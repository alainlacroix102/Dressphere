#!/usr/bin/env bash
# Download Sony EE-GCC 2.96 (2.96-ee-001003-1) from the decomp.me compiler archive.
set -euo pipefail
cd "$(dirname "$0")/compilers" 2>/dev/null || { mkdir -p "$(dirname "$0")/compilers"; cd "$(dirname "$0")/compilers"; }
URL=https://github.com/decompme/compilers/releases/download/compilers/ee-gcc2.96.tar.xz
[ -f ee-gcc2.96.tar.xz ] || curl -fL -o ee-gcc2.96.tar.xz "$URL"
echo "0590d2ca9da8f5903889d66761220d14b47a8d14ba987ca53db84a1650a1fd0a  ee-gcc2.96.tar.xz" | sha256sum -c -
mkdir -p ee-gcc2.96 && tar -xJf ee-gcc2.96.tar.xz -C ee-gcc2.96
echo "EE-GCC 2.96 ready in tools/compilers/ee-gcc2.96"
