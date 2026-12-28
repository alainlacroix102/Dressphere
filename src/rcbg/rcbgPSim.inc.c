
f32 rcbg_guide_get_f6c_001A7248(s32 p) {
    return *(f32 *)(p + 0x6C);
}

s32 rcbg_guide_get_flags_001A7250(void) {
    return D_003664E0;
}

s32 rcbg_guide_get_corner_001A7260(void) {
    return D_003664E4;
}

void rcbg_guide_save_f6c_001A7270(s32 p) {
    D_005185B0 = *(f32 *)(p + 0x6C);
}

void rcbg_guide_restore_f6c_001A7280(s32 p) {
    *(f32 *)(p + 0x6C) = D_005185B0;
}

s32 rcbg_psim_create_001A7290(void) {
    s32 r = rc_malloc_0019F180(0xb0, (s32)D_004814D8, 0x20);
    rcbg_psim_init_001A72F8(r);
    return r;
}

void rcbg_psim_delete_001A72D0(s32 arg0) {
    rcbg_psim_free_members_001A7358(arg0);
    rc_free_0019F1F8(arg0);
}

void rcbg_psim_init_001A72F8(s32 a) {
    s32 *p = (s32 *)a;
    memset_lib(a, 0, 0xB0);
    p[0] = 0x20004;
    p[1] = (s32)rcbg_psim_delete_001A72D0;
    p[2] = (s32)rcbg_psim_update_001A7C28;
    p[3] = (s32)D_001A7CC8;
}

typedef struct { u8 b[8]; } T_001A73A8; /* primitive size by type */
typedef struct { s32 a; s32 b; } Edge_001A73A8;
extern T_001A73A8 D_004814E8;
void rcbg_vec_s16x3_to_float_001A4FB8(u8 *, s16 *, s32, f32);
void rcfx_spring_resize_001B4170(u8 *, s32);

static inline s16 *verts_001A73A8(u8 *b) {
    u8 *m = *(u8 **)(b + 0x14);
    return (s16 *)(m + *(s32 *)(m + 8));
}

void rcbg_psim_free_members_001A7358(s32 a0) {
    u8 *a = (u8 *)a0;
    if (*(s32 *)(a + 0x14) != 0) {
        rcbg_model_delete_001A4560(*(s32 *)(a + 0x14));
        *(s32 *)(a + 0x14) = 0;
    }
    if (*(s32 *)(a + 0x18) != 0) {
        ((void (*)(s32))rcfx_particle_delete_001B3A18)(*(s32 *)(a + 0x18));
        *(s32 *)(a + 0x18) = 0;
    }
}

void rcbg_psim_setup_from_model_001A73A8(s32 a0, s32 a1) {
    u8 *obj = (u8 *)a0;
    u8 *b = (u8 *)a1;
    T_001A73A8 tbl;
    f32 vec[4];
    u8 *h;
    u8 *m;
    u8 *q;
    u8 *n;
    u8 *p;
    u8 *s;
    Edge_001A73A8 *edges;
    Edge_001A73A8 *out;
    s32 *flags;
    s32 count;
    s32 uniq;
    s32 i;
    s32 j;
    f32 r;

    *(u8 **)(obj + 0x14) = b;
    h = (u8 *)rcfx_particle_create_001B39D8();
    m = *(u8 **)(b + 0x14);
    *(u8 **)(obj + 0x18) = h;
    rcfx_particle_resize_001B3B28(h, *(s16 *)(m + 0x12));
    q = *(u8 **)(*(u8 **)(obj + 0x18) + 0x18);
    r = rcbg_model_get_scale_001A4C20(b);
    rcbg_vec_s16x3_to_float_001A4FB8(q, verts_001A73A8(b), *(s16 *)(m + 0x12), r);
    n = (u8 *)rcfx_spring_create_001B4048();
    tbl = D_004814E8;
    p = rcbg_model_get_group_001A4E30(b, 0);
    count = 0;
    while (*(s8 *)(p + 1) != -1) {
        if (*(s8 *)(p + 1) < 4) {
            count += *(s16 *)(p + 2) * 3;
        } else {
            count += *(s16 *)(p + 2) * 4;
        }
        p += tbl.b[*(s8 *)(p + 1)] * *(s16 *)(p + 2) + 0x10;
    }
    edges = (Edge_001A73A8 *)rc_malloc_0019F180(count * 8, (s32)D_004814D8, 0x7E);
    out = edges;
    p = rcbg_model_get_group_001A4E30(b, 0);
    while (*(s8 *)(p + 1) != -1) {
        s = p + 0x10;
        if (*(s8 *)(p + 1) < 4) {
            for (i = 0; i < *(s16 *)(p + 2); i++) {
                out->a = *(u16 *)(s + 0xC);
                out->b = *(u16 *)(s + 0xE);
                out++;
                out->a = *(u16 *)(s + 0xE);
                out->b = *(u16 *)(s + 0x10);
                out++;
                out->a = *(u16 *)(s + 0x10);
                out->b = *(u16 *)(s + 0xC);
                out++;
                s += tbl.b[*(s8 *)(p + 1)];
            }
        } else {
            for (i = 0; i < *(s16 *)(p + 2); i++) {
                out->a = *(u16 *)(s + 0x10);
                out->b = *(u16 *)(s + 0x12);
                out++;
                out->a = *(u16 *)(s + 0x12);
                out->b = *(u16 *)(s + 0x16);
                out++;
                out->a = *(u16 *)(s + 0x16);
                out->b = *(u16 *)(s + 0x14);
                out++;
                out->a = *(u16 *)(s + 0x14);
                out->b = *(u16 *)(s + 0x10);
                out++;
                s += tbl.b[*(s8 *)(p + 1)];
            }
        }
        p = s;
    }
    flags = (s32 *)rc_malloc_0019F180(count * 4, (s32)D_004814D8, 0xAD);
    memset_lib((s32)flags, 0, count * 4);
    for (i = 0; i < count - 1; i++) {
        for (j = i + 1; j < count; j++) {
            if ((edges[j].a == edges[i].a || edges[j].a == edges[i].b) && (edges[j].b == edges[i].a || edges[j].b == edges[i].b)) {
                flags[j] = 1;
                break;
            }
        }
    }
    uniq = 0;
    for (i = 0; i < count; i++) {
        if (flags[i] == 0) uniq++;
    }
    rcfx_spring_resize_001B4170(n, uniq);
    {
        f32 *len;

        q = *(u8 **)(*(u8 **)(obj + 0x18) + 0x18);
        out = *(Edge_001A73A8 **)(n + 0x20);
        len = *(f32 **)(n + 0x24);

        for (i = 0; i < count; i++) {
            if (flags[i] == 0) {
                s32 v0 = edges[i].a;
                s32 v1 = edges[i].b;
                u8 *p0 = q + v0 * 16;
                u8 *p1 = q + v1 * 16;

                out->a = v0;
                out->b = v1;
                __asm__ volatile(
                    "lqc2 $vf31, 0x0(%0)\n\t"
                    "lqc2 $vf30, 0x0(%1)\n\t"
                    ".word 0x4BDEFFEC\n\t" /* vsub.xyz $vf31, $vf31, $vf30 */
                    "sqc2 $vf31, 0x0(%2)"
                    : : "r"(p0), "r"(p1), "r"(vec) : "memory");
                out++;
                *len++ = vec3_length_0019E6D0(vec);
            }
        }
    }
    if (flags) rc_free_0019F1F8((s32)flags);
    if (edges) rc_free_0019F1F8((s32)edges);
    rcfx_particle_add_force_001B3BC8(*(s32 *)(obj + 0x18), (s32)n);
    rcfx_particle_reset_forces_001B3D98(*(s32 *)(obj + 0x18));
}

void rcbg_psim_create_model_001A7848(s32 a, s32 b, f32 f) {
    s32 h = rcbg_model_create_001A4520();
    rcbg_model_set_data_001A4BF8((void *)h, b);
    rcbg_model_set_scale_001A4C00((u8 *)h, f);
    rcbg_psim_setup_from_model_001A73A8(a, h);
}

void rcbg_psim_clear_model_data_001A78B0(void *arg0) {
    u8 *p = *(u8 **)((u8 *)arg0 + 0x14);
    if (p) *(s32 *)(p + 0x14) = 0;
}

extern void rcfx_nail_resize_001B4520();
static inline void Vu0Add_001A78C8(void *d, void *a, void *b) {
    __asm__ volatile("lqc2 $vf31, 0x0(%1)\n\tlqc2 $vf30, 0x0(%2)\n\t.word 0x4BDEFFE8\n\tsqc2 $vf31, 0x0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory");
}
static inline void Vu0Sub_001A78C8(void *d, void *a, void *b) {
    __asm__ volatile("lqc2 $vf31, 0x0(%1)\n\tlqc2 $vf30, 0x0(%2)\n\t.word 0x4BDEFFEC\n\tsqc2 $vf31, 0x0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory");
}
static inline void Vu0Copy_001A78C8(void *d, void *s) {
    __asm__ volatile("lqc2 $vf31, 0x0(%1)\n\tsqc2 $vf31, 0x0(%0)" : : "r"(d), "r"(s) : "memory");
}
static inline void Vu0Scale_001A78C8(void *d, void *s, f32 k) {
    __asm__ volatile("mfc1 $2, %2\n\tlqc2 $vf31, 0x0(%1)\n\tqmtc2.ni $2, $vf30\n\t.word 0x4BDEFFD8\n\tsqc2 $vf31, 0x0(%0)" : : "r"(d), "r"(s), "f"(k) : "$2", "memory");
}

void rcbg_psim_add_nail_001A78C8(u8 *a, s32 b, s32 *idx, s32 n) {
    f32 sum[4];
    u8 *o = (u8 *)rcfx_nail_create_001B43D8();
    u8 *v = *(u8 **)(*(u8 **)(a + 0x18) + 0x18);
    s32 i;
    u8 *d;
    u8 *m;

    { f32 z = 0.0f;
    sum[3] = z;
    sum[2] = z;
    sum[1] = z;
    sum[0] = z; }
    for (i = 0; i < n; i++) {
        Vu0Add_001A78C8(sum, sum, v + idx[i] * 16);
    }
    /* marks v0 live after the loop, only to reproduce the original branch-likely */
    { register s32 x asm("$2"); __asm__ ("" : "=r"(x)); __asm__ volatile("" : : "r"(x)); }
    Vu0Scale_001A78C8(sum, sum, 1.0f / n);
    ((void (*)(u8 *, s32))rcfx_nail_resize_001B4520)(o, n);
    d = *(u8 **)(o + 0x24);
    for (i = 0; i < n; i++) {
        Vu0Sub_001A78C8(v + idx[i] * 16, v + idx[i] * 16, sum);
        Vu0Copy_001A78C8(d + i * 16, v + idx[i] * 16);
    }
    memcpy_lib(*(s32 *)(o + 0x20), (u8 *)idx, n * 4);
    if (b != 0) *(u8 **)(o + 0x34) = a + 0x60;
    else *(u8 **)(o + 0x34) = a + 0x20;
    sceVu0UnitMatrix(*(u8 **)(o + 0x34));
    m = *(u8 **)(o + 0x34);
    *(f32 *)(m + 0x30) = sum[0];
    *(f32 *)(m + 0x34) = sum[1];
    *(f32 *)(m + 0x38) = sum[2];
    rcfx_particle_add_force_001B3BC8(*(s32 *)(a + 0x18), (s32)o);
}

void rcbg_psim_add_damp_001A7A80(u8 *p, f32 f) {
    s32 r = rcfx_damp_create_001B4C08();
    *(f32 *)(r + 0x1C) = f;
    rcfx_particle_add_force_001B3BC8(*(s32 *)(p + 0x18), r);
}

extern char D_004814F0[];
extern char D_00481520[];

void rcbg_psim_add_gravity_001A7AC0(u8 *a, f32 *v) {
    u8 *p;
    f32 t;
    dbg_printf_0019EBA0(D_004814F0, a, fptodp(v[0]), fptodp(v[1]), fptodp(v[2]));
    v[0] = 0.0f;
    v[3] = 0.0f;
    t = v[0];
    v[1] = 1.0f;
    v[2] = -0.1f;
    dbg_printf_0019EBA0(D_00481520, fptodp(t), fptodp(v[1]), fptodp(v[2]));
    p = (u8 *)rcfx_gravity_create_001B4B10();
    __asm__ __volatile__("lqc2 $vf31, 0x0(%1)\n\tsqc2 $vf31, 0x0(%0)" : : "r"(p + 0x20), "r"(v) : "memory");
    rcfx_particle_add_force_001B3BC8(*(s32 *)(a + 0x18), (s32)p);
}

extern s32 t_001B4868(void) __asm__("func_001B4868");
extern void t_001B4938(s32, s32, s32, f32) __asm__("func_001B4938");
extern void t_001B3BC8(s32, s32) __asm__("func_001B3BC8");

void rcbg_psim_add_wind_001A7BC0(u8 *a, s32 b, s32 c, f32 f) {
    s32 o = t_001B4868();
    t_001B4938(o, b, c, f);
    t_001B3BC8(*(s32 *)(a + 0x18), o);
}

f32 rcbg_model_get_scale_001A4C20(u8 *);
void rcbg_vec_scale_to_s16x3_001A4F38(u8 *, u8 *, s32, f32);

void rcbg_psim_update_001A7C28(u8 *p) {
    u8 *m;
    u8 *d;
    u8 *q;
    f32 r;

    if (*(s32 *)(p + 0x10) & 1) {
        rcfx_particle_advance_to_001B3FE0(*(f32 **)(p + 0x18), *(f32 *)(p + 0xAC));
        *(f32 *)(p + 0xAC) += 0.5f;
    }
    m = *(u8 **)(p + 0x14);
    r = rcbg_model_get_scale_001A4C20(m);
    d = *(u8 **)(m + 0x14);
    rcbg_vec_scale_to_s16x3_001A4F38(d + *(s32 *)(d + 8), *(u8 **)(*(u8 **)(p + 0x18) + 0x18), *(s16 *)(d + 0x12), r);
    q = *(u8 **)(p + 0x14);
    if (*(void (**)(u8 *))(q + 8)) {
        (*(void (**)(u8 *))(q + 8))(q);
    }
}

void D_001A7CC8(u8 *p) {
    u8 *m = *(u8 **)(p + 0x14);
    if (*(void (**)(u8 *))(m + 0xC)) {
        (*(void (**)(u8 *))(m + 0xC))(m);
    }
}

void rcbg_psim_set_attractor_001A7CF8(u8 *p, s32 mode, f32 *v) {
    s32 done = 0;

    if (mode == 0) {
        *(f32 *)(p + 0x50) = v[0];
        *(f32 *)(p + 0x54) = v[1];
        *(f32 *)(p + 0x58) = v[2];
        if (*(s32 *)(p + 0xA0) == 0) {
            if (*(s32 *)(p + 0xA8)) {
                done = --*(s32 *)(p + 0xA8) == 0;
            }
            *(s32 *)(p + 0xA0) = 1;
        }
    } else {
        *(f32 *)(p + 0x90) = v[0];
        *(f32 *)(p + 0x94) = v[1];
        *(f32 *)(p + 0x98) = v[2];
        if (*(s32 *)(p + 0xA4) == 0) {
            if (*(s32 *)(p + 0xA8)) {
                done = --*(s32 *)(p + 0xA8) == 0;
            }
            *(s32 *)(p + 0xA4) = 1;
        }
    }
    if (done) {
        rcbg_psim_start_001A7DC0(p);
    }
}

void rcbg_psim_get_attractor_001A7D98(u8 *p, s32 mode, void *v) {
    if (mode == 0) {
        sceVu0CopyVector(v, p + 0x50);
    } else {
        sceVu0CopyVector(v, p + 0x90);
    }
}

void rcbg_psim_set_a8_001A7DB8(u8 *p, s32 a) {
    *(s32 *)(p + 0xA8) = a;
}

void rcbg_psim_start_001A7DC0(u8 *p) {
    rcfx_particle_reset_forces_001B3D98(*(s32 *)(p + 0x18));
    *(s32 *)(p + 0x10) |= 1;
}

s32 rcbg_psim_get_model_matrix_001A7DF8(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x14) + 0x20;
}

void rcbg_preanim_clear_001A7E08(s32 p) {
    memset_lib(p, 0, 0x10);
}

void stub_rcbg_preanim_001A7E18(s32 a) {

}

void rcbg_pre_create_clut_trx_001A7E20(s32 *p, s32 a) {
    s32 r = rcbg_trx_create_001A9470();
    p[3] = r;
    rcbg_trx_setup_001A9570(r, 0x2E00, 1, 0, 0, 0, 0x10, 0x10, a + 1);
}
