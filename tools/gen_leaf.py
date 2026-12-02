#!/usr/bin/env python3
"""Generate C for simple leaf functions (getters/setters/constant returns).

Only proposes code; `make check` is what verifies it. Usage:
    tools/gen_leaf.py [--limit N] [--apply]
With --apply, replaces INCLUDE_ASM lines in src/main.c and adds extern
declarations to include/variables.h. Prints the functions it changed.
"""
import argparse
import csv
import re
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
SRC = ROOT / "src" / "main.c"
VARS = ROOT / "include" / "variables.h"
ASM = ROOT / "asm" / "nonmatchings" / "main"
INSN = re.compile(r"/\* [0-9A-F]+ [0-9A-F]{8} [0-9A-F]{8} \*/\s+(\S+)\s*(.*)")
SYM = r"(D_[0-9A-F]+|B_[0-9A-F]+)"

LOADS = {"lw": "s32", "lb": "s8", "lbu": "u8", "lh": "s16", "lhu": "u16", "lwc1": "f32", "ld": "s64"}
STORES = {"sw": "s32", "sb": "s8", "sh": "s16", "swc1": "f32", "sd": "s64"}
PARAM = {"s32": "s32", "s8": "s32", "s16": "s32", "f32": "f32", "s64": "s64"}


def insns(name):
    out, inside = [], False
    for line in (ASM / f"{name}.s").read_text().splitlines():
        s = line.strip()
        if s.startswith("glabel"):
            inside = True
        elif s.startswith("endlabel"):
            break
        elif inside:
            m = INSN.search(line)
            if m:
                out.append((m.group(1), m.group(2).split("/*")[0].strip()))
            elif s and not s.startswith(".") and not s.startswith("jlabel"):
                return None  # labels etc: not a simple leaf
    while out and out[-1] == ("nop", ""):
        out.pop()
    return out


def num(s):
    return int(s, 0)


IMM = r"(-?0x[0-9A-Fa-f]+|-?\d+)"
ARGS = {"$4": 0, "$5": 1, "$6": 2, "$7": 3}


def params(n, last=None):
    """Parameter list arg0..arg{n-1}: void * by default, `last` type for the final one."""
    ps = ["void *arg%d" % i for i in range(n)]
    if last and ps:
        ps[-1] = f"{last} arg{n - 1}"
    return ", ".join(ps) or "void"


def delay_slot_only(name, op, args):
    """`jr $ra` with a single instruction in its delay slot."""
    if op == "daddu" and args == "$2, $0, $0":
        return f"s32 {name}(void) {{\n    return 0;\n}}\n"
    m = re.fullmatch(r"\$2, \((0x[0-9A-Fa-f]+) >> 16\)", args)
    if op == "lui" and m:
        return f"s32 {name}(void) {{\n    return {m.group(1)};\n}}\n"
    m = re.fullmatch(r"\$2, \$4, " + IMM, args)
    if m:
        v = num(m.group(1))
        if op == "sll":
            return f"s32 {name}(s32 arg0) {{\n    return arg0 << {v};\n}}\n"
        if op == "andi":
            return f"s32 {name}(s32 arg0) {{\n    return arg0 & {v:#x};\n}}\n"
        if op == "addiu":
            return f"s32 {name}(s32 arg0) {{\n    return arg0 + {v:#x};\n}}\n"
    # load from a field of argN
    m = re.fullmatch(r"(\$2|\$f0), " + IMM + r"\((\$[4-7])\)", args)
    if m and op in LOADS and (op == "lwc1") == (m.group(1) == "$f0"):
        t, off, i = LOADS[op], num(m.group(2)), ARGS[m.group(3)]
        rt = "f32" if t == "f32" else "s32"
        return (f"{rt} {name}({params(i + 1)}) {{\n"
                f"    return *({t} *)((u8 *)arg{i} + {off:#x});\n}}\n")
    # store argN (or float arg) into a field of arg0
    m = re.fullmatch(r"(\$[5-7]|\$f12), " + IMM + r"\(\$4\)", args)
    if m and op in STORES and (op == "swc1") == (m.group(1) == "$f12"):
        t, off = STORES[op], num(m.group(2))
        if t == "f32":
            return (f"void {name}(void *arg0, f32 arg1) {{\n"
                    f"    *(f32 *)((u8 *)arg0 + {off:#x}) = arg1;\n}}\n")
        i = ARGS[m.group(1)]
        return (f"void {name}({params(i + 1, PARAM[t])}) {{\n"
                f"    *({t} *)((u8 *)arg0 + {off:#x}) = arg{i};\n}}\n")
    return None


def propose(name, ins):
    """Return (c_code, {sym: type}) or None."""
    ops = [o for o, _ in ins]
    a = [x for _, x in ins]
    # return N
    if ops == ["jr", "addiu"] and a[0] == "$31":
        m = re.fullmatch(r"\$2, \$0, (-?0x[0-9A-Fa-f]+|-?\d+)", a[1])
        if m:
            return f"s32 {name}(void) {{\n    return {num(m.group(1))};\n}}\n", {}
    # return a0
    if ops == ["jr", "daddu"] and a == ["$31", "$2, $4, $0"]:
        return f"s32 {name}(s32 arg0) {{\n    return arg0;\n}}\n", {}
    if len(ops) == 2 and ops[0] == "jr" and a[0] == "$31":
        r = delay_slot_only(name, ops[1], a[1])
        if r:
            return r, {}
    # return ((T*)arg0)[off]
    if len(ops) == 2 and ops[0] == "jr" and a[0] == "$31" and ops[1] in LOADS and ops[1] != "lwc1":
        m = re.fullmatch(r"\$2, (-?0x[0-9A-Fa-f]+|-?\d+)\(\$4\)", a[1])
        if m:
            t, off = LOADS[ops[1]], num(m.group(1))
            return f"s32 {name}(void *arg0) {{\n    return *({t} *)((u8 *)arg0 + {off:#x});\n}}\n", {}
    # getter: lui r,%hi(S); jr; LOAD $2|$f0,%lo(S)(r)
    if len(ops) == 3 and ops[0] == "lui" and ops[1] == "jr" and ops[2] in LOADS:
        m1 = re.fullmatch(r"(\$\d+), %hi\(" + SYM + r"\)", a[0])
        m2 = re.fullmatch(r"(\$2|\$f0), %lo\(" + SYM + r"\)\((\$\d+)\)", a[2])
        # EE-GCC 2.96 always uses $v1 as the base for a global load.
        if m1 and m2 and m1.group(2) == m2.group(2) and m1.group(1) == m2.group(3) == "$3":
            t, s = LOADS[ops[2]], m1.group(2)
            if (t == "f32") != (m2.group(1) == "$f0"):
                return None
            rt = "f32" if t == "f32" else ("s64" if t == "s64" else "s32")
            return f"{rt} {name}(void) {{\n    return {s};\n}}\n", {s: t}
    # address-of: lui r,%hi(S); jr; addiu $2,r,%lo(S)
    if len(ops) == 3 and ops == ["lui", "jr", "addiu"]:
        m1 = re.fullmatch(r"(\$\d+), %hi\(" + SYM + r"\)", a[0])
        m2 = re.fullmatch(r"\$2, (\$\d+), %lo\(" + SYM + r"\)", a[2])
        if m1 and m2 and m1.group(2) == m2.group(2) and m1.group(1) == m2.group(1):
            s = m1.group(2)
            return f"void *{name}(void) {{\n    return &{s};\n}}\n", {s: "u8[]"}
    # setter: lui r,%hi(S); jr; STORE $4|$f12,%lo(S)(r)
    if len(ops) == 3 and ops[0] == "lui" and ops[1] == "jr" and ops[2] in STORES:
        m1 = re.fullmatch(r"(\$\d+), %hi\(" + SYM + r"\)", a[0])
        m2 = re.fullmatch(r"(\$4|\$f12), %lo\(" + SYM + r"\)\((\$\d+)\)", a[2])
        if m1 and m2 and m1.group(2) == m2.group(2) and m1.group(1) == m2.group(3):
            t, s = STORES[ops[2]], m1.group(2)
            if (t == "f32") != (m2.group(1) == "$f12"):
                return None
            return f"void {name}({PARAM[t]} arg0) {{\n    {s} = arg0;\n}}\n", {s: t}
    # store const: lui r,%hi(S); addiu $2,$0,N; jr; STORE $2,%lo(S)(r)
    if len(ops) == 4 and ops[0] == "lui" and ops[1] == "addiu" and ops[2] == "jr" and ops[3] in STORES:
        m1 = re.fullmatch(r"(\$\d+), %hi\(" + SYM + r"\)", a[0])
        mn = re.fullmatch(r"\$2, \$0, (-?0x[0-9A-Fa-f]+|-?\d+)", a[1])
        m2 = re.fullmatch(r"\$2, %lo\(" + SYM + r"\)\((\$\d+)\)", a[3])
        if m1 and mn and m2 and m1.group(2) == m2.group(1) and m1.group(1) == m2.group(2) and ops[3] != "swc1":
            t, s = STORES[ops[3]], m1.group(2)
            v = num(mn.group(1))
            # 2.96 sign-extends narrow constants (sb 0xFF becomes li -1): skip those.
            if (t == "s8" and not -128 <= v <= 127) or (t == "s16" and not -32768 <= v <= 32767):
                return None
            return f"void {name}(void) {{\n    {s} = {num(mn.group(1))};\n}}\n", {s: t}
    return None


def load_vars():
    known = {}
    if VARS.exists():
        for m in re.finditer(r"^extern (\w+) (\w+)(\[\])?;", VARS.read_text(), re.M):
            known[m.group(2)] = m.group(1) + ("[]" if m.group(3) else "")
    return known


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--limit", type=int, default=0)
    ap.add_argument("--apply", action="store_true")
    args = ap.parse_args()

    src = SRC.read_text()
    remaining = set(re.findall(r'INCLUDE_ASM\("asm/nonmatchings/main", (\w+)\);', src))
    rows = [r for r in csv.DictReader((ROOT / "config" / "functions.csv").open()) if r["name"] in remaining]
    rows.sort(key=lambda r: (int(r["size"]), r["vram"]))

    known = load_vars()
    new_vars = {}
    done = []
    for r in rows:
        if args.limit and len(done) >= args.limit:
            break
        ins = insns(r["name"])
        if not ins:
            continue
        p = propose(r["name"], ins)
        if not p:
            continue
        code, syms = p
        if any(known.get(s, new_vars.get(s, t)) != t for s, t in syms.items()):
            continue  # type conflict with an existing declaration
        for s, t in syms.items():
            if s not in known:
                new_vars[s] = t
        done.append((r["name"], code))

    print(f"{len(done)} candidates, {len(new_vars)} new variables")
    if not args.apply:
        for n, c in done[:10]:
            print(c)
        return

    for n, c in done:
        src = src.replace(f'INCLUDE_ASM("asm/nonmatchings/main", {n});\n', c, 1)
    if '#include "variables.h"' not in src:
        src = src.replace('#include "common.h"\n', '#include "common.h"\n#include "variables.h"\n', 1)
    SRC.write_text(src)

    allv = dict(known, **new_vars)
    lines = ["#ifndef VARIABLES_H", "#define VARIABLES_H", "", '#include "common.h"', "",
             "/* Global variables referenced from decompiled C. Types are inferred from",
             "   access width and may be refined as code is understood. */", ""]
    for s in sorted(allv, key=lambda x: int(x.split("_")[1], 16)):
        t = allv[s]
        lines.append(f"extern {t[:-2]} {s}[];" if t.endswith("[]") else f"extern {t} {s};")
    lines += ["", "#endif /* VARIABLES_H */", ""]
    VARS.write_text("\n".join(lines))
    for n, _ in done:
        print(n)


if __name__ == "__main__":
    main()
