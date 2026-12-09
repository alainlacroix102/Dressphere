#!/usr/bin/env python3
"""Compile a scratch C file and compare each function in it with the original.

Address fields filled in by the linker (j/jal targets, %hi/%lo) are masked, so
this is a quick pre-check; `make check` remains the real verification.
The file is compiled with include/ on the path, so it may #include "common.h",
"variables.h" and "functions.h".
Usage: tools/try_c.py scratch.c            -> prints MATCH/diff per function
       tools/try_c.py scratch.c --show F   -> side-by-side listing for function F
"""
import argparse
import re
import subprocess
import sys
import tempfile
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
CC1 = next((ROOT / "tools/compilers/ee-gcc2.9-991111-01/lib/gcc-lib/ee").glob("*/cc1"))
ASM = ROOT / "asm/nonmatchings/main"


def build(src, tmp):
    i, s, o = tmp / "t.i", tmp / "t.s", tmp / "t.o"
    subprocess.run(["cpp", "-undef", "-nostdinc", "-P", f"-I{ROOT}/include", "-D__GNUC__=2", "-D__mips__",
                    "-DM2CTX", str(src), "-o", str(i)], check=True)
    r = subprocess.run([str(CC1), "-quiet", "-O2", "-G0", str(i), "-o", str(s)], capture_output=True, text=True)
    if r.returncode:
        sys.exit(r.stderr)
    subprocess.run([sys.executable, str(ROOT / "tools/fix_cc_asm.py"), str(s)], check=True)
    subprocess.run(["mips-linux-gnu-as", "-EL", "-march=r5900", "-mabi=eabi", "-G0", str(s), "-o", str(o)], check=True)
    dis = subprocess.run(["mips-linux-gnu-objdump", "-dzr", str(o)], capture_output=True, text=True).stdout
    funcs, cur = {}, None
    for l in dis.splitlines():
        m = re.match(r"^[0-9a-f]+ <(\w+)>:", l)
        if m:
            # Jump-table case labels (L########) are local symbols inside a function.
            if cur and re.match(r"L[0-9A-F]{8}$", m.group(1)):
                continue
            cur = m.group(1)
            funcs[cur] = []
            continue
        m = re.match(r"^\s+[0-9a-f]+:\s+([0-9a-f]{8})\s+(.*)", l)
        if m and cur:
            funcs[cur].append([int(m.group(1), 16), m.group(2).strip(), False])
        elif "R_MIPS" in l and cur and funcs[cur]:
            funcs[cur][-1][2] = l.split()[-1].split("+")[0]  # relocated symbol name
    return funcs


def original(name):
    t = (ASM / f"{name}.s").read_text()
    t = t[t.index("glabel"):t.index("endlabel")]
    out = []
    for b, txt in re.findall(r"/\* [0-9A-F]+ [0-9A-F]{8} ([0-9A-F]{8}) \*/\s+(.*)", t):
        out.append((int(b[6:8] + b[4:6] + b[2:4] + b[0:2], 16), txt.split("/*")[0].strip()))
    return out


def osym(txt):
    """Symbol referenced by an original instruction (%hi/%lo operand or jump target), if any."""
    m = re.search(r"%(?:hi|lo)\((\w+)", txt) or re.match(r"j(?:al)?\s+(\w+)$", txt)
    return m.group(1) if m else None


def same_insn(g, o):
    """Compare a built instruction with an original one: masked bits plus, for named
    symbols (D_/func_), the relocation target, so swapped globals are caught too."""
    if mask(g[0], g[2]) != mask(o[0], g[2]):
        return False
    s = g[2] if isinstance(g[2], str) else None
    if s and re.match(r"(D|func)_[0-9A-F]+$", s):
        os_ = osym(o[1])
        return os_ is None or os_ == s
    return True


def mask(w, reloc):
    op = w >> 26
    if op in (2, 3):
        return w & 0xFC000000
    return w & 0xFFFF0000 if reloc else w


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("src")
    ap.add_argument("--show")
    a = ap.parse_args()
    with tempfile.TemporaryDirectory() as d:
        funcs = build(Path(a.src), Path(d))
    ok = 0
    names = [n for n in funcs if (ASM / f"{n}.s").exists()]
    for n in names:
        got, orig = funcs[n], original(n)
        while len(got) > len(orig) and got[-1][0] == 0:
            got.pop()
        same = len(got) == len(orig) and all(same_insn(g, o) for g, o in zip(got, orig))
        ok += same
        if a.show == n or (a.show == "all" and not same):
            print(f"--- {n}")
            for k in range(max(len(got), len(orig))):
                gs = got[k][1] if k < len(got) else ""
                os_ = orig[k][1] if k < len(orig) else ""
                flag = " " if k < len(got) and k < len(orig) and same_insn(got[k], orig[k]) else "*"
                print(f" {flag} {gs:<40} | {os_}")
        else:
            print(f"{'MATCH' if same else 'diff '} {n}")
    print(f"{ok}/{len(names)} match")


if __name__ == "__main__":
    main()
