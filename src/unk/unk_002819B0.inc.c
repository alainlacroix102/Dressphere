extern u8 D_00556860[];
extern u8 D_00556820[];
void ppp_model_draw_blend_002819B0(u8 *a, u8 *o, u8 *c) {
    Spr_2819B0 s;
    f32 m[16];
    u8 *tex;
    u8 *q;
    s32 v;
    if (*(s32 *)(o + 4) != 0xFFFF) {
        { s32 off = *(s32 *)*(u8 **)(c + 0xC) + 0xA0; u8 *col = a + off; ColorMul_002819B0(s.col, col, D_00556610 + 0xD0); }
        if (s.col[3] != 0) {
            { SprEnt_002819B0 *e = &((SprTab_002819B0 *)D_00556614)->e[*(s32 *)(o + 4)]; tex = e->tex; }
            s.f0 = 0;
            if (o[8] & 4) goto blend;
            if (o[8] & 2) {
                s.f0 = 4;
                v = *(s32 *)tex;
                if (v & 1) goto half;
            blend:
                s.f0 = 0xC;
                s.x8.b = 0x44;
                v = *(s32 *)tex;
            } else {
                if (o[8] & 1) s.f0 = 0x80;
                v = *(s32 *)tex;
                if (!(v & 1)) {
                    s.f0 |= 8;
                    v = *(s32 *)tex;
                }
            half:
                s.x8.h = *(u16 *)(tex + 0x16);
            }
            if (!(v & 2)) s.f0 |= 0x10;
            if (o[9]) s.f0 |= 0x200;
            if (o[0xB]) s.f0 |= 0x100;
            if (o[0xA]) {
                s.f0 |= 0x2000;
                s.f30 = m;
                sceVu0MulMatrix(m, D_005566A0, q = a + 0x10);
            } else {
                q = a + 0x10;
            }
            if (o[0xC]) s.f44 = a + (*(s32 *)(*(u8 **)(c + 0xC) + 8) + 0xA0);
            else s.f44 = 0;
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
            if (o[8] & 4) {
                ((void (*)(u8 *, void *, s32, u32))md_draw_zbuf)(tex, &s, 0, 0xFFFFFFFF);
            } else {
                D_005568C8 = md_draw_002C0D18((s32)tex, &s);
            }
        }
    }
}

typedef struct { s32 f0; s32 f4; u16 x8; u8 xA; u8 padB; s32 fC; u64 f10; u8 col[4]; s32 f1C; u8 *f20; u8 *f24; u8 *f28; u8 *f2C; f32 *f30; s32 f34; s32 f38; s32 f3C; s32 f40; u8 *f44; u8 pad48[0x28]; } Spr_28F628_00281C38;
typedef struct { u8 pad[0x1C]; u8 *tex; } SprEnt_00281C38;
typedef struct { u8 pad[0x20]; SprEnt_00281C38 *e; } SprTab_00281C38;
/* MMI: (x * y) >> 19 per channel, packed back to 4 bytes */
static inline void ColorMul_00281C38(void *d, void *x, void *y) {
    __asm__ volatile("ld $8, 0x0(%1)\n\tld $9, 0x0(%2)\n\tpextlh $8, $0, $8\n\tpextlh $9, $0, $9\n\tpmulth $8, $8, $9\n\tpsrlw $8, $8, 19\n\tppach $8, $0, $8\n\tppacb $8, $0, $8\n\tsw $8, 0x0(%0)" : : "r"(d), "r"(x), "r"(y) : "$8", "$9", "memory");
}
extern u8 D_00556860[];
extern u8 D_00556820[];
void ppp_model_draw_texid_flags_00281C38(u8 *a, u8 *o, u8 *c) {
    Spr_28F628_00281C38 s;
    f32 m[16];
    u8 *tex;
    u8 *q;
    s32 k;
    if (*(s32 *)(o + 4) != 0xFFFF) {
        { s32 off = *(s32 *)*(u8 **)(c + 0xC) + 0xA0; u8 *col = a + off; ColorMul_00281C38(s.col, col, D_00556610 + 0xD0); }
        if (s.col[3] != 0) {
            { SprEnt_00281C38 *e = &((SprTab_00281C38 *)D_00556614)->e[*(s32 *)(o + 4)]; k = o[0xA]; s.f0 = 0; tex = e->tex; }
            if (k & 2) {
                s.f0 = 4;
                if (!(*(s32 *)tex & 1)) s.f0 = 0xC;
            } else {
                if (k & 1) s.f0 = 0x80;
                if (!(*(s32 *)tex & 1)) s.f0 |= 8;
            }
            if (!(*(s32 *)tex & 2)) s.f0 |= 0x10;
            if (o[0xB]) s.f0 |= 0x200;
            if (o[0xD]) s.f0 |= 0x100;
            if (o[0xC]) {
                s.f0 |= 0x2000;
                s.f30 = m;
                sceVu0MulMatrix(m, D_005566A0, q = a + 0x10);
            } else {
                q = a + 0x10;
            }
            if (o[0xE]) s.f44 = a + (*(s32 *)(*(u8 **)(c + 0xC) + 8) + 0xA0);
            else s.f44 = 0;
            s.xA = 0;
            s.x8 = *(u16 *)(o + 8);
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

void ppp_model_uvscroll_flags_init_00281E80(u8 *arg0, u8 *arg1) {
    f32 z = 0.0f;
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 8) + 0xA0);
    *(f32 *)(p + 0x14) = z;
    *(f32 *)(p + 0x10) = z;
    *(f32 *)(p + 0xc) = z;
    *(f32 *)(p + 0x8) = z;
    *(f32 *)(p + 0x4) = z;
    *(f32 *)(p + 0x0) = z;
}

/* MATCH ppp_model_uvscroll_flags_draw_00281EB0 */
typedef struct { s32 f0; s32 f4; u16 x8; u8 xA; u8 padB; s32 fC; s32 x10; s32 x14; u8 col[4]; s32 f1C; u8 *f20; u8 *f24; u8 *f28; u8 *f2C; f32 *f30; s32 f34; s32 f38; s32 f3C; s32 f40; u8 *f44; u8 pad48[0x28]; } Spr_281EB0;
/* MMI: (x * y) >> 19 per channel, packed back to 4 bytes */
typedef struct { u8 pad[0x1C]; u8 *tex; } SprEnt_00281EB0;
typedef struct { u8 pad[0x20]; SprEnt_00281EB0 *e; } SprTab_00281EB0;
static inline void ColorMul_00281EB0(void *d, void *x, void *y) {
    __asm__ volatile("ld $8, 0x0(%1)\n\tld $9, 0x0(%2)\n\tpextlh $8, $0, $8\n\tpextlh $9, $0, $9\n\tpmulth $8, $8, $9\n\tpsrlw $8, $8, 19\n\tppach $8, $0, $8\n\tppacb $8, $0, $8\n\tsw $8, 0x0(%0)" : : "r"(d), "r"(x), "r"(y) : "$8", "$9", "memory");
}
extern u8 D_00556860[];
extern u8 D_00556820[];
void ppp_model_uvscroll_flags_draw_00281EB0(u8 *a, u8 *o, u8 *c) {
    Spr_281EB0 pk;
    f32 m[16];
    u8 *tex;
    u8 *q;
    f32 *p;
    p = (f32 *)(a + (*(s32 *)(*(u8 **)(c + 0xC) + 8) + 0xA0));
    if (D_005568B4 == 0) {
        p[1] += p[2];
        p[4] += p[5];
        p[0] += p[1];
        p[3] += p[4];
        if (*(s32 *)o == *(s32 *)(a + 0xC)) {
            p[0] += *(f32 *)(o + 8);
            p[1] += *(f32 *)(o + 0xC);
            p[2] += *(f32 *)(o + 0x10);
            p[3] += *(f32 *)(o + 0x14);
            p[4] += *(f32 *)(o + 0x18);
            p[5] += *(f32 *)(o + 0x1C);
        }
    }
    if (*(s32 *)(o + 4) != 0xFFFF) {
        { s32 off = *(s32 *)*(u8 **)(c + 0xC) + 0xA0; u8 *col = a + off; ColorMul_00281EB0(pk.col, col, D_00556610 + 0xD0); }
        if (pk.col[3] != 0) {
            { SprEnt_00281EB0 *e = &((SprTab_00281EB0 *)D_00556614)->e[*(s32 *)(o + 4)]; tex = e->tex; }
            pk.f0 = 0;
            if (o[0x20] & 2) {
                pk.f0 = 4;
                if (!(*(s32 *)tex & 1)) pk.f0 = 0xC;
            } else {
                if (o[0x20] & 1) pk.f0 = 0x80;
                if (!(*(s32 *)tex & 1)) pk.f0 |= 8;
            }
            if (!(*(s32 *)tex & 2)) pk.f0 |= 0x10;
            if (o[0x21]) pk.f0 |= 0x200;
            if (o[0x23]) pk.f0 |= 0x100;
            if (o[0x22]) {
                pk.f0 |= 0x2000;
                sceVu0MulMatrix(pk.f30 = m, D_005566A0, q = a + 0x10);
            } else {
                q = a + 0x10;
            }
            if (o[0x24]) pk.f44 = a + (*(s32 *)(*(u8 **)(c + 0xC) + 0xC) + 0xA0);
            else pk.f44 = 0;
            pk.x8 = *(u16 *)(tex + 0x16);
            pk.xA = 0;
            pk.f1C = *(s32 *)(D_00556610 + 0xD8);
            pk.x10 = p[0] * 65536.0f;
            pk.x14 = p[3] * 65536.0f;
            pk.f38 = *(s32 *)(a + 0x90);
            pk.f3C = *(s32 *)(a + 0x94);
            pk.f4 = D_003543C8;
            pk.f20 = a + 0x50;
            pk.f24 = D_00556860;
            pk.f28 = D_00556820;
            pk.f2C = q;
            pk.f34 = D_005568C8;
            pk.fC = 0;
            pk.f40 = 0;
            D_005568C8 = md_draw_002C0D18((s32)tex, &pk);
        }
    }
}

void ppp_clut_fade_multi_draw_002821C8(u8 *a, u8 *b, u8 *c) {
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
        ppp_model_draw_with_flags_00275D88(a, *(s32 *)(b + 4), r, k, 0, 0, ((((b[0x1D] | b[0x1E]) | b[0x20]) | b[0x1F]) | b[0x21]), (s32)(a + (*(s32 *)(*(u8 **)(c + 0xC) + 0xC) + 0xA0)), D_00556610 + 0xD0, *(s32 *)(D_00556610 + 0xD8));
    }
}

void ppp_clut_fade_multi_init_002823D8(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x8) + 0xA0);
    *(s32 *)(p + 0x0) = 0;
    *(s32 *)(p + 0x4) = 0;
    *(s32 *)(p + 0x8) = 0;
}

void ppp_clut_fade_multi_uv_draw_002823F8(u8 *a, u8 *b, u8 *c) {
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
            q[0] += *(f32 *)(b + 0x8);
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
        ppp_model_draw_with_flags_00275D88(a, *(s32 *)(b + 4), r, k, (s32)q[4], (s32)q[7], ((((b[0x38] | b[0x39]) | b[0x3B]) | b[0x3A]) | b[0x3C]), (s32)(a + (*(s32 *)(*(u8 **)(c + 0xC) + 0xC) + 0xA0)), D_00556610 + 0xD0, *(s32 *)(D_00556610 + 0xD8));
    }
}

void ppp_clut_fade_multi_uv_init_002826A8(u8 *a, u8 *b) {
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

void ppp_sprite_list_init_002826E8(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x0) + 0xA0);
    *(s16 *)(p + 0x2) = 0;
    *(s16 *)(p + 0x0) = 0;
}

/* MATCH ppp_sprite_list_draw_00282708 */
typedef struct { u16 x0; u16 flags; u8 col[4]; u64 x8; u8 *x10; s32 x14; u8 x18; u8 pad19[3]; u8 *x1C; u8 pad20[0x10]; } Pk_282708;
typedef struct { u8 pad0[4]; s32 x4; u16 x8; u8 pad0A[2]; u8 xC; u8 xD; u8 xE; } Ent_282708;
typedef struct { s32 x0; s32 x4; s32 x8; s32 xC; } Ofs_282708;
typedef struct { u8 pad0[4]; u16 x4; u8 pad6[6]; Ofs_282708 *xC; } C_282708;
typedef struct { u8 pad0[0xC]; s32 hidden : 1; u8 pad10[0x10]; s32 x20; } B_282708;
typedef struct { u16 x0; u16 x2; } Anim_282708;
static inline void ColorMul_00282708(void *d, void *x, void *y) {
    __asm__ volatile("ld $8, 0x0(%1)\n\tld $9, 0x0(%2)\n\tpextlh $8, $0, $8\n\tpextlh $9, $0, $9\n\tpmulth $8, $8, $9\n\tpsrlw $8, $8, 19\n\tppach $8, $0, $8\n\tppacb $8, $0, $8\n\tsw $8, 0x0(%0)" : : "r"(d), "r"(x), "r"(y) : "$8", "$9", "memory");
}
void ppp_sprite_list_draw_00282708(u8 *a, B_282708 *b, C_282708 *c, s32 d) {
    Pk_282708 pk;
    u16 k;
    u8 *node;
    s32 n;
    node = *(u8 **)(a + 4);
    if (b->hidden) return;
    n = *(u16 *)(a + 0xC);
    do {
        Ent_282708 **slot = (Ent_282708 **)(node + b->x20 + d * 4);
        Ent_282708 *e = *slot;
        u8 *q = (u8 *)e + c->x4;
        Ofs_282708 *o;
        Anim_282708 *anim;
        u8 *col;
        if (*(s32 *)q == *(s32 *)(node + 0xC)) {
            e = (Ent_282708 *)q;
            *slot = e;
        }
        o = c->xC;
        anim = (Anim_282708 *)(node + (o->x0 + 0xA0));
        col = node + (o->x4 + 0xA0);
        if (e->x4 != 0xFFFF) {
            u8 **ent;
            u8 *tex;
            u8 *f;
            pk.flags = 0x80;
            ent = &(*(u8 ***)((u8 *)D_00556614 + 0x24))[e->x4];
            if (e->xC) pk.flags = 0x880;
            if (e->xD) pk.flags |= 0x400;
            if (e->xE) pk.x1C = node + (o->xC + 0xA0); else pk.x1C = 0;
            pk.x10 = node + 0x50;
            pk.x8 = 0;
            pk.x18 = 0;
            ColorMul_00282708(pk.col, col, D_00556610 + 0xD0);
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
        node = *(u8 **)node;
    } while (--n);
}

void ppp_sprite_list_blend_init_00282950(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x0) + 0xA0);
    *(s16 *)(p + 0x2) = 0;
    *(s16 *)(p + 0x0) = 0;
}

typedef struct { u16 x0; u16 flags; u8 col[4]; u64 x8; u8 *x10; s32 x14; u8 x18; u8 pad19[3]; u8 *x1C; u8 pad20[0x10]; } Pk_282970;
typedef struct { u8 pad0[4]; s32 x4; u16 x8; u8 pad0A[2]; u8 xC; u8 xD; u8 xE; } Ent_282970;
typedef struct { s32 x0; s32 x4; s32 x8; s32 xC; } Ofs_282970;
typedef struct { u8 pad0[4]; u16 x4; u8 pad6[6]; Ofs_282970 *xC; } C_282970;
typedef struct { u8 pad0[0xC]; s32 hidden : 1; u8 pad10[0x10]; s32 x20; } B_282970;
typedef struct { u16 x0; u16 x2; } Anim_282970;
static inline void ColorMul_00282970(void *d, void *x, void *y) {
    __asm__ volatile("ld $8, 0x0(%1)\n\tld $9, 0x0(%2)\n\tpextlh $8, $0, $8\n\tpextlh $9, $0, $9\n\tpmulth $8, $8, $9\n\tpsrlw $8, $8, 19\n\tppach $8, $0, $8\n\tppacb $8, $0, $8\n\tsw $8, 0x0(%0)" : : "r"(d), "r"(x), "r"(y) : "$8", "$9", "memory");
}
void ppp_sprite_list_blend_draw_00282970(u8 *a, B_282970 *b, C_282970 *c, s32 d) {
    Pk_282970 pk;
    u16 k;
    u8 *node;
    s32 n;
    node = *(u8 **)(a + 4);
    if (b->hidden) return;
    n = *(u16 *)(a + 0xC);
    do {
        Ent_282970 **slot = (Ent_282970 **)(node + b->x20 + d * 4);
        Ent_282970 *e = *slot;
        u8 *q = (u8 *)e + c->x4;
        Ofs_282970 *o;
        Anim_282970 *anim;
        u8 *col;
        if (*(s32 *)q == *(s32 *)(node + 0xC)) {
            e = (Ent_282970 *)q;
            *slot = e;
        }
        o = c->xC;
        anim = (Anim_282970 *)(node + (o->x0 + 0xA0));
        col = node + (o->x4 + 0xA0);
        if (e->x4 != 0xFFFF) {
            u8 **ent;
            u8 *tex;
            u8 *f;
            pk.flags = 4;
            ent = &(*(u8 ***)((u8 *)D_00556614 + 0x24))[e->x4];
            if (e->xC) pk.flags = 0x804;
            if (e->xD) pk.flags |= 0x400;
            if (e->xE) pk.x1C = node + (o->xC + 0xA0); else pk.x1C = 0;
            pk.x10 = node + 0x50;
            pk.x8 = 0;
            pk.x18 = 0;
            ColorMul_00282970(pk.col, col, D_00556610 + 0xD0);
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
        node = *(u8 **)node;
    } while (--n);
}

void ppp_trail_history_record_00282BB8(u8 *a, s32 b, u8 *c) {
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

/* MATCH */

typedef struct {
    u16 x0;
    u16 flags;
    u32 color;
    s32 x8;
    u16 xC;
    u16 xE;
    f32 *x10;
    s32 x14;
    u8 x18;
    u8 pad19[3];
    u8 *x1C;
    u8 pad20[0x10];
} Pkt00282C98;

typedef struct {
    u8 count;
    u8 head;
    u16 time;
    u16 frame;
} Trail00282C98;

static inline void StoreColor_00282C98(u32 *d, f32 *s) {
    __asm__ __volatile__(
        "lqc2 $vf31, 0x0(%0)\n\t"
        ".word 0x4BFFF97C /* vftoi0.xyzw $vf31, $vf31 */\n\t"
        "qmfc2.ni $2, $vf31\n\t"
        "sb $2, 0x0(%1)\n\t"
        "mtsab $0, 0x4\n\t"
        "qfsrv $2, $2, $2\n\t"
        "sb $2, 0x1(%1)\n\t"
        "qfsrv $2, $2, $2\n\t"
        "sb $2, 0x2(%1)\n\t"
        "qfsrv $2, $2, $2\n\t"
        "sb $2, 0x3(%1)"
        : : "r"(s), "r"(d) : "$2", "memory");
}

static inline void ScaleRow_00282C98(f32 *d, f32 *s, f32 k) {
    __asm__ __volatile__(
        "lqc2 $vf31, 0x0(%1)\n\t"
        "lqc2 $vf29, 0x0(%0)\n\t"
        "mfc1 $2, %2\n\t"
        "qmtc2.ni $2, $vf30\n\t"
        ".word 0x4BDEFF58 /* vmulx.xyz $vf29, $vf31, $vf30x */\n\t"
        "sqc2 $vf29, 0x0(%0)"
        : : "r"(d), "r"(s), "f"(k) : "$2", "memory");
}

static inline void ApplyMatrix_00282C98(f32 *d, void *m, void *v) {
    __asm__ __volatile__(
        "lqc2 $vf27, 0x0(%1)\n\t"
        "lqc2 $vf28, 0x10(%1)\n\t"
        "lqc2 $vf29, 0x20(%1)\n\t"
        "lqc2 $vf30, 0x30(%1)\n\t"
        "lqc2 $vf31, 0x0(%2)\n\t"
        ".word 0x4BFFD9BC /* vmulax.xyzw ACC, $vf27, $vf31x */\n\t"
        ".word 0x4BFFE0BD /* vmadday.xyzw ACC, $vf28, $vf31y */\n\t"
        ".word 0x4BFFE8BE /* vmaddaz.xyzw ACC, $vf29, $vf31z */\n\t"
        ".word 0x4BFFF6CB /* vmaddw.xyzw $vf27, $vf30, $vf31w */\n\t"
        "sqc2 $vf27, 0x0(%0)"
        : : "r"(d), "r"(m), "r"(v) : "memory");
}

static inline void MulMatrix_00282C98(f32 *d, void *a, void *b) {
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

static inline void VecSub_00282C98(f32 *d, f32 *a, f32 *b) {
    __asm__ __volatile__(
        "lqc2 $vf31, 0x0(%1)\n\t"
        "lqc2 $vf30, 0x0(%2)\n\t"
        ".word 0x4BFEFFEC /* vsub.xyzw $vf31, $vf31, $vf30 */\n\t"
        "sqc2 $vf31, 0x0(%0)"
        : : "r"(d), "r"(a), "r"(b) : "memory");
}

static inline void VecAdd_00282C98(f32 *d, f32 *a, f32 *b) {
    __asm__ __volatile__(
        "lqc2 $vf31, 0x0(%1)\n\t"
        "lqc2 $vf30, 0x0(%2)\n\t"
        ".word 0x4BFEFFE8 /* vadd.xyzw $vf31, $vf31, $vf30 */\n\t"
        "sqc2 $vf31, 0x0(%0)"
        : : "r"(d), "r"(a), "r"(b) : "memory");
}

static inline void VecCopy_00282C98(f32 *d, void *s) {
    __asm__ __volatile__(
        "lqc2 $vf31, 0x0(%1)\n\t"
        "sqc2 $vf31, 0x0(%0)"
        : : "r"(d), "r"(s) : "memory");
}

static inline void VecScale_00282C98(f32 *d, f32 *s, f32 k) {
    __asm__ __volatile__(
        "lqc2 $vf31, 0x0(%1)\n\t"
        "mfc1 $2, %2\n\t"
        "qmtc2.ni $2, $vf30\n\t"
        ".word 0x4BFEFFD8 /* vmulx.xyzw $vf31, $vf31, $vf30x */\n\t"
        "sqc2 $vf31, 0x0(%0)"
        : : "r"(d), "r"(s), "f"(k) : "$2", "memory");
}

static inline f32 VecLen_00282C98(f32 *v) {
    f32 r;
    __asm__ __volatile__(
        "lqc2 $vf31, 0x0(%1)\n\t"
        ".word 0x4BDFFFEA /* vmul.xyz $vf31, $vf31, $vf31 */\n\t"
        ".word 0x4B1FFFC1 /* vaddy.x $vf31, $vf31, $vf31y */\n\t"
        ".word 0x4B1FFFC2 /* vaddz.x $vf31, $vf31, $vf31z */\n\t"
        ".word 0x4A1F03BD /* vsqrt Q, $vf31x */\n\t"
        "vwaitq\n\t"
        ".word 0x4B0007E0 /* vaddq.x $vf31, $vf0, Q */\n\t"
        "qmfc2.ni $2, $vf31\n\t"
        "mtc1 $2,%0"
        : "=f"(r) : "r"(v) : "$2", "memory");
    return r;
}

void ppp_trail_sprite_draw_00282C98(u8 *a, u8 *b, u8 *c) {
    f32 m0[16];
    f32 m40[16];
    f32 v80[4];
    f32 v90[4];
    f32 vA0[4];
    f32 vB0[4];
    f32 vC0[4];
    f32 vD0[4];
    Pkt00282C98 pkt;
    u8 *g;
    s16 *col;
    Trail00282C98 *t;
    u8 *pts;
    u8 *frame;
    u8 *tex;
    u8 *f;
    s32 n;
    s32 start;
    s32 last;
    s32 i;
    s32 k;
    f32 alpha;
    f32 dalpha;
    f32 step;
    f32 dstep;
    f32 pos;
    f32 dist;
    f32 len;

    g = D_00556610;
    if (*(s32 *)(b + 4) == 0xFFFF)
        return;
    col = (s16 *)(a + (*(s32 *)(*(u8 **)(c + 0xC) + 4) + 0xA0));
    vC0[0] = (col[0] * *(u16 *)(g + 0xD0)) >> 19;
    vC0[1] = (col[1] * *(u16 *)(g + 0xD2)) >> 19;
    vC0[2] = (col[2] * *(u16 *)(g + 0xD4)) >> 19;
    vC0[3] = (col[3] * *(u16 *)(g + 0xD6)) >> 19;
    v80[0] = (*(s16 *)(b + 0x10) * *(u16 *)(g + 0xD0)) >> 19;
    v80[1] = (*(s16 *)(b + 0x12) * *(u16 *)(g + 0xD2)) >> 19;
    v80[2] = (*(s16 *)(b + 0x14) * *(u16 *)(g + 0xD4)) >> 19;
    v80[3] = (*(s16 *)(b + 0x16) * *(u16 *)(g + 0xD6)) >> 19;
    n = *(u16 *)(b + 0x20) - 1;
    len = n;
    ((void (*)(f32 *, f32 *, f32 *))sceVu0SubVector)(v90, vC0, v80);
    ((void (*)(f32 *, f32 *, f32))sceVu0DivVector)(vD0, v90, len);
    {
        u8 **slot = (u8 **)(*(u8 **)(D_00556614 + 0x24) + *(s32 *)(b + 4) * 4);
        t = (Trail00282C98 *)(a + (**(s32 **)(c + 0xC) + 0xA0));
        pkt.flags = 0x80;
        pkt.x8 = 0;
        pkt.x18 = 0;
        pkt.x10 = m40;
        if (b[0x22])
            pkt.flags = 0x880;
        if (b[0x23])
            pkt.flags |= 0x400;
        if (b[0x24])
            pkt.x1C = a + ((*(s32 **)(c + 0xC))[3] + 0xA0);
        else
            pkt.x1C = 0;
        tex = *slot;
    }
    f = tex + (t->frame * 8 + 0x10);
    pkt.xC = 0;
    pkt.xE = 0;
    frame = tex + *(s16 *)f;
    sceVu0CopyMatrix((s32)m0, a + 0x10);
    sceVu0UnitMatrix(m40);
    alpha = 1.0f;
    step = *(f32 *)(b + 0x1C);
    dalpha = (alpha - *(f32 *)(b + 0x18)) / len;
    dstep = step * dalpha;
    if (step == 0.0f)
        n = -1;
    i = t->head;
    pts = (u8 *)t + 0x10;
    last = t->count - 1;
    start = i;
    sceVu0CopyVector(v80, pts + i * 16);
    pos = step;
    sceVu0CopyVector(v90, v80);
    if (i++ == last)
        i = 0;
    sceVu0CopyVector(vB0, pts + i * 16);
    ((void (*)(f32 *, f32 *, f32 *))sceVu0SubVector)(vA0, vB0, v90);
    len = ((f32 (*)(f32 *))vec3_length_002759A0)(vA0);
    dist = len;
    while (1) {
        StoreColor_00282C98(&pkt.color, vC0);
        ScaleRow_00282C98(m40, m0, alpha * *(f32 *)(g + 0x60));
        ScaleRow_00282C98(&m40[4], &m0[4], alpha * *(f32 *)(g + 0x64));
        ApplyMatrix_00282C98(&m40[12], D_005566A0, v80);
        MulMatrix_00282C98(m40, D_00556760, m40);
        pkt.x14 = D_005568C8;
        D_005568C8 = ((s32 (*)(u8 *, Pkt00282C98 *))oef_draw_model_002DC4F0)(frame, &pkt);
        if (n == 0)
            break;
        VecSub_00282C98(vC0, vC0, vD0);
        alpha -= dalpha;
        step -= dstep;
        if (step <= 0.0f)
            break;
        while (1) {
            if (step <= dist) {
                VecScale_00282C98(v80, vA0, pos / len);
                VecAdd_00282C98(v80, v90, v80);
                pos += step;
                dist -= step;
                break;
            }
            if (i++ == last)
                i = 0;
            if (i == start)
                goto done;
            VecCopy_00282C98(v90, vB0);
            VecCopy_00282C98(vB0, pts + i * 16);
            VecSub_00282C98(vA0, vB0, v90);
            pos -= len;
            len = VecLen_00282C98(vA0);
            dist += len;
        }
        n--;
    }
done:
    if (D_005568B4 == 0) {
        t->time += *(u16 *)(b + 8);
        if (t->time >= *(s16 *)(f + 2)) {
            t->time -= *(u16 *)(f + 2);
            k = t->frame;
            t->frame = k + 1;
            if (t->frame >= *(s16 *)(tex + 6)) {
                if (*(s8 *)(f + 4) & 0x80) {
                    t->frame = 0;
                    t->time = 0;
                } else {
                    t->frame = k;
                    t->time = 0;
                }
            }
        }
    }
}

void ppp_trail_history_init_00283318(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (**(s32 **)(arg1 + 0xC) + 0xA0);
    p[0] = 0x1F;
    *(s16 *)(p + 4) = 0;
    p[1] = 0;
    *(s16 *)(p + 2) = 0;
}

void ppp_trail_history_record_00283340(u8 *a, s32 b, u8 *c) {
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
    u16 flags;
    u32 color;
    u16 x8[4];
    f32 *x10;
    s32 x14;
    u8 x18;
    u8 pad19[3];
    u8 *x1C;
    u8 pad20[0x10];
} Pkt00283420;

typedef struct {
    u8 count;
    u8 head;
    u16 time;
    u16 frame;
} Trail00283420;

static inline void StoreColor_00283420(u32 *d, f32 *s) {
    __asm__ __volatile__(
        "lqc2 $vf31, 0x0(%1)\n\t"
        ".word 0x4BFFF97C /* vftoi0.xyzw $vf31, $vf31 */\n\t"
        "qmfc2.ni $2, $vf31\n\t"
        "sb $2, 0x0(%0)\n\t"
        "mtsab $0, 0x4\n\t"
        "qfsrv $2, $2, $2\n\t"
        "sb $2, 0x1(%0)\n\t"
        "qfsrv $2, $2, $2\n\t"
        "sb $2, 0x2(%0)\n\t"
        "qfsrv $2, $2, $2\n\t"
        "sb $2, 0x3(%0)"
        : : "r"(d), "r"(s) : "$2", "memory");
}

static inline void ScaleRow_00283420(f32 *d, f32 *s, f32 k) {
    __asm__ __volatile__(
        "lqc2 $vf31, 0x0(%1)\n\t"
        "lqc2 $vf29, 0x0(%0)\n\t"
        "mfc1 $2, %2\n\t"
        "qmtc2.ni $2, $vf30\n\t"
        ".word 0x4BDEFF58 /* vmulx.xyz $vf29, $vf31, $vf30x */\n\t"
        "sqc2 $vf29, 0x0(%0)"
        : : "r"(d), "r"(s), "f"(k) : "$2", "memory");
}

static inline void ApplyMatrix_00283420(f32 *d, void *m, void *v) {
    __asm__ __volatile__(
        "lqc2 $vf27, 0x0(%1)\n\t"
        "lqc2 $vf28, 0x10(%1)\n\t"
        "lqc2 $vf29, 0x20(%1)\n\t"
        "lqc2 $vf30, 0x30(%1)\n\t"
        "lqc2 $vf31, 0x0(%2)\n\t"
        ".word 0x4BFFD9BC /* vmulax.xyzw ACC, $vf27, $vf31x */\n\t"
        ".word 0x4BFFE0BD /* vmadday.xyzw ACC, $vf28, $vf31y */\n\t"
        ".word 0x4BFFE8BE /* vmaddaz.xyzw ACC, $vf29, $vf31z */\n\t"
        ".word 0x4BFFF6CB /* vmaddw.xyzw $vf27, $vf30, $vf31w */\n\t"
        "sqc2 $vf27, 0x0(%0)"
        : : "r"(d), "r"(m), "r"(v) : "memory");
}

static inline void MulMatrix_00283420(f32 *d, void *a, void *b) {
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

static inline void VecSub_00283420(f32 *d, f32 *a, f32 *b) {
    __asm__ __volatile__(
        "lqc2 $vf31, 0x0(%1)\n\t"
        "lqc2 $vf30, 0x0(%2)\n\t"
        ".word 0x4BFEFFEC /* vsub.xyzw $vf31, $vf31, $vf30 */\n\t"
        "sqc2 $vf31, 0x0(%0)"
        : : "r"(d), "r"(a), "r"(b) : "memory");
}

static inline void VecAdd_00283420(f32 *d, f32 *a, f32 *b) {
    __asm__ __volatile__(
        "lqc2 $vf31, 0x0(%1)\n\t"
        "lqc2 $vf30, 0x0(%2)\n\t"
        ".word 0x4BFEFFE8 /* vadd.xyzw $vf31, $vf31, $vf30 */\n\t"
        "sqc2 $vf31, 0x0(%0)"
        : : "r"(d), "r"(a), "r"(b) : "memory");
}

static inline void VecCopy_00283420(f32 *d, void *s) {
    __asm__ __volatile__(
        "lqc2 $vf31, 0x0(%1)\n\t"
        "sqc2 $vf31, 0x0(%0)"
        : : "r"(d), "r"(s) : "memory");
}

static inline void VecScale_00283420(f32 *d, f32 *s, f32 k) {
    __asm__ __volatile__(
        "lqc2 $vf31, 0x0(%1)\n\t"
        "mfc1 $2, %2\n\t"
        "qmtc2.ni $2, $vf30\n\t"
        ".word 0x4BFEFFD8 /* vmulx.xyzw $vf31, $vf31, $vf30x */\n\t"
        "sqc2 $vf31, 0x0(%0)"
        : : "r"(d), "r"(s), "f"(k) : "$2", "memory");
}

static inline f32 VecLen_00283420(f32 *v) {
    f32 r;
    __asm__ __volatile__(
        "lqc2 $vf31, 0x0(%1)\n\t"
        ".word 0x4BDFFFEA /* vmul.xyz $vf31, $vf31, $vf31 */\n\t"
        ".word 0x4B1FFFC1 /* vaddy.x $vf31, $vf31, $vf31y */\n\t"
        ".word 0x4B1FFFC2 /* vaddz.x $vf31, $vf31, $vf31z */\n\t"
        ".word 0x4A1F03BD /* vsqrt Q, $vf31x */\n\t"
        "vwaitq\n\t"
        ".word 0x4B0007E0 /* vaddq.x $vf31, $vf0, Q */\n\t"
        "qmfc2.ni $2, $vf31\n\t"
        "mtc1 $2,%0"
        : "=f"(r) : "r"(v) : "$2", "memory");
    return r;
}

void ppp_trail_sprite_draw_00283420(u8 *a, u8 *b, u8 *c) {
    f32 m0[16];
    f32 m40[16];
    f32 v80[4];
    f32 v90[4];
    f32 vA0[4];
    f32 vB0[4];
    f32 vC0[4];
    f32 vD0[4];
    Pkt00283420 pkt;
    u8 *g;
    s32 *ofs;
    Trail00283420 *t;
    u8 *pts;
    u8 *frame;
    u8 *tex;
    u8 *f;
    s32 n;
    s32 start;
    s32 last;
    s32 i;
    s32 k;
    f32 width;
    f32 dw;
    f32 step;
    f32 dstep;
    f32 pos;
    f32 dist;
    f32 len;

    g = D_00556610;
    if (*(s32 *)(b + 4) == 0xFFFF)
        return;
    step = *(s16 *)(*(s32 *)(*(u8 **)(c + 0xC) + 4) + (s32)a + 0xA6) * (1.0f / 16384.0f);
    vC0[0] = (b[0x14] * *(u16 *)(g + 0xD0)) >> 12;
    vC0[1] = (b[0x15] * *(u16 *)(g + 0xD2)) >> 12;
    vC0[2] = (b[0x16] * *(u16 *)(g + 0xD4)) >> 12;
    vC0[3] = (f32)((b[0x17] * *(u16 *)(g + 0xD6)) >> 12) * step;
    v80[0] = (b[0x18] * *(u16 *)(g + 0xD0)) >> 12;
    v80[1] = (b[0x19] * *(u16 *)(g + 0xD2)) >> 12;
    v80[2] = (b[0x1A] * *(u16 *)(g + 0xD4)) >> 12;
    v80[3] = (f32)((b[0x1B] * *(u16 *)(g + 0xD6)) >> 12) * step;
    n = *(u16 *)(b + 0x20) - 1;
    ((void (*)(f32 *, f32 *, f32 *))sceVu0SubVector)(v90, vC0, v80);
    len = n;
    ((void (*)(f32 *, f32 *, f32))sceVu0DivVector)(vD0, v90, len);
    ofs = *(s32 **)(c + 0xC);
    {
        u8 **slot = (u8 **)(*(u8 **)(D_00556614 + 0x24) + *(s32 *)(b + 4) * 4);
        t = (Trail00283420 *)(a + (ofs[0] + 0xA0));
        pkt.flags = 0x80;
        pkt.x8[0] = pkt.x8[1] = pkt.x8[2] = pkt.x8[3] = 0;
        pkt.x18 = 0;
        pkt.x10 = m40;
        if (b[0x23])
            pkt.flags = 0x880;
        if (b[0x24])
            pkt.flags |= 0x400;
        if (b[0x25])
            pkt.x1C = a + (ofs[3] + 0xA0);
        else
            pkt.x1C = 0;
        tex = *slot;
    }
    f = tex + (t->frame * 8 + 0x10);
    frame = tex + *(s16 *)f;
    sceVu0CopyMatrix((s32)m0, a + 0x10);
    sceVu0UnitMatrix(m40);
    width = *(f32 *)(b + 0xC);
    step = *(f32 *)(b + 0x1C);
    dw = (width - *(f32 *)(b + 0x10)) / len;
    dstep = step * (dw / width);
    if (step == 0.0f)
        n = -1;
    i = t->head;
    pts = (u8 *)t + 0x10;
    last = t->count - 1;
    start = i;
    sceVu0CopyVector(v80, pts + i * 16);
    pos = step;
    sceVu0CopyVector(v90, v80);
    if (i++ == last)
        i = 0;
    sceVu0CopyVector(vB0, pts + i * 16);
    ((void (*)(f32 *, f32 *, f32 *))sceVu0SubVector)(vA0, vB0, v90);
    len = ((f32 (*)(f32 *))vec3_length_002759A0)(vA0);
    dist = len;
    if (b[0x22] == 0)
        goto skip;
    while (1) {
        StoreColor_00283420(&pkt.color, vC0);
        ScaleRow_00283420(m40, m0, width * *(f32 *)(g + 0x60));
        ScaleRow_00283420(&m40[4], &m0[4], width * *(f32 *)(g + 0x64));
        ApplyMatrix_00283420(&m40[12], D_005566A0, v80);
        MulMatrix_00283420(m40, D_00556760, m40);
        pkt.x14 = D_005568C8;
        D_005568C8 = ((s32 (*)(u8 *, Pkt00283420 *))oef_draw_model_002DC4F0)(frame, &pkt);
    skip:
        if (n == 0)
            break;
        VecSub_00283420(vC0, vC0, vD0);
        width -= dw;
        step -= dstep;
        if (step <= 0.0f)
            break;
        while (1) {
            if (step <= dist) {
                VecScale_00283420(v80, vA0, pos / len);
                VecAdd_00283420(v80, v90, v80);
                pos += step;
                dist -= step;
                break;
            }
            if (i++ == last)
                i = 0;
            if (i == start)
                goto done;
            VecCopy_00283420(v90, vB0);
            VecCopy_00283420(vB0, pts + i * 16);
            VecSub_00283420(vA0, vB0, v90);
            pos -= len;
            len = VecLen_00283420(vA0);
            dist += len;
        }
        n--;
    }
done:
    if (D_005568B4 == 0) {
        t->time += *(u16 *)(b + 8);
        if (t->time >= *(s16 *)(f + 2)) {
            t->time -= *(u16 *)(f + 2);
            k = t->frame;
            t->frame = k + 1;
            if (t->frame >= *(s16 *)(tex + 6)) {
                if (*(s8 *)(f + 4) & 0x80) {
                    t->frame = 0;
                    t->time = 0;
                } else {
                    t->frame = k;
                    t->time = 0;
                }
            }
        }
    }
}

void ppp_trail_history_init_00283AB8(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (**(s32 **)(arg1 + 0xC) + 0xA0);
    p[0] = 0x1F;
    *(s16 *)(p + 4) = 0;
    p[1] = 0;
    *(s16 *)(p + 2) = 0;
}

void ppp_ribbon_history_record_00283AE0(u8 *a, u8 *b, u8 *c) {
    u128 v[2];
    u8 *e;
    u8 *q;
    u16 *h;
    s32 n;
    v[0] = 0;
    if (D_005568B4 == 0) {
        e = a + (**(s32 **)(c + 0xC) + 0xA0);
        if (*(s32 *)(a + 0xC) == 0) {
            if (D_00556A30 == 0) {
                sceVu0CopyVector(&v[1], a + 0x40);
                ((f32 *)&v[1])[3] = 1.0f;
            } else {
                ppp_transform_vec_by_current_space_0028E120((s32)&v[1], a, (s32)&v[0]);
            }
            q = e + 0x30;
            for (n = 0x1C; n > 0; n--) {
                sceVu0CopyVector(q, &v[1]);
                q += 0x10;
            }
        }
        if (e[0x1F8] == 0) e[0x1F8] = 0x1C;
        e[0x1F8]--;
        if (D_00556A30 == 0) {
            vec3_copy_002756E8(e + (e[0x1F8] * 16 + 0x30), a + 0x40);
        } else {
            ppp_transform_vec_by_current_space_0028E120((s32)(e + (e[0x1F8] * 16 + 0x30)), a, (s32)&v[0]);
        }
        h = (u16 *)e;
        h[8] += h[12];
        h[0] += h[8];
        h[9] += h[13];
        h[1] += h[9];
        h[10] += h[14];
        h[2] += h[10];
        h[11] += h[15];
        h[3] += h[11];
        h[16] += h[20];
        h[4] += h[16];
        h[17] += h[21];
        h[5] += h[17];
        h[18] += h[22];
        h[6] += h[18];
        h[19] += h[23];
        h[7] += h[19];
        if (*(s32 *)(a + 0xC) == *(s32 *)b) {
            h[0] += *(u16 *)(b + 0x20);
            h[1] += *(u16 *)(b + 0x22);
            h[2] += *(u16 *)(b + 0x24);
            h[3] += *(u16 *)(b + 0x26);
            h[8] += *(u16 *)(b + 0x30);
            h[9] += *(u16 *)(b + 0x32);
            h[10] += *(u16 *)(b + 0x34);
            h[11] += *(u16 *)(b + 0x36);
            h[12] += *(u16 *)(b + 0x38);
            h[13] += *(u16 *)(b + 0x3A);
            h[14] += *(u16 *)(b + 0x3C);
            h[15] += *(u16 *)(b + 0x3E);
            h[4] += *(u16 *)(b + 0x28);
            h[5] += *(u16 *)(b + 0x2A);
            h[6] += *(u16 *)(b + 0x2C);
            h[7] += *(u16 *)(b + 0x2E);
            h[16] += *(u16 *)(b + 0x40);
            h[17] += *(u16 *)(b + 0x42);
            h[18] += *(u16 *)(b + 0x44);
            h[19] += *(u16 *)(b + 0x46);
            h[20] += *(u16 *)(b + 0x48);
            h[21] += *(u16 *)(b + 0x4A);
            h[22] += *(u16 *)(b + 0x4C);
            h[23] += *(u16 *)(b + 0x4E);
        }
    }
}

typedef struct {
    u16 x0;
    u16 flags;
    u8 col[4];
    u16 q8[4];
    u8 *verts;
    s32 x14;
    u8 x18;
    u8 pad19[3];
    u8 *x1C;
    u8 pad20[0x10];
} Pk_283E78;

typedef struct {
    u128 p[28];
} Pts_283E78;

typedef struct {
    s16 ofs;
    u8 pad02[6];
} Ent_283E78;

typedef struct {
    u8 pad00[6];
    s16 count;
    u8 pad08[8];
    Ent_283E78 ent[1];
} Tex_283E78;

typedef union {
    s16 h;
} Col_283E78;

typedef union {
    u128 q;
    f32 f[4];
} Work_283E78;


static inline void Vu0Rows_283E78(void *w, void *m, void *g) {
    __asm__ __volatile__(
        "lqc2 $vf31, 0x0(%2)\n\t"
        "lqc2 $vf30, 0x0(%1)\n\t"
        "lqc2 $vf29, 0x10(%1)\n\t"
        ".word 0x4BDFF718 /* vmulx.xyz $vf28, $vf30, $vf31x */\n\t"
        ".word 0x4BDFEED9 /* vmuly.xyz $vf27, $vf29, $vf31y */\n\t"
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
        : : "r"(w), "r"(m), "r"(g) : "memory");
}

static inline void Vu0Load_283E78(void *w) {
    __asm__ __volatile__(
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
        : : "r"(w));
}

static inline void Vu0Pts_283E78(void *a, void *b, void *c, void *d) {
    __asm__ __volatile__(
        "lqc2 $vf29, 0x0(%0)\n\t"
        "lqc2 $vf28, 0x0(%1)\n\t"
        "lqc2 $vf27, 0x0(%2)\n\t"
        "lqc2 $vf26, 0x0(%3)"
        : : "r"(a), "r"(b), "r"(c), "r"(d));
}

static inline void Vu0Color_283E78(u8 *d, f32 *s) {
    u32 t;
    __asm__ __volatile__(
        "lqc2 $vf31, 0x0(%2)\n\t"
        ".word 0x4BFFF97C /* vftoi0.xyzw $vf31, $vf31 */\n\t"
        "qmfc2.ni %0, $vf31\n\t"
        "sb %0, 0x0(%1)\n\t"
        "mtsab $0, 0x4\n\t"
        "qfsrv %0, %0, %0\n\t"
        "sb %0, 0x1(%1)\n\t"
        "qfsrv %0, %0, %0\n\t"
        "sb %0, 0x2(%1)\n\t"
        "qfsrv %0, %0, %0\n\t"
        "sb %0, 0x3(%1)"
        : "=&r"(t) : "r"(d), "r"(s) : "memory");
}

static inline void Vu0Size_283E78(f32 *s) {
    __asm__ __volatile__(
        "lqc2 $vf31, 0x0(%0)\n\t"
        ".word 0x4BDF3098 /* vmulx.xyz $vf2, $vf6, $vf31x */\n\t"
        ".word 0x4BDF38D8 /* vmulx.xyz $vf3, $vf7, $vf31x */\n\t"
        ".word 0x4BFD51BC /* vmulax.xyzw ACC, $vf10, $vf29x */\n\t"
        ".word 0x4BFD58BD /* vmadday.xyzw ACC, $vf11, $vf29y */\n\t"
        ".word 0x4BFD60BE /* vmaddaz.xyzw ACC, $vf12, $vf29z */\n\t"
        ".word 0x4BE0694B /* vmaddw.xyzw $vf5, $vf13, $vf0w */"
        : : "r"(s));
}

static inline void Vu0Rot_283E78(f32 *s) {
    __asm__ __volatile__(
        "lqc2 $vf22, 0x0(%0)\n\t"
        ".word 0x4BF7133C /* vmove.xyzw $vf23, $vf2 */\n\t"
        ".word 0x4BF611BD /* vmulay.xyzw ACC, $vf2, $vf22y */\n\t"
        ".word 0x4BF61888 /* vmaddx.xyzw $vf2, $vf3, $vf22x */\n\t"
        ".word 0x4BF619BD /* vmulay.xyzw ACC, $vf3, $vf22y */\n\t"
        ".word 0x4BF6B8CC /* vmsubx.xyzw $vf3, $vf23, $vf22x */"
        : : "r"(s));
}

static inline void Vu0Xform_283E78(void) {
    __asm__ __volatile__(
        ".word 0x4BE271BC /* vmulax.xyzw ACC, $vf14, $vf2x */\n\t"
        ".word 0x4BE278BD /* vmadday.xyzw ACC, $vf15, $vf2y */\n\t"
        ".word 0x4BE280BE /* vmaddaz.xyzw ACC, $vf16, $vf2z */\n\t"
        ".word 0x4BE2888B /* vmaddw.xyzw $vf2, $vf17, $vf2w */\n\t"
        ".word 0x4BE371BC /* vmulax.xyzw ACC, $vf14, $vf3x */\n\t"
        ".word 0x4BE378BD /* vmadday.xyzw ACC, $vf15, $vf3y */\n\t"
        ".word 0x4BE380BE /* vmaddaz.xyzw ACC, $vf16, $vf3z */\n\t"
        ".word 0x4BE388CB /* vmaddw.xyzw $vf3, $vf17, $vf3w */\n\t"
        ".word 0x4BE471BC /* vmulax.xyzw ACC, $vf14, $vf4x */\n\t"
        ".word 0x4BE478BD /* vmadday.xyzw ACC, $vf15, $vf4y */\n\t"
        ".word 0x4BE480BE /* vmaddaz.xyzw ACC, $vf16, $vf4z */\n\t"
        ".word 0x4BE4890B /* vmaddw.xyzw $vf4, $vf17, $vf4w */\n\t"
        ".word 0x4BE571BC /* vmulax.xyzw ACC, $vf14, $vf5x */\n\t"
        ".word 0x4BE578BD /* vmadday.xyzw ACC, $vf15, $vf5y */\n\t"
        ".word 0x4BE580BE /* vmaddaz.xyzw ACC, $vf16, $vf5z */\n\t"
        ".word 0x4BE5894B /* vmaddw.xyzw $vf5, $vf17, $vf5w */"
        : : );
}

static inline void Vu0Store_283E78(void *w) {
    __asm__ __volatile__(
        "sqc2 $vf2, 0xC0(%0)\n\t"
        "sqc2 $vf3, 0xD0(%0)\n\t"
        "sqc2 $vf4, 0xE0(%0)\n\t"
        "sqc2 $vf5, 0xF0(%0)\n\t"
        "sqc2 $vf26, 0x100(%0)\n\t"
        "sqc2 $vf27, 0x110(%0)\n\t"
        "sqc2 $vf28, 0x120(%0)"
        : : "r"(w) : "memory");
}

static inline void Vu0Sub_283E78(f32 *d, f32 *a) {
    __asm__ __volatile__(
        "lqc2 $vf31, 0x0(%0)\n\t"
        "lqc2 $vf30, 0x0(%1)\n\t"
        ".word 0x4BFEFFEC /* vsub.xyzw $vf31, $vf31, $vf30 */\n\t"
        "sqc2 $vf31, 0x0(%0)"
        : : "r"(d), "r"(a) : "memory");
}

static inline void Vu0Next_283E78(void *p) {
    __asm__ __volatile__(
        ".word 0x4BFCD33C /* vmove.xyzw $vf28, $vf26 */\n\t"
        "lqc2 $vf26, 0x0(%0)\n\t"
        ".word 0x4BFCD6EC /* vsub.xyzw $vf27, $vf26, $vf28 */"
        : : "r"(p));
}

static inline void Vu0Len_283E78(f32 *d) {
    __asm__ __volatile__(
        ".word 0x4BDBDFEA /* vmul.xyz $vf31, $vf27, $vf27 */\n\t"
        ".word 0x4B1FFF81 /* vaddy.x $vf30, $vf31, $vf31y */\n\t"
        ".word 0x4B1FF7C2 /* vaddz.x $vf31, $vf30, $vf31z */\n\t"
        ".word 0x4A1F03BD /* vsqrt Q, $vf31x */\n\t"
        "vwaitq\n\t"
        ".word 0x4B0007E0 /* vaddq.x $vf31, $vf0, Q */\n\t"
        "sqc2 $vf31, 0x0(%0)"
        : : "r"(d) : "memory");
}

static inline void Vu0Lerp_283E78(f32 *s) {
    __asm__ __volatile__(
        "lqc2 $vf31, 0x0(%0)\n\t"
        ".word 0x4BFFDF58 /* vmulx.xyzw $vf29, $vf27, $vf31x */\n\t"
        ".word 0x4BFDE768 /* vadd.xyzw $vf29, $vf28, $vf29 */"
        : : "r"(s));
}

static inline void Alloc_283E78(u8 **p) {
    *p = (u8 *)op_spr_alloc(0x180);
}

void ppp_ribbon_sprite_draw_00283E78(u8 *a, u8 *b, u8 *c) {
    f32 m0[16] __attribute__((aligned(16)));
    f32 m1[16] __attribute__((aligned(16)));
    f32 pos[4] __attribute__((aligned(16)));
    f32 prev[4] __attribute__((aligned(16)));
    f32 dir[4] __attribute__((aligned(16)));
    f32 next[4] __attribute__((aligned(16)));
    f32 tmp[4] __attribute__((aligned(16)));
    f32 col[4] __attribute__((aligned(16)));
    f32 step[4] __attribute__((aligned(16)));
    Pk_283E78 pk;
    u8 *w;
    u8 *g = D_00556610;
    u8 *e;
    u8 **slot;
    u8 *pts;
    u8 *tex;
    u8 *data;
    f32 width;
    f32 dw;
    f32 len;
    f32 dlen;
    f32 rest;
    f32 acc;
    f32 seg;
    s32 n;
    s32 idx;
    s32 start;
    s32 t;
    u32 seed; s32 t2; u16 us;
    s32 tf;
    s32 nf;

    if (*(s32 *)(b + 4) == 0xFFFF)
        return;
    e = a + (**(s32 **)(c + 0xC) + 0xA0);
    w = (u8 *)op_spr_alloc(0x180);
    slot = &w;
    slot = &a;
    slot = &g;
    len = ((Col_283E78 *)(*(s32 *)(*(u8 **)(c + 0xC) + 4) + (s32)a + 0xA0))[3].h * (1.0f / 16384.0f);
    col[0] = (((Col_283E78 *)e)[0].h * *(u16 *)(D_00556610 + 0xD0)) >> 19;
    col[1] = (((Col_283E78 *)e)[1].h * *(u16 *)(D_00556610 + 0xD2)) >> 19;
    col[2] = (((Col_283E78 *)e)[2].h * *(u16 *)(D_00556610 + 0xD4)) >> 19;
    col[3] = (f32)((((Col_283E78 *)e)[3].h * *(u16 *)(D_00556610 + 0xD6)) >> 19) * len;
    pos[0] = (((Col_283E78 *)e)[4].h * *(u16 *)(D_00556610 + 0xD0)) >> 19;
    pos[1] = (((Col_283E78 *)e)[5].h * *(u16 *)(D_00556610 + 0xD2)) >> 19;
    pos[2] = (((Col_283E78 *)e)[6].h * *(u16 *)(D_00556610 + 0xD4)) >> 19;
    pos[3] = (f32)((((Col_283E78 *)e)[7].h * *(u16 *)(D_00556610 + 0xD6)) >> 19) * len;
    n = b[0x1C] - 1;
    ((void (*)(f32 *, f32 *, f32 *))sceVu0SubVector)(prev, col, pos);
    seg = (f32)n;
    ((void (*)(f32 *, f32 *, f32))sceVu0DivVector)(step, prev, seg);
    slot = (u8 **)(*(u8 **)(D_00556614 + 0x24) + *(s32 *)(b + 4) * 4);
    pk.verts = w + 0xC0;
    pk.flags = 0x80;
    pk.q8[0] = pk.q8[1] = pk.q8[2] = pk.q8[3] = 0;
    pk.x18 = 0;
    if (b[0x50])
        pk.flags = 0x880;
    if (b[0x51])
        pk.flags |= 0x400;
    if (b[0x52])
        pk.x1C = a + (*(s32 *)(*(u8 **)(c + 0xC) + 0xC) + 0xA0);
    else
        pk.x1C = 0;
    tex = *slot;
    sceVu0CopyMatrix((s32)m0, a + 0x10);
    sceVu0UnitMatrix(m1);
    width = *(f32 *)(b + 0xC);
    dw = (width - *(f32 *)(b + 0x10)) / seg;
    len = *(f32 *)(b + 0x18);
    dlen = len * (dw / width);
    if (len == 0.0f)
        n = -1;
    idx = e[0x1F8];
    start = idx;
    rest = len;
    pts = e + 0x30;
    sceVu0CopyVector(pos, pts + idx * 16);
    idx++;
    sceVu0CopyVector(prev, pos);
    if (start == 0x1B)
        idx = 0;
    sceVu0CopyVector(next, pts + idx * 16);
    ((void (*)(f32 *, f32 *, f32 *))sceVu0SubVector)(dir, next, prev);
    acc = ((f32 (*)(f32 *))vec3_length_002759A0)(dir);
    seg = acc;
    tf = *(s16 *)(tex + 0x12);
    nf = *(s16 *)(tex + 6);
    t = *(s32 *)(e + 0x1F0);
    us = seed = *(u16 *)(e + 0x1F6);
    ((Work_283E78 *)w)[0].q = ((u128 *)D_005566A0)[0];
    ((Work_283E78 *)w)[1].q = ((u128 *)D_005566A0)[1];
    ((Work_283E78 *)w)[2].q = ((u128 *)D_005566A0)[2];
    ((Work_283E78 *)w)[3].q = ((u128 *)D_005566A0)[3];
    ((Work_283E78 *)w)[4].q = ((u128 *)D_00556760)[0];
    /* Steering, no code: one more memory reference here moves the scheduler's flush point. */
    __asm__("" : : "m"(w));
    ((Work_283E78 *)w)[5].q = ((u128 *)D_00556760)[1];
    ((Work_283E78 *)w)[6].q = ((u128 *)D_00556760)[2];
    ((Work_283E78 *)w)[7].q = ((u128 *)D_00556760)[3];
    {
        /* Steering, no code: the two empty asm statements keep the two clears around the additions. */
        u8 *a1 = a;
        u8 *g1 = g;

        *(f32 *)(w + 0xDC) = 0.0f;
        __asm__ volatile("");
        a1 += 0x10;
        g1 += 0x60;
        __asm__ volatile("");
        *(f32 *)(w + 0xCC) = 0.0f;
        Vu0Rows_283E78(w, a1, g1);
    }
    Vu0Pts_283E78(pos, prev, dir, next);
    if (b[0x1D] == 0)
        goto skip;
    while (1) {
        seed = (seed * 0x80D + 7) & 0xFFFF;
        {
            f32 r = (f32)seed / 65535.0f;
            data = tex + ((Tex_283E78 *)tex)->ent[(u32)(t + seed) / tf % nf].ofs;
            Vu0Color_283E78(pk.col, col);
            r = 1.0f - r * *(f32 *)(b + 0x14); tmp[0] = width * r;
        }
        Vu0Size_283E78(tmp);
        if (*(u16 *)(b + 0x1E)) {
            tmp[0] = D_00405C20[(seed >> 4) & 0xFFF];
            tmp[1] = D_00405C20[((seed + 0x4000) >> 4) & 0xFFF];
            Vu0Rot_283E78(tmp);
        }
        Vu0Xform_283E78();
        pk.x14 = D_005568C8;
        Vu0Store_283E78(w);
        D_005568C8 = ((s32 (*)(u8 *, void *))oef_draw_model_002DC4F0)(data, &pk);
        Vu0Load_283E78(w);
skip:
        if (n == 0)
            break;
        Vu0Sub_283E78(col, step);
        width -= dw;
        len -= dlen;
        if (len <= 0.0f)
            break;
        while (1) {
            if (len <= acc) {
                tmp[0] = rest / seg;
                Vu0Lerp_283E78(tmp);
                rest += len;
                acc -= len;
                break;
            }
            if (idx++ == 0x1B)
                idx = 0;
            if (idx == start)
                goto done;
            { s32 k = idx * 16; Vu0Next_283E78(pts + k); }
            rest -= seg;
            Vu0Len_283E78(tmp);
            seg = tmp[0];
            acc += seg;
        }
        n--;
    }
done:
    op_spr_free(0x180);
    if (D_005568B4 == 0)
        *(s32 *)(e + 0x1F0) += *(s32 *)(b + 8);
}

void ppp_ribbon_init_seeded_00284630(u8 *a, u8 *b) {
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

void ppp_ribbon_init_00284688(u8 *a, u8 *b) {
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

void ppp_ribbon_history_record_002846C0(u8 *a, u8 *b, u8 *c) {
    u128 v[2];
    u8 *e;
    u8 *q;
    u16 *h;
    s32 n;
    v[0] = 0;
    if (D_005568B4 == 0) {
        e = a + (**(s32 **)(c + 0xC) + 0xA0);
        if (*(s32 *)(a + 0xC) == 0) {
            if (D_00556A30 == 0) {
                sceVu0CopyVector(&v[1], a + 0x40);
                ((f32 *)&v[1])[3] = 1.0f;
            } else {
                ppp_transform_vec_by_current_space_0028E120((s32)&v[1], a, (s32)&v[0]);
            }
            q = e + 0x30;
            for (n = 0x1C; n > 0; n--) {
                sceVu0CopyVector(q, &v[1]);
                q += 0x10;
            }
        }
        if (e[0x1F8] == 0) e[0x1F8] = 0x1C;
        e[0x1F8]--;
        if (D_00556A30 == 0) {
            vec3_copy_002756E8(e + (e[0x1F8] * 16 + 0x30), a + 0x40);
        } else {
            ppp_transform_vec_by_current_space_0028E120((s32)(e + (e[0x1F8] * 16 + 0x30)), a, (s32)&v[0]);
        }
        h = (u16 *)e;
        h[8] += h[12];
        h[0] += h[8];
        h[9] += h[13];
        h[1] += h[9];
        h[10] += h[14];
        h[2] += h[10];
        h[11] += h[15];
        h[3] += h[11];
        h[16] += h[20];
        h[4] += h[16];
        h[17] += h[21];
        h[5] += h[17];
        h[18] += h[22];
        h[6] += h[18];
        h[19] += h[23];
        h[7] += h[19];
        if (*(s32 *)(a + 0xC) == *(s32 *)b) {
            h[0] += *(u16 *)(b + 0x20);
            h[1] += *(u16 *)(b + 0x22);
            h[2] += *(u16 *)(b + 0x24);
            h[3] += *(u16 *)(b + 0x26);
            h[8] += *(u16 *)(b + 0x30);
            h[9] += *(u16 *)(b + 0x32);
            h[10] += *(u16 *)(b + 0x34);
            h[11] += *(u16 *)(b + 0x36);
            h[12] += *(u16 *)(b + 0x38);
            h[13] += *(u16 *)(b + 0x3A);
            h[14] += *(u16 *)(b + 0x3C);
            h[15] += *(u16 *)(b + 0x3E);
            h[4] += *(u16 *)(b + 0x28);
            h[5] += *(u16 *)(b + 0x2A);
            h[6] += *(u16 *)(b + 0x2C);
            h[7] += *(u16 *)(b + 0x2E);
            h[16] += *(u16 *)(b + 0x40);
            h[17] += *(u16 *)(b + 0x42);
            h[18] += *(u16 *)(b + 0x44);
            h[19] += *(u16 *)(b + 0x46);
            h[20] += *(u16 *)(b + 0x48);
            h[21] += *(u16 *)(b + 0x4A);
            h[22] += *(u16 *)(b + 0x4C);
            h[23] += *(u16 *)(b + 0x4E);
        }
    }
}

typedef struct {
    u16 x0;
    u16 flags;
    u8 col[4];
    u16 q8[4];
    u8 *verts;
    s32 x14;
    u8 x18;
    u8 pad19[3];
    u8 *x1C;
    u8 pad20[0x10];
} Pk_284A58;

typedef struct {
    u128 p[28];
} Pts_284A58;

typedef struct {
    s16 ofs;
    u8 pad02[6];
} Ent_284A58;

typedef struct {
    u8 pad00[6];
    s16 count;
    u8 pad08[8];
    Ent_284A58 ent[1];
} Tex_284A58;

typedef union {
    s16 h;
} Col_284A58;

typedef union {
    u128 q;
    f32 f[4];
} Work_284A58;


static inline void Vu0Rows_284A58(void *w, void *m, void *g) {
    __asm__ __volatile__(
        "lqc2 $vf31, 0x0(%2)\n\t"
        "lqc2 $vf30, 0x0(%1)\n\t"
        "lqc2 $vf29, 0x10(%1)\n\t"
        ".word 0x4BDFF718 /* vmulx.xyz $vf28, $vf30, $vf31x */\n\t"
        ".word 0x4BDFEED9 /* vmuly.xyz $vf27, $vf29, $vf31y */\n\t"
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
        : : "r"(w), "r"(m), "r"(g) : "memory");
}

static inline void Vu0Load_284A58(void *w) {
    __asm__ __volatile__(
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
        : : "r"(w));
}

static inline void Vu0Pts_284A58(void *a, void *b, void *c, void *d) {
    __asm__ __volatile__(
        "lqc2 $vf29, 0x0(%0)\n\t"
        "lqc2 $vf28, 0x0(%1)\n\t"
        "lqc2 $vf27, 0x0(%2)\n\t"
        "lqc2 $vf26, 0x0(%3)"
        : : "r"(a), "r"(b), "r"(c), "r"(d));
}

static inline void Vu0Color_284A58(u8 *d, f32 *s) {
    u32 t;
    __asm__ __volatile__(
        "lqc2 $vf31, 0x0(%2)\n\t"
        ".word 0x4BFFF97C /* vftoi0.xyzw $vf31, $vf31 */\n\t"
        "qmfc2.ni %0, $vf31\n\t"
        "sb %0, 0x0(%1)\n\t"
        "mtsab $0, 0x4\n\t"
        "qfsrv %0, %0, %0\n\t"
        "sb %0, 0x1(%1)\n\t"
        "qfsrv %0, %0, %0\n\t"
        "sb %0, 0x2(%1)\n\t"
        "qfsrv %0, %0, %0\n\t"
        "sb %0, 0x3(%1)"
        : "=&r"(t) : "r"(d), "r"(s) : "memory");
}

static inline void Vu0Size_284A58(f32 *s) {
    __asm__ __volatile__(
        "lqc2 $vf31, 0x0(%0)\n\t"
        ".word 0x4BDF3098 /* vmulx.xyz $vf2, $vf6, $vf31x */\n\t"
        ".word 0x4BDF38D8 /* vmulx.xyz $vf3, $vf7, $vf31x */\n\t"
        ".word 0x4BFD51BC /* vmulax.xyzw ACC, $vf10, $vf29x */\n\t"
        ".word 0x4BFD58BD /* vmadday.xyzw ACC, $vf11, $vf29y */\n\t"
        ".word 0x4BFD60BE /* vmaddaz.xyzw ACC, $vf12, $vf29z */\n\t"
        ".word 0x4BE0694B /* vmaddw.xyzw $vf5, $vf13, $vf0w */"
        : : "r"(s));
}

static inline void Vu0Rot_284A58(f32 *s) {
    __asm__ __volatile__(
        "lqc2 $vf22, 0x0(%0)\n\t"
        ".word 0x4BF7133C /* vmove.xyzw $vf23, $vf2 */\n\t"
        ".word 0x4BF611BD /* vmulay.xyzw ACC, $vf2, $vf22y */\n\t"
        ".word 0x4BF61888 /* vmaddx.xyzw $vf2, $vf3, $vf22x */\n\t"
        ".word 0x4BF619BD /* vmulay.xyzw ACC, $vf3, $vf22y */\n\t"
        ".word 0x4BF6B8CC /* vmsubx.xyzw $vf3, $vf23, $vf22x */"
        : : "r"(s));
}

static inline void Vu0Xform_284A58(void) {
    __asm__ __volatile__(
        ".word 0x4BE271BC /* vmulax.xyzw ACC, $vf14, $vf2x */\n\t"
        ".word 0x4BE278BD /* vmadday.xyzw ACC, $vf15, $vf2y */\n\t"
        ".word 0x4BE280BE /* vmaddaz.xyzw ACC, $vf16, $vf2z */\n\t"
        ".word 0x4BE2888B /* vmaddw.xyzw $vf2, $vf17, $vf2w */\n\t"
        ".word 0x4BE371BC /* vmulax.xyzw ACC, $vf14, $vf3x */\n\t"
        ".word 0x4BE378BD /* vmadday.xyzw ACC, $vf15, $vf3y */\n\t"
        ".word 0x4BE380BE /* vmaddaz.xyzw ACC, $vf16, $vf3z */\n\t"
        ".word 0x4BE388CB /* vmaddw.xyzw $vf3, $vf17, $vf3w */\n\t"
        ".word 0x4BE471BC /* vmulax.xyzw ACC, $vf14, $vf4x */\n\t"
        ".word 0x4BE478BD /* vmadday.xyzw ACC, $vf15, $vf4y */\n\t"
        ".word 0x4BE480BE /* vmaddaz.xyzw ACC, $vf16, $vf4z */\n\t"
        ".word 0x4BE4890B /* vmaddw.xyzw $vf4, $vf17, $vf4w */\n\t"
        ".word 0x4BE571BC /* vmulax.xyzw ACC, $vf14, $vf5x */\n\t"
        ".word 0x4BE578BD /* vmadday.xyzw ACC, $vf15, $vf5y */\n\t"
        ".word 0x4BE580BE /* vmaddaz.xyzw ACC, $vf16, $vf5z */\n\t"
        ".word 0x4BE5894B /* vmaddw.xyzw $vf5, $vf17, $vf5w */"
        : : );
}

static inline void Vu0Store_284A58(void *w) {
    __asm__ __volatile__(
        "sqc2 $vf2, 0xC0(%0)\n\t"
        "sqc2 $vf3, 0xD0(%0)\n\t"
        "sqc2 $vf4, 0xE0(%0)\n\t"
        "sqc2 $vf5, 0xF0(%0)\n\t"
        "sqc2 $vf26, 0x100(%0)\n\t"
        "sqc2 $vf27, 0x110(%0)\n\t"
        "sqc2 $vf28, 0x120(%0)"
        : : "r"(w) : "memory");
}

static inline void Vu0Sub_284A58(f32 *d, f32 *a) {
    __asm__ __volatile__(
        "lqc2 $vf31, 0x0(%0)\n\t"
        "lqc2 $vf30, 0x0(%1)\n\t"
        ".word 0x4BFEFFEC /* vsub.xyzw $vf31, $vf31, $vf30 */\n\t"
        "sqc2 $vf31, 0x0(%0)"
        : : "r"(d), "r"(a) : "memory");
}

static inline void Vu0Next_284A58(void *p) {
    __asm__ __volatile__(
        ".word 0x4BFCD33C /* vmove.xyzw $vf28, $vf26 */\n\t"
        "lqc2 $vf26, 0x0(%0)\n\t"
        ".word 0x4BFCD6EC /* vsub.xyzw $vf27, $vf26, $vf28 */"
        : : "r"(p));
}

static inline void Vu0Len_284A58(f32 *d) {
    __asm__ __volatile__(
        ".word 0x4BDBDFEA /* vmul.xyz $vf31, $vf27, $vf27 */\n\t"
        ".word 0x4B1FFF81 /* vaddy.x $vf30, $vf31, $vf31y */\n\t"
        ".word 0x4B1FF7C2 /* vaddz.x $vf31, $vf30, $vf31z */\n\t"
        ".word 0x4A1F03BD /* vsqrt Q, $vf31x */\n\t"
        "vwaitq\n\t"
        ".word 0x4B0007E0 /* vaddq.x $vf31, $vf0, Q */\n\t"
        "sqc2 $vf31, 0x0(%0)"
        : : "r"(d) : "memory");
}

static inline void Vu0Lerp_284A58(f32 *s) {
    __asm__ __volatile__(
        "lqc2 $vf31, 0x0(%0)\n\t"
        ".word 0x4BFFDF58 /* vmulx.xyzw $vf29, $vf27, $vf31x */\n\t"
        ".word 0x4BFDE768 /* vadd.xyzw $vf29, $vf28, $vf29 */"
        : : "r"(s));
}

static inline void Alloc_284A58(u8 **p) {
    *p = (u8 *)op_spr_alloc(0x180);
}

void ppp_ribbon_sprite_draw_00284A58(u8 *a, u8 *b, u8 *c) {
    f32 m0[16] __attribute__((aligned(16)));
    f32 m1[16] __attribute__((aligned(16)));
    f32 pos[4] __attribute__((aligned(16)));
    f32 prev[4] __attribute__((aligned(16)));
    f32 dir[4] __attribute__((aligned(16)));
    f32 next[4] __attribute__((aligned(16)));
    f32 tmp[4] __attribute__((aligned(16)));
    f32 col[4] __attribute__((aligned(16)));
    f32 step[4] __attribute__((aligned(16)));
    Pk_284A58 pk;
    u8 *w;
    u8 *g = D_00556610;
    u8 *e;
    u8 **slot;
    u8 *pts;
    u8 *tex;
    u8 *data;
    f32 width;
    f32 dw;
    f32 len;
    f32 dlen;
    f32 rest;
    f32 acc;
    f32 seg;
    s32 n;
    s32 idx;
    s32 start;
    s32 t;
    u32 seed; s32 t2; u16 us;
    s32 tf;
    s32 nf;

    if (*(s32 *)(b + 4) == 0xFFFF)
        return;
    e = a + (**(s32 **)(c + 0xC) + 0xA0);
    w = (u8 *)op_spr_alloc(0x180);
    slot = &w;
    slot = &a;
    slot = &g;
    len = ((Col_284A58 *)(*(s32 *)(*(u8 **)(c + 0xC) + 4) + (s32)a + 0xA0))[3].h * (1.0f / 16384.0f);
    col[0] = (((Col_284A58 *)e)[0].h * *(u16 *)(D_00556610 + 0xD0)) >> 19;
    col[1] = (((Col_284A58 *)e)[1].h * *(u16 *)(D_00556610 + 0xD2)) >> 19;
    col[2] = (((Col_284A58 *)e)[2].h * *(u16 *)(D_00556610 + 0xD4)) >> 19;
    col[3] = (f32)((((Col_284A58 *)e)[3].h * *(u16 *)(D_00556610 + 0xD6)) >> 19) * len;
    pos[0] = (((Col_284A58 *)e)[4].h * *(u16 *)(D_00556610 + 0xD0)) >> 19;
    pos[1] = (((Col_284A58 *)e)[5].h * *(u16 *)(D_00556610 + 0xD2)) >> 19;
    pos[2] = (((Col_284A58 *)e)[6].h * *(u16 *)(D_00556610 + 0xD4)) >> 19;
    pos[3] = (f32)((((Col_284A58 *)e)[7].h * *(u16 *)(D_00556610 + 0xD6)) >> 19) * len;
    n = b[0x1C] - 1;
    ((void (*)(f32 *, f32 *, f32 *))sceVu0SubVector)(prev, col, pos);
    seg = (f32)n;
    ((void (*)(f32 *, f32 *, f32))sceVu0DivVector)(step, prev, seg);
    slot = (u8 **)(*(u8 **)(D_00556614 + 0x24) + *(s32 *)(b + 4) * 4);
    pk.verts = w + 0xC0;
    pk.flags = 4;
    pk.q8[0] = pk.q8[1] = pk.q8[2] = pk.q8[3] = 0;
    pk.x18 = 0;
    if (b[0x50])
        pk.flags = 0x804;
    if (b[0x51])
        pk.flags |= 0x400;
    if (b[0x52])
        pk.x1C = a + (*(s32 *)(*(u8 **)(c + 0xC) + 0xC) + 0xA0);
    else
        pk.x1C = 0;
    tex = *slot;
    sceVu0CopyMatrix((s32)m0, a + 0x10);
    sceVu0UnitMatrix(m1);
    width = *(f32 *)(b + 0xC);
    dw = (width - *(f32 *)(b + 0x10)) / seg;
    len = *(f32 *)(b + 0x18);
    dlen = len * (dw / width);
    if (len == 0.0f)
        n = -1;
    idx = e[0x1F8];
    start = idx;
    rest = len;
    pts = e + 0x30;
    sceVu0CopyVector(pos, pts + idx * 16);
    idx++;
    sceVu0CopyVector(prev, pos);
    if (start == 0x1B)
        idx = 0;
    sceVu0CopyVector(next, pts + idx * 16);
    ((void (*)(f32 *, f32 *, f32 *))sceVu0SubVector)(dir, next, prev);
    acc = ((f32 (*)(f32 *))vec3_length_002759A0)(dir);
    seg = acc;
    tf = *(s16 *)(tex + 0x12);
    nf = *(s16 *)(tex + 6);
    t = *(s32 *)(e + 0x1F0);
    us = seed = *(u16 *)(e + 0x1F6);
    ((Work_284A58 *)w)[0].q = ((u128 *)D_005566A0)[0];
    ((Work_284A58 *)w)[1].q = ((u128 *)D_005566A0)[1];
    ((Work_284A58 *)w)[2].q = ((u128 *)D_005566A0)[2];
    ((Work_284A58 *)w)[3].q = ((u128 *)D_005566A0)[3];
    ((Work_284A58 *)w)[4].q = ((u128 *)D_00556760)[0];
    /* Steering, no code: one more memory reference here moves the scheduler's flush point. */
    __asm__("" : : "m"(w));
    ((Work_284A58 *)w)[5].q = ((u128 *)D_00556760)[1];
    ((Work_284A58 *)w)[6].q = ((u128 *)D_00556760)[2];
    ((Work_284A58 *)w)[7].q = ((u128 *)D_00556760)[3];
    {
        /* Steering, no code: the two empty asm statements keep the two clears around the additions. */
        u8 *a1 = a;
        u8 *g1 = g;

        *(f32 *)(w + 0xDC) = 0.0f;
        __asm__ volatile("");
        a1 += 0x10;
        g1 += 0x60;
        __asm__ volatile("");
        *(f32 *)(w + 0xCC) = 0.0f;
        Vu0Rows_284A58(w, a1, g1);
    }
    Vu0Pts_284A58(pos, prev, dir, next);
    if (b[0x1D] == 0)
        goto skip;
    while (1) {
        seed = (seed * 0x80D + 7) & 0xFFFF;
        {
            f32 r = (f32)seed / 65535.0f;
            data = tex + ((Tex_284A58 *)tex)->ent[(u32)(t + seed) / tf % nf].ofs;
            Vu0Color_284A58(pk.col, col);
            r = 1.0f - r * *(f32 *)(b + 0x14); tmp[0] = width * r;
        }
        Vu0Size_284A58(tmp);
        if (*(u16 *)(b + 0x1E)) {
            tmp[0] = D_00405C20[(seed >> 4) & 0xFFF];
            tmp[1] = D_00405C20[((seed + 0x4000) >> 4) & 0xFFF];
            Vu0Rot_284A58(tmp);
        }
        Vu0Xform_284A58();
        pk.x14 = D_005568C8;
        Vu0Store_284A58(w);
        D_005568C8 = ((s32 (*)(u8 *, void *))oef_draw_model_002DC4F0)(data, &pk);
        Vu0Load_284A58(w);
skip:
        if (n == 0)
            break;
        Vu0Sub_284A58(col, step);
        width -= dw;
        len -= dlen;
        if (len <= 0.0f)
            break;
        while (1) {
            if (len <= acc) {
                tmp[0] = rest / seg;
                Vu0Lerp_284A58(tmp);
                rest += len;
                acc -= len;
                break;
            }
            if (idx++ == 0x1B)
                idx = 0;
            if (idx == start)
                goto done;
            { s32 k = idx * 16; Vu0Next_284A58(pts + k); }
            rest -= seg;
            Vu0Len_284A58(tmp);
            seg = tmp[0];
            acc += seg;
        }
        n--;
    }
done:
    op_spr_free(0x180);
    if (D_005568B4 == 0)
        *(s32 *)(e + 0x1F0) += *(s32 *)(b + 8);
}

void ppp_ribbon_init_seeded_00285210(u8 *a, u8 *b) {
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

void ppp_ribbon_init_00285268(u8 *a, u8 *b) {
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

typedef struct { s16 x, y, z; } Vert285;
typedef struct { u8 pad[0xC]; u16 i[3]; u8 pad2[2]; } Prim285A;
typedef struct { u8 pad[0xC]; u16 i[3]; u8 pad2[0xE]; } Prim285B;
typedef struct { u8 pad[0x10]; u16 i[4]; } Prim285C;
typedef struct { u8 pad[0x10]; u16 i[4]; u8 pad2[0x10]; } Prim285D;

static inline void Model285Center(u8 *out, s32 idx) {
    f32 sum[4];
    f32 pos[4];
    u8 *model;
    u8 *node;
    Vert285 *verts;
    s32 n;
    s32 i;
    u8 *p;
            pos[3] = 0.0f;
            model = *(u8 **)(*(u8 **)((u8 *)D_00556614 + 0x20) + idx * 32 + 0x1C);
            sum[3] = 0.0f;
            sum[2] = 0.0f;
            sum[1] = 0.0f;
            sum[0] = 0.0f;
            node = model + *(s32 *)(model + 4);
            verts = (Vert285 *)(model + *(s32 *)(model + 8));
            for (n = *(s16 *)(model + 0x10); n > 0; n -= *(s16 *)(node + 2), node = p) {
                p = node + 0x10;
                switch (*(s8 *)(node + 1)) {
        case 0: {
            Prim285A *t = (Prim285A *)p;
            for (i = 0; i < *(s16 *)(node + 2); i++, t++) {
                pos[0] = (f32)verts[t->i[0]].x;
                pos[1] = (f32)verts[t->i[0]].y;
                pos[2] = (f32)verts[t->i[0]].z;
                pos[0] += (f32)verts[t->i[1]].x;
                pos[1] += (f32)verts[t->i[1]].y;
                pos[2] += (f32)verts[t->i[1]].z;
                pos[0] += (f32)verts[t->i[2]].x;
                pos[1] += (f32)verts[t->i[2]].y;
                pos[2] += (f32)verts[t->i[2]].z;
                sceVu0DivVectorXYZ(pos, pos, 3.0f);
                sceVu0AddVector((s32)sum, (s32)sum, pos);
            }
            p = (u8 *)t;
            break;
        }
        case 2: {
            Prim285B *t = (Prim285B *)p;
            for (i = 0; i < *(s16 *)(node + 2); i++, t++) {
                pos[0] = (f32)verts[t->i[0]].x;
                pos[1] = (f32)verts[t->i[0]].y;
                pos[2] = (f32)verts[t->i[0]].z;
                pos[0] += (f32)verts[t->i[1]].x;
                pos[1] += (f32)verts[t->i[1]].y;
                pos[2] += (f32)verts[t->i[1]].z;
                pos[0] += (f32)verts[t->i[2]].x;
                pos[1] += (f32)verts[t->i[2]].y;
                pos[2] += (f32)verts[t->i[2]].z;
                sceVu0DivVectorXYZ(pos, pos, 3.0f);
                sceVu0AddVector((s32)sum, (s32)sum, pos);
            }
            p = (u8 *)t;
            break;
        }
        case 4: {
            Prim285C *t = (Prim285C *)p;
            for (i = 0; i < *(s16 *)(node + 2); i++, t++) {
                pos[0] = (f32)verts[t->i[0]].x;
                pos[1] = (f32)verts[t->i[0]].y;
                pos[2] = (f32)verts[t->i[0]].z;
                pos[0] += (f32)verts[t->i[1]].x;
                pos[1] += (f32)verts[t->i[1]].y;
                pos[2] += (f32)verts[t->i[1]].z;
                pos[0] += (f32)verts[t->i[2]].x;
                pos[1] += (f32)verts[t->i[2]].y;
                pos[2] += (f32)verts[t->i[2]].z;
                pos[0] += (f32)verts[t->i[3]].x;
                pos[1] += (f32)verts[t->i[3]].y;
                pos[2] += (f32)verts[t->i[3]].z;
                sceVu0DivVectorXYZ(pos, pos, 4.0f);
                sceVu0AddVector((s32)sum, (s32)sum, pos);
            }
            p = (u8 *)t;
            break;
        }
        case 6: {
            Prim285D *t = (Prim285D *)p;
            for (i = 0; i < *(s16 *)(node + 2); i++, t++) {
                pos[0] = (f32)verts[t->i[0]].x;
                pos[1] = (f32)verts[t->i[0]].y;
                pos[2] = (f32)verts[t->i[0]].z;
                pos[0] += (f32)verts[t->i[1]].x;
                pos[1] += (f32)verts[t->i[1]].y;
                pos[2] += (f32)verts[t->i[1]].z;
                pos[0] += (f32)verts[t->i[2]].x;
                pos[1] += (f32)verts[t->i[2]].y;
                pos[2] += (f32)verts[t->i[2]].z;
                pos[0] += (f32)verts[t->i[3]].x;
                pos[1] += (f32)verts[t->i[3]].y;
                pos[2] += (f32)verts[t->i[3]].z;
                sceVu0DivVectorXYZ(pos, pos, 4.0f);
                sceVu0AddVector((s32)sum, (s32)sum, pos);
            }
            p = (u8 *)t;
            break;
        }
                }
            }
            if (*(s16 *)(model + 0x10) > 0) sceVu0DivVectorXYZ(sum, sum, (f32)*(s16 *)(model + 0x10));
            sum[3] = 1.0f;
            sceVu0CopyVector(out, sum);
}

void ppp_model_pivot_calc_002852A0(u8 *a, u8 *b, u8 *c) {
    u8 *obj = a + (**(s32 **)(c + 0xC) + 0xA0);
    if (D_005568B4 == 0 && *(s32 *)(a + 0xC) == *(s32 *)b) {
        if (*(s32 *)(a + 0xC) == 0) {
            if (*(s32 *)(b + 0x2C) == 0xFFFF) return;
            Model285Center(obj + 0x10, *(s32 *)(b + 0x2C));
        }
        *(f32 *)(obj + 0x0) += *(f32 *)(b + 0x10);
        *(f32 *)(obj + 0x4) += *(f32 *)(b + 0x14);
        *(f32 *)(obj + 0x8) += *(f32 *)(b + 0x18);
        *(f32 *)(obj + 0x20) = *(f32 *)(b + 0x20);
        *(f32 *)(obj + 0x24) = *(f32 *)(b + 0x24);
        *(f32 *)(obj + 0x28) = *(f32 *)(b + 0x28);
    }
}

void ppp_model_pivot_init_00285A70(u8 *arg0, u8 *arg1) {
    f32 z = 0.0f;
    u8 *p = arg0 + (**(s32 **)(arg1 + 0xC) + 0xA0);
    *(f32 *)(p + 0x8) = z;
    *(f32 *)(p + 0x4) = z;
    *(f32 *)(p + 0x0) = z;
    *(f32 *)(p + 0x2c) = z;
}

void stub_ppp_00285A98(void) {
}

static inline void Vu0Scale_00285AA0(u8 *d, f32 k) {
    __asm__ volatile("qmtc2.ni %1, $vf9\n\tlqc2 $vf10, 0x0(%0)\n\t.word 0x4BC95298 /* vmulx.xyz $vf10, $vf10, $vf9x */\n\tsqc2 $vf10, 0x0(%0)" : : "r"(d), "r"(k) : "memory");
}
void ppp_matrix_pivot_calc_00285AA0(u8 *a, s32 b, u8 *c) {
    f32 v[4];
    f32 w[4];
    u8 *d = a + 0x10;
    s32 *o = *(s32 **)(c + 0xC);
    volatile s32 *h = o;
    s32 x = h[2], y = h[0], z1 = h[1];
    f32 *m = (f32 *)(a + (x + 0xA0));
    f32 *n = (f32 *)(a + (y + 0xA0));
    f32 z;
    mtx_rot_zyx_0025E7F0(d, (s32 *)(a + (z1 + 0xA0)));
    Vu0Scale_00285AA0(d, m[0]);
    Vu0Scale_00285AA0(a + 0x20, m[1]);
    Vu0Scale_00285AA0(a + 0x30, m[2]);
    z = 0.0f;
    *(f32 *)(a + 0x4C) = 1.0f;
    *(f32 *)(a + 0x48) = z;
    *(f32 *)(a + 0x44) = z;
    *(f32 *)(a + 0x40) = z;
    sceVu0AddVector((s32)v, (s32)(n + 4), n + 8);
    sceVu0ApplyMatrix(w, d, v);
    *(f32 *)(a + 0x40) = v[0] + n[0] - w[0];
    *(f32 *)(a + 0x44) = v[1] + n[1] - w[1];
    *(f32 *)(a + 0x48) = v[2] + n[2] - w[2];
    *(f32 *)(a + 0x4C) = 1.0f;
}

void ppp_accel_link_calc_00285BF0(u8 *a, u8 *b, u8 *c) {
    s32 *idx = *(s32 **)(c + 0xC);
    f32 *v = (f32 *)(a + (idx[0] + 0xA0));
    if (D_005568B4) return;
    if (*(s32 *)b == *(s32 *)(a + 0xC)) { v[0] += ((f32 *)b)[1];
    *(u8 **)(v + 3) = a + (idx[1] + 0xA0);
    *(u8 **)(v + 4) = a + (idx[2] + 0xA0);
    v[1] += ((f32 *)b)[2];
    v[2] += ((f32 *)b)[3];
    } v[1] += v[0];
    v[2] += v[1];
}

void ppp_accel_link_init_00285C98(u8 *arg0, u8 *arg1) {
    f32 z = 0.0f;
    f32 *p = (f32 *)(arg0 + (**(s32 **)(arg1 + 0xC) + 0xA0));
    p[2] = z;
    p[1] = z;
    p[0] = z;
}

void ppp_accel_pair_calc_00285CC0(u8 *a, u8 *b, u8 *c) {
    f32 *v = (f32 *)(a + (**(s32 **)(c + 0xC) + 0xA0));
    if (D_005568B4) return;
    if (*(s32 *)b == *(s32 *)(a + 0xC)) { v[0] += ((f32 *)b)[1];
    v[1] += ((f32 *)b)[2];
    v[2] += ((f32 *)b)[3];
    v[3] += ((f32 *)b)[4];
    v[4] += ((f32 *)b)[5];
    v[5] += ((f32 *)b)[6];
    } v[1] += v[0];
    v[2] += v[1];
    v[4] += v[3];
    v[5] += v[4];
}

void ppp_accel_pair_init_00285D90(u8 *arg0, u8 *arg1) {
    f32 z = 0.0f;
    u8 *p = arg0 + (**(s32 **)(arg1 + 0xC) + 0xA0);
    *(f32 *)(p + 0x8) = z;
    *(f32 *)(p + 0x4) = z;
    *(f32 *)(p + 0x0) = z;
    *(f32 *)(p + 0x14) = z;
    *(f32 *)(p + 0x10) = z;
    *(f32 *)(p + 0xc) = z;
}

void ppp_light_get_params_00285DC0(f32 *a, f32 *b, s32 *c) {
    u8 *p;
    f32 *v;
    s16 *h;
    if ((u32)c[0] != 0xFFFFFFFF) {
        p = *(u8 **)(*(s32 *)((u8 *)D_00556610 + 0x3C) + c[0] * 16 + 4) + (c[1] + 0xA0);
        v = *(f32 **)(p + 0xC);
        h = *(s16 **)(p + 0x10);
        a[0] = v[0];
        a[1] = v[1];
        a[2] = v[2];
        a[3] = *(f32 *)(p + 8);
        b[0] = (f32)h[0] * 6.103515625e-05;
        b[1] = (f32)h[1] * 6.103515625e-05;
        b[2] = (f32)h[2] * 6.103515625e-05;
        b[3] = (f32)h[3] * 6.103515625e-05;
    } else {
        *(u128 *)a = 0;
        *(u128 *)b = 0;
        a[3] = 1.0f;
    }
}

/* MATCH ppp_model_lit_draw_00285F18 */
typedef struct { s32 f0; s32 f4; u16 x8; u8 xA; u8 padB; s32 fC; u64 f10; u8 col[4]; s32 f1C; u8 *f20; u8 *f24; u8 *f28; u8 *f2C; f32 *f30; s32 f34; s32 f38; s32 f3C; s32 f40; u8 *f44; u8 pad48[4]; u8 x4C; u8 x4D; u8 pad4E[0x22]; } Spr_280E58_00285F18;
/* MMI: (x * y) >> 19 per channel, packed back to 4 bytes */
typedef struct { u8 pad[0x1C]; u8 *tex; } SprEnt_00285F18;
typedef struct { u8 pad[0x20]; SprEnt_00285F18 *e; } SprTab_00285F18;
static inline void ColorMul_00285F18(void *d, void *x, void *y) {
    __asm__ volatile("ld $8, 0x0(%1)\n\tld $9, 0x0(%2)\n\tpextlh $8, $0, $8\n\tpextlh $9, $0, $9\n\tpmulth $8, $8, $9\n\tpsrlw $8, $8, 19\n\tppach $8, $0, $8\n\tppacb $8, $0, $8\n\tsw $8, 0x0(%0)" : : "r"(d), "r"(x), "r"(y) : "$8", "$9", "memory");
}
extern u8 D_00556860[];
extern u8 D_00556820[];
void ppp_model_lit_draw_00285F18(u8 *a, u8 *item, u8 *c) {
    Spr_280E58_00285F18 pk;
    u8 *tex;
    u8 *p;
    if (*(s32 *)(item + 4) != 0xFFFF) {
        { s32 off = *(s32 *)*(u8 **)(c + 0xC) + 0xA0; u8 *col = a + off; ColorMul_00285F18(pk.col, col, D_00556610 + 0xD0); }
        if (pk.col[3] != 0) {
            
            { SprEnt_00285F18 *e = &((SprTab_00285F18 *)D_00556614)->e[*(s32 *)(item + 4)]; tex = e->tex; }
            if (*(s32 *)tex & 1) pk.f0 = 0xC0; else pk.f0 = 0x4C;
            if (!(*(s32 *)tex & 2)) pk.f0 |= 0x10;
            pk.x8 = *(u16 *)(tex + 0x16);
            pk.xA = 0;
            pk.f1C = *(s32 *)(D_00556610 + 0xD8);
            pk.f38 = *(s32 *)(a + 0x90);
            pk.f3C = *(s32 *)(a + 0x94);
            if (*(u32 *)(item + 0x28) != 0xFFFFFFFF) {
                p = *(u8 **)(*(u8 **)(D_00556610 + 0x3C) + *(s32 *)(item + 0x28) * 16 + 4) + (*(s32 *)(item + 0x2C) + 0xA0);
                pk.x4D = *(f32 *)(p + 8) * 128.0;
                pk.x4C = *(f32 *)(p + 0x14) * 128.0;
                ppp_light_get_params_00285DC0((f32 *)D_00556820, (f32 *)D_00556860, (s32 *)(item + 8));
                ppp_light_get_params_00285DC0((f32 *)(D_00556820 + 0x10), (f32 *)(D_00556860 + 0x10), (s32 *)(item + 0x10));
                ppp_light_get_params_00285DC0((f32 *)(D_00556820 + 0x20), (f32 *)(D_00556860 + 0x20), (s32 *)(item + 0x18));
                ppp_light_get_params_00285DC0((f32 *)(D_00556820 + 0x30), (f32 *)(D_00556860 + 0x30), (s32 *)(item + 0x20));
            }

            pk.f4 = D_003543C8;
            pk.fC = 0;
            pk.f10 = 0;
            pk.f40 = 0;
            pk.f20 = a + 0x50;
            pk.f44 = 0;
            pk.f24 = D_00556860;
            pk.f28 = D_00556820;
            pk.f2C = a + 0x10;
            pk.f34 = D_005568C8;

            D_005568C8 = md_draw_002C0D18((s32)tex, &pk);
        }
    }
}

void ppp_light_get_params_00286178(f32 *a, f32 *b, s32 *c) {
    u8 *p;
    f32 *v;
    s16 *h;
    if ((u32)c[0] != 0xFFFFFFFF) {
        p = *(u8 **)(*(s32 *)((u8 *)D_00556610 + 0x3C) + c[0] * 16 + 4) + (c[1] + 0xA0);
        v = *(f32 **)(p + 0xC);
        h = *(s16 **)(p + 0x10);
        a[0] = v[0];
        a[1] = v[1];
        a[2] = v[2];
        a[3] = *(f32 *)(p + 8);
        b[0] = (f32)h[0] * 6.103515625e-05;
        b[1] = (f32)h[1] * 6.103515625e-05;
        b[2] = (f32)h[2] * 6.103515625e-05;
        b[3] = (f32)h[3] * 6.103515625e-05;
    } else {
        *(u128 *)a = 0;
        *(u128 *)b = 0;
        a[3] = 1.0f;
    }
}

/* MATCH ppp_model_lit_draw_002862D0 */
typedef struct { s32 f0; s32 f4; u16 x8; u8 xA; u8 padB; s32 fC; u64 f10; u8 col[4]; s32 f1C; u8 *f20; u8 *f24; u8 *f28; u8 *f2C; f32 *f30; s32 f34; s32 f38; s32 f3C; s32 f40; u8 *f44; u8 pad48[4]; u8 x4C; u8 x4D; u8 pad4E[0x22]; } Spr_280E58_002862D0;
/* MMI: (x * y) >> 19 per channel, packed back to 4 bytes */
typedef struct { u8 pad[0x1C]; u8 *tex; } SprEnt_002862D0;
typedef struct { u8 pad[0x20]; SprEnt_002862D0 *e; } SprTab_002862D0;
static inline void ColorMul_002862D0(void *d, void *x, void *y) {
    __asm__ volatile("ld $8, 0x0(%1)\n\tld $9, 0x0(%2)\n\tpextlh $8, $0, $8\n\tpextlh $9, $0, $9\n\tpmulth $8, $8, $9\n\tpsrlw $8, $8, 19\n\tppach $8, $0, $8\n\tppacb $8, $0, $8\n\tsw $8, 0x0(%0)" : : "r"(d), "r"(x), "r"(y) : "$8", "$9", "memory");
}
extern u8 D_00556860[];
extern u8 D_00556820[];
void ppp_model_lit_draw_002862D0(u8 *a, u8 *item, u8 *c) {
    Spr_280E58_002862D0 pk;
    u8 *tex;
    u8 *p;
    if (*(s32 *)(item + 4) != 0xFFFF) {
        { s32 off = *(s32 *)*(u8 **)(c + 0xC) + 0xA0; u8 *col = a + off; ColorMul_002862D0(pk.col, col, D_00556610 + 0xD0); }
        if (pk.col[3] != 0) {
            pk.f0 = 0xC0;
            { SprEnt_002862D0 *e = &((SprTab_002862D0 *)D_00556614)->e[*(s32 *)(item + 4)]; tex = e->tex; }
            if (!(*(s32 *)tex & 2)) pk.f0 = 0xD0;
            pk.xA = 0;
            pk.x8 = *(u16 *)(item + 8);
            pk.f1C = *(s32 *)(D_00556610 + 0xD8);
            pk.f38 = *(s32 *)(a + 0x90);
            pk.f3C = *(s32 *)(a + 0x94);
            if (*(u32 *)(item + 0x2C) != 0xFFFFFFFF) {
                p = *(u8 **)(*(u8 **)(D_00556610 + 0x3C) + *(s32 *)(item + 0x2C) * 16 + 4) + (*(s32 *)(item + 0x30) + 0xA0);
                pk.x4D = *(f32 *)(p + 8) * 128.0;
                pk.x4C = *(f32 *)(p + 0x14) * 128.0;
                ppp_light_get_params_00286178((f32 *)D_00556820, (f32 *)D_00556860, (s32 *)(item + 0xC));
                ppp_light_get_params_00286178((f32 *)(D_00556820 + 0x10), (f32 *)(D_00556860 + 0x10), (s32 *)(item + 0x14));
                ppp_light_get_params_00286178((f32 *)(D_00556820 + 0x20), (f32 *)(D_00556860 + 0x20), (s32 *)(item + 0x1C));
                ppp_light_get_params_00286178((f32 *)(D_00556820 + 0x30), (f32 *)(D_00556860 + 0x30), (s32 *)(item + 0x24));
            }

            pk.fC = 0;
            pk.f10 = 0;
            pk.f40 = 0;
            pk.f20 = a + 0x50;
            pk.f4 = D_003543C8;
            pk.f44 = a + 0x50;
            pk.f24 = D_00556860;
            pk.f28 = D_00556820;
            pk.f2C = a + 0x10;
            pk.f34 = D_005568C8;

            D_005568C8 = md_draw_002C0D18((s32)tex, &pk);
        }
    }
}

void ppp_model_lit_uvscroll_init_00286520(u8 *arg0, u8 *arg1) {
    f32 z = 0.0f;
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 8) + 0xA0);
    *(f32 *)(p + 0x14) = z;
    *(f32 *)(p + 0x10) = z;
    *(f32 *)(p + 0xc) = z;
    *(f32 *)(p + 0x8) = z;
    *(f32 *)(p + 0x4) = z;
    *(f32 *)(p + 0x0) = z;
}

void ppp_light_get_params_00286550(f32 *a, f32 *b, s32 *c) {
    u8 *p;
    f32 *v;
    s16 *h;
    if ((u32)c[0] != 0xFFFFFFFF) {
        p = *(u8 **)(*(s32 *)((u8 *)D_00556610 + 0x3C) + c[0] * 16 + 4) + (c[1] + 0xA0);
        v = *(f32 **)(p + 0xC);
        h = *(s16 **)(p + 0x10);
        a[0] = v[0];
        a[1] = v[1];
        a[2] = v[2];
        a[3] = *(f32 *)(p + 8);
        b[0] = (f32)h[0] * 6.103515625e-05;
        b[1] = (f32)h[1] * 6.103515625e-05;
        b[2] = (f32)h[2] * 6.103515625e-05;
        b[3] = (f32)h[3] * 6.103515625e-05;
    } else {
        *(u128 *)a = 0;
        *(u128 *)b = 0;
        a[3] = 1.0f;
    }
}

typedef struct { s32 f0; s32 f4; u16 x8; u8 xA; u8 padB; s32 fC; s32 f10; s32 f14; u8 col[4]; s32 f1C; u8 *f20; u8 *f24; u8 *f28; u8 *f2C; f32 *f30; s32 f34; s32 f38; s32 f3C; s32 f40; u8 *f44; u8 pad48[4]; u8 x4C; u8 x4D; u8 pad4E[0x22]; } Spr_2866A8;
typedef struct { u8 pad[0x1C]; u8 *tex; } SprEnt_2866A8;
typedef struct { u8 pad[0x20]; SprEnt_2866A8 *e; } SprTab_2866A8;
static inline void ColorMul_2866A8(void *d, void *x, void *y) {
    __asm__ volatile("ld $8, 0x0(%1)\n\tld $9, 0x0(%2)\n\tpextlh $8, $0, $8\n\tpextlh $9, $0, $9\n\tpmulth $8, $8, $9\n\tpsrlw $8, $8, 19\n\tppach $8, $0, $8\n\tppacb $8, $0, $8\n\tsw $8, 0x0(%0)" : : "r"(d), "r"(x), "r"(y) : "$8", "$9", "memory");
}
extern u8 D_00556860[];
extern u8 D_00556820[];
void ppp_model_lit_uvscroll_draw_002866A8(u8 *o, u8 *item, u8 *c) {
    Spr_2866A8 pk;
    u8 *tex;
    u8 *list = *(u8 **)(c + 0xC);
    f32 *d = (f32 *)(o + (*(s32 *)(list + 8) + 0xA0));

    if (D_005568B4 == 0) {
        d[1] += d[2];
        d[4] += d[5];
        d[0] += d[1];
        d[3] += d[4];
        if (*(s32 *)item == *(s32 *)(o + 0xC)) {
            d[0] += *(f32 *)(item + 8);
            d[1] += *(f32 *)(item + 0xC);
            d[2] += *(f32 *)(item + 0x10);
            d[3] += *(f32 *)(item + 0x14);
            d[4] += *(f32 *)(item + 0x18);
            d[5] += *(f32 *)(item + 0x1C);
        }
    }
    if (*(s32 *)(item + 4) != 0xFFFF) {
        { s32 off = *(s32 *)list + 0xA0; u8 *col = o + off; ColorMul_2866A8(pk.col, col, D_00556610 + 0xD0); }
        if (pk.col[3] != 0) {
            { SprEnt_2866A8 *e = &((SprTab_2866A8 *)D_00556614)->e[*(s32 *)(item + 4)]; tex = e->tex; }
            if (*(s32 *)tex & 1) pk.f0 = 0xC0; else pk.f0 = 0x4C;
            if (!(*(s32 *)tex & 2)) pk.f0 |= 0x10;
            pk.x8 = *(u16 *)(tex + 0x16);
            pk.xA = 0;
            pk.f1C = *(s32 *)(D_00556610 + 0xD8);
            pk.f38 = *(s32 *)(o + 0x90);
            pk.f3C = *(s32 *)(o + 0x94);
            if (*(u32 *)(item + 0x40) != 0xFFFFFFFF) {
                u8 *e = *(u8 **)(*(u8 **)(D_00556610 + 0x3C) + *(s32 *)(item + 0x40) * 16 + 4) + (*(s32 *)(item + 0x44) + 0xA0);
                pk.x4D = *(f32 *)(e + 8) * 128.0;
                pk.x4C = *(f32 *)(e + 0x14) * 128.0;
                ppp_light_get_params_00286550((f32 *)D_00556820, (f32 *)D_00556860, (s32 *)(item + 0x20));
                ppp_light_get_params_00286550((f32 *)(D_00556820 + 0x10), (f32 *)(D_00556860 + 0x10), (s32 *)(item + 0x28));
                ppp_light_get_params_00286550((f32 *)(D_00556820 + 0x20), (f32 *)(D_00556860 + 0x20), (s32 *)(item + 0x30));
                ppp_light_get_params_00286550((f32 *)(D_00556820 + 0x30), (f32 *)(D_00556860 + 0x30), (s32 *)(item + 0x38));
            }
            pk.f10 = d[0] * 65536.0f;
            pk.f14 = d[3] * 65536.0f;
            pk.f4 = D_003543C8;
            pk.f20 = o + 0x50;
            pk.f24 = D_00556860;
            pk.f28 = D_00556820;
            pk.f2C = o + 0x10;
            pk.f34 = D_005568C8;
            pk.fC = 0;
            pk.f40 = 0;
            pk.f44 = 0;
            D_005568C8 = md_draw_002C0D18((s32)tex, &pk);
        }
    }
}

void ppp_sprite_lit_init_002869D0(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x0) + 0xA0);
    *(s16 *)(p + 0x2) = 0;
    *(s16 *)(p + 0x0) = 0;
}

void ppp_light_accumulate_attenuated_002869F0(u8 *obj, s32 *ev, f32 *out) {
    f32 v[4] __attribute__((aligned(16)));
    u8 *e;
    f32 *p;
    s16 *s;
    f32 d;
    f32 m;

    if (ev[0] != 0xFFFFFFFF) {
        e = *(u8 **)(*(u8 **)(*(u8 **)&D_00556610 + 0x3C) + ev[0] * 0x10 + 4) + (ev[1] + 0xA0);
        p = *(f32 **)(e + 0xC);
        s = *(s16 **)(e + 0x10);
        v[0] = p[0];
        v[1] = p[1];
        v[2] = p[2];
        __asm__ volatile("lqc2 $vf9, %1\n\tlqc2 $vf10, 0x0(%2)\n\t.word 0x4BC952AC /* vsub.xyz $vf10, $vf10, $vf9 */\n\t.word 0x4BCA52AA /* vmul.xyz $vf10, $vf10, $vf10 */\n\t.word 0x4B0A5281 /* vaddy.x $vf10, $vf10, $vf10y */\n\t.word 0x4B0A5282 /* vaddz.x $vf10, $vf10, $vf10z */\n\t.word 0x4A0A03BD /* vsqrt Q, $vf10x */\n\tvwaitq\n\t.word 0x4B0002A0 /* vaddq.x $vf10, $vf0, Q */\n\tqmfc2.ni $2, $vf10\n\tmtc1 $2, %0" : "=f"(d) : "m"(v[0]), "r"(obj + 0x40) : "$2");
        m = *(f32 *)(e + 8);
        if (m < d) {
            d = m / d * 0.015625;
            out[0] += s[0] * d;
            out[1] += s[1] * d;
            out[2] += s[2] * d;
            out[3] += s[3] * d;
        } else {
            out[0] = out[0] + (f32)s[0] * 0.015625;
            out[1] = out[1] + (f32)s[1] * 0.015625;
            out[2] = out[2] + (f32)s[2] * 0.015625;
            out[3] = out[3] + (f32)s[3] * 0.015625;
        }
    }
}

typedef struct { u16 x0; u16 flags; u8 col[4]; u64 x8; s32 x10; s32 x14; u8 x18; u8 pad19[3]; u8 *x1C; u8 pad20[0x10]; } Pk_286C70;
typedef struct { u8 pad0[4]; s32 x4; u16 x8; u8 pad0A[2]; u8 xC; u8 xD; u8 xE; } Ent_282708_00286C70;
typedef struct { s32 x0; s32 x4; s32 x8; s32 xC; } Ofs_282708_00286C70;
typedef struct { u8 pad0[4]; u16 x4; u8 pad6[6]; Ofs_282708_00286C70 *xC; } C_282708_00286C70;
typedef struct { u8 pad0[0xC]; s32 hidden : 1; u8 pad10[0x10]; s32 x20; } B_282708_00286C70;
typedef struct { u16 x0; u16 x2; } Anim_282708_00286C70;
static inline void ColorMul_00286C70(void *d, void *x, void *y) {
    __asm__ volatile("ld $8, 0x0(%1)\n\tld $9, 0x0(%2)\n\tpextlh $8, $0, $8\n\tpextlh $9, $0, $9\n\tpmulth $8, $8, $9\n\tpsrlw $8, $8, 19\n\tppach $8, $0, $8\n\tppacb $8, $0, $8\n\tsw $8, 0x0(%0)" : : "r"(d), "r"(x), "r"(y) : "$8", "$9", "memory");
}
void ppp_light_accumulate_attenuated_002869F0();
typedef int q_286C70 __attribute__((mode(TI)));
void ppp_sprite_lit_draw_00286C70(u8 *a, u8 *b, C_282708_00286C70 *c) {
    Pk_286C70 pk;
    f32 v[4] __attribute__((aligned(16)));
    u16 k;
    Ofs_282708_00286C70 *o = c->xC;
    Anim_282708_00286C70 *anim = (Anim_282708_00286C70 *)(a + (o->x0 + 0xA0));
    s16 *col = (s16 *)(a + (o->x4 + 0xA0));
    u8 *p;
    s32 ka;
    s32 kb;
    s32 r;
    if (*(s32 *)(b + 4) != 0xFFFF) {
        u8 **ent;
        u8 *tex;
        u8 *f;
        if (*(u32 *)(b + 0x2C) != 0xFFFFFFFF) {
            p = *(u8 **)(*(u8 **)(D_00556610 + 0x3C) + *(s32 *)(b + 0x2C) * 16 + 4) + (*(s32 *)(b + 0x30) + 0xA0);
            ka = (u8)(*(f32 *)(p + 8) * 128.0);
            kb = (u8)(*(f32 *)(p + 0x14) * 128.0);
            *(q_286C70 *)v = 0;
            ppp_light_accumulate_attenuated_002869F0(a, b + 0xC, v);
            ppp_light_accumulate_attenuated_002869F0(a, b + 0x14, v);
            ppp_light_accumulate_attenuated_002869F0(a, b + 0x1C, v);
            ppp_light_accumulate_attenuated_002869F0(a, b + 0x24, v);
            r = ((col[0] * kb) >> 7) + (s32)v[0] * ka;
            if (r > 0x7FFF) r = 0x7FFF;
            pk.col[0] = (r * *(u16 *)(D_00556610 + 0xD0)) >> 19;
            r = ((col[1] * kb) >> 7) + (s32)v[1] * ka;
            if (r > 0x7FFF) r = 0x7FFF;
            pk.col[1] = (r * *(u16 *)(D_00556610 + 0xD2)) >> 19;
            r = ((col[2] * kb) >> 7) + (s32)v[2] * ka;
            if (r > 0x7FFF) r = 0x7FFF;
            pk.col[2] = (r * *(u16 *)(D_00556610 + 0xD4)) >> 19;
            r = ((col[3] * kb) >> 7) + (s32)v[3] * ka;
            if (r > 0x7FFF) r = 0x7FFF;
            pk.col[3] = (r * *(u16 *)(D_00556610 + 0xD6)) >> 19;
        } else {
            ColorMul_00286C70(pk.col, col, D_00556610 + 0xD0);
        }

       ent = &(*(u8 ***)((u8 *)D_00556614 + 0x24))[*(s32 *)(b + 4)];
        pk.x18 = 0;
        pk.x8 = 0;
       tex = *ent;
        pk.x1C = a + 0x50;
        pk.x10 = (s32)(a + 0x50);
        pk.flags = 0x80;
       f = tex + (anim->x2 * 8 + 0x10);
        D_005568C8 = ((s32 (*)(u8 *, void *))oef_draw_model_002DC4F0)(tex + *(s16 *)f, (pk.x14 = D_005568C8, &pk));
        if (D_005568B4 == 0) {
            anim->x0 += *(u16 *)(b + 8);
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

void ppp_light_get_params_view_00286FC0(u8 *a0, u8 *b0, u8 *c0) {
    f32 *a = (f32 *)a0;
    f32 *b = (f32 *)b0;
    s32 *c = (s32 *)c0;
    f32 vec[4];
    u8 *p;
    f32 *v;
    s16 *h;
    u8 *g;
    if ((u32)c[0] != 0xFFFFFFFF) {
        g = D_00556610;
        p = *(u8 **)(*(s32 *)(g + 0x3C) + c[0] * 16 + 4) + (c[1] + 0xA0);
        v = *(f32 **)(p + 0xC);
        h = *(s16 **)(p + 0x10);
        vec[0] = v[0];
        vec[1] = v[1];
        vec[2] = v[2];
        vec[3] = 1.0f;
        sceVu0ApplyMatrix(a, D_00556620, vec);
        a[3] = *(f32 *)(p + 8) * *(f32 *)(g + 0x60);
        b[0] = (f32)h[0] * 6.103515625e-05;
        b[1] = (f32)h[1] * 6.103515625e-05;
        b[2] = (f32)h[2] * 6.103515625e-05;
        b[3] = (f32)h[3] * 6.103515625e-05;
    } else {
        *(u128 *)a = 0;
        *(u128 *)b = 0;
        a[3] = 1.0f;
    }
}

void ppp_particle_lights_setup_00287150(u8 *a0, u8 *a1, u8 *a2) {
    s32 idx = *(s32 *)(a1 + 0x28);
    u8 *p;
    u8 *q;
    if (idx != 0xFFFFFFFF) {
        p = a0 + (**(s32 **)(a2 + 0xC) + 0xA0);
        if (*(s32 *)(p + 0x80) != 0) {
            q = *(u8 **)(*(u8 **)(D_00556610 + 0x3C) + idx * 16 + 4) + (*(s32 *)(a1 + 0x2C) + 0xA0);
            p[0x88] = *(f32 *)(q + 8) * 128.0;
            p[0x89] = *(f32 *)(q + 0x14) * 128.0;
            ppp_light_get_params_view_00286FC0(p + 0x40, p, a1 + 0x8);
            ppp_light_get_params_view_00286FC0(p + 0x50, p + 0x10, a1 + 0x10);
            ppp_light_get_params_view_00286FC0(p + 0x60, p + 0x20, a1 + 0x18);
            ppp_light_get_params_view_00286FC0(p + 0x70, p + 0x30, a1 + 0x20);
        }
    }
}

void stub_ppp_00287278(void) {
}

void stub_ppp_00287280(void) {
}

f32 ppp_spray_rand_00287288(void) {
    return vu0_rand();
}

s8 ppp_spray_rand_offset_002872C0(u8 a) {
    f32 t = ppp_spray_rand_00287288();
    return (a * 2) * t - (a >> 1);
}

s32 ppp_spray_is_ready_00287318(u8 *a, u8 *b) {
    if (*(s32 *)(a + 0x50) == 0) { fail: return 0;
   
} if ((u32)(b[0xF4] - 1) < 2 && *(s32 *)(a + 0x54) == 0) goto fail;
    { register s32 c asm("$3");
    s32 r;
    c = b[0xF1];
    r = 1;
    if (c) r = *(s32 *)(a + 0x58) != 0;
    return r;
   
}
}

void ppp_spray_emit_one_00287368(u8 *a0, u8 *a1, u8 *d, u8 *a3, u8 *o, u8 *m, u8 *n) {
    f32 tmp[4];
    f32 rot[4];
    f32 mtx[16];
    Key6_00287368 key;
    f32 range;
    f32 range2;
    f32 s;
    f32 h;
    f32 g;
    s32 i;
    u8 *base;
    KeyEnt_00287368 *ent;
    Key6_00287368 *tbl;
    
    range = d[0x2B];
    range2 = range + range;
    memset_lib((s32)o, 0, 0x60);
    if (m) memset_lib((s32)m, 0, 0x40);
    if (n) memset_lib((s32)n, 0, 0x20);
    switch (d[0x2A]) {
    case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 7:
        tmp[0] = *(f32 *)(d + 0xA0);
        tmp[1] = *(f32 *)(d + 0xA4);
        tmp[2] = *(f32 *)(d + 0xA8);
        tmp[3] = 1.0f;
        for (i = 0; i < 3; i++) {
            rot[i] = (range2 * ppp_spray_rand_00287288() - range) * 3.1415927f / 180.0f;
        }
        if ((u8)(d[0x2A] - 2) < 2) {
            rot[0] = 0;
            rot[1] = 0;
        }
        sceVu0UnitMatrix(mtx);
        sceVu0RotMatrix((s32)mtx, (s32)mtx, rot);
        sceVu0ApplyMatrix(o + 0x10, mtx, tmp);
        *(f32 *)(o + 0x10) *= *(f32 *)(d + 0xE0);
        *(f32 *)(o + 0x14) *= *(f32 *)(d + 0xE4);
        *(f32 *)(o + 0x18) *= *(f32 *)(d + 0xE8);
        sceVu0Normalize((s32)(o + 0x10), (s32)(o + 0x10));
        break;
    }
    switch (d[0x2A]) {
    default: case 0: case 1: case 2: case 3:
        s = *(f32 *)(d + 0xD4);
        if (s == 0.0f) break;
        switch (d[0xF0]) {
        case 0:
            break;
        case 1:
            ppp_spray_rand_00287288();
            s = *(f32 *)(d + 0xD4) * ppp_spray_rand_00287288();
            break;
        case 2: {
            f32 a, b;
            a = ppp_spray_rand_00287288();
            b = ppp_spray_rand_00287288();
            s = *(f32 *)(d + 0xD4) * a * b;
            break;
        }
        case 3: {
            f32 a, b;
            a = ppp_spray_rand_00287288();
            b = ppp_spray_rand_00287288();
            s = *(f32 *)(d + 0xD4) - *(f32 *)(d + 0xD4) * a * b * 0.7f;
            break;
        }
        case 4: {
            f32 a, b, c, e;
            a = ppp_spray_rand_00287288();
            b = ppp_spray_rand_00287288();
            c = ppp_spray_rand_00287288();
            e = ppp_spray_rand_00287288();
            s = *(f32 *)(d + 0xD4) * a * b * c * e;
            break;
        }
        case 5: {
            f32 a, b, c;
            a = ppp_spray_rand_00287288();
            b = ppp_spray_rand_00287288();
            c = ppp_spray_rand_00287288();
            s = *(f32 *)(d + 0xD4) - *(f32 *)(d + 0xD4) * a * b * c * 0.5f;
            break;
        }
        }
        sceVu0ScaleVectorXYZ((f32 *)o, (f32 *)(o + 0x10), s);
        break;
    case 4: case 5:
        if (*(f32 *)(d + 0xD4) == 0.0f) break;
        h = *(f32 *)(d + 0xD4) * 0.5f;
        switch (d[0xF0]) {
        default:
        case 0:
            for (i = 0; i < 3; i++) {
                ((f32 *)o)[i] = *(f32 *)(d + 0xD4) * ppp_spray_rand_00287288() - h;
            }
            break;
        case 1:
            ppp_spray_rand_00287288();
            for (i = 0; i < 3; i++) {
                ((f32 *)o)[i] = *(f32 *)(d + 0xD4) * ppp_spray_rand_00287288() - h;
            }
            break;
        case 2: {
            f32 a, b;
            for (i = 0; i < 3; i++) {
                a = ppp_spray_rand_00287288();
                b = ppp_spray_rand_00287288();
                ((f32 *)o)[i] = *(f32 *)(d + 0xD4) * a * b - h;
            }
            break;
        }
        case 3: {
            f32 a, b;
            for (i = 0; i < 3; i++) {
                a = ppp_spray_rand_00287288();
                b = ppp_spray_rand_00287288();
                ((f32 *)o)[i] = (*(f32 *)(d + 0xD4) - *(f32 *)(d + 0xD4) * a * b * 0.7f) - h;
            }
            break;
        }
        case 4: {
            f32 a, b, c, e;
            for (i = 0; i < 3; i++) {
                a = ppp_spray_rand_00287288();
                b = ppp_spray_rand_00287288();
                c = ppp_spray_rand_00287288();
                e = ppp_spray_rand_00287288();
                ((f32 *)o)[i] = *(f32 *)(d + 0xD4) * a * b * c * e - h;
            }
            break;
        }
        case 5: {
            f32 a, b, c;
            for (i = 0; i < 3; i++) {
                a = ppp_spray_rand_00287288();
                b = ppp_spray_rand_00287288();
                c = ppp_spray_rand_00287288();
                ((f32 *)o)[i] = (*(f32 *)(d + 0xD4) - *(f32 *)(d + 0xD4) * a * b * c * 0.5f) - h;
            }
            break;
        }
        }
        *(f32 *)(o + 0x0) *= *(f32 *)(d + 0xE0);
        *(f32 *)(o + 0x4) *= *(f32 *)(d + 0xE4);
        *(f32 *)(o + 0x8) *= *(f32 *)(d + 0xE8);
        break;
    case 6: case 7: case 8: case 9:
        tbl = *(Key6_00287368 **)(a0 + 0x90);
        if (*(s16 *)(d + 0xF8) < 0) break;
        base = (u8 *)D_00556614;
        ent = *(KeyEnt_00287368 **)(base + 0x28) + *(s16 *)(d + 0xF8);
        if (tbl == 0) {
            tbl = *(Key6_00287368 **)(*(u8 **)(base + 0x20) + ent->id * 32 + 0x14);
        }
        switch (d[0xF0]) {
        default:
        case 0:
            if (*(u16 *)(a1 + 0x62) >= ent->n) *(u16 *)(a1 + 0x62) = 0;
            key = tbl[ent->idx[(*(u16 *)(a1 + 0x62))++]];
            goto apply;
        case 1:
            ppp_spray_rand_00287288();
            g = ppp_spray_rand_00287288();
            break;
        case 2: {
            f32 a, b;
            a = ppp_spray_rand_00287288();
            b = ppp_spray_rand_00287288();
            g = a * b * ppp_spray_rand_00287288();
            break;
        }
        case 3: {
            f32 a, b;
            a = ppp_spray_rand_00287288();
            b = ppp_spray_rand_00287288();
            g = 1.0 - a * b * ppp_spray_rand_00287288();
            break;
        }
        case 4: {
            f32 a, b, c;
            a = ppp_spray_rand_00287288();
            b = ppp_spray_rand_00287288();
            c = ppp_spray_rand_00287288();
            g = a * b * c * ppp_spray_rand_00287288();
            break;
        }
        case 5: {
            f32 a, b, c, e;
            a = ppp_spray_rand_00287288();
            b = ppp_spray_rand_00287288();
            c = ppp_spray_rand_00287288();
            e = ppp_spray_rand_00287288();
            g = 1.0 - a * b * c * e * ppp_spray_rand_00287288();
            break;
        }
        }
        if (*(u16 *)(a1 + 0x62) >= ent->n) *(u16 *)(a1 + 0x62) = 0;
        key = tbl[ent->idx[(s32)(g * ent->n)]];
    apply:
        *(f32 *)(o + 0x0) = key.x * *(f32 *)(d + 0xE0);
        *(f32 *)(o + 0x4) = key.y * *(f32 *)(d + 0xE4);
        *(f32 *)(o + 0x8) = key.z * *(f32 *)(d + 0xE8);
        if ((u8)(d[0x2A] - 8) < 2) sceVu0Normalize((s32)(o + 0x10), (s32)o);
        break;
    }
    o[0x28] = ppp_spray_rand_offset_002872C0(d[0x4C]);
    o[0x29] = ppp_spray_rand_offset_002872C0(d[0x4D]);
    o[0x2A] = ppp_spray_rand_offset_002872C0(d[0x4E]);
    o[0x2B] = ppp_spray_rand_offset_002872C0(d[0x4F]);
    if (d[0x28]) {
        *(f32 *)(o + 0x58) = (s16)*(u16 *)(a3 + 6) >> 7;
        o[0x5D] = d[0x28];
    }
    if (d[0x29]) o[0x5E] = d[0x29];
    *(f32 *)(o + 0x2C) = *(f32 *)(d + 0x90);
    *(f32 *)(o + 0x30) = *(f32 *)(d + 0x94);
    if (d[0xF3]) {
        *(f32 *)(o + 0x34) = ppp_spray_rand_00287288() * *(f32 *)(d + 0x9C);
        if (d[0xF3] & 1) {
            if (d[0xF3] & 2) {
                if (ppp_spray_rand_00287288() > 0.5) *(f32 *)(o + 0x34) = -*(f32 *)(o + 0x34);
            }
        } else if (d[0xF3] & 2) {
            *(f32 *)(o + 0x34) = -*(f32 *)(o + 0x34);
        }
    }
    if (d[0xF3] & 4) *(f32 *)(o + 0x2C) += *(f32 *)(o + 0x34);
    if (d[0xF3] & 8) *(f32 *)(o + 0x30) += *(f32 *)(o + 0x34);
    while (*(f32 *)(o + 0x2C) >= 180.0f) *(f32 *)(o + 0x2C) -= 360.0f;
    while (*(f32 *)(o + 0x2C) < -180.0f) *(f32 *)(o + 0x2C) += 360.0f;
    *(f32 *)(o + 0x38) = *(f32 *)(d + 0x50);
    *(f32 *)(o + 0x3C) = *(f32 *)(d + 0x54);
    *(f32 *)(o + 0x40) = *(f32 *)(d + 0x60);
    *(f32 *)(o + 0x44) = *(f32 *)(d + 0x64);
    if (d[0xF2]) {
        if (d[0xF2] & 0x20) {
            *(f32 *)(o + 0x48) = *(f32 *)(o + 0x4C) = ppp_spray_rand_00287288() * *(f32 *)(d + 0x80);
            if (d[0xF2] & 1) {
                if (d[0xF2] & 2) {
                    if (ppp_spray_rand_00287288() > 0.5) {
                        *(f32 *)(o + 0x48) = -*(f32 *)(o + 0x48);
                        *(f32 *)(o + 0x4C) = -*(f32 *)(o + 0x4C);
                    }
                }
            } else if (d[0xF2] & 2) {
                *(f32 *)(o + 0x48) = -*(f32 *)(o + 0x48);
                *(f32 *)(o + 0x4C) = -*(f32 *)(o + 0x4C);
            }
        } else {
            *(f32 *)(o + 0x48) = ppp_spray_rand_00287288() * *(f32 *)(d + 0x80);
            *(f32 *)(o + 0x4C) = ppp_spray_rand_00287288() * *(f32 *)(d + 0x84);
            if (d[0xF2] & 1) {
                if (d[0xF2] & 2) {
                    if (ppp_spray_rand_00287288() > 0.5) *(f32 *)(o + 0x48) = -*(f32 *)(o + 0x48);
                    if (ppp_spray_rand_00287288() > 0.5) *(f32 *)(o + 0x4C) = -*(f32 *)(o + 0x4C);
                }
            } else if (d[0xF2] & 2) {
                *(f32 *)(o + 0x48) = -*(f32 *)(o + 0x48);
                *(f32 *)(o + 0x4C) = -*(f32 *)(o + 0x4C);
            }
        }
    }
    if (d[0xF2] & 4) {
        *(f32 *)(o + 0x38) += *(f32 *)(o + 0x48);
        *(f32 *)(o + 0x3C) += *(f32 *)(o + 0x4C);
    }
    if (d[0xF2] & 8) {
        *(f32 *)(o + 0x40) += *(f32 *)(o + 0x48);
        *(f32 *)(o + 0x44) += *(f32 *)(o + 0x4C);
    }
    *(f32 *)(o + 0x50) = *(f32 *)(d + 0xC0);
    *(f32 *)(o + 0x54) = *(f32 *)(d + 0xCC);
    if (*(f32 *)(d + 0xC8) != 0.0f) {
        *(f32 *)(o + 0x50) += (*(f32 *)(d + 0xC8) + *(f32 *)(d + 0xC8)) * ppp_spray_rand_00287288() - *(f32 *)(d + 0xC8);
    }
    *(u16 *)(o + 0x26) = *(u16 *)(d + 0x26) ? *(u16 *)(d + 0x26) : 0xFFFF;
    o[0x5C] = 0;
    switch (d[0xF4]) {
    case 1:
        sceVu0CopyMatrix((s32)m, a1);
        break;
    case 2:
        sceVu0CopyMatrix((s32)m, a0 + 0x10);
        break;
    }
    if (n) {
        *(f32 *)(n + 0x10) = *(f32 *)(d + 0x2C);
        *(f32 *)(n + 0x14) = *(f32 *)(d + 0x30);
        *(f32 *)(n + 0x18) = *(f32 *)(d + 0x34);
        *(f32 *)(n + 0x1C) = *(f32 *)(d + 0x38);
    }
}

void ppp_spray_update_one_00287FA0(u8 *a, u8 *p, f32 *s, u8 *h, f32 *q) {
    s32 n = (s16)*(u16 *)(h + 6) >> 7;
    u8 d;

    if (q) {
        f32 r = q[4];
        f32 g = q[5];
        f32 b = q[6];
        f32 al = q[7];

        q[0] += r;
        q[1] += g;
        q[2] += b;
        q[3] += al;
        n += (s32)q[3];
        if (n >= 0x100) {
            n = 0xFF;
        }
        q[4] = r + *(f32 *)(p + 0x3C);
        q[5] = g + *(f32 *)(p + 0x40);
        q[6] = b + *(f32 *)(p + 0x44);
        q[7] = al + *(f32 *)(p + 0x48);
    }
    s[11] += s[12];
    if (p[0xF3] & 0x10) {
        s[12] += *(f32 *)(p + 0x98) + s[13];
    } else {
        s[12] += *(f32 *)(p + 0x98);
    }
    while (s[11] >= 180.0f) {
        s[11] -= 360.0f;
    }
    while (s[11] < -180.0f) {
        s[11] += 360.0f;
    }
    s[14] += s[16];
    s[15] += s[17];
    if (p[0xF2] & 0x10) {
        s[16] += *(f32 *)(p + 0x70) + s[18];
        s[17] += *(f32 *)(p + 0x74) + s[19];
    } else {
        s[16] += *(f32 *)(p + 0x70);
        s[17] += *(f32 *)(p + 0x74);
    }
    s[20] += *(f32 *)(p + 0xC4);
    if (p[0xF6] == 0) {
        if (*(f32 *)(p + 0xC0) > 0.0f && *(f32 *)(p + 0xC4) < 0.0f) {
            if (s[20] < 0.0f) {
                s[20] = 0.0f;
            }
        } else if (*(f32 *)(p + 0xC0) < 0.0f && *(f32 *)(p + 0xC4) > 0.0f) {
            if (s[20] > 0.0f) {
                s[20] = 0.0f;
            }
        }
    }
    s[21] += *(f32 *)(p + 0xD0);
    __asm__ volatile("lqc2 $vf1, 0x0(%0)\n\tlqc2 $vf2, 0x0(%1)\n\tlw $8, 0x0(%2)\n\tqmtc2.ni $8, $vf3\n\tlqc2 $vf4, 0x0(%3)\n\tlw $9, 0x0(%4)\n\tqmtc2.ni $9, $vf5\n\t.word 0x4BC31098 /* vmulx.xyz $vf2, $vf2, $vf3x */\n\t.word 0x4BC52118 /* vmulx.xyz $vf4, $vf4, $vf5x */\n\t.word 0x4BC20868 /* vadd.xyz $vf1, $vf1, $vf2 */\n\t.word 0x4BC40868 /* vadd.xyz $vf1, $vf1, $vf4 */\n\tsqc2 $vf1, 0x0(%0)" : : "r"(s), "r"(s + 4), "r"(s + 20), "r"(a + 0x40), "r"(s + 21) : "$8", "$9", "memory");
    if (*(u16 *)(p + 0x26)) {
        *(u16 *)((u8 *)s + 0x26) -= 1;
    }
    ((u8 *)s)[0x5C]++;
    if (((u8 *)s)[0x5D] && ((u8 *)s)[0x5D] >= ((u8 *)s)[0x5C]) {
        s[22] -= (f32)n / (f32)((u8 *)s)[0x5D];
    }
    if (((u8 *)s)[0x5E] && ((u8 *)s)[0x5E] >= *(u16 *)(((u8 *)s) + 0x26)) {
        s[22] += (f32)n / (f32)p[0x29];
    }
}

typedef struct { u8 pad0[0x50]; u8 *buf; u8 *buf2; u8 *buf3; s32 n; u16 timer; } H288320;
typedef struct { u8 pad0[4]; s32 idx; u16 step; u8 pad1[0x18]; u16 num; u16 delay; } D288320;
typedef struct { u8 pad0[0x20]; u16 time; u16 frame; u16 prev; u16 life; u8 pad1[0x38]; } O288320;
typedef struct { u16 x0; s16 dur; s8 flag; u8 pad[3]; } F288320;
typedef struct { u8 pad0[6]; s16 num; } A288320;

extern void ppp_spray_update_one_00287FA0(u8 *, u8 *, f32 *, u8 *, f32 *);
extern void ppp_spray_emit_one_00287368(u8 *, u8 *, u8 *, u8 *, u8 *, u8 *, u8 *);

void ppp_spray_update_00288320(u8 *a0, u8 *h, u8 *d, u8 *a3) {
    s32 cnt = ((H288320 *)h)->n;
    O288320 *o = (O288320 *)((H288320 *)h)->buf;
    u8 *m = ((H288320 *)h)->buf2;
    u8 *n = ((H288320 *)h)->buf3;
    s32 emitted = 0;
    s32 i;

    if (D_005568B4 == 0 && ((D288320 *)d)->idx != 0xFFFF) {
        ((H288320 *)h)->timer++;
        for (i = 0; i < cnt; i++) {
            if (o->life) {
                u16 frame;
                u16 prev;
                u8 *anim;
                F288320 *f;
                ppp_spray_update_one_00287FA0(h, d, (u8 *)o, a3, n);
                frame = o->frame;
                prev = o->prev;
                o->prev = frame;
                anim = *(u8 **)(*(s32 *)(D_00556614 + 0x24) + (((D288320 *)d)->idx << 2));
                f = (F288320 *)(anim + (prev * 8 + 0x10));
                o->time += ((D288320 *)d)->step;
                if (o->time >= f->dur) {
                    o->time -= f->dur;
                    o->frame = frame + 1;
                    if (o->frame >= ((A288320 *)anim)->num) {
                        if (f->flag & 0x80) {
                            o->frame = 0;
                            o->time = 0;
                        } else {
                            o->frame = frame;
                            o->time = 0;
                        }
                    }
                }
            } else if (((D288320 *)d)->delay <= ((H288320 *)h)->timer) {
                if (emitted < ((D288320 *)d)->num) {
                    ppp_spray_emit_one_00287368(a0, h, d, a3, (u8 *)o, m, n);
                    emitted++;
                }
            }
            if (m) m += 0x40;
            if (n) n += 0x20;
            o++;
        }
        if (emitted > 0) ((H288320 *)h)->timer = 0;
    }
}

extern s32 ppp_spray_is_ready_00287318(u8 *, u8 *);
extern void ppp_spray_update_00288320(u8 *, u8 *, u8 *, u8 *);

typedef struct { u8 pad[0x50]; s32 buf; s32 buf2; s32 buf3; s32 n; } H2884F8;
typedef struct { u8 pad[0x20]; u16 n; } D2884F8;
void ppp_spray_calc_002884F8(u8 *a0, u8 *d, u8 *b) {
    u8 *g = D_00556610;
    s32 *t = *(s32 **)(b + 0xC);
    u8 *h = a0 + (t[2] + 0xA0);
    u8 *p = a0 + (t[1] + 0xA0);

    if (!((H2884F8 *)h)->buf) {
        ((H2884F8 *)h)->n = ((D2884F8 *)d)->n;
        ((H2884F8 *)h)->buf = ppp_mem_alloc_002581E8(D_00556614, D_00556614 + 0x10, ((H2884F8 *)h)->n * 0x60);
        if (((H2884F8 *)h)->buf) memset_lib(((H2884F8 *)h)->buf, 0, ((H2884F8 *)h)->n * 0x60);
        if ((u32)(d[0xF4] - 1) < 2) {
            ((H2884F8 *)h)->buf2 = ppp_mem_alloc_002581E8(D_00556614, D_00556614 + 0x10, ((H2884F8 *)h)->n << 6);
            if (((H2884F8 *)h)->buf2) memset_lib(((H2884F8 *)h)->buf2, 0, ((H2884F8 *)h)->n << 6);
        }
        if (d[0xF1]) {
            ((H2884F8 *)h)->buf3 = ppp_mem_alloc_002581E8(D_00556614, D_00556614 + 0x10, ((H2884F8 *)h)->n << 5);
            if (((H2884F8 *)h)->buf3) memset_lib(((H2884F8 *)h)->buf3, 0, ((H2884F8 *)h)->n << 5);
        }
        *(f32 *)(h + 0x40) = *(f32 *)(d + 0xB0);
        *(f32 *)(h + 0x44) = *(f32 *)(d + 0xB4);
        *(f32 *)(h + 0x48) = *(f32 *)(d + 0xB8);
        *(f32 *)(h + 0x4C) = 0.0f;
        sceVu0Normalize((s32)(h + 0x40), (s32)(h + 0x40));
    }
    if (((s32 (*)(u8 *, u8 *))ppp_spray_is_ready_00287318)(h, d)) {
        switch (d[0x2A]) {
        case 1: case 3: case 5: case 7: case 9:
            sceVu0UnitMatrix(h);
            sceVu0ScaleVectorXYZ((f32 *)h, (f32 *)h, *(f32 *)(g + 0x60));
            sceVu0ScaleVectorXYZ((f32 *)(h + 0x10), (f32 *)(h + 0x10), *(f32 *)(g + 0x64));
            sceVu0ScaleVectorXYZ((f32 *)(h + 0x20), (f32 *)(h + 0x20), *(f32 *)(g + 0x68));
            sceVu0CopyVector(h + 0x30, g + 0x40);
            *(f32 *)(h + 0x3C) = 1.0f;
            break;
        default:
            sceVu0CopyMatrix((s32)h, D_00556620);
            break;
        }
        ppp_spray_update_00288320(a0, h, d, p);
    }
}

void ppp_spray_base_matrix_00288738(u8 *a0, u8 *a1, u8 *a2, u8 *a3) {
    if (!a2[0xF4]) { sceVu0MulMatrix(a1, a3, a0 + 0x10);
    sceVu0MulMatrix(a1, D_00556660, a1);
    };
}

void ppp_spray_particle_matrix_00288790(u8 *a, f32 *b, f32 *m, u8 *s, u8 *p, u8 *v, u8 *c, f32 *out, u8 flag) {
    u8 *g = D_00556610;

    ((void (*)(f32 *))sceVu0UnitMatrix)(m);
    m[0] = *(f32 *)(v + 0x38) * *(f32 *)(g + 0x60);
    m[5] = *(f32 *)(v + 0x3C) * *(f32 *)(g + 0x64);
    m[10] = *(f32 *)(v + 0x38) * *(f32 *)(g + 0x60);
    if (*(f32 *)(v + 0x2C) != 0.0f) {
        ((void (*)(f32 *, f32 *, f32))sceVu0RotMatrixZ)(m, m, *(f32 *)(v + 0x2C) * 3.1415927f / 180.0f);
    }
    ((void (*)(f32 *, f32 *, u8 *))sceVu0AddVector)(m + 12, m + 12, v);
    switch (s[0xF4]) {
    case 0:
        __asm__ volatile(
            "lqc2 $vf1, 0x0(%0)\n"
            "lqc2 $vf2, 0x10(%0)\n"
            "lqc2 $vf3, 0x20(%0)\n"
            "lqc2 $vf4, 0x30(%0)\n"
            "lqc2 $vf9, 0x0(%1)\n"
            "lqc2 $vf10, 0x10(%1)\n"
            "lqc2 $vf11, 0x20(%1)\n"
            "lqc2 $vf12, 0x30(%1)\n"
            "lqc2 $vf5, 0x0(%2)\n"
            "lqc2 $vf6, 0x10(%2)\n"
            "lqc2 $vf7, 0x20(%2)\n"
            "lqc2 $vf8, 0x30(%2)\n"
            ".word 0x4BE449BC\n" /* vmulax.xyzw ACC, $vf9, $vf4x */
            ".word 0x4BE450BD\n" /* vmadday.xyzw ACC, $vf10, $vf4y */
            ".word 0x4BE458BE\n" /* vmaddaz.xyzw ACC, $vf11, $vf4z */
            ".word 0x4BE4610B\n" /* vmaddw.xyzw $vf4, $vf12, $vf4w */
            ".set noreorder\n"
            "beql $0, %3, 1f\n"
            "nop\n"
            "sqc2 $vf1, 0x0(%4)\n"
            "sqc2 $vf2, 0x10(%4)\n"
            "sqc2 $vf3, 0x20(%4)\n"
            "sqc2 $vf4, 0x30(%4)\n"
            "1:\n"
            ".word 0x4BE129BC\n" /* vmulax.xyzw ACC, $vf5, $vf1x */
            ".word 0x4BE130BD\n" /* vmadday.xyzw ACC, $vf6, $vf1y */
            ".word 0x4BE138BE\n" /* vmaddaz.xyzw ACC, $vf7, $vf1z */
            ".word 0x4BE1404B\n" /* vmaddw.xyzw $vf1, $vf8, $vf1w */
            ".word 0x4BE229BC\n" /* vmulax.xyzw ACC, $vf5, $vf2x */
            ".word 0x4BE230BD\n" /* vmadday.xyzw ACC, $vf6, $vf2y */
            ".word 0x4BE238BE\n" /* vmaddaz.xyzw ACC, $vf7, $vf2z */
            ".word 0x4BE2408B\n" /* vmaddw.xyzw $vf2, $vf8, $vf2w */
            ".word 0x4BE329BC\n" /* vmulax.xyzw ACC, $vf5, $vf3x */
            ".word 0x4BE330BD\n" /* vmadday.xyzw ACC, $vf6, $vf3y */
            ".word 0x4BE338BE\n" /* vmaddaz.xyzw ACC, $vf7, $vf3z */
            ".word 0x4BE340CB\n" /* vmaddw.xyzw $vf3, $vf8, $vf3w */
            ".word 0x4BE429BC\n" /* vmulax.xyzw ACC, $vf5, $vf4x */
            ".word 0x4BE430BD\n" /* vmadday.xyzw ACC, $vf6, $vf4y */
            ".word 0x4BE438BE\n" /* vmaddaz.xyzw ACC, $vf7, $vf4z */
            ".word 0x4BE4410B\n" /* vmaddw.xyzw $vf4, $vf8, $vf4w */
            "sqc2 $vf1, 0x0(%0)\n"
            "sqc2 $vf2, 0x10(%0)\n"
            "sqc2 $vf3, 0x20(%0)\n"
            "sqc2 $vf4, 0x30(%0)\n"
            ".set reorder\n"
            : : "r"(m), "r"(b), "r"(D_00556760), "r"(flag), "r"(out) : "memory");
        break;
    case 1:
        __asm__ volatile(
            "lqc2 $vf1, 0x0(%0)\n"
            "lqc2 $vf2, 0x10(%0)\n"
            "lqc2 $vf3, 0x20(%0)\n"
            "lqc2 $vf4, 0x30(%0)\n"
            "lqc2 $vf9, 0x0(%1)\n"
            "lqc2 $vf10, 0x10(%1)\n"
            "lqc2 $vf11, 0x20(%1)\n"
            "lqc2 $vf12, 0x30(%1)\n"
            "lqc2 $vf13, 0x0(%2)\n"
            "lqc2 $vf14, 0x10(%2)\n"
            "lqc2 $vf15, 0x20(%2)\n"
            "lqc2 $vf16, 0x30(%2)\n"
            "lqc2 $vf17, 0x0(%4)\n"
            "lqc2 $vf18, 0x10(%4)\n"
            "lqc2 $vf19, 0x20(%4)\n"
            "lqc2 $vf20, 0x30(%4)\n"
            "lqc2 $vf5, 0x0(%3)\n"
            "lqc2 $vf6, 0x10(%3)\n"
            "lqc2 $vf7, 0x20(%3)\n"
            "lqc2 $vf8, 0x30(%3)\n"
            ".word 0x4BF149BC\n" /* vmulax.xyzw ACC, $vf9, $vf17x */
            ".word 0x4BF150BD\n" /* vmadday.xyzw ACC, $vf10, $vf17y */
            ".word 0x4BF158BE\n" /* vmaddaz.xyzw ACC, $vf11, $vf17z */
            ".word 0x4BF1644B\n" /* vmaddw.xyzw $vf17, $vf12, $vf17w */
            ".word 0x4BF249BC\n" /* vmulax.xyzw ACC, $vf9, $vf18x */
            ".word 0x4BF250BD\n" /* vmadday.xyzw ACC, $vf10, $vf18y */
            ".word 0x4BF258BE\n" /* vmaddaz.xyzw ACC, $vf11, $vf18z */
            ".word 0x4BF2648B\n" /* vmaddw.xyzw $vf18, $vf12, $vf18w */
            ".word 0x4BF349BC\n" /* vmulax.xyzw ACC, $vf9, $vf19x */
            ".word 0x4BF350BD\n" /* vmadday.xyzw ACC, $vf10, $vf19y */
            ".word 0x4BF358BE\n" /* vmaddaz.xyzw ACC, $vf11, $vf19z */
            ".word 0x4BF364CB\n" /* vmaddw.xyzw $vf19, $vf12, $vf19w */
            ".word 0x4BF449BC\n" /* vmulax.xyzw ACC, $vf9, $vf20x */
            ".word 0x4BF450BD\n" /* vmadday.xyzw ACC, $vf10, $vf20y */
            ".word 0x4BF458BE\n" /* vmaddaz.xyzw ACC, $vf11, $vf20z */
            ".word 0x4BF4650B\n" /* vmaddw.xyzw $vf20, $vf12, $vf20w */
            ".word 0x4BF169BC\n" /* vmulax.xyzw ACC, $vf13, $vf17x */
            ".word 0x4BF170BD\n" /* vmadday.xyzw ACC, $vf14, $vf17y */
            ".word 0x4BF178BE\n" /* vmaddaz.xyzw ACC, $vf15, $vf17z */
            ".word 0x4BF1824B\n" /* vmaddw.xyzw $vf9, $vf16, $vf17w */
            ".word 0x4BF269BC\n" /* vmulax.xyzw ACC, $vf13, $vf18x */
            ".word 0x4BF270BD\n" /* vmadday.xyzw ACC, $vf14, $vf18y */
            ".word 0x4BF278BE\n" /* vmaddaz.xyzw ACC, $vf15, $vf18z */
            ".word 0x4BF2828B\n" /* vmaddw.xyzw $vf10, $vf16, $vf18w */
            ".word 0x4BF369BC\n" /* vmulax.xyzw ACC, $vf13, $vf19x */
            ".word 0x4BF370BD\n" /* vmadday.xyzw ACC, $vf14, $vf19y */
            ".word 0x4BF378BE\n" /* vmaddaz.xyzw ACC, $vf15, $vf19z */
            ".word 0x4BF382CB\n" /* vmaddw.xyzw $vf11, $vf16, $vf19w */
            ".word 0x4BF469BC\n" /* vmulax.xyzw ACC, $vf13, $vf20x */
            ".word 0x4BF470BD\n" /* vmadday.xyzw ACC, $vf14, $vf20y */
            ".word 0x4BF478BE\n" /* vmaddaz.xyzw ACC, $vf15, $vf20z */
            ".word 0x4BF4830B\n" /* vmaddw.xyzw $vf12, $vf16, $vf20w */
            ".word 0x4BE449BC\n" /* vmulax.xyzw ACC, $vf9, $vf4x */
            ".word 0x4BE450BD\n" /* vmadday.xyzw ACC, $vf10, $vf4y */
            ".word 0x4BE458BE\n" /* vmaddaz.xyzw ACC, $vf11, $vf4z */
            ".word 0x4BE4610B\n" /* vmaddw.xyzw $vf4, $vf12, $vf4w */
            ".set noreorder\n"
            "beql $0, %5, 1f\n"
            "nop\n"
            "sqc2 $vf1, 0x0(%6)\n"
            "sqc2 $vf2, 0x10(%6)\n"
            "sqc2 $vf3, 0x20(%6)\n"
            "sqc2 $vf4, 0x30(%6)\n"
            "1:\n"
            ".word 0x4BE129BC\n" /* vmulax.xyzw ACC, $vf5, $vf1x */
            ".word 0x4BE130BD\n" /* vmadday.xyzw ACC, $vf6, $vf1y */
            ".word 0x4BE138BE\n" /* vmaddaz.xyzw ACC, $vf7, $vf1z */
            ".word 0x4BE1404B\n" /* vmaddw.xyzw $vf1, $vf8, $vf1w */
            ".word 0x4BE229BC\n" /* vmulax.xyzw ACC, $vf5, $vf2x */
            ".word 0x4BE230BD\n" /* vmadday.xyzw ACC, $vf6, $vf2y */
            ".word 0x4BE238BE\n" /* vmaddaz.xyzw ACC, $vf7, $vf2z */
            ".word 0x4BE2408B\n" /* vmaddw.xyzw $vf2, $vf8, $vf2w */
            ".word 0x4BE329BC\n" /* vmulax.xyzw ACC, $vf5, $vf3x */
            ".word 0x4BE330BD\n" /* vmadday.xyzw ACC, $vf6, $vf3y */
            ".word 0x4BE338BE\n" /* vmaddaz.xyzw ACC, $vf7, $vf3z */
            ".word 0x4BE340CB\n" /* vmaddw.xyzw $vf3, $vf8, $vf3w */
            ".word 0x4BE429BC\n" /* vmulax.xyzw ACC, $vf5, $vf4x */
            ".word 0x4BE430BD\n" /* vmadday.xyzw ACC, $vf6, $vf4y */
            ".word 0x4BE438BE\n" /* vmaddaz.xyzw ACC, $vf7, $vf4z */
            ".word 0x4BE4410B\n" /* vmaddw.xyzw $vf4, $vf8, $vf4w */
            "sqc2 $vf1, 0x0(%0)\n"
            "sqc2 $vf2, 0x10(%0)\n"
            "sqc2 $vf3, 0x20(%0)\n"
            "sqc2 $vf4, 0x30(%0)\n"
            ".set reorder\n"
            : : "r"(m), "r"(c), "r"(D_00556660), "r"(D_00556760), "r"(a + 0x10), "r"(flag), "r"(out) : "memory");
        break;
    case 2:
        __asm__ volatile(
            "lqc2 $vf1, 0x0(%0)\n"
            "lqc2 $vf2, 0x10(%0)\n"
            "lqc2 $vf3, 0x20(%0)\n"
            "lqc2 $vf4, 0x30(%0)\n"
            "lqc2 $vf9, 0x0(%1)\n"
            "lqc2 $vf10, 0x10(%1)\n"
            "lqc2 $vf11, 0x20(%1)\n"
            "lqc2 $vf12, 0x30(%1)\n"
            "lqc2 $vf13, 0x0(%2)\n"
            "lqc2 $vf14, 0x10(%2)\n"
            "lqc2 $vf15, 0x20(%2)\n"
            "lqc2 $vf16, 0x30(%2)\n"
            "lqc2 $vf17, 0x0(%3)\n"
            "lqc2 $vf18, 0x10(%3)\n"
            "lqc2 $vf19, 0x20(%3)\n"
            "lqc2 $vf20, 0x30(%3)\n"
            "lqc2 $vf5, 0x0(%4)\n"
            "lqc2 $vf6, 0x10(%4)\n"
            "lqc2 $vf7, 0x20(%4)\n"
            "lqc2 $vf8, 0x30(%4)\n"
            ".word 0x4BE989BC\n" /* vmulax.xyzw ACC, $vf17, $vf9x */
            ".word 0x4BE990BD\n" /* vmadday.xyzw ACC, $vf18, $vf9y */
            ".word 0x4BE998BE\n" /* vmaddaz.xyzw ACC, $vf19, $vf9z */
            ".word 0x4BE9A24B\n" /* vmaddw.xyzw $vf9, $vf20, $vf9w */
            ".word 0x4BEA89BC\n" /* vmulax.xyzw ACC, $vf17, $vf10x */
            ".word 0x4BEA90BD\n" /* vmadday.xyzw ACC, $vf18, $vf10y */
            ".word 0x4BEA98BE\n" /* vmaddaz.xyzw ACC, $vf19, $vf10z */
            ".word 0x4BEAA28B\n" /* vmaddw.xyzw $vf10, $vf20, $vf10w */
            ".word 0x4BEB89BC\n" /* vmulax.xyzw ACC, $vf17, $vf11x */
            ".word 0x4BEB90BD\n" /* vmadday.xyzw ACC, $vf18, $vf11y */
            ".word 0x4BEB98BE\n" /* vmaddaz.xyzw ACC, $vf19, $vf11z */
            ".word 0x4BEBA2CB\n" /* vmaddw.xyzw $vf11, $vf20, $vf11w */
            ".word 0x4BEC89BC\n" /* vmulax.xyzw ACC, $vf17, $vf12x */
            ".word 0x4BEC90BD\n" /* vmadday.xyzw ACC, $vf18, $vf12y */
            ".word 0x4BEC98BE\n" /* vmaddaz.xyzw ACC, $vf19, $vf12z */
            ".word 0x4BECA30B\n" /* vmaddw.xyzw $vf12, $vf20, $vf12w */
            ".word 0x4BE969BC\n" /* vmulax.xyzw ACC, $vf13, $vf9x */
            ".word 0x4BE970BD\n" /* vmadday.xyzw ACC, $vf14, $vf9y */
            ".word 0x4BE978BE\n" /* vmaddaz.xyzw ACC, $vf15, $vf9z */
            ".word 0x4BE9824B\n" /* vmaddw.xyzw $vf9, $vf16, $vf9w */
            ".word 0x4BEA69BC\n" /* vmulax.xyzw ACC, $vf13, $vf10x */
            ".word 0x4BEA70BD\n" /* vmadday.xyzw ACC, $vf14, $vf10y */
            ".word 0x4BEA78BE\n" /* vmaddaz.xyzw ACC, $vf15, $vf10z */
            ".word 0x4BEA828B\n" /* vmaddw.xyzw $vf10, $vf16, $vf10w */
            ".word 0x4BEB69BC\n" /* vmulax.xyzw ACC, $vf13, $vf11x */
            ".word 0x4BEB70BD\n" /* vmadday.xyzw ACC, $vf14, $vf11y */
            ".word 0x4BEB78BE\n" /* vmaddaz.xyzw ACC, $vf15, $vf11z */
            ".word 0x4BEB82CB\n" /* vmaddw.xyzw $vf11, $vf16, $vf11w */
            ".word 0x4BEC69BC\n" /* vmulax.xyzw ACC, $vf13, $vf12x */
            ".word 0x4BEC70BD\n" /* vmadday.xyzw ACC, $vf14, $vf12y */
            ".word 0x4BEC78BE\n" /* vmaddaz.xyzw ACC, $vf15, $vf12z */
            ".word 0x4BEC830B\n" /* vmaddw.xyzw $vf12, $vf16, $vf12w */
            ".word 0x4BE449BC\n" /* vmulax.xyzw ACC, $vf9, $vf4x */
            ".word 0x4BE450BD\n" /* vmadday.xyzw ACC, $vf10, $vf4y */
            ".word 0x4BE458BE\n" /* vmaddaz.xyzw ACC, $vf11, $vf4z */
            ".word 0x4BE4610B\n" /* vmaddw.xyzw $vf4, $vf12, $vf4w */
            ".set noreorder\n"
            "beql $0, %5, 1f\n"
            "nop\n"
            "sqc2 $vf1, 0x0(%6)\n"
            "sqc2 $vf2, 0x10(%6)\n"
            "sqc2 $vf3, 0x20(%6)\n"
            "sqc2 $vf4, 0x30(%6)\n"
            "1:\n"
            ".word 0x4BE129BC\n" /* vmulax.xyzw ACC, $vf5, $vf1x */
            ".word 0x4BE130BD\n" /* vmadday.xyzw ACC, $vf6, $vf1y */
            ".word 0x4BE138BE\n" /* vmaddaz.xyzw ACC, $vf7, $vf1z */
            ".word 0x4BE1404B\n" /* vmaddw.xyzw $vf1, $vf8, $vf1w */
            ".word 0x4BE229BC\n" /* vmulax.xyzw ACC, $vf5, $vf2x */
            ".word 0x4BE230BD\n" /* vmadday.xyzw ACC, $vf6, $vf2y */
            ".word 0x4BE238BE\n" /* vmaddaz.xyzw ACC, $vf7, $vf2z */
            ".word 0x4BE2408B\n" /* vmaddw.xyzw $vf2, $vf8, $vf2w */
            ".word 0x4BE329BC\n" /* vmulax.xyzw ACC, $vf5, $vf3x */
            ".word 0x4BE330BD\n" /* vmadday.xyzw ACC, $vf6, $vf3y */
            ".word 0x4BE338BE\n" /* vmaddaz.xyzw ACC, $vf7, $vf3z */
            ".word 0x4BE340CB\n" /* vmaddw.xyzw $vf3, $vf8, $vf3w */
            ".word 0x4BE429BC\n" /* vmulax.xyzw ACC, $vf5, $vf4x */
            ".word 0x4BE430BD\n" /* vmadday.xyzw ACC, $vf6, $vf4y */
            ".word 0x4BE438BE\n" /* vmaddaz.xyzw ACC, $vf7, $vf4z */
            ".word 0x4BE4410B\n" /* vmaddw.xyzw $vf4, $vf8, $vf4w */
            "sqc2 $vf1, 0x0(%0)\n"
            "sqc2 $vf2, 0x10(%0)\n"
            "sqc2 $vf3, 0x20(%0)\n"
            "sqc2 $vf4, 0x30(%0)\n"
            ".set reorder\n"
            : : "r"(m), "r"(c), "r"(D_00556660), "r"(p), "r"(D_00556760), "r"(flag), "r"(out) : "memory");
        break;
    }
}

extern u16 D_00382BF8[];
extern s32 ppp_spray_is_ready_00287318(u8 *, u8 *);
extern void ppp_spray_particle_matrix_00288790(u8 *, f32 *, f32 *, u8 *, u8 *, u8 *, u8 *, f32 *, u8);
typedef struct { u16 x0; u16 flags; u8 col[4]; u64 x8; void *mtx; s32 next; u8 x18; u8 pad19[3]; void *mtx2; u8 pad20[0x10]; } Q288C58;

void ppp_spray_draw_00288C58(u8 *a0, u8 *d, u8 *b) {
    f32 m1[16];
    f32 m2[16];
    f32 m3[16];
    f32 v[4];
    Q288C58 q;
    u8 *g = D_00556610;
    s32 *t = *(s32 **)(b + 0xC);
    u8 *h = a0 + (t[2] + 0xA0);
    u8 *p = a0 + (t[1] + 0xA0);
    s32 n = *(s32 *)(h + 0x5C);
    u8 *s = *(u8 **)(h + 0x50);
    u8 *w = *(u8 **)(h + 0x54);
    f32 *c = *(f32 **)(h + 0x58);
    u8 *tex;
    u8 *ent;
    u8 *e;
    s32 p0, p1, p2, p3;
    s32 r, gr, bl, al;
    s32 i;

    if (((s32 (*)(u8 *))ppp_spray_is_ready_00287318)(h) && *(s32 *)(d + 4) != 0xFFFF) {
        ppp_spray_base_matrix_00288738(a0, (u8 *)m1, d, h);
        e = (u8 *)(*(s32 *)((u8 *)D_00556614 + 0x24) + *(s32 *)(d + 4) * 4);
        q.flags = D_00382BF8[d[0xF]];
        if (d[0xF5] == 1) q.flags |= 0x10;
        if (d[0xC]) q.flags |= 0x800;
        if (d[0xD]) q.flags |= 0x400;
        if (d[0xE]) {
            q.mtx2 = m3;
            v[0] = *(f32 *)(d + 0x10);
            v[1] = *(f32 *)(d + 0x14);
            v[2] = *(f32 *)(d + 0x18);
            v[3] = 0.0f;
        } else {
            q.mtx2 = 0;
        }
        q.x18 = 0;
        tex = *(u8 **)e;
        p0 = (s16)*(u16 *)(p + 0) >> 7;
        p1 = (s16)*(u16 *)(p + 2) >> 7;
        p2 = (s16)*(u16 *)(p + 4) >> 7;
        p3 = (s16)*(u16 *)(p + 6) >> 7;
        q.x8 = 0;
        q.mtx = m2;
        for (i = 0; i < n; i++) {
            if (*(u16 *)(s + 0x26)) {
                ppp_spray_particle_matrix_00288790(a0, m1, m2, d, h, s, w, m3, d[0xE]);
                if (d[0xE]) {
                    sceVu0AddVector((s32)&m3[12], (s32)&m3[12], v);
                    sceVu0MulMatrix(m3, D_00556760, m3);
                }
                al = (s32)((f32)p3 + (f32)(s8)s[0x2B] - *(f32 *)(s + 0x58));
                ent = tex + *(s16 *)(tex + *(u16 *)(s + 0x24) * 8 + 0x10);
                r = p0 + (s8)s[0x28];
                gr = p1 + (s8)s[0x29];
                bl = p2 + (s8)s[0x2A];
                if (c) {
                    r += (s32)c[0];
                    gr += (s32)c[1];
                    bl += (s32)c[2];
                    al += (s32)c[3];
                }
                if (r < 0) r = 0; else r = r < 0x100 ? r : 0xFF;
                if (gr < 0) gr = 0; else gr = gr < 0x100 ? gr : 0xFF;
                if (bl < 0) bl = 0; else bl = bl < 0x100 ? bl : 0xFF;
                if (al < 0) al = 0; else al = al < 0x80 ? al : 0x7F;
                q.col[0] = (r * *(u16 *)(g + 0xD0)) >> 12;
                q.col[1] = (gr * *(u16 *)(g + 0xD2)) >> 12;
                q.col[2] = (bl * *(u16 *)(g + 0xD4)) >> 12;
                q.col[3] = (al * *(u16 *)(g + 0xD6)) >> 12;
                q.next = D_005568C8;
                D_005568C8 = ((s32 (*)(u8 *, void *))oef_draw_model_002DC4F0)(ent, &q);
            }
            if (w) w += 0x40;
            if (c) c += 8;
            s += 0x60;
        }
    }
}

extern u8 D_005667E0[];
void ppp_spray_init_00289018(u8 *a, u8 *b) {
    u8 *p = a + (*(s32 *)(*(u8 **)(b + 0xC) + 8) + 0xA0);
    sceVu0UnitMatrix(p);
    *(u128 *)(p + 0x40) = 0;
    *(s32 *)(p + 0x50) = 0;
    *(s32 *)(p + 0x54) = 0;
    *(s32 *)(p + 0x58) = 0;
    *(s32 *)(p + 0x5C) = 0;
    *(u16 *)(p + 0x60) = 0;
    *(u16 *)(p + 0x62) = 0;
    sceVu0UnitMatrix(D_005667E0);
}

void ppp_spray_destroy_00289078(u8 *a, u8 *b) {
    u8 *p = a + ((*(s32 **)(b + 0xC))[2] + 0xA0);
    if (*(s32 *)(p + 0x50)) { ppp_mem_free_00258270((u8 *)D_00556614, D_00556614 + 0x10, *(s32 *)(p + 0x50));
    *(s32 *)(p + 0x50) = 0;
    } if (*(s32 *)(p + 0x54)) { ppp_mem_free_00258270((u8 *)D_00556614, D_00556614 + 0x10, *(s32 *)(p + 0x54));
    *(s32 *)(p + 0x54) = 0;
    } if (*(s32 *)(p + 0x58)) { ppp_mem_free_00258270((u8 *)D_00556614, D_00556614 + 0x10, *(s32 *)(p + 0x58));
    *(s32 *)(p + 0x58) = 0;
    };
}

f32 ppp_cloud_rand_002890F8(void) {
    return vu0_rand();
}

s8 ppp_cloud_rand_offset_00289130(u8 a) {
    f32 t = ppp_cloud_rand_002890F8();
    return (a * 2) * t - (a >> 1);
}

s32 ppp_cloud_is_ready_00289188(u8 *e, u8 *x) {
    if (!*(s32 *)e) return 0;
    if (x[0xCE] && !((s32 *)e)[1]) return 0;
    return 1;
}

void ppp_cloud_init_params_002891B8(u8 *d, u8 *o, u8 *n) {
    u8 *s;
    s32 e;
    o[0x28] = ppp_cloud_rand_offset_00289130(d[0x38]);
    o[0x29] = ppp_cloud_rand_offset_00289130(d[0x39]);
    o[0x2A] = ppp_cloud_rand_offset_00289130(d[0x3A]);
    o[0x2B] = ppp_cloud_rand_offset_00289130(d[0x3B]);
    e = *(s32 *)((u8 *)D_00556614 + 0x24);
    e += *(s32 *)(d + 4) * 4;
    s = *(u8 **)e;
    *(s16 *)(o + 0x22) = *(s16 *)(s + 6) * ppp_cloud_rand_002890F8();
    if (d[0x16]) {
        o[0x58] = d[0x16];
        *(u64 *)(o + 0x58) |= 0x200;
    }
    *(f32 *)(o + 0x2C) = *(f32 *)(d + 0x80);
    *(f32 *)(o + 0x30) = *(f32 *)(d + 0x84);
    if (d[0xD0]) {
        *(f32 *)(o + 0x34) = ppp_cloud_rand_002890F8() * *(f32 *)(d + 0x8C);
        if (d[0xD0] & 1) {
            if (d[0xD0] & 2) {
                if (ppp_cloud_rand_002890F8() > 0.5) *(f32 *)(o + 0x34) = -*(f32 *)(o + 0x34);
            }
        } else if (d[0xD0] & 2) {
            *(f32 *)(o + 0x34) = -*(f32 *)(o + 0x34);
        }
    }
    if (d[0xD0] & 4) *(f32 *)(o + 0x2C) += *(f32 *)(o + 0x34);
    if (d[0xD0] & 8) *(f32 *)(o + 0x30) += *(f32 *)(o + 0x34);
    while (*(f32 *)(o + 0x2C) >= 180.0f) *(f32 *)(o + 0x2C) -= 360.0f;
    while (*(f32 *)(o + 0x2C) < -180.0f) *(f32 *)(o + 0x2C) += 360.0f;
    *(f32 *)(o + 0x38) = *(f32 *)(d + 0x40);
    *(f32 *)(o + 0x3C) = *(f32 *)(d + 0x44);
    *(f32 *)(o + 0x40) = *(f32 *)(d + 0x50);
    *(f32 *)(o + 0x44) = *(f32 *)(d + 0x54);
    if (d[0xCF]) {
        if (d[0xCF] & 0x20) {
            *(f32 *)(o + 0x48) = *(f32 *)(o + 0x4C) = ppp_cloud_rand_002890F8() * *(f32 *)(d + 0x70);
            if (d[0xCF] & 1) {
                if (d[0xCF] & 2) {
                    if (ppp_cloud_rand_002890F8() > 0.5) {
                        *(f32 *)(o + 0x48) = -*(f32 *)(o + 0x48);
                        *(f32 *)(o + 0x4C) = -*(f32 *)(o + 0x4C);
                    }
                }
            } else if (d[0xCF] & 2) {
                *(f32 *)(o + 0x48) = -*(f32 *)(o + 0x48);
                *(f32 *)(o + 0x4C) = -*(f32 *)(o + 0x4C);
            }
        } else {
            *(f32 *)(o + 0x48) = ppp_cloud_rand_002890F8() * *(f32 *)(d + 0x70);
            *(f32 *)(o + 0x4C) = ppp_cloud_rand_002890F8() * *(f32 *)(d + 0x74);
            if (d[0xCF] & 1) {
                if (d[0xCF] & 2) {
                    if (ppp_cloud_rand_002890F8() > 0.5) *(f32 *)(o + 0x48) = -*(f32 *)(o + 0x48);
                    if (ppp_cloud_rand_002890F8() > 0.5) *(f32 *)(o + 0x4C) = -*(f32 *)(o + 0x4C);
                }
            } else if (d[0xCF] & 2) {
                *(f32 *)(o + 0x48) = -*(f32 *)(o + 0x48);
                *(f32 *)(o + 0x4C) = -*(f32 *)(o + 0x4C);
            }
        }
    }
    if (d[0xCF] & 4) {
        *(f32 *)(o + 0x38) += *(f32 *)(o + 0x48);
        *(f32 *)(o + 0x3C) += *(f32 *)(o + 0x4C);
    }
    if (d[0xCF] & 8) {
        *(f32 *)(o + 0x40) += *(f32 *)(o + 0x48);
        *(f32 *)(o + 0x44) += *(f32 *)(o + 0x4C);
    }
    *(f32 *)(o + 0x50) = *(f32 *)(d + 0xA0);
    if (*(f32 *)(d + 0xA8) != 0.0f) {
        *(f32 *)(o + 0x50) += (*(f32 *)(d + 0xA8) + *(f32 *)(d + 0xA8)) * ppp_cloud_rand_002890F8() - *(f32 *)(d + 0xA8);
    }
    *(u16 *)(o + 0x26) = *(u16 *)(d + 0x14) ? *(u16 *)(d + 0x14) : 0xFFFF;
    if (n) {
        *(f32 *)(n + 0x10) = *(f32 *)(d + 0x18);
        *(f32 *)(n + 0x14) = *(f32 *)(d + 0x1C);
        *(f32 *)(n + 0x18) = *(f32 *)(d + 0x20);
        *(f32 *)(n + 0x1C) = *(f32 *)(d + 0x24);
    }
    *(s32 *)(o + 0x54) = 0;
}

void ppp_cloud_spawn_00289628(u8 *a, u8 *b, f32 *c, f32 *d) {
    f32 v[4] __attribute__((aligned(16)));
    f32 r, t, len;
    memset_lib((s32)c, 0, 0x60);
    if (d) memset_lib((s32)d, 0, 0x20);
    v[0] = *(f32 *)(b + 0x90);
    v[1] = *(f32 *)(b + 0x94);
    v[2] = *(f32 *)(b + 0x98);
    v[3] = 1.0f;
    sceVu0Normalize((s32)c + 0x10, (s32)v);
    r = *(f32 *)(b + 0xB4) + *(f32 *)(b + 0xB8);
    t = r + r;
    do {
        c[0] = t * ppp_cloud_rand_002890F8() - r;
        c[1] = t * ppp_cloud_rand_002890F8() - r;
        c[2] = t * ppp_cloud_rand_002890F8() - r;
        __asm__ volatile("lqc2 $vf10, 0x0(%1)\n\t.word 0x4BCA52AA /* vmul.xyz $vf10, $vf10, $vf10 */\n\t.word 0x4A8A5280 /* vaddx.y $vf10, $vf10, $vf10x */\n\t.word 0x4A4A5281 /* vaddy.z $vf10, $vf10, $vf10y */\n\t.word 0x4B0A03BD /* vsqrt Q, $vf10z */\n\tvwaitq\n\t.word 0x4B0002A0 /* vaddq.x $vf10, $vf0, Q */\n\tqmfc2.ni %0, $vf10" : "=r"(len) : "r"(c));
    } while (r < len);
    c[3] = 1.0f;
    sceVu0ApplyMatrix(c, D_00556A40, c);
    ((void (*)(u8 *, f32 *, f32 *))ppp_cloud_init_params_002891B8)(b, c, d);
}

typedef int qw_289770 __attribute__((mode(TI)));
void ppp_cloud_update_one_00289770(s32 unused, u8 *p, u8 *q, s32 c, f32 *r) {
    f32 v0[4] __attribute__((aligned(16)));
    f32 v1[4] __attribute__((aligned(16)));
    f32 v2[4] __attribute__((aligned(16)));
    f32 m[16] __attribute__((aligned(16)));
    f32 f;
    f32 len;
    s32 i;
    u16 t;
    u64 fl;

    if (r) {
        r[0] += r[4];
        r[1] += r[5];
        r[2] += r[6];
        r[3] += r[7];
        r[4] += *(f32 *)(p + 0x28);
        r[5] += *(f32 *)(p + 0x2C);
        r[6] += *(f32 *)(p + 0x30);
        r[7] += *(f32 *)(p + 0x34);
    }
    *(f32 *)(q + 0x2C) += *(f32 *)(q + 0x30);
    if (p[0xD0] & 0x10) *(f32 *)(q + 0x30) += *(f32 *)(p + 0x88) + *(f32 *)(q + 0x34);
    else *(f32 *)(q + 0x30) += *(f32 *)(p + 0x88);
    while (*(f32 *)(q + 0x2C) >= 180.0f) *(f32 *)(q + 0x2C) -= 360.0f;
    while (*(f32 *)(q + 0x2C) < -180.0f) *(f32 *)(q + 0x2C) += 360.0f;
    *(f32 *)(q + 0x38) += *(f32 *)(q + 0x40);
    *(f32 *)(q + 0x3C) += *(f32 *)(q + 0x44);
    if (p[0xCF] & 0x10) {
        *(f32 *)(q + 0x40) += *(f32 *)(p + 0x60) + *(f32 *)(q + 0x48);
        *(f32 *)(q + 0x44) += *(f32 *)(p + 0x64) + *(f32 *)(q + 0x4C);
    } else {
        *(f32 *)(q + 0x40) += *(f32 *)(p + 0x60);
        *(f32 *)(q + 0x44) += *(f32 *)(p + 0x64);
    }
    *(f32 *)(q + 0x50) += *(f32 *)(p + 0xA4);
    sceVu0ScaleVectorXYZ(v1, (f32 *)(q + 0x10), *(f32 *)(q + 0x50));
    sceVu0AddVector((s32)q, (s32)q, v1);
    *(f32 *)(q + 0xC) = 1.0f;
    sceVu0SubVector((s32 *)v0, (s32)q, (s32)D_00556A80);
    sceVu0Normalize((s32)v1, (s32)v0);
    v1[3] = 1.0f;
    __asm__ volatile("lqc2 $vf10, %1\n\t.word 0x4BCA52AA /* vmul.xyz $vf10, $vf10, $vf10 */\n\t.word 0x4A8A5280 /* vaddx.y $vf10, $vf10, $vf10x */\n\t.word 0x4A4A5281 /* vaddy.z $vf10, $vf10, $vf10y */\n\t.word 0x4B0A03BD /* vsqrt Q, $vf10z */\n\tvwaitq\n\t.word 0x4B0002A0 /* vaddq.x $vf10, $vf0, Q */\n\tqmfc2.ni $2, $vf10\n" : "=r"(len) : "m"(*(qw_289770 *)v0));
    t = *(u16 *)(p + 0x14);
    if (t != 0 && t != 0xFFFF) (*(u16 *)(q + 0x26))--;
    fl = *(u64 *)(q + 0x58);
    if (fl & 0x200) {
        if (q[0x58]) {
            *(f32 *)(q + 0x54) = 1.0f - (f32)q[0x58] / (f32)p[0x16];
            q[0x58]--;
        } else {
            *(f32 *)(q + 0x54) = 1.0f;
            *(u64 *)(q + 0x58) = fl & ~0x200;
        }
    } else if (fl & 0x400) {
        if (q[0x58]) {
            *(f32 *)(q + 0x54) = (f32)q[0x58] / (f32)p[0x16];
            q[0x58]--;
        } else {
            *(f32 *)(q + 0x54) = 0.0f;
            *(u64 *)(q + 0x58) = fl & ~0x400;
        }
    } else {
        if (p[0x17] && p[0x17] >= *(u16 *)(q + 0x26)) {
            q[0x58] = p[0x17];
            *(u64 *)(q + 0x58) |= 0x400;
        }
        *(f32 *)(q + 0x54) = 1.0f;
    }
    if (*(f32 *)(p + 0xB4) + *(f32 *)(p + 0xB8) < len) {
        *(f32 *)(q + 0x54) = 0.0f;
    } else if (*(f32 *)(p + 0xB4) < len) {
        *(f32 *)(q + 0x54) *= 1.0f - (len - *(f32 *)(p + 0xB4)) / *(f32 *)(p + 0xB0);
    }
    if (sceVu0InnerProduct(v1, D_00566820) < 0.0f) {
        *(u64 *)(q + 0x58) |= 0x100;
    } else {
        *(u64 *)(q + 0x58) &= ~0x100;
    }
    f = *(f32 *)(p + 0xB4) + *(f32 *)(p + 0xB8);
    if (f < len) {
        for (i = 0; i < 3; i++) v2[i] = ppp_cloud_rand_002890F8() * 1.2566371f - 0.62831855f;
        sceVu0RotMatrix((s32)m, (s32)D_00556AA0, v2);
        sceVu0ApplyMatrix(v2, m, v1);
        sceVu0ScaleVector(v2, v2, -f);
        sceVu0AddVector((s32)q, (s32)D_00556A80, v2);
        *(f32 *)(q + 0xC) = 1.0f;
        ppp_cloud_init_params_002891B8(p, q, r);
    }
}

// diff 17

typedef struct F_00289CB8 { u16 x0; s16 dur; s8 flags; u8 pad5[3]; } F_00289CB8;
typedef struct T_00289CB8 { u8 pad0[6]; s16 n; u8 pad8[8]; F_00289CB8 f[1]; } T_00289CB8;
typedef struct P_00289CB8 { u8 pad0[0x20]; u16 x20; u16 x22; u16 x24; u16 x26; u8 pad28[0x38]; } P_00289CB8;
typedef struct O_00289CB8 { s32 x0; s32 x4; u16 x8; u8 padA[6]; u16 x10; u16 x12; } O_00289CB8;
typedef struct A_00289CB8 { P_00289CB8 *p; u8 *w; s32 n; s32 xC; u16 x10; } A_00289CB8;

void ppp_cloud_update_one_00289770();
void ppp_cloud_spawn_00289628();

void ppp_cloud_update_00289CB8(A_00289CB8 *a, O_00289CB8 *o, s32 x) {
    s32 n = a->n;
    P_00289CB8 *p = a->p;
    u8 *w = a->w;
    s32 made = 0;
    s32 i;

    if (D_005568B4 == 0 && o->x4 != 0xFFFF) {
        a->x10++;
        for (i = 0; i < n; i++) {
            if (p->x26) {
                u16 k;
                u16 idx;
                T_00289CB8 *t;
                F_00289CB8 *f;
                ((void (*)(A_00289CB8 *, O_00289CB8 *, P_00289CB8 *, s32, u8 *))ppp_cloud_update_one_00289770)(a, o, p, x, w);
                k = p->x22;
                idx = p->x24;
                p->x24 = k;
                t = *(T_00289CB8 **)(*(s32 *)((u8 *)D_00556614 + 0x24) + (o->x4 << 2));
                p->x20 += o->x8;
                f = &t->f[idx];
                if (p->x20 >= f->dur) {
                    p->x20 -= *(u16 *)&f->dur;
                    p->x22 = k + 1;
                    if (p->x22 >= t->n) {
                        if (f->flags & 0x80) {
                            p->x22 = 0;
                            p->x20 = 0;
                        } else {
                            p->x22 = k;
                            p->x20 = 0;
                        }
                    }
                }
            } else if (o->x12 <= a->x10) {
                if (made < o->x10) {
                    ((void (*)(A_00289CB8 *, O_00289CB8 *, P_00289CB8 *, u8 *))ppp_cloud_spawn_00289628)(a, o, p, w);
                    made++;
                }
            }
            if (w) w += 0x20;
            p++;
        }
        if (made > 0) a->x10 = 0;
    }
}

void ppp_cloud_update_00289CB8();

void ppp_cloud_calc_00289E68(u8 *a, u8 *b, u8 *c) {
    u8 *t = *(u8 **)(c + 0xC);
    u8 *cam = D_00556610;
    u8 *p = a + (*(s32 *)(t + 8) + 0xA0);
    u8 *q = a + (*(s32 *)(t + 4) + 0xA0);
    s32 r;
    s32 n;
    s32 h;
    f32 v[4];
    f32 len;
    f32 d;
    f32 m;

    if (*(s32 *)p == 0) {
        n = *(u16 *)(b + 0xE);
        h = D_00556614;
        *(s32 *)(p + 8) = n;
        r = ppp_mem_alloc_002581E8(h, h + 0x10, n * 0x60);
        *(s32 *)p = r;
        if (r) memset_lib(r, 0, *(s32 *)(p + 8) * 0x60);
        if (b[0xCE]) {
            r = ppp_mem_alloc_002581E8(D_00556614, D_00556614 + 0x10, *(s32 *)(p + 8) << 5);
            *(s32 *)(p + 4) = r;
            if (r) memset_lib(r, 0, *(s32 *)(p + 8) << 5);
        }
    }
    if (ppp_cloud_is_ready_00289188(p, b)) {
        if (b[0xCC]) {
            ((void (*)(f32 *, u8 *, u8 *))sceVu0SubVector)(v, D_00556A80, cam + 0x40);
            __asm__ volatile("lqc2 $vf10, %1\n\t.word 0x4BCA52AA\n\t.word 0x4A8A5280\n\t.word 0x4A4A5281\n\t.word 0x4B0A03BD\n\tvwaitq\n\t.word 0x4B0002A0\n\tqmfc2.ni $2, $vf10\n\tmtc1 $2, %0" : "=f"(len) : "m"(v[0]) : "$2");
            if (*(f32 *)(b + 0xC4) < len) {
                p[0x12] = 0;
            } else {
                p[0x12] = 1;
                d = *(f32 *)(b + 0xC4) - len;
                m = *(f32 *)(b + 0xC8);
                if (d < m) *(f32 *)(p + 0xC) = d / m;
                else *(f32 *)(p + 0xC) = 1.0f;
            }
        }
        if (p[0x12]) ((void (*)(u8 *, u8 *, u8 *))ppp_cloud_update_00289CB8)(p, b, q);
    }
}

void ppp_cloud_prepare_stub_0028A020(void) {
}

f32 ppp_cloud_particle_matrix_0028A028(s32 a0, f32 *m, u8 *cam, s32 a3, u8 *e) {
    u8 *d = D_00556610;
    f32 *v;
    f32 z;

    sceVu0UnitMatrix(m);
    m[0] = *(f32 *)(e + 0x38) * *(f32 *)(d + 0x60);
    m[5] = *(f32 *)(e + 0x3C) * *(f32 *)(d + 0x64);
    m[10] = *(f32 *)(e + 0x38) * *(f32 *)(d + 0x60);
    if (*(f32 *)(e + 0x2C) != 0.0f) {
        sceVu0RotMatrixZ((s32)m, (s32)m, *(f32 *)(e + 0x2C) * 3.14159274f / 180.0f);
    }
    v = m + 12;
    sceVu0CopyVector(v, e);
    sceVu0ApplyMatrix(v, D_00556660, v);
    m[13] *= *(f32 *)(cam + 0xBC);
    m[13] += *(f32 *)(cam + 0xC0);
    z = m[14];
    sceVu0MulMatrix(m, D_00556760, m);
    return z;
}

typedef struct {
    u16 x0;
    u16 flags;
    u8 r, g, b, a;
    u64 x8;
    void *mtx;
    s32 dma;
    u8 x18;
    u8 pad19[3];
    s32 x1C;
    u8 pad20[0x10];
} PktA158;

typedef struct { u8 pad0[0x24]; u16 x24; u16 x26; s8 x28; s8 x29; s8 x2A; s8 x2B; u8 pad2C[0x28]; f32 x54; u64 x58; } PtA158;
typedef struct { u8 pad0[4]; s32 x4; u8 pad8[4]; u8 xC; u8 padD[0x9F]; f32 xAC; f32 xB0; } EmA158;
typedef struct { PtA158 *pt; f32 *pos; s32 n; f32 xC; u8 pad10[2]; u8 x12; } GrA158;
typedef struct { u8 pad0[0xD0]; u16 r, g, b, a; } CamA158;
typedef struct { u16 r, g, b, a; } C16A158;
void ppp_cloud_draw_0028A158(u8 *base, u8 *e, u8 *h) {
    u8 m0[0x40];
    u8 m1[0x40];
    PktA158 pkt;
    s32 p0, p1, p2, p3;
    u8 *t = *(u8 **)(h + 0xC);
    GrA158 *p = (GrA158 *)(base + (*(s32 *)(t + 8) + 0xA0));
    C16A158 *c = (C16A158 *)(base + (*(s32 *)(t + 4) + 0xA0));
    CamA158 *cam = (CamA158 *)D_00556610;
    PtA158 *s;
    f32 *pos;
    s32 n, i;
    u8 *tbl;
    u8 **pp;

    s = p->pt;
    pos = p->pos;
    n = p->n;
    if (((s32 (*)(u8 *, u8 *))ppp_cloud_is_ready_00289188)((u8 *)p, e) != 0 && p->x12 != 0 && ((EmA158 *)e)->x4 != 0xFFFF) {
    ((void (*)(u8 *, u8 *, u8 *))ppp_cloud_prepare_stub_0028A020)(m0, e, (u8 *)p);
    pp = (u8 **)(*(s32 *)((u8 *)D_00556614 + 0x24) + ((EmA158 *)e)->x4 * 4);
    pkt.flags = 0x90;
    if (((EmA158 *)e)->xC) pkt.flags = 0x890;
    pkt.x18 = 0;
    pkt.x1C = 0;
    tbl = *pp;
    p0 = (s16)c->r >> 7;
    p1 = (s16)c->g >> 7;
    p2 = (s16)c->b >> 7;
    p3 = (s16)c->a >> 7;
    pkt.x8 = 0;
    pkt.mtx = m1;
    for (i = 0; i < n; i++) {
        f32 d, x, y;
        s32 r, g, b, a;
        u8 *tex;
        if (s->x26 == 0) goto next;
        if (s->x58 & 0x100) goto next;
        d = ((f32 (*)(u8 *, u8 *, u8 *, u8 *, u8 *))ppp_cloud_particle_matrix_0028A028)(m0, m1, e, (u8 *)p, (u8 *)s);
        x = ((EmA158 *)e)->xAC;
        y = ((EmA158 *)e)->xB0;
        if (d < x - y) s->x54 = 0.0f;
        else if (d < x) s->x54 *= 1.0f - (x - d) / y;
        r = p0 + s->x28;
        g = p1 + s->x29;
        b = p2 + s->x2A;
        a = p3 + s->x2B;
        tex = tbl + *(s16 *)(tbl + s->x24 * 8 + 0x10);
        if (pos) {
            r += (s32)pos[0];
            g += (s32)pos[1];
            b += (s32)pos[2];
            a += (s32)pos[3];
        }
        if (r < 0) r = 0;
        else r = r < 0x100 ? r : 0xFF;
        if (g < 0) g = 0;
        else g = g < 0x100 ? g : 0xFF;
        if (b < 0) b = 0;
        else b = b < 0x100 ? b : 0xFF;
        if (a < 0) a = 0;
        else a = a < 0x80 ? a : 0x7F;
        a = (f32)a * s->x54 * p->xC;
        pkt.r = (r * cam->r) >> 12;
        pkt.g = (g * cam->g) >> 12;
        pkt.b = (b * cam->b) >> 12;
        pkt.a = (a * cam->a) >> 12;
        if (pkt.a) {
            pkt.dma = D_005568C8;
            D_005568C8 = ((s32 (*)(u8 *, PktA158 *))oef_draw_model_002DC4F0)(tex, &pkt);
        }
    next:
        if (pos) pos += 8;
        s++;
    }
}
}
