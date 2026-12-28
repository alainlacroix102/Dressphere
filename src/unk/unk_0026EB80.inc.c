
void ppp_model_uvscroll_setup_0026EB80(u8 *p, u8 *o) {
    *(f32 *)(o + 4) = *(f32 *)(p + 8);
    *(u8 **)o = p;
    *(f32 *)(o + 0x10) = *(f32 *)(p + 0x14);
    *(f32 *)(o + 8) = *(f32 *)(o + 0xC) = *(f32 *)(o + 0x14) = *(f32 *)(o + 0x18) = 0.0f;
}

void ppp_model_uvscroll_init_0026EBB0(s32 arg0, void *arg1) {
    u8 *p = *(u8 **)(*(u8 **)((u8 *)arg1 + 0xC) + 0x8) + arg0;
    *(s32 *)(p + 0xA0) = 0;
}

void ppp_model_uvscroll_reset_0026EBC8(u8 *arg0, u8 *arg1) {
    f32 z = 0.0f;
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 8) + 0xA0);
    *(f32 *)(p + 0x18) = z;
    *(f32 *)(p + 0x14) = z;
    *(f32 *)(p + 0xc) = z;
    *(f32 *)(p + 0x8) = z;
}

void stub_ppp_0026EBF0(void) {
}

typedef struct { s32 f0; s32 f4; u16 x8; u8 xA; u8 padB; s32 fC; union { u64 d; s32 uv[2]; } f10; u8 col[4]; s32 f1C; u8 *f20; u8 *f24; u8 *f28; u8 *f2C; f32 *f30; s32 f34; s32 f38; s32 f3C; s32 f40; u8 *f44; u8 pad48[0x28]; } Spr_28F628_0026EBF8;
typedef struct { u8 pad[0x1C]; u8 *tex; } SprEnt_0026EBF8;
typedef struct { u8 pad[0x20]; SprEnt_0026EBF8 *e; } SprTab_0026EBF8;
/* MMI: (x * y) >> 19 per channel, packed back to 4 bytes */
static inline void ColorMul_0026EBF8(void *d, void *x, void *y) {
    __asm__ volatile("ld $8, 0x0(%1)\n\tld $9, 0x0(%2)\n\tpextlh $8, $0, $8\n\tpextlh $9, $0, $9\n\tpmulth $8, $8, $9\n\tpsrlw $8, $8, 19\n\tppach $8, $0, $8\n\tppacb $8, $0, $8\n\tsw $8, 0x0(%0)" : : "r"(d), "r"(x), "r"(y) : "$8", "$9", "memory");
}
extern u8 D_00556860[];
extern u8 D_00556820[];
void ppp_model_uvscroll_draw_0026EBF8(u8 *a, u8 *o, u8 *c) {
    Spr_28F628_0026EBF8 s;
    f32 m[16];
    u8 *tex;
    u8 *q;
    f32 *p = (f32 *)(a + (*(s32 *)(*(u8 **)(c + 0xC) + 8) + 0xA0));
    s32 k;
    if (*(s32 *)(o + 4) != 0xFFFF) {
        { s32 n = *(s32 *)(o + 4); tex = ((SprTab_0026EBF8 *)D_00556614)->e[n].tex; }
        if (*(s32 *)p == 0) ppp_model_uvscroll_setup_0026EB80(o, (u8 *)p);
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
        { s32 off = *(s32 *)*(u8 **)(c + 0xC) + 0xA0; u8 *col = a + off; ColorMul_0026EBF8(s.col, col, D_00556610 + 0xD0); }
        if (s.col[3] != 0) {
            k = o[0x22];
            s.f0 = 0;
            if (k & 2) {
                s.f0 = 4;
            } else if (k & 1) {
                s.f0 = 0x80;
            }
            if (!(*(s32 *)tex & 1)) s.f0 |= 8;
            if (!(*(s32 *)tex & 2)) s.f0 |= 0x10;
            if (o[0x23]) s.f0 |= 0x200;
            if (o[0x24]) s.f0 |= 0x100;
            if (o[0x25]) {
                s.f0 = (s.f0 & ~0x10) | 0x2000;
                s.f30 = m;
                sceVu0MulMatrix(m, D_005566A0, q = a + 0x10);
            } else {
                s.f30 = 0;
                q = a + 0x10;
            }
            s.f4 = D_003543C8;
            if (o[0x20] == 0xFF) s.x8 = *(u16 *)(tex + 0x16);
            else s.x8 = *(u16 *)(o + 0x20);
            s.f10.uv[0] = p[1] * 65536.0f;
            s.f10.uv[1] = p[4] * 65536.0f;
            s.xA = 0;
            s.fC = 0;
            if (o[0x26]) s.f44 = a + (*(s32 *)(*(u8 **)(c + 0xC) + 0xC) + 0xA0);
            else s.f44 = 0;
            s.f20 = a + 0x50;
            s.f24 = D_00556860;
            s.f28 = D_00556820;
            s.f2C = q;
            s.f34 = D_005568C8;
            s.f38 = *(s32 *)(a + 0x90);
            s.f3C = *(s32 *)(a + 0x94);
            s.f1C = 0;
            s.f40 = 0;
            D_005568C8 = md_draw_002C0D18((s32)tex, &s);
        }
    }
}

void ppp_model_camera_uvscroll_setup_0026EF68(u8 *p, u8 *o) {
    *(f32 *)(o + 4) = *(f32 *)(p + 8);
    *(u8 **)o = p;
    *(f32 *)(o + 0x10) = *(f32 *)(p + 0x14);
    *(f32 *)(o + 8) = *(f32 *)(o + 0xC) = *(f32 *)(o + 0x14) = *(f32 *)(o + 0x18) = 0.0f;
}

void ppp_model_camera_uvscroll_init_0026EF98(s32 arg0, void *arg1) {
    u8 *p = *(u8 **)(*(u8 **)((u8 *)arg1 + 0xC) + 0x8) + arg0;
    *(s32 *)(p + 0xA0) = 0;
}

void ppp_model_camera_uvscroll_reset_0026EFB0(u8 *arg0, u8 *arg1) {
    f32 z = 0.0f;
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 8) + 0xA0);
    *(f32 *)(p + 0x18) = z;
    *(f32 *)(p + 0x14) = z;
    *(f32 *)(p + 0xc) = z;
    *(f32 *)(p + 0x8) = z;
}

void stub_ppp_0026EFD8(void) {
}

/* MATCH ppp_model_camera_uvscroll_draw_0026EFE0 */
typedef struct { s32 f0; s32 f4; u16 x8; u8 xA; u8 padB; s32 fC; s32 x10; s32 x14; u8 col[4]; s32 f1C; u8 *f20; u8 *f24; u8 *f28; u8 *f2C; f32 *f30; s32 f34; s32 f38; s32 f3C; s32 f40; u8 *f44; u8 pad48[0x28]; } Spr_26EFE0;
/* MMI: (x * y) >> 19 per channel, packed back to 4 bytes */
typedef struct { u8 pad[0x1C]; u8 *tex; } SprEnt_0026EFE0;
typedef struct { u8 pad[0x20]; SprEnt_0026EFE0 *e; } SprTab_0026EFE0;
static inline void ColorMul_0026EFE0(void *d, void *x, void *y) {
    __asm__ volatile("ld $8, 0x0(%1)\n\tld $9, 0x0(%2)\n\tpextlh $8, $0, $8\n\tpextlh $9, $0, $9\n\tpmulth $8, $8, $9\n\tpsrlw $8, $8, 19\n\tppach $8, $0, $8\n\tppacb $8, $0, $8\n\tsw $8, 0x0(%0)" : : "r"(d), "r"(x), "r"(y) : "$8", "$9", "memory");
}
extern u8 D_00556860[];
extern u8 D_00556820[];
extern u8 D_00556650[];
void ppp_model_camera_uvscroll_draw_0026EFE0(u8 *a, u8 *o, u8 *c) {
    Spr_26EFE0 pk;
    f32 m0[16];
    f32 m1[16];
    f32 m2[16];
    f32 m3[16];
    u8 *tex;
    f32 *p;
    p = (f32 *)(a + (*(s32 *)(*(u8 **)(c + 0xC) + 8) + 0xA0));
    if (*(s32 *)(o + 4) != 0xFFFF) {
        tex = ((SprTab_0026EFE0 *)D_00556614)->e[*(s32 *)(o + 4)].tex;
        if (*(s32 *)p == 0) ppp_model_camera_uvscroll_setup_0026EF68(o, (u8 *)p);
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
        { s32 off = *(s32 *)*(u8 **)(c + 0xC) + 0xA0; u8 *col = a + off; ColorMul_0026EFE0(pk.col, col, D_00556610 + 0xD0); }
        if (pk.col[3] != 0) {
            sceVu0UnitMatrix(m2);
            ((void (*)(f32 *, u8 *))sceVu0CopyVector)(&m2[12], D_00556650);
            m2[12] = -m2[12];
            m2[13] = -m2[13];
            m2[14] = -m2[14];
            sceVu0MulMatrix(m0, m2, a + 0x10);
            sceVu0MulMatrix(m1, D_005567A0, m0);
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
                sceVu0MulMatrix(pk.f30 = m3, D_005566A0, m0);
            } else {
                pk.f30 = 0;
            }
            pk.f4 = D_003543C8;
            if (o[0x20] == 0xFF) pk.x8 = *(u16 *)(tex + 0x16);
            else pk.x8 = *(u16 *)(o + 0x20);

            pk.x10 = p[1] * 65536.0f;
            pk.x14 = p[4] * 65536.0f;
            pk.xA = 0;
            pk.fC = 0;
            if (o[0x26]) pk.f44 = a + (*(s32 *)(*(u8 **)(c + 0xC) + 0xC) + 0xA0);
            else pk.f44 = 0;
            pk.f20 = (u8 *)m1;
            pk.f24 = D_00556860;
            pk.f28 = D_00556820;
            pk.f2C = (u8 *)m0;
            pk.f34 = D_005568C8;
            pk.f38 = *(s32 *)(a + 0x90);
            pk.f3C = *(s32 *)(a + 0x94);
            pk.f1C = 0;
            pk.f40 = 0;

            D_005568C8 = md_draw_002C0D18((s32)tex, &pk);
        }
    }
}

s32 ppp_particle_alloc_0026F3B8(u8 *a, u8 *b, u8 *c) {
    u8 *v = a + (**(s32 **)(c + 0xC) + 0xA0);
    if ((*(s32 *)(v + 0x40) = ppp_mem_alloc_002581E8(D_00556614, D_00556614 + 0x10, *(s32 *)(b + 8) * 0xA0)) == 0) return 0;
    memset_lib(*(s32 *)(v + 0x40), 0, *(s32 *)(b + 8) * 0xA0);
    if ((*(s32 *)(v + 0x44) = ppp_mem_alloc_002581E8(D_00556614, D_00556614 + 0x10, 0xC)) == 0) return 0;
    if ((*(s32 *)(v + 0x50) = ppp_mem_alloc_002581E8(D_00556614, D_00556614 + 0x10, *(s32 *)(v + 0x58) << 3)) == 0) return 0;
    memset_lib(*(s32 *)(v + 0x50), 0, *(s32 *)(v + 0x58) << 3);
    if ((*(s32 *)(v + 0x54) = ppp_mem_alloc_002581E8(D_00556614, D_00556614 + 0x10, *(s32 *)(v + 0x58) << 4)) == 0) return 0;
    memset_lib(*(s32 *)(v + 0x54), 0, *(s32 *)(v + 0x58) << 4);
    return 1;
}

void ppp_particle_init_0026F4C8(u8 *a, u8 *b) {
    s32 *g = *(s32 **)*(u8 **)(a + 8);
    u8 *v = a + (**(s32 **)(b + 0xC) + 0xA0);
    sceVu0UnitMatrix(v);
    *(s32 *)(v + 0x48) = 0;
    *(s32 *)(v + 0x4C) = 0;
    *(s32 *)(v + 0x58) = (g[5] - g[4]) / 0x1000 + 1;
    *(s32 *)(v + 0x44) = 0;
    *(s32 *)(v + 0x50) = 0;
    *(s32 *)(v + 0x54) = 0;
    *(f32 *)(v + 0x40) = 0;
    *(s32 *)(v + 0x5C) = 0;
}

void ppp_particle_destroy_0026F558(u8 *a, u8 *b) {
    u8 *p = a + (**(s32 **)(b + 0xC) + 0xA0);
    if (*(s32 *)(p + 0x40)) { ppp_mem_free_00258270((u8 *)D_00556614, D_00556614 + 0x10, *(s32 *)(p + 0x40));
    *(s32 *)(p + 0x40) = 0;
    } ppp_mem_free_00258270((u8 *)D_00556614, D_00556614 + 0x10, *(s32 *)(p + 0x44));
    if (*(s32 *)(p + 0x50)) { ppp_mem_free_00258270((u8 *)D_00556614, D_00556614 + 0x10, *(s32 *)(p + 0x50));
    *(s32 *)(p + 0x50) = 0;
    } if (*(s32 *)(p + 0x54)) { ppp_mem_free_00258270((u8 *)D_00556614, D_00556614 + 0x10, *(s32 *)(p + 0x54));
    *(s32 *)(p + 0x54) = 0;
    };
}

void ppp_particle_emit_0026F908(u8 *, u8 *, u8 *);
void ppp_particle_draw_0026F9F0(u8 *, u8 *, u8 *, u8 *);
void ppp_particle_update_00270628(u8 *, u8 *);

void ppp_particle_calc_draw_0026F5E8(u8 *a, u8 *b, u8 *c) {
    u8 *g = *(u8 **)(*(u8 **)(a + 8));
    u8 *v = a + (**(s32 **)(c + 0xC) + 0xA0);
    s32 idx = *(s32 *)(b + 4);
    s32 n;
    s32 k;

    if (idx == 0xFFFF) return;
    if ((*(s32 **)(D_00556614 + 0x24))[idx] == 0) return;
    if (*(s32 *)(v + 0x40) == 0) {
        if (!ppp_particle_alloc_0026F3B8(a, b, c)) return;
    }
    n = *(s32 *)(a + 0xC);
    k = n / 0x1000;
    if (*(s32 *)(v + 0x5C) == 0 && (u32)k < *(u32 *)(v + 0x58)) {
        u16 *e = (u16 *)(k * 8 + *(s32 *)(v + 0x50));
        u16 *src = (u16 *)(a + (*(s32 *)(*(u8 **)(c + 0xC) + 4) + 0xA0));
        f32 *d = (f32 *)(k * 16 + *(s32 *)(v + 0x54));
        d[0] = *(f32 *)(b + 0x40);
        e[0] = src[0];
        d[1] = *(f32 *)(b + 0x44);
        e[1] = src[1];
        d[2] = *(f32 *)(b + 0x48);
        e[2] = src[2];
        d[3] = 0.0f;
        e[3] = src[3];
    }
    if (n >= *(s32 *)(g + 0x14) - 0x1000) {
        s32 i;
        u8 *o = *(u8 **)(v + 0x40);
        k = *(s32 *)(b + 8);
        for (i = 0; i < k; i++, o += 0xA0) {
            if (*(s32 *)o & 1) break;
        }
        if (i < k) *(s32 *)(a + 0xC) = n - 0x1000;
        *(s32 *)(v + 0x5C) = 1;
    }
    if (D_005568B4 == 0 && D_00556610[0x1D] == 0) {
        ppp_particle_emit_0026F908(a, b, c);
    }
    ppp_particle_draw_0026F9F0(a, b, c, v);
    if (D_005568B4 == 0) {
        ppp_particle_update_00270628(b, v);
    }
}

void dma_send_vif1_indirect_thunk_0026F7F0(void) {
    dma_send_vif1_indirect_00263B90();
}

void ppp_particle_init_one_0026F7F8(u8 *a, u8 *b) {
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

void ppp_particle_init_one_0026F7F8(u8 *a, u8 *b);

void ppp_particle_emit_0026F908(u8 *a, u8 *b, u8 *c) {
    u8 *e = a + (**(s32 **)(c + 0xC) + 0xA0);
    s32 i;
    u8 *p;

    if (*(s32 *)(e + 0x48) != 0) {
        *(s32 *)(e + 0x48) = *(s32 *)(e + 0x48) - 1;
    } else {
        for (i = 0; i < b[0xB0]; i++) {
            p = *(u8 **)(e + 0x40) + *(s32 *)(e + 0x4C) * 0xA0;
            ((void (*)(u8 *, u8 *, u8 *))ppp_particle_init_one_0026F7F8)(p, b, e);
            p += 0x10;
            __asm__ volatile ("sqc2 $vf0, 0x0(%0)" : : "r" (p) : "memory");
            vec3_add_random_00263D58(p, b + 0x10, b[0x20]);
            if (!(++*(s32 *)(e + 0x4C) < *(u32 *)(b + 8)))
                *(s32 *)(e + 0x4C) = 0;
        }
        *(s32 *)(e + 0x48) = b[0xB1] - 1;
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
} Pkt0026F9F0;

static inline void MulMatrix_0026F9F0(f32 *d, void *a, void *b) {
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
static inline void MulMatrix2_0026F9F0(f32 *d, void *a, void *b) {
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

static inline void SetTrans_0026F9F0(f32 *m, f32 x, f32 y, f32 z) {
    m[12] = x;
    m[13] = y;
    m[14] = z;
}

static inline void MulColor_0026F9F0(u32 *d, void *a, void *b) {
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

void ppp_particle_draw_0026F9F0(u8 *a, u8 *b, u8 *c, u8 *e) {
    Pkt0026F9F0 pkt;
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
    if (b[0xB2])
        pkt.flags = 0x880;
    if (b[0xB3])
        pkt.flags |= 0x400;
    if (b[0xB4])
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
    if (*(f32 *)(b + 0xD0) != zero || *(f32 *)(b + 0xD4) != zero || *(f32 *)(b + 0xD8) != zero) {
        m170[0] = *(f32 *)(b + 0xD0);
        m170[5] = *(f32 *)(b + 0xD4);
        m170[10] = *(f32 *)(b + 0xD8);
    } else {
        m170[0] = m170[5] = m170[10] = 1.0f;
    }
    SetTrans_0026F9F0(m170, *(f32 *)(b + 0xC0), *(f32 *)(b + 0xC4), *(f32 *)(b + 0xC8));
    sceVu0UnitMatrix(m130);
    MulMatrix_0026F9F0(m1B0, D_00556760, D_00556660);
    MulMatrix_0026F9F0(m1F0, m1B0, D_00556620);
    p = *(u8 **)(e + 0x40);
    pos = (f32 *)(a + (*(s32 *)(*(u8 **)(c + 0xC) + 8) + 0xA0));
    n = *(s32 *)(b + 8);
    for (i = 0; i < n; i++, p += 0xA0) {
        if (!(*(s32 *)p & 1))
            continue;
        frame = tex + *(s16 *)(tex + *(u16 *)(p + 6) * 8 + 0x10);
        col = *(u8 **)(e + 0x50) + *(s32 *)(p + 8) * 8;
        MulColor_0026F9F0(&pkt.color, col, D_00556610 + 0xD0);
        sceVu0UnitMatrix(mB0);
        mB0[0] = *(f32 *)(p + 0x30);
        mB0[5] = *(f32 *)(p + 0x34);
        mB0[10] = *(f32 *)(p + 0x38);
        MulMatrix_0026F9F0(mB0, p + 0x60, mB0);
        m130[12] = *(f32 *)(p + 0x10) + pos[0];
        m130[13] = *(f32 *)(p + 0x14) + pos[1];
        m130[14] = *(f32 *)(p + 0x18) + pos[2];
        MulMatrix_0026F9F0(m30, mF0, mB0);
        MulMatrix_0026F9F0(m30, m130, m30);
        MulMatrix_0026F9F0(m30, m1F0, m30);
        if (b[0xB4]) {
            MulMatrix_0026F9F0(m70, mF0, mB0);
            switch (b[0xE0]) {
            case 0:
                MulMatrix_0026F9F0(m70, m170, m70);
                MulMatrix_0026F9F0(m70, m130, m70);
                MulMatrix_0026F9F0(m70, m1F0, m70);
                break;
            case 1:
                MulMatrix_0026F9F0(m70, m130, m70);
                MulMatrix_0026F9F0(m70, D_00556620, m70);
                MulMatrix_0026F9F0(m70, D_00556660, m70);
                MulMatrix_0026F9F0(m70, m170, m70);
                MulMatrix_0026F9F0(m70, D_00556760, m70);
                break;
            case 2:
                MulMatrix_0026F9F0(m70, m130, m70);
                MulMatrix_0026F9F0(m70, D_00556620, m70);
                MulMatrix_0026F9F0(m70, m170, m70);
                MulMatrix2_0026F9F0(m70, m1B0, m70);
                break;
            }
        }
        pkt.x14 = D_005568C8;
        D_005568C8 = ((s32 (*)(u8 *, Pkt0026F9F0 *))oef_draw_model_002DC4F0)(frame, &pkt);
    }
}

typedef struct {
    u32 flags;
    u16 time;
    u16 frame;
    u32 age;
    u8 padC[4];
    u8 vec[0x20];
    f32 pos[4];
    f32 vel[4];
    u8 pad50[0x50];
} Part270628;

typedef struct {
    s32 unk0;
    s32 index;
    s32 count;
    s32 step;
    u8 pad10[0x80];
    f32 acc[3];
} Emit270628;

void ppp_particle_update_00270628(u8 *a, u8 *b) {
    Emit270628 *e = (Emit270628 *)a;
    Part270628 *q = *(Part270628 **)(b + 0x40);
    u8 *anim = *(u8 **)(*(u8 **)((u8 *)D_00556614 + 0x24) + e->index * 4);
    s32 i;
    s32 n;
    u16 fr;
    n = e->count;
    for (i = 0; i < n; i++, q++) {
        if (q->flags & 1) {
            u8 *f = anim + (q->frame * 8 + 0x10);
            sceVu0AddVector((s32)q->vec, (s32)q->vec, (f32 *)(*(u8 **)(b + 0x54) + q->age * 16));
            q->vel[0] += e->acc[0];
            q->vel[1] += e->acc[1];
            q->vel[2] += e->acc[2];
            q->pos[0] += q->vel[0];
            q->pos[1] += q->vel[1];
            q->pos[2] += q->vel[2];
            q->time += e->step;
            if (q->time >= *(s16 *)(f + 2)) {
                q->time -= *(u16 *)(f + 2);
                fr = q->frame;
                if ((q->frame = fr + 1) >= *(s16 *)(anim + 6)) {
                    if (*(s8 *)(f + 4) & 0x80) {
                        q->frame = 0;
                    } else {
                        q->frame = fr;
                    }
                    q->time = 0;
                }
            }
            q->age++;
            if (q->age >= *(u32 *)(b + 0x58)) {
                q->flags &= 0xFFFFFFFE;
            }
        }
    }
}

void ppp_matrix_calc_002707D0(u8 *a0, u8 *a1, u8 *a2) {
    f32 m[4][4];
    u8 *g = D_00556610;
    u8 *c;
    u8 *dst = a0 + (**(s32 **)(a2 + 0xC) + 0xA0);
    sceVu0ScaleVector(m[0], a0 + 0x10, *(f32 *)(a1 + 0x20));
    sceVu0ScaleVector(m[1], a0 + 0x20, *(f32 *)(a1 + 0x24));
    sceVu0ScaleVector(m[2], a0 + 0x30, *(f32 *)(a1 + 0x28));
    c = D_00556620;
    m[3][0] = *(f32 *)(a0 + 0x40) - *(f32 *)(c + 0x30);
    m[3][1] = *(f32 *)(a0 + 0x44) - *(f32 *)(c + 0x34);
    m[3][2] = *(f32 *)(a0 + 0x48) - *(f32 *)(c + 0x38);
    m[3][3] = 1.0f;
    switch (a1[0x30]) { case 0: m[3][0] += *(f32 *)(a1 + 0x10);
    m[3][1] += *(f32 *)(a1 + 0x14);
    m[3][2] += *(f32 *)(a1 + 0x18);
    sceVu0MulMatrix(m, D_005566A0, m);
    break;
    case 1: sceVu0MulMatrix(m, D_005566A0, m);
    m[3][0] += *(f32 *)(a1 + 0x10);
    m[3][1] += *(f32 *)(a1 + 0x14);
    m[3][2] += *(f32 *)(a1 + 0x18);
    break;
    case 2: sceVu0MulMatrix(m, c, m);
    m[3][0] += *(f32 *)(a1 + 0x10) * *(f32 *)(g + 0x60);
    m[3][1] += *(f32 *)(a1 + 0x14) * *(f32 *)(g + 0x64);
    m[3][2] += *(f32 *)(a1 + 0x18) * *(f32 *)(g + 0x68);
    sceVu0MulMatrix(m, D_00556660, m);
    break;
    } sceVu0MulMatrix(dst, D_00556760, m);
}

s32 ppp_particle_alloc_002709D0(u8 *a, u8 *b, u8 *c) {
    u8 *e = a + (**(s32 **)(c + 0xC) + 0xA0);
    s32 r = ppp_mem_alloc_002581E8(D_00556614, D_00556614 + 0x10, *(s32 *)(b + 8) * 0xB0);
    *(s32 *)(e + 0x40) = r;
    if (r == 0) return 0;
    memset_lib(r, 0, *(s32 *)(b + 8) * 0xB0);
    r = ppp_mem_alloc_002581E8(D_00556614, D_00556614 + 0x10, *(s32 *)(e + 0x50) << 3);
    *(s32 *)(e + 0x4C) = r;
    if (r == 0) return 0;
    memset_lib(r, 0, *(s32 *)(e + 0x50) << 3);
    return 1;
}

typedef struct { s32 unk0[6]; s32 start; s32 end; } Y_00270A98;
typedef struct { u8 unk0[0x40]; f32 unk40; s32 unk44; s32 unk48; s32 unk4C; s32 unk50; s32 unk54; } E_00270A98;
void ppp_particle_init_00270A98(u8 *a, u8 *b) {
    Y_00270A98 *y = **(Y_00270A98 ***)(a + 8);
    E_00270A98 *p = (E_00270A98 *)(a + (**(s32 **)(b + 0xC) + 0xA0));

    sceVu0UnitMatrix(p);
    p->unk40 = 0;
    p->unk44 = 0;
    p->unk48 = 0;
    p->unk50 = (y->end - y->start) / 4096 + 1;
    p->unk4C = 0;
    p->unk54 = 0;
}

void ppp_particle_destroy_00270B20(u8 *a, u8 *b) {
    u8 *q = a + (*(s32 *)(*(u8 **)(b + 0xC) + 0) + 0xA0);
    if (*(s32 *)(q + 0x40)) { ppp_mem_free_00258270((u8 *)D_00556614, D_00556614 + 0x10, *(s32 *)(q + 0x40));
    *(s32 *)(q + 0x40) = 0;
    } if (*(s32 *)(q + 0x4C)) { ppp_mem_free_00258270((u8 *)D_00556614, D_00556614 + 0x10, *(s32 *)(q + 0x4C));
    *(s32 *)(q + 0x4C) = 0;
    };
}

void ppp_particle_emit_00270E90();
void ppp_particle_draw_00270FC8();

void ppp_particle_calc_draw_00270B88(u8 *a, u8 *b, u8 *c) {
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
        if (ppp_particle_alloc_002709D0(a, b, c) == 0)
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
        for (i = 0; i < q; i++, p += 0xB0) {
            if (*(s32 *)p & 1)
                break;
        }
        if (i < q)
            *(s32 *)(a + 0xC) = t - 0x1000;
        *(s32 *)(e + 0x54) = 1;
    }
    if (D_005568B4 == 0 && D_00556610[0x1D] == 0)
        ppp_particle_emit_00270E90(a, b, c);
    ppp_particle_draw_00270FC8(a, b, c, e);
    if (D_005568B4 == 0)
        ppp_particle_update_00271B28(b, e);
}

void ppp_particle_init_one_00270D68(u8 *a, u8 *b) {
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
    *(f32 *)(a + 0x30) = *(f32 *)(b + 0x60);
    *(f32 *)(a + 0x34) = *(f32 *)(b + 0x64);
    *(f32 *)(a + 0x38) = *(f32 *)(b + 0x68);
    *(f32 *)(a + 0x3C) = 0.0f;
    *(f32 *)(a + 0x40) = *(f32 *)(b + 0x70);
    *(f32 *)(a + 0x44) = *(f32 *)(b + 0x74);
    *(f32 *)(a + 0x48) = *(f32 *)(b + 0x78);
    *(f32 *)(a + 0x4C) = 0.0f;
    vec3_add_random_spread_00263E00((f32 *)(a + 0x40), (f32 *)(b + 0x80), 0);
    *(f32 *)(a + 0x50) = *(f32 *)(b + 0x90);
    *(f32 *)(a + 0x54) = *(f32 *)(b + 0x94);
    *(f32 *)(a + 0x58) = *(f32 *)(b + 0x98);
    *(f32 *)(a + 0x5C) = 0.0f;
    __asm__ volatile ("sqc2 $vf0, 0x0(%0)" : : "r" (a + 0x60) : "memory");
    vec3_add_random_00263D58(a + 0x60, b + 0xB0, 0);
    sceVu0UnitMatrix(a + 0x70);
    mat_rotate_z_002BD8B8(a + 0x70, a + 0x70, *(f32 *)(a + 0x68) * 4096.0f / 360.0f);
}

extern u8 D_00556650[];
static inline void Vu0Copy_00270E90(void *d, void *s) {
    __asm__ volatile("lqc2 $vf31, 0x0(%1)\n\tsqc2 $vf31, 0x0(%0)" : : "r"(d), "r"(s) : "memory");
}
void ppp_particle_emit_00270E90(u8 *a, u8 *p, u8 *c) {
    u8 *s = a + (**(s32 **)(c + 0xC) + 0xA0);
    s32 t = *(s32 *)(s + 0x44);
    if (t != 0) {
        *(s32 *)(s + 0x44) = t - 1;
    } else {
        f32 m[4][4];
        s32 i;
        sceVu0CopyMatrix((s32)m, D_00556620);
        {
            f32 z = 0.0f;
            m[3][2] = z;
            m[3][1] = z;
            m[3][0] = z;
        }
        for (i = 0; i < *(u8 *)(p + 0xC0); i++) {
            u8 *e = *(u8 **)(s + 0x40) + *(s32 *)(s + 0x48) * 0xB0;
            ((void (*)(u8 *, u8 *, u8 *))ppp_particle_init_one_00270D68)(e, p, s);
            Vu0Copy_00270E90(e + 0x10, D_00556650);
            vec3_add_random_00263D58(e + 0x10, p + 0x10, *(u8 *)(p + 0x20));
            sceVu0ApplyMatrix(e + 0x20, m, e + 0x20);
            sceVu0ApplyMatrix(e + 0x30, m, e + 0x30);
            if (++*(u32 *)(s + 0x48) >= *(u32 *)(p + 8)) *(u32 *)(s + 0x48) = 0;
        }
        *(s32 *)(s + 0x44) = *(u8 *)(p + 0xC1) - 1;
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
} Pkt00270FC8;

static inline void MulMatrix_00270FC8(f32 *d, void *a, void *b) {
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
static inline void MulMatrix2_00270FC8(f32 *d, void *a, void *b) {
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

static inline void SetTrans_00270FC8(f32 *m, f32 x, f32 y, f32 z) {
    m[12] = x;
    m[13] = y;
    m[14] = z;
}

static inline void MulColor_00270FC8(u32 *d, void *a, void *b) {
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

void ppp_particle_draw_00270FC8(u8 *a, u8 *b, u8 *c, u8 *e) {
    Pkt00270FC8 pkt;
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
    sceVu0UnitMatrix(m170);
    if (*(f32 *)(b + 0xE0) != zero || *(f32 *)(b + 0xE4) != zero || *(f32 *)(b + 0xE8) != zero) {
        m170[0] = *(f32 *)(b + 0xE0);
        m170[5] = *(f32 *)(b + 0xE4);
        m170[10] = *(f32 *)(b + 0xE8);
    } else {
        m170[0] = m170[5] = m170[10] = 1.0f;
    }
    SetTrans_00270FC8(m170, *(f32 *)(b + 0xD0), *(f32 *)(b + 0xD4), *(f32 *)(b + 0xD8));
    sceVu0UnitMatrix(m130);
    MulMatrix_00270FC8(m1B0, D_00556760, D_00556660);
    p = *(u8 **)(e + 0x40);
    pos = (f32 *)(a + (*(s32 *)(*(u8 **)(c + 0xC) + 8) + 0xA0));
    n = *(s32 *)(b + 8);
    for (i = 0; i < n; i++, p += 0xB0) {
        if (!(*(s32 *)p & 1))
            continue;
        frame = tex + *(s16 *)(tex + *(u16 *)(p + 6) * 8 + 0x10);
        col = *(u8 **)(e + 0x4C) + *(s32 *)(p + 8) * 8;
        MulColor_00270FC8(&pkt.color, col, D_00556610 + 0xD0);
        sceVu0UnitMatrix(mB0);
        mB0[0] = *(f32 *)(p + 0x40);
        mB0[5] = *(f32 *)(p + 0x44);
        mB0[10] = *(f32 *)(p + 0x48);
        MulMatrix_00270FC8(mB0, p + 0x70, mB0);
        m130[12] = *(f32 *)(p + 0x10) + pos[0];
        m130[13] = *(f32 *)(p + 0x14) + pos[1];
        m130[14] = *(f32 *)(p + 0x18) + pos[2];
        MulMatrix_00270FC8(m30, mF0, mB0);
        MulMatrix_00270FC8(m30, m130, m30);
        MulMatrix_00270FC8(m30, m1B0, m30);
        if (b[0xC4]) {
            MulMatrix_00270FC8(m70, mF0, mB0);
            switch (b[0xF0]) {
            case 0:
                MulMatrix_00270FC8(m70, m170, m70);
                MulMatrix_00270FC8(m70, m130, m70);
                MulMatrix_00270FC8(m70, m1B0, m70);
                break;
            case 1:
                MulMatrix_00270FC8(m70, m130, m70);
                MulMatrix_00270FC8(m70, D_00556620, m70);
                MulMatrix_00270FC8(m70, D_00556660, m70);
                MulMatrix_00270FC8(m70, m170, m70);
                MulMatrix_00270FC8(m70, D_00556760, m70);
                break;
            case 2:
                MulMatrix_00270FC8(m70, m130, m70);
                MulMatrix_00270FC8(m70, D_00556620, m70);
                MulMatrix_00270FC8(m70, m170, m70);
                MulMatrix2_00270FC8(m70, m1B0, m70);
                break;
            }
        }
        pkt.x14 = D_005568C8;
        D_005568C8 = ((s32 (*)(u8 *, Pkt00270FC8 *))oef_draw_model_002DC4F0)(frame, &pkt);
    }
}

void ppp_particle_update_00271B28(u8 *a, u8 *b) {
    u8 *tbl = *(u8 **)(*(u8 **)(D_00556614 + 0x24) + *(s32 *)(a + 4) * 4);
    s32 n = *(s32 *)(a + 8);
    u8 *p = *(u8 **)(b + 0x40);
    s32 i;
    u8 *e;
    u16 t;
    for (i = 0;
    i < n;
    i++, p += 0xB0) { if (!(*(u32 *)p & 1)) continue;
    *(u32 *)(p + 8) += 1;
    e = tbl + (*(u16 *)(p + 6) * 8 + 0x10);
    if (*(u32 *)(p + 8) >= *(u32 *)(b + 0x50)) *(u32 *)p &= ~1;
    sceVu0AddVector((s32)(p + 0x20), (s32)(p + 0x20), (f32 *)(p + 0x30));
    sceVu0AddVector((s32)(p + 0x10), (s32)(p + 0x10), (f32 *)(p + 0x20));
    *(f32 *)(p + 0x50) += *(f32 *)(a + 0xA0);
    *(f32 *)(p + 0x54) += *(f32 *)(a + 0xA4);
    *(f32 *)(p + 0x58) += *(f32 *)(a + 0xA8);
    *(f32 *)(p + 0x40) += *(f32 *)(p + 0x50);
    *(f32 *)(p + 0x44) += *(f32 *)(p + 0x54);
    *(f32 *)(p + 0x48) += *(f32 *)(p + 0x58);
    *(u16 *)(p + 4) += ((UHF_00271B28 *)(a + 0xC))->h;
    if (*(u16 *)(p + 4) >= *(s16 *)(e + 2)) { *(u16 *)(p + 4) -= *(u16 *)(e + 2);
    t = *(u16 *)(p + 6);
    *(u16 *)(p + 6) = t + 1;
    if ((u16)(t + 1) >= *(s16 *)(tbl + 6)) { if (*(s8 *)(e + 4) & 0x80) { *(u16 *)(p + 6) = 0;
    } else { *(u16 *)(p + 6) = t;
    } *(u16 *)(p + 4) = 0;
    } } };
}

void ppp_screen_scroll_setup_00271CD8(s32 arg0, s32 *arg1) {
    arg1[1] = 0;
    arg1[2] = 0;
    arg1[0] = arg0;
}

void ppp_screen_scroll_init_00271CE8(s32 arg0, void *arg1) {
    u8 *p = *(u8 **)(*(u8 **)((u8 *)arg1 + 0xC) + 0x4) + arg0;
    *(s32 *)(p + 0xA0) = 0;
}

void stub_ppp_00271D00(void) {
}

void stub_ppp_00271D08(void) {
}

void ppp_screen_scroll_calc_draw_00271D10(u8 *a, s32 b, u8 *c) {
    u8 *e = a + (*(s32 *)(*(u8 **)(c + 0xC) + 4) + 0xA0);
    if (!*(s32 *)e) ppp_screen_scroll_setup_00271CD8(b, (s32 *)e);
    ppp_screen_scroll_update_00271D88(a, b, c);
    ppp_screen_scroll_draw_00271E20(a, b, c);
}

void ppp_screen_scroll_update_00271D88(u8 *a, s32 b0, u8 *c) {
    u8 *b = (u8 *)b0;
    u8 *p = a + (*(s32 *)(*(u8 **)(c + 0xC) + 4) + 0xA0);
    u32 w;
    u32 h;
    *(s32 *)(p + 4) += *(s32 *)(b + 0x1C);
    *(s32 *)(p + 8) += *(s32 *)(b + 0x20);
    w = *(s32 *)(b + 0xC) << 8;
    h = *(s32 *)(b + 0x10) << 8;
    if (*(s32 *)(p + 4) < 0) *(s32 *)(p + 4) += w;
    if (*(u32 *)(p + 4) >= w) *(s32 *)(p + 4) -= w;
    if (*(s32 *)(p + 8) < 0) *(s32 *)(p + 8) += h;
    if (*(u32 *)(p + 8) >= h) *(s32 *)(p + 8) -= h;
}

typedef struct { u8 *start; u8 *cur; s32 limit; } Pkt_271E20;
static inline void ColorMul_271E20(void *d, void *x, void *y) {
    __asm__ volatile("ld $8, 0x0(%1)\n\tld $9, 0x0(%2)\n\tpextlh $8, $0, $8\n\tpextlh $9, $0, $9\n\tpmulth $8, $8, $9\n\tpsrlw $8, $8, 19\n\tppach $8, $0, $8\n\tppacb $8, $0, $8\n\tsw $8, 0x0(%0)" : : "r"(d), "r"(x), "r"(y) : "$8", "$9", "memory");
}
typedef union { u64 d[2]; s32 w[4]; } GQ_271E20;
static inline u64 tex0_271E20(u64 cld, u64 tbw, u64 tw, u64 psm, u64 th, u64 tcc, u64 cbp, u64 tbp) { return ((((tbp | ((psm << 20) | (tcc << 34))) | (tbw << 14)) | ((cbp << 37) | ((th << 30) | (tw << 26)))) | (cld << 61)); }
void ppp_screen_scroll_draw_00271E20(u8 *o, s32 arg1, u8 *c) {
    s32 uvLeft; /* loaded before the packet is built, as in the original */
    u8 *item = (u8 *)arg1;
    Pkt_271E20 s;
    u64 col;
    s32 tw;
    s32 th;
    s32 bw;
    u8 *pk = (u8 *)D_005568C8;
    u8 *list = *(u8 **)(c + 0xC);
    u8 *a;
    u8 *r;
    u8 *q;
    s32 x;
    s32 y;
    s32 w;
    s32 h;
    s.start = pk;
    r = o + (*(s32 *)(list + 4) + 0xA0);
    a = o + (*(s32 *)list + 0xA0);
    s.cur = pk + 0x10;
    s.limit = 0x7FFFFFFF;
    ColorMul_271E20(&col, a, D_00556610 + 0xD0);
    rcbg_calc_tex_size_001A1C48(*(s32 *)(item + 0xC), *(s32 *)(item + 0x10), &tw, &th, &bw);
    uvLeft = 0x6FF8;
    q = pk + 0x10;
    ((GQ_271E20 *)q)->d[0] = 0x1000000000000006UL;
    ((GQ_271E20 *)q)->d[1] = 0xE;
    q += 0x10;
    ((GQ_271E20 *)q)->d[0] = tex0_271E20(1, bw, tw, 0x13, th, 1, *(u32 *)(item + 8), *(u32 *)(item + 4));
    ((GQ_271E20 *)q)->d[1] = 6;
    q += 0x10;
    ((GQ_271E20 *)q)->w[0] = item[0x24];
    ((GQ_271E20 *)q)->w[1] = item[0x25];
    ((GQ_271E20 *)q)->d[1] = 0x42;
    q += 0x10;
    ((GQ_271E20 *)q)->w[0] = *(s32 *)&col;
    ((GQ_271E20 *)q)->w[1] = 0;
    ((GQ_271E20 *)q)->d[1] = 1;
    q += 0x10;
    ((GQ_271E20 *)q)->d[0] = 0;
    ((GQ_271E20 *)q)->d[1] = 8;
    q += 0x10;
    ((GQ_271E20 *)q)->d[0] = 0x3000F;
    ((GQ_271E20 *)q)->d[1] = 0x47;
    q += 0x10;
    ((GQ_271E20 *)q)->d[0] = 0x131000108UL;
    ((GQ_271E20 *)q)->d[1] = 0x4E;
    q += 0x10;
    x = ((s32 *)r)[1] >> 4;
    y = ((s32 *)r)[2] >> 4;
    w = *(s32 *)(item + 0x14) << 4;
    h = *(s32 *)(item + 0x18) << 4;
    ((GQ_271E20 *)q)->d[0] = 0x40AB400000000001UL;
    ((GQ_271E20 *)q)->d[1] = 0x5353;
    q += 0x10;
    ((GQ_271E20 *)q)->w[0] = x;
    ((GQ_271E20 *)q)->w[1] = y;
    q += 0x10;
    ((GQ_271E20 *)q)->w[0] = uvLeft;
    ((GQ_271E20 *)q)->w[1] = 0x72F8;
    ((GQ_271E20 *)q)->d[1] = 0;
    q += 0x10;
    ((GQ_271E20 *)q)->w[0] = x + w;
    ((GQ_271E20 *)q)->w[1] = y + h;
    q += 0x10;
    ((GQ_271E20 *)q)->w[0] = 0x8FF8;
    ((GQ_271E20 *)q)->w[1] = 0x8CF8;
    ((GQ_271E20 *)q)->d[1] = 0;
    q += 0x10;
    ((GQ_271E20 *)q)->d[0] = 0x1000000000000001UL;
    ((GQ_271E20 *)q)->d[1] = 0xE;
    q += 0x10;
    ((GQ_271E20 *)q)->d[0] = 0x31000108;
    ((GQ_271E20 *)q)->d[1] = 0x4E;
    q += 0x10;
    s.cur = q;
    ppp_dma_packet_close_00263AD0(&s);
    s.cur += 0x10;
    D_005568C8 = (s32)s.cur;
    task_add_group96_002BA658((s32)dma_send_vif1_thunk_002720C8, (s32)s.start, 0, 1);
}

void dma_send_vif1_thunk_002720C8(s32 arg0) {
    dma_send_vif1_wait_00263B98(arg0);
}

s32 ppp_vertex_emit_run_002720D0(u8 *a, u8 *b, void *fn, u8 *p, s32 idx, s32 rnd, s32 cnt) {
    s32 out;
    u8 *g = (u8 *)D_00556614;
    u8 *e;
    s32 base;
    s32 j;
    u8 r = rnd;
    u8 n = cnt;
    e = *(u8 **)(g + 0x28) + (s16)idx * 8;
    base = *(s32 *)(a + 0x90);
    if (base == 0) {
        base = *(s32 *)(*(s16 *)e * 32 + *(u8 **)(g + 0x20) + 0x14);
    }
    if (r) {
        j = vu0_rand_int_00275578() % *(s16 *)(e + 2);
    } else {
        j = *(u16 *)p;
    }
    while (n != 0) {
        ((void (*)(u8 *, u8 *, s32, s32 *))fn)(a, b, base + *(u16 *)(*(u8 **)(e + 4) + j * 2) * 6, &out);
        if (out == 0) return 0;
        if (r) {
            j = vu0_rand_int_00275578() % *(s16 *)(e + 2);
        } else {
            j++;
            if (j >= *(s16 *)(e + 2)) j = 0;
        }
        n--;
    }
    *(u16 *)p = j;
    return 1;
}

void sprite_anim_reset_00272238(u8 *arg0, void *arg1) {
    *(s16 *)arg0 = *(u16 *)(*(u8 **)arg1 + 0x12);
    arg0[2] = 0;
}

typedef struct { s16 h0; s16 dur; s8 flags; u8 pad5[3]; } F_00272250;
typedef struct { u8 pad0[6]; s16 count; u8 pad8[8]; F_00272250 frames[1]; } A_00272250;
typedef struct { u8 v; } N_00272250;
typedef struct { u16 time; N_00272250 frame; } S_00272250;
typedef struct { A_00272250 **anim; S_00272250 *state; } I_00272250;

void sprite_anim_step_00272250(void *arg) {
    I_00272250 *it = (I_00272250 *)arg;
    S_00272250 *st = it->state;
    s32 n = st->time + 0x200;
    F_00272250 *f = &(*it->anim)->frames[st->frame.v];
    st->time = n;
    if ((s16)n >= f->dur) {
        N_00272250 old;
        old = st->frame;
        st->time = n - f->dur;
        st->frame.v = old.v + 1;
        if (st->frame.v >= (*it->anim)->count) {
            if (f->flags & 0x80) {
                st->frame.v = 0;
                st->time = 0;
            } else {
                st->frame = old;
                st->time = 0;
            }
        }
    }
}

typedef struct { s16 off; u8 pad[6]; } E_2722F0;
typedef struct { u8 pad[0x10]; E_2722F0 e[1]; } H_2722F0;
typedef struct { u8 *base; } P_2722F0;

void sprite_anim_draw_002722F0(u8 *a) {
    P_2722F0 *t = *(P_2722F0 **)a;
    s16 *e = &((H_2722F0 *)t->base)->e[(*(u8 **)(a + 4))[2]].off;

    a[0x28] = 0;
    *(s32 *)(a + 0x18) = 0;
    *(s32 *)(a + 0x24) = D_005568C8;
    *(s16 *)(a + 0x1C) = 0x11;
    *(u16 *)(a + 0x12) |= 0xB0;
    D_005568C8 = ((s32 (*)(u8 *, u8 *))oef_draw_model_002DC4F0)(t->base + *e, a + 0x10);
}
__asm__(".balign 8");

typedef union { f32 f[4]; u128 q; } V_00272368;
typedef struct { u8 *p; void *mtx; void *src; } A_00272368;
extern u8 D_005566A0[];
extern u8 D_00556760[];
extern f32 D_005566D8;
f32 vec2_length_002759D8(void *);

void ppp_lensflare_source_update_00272368(void *a0) {
    A_00272368 *a = (A_00272368 *)a0;
    f32 m[4][4];
    f32 m2[4][4];
    V_00272368 v80;
    V_00272368 v90;
    V_00272368 vA0;
    u8 *p;
    f32 f;
    f32 (*d)[4];

    p = a->p;
    ((void (*)(void *, void *))sceVu0CopyMatrix)(m2, a->src);
    if (p[0x8F]) {
        ((void (*)(void *, void *))sceVu0CopyMatrix)(m, m2);
        m[3][0] = 0.0f;
        m[3][1] = 0.0f;
        m[3][2] = 0.0f;
        ((void (*)(void *, void *, void *))sceVu0ApplyMatrix)(v80.f, m, a->mtx);
        ((void (*)(void *, void *, f32))sceVu0ScaleVector)(v90.f, m2[3], -1.0f);
        ((void (*)(void *, void *, void *))sceVu0SubVector)(vA0.f, v90.f, v80.f);
    } else {
        v80.q = 0;
        v90.q = 0;
        v80.f[3] = 1.0f;
        v90.f[3] = 1.0f;
        ((void (*)(void *))sceVu0UnitMatrix)(m);
        d = (f32 (*)[4])D_005566A0;
        m[3][0] = d[3][0] + *(f32 *)(p + 0x80);
        m[3][1] = d[3][1] + *(f32 *)(p + 0x84);
        m[3][2] = d[3][2] + *(f32 *)(p + 0x88);
        ((void (*)(void *, void *, void *))sceVu0MulMatrix)(m, D_00556760, m);
        ((void (*)(void *, void *, void *))sceVu0ApplyMatrix)(v80.f, m, v80.f);
        ((void (*)(void *, void *, f32))sceVu0ScaleVector)(v80.f, v80.f, 1.0f / v80.f[3]);
        ((void (*)(void *))sceVu0UnitMatrix)(m);
        ((void (*)(void *, void *))sceVu0CopyVector)(m[3], d[3]);
        ((void (*)(void *, void *, void *))sceVu0MulMatrix)(m, D_00556760, m);
        ((void (*)(void *, void *, void *))sceVu0ApplyMatrix)(v90.f, m, v90.f);
        ((void (*)(void *, void *, f32))sceVu0ScaleVector)(v90.f, v90.f, 1.0f / v90.f[3]);
        ((void (*)(void *, void *, void *))sceVu0SubVector)(vA0.f, v90.f, v80.f);
        vA0.f[1] *= 0.92307687f;
        vA0.f[2] = 512.0f;
    }
    ((void (*)(void *))sceVu0UnitMatrix)(p);
    ((void (*)(void *, void *, void *))sceVu0ApplyMatrix)(p + 0x30, m2, a->mtx);
    if (vA0.f[0] == 0.0f && vA0.f[1] == 0.0f) {
        ((void (*)(void *, void *))sceVu0CopyVector)(p + 0x70, p + 0x30);
    } else {
        __asm__ volatile(
            "lqc2 $vf18, 0x0(%0)\n\t"
            ".word 0x4B9296AA\n\t" /* vmul.xy $vf26, $vf18, $vf18 */
            ".word 0x4B1AD681\n\t" /* vaddy.x $vf26, $vf26, $vf26y */
            ".word 0x4A1A03BD\n\t" /* vsqrt Q, $vf26x */
            ".word 0x4A6005AC\n\t" /* vsub.zw $vf22, $vf0, $vf0 */
            ".word 0x4A20056C\n\t" /* vsub.w $vf21, $vf0, $vf0 */
            ".word 0x4BA0052C\n\t" /* vsub.xyw $vf20, $vf0, $vf0 */
            ".word 0x4A400503\n\t" /* vaddw.z $vf20, $vf0, $vf0w */
            "sqc2 $vf20, 0x20(%1)\n\t"
            "vwaitq\n\t"
            ".word 0x4B0006A0\n\t" /* vaddq.x $vf26, $vf0, Q */
            ".word 0x4A7A03BC\n\t" /* vdiv Q, $vf0w, $vf26x */
            "lqc2 $vf17, 0x0(%2)\n\t"
            "sqc2 $vf17, 0x30(%1)\n\t"
            "vwaitq\n\t"
            ".word 0x4B80959C\n\t" /* vmulq.xy $vf22, $vf18, Q */
            "sqc2 $vf22, 0x0(%1)\n\t"
            ".word 0x4BD4B2FE\n\t" /* vopmula.xyz ACC, $vf22, $vf20 */
            ".word 0x4BD6A56E\n\t" /* vopmsub.xyz $vf21, $vf20, $vf22 */
            "sqc2 $vf21, 0x10(%1)"
            : : "r"(&vA0), "r"(p + 0x40), "r"(p + 0x30) : "memory");
    }
    if (p[0x8F]) {
        *(f32 *)(p + 0x78) = *(f32 *)(p + 0x38) * 0.001953125f;
    } else {
        *(f32 *)(p + 0x78) = (D_005566D8 + *(f32 *)(p + 0x88)) * 0.001953125f;
    }
    ((void (*)(void *, void *))sceVu0Normalize)(vA0.f, vA0.f);
    *(f32 *)(p + 0x70) = vA0.f[0] * *(f32 *)(p + 0x78);
    *(f32 *)(p + 0x74) = vA0.f[1] * *(f32 *)(p + 0x78);
    ((void (*)(void *, void *, void *))sceVu0SubVector)(v90.f, v90.f, v80.f);
    f = vec3_length_002759A0((s32 *)v90.f);
    *(f32 *)(p + 0xA4) = vec2_length_002759D8(v90.f);
    ((void (*)(void *, void *))sceVu0Normalize)(v80.f, v90.f);
    if (p[0x8F]) {
        v90.f[0] = 0.0f;
        v90.f[1] = 0.0f;
        v90.f[2] = 1.0f;
        v90.f[0] = (1.0f - (1.0f - ((f32 (*)(void *, void *))sceVu0InnerProduct)(v90.f, v80.f)) * 0.5f) / 0.3f;
        *(f32 *)(p + 0x7C) = 1.0f < v90.f[0] ? 0.0f : 1.0f - v90.f[0];
        if (0.0f <= *(f32 *)(p + 0x9C)) {
            ((void (*)(void *, void *))sceVu0CopyMatrix)(m, m2);
            m[3][0] = 0.0f;
            m[3][1] = 0.0f;
            m[3][2] = 0.0f;
            ((void (*)(void *, void *, void *))sceVu0ApplyMatrix)(v90.f, m, v90.f);
            v90.f[0] = (1.0f - ((f32 (*)(void *, void *))sceVu0InnerProduct)(p + 0x90, v80.f)) * 0.5f;
            v90.f[0] = v90.f[0] / *(f32 *)(p + 0x9C);
            v90.f[0] = 1.0f < v90.f[0] ? 0.0f : 1.0f - v90.f[0];
            *(f32 *)(p + 0x7C) *= v90.f[0];
        }
        v80.f[0] = *(f32 *)(p + 0xA8) - (f32)p[0x8E];
        if (0.0f < v80.f[0]) {
            v80.f[0] = f / v80.f[0];
            f = 1.0f <= v80.f[0] ? 0.0f : 1.0f - v80.f[0];
            *(f32 *)(p + 0x7C) *= f;
        } else {
            *(f32 *)(p + 0x7C) = 0.0f;
        }
    } else {
        if (0.0f < *(f32 *)(p + 0xA8)) {
            *(f32 *)(p + 0x7C) = *(f32 *)(p + 0xA4) / *(f32 *)(p + 0xA8);
            *(f32 *)(p + 0x7C) = 1.0f < *(f32 *)(p + 0x7C) ? 0.0f : 1.0f - *(f32 *)(p + 0x7C);
        } else {
            *(f32 *)(p + 0x7C) = 0.0f;
        }
    }
}

void ppp_lensflare_source_init_00272878(u8 *arg0) {
    sceVu0UnitMatrix(arg0 + 0x40);
    *(f32 *)(arg0 + 0xAC) = 1.0f;
}

typedef struct { s32 w0; u8 *w4; u8 pad8[8]; u16 h10; u16 h12; u32 col; s32 w18; u16 h1C; u16 h1E; f32 *w20; s32 w24; s32 w28; s32 w2C; s32 pad30[4]; } I_002728B0;
extern f32 D_005566D8;

void ppp_lensflare_ghosts_draw_002728B0(s32 *a, s32 flags) {
    f32 m[16];
    f32 out[16];
    I_002728B0 it;
    u8 *s = (u8 *)a[0];
    u8 *p = *(u8 **)s;
    f32 x;
    f32 y;
    f32 wx;
    f32 wy;
    f32 t;
    f32 h;
    f32 w;
    u8 *e;
    s32 n;
    if (p != D_00566840 && *(s32 *)(s + 4) != 0 && *(f32 *)(p + 0x7C) != 0.0f) {
        if (p[0x8F]) {
            sceVu0CopyMatrix((s32)m, p);
        } else {
            sceVu0UnitMatrix(m);
            m[14] = D_005566D8 + *(f32 *)(p + 0x88);
        }
        { s32 c = a[1]; u8 *v = *(u8 **)(s + 4);
            it.w0 = (s32)v;
            it.col = c;
        }
        it.h12 = flags;
        it.w20 = out;
        it.w2C = 0;
        it.w18 = 0;
        it.h1C = 0;
        it.h1E = 0;
        if (p[0x8F]) {
            x = y = 0.0f;
        } else {
            u8 *q = D_005566A0;
            x = *(f32 *)(q + 0x30);
            y = *(f32 *)(q + 0x34);
        }
        h = *(s16 *)(s + 0xC);
        w = *(s16 *)(s + 0xA);
        t = *(f32 *)(p + 0x70);
        x += t * h;
        wx = t * w;
        t = *(f32 *)(p + 0x74);
        y += t * h;
        wy = t * w;
        t = *(f32 *)(p + 0xA4);
        t -= p[0x8E];
        if (t <= 0.0f) {
            t = 0.0f;
        } else {
            t /= *(f32 *)&a[4] * *(f32 *)(p + 0x78);
            if (1.0f < t) t = 1.0f;
        }
        if (s[0xE]) t = 1.0f - t;
        t *= ((u8 *)&it.col)[3] * *(f32 *)(p + 0x7C);
        e = s + 0x10;
        for (n = s[8]; n > 0; ) {
            f32 k = *(f32 *)(e + 4);
            it.w4 = e;
            sprite_anim_step_00272250(&it);
            n--;
            e += 8;
            x += wx * k;
            y += wy * k;
            m[12] = x;
            m[13] = y;
            ((u8 *)&it.col)[3] = (u32)((double)t * ((double)k * 0.75 + 0.25));
            k *= *(f32 *)&a[3];
            m[0] = *(f32 *)p * k * ((f32 *)a[5])[0];
            m[5] = *(f32 *)(p + 0x14) * k * ((f32 *)a[5])[1];
            sceVu0MulMatrix(out, (void *)a[2], m);
            sprite_anim_draw_002722F0(&it);
        }
    }
}

typedef struct {
    s32 unk0;
    f32 unk4;
} Ent272B98;

typedef struct {
    u8 pad0[0x10];
    Ent272B98 e[1];
} Obj272B98;

void ppp_lensflare_ghosts_set_anim_00272B98(u8 *a, s32 b, s32 c) {
    s32 i;
    s32 r;

    *(s32 *)(a + 4) = b;
    for (i = 0; i < a[8]; i++) {
        ((void (*)(u8 *, s32))sprite_anim_reset_00272238)(a + 0x10 + i * 8, b);
    }
    if (!(a[9] & 1)) {
        r = c;
        for (i = 0; i < a[8]; i++) {
            r = (r * 0x80D + 7) & 0xFFFF;
            ((Obj272B98 *)a)->e[i].unk4 = r / 65535.0f;
        }
        a[9] |= 1;
    }
}

void ppp_lensflare_ghosts_reset_00272C98(u8 *arg0) {
    *(s32 *)(arg0 + 4) = 0;
    arg0[9] = 0;
    *(void **)arg0 = D_00566840;
}

typedef struct { s32 w0; u8 *w4; u8 pad8[8]; u16 h10; u16 h12; u32 col; s32 w18; s32 w1C; f32 *w20; s32 w24; s32 w28; s32 w2C; s32 pad30[4]; } I_00272CB0;

void ppp_lensflare_glare_draw_00272CB0(s32 *a, s32 flags) {
    f32 m[16];
    I_00272CB0 it;
    u8 *s = (u8 *)a[0];
    u8 *p = *(u8 **)s;
    f32 t;
    if (p != D_00566840 && *(s32 *)(s + 4) != 0 && *(f32 *)(p + 0x7C) != 0.0f) {
        if (p[0x8F]) {
            sceVu0CopyMatrix((s32)m, p);
        } else {
            u8 *q;
            sceVu0UnitMatrix(m);
            q = D_005566A0;
            m[12] = *(f32 *)(q + 0x30) + *(f32 *)(p + 0x80);
            m[13] = *(f32 *)(q + 0x34) + *(f32 *)(p + 0x84);
            m[14] = *(f32 *)(q + 0x38) + *(f32 *)(p + 0x88);
        }
        t = *(f32 *)&a[3];
        m[0] *= t;
        m[5] *= t;
        sceVu0ScaleVector(&m[0], &m[0], ((f32 *)a[4])[0]);
        sceVu0ScaleVector(&m[4], &m[4], ((f32 *)a[4])[1]);
        sceVu0ScaleVector(&m[8], &m[8], ((f32 *)a[4])[2]);
        sceVu0MulMatrix(m, (void *)a[2], m);
        it.col = a[1];
        ((u8 *)&it.col)[3] = ((u8 *)&it.col)[3] * *(f32 *)(p + 0x7C);
        it.w0 = *(s32 *)(s + 4);
        it.w4 = s + 8;
        sprite_anim_step_00272250(&it);
        it.h12 = flags;
        it.w20 = m;
        it.w2C = 0;
        it.w18 = 0;
        it.w1C = 0;
        sprite_anim_draw_002722F0(&it);
    }
}

void ppp_lensflare_glare_reset_00272E50(s32 *arg0) {
    arg0[1] = 0;
    arg0[0] = (s32)D_00566840;
}

typedef struct { s32 w0; u8 *w4; u8 pad8[8]; u16 h10; u16 h12; u32 col; s32 w18; u16 h1C; u16 h1E; f32 *w20; s32 w24; s32 w28; s32 w2C; s32 pad30[4]; } I_00272E68;

static inline f32 min_00272E68(f32 a, f32 b) {
    return b < a ? b : a;
}

void ppp_lensflare_streak_draw_00272E68(void *arg, s32 flags) {
    s32 *a = (s32 *)arg;
    f32 m[16];
    I_00272E68 it;
    u8 *s = (u8 *)a[0];
    u8 *p = *(u8 **)s;
    f32 t;
    if (p != D_00566840 && *(s32 *)(s + 4) != 0 && *(f32 *)(p + 0x7C) != 0.0f) {
        sceVu0CopyVector(&m[0], p + 0x40);
        sceVu0CopyVector(&m[4], p + 0x50);
        sceVu0CopyVector(&m[8], p + 0x60);
        sceVu0CopyVector(&m[12], p + 0x30);
        t = *(f32 *)&a[3] * *(f32 *)(p + 0xA4) / *(u16 *)&a[4];
        sceVu0ScaleVector(&m[0], &m[0], -t);
        sceVu0ScaleVector(&m[4], &m[4], t);
        if (!p[0x8F]) {
            u8 *q = D_005566A0;
            m[12] = *(f32 *)(q + 0x30) + *(f32 *)(p + 0x80);
            m[13] = *(f32 *)(q + 0x34) + *(f32 *)(p + 0x84);
            m[14] = *(f32 *)(q + 0x38) + *(f32 *)(p + 0x88);
        }
        sceVu0ScaleVector(&m[0], &m[0], ((f32 *)a[5])[0]);
        sceVu0ScaleVector(&m[4], &m[4], ((f32 *)a[5])[1]);
        sceVu0ScaleVector(&m[8], &m[8], ((f32 *)a[5])[2]);
        sceVu0MulMatrix(m, (void *)a[2], m);
        t = *(f32 *)(p + 0xA4) / *(u16 *)((u8 *)a + 0x12);
        it.col = a[1];
        ((u8 *)&it.col)[3] = ((u8 *)&it.col)[3] * *(f32 *)(p + 0x7C) * min_00272E68(t, 1.0f);
        it.w0 = *(s32 *)(s + 4);
        it.w4 = s + 8;
        sprite_anim_step_00272250(&it);
        it.h12 = flags;
        it.w20 = m;
        it.w2C = 0;
        it.w18 = 0;
        it.h1C = 0;
        it.h1E = 0;
        sprite_anim_draw_002722F0(&it);
    }
}

void ppp_lensflare_streak_set_anim_002730A0(s32 *arg0, s32 arg1) {
    arg0[1] = arg1;
    sprite_anim_reset_00272238((u8 *)(arg0 + 2), (void *)arg1);
}

void ppp_lensflare_streak_reset_002730B8(s32 *arg0) {
    arg0[1] = 0;
    arg0[0] = (s32)D_00566840;
}

typedef struct { s32 w0; u8 *w4; u8 pad8[8]; u16 h10; u16 h12; u32 col; s32 w18; u16 h1C; u16 h1E; f32 *w20; s32 w24; s32 w28; s32 w2C; s32 pad30[4]; } I_002730D0;
typedef struct { u8 *s; u32 col; void *mtx; f32 f; u16 h10; u8 b12; u8 b13; f32 *scale; } A_002730D0;

void ppp_lensflare_flash_draw_002730D0(void *arg, s32 flags) {
    A_002730D0 *a = (A_002730D0 *)arg;
    f32 m[16];
    I_002730D0 it;
    u8 *s = a->s;
    u8 *p = *(u8 **)s;
    f32 t;
    f32 r;
    if (p != D_00566840 && *(s32 *)(s + 4) != 0 && *(f32 *)(p + 0x7C) != 0.0f) {
        r = 0.0f;
        t = *(f32 *)(p + 0xA4) / a->h10;
        if (!(t > 1.0f)) r = 1.0f - t;
        if (p[0x8F]) {
            sceVu0CopyMatrix((s32)m, p);
        } else {
            u8 *q;
            sceVu0UnitMatrix(m);
            q = D_005566A0;
            m[12] = *(f32 *)(q + 0x30) + *(f32 *)(p + 0x80);
            m[13] = *(f32 *)(q + 0x34) + *(f32 *)(p + 0x84);
            m[14] = *(f32 *)(q + 0x38) + *(f32 *)(p + 0x88);
        }
        m[0] = a->f;
        switch (a->b12) {
        case 1: m[0] = a->f * r; break;
        case 2: m[0] = t * a->f + a->f; break;
        }
        m[5] = a->f;
        switch (a->b13) {
        case 1: m[5] = a->f * r; break;
        case 2: m[5] = t * a->f + a->f; break;
        }
        sceVu0ScaleVector(&m[0], &m[0], a->scale[0]);
        sceVu0ScaleVector(&m[4], &m[4], a->scale[1]);
        sceVu0MulMatrix(m, a->mtx, m);
        it.col = a->col;
        ((u8 *)&it.col)[3] = ((u8 *)&it.col)[3] * *(f32 *)(p + 0x7C) * r;
        it.w0 = *(s32 *)(s + 4);
        it.w4 = s + 8;
        sprite_anim_step_00272250(&it);
        it.h12 = flags;
        it.w20 = m;
        it.w2C = 0;
        it.w18 = 0;
        it.h1C = 0;
        it.h1E = 0;
        sprite_anim_draw_002722F0(&it);
    }
}

void ppp_lensflare_flash_reset_002732F8(s32 *arg0) {
    arg0[1] = 0;
    arg0[0] = (s32)D_00566840;
}

void ppp_trail_segment_list_set_flags_00273310(u8 *a0, s32 a1) {
    u8 *p = *(u8 **)(a0 + 0x18);
    a1 |= 8;
    while (p != 0) { *(s32 *)(p + 0xC) = 0;
    *(u16 *)(p + 0x3E) |= a1;
    p = *(u8 **)(p + 8);
    };
}

typedef union { u64 d[2]; u32 w[4]; u128 q; u8 b[16]; } G_00273F60;
typedef struct { G_00273F60 *x0; u8 *x4; s32 x8; s32 xC; s32 x10; s32 x14; u64 *x18; s32 x1C; u64 *x20; s32 x24; s32 x28; s32 x2C; u8 *x30; u8 *x34; } W_00273F60;
typedef struct { u8 pad[0x34]; u16 x34; u16 x36; u16 x38; u16 x3A; u16 x3C; u16 x3E; } N_00273F60;

extern Q16 D_00382B20[];
extern u128 D_00382B50[];
extern struct { s32 x, y; } D_00577150;

s32 ppp_trail_build_packet_00273F60(S_002752A8 *a) {
    struct { W_00273F60 *w; s32 pad[3]; } L;
    W_00273F60 *w;
    N_00273F60 *n;
    G_00273F60 *p;
    u8 *q;

    /* GNU nested functions: they reach L through the static chain ($2), as in the original. */
    void ppp_trail_draw_first_quad_00273348(void) {
        __asm__ volatile(
            ".set noreorder\n\t"
            "ori $2, $0, 0x8000\n\t"
            "ctc2.ni $2, $vi5\n\t"
            "lw $5, 0x14(%1)\n\t"
            "lw $7, 0x4(%1)\n\t"
            "lw $8, 0x0(%1)\n\t"
            "lq $9, 0x20(%0)\n\t"
            "lqc2 $vf31, 0x10($7)\n\t"
            ".word 0x4A2AFFDA\n\t" /* vmulz.w $vf31, $vf31, $vf10z */
            ".word 0x4A3F0547\n\t" /* vsubw.w $vf21, $vf0, $vf31w */
            ".word 0x4BEB09BC\n\t" /* vmulax.xyzw ACC, $vf1, $vf11x */
            ".word 0x4BEB10BD\n\t" /* vmadday.xyzw ACC, $vf2, $vf11y */
            ".word 0x4BEB18BE\n\t" /* vmaddaz.xyzw ACC, $vf3, $vf11z */
            ".word 0x4BEB22CB\n\t" /* vmaddw.xyzw $vf11, $vf4, $vf11w */
            ".word 0x4BEB03BC\n\t" /* vdiv Q, $vf0w, $vf11w */
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            ".word 0x4BC05ADC\n\t" /* vmulq.xyz $vf11, $vf11, Q */
            ".word 0x4BF134AA\n\t" /* vmul.xyzw $vf18, $vf6, $vf17 */
            ".word 0x4B9F597D\n\t" /* vftoi4.xy $vf31, $vf11 */
            ".word 0x4A7F597C\n\t" /* vftoi0.zw $vf31, $vf11 */
            "ctc2.ni $0, $vi16\n\t"
            ".word 0x4BA0582C\n\t" /* vsub.xyw $vf0, $vf11, $vf0 */
            ".word 0x4B8B502C\n\t" /* vsub.xy $vf0, $vf10, $vf11 */
            "sq $9, 0x0($8)\n\t"
            ".word 0x4BDA917C\n\t" /* vftoi0.xyz $vf26, $vf18 */
            "vnop\n\t"
            "sqc2 $vf26, 0x10($8)\n\t"
            "vnop\n\t"
            "cfc2.ni $3, $vi16\n\t"
            "andi $2, $3, 0xC0\n\t"
            ".set noreorder\n\t"
            "beqz $2, 1f\n\t"
            "nop\n\t"
            "dsll $3, $2, 4\n\t"
            "1:\n\t"
            "sqc2 $vf31, 0x20($8)\n\t"
            ".word 0x4BEC09BC\n\t" /* vmulax.xyzw ACC, $vf1, $vf12x */
            ".word 0x4BEC10BD\n\t" /* vmadday.xyzw ACC, $vf2, $vf12y */
            ".word 0x4BEC18BE\n\t" /* vmaddaz.xyzw ACC, $vf3, $vf12z */
            ".word 0x4BEC230B\n\t" /* vmaddw.xyzw $vf12, $vf4, $vf12w */
            ".word 0x4BEC03BC\n\t" /* vdiv Q, $vf0w, $vf12w */
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            ".word 0x4BC0631C\n\t" /* vmulq.xyz $vf12, $vf12, Q */
            "ctc2.ni $0, $vi16\n\t"
            ".word 0x4BA0602C\n\t" /* vsub.xyw $vf0, $vf12, $vf0 */
            ".word 0x4B8C502C\n\t" /* vsub.xy $vf0, $vf10, $vf12 */
            "vnop\n\t"
            ".word 0x4A800560\n\t" /* vaddq.y $vf21, $vf0, Q */
            "vnop\n\t"
            ".word 0x4BF4633C\n\t" /* vmove.xyzw $vf20, $vf12 */
            "vnop\n\t"
            "cfc2.ni $2, $vi16\n\t"
            "andi $2, $2, 0xC0\n\t"
            ".set noreorder\n\t"
            "or $3, $3, $2\n\t"
            ".word 0x4B8B67EC\n\t" /* vsub.xy $vf31, $vf12, $vf11 */
            ".word 0x4B9FFFAA\n\t" /* vmul.xy $vf30, $vf31, $vf31 */
            ".word 0x4B1EF781\n\t" /* vaddy.x $vf30, $vf30, $vf30y */
            ".word 0x4A1E03BD\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            ".word 0x4B0007A0\n\t" /* vaddq.x $vf30, $vf0, Q */
            ".word 0x4A7E03BC\n\t" /* vdiv Q, $vf0w, $vf30x */
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            ".word 0x4B80FB9C\n\t" /* vmulq.xy $vf14, $vf31, Q */
            ".word 0x4BF134AA\n\t" /* vmul.xyzw $vf18, $vf6, $vf17 */
            ".word 0x4BF9917C\n\t" /* vftoi0.xyzw $vf25, $vf18 */
            ".word 0x4BE937E8\n\t" /* vadd.xyzw $vf31, $vf6, $vf9 */
            ".word 0x4BE0FFD0\n\t" /* vmaxx.xyzw $vf31, $vf31, $vf0x */
            ".word 0x4BE7F996\n\t" /* vminiz.xyzw $vf6, $vf31, $vf7z */
            ".word 0x4BF134AA\n\t" /* vmul.xyzw $vf18, $vf6, $vf17 */
            ".word 0x4BF8917C\n\t" /* vftoi0.xyzw $vf24, $vf18 */
            "lqc2 $vf31, 0x0($7)\n\t"
            ".word 0x4BFF09BC\n\t" /* vmulax.xyzw ACC, $vf1, $vf31x */
            ".word 0x4BFF10BD\n\t" /* vmadday.xyzw ACC, $vf2, $vf31y */
            ".word 0x4BFF18BE\n\t" /* vmaddaz.xyzw ACC, $vf3, $vf31z */
            ".word 0x4BFF234B\n\t" /* vmaddw.xyzw $vf13, $vf4, $vf31w */
            ".word 0x4BED03BC\n\t" /* vdiv Q, $vf0w, $vf13w */
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            ".word 0x4BC06B5C\n\t" /* vmulq.xyz $vf13, $vf13, Q */
            "ctc2.ni $0, $vi16\n\t"
            ".word 0x4BA0682C\n\t" /* vsub.xyw $vf0, $vf13, $vf0 */
            ".word 0x4B8D502C\n\t" /* vsub.xy $vf0, $vf10, $vf13 */
            "vnop\n\t"
            ".word 0x4A400560\n\t" /* vaddq.z $vf21, $vf0, Q */
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $2, $vi16\n\t"
            "andi $2, $2, 0xC0\n\t"
            ".set noreorder\n\t"
            "dsrl $2, $2, 4\n\t"
            "or $3, $3, $2\n\t"
            ".word 0x4B8C6FEC\n\t" /* vsub.xy $vf31, $vf13, $vf12 */
            ".word 0x4B9FFDEA\n\t" /* vmul.xy $vf23, $vf31, $vf31 */
            ".word 0x4B17BDC1\n\t" /* vaddy.x $vf23, $vf23, $vf23y */
            ".word 0x4A1703BD\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            ".word 0x4B0005E0\n\t" /* vaddq.x $vf23, $vf0, Q */
            ".word 0x4A7703BC\n\t" /* vdiv Q, $vf0w, $vf23x */
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            ".word 0x4B80FF5C\n\t" /* vmulq.xy $vf29, $vf31, Q */
            ".word 0x4B10AFC3\n\t" /* vaddw.x $vf31, $vf21, $vf16w */
            ".word 0x4B00FD50\n\t" /* vmaxx.x $vf21, $vf31, $vf0x */
            ".word 0x4B9D77E8\n\t" /* vadd.xy $vf31, $vf14, $vf29 */
            ".word 0x4B9FFDEA\n\t" /* vmul.xy $vf23, $vf31, $vf31 */
            ".word 0x4B17BDC1\n\t" /* vaddy.x $vf23, $vf23, $vf23y */
            ".word 0x4A1703BD\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            ".word 0x4B0005E0\n\t" /* vaddq.x $vf23, $vf0, Q */
            ".word 0x4A7703BC\n\t" /* vdiv Q, $vf0w, $vf23x */
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            ".word 0x4B80FFDC\n\t" /* vmulq.xy $vf31, $vf31, Q */
            ".word 0x4BFEFB3D\n\t" /* vmr32.xyzw $vf30, $vf31 */
            ".word 0x4A9F8798\n\t" /* vmulx.y $vf30, $vf16, $vf31x */
            ".word 0x4B95F798\n\t" /* vmulx.xy $vf30, $vf30, $vf21x */
            ".word 0x4B95F79B\n\t" /* vmulw.xy $vf30, $vf30, $vf21w */
            ".word 0x4B95F799\n\t" /* vmuly.xy $vf30, $vf30, $vf21y */
            ".word 0x4B07F798\n\t" /* vmulx.x $vf30, $vf30, $vf7x */
            ".word 0x4A87F799\n\t" /* vmuly.y $vf30, $vf30, $vf7y */
            ".word 0x4B8EEB3C\n\t" /* vmove.xy $vf14, $vf29 */
            ".word 0x4A950542\n\t" /* vaddz.y $vf21, $vf0, $vf21z */
            ".word 0x4B9E6528\n\t" /* vadd.xy $vf20, $vf12, $vf30 */
            ".word 0x4B9FA17D\n\t" /* vftoi4.xy $vf31, $vf20 */
            ".word 0x4A7FA17C\n\t" /* vftoi0.zw $vf31, $vf20 */
            "ctc2.ni $0, $vi16\n\t"
            ".word 0x4BA0A02C\n\t" /* vsub.xyw $vf0, $vf20, $vf0 */
            ".word 0x4B94502C\n\t" /* vsub.xy $vf0, $vf10, $vf20 */
            "vnop\n\t"
            ".word 0x4BDAC33C\n\t" /* vmove.xyz $vf26, $vf24 */
            "sqc2 $vf26, 0x30($8)\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $2, $vi16\n\t"
            "andi $2, $2, 0xC0\n\t"
            ".set noreorder\n\t"
            "or $3, $3, $2\n\t"
            "beqz $3, 2f\n\t"
            "nop\n\t"
            "vnop\n\t"
            ".word 0x4A3F2BFD\n\t" /* vmfir.w $vf31, $vi5 */
            "2:\n\t"
            "sqc2 $vf31, 0x40($8)\n\t"
            ".word 0x4B8FF33C\n\t" /* vmove.xy $vf15, $vf30 */
            ".word 0x4B87F6DB\n\t" /* vmulw.xy $vf27, $vf30, $vf7w */
            ".word 0x4B9B6528\n\t" /* vadd.xy $vf20, $vf12, $vf27 */
            ".word 0x4B9FA17D\n\t" /* vftoi4.xy $vf31, $vf20 */
            ".word 0x4A7FA17C\n\t" /* vftoi0.zw $vf31, $vf20 */
            "ctc2.ni $0, $vi16\n\t"
            ".word 0x4BA0A02C\n\t" /* vsub.xyw $vf0, $vf20, $vf0 */
            ".word 0x4B94502C\n\t" /* vsub.xy $vf0, $vf10, $vf20 */
            "sqc2 $vf24, 0x50($8)\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $2, $vi16\n\t"
            "andi $2, $2, 0xC0\n\t"
            ".set noreorder\n\t"
            "or $3, $3, $2\n\t"
            "beqz $3, 3f\n\t"
            "nop\n\t"
            "vnop\n\t"
            ".word 0x4A3F2BFD\n\t" /* vmfir.w $vf31, $vi5 */
            "3:\n\t"
            "sqc2 $vf31, 0x60($8)\n\t"
            ".word 0x4BE82FE8\n\t" /* vadd.xyzw $vf31, $vf5, $vf8 */
            ".word 0x4BE0FFD0\n\t" /* vmaxx.xyzw $vf31, $vf31, $vf0x */
            ".word 0x4BE7F956\n\t" /* vminiz.xyzw $vf5, $vf31, $vf7z */
            ".word 0x4BF12CAA\n\t" /* vmul.xyzw $vf18, $vf5, $vf17 */
            ".word 0x4BFD917C\n\t" /* vftoi0.xyzw $vf29, $vf18 */
            ".word 0x4B9F617D\n\t" /* vftoi4.xy $vf31, $vf12 */
            ".word 0x4A7F617C\n\t" /* vftoi0.zw $vf31, $vf12 */
            "ctc2.ni $0, $vi16\n\t"
            ".word 0x4BA0602C\n\t" /* vsub.xyw $vf0, $vf12, $vf0 */
            ".word 0x4B8C502C\n\t" /* vsub.xy $vf0, $vf10, $vf12 */
            "sqc2 $vf29, 0x70($8)\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $2, $vi16\n\t"
            "andi $2, $2, 0xC0\n\t"
            ".set noreorder\n\t"
            "or $3, $3, $2\n\t"
            "beqz $3, 4f\n\t"
            "nop\n\t"
            "vnop\n\t"
            ".word 0x4A3F2BFD\n\t" /* vmfir.w $vf31, $vi5 */
            "4:\n\t"
            "sqc2 $vf31, 0x80($8)\n\t"
            ".word 0x4BF0F6D9\n\t" /* vmuly.xyzw $vf27, $vf30, $vf16y */
            ".word 0x4BE7DF5B\n\t" /* vmulw.xyzw $vf29, $vf27, $vf7w */
            ".word 0x4B9D6528\n\t" /* vadd.xy $vf20, $vf12, $vf29 */
            ".word 0x4B9FA17D\n\t" /* vftoi4.xy $vf31, $vf20 */
            ".word 0x4A7FA17C\n\t" /* vftoi0.zw $vf31, $vf20 */
            "ctc2.ni $0, $vi16\n\t"
            ".word 0x4BA0A02C\n\t" /* vsub.xyw $vf0, $vf20, $vf0 */
            ".word 0x4B94502C\n\t" /* vsub.xy $vf0, $vf10, $vf20 */
            "sqc2 $vf24, 0x90($8)\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $2, $vi16\n\t"
            "andi $2, $2, 0xC0\n\t"
            ".set noreorder\n\t"
            "or $3, $3, $2\n\t"
            "beqz $3, 5f\n\t"
            "nop\n\t"
            "vnop\n\t"
            ".word 0x4A3F2BFD\n\t" /* vmfir.w $vf31, $vi5 */
            "5:\n\t"
            "sqc2 $vf31, 0xA0($8)\n\t"
            ".word 0x4B9B6528\n\t" /* vadd.xy $vf20, $vf12, $vf27 */
            ".word 0x4B9FA17D\n\t" /* vftoi4.xy $vf31, $vf20 */
            ".word 0x4A7FA17C\n\t" /* vftoi0.zw $vf31, $vf20 */
            "ctc2.ni $0, $vi16\n\t"
            ".word 0x4BA0A02C\n\t" /* vsub.xyw $vf0, $vf20, $vf0 */
            ".word 0x4B94502C\n\t" /* vsub.xy $vf0, $vf10, $vf20 */
            ".word 0x4BDAC33C\n\t" /* vmove.xyz $vf26, $vf24 */
            "sqc2 $vf26, 0xB0($8)\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $2, $vi16\n\t"
            "andi $2, $2, 0xC0\n\t"
            ".set noreorder\n\t"
            "or $3, $3, $2\n\t"
            "beqz $3, 6f\n\t"
            "nop\n\t"
            "vnop\n\t"
            ".word 0x4A3F2BFD\n\t" /* vmfir.w $vf31, $vi5 */
            "6:\n\t"
            "sqc2 $vf31, 0xC0($8)\n\t"
            ".word 0x4BEB633C\n\t" /* vmove.xyzw $vf11, $vf12 */
            ".word 0x4BEC6B3C\n\t" /* vmove.xyzw $vf12, $vf13 */
            "addi $8, $8, 0xD0\n\t"
            "add $7, $7, $5\n\t"
            "sw $3, 0x38(%1)\n\t"
            "sw $7, 0x4(%1)\n\t"
            "sw $8, 0x0(%1)\n\t"
            "lw $10, 0x1C(%1)\n\t"
            "addiu $10, $10, -0x1\n\t"
            ".set reorder\n\t"
            "sw $10, 0x1C(%1)\n\t"
            : : "r"(D_00382B20), "r"(L.w)
            : "$2", "$3", "$5", "$6", "$7", "$8", "$9", "$10", "memory");
    }

    void ppp_trail_draw_quads_002737B0(void) {
        __asm__ volatile(
            ".set noreorder\n\t"
            "ori $2, $0, 0x8000\n\t"
            "ctc2.ni $2, $vi5\n\t"
            "lw $5, 0x14(%1)\n\t"
            "lw $7, 0x4(%1)\n\t"
            "lq $9, 0x10(%0)\n\t"
            "lw $8, 0x0(%1)\n\t"
            "lw $3, 0x38(%1)\n\t"
            "lw $6, 0x1C(%1)\n\t"
            "blez $6, 12f\n\t"
            "nop\n\t"
            "1:\n\t"
            ".word 0x4BF35B3C\n\t" /* vmove.xyzw $vf19, $vf11 */
            ".word 0x4BF4633C\n\t" /* vmove.xyzw $vf20, $vf12 */
            "andi $3, $3, 0xCCC\n\t"
            "dsll $3, $3, 4\n\t"
            "lqc2 $vf31, 0x10($7)\n\t"
            ".word 0x4A2AFFDA\n\t" /* vmulz.w $vf31, $vf31, $vf10z */
            ".word 0x4A3F0547\n\t" /* vsubw.w $vf21, $vf0, $vf31w */
            "lqc2 $vf13, 0x0($7)\n\t"
            ".word 0x4BED09BC\n\t" /* vmulax.xyzw ACC, $vf1, $vf13x */
            ".word 0x4BED10BD\n\t" /* vmadday.xyzw ACC, $vf2, $vf13y */
            ".word 0x4BED18BE\n\t" /* vmaddaz.xyzw ACC, $vf3, $vf13z */
            ".word 0x4BED234B\n\t" /* vmaddw.xyzw $vf13, $vf4, $vf13w */
            ".word 0x4BED03BC\n\t" /* vdiv Q, $vf0w, $vf13w */
            ".word 0x4BF134AA\n\t" /* vmul.xyzw $vf18, $vf6, $vf17 */
            ".word 0x4BF9917C\n\t" /* vftoi0.xyzw $vf25, $vf18 */
            ".word 0x4BE937E8\n\t" /* vadd.xyzw $vf31, $vf6, $vf9 */
            ".word 0x4BE0FFD0\n\t" /* vmaxx.xyzw $vf31, $vf31, $vf0x */
            ".word 0x4BE7F996\n\t" /* vminiz.xyzw $vf6, $vf31, $vf7z */
            "sq $9, 0x0($8)\n\t"
            ".word 0x4BF134AA\n\t" /* vmul.xyzw $vf18, $vf6, $vf17 */
            ".word 0x4BF8917C\n\t" /* vftoi0.xyzw $vf24, $vf18 */
            ".word 0x4BC06B5C\n\t" /* vmulq.xyz $vf13, $vf13, Q */
            "ctc2.ni $0, $vi16\n\t"
            ".word 0x4BA0682C\n\t" /* vsub.xyw $vf0, $vf13, $vf0 */
            ".word 0x4B8D502C\n\t" /* vsub.xy $vf0, $vf10, $vf13 */
            ".word 0x4A400560\n\t" /* vaddq.z $vf21, $vf0, Q */
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $2, $vi16\n\t"
            "andi $2, $2, 0xC0\n\t"
            ".set noreorder\n\t"
            "dsrl $2, $2, 4\n\t"
            "or $3, $3, $2\n\t"
            ".word 0x4B8C6FEC\n\t" /* vsub.xy $vf31, $vf13, $vf12 */
            ".word 0x4B9FFDEA\n\t" /* vmul.xy $vf23, $vf31, $vf31 */
            ".word 0x4B17BDC1\n\t" /* vaddy.x $vf23, $vf23, $vf23y */
            ".word 0x4A1703BD\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            ".word 0x4B0005E0\n\t" /* vaddq.x $vf23, $vf0, Q */
            ".word 0x4A7703BC\n\t" /* vdiv Q, $vf0w, $vf23x */
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            ".word 0x4B80FF5C\n\t" /* vmulq.xy $vf29, $vf31, Q */
            ".word 0x4B9D77E8\n\t" /* vadd.xy $vf31, $vf14, $vf29 */
            ".word 0x4B9FFDEA\n\t" /* vmul.xy $vf23, $vf31, $vf31 */
            ".word 0x4B17BDC1\n\t" /* vaddy.x $vf23, $vf23, $vf23y */
            ".word 0x4A1703BD\n\t"
            ".word 0x4B8EEB3C\n\t" /* vmove.xy $vf14, $vf29 */
            "vnop\n\t"
            ".word 0x4B953F58\n\t" /* vmulx.xy $vf29, $vf7, $vf21x */
            "vnop\n\t"
            ".word 0x4B95EF5B\n\t" /* vmulw.xy $vf29, $vf29, $vf21w */
            "vnop\n\t"
            ".word 0x4B0005E0\n\t" /* vaddq.x $vf23, $vf0, Q */
            ".word 0x4A7703BC\n\t" /* vdiv Q, $vf0w, $vf23x */
            ".word 0x4B95EF59\n\t" /* vmuly.xy $vf29, $vf29, $vf21y */
            ".word 0x4A950542\n\t" /* vaddz.y $vf21, $vf0, $vf21z */
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            ".word 0x4B80FFDC\n\t" /* vmulq.xy $vf31, $vf31, Q */
            ".word 0x4BFEFB3D\n\t" /* vmr32.xyzw $vf30, $vf31 */
            ".word 0x4A9F8798\n\t" /* vmulx.y $vf30, $vf16, $vf31x */
            ".word 0x4B9DF7AA\n\t" /* vmul.xy $vf30, $vf30, $vf29 */
            ".word 0x4B8F5CE8\n\t" /* vadd.xy $vf19, $vf11, $vf15 */
            ".word 0x4B9F997D\n\t" /* vftoi4.xy $vf31, $vf19 */
            ".word 0x4A7F997C\n\t" /* vftoi0.zw $vf31, $vf19 */
            "ctc2.ni $0, $vi16\n\t"
            ".word 0x4BA0982C\n\t" /* vsub.xyw $vf0, $vf19, $vf0 */
            ".word 0x4B93502C\n\t" /* vsub.xy $vf0, $vf10, $vf19 */
            "vnop\n\t"
            ".word 0x4BDACB3C\n\t" /* vmove.xyz $vf26, $vf25 */
            "vnop\n\t"
            "sqc2 $vf26, 0x10($8)\n\t"
            "vnop\n\t"
            "cfc2.ni $2, $vi16\n\t"
            "andi $2, $2, 0xC0\n\t"
            ".set noreorder\n\t"
            "or $3, $3, $2\n\t"
            "beqz $3, 2f\n\t"
            "nop\n\t"
            "vnop\n\t"
            ".word 0x4A3F2BFD\n\t" /* vmfir.w $vf31, $vi5 */
            "2:\n\t"
            "sqc2 $vf31, 0x20($8)\n\t"
            ".word 0x4B9E6528\n\t" /* vadd.xy $vf20, $vf12, $vf30 */
            ".word 0x4B9FA17D\n\t" /* vftoi4.xy $vf31, $vf20 */
            ".word 0x4A7FA17C\n\t" /* vftoi0.zw $vf31, $vf20 */
            "ctc2.ni $0, $vi16\n\t"
            ".word 0x4BA0A02C\n\t" /* vsub.xyw $vf0, $vf20, $vf0 */
            ".word 0x4B94502C\n\t" /* vsub.xy $vf0, $vf10, $vf20 */
            "vnop\n\t"
            ".word 0x4BDAC33C\n\t" /* vmove.xyz $vf26, $vf24 */
            "vnop\n\t"
            "sqc2 $vf26, 0x30($8)\n\t"
            "vnop\n\t"
            "cfc2.ni $2, $vi16\n\t"
            "andi $2, $2, 0xC0\n\t"
            ".set noreorder\n\t"
            "or $3, $3, $2\n\t"
            "beqz $3, 3f\n\t"
            "nop\n\t"
            "vnop\n\t"
            ".word 0x4A3F2BFD\n\t" /* vmfir.w $vf31, $vi5 */
            "3:\n\t"
            "sqc2 $vf31, 0x40($8)\n\t"
            ".word 0x4B877F5B\n\t" /* vmulw.xy $vf29, $vf15, $vf7w */
            ".word 0x4B907F19\n\t" /* vmuly.xy $vf28, $vf15, $vf16y */
            ".word 0x4B8FF33C\n\t" /* vmove.xy $vf15, $vf30 */
            ".word 0x4B87F6DB\n\t" /* vmulw.xy $vf27, $vf30, $vf7w */
            ".word 0x4B9D5CE8\n\t" /* vadd.xy $vf19, $vf11, $vf29 */
            ".word 0x4B9F997D\n\t" /* vftoi4.xy $vf31, $vf19 */
            ".word 0x4A7F997C\n\t" /* vftoi0.zw $vf31, $vf19 */
            "ctc2.ni $0, $vi16\n\t"
            ".word 0x4BA0982C\n\t" /* vsub.xyw $vf0, $vf19, $vf0 */
            ".word 0x4B93502C\n\t" /* vsub.xy $vf0, $vf10, $vf19 */
            "vnop\n\t"
            "sqc2 $vf25, 0x50($8)\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $2, $vi16\n\t"
            "andi $2, $2, 0xC0\n\t"
            ".set noreorder\n\t"
            "or $3, $3, $2\n\t"
            "beqz $3, 4f\n\t"
            "nop\n\t"
            "vnop\n\t"
            ".word 0x4A3F2BFD\n\t" /* vmfir.w $vf31, $vi5 */
            "4:\n\t"
            "sqc2 $vf31, 0x60($8)\n\t"
            ".word 0x4B9B6528\n\t" /* vadd.xy $vf20, $vf12, $vf27 */
            ".word 0x4B9FA17D\n\t" /* vftoi4.xy $vf31, $vf20 */
            ".word 0x4A7FA17C\n\t" /* vftoi0.zw $vf31, $vf20 */
            "ctc2.ni $0, $vi16\n\t"
            ".word 0x4BA0A02C\n\t" /* vsub.xyw $vf0, $vf20, $vf0 */
            ".word 0x4B94502C\n\t" /* vsub.xy $vf0, $vf10, $vf20 */
            "vnop\n\t"
            "sqc2 $vf24, 0x70($8)\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $2, $vi16\n\t"
            "andi $2, $2, 0xC0\n\t"
            ".set noreorder\n\t"
            "or $3, $3, $2\n\t"
            "beqz $3, 5f\n\t"
            "nop\n\t"
            "vnop\n\t"
            ".word 0x4A3F2BFD\n\t" /* vmfir.w $vf31, $vi5 */
            "5:\n\t"
            "sqc2 $vf31, 0x80($8)\n\t"
            ".word 0x4BF12CAA\n\t" /* vmul.xyzw $vf18, $vf5, $vf17 */
            ".word 0x4BFB917C\n\t" /* vftoi0.xyzw $vf27, $vf18 */
            ".word 0x4BE82FE8\n\t" /* vadd.xyzw $vf31, $vf5, $vf8 */
            ".word 0x4BE0FF50\n\t" /* vmaxx.xyzw $vf29, $vf31, $vf0x */
            ".word 0x4BE7E956\n\t" /* vminiz.xyzw $vf5, $vf29, $vf7z */
            ".word 0x4BF12CAA\n\t" /* vmul.xyzw $vf18, $vf5, $vf17 */
            ".word 0x4BFD917C\n\t" /* vftoi0.xyzw $vf29, $vf18 */
            ".word 0x4B9F597D\n\t" /* vftoi4.xy $vf31, $vf11 */
            ".word 0x4A7F597C\n\t" /* vftoi0.zw $vf31, $vf11 */
            "ctc2.ni $0, $vi16\n\t"
            ".word 0x4BA0582C\n\t" /* vsub.xyw $vf0, $vf11, $vf0 */
            ".word 0x4B8B502C\n\t" /* vsub.xy $vf0, $vf10, $vf11 */
            "vnop\n\t"
            "sqc2 $vf27, 0x90($8)\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $2, $vi16\n\t"
            "andi $2, $2, 0xC0\n\t"
            ".set noreorder\n\t"
            "or $3, $3, $2\n\t"
            "beqz $3, 6f\n\t"
            "nop\n\t"
            "vnop\n\t"
            ".word 0x4A3F2BFD\n\t" /* vmfir.w $vf31, $vi5 */
            "6:\n\t"
            "sqc2 $vf31, 0xA0($8)\n\t"
            ".word 0x4B9F617D\n\t" /* vftoi4.xy $vf31, $vf12 */
            ".word 0x4A7F617C\n\t" /* vftoi0.zw $vf31, $vf12 */
            "ctc2.ni $0, $vi16\n\t"
            ".word 0x4BA0602C\n\t" /* vsub.xyw $vf0, $vf12, $vf0 */
            ".word 0x4B8C502C\n\t" /* vsub.xy $vf0, $vf10, $vf12 */
            "vnop\n\t"
            "sqc2 $vf29, 0xB0($8)\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $2, $vi16\n\t"
            "andi $2, $2, 0xC0\n\t"
            ".set noreorder\n\t"
            "or $3, $3, $2\n\t"
            "beqz $3, 7f\n\t"
            "nop\n\t"
            "vnop\n\t"
            ".word 0x4A3F2BFD\n\t" /* vmfir.w $vf31, $vi5 */
            "7:\n\t"
            "sqc2 $vf31, 0xC0($8)\n\t"
            ".word 0x4B90F6D9\n\t" /* vmuly.xy $vf27, $vf30, $vf16y */
            ".word 0x4B87E79B\n\t" /* vmulw.xy $vf30, $vf28, $vf7w */
            ".word 0x4B87DF5B\n\t" /* vmulw.xy $vf29, $vf27, $vf7w */
            ".word 0x4B9E5CE8\n\t" /* vadd.xy $vf19, $vf11, $vf30 */
            ".word 0x4B9F997D\n\t" /* vftoi4.xy $vf31, $vf19 */
            ".word 0x4A7F997C\n\t" /* vftoi0.zw $vf31, $vf19 */
            "ctc2.ni $0, $vi16\n\t"
            ".word 0x4BA0982C\n\t" /* vsub.xyw $vf0, $vf19, $vf0 */
            ".word 0x4B93502C\n\t" /* vsub.xy $vf0, $vf10, $vf19 */
            "vnop\n\t"
            "sqc2 $vf25, 0xD0($8)\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $2, $vi16\n\t"
            "andi $2, $2, 0xC0\n\t"
            ".set noreorder\n\t"
            "or $3, $3, $2\n\t"
            "beqz $3, 8f\n\t"
            "nop\n\t"
            "vnop\n\t"
            ".word 0x4A3F2BFD\n\t" /* vmfir.w $vf31, $vi5 */
            "8:\n\t"
            "sqc2 $vf31, 0xE0($8)\n\t"
            ".word 0x4B9D6528\n\t" /* vadd.xy $vf20, $vf12, $vf29 */
            ".word 0x4B9FA17D\n\t" /* vftoi4.xy $vf31, $vf20 */
            ".word 0x4A7FA17C\n\t" /* vftoi0.zw $vf31, $vf20 */
            "ctc2.ni $0, $vi16\n\t"
            ".word 0x4BA0A02C\n\t" /* vsub.xyw $vf0, $vf20, $vf0 */
            ".word 0x4B94502C\n\t" /* vsub.xy $vf0, $vf10, $vf20 */
            "vnop\n\t"
            "sqc2 $vf24, 0xF0($8)\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $2, $vi16\n\t"
            "andi $2, $2, 0xC0\n\t"
            ".set noreorder\n\t"
            "or $3, $3, $2\n\t"
            "beqz $3, 9f\n\t"
            "nop\n\t"
            "vnop\n\t"
            ".word 0x4A3F2BFD\n\t" /* vmfir.w $vf31, $vi5 */
            "9:\n\t"
            "sqc2 $vf31, 0x100($8)\n\t"
            ".word 0x4B9C5CE8\n\t" /* vadd.xy $vf19, $vf11, $vf28 */
            ".word 0x4B9F997D\n\t" /* vftoi4.xy $vf31, $vf19 */
            ".word 0x4A7F997C\n\t" /* vftoi0.zw $vf31, $vf19 */
            "ctc2.ni $0, $vi16\n\t"
            ".word 0x4BA0982C\n\t" /* vsub.xyw $vf0, $vf19, $vf0 */
            ".word 0x4B93502C\n\t" /* vsub.xy $vf0, $vf10, $vf19 */
            "vnop\n\t"
            ".word 0x4BDACB3C\n\t" /* vmove.xyz $vf26, $vf25 */
            "vnop\n\t"
            "sqc2 $vf26, 0x110($8)\n\t"
            "vnop\n\t"
            "cfc2.ni $2, $vi16\n\t"
            "andi $2, $2, 0xC0\n\t"
            ".set noreorder\n\t"
            "or $3, $3, $2\n\t"
            "beqz $3, 10f\n\t"
            "nop\n\t"
            "vnop\n\t"
            ".word 0x4A3F2BFD\n\t" /* vmfir.w $vf31, $vi5 */
            "10:\n\t"
            "sqc2 $vf31, 0x120($8)\n\t"
            ".word 0x4B9B6528\n\t" /* vadd.xy $vf20, $vf12, $vf27 */
            ".word 0x4B9FA17D\n\t" /* vftoi4.xy $vf31, $vf20 */
            ".word 0x4A7FA17C\n\t" /* vftoi0.zw $vf31, $vf20 */
            "ctc2.ni $0, $vi16\n\t"
            ".word 0x4BA0A02C\n\t" /* vsub.xyw $vf0, $vf20, $vf0 */
            ".word 0x4B94502C\n\t" /* vsub.xy $vf0, $vf10, $vf20 */
            "vnop\n\t"
            ".word 0x4BDAC33C\n\t" /* vmove.xyz $vf26, $vf24 */
            "vnop\n\t"
            "sqc2 $vf26, 0x130($8)\n\t"
            "vnop\n\t"
            "cfc2.ni $2, $vi16\n\t"
            "andi $2, $2, 0xC0\n\t"
            ".set noreorder\n\t"
            "or $3, $3, $2\n\t"
            "beqz $3, 11f\n\t"
            "nop\n\t"
            "vnop\n\t"
            ".word 0x4A3F2BFD\n\t" /* vmfir.w $vf31, $vi5 */
            "11:\n\t"
            "sqc2 $vf31, 0x140($8)\n\t"
            ".word 0x4BEB633C\n\t" /* vmove.xyzw $vf11, $vf12 */
            ".word 0x4BEC6B3C\n\t" /* vmove.xyzw $vf12, $vf13 */
            "addi $8, $8, 0x150\n\t"
            "add $7, $7, $5\n\t"
            "addi $6, $6, -0x1\n\t"
            "bgtz $6, 1b\n\t"
            "nop\n\t"
            "vnop\n\t"
            "12:\n\t"
            "sw $3, 0x38(%1)\n\t"
            "sw $8, 0x0(%1)\n\t"
            "sw $6, 0x1C(%1)\n\t"
            ".set reorder\n\t"
            "sw $7, 0x4(%1)\n\t"
            : : "r"(D_00382B20), "r"(L.w)
            : "$2", "$3", "$5", "$6", "$7", "$8", "$9", "memory");
    }

    void ppp_trail_draw_end_quad_00273C78(void) {
        *(W_00273F60 **)&L.w->x20 = (W_00273F60 *)L.w->x0; /* aliases L.w in the original */
        __asm__ volatile(
            ".set noreorder\n\t"
            "ori $2, $0, 0x8000\n\t"
            "ctc2.ni $2, $vi5\n\t"
            "lw $5, 0x14(%1)\n\t"
            "lw $7, 0x4(%1)\n\t"
            "lw $8, 0x0(%1)\n\t"
            "lq $9, 0x20(%0)\n\t"
            "lw $3, 0x38(%1)\n\t"
            ".word 0x4BF134AA\n\t" /* vmul.xyzw $vf18, $vf6, $vf17 */
            ".word 0x4B9F617D\n\t" /* vftoi4.xy $vf31, $vf12 */
            ".word 0x4A7F617C\n\t" /* vftoi0.zw $vf31, $vf12 */
            "ctc2.ni $0, $vi16\n\t"
            ".word 0x4BA0602C\n\t" /* vsub.xyw $vf0, $vf12, $vf0 */
            ".word 0x4B8C502C\n\t" /* vsub.xy $vf0, $vf10, $vf12 */
            "sq $9, 0x0($8)\n\t"
            ".word 0x4BDA917C\n\t" /* vftoi0.xyz $vf26, $vf18 */
            "vnop\n\t"
            "vnop\n\t"
            "sqc2 $vf26, 0x10($8)\n\t"
            "cfc2.ni $2, $vi16\n\t"
            "andi $2, $2, 0xC0\n\t"
            ".set noreorder\n\t"
            "beqz $2, 1f\n\t"
            "or $3, $3, $2\n\t"
            "vnop\n\t"
            ".word 0x4A3F2BFD\n\t" /* vmfir.w $vf31, $vi5 */
            "1:\n\t"
            "sqc2 $vf31, 0x20($8)\n\t"
            ".word 0x4BF134AA\n\t" /* vmul.xyzw $vf18, $vf6, $vf17 */
            ".word 0x4BF9917C\n\t" /* vftoi0.xyzw $vf25, $vf18 */
            ".word 0x4BE937E8\n\t" /* vadd.xyzw $vf31, $vf6, $vf9 */
            ".word 0x4BE0FFD0\n\t" /* vmaxx.xyzw $vf31, $vf31, $vf0x */
            ".word 0x4BE7F996\n\t" /* vminiz.xyzw $vf6, $vf31, $vf7z */
            ".word 0x4BF134AA\n\t" /* vmul.xyzw $vf18, $vf6, $vf17 */
            ".word 0x4BF8917C\n\t" /* vftoi0.xyzw $vf24, $vf18 */
            ".word 0x4B10AFC3\n\t" /* vaddw.x $vf31, $vf21, $vf16w */
            ".word 0x4B00FD50\n\t" /* vmaxx.x $vf21, $vf31, $vf0x */
            ".word 0x4B8EEB3C\n\t" /* vmove.xy $vf14, $vf29 */
            ".word 0x4A950542\n\t" /* vaddz.y $vf21, $vf0, $vf21z */
            ".word 0x4B8F5D28\n\t" /* vadd.xy $vf20, $vf11, $vf15 */
            ".word 0x4B9FA17D\n\t" /* vftoi4.xy $vf31, $vf20 */
            ".word 0x4A7FA17C\n\t" /* vftoi0.zw $vf31, $vf20 */
            "ctc2.ni $0, $vi16\n\t"
            ".word 0x4BA0A02C\n\t" /* vsub.xyw $vf0, $vf20, $vf0 */
            ".word 0x4B94502C\n\t" /* vsub.xy $vf0, $vf10, $vf20 */
            "vnop\n\t"
            ".word 0x4BDAC33C\n\t" /* vmove.xyz $vf26, $vf24 */
            "vnop\n\t"
            "sqc2 $vf26, 0x30($8)\n\t"
            "vnop\n\t"
            "cfc2.ni $2, $vi16\n\t"
            "andi $2, $2, 0xC0\n\t"
            ".set noreorder\n\t"
            "or $3, $3, $2\n\t"
            "beqz $3, 2f\n\t"
            "nop\n\t"
            "vnop\n\t"
            ".word 0x4A3F2BFD\n\t" /* vmfir.w $vf31, $vi5 */
            "2:\n\t"
            "sqc2 $vf31, 0x40($8)\n\t"
            ".word 0x4B877EDB\n\t" /* vmulw.xy $vf27, $vf15, $vf7w */
            ".word 0x4B9B5D28\n\t" /* vadd.xy $vf20, $vf11, $vf27 */
            ".word 0x4B9FA17D\n\t" /* vftoi4.xy $vf31, $vf20 */
            ".word 0x4A7FA17C\n\t" /* vftoi0.zw $vf31, $vf20 */
            "ctc2.ni $0, $vi16\n\t"
            ".word 0x4BA0A02C\n\t" /* vsub.xyw $vf0, $vf20, $vf0 */
            ".word 0x4B94502C\n\t" /* vsub.xy $vf0, $vf10, $vf20 */
            "sqc2 $vf24, 0x50($8)\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $2, $vi16\n\t"
            "andi $2, $2, 0xC0\n\t"
            ".set noreorder\n\t"
            "or $3, $3, $2\n\t"
            "beqz $3, 3f\n\t"
            "nop\n\t"
            "vnop\n\t"
            ".word 0x4A3F2BFD\n\t" /* vmfir.w $vf31, $vi5 */
            "3:\n\t"
            "sqc2 $vf31, 0x60($8)\n\t"
            ".word 0x4BE82FE8\n\t" /* vadd.xyzw $vf31, $vf5, $vf8 */
            ".word 0x4BE0FFD0\n\t" /* vmaxx.xyzw $vf31, $vf31, $vf0x */
            ".word 0x4BE7F956\n\t" /* vminiz.xyzw $vf5, $vf31, $vf7z */
            ".word 0x4BF12CAA\n\t" /* vmul.xyzw $vf18, $vf5, $vf17 */
            ".word 0x4BFD917C\n\t" /* vftoi0.xyzw $vf29, $vf18 */
            ".word 0x4B9F597D\n\t" /* vftoi4.xy $vf31, $vf11 */
            ".word 0x4A7F597C\n\t" /* vftoi0.zw $vf31, $vf11 */
            "ctc2.ni $0, $vi16\n\t"
            ".word 0x4BA0582C\n\t" /* vsub.xyw $vf0, $vf11, $vf0 */
            ".word 0x4B8B502C\n\t" /* vsub.xy $vf0, $vf10, $vf11 */
            "sqc2 $vf29, 0x70($8)\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $2, $vi16\n\t"
            "andi $2, $2, 0xC0\n\t"
            ".set noreorder\n\t"
            "or $3, $3, $2\n\t"
            "beqz $3, 4f\n\t"
            "nop\n\t"
            "vnop\n\t"
            ".word 0x4A3F2BFD\n\t" /* vmfir.w $vf31, $vi5 */
            "4:\n\t"
            "sqc2 $vf31, 0x80($8)\n\t"
            ".word 0x4B907ED9\n\t" /* vmuly.xy $vf27, $vf15, $vf16y */
            ".word 0x4B87DF5B\n\t" /* vmulw.xy $vf29, $vf27, $vf7w */
            ".word 0x4B9D5D28\n\t" /* vadd.xy $vf20, $vf11, $vf29 */
            ".word 0x4B9FA17D\n\t" /* vftoi4.xy $vf31, $vf20 */
            ".word 0x4A7FA17C\n\t" /* vftoi0.zw $vf31, $vf20 */
            "ctc2.ni $0, $vi16\n\t"
            ".word 0x4BA0A02C\n\t" /* vsub.xyw $vf0, $vf20, $vf0 */
            ".word 0x4B94502C\n\t" /* vsub.xy $vf0, $vf10, $vf20 */
            "sqc2 $vf24, 0x90($8)\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $2, $vi16\n\t"
            "andi $2, $2, 0xC0\n\t"
            ".set noreorder\n\t"
            "or $3, $3, $2\n\t"
            "beqz $3, 5f\n\t"
            "nop\n\t"
            "vnop\n\t"
            ".word 0x4A3F2BFD\n\t" /* vmfir.w $vf31, $vi5 */
            "5:\n\t"
            "sqc2 $vf31, 0xA0($8)\n\t"
            ".word 0x4B9B5D28\n\t" /* vadd.xy $vf20, $vf11, $vf27 */
            ".word 0x4B9FA17D\n\t" /* vftoi4.xy $vf31, $vf20 */
            ".word 0x4A7FA17C\n\t" /* vftoi0.zw $vf31, $vf20 */
            "ctc2.ni $0, $vi16\n\t"
            ".word 0x4BA0A02C\n\t" /* vsub.xyw $vf0, $vf20, $vf0 */
            ".word 0x4B94502C\n\t" /* vsub.xy $vf0, $vf10, $vf20 */
            ".word 0x4BDAC33C\n\t" /* vmove.xyz $vf26, $vf24 */
            "sqc2 $vf26, 0xB0($8)\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $2, $vi16\n\t"
            "andi $2, $2, 0xC0\n\t"
            ".set noreorder\n\t"
            "or $3, $3, $2\n\t"
            "beqz $3, 6f\n\t"
            "nop\n\t"
            "vnop\n\t"
            ".word 0x4A3F2BFD\n\t" /* vmfir.w $vf31, $vi5 */
            "6:\n\t"
            "sqc2 $vf31, 0xC0($8)\n\t"
            "sw $7, 0x4(%1)\n\t"
            "sw $8, 0x0(%1)\n\t"
            "lw $4, 0x0(%1)\n\t"
            "addiu $4, $4, 0xD0\n\t"
            ".set reorder\n\t"
            "sw $4, 0x0(%1)\n\t"
            : : "r"(D_00382B20), "r"(L.w)
            : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "memory");
    }

    void ppp_trail_load_point_vf11_00273EE0(void) {
        __asm__ volatile("lqc2 $vf11, 0x0(%0)" : : "r"(L.w->x4));
        *(W_00273F60 **)&L.w->x4 = (W_00273F60 *)(L.w->x4 + L.w->x14); /* aliases L.w in the original */
        L.w->x1C--;
    }

    void ppp_trail_load_point_vf12_00273F20(void) {
        __asm__ volatile("lqc2 $vf12, 0x0(%0)" : : "r"(L.w->x4));
        *(W_00273F60 **)&L.w->x4 = (W_00273F60 *)(L.w->x4 + L.w->x14); /* aliases L.w in the original */
        L.w->x1C--;
    }

    if (((N_00273F60 *)a->x4)->x38 + ((N_00273F60 *)a->x4)->x3C < 3) return 0;
    L.w = (W_00273F60 *)op_spr_alloc(0x40);
    q = a->x8;
    w = L.w;
    w->x18 = (u64 *)q;
    w->x0 = (G_00273F60 *)q;
    *(u8 **)&w->x14 = (u8 *)0x30; /* stored through a pointer type: decides the alias set */ 
    __asm__ volatile(
        "lqc2 $vf1, 0x0(%0)\n\t"
        "lqc2 $vf2, 0x10(%0)\n\t"
        "lqc2 $vf3, 0x20(%0)\n\t"
        "lqc2 $vf4, 0x30(%0)\n\t"
        ".word 0x4A200687\n\t" /* vsubw.w $vf26, $vf0, $vf0w */
        ".word 0x4A800407\n\t" /* vsubw.y $vf16, $vf0, $vf0w */
        "lui $2, (0x437F0000 >> 16)\n\t"
        "qmtc2.ni $2, $vf31\n\t"
        ".word 0x4A5F01C0\n\t" /* vaddx.z $vf7, $vf0, $vf31x */
        "lui $2, (0x45800000 >> 16)\n\t"
        "qmtc2.ni $2, $vf31\n\t"
        ".word 0x4B9F0280\n\t" /* vaddx.xy $vf10, $vf0, $vf31x */
        "lui $2, (0x80000000 >> 16)\n\t"
        "qmtc2.ni $2, $vf31\n\t"
        ".word 0x4A3FD280\n\t" /* vaddx.w $vf10, $vf26, $vf31x */
        "lqc2 $vf31, 0x0(%1)\n\t"
        ".word 0x4B1F0543\n\t" /* vaddw.x $vf21, $vf0, $vf31w */
        "lw $2, 0x0(%1)\n\t"
        "pextlb $2, $0, $2\n\t"
        "pextlh $2, $0, $2\n\t"
        "qmtc2.ni $2, $vf5\n\t"
        ".word 0x4BE5293C\n\t" /* vitof0.xyzw $vf5, $vf5 */
        "lw $2, 0x4(%1)\n\t"
        "pextlb $2, $0, $2\n\t"
        "pextlh $2, $0, $2\n\t"
        "qmtc2.ni $2, $vf6\n\t"
        ".word 0x4BE6313C\n\t" /* vitof0.xyzw $vf6, $vf6 */
        "lqc2 $vf31, 0x10(%1)\n\t"
        ".word 0x4A3FD403\n\t" /* vaddw.w $vf16, $vf26, $vf31w */
        "lw $2, 0x10(%1)\n\t"
        "pextlb $2, $2, $0\n\t"
        "pextlh $2, $2, $0\n\t"
        "psraw $2, $2, 24\n\t"
        "qmtc2.ni $2, $vf8\n\t"
        ".word 0x4BE8413C\n\t" /* vitof0.xyzw $vf8, $vf8 */
        "lw $2, 0x14(%1)\n\t"
        "pextlb $2, $2, $0\n\t"
        "pextlh $2, $2, $0\n\t"
        "psraw $2, $2, 24\n\t"
        "qmtc2.ni $2, $vf9\n\t"
        ".word 0x4BE9493C\n\t" /* vitof0.xyzw $vf9, $vf9 */
        "lqc2 $vf31, 0x30(%1)\n\t"
        ".word 0x4A3FD1C0\n\t" /* vaddx.w $vf7, $vf26, $vf31x */
        ".word 0x4A5F0282\n\t" /* vaddz.z $vf10, $vf0, $vf31z */
        "lw $2, 0x0(%2)\n\t"
        "qmtc2.ni $2, $vf31\n\t"
        ".word 0x4B1F01C0\n\t" /* vaddx.x $vf7, $vf0, $vf31x */
        "lw $2, 0x4(%2)\n\t"
        "qmtc2.ni $2, $vf31\n\t"
        ".word 0x4A9F01C0\n\t" /* vaddx.y $vf7, $vf0, $vf31x */
        "lqc2 $vf17, 0x0(%3)\n\t"
        ".word 0x4BE08C57\n\t" /* vminiw.xyzw $vf17, $vf17, $vf0w */
        ".word 0x4BE08C50" /* vmaxx.xyzw $vf17, $vf17, $vf0x */
        : : "r"(a->x0), "r"(a->xC), "r"(a->x10), "r"(a->x28), "r"(D_00382B20) /* D_00382B20: unused, only reproduces the original */
        : "$2", "memory");
    n = (N_00273F60 *)a->x4;
    if (!(n->x3E & 0x1000)) {
        __asm__ volatile(
            "lqc2 $vf31, 0x30(%0)\n\t"
            ".word 0x4BFF4798\n\t" /* vmulx.xyzw $vf30, $vf8, $vf31x */
            ".word 0x4BE5F7A8\n\t" /* vadd.xyzw $vf30, $vf30, $vf5 */
            ".word 0x4BE7F796\n\t" /* vminiz.xyzw $vf30, $vf30, $vf7z */
            ".word 0x4BE0F150\n\t" /* vmaxx.xyzw $vf5, $vf30, $vf0x */
            ".word 0x4BFF4F98\n\t" /* vmulx.xyzw $vf30, $vf9, $vf31x */
            ".word 0x4BE6F7A8\n\t" /* vadd.xyzw $vf30, $vf30, $vf6 */
            ".word 0x4BE7F796\n\t" /* vminiz.xyzw $vf30, $vf30, $vf7z */
            ".word 0x4BE0F190\n\t" /* vmaxx.xyzw $vf6, $vf30, $vf0x */
            ".word 0x4A3F8798\n\t" /* vmulx.w $vf30, $vf16, $vf31x */
            ".word 0x4B1EAF83\n\t" /* vaddw.x $vf30, $vf21, $vf30w */
            ".word 0x4B00F550" /* vmaxx.x $vf21, $vf30, $vf0x */
            : : "r"(n));
        w->x34 = (u8 *)n + 0x40;
        w->x28 = n->x38;
        w->x2C = n->x3C;
        w->x30 = (u8 *)n + (n->x34 * 0x30 + 0x40);
    } else {
        w->x14 = -0x30;
        w->x30 = (u8 *)n + n->x3C * 0x30 + 0x10;
        w->x2C = n->x38;
        w->x34 = (u8 *)(n->x34 * 0x30 + (s32)((u8 *)n + n->x38 * 0x30)) + 0x10;
        w->x28 = n->x3C;
    }
    w = L.w;
    w->x20 = w->x0;
    *(Q16 *)w->x0 = D_00382B20[0];
    w->x0++;
    w->x0->d[0] = a->x20;
    w->x0->d[1] = 0x47;
    w->x0++;
    w->x0->d[0] = a->x18;
    w->x0->d[1] = 0x42;
    w->x0++;
    if (w->x28 != 0) {
        w->x1C = w->x28;
        w->x4 = w->x30;
        ppp_trail_load_point_vf11_00273EE0();
        if (L.w->x1C == 0) {
            L.w->x4 = L.w->x34;
            L.w->x1C = L.w->x2C;
            goto s2;
        }
        ppp_trail_load_point_vf12_00273F20();
        if (L.w->x1C == 0) {
            L.w->x4 = L.w->x34;
            L.w->x1C = L.w->x2C;
            goto s3;
        }
        ppp_trail_draw_first_quad_00273348();
        L.w->x28--;
        ppp_trail_draw_quads_002737B0();
        if (L.w->x2C == 0) {
            ppp_trail_draw_end_quad_00273C78();
            goto done;
        }
        L.w->x1C = L.w->x2C;
        L.w->x4 = L.w->x34;
        goto s4;
    } else {
        w->x4 = w->x34;
        w->x1C = w->x2C;
        ppp_trail_load_point_vf11_00273EE0();
    s2:
        ppp_trail_load_point_vf12_00273F20();
    s3:
        ppp_trail_draw_first_quad_00273348();
    s4:
        ppp_trail_draw_quads_002737B0();
        ppp_trail_draw_end_quad_00273C78();
    }
done:
    p = L.w->x0;
    a->x14 = (u64 *)p;
    *(u128 *)p = D_00382B50[0];
    a->x8 = (u8 *)(p + 2);
    p[1].q = *(u128 *)&D_00577150;
    op_spr_free(0x40);
    return 1;
}

extern void (*D_00382B10[])(void *, void *, f32);

typedef struct { f32 f0; f32 f1; f32 f2; f32 f3; f32 f4; f32 f5; f32 f6; f32 f7; } F_00274308;

void ppp_trail_update_00274308(void *argp) {
    u128 m[4];
    u128 v0[1];
    u128 v1[1];
    u128 v2[1];
    u128 v3[1];
    F_00274308 f;
    u128 w0[1];
    u128 w1[1];
    u128 w2[1];
    struct S_00275078 s;
    B_00275168 *arg = argp;
    u8 *n = arg->n;
    u8 *node;
    u8 *base;
    s32 end;
    s32 start;
    s32 lim;
    s32 last;
    s32 max;
    s32 mask;
    s32 spawn;
    s32 norm;
    s32 fl;
    f32 pos;
    s32 now;
    s32 over;
    s32 idx;
    u8 *seg;
    u8 *prev;
    s32 i;
    s32 rem;
    s32 r;
    u8 *q;
    u8 *x;
    f32 t;
    f32 g;

    fl = *(u16 *)(n + 0x3E);
    if (fl & 0x800) {
        fl |= 0x40;
        fl &= 0xF7FF;
    }
    if (fl & 8) {
        if (!(fl & 0x20)) {
            fl |= 0x10;
            *(u16 *)(n + 0x3E) = fl;
            return;
        }
        fl &= ~8;
        fl |= 0x100;
    }
    base = n + 0x40;
    pos = *(f32 *)(n + 0x18);
    mask = ((u8 *)arg->c)[0x41];
    start = pos;
    end = *(u16 *)(n + 0x1C);
    max = n[0x37];
    spawn = 0;
    if (mask != 0xFF) spawn = n[0x1E] < ((u8 *)arg->c)[0x40];
    norm = *(u16 *)(n + 0x3E) & 0x400;
    now = pos + *(f32 *)((u8 *)arg->c + 0x34);
    i = now - start;
    over = i;
    if (!(fl & 2)) {
        pos = pos + *(f32 *)((u8 *)arg->c + 0x34);
        if (!(fl & 4)) {
            if (now >= ((u8 *)arg->c)[0x42]) {
                if (fl & 0x80) fl |= 0x20;
                if (!(fl & 0x20)) {
                    over = now - ((u8 *)arg->c)[0x42];
                    pos = ((u8 *)arg->c)[0x42];
                    i -= over;
                } else {
                    fl |= 4;
                    fl &= ~0x200;
                    over = now - ((u8 *)arg->c)[0x42];
                }
            }
        }
        lim = i;
    } else {
        lim = 0;
    }
    if (!(fl & 0x20)) {
        over = 0;
        if (fl & 0x100) {
            node = (u8 *)arg->a;
            *(u8 **)(n + 0x14) = node;
        } else {
            node = *(u8 **)(n + 0x14);
        }
    } else {
        node = *(u8 **)(n + 0x14);
        end += over;
        if (node == 0) {
            *(u16 *)(n + 0x3E) |= 0x10;
            return;
        }
        if (end >= start) {
            *(u16 *)(n + 0x3E) |= 0x10;
            return;
        }
    }
    idx = *(u16 *)(n + 0x34);
    seg = base + idx * 0x30;
    for (i = over; i > 0; i--) {
        ppp_trail_segment_list_set_flags_00273310(seg, fl & 0x20);
        idx++;
        if (idx == max) {
            idx = 0;
            seg = base;
        } else {
            seg += 0x30;
        }
    }
    *(u16 *)(n + 0x34) = idx;
    *(f32 *)(n + 0x30) += (f32)over;
    f.f0 = *(f32 *)((u8 *)arg->c + 0x20);
    f.f3 = *(f32 *)((u8 *)arg->c + 0x2C);
    f.f4 = *(f32 *)(node + 0x10);
    f.f5 = *(f32 *)(node + 0x18);
    f.f6 = *(f32 *)(node + 0x14);
    f.f7 = *(f32 *)(node + 0xC);
    sceVu0CopyVector(v3, node);
    vec3_copy_002756E8((u8 *)v1, seg + 0x20);
    ((s32 *)v1)[3] = 0;
    sceVu0CopyVector(v2, seg);
    rem = start - end;
    last = rem + lim;
    i = 0;
    if ((fl & 0x120) == 0x100) {
        sceVu0SubVector((s32 *)v0, (s32)v3, (s32)v2);
        g = ((f32 (*)(void *))vec3_length_002759A0)(v0);
        f.f1 = g;
        f.f2 = f.f3;
        if (g < f.f4) f.f2 = f.f3 + (f.f6 - f.f6 * (g - f.f5) / (f.f4 - f.f5));
        sceVu0Normalize((s32)v0, (s32)v0);
        sceVu0InterVector((f32 *)v1, (f32 *)v0, f.f2, (f32 *)v1);
        if (norm) sceVu0Normalize((s32)v1, (s32)v1);
        r = vu0_rand_int_00275578();
        D_00382B10[r % 3](m, arg, *(f32 *)((u8 *)arg->c + 0x28) * (f32)(r % 1001 - 500) / 500.0f);
        sceVu0ApplyMatrix(v1, m, v1);
        sceVu0InterVector((f32 *)v1, (f32 *)v1, *(f32 *)((u8 *)arg->c + 0x24), (f32 *)(seg + 0x20));
        if (norm) sceVu0Normalize((s32)v1, (s32)v1);
    }
    while (1) {
        sceVu0SubVector((s32 *)v0, (s32)v3, (s32)v2);
        g = ((f32 (*)(void *))vec3_length_002759A0)(v0);
        f.f1 = g;
        if ((f.f7 != 0.0f && *(f32 *)(node + 0x18) < g) || (f.f7 == 0.0f && g < *(f32 *)(node + 0x18))) {
            if (*(u8 **)(node + 0x1C) == 0) {
                pos = end + i;
                i++;
                fl |= 0x800;
                n[0x36] = idx;
                for (; i <= rem; i++) {
                    idx++;
                    if (idx == max) {
                        idx = 0;
                        seg = base;
                    } else {
                        seg += 0x30;
                    }
                    ppp_trail_segment_list_set_flags_00273310(seg, fl & 0x20);
                }
                if (fl & 0x80) fl |= 0x20;
                goto out;
            }
            node = *(u8 **)(node + 0x1C);
            sceVu0CopyVector(v3, node);
            if (i == 0) *(u8 **)(n + 0x14) = node;
            f.f4 = *(f32 *)(node + 0x10);
            f.f5 = *(f32 *)(node + 0x18);
            f.f6 = *(f32 *)(node + 0x14);
            f.f7 = *(f32 *)(node + 0xC);
        }
        i++;
        if (last < i) {
            n[0x36] = idx;
            goto out;
        }
        prev = seg;
        idx++;
        if (idx == max) {
            idx = 0;
            seg = base;
        } else {
            seg += 0x30;
        }
        sceVu0CopyVector(w1, v2);
        vec3_copy_002756E8((u8 *)w0, (u8 *)v1);
        sceVu0ScaleVector(w2, v1, f.f0);
        sceVu0AddVector((s32)v2, (s32)v2, (f32 *)w2);
        vec3_copy_002756E8(seg, (u8 *)v2);
        f.f2 = f.f3;
        if (f.f1 < f.f4) {
            fl |= 0x2000;
            f.f2 = f.f3 + (f.f6 - f.f6 * (f.f1 - f.f5) / (f.f4 - f.f5));
        } else {
            fl &= ~0x2000;
        }
        sceVu0Normalize((s32)v0, (s32)v0);
        sceVu0InterVector((f32 *)v1, (f32 *)v0, f.f2, (f32 *)v1);
        if (norm) sceVu0Normalize((s32)v1, (s32)v1);
        r = vu0_rand_int_00275578();
        D_00382B10[r % 3](m, arg, *(f32 *)((u8 *)arg->c + 0x28) * (f32)(r % 1001 - 500) / 500.0f);
        sceVu0ApplyMatrix(v1, m, v1);
        if (i <= rem) {
            sceVu0InterVector((f32 *)v1, (f32 *)v1, *(f32 *)((u8 *)arg->c + 0x24), (f32 *)(seg + 0x20));
            if (norm) sceVu0Normalize((s32)v1, (s32)v1);
            t = ((f32)r * 3.0517578125e-05f * 2.0f + -1.0f) * *(f32 *)((u8 *)arg->c + 0x3C);
            t += *(f32 *)(prev + 0x1C);
            if (1.0f < t) t = 1.0f;
            else if (t < 0.0f) t = 0.0f;
            *(f32 *)(seg + 0x1C) += (t - *(f32 *)(seg + 0x1C)) * *(f32 *)((u8 *)arg->c + 0x24);
            prev = *(u8 **)(seg + 0x18);
            while (prev != 0) {
                u8 *p = prev + (*(u16 *)(prev + 0x34) * 0x30 + 0x40);
                vec3_copy_002756E8(p, (u8 *)w1);
                vec3_copy_002756E8(p + 0x20, (u8 *)w0);
                *(f32 *)(p + 0x1C) = *(f32 *)(seg + 0x1C);
                *(u8 **)(prev + 0x14) = node;
                prev = *(u8 **)(prev + 8);
            }
        } else {
            *(f32 *)(seg + 0xC) = 1.0f;
            t = ((f32)r * 3.0517578125e-05f * 2.0f + -1.0f) * *(f32 *)((u8 *)arg->c + 0x3C);
            t += *(f32 *)(prev + 0x1C);
            *(u8 **)(seg + 0x18) = 0;
            if (1.0f < t) t = 1.0f;
            else if (t < 0.0f) t = 0.0f;
            *(f32 *)(seg + 0x1C) = t;
            if (spawn != 0 && !(r & mask)) {
                q = (u8 *)freelist_pop_00274F90((void **)arg->b);
                if (q != 0) {
                    n[0x1E]++;
                    s.p = q;
                    s.b = ((u8 *)arg->b)[1];
                    ppp_trail_node_init_00274E20(&s);
                    *(u8 **)(q + 0x14) = node;
                    *(u16 *)(q + 0x3E) |= *(u16 *)(n + 0x3E) & 0x1400;
                    q[0x1E] = n[0x1E];
                    *(f32 *)(q + 0x30) = *(f32 *)(n + 0x30) + (f32)start + (f32)i - (f32)rem;
                    vec3_copy_002756E8(q + 0x40, (u8 *)w1);
                    vec3_copy_002756E8(q + 0x60, (u8 *)w0);
                    *(f32 *)(q + 0x5C) = *(f32 *)(prev + 0x1C);
                    x = *(u8 **)n;
                    if (x) *(u8 **)(x + 4) = q;
                    *(u8 **)q = x;
                    *(u8 **)n = q;
                    *(u8 **)(q + 4) = n;
                    {
                        u8 *y = q + 8;
                        u8 *z = *(u8 **)(seg + 0x18);
                        if (z) *(u8 **)(z + 0xC) = y;
                        *(u8 **)y = z;
                        *(u8 **)(seg + 0x18) = q;
                        *(u8 **)(y + 4) = seg + 0x18;
                    }
                } else {
                    spawn = 0;
                }
                if (n[0x1E] >= ((u8 *)arg->c)[0x40]) spawn = 0;
            }
        }
        vec3_copy_002756E8(seg + 0x20, (u8 *)v1);
    }
out:
    i = *(u16 *)(n + 0x34);
    idx = n[0x36];
    if (i < idx) {
        *(u16 *)(n + 0x3C) = 0;
        *(u16 *)(n + 0x38) = idx - i + 1;
    } else if (idx < i) {
        *(u16 *)(n + 0x3C) = idx + 1;
        *(u16 *)(n + 0x38) = n[0x37] - i;
    } else {
        *(u16 *)(n + 0x38) = 0;
        *(u16 *)(n + 0x3C) = 0;
    }
    *(f32 *)(n + 0x18) = pos;
    *(u16 *)(n + 0x1C) = end;
    *(u16 *)(n + 0x3E) = fl;
}

typedef union { u128 q; u64 d[2]; u32 w[4]; f32 f[4]; } V_00274E20;
typedef struct { V_00274E20 v[3]; } Seg_00274E20;
typedef struct Node_00274E20 {
    struct Node_00274E20 *x0;
    struct Node_00274E20 *x4;
    struct Node_00274E20 *x8;
    struct Node_00274E20 *xC;
    struct Node_00274E20 *x10;
    s32 x14;
    f32 x18;
    u16 x1C;
    u8 x1E, x1F;
    u16 x20;
    u8 x22, x23;
    s32 x24;
    u32 x28;
    s32 x2C;
    f32 x30;
    u16 x34;
    u8 x36, x37;
    u16 x38, x3A, x3C, x3E;
    Seg_00274E20 seg[1];
} Node_00274E20;
typedef struct { Node_00274E20 *p; u8 b; } S_00274E20;

void ppp_trail_node_init_00274E20(void *a) {
    S_00274E20 *s = (S_00274E20 *)a;
    Node_00274E20 *p = s->p;
    V_00274E20 *q;
    p->x3E = 0;
    p->x10 = p;
    p->x37 = s->b;
    p->seg[0].v[0].f[3] = 1.0f;
    p->x23 = 0x70;
    p->x28 = 0x040000B0;
    p->x20 = ((u32)(p->x37 * 0x30) >> 4) + 2;
    p->x1C = 0;
    p->x18 = 0;
    p->x34 = 0;
    p->x36 = 0;
    p->x3C = 0;
    p->x38 = 0;
    p->x1E = 0;
    p->x14 = 0;
    p->x4 = 0;
    p->x0 = 0;
    p->xC = 0;
    p->x8 = 0;
    p->seg[0].v[1].w[2] = 0;
    q = p->seg[p->x37].v;
    q->w[0] = 0;
    q->w[1] = 0x11000000;
    q->w[2] = 0x14000000;
    q->w[3] = 0x11000000;
}

void ppp_trail_node_release_00274ED0(u8 *a) {
    u8 *p = a + 0x40;
    s32 n = *(u16 *)(a + 0x3C);
    s32 f = *(u16 *)(a + 0x3E) & 0x20;
    u8 *b;
    u8 *c;
    for (;
    n > 0;
    n--, p += 0x30) ppp_trail_segment_list_set_flags_00273310(p, f);
    p = a + (*(u16 *)(a + 0x34) * 0x30 + 0x40);
    for (n = *(u16 *)(a + 0x38);
    n > 0;
    n--, p += 0x30) ppp_trail_segment_list_set_flags_00273310(p, f);
    c = *(u8 **)(a + 0xC);
    if (c) { b = *(u8 **)(a + 8);
    if (b) *(u8 **)(b + 0xC) = c;
    **(u8 ***)(a + 0xC) = b;
    };
}

void **freelist_pop_00274F90(void **arg0) {
    void **p = arg0[1];
    if (!p) return 0;
    arg0[1] = *p;
    return p;
}

void ppp_trail_pool_init_00274FB0(u8 *a, u8 b, u8 c) {
    u8 *p;
    s32 n;
    s32 sz;
    sz = (u8)(c - 1) * 0x30 + 0x80; p = a + 0x10; a[0] = b; n = b - 1; a[1] = c; *(s16 *)(a + 2) = sz; *(u8 **)(a + 4) = p;
    while (n > 0) {
        u8 *q = p;
        p += sz;
        *(u8 **)q = p;
        n--;
    }
    *(u8 **)p = 0;
}
__asm__(".balign 8");

void ppp_trail_release_all_00275010(s32 *a, s32 *b) {
    s32 *n = (s32 *)*a;
    while (n) {
        s32 *c = n;
        n = (s32 *)*n;
        ((void (*)(s32 *))ppp_trail_node_release_00274ED0)(c);
        *c = b[1];
        b[1] = (s32)c;
    }
    *a = 0;
}

void ppp_trail_spawn_00275078(u8 *a, u8 *b, u8 *c, u8 *d) {
    u8 *p;
    struct S_00275078 s;
    u32 fl;
    u8 v;
    u8 *q;
    p = (u8 *)freelist_pop_00274F90((void **)b);
    if (p) { s.p = p;
    s.b = b[1];
    fl = 0x100;
    ppp_trail_node_init_00274E20(&s);
    *(s32 *)(p + 0x5C) = 0;
    *(s32 *)(p + 0x30) = 0;
    v = a[4];
    if (v & 4) fl = 0x180;
    if (v & 0x10) fl |= 0x200;
    if (v & 8) fl |= 0x400;
    if (v & 0x20) fl |= 0x1000;
    *(u16 *)(p + 0x3E) |= fl;
    vec3_copy_002756E8(p + 0x40, c);
    vec3_copy_002756E8(p + 0x60, d);
    q = *(u8 **)a;
    if (q) *(u8 **)(q + 4) = p;
    *(u8 **)p = q;
    *(u8 **)a = p;
    *(u8 **)(p + 4) = a;
    };
}

void ppp_trail_update_list_00275168(A_00275168 *a) {
    u8 *p = a->w0;
    s32 fl = 0;
    B_00275168 b;
    u8 *n;
    if (p[4] & 2) { p[4] &= ~2;
    fl = 0x20;
    } sceVu0UnitMatrix(&b);
    b.a = a->w4;
    b.b = a->wC;
    b.c = a->w8;
    n = *(u8 **)p;
    while (n != 0) { if (*(u16 *)(n + 0x3E) & 0x200) { vec3_copy_002756E8(n + (*(u16 *)(n + 0x34) * 0x30 + 0x40), a->w10);
    vec3_copy_002756E8(n + *(u16 *)(n + 0x34) * 0x30 + 0x60, a->w14);
    } if (*(u16 *)(n + 0x3E) & 0x100) *(u16 *)(n + 0x3E) |= fl;
    b.n = n;
    ppp_trail_update_00274308(&b);
    if (*(u16 *)(n + 0x3E) & 0x10) { N_00275168 *m = (N_00275168 *)n;
    N_00275168 *x;
    n = *(u8 **)n;
    x = m->next;
    if (x != 0) x->prev = m->prev;
    m->prev->next = x;
    ppp_trail_node_release_00274ED0((u8 *)m);
    m->next = a->wC->prev;
    a->wC->prev = m;
    } else { n = *(u8 **)n;
    } };
}

void ppp_trail_draw_list_002752A8(u8 ***a, s32 b, s32 c, s32 d, u8 **e, s64 f, s64 g, s32 h) {
    S_002752A8 s;
    u8 *buf = *e;
    u8 **node = *a;
    u8 *last;
    s32 r;
    s.xC = d;
    s.x0 = b;
    s.x10 = c;
    last = buf;
    s.x18 = f;
    s.x20 = g;
    s.x28 = h;
    s.x8 = buf + 0x10;
    if (node != 0) {
        for (; node != 0; node = (u8 **)*node) {
            s.x4 = node;
            if (ppp_trail_build_packet_00273F60(&s)) {
                last = buf;
                buf = s.x8;
                *(u128 *)last = 0;
                last[3] = 0x10;
                *(u16 *)last = ((u32)(buf - last) >> 4) - 1;
                s.x8 += 0x10;
            }
        }
    }
    if (buf != *e) {
        r = sceDmaGetChan(2);
        *s.x14 |= 0x8000;
        last[3] = 0x70;
        sceGsSyncPath(0, 0);
        FlushCache(0);
        sceDmaSend(r, (s32)*e);
        *e = buf;
    }
}

void ppp_trail_head_clear_002753C8(void *arg0) {
    *(s32 *)arg0 = 0;
    *((u8 *)arg0 + 4) = 0;
}

s32 atan2f_checked_002753D8(f32 *a, f32 *out) {
    f32 x = a[0];
    f32 y = a[1];
    f32 r;
    r = x * y;
    if (r > 0.0f) {
        r = (x > 0.0f) ? 0.0f : -3.14159274f;
        r = r + atan(y / x);
    } else if (r < 0.0f) {
        r = (y > 0.0f) ? 1.57079637f : -1.57079637f;
        r = r - atan(x / y);
    } else if (x != 0.0f) {
        r = (x > 0.0f) ? 0.0f : 3.14159274f;
    } else {
        if (y == 0.0f) return 0;
        r = (y > 0.0f) ? 1.57079637f : -1.57079637f;
    }
    *out = r;
    return 1;
}

void rand16_advance_00275558(void) {
    D_00382B60 = (D_00382B60 * 0x80D + 7) & 0xFFFF;
}

s32 vu0_rand_int_00275578() {
    s32 ret;
    __asm__ volatile(
        ".set noreorder\n\t"
        ".set noat\n\t"
        "addi $8, $0, -0x1\n\t"
        "qmtc2.ni $8, $vf2\n\t"
        ".word 0x4A00143F\n\t" /* vrxor R, $vf2x */
        ".word 0x4B02113C\n\t" /* vitof0.x $vf2, $vf2 */
        ".word 0x4B01043C\n\t" /* vrnext.x $vf1, R */
        ".word 0x4B020868\n\t" /* vadd.x $vf1, $vf1, $vf2 */
        "qmfc2.ni %0, $vf1\n\t"
        "mtc1 %0, $f0\n\t"
        "lui $1, (0x47000000 >> 16)\n\t"
        ".set noreorder\n\t"
        "mtc1 $1, $f1\n\t"
        "mul.s $f0, $f0, $f1\n\t"
        ".set noreorder\n\t"
        "cvt.w.s $f1,$f0\n\t"
        "mfc1 %0, $f1\n\t"
        ".set at\n\t"
        ".set reorder"
        : "=r"(ret)
        : 
        : "$8", "$f0", "$f1");
    return ret;
}

typedef struct { f32 org[4]; f32 dir[4]; f32 radius; f32 t; } Ray_002755B8;

s32 ray_sphere_intersect_002755B8(Ray_002755B8 *ray) {
    f32 d;
    f32 a;
    f32 c;
    f32 b;

    a = ray->dir[0] * ray->dir[0] + ray->dir[1] * ray->dir[1] + ray->dir[2] * ray->dir[2];
    b = ray->dir[0] * ray->org[0];
    b += ray->dir[1] * ray->org[1];
    b += ray->dir[2] * ray->org[2];
    b *= 2.0f;
    c = ray->org[0] * ray->org[0];
    c += ray->org[1] * ray->org[1];
    c += ray->org[2] * ray->org[2];
    c -= ray->radius * ray->radius;
    d = b * b - a * 4.0f * c;
    c = -b;
    b = a + a;
    if (d < 0.0f) return 0;
    ray->t = (c - vu0_sqrtf_00275978(d)) / b;
    return 1;
}

/* .word: vmaxy.x $vf1, $vf1, $vf1y */
f32 vu0_maxf_002756A8(f32 x, f32 y) {
    f32 v[4];
    v[0] = x;
    v[1] = y;
    __asm__ __volatile__("lqc2 $vf1, 0x0(%0)\n\t.word 0x4B010851\n\tsqc2 $vf1, 0x0(%0)" : : "r"(v) : "memory");
    return v[0];
}

void vu0_move_xy_store_vf31_002756D0(void *d, void *s) {
    __asm__ volatile("lqc2 $vf1, 0x0(%0)\n\tlqc2 $vf2, 0x0(%1)\n\t.word 0x4B81133C\n\tsqc2 $vf31, 0x0(%0)" : : "r"(d), "r"(s) : "memory");
}

typedef int q128_002756E8 __attribute__((mode(TI)));

static inline void Vu0Scale_002756E8(f32 *v, u32 k) {
    __asm__ __volatile__(
        "lqc2 $vf31, 0x0(%0)\n"
        "qmtc2.ni %1, $vf30\n"
        ".word 0x4BDEFFD8\n"
        "sqc2 $vf31, 0x0(%0)\n"
        : : "r"(v), "r"(k) : "memory");
}

void vec3_copy_002756E8(u8 *d, u8 *s) {
    __asm__ __volatile__(
        "lqc2 $vf1, 0x0(%0)\n"
        "lqc2 $vf4, 0x0(%1)\n"
        ".word 0x4BC1233C\n"
        "sqc2 $vf1, 0x0(%0)\n"
        : : "r"(d), "r"(s) : "memory");
}

/* .word: vmulx.xyz $vf2, $vf2, $vf1x */
void vec3_scale_00275700(f32 *d, void *a, f32 s) {
    d[0] = s;
    __asm__ __volatile__("lqc2 $vf1, 0x0(%0)\n\tlqc2 $vf2, 0x0(%1)\n\t.word 0x4BC11098\n\tsqc2 $vf2, 0x0(%0)" : : "r"(d), "r"(a) : "memory");
}

void vec2_scale_00275718(f32 *d, void *s, f32 f) {
    d[0] = f;
    __asm__ volatile("lqc2 $vf1, 0x0(%0)\n\tlqc2 $vf2, 0x0(%1)\n\t.word 0x4B811098 /* vmulx.xy $vf2, $vf2, $vf1x */\n\tsqc2 $vf2, 0x0(%0)" : : "r"(d), "r"(s) : "memory");
}

void vec2_add_00275730(void *d, void *a, void *b) {
    __asm__ volatile("lqc2 $vf1, 0x0(%1)\n\tlqc2 $vf2, 0x0(%2)\n\tlqc2 $vf3, 0x0(%0)\n\t.word 0x4B8208E8\n\tsqc2 $vf3, 0x0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory");
}

typedef int q128_00275748 __attribute__((mode(TI)));

void vec3_sub_00275748(u8 *d, void *a, u8 *b) {
    __asm__ __volatile__(
        "lqc2 $vf1, 0x0(%1)\n"
        "lqc2 $vf2, 0x0(%2)\n"
        "lqc2 $vf3, 0x0(%0)\n"
        ".word 0x4BC208EC\n"
        "sqc2 $vf3, 0x0(%0)"
        : : "r"(d), "r"(a), "r"(b) : "memory");
}

/* .word: vadd.xyz $vf3, $vf1, $vf2 */
void vec3_add_00275760(u8 *d, void *a, void *b) {
    __asm__ __volatile__("lqc2 $vf1, 0x0(%1)\n\tlqc2 $vf2, 0x0(%2)\n\tlqc2 $vf3, 0x0(%0)\n\t.word 0x4BC208E8\n\tsqc2 $vf3, 0x0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory");
}

void vec2_sub_00275778(void *d, void *a, void *b) {
    __asm__ volatile("lqc2 $vf1, 0x0(%1)\n\tlqc2 $vf2, 0x0(%2)\n\tlqc2 $vf3, 0x0(%0)\n\t.word 0x4B8208EC /* vsub.xy $vf3, $vf1, $vf2 */\n\tsqc2 $vf3, 0x0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory");
}

void vu0_offset_to_gs_xy_00275790(void *d, void *s, void *t) {
    u32 f;
    __asm__ volatile("lqc2 $vf1, 0x0(%0)\n\tlqc2 $vf2, 0x0(%1)\n\t.word 0x4B820868 /* vadd.xy $vf1, $vf1, $vf2 */\n\t.word 0x4B9F097D /* vftoi4.xy $vf31, $vf1 */\n\t.word 0x4A7F097C /* vftoi0.zw $vf31, $vf1 */" : : "r"(s), "r"(t));
    __asm__ volatile("qmtc2.ni %1, $vf29\n\t.set noreorder\n\tctc2.ni $0, $vi16\n\t.word 0x4BA0082C /* vsub.xyw $vf0, $vf1, $vf0 */\n\t.word 0x4B81E82C /* vsub.xy $vf0, $vf29, $vf1 */\n\tvnop\n\tvnop\n\tvnop\n\tvnop\n\t.set reorder\n\tcfc2.ni %0, $vi16" : "=r"(f) : "r"(0x4580000045800000UL));
    if (f & 0xC0) {
        __asm__ volatile(".set noreorder\n\taddiu $2, $0, 0x0\n\tori $2, $0, 0x8000\n\tctc2.ni $2, $vi1\n\t.word 0x4A3F0BFD /* vmfir.w $vf31, $vi1 */\n\t.set reorder" : : : "$2");
    }
    __asm__ volatile("sqc2 $vf31, 0x0(%0)" : : "r"(d) : "memory");
}

void vu0_vec_to_gs_xy_00275800(void *d, void *s) {
    u32 f;
    __asm__ volatile("lqc2 $vf1, 0x0(%0)\n\t.word 0x4B82097D /* vftoi4.xy $vf2, $vf1 */\n\t.word 0x4A62097C /* vftoi0.zw $vf2, $vf1 */" : : "r"(s));
    __asm__ volatile("qmtc2.ni %1, $vf29\n\t.set noreorder\n\tctc2.ni $0, $vi16\n\t.word 0x4BA0082C /* vsub.xyw $vf0, $vf1, $vf0 */\n\t.word 0x4B81E82C /* vsub.xy $vf0, $vf29, $vf1 */\n\tvnop\n\tvnop\n\tvnop\n\tvnop\n\t.set reorder\n\tcfc2.ni %0, $vi16" : "=r"(f) : "r"(0x4580000045800000UL));
    if (f & 0xC0) {
        __asm__ volatile(".set noreorder\n\taddiu $2, $0, 0x0\n\tori $2, $0, 0x8000\n\tctc2.ni $2, $vi1\n\t.word 0x4A220BFD /* vmfir.w $vf2, $vi1 */\n\t.set reorder" : : : "$2");
    }
    __asm__ volatile("sqc2 $vf2, 0x0(%0)" : : "r"(d) : "memory");
}

void vec2_normalize_00275868(void *d, void *s) {
    __asm__ volatile("lqc2 $vf1, 0x0(%1)\n\t.word 0x4B810FEA\n\t.word 0x4B1FFFC1\n\t.word 0x4A1F03BD\n\tvwaitq\n\t.word 0x4B0007E0\n\t.word 0x4A7F03BC\n\tvwaitq\n\t.word 0x4B800FDC\n\tsqc2 $vf31, 0x0(%0)" : : "r"(d), "r"(s) : "memory");
}

/* cfc2.ni is emitted as a .word (fixed $2) so gas adds no hazard nop and can fill the jr delay slot */
s32 vu0_project_clip_00275898(void *d, void *m, void *p) {
    s32 f;
    __asm__ volatile("lqc2 $vf1, 0x0(%0)\n\tlqc2 $vf2, 0x10(%0)\n\tlqc2 $vf3, 0x20(%0)\n\tlqc2 $vf4, 0x30(%0)\n\tlqc2 $vf5, 0x0(%1)\n\t.word 0x4BE509BC /* vmulax.xyzw ACC, $vf1, $vf5x */\n\t.word 0x4BE510BD /* vmadday.xyzw ACC, $vf2, $vf5y */\n\t.word 0x4BE518BE /* vmaddaz.xyzw ACC, $vf3, $vf5z */\n\t.word 0x4BE5214B /* vmaddw.xyzw $vf5, $vf4, $vf5w */\n\t.word 0x4BE503BC /* vdiv Q, $vf0w, $vf5w */" : : "r"(m), "r"(p) : "memory");
    __asm__ volatile("qmtc2.ni %0, $vf29" : : "r"(0x4580000045800000UL));
    __asm__ volatile("vwaitq\n\t.word 0x4BC0295C /* vmulq.xyz $vf5, $vf5, Q */\n\tvnop\n\tvnop\n\tvnop\n\t.set noreorder\n\tctc2.ni $0, $vi16\n\t.word 0x4BA0282C /* vsub.xyw $vf0, $vf5, $vf0 */\n\t.word 0x4B85E82C /* vsub.xy $vf0, $vf29, $vf5 */\n\tvnop\n\tvnop\n\tvnop\n\tvnop\n\t.set reorder\n\t.word 0x48428000 /* cfc2.ni %0, $vi16 */" : "=r"(f));
    f &= 0xC0;
    __asm__ volatile("sqc2 $vf5, 0x0(%0)" : : "r"(d) : "memory");
    return f;
}

void vu0_persp_divide_ftoi_00275918(void *d, void *s) {
    __asm__ volatile("lqc2 $vf10, 0x0(%1)\n\t.word 0x4BEA03BC\n\tvwaitq\n\t.word 0x4BC0525C\n\t.word 0x4B89497D\n\t.word 0x4A49497C\n\t.word 0x4A29517C\n\tsqc2 $vf9, 0x0(%0)" : : "r"(d), "r"(s) : "memory");
}

f32 float_pow_int_00275940(s32 n, f32 x) {
    f32 r = 1.0f;
    if (n > 0) { do { r *= x;
    } while (--n != 0);
    } return r;
}

typedef int q128_00275978 __attribute__((mode(TI)));
typedef union { f32 f[4]; s32 i[4]; q128_00275978 q; } Vu0Buf_00275978;
typedef union { Q16 s; q128_00275978 q; } Q16q_00275978;
extern s32 D_005568B4;
extern void mat_from_direction_002BEE60();

f32 vu0_sqrtf_00275978(f32 x) {
    Vu0Buf_00275978 v;
    f32 r;
    s32 t;
    v.f[1] = x;
    __asm__ __volatile__(
        "lqc2 $vf10, 0x0(%2)\n"
        ".word 0x4A8A03BD\n"
        "vwaitq\n"
        ".set noreorder\n"
        "cfc2.ni %1, $vi22\n"
        "mtc1 %1, %0\n"
        ".set reorder"
        : "=f"(r), "=&r"(t) : "r"(&v));
    return r;
}

f32 vec3_length_002759A0(s32 *a) {
    f32 v[4] __attribute__((aligned(16)));
    __asm__ volatile("lqc2 $vf10, 0x0(%1)\n\t.word 0x4BCA52AA /* vmul.xyz $vf10, $vf10, $vf10 */\n\t.word 0x4BC9533C /* vmove.xyz $vf9, $vf10 */\n\t.word 0x4A894A40 /* vaddx.y $vf9, $vf9, $vf9x */\n\t.word 0x4A494A41 /* vaddy.z $vf9, $vf9, $vf9y */\n\t.word 0x4B0903BD /* vsqrt Q, $vf9z */\n\tvwaitq\n\t.word 0x4B0002A0 /* vaddq.x $vf10, $vf0, Q */\n\tsqc2 $vf10, %0" : "=m"(*(u128 *)v) : "r"(a));
    return v[0];
}

/* .word: vmul.xy $vf10, $vf10, $vf10; vaddx.y $vf10, $vf10, $vf10x */
f32 vec2_length_002759D8(void *a) {
    f32 r;
    __asm__ __volatile__(".set noreorder\n\tlqc2 $vf10, 0x0(%1)\n\t.word 0x4B8A52AA\n\t.word 0x4A8A5280\n\t.word 0x4A8A03BD\n\tvwaitq\n\tcfc2.ni $2, $vi22\n\tmtc1 $2, %0\n\t.set reorder" : "=f"(r) : "r"(a) : "$2");
    return r;
}

s32 vec3_distance_00275A00(s32 arg0, s32 arg1) {
    s32 b[4];
    s32 r;
    sceVu0SubVector(b, arg0, arg1);
    r = ((s32 (*)(s32 *))vec3_length_002759A0)(b);
    return r;
}

typedef struct { u16 *tbl; u16 unk4; u16 cur; } S275A30;
u16 index_freelist_alloc_00275A30(S275A30 *a) {
u16 n; if (a->cur == 0xFFFF) return 0xFFFF; n = a->cur; a->cur = a->tbl[n]; return n;
}

void index_freelist_init_00275A60(u8 *p, u16 *b, u16 n) {
    u16 i = 1;
    *(u16 **)p = b;
    *(u16 *)(p + 6) = 0;
    *(u16 *)(p + 4) = n;
    for (;
    i < n;
    i++) *b++ = i;
    *b = 0xFFFF;
}

extern u128 D_00275AA8_tbl[] __asm__("D_00382B70");
void sceVu0DivVector(f32, f32 *, f32 *);
extern s8 D_00382B90[];

void ppp_clut_build_threshold_00275AA8(s32 a, s32 b, u8 *c, f32 t) {
    f32 v[4];
    f32 w[4];
    s8 *tbl = (s8 *)op_spr_alloc(0x20);
    s32 n = t;
    u32 *dst;
    s32 i;
    f32 len;
    u32 col, lo;

    ((u128 *)tbl)[0] = D_00275AA8_tbl[0];
    ((u128 *)tbl)[1] = D_00275AA8_tbl[1];
    if (n < 0) {
        if (n < -0x100) n = -0x100;
        n += 0x100;
        dst = (u32 *)c + (n & 0xE0) + D_00382B90[n & 0x1F];
        for (i = n; i < 0x100; i++) {
            *dst = a;
            dst += tbl[i & 0x1F];
        }
        len = n;
        dst = (u32 *)c;
        i = 0;
    } else {
        if (n > 0xFF) n = 0xFF;
        dst = (u32 *)c;
        for (i = 0; i < n; i++) {
            *dst = b;
            dst += tbl[i & 0x1F];
        }
        len = 256.0f - n;
        n = 0x100;
    }
    w[0] = ((u8 *)&b)[0];
    w[1] = ((u8 *)&b)[1];
    w[2] = ((u8 *)&b)[2];
    w[3] = ((u8 *)&b)[3];
    v[0] = ((u8 *)&a)[0];
    v[1] = ((u8 *)&a)[1];
    v[2] = ((u8 *)&a)[2];
    v[3] = ((u8 *)&a)[3];
    sceVu0SubVector((s32 *)v, (s32)v, (s32)w);
    sceVu0DivVector(len, v, v);
    for (; i < n; i++) {
        col = (u32)w[3] << 24;
        col |= (u32)w[0];
        lo = (u32)w[1] << 8;
        lo |= (u32)w[2] << 16;
        *dst = col | lo;
        sceVu0AddVector((s32)w, (s32)w, v);
        dst += tbl[i & 0x1F];
    }
    op_spr_free(0x20);
}

/* MATCH ppp_model_draw_with_flags_00275D88 */
typedef struct { s32 f0; s32 f4; u16 x8; u8 xA; u8 padB; u16 xC; u16 xE; s32 x10; s32 x14; u8 col[4]; s32 f1C; u8 *f20; u8 *f24; u8 *f28; u8 *f2C; f32 *f30; s32 f34; s32 f38; s32 f3C; s32 f40; s32 f44; u8 pad48[0x28]; } Spr_275D88;
/* MMI: (x * y) >> 19 per channel, packed back to 4 bytes */
typedef struct { u8 pad[0x1C]; u8 *tex; } SprEnt_00275D88;
typedef struct { u8 pad[0x20]; SprEnt_00275D88 *e; } SprTab_00275D88;
static inline void ColorMul_00275D88(void *d, void *x, void *y) {
    __asm__ volatile("ld $8, 0x0(%1)\n\tld $9, 0x0(%2)\n\tpextlh $8, $0, $8\n\tpextlh $9, $0, $9\n\tpmulth $8, $8, $9\n\tpsrlw $8, $8, 19\n\tppach $8, $0, $8\n\tppacb $8, $0, $8\n\tsw $8, 0x0(%0)" : : "r"(d), "r"(x), "r"(y) : "$8", "$9", "memory");
}
extern u8 D_00556860[];
extern u8 D_00556820[];
void ppp_model_draw_with_flags_00275D88(u8 *a, s32 idx, u8 *col, s32 x, s32 y, s32 z, s32 flags, s32 mtx, u8 *unused, s32 v) {
    f32 m[16];
    Spr_275D88 pk;
    u8 *tex;
    u8 *q;
    u8 k = flags;
    ColorMul_00275D88(pk.col, col, D_00556610 + 0xD0);
    if (pk.col[3] != 0) {
        pk.f0 = 0;
        { SprEnt_00275D88 *e = &((SprTab_00275D88 *)D_00556614)->e[idx]; tex = e->tex; }
        if (k & 2) {
            pk.f0 = 4;
            if (!(*(s32 *)tex & 1)) pk.f0 = 0xC;
        } else {
            if (k & 1) pk.f0 = 0x80;
            if (!(*(s32 *)tex & 1)) pk.f0 |= 8;
        }
        if (!(*(s32 *)tex & 2)) pk.f0 |= 0x10;
        if (k & 4) pk.f0 |= 0x200;
        if (k & 8) pk.f0 |= 0x100;
        if (k & 0x10) {
pk.f30 = m;
pk.f0 |= 0x2000;
sceVu0MulMatrix(m, D_005566A0, q = a + 0x10);
        } else {
            q = a + 0x10;
        }
        if (k & 0x20) pk.f44 = mtx; else pk.f44 = 0;

        pk.x8 = *(u16 *)(tex + 0x16);
        pk.f1C = v;
        pk.f38 = *(s32 *)(a + 0x90);
        pk.xC = 0;
        pk.f3C = *(s32 *)(a + 0x94);
        pk.f40 = 0;
        pk.xA = 0;
        pk.f4 = D_003543C8;
        pk.xE = x;
        pk.x10 = y << 16;
        pk.x14 = z << 16;
        pk.f20 = a + 0x50;
        pk.f24 = D_00556860;
        pk.f28 = D_00556820;
        pk.f2C = q;
        pk.f34 = D_005568C8;

        D_005568C8 = md_draw_002C0D18((s32)tex, &pk);
    }
}

typedef struct { u64 x0 : 11; u64 p0 : 5; u64 x1 : 11; u64 p1 : 5; u64 y0 : 11; u64 p2 : 5; u64 y1 : 11; u64 p3 : 5; } Sc_00275FC0;

void ppp_quad_load_vu0_state_00275FC0(void *a0) {
    u8 *a = a0;
    u64 t;
    u64 *p = (u64 *)op_spr_alloc(0x90);
    Sc_00275FC0 *s;

    p[0] = 0x4000000000000001;
    p[1] = 0xEEEE;
    p[2] = (*(u64 *)(a + 0x40) & 0xFFFFFFFC03FFFFFF) | 0x2A8000000;
    p[3] = 6;
    if (*(s32 *)(a + 0x3C) & 4) {
        p[4] = 0x31001;
    } else {
        p[4] = 0x71001;
    }
    p[5] = 0x47;
    p[6] = 0x44;
    p[7] = 0x42;
    s = (Sc_00275FC0 *)(a + 0x48);
    p[8] = ((((((u64)s->x0 << 4) | 0xA) | (((u64)s->x1 - 1) << 14)) | ((u64)s->y0 << 24)) | (((u64)s->y1 - 1) << 34));
    p[9] = 8;
    p[10] = 0x302EC0000000000A;
    p[11] = 0x412;
    p[12] = 0x1000000000008001;
    p[13] = 0xE;
    ((s32 *)p)[28] = D_00577150.x;
    ((s32 *)p)[29] = D_00577150.y;
    p[15] = 0x47;
    t = *(u64 *)(a + 0x50);
    ((s32 *)p)[32] = (s32)((t & 0xFFFF) - 8);
    ((s32 *)p)[33] = (s32)(((t >> 32) & 0xFFFF) - 8);
    __asm__ volatile(
        "lqc2 $vf25, 0x0(%0)\n\t"
        "lqc2 $vf27, 0x10(%0)\n\t"
        "lqc2 $vf29, 0x20(%0)\n\t"
        "lqc2 $vf21, 0x30(%0)\n\t"
        "lqc2 $vf14, 0x40(%0)\n\t"
        "lqc2 $vf20, 0x50(%0)\n\t"
        "lqc2 $vf9, 0x60(%0)\n\t"
        "lqc2 $vf3, 0x70(%0)\n\t"
        "lqc2 $vf2, 0x0(%2)\n\t"
        "lqc2 $vf31, 0x10(%2)\n\t"
        ".word 0x4A9F00A8 /* vadd.y $vf2, $vf0, $vf31 */\n\t"
        "lui $2, 0x3A80\n\t"
        "qmtc2.ni $2, $vf24\n\t"
        "lqc2 $vf4, 0x0(%1)\n\t"
        "lqc2 $vf5, 0x10(%1)\n\t"
        "lqc2 $vf6, 0x20(%1)\n\t"
        "lqc2 $vf7, 0x30(%1)\n\t"
        "lqc2 $vf11, 0x80(%0)\n\t"
        ".word 0x4BEB593D /* vitof4.xyzw $vf11, $vf11 */\n\t"
        "lqc2 $vf31, 0x50(%3)\n\t"
        ".word 0x4B0F033C /* vmove.x $vf15, $vf0 */\n\t"
        ".word 0x4A9F03C3 /* vaddw.y $vf15, $vf0, $vf31w */\n\t"
        ".word 0x4B1F0442 /* vaddz.x $vf17, $vf0, $vf31z */\n\t"
        ".word 0x4A91033C /* vmove.y $vf17, $vf0 */\n\t"
        "lui $2, 0x3F35\n\t"
        "ori $2, $2, 0x04F3\n\t"
        "dsll $2, $2, 16\n\t"
        "ori $2, $2, 0x3F35\n\t"
        "dsll $2, $2, 16\n\t"
        "ori $2, $2, 0x4F3\n\t"
        "qmtc2.ni $2, $vf16\n\t"
        ".word 0x4B82842A /* vmul.xy $vf16, $vf16, $vf2 */\n\t"
        "lqc2 $vf1, 0x30(%3)\n\t"
        ".word 0x4B81106A /* vmul.xy $vf1, $vf2, $vf1 */\n\t"
        ".word 0x4B81149A /* vmulz.xy $vf18, $vf2, $vf1z */\n\t"
        ".word 0x4B8184DA /* vmulz.xy $vf19, $vf16, $vf1z */\n\t"
        ".word 0x4B11842A /* vmul.x $vf16, $vf16, $vf17 */\n\t"
        ".word 0x4A8F842A /* vmul.y $vf16, $vf16, $vf15 */\n\t"
        ".word 0x4A827BEA /* vmul.y $vf15, $vf15, $vf2 */\n\t"
        ".word 0x4B028C6A /* vmul.x $vf17, $vf17, $vf2 */\n\t"
        "lui $2, 0x4580\n\t"
        "qmtc2.ni $2, $vf28\n\t"
        ".word 0x4A9C0700 /* vaddx.y $vf28, $vf0, $vf28x */\n\t"
        ".word 0x4A400683 /* vaddw.z $vf26, $vf0, $vf0w */\n\t"
        ".word 0x4A200787 /* vsubw.w $vf30, $vf0, $vf0w */\n\t"
        : : "r"(p), "r"(*(u8 **)(a + 0x28)), "r"(*(u8 **)(a + 0x20)), "r"(a) : "$2", "memory");
    op_spr_free(0x90);
}

extern f32 D_00556AF0[];

s32 ppp_quad_build_billboard_00276210(void *a, s32 b) {
    s32 tmp[4] __attribute__((aligned(16)));
    u8 *p;
    s32 flag;
    p = *(u8 **)((u8 *)a + 0x24);
    __asm__ volatile(
        ".set noreorder\n\t"
        "lqc2 $vf8, 0x0(%1)\n\t"
        ".word 0x4BE821BC\n\t" /* vmulax.xyzw ACC, $vf4, $vf8x */
        ".word 0x4BE828BD\n\t" /* vmadday.xyzw ACC, $vf5, $vf8y */
        ".word 0x4BE830BE\n\t" /* vmaddaz.xyzw ACC, $vf6, $vf8z */
        ".word 0x4BE83B0B\n\t" /* vmaddw.xyzw $vf12, $vf7, $vf8w */
        ".word 0x4BEC03BC\n\t" /* vdiv Q, $vf0w, $vf12w */
        "vwaitq\n\t"
        ".word 0x4BC0631C\n\t" /* vmulq.xyz $vf12, $vf12, Q */
        ".word 0x4A807BDC\n\t" /* vmulq.y $vf15, $vf15, Q */
        ".word 0x4B80841C\n\t" /* vmulq.xy $vf16, $vf16, Q */
        ".word 0x4B008C5C\n\t" /* vmulq.x $vf17, $vf17, Q */
        ".word 0x4A6A633C\n\t" /* vmove.zw $vf10, $vf12 */
        ".word 0x4B1162AC\n\t" /* vsub.x $vf10, $vf12, $vf17 */
        ".word 0x4A8F62AC\n\t" /* vsub.y $vf10, $vf12, $vf15 */
        ".word 0x4B118B68\n\t" /* vadd.x $vf13, $vf17, $vf17 */
        ".word 0x4A8F7B68\n\t" /* vadd.y $vf13, $vf15, $vf15 */
        ".word 0x4B8DE36C\n\t" /* vsub.xy $vf13, $vf28, $vf13 */
        "ctc2.ni $0, $vi16\n\t"
        ".word 0x4BA0502C\n\t" /* vsub.xyw $vf0, $vf10, $vf0 */
        ".word 0x4B8A682C\n\t" /* vsub.xy $vf0, $vf13, $vf10 */
        "vnop\n\t"
        "vnop\n\t"
        "vnop\n\t"
        "vnop\n\t"
        "vnop\n\t"
        "cfc2.ni %0, $vi16\n\t"
        "andi %0, %0, 0x80\n\t"
        ".set noreorder\n\t"
        "bnez %0, 4f\n\t"
        "nop\n\t"
        "vnop\n\t"
        ".word 0x4B80959C\n\t" /* vmulq.xy $vf22, $vf18, Q */
        ".word 0x4B809DDC\n\t" /* vmulq.xy $vf23, $vf19, Q */
        ".word 0x4B800FDC\n\t" /* vmulq.xy $vf31, $vf1, Q */
        ".word 0x4B9F5AE8\n\t" /* vadd.xy $vf11, $vf11, $vf31 */
        "lqc2 $vf31, 0x10(%1)\n\t"
        ".word 0x4BFFF97C\n\t" /* vftoi0.xyzw $vf31, $vf31 */
        "sqc2 $vf31, 0x70(%2)\n\t"
        "lb $2, 0x3C(%1)\n\t"
        "andi $2, $2, 0x1\n\t"
        "bnez $2, 1f\n\t"
        "nop\n\t"
        "nop\n\t"
        ".word 0x4A2007EC\n\t" /* vsub.w $vf31, $vf0, $vf0 */
        "1:\n\t"
        "sqc2 $vf25, 0x0(%2)\n\t"
        "sqc2 $vf27, 0x10(%2)\n\t"
        "sqc2 $vf29, 0x20(%2)\n\t"
        "sqc2 $vf21, 0x30(%2)\n\t"
        "sqc2 $vf14, 0x40(%2)\n\t"
        "sqc2 $vf20, 0x50(%2)\n\t"
        "sqc2 $vf31, 0xA0(%2)\n\t"
        "sqc2 $vf31, 0xD0(%2)\n\t"
        "sqc2 $vf31, 0x100(%2)\n\t"
        "sqc2 $vf31, 0x130(%2)\n\t"
        "sqc2 $vf31, 0x160(%2)\n\t"
        "sqc2 $vf31, 0x190(%2)\n\t"
        "sqc2 $vf31, 0x1C0(%2)\n\t"
        "sqc2 $vf31, 0x1F0(%2)\n\t"
        "sqc2 $vf31, 0x220(%2)\n\t"
        "sqc2 $vf9, 0x240(%2)\n\t"
        "sqc2 $vf3, 0x250(%2)\n\t"
        "bne $0, %4, 2f\n\t"
        "lqc2 $vf4, 0x0(%3)\n\t"
        ".word 0x4B86233C\n\t" /* vmove.xy $vf6, $vf4 */
        "lui $3, (0x3F800000 >> 16)\n\t"
        "pextlw $3, $3, $3\n\t"
        "b 3f\n\t"
        "qmtc2.ni $3, $vf5\n\t"
        "2:\n\t"
        "lqc2 $vf5, 0x10(%3)\n\t"
        "lqc2 $vf6, 0x20(%3)\n\t"
        "lui $3, (0x3F000000 >> 16)\n\t"
        "qmtc2.ni $3, $vf7\n\t"
        ".word 0x4B872118\n\t" /* vmulx.xy $vf4, $vf4, $vf7x */
        ".word 0x4B873198\n\t" /* vmulx.xy $vf6, $vf6, $vf7x */
        "3:\n\t"
        ".word 0x4BDE617D\n\t" /* vftoi4.xyz $vf30, $vf12 */
        "sqc2 $vf30, 0x80(%2)\n\t"
        ".word 0x4B8B67AC\n\t" /* vsub.xy $vf30, $vf12, $vf11 */
        ".word 0x4B98F698\n\t" /* vmulx.xy $vf26, $vf30, $vf24x */
        ".word 0x4B84D6AC\n\t" /* vsub.xy $vf26, $vf26, $vf4 */
        ".word 0x4B85D6AA\n\t" /* vmul.xy $vf26, $vf26, $vf5 */
        ".word 0x4B86D6A8\n\t" /* vadd.xy $vf26, $vf26, $vf6 */
        "sqc2 $vf26, 0x60(%2)\n\t"
        ".word 0x4B8F62A8\n\t" /* vadd.xy $vf10, $vf12, $vf15 */
        ".word 0x4BDE517D\n\t" /* vftoi4.xyz $vf30, $vf10 */
        "sqc2 $vf30, 0xB0(%2)\n\t"
        "sqc2 $vf30, 0x230(%2)\n\t"
        ".word 0x4B8B57AC\n\t" /* vsub.xy $vf30, $vf10, $vf11 */
        ".word 0x4A96F7A8\n\t" /* vadd.y $vf30, $vf30, $vf22 */
        ".word 0x4B98F698\n\t" /* vmulx.xy $vf26, $vf30, $vf24x */
        ".word 0x4B84D6AC\n\t" /* vsub.xy $vf26, $vf26, $vf4 */
        ".word 0x4B85D6AA\n\t" /* vmul.xy $vf26, $vf26, $vf5 */
        ".word 0x4B86D6A8\n\t" /* vadd.xy $vf26, $vf26, $vf6 */
        "sqc2 $vf26, 0x90(%2)\n\t"
        "sqc2 $vf26, 0x210(%2)\n\t"
        ".word 0x4B9062A8\n\t" /* vadd.xy $vf10, $vf12, $vf16 */
        ".word 0x4BDE517D\n\t" /* vftoi4.xyz $vf30, $vf10 */
        "sqc2 $vf30, 0xE0(%2)\n\t"
        ".word 0x4B8B57AC\n\t" /* vsub.xy $vf30, $vf10, $vf11 */
        ".word 0x4B97F7A8\n\t" /* vadd.xy $vf30, $vf30, $vf23 */
        ".word 0x4B98F698\n\t" /* vmulx.xy $vf26, $vf30, $vf24x */
        ".word 0x4B84D6AC\n\t" /* vsub.xy $vf26, $vf26, $vf4 */
        ".word 0x4B85D6AA\n\t" /* vmul.xy $vf26, $vf26, $vf5 */
        ".word 0x4B86D6A8\n\t" /* vadd.xy $vf26, $vf26, $vf6 */
        "sqc2 $vf26, 0xC0(%2)\n\t"
        ".word 0x4B9162A8\n\t" /* vadd.xy $vf10, $vf12, $vf17 */
        ".word 0x4BDE517D\n\t" /* vftoi4.xyz $vf30, $vf10 */
        "sqc2 $vf30, 0x110(%2)\n\t"
        ".word 0x4B8B57AC\n\t" /* vsub.xy $vf30, $vf10, $vf11 */
        ".word 0x4B16F7A8\n\t" /* vadd.x $vf30, $vf30, $vf22 */
        ".word 0x4B98F698\n\t" /* vmulx.xy $vf26, $vf30, $vf24x */
        ".word 0x4B84D6AC\n\t" /* vsub.xy $vf26, $vf26, $vf4 */
        ".word 0x4B85D6AA\n\t" /* vmul.xy $vf26, $vf26, $vf5 */
        ".word 0x4B86D6A8\n\t" /* vadd.xy $vf26, $vf26, $vf6 */
        "sqc2 $vf26, 0xF0(%2)\n\t"
        ".word 0x4B1062A8\n\t" /* vadd.x $vf10, $vf12, $vf16 */
        ".word 0x4A9062AC\n\t" /* vsub.y $vf10, $vf12, $vf16 */
        ".word 0x4BDE517D\n\t" /* vftoi4.xyz $vf30, $vf10 */
        "sqc2 $vf30, 0x140(%2)\n\t"
        ".word 0x4B8B57AC\n\t" /* vsub.xy $vf30, $vf10, $vf11 */
        ".word 0x4B17F7A8\n\t" /* vadd.x $vf30, $vf30, $vf23 */
        ".word 0x4A97F7AC\n\t" /* vsub.y $vf30, $vf30, $vf23 */
        ".word 0x4B98F698\n\t" /* vmulx.xy $vf26, $vf30, $vf24x */
        ".word 0x4B84D6AC\n\t" /* vsub.xy $vf26, $vf26, $vf4 */
        ".word 0x4B85D6AA\n\t" /* vmul.xy $vf26, $vf26, $vf5 */
        ".word 0x4B86D6A8\n\t" /* vadd.xy $vf26, $vf26, $vf6 */
        "sqc2 $vf26, 0x120(%2)\n\t"
        ".word 0x4B8F62AC\n\t" /* vsub.xy $vf10, $vf12, $vf15 */
        ".word 0x4BDE517D\n\t" /* vftoi4.xyz $vf30, $vf10 */
        "sqc2 $vf30, 0x170(%2)\n\t"
        ".word 0x4B8B57AC\n\t" /* vsub.xy $vf30, $vf10, $vf11 */
        ".word 0x4A96F7AC\n\t" /* vsub.y $vf30, $vf30, $vf22 */
        ".word 0x4B98F698\n\t" /* vmulx.xy $vf26, $vf30, $vf24x */
        ".word 0x4B84D6AC\n\t" /* vsub.xy $vf26, $vf26, $vf4 */
        ".word 0x4B85D6AA\n\t" /* vmul.xy $vf26, $vf26, $vf5 */
        ".word 0x4B86D6A8\n\t" /* vadd.xy $vf26, $vf26, $vf6 */
        "sqc2 $vf26, 0x150(%2)\n\t"
        ".word 0x4B9062AC\n\t" /* vsub.xy $vf10, $vf12, $vf16 */
        ".word 0x4BDE517D\n\t" /* vftoi4.xyz $vf30, $vf10 */
        "sqc2 $vf30, 0x1A0(%2)\n\t"
        ".word 0x4B8B57AC\n\t" /* vsub.xy $vf30, $vf10, $vf11 */
        ".word 0x4B97F7AC\n\t" /* vsub.xy $vf30, $vf30, $vf23 */
        ".word 0x4B98F698\n\t" /* vmulx.xy $vf26, $vf30, $vf24x */
        ".word 0x4B84D6AC\n\t" /* vsub.xy $vf26, $vf26, $vf4 */
        ".word 0x4B85D6AA\n\t" /* vmul.xy $vf26, $vf26, $vf5 */
        ".word 0x4B86D6A8\n\t" /* vadd.xy $vf26, $vf26, $vf6 */
        "sqc2 $vf26, 0x180(%2)\n\t"
        ".word 0x4B9162AC\n\t" /* vsub.xy $vf10, $vf12, $vf17 */
        ".word 0x4BDE517D\n\t" /* vftoi4.xyz $vf30, $vf10 */
        "sqc2 $vf30, 0x1D0(%2)\n\t"
        ".word 0x4B8B57AC\n\t" /* vsub.xy $vf30, $vf10, $vf11 */
        ".word 0x4B16F7AC\n\t" /* vsub.x $vf30, $vf30, $vf22 */
        ".word 0x4B98F698\n\t" /* vmulx.xy $vf26, $vf30, $vf24x */
        ".word 0x4B84D6AC\n\t" /* vsub.xy $vf26, $vf26, $vf4 */
        ".word 0x4B85D6AA\n\t" /* vmul.xy $vf26, $vf26, $vf5 */
        ".word 0x4B86D6A8\n\t" /* vadd.xy $vf26, $vf26, $vf6 */
        "sqc2 $vf26, 0x1B0(%2)\n\t"
        ".word 0x4B1062AC\n\t" /* vsub.x $vf10, $vf12, $vf16 */
        ".word 0x4A9062A8\n\t" /* vadd.y $vf10, $vf12, $vf16 */
        ".word 0x4BDE517D\n\t" /* vftoi4.xyz $vf30, $vf10 */
        "sqc2 $vf30, 0x200(%2)\n\t"
        ".word 0x4B8B57AC\n\t" /* vsub.xy $vf30, $vf10, $vf11 */
        ".word 0x4B17F7AC\n\t" /* vsub.x $vf30, $vf30, $vf23 */
        ".word 0x4A97F7A8\n\t" /* vadd.y $vf30, $vf30, $vf23 */
        ".word 0x4B98F698\n\t" /* vmulx.xy $vf26, $vf30, $vf24x */
        ".word 0x4B84D6AC\n\t" /* vsub.xy $vf26, $vf26, $vf4 */
        ".word 0x4B85D6AA\n\t" /* vmul.xy $vf26, $vf26, $vf5 */
        ".word 0x4B86D6A8\n\t" /* vadd.xy $vf26, $vf26, $vf6 */
        "sqc2 $vf26, 0x1E0(%2)\n\t"
        "sqc2 $vf12, 0x0($29)\n\t"
        "add %0, $0, $0\n\t"
        "4:\n\t"
        ".set reorder"
        : "=&r"(flag)
        : "r"(a), "r"(p), "r"(D_00556AF0), "r"(b)
        : "$2", "$3", "memory");
    if (flag != 0x80) {
        *(u8 **)((u8 *)a + 0x24) = p + 0x260;
        *(s32 *)((u8 *)a + 0x2C) = tmp[2];
        return 1;
    }
    return 0;
}

void ppp_trail_calc_002764F8(u8 *a, u8 *b, u8 *c) {
    u8 *p = a + (**(s32 **)(c + 0xC) + 0xA0);
    u8 *q = p + 0x10;
    u8 *s = a + (*(s32 *)(*(u8 **)(c + 0xC) + 8) + 0xA0);
    if (!D_005568B4) {
        f32 m[4][4];
        f32 v[4];
        f32 w[4];
        A_00275168 r;
        sceVu0CopyMatrix((s32)m, a + 0x10);
        *(u128 *)m[3] = 0;
        m[3][3] = 1.0f;
        sceVu0ApplyMatrix(v, m, s);
        sceVu0Normalize((s32)v, (s32)v);
        sceVu0CopyVector(w, a + 0x40);
        if (*(s32 *)(a + 0xC) == *(s32 *)b) {
            if (*(s32 *)(a + 0xC) == 0) {
                u8 *t = a + (*(s32 *)(*(u8 **)(c + 0xC) + 4) + 0xA0);
                u32 k = *(u32 *)(b + 4);
                u8 *e;
                if (k != 0xFFFFFFFF) e = *(u8 **)(*(u8 **)(D_00556610 + 0x3C) + k * 16 + 4) + (*(s32 *)(b + 8) + 0xA0);
                else e = D_00566840;
                if (*(u8 **)(p + 0x64) == D_00566840) return;
                *(u8 **)(p + 0x64) = e;
                *(u8 **)(p + 0x60) = t;
                if (!b[0x5A]) p[4] |= 8;
                if (b[0x59]) p[4] |= 4;
                if (b[0x5C]) p[4] |= 0x10;
                if (b[0x5B]) p[4] |= 0x20;
                ppp_trail_spawn_00275078(p, *(u8 **)(p + 0x60), (u8 *)w, (u8 *)v);
            }
            *(u16 *)(p + 0x70) += *(u16 *)(b + 0x10);
            *(u16 *)(p + 0x72) += *(u16 *)(b + 0x12);
            *(u16 *)(p + 0x74) += *(u16 *)(b + 0x14);
            *(u16 *)(p + 0x76) += *(u16 *)(b + 0x16);
            *(u16 *)(p + 0x78) += *(u16 *)(b + 0x18);
            *(u16 *)(p + 0x7a) += *(u16 *)(b + 0x1a);
            *(u16 *)(p + 0x7c) += *(u16 *)(b + 0x1c);
            *(u16 *)(p + 0x7e) += *(u16 *)(b + 0x1e);
            *(u16 *)(p + 0x80) += *(u16 *)(b + 0x20);
            *(u16 *)(p + 0x82) += *(u16 *)(b + 0x22);
            *(u16 *)(p + 0x84) += *(u16 *)(b + 0x24);
            *(u16 *)(p + 0x86) += *(u16 *)(b + 0x26);
            *(u16 *)(p + 0x88) += *(u16 *)(b + 0x28);
            *(u16 *)(p + 0x8a) += *(u16 *)(b + 0x2a);
            *(u16 *)(p + 0x8c) += *(u16 *)(b + 0x2c);
            *(u16 *)(p + 0x8e) += *(u16 *)(b + 0x2e);
            *(f32 *)(p + 0x68) = *(f32 *)(b + 0x30);
            *(f32 *)(p + 0x6C) += *(f32 *)(b + 0x4C);
            q[0x42] = (*(u8 **)(p + 0x60))[1] - 1;
            *(f32 *)(q + 0xC) += *(f32 *)(b + 0x34);
            *(f32 *)(q + 0x30) = *(f32 *)(b + 0x3C);
            *(f32 *)(q + 0x38) = *(f32 *)(b + 0x40);
            *(f32 *)(q + 0x3C) = *(f32 *)(b + 0x44);
            *(f32 *)(q + 0x24) += *(f32 *)(b + 0x48);
            *(f32 *)(q + 0x2C) += *(f32 *)(b + 0x50);
            *(f32 *)(q + 0x28) = *(u16 *)(b + 0x54) * 3.141592654 * 0.017453292522222223;
            q[0x40] = b[0x56];
            q[0x41] = b[0x57];
            *(f32 *)(q + 0x1C) = -(*(f32 *)(q + 0xC) - *(f32 *)(q + 0xC) * *(f32 *)(b + 0x38)) / q[0x42];
        }
    *(f32 *)(q + 0x20) = *(f32 *)(p + 0x68) / q[0x42];
    *(f32 *)(q + 0x34) = *(f32 *)(p + 0x6C) / *(f32 *)(q + 0x20);
    q[0x0] = *(u16 *)(p + 0x70) >> 7;
    q[0x1] = *(u16 *)(p + 0x72) >> 7;
    q[0x2] = *(u16 *)(p + 0x74) >> 7;
    q[0x3] = *(u16 *)(p + 0x76) >> 7;
    q[0x4] = *(u16 *)(p + 0x78) >> 7;
    q[0x5] = *(u16 *)(p + 0x7a) >> 7;
    q[0x6] = *(u16 *)(p + 0x7c) >> 7;
    q[0x7] = *(u16 *)(p + 0x7e) >> 7;
    q[0x10] = *(u16 *)(p + 0x80) >> 7;
    q[0x11] = *(u16 *)(p + 0x82) >> 7;
    q[0x12] = *(u16 *)(p + 0x84) >> 7;
    q[0x13] = *(u16 *)(p + 0x86) >> 7;
    q[0x14] = *(u16 *)(p + 0x88) >> 7;
    q[0x15] = *(u16 *)(p + 0x8a) >> 7;
    q[0x16] = *(u16 *)(p + 0x8c) >> 7;
    q[0x17] = *(u16 *)(p + 0x8e) >> 7;
        r.w8 = (s32)q;
        r.w10 = (u8 *)w;
        r.w14 = (u8 *)v;
        r.wC = *(N_00275168 **)(p + 0x60);
        r.w4 = *(s32 *)(p + 0x64);
        r.w0 = p;
        ppp_trail_update_list_00275168(&r);
    }
}

void ppp_trail_draw_002769C0(u8 *a, u8 *b, u8 *c) {
    f32 uv[4];
    f32 pos[2];
    u8 *v;
    s64 alpha;
    s64 test;
    f32 scale;

    pos[0] = *(f32 *)(D_00556610 + 0x60);
    pos[1] = *(f32 *)(D_00556610 + 0x64) * 1.0833334f;
    v = a + (**(s32 **)(c + 0xC) + 0xA0);
    scale = 0.000244140625f;
    switch (b[0x58]) {
    default:
        alpha = 0x80000000A8;
        test = 0x70000;
        break;
    case 0:
        alpha = 0x48;
        test = 0x51801;
        break;
    case 1:
        alpha = 0x42;
        test = 0x51801;
        break;
    }
    uv[0] = *(u16 *)(D_00556610 + 0xD0) * scale;
    uv[1] = *(u16 *)(D_00556610 + 0xD2) * scale;
    uv[2] = *(u16 *)(D_00556610 + 0xD4) * scale;
    uv[3] = *(u16 *)(D_00556610 + 0xD6) * scale;
    ppp_trail_draw_list_002752A8((u8 ***)v, (s32)D_005567A0, (s32)pos, (s32)(v + 0x10), (u8 **)&D_005568C8, alpha, test, (s32)uv);
}

typedef struct { u8 pad0[0xC]; s32 xC; u8 pad10[0x14]; s32 x24; u8 pad28[4]; s32 x2C; } R_276AC8;

void ppp_trail_init_00276AC8(u8 *a, u8 *b) {
    u8 *q = a + (**(s32 **)(b + 0xC) + 0xA0);
    R_276AC8 *r = (R_276AC8 *)(q + 0x10);
    ppp_trail_head_clear_002753C8(q);
    *(u64 *)(q + 0x70) = 0;
    *(u64 *)(q + 0x78) = 0;
    *(u64 *)(q + 0x80) = 0;
    *(u64 *)(q + 0x88) = 0;
    *(s32 *)(q + 0x6C) = 0;
    r->xC = 0;
    r->x24 = 0;
    r->x2C = 0;
}

void ppp_trail_reset_00276B28(u8 *a, u8 *b) {
    u8 *p = a + (**(s32 **)(b + 0xC) + 0xA0);
    u8 *q = p + 0x10;
    *(u64 *)(p + 0x70) = 0;
    *(u64 *)(p + 0x78) = 0;
    *(u64 *)(p + 0x80) = 0;
    *(u64 *)(p + 0x88) = 0;
    *(s32 *)(p + 0x6C) = 0;
    *(s32 *)(q + 0xC) = 0;
    *(s32 *)(q + 0x24) = 0;
    *(s32 *)(q + 0x2C) = 0;
}

void stub_ppp_00276B60(void) {
}

void ppp_trail_target_calc_00276B68(u8 *a, u8 *b, u8 *c) {
    u8 *v = a + (**(s32 **)(c + 0xC) + 0xA0);
    u32 k;
    u8 *q;
    if (*(s32 *)(a + 0xC) == *(s32 *)b) { *(f32 *)(v + 0x10) = *(f32 *)(b + 8);
    *(f32 *)(v + 0x18) = *(f32 *)(b + 4);
    *(f32 *)(v + 0x14) = *(f32 *)(b + 0xC);
    k = *(u32 *)(b + 0x10);
    if (k != 0xFFFFFFFF) q = *(u8 **)(*(u8 **)(D_00556610 + 0x3C) + k * 16 + 4) + (*(s32 *)(b + 0x14) + 0xA0);
    else q = D_00566840;
    *(u8 **)(v + 0x1C) = q;
    if (q == D_00566840) *(u8 **)(v + 0x1C) = 0;
    } if (!D_005568B4) vec3_copy_002756E8(v, a + 0x40);
}

void ppp_trail_target_init_00276C18(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x0) + 0xA0);
    *(s32 *)(p + 0x1C) = 0;
    *(s32 *)(p + 0xC) = 0;
}

void ppp_trail_target_reset_00276C38(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (**(s32 **)(arg1 + 0xC) + 0xA0);
    *(f32 *)(p + 0xC) = 1.0f;
    *(s32 *)(p + 0x1C) = 0;
}

void ppp_trail_pool_init_1x3_00276C60(u8 *arg0, u8 *arg1) {
    ppp_trail_pool_init_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x1, 0x3);
}

void ppp_trail_pool_init_1x8_00276C80(u8 *arg0, u8 *arg1) {
    ppp_trail_pool_init_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x1, 0x8);
}

void ppp_trail_pool_init_4x8_00276CA0(u8 *arg0, u8 *arg1) {
    ppp_trail_pool_init_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x4, 0x8);
}

void ppp_trail_pool_init_128x8_00276CC0(u8 *arg0, u8 *arg1) {
    ppp_trail_pool_init_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x80, 0x8);
}

void ppp_trail_pool_init_1x16_00276CE0(u8 *arg0, u8 *arg1) {
    ppp_trail_pool_init_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x1, 0x10);
}

void ppp_trail_pool_init_4x16_00276D00(u8 *arg0, u8 *arg1) {
    ppp_trail_pool_init_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x4, 0x10);
}

void ppp_trail_pool_init_64x16_00276D20(u8 *arg0, u8 *arg1) {
    ppp_trail_pool_init_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x40, 0x10);
}

void ppp_trail_pool_init_1x24_00276D40(u8 *arg0, u8 *arg1) {
    ppp_trail_pool_init_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x1, 0x18);
}

void ppp_trail_pool_init_4x24_00276D60(u8 *arg0, u8 *arg1) {
    ppp_trail_pool_init_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x4, 0x18);
}

void ppp_trail_pool_init_1x32_00276D80(u8 *arg0, u8 *arg1) {
    ppp_trail_pool_init_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x1, 0x20);
}

void ppp_trail_pool_init_4x32_00276DA0(u8 *arg0, u8 *arg1) {
    ppp_trail_pool_init_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x4, 0x20);
}

void ppp_trail_pool_init_32x32_00276DC0(u8 *arg0, u8 *arg1) {
    ppp_trail_pool_init_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x20, 0x20);
}

void ppp_trail_pool_init_1x40_00276DE0(u8 *arg0, u8 *arg1) {
    ppp_trail_pool_init_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x1, 0x28);
}

void ppp_trail_pool_init_4x40_00276E00(u8 *arg0, u8 *arg1) {
    ppp_trail_pool_init_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x4, 0x28);
}

void ppp_trail_pool_init_1x48_00276E20(u8 *arg0, u8 *arg1) {
    ppp_trail_pool_init_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x1, 0x30);
}

void ppp_trail_pool_init_4x48_00276E40(u8 *arg0, u8 *arg1) {
    ppp_trail_pool_init_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x4, 0x30);
}

void ppp_trail_pool_init_1x64_00276E60(u8 *arg0, u8 *arg1) {
    ppp_trail_pool_init_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x1, 0x40);
}

void ppp_trail_pool_init_4x64_00276E80(u8 *arg0, u8 *arg1) {
    ppp_trail_pool_init_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x4, 0x40);
}

void ppp_trail_pool_init_16x64_00276EA0(u8 *arg0, u8 *arg1) {
    ppp_trail_pool_init_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x10, 0x40);
}

void ppp_trail_pool_init_1x128_00276EC0(u8 *arg0, u8 *arg1) {
    ppp_trail_pool_init_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x1, 0x80);
}

void ppp_trail_pool_init_4x128_00276EE0(u8 *arg0, u8 *arg1) {
    ppp_trail_pool_init_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x4, 0x80);
}

void ppp_trail_pool_init_8x128_00276F00(u8 *arg0, u8 *arg1) {
    ppp_trail_pool_init_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x8, 0x80);
}

void ppp_trail_pool_init_1x255_00276F20(u8 *arg0, u8 *arg1) {
    ppp_trail_pool_init_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x1, 0xFF);
}

void ppp_trail_pool_init_4x255_00276F40(u8 *arg0, u8 *arg1) {
    ppp_trail_pool_init_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x4, 0xFF);
}

void ppp_trail_pool_init_8x16_00276F60(u8 *arg0, u8 *arg1) {
    ppp_trail_pool_init_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x8, 0x10);
}

void ppp_trail_pool_init_16x16_00276F80(u8 *arg0, u8 *arg1) {
    ppp_trail_pool_init_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x10, 0x10);
}

void ppp_trail_pool_init_24x16_00276FA0(u8 *arg0, u8 *arg1) {
    ppp_trail_pool_init_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x18, 0x10);
}

void ppp_trail_pool_init_8x24_00276FC0(u8 *arg0, u8 *arg1) {
    ppp_trail_pool_init_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x8, 0x18);
}

void ppp_trail_pool_init_16x24_00276FE0(u8 *arg0, u8 *arg1) {
    ppp_trail_pool_init_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x10, 0x18);
}

void ppp_trail_pool_init_8x32_00277000(u8 *arg0, u8 *arg1) {
    ppp_trail_pool_init_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x8, 0x20);
}

void ppp_trail_pool_init_16x32_00277020(u8 *arg0, u8 *arg1) {
    ppp_trail_pool_init_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x10, 0x20);
}

void ppp_trail_pool_init_24x32_00277040(u8 *arg0, u8 *arg1) {
    ppp_trail_pool_init_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x18, 0x20);
}

void ppp_trail_pool_init_8x40_00277060(u8 *arg0, u8 *arg1) {
    ppp_trail_pool_init_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x8, 0x28);
}

void ppp_trail_pool_init_16x40_00277080(u8 *arg0, u8 *arg1) {
    ppp_trail_pool_init_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x10, 0x28);
}

void ppp_trail_pool_init_8x48_002770A0(u8 *arg0, u8 *arg1) {
    ppp_trail_pool_init_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x8, 0x30);
}

void ppp_trail_pool_init_16x48_002770C0(u8 *arg0, u8 *arg1) {
    ppp_trail_pool_init_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x10, 0x30);
}

void ppp_trail_pool_init_8x64_002770E0(u8 *arg0, u8 *arg1) {
    ppp_trail_pool_init_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x8, 0x40);
}

void ppp_trail_emit_at_head_00277100(u8 *a0, u8 *a1, u8 *a2) {
    u8 *p = a0 + (*(s32 *)(*(u8 **)(a2 + 0xC) + 0x4) + 0xA0);
    u8 *n;
    u8 *t;
    u8 *e;
    
    if (*(s32 *)(a0 + 0xC) == *(s32 *)(a1 + 0x0)) {
        if (a1[0xC]) {
            *p |= 2;
        } else {
            *p &= 0xFD;
        }
    }
    if (D_005568B4 != 0) return;
    if (*(u32 *)(a1 + 0x4) == 0xFFFFFFFF) return;
    n = *(u8 **)(a0 + (*(s32 *)(*(u8 **)(a2 + 0xC) + 0x0) + 0xA0));
    if (*p & 2) {
        for (; n != 0; n = *(u8 **)n) {
            if (*(u16 *)(n + 0x3E) & 0x800) {
                t = *(u8 **)(D_00556610 + 0x3C) + *(s32 *)(a1 + 0x4) * 16;
                if (t == 0) {
                    e = 0;
                } else {
                    e = ppp_obj_alloc_00258568(D_00556610, t);
                    if (e == 0) return;
                    *(u8 **)(e + 4) = a0;
                }
                vec3_copy_002756E8(e + (*(s32 *)(a1 + 0x8) + 0xA0), n + (n[0x36] * 0x30 + 0x40));
            }
        }
    } else {
        for (; n != 0; n = *(u8 **)n) {
            if ((*(u64 *)(n + 0x38) & 0x0840000000000000) == 0x0800000000000000) {
                t = *(u8 **)(D_00556610 + 0x3C) + *(s32 *)(a1 + 0x4) * 16;
                if (t == 0) {
                    e = 0;
                } else {
                    e = ppp_obj_alloc_00258568(D_00556610, t);
                    if (e == 0) return;
                    *(u8 **)(e + 4) = a0;
                }
                vec3_copy_002756E8(e + (*(s32 *)(a1 + 0x8) + 0xA0), n + (n[0x36] * 0x30 + 0x40));
            }
        }
    }
}

void ppp_trail_flag_init_002772D8(s32 arg0, void *arg1) {
    u8 *p = *(u8 **)(*(u8 **)((u8 *)arg1 + 0xC) + 0x4) + arg0;
    *(u8 *)(p + 0xA0) = 0;
}

typedef struct {
    u16 h[16];
    f32 f[4];
} Add2772F0;

typedef struct {
    s32 key;
    s32 pad4;
    u16 h[16];
    f32 f[4];
    u8 flag;
} Key2772F0;

typedef struct {
    u8 pad0[0x10];
    u8 m[0x40];
    u8 flag;
    u8 pad51[0x1B];
    f32 w;
    u16 h[16];
} Dst2772F0;

extern s32 D_005568B4;

void ppp_trail_param_accum_002772F0(u8 *obj, Key2772F0 *key, u8 *info) {
    s32 *ofs;
    Add2772F0 *add;
    Dst2772F0 *dst;
    u8 *m;

    if (D_005568B4 == 0) {
        ofs = *(s32 **)(info + 0xC);
        add = (Add2772F0 *)(obj + (ofs[0] + 0xA0));
        dst = (Dst2772F0 *)(obj + (ofs[1] + 0xA0));
        m = dst->m;
        if (*(s32 *)(obj + 0xC) == key->key) {
            dst->flag = key->flag;
            add->h[0] += key->h[0];
            add->f[2] += key->f[2];
            add->h[1] += key->h[1];
            add->f[0] += key->f[0];
            add->h[2] += key->h[2];
            add->f[1] += key->f[1];
            add->h[3] += key->h[3];
            add->f[3] += key->f[3];
            add->h[4] += key->h[4];
            add->h[5] += key->h[5];
            add->h[6] += key->h[6];
            add->h[7] += key->h[7];
            add->h[8] += key->h[8];
            add->h[9] += key->h[9];
            add->h[10] += key->h[10];
            add->h[11] += key->h[11];
            add->h[12] += key->h[12];
            add->h[13] += key->h[13];
            add->h[14] += key->h[14];
            add->h[15] += key->h[15];
            if (*(s32 *)(obj + 0xC) == 0) {
                return;
            }
        }
        dst->h[0] += add->h[0];
        dst->w += add->f[2];
        dst->h[1] += add->h[1];
        *(f32 *)(m + 0xC) += add->f[0];
        dst->h[2] += add->h[2];
        *(f32 *)(m + 0x24) += add->f[1];
        dst->h[3] += add->h[3];
        *(f32 *)(m + 0x2C) += add->f[3];
        dst->h[4] += add->h[4];
        dst->h[5] += add->h[5];
        dst->h[6] += add->h[6];
        dst->h[7] += add->h[7];
        dst->h[8] += add->h[8];
        dst->h[9] += add->h[9];
        dst->h[10] += add->h[10];
        dst->h[11] += add->h[11];
        dst->h[12] += add->h[12];
        dst->h[13] += add->h[13];
        dst->h[14] += add->h[14];
        dst->h[15] += add->h[15];
    }
}

void ppp_trail_param_reset_002775C8(u8 *a, u8 *b) {
    a += *(s32 *)*(s32 *)(b + 0xC) + 0xA0;
    *(s32 *)(a + 0x28) = 0;
    *(s32 *)(a + 0x20) = 0;
    *(s32 *)(a + 0x24) = 0;
    *(s32 *)(a + 0x2C) = 0;
    *(u64 *)(a + 0) = 0;
    *(u64 *)(a + 8) = 0;
    *(u64 *)(a + 0x10) = 0;
    *(u64 *)(a + 0x18) = 0;
}

typedef struct { s16 x, y, z; } S277600Vtx;
typedef struct { s16 bank; s16 count; u16 *list; } S277600Set;
extern void vec3_sub_00275748(u8 *, void *, u8 *);

void ppp_morph_vertex_emit_calc_00277600(u8 *a, u8 *b, u8 *c) {
    f32 m[16];
    f32 v[4];
    u16 *p;
    S277600Vtx *verts2;
    s32 flag;
    u8 *mtx;
    S277600Set *set;
    S277600Set *set2;
    S277600Vtx *verts;
    S277600Vtx *src;
    s32 r;
    s32 i;
    s32 n;
    u8 *g;
    u8 *t;
    u8 *e;
    u8 *d0;
    u8 *d1;

    if (D_005568B4 != 0) return;
    r = vu0_rand_int_00275578();
    if (b[9] == 0xFF) return;
    if ((r >> 8) & b[9]) return;
    if (*(u32 *)(b + 0xC) == 0xFFFFFFFF) return;
    if (*(u32 *)(b + 0x14) == 0xFFFFFFFF) return;
    set2 = (S277600Set *)(*(s16 *)(b + 6) * 8 + *(s32 *)((u8 *)D_00556614 + 0x28));
    p = (u16 *)(a + (**(s32 **)(c + 0xC) + 0xA0));
    verts2 = *(S277600Vtx **)(*(u8 **)((u8 *)D_00556614 + 0x20) + set2->bank * 32 + 0x14);
    set = (S277600Set *)(*(u8 **)((u8 *)D_00556614 + 0x28)) + *(s16 *)(b + 4);
    verts = *(S277600Vtx **)(a + 0x90);
    if (set->count != set2->count) return;
    if (verts == 0) {
        verts = *(S277600Vtx **)(*(u8 **)((u8 *)D_00556614 + 0x20) + set->bank * 32 + 0x14);
    }
    mtx = a + 0x10;
    v[3] = 1.0f;
    flag = b[0xA];
    sceVu0CopyMatrix((s32)m, mtx);
    if (flag != 0) {
        i = r % set->count;
    } else {
        i = *p;
    }
    for (n = b[8]; n > 0; n--) {
        s32 k = set->list[i];
        g = D_00556610;
        t = *(u8 **)(g + 0x3C) + *(s32 *)(b + 0xC) * 16;
        if (t == 0) {
            e = 0;
        } else {
            e = ppp_obj_alloc_00258568(g, t);
            if (e == 0) return;
            *(u8 **)(e + 4) = a;
        }
        d0 = e + (*(s32 *)(b + 0x10) + 0xA0);
        d1 = e + (*(s32 *)(b + 0x18) + 0xA0);
        src = verts + k;
        v[0] = src->x;
        v[1] = src->y;
        v[2] = src->z;
        sceVu0ApplyMatrix(d0, mtx, v);
        src = verts2 + k;
        v[0] = src->x;
        v[1] = src->y;
        v[2] = src->z;
        sceVu0ApplyMatrix(v, m, v);
        vec3_sub_00275748(d1, v, a + 0x40);
        if (flag != 0) {
            i = vu0_rand_int_00275578() % set->count;
        } else {
            i++;
            if (i >= set->count) i = 0;
        }
    }
    *p = i;
}

void ppp_vertex_emit_init_002778E8(s32 arg0, void *arg1) {
    u8 *p = *(u8 **)(*(u8 **)((u8 *)arg1 + 0xC) + 0x0) + arg0;
    *(s16 *)(p + 0xA0) = 0;
}

void ppp_vertex_emit_spawn_pos_vel_00277900(u8 *a, u8 *b, s16 *c, u8 **out) {
    u128 v[1]; u8 *g; u8 *p; u8 *e; u8 *d0; u8 *d1;
    g = D_00556610;
    p = *(u8 **)(g + 0x3C) + *(s32 *)(b + 0x10) * 16;
    if (p == 0) *out = 0; else { e = ppp_obj_alloc_00258568(g, p); *out = e; if (e == 0) return; *(u8 **)(e + 4) = a; }
    ((f32 *)v)[0] = c[0];
    ((f32 *)v)[1] = c[1];
    ((f32 *)v)[2] = c[2];
    ((f32 *)v)[3] = 1.0f;
    
    d0 = *out + (*(s32 *)(b + 0x14) + 0xA0);
    d1 = *out + (*(s32 *)(b + 0x1C) + 0xA0);
    sceVu0ApplyMatrix(v, a + 0x10, v);
    vec3_copy_002756E8(d0, (u8 *)v);
    sceVu0SubVector((s32 *)v, (s32)v, (s32)(a + 0x40));
    sceVu0Normalize((s32)v, (s32)v);
    sceVu0ScaleVector(v, v, *(f32 *)(b + 8));
    vec3_copy_002756E8(d1, (u8 *)v);
}

void ppp_vertex_emit_calc_00277A28(u8 *a, u8 *b, u8 *c) {
    if (D_005568B4 == 0 && b[0xD] != 0xFF && !((vu0_rand_int_00275578() >> 8) & b[0xD]) && *(u32 *)(b + 0x10) != 0xFFFFFFFF && *(u32 *)(b + 0x18) != 0xFFFFFFFF) {
        ((void (*)(u8 *, u8 *, void *, u8 *, s32, s32, s32))ppp_vertex_emit_run_002720D0)(a, b, ppp_vertex_emit_spawn_pos_vel_00277900, a + (**(s32 **)(c + 0xC) + 0xA0), *(s16 *)(b + 4), b[0xE], b[0xC]);
    }
}

void ppp_vertex_emit_init_00277AE8(s32 arg0, void *arg1) {
    u8 *p = *(u8 **)(*(u8 **)((u8 *)arg1 + 0xC) + 0x0) + arg0;
    *(s16 *)(p + 0xA0) = 0;
}

void ppp_vertex_emit_spawn_pos_dir_00277B00(u8 *a, u8 *b, s16 *c, u8 **out) {
    u128 v[1]; u8 *g; u8 *p; u8 *e; u8 *d0; u8 *d1;
    g = D_00556610;
    p = *(u8 **)(g + 0x3C) + *(s32 *)(b + 0xC) * 16;
    if (p == 0) *out = 0; else { e = ppp_obj_alloc_00258568(g, p); *out = e; if (e == 0) return; *(u8 **)(e + 4) = a; }
    ((f32 *)v)[0] = c[0];
    ((f32 *)v)[1] = c[1];
    ((f32 *)v)[2] = c[2];
    ((f32 *)v)[3] = 1.0f;
    
    d0 = *out + (*(s32 *)(b + 0x10) + 0xA0);
    d1 = *out + (*(s32 *)(b + 0x18) + 0xA0);
    sceVu0ApplyMatrix(v, a + 0x10, v);
    vec3_copy_002756E8(d0, (u8 *)v);
    sceVu0SubVector((s32 *)v, (s32)v, (s32)(a + 0x40));
    sceVu0Normalize((s32)v, (s32)v);
    vec3_copy_002756E8(d1, (u8 *)v);
}

void ppp_vertex_emit_calc_00277C18(u8 *a, u8 *b, u8 *c) {
    if (D_005568B4 == 0 && b[0x7] != 0xFF && !((vu0_rand_int_00275578() >> 8) & b[0x7]) && *(u32 *)(b + 0xC) != 0xFFFFFFFF && *(u32 *)(b + 0x14) != 0xFFFFFFFF) {
        ((void (*)(u8 *, u8 *, void *, u8 *, s32, s32, s32))ppp_vertex_emit_run_002720D0)(a, b, ppp_vertex_emit_spawn_pos_dir_00277B00, a + (**(s32 **)(c + 0xC) + 0xA0), *(s16 *)(b + 4), b[0x8], b[0x6]);
    }
}

void ppp_vertex_emit_init_00277CD8(s32 arg0, void *arg1) {
    u8 *p = *(u8 **)(*(u8 **)((u8 *)arg1 + 0xC) + 0x0) + arg0;
    *(s16 *)(p + 0xA0) = 0;
}

void ppp_vertex_emit_spawn_pos_dir_vel_00277CF0(u8 *a, u8 *b, s16 *c, u8 **out) {
    u128 v[1];
    u8 *g = D_00556610;
    u8 *t = *(u8 **)(g + 0x3C) + *(s32 *)(b + 0x10) * 16;
    u8 *e;
    u8 *p0;
    u8 *p1;
    u8 *p2;
    
    if (t == 0) {
        *out = 0;
    } else {
        e = ppp_obj_alloc_00258568(g, t);
        *out = e;
        if (e == 0) return;
        *(u8 **)(e + 4) = a;
    }
    ((f32 *)v)[0] = c[0];
    ((f32 *)v)[1] = c[1];
    ((f32 *)v)[2] = c[2];
    ((f32 *)v)[3] = 1.0f;
    p0 = *out + (*(s32 *)(b + 0x14) + 0xA0);
    p2 = *out + (*(s32 *)(b + 0x1C) + 0xA0);
    p1 = *out + (*(s32 *)(b + 0x24) + 0xA0);
    sceVu0ApplyMatrix(v, a + 0x10, v);
    vec3_copy_002756E8(p0, (u8 *)v);
    sceVu0SubVector((s32 *)v, (s32)v, (s32)(a + 0x40));
    sceVu0Normalize((s32)v, (s32)v);
    vec3_copy_002756E8(p1, (u8 *)v);
    sceVu0ScaleVector(v, v, *(f32 *)(b + 8));
    vec3_copy_002756E8(p2, (u8 *)v);
}

typedef struct { s16 x, y, z; } S277E38Vtx;
typedef struct { s16 bank; s16 count; u16 *list; } S277E38Set;

void ppp_vertex_emit_pos_dir_vel_calc_00277E38(u8 *a, u8 *b, u8 *c) {
    f32 v[4];
    u16 *p;
    s32 flag;
    S277E38Set *set;
    S277E38Vtx *verts;
    S277E38Vtx *src;
    s32 r;
    s32 i;
    s32 n;
    u8 *g;
    u8 *t;
    u8 *e;
    u8 *d0;
    u8 *d1;
    u8 *d2;

    if (D_005568B4 != 0) return;
    if (b[0xD] != 0xFF) {
        if (((vu0_rand_int_00275578() >> 8) & b[0xD]) == 0) {
            if (*(u32 *)(b + 0x10) == 0xFFFFFFFF) return;
            if (*(u32 *)(b + 0x18) == 0xFFFFFFFF) return;
            if (*(u32 *)(b + 0x20) == 0xFFFFFFFF) return;
            if (ppp_vertex_emit_run_002720D0(a, b, ppp_vertex_emit_spawn_pos_dir_vel_00277CF0, a + (**(s32 **)(c + 0xC) + 0xA0), *(s16 *)(b + 4), b[0xE], b[0xC]) == 0) return;
        }
    }
    if (D_005568B4 != 0) return;
    r = vu0_rand_int_00275578();
    if (b[0xD] == 0xFF) return;
    if ((r >> 8) & b[0xD]) return;
    if (*(u32 *)(b + 0x10) == 0xFFFFFFFF) return;
    if (*(u32 *)(b + 0x18) == 0xFFFFFFFF) return;
    if (*(u32 *)(b + 0x20) == 0xFFFFFFFF) return;
    p = (u16 *)(a + (**(s32 **)(c + 0xC) + 0xA0));
    set = (S277E38Set *)(*(u8 **)((u8 *)D_00556614 + 0x28)) + *(s16 *)(b + 4);
    verts = *(S277E38Vtx **)(a + 0x90);
    if (verts == 0) {
        verts = *(S277E38Vtx **)(*(u8 **)((u8 *)D_00556614 + 0x20) + set->bank * 32 + 0x14);
    }
    flag = b[0xE];
    if (flag != 0) {
        i = r % set->count;
    } else {
        i = *p;
    }
    for (n = b[0xC]; n > 0; n--) {
        g = D_00556610;
        t = *(u8 **)(g + 0x3C) + *(s32 *)(b + 0x10) * 16;
        if (t == 0) {
            e = 0;
        } else {
            e = ppp_obj_alloc_00258568(g, t);
            if (e == 0) return;
            *(u8 **)(e + 4) = a;
        }
        src = verts + set->list[i];
        v[0] = src->x;
        v[1] = src->y;
        v[2] = src->z;
        v[3] = 1.0f;
        d0 = e + (*(s32 *)(b + 0x14) + 0xA0);
        d2 = e + (*(s32 *)(b + 0x1C) + 0xA0);
        d1 = e + (*(s32 *)(b + 0x24) + 0xA0);
        sceVu0ApplyMatrix(v, a + 0x10, v);
        vec3_copy_002756E8(d0, (u8 *)v);
        sceVu0SubVector((s32 *)v, (s32)v, (s32)(a + 0x40));
        sceVu0Normalize((s32)v, (s32)v);
        vec3_copy_002756E8(d1, (u8 *)v);
        sceVu0ScaleVector(v, v, *(f32 *)(b + 8));
        vec3_copy_002756E8(d2, (u8 *)v);
        if (flag != 0) {
            i = vu0_rand_int_00275578() % set->count;
        } else {
            i++;
            if (i >= set->count) i = 0;
        }
    }
    *p = i;
}

void ppp_vertex_emit_init_00278188(s32 arg0, void *arg1) {
    u8 *p = *(u8 **)(*(u8 **)((u8 *)arg1 + 0xC) + 0x0) + arg0;
    *(s16 *)(p + 0xA0) = 0;
}

void ppp_vertex_emit_spawn_pos_vel_002781A0(u8 *a0, u8 *a1, s16 *a2, u8 **a3) {
    u8 *g = D_00556610;
    u8 *t = *(u8 **)(g + 0x3C) + *(s32 *)(a1 + 0x10) * 16;
    f32 v[4];
    u8 *r;
    u8 *p;
    u8 *q;
    if (t == 0) {
        *a3 = 0;
    } else {
        r = ppp_obj_alloc_00258568(g, t);
        *a3 = r;
        if (r == 0) {
            return;
        }
        *(u8 **)(r + 4) = a0;
    }
    v[0] = a2[0];
    v[1] = a2[1];
    v[2] = a2[2];
    v[3] = 1.0f;
    p = *a3 + (*(s32 *)(a1 + 0x14) + 0xA0);
    q = *a3 + (*(s32 *)(a1 + 0x1C) + 0xA0);
    sceVu0ApplyMatrix(v, a0 + 0x10, v);
    vec3_copy_002756E8(p, (u8 *)v);
    sceVu0SubVector((s32 *)v, (s32)v, (s32)(a0 + 0x40));
    sceVu0Normalize((s32)v, (s32)v);
    sceVu0ScaleVector(v, v, *(f32 *)(a1 + 8));
    vec3_copy_002756E8(q, (u8 *)v);
}

void ppp_vertex_emit_interval_calc_002782C8(u8 *a, u8 *b, u8 *c) {
    u8 *p;
    if (D_005568B4) return;
    if (b[0xD] == 0) return;
    p = a + (**(s32 **)(c + 0xC) + 0xA0);
    if (p[2] != 0) {
        p[2]--;
        return;
    }
    p[2] = b[0xD];
    if (*(u32 *)(b + 0x10) == 0xFFFFFFFF) return;
    if (*(u32 *)(b + 0x18) == 0xFFFFFFFF) return;
    if (ppp_vertex_emit_run_002720D0(a, b, ppp_vertex_emit_spawn_pos_vel_002781A0, p, *(s16 *)(b + 4), b[0xE], b[0xC]) == 0) return;
    p[2]--;
}

void ppp_vertex_emit_interval_init_00278368(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x0) + 0xA0);
    *(s16 *)(p + 0x0) = 0;
    *(s8 *)(p + 0x2) = 0;
}

void ppp_vertex_emit_spawn_space_00278388(u8 *a0, u8 *a1, s16 *a2, u8 **a3) {
    u8 *g = D_00556610;
    u8 *t = *(u8 **)(g + 0x3C) + *(s32 *)(a1 + 0x10) * 16;
    f32 v[4];
    f32 w[4];
    u8 *r;
    u8 *p;
    u8 *q;
    if (t == 0) {
        *a3 = 0;
    } else {
        r = ppp_obj_alloc_00258568(g, t);
        *a3 = r;
        if (r == 0) {
            return;
        }
        *(u8 **)(r + 4) = a0;
    }
    v[0] = a2[0];
    v[1] = a2[1];
    v[2] = a2[2];
    v[3] = 1.0f;
    p = *a3 + (*(s32 *)(a1 + 0x14) + 0xA0);
    q = *a3 + (*(s32 *)(a1 + 0x1C) + 0xA0);
    ppp_transform_vec_by_space_0028DFC8(v, (s32)a0, (s32)v, 2);
    ((f32 *)p)[0] = v[0];
    ((f32 *)p)[1] = v[1];
    ((f32 *)p)[2] = v[2];
    __asm__("sq $0, 0(%0)" : : "r"(w) : "memory");
    ppp_transform_vec_by_space_0028DFC8(w, (s32)a0, (s32)w, 2);
    sceVu0SubVector((s32 *)v, (s32)v, (s32)w);
    sceVu0Normalize((s32)v, (s32)v);
    sceVu0ScaleVector(v, v, *(f32 *)(a1 + 8));
    ((f32 *)q)[0] = v[0];
    ((f32 *)q)[1] = v[1];
    ((f32 *)q)[2] = v[2];
}

void ppp_vertex_emit_interval_calc_002784F0(u8 *a, u8 *b, u8 *c) {
    u8 *p;
    if (D_005568B4) return;
    if (b[0xD] == 0) return;
    p = a + (**(s32 **)(c + 0xC) + 0xA0);
    if (p[2] != 0) {
        p[2]--;
        return;
    }
    p[2] = b[0xD];
    if (*(u32 *)(b + 0x10) == 0xFFFFFFFF) return;
    if (*(u32 *)(b + 0x18) == 0xFFFFFFFF) return;
    if (ppp_vertex_emit_run_002720D0(a, b, ppp_vertex_emit_spawn_space_00278388, p, *(s16 *)(b + 4), b[0xE], b[0xC]) == 0) return;
    p[2]--;
}

void ppp_vertex_emit_interval_init_00278590(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x0) + 0xA0);
    *(s16 *)(p + 0x0) = 0;
    *(s8 *)(p + 0x2) = 0;
}

s32 atan2f_checked_002785B0(f32 *a, f32 *out) {
    f32 x = a[0];
    f32 y = a[1];
    f32 r;
    r = x * y;
    if (r > 0.0f) {
        r = (x > 0.0f) ? 0.0f : -3.14159274f;
        r = r + atan(y / x);
    } else if (r < 0.0f) {
        r = (y > 0.0f) ? 1.57079637f : -1.57079637f;
        r = r - atan(x / y);
    } else if (x != 0.0f) {
        r = (x > 0.0f) ? 0.0f : 3.14159274f;
    } else {
        if (y == 0.0f) return 0;
        r = (y > 0.0f) ? 1.57079637f : -1.57079637f;
    }
    *out = r;
    return 1;
}

void ppp_vertex_emit_spawn_oriented_00278730(s32 a0, u8 *a1, s16 *a2, u8 **a3) {
    u8 *base = D_00556610;
    u8 *t = *(u8 **)(base + 0x3C) + *(s32 *)(a1 + 0xC) * 16;
    u8 *q;
    f32 v[4];
    f32 o[4];
    f32 x, y;
    if (t == 0) {
        *a3 = 0;
    } else {
        u8 *r = ppp_obj_alloc_00258568(base, t);
        *a3 = r;
        if (r == 0) return;
        *(s32 *)(r + 4) = a0;
    }
    v[0] = a2[0];
    v[1] = a2[1];
    v[2] = a2[2];
    v[3] = 1.0f;
    vec3_copy_002756E8(*a3 + (*(s32 *)(a1 + 0x10) + 0xA0), (u8 *)v);
    y = v[1];
    x = v[0];
    q = *a3 + (*(s32 *)(a1 + 0x18) + 0xA0);
    v[1] = x;
    v[0] = -y;
    if (atan2f_checked_002785B0(v, o)) {
        *(s32 *)(q + 8) = (o[0] * 32768.0f) / 3.141592654;
    }
    v[0] = vu0_sqrtf_00275978(y * y + x * x);
    v[1] = -v[2];
    if (atan2f_checked_002785B0(v, o)) {
        *(s32 *)(q + 0) = (o[0] * 32768.0f) / 3.141592654;
    }
    *(s32 *)(q + 4) = 0;
}

void ppp_vertex_emit_interval_calc_002788E0(u8 *a, u8 *b, u8 *c) {
    u8 *p;
    if (D_005568B4 != 0) return;
    if (b[7] == 0) return;
    p = a + (**(s32 **)(c + 0xC) + 0xA0);
    if (p[2] != 0) {
        p[2]--;
        return;
    }
    p[2] = b[7];
    if (*(u32 *)(b + 0xC) == 0xFFFFFFFF) return;
    if (*(u32 *)(b + 0x14) == 0xFFFFFFFF) return;
    if (ppp_vertex_emit_run_002720D0(a, b, ppp_vertex_emit_spawn_oriented_00278730, p, *(s16 *)(b + 4), b[8], b[6]) == 0) return;
    p[2]--;
}

void ppp_vertex_emit_interval_init_00278980(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x0) + 0xA0);
    *(s16 *)(p + 0x0) = 0;
    *(s8 *)(p + 0x2) = 0;
}

void ppp_emit_along_path_spawn_002789A0(u8 *a0, u8 *a1, u8 *a2, u8 **a3) {
    u128 v0[1];
    u128 v1[1];
    u128 v2[1];
    u8 *p;
    u8 *e;
    u8 *dst;
    u8 *q;
    u8 *m;
    f32 n;
    f32 w;
    p = *(u8 **)(D_00556610 + 0x3C) + *(s32 *)(a1 + 8) * 16;
    if (p == 0) *a3 = 0;
    else {
        e = ppp_obj_alloc_00258568(D_00556610, p);
        *a3 = e;
        if (e == 0) return;
        *(u8 **)(e + 4) = a0;
    }
    dst = *a3 + (*(s32 *)(a1 + 0xC) + 0xA0);
    vec3_copy_002756E8(dst, a0 + (*(s32 *)(*(u8 **)(a2 + 0xC) + 4) + 0xA0));
    q = a0 + (*(s32 *)(*(u8 **)(a2 + 0xC) + 0) + 0xA0);
    p = *(u8 **)q;
    if (p == 0) {
        *(f32 *)(q + 8) = 1.0f / (a1[4] + 1);
    } else {
        sceVu0CopyVector(v0);
        sceVu0SubVector((s32 *)v1, (s32)dst, (s32)v0);
        n = a1[4];
        w = *(f32 *)(q + 8);
        while (0.0f < n) {
            p = *(u8 **)(D_00556610 + 0x3C) + *(s32 *)(a1 + 8) * 16;
            if (p == 0) *a3 = 0;
            else {
                e = ppp_obj_alloc_00258568(D_00556610, p);
                *a3 = e;
                if (e == 0) return;
                *(u8 **)(e + 4) = a0;
            }
            m = *a3 + (*(s32 *)(a1 + 0xC) + 0xA0);
            sceVu0ScaleVector(v2, v1, w * n);
            n -= 1.0f;
            vec3_add_00275760(m, v0, v2);
        }
    }
    *(u8 **)q = dst;
}

void ppp_emit_along_path_calc_00278BA8(u8 *a, u8 *b, u8 *c) {
    u8 *v[4];
    if (D_005568B4 == 0 && *(u32 *)(b + 8) != 0xFFFFFFFF && *(u32 *)(b + 0x10) != 0xFFFFFFFF) {
        ppp_emit_along_path_spawn_002789A0(a, b, c, v);
    }
}

void ppp_emit_along_path_init_00278BF0(s32 arg0, void *arg1) {
    u8 *p = *(u8 **)(*(u8 **)((u8 *)arg1 + 0xC) + 0x0) + arg0;
    *(s32 *)(p + 0xA0) = 0;
}

s32 atan2f_checked_00278C08(f32 *a, f32 *out) {
    f32 x = a[0];
    f32 y = a[1];
    f32 r;
    r = x * y;
    if (r > 0.0f) {
        r = (x > 0.0f) ? 0.0f : -3.14159274f;
        r = r + atan(y / x);
    } else if (r < 0.0f) {
        r = (y > 0.0f) ? 1.57079637f : -1.57079637f;
        r = r - atan(x / y);
    } else if (x != 0.0f) {
        r = (x > 0.0f) ? 0.0f : 3.14159274f;
    } else {
        if (y == 0.0f) return 0;
        r = (y > 0.0f) ? 1.57079637f : -1.57079637f;
    }
    *out = r;
    return 1;
}

s32 atan2f_checked_00278C08(f32 *a, f32 *out);

void ppp_angle_from_direction_calc_00278D88(u8 *a0, u8 *a1, u8 *a2) {
    f32 v[4];
    f32 o[4];
    f32 *q;
    u8 *m;
    u8 *t;
    f32 y, x;
    if (D_005568B4 == 0) {
        t = *(u8 **)(a2 + 0xC);
        q = (f32 *)(a0 + (*(s32 *)(t + 4) + 0xA0));
        y = q[1];
        x = q[0];
        if (y == 0.0f && x == 0.0f && q[2] == 0.0f) return;
        m = a0 + (*(s32 *)(t + 0) + 0xA0);
        v[1] = x;
        v[0] = -y;
        if (atan2f_checked_00278C08(v, o)) {
            *(s32 *)(m + 8) = (o[0] * 32768.0f) / 3.141592654;
        }
        v[0] = vu0_sqrtf_00275978(y * y + x * x);
        v[1] = -q[2];
        if (atan2f_checked_00278C08(v, o)) {
            *(s32 *)(m + 0) = (o[0] * 32768.0f) / 3.141592654;
        }
    }
}

void ppp_clut_fade_draw_00278EE0(u8 *a, u8 *b, u8 *c) {
    f32 *q;
    u32 w;
    s32 k;
    u8 *p;
    s32 n;
    u8 *p2;
    u8 *r;
    q = (f32 *)(a + (*(s32 *)(*(u8 **)(c + 0xC) + 8) + 0xA0));
    if (D_005568B4 == 0) {
        q[1] += q[2];
        q[0] += q[1];
        if (*(s32 *)(a + 0xC) == *(s32 *)b) {
            q[0] += *(f32 *)(b + 8);
            q[1] += *(f32 *)(b + 0xC);
            q[2] += *(f32 *)(b + 0x10);
        }
    }
    n = *(s32 *)(b + 4);
    if (n != 0xFFFF) {
        w = *(u32 *)(*(u8 **)(D_00556614 + 0x20) + (n << 5) + 0x10);
        k = b[0x1C] * 4;
        p = (u8 *)D_005568C8 + 0x10;
        sceGsSetDefLoadImage(p, ((w >> 5) & 0x3FFF) + k, 4, (w >> 19) & 0xF, 0, 0, 0x10, 0x10);
        *(u64 *)(p + 0x50) = 0x0800000000008100;
        p2 = (u8 *)D_005568C8;
        ppp_clut_build_threshold_00275AA8(*(s32 *)(b + 0x14), *(s32 *)(b + 0x18), p2 + 0x70, q[0]);
        ot_add_16_002BA1A0((u8 *)D_005568C8, 0x107, 0, 0);
        r = a + (*(s32 *)*(u8 **)(c + 0xC) + 0xA0);
        *(u8 **)&D_005568C8 = p2 + 0x1070;
        ppp_model_draw_with_flags_00275D88(a, *(s32 *)(b + 4), r, k, 0, 0, 1, 0, D_00556610 + 0xD0, *(s32 *)(D_00556610 + 0xD8));
    }
}

void ppp_clut_fade_init_00279098(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x8) + 0xA0);
    *(s32 *)(p + 0x0) = 0;
    *(s32 *)(p + 0x4) = 0;
    *(s32 *)(p + 0x8) = 0;
}

void ppp_clut_fade_uv_draw_002790B8(u8 *a, u8 *b, u8 *c) {
    f32 *q;
    u32 w;
    s32 k;
    u8 *p;
    s32 n;
    u8 *p2;
    u8 *r;
    q = (f32 *)(a + (*(s32 *)(*(u8 **)(c + 0xC) + 8) + 0xA0));
    if (D_005568B4 == 0) {
        q[1] += q[2];
        q[0] += q[1];
        q[5] += q[6];
        q[4] += q[5];
        q[8] += q[9];
        q[7] += q[8];
        if (*(s32 *)(a + 0xC) == *(s32 *)b) {
            q[0] += *(f32 *)(b + 8);
            q[1] += *(f32 *)(b + 0xC);
            q[2] += *(f32 *)(b + 0x10);
            q[4] += *(f32 *)(b + 0x20);
            q[5] += *(f32 *)(b + 0x24);
            q[6] += *(f32 *)(b + 0x28);
            q[7] += *(f32 *)(b + 0x2C);
            q[8] += *(f32 *)(b + 0x30);
            q[9] += *(f32 *)(b + 0x34);
        }
    }
    n = *(s32 *)(b + 4);
    if (n != 0xFFFF) {
        w = *(u32 *)(*(u8 **)(D_00556614 + 0x20) + (n << 5) + 0x10);
        k = b[0x1C] * 4;
        p = (u8 *)D_005568C8 + 0x10;
        sceGsSetDefLoadImage(p, ((w >> 5) & 0x3FFF) + k, 4, (w >> 19) & 0xF, 0, 0, 0x10, 0x10);
        *(u64 *)(p + 0x50) = 0x0800000000008100;
        p2 = (u8 *)D_005568C8;
        ppp_clut_build_threshold_00275AA8(*(s32 *)(b + 0x14), *(s32 *)(b + 0x18), p2 + 0x70, q[0]);
        ot_add_16_002BA1A0((u8 *)D_005568C8, 0x107, 0, 0);
        r = a + (*(s32 *)*(u8 **)(c + 0xC) + 0xA0);
        *(u8 **)&D_005568C8 = p2 + 0x1070;
        ppp_model_draw_with_flags_00275D88(a, *(s32 *)(b + 4), r, k, (s32)q[4], (s32)q[7], 1, 0, D_00556610 + 0xD0, *(s32 *)(D_00556610 + 0xD8));
    }
}

void ppp_clut_fade_uv_init_00279300(u8 *a, u8 *b) {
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

void ppp_clut_fade_opt_draw_00279340(u8 *a, u8 *b, u8 *c) {
    f32 *q;
    u32 w;
    s32 k;
    u8 *p;
    s32 n;
    u8 *p2;
    u8 *r;
    q = (f32 *)(a + (*(s32 *)(*(u8 **)(c + 0xC) + 8) + 0xA0));
    if (D_005568B4 == 0) {
        q[1] += q[2];
        q[0] += q[1];
        if (*(s32 *)(a + 0xC) == *(s32 *)b) {
            q[0] += *(f32 *)(b + 8);
            q[1] += *(f32 *)(b + 0xC);
            q[2] += *(f32 *)(b + 0x10);
        }
    }
    n = *(s32 *)(b + 4);
    if (n != 0xFFFF) {
        w = *(u32 *)(*(u8 **)(D_00556614 + 0x20) + (n << 5) + 0x10);
        k = b[0x1C] * 4;
        p = (u8 *)D_005568C8 + 0x10;
        sceGsSetDefLoadImage(p, ((w >> 5) & 0x3FFF) + k, 4, (w >> 19) & 0xF, 0, 0, 0x10, 0x10);
        *(u64 *)(p + 0x50) = 0x0800000000008100;
        p2 = (u8 *)D_005568C8;
        ppp_clut_build_threshold_00275AA8(*(s32 *)(b + 0x14), *(s32 *)(b + 0x18), p2 + 0x70, q[0]);
        if (b[0x1D] & 2) {
            FlushCache(0);
            sceGsExecLoadImage(p, (u32)(p2 + 0x70));
        } else {
            *(u64 *)(p + 0x50) = 0x0800000000008100;
            ot_add_16_002BA1A0((u8 *)D_005568C8, 0x107, 0, 0);
            *(u8 **)&D_005568C8 = p2 + 0x1070;
        }
        r = a + (*(s32 *)*(u8 **)(c + 0xC) + 0xA0);
        ppp_model_draw_with_flags_00275D88(a, *(s32 *)(b + 4), r, k, 0, 0, b[0x1D], 0, D_00556610 + 0xD0, *(s32 *)(D_00556610 + 0xD8));
    }
}

void ppp_clut_fade_opt_init_00279538(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x8) + 0xA0);
    *(s32 *)(p + 0x0) = 0;
    *(s32 *)(p + 0x4) = 0;
    *(s32 *)(p + 0x8) = 0;
}

void ppp_clut_fade_opt_uv_draw_00279558(u8 *a, u8 *b, u8 *c) {
    f32 *q;
    u32 w;
    s32 k;
    u8 *p;
    s32 n;
    u8 *p2;
    u8 *r;
    q = (f32 *)(a + (*(s32 *)(*(u8 **)(c + 0xC) + 8) + 0xA0));
    if (D_005568B4 == 0) {
        q[1] += q[2];
        q[0] += q[1];
        q[5] += q[6];
        q[4] += q[5];
        q[8] += q[9];
        q[7] += q[8];
        if (*(s32 *)(a + 0xC) == *(s32 *)b) {
            q[0] += *(f32 *)(b + 8);
            q[1] += *(f32 *)(b + 0xC);
            q[2] += *(f32 *)(b + 0x10);
            q[4] += *(f32 *)(b + 0x20);
            q[5] += *(f32 *)(b + 0x24);
            q[6] += *(f32 *)(b + 0x28);
            q[7] += *(f32 *)(b + 0x2C);
            q[8] += *(f32 *)(b + 0x30);
            q[9] += *(f32 *)(b + 0x34);
        }
    }
    n = *(s32 *)(b + 4);
    if (n != 0xFFFF) {
        w = *(u32 *)(*(u8 **)(D_00556614 + 0x20) + (n << 5) + 0x10);
        k = b[0x1C] * 4;
        p = (u8 *)D_005568C8 + 0x10;
        sceGsSetDefLoadImage(p, ((w >> 5) & 0x3FFF) + k, 4, (w >> 19) & 0xF, 0, 0, 0x10, 0x10);
        *(u64 *)(p + 0x50) = 0x0800000000008100;
        p2 = (u8 *)D_005568C8;
        ppp_clut_build_threshold_00275AA8(*(s32 *)(b + 0x14), *(s32 *)(b + 0x18), p2 + 0x70, q[0]);
        if (b[0x38] & 2) {
            FlushCache(0);
            sceGsExecLoadImage(p, (u32)(p2 + 0x70));
        } else {
            *(u64 *)(p + 0x50) = 0x0800000000008100;
            ot_add_16_002BA1A0((u8 *)D_005568C8, 0x107, 0, 0);
            *(u8 **)&D_005568C8 = p2 + 0x1070;
        }
        r = a + (*(s32 *)*(u8 **)(c + 0xC) + 0xA0);
        ppp_model_draw_with_flags_00275D88(a, *(s32 *)(b + 4), r, k, (s32)q[4], (s32)q[7], b[0x38], 0, D_00556610 + 0xD0, *(s32 *)(D_00556610 + 0xD8));
    }
}
