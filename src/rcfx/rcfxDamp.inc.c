
s32 rcfx_damp_create_001B4C08(void) {
    s32 r = rc_malloc_0019F180(0x20, (s32)D_004818E8, 0x12);
    rcfx_damp_init_001B4C50(r);
    return r;
}

void rcfx_damp_delete_001B4C48(s32 a) {
    rc_free_0019F1F8(a);
}

static inline void vscale_001B4C50(f32 *d, f32 *s, f32 k) {
    __asm__ volatile("lqc2 $vf31, 0x0(%1)\n\tqmtc2.ni %2, $vf30\n\t.word 0x4BDEFFD8 /* vmulx.xyz $vf31, $vf31, $vf30x */\n\tsqc2 $vf31, 0x0(%0)" : : "r"(d), "r"(s), "r"(k) : "memory");
}
static inline void vsub_001B4C50(f32 *d, f32 *a, f32 *b) {
    __asm__ volatile("lqc2 $vf31, 0x0(%1)\n\tlqc2 $vf30, 0x0(%2)\n\t.word 0x4BDEFFEC /* vsub.xyz $vf31, $vf31, $vf30 */\n\tsqc2 $vf31, 0x0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory");
}
static inline void vadd_001B4C50(f32 *d, f32 *a, f32 *b) {
    __asm__ volatile("lqc2 $vf31, 0x0(%1)\n\tlqc2 $vf30, 0x0(%2)\n\t.word 0x4BDEFFE8 /* vadd.xyz $vf31, $vf31, $vf30 */\n\tsqc2 $vf31, 0x0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory");
}
typedef struct { s32 x0; void *x4; s32 x8; s32 xC; s32 x10; void *x14; s32 x18; f32 x1C; f32 x20; f32 x24; f32 x28; f32 x2C; } EV_001B4C50;
void rcfx_damp_apply_001B4C98(u8 *a, u8 *s);
void rcfx_damp_init_001B4C50(s32 obj) {
    s32 *o = (s32 *)obj;
    ((EV_001B4C50 *)o)->x8 = 0;
    ((EV_001B4C50 *)o)->x0 = 0x30003;
    ((EV_001B4C50 *)o)->x4 = (void *)rcfx_damp_delete_001B4C48;
    ((EV_001B4C50 *)o)->xC = 0;
    ((EV_001B4C50 *)o)->x10 = 0;
    ((EV_001B4C50 *)o)->x14 = (void *)rcfx_damp_apply_001B4C98;
    ((EV_001B4C50 *)o)->x18 = 0;
    ((EV_001B4C50 *)o)->x1C = 0.0001f;
}
void rcfx_damp_apply_001B4C98(u8 *a, u8 *s) {
    f32 v[4] __attribute__((aligned(16)));
    s32 n;
    f32 *p;
    f32 *q;
    s32 i;
    p = *(f32 **)(s + 0x24);
    q = *(f32 **)(s + 0x20);
    n = *(s32 *)(s + 0x10);
    for (i = 0; i < n; i++) {
        vscale_001B4C50(v, &q[i * 4], *(f32 *)(a + 0x1C));
        vsub_001B4C50(&p[i * 4], &p[i * 4], v);
    }
}

void unk_set_367010_367014_001B4CF8(s32 arg0, s32 arg1) {
    D_00367010 = arg0;
    D_00367014 = arg1;
}
