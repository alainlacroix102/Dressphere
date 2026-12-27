#!/usr/bin/env bash
# Dump what cc1 decided in each pass (register allocation, scheduling, gcse...) for a scratch C file.
# Usage: tools/explain_cc.sh scratch.c outdir   -> outdir/t.i.<pass>; see docs/WORKFLOW.md
set -euo pipefail
ROOT="$(cd "$(dirname "$0")/.." && pwd)"
SRC="$(realpath "${1:?usage: tools/explain_cc.sh scratch.c outdir}")"
OUT="${2:?usage: tools/explain_cc.sh scratch.c outdir}"
CC1=("$ROOT"/tools/compilers/ee-gcc2.9-991111-01/lib/gcc-lib/ee/*/cc1)
mkdir -p "$OUT"
cd "$OUT"
cpp -undef -nostdinc -P -I"$ROOT/include" -D__GNUC__=2 -D__mips__ -DM2CTX "$SRC" -o t.i
"${CC1[0]}" -quiet -O2 -G0 -da -fsched-verbose-5 t.i -o t.s
ls
