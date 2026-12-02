#!/usr/bin/env python3
"""Print the N smallest remaining INCLUDE_ASM functions as one-line instruction lists.
Usage: tools/next_funcs.py [N] [--min-size B] [--skip a,b]"""
import argparse, csv, re
from pathlib import Path
ROOT = Path(__file__).resolve().parent.parent
ap = argparse.ArgumentParser(); ap.add_argument("n", nargs="?", type=int, default=40)
ap.add_argument("--min-size", type=int, default=0); ap.add_argument("--skip", default="")
a = ap.parse_args(); skip = set(a.skip.split(","))
# Regions believed to be built with different flags (unfilled delay slots); deferred
# until source files are split out. (start, end) vram, end exclusive.
DEFERRED = [(0x315000, 0x31D000)]
inc = set(re.findall(r'INCLUDE_ASM\("[^"]+", (\w+)\)', (ROOT / "src/main.c").read_text()))
rows = sorted((r for r in csv.DictReader((ROOT / "config/functions.csv").open()) if r["name"] in inc),
              key=lambda r: (int(r["size"]), r["vram"]))
n = 0
for r in rows:
    if int(r["size"]) < a.min_size or r["name"] in skip or any(lo <= int(r["vram"], 16) < hi for lo, hi in DEFERRED):
        continue
    t = (ROOT / f"asm/nonmatchings/main/{r['name']}.s").read_text()
    if "glabel" not in t or "endlabel" not in t or "Handwritten" in t or "syscall" in t or ".word" in t or "%gp_rel" in t:
        continue
    # Extra nops after endlabel beyond 8-byte alignment mark an original file
    # boundary; C can't reproduce that padding yet, so leave those as asm.
    tail = t[t.index("endlabel"):].count("*/")
    if tail * 4 > (8 - int(r["size"]) % 8) % 8:
        continue
    body = t[t.index("glabel"):t.index("endlabel")]
    out = []
    for l in body.split("\n")[1:]:
        if "*/" in l:
            out.append(l.split("*/")[1].strip())
        elif l.strip().startswith(("jlabel", "L", ".L")):
            out.append(l.strip().split()[-1].rstrip(":") + ":")
    print(f"## {r['name']} {r['size']}: " + " ; ".join(out))
    n += 1
    if n >= a.n:
        break
