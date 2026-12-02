#!/usr/bin/env bash
# Extract the game executable from a user-supplied disc image and split it.
# Usage: tools/setup.sh path/to/game.chd|game.iso
set -euo pipefail
cd "$(dirname "$0")/.."
SRC="${1:?usage: tools/setup.sh <game.chd|game.iso>}"
ELF_SHA1=1cde3cd6d36e0a6ff6ac3d10b2ff6b4d74a6073e
ROM_SHA1=183475f01ab99b5760dd7160614f4da6ec2ff87f
mkdir -p iso build
case "$SRC" in
  *.chd) [ -f iso/ffx2.iso ] || chdman extractdvd -i "$SRC" -o iso/ffx2.iso ;;
  *.iso) ln -sf "$(realpath "$SRC")" iso/ffx2.iso ;;
  *) echo "unsupported input: $SRC" >&2; exit 1 ;;
esac
7z e -oiso -y iso/ffx2.iso SLUS_206.72 SYSTEM.CNF >/dev/null
echo "$ELF_SHA1  iso/SLUS_206.72" | sha1sum -c -
mips-linux-gnu-objcopy -O binary --gap-fill=0x00 iso/SLUS_206.72 iso/SLUS_206.72.rom
echo "$ROM_SHA1  iso/SLUS_206.72.rom" | sha1sum -c -
if [ ! -x .venv/bin/python ]; then
  python3 -m venv --without-pip .venv
  pip3 --python .venv/bin/python install -r requirements.txt
fi
.venv/bin/python -m splat split ffx2.yaml
echo "Setup complete."
