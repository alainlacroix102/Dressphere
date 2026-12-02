#!/usr/bin/env python3
"""Find a statement order that matches: try every permutation of a one-line function's statements.

Usage: tools/permute_stmts.py scratch.c func_name [--keep-last N]
The scratch file's prelude (typedefs/externs/prototypes) is kept; only the named
function's body statements are permuted (the last N statements stay fixed, e.g. a call or return).
Prints the first matching function line, if any.
"""
import itertools, re, subprocess, sys, tempfile
from pathlib import Path
ROOT = Path(__file__).resolve().parent.parent
src, name = sys.argv[1], sys.argv[2]
keep = int(sys.argv[sys.argv.index("--keep-last") + 1]) if "--keep-last" in sys.argv else 0
text = Path(src).read_text()
prelude = "\n".join(l for l in text.splitlines() if not re.match(r"^\w+ \**func_[0-9A-F]{8}\(.*\{", l))
m = re.search(r"^(.*" + name + r"\([^)]*\) \{ )(.*)( \})$", text, re.M)
head, body = m.group(1), m.group(2)
stmts = [s.strip() + ";" for s in body.split(";") if s.strip()]
fixed, movable = stmts[len(stmts) - keep:], stmts[:len(stmts) - keep]
for perm in itertools.permutations(movable):
    line = head + " ".join(list(perm) + fixed) + " }"
    with tempfile.NamedTemporaryFile("w", suffix=".c", delete=False) as f:
        f.write(prelude + "\n" + line + "\n")
    out = subprocess.run([sys.executable, str(ROOT / "tools/try_c.py"), f.name], capture_output=True, text=True).stdout
    if out.startswith("MATCH"):
        print(line)
        break
else:
    print(f"no ordering of {len(movable)} statements matches {name}")
