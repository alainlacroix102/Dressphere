#!/usr/bin/env python3
"""Compute decompilation progress and update PROGRESS.md / progress.json / README.

A function counts as *decompiled* when it is no longer pulled in via INCLUDE_ASM
from src/ (i.e. it is written in C). The build's checksum step (`make check`)
is what guarantees decompiled C is byte-identical to the original.

The list of all functions (address, name, size in bytes) lives in
config/functions.csv. Regenerate it after a fresh split with:
    tools/progress.py --refresh-functions
"""
import argparse
import csv
import json
import re
from datetime import date
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
FUNCS = ROOT / "config" / "functions.csv"
NONMATCH = re.compile(r"^nonmatching\s+(\S+),\s*(0x[0-9A-Fa-f]+)", re.M)
VRAM = re.compile(r"/\* [0-9A-F]+ ([0-9A-F]{8}) ")
INCLUDE = re.compile(r'INCLUDE_ASM\(\s*"([^"]+)"\s*,\s*(\w+)\s*\)')


def refresh_functions():
    rows = []
    for s in sorted((ROOT / "asm" / "nonmatchings").rglob("*.s")):
        text = s.read_text()
        m = NONMATCH.search(text)
        v = VRAM.search(text)
        if m and v:
            rows.append((int(v.group(1), 16), m.group(1), int(m.group(2), 16)))
    rows.sort()
    with FUNCS.open("w", newline="") as f:
        w = csv.writer(f)
        w.writerow(["vram", "name", "size"])
        for vram, name, size in rows:
            w.writerow([f"0x{vram:08X}", name, size])
    print(f"wrote {len(rows)} functions to {FUNCS.relative_to(ROOT)}")


def bar(frac, width=40):
    full = round(frac * width)
    return "█" * full + "░" * (width - full)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--refresh-functions", action="store_true")
    args = ap.parse_args()
    if args.refresh_functions:
        refresh_functions()

    funcs = {}
    with FUNCS.open() as f:
        for row in csv.DictReader(f):
            funcs[row["name"]] = int(row["size"])

    remaining = set()
    for c in (ROOT / "src").rglob("*.c"):
        for _, name in INCLUDE.findall(c.read_text()):
            remaining.add(name)

    total_n, total_b = len(funcs), sum(funcs.values())
    left_n = sum(1 for n in funcs if n in remaining)
    left_b = sum(funcs[n] for n in funcs if n in remaining)
    done_n, done_b = total_n - left_n, total_b - left_b
    tiers = {}
    names = ROOT / "config" / "names.txt"
    if names.exists():
        for line in names.read_text().splitlines():
            if line.startswith("func_"):
                func, _, tier = line.split()[:3]
                tiers[func] = tier
    named = sum(1 for n in funcs if not n.startswith("func_") or tiers.get(n) == "verified")
    inferred = sum(1 for n in funcs if tiers.get(n) == "inferred")

    pct_n = 100 * done_n / total_n
    pct_b = 100 * done_b / total_b
    data = {
        "date": date.today().isoformat(),
        "functions_total": total_n,
        "functions_decompiled": done_n,
        "functions_percent": round(pct_n, 3),
        "bytes_total": total_b,
        "bytes_decompiled": done_b,
        "bytes_percent": round(pct_b, 3),
        "functions_named": named,
    }
    (ROOT / "progress.json").write_text(json.dumps(data, indent=2) + "\n")

    table = (
        f"| Metric | Done | Total | % |\n|---|---:|---:|---:|\n"
        f"| Functions decompiled | {done_n:,} | {total_n:,} | **{pct_n:.2f}%** |\n"
        f"| Code bytes decompiled | {done_b:,} | {total_b:,} | **{pct_b:.2f}%** |\n"
        f"| Functions with verified names | {named:,} | {total_n:,} | {100*named/total_n:.2f}% |\n"
        f"| Functions with inferred names | {inferred:,} | {total_n:,} | {100*inferred/total_n:.2f}% |\n"
    )
    summary = (
        f"`{bar(pct_n/100)}` **{pct_n:.2f}%** of functions decompiled "
        f"({done_n:,} / {total_n:,})  \n_Last updated {data['date']}_\n\n{table}"
    )

    progress_md = ROOT / "PROGRESS.md"
    history = ""
    if progress_md.exists():
        m = re.search(r"## History\n(.*)", progress_md.read_text(), re.S)
        history = m.group(1) if m else ""
    line = f"| {data['date']} | {done_n:,} | {pct_n:.2f}% | {pct_b:.2f}% | {named:,} |\n"
    if not history.strip():
        history = "| Date | Functions | % functions | % bytes | Named |\n|---|---:|---:|---:|---:|\n"
    rows = history.splitlines(keepends=True)
    if rows and rows[-1].startswith(f"| {data['date']} "):
        rows = rows[:-1]
    history = "".join(rows) + line
    progress_md.write_text(
        "# Decompilation progress — SLUS_206.72 (main executable)\n\n"
        + summary
        + "\nRegenerate with `make progress` (or `tools/progress.py`).\n\n## History\n"
        + history
    )

    readme = ROOT / "README.md"
    if readme.exists():
        t = readme.read_text()
        t = re.sub(
            r"(<!-- progress-start -->\n).*?(\n<!-- progress-end -->)",
            lambda m: m.group(1) + summary.rstrip() + m.group(2),
            t,
            flags=re.S,
        )
        readme.write_text(t)

    print(f"{done_n}/{total_n} functions ({pct_n:.2f}%), {done_b}/{total_b} bytes ({pct_b:.2f}%), {named} named")


if __name__ == "__main__":
    main()
