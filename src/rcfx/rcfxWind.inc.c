
s32 rcfx_wind_create_001B4868(void) {
    s32 r = rc_malloc_0019F180(0x60, (s32)D_004818C8, 0x15);
    rcfx_wind_init_001B48B0(r);
    return r;
}

void rcfx_wind_delete_001B48A8(s32 a) {
    rc_free_0019F1F8(a);
}

extern u8 D_001B4958[];

void rcfx_wind_init_001B48B0(s32 a) {
    u8 *p = (u8 *)a;
    f32 f;
    ((FUF *)(p + 0x24))->raw = 0;
    f = ((FUF *)(p + 0x24))->value;
    *(s32 *)(p + 0x0) = 0x30006;
    *(void **)(p + 0x4) = (u8 *)rcfx_wind_create_001B4868 + 0x40;
    *(void **)(p + 0x14) = D_001B4958;
    *(f32 *)(p + 0x38) = 0.1f;
    *(s32 *)(p + 0x8) = 0;
    *(s32 *)(p + 0xC) = 0;
    *(s32 *)(p + 0x10) = 0;
    *(s32 *)(p + 0x18) = 0;
    *(f32 *)(p + 0x20) = 1.0f;
    *(s32 *)(p + 0x28) = 0;
    *(s32 *)(p + 0x2C) = 0;
    *(s32 *)(p + 0x30) = 0;
    *(s32 *)(p + 0x34) = 0;
    *(s32 *)(p + 0x3C) = 0;
    *(f32 *)(p + 0x40) = 1.0f;
    *(f32 *)(p + 0x48) = f;
    *(f32 *)(p + 0x44) = f;
    *(f32 *)(p + 0x50) = f;
    *(f32 *)(p + 0x4C) = f;
}

static inline void Vu0Copy_001B4938(void *d, void *s) {
    __asm__ volatile("lqc2 $vf31, 0x0(%1)\n\tsqc2 $vf31, 0x0(%0)" : : "r"(d), "r"(s) : "memory");
}
static inline void Vu0Scale_001B4938(void *d, void *s, f32 k) {
    __asm__ volatile("lqc2 $vf31, 0x0(%1)\n\tqmtc2.ni %2, $vf30\n\t.word 0x4BDEFFD8 /* vmulx.xyz $vf31, $vf31, $vf30x */\n\tsqc2 $vf31, 0x0(%0)" : : "r"(d), "r"(s), "r"(k) : "memory");
}
static inline void Vu0Add_001B4938(void *d, void *a, void *b) {
    __asm__ volatile("lqc2 $vf31, 0x0(%1)\n\tlqc2 $vf30, 0x0(%2)\n\t.word 0x4BDEFFE8 /* vadd.xyz $vf31, $vf31, $vf30 */\n\tsqc2 $vf31, 0x0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory");
}
void rcfx_wind_set_params_001B4938(u8 *d, void *a, void *b, f32 f) {
    Vu0Copy_001B4938(d + 0x20, a);
    Vu0Copy_001B4938(d + 0x30, b);
    *(f32 *)(d + 0x40) = f;
}
void rcfx_wind_apply_001B4958(u8 *s, u8 *e) {
    f32 t = *(f32 *)e;
    u8 *q = *(u8 **)(e + 0x1C);
    s32 n = *(s32 *)(e + 0x10);
    u8 *p = *(u8 **)(e + 0x24);
    f32 v[4];
    f32 w[4];
    s32 i;
    if (*(f32 *)(s + 0x48) < t) {
        *(f32 *)(s + 0x44) = *(f32 *)(s + 0x48);
        *(f32 *)(s + 0x4C) = *(f32 *)(s + 0x50);
        *(f32 *)(s + 0x48) = *(f32 *)(s + 0x48) + *(f32 *)(s + 0x40);
        *(f32 *)(s + 0x50) = 1.0f - (f32)rand() * 4.656612873077393e-10f * 2.0f;
    }
    t = (t - *(f32 *)(s + 0x44)) / *(f32 *)(s + 0x40);
    t = t * t * (3.0f - (t + t));
    Vu0Scale_001B4938(w, s + 0x30, *(f32 *)(s + 0x4C) + (*(f32 *)(s + 0x50) - *(f32 *)(s + 0x4C)) * t);
    Vu0Add_001B4938(v, s + 0x20, w);
    if (q) {
        for (i = 0; i < n; i++) {
            Vu0Scale_001B4938(w, q + i * 16, vec3_dot_0019E6A0(v, (f32 *)(q + i * 16)));
            Vu0Add_001B4938(p + i * 16, p + i * 16, w);
        }
    } else {
        for (i = 0; i < n; i++) {
            Vu0Add_001B4938(p + i * 16, p + i * 16, v);
        }
    }
}
