
s32 rcfx_nail_create_001B43D8(void) {
    s32 r = rc_malloc_0019F180(0x38, (s32)D_004818B8, 0x12);
    rcfx_nail_init_001B4440((s32 *)r);
    return r;
}

void rcfx_nail_delete_001B4420(s32 p) {
    rcfx_nail_free_data_001B44A0((u8 *)p);
    rc_free_0019F1F8(p);
}

void rcfx_nail_init_001B4440(s32 *p) {
    p[0] = 0x30004;
    p[1] = (s32)rcfx_nail_create_001B43D8 + 0x40;
    p[4] = (s32)D_001B45C8;
    p[5] = (s32)D_001B46B8;
    p[6] = 2;
    p[2] = 0;
    p[3] = 0;
    p[7] = 0;
    p[8] = 0;
    p[9] = 0;
    p[10] = 0;
    p[11] = 0;
    p[12] = 0;
    p[13] = 0;
}

void rcfx_nail_free_data_001B44A0(u8 *a) {
    if (*(s32 *)(a + 0x20)) { rc_free_0019F1F8(*(s32 *)(a + 0x20));
    *(s32 *)(a + 0x20) = 0;
    } if (*(s32 *)(a + 0x24)) { rc_free_0019F1F8(*(s32 *)(a + 0x24));
    *(s32 *)(a + 0x24) = 0;
    } if (*(s32 *)(a + 0x28)) { rc_free_0019F1F8(*(s32 *)(a + 0x28));
    *(s32 *)(a + 0x28) = 0;
    } if (*(s32 *)(a + 0x2C)) { rc_free_0019F1F8(*(s32 *)(a + 0x2C));
    *(s32 *)(a + 0x2C) = 0;
    };
}

typedef struct { f32 v[4]; } V4_001B4520;

static __inline__ void copy_001B4520(u8 *d, u8 *s) {
    __asm__ volatile("lqc2 $vf31, 0x0(%1)\n\t"
        "sqc2 $vf31, 0x0(%0)" : : "r"(d), "r"(s) : "memory");
}

static __inline__ void sub_001B4520(u8 *d, u8 *a, u8 *b) {
    __asm__ volatile("lqc2 $vf31, 0x0(%1)\n\t"
        "lqc2 $vf30, 0x0(%2)\n\t"
        ".word 0x4BDEFFEC\n\t" /* vsub.xyz $vf31, $vf31, $vf30 */
        "sqc2 $vf31, 0x0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory");
}

static __inline__ void add_001B4520(u8 *d, u8 *a, u8 *b) {
    __asm__ volatile("lqc2 $vf31, 0x0(%1)\n\t"
        "lqc2 $vf30, 0x0(%2)\n\t"
        ".word 0x4BDEFFE8\n\t" /* vadd.xyz $vf31, $vf31, $vf30 */
        "sqc2 $vf31, 0x0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory");
}

static __inline__ void scale_001B4520(u8 *d, u8 *a, f32 t) {
    __asm__ volatile("lqc2 $vf31, 0x0(%1)\n\t"
        "qmtc2.ni %2, $vf30\n\t"
        ".word 0x4BDEFFD8\n\t" /* vmulx.xyz $vf31, $vf31, $vf30x */
        "sqc2 $vf31, 0x0(%0)" : : "r"(d), "r"(a), "r"(t) : "memory");
}

void rcfx_nail_resize_001B4520(u8 *p, s32 n) {
    *(s32 *)(p + 0x1C) = n;
    *(s32 *)(p + 0x20) = rc_realloc_0019F200(*(s32 *)(p + 0x20), n * 4, D_004818B8, 0x3D);
    *(s32 *)(p + 0x24) = rc_realloc_0019F200(*(s32 *)(p + 0x24), n * 16, D_004818B8, 0x3E);
    *(s32 *)(p + 0x28) = rc_realloc_0019F200(*(s32 *)(p + 0x28), n * 16, D_004818B8, 0x3F);
    *(s32 *)(p + 0x2C) = rc_realloc_0019F200(*(s32 *)(p + 0x2C), n * 16, D_004818B8, 0x40);
}

void rcfx_nail_capture_001B45C8(u8 *p, u8 *src) {
    s32 i;
    u8 *base = *(u8 **)(src + 0x18);
    for (i = 0; i < *(s32 *)(p + 0x1C); i++) {
        copy_001B4520(*(u8 **)(p + 0x24) + i * 16, base + (*(s32 **)(p + 0x20))[i] * 16);
        if (*(s32 *)(p + 0x34))
            vec3_apply_matrix_0019E5F0((f32 *)(*(u8 **)(p + 0x28) + i * 16), (f32 *)(*(u8 **)(p + 0x24) + i * 16), *(f32 **)(p + 0x34));
        else
            copy_001B4520(*(u8 **)(p + 0x28) + i * 16, *(u8 **)(p + 0x24) + i * 16);
        copy_001B4520(*(u8 **)(p + 0x2C) + i * 16, *(u8 **)(p + 0x28) + i * 16);
    }
    *(f32 *)(p + 0x30) = *(f32 *)src;
}

void rcfx_nail_apply_001B46B8(u8 *p, u8 *src) {
    f32 tmp0[4];
    f32 tmp1[4];
    V4_001B4520 *v28 = (V4_001B4520 *)*(u8 **)(p + 0x28);
    V4_001B4520 *v2c = (V4_001B4520 *)*(u8 **)(p + 0x2C);
    V4_001B4520 *v24 = (V4_001B4520 *)*(u8 **)(p + 0x24);
    s32 n = *(s32 *)(p + 0x1C);
    u8 *out = *(u8 **)(src + 0x24);
    u8 *base = *(u8 **)(src + 0x18);
    s32 i;
    f32 f, t;
    if (*(s32 *)(p + 0x34)) {
        for (i = 0; i < n; i++)
            vec3_apply_matrix_0019E5F0((f32 *)&v28[i], (f32 *)&v24[i], *(f32 **)(p + 0x34));
    } else {
        for (i = 0; i < n; i++)
            copy_001B4520((u8 *)&v28[i], (u8 *)&v24[i]);
    }
    f = *(f32 *)(p + 0x30);
    t = (*(f32 *)src - f) / (*(f32 *)(src + 8) - f);
    *(f32 *)(p + 0x30) = *(f32 *)src;
    for (i = 0; i < n; i++) {
        s32 k = (*(s32 **)(p + 0x20))[i];
        f32 *w;
        sub_001B4520((u8 *)tmp0, (u8 *)&v28[i], (u8 *)&v2c[i]);
        scale_001B4520((u8 *)tmp1, (u8 *)tmp0, t);
        add_001B4520((u8 *)&v2c[i], (u8 *)&v2c[i], (u8 *)tmp1);
        copy_001B4520(base + k * 16, (u8 *)&v2c[i]);
        w = (f32 *)(k * 16 + (s32)out);
        w[0] = w[1] = w[2] = w[3] = 0.0f;
    }
}
