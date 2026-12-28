
void mem_free_00127188(s32 arg0, s32 arg1) {
    mem_free_core_001263E8(arg0, arg1 + 1);
}

s32 mem_alloc_tmp_00127190(s32 arg0) {
    s32 r = mem_alloc_named_00126F68(arg0, 5, (s32)D_0047AD60, 0x6D);
    return r;
}

s32 mem_alloc_dev_only_001271B8(s32 arg0) {
    s32 r = mem_alloc_if_dev_00127018(arg0, 5, (s32)D_0047AD60, 0x71);
    return r;
}

void mem_free_tmp_001271E0(s32 arg0) {
    mem_free_00127188(arg0, 5);
}

s32 mem_realloc_heap1_001271E8(s32 arg0, s32 arg1) {
    s32 r = mem_realloc_core_00125EF0(1, 5, arg0, arg1);
    return r;
}

s32 mem_realloc_heap0_00127210(s32 arg0, s32 arg1) {
    s32 r = mem_realloc_core_00125EF0(0, 5, arg0, arg1);
    return r;
}

s32 str_dup_dev_heap_00127238(s32 a) {
    s32 r = ((s32 (*)(s32, s32))strcpy)(((s32 (*)(s32))mem_alloc_dev_only_001271B8)(((s32 (*)(s32))strlen)(a) + 1), a);
    return r;
}

extern s32 D_0049B23C;
s32 malloc_wrapper_00127270(s32 a) {
    SAVE_RA(D_0049B23C);
    ((void (*)(s32))mem_record_caller_address_00125510)(D_0049B23C);
    ((void (*)(s32, s32, s32, s32, s32))mem_alloc_core_00125AF0)(0, 0, 0xE, a, 0);
}

void free_wrapper_001272C0(s32 arg0) {
    mem_free_core_001263E8(arg0, 0xE);
}

s32 str_dup_001272C8(s32 a) {
    s32 r = strcpy(mem_alloc_named_00126F68(strlen(a) + 1, 0xD, (s32)D_0047AD60, 0x9A), a);
    return r;
}

s32 mem_realloc_string_00127310(s32 arg0, s32 arg1) {
    s32 r = mem_realloc_core_00125EF0(0, 0xD, arg0, arg1);
    return r;
}

s32 gfx_pkt_get_base_00127338(void) {
    return D_0049B248;
}

void gfx_pkt_set_buffer_00127348(s32 a) {
    if (a) D_0049B248 = a;
    else { s32 *p = &D_0049B248;
    *p = sys_get_stack_top_003543C8_00105830();
    } D_0049B240 = 1;
}

typedef union { u64 d[2]; u128 q; } U_00127390;
extern s32 D_0049B244;
extern s32 D_0049B24C;
void gfx_pkt_begin_gif_tag_00127390(void) {
    U_00127390 *q;
    s32 n;
    *(u128 *)((D_0049B240 << 4) + D_0049B248) = 0;
    n = D_0049B240;
    q = (U_00127390 *)(D_0049B248 + (n << 4));
    D_0049B24C = (s32)q;
    D_0049B244 = n;
    q->d[0] = 0x10000000000004D2UL;
    q->d[1] = 0xE;
    D_0049B240 = n + 1;
}

void gfx_pkt_reserve_header_001273F8(void) {
    D_0049B240 = 3;
}

typedef union { u128 q; struct { s32 w0; s32 w1; s32 w2; s32 w3; } w; } Q_00127408;
typedef struct { Q_00127408 h; u64 d10; s32 w18; s32 w1C; u64 d20; u64 d28; } P_00127408;
s32 gfx_pkt_close_dma_chain_00127408(void) {
    s32 n = D_0049B240;
    P_00127408 *p = (P_00127408 *)D_0049B248;
    p->h.q = 0;
    p->h.w.w0 = (n - 1) | 0x10000000;
    p->w18 = 0x10000000;
    p->w1C = (n - 2) | 0x50000000;
    p->d20 = (u64)(u32)((n - 3) | 0x8000) | ((u64)0x8000 << 45);
    p->d28 = 0xE;
    p->d10 = 0;
    return (s32)p + (n << 4);
}
__asm__(".balign 8");

void gfx_wait_dma_sync_00127480(void) {
    sceDmaSync(D_003514CC, 0, 0);
}

typedef struct { u64 nloop : 15; u64 rest : 49; } Tag_00127498;
typedef union { u64 d[2]; u128 q; s32 w[4]; } Qu_00127498;
typedef union { u128 q; s32 w; } Dt_00127498;

void gfx_pkt_end_and_send_00127498(void) {
    Qu_00127498 *q = (Qu_00127498 *)((D_0049B240 << 4) + D_0049B248);
    ((Tag_00127498 *)D_0049B24C)->nloop = D_0049B240 - D_0049B244 - 1;
    q->d[0] = 0x1000000000008001;
    q->d[1] = 0xF;
    D_0049B240++;
    ((Dt_00127498 *)D_0049B248)->q = 0;
    ((Dt_00127498 *)D_0049B248)->w = D_0049B240 | 0x70000000;
    FlushCache(0);
    sceDmaSync(D_003514CC, 0, 0);
    sceDmaSend(D_003514CC, D_0049B248);
}

typedef struct { u64 d; u64 a; } Gs_00127560;
typedef union { u64 d; s32 w[2]; } Cnt_00127560;
void gfx_pkt_set_prim_00127560(s32 v) {
    Gs_00127560 *q = (Gs_00127560 *)((D_0049B240 << 4) + D_0049B248);
    q->d = v;
    q->a = 0;
    ((Cnt_00127560 *)&D_0049B240)->w[0]++;
}
__asm__(".balign 8");

typedef struct { u64 d; u64 a; } Gs_00127590; typedef union { u64 d; s32 w[2]; } Cnt_00127590;
void gfx_pkt_set_rgbaq_00127590(s32 r, s32 g, s32 b, s32 a) {
    Gs_00127590 *q = (Gs_00127590 *)((D_0049B240 << 4) + D_0049B248);
    q->d = (u64)r | ((u64)g << 8) | ((u64)b << 16) | ((u64)a << 24);
    q->a = 1;
    ((Cnt_00127590 *)&D_0049B240)->w[0]++;
}

typedef struct { u64 d; u64 a; } Gs_001275D8; typedef union { u64 d; s32 w[2]; } Cnt_001275D8;
void gfx_pkt_set_rgbaq_q_001275D8(s32 r, s32 g, s32 b, s32 a, u32 q2) {
    Gs_001275D8 *q = (Gs_001275D8 *)((D_0049B240 << 4) + D_0049B248);
    q->d = (u64)r | ((u64)g << 8) | ((u64)b << 16) | ((u64)a << 24) | ((u64)q2 << 32);
    q->a = 1;
    ((Cnt_001275D8 *)&D_0049B240)->w[0]++;
}

typedef struct { u64 d; u64 a; } Gs_00127628;
typedef union { u64 d; s32 w[2]; } Cnt_00127628;
void gfx_pkt_set_zbuf_1_00127628(s32 a) {
    s32 n = ((s32 (*)(s32))gfx_get_z_buffer_address_00122F28)(a) / 2048;
    Gs_00127628 *q = (Gs_00127628 *)((D_0049B240 << 4) + D_0049B248);
    q->d = (u64)(n | 0x31000000) | ((u64)a << 32);
    q->a = 0x4E;
    ((Cnt_00127628 *)&D_0049B240)->w[0]++;
}

typedef struct { u64 d; u64 a; } Gs_001276A0;
typedef union { u64 d; s32 w[2]; } Cnt_001276A0;
void gfx_pkt_set_zbuf_2_001276A0(s32 a) {
    s32 n = ((s32 (*)(s32))gfx_get_z_buffer_address_00122F28)(a) / 2048;
    Gs_001276A0 *q = (Gs_001276A0 *)((D_0049B240 << 4) + D_0049B248);
    q->d = (u64)(n | 0x31000000) | ((u64)a << 32);
    q->a = 0x4F;
    ((Cnt_001276A0 *)&D_0049B240)->w[0]++;
}

typedef union { u64 d[2]; u32 w[4]; } Q_00127718;

/* The $3/$7 pins and the empty asm (which keeps `a` live) only reproduce the original register choice. */
void gfx_pkt_set_frame_1_masked_00127718(s32 a, s32 b) {
    u64 z;
    register u64 c asm("$3");
    s32 n = D_0049B240;
    register Q_00127718 *p asm("$7") = (Q_00127718 *)D_0049B248 + n;

    a &= 0x1FF;
    z = (u64)a | ((u64)((D_003514BC / 64) & 0x3F) << 16);
    c = 0x1000000;
    z |= c;
    p->d[1] = 0x4C;
    p->d[0] = z;
    __asm__("" : "+r"(p) : "r"(a));
    p->w[1] = b;
    D_0049B240 = n + 1;
}

typedef union { u64 d[2]; s32 w[4]; } U_00127780;
void gfx_pkt_set_frame_1_00127780(s32 a, s32 b) {
    /* Register pins and empty asm below exist only to reproduce the original register choice and order. */
    s32 n;
    s32 m;
    U_00127780 *q;
    register u64 x asm("$2");
    s32 t;
    u64 y;
    t = D_003514BC / 64;
    n = D_0049B240;
    q = (U_00127780 *)D_0049B248;
    q += n;
    x = (u64)(t&0x3F) << 16;
    y = a&0x1FF;
    __asm__("" : : "r"(x));
    __asm__("":"+r"(y));
    x = y | x;
    x |= 0x1000000;
    __asm__ volatile("");
    m = n + 1;
    __asm__("" : : : "$15");
    q->d[1] = 0x4D;
    q->d[0] = x;
    __asm__("" : : "r"(y));
    q->w[1] = b;
    D_0049B240 = m;
}

typedef union { u64 d[2]; u32 w[4]; s32 s[4]; } Q_001277E8;

static inline u64 frame_001277E8(u64 fbp, u64 fbw, u64 psm) {
    return fbp | (fbw << 16) | (psm << 24);
}

s32 gfx_pkt_set_frame_1_psm_001277E8(s32 a, s32 b) {
    s32 n = D_0049B240;
    Q_001277E8 *p = (Q_001277E8 *)D_0049B248 + n;
    p->d[0] = frame_001277E8(a & 0x1FF, 8, 0xA);
    p->d[1] = 0x4C;
    *(f32 *)&p->w[1] = *(f32 *)&b;
    D_0049B240 = n + 1;
}

typedef struct { u64 d; u64 a; } G;
typedef union { u64 d; s32 w[2]; } C;
static inline s32 set_lo(s32 x) { return x | 0x80000; }
static inline s32 set_hi(s32 x) { return x | 0xA000000; }
static inline s32 f(s32 a) { a &= 0x1FF; a |= 0x80000; a |= 0xA000000; return a; }
void gfx_pkt_set_zbuf_2_masked_00127830(s32 a, s32 b) {
 G *q = (G *)(D_0049B248 + (D_0049B240 << 4));
 a &= 0x1FF;
 a |= 0x80000;
 a |= 0xA000000;
 q->a = 0x4D;
 *((s32 *)q + 1) = b;
 q->d = a;
 ((C *)&D_0049B240)->w[0]++;
}

typedef struct { u64 d; u64 a; } Gs_00127878;
typedef union { u64 d; s32 w[2]; } Cnt_00127878;

void gfx_pkt_set_scissor_2_00127878(s32 x0, s32 x1, s32 y0, s32 y1) {
    s64 top;
    Gs_00127878 *q;
    top = (y0 <= -1 ? 0 : y0);
    x1 = ((D_003514BC - 1) < x1 ? (D_003514BC - 1) : x1);
    x0 = (-1 < x0 ? x0 : 0);
    y1 = ((D_003514C0 - 1) < y1 ? (D_003514C0 - 1) : y1);
    q = (Gs_00127878 *)((D_0049B240 << 4) + D_0049B248);
    q->a = 0x41;
    q->d = (u64)x0 | ((u64)x1 << 16) | ((u64)top << 32) | ((u64)y1 << 48);
    ((Cnt_00127878 *)&D_0049B240)->w[0]++;
}

typedef struct { u64 d; u64 a; } Gs_00127910;
typedef union { u64 d; s32 w[2]; } Cnt_00127910;

void gfx_pkt_set_scissor_1_00127910(s32 x0, s32 x1, s32 y0, s32 y1) {
    s64 top;
    Gs_00127910 *q;
    top = (y0 <= -1 ? 0 : y0);
    x1 = ((D_003514BC - 1) < x1 ? (D_003514BC - 1) : x1);
    x0 = (-1 < x0 ? x0 : 0);
    y1 = ((D_003514C0 - 1) < y1 ? (D_003514C0 - 1) : y1);
    q = (Gs_00127910 *)((D_0049B240 << 4) + D_0049B248);
    q->a = 0x40;
    q->d = (u64)x0 | ((u64)x1 << 16) | ((u64)top << 32) | ((u64)y1 << 48);
    ((Cnt_00127910 *)&D_0049B240)->w[0]++;
}

typedef struct { u64 d; u64 a; } Gs_001279A8;
typedef union { u64 d; s32 w[2]; } Cnt_001279A8;
void gfx_pkt_set_xyoffset_2_001279A8(s32 a, s32 b) {
    s32 x = D_003514BC / 2 + a;
    s32 y = D_003514C0 / 2 + b;
    Gs_001279A8 *q = (Gs_001279A8 *)((D_0049B240 << 4) + D_0049B248);
    q->d = (u64)(0x8000 - (x << 4)) | ((u64)(0x8000 - (y << 4)) << 32);
    q->a = 0x19;
    ((Cnt_001279A8 *)&D_0049B240)->w[0]++;
}

typedef struct { u64 d; u64 a; } Gs_00127A28;
typedef union { u64 d; s32 w[2]; } Cnt_00127A28;
void gfx_pkt_set_xyoffset_1_00127A28(s32 a, s32 b) {
    s32 x = D_003514BC / 2 + a;
    s32 y = D_003514C0 / 2 + b;
    Gs_00127A28 *q = (Gs_00127A28 *)((D_0049B240 << 4) + D_0049B248);
    q->d = (u64)(0x8000 - (x << 4)) | ((u64)(0x8000 - (y << 4)) << 32);
    q->a = 0x18;
    ((Cnt_00127A28 *)&D_0049B240)->w[0]++;
}

typedef struct { u64 d; u64 a; } Gs_00127AA8;
typedef union { u64 d; s32 w[2]; } Cnt_00127AA8;
void gfx_pkt_set_xyoffset_2_shifted_00127AA8(s32 a, s32 b, s32 c) {
    s32 x, y;
    Gs_00127AA8 *q;
    y = b + 0xD0;
    c += 0x8000;
    x = a + 0x100;
    q = (Gs_00127AA8 *)((D_0049B240 << 4) + D_0049B248);
    q->d = (u64)(0x8000 - (x << 4)) | ((u64)(c - (y << 4)) << 32);
    q->a = 0x19;
    ((Cnt_00127AA8 *)&D_0049B240)->w[0]++;
}

typedef struct { u64 d; u64 a; } Gs_00127B00;
typedef union { u64 d; s32 w[2]; } Cnt_00127B00;
void gfx_pkt_set_alpha_reg_49_00127B00(s32 v) {
    Gs_00127B00 *q = (Gs_00127B00 *)((D_0049B240 << 4) + D_0049B248);
    q->d = v;
    q->a = 0x49;
    ((Cnt_00127B00 *)&D_0049B240)->w[0]++;
}

typedef struct { u64 d; u64 a; } Gs_00127B30;
typedef union { u64 d; s32 w[2]; } Cnt_00127B30;
void gfx_pkt_set_fba_00127B30(s32 v) {
    Gs_00127B30 *q = (Gs_00127B30 *)((D_0049B240 << 4) + D_0049B248);
    q->d = v;
    q->a = 0x4A;
    ((Cnt_00127B30 *)&D_0049B240)->w[0]++;
}

typedef struct { u64 d; u64 a; } Gs_00127B60;
typedef union { u64 d; s32 w[2]; } Cnt_00127B60;
void gfx_pkt_set_prmodecont_00127B60(s32 v) {
    Gs_00127B60 *q = (Gs_00127B60 *)((D_0049B240 << 4) + D_0049B248);
    q->d = v;
    q->a = 0x1A;
    ((Cnt_00127B60 *)&D_0049B240)->w[0]++;
}

typedef struct { u64 d; u64 a; } Gs_00127B90;
typedef union { u64 d; s32 w[2]; } Cnt_00127B90;
void gfx_pkt_set_dthe_00127B90(s32 v) {
    Gs_00127B90 *q = (Gs_00127B90 *)((D_0049B240 << 4) + D_0049B248);
    q->d = v;
    q->a = 0x45;
    ((Cnt_00127B90 *)&D_0049B240)->w[0]++;
}

typedef struct { u64 d; u64 a; } Gs_00127BC0;
typedef union { u64 d; s32 w[2]; } Cnt_00127BC0;
void gfx_pkt_set_dimx_00127BC0(void) {
    Gs_00127BC0 *q = (Gs_00127BC0 *)((D_0049B240 << 4) + D_0049B248);
    q->d = -4;
    q->a = 0x44;
    ((Cnt_00127BC0 *)&D_0049B240)->w[0]++;
}
__asm__(".balign 8");

typedef struct { u64 d; u64 a; } Gs_00127BF8;
typedef union { u64 d; s32 w[2]; } Cnt_00127BF8;
void gfx_pkt_set_test_1_00127BF8(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h) {
    Gs_00127BF8 *q = (Gs_00127BF8 *)((D_0049B240 << 4) + D_0049B248);
    q->d = (u64)a | ((u64)b << 1) | ((u64)c << 4) | ((u64)d << 12) | ((u64)e << 14) | ((u64)f << 15) | ((u64)g << 16) | ((u64)h << 17);
    q->a = 0x47;
    ((Cnt_00127BF8 *)&D_0049B240)->w[0]++;
}

typedef struct { u64 d; u64 a; } Gs_00127C60;
typedef union { u64 d; s32 w[2]; } Cnt_00127C60;
void gfx_pkt_set_test_2_00127C60(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h) {
    Gs_00127C60 *q = (Gs_00127C60 *)((D_0049B240 << 4) + D_0049B248);
    q->d = (u64)a | ((u64)b << 1) | ((u64)c << 4) | ((u64)d << 12) | ((u64)e << 14) | ((u64)f << 15) | ((u64)g << 16) | ((u64)h << 17);
    q->a = 0x48;
    ((Cnt_00127C60 *)&D_0049B240)->w[0]++;
}

typedef struct { u64 d; u64 a; } Gs_00127CC8;
typedef union { u64 d; s32 w[2]; } Cnt_00127CC8;
void gfx_pkt_set_alpha_1_00127CC8(s32 a, s32 b, s32 c, s32 d, s32 e) {
    Gs_00127CC8 *q;
    *(u128 *)(D_0049B240 * 16 + D_0049B248) = 0;
    q = (Gs_00127CC8 *)((D_0049B240 << 4) + D_0049B248);
    q->d = (u64)a | ((u64)b << 2) | ((u64)c << 4) | ((u64)d << 6) | ((u64)e << 32);
    q->a = 0x42;
    ((Cnt_00127CC8 *)&D_0049B240)->w[0]++;
}

typedef struct { u64 d; u64 a; } Gs_00127D30;
typedef union { u64 d; s32 w[2]; } Cnt_00127D30;
void gfx_pkt_set_tex1_00127D30(s32 a) {
    if (a) ((Gs_00127D30 *)((D_0049B240 << 4) + D_0049B248))->d = 0x25;
    else ((Gs_00127D30 *)((D_0049B240 << 4) + D_0049B248))->d = 0x5;
    ((Gs_00127D30 *)((D_0049B240 << 4) + D_0049B248))->a = 0x14;
    ((Cnt_00127D30 *)&D_0049B240)->w[0]++;
}

typedef struct { u16 x; u16 y; s32 z; u64 a; } Gs_00127D88;
typedef union { u64 d; s32 w[2]; } Cnt_00127D88;
void gfx_pkt_add_vertex_centered_00127D88(s32 x, s32 y) {
    Gs_00127D88 *q;
    x += (0x1000 - D_003514BC) / 2;
    y += (0x1000 - D_003514C0) / 2;
    q = (Gs_00127D88 *)((D_0049B240 << 4) + D_0049B248);
    q->a = 4;
    q->x = x << 4;
    q->y = y << 4;
    q->z = 0;
    ((Cnt_00127D88 *)&D_0049B240)->w[0]++;
}
__asm__(".balign 8");

typedef struct { s16 x; s16 y; s32 c; s64 type; } V_00127E08;
typedef union { u64 d; s32 w[2]; } Cnt_00127E08;
void gfx_pkt_add_vertex_centered_z_00127E08(s32 a, s32 b, s32 c) {
    a += (0x1000 - D_003514BC) / 2;
    b += (0x1000 - D_003514C0) / 2;
    {
        V_00127E08 *v = (V_00127E08 *)((D_0049B240 << 4) + D_0049B248);
        v->x = a << 4;
        v->y = b << 4;
        v->c = c;
        v->type = 4;
        ((Cnt_00127E08 *)&D_0049B240)->w[0]++;
    }
}

void gfx_pkt_add_register_pair_00127E88(s32 a, s32 b, s32 c) {
    s32 n = D_0049B240 << 4;
    u8 *q = (u8 *)(n + D_0049B248);
    *(s16 *)q = a;
    *(s16 *)(q + 2) = b;
    *(s32 *)(q + 4) = 0;
    if (c < 0) *(u64 *)(q + 8) = 0xC;
    else *(u64 *)(q + 8) = 4;
    D_0049B240++;
}

typedef struct { u16 x; u16 y; s32 z; u64 a; } Gs_00127ED0;
typedef union { u64 d; s32 w[2]; } Cnt_00127ED0;
void gfx_pkt_add_vertex_z_00127ED0(s32 x, s32 y, s32 z) {
    Gs_00127ED0 *q;
    x += (0x1000 - D_003514BC) / 2;
    y += (0x1000 - D_003514C0) / 2;
    q = (Gs_00127ED0 *)((D_0049B240 << 4) + D_0049B248);
    q->x = x << 4; q->y = y << 4; q->z = z; q->a = 4;
    ((Cnt_00127ED0 *)&D_0049B240)->w[0]++;
}
__asm__(".balign 8");

typedef struct { u16 x; u16 y; s32 z; u64 a; } Gs_00127F50;
typedef union { u64 d; s32 w[2]; } Cnt_00127F50;
void gfx_pkt_add_uv_raw_00127F50(s32 x, s32 y) {
    Gs_00127F50 *q = (Gs_00127F50 *)((D_0049B240 << 4) + D_0049B248);
    q->a = 3;
    q->x = x;
    q->y = y;
    q->z = 0;
    ((Cnt_00127F50 *)&D_0049B240)->w[0]++;
}

typedef struct { u16 x; u16 y; s32 z; u64 a; } Gs_00127F88;
typedef union { u64 d; s32 w[2]; } Cnt_00127F88;
void gfx_pkt_add_uv_00127F88(s32 x, s32 y) {
    Gs_00127F88 *q = (Gs_00127F88 *)((D_0049B240 << 4) + D_0049B248);
    q->a = 3;
    q->x = x << 4;
    q->y = y << 4;
    q->z = 0;
    ((Cnt_00127F88 *)&D_0049B240)->w[0]++;
}

typedef struct { s16 x; s16 y; s32 z; u64 type; } E_127FC8;
void gfx_pkt_add_uv_edge_00127FC8(s32 x, s32 y) {
    ((E_127FC8 *)D_0049B248)[D_0049B240].x = (x << 4) + 0xF;
    ((E_127FC8 *)D_0049B248)[D_0049B240].type = 3;
    ((E_127FC8 *)D_0049B248)[D_0049B240].y = (y << 4) + 0xF;
    ((E_127FC8 *)D_0049B248)[D_0049B240++].z = 0;
}

typedef struct { u64 d; u64 a; } Gs_00128010;
typedef union { u64 d; s32 w[2]; } Cnt_00128010;
void gfx_pkt_texflush_00128010(s32 a) {
    Gs_00128010 *q = (Gs_00128010 *)((D_0049B240 << 4) + D_0049B248);
    q->a = 0x3F;
    ((Cnt_00128010 *)&D_0049B240)->w[0]++;
}
__asm__(".balign 8");

void gfx_pkt_clear_current_00128040(void) {
    *(u128 *)(D_0049B240 * 16 + D_0049B248) = 0;
}

s32 gfx_pkt_get_current_00128068(void) {
    return D_0049B248 + (D_0049B240 << 4);
}

void gfx_pkt_advance_00128088(void) {
    D_0049B240++;
}
