
void dma_send_vif1_indirect_00263B90() {
    /* a0 is passed through: callers are declared without arguments */
    register s32 *a __asm__("$4");
    dma_send_vif1_wait_00263B98(*a);
}

void dma_send_vif1_wait_00263B98(s32 a) {
    s32 h = sceDmaGetChan(2);
    FlushCache(0);
    sceDmaSend(h, a);
    sceDmaSync(h, 0, 0);
}

void matrix_perspective_00263BF0(f32 *m) {
    f32 *p = (f32 *)D_003670B0;
    f32 w = 512.0f / p[4];
    f32 h = 416.0f / p[5];
    f32 n = p[2];
    f32 d = p[7];
    f32 f = p[3];

    sceVu0UnitMatrix(m);
    m[15] = 0.0f;
    m[11] = 1.0f;
    m[0] = (2.0f * d) / w;
    m[5] = (2.0f * d) / h;
    m[10] = (f + n) / (f - n);
    m[14] = f * -2.0f * n / (f - n);
}

s32 vu0_clip_test_points_00263CF0(u8 *a, u8 *b, u8 *c) {
    s32 ret;
    __asm__ volatile(
        ".set noreorder\n\t"
        "lqc2 $vf4, 0x0(%3)\n\t"
        "lqc2 $vf5, 0x10(%3)\n\t"
        "lqc2 $vf6, 0x20(%3)\n\t"
        "lqc2 $vf7, 0x30(%3)\n\t"
        "addiu %0, $0, 0x3F\n\t"
        "1:\n\t"
        "lqc2 $vf8, 0x0(%1)\n\t"
        "addi %1, %1, 0x10\n\t"
        ".word 0x4BE821BC\n\t" /* vmulax.xyzw ACC, $vf4, $vf8x */
        ".word 0x4BE828BD\n\t" /* vmadday.xyzw ACC, $vf5, $vf8y */
        ".word 0x4BE830BE\n\t" /* vmaddaz.xyzw ACC, $vf6, $vf8z */
        ".word 0x4BE83A4B\n\t" /* vmaddw.xyzw $vf9, $vf7, $vf8w */
        ".word 0x4BC949FF\n\t"
        "vnop\n\t"
        "vnop\n\t"
        "vnop\n\t"
        "vnop\n\t"
        "vnop\n\t"
        "cfc2.ni $3, $vi18\n\t"
        "and %0, %0, $3\n\t"
        ".set noreorder\n\t"
        "beqz %0, 2f\n\t"
        "nop\n\t"
        "addi %2, %2, -0x1\n\t"
        "bgtz %2, 1b\n\t"
        "nop\n\t"
        "2:\n\t"
        ".set reorder"
        : "=&r"(ret), "+r"(b), "+r"(c)
        : "r"(a)
        : "$3", "memory");
    return ret;
}

void vec3_add_random_00263D58(u8 *a, u8 *b, s32 c) {
    s32 i;

    for (i = 0; i < 3; i++) {
        if (!c) {
            ((f32 *)a)[i] += rand_float_signed_002BBBA0(((f32 *)b)[i]);
        } else {
            f32 f = rand_float_signed_002BBBA0(((f32 *)b)[i]);
            ((f32 *)a)[i] += f * rand_float_002BBBE8(1.0f);
        }
    }
}

void vec3_add_random_spread_00263E00(f32 *a, f32 *b, s32 c) {
    f32 f = rand_float_signed_002BBBA0(1.0f);
    if (!c) f += f;
    else f += rand_float_signed_002BBBA0(1.0f);
    a[0] += b[0] * f - b[0];
    a[1] += b[1] * f - b[1];
    a[2] += b[2] * f - b[2];
}

typedef struct {
    u64 tbp0 : 14;
    u64 tbw : 6;
    u64 psm : 6;
    u64 tw : 4;
    u64 th : 4;
    u64 tcc : 1;
    u64 tfx : 2;
    u64 cbp : 14;
    u64 cpsm : 4;
    u64 csm : 1;
    u64 csa : 5;
    u64 cld : 3;
} Tex0_263EC0;

extern u8 D_004860E0[];
extern u8 D_00486118[];

void gs_print_tex0_00263EC0(Tex0_263EC0 t) {
    printf(D_004860E0, (s32)t.tbp0, (s32)t.tbw, (s32)t.psm, (s32)t.tw, (s32)t.th, (s32)t.tcc, (s32)t.tfx);
    printf(D_00486118, (s32)t.cbp, (s32)t.cpsm, (s32)t.csm, (s32)t.csa, (s32)t.cld);
}

void matrix_print_00263FA8(f32 *p) {
    printf(D_00486148);
    printf(D_00486158, fptodp(p[0]), fptodp(p[1]), fptodp(p[2]), fptodp(p[3]));
    printf(D_00486158, fptodp(p[4]), fptodp(p[5]), fptodp(p[6]), fptodp(p[7]));
    printf(D_00486158, fptodp(p[8]), fptodp(p[9]), fptodp(p[10]), fptodp(p[11]));
    printf(D_00486158, fptodp(p[12]), fptodp(p[13]), fptodp(p[14]), fptodp(p[15]));
}

void gs_dump_gif_packet_00264108(u64 *p, u64 *end) {
    u64 tag;
    u64 regs;
    s32 nloop;
    s32 nreg;
    s32 i;
    s32 j;
    while (p < end) {
        tag = p[0];
        regs = p[1];
        nloop = tag & 0x7FFF;
        nreg = tag >> 60;
        printf(D_00486168, nloop, nreg, regs, p, tag, regs);
        p += 2;
        for (i = 0; i < nloop; i++) {
            for (j = 0; j < nreg; j++) {
                switch (regs & 0xF) {
                case 3:
                    printf(D_00486198);
                    printf(D_004861A8, fptodp(((f32 *)p)[0]), fptodp(((f32 *)p)[1]));
                    break;
                case 5:
                    printf(D_004861B0);
                    printf(D_004861C0, ((u32 *)p)[0] >> 4, ((u32 *)p)[1] >> 4, ((u32 *)p)[2]);
                    break;
                case 0xE:
                    printf(D_004861D0);
                    printf(D_004861E0, p[0]);
                    printf(D_004861F0, p[1]);
                    break;
                case 0: case 1: case 2: case 4: case 6: case 7: case 8: case 9:
                case 10: case 11: case 12: case 13: case 15:
                    break;
                }
                p += 2;
                regs >>= 4;
            }
        }
    }
}

s32 ppp_particle_alloc_002642D8(u8 *a0, u8 *a1, u8 *a2) {
    u8 *p = a0 + (**(s32 **)(a2 + 0xC) + 0xA0);
    s32 r;
    r = ppp_mem_alloc_002581E8(D_00556614, D_00556614 + 0x10, *(s32 *)(a1 + 8) * 0xA0);
    *(s32 *)(p + 0x40) = r;
    if (!r) return 0;
    memset_lib(r, 0, *(s32 *)(a1 + 8) * 0xA0);
    r = ppp_mem_alloc_002581E8(D_00556614, D_00556614 + 0x10, 0xC);
    *(s32 *)(p + 0x44) = r;
    if (!r) return 0;
    r = ppp_mem_alloc_002581E8(D_00556614, D_00556614 + 0x10, *(s32 *)(p + 0x54) * 8);
    *(s32 *)(p + 0x50) = r;
    if (!r) return 0;
    memset_lib(r, 0, *(s32 *)(p + 0x54) * 8);
    return 1;
}

typedef struct { s32 unk0[6]; s32 start; s32 end; } T643B8Src;
typedef struct { u8 unk0[0x40]; u8 *unk40; u8 *unk44; s32 unk48; s32 unk4C; u8 *unk50; s32 unk54; s32 unk58; } T643B8;

void ppp_particle_init_002643B8(u8 *a, u8 *b) {
    T643B8Src *y = **(T643B8Src ***)(a + 8);
    T643B8 *p = (T643B8 *)(a + (**(s32 **)(b + 0xC) + 0xA0));

    sceVu0UnitMatrix(p);
    p->unk40 = 0;
    p->unk44 = 0;
    p->unk48 = 0;
    p->unk4C = 0;
    p->unk50 = 0;
    p->unk54 = (y->end - y->start) / 4096 + 1;
    p->unk58 = 0;
}

void ppp_particle_destroy_00264440(u8 *a, u8 *b) {
    u8 *p = a + (**(s32 **)(b + 0xC) + 0xA0);
    if (*(s32 *)(p + 0x40)) { ppp_mem_free_00258270((u8 *)D_00556614, D_00556614 + 0x10, *(s32 *)(p + 0x40));
    *(s32 *)(p + 0x40) = 0;
    } if (*(s32 *)(p + 0x44)) { ppp_mem_free_00258270((u8 *)D_00556614, D_00556614 + 0x10, *(s32 *)(p + 0x44));
    *(s32 *)(p + 0x44) = 0;
    } if (*(s32 *)(p + 0x50)) { ppp_mem_free_00258270((u8 *)D_00556614, D_00556614 + 0x10, *(s32 *)(p + 0x50));
    *(s32 *)(p + 0x50) = 0;
    };
}

void ppp_particle_emit_002647B8();
void ppp_particle_draw_002648A0();
void ppp_particle_update_002654D8();

void ppp_particle_calc_draw_002644C0(u8 *a, u8 *b, u8 *c) {
    u8 *y = **(u8 ***)(a + 8);
    u8 *e = a + (**(s32 **)(c + 0xC) + 0xA0);
    u8 *tex;
    s32 t;
    s32 q;

    if (*(s32 *)(b + 4) == 0xFFFF)
        return;
    tex = *(u8 **)(*(u8 **)(D_00556614 + 0x24) + *(s32 *)(b + 4) * 4);
    if (tex == 0)
        return;
    if (*(s32 *)(e + 0x40) == 0) {
        if (ppp_particle_alloc_002642D8(a, b, c) == 0)
            return;
    }
    t = *(s32 *)(a + 0xC);
    q = t / 4096;
    if (*(s32 *)(e + 0x58) == 0 && (u32)q < *(u32 *)(e + 0x54)) {
        u16 *dst = (u16 *)(q * 8 + *(s32 *)(e + 0x50));
        u16 *src = (u16 *)(a + (*(s32 *)(*(u8 **)(c + 0xC) + 4) + 0xA0));
        dst[0] = src[0];
        dst[1] = src[1];
        dst[2] = src[2];
        dst[3] = src[3];
    }
    if (t >= *(s32 *)(y + 0x14) - 0x1000) {
        s32 i;
        u8 *p;
        q = *(s32 *)(b + 8);
        p = *(u8 **)(e + 0x40);
        for (i = 0; i < q; i++, p += 0xA0) {
            if (*(s32 *)p & 1)
                break;
        }
        if (i < q)
            *(s32 *)(a + 0xC) = t - 0x1000;
        *(s32 *)(e + 0x58) = 1;
    }
    if (D_005568B4 == 0 && D_00556610[0x1D] == 0)
        ppp_particle_emit_002647B8(a, b, c);
    ((s32 (*)(u8 *, u8 *, u8 *, u8 *))ppp_particle_draw_002648A0)(a, b, c, e);
    if (D_005568B4 == 0)
        ppp_particle_update_002654D8(b, e);
}

void dma_send_vif1_indirect_thunk_002646A0(void) {
    dma_send_vif1_indirect_00263B90();
}

void ppp_particle_init_one_002646A8(u8 *a, u8 *b) {
    *(u16 *)(a + 4) = 0;
    *(u16 *)(a + 6) = 0;
    *(s32 *)a |= 1;
    *(s32 *)(a + 8) = 0;
    __asm__ volatile ("sqc2 $vf0, 0x0(%0)" : : "r" (a + 0x10) : "memory");
    *(f32 *)(a + 0x20) = *(f32 *)(b + 0x40);
    *(f32 *)(a + 0x24) = *(f32 *)(b + 0x44);
    *(f32 *)(a + 0x28) = *(f32 *)(b + 0x48);
    *(f32 *)(a + 0x2C) = 0.0f;
    vec3_add_random_00263D58(a + 0x20, b + 0x50, 0);
    *(f32 *)(a + 0x30) = *(f32 *)(b + 0x70);
    *(f32 *)(a + 0x34) = *(f32 *)(b + 0x74);
    *(f32 *)(a + 0x38) = *(f32 *)(b + 0x78);
    *(f32 *)(a + 0x3C) = 0.0f;
    vec3_add_random_spread_00263E00((f32 *)(a + 0x30), (f32 *)(b + 0x80), 0);
    *(f32 *)(a + 0x40) = *(f32 *)(b + 0x90);
    *(f32 *)(a + 0x44) = *(f32 *)(b + 0x94);
    *(f32 *)(a + 0x48) = *(f32 *)(b + 0x98);
    *(f32 *)(a + 0x4C) = 0.0f;
    __asm__ volatile ("sqc2 $vf0, 0x0(%0)" : : "r" (a + 0x50) : "memory");
    vec3_add_random_00263D58(a + 0x50, b + 0xB0, 0);
    sceVu0UnitMatrix(a + 0x60);
    mat_rotate_z_002BD8B8(a + 0x60, a + 0x60, *(f32 *)(a + 0x58) * 4096.0f / 360.0f);
}

void ppp_particle_init_one_002646A8(u8 *a, u8 *b);

void ppp_particle_emit_002647B8(u8 *a, u8 *b, u8 *c) {
    u8 *e = a + (**(s32 **)(c + 0xC) + 0xA0);
    s32 i;
    u8 *p;

    if (*(s32 *)(e + 0x48) != 0) {
        *(s32 *)(e + 0x48) = *(s32 *)(e + 0x48) - 1;
    } else {
        for (i = 0; i < b[0xC0]; i++) {
            p = *(u8 **)(e + 0x40) + *(s32 *)(e + 0x4C) * 0xA0;
            ((void (*)(u8 *, u8 *, u8 *))ppp_particle_init_one_002646A8)(p, b, e);
            p += 0x10;
            __asm__ volatile ("sqc2 $vf0, 0x0(%0)" : : "r" (p) : "memory");
            vec3_add_random_00263D58(p, b + 0x10, b[0x20]);
            if (!(++*(s32 *)(e + 0x4C) < *(u32 *)(b + 8)))
                *(s32 *)(e + 0x4C) = 0;
        }
        *(s32 *)(e + 0x48) = b[0xC1] - 1;
    }
}

typedef struct {
    u16 x0;
    u16 flags;
    u32 color;
    u64 q8;
    f32 *x10;
    s32 x14;
    u8 x18;
    u8 pad19[3];
    f32 *x1C;
    u8 pad20[0x10];
} Pkt002648A0;

static inline void MulMatrix_002648A0(f32 *d, void *a, void *b) {
    __asm__ __volatile__(
        "lqc2 $vf27, 0x0(%1)\n\t"
        "lqc2 $vf28, 0x10(%1)\n\t"
        "lqc2 $vf29, 0x20(%1)\n\t"
        "lqc2 $vf30, 0x30(%1)\n\t"
        "lqc2 $vf31, 0x0(%2)\n\t"
        ".word 0x4BFFD9BC /* vmulax.xyzw ACC, $vf27, $vf31x */\n\t"
        ".word 0x4BFFE0BD /* vmadday.xyzw ACC, $vf28, $vf31y */\n\t"
        ".word 0x4BFFE8BE /* vmaddaz.xyzw ACC, $vf29, $vf31z */\n\t"
        ".word 0x4BFFF68B /* vmaddw.xyzw $vf26, $vf30, $vf31w */\n\t"
        "sqc2 $vf26, 0x0(%0)\n\t"
        "lqc2 $vf31, 0x10(%2)\n\t"
        ".word 0x4BFFD9BC /* vmulax.xyzw ACC, $vf27, $vf31x */\n\t"
        ".word 0x4BFFE0BD /* vmadday.xyzw ACC, $vf28, $vf31y */\n\t"
        ".word 0x4BFFE8BE /* vmaddaz.xyzw ACC, $vf29, $vf31z */\n\t"
        ".word 0x4BFFF68B /* vmaddw.xyzw $vf26, $vf30, $vf31w */\n\t"
        "sqc2 $vf26, 0x10(%0)\n\t"
        "lqc2 $vf31, 0x20(%2)\n\t"
        ".word 0x4BFFD9BC /* vmulax.xyzw ACC, $vf27, $vf31x */\n\t"
        ".word 0x4BFFE0BD /* vmadday.xyzw ACC, $vf28, $vf31y */\n\t"
        ".word 0x4BFFE8BE /* vmaddaz.xyzw ACC, $vf29, $vf31z */\n\t"
        ".word 0x4BFFF68B /* vmaddw.xyzw $vf26, $vf30, $vf31w */\n\t"
        "sqc2 $vf26, 0x20(%0)\n\t"
        "lqc2 $vf31, 0x30(%2)\n\t"
        ".word 0x4BFFD9BC /* vmulax.xyzw ACC, $vf27, $vf31x */\n\t"
        ".word 0x4BFFE0BD /* vmadday.xyzw ACC, $vf28, $vf31y */\n\t"
        ".word 0x4BFFE8BE /* vmaddaz.xyzw ACC, $vf29, $vf31z */\n\t"
        ".word 0x4BFFF68B /* vmaddw.xyzw $vf26, $vf30, $vf31w */\n\t"
        "sqc2 $vf26, 0x30(%0)"
        : : "r"(d), "r"(a), "r"(b) : "memory");
}

/* Same body as above: the last multiply of case 2 is a separate helper so that jump2 does not
   cross-jump it with the end of case 1 (asm statements from one source line compare equal). */
static inline void MulMatrix2_002648A0(f32 *d, void *a, void *b) {
    __asm__ __volatile__(
        "lqc2 $vf27, 0x0(%1)\n\t"
        "lqc2 $vf28, 0x10(%1)\n\t"
        "lqc2 $vf29, 0x20(%1)\n\t"
        "lqc2 $vf30, 0x30(%1)\n\t"
        "lqc2 $vf31, 0x0(%2)\n\t"
        ".word 0x4BFFD9BC /* vmulax.xyzw ACC, $vf27, $vf31x */\n\t"
        ".word 0x4BFFE0BD /* vmadday.xyzw ACC, $vf28, $vf31y */\n\t"
        ".word 0x4BFFE8BE /* vmaddaz.xyzw ACC, $vf29, $vf31z */\n\t"
        ".word 0x4BFFF68B /* vmaddw.xyzw $vf26, $vf30, $vf31w */\n\t"
        "sqc2 $vf26, 0x0(%0)\n\t"
        "lqc2 $vf31, 0x10(%2)\n\t"
        ".word 0x4BFFD9BC /* vmulax.xyzw ACC, $vf27, $vf31x */\n\t"
        ".word 0x4BFFE0BD /* vmadday.xyzw ACC, $vf28, $vf31y */\n\t"
        ".word 0x4BFFE8BE /* vmaddaz.xyzw ACC, $vf29, $vf31z */\n\t"
        ".word 0x4BFFF68B /* vmaddw.xyzw $vf26, $vf30, $vf31w */\n\t"
        "sqc2 $vf26, 0x10(%0)\n\t"
        "lqc2 $vf31, 0x20(%2)\n\t"
        ".word 0x4BFFD9BC /* vmulax.xyzw ACC, $vf27, $vf31x */\n\t"
        ".word 0x4BFFE0BD /* vmadday.xyzw ACC, $vf28, $vf31y */\n\t"
        ".word 0x4BFFE8BE /* vmaddaz.xyzw ACC, $vf29, $vf31z */\n\t"
        ".word 0x4BFFF68B /* vmaddw.xyzw $vf26, $vf30, $vf31w */\n\t"
        "sqc2 $vf26, 0x20(%0)\n\t"
        "lqc2 $vf31, 0x30(%2)\n\t"
        ".word 0x4BFFD9BC /* vmulax.xyzw ACC, $vf27, $vf31x */\n\t"
        ".word 0x4BFFE0BD /* vmadday.xyzw ACC, $vf28, $vf31y */\n\t"
        ".word 0x4BFFE8BE /* vmaddaz.xyzw ACC, $vf29, $vf31z */\n\t"
        ".word 0x4BFFF68B /* vmaddw.xyzw $vf26, $vf30, $vf31w */\n\t"
        "sqc2 $vf26, 0x30(%0)"
        : : "r"(d), "r"(a), "r"(b) : "memory");
}

static inline void SetTrans_002648A0(f32 *m, f32 x, f32 y, f32 z) {
    m[12] = x;
    m[13] = y;
    m[14] = z;
}

static inline void MulColor_002648A0(u32 *d, void *a, void *b) {
    __asm__ __volatile__(
        "ld $8, 0x0(%1)\n\t"
        "ld $9, 0x0(%2)\n\t"
        "pextlh $8, $0, $8\n\t"
        "pextlh $9, $0, $9\n\t"
        "pmulth $8, $8, $9\n\t"
        "psrlw $8, $8, 19\n\t"
        "ppach $8, $0, $8\n\t"
        "ppacb $8, $0, $8\n\t"
        "sw $8, 0x0(%0)"
        : : "r"(d), "r"(a), "r"(b) : "$8", "$9", "memory");
}

void ppp_particle_draw_002648A0(u8 *a, u8 *b, u8 *c, u8 *e) {
    Pkt002648A0 pkt;
    f32 m30[16];
    f32 m70[16];
    f32 mB0[16];
    f32 mF0[16];
    f32 m130[16];
    f32 m170[16];
    f32 m1B0[16];
    f32 m1F0[16];
    u8 *frame;
    u8 *tex;
    u8 **slot;
    u8 *p;
    f32 *pos;
    s32 i;
    u8 *col;
    s32 n;
    f32 zero;

    if (*(s32 *)(b + 4) == 0xFFFF)
        return;
    slot = (u8 **)(*(u8 **)(D_00556614 + 0x24) + *(s32 *)(b + 4) * 4);
    pkt.flags = 0x80;
    if (b[0xC2])
        pkt.flags = 0x880;
    if (b[0xC3])
        pkt.flags |= 0x400;
    if (b[0xC4])
        pkt.x1C = m70;
    else
        pkt.x1C = 0;
    pkt.x18 = 0;
    tex = *slot;
    pkt.q8 = 0;
    pkt.x10 = m30;
    zero = 0.0f;
    sceVu0CopyMatrix((s32)mF0, D_00556660);
    mF0[12] = mF0[13] = mF0[14] = zero;
    sceVu0InversMatrix(mF0, mF0);
    sceVu0CopyMatrix((s32)m170, D_00556620);
    sceVu0Normalize((s32)m170, (s32)m170);
    sceVu0Normalize((s32)&m170[4], (s32)&m170[4]);
    sceVu0Normalize((s32)&m170[8], (s32)&m170[8]);
    m170[12] = m170[13] = m170[14] = zero;
    sceVu0InversMatrix(m170, m170);
    ((void (*)(f32 *, f32 *, f32 *))sceVu0MulMatrix)(mF0, m170, mF0);
    sceVu0UnitMatrix(m170);
    if (*(f32 *)(b + 0xE0) != zero || *(f32 *)(b + 0xE4) != zero || *(f32 *)(b + 0xE8) != zero) {
        m170[0] = *(f32 *)(b + 0xE0);
        m170[5] = *(f32 *)(b + 0xE4);
        m170[10] = *(f32 *)(b + 0xE8);
    } else {
        m170[0] = m170[5] = m170[10] = 1.0f;
    }
    SetTrans_002648A0(m170, *(f32 *)(b + 0xD0), *(f32 *)(b + 0xD4), *(f32 *)(b + 0xD8));
    sceVu0UnitMatrix(m130);
    MulMatrix_002648A0(m1B0, D_00556760, D_00556660);
    MulMatrix_002648A0(m1F0, m1B0, D_00556620);
    p = *(u8 **)(e + 0x40);
    pos = (f32 *)(a + (*(s32 *)(*(u8 **)(c + 0xC) + 8) + 0xA0));
    n = *(s32 *)(b + 8);
    for (i = 0; i < n; i++, p += 0xA0) {
        if (!(*(s32 *)p & 1))
            continue;
        frame = tex + *(s16 *)(tex + *(u16 *)(p + 6) * 8 + 0x10);
        col = *(u8 **)(e + 0x50) + *(s32 *)(p + 8) * 8;
        MulColor_002648A0(&pkt.color, col, D_00556610 + 0xD0);
        sceVu0UnitMatrix(mB0);
        mB0[0] = *(f32 *)(p + 0x30);
        mB0[5] = *(f32 *)(p + 0x34);
        mB0[10] = *(f32 *)(p + 0x38);
        MulMatrix_002648A0(mB0, p + 0x60, mB0);
        m130[12] = *(f32 *)(p + 0x10) + pos[0];
        m130[13] = *(f32 *)(p + 0x14) + pos[1];
        m130[14] = *(f32 *)(p + 0x18) + pos[2];
        MulMatrix_002648A0(m30, mF0, mB0);
        MulMatrix_002648A0(m30, m130, m30);
        MulMatrix_002648A0(m30, m1F0, m30);
        if (b[0xC4]) {
            MulMatrix_002648A0(m70, mF0, mB0);
            switch (b[0xF0]) {
            case 0:
                MulMatrix_002648A0(m70, m170, m70);
                MulMatrix_002648A0(m70, m130, m70);
                MulMatrix_002648A0(m70, m1F0, m70);
                break;
            case 1:
                MulMatrix_002648A0(m70, m130, m70);
                MulMatrix_002648A0(m70, D_00556620, m70);
                MulMatrix_002648A0(m70, D_00556660, m70);
                MulMatrix_002648A0(m70, m170, m70);
                MulMatrix_002648A0(m70, D_00556760, m70);
                break;
            case 2:
                MulMatrix_002648A0(m70, m130, m70);
                MulMatrix_002648A0(m70, D_00556620, m70);
                MulMatrix_002648A0(m70, m170, m70);
                MulMatrix2_002648A0(m70, m1B0, m70);
                break;
            }
        }
        pkt.x14 = D_005568C8;
        D_005568C8 = ((s32 (*)(u8 *, Pkt002648A0 *))oef_draw_model_002DC4F0)(frame, &pkt);
    }
}

typedef struct PT_002654D8 { u32 flags; u16 t; u16 frame; u32 age; s32 padC; f32 pos[4]; f32 v20[4]; f32 v30[4]; f32 v40[4]; u8 pad50[0x50]; } PT_002654D8;

typedef struct A_002654D8 { s32 x0; s32 tex; s32 n; s32 dt; u8 padE[0x50]; f32 v60[4]; u8 pad70[0x30]; f32 vA0[4]; } A_002654D8;

void ppp_particle_update_002654D8(A_002654D8 *a, u8 *b) {
    u8 *tex = *(u8 **)(*(u8 **)(D_00556614 + 0x24) + a->tex * 4);
    PT_002654D8 *e = *(PT_002654D8 **)(b + 0x40);
    s32 n = a->n;
    s32 i;
    u8 *f;

    for (i = 0; i < n; i++, e++) {
        if (e->flags & 1) {
            f = tex + (e->frame * 8 + 0x10);
            if (++e->age >= *(u32 *)(b + 0x54))
                e->flags &= ~1;
            e->v20[0] += a->v60[0];
            e->v20[1] += a->v60[1];
            e->v20[2] += a->v60[2];
            ((void (*)(f32 *, f32 *, f32 *))sceVu0AddVector)(e->pos, e->pos, e->v20);
            e->v40[0] += a->vA0[0];
            e->v40[1] += a->vA0[1];
            e->v40[2] += a->vA0[2];
            e->v30[0] += e->v40[0];
            e->v30[1] += e->v40[1];
            e->v30[2] += e->v40[2];
            e->t += a->dt;
            if (e->t >= *(s16 *)(f + 2)) {
                e->t -= *(u16 *)(f + 2);
                if (++e->frame >= *(s16 *)(tex + 6)) {
                    if (*(s8 *)(f + 4) & 0x80)
                        e->frame = 0;
                    else
                        e->frame--;
                    e->t = 0;
                }
            }
        }
    }
}

// diff 23

typedef struct {
    u16 x;
    u16 y;
    u16 z;
} Key2656A0;

typedef struct {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
    u8 pad_c[0x6];
    s16 count;
} Hdr2656A0;

typedef struct {
    u8 pad0[0x4];
    s32 index;
    u8 pad8[0x18];
    f32 x;
    f32 y;
    f32 z;
    u8 pad2c[0x24];
    u8 unk50;
    u8 unk51;
} Src2656A0;

typedef struct {
    u8 pad0[0x40];
    f32 v40[3];
    u8 pad4c[0x4];
    f32 v50[6];
    Key2656A0 *keys;
    u8 *flags;
    Src2656A0 *src;
    u8 unk74;
    u8 unk75;
    u8 unk76;
    u8 moving;
} Dst2656A0;

s32 ppp_mesh_wave_setup_002656A0(Src2656A0 *a, Dst2656A0 *e) {
    Hdr2656A0 *h;
    Key2656A0 *keys;
    s32 obj;
    s32 i;
    u8 *rec;
    f32 work[8];

    rec = (u8 *)(a->index * 0x20 + *(s32 *)(D_00556614 + 0x20));
    e->v40[0] = e->v40[1] = e->v40[2] = 0.0f;
    e->v50[0] = e->v50[1] = e->v50[2] = e->v50[3] = e->v50[4] = e->v50[5] = 0.0f;
    e->keys = 0;
    e->flags = 0;
    e->src = a;
    h = *(Hdr2656A0 **)(rec + 0x1C);
    e->unk74 = a->unk51;
    e->unk76 = 0;
    e->unk75 = 0;
    obj = rcbg_fp_find_trxtex_001AC5A8(a->unk50);
    if (obj != 0) {
        ((void (*)(s32, u64))rcbg_fp_trxtex_set_tex_001AC5F8)(obj, *(u64 *)((u8 *)h + h->unk4 + 0x8));
        e->unk76 = e->unk75 = ((s32 (*)(s32))rcbg_fp_trxtex_get_frame_count_001AC5D8)(obj);
    }
    if (a->x == 0.0f && a->y == 0.0f && a->z == 0.0f) {
        e->moving = 0;
    } else {
        e->moving = 1;
    }
    if (e->moving) {
        e->keys = (Key2656A0 *)ppp_mem_alloc_002581E8(D_00556614, D_00556614 + 0x10, h->count * 6);
        if (e->keys == 0) {
            return 0;
        }
        e->flags = (u8 *)ppp_mem_alloc_002581E8(D_00556614, D_00556614 + 0x10, h->count);
        if (e->flags == 0) {
            return 0;
        }
        memset_lib((s32)e->flags, 1, h->count);
        keys = (Key2656A0 *)((u8 *)h + h->unk8);
        for (i = 0; i < h->count; i++) {
            e->keys[i].x = keys[i].x;
            e->keys[i].y = keys[i].y;
            e->keys[i].z = keys[i].z;
        }
    }
    sceVu0UnitMatrix(e);
    return 1;
}

void ppp_mesh_wave_init_00265898(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x8) + 0xA0);
    *(s32 *)(p + 0x68) = 0;
    *(s32 *)(p + 0x6C) = 0;
    *(s32 *)(p + 0x70) = 0;
}

void ppp_mesh_wave_reset_002658B8(u8 *arg0, u8 *arg1) {
    f32 z = 0.0f;
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 8) + 0xA0);
    *(f32 *)(p + 0x64) = z;
    *(f32 *)(p + 0x60) = z;
    *(f32 *)(p + 0x58) = z;
    *(f32 *)(p + 0x54) = z;
}

void ppp_mesh_wave_destroy_002658E0(u8 *a, u8 *b) {
    u8 *q = a + (*(s32 *)(*(u8 **)(b + 0xC) + 8) + 0xA0);
    if (*(s32 *)(q + 0x68)) { ppp_mem_free_00258270((u8 *)D_00556614, D_00556614 + 0x10, *(s32 *)(q + 0x68));
    *(s32 *)(q + 0x68) = 0;
    } if (*(s32 *)(q + 0x6C)) { ppp_mem_free_00258270((u8 *)D_00556614, D_00556614 + 0x10, *(s32 *)(q + 0x6C));
    *(s32 *)(q + 0x6C) = 0;
    };
}

/* MATCH ppp_mesh_wave_draw_00265948 (try_c shows lui hi(D_00556610) as raw 0x55 in the original; same bytes) */
typedef struct { s32 f0; s32 f4; u16 x8; u8 xA; u8 padB; s32 fC; s32 x10; s32 x14; u8 col[4]; s32 f1C; u8 *f20; u8 *f24; u8 *f28; u8 *f2C; f32 *f30; s32 f34; s32 f38; s32 f3C; s32 f40; u8 *f44; u8 pad48[0x28]; } Spr_265948;
/* MMI: (x * y) >> 19 per channel, packed back to 4 bytes */
typedef struct { u8 pad[0x1C]; u8 *tex; } SprEnt_00265948;
typedef struct { u8 pad[0x20]; SprEnt_00265948 *e; } SprTab_00265948;
static inline void ColorMul_00265948(void *d, void *x, void *y) {
    __asm__ volatile("ld $8, 0x0(%1)\n\tld $9, 0x0(%2)\n\tpextlh $8, $0, $8\n\tpextlh $9, $0, $9\n\tpmulth $8, $8, $9\n\tpsrlw $8, $8, 19\n\tppach $8, $0, $8\n\tppacb $8, $0, $8\n\tsw $8, 0x0(%0)" : : "r"(d), "r"(x), "r"(y) : "$8", "$9", "memory");
}
extern u8 D_00556860[];
extern u8 D_00556820[];
s32 ppp_mesh_wave_setup_002656A0();
void ppp_mesh_wave_draw_00265948(u8 *a, u8 *o, u8 *c) {
    Spr_265948 pk;
    f32 m[16];
    u8 *tex;
    u8 *tex2;
    u8 *q;
    f32 *p;
    s32 i;
    p = (f32 *)(a + (*(s32 *)(*(u8 **)(c + 0xC) + 8) + 0xA0));
    if (*(s32 *)(o + 4) != 0xFFFF) {
        tex = ((SprTab_00265948 *)D_00556614)->e[*(s32 *)(o + 4)].tex;
        if (*(s32 *)((u8 *)p + 0x70) == 0) {
            if (ppp_mesh_wave_setup_002656A0(o, p) == 0) return;
        }
        if (D_005568B4 == 0) {
            if (*(s32 *)o == *(s32 *)(a + 0xC)) {
                p[20] += *(f32 *)(o + 8);
                p[21] += *(f32 *)(o + 0xC);
                p[22] += *(f32 *)(o + 0x10);
                p[23] += *(f32 *)(o + 0x14);
                p[24] += *(f32 *)(o + 0x18);
                p[25] += *(f32 *)(o + 0x1C);
            }
            p[21] += p[22];
            p[24] += p[25];
            p[20] += p[21];
            p[23] += p[24];
            p[20] = fmod(p[20], 32768.0);
            p[23] = fmod(p[23], 32768.0);
            if (*(u8 *)((u8 *)p + 0x77)) {
                u8 *dst = tex + *(s32 *)(tex + 8);
                u8 *src = *(u8 **)((u8 *)p + 0x68);
                u8 *flag = *(u8 **)((u8 *)p + 0x6C);
                for (i = 0; i < *(s16 *)(tex + 0x12); i++) {
                    if (*flag) {
                        f32 v = *(s16 *)src + *(s16 *)(src + 4);
                        f32 x = (v + p[16]) * *(f32 *)(o + 0x40);
                        f32 y = (v + p[17]) * *(f32 *)(o + 0x44);
                        f32 z = (v + p[18]) * *(f32 *)(o + 0x48);
                        *(u16 *)dst = *(u16 *)src + (s32)(D_00405C20[((u32)(s32)x >> 4) & 0xFFF] * *(f32 *)(o + 0x20));
                        *(u16 *)(dst + 2) = *(u16 *)(src + 2) + (s32)(D_00405C20[((u32)(s32)y >> 4) & 0xFFF] * *(f32 *)(o + 0x24));
                        *(u16 *)(dst + 4) = *(u16 *)(src + 4) + (s32)(D_00405C20[((u32)(s32)z >> 4) & 0xFFF] * *(f32 *)(o + 0x28));
                    }
                    src += 6;
                    dst += 6;
                    flag++;
                }
                p[16] += *(f32 *)(o + 0x30);
                p[17] += *(f32 *)(o + 0x34);
                p[18] += *(f32 *)(o + 0x38);
            }
            if (o[0x51]) {
                if (++*((u8 *)p + 0x74) >= o[0x51]) {
                    s32 r = rcbg_fp_find_trxtex_001AC5A8(o[0x50]);
                    if (r) {
                        if (++*((u8 *)p + 0x75) >= *((u8 *)p + 0x76)) *((u8 *)p + 0x75) = 0;
                        ((void (*)(s32, s32))rcbg_fp_trxtex_set_frame_001AC5D0)(r, *((u8 *)p + 0x75));
                    }
                    *((u8 *)p + 0x74) = 0;
                }
            }
        }
        { s32 off = *(s32 *)*(u8 **)(c + 0xC) + 0xA0; u8 *col = a + off; ColorMul_00265948(pk.col, col, D_00556610 + 0xD0); }
        if (pk.col[3] != 0) {
pk.f0 = 4;
tex2 = ((SprTab_00265948 *)D_00556614)->e[*(s32 *)(o + 4)].tex;
if (o[0x54]) pk.f0 = 0x14;
            if (o[0x55]) {
                pk.f0 = (pk.f0 & ~0x10) | 0x2000;
                sceVu0MulMatrix(pk.f30 = m, D_005566A0, q = a + 0x10);
            } else {
                pk.f30 = 0;
                q = a + 0x10;
            }
            if (o[0x56]) pk.f0 |= 0x200;
            if (o[0x57]) pk.f0 |= 8;
            pk.f4 = D_003543C8;
            if (o[0x52] == 0xFF) pk.x8 = *(u16 *)(tex2 + 0x16);
            else pk.x8 = *(u16 *)(o + 0x52);

            pk.xA = 0;
            pk.x10 = p[20] * 65536.0f;
            pk.x14 = p[23] * 65536.0f;
            pk.f20 = a + 0x50;
            pk.f24 = D_00556860;
            pk.f28 = D_00556820;
            pk.f2C = q;
            pk.f34 = D_005568C8;
            pk.f38 = *(s32 *)(a + 0x90);
            pk.f3C = *(s32 *)(a + 0x94);
            pk.fC = 0;
            pk.f1C = 0;
            pk.f44 = 0;
            pk.f40 = 0;

            D_005568C8 = md_draw_002C0D18((s32)tex2, &pk);
        }
    }
}

typedef struct {
    u16 x;
    u16 y;
    u16 z;
} V3_265EA0;

s32 ppp_mesh_grid_setup_00265EA0(u8 *e, u8 *w) {
    s16 *pts;
    u8 *h;
    s32 r;
    s32 i;

    *(u8 **)&D_00382B04 = w;
    pts = 0;
    if (*(s32 *)(e + 4) == 0xFFFF) {
        return;
    }
    h = *(u8 **)(*(s32 *)(e + 4) * 32 + *(s32 *)(D_00556614 + 0x20) + 0x1C);
    if (h == 0) {
        return;
    }
    sceVu0UnitMatrix(w);
    __asm__ volatile("sqc2 $vf0, 0x0(%0)" : : "r"(w + 0x40) : "memory");
    __asm__ volatile("sqc2 $vf0, 0x0(%0)" : : "r"(w + 0x50) : "memory");
    __asm__ volatile("sqc2 $vf0, 0x0(%0)" : : "r"(w + 0x60) : "memory");
    *(f32 *)(w + 0x70) = *(f32 *)(w + 0x74) = *(f32 *)(w + 0x78) = 0.0f;
    *(f32 *)(w + 0x84) = *(f32 *)(w + 0x88) = 0.0f;
    *(f32 *)(w + 0x80) = 0.0f;
    if (*(s16 *)(h + 0x12) > 0) {
        s16 mn[3] __attribute__((aligned(16)));
        s16 mx[3] __attribute__((aligned(16)));

        pts = (s16 *)(h + *(s32 *)(h + 8));
        mn[0] = mx[0] = pts[0];
        mn[1] = mx[1] = pts[1];
        mn[2] = mx[2] = pts[2];
        for (i = 1; i < *(s16 *)(h + 0x12); i++) {
            if (pts[i * 3] < mn[0]) {
                mn[0] = pts[i * 3];
            } else if (pts[i * 3 + 2] < mn[2]) {
                mn[2] = pts[i * 3 + 2];
            }
            if (mx[0] < pts[i * 3]) {
                mx[0] = pts[i * 3];
            } else if (mx[2] < pts[i * 3 + 2]) {
                mx[2] = pts[i * 3 + 2];
            }
        }
        *(f32 *)(w + 0x90) = mn[0];
        *(f32 *)(w + 0x94) = mn[1];
        *(f32 *)(w + 0x98) = mn[2];
        *(f32 *)(w + 0xA0) = mx[0];
        *(f32 *)(w + 0xA4) = mx[1];
        *(f32 *)(w + 0xA8) = mx[2];
        *(f32 *)(w + 0xB0) = *(f32 *)(w + 0xA0) - *(f32 *)(w + 0x90);
        *(f32 *)(w + 0xB4) = *(f32 *)(w + 0xA8) - *(f32 *)(w + 0x98);
    }
    *(f32 *)(w + 0xB8) = *(f32 *)(w + 0xBC) = *(f32 *)(w + 0xC0) = *(f32 *)(w + 0xC4) = *(f32 *)(w + 0xC8) = *(f32 *)(w + 0xCC) = 0.0f;
    *(s32 *)(w + 0xD0) = 0;
    *(u8 **)(w + 0xDC) = e;
    w[0xE0] = e[0x81];
    w[0xE2] = 0;
    w[0xE1] = 0;
    r = rcbg_fp_find_trxtex_001AC5A8(e[0x80]);
    if (r) {
        ((void (*)(s32, u64))rcbg_fp_trxtex_set_tex_001AC5F8)(r, *(u64 *)(h + *(s32 *)(h + 4) + 8));
        w[0xE2] = w[0xE1] = ((s32 (*)(s32))rcbg_fp_trxtex_get_frame_count_001AC5D8)(r);
    }
    w[0xE3] = 0;
    if (*(f32 *)(e + 0x20) != 0.0f || *(f32 *)(e + 0x24) != 0.0f || *(f32 *)(e + 0x28) != 0.0f) {
        w[0xE3] |= 1;
    }
    if (*(f32 *)(e + 0x50) != 0.0f || *(f32 *)(e + 0x54) != 0.0f || *(f32 *)(e + 0x58) != 0.0f) {
        w[0xE3] |= 2;
    }
    w[0xE4] = w[0xE5] = 0;
    if (w[0xE3] && pts) {
        u8 *t;

        t = (u8 *)ppp_mem_alloc_002581E8(D_00556614, D_00556614 + 0x10, *(s16 *)(h + 0x12) * 6);
        *(u8 **)(w + 0xD0) = t;
        if (t == 0) {
            return 0;
        }
        for (i = 0; i < *(s16 *)(h + 0x12); i++) {
            (*(V3_265EA0 **)(w + 0xD0))[i].x = ((V3_265EA0 *)pts)[i].x;
            (*(V3_265EA0 **)(w + 0xD0))[i].y = ((V3_265EA0 *)pts)[i].y;
            (*(V3_265EA0 **)(w + 0xD0))[i].z = ((V3_265EA0 *)pts)[i].z;
        }
        if ((*(s32 *)(w + 0xD4) = ppp_mem_alloc_002581E8(D_00556614, D_00556614 + 0x10, *(s16 *)(h + 0x12) * 2)) == 0 ||
            (*(s32 *)(w + 0xD8) = ppp_mem_alloc_002581E8(D_00556614, D_00556614 + 0x10, *(s16 *)(h + 0x12) * 2)) == 0) {
            return 0;
        }
        for (i = 0; i < *(s16 *)(h + 0x12); i++) {
            (*(s16 **)(w + 0xD4))[i] = (pts[i * 3] - *(f32 *)(w + 0x90)) * 65536.0f / *(f32 *)(w + 0xB0);
            (*(s16 **)(w + 0xD8))[i] = (pts[i * 3 + 2] - *(f32 *)(w + 0x98)) * 65536.0f / *(f32 *)(w + 0xB4);
        }
    }
    return 1;
}

void ppp_mesh_grid_init_002663A8(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x8) + 0xA0);
    *(s32 *)(p + 0xD0) = 0;
    *(s32 *)(p + 0xD4) = 0;
    *(s32 *)(p + 0xD8) = 0;
    *(s32 *)(p + 0xDC) = 0;
}

void ppp_mesh_grid_reset_002663D0(u8 *arg0, u8 *arg1) {
    f32 z = 0.0f;
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 8) + 0xA0);
    *(f32 *)(p + 0xcc) = z;
    *(f32 *)(p + 0xc8) = z;
    *(f32 *)(p + 0xc0) = z;
    *(f32 *)(p + 0xbc) = z;
}

typedef struct { u16 x, y, z; } Vec_002663F8;
typedef struct { u8 pad0[8]; s32 offset; u8 padC[6]; s16 count; } Head_002663F8;
typedef struct { u8 pad0[0x1C]; Head_002663F8 *head; } Entry_002663F8;
typedef struct { u8 pad0[4]; s32 index; } Model_002663F8;
typedef struct { u8 pad0[0xD0]; Vec_002663F8 *verts; void *bufD4; void *bufD8; Model_002663F8 *model; } Work_002663F8;

static inline void copyVerts_002663F8(Work_002663F8 *w, Vec_002663F8 *src) {
    Head_002663F8 *h = (*(Entry_002663F8 **)((u8 *)D_00556614 + 0x20))[w->model->index].head;
    Vec_002663F8 *dst = (Vec_002663F8 *)((u8 *)h + h->offset);
    s32 i;

    for (i = 0; i < h->count; i++) {
        dst[i].x = src[i].x;
        dst[i].y = src[i].y;
        dst[i].z = src[i].z;
    }
}

void ppp_mesh_grid_destroy_002663F8(u8 *arg0, u8 *arg1) {
    Work_002663F8 *w = (Work_002663F8 *)(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 8) + 0xA0));

    if (w->verts != NULL) {
        copyVerts_002663F8(w, w->verts);
        if (w->verts != NULL) {
            ppp_mem_free_00258270((u8 *)D_00556614, D_00556614 + 0x10, (u32)w->verts);
            w->verts = NULL;
        }
    }
    if (w->bufD4 != NULL) {
        ppp_mem_free_00258270((u8 *)D_00556614, D_00556614 + 0x10, (u32)w->bufD4);
        w->bufD4 = NULL;
    }
    if (w->bufD8 != NULL) {
        ppp_mem_free_00258270((u8 *)D_00556614, D_00556614 + 0x10, (u32)w->bufD8);
        w->bufD8 = NULL;
    }
    D_00382B04 = 0;
}

/* MATCH ppp_mesh_grid_draw_00266518 */

typedef struct { s32 f0; s32 f4; u16 x8; u8 xA; u8 padB; s32 fC; s32 x10; s32 x14; u8 col[4]; s32 f1C; f32 *f20; u8 *f24; u8 *f28; u8 *f2C; f32 *f30; s32 f34; s32 f38; s32 f3C; s32 f40; u8 *f44; u8 pad48[0x28]; } Spr_00266518;
typedef struct { u8 pad[0x1C]; u8 *tex; } SprEnt_00266518;
typedef struct { u8 pad[0x20]; SprEnt_00266518 *e; } SprTab_00266518;
typedef struct { u16 x, y, z; } V3_00266518;
extern u8 D_00556860[];
extern u8 D_00556820[];
s32 ppp_mesh_grid_setup_00265EA0(u8 *, u8 *);
void matrix_perspective_00263BF0(f32 *);
s32 vu0_clip_test_points_00263CF0(u8 *, u8 *, u8 *);

static inline void ColorMul_00266518(void *d, void *x, void *y) {
    __asm__ volatile("ld $8, 0x0(%1)\n\tld $9, 0x0(%2)\n\tpextlh $8, $0, $8\n\tpextlh $9, $0, $9\n\tpmulth $8, $8, $9\n\tpsrlw $8, $8, 19\n\tppach $8, $0, $8\n\tppacb $8, $0, $8\n\tsw $8, 0x0(%0)" : : "r"(d), "r"(x), "r"(y) : "$8", "$9", "memory");
}

/* The "$2" clobber is unused by the block: it only makes reload use $2..$6 as spill registers, as the original does. */
static inline void Length_00266518(f32 *out, void *v) {
    __asm__ volatile(
        "lqc2 $vf10, 0x0(%1)\n\t"
        ".word 0x4BCA52AA\n\t" /* vmul.xyz $vf10, $vf10, $vf10 */
        ".word 0x4BC9533C\n\t" /* vmove.xyz $vf9, $vf10 */
        ".word 0x4A894A40\n\t" /* vaddx.y $vf9, $vf9, $vf9x */
        ".word 0x4A494A41\n\t" /* vaddy.z $vf9, $vf9, $vf9y */
        ".word 0x4B0903BD\n\t" /* vsqrt Q, $vf9z */
        "vwaitq\n\t"
        ".word 0x4B0002A0\n\t" /* vaddq.x $vf10, $vf0, Q */
        "sqc2 $vf10, 0x0(%0)"
        : : "r"(out), "r"(v) : "$2");
}

void ppp_mesh_grid_draw_00266518(u8 *a, u8 *o, u8 *c) {
    Spr_00266518 pk;
    f32 grid[4];
    f32 box[4][4];
    f32 rot[4];
    f32 zero[4];
    f32 scale[4];
    f32 org[4];
    f32 proj[16];
    f32 clip[16];
    f32 local[16];
    f32 view[16];
    f32 len[4];
    f32 m210[16];
    f32 m250[16];
    f32 m290[16];
    u8 *p;
    u8 *tex;
    f32 sx, sz;
    s32 nx, nz;
    s32 i, j;
    /* t and kx/ky/kz are function-wide (shared by both sine loops): as block locals the registers differ. */
    s32 t;
    u32 kx;
    u32 ky;
    u32 kz;
    V3_00266518 *src;
    V3_00266518 *dst;
    u16 *ph0;
    u16 *ph1;
    s32 ix, iy, iz;
    s32 fx, fy, fz;
    f32 px, py, pz;

    p = a + (*(s32 *)(*(u8 **)(c + 0xC) + 8) + 0xA0);
    if (*(s32 *)(o + 4) == 0xFFFF) {
        return;
    }
    tex = ((SprTab_00266518 *)D_00556614)->e[*(s32 *)(o + 4)].tex;
    if (tex == 0) {
        return;
    }
    if (*(s32 *)(p + 0xDC) == 0) {
        if (ppp_mesh_grid_setup_00265EA0(o, p) == 0) return;
    }
    if (D_005568B4 == 0) {
        if (!p[0xE4]) {
            if (*(s32 *)o == *(s32 *)(a + 0xC)) {
                *(f32 *)(p + 0xB8) += *(f32 *)(o + 8);
                *(f32 *)(p + 0xBC) += *(f32 *)(o + 0xC);
                *(f32 *)(p + 0xC0) += *(f32 *)(o + 0x10);
                *(f32 *)(p + 0xC4) += *(f32 *)(o + 0x14);
                *(f32 *)(p + 0xC8) += *(f32 *)(o + 0x18);
                *(f32 *)(p + 0xCC) += *(f32 *)(o + 0x1C);
            }
            *(f32 *)(p + 0xBC) += *(f32 *)(p + 0xC0);
            *(f32 *)(p + 0xC8) += *(f32 *)(p + 0xCC);
            *(f32 *)(p + 0xB8) += *(f32 *)(p + 0xBC);
            *(f32 *)(p + 0xC4) += *(f32 *)(p + 0xC8);
        } else {
            *(f32 *)(p + 0xB8) += *(f32 *)(p + 0x60);
            *(f32 *)(p + 0xC4) += *(f32 *)(p + 0x64);
        }
        *(f32 *)(p + 0xB8) = fmod(*(f32 *)(p + 0xB8), 32768.0);
        *(f32 *)(p + 0xC4) = fmod(*(f32 *)(p + 0xC4), 32768.0);
        if (p[0xE3] & 4) {
            src = *(V3_00266518 **)(p + 0xD0);
            dst = (V3_00266518 *)(tex + *(s32 *)(tex + 8));
            for (i = 0; i < *(s16 *)(tex + 0x12); i++, src++, dst++) {
                dst->x = src->x;
                dst->y = src->y;
                dst->z = src->z;
            }
        } else {
            if (p[0xE3] & 1) {
                dst = (V3_00266518 *)(tex + *(s32 *)(tex + 8));
                px = *(f32 *)(p + 0x70);
                py = *(f32 *)(p + 0x74);
                pz = *(f32 *)(p + 0x78);
                fx = (s32)*(f32 *)(o + 0x40);
                fy = (s32)*(f32 *)(o + 0x44);
                fz = (s32)*(f32 *)(o + 0x48);
                ix = (s32)px;
                iy = (s32)py;
                iz = (s32)pz;
                src = *(V3_00266518 **)(p + 0xD0);
                ph0 = *(u16 **)(p + 0xD4);
                ph1 = *(u16 **)(p + 0xD8);
                for (i = 0; i < *(s16 *)(tex + 0x12); i++, src++, dst++) {
                    f32 vx;
                    f32 vy;
                    f32 vz;
                    t = ph0[i] + ph1[i];
                    kx = (t + ix) * fx;
                    ky = (t + iy) * fy;
                    kz = (t + iz) * fz;
                    vx = D_00405C20[(u16)(kx >> 4) & 0xFFF] * *(f32 *)(o + 0x20);
                    vy = D_00405C20[(u16)(ky >> 4) & 0xFFF] * *(f32 *)(o + 0x24);
                    vz = D_00405C20[(u16)(kz >> 4) & 0xFFF] * *(f32 *)(o + 0x28);
                    dst->x = src->x + (s32)vx;
                    dst->y = src->y + (s32)vy;
                    dst->z = src->z + (s32)vz;
                }
                *(f32 *)(p + 0x70) = px + *(f32 *)(o + 0x30) * 256.0f;
                *(f32 *)(p + 0x74) = py + *(f32 *)(o + 0x34) * 256.0f;
                *(f32 *)(p + 0x78) = pz + *(f32 *)(o + 0x38) * 256.0f;
            }
            if (p[0xE3] & 2) {
                dst = (V3_00266518 *)(tex + *(s32 *)(tex + 8));
                px = *(f32 *)(p + 0x80);
                py = *(f32 *)(p + 0x84);
                pz = *(f32 *)(p + 0x88);
                fx = (s32)*(f32 *)(o + 0x70);
                fy = (s32)*(f32 *)(o + 0x74);
                fz = (s32)*(f32 *)(o + 0x78);
                ix = (s32)px;
                iy = (s32)py;
                iz = (s32)pz;
                src = *(V3_00266518 **)(p + 0xD0);
                ph0 = *(u16 **)(p + 0xD4);
                for (i = 0; i < *(s16 *)(tex + 0x12); i++, src++, dst++) {
                    f32 vx;
                    f32 vy;
                    f32 vz;
                    t = ph0[i];
                    kx = (t + ix) * fx;
                    ky = (t + iy) * fy;
                    kz = (t + iz) * fz;
                    vx = D_00405C20[(u16)(kx >> 4) & 0xFFF] * *(f32 *)(o + 0x50);
                    vy = D_00405C20[(u16)(ky >> 4) & 0xFFF] * *(f32 *)(o + 0x54);
                    vz = D_00405C20[(u16)(kz >> 4) & 0xFFF] * *(f32 *)(o + 0x58);
                    dst->x = src->x + (s32)vx;
                    dst->y = src->y + (s32)vy;
                    dst->z = src->z + (s32)vz;
                }
                *(f32 *)(p + 0x80) = px + *(f32 *)(o + 0x60) * 256.0f;
                *(f32 *)(p + 0x84) = py + *(f32 *)(o + 0x64) * 256.0f;
                *(f32 *)(p + 0x88) = pz + *(f32 *)(o + 0x68) * 256.0f;
            }
        }
        if (o[0x81]) {
            if (++p[0xE0] >= o[0x81]) {
                s32 r = rcbg_fp_find_trxtex_001AC5A8(o[0x80]);
                if (r) {
                    p[0xE0] = 0;
                    if (++p[0xE1] >= p[0xE2]) p[0xE1] = 0;
                    ((void (*)(s32, s32))rcbg_fp_trxtex_set_frame_001AC5D0)(r, p[0xE1]);
                }
            }
        }
    }
    matrix_perspective_00263BF0(proj);
    {
        f32 ax = *(f32 *)(p + 0x50) * 651.898620605f;
        f32 ay = *(f32 *)(p + 0x54) * 651.898620605f;
        f32 az = *(f32 *)(p + 0x58) * 651.898620605f;
        f32 x0 = *(f32 *)(p + 0x90);
        f32 z0 = *(f32 *)(p + 0x98);
        f32 y0 = *(f32 *)(p + 0x94);
        f32 x1 = *(f32 *)(p + 0xA0);
        f32 y1 = *(f32 *)(p + 0xA4);
        f32 z1 = *(f32 *)(p + 0xA8);

        box[0][0] = x0;
        box[0][1] = y0;
        box[0][2] = z0;
        box[0][3] = 1.0f;
        box[1][0] = x1;
        box[1][1] = y1;
        box[1][2] = z1;
        box[1][3] = 1.0f;
        box[2][0] = x0;
        box[2][1] = y0;
        box[2][2] = z1;
        box[2][3] = 1.0f;
        box[3][0] = x1;
        box[3][1] = y1;
        box[3][2] = z0;
        box[3][3] = 1.0f;
        rot[0] = ax;
        rot[1] = ay;
        rot[2] = az;
        rot[3] = 0.0f;
    }
    __asm__ volatile("sqc2 $vf0, 0x0(%0)" : : "r"(zero));
    Length_00266518(len, a + 0x10);
    scale[0] = len[0];
    Length_00266518(len, a + 0x20);
    scale[1] = len[0];
    Length_00266518(len, a + 0x30);
    sx = *(f32 *)(p + 0xB0) * len[0];
    sz = *(f32 *)(p + 0xB4) * len[0];
    scale[3] = 1.0f;
    scale[2] = len[0];
    if (!o[0x90]) {
        __asm__ volatile("sqc2 $vf0, 0x0(%0)" : : "r"(org) : "memory");
    } else {
        sceVu0InversMatrix(view, D_00556660);
        __asm__ volatile("lqc2 $vf31, 0x0(%1)\n\tsqc2 $vf31, 0x0(%0)" : : "r"(org), "r"(&view[12]) : "memory");
        org[0] = org[0] - fmod(org[0], sx);
        org[2] = org[2] - fmod(org[2], sz);
    }
    { s32 off = *(s32 *)*(u8 **)(c + 0xC) + 0xA0; u8 *col = a + off; ColorMul_00266518(pk.col, col, D_00556610 + 0xD0); }
    if (pk.col[3] == 0) {
        return;
    }
    pk.f0 = 4;
    if (o[0x84]) pk.f0 = 0x14;
    if (o[0x85]) pk.f0 &= ~0x10;
    if (o[0x86]) pk.f0 |= 0x200;
    if (o[0x87]) pk.f0 |= 8;
    if (!o[0x88]) pk.f0 |= 0x20;
    pk.f4 = D_003543C8;
    if (o[0x82] == 0xFF) pk.x8 = *(u16 *)(tex + 0x16);
    else pk.x8 = *(u16 *)(o + 0x82);
    nz = (s32)(*(f32 *)(o + 0x8C) / sz + 1.0f);
    nx = (s32)(*(f32 *)(o + 0x8C) / sx + 1.0f);
    pk.x10 = *(f32 *)(p + 0xB8) * 65536.0f;
    pk.f24 = D_00556860;
    pk.f38 = *(s32 *)(a + 0x90);
    pk.f28 = D_00556820;
    pk.x14 = *(f32 *)(p + 0xC4) * 65536.0f;
    pk.f3C = *(s32 *)(a + 0x94);
    pk.xA = 0;
    pk.fC = 0;
    pk.f1C = 0;
    pk.f20 = m210;
    pk.f44 = 0;
    pk.f2C = a + 0x10;
    pk.f30 = m250;
    pk.f40 = 0;
    grid[1] = grid[3] = 0.0f;
    for (i = -nz; i <= nz; i++) {
        for (j = -nx; j <= nx; j++) {
            grid[2] = i * sz;
            grid[0] = j * sx;
            Length_00266518(len, grid);
            if (len[0] <= *(f32 *)(o + 0x8C)) {
                if (i != 0 || j != 0 || o[0x89]) {
                    if (o[0x85]) {
                        if ((u32)(j + 1) >= 3 || i < -1 || i >= 2) pk.f0 &= ~0x2000;
                        else pk.f0 |= 0x2000;
                    }
                    if (!p[0xE5]) {
                        sceVu0UnitMatrix(local);
                        local[12] = *(f32 *)(p + 0x40) + org[0] + grid[0];
                        local[13] = *(f32 *)(p + 0x44);
                        local[14] = *(f32 *)(p + 0x48) + org[2] + grid[2];
                        ((void (*)(u8 *, f32 *, f32 *, f32 *))mat_rot_trans_yxz_002BDBC0)(p, local, rot, zero);
                        sceVu0MulMatrix(m250, p, a + 0x10);
                    } else {
                        sceVu0UnitMatrix(local);
                        local[12] = org[0] + grid[0];
                        local[14] = org[2] + grid[2];
                        sceVu0CopyMatrix((s32)m290, p);
                        sceVu0MulMatrix(m290, m290, local);
                        sceVu0MulMatrix(m250, m290, a + 0x10);
                    }
                    sceVu0MulMatrix(m250, D_00556660, m250);
                    sceVu0MulMatrix(m210, D_00556760, m250);
                    sceVu0MulMatrix(clip, proj, m250);
                    if (!vu0_clip_test_points_00263CF0((u8 *)clip, (u8 *)box, (u8 *)4)) {
                        pk.f34 = D_005568C8;
                        D_005568C8 = md_draw_002C0D18((s32)tex, &pk);
                    }
                }
            }
        }
    }
}

s32 ppp_mesh_grid_get_work_00267260(void) {
    return D_00382B04;
}

void rcbg_psim_add_nail_001A78C8();
void rcbg_psim_add_gravity_001A7AC0();
void rcbg_psim_add_wind_001A7BC0();

typedef struct { u16 unk0; u16 count; u16 *data; } Info_z;

s32 ppp_psim_setup_00267270(u8 *a0, u8 *a1, s32 *a2) {
    f32 len[4];
    f32 va[4];
    f32 vb[4];
    s32 s;
    s32 n;
    register s32 obj asm("$4"); /* pinned */
    register s32 i asm("$18"); /* pinned: original register */

    if (*(s32 *)(a1 + 4) != 0xFFFF) {
        s = *(s32 *)(*(u8 **)((u8 *)D_00556614 + 0x20) + *(s32 *)(a1 + 4) * 32 + 0x1C);
        if (s != 0) {
            i = 0;
            obj = rcbg_psim_create_001A7290();
            a2[0] = obj;
            { register u8 *v asm("$3"); /* pinned */
            v = a0 + 0x10;
            __asm__ volatile("lqc2 $vf10, 0x0(%1)\n\t.word 0x4BCA52AA /* vmul.xyz $vf10, $vf10, $vf10 */\n\t.word 0x4BC9533C /* vmove.xyz $vf9, $vf10 */\n\t.word 0x4A894A40 /* vaddx.y $vf9, $vf9, $vf9x */\n\t.word 0x4A494A41 /* vaddy.z $vf9, $vf9, $vf9y */\n\t.word 0x4B0903BD # vsqrt Q, $vf9z\n\tvwaitq\n\t.word 0x4B0002A0 /* vaddq.x $vf10, $vf0, Q */\n\tsqc2 $vf10, 0x0(%0)" : : "r"(len), "r"(v) : "memory");
            }
            ((void (*)(s32, s32, f32))rcbg_psim_create_model_001A7848)(obj, s, len[0]);
            n = a1[0x22];
            if (n >= 5) {
                n = 4;
            }
            ((void (*)(s32, s32))rcbg_psim_set_a8_001A7DB8)(a2[0], n);
            if (n != 0) do {
                Info_z *p = 0;
                s32 buf;
                s16 cnt;
                s32 j;
                s32 next;

                switch (i) {
                case 0:
                    p = (Info_z *)(*(u8 **)((u8 *)D_00556614 + 0x28) + *(s16 *)(a1 + 0x7A) * 8);
                    break;
                case 1:
                    p = (Info_z *)(*(u8 **)((u8 *)D_00556614 + 0x28) + *(s16 *)(a1 + 0x7C) * 8);
                    break;
                case 2:
                    p = (Info_z *)(*(u8 **)((u8 *)D_00556614 + 0x28) + *(s16 *)(a1 + 0x7E) * 8);
                    break;
                case 3:
                    p = (Info_z *)(*(u8 **)((u8 *)D_00556614 + 0x28) + *(s16 *)(a1 + 0x80) * 8);
                    break;
                }
                buf = ppp_mem_alloc_002581E8(D_00556614, D_00556614 + 0x10, (s16)p->count * 4);
                if (buf == 0) {
                    return 0;
                }

                for (j = 0; j < (s16)p->count; j++) {
                    ((s32 *)buf)[j] = p->data[j];
                }
                next = i + 1;
                ((void (*)(s32, s32, s32, s32))rcbg_psim_add_nail_001A78C8)(a2[0], i, buf, (s16)p->count);
                ((void (*)(s32, s32, s32))ppp_mem_free_00258270)(D_00556614, D_00556614 + 0x10, buf);
                i = next;
            } while (i < n);
            if (a1[0x23] != 0) {
                ((void (*)(s32, f32))rcbg_psim_add_damp_001A7A80)(a2[0], *(f32 *)(a1 + 0x24));
            }
            if (a1[0x28] != 0) {
                len[0] = *(f32 *)(a1 + 0x30);
                len[1] = *(f32 *)(a1 + 0x34);
                len[2] = *(f32 *)(a1 + 0x38);
                ((s32 *)len)[3] = 0;
                ((void (*)(s32, f32 *))rcbg_psim_add_gravity_001A7AC0)(a2[0], len);
            }
            if (a1[0x40] != 0) {
                va[0] = *(f32 *)(a1 + 0x50);
                va[1] = *(f32 *)(a1 + 0x54);
                va[2] = *(f32 *)(a1 + 0x58);
                vb[0] = *(f32 *)(a1 + 0x60);
                vb[1] = *(f32 *)(a1 + 0x64);
                vb[2] = *(f32 *)(a1 + 0x68);
                ((s32 *)va)[3] = 0;
                ((s32 *)vb)[3] = 0;
                ((void (*)(s32, f32 *, f32 *, f32))rcbg_psim_add_wind_001A7BC0)(a2[0], va, vb, *(f32 *)(a1 + 0x70));
            }
            {
                s32 *f = (s32 *)((s32 (*)(s32))rcbg_psim_get_model_matrix_001A7DF8)(a2[0]);

                *f = 4;
                if (a1[0x74] != 0) {
                    *f = 0x14;
                }
                if (a1[0x75] != 0) {
                    *f = (*f & ~0x10) | 0x2000;
                }
                if (a1[0x76] != 0) {
                    *f |= 0x200;
                }
                if (a1[0x77] != 0) {
                    *f |= 8;
                }
                if (a1[0x78] == 0) {
                    *f |= 0x20;
                }
            }
            a2[7] = (s32)a1;
            ((f32 *)a2)[1] = ((f32 *)a2)[2] = ((f32 *)a2)[3] = ((f32 *)a2)[4] = ((f32 *)a2)[5] = ((f32 *)a2)[6] = 0.0f;
            return 1;
        }
    }
}

void ppp_psim_init_002675C8(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x8) + 0xA0);
    *(s32 *)(p + 0x0) = 0;
    *(s32 *)(p + 0x1C) = 0;
}

void ppp_psim_reset_002675E8(u8 *arg0, u8 *arg1) {
    f32 z = 0.0f;
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 8) + 0xA0);
    *(f32 *)(p + 0x18) = z;
    *(f32 *)(p + 0x14) = z;
    *(f32 *)(p + 0xc) = z;
    *(f32 *)(p + 0x8) = z;
}

void ppp_psim_destroy_00267610(u8 *a0, u8 *a1) {
    s32 *p = (s32 *)(a0 + (*(s32 *)(*(u8 **)(a1 + 0xC) + 8) + 0xA0));
    if (*p) { rcbg_psim_clear_model_data_001A78B0((void *)*p);
    rcbg_psim_delete_001A72D0(*p);
    *p = 0;
    };
}

// (60, 30, 16)

typedef struct {
    s32 f0;
    s32 f4;
    union {
        u16 h;
        u8 b[2];
    } f8;
    u8 fA;
    u8 fB;
    s32 fC;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1C;
    u8 *f20;
    u8 *f24;
    u8 *f28;
    u8 *f2C;
    f32 *f30;
    u8 *f34;
    u8 *f38;
    u8 *f3C;
    s32 f40;
    s32 f44;
} S_267660;

extern u8 D_00556860[];
extern u8 D_00556820[];
extern u8 *D_00556610;
extern s32 D_005568C8;
s32 ppp_psim_setup_00267270();

typedef union { u8 *p; s32 i; } U267;
void ppp_psim_draw_00267660(u8 *a, u8 *e, u8 *c) {
    f32 m[16];
    u8 *o;
    u8 *h;
    u8 *t;
    f32 *s;

    o = a + (*(s32 *)(*(u8 **)(c + 0xC) + 8) + 0xA0);
    if (*(s32 *)(e + 4) == 0xFFFF) {
        return;
    }
    h = *(u8 **)(*(s32 *)(e + 4) * 32 + *(s32 *)(D_00556614 + 0x20) + 0x1C);
    if (h == 0) {
        return;
    }
    if (*(s32 *)(o + 0x1C) == 0) {
        if (!ppp_psim_setup_00267270(a, e, o)) {
            return;
        }
    }
    if (D_005568B4 == 0) {
        s = (f32 *)o;
        if (*(s32 *)e == *(s32 *)(a + 0xC)) {
            s[1] += *(f32 *)(e + 8);
            s[2] += *(f32 *)(e + 0xC);
            s[3] += *(f32 *)(e + 0x10);
            s[4] += *(f32 *)(e + 0x14);
            s[5] += *(f32 *)(e + 0x18);
            s[6] += *(f32 *)(e + 0x1C);
        }
        s[2] += s[3];
        s[5] += s[6];
        s[1] += s[2];
        s[4] += s[5];
        s[1] = fmod(s[1], 32768.0);
        s[4] = fmod(s[4], 32768.0);
    }
    t = (u8 *)rcbg_psim_get_model_matrix_001A7DF8(*(s32 *)o);
    __asm__ volatile("ld $8, 0x0(%0)\n\tld $9, 0x0(%1)\n\tpextlh $8, $0, $8\n\tpextlh $9, $0, $9\n\tpmulth $8, $8, $9\n\tpsrlw $8, $8, 19\n\tppach $8, $0, $8\n\tppacb $8, $0, $8\n\tsw $8, 0x0(%2)" : : "r"(a + (**(s32 **)(c + 0xC) + 0xA0)), "r"(D_00556610 + 0xD0), "r"(t + 0x18) : "$8", "$9", "memory");
    if (t[0x1B] != 0) {
        S_267660 *q = (S_267660 *)t;
        s32 v;

        q->f4 = D_003543C8;
        if (e[0x20] == 0xFF) {
            v = *(u16 *)(h + 0x16);
        } else {
            v = *(u16 *)(e + 0x20);
        }
        q->f8.h = v;
        q->fA = 0;
        q->fC = 0;
        q->f10 = *(f32 *)(o + 4) * 65536.0f;
        q->f14 = *(f32 *)(o + 0x10) * 65536.0f;
        { u8 *x10; if (e[0x75]) { x10 = a + 0x10; q->f30 = m; sceVu0MulMatrix(m, D_005566A0, x10); q->f1C = 0; } else { x10 = a + 0x10; q->f30 = 0; q->f1C = 0; }
        {
        s32 *w = (s32 *)t; u8 **pw = (u8 **)t; u8 *y; u8 *p; u8 *x; 

p = (u8 *)*(u32 *)&D_005568C8;
__asm__("" : "=r"(a) : "0"(a)); /* steering only: empty, stands for the no-op copy the original schedule shows */
y = ((U267 *)(a + 0x94))->p;
x = (u8 *)*(s32 *)(a + 0x90);
w[13] = (s32)p;
w[14] = (s32)x;
w[15] = (s32)y;
pw[11] = x10;
((f32 *)t)[17] = 0;
((f32 *)t)[16] = 0;
((f32 **)t)[8] = (f32 *)(a + 0x50);
((f32 **)t)[9] = (f32 *)D_00556860;
((f32 **)t)[10] = (f32 *)D_00556820;
        }}
        rcbg_psim_update_001A7C28(*(s32 *)o);
        D_005568C8 = md_draw_002C0D18((s32)h, t);
    }
}

typedef union { f32 f; s32 i; } U_00267950;
static inline void Vu0Copy_00267950(f32 *d, f32 *s) {
    __asm__ volatile("lqc2 $vf31, 0x0(%1)\n\tsqc2 $vf31, 0x0(%0)" : : "r"(d), "r"(s) : "memory");
}
static inline void Vu0Scale_00267950(f32 *d, f32 *s, f32 k) {
    __asm__ volatile("lqc2 $vf31, 0x0(%1)\n\tqmtc2.ni %2, $vf30\n\t.word 0x4BDEFFD8 /* vmulx.xyz $vf31, $vf31, $vf30x */\n\tsqc2 $vf31, 0x0(%0)" : : "r"(d), "r"(s), "r"(k) : "memory");
}
void ppp_line_particle_respawn_00267950(u8 *dst, u8 *par, u8 *src, s32 type) {
    f32 *d = (f32 *)dst;
    f32 *p = (f32 *)par;
    f32 *q = (f32 *)src;
    d[0] = q[0] + rand_float_signed_002BBBA0(p[1]);
    d[1] = q[1] + rand_float_signed_002BBBA0(p[1]);
    d[2] = q[2] + rand_float_signed_002BBBA0(p[1]);
    d[3] = 1.0f;
    switch (type) {
    case 1: d[0] = q[0] - p[1]; break;
    case 2: d[0] = q[0] + p[1]; break;
    case 3: d[1] = q[1] - p[1]; break;
    case 4: d[1] = q[1] + p[1]; break;
    case 5: d[2] = q[2] - p[1]; break;
    case 6: d[2] = q[2] + p[1]; break;
    }
    d[4] = p[4];
    d[5] = p[5];
    d[6] = p[6];
    ((U_00267950 *)d)[7].i = 0;
    vec3_add_random_00263D58((u8 *)&d[4], (u8 *)&p[8], 0);
    Vu0Copy_00267950(&d[8], &d[4]);
    sceVu0Normalize((s32)&d[8], (s32)&d[8]);
    Vu0Scale_00267950(&d[8], &d[8], -(p[12] + rand_float_signed_002BBBA0(p[13])));
}

s32 ppp_line_particle_setup_00267AE8(u8 *a, s32 *b) {
    u8 buf[0x10];
    u8 *p;
    u32 i;
    camera_get_position_00268240(buf);
    p = (u8 *)ppp_mem_alloc_002581E8(D_00556614, D_00556614 + 0x10, *(s32 *)(a + 8) * 0x30);
    b[1] = (s32)p;
    if (!p) return 0;
    for (i = 0;
    i < *(u32 *)(a + 8);
    i++, p += 0x30) ppp_line_particle_respawn_00267950(p, a, buf, 0);
    b[0] = (s32)a;
    return 1;
}

void ppp_line_particle_init_00267BA0(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x4) + 0xA0);
    *(s32 *)(p + 0x0) = 0;
    *(s32 *)(p + 0x4) = 0;
}

void ppp_line_particle_destroy_00267BC0(u8 *a, u8 *b) {
    u8 *p = a + ((*(s32 **)(b + 0xC))[1] + 0xA0);
    if (*(s32 *)(p + 0x4)) { u8 *q = (u8 *)D_00556614;
    ppp_mem_free_00258270(q, (s32)(q + 0x10), *(s32 *)(p + 0x4));
    *(s32 *)(p + 0x4) = 0;
    };
}

extern void ppp_line_particle_move_00267CA0(u8 *a, u8 *b, u8 *c);
extern void ppp_line_particle_draw_00267ED0(u8 *a, u8 *b, u8 *c);

void ppp_line_particle_calc_draw_00267C08(u8 *a, u8 *b, u8 *c) {
    s32 *p = (s32 *)(a + (*(s32 *)(*(u8 **)(c + 0xC) + 0x4) + 0xA0));
    if (!*p && !ppp_line_particle_setup_00267AE8(b, p)) return;
    ppp_line_particle_move_00267CA0(a, b, c);
    ppp_line_particle_draw_00267ED0(a, b, c);
}

static inline void Vu0Add_00267CA0(f32 *d, f32 *a, f32 *b) {
    __asm__ volatile("lqc2 $vf31, 0x0(%1)\n\tlqc2 $vf30, 0x0(%2)\n\t.word 0x4BFEFFE8 /* vadd.xyzw $vf31, $vf31, $vf30 */\n\tsqc2 $vf31, 0x0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory");
}
void ppp_line_particle_move_00267CA0(u8 *a, u8 *b, u8 *c) {
    f32 v[4];
    f32 lo[4];
    f32 hi[4];
    f32 t[4];
    f32 *e = *(f32 **)((*(s32 **)(c + 0xC))[1] + (s32)a + 0xA4);
    f32 r;
    u32 i;
    camera_get_position_00268240((u8 *)v);
    r = *(f32 *)(b + 4);
    lo[0] = v[0] - r;
    lo[1] = v[1] - r;
    lo[2] = v[2] - r;
    hi[0] = v[0] + r;
    hi[1] = v[1] + r;
    hi[2] = v[2] + r;
    for (i = 0; i < *(u32 *)(b + 8); i++) {
        Vu0Add_00267CA0(e, e, e + 4);
        Vu0Add_00267CA0(t, e, e + 8);
        if (e[0] < lo[0] && t[0] < lo[0]) ppp_line_particle_respawn_00267950((u8 *)e, b, (u8 *)v, 2);
        if (e[1] < lo[1] && t[1] < lo[1]) ppp_line_particle_respawn_00267950((u8 *)e, b, (u8 *)v, 4);
        if (e[2] < lo[2] && t[2] < lo[2]) ppp_line_particle_respawn_00267950((u8 *)e, b, (u8 *)v, 6);
        if (e[0] > hi[0] && t[0] > hi[0]) ppp_line_particle_respawn_00267950((u8 *)e, b, (u8 *)v, 1);
        if (e[1] > hi[1] && t[1] > hi[1]) ppp_line_particle_respawn_00267950((u8 *)e, b, (u8 *)v, 3);
        if (e[2] > hi[2] && t[2] > hi[2]) ppp_line_particle_respawn_00267950((u8 *)e, b, (u8 *)v, 5);
        e += 12;
    }
}

u32 sceVu0ClipScreen(f32 *);
void ppp_dma_packet_close_00263AD0();
typedef int qw_267ED0 __attribute__((mode(TI)));
typedef union { s32 i; f32 f; } U_267ED0;
typedef struct { u8 *start; u8 *cur; s32 limit; } Pkt_267ED0;
typedef union { u64 d[2]; s32 w[4]; f32 f[4]; } QU_267ED0;
typedef struct { u8 pad[0xA4]; u8 *p; } O_267ED0;
void ppp_line_particle_draw_00267ED0(u8 *obj, u8 *item, u8 *c) {
    f32 v[3][4] __attribute__((aligned(16)));
    s32 iv0[4] __attribute__((aligned(16)));
    s32 iv1[4] __attribute__((aligned(16)));
    f32 m0[16] __attribute__((aligned(16)));
    f32 m1[16] __attribute__((aligned(16)));
    Pkt_267ED0 pk;
    u8 *p = (u8 *)D_005568C8;
    u8 *q;
    u8 *list;
    u8 *pts;
    s16 *a;
    u8 *g;
    u32 i;
    list = *(u8 **)(c + 0xC);
    { u8 *o = *(u8 **)(list + 4) + (s32)obj; pts = *(u8 **)(o + 0xA4); }
    a = (s16 *)(obj + (*(s32 *)list + 0xA0));
    pk.start = p;
    pk.cur = p + 0x10;
    pk.limit = 0x7FFFFFFF;
    q = pk.cur;
    matrix_perspective_00263BF0(m0);
    sceVu0MulMatrix(m0, m0, D_00556660);
    sceVu0MulMatrix(m1, D_00556760, D_00556660);
    g = D_00556610;
    v[2][0] = (a[0] * *(u16 *)(g + 0xD0)) >> 19;
    v[2][1] = (a[1] * *(u16 *)(g + 0xD2)) >> 19;
    v[2][2] = (a[2] * *(u16 *)(g + 0xD4)) >> 19;
    v[2][3] = (a[3] * *(u16 *)(g + 0xD6)) >> 19;
    ((QU_267ED0 *)p)[1].d[0] = 0x1000000000000001UL;
    ((QU_267ED0 *)q)[0].d[1] = 0xE;
    ((QU_267ED0 *)p)[2].d[0] = 0x44;
    ((QU_267ED0 *)p)[2].d[1] = 0x42;
    q += 0x20;
    for (i = 0; i < *(u32 *)(item + 8); i++, pts += 0x30) {
        __asm__ volatile("lqc2 $vf31, 0x0(%1)\n\tsqc2 $vf31, %0" : "=m"(*(qw_267ED0 *)v[0]) : "r"(pts));
        __asm__ volatile("lqc2 $vf31, 0x0(%1)\n\tlqc2 $vf30, 0x0(%2)\n\t.word 0x4BFEFFE8 /* vadd.xyzw $vf31, $vf31, $vf30 */\n\tsqc2 $vf31, 0x0(%0)" : : "r"(v[1]), "r"(pts), "r"(pts + 0x20) : "memory");
        if (vu0_clip_test_points_00263CF0((u8 *)m0, (u8 *)v[0], (u8 *)2) != 0) continue;
        sceVu0ApplyMatrix(v[0], m1, v[0]);
        sceVu0DivVectorXYZ(v[0], v[0], v[0][3]);
        sceVu0ApplyMatrix(v[1], m1, v[1]);
        sceVu0DivVectorXYZ(v[1], v[1], v[1][3]);
        if (sceVu0ClipScreen(v[0]) != 0) continue;
        if (sceVu0ClipScreen(v[1]) != 0) continue;
        *(u64 *)q = 0x4024C00000000001UL;
        *(u64 *)(q + 8) = 0x5151;
        q += 0x10;
        ((s32 *)q)[0] = ((QU_267ED0 *)v[2])->f[0];
        ((s32 *)q)[1] = ((QU_267ED0 *)v[2])->f[1];
        ((s32 *)q)[2] = ((QU_267ED0 *)v[2])->f[2];
        ((s32 *)q)[3] = ((QU_267ED0 *)v[2])->f[3];
        q += 0x10;
        __asm__ volatile("lqc2 $vf31, %1\n\t.word 0x4BFFF97D /* vftoi4.xyzw $vf31, $vf31 */\n\tsqc2 $vf31, 0x0(%0)" : : "r"(iv0), "m"(*(qw_267ED0 *)v[0]) : "memory");
        __asm__ volatile("lqc2 $vf31, %1\n\t.word 0x4BFFF97C /* vftoi0.xyzw $vf31, $vf31 */\n\tsqc2 $vf31, 0x0(%0)" : : "r"(iv1), "m"(*(qw_267ED0 *)v[0]) : "memory");
        ((U_267ED0 *)q)[0].i = iv0[0];
        ((U_267ED0 *)q)[1].i = iv0[1];
        ((U_267ED0 *)q)[2].i = iv1[2];
        ((U_267ED0 *)q)[3].i = 0;
        q += 0x10;
        ((U_267ED0 *)q)[0].i = v[2][0];
        ((U_267ED0 *)q)[1].i = v[2][1];
        ((U_267ED0 *)q)[2].i = v[2][2];
        ((U_267ED0 *)q)[3].i = 0;
        q += 0x10;
        __asm__ volatile("lqc2 $vf31, 0x0(%1)\n\t.word 0x4BFFF97D /* vftoi4.xyzw $vf31, $vf31 */\n\tsqc2 $vf31, 0x0(%0)" : : "r"(iv0), "r"(v[1]) : "memory");
        __asm__ volatile("lqc2 $vf31, 0x0(%1)\n\t.word 0x4BFFF97C /* vftoi0.xyzw $vf31, $vf31 */\n\tsqc2 $vf31, 0x0(%0)" : : "r"(iv1), "r"(v[1]) : "memory");
        ((U_267ED0 *)q)[0].i = iv0[0];
        ((U_267ED0 *)q)[1].i = iv0[1];
        ((U_267ED0 *)q)[2].i = iv1[2];
        ((U_267ED0 *)q)[3].i = 0;
        q += 0x10;
    }
    pk.cur = q;
    ppp_dma_packet_close_00263AD0(&pk);
    pk.cur += 0x10;
    D_005568C8 = (s32)pk.cur;
    ((void (*)(Pkt_267ED0 *))dma_send_vif1_indirect_00263B90)(&pk);
}

static inline void Vu0CopyVec(void *d, void *s) {
    __asm__ volatile("lqc2 $vf31, 0x0(%1)\n\tsqc2 $vf31, 0x0(%0)" : : "r"(d), "r"(s) : "memory");
}
void camera_get_position_00268240(u8 *p) {
    u8 v[0x40];
    sceVu0InversMatrix(v, D_00556660);
    Vu0CopyVec(p, v + 0x30);
}

void store_word_00268280(s32 arg0, s32 *arg1) {
    *arg1 = arg0;
}

void ppp_store_param_init_00268288(s32 arg0, void *arg1) {
    u8 *p = *(u8 **)(*(u8 **)((u8 *)arg1 + 0xC) + 0x4) + arg0;
    *(s32 *)(p + 0xA0) = 0;
}

void stub_ppp_002682A0(void) {
}

void ppp_store_param_calc_002682A8(u8 *a, s32 b, u8 *c) {
    s32 *q = (s32 *)(a + (*(s32 *)(*(u8 **)(c + 0xC) + 4) + 0xA0));
    if (*q == 0) ((void (*)(s32, s32 *, s32))store_word_00268280)(b, q, b);
}

static inline void Vu0StoreW(void *d) {
    __asm__ volatile("sqc2 $vf0, 0x0(%0)" : : "r"(d) : "memory");
}
void ppp_model_at_camera_uvscroll_setup_002682E8(u8 *p, u8 *d) {
    u8 *tbl;
    u8 *o;
    f32 z;
    if (*(s32 *)(p + 4) != 0xFFFF) {
        tbl = *(u8 **)(*(u8 **)((u8 *)D_00556614 + 0x20) + *(s32 *)(p + 4) * 32 + 0x1C);
        if (tbl) {
            sceVu0UnitMatrix(d);
            Vu0StoreW(d + 0x40);
            Vu0StoreW(d + 0x50);
            Vu0StoreW(d + 0x60);
            z = 0.0f;
            *(u8 **)(d + 0x88) = p;
            *(f32 *)(d + 0x84) = z;
            *(f32 *)(d + 0x80) = z;
            *(f32 *)(d + 0x7C) = z;
            *(f32 *)(d + 0x78) = z;
            *(f32 *)(d + 0x74) = z;
            *(f32 *)(d + 0x70) = z;
            d[0x8C] = p[0x21];
            d[0x8E] = 0;
            d[0x8D] = 0;
            o = (u8 *)rcbg_fp_find_trxtex_001AC5A8(p[0x20]);
            if (o) {
                ((void (*)(u8 *, u64))rcbg_fp_trxtex_set_tex_001AC5F8)(o, *(u64 *)(tbl + *(s32 *)(tbl + 4) + 8));
                d[0x8E] = d[0x8D] = ((u8 (*)(u8 *))rcbg_fp_trxtex_get_frame_count_001AC5D8)(o);
            }
            d[0x8F] = 0;
        }
    }
}

void ppp_model_move_init_002683D8(s32 arg0, void *arg1) {
    u8 *p = *(u8 **)(*(u8 **)((u8 *)arg1 + 0xC) + 0x8) + arg0;
    *(s32 *)(p + 0x128) = 0;
}

void ppp_model_move_reset_002683F0(u8 *arg0, u8 *arg1) {
    f32 z = 0.0f;
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 8) + 0xA0);
    *(f32 *)(p + 0x84) = z;
    *(f32 *)(p + 0x80) = z;
    *(f32 *)(p + 0x78) = z;
    *(f32 *)(p + 0x74) = z;
}

void stub_ppp_00268418(void) {
}

typedef struct { s32 f0; s32 f4; u16 x8; u8 xA; u8 padB; s32 fC; s32 x10; s32 y14; u8 col[4]; s32 f1C; f32 *f20; u8 *f24; u8 *f28; u8 *f2C; f32 *f30; s32 f34; s32 f38; s32 f3C; s32 f40; s32 f44; u8 pad48[0x28]; } Spr_00268420;
typedef struct { u8 pad[0x1C]; u8 *tex; } SprEnt_00268420;
typedef struct { u8 pad[0x20]; SprEnt_00268420 *e; } SprTab_00268420;
static inline void ColorMul_00268420(void *d, void *x, void *y) {
    __asm__ volatile("ld $8, 0x0(%1)\n\tld $9, 0x0(%2)\n\tpextlh $8, $0, $8\n\tpextlh $9, $0, $9\n\tpmulth $8, $8, $9\n\tpsrlw $8, $8, 19\n\tppach $8, $0, $8\n\tppacb $8, $0, $8\n\tsw $8, 0x0(%0)" : : "r"(d), "r"(x), "r"(y) : "$8", "$9", "memory");
}
static inline void Vu0Unit_00268420(f32 *d) {
    __asm__ volatile("sqc2 $vf0, 0x0(%0)" : : "r"(d) : "memory");
}
static inline f32 Vu0Len_00268420(u8 *v, f32 *t) {
    __asm__("lqc2 $vf10, 0x0(%0)\n\t.word 0x4BCA52AA\n\t.word 0x4BC9533C\n\t.word 0x4A894A40\n\t.word 0x4A494A41\n\t.word 0x4B0903BD\n\tvwaitq\n\t.word 0x4B0002A0\n\tsqc2 $vf10, 0x0(%1)" : : "r"(v), "r"(t) : "$2"); /* "$2" clobber only reproduces the original registers */
    return t[0];
}
extern void ppp_model_at_camera_uvscroll_setup_002682E8();
extern u8 D_00556860[];
extern u8 D_00556820[];

void ppp_model_at_camera_uvscroll_draw_00268420(u8 *o, u8 *item, u8 *c) {
    Spr_00268420 pk;
    f32 a[4];
    f32 b[4];
    f32 s[4];
    f32 m1[16];
    f32 m2[16];
    f32 tmp[4];
    f32 m3[16];
    f32 m4[16];
    u8 *q = o + ((*(s32 **)(c + 0xC))[2] + 0xA0);
    u8 *tex;
    u8 *tex2;

    if (*(s32 *)(item + 4) == 0xFFFF) return;
    tex = ((SprTab_00268420 *)D_00556614)->e[*(s32 *)(item + 4)].tex;
    if (tex == 0) return;
    if (*(s32 *)(q + 0x88) == 0) ((void (*)(u8 *, u8 *))ppp_model_at_camera_uvscroll_setup_002682E8)(item, q);
    if (D_005568B4 == 0) {
        if (q[0x8F] == 0) {
            if (*(s32 *)item == *(s32 *)(o + 0xC)) {
                *(f32 *)(q + 0x70) += *(f32 *)(item + 0x8);
                *(f32 *)(q + 0x74) += *(f32 *)(item + 0xC);
                *(f32 *)(q + 0x78) += *(f32 *)(item + 0x10);
                *(f32 *)(q + 0x7C) += *(f32 *)(item + 0x14);
                *(f32 *)(q + 0x80) += *(f32 *)(item + 0x18);
                *(f32 *)(q + 0x84) += *(f32 *)(item + 0x1C);
            }
            *(f32 *)(q + 0x74) += *(f32 *)(q + 0x78);
            *(f32 *)(q + 0x80) += *(f32 *)(q + 0x84);
            *(f32 *)(q + 0x70) += *(f32 *)(q + 0x74);
            *(f32 *)(q + 0x7C) += *(f32 *)(q + 0x80);
        } else {
            *(f32 *)(q + 0x70) += *(f32 *)(q + 0x60);
            *(f32 *)(q + 0x7C) += *(f32 *)(q + 0x64);
        }
        *(f32 *)(q + 0x70) = dptofp(((s64 (*)(s64, double))fmod)(fptodp(*(f32 *)(q + 0x70)), 32768.0));
        *(f32 *)(q + 0x7C) = dptofp(((s64 (*)(s64, double))fmod)(fptodp(*(f32 *)(q + 0x7C)), 32768.0));
        if (item[0x21] != 0) {
            q[0x8C]++;
            if (q[0x8C] >= item[0x21]) {
                tex2 = (u8 *)rcbg_fp_find_trxtex_001AC5A8(item[0x20]);
                if (tex2 != 0) {
                    q[0x8D]++;
                    q[0x8C] = 0;
                    if (q[0x8D] >= q[0x8E]) q[0x8D] = 0;
                    ((void (*)(u8 *, s32))rcbg_fp_trxtex_set_frame_001AC5D0)(tex2, q[0x8D]);
                }
            }
        }
    }
    a[0] = *(f32 *)(q + 0x50) * 651.898620f;
    a[1] = *(f32 *)(q + 0x54) * 651.898620f;
    a[2] = *(f32 *)(q + 0x58) * 651.898620f;
    a[3] = 0;
    Vu0Unit_00268420(b);
    s[0] = Vu0Len_00268420(o + 0x10, tmp);
    s[1] = Vu0Len_00268420(o + 0x20, tmp);
    s[2] = Vu0Len_00268420(o + 0x30, tmp);
    s[3] = 1.0f;
    sceVu0UnitMatrix(m1);
    {
        s32 off = (*(s32 **)(c + 0xC))[0] + 0xA0;
        u8 *col = o + off;
        ColorMul_00268420(pk.col, col, D_00556610 + 0xD0);
    }
    if (pk.col[3] == 0) return;
    pk.f0 = 0;
    if (item[0x29] & 2) pk.f0 = 4;
    else if (item[0x29] & 1) pk.f0 = 0x80;
    if (item[0x24] != 0) pk.f0 |= 0x10;
    if (item[0x25] != 0) pk.f0 = (pk.f0 & ~0x10) | 0x2000;
    if (item[0x26] != 0) pk.f0 |= 0x200;
    if (item[0x27] != 0) pk.f0 |= 8;
    if (item[0x28] == 0) pk.f0 |= 0x20;
    pk.f4 = D_003543C8;
    if (item[0x22] == 0xFF) pk.x8 = *(u16 *)(tex + 0x16);
    else pk.x8 = *(u16 *)(item + 0x22);
    pk.x10 = (s32)(*(f32 *)(q + 0x70) * 65536.0f);
    pk.xA = 0;
    pk.y14 = (s32)(*(f32 *)(q + 0x7C) * 65536.0f);
    pk.fC = 0;
    pk.f1C = 0;
    pk.f20 = m3;
    pk.f44 = 0;
    pk.f24 = D_00556860;
    pk.f28 = D_00556820;
    pk.f2C = o + 0x10;
    pk.f30 = m4;
    pk.f38 = *(s32 *)(o + 0x90);
    pk.f3C = *(s32 *)(o + 0x94);
    pk.f40 = 0;
    sceVu0InversMatrix(m2, D_00556660);
    m1[12] = m2[12] + *(f32 *)(q + 0x40);
    m1[13] = m2[13] + *(f32 *)(q + 0x44);
    m1[14] = m2[14] + *(f32 *)(q + 0x48);
    ((void (*)(u8 *, f32 *, f32 *, f32 *))mat_rot_trans_yxz_002BDBC0)(q, m1, a, b);
    sceVu0MulMatrix(m4, q, o + 0x10);
    sceVu0MulMatrix(m4, D_00556660, m4);
    sceVu0MulMatrix(m3, D_00556760, m4);
    pk.f34 = D_005568C8;
    D_005568C8 = md_draw_002C0D18((s32)tex, &pk);
}

s32 ppp_particle_alloc_00268988(u8 *a, u8 *b, u8 *c) {
    u8 *e = a + (**(s32 **)(c + 0xC) + 0xA0);
    s32 r = ppp_mem_alloc_002581E8(D_00556614, D_00556614 + 0x10, *(s32 *)(b + 8) * 0xA0);
    *(s32 *)(e + 0x40) = r;
    if (r == 0) return 0;
    memset_lib(r, 0, *(s32 *)(b + 8) * 0xA0);
    r = ppp_mem_alloc_002581E8(D_00556614, D_00556614 + 0x10, *(s32 *)(e + 0x50) << 3);
    *(s32 *)(e + 0x4C) = r;
    if (r == 0) return 0;
    memset_lib(r, 0, *(s32 *)(e + 0x50) << 3);
    return 1;
}

typedef struct { s32 unk0[4]; s32 start; s32 end; } Y_00268A50;
typedef struct { u8 unk0[0x40]; f32 unk40; s32 unk44; s32 unk48; s32 unk4C; s32 unk50; s32 unk54; } E_00268A50;

void ppp_particle_init_00268A50(u8 *a, u8 *b) {
    Y_00268A50 *y = **(Y_00268A50 ***)(a + 8);
    E_00268A50 *p = (E_00268A50 *)(a + (**(s32 **)(b + 0xC) + 0xA0));

    sceVu0UnitMatrix(p);
    p->unk40 = 0;
    p->unk44 = 0;
    p->unk48 = 0;
    p->unk50 = (y->end - y->start) / 4096 + 1;
    p->unk4C = 0;
    p->unk54 = 0;
}

void ppp_particle_destroy_00268AD8(u8 *a, u8 *b) {
    u8 *q = a + (*(s32 *)(*(u8 **)(b + 0xC) + 0) + 0xA0);
    if (*(s32 *)(q + 0x40)) { ppp_mem_free_00258270((u8 *)D_00556614, D_00556614 + 0x10, *(s32 *)(q + 0x40));
    *(s32 *)(q + 0x40) = 0;
    } if (*(s32 *)(q + 0x4C)) { ppp_mem_free_00258270((u8 *)D_00556614, D_00556614 + 0x10, *(s32 *)(q + 0x4C));
    *(s32 *)(q + 0x4C) = 0;
    };
}

void ppp_particle_emit_00268E20();
void ppp_particle_draw_00268F28();
void ppp_particle_update_00269B60();

void ppp_particle_calc_draw_00268B40(u8 *a, u8 *b, u8 *c) {
    u8 *y = **(u8 ***)(a + 8);
    u8 *e = a + (**(s32 **)(c + 0xC) + 0xA0);
    u8 *tex;
    s32 t;
    s32 q;

    if (*(s32 *)(b + 4) == 0xFFFF)
        return;
    tex = *(u8 **)(*(u8 **)(D_00556614 + 0x24) + *(s32 *)(b + 4) * 4);
    if (tex == 0)
        return;
    if (*(s32 *)(e + 0x40) == 0) {
        if (ppp_particle_alloc_00268988(a, b, c) == 0)
            return;
    }
    t = *(s32 *)(a + 0xC);
    q = t / 4096;
    if (*(s32 *)(e + 0x54) == 0 && (u32)q < *(u32 *)(e + 0x50)) {
        u16 *dst = (u16 *)(q * 8 + *(s32 *)(e + 0x4C));
        u16 *src = (u16 *)(a + (*(s32 *)(*(u8 **)(c + 0xC) + 4) + 0xA0));
        dst[0] = src[0];
        dst[1] = src[1];
        dst[2] = src[2];
        dst[3] = src[3];
    }
    if (t >= *(s32 *)(y + 0x14) - 0x1000) {
        s32 i;
        u8 *p;
        q = *(s32 *)(b + 8);
        p = *(u8 **)(e + 0x40);
        for (i = 0; i < q; i++, p += 0xA0) {
            if (*(s32 *)p & 1)
                break;
        }
        if (i < q)
            *(s32 *)(a + 0xC) = t - 0x1000;
        *(s32 *)(e + 0x54) = 1;
    }
    if (D_005568B4 == 0) {
        if (D_00556610[0x1D] == 0)
            ppp_particle_emit_00268E20(a, b, c);
        ppp_particle_draw_00268F28(a, b, c, e);
        ppp_particle_update_00269B60(b, e);
    }
}

void ppp_particle_init_one_00268D10(u8 *a, u8 *b) {
    *(u16 *)(a + 4) = 0;
    *(u16 *)(a + 6) = 0;
    *(s32 *)a |= 1;
    *(s32 *)(a + 8) = 0;
    __asm__ volatile ("sqc2 $vf0, 0x0(%0)" : : "r" (a + 0x10) : "memory");
    *(f32 *)(a + 0x20) = *(f32 *)(b + 0x30);
    *(f32 *)(a + 0x24) = *(f32 *)(b + 0x34);
    *(f32 *)(a + 0x28) = *(f32 *)(b + 0x38);
    *(f32 *)(a + 0x2C) = 0.0f;
    vec3_add_random_00263D58(a + 0x20, b + 0x40, 0);
    *(f32 *)(a + 0x30) = *(f32 *)(b + 0x60);
    *(f32 *)(a + 0x34) = *(f32 *)(b + 0x64);
    *(f32 *)(a + 0x38) = *(f32 *)(b + 0x68);
    *(f32 *)(a + 0x3C) = 0.0f;
    vec3_add_random_spread_00263E00((f32 *)(a + 0x30), (f32 *)(b + 0x70), 0);
    *(f32 *)(a + 0x40) = *(f32 *)(b + 0x80);
    *(f32 *)(a + 0x44) = *(f32 *)(b + 0x84);
    *(f32 *)(a + 0x48) = *(f32 *)(b + 0x88);
    *(f32 *)(a + 0x4C) = 0.0f;
    __asm__ volatile ("sqc2 $vf0, 0x0(%0)" : : "r" (a + 0x50) : "memory");
    vec3_add_random_00263D58(a + 0x50, b + 0xA0, 0);
    sceVu0UnitMatrix(a + 0x60);
    mat_rotate_z_002BD8B8(a + 0x60, a + 0x60, *(f32 *)(a + 0x58) * 4096.0f / 360.0f);
}

extern u8 D_00556660[];
void ppp_particle_init_one_00268D10(u8 *a, u8 *b);

void ppp_particle_emit_00268E20(u8 *a, u8 *b, u8 *c) {
    u8 *e = a + (**(s32 **)(c + 0xC) + 0xA0);
    u128 m[4];
    s32 i;
    u8 *p;

    if (*(s32 *)(e + 0x44) != 0) {
        *(s32 *)(e + 0x44) = *(s32 *)(e + 0x44) - 1;
    } else {
        sceVu0InversMatrix(m, D_00556660);
        for (i = 0; i < b[0xB0]; i++) {
            p = *(u8 **)(e + 0x40) + *(s32 *)(e + 0x48) * 0xA0;
            ((void (*)(u8 *, u8 *, u8 *))ppp_particle_init_one_00268D10)(p, b, e);
            p += 0x10;
            __asm__ volatile ("lqc2 $vf31, 0x0(%1)\n\tsqc2 $vf31, 0x0(%0)" : : "r" (p), "r" (&m[3]) : "memory");
            vec3_add_random_00263D58(p, b + 0x10, b[0x20]);
            if (!(++*(s32 *)(e + 0x48) < *(u32 *)(b + 8)))
                *(s32 *)(e + 0x48) = 0;
        }
        *(s32 *)(e + 0x44) = b[0xB1] - 1;
    }
}

typedef struct {
    u16 x0;
    u16 flags;
    u8 col[4];
    u64 f8;
    f32 *verts;
    s32 f14;
    u8 f18;
    f32 *uv;
    s32 pad20[4];
} Pk_268F28;

/* VU0: transform the four row vectors of v by matrix m into d. A macro: each use needs its own asm
   statement, or the identical tails of the switch cases get cross-jumped. */

/* MMI: (x * y) >> 19 per channel, packed back to 4 bytes */
static inline void ColorMul_268F28(void *d, void *x, void *y) {
    __asm__ volatile("ld $8, 0x0(%1)\n\tld $9, 0x0(%2)\n\tpextlh $8, $0, $8\n\tpextlh $9, $0, $9\n\tpmulth $8, $8, $9\n\tpsrlw $8, $8, 19\n\tppach $8, $0, $8\n\tppacb $8, $0, $8\n\tsw $8, 0x0(%0)" : : "r"(d), "r"(x), "r"(y) : "$8", "$9", "memory");
}

void ppp_particle_draw_00268F28(u8 *o, u8 *item, u8 *c, u8 *p) {
    Pk_268F28 pk;
    f32 verts[16] __attribute__((aligned(16)));
    f32 uv[16] __attribute__((aligned(16)));
    f32 local[16] __attribute__((aligned(16)));
    f32 view[16] __attribute__((aligned(16)));
    f32 pos[16] __attribute__((aligned(16)));
    f32 scl[16] __attribute__((aligned(16)));
    f32 proj[16] __attribute__((aligned(16)));
    f32 screen[16] __attribute__((aligned(16)));
    u8 *data;
    u8 *tex;
    f32 *base;
    u8 *q;
    s32 i;
    s32 n;

    if (*(s32 *)(item + 4) != 0xFFFF) {
        u8 **e = &(*(u8 ***)((u8 *)D_00556614 + 0x24))[*(s32 *)(item + 4)];
        pk.flags = 0x80;
        if (item[0xB2]) pk.flags = 0x880;
        if (item[0xB3]) pk.flags |= 0x400;
        if (item[0xB4]) pk.uv = uv;
        else pk.uv = 0;
        pk.f18 = 0;
        pk.f8 = 0;
        pk.verts = verts;
        tex = *e;
        sceVu0CopyMatrix((s32)view, D_00556660);
        view[12] = view[13] = view[14] = 0.0f;
        sceVu0InversMatrix(view, view);
        sceVu0CopyMatrix((s32)scl, D_00556620);
        sceVu0Normalize((s32)scl, (s32)scl);
        sceVu0Normalize((s32)(scl + 4), (s32)(scl + 4));
        sceVu0Normalize((s32)(scl + 8), (s32)(scl + 8));
        scl[12] = scl[13] = scl[14] = 0.0f;
        sceVu0InversMatrix(scl, scl);
        sceVu0MulMatrix(view, scl, view);
        sceVu0UnitMatrix(scl);
        if (*(f32 *)(item + 0xD0) != 0.0f || *(f32 *)(item + 0xD4) != 0.0f || *(f32 *)(item + 0xD8) != 0.0f) {
            scl[0] = *(f32 *)(item + 0xD0);
            scl[5] = *(f32 *)(item + 0xD4);
            scl[10] = *(f32 *)(item + 0xD8);
        } else {
            scl[0] = scl[5] = scl[10] = 1.0f;
        }
        scl[12] = *(f32 *)(item + 0xC0);
        scl[13] = *(f32 *)(item + 0xC4);
        scl[14] = *(f32 *)(item + 0xC8);
        sceVu0UnitMatrix(pos);
        VU0_MUL_ROWS(proj, D_00556760, D_00556660);
        VU0_MUL_ROWS(screen, proj, D_00556620);

        q = *(u8 **)(p + 0x40);
        base = (f32 *)(o + (*(s32 *)(*(u8 **)(c + 0xC) + 8) + 0xA0));
        n = *(s32 *)(item + 8);
        for (i = 0; i < n; i++, q += 0xA0) {
            if (*(s32 *)q & 1) {
                {
                    u8 *col = *(u8 **)(p + 0x4C) + *(s32 *)(q + 8) * 8;
                    data = tex + *(s16 *)(tex + *(u16 *)(q + 6) * 8 + 0x10);
                    ColorMul_268F28(pk.col, col, D_00556610 + 0xD0);
                }
                sceVu0UnitMatrix(local);
                local[0] = *(f32 *)(q + 0x30);
                local[5] = *(f32 *)(q + 0x34);
                local[10] = *(f32 *)(q + 0x38);
                VU0_MUL_ROWS(local, q + 0x60, local);
                pos[12] = *(f32 *)(q + 0x10) + base[0];
                pos[13] = *(f32 *)(q + 0x14) + base[1];
                pos[14] = *(f32 *)(q + 0x18) + base[2];
                VU0_MUL_ROWS(verts, view, local);
                VU0_MUL_ROWS(verts, pos, verts);
                VU0_MUL_ROWS(verts, screen, verts);
                if (item[0xB4]) {
                    VU0_MUL_ROWS(uv, view, local);
                    switch (item[0xE0]) {
                    case 0:
                        VU0_MUL_ROWS(uv, scl, uv);
                        VU0_MUL_ROWS(uv, pos, uv);
                        VU0_MUL_ROWS(uv, screen, uv);
                        break;
                    case 1:
                        VU0_MUL_ROWS(uv, pos, uv);
                        VU0_MUL_ROWS(uv, D_00556620, uv);
                        VU0_MUL_ROWS(uv, D_00556660, uv);
                        VU0_MUL_ROWS(uv, scl, uv);
                        VU0_MUL_ROWS(uv, D_00556760, uv);
                        break;
                    case 2:
                        VU0_MUL_ROWS(uv, pos, uv);
                        VU0_MUL_ROWS(uv, D_00556620, uv);
                        VU0_MUL_ROWS(uv, scl, uv);
                        VU0_MUL_ROWS(uv, proj, uv);
                        break;
                    }
                }
                pk.f14 = D_005568C8;
                D_005568C8 = ((s32 (*)(u8 *, void *))oef_draw_model_002DC4F0)(data, &pk);
            }
        }
    }
}

typedef struct PT_00269B60 { u32 flags; u16 t; u16 frame; u32 age; s32 padC; f32 pos[4]; f32 v20[4]; f32 v30[4]; f32 v40[4]; u8 pad50[0x50]; } PT_00269B60;

typedef struct A_00269B60 { s32 x0; s32 tex; s32 n; s32 dt; u8 padE[0x40]; f32 v60[4]; u8 pad70[0x30]; f32 vA0[4]; } A_00269B60;

void ppp_particle_update_00269B60(A_00269B60 *a, u8 *b) {
    u8 *tex = *(u8 **)(*(u8 **)(D_00556614 + 0x24) + a->tex * 4);
    PT_00269B60 *e = *(PT_00269B60 **)(b + 0x40);
    s32 n = a->n;
    s32 i;
    u8 *f;

    for (i = 0; i < n; i++, e++) {
        if (e->flags & 1) {
            f = tex + (e->frame * 8 + 0x10);
            if (++e->age >= *(u32 *)(b + 0x50))
                e->flags &= ~1;
            e->v20[0] += a->v60[0];
            e->v20[1] += a->v60[1];
            e->v20[2] += a->v60[2];
            ((void (*)(f32 *, f32 *, f32 *))sceVu0AddVector)(e->pos, e->pos, e->v20);
            e->v40[0] += a->vA0[0];
            e->v40[1] += a->vA0[1];
            e->v40[2] += a->vA0[2];
            e->v30[0] += e->v40[0];
            e->v30[1] += e->v40[1];
            e->v30[2] += e->v40[2];
            e->t += a->dt;
            if (e->t >= *(s16 *)(f + 2)) {
                e->t -= *(u16 *)(f + 2);
                if (++e->frame >= *(s16 *)(tex + 6)) {
                    if (*(s8 *)(f + 4) & 0x80)
                        e->frame = 0;
                    else
                        e->frame--;
                    e->t = 0;
                }
            }
        }
    }
}

s32 ppp_particle_alloc_00269D28(u8 *a, u8 *b, u8 *c) {
    u8 *e = a + (**(s32 **)(c + 0xC) + 0xA0);
    s32 r = ppp_mem_alloc_002581E8(D_00556614, D_00556614 + 0x10, *(s32 *)(b + 8) * 0xA0);
    *(s32 *)(e + 0x40) = r;
    if (r == 0) return 0;
    memset_lib(r, 0, *(s32 *)(b + 8) * 0xA0);
    r = ppp_mem_alloc_002581E8(D_00556614, D_00556614 + 0x10, *(s32 *)(e + 0x50) << 3);
    *(s32 *)(e + 0x4C) = r;
    if (r == 0) return 0;
    memset_lib(r, 0, *(s32 *)(e + 0x50) << 3);
    return 1;
}

typedef struct { s32 unk0[4]; s32 start; s32 end; } Y_00269DF0;
typedef struct { u8 unk0[0x40]; f32 unk40; s32 unk44; s32 unk48; s32 unk4C; s32 unk50; s32 unk54; } E_00269DF0;

void ppp_particle_init_00269DF0(u8 *a, u8 *b) {
    Y_00269DF0 *y = **(Y_00269DF0 ***)(a + 8);
    E_00269DF0 *p = (E_00269DF0 *)(a + (**(s32 **)(b + 0xC) + 0xA0));

    sceVu0UnitMatrix(p);
    p->unk40 = 0;
    p->unk44 = 0;
    p->unk48 = 0;
    p->unk50 = (y->end - y->start) / 4096 + 1;
    p->unk4C = 0;
    p->unk54 = 0;
}

void ppp_particle_destroy_00269E78(u8 *a, u8 *b) {
    u8 *q = a + (*(s32 *)(*(u8 **)(b + 0xC) + 0) + 0xA0);
    if (*(s32 *)(q + 0x40)) { ppp_mem_free_00258270((u8 *)D_00556614, D_00556614 + 0x10, *(s32 *)(q + 0x40));
    *(s32 *)(q + 0x40) = 0;
    } if (*(s32 *)(q + 0x4C)) { ppp_mem_free_00258270((u8 *)D_00556614, D_00556614 + 0x10, *(s32 *)(q + 0x4C));
    *(s32 *)(q + 0x4C) = 0;
    };
}

void ppp_particle_emit_0026A1C0();
void ppp_particle_draw_0026A2C8();
void ppp_particle_update_0026AF28();

void ppp_particle_calc_draw_00269EE0(u8 *a, u8 *b, u8 *c) {
    u8 *y = **(u8 ***)(a + 8);
    u8 *e = a + (**(s32 **)(c + 0xC) + 0xA0);
    u8 *tex;
    s32 t;
    s32 q;

    if (*(s32 *)(b + 4) == 0xFFFF)
        return;
    tex = *(u8 **)(*(u8 **)(D_00556614 + 0x24) + *(s32 *)(b + 4) * 4);
    if (tex == 0)
        return;
    if (*(s32 *)(e + 0x40) == 0) {
        if (ppp_particle_alloc_00269D28(a, b, c) == 0)
            return;
    }
    t = *(s32 *)(a + 0xC);
    q = t / 4096;
    if (*(s32 *)(e + 0x54) == 0 && (u32)q < *(u32 *)(e + 0x50)) {
        u16 *dst = (u16 *)(q * 8 + *(s32 *)(e + 0x4C));
        u16 *src = (u16 *)(a + (*(s32 *)(*(u8 **)(c + 0xC) + 4) + 0xA0));
        dst[0] = src[0];
        dst[1] = src[1];
        dst[2] = src[2];
        dst[3] = src[3];
    }
    if (t >= *(s32 *)(y + 0x14) - 0x1000) {
        s32 i;
        u8 *p;
        q = *(s32 *)(b + 8);
        p = *(u8 **)(e + 0x40);
        for (i = 0; i < q; i++, p += 0xA0) {
            if (*(s32 *)p & 1)
                break;
        }
        if (i < q)
            *(s32 *)(a + 0xC) = t - 0x1000;
        *(s32 *)(e + 0x54) = 1;
    }
    if (D_005568B4 == 0) {
        if (D_00556610[0x1D] == 0)
            ppp_particle_emit_0026A1C0(a, b, c);
        ppp_particle_draw_0026A2C8(a, b, c, e);
        ppp_particle_update_0026AF28(b, e);
    }
}

void ppp_particle_init_one_0026A0B0(u8 *a, u8 *b) {
    *(u16 *)(a + 4) = 0;
    *(u16 *)(a + 6) = 0;
    *(s32 *)a |= 1;
    *(s32 *)(a + 8) = 0;
    __asm__ volatile ("sqc2 $vf0, 0x0(%0)" : : "r" (a + 0x10) : "memory");
    *(f32 *)(a + 0x20) = *(f32 *)(b + 0x30);
    *(f32 *)(a + 0x24) = *(f32 *)(b + 0x34);
    *(f32 *)(a + 0x28) = *(f32 *)(b + 0x38);
    *(f32 *)(a + 0x2C) = 0.0f;
    vec3_add_random_00263D58(a + 0x20, b + 0x40, 0);
    *(f32 *)(a + 0x30) = *(f32 *)(b + 0x60);
    *(f32 *)(a + 0x34) = *(f32 *)(b + 0x64);
    *(f32 *)(a + 0x38) = *(f32 *)(b + 0x68);
    *(f32 *)(a + 0x3C) = 0.0f;
    vec3_add_random_spread_00263E00((f32 *)(a + 0x30), (f32 *)(b + 0x70), 0);
    *(f32 *)(a + 0x40) = *(f32 *)(b + 0x80);
    *(f32 *)(a + 0x44) = *(f32 *)(b + 0x84);
    *(f32 *)(a + 0x48) = *(f32 *)(b + 0x88);
    *(f32 *)(a + 0x4C) = 0.0f;
    __asm__ volatile ("sqc2 $vf0, 0x0(%0)" : : "r" (a + 0x50) : "memory");
    vec3_add_random_00263D58(a + 0x50, b + 0xA0, 0);
    sceVu0UnitMatrix(a + 0x60);
    mat_rotate_z_002BD8B8(a + 0x60, a + 0x60, *(f32 *)(a + 0x58) * 4096.0f / 360.0f);
}

extern u8 D_00556660[];
void ppp_particle_init_one_0026A0B0(u8 *a, u8 *b);

void ppp_particle_emit_0026A1C0(u8 *a, u8 *b, u8 *c) {
    u8 *e = a + (**(s32 **)(c + 0xC) + 0xA0);
    u128 m[4];
    s32 i;
    u8 *p;

    if (*(s32 *)(e + 0x44) != 0) {
        *(s32 *)(e + 0x44) = *(s32 *)(e + 0x44) - 1;
    } else {
        sceVu0InversMatrix(m, D_00556660);
        for (i = 0; i < b[0xB0]; i++) {
            p = *(u8 **)(e + 0x40) + *(s32 *)(e + 0x48) * 0xA0;
            ((void (*)(u8 *, u8 *, u8 *))ppp_particle_init_one_0026A0B0)(p, b, e);
            p += 0x10;
            __asm__ volatile ("lqc2 $vf31, 0x0(%1)\n\tsqc2 $vf31, 0x0(%0)" : : "r" (p), "r" (&m[3]) : "memory");
            vec3_add_random_00263D58(p, b + 0x10, b[0x20]);
            if (!(++*(s32 *)(e + 0x48) < *(u32 *)(b + 8)))
                *(s32 *)(e + 0x48) = 0;
        }
        *(s32 *)(e + 0x44) = b[0xB1] - 1;
    }
}

typedef struct {
    u16 x0;
    u16 flags;
    u8 col[4];
    u64 f8;
    f32 *verts;
    s32 f14;
    u8 f18;
    f32 *uv;
    s32 pad20[4];
} Pk_26A2C8;

/* VU0: transform the four row vectors of v by matrix m into d. A macro: each use needs its own asm
   statement, or the identical tails of the switch cases get cross-jumped. */

/* MMI: (x * y) >> 19 per channel, packed back to 4 bytes */
static inline void ColorMul_26A2C8(void *d, void *x, void *y) {
    __asm__ volatile("ld $8, 0x0(%1)\n\tld $9, 0x0(%2)\n\tpextlh $8, $0, $8\n\tpextlh $9, $0, $9\n\tpmulth $8, $8, $9\n\tpsrlw $8, $8, 19\n\tppach $8, $0, $8\n\tppacb $8, $0, $8\n\tsw $8, 0x0(%0)" : : "r"(d), "r"(x), "r"(y) : "$8", "$9", "memory");
}

void ppp_particle_draw_0026A2C8(u8 *o, u8 *item, u8 *c, u8 *p) {
    Pk_26A2C8 pk;
    f32 verts[16] __attribute__((aligned(16)));
    f32 uv[16] __attribute__((aligned(16)));
    f32 local[16] __attribute__((aligned(16)));
    f32 view[16] __attribute__((aligned(16)));
    f32 pos[16] __attribute__((aligned(16)));
    f32 scl[16] __attribute__((aligned(16)));
    f32 proj[16] __attribute__((aligned(16)));
    f32 screen[16] __attribute__((aligned(16)));
    f32 diff[4] __attribute__((aligned(16)));
    u8 *data;
    u8 *tex;
    f32 *base;
    u8 *q;
    s32 i;
    s32 n;

    if (*(s32 *)(item + 4) != 0xFFFF) {
        u8 **e = &(*(u8 ***)((u8 *)D_00556614 + 0x24))[*(s32 *)(item + 4)];
        pk.flags = 0x80;
        if (item[0xB2]) pk.flags = 0x880;
        if (item[0xB3]) pk.flags |= 0x400;
        if (item[0xB4]) pk.uv = uv;
        else pk.uv = 0;
        pk.f18 = 0;
        pk.f8 = 0;
        pk.verts = verts;
        tex = *e;
        sceVu0CopyMatrix((s32)view, D_00556660);
        view[12] = view[13] = view[14] = 0.0f;
        sceVu0InversMatrix(view, view);
        sceVu0CopyMatrix((s32)scl, D_00556620);
        sceVu0Normalize((s32)scl, (s32)scl);
        sceVu0Normalize((s32)(scl + 4), (s32)(scl + 4));
        sceVu0Normalize((s32)(scl + 8), (s32)(scl + 8));
        scl[12] = scl[13] = scl[14] = 0.0f;
        sceVu0InversMatrix(scl, scl);
        sceVu0MulMatrix(view, scl, view);
        sceVu0UnitMatrix(scl);
        if (*(f32 *)(item + 0xD0) != 0.0f || *(f32 *)(item + 0xD4) != 0.0f || *(f32 *)(item + 0xD8) != 0.0f) {
            scl[0] = *(f32 *)(item + 0xD0);
            scl[5] = *(f32 *)(item + 0xD4);
            scl[10] = *(f32 *)(item + 0xD8);
        } else {
            scl[0] = scl[5] = scl[10] = 1.0f;
        }
        scl[12] = *(f32 *)(item + 0xC0);
        scl[13] = *(f32 *)(item + 0xC4);
        scl[14] = *(f32 *)(item + 0xC8);
        sceVu0UnitMatrix(pos);
        VU0_MUL_ROWS(proj, D_00556760, D_00556660);
        VU0_MUL_ROWS(screen, proj, D_00556620);

        base = (f32 *)(o + (*(s32 *)(*(u8 **)(c + 0xC) + 8) + 0xA0));
        diff[0] = base[0] - ((f32 *)D_00556620)[12];
        diff[1] = base[1] - ((f32 *)D_00556620)[13];
        diff[2] = base[2] - ((f32 *)D_00556620)[14];
        q = *(u8 **)(p + 0x40);
        diff[3] = 0.0f;
        n = *(s32 *)(item + 8);
        for (i = 0; i < n; i++, q += 0xA0) {
            if (*(s32 *)q & 1) {
                {
                    u8 *col = *(u8 **)(p + 0x4C) + *(s32 *)(q + 8) * 8;
                    data = tex + *(s16 *)(tex + *(u16 *)(q + 6) * 8 + 0x10);
                    ColorMul_26A2C8(pk.col, col, D_00556610 + 0xD0);
                }
                sceVu0UnitMatrix(local);
                local[0] = *(f32 *)(q + 0x30);
                local[5] = *(f32 *)(q + 0x34);
                local[10] = *(f32 *)(q + 0x38);
                VU0_MUL_ROWS(local, q + 0x60, local);
                pos[12] = *(f32 *)(q + 0x10) + diff[0];
                pos[13] = *(f32 *)(q + 0x14) + diff[1];
                pos[14] = *(f32 *)(q + 0x18) + diff[2];
                VU0_MUL_ROWS(verts, view, local);
                VU0_MUL_ROWS(verts, pos, verts);
                VU0_MUL_ROWS(verts, screen, verts);
                if (item[0xB4]) {
                    VU0_MUL_ROWS(uv, view, local);
                    switch (item[0xE0]) {
                    case 0:
                        VU0_MUL_ROWS(uv, scl, uv);
                        VU0_MUL_ROWS(uv, pos, uv);
                        VU0_MUL_ROWS(uv, screen, uv);
                        break;
                    case 1:
                        VU0_MUL_ROWS(uv, pos, uv);
                        VU0_MUL_ROWS(uv, D_00556620, uv);
                        VU0_MUL_ROWS(uv, D_00556660, uv);
                        VU0_MUL_ROWS(uv, scl, uv);
                        VU0_MUL_ROWS(uv, D_00556760, uv);
                        break;
                    case 2:
                        VU0_MUL_ROWS(uv, pos, uv);
                        VU0_MUL_ROWS(uv, D_00556620, uv);
                        VU0_MUL_ROWS(uv, scl, uv);
                        VU0_MUL_ROWS(uv, proj, uv);
                        break;
                    }
                }
                pk.f14 = D_005568C8;
                D_005568C8 = ((s32 (*)(u8 *, void *))oef_draw_model_002DC4F0)(data, &pk);
            }
        }
    }
}

typedef struct PT_0026AF28 { u32 flags; u16 t; u16 frame; u32 age; s32 padC; f32 pos[4]; f32 v20[4]; f32 v30[4]; f32 v40[4]; u8 pad50[0x50]; } PT_0026AF28;

typedef struct A_0026AF28 { s32 x0; s32 tex; s32 n; s32 dt; u8 padE[0x40]; f32 v60[4]; u8 pad70[0x30]; f32 vA0[4]; } A_0026AF28;

void ppp_particle_update_0026AF28(A_0026AF28 *a, u8 *b) {
    u8 *tex = *(u8 **)(*(u8 **)(D_00556614 + 0x24) + a->tex * 4);
    PT_0026AF28 *e = *(PT_0026AF28 **)(b + 0x40);
    s32 n = a->n;
    s32 i;
    u8 *f;

    for (i = 0; i < n; i++, e++) {
        if (e->flags & 1) {
            f = tex + (e->frame * 8 + 0x10);
            if (++e->age >= *(u32 *)(b + 0x50))
                e->flags &= ~1;
            e->v20[0] += a->v60[0];
            e->v20[1] += a->v60[1];
            e->v20[2] += a->v60[2];
            ((void (*)(f32 *, f32 *, f32 *))sceVu0AddVector)(e->pos, e->pos, e->v20);
            e->v40[0] += a->vA0[0];
            e->v40[1] += a->vA0[1];
            e->v40[2] += a->vA0[2];
            e->v30[0] += e->v40[0];
            e->v30[1] += e->v40[1];
            e->v30[2] += e->v40[2];
            e->t += a->dt;
            if (e->t >= *(s16 *)(f + 2)) {
                e->t -= *(u16 *)(f + 2);
                if (++e->frame >= *(s16 *)(tex + 6)) {
                    if (*(s8 *)(f + 4) & 0x80)
                        e->frame = 0;
                    else
                        e->frame--;
                    e->t = 0;
                }
            }
        }
    }
}

void stub_ppp_0026B0F0(void) {
}

void stub_ppp_0026B0F8(void) {
}

void ppp_light_point_calc_0026B100(u8 *a, u8 *b, u8 *c) {
    u8 *g = D_00556620;
    s32 n = D_0037FF94;
    s32 *e = *(s32 **)(c + 0xC);
    s16 *q = (s16 *)(a + (e[1] + 0xA0));
    f32 *r = (f32 *)(a + (e[2] + 0xA0));
    s32 s = q[3] >> 7;
    s32 y = (q[0] * s) >> 14;
    s32 z = (q[1] * s) >> 14;
    s32 x = (q[2] * s) >> 14;
    f32 f0 = r[0] + *(f32 *)(g + 0x30);
    f32 f1 = r[1] + *(f32 *)(g + 0x34);
    f32 f2 = r[2] + *(f32 *)(g + 0x38);
    if (n < D_0037FF98) {
        f32 t;
        f32 zz;
        ((void (*)(s32, s32, s32, s32, f32, f32, f32, f32, s32))light_point_setup_001141E0)(n, y, z, x, f0, f1, f2, *(f32 *)(b + 4), b[8]);
        t = *(f32 *)(b + 0xC);
        zz = 0.0f;
        if (zz == t) {
            t = 2.0f;
        }
        ((void (*)(s32, s32))light_point_set_falloff_power_001140F8)(D_0037FF94, ((s32 (*)(f32))fptodp)(t));
    }
    {
        s32 k = b[8];
        D_0037FF9C |= 1 << k;
        D_0037FF94++;
    }
}

void stub_ppp_0026B220(void) {
}

void stub_ppp_0026B228(void) {
}

typedef struct { s16 x; s16 y; s16 z; u16 lo : 7; s16 exp : 9; } Col_0026B230;
typedef struct { s16 x; s16 y; s16 z; } Vtx_0026B230;
typedef struct { u8 pad0[8]; s32 off; u8 padC[6]; s16 n; } Grp_0026B230;
typedef struct { s32 x0; f32 w; u8 b8; f32 size; s32 grp; } Obj_0026B230;

void ppp_light_mesh_calc_0026B230(u8 *base, Obj_0026B230 *o, u8 *arg2) {
    u8 *r = *(u8 **)(arg2 + 0xC);
    s32 oc = *(s32 *)(r + 4) + 0xA0;
    s32 op = *(s32 *)(r + 8) + 0xA0;
    Col_0026B230 *c = (Col_0026B230 *)(base + oc);
    f32 *pos = (f32 *)(base + op);
    Grp_0026B230 *g;
    Vtx_0026B230 *v;
    s32 cr, cg, cb;
    f32 px, py, pz;
    f32 size;
    u8 *gl;
    s32 i;

    if (o->grp != 0xFFFF) {
        cr = (c->x * c->exp) >> 14;
        cg = (c->y * c->exp) >> 14;
        cb = (c->z * c->exp) >> 14;
        gl = D_00556620;
        px = pos[0] + *(f32 *)(gl + 0x30);
        py = pos[1] + *(f32 *)(gl + 0x34);
        pz = pos[2] + *(f32 *)(gl + 0x38);
        g = *(Grp_0026B230 **)(o->grp * 32 + *(s32 *)((u8 *)D_00556614 + 0x20) + 0x1C);
        size = o->size;
        if (size == 0.0f) size = 2.0f;
        v = (Vtx_0026B230 *)((u8 *)g + g->off);
        for (i = 0; i < g->n; i++, v++) {
            f32 x = v->x + px;
            f32 y = v->y + py;
            f32 z = v->z + pz;
            if (D_0037FF94 < D_0037FF98) {
                ((void (*)(s32, s32, s32, s32, f32, f32, f32, f32, s32))light_point_setup_001141E0)(D_0037FF94, cr, cg, cb, x, y, z, o->w, o->b8);
                ((void (*)(s32, s32))light_point_set_falloff_power_001140F8)(D_0037FF94, ((s32 (*)(f32))fptodp)(size));
            }
            D_0037FF94++;
        }
        D_0037FF9C |= 1 << o->b8;
    }
}

void stub_ppp_0026B450(void) {
}

void stub_ppp_0026B458(void) {
}

typedef struct { s16 x; s16 y; s16 z; u16 lo : 7; s16 exp : 9; } Col_0026B460;
typedef struct { s16 x; s16 y; s16 z; } Vtx_0026B460;
typedef struct { u8 pad0[8]; s32 off; u8 padC[6]; s16 n; } Grp_0026B460;
typedef struct { s32 x0; f32 w; u8 b8; f32 size; s32 grp; } Obj_0026B460;

void ppp_light_mesh_scaled_calc_0026B460(u8 *base, Obj_0026B460 *o, u8 *arg2) {
    u8 *r = *(u8 **)(arg2 + 0xC);
    s32 oc = *(s32 *)(r + 4) + 0xA0;
    s32 op = *(s32 *)(r + 8) + 0xA0;
    s32 os = *(s32 *)(r + 0xC) + 0xA0;
    f32 *sc = (f32 *)(base + os);
    Col_0026B460 *c = (Col_0026B460 *)(base + oc);
    f32 *pos = (f32 *)(base + op);
    Grp_0026B460 *g;
    Vtx_0026B460 *v;
    s32 cr, cg, cb;
    f32 px, py, pz;
    f32 size;
    u8 *gl;
    s32 i;

    if (o->grp != 0xFFFF) {
        cr = (c->x * c->exp) >> 14;
        cg = (c->y * c->exp) >> 14;
        cb = (c->z * c->exp) >> 14;
        gl = D_00556620;
        px = pos[0] + *(f32 *)(gl + 0x30);
        py = pos[1] + *(f32 *)(gl + 0x34);
        pz = pos[2] + *(f32 *)(gl + 0x38);
        g = *(Grp_0026B460 **)(o->grp * 32 + *(s32 *)((u8 *)D_00556614 + 0x20) + 0x1C);
        size = o->size;
        if (size == 0.0f) size = 2.0f;
        v = (Vtx_0026B460 *)((u8 *)g + g->off);
        for (i = 0; i < g->n; i++, v++) {
            f32 x = v->x * sc[0] + px;
            f32 y = v->y * sc[1] + py;
            f32 z = v->z * sc[2] + pz;
            if (D_0037FF94 < D_0037FF98) {
                ((void (*)(s32, s32, s32, s32, f32, f32, f32, f32, s32))light_point_setup_001141E0)(D_0037FF94, cr, cg, cb, x, y, z, o->w, o->b8);
                ((void (*)(s32, s32))light_point_set_falloff_power_001140F8)(D_0037FF94, ((s32 (*)(f32))fptodp)(size));
            }
            D_0037FF94++;
        }
        D_0037FF9C |= 1 << o->b8;
    }
}

void stub_ppp_0026B6A0(void) {
}

void stub_ppp_0026B6A8(void) {
}

typedef struct { s16 x; s16 y; s16 z; u16 lo : 7; s16 exp : 9; } Col_0026B6B0;
typedef struct { s16 x; s16 y; s16 z; } Vtx_0026B6B0;
typedef struct { s16 x0; s16 n; u16 *idx; } Grp_0026B6B0;
typedef struct { s32 x0; f32 w; u8 b8; f32 size; s16 grp; } Obj_0026B6B0;

void ppp_light_vertex_list_calc_0026B6B0(u8 *base, Obj_0026B6B0 *o, u8 *arg2) {
    u8 *d = (u8 *)D_00556614;
    u8 *r = *(u8 **)(arg2 + 0xC);
    s32 oc = *(s32 *)(r + 4) + 0xA0;
    s32 op = *(s32 *)(r + 8) + 0xA0;
    Grp_0026B6B0 *g = (Grp_0026B6B0 *)(*(s32 *)(d + 0x28) + o->grp * 8);
    Col_0026B6B0 *c = (Col_0026B6B0 *)(base + oc);
    f32 *pos = (f32 *)(base + op);
    Vtx_0026B6B0 *verts;
    s32 cr, cg, cb;
    f32 px, py, pz;
    f32 size;
    u8 *gl;
    s32 i;

    if (g != 0) {
        verts = *(Vtx_0026B6B0 **)(base + 0x90);
        if (verts == 0) verts = *(Vtx_0026B6B0 **)(g->x0 * 32 + *(s32 *)(d + 0x20) + 0x14);
        cr = (c->x * c->exp) >> 14;
        cg = (c->y * c->exp) >> 14;
        cb = (c->z * c->exp) >> 14;
        gl = D_00556620;
        px = pos[0] + *(f32 *)(gl + 0x30);
        py = pos[1] + *(f32 *)(gl + 0x34);
        pz = pos[2] + *(f32 *)(gl + 0x38);
        size = o->size;
        if (size == 0.0f) size = 2.0f;
        for (i = 0; i < g->n; i++) {
            Vtx_0026B6B0 *v = &verts[g->idx[i]];
            f32 x = v->x + px;
            f32 y = v->y + py;
            f32 z = v->z + pz;
            if (D_0037FF94 < D_0037FF98) {
                ((void (*)(s32, s32, s32, s32, f32, f32, f32, f32, s32))light_point_setup_001141E0)(D_0037FF94, cr, cg, cb, x, y, z, o->w, o->b8);
                ((void (*)(s32, s32))light_point_set_falloff_power_001140F8)(D_0037FF94, ((s32 (*)(f32))fptodp)(size));
            }
            D_0037FF94++;
        }
        D_0037FF9C |= 1 << o->b8;
    }
}

void stub_ppp_0026B8F8(void) {
}

void stub_ppp_0026B900(void) {
}

typedef struct { s16 x; s16 y; s16 z; u16 lo : 7; s16 exp : 9; } Col_0026B908;
typedef struct { s16 x; s16 y; s16 z; } Vtx_0026B908;
typedef struct { s16 x0; s16 n; u16 *idx; } Grp_0026B908;
typedef struct { s32 x0; f32 w; u8 b8; f32 size; s16 grp; } Obj_0026B908;

void ppp_light_vertex_list_scaled_calc_0026B908(u8 *base, Obj_0026B908 *o, u8 *arg2) {
    u8 *d = (u8 *)D_00556614;
    u8 *r = *(u8 **)(arg2 + 0xC);
    s32 oc = *(s32 *)(r + 4) + 0xA0;
    s32 op = *(s32 *)(r + 8) + 0xA0;
    s32 os = *(s32 *)(r + 0xC) + 0xA0;
    Grp_0026B908 *g = (Grp_0026B908 *)(*(s32 *)(d + 0x28) + o->grp * 8);
    Col_0026B908 *c = (Col_0026B908 *)(base + oc);
    f32 *pos = (f32 *)(base + op);
    f32 *sc = (f32 *)(base + os);
    Vtx_0026B908 *verts;
    s32 cr, cg, cb;
    f32 px, py, pz;
    f32 size;
    u8 *gl;
    s32 i;

    if (g != 0) {
        verts = *(Vtx_0026B908 **)(base + 0x90);
        if (verts == 0) verts = *(Vtx_0026B908 **)(g->x0 * 32 + *(s32 *)(d + 0x20) + 0x14);
        cr = (c->x * c->exp) >> 14;
        cg = (c->y * c->exp) >> 14;
        cb = (c->z * c->exp) >> 14;
        gl = D_00556620;
        px = pos[0] + *(f32 *)(gl + 0x30);
        py = pos[1] + *(f32 *)(gl + 0x34);
        pz = pos[2] + *(f32 *)(gl + 0x38);
        size = o->size;
        if (size == 0.0f) size = 2.0f;
        for (i = 0; i < g->n; i++) {
            Vtx_0026B908 *v = &verts[g->idx[i]];
            f32 x = v->x * sc[0] + px;
            f32 y = v->y * sc[1] + py;
            f32 z = v->z * sc[2] + pz;
            if (D_0037FF94 < D_0037FF98) {
                ((void (*)(s32, s32, s32, s32, f32, f32, f32, f32, s32))light_point_setup_001141E0)(D_0037FF94, cr, cg, cb, x, y, z, o->w, o->b8);
                ((void (*)())light_point_set_falloff_power_001140F8)(D_0037FF94, size);
            }
            D_0037FF94++;
        }
        D_0037FF9C |= 1 << o->b8;
    }
}

void ppp_model_uvscroll_setup_0026BB68(u8 *p, u8 *o) {
    *(f32 *)(o + 4) = *(f32 *)(p + 8);
    *(u8 **)o = p;
    *(f32 *)(o + 0x10) = *(f32 *)(p + 0x14);
    *(f32 *)(o + 8) = *(f32 *)(o + 0xC) = *(f32 *)(o + 0x14) = *(f32 *)(o + 0x18) = 0.0f;
}

void ppp_model_uvscroll_init_0026BB98(s32 arg0, void *arg1) {
    u8 *p = *(u8 **)(*(u8 **)((u8 *)arg1 + 0xC) + 0x8) + arg0;
    *(s32 *)(p + 0xA0) = 0;
}

void ppp_model_uvscroll_reset_0026BBB0(u8 *arg0, u8 *arg1) {
    f32 z = 0.0f;
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 8) + 0xA0);
    *(f32 *)(p + 0x18) = z;
    *(f32 *)(p + 0x14) = z;
    *(f32 *)(p + 0xc) = z;
    *(f32 *)(p + 0x8) = z;
}

void stub_ppp_0026BBD8(void) {
}

/* MATCH ppp_model_uvscroll_draw_0026BBE0 */
typedef struct { s32 f0; s32 f4; u16 x8; u8 xA; u8 padB; s32 fC; s32 x10; s32 x14; u8 col[4]; s32 f1C; u8 *f20; u8 *f24; u8 *f28; u8 *f2C; f32 *f30; s32 f34; s32 f38; s32 f3C; s32 f40; u8 *f44; u8 pad48[0x28]; } Spr_26BBE0;
/* MMI: (x * y) >> 19 per channel, packed back to 4 bytes */
typedef struct { u8 pad[0x1C]; u8 *tex; } SprEnt_0026BBE0;
typedef struct { u8 pad[0x20]; SprEnt_0026BBE0 *e; } SprTab_0026BBE0;
static inline void ColorMul_0026BBE0(void *d, void *x, void *y) {
    __asm__ volatile("ld $8, 0x0(%1)\n\tld $9, 0x0(%2)\n\tpextlh $8, $0, $8\n\tpextlh $9, $0, $9\n\tpmulth $8, $8, $9\n\tpsrlw $8, $8, 19\n\tppach $8, $0, $8\n\tppacb $8, $0, $8\n\tsw $8, 0x0(%0)" : : "r"(d), "r"(x), "r"(y) : "$8", "$9", "memory");
}
extern u8 D_00556860[];
extern u8 D_00556820[];
void ppp_model_uvscroll_draw_0026BBE0(u8 *a, u8 *o, u8 *c) {
    Spr_26BBE0 pk;
    f32 m[16];
    u8 *tex;
    u8 *q;
    f32 *p;
    p = (f32 *)(a + (*(s32 *)(*(u8 **)(c + 0xC) + 8) + 0xA0));
    if (*(s32 *)(o + 4) != 0xFFFF) {
        tex = ((SprTab_0026BBE0 *)D_00556614)->e[*(s32 *)(o + 4)].tex;
        if (*(s32 *)p == 0) ppp_model_uvscroll_setup_0026BB68(o, (u8 *)p);
        if (D_005568B4 == 0) {
            if (*(s32 *)o == *(s32 *)(a + 0xC)) {
                p[2] += *(f32 *)(o + 0xC);
                p[3] += *(f32 *)(o + 0x10);
                p[5] += *(f32 *)(o + 0x18);
                p[6] += *(f32 *)(o + 0x1C);
            }
            p[2] += p[3];
            p[5] += p[6];
            p[1] += p[2];
            p[4] += p[5];
            p[1] = fmod(p[1], 32768.0);
            p[4] = fmod(p[4], 32768.0);
        }
        { s32 off = *(s32 *)*(u8 **)(c + 0xC) + 0xA0; u8 *col = a + off; ColorMul_0026BBE0(pk.col, col, D_00556610 + 0xD0); }
        if (pk.col[3] != 0) {
            pk.f0 = 0;
            if (o[0x22] & 2) {
                pk.f0 = 4;
            } else {
                if (o[0x22] & 1) pk.f0 = 0x80;
            }
            if (!(*(s32 *)tex & 1)) pk.f0 |= 8;
            if (!(*(s32 *)tex & 2)) pk.f0 |= 0x10;
            if (o[0x23]) pk.f0 |= 0x200;
            if (o[0x24]) pk.f0 |= 0x100;
            if (o[0x25]) {
                pk.f0 = (pk.f0 & ~0x10) | 0x2000;
                sceVu0MulMatrix(pk.f30 = m, D_005566A0, q = a + 0x10);
            } else {
                pk.f30 = 0;
                q = a + 0x10;
            }
            pk.f4 = D_003543C8;
            if (o[0x20] == 0xFF) pk.x8 = *(u16 *)(tex + 0x16);
            else pk.x8 = *(u16 *)(o + 0x20);

            pk.xA = 0;
            pk.x10 = p[1] * 65536.0f;
            pk.x14 = p[4] * 65536.0f;
            pk.f20 = a + 0x50;
            pk.f24 = D_00556860;
            pk.f28 = D_00556820;
            pk.f2C = q;
            pk.f34 = D_005568C8;
            pk.f38 = *(s32 *)(a + 0x90);
            pk.f3C = *(s32 *)(a + 0x94);
            pk.fC = 0;
            pk.f1C = 0;
            pk.f44 = 0;
            pk.f40 = 0;

            D_005568C8 = md_draw_002C0D18((s32)tex, &pk);
        }
    }
}

void ppp_vec3f_accum_setup_0026BF30(s32 arg0, u8 *arg1) {
    f32 z = 0.0f;
    *(s32 *)(arg1 + 0x10) = arg0;
    *(f32 *)(arg1 + 8) = z;
    *(f32 *)(arg1 + 4) = z;
    *(f32 *)arg1 = z;
}

void ppp_vec3f_accum_init_0026BF48(s32 arg0, void *arg1) {
    u8 *p = *(u8 **)(*(u8 **)((u8 *)arg1 + 0xC) + 0x0) + arg0;
    *(s32 *)(p + 0xB0) = 0;
}

void ppp_vec3f_accum_undo_0026BF60(u8 *a, u8 *b) {
    f32 *p = (f32 *)(a + (**(s32 **)(b + 0xC) + 0xA0));
    f32 *q = *(f32 **)(p + 4);
    p[0] -= q[4];
    p[1] -= q[5];
    p[2] -= q[6];
}

void ppp_vec3f_accum_calc_0026BFA8(s32 a0, s32 *a1, s32 a2) {
    s32 off = **(s32 **)(a2 + 0xC) + 0xA0;
    f32 *p = (f32 *)(a0 + off);
    if (D_005568B4 == 0) { if (((s32 *)p)[4] == 0) { ppp_vec3f_accum_setup_0026BF30((s32)a1, (u8 *)p);
    } if (a1[0] == *(s32 *)(a0 + 0xC)) { p[0] += ((f32 *)a1)[4];
    p[1] += ((f32 *)a1)[5];
    p[2] += ((f32 *)a1)[6];
    } };
}

void ppp_vec3i_accum_setup_0026C050(s32 arg0, s32 *arg1) {
    arg1[4] = arg0;
    arg1[1] = 0;
    arg1[0] = 0;
    arg1[2] = 0;
}

void ppp_vec3i_accum_init_0026C068(s32 arg0, void *arg1) {
    u8 *p = *(u8 **)(*(u8 **)((u8 *)arg1 + 0xC) + 0x0) + arg0;
    *(s32 *)(p + 0xB0) = 0;
}

void ppp_vec3i_accum_undo_0026C080(u8 *a, u8 *b) {
    s32 *p = (s32 *)(a + (**(s32 **)(b + 0xC) + 0xA0));
    s32 *q = *(s32 **)(p + 4);
    p[0] -= q[4];
    p[1] -= q[5];
    p[2] -= q[6];
}

void ppp_vec3i_accum_calc_0026C0C8(s32 a0, s32 *a1, s32 a2) {
    s32 off = **(s32 **)(a2 + 0xC) + 0xA0;
    s32 *p = (s32 *)(a0 + off);
    if (D_005568B4 == 0) { if (p[4] == 0) { ppp_vec3i_accum_setup_0026C050((s32)a1, p);
    } if (a1[0] == *(s32 *)(a0 + 0xC)) { p[0] += a1[4];
    p[1] += a1[5];
    p[2] += a1[6];
    } };
}

void ppp_vec3f_accum_setup_0026C170(s32 arg0, u8 *arg1) {
    f32 z = 0.0f;
    *(s32 *)(arg1 + 0x10) = arg0;
    *(f32 *)(arg1 + 8) = z;
    *(f32 *)(arg1 + 4) = z;
    *(f32 *)arg1 = z;
}

void ppp_vec3f_accum_init_0026C188(s32 arg0, void *arg1) {
    u8 *p = *(u8 **)(*(u8 **)((u8 *)arg1 + 0xC) + 0x0) + arg0;
    *(s32 *)(p + 0xB0) = 0;
}

void ppp_vec3f_accum_undo_0026C1A0(u8 *a, u8 *b) {
    f32 *p = (f32 *)(a + (**(s32 **)(b + 0xC) + 0xA0));
    f32 *q = *(f32 **)(p + 4);
    p[0] -= q[4];
    p[1] -= q[5];
    p[2] -= q[6];
}

void ppp_vec3f_accum_calc_0026C1E8(s32 a0, s32 *a1, s32 a2) {
    s32 off = **(s32 **)(a2 + 0xC) + 0xA0;
    f32 *p = (f32 *)(a0 + off);
    if (D_005568B4 == 0) { if (((s32 *)p)[4] == 0) { ppp_vec3f_accum_setup_0026C170((s32)a1, (u8 *)p);
    } if (a1[0] == *(s32 *)(a0 + 0xC)) { p[0] += ((f32 *)a1)[4];
    p[1] += ((f32 *)a1)[5];
    p[2] += ((f32 *)a1)[6];
    } };
}

void ppp_matrix_screen_calc_0026C290(void *arg0) {
    sceVu0MulMatrix((u8 *)arg0 + 0x50, D_005567A0, (u8 *)arg0 + 0x10);
}

void ppp_position_clear_0026C2A8(u8 *arg0, u8 *arg1) {
    f32 z = 0.0f;
    f32 *p = (f32 *)(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x4) + 0xA0));
    p[2] = z;
    p[1] = z;
    p[0] = z;
}

void ppp_position_init_0026C2D0(u8 * arg0, u8 * arg1) {
    ppp_position_clear_0026C2A8(arg0, arg1);
}

void ppp_position_velocity_calc_0026C2D8(u8 *a, u8 *b, u8 *c) {
    s32 *idx = *(s32 **)(c + 0xC);
    f32 *v0 = (f32 *)(a + (idx[0] + 0xA0));
    f32 *v1 = (f32 *)(a + (idx[1] + 0xA0));
    if (D_005568B4) return;
    if (*(s32 *)b == *(s32 *)(a + 0xC)) { v1[0] += ((f32 *)b)[4];
    v1[1] += ((f32 *)b)[5];
    v1[2] += ((f32 *)b)[6];
    } v0[0] += v1[0];
    v0[1] += v1[1];
    v0[2] += v1[2];
}

void ppp_angle_clear_0026C380(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x4) + 0xA0);
    *(s32 *)(p + 0x8) = 0;
    *(s32 *)(p + 0x4) = 0;
    *(s32 *)(p + 0x0) = 0;
}

void ppp_angle_init_0026C3A0(u8 * arg0, u8 * arg1) {
    ppp_angle_clear_0026C380(arg0, arg1);
}

void ppp_angle_velocity_calc_0026C3A8(u8 *a, u8 *b, u8 *c) {
    s32 *idx = *(s32 **)(c + 0xC);
    s32 *v0 = (s32 *)(a + (idx[0] + 0xA0));
    s32 *v1 = (s32 *)(a + (idx[1] + 0xA0));
    if (D_005568B4) return;
    if (*(s32 *)b == *(s32 *)(a + 0xC)) { v1[0] += ((s32 *)b)[4];
    v1[1] += ((s32 *)b)[5];
    v1[2] += ((s32 *)b)[6];
    } v0[0] += v1[0];
    v0[1] += v1[1];
    v0[2] += v1[2];
}

void ppp_scale_clear_0026C450(u8 *arg0, u8 *arg1) {
    f32 z = 0.0f;
    f32 *p = (f32 *)(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x4) + 0xA0));
    p[2] = z;
    p[1] = z;
    p[0] = z;
}

void ppp_scale_init_0026C478(u8 * arg0, u8 * arg1) {
    ppp_scale_clear_0026C450(arg0, arg1);
}

void ppp_scale_velocity_calc_0026C480(u8 *a, u8 *b, u8 *c) {
    s32 *idx = *(s32 **)(c + 0xC);
    f32 *v0 = (f32 *)(a + (idx[0] + 0xA0));
    f32 *v1 = (f32 *)(a + (idx[1] + 0xA0));
    if (D_005568B4) return;
    if (*(s32 *)b == *(s32 *)(a + 0xC)) { v1[0] += ((f32 *)b)[4];
    v1[1] += ((f32 *)b)[5];
    v1[2] += ((f32 *)b)[6];
    } v0[0] += v1[0];
    v0[1] += v1[1];
    v0[2] += v1[2];
}

typedef struct {
    s32 unk0;
    s32 idx;
    f32 f8;
    f32 fC;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    u8 unk20;
    u8 b21;
    u8 b22;
    u8 b23;
} Src_0026C528;

typedef struct {
    Src_0026C528 *src;
    f32 f4;
    f32 f8;
    f32 fC;
    f32 f10;
    f32 f14;
    f32 f18;
    u8 b1C;
    u8 b1D;
    u8 b1E;
    u8 b1F;
} Dst_0026C528;

void ppp_model_anim_setup_0026C528(Src_0026C528 *s, Dst_0026C528 *d) {
    u8 *p;
    s32 h;
    f32 z;
    d->src = s;
    z = 0.0f;
    p = *(u8 **)(s->idx * 32 + *(s32 *)(D_00556614 + 0x20) + 0x1C);
    d->f4 = s->f8;
    d->f10 = s->f14;
    d->f18 = z;
    d->f14 = z;
    d->fC = z;
    d->f8 = z;
    d->b1C = 0;
    if (s->fC != z || s->f10 != z || s->f18 != z || s->f1C != z) d->b1C = 1;
    d->b1D = s->b23;
    d->b1F = 0;
    d->b1E = 0;
    if (s->b21) {
        h = rcbg_fp_find_trxtex_001AC5A8(s->b22);
        if (h) {
            ((void (*)(s32, u64))rcbg_fp_trxtex_set_tex_001AC5F8)(h, *(u64 *)(p + *(s32 *)(p + 4) + 8));
            d->b1F = d->b1E = ((s32 (*)(s32))rcbg_fp_trxtex_get_frame_count_001AC5D8)(h);
        }
    }
}

void ppp_model_anim_init_0026C650(s32 arg0, void *arg1) {
    u8 *p = *(u8 **)(*(u8 **)((u8 *)arg1 + 0xC) + 0x8) + arg0;
    *(s32 *)(p + 0xA0) = 0;
}

void ppp_model_anim_reset_0026C668(u8 *arg0, u8 *arg1) {
    f32 z = 0.0f;
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 8) + 0xA0);
    *(f32 *)(p + 0x18) = z;
    *(f32 *)(p + 0x14) = z;
    *(f32 *)(p + 0xc) = z;
    *(f32 *)(p + 0x8) = z;
}

void stub_ppp_0026C690(void) {
}

typedef struct { s32 f0; s32 f4; u16 x8; u8 xA; u8 padB; s32 fC; s32 x10; s32 x14; u8 col[4]; s32 f1C; f32 *f20; u8 *f24; u8 *f28; f32 *f2C; f32 *f30; s32 f34; s32 f38; s32 f3C; s32 f40; s32 f44; u8 pad48[0x28]; } Spr_26C698;
extern u8 D_00556860[];
extern u8 D_00556820[];
extern u8 D_00556660[];
void ppp_model_anim_setup_0026C528();

static inline void ColorMul_26C698(void *d, void *x, void *y) {
    __asm__ volatile("ld $8, 0x0(%1)\n\tld $9, 0x0(%2)\n\tpextlh $8, $0, $8\n\tpextlh $9, $0, $9\n\tpmulth $8, $8, $9\n\tpsrlw $8, $8, 19\n\tppach $8, $0, $8\n\tppacb $8, $0, $8\n\tsw $8, 0x0(%0)" : : "r"(d), "r"(x), "r"(y) : "$8", "$9", "memory");
}

void ppp_model_anim_draw_0026C698(u8 *a, u8 *b, u8 *c) {
    Spr_26C698 s;
    f32 m1[16];
    f32 m2[16];
    f32 m3[16];
    f32 m4[16];
    f32 m5[16];
    u8 *p = a + ((*(s32 **)(c + 0xC))[2] + 0xA0);
    u32 id = *(u32 *)(b + 4);
    u8 *e;
    s32 w;
    s32 r;

    if (id != 0xFFFF) {
        e = *(u8 **)(*(u8 **)((u8 *)D_00556614 + 0x20) + id * 32 + 0x1C);
        if (e != 0) {
            if (*(s32 *)p == 0) {
                ppp_model_anim_setup_0026C528(b, p);
            }
            if (D_005568B4 == 0) {
                if (p[0x1C] != 0) {
                    if (*(s32 *)b == *(s32 *)(a + 0xC)) {
                        *(f32 *)(p + 8) += *(f32 *)(b + 0xC);
                        *(f32 *)(p + 0xC) += *(f32 *)(b + 0x10);
                        *(f32 *)(p + 0x14) += *(f32 *)(b + 0x18);
                        *(f32 *)(p + 0x18) += *(f32 *)(b + 0x1C);
                    }
                    *(f32 *)(p + 8) += *(f32 *)(p + 0xC);
                    *(f32 *)(p + 0x14) += *(f32 *)(p + 0x18);
                    *(f32 *)(p + 4) += *(f32 *)(p + 8);
                    *(f32 *)(p + 0x10) += *(f32 *)(p + 0x14);
                    *(f32 *)(p + 4) = dptofp(((s64 (*)(s64, double))fmod)(fptodp(*(f32 *)(p + 4)), 32768.0));
                    *(f32 *)(p + 0x10) = dptofp(((s64 (*)(s64, double))fmod)(fptodp(*(f32 *)(p + 0x10)), 32768.0));
                }
                if (b[0x21] != 0) {
                    if (++p[0x1D] >= b[0x23]) {
                        r = rcbg_fp_find_trxtex_001AC5A8(b[0x22]);
                        if (r != 0) {
                            p[0x1D] = 0;
                            if (++p[0x1E] >= p[0x1F]) {
                                p[0x1E] = 0;
                            }
                            ((void (*)(s32, s32))rcbg_fp_trxtex_set_frame_001AC5D0)(r, p[0x1E]);
                        }
                    }
                }
            }
            { u8 *q = a + ((*(s32 **)(c + 0xC))[0] + 0xA0); ColorMul_26C698(s.col, q, D_00556610 + 0xD0); }
            if (s.col[3] != 0) {
                if (b[0x20] != 0) {
                    sceVu0InversMatrix(m1, D_00556660);
                    sceVu0CopyMatrix((s32)m2, D_00556620);
                    sceVu0CopyVectorXYZ(m2 + 12, m1 + 12);
                    sceVu0MulMatrix(m4, m2, a + 0x10);
                    sceVu0MulMatrix(m3, D_00556660, m4);
                    sceVu0MulMatrix(m3, D_00556760, m3);
                } else {
                    sceVu0CopyMatrix((s32)m3, a + 0x50);
                    sceVu0CopyMatrix((s32)m4, a + 0x10);
                }
                s.f0 = 0;
                if (b[0x26] & 2) {
                    s.f0 = 4;
                } else if (b[0x26] & 1) {
                    s.f0 = 0x80;
                }
                w = *(s32 *)e;
                if (!(w & 1)) {
                    s.f0 |= 8;
                    w = *(s32 *)e;
                }
                if (!(w & 2)) {
                    s.f0 |= 0x10;
                }
                if (b[0x27] != 0) {
                    s.f0 |= 0x200;
                }
                if (b[0x28] != 0) {
                    s.f0 |= 0x100;
                }
                if (b[0x29] != 0) {
                    s.f30 = m5;
                    s.f0 = (s.f0 & ~0x10) | 0x2000;
                    sceVu0MulMatrix(m5, D_005566A0, a + 0x10);
                } else {
                    s.f30 = 0;
                }
                s.f4 = D_003543C8;
                if (b[0x24] == 0xFF) {
                    s.x8 = *(u16 *)(e + 0x16);
                } else {
                    s.x8 = *(u16 *)(b + 0x24);
                }
                s.f24 = D_00556860;
                s.f20 = m3;
                s.f28 = D_00556820;
                s.f2C = m4;
                s.x10 = *(f32 *)(p + 4) * 65536.0f;
                s.f34 = D_005568C8;
                s.x14 = *(f32 *)(p + 0x10) * 65536.0f;
                s.f38 = *(s32 *)(a + 0x90);
                s.f3C = *(s32 *)(a + 0x94);
                s.xA = 0;
                s.fC = 0;
                s.f1C = 0;
                s.f44 = 0;
                s.f40 = 0;
                D_005568C8 = ((s32 (*)(u8 *, void *))md_draw_002C0D18)(e, &s);
            }
        }
    }
}

void ppp_vertex_emit_init_0026CB18(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x0) + 0xA0);
    *(s16 *)(p + 0x0) = 0;
    *(s16 *)(p + 0x2) = 0;
}

void ppp_vertex_emit_spawn_0026CB38(u8 *a, u8 *b, s16 *c) {
    u128 v[1]; u8 *m; u32 idx; u8 *g; u8 *p; u8 *e; f32 *d;
    idx = *(u32 *)(b + 0xC);
    if (idx == 0xFFFFFFFF) return;
    g = D_00556610;
    p = *(u8 **)(g + 0x3C) + idx * 16;
    
    if (p == 0) e = 0; else { e = ppp_obj_alloc_00258568(g, p); if (e == 0) return; *(u8 **)(e + 4) = a; }
    ((f32 *)v)[0] = c[0];
    ((f32 *)v)[1] = c[1];
    ((f32 *)v)[2] = c[2];
    ((f32 *)v)[3] = 1.0f;
    sceVu0ApplyMatrix(v, a + 0x10, v);
    m = D_00556620;
    d = (f32 *)(e + (*(s32 *)(b + 0x10) + 0xA0));
    d[0] = ((f32 *)v)[0] - *(f32 *)(m + 0x30);
    d[1] = ((f32 *)v)[1] - *(f32 *)(m + 0x34);
    d[2] = ((f32 *)v)[2] - *(f32 *)(m + 0x38);
}

typedef struct { s16 a; s16 b; s16 c; } R_26CC50;
static inline f32 rand_26CC50(void) {
    f32 rnd;
    __asm__ volatile("lui $2, 0x3F80\n\tqmtc2.ni $2, $vf2\n\tlui $2, 0x3FF1\n\tori $2, $2, 0x9120\n\tqmtc2.ni $2, $vf4\n\t.word 0x4BE1043C /* vrnext.xyzw $vf1, R */\n\t.word 0x4A2408C4 /* vsubx.w $vf3, $vf1, $vf4x */\n\t.word 0x4B02086C /* vsub.x $vf1, $vf1, $vf2 */\n\tqmfc2.ni %0, $vf1\n\t.word 0x4A601C3E /* vrinit R, $vf3w */" : "=r"(rnd) : : "$2", "$3" /* $3 is unused; only to reproduce the original register allocation */);
    return rnd;
}
void ppp_vertex_emit_calc_0026CC50(u8 *obj, u8 *e, u8 *ctx) {
    R_26CC50 r;
    u8 *d = obj + (**(s32 **)(ctx + 0xC) + 0xA0);
    u8 *p;
    u8 *tbl;
    s32 n;
    f32 rnd;

    if (D_005568B4 == 0 && *(s16 *)(e + 4) >= 0) {
        if (*(u16 *)(d + 2) == 0) {
            tbl = *(u8 **)(obj + 0x90);
            p = *(u8 **)(*(u8 **)&D_00556614 + 0x28) + *(s16 *)(e + 4) * 8;
            if (tbl == 0) tbl = *(u8 **)(*(u8 **)(*(u8 **)&D_00556614 + 0x20) + *(s16 *)p * 32 + 0x14);
            n = e[6];
            switch (e[8]) {
            case 0:
                while (--n != -1) {
                    if (*(u16 *)d >= *(s16 *)(p + 2)) *(u16 *)d = 0;
                    { s32 k = (*(u16 *)d)++; r = *(R_26CC50 *)(tbl + (*(u16 **)(p + 4))[k] * 6); }
                    ppp_vertex_emit_spawn_0026CB38(obj, e, (s16 *)&r);
                }
                break;
            case 1:
                while (--n != -1) {
                    r = *(R_26CC50 *)(tbl + (*(u16 **)(p + 4))[(s32)(rand_26CC50() * *(s16 *)(p + 2))] * 6);
                    ppp_vertex_emit_spawn_0026CB38(obj, e, (s16 *)&r);
                }
                break;
            }
            *(u16 *)(d + 2) = e[7];
        }
        (*(u16 *)(d + 2))--;
    }
}

extern u8 D_005567A0[];
static inline void Vu0Scale_0026CE78(u8 *d, f32 k) {
    __asm__ volatile("qmtc2.ni %1, $vf9\n\tlqc2 $vf10, 0x0(%0)\n\t.word 0x4BC95298 /* vmulx.xyz $vf10, $vf10, $vf9x */\n\tsqc2 $vf10, 0x0(%0)" : : "r"(d), "r"(k) : "memory");
}
void ppp_billboard_matrix_random_flip_0026CE78(u8 *a, s32 b, u8 *c) {
    f32 v[3];
    u8 *d = a + 0x10;
    s32 *o = *(s32 **)(c + 0xC);
    volatile s32 *h = o;
    s32 x = h[2], y = h[5], z = h[0], w = h[1];
    f32 *m;
    u8 *fl;
    f32 *n;
    f32 r0, r1, r2;
    fl = a + (y + 0xA0);
    n = (f32 *)(a + (z + 0xA0));
    m = (f32 *)(a + (x + 0xA0));
    mtx_rot_zyx_0025E7F0(d, (s32 *)(a + (w + 0xA0)));
    v[0] = fl[1] ? -m[0] : m[0];
    v[1] = fl[2] ? -m[1] : m[1];
    v[2] = fl[3] ? -m[2] : m[2];
    Vu0Scale_0026CE78(d, v[0]);
    Vu0Scale_0026CE78(a + 0x20, v[1]);
    Vu0Scale_0026CE78(a + 0x30, v[2]);
    *(f32 *)(a + 0x40) = n[0];
    *(f32 *)(a + 0x44) = n[1];
    *(f32 *)(a + 0x48) = n[2];
    sceVu0MulMatrix(a + 0x50, D_005567A0, d);
}

void ppp_model_random_flip_setup_0026CFB0(u8 *a, u8 *o) {
    o[0] = 1;
    if (a[0xD] != 0) {
        if (0.0f < rand_float_signed_002BBBA0(1.0f)) o[1] = 1;
    }
    if (a[0xE] != 0) {
        if (0.0f < rand_float_signed_002BBBA0(1.0f)) o[2] = 1;
    }
    if (a[0xF] != 0) {
        if (0.0f < rand_float_signed_002BBBA0(1.0f)) o[3] = 1;
    }
}

void ppp_model_random_flip_init_0026D088(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x14) + 0xA0);
    p[0] = 0;
    p[3] = 0;
    p[2] = 0;
    p[1] = 0;
}

typedef struct { s32 f0; s32 f4; u16 x8; u8 xA; u8 padB; s32 fC; u64 f10; u8 col[4]; s32 f1C; u8 *f20; u8 *f24; u8 *f28; u8 *f2C; f32 *f30; s32 f34; s32 f38; s32 f3C; s32 f40; u8 *f44; u8 pad48[0x28]; } Spr_28F628_0026D0B0;
typedef struct { u8 pad[0x1C]; u8 *tex; } SprEnt_0026D0B0;
typedef struct { u8 pad[0x20]; SprEnt_0026D0B0 *e; } SprTab_0026D0B0;
/* MMI: (x * y) >> 19 per channel, packed back to 4 bytes */
static inline void ColorMul_0026D0B0(void *d, void *x, void *y) {
    __asm__ volatile("ld $8, 0x0(%1)\n\tld $9, 0x0(%2)\n\tpextlh $8, $0, $8\n\tpextlh $9, $0, $9\n\tpmulth $8, $8, $9\n\tpsrlw $8, $8, 19\n\tppach $8, $0, $8\n\tppacb $8, $0, $8\n\tsw $8, 0x0(%0)" : : "r"(d), "r"(x), "r"(y) : "$8", "$9", "memory");
}
extern u8 D_00556860[];
extern u8 D_00556820[];
void ppp_model_random_flip_setup_0026CFB0();
void ppp_billboard_matrix_random_flip_0026CE78();
void ppp_model_random_flip_draw_0026D0B0(u8 *a, u8 *o, u8 *c) {
    Spr_28F628_0026D0B0 s;
    f32 m[16];
    u8 *tex;
    u8 *q;
    s32 k;
    u8 *p = a + (*(s32 *)(*(u8 **)(c + 0xC) + 0x14) + 0xA0);
    if (*(s32 *)(o + 4) != 0xFFFF) {
        if (p[0] == 0) ((void (*)(u8 *, u8 *))ppp_model_random_flip_setup_0026CFB0)(o, p);
        { s32 off = *(s32 *)(*(u8 **)(c + 0xC) + 0xC) + 0xA0; u8 *col = a + off; ColorMul_0026D0B0(s.col, col, D_00556610 + 0xD0); }
        if (s.col[3] != 0) {
            { SprEnt_0026D0B0 *e = &((SprTab_0026D0B0 *)D_00556614)->e[*(s32 *)(o + 4)]; tex = e->tex; }
            ((void (*)(u8 *, u8 *, u8 *))ppp_billboard_matrix_random_flip_0026CE78)(a, o, c);
            k = o[8];
            s.f0 = 0;
            if (k & 2) {
                s.f0 = 4;
                if (!(*(s32 *)tex & 1)) s.f0 = 0xC;
            } else {
                if (k & 1) s.f0 = 0x80;
                if (!(*(s32 *)tex & 1)) s.f0 |= 8;
            }
            if (!(*(s32 *)tex & 2)) s.f0 |= 0x10;
            if (o[9]) s.f0 |= 0x200;
            if (o[0xB]) s.f0 |= 0x100;
            if (o[0xA]) {
                s.f0 |= 0x2000;
                s.f30 = m;
                sceVu0MulMatrix(m, D_005566A0, q = a + 0x10);
            } else {
                q = a + 0x10;
            }
            if (o[0xC]) s.f44 = a + (*(s32 *)(*(u8 **)(c + 0xC) + 0x10) + 0xA0);
            else s.f44 = 0;
            s.x8 = *(u16 *)(tex + 0x16);
            s.xA = 0;
            s.f1C = *(s32 *)(D_00556610 + 0xD8);
            s.f38 = *(s32 *)(a + 0x90);
            s.f3C = *(s32 *)(a + 0x94);
            s.f4 = D_003543C8;
            s.f20 = a + 0x50;
            s.f24 = D_00556860;
            s.f28 = D_00556820;
            s.f2C = q;
            s.f34 = D_005568C8;
            s.fC = 0;
            s.f10 = 0;
            s.f40 = 0;
            D_005568C8 = md_draw_002C0D18((s32)tex, &s);
        }
    }
}

void ppp_matrix_flip_calc_0026D328(u8 *a0, s32 a1, u8 *a2) {
    f32 tmp[4];
    s32 *e;
    u8 *fl;
    f32 *v;
    f32 *w;
    u8 *g;
    u8 *m;
    f32 f;
    e = *(s32 **)(a2 + 0xC);
    fl = a0 + (e[0] + 0xA0);
    w = (f32 *)(a0 + (e[1] + 0xA0));
    v = (f32 *)(a0 + (e[2] + 0xA0));
    m = a0 + 0x10;
    g = D_00556610;
    sceVu0UnitMatrix(m);
    f = v[0];
    if (fl[1] & 2) f = -f;
    *(f32 *)(a0 + 0x10) = f;
    f = v[1];
    if (fl[1] & 1) f = -f;
    *(f32 *)(a0 + 0x24) = f;
    *(f32 *)(a0 + 0x38) = v[2];
    *(f32 *)(a0 + 0x40) = w[0];
    *(f32 *)(a0 + 0x44) = w[1];
    *(f32 *)(a0 + 0x48) = w[2];
    sceVu0ScaleVector(a0 + 0x50, m, *(f32 *)(g + 0x60));
    sceVu0ScaleVector(a0 + 0x60, a0 + 0x20, *(f32 *)(g + 0x64));
    sceVu0ScaleVector(a0 + 0x70, a0 + 0x30, *(f32 *)(g + 0x68));
    sceVu0ApplyMatrix(a0 + 0x80, D_005566A0, a0 + 0x40);
    sceVu0MulMatrix(a0 + 0x50, D_00556760, a0 + 0x50);
}

void ppp_sprite_random_flip_setup_0026D458(u8 *a, u8 *o) {
    o[0] = 1;
    o[1] = 0;
    if (a[0xF] & 1) { if (0.0f < rand_float_signed_002BBBA0(1.0f)) o[1] |= 1;
    } if (a[0xF] & 2) { if (0.0f < rand_float_signed_002BBBA0(1.0f)) o[1] |= 2;
    };
}

void ppp_sprite_random_flip_init_0026D510(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (**(s32 **)(arg1 + 0xC) + 0xA0);
    p[0] = 0;
    p[1] = 0;
    *(s16 *)(p + 4) = 0;
    *(s16 *)(p + 2) = 0;
}

/* MATCH ppp_sprite_random_flip_draw_0026D538 */
typedef struct { u16 x0; u16 flags; u8 col[4]; u64 x8; u8 *x10; s32 x14; u8 x18; u8 pad19[3]; u8 *x1C; u8 pad20[0x10]; } Pk_282708_0026D538;
typedef struct { u8 pad0[4]; s32 x4; u16 x8; u8 pad0A[2]; u8 xC; u8 xD; u8 xE; } Ent_282708_0026D538;
typedef struct { s32 x0; s32 x4; s32 x8; s32 xC; s32 x10; } Ofs_282708_0026D538;
typedef struct { u8 pad0[4]; u16 x4; u8 pad6[6]; Ofs_282708_0026D538 *xC; } C_282708_0026D538;
typedef struct { u8 pad0[0xC]; s32 hidden : 1; u8 pad10[0x10]; s32 x20; } B_282708_0026D538;
typedef struct { u8 init; u16 x0; u16 x2; } Anim_282708_0026D538;
static inline void ColorMul_0026D538(void *d, void *x, void *y) {
    __asm__ volatile("ld $8, 0x0(%1)\n\tld $9, 0x0(%2)\n\tpextlh $8, $0, $8\n\tpextlh $9, $0, $9\n\tpmulth $8, $8, $9\n\tpsrlw $8, $8, 19\n\tppach $8, $0, $8\n\tppacb $8, $0, $8\n\tsw $8, 0x0(%0)" : : "r"(d), "r"(x), "r"(y) : "$8", "$9", "memory");
}
void ppp_sprite_random_flip_draw_0026D538(u8 *a, Ent_282708_0026D538 *e, C_282708_0026D538 *c) {
    Pk_282708_0026D538 pk;
    u16 k;
    Ofs_282708_0026D538 *o = c->xC;
    Anim_282708_0026D538 *anim = (Anim_282708_0026D538 *)(a + (o->x0 + 0xA0));
    u8 *col = a + (o->xC + 0xA0);
    if (e->x4 != 0xFFFF) {
        u8 **ent;
        u8 *tex;
        u8 *f;
        if (!anim->init) ppp_sprite_random_flip_setup_0026D458((u8 *)e, (u8 *)anim);
        ppp_matrix_flip_calc_0026D328(a, (s32)e, (u8 *)c);
        pk.flags = 0x80;
        ent = &(*(u8 ***)((u8 *)D_00556614 + 0x24))[e->x4];
        if (e->xC) pk.flags = 0x880;
        if (e->xD) pk.flags |= 0x400;
        if (e->xE) pk.x1C = a + (c->xC->x10 + 0xA0); else pk.x1C = 0;
        pk.x10 = a + 0x50;
        pk.x8 = 0;
        pk.x18 = 0;
        ColorMul_0026D538(pk.col, col, D_00556610 + 0xD0);
        tex = *ent;
        f = tex + (anim->x2 * 8 + 0x10);
        D_005568C8 = ((s32 (*)(u8 *, void *))oef_draw_model_002DC4F0)(tex + *(s16 *)f, (pk.x14 = D_005568C8, &pk));
        if (D_005568B4 == 0) {
            anim->x0 += e->x8;
            if (anim->x0 >= *(s16 *)(f + 2)) {
                anim->x0 -= *(u16 *)(f + 2);
                k = anim->x2;
                anim->x2 = k + 1;
                if (anim->x2 >= *(s16 *)(tex + 6)) {
                    if (*(s8 *)(f + 4) & 0x80) {
                        anim->x2 = 0; anim->x0 = 0;
                    } else {
                        anim->x2 = k; anim->x0 = 0;
                    }
                }
            }
        }
    }
}

s32 ppp_particle_alloc_0026D728(u8 *a0, u8 *a1, u8 *a2) {
    u8 *p = a0 + (**(s32 **)(a2 + 0xC) + 0xA0);
    s32 r;
    r = ppp_mem_alloc_002581E8(D_00556614, D_00556614 + 0x10, *(s32 *)(a1 + 8) * 0xA0);
    *(s32 *)(p + 0x40) = r;
    if (!r) return 0;
    memset_lib(r, 0, *(s32 *)(a1 + 8) * 0xA0);
    r = ppp_mem_alloc_002581E8(D_00556614, D_00556614 + 0x10, 0xC);
    *(s32 *)(p + 0x44) = r;
    if (!r) return 0;
    r = ppp_mem_alloc_002581E8(D_00556614, D_00556614 + 0x10, *(s32 *)(p + 0x54) * 8);
    *(s32 *)(p + 0x50) = r;
    if (!r) return 0;
    memset_lib(r, 0, *(s32 *)(p + 0x54) * 8);
    return 1;
}

typedef struct {
    u8 pad0[0x40];
    u8 *unk40;
    s32 unk44;
    s32 unk48;
    s32 unk4C;
    u8 *unk50;
    s32 unk54;
    s32 unk58;
} Work26D808;

void ppp_particle_init_0026D808(u8 *a, u8 *c) {
    s32 *y = **(s32 ***)(a + 8);
    Work26D808 *p = (Work26D808 *)(a + (**(s32 **)(c + 0xC) + 0xA0));
    s32 n;

    sceVu0UnitMatrix(p);
    p->unk48 = 0;
    p->unk4C = 0;
    n = (y[5] - y[4]) / 4096;
    p->unk40 = 0;
    p->unk58 = 0;
    p->unk44 = 0;
    p->unk50 = 0;
    p->unk54 = n + 1;
}

void ppp_particle_destroy_0026D890(u8 *a, u8 *b) {
    u8 *q = a + (**(s32 **)(b + 0xC) + 0xA0);
    if (*(s32 *)(q + 0x40)) {
        ((void (*)(s32, s32, s32))ppp_mem_free_00258270)(D_00556614, D_00556614 + 0x10, *(s32 *)(q + 0x40));
        *(s32 *)(q + 0x40) = 0;
    }
    ((void (*)(s32, s32, s32))ppp_mem_free_00258270)(D_00556614, D_00556614 + 0x10, *(s32 *)(q + 0x44));
    if (*(s32 *)(q + 0x50)) {
        ((void (*)(s32, s32, s32))ppp_mem_free_00258270)(D_00556614, D_00556614 + 0x10, *(s32 *)(q + 0x50));
        *(s32 *)(q + 0x50) = 0;
    }
}

void ppp_particle_emit_0026DC98();
void ppp_particle_draw_0026DD80();
void ppp_particle_update_0026E9B8();

void ppp_particle_calc_draw_0026D908(u8 *a, u8 *b, u8 *c) {
    u8 *y = **(u8 ***)(a + 8);
    u8 *e = a + (**(s32 **)(c + 0xC) + 0xA0);
    u8 *tex;
    s32 t;
    s32 q;

    if (*(s32 *)(b + 4) == 0xFFFF)
        return;
    tex = *(u8 **)(*(u8 **)(D_00556614 + 0x24) + *(s32 *)(b + 4) * 4);
    if (tex == 0)
        return;
    if (*(s32 *)(e + 0x40) == 0) {
        if (ppp_particle_alloc_0026D728(a, b, c) == 0)
            return;
    }
    t = *(s32 *)(a + 0xC);
    q = t / 4096;
    if (*(s32 *)(e + 0x58) == 0 && (u32)q < *(u32 *)(e + 0x54)) {
        u16 *dst = (u16 *)(q * 8 + *(s32 *)(e + 0x50));
        u16 *src = (u16 *)(a + (*(s32 *)(*(u8 **)(c + 0xC) + 4) + 0xA0));
        dst[0] = src[0];
        dst[1] = src[1];
        dst[2] = src[2];
        dst[3] = src[3];
    }
    if (t >= *(s32 *)(y + 0x14) - 0x1000) {
        s32 i;
        u8 *p;
        q = *(s32 *)(b + 8);
        p = *(u8 **)(e + 0x40);
        for (i = 0; i < q; i++, p += 0xA0) {
            if (*(s32 *)p & 1)
                break;
        }
        if (i < q)
            *(s32 *)(a + 0xC) = t - 0x1000;
        *(s32 *)(e + 0x58) = 1;
    }
    if (D_005568B4 == 0 && D_00556610[0x1D] == 0)
        ppp_particle_emit_0026DC98(a, b, c);
    ppp_particle_draw_0026DD80(a, b, c, e);
    if (D_005568B4 == 0)
        ppp_particle_update_0026E9B8(b, e);
}

void ppp_particle_init_one_0026DAE8(u8 *a, u8 *b) {
    *(u16 *)(a + 4) = 0;
    *(u16 *)(a + 6) = 0;
    *(s32 *)a |= 1;
    *(s32 *)(a + 8) = 0;
    __asm__ volatile ("sqc2 $vf0, 0x0(%0)" : : "r" (a + 0x10) : "memory");
    *(f32 *)(a + 0x20) = *(f32 *)(b + 0x40);
    *(f32 *)(a + 0x24) = *(f32 *)(b + 0x44);
    *(f32 *)(a + 0x28) = *(f32 *)(b + 0x48);
    *(f32 *)(a + 0x2C) = 0.0f;
    vec3_add_random_00263D58(a + 0x20, b + 0x50, 0);
    *(f32 *)(a + 0x30) = *(f32 *)(b + 0x70);
    *(f32 *)(a + 0x34) = *(f32 *)(b + 0x74);
    *(f32 *)(a + 0x38) = *(f32 *)(b + 0x78);
    *(f32 *)(a + 0x3C) = 0.0f;
    vec3_add_random_spread_00263E00((f32 *)(a + 0x30), (f32 *)(b + 0x80), 0);
    *(f32 *)(a + 0x40) = *(f32 *)(b + 0x90);
    *(f32 *)(a + 0x44) = *(f32 *)(b + 0x94);
    *(f32 *)(a + 0x48) = *(f32 *)(b + 0x98);
    *(f32 *)(a + 0x4C) = 0.0f;
    __asm__ volatile ("sqc2 $vf0, 0x0(%0)" : : "r" (a + 0x50) : "memory");
    vec3_add_random_00263D58(a + 0x50, b + 0xB0, 0);
    sceVu0UnitMatrix(a + 0x60);
    mat_rotate_z_002BD8B8(a + 0x60, a + 0x60, *(f32 *)(a + 0x58) * 4096.0f / 360.0f);
    if ((b[0xF1] & 2) && rand_float_signed_002BBBA0(1.0f) > 0.0f) {
        *(f32 *)(a + 0x30) = -*(f32 *)(a + 0x30);
        *(f32 *)(a + 0x40) = -*(f32 *)(a + 0x40);
    }
    if ((b[0xF1] & 1) && rand_float_signed_002BBBA0(1.0f) > 0.0f) {
        *(f32 *)(a + 0x34) = -*(f32 *)(a + 0x34);
        *(f32 *)(a + 0x44) = -*(f32 *)(a + 0x44);
    }
}

void ppp_particle_init_one_0026DAE8(u8 *a, u8 *b);

void ppp_particle_emit_0026DC98(u8 *a, u8 *b, u8 *c) {
    u8 *e = a + (**(s32 **)(c + 0xC) + 0xA0);
    s32 i;
    u8 *p;

    if (*(s32 *)(e + 0x48) != 0) {
        *(s32 *)(e + 0x48) = *(s32 *)(e + 0x48) - 1;
    } else {
        for (i = 0; i < b[0xC0]; i++) {
            p = *(u8 **)(e + 0x40) + *(s32 *)(e + 0x4C) * 0xA0;
            ((void (*)(u8 *, u8 *, u8 *))ppp_particle_init_one_0026DAE8)(p, b, e);
            p += 0x10;
            __asm__ volatile ("sqc2 $vf0, 0x0(%0)" : : "r" (p) : "memory");
            vec3_add_random_00263D58(p, b + 0x10, b[0x20]);
            if (!(++*(s32 *)(e + 0x4C) < *(u32 *)(b + 8)))
                *(s32 *)(e + 0x4C) = 0;
        }
        *(s32 *)(e + 0x48) = b[0xC1] - 1;
    }
}

typedef struct {
    u16 x0;
    u16 flags;
    u32 color;
    u64 q8;
    f32 *x10;
    s32 x14;
    u8 x18;
    u8 pad19[3];
    f32 *x1C;
    u8 pad20[0x10];
} Pkt0026DD80;

static inline void MulMatrix_0026DD80(f32 *d, void *a, void *b) {
    __asm__ __volatile__(
        "lqc2 $vf27, 0x0(%1)\n\t"
        "lqc2 $vf28, 0x10(%1)\n\t"
        "lqc2 $vf29, 0x20(%1)\n\t"
        "lqc2 $vf30, 0x30(%1)\n\t"
        "lqc2 $vf31, 0x0(%2)\n\t"
        ".word 0x4BFFD9BC /* vmulax.xyzw ACC, $vf27, $vf31x */\n\t"
        ".word 0x4BFFE0BD /* vmadday.xyzw ACC, $vf28, $vf31y */\n\t"
        ".word 0x4BFFE8BE /* vmaddaz.xyzw ACC, $vf29, $vf31z */\n\t"
        ".word 0x4BFFF68B /* vmaddw.xyzw $vf26, $vf30, $vf31w */\n\t"
        "sqc2 $vf26, 0x0(%0)\n\t"
        "lqc2 $vf31, 0x10(%2)\n\t"
        ".word 0x4BFFD9BC /* vmulax.xyzw ACC, $vf27, $vf31x */\n\t"
        ".word 0x4BFFE0BD /* vmadday.xyzw ACC, $vf28, $vf31y */\n\t"
        ".word 0x4BFFE8BE /* vmaddaz.xyzw ACC, $vf29, $vf31z */\n\t"
        ".word 0x4BFFF68B /* vmaddw.xyzw $vf26, $vf30, $vf31w */\n\t"
        "sqc2 $vf26, 0x10(%0)\n\t"
        "lqc2 $vf31, 0x20(%2)\n\t"
        ".word 0x4BFFD9BC /* vmulax.xyzw ACC, $vf27, $vf31x */\n\t"
        ".word 0x4BFFE0BD /* vmadday.xyzw ACC, $vf28, $vf31y */\n\t"
        ".word 0x4BFFE8BE /* vmaddaz.xyzw ACC, $vf29, $vf31z */\n\t"
        ".word 0x4BFFF68B /* vmaddw.xyzw $vf26, $vf30, $vf31w */\n\t"
        "sqc2 $vf26, 0x20(%0)\n\t"
        "lqc2 $vf31, 0x30(%2)\n\t"
        ".word 0x4BFFD9BC /* vmulax.xyzw ACC, $vf27, $vf31x */\n\t"
        ".word 0x4BFFE0BD /* vmadday.xyzw ACC, $vf28, $vf31y */\n\t"
        ".word 0x4BFFE8BE /* vmaddaz.xyzw ACC, $vf29, $vf31z */\n\t"
        ".word 0x4BFFF68B /* vmaddw.xyzw $vf26, $vf30, $vf31w */\n\t"
        "sqc2 $vf26, 0x30(%0)"
        : : "r"(d), "r"(a), "r"(b) : "memory");
}

/* Same body as above: the last multiply of case 2 is a separate helper so that jump2 does not
   cross-jump it with the end of case 1 (asm statements from one source line compare equal). */
static inline void MulMatrix2_0026DD80(f32 *d, void *a, void *b) {
    __asm__ __volatile__(
        "lqc2 $vf27, 0x0(%1)\n\t"
        "lqc2 $vf28, 0x10(%1)\n\t"
        "lqc2 $vf29, 0x20(%1)\n\t"
        "lqc2 $vf30, 0x30(%1)\n\t"
        "lqc2 $vf31, 0x0(%2)\n\t"
        ".word 0x4BFFD9BC /* vmulax.xyzw ACC, $vf27, $vf31x */\n\t"
        ".word 0x4BFFE0BD /* vmadday.xyzw ACC, $vf28, $vf31y */\n\t"
        ".word 0x4BFFE8BE /* vmaddaz.xyzw ACC, $vf29, $vf31z */\n\t"
        ".word 0x4BFFF68B /* vmaddw.xyzw $vf26, $vf30, $vf31w */\n\t"
        "sqc2 $vf26, 0x0(%0)\n\t"
        "lqc2 $vf31, 0x10(%2)\n\t"
        ".word 0x4BFFD9BC /* vmulax.xyzw ACC, $vf27, $vf31x */\n\t"
        ".word 0x4BFFE0BD /* vmadday.xyzw ACC, $vf28, $vf31y */\n\t"
        ".word 0x4BFFE8BE /* vmaddaz.xyzw ACC, $vf29, $vf31z */\n\t"
        ".word 0x4BFFF68B /* vmaddw.xyzw $vf26, $vf30, $vf31w */\n\t"
        "sqc2 $vf26, 0x10(%0)\n\t"
        "lqc2 $vf31, 0x20(%2)\n\t"
        ".word 0x4BFFD9BC /* vmulax.xyzw ACC, $vf27, $vf31x */\n\t"
        ".word 0x4BFFE0BD /* vmadday.xyzw ACC, $vf28, $vf31y */\n\t"
        ".word 0x4BFFE8BE /* vmaddaz.xyzw ACC, $vf29, $vf31z */\n\t"
        ".word 0x4BFFF68B /* vmaddw.xyzw $vf26, $vf30, $vf31w */\n\t"
        "sqc2 $vf26, 0x20(%0)\n\t"
        "lqc2 $vf31, 0x30(%2)\n\t"
        ".word 0x4BFFD9BC /* vmulax.xyzw ACC, $vf27, $vf31x */\n\t"
        ".word 0x4BFFE0BD /* vmadday.xyzw ACC, $vf28, $vf31y */\n\t"
        ".word 0x4BFFE8BE /* vmaddaz.xyzw ACC, $vf29, $vf31z */\n\t"
        ".word 0x4BFFF68B /* vmaddw.xyzw $vf26, $vf30, $vf31w */\n\t"
        "sqc2 $vf26, 0x30(%0)"
        : : "r"(d), "r"(a), "r"(b) : "memory");
}

static inline void SetTrans_0026DD80(f32 *m, f32 x, f32 y, f32 z) {
    m[12] = x;
    m[13] = y;
    m[14] = z;
}

static inline void MulColor_0026DD80(u32 *d, void *a, void *b) {
    __asm__ __volatile__(
        "ld $8, 0x0(%1)\n\t"
        "ld $9, 0x0(%2)\n\t"
        "pextlh $8, $0, $8\n\t"
        "pextlh $9, $0, $9\n\t"
        "pmulth $8, $8, $9\n\t"
        "psrlw $8, $8, 19\n\t"
        "ppach $8, $0, $8\n\t"
        "ppacb $8, $0, $8\n\t"
        "sw $8, 0x0(%0)"
        : : "r"(d), "r"(a), "r"(b) : "$8", "$9", "memory");
}

void ppp_particle_draw_0026DD80(u8 *a, u8 *b, u8 *c, u8 *e) {
    Pkt0026DD80 pkt;
    f32 m30[16];
    f32 m70[16];
    f32 mB0[16];
    f32 mF0[16];
    f32 m130[16];
    f32 m170[16];
    f32 m1B0[16];
    f32 m1F0[16];
    u8 *frame;
    u8 *tex;
    u8 **slot;
    u8 *p;
    f32 *pos;
    s32 i;
    u8 *col;
    s32 n;
    f32 zero;

    if (*(s32 *)(b + 4) == 0xFFFF)
        return;
    slot = (u8 **)(*(u8 **)(D_00556614 + 0x24) + *(s32 *)(b + 4) * 4);
    pkt.flags = 0x80;
    if (b[0xC2])
        pkt.flags = 0x880;
    if (b[0xC3])
        pkt.flags |= 0x400;
    if (b[0xC4])
        pkt.x1C = m70;
    else
        pkt.x1C = 0;
    pkt.x18 = 0;
    tex = *slot;
    pkt.q8 = 0;
    pkt.x10 = m30;
    zero = 0.0f;
    sceVu0CopyMatrix((s32)mF0, D_00556660);
    mF0[12] = mF0[13] = mF0[14] = zero;
    sceVu0InversMatrix(mF0, mF0);
    sceVu0CopyMatrix((s32)m170, D_00556620);
    sceVu0Normalize((s32)m170, (s32)m170);
    sceVu0Normalize((s32)&m170[4], (s32)&m170[4]);
    sceVu0Normalize((s32)&m170[8], (s32)&m170[8]);
    m170[12] = m170[13] = m170[14] = zero;
    sceVu0InversMatrix(m170, m170);
    ((void (*)(f32 *, f32 *, f32 *))sceVu0MulMatrix)(mF0, m170, mF0);
    sceVu0UnitMatrix(m170);
    if (*(f32 *)(b + 0xE0) != zero || *(f32 *)(b + 0xE4) != zero || *(f32 *)(b + 0xE8) != zero) {
        m170[0] = *(f32 *)(b + 0xE0);
        m170[5] = *(f32 *)(b + 0xE4);
        m170[10] = *(f32 *)(b + 0xE8);
    } else {
        m170[0] = m170[5] = m170[10] = 1.0f;
    }
    SetTrans_0026DD80(m170, *(f32 *)(b + 0xD0), *(f32 *)(b + 0xD4), *(f32 *)(b + 0xD8));
    sceVu0UnitMatrix(m130);
    MulMatrix_0026DD80(m1B0, D_00556760, D_00556660);
    MulMatrix_0026DD80(m1F0, m1B0, D_00556620);
    p = *(u8 **)(e + 0x40);
    pos = (f32 *)(a + (*(s32 *)(*(u8 **)(c + 0xC) + 8) + 0xA0));
    n = *(s32 *)(b + 8);
    for (i = 0; i < n; i++, p += 0xA0) {
        if (!(*(s32 *)p & 1))
            continue;
        frame = tex + *(s16 *)(tex + *(u16 *)(p + 6) * 8 + 0x10);
        col = *(u8 **)(e + 0x50) + *(s32 *)(p + 8) * 8;
        MulColor_0026DD80(&pkt.color, col, D_00556610 + 0xD0);
        sceVu0UnitMatrix(mB0);
        mB0[0] = *(f32 *)(p + 0x30);
        mB0[5] = *(f32 *)(p + 0x34);
        mB0[10] = *(f32 *)(p + 0x38);
        MulMatrix_0026DD80(mB0, p + 0x60, mB0);
        m130[12] = *(f32 *)(p + 0x10) + pos[0];
        m130[13] = *(f32 *)(p + 0x14) + pos[1];
        m130[14] = *(f32 *)(p + 0x18) + pos[2];
        MulMatrix_0026DD80(m30, mF0, mB0);
        MulMatrix_0026DD80(m30, m130, m30);
        MulMatrix_0026DD80(m30, m1F0, m30);
        if (b[0xC4]) {
            MulMatrix_0026DD80(m70, mF0, mB0);
            switch (b[0xF0]) {
            case 0:
                MulMatrix_0026DD80(m70, m170, m70);
                MulMatrix_0026DD80(m70, m130, m70);
                MulMatrix_0026DD80(m70, m1F0, m70);
                break;
            case 1:
                MulMatrix_0026DD80(m70, m130, m70);
                MulMatrix_0026DD80(m70, D_00556620, m70);
                MulMatrix_0026DD80(m70, D_00556660, m70);
                MulMatrix_0026DD80(m70, m170, m70);
                MulMatrix_0026DD80(m70, D_00556760, m70);
                break;
            case 2:
                MulMatrix_0026DD80(m70, m130, m70);
                MulMatrix_0026DD80(m70, D_00556620, m70);
                MulMatrix_0026DD80(m70, m170, m70);
                MulMatrix2_0026DD80(m70, m1B0, m70);
                break;
            }
        }
        pkt.x14 = D_005568C8;
        D_005568C8 = ((s32 (*)(u8 *, Pkt0026DD80 *))oef_draw_model_002DC4F0)(frame, &pkt);
    }
}

typedef struct PT_0026E9B8 { u32 flags; u16 t; u16 frame; u32 age; s32 padC; f32 pos[4]; f32 v20[4]; f32 v30[4]; f32 v40[4]; u8 pad50[0x50]; } PT_0026E9B8;

typedef struct A_0026E9B8 { s32 x0; s32 tex; s32 n; s32 dt; u8 padE[0x50]; f32 v60[4]; u8 pad70[0x30]; f32 vA0[4]; } A_0026E9B8;

void ppp_particle_update_0026E9B8(A_0026E9B8 *a, u8 *b) {
    u8 *tex = *(u8 **)(*(u8 **)(D_00556614 + 0x24) + a->tex * 4);
    PT_0026E9B8 *e = *(PT_0026E9B8 **)(b + 0x40);
    s32 n = a->n;
    s32 i;
    u8 *f;

    for (i = 0; i < n; i++, e++) {
        if (e->flags & 1) {
            f = tex + (e->frame * 8 + 0x10);
            if (++e->age >= *(u32 *)(b + 0x54))
                e->flags &= ~1;
            e->v20[0] += a->v60[0];
            e->v20[1] += a->v60[1];
            e->v20[2] += a->v60[2];
            ((void (*)(f32 *, f32 *, f32 *))sceVu0AddVector)(e->pos, e->pos, e->v20);
            e->v40[0] += a->vA0[0];
            e->v40[1] += a->vA0[1];
            e->v40[2] += a->vA0[2];
            e->v30[0] += e->v40[0];
            e->v30[1] += e->v40[1];
            e->v30[2] += e->v40[2];
            e->t += a->dt;
            if (e->t >= *(s16 *)(f + 2)) {
                e->t -= *(u16 *)(f + 2);
                if (++e->frame >= *(s16 *)(tex + 6)) {
                    if (*(s8 *)(f + 4) & 0x80)
                        e->frame = 0;
                    else
                        e->frame--;
                    e->t = 0;
                }
            }
        }
    }
}
