# Dressphere — Final Fantasy X-2 decompilation

A complete matching decompilation of the main executable of **Final Fantasy X-2 (USA, PS2,
`SLUS_206.72`)**: all 12,574 functions (2,399,380 bytes of code) are decompiled, and the rebuilt
executable is byte-identical to the original. Game data overlays and IOP modules (`*.IRX`) are not
covered. Names are mostly inferred, and some code still needs inline assembly; see
[Status / caveats](#status--caveats).

Goals:
1. **Matching decompilation** — C source that compiles back to a byte-identical
   `SLUS_206.72` (**done**) with the original toolchain (Sony EE-GCC 2.9-ee-991111-01, SDK 2.3.x).
   Matching is the proof that each function is decompiled *correctly*.
2. **Moddability** — now the code is in C, work towards changing gameplay freely. Code that still
   depends on the original layout (see the caveats) has to be cleaned up first.
3. **Native port** — not started; replace the PS2 hardware layers (GS/VU/IOP/SIF/CDVD)
   with portable backends so the game builds natively for any host.

> This repository contains **no original game files or assets**. You must supply your own
> legally obtained copy of the game. Disc images, the executable, and the
> generated disassembly (`asm/`) are git-ignored and must never be committed.

## Progress

<!-- progress-start -->
`████████████████████████████████████████` **100.00%** of functions decompiled (12,574 / 12,574)  
_Last updated 2026-12-31_

| Metric | Done | Total | % |
|---|---:|---:|---:|
| Functions decompiled | 12,574 | 12,574 | **100.00%** |
| Code bytes decompiled | 2,399,380 | 2,399,380 | **100.00%** |
| Functions with verified names | 857 | 12,574 | 6.82% |
| Functions with inferred names | 11,692 | 12,574 | 92.99% |
<!-- progress-end -->

See [PROGRESS.md](PROGRESS.md) for history.

## Setup

Requirements (Debian/Ubuntu): `mame-tools git python3-pip python3-venv p7zip-full binutils-mips-linux-gnu gcc`
(EE-GCC 2.9 is a 32-bit x86 Linux binary.)

```bash
tools/setup.sh "/path/to/Final Fantasy X-2 (USA, Canada).chd"
```

This extracts `SLUS_206.72`, verifies it (SHA1 `1cde3cd6d36e0a6ff6ac3d10b2ff6b4d74a6073e`),
splits it with [splat](https://github.com/ethteck/splat) into `asm/` and `src/`, and downloads
Sony EE-GCC 2.9-ee-991111-01 from the [decomp.me compiler archive](https://github.com/decompme/compilers).

Then build and verify:

```bash
make check   # rebuilds SLUS_206.72 and confirms it is byte-identical to the original
```

## Workflow

- `src/main.c` is the main translation unit: it only includes the files under `src/` in address
  order (`*.inc.c`). File names such as `src/chr/chr.inc.c` come from the original's own
  `__FILE__` strings; where one file ends and the next begins is an estimate, and `src/unk/`
  holds code with no known file name. strcat (`src/strcat.c`) and the C++ functions
  (`src/cxx.cpp`) are compiled apart and spliced in. Every function is decompiled.
- Symbol names live in `config/symbol_addrs.txt` and `config/syms/*.txt`.
  **Only add a name once it is verified** — record how it was verified in the
  file's header comment (e.g. exact instruction pattern, SDK string reference).
- `make progress` updates `PROGRESS.md`, `progress.json` and the table above.
- splat never overwrites an existing `src/*.c`; rename functions with a tool,
  not by re-splitting.

[docs/WORKFLOW.md](docs/WORKFLOW.md) records the matching workflow and techniques used.

## Naming sources

| Source | Method | Count |
|---|---|---|
| EE kernel syscalls | exact 4-instruction stub + number in ps2sdk `syscallnr.h` (`tools/identify_syscalls.py`) | 124 |
| `verified` in `config/names.txt` | library, SDK and kernel functions identified from their code, or named by the game's own strings; not checked against SDK symbol files | 737 |
| `inferred` in `config/names.txt` | read from what the code does; the name ends in the address. A random sample after two passes found about 3% wrong and 14% vague | 12,049 |

`config/names.txt` records the evidence for each name. The sources use the names; `include/names.h`
(generated) maps them back to `func_XXXXXXXX` before compiling, so the ROM, `tools/` lists and
`asm/` are unaffected. To rename, edit `config/names.txt` and run `python3 tools/rename.py`.

No public FFX-2 decompilation existed as of 2026-12; related projects
(e.g. KH2, SSX3) are used only as structural references.

## Compiler identification

Game code is built with **EE-GCC `2.9-ee-991111-01`, `-O2 -G0`**, mostly as **C** (`cc1`).
Only 97 functions (0x12DBE8–0x33C8B8, listed in `config/cxx_functions.txt` by
`tools/parse_eh.py`) have DWARF2 unwind entries in `.data`, i.e. were C++ with exceptions.
Evidence, from compiling test functions and comparing against the original:

| Behaviour in the original | 2.96-ee-001003 | 3.2-ee | 2.9-ee-990721 | **2.9-ee-991111-01** | 2.9-ee-991111 |
|---|---|---|---|---|---|
| Callee-saved registers in 16-byte stack slots | no | no | yes | yes | **yes** |
| Byte constant 255 loaded as `0xFF`, not `-1` | no | no | yes | yes | **yes** |
| `nop` before short-loop branches (R5900 errata; 370 loops) | – | – | no | yes | **yes** |
| No `nop,nop` before `div.s` after a call (10 cases) | – | – | yes | no | yes |
| `nop,nop` before every other `div.s`, never in a delay slot (~700 cases) | – | – | no | **yes** | no |
| DWARF2 unwind CIE in `.data` (5 copies, one per C++ file) | – | – | C++ only | C++ only | **C++ only** |
| 4 sampled framed functions match (as C) | 1/4 | 0/4 | 4/4 | 4/4 | **4/4** |
| Frameless tail calls (`j func`) in C (186 in the original) | no | no | yes | yes | **yes** |

991111 and 991111-01 emit identical code for everything matched so far except
`div.s`: 991111-01 pads it with `nop,nop` and keeps it out of delay slots, as
~700 divides in the original are. The ~10 unpadded divides after calls are the
exception (they may come from files built with the older 991111). `2.9-ee-991111a` generates identical code in every test so far. The Windows-only
SN Systems 2.95.x builds in the archive have not been tested (they need Wine).
Leaf functions with no calls match under every compiler, so they don't help
tell versions apart.

## Status / caveats

- `make check` passes: the full executable rebuilds byte-identical
  (SHA1 `183475f01ab99b5760dd7160614f4da6ec2ff87f` for the loadable image).
- Whether a call becomes a tail call depends on the source: e.g. a callee
  returning `s8` into an `s32` return value keeps a normal call + frame.
- Globals accessed as `lui/addiu base` + field offset (instead of a folded
  `%lo(sym+off)`) were written through a local pointer: `u8 *p = D_xxx; p[off]`.
- "Call and return" wrappers (frame + `jal` instead of a bare `j`) match when
  the result goes through a local (`s32 r = g(); return r;`) or when the
  callee returns a narrower type (`u16`/`s8`) than the wrapper; EE-GCC 2.9
  only emits a tail call for a direct `return g();` of the same type.
- When C++ files are split out, the compiler's own DWARF2 unwind tables are
  dropped (`tools/fix_cc_asm.py`) because the originals are still in raw `.data`.
- Build notes: VU0 macro instructions and `.L` jump labels are rewritten by
  `tools/fix_vu_asm.py`, and section alignment by `tools/patch_ld.py`; both run
  automatically in `make split`.
- All functions of the main executable match, but matching is not the same as recovering the
  original source. VU0/MMI code is mostly inline asm; `func_002BEE60`, `func_002C0220` and
  `func_003404E8` (strcmp) contain small blocks of ordinary asm; and some functions use register
  pins or empty asm statements only to reproduce the original's register choice and instruction
  order. These are commented. Most struct layouts, field names and types are inferred.
- The C library's string and memory routines were built with another ee-gcc, probably a 2.95.x
  relative. None of the versions tested reproduces them, so they rely most on such steering.
- The build reads the original's disassembly (`asm/nonmatchings`, written by `make split` for every
  function) and image: `tools/fix_cc_asm.py` uses them, with per-function lists, to reproduce
  the padding and literal pools of the original assembler, which we do not have.
- Game data overlays and IOP modules (`*.IRX`) are not yet covered.
