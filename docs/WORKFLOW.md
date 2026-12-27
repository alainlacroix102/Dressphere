# Decompilation workflow (for continuing the work)

This is the batch loop used so far. Every step is verified by `make check`
(byte-identical rebuild of `SLUS_206.72`). Never commit `iso/`, `asm/`,
`build/`, `tools/compilers/` or any game data.

## Setup check (fresh session)

```bash
cd <path to your Dressphere checkout>
git pull
make -j8 check            # must print "OK: build/SLUS_206.72.rom matches ..."
```

If `asm/` or `build/` is missing: `tools/setup.sh "Final Fantasy X-2 (USA, Canada).chd"`
(then `make check`). The compiler is EE-GCC 2.9-ee-991111-01 (`tools/get_compiler.sh`).

## One batch

1. **List candidates** (smallest remaining functions, skipping deferred ones):
   ```bash
   python3 tools/next_funcs.py 45 --skip $(paste -sd, config/deferred_functions.txt) > build/next.txt
   ```
2. **Generate wrappers** (7-instruction call-and-return shape):
   ```bash
   python3 tools/gen_wrappers.py build/next.txt > /tmp/…/bNw.c
   ```
   Also try `python3 tools/gen_calls.py build/next.txt` (8/9-instruction call shapes)
   and `python3 tools/gen_chain.py build/next.txt` (10-instruction `G(K(..)); return 0/1`) for the
   "call then return a field / 0 / 1 / != 0" shape.
   If it prints `NOTE: retype func_X to s32`, change that prototype in
   `include/functions.h` by hand before applying.
3. **Write the rest by hand** into a scratch file (one function per line is
   fine; put `typedef`s, `extern` variables and callee prototypes at the top).
   Check existing declarations in `include/variables.h` / `include/functions.h`
   first and reuse their types.
4. **Pre-check**: `python3 tools/try_c.py scratch.c` (MATCH/diff per function;
   `--show all` for side-by-side). For multi-store functions:
   `python3 tools/permute_stmts.py scratch.c func_X [--keep-last N]`.
5. **Apply**: back up, then
   ```bash
   python3 tools/apply_batch.py scratch.c
   python3 tools/fix_passthrough.py      # propagates new signatures through pass-through wrappers
   make -j8 check && python3 tools/diff_funcs.py
   ```
   Heed `WARNING` lines (signature/type clashes). If `fix_passthrough.py` says
   "fix by hand", the caller is a conditional call: give it the extra parameter
   and forward it (same machine code).
6. Functions that won't match: remove them from the scratch file and append
   them to `config/deferred_functions.txt` (one per line).
7. **Commit**: `make progress`, then commit (end the message with
   `Co-Authored-By: Claude Opus 5.5 <noreply@anthropic.com>`) and `git push`.

## Matching techniques learned (EE-GCC 2.9)

- Two stores at the end of a function: the first source statement goes to the
  `jr` delay slot. More stores: use `permute_stmts.py`.
- Global struct fields addressed as `lui/addiu base` + offset: go through a
  local pointer (`u8 *p = D_xxx; p[off]`).
- Call-and-return wrappers: `s32 r = g(); return r;` (or a narrower callee
  return type). A direct `return g();` of the same type becomes a tail call.
- Flag tests matching `and` + `sltiu`: write `if (x & bit) return 0; return 1;`.
- `0xFFFFFFFF` / `0xFFFFFFC0` built with `lui/ori`: the value is `u32`.
- Min/max clamps: chains of in-place `if (a < b) a = b;`.
- Unsigned byte reads of variables declared `s8`: cast at the use
  (`*(u8 *)&D_x`); `apply_batch.py` never changes existing variable types.
- Float zero stored via `mtc1 $0`: use a local `f32 z = 0.0f`.
- Region 0x315000–0x31D000 (unfilled delay slots) and functions followed by
  extra file-boundary padding are skipped automatically by `next_funcs.py`.
  Such a function can still be done: put `__asm__(".balign 16");` (or whatever reaches the
  next function's address) right after it in `main.c` to recreate the object-end padding.
- `try_c.py`/`permute_stmts.py` mask relocations, so two stores of the same
  value to different globals look identical: if `make check` then fails on
  such a function, swap those statements (check the order in the asm).
- A `void` call as the last statement compiles to a tail jump (`j H`). When the
  original does `jal H` then returns, write `T r = H(...); return r;`
  (`gen_calls.py` handles the `H(G(...))` chain shape this way).
- Runs of float-zero stores through one pointer (`swc1 $f0, a/b/c/d`): the source order
  that matches is usually asm order rotated left by one (b, c, d, a).
- Jumps to overlay addresses (e.g. `j func_207E9A0`) are fine in C: those symbols are
  defined by `build/undefined_funcs_auto.txt`, so just declare and call them.
- Short loops end with `nop ; nop` before the branch: EE-GCC inserts these itself (R5900
  short-loop errata), so they are not a reason to defer. Write the loop normally, e.g.
  `for (i = N; i >= 0; i--) D[i] = 0;`. (`try_c.py` now disassembles with `objdump -z`; before,
  objdump hid these zero words and short loops looked like mismatches.)
- Vector-unit (`cfc2`/`ctc2`/`sqc2`/`v*`) functions stay as assembly.
- When adding declarations to `include/functions.h` / `include/variables.h` by hand, put them
  *before* the closing `#endif` (appending after it breaks the include guard on the next
  `apply_batch.py` run). `main.o` now depends on every header, so header edits rebuild it.
- `apply_batch.py` does not add prototypes for callees missing from `include/functions.h`; an
  implicit `int` declaration silently changes float-returning calls (code grows). After applying,
  add any scratch-file callee prototypes that the header lacks.
- When a callee's existing prototype narrows a parameter (e.g. `u8 *func_001C5200(u8)`) but a
  new caller passes the raw register (no `andi`), keep the header and call through a cast:
  `((u8 *(*)())func_001C5200)(i)`. Changing the header would add/remove masks in older callers.
- Don't write `for (;;)` in scratch files: `apply_batch.py` splits statements on `;` when it
  reformats definitions. Use `while (1)` for infinite loops.

- Unprototyped callees (`T f(); /* callers pass their first argument through */`): when
  decompiling such a function, write its definition K&R-style (`T f(a) s32 a; { ... }`) and
  keep the unprototyped header line, so callers that call it with no arguments still compile.

- Keep a global's base address in a callee-saved register (`lui/addiu` into `$s0` before a call,
  then `lw off($s0)` after it): load it into a local first, e.g. `u8 *b = D_0036A8D0;`, then use
  `*(s32 *)(b + 0x1874)` on both sides of the call. Writing `D_0036A8D0 + 0x1874` directly folds
  into `%lo(sym+off)` and re-materialises the address.

- A stray `nop` before a block that is not a loop (e.g. between `sw` and `lw 0x38($r)` in
  newlib stdio's `CHECK_INIT`) is the EE short-loop padding applied to a `do { ... } while (0)`
  macro body. Write the block as `do { ... } while (0);` and the compiler emits the same `nop`.

- newlib/libgcc code (0x00336000-0x0034A000) can usually be written straight from the
  newlib 1.9 / dlmalloc 2.6 / libgcc2 sources: `long` is 64-bit on the EE, `NewlibFILE` is in
  `common.h`, and `__udivdi3`/`__umoddi3`/`__muldi3` are aliased in `config/linker_script_extra.ld`.
  The fdlibm math code (0x00326000-0x0032E000) uses `GET_HIGH_WORD`/`GET_FLOAT_WORD` etc. from
  `common.h`; write them as the macros, not as plain unions, or the register use differs.

- Switch statements: `tools/fix_cc_asm.py` maps the compiler's jump tables onto the original
  `jtbl_` symbols, so small `switch` functions now match. Case bodies are emitted in source
  order; list cases in the order their code appears in the asm. If the original uses a jump
  table where we get a compare tree (or a different tree), add explicit empty cases
  (`case 2: case 3: break;`) for the default-target entries.
- `try_c.py` cannot see code after a `jr` jump-table dispatch; check those with a real
  `make check` and compare the ROM words (any mismatch is reported there).
- Double constants the original loads with `lui $1 / ld` are compiler literals: write them
  as numbers (`x < 0.1`), not as `extern const double` symbols; `fix_cc_asm` maps the
  literal to the original's copy.
- `apply_batch.py` skips function-pointer externs (`extern void (*D_x)(s32);`) and `#define`s;
  add the extern with `add_var.py` and expand macros before applying.
- Argument expressions: passing `x + w` directly can give a different argument-move order
  than a temporary `x2 = x + w` (the inline form matched the rectangle packet builders).
- `tools/permute.py` only handles a function written on a single line (it finds the line
  containing `func_X(` and `{`).

- Stack-local layout (vector/matrix code): put several 16-byte work buffers in one array
  (`u128 v[3]`, or `u128 L[2]` for a vector plus a 4-pointer struct) so they land at the
  original offsets, and access their fields directly (`((f32 *)&v[1])[0]`) instead of through
  pointer locals, which cost extra saved registers.
- A frame 16 bytes larger than the code needs, with the last call a `jal` instead of a tail
  jump: add an unused local `u8 unused[16];`.
- When the original reads every source field before writing the destination, load them into
  temporaries first, then store.
- `0xFFFFFFFF` built with `lui/ori` in a compare means an unsigned compare (`*(u32 *)p != 0xFFFFFFFF`).
- `x + ((0x84 - w) / 2 + 0x98)` gets reassociated to `(x + 0x98) + ...`; when the original adds
  `x` last, compute the offset into a block-scoped temp first (`s32 t = ...; f(x + t)`).
- A symbol address loaded straight into an argument register comes out of cc1 as `la`;
  `fix_cc_asm.py` expands it to `lui`/`addiu` like the original assembler (gas would use `daddiu`).
- A frame 16 bytes larger with an unused slot *after* the address-taken int slots: add a dead
  address-taken local and assign its address to a pointer just before the pointer's real
  assignment, placed after the last address-taken int in source order
  (`s32 pad; ... e = (u8 *)&pad; e = f(...);`). The address survives until purge_addressof, so
  the slot is allocated, then the dead store is deleted (func_00243890). An unused array or
  `volatile` local gets the size right but puts the slot *before* the int slots; `(void)&pad`
  and `if (0)` tests are removed too early to create a slot.

## When only registers or instruction order differ

Ask the compiler why before trying variants: `tools/explain_cc.sh scratch.c outdir` writes one dump per pass.
Find the first pass that departs from the original, then change only what drives that decision.

- `t.i.greg`: registers in the order they are allocated (by references / live length; ties go to the lower pseudo
  number), their conflicts, preferences and final registers. `t.i.lreg` has the counts.
- `t.i.gcse`: expressions made shared (`PRE: redundant insn`) and the hash table that numbers the new pseudos. Its size
  depends on the function's instruction count, so one needless copy (`T *s = (T *)a;` instead of a typed parameter)
  can swap two registers (func_00332510: 480 blind variants failed, removing the copy matched).
- `t.i.sched` / `t.i.sched2`: priorities and ready lists. Instructions that tie in `sched2` keep their `sched` order. A
  load moves ahead of tied stores when more code depends on it, e.g. a second variable set from the same load
  (`flags = old = *(s32 *)c;`, func_002D6BE0).

## Small data (`%gp_rel`)

Globals the original accessed as `%gp_rel(D_x)($28)` live in `.sdata`/`.lit4`.
Declare them in `include/variables.h` as
`extern T D_x __attribute__((section(".sdata")));` — the compiler then emits a
bare-symbol access, which `tools/fix_cc_asm.py` rewrites to the `$gp`-relative form.

- Constants loaded into `$3` instead of `$2` right after a call to a `void` function usually mean the original
  called it as int-returning (implicit declaration): cast the call, e.g. `((s32 (*)(s32))func_00319508)(x)`
  (func_002470C8). A u8 field compared through `andi` across blocks often means the value was read into the
  switch variable (`s = p->x46; ... (u8)s == 4`).
- Jump tables the splitter cut short (a `D_` symbol starts mid-table, rest kept as raw `.word 0x002...`
  addresses) are now accepted by `map_jump_tables`: only the labelled part is aliased; the raw tail
  matches once the code does (func_00248F60, jtbl_00485010 + D_00485040).

### Strict aliasing decides store scheduling

cc1 runs with `-O2`, which turns on `-fstrict-aliasing`. When a constant that is stored to `*st` gets scheduled *before* an earlier store of a call result (orig `li $3,N; sw $2,X; sw $3,0($st)`, mine `sw $2,X; li $2,N`), the two stores must have different alias sets. Make the other target pointer-typed: a `void *` struct field, or `*(void **)&D_xxx = (void *)f();` for a global. (Seen in func_0024C040 and func_0024D2C0.)

## VU0 inline helpers (common.h)

- `VU0_MUL_MATRIX(d, a, b)`: inline 4x4 matrix multiply (lqc2/vmulax.../sqc2),
  with the macro-mode ops emitted as `.word`.
- `vu0_rand()`: the inlined `vrnext`/`vrinit` random float (clobbers `$2`, `$3`, memory). The original's
  output register only matches if `$3` is clobbered as well as `$2`.
- `trunc.w.s` in bigdiff output is cosmetic: `fix_cc_asm.py` turns it into
  the original `cvt.w.s` `.word` at build time.
