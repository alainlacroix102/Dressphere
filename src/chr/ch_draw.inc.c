
/* .word: vsub.xyz $vf6, $vf4, $vf5 */
void vec_sub_vu0_00110BF0(void *d, void *a, void *b) {
    __asm__ __volatile__("lqc2 $vf4, 0x0(%1)\n\tlqc2 $vf5, 0x0(%2)\n\t.word 0x4BC521AC\n\tsqc2 $vf6, 0x0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory");
}

typedef int q128_00110C08 __attribute__((mode(TI)));

static inline void Vu0Scale_00110C08(f32 *v, u32 k) {
    __asm__ __volatile__(
        "lqc2 $vf31, 0x0(%0)\n"
        "qmtc2.ni %1, $vf30\n"
        ".word 0x4BDEFFD8\n"
        "sqc2 $vf31, 0x0(%0)\n"
        : : "r"(v), "r"(k) : "memory");
}

f32 vec_length_squared_vu0_00110C08(void *a, void *b) {
    f32 r;
    s32 bits;
    __asm__ __volatile__(
        "lqc2 $vf4, 0x0(%2)\n"
        "lqc2 $vf5, 0x0(%3)\n"
        ".word 0x4BC5216A\n"
        ".word 0x4B052941\n"
        ".word 0x4B052942\n"
        ".set noreorder\n"
        "qmfc2.ni %1, $vf5\n"
        "mtc1 %1, %0\n"
        ".set reorder\n"
        : "=f"(r), "=&r"(bits) : "r"(a), "r"(b) : "memory");
    return r;
}

void vec_scale_vu0_00110C30(void *d, void *s, f32 f) {
    __asm__ volatile("lqc2 $vf4, 0x0(%1)\n\t.set noreorder\n\tmfc1 $8, %2\n\tqmtc2.ni $8, $vf5\n\t.set reorder\n\t.word 0x4BC52198 /* vmulx.xyz $vf6, $vf4, $vf5x */\n\tsqc2 $vf6, 0x0(%0)" : : "r"(d), "r"(s), "f"(f) : "$8", "memory");
}

void vec_copy_quadword_00110C48(u128 *d, u128 *s) {
    __asm__("lq $6, 0(%1)\n\tsq $6, 0(%0)" : : "r"(d), "r"(s) : "$6", "memory");
}
__asm__(".balign 8");

s32 chr_draw_set_textures_enabled_00110C58(s32 a) {
    s32 old = D_00499708;
    D_00499708 = a & 1;
    if (a != old) { if (D_00473A54) func_2042A88();
    } return old;
}

s32 chr_draw_get_textures_enabled_00110CA8(void) {
    return D_00499708;
}

s32 chr_draw_set_flag_00354500_00110CB8(s32 arg0) {
    s8 old = D_00354500;
    D_00354500 = arg0 & 1;
    return old;
}

void chr_draw_toggle_flag_00354500_00110CD0(void) {
    *(u8 *)&D_00354500 = (*(u8 *)&D_00354500 + 1) & 1;
}

extern f32 D_00499750[];
extern f32 D_00499788[];
void chr_draw_init_circle_table_00110CE8(void) {
    s32 i;
    for (i = 0; i < 13; i++) {
        f32 a = (f32)i * 6.283184f / 12.0f;
        D_00499750[i] = cosf(a);
        D_00499788[i] = sinf(a);
    }
}

void chr_set_shadow_disc_y_00110D90(u8 * a, f32 fb) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479A28, D_00479A30, 0x62, D_00479A48, ra);
    } chr_history_record_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479A68, D_00479A30, 0x62, 0, ra);
    } *(f32 *)((u8 *)a + 0x188) = fb;
}

extern f32 D_00499750[];
extern f32 D_00499788[];
extern u64 *D_0049970C;

typedef struct {
    f32 x, y, z, w;
} Vec00110E50;

typedef union {
    u64 d;
    u32 w;
} Reg00110E50;

typedef struct {
    u8 r, g, b, a;
    f32 q;
    Reg00110E50 reg;
} Rgbaq00110E50;

static inline void set00110E50(Vec00110E50 *v, f32 x, f32 y, f32 z, f32 w) {
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = w;
}

u8 *chr_draw_shadow_disc_packet_00110E50(void *m, u8 *p, f32 w, f32 h, f32 y) {
    f32 org[4];
    f32 pad[40];
    Vec00110E50 vec[16];
    u8 *start = p;
    Rgbaq00110E50 *c;
    s32 *v;
    s32 i;
    s32 flag;
    Vec00110E50 *vp = vec;

    for (i = 0; i < 13; i++) {
        set00110E50(&vp[i], D_00499750[i] * w, y, D_00499788[i] * w, 1.0f);
    }
    *(volatile u64 *)p = 0;
    *(u64 * volatile *)&D_0049970C = (u64 *)p;
    *(u64 *)p = 0x0126C00000008001;
    *(volatile u64 *)(p + 8) = 0x4444444444444E4E;
    p += 0x10;
    c = (Rgbaq00110E50 *)p;
    c->b = 0;
    c->a = (s32)(h * 104.0f);
    ((volatile Reg00110E50 *)&c->reg)->w = 0;
    c->g = 0;
    c->r = 0;
    *(volatile u64 *)&c->reg = 1;
    p += 0x10;
    org[0] = 0.0f;
    org[1] = y;
    org[2] = 0.0f;
    org[3] = 1.0f;
    sceVu0RotTransPers(p, m, org, 0);
    v = (s32 *)p;
    if (v[0] < 0x6E70) return start;
    if (v[0] > 0x9190) return start;
    if (v[1] < 0x71C0) return start;
    if (v[1] > 0x8E40) return start;
    if ((u32)v[2] > 0x7FFFFFF) return start;
    p += 0x10;
    c = (Rgbaq00110E50 *)p;
    c->b = 0;
    ((volatile Reg00110E50 *)&c->reg)->w = 0;
    c->g = 0;
    c->r = 0;
    *(u64 *)&c->reg = 1;
    c->a = 0;
    p += 0x10;
    flag = 0;
    for (i = 0; i < 13; i++) {
        sceVu0RotTransPers(p, m, &vp[i], 0);
        v = (s32 *)p;
        v[3] = 0;
        if (v[0] < 0x6E70) {
            v[0] = 0x6E70;
        } else if (v[0] > 0x9190) {
            v[0] = 0x9190;
        }
        if (v[1] < 0x71C0) {
            v[1] = 0x71C0;
        } else if (v[1] > 0x8E40) {
            v[1] = 0x8E40;
        }
        if ((u32)v[2] > 0x7FFFFFF) {
            v[3] |= 0x8000;
            flag = 1;
        } else if (flag) {
            v[3] |= 0x8000;
            flag = 0;
        }
        p += 0x10;
    }
    return p;
}

u8 *chr_draw_shadow_disc_packet_00110E50(void *m, u8 *p, f32 w, f32 h, f32 y);

s32 chr_draw_drop_shadow_001110F0(u8 *a, u8 *b, s32 c) {
    f32 pad[4];
    f32 m[64];
    u8 *o;
    f32 t = 1.0f - (*(f32 *)(a + 0x178) - *(f32 *)(a + 0x6C4)) / 50.0f;
    if (t <= 0.0f) return c;
    o = a + 0x120;
    sceVu0UnitMatrix(m);
    m[1] = *(f32 *)(a + 0x80);
    m[5] = *(f32 *)(a + 0x84);
    m[9] = *(f32 *)(a + 0x88);
    m[12] = *(f32 *)(a + 0x6C0);
    m[13] = *(f32 *)(a + 0x178);
    m[14] = *(f32 *)(a + 0x6C8);
    sceVu0MulMatrix(o, D_00499710, m);
    return (s32)chr_draw_shadow_disc_packet_00110E50(o, (u8 *)c, dptofp(((s64 (*)(s64, s64))dpmul)(((s64 (*)(s64, double))dpmul)(fptodp(*(f32 *)(a + 0x510)), 1.3), fptodp(t))), *(f32 *)(a + 0x35C) * t, *(f32 *)(a + 0x188));
}

void chr_draw_set_debug_draw_00111220(s32 arg0) {
    D_004997BC = arg0 & 1;
}

s32 chr_draw_get_debug_draw_00111230(void) {
    return D_004997BC;
}

void chr_draw_set_debug_light_cross_00111240(s32 arg0) {
    D_004997BD = arg0 & 1;
}

s32 chr_draw_get_debug_light_cross_00111250(void) {
    return D_004997BD;
}

extern s8 D_00354508[6];
typedef struct F_00111260 { u64 lo : 60; u32 in : 1; u64 hi : 3; } F_00111260;

s32 chr_calc_screen_bounds_00111260(u8 *a, u8 *m) {
    s32 v[6][4];
    f32 pos[4];
    u32 i;
    s32 minY = 0x11C80;
    s32 minX = 0x12320;
    u32 minZ = 0x7FFFFFFF;
    s32 maxX = -0xDCE0;
    s32 maxY = -0xE380;
    s32 w;
    s32 h;
    s32 in;

    for (i = 0; i < 6; i++) {
        chr_get_locator_position_0010B548((s32)a, D_00354508[i], (s32)pos);
        sceVu0RotTransPers(v[i], m, pos, 0);
        if (v[i][0] < minX) minX = v[i][0];
        if (maxX < v[i][0]) maxX = v[i][0];
        if (v[i][1] < minY) minY = v[i][1];
        if (maxY < v[i][1]) maxY = v[i][1];
        if ((u32)v[i][2] < minZ) minZ = v[i][2];
    }
    w = maxX - minX;
    h = maxY - minY;
    if (h < w) h = w;
    *(f32 *)(a + 0x544) = h;
    *(u32 *)(a + 0x700) = minZ;
    in = maxX <= 0x918F && minX >= 0x6E71 && maxY <= 0x8E3F && minY >= 0x71C1;
    ((F_00111260 *)(a + 0x1A8))->in = in;
    if (maxX < 0x6E70) return 6;
    if (minX > 0x9190) return 5;
    if (maxY < 0x71C0) return 4;
    if (minY > 0x8E40) return 3;
    if (minZ > 0x8000000) return 2;
    if (D_004997BC) {
        if (((F_00111260 *)(a + 0x1A8))->in) {
            dbgdraw_set_color_001280A0(0xFF, 0, 0xFF);
        } else {
            dbgdraw_set_color_001280A0(0xFF, 0, 0);
        }
        dbgdraw_rect_corners_00128318(minX, minY, maxX, maxY);
    }
    return 0;
}

s32 chr_update_visibility_001114C8(u8 *a) {
    V16_00112B00 unused;
    /* unused local: keeps the original stack layout */
    f32 t[4];
    f32 u[0x24];
    s32 buf[4];
    f32 d;
    s32 r;
    a[0x19B] &= 0xD7;
    *(u64 *)(a + 0x1A8) &= 0xEFFFFFFFFFFFFFFF;
    *(V16_00112B00 *)t = *(V16_00112B00 *)(a + 0x6C0);
    cam_get_channel_pos_001B9710(1, u);
    t[0] -= u[0];
    t[1] -= u[1];
    t[2] -= u[2];
    d = sqrtf(t[0] * t[0] + t[1] * t[1] + t[2] * t[2]);
    *(f32 *)(a + 0x184) = d;
    if (*(s8 *)(a + 0x19B)) return 1;
    r = chr_calc_screen_bounds_00111260(a, D_00499710);
    sceVu0RotTransPers(buf, D_00499710, a + 0x6C0, 0);
    *(s32 *)(a + 0x700) = buf[2];
    if (!((*(u64 *)(a + 0x1A8) >> 43) & 1)) return 0;
    if (r) {
        a[0x19B] |= 8;
        return 1;
    }
    if (*(f32 *)(a + 0x180) < d) {
        a[0x19B] |= 0x20;
        return 1;
    }
    return 0;
}

typedef struct {
    /* 0x00 */ u8 pad0[0x6A];
    /* 0x6A */ u16 bp;
    /* 0x6C */ u8 pad6C[4];
} Tex111650;

typedef struct {
    /* 0x00 */ u16 clut;
    /* 0x02 */ u16 tex;
    /* 0x04 */ u8 pad4[0x14];
    /* 0x18 */ struct {
        u64 tbp0 : 14;
        u64 pad14 : 23;
        u64 cbp : 14;
        u64 pad51 : 13;
    } tex0;
} Ent111650;

typedef struct {
    /* 0x000 */ u8 pad0[0x70C];
    /* 0x70C */ Ent111650 *ents;
    /* 0x710 */ Tex111650 *cluts;
    /* 0x714 */ s32 pad714;
    /* 0x718 */ Tex111650 *texs;
    /* 0x71C */ s32 pad71C;
    /* 0x720 */ s32 count;
} Obj111650;

void chr_draw_patch_texture_registers_00111650(s32 arg0) {
    Obj111650 *obj = (Obj111650 *)arg0;
    Ent111650 *ents = obj->ents;
    s32 i;

    D_00354518 = (s32)ents;
    if (ents != NULL) {
        for (i = 0; i < obj->count; i++) {
            Tex111650 *t;

            t = obj->texs;
            ents[i].tex0.tbp0 = t[ents[i].tex].bp;
            t = obj->cluts;
            ents[i].tex0.cbp = t[ents[i].clut].bp;
        }
    }
}

void chr_set_flag_1A8_bit45_00111708(u8 *p, s32 f) {
    *(u64 *)(p + 0x1A8) = (*(u64 *)(p + 0x1A8) & ~((u64)1 << 45)) | ((u64)(f & 1) << 45);
}

void chr_get_part_world_matrix_00111738(u8 *a, s32 i, void *k) {
    if (k != 0) sceVu0MulMatrix(k, a + 0x200, (void *)(*(s32 *)(a + 0x330) + **(u16 **)(*(u8 **)(a + 0x1D8) + i * 0x30) * 0x140 + 0x90));
}

s32 chr_get_part_data_00111780(s32 a0, s32 i, s32 k) {
    u8 *a = (u8 *)a0;
    u8 *r;
    u8 *t;
    u8 *h;
    t = *(u8 **)(a + 0x1D8);
    if (t == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479A88, D_00479A30, 0x199, 0, ra);
    t = *(u8 **)(a + 0x1D8);
    }
    if (*(u8 **)(t + i * 0x30) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479A90, D_00479A30, 0x19A, 0, ra);
    }
    if (*(s32 *)(a + 0x330) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479AA8, D_00479A30, 0x19B, 0, ra);
    }
    h = *(u8 **)(a + 0x1DC);
    if (h == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479AB8, D_00479A30, 0x19C, 0, ra);
    h = *(u8 **)(a + 0x1DC);
    }
    if (i >= *(u16 *)(h + 6)) {
        dbg_printf_0012A1B8(D_00479AC8, *(s32 *)(a + 4), i, *(u16 *)(h + 6));
        if (i >= *(u16 *)(*(u8 **)(a + 0x1DC) + 6)) { s32 ra;
        SAVE_RA(ra);
        dbg_assert_printf_0012A130(1, D_00479AF0, D_00479A30, 0x1A2, D_00479B10, ra);
        }
    }
    r = (u8 *)(*(s32 *)(a + 0x330) + **(u16 **)(*(u8 **)(a + 0x1D8) + i * 0x30) * 0x140 + 0x90);
    if (k != 0) sceVu0CopyMatrix(k, r);
    return (s32)r;
}

s32 chr_draw_part_packet_no_anim_00111960(u8 *p, s32 i) {
    u8 *q;
    s32 r;
    D_00354518 = 0;
    q = *(u8 **)(p + 0x1D8) + i * 0x30;
    tex_packet_begin_00120660(0);
    chr_draw_build_part_triangle_packet_00114FC8(q);
    r = tex_packet_get_size_count_00120750();
    return r;
}

typedef struct { s32 a, b, c; u8 pad[0x24]; } E_1119B0;
typedef struct { u8 pad[0x1D8]; E_1119B0 *e; u8 pad2[0x70C - 0x1DC]; s32 x70C; } A_1119B0;
void chr_draw_part_packet_001119B0(s32 a0, s32 i, u8 *c) {
    A_1119B0 *a = (A_1119B0 *)a0;
    E_1119B0 *e = &a->e[i];
    ((s32 (*)(s32, s32))vumatrix_set_table_pointers_0012FA08)(e->c, e->b);
    D_00354518 = D_00499708 ? a->x70C : 0;
    chr_draw_patch_texture_registers_00111650((s32)a);
    tex_packet_begin_00120660((s32)c);
    chr_draw_build_part_triangle_packet_00114FC8((u8 *)e);
}

s32 chr_model_get_field_6_if_new_version_00111A30(s32 p) {
    u8 *q = *(u8 **)(p + 0x1DC);
    if (*(u16 *)(q + 4) >= 0x831) return *(u16 *)(q + 6);
    return 0;
}

s32 chr_model_get_node_count_00111A58(void *arg0) {
    return *(u16 *)(*(u8 **)((u8 *)arg0 + 0x1DC) + 0xA);
}

void *chr_draw_get_normal_light_matrix_00111A68(void) {
    return &D_00354520;
}

void chr_draw_set_value_00354510_00111A78(s32 arg0) {
    D_00354510 = arg0;
}

s32 chr_get_part_00111A88(void *arg0, s32 arg1) {
    return *(s32 *)((u8 *)arg0 + 0x1D8) + arg1 * 0x30;
}

s32 chr_part_get_header_10_00111AA0(void *arg0) {
    return *(s32 *)(*(u8 **)arg0 + 0x10);
}

s32 chr_part_get_mesh_count_00111AB0(void *arg0) {
    return *(u16 *)(*(u8 **)arg0 + 0x6);
}

s32 chr_part_get_vertex_buffer_00111AC0(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x8);
}

s32 chr_part_get_normal_buffer_00111AC8(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x4);
}

s32 *chr_draw_add_call_tag_00111AD0(s32 arg0, s32 *p) {
    p[0] = 0x30000008;
    p[1] = (s32)chr_draw_get_state_setup_packet_00115590();
    *(s64 *)(p + 2) = 0;
    return p + 4;
}

void chr_set_flag_1B0_bit8_00111B10(u8 * a, s32 b) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479A28, D_00479A30, 0x204, D_00479A48, ra);
    } chr_history_record_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479A68, D_00479A30, 0x204, 0, ra);
    } *(u64 *)((u8 *)a + 0x1B0) = (*(u64 *)((u8 *)a + 0x1B0) & ~((u64)1 << 8)) | ((u64)(b & 1) << 8);
}

void chr_draw_set_texture_anim_enabled_00111BE8(s32 arg0) {
    D_004997E8 = arg0;
}

s32 chr_draw_get_texture_anim_enabled_00111BF8(void) {
    return D_004997E8;
}

s32 math_classify_range_overlap_00111C08(s32 a, s32 b, s32 c, s32 d) {
    if (a == b) return 1;
    if (a < b) { if (c >= a && c < b) return 2;
    if (d >= a && d < b) return 4;
    } else { if (c >= a || c < b) return 3;
    if (d >= a || d < b) return 5;
    } return 0;
}

extern s32 D_004997C0;
extern s32 D_004997C4;
extern s32 D_004997C8;
extern s32 D_004997CC;
extern s32 D_004997D0;
extern s32 D_004997D4;
extern s32 D_004997D8;
extern s32 D_004997DC;
extern s32 D_004997E0;
extern s32 D_004997E4;
u8 *pkt_add_end_tags_00115A88(u8 *);
u8 *tex_packet_add_upload_call_001208F8(u8 *, u8 *);
s32 tex_anim_build_packet_0016DD30(s32, u8 *, s32);

typedef union { u32 w[4]; u64 d[2]; } Qw111C90;
typedef struct { u8 p0[0x710]; u8 *e1; s16 n1; s16 p1; u8 *e2; s16 n2; s16 p2; } Hd111C90;

typedef struct { u8 p0[0x60]; s32 x60; u16 x64; u16 x66; s16 x68; u16 x6A; u8 p6C[4]; } Ent111C90;

u8 *chr_draw_texture_upload_packets_00111C90(u8 *a, u8 *q) {
    u8 *e;
    s32 i;
    s32 h;
    s32 last;
    s32 first;
    s32 lo;
    s32 hi;
    s32 end;

    if (D_00499708 == 0) {
        D_00354518 = 0;
        return q;
    }
    D_00354518 = *(s32 *)(a + 0x70C);
    if (D_00354518 != 0) {
        last = -1;
        first = 1;
        end = 0;
        hi = D_004997E0;
        e = ((Hd111C90 *)a)->e1;
        lo = D_004997E4;
        for (i = 0; i < ((Hd111C90 *)a)->n1; i++, e += 0x70) {
            if (*(s16 *)(e + 0x68) == -1) {
                h = *(u16 *)(e + 0x66);
                if (D_004997D8 < D_004997D4 + h) D_004997D4 = D_004997DC;
                if (math_classify_range_overlap_00111C08(hi, lo, D_004997D4, D_004997D4 + h) != 0 && first) {
                    first = 0;
                    q = pkt_add_end_tags_00115A88(q);
                }
                if (last == -1) last = D_004997D4;
                { s32 n = D_004997D4 + *(u16 *)(e + 0x66); ((Ent111C90 *)e)->x6A = D_004997D4; D_004997D4 = n; }
                tex_patch_tex0_cbp_001208C0(e);
                q = tex_packet_add_upload_call_001208F8(q, e);
                {
                    s32 t = *(s32 *)(e + 0x60) - 0x8000;
                    s32 n = (*(s32 *)(t + 0x7FF0) & 0x7FFF) + 2;
                    *(u32 *)(t + 0x7FEC) = *(u16 *)(t + 0x7FEC) | 0x51000000;
                    ((Qw111C90 *)q)->w[0] = n | 0x30000000;
                    ((Qw111C90 *)q)->w[1] = *(s32 *)(e + 0x60) - 0x20;
                    ((Qw111C90 *)q)->d[1] = 0;
                    q += 0x10;
                }
            }
        }
        D_004997E0 = last;
        D_004997E4 = D_004997D4;
        first = 1;
        e = ((Hd111C90 *)a)->e2;
        hi = D_004997CC;
        lo = D_004997D0;
        last = -1;
        for (i = 0; i < ((Hd111C90 *)a)->n2; i++, e += 0x70) {
            if (*(s16 *)(e + 0x68) == -1) {
                h = *(u16 *)(e + 0x66);
                if (D_004997C0 + h > D_004997C4) D_004997C0 = D_004997C8;
                if (math_classify_range_overlap_00111C08(hi, lo, D_004997C0, D_004997C0 + h) != 0 && first) {
                    first = 0;
                    q = pkt_add_end_tags_00115A88(q);
                }
                end = D_004997C0 + *(u16 *)(e + 0x66);
                if (last == -1) last = D_004997C0;
                ((Ent111C90 *)e)->x6A = D_004997C0;
                D_004997C0 += *(u16 *)(e + 0x66);
                ((s32 (*)(u8 *))tex_patch_tex0_cbp_001208C0)(e);
                if (*(u8 **)(e + 0x60) != 0) {
                    s32 t;
                    s32 n;
                    q = tex_packet_add_upload_call_001208F8(q, e);
                    t = *(s32 *)(e + 0x60) - 0x8000;
                    n = (*(s32 *)(t + 0x7FF0) & 0x7FFF) + 2;
                    *(u32 *)(t + 0x7FEC) = *(u16 *)(t + 0x7FEC) | 0x51000000;
                    ((Qw111C90 *)q)->w[0] = n | 0x30000000;
                    ((Qw111C90 *)q)->w[1] = *(s32 *)(e + 0x60) - 0x20;
                    ((Qw111C90 *)q)->d[1] = 0;
                    q += 0x10;
                }
            }
        }
        D_004997D0 = end;
        D_004997CC = last;
        if (*(void **)(a + 0x728) != 0 && ((s32)(*(s64 *)(a + 0x1B0) >> 8) & 1) && D_004997E8 != 0) {
            q = (u8 *)tex_anim_build_packet_0016DD30(*(s32 *)(a + 0x72C), q, last);
        }
        FlushCache(0);
    }
    return q;
}

s32 chr_draw_get_animated_texture_used_00112028(void) {
    return D_004997E9;
}

typedef union { u32 w[4]; u64 d[2]; } Uni112038;

u32 *chr_draw_queue_animated_textures_00112038(u8 *a, u32 *p) {
    s32 i;
    u8 *s;
    s32 v;

    if (D_00499708 == 0) {
        D_00354518 = 0;
        return p;
    }
    v = *(s32 *)(a + 0x70C);
    D_00354518 = v;
    if (v != 0) {
        chr_set_texture_vram_base_00113818(a, 1, 0x3400);
        D_004997E9 = 1;
        s = *(u8 **)(a + 0x718);
        for (i = 0; i < *(s16 *)(a + 0x71C); i++, s += 0x70) {
            if (*(s16 *)(s + 0x68) != -1) {
                *(u16 *)(s + 0x6A) = *(u16 *)(s + 0x68);
                ((s32 (*)(u8 *))tex_patch_tex0_cbp_001208C0)(s);
                if (*(u32 *)(s + 0x60) != 0) {
                    u8 *q;

                    ((Uni112038 *)p)->w[0] = 0x30000006;
                    ((Uni112038 *)p)->w[1] = (u32)s;
                    ((Uni112038 *)p)->d[1] = 0;
                    p += 4;
                    q = (u8 *)(*(u32 *)(s + 0x60) - 0x8000);
                    *(u32 *)(q + 0x7FEC) = *(u16 *)(q + 0x7FEC) | 0x51000000;
                    ((Uni112038 *)p)->w[0] = ((*(u32 *)(q + 0x7FF0) & 0x7FFF) + 2) | 0x30000000;
                    ((Uni112038 *)p)->w[1] = (u32)*(u32 *)(s + 0x60) - 0x20;
                    ((Uni112038 *)p)->d[1] = 0;
                    p += 4;
                }
            }
        }
        FlushCache(0);
    }
    return p;
}

/* 8 marked lines in try_c --show (not matching) */

typedef struct {
    f32 x, y, z, w;
} Vec001121A0;

typedef struct {
    u8 pad0[4];
    volatile u16 count;
} Mesh001121A0;

typedef struct {
    Mesh001121A0 *mesh;
    s32 unk4;
    Vec001121A0 *verts;
    u8 padC[0x24];
} Part001121A0;

typedef struct {
    u8 pad0[6];
    u16 count;
} Model001121A0;

typedef struct {
    u8 pad0[0x74];
    f32 unk74;
    u8 pad78[0x160];
    Part001121A0 *parts;
    Model001121A0 *model;
} Obj001121A0;

static inline f32 maxf001121A0(f32 a, f32 b) {
    f32 r;

    if (a < b) {
        r = b;
    } else {
        r = a;
    }
    return r;
}

void chr_calc_model_max_height_001121A0(Obj001121A0 *obj) {
    Model001121A0 *model = obj->model;
    f32 max;
    s32 i;
    s32 j;

    max = 0.0f;

    for (i = 0; i < obj->model->count; i++) {
        Part001121A0 *part = &obj->parts[i];
        Mesh001121A0 *mesh = part->mesh;

        for (j = 0; j < mesh->count; j++) {
            max = maxf001121A0(max, part->verts[j].y);
        }
    }
    max /= 1000.0f;
    obj->unk74 = -max;
}

void chr_set_flag_1A8_bit51_00112250(u8 *p, s32 f) {
    *(u64 *)(p + 0x1A8) = (*(u64 *)(p + 0x1A8) & ~((u64)1 << 51)) | ((u64)(f & 1) << 51);
}

void chr_draw_set_secondary_color_scale_enabled_00112288(s32 arg0) {
    D_00354514 = arg0;
}

s32 chr_draw_get_secondary_color_scale_enabled_00112298(void) {
    return D_00354514;
}

void stub_001122A8(void) {
}

void chr_draw_set_env_param_update_disabled_001122B0(s32 arg0) {
    D_00354515 = arg0;
}

s32 chr_draw_get_env_param_update_disabled_001122C0(void) {
    return D_00354515;
}

void chr_draw_set_env_forced_001122D0(s32 arg0) {
    D_00354516 = arg0;
}

s32 chr_draw_get_env_forced_001122E0(void) {
    return D_00354516;
}

void chr_draw_set_env_disabled_001122F0(s32 arg0) {
    D_00354517 = arg0;
}

s32 chr_draw_get_env_disabled_00112300(void) {
    return D_00354517;
}

s32 chr_draw_get_shadow_type_override_00112310(void) {
    return D_004997EA;
}

s32 chr_draw_get_shadow_scanmask_00112320(void) {
    return D_004997EB;
}

void chr_draw_set_shadow_type_override_00112330(s32 a) {
    D_004997EA = a;
}

void chr_draw_set_shadow_scanmask_00112340(s32 a) {
    D_004997EB = a;
}

void chr_draw_set_shadow_color_00112350(s32 arg0, s32 arg1, s32 arg2) {
    D_004997EC = arg0;
    D_004997ED = arg1;
    D_004997EE = arg2;
}

void chr_draw_get_shadow_color_00112370(s32 *arg0, s32 *arg1, s32 *arg2) {
    if (arg0 != 0) *arg0 = *(u8 *)&D_004997EC;
    if (arg1 != 0) *arg1 = *(u8 *)&D_004997ED;
    if (arg2 != 0) *arg2 = *(u8 *)&D_004997EE;
}

void chr_draw_set_shadow_light_angles_001123A8(s32 arg0, s32 arg1) {
    D_004997F0 = arg0;
    D_004997F4 = arg1;
}

void chr_draw_get_shadow_light_angles_001123C0(s32 *arg0, s32 *arg1) {
    if (arg0 != 0) *arg0 = D_004997F0;
    if (arg1 != 0) *arg1 = D_004997F4;
}

void chr_set_shadow_angle_001123E8(u8 *a, s32 b) {
    if (!((u32)(b - 1) < 0x59)) { s32 ra;
    GET_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479B30, D_00479A30, 0x32A, D_00479B40, ra);
    } *(s32 *)(a + 0x704) = b;
}

s32 chr_get_shadow_angle_00112458(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x704);
}

void chr_calc_color_scale_00112460(u8 *p, f32 *a, f32 *b, f32 *c) {
    f32 s;
    if (a == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479B58, D_00479A30, 0x337, 0, ra);
    } if (b == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479B60, D_00479A30, 0x338, 0, ra);
    } if (c == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479B68, D_00479A30, 0x339, 0, ra);
    }
    if (D_00354514 != 0) s = *(f32 *)(p + 0x368) * *(f32 *)(p + 0x374);
    else s = *(f32 *)(p + 0x368);
    *a = *(f32 *)(p + 0x338) * s * *(f32 *)(p + 0xC0);
    *b = *(f32 *)(p + 0x344) * s * *(f32 *)(p + 0xC4);
    *c = *(f32 *)(p + 0x350) * s * *(f32 *)(p + 0xC8);
}

f32 chr_get_part_matrix_or_default_00112598(u8 *a, s32 i) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479A28, D_00479A30, 0x346, D_00479A48, ra);
    } chr_history_record_00105660(a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479A68, D_00479A30, 0x346, 0, ra);
    } if (i == -1) {
        return *(f32 *)(a + 0x35C);
    }
    if (i >= *(u16 *)(*(u8 **)(a + 0x1DC) + 6)) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479AF0, D_00479A30, 0x34A, D_00479B70, ra);
    } return *(f32 *)(*(u8 **)(a + 0x1D8) + i * 0x30 + 0x14) * *(f32 *)(a + 0x35C);
}

extern u8 D_00354590[];
extern u8 D_00354610[];
extern u8 D_00354650[];
extern u8 D_00354690[];
void camera_build_perspective_matrix_00123648(void *, s32);
void math_direction_from_angles_001243C0(f32 *, f32, f32);
u8 *chr_draw_build_model_packets_001163D0(u8 *);

void chr_draw_model_001126C8(u8 *p) {
    f32 m0[16];
    f32 m1[16];
    f32 m2[16];
    f32 m3[16];
    f32 m4[16];
    f32 m5[16];
    f32 m6[16];
    f32 v[4];
    f32 v2[4];
    f32 x, y, z;
    s32 n;
    s32 i;
    void *w;
    f32 f;
    u8 *q;

    if (D_004997EA != 0) {
        n = D_004997EA - 1;
    } else {
        n = *(s8 *)(p + 0x19E);
    }
    chr_draw_patch_texture_registers_00111650((s32)p);
    chr_draw_set_current_chr_name_00115430(*(s32 *)(p + 4));
    chr_draw_set_param_00499840_00115440((s32)(*(u64 *)(p + 0x1A8) >> 51) & 1);
    ((s32 (*)(s32))chr_draw_set_texture_enabled_00115450)(chr_draw_get_textures_enabled_00110CA8());
    if ((u32)(n - 2) < 2) {
        ((s32 (*)(s32))chr_draw_set_projected_shadow_enabled_00115460)(capture_get_line_blend_flag_00129300());
        ((s32 (*)(s32))chr_draw_set_textured_shadow_001154A0)(*(u8 *)(*(u8 **)(p + 0x1E0) + 0x65));
        ((s32 (*)(s32, s32, s32))chr_draw_set_shadow_packet_color_00115480)(*(u8 *)&D_004997EC, *(u8 *)&D_004997ED, *(u8 *)&D_004997EE);
        ((s32 (*)(s32))chr_draw_set_shadow_packet_scanmask_00115470)(D_004997EB);
    } else {
        ((s32 (*)(s32))chr_draw_set_projected_shadow_enabled_00115460)(0);
    }
    ((s32 (*)(s32))chr_draw_set_env_force_all_parts_001154B0)(D_00354516);
    chr_draw_set_env_enabled_001154C0(D_00354517 == 0);
    if (D_00354515 == 0) {
        f = *(f32 *)(p + 0x380);
        if (f == 0.0f) {
            chr_draw_set_env_force_all_parts_001154B0(0);
            chr_draw_set_env_enabled_001154C0(0);
        } else {
            chr_draw_set_env_param_a_001154D0(*(f32 *)(*(u8 **)(p + 0x1E0) + 0x58));
            chr_draw_set_env_param_b_001154E0(*(f32 *)(*(u8 **)(p + 0x1E0) + 0x5C));
            q = *(u8 **)(p + 0x1E0);
            chr_draw_set_env_color_001154F0((s32)(q[0x60] * f), (s32)(q[0x61] * f), (s32)(q[0x62] * f), q[0x63]);
        }
    }
    light_apply_chr_lights_00108FF8(p);
    w = light_get_normal_matrix_00108C38();
    chr_calc_color_scale_00112460(p, &x, &y, &z);
    chr_draw_set_color_scale_00115570(x, y, z);
    chr_draw_set_color_table_00115540(*(s32 *)(*(u8 **)(p + 0x1DC) + 0x18));
    camera_build_perspective_matrix_00123648(m6, (s32)(*(u64 *)(p + 0x1B0) >> 3) & 1);
    sceVu0MulMatrix(m5, m6, gfx_get_world_view_matrix_00108C08());
    if ((u32)(n - 2) < 2) {
        if (n == 2) {
            f32 z = 0.0f;
            v[2] = z;
            v[1] = -1.0f;
            v[0] = z;
        } else {
            s32 a = *(s32 *)(p + 0x704);
            math_direction_from_angles_001243C0(v, a != 0 ? (f32)a : (f32)D_004997F0, (f32)D_004997F4);
        }
        v[3] = 1.0f;
        ((void (*)(f32 *, f32 *, f32, f32, f32, s32))sceVu0DropShadowMatrix)(m2, v, 0.0f, -10.0f, 0.0f, 0);
    }
    f = *(f32 *)(p + 0x35C);
    for (i = 0; i < *(u16 *)(*(u8 **)(p + 0x1DC) + 6); i++) {
        u8 *e = *(u8 **)(p + 0x1D8) + i * 0x30;
        if (*(s8 *)(e + 0x18) == 0 && *(f32 *)(e + 0x14) != 0.0f) {
            chr_draw_set_part_alpha_00115550(*(f32 *)(e + 0x14) * f);
            sceVu0MulMatrix(m0, p + 0x240, *(u8 **)(p + 0x330) + **(u16 **)e * 0x140 + 0x90);
            sceVu0MulMatrix(D_00354520, w, m0);
            sceVu0MulMatrix(D_003545D0, p + 0x200, *(u8 **)(p + 0x330) + **(u16 **)e * 0x140 + 0x90);
            sceVu0MulMatrix(D_00354610, m5, D_003545D0);
            sceVu0MulMatrix(D_00354590, D_00499710, D_003545D0);
            if ((u32)(n - 2) < 2) {
                sceVu0MulMatrix(m1, m2, D_003545D0);
                sceVu0MulMatrix(D_00354690, D_00499710, m1);
                sceVu0MulMatrix(D_00354650, m5, m1);
            }
            chr_draw_build_model_packets_001163D0(e);
        }
    }
}

void chr_draw_debug_locator_00112B00(u8 *a0) {
    V16_00112B00 v;
    if (D_004997BC) { dbgdraw_set_color_bits_001287E8(4);
    dbgdraw_begin_lines_001280E0();
    dbgdraw_add_point_3d_00128188((f32 *)(a0 + 0x6D0));
    dbgdraw_add_point_3d_00128188((f32 *)(a0 + 0x6C0));
    dbgdraw_set_color_bits_001287E8(6);
    dbgdraw_circle_xz_00128508((f32 *)(a0 + 0x6D0), *(f32 *)(a0 + 0x514));
    v = *(V16_00112B00 *)(a0 + 0x6C0);
    ((f32 *)&v)[1] = *(f32 *)(a0 + 0x178);
    dbgdraw_circle_xz_00128508((f32 *)&v, *(f32 *)(a0 + 0x514));
    };
}

void chr_draw_init_00112B90(void) {
    s32 v = syscall_add_dmac_handler_00348D70(1, gfx_vif1_dma_handler_001134B8, 0);
    dbg_printf_0012A1B8(D_00479B90, v);
    EnableDmac(1);
    EnableIntc(7);
    chr_draw_set_textures_enabled_00110C58(1);
    chr_set_force_normal_update_0010A200(0);
    chr_draw_init_circle_table_00110CE8();
}

s32 chr_compare_depth_00112BE8(u8 **arg0, u8 **arg1) {
    return *(s32 *)(*arg0 + 0x700) - *(s32 *)(*arg1 + 0x700);
}

void chr_draw_set_pass_filter_00112C00(s32 arg0) {
    D_004997F8 = arg0;
}

void chr_set_byte_1A2_00112C10(void *arg0, s32 arg1) {
    *(s8 *)((u8 *)arg0 + 0x1a2) = arg1;
}

s32 chr_draw_drop_shadow_001110F0(u8 *a, u8 *b, s32 c);

typedef union {
    u64 d[2];
    u32 w[4];
} Pk112C18;

void chr_draw_shadows_00112C18(s32 a) {
    u8 *pk;
    u8 *q;
    u8 *p;
    s32 n;
    s32 m;
    if (a) {
        pk = (u8 *)pkt_get_current_buffer_00114630();
        q = pk + 0x50;
    } else {
        pk = (u8 *)sys_get_stack_top_003543C8_00105830();
        q = pk + 0x40;
    }
    for (p = D_003514DC; p != D_003514DC + D_003514E0 * 0x860; p += 0x860) {
        if (*(s8 *)(p + 2)) {
            if ((s32)(*(u64 *)(p + 0x1B0) >> 4) & 1) {
                if (*(s8 *)(p + 0x1A1) != 2) if (*(s8 *)(p + 0x1A1) != 3) if (*(s8 *)(p + 0x198) != 3) {
                    if (chr_get_map_id_0012BB88(p) != 15) {
                        if (D_004997EA != 0) {
                            m = D_004997EA - 1;
                        } else {
                            m = *(s8 *)(p + 0x19E);
                        }
                        if (m != 3) {
                            if (m == 1) q = (u8 *)chr_draw_drop_shadow_001110F0(p, p + 0x120, (s32)q);
                        }
                    }
                }
            }
        }
    }
    n = (q - pk) / 16;
    if (a) {
        if (n >= 6) {
            ((u64 *)pk)[1] = 0;
            ((u64 *)pk)[0] = (n - 1) | 0x10000000;
            pk += 0x10;
            ((Pk112C18 *)pk)->w[2] = 0x11000000;
            ((Pk112C18 *)pk)->w[3] = (n - 2) | 0x50000000;
            ((Pk112C18 *)pk)->d[0] = 0;
            pk += 0x10;
            ((u64 *)pk)[0] = 0x2000000000008001;
            ((u64 *)pk)[1] = 0xEEEE;
            pk += 0x10;
            ((u64 *)pk)[0] = 0x46;
            ((u64 *)pk)[1] = 0x43;
            pk += 0x10;
            ((u64 *)pk)[0] = 0x51001;
            ((u64 *)pk)[1] = 0x48;
            pkt_flush_scratch_buffer_00114798((s32)q);
        }
    } else {
        if (n >= 5) {
            ((u64 *)pk)[1] = 0;
            ((u64 *)pk)[0] = (n - 1) | 0x70000000;
            pk += 0x10;
            ((u64 *)pk)[0] = 0x2000000000008001;
            ((u64 *)pk)[1] = 0xEEEE;
            pk += 0x10;
            ((u64 *)pk)[0] = 0x46;
            ((u64 *)pk)[1] = 0x43;
            pk += 0x10;
            ((u64 *)pk)[0] = 0x51001;
            ((u64 *)pk)[1] = 0x48;
            FlushCache(0);
            pk += 0x10;
            sceDmaSync(D_003514CC, 0, 0);
            sceDmaSend(D_003514CC, (s32)(pk - 0x40));
            sceDmaSync(D_003514CC, 0, 0);
        }
    }
}

typedef struct { s64 d[2]; } V_00112F18;
typedef union { u64 d; s32 w; } F_00112F18;
void chr_apply_point_lights_001142E8();
void chr_update_within_time_budget_0010A778(void);
u8 *chr_draw_texture_upload_packets_00111C90(u8 *, u8 *);
u32 *chr_draw_queue_animated_textures_00112038(u8 *, u32 *);
void chr_draw_model_001126C8();
void chr_draw_build_setup_packets_00115A40();
u32 *chr_draw_add_common_texture_calls_00121588();
extern s32 D_004997C0;
extern s32 D_004997C4;
extern s32 D_004997C8;
extern s32 D_004997CC;
extern s32 D_004997D0;
extern s32 D_004997D4;
extern s32 D_004997D8;
extern s32 D_004997DC;
extern s32 D_004997E0;
extern s32 D_004997E4;


typedef struct { u8 pad0[8]; u8 *next; } N_00112F18;
static inline u8 *Link_00112F18(N_00112F18 **tbl, s32 n) {
    s32 i;
    for (i = 0; i < n - 1; i++) tbl[i]->next = (u8 *)tbl[i + 1];
    tbl[n - 1]->next = 0;
    return (u8 *)tbl[0];
}

void chr_draw_all_00112F18(void) {
    s32 start;
    u8 *p;
    u8 *head;
    s32 count;
    s32 i;
    s32 z;
    void *s;

    u8 *d = D_00499710;
    u8 **tbl;
    s = gfx_get_view_screen_matrix_00108C18();
    start = 0;
    sceVu0MulMatrix(d, s, gfx_get_world_view_matrix_00108C08());
    D_004997E9 = 0;
    count = 0;
    for (p = D_003514DC; p != D_003514DC + D_003514E0 * 0x860; p += 0x860) {
        if (*(s8 *)(p + 2)) {
            u64 v = ((F_00112F18 *)(p + 0x1B0))->d & ~0x40;
            ((F_00112F18 *)(p + 0x1B0))->d = v;
            if (!((s32)(v >> 5) & 1)) {
                ((F_00112F18 *)(p + 0x1B0))->d = v & ~0x10;
                if (!chr_update_visibility_001114C8(p) && *(f32 *)(p + 0x35C) != 0.0f) count++;
            }
        }
    }
    if (count) {
        start = *(volatile s32 *)0x10000000;
        for (p = D_003514DC; p != D_003514DC + D_003514E0 * 0x860; p += 0x860) {
            if (*(s8 *)(p + 2) && !*(s8 *)(p + 0x19B) && !((s32)(*(u64 *)(p + 0x1A8) >> 44) & 1)
                && *(f32 *)(p + 0x35C) != 0.0f && !((s32)(((F_00112F18 *)(p + 0x1B0))->d >> 5) & 1)) {
                *(u64 *)(p + 0x1A8) |= 0x100000000000;
                chr_skin_vertices_and_normals_0010A8C8(p, 0);
                chr_physics_update_0010FA48(p);
                chr_apply_point_lights_001142E8(p);
                if (!(((F_00112F18 *)(p + 0x1B0))->w & 1)) {
                    ((F_00112F18 *)(p + 0x1B0))->d |= 1;
                    ef_chr_clear_flag1_00297D58((s32)p);
                }
            }
        }
        ((s32 (*)(s32, s32))chr_set_timing_0010A060)(3, *(volatile s32 *)0x10000000 - start);
        for (p = D_003514DC; p != D_003514DC + D_003514E0 * 0x860; p += 0x860) {
            if (*(s8 *)(p + 2) && !*(s8 *)(p + 0x19B)) {
                chr_draw_debug_locator_00112B00(p);
                *(V_00112F18 *)(p + 0x30) = *(V_00112F18 *)(p + 0x10);
            }
        }
        tbl = (u8 **)0x70000000;
        count = 0;
        for (p = D_003514DC; p != D_003514DC + D_003514E0 * 0x860; p += 0x860) {
            if (*(s8 *)(p + 2) && !*(s8 *)(p + 0x19B) && !((s32)(((F_00112F18 *)(p + 0x1B0))->d >> 5) & 1)
                && !((s32)(*(u64 *)(p + 0x1A8) >> 45) & 1) && *(f32 *)(p + 0x35C) != 0.0f
                && *(s8 *)(p + 0x1A2) == D_004997F8) {
                tbl[count] = p;
                count++;
                ((F_00112F18 *)(p + 0x1B0))->d |= 0x10;
                ((F_00112F18 *)(p + 0x1B0))->d |= 0x40;
            }
        }
        if (count) {
            qsort((void *)0x70000000, count, 4, (int (*)())chr_compare_depth_00112BE8);
            head = Link_00112F18((N_00112F18 **)tbl, count);
            ((s32 (*)(void))chr_update_within_time_budget_0010A778)();
            *(volatile s32 *)0x10000000 = 0;
            start = *(volatile s32 *)0x10000000;
            pkt_flush_scratch_buffer_00114798((s32)chr_draw_add_common_texture_calls_00121588(((s32 (*)(s32))chr_draw_build_setup_packets_00115A40)(pkt_get_current_buffer_00114630())));
D_004997C8 = D_004997C0 = 0x3C00;
            D_004997C4 = 0x4000;
            D_004997D4 = 0x2EE0;
            D_004997DC = 0x2EE0;
            D_004997D8 = 0x2EF8;
            D_004997CC = 0x3FFF;
            D_004997D0 = 0x4000;
            /* D_004997E0. The compiler numbers addresses by a hash of their symbol names, so the base symbol
               chosen here decides which saved register holds its high half. */
            *(s32 *)((u8 *)&D_004997E4 + (-4)) = (D_004997E4 = 0x2EF8) - 1;
            for (p = head; p; p = *(u8 **)(p + 8)) {
                s32 *q = chr_draw_add_call_tag_00111AD0((s32)p, (s32 *)pkt_get_current_buffer_00114630());
                z = (s32)chr_draw_texture_upload_packets_00111C90(p, (u8 *)q);
                if ((s32)(((F_00112F18 *)(p + 0x1B0))->d >> 7) & 1) z = (s32)chr_draw_queue_animated_textures_00112038(p, (u32 *)z);
                z = pkt_flush_scratch_buffer_00114798(z);
                chr_draw_set_param_00499874_001163C0(0);
                ((void (*)(u8 *, s32))chr_draw_model_001126C8)(p, z);
            }
            if (!chr_draw_is_shadow_disabled_by_map_00115518()) chr_draw_shadows_00112C18(1);
        }
    }
    chr_set_timing_0010A060(4, *(volatile s32 *)0x10000000 - start);
}

extern u8 D_00479BB8[];
void sys_break_trap_0012FDFC();

s32 gfx_init_vu1_memory_00113478(void) {
    dbg_dump32_00128BB0((s32 *)0x1100C000, 0x4000, (s32)D_00479BB8);
    __asm__ volatile(".set noreorder\n\tsync\n\tei\n\t.set reorder");
    sys_break_trap_0012FDFC();
    return 0;
}

extern s32 D_00354564;
void perf_sample_total_time_00100BC0(void);

s32 gfx_vif1_dma_handler_001134B8(void) {
    if ((*(volatile u32 *)0x10009000 & 0xFFFF0000) == 0xF0000000) {
        *(volatile s32 *)&D_00354564 += 1;
        perf_sample_total_time_00100BC0();
    }
    __asm__ volatile ("sync\n\tei");
    return 0;
}

typedef struct {
    u8 pad0[0x66];
    u16 unk66;
    s16 unk68;
    s16 unk6A;
    u8 pad6C[4];
} Func00113510Ent;

extern u8 D_00479BC0[];

s32 tex_set_base_00113510(s32 base, s32 count, s32 off, s32 idx) {
    s32 i;

    if (idx == -1) {
        for (i = 0; i < count; i++) {
            ((Func00113510Ent *)base)->unk68 = off;
            ((Func00113510Ent *)base)->unk6A = off;
            tex_patch_tex0_cbp_001208C0((u8 *)base);
            if (off != -1) {
                off += ((Func00113510Ent *)base)->unk66;
            }
            base += 0x70;
        }
    } else if (count < idx) {
        dbg_printf_0012A1B8(D_00479BC0, idx, count);
    } else {
        base += idx * 0x70;
        ((Func00113510Ent *)base)->unk68 = off;
        ((Func00113510Ent *)base)->unk6A = off;
        tex_patch_tex0_cbp_001208C0((u8 *)base);
        if (off != -1) {
            off += ((Func00113510Ent *)base)->unk66;
        }
    }
    return off;
}

typedef union {
    struct {
        u32 qwc;
        u32 addr;
        u64 pad;
    } tag[2];
    u64 d[6];
} Pk001135F0;

s32 tex_upload_list_001135F0(u8 *a, s32 n) {
    Pk001135F0 pk;
    s32 found = 0;
    s32 i;
    for (i = 0; i < n; i++, a += 0x70) {
        if (*(s16 *)(a + 0x68) != -1) {
            u8 *tex;
            *(u16 *)(a + 0x6A) = *(u16 *)(a + 0x68);
            tex_patch_tex0_cbp_001208C0(a);
            tex = *(u8 **)(a + 0x60);
            if (tex != 0) {
                found = 1;
                ((s32 (*)(s32, s32, s32))sceDmaSync)(D_003514CC, 0, 0);
                pk.tag[0].addr = (u32)(a + 0x10);
                pk.tag[0].qwc = 0x30000005;
                pk.tag[0].pad = 0;
                pk.tag[1].qwc = (*(u32 *)(tex - 0x10) & 0x7FFF) + 1;
                pk.tag[1].addr = *(u32 *)(a + 0x60) - 0x10;
                pk.tag[1].pad = 0;
                FlushCache(0);
                sceDmaSend(D_003514CC, (s32)&pk);
            }
        }
    }
    if (found) {
        ((s32 (*)(s32, s32, s32))sceDmaSync)(D_003514CC, 0, 0);
        pk.d[0] = 0x70000002;
        pk.d[1] = 0;
        pk.d[2] = 0x1000000000008001;
        pk.d[3] = 0xE;
        pk.d[5] = 0x3F;
        FlushCache(0);
        sceDmaSend(D_003514CC, (s32)&pk);
    }
    ((s32 (*)(s32, s32, s32))sceDmaSync)(D_003514CC, 0, 0);
}

u16 chr_get_texture_vram_address_00113758(u8 *arg0, s32 arg1) {
    u8 *b = *(u8 **)(arg0 + 0x718);
    if (*(s16 *)(arg0 + 0x71C) < arg1) return 0;
    return *(u16 *)(arg1 * 0x70 + b + 0x6A);
}

u16 chr_get_clut_vram_address_00113788(u8 *arg0, s32 arg1) {
    u8 *b = *(u8 **)(arg0 + 0x710);
    if (*(s16 *)(arg0 + 0x714) < arg1) return 0;
    return *(u16 *)(arg1 * 0x70 + b + 0x6A);
}

s32 chr_get_texture_data_001137B8(u8 *arg0, s32 arg1) {
    u8 *b = *(u8 **)(arg0 + 0x718);
    if (*(s16 *)(arg0 + 0x71C) < arg1) return 0;
    return *(s32 *)(arg1 * 0x70 + b + 0x60);
}

s32 chr_get_clut_data_001137E8(u8 *arg0, s32 arg1) {
    u8 *b = *(u8 **)(arg0 + 0x710);
    if (*(s16 *)(arg0 + 0x714) < arg1) return 0;
    return *(s32 *)(arg1 * 0x70 + b + 0x60);
}

s32 chr_set_texture_vram_base_00113818(u8 *arg0, s32 arg1, s32 arg2) {
    s32 r = tex_set_base_00113510(*(s32 *)(arg0 + 0x718), *(s16 *)(arg0 + 0x71C), arg2, arg1);
    return r;
}

s32 chr_set_clut_vram_base_00113840(u8 *arg0, s32 arg1, s32 arg2) {
    s32 r = tex_set_base_00113510(*(s32 *)(arg0 + 0x710), *(s16 *)(arg0 + 0x714), arg2, arg1);
    return r;
}

extern u8 D_00479BF0[];
extern s32 D_003514C8;
s32 tex_anim_build_packet_0016DD30(s32, u8 *, s32);

void chr_draw_prepare_texture_list_00113868(u8 *a) {
    u8 buf[0xA00];
    u64 *p;
    SAVE_RA(D_00358EAC);
    if (a == 0) {
        s32 ra;
        SAVE_RA(ra);
        dbg_assert_printf_0012A130(1, D_00479A28, D_00479A30, 0x54B, D_00479A48, ra);
    }
    chr_history_record_00105660(a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) {
        s32 ra;
        SAVE_RA(ra);
        dbg_assert_printf_0012A130(1, D_00479A68, D_00479A30, 0x54B, 0, ra);
    }
    if (*(s32 *)(a + 0x728) != 0 && D_004997E8 != 0) {
        p = (u64 *)tex_anim_build_packet_0016DD30(*(s32 *)(a + 0x72C), buf, chr_get_texture_data_001137B8(a, 0));
        if ((u8 *)p != buf) {
            if ((s32)p >= (s32)(buf + 0xA00)) {
                s32 ra;
                SAVE_RA(ra);
                dbg_assert_printf_0012A130(1, D_00479BF0, D_00479A30, 0x550, 0, ra);
            }
            p[1] = 0;
            p[0] = 0x70000000;
            FlushCache(0);
            while (*(volatile s32 *)0x10009000 & 0x100) {
            }
            sceDmaSend(D_003514C8, (s32)buf);
            while (*(volatile s32 *)0x10009000 & 0x100) {
            }
        }
    }
}

void chr_upload_textures_00113A08(u8 *a, s32 b) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479A28, D_00479A30, 0x55A, D_00479A48, ra);
    } chr_history_record_00105660(a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479A68, D_00479A30, 0x55A, 0, ra);
    } ((void (*)(s32, s32, s32))tex_upload_list_001135F0)(*(s32 *)(a + 0x718), *(s16 *)(a + 0x71C), b);
    ((void (*)(u8 *))chr_draw_prepare_texture_list_00113868)(a);
}

void chr_upload_cluts_00113AD8(u8 *a, s32 b) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479A28, D_00479A30, 0x560, D_00479A48, ra);
    } chr_history_record_00105660(a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479A68, D_00479A30, 0x560, 0, ra);
    } ((void (*)(s32, s32, s32))tex_upload_list_001135F0)(*(s32 *)(a + 0x710), *(s16 *)(a + 0x714), b);
}

void gfx_set_frame_register_packet_00113BA0(s32 a0, s32 a1, s32 a2, s32 a3) {
    typedef struct { u64 fbp:9; u64 p0:7; u64 fbw:6; u64 p1:2; u64 psm:6; u64 p2:2; u64 fbmsk:32; } GsFrame_;
    u64 *p;
    gfx_pkt_set_buffer_00127348(0);
    gfx_pkt_begin_gif_tag_00127390();
    p = (u64 *)gfx_pkt_get_current_00128068();
    p[0] = (u64)((a0 / 2048) & 0x1FF) | ((u64)((a1 / 64) & 0x3F) << 16);
    p[1] = 0x4C;
    ((GsFrame_ *)p)->fbmsk = 0;
    p += 2;
    p[1] = 0x18;
    p[0] = 0;
    p += 2;
    p[0] = ((u64)(a1 - 1) << 16) | ((u64)(a2 - 1) << 48);
    p[1] = 0x40;
    gfx_pkt_advance_00128088();
    gfx_pkt_advance_00128088();
    gfx_pkt_advance_00128088();
    gfx_pkt_set_test_1_00127BF8(0, 0, 0, 0, 0, 0, 0, 0);
    gfx_pkt_set_zbuf_1_00127628(1);
    gfx_pkt_set_prim_00127560(6);
    gfx_pkt_set_rgbaq_00127590(a3 & 0xFF, (a3 >> 8) & 0xFF, (a3 >> 16) & 0xFF, (u32)a3 >> 24);
    gfx_pkt_add_register_pair_00127E88(0, 0, 0);
    gfx_pkt_add_register_pair_00127E88(a1 << 4, a2 << 4, 0);
    gfx_pkt_set_zbuf_1_00127628(0);
    gfx_pkt_end_and_send_00127498();
}

s32 chr_is_special_draw_type_00113D00(u8 *a) {
    if (!((s32 (*)(void))btl_is_active_or_flag_001BEAA0)()) return 0;
    {
        /* register pins: steering only */
        register s32 t asm("$4") = *(s8 *)(a + 0x1A1);
        register s32 r asm("$2") = 0;
        if (t != 2) r = t != 3;
        return r;
    }
}

void *light_point_get_work_pointer_00113D48(void) {
    return &D_004997FC;
}

void light_point_clear_work_00113D58(void) {
    *(s32 *)D_004997FC = 0;
    D_00499800 = 0;
}

void light_point_free_00113D70(void) {
    mem_free_00127188(*(s32 *)D_004997FC, 5);
    *(s32 *)D_004997FC = 0;
    D_00499800 = 0;
    chr_request_memory_compaction_00104E80();
}

void light_point_free_thunk_00113DA8(void) {
    light_point_free_00113D70();
}

typedef struct {
    u8 pad0[0xC];
    f32 unkC;
    u8 pad10[0xC];
    f32 unk1C;
    u8 pad20[8];
    u8 unk28;
    u8 pad29[7];
} E_00113DB0;

extern E_00113DB0 *D_004997FC_00113DB0 __asm__("D_004997FC");

void light_point_alloc_00113DB0(s32 n) {
    s32 i;

    light_point_free_thunk_00113DA8();
    D_004997FC_00113DB0 = (E_00113DB0 *)mem_alloc_named_00126F68(n * 0x30, 5, (s32)D_00479A30, 0x5BD);
    D_00499800 = n;
    for (i = 0; i < n; i++) {
        D_004997FC_00113DB0[i].unk28 = 0;
        D_004997FC_00113DB0[i].unkC = 1.0f;
        D_004997FC_00113DB0[i].unk1C = 1.0f;
    }
}

void light_point_set_position_00113E50(s32 i, s32 fl, f32 x, f32 y, f32 z) {
    f32 *p = (f32 *)(*(u8 **)D_004997FC + i * 0x30);
    if (i <= D_00499800) { if (fl & 1) p[0] = x;
    if (fl & 2) p[1] = y;
    if (fl & 4) p[2] = z;
    };
}

void light_point_set_color_00113EA0(s32 i, s32 r, s32 g, s32 b) {
    u8 *e = *(u8 **)D_004997FC + i * 0x30;
    if (i <= D_00499800) { *(f32 *)(e + 0x10) = r / 255.0f;
    *(f32 *)(e + 0x14) = g / 255.0f;
    *(f32 *)(e + 0x18) = b / 255.0f;
    };
}

void light_point_get_position_00113F20(s32 i, f32 *x, f32 *y, f32 *z) {
    f32 *p = (f32 *)(*(u8 **)D_004997FC + i * 0x30);
    if (i <= D_00499800) { if (x) *x = p[0];
    if (y) *y = p[1];
    if (z) *z = p[2];
    };
}

void light_point_get_color_00113F80(s32 i, s32 *r, s32 *g, s32 *b) {
    u8 *p = *(u8 **)D_004997FC + i * 0x30;
    if (i > D_00499800) return;
    if (r) *r = *(f32 *)(p + 0x10) * 255.0f;
    if (g) *g = *(f32 *)(p + 0x14) * 255.0f;
    if (b) *b = *(f32 *)(p + 0x18) * 255.0f;
}

void light_point_set_enabled_00114010(s32 arg0, s32 arg1) {
    if (arg0 <= D_00499800) *(u8 *)(arg0 * 0x30 + *(s32 *)D_004997FC + 0x28) = arg1;
}

s32 light_point_get_enabled_00114048(s32 arg0) {
    if (D_00499800 < arg0) return 0;
    return *(s8 *)(arg0 * 0x30 + *(s32 *)D_004997FC + 0x28);
}

void light_point_set_radius_00114080(s32 arg0, f32 arg1) {
    if (arg0 <= D_00499800) *(f32 *)(arg0 * 0x30 + *(s32 *)D_004997FC + 0x20) = arg1;
}

f32 light_point_get_radius_001140B8(s32 i) {
    if (D_00499800 < i) return 0.0f;
    return *(f32 *)(*(u8 **)D_004997FC + i * 0x30 + 0x20);
}

void light_point_set_falloff_power_001140F8(s32 arg0, f32 arg1) {
    if (arg0 <= D_00499800) *(f32 *)(arg0 * 0x30 + *(s32 *)D_004997FC + 0x24) = arg1;
}

f32 light_point_get_falloff_power_00114130(s32 i) {
    if (D_00499800 < i) return 0.0f;
    return *(f32 *)(*(u8 **)D_004997FC + i * 0x30 + 0x24);
}

void light_point_set_slot_00114170(s32 arg0, s32 arg1) {
    if (arg0 <= D_00499800) *(u8 *)(arg0 * 0x30 + *(s32 *)D_004997FC + 0x29) = arg1;
}

s32 light_point_get_slot_001141A8(s32 arg0) {
    if (D_00499800 < arg0) return 0;
    return *(s8 *)(arg0 * 0x30 + *(s32 *)D_004997FC + 0x29);
}

void light_point_setup_001141E0(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, f32 x, f32 y, f32 z, f32 w) {
    if (a0 <= D_00499800) { light_point_set_position_00113E50(a0, 7, x, y, z);
    light_point_set_color_00113EA0(a0, a1, a2, a3);
    light_point_set_radius_00114080(a0, w);
    light_point_set_slot_00114170(a0, a4);
    light_point_set_falloff_power_001140F8(a0, 2.0f);
    light_point_set_enabled_00114010(a0, 1);
    };
}

void chr_set_light_override_mask_001142C0(void *arg0, s32 arg1) {
    *(s8 *)((u8 *)arg0 + 0x1a3) = arg1;
}

s32 chr_get_light_override_mask_001142C8(void *arg0) {
    return *(s8 *)((u8 *)arg0 + 0x1a3);
}

void chr_modify_light_override_mask_001142D0(u8 *arg0, s32 arg1, s32 arg2) {
    arg0[0x1A3] = (arg0[0x1A3] & ~arg2) | arg1;
}

typedef struct {
    f32 x, y, z, w;
} V4_001142E8;

typedef struct {
    f32 x, y, z;
    f32 pad0C;
    f32 r, g, b;
    f32 pad1C;
    f32 size;
    f32 power;
    s8 active;
    s8 slot;
    u8 pad2A[6];
} E_001142E8;

typedef struct {
    u8 pad[0x390];
    V4_001142E8 col[4];
    V4_001142E8 dir[4];
    u8 pad410[0x6F0 - 0x410];
    f32 px, py, pz;
} A_001142E8;

void dbgdraw_cross_3d_00128440(f32 *, f32);

void chr_apply_point_lights_001142E8(A_001142E8 *a) {
    f32 d[4];
    E_001142E8 *e = *(E_001142E8 **)D_004997FC;
    s32 i;
    f32 dist;

    for (i = 0; i < 4; i++) {
        u8 *p = (u8 *)a + i * 16;
        *(f32 *)(p + 0x390) = *(f32 *)(p + 0x394) = *(f32 *)(p + 0x398) = 0.0f;
        *(f32 *)(p + 0x39C) = 1.0f;
        *(f32 *)(p + 0x3D0) = *(f32 *)(p + 0x3D4) = *(f32 *)(p + 0x3D8) = 0.0f;
        *(f32 *)(p + 0x3DC) = 1.0f;
    }
    for (i = 0; i < D_00499800; i++, e++) {
        if (e->active) {
            d[0] = a->px - e->x;
            d[1] = a->py - e->y;
            d[2] = a->pz - e->z;
            dist = e->size - sqrtf(d[0] * d[0] + d[1] * d[1] + d[2] * d[2]);
            ((s32 (*)(s32, s32, s32))dbgdraw_set_color_001280A0)(e->r * 255.0f, e->g * 255.0f, e->b * 255.0f);
            if (D_004997BC) dbgdraw_sphere_00128700((f32 *)e, e->size);
            if (D_004997BD) dbgdraw_cross_3d_00128440((f32 *)e, e->size * 0.1f);
            if (dist < 0.0f) continue;
            if (e->power != 0.0f) {
                dist = 1.0 - pow_lib(1.0f - dist / e->size, e->power);
            } else {
                dist = 1.0f;
            }
            {
                V4_001142E8 *c = &a->col[e->slot];
                V4_001142E8 *v = &a->dir[e->slot];
                c->x += e->r * dist;
                c->y += e->g * dist;
                c->z += e->b * dist;
                v->x += d[0] * dist;
                v->y += d[1] * dist;
                v->z += d[2] * dist;
            }
            if (D_004997BC) {
                d[0] += e->x;
                d[1] += e->y;
                d[2] += e->z;
                dbgdraw_set_color_bits_001287E8(4);
                dbgdraw_begin_lines_001280E0();
                dbgdraw_add_point_3d_00128188((f32 *)e);
                dbgdraw_add_point_3d_00128188(d);
            }
        }
    }
}

s32 pkt_buffer_init_00114608(s32 a) {
    *(volatile s32 *)&D_00499838 = 0;
    *(volatile s32 *)&D_00499830 = 0;
    D_00499834 = a;
    D_0049983C = 0;
    return 0x70000000;
}

s32 pkt_get_current_buffer_00114630(void) {
    return D_00499830 ? 0x70002000 : 0x70000000;
}

s32 pkt_get_other_buffer_00114650(void) {
    return D_00499830 ? 0x70000000 : 0x70002000;
}

s32 pkt_get_current_buffer_thunk_00114670(void) {
    s32 r = pkt_get_current_buffer_00114630();
    return r;
}

extern s32 pkt_buffer_init_00114608(s32 a);

void dma_init_packet_chain_00114690(void) {
    while (*(volatile s32 *)0x10009000 & 0x100) {
    }
    while (*(volatile s32 *)0x1000D000 & 0x100) {
    }
    *(volatile s32 *)0x1000E000 = (*(volatile s32 *)0x1000E000 & ~0xC) | 8;
    *(volatile s32 *)0x1000E050 = 0x600000;
    *(volatile s32 *)0x1000E040 = 0x1FFFF0;
    *(volatile s32 *)0x1000D010 = 0x600000;
    *(volatile s32 *)0x10009030 = 0x600000;
    *(volatile s32 *)0x10009010 = 0;
    *(volatile s32 *)0x10009020 = 0;
    *(volatile s32 *)0x10009000 = 0x1C5;
    pkt_buffer_init_00114608(0x600000);
}

s32 pkt_scratch_to_uncached_address_00114768(s32 a) {
    if (D_00499830) return (a + (s32)0x8FFFE000) >> 4;
    return (a + (s32)0x90000000) >> 4;
}

s32 pkt_flush_scratch_buffer_00114798(s32 addr) {
    s32 n;
    u32 d;
    u32 size;
    s32 a, b, c;

    if (D_00499830) {
        n = (addr + (s32)0x8FFFE000) >> 4;
        if (n == 0) return addr;
        while (*(volatile s32 *)0x1000D000 & 0x100) (*(volatile s32 *)&D_00499838)++;
        size = n << 4;
        *(volatile s32 *)0x1000D080 = 0x2000;
        *(volatile s32 *)0x1000D020 = n;
        (*(volatile s32 *)&D_0049983C)--;
        do {
            a = *(volatile s32 *)0x10009030;
            b = *(volatile s32 *)0x1000D010;
            if (a != b) { c = b + (s32)0xFFE00000; d = (a - c) & 0x1FFFF0; }
            else d = 0x200000;
            (*(volatile s32 *)&D_0049983C)++;
        } while (!(size < d));
        __asm__ volatile ("sync");
        __asm__ volatile ("sync.p");
        *(volatile s32 *)0x1000D000 = 0x100;
        D_00499830 = 0;
        return 0x70000000;
    }
    n = (addr + (s32)0x90000000) >> 4;
    if (n == 0) return addr;
    while (*(volatile s32 *)0x1000D000 & 0x100) (*(volatile s32 *)&D_00499838)++;
    size = n << 4;
    *(volatile s32 *)0x1000D080 = 0;
    *(volatile s32 *)0x1000D020 = n;
    (*(volatile s32 *)&D_0049983C)--;
    do {
        a = *(volatile s32 *)0x10009030;
        b = *(volatile s32 *)0x1000D010;
        if (a != b) { c = b + (s32)0xFFE00000; d = (a - c) & 0x1FFFF0; }
        else d = 0x200000;
        (*(volatile s32 *)&D_0049983C)++;
    } while (!(size < d));
    __asm__ volatile ("sync");
    __asm__ volatile ("sync.p");
    *(volatile s32 *)0x1000D000 = 0x100;
    D_00499830 = 1;
    return 0x70002000;
}

s32 pkt_get_current_buffer_thunk2_001149D0(void) {
    s32 r = pkt_get_current_buffer_00114630();
    return r;
}

s32 pkt_flush_or_get_001149F0(s32 arg0) {
    s32 r;
    if (arg0 != 0) r = ((s32 (*)(void))pkt_flush_scratch_buffer_00114798)();
    else r = pkt_get_current_buffer_00114630();
    return r;
}

extern u8 D_00479C10[];
void dma_report_loss_00114A20(void) {
    if ((*(volatile s32 *)&D_00499838) >= 4 || (*(volatile s32 *)&D_0049983C) != 0) {
        dbg_printf_0012A1B8(D_00479C10, (*(volatile s32 *)&D_00499838), (*(volatile s32 *)&D_0049983C));
    }
}

void pkt_end_chain_00114A60(void) {
    u64 *p = (u64 *)pkt_get_current_buffer_00114630();
    p[0] = 0xF0000000;
    p[1] = 0;
    pkt_flush_scratch_buffer_00114798((s32)(p + 2));
    dma_report_loss_00114A20();
}

void dma_wait_from_scratchpad_00114A98(void) {
    while (*(volatile s32 *)0x1000D000 & 0x100);
}

extern u8 D_00479C30[];
extern u8 D_00479C68[];
extern u8 D_00479C98[];
extern u8 D_00479CC0[];
extern u8 D_00479CE8[];
extern u8 D_00479D10[];
extern u8 D_00479D38[];
extern u8 D_00479D60[];
extern u8 D_00479D88[];
extern u8 D_00479DB0[];
extern u8 D_00479DD8[];
extern u8 D_00479E00[];
extern u8 D_00479E28[];
extern u8 D_00479E50[];
extern u8 D_00479E78[];
extern u8 D_00479EA0[];
extern u8 D_00479EC8[];
extern u8 D_00479EF0[];

typedef struct { u32 lo:8; u32 str:1; u32 hi:23; } Chcr_00114AC8;

void dma_sync_vif1_with_timeout_00114AC8(void) {
    volatile s32 count = 0x1234;
    volatile s32 i;

    while ((*(volatile s32 *)0x10009000 & 0x100) && count) {
        i = 0x4D2;
        do {
            i--;
        } while (i != -1);
        count--;
    }
    if (!count) {
        dbg_printf_0012A1B8(D_00479C30);
        dbg_printf_0012A1B8(D_00479C68, *(volatile s32 *)0x10009000);
        dbg_printf_0012A1B8(D_00479C98, *(volatile s32 *)0x10003C00, *(volatile s32 *)0x10009000);
        dbg_printf_0012A1B8(D_00479CC0, *(volatile s32 *)0x10003C10, *(volatile s32 *)0x10009010);
        dbg_printf_0012A1B8(D_00479CE8, *(volatile s32 *)0x10003C20, *(volatile s32 *)0x10009020);
        dbg_printf_0012A1B8(D_00479D10, *(volatile s32 *)0x10003C30, *(volatile s32 *)0x10009030);
        dbg_printf_0012A1B8(D_00479D38, *(volatile s32 *)0x10003C40, *(volatile s32 *)0x10009040);
        dbg_printf_0012A1B8(D_00479D60, *(volatile s32 *)0x10003C50, *(volatile s32 *)0x10009050);
        dbg_printf_0012A1B8(D_00479D88, *(volatile s32 *)0x10003C60, *(volatile s32 *)0x1000E000);
        dbg_printf_0012A1B8(D_00479DB0, *(volatile s32 *)0x10003C70, *(volatile s32 *)0x1000E010);
        dbg_printf_0012A1B8(D_00479DD8, *(volatile s32 *)0x10003C80, *(volatile s32 *)0x1000E020);
        dbg_printf_0012A1B8(D_00479E00, *(volatile s32 *)0x10003C90, *(volatile s32 *)0x1000E030);
        dbg_printf_0012A1B8(D_00479E28, *(volatile s32 *)0x10003CA0, *(volatile s32 *)0x1000E040);
        dbg_printf_0012A1B8(D_00479E50, *(volatile s32 *)0x10003CB0, *(volatile s32 *)0x1000E050);
        dbg_printf_0012A1B8(D_00479E78, *(volatile s32 *)0x10003CC0, *(volatile s32 *)0x1000E060);
        dbg_printf_0012A1B8(D_00479EA0, *(volatile s32 *)0x10003CD0, *(volatile s32 *)0x1000F520);
        dbg_printf_0012A1B8(D_00479EC8, *(volatile s32 *)0x10003CE0, *(volatile s32 *)0x1000F590);
        dbg_printf_0012A1B8(D_00479C30);
        *(volatile s32 *)0x10003C10 = 9;
        ((Chcr_00114AC8 *)0x10009000)->str = 0;
        dbg_printf_0012A1B8(D_00479EF0, D_003514A8);
    }
    *(volatile s32 *)0x1000E000 &= ~0xC;
}

void chr_draw_resolve_vertex_refs_00114E10(u16 *p) {
    if (p == NULL) {
        D_0049982C = 0;
        return;
    }
    D_00499828 = &D_00499810[(D_0049982C % 3) * 4];
    D_00499828[0] = (p[0] & 0x8000) ? p[-((p[0] & 0x7FFF) * 4) / 3] : p[0];
    D_00499828[1] = (p[1] & 0x8000) ? p[-((p[1] & 0x7FFF) * 4) / 3 - 1] : p[1];
    D_00499828[2] = p[2];
    D_00499828[3] = p[3];
    if (D_0049982C >= 2) {
        if (D_0049982C & 1) {
            tex_packet_add_state_if_changed_00120128(&D_00499810[((D_0049982C - 2) % 3) * 4], &D_00499810[((D_0049982C - 1) % 3) * 4], D_00499828, 3);
        } else {
            tex_packet_add_state_if_changed_00120128(&D_00499810[((D_0049982C - 1) % 3) * 4], &D_00499810[((D_0049982C - 2) % 3) * 4], D_00499828, 3);
        }
    }
    D_0049982C++;
}

void tex_packet_add_terminator_001200E0(void);

static inline void decodeVtx(u16 *d, u16 *p) {
    d[0] = (p[0] & 0x8000) ? p[-((p[0] & 0x7FFF) * 4) / 3] : p[0];
    d[1] = (p[1] & 0x8000) ? p[-((p[1] & 0x7FFF) * 4) / 3 - 1] : p[1];
    d[2] = p[2];
    d[3] = p[3];
}

void chr_draw_build_part_triangle_packet_00114FC8(u8 *q) {
    u8 cur[3];
    u16 v3[3][4];
    u8 *h = *(u8 **)q;
    s32 blend;
    s32 last;
    u8 *s = *(u8 **)(h + 0x10);
    s32 i;
    s32 j;
    s32 k;
    s32 m;
    u16 *p;
    last = -1;
    blend = 0;
    cur[1] = 0xFF;
    cur[2] = 0xFF;
    cur[0] = 0xFF;
    ((s32 (*)(s32, s32))vumatrix_set_table_pointers_0012FA08)(*(s32 *)(q + 8), *(s32 *)(q + 4));
    for (i = 0; i < *(u16 *)(h + 6); i++, s += 0xC) {
        if (cur[1] != s[1]) {
            cur[1] = s[1];
            last = -1;
            tex_packet_set_color_index_001200B0(s[1]);
        }
        if (cur[2] != s[2]) {
            cur[2] = s[2];
            last = -1;
            tex_packet_set_texture_index_001200A0(s[2]);
        }
        if (cur[0] != s[0]) {
            cur[0] = s[0];
            tex_packet_set_mesh_flags_001200D0(s[0]);
            blend = (s[0] >> 2) & 1;
        }
        if (last != blend) {
            tex_packet_set_blend_001200C0(blend);
            do { last = blend; } while (0);
        }
        j = 0;
        if (s[0] & 1) {
            u8 *e = *(u8 **)(s + 8);
            for (; j < *(u16 *)(s + 4); j++) {
                u8 *t;
                p = (u16 *)(e + e[1]);
                t = e + 4;
                for (k = 0; k < e[2]; k++) {
                    u8 *n;
                    chr_draw_resolve_vertex_refs_00114E10(NULL);
                    n = t + k;
                    for (m = 0; m < *n; m++) {
                        chr_draw_resolve_vertex_refs_00114E10(p);
                        p += 4;
                    }
                }
                e += e[0] * 16;
            }
        } else {
            p = *(u16 **)(s + 8);
            for (; j < *(u16 *)(s + 4) / 3; j++) {
                decodeVtx(v3[0], p);
                p += 4;
                decodeVtx(v3[1], p);
                p += 4;
                decodeVtx(v3[2], p);
                p += 4;
                ((s32 (*)(u16 *, u16 *, u16 *))tex_packet_add_state_if_changed_00120128)(v3[0], v3[1], v3[2]);
            }
        }
    }
    tex_packet_add_terminator_001200E0();
}

void chr_draw_set_current_chr_name_00115430(s32 arg0) {
    D_00499858 = arg0;
}

void chr_draw_set_param_00499840_00115440(s32 arg0) {
    D_00499840 = arg0;
}

void chr_draw_set_texture_enabled_00115450(s32 arg0) {
    D_00499844 = arg0;
}

void chr_draw_set_projected_shadow_enabled_00115460(s32 arg0) {
    D_00499841 = arg0;
}

void chr_draw_set_shadow_packet_scanmask_00115470(s32 arg0) {
    D_00499849 = arg0;
}

void chr_draw_set_shadow_packet_color_00115480(s32 arg0, s32 arg1, s32 arg2) {
    D_00499846 = arg0;
    D_00499847 = arg1;
    D_00499848 = arg2;
}

void chr_draw_set_textured_shadow_001154A0(s32 arg0) {
    D_00499843 = arg0;
}

void chr_draw_set_env_force_all_parts_001154B0(s32 arg0) {
    D_00499845 = arg0;
}

void chr_draw_set_env_enabled_001154C0(s32 arg0) {
    D_00499842 = arg0;
}

void chr_draw_set_env_param_a_001154D0(f32 arg0) {
    D_0049984C = arg0;
}

void chr_draw_set_env_param_b_001154E0(f32 arg0) {
    D_00499850 = arg0;
}

void chr_draw_set_env_color_001154F0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    D_00499854 = arg0;
    D_00499855 = arg1;
    D_00499856 = arg2;
    D_00499857 = arg3;
}

s32 chr_draw_is_shadow_disabled_by_map_00115518(void) {
    return (map_get_flags_001839D8() >> 14) & 1;
}

void chr_draw_set_color_table_00115540(s32 arg0) {
    D_0049987C = arg0;
}

void chr_draw_set_part_alpha_00115550(f32 x) {
    D_0049988C = x * 128.0f;
}

void chr_draw_set_color_scale_00115570(f32 arg0, f32 arg1, f32 arg2) {
    D_00499880 = arg0;
    D_00499884 = arg1;
    D_00499888 = arg2;
}

void *chr_draw_get_state_setup_packet_00115590(void) {
    return &D_004998A0;
}

void chr_draw_toggle_texture_filter_001155A0(void) {
    D_00354584 = (D_00354584 + 1) & 1;
}

typedef union { u64 d[2]; u32 w[4]; f32 f[4]; u128 q; } Qw_001155B8;
typedef struct { u64 NLOOP : 15; u64 EOP : 1; u64 pad16 : 16; u64 id : 14; u64 PRE : 1; u64 PRIM : 11; u64 FLG : 2; u64 NREG : 4; u64 REGS0 : 4; u64 REGS1 : 4; u64 REGS2 : 4; u64 REGS3 : 52; } __attribute__((aligned(16))) Tag_001155B8;
extern u64 D_00499890[2];
void *tex_get_common_texture_0049A4A0_00121578(void);

static inline void unpack_001155B8(Qw_001155B8 *p, u32 code) {
    p->d[0] = 0;
    p->w[2] = 0;
    p->w[3] = code;
}

Qw_001155B8 *chr_draw_build_vu_setup_packet_001155B8(Qw_001155B8 *p) {
    Tag_001155B8 tag[2];
    f32 x, y, z;
    u8 *r;

    p->d[0] = 0x1000001A;
    p->d[1] = 0;
    p++;
    p->d[0] = 0;
    p->w[2] = 0x11000000;
    p->w[3] = 0x51000008;
    p++;
    p->d[0] = 0x1000000000008007;
    p->d[1] = 0xE;
    p++;
    p->d[0] = 0x5000F;
    p->d[1] = 0x47;
    p++;
    p->d[0] = 0x8000000068;
    p->d[1] = 0x42;
    p++;
    p->d[0] = 0;
    p->d[1] = 0x49;
    p++;
    p->d[0] = 5;
    p->d[1] = 0x14;
    p++;
    p->d[1] = 0x3F;
    p++;
    p->d[0] = 5;
    p->d[1] = 8;
    p++;
    r = tex_get_common_texture_0049A4A0_00121578();
    p->d[0] = *(u64 *)(r + 0x18);
    p->d[1] = 6;
    p++;
    D_00499890[0] = 0x1000000000000001;
    D_00499890[1] = D_00499844 ? 0xE : 0xF;
    unpack_001155B8(p, 0x6C010027);
    p++;
    p->d[0] = D_00499890[0];
    p->d[1] = D_00499890[1];
    p++;
    unpack_001155B8(p, 0x6C010213);
    p++;
    p->d[0] = D_00499890[0];
    p->d[1] = D_00499890[1];
    p++;
    unpack_001155B8(p, 0x6C0100DE);
    p++;
    p->d[0] = D_00499890[0];
    p->d[1] = D_00499890[1];
    p++;
    unpack_001155B8(p, 0x6C0102CA);
    p++;
    p->d[0] = D_00499890[0];
    p->d[1] = D_00499890[1];
    p++;
    unpack_001155B8(p, 0x6C010028);
    p++;
    p->d[0] = *(u64 *)(r + 0x18);
    p->d[1] = 0x16;
    p++;
    unpack_001155B8(p, 0x6C010214);
    p++;
    p->d[0] = *(u64 *)(r + 0x18);
    p->d[1] = 0x16;
    p++;
    unpack_001155B8(p, 0x6C010026);
    p++;
    map_get_fog_params_00183748(&x, &y, &z);
    p->f[0] = -(255.0f / (y - x));
    p->f[1] = 255.0f - z;
    p->f[2] = -x;
    p->w[3] = 0;
    tag[0].NLOOP = 0;
    tag[0].EOP = 0;
    tag[0].PRE = 1;
    tag[0].PRIM = 0x50;
    tag[0].FLG = 0;
    tag[0].NREG = 3;
    tag[0].REGS0 = 2;
    tag[0].REGS1 = 1;
    tag[0].REGS2 = 4;
    tag[1] = tag[0];
    tag[0].PRIM |= 4;
    tag[1].PRIM |= 3;
    p++;
    unpack_001155B8(p, 0x6C020024);
    p++;
    p->q = *(u128 *)&tag[0];
    p++;
    p->q = *(u128 *)&tag[1];
    return p + 1;
}

typedef union { u64 d[2]; u32 w[4]; u128 q; } Qw_00115978;

Qw_00115978 *chr_draw_build_gs_state_packet_00115978(Qw_00115978 *p) {
    p->q = 0;
    p->w[3] = 0x51000007;
    p++;
    p->d[0] = 0x6000000000008001;
    p->d[1] = 0xEEEEEEE;
    p++;
    p->d[0] = 0x7000F;
    p->d[1] = 0x48;
    p++;
    p->d[0] = 0x44;
    p->d[1] = 0x43;
    p++;
    p->d[1] = 0x49;
    p->d[0] = 0;
    p++;
    if (D_00354584) {
        p->d[0] = 0x25;
    } else {
        p->d[0] = 0x5;
    }
    p->d[1] = 0x15;
    p++;
    p->d[1] = 0x9;
    p->d[0] = 0;
    p++;
    p->d[0] = 0x1;
    p->d[1] = 0x46;
    return p + 1;
}

extern u8 D_00490580[];

typedef s32 u_long128_115A40 __attribute__((mode(TI)));

void chr_draw_build_setup_packets_00115A40(u8 *p) {
    ((void (*)(u8 *))chr_draw_build_gs_state_packet_00115978)(D_004998A0);
    *(u_long128_115A40 *)p = *(u_long128_115A40 *)D_00490580;
    ((void (*)(u8 *))chr_draw_build_vu_setup_packet_001155B8)(p + 0x10);
}

u8 *pkt_add_end_tags_00115A88(u8 *p) {
    *(u64 *)p = 0x10000001;
    *(u32 *)(p + 8) = 0x11000000;
    *(u32 *)(p + 0xC) = 0x11000000;
    p += 0x10;
    *(u64 *)(p + 8) = 0x11000000;
    *(u64 *)p = 0;
    return p + 0x10;
}

typedef union { u64 d[2]; u32 w[4]; f32 f[4]; u128 q; } Qw_00115AB8;

Qw_00115AB8 *chr_draw_add_color_unpack_00115AB8(Qw_00115AB8 *p, s32 i) {
    u8 *e = *(u8 **)(D_0049987C + i * 4);
    f32 v[4];

    p->d[0] = 0x10000002;
    p->w[2] = 0x10000000;
    p->w[3] = 0x6C010023;
    p++;
    p->f[0] = e[4] * D_00499880 * 2.0f;
    p->f[1] = e[5] * D_00499884 * 2.0f;
    p->f[2] = e[6] * D_00499888 * 2.0f;
    p->f[3] = D_0049988C;
    p++;
    p->d[0] = 0x14000000;
    p->d[1] = 0;
    return p + 1;
}

typedef union { u64 d[2]; u32 w[4]; u128 q; } Qw_00115B80;
typedef struct { u8 pad0[0x11]; s8 x11; s8 x12; u8 pad13[5]; u64 x18; } R_00115B80;
extern s32 D_00499870;
extern u8 *D_00499878;

static inline Qw_00115B80 *qw_00115B80(Qw_00115B80 *p, u128 q) {
    p->q = q;
    return p + 1;
}
static inline Qw_00115B80 *vif_00115B80(Qw_00115B80 *p, u32 a, u32 b) {
    p->q = 0;
    p->w[2] = a;
    p->w[3] = b;
    return p + 1;
}
static inline Qw_00115B80 *ad_00115B80(Qw_00115B80 *p, u64 data, u64 addr) {
    p->d[1] = addr;
    p->d[0] = data;
    return p + 1;
}
static inline Qw_00115B80 *fl_00115B80(Qw_00115B80 *p, u64 addr) {
    p->d[1] = addr;
    return p + 1;
}
static inline Qw_00115B80 *xy_00115B80(Qw_00115B80 *p, R_00115B80 *r, u64 addr) {
    p->w[0] = r->x11;
    p->w[1] = r->x12;
    p->d[1] = addr;
    return p + 1;
}
static inline Qw_00115B80 *un_00115B80(Qw_00115B80 *p, u32 b) {
    p->q = 0;
    p->w[3] = b;
    return p + 1;
}

Qw_00115B80 *chr_draw_add_texture_registers_00115B80(Qw_00115B80 *p, s32 i) {
    R_00115B80 *r;
    s32 mode;

    if (D_00354518 == 0) {
        return p;
    }
    r = (R_00115B80 *)(D_00354518 + i * 32);
    D_00499878 = (u8 *)r;
    if (D_00499870 == 2) {
        p = qw_00115B80(p, 0x10000007);
    } else {
        p = qw_00115B80(p, 0x10000009);
    }
    p = vif_00115B80(p, 0x10000000, 0x51000004);
    p = ad_00115B80(p, 0x3000000000008001, 0xEEE);
    p = fl_00115B80(p, 0x3F);
    mode = D_00499870;
    p = ad_00115B80(p, r->x18, 7);
    p = xy_00115B80(p, r, 0x43);
    if (mode == 2) {
        p = un_00115B80(p, 0x6C010027);
        p = ad_00115B80(p, r->x18, 0x17);
    } else {
        p = un_00115B80(p, 0x6C0100DF);
        p = ad_00115B80(p, r->x18, 0x17);
        p = un_00115B80(p, 0x6C0102CB);
        p = ad_00115B80(p, r->x18, 0x17);
    }
    return p;
}

typedef union { u64 d[2]; u32 w[4]; u128 q; } Qw_00115CE8;
extern u64 D_00499890[2];
extern s32 D_00499870;
extern u8 *D_00499878;

static inline void unpack_00115CE8(Qw_00115CE8 *p, u32 code) {
    p->d[0] = 0;
    p->w[2] = 0;
    p->w[3] = code;
}

static inline void zunpack_00115CE8(Qw_00115CE8 *p, u32 code) {
    p->q = 0;
    p->w[3] = code;
}

s32 chr_draw_add_unpack_header_00115CE8(Qw_00115CE8 *p, s32 mode) {
    register s32 n asm("$7") = 0; /* returned quadword count */
    u8 *r;
    u8 *t;

    if (mode == 0 && D_00499870 != 0) {
        D_00499870 = 0;
        mode = 1;
    } else {
        D_00499870 = mode;
    }
    if (mode == 1) {
        unpack_00115CE8(p, 0x6C010027);
        p++;
        p->d[0] = D_00499890[0];
        p->d[1] = D_00499890[1];
        p++;
        r = D_00499878;
        if (r != 0) {
            zunpack_00115CE8(p, 0x6C0100DF);
            p++;
            t = r;
            p->d[0] = *(u64 *)(t + 0x18);
            p->d[1] = 0x17;
            p++;
            zunpack_00115CE8(p, 0x6C0102CB);
            p++;
            p->d[0] = *(u64 *)(t + 0x18);
            p->d[1] = 0x17;
        } else {
            zunpack_00115CE8(p, 0x6C0100DF);
            p++;
            p->d[0] = 0;
            p->d[1] = 1;
            p++;
            zunpack_00115CE8(p, 0x6C0102CB);
            p++;
            p->d[0] = 0;
            p->d[1] = 1;
        }
        n = 6;
    } else if (mode == 2) {
        t = D_00499878;
        if (t != 0) {
            zunpack_00115CE8(p, 0x6C010027);
            p++;
            p->d[0] = *(u64 *)(t + 0x18);
            p->d[1] = 0x17;
            n = 2;
        }
    }
    return n;
}

typedef struct { s32 r; s32 g; s32 b; s32 a; } Rgba_00115E48 __attribute__((aligned(16)));
typedef struct { s32 data; s32 pad4; s32 addr; s32 padC; } Ad_00115E48 __attribute__((aligned(16)));

static inline void setcol_00115E48(Rgba_00115E48 *c, s32 r, s32 g, s32 b, s32 a) {
    c->r = r;
    c->g = g;
    c->b = b;
    c->a = a;
}

void chr_draw_add_shadow_gs_packet_00115E48(u8 *arg0) {
    GifTag_0031D7E0 tag0 __attribute__((aligned(16)));
    GifTag_0031D7E0 tag1 __attribute__((aligned(16)));
    GifTag_0031D7E0 tag[2] __attribute__((aligned(16)));
    Rgba_00115E48 col;
    Ad_00115E48 ad;
    s32 flag;

    *(u128 *)&tag0 = 0;
    tag0.NLOOP = 1;
    tag0.EOP = 0;
    tag0.PRE = 0;
    tag0.FLG = 0;
    tag0.NREG = 2;
    tag0.REGS0 = 1;
    tag0.REGS1 = 0xE;
    *(u128 *)&tag[0] = 0;
    *(u128 *)&tag1 = 0;
    setcol_00115E48(&col, D_00499846, D_00499847, D_00499848, 0xFF);
    ad.data = D_00499849 ? 2 : 0;
    ad.addr = 0x22;
    flag = D_00499843;
    if (D_00499846 || D_00499847 || D_00499848) {
        flag = 0;
    }
    tag[0].NLOOP = 0;
    tag[0].EOP = 0;
    tag[0].PRE = 1;
    tag[0].PRIM = flag ? 0x350 : 0x200;
    tag[0].FLG = 0;
    tag[0].NREG = 2;
    tag1.NLOOP = 1;
    tag[0].REGS0 = 3;
    tag[0].REGS1 = 4;
    tag[1] = tag[0];
    tag[0].PRIM |= 0xC;
    tag1.EOP = 1;
    tag1.PRE = 0;
    tag1.FLG = 0;
    tag[1].PRIM |= 0xB;
    tag1.NREG = 1;
    tag1.REGS0 = 0xE;
    *(u128 *)(arg0 + 0x170) = *(u128 *)&tag0;
    *(u128 *)(arg0 + 0x180) = *(u128 *)&col;
    *(u128 *)(arg0 + 0x190) = *(u128 *)&ad;
    *(u128 *)(arg0 + 0x1A0) = *(u128 *)&tag1;
    *(u128 *)(arg0 + 0x1B0) = *(u128 *)&tag[0];
    *(u128 *)(arg0 + 0x1C0) = *(u128 *)&tag[1];
}
__asm__(".balign 8");

void math_build_look_matrix_001160F0(void *a, void *dir, s32 axes) {
    f32 (*m)[4] = a;
    f32 t[4];
    f32 x[4];
    f32 z[4];
    f32 y[4];
    f32 up[4];
    s32 i;
    up[0] = 0.0f;
    up[1] = 0.0f;
    up[2] = 1.0f;
    ((void (*)(f32 *, f32 *))sceVu0Normalize)(z, dir);
    ((void (*)(f32 *, f32 *, f32 *))sceVu0OuterProduct)(t, up, z);
    ((void (*)(f32 *, f32 *))sceVu0Normalize)(x, t);
    ((void (*)(f32 *, f32 *, f32 *))sceVu0OuterProduct)(t, x, z);
    ((void (*)(f32 *, f32 *))sceVu0Normalize)(y, t);
    sceVu0UnitMatrix(m);
    i = (axes >> 8) & 0xF;
    m[i][0] = x[0];
    m[i][1] = x[1];
    m[i][2] = x[2];
    i = (axes >> 4) & 0xF;
    m[i][0] = y[0];
    m[i][1] = y[1];
    m[i][2] = y[2];
    i = axes & 0xF;
    m[i][0] = z[0];
    m[i][1] = z[1];
    m[i][2] = z[2];
}

void chr_draw_calc_env_matrix_001161F8(u8 *a) {
    f32 m[2][16];
    sceVu0UnitMatrix(m[1]);
    m[1][10] = 1000.0f;
    m[1][5] = 1000.0f;
    m[1][0] = 1000.0f;
    sceVu0MulMatrix(m[0], D_003545D0, m[1]);
    camera_get_position_00123478(D_00499960);
    D_00499960[0] -= m[0][12];
    D_00499960[1] -= m[0][13];
    D_00499960[2] -= m[0][14];
    ((union { u64 d[2]; f32 f[4]; } *)D_00499970)->d[0] = ((union { u64 d[2]; f32 f[4]; } *)D_00499960)->d[0];
    ((union { u64 d[2]; f32 f[4]; } *)D_00499970)->d[1] = ((union { u64 d[2]; f32 f[4]; } *)D_00499960)->d[1];
    sceVu0TransposeMatrix(m[0], m[0]);
    sceVu0ApplyMatrix(D_00499960, m[0], D_00499960);
    D_00499960[0] *= -1000.0f;
    D_00499960[1] *= -1000.0f;
    D_00499960[2] *= -1000.0f;
    sceVu0ApplyMatrix(D_00499970, m[0], D_00499970);
    ((void (*)(void *, void *))sceVu0Normalize)(D_00499970, D_00499970);
    math_build_look_matrix_001160F0(D_00499920, D_00499970, 0x12);
    sceVu0TransposeMatrix(D_00499920, D_00499920);
    D_00499960[3] = D_0049984C;
    D_00499970[3] = D_00499850;
    ((union { s32 w; f32 f; } *)(a + 0x1D0))->w = *(u8 *)&D_00499854;
    ((union { s32 w; f32 f; } *)(a + 0x1D4))->w = *(u8 *)&D_00499855;
    ((union { s32 w; f32 f; } *)(a + 0x1D8))->w = *(u8 *)&D_00499856;
    ((union { s32 w; f32 f; } *)(a + 0x1DC))->w = *(u8 *)&D_00499857;
    *(u128 *)(a + 0x220) = ((union { u128 q; f32 f[4]; } *)D_00499970)->q;
    *(u128 *)(a + 0x210) = ((union { u128 q; f32 f[4]; } *)D_00499960)->q;
    *(u128 *)(a + 0x1E0) = D_00499920[0];
    *(u128 *)(a + 0x1F0) = D_00499920[1];
    *(u128 *)(a + 0x200) = D_00499920[2];
}

void chr_draw_set_param_00499874_001163C0(s32 arg0) {
    D_00499874 = arg0;
}

/* chr_draw_add_color_unpack_00115AB8, chr_draw_add_texture_registers_00115B80, chr_draw_add_unpack_header_00115CE8 and their Qw_ types are defined earlier in
   main.c; for try_c they come from TRYC_INC=wip/_agent/tmp_u15/inc. */

typedef union { u64 d[2]; u32 w[4]; u128 q; } Qw_001163D0;
typedef union GT_001163D0 {
    u64 d[2];
    struct { u64 nloop : 15; u64 eop : 1; u64 pad : 30; u64 pre : 1; u64 prim : 11; u64 flg : 2; u64 nreg : 4; u64 regs; } t;
} GT_001163D0;
typedef struct E_001163D0 { u8 flag; u8 tex; u8 mat; u8 pad3; u16 n; u16 pad6; u8 *data; } E_001163D0;
typedef struct H_001163D0 { u8 pad0[6]; u16 count; u8 pad8[8]; E_001163D0 *e; } H_001163D0;
typedef struct A_001163D0 { H_001163D0 *h; s32 x4; s32 x8; } A_001163D0;

extern GT_001163D0 D_00499860;
extern s32 D_00499870;
extern u8 *D_00499878;
extern u8 D_00354590[];
extern u8 D_00354690[];
extern u8 D_00354650[];
extern u8 D_00354610[];
typedef struct T_001163D0 { s8 vu; s8 kind; s8 fx; } T_001163D0;
extern const T_001163D0 D_00479F08[];
void chr_draw_add_shadow_gs_packet_00115E48();
u8 *vu0_skin_gather_vertices_grouped_0012FA58(u8 *, u8 *);
u8 *vu0_skin_gather_vertices_triples_0012FB5C(u8 *, u8 *, s32);

static inline Qw_001163D0 *mscal_001163D0(Qw_001163D0 *p, u32 a, u32 b, u32 c, u32 addr) {
    p->w[0] = a;
    p->w[1] = b;
    p->w[2] = c;
    p->w[3] = addr | 0x14000000;
    return p + 1;
}

static inline Qw_001163D0 *tag_001163D0(Qw_001163D0 *p, u64 a, u64 b) {
    p->d[0] = a;
    p->d[1] = b;
    return p + 1;
}

u8 *chr_draw_build_model_packets_001163D0(u8 *a) {
    u8 cur[3];
    volatile s32 waits;
    Qw_001163D0 *p;
    s32 kind;
    s32 last;
    H_001163D0 *h;
    Qw_001163D0 *tag;
    u8 *data;
    E_001163D0 *e;
    s32 i;
    s32 j;
    s32 mode;
    s32 first;
    GT_001163D0 *g;
    s32 n;
    s32 t;
    s32 prim;

    h = ((A_001163D0 *)a)->h;
    ((s32 (*)(s32, s32))vumatrix_set_table_pointers_0012FA08)(((A_001163D0 *)a)->x8, ((A_001163D0 *)a)->x4);
    if (D_00354518 == 0) {
        D_00499844 = 0;
        D_00499843 = 0;
    }
    if (D_00499845) D_00499842 = 1;
    p = (Qw_001163D0 *)pkt_get_current_buffer_thunk_00114670();
    p->d[0] = 0x10000025;
    p->d[1] = 0;
    p++;
    p->w[0] = 0;
    p->w[1] = 0x11000000;
    p->w[2] = 0x1000404;
    p->w[3] = 0x6C230000;
    p++;
    p[0].q = ((Qw_001163D0 *)D_00354590)[0].q;
    p[1].q = ((Qw_001163D0 *)D_00354590)[1].q;
    p[2].q = ((Qw_001163D0 *)D_00354590)[2].q;
    p[3].q = ((Qw_001163D0 *)D_00354590)[3].q;
    p[4].q = ((Qw_001163D0 *)D_00354690)[0].q;
    p[5].q = ((Qw_001163D0 *)D_00354690)[1].q;
    p[6].q = ((Qw_001163D0 *)D_00354690)[2].q;
    p[7].q = ((Qw_001163D0 *)D_00354690)[3].q;
    p[8].q = ((Qw_001163D0 *)D_00354650)[0].q;
    p[9].q = ((Qw_001163D0 *)D_00354650)[1].q;
    p[10].q = ((Qw_001163D0 *)D_00354650)[2].q;
    p[11].q = ((Qw_001163D0 *)D_00354650)[3].q;
    p[12].q = ((Qw_001163D0 *)D_00354610)[0].q;
    p[13].q = ((Qw_001163D0 *)D_00354610)[1].q;
    p[14].q = ((Qw_001163D0 *)D_00354610)[2].q;
    p[15].q = ((Qw_001163D0 *)D_00354610)[3].q;
    p[16].q = ((Qw_001163D0 *)D_003544C0)[0].q;
    p[17].q = ((Qw_001163D0 *)D_003544C0)[1].q;
    p[18].q = ((Qw_001163D0 *)D_003544C0)[2].q;
    p[19].q = ((Qw_001163D0 *)D_003544C0)[3].q;
    p[20].q = ((Qw_001163D0 *)D_00354520)[0].q;
    p[21].q = ((Qw_001163D0 *)D_00354520)[1].q;
    p[22].q = ((Qw_001163D0 *)D_00354520)[2].q;
    if (D_00499841) ((void (*)(u8 *))chr_draw_add_shadow_gs_packet_00115E48)((u8 *)p);
    if (D_00499842) chr_draw_calc_env_matrix_001161F8((u8 *)p);
    p += 0x23;
    p->w[0] = 0x14000002;
    p->w[1] = 0;
    p->w[2] = 0;
    p->w[3] = 0;
    p++;

    e = h->e;
    cur[1] = 0xFF;
    kind = 0;
    cur[2] = 0xFF;
    cur[0] = 0xFF;
    mode = 0;
    D_00499870 = last = -1;
    first = 1;
    D_00499878 = 0;
    waits = 0;
    g = &D_00499860;
    for (i = 0; i < h->count; i++, e++) {
        if (cur[1] != e->tex) {
            cur[1] = e->tex;
            last = -1;
            p = (Qw_001163D0 *)chr_draw_add_color_unpack_00115AB8((Qw_00115AB8 *)p, e->tex);
        }
        if (cur[2] != e->mat && D_00499844) {
            cur[2] = e->mat;
            last = -1;
            p = (Qw_001163D0 *)chr_draw_add_texture_registers_00115B80((Qw_00115B80 *)p, e->mat);
        }
        if (cur[0] != e->flag) {
            cur[0] = e->flag;
            g->d[0] = 0x3000400000008000UL;
            g->t.prim |= (e->flag & 1) ? 0xC : 0xB;
            g->t.prim |= ((e->flag & 2) && D_00499844) ? 0x110 : 0;
            g->t.prim |= 0x240;
            if (((map_get_flags_001839D8() >> 3) ^ 1) & 1) g->t.prim |= 0x20;
            g->t.regs = 0x413;
            mode = 0;
            if ((e->flag & 4) || !D_00499840) mode = 1;
            if ((e->flag & 8) && D_00499842) mode |= 2;
            if (D_00499845) mode |= 2;
            if (D_00499841) mode |= 4;
        }
        if (last != mode) {
            if (mode & 2) cur[2] = 0xFF;
            tag = p;
            kind = D_00479F08[mode].kind;
            j = D_00479F08[mode].fx;
            last = mode;
            p = tag_001163D0(p, 0x10000001, 0);
            if (j != D_00499870 || cur[2] == 0xFF) {
                j = chr_draw_add_unpack_header_00115CE8((Qw_00115CE8 *)p, j);
                tag->d[0] = (j + 1) | 0x10000000;
                p += j;
            }
            p = mscal_001163D0(p, 0x11000000, 0x3000027, 0x20001EC, D_00479F08[mode].vu);
        }
        if (e->flag & 1) {
            data = e->data;
            for (j = 0; j < e->n; j++) {
                t = pkt_get_current_buffer_00114630() + 0x1C00;
                *(volatile u32 *)0x1000D480 = t & 0x3FF0;
                *(volatile u32 *)0x1000D410 = (u32)data;
                *(volatile u32 *)0x1000D420 = data[0];
                *(volatile u32 *)0x1000D400 = 0x100;
                n = data[3] * 3;
                p->w[2] = first ? 0x11000000 : 0;
                p->d[0] = (n + 2) | 0x10000000;
                p->w[3] = (((n + 1) & 0xFF) << 16) | 0x6C008002;
                p++;
                *(GT_001163D0 *)p = D_00499860;
                ((GT_001163D0 *)p)->t.nloop = data[3];
                p++;
                data += data[0] << 4;
                while (*(volatile u32 *)0x1000D400 & 0x100) waits++;
                p = (Qw_001163D0 *)vu0_skin_gather_vertices_grouped_0012FA58((u8 *)p, (u8 *)t);
                p = (Qw_001163D0 *)pkt_flush_scratch_buffer_00114798((s32)p);
                first = kind;
            }
        } else {
            u8 *src = e->data;
            n = e->n * 3;
            p->w[0] = (n + 2) | 0x10000000;
            p->w[2] = first ? 0x11000000 : 0;
            p->w[3] = (((n + 1) & 0xFF) << 16) | 0x6C008002;
            p->w[1] = 0;
            p++;
            first = kind;
            *(GT_001163D0 *)p = D_00499860;
            ((GT_001163D0 *)p)->t.nloop = e->n;
            p = (Qw_001163D0 *)vu0_skin_gather_vertices_triples_0012FB5C((u8 *)(p + 1), src, e->n);
            p->d[0] = 0x17000000;
            p->d[1] = 0;
            p = (Qw_001163D0 *)pkt_flush_scratch_buffer_00114798((s32)(p + 1));
        }
    }
    return (u8 *)p;
}
