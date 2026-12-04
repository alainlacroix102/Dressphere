#!/usr/bin/env python3
"""Move verified functions from a scratch C file into src/main.c and the headers.

Scratch file format (as used with tools/try_c.py):
  - `extern T D_xxxxxxxx;` / `extern T D_xxxxxxxx[];` lines -> include/variables.h
    (an existing declaration's type is replaced; check `make check` afterwards)
  - prototypes `T func_xxxxxxxx(...);`                    -> include/functions.h
  - function definitions (one per line or multi-line)     -> replace INCLUDE_ASM in src/main.c
Only functions named in --only (comma-separated) are applied, if given.
Usage: tools/apply_batch.py scratch.c [--only a,b,c]
"""
import argparse
import re
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
SRC, VARS, FUNCS = ROOT / "src/main.c", ROOT / "include/variables.h", ROOT / "include/functions.h"
FN = re.compile(r"func_[0-9A-F]{8}")
DEF = re.compile(r"^(\w+(?: \w+)*) (\**)(func_[0-9A-F]{8})\(([^)]*)\) \{", re.M)


def split_defs(text):
    """Yield (name, signature-prototype, full C text) for each function definition."""
    for m in DEF.finditer(text):
        depth, i = 0, m.end() - 1
        while True:
            if text[i] == "{":
                depth += 1
            elif text[i] == "}":
                depth -= 1
                if depth == 0:
                    break
            i += 1
        body = text[m.end():i].strip()
        if "\n" not in body:  # one-liner: put each statement on its own line
            parts, depth, cur = [], 0, ""
            for ch in body:  # split on ';' only outside parentheses (keeps `for (;;)` intact)
                depth += (ch == "(") - (ch == ")")
                if ch == ";" and depth == 0:
                    parts.append(cur)
                    cur = ""
                else:
                    cur += ch
            parts.append(cur)
            stmts = [s.strip() + ";" for s in parts if s.strip()]
            body = "\n".join("    " + s for s in stmts)
        else:
            body = "\n".join(l if l.startswith("    ") else "    " + l.strip() for l in body.splitlines())
        ret, star, name, params = m.groups()
        ptypes = ", ".join(re.sub(r"\s*\barg\d+$", "", p.strip()) for p in params.split(","))
        yield name, f"{ret} {star}{name}({ptypes});", f"{ret} {star}{name}({params}) {{\n{body}\n}}\n"


def rewrite_header(path, guard, comment, entries, key):
    lines = path.read_text().splitlines()
    first = next(i for i, l in enumerate(lines) if key(l))
    last = max(i for i, l in enumerate(lines) if key(l))
    path.write_text("\n".join(lines[:first] + entries + lines[last + 1:]) + "\n")


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("scratch")
    ap.add_argument("--only")
    a = ap.parse_args()
    only = set(a.only.split(",")) if a.only else None
    text = Path(a.scratch).read_text()
    # one declaration per line: scratch files often pack several `extern ...;` / prototypes on a line
    text = "\n".join(re.sub(r";\s+(?=\S)", ";\n", l.rstrip()) if "{" not in l and "typedef" not in l else l
                     for l in text.splitlines())
    src = SRC.read_text()

    applied, protos = [], []
    for name, proto, code in split_defs(text):
        if only and name not in only:
            continue
        old = f'INCLUDE_ASM("asm/nonmatchings/main", {name});\n'
        if old not in src:
            print(f"skip {name}: no INCLUDE_ASM line")
            continue
        src = src.replace(old, code, 1)
        applied.append(name)
        protos.append(proto)
    body_defs = DEF.sub("", text)
    protos += re.findall(r"^\w+(?: \w+)* \**func_[0-9A-F]{8}\([^)]*\);$", text, re.M)
    SRC.write_text(src)

    # functions.h: definitions' own signatures override; callee prototypes only if new
    isproto = lambda l: re.match(r"^\w+(?: \w+)* \**func_[0-9A-F]{8}\(", l) is not None
    cur = {FN.search(l).group(0): l for l in FUNCS.read_text().splitlines() if isproto(l)}
    own = {FN.search(p).group(0): p for p in protos[:len(applied)]}
    for p in protos[len(applied):]:
        k = FN.search(p).group(0)
        if k in cur and cur[k] != p:
            print(f"WARNING: scratch declares `{p}` but functions.h has `{cur[k]}` (kept existing)")
        cur.setdefault(k, p)
    for k, p in own.items():
        if k in cur and cur[k] != p:
            print(f"WARNING: {k} redefined as `{p}`, was `{cur[k]}`: existing callers may need updating")
    cur.update(own)
    rewrite_header(FUNCS, "FUNCTIONS_H", "", [cur[k] for k in sorted(cur)], isproto)

    # variables.h
    isvar = lambda l: l.startswith("extern ") and re.search(r"\bD_[0-9A-F]+\b", l) is not None
    vars_ = {re.search(r"\bD_[0-9A-F]+\b", l).group(0): l for l in VARS.read_text().splitlines() if isvar(l)}
    for m in re.finditer(r"^extern (\w+) ([^;]+);", text, re.M):
        for d in m.group(2).split(","):
            d = d.strip()
            sym = re.match(r"\**(D_[0-9A-F]+)", d)  # also `*D_xxx[]` (pointer arrays)
            if sym:
                new = f"extern {m.group(1)} {d};"
                old = vars_.get(sym.group(1))
                if old and old != new:
                    # Other decompiled code depends on the existing type; changing it can
                    # silently alter their output. Keep it and let the build decide.
                    print(f"WARNING: scratch declares `{new}` but variables.h has `{old}` (kept existing)")
                    continue
                vars_[sym.group(1)] = new
    rewrite_header(VARS, "VARIABLES_H", "", [vars_[k] for k in sorted(vars_, key=lambda s: int(s[2:], 16))], isvar)
    print(f"applied {len(applied)} functions")


if __name__ == "__main__":
    main()
