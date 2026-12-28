
s32 rcfx_gravity_create_001B4B10(void) {
    s32 r = rc_malloc_0019F180(0x30, (s32)D_004818D8, 0x12);
    rcfx_gravity_init_001B4B58(r);
    return r;
}

void rcfx_gravity_delete_001B4B50(s32 a) {
    rc_free_0019F1F8(a);
}

static inline void vscale_001B4B58(f32 *d, f32 *s, s32 k) {
    __asm__ volatile("lqc2 $vf31, 0x0(%1)\n\tqmtc2.ni %2, $vf30\n\t.word 0x4BDEFFD8 /* vmulx.xyz $vf31, $vf31, $vf30x */\n\tsqc2 $vf31, 0x0(%0)" : : "r"(d), "r"(s), "r"(k) : "memory");
}
static inline void vsub_001B4B58(f32 *d, f32 *a, f32 *b) {
    __asm__ volatile("lqc2 $vf31, 0x0(%1)\n\tlqc2 $vf30, 0x0(%2)\n\t.word 0x4BDEFFEC /* vsub.xyz $vf31, $vf31, $vf30 */\n\tsqc2 $vf31, 0x0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory");
}
static inline void vadd_001B4B58(f32 *d, f32 *a, f32 *b) {
    __asm__ volatile("lqc2 $vf31, 0x0(%1)\n\tlqc2 $vf30, 0x0(%2)\n\t.word 0x4BDEFFE8 /* vadd.xyz $vf31, $vf31, $vf30 */\n\tsqc2 $vf31, 0x0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory");
}
typedef struct { s32 x0; void *x4; s32 x8; s32 xC; s32 x10; void *x14; s32 x18; f32 x1C; f32 x20; f32 x24; f32 x28; f32 x2C; } EV_001B4B58;
void rcfx_gravity_apply_001B4BA8(u8 *a, u8 *s);
void rcfx_gravity_init_001B4B58(s32 obj) {
    f32 z = 0.0f;
    s32 *o = (s32 *)obj;
    ((EV_001B4B58 *)o)->x8 = 0;
    ((EV_001B4B58 *)o)->xC = 0;
    ((EV_001B4B58 *)o)->x10 = 0;
    ((EV_001B4B58 *)o)->x0 = 0x30002;
    ((EV_001B4B58 *)o)->x18 = 0;
    ((EV_001B4B58 *)o)->x4 = (void *)rcfx_gravity_delete_001B4B50;
    ((EV_001B4B58 *)o)->x2C = z;
    ((EV_001B4B58 *)o)->x14 = (void *)rcfx_gravity_apply_001B4BA8;
    ((EV_001B4B58 *)o)->x28 = z;
    ((EV_001B4B58 *)o)->x24 = z;
    ((EV_001B4B58 *)o)->x20 = z;
}
void rcfx_gravity_apply_001B4BA8(u8 *a, u8 *s) {
    f32 v[4] __attribute__((aligned(16)));
    s32 n;
    u8 *p;
    s32 k;
    s32 i;
    p = *(u8 **)(s + 0x24);
    k = *(s32 *)(s + 0x14);
    n = *(s32 *)(s + 0x10);
    for (i = 0; i < n; i++) {
        vscale_001B4B58(v, (f32 *)(a + 0x20), k);
        vadd_001B4B58((f32 *)(p + i * 16), (f32 *)(p + i * 16), v);
    }
}
