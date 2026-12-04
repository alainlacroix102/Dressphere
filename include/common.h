#ifndef COMMON_H
#define COMMON_H

typedef signed char        s8;
typedef unsigned char      u8;
typedef signed short       s16;
typedef unsigned short     u16;
typedef signed int         s32;
typedef unsigned int       u32;
typedef signed long        s64;  /* EE eabi64: long is 64-bit */
typedef unsigned long      u64;
typedef float              f32;
typedef unsigned int       u128 __attribute__((mode(TI)));  /* EE 128-bit GPR (lq/sq) */

#ifndef NULL
#define NULL ((void*)0)
#endif

/* 20-byte block copied as a whole (struct assignment) */
typedef struct { s32 w[5]; } S20;

/* 64-byte block copied with ld/sd pairs */
typedef struct { s64 d[8]; } S64x8;

/* 0x20-byte entries of the table at D_00453BB0 (layout partly known) */
typedef struct { s32 w0; s32 w4; u8 pad8[6]; u16 hE; u8 pad10[0x10]; } S20_453BB0;
/* 0x20-byte entries of the table at D_00455A00 (layout partly known) */
typedef struct { s32 w0; u8 *w4; u8 pad8[0x16]; u8 b1E; u8 pad1F; } S20_455A00;
/* signed 1-bit flag in bit 0 of a word (func_00260610) */
struct BF { s32 b : 1; };
#include "include_asm.h"

#endif /* COMMON_H */
