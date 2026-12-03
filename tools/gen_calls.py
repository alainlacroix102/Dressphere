#!/usr/bin/env python3
"""Generate C for 8-instruction "call then post-process" wrappers.

Shape: addiu sp,-16 ; sd ra ; jal G ; <delay> ; [ld ra ; POST | POST ; ld ra] ; jr ra|j H ; addiu sp,16
  - field load after the call  -> `T f(void) { return *(T *)((u8 *)G() + off); }`
  - POST `addiu $2,$0,1` / `daddu $2,$0,$0` -> `G(...); return 1|0;`
  - POST `sltu $2,$0,$2`  -> `return G(...) != 0;`
  - POST `andi $2,$2,0xFFFF` -> `return (u16)G(...);`
  - `daddu $4,$2,$0 ; j H` -> `H(G(...));`
Callee prototypes come from include/functions.h when present.
Usage: tools/gen_calls.py next.txt > scratch.c
"""
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
HDR = (ROOT / "include/functions.h").read_text()
LD = {"lw": "s32", "lwc1": "f32", "lhu": "u16", "lbu": "u8"}
DELAY = {
    "nop": ("void", "", "void"),
    "daddu $5, $6, $0": ("s32 arg0, s32 arg1, s32 arg2", "arg0, arg2", "s32, s32"),
    "lbu $5, 0x32($4)": ("u8 *arg0", "arg0, arg0[0x32]", "u8 *, s32"),
}


def proto(g):
    m = re.search(r"^(\w+(?: \w+)*\s*\**)\s*" + g + r"\(([^)]*)\);", HDR, re.M)
    return (m.group(1).strip(), m.group(2)) if m else None


def delay(ds):
    if ds in DELAY:
        return DELAY[ds]
    m = re.fullmatch(r"addiu \$4, \$0, (-?0x[0-9A-Fa-f]+|-?\d+)", ds)
    if m:
        return ("void", str(int(m.group(1), 0)), "s32")
    return None


def main():
    protos, defs = {}, []
    text = Path(sys.argv[1]).read_text()
    # Callees whose result is dereferenced anywhere in the batch return a pointer.
    ptr_callees = set(re.findall(r"jal +(\w+) ; [^;]* ; (?:lw|lwc1|lhu|lbu|lh|lb) +(?:\$2|\$f0), 0x[0-9A-F]+\(\$2\)", text))

    def need(g, ret="s32", args="void"):
        if g in ptr_callees:
            ret = "u8 *"
        if not proto(g):
            protos.setdefault(g, f"{ret} {g}({args});")

    for line in Path(sys.argv[1]).read_text().splitlines():
        l = re.sub(r"\s+", " ", line.strip())
        # 9-insn chain: `jal G ; <delay> ; jal H ; daddu $4,$2 | mov.s $f12,$f0 ; ld ra ; jr ; addiu`
        # -> `T f(...) { T r = H(G(...)); return r; }` (the local keeps H a real call, not a tail jump)
        m = re.match(r"## (\w+) 36: addiu \$29, \$29, -0x10 ; sd \$31, 0x0\(\$29\) ; jal (\w+) ; (.*?) ; "
                     r"jal (\w+) ; (daddu \$4, \$2, \$0|mov\.s \$f12, \$f0) ; ld \$31, 0x0\(\$29\) ; jr \$31 ; "
                     r"addiu \$29, \$29, 0x10$", l)
        if m:
            n, g, ds, h, mv = m.groups()
            d = delay(ds)
            if not d:
                continue
            sig, call, gargs = d
            vt = "f32" if mv.startswith("mov.s") else "s32"
            pg, ph = proto(g), proto(h)
            if pg and (pg[0] == "void" or (pg[0] == "f32") != (vt == "f32")):
                continue
            cnt = lambda s: len([x for x in s.split(",") if x.strip() not in ("", "void")])
            if pg and cnt(pg[1]) != cnt(gargs):
                continue
            if ph and (ph[0] == "void" or cnt(ph[1]) != 1):
                continue
            inner = f"{g}({call})"
            if ph and ("*" in ph[1]) != bool(pg and "*" in pg[0]):
                inner = f"({ph[1].strip()}){inner}"
            need(g, vt, gargs)
            need(h, vt, vt)
            rt = ph[0] if ph else vt
            defs.append(f"{rt} {n}({sig}) {{ {rt} r = {h}({inner}); return r; }}")
            continue
        m = re.match(r"## (\w+) 32: addiu \$29, \$29, -0x10 ; sd \$31, 0x0\(\$29\) ; jal (\w+) ; nop ; "
                     r"(lw|lwc1|lhu|lbu) (\$2|\$f0), (0x[0-9A-F]+)\(\$2\) ; ld \$31, 0x0\(\$29\) ; jr \$31 ; "
                     r"addiu \$29, \$29, 0x10$", l)
        if m:
            n, g, op, _, off = m.groups()
            t = LD[op]
            pg = proto(g)
            if pg and pg[0] == "void":
                continue  # callee declared void: its result can't be read
            if pg and pg[1].strip() not in ("", "void"):
                continue  # callee takes arguments: pass-through form needs hand-writing
            need(g, "u8 *")
            own = proto(n)  # keep an existing prototype's return type (same code for a plain getter)
            rt = own[0] if own and own[0] != "void" else t
            defs.append(f"{rt} {n}(void) {{ return *({t} *)((u8 *){g}() + {off}); }}")
            continue
        m = re.match(r"## (\w+) 32: addiu \$29, \$29, -0x10 ; sd \$31, 0x0\(\$29\) ; jal (\w+) ; (.*?) ; "
                     r"ld \$31, 0x0\(\$29\) ; (.*?) ; (jr \$31|j (\w+)) ; addiu \$29, \$29, 0x10$", l)
        if not m:
            continue
        n, g, ds, ps, _, h = m.groups()
        d = delay(ds)
        if not d:
            continue
        sig, call, gargs = d
        p = proto(g)
        if h and ps == "daddu $4, $2, $0":
            need(g, "s32", gargs)
            need(h, "void", "s32")
            defs.append(f"void {n}({sig}) {{ {h}({g}({call})); }}")
        elif not h and ps in ("addiu $2, $0, 0x1", "daddu $2, $0, $0"):
            need(g, "void", gargs)
            defs.append(f"s32 {n}({sig}) {{ {g}({call}); return {1 if '0x1' in ps else 0}; }}")
        elif not h and ps == "sltu $2, $0, $2":
            if p and p[0] == "void":
                continue
            need(g, "s32", gargs)
            defs.append(f"s32 {n}({sig}) {{ return {g}({call}) != 0; }}")
        elif not h and ps == "andi $2, $2, 0xFFFF":
            need(g, "s32", gargs)
            defs.append(f"s32 {n}({sig}) {{ return (u16){g}({call}); }}")

    print("typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;")
    print("typedef int s32; typedef unsigned int u32; typedef float f32; typedef long s64;")
    for g in sorted(set(re.findall(r"(func_[0-9A-F]{8})\(", "\n".join(defs)))):
        p = proto(g)
        if p:
            print(f"{p[0]} {g}({p[1]});".replace("* ", "*"))
    for d in protos.values():
        print(d)
    print("\n".join(defs))


if __name__ == "__main__":
    main()
