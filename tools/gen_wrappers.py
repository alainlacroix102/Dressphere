#!/usr/bin/env python3
"""Generate C for 7-instruction "call and return" wrappers.

Shape: addiu sp,-16 ; sd ra ; jal G ; <delay> ; ld ra ; jr ra|j H ; addiu sp,16
  - `jr ra` form  -> `T f(...) { T r = G(args); return r; }`  (a local blocks the tail call)
  - `j H` form    -> `void f(void) { G(); H(); }`
The result type T comes from G's existing prototype; callees with no prototype
(still assembly) get `s32`. Wrappers around decompiled `void` callees are skipped.
Usage: tools/gen_wrappers.py next.txt > scratch.c   (next.txt from tools/next_funcs.py)
"""
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
HDR = (ROOT / "include/functions.h").read_text()
SRC = (ROOT / "src/main.c").read_text()

DELAY = {
    "nop": ("void", "", None),
    "daddu $5, $6, $0": ("s32 arg0, s32 arg1, s32 arg2", "arg0, arg2", "s32, s32"),
    "daddu $4, $0, $0": ("void", "0", "s32"),
    "addiu $4, $0, 0x1": ("void", "1", "s32"),
    "lhu $4, 0x2E($4)": ("u8 *arg0", "*(u16 *)(arg0 + 0x2E)", "s32"),
    "andi $5, $5, 0xFFFF": ("s32 arg0, s32 arg1", "arg0, arg1 & 0xFFFF", "s32, s32"),
}


REG = {f"${r}": r - 4 for r in range(4, 12)}  # $a0-$a3, $t0-$t3 -> argument index (EABI)
IMM = r"(-?0x[0-9A-Fa-f]+|-?\d+)"


def generic_delay(ds):
    """One argument set in the delay slot: constant, copy, offset or field load.

    Returns (wrapper params, callee args, callee param types) or None.
    """
    m = re.fullmatch(r"(addiu|ori) (\$\d+), \$0, " + IMM, ds) or re.fullmatch(r"daddu (\$\d+), \$0, \$0", ds)
    if m:
        r = REG.get(m.group(2) if m.lastindex == 3 else m.group(1))
        val = int(m.group(3), 0) if m.lastindex == 3 else 0
        expr = {r: f"{val:#x}" if abs(val) > 9 else str(val)}
        hi = r
    elif re.fullmatch(r"daddu (\$\d+), (\$\d+), \$0", ds):
        a, b = re.fullmatch(r"daddu (\$\d+), (\$\d+), \$0", ds).groups()
        r, s = REG.get(a), REG.get(b)
        if r is None or s is None:
            return None
        expr, hi = {r: f"arg{s}"}, max(r, s)
    elif re.fullmatch(r"addiu (\$\d+), (\$\d+), " + IMM, ds):
        a, b, v = re.fullmatch(r"addiu (\$\d+), (\$\d+), " + IMM, ds).groups()
        r, s = REG.get(a), REG.get(b)
        if r is None or s is None:
            return None
        expr, hi = {r: f"arg{s} + {int(v, 0):#x}"}, max(r, s)
    elif re.fullmatch(r"lw (\$\d+), " + IMM + r"\((\$\d+)\)", ds):
        a, off, b = re.fullmatch(r"lw (\$\d+), " + IMM + r"\((\$\d+)\)", ds).groups()
        r, s = REG.get(a), REG.get(b)
        if r is None or s is None:
            return None
        expr, hi = {r: f"*(s32 *)((u8 *)arg{s} + {int(off, 0):#x})"}, max(r, s)
    else:
        return None
    if r is None:
        return None
    # The wrapper receives args 0..r-1 untouched, plus the source argument S if one is read.
    srcs = [int(x) for x in re.findall(r"arg(\d+)", expr[r])]
    nparams = max([r] + [s + 1 for s in srcs])
    sig = ", ".join(f"s32 arg{i}" for i in range(nparams)) or "void"
    call = ", ".join(expr.get(i, f"arg{i}") for i in range(r + 1))
    gargs = ", ".join(["s32"] * (r + 1))
    return sig, call, gargs


def proto(name):
    """(return type, param list) from functions.h, else from the C definition in main.c."""
    m = re.search(r"^(\w+(?: \w+)*)\s*(\**)" + name + r"\(([^)]*)\);", HDR, re.M)
    if not m:
        m = re.search(r"^(\w+(?: \w+)*)\s*(\**)" + name + r"\(([^)]*)\) \{", SRC, re.M)
        if m:
            params = ", ".join(re.sub(r"\s*\barg\d+$", "", x.strip()) for x in m.group(3).split(","))
            return (m.group(1) + (" " + m.group(2) if m.group(2) else ""), params)
    return (m.group(1) + (" " + m.group(2) if m.group(2) else ""), m.group(3)) if m else None


def is_asm(name):
    return f'INCLUDE_ASM("asm/nonmatchings/main", {name});' in SRC


def known_arity(lines):
    """Largest argument count implied for each callee by argument-setting wrappers in this batch."""
    ar = {}
    for line in lines:
        m = re.match(r"## \w+ 28: .* ; jal +(\w+) ; (.*?) ; ld +\$31", line.strip())
        if m:
            g_ = generic_delay(re.sub(r"\s+", " ", m.group(2).strip()))
            if g_:
                ar[m.group(1)] = max(ar.get(m.group(1), 0), len(g_[2].split(",")))
    return ar


def main():
    protos, defs = {}, []
    lines = Path(sys.argv[1]).read_text().splitlines()
    arity = known_arity(lines)
    for line in lines:
        m = re.match(r"## (\w+) 28: addiu +\$29, \$29, -0x10 ; sd +\$31, 0x0\(\$29\) ; jal +(\w+) ; (.*?) ; "
                     r"ld +\$31, 0x0\(\$29\) ; (jr +\$31|j +(\w+)) ; addiu +\$29, \$29, 0x10$", line.strip())
        if not m:
            continue
        n, g, ds, _, h = m.groups()
        ds = re.sub(r"\s+", " ", ds.strip())
        if ds in DELAY:
            sig, call, gargs = DELAY[ds]
        else:
            g_ = generic_delay(ds)
            if not g_:
                continue
            sig, call, gargs = g_
            pp = proto(g)
            if pp and pp[1].strip() not in ("void", "") and len(pp[1].split(",")) != len(gargs.split(",")):
                continue  # existing prototype has a different arity
            if pp and pp[1].strip() not in ("void", ""):
                # cast arguments to the callee's declared pointer parameter types
                ts = [t.strip() for t in pp[1].split(",")]
                parts = [x.strip() for x in call.split(",")]
                call = ", ".join(f"({t}){x}" if "*" in t else x for t, x in zip(ts, parts))
        p = proto(g)
        if h:  # call G, then tail-call H
            if ds != "nop":
                continue
            for x in (g, h):
                if not proto(x):
                    protos.setdefault(x, f"void {x}(void);")
            defs.append(f"void {n}(void) {{ {g}(); {h}(); }}")
            continue
        if p:
            ret, pargs = p
            if ret == "void":
                if not is_asm(g):
                    continue  # decompiled void callee: can't return its value
                print(f"// NOTE: retype {g} to s32 in functions.h", file=sys.stderr)
                ret = "s32"
            if gargs is not None and pargs.strip() in ("void", "") and call:
                continue  # existing prototype takes no args but the wrapper passes some
            if ds == "nop" and pargs.strip() not in ("void", ""):
                # pass-through: take the callee's parameters and forward them unchanged
                ts = [t.strip() for t in pargs.split(",")]
                sig = ", ".join(f"{t} arg{i}" for i, t in enumerate(ts))
                call = ", ".join(f"arg{i}" for i in range(len(ts)))
        else:
            ret = "s32"
            if ds == "nop" and g in arity:
                # pass-through to a callee that another wrapper shows takes N arguments
                k = arity[g]
                sig = ", ".join(f"s32 arg{i}" for i in range(k))
                call = ", ".join(f"arg{i}" for i in range(k))
                gargs = ", ".join(["s32"] * k)
            elif g in arity:
                gargs = ", ".join(["s32"] * arity[g])
            protos.setdefault(g, f"s32 {g}({gargs or 'void'});")
        defs.append(f"{ret} {n}({sig}) {{ {ret} r = {g}({call}); return r; }}")
    print("typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;")
    print("typedef int s32; typedef unsigned int u32; typedef float f32; typedef long s64;")
    for x, d in protos.items():
        print(d)
    for g in sorted({re.search(r"r = (\w+)\(", d).group(1) for d in defs if "r = " in d}):
        if g not in protos and proto(g):
            ret, pargs = proto(g)
            print(f"{'s32' if ret == 'void' else ret} {g}({pargs});")
    print()
    print("\n".join(defs))


if __name__ == "__main__":
    main()
