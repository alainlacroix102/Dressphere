# Dresssphere — Final Fantasy X-2 decompilation

A work-in-progress decompilation of **Final Fantasy X-2 (USA, PS2, `SLUS_206.72`)**.

Goals:
1. **Matching decompilation** — C source that compiles back to a byte-identical
   `SLUS_206.72` with the original toolchain (Sony EE-GCC 2.96, SDK 2.3.x).
   Matching is the proof that each function is decompiled *correctly*.
2. **Moddability** — once code is in C, gameplay can be changed freely.
3. **Native port** — later, replace the PS2 hardware layers (GS/VU/IOP/SIF/CDVD)
   with portable backends so the game builds natively for any host.

> This repository contains **no game code or assets**. You must supply your own
> legally obtained copy of the game. Disc images, the executable, and the
> generated disassembly (`asm/`) are git-ignored and must never be committed.

## Progress

<!-- progress-start -->
<!-- progress-end -->

See [PROGRESS.md](PROGRESS.md) for history.

## Setup

Requirements (Debian/Ubuntu): `mame-tools git python3-pip python3-venv p7zip-full binutils-mips-linux-gnu gcc`
(EE-GCC 2.96 is a 32-bit x86 Linux binary.)

```bash
tools/setup.sh "/path/to/Final Fantasy X-2 (USA, Canada).chd"
```

This extracts `SLUS_206.72`, verifies it (SHA1 `1cde3cd6d36e0a6ff6ac3d10b2ff6b4d74a6073e`),
splits it with [splat](https://github.com/ethteck/splat) into `asm/` and `src/`, and downloads
Sony EE-GCC 2.96 from the [decomp.me compiler archive](https://github.com/decompme/compilers).

Then build and verify:

```bash
make check   # rebuilds SLUS_206.72 and confirms it is byte-identical to the original
```

## Workflow

- `src/main.c` holds every function. Undecompiled functions are
  `INCLUDE_ASM("asm/nonmatchings/main", name);` lines; replacing one with C is a
  decompiled function.
- Symbol names live in `config/symbol_addrs.txt` and `config/syms/*.txt`.
  **Only add a name once it is verified** — record how it was verified in the
  file's header comment (e.g. exact instruction pattern, SDK string reference).
- `make progress` updates `PROGRESS.md`, `progress.json` and the table above.
- splat never overwrites an existing `src/*.c`; rename functions with a tool,
  not by re-splitting.

## Naming sources

| Source | Method | Count |
|---|---|---|
| EE kernel syscalls | exact 4-instruction stub + number in ps2sdk `syscallnr.h` (`tools/identify_syscalls.py`) | 124 |

No public FFX-2 decompilation existed as of 2026-12; related projects
(e.g. KH2, SSX3) are used only as structural references.

## Status / caveats

- `make check` passes: the full executable rebuilds byte-identical
  (SHA1 `183475f01ab99b5760dd7160614f4da6ec2ff87f` for the loadable image).
- The first 314 decompiled functions are empty functions (`void f(void) {}`),
  compiled from C by EE-GCC 2.96 and verified by `make check`.
- Build notes: VU0 macro instructions and `.L` jump labels are rewritten by
  `tools/fix_vu_asm.py`, and section alignment by `tools/patch_ld.py`; both run
  automatically in `make split`.
- Game data overlays and IOP modules (`*.IRX`) are not yet covered.
