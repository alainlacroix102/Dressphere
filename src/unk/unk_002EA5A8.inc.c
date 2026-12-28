
typedef struct { s8 x0; u8 x1; } T_002EA5A8;
typedef struct { u8 pad[0x158]; s32 x158; } G_002EA5A8;
typedef struct { u8 pad[0x2C]; s16 *x2C; } V_002EA5A8;

void mresult_spawn_slot_particles_002EA5A8(s32 a) {
    s32 i;
    union { s32 v; s16 h[2]; } u;
    s32 n;
    register G_002EA5A8 *g0 __asm__("$3");
    u8 *e;
    g0 = (G_002EA5A8 *)D_0046B3F0;
    e = (u8 *)oef_get_data_002BCFF8(ky_get_card_data_002EA780(g0->x158), 9, 0);
    u.h[0] = 0;
    u.h[1] = 0;
    i = u.v;
    n = *(s32 *)e;
    if (n > 0) {
    e += 4;
    do {
        u8 *h = D_0046C098;
        s32 y = *(s16 *)(e + 6) / 16 + ((V_002EA5A8 *)h)->x2C[1] - 4;
        s32 x = *(s16 *)(e + 4) / 16 + ((V_002EA5A8 *)h)->x2C[0];
        if (a == 0) {
            G_002EA5A8 *g = (G_002EA5A8 *)D_0046B3F0;
            if (((s32 (*)(s32, s32))ky_get_node_002F80B8)(g->x158, i) > 0 && ky_get_node_type_002F8640(g->x158, i) == 0) {
                T_002EA5A8 *t = (T_002EA5A8 *)&D_005AA480;
                t->x1 = 1;
                if (((s32 (*)(s32, s32, s32, void *, f32))kypar_play_002EAF10)(x, y, 5, mresult_clear_effect_busy_002EA760, 1.0f) == -1) t->x1 = 0;
            }
        } else {
            G_002EA5A8 *g = (G_002EA5A8 *)D_0046B3F0;
            if (((s32 (*)(s32, s32))ky_get_node_002F80B8)(g->x158, i) > 0 && ky_get_node_type_002F8640(g->x158, i) == 0) {
                T_002EA5A8 *t = (T_002EA5A8 *)&D_005AA480;
                t->x1 = 1;
                if (((s32 (*)(s32, s32, s32, void *, f32))kypar_play_002EAF10)(x, y, 4, mresult_clear_effect_busy_002EA760, 1.0f) == -1) t->x1 = 0;
            }
        }
        i++;
        e += 0x20;
    } while (i < n);
    }
}

void mresult_clear_effect_busy_002EA760(void) {
    D_005AA481 = 0;
}

s32 mresult_get_effect_busy_002EA770(void) {
    return D_005AA481;
}

typedef struct { s32 x0; u8 pad[0x18]; s32 a[0x40]; } S_2EA780;
s32 ky_get_card_data_002EA780(s32 a) {
    s32 r;
    if ((u32)a >= 0x40) {
        printf(D_00488F58, a);
        return ((S_2EA780 *)D_0046B3F0)->x0;
    }
    r = ((S_2EA780 *)D_0046B3F0)->a[a];
    if (r != 0) return r;
    printf(D_00488F70, a);
    return ((S_2EA780 *)D_0046B3F0)->x0;
}

typedef struct { s32 x0; s32 x4; s32 x8; s32 xC; s32 x10; } Spr_2EA7F0;
void kydraw_reserve_packet_002EA7F0(s32 a) {
    s32 n = ((Spr_2EA7F0 *)0x70000000)->x10;
    s32 t = ((Spr_2EA7F0 *)0x70000000)->x8 + (s32)0x8FFFFFE0;
    if ((u32)(((t - n * 0x1F00) >> 4) + a) >= 0x1F1) kydraw_flush_002EA878();
}

typedef struct { s32 x0; s32 pad[3]; s32 x10; } Spr_2EA838;
void kydraw_begin_002EA838(void) {
    s32 *p = (s32 *)sceDmaGetChan(2);
    ((Spr_2EA838 *)0x70000000)->x0 = (s32)p;
    *p &= ~0x40;
    ((Spr_2EA838 *)0x70000000)->x10 = 1;
    kydraw_swap_buffer_002EAB90();
}

void kydraw_flush_002EA878(void) {
    if (kydraw_close_packet_002EAAE0() != 0) kydraw_send_packet_002EABC8();
}

s32 get_D_005AA4D4_002EA8A0(void) {
    return D_005AA4D4;
}

s32 get_D_005AA4D0_002EA8B0(void) {
    return D_005AA4D0;
}

void kymem_init_002EA8C0(void) {
    *(s32 *)D_005AA4C0 = return_const_1ce0000_00230E18();
    *(s32 *)(D_005AA4C0 + 0x10) = 0;
}

void kymem_set_base_1F00000_002EA8F0(void) {
    u8 *p = D_005AA4C0;
    *(s32 *)(p + 0xC) = 0x1F00000;
    *(s32 *)(p + 0x1C) = 0;
}

void kymem_set_heap_start_002EA908(s32 arg0) {
    u8 *p = D_005AA4C0;
    *(s32 *)(p + 4) = arg0;
    *(s32 *)(p + 0x14) = 0;
    *(s32 *)(p + 8) = 0;
    *(s32 *)(p + 0x18) = 0;
}

void kymem_reset_to_mark_002EA928(void) {
    u8 *p = D_005AA4C0;
    s32 a = *(s32 *)(p + 8);
    s32 b = *(s32 *)(p + 0x18);
    *(s32 *)(p + 4) = a;
    *(s32 *)(p + 0x14) = b;
}

typedef struct { s32 a; s32 pad[3]; s32 b; } S_002EA948;
static inline u32 Al_002EA948(u32 n, u32 a) {
    u32 m = n % a;
    if (m == 0) return n;
    return n + a - m;
}

s32 kymem_alloc_002EA948(s32 n) {
    /* the register pins and empty asms only reproduce the original registers and load order */
    register S_002EA948 *p asm("$3");
    register s32 a asm("$4");
    register s32 b asm("$5");
    register s32 v asm("$2");
    register s32 r asm("$8");
    s32 sz;

    r = *(s32 *)D_005AA4C0;
    sz = Al_002EA948(n, 0x40);
    p = (S_002EA948 *)D_005AA4C0;
    __asm__ volatile("" : "+r"(p));
    a = *(s32 *)D_005AA4C0;
    b = p->b;
    __asm__ volatile("" : : "r"(a), "r"(b));
    __asm__ volatile("" : "=r"(v) : "0"(r));
    a += sz;
    b += sz;
    *(s32 *)D_005AA4C0 = a;
    p->b = b;
    return v;
}

typedef struct { s32 pad0[3]; s32 c; s32 pad1[3]; s32 e; } S_2EA9A0;
static inline u32 Al_2EA9A0(u32 n, u32 a) {
    u32 m = n % a;
    if (m == 0) return n;
    return n + a - m;
}

s32 kymem_alloc_second_002EA9A0(u32 n) {
    s32 r = ((S_2EA9A0 *)D_005AA4C0)->c;
    s32 sz = Al_2EA9A0(n, 0x40);
    ((S_2EA9A0 *)D_005AA4C0)->e += sz;
    ((S_2EA9A0 *)D_005AA4C0)->c += sz;
    return r;
}

typedef struct { s32 x0; s32 x4; s32 x8; s32 xC; s32 x10; s32 x14; s32 x18; } S_2EA9F8;
static inline u32 Al_2EA9F8(u32 n, u32 a) {
    u32 m = n % a;
    if (m == 0) return n;
    return n + a - m;
}

u8 *kymem_alloc_marked_002EA9F8(s32 n) {
    u8 *r = (u8 *)((S_2EA9F8 *)D_005AA4C0)->x4;
    s32 sz = Al_2EA9F8(n, 0x40);
    s32 a = ((S_2EA9F8 *)D_005AA4C0)->x14 + sz;
    s32 b = ((S_2EA9F8 *)D_005AA4C0)->x4 + sz;
    ((S_2EA9F8 *)D_005AA4C0)->x14 = a;
    ((S_2EA9F8 *)D_005AA4C0)->x4 = b;
    if (((S_2EA9F8 *)D_005AA4C0)->x8 == 0) {
        ((S_2EA9F8 *)D_005AA4C0)->x8 = b;
        ((S_2EA9F8 *)D_005AA4C0)->x18 = a;
    }
    return r;
}

void kydraw_kick_chain_1F00000_002EAA60(u32 x) {
    u64 tag = (u64)(u32)(((s32)(x + 0xFE100000) >> 4) - 1 | 0x70000000) | ((u64)0x8000 << 48);
    u64 *d = (u64 *)0x1F00000;
    d[0] = tag;
    d[1] = 0;
    FlushCache(0);
    sceDmaSync(*(s32 *)0x70000000, 0, 0);
    sceDmaSend(*(s32 *)0x70000000, 0x1F00000);
    sceGsSyncPath(0, 0);
}

/* union member access aliases s32, forcing the reload of idx between the two stores */
typedef union {
    u64 d;
    u32 w[2];
} Tag2EAAE0;

typedef struct {
    u8 data[0x1F00];
} Buf2EAAE0;

typedef struct {
    s32 x0;
    s32 x4;
    s32 cur;
    s32 xC;
    s32 idx;
    s32 pad[3];
    Buf2EAAE0 buf[2];
} Spr2EAAE0;

typedef struct {
    u8 head[0x20];
    Tag2EAAE0 tag;
    Tag2EAAE0 code;
} Ent2EAAE0;

s32 kydraw_close_packet_002EAAE0(void) {
    s32 n = ((((Spr2EAAE0 *)0x70000000)->cur - (s32)&((Spr2EAAE0 *)0x70000000)->buf[((Spr2EAAE0 *)0x70000000)->idx]) >> 4) - 1;
    if (n != 0) {
        kydraw_set_eop_002EAC60();
        ((Ent2EAAE0 *)(((Spr2EAAE0 *)0x70000000)->idx * 0x1F00 + 0x70000000))->tag.d = (u32)(n | 0x70000000) | ((u64)0x8000 << 48);
        ((Ent2EAAE0 *)(((Spr2EAAE0 *)0x70000000)->idx * 0x1F00 + 0x70000000))->code.d = 0;
    }
    return n;
}

typedef struct {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    u32 unkC;
    u32 unk10;
} Spr_002EAB90;
void kydraw_swap_buffer_002EAB90(void) {
    Spr_002EAB90 *s = (Spr_002EAB90 *)0x70000000;
    s32 n;
    s->unk4 = 0; n = (s->unk10 + 1) & 1; s->unk10 = n; s->unk8 = n * 0x1F00 + 0x70000030;
}

typedef struct {
    u8 data[0x1F00];
} Buf2EABC8;

typedef struct {
    s32 x0;
    s32 x4;
    s32 cur;
    s32 xC;
    s32 idx;
    s32 pad[3];
    Buf2EABC8 buf[2];
} Spr2EABC8;

static inline void Swap2EABC8(void) {
    s32 n;
    n = (((Spr2EABC8 *)0x70000000)->idx + 1) & 1;
    ((Spr2EABC8 *)0x70000000)->x4 = 0;
    ((Spr2EABC8 *)0x70000000)->idx = n;
    ((Spr2EABC8 *)0x70000000)->cur = (s32)&((Spr2EABC8 *)0x70000000)->buf[n] + 0x10;
}

void kydraw_send_packet_002EABC8(void) {
    sceDmaSync(((Spr2EABC8 *)0x70000000)->x0, 0, 0);
    sceDmaSend(((Spr2EABC8 *)0x70000000)->x0, (s32)&((Spr2EABC8 *)0x70000000)->buf[((Spr2EABC8 *)0x70000000)->idx] | 0x80000000);
    Swap2EABC8();
}

void kydraw_set_eop_002EAC60(void) {
    u64 *p = *(u64 **)0x70000004;
    if (p != 0) *p |= 0x8000;
}

typedef struct {
    s32 x0;
    s32 x4;
    void (*x8)(void);
    s32 xC;
} Ent2EB370;

extern u8 *D_005AC520;
extern s32 D_0046B9D0;
extern u8 D_005AA4E0[];
extern Ent2EB370 D_005AC528[];
extern s32 D_005AC728;
extern s32 D_005AC72C;
extern u8 D_00489190[];
extern u8 D_004891A8[];
extern u8 D_004891C0[];
extern u8 D_004891D8[];
extern u8 D_004891F0[];

void kypar_init_002EAC88(s32 a, s32 b) {
    s32 i;
    D_005AC520 = (u8 *)a;
    printf(D_00489190);
    printf(D_004891A8, D_005AC520);
    D_0046B9D0 = 1;
    if (D_005AC520 == 0) {
        printf(D_004891C0, 0);
        D_0046B9D0 = 0;
    }
    D_005AC524 = b;
    printf(D_004891D8, b);
    if (D_005AC524 == 0) {
        printf(D_004891F0);
        D_0046B9D0 = 0;
    }
    ppp_mem_setup_00258FA8(D_005AA4E0, 0, D_005AC524, 0x20000);
    D_00556614 = (s32)D_005AA4E0;
    {
        s32 *p = (s32 *)D_005AC520;
        s32 *d = (s32 *)D_005AA4E0;
        s32 x, y, z, w;
        x = p[5];
        y = p[6];
        z = p[7];
        w = p[8];
        d[9] = y;
        d[10] = z;
        d[11] = w;
        d[8] = x;
        ppp_relocate_pdt_00258DB8((u8 *)p);
    }
    for (i = 0; i < 32; i++) {
        D_005AC528[i].x0 = 0;
        D_005AC528[i].x4 = -1;
        D_005AC528[i].x8 = 0;
    }
    D_005AC728 = 1;
    D_005AC72C = 0;
    printf(D_00489190);
}

extern u8 D_005AA520[];

void kypar_stop_all_002EADE0(void) {
    s32 i;
    {
        s32 *p = (s32 *)D_005AC520;
        s32 *d = (s32 *)D_005AA4E0;
        s32 x, y, z, w;
        *(f32 *)&D_0046B9D0 = 0.0f;
        x = p[5];
        y = p[6];
        z = p[7];
        w = p[8];
        d[8] = x;
        d[9] = y;
        d[10] = z;
        d[11] = w;
    }
    D_00556614 = (s32)D_005AA4E0;
    for (i = 0; i < 32; i++) {
        if (D_005AC528[i].x4 != -1) {
            D_00556614 = (s32)D_005AA4E0;
            ppp_obj_free_all_00258778(&D_005AA520[i << 8]);
            D_005AC528[i].x0 = 0;
            D_005AC528[i].x4 = -1;
            D_005AC528[i].x8 = 0;
        }
    }
}

void kypar_setup_002EAEB8(void) {
    s32 a = gfx_get_addr_1B84000_if_flag2_0023A078();
    kypar_init_002EAC88(a, get_buffer_addr_00404BC0_002BB048());
}

void kypar_shutdown_002EAEF0(void) {
    kypar_stop_all_002EADE0();
    stub_002BB068();
}

s32 kypar_play_002EAF10(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 f) {
    s32 r = kypar_spawn_002EAF38(arg0, arg1, 0, f, arg2, arg3);
    return r;
}

extern u8 D_00489208[];
s32 kypar_spawn_002EAF38(s32 a, s32 b, s32 c, f32 f, s32 d, s32 e) {
    s32 i;
    s32 h;
    if (D_0046B9D0 == 0) {
        printf(D_00489208);
        return -1;
    } else {
        u8 *p = D_005AC520;
        u8 *w = D_005AA4E0;
        s32 x = *(s32 *)(p + 0x14);
        s32 y = *(s32 *)(p + 0x18);
        s32 z = *(s32 *)(p + 0x1C);
        s32 v = *(s32 *)(p + 0x20);
        *(s32 *)(w + 0x20) = x;
        *(s32 *)(w + 0x24) = y;
        *(s32 *)(w + 0x28) = z;
        *(s32 *)(w + 0x2C) = v;
        D_00556614 = (s32)D_005AA4E0;
        i = 0;
        h = -1;
        for (; i < 0x20; i++) {
            if (D_005AC528[i].x4 == -1) {
                h = i;
                D_005AC528[i].x0 = D_005AC728++;
                if (D_005AC728 == 0x10000) D_005AC728 = 1;
                D_005AC528[i].x4 = d;
                D_005AC528[i].x8 = (void (*)(void))e;
                D_005AC528[i].xC = c;
                break;
            }
        }
        if (h == -1) return -1;
        {
            s32 *m = *(s32 **)(D_005AC520 + 0x10);
            u8 *q = D_005AA520 + h * 0x100;
            D_00556614 = (s32)D_005AA4E0;
            ((void (*)(u8 *, s32, s32, s32))ppp_mng_init_00258AF0)(q, 0x1000, m[d], 1);
            *(f32 *)(q + 0x40) = a;
            *(f32 *)(q + 0x44) = b;
            *(f32 *)(q + 0x48) = -64.0f;
            *(f32 *)(q + 0x4C) = f;
            *(s32 *)(q + 0x50) = 0;
            *(s32 *)(q + 0x54) = 0;
            *(s32 *)(q + 0x58) = 0;
            *(s32 *)(q + 0x5C) = 1;
            return h | (D_005AC528[h].x0 << 16);
        }
    }
}

extern u8 *D_005AC520;
extern u8 D_005AA4E0[];
extern u8 D_005AA520[];

/* The pointer-typed store to D_00556614 (a different alias set from the s32 stores) gives the original order. */
static inline void h_002EB0F0(void) {
    s32 *p = (s32 *)D_005AC520;
    s32 *d = (s32 *)D_005AA4E0;
    s32 x, y, z, w;
    x = p[5];
    y = p[6];
    z = p[7];
    w = p[8];
    d[8] = x;
    d[9] = y;
    d[10] = z;
    d[11] = w;
    *(void **)&D_00556614 = d;
}
s32 kypar_move_002EB0F0(u32 a, s32 b, s32 c, f32 d) {
    u8 *q;
    u32 hi = a >> 16;
    a &= 0xFFFF;
    h_002EB0F0();
    if (D_005AC528[a].x4 == -1) return 0;
    if (D_005AC528[a].x0 != hi) return 0;
    q = D_005AA520 + a * 0x100;
    *(s32 *)(q + 0x5C) = 1;
    *(f32 *)(q + 0x40) = b;
    *(f32 *)(q + 0x44) = c;
    *(f32 *)(q + 0x48) = -64.0f;
    *(f32 *)(q + 0x4C) = d;
    *(s32 *)(q + 0x54) = 0;
    *(s32 *)(q + 0x58) = 0;
    *(s32 *)(q + 0x50) = 0;
    return 1;
}

typedef struct {
    s32 x0;
    s32 x4;
    void (*x8)(void);
    s32 xC;
} Ent002EB1B8;

extern u8 *D_005AC520;
extern u8 D_005AA4E0[];
extern u8 D_005AA520[];
extern Ent002EB1B8 ent_002EB1B8[] __asm__("D_005AC528"); /* main.c declares this table with another type later */

s32 kypar_stop_group_002EB1B8(s32 a) {
    s32 i;
    s32 n = 0;
    u8 *p = D_005AC520;
    u8 *d = D_005AA4E0;
    s32 x = *(s32 *)(p + 0x14);
    s32 y = *(s32 *)(p + 0x18);
    s32 z = *(s32 *)(p + 0x1C);
    s32 w = *(s32 *)(p + 0x20);
    *(void **)&D_00556614 = D_005AA4E0;
    *(s32 *)(d + 0x20) = x;
    *(s32 *)(d + 0x24) = y;
    *(s32 *)(d + 0x28) = z;
    *(s32 *)(d + 0x2C) = w;
    for (i = 0; i < 0x20; i++) {
        if (ent_002EB1B8[i].x4 != -1 && ent_002EB1B8[i].xC == a) {
            *(void **)&D_00556614 = D_005AA4E0;
            ppp_obj_free_all_00258778(D_005AA520 + i * 0x100);
            n++;
            ent_002EB1B8[i].x0 = 0;
            ent_002EB1B8[i].x4 = -1;
            ent_002EB1B8[i].x8 = 0;
        }
    }
    return n;
}

void kypar_reset_packet_ptr_002EB2B8(void) {
    D_005568C8 = D_005AC524 + 0x20000;
}

extern s32 D_005AC72C;
extern u8 D_00489228[];
void kypar_update_group_002EB370(s32 a);

void kypar_update_and_report_002EB2D8(void) {
    kypar_update_group_002EB370(0);
    if (sys_get_D37C9A4_0023A0B8()) {
        s32 end = D_005568C8 - 0x20000;
        s32 used = end - D_005AC524;

        if (D_005AC72C < used) {
            D_005AC72C = used;
        }
        dbg_printf_002207C0((s32)D_00489228, used / 1024, D_005AC72C / 1024);
    }
}

extern u8 *D_005AC520;
extern Ent2EB370 D_005AC528[];
extern u8 D_005AA4E0[];
extern u8 D_005AA520[];
extern s32 D_0046B9D0;
extern u8 D_00489240[];
void ppp_build_scaled_matrix_002587F8(u8 *);

void kypar_update_group_002EB370(s32 a) {
    s32 i;

    if (D_0046B9D0 == 0) {
        dbg_printf_002207C0((s32)D_00489240);
    } else {
        u8 *p = D_005AC520;
        u8 *d = D_005AA4E0;
        s32 x = *(s32 *)(p + 0x14);
        s32 y = *(s32 *)(p + 0x18);
        s32 z = *(s32 *)(p + 0x1C);
        s32 w = *(s32 *)(p + 0x20);
        *(s32 *)(d + 0x20) = x;
        *(s32 *)(d + 0x24) = y;
        *(s32 *)(d + 0x28) = z;
        *(s32 *)(d + 0x2C) = w;
        D_00556614 = (s32)D_005AA4E0;
        sceGsSyncPath(0, 0);
        D_005568A0[0] = 1.0f;
        sceVu0CopyMatrix((s32)D_00556660, D_0046BBA0);
        sceVu0CopyMatrix((s32)D_00556760, D_0046BAA0);
        for (i = 0; i < 0x20; i++) {
            if (D_005AC528[i].x4 != -1 && D_005AC528[i].xC == a) {
                u8 *r = ppp_get_entry_data_00259DE8((s32)D_005AC520, D_005AC528[i].x4, 1);
                u8 *base = D_005AA4E0;
                u8 *q = D_005AA520 + i * 0x100;
                f32 f = *(f32 *)(q + 0x4C);
                *(f32 *)(q + 0x4C) = 1.0f;
                sceVu0ScaleVector(q + 0x60, r, f * 0.5f);
                *(f32 *)(q + 0x4C) = f;
                ppp_build_scaled_matrix_002587F8(q);
                D_00556614 = (s32)base;
                if (ppp_mng_update_frame_00259588(q, 0x30) != 0) {
                    D_00556614 = (s32)base;
                    ppp_obj_free_all_00258778(q);
                    D_005AC528[i].x4 = -1;
                    D_005AC528[i].x0 = 0;
                    if (D_005AC528[i].x8 != 0) {
                        D_005AC528[i].x8();
                        D_005AC528[i].x8 = 0;
                    }
                }
            }
        }
        sceGsSyncPath(0, 0);
    }
}

extern void kydraw_submit_model_blend_002EBA68();
void kydraw_model_default_002EB5A8(s32 a, s32 b) {
    u8 buf[0x40];
    s32 *p;
    kymath_matrix_rotz_at_002EF348(buf, a, b, 0);
    p = oef_get_data_002BCFF8(gfx_get_addr_1B34000_if_flag1_0023A048(), 4, 0x3C);
    kydraw_submit_model_blend_002EBA68(0, 0, buf, p, 0, 1, 0, 0, 0x48, 0);
}

void kydraw_screen_rect_002EB618(void) {
    kydraw_begin_002EA838();
    kydraw_set_default_gs_regs_002ED708();
    kydraw_set_frame_1_002ECC38(5);
    kydraw_set_gs_reg_002EBCC0(0x47, 0x20002);
    kydraw_flat_quad_002EC9C8(0, 0, 0x100, 0xD0, D_0046B690);
    kydraw_flush_002EA878();
    sceGsSyncPath(0, 0);
}

extern u8 D_0046B9D8[];
extern u8 D_0046B9E0[];
void kydraw_sprite_scaled_002EBF88(void *, void *, u64, s32);

void kydraw_screen_copy_002EB680(s32 arg0) {
    sceGsSyncPath(0, 0);
    arg0 = ~arg0;
    kydraw_begin_002EA838();
    kydraw_set_frame_1_002ECC38(arg0 & 1);
    kydraw_set_gs_reg_002EBCC0(0x47, 0x2001D);
    kydraw_set_gs_reg_002EBCC0(0x14, 0xFFF00000021);
    kydraw_sprite_scaled_002EBF88(D_0046B9D8, D_0046B9E0, kydraw_get_tex0_preset_002ECDE8(5), 0x30);
    kydraw_flush_002EA878();
    sceGsSyncPath(0, 0);
}

void kydraw_submit_type34_002EB728(s32 a, s32 b, s32 c, s32 d, s32 e) {
    s32 buf[28];
    u8 s1[0x40];
    u8 s2[0x40];
    kymath_make_matrix_at_002EF060(s2, a, b);
    sceVu0MulMatrix(s1, s2, (void *)c);
    if (e) sceVu0MulMatrix(s1, D_0046BB20, s1);
    else sceVu0MulMatrix(s1, D_0046BB60, s1);
    memset_lib((s32)buf, 0, 0x70);
    buf[0] = 0x34;
    buf[8] = (s32)s1;
    *(u8 *)&buf[2] = 0x44;
    buf[6] = 0x80000000;
    buf[1] = 0x1FE0000;
    buf[13] = 0;
    md_draw_002C0D18(d, buf);
}

extern u8 D_0046BAE0[];
extern u8 D_0046B6E0[];

void kydraw_submit_model_002EB818(s32 a, s32 b, s32 c, s32 *d, s32 *e, s32 f, s32 g, s32 h) {
    s32 buf[28];
    u8 m1[0x40];
    f32 m2[4][4];
    f32 m3[4][4];
    f32 v[4];
    f32 z[4];
    f32 x;
    f32 y;
    s32 i;
    if (f) sceVu0MulMatrix(m1, D_0046BAA0, (void *)c);
    else sceVu0MulMatrix(m1, D_0046BAE0, (void *)c);
    x = a;
    y = b;
    for (i = 0; i < 4; i++) sceVu0CopyVector(m2[i], D_0046B6E0);
    v[0] = x;
    v[1] = y;
    v[2] = -192.0f;
    v[3] = 240.0f;
    z[0] = 0;
    z[1] = 0;
    z[2] = 0;
    z[3] = 0;
    sceVu0CopyVector(m3[0], v);
    v[2] = -24576.0f;
    sceVu0CopyVector(m3[3], v);
    sceVu0CopyVector(m3[1], z);
    sceVu0CopyVector(m3[2], z);
    memset_lib((s32)buf, 0, 0x70);
    buf[0] = 0x54;
    *(u8 *)&buf[2] = 0x44;
    buf[6] = 0x80808080;
    buf[4] = (s32)((s64)g * 65536);
    buf[13] = 0;
    ((u8 *)buf)[0x4D] = 0x80;
    buf[5] = (s32)((s64)h * 65536);
    buf[8] = (s32)m1;
    buf[9] = (s32)m2;
    buf[10] = (s32)m3;
    buf[11] = c;
    buf[1] = 0x1FE0000;
    ((u8 *)buf)[0x4C] = 0x80;
    if (e == 0) md_draw_002C0D18((s32)d, buf);
    else omd_draw_specular_two_pass_002D6BE0((s32)d, (s32)e, (u8 *)buf, 0.1f, 0.1f);
}

extern u8 D_0046BAE0[];
extern u8 D_0046B6E0[];

void kydraw_submit_model_blend_002EBA68(s32 a, s32 b, s32 c, s32 *d, s32 *e, s32 f, s32 g, s32 h, s32 c0, s32 c1) {
    s32 buf[28];
    u8 m1[0x40];
    f32 m2[4][4];
    f32 m3[4][4];
    f32 v[4];
    f32 z[4];
    f32 x;
    f32 y;
    s32 i;
    if (f) sceVu0MulMatrix(m1, D_0046BAA0, (void *)c);
    else sceVu0MulMatrix(m1, D_0046BAE0, (void *)c);
    x = a;
    y = b;
    for (i = 0; i < 4; i++) sceVu0CopyVector(m2[i], D_0046B6E0);
    v[0] = x;
    v[1] = y;
    v[2] = -192.0f;
    v[3] = 240.0f;
    z[0] = 0;
    z[1] = 0;
    z[2] = 0;
    z[3] = 0;
    sceVu0CopyVector(m3[0], v);
    v[2] = -24576.0f;
    sceVu0CopyVector(m3[3], v);
    sceVu0CopyVector(m3[1], z);
    sceVu0CopyVector(m3[2], z);
    memset_lib((s32)buf, 0, 0x70);
    buf[0] = 0x54;
    *(u8 *)&buf[2] = c0;
    ((u8 *)buf)[9] = c1;
    buf[6] = 0x80808080;
    buf[4] = (s32)((s64)g * 65536);
    buf[13] = 0;
    ((u8 *)buf)[0x4D] = 0x80;
    buf[5] = (s32)((s64)h * 65536);
    buf[8] = (s32)m1;
    buf[9] = (s32)m2;
    buf[10] = (s32)m3;
    buf[11] = c;
    buf[1] = 0x1FE0000;
    ((u8 *)buf)[0x4C] = 0x80;
    if (e == 0) md_draw_002C0D18((s32)d, buf);
    else omd_draw_specular_two_pass_002D6BE0((s32)d, (s32)e, (u8 *)buf, 0.1f, 0.1f);
}

typedef struct { u32 x0; u32 x4; s32 p8; } Spr_002EBCC0;
static inline void put_002EBCC0(Spr_002EBCC0 *s, u64 a, u64 b) {
    ((U16_00290690 *)s->p8)->d[0] = a;
    ((U16_00290690 *)s->p8)->d[1] = b;
    s->p8 += 0x10;
}
void kydraw_set_gs_reg_002EBCC0(s32 a, u64 b) {
    Spr_002EBCC0 *s;
    kydraw_reserve_packet_002EA7F0(2);
    s = (Spr_002EBCC0 *)0x70000000;
    s->x4 = (u32)s->p8;
    put_002EBCC0(s, 0x1000000000000001ULL, 0xE);
    put_002EBCC0(s, b, (u32)a);
}

typedef union { u64 d; u8 *p; } U_2EBD48;
typedef struct { s32 x0; u8 *x4; u8 *p; } Spr_2EBD48;
void kydraw_begin_ad_packet_002EBD48(s32 a) {
    kydraw_reserve_packet_002EA7F0(a + 1);
    ((Spr_2EBD48 *)0x70000000)->x4 = ((Spr_2EBD48 *)0x70000000)->p;
    ((U_2EBD48 *)((Spr_2EBD48 *)0x70000000)->p)->d = (u64)(u32)a | ((u64)0x8000 << 45);
    ((U_2EBD48 *)(((Spr_2EBD48 *)0x70000000)->p + 8))->d = 0xE;
    ((Spr_2EBD48 *)0x70000000)->p += 0x10;
}

typedef U16_00290690 T_002EBDB0;
typedef struct { s32 x0; s32 x4; s32 p; } Spr_002EBDB0;
void kydraw_put_ad_reg_002EBDB0(s32 reg, u64 value) {
    Spr_002EBDB0 *s = (Spr_002EBDB0 *)0x70000000;
    ((T_002EBDB0 *)s->p)->d[0] = value;
    ((T_002EBDB0 *)s->p)->d[1] = (u32)reg;
    s->p += 0x10;
}

void kydraw_reserve_packet_002EA7F0(s32 a);
void kydraw_put_tex_regs_002EF010(s64 a, u64 b);

static inline u64 Xyz_002EBDE0(s32 x, s32 y) {
    return (s32)((x << 4) + 0x7000) | ((u64)(y * 0x455 / 64 + 0x7300) << 16) | 0x1000000000;
}

static inline u64 Uv_002EBDE0(s32 u, s32 v) {
    u64 r = (u64)u << 4;
    r |= (u64)v << 20;
    return r;
}

static inline u64 Rgba_002EBDE0(s32 *c) {
    return (u64)c[0] | ((u64)c[1] << 8) | ((u64)c[2] << 16) | ((u64)c[3] << 24);
}

void kydraw_sprite_002EBDE0(s32 x, s32 y, u64 tex, void *v) {
    s16 *c = v;
    u64 *q;
    kydraw_reserve_packet_002EA7F0(6);
    kydraw_put_tex_regs_002EF010(0x116, tex);
    ((Spr_002F62D8 *)0x70000000)->x4 = ((Spr_002F62D8 *)0x70000000)->x8;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[0] = 0x3400000000000002;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[1] = 0x513;
    q = (u64 *)((Spr_002F62D8 *)0x70000000)->x8;
    q[2] = Uv_002EBDE0(c[0], c[1]);
    q[3] = Rgba_002EBDE0((s32 *)D_0046B6C0);
    q[4] = Xyz_002EBDE0(x, y);
    q[7] = Xyz_002EBDE0(x + c[2], y + c[3]);
    q[5] = Uv_002EBDE0(c[0] + c[2], c[1] + c[3]);
    q[6] = Rgba_002EBDE0((s32 *)D_0046B6C0);
    ((Spr_002F62D8 *)0x70000000)->x8 = (s32)(q + 8);
}

typedef struct { s16 x, y, w, h; } Rect_002EBF88;
typedef struct { s32 x0; u64 *x4; u64 *x8; } Spr_002EBF88;

extern s32 D_0046B9F0[];
void kydraw_reserve_packet_002EA7F0(s32 a);
void kydraw_put_tex_regs_002EF010(s64 a, u64 b);

static inline u64 Uv_002EBF88(s32 x, s32 y) {
    return ((u64)x << 4) | (((u64)y << 4) << 16);
}

static inline u64 Rgba_002EBF88(s32 *c) {
    return (u64)c[0] | ((u64)c[1] << 8) | ((u64)c[2] << 16) | ((u64)c[3] << 24);
}

static inline u64 Xyz_002EBF88(s32 x, s32 y) {
    return (u64)((x << 4) + 0x7000) | ((u64)((y << 4) + 0x7300) << 16) | 0x1000000000;
}

void kydraw_sprite_scaled_002EBF88(void *v, void *w, u64 tex, s32 alpha) {
    Rect_002EBF88 *r = v;
    Rect_002EBF88 *s = w;
    u64 *p;
    s32 blend = alpha != 0x80;
    D_0046B9F0[3] = alpha;
    kydraw_reserve_packet_002EA7F0(6);
    kydraw_put_tex_regs_002EF010(((u64)blend << 6) | 0x116, tex);
    ((Spr_002EBF88 *)0x70000000)->x4 = ((Spr_002EBF88 *)0x70000000)->x8;
    ((U16_00290690 *)((Spr_002EBF88 *)0x70000000)->x8)->d[0] = 0x3400000000000002;
    ((U16_00290690 *)((Spr_002EBF88 *)0x70000000)->x8)->d[1] = 0x513;
    p = (u64 *)((Spr_002EBF88 *)0x70000000)->x8;
    p[2] = Uv_002EBF88(r->x, r->y);
    p[3] = Rgba_002EBF88(D_0046B9F0);
    p[4] = Xyz_002EBF88(s->x, s->y);
    p[5] = Uv_002EBF88(r->x + r->w, r->y + r->h);
    p[6] = Rgba_002EBF88(D_0046B9F0);
    p[7] = Xyz_002EBF88(s->x + s->w, s->y + s->h);
    ((Spr_002EBF88 *)0x70000000)->x8 = p + 8;
}

typedef struct { s32 x0; s32 x4; s32 x8; } Spr_002EC130;
typedef union { f32 f[4]; s64 d[2]; } Qw_002EC130;

extern s32 D_0046BA00[];
void kydraw_reserve_packet_002EA7F0(s32 a);
void kydraw_put_tex_regs_002EF010(s64 a, u64 b);

static inline u64 Uv_002EC130(s32 u, s32 v) {
    return ((u64)u << 4) | ((u64)v << 20);
}

static inline u64 Rgba_002EC130(s32 *c) {
    return (u64)c[0] | ((u64)c[1] << 8) | ((u64)c[2] << 16) | ((u64)c[3] << 24);
}

static inline u64 Xyz_002EC130(s32 x, s32 y) {
    return ((u64)x << 4) | ((u64)y << 20) | 0x1000000000;
}

void kydraw_sprite_rect16_002EC130(s16 *c, s16 *r, u64 tex, s32 a) {
    u64 *q;
    u64 f = a != 0x80;
    D_0046BA00[3] = a;
    kydraw_reserve_packet_002EA7F0(6);
    kydraw_put_tex_regs_002EF010((f << 6) | 0x116, tex);
    ((Spr_002EC130 *)0x70000000)->x4 = ((Spr_002EC130 *)0x70000000)->x8;
    ((Qw_002EC130 *)((Spr_002EC130 *)0x70000000)->x8)->d[0] = 0x3400000000000002;
    ((Qw_002EC130 *)((Spr_002EC130 *)0x70000000)->x8)->d[1] = 0x513;
    q = (u64 *)((Spr_002EC130 *)0x70000000)->x8;
    q[2] = Uv_002EC130(c[0], c[1]);
    q[3] = Rgba_002EC130(D_0046BA00);
    q[4] = Xyz_002EC130(r[0], r[1]);
    q[5] = Uv_002EC130(c[0] + c[2], c[1] + c[3]);
    q[6] = Rgba_002EC130(D_0046BA00);
    q[7] = Xyz_002EC130(r[0] + r[2], r[1] + r[3]);
    ((Spr_002EC130 *)0x70000000)->x8 = (s32)(q + 8);
}

typedef struct { s16 x, y, w, h; } Rect_002EC2C0;

extern s32 D_0046B6F0[];
extern s32 D_0046B700[];
void kydraw_reserve_packet_002EA7F0(s32 a);
void kydraw_put_tex_regs_002EF010(s64 a, u64 b);

typedef struct { s32 x0; s32 x4; s32 x8; } Spr_002EC2C0;

static inline u64 Uv_002EC2C0(s32 x, s32 y) {
    return (u64)(x << 4) | ((u64)(y << 4) << 16);
}

static inline u64 Rgba_002EC2C0(s32 *c) {
    return (u64)c[0] | ((u64)c[1] << 8) | ((u64)c[2] << 16) | ((u64)c[3] << 24);
}

static inline u64 Xyz_002EC2C0(s32 x, s32 y) {
    return (u64)((x << 4) + 0x7000) | ((u64)((y << 4) + 0x7300) << 16) | 0x1000000000;
}

void kydraw_gradient_rect_002EC2C0(void *v, u64 a) {
    Rect_002EC2C0 *r = v;
    u64 *p;
    kydraw_reserve_packet_002EA7F0(9);
    kydraw_put_tex_regs_002EF010(0x11C, a);
    ((Spr_002EC2C0 *)0x70000000)->x4 = ((Spr_002EC2C0 *)0x70000000)->x8;
    ((U16_00290690 *)((Spr_002EC2C0 *)0x70000000)->x8)->d[0] = 0x3400000000000004;
    ((U16_00290690 *)((Spr_002EC2C0 *)0x70000000)->x8)->d[1] = 0x513;
    p = (u64 *)((Spr_002EC2C0 *)0x70000000)->x8;
    p[2] = Uv_002EC2C0(r->x, r->y);
    p[3] = Rgba_002EC2C0(D_0046B700);
    p[4] = Xyz_002EC2C0(r->x, r->y);
    p[5] = Uv_002EC2C0(r->x, r->y + r->h);
    p[6] = Rgba_002EC2C0(D_0046B6F0);
    p[7] = Xyz_002EC2C0(r->x, r->y + r->h);
    p[8] = Uv_002EC2C0(r->x + r->w, r->y);
    p[9] = Rgba_002EC2C0(D_0046B700);
    p[10] = Xyz_002EC2C0(r->x + r->w, r->y);
    p[11] = Uv_002EC2C0(r->x + r->w, r->y + r->h);
    p[12] = Rgba_002EC2C0(D_0046B700);
    p[13] = Xyz_002EC2C0(r->x + r->w, r->y + r->h);
    ((Spr_002EC2C0 *)0x70000000)->x8 = (s32)(p + 14);
}

typedef struct { s16 x, y; } Pt16_002EC4C0;
typedef struct { s16 x, y, w, h; } Rect_002EC4C0;

extern s32 D_0046BA10[][4];
extern s16 D_0046BA40[];
extern s16 D_0046BA48[];

void kydraw_put_tex_regs_002EF010(s64 a, u64 b);

static inline u64 Xyz_002EC4C0(s32 x, s32 y) {
    return (s32)((x << 4) + 0x7000) | ((u64)(y * 0x455 / 64 + 0x7300) << 16) | 0x1000000000;
}

static inline u64 Uv_002EC4C0(s32 x, s32 y) {
    return ((u64)x << 4) | ((u64)(y << 4) << 16);
}

void kydraw_gradient_frame_002EC4C0(Rect_002EC4C0 *r, s32 n) {
    Pt16_002EC4C0 v[8];
    s32 i;
    s32 (*tbl)[4];
    u64 *p;
    s32 *c;
    void **c2;
    v[0].x = r->x;
    v[0].y = r->y;
    v[2].x = r->x + r->w;
    v[2].y = r->y;
    v[4].x = r->x + r->w;
    v[4].y = r->y + r->h;
    v[6].x = r->x;
    v[6].y = r->y + r->h;
    v[1].x = r->x + 2;
    v[1].y = r->y + 2;
    v[3].x = r->x + r->w - 2;
    v[3].y = r->y + 2;
    v[5].x = r->x + r->w - 2;
    v[5].y = r->y + r->h - 2;
    v[7].x = r->x + 2;
    v[7].y = r->y + r->h - 2;
    kydraw_reserve_packet_002EA7F0(0x12);
    kydraw_put_tex_regs_002EF010(0x114, 0x4005DA85DD313F00ULL);
    tbl = D_0046BA10;
    ((Spr_002F62D8 *)0x70000000)->x4 = ((Spr_002F62D8 *)0x70000000)->x8;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[0] = 0x340000000000000A;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[1] = 0x513;
    ((Spr_002F62D8 *)0x70000000)->x8 += 0x10;
    p = (u64 *)((Spr_002F62D8 *)0x70000000)->x8;
    for (i = 0; i < 10; i++) {
        *p++ = Uv_002EC4C0(v[i & 7].x - r->x, n * r->h + v[i & 7].y - r->y);
        c = (s32 *)(D_0046BA48[i] * 16 + (s32)tbl);
        *p++ = ((u64)c[0] | ((u64)c[1] << 8) | ((u64)c[2] << 16) | ((u64)c[3] << 24));
        { u64 *q = p++; *q = Xyz_002EC4C0(v[i & 7].x, v[i & 7].y); }
    }
    ((Spr_002F62D8 *)0x70000000)->x8 = (s32)p;
    kydraw_reserve_packet_002EA7F0(9);
    kydraw_put_tex_regs_002EF010(0x114, 0x4005DA85DD313F00ULL);
    ((Spr_002F62D8 *)0x70000000)->x4 = ((Spr_002F62D8 *)0x70000000)->x8;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[0] = 0x3400000000000004;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[1] = 0x513;
    ((Spr_002F62D8 *)0x70000000)->x8 += 0x10;
    p = (u64 *)((Spr_002F62D8 *)0x70000000)->x8;
    for (i = 0; i < 4; i++) {
        s32 ox = r->x - 0x80;
        c2 = (void **)D_0046BA10[0];
        *p++ = Uv_002EC4C0(v[D_0046BA40[i]].x - ox, n * r->h + v[D_0046BA40[i]].y - r->y);
        *p++ = (u64)(s32)c2[0] | ((u64)(s32)c2[1] << 8) | ((u64)(s32)c2[2] << 16) | ((u64)(s32)c2[3] << 24);
        { u64 *q = p++; *q = Xyz_002EC4C0(v[D_0046BA40[i]].x, v[D_0046BA40[i]].y); }
    }
    ((Spr_002F62D8 *)0x70000000)->x8 = (s32)p;
}

typedef struct { u32 x0; u32 x4; u8 *p8; } Spr_002EC848;
void kydraw_call_00214B78_002EC848(s32 a, s32 b, s32 c, s32 d) {
    kydraw_flush_002EA878();
    ((Spr_002EC848 *)0x70000000)->p8 = (u8 *)draw_build_common_icon_00214B78((s32)((Spr_002EC848 *)0x70000000)->p8, a, (b + 4) * 0x455 / 1024, 0x2D, c);
    ((Spr_002EC848 *)0x70000000)->x4 = 0;
    kydraw_flush_002EA878();
}

typedef struct { s32 x0; s32 x4; s32 x8; } Spr_002EC8D0;

void kydraw_scroll_arrow_002EC8D0(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    kydraw_flush_002EA878();
    switch (a4) {
    case 0:
        break;
    case 1:
        ((Spr_002EC8D0 *)0x70000000)->x8 = draw_build_alt_icon_00214BB0(((Spr_002EC8D0 *)0x70000000)->x8, a0, a1 * 0x455 / 1024 + 8, 3, a2);
        break;
    case 2:
        break;
    case 3:
        ((Spr_002EC8D0 *)0x70000000)->x8 = draw_build_alt_icon_00214BB0(((Spr_002EC8D0 *)0x70000000)->x8, a0, a1 * 0x455 / 1024 - 6, 2, a2);
        break;
    }
    ((Spr_002EC8D0 *)0x70000000)->x4 = 0;
    kydraw_flush_002EA878();
}

void kydraw_flat_quad_002EC9C8(s32 x, s32 y, s32 w, s32 h, u8 *col) {
    Pt_002EC9C8 v[4];
    s32 *c = (s32 *)col;
    s32 i;
    v[0].x = x;
    v[0].y = y;
    v[1].x = x;
    v[1].y = y + h;
    v[2].x = x + w;
    v[2].y = y;
    v[3].x = x + w;
    v[3].y = y + h;
    kydraw_reserve_packet_002EA7F0(7);
    kydraw_put_prim_reg_002EEFC8(4);
    ((Spr_002F62D8 *)0x70000000)->x4 = ((Spr_002F62D8 *)0x70000000)->x8;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[0] = 0x2400000000000004;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[1] = 0x51;
    ((Spr_002F62D8 *)0x70000000)->x8 += 0x10;
    for (i = 0; i < 4; i++) {
        ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[0] = (u64)c[0] | ((u64)c[1] << 8) | ((u64)c[2] << 16) | ((u64)c[3] << 24);
        ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[1] = (s32)((v[i].x << 4) + 0x7000) | ((u64)(v[i].y * 0x455 / 64 + 0x7300) << 16) | 0x1000000000;
        ((Spr_002F62D8 *)0x70000000)->x8 += 0x10;
    }
}

void kydraw_flat_quad_blend_002ECB00(s32 x, s32 y, s32 w, s32 h, u8 *col) {
    Pt_002EC9C8 v[4];
    s32 *c = (s32 *)col;
    s32 i;
    v[0].x = x;
    v[0].y = y;
    v[1].x = x;
    v[1].y = y + h;
    v[2].x = x + w;
    v[2].y = y;
    v[3].x = x + w;
    v[3].y = y + h;
    kydraw_reserve_packet_002EA7F0(7);
    kydraw_put_prim_reg_002EEFC8(0x44);
    ((Spr_002F62D8 *)0x70000000)->x4 = ((Spr_002F62D8 *)0x70000000)->x8;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[0] = 0x2400000000000004;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[1] = 0x51;
    ((Spr_002F62D8 *)0x70000000)->x8 += 0x10;
    for (i = 0; i < 4; i++) {
        ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[0] = (u64)c[0] | ((u64)c[1] << 8) | ((u64)c[2] << 16) | ((u64)c[3] << 24);
        ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[1] = (s32)((v[i].x << 4) + 0x7000) | ((u64)(v[i].y * 0x455 / 64 + 0x7300) << 16) | 0x1000000000;
        ((Spr_002F62D8 *)0x70000000)->x8 += 0x10;
    }
}

void kydraw_set_frame_1_002ECC38(u32 a) {
    switch (a) { case 0: kydraw_set_gs_reg_002EBCC0(0x4C, 0xFF00000001080000ULL);
    break;
    case 1: kydraw_set_gs_reg_002EBCC0(0x4C, 0xFF00000001080068ULL);
    break;
    case 2: kydraw_set_gs_reg_002EBCC0(0x4C, 0x7F070707020800D0ULL);
    break;
    case 3: kydraw_set_gs_reg_002EBCC0(0x4C, 0xFF00000001080108ULL);
    break;
    case 4: kydraw_set_gs_reg_002EBCC0(0x4C, 0xFF000000010801A0ULL);
    break;
    case 5: kydraw_set_gs_reg_002EBCC0(0x4C, 0x7F07070702080108ULL);
    break;
    };
}

void kydraw_set_frame_2_002ECD10(u32 a) {
    switch (a) { case 0: kydraw_set_gs_reg_002EBCC0(0x4D, 0xFF00000001080000ULL);
    break;
    case 1: kydraw_set_gs_reg_002EBCC0(0x4D, 0xFF00000001080068ULL);
    break;
    case 2: kydraw_set_gs_reg_002EBCC0(0x4D, 0x7F070707020800D0ULL);
    break;
    case 3: kydraw_set_gs_reg_002EBCC0(0x4D, 0xFF00000001080108ULL);
    break;
    case 4: kydraw_set_gs_reg_002EBCC0(0x4D, 0xFF000000010801A0ULL);
    break;
    case 5: kydraw_set_gs_reg_002EBCC0(0x4D, 0x7F07070702080108ULL);
    break;
    };
}

u64 kydraw_get_tex0_preset_002ECDE8(u32 a) {
    u64 r;
    switch (a) { case 0: r = 0x264120000;
    break;
    case 1: r = 0x264120D00;
    break;
    case 2: r = 0x664221A00;
    break;
    case 3: r = 0x264122100;
    break;
    case 4: r = 0x264123400;
    break;
    case 5: r = 0x664222100;
    break;
    } return r;
}

typedef struct { u8 p0[0x14]; s32 x14; u8 p1[0x268]; s32 x280; } SG_002ECEB0;

void kydraw_model_2d_layered_002ECEB0(s32 a, s32 b, void *c, s32 n) {
    s32 *x;
    if ((u32)n >= 2) {
        x = oef_get_data_002BCFF8(gfx_get_addr_1B34000_if_flag1_0023A048(), 4, n);
    } else {
        if (n == 0) {
            if (((SG_002ECEB0 *)D_0046B3F0)->x280 != 0) ky_upload_card_images_002F6658(2);
            else ky_upload_card_images_002F6658(1);
        }
        x = oef_get_data_002BCFF8(((SG_002ECEB0 *)D_0046B3F0)->x14, 4, n);
    }
    if (n == 0) {
        sceGsSyncPath(0, 0);
        kydraw_begin_002EA838();
        kydraw_set_gs_reg_002EBCC0(0x4A, 1);
        kydraw_set_gs_reg_002EBCC0(0x3B, 0x8000000080ULL);
        kydraw_flush_002EA878();
        sceGsSyncPath(0, 0);
        kydraw_submit_type34_002EB728(a, b, (s32)c, (s32)x, 1);
        sceGsSyncPath(0, 0);
        kydraw_begin_002EA838();
        kydraw_set_gs_reg_002EBCC0(0x4A, 0);
        kydraw_set_gs_reg_002EBCC0(0x3B, 0x8000008080ULL);
        kydraw_flush_002EA878();
        sceGsSyncPath(0, 0);
    } else {
        kydraw_submit_type34_002EB728(a, b, (s32)c, (s32)x, 1);
    }
}

void kydraw_model_3d_layered_002ED050(s32 a0, s32 a1, u8 *a2, s32 a3) {
    s32 *r;
    if ((u32)a3 >= 2) {
        r = oef_get_data_002BCFF8(gfx_get_addr_1B34000_if_flag1_0023A048(), 4, a3);
    } else {
        if (a3 == 0) {
            u8 *p = D_0046B3F0;
            if (*(s32 *)(p + 0x280) != 0) {
                ky_upload_card_images_002F6658(2);
            } else {
                ky_upload_card_images_002F6658(1);
            }
        }
        { u8 *q = D_0046B3F0;
        r = oef_get_data_002BCFF8(*(s32 *)(q + 0x14), 4, a3);
    }
    }
    if (a3 == 0) {
        sceGsSyncPath(0, 0);
        kydraw_begin_002EA838();
        kydraw_set_gs_reg_002EBCC0(0x4A, 1);
        kydraw_set_gs_reg_002EBCC0(0x3B, 0x8000000080ULL);
        kydraw_flush_002EA878();
        sceGsSyncPath(0, 0);
        kydraw_submit_model_002EB818(a0, a1, (s32)a2, r, 0, 1, 0, 0);
        sceGsSyncPath(0, 0);
        kydraw_begin_002EA838();
        kydraw_set_gs_reg_002EBCC0(0x4A, 0);
        kydraw_set_gs_reg_002EBCC0(0x3B, 0x8000008080ULL);
        kydraw_flush_002EA878();
        sceGsSyncPath(0, 0);
    } else {
        kydraw_submit_model_002EB818(a0, a1, (s32)a2, r, 0, 1, 0, 0);
    }
}

void kydraw_model_3d_two_layers_002ED208(s32 a, s32 b, s32 c, u32 d, s32 e, s32 f) {
    s32 *p;
    s32 *q;
    if (d >= 2) { p = oef_get_data_002BCFF8(gfx_get_addr_1B34000_if_flag1_0023A048(), 4, d);
    q = oef_get_data_002BCFF8(gfx_get_addr_1B34000_if_flag1_0023A048(), 4, d + 1);
    } else { u8 *g = D_0046B3F0;
    p = oef_get_data_002BCFF8(*(s32 *)(g + 0x14), 4, d);
    q = oef_get_data_002BCFF8(*(s32 *)(g + 0x14), 4, d + 1);
    } kydraw_submit_model_002EB818(a, b, c, p, q, 1, e, f);
}

extern f32 D_0046BA60[][4];
extern s32 D_0046BA90;
s64 kymath_triangle_area_sign_002EF0B8();
void kydraw_grid_triangles_002EDE18();
void kydraw_grid_textured_strip_002EE058();
void kydraw_grid_node_state_002EEBE8();

s32 kydraw_grid_board_002ED2F8(void *a0) {
    f32 m[16];
    f32 v[3][4];
    s32 *p;
    s32 n;
    s32 i;
    s32 cnt;
    s32 len;
    { u8 *g = D_0046B3F0;
    p = oef_get_data_002BCFF8(ky_get_card_data_002EA780(*(s32 *)(g + 0x158)), 9, 0); }
    for (i = 0; i < 3; i++) sceVu0RotTransPers(v[i], a0, D_0046BA60[i], 0);
    if (kymath_triangle_area_sign_002EF0B8(v[0], v[1], v[2]) < 0) return 0;
    sceVu0MulMatrix(m, D_0046BAA0, a0);
    n = *p++;
    p += n * 8;
    cnt = *p++;
    for (i = 0; i < cnt; i++) {
        len = *p++;
        kydraw_grid_triangles_002EDE18(p, len, m, i);
        p += len;
    }
    cnt = *p++;
    for (i = 0; i < cnt; i++) {
        len = *p++;
        kydraw_grid_textured_strip_002EE058(p, len, D_0046BA90, m, i);
        p += len;
    }
    { u8 *g = D_0046B3F0;
    p = oef_get_data_002BCFF8(ky_get_card_data_002EA780(*(s32 *)(g + 0x158)), 9, 0); }
    n = *p++;
    for (i = 0; i < n; i++, p += 8) {
        u8 *d;
        s32 r;
        u8 *g = D_0046B3F0;
        if (*(s32 *)(g + 0x280) == 0) {
            kydraw_grid_node_state_002EEBE8(*(s16 *)((u8 *)p + 4), *(s16 *)((u8 *)p + 6), *(s16 *)p, m, i);
        } else {
            kydraw_grid_node_icon_002ED7B0(*(s16 *)((u8 *)p + 4), *(s16 *)((u8 *)p + 6), *(s16 *)p, m);
        }
        d = D_0046B3F0;
        r = ((s32 (*)(s32, s32))ky_get_node_002F80B8)(*(s32 *)(d + 0x158), i);
        if (r > 0) {
            if (*(s32 *)(d + 0x280) == 0) {
                if (d[0x289] != 0) {
                    if (*(s8 *)(d + 0x28A) >= 0) {
                        d[0x28A] += 4;
                        kydraw_grid_node_icon_002ED7B0(*(s16 *)((u8 *)p + 4), *(s16 *)((u8 *)p + 6), r + 6, m);
                        kydraw_grid_node_icon_fade_002EDC78(*(s16 *)((u8 *)p + 4) / 16 - 0x78, *(s16 *)((u8 *)p + 6) / 16 - 0xA0, *(s32 *)(d + 0x160) + 0x15, 1, d[0x28A], (s32)m);
                    } else {
                        kydraw_grid_node_icon_002ED7B0(*(s16 *)((u8 *)p + 4), *(s16 *)((u8 *)p + 6), *(s32 *)(d + 0x160) + 0x15, m);
                    }
                } else if (d[0x28A] != 0) {
                    d[0x28A] -= 4;
                    kydraw_grid_node_icon_002ED7B0(*(s16 *)((u8 *)p + 4), *(s16 *)((u8 *)p + 6), r + 6, m);
                        kydraw_grid_node_icon_fade_002EDC78(*(s16 *)((u8 *)p + 4) / 16 - 0x78, *(s16 *)((u8 *)p + 6) / 16 - 0xA0, *(s32 *)(d + 0x160) + 0x15, 1, d[0x28A], (s32)m);
                } else {
                    kydraw_grid_node_icon_002ED7B0(*(s16 *)((u8 *)p + 4), *(s16 *)((u8 *)p + 6), r + 6, m);
                }
            } else {
                kydraw_grid_node_icon_002ED7B0(*(s16 *)((u8 *)p + 4), *(s16 *)((u8 *)p + 6), r + 6, m);
            }
        }
    }
    D_0046BA90 = (D_0046BA90 + 0xC) & 0x7FF;
    return 1;
}

void kydraw_grid_owned_nodes_002ED630(s32 a, s32 b, s32 c) {
    u8 buf[0x40];
    u8 *d = D_0046B3F0;
    s32 n;
    s32 i;
    s32 *p = oef_get_data_002BCFF8(ky_get_card_data_002EA780(*(s32 *)(d + 0x158)), 9, 0);
    n = *p;
    p++;
    for (i = 0; i < n; i++, p += 8) { if (((s32 (*)(s32, s32))ky_get_node_002F80B8)(*(s32 *)(d + 0x158), i)) { kymath_grid_node_matrix_002EF1E0(buf, c, *(s16 *)((u8 *)p + 4), *(s16 *)((u8 *)p + 6));
    kydraw_model_3d_layered_002ED050(a, b, buf, 1);
    } };
}

extern void kydraw_begin_ad_packet_002EBD48(s32 a);
extern void kydraw_put_ad_reg_002EBDB0(s32 reg, u64 value);

void kydraw_set_default_gs_regs_002ED708(void) {
    kydraw_begin_ad_packet_002EBD48(0xA);
    kydraw_put_ad_reg_002EBDB0(0x1A, 1);
    kydraw_put_ad_reg_002EBDB0(0x42, 0x44);
    kydraw_put_ad_reg_002EBDB0(0x8, 0);
    kydraw_put_ad_reg_002EBDB0(0x49, 0);
    kydraw_put_ad_reg_002EBDB0(0x40, 0x019F000001FF0000ULL);
    kydraw_put_ad_reg_002EBDB0(0x47, 0x2001D);
    kydraw_put_ad_reg_002EBDB0(0x18, 0x0000730000007000ULL);
    kydraw_put_ad_reg_002EBDB0(0x14, 0);
    kydraw_put_ad_reg_002EBDB0(0x4A, 0);
    kydraw_put_ad_reg_002EBDB0(0x4A, 0);
}

typedef struct { u8 pad[0x280]; s32 f280; s32 f284; } S_002ED7B0;
extern u8 D_0046B900[];
extern u8 D_0046B928[];
extern u8 D_0046B790[];
extern u8 D_0046B9C8[];

void kydraw_grid_node_icon_002ED7B0(s32 a0, s32 a1, s32 a2, void *a3) {
    s32 col[4];
    f32 v[4];
    s32 pos[4];
    if (a2 == 0x63) {
        kydraw_set_gs_reg_002EBCC0(0x42, ((u64)(D_00488F90[D_0046B674 & 0x7F] / 4 + 0x20) << 32) | 0x68);
        kydraw_sprite_3d_002EE2E8(a0 / 16 - 0x78, a1 / 16 - 0xA0, 0x4005D98621313F00ULL, D_0046B9C8, (s32)a3, D_0046B6C0);
        kydraw_set_gs_reg_002EBCC0(0x42, 0x44);
    } else if (a2 >= 0x18) {
        s32 *q;
        u8 *p;
        s32 r;
        v[0] = a0 / 16 - 0x78;
        v[1] = a1 / 16 - 0xA0;
        v[2] = -7.35f;
        v[3] = 1.0f;
        sceVu0RotTransPers(pos, a3, v, 0);
        q = (s32 *)0x70000000;
        kydraw_flush_002EA878();
        p = D_0046B3F0;
        r = draw_build_anim_sprite_scaled1_00214AD0(q[2], pos[0] / 16 - 0x700, pos[1] / 16 - 0x730, *(s32 *)(p + 0x14), a2 - 0x13, *(s32 *)(p + 0x284), 0x3E00, 0x2EC8);
        q[1] = 0;
        q[2] = r;
        r = ((s32 (*)(void))kydraw_flush_002EA878)();
    } else {
        if (a2 >= 7) {
            kydraw_sprite_3d_002EE2E8(a0 / 16 - 0x78, a1 / 16 - 0xA0, 0x4005D98621313F00ULL, D_0046B930, (s32)a3, D_0046B770 + a2 * 16);
        }
        if (a2 == 0 || a2 >= 7) {
            kydraw_sprite_3d_002EE2E8(a0 / 16 - 0x78, a1 / 16 - 0xA0, 0x4005D98621313F00ULL, D_0046B900 + a2 * 8, (s32)a3, D_0046B6C0);
        } else if (a2 < 5 && ((S_002ED7B0 *)D_0046B3F0)->f280 != 0) {
            s32 x;
            s32 y;
            s32 c;
            c = *(s16 *)&D_00488F90[(((S_002ED7B0 *)D_0046B3F0)->f284 * 2) & 0x7E] / 2 + 0x20;
            x = a0 / 16 - 0x78;
            y = a1 / 16 - 0xA0;
            col[0] = c;
            col[1] = c;
            col[2] = c;
            col[3] = 0x80;
            kydraw_sprite_3d_002EE2E8(x, y, 0x4005D98621313F00ULL, D_0046B928, (s32)a3, D_0046B790 + a2 * 16);
            kydraw_set_gs_reg_002EBCC0(0x42, 0x48);
            kydraw_sprite_3d_002EE2E8(x, y, 0x4005D98621313F00ULL, D_0046B928 - 0x28 + a2 * 8, (s32)a3, col);
            kydraw_set_gs_reg_002EBCC0(0x42, 0x44);
        } else {
            s32 x = a0 / 16 - 0x78;
            s32 y = a1 / 16 - 0xA0;
            kydraw_sprite_3d_002EE2E8(x, y, 0x4005D98621313F00ULL, D_0046B928, (s32)a3, D_0046B790 + a2 * 16);
            kydraw_set_gs_reg_002EBCC0(0x42, 0x48);
            kydraw_sprite_3d_002EE2E8(x, y, 0x4005D98621313F00ULL, D_0046B928 - 0x28 + a2 * 8, (s32)a3, D_0046B790);
            kydraw_set_gs_reg_002EBCC0(0x42, 0x44);
        }
    }
}

void kydraw_grid_node_icon_fade_002EDC78(s32 a0, s32 a1, s32 a2, s32 a3, u64 a4, s32 a5) {
    u8 unused[32];
    if (a2 >= 0x18) {
        u8 *p;
        s32 r;
        s32 *q;
        kydraw_flush_002EA878();
        q = (s32 *)0x70000000;
        r = a1 * 0x455 / 1024;
        p = D_0046B3F0;
        r = draw_build_anim_sprite_scaled1_00214AD0(q[2], a0, r, *(s32 *)(p + 0x14), a2 - 0x13, *(s32 *)(p + 0x284), 0x3E00, 0x2EC8);
        q[1] = 0;
        q[2] = r;
        r = ((s32 (*)(void))kydraw_flush_002EA878)();
        return;
    }
    kydraw_set_gs_reg_002EBCC0(0x42, (a4 << 32) | 0x64);
    if (a3) {
        kydraw_sprite_3d_002EE2E8(a0, a1, 0x4005D98621313F00ULL, D_0046B930, a5, D_0046B770 + a2 * 16);
        kydraw_sprite_3d_002EE2E8(a0, a1, 0x4005D98621313F00ULL, D_0046B930 - 0x30 + a2 * 8, a5, D_0046B6C0);
    } else {
        kydraw_sprite_3d_002EE2E8(a0, a1, 0x4005D98621313F00ULL, D_0046B930, a5, D_0046B8F0);
    }
    a2 = ((s32 (*)(s32, u64))kydraw_set_gs_reg_002EBCC0)(0x42, 0x44);
}

typedef struct { s32 x0; s32 x4; s32 x8; } Spr_002EDE18;
typedef struct { s16 x; s16 y; } Pt_002EDE18;

extern s32 D_0046B6B0[];
extern s32 D_0046B750[];
void kydraw_reserve_packet_002EA7F0(s32 a);

static inline void put_002EDE18(u64 a, u64 b) {
    (*(U16_00290690 **)0x70000008)->d[0] = a;
    (*(U16_00290690 **)0x70000008)->d[1] = b;
    *(s32 *)0x70000008 += 0x10;
}

static inline u64 rgba_002EDE18(s32 *c) {
    return (u64)c[0] | ((u64)c[1] << 8) | ((u64)c[2] << 16) | ((u64)c[3] << 24);
}

void kydraw_grid_triangles_002EDE18(Pt_002EDE18 *pts, s32 n, void *m, s32 id) {
    f32 v[4];
    s32 pos[4];
    s32 i;
    kydraw_reserve_packet_002EA7F0(n + 3);
    put_002EDE18(0x1400000000000001, 0);
    put_002EDE18(0x8C, 0);
    ((Spr_002EDE18 *)0x70000000)->x4 = ((Spr_002EDE18 *)0x70000000)->x8;
    ((U16_00290690 *)((Spr_002EDE18 *)0x70000000)->x8)->d[0] = (u64)n | 0x2400000000000000;
    ((U16_00290690 *)((Spr_002EDE18 *)0x70000000)->x8)->d[1] = 0x51;
    v[2] = -7.35f;
    v[3] = 1.0f;
    ((Spr_002EDE18 *)0x70000000)->x8 += 0x10;
    for (i = 0; i < n; i++) {
        u8 *g;
        v[0] = (pts[i].x - 0x780) * 0.0625f;
        v[1] = (pts[i].y - 0xA00) * 0.0625f;
        sceVu0RotTransPers(pos, m, v, 0);
        g = D_0046B3F0;
        if (*(s32 *)(g + 0x280) == 0) {
            if (ky_test_gate_flag_002F8030(*(s32 *)(g + 0x160), id, i / 2)) {
                ((U16_00290690 *)((Spr_002EDE18 *)0x70000000)->x8)->d[0] = rgba_002EDE18(D_0046B750);
            } else {
                ((U16_00290690 *)((Spr_002EDE18 *)0x70000000)->x8)->d[0] = rgba_002EDE18(D_0046B6B0);
            }
        } else {
            ((U16_00290690 *)((Spr_002EDE18 *)0x70000000)->x8)->d[0] = rgba_002EDE18(D_0046B6B0);
        }
        ((U16_00290690 *)((Spr_002EDE18 *)0x70000000)->x8)->d[1] = (u64)pos[0] | ((u64)pos[1] << 16) | ((u64)pos[2] << 32);
        ((Spr_002EDE18 *)0x70000000)->x8 += 0x10;
    }
}

typedef struct { s32 x0; s32 x4; s32 x8; } Spr_002EE058;
typedef struct { s16 x; s16 y; } Pt_002EE058;

extern s32 D_0046B710[];
extern s32 D_0046B730[];
void kydraw_reserve_packet_002EA7F0(s32 a);

static inline void Tag_002EE058(u64 a, u64 b) {
    ((U16_00290690 *)((Spr_002EE058 *)0x70000000)->x8)->d[0] = 0x2400000000000001;
    ((U16_00290690 *)((Spr_002EE058 *)0x70000000)->x8)->d[1] = 0x60;
    ((Spr_002EE058 *)0x70000000)->x8 += 0x10;
    ((U16_00290690 *)((Spr_002EE058 *)0x70000000)->x8)->d[0] = a;
    ((U16_00290690 *)((Spr_002EE058 *)0x70000000)->x8)->d[1] = b;
    ((Spr_002EE058 *)0x70000000)->x8 += 0x10;
}

static inline u64 rgba_002EE058(s32 *c) {
    return (u64)c[0] | ((u64)c[1] << 8) | ((u64)c[2] << 16) | ((u64)c[3] << 24);
}

void kydraw_grid_textured_strip_002EE058(Pt_002EE058 *pts, s32 n, s32 phase, void *m, s32 id) {
    f32 v[4];
    s32 pos[4];
    u64 *p;
    s32 i;
    kydraw_reserve_packet_002EA7F0(n * 3 / 2 + 3);
    Tag_002EE058(0x19C, 0x4005DA05DD313F00);
    ((Spr_002EE058 *)0x70000000)->x4 = ((Spr_002EE058 *)0x70000000)->x8;
    ((U16_00290690 *)((Spr_002EE058 *)0x70000000)->x8)->d[0] = (u64)n | 0x3400000000000000;
    ((U16_00290690 *)((Spr_002EE058 *)0x70000000)->x8)->d[1] = 0x513;
    v[2] = -7.35f;
    v[3] = 1.0f;
    ((Spr_002EE058 *)0x70000000)->x8 += 0x10;
    p = (u64 *)((Spr_002EE058 *)0x70000000)->x8;
    for (i = 0; i < n; i++) {
        u8 *g;
        v[0] = (pts[i].x - 0x780) * 0.0625f;
        v[1] = (pts[i].y - 0xA00) * 0.0625f;
        sceVu0RotTransPers(pos, m, v, 0);
        *p++ = (u64)pts[i].x | ((u64)(pts[i].y + phase) << 16);
        g = D_0046B3F0;
        if (*(s32 *)(g + 0x280) == 0 && ky_test_gate_flag_002F8030(*(s32 *)(g + 0x160), id, i / 2)) {
            *p++ = rgba_002EE058(D_0046B730);
        } else {
            *p++ = rgba_002EE058(D_0046B710);
        }
        *p++ = (u64)pos[0] | ((u64)pos[1] << 16) | ((u64)pos[2] << 32);
    }
    ((Spr_002EE058 *)0x70000000)->x8 = (s32)p;
}

typedef struct { s32 x0; s32 x4; s32 x8; } Spr_002EE2E8;
typedef union { f32 f[4]; u64 d[2]; } Pk_002EE2E8;
typedef struct { u16 u; u16 v; u16 w; u16 h; } Rect_002EE2E8;

static inline void Tag_002EE2E8(u64 a, u64 b) {
    ((Pk_002EE2E8 *)((Spr_002EE2E8 *)0x70000000)->x8)->d[0] = 0x2400000000000001;
    ((Pk_002EE2E8 *)((Spr_002EE2E8 *)0x70000000)->x8)->d[1] = 0x60;
    ((Spr_002EE2E8 *)0x70000000)->x8 += 0x10;
    ((Pk_002EE2E8 *)((Spr_002EE2E8 *)0x70000000)->x8)->d[0] = a;
    ((Pk_002EE2E8 *)((Spr_002EE2E8 *)0x70000000)->x8)->d[1] = b;
    ((Spr_002EE2E8 *)0x70000000)->x8 += 0x10;
}

void kydraw_sprite_3d_002EE2E8(s32 x, s32 y, u64 tex, void *r, s32 m, void *c) {
    f32 v[4];
    s32 pos[4];
    s16 st[4][2];
    s16 xy[4][2];
    Rect_002EE2E8 *rc = (Rect_002EE2E8 *)r;
    s32 *col = (s32 *)c;
    s32 hw;
    s32 hh;
    u64 *q;
    u64 *p;
    s32 i;
    u16 u;
    u16 v0;
    u16 w;
    u16 h;
    u = rc->u;
    v0 = rc->v;
    w = rc->w;
    h = rc->h;
    hw = (s16)w / 2;
    hh = (s16)h / 2;
    st[0][0] = u * 16;
    st[0][1] = v0 * 16;
    st[1][0] = (u + w) * 16;
    st[1][1] = v0 * 16;
    st[2][0] = u * 16;
    st[2][1] = (v0 + h) * 16;
    st[3][0] = (u + w) * 16;
    st[3][1] = (v0 + h) * 16;
    xy[0][0] = x - hw;
    xy[0][1] = y - hh;
    xy[1][0] = x + hw;
    xy[1][1] = y - hh;
    xy[2][0] = x - hw;
    xy[2][1] = y + hh;
    xy[3][0] = x + hw;
    xy[3][1] = y + hh;
    kydraw_reserve_packet_002EA7F0(9);
    Tag_002EE2E8(0x154, tex);
    ((Spr_002EE2E8 *)0x70000000)->x4 = ((Spr_002EE2E8 *)0x70000000)->x8;
    ((Pk_002EE2E8 *)((Spr_002EE2E8 *)0x70000000)->x8)->d[0] = 0x3400000000000004;
    ((Pk_002EE2E8 *)((Spr_002EE2E8 *)0x70000000)->x8)->d[1] = 0x513;
    v[2] = -7.35f;
    v[3] = 1.0f;
    ((Spr_002EE2E8 *)0x70000000)->x8 += 0x10;
    q = (u64 *)((Spr_002EE2E8 *)0x70000000)->x8;
    p = q;
    for (i = 0; i < 4; i++) {
        v[0] = xy[i][0];
        v[1] = xy[i][1];
        sceVu0RotTransPers(pos, (void *)m, v, 0);
        *p++ = (u64)st[i][0] | ((u64)st[i][1] << 16);
        *p++ = (u64)col[0] | ((u64)col[1] << 8) | ((u64)col[2] << 16) | ((u64)col[3] << 24);
        *p++ = (u64)pos[0] | ((u64)pos[1] << 16) | ((u64)pos[2] << 32);
    }
    ((Spr_002EE2E8 *)0x70000000)->x8 = (s32)p;
}

typedef struct { s32 x0; s32 x4; s32 x8; } Spr_002EE598;
typedef struct { s16 x, y; } Uv_002EE598;
typedef struct { u16 u, v; s16 w, h; } Rect_002EE598;
typedef struct { f32 x, y, z, w; } Vec_002EE598;
typedef struct { s32 x, y, z, w; } IVec_002EE598;

s64 kymath_triangle_area_sign_002EF0B8();
void kydraw_reserve_packet_002EA7F0(s32 a);

static inline void put_002EE598(u64 d0, u64 d1) {
    (*(U16_00290690 **)0x70000008)->d[0] = d0;
    (*(U16_00290690 **)0x70000008)->d[1] = d1;
    *(s32 *)0x70000008 += 0x10;
}

static inline u64 xyz_002EE598(IVec_002EE598 *q) {
    return (u64)q->x | ((u64)q->y << 16) | ((u64)q->z << 32);
}

void kydraw_sprite_3d_culled_002EE598(s32 a0, s32 a1, void *a2) {
    Vec_002EE598 v[4];
    IVec_002EE598 out[4];
    Uv_002EE598 uv[4];
    Rect_002EE598 *r = (Rect_002EE598 *)a1;
    s32 *c;
    u64 *p;
    s32 i;
    f32 w, h;
    w = r->w;
    h = r->h;
    v[0].x = -w * 0.5f;
    v[0].y = -h * 0.5f;
    v[1].x = w * 0.5f;
    v[1].y = -h * 0.5f;
    v[2].x = -w * 0.5f;
    v[2].y = h * 0.5f;
    v[3].x = w * 0.5f;
    v[3].y = h * 0.5f;
    for (i = 0; i < 4; i++) {
        Vec_002EE598 *q = &v[i];
        q->z = -2.5f;
        q->w = 1.0f;
        sceVu0RotTransPers(&out[i], a2, q, 0);
    }
    if (((s64 (*)(s32 *, s32 *, s32 *))kymath_triangle_area_sign_002EF0B8)((s32 *)&out[0], (s32 *)&out[1], (s32 *)&out[2]) >= 0) {
        u32 v0 = r->v;
        s32 h2 = r->h * 0x455 / 1024;
        s32 w2 = r->w;
        s32 v1 = v0 + h2;
        uv[0].x = r->u << 4;
        uv[0].y = v0 << 4;
        uv[1].x = (r->u + w2) << 4;
        uv[1].y = v0 << 4;
        uv[2].y = v1 << 4;
        uv[2].x = r->u << 4;
        uv[3].y = v1 << 4;
        uv[3].x = (r->u + w2) << 4;
        kydraw_set_gs_reg_002EBCC0(0x42, 0x44);
        kydraw_reserve_packet_002EA7F0(9);
        put_002EE598(0x2400000000000001, 0x60);
        put_002EE598(0x154, a0);
        ((Spr_002EE598 *)0x70000000)->x4 = ((Spr_002EE598 *)0x70000000)->x8;
        ((U16_00290690 *)((Spr_002EE598 *)0x70000000)->x8)->d[0] = 0x3400000000000004;
        ((U16_00290690 *)((Spr_002EE598 *)0x70000000)->x8)->d[1] = 0x513;
        ((Spr_002EE598 *)0x70000000)->x8 += 0x10;
        p = (u64 *)((Spr_002EE598 *)0x70000000)->x8;
        c = (s32 *)D_0046B6C0;
        for (i = 0; i < 4; i++) {
            *p++ = (u64)uv[i].x | ((u64)uv[i].y << 16);
            *p++ = (u64)c[0] | ((u64)c[1] << 8) | ((u64)c[2] << 16) | ((u64)c[3] << 24);
            *p++ = xyz_002EE598(&out[i]);
        }
        *(u64 **)0x70000008 = p;
    }
}

void kydraw_slanted_quad_002EE888(s32 x, s32 y, s32 w, s32 h, u8 *col) {
    Pt_002EC9C8 v[4];
    s32 *c = (s32 *)col;
    s32 i;
    v[0].x = x + 4;
    v[0].y = y;
    v[1].x = x;
    v[1].y = y + h;
    v[2].x = x + w + 4;
    v[2].y = y;
    v[3].x = x + w;
    v[3].y = y + h;
    kydraw_reserve_packet_002EA7F0(7);
    spr_tag_002EEFC8(4);
    ((Spr_002F62D8 *)0x70000000)->x4 = ((Spr_002F62D8 *)0x70000000)->x8;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[0] = 0x2400000000000004;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[1] = 0x51;
    ((Spr_002F62D8 *)0x70000000)->x8 += 0x10;
    for (i = 0; i < 4; i++) {
        ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[0] = (u64)c[0] | ((u64)c[1] << 8) | ((u64)c[2] << 16) | ((u64)c[3] << 24);
        ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[1] = (s32)((v[i].x << 4) + 0x7000) | ((u64)(v[i].y * 0x455 / 64 + 0x7300) << 16) | 0x1000000000;
        ((Spr_002F62D8 *)0x70000000)->x8 += 0x10;
    }
}

void kydraw_slanted_quad_gradient_002EEA20(s32 x, s32 y, s32 w, s32 h, u8 *col0, u8 *col1) {
    Pt_002EC9C8 v[4];
    s32 i;
    v[0].x = x + 4;
    v[0].y = y;
    v[1].x = x;
    v[1].y = y + h;
    v[2].x = x + w + 4;
    v[2].y = y;
    v[3].x = x + w;
    v[3].y = y + h;
    kydraw_reserve_packet_002EA7F0(7);
    spr_tag_002EEFC8(0xC);
    ((Spr_002F62D8 *)0x70000000)->x4 = ((Spr_002F62D8 *)0x70000000)->x8;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[0] = 0x2400000000000004;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[1] = 0x51;
    ((Spr_002F62D8 *)0x70000000)->x8 += 0x10;
    for (i = 0; i < 4; i++) {
        if (i & 1) ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[0] = (u64)((s32 *)col1)[0] | ((u64)((s32 *)col1)[1] << 8) | ((u64)((s32 *)col1)[2] << 16) | ((u64)((s32 *)col1)[3] << 24);
        else ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[0] = (u64)((s32 *)col0)[0] | ((u64)((s32 *)col0)[1] << 8) | ((u64)((s32 *)col0)[2] << 16) | ((u64)((s32 *)col0)[3] << 24);
        ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[1] = (s32)((v[i].x << 4) + 0x7000) | ((u64)(v[i].y * 0x455 / 64 + 0x7300) << 16) | 0x1000000000;
        ((Spr_002F62D8 *)0x70000000)->x8 += 0x10;
    }
}

extern u8 D_0046B900[];
extern u8 D_0046B928[];
extern u8 D_0046B790[];

void kydraw_grid_node_state_002EEBE8(s32 a0, s32 a1, s32 a2, void *a3, s32 a4) {
    f32 v[4];
    s32 pos[4];
    if (a2 == 0) {
        kydraw_sprite_3d_002EE2E8(a0 / 16 - 0x78, a1 / 16 - 0xA0, 0x4005D98621313F00ULL, D_0046B900, (s32)a3, D_0046B6C0);
    } else {
        u8 *p = D_0046B3F0;
        if (ky_test_gate_flag_bit_002F9550(*(s32 *)(p + 0x160), *(s32 *)(p + 0x158), a4)) {
            s32 *q;
            s32 r;
            v[0] = a0 / 16 - 0x78;
            v[1] = a1 / 16 - 0xA0;
            v[2] = -7.35f;
            v[3] = 1.0f;
            sceVu0RotTransPers(pos, a3, v, 0);
            q = (s32 *)0x70000000;
            kydraw_flush_002EA878();
            r = draw_build_anim_sprite_scaled1_00214AD0(q[2], pos[0] / 16 - 0x700, pos[1] / 16 - 0x730, *(s32 *)(p + 0x14), a2 + 6, *(s32 *)(p + 0x284), 0x3F00, 0x2ECC);
            q[1] = 0;
            q[2] = r;
            kydraw_flush_002EA878();
        } else {
            s32 x = a0 / 16 - 0x78;
            s32 y = a1 / 16 - 0xA0;
            kydraw_sprite_3d_002EE2E8(x, y, 0x4005D98621313F00ULL, D_0046B928, (s32)a3, D_0046B790 + a2 * 16);
            kydraw_set_gs_reg_002EBCC0(0x42, 0x48);
            kydraw_sprite_3d_002EE2E8(x, y, 0x4005D98621313F00ULL, D_0046B928 - 0x28 + a2 * 8, (s32)a3, D_0046B790);
            kydraw_set_gs_reg_002EBCC0(0x42, 0x44);
        }
    }
}

typedef struct { s32 u; s32 v; s32 pad[2]; } Uv_002EEE68;
typedef struct { s32 x; s32 y; s32 z; s32 pad; } Xyz_002EEE68;

static inline void put_002EEE68(u64 d0, u64 d1) {
    (*(U16_00290690 **)0x70000008)->d[0] = d0;
    (*(U16_00290690 **)0x70000008)->d[1] = d1;
    *(s32 *)0x70000008 += 0x10;
}

void kydraw_tex_quad_002EEE68(u64 tex, Uv_002EEE68 *uv, Xyz_002EEE68 *pos, s32 alpha) {
    u64 *p;
    s32 i;
    kydraw_reserve_packet_002EA7F0(9);
    put_002EEE68(0x2400000000000001, 0x60);
    put_002EEE68(0x154, tex);
    ((Spr_002F62D8 *)0x70000000)->x4 = ((Spr_002F62D8 *)0x70000000)->x8;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[0] = 0x3400000000000004;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[1] = 0x513;
    ((Spr_002F62D8 *)0x70000000)->x8 += 0x10;
    p = (u64 *)((Spr_002F62D8 *)0x70000000)->x8;
    for (i = 0; i < 4; i++, uv++, pos++) {
        *p++ = (s64)uv->u | ((s64)uv->v << 16);
        *p++ = ((u64)alpha << 24) | 0x808080;
        *p++ = (s64)pos->x | ((s64)pos->y << 16) | ((u64)pos->z << 32);
    }
    ((Spr_002F62D8 *)0x70000000)->x8 = (s32)p;
}

typedef union { u64 d; u8 *p; } U_2EEFC8;
typedef struct { s32 x0; s32 x4; u8 *p; } Spr_2EEFC8;
void kydraw_put_prim_reg_002EEFC8(u64 v) {
    ((U_2EEFC8 *)((Spr_2EEFC8 *)0x70000000)->p)->d = 0x1400000000000001;
    ((U_2EEFC8 *)(((Spr_2EEFC8 *)0x70000000)->p + 8))->d = 0;
    ((Spr_2EEFC8 *)0x70000000)->p += 0x10;
    ((U_2EEFC8 *)((Spr_2EEFC8 *)0x70000000)->p)->d = v;
    ((U_2EEFC8 *)(((Spr_2EEFC8 *)0x70000000)->p + 8))->d = 0;
    ((Spr_2EEFC8 *)0x70000000)->p += 0x10;
}

typedef union { u64 d; u8 *p; } U_2EF010;
typedef struct { s32 x0; s32 x4; u8 *p; } Spr_2EF010;
void kydraw_put_tex_regs_002EF010(s64 a, u64 b) {
    ((U_2EF010 *)((Spr_2EF010 *)0x70000000)->p)->d = 0x2400000000000001;
    ((U_2EF010 *)(((Spr_2EF010 *)0x70000000)->p + 8))->d = 0x60;
    ((Spr_2EF010 *)0x70000000)->p += 0x10;
    ((U_2EF010 *)((Spr_2EF010 *)0x70000000)->p)->d = a;
    ((U_2EF010 *)(((Spr_2EF010 *)0x70000000)->p + 8))->d = b;
    ((Spr_2EF010 *)0x70000000)->p += 0x10;
}

void kymath_make_matrix_at_002EF060(void *a, s32 b, s32 c) {
    f32 v[4];
    v[3] = 0;
    v[0] = b;
    v[1] = c;
    v[2] = -1024.0f;
    sceVu0DropShadowMatrix((s32)a, v, 1, v[3], v[3], 1.0f);
}

s64 kymath_triangle_area_sign_002EF0B8(s32 *a, s32 *b, s32 *c) {
    return (s64)a[0] * b[1] + (s64)b[0] * c[1] + (s64)c[0] * a[1] - (s64)a[0] * c[1] - (s64)b[0] * a[1] - (s64)c[0] * b[1];
}

void kymath_translate_xy_m64_002EF190(void *a, s32 x, s32 y) {
    f32 v[4];
    v[2] = -64.0f;
    v[0] = x;
    v[1] = y;
    *(s32 *)&v[3] = 0;
    sceVu0TransMatrix((s32)a, (s32)D_0046BBA0, (s32)v);
}

void kymath_grid_node_matrix_002EF1E0(s32 a, s32 b, s32 c, s32 d) {
    f32 m[16];
    f32 v[4];
    v[0] = c * 0.0625f - 120.0f;
    v[1] = d * 0.0625f - 160.0f;
    v[2] = -7.35f;
    ((s32 *)v)[3] = 0;
    ((void (*)(f32 *, u8 *, f32 *))sceVu0TransMatrix)(m, D_0046BBA0, v);
    sceVu0MulMatrix((void *)a, (void *)b, m);
}

void kymath_cursor_matrix_dir16_002EF288(void *m, s32 x, s32 y, s32 dir) {
    f32 pos[4];
    f32 rot[4];
    f32 ang;

    pos[0] = x;
    pos[1] = y;
    pos[2] = -64.0f;
    pos[3] = 0.0f;
    ang = (f32)(dir & 0xF) * 0.3926991f;
    if (ang > 3.1415927f) {
        ang -= 6.2831855f;
    }
    rot[0] = 0.0f;
    rot[1] = ang;
    rot[2] = 0.0f;
    rot[3] = 0.0f;
    sceVu0RotMatrix((s32)m, (s32)D_0046BBA0, rot);
    sceVu0TransMatrix((s32)m, (s32)m, (s32)pos);
}

void kymath_matrix_rotz_at_002EF348(u8 *m, s32 x, s32 y, s32 ang) {
    f32 v[4];
    f32 w[4];
    f32 r = (f32)(ang % 1024) * 0.0061359233f;
    v[0] = x;
    v[1] = y;
    v[2] = -64.0f;
    v[3] = 0;
    if (3.1415927f < r) r -= 6.2831855f;
    w[2] = r;
    w[0] = 0;
    w[1] = 0;
    w[3] = 0;
    sceVu0RotMatrix((s32)m, (s32)D_0046BBA0, w);
    sceVu0TransMatrix((s32)m, (s32)m, (s32)v);
}

s32 kywin_get_D_005AC76A_002EF420(void) {
    return D_005AC76A;
}

void kydraw_scrollbar_002EF430(s32 x, s32 y, s32 w, s32 total, s32 pos, s32 vis, s32 col, s32 col2, s32 noscale, s32 flag) {
    s32 h;
    s32 len;
    if (pos < total) {
        if (flag) {
            sceGsSyncPath(0, 0);
            kydraw_begin_002EA838();
            kydraw_set_default_gs_regs_002ED708();
        }
        if (noscale == 0) {
            y = (f32)y / 1.0833f;
            w = (f32)w / 1.0833f;
        }
        h = pos * w / total;
        if (pos * w % total) h++;
        len = vis * w / total;
        kydraw_flat_quad_002EC9C8(x, y, 5, w, D_0046B6A0);
        kydraw_flat_quad_002EC9C8(x + 1, y + len, 3, h, D_0046B6D0);
        if (vis > 0) kydraw_scroll_arrow_002EC8D0(x + 2, y, col2, col, 3);
        if (vis + pos < total) kydraw_scroll_arrow_002EC8D0(x + 3, y + w, col2, col, 1);
        if (flag) {
            kydraw_flush_002EA878();
            sceGsSyncPath(0, 0);
        }
    }
}

void kywin_set_D_005AC768_002EF620(s32 arg0) {
    D_005AC768 = arg0;
}

s32 kywin_get_D_005AC762_002EF630(void) {
    return D_005AC762;
}

void kywin_set_D_005AC762_002EF640(s32 arg0) {
    D_005AC762 = arg0;
}

s32 kywin_check_flags_002EF650(u8 *arg0) {
    return (*(u32 *)(arg0 + 4) & 0xFF00FF) == 0x10000;
}

void kywin_system_reset_002EF670(s32 a0) {
    s32 buf[2];
    s32 i;
    ((SA_002EF670 *)D_0046B3F0)->f280 = a0;
    for (i = 11;
    i >= 0;
    i--) { ((SB_002EF670 *)D_005AC730)->w[i] = 0;
    } ((SB_002EF670 *)D_005AC730)->f32 = 0;
    ((SB_002EF670 *)D_005AC730)->f34 = 0;
    ((SB_002EF670 *)D_005AC730)->f38 = 0;
    ((SB_002EF670 *)D_005AC730)->f3A = 0;
    menu_cursor_get_position_00235EB8(&buf[0], &buf[1]);
    ((SA_002EF670 *)D_0046B3F0)->f150 = buf[0];
    ((SA_002EF670 *)D_0046B3F0)->f154 = buf[1];
}

s32 kywin_bring_to_front_002EF700(u8 *a) {
    s32 i;
    u8 **p;
    if (!a) return 1;
    p = (u8 **)D_005AC730;
    for (i = 0xB;
    i >= 0;
    i--, p++) { u8 *e = *p;
    if (e && (s8)e[4] < (s8)a[4]) e[4]++;
    } a[4] = 0;
    return 0;
}

void kywin_send_to_back_002EF758(u8 *p) {
    kywin_move_to_bottom_002EF760(p);
}

s32 kywin_move_to_bottom_002EF760(u8 *p) {
    s32 n;
    s32 i;
    u8 **q;
    if (!p) return 1;
    n = 0;
    q = (u8 **)D_005AC730;
    for (i = 0xB; i >= 0; i--) { u8 *e = *q;
    if (e) { if (*(s8 *)(e + 4) > *(s8 *)(p + 4)) e[4]--;
    n++;
    } q++;
    } p[4] = n - 1;
    return 0;
}

typedef struct { u8 p0[8]; s16 cur; s16 off; u8 p1[0x10]; s16 top; s16 count; } S_2EF7C8;
void kywin_clamp_cursor_002EF7C8(u8 *a) {
    S_2EF7C8 *o = (S_2EF7C8 *)a;
    if (o->cur < 0) o->cur = 0;
    if (o->count - 1 < o->cur) o->cur = o->count - 1;
    if (o->top <= o->cur) o->off = o->cur - o->top + 1;
    else o->off = 0;
}

typedef struct E_002EF838 { s16 x; s16 y; s16 x4; s16 w; s16 h; s16 xA; s16 xC; s16 xE; } E_002EF838;
typedef struct W_002EF838 { s32 x0; u8 x4; u8 x5; u8 x6; u8 x7; u8 pad8[4]; s16 xC; s16 xE; s16 x10; u8 pad12[6]; s16 x18; u8 pad1A[2]; s16 x1C; u8 pad1E[2]; s16 x20; s16 x22; s16 x24; s16 x26; u8 pad28[4]; E_002EF838 *x2C; } W_002EF838;
extern s16 D_005AC770[];
void kywin_clamp_cursor_002EF7C8(u8 *);

s32 kywin_open_002EF838(u8 *a) {
    W_002EF838 *o = (W_002EF838 *)a;
    E_002EF838 *q;
    s32 i;
    s32 y;
    for (i = 0; i < 12; i++) { if (!((u8 **)D_005AC730)[i]) { ((u8 **)D_005AC730)[i] = a;
    break;
    } }
    if (i == 12) return 1;
    for (i = 0; i < 12; i++) { u8 *e = ((u8 **)D_005AC730)[i];
    if (e) e[4]++;
    }
    o->x4 = 0;
    o->x5 = 0;
    switch (o->x18) {
    case 0: {
        q = o->x2C;
        y = o->x22;
        q->y = y;
        q->x = 0x280;
        q->w = o->x24;
        q->h = 0x10;
        q->xA = 0;
        q->xC = 0;
        q->xE = 0;
        y += 0x10;
        for (i = 0; i < o->x1C; i++) {
            q[i + 1].y = y;
            q[i + 1].x = 0x280;
            q[i + 1].w = o->x24;
            q[i + 1].h = o->x26;
            q[i + 1].xA = 0;
            q[i + 1].xC = 0;
            q[i + 1].xE = 0;
            y += o->x26;
        }
        break;
    }
    case 1: {
        o->x2C->x = 0x280;
        o->x2C->y = o->x22;
        o->x2C->w = 0x5D;
        o->x2C->h = o->x26;
        break;
    }
    case 2: {
        o->x2C->x = 0x280;
        o->x2C->y = o->x22;
        o->x2C->w = o->x24;
        o->x2C->h = o->x26;
        o->xE = 0;
        break;
    }
    case 3: {
        o->x2C->x = 0x280;
        o->x2C->y = o->x22;
        o->x2C->w = o->x24;
        o->x2C->h = o->x26;
        o->x2C->xA = 0;
        o->x2C->xC = 0;
        o->x2C->xE = 0;
        break;
    }
    case 4: {
        q = o->x2C;
        y = o->x22;
        q[0].x = 0x280;
        q[0].y = y;
        q[0].w = o->x24;
        q[0].h = 0x10;
        D_005AC770[0] = y;
        y += 0x10;
        q[1].x = 0x280;
        q[1].y = y;
        q[1].w = o->x24;
        q[1].h = o->x26;
        D_005AC770[1] = y;
        {
        s32 t = y + 8;
        y = t + o->x26;
        }
        q[2].x = 0x280;
        q[2].y = y;
        q[2].w = o->x24;
        q[2].h = 0x10;
        D_005AC770[2] = y;
        y += 0x10;
        q[3].x = 0x280;
        q[3].y = y;
        q[3].w = o->x24;
        q[3].h = o->x26;
        D_005AC770[3] = y;
        {
        s32 t = y + 8;
        y = t + o->x26;
        }
        q[4].x = 0x280;
        q[4].y = y;
        q[4].w = o->x24;
        q[4].h = 0x10;
        D_005AC770[4] = y;
        y += 0x10;
        q[5].x = 0x280;
        q[5].y = y;
        q[5].w = o->x24;
        q[5].h = o->x26;
        D_005AC770[5] = y;
        y += o->x26;
        q[6].x = 0x280;
        q[6].y = y;
        q[6].w = o->x24;
        q[6].h = o->x26;
        D_005AC770[6] = y;
        for (i = 0; i < 7; i++) {
            q[i].xA = 0;
            q[i].xC = 0;
            q[i].xE = 0;
        }
        break;
    }
    case 5: {
        E_002EF838 *e;
        y = o->x22;
        i = 0;
        if (o->x1C > 0) {
            q = o->x2C;
  lp:
            e = (E_002EF838 *)(i * 16 + (s32)q);
            e->y = y;
            e->x = 0x280;
            e->w = o->x24;
            e->h = o->x26;
            {
            s32 t = y + 1;
            y = t + o->x26;
            }
            if (++i < o->x1C) goto lp;
        }
        break;
    }
    case 7:
        o->x2C->x = o->x20;
        o->x2C->y = 0x1E0;
        o->x2C->w = o->x24;
        o->x2C->h = o->x26;
        break;
    case 6:
        o->x2C[0].x = o->x20;
        o->x2C[0].y = 0x1E0;
        o->x2C[0].w = o->x24;
        o->x2C[0].h = o->x26;
        o->x2C[1].x = o->x20 + o->x10;
        o->x2C[1].y = 0x1E0;
        o->x2C[1].w = o->x24 - o->x10 * 2;
        o->x2C[1].h = 0x18;
        o->x2C[2].x = o->x20 + o->x10;
        o->x2C[2].y = 0x1E0;
        o->x2C[1].w = o->x24 - o->x10 * 2;
        o->x2C[2].h = 0x18;
        break;
    }
    kywin_clamp_cursor_002EF7C8(a);
    o->x0 = 0;
    o->xC = 0;
    o->x7 = 0;
    o->x6 = 0;
    return 0;
}

void kywin_close_wrapper_002EFC70(void * arg0) {
    kywin_close_002EFC78(arg0);
}

s32 kywin_close_002EFC78(u8 *arg0) {
    void (*fp)(void);
    arg0[6] = 5;
    fp = *(void (**)(void))(arg0 + 0x40);
    *(s16 *)(arg0 + 0xC) = 0;
    if (fp != 0) fp();
    return 0;
}

s32 kywin_set_state2_002EFCB0(u8 *arg0) {
    *(s16 *)(arg0 + 0xC) = 0;
    arg0[6] = 2;
    return 0;
}

s32 kywin_set_state4_002EFCC8(u8 *arg0) {
    *(s16 *)(arg0 + 0xC) = 0;
    arg0[6] = 4;
    return 0;
}

s32 kywin_destroy_002EFCE0(u8 *a0) {
    u8 **p;
    s32 i;
    u8 *e;
    if (a0) { p = (u8 **)D_005AC730;
    for (i = 11;
    i >= 0;
    i--, p++) { e = *p;
    if (e == a0) *p = 0;
    else if (e && *(s8 *)(e + 4) > *(s8 *)(a0 + 4)) e[4]--;
    } if (*(void **)(a0 + 0x44)) (*(void (**)(u8 *))(a0 + 0x44))(a0);
    return 0;
    } return 1;
}

s32 kywin_update_all_002EFD68(void) {
    s32 n;
    s32 k;
    s32 i;
    s32 j;
    s32 t;
    M_005AC730 *g;
    u8 *e;
    u8 **pp;
    s32 w[2];
    s32 x;
    s32 y;
    n = 0;
    if (((M_005AC730 *)D_005AC730)->x32 == 0) {
        if (((M_0046B3F0 *)D_0046B3F0)->x280 == 0) {
            ((M_005AC730 *)D_005AC730)->x36 = meswin_get_pad_trigger_0021E898();
        } else {
            t = menu_get_pad_trigger_b_00230D48() & 0xFFC;
            t |= menu_get_pad_repeat_b_00230D58() & 0xF003;
            ((M_005AC730 *)D_005AC730)->x36 = t;
        }
        ((M_005AC730 *)D_005AC730)->x36 |= ((M_005AC730 *)D_005AC730)->x34;
        ((M_005AC730 *)D_005AC730)->x34 = 0;
    } else {
        if (((M_0046B3F0 *)D_0046B3F0)->x280 == 0) {
            ((M_005AC730 *)D_005AC730)->x34 |= meswin_get_pad_trigger_0021E898();
        } else {
            ((M_005AC730 *)D_005AC730)->x34 |= menu_get_pad_repeat_b_00230D58();
        }
        ((M_005AC730 *)D_005AC730)->x36 = 0;
        ((M_005AC730 *)D_005AC730)->x34 &= 0xFFC;
    }
    k = 1;
    if (((M_0046B3F0 *)D_0046B3F0)->x29C != 0) {
        k = 2;
    }
    for (i = 0; i < k; i++) {
        ((M_005AC730 *)D_005AC730)->x3A = 0;
        for (j = 0; j < 12; j++) {
            if (((M_005AC730 *)D_005AC730)->x0[j] != 0) {
                if (*(s8 *)(((M_005AC730 *)D_005AC730)->x0[j] + 7) != 0) {
                    ((M_005AC730 *)D_005AC730)->x30 = 0;
                } else {
                    ((M_005AC730 *)D_005AC730)->x30 = ((M_005AC730 *)D_005AC730)->x36;
                }
                kywin_update_002F00A0(((M_005AC730 *)D_005AC730)->x0[j]);
                n++;
            }
        }
        g = (M_005AC730 *)D_005AC730;
        g->x30 = g->x36;
        pp = g->x0;
        t = 0;
        do {
            e = *pp;
            if (e != 0 && *(s8 *)(e + 4) == 0) {
                y = *(s16 *)(e + 0x28);
                x = *(s16 *)(e + 0x2A);
                w[1] = x;
                w[0] = y;
                break;
            }
            t++;
            pp++;
        } while (t < 12);
        if (((M_005AC730 *)D_005AC730)->x38 == 0) {
            menu_cursor_move_to_default_00235EB0(w[0], w[1]);
        }
        menu_cursor_get_position_00235EB8(&w[0], &w[1]);
        ((M_0046B3F0 *)D_0046B3F0)->x150 = w[0];
        ((M_0046B3F0 *)D_0046B3F0)->x154 = w[1];
        kywin_sort_slots_002F2BA8();
    }
    ((M_0046B3F0 *)D_0046B3F0)->x284 += 1;
    return n;
}

s32 kywin_draw_models_all_002EFFB0(void) {
    s32 n = 0;
    s32 i;
    s32 *p = (s32 *)D_005AC730;
    for (i = 0xB; i >= 0; i--) { if (*p) { kywin_draw_frame_models_002F0580(*p);
    n++;
    } p++;
    } return n;
}

s32 kywin_draw_all_002F0018(void) {
    s32 n = 0;
    s32 i;
    u8 **p = (u8 **)D_005AC730;
    for (i = 11;
    i >= 0;
    i--, p++) { if (*p) { kywin_draw_002F03E0(*p);
    if (*(s8 *)(*p + 4) == 0) (*(s32 *)*p)++;
    n++;
    } } kydraw_flush_002EA878();
    return n;
}

typedef struct {
    s16 x;
    s16 y;
    u8 pad4[2];
    s16 w;
    s16 h;
    u8 padA[6];
} E_002F00A0;

typedef struct {
    u8 pad0[4];
    s16 w;
    s16 h;
    u8 pad8[0x18];
} R_002F00A0;

typedef struct S_002F00A0 {
    u8 pad0[4];
    s8 x4;
    s8 x5;
    s8 x6;
    u8 pad7;
    s16 x8;
    s16 xA;
    u8 padC[2];
    s16 xE;
    s16 x10;
    u8 pad12[6];
    s16 x18;
    u8 pad1A[0xC];
    s16 x26;
    s16 x28;
    s16 x2A;
    E_002F00A0 *x2C;
    u8 pad30[0xC];
    void (*x3C)(struct S_002F00A0 *);
} S_002F00A0;

void kywin_anim_open_002F13A0();
void kywin_handle_input_002F1848();
void kywin_anim_move_up_002F2628();
void kywin_anim_move_down_002F28C0();
void kywin_anim_close_002F20D8();
s32 ky_find_first_unmarked_node_002F7B88(void);

void kywin_update_002F00A0(u8 *a) {
    S_002F00A0 *p = (S_002F00A0 *)a;
    if (p->x4 == 0) {
        if (p->x5 == 0) {
            if (p->x3C) p->x3C(p);
            p->x5 = 1;
        }
    } else {
        p->x5 = 0;
    }
    switch (p->x6) {
    case 0:
        kywin_anim_open_002F13A0(p);
        break;
    case 1:
        D_005AC76A = 1;
        kywin_handle_input_002F1848(p);
        break;
    case 2:
        kywin_anim_move_up_002F2628(p);
        break;
    case 3:
        ((void (*)(S_002F00A0 *))stub_002F2BA0)(p);
        break;
    case 4:
        kywin_anim_move_down_002F28C0(p);
        break;
    case 5:
        kywin_anim_close_002F20D8(p);
        break;
    }
    if (p->x18 == 2) {
        if (p->xE > 0 || D_0046B548 != p->x10) {
            if (p->xE == 0) tk_snd_play_se_00318AA0(0xD);
            p->xE = (p->xE + 1) & 0xF;
        }
        if (p->xE == 8) {
            D_0046B548 = p->x10;
            p->x8 = ky_find_first_unmarked_node_002F7B88();
        }
    }
    switch (p->x18) {
    case 0:
        p->x28 = p->x2C[p->x8 - p->xA + 1].x + 0x18;
        p->x2A = p->x2C[p->x8 - p->xA + 1].y + p->x26 / 2 - 6;
        break;
    case 1:
        p->x28 = p->x2C->x + (p->x8 - p->xA) * (p->x2C->w + 2) + 4;
        p->x2A = p->x2C->y + p->x26 / 2 - 6;
        break;
    case 2: {
        R_002F00A0 *q = (R_002F00A0 *)((u8 *)oef_get_data_002BCFF8(ky_get_card_data_002EA780(D_0046B548), 9, 0) + 4);
        q = &q[p->x8];
        p->x28 = q->w / 16 + p->x2C->x;
        p->x2A = p->x2C->y + q->h / 16 - 4;
        break;
    }
    case 4:
        p->x28 = p->x2C[p->x8 - p->xA].x + 0x18;
        p->x2A = p->x2C[p->x8 - p->xA].y + p->x26 / 2 - 6;
        break;
    case 6:
        p->x28 = p->x2C[p->x8 + 1].x - 4;
        p->x2A = p->x2C[p->x8 + 1].y + p->x2C[p->x8 + 1].h / 2 - 10;
        break;
    default:
        p->x28 = p->x2C->x;
        p->x2A = p->x2C->y;
        break;
    }
}

void kywin_draw_002F03E0(u8 *p) {
    s16 s;
    switch (*(s16 *)(p + 0x18)) {
    case 0:
        kywin_draw_list_002F05E0(p);
        break;
    case 1:
        kywin_draw_horizontal_list_002F0B50(p);
        break;
    case 2:
        kywin_draw_grid_window_002F11C8(p);
        break;
    case 3:
        kywin_draw_box_type3_002F0FB8(p);
        break;
    case 4:
        kywin_draw_panels_type4_002F0E28(p);
        break;
    case 5:
        kywin_draw_items_type5_002F0D70(p);
        break;
    case 6:
    case 7:
        kywin_draw_items_type6_002F0CB8(p);
        break;
    }
    if (sys_get_D37C9A4_0023A0B8() && *(s8 *)(p + 4) == 0) {
        kydraw_scroll_arrow_002EC8D0(*(s16 *)(p + 0x20), *(s16 *)(p + 0x22), *(s32 *)p, 1, 1);
    }
    s = *(s16 *)(p + 0x18);
    if (s == 3 || s == 5 || s == 7) return;
    if (s == 2 && *(s8 *)(p + 4) != 0) return;
    if (p[4] == 0) {
        if (s == 2 && *(s16 *)(p + 0x5A) == 1) {
            if (D_0046B674 & 1) ((s32 (*)(s32, s32, s32, s32))kydraw_call_00214B78_002EC848)(*(s16 *)(p + 0x54), *(s16 *)(p + 0x56), *(s32 *)(p + 0x5C), 0);
        }
        ((s32 (*)(s32, s32, s32, s32))kydraw_call_00214B78_002EC848)(*(s16 *)(p + 0x28), *(s16 *)(p + 0x2A), *(s32 *)p, 1);
    } else {
        if (D_0046B674 & 1) ((s32 (*)(s32, s32, s32, s32))kydraw_call_00214B78_002EC848)(*(s16 *)(p + 0x28), *(s16 *)(p + 0x2A), *(s32 *)p, 0);
    }
}

extern void kywin_draw_frame_type4_002F0978(u8 *);
extern void kywin_draw_frame_type2_002F1318(u8 *);
extern void kywin_draw_frame_type1_002F1148(u8 *);
void kywin_draw_frame_models_002F0580(s32 p) {
    switch (*(s16 *)(p + 0x18)) {
    case 0: kywin_draw_frame_type0_002F0A30((u8 *)p); break;
    case 1: kywin_draw_frame_type1_002F1148((u8 *)p); break;
    case 2: kywin_draw_frame_type2_002F1318((u8 *)p); break;
    case 3: kywin_draw_frame_type3_002F10F0((u8 *)p); break;
    case 4: kywin_draw_frame_type4_002F0978((u8 *)p); break;
    case 5: case 6: case 7: break;
    }
}

void kywin_draw_list_002F05E0(u8 *p) {
    u8 buf[0x40];
    s16 r[4];
    s32 t;
    s32 i;
    s32 col;
    void (*fn)(u8 *, s16 *, s32, s32);
    if (((SG_002F0FB8 *)D_0046B3F0)->x280) gfx_get_dbuf_00239FD8(&t);
    col = *(s8 *)(p + 4) == 0;
    if (*(s8 *)(p + 6) != 3) {
        for (i = 1; i < *(s16 *)(p + 0x1C) + 1; i++) {
            if (*(s16 *)(p + 0xA) + i - 1 != *(s16 *)(p + 8)) {
                kydraw_flush_002EA878();
                kywin_make_panel_matrix_002F2C28(buf, *(s32 *)(p + 0x2C) + i * 16);
                sceGsSyncPath(0, 0);
                {
                    s32 row = *(s16 *)(p + 0xA) - 1;
                    kydraw_model_3d_two_layers_002ED208(((SG_002F0FB8 *)D_0046B3F0)->x150, ((SG_002F0FB8 *)D_0046B3F0)->x154, (s32)buf, 0xA, 0, (i + row) * *(s16 *)(p + 0x26) + 0x10);
                }
                sceGsSyncPath(0, 0);
                kydraw_begin_002EA838();
                r[0] = 0;
                r[1] = 0;
                r[2] = *(u16 *)(p + 0x24);
                r[3] = *(u16 *)(p + 0x26);
                kywin_begin_offscreen_clip_002F2D58(r);
                if (i != 0) {
                    fn = *(void (**)(u8 *, s16 *, s32, s32))(p + 0x30);
                    if (fn) fn(p, r, *(s16 *)(p + 0xA) + i - 1, 0);
                }
                kywin_end_offscreen_002F2E48(t);
                kywin_draw_offscreen_panel_002F2DF8((s32)buf, (s32)r);
            }
        }
    }
    i = *(s16 *)(p + 8) - *(s16 *)(p + 0xA) + 1;
    kydraw_flush_002EA878();
    kywin_make_panel_matrix_002F2C28(buf, *(s32 *)(p + 0x2C) + i * 16);
    sceGsSyncPath(0, 0);
    kydraw_model_3d_two_layers_002ED208(((SG_002F0FB8 *)D_0046B3F0)->x150, ((SG_002F0FB8 *)D_0046B3F0)->x154, (s32)buf, 0xA, 0, *(s16 *)(p + 8) * *(s16 *)(p + 0x26) + 0x10);
    sceGsSyncPath(0, 0);
    kydraw_begin_002EA838();
    r[0] = 0;
    r[1] = 0;
    r[2] = *(u16 *)(*(s32 *)(p + 0x2C) + i * 16 + 6);
    r[3] = *(u16 *)(*(s32 *)(p + 0x2C) + i * 16 + 8);
    kywin_begin_offscreen_clip_002F2D58(r);
    fn = *(void (**)(u8 *, s16 *, s32, s32))(p + 0x30);
    if (fn) fn(p, r, *(s16 *)(p + 8), 1);
    kywin_end_offscreen_002F2E48(t);
    kywin_draw_offscreen_panel_002F2DF8((s32)buf, (s32)r);
    kydraw_flush_002EA878();
    kywin_make_panel_matrix_002F2C28(buf, *(s32 *)(p + 0x2C));
    sceGsSyncPath(0, 0);
    kydraw_model_3d_two_layers_002ED208(((SG_002F0FB8 *)D_0046B3F0)->x150, ((SG_002F0FB8 *)D_0046B3F0)->x154, (s32)buf, 0xC, 0, 0);
    sceGsSyncPath(0, 0);
    kydraw_begin_002EA838();
    r[0] = 0;
    r[1] = 0;
    r[2] = (*(u16 **)(p + 0x2C))[3];
    r[3] = (*(u16 **)(p + 0x2C))[4];
    kywin_begin_offscreen_clip_002F2D58(r);
    fn = *(void (**)(u8 *, s16 *, s32, s32))(p + 0x30);
    if (fn) fn(p, r, -1, 1);
    kywin_end_offscreen_002F2E48(t);
    kywin_draw_offscreen_panel_002F2DF8((s32)buf, (s32)r);
    if (*(s8 *)(p + 6) == 1) {
        kydraw_scrollbar_002EF430(*(s16 *)(p + 0x20) + *(s16 *)(p + 0x24) + 5, *(s16 *)(p + 0x22) + 0x10, *(s16 *)(p + 0x26) * *(s16 *)(p + 0x1C), *(s16 *)(p + 0x1E), *(s16 *)(p + 0x1C), *(s16 *)(p + 0xA), col, *(s32 *)p, 1, 0);
    }
}

typedef struct {
    u8 pad[0x150];
    s32 x150;
    s32 x154;
} SG_002F0978;

void kywin_draw_frame_type4_002F0978(u8 *p) {
    u8 buf[0x40];
    s32 i;
    for (i = 0; i < *(s16 *)(p + 0x1C); i++) {
        kywin_make_panel_matrix_002F2C28(buf, *(s32 *)(p + 0x2C) + i * 16);
        if (i == 0 || i == 2 || i == 4) {
            kydraw_model_2d_layered_002ECEB0(((SG_002F0978 *)D_0046B3F0)->x150, ((SG_002F0978 *)D_0046B3F0)->x154, buf, 0xC);
        } else {
            kydraw_model_2d_layered_002ECEB0(((SG_002F0978 *)D_0046B3F0)->x150, ((SG_002F0978 *)D_0046B3F0)->x154, buf, 0xA);
        }
    }
}

void kywin_draw_frame_type0_002F0A30(u8 *a) {
    u8 buf[0x40];
    s32 i;
    if (*(s8 *)(a + 6) == 3) { SG_002F0A30 *g;
    i = *(s16 *)(a + 8) - *(s16 *)(a + 0xA) + 1;
    kywin_make_panel_matrix_002F2C28(buf, *(s32 *)(a + 0x2C));
    g = (SG_002F0A30 *)D_0046B3F0;
    kydraw_model_2d_layered_002ECEB0(g->x150, g->x154, buf, 0xC);
    kywin_make_panel_matrix_002F2C28(buf, *(s32 *)(a + 0x2C) + i * 16);
    kydraw_model_2d_layered_002ECEB0(g->x150, g->x154, buf, 0xA);
    } else { for (i = 0; i < *(s16 *)(a + 0x1C) + 1; i++) { kywin_make_panel_matrix_002F2C28(buf, *(s32 *)(a + 0x2C) + i * 16);
    if (i == 0) kydraw_model_2d_layered_002ECEB0(((SG_002F0A30 *)D_0046B3F0)->x150, ((SG_002F0A30 *)D_0046B3F0)->x154, buf, 0xC);
    else kydraw_model_2d_layered_002ECEB0(((SG_002F0A30 *)D_0046B3F0)->x150, ((SG_002F0A30 *)D_0046B3F0)->x154, buf, 0xA);
    } };
}

void kywin_draw_horizontal_list_002F0B50(u8 *p) {
    u8 buf[0x40];
    s16 t[4];
    s32 i = 0;
    s16 *r;
    s32 idx;
    void (*f)(u8 *, s16 *, s32, s32);
    kydraw_flush_002EA878();
    kymath_translate_xy_m64_002EF190(buf, (*(s16 **)(p + 0x2C))[0] + *(s16 *)(p + 0x24) / 2, (*(s16 **)(p + 0x2C))[1] + (*(s16 **)(p + 0x2C))[4] / 2);
    sceGsSyncPath(0, 0);
    kydraw_model_3d_two_layers_002ED208(((SG_002F0B50 *)D_0046B3F0)->x150, ((SG_002F0B50 *)D_0046B3F0)->x154, (s32)buf, 0xE, 0, 0);
    sceGsSyncPath(0, 0);
    kydraw_begin_002EA838();
    for (i = 0; i < *(s16 *)(p + 0x1C); i++) { r = *(s16 **)(p + 0x2C);
    idx = *(s16 *)(p + 0xA) + i;
    t[0] = r[0] + (r[3] + 2) * i;
    t[1] = r[1];
    t[2] = r[3];
    t[3] = r[4];
    if (idx == *(s16 *)(p + 8)) { f = *(void (**)(u8 *, s16 *, s32, s32))(p + 0x30);
    if (f) f(p, t, idx, 1);
    } else { f = *(void (**)(u8 *, s16 *, s32, s32))(p + 0x30);
    if (f) f(p, t, idx, 0);
    } };
}

void kywin_draw_items_type6_002F0CB8(u8 *a) {
    s16 buf[4];
    s32 i;
    void (*fn)(u8 *, s16 *, s32, s32);
    s32 f;
    for (i = 0;
    i < *(s16 *)(a + 0x1C);
    i++) { if (i == *(s16 *)(a + 8) + 1) f = 1;
    else f = 0;
    fn = *(void (**)(u8 *, s16 *, s32, s32))(a + 0x30);
    buf[0] = (*(E_002F0CB8 **)(a + 0x2C))[i].h[0];
    buf[1] = (*(E_002F0CB8 **)(a + 0x2C))[i].h[1];
    buf[2] = (*(E_002F0CB8 **)(a + 0x2C))[i].h[3];
    buf[3] = (*(E_002F0CB8 **)(a + 0x2C))[i].h[4];
    if (fn) fn(a, buf, i, f);
    };
}

void kywin_draw_items_type5_002F0D70(u8 *p) {
    s32 i;
    u16 buf[4];
    for (i = 0;
    i < *(s16 *)(p + 0x1C);
    i++) { void (*fn)(u8 *, u16 *, s32, s32);
    s32 f = 0;
    if (i == *(s16 *)(p + 8)) f = 1;
    fn = *(void (**)(u8 *, u16 *, s32, s32))(p + 0x30);
    buf[0] = (*(u16 (**)[8])(p + 0x2C))[i][0];
    buf[1] = (*(u16 (**)[8])(p + 0x2C))[i][1];
    buf[2] = (*(u16 (**)[8])(p + 0x2C))[i][3];
    buf[3] = (*(u16 (**)[8])(p + 0x2C))[i][4];
    if (fn) fn(p, buf, i, f);
    };
}

typedef struct {
    u8 pad0[0x150];
    s32 x150;
    s32 x154;
    u8 pad158[0x128];
    s32 x280;
} SG_002F0E28;

void kywin_draw_panels_type4_002F0E28(u8 *a) {
    u8 buf[0x40];
    s16 r[8];
    s32 t;
    s32 i;
    s32 sum;
    s32 f;
    u16 *p;
    if (((SG_002F0E28 *)D_0046B3F0)->x280) gfx_get_dbuf_00239FD8(&t);
    sum = 0;
    for (i = *(s16 *)(a + 0x1C) - 1; i >= 0; i--) { f = i == *(s16 *)(a + 8);
    kydraw_flush_002EA878();
    kywin_make_panel_matrix_002F2C28(buf, *(s32 *)(a + 0x2C) + i * 16);
    sceGsSyncPath(0, 0);
    if (i == 0 || i == 2 || i == 4) kydraw_model_3d_two_layers_002ED208(((SG_002F0E28 *)D_0046B3F0)->x150, ((SG_002F0E28 *)D_0046B3F0)->x154, (s32)buf, 0xC, 0, sum);
    else kydraw_model_3d_two_layers_002ED208(((SG_002F0E28 *)D_0046B3F0)->x150, ((SG_002F0E28 *)D_0046B3F0)->x154, (s32)buf, 0xA, 0, sum);
    sum += *(s16 *)(*(s32 *)(a + 0x2C) + i * 16 + 8);
    sceGsSyncPath(0, 0);
    kydraw_begin_002EA838();
    r[0] = 0;
    r[1] = 0;
    p = (u16 *)(i * 16 + *(s32 *)(a + 0x2C));
    r[2] = p[3];
    r[3] = p[4];
    kywin_begin_offscreen_clip_002F2D58(r);
    if (*(void **)(a + 0x30)) (*(void (**)(u8 *, s16 *, s32, s32))(a + 0x30))(a, r, i, f);
    kywin_end_offscreen_002F2E48(t);
    kywin_draw_offscreen_panel_002F2DF8((s32)buf, (s32)r);
    };
}

void kywin_draw_box_type3_002F0FB8(u8 *a) {
    u8 buf[0x40];
    s16 r[8];
    s32 t;
    SG_002F0FB8 *g = (SG_002F0FB8 *)D_0046B3F0;
    if (g->x280) gfx_get_dbuf_00239FD8(&t);
    if (*(s16 *)(a + 0x12)) { u16 *p;
    kydraw_flush_002EA878();
    kywin_make_panel_matrix_002F2C28(buf, *(s32 *)(a + 0x2C));
    sceGsSyncPath(0, 0);
    kydraw_model_3d_two_layers_002ED208(g->x150, g->x154, buf, *(s16 *)(a + 0x12), 0, 0);
    sceGsSyncPath(0, 0);
    kydraw_begin_002EA838();
    r[0] = 0;
    r[1] = 0;
    p = *(u16 **)(a + 0x2C);
    r[2] = p[3];
    r[3] = p[4];
    kywin_begin_offscreen_clip_002F2D58(r);
    if (*(void **)(a + 0x30)) (*(void (**)(u8 *, s16 *, s32, s32))(a + 0x30))(a, r, 0, 0);
    kywin_end_offscreen_002F2E48(t);
    kywin_draw_offscreen_panel_002F2DF8(buf, r);
    } else { u16 *p = *(u16 **)(a + 0x2C);
    r[0] = p[0];
    r[1] = p[1];
    r[2] = p[3];
    r[3] = p[4];
    if (*(void **)(a + 0x30)) (*(void (**)(u8 *, s16 *, s32, s32))(a + 0x30))(a, r, 0, 0);
    };
}

void kywin_draw_frame_type3_002F10F0(u8 *p) {
    u8 b[0x40];
    if (*(s16 *)(p + 0x12)) { u8 *g;
    kywin_make_panel_matrix_002F2C28(b, *(s32 *)(p + 0x2C));
    g = D_0046B3F0;
    kydraw_model_2d_layered_002ECEB0(*(s32 *)(g + 0x150), *(s32 *)(g + 0x154), b, *(s16 *)(p + 0x12));
    };
}

void kywin_draw_frame_type1_002F1148(u8 *o) {
    u8 m[0x40];
    u8 *p = *(u8 **)(o + 0x2C);
    kymath_translate_xy_m64_002EF190(m, *(s16 *)p + (s16)*(u16 *)(o + 0x24) / 2, *(s16 *)(p + 2) + (s16)*(u16 *)(p + 8) / 2);
    kydraw_model_2d_layered_002ECEB0(((struct { u8 p[0x150]; s32 a, b; } *)D_0046B3F0)->a, ((struct { u8 p[0x150]; s32 a, b; } *)D_0046B3F0)->b, m, 0xE);
}

typedef struct {
    s16 x;
    s16 y;
    u16 pad4;
    u16 w;
    u16 h;
} Src_002F11C8;

typedef struct {
    u16 x;
    u16 y;
    u16 w;
    u16 h;
} Rect_002F11C8;

void kywin_draw_grid_window_002F11C8(u8 *p) {
    Rect_002F11C8 r;
    u8 buf[0x40];
    Src_002F11C8 *s = *(Src_002F11C8 **)(p + 0x2C);
    u8 *g;

    kymath_cursor_matrix_dir16_002EF288(buf, s->x + (s16)s->w / 2, s->y + (s16)s->h / 2, *(s16 *)(p + 0xE));
    kydraw_flush_002EA878();
    sceGsSyncPath(0, 0);
    g = D_0046B3F0;
    kydraw_model_3d_layered_002ED050(*(s32 *)(g + 0x150), *(s32 *)(g + 0x154), buf, 0);
    sceGsSyncPath(0, 0);
    kydraw_begin_002EA838();
    if (kydraw_grid_board_002ED2F8(buf)) {
        kydraw_flush_002EA878();
        sceGsSyncPath(0, 0);
        ((void (*)(s32, s32, u8 *))kydraw_grid_owned_nodes_002ED630)(*(s32 *)(g + 0x150), *(s32 *)(g + 0x154), buf);
        sceGsSyncPath(0, 0);
        kydraw_begin_002EA838();
    }
    if (*(void **)(p + 0x30) != 0) {
        Src_002F11C8 *q = *(Src_002F11C8 **)(p + 0x2C);
        r.x = q->x;
        r.y = q->y;
        r.w = q->w;
        r.h = q->h;
        (*(void (**)(u8 *, Rect_002F11C8 *, s32, s32))(p + 0x30))(p, &r, *(s16 *)(p + 8), 1);
    }
}

void kywin_draw_frame_type2_002F1318(u8 *a) {
    u8 buf[0x40];
    s16 *p = *(s16 **)(a + 0x2C);
    kymath_cursor_matrix_dir16_002EF288(buf, p[0] + (s16)*(u16 *)(p + 3) / 2, p[1] + (s16)*(u16 *)(p + 4) / 2, *(s16 *)(a + 0xE));
    { s32 *g = (s32 *)D_0046B3F0;
    kydraw_model_2d_layered_002ECEB0(g[0x54], g[0x55], buf, 0); }
}

typedef struct {
    s16 x;
    s16 y;
    u8 pad4[8];
    s16 angle;
    u8 padE[2];
} SlideEntry;

typedef struct {
    u8 pad0[6];
    u8 done;
    u8 pad7[5];
    s16 timer;
    u8 padE[2];
    s16 flip;
    u8 pad12[6];
    s16 mode;
    u8 pad1A[2];
    s16 count;
    u8 pad1E[2];
    s16 x;
    s16 y;
    s16 w;
    s16 h;
    u8 pad28[4];
    SlideEntry *e;
} SlideAnim;

extern u16 D_0046BBE0[];
extern u16 D_0046BC00[];

void kywin_anim_open_002F13A0(SlideAnim *p) {
    s32 i;
    switch (p->mode) {
    case 0:
        for (i = 0; i < p->count + 1; i++) {
            s32 t, s;
            s = p->timer - 0xF;
            t = i - s;
            if (t >= 0x10) t = 0xF;
            if (t < 0) t = 0;
            p->e[i].x = p->x - D_0046BBE0[t];
            p->e[i].angle = D_0046BC00[0xF - t];
        }
        if (++p->timer > p->count + 0xF) {
            p->done = 1;
            p->timer = 0;
            D_0046B68C = 0;
        }
        break;
    case 1:
        p->e->x = p->x + D_0046BBE0[0xF - p->timer];
        if (++p->timer >= 0x10) {
            p->timer = 0;
            p->done = 1;
        }
        break;
    case 2:
        if (p->x + p->w / 2 > 0x100) {
            p->e->x = p->x + D_0046BBE0[0xF - p->timer];
        } else {
            p->e->x = p->x - D_0046BBE0[0xF - p->timer];
        }
        if (++p->timer >= 0x10) {
            p->timer = 0;
            p->done = 1;
        }
        break;
    case 3:
        if (p->flip) {
            p->e->x = p->x + D_0046BBE0[0xF - p->timer];
            p->e->angle = -D_0046BC00[p->timer] & 0xFFF;
        } else {
            p->e->x = p->x - D_0046BBE0[0xF - p->timer];
            p->e->angle = D_0046BC00[p->timer];
        }
        if (++p->timer >= 0x10) {
            p->timer = 0;
            p->done = 1;
        }
        break;
    case 4:
        for (i = 0; i < p->count; i++) {
            s32 t, s;
            s = p->timer - 0xF;
            t = i - s;
            if (t >= 0x10) t = 0xF;
            if (t < 0) t = 0;
            p->e[i].x = p->x - D_0046BBE0[t];
            p->e[i].angle = D_0046BC00[0xF - t];
        }
        if (++p->timer > p->count + 0xE) {
            p->done = 1;
            p->timer = 0;
            D_0046B68C = 0;
        }
        break;
    case 5:
        for (i = 0; i < p->count; i++) {
            s32 t, s;
            s = p->timer - 0xF;
            t = i - s;
            if (t >= 0x10) t = 0xF;
            if (t < 0) t = 0;
            p->e[i].x = p->x + D_0046BBE0[t];
        }
        if (++p->timer > p->count + 0xE) {
            p->timer = 0;
            p->done = 1;
        }
        break;
    case 7:
        p->e->y = p->y + D_0046BBE0[0xF - p->timer];
        if (++p->timer >= 0x10) {
            p->timer = 0;
            p->done = 1;
        }
        break;
    case 6:
        p->e[0].y = p->y + D_0046BBE0[0xF - p->timer];
        {
            s32 v = D_0046BBE0[0xF - p->timer] - 0x30;
            p->e[1].y = p->y + p->h + v;
        }
        {
            s32 v = D_0046BBE0[0xF - p->timer] - 0x18;
            p->e[2].y = p->y + p->h + v;
        }
        if (++p->timer >= 0x10) {
            p->timer = 0;
            p->done = 1;
        }
        break;
    }
}

/* aligned diff 0 (MATCH) */

extern s8 D_0046BC20[];
extern s8 D_0046BC30[];
s32 ky_is_node_selectable_002F8A38(s32, s32);

typedef struct W_002F1848 {
    u8 pad0[4];
    s8 x4;
    u8 pad5[3];
    s16 x8;
    s16 xA;
    u8 padC[0xC];
    s16 x18;
    u8 pad1A[2];
    s16 x1C;
    s16 x1E;
    u8 pad20[0x14];
    void (*x34)(struct W_002F1848 *);
    void (*x38)(struct W_002F1848 *);
    void (*x3C)(struct W_002F1848 *);
    u8 pad40[8];
    void (*x48)(s32);
    void (*x4C)(void);
    void (*x50)(struct W_002F1848 *);
    u8 pad54[6];
    s16 x5A;
} W_002F1848;

typedef struct G_002F1848 {
    u8 pad0[0x158];
    s32 x158;
    u8 pad15C[0x10];
    s32 x16C;
    s32 x170;
    s32 x174;
    u8 pad178[0x108];
    s32 x280;
    s32 x284;
    u64 x288;
    u8 pad290[8];
    s16 x298;
    s16 x29A;
} G_002F1848;

typedef struct E_002F1848 {
    u8 pad0[8];
    s8 x[24];
} E_002F1848;

void kywin_handle_input_002F1848(W_002F1848 *p) {
    switch (p->x18) {
    case 0: {
        M_005AC730 *g;
        u16 k;
        if (p->x4) return;
        g = (M_005AC730 *)D_005AC730;
        k = g->x30;
        if (k & 0x1000) {
            if (p->x8 > 0) {
                p->x8--;
                if (p->x8 < p->xA) p->xA--;
                tk_snd_play_se_00318AA0(1);
                if (p->x3C) p->x3C(p);
            }
        } else if (k & 0x4000) {
            if (p->x8 < p->x1E - 1) {
                p->x8++;
                if (p->x8 >= p->xA + p->x1C) p->xA++;
                tk_snd_play_se_00318AA0(1);
                if (p->x3C) p->x3C(p);
            }
        } else if (k & 1) {
            if (p->x8 > 0) {
                p->x8 -= p->x1C;
                p->xA -= p->x1C;
                if (p->x8 < 0) p->x8 = 0;
                if (p->xA < 0) p->xA = 0;
                tk_snd_play_se_00318AA0(1);
                if (p->x3C) p->x3C(p);
            }
        } else if (k & 2) {
            if (p->x8 < p->x1E - 1) {
                p->x8 += p->x1C;
                p->xA += p->x1C;
                if (p->x1E - 1 < p->x8) p->x8 = p->x1E - 1;
                if (p->x1E - p->x1C < p->xA) p->xA = p->x1E - p->x1C;
                tk_snd_play_se_00318AA0(1);
                if (p->x3C) p->x3C(p);
            }
        } else if (k & 0x20) {
            if (p->x34) p->x34(p);
        } else if (k & 0x40) {
            if (p->x38) p->x38(p);
        } else if (k & 4) {
            if (p->x48) p->x48(-1);
        } else if (k & 8) {
            if (p->x48) p->x48(1);
        }
        ((M_005AC730 *)D_005AC730)->x30 = 0;
        ((M_005AC730 *)D_005AC730)->x36 = 0;
        break;
    }
    case 1: {
        M_005AC730 *g;
        u16 k;
        if (p->x4) return;
        g = (M_005AC730 *)D_005AC730;
        k = g->x30;
        if (k & 0x8000) {
            if (p->x8 > 0) {
                p->x8--;
                tk_snd_play_se_00318AA0(1);
                if (p->x3C) p->x3C(p);
            }
        } else if (k & 0x2000) {
            if (p->x8 < p->x1E - 1) {
                p->x8++;
                tk_snd_play_se_00318AA0(1);
                if (p->x3C) p->x3C(p);
            }
        } else if (k & 0x20) {
            if (p->x34) p->x34(p);
        } else if (k & 0x40) {
            if (p->x38) p->x38(p);
        }
        ((M_005AC730 *)D_005AC730)->x30 = 0;
        ((M_005AC730 *)D_005AC730)->x36 = 0;
        break;
    }
    case 2: {
        G_002F1848 *d;
        u8 *tab;
        s32 old;
        s32 dir;
        s32 i;
        if (p->x4 == 0) {
            d = (G_002F1848 *)D_0046B3F0;
            tab = (u8 *)oef_get_data_002BCFF8(ky_get_card_data_002EA780(d->x158), 9, 0);
            old = p->x8;
            dir = D_0046BC20[((M_005AC730 *)D_005AC730)->x30 >> 12];
            if (d->x280 == 0) {
                if (d->x288 & 0xFF00FF00) dir = -1;
            }
            if (dir >= 0) {
                E_002F1848 *ent = (E_002F1848 *)(tab + 4);
                u8 *e = (u8 *)(ent + old);
                for (i = 0; i < 3; i++) {
                    s32 n = *(s8 *)((((dir + D_0046BC30[i]) & 7) + (s32)e) + 0x18);
                    if (n >= 0) {
                        G_002F1848 *b = (G_002F1848 *)D_0046B3F0;
                        if (b->x280 == 0) {
                            if (ky_is_node_selectable_002F8A38(b->x158, n)) {
                                s32 j;
                                for (j = 0; j < 8; j++) {
                                    if (*(s8 *)(j + (s32)e + 8) == n) {
                                        ((G_002F1848 *)D_0046B3F0)->x298 = *(s8 *)(e + j + 0x10);
                                        break;
                                    }
                                }
                                ((G_002F1848 *)D_0046B3F0)->x16C = p->x8;
                                ((G_002F1848 *)D_0046B3F0)->x170 = n;
                                if (!ky_get_node_type_002F8640(((G_002F1848 *)D_0046B3F0)->x158, n)) {
                                    ((G_002F1848 *)D_0046B3F0)->x29A = -1;
                                    ((G_002F1848 *)D_0046B3F0)->x174 = -1;
                                    p->x8 = n;
                                } else {
                                    e = (u8 *)(ent + n);
                                    n = p->x8 == *(s8 *)(e + 8) ? *(s8 *)(e + 9) : *(s8 *)(e + 8);
                                    b = (G_002F1848 *)D_0046B3F0;
                                    if (((s32 (*)(s32, s32))ky_get_node_002F80B8)(b->x158, n) <= 0) continue;
                                    p->x8 = n;
                                    b->x174 = p->x8;
                                    for (j = 0; j < 8; j++) {
                                        if (*(s8 *)(j + (s32)e + 8) == p->x8) {
                                            ((G_002F1848 *)D_0046B3F0)->x29A = *(s8 *)(e + j + 0x10);
                                            break;
                                        }
                                    }
                                }
                                if (old != p->x8) tk_snd_play_se_00318AA0(1);
                                if (p->x3C) p->x3C(p);
                                break;
                            }
                        } else {
                            if (ky_get_node_type_002F8640(b->x158, n)) {
                                e = (u8 *)(ent + n);
                                n = p->x8 == *(s8 *)(e + 8) ? *(s8 *)(e + 9) : *(s8 *)(e + 8);
                            }
                            p->x8 = n;
                            tk_snd_play_se_00318AA0(1);
                            if (p->x3C) p->x3C(p);
                            break;
                        }
                    }
                }
            }
            if (dir == -1) {
                u16 k = ((M_005AC730 *)D_005AC730)->x30;
                if (k & 0x20) {
                    if (p->x34) p->x34(p);
                } else if (k & 0x40) {
                    if (p->x38) p->x38(p);
                } else if (k & 0x10) {
                    if (p->x50) p->x50(p);
                } else if (((G_002F1848 *)D_0046B3F0)->x280 == 0) {
                    if (k & 4) {
                        if (p->x4C) p->x4C();
                    } else if (k & 8) {
                        if (p->x48) ((void (*)(void))p->x48)();
                    }
                }
            }
            ((M_005AC730 *)D_005AC730)->x30 = 0;
            ((M_005AC730 *)D_005AC730)->x36 = 0;
        } else {
            p->x5A = 0;
        }
        break;
    }
    case 4: {
        M_005AC730 *g;
        u16 k;
        if (p->x4) return;
        g = (M_005AC730 *)D_005AC730;
        k = g->x30;
        if (k & 0x1000) {
            if (p->x8 >= 2) {
                p->x8--;
                if (p->x8 == 2 || p->x8 == 4) p->x8--;
                tk_snd_play_se_00318AA0(1);
                if (p->x3C) p->x3C(p);
            }
        } else if (k & 0x4000) {
            if (p->x8 < p->x1E - 1) {
                p->x8++;
                if (p->x8 == 2 || p->x8 == 4) p->x8++;
                tk_snd_play_se_00318AA0(1);
                if (p->x3C) p->x3C(p);
            }
        } else if (k & 0x20) {
            if (p->x34) p->x34(p);
        } else if (k & 0x40) {
            if (p->x38) p->x38(p);
        } else if (k & 4) {
            if (p->x48) p->x48(-1);
        } else if (k & 8) {
            if (p->x48) p->x48(1);
        }
        ((M_005AC730 *)D_005AC730)->x30 = 0;
        ((M_005AC730 *)D_005AC730)->x36 = 0;
        break;
    }
    case 6: {
        M_005AC730 *g;
        u16 k;
        if (p->x4) return;
        g = (M_005AC730 *)D_005AC730;
        k = g->x30;
        if (k & 0x1000) {
            if (p->x8 > 0) {
                p->x8--;
                tk_snd_play_se_00318AA0(1);
                if (p->x3C) p->x3C(p);
            }
        } else if (k & 0x4000) {
            if (p->x8 <= 0) {
                p->x8++;
                tk_snd_play_se_00318AA0(1);
                if (p->x3C) p->x3C(p);
            }
        } else if (k & 0x20) {
            if (p->x34) p->x34(p);
        } else if (k & 0x40) {
            if (p->x8 <= 0) {
                p->x8++;
                tk_snd_play_se_00318AA0(4);
                if (p->x3C) p->x3C(p);
            }
        }
        ((M_005AC730 *)D_005AC730)->x30 = 0;
        ((M_005AC730 *)D_005AC730)->x36 = 0;
        break;
    }
    case 7: {
        M_005AC730 *g;
        if (p->x4) return;
        g = (M_005AC730 *)D_005AC730;
        if (g->x30 & 0x20) {
            if (p->x34) p->x34(p);
        }
        ((M_005AC730 *)D_005AC730)->x30 = 0;
        ((M_005AC730 *)D_005AC730)->x36 = 0;
        break;
    }
    default:
        return;
    }
}

/* diff 0 (MATCH) */

extern u16 D_0046BBE0[];
extern u16 D_0046BC00[];

typedef struct E_002F20D8 {
    s16 x0;
    s16 x2;
    u8 pad4[8];
    s16 xC;
    u8 padE[2];
} E_002F20D8;

typedef struct W_002F20D8 {
    u8 pad0[0xC];
    s16 xC;
    u8 padE[2];
    s16 x10;
    u8 pad12[6];
    s16 x18;
    u8 pad1A[2];
    s16 x1C;
    u8 pad1E[2];
    s16 x20;
    s16 x22;
    s16 x24;
    s16 x26;
    u8 pad28[4];
    E_002F20D8 *x2C;
} W_002F20D8;

void kywin_anim_close_002F20D8(W_002F20D8 *p) {
    s32 i;
    switch (p->x18) {
    case 0:
        for (i = 0; i < p->x1C + 1; i++) {
            
            s32 d = i - p->x1C + p->xC;
            if (d >= 16) d = 15;
            if (d < 0) d = 0;
            p->x2C[i].x0 = p->x20 - D_0046BBE0[d];
            p->x2C[i].xC = D_0046BC00[15 - d];
        }
        p->xC++;
        if (p->xC > p->x1C + 15) kywin_destroy_002EFCE0((u8 *)p);
        break;
    case 1:
        p->x2C->x0 = p->x20 + D_0046BBE0[p->xC];
        p->xC++;
        if (p->xC >= 16) kywin_destroy_002EFCE0((u8 *)p);
        break;
    case 2:
        if (p->x20 + p->x24 / 2 > 0x100) p->x2C->x0 = p->x20 + D_0046BBE0[p->xC];
        else p->x2C->x0 = p->x20 - D_0046BBE0[p->xC];
        p->xC++;
        if (p->xC >= 16) kywin_destroy_002EFCE0((u8 *)p);
        break;
    case 3:
        if (p->x10) {
            p->x2C->x0 = p->x20 + D_0046BBE0[p->xC];
            p->x2C->xC = -D_0046BC00[15 - p->xC] & 0xFFF;
        } else {
            p->x2C->x0 = p->x20 - D_0046BBE0[p->xC];
            p->x2C->xC = D_0046BC00[15 - p->xC];
        }
        p->xC++;
        if (p->xC >= 16) kywin_destroy_002EFCE0((u8 *)p);
        break;
    case 4:
        for (i = 0; i < p->x1C; i++) {
            s32 n = i + 1;
            s32 d = n - p->x1C + p->xC;
            if (d >= 16) d = 15;
            if (d < 0) d = 0;
            p->x2C[i].x0 = p->x20 - D_0046BBE0[d];
            p->x2C[i].xC = D_0046BC00[15 - d];
        }
        p->xC++;
        if (p->xC > p->x1C + 14) kywin_destroy_002EFCE0((u8 *)p);
        break;
    case 5:
        for (i = 0; i < p->x1C; i++) {
            s32 n = i + 1;
            s32 d = n - p->x1C + p->xC;
            if (d >= 16) d = 15;
            if (d < 0) d = 0;
            p->x2C[i].x0 = p->x20 + D_0046BBE0[d];
        }
        p->xC++;
        if (p->xC > p->x1C + 14) kywin_destroy_002EFCE0((u8 *)p);
        break;
    case 7:
        p->x2C->x2 = p->x22 + D_0046BBE0[p->xC];
        p->xC++;
        if (p->xC >= 16) kywin_destroy_002EFCE0((u8 *)p);
        break;
    case 6:
        p->x2C[0].x2 = p->x22 + D_0046BBE0[p->xC];
        { s32 k = D_0046BBE0[p->xC] - 0x30; p->x2C[1].x2 = p->x22 + p->x26 + k; }
        { s32 k = D_0046BBE0[p->xC] - 0x18; p->x2C[2].x2 = p->x22 + p->x26 + k; }
        p->xC++;
        if (p->xC >= 16) kywin_destroy_002EFCE0((u8 *)p);
        break;
    }
}

extern u16 D_0046BBE0[];

typedef struct {
    s16 x0;
    s16 x2;
    u8 pad4[4];
    s16 x8;
    u8 padA[6];
} E_002F2628;

typedef struct {
    u8 pad0[6];
    u8 x6;
    u8 pad7;
    s16 x8;
    u8 padA[2];
    s16 xC;
    u8 padE[0xA];
    s16 x18;
    u8 pad1A[2];
    s16 x1C;
    u8 pad1E[2];
    s16 x20;
    s16 x22;
    u8 pad24[8];
    E_002F2628 *x2C;
} W_002F2628;

void kywin_anim_move_up_002F2628(W_002F2628 *p) {
    s32 i;
    switch (p->x18) {
    case 0:
        for (i = 0; i < p->x1C + 1; i++) {
            s32 d;
            s32 s;
            s32 v;
            s = p->xC - 0xF;
            d = i - s;
            if (d >= 16) d = 15;
            if (d < 0) d = 0;
            if (i == 0) {
                s32 t = D_0046BBE0[d] - 16;
                v = p->x22 + t;
            } else {
                v = p->x22 + D_0046BBE0[d];
            }
            if (v < p->x2C[i].x2) p->x2C[i].x2 = v;
        }
        if (++p->xC > p->x1C + 15) {
            p->xC = 0;
            p->x6 = 3;
        }
        break;
    case 4: {
        s32 acc = 0;
        for (i = 0; i < p->x1C; i++) {
            s32 c;
            s32 d;
            s32 v;
            if (p->x8 < 2) c = (u32)i < 2;
            else if (p->x8 < 4) c = (u32)(i - 2) < 2;
            else c = (u32)(i - 4) < 3;
            if (c) {
                s32 s = p->xC - 0xF;
                d = i - s;
                if (d >= 16) d = 15;
                if (d < 0) d = 0;
                v = p->x22 + D_0046BBE0[d] - 16 + acc;
                acc += p->x2C[i].x8;
                if (v < p->x2C[i].x2) p->x2C[i].x2 = v;
            } else {
                s32 n = i + 1;
                d = n - p->x1C + p->xC;
                if (d >= 16) d = 15;
                if (d < 0) d = 0;
                p->x2C[i].x0 = p->x20 - D_0046BBE0[d];
            }
        }
        if (++p->xC > p->x1C + 14) {
            p->xC = 0;
            p->x6 = 3;
        }
        break;
    }
    case 1:
    case 2:
    case 3:
    case 5:
    case 6:
    case 7:
        break;
    }
}

extern u16 D_0046BBE0[];
extern s16 D_005AC770[];

typedef struct E_002F28C0 {
    s16 x0;
    s16 x2;
    u8 pad4[0xC];
} E_002F28C0;

typedef struct W_002F28C0 {
    u8 pad0[6];
    u8 x6;
    u8 pad7;
    s16 x8;
    u8 padA[2];
    s16 xC;
    u8 padE[0xA];
    s16 x18;
    u8 pad1A[2];
    s16 x1C;
    u8 pad1E[2];
    s16 x20;
    s16 x22;
    u8 pad24[8];
    E_002F28C0 *x2C;
} W_002F28C0;

void kywin_anim_move_down_002F28C0(W_002F28C0 *p) {
    s32 i;
    switch (p->x18) {
    case 0:
        for (i = 0; i < p->x1C + 1; i++) {
            s32 d;
            s32 v;
            d = i - p->x1C + p->xC;
            if (d >= 16) d = 15;
            if (d < 0) d = 0;
            if (i == 0) {
                s32 t = D_0046BBE0[d] - 16;
                v = p->x22 + t;
                if (p->x22 < v) v = p->x22;
            } else {
                s32 t = (i - 1) * 24 + 16;
                s32 lim;
                v = p->x22;
                lim = v + t;
                v += D_0046BBE0[d];
                if (lim < v) v = lim;
            }
            if (v >= p->x2C[i].x2) p->x2C[i].x2 = v;
        }
        p->xC++;
        if (p->xC > p->x1C + 15) {
            p->xC = 0;
            p->x6 = 1;
        }
        break;
    case 4:
        for (i = 0; i < p->x1C; i++) {
            s32 c;
            s32 d;
            s32 v;
            if (p->x8 < 2) c = (u32)i < 2;
            else if (p->x8 < 4) c = (u32)(i - 2) < 2;
            else c = (u32)(i - 4) < 3;
            if (c) {
                s32 n = i + 1;
                s32 t;
                d = n - p->x1C + p->xC;
                if (d >= 16) d = 15;
                if (d < 0) d = 0;
                t = D_0046BBE0[d] - 16;
                v = p->x22 + t;
                if (D_005AC770[i] < v) v = D_005AC770[i];
                if (v >= p->x2C[i].x2) p->x2C[i].x2 = v;
            } else {
                d = i + 15 - p->xC;
                if (d >= 16) d = 15;
                if (d < 0) d = 0;
                p->x2C[i].x0 = p->x20 - D_0046BBE0[d];
            }
        }
        p->xC++;
        if (p->xC > p->x1C + 14) {
            p->xC = 0;
            p->x6 = 1;
        }
        break;
    case 1:
    case 2:
    case 3:
    case 5:
    case 6:
    case 7:
        break;
    }
}

void stub_002F2BA0(void) {
}

void kywin_sort_slots_002F2BA8(void) {
    qsort(D_005AC730, 0xC, 4, kywin_compare_priority_002F2BC8);
}

s32 kywin_compare_priority_002F2BC8(u8 **a, u8 **b) {
    u8 *x = *a;
    u8 *y = *b;
    s32 p, q;
    if (!x) return y ? -1 : 0;
    if (!y) return 1;
    p = (s8)x[4] + *(s16 *)(x + 0x16);
    q = (s8)y[4] + *(s16 *)(y + 0x16);
    if (p < q) return 1;
    return q < p ? -1 : 0;
}

void kywin_set_field10_002F2C20(void *arg0, s32 arg1) {
    *(s16 *)((u8 *)arg0 + 0x10) = arg1;
}

typedef struct { u16 x0; u16 x2; u16 x4; u16 x6; u16 x8; s16 ang[3]; } R_002F2C28;

void kywin_make_panel_matrix_002F2C28(void *m, s32 a1) {
    f32 pos[4];
    f32 rot[4];
    R_002F2C28 *p = (R_002F2C28 *)a1;
    u16 x;
    u16 w;
    u16 y;
    u16 h;
    s32 i;
    for (i = 0; i < 3; i++) {
        x = p->x0;
        w = p->x6;
        y = p->x2;
        h = p->x8;
        rot[i] = p->ang[i] * 3.14159274f * 2.0f * (1.0f / 4096.0f);
        if (rot[i] > 3.14159274f) rot[i] -= 6.28318548f;
    }
    pos[0] = (s16)x + (s16)w / 2;
    pos[1] = (s16)y + (s16)h / 2;
    pos[2] = -64.0f;
    rot[3] = 0.0f;
    pos[3] = 0.0f;
    ((void (*)(void *, u8 *, f32 *))sceVu0RotMatrix)(m, D_0046BBA0, rot);
    ((void (*)(void *, void *, f32 *))sceVu0TransMatrix)(m, m, pos);
}

void kywin_begin_offscreen_clip_002F2D58(s16 *r) {
    kydraw_set_frame_1_002ECC38(2);
    kydraw_set_frame_2_002ECD10(2);
    kydraw_set_gs_reg_002EBCC0(0x47, 0x20002);
    kydraw_flat_quad_002EC9C8(0, 0, r[2], r[3] * 0x455 / 1024, D_0046B690);
    kydraw_flush_002EA878();
    sceGsSyncPath(0, 0);
    kydraw_set_gs_reg_002EBCC0(0x47, 0x2001D);
    kydraw_flush_002EA878();
}

void kywin_draw_offscreen_panel_002F2DF8(s32 a0, s32 a1) {
    u8 buf[0x40];
    sceVu0MulMatrix(buf, D_0046BAA0, (void *)a0);
    kydraw_sprite_3d_culled_002EE598(((s32 (*)(s32))kydraw_get_tex0_preset_002ECDE8)(2), a1, buf);
}

void kywin_end_offscreen_002F2E48(s32 a) {
    s32 b;
    sceGsSyncPath(0, 0);
    b = ~a & 1;
    kydraw_set_frame_1_002ECC38(b);
    kydraw_set_frame_2_002ECD10(b);
    kydraw_flush_002EA878();
    sceGsSyncPath(0, 0);
}
