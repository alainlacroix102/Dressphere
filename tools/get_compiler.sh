#!/usr/bin/env bash
# Download Sony EE-GCC 2.9-ee-991111 (the compiler FFX-2's game code was built with)
# from the decomp.me compiler archive. See README "Compiler identification".
set -euo pipefail
DIR="$(cd "$(dirname "$0")" && pwd)/compilers"
mkdir -p "$DIR" && cd "$DIR"
NAME=ee-gcc2.9-991111
SHA256=99cb5db603cd985b50fc6851157020ad69489f2227309ccf825bd43ac7bc19dd
URL=https://github.com/decompme/compilers/releases/download/compilers/$NAME.tar.xz
[ -f $NAME.tar.xz ] || curl -fL -o $NAME.tar.xz "$URL"
echo "$SHA256  $NAME.tar.xz" | sha256sum -c -
mkdir -p $NAME && tar -xJf $NAME.tar.xz -C $NAME
echo "$NAME ready in tools/compilers/$NAME"
