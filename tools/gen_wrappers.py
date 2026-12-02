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


def main():
    protos, defs = {}, []
    for line in Path(sys.argv[1]).read_text().splitlines():
        m = re.match(r"## (\w+) 28: addiu +\$29, \$29, -0x10 ; sd +\$31, 0x0\(\$29\) ; jal +(\w+) ; (.*?) ; "
                     r"ld +\$31, 0x0\(\$29\) ; (jr +\$31|j +(\w+)) ; addiu +\$29, \$29, 0x10$", line.strip())
        if not m:
            continue
        n, g, ds, _, h = m.groups()
        ds = re.sub(r"\s+", " ", ds.strip())
        if ds not in DELAY:
            continue
        sig, call, gargs = DELAY[ds]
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
