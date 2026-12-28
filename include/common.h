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
/* 0x68-byte record passed by value (EABI: by hidden reference, copied by the callee). */
typedef struct { u8 x[0x68]; } S68;
/* libm sqrtf (sqrtf_lib, aliased in linker_script_extra.ld): keeps GCC's inline sqrt.s. */
f32 sqrtf(f32);
/* libm sqrt (sqrt_lib, aliased in linker_script_extra.ld): GCC's builtin sqrt, called on doubles. */
double sqrt(double);

/* 0x20-byte entries of the table at D_00453BB0 (layout partly known) */
typedef struct { s32 w0; s32 w4; u8 pad8[6]; u16 hE; u8 pad10[0x10]; } S20_453BB0;
/* 0x20-byte entries of the table at D_00455A00 (layout partly known) */
typedef struct { s32 w0; u8 *w4; u8 pad8[0x16]; u8 b1E; u8 pad1F; } S20_455A00;
/* signed 1-bit flag in bit 0 of a word (ppp_op_draw_anim_all_00260610) */
struct BF { s32 b : 1; };
/* layouts used by individual decompiled functions (fields partly known) */
typedef struct P_00229130 { s16 x0; u8 x2; u8 x3; s32 x4[2]; s32 xC[2]; s32 x14[2]; s32 x1C[2]; s32 x24[2]; s32 x2C; s32 x30[2]; s32 x38[2]; s32 x40[2]; s32 x48[2]; s32 x50[2]; s32 x58; s16 x5C; s16 x5E; s16 x60[32]; s32 xA0[31]; } P_00229130;
typedef struct SD_00290F90 { u8 pad0[0xD]; s8 xD; u8 padE[6]; s8 x14; s8 x15; u8 pad16[0x30]; s8 x46; } SD_00290F90;
typedef struct E_0022A7F0 { s16 x0; u16 x2; s16 x4; s16 x6; s16 a[32]; s32 b[31]; } E_0022A7F0;
typedef struct G_0022A7F0 { s32 a; s32 n; } G_0022A7F0;
typedef struct SG_002F0B50 { u8 pad[0x150]; s32 x150; s32 x154; } SG_002F0B50;
typedef struct S_001F38E8 { u8 pad[0x31]; u8 a[0x1F]; u8 b[0x1F]; u8 c[0x1F]; } S_001F38E8;
typedef struct V_00177D50 { u8 pad0[8]; s32 (*f8)(s32); u8 padC[0x60]; s32 (*f6C)(s32, s32); u8 pad70[8]; void (*f78)(s32, s32, s32, s32, s32); } V_00177D50;
typedef struct SG_002F6658 { u8 pad[0x120]; s32 x120; s32 x124; } SG_002F6658;
typedef struct B16_001EE400 { u8 b[16]; } B16_001EE400;
typedef struct SG_002F0FB8 { u8 pad[0x150]; s32 x150; s32 x154; u8 pad2[0x280 - 0x158]; s32 x280; } SG_002F0FB8;
typedef union U16_00290690 { f32 f[4]; s64 d[2]; } U16_00290690;
typedef struct SG_0032F260 { u8 pad[0x280]; s32 x280; s32 x284; } SG_0032F260;
typedef struct SG_002F0A30 { u8 pad[0x150]; s32 x150; s32 x154; } SG_002F0A30;
typedef struct SD_0017CDC0 { s32 data; s32 addr; s32 size; s32 mode; } SD_0017CDC0;
typedef struct E14_001069D0 { s32 x0; s16 x4; s16 x6; struct E14_001069D0 *x8; struct E14_001069D0 *xC; s32 x10; } E14_001069D0;
typedef struct SD_00219C48 { s32 x0; u8 pad[8]; s16 xC; s16 xE; u8 pad2[0x30]; s32 x40; u8 pad3[8]; s16 x4C; s16 x4E; } SD_00219C48;
typedef struct SG_002FC188 { u8 pad[0x158]; s32 x158; s32 x15C; s32 x160; s32 x164; } SG_002FC188;
typedef struct SA_002E9F50 { u8 pad[3]; u8 x3; } SA_002E9F50;
typedef struct SB_002E9F50 { u8 pad[0x158]; s32 x158; } SB_002E9F50;
typedef struct SG_001F5CF0 { u8 pad[0xF86]; u8 xF86; u8 pad2[0x1B12 - 0xF87]; u8 a1B12[6]; } SG_001F5CF0;
typedef struct S16_001599A8 { s32 v[4]; } S16_001599A8;
typedef struct E8_001078D8 { s32 k; u8 *p; } E8_001078D8;
typedef struct H1_001078D8 { s32 base; s32 n; E8_001078D8 e[4]; } H1_001078D8;
typedef struct H2_001078D8 { s32 base; s32 n; s32 x8; s32 xC; u8 *e[1]; } H2_001078D8;
typedef struct S12_00131AF8 { s32 a; s32 b; s32 c; } S12_00131AF8;
typedef struct P8_00156EA8 { s32 a; s32 b; } P8_00156EA8;
typedef struct SG_001E4B08 { u8 pad[0xFAC]; u8 *xFAC; u8 pad2[0x18E8 - 0xFB0]; s32 x18E8; } SG_001E4B08;
typedef struct N_002E55C8 { u32 tag : 8; u32 size : 24; void *p4; struct N_002E55C8 *prev; struct N_002E55C8 *next; } N_002E55C8;
typedef struct SG_002FAF10 { u8 pad[0x160]; s32 x160; u8 pad2[0x29C - 0x164]; s32 x29C; } SG_002FAF10;
typedef struct SD_002FAF10 { s32 x0; s32 x4; u8 pad[8]; s32 x10; u8 pad2[0x1C]; s32 x30; } SD_002FAF10;
typedef struct BF_00145D30 { u32 lo : 5; u32 b5 : 1; u32 b6 : 1; u32 b7 : 1; u32 hi : 24; } BF_00145D30;
typedef struct { u64 a; u64 b; } V16_00112B00;
typedef struct { u8 pad0[0x150]; s32 f150; s32 f154; u8 pad158[0x128]; s32 f280; } SA_002EF670;
typedef struct { s32 w[12]; u8 pad30[2]; s16 f32; s16 f34; s16 f36; s16 f38; s16 f3A; } SB_002EF670;
struct B2C_001D02E0 { u8 b0 : 1; u8 pad : 3; u8 b4 : 1; };
struct BF10_001FBA50 { u32 pad : 6; u32 b6 : 1; u32 pad2 : 3; u32 b10 : 1; };
struct BF14_001FBA50 { u32 pad : 18; u32 b18 : 1; };
struct S_0021FAF0 { s16 a; s16 m; s16 pad[3]; s16 t; s16 lim; s16 pad2[3]; };
struct O_0023EF70 { u8 pad[0x10]; void (*fn)(struct O_0023EF70 *); };
struct S_00247A08 { u8 pad[0x30]; u16 x30; s16 x32; s16 x34; u16 pad36[2]; u16 x3A; u8 pad3C[0x10]; s16 x4C; u8 pad4E[0xE]; s32 x5C; };
typedef struct { u8 pad[0xF96]; s8 n; u8 pad2[0x25]; s16 *p; } S_001CAA80;
struct S_001C3778 { u8 pad[0xFFC]; u8 *p; s32 pad2; s16 n; };
struct S_001D3B30 { u8 pad[0x7C70]; u16 id[0x80]; u8 v[0x80]; };
struct S_002E0B20 { u8 pad[0x200]; u32 arr[64]; u16 s; u16 n; };
struct E_00303F10 { s32 f0; s32 f4; s32 f8; s32 fC; u8 data[0x10]; };
struct G_00303F10 { u8 pad[0xA950]; struct E_00303F10 e[32]; };
struct E_0030C8F8 { s16 f; u8 pad[0x6E]; };
typedef struct { s64 a; s64 b; } V16_00108FF8;
typedef struct { s32 a, b, c, d; } S16_001F7710;
typedef union { u16 h; f32 f; } UHF_00271B28;
typedef struct { s32 a; s32 b; } S8_0032FD30;
typedef struct { s32 f0; s32 f4; s32 f8; s32 fC; s32 f10; s32 f14; s32 f18; u8 *f1C; } S_00322E00;
typedef struct { s32 a, b, c, d; } Q_0018B060;
struct E16_001EDCF8 { s32 w0; s32 pad[3]; };
struct B_001EDCF8 { u8 pad[0x3A]; u8 idx; u8 cnt; u8 pad2[0x64]; struct E16_001EDCF8 arr[8]; };
typedef struct { s32 count; s32 max; s32 init; s32 wait; u32 attr; u32 option; } Sema_003135A8;
typedef struct { s32 status; void *func; void *stack; s32 size; void *gp; s32 prio; s32 cur; s32 attr; s32 option; s32 pad[3]; } Thr_003135A8;
typedef struct { s32 w[6]; } S24_002059E0;
typedef struct N_00275168 { struct N_00275168 *next; struct N_00275168 *prev; } N_00275168;
typedef struct { u8 *w0; s32 w4; s32 w8; N_00275168 *wC; u8 *w10; u8 *w14; } A_00275168;
typedef struct { u8 pad[0x40]; u8 *n; s32 a; s32 b; s32 c; } B_00275168;
typedef struct { u8 pad[8]; s32 f8; u8 pad2[0x10]; s32 f1C; s32 f20; } S_002F4538;
typedef struct { u8 pad[0x20]; u16 f20; u8 pad2[0x7E]; } P_0028D670;
typedef struct { u8 pad[0x20]; } Q_0028D670;
typedef struct { P_0028D670 *p; Q_0028D670 *q; s32 n; s32 pad; u16 f10; } A_0028D670;
typedef struct { s32 f0; s32 f4; s32 f8; u16 fC; u16 fE; } B_0028D670;
typedef struct { u8 a[3]; u8 b[3]; s16 pos[3]; u8 da[6]; u8 db[6]; s16 vel[3]; s16 mn[3]; s16 mx[3]; } S_00212740;
typedef struct { u8 pad[0x18]; s32 f18; u8 pad2[0x104]; s32 f120; s32 f124; s32 f128; s32 f12C; } S_002F64B8;
typedef struct { u8 pad[0x24]; s32 f24; s32 f28; } S_002FD280;
typedef struct { u8 pad[0x158]; s32 f158; s32 pad15C; s32 f160; s32 f164; } S_002FC810;
typedef struct { u8 pad[0x24]; s32 f24; } S_003229B8;
typedef struct { void *(*f0)(s32, s32, void *, void *); s32 pad[3]; void (*f10)(s32); s32 (*f14)(s32); s32 pad2[16]; s32 (*f58)(s32); } V_0011FF78;
typedef struct { u8 b[4]; } S4_00172740;
typedef struct { u8 b0; u8 cnt; u8 pad[6]; s16 arr[8]; } S20_00303928;
typedef struct { s16 h0; s16 h2; s16 h4; s16 h6; s16 h8; s16 hA; s32 wC; s32 w10; s32 w14; s32 w18; s32 w1C; s32 w20; s32 w24; s32 w28; s32 w2C; s32 w30; s32 w34; } E_00306A80;
typedef struct { u8 pad[0x42C4]; E_00306A80 e[128]; } S_00306A80;
struct S_00257790 { u8 pad[0x28]; s32 a; s32 b; s32 c; };
struct S_001BD0D0 { u8 pad[0x25]; s8 a; s8 b; };
struct S_002F4A88 { u8 pad[0x1C]; s32 x1C; s32 x20; s32 x24; u8 pad2[0x10]; s32 x38; };
struct S_00308A48 { u8 a[0x10]; s32 b0; f32 b4; u8 pad[0x28]; s32 x40; };
struct T_0030F778 { s32 w[4]; };
struct S_00275078 { u8 *p; u8 b; };
struct S_0027EC98 { u8 *p; u8 col[4]; u8 *q; f32 f; u16 h0; u16 h1; u8 *r; };
struct S_002E8E10 { u8 pad[0x10]; s32 a[3]; s32 b[3]; s32 c[3]; s32 d[3]; };
struct T_002178E0 { s16 a; s16 b; };
struct S_002178E0 { struct T_002178E0 e[4]; };
struct E_001512F8 { s32 a; s32 b; u8 *p; u8 pad[2]; u8 c; u8 f; };
struct S_001512F8 { u8 pad[0x64]; struct E_001512F8 e[4]; };
struct S4_0017E598 { u8 b[4]; };
struct S_001F4A30 { u8 pad[0x1B1C]; s32 f1B1C; u8 pad2[0x65]; u8 f1B85; };
typedef struct { u8 x[12]; } S12_00322058;
struct S149360 { s32 x0; s32 x4; s32 x8; f32 xC; f32 x10; u8 pad14[0x10]; f32 x24; f32 x28; f32 x2C; f32 x30; f32 x34; f32 x38; u8 pad3C[0xC]; };
struct E149360 { u8 pad[0x48]; struct S149360 *p; };
struct S1428E0 { u8 pad[0x10C]; u8 bits[16]; };
struct S2F3930 { u8 pad[0x160]; s32 a; s32 b; };
typedef struct { void (*f)(s32, s32); s32 a; s32 b; u16 c; } E_002BA478;
typedef struct { u8 pad[0x44]; s32 type; u8 pad2[0xC]; s32 f54; s32 f58; s32 f5C; s32 f60; s32 f64; s32 f68; } O_0021CD50;
struct S20_00203FD0 { s32 w[5]; };
struct S12_002E50C8 { s32 a; s32 b; s32 c; };
struct S8_00312108 { s8 c[8]; };
typedef struct { u16 n; u8 pad[0xE]; s32 m[64]; u8 f[64]; s32 *p[64]; } S_002E0C48;
typedef struct { s8 b[8]; } S8_003121C8;
typedef struct { u8 pad[0xC7]; u8 c7; u8 pad2[0x68]; } S1_001B77E8;
typedef struct { f32 f0; f32 f4; f32 f8; u8 pad[0x24]; } S2_001B77E8;
typedef struct { u16 h[8]; } E_002F0CB8;
typedef union { f32 f; u32 i; } U_001360F8;
typedef struct { u8 pad[0x257]; u8 n; u16 id[4]; s8 v[4]; } S_001CCCD0;
struct S54 { s32 a, b, c, d, e; };
struct E38 { s16 a; s16 b; s16 c; s16 d; s16 e; s8 pad[10]; s32 f; s8 pad2[0x20]; };
struct BigC { u8 pad[0x42C0]; struct E38 e[128]; };
typedef struct { s32 x0; s32 x4; s32 x8; } Spr_002F62D8;
typedef struct { u8 pad[0xC]; u16 flags; u16 idx; u8 pad2[0x10]; } Ent_002991C0;
typedef struct { u8 pad[0xC]; u16 flags; u16 idx; u8 pad2[0x10]; } Ent_00299528;
typedef struct { u8 p[0x5C]; s32 t[1]; } A_0024FAB0;
typedef struct { u8 pad[8]; u16 f; u16 s; } P_0013D140;
typedef struct { u32 a:1; u32 f:1; u32 r:30; } BF_0013FD00;
typedef struct { u8 pad[0xB18]; s32 x[10]; BF_0013FD00 y[5]; u16 m; } S_0013FD00;
typedef struct { u16 e[257]; } T_001EFD20;
typedef struct { s32 id; u8 pad[0xC8]; } E_001F1EF8;
typedef struct { u8 pad[0xD]; u8 head; u8 n; u8 pad2[0x31]; E_001F1EF8 e[8]; } Q_001F1EF8;
typedef struct { u8 b[0x400]; } B400_001A7F10;
typedef struct { s16 on; s16 t; s16 s0; s16 s1; u8 sc[4]; s16 e0; s16 e1; u8 ec[4]; s16 c0; s16 c1; u8 cc[4]; u8 sa; u8 ea; u8 ca; } F_00237840;
typedef struct { u8 p0[0x140]; u16 a140[8]; u16 a150[17]; u16 a172[9]; u16 a184[8]; u16 a194[9]; u16 a1A6[8]; u16 a1B6[1]; } T_00379E80;
typedef struct { u8 pad[0x7E10]; u8 a[1]; } T_0036C710;
typedef struct { u8 pad[0x34]; s32 a[1]; } T_005AA480;
typedef struct { u8 p0[0x11E]; u16 a11E[8]; u16 a12E[9]; u16 a140x[8]; u16 a150x[9]; u16 a162[8]; } T2_00379E80;
typedef struct { u8 pad[0x10]; struct { s32 v; s32 b; s32 c; } e[1]; } T3_00379E80;
typedef struct { u8 pad[0x18A8]; s32 a; s32 b; } T_0036A8D0;
typedef struct { u8 pad[0x28B40]; s32 v; } T_004BBC00;
typedef struct { u8 p0[0x11]; s8 a11; u8 p1[0x12]; s8 a24; } T4_0036A8D0;
typedef struct { u8 pad[0x18B0]; s32 a; s32 b; } T5_0036A8D0;
typedef struct { u8 p0[0x20]; s32 x20; u8 p1[0x1B57]; u8 x1B7B; } T6_0036A8D0;
typedef struct { u8 pad[0x780C]; s8 a[1]; } T7_0036C710;
typedef struct { u8 pad[0xC2]; u8 a[1]; } T_003670B0;
typedef struct { u8 pad[0x27EC0]; s32 v; } T2_004BBC00;
typedef struct { u8 pad[0x28190]; f32 x; f32 y; f32 z; } T3_004BBC00;
typedef struct { u8 p0[0x1008]; u8 a1008; u8 a1009; u8 p1[0x12]; s32 a101C; s32 a1020; f32 a1024; } T8_0036A8D0;
typedef struct { u8 p0[0x1057]; u8 a[1]; } T9_0036A8D0;
typedef struct { u8 p0[0x18B8]; u8 i; u8 on; } TA_0036A8D0;
typedef struct { u8 pad[0x29574]; s32 v; } T4_004BBC00;
typedef struct { s16 a; u8 p[8]; s16 x; u8 q[8]; } E14_0021FD00;
typedef struct { u8 pad[0x8120]; s16 a[1]; } TB_0036C710;
typedef struct { u8 pad[0x13]; u8 a; u8 q[8]; } E1C_0015B108;
typedef struct { u8 p[4]; s16 a; s16 b; u8 q[0x14]; } E1C_0015B140;
typedef struct { s32 a; u8 *p; u8 q[24]; } E20_0029D338;
typedef struct { u8 p[3]; u8 a; u8 q[0x18]; } E1C3_0015B1D0;
typedef struct { u8 pad[0x28B40]; u32 n; s32 x; u8 *tbl; } TD_004BBC00;
typedef struct { u8 pad[0x27EA0]; s32 f; u8 p2[0x16C8]; s32 on; } TF_004BBC00;
typedef struct { u8 pad[0x77E8]; u8 a[3]; } TG_0036C710;
typedef struct { u8 pad[0xD3C8]; u8 a[0xE]; } TH_0036C710;
typedef struct LN_001B14A8 { s32 pad; struct LN_001B14A8 *next; struct LN_001B14A8 *prev; } LN_001B14A8;
typedef struct { u8 a; u8 b; u8 pad[0x1A]; } E1C_004B13D0;
/* Stores the caller's return address ($ra) into v, as the original error-report macro did. */
#define GET_RA(v) __asm__ volatile ("daddu $15, $29, $0\n\tsw $31, 0($15)" : "=m"(v) : : "$15")
/* Stores $ra at the address of v (the original assert/trace macros). */
#define SAVE_RA(v) __asm__ volatile ("daddu $15, %0, $0\n\tsw $31, 0($15)" : : "r"(&(v)) : "$15", "memory")
#include "names.h"
#include "include_asm.h"

/* newlib FILE (0x58 bytes); data is the struct _reent * */
typedef struct NewlibFILE { u8 *p; s32 r; s32 w; s16 flags; s16 file; u8 *bf_base; s32 bf_size; s32 lbfsize; void *cookie; void *read; void *write; void *seek; void *close; u8 *ub_base; s32 ub_size; u8 *up; s32 ur; u8 ubuf[3]; u8 nbuf[1]; u8 *lb_base; s32 lb_size; s32 blksize; s32 offset; u8 *data; } NewlibFILE;

/* libgcc soft-float unpacked number (fp-bit.c fp_number_type), double and float forms */
typedef struct { u32 cls; s32 sign; s32 exp; s32 pad; u64 frac; } FPD;
typedef struct { u32 cls; s32 sign; s32 exp; u32 frac; } FPF;
/* fp-bit.c FLO_union_type: raw IEEE bits with the bitfield view unpack_* reads */
typedef union { f32 value; u32 raw; struct { u32 fraction:23; u32 exp:8; u32 sign:1; } bits; } FUF;
typedef union { s64 value; u64 raw; struct { u64 fraction:52; u32 exp:11; u32 sign:1; } bits; } FUD;
/* fp-bit.c class predicates (inline helpers; class: 0 SNAN, 1 QNAN, 2 ZERO, 3 NUMBER, 4 INFINITY) */
static __inline__ s32 fpd_isnan(FPD *x) { return x->cls == 0 || x->cls == 1; }
static __inline__ s32 fpd_isinf(FPD *x) { return x->cls == 4; }
static __inline__ s32 fpd_iszero(FPD *x) { return x->cls == 2; }
static __inline__ s32 fpf_isnan(FPF *x) { return x->cls == 0 || x->cls == 1; }
static __inline__ s32 fpf_isinf(FPF *x) { return x->cls == 4; }
static __inline__ s32 fpf_iszero(FPF *x) { return x->cls == 2; }

/* libgcc2 DWunion: a 64-bit value split into 32-bit halves (little-endian) */
typedef union { struct { s32 low, high; } s; s64 ll; } DWU;

/* newlib/fdlibm IEEE word access (math_private.h); the do/while(0) bodies matter for matching */
typedef union { double value; struct { u32 lsw; u32 msw; } parts; } ieee_double_shape_type;
typedef union { f32 value; u32 word; } ieee_float_shape_type;
#define GET_HIGH_WORD(i, d) do { ieee_double_shape_type gh_u; gh_u.value = (d); (i) = gh_u.parts.msw; } while (0)
#define SET_HIGH_WORD(d, v) do { ieee_double_shape_type sh_u; sh_u.value = (d); sh_u.parts.msw = (v); (d) = sh_u.value; } while (0)
#define EXTRACT_WORDS(ix0, ix1, d) do { ieee_double_shape_type ew_u; ew_u.value = (d); (ix0) = ew_u.parts.msw; (ix1) = ew_u.parts.lsw; } while (0)
#define INSERT_WORDS(d, ix0, ix1) do { ieee_double_shape_type iw_u; iw_u.parts.msw = (ix0); iw_u.parts.lsw = (ix1); (d) = iw_u.value; } while (0)
#define GET_FLOAT_WORD(i, d) do { ieee_float_shape_type gf_u; gf_u.value = (d); (i) = gf_u.word; } while (0)
#define SET_FLOAT_WORD(d, i) do { ieee_float_shape_type sf_u; sf_u.word = (i); (d) = sf_u.value; } while (0)

/* fdlibm/newlib struct exception (passed to matherr by the math wrappers) */
/* SCE libsif command packet header and DMA descriptor (sceSifCmdHdr / sceSifDmaData) */
typedef struct { u32 psize:8; u32 dsize:24; s32 dest; s32 cid; s32 opt; } SifHdr;
typedef struct { s32 src; s32 dest; s32 size; s32 attr; } SifDma;
/* 16-byte entries of D_0053F420 (countdown_draw_gauge_002303E0 and neighbours) */
typedef struct { s16 unk0; s16 unk2; s32 unk4; s32 unk8; s32 unkC; } D_0053F420_t;
typedef struct { s32 type; u8 *name; double arg1; double arg2; double retval; s32 err; } MathExc;
typedef struct M_002470C8 { u8 pad0[0x1C]; s32 (*x1C)(void *, s16 *, s32); u8 pad20[8]; s32 x28; s16 x2C[2]; u16 x30; s16 x32; s16 x34; u8 pad36[4]; u16 x3A; u8 pad3C[6]; u8 x42; u8 pad43[2]; u8 x45; u8 x46; u8 pad47; s8 x48; u8 pad49; s16 x4A; s16 x4C; u8 pad4E[8]; s16 x56; u8 pad58[4]; s32 x5C[10]; s32 x84; u8 pad88[0x10]; s32 x98; } M_002470C8;
typedef struct E4_01C80000 { u16 x0; u8 x2; u8 x3; } E4_01C80000;
typedef struct M_00232388 { u8 pad0[0x1C]; s32 (*x1C)(void *, s32, s32); u8 pad20[8]; s32 x28; s16 x2C; u8 pad2E[2]; u16 x30; u8 pad32[6]; u16 x38; u8 pad3A[0xE]; s8 x48; u8 pad49; s16 x4A; s16 x4C; u8 pad4E[0xE]; s32 x5C[1]; } M_00232388;
typedef struct M_0024B370 { u8 pad0[0x28]; s32 x28; u8 pad2C[0x1C]; s8 x48; u8 pad49[3]; s16 x4C; u8 pad4E[0x12]; s32 x60; s32 x64; s32 x68; u8 pad6C[0x18]; s32 x84; } M_0024B370;
typedef struct M_005AC730 { u8 *x0[12]; u16 x30; u16 x32; u16 x34; u16 x36; s16 x38; u16 x3A; } M_005AC730;
typedef struct M_0046B3F0 { u8 pad0[0x150]; s32 x150; s32 x154; u8 pad158[0x128]; s32 x280; s32 x284; u8 pad288[0x14]; s32 x29C; } M_0046B3F0;
typedef struct M_00231A30 { u8 pad0[0x28]; s32 x28; s16 x2C; u8 pad2E[9]; u8 x37; u8 pad38[0x10]; s8 x48; u8 pad49[3]; s16 x4C; u8 pad4E[0xE]; s32 x5C; u8 pad60[0x34]; s32 x94; } M_00231A30;
typedef struct M_00251E20 { u8 pad0[0x28]; s32 x28; u8 pad2C[0x16]; u8 x42; u8 pad43[2]; u8 x45; u8 pad46[2]; s8 x48; u8 pad49[0x13]; s32 v[6]; u8 pad74[0x24]; s32 x98; } M_00251E20;
typedef struct M_00242218 { u8 pad0[0x1C]; s32 (*x1C)(void *, s32, s32); u8 pad20[8]; s32 x28; s16 x2C[2]; u16 x30; s16 x32; s16 x34; u8 pad36; u8 x37; u8 pad38[2]; u16 x3A; u8 pad3C[6]; u8 x42; u8 pad43[2]; u8 x45; u8 pad46[2]; s8 x48; u8 pad49; s16 x4A; s16 x4C; } M_00242218;
typedef struct M_0024EEE8 { u8 pad0[0x1C]; void *x1C; u8 pad20[8]; s32 x28; s16 x2C[2]; u16 x30; s16 x32; s16 x34; u8 pad36[0xC]; u8 x42; u8 x43; u8 pad44; u8 x45; u8 pad46[2]; s8 x48; u8 pad49[3]; s16 x4C; u8 pad4E[0xE]; s32 x5C[15]; s32 x98; } M_0024EEE8;

/* Script actor (atel_op_set_pos_40_int_001363D8/atel_op_set_pos_44_int_00136448): bit 16 of +0x34 marks a changed field */
typedef struct { u8 pad0[0x34]; u32 lo34 : 16; u32 f16 : 1; u32 hi34 : 15; u8 pad38[8]; f32 x40; f32 x44; } T_001363D8;

/* Script value stack: count, 20 values, 20 type bytes (1 = int, else float); atel_pop_int_0014A470 pops */
typedef struct { s32 sp; union { s32 i; f32 f; } v[20]; u8 type[20]; } ScrStk;

/* Linked node list (D_005AA468; kobreak_tilt_shards_002E68D0): bit 0 of flags marks a processed node */
typedef struct T_2E68D0 { u8 pad0[8]; struct T_2E68D0 *next; u16 flags; u8 padE[2]; f32 x10; f32 x14; u8 pad18[8]; f32 x20; f32 x24; } T_2E68D0;
/* 18-byte table copied by value into a local (mapid_chr_start_jump_0012AE98) */
typedef struct { s8 c[18]; } S18;
/* Singly linked list with a cursor (D_00359710; obstacle_remove_all_0012E7D8, obstacle_remove_all_2_0012F8D8) */
typedef struct LNode { struct LNode *next; } LNode;
typedef struct { LNode *head; LNode *iter; s32 x8; s32 count; } LList;

/* VU0: transform the four row vectors of v by matrix m into d. A macro: each use needs its own asm
   statement, or the identical tails of the switch cases get cross-jumped. */
#define VU0_MUL_ROWS(d, m, v) __asm__ volatile( \
        "lqc2 $vf27, 0x0(%1)\n\t" \
        "lqc2 $vf28, 0x10(%1)\n\t" \
        "lqc2 $vf29, 0x20(%1)\n\t" \
        "lqc2 $vf30, 0x30(%1)\n\t" \
        "lqc2 $vf31, 0x0(%2)\n\t" \
        ".word 0x4BFFD9BC\n\t.word 0x4BFFE0BD\n\t.word 0x4BFFE8BE\n\t.word 0x4BFFF68B\n\t" \
        "sqc2 $vf26, 0x0(%0)\n\t" \
        "lqc2 $vf31, 0x10(%2)\n\t" \
        ".word 0x4BFFD9BC\n\t.word 0x4BFFE0BD\n\t.word 0x4BFFE8BE\n\t.word 0x4BFFF68B\n\t" \
        "sqc2 $vf26, 0x10(%0)\n\t" \
        "lqc2 $vf31, 0x20(%2)\n\t" \
        ".word 0x4BFFD9BC\n\t.word 0x4BFFE0BD\n\t.word 0x4BFFE8BE\n\t.word 0x4BFFF68B\n\t" \
        "sqc2 $vf26, 0x20(%0)\n\t" \
        "lqc2 $vf31, 0x30(%2)\n\t" \
        ".word 0x4BFFD9BC\n\t.word 0x4BFFE0BD\n\t.word 0x4BFFE8BE\n\t.word 0x4BFFF68B\n\t" \
        "sqc2 $vf26, 0x30(%0)" \
        : : "r"(d), "r"(m), "r"(v) : "memory")

/* VU0 macro-mode 4x4 matrix multiply: d = b * a (vf24-31, ACC). */
#define VU0_MUL_MATRIX(d, a, b) __asm__ __volatile__( \
    "lqc2 $vf28, 0x0(%1)\n" \
    "lqc2 $vf29, 0x10(%1)\n" \
    "lqc2 $vf30, 0x20(%1)\n" \
    "lqc2 $vf31, 0x30(%1)\n" \
    "lqc2 $vf24, 0x0(%2)\n" \
    "lqc2 $vf25, 0x10(%2)\n" \
    "lqc2 $vf26, 0x20(%2)\n" \
    "lqc2 $vf27, 0x30(%2)\n" \
    ".word 0x4BF8E1BC\n.word 0x4BF8E8BD\n.word 0x4BF8F0BE\n.word 0x4BF8FE0B\n" \
    ".word 0x4BF9E1BC\n.word 0x4BF9E8BD\n.word 0x4BF9F0BE\n.word 0x4BF9FE4B\n" \
    ".word 0x4BFAE1BC\n.word 0x4BFAE8BD\n.word 0x4BFAF0BE\n.word 0x4BFAFE8B\n" \
    ".word 0x4BFBE1BC\n.word 0x4BFBE8BD\n.word 0x4BFBF0BE\n.word 0x4BFBFECB\n" \
    "sqc2 $vf24, 0x0(%0)\n" \
    "sqc2 $vf25, 0x10(%0)\n" \
    "sqc2 $vf26, 0x20(%0)\n" \
    "sqc2 $vf27, 0x30(%0)\n" \
    : : "r"(d), "r"(a), "r"(b) : "memory")

/* VU0 R-register random float in [0,1) (vrnext/vrinit); clobbers $2/$3. */
static inline f32 vu0_rand(void) {
    f32 r;
    __asm__ __volatile__(
        "lui $2, 0x3F80\n"
        "qmtc2.ni $2, $vf2\n"
        "lui $2, 0x3FF1\n"
        "ori $2, $2, 0x9120\n"
        "qmtc2.ni $2, $vf4\n"
        ".word 0x4BE1043C\n"
        ".word 0x4A2408C4\n"
        ".word 0x4B02086C\n"
        "qmfc2.ni %0, $vf1\n"
        ".word 0x4A601C3E\n"
        : "=r"(r) : : "$2", "$3", "memory");
    return r;
}

/* VU0 scale the three rows of a matrix by v.x/v.y/v.z (vf9-12). */
#define VU0_SCALE_MATRIX(m, v) __asm__ __volatile__( \
    "lqc2 $vf9, 0x0(%1)\n" \
    "lqc2 $vf10, 0x0(%0)\n" \
    "lqc2 $vf11, 0x10(%0)\n" \
    "lqc2 $vf12, 0x20(%0)\n" \
    ".word 0x4BC95298\n" \
    ".word 0x4BC95AD9\n" \
    ".word 0x4BC9631A\n" \
    "sqc2 $vf10, 0x0(%0)\n" \
    "sqc2 $vf11, 0x10(%0)\n" \
    "sqc2 $vf12, 0x20(%0)\n" \
    : : "r"(m), "r"(v) : "memory")

/* Unaligned 32-bit field read with lwl/lwr (extract_cie_info) */
typedef struct { s32 v; } __attribute__((packed)) UA32;

/* 64-bit flag word at +0x1A8 of the object chr_update_move_velocity_0010CE58 updates (only bits 49/52/57 known) */
typedef struct { u64 lo:49; u64 b49:1; u64 m:2; u64 b52:1; u64 n:4; u64 b57:1; u64 hi:6; } BF1A8;

/* 64-byte block copied with ld/sd pairs (a 4x4 float matrix; map_obj_add_transform_00183F10) */
typedef struct { u64 d[8]; } Q64;

/* newlib mprec Bigint (_multadd = multadd) */
typedef struct Bigint { struct Bigint *next; s32 k, maxwds, sign, wds; u32 x[1]; } Bigint;
/* 16-byte block copied with two ld/sd pairs (two xyzw position vectors; chr_set_position_00116F48) */
typedef struct { u64 d[2]; } Q16;
/* Degrees to radians, wrapped into [-pi, pi]; inlined into script commands (chr_op_model_set_angle_10AB98_00165968, chr_op_model_set_angles_10DC18_00166318) */
static inline f32 DegToRadWrap(f32 d) {
    f32 r = d * 3.14159202575683594f / 180.0f;
    while (r > 3.14159202575683594f) r -= 6.28318405151367188f;
    while (r < -3.14159202575683594f) r += 6.28318405151367188f;
    return r;
}
/* Integer clamp, inlined into the script-value writers (atel_var_store_int_0014A758, atel_var_store_float_0014A880) */
static inline s32 clamp_s32(s32 v, s32 lo, s32 hi) { if (v < lo) v = lo; if (v > hi) v = hi; return v; }
/* IOP/SIF DMA request slot table entry (D_005B4BD0; libpad_send_act_direct_dma_00320F20) */
typedef struct { s32 x0; s32 *buf; s32 dst; s32 id; s32 x10; u8 pad[8]; } E_005B4BD0;
/* map_obj_set_transform_00183C88 */
typedef struct { u8 pad[0x10]; S64x8 m; S16_001599A8 v50; S16_001599A8 v60; u8 pad70[0x16]; u16 x86; u8 pad88[0x38]; } E_00183C88;
/* draw_gradient_quad_h_corners_00207710 */
typedef union { u64 d; s32 w[2]; } U8_00207710;
/* draw_setup_icon_texture_state_0020E3E0 */
typedef union { u64 d; s32 w[2]; } U8_0020E3E0;
/* ppp_trail_draw_list_002752A8 */
typedef struct {
    s32 x0;
    u8 **x4;
    u8 *x8;
    s32 xC;
    s32 x10;
    u64 *x14;
    s64 x18;
    s64 x20;
    s32 x28;
} S_002752A8;
/* scePadInfoAct */
typedef struct { u8 pad[0x30]; u8 e[9][4]; u8 pad2[0x40]; } P_00321550b;
/* scePadInfoComb */
typedef struct { u8 pad[0x40]; u8 e[9][4]; u8 pad2[0x40]; } P_00321550;
/* btlwin_reset_menu_memory_002208E8 */
typedef struct {
    u8 pad[6];
    u16 v[4];
    u8 rest[6];
} Unk0053C5F8;
/* kydraw_flat_quad_002EC9C8 */
typedef struct { s16 x, y; } Pt_002EC9C8;
/* frame_init */
typedef struct { s32 *array; s32 count; } FdeVec_0033A6D8;
/* frame_init */
typedef struct { FdeVec_0033A6D8 linear; FdeVec_0033A6D8 erratic; } FdeAccu_0033A6D8;
/* frame_init */
typedef struct { u32 pc_begin; u32 pc_end; s32 *fde_begin; s32 **fde_array; s32 count; } FdeObj_0033A6D8;
/* libgcc2 (gcc 2.95) EH region table types */
typedef struct exception_table {
    void *start_region;
    void *end_region;
    void *exception_handler;
    void *match_info;
} exception_table;
typedef struct exception_lang_info { s16 language; s16 version; } exception_lang_info;
typedef struct exception_descriptor {
    void *runtime_id_field;
    exception_lang_info lang;
    exception_table table[1];
} exception_descriptor;
typedef void *(*__eh_matcher)(void *, void *, void *);
typedef struct __eh_info { __eh_matcher match_function; s16 language; s16 version; } __eh_info;
/* kz_cam_rect_overlap_ratio_0030A820: rectangle passed by value */
typedef struct { s16 x; s16 y; s16 w; s16 h; } R_0030A820;
/* gfx_draw_scroll_layer_0023B390: stack request block */
typedef struct {
    s32 f0;
    s32 f4;
    u8 f8;
    u8 f9;
    s32 fC;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1C;
    u8 *f20;
    s32 f24[4];
    s32 f34;
    s64 f38;
    s32 f40;
    s32 f44;
    u8 pad[0x28];
} S_0023B390;
/* btl_move_turn_toward_00201508 */
typedef struct {
    u8 pad0[0x3A];
    u16 fl;
    u8 pad3C[0x20];
    s16 h[8];
    f32 a6C[4];
    f32 p7C[2];
    f32 l84[2];
    f32 m8C[2];
} T201508;
/* movie_audio_queue_pcm_0016E338: block copy */
typedef struct { u8 b[0x6400]; } B6400_0016E338;
/* kydraw_slanted_quad_002EE888: inlined body of kydraw_put_prim_reg_002EEFC8 (two scratchpad GIF packets) */
static inline void spr_tag_002EEFC8(u64 a) {
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[0] = 0x1400000000000001;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[1] = 0;
    ((Spr_002F62D8 *)0x70000000)->x8 += 0x10;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[0] = a;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[1] = 0;
    ((Spr_002F62D8 *)0x70000000)->x8 += 0x10;
}
/* rcbg_guide_mark_visited_001A6E00: 13-byte rodata blocks copied to the stack */
struct T_001A6E00 { s8 b[13]; };
/* scrfx_draw_fullscreen_quad_001AFCC8 */
typedef union { u64 d[2]; u32 w[4]; } Q_001AFCC8;
/* btl_move_predict_position_00203188 */
typedef struct { u8 b[0xC0]; } BUF_00203188;
/* btl_set_chr_ability_001CBA68 */
typedef struct {
    u8 pad0[0x14];
    u16 a14[0x94];
    u16 a13C[2];
    u16 a140[0x10];
    u16 a160[8];
} Unk620;
/* menu_draw_panel_3d_0023AF60 */
typedef struct { s16 x; s16 y; } P_0023AF60;
/* btlwin_get_submenu_info_00228128 */
typedef struct { u8 b[0x88]; } S88_00228128;
/* ffx_pad_process_sample_00314340 */
typedef struct E20_00314340 { u8 b0; u8 b1; u16 h2; u16 h4; u16 h6; u16 h8; u16 hA; u8 c[16]; u16 h1C; u16 h1E; } E20_00314340;
/* mscd_decompress_chunk_00172E20 */
typedef struct { u8 x[0x1800]; } S1800;
/* btl_sum_equipment_stat_bonuses_001FF9B0 */
typedef struct { s32 w[20]; } Blk50_001FF9B0;
/* ffx_frame_begin_002911B0 */
typedef struct { u64 d[16]; } Blk80_002911B0;
/* __frame_state_for */
typedef struct { u32 cfa; u32 eh_ptr; s64 cfa_offset; s64 args_size; s64 reg_or_offset[80]; u16 cfa_reg; u16 retaddr_column; s8 saved[80]; } FrameState;
/* __frame_state_for */
typedef struct { FrameState s; void *saved_state; } FrameStateInternal;
/* class_type_dcast_0033B628 */
typedef u8 *(*DcastFn)(u8 *, u8 *, s32, u8 *, u8 *, u8 *);
/* sceGsSetDefLoadImage */
typedef struct {
    u64 NLOOP : 15; u64 EOP : 1; u64 pad16 : 16; u64 id : 14; u64 PRE : 1; u64 PRIM : 11; u64 FLG : 2; u64 NREG : 4;
    u64 REGS0 : 4; u64 REGS1 : 4; u64 REGS2 : 4; u64 REGS3 : 4; u64 REGS4 : 4; u64 REGS5 : 4; u64 REGS6 : 4; u64 REGS7 : 4;
    u64 REGS8 : 4; u64 REGS9 : 4; u64 REGS10 : 4; u64 REGS11 : 4; u64 REGS12 : 4; u64 REGS13 : 4; u64 REGS14 : 4; u64 REGS15 : 4;
} GifTag_0031D7E0;
/* sceSymlink */
typedef struct { s32 sema; s32 *res; s32 n; s8 a[0x400]; s8 b[0x400]; } T_0034FB48;
/* mscd_queue_read_sector_00173D40 */
typedef struct { s32 x0; s32 x4; s32 x8; s32 xC; s32 x10; s32 x14; s32 x18; s32 x1C; s32 x20; s32 x24; s32 x28; s32 x2C; u8 x30; s8 x31; u8 x32; u8 x33; u8 x34; u8 pad35[3]; } E_005B7EC0;
/* btl_command_queue_remove_all_001F1828 */
typedef struct { s32 w[0x33]; } Blk_CC_001F1828;
/* mpeg_parse_stream_key_00332750 */
typedef struct { u64 val; u64 mask; } Ent_00475808;
/* dng_draw_rotated_quad_00306040 */
typedef struct { f32 x, y, z, w; } V4f_00306040;
/* dng_draw_rotated_quad_00306040 */
typedef struct { s32 x, y, z, w; } V4i_00306040;
/* _vfprintf_r (newlib _vfprintf_r) */
typedef struct { void *iov_base; s32 iov_len; } NewlibIov;
typedef struct { NewlibIov *uio_iov; s32 uio_iovcnt; s32 uio_resid; } NewlibUio;
/* ppp_particle_emit_0028A698 */
typedef struct { s16 x, y, z; } S6_0028A698;
/* ppp_spray_emit_one_00287368 */
typedef struct { s16 x, y, z; } Key6_00287368;
typedef struct { s16 id; s16 n; u16 *idx; } KeyEnt_00287368;
/* dng_dig_corridor_003008F0 */
typedef struct {
    s16 x;
    s16 y;
    s16 unk4[3];
    s16 unkA;
    s32 unkC;
} DunRoom_003008F0;
typedef struct {
    s16 x1;
    s16 y1;
    s16 x2;
    s16 y2;
    s16 m;
    s16 dir;
    s16 pad[2];
} DunCorr_003008F0;
typedef struct {
    u8 pad[0x4030];
    u8 cost[28];
    DunRoom_003008F0 rooms[3][3];
    DunCorr_003008F0 corr[25];
} Dun_003008F0;
typedef struct {
    u8 unk0;
    u8 n;
    u8 pad2[0xE];
    s16 x[8];
    s16 y[4];
    s16 dir[4];
    u8 rest[0x100];
} RoomExits_003008F0;
/* atel_vm_execute_0014E370 */
typedef struct {
    u32 b0 : 1;
    u32 b1 : 1;
    u32 b2 : 1;
    u32 b3 : 1;
    u32 b4 : 6;
    u32 state : 3;
    u32 b13 : 9;
    u32 b22 : 1;
    u32 b23 : 8;
    u32 b31 : 1;
} ScrFlags_0014E370;
/* draw_build_window_packet_00211C10 */
typedef union { u64 d[2]; s32 w[4]; } GifTag_00211C10;
/* mscd_init_001741B8 */
typedef struct W_001741B8 { u8 pad0[0x28]; s32 x28; s32 x2C; } W_001741B8;
/* rcdt_rsd_load_material_file_001ADE70 */
typedef struct {
    s32 flags;
    u8 pad04[0x20];
    s32 x24;
    u8 pad28[8];
    s32 uv[8];
    u8 col[4][4];
} RsdPoly_001ADE70;
typedef struct {
    u8 pad00[0x10];
    s32 cnt;
    RsdPoly_001ADE70 *polys;
} RsdObj_001ADE70;
/* ffx_debug_camera_and_controls_0029ADC0 */
typedef struct DbgCam_0029ADC0 {
    s8 x0; s8 x1; u8 pad2[4]; s16 x6; s16 x8; s16 xA; s8 xC; u8 padD; s8 xE; u8 padF;
    s8 x10; u8 pad11[4]; s8 x15; u8 pad16[2]; s32 x18; u8 pad1C[0x18]; s32 x34; u8 pad38[6];
    s8 x3E; s8 x3F; s32 x40; u8 pad44; s8 x45; u8 pad46[4]; s8 x4A; s8 x4B; s8 x4C; s8 x4D; s8 x4E;
} DbgCam_0029ADC0;
typedef struct CamObj_0029ADC0 { u8 pad0[0x10]; s16 *tbl[4]; u8 *x20; } CamObj_0029ADC0;
/* ppp_particle2_randomize_params_0028C638 */
typedef struct { u64 x0 : 8; u64 x8 : 1; u64 x9 : 1; u64 rest : 54; } Bf_0028C638;
typedef struct { u8 type; u8 rnd; u16 amp; s16 time; s16 dur; f32 x8; s32 xC; f32 x10; f32 x14; f32 x18; s32 x1C; u8 count; u8 mode; } E_001BB110;
#endif /* COMMON_H */
