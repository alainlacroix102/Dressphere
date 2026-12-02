#!/usr/bin/env python3
"""Propagate new signatures through pure pass-through wrappers.

A wrapper decompiled as `void f(void) { g(); }` compiles to `j g; nop`, which
leaves the argument registers untouched. If g later gains parameters, the
wrapper must forward them: `void f(T0 arg0, ...) { g(arg0, ...); }` generates
the identical `j g; nop`. This rewrites such wrappers (and their prototypes)
whenever the compiler reports "too few arguments to function `g'", repeating
until src/main.c compiles.
Usage: tools/fix_passthrough.py
"""
import re
import subprocess
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
SRC, FUNCS = ROOT / "src/main.c", ROOT / "include/functions.h"


def compile_errors():
    r = subprocess.run(["make", "-s", "build/src/main.o"], cwd=ROOT, capture_output=True, text=True)
    return r.returncode, r.stdout + r.stderr


def params_of(name, header):
    m = re.search(r"^\w+ \**" + name + r"\(([^)]*)\);", header, re.M)
    if not m or m.group(1).strip() in ("", "void"):
        return None
    return [p.strip() for p in m.group(1).split(",")]


def main():
    for _ in range(20):
        rc, out = compile_errors()
        if rc == 0:
            print("compiles")
            return
        bad = set(re.findall(r"too few arguments to function `(\w+)'", out))
        if not bad:
            print(out[-2000:])
            raise SystemExit("compile failed for another reason")
        src, hdr = SRC.read_text(), FUNCS.read_text()
        changed = 0
        for g in bad:
            ps = params_of(g, hdr)
            if not ps:
                continue
            pat = re.compile(r"void (func_[0-9A-F]{8})\(void\) \{\n    " + g + r"\(\);\n\}")
            for m in list(pat.finditer(src)):
                f = m.group(1)
                decl = ", ".join(f"{t} arg{i}" for i, t in enumerate(ps))
                args = ", ".join(f"arg{i}" for i in range(len(ps)))
                src = src.replace(m.group(0), f"void {f}({decl}) {{\n    {g}({args});\n}}", 1)
                hdr = re.sub(r"^void " + f + r"\(void\);", f"void {f}({', '.join(ps)});", hdr, flags=re.M)
                print(f"{f}: now forwards ({', '.join(ps)}) to {g}")
                changed += 1
        if not changed:
            print(out[-2000:])
            raise SystemExit(f"no pass-through wrapper found for {sorted(bad)}; fix by hand")
        SRC.write_text(src)
        FUNCS.write_text(hdr)
    raise SystemExit("gave up after 20 rounds")


if __name__ == "__main__":
    main()
