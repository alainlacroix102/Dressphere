
void ppp_screen_mesh_init_002797E0(u8 *a, u8 *b) {
    u8 *p = a + ((*(s32 **)(b + 0xC))[2] + 0xA0);
    f32 z = 0.0f;
    *(f32 *)(p + 0x24) = z;
    *(f32 *)(p + 0x20) = z;
    *(f32 *)(p + 0x1C) = z;
    *(f32 *)(p + 0x18) = z;
    *(f32 *)(p + 0x14) = z;
    *(f32 *)(p + 0x10) = z;
    *(f32 *)(p + 0x8) = z;
    *(f32 *)(p + 0x4) = z;
    *(f32 *)p = z;
}

typedef struct {
    u64 x0;
    u64 x8;
    u8 *x10;
    u8 *x14;
    s32 x18;
    s32 x1C;
    f32 x20;
    s32 x24;
    u64 x28;
    f32 *x30;
    f32 *x34;
    s32 x38;
    s32 x3C;
    s32 x40;
    s32 x44;
} Pkt279820;

void ppp_screen_mesh_draw_tris_00279B40(Pkt279820 *, s32);

static inline void set_279820(Pkt279820 *s, s32 ot, u8 *o, u8 *q, u8 *b, f32 *vec, u8 *z2, f32 *z, s32 m) {
    s->x10 = D_00556760;
    s->x14 = q;
    s->x34 = s->x30 = vec;
    s->x18 = ot;
    s->x1C = m;
    s->x20 = z[0] * *(f32 *)(z2 + 0x60);
    s->x24 = b[0x15];
    s->x44 = *(s32 *)(o + 0x90);
}

void ppp_screen_mesh_calc_draw_00279820(u8 *a, u8 *b, u8 *c) {
    Pkt279820 s;
    f32 v[4];
    s32 n;
    s32 *off = *(s32 **)(c + 0xC);
    u8 *g = D_00556610;
    u8 *q = a + (off[2] + 0xA0);
    f32 *p = (f32 *)(a + (off[0] + 0xA0));
    s32 idx;
    if (D_005568B4 == 0) {
        f32 z = p[2];
        f32 y = p[1] + z;
        f32 x = p[0] + y;
        p[1] = y;
        p[0] = x;
        if (*(s32 *)(a + 0xC) == *(s32 *)b) {
            p[0] = x + *(f32 *)(b + 8);
            p[1] = y + *(f32 *)(b + 0xC);
            if (b[0x14] < 4) p[2] = z + *(f32 *)(b + 0x10);
        }
    }
    idx = *(s32 *)(b + 4);
    if (idx != 0xFFFF) {
        u8 *g2 = D_00556610;
        s16 *r = (s16 *)(a + (off[1] + 0xA0));
        s32 h = r[3] * *(u16 *)(g2 + 0xD6);
        if (h != 0) {
            u8 *e;
            u64 t;
            v[0] = (r[0] * *(u16 *)(g2 + 0xD0)) * (1.0f / 67108864.0f);
            v[1] = (r[1] * *(u16 *)(g2 + 0xD2)) * (1.0f / 67108864.0f);
            v[2] = (r[2] * *(u16 *)(g2 + 0xD4)) * (1.0f / 67108864.0f);
            v[3] = h * (1.0f / 67108864.0f);
            set_279820(&s, D_005568C8, a, q, b, v, g, p, *(s32 *)(*(u8 **)(D_00556614 + 0x20) + idx * 32 + 0x1C));
            if (b[0x14] >= 4 && *(s32 **)(p + 2)) {
                s32 w = **(s32 **)(p + 2);
                s.x3C = b[0x14] & 8;
                s.x40 = 1;
                s.x38 = w;
            } else {
                s.x40 = 0;
            }
            e = (u8 *)gfx_get_display_buffer_00100398(&n);
            e += ((n + b[0x14]) & 1) * 0x170 + 0x60;
            if (b[0x14] < 2) {
                t = *(u64 *)e;
                s.x8 = ((u64)((t & 0x1FF) << 5) | ((u64)((t >> 16) & 0x3F) << 14) | ((u64)((t >> 24) & 0x3F) << 20) | ((u64)(10) << 26) | ((u64)(10) << 30));
            } else {
                t = *(u64 *)e;
                s.x8 = ((u64)(0x1A00) | ((u64)((t >> 16) & 0x3F) << 14) | ((u64)(2) << 20) | ((u64)(10) << 26) | ((u64)(10) << 30));
            }
            s.x28 = *(u64 *)(e + 0x30);
            s.x0 = *(u64 *)(e + 0x20);
            ppp_screen_mesh_draw_tris_00279B40(&s, b[0x14] == 1);
            D_005568C8 = s.x18;
            if (b[0x14] >= 4 && *(s32 **)(p + 2)) **(s32 **)(p + 2) = s.x38;
        }
    }
}

void ppp_screen_mesh_reset_00279B00(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x0) + 0xA0);
    *(s64 *)(p + 0x0) = 0;
    *(s32 *)(p + 0x8) = 0;
}

void ppp_screen_mesh_reset_00279B20(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x0) + 0xA0);
    *(s64 *)(p + 0x0) = 0;
    *(s32 *)(p + 0x8) = 0;
}

extern f32 D_00556AF0[];

void ppp_screen_mesh_draw_tris_00279B40(Pkt279820 *pkt, s32 xform) {
    u8 *s = (u8 *)pkt;
    u8 *a4;
    u8 *a5;
    u8 *a6;
    u8 *verts;
    u8 *hdr;
    u8 *out;
    u8 *q;
    u8 *p;
    s32 flag;
    s32 clip;

    a4 = *(u8 **)(s + 0x40);
    a5 = *(u8 **)(s + 0x3C);
    verts = *(u8 **)(s + 0x44);
    hdr = *(u8 **)(s + 0x1C) + *(s32 *)(*(u8 **)(s + 0x1C) + 4);
    out = *(u8 **)(s + 0x18);
    p = (u8 *)op_spr_alloc(0x120);
    if (verts == 0) {
        verts = *(u8 **)(s + 0x1C) + *(s32 *)(*(u8 **)(s + 0x1C) + 8);
    }
    {
        f32 *t = D_00556AF0;
        f32 *d = (f32 *)(p + 0xE0);
        flag = 0;
        if (xform != 0) {
            f32 sx = t[4];
            f32 sy = t[5];
            if (sx != 1.0f || sy != 1.0f) {
                d[0] = D_00556AF0[0] * 0.5f;
                d[1] = t[1] * 0.5f;
                __asm__ volatile("lq $2, 0x10(%0)\n\tsq $2, 0x10(%1)" : : "r"(t), "r"(d) : "$2", "memory");
                d[8] = t[8] * 0.5f;
                d[9] = t[9] * 0.5f;
                flag = 1;
            }
        }
    }
    *(u64 *)(p + 0x0) = 0xC02DC00000008001ULL;
    *(u64 *)(p + 0x8) = 0x412412412EEEULL;
    *(u64 *)(p + 0x10) = *(u64 *)(s + 8);
    *(u64 *)(p + 0x18) = 6;
    *(u64 *)(p + 0x30) = 0x44;
    *(u64 *)(p + 0x38) = 0x42;
    q = *(u8 **)(s + 0x38);
    {
        u64 c = *(u64 *)(s + 0x28);
        *(u64 *)(p + 0x50) = (u64)2 | ((u64)2 << 2) | ((c & 0x7FF) << 4) | ((((c >> 16) & 0x7FF) - 1) << 14)
            | (((c >> 32) & 0x7FF) << 24) | ((((c >> 48) & 0x7FF) - 1) << 34);
    }
    *(u64 *)(p + 0x58) = 8;
    *(u8 **)(p + 0xD0) = q;
    {
        u8 *m0 = *(u8 **)(s + 0x10);
        register u64 xy asm("$2") = *(u64 *)s; /* pinned (last resort): register choice */
        u64 hi;
        u8 *m1 = *(u8 **)(s + 0x14);
        u8 *m2 = *(u8 **)(s + 0x30);
        u8 *m3;
        hi = xy >> 32;
        __asm__("" : "+r"(hi)); /* stops lhu/dsra32 narrowing */
        *(volatile s32 *)(p + 0xC4) = (s32)((hi & 0xFFFF) - 8);
        *(volatile s32 *)(p + 0xC0) = (s32)((xy & 0xFFFF) - 8);
        __asm__("" : : : "memory"); /* keeps the 0x24 load after the stores */
        a6 = *(u8 **)(s + 0x24);
        m3 = *(u8 **)(s + 0x34);
    __asm__ volatile(
        ".set noreorder\n\t"
        ".word 0x4BE0026C\n\t" /* vsub.xyzw $vf9, $vf0, $vf0 */
        "lqc2 $vf31, 0x0(%0)\n\t"
        ".word 0x4B01FB3C\n\t" /* vmove.x $vf1, $vf31 */
        "lqc2 $vf31, 0x10(%0)\n\t"
        ".word 0x4A81FB3C\n\t" /* vmove.y $vf1, $vf31 */
        "lqc2 $vf2, 0x20(%0)\n\t"
        "lqc2 $vf31, 0x30(%0)\n\t"
        ".word 0x4A61FB3C\n\t" /* vmove.zw $vf1, $vf31 */
        "lqc2 $vf16, 0x0(%1)\n\t"
        "lqc2 $vf17, 0x10(%1)\n\t"
        "lqc2 $vf18, 0x20(%1)\n\t"
        "lqc2 $vf19, 0x30(%1)\n\t"
        "lqc2 $vf29, 0x20(%2)\n\t"
        ".word 0x4B0D0B3C\n\t" /* vmove.x $vf13, $vf1 */
        ".word 0x4A8D0B3C\n\t" /* vmove.y $vf13, $vf1 */
        ".word 0x4B9D6B58\n\t" /* vmulx.xy $vf13, $vf13, $vf29x */
        "lqc2 $vf5, 0x0(%3)\n\t"
        "lqc2 $vf6, 0x10(%3)\n\t"
        "lqc2 $vf8, 0x30(%3)\n\t"
        "lqc2 $vf10, 0x50(%3)\n\t"
        "lui $2, 0x3A80\n\t"
        "qmtc2.ni $2, $vf31\n\t"
        ".word 0x4A5F0100\n\t" /* vaddx.z $vf4, $vf0, $vf31x */
        "lqc2 $vf12, 0xC0(%3)\n\t"
        ".word 0x4BEC613D\n\t" /* vitof4.xyzw $vf12, $vf12 */
        "lui $2, 0x4580\n\t"
        "qmtc2.ni $2, $vf31\n\t"
        ".word 0x4B9F0100\n\t" /* vaddx.xy $vf4, $vf0, $vf31x */
        "lqc2 $vf23, 0x0(%4)\n\t"
        "lqc2 $vf24, 0x0(%5)\n\t"
        ".set reorder"
        :
        : "r"(m0), "r"(m1), "r"(pkt), "r"(p), "r"(m2), "r"(m3)
        : "$2", "memory");
    }
    do {
        u8 *data;
        s16 n = *(s16 *)(hdr + 2);
        __asm__ volatile("" : : "r"(n)); /* steering only: keeps n in one register */
        data = hdr + 0x10;
        if (hdr[1] != 0) break;
        __asm__ volatile(""); /* steering only: instruction order */
        hdr = data + n * 0x14;
        { for (; n > 0; n--) {
            s16 *v;
            u16 i0 = *(u16 *)(data + 0xC);
            u16 i1 = *(u16 *)(data + 0xE);
            u16 i2 = *(u16 *)(data + 0x10);
            v = (s16 *)(verts + i0 * 6);
            *(s32 *)(p + 0x60) = v[0];
            *(s32 *)(p + 0x64) = v[1];
            *(s32 *)(p + 0x68) = v[2];
            v = (s16 *)(verts + i1 * 6);
            *(s32 *)(p + 0x70) = v[0];
            *(s32 *)(p + 0x74) = v[1];
            *(s32 *)(p + 0x78) = v[2];
            v = (s16 *)(verts + i2 * 6);
            *(s32 *)(p + 0x80) = v[0];
            *(s32 *)(p + 0x84) = v[1];
            *(s32 *)(p + 0x88) = v[2];
            *(f32 *)(p + 0x90) = data[0];
            *(f32 *)(p + 0x94) = data[1];
            *(f32 *)(p + 0x98) = data[2];
            *(f32 *)(p + 0x9C) = data[3];
            *(f32 *)(p + 0xA0) = data[4];
            *(f32 *)(p + 0xA4) = data[5];
            *(f32 *)(p + 0xA8) = data[6];
            *(f32 *)(p + 0xAC) = data[7];
            *(f32 *)(p + 0xB0) = data[8];
            *(f32 *)(p + 0xB4) = data[9];
            *(f32 *)(p + 0xB8) = data[10];
            *(f32 *)(p + 0xBC) = data[11];
    __asm__ volatile(
        ".set noreorder\n\t"
        "lqc2 $vf31, 0x60(%1)\n\t"
        ".word 0x4BFFF93C\n\t" /* vitof0.xyzw $vf31, $vf31 */
        ".word 0x4BE0983C\n\t" /* vaddax.xyzw ACC, $vf19, $vf0x */
        ".word 0x4BFF80BC\n\t" /* vmaddax.xyzw ACC, $vf16, $vf31x */
        ".word 0x4BFF88BD\n\t" /* vmadday.xyzw ACC, $vf17, $vf31y */
        ".word 0x4BDF958A\n\t" /* vmaddz.xyz $vf22, $vf18, $vf31z */
        ".word 0x4A60083C\n\t" /* vaddax.zw ACC, $vf1, $vf0x */
        ".word 0x4B1609BC\n\t" /* vmulax.x ACC, $vf1, $vf22x */
        ".word 0x4A9609BD\n\t" /* vmulay.y ACC, $vf1, $vf22y */
        ".word 0x4BF612CA\n\t" /* vmaddz.xyzw $vf11, $vf2, $vf22z */
        ".word 0x4BEB03BC\n\t" /* vdiv Q, $vf0w, $vf11w */
        "vwaitq\n\t"
        ".word 0x4A200DA0\n\t" /* vaddq.w $vf22, $vf1, Q */
        ".word 0x4BC05ADC\n\t" /* vmulq.xyz $vf11, $vf11, Q */
        "ctc2.ni $0, $vi16\n\t"
        ".word 0x4A20582C\n\t" /* vsub.w $vf0, $vf11, $vf0 */
        ".word 0x4B80582C\n\t" /* vsub.xy $vf0, $vf11, $vf0 */
        ".word 0x4B8B202C\n\t" /* vsub.xy $vf0, $vf4, $vf11 */
        "vnop\n\t"
        "vnop\n\t"
        "vnop\n\t"
        "vnop\n\t"
        "vnop\n\t"
        "cfc2.ni $2, $vi16\n\t"
        ".set noreorder\n\t"
        "andi %0, $2, 0xC0\n\t"
        "bnez %0, 13f\n\t"
        "vnop\n\t"
        "lqc2 $vf31, 0x70(%1)\n\t"
        ".word 0x4BFFF93C\n\t" /* vitof0.xyzw $vf31, $vf31 */
        ".word 0x4BE0983C\n\t" /* vaddax.xyzw ACC, $vf19, $vf0x */
        ".word 0x4BFF80BC\n\t" /* vmaddax.xyzw ACC, $vf16, $vf31x */
        ".word 0x4BFF88BD\n\t" /* vmadday.xyzw ACC, $vf17, $vf31y */
        ".word 0x4BDF954A\n\t" /* vmaddz.xyz $vf21, $vf18, $vf31z */
        ".word 0x4A60083C\n\t" /* vaddax.zw ACC, $vf1, $vf0x */
        ".word 0x4B1509BC\n\t" /* vmulax.x ACC, $vf1, $vf21x */
        ".word 0x4A9509BD\n\t" /* vmulay.y ACC, $vf1, $vf21y */
        ".word 0x4BF5164A\n\t" /* vmaddz.xyzw $vf25, $vf2, $vf21z */
        ".word 0x4BF903BC\n\t" /* vdiv Q, $vf0w, $vf25w */
        "vwaitq\n\t"
        ".word 0x4A200D60\n\t" /* vaddq.w $vf21, $vf1, Q */
        ".word 0x4BC0CE5C\n\t" /* vmulq.xyz $vf25, $vf25, Q */
        "ctc2.ni $0, $vi16\n\t"
        ".word 0x4A20C82C\n\t" /* vsub.w $vf0, $vf25, $vf0 */
        ".word 0x4B80C82C\n\t" /* vsub.xy $vf0, $vf25, $vf0 */
        ".word 0x4B99202C\n\t" /* vsub.xy $vf0, $vf4, $vf25 */
        "vnop\n\t"
        "vnop\n\t"
        "vnop\n\t"
        "vnop\n\t"
        "vnop\n\t"
        "cfc2.ni $2, $vi16\n\t"
        ".set noreorder\n\t"
        "andi %0, $2, 0xC0\n\t"
        "bnez %0, 13f\n\t"
        "vnop\n\t"
        "lqc2 $vf31, 0x80(%1)\n\t"
        ".word 0x4BFFF93C\n\t" /* vitof0.xyzw $vf31, $vf31 */
        ".word 0x4BE0983C\n\t" /* vaddax.xyzw ACC, $vf19, $vf0x */
        ".word 0x4BFF80BC\n\t" /* vmaddax.xyzw ACC, $vf16, $vf31x */
        ".word 0x4BFF88BD\n\t" /* vmadday.xyzw ACC, $vf17, $vf31y */
        ".word 0x4BDF950A\n\t" /* vmaddz.xyz $vf20, $vf18, $vf31z */
        ".word 0x4A60083C\n\t" /* vaddax.zw ACC, $vf1, $vf0x */
        ".word 0x4B1409BC\n\t" /* vmulax.x ACC, $vf1, $vf20x */
        ".word 0x4A9409BD\n\t" /* vmulay.y ACC, $vf1, $vf20y */
        ".word 0x4BF4168A\n\t" /* vmaddz.xyzw $vf26, $vf2, $vf20z */
        ".word 0x4BFA03BC\n\t" /* vdiv Q, $vf0w, $vf26w */
        "vwaitq\n\t"
        ".word 0x4A200D20\n\t" /* vaddq.w $vf20, $vf1, Q */
        ".word 0x4BC0D69C\n\t" /* vmulq.xyz $vf26, $vf26, Q */
        "ctc2.ni $0, $vi16\n\t"
        ".word 0x4A20D02C\n\t" /* vsub.w $vf0, $vf26, $vf0 */
        ".word 0x4B80D02C\n\t" /* vsub.xy $vf0, $vf26, $vf0 */
        ".word 0x4B9A202C\n\t" /* vsub.xy $vf0, $vf4, $vf26 */
        "vnop\n\t"
        "vnop\n\t"
        "vnop\n\t"
        "vnop\n\t"
        "vnop\n\t"
        "cfc2.ni $2, $vi16\n\t"
        ".set noreorder\n\t"
        "andi %0, $2, 0xC0\n\t"
        "bnez %0, 13f\n\t"
        "vnop\n\t"
        "sqc2 $vf5, 0x10(%2)\n\t"
        "sqc2 $vf6, 0x20(%2)\n\t"
        "sqc2 $vf8, 0x30(%2)\n\t"
        "sqc2 $vf10, 0x40(%2)\n\t"
        "lqc2 $vf3, 0x90(%1)\n\t"
        ".word 0x4BF718EA\n\t" /* vmul.xyzw $vf3, $vf3, $vf23 */
        ".word 0x4BE3197C\n\t" /* vftoi0.xyzw $vf3, $vf3 */
        "sqc2 $vf3, 0x60(%2)\n\t"
        ".word 0x4BD3B72C\n\t" /* vsub.xyz $vf28, $vf22, $vf19 */
        ".word 0x4BDCE7EA\n\t" /* vmul.xyz $vf31, $vf28, $vf28 */
        ".word 0x4B1FFFC1\n\t" /* vaddy.x $vf31, $vf31, $vf31y */
        ".word 0x4B1FFFC2\n\t" /* vaddz.x $vf31, $vf31, $vf31z */
        ".word 0x4A1F03BD\n\t" /* vsqrt      Q, $vf31x */
        ".word 0x4B0B0382\n\t" /* vaddz.x $vf14, $vf0, $vf11z */
        ".word 0x4BC9597D\n\t" /* vftoi4.xyz $vf9, $vf11 */
        "sqc2 $vf9, 0x70(%2)\n\t"
        ".word 0x4A4003C3\n\t" /* vaddw.z $vf15, $vf0, $vf0w */
        "vwaitq\n\t"
        ".word 0x4A400320\n\t" /* vaddq.z $vf12, $vf0, Q */
        ".word 0x4B6C03BC\n\t" /* vdiv Q, $vf0w, $vf12z */
        "vwaitq\n\t"
        ".word 0x4BC0E7DC\n\t" /* vmulq.xyz $vf31, $vf28, Q */
        "beqz %5, 1f\n\t"
        "nop\n\t"
        ".word 0x4B9FFFDA\n\t" /* vmulz.xy $vf31, $vf31, $vf31z */
        "1:\n\t"
        ".word 0x4B8DFFEA\n\t" /* vmul.xy $vf31, $vf31, $vf13 */
        ".word 0x4BD6FFDB\n\t" /* vmulw.xyz $vf31, $vf31, $vf22w */
        ".word 0x4B8BFFE8\n\t" /* vadd.xy $vf31, $vf31, $vf11 */
        ".word 0x4B8CFFEC\n\t" /* vsub.xy $vf31, $vf31, $vf12 */
        ".word 0x4B84FBDA\n\t" /* vmulz.xy $vf15, $vf31, $vf4z */
        "beqz %3, 3f\n\t"
        "nop\n\t"
        "beqz %4, 2f\n\t"
        "nop\n\t"
        "lqc2 $vf15, 0x0(%6)\n\t"
        "j 3f\n\t"
        "nop\n\t"
        "2:\n\t"
        "sqc2 $vf15, 0x0(%6)\n\t"
        "3:\n\t"
        "lqc2 $vf31, 0xE0(%1)\n\t"
        "beq $0, %7, 4f\n\t"
        "lqc2 $vf30, 0xF0(%1)\n\t"
        "lqc2 $vf29, 0x100(%1)\n\t"
        ".word 0x4B9F7BEC\n\t" /* vsub.xy $vf15, $vf15, $vf31 */
        ".word 0x4B9E7BEA\n\t" /* vmul.xy $vf15, $vf15, $vf30 */
        ".word 0x4B9D7BE8\n\t" /* vadd.xy $vf15, $vf15, $vf29 */
        "4:\n\t"
        ".word 0x4A5603C3\n\t" /* vaddw.z $vf15, $vf0, $vf22w */
        ".word 0x4B8F7BDA\n\t" /* vmulz.xy $vf15, $vf15, $vf15z */
        "sqc2 $vf15, 0x50(%2)\n\t"
        "lqc2 $vf30, 0xA0(%1)\n\t"
        ".word 0x4BF7F7AA\n\t" /* vmul.xyzw $vf30, $vf30, $vf23 */
        ".word 0x4BFEF17C\n\t" /* vftoi0.xyzw $vf30, $vf30 */
        "sqc2 $vf30, 0x90(%2)\n\t"
        ".word 0x4BD3AF2C\n\t" /* vsub.xyz $vf28, $vf21, $vf19 */
        ".word 0x4BDCE7EA\n\t" /* vmul.xyz $vf31, $vf28, $vf28 */
        ".word 0x4B1FFFC1\n\t" /* vaddy.x $vf31, $vf31, $vf31y */
        ".word 0x4B1FFFC2\n\t" /* vaddz.x $vf31, $vf31, $vf31z */
        ".word 0x4A1F03BD\n\t" /* vsqrt      Q, $vf31x */
        ".word 0x4A990382\n\t" /* vaddz.y $vf14, $vf0, $vf25z */
        ".word 0x4BC9C97D\n\t" /* vftoi4.xyz $vf9, $vf25 */
        "sqc2 $vf9, 0xA0(%2)\n\t"
        ".word 0x4A4003C3\n\t" /* vaddw.z $vf15, $vf0, $vf0w */
        "vwaitq\n\t"
        ".word 0x4A400320\n\t" /* vaddq.z $vf12, $vf0, Q */
        ".word 0x4B6C03BC\n\t" /* vdiv Q, $vf0w, $vf12z */
        "vwaitq\n\t"
        ".word 0x4BC0E7DC\n\t" /* vmulq.xyz $vf31, $vf28, Q */
        "beqz %5, 5f\n\t"
        "nop\n\t"
        ".word 0x4B9FFFDA\n\t" /* vmulz.xy $vf31, $vf31, $vf31z */
        "5:\n\t"
        ".word 0x4B8DFFEA\n\t" /* vmul.xy $vf31, $vf31, $vf13 */
        ".word 0x4BD5FFDB\n\t" /* vmulw.xyz $vf31, $vf31, $vf21w */
        ".word 0x4B99FFE8\n\t" /* vadd.xy $vf31, $vf31, $vf25 */
        ".word 0x4B8CFFEC\n\t" /* vsub.xy $vf31, $vf31, $vf12 */
        ".word 0x4B84FBDA\n\t" /* vmulz.xy $vf15, $vf31, $vf4z */
        "beqz %3, 7f\n\t"
        "nop\n\t"
        "beqz %4, 6f\n\t"
        "nop\n\t"
        "lqc2 $vf15, 0x10(%6)\n\t"
        "j 7f\n\t"
        "nop\n\t"
        "6:\n\t"
        "sqc2 $vf15, 0x10(%6)\n\t"
        "7:\n\t"
        "lqc2 $vf31, 0xE0(%1)\n\t"
        "beq $0, %7, 8f\n\t"
        "lqc2 $vf30, 0xF0(%1)\n\t"
        "lqc2 $vf29, 0x100(%1)\n\t"
        ".word 0x4B9F7BEC\n\t" /* vsub.xy $vf15, $vf15, $vf31 */
        ".word 0x4B9E7BEA\n\t" /* vmul.xy $vf15, $vf15, $vf30 */
        ".word 0x4B9D7BE8\n\t" /* vadd.xy $vf15, $vf15, $vf29 */
        "8:\n\t"
        ".word 0x4A5503C3\n\t" /* vaddw.z $vf15, $vf0, $vf21w */
        ".word 0x4B8F7BDA\n\t" /* vmulz.xy $vf15, $vf15, $vf15z */
        "sqc2 $vf15, 0x80(%2)\n\t"
        "lqc2 $vf30, 0xB0(%1)\n\t"
        ".word 0x4BF7F7AA\n\t" /* vmul.xyzw $vf30, $vf30, $vf23 */
        ".word 0x4BFEF17C\n\t" /* vftoi0.xyzw $vf30, $vf30 */
        "sqc2 $vf30, 0xC0(%2)\n\t"
        ".word 0x4BD3A72C\n\t" /* vsub.xyz $vf28, $vf20, $vf19 */
        ".word 0x4BDCE7EA\n\t" /* vmul.xyz $vf31, $vf28, $vf28 */
        ".word 0x4B1FFFC1\n\t" /* vaddy.x $vf31, $vf31, $vf31y */
        ".word 0x4B1FFFC2\n\t" /* vaddz.x $vf31, $vf31, $vf31z */
        ".word 0x4A1F03BD\n\t" /* vsqrt      Q, $vf31x */
        ".word 0x4A5A0382\n\t" /* vaddz.z $vf14, $vf0, $vf26z */
        ".word 0x4BC9D17D\n\t" /* vftoi4.xyz $vf9, $vf26 */
        "sqc2 $vf9, 0xD0(%2)\n\t"
        ".word 0x4A4003C3\n\t" /* vaddw.z $vf15, $vf0, $vf0w */
        "vwaitq\n\t"
        ".word 0x4A400320\n\t" /* vaddq.z $vf12, $vf0, Q */
        ".word 0x4B6C03BC\n\t" /* vdiv Q, $vf0w, $vf12z */
        "vwaitq\n\t"
        ".word 0x4BC0E7DC\n\t" /* vmulq.xyz $vf31, $vf28, Q */
        "beqz %5, 9f\n\t"
        "nop\n\t"
        ".word 0x4B9FFFDA\n\t" /* vmulz.xy $vf31, $vf31, $vf31z */
        "9:\n\t"
        ".word 0x4B8DFFEA\n\t" /* vmul.xy $vf31, $vf31, $vf13 */
        ".word 0x4BD4FFDB\n\t" /* vmulw.xyz $vf31, $vf31, $vf20w */
        ".word 0x4B9AFFE8\n\t" /* vadd.xy $vf31, $vf31, $vf26 */
        ".word 0x4B8CFFEC\n\t" /* vsub.xy $vf31, $vf31, $vf12 */
        ".word 0x4B84FBDA\n\t" /* vmulz.xy $vf15, $vf31, $vf4z */
        "beqz %3, 11f\n\t"
        "nop\n\t"
        "beqz %4, 10f\n\t"
        "nop\n\t"
        "lqc2 $vf15, 0x20(%6)\n\t"
        "j 11f\n\t"
        "nop\n\t"
        "10:\n\t"
        "sqc2 $vf15, 0x20(%6)\n\t"
        "11:\n\t"
        "lqc2 $vf31, 0xE0(%1)\n\t"
        "beq $0, %7, 12f\n\t"
        "lqc2 $vf30, 0xF0(%1)\n\t"
        "lqc2 $vf29, 0x100(%1)\n\t"
        ".word 0x4B9F7BEC\n\t" /* vsub.xy $vf15, $vf15, $vf31 */
        ".word 0x4B9E7BEA\n\t" /* vmul.xy $vf15, $vf15, $vf30 */
        ".word 0x4B9D7BE8\n\t" /* vadd.xy $vf15, $vf15, $vf29 */
        "12:\n\t"
        ".word 0x4A5403C3\n\t" /* vaddw.z $vf15, $vf0, $vf20w */
        ".word 0x4B8F7BDA\n\t" /* vmulz.xy $vf15, $vf15, $vf15z */
        "sqc2 $vf15, 0xB0(%2)\n\t"
        ".word 0x4A8E77D4\n\t" /* vminix.y $vf31, $vf14, $vf14x */
        ".word 0x4A5F77D5\n\t" /* vminiy.z $vf31, $vf14, $vf31y */
        ".word 0x4BFFF97D\n\t" /* vftoi4.xyzw $vf31, $vf31 */
        "sqc2 $vf31, 0xC0(%1)\n\t"
        "add %0, $0, $0\n\t"
        "13:\n\t"
        ".set reorder"
            : "=&r"(clip)
            : "r"(p), "r"(out), "r"(a4), "r"(a5), "r"(a6), "r"(q), "r"(flag)
            : "$2", "memory");
            if (clip == 0) {
                ot_add_4096_002BA250(out, 0xE, *(s32 *)(p + 0xC8) / 0x3000, 0);
                out += 0xE0;
            }
            data += 0x14;
            q = *(u8 **)(p + 0xD0) + 0x30;
            *(u8 **)(p + 0xD0) = q;
        } }
    } while ((s8)hdr[1] != -1);
    *(u8 **)(s + 0x18) = out;
    *(u8 **)(s + 0x38) = q;
    op_spr_free(0x120);
}

typedef struct {
    f32 f[8];
    s32 v0[4];
    s32 v1[4];
    s32 v2[4];
} Sp_0027A340;

typedef struct {
    s16 x;
    s16 y;
    s16 z;
} V3_0027A340;

typedef struct {
    f32 out[3];
    u16 i0;
    u16 i1;
    u16 i2;
    u16 pad;
    u16 u0;
    u16 t0;
    u16 u1;
    u16 t1;
    u16 u2;
    u16 t2;
} Tri_0027A340;

typedef struct {
    f32 *mat;
    u8 *x4;
    s32 x8;
    u8 *xC;
    u8 *x10;
    s32 x14;
    f32 *x18;
    f32 *x1C;
    f32 *x20;
    s32 x24;
} Args_0027A340;

typedef struct {
    u8 pad0[0x1C];
    u8 *x1C;
} Ent_0027A340;

typedef struct {
    s32 x0;
    u8 *x4;
    u8 pad8[8];
} Src_0027A340;

extern char D_004862C0[], D_004862D0[], D_004862E0[], D_004862F0[], D_004862F8[], D_00486300[], D_00486308[];
void ppp_uv_triangle_scan_draw_0027AC38(); /* defined below with its own argument type */

static inline double Abs_0027A340(double x) {
    if (x < 0) x = 0 - x;
    return x;
}

void ppp_uv_triangle_mesh_draw_0027A340(u8 *a, u8 *b, u8 *c) {
    Args_0027A340 args;
    f32 mat[16];
    f32 v70[4];
    f32 v80[4];
    f32 m90[16];
    Ent_0027A340 *tb;

    if (D_005568B4 == 0 && *(s32 *)(a + 0xC) == *(s32 *)b && *(s32 *)(a + 0xC) == 0) {
        Sp_0027A340 *s;
        u8 *e;
        V3_0027A340 *verts;
        u8 *p;

        if (*(s32 *)(b + 0x24) == 0xFFFF) return;
        if (*(s32 *)(b + 0x28) == 0xFFFF) return;
        s = (Sp_0027A340 *)op_spr_alloc(0x50);
        e = (*(Ent_0027A340 **)(D_00556614 + 0x20))[*(s32 *)(b + 0x24)].x1C;
        verts = (V3_0027A340 *)(e + *(s32 *)(e + 8));
        e = (*(Ent_0027A340 **)(D_00556614 + 0x20))[*(s32 *)(b + 0x28)].x1C;
        p = e + *(s32 *)(e + 4);
        do {
            s32 count;
            Tri_0027A340 *q;

            q = (Tri_0027A340 *)(p + 0x10);
            count = *(s16 *)(p + 2);
            if ((s8)p[1] != 2) {
                op_spr_free(0x50);
                return;
            }
            p = (u8 *)(q + count);
            for (; count > 0; count--, q++) {
                u16 t0, t1, t2;
                V3_0027A340 *v;
                s32 w;

                s->f[0] = q->u2 - q->u1;
                s->f[4] = q->u0 - (t2 = q->u2);
                s->v0[0] = (f32)((t1 = q->u1) - (t0 = q->u0));
                s->f[1] = Abs_0027A340(s->f[0]);
                s->f[5] = Abs_0027A340(s->f[4]);
                w = s->v0[0];
                s->v0[1] = Abs_0027A340(w);
                if (s->f[5] > s->f[1]) {
                    if (s->f[5] < s->v0[1]) goto z;
                    s->f[0] = s->f[4];
                    s->f[1] = q->t0 - q->t2;
                    s->f[4] = t1 - t2;
                    s->f[6] = q->t1 - q->t2;
                    s->f[5] = s->f[4] * s->f[1] / s->f[0];
                    v = &verts[q->i1];
                    s->v0[0] = v->x;
                    s->v0[1] = v->y;
                    s->v0[2] = v->z;
                    v = &verts[q->i0];
                    s->v1[0] = v->x;
                    s->v1[1] = v->y;
                    s->v1[2] = v->z;
                    v = &verts[q->i2];
                    s->v2[0] = v->x;
                    s->v2[1] = v->y;
                    s->v2[2] = v->z;
                    if (count == *(s32 *)(b + 0x3C)) printf(D_004862F0);
                } else if (s->f[1] < s->v0[1]) {
                z:
                    s->f[0] = w;
                    s->f[1] = q->t1 - q->t0;
                    s->f[4] = t2 - t0;
                    s->f[6] = q->t2 - q->t0;
                    s->f[5] = s->f[4] * s->f[1] / s->f[0];
                    v = &verts[q->i2];
                    s->v0[0] = v->x;
                    s->v0[1] = v->y;
                    s->v0[2] = v->z;
                    v = &verts[q->i1];
                    s->v1[0] = v->x;
                    s->v1[1] = v->y;
                    s->v1[2] = v->z;
                    v = &verts[q->i0];
                    s->v2[0] = v->x;
                    s->v2[1] = v->y;
                    s->v2[2] = v->z;
                    if (count == *(s32 *)(b + 0x3C)) printf(D_004862F8);
                } else {
                    s->f[1] = q->t2 - q->t1;
                    s->f[4] = t0 - t1;
                    s->f[6] = q->t0 - q->t1;
                    s->f[5] = s->f[4] * s->f[1] / s->f[0];
                    v = &verts[q->i0];
                    s->v0[0] = v->x;
                    s->v0[1] = v->y;
                    s->v0[2] = v->z;
                    v = &verts[q->i2];
                    s->v1[0] = v->x;
                    s->v1[1] = v->y;
                    s->v1[2] = v->z;
                    v = &verts[q->i1];
                    s->v2[0] = v->x;
                    s->v2[1] = v->y;
                    s->v2[2] = v->z;
                    if (count == *(s32 *)(b + 0x3C)) printf(D_00486300);
                }
                if (count == *(s32 *)(b + 0x3C)) {
                    __asm__ volatile(""); /* only to reproduce the original: keeps the branch delay slot empty */
                    printf(D_004862C0, q->u0, q->t0);
                    printf(D_004862D0, q->u1, q->t1);
                    printf(D_004862E0, q->u2, q->t2);
                }
                __asm__ volatile(
                    ".set noreorder\n\t"
                    "lqc2 $vf30, 0x0(%0)\n\t"
                    ".word 0x4B9EF72A\n\t" /* vmul.xy $vf28, $vf30, $vf30 */
                    ".word 0x4B1CE701\n\t" /* vaddy.x $vf28, $vf28, $vf28y */
                    ".word 0x4A1C03BD\n\t" /* vsqrt Q, $vf28x */
                    "lqc2 $vf31, 0x10(%0)\n\t"
                    ".word 0x4B9FFEEA\n\t" /* vmul.xy $vf27, $vf31, $vf31 */
                    ".word 0x4B1BDEC1\n\t" /* vaddy.x $vf27, $vf27, $vf27y */
                    ".word 0x4BEBFB3C\n\t" /* vmove.xyzw $vf11, $vf31 */
                    "vwaitq\n\t"
                    ".word 0x4B000760\n\t" /* vaddq.x $vf29, $vf0, Q */
                    ".word 0x4A1B03BD\n\t" /* vsqrt Q, $vf27x */
                    "lqc2 $vf20, 0x20(%0)\n\t"
                    "lqc2 $vf21, 0x30(%0)\n\t"
                    "lqc2 $vf22, 0x40(%0)\n\t"
                    ".word 0x4BF4A13C\n\t" /* vitof0.xyzw $vf20, $vf20 */
                    ".word 0x4BF5A93C\n\t" /* vitof0.xyzw $vf21, $vf21 */
                    ".word 0x4BF6B13C\n\t" /* vitof0.xyzw $vf22, $vf22 */
                    "vwaitq\n\t"
                    ".word 0x4A800760\n\t" /* vaddq.y $vf29, $vf0, Q */
                    ".word 0x4A3DEBBC\n\t" /* vdiv Q, $vf29y, $vf29x */
                    "vwaitq\n\t"
                    ".word 0x4A400760\n\t" /* vaddq.z $vf29, $vf0, Q */
                    ".word 0x4A7D03BC\n\t" /* vdiv Q, $vf0w, $vf29x */
                    ".word 0x4BD6AD6C\n\t" /* vsub.xyz $vf21, $vf21, $vf22 */
                    ".word 0x4BDDAD5A\n\t" /* vmulz.xyz $vf21, $vf21, $vf29z */
                    "vwaitq\n\t"
                    ".word 0x4B80F79C\n\t" /* vmulq.xy $vf30, $vf30, Q */
                    ".word 0x4AFD03BC\n\t" /* vdiv Q, $vf0w, $vf29y */
                    "vwaitq\n\t"
                    ".word 0x4B80FFDC\n\t" /* vmulq.xy $vf31, $vf31, Q */
                    ".word 0x4B9FF7AA\n\t" /* vmul.xy $vf30, $vf30, $vf31 */
                    ".word 0x4B1EF781\n\t" /* vaddy.x $vf30, $vf30, $vf30y */
                    ".word 0x4BDEAD58\n\t" /* vmulx.xyz $vf21, $vf21, $vf30x */
                    ".word 0x4BD5B568\n\t" /* vadd.xyz $vf21, $vf22, $vf21 */
                    ".word 0x4BD4ADAC\n\t" /* vsub.xyz $vf22, $vf21, $vf20 */
                    ".word 0x4A8B5806\n\t" /* vsubz.y $vf0, $vf11, $vf11z */
                    "vnop\n\t"
                    "vnop\n\t"
                    "vnop\n\t"
                    "vnop\n\t"
                    "vnop\n\t"
                    "cfc2.ni $2, $vi17\n\t"
                    ".set noreorder\n\t"
                    "andi $2, $2, 0x40\n\t"
                    "beqz $2, 1f\n\t"
                    "nop\n\t"
                    "vnop\n\t"
                    ".word 0x4B0007C7\n\t" /* vsubw.x $vf31, $vf0, $vf0w */
                    ".word 0x4BDFB598\n" /* vmulx.xyz $vf22, $vf22, $vf31x */
                    "1:\n\t"
                    ".word 0x4BD6B56A\n\t" /* vmul.xyz $vf21, $vf22, $vf22 */
                    ".word 0x4B15AD41\n\t" /* vaddy.x $vf21, $vf21, $vf21y */
                    ".word 0x4B15AD42\n\t" /* vaddz.x $vf21, $vf21, $vf21z */
                    ".word 0x4A1503BD\n\t" /* vsqrt Q, $vf21x */
                    "vwaitq\n\t"
                    ".word 0x4B000560\n\t" /* vaddq.x $vf21, $vf0, Q */
                    ".word 0x4A7503BC\n\t" /* vdiv Q, $vf0w, $vf21x */
                    "vwaitq\n\t"
                    ".word 0x4BC0B59C\n\t" /* vmulq.xyz $vf22, $vf22, Q */
                    "sqc2 $vf22, 0x20(%0)\n\t"
                    ".set reorder"
                    : : "r"(s) : "$2");
                q->out[0] = *(f32 *)&s->v0[0];
                q->out[1] = *(f32 *)&s->v0[1];
                q->out[2] = *(f32 *)&s->v0[2];
                if (count == *(s32 *)(b + 0x3C)) printf(D_00486308, (double)q->out[0], (double)q->out[1], (double)q->out[2]);
            }
        } while ((s8)p[1] != -1);
        op_spr_free(0x50);
    }

    if (*(s32 *)(b + 0x24) != 0xFFFF && *(s32 *)(b + 0x28) != 0xFFFF) {
        u8 *src;
        u32 n = *(u32 *)(b + 0x2C);

        if (n != 0xFFFFFFFF) {
            src = (*(Src_0027A340 **)(D_00556610 + 0x3C))[n].x4 + (*(s32 *)(b + 0x30) + 0xA0);
        } else {
            src = D_00566840;
        }
        if (src != D_00566840) {
            s16 *h;

            h = (s16 *)(a + (*(s32 *)(*(u8 **)(c + 0xC) + 4) + 0xA0));
            v70[0] = h[0] >> 7;
            v70[1] = h[1] >> 7;
            v70[2] = h[2] >> 7;
            v70[3] = h[3] >> 7;
            sceVu0ScaleVector(v70, v70, 1.0f / 128);
            sceVu0MulMatrix(mat, D_00556620, a + 0x10);
            sceVu0SubVector((s32 *)v80, (s32)(mat + 12), (s32)src);
            sceVu0Normalize((s32)v80, (s32)v80);
            tb = *(Ent_0027A340 **)(D_00556614 + 0x20);
            args.mat = mat;
            args.xC = tb[*(s32 *)(b + 0x24)].x1C;
            args.x4 = a + 0x50;
            args.x10 = tb[*(s32 *)(b + 0x28)].x1C;
            args.x18 = v70;
            args.x1C = v70;
            args.x8 = D_005568C8;
            sceVu0InversMatrix(m90, mat);
            sceVu0ApplyMatrix(v80, m90, v80);
            sceVu0Normalize((s32)v80, (s32)v80);
            args.x20 = v80;
            args.x24 = *(s32 *)(b + 0x3C);
            ppp_uv_triangle_scan_draw_0027AC38(&args);
            D_005568C8 = args.x8;
        }
    }
}

void stub_ppp_0027AC28(void) {
}

void stub_ppp_0027AC30(void) {
}

extern s32 D_00382BF0;
extern char D_00486288[];
extern char D_00486290[];
extern char D_004862A0[];
extern char D_004862B0[];
extern char D_004862C0[];
extern char D_004862D0[];
extern char D_004862E0[];

typedef struct { s16 x, y, z; } V_0027AC38;
typedef struct { u8 b0; s8 b1; s16 h2; u32 pad4; u64 tex; } H_0027AC38;
typedef struct { u8 col[12]; u16 v[3]; u16 pad12; u16 uv[6]; u16 n[3]; u16 pad26; } P_0027AC38;
typedef struct { void *m; void *mtx; u8 *out; u8 *mdl; u8 *anm; u32 pad14; void *p18; void *p1C; void *p20; s32 dbg; } A_0027AC38;
typedef struct {
    u64 g[22];
    s32 pos[3][4];
    f32 col[3][4];
    s32 tex[4];
    s32 uv[3][4];
    f32 nrm[4];
    s32 nv[3][4];
    u64 tag[2];
} S_0027AC38;

void ppp_uv_triangle_scan_draw_0027AC38(A_0027AC38 *a) {
    u8 *mdl = a->mdl;
    u8 *anm = a->anm;
    u8 *cur = anm + *(s32 *)(anm + 4);
    u8 *s = mdl + *(s32 *)(mdl + 4);
    V_0027AC38 *verts = (V_0027AC38 *)(mdl + *(s32 *)(mdl + 8));
    V_0027AC38 *norms = (V_0027AC38 *)(mdl + *(s32 *)(mdl + 0xC));
    u8 *out = a->out;
    S_0027AC38 *sc = (S_0027AC38 *)op_spr_alloc(0x1A0);

    sc->g[0] = 0xE02DC00000000001ULL;
    sc->g[1] = 0x412412412EEEEEULL;
    sc->g[3] = 6;
    sc->g[4] = 0x53001;
    sc->g[5] = 0x47;
    sc->g[6] = 0x8000000064ULL;
    sc->g[7] = 0x42;
    sc->g[8] = 0x61;
    sc->g[9] = 0x14;
    sc->g[10] = 0;
    sc->g[11] = 8;
    sc->g[12] = 0x8000000068ULL;
    sc->g[13] = 0x42;
    sc->g[15] = 6;
    sc->g[16] = 0xB029C00000000001ULL;
    sc->g[17] = 0x412412412EEULL;
    sc->g[18] = 0xB029C00000008001ULL;
    sc->g[19] = 0x412412412EEULL;
    sc->g[20] = 0x8000000062ULL;
    sc->g[21] = 0x42;
    sc->tag[0] = 0x4C00000008001ULL;
    sc->tag[1] = 0x4141414141414141ULL;

    __asm__ volatile(
        ".set noreorder\n\t"
        "lui $2, 0x4580\n\t"
        "qmtc2.ni $2, $vf31\n\t"
        ".word 0x4B9F0580\n\t" /* vaddx.xy $vf22, $vf0, $vf31x */
        "lui $2, 0x3F00\n\t"
        "qmtc2.ni $2, $vf31\n\t"
        ".word 0x4A5F0580\n\t" /* vaddx.z $vf22, $vf0, $vf31x */
        ".word 0x4B0007C7\n\t" /* vsubw.x $vf31, $vf0, $vf0w */
        ".word 0x4A36FB3D\n\t" /* vmr32.w $vf22, $vf31 */
        "lqc2 $vf1, 0x0(%0)\n\t"
        ".word 0x4BC10FEA\n\t" /* vmul.xyz $vf31, $vf1, $vf1 */
        ".word 0x4B1FFFC1\n\t" /* vaddy.x $vf31, $vf31, $vf31y */
        ".word 0x4B1FFFC2\n\t" /* vaddz.x $vf31, $vf31, $vf31z */
        ".word 0x4A1F03BD\n\t" /* vsqrt Q, $vf31x */
        "vwaitq\n\t"
        ".word 0x4B0007E0\n\t" /* vaddq.x $vf31, $vf0, Q */
        ".word 0x4A7F03BC\n\t" /* vdiv Q, $vf0w, $vf31x */
        "vwaitq\n\t"
        ".word 0x4BC0085C\n\t" /* vmulq.xyz $vf1, $vf1, Q */
        "lqc2 $vf2, 0x10(%0)\n\t"
        ".word 0x4BC217EA\n\t" /* vmul.xyz $vf31, $vf2, $vf2 */
        ".word 0x4B1FFFC1\n\t" /* vaddy.x $vf31, $vf31, $vf31y */
        ".word 0x4B1FFFC2\n\t" /* vaddz.x $vf31, $vf31, $vf31z */
        ".word 0x4A1F03BD\n\t" /* vsqrt Q, $vf31x */
        "vwaitq\n\t"
        ".word 0x4B0007E0\n\t" /* vaddq.x $vf31, $vf0, Q */
        ".word 0x4A7F03BC\n\t" /* vdiv Q, $vf0w, $vf31x */
        "vwaitq\n\t"
        ".word 0x4BC0109C\n\t" /* vmulq.xyz $vf2, $vf2, Q */
        "lqc2 $vf3, 0x20(%0)\n\t"
        ".word 0x4BC31FEA\n\t" /* vmul.xyz $vf31, $vf3, $vf3 */
        ".word 0x4B1FFFC1\n\t" /* vaddy.x $vf31, $vf31, $vf31y */
        ".word 0x4B1FFFC2\n\t" /* vaddz.x $vf31, $vf31, $vf31z */
        ".word 0x4A1F03BD\n\t" /* vsqrt Q, $vf31x */
        "vwaitq\n\t"
        ".word 0x4B0007E0\n\t" /* vaddq.x $vf31, $vf0, Q */
        ".word 0x4A7F03BC\n\t" /* vdiv Q, $vf0w, $vf31x */
        "vwaitq\n\t"
        ".word 0x4BC018DC\n\t" /* vmulq.xyz $vf3, $vf3, Q */
        "lqc2 $vf16, 0x0(%1)\n\t"
        "lqc2 $vf17, 0x10(%1)\n\t"
        "lqc2 $vf18, 0x20(%1)\n\t"
        "lqc2 $vf19, 0x30(%1)\n\t"
        "lqc2 $vf26, 0x0(%4)\n\t"
        ".word 0x4BF6D69B\n\t" /* vmulw.xyzw $vf26, $vf26, $vf22w */
        "lqc2 $vf4, 0xF0(%5)\n\t"
        ".word 0x4A6403BC\n\t" /* vdiv Q, $vf0w, $vf4x */
        "vwaitq\n\t"
        ".word 0x4B000120\n\t" /* vaddq.x $vf4, $vf0, Q */
        ".word 0x4AE403BC\n\t" /* vdiv Q, $vf0w, $vf4y */
        "vwaitq\n\t"
        ".word 0x4A800120\n\t" /* vaddq.y $vf4, $vf0, Q */
        "lqc2 $vf5, 0x0(%5)\n\t"
        "lqc2 $vf7, 0x20(%5)\n\t"
        "lqc2 $vf8, 0x30(%5)\n\t"
        "lqc2 $vf9, 0x40(%5)\n\t"
        "lqc2 $vf10, 0x50(%5)\n\t"
        "lqc2 $vf11, 0x60(%5)\n\t"
        "lqc2 $vf13, 0x80(%5)\n\t"
        "lqc2 $vf14, 0x90(%5)\n\t"
        "lqc2 $vf15, 0xA0(%5)\n\t"
        "lqc2 $vf23, 0x0(%2)\n\t"
        "lqc2 $vf24, 0x0(%3)\n\t"
        ".set reorder\n\t"
        : : "r"(a->m), "r"(a->mtx), "r"(a->p18), "r"(a->p1C), "r"(a->p20), "r"(sc) : "$2", "memory");

    do {
        P_0027AC38 *p = (P_0027AC38 *)(s + 0x10);
        u8 *fp = cur + 0x10;
        s16 n = ((H_0027AC38 *)s)->h2;
        u64 tex;
        s32 f;

        if (((H_0027AC38 *)s)->b1 != 3 || ((s8 *)cur)[1] != 2) {
            op_spr_free(0x1A0);
            return;
        }
        tex = ((H_0027AC38 *)s)->tex;
        s = (u8 *)p + n * 0x28;
        sc->g[14] = tex;
        sc->g[2] = *(u64 *)(cur + 8);
        cur = fp + n * 0x20;
        sc->tex[0] = 1 << (s32)((tex >> 26) & 0xF);
        sc->tex[1] = 1 << (s32)((tex >> 30) & 0xF);
        __asm__ volatile(
            "lqc2 $vf6, 0x10(%0)\n\t"
            "lqc2 $vf12, 0x70(%0)\n\t"
            : : "r"(sc) : "memory");

        for (; n > 0; n--) {
            V_0027AC38 *v;
            u16 i0 = p->v[0];
            u16 i1 = p->v[1];
            u16 i2 = p->v[2];

            v = &verts[i0];
            sc->pos[0][0] = v->x;
            sc->pos[0][1] = v->y;
            sc->pos[0][2] = v->z;
            v = &verts[i1];
            sc->pos[1][0] = v->x;
            sc->pos[1][1] = v->y;
            sc->pos[1][2] = v->z;
            v = &verts[i2];
            sc->pos[2][0] = v->x;
            sc->pos[2][1] = v->y;
            sc->pos[2][2] = v->z;
            if (n == a->dbg && ({ register s32 d asm("$2") = D_00382BF0; d != n; })) { /* pinned only for the lui/lw register choice */
                printf(D_00486288);
                printf(D_00486290, sc->pos[0][0], sc->pos[0][1], sc->pos[0][2]);
                printf(D_004862A0, sc->pos[1][0], sc->pos[1][1], sc->pos[1][2]);
                printf(D_004862B0, sc->pos[2][0], sc->pos[2][1], sc->pos[2][2]);
            }
            v = &norms[p->n[0]];
            sc->nv[0][0] = v->x;
            sc->nv[0][1] = v->y;
            sc->nv[0][2] = v->z;
            v = &norms[p->n[1]];
            sc->nv[1][0] = v->x;
            sc->nv[1][1] = v->y;
            sc->nv[1][2] = v->z;
            v = &norms[p->n[2]];
            sc->nv[2][0] = v->x;
            sc->nv[2][1] = v->y;
            sc->nv[2][2] = v->z;
            sc->col[0][0] = p->col[0];
            sc->col[0][1] = p->col[1];
            sc->col[0][2] = p->col[2];
            sc->col[0][3] = p->col[3];
            sc->col[1][0] = p->col[4];
            sc->col[1][1] = p->col[5];
            sc->col[1][2] = p->col[6];
            sc->col[1][3] = p->col[7];
            sc->col[2][0] = p->col[8];
            sc->col[2][1] = p->col[9];
            sc->col[2][2] = p->col[10];
            sc->col[2][3] = p->col[11];
            sc->uv[0][0] = p->uv[0];
            sc->uv[0][1] = p->uv[1];
            sc->uv[1][0] = p->uv[2];
            sc->uv[1][1] = p->uv[3];
            sc->uv[2][0] = p->uv[4];
            sc->uv[2][1] = p->uv[5];
            sc->nrm[0] = ((f32 *)fp)[0];
            sc->nrm[1] = ((f32 *)fp)[1];
            sc->nrm[2] = ((f32 *)fp)[2];
            if (n == a->dbg && ({ register s32 d asm("$2") = D_00382BF0; d != n; })) { /* pinned only for the lui/lw register choice */
                printf(D_004862C0, sc->uv[0][0], sc->uv[0][1]);
                printf(D_004862D0, sc->uv[1][0], sc->uv[1][1]);
                printf(D_004862E0, sc->uv[2][0], sc->uv[2][1]);
            }
            __asm__ volatile(
        ".set noreorder\n\t"
        "sqc2 $vf5, 0x0(%1)\n\t"
        "sqc2 $vf12, 0x10(%1)\n\t"
        "sqc2 $vf7, 0x20(%1)\n\t"
        "sqc2 $vf8, 0x30(%1)\n\t"
        "sqc2 $vf9, 0x40(%1)\n\t"
        "sqc2 $vf10, 0x50(%1)\n\t"
        "sqc2 $vf13, 0xF0(%1)\n\t"
        "sqc2 $vf6, 0x100(%1)\n\t"
        "sqc2 $vf11, 0x110(%1)\n\t"
        "sqc2 $vf14, 0x1B0(%1)\n\t"
        "sqc2 $vf15, 0x1C0(%1)\n\t"
        "sqc2 $vf6, 0x1D0(%1)\n\t"
        "lqc2 $vf31, 0x0(%2)\n\t"
        "sqc2 $vf31, 0x270(%1)\n\t"
        "lqc2 $vf28, 0x150(%3)\n\t"
        "lqc2 $vf31, 0xB0(%3)\n\t"
        ".word 0x4BFFF93C\n\t" /* vitof0.xyzw $vf31, $vf31 */
        ".word 0x4BF6FFDA\n\t" /* vmulz.xyzw $vf31, $vf31, $vf22z */
        ".word 0x4BFF81BC\n\t" /* vmulax.xyzw ACC, $vf16, $vf31x */
        ".word 0x4BFF88BD\n\t" /* vmadday.xyzw ACC, $vf17, $vf31y */
        ".word 0x4BFF90BE\n\t" /* vmaddaz.xyzw ACC, $vf18, $vf31z */
        ".word 0x4BE09F4B\n\t" /* vmaddw.xyzw $vf29, $vf19, $vf0w */
        ".word 0x4BFD03BC\n\t" /* vdiv Q, $vf0w, $vf29w */
        "lqc2 $vf31, 0xE0(%3)\n\t"
        ".word 0x4BF7FFEA\n\t" /* vmul.xyzw $vf31, $vf31, $vf23 */
        ".word 0x4BFEF97C\n\t" /* vftoi0.xyzw $vf30, $vf31 */
        "sqc2 $vf30, 0x130(%1)\n\t"
        "sqc2 $vf30, 0x1F0(%1)\n\t"
        "lqc2 $vf27, 0x160(%3)\n\t"
        ".word 0x4BFBD93E\n\t" /* vitof12.xyzw $vf27, $vf27 */
        ".word 0x4BDADFAA\n\t" /* vmul.xyz $vf30, $vf27, $vf26 */
        ".word 0x4B1EF781\n\t" /* vaddy.x $vf30, $vf30, $vf30y */
        ".word 0x4B1EF782\n\t" /* vaddz.x $vf30, $vf30, $vf30z */
        ".word 0x4B16F79A\n\t" /* vmulz.x $vf30, $vf30, $vf22z */
        ".word 0x4B16F782\n\t" /* vaddz.x $vf30, $vf30, $vf22z */
        ".word 0x4BFEFFD8\n\t" /* vmulx.xyzw $vf31, $vf31, $vf30x */
        ".word 0x4BFFF97C\n\t" /* vftoi0.xyzw $vf31, $vf31 */
        "sqc2 $vf31, 0x70(%1)\n\t"
        ".word 0x4BC0EF9C\n\t" /* vmulq.xyz $vf30, $vf29, Q */
        "ctc2.ni $0, $vi16\n\t"
        ".word 0x4A20E82C\n\t" /* vsub.w $vf0, $vf29, $vf0 */
        ".word 0x4B80F02C\n\t" /* vsub.xy $vf0, $vf30, $vf0 */
        ".word 0x4B9EB02C\n\t" /* vsub.xy $vf0, $vf22, $vf30 */
        "vnop\n\t"
        "vnop\n\t"
        "vnop\n\t"
        "vnop\n\t"
        "vnop\n\t"
        ".set reorder\n\t"
        "cfc2.ni %0, $vi16"
                : "=r"(f) : "r"(out + 0x10), "r"(sc->tag), "r"(sc) : "memory");
            f &= 0xC0;
            if (f) goto next;
            __asm__ volatile(
        ".set noreorder\n\t"
        "vnop\n\t"
        ".word 0x4B1E0642\n\t" /* vaddz.x $vf25, $vf0, $vf30z */
        ".word 0x4BFFF17D\n\t" /* vftoi4.xyzw $vf31, $vf30 */
        "sqc2 $vf31, 0x80(%1)\n\t"
        "sqc2 $vf31, 0x140(%1)\n\t"
        "sqc2 $vf31, 0x200(%1)\n\t"
        "lqc2 $vf30, 0x120(%2)\n\t"
        ".word 0x4BFEF13E\n\t" /* vitof12.xyzw $vf30, $vf30 */
        ".word 0x4A4007A0\n\t" /* vaddq.z $vf30, $vf0, Q */
        ".word 0x4B80F79C\n\t" /* vmulq.xy $vf30, $vf30, Q */
        "sqc2 $vf30, 0x60(%1)\n\t"
        "sqc2 $vf30, 0x120(%1)\n\t"
        ".word 0x4BFC0568\n\t" /* vadd.xyzw $vf21, $vf0, $vf28 */
        ".word 0x4BFB0628\n\t" /* vadd.xyzw $vf24, $vf0, $vf27 */
        ".word 0x4BDCDAFE\n\t" /* vopmula.xyz ACC, $vf27, $vf28 */
        ".word 0x4BDBE52E\n\t" /* vopmsub.xyz $vf20, $vf28, $vf27 */
        ".word 0x4BFAA1BC\n\t" /* vmulax.xyzw ACC, $vf20, $vf26x */
        ".word 0x4BFAA8BD\n\t" /* vmadday.xyzw ACC, $vf21, $vf26y */
        ".word 0x4BFAC74A\n\t" /* vmaddz.xyzw $vf29, $vf24, $vf26z */
        ".word 0x4B84EFEA\n\t" /* vmul.xy $vf31, $vf29, $vf4 */
        ".word 0x4B80FFDC\n\t" /* vmulq.xy $vf31, $vf31, Q */
        ".word 0x4A2007C3\n\t" /* vaddw.w $vf31, $vf0, $vf0w */
        ".word 0x4B9FFFDB\n\t" /* vmulw.xy $vf31, $vf31, $vf31w */
        ".word 0x4B9FF7A8\n\t" /* vadd.xy $vf30, $vf30, $vf31 */
        "sqc2 $vf30, 0x1E0(%1)\n\t"
        "lqc2 $vf31, 0xB0(%2)\n\t"
        ".word 0x4BFFF93C\n\t" /* vitof0.xyzw $vf31, $vf31 */
        "lqc2 $vf27, 0x160(%2)\n\t"
        ".word 0x4BFBD93E\n\t" /* vitof12.xyzw $vf27, $vf27 */
        ".word 0x4BD6DED8\n\t" /* vmulx.xyz $vf27, $vf27, $vf22x */
        ".word 0x4BD6DEDA\n\t" /* vmulz.xyz $vf27, $vf27, $vf22z */
        ".word 0x4BD6DEDA\n\t" /* vmulz.xyz $vf27, $vf27, $vf22z */
        ".word 0x4BDBFFE8\n\t" /* vadd.xyz $vf31, $vf31, $vf27 */
        ".word 0x4BFF81BC\n\t" /* vmulax.xyzw ACC, $vf16, $vf31x */
        ".word 0x4BFF88BD\n\t" /* vmadday.xyzw ACC, $vf17, $vf31y */
        ".word 0x4BFF90BE\n\t" /* vmaddaz.xyzw ACC, $vf18, $vf31z */
        ".word 0x4BE09F4B\n\t" /* vmaddw.xyzw $vf29, $vf19, $vf0w */
        ".word 0x4BFD03BC\n\t" /* vdiv Q, $vf0w, $vf29w */
        "vwaitq\n\t"
        ".word 0x4BC0EF9C\n\t" /* vmulq.xyz $vf30, $vf29, Q */
        ".word 0x4BFFF17D\n\t" /* vftoi4.xyzw $vf31, $vf30 */
        "sqc2 $vf31, 0x2B0(%1)\n\t"
        "lui $2, 0x4300\n\t"
        "qmtc2.ni $2, $vf31\n\t"
        ".word 0x4B3F07C0\n\t" /* vaddx.xw $vf31, $vf0, $vf31x */
        ".word 0x4ADF033C\n\t" /* vmove.yz $vf31, $vf0 */
        ".word 0x4BFEF97C\n\t" /* vftoi0.xyzw $vf30, $vf31 */
        "sqc2 $vf30, 0x280(%1)\n\t"
        "sqc2 $vf30, 0x2A0(%1)\n\t"
        "lqc2 $vf31, 0xB0(%2)\n\t"
        ".word 0x4BFFF93C\n\t" /* vitof0.xyzw $vf31, $vf31 */
        ".word 0x4BFF81BC\n\t" /* vmulax.xyzw ACC, $vf16, $vf31x */
        ".word 0x4BFF88BD\n\t" /* vmadday.xyzw ACC, $vf17, $vf31y */
        ".word 0x4BFF90BE\n\t" /* vmaddaz.xyzw ACC, $vf18, $vf31z */
        ".word 0x4BE09F4B\n\t" /* vmaddw.xyzw $vf29, $vf19, $vf0w */
        ".word 0x4BFD03BC\n\t" /* vdiv Q, $vf0w, $vf29w */
        "vwaitq\n\t"
        ".word 0x4BC0EF9C\n\t" /* vmulq.xyz $vf30, $vf29, Q */
        ".word 0x4BFFF17D\n\t" /* vftoi4.xyzw $vf31, $vf30 */
        "sqc2 $vf31, 0x290(%1)\n\t"
        "lqc2 $vf31, 0xC0(%2)\n\t"
        ".word 0x4BFFF93C\n\t" /* vitof0.xyzw $vf31, $vf31 */
        ".word 0x4BF6FFDA\n\t" /* vmulz.xyzw $vf31, $vf31, $vf22z */
        ".word 0x4BFF81BC\n\t" /* vmulax.xyzw ACC, $vf16, $vf31x */
        ".word 0x4BFF88BD\n\t" /* vmadday.xyzw ACC, $vf17, $vf31y */
        ".word 0x4BFF90BE\n\t" /* vmaddaz.xyzw ACC, $vf18, $vf31z */
        ".word 0x4BE09F4B\n\t" /* vmaddw.xyzw $vf29, $vf19, $vf0w */
        ".word 0x4BFD03BC\n\t" /* vdiv Q, $vf0w, $vf29w */
        "lqc2 $vf31, 0xF0(%2)\n\t"
        ".word 0x4BF7FFEA\n\t" /* vmul.xyzw $vf31, $vf31, $vf23 */
        ".word 0x4BFEF97C\n\t" /* vftoi0.xyzw $vf30, $vf31 */
        "sqc2 $vf30, 0x160(%1)\n\t"
        "sqc2 $vf30, 0x220(%1)\n\t"
        "lqc2 $vf27, 0x170(%2)\n\t"
        ".word 0x4BFBD93E\n\t" /* vitof12.xyzw $vf27, $vf27 */
        ".word 0x4BDADFAA\n\t" /* vmul.xyz $vf30, $vf27, $vf26 */
        ".word 0x4B1EF781\n\t" /* vaddy.x $vf30, $vf30, $vf30y */
        ".word 0x4B1EF782\n\t" /* vaddz.x $vf30, $vf30, $vf30z */
        ".word 0x4B16F79A\n\t" /* vmulz.x $vf30, $vf30, $vf22z */
        ".word 0x4B16F782\n\t" /* vaddz.x $vf30, $vf30, $vf22z */
        ".word 0x4BFEFFD8\n\t" /* vmulx.xyzw $vf31, $vf31, $vf30x */
        ".word 0x4BFFF97C\n\t" /* vftoi0.xyzw $vf31, $vf31 */
        "sqc2 $vf31, 0xA0(%1)\n\t"
        ".word 0x4BC0EF9C\n\t" /* vmulq.xyz $vf30, $vf29, Q */
        "ctc2.ni $0, $vi16\n\t"
        ".word 0x4A20E82C\n\t" /* vsub.w $vf0, $vf29, $vf0 */
        ".word 0x4B80F02C\n\t" /* vsub.xy $vf0, $vf30, $vf0 */
        ".word 0x4B9EB02C\n\t" /* vsub.xy $vf0, $vf22, $vf30 */
        "vnop\n\t"
        "vnop\n\t"
        "vnop\n\t"
        "vnop\n\t"
        "vnop\n\t"
        ".set reorder\n\t"
        "cfc2.ni %0, $vi16"
                : "=r"(f) : "r"(out + 0x10), "r"(sc), "r"(f) : "memory");
            f &= 0xC0;
            if (f) goto next;
            __asm__ volatile(
        ".set noreorder\n\t"
        "vnop\n\t"
        ".word 0x4A9E0642\n\t" /* vaddz.y $vf25, $vf0, $vf30z */
        ".word 0x4BFFF17D\n\t" /* vftoi4.xyzw $vf31, $vf30 */
        "sqc2 $vf31, 0xB0(%1)\n\t"
        "sqc2 $vf31, 0x170(%1)\n\t"
        "sqc2 $vf31, 0x230(%1)\n\t"
        "lqc2 $vf30, 0x130(%2)\n\t"
        ".word 0x4BFEF13E\n\t" /* vitof12.xyzw $vf30, $vf30 */
        ".word 0x4A4007A0\n\t" /* vaddq.z $vf30, $vf0, Q */
        ".word 0x4B80F79C\n\t" /* vmulq.xy $vf30, $vf30, Q */
        "sqc2 $vf30, 0x90(%1)\n\t"
        "sqc2 $vf30, 0x150(%1)\n\t"
        ".word 0x4BFC0568\n\t" /* vadd.xyzw $vf21, $vf0, $vf28 */
        ".word 0x4BFB0628\n\t" /* vadd.xyzw $vf24, $vf0, $vf27 */
        ".word 0x4BDCDAFE\n\t" /* vopmula.xyz ACC, $vf27, $vf28 */
        ".word 0x4BDBE52E\n\t" /* vopmsub.xyz $vf20, $vf28, $vf27 */
        ".word 0x4BFAA1BC\n\t" /* vmulax.xyzw ACC, $vf20, $vf26x */
        ".word 0x4BFAA8BD\n\t" /* vmadday.xyzw ACC, $vf21, $vf26y */
        ".word 0x4BFAC74A\n\t" /* vmaddz.xyzw $vf29, $vf24, $vf26z */
        ".word 0x4B84EFEA\n\t" /* vmul.xy $vf31, $vf29, $vf4 */
        ".word 0x4B80FFDC\n\t" /* vmulq.xy $vf31, $vf31, Q */
        ".word 0x4A2007C3\n\t" /* vaddw.w $vf31, $vf0, $vf0w */
        ".word 0x4B9FFFDB\n\t" /* vmulw.xy $vf31, $vf31, $vf31w */
        ".word 0x4B9FF7A8\n\t" /* vadd.xy $vf30, $vf30, $vf31 */
        "sqc2 $vf30, 0x210(%1)\n\t"
        "lqc2 $vf31, 0xC0(%2)\n\t"
        ".word 0x4BFFF93C\n\t" /* vitof0.xyzw $vf31, $vf31 */
        "lqc2 $vf27, 0x170(%2)\n\t"
        ".word 0x4BFBD93E\n\t" /* vitof12.xyzw $vf27, $vf27 */
        ".word 0x4BD6DED8\n\t" /* vmulx.xyz $vf27, $vf27, $vf22x */
        ".word 0x4BD6DEDA\n\t" /* vmulz.xyz $vf27, $vf27, $vf22z */
        ".word 0x4BD6DEDA\n\t" /* vmulz.xyz $vf27, $vf27, $vf22z */
        ".word 0x4BDBFFE8\n\t" /* vadd.xyz $vf31, $vf31, $vf27 */
        ".word 0x4BFF81BC\n\t" /* vmulax.xyzw ACC, $vf16, $vf31x */
        ".word 0x4BFF88BD\n\t" /* vmadday.xyzw ACC, $vf17, $vf31y */
        ".word 0x4BFF90BE\n\t" /* vmaddaz.xyzw ACC, $vf18, $vf31z */
        ".word 0x4BE09F4B\n\t" /* vmaddw.xyzw $vf29, $vf19, $vf0w */
        ".word 0x4BFD03BC\n\t" /* vdiv Q, $vf0w, $vf29w */
        "vwaitq\n\t"
        ".word 0x4BC0EF9C\n\t" /* vmulq.xyz $vf30, $vf29, Q */
        ".word 0x4BFFF17D\n\t" /* vftoi4.xyzw $vf31, $vf30 */
        "sqc2 $vf31, 0x2F0(%1)\n\t"
        "lui $2, 0x4300\n\t"
        "qmtc2.ni $2, $vf31\n\t"
        ".word 0x4B3F07C0\n\t" /* vaddx.xw $vf31, $vf0, $vf31x */
        ".word 0x4ADF033C\n\t" /* vmove.yz $vf31, $vf0 */
        ".word 0x4BFEF97C\n\t" /* vftoi0.xyzw $vf30, $vf31 */
        "sqc2 $vf30, 0x2C0(%1)\n\t"
        "sqc2 $vf30, 0x2E0(%1)\n\t"
        "lqc2 $vf31, 0xC0(%2)\n\t"
        ".word 0x4BFFF93C\n\t" /* vitof0.xyzw $vf31, $vf31 */
        ".word 0x4BFF81BC\n\t" /* vmulax.xyzw ACC, $vf16, $vf31x */
        ".word 0x4BFF88BD\n\t" /* vmadday.xyzw ACC, $vf17, $vf31y */
        ".word 0x4BFF90BE\n\t" /* vmaddaz.xyzw ACC, $vf18, $vf31z */
        ".word 0x4BE09F4B\n\t" /* vmaddw.xyzw $vf29, $vf19, $vf0w */
        ".word 0x4BFD03BC\n\t" /* vdiv Q, $vf0w, $vf29w */
        "vwaitq\n\t"
        ".word 0x4BC0EF9C\n\t" /* vmulq.xyz $vf30, $vf29, Q */
        ".word 0x4BFFF17D\n\t" /* vftoi4.xyzw $vf31, $vf30 */
        "sqc2 $vf31, 0x2D0(%1)\n\t"
        "lqc2 $vf31, 0xD0(%2)\n\t"
        ".word 0x4BFFF93C\n\t" /* vitof0.xyzw $vf31, $vf31 */
        ".word 0x4BF6FFDA\n\t" /* vmulz.xyzw $vf31, $vf31, $vf22z */
        ".word 0x4BFF81BC\n\t" /* vmulax.xyzw ACC, $vf16, $vf31x */
        ".word 0x4BFF88BD\n\t" /* vmadday.xyzw ACC, $vf17, $vf31y */
        ".word 0x4BFF90BE\n\t" /* vmaddaz.xyzw ACC, $vf18, $vf31z */
        ".word 0x4BE09F4B\n\t" /* vmaddw.xyzw $vf29, $vf19, $vf0w */
        ".word 0x4BFD03BC\n\t" /* vdiv Q, $vf0w, $vf29w */
        "lqc2 $vf31, 0x100(%2)\n\t"
        ".word 0x4BF7FFEA\n\t" /* vmul.xyzw $vf31, $vf31, $vf23 */
        ".word 0x4BFEF97C\n\t" /* vftoi0.xyzw $vf30, $vf31 */
        "sqc2 $vf30, 0x190(%1)\n\t"
        "sqc2 $vf30, 0x250(%1)\n\t"
        "lqc2 $vf27, 0x180(%2)\n\t"
        ".word 0x4BFBD93E\n\t" /* vitof12.xyzw $vf27, $vf27 */
        ".word 0x4BDADFAA\n\t" /* vmul.xyz $vf30, $vf27, $vf26 */
        ".word 0x4B1EF781\n\t" /* vaddy.x $vf30, $vf30, $vf30y */
        ".word 0x4B1EF782\n\t" /* vaddz.x $vf30, $vf30, $vf30z */
        ".word 0x4B16F79A\n\t" /* vmulz.x $vf30, $vf30, $vf22z */
        ".word 0x4B16F782\n\t" /* vaddz.x $vf30, $vf30, $vf22z */
        ".word 0x4BFEFFD8\n\t" /* vmulx.xyzw $vf31, $vf31, $vf30x */
        ".word 0x4BFFF97C\n\t" /* vftoi0.xyzw $vf31, $vf31 */
        "sqc2 $vf31, 0xD0(%1)\n\t"
        ".word 0x4BC0EF9C\n\t" /* vmulq.xyz $vf30, $vf29, Q */
        "ctc2.ni $0, $vi16\n\t"
        ".word 0x4A20E82C\n\t" /* vsub.w $vf0, $vf29, $vf0 */
        ".word 0x4B80F02C\n\t" /* vsub.xy $vf0, $vf30, $vf0 */
        ".word 0x4B9EB02C\n\t" /* vsub.xy $vf0, $vf22, $vf30 */
        "vnop\n\t"
        "vnop\n\t"
        "vnop\n\t"
        "vnop\n\t"
        "vnop\n\t"
        ".set reorder\n\t"
        "cfc2.ni %0, $vi16"
                : "=r"(f) : "r"(out + 0x10), "r"(sc), "r"(f) : "memory");
            f &= 0xC0;
            if (f) goto next;
            __asm__ volatile(
        ".set noreorder\n\t"
        "vnop\n\t"
        ".word 0x4A5E0642\n\t" /* vaddz.z $vf25, $vf0, $vf30z */
        ".word 0x4BFFF17D\n\t" /* vftoi4.xyzw $vf31, $vf30 */
        "sqc2 $vf31, 0xE0(%0)\n\t"
        "sqc2 $vf31, 0x1A0(%0)\n\t"
        "sqc2 $vf31, 0x260(%0)\n\t"
        "lqc2 $vf30, 0x140(%1)\n\t"
        ".word 0x4BFEF13E\n\t" /* vitof12.xyzw $vf30, $vf30 */
        ".word 0x4A4007A0\n\t" /* vaddq.z $vf30, $vf0, Q */
        ".word 0x4B80F79C\n\t" /* vmulq.xy $vf30, $vf30, Q */
        "sqc2 $vf30, 0xC0(%0)\n\t"
        "sqc2 $vf30, 0x180(%0)\n\t"
        ".word 0x4BFC0568\n\t" /* vadd.xyzw $vf21, $vf0, $vf28 */
        ".word 0x4BFB0628\n\t" /* vadd.xyzw $vf24, $vf0, $vf27 */
        ".word 0x4BDCDAFE\n\t" /* vopmula.xyz ACC, $vf27, $vf28 */
        ".word 0x4BDBE52E\n\t" /* vopmsub.xyz $vf20, $vf28, $vf27 */
        ".word 0x4BFAA1BC\n\t" /* vmulax.xyzw ACC, $vf20, $vf26x */
        ".word 0x4BFAA8BD\n\t" /* vmadday.xyzw ACC, $vf21, $vf26y */
        ".word 0x4BFAC74A\n\t" /* vmaddz.xyzw $vf29, $vf24, $vf26z */
        ".word 0x4B84EFEA\n\t" /* vmul.xy $vf31, $vf29, $vf4 */
        ".word 0x4B80FFDC\n\t" /* vmulq.xy $vf31, $vf31, Q */
        ".word 0x4A2007C3\n\t" /* vaddw.w $vf31, $vf0, $vf0w */
        ".word 0x4B9FFFDB\n\t" /* vmulw.xy $vf31, $vf31, $vf31w */
        ".word 0x4B9FF7A8\n\t" /* vadd.xy $vf30, $vf30, $vf31 */
        "sqc2 $vf30, 0x240(%0)\n\t"
        "lqc2 $vf31, 0xD0(%1)\n\t"
        ".word 0x4BFFF93C\n\t" /* vitof0.xyzw $vf31, $vf31 */
        "lqc2 $vf27, 0x180(%1)\n\t"
        ".word 0x4BFBD93E\n\t" /* vitof12.xyzw $vf27, $vf27 */
        ".word 0x4BD6DED8\n\t" /* vmulx.xyz $vf27, $vf27, $vf22x */
        ".word 0x4BD6DEDA\n\t" /* vmulz.xyz $vf27, $vf27, $vf22z */
        ".word 0x4BD6DEDA\n\t" /* vmulz.xyz $vf27, $vf27, $vf22z */
        ".word 0x4BDBFFE8\n\t" /* vadd.xyz $vf31, $vf31, $vf27 */
        ".word 0x4BFF81BC\n\t" /* vmulax.xyzw ACC, $vf16, $vf31x */
        ".word 0x4BFF88BD\n\t" /* vmadday.xyzw ACC, $vf17, $vf31y */
        ".word 0x4BFF90BE\n\t" /* vmaddaz.xyzw ACC, $vf18, $vf31z */
        ".word 0x4BE09F4B\n\t" /* vmaddw.xyzw $vf29, $vf19, $vf0w */
        ".word 0x4BFD03BC\n\t" /* vdiv Q, $vf0w, $vf29w */
        "vwaitq\n\t"
        ".word 0x4BC0EF9C\n\t" /* vmulq.xyz $vf30, $vf29, Q */
        ".word 0x4BFFF17D\n\t" /* vftoi4.xyzw $vf31, $vf30 */
        "sqc2 $vf31, 0x330(%0)\n\t"
        "lui $2, 0x4300\n\t"
        "qmtc2.ni $2, $vf31\n\t"
        ".word 0x4B3F07C0\n\t" /* vaddx.xw $vf31, $vf0, $vf31x */
        ".word 0x4ADF033C\n\t" /* vmove.yz $vf31, $vf0 */
        ".word 0x4BFEF97C\n\t" /* vftoi0.xyzw $vf30, $vf31 */
        "sqc2 $vf30, 0x300(%0)\n\t"
        "sqc2 $vf30, 0x320(%0)\n\t"
        "lqc2 $vf31, 0xD0(%1)\n\t"
        ".word 0x4BFFF93C\n\t" /* vitof0.xyzw $vf31, $vf31 */
        ".word 0x4BFF81BC\n\t" /* vmulax.xyzw ACC, $vf16, $vf31x */
        ".word 0x4BFF88BD\n\t" /* vmadday.xyzw ACC, $vf17, $vf31y */
        ".word 0x4BFF90BE\n\t" /* vmaddaz.xyzw ACC, $vf18, $vf31z */
        ".word 0x4BE09F4B\n\t" /* vmaddw.xyzw $vf29, $vf19, $vf0w */
        ".word 0x4BFD03BC\n\t" /* vdiv Q, $vf0w, $vf29w */
        "vwaitq\n\t"
        ".word 0x4BC0EF9C\n\t" /* vmulq.xyz $vf30, $vf29, Q */
        ".word 0x4BFFF17D\n\t" /* vftoi4.xyzw $vf31, $vf30 */
        "sqc2 $vf31, 0x310(%0)\n\t"
        "sqc2 $vf31, 0x350(%0)\n\t"
        "lui $2, 0x4300\n\t"
        "qmtc2.ni $2, $vf31\n\t"
        ".word 0x4ABF07C0\n\t" /* vaddx.yw $vf31, $vf0, $vf31x */
        ".word 0x4B5F033C\n\t" /* vmove.xz $vf31, $vf0 */
        ".word 0x4BFEF97C\n\t" /* vftoi0.xyzw $vf30, $vf31 */
        "sqc2 $vf30, 0x340(%0)\n\t"
        "sqc2 $vf30, 0x360(%0)\n\t"
        "lqc2 $vf31, 0xD0(%1)\n\t"
        ".word 0x4BFFF93C\n\t" /* vitof0.xyzw $vf31, $vf31 */
        "lqc2 $vf27, 0x150(%1)\n\t"
        ".word 0x4BD6DED8\n\t" /* vmulx.xyz $vf27, $vf27, $vf22x */
        ".word 0x4BD6DEDA\n\t" /* vmulz.xyz $vf27, $vf27, $vf22z */
        ".word 0x4BD6DEDA\n\t" /* vmulz.xyz $vf27, $vf27, $vf22z */
        ".word 0x4BDBFFE8\n\t" /* vadd.xyz $vf31, $vf31, $vf27 */
        ".word 0x4BFF81BC\n\t" /* vmulax.xyzw ACC, $vf16, $vf31x */
        ".word 0x4BFF88BD\n\t" /* vmadday.xyzw ACC, $vf17, $vf31y */
        ".word 0x4BFF90BE\n\t" /* vmaddaz.xyzw ACC, $vf18, $vf31z */
        ".word 0x4BE09F4B\n\t" /* vmaddw.xyzw $vf29, $vf19, $vf0w */
        ".word 0x4BFD03BC\n\t" /* vdiv Q, $vf0w, $vf29w */
        "vwaitq\n\t"
        ".word 0x4BC0EF9C\n\t" /* vmulq.xyz $vf30, $vf29, Q */
        ".word 0x4BFFF17D\n\t" /* vftoi4.xyzw $vf31, $vf30 */
        "sqc2 $vf31, 0x370(%0)\n\t"
        ".word 0x4A99CFD4\n\t" /* vminix.y $vf31, $vf25, $vf25x */
        ".word 0x4A5FCFD5\n\t" /* vminiy.z $vf31, $vf25, $vf31y */
        ".word 0x4BFFF97D\n\t" /* vftoi4.xyzw $vf31, $vf31 */
        "sqc2 $vf31, 0x110(%1)\n\t"
        ".set reorder\n\t"
                : : "r"(out + 0x10), "r"(sc), "r"(f) : "memory");
            { s32 z = sc->tex[2] / 0x3000; 
                /* emits nothing: orders the move of `out` into $4 after the divide trap */
                __asm__("" : "+r"(a) : : "$2");
                ot_add_4096_002BA250(out, 0x39, z, 0); }
            out += 0x390;
            p++;
            fp += 0x20;
        next:
            __asm__ volatile(""); /* only stops the three branches above filling their delay slot from here */
        }
    } while (((H_0027AC38 *)s)->b1 != -1);
    if (D_00382BF0 != a->dbg) D_00382BF0 = a->dbg;
    a->out = out;
    op_spr_free(0x1A0);
}

void *gfx_get_display_buffer_00100398(s32 *arg0);
s32 op_spr_alloc(s32);
void op_spr_free(s32);

typedef struct {
    u64 ofx : 16;
    u64 pad0 : 16;
    u64 ofy : 16;
    u64 pad1 : 16;
} XyOff_0027B850;

void ppp_screen_copy_now_0027B850(s32 arg0, u8 *b) {
    s32 n;
    u8 *s;
    u8 *e;
    u64 t;
    s32 x;
    s32 y;
    u32 z;

    if (b[4] == 2) return;
    s = (u8 *)op_spr_alloc(0xB0);
    e = (u8 *)gfx_get_display_buffer_00100398(&n);
    e += (n & 1) * 0x170 + 0x60;
    *(s32 *)(s + 0x4C) = 0x80;
    *(u64 *)(s + 0x10) = 0x20800D0;
    *(u64 *)(s + 0x0) = 0xA08B400000008001ULL;
    *(u64 *)(s + 0x8) = 0x00EE43431EEEULL;
    *(u64 *)(s + 0x18) = 0x4C;
    t = *(u64 *)e;
    *(u64 *)(s + 0x28) = 6;
    *(s32 *)(s + 0x48) = 0x80;
    *(u64 *)(s + 0x38) = 0x14;
    *(s32 *)(s + 0x44) = 0x80;
    *(u64 *)(s + 0x20) = ((u64)((t & 0x1FF) << 5) | ((u64)((t >> 16) & 0x3F) << 14) | ((u64)((t >> 24) & 0x3F) << 20) | ((u64)(10) << 26) | ((u64)(10) << 30));
    *(u64 *)(s + 0x30) = 0;
    *(s32 *)(s + 0x80) = x = ((XyOff_0027B850 *)(e + 0x20))->ofx;
    *(s32 *)(s + 0x60) = x;
    *(s32 *)(s + 0x40) = 0x80;
    z = 0xFFFFFFFF;
    y = ((XyOff_0027B850 *)(e + 0x20))->ofy;
    *(s32 *)(s + 0x64) = y;
    *(u128 *)(s + 0x90) = ((u128 *)&D_00577110)[0];
    *(s32 *)(s + 0x54) = 0;
    *(s32 *)(s + 0x70) = 0x2000;
    *(s32 *)(s + 0x80) = x + 0x2000;
    *(s32 *)(s + 0x74) = 0x1A00;
    *(s32 *)(s + 0x50) = 0;
    *(u32 *)(s + 0x88) = z;
    *(s32 *)(s + 0x84) = y + 0x1A00;
    *(s32 *)(s + 0x8C) = 0;
    *(u32 *)(s + 0x68) = z;
    *(s32 *)(s + 0x6C) = 0;
    *(u128 *)(s + 0xA0) = ((u128 *)&D_00577110)[5];
    while (*(volatile u32 *)0x1000A000 & 0x100) {
    }
    *(volatile u32 *)0x1000E010 = 4;
    *(volatile u32 *)0x1000A010 = (u32)s | 0x80000000;
    *(volatile u32 *)0x1000A020 = 0xB;
    *(volatile u32 *)0x1000A000 = 0x100;
    while (*(volatile u32 *)0x1000A000 & 0x100) {
    }
    op_spr_free(0xB0);
}

typedef struct {
    u64 ofx : 16;
    u64 pad0 : 16;
    u64 ofy : 16;
    u64 pad1 : 16;
} XyOff_0027BA60;

/* Steering: the empty asms emit nothing. They only add dependencies that set the scheduler's store order. */
void ppp_screen_copy_queue_0027BA60(void) {
    s32 n;
    u8 *s;
    u8 *b;
    u8 *e;
    u64 t;
    u8 *q;
    s32 x;
    s32 y;
    u32 z;

    b = (u8 *)D_005568C8;
    e = (u8 *)gfx_get_display_buffer_00100398(&n);
    e += (n & 1) * 0x170 + 0x60;
    s = b + 0x10;
    *(s32 *)(s + 0x4C) = 0x80;
    *(u64 *)(s + 0x10) = 0x20800D0;
    *(u64 *)(s + 0x0) = 0xA08B400000008001ULL;
    *(u64 *)(s + 0x8) = 0x00EE43431EEEULL;
    *(u64 *)(s + 0x18) = 0x4C;
    t = *(u64 *)e;
    *(u64 *)(s + 0x28) = 6;
    *(u64 *)(s + 0x38) = 0x14;
    *(s32 *)(s + 0x48) = 0x80;
    *(s32 *)(s + 0x44) = 0x80;
    *(u64 *)(s + 0x20) = ((u64)((t & 0x1FF) << 5) | ((u64)((t >> 16) & 0x3F) << 14) | ((u64)((t >> 24) & 0x3F) << 20) | ((u64)(10) << 26) | ((u64)(10) << 30));
    *(u64 *)(s + 0x30) = 0;
    *(s32 *)(s + 0x80) = x = ((XyOff_0027BA60 *)(e + 0x20))->ofx;
    *(s32 *)(s + 0x60) = x;
    *(s32 *)(s + 0x40) = 0x80;
    z = 0xFFFFFFFF;
    y = ((XyOff_0027BA60 *)(e + 0x20))->ofy;
    *(u128 *)(s + 0x90) = ((u128 *)&D_00577110)[0];
    *(s32 *)(s + 0x54) = 0;
    *(s32 *)(s + 0x50) = 0;
    *(s32 *)(s + 0x8C) = 0;
    *(u128 *)(s + 0xA0) = ((u128 *)&D_00577110)[5];
    __asm__("" : "=m"(D_005568C8) : "r"(y), "r"(z));
    q = (u8 *)D_005568C8;
    *(s32 *)(s + 0x6C) = 0;
    __asm__("" : "=r"(s) : "0"(s), "m"(*(s32 *)(s + 0x6C)), "r"(y));
    *(s32 *)(s + 0x70) = 0x2000;
    *(s32 *)(s + 0x80) = x + 0x2000;
    *(s32 *)(s + 0x74) = 0x1A00;
    *(s32 *)(s + 0x84) = y + 0x1A00;
    *(u32 *)(s + 0x68) = z;
    *(s32 *)(s + 0x64) = y;
    *(u32 *)(s + 0x88) = z;
    __asm__("" : "=r"(b) : "0"(b), "m"(*(s32 *)(s + 0x64)));
    ot_add_16_002BA1A0(q, 0xC, 0xF, 0);
    D_005568C8 = (s32)(b + 0xD0);
}

void ppp_trail_history_record_0027BBF0(u8 *a, s32 b, u8 *c) {
    u8 *e;
    u8 *m;
    u8 *q;
    s32 n;
    u8 v;
    f32 buf[4];
    if (D_005568B4 == 0) { e = a + (**(s32 **)(c + 0xC) + 0xA0);
    if (*(s32 *)(a + 0xC) == 0) { m = a + 0x40;
    q = e + 0x10;
    sceVu0CopyVector(buf, m);
    buf[3] = 1.0f;
    for (n = e[0];
    n > 0;
    n--) { sceVu0CopyVector(q, buf);
    q += 0x10;
    } } else m = a + 0x40;
    if (e[1] == 0) e[1] = e[0];
    e[1]--;
    vec3_copy_002756E8(e + (e[1] * 16 + 0x10), m);
    };
}

typedef struct {
    u16 x0;
    u16 x2;
    u8 col[4];
    s32 x8;
    s16 xC;
    s16 xE;
    f32 *mtx;
    s32 buf;
    u8 x18;
    u8 pad19[3];
    s32 x1C;
    u8 pad20[0x10];
} Prim_27BCD0;

typedef struct { u8 n; u8 head; u16 time; u16 frame; u8 pad6[0xA]; f32 pts[1][4]; } R_27BCD0;
typedef struct { u8 pad[0xA6]; s16 xA6; } E_27BCD0;
typedef struct { s16 off; s16 len; s8 flags; u8 pad5[3]; } AnimEnt_27BCD0;
typedef struct { u8 pad0[6]; s16 cnt; u8 pad8[8]; AnimEnt_27BCD0 e[1]; } Anim_27BCD0;

static inline void scale_27BCD0(f32 *dst, f32 *src, f32 s) {
    __asm__ volatile(
        "lqc2 $vf31, 0x0(%1)\n\t"
        "lqc2 $vf29, 0x0(%0)\n\t"
        "mfc1 $2, %2\n\t"
        "qmtc2.ni $2, $vf30\n\t"
        ".word 0x4BDEFF58\n\t" /* vmulx.xyz $vf29, $vf31, $vf30x */
        "sqc2 $vf29, 0x0(%0)"
        : : "r"(dst), "r"(src), "f"(s) : "$2", "memory");
}

static inline void apply_27BCD0(f32 *dst, void *m, f32 *v) {
    __asm__ volatile(
        "lqc2 $vf27, 0x0(%1)\n\t"
        "lqc2 $vf28, 0x10(%1)\n\t"
        "lqc2 $vf29, 0x20(%1)\n\t"
        "lqc2 $vf30, 0x30(%1)\n\t"
        "lqc2 $vf31, 0x0(%2)\n\t"
        ".word 0x4BFFD9BC\n\t" /* vmulax.xyzw ACC, $vf27, $vf31x */
        ".word 0x4BFFE0BD\n\t" /* vmadday.xyzw ACC, $vf28, $vf31y */
        ".word 0x4BFFE8BE\n\t" /* vmaddaz.xyzw ACC, $vf29, $vf31z */
        ".word 0x4BFFF6CB\n\t" /* vmaddw.xyzw $vf27, $vf30, $vf31w */
        "sqc2 $vf27, 0x0(%0)"
        : : "r"(dst), "r"(m), "r"(v) : "memory");
}

static inline void mmul3_27BCD0(void *dst, void *m, void *src) {
    __asm__ volatile(
        "lqc2 $vf27, 0x0(%1)\n\t"
        "lqc2 $vf28, 0x10(%1)\n\t"
        "lqc2 $vf29, 0x20(%1)\n\t"
        "lqc2 $vf30, 0x30(%1)\n\t"
        "lqc2 $vf31, 0x0(%2)\n\t"
        ".word 0x4BFFD9BC\n\t" /* vmulax.xyzw ACC, $vf27, $vf31x */
        ".word 0x4BFFE0BD\n\t" /* vmadday.xyzw ACC, $vf28, $vf31y */
        ".word 0x4BFFE8BE\n\t" /* vmaddaz.xyzw ACC, $vf29, $vf31z */
        ".word 0x4BFFF68B\n\t" /* vmaddw.xyzw $vf26, $vf30, $vf31w */
        "sqc2 $vf26, 0x0(%0)\n\t"
        "lqc2 $vf31, 0x10(%2)\n\t"
        ".word 0x4BFFD9BC\n\t" /* vmulax.xyzw ACC, $vf27, $vf31x */
        ".word 0x4BFFE0BD\n\t" /* vmadday.xyzw ACC, $vf28, $vf31y */
        ".word 0x4BFFE8BE\n\t" /* vmaddaz.xyzw ACC, $vf29, $vf31z */
        ".word 0x4BFFF68B\n\t" /* vmaddw.xyzw $vf26, $vf30, $vf31w */
        "sqc2 $vf26, 0x10(%0)\n\t"
        "lqc2 $vf31, 0x20(%2)\n\t"
        ".word 0x4BFFD9BC\n\t" /* vmulax.xyzw ACC, $vf27, $vf31x */
        ".word 0x4BFFE0BD\n\t" /* vmadday.xyzw ACC, $vf28, $vf31y */
        ".word 0x4BFFE8BE\n\t" /* vmaddaz.xyzw ACC, $vf29, $vf31z */
        ".word 0x4BFFF68B\n\t" /* vmaddw.xyzw $vf26, $vf30, $vf31w */
        "sqc2 $vf26, 0x20(%0)\n\t"
        "lqc2 $vf31, 0x30(%2)\n\t"
        ".word 0x4BFFD9BC\n\t" /* vmulax.xyzw ACC, $vf27, $vf31x */
        ".word 0x4BFFE0BD\n\t" /* vmadday.xyzw ACC, $vf28, $vf31y */
        ".word 0x4BFFE8BE\n\t" /* vmaddaz.xyzw ACC, $vf29, $vf31z */
        ".word 0x4BFFF68B\n\t" /* vmaddw.xyzw $vf26, $vf30, $vf31w */
        "sqc2 $vf26, 0x30(%0)"
        : : "r"(dst), "r"(m), "r"(src) : "memory");
}

static inline void pack_27BCD0(u8 *dst, f32 *src) {
    __asm__ volatile(
        "lqc2 $vf31, 0x0(%0)\n\t"
        ".word 0x4BFFF97C\n\t" /* vftoi0.xyzw $vf31, $vf31 */
        "qmfc2.ni $2, $vf31\n\t"
        "sb $2, 0x0(%1)\n\t"
        "mtsab $0, 0x4\n\t"
        "qfsrv $2, $2, $2\n\t"
        "sb $2, 0x1(%1)\n\t"
        "qfsrv $2, $2, $2\n\t"
        "sb $2, 0x2(%1)\n\t"
        "qfsrv $2, $2, $2\n\t"
        "sb $2, 0x3(%1)"
        : : "r"(src), "r"(dst) : "$2", "memory");
}

static inline void vsub_27BCD0(f32 *d, f32 *a, f32 *b) {
    __asm__ volatile(
        "lqc2 $vf31, 0x0(%1)\n\t"
        "lqc2 $vf30, 0x0(%2)\n\t"
        ".word 0x4BFEFFEC\n\t" /* vsub.xyzw $vf31, $vf31, $vf30 */
        "sqc2 $vf31, 0x0(%0)"
        : : "r"(d), "r"(a), "r"(b) : "memory");
}

static inline void vadd_27BCD0(f32 *d, f32 *a, f32 *b) {
    __asm__ volatile(
        "lqc2 $vf31, 0x0(%1)\n\t"
        "lqc2 $vf30, 0x0(%2)\n\t"
        ".word 0x4BFEFFE8\n\t" /* vadd.xyzw $vf31, $vf31, $vf30 */
        "sqc2 $vf31, 0x0(%0)"
        : : "r"(d), "r"(a), "r"(b) : "memory");
}

static inline void vcopy_27BCD0(f32 *d, f32 *s) {
    __asm__ volatile(
        "lqc2 $vf31, 0x0(%1)\n\t"
        "sqc2 $vf31, 0x0(%0)"
        : : "r"(d), "r"(s) : "memory");
}

static inline void vscale_27BCD0(f32 *d, f32 *a, f32 s) {
    __asm__ volatile(
        "lqc2 $vf31, 0x0(%1)\n\t"
        "mfc1 $2, %2\n\t"
        "qmtc2.ni $2, $vf30\n\t"
        ".word 0x4BFEFFD8\n\t" /* vmulx.xyzw $vf31, $vf31, $vf30x */
        "sqc2 $vf31, 0x0(%0)"
        : : "r"(d), "r"(a), "f"(s) : "$2", "memory");
}

static inline f32 vlen_27BCD0(f32 *v) {
    f32 r;
    __asm__ volatile(
        "lqc2 $vf31, 0x0(%1)\n\t"
        ".word 0x4BDFFFEA\n\t" /* vmul.xyz $vf31, $vf31, $vf31 */
        ".word 0x4B1FFFC1\n\t" /* vaddy.x $vf31, $vf31, $vf31y */
        ".word 0x4B1FFFC2\n\t" /* vaddz.x $vf31, $vf31, $vf31z */
        ".word 0x4A1F03BD\n\t" /* vsqrt Q, $vf31x */
        "vwaitq\n\t"
        ".word 0x4B0007E0\n\t" /* vaddq.x $vf31, $vf0, Q */
        "qmfc2.ni $2, $vf31\n\t"
        "mtc1 $2,%0"
        : "=f"(r) : "r"(v) : "$2");
    return r;
}

void ppp_trail_sprite_draw_0027BCD0(u8 *a, u8 *b, u8 *c) {
    f32 m[4][4];
    f32 m2[4][4];
    f32 p1[4];
    f32 p0[4];
    f32 dir[4];
    f32 p[4];
    f32 col[4];
    f32 dcol[4];
    Prim_27BCD0 prim;
    u8 *img;
    u8 *anim;
    AnimEnt_27BCD0 *frame;
    s32 head;
    s32 last;
    u8 *info = D_00556610;
    R_27BCD0 *q;
    f32 (*pts)[4];
    u8 **slot;
    f32 fn;
    f32 wd;
    f32 dw;
    f32 len;
    f32 rest;
    f32 seg;
    f32 total;
    s32 n;
    s32 i;
    s32 old;
    s16 *src;

    if (*(s32 *)(b + 4) == 0xFFFF) {
        return;
    }
    src = (s16 *)(a + ((*(s32 **)(c + 0xC))[1] + 0xA0));
    col[0] = (src[0] * *(u16 *)(info + 0xD0)) >> 19;
    col[1] = (src[1] * *(u16 *)(info + 0xD2)) >> 19;
    col[2] = (src[2] * *(u16 *)(info + 0xD4)) >> 19;
    col[3] = (src[3] * *(u16 *)(info + 0xD6)) >> 19;
    p1[0] = (*(s16 *)(b + 0x10) * *(u16 *)(info + 0xD0)) >> 19;
    p1[1] = (*(s16 *)(b + 0x12) * *(u16 *)(info + 0xD2)) >> 19;
    p1[2] = (*(s16 *)(b + 0x14) * *(u16 *)(info + 0xD4)) >> 19;
    p1[3] = (*(s16 *)(b + 0x16) * *(u16 *)(info + 0xD6)) >> 19;
    n = *(u16 *)(b + 0x20) - 1;
    fn = n;
    sceVu0SubVector((s32 *)p0, (s32)col, (s32)p1);
    sceVu0DivVector(fn, dcol, p0);
    q = (R_27BCD0 *)(a + (**(s32 **)(c + 0xC) + 0xA0));
    slot = &(*(u8 ***)((u8 *)D_00556614 + 0x24))[*(s32 *)(b + 4)];
    prim.x2 = 0x80;
    prim.x18 = 0;
    anim = *slot;
    prim.mtx = m2[0];
    prim.x8 = 0;
    prim.x1C = 0;
    prim.xC = 0;
    prim.xE = 0;
    frame = &((Anim_27BCD0 *)anim)->e[q->frame];
    img = anim + frame->off;
    sceVu0CopyMatrix((s32)m, a + 0x10);
    scale_27BCD0(m[0], m[0], *(f32 *)(info + 0x60));
    scale_27BCD0(m[1], m[1], *(f32 *)(info + 0x64));
    sceVu0UnitMatrix(m2);
    len = 1.0f;
    wd = *(f32 *)(b + 0x1C);
    dw = (len - *(f32 *)(b + 0x18)) / fn;
    rest = wd * dw;
    if (wd == 0.0f) {
        n = -1;
    }
    i = q->head;
    last = q->n - 1;
    pts = q->pts;
    head = i;
    seg = wd;
    sceVu0CopyVector(p1, pts[i]);
    i++;
    sceVu0CopyVector(p0, p1);
    if (head == last) {
        i = 0;
    }
    sceVu0CopyVector(p, pts[i]);
    sceVu0SubVector((s32 *)dir, (s32)p, (s32)p0);
    total = vec3_length_002759A0((s32 *)dir);
    fn = total;
    for (;;) {
        pack_27BCD0(prim.col, col);
        scale_27BCD0(m2[0], m[0], len);
        scale_27BCD0(m2[1], m[1], len);
        apply_27BCD0(m2[3], D_005566A0, p1);
        mmul3_27BCD0(m2, D_00556760, m2);
        prim.buf = D_005568C8;
        D_005568C8 = ((s32 (*)(u8 *, Prim_27BCD0 *))oef_draw_model_002DC4F0)(img, &prim);
        if (n == 0) goto end;
        vsub_27BCD0(col, col, dcol);
        wd -= rest;
        len -= dw;
        if (wd <= 0.0f) {
            goto end;
        }
        for (;;) {
            if (wd <= total) {
                vscale_27BCD0(p1, dir, seg / fn);
                vadd_27BCD0(p1, p0, p1);
                seg += wd;
                total -= wd;
                break;
            }
            old = i;
            i++;
            if (old == last) {
                i = 0;
            }
            if (i == head) {
                goto end;
            }
            vcopy_27BCD0(p0, p);
            vcopy_27BCD0(p, pts[i]);
            vsub_27BCD0(dir, p, p0);
            seg -= fn;
            fn = vlen_27BCD0(dir);
            total += fn;
        }
        n--;
    }
end:
    if (D_005568B4 == 0) {
        q->time += *(u16 *)(b + 8);
        if (q->time >= frame->len) {
            s32 k = q->frame;
            q->time -= frame->len;
            q->frame = k + 1;
            if (q->frame >= ((Anim_27BCD0 *)anim)->cnt) {
                if (frame->flags & 0x80) {
                    q->frame = 0;
                    q->time = 0;
                } else {
                    q->frame = k;
                    q->time = 0;
                }
            }
        }
    }
}

void ppp_trail_history_init_0027C338(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (**(s32 **)(arg1 + 0xC) + 0xA0);
    p[0] = 0x1F;
    *(s16 *)(p + 4) = 0;
    p[1] = 0;
    *(s16 *)(p + 2) = 0;
}

void ppp_trail_history_record_0027C360(u8 *a, s32 b, u8 *c) {
    u8 *e;
    u8 *m;
    u8 *q;
    s32 n;
    u8 v;
    f32 buf[4];
    if (D_005568B4 == 0) { e = a + (**(s32 **)(c + 0xC) + 0xA0);
    if (*(s32 *)(a + 0xC) == 0) { m = a + 0x40;
    q = e + 0x10;
    sceVu0CopyVector(buf, m);
    buf[3] = 1.0f;
    for (n = e[0];
    n > 0;
    n--) { sceVu0CopyVector(q, buf);
    q += 0x10;
    } } else m = a + 0x40;
    if (e[1] == 0) e[1] = e[0];
    e[1]--;
    vec3_copy_002756E8(e + (e[1] * 16 + 0x10), m);
    };
}

typedef struct {
    u16 x0;
    u16 x2;
    u8 col[4];
    s16 x8;
    s16 xA;
    s16 xC;
    s16 xE;
    f32 *mtx;
    s32 buf;
    u8 x18;
    u8 pad19[3];
    s32 x1C;
    u8 pad20[0x10];
} Prim_27C440;

typedef struct { u8 n; u8 head; u16 time; u16 frame; u8 pad6[0xA]; f32 pts[1][4]; } R_27C440;
typedef struct { u8 pad[0xA6]; s16 xA6; } E_27C440;
typedef struct { s16 off; s16 len; s8 flags; u8 pad5[3]; } AnimEnt_27C440;
typedef struct { u8 pad0[6]; s16 cnt; u8 pad8[8]; AnimEnt_27C440 e[1]; } Anim_27C440;

static inline void scale_27C440(f32 *dst, f32 *src, f32 s) {
    __asm__ volatile(
        "lqc2 $vf31, 0x0(%1)\n\t"
        "lqc2 $vf29, 0x0(%0)\n\t"
        "mfc1 $2, %2\n\t"
        "qmtc2.ni $2, $vf30\n\t"
        ".word 0x4BDEFF58\n\t" /* vmulx.xyz $vf29, $vf31, $vf30x */
        "sqc2 $vf29, 0x0(%0)"
        : : "r"(dst), "r"(src), "f"(s) : "$2", "memory");
}

static inline void apply_27C440(f32 *dst, void *m, f32 *v) {
    __asm__ volatile(
        "lqc2 $vf27, 0x0(%1)\n\t"
        "lqc2 $vf28, 0x10(%1)\n\t"
        "lqc2 $vf29, 0x20(%1)\n\t"
        "lqc2 $vf30, 0x30(%1)\n\t"
        "lqc2 $vf31, 0x0(%2)\n\t"
        ".word 0x4BFFD9BC\n\t" /* vmulax.xyzw ACC, $vf27, $vf31x */
        ".word 0x4BFFE0BD\n\t" /* vmadday.xyzw ACC, $vf28, $vf31y */
        ".word 0x4BFFE8BE\n\t" /* vmaddaz.xyzw ACC, $vf29, $vf31z */
        ".word 0x4BFFF6CB\n\t" /* vmaddw.xyzw $vf27, $vf30, $vf31w */
        "sqc2 $vf27, 0x0(%0)"
        : : "r"(dst), "r"(m), "r"(v) : "memory");
}

static inline void mmul3_27C440(void *dst, void *m, void *src) {
    __asm__ volatile(
        "lqc2 $vf27, 0x0(%1)\n\t"
        "lqc2 $vf28, 0x10(%1)\n\t"
        "lqc2 $vf29, 0x20(%1)\n\t"
        "lqc2 $vf30, 0x30(%1)\n\t"
        "lqc2 $vf31, 0x0(%2)\n\t"
        ".word 0x4BFFD9BC\n\t" /* vmulax.xyzw ACC, $vf27, $vf31x */
        ".word 0x4BFFE0BD\n\t" /* vmadday.xyzw ACC, $vf28, $vf31y */
        ".word 0x4BFFE8BE\n\t" /* vmaddaz.xyzw ACC, $vf29, $vf31z */
        ".word 0x4BFFF68B\n\t" /* vmaddw.xyzw $vf26, $vf30, $vf31w */
        "sqc2 $vf26, 0x0(%0)\n\t"
        "lqc2 $vf31, 0x10(%2)\n\t"
        ".word 0x4BFFD9BC\n\t" /* vmulax.xyzw ACC, $vf27, $vf31x */
        ".word 0x4BFFE0BD\n\t" /* vmadday.xyzw ACC, $vf28, $vf31y */
        ".word 0x4BFFE8BE\n\t" /* vmaddaz.xyzw ACC, $vf29, $vf31z */
        ".word 0x4BFFF68B\n\t" /* vmaddw.xyzw $vf26, $vf30, $vf31w */
        "sqc2 $vf26, 0x10(%0)\n\t"
        "lqc2 $vf31, 0x20(%2)\n\t"
        ".word 0x4BFFD9BC\n\t" /* vmulax.xyzw ACC, $vf27, $vf31x */
        ".word 0x4BFFE0BD\n\t" /* vmadday.xyzw ACC, $vf28, $vf31y */
        ".word 0x4BFFE8BE\n\t" /* vmaddaz.xyzw ACC, $vf29, $vf31z */
        ".word 0x4BFFF68B\n\t" /* vmaddw.xyzw $vf26, $vf30, $vf31w */
        "sqc2 $vf26, 0x20(%0)\n\t"
        "lqc2 $vf31, 0x30(%2)\n\t"
        ".word 0x4BFFD9BC\n\t" /* vmulax.xyzw ACC, $vf27, $vf31x */
        ".word 0x4BFFE0BD\n\t" /* vmadday.xyzw ACC, $vf28, $vf31y */
        ".word 0x4BFFE8BE\n\t" /* vmaddaz.xyzw ACC, $vf29, $vf31z */
        ".word 0x4BFFF68B\n\t" /* vmaddw.xyzw $vf26, $vf30, $vf31w */
        "sqc2 $vf26, 0x30(%0)"
        : : "r"(dst), "r"(m), "r"(src) : "memory");
}

static inline void pack_27C440(u8 *dst, f32 *src) {
    __asm__ volatile(
        "lqc2 $vf31, 0x0(%1)\n\t"
        ".word 0x4BFFF97C\n\t" /* vftoi0.xyzw $vf31, $vf31 */
        "qmfc2.ni $2, $vf31\n\t"
        "sb $2, 0x0(%0)\n\t"
        "mtsab $0, 0x4\n\t"
        "qfsrv $2, $2, $2\n\t"
        "sb $2, 0x1(%0)\n\t"
        "qfsrv $2, $2, $2\n\t"
        "sb $2, 0x2(%0)\n\t"
        "qfsrv $2, $2, $2\n\t"
        "sb $2, 0x3(%0)"
        : : "r"(dst), "r"(src) : "$2", "memory");
}

static inline void vsub_27C440(f32 *d, f32 *a, f32 *b) {
    __asm__ volatile(
        "lqc2 $vf31, 0x0(%1)\n\t"
        "lqc2 $vf30, 0x0(%2)\n\t"
        ".word 0x4BFEFFEC\n\t" /* vsub.xyzw $vf31, $vf31, $vf30 */
        "sqc2 $vf31, 0x0(%0)"
        : : "r"(d), "r"(a), "r"(b) : "memory");
}

static inline void vadd_27C440(f32 *d, f32 *a, f32 *b) {
    __asm__ volatile(
        "lqc2 $vf31, 0x0(%1)\n\t"
        "lqc2 $vf30, 0x0(%2)\n\t"
        ".word 0x4BFEFFE8\n\t" /* vadd.xyzw $vf31, $vf31, $vf30 */
        "sqc2 $vf31, 0x0(%0)"
        : : "r"(d), "r"(a), "r"(b) : "memory");
}

static inline void vcopy_27C440(f32 *d, f32 *s) {
    __asm__ volatile(
        "lqc2 $vf31, 0x0(%1)\n\t"
        "sqc2 $vf31, 0x0(%0)"
        : : "r"(d), "r"(s) : "memory");
}

static inline void vscale_27C440(f32 *d, f32 *a, f32 s) {
    __asm__ volatile(
        "lqc2 $vf31, 0x0(%1)\n\t"
        "mfc1 $2, %2\n\t"
        "qmtc2.ni $2, $vf30\n\t"
        ".word 0x4BFEFFD8\n\t" /* vmulx.xyzw $vf31, $vf31, $vf30x */
        "sqc2 $vf31, 0x0(%0)"
        : : "r"(d), "r"(a), "f"(s) : "$2", "memory");
}

static inline f32 vlen_27C440(f32 *v) {
    f32 r;
    __asm__ volatile(
        "lqc2 $vf31, 0x0(%1)\n\t"
        ".word 0x4BDFFFEA\n\t" /* vmul.xyz $vf31, $vf31, $vf31 */
        ".word 0x4B1FFFC1\n\t" /* vaddy.x $vf31, $vf31, $vf31y */
        ".word 0x4B1FFFC2\n\t" /* vaddz.x $vf31, $vf31, $vf31z */
        ".word 0x4A1F03BD\n\t" /* vsqrt Q, $vf31x */
        "vwaitq\n\t"
        ".word 0x4B0007E0\n\t" /* vaddq.x $vf31, $vf0, Q */
        "qmfc2.ni $2, $vf31\n\t"
        "mtc1 $2,%0"
        : "=f"(r) : "r"(v) : "$2");
    return r;
}

void ppp_trail_sprite_draw_0027C440(u8 *a, u8 *b, u8 *c) {
    f32 m[4][4];
    f32 m2[4][4];
    f32 p1[4];
    f32 p0[4];
    f32 dir[4];
    f32 p[4];
    f32 col[4];
    f32 dcol[4];
    Prim_27C440 prim;
    u8 *img;
    u8 *anim;
    AnimEnt_27C440 *frame;
    s32 head;
    s32 last;
    u8 *info = D_00556610;
    R_27C440 *q;
    f32 (*pts)[4];
    u8 **slot;
    f32 fn;
    f32 wd;
    f32 dw;
    f32 len;
    f32 rest;
    f32 seg;
    f32 total;
    s32 n;
    s32 i;
    s32 old;

    if (*(s32 *)(b + 4) == 0xFFFF) {
        return;
    }
    wd = ((E_27C440 *)((*(s32 **)(c + 0xC))[1] + (s32)a))->xA6 * (1.0f / 16384.0f);
    col[0] = (b[0x14] * *(u16 *)(info + 0xD0)) >> 12;
    col[1] = (b[0x15] * *(u16 *)(info + 0xD2)) >> 12;
    col[2] = (b[0x16] * *(u16 *)(info + 0xD4)) >> 12;
    col[3] = (f32)((b[0x17] * *(u16 *)(info + 0xD6)) >> 12) * wd;
    p1[0] = (b[0x18] * *(u16 *)(info + 0xD0)) >> 12;
    p1[1] = (b[0x19] * *(u16 *)(info + 0xD2)) >> 12;
    p1[2] = (b[0x1A] * *(u16 *)(info + 0xD4)) >> 12;
    p1[3] = (f32)((b[0x1B] * *(u16 *)(info + 0xD6)) >> 12) * wd;
    n = *(u16 *)(b + 0x20) - 1;
    fn = n;
    sceVu0SubVector((s32 *)p0, (s32)col, (s32)p1);
    sceVu0DivVector(fn, dcol, p0);
    q = (R_27C440 *)(a + (**(s32 **)(c + 0xC) + 0xA0));
    slot = &(*(u8 ***)((u8 *)D_00556614 + 0x24))[*(s32 *)(b + 4)];
    prim.x2 = 0x80;
    prim.x18 = 0;
    anim = *slot;
    prim.x8 = prim.xA = prim.xC = prim.xE = 0;
    prim.mtx = m2[0];
    prim.x1C = 0;
    frame = &((Anim_27C440 *)anim)->e[q->frame];
    img = anim + frame->off;
    sceVu0CopyMatrix((s32)m, a + 0x10);
    scale_27C440(m[0], m[0], *(f32 *)(info + 0x60));
    scale_27C440(m[1], m[1], *(f32 *)(info + 0x64));
    sceVu0UnitMatrix(m2);
    len = *(f32 *)(b + 0xC);
    wd = *(f32 *)(b + 0x1C);
    dw = (len - *(f32 *)(b + 0x10)) / fn;
    rest = wd * (dw / len);
    if (wd == 0.0f) {
        n = -1;
    }
    i = q->head;
    last = q->n - 1;
    pts = q->pts;
    head = i;
    seg = wd;
    sceVu0CopyVector(p1, pts[i]);
    i++;
    sceVu0CopyVector(p0, p1);
    if (head == last) {
        i = 0;
    }
    sceVu0CopyVector(p, pts[i]);
    sceVu0SubVector((s32 *)dir, (s32)p, (s32)p0);
    total = vec3_length_002759A0((s32 *)dir);
    fn = total;
    if (!b[0x22]) goto skip;
    for (;;) {
        pack_27C440(prim.col, col);
        scale_27C440(m2[0], m[0], len);
        scale_27C440(m2[1], m[1], len);
        apply_27C440(m2[3], D_005566A0, p1);
        mmul3_27C440(m2, D_00556760, m2);
        prim.buf = D_005568C8;
        D_005568C8 = ((s32 (*)(u8 *, Prim_27C440 *))oef_draw_model_002DC4F0)(img, &prim);
    skip:
        if (n == 0) goto end;
        vsub_27C440(col, col, dcol);
        wd -= rest;
        len -= dw;
        if (wd <= 0.0f) {
            goto end;
        }
        for (;;) {
            if (wd <= total) {
                vscale_27C440(p1, dir, seg / fn);
                vadd_27C440(p1, p0, p1);
                seg += wd;
                total -= wd;
                break;
            }
            old = i;
            i++;
            if (old == last) {
                i = 0;
            }
            if (i == head) {
                goto end;
            }
            vcopy_27C440(p0, p);
            vcopy_27C440(p, pts[i]);
            vsub_27C440(dir, p, p0);
            seg -= fn;
            fn = vlen_27C440(dir);
            total += fn;
        }
        n--;
    }
end:
    if (D_005568B4 == 0) {
        q->time += *(u16 *)(b + 8);
        if (q->time >= frame->len) {
            u16 k = q->frame;
            q->time -= frame->len;
            q->frame = k + 1;
            if (q->frame >= ((Anim_27C440 *)anim)->cnt) {
                if (frame->flags & 0x80) {
                    q->frame = 0;
                    q->time = 0;
                } else {
                    q->frame = k;
                    q->time = 0;
                }
            }
        }
    }
}

void ppp_trail_history_init_0027CAC0(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (**(s32 **)(arg1 + 0xC) + 0xA0);
    p[0] = 0x1F;
    *(s16 *)(p + 4) = 0;
    p[1] = 0;
    *(s16 *)(p + 2) = 0;
}

typedef struct { s16 pos[2][4]; struct { s16 vel[4]; s16 acc[4]; } m[2]; } M_0027CAE8;
typedef struct { s32 x0; u8 pad4[0x1C]; M_0027CAE8 v; } P_0027CAE8;

void ppp_ribbon_history_record_0027CAE8(u8 *a, u8 *b, u8 *c) {
    u8 *e;
    u8 *m;
    u8 *q;
    s32 n;
    f32 buf[4];
    M_0027CAE8 *d;
    P_0027CAE8 *s;
    s32 i;
    if (D_005568B4 == 0) { e = a + (**(s32 **)(c + 0xC) + 0xA0);
    if (*(s32 *)(a + 0xC) == 0) { m = a + 0x40;
    q = e + 0x30;
    sceVu0CopyVector(buf, m);
    buf[3] = 1.0f;
    for (n = 0x1C;
    n > 0;
    n--) { sceVu0CopyVector(q, buf);
    q += 0x10;
    } } else m = a + 0x40;
    if (e[0x1F8] == 0) e[0x1F8] = 0x1C;
    e[0x1F8]--;
    vec3_copy_002756E8(e + (e[0x1F8] * 16 + 0x30), m);
    d = (M_0027CAE8 *)e;
    d->pos[0][0] += d->m[0].vel[0];
    d->m[0].vel[0] += d->m[0].acc[0];
    d->pos[0][1] += d->m[0].vel[1];
    d->m[0].vel[1] += d->m[0].acc[1];
    d->pos[0][2] += d->m[0].vel[2];
    d->m[0].vel[2] += d->m[0].acc[2];
    d->pos[0][3] += d->m[0].vel[3];
    d->m[0].vel[3] += d->m[0].acc[3];
    d->pos[1][0] += d->m[1].vel[0];
    d->m[1].vel[0] += d->m[1].acc[0];
    d->pos[1][1] += d->m[1].vel[1];
    d->m[1].vel[1] += d->m[1].acc[1];
    d->pos[1][2] += d->m[1].vel[2];
    d->m[1].vel[2] += d->m[1].acc[2];
    d->pos[1][3] += d->m[1].vel[3];
    d->m[1].vel[3] += d->m[1].acc[3];
    if (*(s32 *)(a + 0xC) == *(s32 *)b) {
    s = (P_0027CAE8 *)b;
    d->pos[0][0] += s->v.pos[0][0];
    d->pos[0][1] += s->v.pos[0][1];
    d->pos[0][2] += s->v.pos[0][2];
    d->pos[0][3] += s->v.pos[0][3];
    d->m[0].vel[0] += s->v.m[0].vel[0];
    d->m[0].vel[1] += s->v.m[0].vel[1];
    d->m[0].vel[2] += s->v.m[0].vel[2];
    d->m[0].vel[3] += s->v.m[0].vel[3];
    d->m[0].acc[0] += s->v.m[0].acc[0];
    d->m[0].acc[1] += s->v.m[0].acc[1];
    d->m[0].acc[2] += s->v.m[0].acc[2];
    d->m[0].acc[3] += s->v.m[0].acc[3];
    d->pos[1][0] += s->v.pos[1][0];
    d->pos[1][1] += s->v.pos[1][1];
    d->pos[1][2] += s->v.pos[1][2];
    d->pos[1][3] += s->v.pos[1][3];
    d->m[1].vel[0] += s->v.m[1].vel[0];
    d->m[1].vel[1] += s->v.m[1].vel[1];
    d->m[1].vel[2] += s->v.m[1].vel[2];
    d->m[1].vel[3] += s->v.m[1].vel[3];
    d->m[1].acc[0] += s->v.m[1].acc[0];
    d->m[1].acc[1] += s->v.m[1].acc[1];
    d->m[1].acc[2] += s->v.m[1].acc[2];
    d->m[1].acc[3] += s->v.m[1].acc[3];
    }
    };
}

typedef struct {
    u16 x0;
    u16 x2;
    u8 col[4];
    s16 x8;
    s16 xA;
    s16 xC;
    s16 xE;
    f32 *mtx;
    s32 buf;
    u8 x18;
    u8 pad19[3];
    s32 x1C;
    u8 pad20[0x10];
} Prim_27CE48;

typedef struct { s16 off; s16 len; s8 flags; u8 pad5[3]; } AnimEnt_27CE48;
typedef struct { u8 pad0[6]; s16 cnt; u8 pad8[8]; AnimEnt_27CE48 e[1]; } Anim_27CE48;
typedef union { u128 q; f32 f[4]; } V_27CE48;
typedef struct { s16 col[8]; u8 pad[0x20]; f32 pts[0x1C][4]; s32 x1F0; s16 x1F4; u16 x1F6; u8 x1F8; } O_27CE48;
typedef struct { V_27CE48 view[4]; V_27CE48 proj[4]; f32 ax[4]; f32 ay[4]; u8 padA0[0x20]; f32 mtx[4][4]; u128 save[3]; u8 pad130[0x50]; } S_27CE48;


static inline void setup_27CE48(S_27CE48 *s, void *m, void *g) {
    s->mtx[0][3] = 0.0f;
    s->mtx[1][3] = 0.0f;
    __asm__ volatile(
        "lqc2 $vf31, 0x0(%2)\n\t"
        "lqc2 $vf30, 0x0(%1)\n\t"
        "lqc2 $vf29, 0x10(%1)\n\t"
        ".word 0x4BDFF718\n\t" /* vmulx.xyz $vf28, $vf30, $vf31x */
        ".word 0x4BDFEED9\n\t" /* vmuly.xyz $vf27, $vf29, $vf31y */
        "sqc2 $vf28, 0x80(%0)\n\t"
        "sqc2 $vf27, 0x90(%0)\n\t"
        "lqc2 $vf10, 0x0(%0)\n\t"
        "lqc2 $vf11, 0x10(%0)\n\t"
        "lqc2 $vf12, 0x20(%0)\n\t"
        "lqc2 $vf13, 0x30(%0)\n\t"
        "lqc2 $vf14, 0x40(%0)\n\t"
        "lqc2 $vf15, 0x50(%0)\n\t"
        "lqc2 $vf16, 0x60(%0)\n\t"
        "lqc2 $vf17, 0x70(%0)\n\t"
        "lqc2 $vf6, 0x80(%0)\n\t"
        "lqc2 $vf7, 0x90(%0)\n\t"
        "lqc2 $vf26, 0x100(%0)\n\t"
        "lqc2 $vf27, 0x110(%0)\n\t"
        "lqc2 $vf28, 0x120(%0)"
        : : "r"(s), "r"(m), "r"(g) : "memory");
}

static inline void points_27CE48(f32 *p1, f32 *p0, f32 *dir, f32 *p) {
    __asm__ volatile(
        "lqc2 $vf29, 0x0(%0)\n\t"
        "lqc2 $vf28, 0x0(%1)\n\t"
        "lqc2 $vf27, 0x0(%2)\n\t"
        "lqc2 $vf26, 0x0(%3)"
        : : "r"(p1), "r"(p0), "r"(dir), "r"(p));
}

static inline void scale_27CE48(f32 *v) {
    __asm__ volatile(
        "lqc2 $vf31, 0x0(%0)\n\t"
        ".word 0x4BDF3098\n\t" /* vmulx.xyz $vf2, $vf6, $vf31x */
        ".word 0x4BDF38D8\n\t" /* vmulx.xyz $vf3, $vf7, $vf31x */
        ".word 0x4BFD51BC\n\t" /* vmulax.xyzw ACC, $vf10, $vf29x */
        ".word 0x4BFD58BD\n\t" /* vmadday.xyzw ACC, $vf11, $vf29y */
        ".word 0x4BFD60BE\n\t" /* vmaddaz.xyzw ACC, $vf12, $vf29z */
        ".word 0x4BE0694B" /* vmaddw.xyzw $vf5, $vf13, $vf0w */
        : : "r"(v));
}

static inline void rot_27CE48(f32 *v) {
    __asm__ volatile(
        "lqc2 $vf22, 0x0(%0)\n\t"
        ".word 0x4BF7133C\n\t" /* vmove.xyzw $vf23, $vf2 */
        ".word 0x4BF611BD\n\t" /* vmulay.xyzw ACC, $vf2, $vf22y */
        ".word 0x4BF61888\n\t" /* vmaddx.xyzw $vf2, $vf3, $vf22x */
        ".word 0x4BF619BD\n\t" /* vmulay.xyzw ACC, $vf3, $vf22y */
        ".word 0x4BF6B8CC" /* vmsubx.xyzw $vf3, $vf23, $vf22x */
        : : "r"(v));
}

static inline void project_27CE48(void) {
    __asm__ volatile(
        ".word 0x4BE271BC\n\t" /* vmulax.xyzw ACC, $vf14, $vf2x */
        ".word 0x4BE278BD\n\t" /* vmadday.xyzw ACC, $vf15, $vf2y */
        ".word 0x4BE280BE\n\t" /* vmaddaz.xyzw ACC, $vf16, $vf2z */
        ".word 0x4BE2888B\n\t" /* vmaddw.xyzw $vf2, $vf17, $vf2w */
        ".word 0x4BE371BC\n\t" /* vmulax.xyzw ACC, $vf14, $vf3x */
        ".word 0x4BE378BD\n\t" /* vmadday.xyzw ACC, $vf15, $vf3y */
        ".word 0x4BE380BE\n\t" /* vmaddaz.xyzw ACC, $vf16, $vf3z */
        ".word 0x4BE388CB\n\t" /* vmaddw.xyzw $vf3, $vf17, $vf3w */
        ".word 0x4BE471BC\n\t" /* vmulax.xyzw ACC, $vf14, $vf4x */
        ".word 0x4BE478BD\n\t" /* vmadday.xyzw ACC, $vf15, $vf4y */
        ".word 0x4BE480BE\n\t" /* vmaddaz.xyzw ACC, $vf16, $vf4z */
        ".word 0x4BE4890B\n\t" /* vmaddw.xyzw $vf4, $vf17, $vf4w */
        ".word 0x4BE571BC\n\t" /* vmulax.xyzw ACC, $vf14, $vf5x */
        ".word 0x4BE578BD\n\t" /* vmadday.xyzw ACC, $vf15, $vf5y */
        ".word 0x4BE580BE\n\t" /* vmaddaz.xyzw ACC, $vf16, $vf5z */
        ".word 0x4BE5894B" /* vmaddw.xyzw $vf5, $vf17, $vf5w */
        );
}

static inline void save_27CE48(S_27CE48 *s) {
    __asm__ volatile(
        "sqc2 $vf2, 0xC0(%0)\n\t"
        "sqc2 $vf3, 0xD0(%0)\n\t"
        "sqc2 $vf4, 0xE0(%0)\n\t"
        "sqc2 $vf5, 0xF0(%0)\n\t"
        "sqc2 $vf26, 0x100(%0)\n\t"
        "sqc2 $vf27, 0x110(%0)\n\t"
        "sqc2 $vf28, 0x120(%0)"
        : : "r"(s) : "memory");
}

static inline void load_27CE48(S_27CE48 *s) {
    __asm__ volatile(
        "lqc2 $vf10, 0x0(%0)\n\t"
        "lqc2 $vf11, 0x10(%0)\n\t"
        "lqc2 $vf12, 0x20(%0)\n\t"
        "lqc2 $vf13, 0x30(%0)\n\t"
        "lqc2 $vf14, 0x40(%0)\n\t"
        "lqc2 $vf15, 0x50(%0)\n\t"
        "lqc2 $vf16, 0x60(%0)\n\t"
        "lqc2 $vf17, 0x70(%0)\n\t"
        "lqc2 $vf6, 0x80(%0)\n\t"
        "lqc2 $vf7, 0x90(%0)\n\t"
        "lqc2 $vf26, 0x100(%0)\n\t"
        "lqc2 $vf27, 0x110(%0)\n\t"
        "lqc2 $vf28, 0x120(%0)"
        : : "r"(s));
}

static inline void next_27CE48(f32 *v) {
    __asm__ volatile(
        ".word 0x4BFCD33C\n\t" /* vmove.xyzw $vf28, $vf26 */
        "lqc2 $vf26, 0x0(%0)\n\t"
        ".word 0x4BFCD6EC" /* vsub.xyzw $vf27, $vf26, $vf28 */
        : : "r"(v));
}

static inline void len_27CE48(f32 *d) {
    __asm__ volatile(
        ".word 0x4BDBDFEA\n\t" /* vmul.xyz $vf31, $vf27, $vf27 */
        ".word 0x4B1FFF81\n\t" /* vaddy.x $vf30, $vf31, $vf31y */
        ".word 0x4B1FF7C2\n\t" /* vaddz.x $vf31, $vf30, $vf31z */
        ".word 0x4A1F03BD\n\t" /* vsqrt Q, $vf31x */
        "vwaitq\n\t"
        ".word 0x4B0007E0\n\t" /* vaddq.x $vf31, $vf0, Q */
        "sqc2 $vf31, 0x0(%0)"
        : : "r"(d) : "memory");
}

static inline void lerp_27CE48(f32 *v) {
    __asm__ volatile(
        "lqc2 $vf31, 0x0(%0)\n\t"
        ".word 0x4BFFDF58\n\t" /* vmulx.xyzw $vf29, $vf27, $vf31x */
        ".word 0x4BFDE768" /* vadd.xyzw $vf29, $vf28, $vf29 */
        : : "r"(v));
}

static inline void alloc_27CE48(S_27CE48 **p, s32 size) {
    *p = (S_27CE48 *)op_spr_alloc(size);
}

static inline void copy_27CE48(V_27CE48 *d, V_27CE48 *s) {
    d->q = s->q;
}

static inline void pack_27CE48(u8 *dst, f32 *src) {
    __asm__ volatile(
        "lqc2 $vf31, 0x0(%1)\n\t"
        ".word 0x4BFFF97C\n\t" /* vftoi0.xyzw $vf31, $vf31 */
        "qmfc2.ni $2, $vf31\n\t"
        "sb $2, 0x0(%0)\n\t"
        "mtsab $0, 0x4\n\t"
        "qfsrv $2, $2, $2\n\t"
        "sb $2, 0x1(%0)\n\t"
        "qfsrv $2, $2, $2\n\t"
        "sb $2, 0x2(%0)\n\t"
        "qfsrv $2, $2, $2\n\t"
        "sb $2, 0x3(%0)"
        : : "r"(dst), "r"(src) : "$2", "memory");
}

static inline void vsub_27CE48(f32 *d, f32 *a, f32 *b) {
    __asm__ volatile(
        "lqc2 $vf31, 0x0(%1)\n\t"
        "lqc2 $vf30, 0x0(%2)\n\t"
        ".word 0x4BFEFFEC\n\t" /* vsub.xyzw $vf31, $vf31, $vf30 */
        "sqc2 $vf31, 0x0(%0)"
        : : "r"(d), "r"(a), "r"(b) : "memory");
}

/* the volatile parameters are only to reproduce the original (the pointers are reloaded for every row) */
static inline void begin_27CE48(S_27CE48 *volatile *s, u8 *volatile *a, u8 *volatile *info) {
    copy_27CE48(&(*s)->view[0], (V_27CE48 *)D_005566A0 + 0);
    copy_27CE48(&(*s)->view[1], (V_27CE48 *)D_005566A0 + 1);
    copy_27CE48(&(*s)->view[2], (V_27CE48 *)D_005566A0 + 2);
    copy_27CE48(&(*s)->view[3], (V_27CE48 *)D_005566A0 + 3);
    copy_27CE48(&(*s)->proj[0], (V_27CE48 *)D_00556760 + 0);
    copy_27CE48(&(*s)->proj[1], (V_27CE48 *)D_00556760 + 1);
    copy_27CE48(&(*s)->proj[2], (V_27CE48 *)D_00556760 + 2);
    copy_27CE48(&(*s)->proj[3], (V_27CE48 *)D_00556760 + 3);
    setup_27CE48(*s, *a + 0x10, *info + 0x60);
}
typedef struct { u8 pad[0xA6]; s16 xA6; } E_27CE48;
void ppp_ribbon_sprite_draw_0027CE48(u8 *a, u8 *b, u8 *c) {
    f32 m[4][4];
    f32 m2[4][4];
    f32 p1[4];
    f32 p0[4];
    f32 dir[4];
    f32 p[4];
    f32 tmp[4];
    f32 col[4];
    f32 dcol[4];
    Prim_27CE48 prim;
    S_27CE48 *s;
    O_27CE48 *q;
    u8 *img;
    f32 *v;
    u8 **slot;
    f32 fn;
    f32 t;
    f32 wd;
    f32 dw;
    f32 len;
    f32 rest;
    f32 seg;
    f32 total;
    s32 n;
    s32 i;
    s32 old;
    u32 seed;
    s32 cnt;
    s32 dur;
    u8 *info = D_00556610;
    f32 (*pts)[4];
    u8 *anim;
    s32 head;
    s32 time;

    if (D_005568B4 != 0) {
        return;
    }
    if (*(s32 *)(b + 4) == 0xFFFF) {
        return;
    }
    q = (O_27CE48 *)(a + (**(s32 **)(c + 0xC) + 0xA0));
    s = (S_27CE48 *)op_spr_alloc(0x180);
    total = 1.0f / 524288.0f;
    wd = ((E_27CE48 *)((*(s32 **)(c + 0xC))[1] + (s32)a))->xA6 * (1.0f / 16384.0f);
    col[0] = (f32)(q->col[0] * *(u16 *)(D_00556610 + 0xD0)) * total;
    col[1] = (f32)(q->col[1] * *(u16 *)(D_00556610 + 0xD2)) * total;
    col[2] = (f32)(q->col[2] * *(u16 *)(D_00556610 + 0xD4)) * total;
    col[3] = (f32)(q->col[3] * *(u16 *)(D_00556610 + 0xD6)) * total * wd;
    p1[0] = (f32)(q->col[4] * *(u16 *)(D_00556610 + 0xD0)) * total;
    p1[1] = (f32)(q->col[5] * *(u16 *)(D_00556610 + 0xD2)) * total;
    p1[2] = (f32)(q->col[6] * *(u16 *)(D_00556610 + 0xD4)) * total;
    p1[3] = (f32)(q->col[7] * *(u16 *)(D_00556610 + 0xD6)) * total * wd;
    n = b[0x1C] - 1;
    fn = n;
    sceVu0SubVector((s32 *)p0, (s32)col, (s32)p1);
    sceVu0DivVector(fn, dcol, p0);
    prim.mtx = s->mtx[0];
    slot = &(*(u8 ***)((u8 *)D_00556614 + 0x24))[*(s32 *)(b + 4)];
    prim.x2 = 0x80;
    prim.x18 = 0;
    anim = *slot;
    prim.x8 = prim.xA = prim.xC = prim.xE = 0;
    prim.x1C = 0;
    sceVu0CopyMatrix((s32)m, a + 0x10);
    sceVu0UnitMatrix(m2);
    len = *(f32 *)(b + 0xC);
    wd = *(f32 *)(b + 0x18);
    dw = (len - *(f32 *)(b + 0x10)) / fn;
    rest = wd * (dw / len);
    if (wd == 0.0f) {
        n = -1;
    }
    i = q->x1F8;
    pts = q->pts;
    head = i;
    seg = wd;
    sceVu0CopyVector(p1, pts[i]);
    i++;
    sceVu0CopyVector(p0, p1);
    if (head == 0x1B) {
        i = 0;
    }
    sceVu0CopyVector(p, pts[i]);
    sceVu0SubVector((s32 *)dir, (s32)p, (s32)p0);
    total = vec3_length_002759A0((s32 *)dir);
    fn = total;
    dur = *(s16 *)(anim + 0x12);
    cnt = *(s16 *)(anim + 6);
    time = q->x1F0;
    seed = q->x1F6;
    begin_27CE48(&s, &a, &info);
    points_27CE48(p1, p0, dir, p);
    if (!b[0x1D]) goto skip;
    for (;;) {
        seed = (seed * 0x80D + 7) & 0xFFFF;
        t = seed / 65535.0f;
        img = anim + ((Anim_27CE48 *)anim)->e[((u32)(time + seed) / dur) % cnt].off;
        pack_27CE48(prim.col, col);
        t = 1.0f - t * *(f32 *)(b + 0x14);
        tmp[0] = len * t;
        scale_27CE48(tmp);
        if (*(u16 *)(b + 0x1E)) {
            tmp[0] = D_00405C20[seed >> 4];
            tmp[1] = D_00405C20[((seed + 0x4000) >> 4) & 0xFFF];
            rot_27CE48(tmp);
        }
        project_27CE48();
        prim.buf = D_005568C8;
        save_27CE48(s);
        D_005568C8 = ((s32 (*)(u8 *, Prim_27CE48 *))oef_draw_model_002DC4F0)(img, &prim);
        load_27CE48(s);
    skip:
        if (n == 0) goto end;
        vsub_27CE48(col, col, dcol);
        wd -= rest;
        len -= dw;
        if (wd <= 0.0f) {
            goto end;
        }
        for (;;) {
            if (wd <= total) {
                tmp[0] = seg / fn;
                lerp_27CE48(tmp);
                seg += wd;
                total -= wd;
                break;
            }
            old = i;
            i++;
            if (old == 0x1B) {
                i = 0;
            }
            if (i == head) {
                goto end;
            }
            v = pts[i];
            next_27CE48(v);
            seg -= fn;
            len_27CE48(tmp);
            fn = tmp[0];
            total += fn;
        }
        n--;
    }
end:
    op_spr_free(0x180);
    if (D_005568B4 == 0) {
        q->x1F0 += *(s32 *)(b + 8);
    }
}

void ppp_ribbon_init_seeded_0027D5D0(u8 *a, u8 *b) {
    u8 *p = a + (**(s32 **)(b + 0xC) + 0xA0);
    p[0x1F8] = 0;
    *(s16 *)(p + 0x1F4) = 0;
    *(s32 *)(p + 0x1F0) = 0;
    *(s16 *)(p + 0x1F6) = rand();
    *(s64 *)p = 0;
    *(s64 *)(p + 8) = 0;
    *(s64 *)(p + 0x10) = 0;
    *(s64 *)(p + 0x18) = 0;
    *(s64 *)(p + 0x20) = 0;
    *(s64 *)(p + 0x28) = 0;
}

void ppp_ribbon_init_0027D628(u8 *a, u8 *b) {
    u8 *p = a + (**(s32 **)(b + 0xC) + 0xA0);
    p[0x1F8] = 0;
    *(s16 *)(p + 0x1F4) = 0;
    *(s32 *)(p + 0x1F0) = 0;
    *(s64 *)(p + 0) = 0;
    *(s64 *)(p + 8) = 0;
    *(s64 *)(p + 0x10) = 0;
    *(s64 *)(p + 0x18) = 0;
    *(s64 *)(p + 0x20) = 0;
    *(s64 *)(p + 0x28) = 0;
}

void ppp_quad_ribbon_history_record_0027D660(u8 *a, u8 *b, u8 *c) {
    u8 *e;
    u8 *m;
    u8 *q;
    s32 n;
    f32 buf[4];
    if (D_005568B4 == 0) { e = a + (**(s32 **)(c + 0xC) + 0xA0);
    if (*(s32 *)(a + 0xC) == 0) { m = a + 0x40;
    q = e + 0x30;
    sceVu0CopyVector(buf, m);
    buf[3] = 1.0f;
    for (n = 0x1B; n > 0; n--) { sceVu0CopyVector(q, buf);
    q += 0x10;
    } } else m = a + 0x40;
    if (e[0x1F4] == 0) e[0x1F4] = 0x1B;
    e[0x1F4]--;
    vec3_copy_002756E8(e + (e[0x1F4] * 16 + 0x30), m);
    *(u16 *)(e + 0x10) += *(u16 *)(e + 0x18);
    *(u16 *)(e + 0x0) += *(u16 *)(e + 0x10);
    *(u16 *)(e + 0x12) += *(u16 *)(e + 0x1a);
    *(u16 *)(e + 0x2) += *(u16 *)(e + 0x12);
    *(u16 *)(e + 0x14) += *(u16 *)(e + 0x1c);
    *(u16 *)(e + 0x4) += *(u16 *)(e + 0x14);
    *(u16 *)(e + 0x16) += *(u16 *)(e + 0x1e);
    *(u16 *)(e + 0x6) += *(u16 *)(e + 0x16);
    *(u16 *)(e + 0x20) += *(u16 *)(e + 0x28);
    *(u16 *)(e + 0x8) += *(u16 *)(e + 0x20);
    *(u16 *)(e + 0x22) += *(u16 *)(e + 0x2a);
    *(u16 *)(e + 0xa) += *(u16 *)(e + 0x22);
    *(u16 *)(e + 0x24) += *(u16 *)(e + 0x2c);
    *(u16 *)(e + 0xc) += *(u16 *)(e + 0x24);
    *(u16 *)(e + 0x26) += *(u16 *)(e + 0x2e);
    *(u16 *)(e + 0xe) += *(u16 *)(e + 0x26);
    *(f32 *)(e + 0x1E4) += *(f32 *)(e + 0x1E8);
    *(f32 *)(e + 0x1E0) += *(f32 *)(e + 0x1E4);
    if (*(s32 *)(a + 0xC) == *(s32 *)b) {
    *(u16 *)(e + 0x0) += *(u16 *)(b + 0x30);
    *(u16 *)(e + 0x2) += *(u16 *)(b + 0x32);
    *(u16 *)(e + 0x4) += *(u16 *)(b + 0x34);
    *(u16 *)(e + 0x6) += *(u16 *)(b + 0x36);
    *(u16 *)(e + 0x10) += *(u16 *)(b + 0x40);
    *(u16 *)(e + 0x12) += *(u16 *)(b + 0x42);
    *(u16 *)(e + 0x14) += *(u16 *)(b + 0x44);
    *(u16 *)(e + 0x16) += *(u16 *)(b + 0x46);
    *(u16 *)(e + 0x18) += *(u16 *)(b + 0x48);
    *(u16 *)(e + 0x1a) += *(u16 *)(b + 0x4a);
    *(u16 *)(e + 0x1c) += *(u16 *)(b + 0x4c);
    *(u16 *)(e + 0x1e) += *(u16 *)(b + 0x4e);
    *(u16 *)(e + 0x8) += *(u16 *)(b + 0x38);
    *(u16 *)(e + 0xa) += *(u16 *)(b + 0x3a);
    *(u16 *)(e + 0xc) += *(u16 *)(b + 0x3c);
    *(u16 *)(e + 0xe) += *(u16 *)(b + 0x3e);
    *(u16 *)(e + 0x20) += *(u16 *)(b + 0x50);
    *(u16 *)(e + 0x22) += *(u16 *)(b + 0x52);
    *(f32 *)(e + 0x1E0) += *(f32 *)(b + 0x1C);
    *(u16 *)(e + 0x24) += *(u16 *)(b + 0x54);
    *(f32 *)(e + 0x1E4) += *(f32 *)(b + 0x20);
    *(u16 *)(e + 0x26) += *(u16 *)(b + 0x56);
    *(f32 *)(e + 0x1E8) += *(f32 *)(b + 0x24);
    *(u16 *)(e + 0x28) += *(u16 *)(b + 0x58);
    *(u16 *)(e + 0x2a) += *(u16 *)(b + 0x5a);
    *(u16 *)(e + 0x2c) += *(u16 *)(b + 0x5c);
    *(u16 *)(e + 0x2e) += *(u16 *)(b + 0x5e);
    }
    }
}

typedef struct {
    u16 x0;
    u16 x2;
    u8 col[4];
    s16 x8;
    s16 xA;
    s16 xC;
    s16 xE;
    f32 *mtx;
    s32 buf;
    u8 x18;
    u8 pad19[3];
    s32 x1C;
    u8 pad20[0x10];
} Prim_27D9F8;

typedef struct {
    f32 pos[4];
    f32 scale[4];
    u8 *x20;
    u8 *x24;
    u8 *x28;
    s32 x2C;
    f32 dir[4];
    u64 tex0;
    u64 x48;
    u64 x50;
    f32 x58;
    f32 x5C;
} W_27D9F8;

typedef struct { s16 col[2][4]; u8 pad[0x20]; f32 pts[0x1B][4]; f32 x1E0; f32 x1E4; f32 x1E8; s32 x1EC; s16 x1F0; u16 x1F2; u8 x1F4; } O_27D9F8;

void ppp_quad_setup_gs_state_00275FC0(void *);
s32 ppp_quad_build_billboard_00276210(void *, s32);

typedef struct { s16 off; s16 len; s8 flags; u8 pad5[3]; } AnimEnt_27D9F8;
typedef struct { u8 pad0[6]; s16 cnt; u8 pad8[8]; AnimEnt_27D9F8 e[1]; } Anim_27D9F8;

static inline void unit_27D9F8(f32 (*m)[4]) {
    m[0][2] = 0.0f;
    m[0][3] = 0.0f;
    m[1][2] = 0.0f;
    m[1][3] = 0.0f;
    m[2][0] = 0.0f;
    m[2][1] = 0.0f;
    m[2][2] = 1.0f;
    m[2][3] = 0.0f;
    m[3][0] = 0.0f;
    m[3][1] = 0.0f;
    m[3][2] = 0.0f;
    m[3][3] = 1.0f;
}

static inline void scale_27D9F8(f32 *dst, f32 *src, f32 s) {
    __asm__ volatile(
        "lqc2 $vf31, 0x0(%1)\n\t"
        "lqc2 $vf29, 0x0(%0)\n\t"
        "mfc1 $2, %2\n\t"
        "qmtc2.ni $2, $vf30\n\t"
        ".word 0x4BDEFF58\n\t" /* vmulx.xyz $vf29, $vf31, $vf30x */
        "sqc2 $vf29, 0x0(%0)"
        : : "r"(dst), "r"(src), "f"(s) : "$2", "memory");
}

static inline void apply_27D9F8(f32 *dst, void *m, f32 *v) {
    __asm__ volatile(
        "lqc2 $vf27, 0x0(%1)\n\t"
        "lqc2 $vf28, 0x10(%1)\n\t"
        "lqc2 $vf29, 0x20(%1)\n\t"
        "lqc2 $vf30, 0x30(%1)\n\t"
        "lqc2 $vf31, 0x0(%2)\n\t"
        ".word 0x4BFFD9BC\n\t" /* vmulax.xyzw ACC, $vf27, $vf31x */
        ".word 0x4BFFE0BD\n\t" /* vmadday.xyzw ACC, $vf28, $vf31y */
        ".word 0x4BFFE8BE\n\t" /* vmaddaz.xyzw ACC, $vf29, $vf31z */
        ".word 0x4BFFF6CB\n\t" /* vmaddw.xyzw $vf27, $vf30, $vf31w */
        "sqc2 $vf27, 0x0(%0)"
        : : "r"(dst), "r"(m), "r"(v) : "memory");
}

static inline void mmul3_27D9F8(void *dst, void *m, void *src) {
    __asm__ volatile(
        "lqc2 $vf27, 0x0(%1)\n\t"
        "lqc2 $vf28, 0x10(%1)\n\t"
        "lqc2 $vf29, 0x20(%1)\n\t"
        "lqc2 $vf30, 0x30(%1)\n\t"
        "lqc2 $vf31, 0x0(%2)\n\t"
        ".word 0x4BFFD9BC\n\t" /* vmulax.xyzw ACC, $vf27, $vf31x */
        ".word 0x4BFFE0BD\n\t" /* vmadday.xyzw ACC, $vf28, $vf31y */
        ".word 0x4BFFE8BE\n\t" /* vmaddaz.xyzw ACC, $vf29, $vf31z */
        ".word 0x4BFFF68B\n\t" /* vmaddw.xyzw $vf26, $vf30, $vf31w */
        "sqc2 $vf26, 0x0(%0)\n\t"
        "lqc2 $vf31, 0x10(%2)\n\t"
        ".word 0x4BFFD9BC\n\t" /* vmulax.xyzw ACC, $vf27, $vf31x */
        ".word 0x4BFFE0BD\n\t" /* vmadday.xyzw ACC, $vf28, $vf31y */
        ".word 0x4BFFE8BE\n\t" /* vmaddaz.xyzw ACC, $vf29, $vf31z */
        ".word 0x4BFFF68B\n\t" /* vmaddw.xyzw $vf26, $vf30, $vf31w */
        "sqc2 $vf26, 0x10(%0)\n\t"
        "lqc2 $vf31, 0x20(%2)\n\t"
        ".word 0x4BFFD9BC\n\t" /* vmulax.xyzw ACC, $vf27, $vf31x */
        ".word 0x4BFFE0BD\n\t" /* vmadday.xyzw ACC, $vf28, $vf31y */
        ".word 0x4BFFE8BE\n\t" /* vmaddaz.xyzw ACC, $vf29, $vf31z */
        ".word 0x4BFFF68B\n\t" /* vmaddw.xyzw $vf26, $vf30, $vf31w */
        "sqc2 $vf26, 0x20(%0)\n\t"
        "lqc2 $vf31, 0x30(%2)\n\t"
        ".word 0x4BFFD9BC\n\t" /* vmulax.xyzw ACC, $vf27, $vf31x */
        ".word 0x4BFFE0BD\n\t" /* vmadday.xyzw ACC, $vf28, $vf31y */
        ".word 0x4BFFE8BE\n\t" /* vmaddaz.xyzw ACC, $vf29, $vf31z */
        ".word 0x4BFFF68B\n\t" /* vmaddw.xyzw $vf26, $vf30, $vf31w */
        "sqc2 $vf26, 0x30(%0)"
        : : "r"(dst), "r"(m), "r"(src) : "memory");
}

static inline void pack_27D9F8(u8 *dst, f32 *src) {
    __asm__ volatile(
        "lqc2 $vf31, 0x0(%1)\n\t"
        ".word 0x4BFFF97C\n\t" /* vftoi0.xyzw $vf31, $vf31 */
        "qmfc2.ni $2, $vf31\n\t"
        "sb $2, 0x0(%0)\n\t"
        "mtsab $0, 0x4\n\t"
        "qfsrv $2, $2, $2\n\t"
        "sb $2, 0x1(%0)\n\t"
        "qfsrv $2, $2, $2\n\t"
        "sb $2, 0x2(%0)\n\t"
        "qfsrv $2, $2, $2\n\t"
        "sb $2, 0x3(%0)"
        : : "r"(dst), "r"(src) : "$2", "memory");
}

static inline void vsub_27D9F8(f32 *d, f32 *a, f32 *b) {
    __asm__ volatile(
        "lqc2 $vf31, 0x0(%1)\n\t"
        "lqc2 $vf30, 0x0(%2)\n\t"
        ".word 0x4BFEFFEC\n\t" /* vsub.xyzw $vf31, $vf31, $vf30 */
        "sqc2 $vf31, 0x0(%0)"
        : : "r"(d), "r"(a), "r"(b) : "memory");
}

static inline void vadd_27D9F8(f32 *d, f32 *a, f32 *b) {
    __asm__ volatile(
        "lqc2 $vf31, 0x0(%1)\n\t"
        "lqc2 $vf30, 0x0(%2)\n\t"
        ".word 0x4BFEFFE8\n\t" /* vadd.xyzw $vf31, $vf31, $vf30 */
        "sqc2 $vf31, 0x0(%0)"
        : : "r"(d), "r"(a), "r"(b) : "memory");
}

static inline void vcopy_27D9F8(f32 *d, f32 *s) {
    __asm__ volatile(
        "lqc2 $vf31, 0x0(%1)\n\t"
        "sqc2 $vf31, 0x0(%0)"
        : : "r"(d), "r"(s) : "memory");
}

static inline void vscale_27D9F8(f32 *d, f32 *a, f32 s) {
    __asm__ volatile(
        "lqc2 $vf31, 0x0(%1)\n\t"
        "mfc1 $2, %2\n\t"
        "qmtc2.ni $2, $vf30\n\t"
        ".word 0x4BFEFFD8\n\t" /* vmulx.xyzw $vf31, $vf31, $vf30x */
        "sqc2 $vf31, 0x0(%0)"
        : : "r"(d), "r"(a), "f"(s) : "$2", "memory");
}

static inline f32 vlen_27D9F8(f32 *v) {
    f32 r;
    __asm__ volatile(
        "lqc2 $vf31, 0x0(%1)\n\t"
        ".word 0x4BDFFFEA\n\t" /* vmul.xyz $vf31, $vf31, $vf31 */
        ".word 0x4B1FFFC1\n\t" /* vaddy.x $vf31, $vf31, $vf31y */
        ".word 0x4B1FFFC2\n\t" /* vaddz.x $vf31, $vf31, $vf31z */
        ".word 0x4A1F03BD\n\t" /* vsqrt Q, $vf31x */
        "vwaitq\n\t"
        ".word 0x4B0007E0\n\t" /* vaddq.x $vf31, $vf0, Q */
        "qmfc2.ni %0, $vf31"
        : "=r"(r) : "r"(v));
    return r;
}

void ppp_quad_ribbon_draw_0027D9F8(u8 *a, u8 *b, u8 *c) {
    f32 m[4][4];
    f32 m2[4][4];
    f32 rot[4][4];
    f32 p1[4];
    f32 p0[4];
    f32 dir[4];
    f32 p[4];
    f32 col[4];
    f32 dcol[4];
    W_27D9F8 w;
    Prim_27D9F8 prim;
    f32 sz[4];
    s32 h;
    f32 (*pts)[4];
    u8 *anim;
    s32 head;
    s32 time;
    s32 dur;
    u8 *info = D_00556610;
    u8 *e = a + (*(s32 *)(*(u8 **)(c + 0xC) + 8) + 0xA0);
    O_27D9F8 *q;
    s16 *r;
    s16 *cc;
    u8 *img;
    u8 **slot;
    u8 *fp;
    u64 frame;
    f32 fn;
    f32 t;
    f32 wd;
    f32 dw;
    f32 len;
    f32 rest;
    f32 seg;
    f32 total;
    s32 n;
    s32 i;
    s32 old;
    u32 seed;
    s32 cnt;

    if (*(s32 *)(b + 4) == 0xFFFF) {
        return;
    }
    r = (s16 *)(a + (*(s32 *)(*(u8 **)(c + 0xC) + 4) + 0xA0));
    q = (O_27D9F8 *)(a + (*(s32 *)(*(u8 **)(c + 0xC) + 0) + 0xA0));
    w.scale[0] = r[0] >> 7;
    w.scale[1] = r[1] >> 7;
    w.scale[2] = r[2] >> 7;
    w.scale[3] = r[3] >> 7;
    wd = w.scale[3] * (1.0f / 128.0f);
    col[0] = q->col[0][0] >> 7;
    col[1] = q->col[0][1] >> 7;
    col[2] = q->col[0][2] >> 7;
    col[3] = (f32)(q->col[0][3] >> 7) * wd;
    cc = q->col[1];
    p1[0] = cc[0] >> 7;
    p1[1] = cc[1] >> 7;
    p1[2] = cc[2] >> 7;
    p1[3] = (f32)(cc[3] >> 7) * wd;
    n = b[0x60] - 1;
    fn = n;
    sceVu0SubVector((s32 *)p0, (s32)col, (s32)p1);
    sceVu0DivVector(fn, dcol, p0);
    slot = &(*(u8 ***)((u8 *)D_00556614 + 0x24))[*(s32 *)(b + 4)];
    prim.x2 = 0x80;
    prim.x18 = 0;
    anim = *slot;
    prim.x8 = prim.xA = prim.xC = prim.xE = 0;
    prim.mtx = m2[0];
    prim.x1C = 0;
    sceVu0CopyMatrix((s32)m, a + 0x10);
    sceVu0UnitMatrix(m2);
    w.x28 = D_00556760;
    w.x20 = D_00556760;
    sz[0] = *(f32 *)(b + 0x28) * *(f32 *)(info + 0x60);
    sz[1] = *(f32 *)(b + 0x2C) * *(f32 *)(info + 0x64);
    fp = gfx_get_display_buffer_00100398(&h);
    fp += ((h + b[0x63]) & 1) * 0x170 + 0x60;
    frame = *(u64 *)fp;
    w.tex0 = ((frame & 0x1FF) << 5) | ((u64)10 << 30);
    w.tex0 |= (((frame >> 24) & 0x3F) << 20) | (((frame >> 16) & 0x3F) << 14);
    w.tex0 |= ((u64)10 << 26);
    w.x48 = *(u64 *)(fp + 0x30);
    w.x50 = *(u64 *)(fp + 0x20);
    w.dir[3] = 0.0f;
    w.dir[1] = -q->x1E0;
    w.dir[2] = 0.0f;
    w.dir[0] = 0.0f;
    sceVu0ApplyMatrix(w.dir, e, w.dir);
    *(s32 *)&w.dir[3] = b[0x64];
    len = *(f32 *)(b + 0xC);
    wd = *(f32 *)(b + 0x18);
    dw = (len - *(f32 *)(b + 0x10)) / fn;
    rest = wd * (dw / len);
    if (wd == 0.0f) {
        n = -1;
    }
    i = q->x1F4;
    pts = q->pts;
    head = i;
    seg = wd;
    sceVu0CopyVector(p1, pts[i]);
    i++;
    sceVu0CopyVector(p0, p1);
    if (head == 0x1A) {
        i = 0;
    }
    sceVu0CopyVector(p, pts[i]);
    sceVu0SubVector((s32 *)dir, (s32)p, (s32)p0);
    total = vec3_length_002759A0((s32 *)dir);
    fn = total;
    dur = *(s16 *)(anim + 0x12);
    cnt = *(s16 *)(anim + 6);
    time = q->x1EC;
    seed = q->x1F2;
    unit_27D9F8(rot);
    if (!b[0x61]) goto skip;
    for (;;) {
        seed = (seed * 0x80D + 7) & 0xFFFF;
        t = seed / 65535.0f;
        img = anim + ((Anim_27D9F8 *)anim)->e[((u32)(time + seed) / dur) % cnt].off;
        pack_27D9F8(prim.col, col);
        t = 1.0f - t * *(f32 *)(b + 0x14);
        scale_27D9F8(m2[0], m[0], len * *(f32 *)(info + 0x60) * t);
        scale_27D9F8(m2[1], m[1], len * *(f32 *)(info + 0x64) * t);
        apply_27D9F8(m2[3], D_005566A0, p1);
        *(u128 *)w.pos = *(u128 *)m2[3];
        if (b[0x62]) {
            f32 s = D_00405C20[seed >> 4];
            f32 co = D_00405C20[((seed + 0x4000) >> 4) & 0xFFF];
            rot[0][1] = s;
            rot[1][0] = -s;
            rot[0][0] = co;
            rot[1][1] = co;
            mmul3_27D9F8(m2, m2, rot);
        }
        mmul3_27D9F8(m2, D_00556760, m2);
        prim.buf = D_005568C8;
        D_005568C8 = ((s32 (*)(u8 *, Prim_27D9F8 *))oef_draw_model_002DC4F0)(img, &prim);
        w.x24 = (u8 *)D_005568C8 + 0x10;
        w.scale[3] = col[3];
        w.x58 = sz[0] * len * t;
        w.x5C = sz[1] * len * t;
        ppp_quad_setup_gs_state_00275FC0(&w);
        if (ppp_quad_build_billboard_00276210(&w, b[0x63])) {
            ot_add_4096_002BA250((u8 *)D_005568C8, (u32)(w.x24 - (u8 *)D_005568C8) >> 4, w.x2C / 0x3000, 0);
            D_005568C8 = (s32)w.x24;
        }
    skip:
        if (n == 0) goto end;
        vsub_27D9F8(col, col, dcol);
        wd -= rest;
        len -= dw;
        if (wd <= 0.0f) {
            goto end;
        }
        for (;;) {
            if (wd <= total) {
                vscale_27D9F8(p1, dir, seg / fn);
                vadd_27D9F8(p1, p0, p1);
                seg += wd;
                total -= wd;
                break;
            }
            old = i;
            i++;
            if (old == 0x1A) {
                i = 0;
            }
            if (i == head) {
                goto end;
            }
            vcopy_27D9F8(p0, p);
            vcopy_27D9F8(p, pts[i]);
            vsub_27D9F8(dir, p, p0);
            seg -= fn;
            fn = vlen_27D9F8(dir);
            total += fn;
        }
        n--;
    }
end:
    q->x1EC += *(s32 *)(b + 8);
}

typedef struct { u64 x0[6]; u8 pad[0x1B0]; f32 x1E0; f32 x1E4; f32 x1E8; s32 x1EC; s16 x1F0; s16 x1F2; u8 x1F4; } O27E330;
void ppp_quad_ribbon_init_seeded_0027E330(u8 *a, u8 *b) {
    O27E330 *q = (O27E330 *)(a + (**(s32 **)(b + 0xC) + 0xA0));
    f32 z;
    q->x1F4 = 0;
    q->x1F0 = 0;
    q->x1EC = 0;
    q->x1F2 = ((s32 (*)(void))rand)();
    z = 0.0f;
    q->x0[0] = 0;
    q->x0[1] = 0;
    q->x0[2] = 0;
    q->x0[3] = 0;
    q->x0[4] = 0;
    q->x0[5] = 0;
    q->x1E8 = z;
    q->x1E4 = z;
    q->x1E0 = z;
}

void ppp_quad_ribbon_init_0027E398(u8 *a, u8 *b) {
    u8 *p = a + (**(s32 **)(b + 0xC) + 0xA0);
    f32 z = 0.0f;
    p[0x1F4] = 0;
    *(s16 *)(p + 0x1F0) = 0;
    *(s32 *)(p + 0x1EC) = 0;
    *(u64 *)(p + 0x0) = 0;
    *(u64 *)(p + 0x8) = 0;
    *(u64 *)(p + 0x10) = 0;
    *(u64 *)(p + 0x18) = 0;
    *(u64 *)(p + 0x20) = 0;
    *(u64 *)(p + 0x28) = 0;
    *(f32 *)(p + 0x1E8) = z;
    *(f32 *)(p + 0x1E4) = z;
    *(f32 *)(p + 0x1E0) = z;
}

void stub_ppp_0027E3E0(void) {
}

void stub_ppp_0027E3E8(void) {
}

void ppp_trail_history_init_0027E3F0(u8 *a, u8 *b) {
    u8 *p = a + (**(s32 **)(b + 0xC) + 0xA0);
    p[0] = 0x1F;
    *(s16 *)(p + 2) = 0;
    *(s16 *)(p + 4) = 0;
    p[1] = 0;
    p[6] = 0;
}

void stub_ppp_0027E420(void) {
}

typedef struct {
    f32 pos[4];
    f32 scale[4];
    u8 *x20;
    u8 *x24;
    u8 *x28;
    s32 x2C;
    f32 dir[4];
    u64 tex0;
    u64 x48;
    u64 x50;
    f32 x58;
    f32 x5C;
} W_0027E428;

void ppp_quad_setup_gs_state_00275FC0(void *);
s32 ppp_quad_build_billboard_00276210(void *, s32);

void ppp_billboard_quad_calc_draw_0027E428(u8 *a, u8 *b, u8 *c) {
    W_0027E428 w;
    s32 h;
    u8 *g = D_00556610;
    u8 *e = a + (*(s32 *)(*(u8 **)(c + 0xC) + 8) + 0xA0);
    f32 *q = (f32 *)(a + (*(s32 *)(*(u8 **)(c + 0xC) + 0) + 0xA0));
    s16 *r;
    u8 *p;
    u64 frame;
    f32 z;
    if (D_005568B4 == 0) {
        q[1] += q[2];
        q[0] += q[1];
        if (*(s32 *)(a + 0xC) == *(s32 *)b) {
            q[0] += *(f32 *)(b + 4);
            q[1] += *(f32 *)(b + 8);
            q[2] += *(f32 *)(b + 0xC);
        }
    }
    r = (s16 *)(a + (*(s32 *)(*(u8 **)(c + 0xC) + 4) + 0xA0));
    w.scale[0] = (f32)(r[0] * *(u16 *)(D_00556610 + 0xD0)) * (1.0f / 524288.0f);
    w.scale[1] = (f32)(r[1] * *(u16 *)(D_00556610 + 0xD2)) * (1.0f / 524288.0f);
    w.scale[2] = (f32)(r[2] * *(u16 *)(D_00556610 + 0xD4)) * (1.0f / 524288.0f);
    w.scale[3] = (f32)(r[3] * *(u16 *)(D_00556610 + 0xD6)) * (1.0f / 524288.0f);
    if (b[0x19] & 2) {
        f32 *s;
        w.pos[2] = 512.0f;
        s = (f32 *)(a + (*(s32 *)(*(u8 **)(c + 0xC) + 0xC) + 0xA0));
        w.pos[0] = s[0];
        w.pos[1] = s[1];
        w.pos[3] = 1.0f;
        w.x28 = D_00556760;
    } else {
        *(u128 *)w.pos = *(u128 *)(e + 0x30);
        w.x28 = D_00556760;
    }
    w.x20 = D_00556760;
    w.x24 = (u8 *)D_005568C8 + 0x10;
    w.x58 = *(f32 *)(b + 0x10) * *(f32 *)(g + 0x60);
    w.x5C = *(f32 *)(b + 0x14) * *(f32 *)(g + 0x64);
    p = gfx_get_display_buffer_00100398(&h);
    p += ((h + b[0x18]) & 1) * 0x170 + 0x60;
    frame = *(u64 *)p;
    w.tex0 = ((frame & 0x1FF) << 5) | ((u64)10 << 30);
    w.tex0 |= (((frame >> 24) & 0x3F) << 20) | (((frame >> 16) & 0x3F) << 14);
    w.tex0 |= ((u64)10 << 26);
    w.x48 = *(u64 *)(p + 0x30);
    w.x50 = *(u64 *)(p + 0x20);
    z = 0.0f;
    w.dir[3] = z;
    w.dir[1] = -q[0];
    w.dir[2] = z;
    w.dir[0] = z;
    sceVu0ApplyMatrix(w.dir, e, w.dir);
    *(s32 *)&w.dir[3] = b[0x19];
    ppp_quad_setup_gs_state_00275FC0(&w);
    if (ppp_quad_build_billboard_00276210(&w, b[0x18])) {
        if (b[0x19] & 2) {
            ot_add_16_002BA1A0((u8 *)D_005568C8, (u32)(w.x24 - (u8 *)D_005568C8) >> 4, 4, 0);
        } else {
            ot_add_4096_002BA250((u8 *)D_005568C8, (u32)(w.x24 - (u8 *)D_005568C8) >> 4, w.x2C / 0x3000, 0);
        }
        D_005568C8 = (s32)w.x24;
    }
}

void ppp_billboard_quad_init_0027E740(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x0) + 0xA0);
    *(s64 *)(p + 0x0) = 0;
    *(s32 *)(p + 0x8) = 0;
}

void ppp_lensflare_source_calc_0027E760(u8 *a, u8 *b, u8 *c) {
    u128 L[2];
    u8 *e = a + (*(s32 *)*(u8 **)(c + 0xC) + 0xA0);
    if (*(s32 *)b == *(s32 *)(a + 0xC)) { *(f32 *)(e + 0xA8) += *(f32 *)(b + 8);
    e[0x8E] = b[0xC];
    *(f32 *)(e + 0x9C) += *(f32 *)(b + 4);
    e[0x8F] = b[0xD];
    } if (e[0x8F] != 0) { L[0] = 0;
    ((f32 *)&L[0])[2] = 1.0f;
    ((f32 *)&L[0])[3] = 1.0f;
    sceVu0ApplyMatrix(&L[0], a + 0x10, &L[0]);
    vec3_copy_002756E8(e + 0x90, (u8 *)&L[0]);
    } *(f32 *)(e + 0x80) = *(f32 *)(a + 0x40);
    *(f32 *)(e + 0x84) = *(f32 *)(a + 0x44);
    *(f32 *)(e + 0x88) = *(f32 *)(a + 0x48);
    ((u8 **)&L[1])[1] = a + 0x40;
    ((u8 **)&L[1])[2] = D_005566A0;
    ((u8 **)&L[1])[3] = D_00556760;
    ((u8 **)&L[1])[0] = e;
    ppp_lensflare_source_update_00272368(&L[1]);
}

void ppp_lensflare_source_ctor_0027E858(u8 *a, u8 *b) {
    u8 *p = a + (**(s32 **)(b + 0xC) + 0xA0);
    ppp_lensflare_source_init_00272878(p);
    *(s32 *)(p + 0x9C) = 0;
    *(s32 *)(p + 0xA8) = 0;
}

void ppp_lensflare_source_reset_0027E898(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x0) + 0xA0);
    *(s32 *)(p + 0x9C) = 0;
    *(s32 *)(p + 0xA8) = 0;
}

void ppp_lensflare_glare_bind_0027E8B8(u8 *a, u8 *b, u8 *c) {
    u8 *d = *(u8 **)(c + 0xC);
    u8 *e = a + (*(s32 *)d + 0xA0);
    u8 **p;
    if (*(s32 *)b == *(s32 *)(a + 0xC)) { *(u8 **)e = a + (*(s32 *)(d + 4) + 0xA0);
    if (*(s32 *)(b + 4) == 0xFFFF) { *(s32 *)(e + 4) = 0;
    return;
    } p = *(u8 ***)(D_00556614 + 0x24) + *(s32 *)(b + 4);
    if (p != *(u8 ***)(e + 4)) { *(u8 ***)(e + 4) = p;
    *(u16 *)(e + 8) = *(u16 *)(*p + 0x12);
    e[10] = 0;
    } };
}

typedef struct {
    u8 *p0;
    u8 col[4];
    u8 *p8;
    f32 xC;
    u8 *x10;
} Pkt0027E938;

void ppp_lensflare_glare_calc_draw_0027E938(u8 *a, u8 *b, u8 *c) {
    Pkt0027E938 w;
    u8 *g = D_00556610;
    ppp_lensflare_glare_bind_0027E8B8(a, b, c);
    w.p8 = D_00556760;
    w.col[0] = (b[8] * *(u16 *)(D_00556610 + 0xD0)) >> 12;
    w.xC = *(f32 *)(b + 0xC);
    w.x10 = g + 0x60;
    w.col[1] = (b[9] * *(u16 *)(D_00556610 + 0xD2)) >> 12;
    w.col[2] = (b[10] * *(u16 *)(D_00556610 + 0xD4)) >> 12;
    w.col[3] = (b[11] * *(u16 *)(D_00556610 + 0xD6)) >> 12;
    w.p0 = a + (**(s32 **)(c + 0xC) + 0xA0);
    ppp_lensflare_glare_draw_00272CB0((s32 *)&w, 0);
}

void ppp_lensflare_glare_init_0027EA20(u8 *arg0, void *arg1) {
    ppp_lensflare_glare_reset_00272E50((s32 *)(arg0 + (*(s32 *)*(u8 **)((u8 *)arg1 + 0xC) + 0xA0)));
}

void ppp_lensflare_ghosts_bind_0027EA38(u8 *a, u8 *b, u8 *c) {
    u8 *t = *(u8 **)(c + 0xC);
    u8 *p = a + (*(s32 *)t + 0xA0);
    s32 q;
    if (*(s32 *)b == *(s32 *)(a + 0xC)) { *(u8 **)p = a + (*(s32 *)(t + 4) + 0xA0);
    if (*(s32 *)(b + 4) == 0xFFFF) *(s32 *)(p + 4) = 0;
    else { q = *(s32 *)(D_00556614 + 0x24) + *(s32 *)(b + 4) * 4;
    if (q != *(s32 *)(p + 4)) ppp_lensflare_ghosts_set_anim_00272B98(p, q, b[0x16]);
    } *(s16 *)(p + 0xA) = *(u16 *)(b + 0x12);
    *(s16 *)(p + 0xC) = *(u16 *)(b + 0x10);
    p[0xE] = b[0x17];
    };
}

typedef struct { u8 *w0; u8 col[4]; u8 *w8; f32 fC; f32 f10; u8 *w14; } I_0027EAE8;

void ppp_lensflare_ghosts_calc_draw_0027EAE8(u8 *a, u8 *b, u8 *c) {
    I_0027EAE8 it;
    u8 *s = D_00556610;
    u8 *g;
    ppp_lensflare_ghosts_bind_0027EA38(a, b, c);
    g = D_00556610;
    it.col[0] = b[8] * *(u16 *)(g + 0xD0) >> 12;
    it.col[1] = b[9] * *(u16 *)(g + 0xD2) >> 12;
    it.f10 = *(u16 *)(b + 0x14);
    it.col[2] = b[0xA] * *(u16 *)(g + 0xD4) >> 12;
    it.col[3] = b[0xB] * *(u16 *)(g + 0xD6) >> 12;
    it.fC = *(f32 *)(b + 0xC);
    it.w8 = D_00556760;
    it.w0 = a + (**(s32 **)(c + 0xC) + 0xA0);
    it.w14 = s + 0x60;
    ppp_lensflare_ghosts_draw_002728B0((s32 *)&it, 0);
}

void ppp_lensflare_ghosts_init_0027EBE0(u8 *a, u8 *b) {
    u8 *p = a + (**(s32 **)(b + 0xC) + 0xA0);
    ppp_lensflare_ghosts_reset_00272C98(p);
    p[8] = 4;
}

void ppp_lensflare_streak_bind_0027EC20(u8 *a, u8 *bp, u8 *c) {
    s32 *b = (s32 *)bp;
    s32 *e = *(s32 **)(c + 0xC);
    s32 *q = (s32 *)(a + (e[0] + 0xA0));
    if (b[0] == *(s32 *)(a + 0xC)) {
        s32 v = (s32)(a + (e[1] + 0xA0));
        s32 k = b[1];
        q[0] = v;
        if (k == 0xFFFF) {
            q[1] = 0;
        } else {
            s32 t = *(s32 *)(*(u8 **)&D_00556614 + 0x24) + k * 4;
            if (t != q[1]) ppp_lensflare_streak_set_anim_002730A0(q, t);
        }
    }
}

void ppp_lensflare_streak_calc_draw_0027EC98(u8 *a, u8 *b, u8 *c) {
    struct S_0027EC98 s;
    u8 *g0 = D_00556610;
    ppp_lensflare_streak_bind_0027EC20(a, b, c);
    s.col[0] = b[8] * *(u16 *)(D_00556610 + 0xD0) >> 12;
    s.col[1] = b[9] * *(u16 *)(D_00556610 + 0xD2) >> 12;
    s.col[2] = b[0xA] * *(u16 *)(D_00556610 + 0xD4) >> 12;
    s.col[3] = b[0xB] * *(u16 *)(D_00556610 + 0xD6) >> 12;
    s.h0 = *(u16 *)(b + 0x10);
    s.h1 = *(u16 *)(b + 0x12);
    s.p = a + (**(s32 **)(c + 0xC) + 0xA0);
    s.r = g0 + 0x60;
    s.f = *(f32 *)(b + 0xC);
    s.q = D_00556760;
    ppp_lensflare_streak_draw_00272E68(&s, 0);
}

void ppp_lensflare_streak_init_0027ED90(u8 *arg0, void *arg1) {
    ppp_lensflare_streak_reset_002730B8((s32 *)(arg0 + (*(s32 *)*(u8 **)((u8 *)arg1 + 0xC) + 0xA0)));
}

void ppp_lensflare_flash_bind_0027EDA8(u8 *a, u8 *b, u8 *c) {
    u8 *d = *(u8 **)(c + 0xC);
    u8 *e = a + (*(s32 *)d + 0xA0);
    u8 **p;
    if (*(s32 *)b == *(s32 *)(a + 0xC)) { *(u8 **)e = a + (*(s32 *)(d + 4) + 0xA0);
    if (*(s32 *)(b + 4) == 0xFFFF) { *(s32 *)(e + 4) = 0;
    return;
    } p = *(u8 ***)(D_00556614 + 0x24) + *(s32 *)(b + 4);
    if (p != *(u8 ***)(e + 4)) { *(u8 ***)(e + 4) = p;
    *(u16 *)(e + 8) = *(u16 *)(*p + 0x12);
    e[10] = 0;
    } };
}

void ppp_lensflare_flash_calc_draw_0027EE28(u8 *a, u8 *b, u8 *c) {
    struct S_0027EC98 s;
    u8 *g0 = D_00556610;
    ppp_lensflare_flash_bind_0027EDA8(a, b, c);
    s.col[0] = b[8] * *(u16 *)(D_00556610 + 0xD0) >> 12;
    s.f = *(f32 *)(b + 0xC);
    s.r = g0 + 0x60;
    s.col[1] = b[9] * *(u16 *)(D_00556610 + 0xD2) >> 12;
    s.col[2] = b[0xA] * *(u16 *)(D_00556610 + 0xD4) >> 12;
    s.col[3] = b[0xB] * *(u16 *)(D_00556610 + 0xD6) >> 12;
    s.q = D_00556760;
    s.p = a + (**(s32 **)(c + 0xC) + 0xA0);
    s.h0 = *(u16 *)(b + 0x10);
    s.h1 = *(u16 *)(b + 0x12);
    ppp_lensflare_flash_draw_002730D0(&s, 0);
}

void ppp_lensflare_flash_init_0027EF20(u8 *arg0, void *arg1) {
    ppp_lensflare_flash_reset_002732F8((s32 *)(arg0 + (*(s32 *)*(u8 **)((u8 *)arg1 + 0xC) + 0xA0)));
}

extern u16 D_0037D4D6;

void ppp_lensflare_source_occlusion_calc_0027EF38(u8 *a, u8 *b, u8 *c) {
    f32 v[4];
    u8 *e;
    ppp_lensflare_source_calc_0027E760(a, b, c);
    e = a + (**(s32 **)(c + 0xC) + 0xA0);
    if (*(s32 *)b == *(s32 *)(a + 0xC)) {
        e[0xD0] = b[0xE] << 3;
        e[0xD1] = b[0xF] << 2;
        e[0x8D] = b[0x10];
    }
    v[0] = 0.0f;
    v[1] = 0.0f;
    v[2] = 0.0f;
    v[3] = 1.0f;
    ((void (*)(f32 *, u8 *, f32 *))sceVu0ApplyMatrix)(v, a + 0x50, v);
    ((void (*)(u8 *, f32 *, f32))sceVu0ScaleVector)(e + 0xC0, v, 1.0f / v[3]);
    *(u16 *)(e + 0xCC) = D_0037D4D6;
}

extern u16 D_0037D4D6;

typedef struct { u64 ofx : 16; u64 p0 : 16; u64 ofy : 16; u64 p1 : 16; } XyOff_0027F008;
typedef struct { u64 x0 : 11; u64 p0 : 5; u64 x1 : 11; u64 p1 : 5; u64 y0 : 11; u64 p2 : 5; u64 y1 : 11; u64 p3 : 5; } Sci_0027F008;
typedef struct { u64 fbp : 9; u64 p0 : 7; u64 fbw : 6; u64 p1 : 42; } Frame_0027F008;
typedef struct { u64 zbp : 9; u64 p0 : 55; } Zbuf_0027F008;
typedef struct { s32 x0; s32 y0; s32 x1; s32 y1; } Box_0027F008;

void ppp_lensflare_occlusion_test_0027F008(u8 *a, s32 unused, s32 t) {
    s32 pad[4];
    s32 v[4];
    Box_0027F008 r;
    Box_0027F008 c;
    u8 buf[0x70];
    s32 n;
    u8 *env;
    u8 *p;
    s32 ofx, ofy;
    s32 w, h;
    s32 dx, dy, tw, th, z;
    s32 i;
    f32 count;
    u8 *mem;

    if (*(u16 *)(a + 0xCC) != D_0037D4D6) {
        *(f32 *)(a + 0x7C) = 0;
        return;
    }
    if (*(f32 *)(a + 0x7C) == 0.0f) return;
    n = a[0x8D] + 1;
    if (a[0x8C] % n != t % n) {
        *(f32 *)(a + 0x7C) *= *(f32 *)(a + 0xAC);
        return;
    }
    env = gfx_get_display_buffer_00100398(&n);
    p = env + 0x60;
    if (n & 1) p = env + 0x1D0;
    ofx = ((XyOff_0027F008 *)(p + 0x20))->ofx;
    ofy = ((XyOff_0027F008 *)(p + 0x20))->ofy;
    c.x0 = ((Sci_0027F008 *)(p + 0x30))->x0;
    c.y0 = ((Sci_0027F008 *)(p + 0x30))->y0;
    c.x1 = ((Sci_0027F008 *)(p + 0x30))->x1;
    c.y1 = ((Sci_0027F008 *)(p + 0x30))->y1;
    c.x0 = ofx + (c.x0 << 4);
    c.y0 = ofy + (c.y0 << 4);
    c.x1 = ofx + ((c.x1 + 1) << 4);
    c.y1 = ofy + ((c.y1 + 1) << 4);
    sceVu0FTOI4Vector((void *)v, (void *)(a + 0xC0));
    w = a[0xD0];
    h = a[0xD1];
    r.x0 = v[0] - (w << 3);
    r.y0 = v[1] - (h << 3);
    r.x1 = v[0] + (w << 3);
    r.y1 = v[1] + (h << 3);
    if (r.x0 < c.x0) r.x0 = c.x0;
    else if (c.x1 < r.x0) r.x0 = c.x1;
    if (r.y0 < c.y0) r.y0 = c.y0;
    else if (c.y1 < r.y0) r.y0 = c.y1;
    if (r.x1 < c.x0) r.x1 = c.x0;
    else if (c.x1 < r.x1) r.x1 = c.x1;
    if (r.y1 < c.y0) r.y1 = c.y0;
    else if (c.y1 < r.y1) r.y1 = c.y1;
    dx = (r.x1 - r.x0 + 15) >> 4;
    dy = (r.y1 - r.y0 + 15) >> 4;
    if (dx <= 0 || dy <= 0) {
        *(f32 *)(a + 0x7C) = 0;
        *(f32 *)(a + 0xAC) = 0;
        return;
    }
    tw = (dx + 7) & ~7;
    ofx = (r.x0 - ofx) >> 4;
    th = (dy + 3) & ~3;
    ofy = (r.y0 - ofy) >> 4;
    count = 0.0f;
    mem = (u8 *)op_spr_alloc(0x3060);
    ((void (*)(u8 *, s16, u16, s16, s16, s16, s16, s16))sceGsSetDefStoreImage)(buf, ((Zbuf_0027F008 *)(p + 0x10))->zbp << 5, ((Frame_0027F008 *)p)->fbw, 0x31, ofx, ofy, tw, th);
    mem += 0x60;
    FlushCache(0);
    sceGsExecStoreImage(buf, (s32)mem);
    sceGsSyncPath(0, 0);
    z = v[2] >> 4;
    for (n = 0; n < dy; n++) {
        for (i = 0; i < dx; i++) {
            if ((u32)(mem[0] | (mem[1] << 8) | (mem[2] << 16)) < (u32)z) count += 1.0f;
            mem += 3;
        }
        mem += (tw - dx) * 3;
    }
    op_spr_free(0x3060);
    count /= (f32)(w * h);
    *(f32 *)(a + 0xAC) = count;
    *(f32 *)(a + 0x7C) *= count;
}

extern u8 D_00382BF4;
void ppp_lensflare_occlusion_test_0027F008(u8 *a, s32 unused, s32 t);

void ppp_lensflare_occlusion_source_ctor_0027F430(u8 *a0, u8 *a1) {
    u8 *p = a0 + (**(s32 **)(a1 + 0xC) + 0xA0);
    ppp_lensflare_source_init_00272878(p);
    *(s32 *)(p + 0x9C) = 0;
    *(s32 *)(p + 0xA8) = 0;
    p[0x8C] = D_00382BF4;
    p[0xD0] = 0;
    p[0xD1] = 0;
    p[0x8D] = 2;
    list_insert_tail_00258100(D_0037D4C8, p + 0xB0, ppp_lensflare_occlusion_test_0027F008, p);
    *(u16 *)(p + 0xCC) = ~*(u16 *)(D_0037D4C8 + 0xE);
    D_00382BF4++;
}

void ppp_lensflare_occlusion_source_reset_0027F4D0(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x0) + 0xA0);
    *(s32 *)(p + 0x9C) = 0;
    *(s32 *)(p + 0xA8) = 0;
}

void ppp_lensflare_occlusion_source_dtor_0027F4F0(u8 *arg0, u8 *arg1) {
    list_unlink_00258130(D_0037D4C8, (u8 *)(*(s32 *)*(u8 **)(arg1 + 0xC) + (s32)arg0) + 0x150);
}

void ppp_lensflare_glare_deferred_calc_0027F510(u8 *a0, u8 *a1, u8 *a2) {
    u8 *d = D_00556610;
    u8 *p = a0 + (**(s32 **)(a2 + 0xC) + 0xA0);
    ppp_lensflare_glare_bind_0027E8B8(a0, a1, a2);
    if (*(s32 *)a1 == *(s32 *)(a0 + 0xC)) *(f32 *)(p + 0x30) = *(f32 *)(a1 + 0xC);
    p[0x34] = (a1[8] * *(u16 *)(D_00556610 + 0xD0)) >> 12;
    p[0x35] = (a1[9] * *(u16 *)(D_00556610 + 0xD2)) >> 12;
    p[0x36] = (a1[10] * *(u16 *)(D_00556610 + 0xD4)) >> 12;
    p[0x37] = (a1[11] * *(u16 *)(D_00556610 + 0xD6)) >> 12;
    sceVu0CopyVector(p + 0x10, d + 0x60);
}

void ppp_lensflare_glare_deferred_draw_0027F5F0(u8 *p) {
    s32 b[5];
    b[0] = (s32)p;
    b[1] = *(s32 *)(p + 0x34);
    *(f32 *)&b[3] = *(f32 *)(p + 0x30);
    b[2] = (s32)D_00556760;
    b[4] = (s32)(p + 0x10);
    ppp_lensflare_glare_draw_00272CB0(b, 4);
}

void ppp_lensflare_glare_deferred_ctor_0027F640(u8 *a0, u8 *a1) {
    u8 *p = a0 + (**(s32 **)(a1 + 0xC) + 0xA0);
    ppp_lensflare_glare_reset_00272E50((s32 *)p);
    list_insert_tail_00258100(D_0037D4C8, p + 0x20, ppp_lensflare_glare_deferred_draw_0027F5F0, p);
}

void ppp_lensflare_glare_deferred_dtor_0027F690(u8 *arg0, u8 *arg1) {
    list_unlink_00258130(D_0037D4C8, (u8 *)(*(s32 *)*(u8 **)(arg1 + 0xC) + (s32)arg0) + 0xC0);
}

void ppp_lensflare_ghosts_deferred_calc_0027F6B0(u8 *a0, u8 *a1, u8 *a2) {
    u8 *d = D_00556610;
    u8 *p = a0 + (**(s32 **)(a2 + 0xC) + 0xA0);
    ppp_lensflare_ghosts_bind_0027EA38(a0, a1, a2);
    if (*(s32 *)a1 == *(s32 *)(a0 + 0xC)) {
        *(f32 *)(p + 0x54) = *(f32 *)(a1 + 0xC);
        *(f32 *)(p + 0x50) = *(u16 *)(a1 + 0x14);
    }
    p[0x58] = (a1[8] * *(u16 *)(D_00556610 + 0xD0)) >> 12;
    p[0x59] = (a1[9] * *(u16 *)(D_00556610 + 0xD2)) >> 12;
    p[0x5A] = (a1[10] * *(u16 *)(D_00556610 + 0xD4)) >> 12;
    p[0x5B] = (a1[11] * *(u16 *)(D_00556610 + 0xD6)) >> 12;
    sceVu0CopyVector(p + 0x30, d + 0x60);
}

void ppp_lensflare_ghosts_deferred_draw_0027F7A0(u8 *p) {
    s32 b[6];
    b[0] = (s32)p;
    *(f32 *)&b[4] = *(f32 *)(p + 0x50);
    b[1] = *(s32 *)(p + 0x58);
    *(f32 *)&b[3] = *(f32 *)(p + 0x54);
    b[2] = (s32)D_00556760;
    b[5] = (s32)(p + 0x30);
    ppp_lensflare_ghosts_draw_002728B0(b, 4);
}

void ppp_lensflare_ghosts_deferred_ctor_0027F7F8(u8 *a0, u8 *a1) {
    u8 *p = a0 + (**(s32 **)(a1 + 0xC) + 0xA0);
    ppp_lensflare_ghosts_reset_00272C98(p);
    p[8] = 4;
    list_insert_tail_00258100(D_0037D4C8, p + 0x40, ppp_lensflare_ghosts_deferred_draw_0027F7A0, p);
}

void ppp_lensflare_ghosts_deferred_dtor_0027F850(u8 *arg0, u8 *arg1) {
    list_unlink_00258130(D_0037D4C8, (u8 *)(*(s32 *)*(u8 **)(arg1 + 0xC) + (s32)arg0) + 0xE0);
}

void ppp_lensflare_streak_deferred_calc_0027F870(u8 *a, u8 *b, u8 *c) {
    u8 *g = D_00556610;
    u8 *e = a + (**(s32 **)(c + 0xC) + 0xA0);
    ppp_lensflare_streak_bind_0027EC20(a, b, c);
    if (*(s32 *)b == *(s32 *)(a + 0xC)) {
        *(f32 *)(e + 0x30) = *(f32 *)(b + 0xC);
        *(f32 *)(e + 0x38) = *(u16 *)(b + 0x10);
        *(f32 *)(e + 0x3C) = *(u16 *)(b + 0x12);
    }
    e[0x34] = (b[8] * *(u16 *)(D_00556610 + 0xD0)) >> 12;
    e[0x35] = (b[9] * *(u16 *)(D_00556610 + 0xD2)) >> 12;
    e[0x36] = (b[0xA] * *(u16 *)(D_00556610 + 0xD4)) >> 12;
    e[0x37] = (b[0xB] * *(u16 *)(D_00556610 + 0xD6)) >> 12;
    sceVu0CopyVector(e + 0x10, g + 0x60);
}

void ppp_lensflare_streak_deferred_draw_0027F970(u8 *a) {
    struct { u8 *a;
    s32 b;
    u8 *c;
    f32 d;
    s16 e;
    s16 f;
    u8 *g;
    } s;
    s.e = *(f32 *)(a + 0x38);
    s.b = *(s32 *)(a + 0x34);
    s.f = *(f32 *)(a + 0x3C);
    s.d = *(f32 *)(a + 0x30);
    s.c = D_00556760;
    s.g = a + 0x10;
    s.a = a;
    ppp_lensflare_streak_draw_00272E68(&s, 4);
}

void ppp_lensflare_streak_deferred_ctor_0027F9E0(u8 *a0, u8 *a1) {
    u8 *p = a0 + (**(s32 **)(a1 + 0xC) + 0xA0);
    ppp_lensflare_streak_reset_002730B8((s32 *)p);
    list_insert_tail_00258100(D_0037D4C8, p + 0x20, ppp_lensflare_streak_deferred_draw_0027F970, p);
}

void ppp_lensflare_streak_deferred_dtor_0027FA30(u8 *arg0, u8 *arg1) {
    list_unlink_00258130(D_0037D4C8, (u8 *)(*(s32 *)*(u8 **)(arg1 + 0xC) + (s32)arg0) + 0xC0);
}

void ppp_lensflare_flash_deferred_calc_0027FA50(u8 *a, u8 *b, u8 *c) {
    u8 *g = D_00556610;
    u8 *e = a + (**(s32 **)(c + 0xC) + 0xA0);
    ppp_lensflare_flash_bind_0027EDA8(a, b, c);
    if (*(s32 *)b == *(s32 *)(a + 0xC)) {
        *(f32 *)(e + 0x30) = *(f32 *)(b + 0xC);
        *(f32 *)(e + 0x38) = *(u16 *)(b + 0x10);
        *(u16 *)(e + 0x3C) = *(u16 *)(b + 0x12);
    }
    e[0x34] = (b[8] * *(u16 *)(D_00556610 + 0xD0)) >> 12;
    e[0x35] = (b[9] * *(u16 *)(D_00556610 + 0xD2)) >> 12;
    e[0x36] = (b[0xA] * *(u16 *)(D_00556610 + 0xD4)) >> 12;
    e[0x37] = (b[0xB] * *(u16 *)(D_00556610 + 0xD6)) >> 12;
    sceVu0CopyVector(e + 0x10, g + 0x60);
}

void ppp_lensflare_flash_deferred_draw_0027FB48(u8 *a) {
    struct { u8 *a;
    s32 b;
    u8 *c;
    f32 d;
    s16 e;
    s16 f;
    u8 *g;
    } s;
    s.b = *(s32 *)(a + 0x34);
    s.d = *(f32 *)(a + 0x30);
    s.e = *(f32 *)(a + 0x38);
    s.f = *(u16 *)(a + 0x3C);
    s.c = D_00556760;
    s.g = a + 0x10;
    s.a = a;
    ppp_lensflare_flash_draw_002730D0(&s, 4);
}

void ppp_lensflare_flash_deferred_ctor_0027FBB0(u8 *a0, u8 *a1) {
    u8 *p = a0 + (**(s32 **)(a1 + 0xC) + 0xA0);
    ppp_lensflare_flash_reset_002732F8((s32 *)p);
    list_insert_tail_00258100(D_0037D4C8, p + 0x20, ppp_lensflare_flash_deferred_draw_0027FB48, p);
}

void ppp_lensflare_flash_deferred_dtor_0027FC00(u8 *arg0, u8 *arg1) {
    list_unlink_00258130(D_0037D4C8, (u8 *)(*(s32 *)*(u8 **)(arg1 + 0xC) + (s32)arg0) + 0xC0);
}

void ppp_lensflare_param_accum_0027FC20(u8 *a, u8 *b, u8 *c) {
    s32 *t;
    s32 k;
    f32 *p;
    u8 *q;
    if (D_005568B4 != 0) return;
    t = *(s32 **)(c + 0xC);
    k = *(s32 *)(a + 0xC);
    p = (f32 *)(a + (t[0] + 0xA0));
    q = a + (t[1] + 0xA0);
    if (k == *(s32 *)b) { p[0] += *(f32 *)(b + 4);
    p[1] += *(f32 *)(b + 8);
    if (k == 0) return;
    } *(f32 *)(q + 0x9C) += p[0];
    *(f32 *)(q + 0xA8) += p[1];
}

void ppp_lensflare_param_accum_init_0027FCA8(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x0) + 0xA0);
    *(s32 *)(p + 0x0) = 0;
    *(s32 *)(p + 0x4) = 0;
}

void ppp_homing_velocity_calc_0027FCC8(u8 *a, u8 *b, u8 *c) {
    union { f32 f[4]; u64 d[2]; } v0, v1, v2;
    s32 *t = *(s32 **)(c + 0xC);
    s32 k = *(s32 *)(a + 0xC);
    u8 *p = a + (t[2] + 0xA0);
    u8 *q;
    f32 f;
    u8 *w;
    u8 *r;
    if (k == *(s32 *)b) {
        u32 idx;
        u8 *v;
        *(f32 *)p = *(f32 *)(b + 4);
        idx = *(s32 *)(b + 8);
        if (idx != 0xFFFFFFFF) {
            s32 o = *(s32 *)(b + 0xC) + 0xA0;
            v = (u8 *)(*(s32 *)(idx * 16 + *(u8 **)(D_00556610 + 0x3C) + 4) + o);
        } else {
            v = D_00566840;
        }
        *(u8 **)(p + 4) = v;
        if (k == 0) return;
    }
    if (D_005568B4 != 0) return;
    w = *(u8 **)(p + 4);
    if (w == D_00566840) return;
    r = a + (t[0] + 0xA0);
    q = a + (t[1] + 0xA0);
    sceVu0SubVector((s32 *)v0.f, (s32)w, (s32)r);
    sceVu0Normalize((s32)v0.f, (s32)v0.f);
    sceVu0CopyVector(v2.f, q);
    f = ((f32 (*)(f32 *))vec3_length_002759A0)(v2.f);
    sceVu0Normalize((s32)v2.f, (s32)v2.f);
    sceVu0AddVector((s32)v1.f, (s32)v2.f, v0.f);
    if (v1.d[0] == 0 && v1.d[1] == 0) {
        s32 n = vu0_rand_int_00275578();
        v0.f[n % 3] += 0.05f;
    }
    sceVu0InterVector(v0.f, v0.f, *(f32 *)p, v2.f);
    sceVu0Normalize((s32)v0.f, (s32)v0.f);
    sceVu0ScaleVector(v0.f, v0.f, f);
    vec3_copy_002756E8(q, (u8 *)v0.f);
}

void stub_ppp_0027FE88(void) {
}

void ppp_attract_param_set_0027FE90(u8 *a0, s32 *a1, u8 *a2) {
    if (*(s32 *)(a0 + 0xC) == a1[0]) { s32 *q = *(s32 **)(a2 + 0xC);
    u8 *d = a0 + (q[1] + 0xA0);
    *(f32 *)d = *(f32 *)&a1[1];
    *(u8 **)(d + 8) = a0 + (q[0] + 0xA0);
    *(f32 *)(d + 4) = *(f32 *)&a1[2];
    };
}

void ppp_attract_init_0027FEE0(s32 arg0, void *arg1) {
    u8 *p = *(u8 **)(*(u8 **)((u8 *)arg1 + 0xC) + 0x4) + arg0;
    *(s32 *)(p + 0xA8) = 0;
}

void ppp_attract_point_calc_0027FEF8(u8 *a, u8 *b, u8 *c) {
    u8 *d = *(u8 **)(c + 0xC);
    u8 **p = (u8 **)(a + (*(s32 *)(d + 8) + 0xA0));
    f32 *s;
    u8 *v;
    u8 *q;
    f32 r;
    s32 buf[4];
    if (*(s32 *)(a + 0xC) == *(s32 *)b) {
        if (*(u32 *)(b + 4) != 0xFFFFFFFF) {
            v = *(u8 **)(*(u8 **)(D_00556610 + 0x3C) + *(s32 *)(b + 4) * 16 + 4) + (*(s32 *)(b + 8) + 0xA0);
        } else {
            v = D_00566840;
        }
        *p = v;
        if (*(s32 *)(a + 0xC) == 0) return;
    }
    if (D_005568B4 != 0) return;
    s = (f32 *)*p;
    if (s == (f32 *)D_00566840) return;
    {
    u8 *src = a + (*(s32 *)d + 0xA0);
    q = a + (*(s32 *)(d + 4) + 0xA0);
    sceVu0SubVector(buf, *(s32 *)((u8 *)s + 8), (s32)src);
    }
    r = ((f32 (*)(s32 *))vec3_length_002759A0)(buf);
    sceVu0Normalize((s32)buf, (s32)buf);
    if (r < s[0]) {
        sceVu0ScaleVector(buf, buf, (1.0f - r / s[0]) * s[1]);
        vec3_add_00275760(q, q, buf);
    }
}

void stub_ppp_00280038(void) {
}

void ppp_link_param_set_00280040(u8 *a, s32 *b, u8 *c) {
    if (*(s32 *)(a + 0xC) == b[0]) {
        f32 f = *(f32 *)&b[1];
        s32 *e = *(s32 **)(c + 0xC);
        s32 j = e[1] + 0xA0;
        s32 i = e[0] + 0xA0;
        u8 *x = a + i;
        u8 *y = a + j;
        *(u8 **)(y + 4) = x;
        *(f32 *)y = f;
    }
}

void stub_ppp_00280088(void) {
}

void ppp_collision_emit_calc_00280090(u8 *a, u8 *b, u8 *c) {
    u8 *p = a + (*(s32 *)(*(u8 **)(c + 0xC) + 8) + 0xA0);
    s32 *t;
    u8 *s;
    u8 *g;
    u8 *m;
    u8 *n;
    u8 *x;
    u8 *d;
    u32 idx;
    if (p[0] & 2) return;
    if (*(s32 *)(a + 0xC) == *(s32 *)b) {
        if (b[0xC] != 0) p[0] |= 1;
        else p[0] &= 0xFE;
    }
    if (D_005568B4 != 0) return;
    t = *(s32 **)(c + 0xC);
    s = a + (t[1] + 0xA0);
    if (!(s[0x10] & 1)) return;
    idx = *(u32 *)(b + 4);
    if (idx == 0xFFFFFFFF) return;
    g = D_00556610;
    m = *(u8 **)(g + 0x3C) + idx * 16;
    if (m != 0) {
        n = ppp_obj_alloc_00258568(g, m);
        if (n == 0) return;
        *(s32 *)(n + 4) = (s32)a;
    } else n = 0;
    x = a + ((*(s32 **)(c + 0xC))[0] + 0xA0);
    d = n + (*(s32 *)(b + 8) + 0xA0);
    if (!(p[0] & 1)) {
        p[0] |= 2;
        vec3_copy_002756E8(d, s);
    } else {
        vec3_copy_002756E8(d, x);
    }
}

void ppp_collision_emit_init_002801D8(s32 arg0, void *arg1) {
    u8 *p = *(u8 **)(*(u8 **)((u8 *)arg1 + 0xC) + 0x8) + arg0;
    *(u8 *)(p + 0xA0) = 0;
}

extern f32 D_00486318;
extern void vec3_sub_00275748(u8 *, void *, u8 *);
extern s32 ray_sphere_intersect_002755B8();
typedef struct { f32 org[4]; f32 dir[4]; f32 radius; f32 t; } Ray_002801F0;
typedef struct { f32 radius; f32 *center; } Sphere_002801F0;

void ppp_sphere_collision_calc_002801F0(u8 *a, u8 *b, u8 *c) {
    Ray_002801F0 ray;
    f32 hit[4];
    u8 *p = a + ((*(s32 **)(c + 0xC))[2] + 0xA0);
    u8 flags = p[0x10];
    s32 k;
    Sphere_002801F0 *s;
    s32 *t;
    u8 *q;
    u8 *r;
    f32 f;
    if (flags & 1) return;
    k = *(s32 *)(a + 0xC);
    if (k == *(s32 *)b) {
        u32 idx = *(s32 *)(b + 4);
        u8 *v;
        if (idx != 0xFFFFFFFF) {
            s32 o = *(s32 *)(b + 8) + 0xA0;
            v = (u8 *)(*(s32 *)(idx * 16 + *(u8 **)(D_00556610 + 0x3C) + 4) + o);
        } else {
            v = D_00566840;
        }
        *(u8 **)(p + 0x14) = v;
        if (b[0xC]) {
            p[0x10] = flags | 2;
            k = *(s32 *)(a + 0xC);
        }
        if (k == 0) return;
    }
    if (D_005568B4 != 0) return;
    s = *(Sphere_002801F0 **)(p + 0x14);
    if (s == (Sphere_002801F0 *)D_00566840) return;
    t = *(s32 **)(c + 0xC);
    f = s->radius;
    r = a + (t[0] + 0xA0);
    q = a + (t[1] + 0xA0);
    if (f == 0.0f) return;
    ray.radius = f;
    sceVu0SubVector((s32 *)ray.org, (s32)r, (s32)s->center);
    sceVu0CopyVector(ray.dir, q);
    if (((s32 (*)(Ray_002801F0 *))ray_sphere_intersect_002755B8)(&ray) == 0) return;
    if (ray.t < D_00486318) return;
    if (1.0f < ray.t) return;
    p[0x10] |= 1;
    sceVu0ScaleVector(hit, ray.dir, ray.t);
    sceVu0AddVector((s32)hit, (s32)hit, ray.org);
    sceVu0AddVector((s32)p, (s32)(*(Sphere_002801F0 **)(p + 0x14))->center, hit);
    if (p[0x10] & 2) {
        vec3_sub_00275748(q, p, r);
        *(s32 *)(a + 0xC) = 0xFFFF0000;
    }
}

void ppp_sphere_collision_init_002803E0(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x8) + 0xA0);
    *(f32 *)(p + 0xC) = 1.0f;
    p[0x10] = 0;
}

void ppp_vec3_set_key_calc_00280408(u8 *a, s32 *b, u8 *c) {
    if (*(s32 *)(a + 0xC) == b[0]) { f32 *d = (f32 *)(a + (**(s32 **)(c + 0xC) + 0xA0));
    d[0] = *(f32 *)(b + 4);
    d[1] = *(f32 *)(b + 5);
    d[2] = *(f32 *)(b + 6);
    };
}

void ppp_lensflare_visibility_init_00280448(u8 *arg0, u8 *arg1) {
    *(f32 *)((u8 *)(*(s32 *)*(u8 **)(arg1 + 0xC) + (s32)arg0) + 0xAC) = 1.0f;
}

typedef struct { s32 x, y, z, w; } __attribute__((aligned(8))) Vec_00280468;

extern u128 D_00382BB0;

void ppp_rotation_delta_matrix_calc_00280468(u8 *a, s32 arg1, u8 *c) {
    s32 *t = *(s32 **)(c + 0xC);
    u8 *q = a + (t[1] + 0xA0);
    u8 *p = a + (t[0] + 0xA0);
    Vec_00280468 d;
    s32 x, y, z;

    d = *(Vec_00280468 *)(p + 0x80);
    x = *(s32 *)(q + 0);
    *(s32 *)(p + 0x80) = x;
    y = *(s32 *)(q + 4);
    *(s32 *)(p + 0x84) = y;
    z = *(s32 *)(q + 8);
    *(s32 *)(p + 0x88) = z;
    d.x -= x;
    d.y -= y;
    d.z -= z;
    mtx_rot_zyx_0025E7F0(p + 0x40, (s32 *)&d);
    *(u128 *)(p + 0x70) = D_00382BB0;
}

void ppp_rotation_delta_matrix_init_00280510(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x0) + 0xA0);
    *(s32 *)(p + 0x80) = 0;
    *(s32 *)(p + 0x84) = 0;
    *(s32 *)(p + 0x88) = 0;
}

void ppp_attach_parent_matrix_00280530(u8 *a) {
    u8 buf[0x50];
    u8 *s = *(u8 **)(a + 4);
    sceVu0Normalize((s32)buf, (s32)(s + 0x10));
    sceVu0Normalize((s32)(buf + 0x10), (s32)(s + 0x20));
    sceVu0Normalize((s32)(buf + 0x20), (s32)(s + 0x30));
    sceVu0ApplyMatrix(buf + 0x40, s + 0x10, a + 0x40);
    sceVu0MulMatrix(a + 0x10, buf, a + 0x10);
    sceVu0CopyVector(a + 0x40, buf + 0x40);
}

extern s8 D_00382B90[];
void sceVu0DivVector(f32, f32 *, f32 *);
typedef struct { s32 id; s32 idx; f32 v[3]; u32 c0; u32 c1; } A_002805D0;
typedef union { u128 q[2]; s8 s[32]; } T_002805D0;
typedef struct { u32 pal[256]; T_002805D0 tbl; } W_002805D0;
extern T_002805D0 D_00382B70;
void ppp_clut_fade_upload_calc_002805D0(u8 *a, A_002805D0 *b, u8 *c) {
    f32 step[4];
    f32 cur[4];
    u8 pkt[0x60];
    u64 tex;
    u64 *tp;
    f32 *q = (f32 *)(a + (*(s32 *)(*(u8 **)(c + 0xC) + 0) + 0xA0));
    u8 *buf;
    u32 *p;
    u32 c0, c1;
    u32 col, lo;
    s32 n, i;
    f32 t;
    u8 *e;
    if (D_005568B4 == 0) {
        q[1] += q[2];
        q[0] += q[1];
        if (*(s32 *)(a + 0xC) == b->id) {
            q[0] += b->v[0];
            q[1] += b->v[1];
            q[2] += b->v[2];
        }
    }
    if (b->idx != 0xFFFF) {
        buf = (u8 *)op_spr_alloc(0x420);
        *(u128 *)(buf + 0x400) = ((u128 *)&D_00382B70)[0];
        *(u128 *)(buf + 0x410) = ((u128 *)&D_00382B70)[1];
        n = (s32)q[0];
        c0 = b->c0;
        c1 = b->c1;
        e = *(u8 **)(D_00556614 + 0x20) + (b->idx << 5);
        tex = ((s64)*(s32 *)(e + 0x10) << 32) | *(s32 *)(e + 0xC);
        if (n < 0) {
            if (n <= -0x101) n = -0x100;
            n += 0x100;
            p = (u32 *)buf + ((n & 0xE0) + D_00382B90[n & 0x1F]);
            for (i = n; i < 0x100; i++) {
                *p = c0;
                p += ((W_002805D0 *)buf)->tbl.s[i & 0x1F];
            }
            t = n;
            i = 0;
            p = (u32 *)buf;
        } else {
            if (n >= 0x100) n = 0xFF;
            p = (u32 *)buf;
            for (i = 0; i < n; i++) {
                *p = c1;
                p += ((W_002805D0 *)buf)->tbl.s[i & 0x1F];
            }
            t = 256.0f - n;
            n = 0x100;
        }
        cur[0] = (s32)(c1 & 0xFF);
        cur[1] = (s32)((c1 >> 8) & 0xFF);
        cur[2] = (s32)((c1 >> 16) & 0xFF);
        cur[3] = (s32)(c1 >> 24);
        step[0] = (s32)(c0 & 0xFF);
        step[1] = (s32)((c0 >> 8) & 0xFF);
        step[2] = (s32)((c0 >> 16) & 0xFF);
        step[3] = (s32)(c0 >> 24);
        sceVu0SubVector((s32 *)step, (s32)step, (s32)cur);
        sceVu0DivVector(t, step, step);
        for (; i < n; i++) {
            col = fptoui(cur[3]) << 24;
            col |= fptoui(cur[0]);
            lo = fptoui(cur[1]) << 8;
            lo |= fptoui(cur[2]) << 16;
            *p = col | lo;
            sceVu0AddVector((s32)cur, (s32)cur, step);
            p += ((W_002805D0 *)buf)->tbl.s[i & 0x1F];
        }
        tp = &tex;
        ((s32 (*)(u8 *, u16, s32, u16, s32, s32, s32, s32))sceGsSetDefLoadImage)(pkt, (*tp >> 37) & 0x3FFF, 4, (*tp >> 51) & 0xF, 0, 0, 0x10, 0x10);
        FlushCache(0);
        sceGsExecLoadImage(pkt, (u32)buf);
        sceGsSyncPath(0, 0);
        op_spr_free(0x420);
    }
}

void ppp_clut_fade_upload_init_00280A20(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x0) + 0xA0);
    *(s32 *)(p + 0x0) = 0;
    *(s32 *)(p + 0x4) = 0;
    *(s32 *)(p + 0x8) = 0;
}

void ppp_matrix_view_calc_00280A40(u8 *a, s32 x, u8 *b) {
    u8 *p = a + 0x50;
    u8 *q = a + (*(s32 *)(*(u8 **)(b + 0xC) + 4) + 0xA0);
    sceVu0MulMatrix(p, D_005566A0, a + 0x10);
    sceVu0CopyMatrix((s32)q, p);
    sceVu0MulMatrix(p, D_00556760, p);
}

void ppp_matrix_view_scaled_calc_00280AB0(u8 *a, s32 x, u8 *b) {
    u8 unused[16];
    u8 *s = D_00556610;
    u8 *p = a + 0x50;
    u8 *q = a + (*(s32 *)(*(u8 **)(b + 0xC) + 4) + 0xA0);
    sceVu0ScaleVector(p, a + 0x10, *(f32 *)(s + 0x60));
    sceVu0ScaleVector(a + 0x60, a + 0x20, *(f32 *)(s + 0x64));
    sceVu0ScaleVector(a + 0x70, a + 0x30, *(f32 *)(s + 0x68));
    sceVu0ApplyMatrix(a + 0x80, D_005566A0, a + 0x40);
    sceVu0CopyMatrix((s32)q, p);
    sceVu0MulMatrix(p, D_00556760, p);
}

static inline void scaleRow_00280B68(u8 *v, f32 s) {
    __asm__ __volatile__("qmtc2.ni %1, $vf9\n\tlqc2 $vf10, 0x0(%0)\n\t.word 0x4BC95298\n\tsqc2 $vf10, 0x0(%0)" : : "r"(v), "r"(s) : "memory");
}
void ppp_matrix_srt_calc_00280B68(u8 *a, s32 b, u8 *c) {
    s32 *t = *(s32 **)(c + 0xC);
    f32 *tr = (f32 *)(a + (t[0] + 0xA0));
    u8 *q = a + (t[1] + 0xA0);
    f32 *s = (f32 *)(a + (t[2] + 0xA0));
    u8 *m = a + (t[3] + 0xA0);
    mtx_rot_xyz_0025EE80(m, (s32 *)q);
    scaleRow_00280B68(m, s[0]);
    scaleRow_00280B68(m + 0x10, s[1]);
    scaleRow_00280B68(m + 0x20, s[2]);
    *(f32 *)(m + 0x30) = tr[0];
    *(f32 *)(m + 0x34) = tr[1];
    *(f32 *)(m + 0x38) = tr[2];
    sceVu0UnitMatrix(a + 0x10);
    *(f32 *)(a + 0x10) = s[0];
    *(f32 *)(a + 0x24) = s[1];
    *(f32 *)(a + 0x38) = s[2];
    sceVu0CopyVector(a + 0x40, m + 0x30);
}

void ppp_matrix_view_scaled_child_calc_00280C70(u8 *a, s32 x, u8 *b) {
    u8 unused[16];
    u8 *s = D_00556610;
    s32 *e = *(s32 **)(b + 0xC);
    u8 *p = a + 0x50;
    sceVu0MulMatrix(a + (e[1] + 0xA0), D_005566A0, a + (e[0] + 0xA0));
    sceVu0ScaleVector(p, a + 0x10, *(f32 *)(s + 0x60));
    sceVu0ScaleVector(a + 0x60, a + 0x20, *(f32 *)(s + 0x64));
    sceVu0ScaleVector(a + 0x70, a + 0x30, *(f32 *)(s + 0x68));
    sceVu0ApplyMatrix(a + 0x80, D_005566A0, a + 0x40);
    sceVu0MulMatrix(p, D_00556760, p);
}

static inline void Vu0Mul4(void *d, void *a, void *b) {
    __asm__ volatile("lqc2 $vf30, 0x0(%1)\n\tlqc2 $vf31, 0x0(%2)\n\t.word 0x4BFFF7EA\n\tsqc2 $vf31, 0x0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory");
}
void ppp_matrix_view_global_scale_calc_00280D38(u8 *a, u8 *p, u8 *c) {
    f32 scale[4];
    u8 *t;
    u8 *g = D_00556610;
    s32 *idx = *(s32 **)(c + 0xC);
    u8 *s;
    u8 *d;
    d = a + (idx[1] + 0xA0);
    s = a + (idx[0] + 0xA0);
    Vu0Mul4(scale, g + 0x60, D_00556910);
    sceVu0ScaleVector(d, s, *(f32 *)(g + 0x60));
    sceVu0ScaleVector(d + 0x10, s + 0x10, *(f32 *)(g + 0x64));
    sceVu0ScaleVector(d + 0x20, s + 0x20, *(f32 *)(g + 0x68));
    sceVu0ApplyMatrix(d + 0x30, D_005566A0, s + 0x30);
    t = a + 0x50;
    sceVu0ScaleVector(t, a + 0x10, scale[0]);
    sceVu0ScaleVector(a + 0x60, a + 0x20, scale[1]);
    sceVu0ScaleVector(a + 0x70, a + 0x30, scale[2]);
    sceVu0ApplyMatrix(a + 0x80, D_005566A0, a + 0x40);
    sceVu0MulMatrix(t, D_00556760, t);
}

/* MATCH ppp_model_draw_00280E58 */
/* MATCH. ld/ld/sw and fixed $8/$9 inside the hand-written MMI block (brief update 2). */
typedef struct { s32 f0; s32 f4; u16 x8; u8 xA; u8 padB; s32 fC; u64 f10; u8 col[4]; s32 f1C; u8 *f20; u8 *f24; u8 *f28; u8 *f2C; f32 *f30; s32 f34; s32 f38; s32 f3C; s32 f40; u8 *f44; u8 pad48[0x28]; } Spr_280E58_00280E58;
/* MMI: (x * y) >> 19 per channel, packed back to 4 bytes */
typedef struct { u8 pad[0x1C]; u8 *tex; } SprEnt_00280E58;
typedef struct { u8 pad[0x20]; SprEnt_00280E58 *e; } SprTab_00280E58;
static inline void ColorMul_00280E58(void *d, void *x, void *y) {
    __asm__ volatile("ld $8, 0x0(%1)\n\tld $9, 0x0(%2)\n\tpextlh $8, $0, $8\n\tpextlh $9, $0, $9\n\tpmulth $8, $8, $9\n\tpsrlw $8, $8, 19\n\tppach $8, $0, $8\n\tppacb $8, $0, $8\n\tsw $8, 0x0(%0)" : : "r"(d), "r"(x), "r"(y) : "$8", "$9", "memory");
}
extern u8 D_00556860[];
extern u8 D_00556820[];
typedef struct { s32 a; s32 idx; u8 flags; } Item;
void ppp_model_draw_00280E58(u8 *o, u8 *item, u8 *c) {
    Spr_280E58_00280E58 pk;
    u8 *tex;
    Item *it = (Item *)item;
    if (it->idx != 0xFFFF) {
        { s32 off = *(s32 *)*(u8 **)(c + 0xC) + 0xA0; u8 *col = o + off; ColorMul_00280E58(pk.col, col, D_00556610 + 0xD0); }
        if (pk.col[3] != 0) {
            { SprEnt_00280E58 *e = &((SprTab_00280E58 *)D_00556614)->e[it->idx]; tex = e->tex; }
            pk.f0 = 0;
            if (it->flags & 2) {
                pk.f0 = 4;
                if (!(*(s32 *)tex & 1)) pk.f0 = 0xC;
            } else {
                if (it->flags & 1) pk.f0 = 0x80;
                if (!(*(s32 *)tex & 1)) pk.f0 |= 8;
            }
            if (it->flags == 4) pk.f0 = 8;
            if (!(*(s32 *)tex & 2)) pk.f0 |= 0x10;

            pk.x8 = *(u16 *)(tex + 0x16);
            pk.xA = 0;
            pk.f1C = *(s32 *)(D_00556610 + 0xD8);
            pk.f38 = *(s32 *)(o + 0x90);
            pk.f3C = *(s32 *)(o + 0x94);
            pk.fC = 0;
            pk.f10 = 0;
            pk.f40 = 0;
            pk.f4 = D_003543C8;
            pk.f44 = o + 0x50;
            pk.f20 = o + 0x50;
            pk.f24 = D_00556860;
            pk.f28 = D_00556820;
            pk.f2C = o + 0x10;
            pk.f34 = D_005568C8;

            D_005568C8 = md_draw_002C0D18((s32)tex, &pk);
        }
    }
}

/* stores ordered to reproduce the original schedule */
typedef struct { s32 f0; s32 f4; u16 x8; u8 xA; u8 padB; s32 fC; u64 f10; u8 col[4]; s32 f1C; u8 *f20; u8 *f24; u8 *f28; u8 *f2C; f32 *f30; s32 f34; s32 f38; s32 f3C; s32 f40; u8 *f44; u8 pad48[0x28]; } Spr_28F628_00281008;
typedef struct { u8 pad[0x1C]; u8 *tex; } SprEnt_00281008;
typedef struct { u8 pad[0x20]; SprEnt_00281008 *e; } SprTab_00281008;
/* MMI: (x * y) >> 19 per channel, packed back to 4 bytes */
static inline void ColorMul_00281008(void *d, void *x, void *y) {
    __asm__ volatile("ld $8, 0x0(%1)\n\tld $9, 0x0(%2)\n\tpextlh $8, $0, $8\n\tpextlh $9, $0, $9\n\tpmulth $8, $8, $9\n\tpsrlw $8, $8, 19\n\tppach $8, $0, $8\n\tppacb $8, $0, $8\n\tsw $8, 0x0(%0)" : : "r"(d), "r"(x), "r"(y) : "$8", "$9", "memory");
}
extern u8 D_00556860[];
extern u8 D_00556820[];
void ppp_model_draw_texid_00281008(u8 *o, u8 *item, u8 *c) {
    Spr_28F628_00281008 s;
    u8 *tex;
    s32 k;
    u8 *p;
    if (*(s32 *)(item + 4) == 0xFFFF) return;
    { s32 off = *(s32 *)*(u8 **)(c + 0xC) + 0xA0; u8 *col = o + off; s.col[3] = (*(s16 *)(col + 6) * *(u16 *)(D_00556610 + 0xD6)) >> 19; ColorMul_00281008(s.col, col, D_00556610 + 0xD0); }
    if (s.col[3] == 0) return;
    { SprEnt_00281008 *e = &((SprTab_00281008 *)D_00556614)->e[*(s32 *)(item + 4)]; k = item[0xA]; s.f0 = 0; tex = e->tex; }
    if (k & 2) {
        s.f0 = 4;
        if (!(*(s32 *)tex & 1)) s.f0 = 0xC;
    } else {
        if (k & 1) s.f0 = 0x80;
        if (!(*(s32 *)tex & 1)) s.f0 |= 8;
    }
    if (!(*(s32 *)tex & 2)) s.f0 |= 0x10;
    s.xA = 0;
    s.x8 = *(u16 *)(item + 8);
    s.f1C = *(s32 *)(D_00556610 + 0xD8);
    s.fC = 0;
    s.f10 = 0;
    s.f40 = 0;
    s.f38 = *(s32 *)(o + 0x90);
    s.f3C = *(s32 *)(o + 0x94);
    p = o + 0x50;
    s.f44 = p;
    s.f4 = D_003543C8;
    s.f20 = p;
    s.f24 = D_00556860;
    s.f28 = D_00556820;
    s.f2C = o + 0x10;
    s.f34 = D_005568C8;
    D_005568C8 = md_draw_002C0D18((s32)tex, &s);
}

void ppp_model_uvscroll_init_002811B8(u8 *arg0, u8 *arg1) {
    f32 z = 0.0f;
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 8) + 0xA0);
    *(f32 *)(p + 0x14) = z;
    *(f32 *)(p + 0x10) = z;
    *(f32 *)(p + 0xc) = z;
    *(f32 *)(p + 0x8) = z;
    *(f32 *)(p + 0x4) = z;
    *(f32 *)(p + 0x0) = z;
}

typedef struct { s32 f0; s32 f4; u16 x8; u8 xA; u8 padB; s32 fC; s32 x10; s32 y14; u8 col[4]; s32 f1C; u8 *f20; u8 *f24; u8 *f28; u8 *f2C; f32 *f30; s32 f34; s32 f38; s32 f3C; s32 f40; u8 *f44; u8 pad48[0x28]; } Spr_002811E8;
typedef struct { u8 pad[0x1C]; u8 *tex; } SprEnt_002811E8;
typedef struct { u8 pad[0x20]; SprEnt_002811E8 *e; } SprTab_002811E8;
static inline void ColorMul_002811E8(void *d, void *x, void *y) {
    __asm__ volatile("ld $8, 0x0(%1)\n\tld $9, 0x0(%2)\n\tpextlh $8, $0, $8\n\tpextlh $9, $0, $9\n\tpmulth $8, $8, $9\n\tpsrlw $8, $8, 19\n\tppach $8, $0, $8\n\tppacb $8, $0, $8\n\tsw $8, 0x0(%0)" : : "r"(d), "r"(x), "r"(y) : "$8", "$9", "memory");
}
extern u8 D_00556860[];
extern u8 D_00556820[];

void ppp_model_uvscroll_draw_002811E8(u8 *o, u8 *item, u8 *c) {
    Spr_002811E8 pk;
    u8 *tex;
    s32 *idx = *(s32 **)(c + 0xC);
    f32 *q = (f32 *)(o + (idx[2] + 0xA0));
    if (D_005568B4 == 0) {
        q[1] += q[2];
        q[4] += q[5];
        q[0] += q[1];
        q[3] += q[4];
        if (*(s32 *)item == *(s32 *)(o + 0xC)) {
            q[0] += *(f32 *)(item + 0x8);
            q[1] += *(f32 *)(item + 0xC);
            q[2] += *(f32 *)(item + 0x10);
            q[3] += *(f32 *)(item + 0x14);
            q[4] += *(f32 *)(item + 0x18);
            q[5] += *(f32 *)(item + 0x1C);
        }
    }
    if (*(s32 *)(item + 4) != 0xFFFF) {
        { s32 off = idx[0] + 0xA0; u8 *col = o + off; ColorMul_002811E8(pk.col, col, D_00556610 + 0xD0); }
        if (pk.col[3] != 0) {
            { SprEnt_002811E8 *e = &((SprTab_002811E8 *)D_00556614)->e[*(s32 *)(item + 4)]; tex = e->tex; }
            pk.f0 = 0;
            if (item[0x20] & 2) {
                pk.f0 = 4;
                if (!(*(s32 *)tex & 1)) pk.f0 = 0xC;
            } else {
                if (item[0x20] & 1) pk.f0 = 0x80;
                if (!(*(s32 *)tex & 1)) pk.f0 |= 8;
            }
            if (!(*(s32 *)tex & 2)) pk.f0 |= 0x10;

            pk.x8 = *(u16 *)(tex + 0x16);
            pk.xA = 0;
            pk.f1C = *(s32 *)(D_00556610 + 0xD8);
            pk.fC = 0;
            pk.f40 = 0;
            pk.f38 = *(s32 *)(o + 0x90);
            pk.x10 = (s32)(q[0] * 65536.0f);
            pk.y14 = (s32)(q[3] * 65536.0f);
            pk.f3C = *(s32 *)(o + 0x94);
            pk.f4 = D_003543C8;
            pk.f20 = pk.f44 = o + 0x50;
            pk.f24 = D_00556860;
            pk.f28 = D_00556820;
            pk.f2C = o + 0x10;
            pk.f34 = D_005568C8;

            D_005568C8 = md_draw_002C0D18((s32)tex, &pk);
        }
    }
}

static inline void Vu0ScaleRows_00281448(f32 *d, u8 *s, u8 *m) {
    __asm__ volatile("lqc2 $vf9, 0x0(%1)\n\tlqc2 $vf10, 0x0(%2)\n\tlqc2 $vf11, 0x10(%2)\n\tlqc2 $vf12, 0x20(%2)\n\t.word 0x4BC95298 /* vmulx.xyz $vf10, $vf10, $vf9x */\n\t.word 0x4BC95AD9 /* vmuly.xyz $vf11, $vf11, $vf9y */\n\t.word 0x4BC9631A /* vmulz.xyz $vf12, $vf12, $vf9z */\n\tsqc2 $vf10, 0x0(%0)\n\tsqc2 $vf11, 0x10(%0)\n\tsqc2 $vf12, 0x20(%0)" : : "r"(d), "r"(s), "r"(m) : "memory");
}
static inline void Vu0Add_00281448(f32 *d, f32 *a, u8 *b) {
    __asm__ volatile("lqc2 $vf10, 0x0(%1)\n\tlqc2 $vf11, 0x0(%2)\n\t.word 0x4BEB52A8 /* vadd.xyzw $vf10, $vf10, $vf11 */\n\tsqc2 $vf10, 0x0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory");
}
static inline void Vu0MulAdd_00281448(f32 *d, u8 *a, u8 *b, u8 *c) {
    __asm__ volatile("lqc2 $vf10, 0x0(%1)\n\tlqc2 $vf11, 0x0(%2)\n\tlqc2 $vf12, 0x0(%3)\n\t.word 0x4BCB52AA /* vmul.xyz $vf10, $vf10, $vf11 */\n\t.word 0x4BCA6328 /* vadd.xyz $vf12, $vf12, $vf10 */\n\tsqc2 $vf12, 0x0(%0)" : : "r"(d), "r"(a), "r"(b), "r"(c) : "memory");
}
void ppp_matrix_calc_00281448(u8 *a, u8 *b, u8 *c) {
    f32 t[16];
    s32 *o = *(s32 **)(c + 0xC);
    u8 *g = D_00556610;
    u8 *d = a + (o[0] + 0xA0);
    Vu0ScaleRows_00281448(t, b + 0x20, a + 0x10);
    *(u128 *)&t[12] = *(u128 *)(a + 0x40);
    switch (b[0x30]) {
    case 0:
        Vu0Add_00281448(&t[12], &t[12], b + 0x10);
        VU0_MUL_MATRIX(t, D_005566A0, t);
        break;
    case 1:
        VU0_MUL_MATRIX(t, D_005566A0, t);
        Vu0Add_00281448(&t[12], &t[12], b + 0x10);
        break;
    case 2:
        VU0_MUL_MATRIX(t, D_00556620, t);
        Vu0MulAdd_00281448(&t[12], b + 0x10, g + 0x60, g + 0x60);
        VU0_MUL_MATRIX(t, D_00556660, t);
        break;
    }
    VU0_MUL_MATRIX(d, D_00556760, t);
}

static inline void Vu0ScaleRows_002817A0(f32 *d, u8 *m, u8 *s) {
    __asm__ volatile("lqc2 $vf9, 0x0(%2)\n\tlqc2 $vf10, 0x0(%1)\n\tlqc2 $vf11, 0x10(%1)\n\tlqc2 $vf12, 0x20(%1)\n\t.word 0x4BC95298 /* vmulx.xyz $vf10, $vf10, $vf9x */\n\t.word 0x4BC95AD9 /* vmuly.xyz $vf11, $vf11, $vf9y */\n\t.word 0x4BC9631A /* vmulz.xyz $vf12, $vf12, $vf9z */\n\tsqc2 $vf10, 0x0(%0)\n\tsqc2 $vf11, 0x10(%0)\n\tsqc2 $vf12, 0x20(%0)" : : "r"(d), "r"(m), "r"(s) : "memory");
}
static inline void Vu0Mul_002817A0(f32 *d, u8 *a, u8 *b) {
    __asm__ volatile("lqc2 $vf10, 0x0(%1)\n\tlqc2 $vf11, 0x0(%2)\n\t.word 0x4BCB52AA /* vmul.xyz $vf10, $vf10, $vf11 */\n\tsqc2 $vf10, 0x0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory");
}
static inline void Vu0Add_002817A0(f32 *d, f32 *a, u8 *b) {
    __asm__ volatile("lqc2 $vf10, 0x0(%1)\n\tlqc2 $vf11, 0x0(%2)\n\t.word 0x4BEB52A8 /* vadd.xyzw $vf10, $vf10, $vf11 */\n\tsqc2 $vf10, 0x0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory");
}
static inline void Vu0Apply_002817A0(f32 *d, u8 *m, f32 *v) {
    __asm__ volatile("lqc2 $vf27, 0x0(%2)\n\tlqc2 $vf28, 0x0(%1)\n\tlqc2 $vf29, 0x10(%1)\n\tlqc2 $vf30, 0x20(%1)\n\tlqc2 $vf31, 0x30(%1)\n\t.word 0x4BFBE1BC /* vmulax.xyzw ACC, $vf28, $vf27x */\n\t.word 0x4BFBE8BD /* vmadday.xyzw ACC, $vf29, $vf27y */\n\t.word 0x4BFBF0BE /* vmaddaz.xyzw ACC, $vf30, $vf27z */\n\t.word 0x4BE0FE8B /* vmaddw.xyzw $vf26, $vf31, $vf0w */\n\tsqc2 $vf26, 0x0(%0)" : : "r"(d), "r"(m), "r"(v) : "memory");
}
static inline void Vu0MulAdd_002817A0(f32 *d, u8 *a, u8 *b, u8 *c) {
    __asm__ volatile("lqc2 $vf10, 0x0(%1)\n\tlqc2 $vf11, 0x0(%2)\n\tlqc2 $vf12, 0x0(%3)\n\t.word 0x4BCB52AA /* vmul.xyz $vf10, $vf10, $vf11 */\n\t.word 0x4BCA6328 /* vadd.xyz $vf12, $vf12, $vf10 */\n\tsqc2 $vf12, 0x0(%0)" : : "r"(d), "r"(a), "r"(b), "r"(c) : "memory");
}
void ppp_billboard_matrix_calc_002817A0(u8 *a, u8 *b, u8 *c) {
    f32 t[16];
    f32 v[4];
    s32 *o = *(s32 **)(c + 0xC);
    u8 *g = D_00556610 + 0x60;
    u8 *d = a + (o[0] + 0xA0);
    Vu0ScaleRows_002817A0(t, a + 0x10, g);
    Vu0Mul_002817A0(v, a + 0x40, b + 0x20);
    switch (b[0x30]) {
    case 0:
        Vu0Add_002817A0(v, v, b + 0x10);
        Vu0Apply_002817A0(&t[12], D_005566A0, v);
        break;
    case 1:
        Vu0Apply_002817A0(&t[12], D_005566A0, v);
        Vu0Add_002817A0(&t[12], &t[12], b + 0x10);
        break;
    case 2:
        Vu0Apply_002817A0(&t[12], D_00556620, v);
        Vu0MulAdd_002817A0(&t[12], b + 0x10, g, g);
        break;
    }
    VU0_MUL_MATRIX(d, D_00556760, t);
}

/* MATCH ppp_model_draw_blend_002819B0 */
typedef struct { s32 f0; s32 f4; union { u16 h; u8 b; } x8; u8 xA; u8 padB; s32 fC; u64 f10; u8 col[4]; s32 f1C; u8 *f20; u8 *f24; u8 *f28; u8 *f2C; f32 *f30; s32 f34; s32 f38; s32 f3C; s32 f40; u8 *f44; u8 pad48[0x28]; } Spr_2819B0;
/* MMI: (x * y) >> 19 per channel, packed back to 4 bytes */
typedef struct { u8 pad[0x1C]; u8 *tex; } SprEnt_002819B0;
typedef struct { u8 pad[0x20]; SprEnt_002819B0 *e; } SprTab_002819B0;
static inline void ColorMul_002819B0(void *d, void *x, void *y) {
    __asm__ volatile("ld $8, 0x0(%1)\n\tld $9, 0x0(%2)\n\tpextlh $8, $0, $8\n\tpextlh $9, $0, $9\n\tpmulth $8, $8, $9\n\tpsrlw $8, $8, 19\n\tppach $8, $0, $8\n\tppacb $8, $0, $8\n\tsw $8, 0x0(%0)" : : "r"(d), "r"(x), "r"(y) : "$8", "$9", "memory");
}
