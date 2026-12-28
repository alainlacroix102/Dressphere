
f32 rcbg_model_get_scale_001A4C20(u8 *p) {
    return *(f32 *)(p + 0xC0) / 10.0f;
}

void rcbg_model_set_tex_all_001A4C40(u8 *p, s32 n) {
    md_set_tex_all_002C0480(*(s32 **)(p + 0x14), n);
}

void rcbg_model_set_alpha_001A4C48(u8 *a, s32 b) {
    u8 c = b;
    u8 *t = *(u8 **)(a + 0x14);
    s32 n = *(s16 *)(t + 0x10);
    u8 *q = t + 0x20;
    u8 *p;
    s32 i;

    while (n > 0) {
        p = q + 0x10;
        for (i = 0; i < *(s16 *)(q + 2); i++) {
            p[3] = c;
            p[7] = c;
            p[0xB] = c;
            if ((s8)q[1] >= 4) p[0xF] = c;
            p += D_003664D0[(s8)q[1]];
        }
        n -= *(s16 *)(q + 2);
        q = p;
    }
}

void D_001A4CE8(void) {
}

static inline void Vu0Scale_001A4CF0(f32 *d, f32 *s, f32 k) {
    __asm__ volatile("lqc2 $vf31, 0x0(%1)\n\tqmtc2.ni %2, $vf30\n\t.word 0x4BDEFFD8 /* vmulx.xyz $vf31, $vf31, $vf30x */\n\tsqc2 $vf31, 0x0(%0)" : : "r"(d), "r"(s), "r"(k) : "memory");
}
extern u8 D_00366710[];
f32 rcbg_model_get_scale_001A4C20();
s32 rcbg_clip_test_box_001A9E40();
void rcbg_model_send_vu_regs_001A4EE0();
void rcbg_model_draw_001A4CF0(u8 *u) {
    f32 m[4][4];
    f32 q[4][4];
    if (!(*(s32 *)(u + 0x10) & 4)) {
        sceVu0MulMatrix(m, u + 0x100, u + 0xC0);
        rcbg_clip_set_local_matrix_001A9CA0((s32)m);
        rcbg_clip_calc_matrices_001A9DD8();
    }
    if (*(s32 *)(u + 0x10) & 1) {
        f32 *s = (f32 *)(u + 0x90);
        f32 k = 1.0f / rcbg_model_get_scale_001A4C20(u);
        Vu0Scale_001A4CF0(q[0], s, k);
        Vu0Scale_001A4CF0(q[1], (f32 *)(u + 0xA0), k);
        q[2][0] = q[0][0];
        q[2][1] = q[0][1];
        q[2][2] = q[1][2];
        q[3][0] = q[1][0];
        q[3][1] = q[1][1];
        q[3][2] = q[0][2];
        q[1][3] = 1.0f;
        q[0][3] = 1.0f;
        q[2][3] = 1.0f;
        q[3][3] = 1.0f;
        if (rcbg_clip_test_box_001A9E40(D_00366710, q, 4)) return;
    }
    rcbg_model_send_vu_regs_001A4EE0((*(s32 *)(u + 0x10) & 2) ? 1 : 2);
    md_draw_002C0D18(*(s32 *)(u + 0x14), u + 0x20);
    rcbg_send_default_env_001A1DE0();
}

u8 *rcbg_model_get_group_001A4E30(u8 *a, s32 n) {
    u8 *b = *(u8 **)(a + 0x14);
    u8 *q = b + *(s32 *)(b + 4);
    s32 i;
    for (i = 0;
    i < n;
    i++) q += D_003664D0[(s8)q[1]] * *(s16 *)(q + 2) + 0x10;
    return q;
}

u8 *rcbg_model_get_group_verts_001A4E88(u8 *a, s32 b) {
    return rcbg_model_get_group_001A4E30(a, b) + 0x10;
}

s32 rcbg_model_get_data_end_001A4EA8(u8 *p) {
    u8 *q = *(u8 **)(p + 0x14);
    s32 n = *(s16 *)(q + 0x14) * 6;
    if (n & 0xF) n = (n & ~0xF) + 0x10;
    return *(s32 *)(q + 0xC) + n;
}

typedef struct { u64 a, b, c, d; } Pkt_001A4EE0;
extern const Pkt_001A4EE0 D_00481398;

void rcbg_model_send_vu_regs_001A4EE0(s32 n) {
    Pkt_001A4EE0 t;
    t.b = D_00481398.b;
    t.c = D_00481398.c;
    t.d = D_00481398.d;
    t.a = ((s64)n << 17) | 0x1000F;
    rcbg_send_gs_regs_001A1CF0(&t);
}

void rcbg_vec_scale_to_s16x3_001A4F38(u8 *d, u8 *s, s32 n, f32 a) {
    union { u128 q; u16 h[8]; } v, t;
    s32 i;
    f32 k = 1.0f / a;
    for (i = 0; i < n; i++) {
        __asm__ __volatile__(
            "lqc2 $vf31, 0x0(%0)\n"
            "qmtc2.ni %1, $vf30\n"
            ".word 0x4BDEFFD8\n"
            "sqc2 $vf31, 0x0(%2)"
            : : "r"(s), "r"(k), "r"(&v) : "memory");
        __asm__ __volatile__(
            "lqc2 $vf31, 0x0(%0)\n"
            ".word 0x4BFFF97C\n"
            "sqc2 $vf31, 0x0(%1)"
            : : "r"(&v), "r"(&t) : "memory");
        ((u16 *)d)[0] = t.h[0];
        ((u16 *)d)[1] = t.h[2];
        ((u16 *)d)[2] = t.h[4];
        d += 6;
        s += 0x10;
    }
}

// 1/1 match (block: rcbg_vec_s16x3_to_float_001A4FB8 + rcbg_model_dbg_print_indices_001A5020, verified with full-block word compare)
extern char D_004813B8[];
void rcbg_vec_s16x3_to_float_001A4FB8(u8 *d, s16 *s, s32 n, f32 scale) {
    s32 v[4] __attribute__((aligned(16)));
    f32 w[4] __attribute__((aligned(16)));
    s32 i;
    for (i = 0; i < n; i++) {
        v[0] = s[0];
        v[1] = s[1];
        v[2] = s[2];
        __asm__ volatile("lqc2 $vf31, 0x0(%0)\n\t.word 0x4BFFF93C /* vitof0.xyzw $vf31, $vf31 */\n\tsqc2 $vf31, 0x0(%1)" : : "r"(v), "r"(w) : "memory");
        __asm__ volatile("lqc2 $vf31, 0x0(%1)\n\tqmtc2.ni %2, $vf30\n\t.word 0x4BDEFFD8 /* vmulx.xyz $vf31, $vf31, $vf30x */\n\tsqc2 $vf31, 0x0(%0)" : : "r"(d), "r"(w), "r"(scale) : "memory");
        s += 3;
        d += 0x10;
    }
}
void rcbg_model_dbg_print_indices_001A5020(u8 *a) {
    u8 *p = *(u8 **)(a + 0x14);
    s16 *q = (s16 *)(p + *(s32 *)(p + 8));
    s32 n = *(s16 *)(p + 0x12);
    s32 i;
    for (i = 0; i < n; i++) {
        dbg_printf_0019EBA0(D_004813B8, i, q[0], q[2]);
        q += 3;
    }
}

s32 rcbg_guide_create_001A5098(void) {
    s32 r = rc_malloc_0019F180(0x80, (s32)D_004813D0, 0x6f);
    rcbg_guide_init_001A5100(r);
    return r;
}

void rcbg_guide_delete_001A50D8(s32 arg0) {
    rcbg_guide_free_model_001A5148(arg0);
    rc_free_0019F1F8(arg0);
}

void rcbg_guide_init_001A5100(u8 *p) {
    memset_lib((s32)p, 0, 0x80);
    D_003664E0 |= 0x100;
    *(f32 *)(p + 0x6C) = 350.0f;
    rcbg_guide_fade_reset_001A5BA8();
}

void rcbg_guide_free_model_001A5148(s32 p) {
    if (*(s32 *)(p + 8)) { rcbg_model_delete_001A4560(*(s32 *)(p + 8));
    *(s32 *)(p + 8) = 0;
    };
}

void stub_rcbg_guide_001A5180(void) {

}

typedef struct { u8 c0[4]; u8 c1[4]; u8 c2[4]; u16 u; u16 v; u16 w; u16 pad; } Vtx_001A51F0;

extern u8 D_004813E0[];
void rcbg_guide_build_from_map_001A51F0(u8 *a);
void rcbg_guide_build_model_001A54F8(u8 *a);
void rcbg_model_alloc_one_group_001A4910(u8 *, s32, s32, s32, s32);
void bbox_from_points_0019E908(u8 *, u8 *, s32);
f32 bbox_max_abs_extent_scaled_0019EA10(u8 *);
void rcbg_vec_scale_to_s16x3_001A4F38(u8 *, u8 *, s32, f32);

void rcbg_guide_set_map_001A5188(u8 *a, s32 b) {
    if (*(s32 *)(a + 8)) {
        rcbg_model_delete_001A4560(*(s32 *)(a + 8));
        *(s32 *)(a + 8) = 0;
    }
    if (b) {
        *(s32 *)a = b;
        *(s32 *)(a + 4) = 0;
        rcbg_guide_build_model_001A54F8(a);
    } else {
        rcbg_guide_build_from_map_001A51F0(a);
    }
}

void rcbg_guide_build_from_map_001A51F0(u8 *a) {
    u8 *p;
    s32 sum;
    s32 i;
    s32 j;
    s32 n;
    u8 *o;
    u8 *buf;
    f32 sc;
    u8 *d;
    f32 r;
    Vtx_001A51F0 *v;

    if (*(s32 *)(a + 8)) {
        rcbg_model_delete_001A4560(*(s32 *)(a + 8));
        *(s32 *)(a + 8) = 0;
    }
    *(s32 *)a = 0;
    p = (u8 *)mapid_get_data_0012A360();
    *(u8 **)(a + 4) = p;
    if (p) {
        sum = 0;
        for (i = 0; i < *(s16 *)(p + 6); i++) {
            sum += *(s16 *)(*(u8 **)(p + 0x1C) + i * 16 + 8);
        }
        if (sum >= 0x200) {
            dbg_printf_0019EBA0((char *)D_004813E0, sum, 0x200);
            return;
        }
        n = *(s16 *)(p + 0xA);
        o = (u8 *)rcbg_model_create_001A4520();
        rcbg_model_alloc_one_group_001A4910(o, 0, sum, n, 0);
        buf = (u8 *)rc_malloc_0019F180(n * 16, (s32)D_004813D0, 0xE5);
        sc = 1.0f / *(f32 *)(p + 0xC);
        for (i = 0; i < n; i++) {
            s16 *s = (s16 *)(i * 8 + (s32)*(u8 **)(p + 0x18));
            f32 *t = (f32 *)(i * 16 + (s32)buf);
            t[0] = s[0] * sc;
            *(s32 *)(t + 1) = 0;
            t[2] = s[2] * sc;
        }
        bbox_from_points_0019E908(o + 0x90, buf, n);
        d = *(u8 **)(o + 0x14);
        d += *(s32 *)(d + 8);
        r = bbox_max_abs_extent_scaled_0019EA10(o + 0x90);
        rcbg_vec_scale_to_s16x3_001A4F38(d, buf, n, r);
        rcbg_model_set_scale_001A4C00(o, r);
        v = (Vtx_001A51F0 *)rcbg_model_get_group_verts_001A4E88(o, 0);
        for (i = 0; i < *(s16 *)(p + 6); i++) {
            u16 *s = *(u16 **)(*(u8 **)(p + 0x1C) + i * 16 + 0xC);
            for (j = 0; j < *(s16 *)(*(u8 **)(p + 0x1C) + i * 16 + 8); j++) {
                v->c0[0] = v->c0[1] = v->c0[2] = 0xFF;
                v->c0[3] = 0x80;
                v->c1[0] = v->c1[1] = v->c1[2] = 0xFF;
                v->c1[3] = 0x80;
                v->c2[0] = v->c2[1] = v->c2[2] = 0xFF;
                v->c2[3] = 0x80;
                v->u = s[j * 8 + 0];
                v->v = s[j * 8 + 1];
                v->w = s[j * 8 + 2];
                v->pad = 0;
                v++;
            }
        }
        *(s32 *)(o + 0x10) |= 6;
        if (buf) rc_free_0019F1F8((s32)buf);
        *(u8 **)(a + 8) = o;
        rcbg_guide_build_model_001A54F8(a);
    }
}

typedef struct { s16 v[5]; } Tbl_001A5590;
extern Tbl_001A5590 D_00481420;
void rcbg_model_set_alpha_001A4C48(u8 *, s32);
void bbox_center_0019E9C8(u8 *, u8 *);
void *save_get_ptr_3736e0_001D08D8(void);
void rcbg_guide_apply_map_override_001A5590(u8 *a);

void rcbg_guide_build_model_001A54F8(u8 *a) {
    u8 *p = (u8 *)rcbg_guide_get_model_001A7228((s32 *)a);
    u8 *q;
    f32 x;
    f32 z;
    f32 m;
    *(u8 **)(p + 0x40) = a + 0x10;
    rcbg_model_set_alpha_001A4C48(p, 0x80);
    q = p + 0x90;
    bbox_center_0019E9C8(q, a + 0x50);
    x = *(f32 *)(q + 0x10) - *(f32 *)(p + 0x90);
    *(f32 *)(a + 0x64) = x;
    z = *(f32 *)(q + 0x18) - *(f32 *)(q + 8);
    *(f32 *)(a + 0x68) = z;
    m = (z < x) ? x : z;
    *(f32 *)(a + 0x60) = m;
    rcbg_guide_apply_map_override_001A5590(a);
}

void rcbg_guide_apply_map_override_001A5590(u8 *a) {
    Tbl_001A5590 t = D_00481420;
    s32 idx = -1;
    s32 r = atel_get_map_no_00147780();
    s32 i;
    u8 *p;
    for (i = 0; t.v[i] != 0; i++) {
        if (r == t.v[i]) {
            idx = i;
            break;
        }
    }
    if (idx >= 0) {
        p = (u8 *)rcbg_guide_get_model_001A7228((s32 *)a);
        if (p) *(u32 *)(p + 0x10) &= 0xFFFFFFFD;
        *(s32 *)(a + 0x70) = (s32)save_get_ptr_3736e0_001D08D8() + idx * 512;
    }
}

typedef struct { f32 x; f32 y; } Vec2_001A5668;

/* intersection of segments a-b and c-d */
s32 math_segment_intersect2d_001A5668(Vec2_001A5668 *a, Vec2_001A5668 *b, Vec2_001A5668 *c, Vec2_001A5668 *d, Vec2_001A5668 *out) {
    s32 ret = 0;
    f32 abx = b->x - a->x;
    f32 aby = b->y - a->y;
    f32 cdx = d->x - c->x;
    f32 cdy = d->y - c->y;
    f32 den = cdx * aby - cdy * abx;

    if (den > 0.00001f || den < -0.00001f) {
        f32 t = (abx * (c->y - a->y) - aby * (c->x - a->x)) / den;

        if (t >= 0.0f && t <= 1.0f) {
            f32 u;

            den = abx * cdy - aby * cdx;
            u = (cdx * (a->y - c->y) - cdy * (a->x - c->x)) / den;
            if (u >= 0.0f && u <= 1.0f) {
                out->x = a->x * (1.0f - u) + b->x * u;
                out->y = a->y * (1.0f - u) + b->y * u;
                ret = 1;
            }
        }
    }
    return ret;
}

extern u8 D_00366510[];
extern s32 math_segment_intersect2d_001A5668();
extern void rcbg_draw_triangle_rotated_0019FC80(f32, f32, f32, f32, f32 *);
extern void rcbg_draw_circle_line_001A01D8(s32, f32, f32, f32);

static inline void Vu0Copy_001A5790(void *d, void *s) {
    __asm__ volatile("lqc2 $vf31, 0x0(%1)\n\tsqc2 $vf31, 0x0(%0)" : : "r"(d), "r"(s) : "memory");
}

void rcbg_guide_draw_marker_001A5790(u8 *a, f32 *p, f32 *v, f32 *q, f32 unused, f32 alpha) {
    f32 c[4][4];
    f32 r[4];
    f32 d[4];
    f32 col[4];
    f32 ang, s;
    f32 x0 = q[0], y0 = q[1], x1 = q[2], y1 = q[3];
    u8 *tbl;

    c[0][0] = x0; c[0][1] = y0; c[0][2] = 0; c[0][3] = 0;
    c[1][0] = x1; c[1][1] = y0; c[1][2] = 0; c[1][3] = 0;
    c[2][0] = x0; c[2][1] = y1; c[2][2] = 0; c[2][3] = 0;
    c[3][0] = x1; c[3][1] = y1; c[3][2] = 0; c[3][3] = 0;
    {
        s32 hit;
        if (math_segment_intersect2d_001A5668(p, v, c[0], c[1], r)) hit = 1;
        else if (math_segment_intersect2d_001A5668(p, v, c[2], c[3], r)) hit = 1;
        else if (math_segment_intersect2d_001A5668(p, v, c[0], c[2], r)) hit = 1;
        else hit = math_segment_intersect2d_001A5668(p, v, c[1], c[3], r) != 0;
        if (!hit) Vu0Copy_001A5790(r, v);
    }
    { f32 z = 0.0f;
    d[0] = v[0] - p[0];
    d[1] = v[1] - p[1];
    d[3] = z;
    d[2] = z; }
    vec3_normalize_0019E728((u8 *)d);
    ang = acosf(d[0]);
    if (0.0f < d[1]) ang = 6.2831855f - ang;
    s = (f32)(*(s32 *)(a + 0x74) & 0xF) / 15.0f;
    tbl = D_00366510;
    col[0] = (*(f32 *)(tbl + 0x10) - 204.0f) * s + 204.0f;
    col[1] = (*(f32 *)(tbl + 0x14) - 96.0f) * s + 96.0f;
    col[2] = (*(f32 *)(tbl + 0x18) - 32.0f) * s + 32.0f;
    col[3] = alpha * 128.0f;
    rcbg_draw_triangle_rotated_0019FC80(r[0], r[1], 6.0f, ang, col);
    s *= 10.0f;
    Vu0Copy_001A5790(col, tbl + 0x50);
    col[3] *= alpha;
    rcbg_draw_circle_line_001A01D8((s32)col, r[0], r[1], s);
}

void rcbg_guide_fade_update_001A5A30(s32 a) {
    if (a) {
        switch (D_003664F4) {
        case 0:
            if (++D_003664FC >= D_003664F8) {
                D_003664FC = 0;
                D_003664F4 = 1;
            }
            break;
        case 1:
            if (D_00366504 < D_00366500) {
                if (++D_00366504 < D_00366500) break;
            }
            D_003664F4 = 2;
            break;
        case 2:
            break;
        case 3:
            D_003664F4 = 1;
            break;
        }
    } else {
        switch (D_003664F4) {
        case 0:
            break;
        case 1:
            D_003664F4 = 3;
            break;
        case 2:
            if (++D_003664FC > D_003664F8) {
                D_003664FC = 0;
                D_003664F4 = 3;
            }
            break;
        case 3:
            if (D_00366504 > 0) {
                if (--D_00366504 > 0) break;
            }
            D_003664F4 = 0;
            break;
        }
    }
    D_00366508 = (D_00366504 << 7) / D_00366500;
}

typedef struct { u64 d[8]; } R8_001A5BD8;
typedef struct { u64 d[4]; } R4_001A5BD8;
typedef struct { s32 x0; s32 x4; f32 x8; f32 xC; f32 x10; f32 x14; } Out_001A5BD8;
extern const R8_001A5BD8 D_00481430;
extern const R4_001A5BD8 D_00481470;
extern u8 D_00366510[];
extern u8 D_00366540[];
f32 atel_get_float_ctx0_indexed_00157388(s32 n);
void rcbg_draw_quad_centered_0019FB70(s32 a, f32 x, f32 y, f32 w, f32 h);
void rcbg_guide_draw_marker_001A5790(u8 *a, f32 *p, f32 *v, f32 *q, f32 unused, f32 alpha);
void rcbg_guide_draw_grid_001A6980(s32 *self, void *m, f32 *rect);
void rcbg_guide_get_draw_params_001A6F98(s32 a, f32 *b, f32 *c);
void mat4_rotate_y_001BBFE0(f32 *d, f32 *m, f32 ang);
void rcbg_setup_matrix_scaled_001A17F8(f32 *, u8 *, u8 *, u8 *, f32);

static inline void Vu0Copy_001A5BD8(void *d, void *s) {
    __asm__ volatile("lqc2 $vf31, 0x0(%1)\n\tsqc2 $vf31, 0x0(%0)" : : "r"(d), "r"(s) : "memory");
}
static inline void Vu0ScaleW_001A5BD8(void *d, void *s, f32 k) {
    __asm__ volatile("lqc2 $vf31, 0x0(%1)\n\tqmtc2.ni %2, $vf30\n\t.word 0x4BFEFFD8 /* vmulx.xyzw $vf31, $vf31, $vf30x */\n\t.set noreorder\n\tsqc2 $vf31, 0x0(%0)\n\t.set reorder" : : "r"(d), "r"(s), "r"(k) : "memory");
}
static inline void Vu0Scale_001A5BD8(void *d, void *s, f32 k) {
    __asm__ volatile("lqc2 $vf31, 0x0(%1)\n\tqmtc2.ni %2, $vf30\n\t.word 0x4BDEFFD8 /* vmulx.xyz $vf31, $vf31, $vf30x */\n\tsqc2 $vf31, 0x0(%0)" : : "r"(d), "r"(s), "r"(k) : "memory");
}

typedef struct { u8 pad[0x20]; s32 f20; } S_5BD8;
static inline u8 *get_001A5BD8(void) {
    s32 *g = 0; s32 e = 0; if (D_00366490 && (g = *(s32 **)D_00366490)) e = g[2]; else { g = 0; e = 0; }
    return (u8 *)e;
}

void rcbg_guide_fade_reset_001A5BA8(void) {
    D_003664F4 = 0;
    D_003664FC = 0;
    D_00366504 = 0;
    D_00366508 = 0;
}

void rcbg_guide_draw_001A5BD0(s32 a) {
    rcbg_guide_draw_ex_001A5BD8(a, 1);
}

void rcbg_guide_draw_ex_001A5BD8(s32 a, s32 flag) {
    R8_001A5BD8 regs = D_00481430;
    R4_001A5BD8 sc = D_00481470;
    f32 m60[16];
    f32 mA0[16];
    f32 mE0[16];
    f32 v120[4];
    f32 v130[4];
    f32 v140[4];
    f32 v150[4];
    f32 rect[4];
    f32 ofs[4];
    f32 col[4];
    Out_001A5BD8 out;
    f32 m1B0[16];
    f32 m1F0[16];
    f32 m230[16];
    f32 v270[4];
    f32 v280[4];
    f32 v290[4];
    f32 scale;
    u8 *cur;
    s32 hit;
    s32 sel;
    f32 alpha;
    f32 ang;
    f32 k;
    f32 ty, lim;
    s32 i, n;
    f32 half, k2048;
    s32 gw, gh;
    f32 r;
    f32 ca;

    cur = (u8 *)rcbg_guide_get_model_001A7228((s32 *)a);
    if (cur == 0) {
        return;
    }
    if (!(D_003664E0 & 1)) {
        rcbg_guide_fade_reset_001A5BA8();
        return;
    }
    rcbg_guide_fade_update_001A5A30(flag);
    if (D_00366508 == 0) {
        return;
    }
    alpha = D_00366508 * (1.0f / 128.0f);
    {
        u8 *p = cur + 0x20;

        p[8] = 0x48;
        p[0x18] = 0x20;
        p[0x19] = 0x20;
        p[0x1A] = 0x40;
        p[0x1B] = D_00366508 * 0x60 / 128;
    }
    ((S_5BD8 *)cur)->f20 &= ~8;
    {
        u8 *e = get_001A5BD8();

        k = *(f32 *)(e + 0xFC);
        ang = atel_get_float_ctx0_indexed_00157388(*(s16 *)(e + 0x1A));
    }
    rcbg_guide_get_draw_params_001A6F98(a, &scale, ofs);
    v120[0] = 0.0f;
    v120[1] = 0.0f;
    v120[2] = 1.0f;
    v120[3] = 0.0f;
    Vu0Copy_001A5BD8(v140, (u8 *)a + 0x50);
    Vu0Copy_001A5BD8(v130, (u8 *)a + 0x50);
    ty = v140[1] - *(f32 *)((u8 *)a + 0x60) * 4.0f / scale;
    lim = -*(f32 *)((u8 *)a + 0x6C);
    v140[1] = ty;
    if (ty < lim) {
        v140[1] = lim;
        n = atel_get_value_ctx0_thunk_00157478();
        for (i = 0; i < n; i++) {
            if (((s32 (*)(s32, Out_001A5BD8 *))atel_get_map_entry_info_thunk_00157640)(i, &out) && (out.x4 & 0x800)) {
                v130[0] = out.x8;
                v130[1] = 0.0f;
                v130[2] = out.x10;
                v130[3] = 1.0f;
                Vu0ScaleW_001A5BD8(v130, v130, 1.0f / k);
                break;
            }
        }
    }
    rcbg_setup_matrix_scaled_001A17F8(mE0, (u8 *)v140, (u8 *)v130, (u8 *)v120, 0.0f);
    rcbg_make_viewscreen_matrix_001A1890(mA0, 0, 45.0f, 0, ofs[0], ofs[1]);
    Vu0Scale_001A5BD8(v270, v130, 10.0f);
    gw = 32;
    gh = 34;
    half = 0.5f;
    k2048 = 2048.0f;
    sceVu0UnitMatrix(m1B0);
    mat_set_translation_0019E7F8(m1B0, -v270[0], -v270[1], -v270[2]);
    sceVu0UnitMatrix(m1F0);
    mat_set_translation_vec_0019E808((u8 *)m1F0, v270);
    sceVu0UnitMatrix(m230);
    mat4_rotate_y_001BBFE0(m230, m230, ang);
    sceVu0MulMatrix(cur + 0x100, m230, m1B0);
    sceVu0MulMatrix(cur + 0x100, m1F0, cur + 0x100);
    sceVu0MulMatrix((u8 *)a + 0x10, cur + 0x100, cur + 0xC0);
    sceVu0MulMatrix((u8 *)a + 0x10, mE0, (u8 *)a + 0x10);
    sceVu0MulMatrix((u8 *)a + 0x10, mA0, (u8 *)a + 0x10);
    sceVu0MulMatrix(m60, mE0, cur + 0x100);
    sceVu0MulMatrix(m60, mA0, m60);
    regs.d[0] = 0x30000;
    regs.d[2] = 0x131000108;
    regs.d[4] = 0x44;
    rcbg_send_gs_regs_001A1CF0(&regs);
    {
        f32 w = scale * 256.0f;
        f32 h = w * 0.8125f;
        f32 cx = ofs[0] + k2048;
        f32 cy = ofs[1] + k2048;
        s32 sx, sy, ex, ey, x1, y1;
        f32 y0;

        sx = ofs[0] - w * half + 256.0f;
        sy = ofs[1] - h * half + 208.0f;
        ex = sx + (s32)w;
        ey = sy + (s32)h;
        x1 = ex - 1;
        y1 = ey - 1;
        y0 = sy + 0x730;
        rect[0] = sx + 0x700;
        rect[1] = y0;
        rect[2] = x1 + 0x700;
        rect[3] = y1 + 0x730;
        sc.d[0] = (u64)sx | ((u64)x1 << 16) | ((u64)sy << 32) | ((u64)y1 << 48);
        rcbg_send_gs_regs_001A1CF0(&sc);
        col[0] = 0.0f;
        col[1] = 30.0f;
        col[2] = 20.0f;
        ca = alpha * 80.0f;
        col[3] = ca;
        ((void (*)(f32, f32, f32, f32, f32 *))rcbg_draw_quad_centered_0019FB70)(cx, cy, w, h, col);
        {
            /* the result is unused: only the divide-by-zero check survives in the original */
            u32 nx = 0x600;
            u32 unused = 0 / nx;
        }
        ca = alpha * 48.0f;
        col[0] = 60.0f;
        col[1] = 100.0f;
        col[2] = 80.0f;
        col[3] = ca;
        v140[0] = 0.0f;
        v140[1] = 0.0f;
        v140[2] = 1.0f;
        v140[3] = 1.0f;
        sceVu0ApplyMatrix(v140, m60, v140);
        sceVu0DivVectorXYZ(v140, v140, v140[3]);
        {
            s32 x, y;
            s32 ox, oy;
            f32 fx, fy, fx1, fy1;
            f32 step;

            n = w / gw + 1.0f;
            ox = sx - 0x100;
            x = ((s32)(v140[0] + half - k2048) - ox) % gw;
            oy = sy - 0xD0;
            y = ((s32)(v140[1] + half - k2048) - oy) % gh;
            fx = sx + x + 0x700;
            fy1 = ey + 0x730;
            for (i = 0; i < n; i++) {
                ((void (*)(f32, f32, f32, f32, f32 *))rcbg_draw_line2d_001A03D0)(fx, y0, fx, fy1, col);
                fx += gw;
            }
            step = gh;
            n = h / step + 1.0f;
            fy = sy + y + 0x730;
            fx = sx + 0x700;
            fx1 = ex + 0x700;
            for (i = 0; i < n; i++) {
                ((void (*)(f32, f32, f32, f32, f32 *))rcbg_draw_line2d_001A03D0)(fx, fy, fx1, fy, col);
                fy += step;
            }
        }
        if (*(s32 *)((u8 *)a + 0x70)) {
            regs.d[4] = 0x48;
            rcbg_send_gs_regs_001A1CF0(&regs.d[4]);
            rcbg_guide_draw_grid_001A6980((s32 *)a, m60, rect);
            regs.d[4] = 0x44;
        }
        if (D_003664E0 & 0x100) {
            rcbg_model_draw_001A4CF0(cur);
        }
        sel = -1;
        rcbg_send_gs_regs_001A1CF0(&regs);
        hit = 0;
        {
            s32 period = 30;
            f32 pulse;

            n = *(s32 *)((u8 *)a + 0x74) % period;
            if (n >= 16) n = period - n;
            pulse = (f32)n * 128.0f / 15.0f * alpha;
            n = atel_get_value_ctx0_thunk_00157478();
            for (i = 0; i < n; i++) {
                s32 fl;
                if (!((s32 (*)(s32, Out_001A5BD8 *))atel_get_map_entry_info_thunk_00157640)(i, &out)) continue;
                fl = out.x4;
                if (!fl) continue;
                if (fl & 0x2000) {
                    hit = 1;
                } else {
                    s32 hi = (fl & 0xF0) >> 4;
                    s32 lo = fl & 0xF;
                    r = out.x14 + ang;
                    v140[0] = out.x8;
                    v140[1] = 0.0f;
                    v140[2] = out.x10;
                    v140[3] = 1.0f;
                    sceVu0ApplyMatrix(v140, m60, v140);
                    sceVu0DivVectorXYZ(v140, v140, v140[3]);
                    if (fl & 0x800) {
                        sel = i;
                        Vu0Copy_001A5BD8(v150, v140);
                    } else {
                        Vu0Copy_001A5BD8(col, D_00366510 + lo * 16);
                        if (fl & 0x1000) col[3] = pulse;
                        else col[3] *= alpha;
                        switch (fl & 0xF0300) {
                        case 0x100:
                            ((void (*)(f32, f32, f32, f32, f32 *))rcbg_draw_quad_centered_0019FB70)(v140[0], v140[1], 6.0f, 7.0f, col);
                            break;
                        case 0x200:
                            rcbg_draw_triangle_rotated_0019FC80(v140[0], v140[1], 6.0f, r, col);
                            break;
                        case 0x10000: {
                            s32 type = atel_actor_get_type_001503F0(out.x0);
                            if (type == 2 || type == 5) {
                                atel_get_actor_position_vec_00157100(out.x0, &v280[0], &v280[1], &v280[2]);
                                atel_get_actor_position_by_type_001571A0(out.x0, &v290[0], &v290[1], &v290[2]);
                                v290[3] = 1.0f;
                                v280[3] = 1.0f;
                                sceVu0ApplyMatrix(v280, m60, v280);
                                sceVu0DivVectorXYZ(v280, v280, v280[3]);
                                sceVu0ApplyMatrix(v290, m60, v290);
                                sceVu0DivVectorXYZ(v290, v290, v290[3]);
                                ((void (*)(f32, f32, f32, f32, f32 *))rcbg_draw_line2d_001A03D0)(v280[0], v280[1], v290[0], v290[1], col);
                            }
                            break;
                        }
                        case 0x20000:
                            rcbg_draw_cross_marker_001A0280((s32)col, v140[0], v140[1], 8.0f);
                            break;
                        }
                        if (fl & 0x400) {
                            rcbg_draw_circle_line_001A01D8((s32)(D_00366510 + hi * 16), v140[0], v140[1], 10.0f);
                        }
                    }
                }
            }
        }
        if (hit) {
            sc.d[0] = 0x19F000001FF0000;
            rcbg_send_gs_regs_001A1CF0(&sc);
            for (i = 0; i < n; i++) {
                if (((s32 (*)(s32, Out_001A5BD8 *))atel_get_map_entry_info_thunk_00157640)(i, &out) && (out.x4 & 0x2000)) {
                    v140[0] = out.x8;
                    v140[1] = 0.0f;
                    v140[2] = out.x10;
                    v140[3] = 1.0f;
                    sceVu0ApplyMatrix(v140, m60, v140);
                    sceVu0DivVectorXYZ(v140, v140, v140[3]);
                    rcbg_guide_draw_marker_001A5790((u8 *)a, v150, v140, rect, ang, alpha);
                }
            }
            sc.d[0] = (u64)sx | ((u64)x1 << 16) | ((u64)sy << 32) | ((u64)y1 << 48);
            rcbg_send_gs_regs_001A1CF0(&sc);
        }
        if (sel != -1 && ((s32 (*)(s32, Out_001A5BD8 *))atel_get_map_entry_info_thunk_00157640)(sel, &out)) {
            r = out.x14 + ang;

            Vu0Copy_001A5BD8(col, D_00366540);
            col[3] *= alpha;
            rcbg_draw_triangle_rotated_0019FC80(v150[0], v150[1], 6.0f, r, col);
            Vu0Copy_001A5BD8(col, D_00366540 + 0x20);
            col[3] *= alpha;
            rcbg_draw_circle_line_001A01D8((s32)col, v150[0], v150[1], 10.0f);
            if (*(s32 *)((u8 *)a + 0x70)) {
                rcbg_guide_mark_visited_001A6E00((s32 *)a, out.x8, out.x10);
            }
        }
        sc.d[0] = 0x19F000001FF0000;
        rcbg_send_gs_regs_001A1CF0(&sc);
        rcbg_send_default_env_001A1DE0();
        *(s32 *)((u8 *)a + 0x74) += 1;
    }
}

typedef union { u64 d[2]; s32 w[4]; } Q_001A6980;
extern s32 D_003543C8_6980 __asm__("D_003543C8");

static inline void Vu0Copy_001A6980(void *d, void *s) {
    __asm__ volatile("lqc2 $vf31, 0x0(%1)\n\tsqc2 $vf31, 0x0(%0)" : : "r"(d), "r"(s) : "memory");
}
static inline void Vu0Ftoi_001A6980(s32 *d, f32 *s) {
    __asm__ volatile("lqc2 $vf31, 0x0(%1)\n\t.word 0x4BFFF97D /* vftoi4.xyzw $vf31, $vf31 */\n\tsqc2 $vf31, 0x0(%0)" : : "r"(d), "r"(s) : "memory");
}

void rcbg_guide_draw_grid_001A6980(s32 *self, void *m, f32 *rect) {
    s32 ctx[4];
    f32 base[4];
    f32 pa[4];
    f32 pb[4];
    f32 v[4];
    s32 iv[4];
    f32 step = -40.0f;
    f32 w = 40.0f;
    f32 ymax, ymin;
    s32 i = 0;
    Q_001A6980 *p;
    u8 *e;
    u8 *q;

    e = (u8 *)rcbg_guide_get_model_001A7228(self);
    base[0] = (*(f32 *)(e + 0x90) - 2.0f) * 10.0f;
    base[1] = 0.0f;
    base[2] = (*(f32 *)(e + 0xA8) + 2.0f) * 10.0f;
    base[3] = 1.0f;
    rc_packet_clear_0019F2C8(ctx);
    rc_dmapacket_begin_0019F370(ctx, D_003543C8_6980);
    p = (Q_001A6980 *)ctx[1];
    p->d[0] = 0x1000000000000003;
    p->d[1] = 0xE;
    p++;
    p->d[0] = 0x30000;
    p->d[1] = 0x47;
    p++;
    p->d[1] = 1;
    p->d[0] = 0;
    p++;
    p->d[0] = 0x31000108;
    p->d[1] = 0x4E;
    p++;
    ymin = rect[1] + step;
    ymax = rect[3] - step;
    do {
        s32 n;
        Vu0Copy_001A6980(pa, base);
        Vu0Copy_001A6980(pb, base);
        pa[2] += step * (f32)i;
        pb[2] = pa[2] + step;
        sceVu0ApplyMatrix(v, m, pb);
        sceVu0DivVectorXYZ(v, v, v[3]);
        if (!(ymax < v[1])) {
            sceVu0ApplyMatrix(v, m, pa);
            sceVu0DivVectorXYZ(v, v, v[3]);
            if (!(v[1] < ymin)) {
                u8 *bits = *(u8 **)((u8 *)self + 0x70) + i * 8;
                u32 mask = *bits;
                s32 bit = 1;
                bits++;
                p->d[0] = 0x4022400000000040;
                p->d[1] = 0x5555;
                p = p + 1;
                for (n = 0x3F; n >= 0; n--) {
                    u32 col = (mask & bit) ? 0 : 0xFFFFFFFF;
                    sceVu0ApplyMatrix(v, m, pa);
                    sceVu0DivVectorXYZ(v, v, v[3]);
                    Vu0Ftoi_001A6980(iv, v);
                    p->w[0] = iv[0];
                    p->w[1] = iv[1];
                    p->w[2] = col;
                    p->w[3] = 0;
                    sceVu0ApplyMatrix(v, m, pb);
                    p++;
                    sceVu0DivVectorXYZ(v, v, v[3]);
                    Vu0Ftoi_001A6980(iv, v);
                    p->w[0] = iv[0];
                    p->w[1] = iv[1];
                    p->w[2] = col;
                    p->w[3] = 0;
                    p++;
                    pa[0] += w;
                    pb[0] += w;
                    sceVu0ApplyMatrix(v, m, pa);
                    sceVu0DivVectorXYZ(v, v, v[3]);
                    Vu0Ftoi_001A6980(iv, v);
                    p->w[0] = iv[0];
                    p->w[1] = iv[1];
                    p->w[2] = col;
                    p->w[3] = 0;
                    sceVu0ApplyMatrix(v, m, pb);
                    p++;
                    sceVu0DivVectorXYZ(v, v, v[3]);
                    Vu0Ftoi_001A6980(iv, v);
                    bit <<= 1;
                    p->w[0] = iv[0];
                    p->w[1] = iv[1];
                    p->w[2] = col;
                    p->w[3] = 0;
                    p++;
                    if (bit == 0x100) {
                        mask = *bits;
                        bit = 1;
                        bits++;
                    }
                }
            }
        }
        i++;
    } while (i < 0x40);
    p->d[0] = 0x1000000000000002;
    p->d[1] = 0xE;
    p++;
    p->d[0] = 0x50000;
    p->d[1] = 0x47;
    p++;
    p->d[0] = 0x131000108;
    p->d[1] = 0x4E;
    p++;
    ctx[1] = (s32)p;
    rc_dmapacket_end_0019F3B8(ctx);
    rc_dmapacket_send_0019F410(ctx);
}

void rcbg_guide_mark_visited_001A6E00(s32 *a, f32 x, f32 z) {
    struct T_001A6E00 dx;
    struct T_001A6E00 dy;
    f32 v[4];
    u8 *p;
    s32 cx, cy, i, px, py, idx;
    u8 *m;
    dx = *(struct T_001A6E00 *)D_00481498;
    dy = *(struct T_001A6E00 *)D_004814A8;
    p = (u8 *)rcbg_guide_get_model_001A7228(a);
    v[0] = *(f32 *)(p + 0x90) * 10.0f;
    v[1] = 0.0f;
    v[2] = *(f32 *)(p + 0xA8) * 10.0f;
    v[3] = 1.0f;
    cx = (x - v[0]) / 40.0f;
    cy = (v[2] - z) / 40.0f;
    for (i = 0; i < 13; i++) {
        px = cx + dx.b[i];
        px = px < 0 ? 0 : (px < 64 ? px : 63);
        py = cy + dy.b[i];
        py = py < 0 ? 0 : (py < 64 ? py : 63);
        idx = px + py * 64;
        m = (u8 *)a[0x70 / 4] + (idx >> 3);
        *m |= 1 << (idx & 7);
    }
}

void rcbg_guide_get_draw_params_001A6F98(s32 a, f32 *b, f32 *c) {
    *b = (f32)D_003664E8 * (1.0f / 256.0f);
    *c = (f32)D_003664EC - 256.0f;
    c[1] = (f32)D_003664F0 - 208.0f;
}

void rcbg_guide_set_corner_001A6FF0(s32 a, s32 b) {
    D_003664E4 = b;
    switch (b) {
    case 0:
        rcbg_guide_set_scale_global_001A7108(a, 0x80);
        rcbg_guide_set_pos_001A7118(a, 0x50, 0x40);
        break;
    case 1:
        rcbg_guide_set_scale_global_001A7108(a, 0x80);
        rcbg_guide_set_pos_001A7118(a, 0x1B0, 0x40);
        break;
    case 2:
        rcbg_guide_set_scale_global_001A7108(a, 0x80);
        rcbg_guide_set_pos_001A7118(a, 0x50, 0x160);
        break;
    case 3:
        rcbg_guide_set_scale_global_001A7108(a, 0x80);
        rcbg_guide_set_pos_001A7118(a, 0x1B0, 0x160);
        break;
    case 4:
        rcbg_guide_set_scale_global_001A7108(a, 0x100);
        rcbg_guide_set_pos_001A7118(a, 0x100, 0xD0);
        break;
    }
}

void rcbg_guide_set_scale_global_001A7108(s32 a, s32 b) {
    D_003664E8 = b;
}

void rcbg_guide_set_pos_001A7118(s32 a, s32 b, s32 c) {
    D_003664EC = b;
    D_003664F0 = c;
}

void rcbg_guide_set_flag8_001A7130(s32 a, s32 b) {
    if (b) D_003664E0 |= 8;
    else D_003664E0 &= 0xFFFFFFF7;
}

void rcbg_guide_set_visible_001A7168(s32 a, s32 b) {
    if (b) D_003664E0 |= 1;
    else D_003664E0 &= 0xFFFFFFFE;
}

void rcbg_guide_set_model_visible_001A71A0(s32 a, s32 b) {
    if (b) D_003664E0 |= 0x100;
    else D_003664E0 &= 0xFFFFFEFF;
}

void rcbg_guide_set_flags_001A71D8(s32 a, s32 b) {
    D_003664E0 |= b;
}

void rcbg_guide_clear_flags_001A71F0(s32 a, s32 b) {
    D_003664E0 &= ~b;
}

s32 rcbg_guide_has_model_001A7208(s32 *p) {
    return rcbg_guide_get_model_001A7228(p) != 0;
}

s32 rcbg_guide_get_model_001A7228(s32 *p) {
    s32 r = p[0];
    if (r == 0) r = p[2];
    return r;
}

void rcbg_guide_set_f6c_001A7240(s32 p, f32 f) {
    *(f32 *)(p + 0x6C) = f;
}
