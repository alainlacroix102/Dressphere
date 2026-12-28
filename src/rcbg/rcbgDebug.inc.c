__asm__(".balign 8");

typedef struct {
    u8 unk0;
    u8 duration;
    u8 unk2[2];
} Seq1A0508Entry;

typedef struct {
    u32 flags;
    s16 timer;
    s16 index;
    s32 count;
    Seq1A0508Entry *entries;
    s32 unk10;
    s32 speed;
    s32 accum;
} Seq1A0508;

Seq1A0508Entry *rcbg_anime_step_001A0508(Seq1A0508 *p) {
    u32 flags;
    Seq1A0508Entry *entry;

    flags = p->flags;
    if (p->count == 0) {
        return 0;
    }
    entry = &p->entries[p->index];
    if (!(flags & 1)) {
        p->accum += p->speed;
        if (p->accum >= 0x100) {
            p->timer += p->accum / 256;
            p->accum %= 256;
            while (entry->duration < p->timer) {
                p->timer -= entry->duration + 1;
                if (!(flags & 2)) {
                    if (++p->index >= p->count) {
                        switch (flags & 0xF00) {
                        case 0:
                            p->index = 0;
                            break;
                        case 0x100:
                            p->index = p->count - 1;
                            break;
                        }
                    }
                } else {
                    if (--p->index < 0) {
                        switch (flags & 0xF00) {
                        case 0:
                            p->index = p->count - 1;
                            break;
                        case 0x100:
                            p->index = 0;
                            break;
                        }
                    }
                }
            }
        }
    }
    return entry;
}

Seq1A0508Entry *rcbg_anime_get_entry_001A0648(Seq1A0508 *p, s32 i) {
    if (i < p->count) {
        return &p->entries[i];
    }
    return 0;
}

s32 rcbg_anime_get_cur_frame_001A0670(u8 *p) {
    return *(s32 *)(p + 0xC) + *(s16 *)(p + 6) * 4;
}

void rcbg_dbg_call_1A1790_001A0688(void) {
    stub_rcbg_dbg_001A1790();
}

void rcbg_dbg_call_1A1798_001A0690(void) {
    stub_rcbg_dbg_001A1798();
}

/* MATCH: all 5 functions of the stub_rcbg_dbg_001A0698 block */

typedef struct {
    s32 *x0;
    s32 x4;
    s32 x8;
    s32 xC;
    s32 *x10;
    s32 *x14;
} RcbgWork;

typedef struct {
    u64 r[6];
} RcbgTags;

typedef struct {
    u8 pad0[0x828];
    s32 count;
    u8 pad82C[0x48];
    s32 items[16];
    s32 x8B4;
    s32 x8B8;
} RcbgDbg;

extern char D_00481058[];
extern char D_00481078[];
extern char D_004810A8[];
extern char D_004810B0[];
extern char D_004810C8[];
extern char D_00481108[];
extern char D_00481130[];
extern char D_00481158[];
extern char D_00481168[];
extern char D_00481188[];
extern RcbgTags D_004811A8;
extern u8 D_001A11D8[];
extern u8 *D_02000088;
void D_001A14B8(void);

void D_001A0970(void);
void rcbg_remove_current_objects_by_id_001A41B8();
s32 func_2032AA0();
void rcbg_guide_set_map_001A5188();
void stub_rcbg_dbg_001A17A0();
void rcbg_dbg_draw_texture_001A11E0();
void func_20301C0();
void rcbg_send_gs_regs_001A1CF0();
void rcbg_dbg_draw_wind_cone_001A0AA8();
void rcbg_dbg_draw_bones_001A0CB8();
void rcbg_dbg_draw_points_001A0F08();
void rcbg_send_default_env_001A1DE0();

void stub_rcbg_dbg_001A0698(void) {
}

void rcbg_dbg_load_fp_particle_001A06A0(void) {
    char path[0x100];
    s32 *p;
    dbg_printf_0019EBA0(D_00481058);
    sprintf((u8 *)path, (s32)D_00481078, atel_get_map_no_00147780());
    if (((RcbgWork *)D_00366490)->x10) {
        rcdt_chunk_delete_001ACA60((s32)((RcbgWork *)D_00366490)->x10);
        ((RcbgWork *)D_00366490)->x10 = 0;
    }
    p = (s32 *)rcdt_chunk_create_001ACA20();
    if (rcdt_chunk_load_file_001ACAF8((s32)p, (s32)path)) {
        dbg_printf_0019EBA0(D_004810A8, path);
        ((void (*)(s32))rcbg_remove_current_objects_by_id_001A41B8)(0x20006);
        ((void (*)(s32))rcbg_remove_current_objects_by_id_001A41B8)(0x20005);
        ((void (*)(s32))rcbg_parse_bin_001A4220)(*p);
        ((RcbgWork *)D_00366490)->x10 = p;
    } else if (p) {
        rcdt_chunk_delete_001ACA60((s32)p);
    }
    dbg_printf_0019EBA0(D_004810B0);
}

void rcbg_dbg_load_gmobjdata_001A0788(void) {
    char path[0x100];
    s8 name[16];
    s32 *p;
    RcbgWork *w;
    s32 *v;
    if (((s32 (*)(s32, s8 *))func_2032AA0)(atel_get_map_no_00147780(), name)) {
        sprintf((u8 *)path, (s32)D_004810C8, name[0], name[1], name[2], name[3], name);
        if (((RcbgWork *)D_00366490)->x14) dbg_printf_0019EBA0(D_00481108, D_00481130, D_00481158, 0x93);
        dbg_printf_0019EBA0(D_00481168);
        p = (s32 *)rcdt_chunk_create_001ACA20();
        if (rcdt_chunk_load_file_001ACAF8((s32)p, (s32)path)) {
            dbg_printf_0019EBA0(D_004810A8, path);
            ((void (*)(s32))rcbg_parse_bin_001A4220)(*p);
            w = (RcbgWork *)D_00366490;
            v = 0;
            w->x14 = p;
            if (w) v = w->x0;
            ((void (*)(s32, s32))rcbg_guide_set_map_001A5188)(w->x4, ((s32 *)v[2])[7]);
        } else if (p) {
            rcdt_chunk_delete_001ACA60((s32)p);
        }
        dbg_printf_0019EBA0(D_00481188);
    }
}

void rcbg_dbg_draw_001A08A0(void) {
    if (D_02000088) {
        ((void (*)(void))stub_rcbg_dbg_001A17A0)();
        if (*(s32 *)(D_02000088 + 0x3C)) task_add_group0_002BA5F8((s32)D_001A0970, 0, 0, 1);
        if (*(s32 *)(D_02000088 + 0x34)) task_add_group0_002BA5F8((s32)D_001A11D8, 0, 0, 1);
        if (*(s32 *)(D_02000088 + 0x48)) ((void (*)(s32))rcbg_dbg_draw_texture_001A11E0)(*(s32 *)(D_02000088 + 0xAEC));
        if (*(s32 *)(D_02000088 + 0x4C)) task_add_group0_002BA5F8((s32)D_001A14B8, 0, 0, 1);
        if (*(s32 *)(D_02000088 + 0xB14)) ((void (*)(void))func_20301C0)();
    }
}

void D_001A0970(void) {
    RcbgTags tags;
    s32 buf[4];
    RcbgDbg *g;
    s32 i;
    s32 *p;
    s32 *o;
    g = (RcbgDbg *)D_02000088;
    tags = D_004811A8;
    tags.r[0] = 0x3000F;
    tags.r[2] = 0x44;
    ((void (*)(RcbgTags *))rcbg_send_gs_regs_001A1CF0)(&tags);
    p = buf;
    rc_packet_clear_0019F2C8(p);
    o = p;
    if (D_00366490) o = p;
    rc_dmapacket_begin_0019F370(p, D_003543C8);
    for (i = 0; i < g->count; i++) {
        s32 item = g->items[i];
        ((void (*)(s32 *, s32))rcbg_dbg_draw_wind_cone_001A0AA8)(p, item);
        if (i == g->x8B4) {
            if (g->x8B8 == 0) ((void (*)(s32 *, s32))rcbg_dbg_draw_bones_001A0CB8)(o, item);
            else ((void (*)(s32 *, s32))rcbg_dbg_draw_points_001A0F08)(o, item);
        }
    }
    rc_dmapacket_end_0019F3B8(p);
    rc_dmapacket_send_0019F410(p);
    ((void (*)(void))rcbg_send_default_env_001A1DE0)();
}

typedef struct { s32 v[4]; } A_001A0AA8;
extern A_001A0AA8 D_004811D8;
extern f32 D_00366380[][4];
extern u8 *D_02000088;
static inline void Vu0Copy_001A0AA8(void *d, void *s) {
    __asm__ volatile("lqc2 $vf31, 0x0(%1)\n\tsqc2 $vf31, 0x0(%0)" : : "r"(d), "r"(s) : "memory");
}
void rcbg_matrix_scale100_001A1C00();
static inline f32 Sin_001A0AA8(u32 a) {
    return D_00405C20[(a >> 4) & 0xFFF];
}
static inline f32 Cos_001A0AA8(u32 a) {
    return D_00405C20[((a + 0x4000) >> 4) & 0xFFF];
}
void rc_dmapacket_add_prim3d_0019F818();
void rcbg_dbg_draw_wind_cone_001A0AA8(u8 *a, s32 b) {
    u8 *g = D_02000088;
    A_001A0AA8 ang = D_004811D8;
    s32 *tbl;
    f32 m[4][4];
    f32 pts[33][4];
    f32 r;
    s32 i;
    s32 k;
    chr_get_matrix_200_00109F18((u8 *)b, (s32)m);
    rcbg_matrix_scale100_001A1C00(m);
    r = chr_get_body_radius_0011A7B0((u8 *)b) * 10.0f;
    memset_lib((s32)pts, 0, 0x210);
    for (i = 0; i < 4; i++) {
        f32 *p = pts[i];
        s32 t = ang.v[i];
        p[0] = Sin_001A0AA8(t) * r;
        p[2] = -Cos_001A0AA8(t) * r;
    }
    Vu0Copy_001A0AA8(pts[4], pts[0]);
    tbl = (s32 *)(g + 0x874);
    k = (*(s32 *)((s32)tbl + (*(s32 *)(g + 0x8B4) << 2)) == b) ? 1 : 6;
    pts[2][0] = pts[2][1] = pts[2][2] = pts[2][3] = 0.0f;
    rc_dmapacket_add_prim3d_0019F818(a, pts, 5, D_00366380[k], m);
    for (i = 0; i < 33; i++) {
        s32 t = i << 11;
        f32 *p = pts[i];
        p[0] = Sin_001A0AA8(t) * r;
        p[2] = -Cos_001A0AA8(t) * r;
    }
    rc_dmapacket_add_prim3d_0019F818(a, pts, 0x21, D_00366380[k], m);
}

typedef f32 V4F[4];
extern V4F D_00366380[];
extern u8 *D_02000088;
void rcbg_matrix_scale100_001A1C00();
void sceVu0DivVectorXYZ(void *, void *, f32);
void rc_dmapacket_add_line_0019F708(u8 *a, f32 *b, f32 x0, f32 y0, f32 x1, f32 y1);
void rc_dmapacket_add_rect_0019F468();
void rcbg_dbg_draw_axis_arrows_unit_001A1058();
static inline void Vu0StoreW_001A0CB8(void *d) {
    __asm__ volatile("sqc2 $vf0, 0x0(%0)" : : "r"(d) : "memory");
}
void rcbg_dbg_draw_bones_001A0CB8(u8 *a, u8 *b) {
    f32 m0[16];
    u8 m1[0x40];
    u8 *w = D_02000088;
    s32 lo, hi, i, k, t;
    f32 *v;
    f32 *tab;
    if (*(s32 *)(w + 0x8C0) != 0) {
        hi = *(s32 *)(w + 0x8C8);
        lo = hi;
    } else {
        lo = *(s32 *)(w + 0x8C4);
        hi = lo + 9;
        if (!(hi < *(s32 *)(w + 0x8BC))) hi = *(s32 *)(w + 0x8BC) - 1;
    }
    tab = *(f32 **)(w + 0x8CC);
    for (i = 0; i < *(s32 *)(w + 0x8BC); i++) {
        chr_get_node_world_matrix_00109E98(b, i, m1);
        ((void (*)(void *))rcbg_matrix_scale100_001A1C00)(m1);
        rcbg_make_screen_matrix_001A1BC0(m0, m1);
        v = (f32 *)((i << 4) + (s32)tab);
        Vu0StoreW_001A0CB8(v);
        sceVu0ApplyMatrix(v, m0, v);
        ((void (*)(void *, void *, f32))sceVu0DivVectorXYZ)(v, v, v[3]);
    }
    for (i = 0; i < *(s32 *)(w + 0x8BC); i++) {
        t = chr_get_node_parent_index_00109FA8(b, i);
        if (t != -1) {
            if ((i >= lo && hi >= i) || (t >= lo && hi >= t)) k = 5;
            else k = 6;
            ((void (*)(u8 *, f32 *, f32, f32, f32, f32))rc_dmapacket_add_line_0019F708)(a, D_00366380[k], tab[i * 4], tab[i * 4 + 1], tab[t * 4], tab[t * 4 + 1]);
        }
    }
    for (i = 0; i < *(s32 *)(w + 0x8BC); i++) {
        if (i >= lo && hi >= i) k = 1;
        else k = 6;
        ((void (*)(u8 *, f32 *, f32, f32, f32, f32))rc_dmapacket_add_rect_0019F468)(a, D_00366380[k], tab[i * 4], tab[i * 4 + 1], 4.0f, 14.0f / 3.0f);
    }
    if (*(s32 *)(w + 0x8C0) != 0) {
        chr_get_node_world_matrix_00109E98(b, *(s32 *)(w + 0x8C8), m1);
        ((void (*)(void *))rcbg_matrix_scale100_001A1C00)(m1);
        ((void (*)(u8 *, void *))rcbg_dbg_draw_axis_arrows_unit_001A1058)(a, m1);
    }
}

extern u8 *D_02000088;
void ppp_cloud_init_params_002891B8();
extern f32 D_00366380[][4];
void rcbg_dbg_draw_points_001A0F08(void *a, void *b) {
    u8 m0[0x40];
    u8 m1[0x40];
    f32 v[4] __attribute__((aligned(16)));
    u8 *g = D_02000088;
    s32 i, idx;
    for (i = 0; i < *(s32 *)(g + 0x8D0); i++) {
        ((void (*)(void *, s32, s32, u8 *))chr_get_locator_matrix_0010B618)(b, i, 0, m1);
        ((void (*)(u8 *))rcbg_matrix_scale100_001A1C00)(m1);
        rcbg_make_screen_matrix_001A1BC0(m0, m1);
        __asm__ volatile("sqc2 $vf0, 0x0(%0)" : : "r"(v) : "memory");
        sceVu0ApplyMatrix(v, m0, v);
        ((void (*)(f32 *, f32 *, f32))sceVu0DivVectorXYZ)(v, v, v[3]);
        idx = 6; if (i == *(s32 *)(g + 0x8D4)) idx = 1;
        ((void (*)(void *, void *, f32, f32, f32, f32))rc_dmapacket_add_rect_0019F468)(a, D_00366380[idx], v[0], v[1], 4.0f, 4.6666665f);
    }
    ((void (*)(void *, s32, s32, u8 *))chr_get_locator_matrix_0010B618)(b, *(s32 *)(g + 0x8D4), 0, m1);
    ((void (*)(u8 *))rcbg_matrix_scale100_001A1C00)(m1);
    ((void (*)(void *, u8 *))rcbg_dbg_draw_axis_arrows_unit_001A1058)(a, m1);
}

extern u8 *D_02000088;
extern f32 D_00366390[][4];
extern u8 D_00366400[];
extern u8 D_00366430[];
extern u8 D_00366460[];
static inline void Vu0Scale_001A1058(f32 *d, f32 *s, f32 k) {
    __asm__ volatile("lqc2 $vf31, 0x0(%1)\n\tqmtc2.ni %2, $vf30\n\t.word 0x4BFEFFD8 /* vmulx.xyzw $vf31, $vf31, $vf30x */\n\tsqc2 $vf31, 0x0(%0)" : : "r"(d), "r"(s), "r"(k) : "memory");
}
void rc_dmapacket_add_circle_0019F5C0();
void rcbg_dbg_draw_axis_arrows_001A1060(u8 *a, void *m, s32 c);
void rcbg_dbg_draw_axis_arrows_unit_001A1058(u8 *a, void *m) {
    rcbg_dbg_draw_axis_arrows_001A1060(a, m, 1);
}
void rcbg_dbg_draw_axis_arrows_001A1060(u8 *a, void *m, s32 c) {
    f32 w[4];
    f32 v[4];
    u8 *g = D_02000088;
    f32 k = c;
    f32 n;
    Vu0Scale_001A1058(v, D_00366390[0], k);
    ((void (*)(u8 *, u8 *, s32, f32 *, void *))rc_dmapacket_add_prim3d_0019F818)(a, D_00366400, 3, v, m);
    Vu0Scale_001A1058(v, D_00366390[1], k);
    ((void (*)(u8 *, u8 *, s32, f32 *, void *))rc_dmapacket_add_prim3d_0019F818)(a, D_00366430, 3, v, m);
    Vu0Scale_001A1058(v, D_00366390[3], k);
    ((void (*)(u8 *, u8 *, s32, f32 *, void *))rc_dmapacket_add_prim3d_0019F818)(a, D_00366460, 3, v, m);
    rcbg_make_screen_matrix_001A1BC0(m, m);
    __asm__ volatile("sqc2 $vf0, 0x0(%0)" : : "r"(w) : "memory");
    sceVu0ApplyMatrix(w, m, w);
    ((void (*)(f32 *, f32 *, f32))sceVu0DivVectorXYZ)(w, w, w[3]);
    n = *(s32 *)(g + 0x58) % 8;
    Vu0Scale_001A1058(v, D_00366390[6], k);
    ((void (*)(u8 *, f32 *, f32, f32, f32))rc_dmapacket_add_circle_0019F5C0)(a, v, w[0], w[1], n);
}
void stub_rcbg_dbg_001A11D8(void) {
}

/* rcbg_dbg_draw_texture_001A11E0 block: needs wip/_agent/g1_apply.patch */

typedef struct { s32 w[13]; } S34_001A14B8;
extern S34_001A14B8 D_004811E8;
s32 rcbg_calc_screen_z_001A1A40(f32);

static inline u8 *get_001A11E0(void) {
    if (D_00366490) {
        u8 *q = *(u8 **)D_00366490;
        if (q) return *(u8 **)(q + 8);
    }
    return 0;
}

void rcbg_dbg_draw_texture_001A11E0(s32 a) {
    s32 ctx[4];
    s32 w;
    s32 h;
    s32 bw;
    s32 x;
    s32 y;
    u8 *o;
    u8 *q;
    s32 v;
    Q_001AFCC8 *p;
    o = 0;
    if (D_00366490) o = *(u8 **)D_00366490;
    v = rcbg_calc_screen_z_001A1A40(0.1f);
    if (o) {
        q = *(u8 **)(get_001A11E0() + 8) + a * 0xC0;
        rcbg_calc_tex_size_001A1C48(*(s32 *)(q + 4), *(s32 *)(q + 8), &w, &h, &bw);
        rcbg_trx_set_frame_001A9738(*(void **)(q + 0xA0), 0);
        rcbg_pre_set_frame_001A8240(q + 0xB0, 0);
        rc_packet_clear_0019F2C8(ctx);
        rc_dmapacket_begin_0019F370(ctx, D_003543C8);
        p = (Q_001AFCC8 *)ctx[1];
        p->d[0] = 0x1000000000000007;
        p->d[1] = 0xE;
        p++;
        p->d[1] = 0x3F;
        p++;
        p->d[0] = (u64)0x3C00 | ((u64)bw << 14) | ((u64)0x13 << 20) | ((u64)w << 26) | ((u64)h << 30) | ((u64)1 << 34) | ((u64)0x2E00 << 37) | ((u64)1 << 61);
        p->d[1] = 6;
        p++;
        p->d[0] = *(u64 *)(q + 0x38);
        p->d[1] = 0x42;
        p++;
        p->d[0] = (u64)q[0x40] | ((u64)q[0x41] << 8) | ((u64)q[0x42] << 16) | ((u64)q[0x43] << 24);
        p->d[1] = 1;
        p++;
        p->d[0] = (u64)2 | ((u64)2 << 2) | ((u64)*(s32 *)(q + 0x24) << 4) | ((u64)(*(s32 *)(q + 0x24) + *(s32 *)(q + 4) - 1) << 14) | ((u64)*(s32 *)(q + 0x28) << 24) | ((u64)(*(s32 *)(q + 0x28) + *(s32 *)(q + 8) - 1) << 34);
        p->d[1] = 8;
        p++;
        p->d[0] = 0x60;
        p->d[1] = 0x14;
        p++;
        p->d[0] = 0x30000;
        p->d[1] = 0x47;
        p++;
        x = *(s32 *)(q + 4);
        y = *(s32 *)(q + 8);
        p->d[0] = 0x408B400000000001;
        p->d[1] = 0x5353;
        p++;
        p->w[0] = 0;
        p->w[1] = 0;
        p++;
        p->w[0] = 0x6FF8;
        p->w[1] = 0x7378;
        p->w[2] = v;
        p->w[3] = 0;
        p++;
        p->w[0] = x << 4;
        p->w[1] = y << 4;
        p++;
        p->w[0] = x * 8 + 0x6FF8;
        p->w[1] = y * 8 + 0x7378;
        p->w[2] = v;
        p->w[3] = 0;
        p++;
        ctx[1] = (s32)p;
        rc_dmapacket_end_0019F3B8(ctx);
        rc_dmapacket_send_0019F410(ctx);
    }
}

extern u8 *D_02000088;

void D_001A14B8(void) {
    u8 *s = D_02000088;
    S34_001A14B8 t = D_004811E8;
    s32 v = rcbg_calc_screen_z_001A1A40(0.1f);
    s32 ctx[8];
    Q_001AFCC8 *p;
    s32 x;
    s32 y;
    s32 w;
    s32 h;
    s32 a;
    s32 b;
    rc_packet_clear_0019F2C8(ctx);
    rc_dmapacket_begin_0019F370(ctx, D_003543C8);
    p = (Q_001AFCC8 *)ctx[1];
    p->d[0] = 0x1000000000000005;
    p->d[1] = 0xE;
    p++;
    p->d[1] = 0x3F;
    p++;
    p->d[0] = (u64)*(s32 *)(s + 0xAF0) | ((u64)*(s32 *)(s + 0xAF4) << 14) | ((u64)(u32)t.w[*(s32 *)(s + 0xAF8)] << 20) | ((u64)*(s32 *)(s + 0xAFC) << 26) | ((u64)*(s32 *)(s + 0xB00) << 30) | ((u64)1 << 34) | ((u64)*(s32 *)(s + 0xB04) << 37) | ((u64)1 << 61);
    p->d[1] = 6;
    p++;
    p->d[0] = 0x44;
    p->d[1] = 0x42;
    p++;
    p->d[0] = 0x80808080;
    p->d[1] = 1;
    p++;
    h = 0;
    p->d[0] = 0x30003;
    p->d[1] = 0x47;
    p++;
    w = 0;
    switch (*(s32 *)(s + 0xB10)) {
    case 0:
        w = *(s32 *)(s + 0xB08) << 4;
        h = *(s32 *)(s + 0xB0C) << 4;
        break;
    case 1:
        w = (*(s32 *)(s + 0xB08) << 4) + (*(s32 *)(s + 0xB08) << 3);
        h = (*(s32 *)(s + 0xB0C) << 4) + (*(s32 *)(s + 0xB0C) << 3);
        break;
    case 2:
        w = *(s32 *)(s + 0xB08) << 5;
        h = *(s32 *)(s + 0xB0C) << 5;
        break;
    }
    a = *(s32 *)(s + 0xB08);
    b = *(s32 *)(s + 0xB0C);
    p->d[0] = 0x408B400000000001;
    (p++)->d[1] = 0x5353;
    p->w[0] = 0;
    (p++)->w[1] = 0;
    x = 0x7FF8 - (w >> 1);
    y = 0x7FF8 - (h >> 1);
    p->w[0] = x;
    p->w[1] = y;
    p->w[2] = v;
    p->w[3] = 0;
    p++;
    {
    /* register pins: the original keeps the shifted a/b in a0/a1 instead of reusing their source regs */
    register s32 u1 asm("$4") = a << 4;
    register s32 v1 asm("$5") = b << 4;
    p->w[0] = u1;
    p->w[1] = v1;
    }
    p++;
    p->w[0] = x + w;
    p->w[1] = y + h;
    p->w[2] = v;
    p->w[3] = 0;
    p++;
    ctx[1] = (s32)p;
    rc_dmapacket_end_0019F3B8(ctx);
    rc_dmapacket_send_0019F410(ctx);
}

void stub_rcbg_dbg_001A1790() {
}

void stub_rcbg_dbg_001A1798(void) {
}

extern void t_0019E818(f32, f32, f32) __asm__("func_0019E818");

static inline u8 *cur_001A17A0(void) {
    s32 *g = 0;
    s32 e = 0;
    if (D_00366490 && (g = *(s32 **)D_00366490)) e = g[2];
    else { g = 0; e = 0; }
    return (u8 *)e;
}

void stub_rcbg_dbg_001A17A0(void) {
}

void stub_rcbg_dbg_001A17A8(void) {
}

void stub_rcbg_dbg_001A17B0(void) {
}

void stub_rcbg_dbg_001A17B8(void) {
}

void stub_rcbg_dbg_001A17C0(void) {
}

void rcbg_dbg_set_scale_from_entry_001A17C8(void) {
    f32 v = *(f32 *)(cur_001A17A0() + 0xFC);
    t_0019E818(v, v, v);
}

extern s32 D_00366490;
static inline void scale_001A17F8(f32 *d, void *s, s32 k) {
    __asm__ __volatile__("lqc2 $vf31, 0x0(%1)\n\tqmtc2.ni %2, $vf30\n\t.word 0x4BDEFFD8\n\tsqc2 $vf31, 0x0(%0)" : : "r"(d), "r"(s), "r"(k) : "memory");
}
static inline s32 get_cur_001A17F8(void) {
 s32 e;
 if (D_00366490 && (e = *(s32 *)D_00366490) != 0) e = ((s32 *)e)[2]; else e = 0;
 return e;
}
void mat4_make_lookat_roll_001BC568(u8 *, u8 *, u8 *, u8 *, f32);
void rcbg_setup_matrix_scaled_001A17F8(f32 *m, u8 *b, u8 *c, u8 *d, f32 e) {
    f32 v0[4] __attribute__((aligned(16)));
    f32 v1[4] __attribute__((aligned(16)));
    s32 k = *(s32 *)(get_cur_001A17F8() + 0xFC);
    scale_001A17F8(v0, b, k);
    scale_001A17F8(v1, c, k);
    mat4_make_lookat_roll_001BC568((u8 *)m, (u8 *)v0, (u8 *)v1, d, e);
}
f32 rcbg_make_viewscreen_matrix_001A1890(f32 *, s32, f32, f32 *, f32, f32);
f32 rcbg_get_screen_scale_for_fov_001A1868(f32 *m, f32 fov) {
    f32 r = rcbg_make_viewscreen_matrix_001A1890(m, 1, fov, 0, 0.0f, 0.0f);
    return r;
}

static inline s32 *get_mgr_001A1890(void) {
    s32 *r;
    if (D_00366490) r = *(s32 **)D_00366490;
    else r = 0;
    return r;
}

static inline s32 get_cur_001A1890(void) {
    s32 *g = 0;
    s32 e = 0;
    if (D_00366490 && (g = *(s32 **)D_00366490)) e = g[2];
    else { g = 0; e = 0; }
    return (s32)e;
}

f32 rcbg_make_viewscreen_matrix_001A1890(f32 *m, s32 unused, f32 fov, f32 *out, f32 ofsx, f32 ofsy) {
    u8 *d = D_003670B0;
    s32 cam = 0;
    f32 t;
    f32 s;
    f32 h;
    f32 w;

    if (get_mgr_001A1890()) {
        u8 *e = (u8 *)get_cur_001A1890();
        if (e) cam = *(s32 *)(e + 0x104);
    }
    t = tanf(fov * 0.5f * 0.0174532925f);
    s = 512.0f / ((*(f32 *)(d + 0x1C) + *(f32 *)(d + 0x1C)) * t);
    h = s * 1.16666662f;
    if (cam) {
        ((void (*)(f32 *, f32, f32, f32, f32, f32, f32, f32, f32, f32))sceVu0ViewScreenMatrix)(m, *(f32 *)(d + 0x1C), s, h, *(f32 *)(d + 0x20) + ofsx, *(f32 *)(d + 0x24) + ofsy, *(f32 *)(d + 0), *(f32 *)(d + 4), *(f32 *)(d + 8) * 10.0f, *(f32 *)(d + 0xC) * 65536.0f * 2.0f);
    } else {
        ((void (*)(f32 *, f32, f32, f32, f32, f32, f32, f32, f32, f32))sceVu0ViewScreenMatrix)(m, *(f32 *)(d + 0x1C), s, h, *(f32 *)(d + 0x20) + ofsx, *(f32 *)(d + 0x24) + ofsy, *(f32 *)(d + 0), *(f32 *)(d + 4), *(f32 *)(d + 8), *(f32 *)(d + 0xC));
    }
    w = 256.0f / t;
    if (out) *out = w;
    return s;
}

static inline u8 *cur_entry_001A1A40(void) {
    s32 *g = 0;
    s32 e = 0;
    if (D_00366490 && (g = *(s32 **)D_00366490)) e = g[2];
    else { g = 0; e = 0; }
    return (u8 *)e;
}

s32 rcbg_calc_screen_z_001A1A40(f32 a) {
    f32 v[4];
    u8 *e = cur_entry_001A1A40();

    if (e) {
        v[0] = 0.0f;
        v[1] = 0.0f;
        v[2] = a * *(f32 *)(e + 0xFC);
        v[3] = 1.0f;
    } else {
        v[0] = 0.0f;
        v[1] = 0.0f;
        v[2] = a * 10.0f;
        v[3] = 1.0f;
    }
    sceVu0ApplyMatrix(v, D_00367020, v);
    return fptoui(v[2] / v[3]);
}

void sceVu0FTOI4Vector(s32 *, f32 *);

static inline u8 *cur_entry_001A1AF0(void) {
    s32 *g = 0;
    s32 e = 0;
    if (D_00366490 && (g = *(s32 **)D_00366490)) e = g[2];
    else { g = 0; e = 0; }
    return (u8 *)e;
}

s32 rcbg_calc_fog_level_001A1AF0(f32 a) {
    f32 v[4];
    s32 out[4];
    u8 *e = cur_entry_001A1AF0();

    if (e) {
        v[0] = 0.0f;
        v[1] = 0.0f;
        v[2] = a * *(f32 *)(e + 0xFC);
        v[3] = 1.0f;
    } else {
        v[0] = 0.0f;
        v[1] = 0.0f;
        v[2] = a * 10.0f;
        v[3] = 1.0f;
    }
    sceVu0ApplyMatrix(v, D_00367020, v);
    v[2] = v[2] / v[3];
    sceVu0FTOI4Vector(out, v);
    return out[2] / 0x3000;
}

void rcbg_make_screen_matrix_001A1BC0(void *a, void *b) {
    sceVu0MulMatrix(a, D_00367060, b);
    sceVu0MulMatrix(a, D_00367020, a);
}

typedef int q128_001A1C00 __attribute__((mode(TI)));

static inline void Vu0Scale(f32 *v, u32 k) {
    __asm__ __volatile__(
        ".set noreorder\n"
        "lqc2 $vf31, 0x0(%0)\n"
        "qmtc2.ni %1, $vf30\n"
        ".word 0x4BDEFFD8\n"
        "sqc2 $vf31, 0x0(%0)\n"
        ".set reorder"
        : : "r"(v), "r"(k) : "memory");
}
void rcbg_matrix_scale100_001A1C00(f32 *v) {
    u32 k = 0x42C80000;
    Vu0Scale(v, k);
    Vu0Scale(v + 4, k);
    Vu0Scale(v + 8, k);
}

void rcbg_calc_tex_size_001A1C48(s32 a, s32 b, s32 *c, s32 *d, s32 *e) {
    s32 n;
    if (c) *c = math_ceil_log2_0019E550(a);
    if (d) *d = math_ceil_log2_0019E550(b);
    if (e) { n = (a + 0x3F) / 64;
    *e = n;
    if (n & 1) *e = n + 1;
    };
}

typedef struct {
    u64 d[2];
} Q_001A1CF0;

void rcbg_send_gs_regs_001A1CF0(u64 *p) {
    s32 ctx[4];
    Q_001A1CF0 *q;
    s32 i = 1;
    s32 n = 0;
    while (p[i] != 0xFFFFFFFFFFFFFFFF) {
        i += 2;
        n++;
    }
    rc_packet_clear_0019F2C8(ctx);
    rc_dmapacket_begin_0019F370(ctx, D_003543C8);
    q = (Q_001A1CF0 *)ctx[1];
    q->d[1] = 0xE;
    q->d[0] = n | 0x1000000000000000;
    q++;
    for (i = 0; i < n; i++) {
        q->d[0] = p[i * 2];
        q->d[1] = p[i * 2 + 1];
        q++;
    }
    ctx[1] = (s32)q;
    rc_dmapacket_end_0019F3B8(ctx);
    rc_dmapacket_send_0019F410(ctx);
}

extern void t_0019F2C8(s32 *) __asm__("func_0019F2C8");
extern void t_0019F370(s32 *, s32) __asm__("func_0019F370");
extern s32 t_001A1E30(s32) __asm__("func_001A1E30");
extern void t_0019F3B8(s32 *) __asm__("func_0019F3B8");
extern void t_0019F410(s32 *) __asm__("func_0019F410");

extern s32 D_003543C8_1A1DE0 __asm__("D_003543C8");

void rcbg_send_default_env_001A1DE0(void) {
    s32 buf[4];
    s32 x;
    t_0019F2C8(buf);
    t_0019F370(buf, D_003543C8_1A1DE0);
    x = buf[1];
    x = t_001A1E30(x);
    buf[1] = x;
    t_0019F3B8(buf);
    t_0019F410(buf);
}

typedef struct { u64 a, b; } Q_001A1E30;
static inline void cp_001A1E30(Q_001A1E30 *d, Q_001A1E30 *s) { register u64 x asm("$2"); /* pins only to reproduce the original registers */ register u64 y asm("$3"); x = s->a; d->a = x; y = s->b; d->b = y; }
s32 rcbg_packet_add_env_001A1E30(s32 a) {
Q_001A1E30 *q = (Q_001A1E30 *)a; Q_001A1E30 *s;
q->a = 0x1000000000000004; q->b = 0xE; q++; __asm__("" : "+r"(q)); /* stops q++ folding */s = (Q_001A1E30 *)D_005770F0;cp_001A1E30(q,s+3); q++;__asm__("" : "+r"(q));cp_001A1E30(q,s+6); q++;__asm__("" : "+r"(q));cp_001A1E30(q,s+7); q++;__asm__("" : "+r"(q));*q = s[8]; return (s32)(q+1);
}

s32 return_zero_001A1E90(void) {
    return 0;
}

extern u8 D_00481220[];
extern u8 *D_02000088; /* linker_script_extra.ld: D_02000088 = 0x02000088; */

u8 *rcbg_load_ffxmap_id_001A1EB0(void) {
    u8 buf[0x100];
    s32 fd;
    s32 size;
    u8 *p = 0;
    sprintf(buf, (s32)D_00481220, (s32)(D_02000088 + 0x174));
    fd = sceOpen((s32)buf, 1);
    if (fd >= 0) {
        size = ((s32 (*)(s32, s32, s32))sceLseek)(fd, 0, 2);
        ((s32 (*)(s32, s32, s32))sceLseek)(fd, 0, 0);
        p = ((u8 *(*)(s32))malloc_wrapper_00127270)(size);
        sceRead(fd, p, size);
        sceClose(fd);
        mapid_init_thunk_0012CE00(p);
        chr_set_flag_1A8_bit39_inverted_001184A8(pad_get_controlled_chr_0011D300(), 1);
    }
    return p;
}

void rcbg_layer_init_001A1F78(u8 *p) {
    memset_lib((s32)p, 0, 0xC0);
    rcbg_anime_init_001A0420((s32)(p + 0x90));
    rcbg_preanim_clear_001A7E08((s32)(p + 0xB0));
    *(s32 *)(p + 0x30) = 0x100;
    p[0x43] = 0x80;
    p[0x42] = 0x80;
    *(s32 *)(p + 0x2C) = 0x100;
    *(u64 *)(p + 0x38) = 0x44;
    p[0x41] = 0x80;
    p[0x40] = 0x80;
    *(f32 *)(p + 0x48) = 1.0f;
    *(f32 *)(p + 0x44) = 1.0f;
}

void rcbg_layer_free_001A1FF0(u8 *p) {
    if (*(s32 *)(p + 0xA0)) { rcbg_trx_delete_001A94B0(*(s32 *)(p + 0xA0));
    *(s32 *)(p + 0xA0) = 0;
    } if (*(s32 *)(p + 0xBC)) { rcbg_trx_delete_001A94B0(*(s32 *)(p + 0xBC));
    *(s32 *)(p + 0xBC) = 0;
    } rcbg_anime_free_001A0458((s32)(p + 0x90));
    stub_rcbg_preanim_001A7E18((s32)(p + 0xB0));
}

void rcbg_layer_update_tweens_001A20C0(u8 *p);

typedef struct {
    u8 pad0[0x44];
    f32 x;
    f32 y;
    f32 z;
    f32 w;
    f32 xFrom;
    f32 xyTo;
    f32 yFrom;
    f32 yTo;
    f32 zFrom;
    f32 zTo;
    f32 wFrom;
    f32 wTo;
    s32 dur;
    s32 time;
    s32 dur2;
    s32 time2;
} Lerp001A20C0;

void rcbg_layer_update_001A2050(u8 *p) {
    u8 *q = p + 0x90;
    u8 *r = (u8 *)rcbg_anime_step_001A0508((void *)q);
    if (r) {
        rcbg_trx_set_frame_001A9738(*(void **)(q + 0x10), r[0]);
        q = p + 0xB0;
        rcbg_pre_set_frame_001A8240(q, r[0]);
    } else {
        q = p + 0xB0;
    }
    rcbg_pre_update_001A7EA0(q);
    rcbg_layer_update_tweens_001A20C0(p);
}

void rcbg_layer_update_tweens_001A20C0(u8 *p) {
    Lerp001A20C0 *a = (Lerp001A20C0 *)p;
    f32 t;
    if (a->dur) {
        f32 x = a->xFrom;
        f32 y = a->yFrom;
        t = (f32)++a->time / (f32)a->dur;
        a->x = x + (a->xyTo - x) * t;
        a->y = y + (a->yTo - y) * t;
        if (a->time >= a->dur) a->dur = 0;
    }
    if (a->dur2) {
        f32 x = a->zFrom;
        f32 y = a->wFrom;
        t = (f32)++a->time2 / (f32)a->dur2;
        a->z = x + (a->zTo - x) * t;
        a->w = y + (a->wTo - y) * t;
        if (a->time2 >= a->dur2) a->dur2 = 0;
    }
}

void rcbg_layer_draw_image_001A23E8(u8 *p, u8 *ctx, f32 *rc);
void rcbg_layer_draw_frame_001A26F8(u8 *a, u8 *ctx, f32 *r);

void rcbg_layer_draw_001A21A8(u8 *q, s32 x) {
    f32 rc[8];
    u8 *e;
    s32 *g;
    s8 *ofs;

    if (D_00366490 && (g = *(s32 **)D_00366490)) e = (u8 *)g[2];
    else { g = 0; e = 0; }
    ofs = (s8 *)rcbg_anime_get_cur_frame_001A0670(q + 0x90);
    rc[0] = (f32)*(s32 *)(q + 0xC) - (f32)*(s32 *)(e + 0x5C) * (f32)*(s32 *)(q + 0x2C) * 0.00390625f;
    rc[1] = (f32)*(s32 *)(q + 0x10) - (f32)*(s32 *)(e + 0x60) * (f32)*(s32 *)(q + 0x30) * 0.00390625f;
    rc[2] = (f32)*(s32 *)(q + 4);
    rc[3] = (f32)*(s32 *)(q + 8);
    rc[4] = (f32)*(s32 *)(q + 0x24);
    rc[5] = (f32)*(s32 *)(q + 0x28);
    rc[6] = (f32)*(s32 *)(q + 4);
    rc[7] = (f32)*(s32 *)(q + 8);
    if (ofs) {
        rc[0] += (f32)ofs[2];
        rc[1] += (f32)ofs[3];
    }
    if (*(s32 *)(e + 0x100) == 0) {
        rc[1] *= 2.0f;
        rc[3] *= 2.0f;
    }
    rc[0] += *(f32 *)(e + 0xC0);
    rc[1] += *(f32 *)(e + 0xC4) + (f32)*(s32 *)(e + 0x64) - 16.0f;
    if (*(f32 *)(q + 0x44) != 1.0f) {
        rc[6] /= *(f32 *)(q + 0x44);
        rc[4] = *(f32 *)(q + 0x4C) - rc[6] * 0.5f;
    }
    if (*(f32 *)(q + 0x48) != 1.0f) {
        rc[7] /= *(f32 *)(q + 0x48);
        rc[5] = *(f32 *)(q + 0x50) - rc[7] * 0.5f;
    }
    if (x == 0) {
        rcbg_layer_draw_image_001A23E8(q, e, rc);
    } else {
        if (*(s32 *)(q + 0x98) >= 2) rcbg_trx_flush_001A9748(*(u8 **)(q + 0xA0));
        rcbg_trx_flush_001A9748(*(u8 **)(q + 0xBC));
        rcbg_layer_draw_frame_001A26F8(q, e, rc);
    }
}

u8 *rcbg_trx_add_upload_packet_001A9790(s32, u8 *);
u8 *rcbg_packet_add_rotated_sprite_001A29B8(u8 *, f32 *, f32 *, f32, f32, f32);
u8 *rcbg_packet_add_rotated_grid_001A2D10(u8 *, f32 *, f32 *, f32, f32, f32);

typedef union { u64 d; u32 w[2]; f32 f[2]; } A23E8U;

void rcbg_layer_draw_image_001A23E8(u8 *p, u8 *ctx, f32 *rc) {
    s32 flags = *(s32 *)p;
    s32 tw, th, bw;
    if (!(flags & 3)) {
        s32 f2 = flags >> 2;
        s32 f5 = flags >> 5;
        u8 *img = *(u8 **)(p + 0xA0);
        u8 *pkt = *(u8 **)(p + 0xBC);
        u8 *q;
        u64 tex;
        u8 *out;
        u64 clamp;
        f32 one = 1.0f;
        s32 x, y, h;
        u64 m;
        f32 w2, h2;

        f5 &= 1;
        f2 &= 1;
        rcbg_calc_tex_size_001A1C48(*(s32 *)(p + 4), *(s32 *)(p + 8), &tw, &th, &bw);
        *(u64 *)(img + 0x18) = ((u64)bw << 48) | ((u64)0x13003C00 << 32);
        tex = (u64)bw << 14;
        *(u64 *)(pkt + 0x18) = (u64)0x9700 << 33;
        tex |= (u64)0xB800 << 35;
        tex |= ((u64)th << 30) | ((u64)tw << 26);
        tex |= 0x2000000401303C00;
        out = rcbg_trx_add_upload_packet_001A9790((s32)pkt, rcbg_trx_add_upload_packet_001A9790((s32)img, *(u8 **)(ctx + 0x114)));
        x = (s32)rc[4];
        y = (s32)rc[5];
        *(u64 *)(out + 0x30) = tex;
        ((A23E8U *)(out + 0x10))->d = 0x1000000000000006;
        ((A23E8U *)(out + 0x18))->d = 0xE;
        *(u64 *)(out + 0x28) = 0x3F;
        *(u64 *)(out + 0x38) = 6;
        ((A23E8U *)(out + 0x40))->d = *(u64 *)(p + 0x38);
        if (y < 0) y = 0;
        q = out + 0x60;
        ((A23E8U *)(out + 0x48))->d = 0x42;
        ((A23E8U *)(out + 0x50))->d = ((u64)p[0x40] | ((u64)p[0x42] << 16)) | (((u64)p[0x43] << 24) | ((u64)p[0x41] << 8));
        ((A23E8U *)(out + 0x58))->d = 1;
        h2 = rc[7];
        if (x < 0) x = 0;
        clamp = (u64)x << 4;
        clamp |= __fixunssfdi(rc[5] + h2 - one) << 34;
        w2 = rc[6];
        m = __fixunssfdi(rc[4] + w2 - one) << 14;
        m |= 0xA;
        clamp |= m;
        clamp |= (u64)y << 24;
        *(u64 *)(out + 0x60) = clamp;
        *(u64 *)(q + 8) = 8;
        ((A23E8U *)(out + 0x70))->d = ((u64)f5 << 32) | 0x31000108;
        ((A23E8U *)(out + 0x78))->d = 0x4E;
        q = out + 0x80;
        if (!f2) {
            q = rcbg_packet_add_rotated_sprite_001A29B8(q, rc, (f32 *)(p + 0x14), *(f32 *)(ctx + 0xB4), *(f32 *)(ctx + 0xB8), *(f32 *)(ctx + 0xBC));
        } else {
            q = rcbg_packet_add_rotated_grid_001A2D10(q, rc, (f32 *)(p + 0x14), *(f32 *)(ctx + 0xB4), *(f32 *)(ctx + 0xB8), *(f32 *)(ctx + 0xBC));
        }
        ((A23E8U *)(q + 8))->d = 0;
        *(u64 *)q = 0x1000000000008000;
        q += 0x10;
        *(u128 *)out = 0;
        *(u32 *)out = (((u32)(q - out) >> 4) - 1) | 0x70000000;
        h = sceDmaGetChan(2);
        FlushCache(0);
        sceDmaSend(h, *(s32 *)(ctx + 0x114));
        sceDmaSync(h, 0, 0);
        *(u8 **)(ctx + 0x114) = q;
    }
}

s32 rcbg_calc_fog_level_001A1AF0(f32 a);
u8 *rcbg_packet_add_rotated_sprite_001A29B8(u8 *pkt, f32 *s, f32 *p, f32 ang, f32 w, f32 h);
u8 *rcbg_packet_add_rotated_grid_001A2D10(u8 *pkt, f32 *s, f32 *p, f32 ang, f32 w, f32 h);

typedef union { u64 d; u32 w; f32 f; } F1A26F8Pk;

void rcbg_layer_draw_frame_001A26F8(u8 *a, u8 *ctx, f32 *r) {
    s32 tw, th, tbw;
    s32 flags;
    s32 zmsk, mode;
    u8 *pkt;
    u64 *q;
    s32 qwc;

    flags = *(s32 *)a;
    if (flags & 3) return;
    mode = flags >> 2;
    zmsk = flags >> 5;
    rcbg_calc_tex_size_001A1C48(*(s32 *)(a + 4), *(s32 *)(a + 8), &tw, &th, &tbw);
    zmsk &= 1;
    pkt = *(u8 **)(ctx + 0x114);
    q = (u64 *)(pkt + 0x10);
    q[0] = 0x1000000000000007UL;
    q[1] = 0xE;
    q += 2;
    q[0] = (u64)*(u16 *)(a + 0x34) | ((u64)tbw << 14) | ((u64)0x1B << 20) | ((u64)tw << 26) | ((u64)th << 30) | ((u64)1 << 34) | ((u64)*(u16 *)(a + 0x36) << 37) | ((u64)1 << 61);
    q[1] = 6;
    q += 2;
    q[0] = *(u64 *)(a + 0x38);
    q[1] = 0x42;
    q += 2;
    ((F1A26F8Pk *)(q + 0))->d = (u64)a[0x40] | ((u64)a[0x41] << 8) | ((u64)a[0x42] << 16) | ((u64)a[0x43] << 24);
    q[1] = 1;
    q += 2;
    mode &= 1;
    ((F1A26F8Pk *)(q + 0))->d = ((u64)r[4] << 4) | (((u64)(r[4] + r[2] - 1.0f) << 14) | 0xA) | ((u64)r[5] << 24) | ((u64)(r[5] + r[3] - 1.0f) << 34);
    ((F1A26F8Pk *)(q + 1))->d = 8;
    q += 2;
    q[0] = ((u64)zmsk << 32) | 0x31000108;
    q[1] = 0x4E;
    q += 2;
    q[0] = 0x60;
    q[1] = 0x14;
    q += 2;
    q[0] = 0x5000F;
    q[1] = 0x47;
    q += 2;
    if (mode == 0) {
        q = (u64 *)rcbg_packet_add_rotated_sprite_001A29B8((u8 *)q, r, (f32 *)(a + 0x14), *(f32 *)(ctx + 0xB4), *(f32 *)(ctx + 0xB8), *(f32 *)(ctx + 0xBC));
    } else {
        q = (u64 *)rcbg_packet_add_rotated_grid_001A2D10((u8 *)q, r, (f32 *)(a + 0x14), *(f32 *)(ctx + 0xB4), *(f32 *)(ctx + 0xB8), *(f32 *)(ctx + 0xBC));
    }
    q = (u64 *)((u8 *(*)(u64 *))rcbg_packet_add_env_001A1E30)(q);
    q[1] = 0;
    q[0] = 0x1000000000008000UL;
    q += 2;
    *(u128 *)pkt = 0;
    qwc = (u32)((u8 *)q - pkt) >> 4;
    ((F1A26F8Pk *)pkt)->w = qwc | 0x70000000;
    ot_add_4096_002BA250(pkt, qwc, rcbg_calc_fog_level_001A1AF0(*(f32 *)(a + 0x14)), 0);
    *(u8 **)(ctx + 0x114) = (u8 *)q;
}

s32 rcbg_calc_screen_z_001A1A40(f32);
void sceVu0FTOI4Vector(s32 *, f32 *);

u8 *rcbg_packet_add_rotated_sprite_001A29B8(u8 *pkt, f32 *s, f32 *p, f32 ang, f32 w, f32 h) {
    f32 in[4];
    s32 out[4];
    f32 cs, sn, u0, v0, u1, v1, x0, y0, x1, y1, kx, ky;
    s32 z;
    f32 fz;

    fz = 0.0f;
    in[3] = fz;
    in[2] = fz;
    out[3] = 0;
    out[2] = 0;
    cs = cosf(ang);
    sn = sinf(ang);
    kx = sn * (w / h);
    ky = sn * (h / w);
    x0 = s[0] - 256.0f;
    y0 = s[1] - 208.0f;
    x1 = x0 + s[2];
    y1 = y0 + s[3];
    u0 = s[4];
    v0 = s[5];
    u1 = u0 + s[6];
    v1 = v0 + s[7];
    z = rcbg_calc_screen_z_001A1A40(p[0]);
    ((u64 *)pkt)[0] = 0x80AA400000000001UL;
    ((u64 *)pkt)[1] = 0x53535353;
    pkt += 0x10;
    in[0] = u0;
    in[1] = v0;
    sceVu0FTOI4Vector(out, in);
    ((s32 *)pkt)[0] = out[0];
    ((s32 *)pkt)[1] = out[1];
    pkt += 0x10;
    in[0] = x0 * cs - y0 * kx;
    in[1] = y0 * cs + x0 * ky;
    sceVu0FTOI4Vector(out, in);
    out[0] += 0x7FF8;
    out[1] += 0x7FF8;
    ((s32 *)pkt)[0] = out[0];
    ((s32 *)pkt)[1] = out[1];
    ((s32 *)pkt)[2] = z;
    ((s32 *)pkt)[3] = 0;
    pkt += 0x10;
    in[0] = u0;
    in[1] = v1;
    sceVu0FTOI4Vector(out, in);
    ((s32 *)pkt)[0] = out[0];
    ((s32 *)pkt)[1] = out[1];
    pkt += 0x10;
    in[0] = x0 * cs - y1 * kx;
    in[1] = y1 * cs + x0 * ky;
    sceVu0FTOI4Vector(out, in);
    out[0] += 0x7FF8;
    out[1] += 0x7FF8;
    ((s32 *)pkt)[0] = out[0];
    ((s32 *)pkt)[1] = out[1];
    ((s32 *)pkt)[2] = z;
    ((s32 *)pkt)[3] = 0;
    pkt += 0x10;
    in[0] = u1;
    in[1] = v0;
    sceVu0FTOI4Vector(out, in);
    ((s32 *)pkt)[0] = out[0];
    ((s32 *)pkt)[1] = out[1];
    pkt += 0x10;
    in[0] = x1 * cs - y0 * kx;
    in[1] = y0 * cs + x1 * ky;
    sceVu0FTOI4Vector(out, in);
    out[0] += 0x7FF8;
    out[1] += 0x7FF8;
    ((s32 *)pkt)[0] = out[0];
    ((s32 *)pkt)[1] = out[1];
    ((s32 *)pkt)[2] = z;
    ((s32 *)pkt)[3] = 0;
    pkt += 0x10;
    in[0] = u1;
    in[1] = v1;
    sceVu0FTOI4Vector(out, in);
    ((s32 *)pkt)[0] = out[0];
    ((s32 *)pkt)[1] = out[1];
    pkt += 0x10;
    in[0] = x1 * cs - y1 * kx;
    in[1] = y1 * cs + x1 * ky;
    sceVu0FTOI4Vector(out, in);
    out[0] += 0x7FF8;
    out[1] += 0x7FF8;
    ((s32 *)pkt)[0] = out[0];
    ((s32 *)pkt)[1] = out[1];
    ((s32 *)pkt)[2] = z;
    ((s32 *)pkt)[3] = 0;
    pkt += 0x10;
    return pkt;
}


typedef union { u64 d; u32 w[2]; f32 f[2]; } U64_001A2D10;
u8 *rcbg_packet_add_rotated_grid_001A2D10(u8 *p, f32 *a, f32 *c, f32 rot, f32 sx, f32 sy) {
    f32 in[4];
    s32 out[4];
    s32 j, nx, n, q, ny, i;
    f32 x0, u, snx, sny, dw, dh, v0, du, dv, ds0, ds1, da, db;
    f32 y, cs, s0, sn, v, s1;
    f32 xx, sa, y0, z, sb, uu, vt;
    z = 0.0f;
    in[3] = z;
    in[2] = z;
    out[2] = out[3] = 0;
    cs = cosf(rot);
    sn = sinf(rot);
    nx = (s32)(a[2] * 0.0625f);
    if (nx == 0) nx = 1;
    ny = (s32)(a[3] * 0.0625f);
    if (ny == 0) ny = 1;
    x0 = a[0] - 256.0f;
    y = a[1] - 208.0f;
    vt = a[5];
    dw = a[2] / (f32)nx;
    du = a[6] / (f32)nx;
    snx = sn * (sx / sy);
    u = a[4];
    dh = a[3] / (f32)ny;
    dv = a[7] / (f32)ny;
    ds0 = (c[2] - c[0]) / (f32)ny;
    n = ny * 2;
    sny = sn * (sy / sx);
    ds1 = (c[3] - c[1]) / (f32)ny;
    ((U64_001A2D10 *)p)->d = (n * (nx + 1)) | ((u64)0x82A9 << 46);
    ((U64_001A2D10 *)(p + 8))->d = 0x53;
    p += 0x10;
    v = vt;
    s0 = c[0];
    s1 = c[1];
    for (i = 0; i < ny; i++) {
        f32 n1, ys0, yc0, n0, yc1, ys1;
        f32 xc, xs;
        sa = s0;
        da = (s1 - s0) / (f32)nx;
        n1 = s1 + ds1;
        n0 = sa + ds0;
        xx = x0;
        xs = xx * sny;
        y0 = y;
        v0 = v;
        db = (n1 - n0) / (f32)nx;
        uu = u;
        v += dv;
        sb = n0;
        y += dh;
        ys1 = y * snx;
        yc1 = y * cs;
        ys0 = y0 * snx;
        xc = xx * cs;
        q = rcbg_calc_screen_z_001A1A40(sa);
        yc0 = y0 * cs;
        in[0] = uu; in[1] = v0;
        sceVu0FTOI4Vector(out, in);
        in[0] = xc - ys0;
        in[1] = yc0 + xs;
        ((s32 *)p)[0] = out[0]; ((s32 *)p)[1] = out[1];
        p += 0x10;
        sceVu0FTOI4Vector(out, in);
        out[0] += 0x7FF8; out[1] += 0x7FF8;
        ((s32 *)p)[2] = q; ((s32 *)p)[3] = 0;
        ((s32 *)p)[0] = out[0]; ((s32 *)p)[1] = out[1];
        p += 0x10;
        q = rcbg_calc_screen_z_001A1A40(sb);
        in[0] = uu; in[1] = v;
        sceVu0FTOI4Vector(out, in);
        in[0] = xc - ys1;
        in[1] = yc1 + xs;
        ((s32 *)p)[0] = out[0]; ((s32 *)p)[1] = out[1];
        p += 0x10;
        sceVu0FTOI4Vector(out, in);
        out[0] += 0x7FF8; out[1] += 0x7FF8;
        ((s32 *)p)[2] = q; ((s32 *)p)[3] = 0;
        ((s32 *)p)[0] = out[0]; ((s32 *)p)[1] = out[1];
        p += 0x10;
        for (j = 0; j < nx; j++) {
            f32 xc, xs;
            sa += da;
            xx += dw;
            uu += du;
            sb += db;
            xc = xx * cs;
            q = rcbg_calc_screen_z_001A1A40(sa);
            xs = xx * sny;
            in[0] = uu; in[1] = v0;
            sceVu0FTOI4Vector(out, in);
            in[0] = xc - ys0;
            in[1] = yc0 + xs;
            ((s32 *)p)[0] = out[0]; ((s32 *)p)[1] = out[1];
            p += 0x10;
            sceVu0FTOI4Vector(out, in);
            out[0] += 0x7FF8; out[1] += 0x7FF8;
            ((s32 *)p)[2] = q; ((s32 *)p)[3] = 0;
            ((s32 *)p)[0] = out[0]; ((s32 *)p)[1] = out[1];
            p += 0x10;
            q = rcbg_calc_screen_z_001A1A40(sb);
            in[0] = uu; in[1] = v;
            sceVu0FTOI4Vector(out, in);
            in[0] = xc - ys1;
            in[1] = yc1 + xs;
            ((s32 *)p)[0] = out[0]; ((s32 *)p)[1] = out[1];
            p += 0x10;
            sceVu0FTOI4Vector(out, in);
            out[0] += 0x7FF8; out[1] += 0x7FF8;
            ((s32 *)p)[2] = q; ((s32 *)p)[3] = 0;
            ((s32 *)p)[0] = out[0]; ((s32 *)p)[1] = out[1];
            p += 0x10;
        }
        s0 = n0;
        s1 = n1;
    }
    return p;
}
