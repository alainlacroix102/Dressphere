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
    # drop parameter names (keep only the type): "s32 a" -> "s32", "u8 *p" -> "u8 *"
    return [re.sub(r"\s*\b(?!(?:s8|u8|s16|u16|s32|u32|s64|u64|f32|f64|void|char|int|short|long|unsigned|signed|const|struct)\b)\w+$", "", p.strip()) or p.strip()
            for p in m.group(1).split(",")]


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
            # result-through-a-local form: `T f(void) { T r = g(); return r; }`
            pat2 = re.compile(r"(\w+(?: \w+)*\s*\**)\s*(func_[0-9A-F]{8})\(void\) \{\n    (\w+(?: \w+)*\s*\**)\s*r = "
                              + g + r"\(\);\n    return r;\n\}")
            for m in list(pat2.finditer(src)):
                ret, f, rty = m.group(1).strip(), m.group(2), m.group(3).strip()
                decl = ", ".join(f"{t} arg{i}" for i, t in enumerate(ps))
                args = ", ".join(f"arg{i}" for i in range(len(ps)))
                src = src.replace(m.group(0), f"{ret} {f}({decl}) {{\n    {rty} r = {g}({args});\n    return r;\n}}", 1)
                hdr = re.sub(r"^(\w+(?: \w+)*\s*\**)\s*" + f + r"\(void\);", lambda h: f"{h.group(1).strip()} {f}({', '.join(ps)});".replace("* ", "*"), hdr, flags=re.M)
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
