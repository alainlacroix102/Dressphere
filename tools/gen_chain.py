#!/usr/bin/env python3
"""Generate C for 10-instruction "look up, pass on, return 0/1" wrappers.

Shape: addiu sp,-16 ; sd ra ; jal K ; daddu $5,$6 ; jal G ; <move> ; ld ra ; <ret 0|1> ; jr ra ; addiu sp,16
  K is func_0014A470 (s32 result) or func_0014A538 (f32 result);
  <move> is `daddu $4,$2` (s32), `andi $4,$2,0xFFFF` (u16) or `mov.s $f12,$f0` (f32).
  -> `s32 f(s32 arg0, s32 arg1, s32 arg2) { G(K(arg0, arg2)); return 0|1; }`
Callees already defined in C with a (void) parameter list are skipped (they can't take the value).
Usage: tools/gen_chain.py next.txt > scratch.c
"""
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
HDR = (ROOT / "include/functions.h").read_text()
SRC = (ROOT / "src/main.c").read_text()

PAT = re.compile(
    r"## (\w+) 40: addiu +\$29, \$29, -0x10 ; sd +\$31, 0x0\(\$29\) ; jal +(func_0014A470|func_0014A538) ; "
    r"daddu +\$5, \$6, \$0 ; jal +(\w+) ; (daddu +\$4, \$2, \$0|andi +\$4, \$2, 0xFFFF|mov\.s +\$f12, \$f0) ; "
    r"ld +\$31, 0x0\(\$29\) ; (addiu +\$2, \$0, 0x1|daddu +\$2, \$0, \$0) ; jr +\$31 ; addiu +\$29, \$29, 0x10$")


# 13-insn: `v = K(arg0, arg2); G(v); return v;` (v kept in $s0)
PAT_RET = re.compile(
    r"## (\w+) 52: .*?jal +func_0014A470 ; daddu +\$5, \$6, \$0 ; (daddu +\$16, \$2, \$0|sltu +\$16, \$0, \$2) ; "
    r"jal +(\w+) ; daddu +\$4, \$16, \$0 ; daddu +\$2, \$16, \$0 ; ld .*$")


def main():
    protos, defs = {}, []
    for line in Path(sys.argv[1]).read_text().splitlines():
        r = PAT_RET.match(line.strip())
        if r:
            n, mv, g = r.groups()
            if re.search(r"^\w[\w *]* \**" + g + r"\(void\) \{", SRC, re.M):
                continue
            if not re.search(r"^.*\b" + g + r"\(.*\);$", HDR, re.M):
                protos[g] = f"void {g}(s32);"
            defs.append(f"s32 {n}(s32 arg0, s32 arg1, s32 arg2) {{ s32 v = func_0014A470(arg0, arg2){' != 0' if 'sltu' in mv else ''}; {g}(v); return v; }}")
            continue
        m = PAT.match(line.strip())
        if not m:
            continue
        n, k, g, mv, rv = m.groups()
        if re.search(r"^\w[\w *]* \**" + g + r"\(void\) \{", SRC, re.M):
            continue  # decompiled callee takes no arguments
        ex = re.search(r"^(.*?)\s*\**" + g + r"\((.*)\);", HDR, re.M)
        pt = "f32" if "mov.s" in mv else "s32"
        if ex and ex.group(2).strip() in ("", "void"):
            if f'INCLUDE_ASM("asm/nonmatchings/main", {g});' not in SRC:
                continue
            print(f"// NOTE: {g} declared (void) but takes a value; prototype changed", file=sys.stderr)
            protos[g] = f"{ex.group(1).strip()} {g}({pt});"
        elif not ex:
            protos[g] = f"void {g}({pt});"
        arg = f"{k}(arg0, arg2)"
        if "andi" in mv:
            arg = f"(u16){arg}"
        defs.append(f"s32 {n}(s32 arg0, s32 arg1, s32 arg2) {{ {g}({arg}); return {1 if '0x1' in rv else 0}; }}")
    print("typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;")
    print("typedef int s32; typedef unsigned int u32; typedef float f32; typedef long s64;")
    print("s32 func_0014A470(s32, s32);\nf32 func_0014A538(s32, s32);")
    for g in sorted(set(re.findall(r"(func_[0-9A-F]{8})\((?:func_0014A|v\))", "\n".join(defs)))):
        if g in protos:
            print(protos[g])
        else:
            ex = re.search(r"^.*\b" + g + r"\(.*\);$", HDR, re.M)
            print(ex.group(0))
    print("\n".join(defs))


if __name__ == "__main__":
    main()
