
extern void func_207E750(s32, s32);
void dbg_call_207E750_002BC738(s32 a, s32 b) {
    s8 *d = (s8 *)D_005892A0;
    if (d[0x10] || d[0x14]) func_207E750(a, b);
}

extern void func_207E768(s32);
void dbg_call_207E768_002BC768(s32 a) {
    s8 *d = (s8 *)D_005892A0;
    if (d[0x10] || d[0x14]) func_207E768(a);
}

extern void func_2083438(s32);
void dbg2_call_2083438_002BC798(s32 a) {
    s8 *d = (s8 *)D_005892A0;
    if (d[0x10] && d[0x47]) func_2083438(a);
}

extern void func_20835E0(s32);
void dbg2_call_20835E0_002BC7C8(s32 a) {
    s8 *d = (s8 *)D_005892A0;
    if (d[0x10] && d[0x47]) func_20835E0(a);
}

void dbg_call_2083738_002BC7F8(void) {
    u8 *p = D_005892A0;
    if (*(s8 *)(p + 0x10) != 0 && *(s8 *)(p + 0x47) != 0) func_2083738();
}

extern void func_2083800(s32);
void dbg2_call_2083800_002BC828(s32 a) {
    s8 *d = (s8 *)D_005892A0;
    if (d[0x10] && d[0x47]) func_2083800(a);
}

s32 dbg2_call_20845B8_002BC858(s32 a, s32 b) {
    s8 *p = (s8 *)D_005892A0;
    if (p[0x10] && p[0x47]) { s32 r = func_20845B8(a, b);
    return r;
    };
}

void dbg_call_2085058_002BC898(s32 a, f32 f) {
    u8 *p = D_005892A0;
    if (*(s8 *)(p + 0x10) != 0 && *(s8 *)(p + 0x47) != 0) func_2085058(a, fptodp(f));
}

s32 dbg2_call_2085078_002BC8F8(s32 a) {
    s8 *p = (s8 *)D_005892A0;
    if (p[0x10] && p[0x47]) { s32 r = func_2085078(a);
    return r;
    };
}

s32 dbg2_call_2085118_002BC938(s32 a) {
    s8 *p = (s8 *)D_005892A0;
    if (p[0x10] && p[0x47]) { s32 r = func_2085118(a);
    return r;
    };
}

void dbg2_call_2085138_002BC978(s32 a, s32 b) {
    s8 *d = (s8 *)D_005892A0;
    if (d[0x10] && d[0x47]) func_2085138(a, b);
}

void dbg2_call_2085190_002BC9A8(s32 a, s32 b) {
    s8 *d = (s8 *)D_005892A0;
    if (d[0x10] && d[0x47]) func_2085190(a, b);
}

s32 dbg2_call_20851B0_002BC9D8(s32 a) {
    s8 *p = (s8 *)D_005892A0;
    if (p[0x10] && p[0x47]) { s32 r = func_20851B0(a);
    return r;
    };
}

void dbg2_call_20851D0_002BCA18(s32 a, s32 b) {
    s8 *d = (s8 *)D_005892A0;
    if (d[0x10] && d[0x47]) func_20851D0(a, b);
}

void dbg2_call_20851F8_002BCA48(s32 a, s32 b) {
    s8 *d = (s8 *)D_005892A0;
    if (d[0x10] && d[0x47]) func_20851F8(a, b);
}

void dbg2_call_2085218_002BCA78(s32 a, s32 b) {
    s8 *d = (s8 *)D_005892A0;
    if (d[0x10] && d[0x47]) func_2085218(a, b);
}

void dbg2_call_2085240_002BCAA8(s32 a, s32 b) {
    s8 *d = (s8 *)D_005892A0;
    if (d[0x10] && d[0x47]) func_2085240(a, b);
}

void dbg2_call_2085268_002BCAD8(s32 a, s32 b) {
    s8 *d = (s8 *)D_005892A0;
    if (d[0x10] && d[0x47]) func_2085268(a, b);
}

void dbg_call_20852A8_002BCB08(void) {
    u8 *p = D_005892A0;
    if (*(s8 *)(p + 0x10) != 0 && *(s8 *)(p + 0x47) != 0) func_20852A8();
}

void dbg_call_20853B8_002BCB38(void) {
    u8 *p = D_005892A0;
    if (*(s8 *)(p + 0x10) != 0 && *(s8 *)(p + 0x47) != 0) func_20853B8();
}

s32 dbg2_call_20852D8_002BCB68(s32 a) {
    s8 *p = (s8 *)D_005892A0;
    if (p[0x10] && p[0x47]) { s32 r = func_20852D8(a);
    return r;
    };
}

s32 dbg2_call_2085790_002BCBA8(void) {
    s8 *p = (s8 *)D_005892A0;
    if (p[0x10] && p[0x47]) { s32 r = func_2085790();
    return r;
    };
}

void dbg_call_207F6F0_002BCBE8(void) {
    if (D_005892B0) func_207F6F0();
}

void dbg_call_207F720_002BCC08(void) {
    if (D_005892B0) func_207F720();
}

void dbg_call_2086110_002BCC28(void) {
    if (D_005892B0) func_2086110();
}

typedef union { u8 b0; struct { u8 pad0[8]; s32 w8; s32 wC; } s; } E_002BCC48;
typedef struct { s32 pad0; s32 o4; s32 o8; s32 oC; s32 o10; s32 o14; s32 o18; s32 o1C; s32 o20; s32 o24; u8 pad28[0x18]; u16 h40; u16 n42; u16 n44; u16 n46; u16 n48; u16 n4A; u16 n4C; u16 n4E; u16 n50; u16 n52; u8 pad54[0xA]; u16 h5E; } H_002BCC48;
extern u8 D_00488908[];

void op_oef2_set(void *a0, void *a1) {
    H_002BCC48 *d = a0;
    H_002BCC48 *h = a1;
    s32 *p;
    s32 *q;
    u8 *r;
    E_002BCC48 *e;
    s32 ext;
    s32 i;
    if ((s32)h & 0xF) {
        scePrintf(D_00488908);
        exit(1);
    }
    if (h->h40 != 0) return;
    h->h40 = 1;
    ext = d->h5E >= 2;
    if (h->n42) {
        p = (s32 *)(h->o4 + (s32)h);
        q = (s32 *)(d->o4 + (s32)d);
        for (i = 0; i < h->n42 + ext; i++, p++, q++) {
            if (*p) *q = *p + (s32)h;
        }
    }
    if (h->n44) {
        p = (s32 *)(h->o8 + (s32)h);
        r = d->o8 + (s32)d;
        for (i = 0; i < h->n44; p++, i++, r += 0x20) {
            if (*p) *(s32 *)(r + 0x14) = *p + (s32)h;
        }
    }
    if (h->n46) {
        p = (s32 *)(h->oC + (s32)h);
        r = d->oC + (s32)d;
        for (i = 0; i < h->n46; p++, i++, r += 0x10) {
            if (*p) *(s32 *)(r + 4) = *p + (s32)h;
        }
    }
    if (h->n48) {
        p = (s32 *)(h->o10 + (s32)h);
        q = (s32 *)(d->o10 + (s32)d);
        for (i = 0; i < h->n48 + ext; p++, i++, q++) {
            if (*p) *q = *p + (s32)h;
        }
    }
    if (h->n4A) {
        p = (s32 *)(h->o14 + (s32)h);
        q = (s32 *)(d->o14 + (s32)d);
        for (i = 0; i < h->n4A + ext; p++, i++, q++) {
            if (*p) *q = *p + (s32)h;
        }
    }
    if (h->n4C) {
        p = (s32 *)(h->o18 + (s32)h);
        e = (E_002BCC48 *)(d->o18 + (s32)d);
        for (i = 0; i < h->n4C; i++, p++, e++) {
            if (*p) {
                s32 old = e->s.w8;
                if (old <= 0xFFFFF) {
                    if (e->b0 == 1) {
                        e->s.w8 = *p + (s32)h;
                        if (e->s.wC > 0) e->s.wC = e->s.w8 + old;
                    } else {
                        e->s.w8 = *p + (s32)h;
                    }
                }
            }
        }
        e = (E_002BCC48 *)(d->o18 + (s32)d);
        {
            E_002BCC48 *base = e;
            for (i = 0; i < h->n4C; i++, e++) {
                if (e->b0 == 1) {
                    s32 v = e->s.wC;
                    if (v < 0 && v != (s32)0x80000000) e->s.wC = *(s32 *)((s32)base + ((v & 0xFF) << 4) + 0xC);
                }
            }
        }
    }
    if (h->n50) {
        p = (s32 *)(h->o20 + (s32)h);
        q = (s32 *)(d->o20 + (s32)d);
        for (i = 0; i < h->n50 + ext; i++, p++, q++) {
            if (*p) *q = *p + (s32)h;
        }
    }
    if (h->n52) {
        p = (s32 *)(h->o24 + (s32)h);
        q = (s32 *)(d->o24 + (s32)d);
        for (i = 0; i < h->n52 + ext; p++, i++, q++) {
            if (*p) *q = *p + (s32)h;
        }
    }
}

void oef_set_from_header_002BCFD8(void *arg0) {
    op_oef2_set(arg0, (u8 *)arg0 + *(s32 *)((u8 *)arg0 + 0x3C));
}

void oef_set_from_header_plus10_002BCFE8(void *arg0) {
    u8 *p = (u8 *)arg0 + 0x10;
    op_oef2_set(p, p + *(s32 *)(p + 0x3C));
}

/* Section-entry lookup; must stay an inline with its own return value to match. */
static inline u8 *get_002BCFF8(s32 a, s32 b, s32 i) {
    switch (b) {
    case 2: {
        u8 *p;
        p = (u8 *)(*(s32 *)(a + 8) + a + i * 32);
        if (!(*(s32 *)(p + 0x10))) p = 0;
        return p;
    }
    case 3: {
        u8 *p;
        p = (u8 *)(*(s32 *)(a + 0xC) + a + i * 16);
        if (!(*(u16 *)(p + 2))) p = 0;
        return p;
    }
    case 6: {
        u8 *p;
        p = (u8 *)(*(s32 *)(a + 0x18) + a + i * 16);
        if (!(*(s32 *)(p + 8) > 0xFFFFF)) p = 0;
        return p;
    }
    }
    {
        s32 t;
        t = a + b * 4;
        t = *(s32 *)t;
        t += a;
        return *(u8 **)(i * 4 + t);
    }
}

s32 *oef_get_data_002BCFF8(s32 a, s32 b, s32 c) {
    s32 i = c & 0xFF;

    return (s32 *)get_002BCFF8(a, b, i);
}

typedef struct {
    u8 pad0[0x10];
    s32 unk10;
    s32 unk14;
    u8 pad18[8];
} Ent2BD0B0A;

typedef struct {
    u16 unk0;
    u16 unk2;
    s32 unk4;
    u8 pad8[8];
} Ent2BD0B0B;

typedef struct {
    u8 pad0[8];
    s32 ofsA;
    s32 ofsB;
    u8 pad10[0x34];
    u16 countA;
    u16 countB;
} Hdr2BD0B0;

s32 oef_find_first_data_002BD0B0(Hdr2BD0B0 *h, s32 type) {
    s32 i;

    switch (type) {
    case 2: {
        Ent2BD0B0A *a = (Ent2BD0B0A *)((h->ofsA + (s32)h));
        for (i = 0; i < h->countA; i++, a++) {
            if (a->unk10 != 0) {
                return a->unk14;
            }
        }
        break;
    }
    case 4:
        break;
    case 3: {
        Ent2BD0B0B *b = (Ent2BD0B0B *)((h->ofsB + (s32)h));
        for (i = 0; i < h->countB; i++, b++) {
            if (b->unk2 != 0) {
                return b->unk4;
            }
        }
        break;
    }
    }
    return 0;
}

s32 oef_get_sub_data_002BD150(s32 a, s32 b, s32 c) {
    s32 *p = oef_get_data_002BCFF8(a, 1, b);
    return (s32)p + p[c] + c * 4;
}

s32 oef_get_data_size_002BD190(u8 *a, s32 b, s32 c) {
    s32 v, r;
    if (*(u16 *)(a + 0x5E) < 2) return 0;
    v = (s32)oef_get_data_002BCFF8((s32)a, b, c);
    r = (s32)oef_get_data_002BCFF8((s32)a, b, c + 1) - v;
    if (r < 0) r = 0;
    return r;
}

s32 oef_set_data_ptr_002BD218(u8 *a, s32 i, s32 j, s32 v) {
    s32 n;
    s32 ii;
    s32 t;
    u8 *p;
    ii = i;
    switch (ii) {
        case 2:
        return 0;
        case 3:
        return 0;
        case 6:
        return 0;
        default:
        p = a + ii * 2;
        n = *(s16 *)(p + 0x40);
        if (n == 0) return 0;
        n = (n + 3) & 0xFC;
        if (j >= n) return 0;
        t = j * 4;
        p = a + ii * 4;
        p = *(u8**)p;
        p += (s32)a;
        p += t;
        *(s32 *)p = v;
        return 1;
    }
    return 0;
}

void oef_replace_texture_base_002BD288(u8 *p, s32 a0, s32 b0, s32 c0, s32 d0) {
    u16 a = a0;
    u16 b = b0;
    u16 c = c0;
    u16 d = d0;
    s32 i;
    s32 j;
    u8 *q;
    u8 *r;
    u8 *s;
    if (p) { for (i = 0; i < *(u16 *)(p + 0x50); i++) { q = (u8 *)oef_get_data_002BCFF8((s32)p, 8, i);
    if (!q) continue;
    for (j = 0; j < *(u16 *)(q + 8); j++) { s = md_get_sub_entry_002C0A48(q, j);
    if (s) md_replace_tex_base_002C04D8(s, a, b, c, d);
    } for (j = 0; j < *(u16 *)(q + 0xA); j++) { s = oef_get_table_entry_002DF350(q, j);
    if (s) oef_remap_tbp_cbp_002DF1C0(s, a, b, c, d);
    } } for (i = 0; i < *(u16 *)(p + 0x48); i++) { r = (u8 *)oef_get_data_002BCFF8((s32)p, 4, i);
    if (!r) continue;
    if (*(s8 *)r == 0x46) oef_remap_tbp_cbp_002DF1C0(r, a, b, c, d);
    else md_replace_tex_base_002C04D8(r, a, b, c, d);
    } };
}

typedef struct {
    u8 pad0[4];
    s32 off4, off8, offC, off10, off14, off18, off1C, off20, off24;
    u8 pad28[0x14];
    s32 off3C;
} Func2BD458Base;

typedef struct {
    u8 pad0[0x40];
    u16 n40, n42, n44, n46, n48, n4A, n4C, n4E, n50, n52;
} Func2BD458Cnt;

typedef struct { u8 pad0[0x14]; s32 x14; u8 pad18[8]; } Func2BD458A;
typedef struct { s32 x0; s32 x4; s32 x8; s32 xC; } Func2BD458B;
typedef struct { u8 x0; u8 pad1[7]; union { s32 s; u16 h; } x8; union { s32 s; u16 h; } xC; } Func2BD458C;

void oef_relocate_002BD458(s32 old, Func2BD458Base *base) {
    Func2BD458Cnt *h = (Func2BD458Cnt *)((u8 *)base + base->off3C);
    s32 diff = (s32)base - old;
    s32 *p;
    Func2BD458A *qA;
    Func2BD458B *qB;
    Func2BD458C *qC;
    s32 i;

    if (h->n40) {
        if (h->n42) {
            p = (s32 *)(base->off4 + (s32)base);
            for (i = 0; i < h->n42; i++) {
                if (*p) {
                    *p += diff;
                }
                p++;
            }
        }
        if (h->n44) {
            p = (s32 *)(base->off8 + (s32)base);
            qA = (Func2BD458A *)p;
            for (i = h->n44; i != 0; i--) {
                if (*p++) {
                    qA->x14 += diff;
                }
                qA++;
            }
        }
        if (h->n46) {
            p = (s32 *)(base->offC + (s32)base);
            qB = (Func2BD458B *)p;
            for (i = h->n46; i != 0; i--) {
                if (*p++) {
                    qB->x4 += diff;
                }
                qB++;
            }
        }
        if (h->n48) {
            p = (s32 *)(base->off10 + (s32)base);
            for (i = 0; i < h->n48; i++) {
                if (*p) {
                    *p += diff;
                }
                p++;
            }
        }
        if (h->n4A) {
            p = (s32 *)(base->off14 + (s32)base);
            for (i = 0; i < h->n4A; i++) {
                if (*p) {
                    *p += diff;
                }
                p++;
            }
        }
        if (h->n4C) {
            p = (s32 *)(base->off18 + (s32)base);
            qC = (Func2BD458C *)p;
            for (i = 0; i < h->n4C; i++) {
                if (*p) {
                    if (qC->x0 == 1) {
                        qC->x8.s += diff;
                        if (qC->xC.s > 0) {
                            qC->xC.s += diff;
                        }
                    } else {
                        qC->x8.s += diff;
                    }
                }
                p++;
                qC++;
            }
        }
        if (h->n50) {
            p = (s32 *)(base->off20 + (s32)base);
            for (i = 0; i < h->n50; i++) {
                if (*p) {
                    *p += diff;
                }
                p++;
            }
        }
        if (h->n52) {
            p = (s32 *)(base->off24 + (s32)base);
            for (i = 0; i < h->n52; i++) {
                if (*p) {
                    *p += diff;
                }
                p++;
            }
        }
    }
}

void mat_rotate_x_002BD6D8(u8 *a, u8 *b, f32 x0) {
    __asm__ volatile(
        ".set noreorder\n\t"
        "lui $11, %%hi(D_00405C20)\n\t"
        "daddu $13, %0, $0\n\t"
        "daddu $12, %1, $0\n\t"
        "addiu $11, $11, %%lo(D_00405C20)\n\t"
        "paddw $2, $0, $0\n\t"
        "lui $2, (0x3F800000 >> 16)\n\t"
        "pextlw $3, $2, $0\n\t"
        "pextlw %0, $0, $3\n\t"
        "pextlw %1, $3, $0\n\t"
        "cvt.w.s $f13,%2\n\t"
        "addi $10, $0, -0x1\n\t"
        "dsrl32 $10, $10, 0\n\t"
        "mfc1 $6, $f13\n\t"
        "dsll $6, $6, 2\n\t"
        ".set noreorder\n\t"
        "andi $6, $6, 0x3FFC\n\t"
        "add $7, $6, $11\n\t"
        "lwu $7, 0x0($7)\n\t"
        "mtc1 $0, $f14\n\t"
        "mtc1 $7, $f13\n\t"
        ".set noreorder\n\t"
        "sub.s $f13, $f14, $f13\n\t"
        ".set noreorder\n\t"
        "mfc1 $8, $f13\n\t"
        "and $8, $8, $10\n\t"
        ".set noreorder\n\t"
        "addi $6, $6, 0x1000\n\t"
        "andi $6, $6, 0x3FFC\n\t"
        "add $9, $6, $11\n\t"
        "lwu $9, 0x0($9)\n\t"
        "dsll32 $7, $7, 0\n\t"
        "pextlw $3, $9, $7\n\t"
        "pextlw %0, $8, $3\n\t"
        "qmtc2.ni $2, $vf24\n\t"
        "qmtc2.ni $3, $vf25\n\t"
        "qmtc2.ni %0, $vf26\n\t"
        "qmtc2.ni %1, $vf27\n\t"
        "lqc2 $vf28, 0x0($12)\n\t"
        "lqc2 $vf29, 0x10($12)\n\t"
        "lqc2 $vf30, 0x20($12)\n\t"
        "lqc2 $vf31, 0x30($12)\n\t"
        ".word 0x4BFCC1BC\n\t" /* vmulax.xyzw ACC, $vf24, $vf28x */
        ".word 0x4BFCC8BD\n\t" /* vmadday.xyzw ACC, $vf25, $vf28y */
        ".word 0x4BFCD0BE\n\t" /* vmaddaz.xyzw ACC, $vf26, $vf28z */
        ".word 0x4BFCDF0B\n\t" /* vmaddw.xyzw $vf28, $vf27, $vf28w */
        ".word 0x4BFDC1BC\n\t" /* vmulax.xyzw ACC, $vf24, $vf29x */
        ".word 0x4BFDC8BD\n\t" /* vmadday.xyzw ACC, $vf25, $vf29y */
        ".word 0x4BFDD0BE\n\t" /* vmaddaz.xyzw ACC, $vf26, $vf29z */
        ".word 0x4BFDDF4B\n\t" /* vmaddw.xyzw $vf29, $vf27, $vf29w */
        ".word 0x4BFEC1BC\n\t" /* vmulax.xyzw ACC, $vf24, $vf30x */
        ".word 0x4BFEC8BD\n\t" /* vmadday.xyzw ACC, $vf25, $vf30y */
        ".word 0x4BFED0BE\n\t" /* vmaddaz.xyzw ACC, $vf26, $vf30z */
        ".word 0x4BFEDF8B\n\t" /* vmaddw.xyzw $vf30, $vf27, $vf30w */
        ".word 0x4BFFC1BC\n\t" /* vmulax.xyzw ACC, $vf24, $vf31x */
        ".word 0x4BFFC8BD\n\t" /* vmadday.xyzw ACC, $vf25, $vf31y */
        ".word 0x4BFFD0BE\n\t" /* vmaddaz.xyzw ACC, $vf26, $vf31z */
        ".word 0x4BFFDFCB\n\t" /* vmaddw.xyzw $vf31, $vf27, $vf31w */
        "sqc2 $vf28, 0x0($13)\n\t"
        "sqc2 $vf29, 0x10($13)\n\t"
        ".set reorder\n\t"
        "sqc2 $vf30, 0x20($13)\n\t"
        "sqc2 $vf31, 0x30($13)\n\t"
        : "+r"(a), "+r"(b)
        : "f"(x0)
        : "$2", "$3", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$f13", "$f14", "memory");
}

void mat_rotate_y_002BD7C0(u8 *a, u8 *b, f32 x0) {
    __asm__ volatile(
        ".set noreorder\n\t"
        "lui $11, %%hi(D_00405C20)\n\t"
        "daddu $13, %0, $0\n\t"
        "daddu $12, %1, $0\n\t"
        "addiu $11, $11, %%lo(D_00405C20)\n\t"
        "paddw $2, $0, $0\n\t"
        "lui $2, (0x3F800000 >> 16)\n\t"
        "pextlw $3, $2, $0\n\t"
        "pextlw %0, $0, $3\n\t"
        "pextlw %1, $3, $0\n\t"
        "cvt.w.s $f13,%2\n\t"
        "addi $10, $0, -0x1\n\t"
        "dsrl32 $10, $10, 0\n\t"
        "mfc1 $6, $f13\n\t"
        "dsll $6, $6, 2\n\t"
        ".set noreorder\n\t"
        "andi $6, $6, 0x3FFC\n\t"
        "add $7, $6, $11\n\t"
        "lwu $7, 0x0($7)\n\t"
        "mtc1 $0, $f14\n\t"
        "mtc1 $7, $f13\n\t"
        ".set noreorder\n\t"
        "sub.s $f13, $f14, $f13\n\t"
        ".set noreorder\n\t"
        "mfc1 $8, $f13\n\t"
        "and $8, $8, $10\n\t"
        ".set noreorder\n\t"
        "addi $6, $6, 0x1000\n\t"
        "andi $6, $6, 0x3FFC\n\t"
        "add $9, $6, $11\n\t"
        "lwu $9, 0x0($9)\n\t"
        "dsll32 $8, $8, 0\n\t"
        "por $8, $8, $9\n\t"
        "pextlw $2, $0, $8\n\t"
        "dsll32 $9, $9, 0\n\t"
        "por $7, $7, $9\n\t"
        "pextlw %0, $0, $7\n\t"
        "qmtc2.ni $2, $vf24\n\t"
        "qmtc2.ni $3, $vf25\n\t"
        "qmtc2.ni %0, $vf26\n\t"
        "qmtc2.ni %1, $vf27\n\t"
        "lqc2 $vf28, 0x0($12)\n\t"
        "lqc2 $vf29, 0x10($12)\n\t"
        "lqc2 $vf30, 0x20($12)\n\t"
        "lqc2 $vf31, 0x30($12)\n\t"
        ".word 0x4BFCC1BC\n\t" /* vmulax.xyzw ACC, $vf24, $vf28x */
        ".word 0x4BFCC8BD\n\t" /* vmadday.xyzw ACC, $vf25, $vf28y */
        ".word 0x4BFCD0BE\n\t" /* vmaddaz.xyzw ACC, $vf26, $vf28z */
        ".word 0x4BFCDF0B\n\t" /* vmaddw.xyzw $vf28, $vf27, $vf28w */
        ".word 0x4BFDC1BC\n\t" /* vmulax.xyzw ACC, $vf24, $vf29x */
        ".word 0x4BFDC8BD\n\t" /* vmadday.xyzw ACC, $vf25, $vf29y */
        ".word 0x4BFDD0BE\n\t" /* vmaddaz.xyzw ACC, $vf26, $vf29z */
        ".word 0x4BFDDF4B\n\t" /* vmaddw.xyzw $vf29, $vf27, $vf29w */
        ".word 0x4BFEC1BC\n\t" /* vmulax.xyzw ACC, $vf24, $vf30x */
        ".word 0x4BFEC8BD\n\t" /* vmadday.xyzw ACC, $vf25, $vf30y */
        ".word 0x4BFED0BE\n\t" /* vmaddaz.xyzw ACC, $vf26, $vf30z */
        ".word 0x4BFEDF8B\n\t" /* vmaddw.xyzw $vf30, $vf27, $vf30w */
        ".word 0x4BFFC1BC\n\t" /* vmulax.xyzw ACC, $vf24, $vf31x */
        ".word 0x4BFFC8BD\n\t" /* vmadday.xyzw ACC, $vf25, $vf31y */
        ".word 0x4BFFD0BE\n\t" /* vmaddaz.xyzw ACC, $vf26, $vf31z */
        ".word 0x4BFFDFCB\n\t" /* vmaddw.xyzw $vf31, $vf27, $vf31w */
        "sqc2 $vf28, 0x0($13)\n\t"
        "sqc2 $vf29, 0x10($13)\n\t"
        ".set reorder\n\t"
        "sqc2 $vf30, 0x20($13)\n\t"
        "sqc2 $vf31, 0x30($13)\n\t"
        : "+r"(a), "+r"(b)
        : "f"(x0)
        : "$2", "$3", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$f13", "$f14", "memory");
}

void mat_rotate_z_002BD8B8(u8 *a, u8 *b, f32 x0) {
    __asm__ volatile(
        ".set noreorder\n\t"
        "lui $11, %%hi(D_00405C20)\n\t"
        "daddu $13, %0, $0\n\t"
        "daddu $12, %1, $0\n\t"
        "addiu $11, $11, %%lo(D_00405C20)\n\t"
        "paddw $2, $0, $0\n\t"
        "lui $2, (0x3F800000 >> 16)\n\t"
        "pextlw $3, $2, $0\n\t"
        "pextlw %0, $0, $3\n\t"
        "pextlw %1, $3, $0\n\t"
        "cvt.w.s $f13,%2\n\t"
        "addi $10, $0, -0x1\n\t"
        "dsrl32 $10, $10, 0\n\t"
        "mfc1 $6, $f13\n\t"
        "dsll $6, $6, 2\n\t"
        ".set noreorder\n\t"
        "andi $6, $6, 0x3FFC\n\t"
        "add $7, $6, $11\n\t"
        "lwu $7, 0x0($7)\n\t"
        "mtc1 $0, $f14\n\t"
        "mtc1 $7, $f13\n\t"
        ".set noreorder\n\t"
        "sub.s $f13, $f14, $f13\n\t"
        ".set noreorder\n\t"
        "mfc1 $8, $f13\n\t"
        "and $8, $8, $10\n\t"
        ".set noreorder\n\t"
        "addi $6, $6, 0x1000\n\t"
        "andi $6, $6, 0x3FFC\n\t"
        "add $9, $6, $11\n\t"
        "lwu $9, 0x0($9)\n\t"
        "pextlw $2, $7, $9\n\t"
        "pextlw $3, $9, $8\n\t"
        "qmtc2.ni $2, $vf24\n\t"
        "qmtc2.ni $3, $vf25\n\t"
        "qmtc2.ni %0, $vf26\n\t"
        "qmtc2.ni %1, $vf27\n\t"
        "lqc2 $vf28, 0x0($12)\n\t"
        "lqc2 $vf29, 0x10($12)\n\t"
        "lqc2 $vf30, 0x20($12)\n\t"
        "lqc2 $vf31, 0x30($12)\n\t"
        ".word 0x4BFCC1BC\n\t" /* vmulax.xyzw ACC, $vf24, $vf28x */
        ".word 0x4BFCC8BD\n\t" /* vmadday.xyzw ACC, $vf25, $vf28y */
        ".word 0x4BFCD0BE\n\t" /* vmaddaz.xyzw ACC, $vf26, $vf28z */
        ".word 0x4BFCDF0B\n\t" /* vmaddw.xyzw $vf28, $vf27, $vf28w */
        ".word 0x4BFDC1BC\n\t" /* vmulax.xyzw ACC, $vf24, $vf29x */
        ".word 0x4BFDC8BD\n\t" /* vmadday.xyzw ACC, $vf25, $vf29y */
        ".word 0x4BFDD0BE\n\t" /* vmaddaz.xyzw ACC, $vf26, $vf29z */
        ".word 0x4BFDDF4B\n\t" /* vmaddw.xyzw $vf29, $vf27, $vf29w */
        ".word 0x4BFEC1BC\n\t" /* vmulax.xyzw ACC, $vf24, $vf30x */
        ".word 0x4BFEC8BD\n\t" /* vmadday.xyzw ACC, $vf25, $vf30y */
        ".word 0x4BFED0BE\n\t" /* vmaddaz.xyzw ACC, $vf26, $vf30z */
        ".word 0x4BFEDF8B\n\t" /* vmaddw.xyzw $vf30, $vf27, $vf30w */
        ".word 0x4BFFC1BC\n\t" /* vmulax.xyzw ACC, $vf24, $vf31x */
        ".word 0x4BFFC8BD\n\t" /* vmadday.xyzw ACC, $vf25, $vf31y */
        ".word 0x4BFFD0BE\n\t" /* vmaddaz.xyzw ACC, $vf26, $vf31z */
        ".word 0x4BFFDFCB\n\t" /* vmaddw.xyzw $vf31, $vf27, $vf31w */
        "sqc2 $vf28, 0x0($13)\n\t"
        "sqc2 $vf29, 0x10($13)\n\t"
        ".set reorder\n\t"
        "sqc2 $vf30, 0x20($13)\n\t"
        "sqc2 $vf31, 0x30($13)\n\t"
        : "+r"(a), "+r"(b)
        : "f"(x0)
        : "$2", "$3", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$f13", "$f14", "memory");
}

void mat_rotate_zyx_002BD9A0(u8 *d, u8 *a, u8 *b) {
    __asm__ volatile(
        ".set noreorder\n\t"
        "qmtc2.ni $31, $vf7\n\t"
        "qmtc2.ni %0, $vf4\n\t"
        "qmtc2.ni %1, $vf5\n\t"
        "qmtc2.ni %2, $vf6\n\t"
        "qmfc2.ni %2, $vf6\n\t"
        "qmfc2.ni %1, $vf5\n\t"
        "qmfc2.ni %0, $vf4\n\t"
        "jal func_002BD8B8\n\t"
        "lwc1 $f12, 0x8(%2)\n\t"
        "qmfc2.ni %2, $vf6\n\t"
        "qmfc2.ni %1, $vf4\n\t"
        "qmfc2.ni %0, $vf4\n\t"
        "jal func_002BD7C0\n\t"
        "lwc1 $f12, 0x4(%2)\n\t"
        "qmfc2.ni %2, $vf6\n\t"
        "qmfc2.ni %1, $vf4\n\t"
        "qmfc2.ni %0, $vf4\n\t"
        "jal func_002BD6D8\n\t"
        "lwc1 $f12, 0x0(%2)\n\t"
        "qmfc2.ni $31, $vf7\n\t"
        ".set reorder"
        : "+r"(d), "+r"(a), "+r"(b)
        :
        : "$f12", "memory");
}

void mat_translate_002BD9F8(void *d, void *m, void *v) {
    __asm__ volatile("lqc2 $vf31, 0x0(%2)\n\tlqc2 $vf30, 0x30(%1)\n\tlq $7, 0x0(%1)\n\tlq $8, 0x10(%1)\n\tlq $9, 0x20(%1)\n\t.word 0x4BDFF7A8 /* vadd.xyz $vf30, $vf30, $vf31 */\n\tsq $7, 0x0(%0)\n\tsq $8, 0x10(%0)\n\tsq $9, 0x20(%0)\n\tsqc2 $vf30, 0x30(%0)" : : "r"(d), "r"(m), "r"(v) : "$7", "$8", "$9", "memory");
}

void mat_rot_trans_zyx_002BDA28(u8 *d, u8 *a, u8 *b, u8 *t) {
    __asm__ volatile(
        ".set noreorder\n\t"
        "qmtc2.ni $31, $vf3\n\t"
        "qmtc2.ni %0, $vf4\n\t"
        "qmtc2.ni %1, $vf5\n\t"
        "qmtc2.ni %2, $vf6\n\t"
        "lqc2 $vf7, 0x0(%3)\n\t"
        "qmfc2.ni %2, $vf6\n\t"
        "qmfc2.ni %1, $vf5\n\t"
        "qmfc2.ni %0, $vf4\n\t"
        "jal func_002BD8B8\n\t"
        "lwc1 $f12, 0x8(%2)\n\t"
        "qmfc2.ni %2, $vf6\n\t"
        "qmfc2.ni %1, $vf4\n\t"
        "qmfc2.ni %0, $vf4\n\t"
        "jal func_002BD7C0\n\t"
        "lwc1 $f12, 0x4(%2)\n\t"
        "qmfc2.ni %2, $vf6\n\t"
        "qmfc2.ni %1, $vf4\n\t"
        "qmfc2.ni %0, $vf4\n\t"
        "jal func_002BD6D8\n\t"
        "lwc1 $f12, 0x0(%2)\n\t"
        "qmfc2.ni %0, $vf4\n\t"
        "lqc2 $vf30, 0x30(%0)\n\t"
        "lq %1, 0x0(%0)\n\t"
        "lq %2, 0x10(%0)\n\t"
        "lq %3, 0x20(%0)\n\t"
        ".word 0x4BC7F7A8\n\t" /* vadd.xyz $vf30, $vf30, $vf7 */
        "sq %1, 0x0(%0)\n\t"
        "sq %2, 0x10(%0)\n\t"
        "sq %3, 0x20(%0)\n\t"
        "sqc2 $vf30, 0x30(%0)\n\t"
        "qmfc2.ni $31, $vf3\n\t"
        ".set reorder"
        : "+r"(d), "+r"(a), "+r"(b), "+r"(t)
        :
        : "$f12", "memory");
}

void mat_rot_trans_zxy_002BDAB0(u8 *d, u8 *a, u8 *b, u8 *t) {
    __asm__ volatile(
        ".set noreorder\n\t"
        "qmtc2.ni $31, $vf3\n\t"
        "qmtc2.ni %0, $vf4\n\t"
        "qmtc2.ni %1, $vf5\n\t"
        "qmtc2.ni %2, $vf6\n\t"
        "lqc2 $vf7, 0x0(%3)\n\t"
        "qmfc2.ni %2, $vf6\n\t"
        "qmfc2.ni %1, $vf5\n\t"
        "qmfc2.ni %0, $vf4\n\t"
        "jal func_002BD8B8\n\t"
        "lwc1 $f12, 0x8(%2)\n\t"
        "qmfc2.ni %2, $vf6\n\t"
        "qmfc2.ni %1, $vf4\n\t"
        "qmfc2.ni %0, $vf4\n\t"
        "jal func_002BD6D8\n\t"
        "lwc1 $f12, 0x0(%2)\n\t"
        "qmfc2.ni %2, $vf6\n\t"
        "qmfc2.ni %1, $vf4\n\t"
        "qmfc2.ni %0, $vf4\n\t"
        "jal func_002BD7C0\n\t"
        "lwc1 $f12, 0x4(%2)\n\t"
        "qmfc2.ni %0, $vf4\n\t"
        "lqc2 $vf30, 0x30(%0)\n\t"
        "lq %1, 0x0(%0)\n\t"
        "lq %2, 0x10(%0)\n\t"
        "lq %3, 0x20(%0)\n\t"
        ".word 0x4BC7F7A8\n\t" /* vadd.xyz $vf30, $vf30, $vf7 */
        "sq %1, 0x0(%0)\n\t"
        "sq %2, 0x10(%0)\n\t"
        "sq %3, 0x20(%0)\n\t"
        "sqc2 $vf30, 0x30(%0)\n\t"
        "qmfc2.ni $31, $vf3\n\t"
        ".set reorder"
        : "+r"(d), "+r"(a), "+r"(b), "+r"(t)
        :
        : "$f12", "memory");
}

void mat_rot_trans_yzx_002BDB38(u8 *d, u8 *a, u8 *b, u8 *t) {
    __asm__ volatile(
        ".set noreorder\n\t"
        "qmtc2.ni $31, $vf3\n\t"
        "qmtc2.ni %0, $vf4\n\t"
        "qmtc2.ni %1, $vf5\n\t"
        "qmtc2.ni %2, $vf6\n\t"
        "lqc2 $vf7, 0x0(%3)\n\t"
        "qmfc2.ni %2, $vf6\n\t"
        "qmfc2.ni %1, $vf5\n\t"
        "qmfc2.ni %0, $vf4\n\t"
        "jal func_002BD7C0\n\t"
        "lwc1 $f12, 0x4(%2)\n\t"
        "qmfc2.ni %2, $vf6\n\t"
        "qmfc2.ni %1, $vf4\n\t"
        "qmfc2.ni %0, $vf4\n\t"
        "jal func_002BD8B8\n\t"
        "lwc1 $f12, 0x8(%2)\n\t"
        "qmfc2.ni %2, $vf6\n\t"
        "qmfc2.ni %1, $vf4\n\t"
        "qmfc2.ni %0, $vf4\n\t"
        "jal func_002BD6D8\n\t"
        "lwc1 $f12, 0x0(%2)\n\t"
        "qmfc2.ni %0, $vf4\n\t"
        "lqc2 $vf30, 0x30(%0)\n\t"
        "lq %1, 0x0(%0)\n\t"
        "lq %2, 0x10(%0)\n\t"
        "lq %3, 0x20(%0)\n\t"
        ".word 0x4BC7F7A8\n\t" /* vadd.xyz $vf30, $vf30, $vf7 */
        "sq %1, 0x0(%0)\n\t"
        "sq %2, 0x10(%0)\n\t"
        "sq %3, 0x20(%0)\n\t"
        "sqc2 $vf30, 0x30(%0)\n\t"
        "qmfc2.ni $31, $vf3\n\t"
        ".set reorder"
        : "+r"(d), "+r"(a), "+r"(b), "+r"(t)
        :
        : "$f12", "memory");
}

void mat_rot_trans_yxz_002BDBC0(u8 *d, u8 *a, u8 *b, u8 *t) {
    __asm__ volatile(
        ".set noreorder\n\t"
        "qmtc2.ni $31, $vf3\n\t"
        "qmtc2.ni %0, $vf4\n\t"
        "qmtc2.ni %1, $vf5\n\t"
        "qmtc2.ni %2, $vf6\n\t"
        "lqc2 $vf7, 0x0(%3)\n\t"
        "qmfc2.ni %2, $vf6\n\t"
        "qmfc2.ni %1, $vf5\n\t"
        "qmfc2.ni %0, $vf4\n\t"
        "jal func_002BD7C0\n\t"
        "lwc1 $f12, 0x4(%2)\n\t"
        "qmfc2.ni %2, $vf6\n\t"
        "qmfc2.ni %1, $vf4\n\t"
        "qmfc2.ni %0, $vf4\n\t"
        "jal func_002BD6D8\n\t"
        "lwc1 $f12, 0x0(%2)\n\t"
        "qmfc2.ni %2, $vf6\n\t"
        "qmfc2.ni %1, $vf4\n\t"
        "qmfc2.ni %0, $vf4\n\t"
        "jal func_002BD8B8\n\t"
        "lwc1 $f12, 0x8(%2)\n\t"
        "qmfc2.ni %0, $vf4\n\t"
        "lqc2 $vf30, 0x30(%0)\n\t"
        "lq %1, 0x0(%0)\n\t"
        "lq %2, 0x10(%0)\n\t"
        "lq %3, 0x20(%0)\n\t"
        ".word 0x4BC7F7A8\n\t" /* vadd.xyz $vf30, $vf30, $vf7 */
        "sq %1, 0x0(%0)\n\t"
        "sq %2, 0x10(%0)\n\t"
        "sq %3, 0x20(%0)\n\t"
        "sqc2 $vf30, 0x30(%0)\n\t"
        "qmfc2.ni $31, $vf3\n\t"
        ".set reorder"
        : "+r"(d), "+r"(a), "+r"(b), "+r"(t)
        :
        : "$f12", "memory");
}

void mat_rot_trans_xzy_002BDC48(u8 *d, u8 *a, u8 *b, u8 *t) {
    __asm__ volatile(
        ".set noreorder\n\t"
        "qmtc2.ni $31, $vf3\n\t"
        "qmtc2.ni %0, $vf4\n\t"
        "qmtc2.ni %1, $vf5\n\t"
        "qmtc2.ni %2, $vf6\n\t"
        "lqc2 $vf7, 0x0(%3)\n\t"
        "qmfc2.ni %2, $vf6\n\t"
        "qmfc2.ni %1, $vf5\n\t"
        "qmfc2.ni %0, $vf4\n\t"
        "jal func_002BD6D8\n\t"
        "lwc1 $f12, 0x0(%2)\n\t"
        "qmfc2.ni %2, $vf6\n\t"
        "qmfc2.ni %1, $vf4\n\t"
        "qmfc2.ni %0, $vf4\n\t"
        "jal func_002BD8B8\n\t"
        "lwc1 $f12, 0x8(%2)\n\t"
        "qmfc2.ni %2, $vf6\n\t"
        "qmfc2.ni %1, $vf4\n\t"
        "qmfc2.ni %0, $vf4\n\t"
        "jal func_002BD7C0\n\t"
        "lwc1 $f12, 0x4(%2)\n\t"
        "qmfc2.ni %0, $vf4\n\t"
        "lqc2 $vf30, 0x30(%0)\n\t"
        "lq %1, 0x0(%0)\n\t"
        "lq %2, 0x10(%0)\n\t"
        "lq %3, 0x20(%0)\n\t"
        ".word 0x4BC7F7A8\n\t" /* vadd.xyz $vf30, $vf30, $vf7 */
        "sq %1, 0x0(%0)\n\t"
        "sq %2, 0x10(%0)\n\t"
        "sq %3, 0x20(%0)\n\t"
        "sqc2 $vf30, 0x30(%0)\n\t"
        "qmfc2.ni $31, $vf3\n\t"
        ".set reorder"
        : "+r"(d), "+r"(a), "+r"(b), "+r"(t)
        :
        : "$f12", "memory");
}

void mat_rot_trans_xyz_002BDCD0(u8 *d, u8 *a, u8 *b, u8 *t) {
    __asm__ volatile(
        ".set noreorder\n\t"
        "qmtc2.ni $31, $vf3\n\t"
        "qmtc2.ni %0, $vf4\n\t"
        "qmtc2.ni %1, $vf5\n\t"
        "qmtc2.ni %2, $vf6\n\t"
        "lqc2 $vf7, 0x0(%3)\n\t"
        "qmfc2.ni %2, $vf6\n\t"
        "qmfc2.ni %1, $vf5\n\t"
        "qmfc2.ni %0, $vf4\n\t"
        "jal func_002BD6D8\n\t"
        "lwc1 $f12, 0x0(%2)\n\t"
        "qmfc2.ni %2, $vf6\n\t"
        "qmfc2.ni %1, $vf4\n\t"
        "qmfc2.ni %0, $vf4\n\t"
        "jal func_002BD7C0\n\t"
        "lwc1 $f12, 0x4(%2)\n\t"
        "qmfc2.ni %2, $vf6\n\t"
        "qmfc2.ni %1, $vf4\n\t"
        "qmfc2.ni %0, $vf4\n\t"
        "jal func_002BD8B8\n\t"
        "lwc1 $f12, 0x8(%2)\n\t"
        "qmfc2.ni %0, $vf4\n\t"
        "lqc2 $vf30, 0x30(%0)\n\t"
        "lq %1, 0x0(%0)\n\t"
        "lq %2, 0x10(%0)\n\t"
        "lq %3, 0x20(%0)\n\t"
        ".word 0x4BC7F7A8\n\t" /* vadd.xyz $vf30, $vf30, $vf7 */
        "sq %1, 0x0(%0)\n\t"
        "sq %2, 0x10(%0)\n\t"
        "sq %3, 0x20(%0)\n\t"
        "sqc2 $vf30, 0x30(%0)\n\t"
        "qmfc2.ni $31, $vf3\n\t"
        ".set reorder"
        : "+r"(d), "+r"(a), "+r"(b), "+r"(t)
        :
        : "$f12", "memory");
}

extern void mat_rot_trans_zxy_002BDAB0(u8 *, u8 *, u8 *, u8 *);
extern void mat_rot_trans_yzx_002BDB38(u8 *, u8 *, u8 *, u8 *);
extern void mat_rot_trans_yxz_002BDBC0(u8 *, u8 *, u8 *, u8 *);
extern void mat_rot_trans_xzy_002BDC48(u8 *, u8 *, u8 *, u8 *);
extern void mat_rot_trans_xyz_002BDCD0(u8 *, u8 *, u8 *, u8 *);
void mat_rot_trans_by_order_002BDD58(u8 *a, u8 *b, u8 *c, u8 *d, s32 i) {
    switch (i) {
    case 0: mat_rot_trans_zyx_002BDA28(a, b, c, d); break;
    case 1: mat_rot_trans_zxy_002BDAB0(a, b, c, d); break;
    case 2: mat_rot_trans_yzx_002BDB38(a, b, c, d); break;
    case 3: mat_rot_trans_yxz_002BDBC0(a, b, c, d); break;
    case 4: mat_rot_trans_xzy_002BDC48(a, b, c, d); break;
    case 5: mat_rot_trans_xyz_002BDCD0(a, b, c, d); break;
    }
}

void mat_mul_002BDDB8(void *d, void *a, void *b) {
    VU0_MUL_MATRIX(d, a, b);
}

void mat_mul_rot_keep_trans_b_002BDE30(u8 *d, u8 *a, u8 *b) {
    __asm__ volatile("lqc2 $vf28, 0x0(%1)\n\tlqc2 $vf29, 0x10(%1)\n\tlqc2 $vf30, 0x20(%1)\n\tlqc2 $vf24, 0x0(%2)\n\tlqc2 $vf25, 0x10(%2)\n\tlqc2 $vf26, 0x20(%2)\n\tlqc2 $vf27, 0x30(%2)\n\t"
        ".word 0x4BF8E1BC\n\t.word 0x4BF8E8BD\n\t.word 0x4BF8F60A\n\t.word 0x4BF9E1BC\n\t.word 0x4BF9E8BD\n\t.word 0x4BF9F64A\n\t.word 0x4BFAE1BC\n\t.word 0x4BFAE8BD\n\t.word 0x4BFAF68A\n\t"
        "sqc2 $vf24, 0x0(%0)\n\tsqc2 $vf25, 0x10(%0)\n\tsqc2 $vf26, 0x20(%0)\n\tsqc2 $vf27, 0x30(%0)" : : "r"(d), "r"(a), "r"(b) : "memory");
}

typedef int q128 __attribute__((mode(TI)));

void mat_mul_rot_keep_trans_a_002BDE88(void *d, void *a, void *b) {
    __asm__ __volatile__(
        "lqc2 $vf28, 0x0(%1)\n"
        "lqc2 $vf29, 0x10(%1)\n"
        "lqc2 $vf30, 0x20(%1)\n"
        "lqc2 $vf31, 0x30(%1)\n"
        "lqc2 $vf24, 0x0(%2)\n"
        "lqc2 $vf25, 0x10(%2)\n"
        "lqc2 $vf26, 0x20(%2)\n"
        ".word 0x4BF8E1BC\n.word 0x4BF8E8BD\n.word 0x4BF8F60A\n"
        ".word 0x4BF9E1BC\n.word 0x4BF9E8BD\n.word 0x4BF9F64A\n"
        ".word 0x4BFAE1BC\n.word 0x4BFAE8BD\n.word 0x4BFAF68A\n"
        "sqc2 $vf24, 0x0(%0)\n"
        "sqc2 $vf25, 0x10(%0)\n"
        "sqc2 $vf26, 0x20(%0)\n"
        "sqc2 $vf31, 0x30(%0)"
        : : "r"(d), "r"(a), "r"(b) : "memory");
}

void mat_identity_002BDEE0(void *m) {
    s32 one = 0x3F800000;
    __asm__ volatile ("sq $0, 0x0(%0)\n\tsq $0, 0x10(%0)\n\tsq $0, 0x20(%0)\n\tsq $0, 0x30(%0)" : : "r" (m) : "memory");
    ((s32 *)m)[5] = one;
    ((s32 *)m)[10] = one;
    ((s32 *)m)[15] = one;
    ((s32 *)m)[0] = one;
}

typedef struct { u128 q[4]; } M2BD;

void mat_scale_uniform_002BDF08(u8 *m, f32 s) {
    s32 one = 0x3F800000;
    __asm__ volatile("sq $0, 0x0(%1)\n\tsq $0, 0x10(%1)\n\tsq $0, 0x20(%1)\n\tsq $0, 0x30(%1)" : "=m"(*(M2BD *)m) : "r"(m));
    ((f32 *)m)[5] = s;
    ((f32 *)m)[10] = s;
    ((s32 *)m)[15] = one;
    ((f32 *)m)[0] = s;
    /* steering: keeps `one` live so the 0x3C store is not hoisted */
    __asm__("" : : "r"(one));
}

void mat_scale_vec_002BDF30(u8 *m, u8 *v) {
    s32 one = 0x3F800000;
    /* hand-written quadword clear of the matrix with the diagonal loaded from v */
    __asm__ volatile("lw $8, 0x0(%1)\n\tlw $9, 0x4(%1)\n\tlw $10, 0x8(%1)\n\tsq $0, 0x0(%0)\n\tsq $0, 0x10(%0)\n\tsq $0, 0x20(%0)\n\tsq $0, 0x30(%0)\n\tsw $8, 0x0(%0)\n\tsw $9, 0x14(%0)\n\tsw $10, 0x28(%0)" : : "r"(m), "r"(v) : "$8", "$9", "$10", "memory");
    ((s32 *)m)[15] = one;
}

void mat_copy_002BDF68(s32 d, s32 s) {
    u128 a, b, c, e;
    b = ((u128 *)s)[1];
    c = ((u128 *)s)[2];
    e = ((u128 *)s)[3];
    a = ((u128 *)s)[0];
    ((u128 *)d)[1] = b;
    ((u128 *)d)[2] = c;
    ((u128 *)d)[3] = e;
    ((u128 *)d)[0] = a;
}

void mat_apply_rot_vec_002BDF90(void *d, void *m, void *v) {
    __asm__ volatile("lqc2 $vf27, 0x0(%2)\n\tlqc2 $vf28, 0x0(%1)\n\tlqc2 $vf29, 0x10(%1)\n\tlqc2 $vf30, 0x20(%1)\n\t.word 0x4BFBE1BC\n\t.word 0x4BFBE8BD\n\t.word 0x4BFBF68A\n\tsqc2 $vf26, 0x0(%0)" : : "r"(d), "r"(m), "r"(v) : "memory");
}

void mat_apply_vec_002BDFB8(s32 d, void *m, s32 v) {
    __asm__ volatile("lqc2 $vf27, 0x0(%2)\n\tlqc2 $vf28, 0x0(%1)\n\tlqc2 $vf29, 0x10(%1)\n\tlqc2 $vf30, 0x20(%1)\n\tlqc2 $vf31, 0x30(%1)\n\t"
        ".word 0x4BFBE1BC /* vmulax.xyzw ACC, $vf28, $vf27x */\n\t.word 0x4BFBE8BD /* vmadday.xyzw ACC, $vf29, $vf27y */\n\t.word 0x4BFBF0BE /* vmaddaz.xyzw ACC, $vf30, $vf27z */\n\t.word 0x4BE0FE8B /* vmaddw.xyzw $vf26, $vf31, $vf0w */\n\tsqc2 $vf26, 0x0(%0)"
        : : "r"(d), "r"(m), "r"(v) : "memory");
}

typedef int q128_002BDFE8 __attribute__((mode(TI)));

void mat_project_to_gs_002BDFE8(void *d, void *m, void *v) {
    __asm__ __volatile__(
        "lqc2 $vf27, 0x0(%2)\n"
        "lqc2 $vf28, 0x0(%1)\n"
        "lqc2 $vf29, 0x10(%1)\n"
        "lqc2 $vf30, 0x20(%1)\n"
        "lqc2 $vf31, 0x30(%1)\n"
        ".word 0x4BFBE1BC\n.word 0x4BFBE8BD\n.word 0x4BFBF0BE\n.word 0x4BE0FE8B\n"
        ".word 0x4BFA03BC\n"
        "vwaitq\n"
        ".word 0x4BC0D69C\n.word 0x4BFBD17D\n"
        "sqc2 $vf27, 0x0(%0)"
        : : "r"(d), "r"(m), "r"(v) : "memory");
}

void mat_project_to_gs_xyzw_002BE028(void *d, void *m, void *v) {
    __asm__ volatile("lqc2 $vf27, 0x0(%2)\n\tlqc2 $vf28, 0x0(%1)\n\tlqc2 $vf29, 0x10(%1)\n\tlqc2 $vf30, 0x20(%1)\n\tlqc2 $vf31, 0x30(%1)\n\t.word 0x4BFBE1BC\n\t.word 0x4BFBE8BD\n\t.word 0x4BFBF0BE\n\t.word 0x4BE0FE8B\n\t.word 0x4BFA03BC\n\tvwaitq\n\t.word 0x4BC0D69C\n\t.word 0x4A20069C\n\t.word 0x4BDAD17D\n\tsqc2 $vf26, 0x0(%0)" : : "r"(d), "r"(m), "r"(v) : "memory");
}

void vec3_rotate_y_002BF050();
/* .word: vmulax.xyzw ACC, $vf28, $vf27x; vmadday.xyzw ACC, $vf29, $vf27y; vmaddaz.xyzw ACC, $vf30, $vf27z; vmaddw.xyzw $vf26, $vf31, $vf0w; vdiv Q, $vf0w, $vf26w; vmulq.xyz $vf26, $vf26, Q; vmulq.w $vf26, $vf0, Q */
void mat_project_float_002BE068(void *d, void *m, void *v) {
    __asm__ __volatile__("lqc2 $vf27, 0x0(%2)\n\tlqc2 $vf28, 0x0(%1)\n\tlqc2 $vf29, 0x10(%1)\n\tlqc2 $vf30, 0x20(%1)\n\tlqc2 $vf31, 0x30(%1)\n\t.word 0x4BFBE1BC\n\t.word 0x4BFBE8BD\n\t.word 0x4BFBF0BE\n\t.word 0x4BE0FE8B\n\t.word 0x4BFA03BC\n\tvwaitq\n\t.word 0x4BC0D69C\n\t.word 0x4A20069C\n\tsqc2 $vf26, 0x0(%0)" : : "r"(d), "r"(m), "r"(v) : "memory");
}

void mat_normalize_3x3_002BE0A8(s32 d, s32 s) {
    __asm__ volatile(
        "lqc2 $vf31, 0x0(%1)\n\t"
        ".word 0x4BDFFF2A # vmul.xyz $vf28, $vf31, $vf31\n\t"
        ".word 0x4B1CE701 # vaddy.x $vf28, $vf28, $vf28y\n\t"
        ".word 0x4B1CE702 # vaddz.x $vf28, $vf28, $vf28z\n\t"
        ".word 0x4A1C03BD # vsqrt Q, $vf28x\n\t"
        "vwaitq\n\t"
        ".word 0x4B000720 # vaddq.x $vf28, $vf0, Q\n\t"
        ".word 0x4A7C03BC # vdiv Q, $vf0w, $vf28x\n\t"
        "vwaitq\n\t"
        ".word 0x4BC0FFDC # vmulq.xyz $vf31, $vf31, Q\n\t"
        "sqc2 $vf31, 0x0(%0)\n\t"
        "lqc2 $vf31, 0x10(%1)\n\t"
        ".word 0x4BDFFF2A # vmul.xyz $vf28, $vf31, $vf31\n\t"
        ".word 0x4B1CE701 # vaddy.x $vf28, $vf28, $vf28y\n\t"
        ".word 0x4B1CE702 # vaddz.x $vf28, $vf28, $vf28z\n\t"
        ".word 0x4A1C03BD # vsqrt Q, $vf28x\n\t"
        "vwaitq\n\t"
        ".word 0x4B000720 # vaddq.x $vf28, $vf0, Q\n\t"
        ".word 0x4A7C03BC # vdiv Q, $vf0w, $vf28x\n\t"
        "vwaitq\n\t"
        ".word 0x4BC0FFDC # vmulq.xyz $vf31, $vf31, Q\n\t"
        "sqc2 $vf31, 0x10(%0)\n\t"
        "lqc2 $vf31, 0x20(%1)\n\t"
        ".word 0x4BDFFF2A # vmul.xyz $vf28, $vf31, $vf31\n\t"
        ".word 0x4B1CE701 # vaddy.x $vf28, $vf28, $vf28y\n\t"
        ".word 0x4B1CE702 # vaddz.x $vf28, $vf28, $vf28z\n\t"
        ".word 0x4A1C03BD # vsqrt Q, $vf28x\n\t"
        "vwaitq\n\t"
        ".word 0x4B000720 # vaddq.x $vf28, $vf0, Q\n\t"
        ".word 0x4A7C03BC # vdiv Q, $vf0w, $vf28x\n\t"
        "vwaitq\n\t"
        ".word 0x4BC0FFDC # vmulq.xyz $vf31, $vf31, Q\n\t"
        "sqc2 $vf31, 0x20(%0)"
        : : "r"(d), "r"(s) : "memory");
}

extern void mat_rot_trans_yxz_002BDBC0(u8 *, u8 *, u8 *, u8 *);
void mat_normalize_4x4_002BE130(void *d, void *s) {
    __asm__ volatile("lqc2 $vf31, 0x0(%1)\n\t"
        ".word 0x4BDFFF2A /* vmul.xyz $vf28, $vf31, $vf31 */\n\t.word 0x4B1CE701 /* vaddy.x $vf28, $vf28, $vf28y */\n\t.word 0x4B1CE702 /* vaddz.x $vf28, $vf28, $vf28z */\n\t.word 0x4A1C03BD /* vsqrt Q, $vf28x */\n\tvwaitq\n\t.word 0x4B000720 /* vaddq.x $vf28, $vf0, Q */\n\t.word 0x4A7C03BC /* vdiv Q, $vf0w, $vf28x */\n\tvwaitq\n\t.word 0x4BC0FFDC /* vmulq.xyz $vf31, $vf31, Q */\n\t"
        "sqc2 $vf31, 0x0(%0)\n\tlqc2 $vf31, 0x10(%1)\n\t"
        ".word 0x4BDFFF2A\n\t.word 0x4B1CE701\n\t.word 0x4B1CE702\n\t.word 0x4A1C03BD /* vsqrt Q, $vf28x */\n\tvwaitq\n\t.word 0x4B000720\n\t.word 0x4A7C03BC\n\tvwaitq\n\t.word 0x4BC0FFDC\n\t"
        "sqc2 $vf31, 0x10(%0)\n\tlqc2 $vf31, 0x20(%1)\n\t"
        ".word 0x4BDFFF2A\n\t.word 0x4B1CE701\n\t.word 0x4B1CE702\n\t.word 0x4A1C03BD /* vsqrt Q, $vf28x */\n\tvwaitq\n\t.word 0x4B000720\n\t.word 0x4A7C03BC\n\tvwaitq\n\t.word 0x4BC0FFDC\n\t"
        "sqc2 $vf31, 0x20(%0)\n\tlqc2 $vf31, 0x30(%1)\n\tsqc2 $vf31, 0x30(%0)"
        : : "r"(d), "r"(s) : "memory");
}

typedef int q128_002BE1C0 __attribute__((mode(TI)));

static inline void Vu0Scale_002BE1C0(f32 *v, u32 k) {
    __asm__ __volatile__(
        "lqc2 $vf31, 0x0(%0)\n"
        "qmtc2.ni %1, $vf30\n"
        ".word 0x4BDEFFD8\n"
        "sqc2 $vf31, 0x0(%0)\n"
        : : "r"(v), "r"(k) : "memory");
}

void vec3_scale_002BE1C0(u8 *d, f32 t, u8 *s) {
    u64 v;
    s32 x;
    __asm__ __volatile__(
        "lqc2 $vf30, 0x0(%1)\n"
        ".set noreorder\n"
        "mfc1 $3, %2\n"
        "qmtc2.ni $3, $vf31\n"
        ".set reorder\n"
        ".word 0x4BDFF798\n"
        "qmfc2.ni %0, $vf30"
        : "=&r"(v) : "r"(s), "f"(t) : "$3");
    *(u64 *)d = v;
    __asm__ volatile ("pexew %0, %1" : "=r"(x) : "r"(v));
    *(s32 *)(d + 8) = x;
}

typedef int q128_002BE1E8 __attribute__((mode(TI)));

static inline void Vu0Scale_002BE1E8(f32 *v, u32 k) {
    __asm__ __volatile__(
        "lqc2 $vf31, 0x0(%0)\n"
        "qmtc2.ni %1, $vf30\n"
        ".word 0x4BDEFFD8\n"
        "sqc2 $vf31, 0x0(%0)\n"
        : : "r"(v), "r"(k) : "memory");
}

void vec4_scale_002BE1E8(void *d, void *s, f32 t) {
    __asm__ __volatile__(
        "lqc2 $vf30, 0x0(%1)\n"
        ".set noreorder\n"
        "mfc1 $3, %2\n"
        "qmtc2.ni $3, $vf31\n"
        ".set reorder\n"
        ".word 0x4BFFF798\n"
        "sqc2 $vf30, 0x0(%0)\n"
        : : "r"(d), "r"(s), "f"(t) : "$3", "memory");
}

void spl_calc_second_derivs_002BE200(f32 *y2, f32 *x, f32 *y, s32 n) {
    s32 m = (n + 3) & 0xFC;
    s32 size = m * 8;
    f32 *h = (f32 *)op_spr_alloc(size);
    f32 *d = h + m;
    s32 i;
    f32 t;

    y2[0] = 0.0f;
    y2[n - 1] = 0.0f;
    for (i = 0; i < n - 1; i++) {
        h[i] = x[i + 1] - x[i];
        if (h[i] != 0.0f) {
            d[i + 1] = (y[i + 1] - y[i]) / h[i];
        } else {
            d[i + 1] = 0.0f;
        }
    }
    y2[1] = d[2] - d[1] - h[0] * y2[0];
    d[1] = 2.0f * (x[2] - x[0]);
    for (i = 1; i < n - 2; i++) {
        t = h[i] / d[i];
        y2[i + 1] = d[i + 2] - d[i + 1] - y2[i] * t;
        d[i + 1] = 2.0f * (x[i + 2] - x[i]) - h[i] * t;
    }
    y2[n - 2] -= h[n - 2] * y2[n - 1];
    for (i = n - 2; i > 0; i--) {
        if (h[i] == 0.0f) {
            y2[i] = 0.0f;
        } else {
            y2[i] = (y2[i] - h[i] * y2[i + 1]) / d[i];
        }
    }
    op_spr_free(size);
}

void spl_calc_second_derivs_002BE200(f32 *, f32 *, f32 *, s32);

void spl_setup_3d_002BE460(u8 *a, u8 *b, s32 n) {
    s32 size;
    f32 *c1;
    f32 *c2;
    f32 *c3;
    f32 *t = (f32 *)a;
    f32 *tmp;
    f32 *src;
    f32 *dst;
    s32 i;

    c1 = t + n;
    size = ((n + 3) & 0xFC) << 2;
    c2 = c1 + n;
    c3 = c2 + n;
    tmp = (f32 *)op_spr_alloc(size);
    t[0] = 0.0f;
    src = (f32 *)b;
    for (i = 1; i < n; i++) {
        f32 dx = src[4] - src[0];
        f32 dy = src[5] - src[1];
        f32 dz = src[6] - src[2];
        t[i] = t[i - 1] + sqrt(dx * dx + dy * dy + dz * dz);
        src += 4;
    }
    if (t[n - 1] != 0.0f) {
        for (i = 1; i < n; i++) {
            c3[i] = t[i];
            t[i] = t[i] / t[n - 1];
        }
    } else {
        for (i = 1; i < n; i++) {
            t[i] = 0.0f;
        }
    }
    src = (f32 *)b;
    dst = tmp;
    for (i = 0; i < n; i++) {
        *dst++ = *src;
        src += 4;
    }
    spl_calc_second_derivs_002BE200(c1, t, tmp, n);
    src = (f32 *)b;
    src++;
    dst = tmp;
    for (i = 0; i < n; i++) {
        *dst++ = *src;
        src += 4;
    }
    spl_calc_second_derivs_002BE200(c2, t, tmp, n);
    src = (f32 *)b;
    src++;
    src++;
    dst = tmp;
    for (i = 0; i < n; i++) {
        *dst++ = *src;
        src += 4;
    }
    spl_calc_second_derivs_002BE200(c3, t, tmp, n);
    op_spr_free(size);
}

f32 spl_eval_002BE718(f32 *y, f32 *x, f32 *z, s32 n, f32 t) {
    s32 lo;
    s32 mid;
    f32 h;

    if (n == 1) {
        return y[0];
    }
    if (n == 2) {
        h = y[1] - y[0];
        return y[0] + h * t;
    }
    n--;
    lo = 0;
    while (lo < n) {
        mid = (lo + n) / 2;
        if (x[mid] < t) {
            lo = mid + 1;
        } else {
            n = mid;
        }
    }
    lo -= lo > 0;
    h = x[lo + 1] - x[lo];
    t -= x[lo];
    if (h != 0.0f) {
        return (((z[lo + 1] - z[lo]) * t / h + z[lo] * 3.0f) * t + ((y[lo + 1] - y[lo]) / h - (z[lo] + z[lo] + z[lo + 1]) * h)) * t + y[lo];
    }
    return y[lo];
}

f32 spl_eval_002BE718();

static inline u8 *push_002BE840(s32 size) {
    s32 idx = D_00405174;
    u8 *p = ((u8 **)D_00588540)[idx];
    idx++;
    ((u8 **)D_00588540)[idx] = p + size;
    D_00405174 = idx;
    return p;
}

static inline void pop_002BE840(void) {
    s32 idx = D_00405174;
    idx--;
    D_00405174 = idx;
}

void spl_eval_3d_002BE840(u8 *a, f32 t, s32 b, s32 c, s32 n) {
    f32 *c0;
    f32 *c1;
    f32 *c2;
    f32 *c3;
    f32 *tmp;
    f32 *src;
    f32 *dst;
    s32 size;
    s32 i;

    c0 = (f32 *)c;
    c1 = c0 + n;
    size = ((n + 3) & 0xFC) << 2;
    c2 = c1 + n;
    c3 = c2 + n;
    tmp = (f32 *)push_002BE840(size);
    src = (f32 *)b;
    dst = tmp;
    for (i = 0; i < n; i++) {
        *dst++ = *src;
        src += 4;
    }
    ((f32 *)a)[0] = ((f32 (*)(f32, f32 *, f32 *, f32 *, s32))spl_eval_002BE718)(t, tmp, c0, c1, n);
    src = (f32 *)b;
    src++;
    dst = tmp;
    for (i = 0; i < n; i++) {
        *dst++ = *src;
        src += 4;
    }
    ((f32 *)a)[1] = ((f32 (*)(f32, f32 *, f32 *, f32 *, s32))spl_eval_002BE718)(t, tmp, c0, c2, n);
    src = (f32 *)b;
    src++;
    src++;
    dst = tmp;
    for (i = 0; i < n; i++) {
        *dst++ = *src;
        src += 4;
    }
    ((f32 *)a)[2] = ((f32 (*)(f32, f32 *, f32 *, f32 *, s32))spl_eval_002BE718)(t, tmp, c0, c3, n);
    pop_002BE840();
}

f32 array_get_f32_stride16_002BE9E8(u8 *a, s32 b, s32 c) {
    a += b * 16;
    return *(f32 *)(c * 4 + a);
}

f32 array_get_f32_002BEA00(f32 *arg0, s32 arg1, s32 arg2) {
    return arg0[arg2];
}

f32 math_tanf_002BEA10(f32 x, s32 *quadrant) {
    s32 n;
    s32 i;
    f32 z;
    f32 t;

    n = (s32)(x / 1.570796f + (0.0f <= x ? 0.5f : -0.5f));
    *quadrant = n;
    x = x - (f32)n * 1.57080078125f + (f32)n * 4.454455103380838e-06f;
    z = x * x;
    t = 0.0f;
    for (i = 19; i >= 3; i -= 2) {
        t = z / ((f32)i - t);
    }
    return x / (1.0f - t);
}

f32 math_sinf_002BEAE0(f32 x) {
    return D_00405C20[(s32)(x * 2048.0f / 3.141592025756836f) & 0xFFF];
}

f32 math_cosf_002BEB28(f32 x) {
    return D_00405C20[((s32)(x * 2048.0f / 3.141592025756836f) + 0x400) & 0xFFF];
}

f32 math_atan2f_002BEB78(f32 y, f32 x) {
    f32 t = y / x;
    f32 acc;
    f32 r;
    s32 s;
    s32 i;
    if (1.0f < t) {
        s = 1;
        t = 1.0f / t;
    } else if (t < -1.0f) {
        s = -1;
        t = 1.0f / t;
    } else {
        s = 0;
    }
    acc = 0.0f;
    for (i = 24; i > 0; i--) {
        acc = (f32)(i * i) * t * t / ((f32)(i * 2) + 1.0f + acc);
    }
    if (s > 0) {
        r = 1.570796f - t / (acc + 1.0f);
    } else if (s < 0) {
        r = -1.570796f - t / (acc + 1.0f);
    } else {
        r = t / (acc + 1.0f);
    }
    if (x < 0.0f) {
        r -= 3.141592f;
        if (0.0f <= y) r += 6.283184f;
    }
    return r;
}

typedef int q128_002BECE8 __attribute__((mode(TI)));
typedef union { f32 f[4]; s32 i[4]; q128_002BECE8 q; } Vu0Buf_002BECE8;
typedef union { Q16 s; q128_002BECE8 q; } Q16q_002BECE8;
extern s32 D_005568B4;
extern void mat_from_direction_002BEE60();

void mat_from_triangle_002BECE8(u8 *a, void *p0, void *p1, void *p2) {
    u128 v[2];
    u128 *n = &v[1];
    __asm__ __volatile__("lqc2 $vf28, 0x0(%0)\n\tlqc2 $vf29, 0x0(%1)\n\tlqc2 $vf30, 0x0(%2)" : : "r"(p0), "r"(p1), "r"(p2));
    __asm__ __volatile__("qmtc2.ni %0, $vf27" : : "r"(0x3EAAAAAB));
    __asm__ __volatile__(
        ".word 0x4BDDE7E8\n.word 0x4BDEFFE8\n.word 0x4BDBFFD8\n.word 0x4BDDE62C\n.word 0x4BDCF66C\n"
        "sqc2 $vf31, 0x0(%0)\n"
        ".word 0x4BD9C2FE\n.word 0x4BD8CEAE\n.word 0x4A3A033C\n"
        "sqc2 $vf26, 0x0(%1)"
        : : "r"(&v[0]), "r"(n) : "memory");
    ((void (*)(u8 *, void *, void *))mat_from_direction_002BEE60)(a, &v[0], n);
}

static inline void CopyQ_002BED50(u128 *d, u128 *s) { __asm__ volatile("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r"(d), "r"(s) : "$2", "memory"); }
void vec_triangle_normal_centroid_002BED50(u128 *p, u128 *n, void *a, void *b, void *c) {
    u128 v[2];
    u128 *q = &v[1];
    
    __asm__ volatile("lqc2 $vf28, 0x0(%0)\n\tlqc2 $vf29, 0x0(%1)\n\tlqc2 $vf30, 0x0(%2)" : : "r"(a), "r"(b), "r"(c));
    __asm__ volatile("qmtc2.ni %1, $vf27\n\tvadd.xyz $vf31, $vf28, $vf29\n\tvadd.xyz $vf31, $vf31, $vf30\n\tvmulx.xyz $vf31, $vf31, $vf27x\n\tvsub.xyz $vf24, $vf28, $vf29\n\tvsub.xyz $vf25, $vf30, $vf28\n\tsqc2 $vf31, 0x0(%0)\n\tvopmula.xyz $ACC, $vf24, $vf25\n\tvopmsub.xyz $vf26, $vf25, $vf24\n\tvmove.w $vf26, $vf0\n\tsqc2 $vf26, 0x0(%2)" : : "r"(&v[0]), "r"(0x3EAAAAAB), "r"(q) : "memory");
    if (p != 0) CopyQ_002BED50(p, q);
    if (n != 0) CopyQ_002BED50(n, &v[0]);
}

/* 2 differing lines */
static inline f32 Vu0Sqrt_002BEDC0(f32 s) {
    f32 r;
    __asm__ __volatile__("qmtc2.ni %1, $vf31\n\t.word 0x4A1F03BD /* vsqrt Q, $vf31x */\n\tvwaitq\n\t.word 0x4B0007E0 /* vaddq.x $vf31, $vf0, Q */\n\tqmfc2.ni %0, $vf31" : "=r"(r) : "r"(s));
    return r;
}
f32 math_distance_angle_2d_002BEDC0(u8 *out, f32 x1, f32 y1, f32 x2, f32 y2) {
    register f32 dy __asm__("$f2") = y1 - y2;
    f32 dx = x1 - x2;
    f32 r;
    if (out != 0) {
        register f32 s __asm__("$f0");
        register f32 q __asm__("$f3");
        s = dx * dx + dy * dy;
        __asm__("" : "+f"(s));
        q = Vu0Sqrt_002BEDC0(s);
        __asm__("" : "+f"(q));
        *(f32 *)out = q;
    }
    r = math_atan2f_002BEB78(dy, dx);
    return (f32)((s32)(-(r * 2048.0f / 3.14159203f) + -1024.0f) & 0xFFF);
}

extern f32 D_00405310[];
extern f32 D_00405320[];

extern f32 D_00405310[];
extern f32 D_00405320[];

/* Builds a matrix from the direction dir. The fallback axis depends on whether dir has any x or z part. */
void mat_from_direction_002BEE60(s32 out, s32 pos, f32 *dir) {
    f32 m[4][4];
    f32 tmp[4];
    register s32 n __asm__("$7");
    s32 t;
    /* n = (t != 0), pinned to $7 as in the original; the do-while keeps the saved registers in order and may
       be left over from a macro. cc1 does not produce this sequence and its padding nops, and it appears nowhere else in
       the game, so the original was probably a small inline asm block too (an inference, not proven). */
    do { t = ((s32 *)dir)[0] | ((s32 *)dir)[2]; __asm__ volatile(
        ".set noreorder\n\t"
        "beqz %1, 1f\n\t"
        "daddu %0, $0, $0\n\t"
        "nop\n\t"
        "addiu %0, %0, 1\n"
        "1:\n\t"
        "nop\n\t"
        ".set reorder"
        : "=&r"(n) : "r"(t)); } while (0);
    if (n) {
        sceVu0OuterProduct((s32)tmp, D_00405310, dir);
    } else {
        sceVu0OuterProduct((s32)tmp, D_00405320, dir);
    }
    sceVu0UnitMatrix(m);
    sceVu0Normalize((s32)m[0], (s32)tmp);
    sceVu0Normalize((s32)m[2], (s32)dir);
    sceVu0OuterProduct((s32)m[1], m[2], m[0]);
    sceVu0TransMatrix(out, (s32)m, pos);
}

void mat_look_at_points_002BEF40(u8 *d, u8 *a, u8 *b) {
    f32 v[4];
    __asm__ volatile("lui $2, 0x3F80\n\tlqc2 $vf31, 0x0(%0)\n\tlqc2 $vf30, 0x0(%1)\n\t.word 0x4BFFF7EC /* vsub.xyzw $vf31, $vf30, $vf31 */\n\tsqc2 $vf31, 0x0(%2)\n\tsw $2, 0xC(%2)" : : "r"(a), "r"(b), "r"(v) : "$2", "memory");
    mat_from_direction_002BEE60(d, a, v);
}

s32 angle_in_range_002BEF78(f32 x, f32 y, f32 z) {
    s32 a = x;
    s32 lo = y;
    s32 hi = z;
    lo &= 0xFFF;
    hi &= 0xFFF;
    a &= 0xFFF;
    if (hi < lo) {
        if (lo <= a || a <= hi) return 1;
        return 0;
    }
    if (lo <= a && a <= hi) return 1;
    return 0;
}

typedef int q128_002BEFE8 __attribute__((mode(TI)));

void vec_lerp_002BEFE8(u8 *d, u8 *a, u8 *b, f32 t) {
    s32 bits;
    __asm__ __volatile__(
        ".set noreorder\n"
        "mfc1 %0, %4\n"
        "qmtc2.ni %0, $vf31\n"
        ".set reorder\n"
        "lqc2 $vf30, 0x0(%1)\n"
        "lqc2 $vf29, 0x0(%2)\n"
        "lqc2 $vf28, 0x0(%3)\n"
        ".word 0x4BDDE6EC\n.word 0x4BDFDED8\n.word 0x4BDDDEE8\n"
        "sqc2 $vf27, 0x0(%1)"
        : "=&r"(bits) : "r"(d), "r"(a), "r"(b), "f"(t) : "memory");
}

f32 vec3_distance_002BF010(u8 *a, u8 *b) {
    s32 r;
    f32 f;

    __asm__ volatile(
        "qmtc2.ni %1, $vf30\n"
        "qmtc2.ni %2, $vf31\n"
        "vsub.xyz $vf31, $vf31, $vf30\n"
        "vmul.xyz $vf31, $vf31, $vf31\n"
        "vaddy.x $vf31, $vf31, $vf31y\n"
        "vaddz.x $vf31, $vf31, $vf31z\n"
        ".word 0x4A1F03BD /* vsqrt Q, $vf31x */\n"
        "vwaitq\n"
        ".word 0x4B0007E0 /* vaddq.x $vf31, $vf0, Q */\n"
        "qmfc2.ni %0, $vf31"
        : "=r"(r) : "r"(*(u128 *)a), "r"(*(u128 *)b));
    *(s32 *)&f = r;
    return f;
}

void mat_rotate_y_002BD7C0();

static inline void Unit_002BF050(f32 *m) {
    __asm__ volatile("lui $2, 0x3F80\n\tsq $0, 0x0(%0)\n\tsq $0, 0x10(%0)\n\tsq $0, 0x20(%0)\n\tsq $0, 0x30(%0)\n\tsw $2, 0x0(%0)\n\tsw $2, 0x14(%0)\n\tsw $2, 0x28(%0)\n\tsw $2, 0x3C(%0)" : : "r"(m) : "$2", "memory");
}

void vec3_rotate_y_002BF050(s32 a, s32 b) {
    f32 m[16] __attribute__((aligned(16)));

    Unit_002BF050(m);
    ((void (*)(f32 *, f32 *))mat_rotate_y_002BD7C0)(m, m);
    mat_apply_vec_002BDFB8(a, m, b);
}

void vec3_rotate_y_about_002BF0C0(u8 *a, u8 *b, u8 *c) {
    u128 buf[3];
    u128 *s = &buf[1];
    __asm__ volatile ("sqc2 $vf30, 0x0(%0)" : : "r" (s) : "memory");
    __asm__ volatile ("sqc2 $vf31, 0x10(%0)" : : "r" (s) : "memory");
    __asm__ volatile ("lqc2 $vf30, 0x0(%0)\n\tlqc2 $vf31, 0x0(%1)\n\t.word 0x4B5FF7EC" : : "r" (b), "r" (c) : "memory");
    __asm__ volatile ("sqc2 $vf31, %0" : "=m" (buf[0]));
    vec3_rotate_y_002BF050(buf, buf);
    __asm__ volatile ("lqc2 $vf30, 0x0(%0)\n\tlqc2 $vf31, %1\n\t.word 0x4B5FF7A8" : : "r" (b), "m" (buf[0]), "r" (c) : "memory");
    __asm__ volatile ("sqc2 $vf30, 0x0(%0)" : : "r" (a) : "memory");
    __asm__ volatile ("lqc2 $vf31, 0x10(%0)" : : "r" (s) : "memory");
    __asm__ volatile ("lqc2 $vf30, 0x0(%0)" : : "r" (s) : "memory");
}

void vec3_point_on_circle_xz_002BF140(u8 *o, u8 *i, f32 r, f32 dy, f32 ang) {
    f32 *out = (f32 *)o;
    f32 *in = (f32 *)i;
    s32 a = (s32)ang;
    f32 c;
    a &= 0xFFF;
    c = D_00405C20[a];
    out[0] = c * r + in[0];
    a = (a + 0x400) & 0xFFF;
    c = D_00405C20[a];
    out[2] = c * r + in[2];
    out[1] = in[1] + dy;
}

s32 geom_intersect_line_circle_002BF570(f32 *, f32 *, f32, f32, f32, f32, f32, f32, f32);

static inline void zero_002BF1A8(u128 *p) {
    __asm__ volatile("sq $0, 0(%0)" : : "r"(p) : "memory");
}

s32 geom_intersect_segment_arc_002BF1A8(f32 *out0, f32 *out1, f32 x0, f32 y0, f32 r, f32 x1, f32 y1, f32 x2, f32 y2) {
    u128 v[3];
    f32 ha[8];
    f32 hb[4];
    f32 d[4];
    f32 a0, a1, a2;
    s32 n;
    u128 *p;
    n = geom_intersect_line_circle_002BF570(ha, hb, x0, y0, r, x1, y1, x2, y2);
    p = &v[1];
    zero_002BF1A8(p);
    zero_002BF1A8(&v[2]);
    ((f32 *)&v[1])[0] = ha[0];
    ((f32 *)&v[1])[2] = hb[0];
    ((f32 *)&v[2])[0] = ha[1];
    ((f32 *)&v[2])[2] = hb[1];
    if (n == 0) return 0;
    if (n == 1) {
        __asm__ volatile("lq $2, 0(%1)\n\tsq $2, 0(%0)" : : "r"(out0), "r"(p) : "$2", "memory");
        return 1;
    }
    a0 = ((f32 (*)(f32, f32, f32, f32, f32 *))math_distance_angle_2d_002BEDC0)(x1, y1, x2, y2, &d[0]);
    a1 = ((f32 (*)(f32, f32, f32, f32, f32 *))math_distance_angle_2d_002BEDC0)(x1, y1, ((f32 *)&v[1])[0], ((f32 *)&v[1])[2], &d[1]);
    a2 = ((f32 (*)(f32, f32, f32, f32, f32 *))math_distance_angle_2d_002BEDC0)(x1, y1, ((f32 *)&v[2])[0], ((f32 *)&v[2])[2], &d[2]);
    if (d[2] < d[1]) {
        u128 tv;
        f32 ta, td;
        tv = v[1];
        v[1] = v[2];
        v[2] = tv;
        ta = a1;
        a1 = a2;
        a2 = ta;
        td = d[1];
        d[1] = d[2];
        d[2] = td;
    }
    if (d[0] < d[1]) return 0;
    if (d[0] < d[2]) {
        if (angle_in_range_002BEF78(a1, a0 - 128.0f, a0 + 128.0f)) {
            out0[0] = ((f32 *)&v[1])[0];
            out0[2] = ((f32 *)&v[1])[2];
            return 1;
        }
    } else {
        if (angle_in_range_002BEF78(a1, a0 - 128.0f, a0 + 128.0f)) {
            if (angle_in_range_002BEF78(a2, a0 - 128.0f, a0 + 128.0f)) {
                out0[0] = ((f32 *)&v[1])[0];
                out0[2] = ((f32 *)&v[1])[2];
                out1[0] = ((f32 *)&v[2])[0];
                out1[2] = ((f32 *)&v[2])[2];
                return 2;
            }
            out0[0] = ((f32 *)&v[1])[0];
            out0[2] = ((f32 *)&v[1])[2];
            return 1;
        }
        if (angle_in_range_002BEF78(a2, a0 - 128.0f, a0 + 128.0f)) {
            out0[0] = ((f32 *)&v[2])[0];
            out0[2] = ((f32 *)&v[2])[2];
            return 1;
        }
    }
    return 0;
}

f32 math_angle_of_segment_002BF3E0(f32 x0, f32 y0, f32 x1, f32 y1) {
    f32 dx = x1 - x0;
    f32 dy = y1 - y0;
    f32 t, r;
    s32 q;
    if (dx >= 0.0f) {
        if (dy >= 0.0f) {
            q = 0;
        } else {
            t = dx;
            q = 3;
            dx = -dy;
            dy = t;
        }
    } else if (dy >= 0.0f) {
        t = dx;
        q = 1;
        dx = dy;
        dy = -t;
    } else {
        dx = -dx;
        q = 2;
        dy = -dy;
    }
    if (dx < dy) {
        r = 1.570796012878418f - math_atan2f_002BEB78(dx, dy);
    } else {
        r = math_atan2f_002BEB78(dy, dx);
    }
    return r + q * 1.570796012878418f;
}

void vec2_rotate_about_002BF4B8(f32 *outX, f32 *outY, f32 cx, f32 cy, f32 angle, f32 x, f32 y) {
    f32 s;
    f32 c;

    angle = -angle;
    s = math_cosf_002BEB28(angle);
    c = math_sinf_002BEAE0(angle);
    x -= cx;
    y -= cy;
    *outX = x * s + y * c + cx;
    *outY = -x * c + y * s + cy;
}

void vec2_rotate_about_002BF4B8(f32 *, f32 *, f32, f32, f32, f32, f32);
static inline f32 sqrt_002BF570(f32 x) {
    f32 r; /* the original lists its output register as an input, so r is live from the function start */
    __asm__ volatile("mfc1 $2, %1\n\tqmtc2.ni $2, $vf31\n\t.word 0x4A1F03BD /* vsqrt Q, $vf31x */\n\tvwaitq\n\t.word 0x4B0007E0 /* vaddq.x $vf31, $vf0, Q */\n\tqmfc2.ni $2, $vf31\n\tmtc1 $2,%0" : : "f"(r), "f"(x) : "$2");
    return r;
}
static inline f32 abs_002BF570(f32 x) {
    if (x < 0.0f) x = -x;
    return x;
}
s32 geom_intersect_line_circle_002BF570(f32 *ha, f32 *hb, f32 x0, f32 y0, f32 r, f32 x1, f32 y1, f32 x2, f32 y2) {
    f32 v[2];
    f32 ang, s;
    f32 z = 0.0f;
    ang = math_angle_of_segment_002BF3E0(x1, y1, x2, y2);
    ((void (*)(f32, f32, f32, f32, f32, f32 *, f32 *))vec2_rotate_about_002BF4B8)(z, z, -ang, x0 - x1, y0 - y1, &v[0], &v[1]);
    if (r < abs_002BF570(v[1])) return 0;
    s = sqrt_002BF570(r * r - v[1] * v[1]);
    ((void (*)(f32, f32, f32, f32, f32, f32 *, f32 *))vec2_rotate_about_002BF4B8)(x0, y0, ang, x0 + s, y0 - v[1], ha, hb);
    if (s == z) return 1;
    ((void (*)(f32, f32, f32, f32, f32, f32 *, f32 *))vec2_rotate_about_002BF4B8)(x0, y0, ang, x0 - s, y0 - v[1], ha + 1, hb + 1);
    return 2;
}

static inline f32 func_002BF6D8_sqrt(f32 x) {
    f32 r;
    __asm__ volatile("mfc1 $2, %1\n\tqmtc2.ni $2, $vf31\n\t.word 0x4A1F03BD /* vsqrt Q, $vf31x */\n\tvwaitq\n\t.word 0x4B0007E0 /* vaddq.x $vf31, $vf0, Q */\n\tqmfc2.ni $2, $vf31\n\tmtc1 $2,%0" : "=f"(r) : "f"(x) : "$2", "$f20", "$f21", "$f22", "$f23"); /* the $f20-$f23 clobbers are steering only (they keep the original register order) */
    return r;
}
static inline f32 abs_002BF6D8(f32 x) {
    if (x < 0.0f) x = -x;
    return x;
}
s32 geom_intersect_line_sphere_002BF6D8(f32 *a, f32 *b, f32 *c, f32 *out1, f32 *out2, f32 radius) {
    f32 d[3];
    f32 ex, ey, ez;
    f32 k, l, disc, t1, t2;

    d[0] = b[0] - a[0];
    d[1] = b[1] - a[1];
    d[2] = b[2] - a[2];
    ex = a[0] - c[0];
    ey = a[1] - c[1];
    ez = a[2] - c[2];
    if (d[0] == 0.0f && d[1] == 0.0f && d[2] == 0.0f) {
        return 0;
    }
    ((void (*)(f32 *, f32 *))sceVu0Normalize)(d, d);
    k = d[0] * ex + d[1] * ey + d[2] * ez;
    l = ex * ex + ey * ey + ez * ez - radius * radius;
    disc = k * k - l;
    if (disc < 0.0f) {
        return 0;
    }
    if (disc == 0.0f) {
        k = -k;
        out1[0] = a[0] + k * d[0];
        out1[1] = a[1] + k * d[1];
        out1[2] = a[2] + k * d[2];
        return 1;
    }
    { f32 nk; f32 a1; f32 a2; f32 n2;
    register f32 s1 __asm__("$f24"); /* s1/s2 pinned only to reproduce the original registers */
    register f32 s2 __asm__("$f25");
s1 = func_002BF6D8_sqrt(disc);
t1 = -k + s1;
s2 = func_002BF6D8_sqrt(disc);
t2 = -k - s2;
a1 = abs_002BF6D8(t1);
a2 = abs_002BF6D8(t2);
    if (a2 < a1) t1 = t2;
    }
    out1[0] = a[0] + t1 * d[0];
    out1[1] = a[1] + t1 * d[1];
    out1[2] = a[2] + t1 * d[2];
    out2[0] = a[0] + t2 * d[0];
    out2[1] = a[1] + t2 * d[1];
    out2[2] = a[2] + t2 * d[2];
    return 2;
}

static inline double fabs_2BF948(double x) {
    double z = 0.0;

    if (x < z) {
        x = z - x;
    }
    return x;
}

s32 math_solve_linear3_002BF948(f32 a, f32 b, f32 c, f32 d, f32 e, f32 f, f32 g, f32 h, f32 i, f32 j, f32 k, f32 l, f32 *t) {
    f32 det;

    det = -a * f * k - c * e * j + b * e * k + a * g * j + c * f * i - b * g * i;
    if (fabs_2BF948(det) > 1e-7) {
        det = 1.0f / det;
        t[0] = (-d * g * j - c * f * l + b * g * l + d * f * k + c * j * h - b * k * h) * det;
        return 1;
    }
    return 0;
}

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4_2BFAF8;

s32 geom_point_in_triangle_002BFAF8(Vec4_2BFAF8 *p, Vec4_2BFAF8 *a, Vec4_2BFAF8 *b, Vec4_2BFAF8 *c) {
    Vec4_2BFAF8 n;
    Vec4_2BFAF8 sum;
    Vec4_2BFAF8 e[3];
    s32 i;
    s32 count;

    e[0].x = a->x - p->x;
    e[0].y = a->y - p->y;
    e[0].z = a->z - p->z;
    e[1].x = b->x - p->x;
    e[1].y = b->y - p->y;
    e[1].z = b->z - p->z;
    e[2].x = c->x - p->x;
    e[2].y = c->y - p->y;
    e[2].z = c->z - p->z;
    sum.x = sum.y = sum.z = 0.0f;
    count = 3;
    for (i = 0; i < 3; i++) {
        n.x = ((Vec4_2BFAF8 *)((u8 *)e + ((i) << 4)))->y * ((Vec4_2BFAF8 *)((u8 *)e + (((i + 1) % count) << 4)))->z - ((Vec4_2BFAF8 *)((u8 *)e + ((i) << 4)))->z * ((Vec4_2BFAF8 *)((u8 *)e + (((i + 1) % count) << 4)))->y;
        n.y = ((Vec4_2BFAF8 *)((u8 *)e + ((i) << 4)))->z * ((Vec4_2BFAF8 *)((u8 *)e + (((i + 1) % count) << 4)))->x - ((Vec4_2BFAF8 *)((u8 *)e + ((i) << 4)))->x * ((Vec4_2BFAF8 *)((u8 *)e + (((i + 1) % count) << 4)))->z;
        n.z = ((Vec4_2BFAF8 *)((u8 *)e + ((i) << 4)))->x * ((Vec4_2BFAF8 *)((u8 *)e + (((i + 1) % count) << 4)))->y - ((Vec4_2BFAF8 *)((u8 *)e + ((i) << 4)))->y * ((Vec4_2BFAF8 *)((u8 *)e + (((i + 1) % count) << 4)))->x;
        if (sum.x * n.x + sum.y * n.y + sum.z * n.z < 0.0f) {
            return 0;
        }
        sum.x += n.x;
        sum.y += n.y;
        sum.z += n.z;
    }
    return 1;
}

typedef struct { f32 x, y, z, w; } Vec_002BFE68;

typedef union { struct { f32 x, y, z, w; } f; s64 d[2]; } Box_002BFCA8;

s32 geom_point_in_triangle_bounds_002BFCA8(Vec_002BFE68 *p, Vec_002BFE68 *a, Vec_002BFE68 *b, Vec_002BFE68 *c) {
    Box_002BFCA8 min;
    Box_002BFCA8 max;
    s64 *A = (s64 *)a;
    f32 *B = (f32 *)b;
    f32 *C = (f32 *)c;
    f32 *P = (f32 *)p;
    min.d[0] = A[0];
    min.d[1] = A[1];
    if (min.f.x > B[0]) {
        min.f.x = B[0];
    }
    if (min.f.y > B[1]) {
        min.f.y = B[1];
    }
    if (min.f.z > B[2]) {
        min.f.z = B[2];
    }
    if (min.f.x > C[0]) {
        min.f.x = C[0];
    }
    if (min.f.y > C[1]) {
        min.f.y = C[1];
    }
    if (min.f.z > C[2]) {
        min.f.z = C[2];
    }
    max.d[0] = A[0];
    max.d[1] = A[1];
    if (max.f.x < B[0]) {
        max.f.x = B[0];
    }
    if (max.f.y < B[1]) {
        max.f.y = B[1];
    }
    if (max.f.z < B[2]) {
        max.f.z = B[2];
    }
    if (max.f.x < C[0]) {
        max.f.x = C[0];
    }
    if (max.f.y < C[1]) {
        max.f.y = C[1];
    }
    if (max.f.z < C[2]) {
        max.f.z = C[2];
    }
    if (!(min.f.x <= P[0] && P[0] <= max.f.x && min.f.y <= P[1] && P[1] <= max.f.y && min.f.z <= P[2] && P[2] <= max.f.z)) {
        return 0;
    }
    return 1;
}


s32 math_solve_linear3_002BF948(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32 *);
s32 geom_point_in_triangle_bounds_002BFCA8(Vec_002BFE68 *, Vec_002BFE68 *, Vec_002BFE68 *, Vec_002BFE68 *);

s32 geom_intersect_segment_triangle_002BFE68(Vec_002BFE68 *out, Vec_002BFE68 *tri, Vec_002BFE68 *seg) {
    Vec_002BFE68 e1;
    Vec_002BFE68 e2;
    Vec_002BFE68 v0;
    Vec_002BFE68 p;
    Vec_002BFE68 hit;
    Vec_002BFE68 d;
    f32 t[4];
    s32 i;
    s32 n = 2;

    e1.x = tri[1].x - tri[0].x;
    e1.y = tri[1].y - tri[0].y;
    e1.z = tri[1].z - tri[0].z;
    e2.x = tri[2].x - tri[0].x;
    e2.y = tri[2].y - tri[0].y;
    e2.z = tri[2].z - tri[0].z;
    v0.x = tri[0].x;
    v0.y = tri[0].y;
    v0.z = tri[0].z;
    for (i = 0; i < 2; i++) {
        p.x = seg[i].x;
        p.y = seg[i].y;
        p.z = seg[i].z;
        d.x = seg[(i + 1) % n].x - p.x;
        d.y = seg[(i + 1) % n].y - p.y;
        d.z = seg[(i + 1) % n].z - p.z;
        if (math_solve_linear3_002BF948(d.x, -e2.x, -e1.x, p.x - v0.x, d.y, -e2.y, -e1.y, p.y - v0.y, d.z, -e2.z, -e1.z, p.z - v0.z, t)) {
            if (0.0f <= t[0] && t[0] <= 1.0f) {
                hit.x = d.x * t[0] + p.x;
                hit.y = d.y * t[0] + p.y;
                hit.z = d.z * t[0] + p.z;
                if (out != 0) {
                    out->x = hit.x;
                    out->y = hit.y;
                    out->z = hit.z;
                }
                if (geom_point_in_triangle_bounds_002BFCA8(&hit, &tri[0], &tri[1], &tri[2])) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

void omd_shatter_run_with_null_002C0098(void) {
    omd_shatter_update_002DA488(0, 0, 0.0f, 0.0f);
    omd_shatter_draw_002DB0A8(0, 0, 0, 0, 0, 0, 0);
}

extern s32 D_00405330[];
typedef struct { u8 unk0; s8 kind; s16 count; s32 unk4[3]; } Rec_002C00E0;

s32 md_calc_size_002C00E0(u8 *a) {
    u8 *p = a + 0x20;

    while (1) {
        switch (((Rec_002C00E0 *)p)->kind & 0xF0) {
        case 0x10:
        case 0x20:
            return 0;
        case 0xF0:
            p += 0x10;
            {
                s32 x = *(s16 *)(a + 0x12) * 6;
                s32 y = *(s16 *)(a + 0x14) * 6;
                return ((p - a) + x + y + 0xF) & 0x7FFFFFF0;
            }
        }
        {
            s32 type = *(u8 *)&((Rec_002C00E0 *)p)->kind & 7;

            type = D_00405330[type];
            p += type * ((Rec_002C00E0 *)p)->count;
            p += 0x10;
        }
    }
}

extern u8 D_00488970[];

s32 md_calc_size_002C00E0();
s32 op_md_copy(u128 *src, u128 *dst) {
    s32 n = ((s32 (*)(void *))md_calc_size_002C00E0)(src);
    if (n == 0) {
        scePrintf(D_00488970);
        exit(1);
    }
    n /= (s32)sizeof(u128);
    {
    u128 *s = src, *d = dst;
    if (n > 0) {
        do {
            n--;
            *d++ = *s++;
        } while (n > 0);
    }
    }
}

extern s32 D_00405330[];
typedef struct { u8 unk0; s8 kind; s16 count; s32 unk4; s32 w8; s32 wC; } Rec_002C0220;

/* cc1 never emits a trapping add (it always uses addu), so the original probably had inline asm here (an
   inference). This `add` is the only real instruction written in asm; volatile keeps it after the loops. */
static inline s32 add_trap(s32 a, s32 b) {
    s32 r;
    __asm__ volatile("add %0, %1, %2" : "=r"(r) : "r"(a), "r"(b));
    return r;
}

/* Register variables and empty asms are steering only: they emit no instructions. du/u0 and dv/v0 share a register so
   the 64-bit fields are used as s32 without the truncation cc1 normally adds; the empty asms keep the original order
   of the first and last instructions. */
u64 md_rebase_tex_addrs_002C0220(u8 *a, u64 uv, u16 lo, u16 hi) {
    register u64 w __asm__("$16");
    register u64 du __asm__("$24");
    register u64 dv __asm__("$25");
    register s32 u0 __asm__("$24");
    register s32 v0 __asm__("$25");
    Rec_002C0220 *p;
    Rec_002C0220 *start;
    s32 minv;
    s32 minu;
    s32 t;
    __asm__("" : "+r"(lo));
    __asm__("" : "+r"(hi));
    w = uv;
    __asm__("" : : "r"(w));
    du = w & 0x3FFF;
    __asm__("" : : "r"(du));
    dv = (w >> 37) & 0x3FFF;
    __asm__("" : : "r"(dv));
    p = (Rec_002C0220 *)(a + 0x20);
    start = p;
    minv = 0x3FFF;
    minu = 0x3FFF;
    while (1) {
        s32 type;
        type = *(u8 *)&p->kind;
        if (p->kind == -1) {
            goto end1;
        }
        if (type & 2) {
            u32 y;
            t = *(u16 *)&p->w8 & 0x3FFF;
            y = p->wC;
            t = (s16)(t - u0);
            if (t < minu) {
                minu = t;
            }
            t = (y >> 5) & 0x3FFF;
            t = (s16)(t - v0);
            if (t < minv) {
                minv = t;
            }
        }
        {
            s32 k = type & 7;
            k = D_00405330[k];
            p = (Rec_002C0220 *)((u8 *)p + k * p->count);
            p++;
        }
    }
end1:
    p = start;
    while (1) {
        s32 type;
        type = *(u8 *)&p->kind;
        if (p->kind == -1) {
            goto end2;
        }
        if (type & 2) {
            t = *(u16 *)&p->w8 & 0x3FFF;
            if (t >= lo && t <= hi) {
                u32 w8;
                u32 wC;
                t = (s16)(t - minu);
                w8 = p->w8;
                wC = p->wC;
                w8 &= 0xFFFFC000;
                if (!(t > -1)) {
                    t = 0;
                }
                p->w8 = w8 | t;
                t = (wC >> 5) & 0x3FFF;
                wC &= 0xFFF8001F;
                t = (s16)(t - minv);
                if (!(t > -1)) {
                    t = 0;
                }
                p->wC = wC | (t << 5);
            }
        }
        {
            s32 k = type & 7;
            k = D_00405330[k];
            p = (Rec_002C0220 *)((u8 *)p + k * p->count);
            p++;
        }
    }
end2:
    {
        register u64 ret __asm__("$5");
        register u64 m __asm__("$2");
        register s32 x __asm__("$3");
        s32 y;
        register u64 dy __asm__("$4");
        m = 0xFFF8001FFFFFC000;
        __asm__("" : "+r"(m));
        m &= w;
        x = add_trap(u0, minu);
        x &= 0x3FFF;
        y = add_trap(v0, minv);
        y &= 0x3FFF;
        dy = (u64)y << 37;
        __asm__("" : : "r"(dy));
        m |= x;
        m |= dy;
        __asm__("" : : "r"(m));
        ret = m;
        __asm__("" : "+r"(ret));
        return ret;
    }
}

s32 md_rebase_tex_all_002C03F8(s32 arg0, s32 arg1) {
    s32 r = ((s32 (*)(s32, s32, s32, s32))md_rebase_tex_addrs_002C0220)(arg0, arg1, 0, 0x4000);
    return r;
}

/* register pins and empty asms are steering only: they reproduce the original allocation and
   schedule (x, y kept in $5/$6, temporaries in $2/$3, key built in $7 then moved to $5) */
s32 md_rebase_tex_xy_002C0418(s32 a, s32 b, s32 c) {
    register u64 x asm("$5");
    register u64 y asm("$6");
    register u64 p asm("$2");
    register u64 q asm("$3");
    register u64 v asm("$7");
    x = (u16)b;
    __asm__("" : "+r"(x));
    __asm__("" :: "r"(x));
    y = (u16)c;
    __asm__("" : "+r"(y));
    p = x & 0x3FFF;
    __asm__("" : "+r"(p));
    q = y & 0x3FFF;
    q <<= 37;
    v = p | q;
    __asm__("" :: "r"(x), "r"(y));
    return ((s32 (*)())md_rebase_tex_all_002C03F8)(a, v);
}

extern void func_002C0220_w(s32, u64, s32, s32) __asm__("func_002C0220");

void md_rebase_tex_range_002C0450(s32 a, s32 b, s32 c, s32 d, s32 e) {
    /* register pins and empty asms: steering only, to reproduce the original register use and order */
    register s32 x asm("$7");
    register s32 y asm("$8");
    register s32 p asm("$5");
    register s32 q asm("$6");
    register u64 lo asm("$2");
    register u64 hi asm("$3");
    register u64 v asm("$9");
    x = (u16)d;
    y = (u16)e;
    __asm__("" :: "r"(x), "r"(y));
    p = (u16)b;
    q = (u16)c;
    __asm__("" :: "r"(p), "r"(q));
    lo = p & 0x3FFF;
    __asm__("" :: "r"(lo));
    hi = q & 0x3FFF;
    v = lo | (hi << 37);
    __asm__("" :: "r"(v));
    func_002C0220_w(a, v, x, y);
}

extern s32 D_00405330[];
typedef struct { u8 unk0; s8 kind; s16 count; s32 unk4; s32 w8; s32 wC; } Rec_002C0480;

/* The original splits the 64-bit value into words without the 32-bit truncation cc1 normally adds.
   Steering only, no instructions: `lo` is the low word of v read through the same register ($5); the first empty
   asm reuses the shifted 64-bit register as a 32-bit value; the second keeps `kind` out of $3 and its mask after
   the two stores. */
void md_set_tex_all_002C0480(u8 *a, u64 v) {
    register u64 full __asm__("$5") = v;
    register s32 lo __asm__("$5");
    Rec_002C0480 *p = (Rec_002C0480 *)(a + 0x20);

    while (1) {
        s32 kind;
        s32 hi;

        kind = *(u8 *)&p->kind;
        if (p->kind == -1) {
            return;
        }
        __asm__("" : "=r"(hi) : "0"(full >> 32));
        p->w8 = lo;
        p->wC = hi;
        __asm__ volatile("" : : : "$3");
        p = (Rec_002C0480 *)((u8 *)p + D_00405330[kind & 7] * p->count + 0x10);
    }
}

extern s32 D_00405330[];
typedef struct { u8 unk0; s8 kind; s16 count; s32 unk4; s32 w8; s32 wC; } Rec_002C04D8;

void md_replace_tex_base_002C04D8(u8 *a, s32 b, s32 c, s32 d, s32 e) {
    u16 from = b;
    u16 to = d;
    Rec_002C04D8 *p = (Rec_002C04D8 *)(a + 0x20);

    while (1) {
        s32 type;
        s32 v;
        s32 k;

        if (p->kind == -1) {
            return;
        }
        type = *(u8 *)&p->kind & 7;
        if (type & 2) {
            v = p->w8;
            k = v & 0x3FFF;
            if (k == from) {
                p->w8 = (v & 0xFFFFC000) | to;
            }
            v = p->wC;
            k = v & 0x7FFE0;
            if (k == ((u16)c << 5)) {
                p->wC = (v & 0xFFF8001F) | ((u16)e << 5);
            }
        }
        p = (Rec_002C04D8 *)((u8 *)p + D_00405330[type] * p->count + 0x10);
    }
}

s32 return_zero_002C0598(void) {
    return 0;
}

u8 *md_build_index_lists_002C05A0(u8 *a, u8 *out, s32 flag, s32 tbl, s32 align) {
    s32 i;
    u8 *p;
    u8 *q;
    u8 *d;
    s16 *e;
    *(s32 *)a |= 8;
    *(s32 *)(a + 0x1C) = out - a;
    for (i = 0, e = (s16 *)tbl; i < *(s16 *)(a + 0x12); i++, e += 32) *e = 0;
    p = a + 0x20;
    while (*(s8 *)(p + 1) != -1) {
        q = p + 0x20;
        for (i = 0; i < *(s16 *)(p + 2); i++, q += 0x1C) md_add_unique_indices_002C0790((u16 *)q, (u8 *)tbl);
        p = q;
    }
    d = out;
    if (flag == 0 || *(s8 *)&D_00588810 != 0) {
        *(u16 *)d = *(u16 *)(a + 0x14);
        D_00588810 = 0;
        d += 0x10;
    } else {
        *(u16 *)d += *(u16 *)(a + 0x14);
    }
    for (i = 0; i < *(s16 *)(a + 0x12); i++) {
        s16 n;
        e = (s16 *)(i * 64 + tbl);
        n = *e++;
        *(s16 *)d = n;
        d += 2;
        for (; n > 0; n--) {
            *(u16 *)d = *(u16 *)e;
            e++;
            d += 2;
        }
    }
    if (align) d = (u8 *)(((u32)d + 15) & 0xFFFFFF0);
    return d;
}

void md_add_unique_indices_002C0790(u16 *a, u8 *b) {
    s16 *e;
    s16 *p;
    s32 n;
    s32 i;
    e = (s16 *)(b + a[0] * 64);
    n = e[0];
    p = e + 1;
    for (i = 0; i < n; i++, p++) if (*p == a[10]) goto n1;
    *p = a[10];
    e[0] = n + 1;
    n1: e = (s16 *)(b + a[1] * 64);
    n = e[0];
    p = e + 1;
    for (i = 0; i < n; i++, p++) if (*p == a[11]) goto n2;
    *p = a[11];
    e[0] = n + 1;
    n2: e = (s16 *)(b + a[2] * 64);
    n = e[0];
    p = e + 1;
    for (i = 0; i < n; i++, p++) if (*p == a[12]) return;
    *p = a[12];
    e[0] = n + 1;
}

void md_set_build_state_002C0870(s32 arg0) {
    D_00588810 = 1;
    D_00588812 = 0;
    D_00588814 = 0;
    D_00588818 = arg0;
}

void md_merge_models_002C0898(u8 *a0, u8 *a1, s32 a2, s32 a3) {
    s32 i;
    s32 x;
    s32 y;
    u8 *hdr;
    u8 *e;
    u8 *p;
    u8 *c;
    u8 *v;
    s32 j;
    md_set_build_state_002C0870((s32)a1);
    {
        s32 d = (s32)a1 - *(s32 *)(a0 + 0xC);
        *(u8 *)(a0 + 7) |= 1;
        *(s32 *)(a0 + 0xC) = d;
    }
    p = a1;
    y = 0;
    e = hdr + 0x20;
    x = 0;
    for (i = 0; i < *(u16 *)(a0 + 4); i++) {
        hdr = *(u8 **)e;
        D_00588812 = x;
        D_00588814 = y;
        p = md_build_index_lists_002C05A0(hdr, p, 1, a3, 0);
        *(s16 *)(e + 0xC) = x;
        *(s16 *)(e + 0xE) = y;
        c = hdr + 0x20;
        while (*(s8 *)(c + 1) != -1) {
            v = c + 0x20;
            for (j = 0; j < *(s16 *)(c + 2); j++, v += 0x1C) {
                *(u16 *)(v + 0x0) += x;
                *(u16 *)(v + 0x2) += x;
                *(u16 *)(v + 0x4) += x;
                *(u16 *)(v + 0x14) += y;
                *(u16 *)(v + 0x16) += y;
                *(u16 *)(v + 0x18) += y;
            }
            c = v;
        }
        x += *(s16 *)(hdr + 0x12);
        y += *(s16 *)(hdr + 0x14);
        e += 0x10;
    }
}

u8 *md_get_sub_entry_002C0A48(u8 *p, s32 i) {
    u32 o = *(u32 *)(p + 0x14);
    u32 v;
    if (o > 0xFFFFF) {
        o += i * 32;
        v = *(u32 *)(o + 0x1C);
        return v != (u32)p ? (u8 *)v : 0;
    }
    o += i * 32;
    o += (u32)p;
    v = *(u32 *)(o + 0x1C);
    if (v == 0) return 0;
    return (u8 *)(v + (u32)p);
}

void stub_002C0A98(void) {
}

extern u8 D_005771A0[];

typedef struct {
    u32 flags;
    s32 addr;
    union { s16 h; u8 b[2]; } col;
    u8 padA[0x2E];
    u8 *x38;
    u8 *x3C;
    u8 pad40[0x10];
} St_002C0AA0;
typedef struct {
    u32 flags;
    s32 x4;
    s32 off8;
    s32 offC;
    s16 x10;
    s16 x12;
    s16 x14;
    u8 x16;
    u8 x17;
} Tex_002C0AA0;
typedef struct {
    u8 pad0[0x100];
    u64 x100;
    u64 x108;
    u64 x110;
    u64 x118;
    u64 x120;
    u64 x128;
    s32 x130;
    s32 x134;
    u64 x138;
    u128 x140;
    u64 x150;
    u64 x158;
    u8 pad160[0x80];
    u128 x1E0;
    u8 pad1F0[0x110];
    St_002C0AA0 st;
    u8 pad350[0x40];
    s32 x390;
    s32 x394;
    s32 x398;
    s32 x39C;
} Pkt_002C0AA0;

u8 *md_setup_draw_work_002C0AA0(u8 *a0, u8 *a1, u8 *a2) {
    Tex_002C0AA0 *tex = (Tex_002C0AA0 *)a0;
    Pkt_002C0AA0 *p = (Pkt_002C0AA0 *)a2;
    St_002C0AA0 *st = &p->st;
    u64 sc;
    u8 *t0;
    u8 *t1;
    u8 *v;
    u8 *w;
    s32 addr;

    __asm__ volatile("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r"(st), "r"(a1) : "$2", "memory");
    __asm__ volatile("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r"(a2 + 0x310), "r"(a1 + 0x10) : "$2", "memory");
    __asm__ volatile("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r"(a2 + 0x320), "r"(a1 + 0x20) : "$2", "memory");
    __asm__ volatile("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r"(a2 + 0x330), "r"(a1 + 0x30) : "$2", "memory");
    __asm__ volatile("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r"(a2 + 0x340), "r"(a1 + 0x40) : "$2", "memory");
    __asm__ volatile("sq $0, 0x1E0(%0)" : : "r"(a2) : "memory");

    if (st->x38 == 0) v = a0 + tex->off8;
    else v = st->x38;
    if (st->x3C == 0) w = a0 + tex->offC;
    else w = st->x3C;
    st->x38 = v;
    st->x3C = w;
    t0 = D_005770F0;
    t1 = D_005771A0;
    addr = st->addr;
    p->x390 = addr + (tex->x12 << 4);
    p->x394 = addr;
    p->x39C = p->x390 + (tex->x14 << 4);
    p->x100 = 0x70000005;
    p->x108 = 0;
    p->x110 = 0x4000000000008001;
    p->x118 = 0xEEEEEEEE;
    p->x128 = 6;

    if (st->col.h != 0) {
        p->x130 = st->col.b[0];
        p->x134 = st->col.b[1];
    } else {
        p->x130 = tex->x16;
        p->x134 = tex->x17;
    }
    p->x138 = 0x42;
    if (st->flags & 8) {
        p->x140 = *(u128 *)(t1 + 0x30);
    } else {
        p->x140 = *(u128 *)(t0 + 0x30);
    }
    if (tex->flags & 0x10) {
        u64 r, g, b, a;
        r = *(u16 *)(a1 + 0x50);
        a = *(u16 *)(a1 + 0x56);
        g = *(u16 *)(a1 + 0x52);
        b = *(u16 *)(a1 + 0x54);
        sc = 0xA | (r << 4) | (g << 14) | (b << 24) | (a << 34);
        p->x150 = sc;
    } else if (tex->flags & 4) {
        p->x150 = 0;
    } else {
        p->x150 = 5;
    }
    p->x158 = 8;
    return (u8 *)st;
}

s32 md_draw_flag4_002C62A0();
typedef struct { s32 w0; s32 w4; u16 h8; s32 wC; u64 d10; u32 w18; s32 w1C; s32 w20; u8 pad24[0x10]; s32 w34; u64 d38; s32 w40; s32 w44; u8 pad48[0x28]; } S_2C0C58;
void md_draw_simple_002C0C58(s32 a, s32 b, s32 c) {
    S_2C0C58 s;
    s.w20 = b;
    s.w4 = c;
    s.h8 = 0x44;
    s.w18 = 0x80808080;
    s.w0 = 0x41C;
    s.wC = 0;
    s.d10 = 0;
    s.w1C = 0;
    s.w44 = 0;
    s.w34 = 0;
    s.d38 = 0;
    s.w40 = 0;
    md_draw_flag4_002C62A0(a, &s);
}

s32 md_draw_flag4_002C62A0();
typedef struct { s32 w0; s32 w4; u8 b8; u8 b9; s32 wC; u64 d10; u32 w18; s32 w1C; s32 w20; u8 pad24[0x10]; s32 w34; u64 d38; s32 w40; s32 w44; u8 pad48[0x28]; } S_2C0CB8;
void md_draw_simple_2bytes_002C0CB8(s32 a, s32 b, s32 c, s32 d, s32 e) {
    S_2C0CB8 s;
    s.w20 = b;
    s.w4 = c;
    s.w18 = 0x80808080;
    s.b8 = d;
    s.b9 = e;
    s.w0 = 0x414;
    s.wC = 0;
    s.d10 = 0;
    s.w1C = 0;
    s.w44 = 0;
    s.w34 = 0;
    s.d38 = 0;
    s.w40 = 0;
    md_draw_flag4_002C62A0(a, &s);
}

extern u32 D_00405570;
s32 md_draw_flag2000_002CB558();
s32 md_draw_flag4_300_002C9C00();
s32 md_draw_flag80_300_002C46A8();
s32 md_draw_flag80_002C16E0();
s32 op_md0_onef();
s32 md_draw_one8_002CFA58();

/* Packet fields are stored through this struct so that the qword copies order against them as in the original. */
typedef struct { s32 f0; s32 f4; u8 pad8[0x1C]; s32 x24; s32 x28; s32 x2C; s32 x30; } Pk_002C0D18;

s32 md_draw_002C0D18(s32 a, void *b) {
    u8 *o = (u8 *)a;
    u32 *w = b;
    u32 f;

    __asm__ volatile("sw $31, 0(%0)" : : "r"(&D_00405570) : "memory");
    f = w[0];
    if (f & 4) goto other;
    if (f & 0x80) {
        if (!(f & 1)) goto other;
    }
    {
        u8 *q = *(u8 **)((u8 *)b + 0x34);
        u8 *m2 = *(u8 **)((u8 *)b + 0x44);
        u128 *p = (u128 *)(q + 0x20);
        s32 *pk = (s32 *)p;
        s32 v;
        u128 *s;
        u8 *m1;

        p[0] = ((u128 *)b)[0];
        p[1] = ((u128 *)b)[1];
        p[2] = ((u128 *)b)[2];
        p[3] = ((u128 *)b)[3];
        p[4] = ((u128 *)b)[4];
        p[5] = ((u128 *)b)[5];
        p[6] = ((u128 *)b)[6];
        p[7] = ((u128 *)b)[7];
        if (m2 == 0) {
            m1 = *(u8 **)((u8 *)b + 0x20);
            __asm__ volatile(
                "lqc2 $vf28, 0x0(%0)\n\t"
                "lqc2 $vf29, 0x10(%0)\n\t"
                "lqc2 $vf30, 0x20(%0)\n\t"
                "lqc2 $vf31, 0x30(%0)\n\t"
                "sqc2 $vf28, 0x80(%1)\n\t"
                "sqc2 $vf29, 0x90(%1)\n\t"
                "sqc2 $vf30, 0xA0(%1)\n\t"
                "sqc2 $vf31, 0xB0(%1)\n\t"
                "addi $2, %1, 0x80\n\t"
                "sw $2, 0x20(%1)"
                : : "r"(m1), "r"(p) : "$2", "memory");
            p = (u128 *)(q + 0xE0);
        } else {
            m1 = *(u8 **)((u8 *)b + 0x20);
            __asm__ volatile(
                "lqc2 $vf28, 0x0(%0)\n\t"
                "lqc2 $vf29, 0x10(%0)\n\t"
                "lqc2 $vf30, 0x20(%0)\n\t"
                "lqc2 $vf31, 0x30(%0)\n\t"
                "sqc2 $vf28, 0x80(%2)\n\t"
                "sqc2 $vf29, 0x90(%2)\n\t"
                "sqc2 $vf30, 0xA0(%2)\n\t"
                "sqc2 $vf31, 0xB0(%2)\n\t"
                "lqc2 $vf28, 0x0(%1)\n\t"
                "lqc2 $vf29, 0x10(%1)\n\t"
                "lqc2 $vf30, 0x20(%1)\n\t"
                "lqc2 $vf31, 0x30(%1)\n\t"
                "sqc2 $vf28, 0xC0(%2)\n\t"
                "sqc2 $vf29, 0xD0(%2)\n\t"
                "sqc2 $vf30, 0xE0(%2)\n\t"
                "sqc2 $vf31, 0xF0(%2)\n\t"
                "addi $2, %2, 0x80\n\t"
                "addi $3, %2, 0xC0\n\t"
                "sw $2, 0x20(%2)\n\t"
                "sw $3, 0x44(%2)"
                : : "r"(m1), "r"(m2), "r"(p) : "$2", "$3", "memory");
            p = (u128 *)(q + 0x120);
        }
        /* "$2"/"$3" clobbers are steering only: they put the 0x3000 divisor in $4 as in the original. */
        __asm__(
            ".word 0x4BE0E1BC\n\t" /* vmulax.xyzw ACC, $vf28, $vf0x */
            ".word 0x4BE0E8BD\n\t" /* vmadday.xyzw ACC, $vf29, $vf0y */
            ".word 0x4BE0F0BE\n\t" /* vmaddaz.xyzw ACC, $vf30, $vf0z */
            ".word 0x4BE0FECB\n\t" /* vmaddw.xyzw $vf27, $vf31, $vf0w */
            ".word 0x4BFB03BC\n\t" /* vdiv Q, $vf0w, $vf27w */
            "vwaitq\n\t"
            ".word 0x4BC0DEDC\n\t" /* vmulq.xyz $vf27, $vf27, Q */
            ".word 0x4BFBD97D\n\t" /* vftoi4.xyzw $vf27, $vf27 */
            "qmfc2.ni %0, $vf27\n\t"
            "pextuw %0, $0, %0"
            : "=r"(v) : : "$2", "$3");
        ot_add_callback_tag_002BA2A8(q, v / 0x3000, 0, 0, 0);
        ((Pk_002C0D18 *)pk)->f4 = D_00405170;
        *(u8 **)(q + 0x1C) = o;
        ((Pk_002C0D18 *)pk)->f0 = (((Pk_002C0D18 *)pk)->f0 | 4) & ~0x81;
        if (*(s16 *)(o + 0x14) != 0) {
            u128 *d = (u128 *)p;
            u128 *d1 = p + 4;
            u128 *d2 = p + 8;
            s = (u128 *)*(s32 *)((u8 *)b + 0x24);
            d[0] = s[0];
            d[1] = s[1];
            d[2] = s[2];
            d[3] = s[3];
            s = (u128 *)*(s32 *)((u8 *)b + 0x28);
            d[4] = s[0];
            d[5] = s[1];
            d[6] = s[2];
            d[7] = s[3];
            s = (u128 *)*(s32 *)((u8 *)b + 0x2C);
            ((Pk_002C0D18 *)pk)->x24 = (s32)p;
            ((Pk_002C0D18 *)pk)->x28 = (s32)d1;
            ((Pk_002C0D18 *)pk)->x2C = (s32)d2;
            d[8] = s[0];
            d[9] = s[1];
            d[10] = s[2];
            d[11] = s[3];
            p += 12;
        }
        if (w[0] & 0x2000) {
            u128 *d = (u128 *)p;
            s = (u128 *)*(s32 *)((u8 *)b + 0x30);
            ((Pk_002C0D18 *)pk)->x30 = (s32)p;
            d[0] = s[0];
            d[1] = s[1];
            d[2] = s[2];
            d[3] = s[3];
            p += 4;
        }
        return (s32)p;
    }
other:
    if (w[0] & 0x2000) return ((s32 (*)(s32, void *))md_draw_flag2000_002CB558)(a, b);
    if (w[0] & 4) {
        if (w[0] & 0x300) return ((s32 (*)(s32, void *))md_draw_flag4_300_002C9C00)(a, b);
        return ((s32 (*)(s32, void *))md_draw_flag4_002C62A0)(a, b);
    }
    if (w[0] & 0x80) {
        if (w[0] & 0x300) return ((s32 (*)(s32, void *))md_draw_flag80_300_002C46A8)(a, b);
        return ((s32 (*)(s32, void *))md_draw_flag80_002C16E0)(a, b);
    }
    if (w[0] & 0x300) return ((s32 (*)(s32, void *))op_md0_onef)(a, b);
    return ((s32 (*)(s32, void *))md_draw_one8_002CFA58)(a, b);
}

typedef struct {
    u8 m0[0x40];
    u8 m1[0x40];
    u8 m2[0x40];
    u8 unused[0x80];
} Work2C1058;

extern s32 omd_draw_model_002D93D0();
extern s32 omd_draw_parts_lit_002C14C0();

s32 omd_draw_parts_002C1058(s32 arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    Work2C1058 w;
    u8 *q;
    s32 n;
    s32 old20;
    s32 old2C;
    s32 old34;

    old20 = *(s32 *)(arg1 + 0x20);
    *(u8 **)(arg1 + 0x20) = w.m1;
    *(u8 **)(arg1 + 0x2C) = w.m2;
    if (arg3 == 0) arg3 = (s32)D_004051C0;
    if (arg4 == 0) arg4 = (s32)D_00405200;
    mat_mul_002BDDB8(w.m0, (void *)arg4, (void *)arg3);
    q = (u8 *)arg0 + 0x10;
    old34 = *(s32 *)(arg1 + 0x34);
    for (n = *(u16 *)(arg0 + 4); n > 0; n--) {
        mat_mul_002BDDB8(w.m2, (void *)arg2, *(void **)(q + 4));
        mat_mul_002BDDB8(w.m1, w.m0, w.m2);
        ((void (*)(s32, u8 *, s32))omd_draw_model_002D93D0)(*(s32 *)q, arg1, *(s32 *)arg0);
        q += 0x10;
    }
    *(s32 *)(arg1 + 0x20) = old20;
    *(s32 *)(arg1 + 0x2C) = old2C;
    ((void (*)(s32, u8 *, s32, s32, s32, s32))omd_draw_parts_lit_002C14C0)(arg0, arg1, arg2, arg3, arg4, 0);
    return old34;
}

s32 omd_draw_002C1198(s32 arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 r;
    *(s16 *)(arg1 + 0x42) = 0;
    r = omd_draw_parts_002C1058(arg0, arg1, arg2, arg3, arg4, arg5);
    return r;
}

s32 omd_draw_with_value_002C11B8(s32 a, u8 *b, s32 c, s32 d, s32 e, s32 f) {
    s32 r;
    *(s16 *)(b + 0x42) = f;
    r = ((s32 (*)())omd_draw_parts_002C1058)();
    return r;
}

typedef struct {
    u8 m0[0x40];
    u8 m1[0x40];
    u8 m2[0x40];
    u8 unused[0x80];
} Work2C11D8;

typedef struct {
    u8 pad0[0x20];
    void *x20;
    u8 pad24[8];
    void *x2C;
    u8 pad30[4];
    s32 x34;
} Obj2C11D8;

s32 omd_draw_parts_screen_uv_002C11D8(u8 *obj, u8 *p, void *c, void *b, void *a, s32 d, void *e, f32 g, s32 f) {
    Work2C11D8 w;
    u8 *q;
    s32 n;
    void *old20;
    void *old2C;

    old20 = ((Obj2C11D8 *)p)->x20;
    ((Obj2C11D8 *)p)->x20 = w.m1;
    ((Obj2C11D8 *)p)->x2C = w.m2;
    if (b == 0) b = D_004051C0;
    if (a == 0) a = D_00405200;
    mat_mul_002BDDB8(w.m0, a, b);
    q = obj + 0x10;
    for (n = *(u16 *)(obj + 4); n > 0; n--) {
        mat_mul_002BDDB8(w.m2, c, *(void **)(q + 4));
        mat_mul_002BDDB8(w.m1, w.m0, w.m2);
        mat_mul_002BDDB8(w.m2, e, *(void **)(q + 4));
        ((void (*)(s32, u8 *, s32, f32, s32))md_draw_normal_uv_thunk_002D3750)(*(s32 *)q, p, d, g, f);
        q += 0x10;
    }
    ((Obj2C11D8 *)p)->x20 = old20;
    ((Obj2C11D8 *)p)->x2C = old2C;
    return ((Obj2C11D8 *)p)->x34;
}

/* Alias with a void return: this compiler only tail-calls ("j") from void to void. */
extern void func_002C11D8_tail(u8 *, u8 *, void *, void *, void *, s32, void *, f32, s32) __asm__("func_002C11D8");

void omd_draw_parts_screen_uv_default_002C1318(u8 *obj, u8 *p, void *c, void *b, void *a, s32 d, void *e, f32 g) {
    func_002C11D8_tail(obj, p, c, b, a, d, e, g, 0x4000);
}

void omd_draw_parts_screen_uv_with_param_002C1320(u8 *obj, u8 *p, void *c, void *b, void *a, s32 d, void *e, f32 g, s32 f) {
    func_002C11D8_tail(obj, p, c, b, a, d, e, g, f);
}

typedef struct { u8 *p; u8 pad[0xC]; } E_002C1328;

s32 omd_count_type10_items_002C1328(u8 *a) {
    s32 i;
    s32 sum = 0;
    E_002C1328 *e = (E_002C1328 *)(a + 0x10);
    for (i = 0; i < *(u16 *)(a + 4); e++, i++) {
        u8 *p = e->p + 0x20;
        while (*(s8 *)(p + 1) == 0x10) {
            s32 w = *(s16 *)(p + 2);
            sum += w;
            p += w * 0x1C;
            p += 0x20;
        }
    }
    return sum;
}

void omd_calc_bounds_002C13B0(u8 *obj, void *a, f32 *min, f32 *max) {
    u8 m[0x40];
    u8 *q;
    s32 n;

    min[2] = 16777216.0f;
    min[1] = 16777216.0f;
    min[0] = 16777216.0f;
    max[2] = -16777216.0f;
    max[1] = -16777216.0f;
    max[0] = -16777216.0f;
    __asm__ volatile("lqc2 $vf16, 0x0(%0)\n\tlqc2 $vf17, 0x0(%1)" : : "r"(min), "r"(max));
    q = obj + 0x10;
    for (n = *(u16 *)(obj + 4); n > 0; n--) {
u8 *g = *(u8 **)q;
 u8 *v; s32 c;
 void *mm = *(void **)(q + 4);
 c = *(s16 *)(g + 0x12);
 v = *(u8 **)(g + 8) + (s32)g;
 mat_mul_002BDDB8(m, a, mm);
        __asm__ volatile(
            "lqc2 $vf28, 0x0(%2)\n\t"
            "lqc2 $vf29, 0x10(%2)\n\t"
            "lqc2 $vf30, 0x20(%2)\n\t"
            "lqc2 $vf31, 0x30(%2)\n\t"
            ".set noreorder\n\t"
            "1:\n\t"
            "blez %0, 2f\n\t"
            "addi %0, %0, -0x1\n\t"
            "lqc2 $vf24, 0x0(%1)\n\t"
            ".word 0x4BF8E1BC\n\t" /* vmulax.xyzw ACC, $vf28, $vf24x */
            ".word 0x4BF8E8BD\n\t" /* vmadday.xyzw ACC, $vf29, $vf24y */
            ".word 0x4BF8F0BE\n\t" /* vmaddaz.xyzw ACC, $vf30, $vf24z */
            ".word 0x4BE0FE0B\n\t" /* vmaddw.xyzw $vf24, $vf31, $vf0w */
            ".word 0x4BD8842F\n\t" /* vmini.xyz $vf16, $vf16, $vf24 */
            ".word 0x4BD88C6B\n\t" /* vmax.xyz $vf17, $vf17, $vf24 */
            "b 1b\n\t"
            "addiu %1, %1, 0x10\n\t"
            "nop\n\t"
            "2:\n\t"
            ".set reorder"
            : "+r"(c), "+r"(v) : "r"(m), "r"(g) : "memory"); /* g: unreferenced, keeps it in a saved register as in the original */
        q += 0x10;
    }
    __asm__ volatile("sqc2 $vf16, 0x0(%0)\n\tsqc2 $vf17, 0x0(%1)" : : "r"(min), "r"(max) : "memory");
}

extern void math_direction_from_angles_001243C0(f32 *, f32, f32);
extern s32 omd_draw_model_path3_002DBEC0();

typedef struct {
    u8 m0[0x40];
    u8 m1[0x40];
    u8 m2[0x40];
    u8 unused[0x80];
    u8 m3[0x40];
    f32 v[4];
    u8 m4[0x40];
} Work2C14C0;

s32 omd_draw_parts_lit_002C14C0(u8 *obj, u8 *p, void *c, void *b, void *a, s32 f) {
    Work2C14C0 w;
    u8 *q;
    s32 n;
    s32 x;
    s32 y;
    void *old20;
    void *old2C;
    s32 old34;

    if (f == 0 && omd_is_type3_with_flag_002C1658(obj) == 0) return *(s32 *)(p + 0x34);
    old20 = *(void **)(p + 0x20);
    *(void **)(p + 0x2C) = w.m2;
    *(void **)(p + 0x20) = w.m1;
    if (b == 0) b = D_004051C0;
    if (a == 0) a = D_00405200;
    mat_mul_002BDDB8(w.m0, a, b);
    q = obj + 0x10;
    old34 = *(s32 *)(p + 0x34);
    chr_draw_get_shadow_light_angles_001123C0(&x, &y);
    math_direction_from_angles_001243C0(w.v, (f32)x, (f32)y);
    ((void (*)(u8 *, f32 *, f32, f32, f32, s32))sceVu0DropShadowMatrix)(w.m3, w.v, 0.0f, -10.0f, 0.0f, 0);
    for (n = *(u16 *)(obj + 4); n > 0; n--) {
        mat_mul_002BDDB8(w.m2, c, *(void **)(q + 4));
        mat_mul_002BDDB8(w.m4, w.m3, w.m2);
        mat_mul_002BDDB8(w.m1, w.m0, w.m4);
        ((void (*)(s32, u8 *))omd_draw_model_path3_002DBEC0)(*(s32 *)q, p);
        q += 0x10;
    }
    *(void **)(p + 0x20) = old20;
    *(void **)(p + 0x2C) = old2C;
    return old34;
}

s32 omd_is_type3_with_flag_002C1658(u8 *p) {
    s32 v = chr_exchange_byte_19E_00119DB8(*(s32 *)p, 0);
    s32 r = 0;
    s32 e;
    chr_exchange_byte_19E_00119DB8(*(s32 *)p, v);
    e = v == 3;
    if (p[7] & 2) r = e;
    return r;
}

u8 md_set_header_flag_bit1_002C16B8(u8 *p, s32 f) {
    u8 v = p[7];
    u8 r = v & 2;
    p[7] = f ? (v | 2) : (v & 0xFD);
    return r;
}

typedef unsigned int Q_002C16E0 __attribute__((mode(TI)));

extern u8 D_004055A0[];
extern u8 D_00404B80[];
extern s32 D_00577270[];
extern u8 D_005771A0[];
extern u32 D_00577FB0[];
void mat4_normalize_transpose_mul_002E17E8();
void omd_light_vertices_4point_s16_002E22E0();

/* Draw routine (sibling of md_draw_flag80_300_002C46A8): VU0/MMI vertex and primitive loops are hand-written
 * blocks, the rest is C. The register pins, empty asm statements and split temporaries only
 * reproduce the original register allocation and scheduling (steering). */
s32 md_draw_flag80_002C16E0(u8 *a, u8 *b) {
    /* register pins: steering, the original allocation */
    register u8 *w asm("$21");
    register u8 *q asm("$19");
    register u8 *nb asm("$22");
    register u8 *b2 asm("$16");
    register u8 *p asm("$25");
    u8 *g;
    u8 *h;
    register s32 v38 asm("$3");
    register s32 v3C asm("$2");
    register s32 x38 asm("$4");
    register s32 idx asm("$3");
    register s32 *tbl0 asm("$5");
    register s32 v6 asm("$6");
    register u8 *v7 asm("$7");
    register s32 n asm("$24");
    register s32 flags asm("$11");
    s32 src;
    s32 src2;
    register u8 k asm("$4");
    s32 sx;
    s32 sh;
    u8 pad[0x20]; /* unused, the original frame has it */
    u8 mtx[0x80];
    volatile s32 save[4];

    if (((s32 (*)(u8 *, s32, s32))return_zero_002C0598)(a, *(s32 *)(b + 0x34), 1)) return *(s32 *)(b + 0x34);
    __asm__ volatile(""); /* steering */
    idx = D_00405174;
    tbl0 = (s32 *)D_00588540;
    w = (u8 *)tbl0[idx];
    idx++;
    D_00405174 = idx;
    { s32 *sl = tbl0 + idx; idx = (s32)(w + 0x2800); *sl = idx; }
    q = w;
    nb = w + 0x300;
    __asm__ volatile("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r"(nb), "r"(b) : "$2", "memory");
    __asm__ volatile("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r"(w + 0x310), "r"(b + 0x10) : "$2", "memory");
    __asm__ volatile("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r"(w + 0x320), "r"(b + 0x20) : "$2", "memory");
    __asm__ volatile("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r"(w + 0x330), "r"(b + 0x30) : "$2", "memory");
    __asm__ volatile("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r"(w + 0x340), "r"(b + 0x40) : "$2", "memory");
    b2 = nb;
    __asm__ volatile("sq $0, 0x1E0(%0)" : : "r"(q) : "memory");
    *(s32 *)(nb + 0x34) = (*(s32 *)(nb + 0x34) + 0x3F) & 0x0FFFFFC0;
    x38 = *(s32 *)(nb + 0x38);
    if (x38 == 0) { v3C = *(s32 *)(a + 8); v38 = (s32)(a + v3C); }
    else v38 = x38;
    v3C = *(s32 *)(nb + 0x3C);
    if (v3C == 0) v3C = (s32)(a + *(s32 *)(a + 0xC));
    *(s32 *)(nb + 0x38) = v38;
    *(s32 *)(nb + 0x3C) = v3C;
    v6 = *(s32 *)(nb + 0x18);
    __asm__ volatile(
        "daddu $2, %1, $0\n\t"
        "pextlb $2, $0, $2\n\t"
        "pextlh $2, $0, $2\n\t"
        "qmtc2.ni $2, $vf31\n\t"
        "lui $3, (0x3C000000 >> 16)\n\t"
        "pextlw $3, $3, $3\n\t"
        "pextlw $3, $3, $3\n\t"
        "qmtc2.ni $3, $vf30\n\t"
        ".word 0x4BFFF93C\n\t" /* vitof0.xyzw $vf31, $vf31 */
        ".word 0x4BFEFFEA\n\t" /* vmul.xyzw $vf31, $vf31, $vf30 */
        "sqc2 $vf31, 0x350(%0)\n\t"
        : : "r"(q), "r"(v6) : "$2", "$3", "memory");
    v7 = nb + 0x1C;
    __asm__ volatile(
        "lw $2, 0x0(%1)\n\t"
        "pextlb $2, $0, $2\n\t"
        "pextlh $2, $0, $2\n\t"
        "qmtc2.ni $2, $vf31\n\t"
        ".word 0x4BFFF93C\n\t" /* vitof0.xyzw $vf31, $vf31 */
        "sqc2 $vf31, 0x370(%0)\n\t"
        : : "r"(q), "r"(v7) : "$2", "memory");
    {
        register s32 c asm("$2");
        register s32 t asm("$4");
        t = *(s16 *)(a + 0x12) << 4;
        c = *(s32 *)(nb + 4);
        t = c + t;
        *(s32 *)(w + 0x394) = c;
        *(s32 *)(w + 0x390) = t;
    }
    flags = *(s32 *)nb;
    if (!(flags & 0x40)) {
        if ((flags | (v3C = *(s32 *)a)) & 0x400) {
        __asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            ".word 0x4BFC033C\n\t" /* vmove.xyzw $vf28, $vf0 */
            "lui $9, (0xFFFF0000 >> 16)\n\t"
            "dsrl32 $9, $9, 0\n\t"
            "lw $2, 0x20(%1)\n\t"
            "lqc2 $vf24, 0x0($2)\n\t"
            "lqc2 $vf25, 0x10($2)\n\t"
            "lqc2 $vf26, 0x20($2)\n\t"
            "lqc2 $vf27, 0x30($2)\n\t"
            "lhu $10, 0x12(%0)\n\t"
            "lwu $8, 0x38(%1)\n\t"
            "lw $2, 0x44(%1)\n\t"
            "bnez $2, .LkC1934_%=\n\t"
            "lwu $7, 0x394(%2)\n\t"
            "lw $2, 0x20(%1)\n\t"
            "sw $2, 0x44(%1)\n\t"
            "blez $10, .LkC19C0_%=\n\t"
            ".LkC18D0_%=:\n\t"
            "lqc2 $vf28, 0x0($8)\n\t"
            ".word 0x4A3C033C\n\t" /* vmove.w $vf28, $vf0 */
            ".word 0x4BFCC1BC\n\t" /* vmulax.xyzw ACC, $vf24, $vf28x */
            ".word 0x4BFCC8BD\n\t" /* vmadday.xyzw ACC, $vf25, $vf28y */
            ".word 0x4BFCD0BE\n\t" /* vmaddaz.xyzw ACC, $vf26, $vf28z */
            ".word 0x4BFCDFCB\n\t" /* vmaddw.xyzw $vf31, $vf27, $vf28w */
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            ".word 0x4BFF03BC\n\t" /* vdiv Q, $vf0w, $vf31w */
            "cfc2.ni $2, $vi17\n\t"
            ".set noreorder\n\t"
            "andi $2, $2, 0x11\n\t"
            "beqz $2, .LkC190C_%=\n\t"
            "sqc2 $vf0, 0x0($7)\n\t"
            "b .LkC191C_%=\n\t"
            ".LkC190C_%=:\n\t"
            "vwaitq\n\t"
            ".word 0x4BC0FF5C\n\t" /* vmulq.xyz $vf29, $vf31, Q */
            ".word 0x4A20075C\n\t" /* vmulq.w $vf29, $vf0, Q */
            "sqc2 $vf29, 0x0($7)\n\t"
            ".LkC191C_%=:\n\t"
            "addi $10, $10, -0x1\n\t"
            "addiu $8, $8, 0x10\n\t"
            "bgtz $10, .LkC18D0_%=\n\t"
            "addiu $7, $7, 0x10\n\t"
            "b .LkC19C0_%=\n\t"
            "nop\n\t"
            ".LkC1934_%=:\n\t"
            "lqc2 $vf20, 0x0($2)\n\t"
            "lqc2 $vf21, 0x10($2)\n\t"
            "lqc2 $vf22, 0x20($2)\n\t"
            "lqc2 $vf23, 0x30($2)\n\t"
            "blez $10, .LkC19C0_%=\n\t"
            ".LkC1948_%=:\n\t"
            "lqc2 $vf28, 0x0($8)\n\t"
            ".word 0x4A3C033C\n\t" /* vmove.w $vf28, $vf0 */
            ".word 0x4BFCC1BC\n\t" /* vmulax.xyzw ACC, $vf24, $vf28x */
            ".word 0x4BFCC8BD\n\t" /* vmadday.xyzw ACC, $vf25, $vf28y */
            ".word 0x4BFCD0BE\n\t" /* vmaddaz.xyzw ACC, $vf26, $vf28z */
            ".word 0x4BFCDFCB\n\t" /* vmaddw.xyzw $vf31, $vf27, $vf28w */
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            ".word 0x4BFF03BC\n\t" /* vdiv Q, $vf0w, $vf31w */
            "cfc2.ni $2, $vi17\n\t"
            ".set noreorder\n\t"
            "andi $2, $2, 0x11\n\t"
            "beqz $2, .LkC1984_%=\n\t"
            "sqc2 $vf0, 0x0($7)\n\t"
            "b .LkC19B0_%=\n\t"
            ".LkC1984_%=:\n\t"
            ".word 0x4BFCA1BC\n\t" /* vmulax.xyzw ACC, $vf20, $vf28x */
            ".word 0x4BFCA8BD\n\t" /* vmadday.xyzw ACC, $vf21, $vf28y */
            ".word 0x4BFCB0BE\n\t" /* vmaddaz.xyzw ACC, $vf22, $vf28z */
            ".word 0x4BFCBF8B\n\t" /* vmaddw.xyzw $vf30, $vf23, $vf28w */
            "vwaitq\n\t"
            ".word 0x4BC0FF5C\n\t" /* vmulq.xyz $vf29, $vf31, Q */
            ".word 0x4A20075C\n\t" /* vmulq.w $vf29, $vf0, Q */
            ".word 0x4BFE03BC\n\t" /* vdiv Q, $vf0w, $vf30w */
            "vwaitq\n\t"
            ".word 0x4A40F75C\n\t" /* vmulq.z $vf29, $vf30, Q */
            "sqc2 $vf29, 0x0($7)\n\t"
            ".LkC19B0_%=:\n\t"
            "addi $10, $10, -0x1\n\t"
            "addiu $8, $8, 0x10\n\t"
            "bgtz $10, .LkC1948_%=\n\t"
            "addiu $7, $7, 0x10\n\t"
            ".LkC19C0_%=:\n\t"
            ".set at\n\t"
            ".set reorder"
            : : "r"(a), "r"(b2), "r"(q)
            : "$2", "$3", "$4", "$7", "$8", "$9", "$10", "memory");
        } else {
        __asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            ".word 0x4BFC033C\n\t" /* vmove.xyzw $vf28, $vf0 */
            "lui $9, (0xFFFF0000 >> 16)\n\t"
            "dsrl32 $9, $9, 0\n\t"
            "lw $2, 0x20(%1)\n\t"
            "lqc2 $vf24, 0x0($2)\n\t"
            "lqc2 $vf25, 0x10($2)\n\t"
            "lqc2 $vf26, 0x20($2)\n\t"
            "lqc2 $vf27, 0x30($2)\n\t"
            "lhu $10, 0x12(%0)\n\t"
            "lwu $8, 0x38(%1)\n\t"
            "lw $2, 0x44(%1)\n\t"
            "bnez $2, .LkC1A8C_%=\n\t"
            "lwu $7, 0x394(%2)\n\t"
            "lw $2, 0x20(%1)\n\t"
            "sw $2, 0x44(%1)\n\t"
            "blez $10, .LkC1B38_%=\n\t"
            ".LkC1A08_%=:\n\t"
            "lh $2, 0x4($8)\n\t"
            "and $2, $2, $9\n\t"
            "lh $3, 0x2($8)\n\t"
            "lh $4, 0x0($8)\n\t"
            "and $4, $4, $9\n\t"
            "dsll32 $3, $3, 0\n\t"
            "or $3, $3, $4\n\t"
            "pcpyld $2, $2, $3\n\t"
            "qmtc2.ni $2, $vf29\n\t"
            ".set noreorder\n\t"
            ".word 0x4BDCE93C\n\t" /* vitof0.xyz $vf28, $vf29 */
            ".word 0x4BFCC1BC\n\t" /* vmulax.xyzw ACC, $vf24, $vf28x */
            ".word 0x4BFCC8BD\n\t" /* vmadday.xyzw ACC, $vf25, $vf28y */
            ".word 0x4BFCD0BE\n\t" /* vmaddaz.xyzw ACC, $vf26, $vf28z */
            ".word 0x4BFCDFCB\n\t" /* vmaddw.xyzw $vf31, $vf27, $vf28w */
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            ".word 0x4BFF03BC\n\t" /* vdiv Q, $vf0w, $vf31w */
            "cfc2.ni $2, $vi17\n\t"
            ".set noreorder\n\t"
            "andi $2, $2, 0x11\n\t"
            "beqz $2, .LkC1A64_%=\n\t"
            "sqc2 $vf0, 0x0($7)\n\t"
            "b .LkC1A74_%=\n\t"
            ".LkC1A64_%=:\n\t"
            "vwaitq\n\t"
            ".word 0x4BC0FF5C\n\t" /* vmulq.xyz $vf29, $vf31, Q */
            ".word 0x4A20075C\n\t" /* vmulq.w $vf29, $vf0, Q */
            "sqc2 $vf29, 0x0($7)\n\t"
            ".LkC1A74_%=:\n\t"
            "addi $10, $10, -0x1\n\t"
            "addiu $8, $8, 0x6\n\t"
            "bgtz $10, .LkC1A08_%=\n\t"
            "addiu $7, $7, 0x10\n\t"
            "b .LkC1B38_%=\n\t"
            "nop\n\t"
            ".LkC1A8C_%=:\n\t"
            "lqc2 $vf20, 0x0($2)\n\t"
            "lqc2 $vf21, 0x10($2)\n\t"
            "lqc2 $vf22, 0x20($2)\n\t"
            "lqc2 $vf23, 0x30($2)\n\t"
            "blez $10, .LkC1B38_%=\n\t"
            ".LkC1AA0_%=:\n\t"
            "lh $2, 0x4($8)\n\t"
            "and $2, $2, $9\n\t"
            "lh $3, 0x2($8)\n\t"
            "lh $4, 0x0($8)\n\t"
            "and $4, $4, $9\n\t"
            "dsll32 $3, $3, 0\n\t"
            "or $3, $3, $4\n\t"
            "pcpyld $2, $2, $3\n\t"
            "qmtc2.ni $2, $vf29\n\t"
            ".set noreorder\n\t"
            ".word 0x4BDCE93C\n\t" /* vitof0.xyz $vf28, $vf29 */
            ".word 0x4BFCC1BC\n\t" /* vmulax.xyzw ACC, $vf24, $vf28x */
            ".word 0x4BFCC8BD\n\t" /* vmadday.xyzw ACC, $vf25, $vf28y */
            ".word 0x4BFCD0BE\n\t" /* vmaddaz.xyzw ACC, $vf26, $vf28z */
            ".word 0x4BFCDFCB\n\t" /* vmaddw.xyzw $vf31, $vf27, $vf28w */
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            ".word 0x4BFF03BC\n\t" /* vdiv Q, $vf0w, $vf31w */
            "cfc2.ni $2, $vi17\n\t"
            ".set noreorder\n\t"
            "andi $2, $2, 0x11\n\t"
            "beqz $2, .LkC1AFC_%=\n\t"
            "sqc2 $vf0, 0x0($7)\n\t"
            "b .LkC1B28_%=\n\t"
            ".LkC1AFC_%=:\n\t"
            ".word 0x4BFCA1BC\n\t" /* vmulax.xyzw ACC, $vf20, $vf28x */
            ".word 0x4BFCA8BD\n\t" /* vmadday.xyzw ACC, $vf21, $vf28y */
            ".word 0x4BFCB0BE\n\t" /* vmaddaz.xyzw ACC, $vf22, $vf28z */
            ".word 0x4BFCBF8B\n\t" /* vmaddw.xyzw $vf30, $vf23, $vf28w */
            "vwaitq\n\t"
            ".word 0x4BC0FF5C\n\t" /* vmulq.xyz $vf29, $vf31, Q */
            ".word 0x4A20075C\n\t" /* vmulq.w $vf29, $vf0, Q */
            ".word 0x4BFE03BC\n\t" /* vdiv Q, $vf0w, $vf30w */
            "vwaitq\n\t"
            ".word 0x4A40F75C\n\t" /* vmulq.z $vf29, $vf30, Q */
            "sqc2 $vf29, 0x0($7)\n\t"
            ".LkC1B28_%=:\n\t"
            "addi $10, $10, -0x1\n\t"
            "addiu $8, $8, 0x6\n\t"
            "bgtz $10, .LkC1AA0_%=\n\t"
            "addiu $7, $7, 0x10\n\t"
            ".LkC1B38_%=:\n\t"
            ".set at\n\t"
            ".set reorder"
            : : "r"(a), "r"(b2), "r"(q)
            : "$2", "$3", "$4", "$7", "$8", "$9", "$10", "memory");
        }
        if (*(s16 *)(a + 0x14) && !(v3C = flags & 0x20)) {
            register u8 *dst asm("$17");
            register u8 *v asm("$2");
            dst = *(u8 **)(w + 0x390);
            b2 = mtx;
            mat4_normalize_transpose_mul_002E17E8(b2, *(s32 *)(nb + 0x28), *(s32 *)(nb + 0x2C));
            __asm__ volatile("lqc2 $vf20, 0x0(%0)\n\tlqc2 $vf21, 0x10(%0)\n\tlqc2 $vf22, 0x20(%0)\n\tlqc2 $vf23, 0x30(%0)" : : "r"(b2));
            __asm__ volatile("lqc2 $vf24, 0x0(%0)\n\tlqc2 $vf25, 0x10(%0)\n\tlqc2 $vf26, 0x20(%0)\n\tlqc2 $vf27, 0x30(%0)" : : "r"(*(s32 *)(nb + 0x24)));
            n = *(s16 *)(a + 0x14);
            v = *(u8 **)(nb + 0x3C);
            for (; n > 0; n--) {
                __asm__ volatile(
            "lui $9, (0xFFFF0000 >> 16)\n\t"
            "dsrl32 $9, $9, 0\n\t"
            "addiu $6, $0, 0x1000\n\t"
            "lh $7, 0x4(%1)\n\t"
            "and $7, $7, $9\n\t"
            "dsll32 $6, $6, 0\n\t"
            "or $6, $6, $7\n\t"
            "lh $7, 0x2(%1)\n\t"
            "lh $8, 0x0(%1)\n\t"
            "and $8, $8, $9\n\t"
            "dsll32 $7, $7, 0\n\t"
            "or $7, $7, $8\n\t"
            "pcpyld $6, $6, $7\n\t"
            "qmtc2.ni $6, $vf29\n\t"
            ".word 0x4BFEE93E\n\t" /* vitof12.xyzw $vf30, $vf29 */
            ".word 0x4BFFFFEC\n\t" /* vsub.xyzw $vf31, $vf31, $vf31 */
            ".word 0x4BFEA1BC\n\t" /* vmulax.xyzw ACC, $vf20, $vf30x */
            ".word 0x4BFEA8BD\n\t" /* vmadday.xyzw ACC, $vf21, $vf30y */
            ".word 0x4BFEB0BE\n\t" /* vmaddaz.xyzw ACC, $vf22, $vf30z */
            ".word 0x4BFEBF8B\n\t" /* vmaddw.xyzw $vf30, $vf23, $vf30w */
            ".word 0x4BFFF7AB\n\t" /* vmax.xyzw $vf30, $vf30, $vf31 */
            ".word 0x4BFEC1BC\n\t" /* vmulax.xyzw ACC, $vf24, $vf30x */
            ".word 0x4BFEC8BD\n\t" /* vmadday.xyzw ACC, $vf25, $vf30y */
            ".word 0x4BFED0BE\n\t" /* vmaddaz.xyzw ACC, $vf26, $vf30z */
            ".word 0x4BFEDF8B\n\t" /* vmaddw.xyzw $vf30, $vf27, $vf30w */
            ".word 0x4BFFF7AB\n\t" /* vmax.xyzw $vf30, $vf30, $vf31 */
            "sqc2 $vf30, 0x0(%0)"
                    : : "r"(dst), "r"(v) : "$6", "$7", "$8", "$9");
                dst += 0x10;
                v += 6;
            }
        }
    } else {
        omd_light_vertices_4point_s16_002E22E0(a, nb, w);
    }
    src2 = *(s32 *)(w + 0x390);
    src = *(s32 *)(w + 0x394);
    p = a + *(s32 *)(a + 4);
    __asm__("" : "+r"(src)); /* steering */
    g = D_005770F0;
    h = D_005771A0;
    *(u64 *)(w + 0x110) = 0x5000000000008001ULL;
    *(u64 *)(w + 0x118) = 0xEEEEE;
    *(u64 *)(w + 0x128) = 6;
    if (*(u16 *)(nb + 8)) {
        *(s32 *)(w + 0x130) = *(u8 *)(nb + 8);
        *(s32 *)(w + 0x134) = *(u8 *)(nb + 9);
    } else {
        *(s32 *)(w + 0x130) = a[0x16];
        *(s32 *)(w + 0x134) = a[0x17];
    }
    *(u64 *)(w + 0x138) = 0x42;
    *(Q_002C16E0 *)(w + 0x140) = *(Q_002C16E0 *)(h + 0x60);
    *(Q_002C16E0 *)(w + 0x150) = *(Q_002C16E0 *)(g + 0x30);
    if (*(s32 *)a & 4) {
        *(u64 *)(w + 0x160) = 0;
    } else {
        *(u64 *)(w + 0x160) = 5;
    }
    *(u64 *)(w + 0x168) = 8;
    __asm__ volatile("lqc2 $vf27, 0x30(%0)\n\tlqc2 $vf28, 0x40(%0)\n\tlqc2 $vf29, 0x50(%0)" : : "r"(D_004055A0));
    *(u32 **)(w + 0x180) = D_00577FB0;
    k = *(u8 *)(p + 1);
    /* DMA channel waits are goto loops: the address is reloaded inside, as in the original */
top:
    if (*(volatile u32 *)0x1000D000 & 0x100) goto top;
loop:
        sh = k << 24;
        sx = sh >> 24;
        switch (sx) {
        case 0:
        case 1:
            *(u64 *)(w + 0x100) = 0x20000009;
            *(u64 *)(w + 0x1F0) = 0x8025C00000008001ULL;
            *(u64 *)(w + 0x1F8) = 0x414141EE;
            n = *(s16 *)(p + 2);
            D_00577270[1] += n;
            {
                s32 t = *(s8 *)(p + 1);
                p += 0x10;
                if (t == 1) goto odd0;
            }
            __asm__ volatile("sq $16, 0x3F0(%0)\n\tsq $17, 0x3E0(%0)\n\tsq $18, 0x3D0(%0)" : : "r"(q) : "memory");
            __asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "lw $18, 0x300(%2)\n\t"
            "daddu $17, %3, $0\n\t"
            "addiu $12, $0, 0x1000\n\t"
            "lui $10, (0xFFFF0000 >> 16)\n\t"
            "dsrl32 $10, $10, 0\n\t"
            "dsll32 $11, $10, 0\n\t"
            "or $11, $11, $10\n\t"
            "pcpyld $11, $10, $11\n\t"
            "lbu $2, 0x1F7(%2)\n\t"
            "srl $2, $2, 4\n\t"
            "addiu $2, $2, 0x2\n\t"
            "sh $2, 0x2C2(%2)\n\t"
            "sll $2, $2, 4\n\t"
            "sh $2, 0x2C0(%2)\n\t"
            "daddu $13, $0, $0\n\t"
            "lui $2, (0x1000000 >> 16)\n\t"
            "lui $3, (0xFFFFFFFF >> 16)\n\t"
            "ori $3, $3, (0xFFFFFFFF & 0xFFFF)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlh $3, $0, $3\n\t"
            "qmtc2.ni $2, $vf19\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf20\n\t"
            ".set noreorder\n\t"
            ".word 0x4BF3993C\n\t" /* vitof0.xyzw $vf19, $vf19 */
            ".word 0x4BF4A13C\n\t" /* vitof0.xyzw $vf20, $vf20 */
            ".LkC1E34_%=:\n\t"
            "beqz %1, .LkC2184_%=\n\t"
            "andi $13, $13, 0x1\n\t"
            "sll $3, $13, 12\n\t"
            "add $15, %2, $3\n\t"
            "addi $15, $15, 0x800\n\t"
            "daddu $14, $0, $0\n\t"
            ".LkC1E4C_%=:\n\t"
            "daddu $8, $0, $0\n\t"
            "lhu $2, 0xC(%0)\n\t"
            "lhu $3, 0xE(%0)\n\t"
            "lhu $4, 0x10(%0)\n\t"
            "dsll $2, $2, 4\n\t"
            "dsll $3, $3, 4\n\t"
            "dsll $4, $4, 4\n\t"
            "add $2, $2, $17\n\t"
            "add $3, $3, $17\n\t"
            "add $4, $4, $17\n\t"
            "lqc2 $vf15, 0x0($2)\n\t"
            "lqc2 $vf16, 0x0($3)\n\t"
            "lqc2 $vf17, 0x0($4)\n\t"
            "andi $2, $18, 0x10\n\t"
            "beqz $2, .LkC1EB4_%=\n\t"
            "nop\n\t"
            ".word 0x4BF079EC\n\t" /* vsub.xyzw $vf7, $vf15, $vf16 */
            ".word 0x4BF08A2C\n\t" /* vsub.xyzw $vf8, $vf17, $vf16 */
            ".word 0x4BC83AFE\n\t" /* vopmula.xyz ACC, $vf7, $vf8 */
            ".word 0x4BC7426E\n\t" /* vopmsub.xyz $vf9, $vf8, $vf7 */
            ".word 0x4A49497D\n\t" /* vftoi4.z $vf9, $vf9 */
            "qmfc2.ni $6, $vf9\n\t"
            ".set noreorder\n\t"
            "pextuw $2, $0, $6\n\t"
            "sll $2, $2, 0\n\t"
            "bgez $2, .LkC209C_%=\n\t"
            "nop\n\t"
            ".LkC1EB4_%=:\n\t"
            "daddu $9, $0, $0\n\t"
            ".word 0x4BDB786C\n\t" /* vsub.xyz $vf1, $vf15, $vf27 */
            ".word 0x4BDB80AC\n\t" /* vsub.xyz $vf2, $vf16, $vf27 */
            ".word 0x4BDB88EC\n\t" /* vsub.xyz $vf3, $vf17, $vf27 */
            "vnop\n\t"
            ".word 0x4BC2096B\n\t" /* vmax.xyz $vf5, $vf1, $vf2 */
            ".word 0x4BC3296B\n\t" /* vmax.xyz $vf5, $vf5, $vf3 */
            ".word 0x4BC209AF\n\t" /* vmini.xyz $vf6, $vf1, $vf2 */
            ".word 0x4BC331AF\n\t" /* vmini.xyz $vf6, $vf6, $vf3 */
            ".word 0x4B9C29FF\n\t" /* vclipw.xy  $vf5, $vf28w */
            ".word 0x4B9C31FF\n\t" /* vclipw.xy  $vf6, $vf28w */
            ".word 0x4B9D29FF\n\t" /* vclipw.xy  $vf5, $vf29w */
            ".word 0x4B9D31FF\n\t" /* vclipw.xy  $vf6, $vf29w */
            "lui $2, (0x28514A >> 16)\n\t"
            "ori $2, $2, (0x28514A & 0xFFFF)\n\t"
            "addiu $3, $0, 0x810\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            ".word 0x4A5B29FF\n\t" /* vclipw.z   $vf5, $vf27w */
            ".word 0x4A5B31FF\n\t" /* vclipw.z   $vf6, $vf27w */
            "and $4, $4, $2\n\t"
            "bnez $4, .LkC209C_%=\n\t"
            "nop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            "and $4, $4, $3\n\t"
            "bnez $4, .LkC209C_%=\n\t"
            "nop\n\t"
            "qmfc2.ni $6, $vf21\n\t"
            ".set noreorder\n\t"
            "lw $2, 0x0(%0)\n\t"
            "lw $3, 0x4(%0)\n\t"
            "lw $4, 0x8(%0)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlb $4, $0, $4\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlh $3, $0, $3\n\t"
            "pextlh $4, $0, $4\n\t"
            "qmtc2.ni $2, $vf4\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf5\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $4, $vf6\n\t"
            ".set noreorder\n\t"
            "lqc2 $vf9, 0x370(%2)\n\t"
            "lqc2 $vf10, 0x350(%2)\n\t"
            ".word 0x4BE4213C\n\t" /* vitof0.xyzw $vf4, $vf4 */
            ".word 0x4BE5293C\n\t" /* vitof0.xyzw $vf5, $vf5 */
            ".word 0x4BE6313C\n\t" /* vitof0.xyzw $vf6, $vf6 */
            ".word 0x4BEA206A\n\t" /* vmul.xyzw $vf1, $vf4, $vf10 */
            ".word 0x4BEA28AA\n\t" /* vmul.xyzw $vf2, $vf5, $vf10 */
            ".word 0x4BEA30EA\n\t" /* vmul.xyzw $vf3, $vf6, $vf10 */
            ".word 0x4BE90868\n\t" /* vadd.xyzw $vf1, $vf1, $vf9 */
            ".word 0x4BE910A8\n\t" /* vadd.xyzw $vf2, $vf2, $vf9 */
            ".word 0x4BE918E8\n\t" /* vadd.xyzw $vf3, $vf3, $vf9 */
            ".word 0x4BF4086F\n\t" /* vmini.xyzw $vf1, $vf1, $vf20 */
            ".word 0x4BF410AF\n\t" /* vmini.xyzw $vf2, $vf2, $vf20 */
            ".word 0x4BF418EF\n\t" /* vmini.xyzw $vf3, $vf3, $vf20 */
            ".word 0x4BF3086B\n\t" /* vmax.xyzw $vf1, $vf1, $vf19 */
            ".word 0x4BF310AB\n\t" /* vmax.xyzw $vf2, $vf2, $vf19 */
            ".word 0x4BF318EB\n\t" /* vmax.xyzw $vf3, $vf3, $vf19 */
            ".word 0x4BE1097C\n\t" /* vftoi0.xyzw $vf1, $vf1 */
            ".word 0x4BE2117C\n\t" /* vftoi0.xyzw $vf2, $vf2 */
            ".word 0x4BE3197C\n\t" /* vftoi0.xyzw $vf3, $vf3 */
            "sqc2 $vf1, 0x40($15)\n\t"
            "sqc2 $vf2, 0x60($15)\n\t"
            "sqc2 $vf3, 0x80($15)\n\t"
            ".word 0x4BCF797D\n\t" /* vftoi4.xyz $vf15, $vf15 */
            ".word 0x4BD0817D\n\t" /* vftoi4.xyz $vf16, $vf16 */
            ".word 0x4BD1897D\n\t" /* vftoi4.xyz $vf17, $vf17 */
            "qmfc2.ni $2, $vf15\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $3, $vf16\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $4, $vf17\n\t"
            ".set noreorder\n\t"
            "pand $2, $2, $11\n\t"
            "pand $3, $3, $11\n\t"
            "pand $4, $4, $11\n\t"
            "sq $2, 0x50($15)\n\t"
            "sq $3, 0x70($15)\n\t"
            "sq $4, 0x90($15)\n\t"
            "paddw $2, $2, $3\n\t"
            "paddw $2, $2, $4\n\t"
            "pexew $2, $2\n\t"
            "ori $3, $0, 0x9000\n\t"
            "pdivw $2, $3\n\t"
            "lq $3, 0x100(%2)\n\t"
            "lq $4, 0x1F0(%2)\n\t"
            "lq $6, 0x130(%2)\n\t"
            "lq $2, 0x160(%2)\n\t"
            "sq $3, 0x0($15)\n\t"
            "sq $4, 0x10($15)\n\t"
            "sq $6, 0x20($15)\n\t"
            "sq $2, 0x30($15)\n\t"
            "pmflo $2\n\t"
            "sltiu $3, $2, 0x1000\n\t"
            "bnez $3, .LkC2054_%=\n\t"
            "slt $4, $2, $0\n\t"
            "bnez $4, .LkC2050_%=\n\t"
            "addiu $2, $0, 0xFFF\n\t"
            "b .LkC2054_%=\n\t"
            "nop\n\t"
            ".LkC2050_%=:\n\t"
            "daddu $2, $0, $0\n\t"
            ".LkC2054_%=:\n\t"
            "lhu $6, 0x2C0(%2)\n\t"
            "multu $6, $14\n\t"
            "sll $2, $2, 4\n\t"
            "lw $3, 0x180(%2)\n\t"
            "add $2, $3, $2\n\t"
            "sll $5, $14, 2\n\t"
            "add $5, $5, %2\n\t"
            "sw $2, 0x240($5)\n\t"
            "lw $3, 0x8($2)\n\t"
            "mflo $6\n\t"
            "lw $7, 0x334(%2)\n\t"
            "add $7, $7, $6\n\t"
            "sw $15, 0x8($2)\n\t"
            "addiu $2, $2, 0x10\n\t"
            "sw $7, 0x4($3)\n\t"
            "sw $2, 0x4($15)\n\t"
            "addi $15, $15, 0xA0\n\t"
            "addi $14, $14, 0x1\n\t"
            ".LkC209C_%=:\n\t"
            "addi %1, %1, -0x1\n\t"
            "addi $2, $14, -0x8\n\t"
            "addi %0, %0, 0x14\n\t"
            "bgez $2, .LkC20B8_%=\n\t"
            "addi $3, $3, 0x1\n\t"
            "bgtz %1, .LkC1E4C_%=\n\t"
            "nop\n\t"
            ".LkC20B8_%=:\n\t"
            "lw $2, 0x1E0(%2)\n\t"
            "add $2, $2, $14\n\t"
            "sw $2, 0x1E0(%2)\n\t"
            "beqz $14, .LkC1E34_%=\n\t"
            "sll $4, $13, 12\n\t"
            "add $4, %2, $4\n\t"
            "addi $4, $4, 0x800\n\t"
            "daddu $2, $14, $0\n\t"
            "lhu $3, 0x2C0(%2)\n\t"
            "addi $7, %2, 0x240\n\t"
            "lw $5, 0x334(%2)\n\t"
            ".LkC20E4_%=:\n\t"
            "nop\n\t"
            "addi $2, $2, -0x1\n\t"
            "lw $6, 0x0($7)\n\t"
            "sw $5, 0x8($6)\n\t"
            "addiu $7, $7, 0x4\n\t"
            "bgtz $2, .LkC20E4_%=\n\t"
            "add $5, $5, $3\n\t"
            "lui $2, (0x1000D000 >> 16)\n\t"
            "ori $2, $2, (0x1000D000 & 0xFFFF)\n\t"
            ".LkC2108_%=:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, .LkC2108_%=\n\t"
            "lhu $6, 0x2C2(%2)\n\t"
            "multu $6, $14\n\t"
            "sw $4, 0x80($2)\n\t"
            "lw $5, 0x334(%2)\n\t"
            "sw $5, 0x10($2)\n\t"
            "mflo $6\n\t"
            "sw $6, 0x20($2)\n\t"
            "sll $6, $6, 4\n\t"
            "add $6, $6, $5\n\t"
            "sw $6, 0x334(%2)\n\t"
            "addiu $4, $0, 0x100\n\t"
            "sw $4, 0x0($2)\n\t"
            "lui $2, (0x1000D000 >> 16)\n\t"
            "ori $2, $2, (0x1000D000 & 0xFFFF)\n\t"
            ".LkC215C_%=:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, .LkC215C_%=\n\t"
            "nop\n\t"
            "b .LkC1E34_%=\n\t"
            "addi $13, $13, 0x1\n\t"
            ".LkC2184_%=:\n\t"
            ".set at\n\t"
            ".set reorder"
            : "+r"(p), "+r"(n)
            : "r"(q), "r"(src), "r"(src2)
            : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$16", "$17", "$18", "hi", "lo", "memory");
            k = *(u8 *)(p + 1);
            goto wait0;
        case 2:
        case 3:
            {
            u64 k5;
            u64 k6;
            u64 k7;
            register u8 *tbl asm("$8");
            register u64 k9 asm("$9");
            k5 = 0x2000000D;
            *(u64 *)(w + 0x100) = k5;
            k6 = 0xC02DC00000008001ULL;
            *(u64 *)(w + 0x1F0) = k6;
            k9 = 6;
            *(u64 *)(w + 0x128) = k9;
            *(s32 *)(w + 0x120) = *(s32 *)(p + 8) + *(u16 *)(nb + 0xC);
            *(s32 *)(w + 0x124) = *(s32 *)(p + 0xC) + (*(u16 *)(nb + 0xE) << 5);
            k7 = 0x412412412EEEULL;
            *(u64 *)(w + 0x1F8) = k7;
            tbl = D_00404B80;
            {
                register s32 x10 asm("$7") = *(s32 *)(nb + 0x10);
                register s32 x14 asm("$6") = *(s32 *)(nb + 0x14);
                __asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "sq $0, 0x360(%3)\n\t"
            "ld $2, 0x120(%3)\n\t"
            "dsra $2, $2, 24\n\t"
            "andi $3, $2, 0x3C\n\t"
            "dsra $2, $2, 4\n\t"
            "andi $4, $2, 0x3C\n\t"
            "add $3, $3, $8\n\t"
            "add $4, $4, $8\n\t"
            "lw $3, 0x0($3)\n\t"
            "lw $4, 0x0($4)\n\t"
            "dsll $5, $3, 16\n\t"
            "bnez $5, .LkC2238_%=\n\t"
            "div $0, $7, $5\n\t"
            "break 0, 7\n\t"
            ".LkC2238_%=:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $5, $1, .LkC2250_%=\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $7, $1, .LkC2250_%=\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            ".LkC2250_%=:\n\t"
            "mflo $7\n\t"
            "mfhi $5\n\t"
            "dsra $5, $5, 4\n\t"
            "bnez $3, .LkC2268_%=\n\t"
            "div $0, $5, $3\n\t"
            "break 0, 7\n\t"
            ".LkC2268_%=:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $3, $1, .LkC2280_%=\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $5, $1, .LkC2280_%=\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            ".LkC2280_%=:\n\t"
            "mflo $5\n\t"
            "mflo $5\n\t"
            "sw $5, 0x360(%3)\n\t"
            "dsll $5, $4, 16\n\t"
            "bnez $5, .LkC229C_%=\n\t"
            "div $0, $6, $5\n\t"
            "break 0, 7\n\t"
            ".LkC229C_%=:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $5, $1, .LkC22B4_%=\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $6, $1, .LkC22B4_%=\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            ".LkC22B4_%=:\n\t"
            "mflo $6\n\t"
            "mfhi $5\n\t"
            "dsra $5, $5, 4\n\t"
            "bnez $4, .LkC22CC_%=\n\t"
            "div $0, $5, $4\n\t"
            "break 0, 7\n\t"
            ".LkC22CC_%=:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $4, $1, .LkC22E4_%=\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $5, $1, .LkC22E4_%=\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            ".LkC22E4_%=:\n\t"
            "mflo $5\n\t"
            "mflo $5\n\t"
            "sw $5, 0x364(%3)\n\t"
            ".set at\n\t"
            ".set reorder"
                    : "+r"(x10), "+r"(x14), "+r"(tbl)
                    : "r"(q)
                    : "$2", "$3", "$4", "$5", "hi", "lo", "memory");
            }
            }
            n = *(s16 *)(p + 2);
            D_00577270[1] += n;
            {
                s32 t = *(s8 *)(p + 1);
                p += 0x10;
                if (t == 3) goto odd2;
            }
            __asm__ volatile("sq $16, 0x3F0(%0)\n\tsq $17, 0x3E0(%0)\n\tsq $18, 0x3D0(%0)" : : "r"(q) : "memory");
            __asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "lw $18, 0x300(%2)\n\t"
            "daddu $17, %3, $0\n\t"
            "addiu $12, $0, 0x1000\n\t"
            "lui $10, (0xFFFF0000 >> 16)\n\t"
            "dsrl32 $10, $10, 0\n\t"
            "dsll32 $11, $10, 0\n\t"
            "or $11, $11, $10\n\t"
            "pcpyld $11, $10, $11\n\t"
            "lbu $2, 0x1F7(%2)\n\t"
            "srl $2, $2, 4\n\t"
            "addiu $2, $2, 0x2\n\t"
            "sh $2, 0x2C2(%2)\n\t"
            "sll $2, $2, 4\n\t"
            "sh $2, 0x2C0(%2)\n\t"
            "daddu $13, $0, $0\n\t"
            "lui $2, (0x1000000 >> 16)\n\t"
            "lui $3, (0xFFFFFFFF >> 16)\n\t"
            "ori $3, $3, (0xFFFFFFFF & 0xFFFF)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlh $3, $0, $3\n\t"
            "qmtc2.ni $2, $vf19\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf20\n\t"
            ".set noreorder\n\t"
            ".word 0x4BF3993C\n\t" /* vitof0.xyzw $vf19, $vf19 */
            ".word 0x4BF4A13C\n\t" /* vitof0.xyzw $vf20, $vf20 */
            ".LkC238C_%=:\n\t"
            "beqz %1, .LkC276C_%=\n\t"
            "andi $13, $13, 0x1\n\t"
            "sll $3, $13, 12\n\t"
            "add $15, %2, $3\n\t"
            "addi $15, $15, 0x800\n\t"
            "daddu $14, $0, $0\n\t"
            ".LkC23A4_%=:\n\t"
            "daddu $8, $0, $0\n\t"
            "lhu $2, 0xC(%0)\n\t"
            "lhu $3, 0xE(%0)\n\t"
            "lhu $4, 0x10(%0)\n\t"
            "dsll $2, $2, 4\n\t"
            "dsll $3, $3, 4\n\t"
            "dsll $4, $4, 4\n\t"
            "add $2, $2, $17\n\t"
            "add $3, $3, $17\n\t"
            "add $4, $4, $17\n\t"
            "lqc2 $vf15, 0x0($2)\n\t"
            "lqc2 $vf16, 0x0($3)\n\t"
            "lqc2 $vf17, 0x0($4)\n\t"
            "andi $2, $18, 0x10\n\t"
            "beqz $2, .LkC240C_%=\n\t"
            "nop\n\t"
            ".word 0x4BF079EC\n\t" /* vsub.xyzw $vf7, $vf15, $vf16 */
            ".word 0x4BF08A2C\n\t" /* vsub.xyzw $vf8, $vf17, $vf16 */
            ".word 0x4BC83AFE\n\t" /* vopmula.xyz ACC, $vf7, $vf8 */
            ".word 0x4BC7426E\n\t" /* vopmsub.xyz $vf9, $vf8, $vf7 */
            ".word 0x4A49497D\n\t" /* vftoi4.z $vf9, $vf9 */
            "qmfc2.ni $6, $vf9\n\t"
            ".set noreorder\n\t"
            "pextuw $2, $0, $6\n\t"
            "sll $2, $2, 0\n\t"
            "bgez $2, .LkC2684_%=\n\t"
            "nop\n\t"
            ".LkC240C_%=:\n\t"
            "daddu $9, $0, $0\n\t"
            ".word 0x4BDB786C\n\t" /* vsub.xyz $vf1, $vf15, $vf27 */
            ".word 0x4BDB80AC\n\t" /* vsub.xyz $vf2, $vf16, $vf27 */
            ".word 0x4BDB88EC\n\t" /* vsub.xyz $vf3, $vf17, $vf27 */
            "vnop\n\t"
            ".word 0x4BC2096B\n\t" /* vmax.xyz $vf5, $vf1, $vf2 */
            ".word 0x4BC3296B\n\t" /* vmax.xyz $vf5, $vf5, $vf3 */
            ".word 0x4BC209AF\n\t" /* vmini.xyz $vf6, $vf1, $vf2 */
            ".word 0x4BC331AF\n\t" /* vmini.xyz $vf6, $vf6, $vf3 */
            ".word 0x4B9C29FF\n\t" /* vclipw.xy  $vf5, $vf28w */
            ".word 0x4B9C31FF\n\t" /* vclipw.xy  $vf6, $vf28w */
            ".word 0x4B9D29FF\n\t" /* vclipw.xy  $vf5, $vf29w */
            ".word 0x4B9D31FF\n\t" /* vclipw.xy  $vf6, $vf29w */
            "lui $2, (0x28514A >> 16)\n\t"
            "ori $2, $2, (0x28514A & 0xFFFF)\n\t"
            "addiu $3, $0, 0x810\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            ".word 0x4A5B29FF\n\t" /* vclipw.z   $vf5, $vf27w */
            ".word 0x4A5B31FF\n\t" /* vclipw.z   $vf6, $vf27w */
            "and $4, $4, $2\n\t"
            "bnez $4, .LkC2684_%=\n\t"
            "nop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            "and $4, $4, $3\n\t"
            "bnez $4, .LkC2684_%=\n\t"
            "nop\n\t"
            "qmfc2.ni $6, $vf21\n\t"
            ".set noreorder\n\t"
            "lw $2, 0x0(%0)\n\t"
            "lw $3, 0x4(%0)\n\t"
            "lw $4, 0x8(%0)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlb $4, $0, $4\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlh $3, $0, $3\n\t"
            "pextlh $4, $0, $4\n\t"
            "qmtc2.ni $2, $vf4\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf5\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $4, $vf6\n\t"
            ".set noreorder\n\t"
            "lqc2 $vf9, 0x370(%2)\n\t"
            "lqc2 $vf10, 0x350(%2)\n\t"
            ".word 0x4BE4213C\n\t" /* vitof0.xyzw $vf4, $vf4 */
            ".word 0x4BE5293C\n\t" /* vitof0.xyzw $vf5, $vf5 */
            ".word 0x4BE6313C\n\t" /* vitof0.xyzw $vf6, $vf6 */
            ".word 0x4BEA206A\n\t" /* vmul.xyzw $vf1, $vf4, $vf10 */
            ".word 0x4BEA28AA\n\t" /* vmul.xyzw $vf2, $vf5, $vf10 */
            ".word 0x4BEA30EA\n\t" /* vmul.xyzw $vf3, $vf6, $vf10 */
            ".word 0x4BE90868\n\t" /* vadd.xyzw $vf1, $vf1, $vf9 */
            ".word 0x4BE910A8\n\t" /* vadd.xyzw $vf2, $vf2, $vf9 */
            ".word 0x4BE918E8\n\t" /* vadd.xyzw $vf3, $vf3, $vf9 */
            ".word 0x4BF4086F\n\t" /* vmini.xyzw $vf1, $vf1, $vf20 */
            ".word 0x4BF410AF\n\t" /* vmini.xyzw $vf2, $vf2, $vf20 */
            ".word 0x4BF418EF\n\t" /* vmini.xyzw $vf3, $vf3, $vf20 */
            ".word 0x4BF3086B\n\t" /* vmax.xyzw $vf1, $vf1, $vf19 */
            ".word 0x4BF310AB\n\t" /* vmax.xyzw $vf2, $vf2, $vf19 */
            ".word 0x4BF318EB\n\t" /* vmax.xyzw $vf3, $vf3, $vf19 */
            ".word 0x4BE1097C\n\t" /* vftoi0.xyzw $vf1, $vf1 */
            ".word 0x4BE2117C\n\t" /* vftoi0.xyzw $vf2, $vf2 */
            ".word 0x4BE3197C\n\t" /* vftoi0.xyzw $vf3, $vf3 */
            "sqc2 $vf1, 0x60($15)\n\t"
            "sqc2 $vf2, 0x90($15)\n\t"
            "sqc2 $vf3, 0xC0($15)\n\t"
            "lq $6, 0x360(%2)\n\t"
            "lw $2, 0x14(%0)\n\t"
            "lw $3, 0x18(%0)\n\t"
            "lw $4, 0x1C(%0)\n\t"
            "and $2, $2, $10\n\t"
            "and $3, $3, $10\n\t"
            "and $4, $4, $10\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlh $3, $0, $3\n\t"
            "pextlh $4, $0, $4\n\t"
            "psllw $2, $2, 16\n\t"
            "psllw $3, $3, 16\n\t"
            "psllw $4, $4, 16\n\t"
            "psraw $2, $2, 16\n\t"
            "psraw $3, $3, 16\n\t"
            "psraw $4, $4, 16\n\t"
            "pcpyld $2, $12, $2\n\t"
            "pcpyld $3, $12, $3\n\t"
            "pcpyld $4, $12, $4\n\t"
            "paddw $2, $2, $6\n\t"
            "paddw $3, $3, $6\n\t"
            "paddw $4, $4, $6\n\t"
            "qmtc2.ni $2, $vf1\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf2\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $4, $vf3\n\t"
            ".set noreorder\n\t"
            ".word 0x4BC1093E\n\t" /* vitof12.xyz $vf1, $vf1 */
            ".word 0x4BC2113E\n\t" /* vitof12.xyz $vf2, $vf2 */
            ".word 0x4BC3193E\n\t" /* vitof12.xyz $vf3, $vf3 */
            ".word 0x4BCF091B\n\t" /* vmulw.xyz $vf4, $vf1, $vf15w */
            ".word 0x4BD0115B\n\t" /* vmulw.xyz $vf5, $vf2, $vf16w */
            ".word 0x4BD1199B\n\t" /* vmulw.xyz $vf6, $vf3, $vf17w */
            "sqc2 $vf4, 0x50($15)\n\t"
            "sqc2 $vf5, 0x80($15)\n\t"
            "sqc2 $vf6, 0xB0($15)\n\t"
            ".word 0x4BCF797D\n\t" /* vftoi4.xyz $vf15, $vf15 */
            ".word 0x4BD0817D\n\t" /* vftoi4.xyz $vf16, $vf16 */
            ".word 0x4BD1897D\n\t" /* vftoi4.xyz $vf17, $vf17 */
            "qmfc2.ni $2, $vf15\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $3, $vf16\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $4, $vf17\n\t"
            ".set noreorder\n\t"
            "pand $2, $2, $11\n\t"
            "pand $3, $3, $11\n\t"
            "pand $4, $4, $11\n\t"
            "sq $2, 0x70($15)\n\t"
            "sq $3, 0xA0($15)\n\t"
            "sq $4, 0xD0($15)\n\t"
            "paddw $2, $2, $3\n\t"
            "paddw $2, $2, $4\n\t"
            "pexew $2, $2\n\t"
            "ori $3, $0, 0x9000\n\t"
            "pdivw $2, $3\n\t"
            "lq $3, 0x100(%2)\n\t"
            "lq $4, 0x1F0(%2)\n\t"
            "lq $5, 0x120(%2)\n\t"
            "lq $6, 0x130(%2)\n\t"
            "lq $2, 0x160(%2)\n\t"
            "sq $3, 0x0($15)\n\t"
            "sq $4, 0x10($15)\n\t"
            "sq $5, 0x20($15)\n\t"
            "sq $6, 0x30($15)\n\t"
            "sq $2, 0x40($15)\n\t"
            "pmflo $2\n\t"
            "sltiu $3, $2, 0x1000\n\t"
            "bnez $3, .LkC263C_%=\n\t"
            "slt $4, $2, $0\n\t"
            "bnez $4, .LkC2638_%=\n\t"
            "addiu $2, $0, 0xFFF\n\t"
            "b .LkC263C_%=\n\t"
            "nop\n\t"
            ".LkC2638_%=:\n\t"
            "daddu $2, $0, $0\n\t"
            ".LkC263C_%=:\n\t"
            "lhu $6, 0x2C0(%2)\n\t"
            "multu $6, $14\n\t"
            "sll $2, $2, 4\n\t"
            "lw $3, 0x180(%2)\n\t"
            "add $2, $3, $2\n\t"
            "sll $5, $14, 2\n\t"
            "add $5, $5, %2\n\t"
            "sw $2, 0x240($5)\n\t"
            "lw $3, 0x8($2)\n\t"
            "mflo $6\n\t"
            "lw $7, 0x334(%2)\n\t"
            "add $7, $7, $6\n\t"
            "sw $15, 0x8($2)\n\t"
            "addiu $2, $2, 0x10\n\t"
            "sw $7, 0x4($3)\n\t"
            "sw $2, 0x4($15)\n\t"
            "addi $15, $15, 0xE0\n\t"
            "addi $14, $14, 0x1\n\t"
            ".LkC2684_%=:\n\t"
            "addi %1, %1, -0x1\n\t"
            "addi $2, $14, -0x8\n\t"
            "addi %0, %0, 0x20\n\t"
            "bgez $2, .LkC26A0_%=\n\t"
            "addi $3, $3, 0x1\n\t"
            "bgtz %1, .LkC23A4_%=\n\t"
            "nop\n\t"
            ".LkC26A0_%=:\n\t"
            "lw $2, 0x1E0(%2)\n\t"
            "add $2, $2, $14\n\t"
            "sw $2, 0x1E0(%2)\n\t"
            "beqz $14, .LkC238C_%=\n\t"
            "sll $4, $13, 12\n\t"
            "add $4, %2, $4\n\t"
            "addi $4, $4, 0x800\n\t"
            "daddu $2, $14, $0\n\t"
            "lhu $3, 0x2C0(%2)\n\t"
            "addi $7, %2, 0x240\n\t"
            "lw $5, 0x334(%2)\n\t"
            ".LkC26CC_%=:\n\t"
            "nop\n\t"
            "addi $2, $2, -0x1\n\t"
            "lw $6, 0x0($7)\n\t"
            "sw $5, 0x8($6)\n\t"
            "addiu $7, $7, 0x4\n\t"
            "bgtz $2, .LkC26CC_%=\n\t"
            "add $5, $5, $3\n\t"
            "lui $2, (0x1000D000 >> 16)\n\t"
            "ori $2, $2, (0x1000D000 & 0xFFFF)\n\t"
            ".LkC26F0_%=:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, .LkC26F0_%=\n\t"
            "lhu $6, 0x2C2(%2)\n\t"
            "multu $6, $14\n\t"
            "sw $4, 0x80($2)\n\t"
            "lw $5, 0x334(%2)\n\t"
            "sw $5, 0x10($2)\n\t"
            "mflo $6\n\t"
            "sw $6, 0x20($2)\n\t"
            "sll $6, $6, 4\n\t"
            "add $6, $6, $5\n\t"
            "sw $6, 0x334(%2)\n\t"
            "addiu $4, $0, 0x100\n\t"
            "sw $4, 0x0($2)\n\t"
            "lui $2, (0x1000D000 >> 16)\n\t"
            "ori $2, $2, (0x1000D000 & 0xFFFF)\n\t"
            ".LkC2744_%=:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, .LkC2744_%=\n\t"
            "nop\n\t"
            "b .LkC238C_%=\n\t"
            "addi $13, $13, 0x1\n\t"
            ".LkC276C_%=:\n\t"
            ".set at\n\t"
            ".set reorder"
            : "+r"(p), "+r"(n)
            : "r"(q), "r"(src), "r"(src2)
            : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$16", "$17", "$18", "hi", "lo", "memory");
            k = *(u8 *)(p + 1);
            goto wait2;
        case 4:
        case 5:
            *(u64 *)(w + 0x100) = 0x2000000B;
            *(u64 *)(w + 0x1F0) = 0xA026400000008001ULL;
            *(u64 *)(w + 0x1F8) = 0x41414141EEULL;
            n = *(s16 *)(p + 2);
            D_00577270[0] += n;
            {
                s32 t = *(s8 *)(p + 1);
                p += 0x10;
                if (t == 5) goto odd4;
            }
            __asm__ volatile("sq $16, 0x3F0(%0)\n\tsq $17, 0x3E0(%0)\n\tsq $18, 0x3D0(%0)" : : "r"(q) : "memory");
            __asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "lw $18, 0x300(%2)\n\t"
            "daddu $17, %3, $0\n\t"
            "addiu $12, $0, 0x1000\n\t"
            "lui $10, (0xFFFF0000 >> 16)\n\t"
            "dsrl32 $10, $10, 0\n\t"
            "dsll32 $11, $10, 0\n\t"
            "or $11, $11, $10\n\t"
            "pcpyld $11, $10, $11\n\t"
            "lbu $2, 0x1F7(%2)\n\t"
            "srl $2, $2, 4\n\t"
            "addiu $2, $2, 0x2\n\t"
            "sh $2, 0x2C2(%2)\n\t"
            "sll $2, $2, 4\n\t"
            "sh $2, 0x2C0(%2)\n\t"
            "daddu $13, $0, $0\n\t"
            "lui $2, (0x1000000 >> 16)\n\t"
            "lui $3, (0xFFFFFFFF >> 16)\n\t"
            "ori $3, $3, (0xFFFFFFFF & 0xFFFF)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlh $3, $0, $3\n\t"
            "qmtc2.ni $2, $vf19\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf20\n\t"
            ".set noreorder\n\t"
            ".word 0x4BF3993C\n\t" /* vitof0.xyzw $vf19, $vf19 */
            ".word 0x4BF4A13C\n\t" /* vitof0.xyzw $vf20, $vf20 */
            ".LkC2844_%=:\n\t"
            "beqz %1, .LkC2BF8_%=\n\t"
            "andi $13, $13, 0x1\n\t"
            "sll $3, $13, 12\n\t"
            "add $15, %2, $3\n\t"
            "addi $15, $15, 0x800\n\t"
            "daddu $14, $0, $0\n\t"
            ".LkC285C_%=:\n\t"
            "daddu $8, $0, $0\n\t"
            "lhu $2, 0x10(%0)\n\t"
            "lhu $3, 0x12(%0)\n\t"
            "lhu $4, 0x14(%0)\n\t"
            "lhu $5, 0x16(%0)\n\t"
            "dsll $2, $2, 4\n\t"
            "dsll $3, $3, 4\n\t"
            "dsll $4, $4, 4\n\t"
            "dsll $5, $5, 4\n\t"
            "add $2, $2, $17\n\t"
            "add $3, $3, $17\n\t"
            "add $4, $4, $17\n\t"
            "add $5, $5, $17\n\t"
            "lqc2 $vf15, 0x0($2)\n\t"
            "lqc2 $vf16, 0x0($3)\n\t"
            "lqc2 $vf17, 0x0($4)\n\t"
            "lqc2 $vf18, 0x0($5)\n\t"
            "andi $2, $18, 0x10\n\t"
            "beqz $2, .LkC28D4_%=\n\t"
            "nop\n\t"
            ".word 0x4BF079EC\n\t" /* vsub.xyzw $vf7, $vf15, $vf16 */
            ".word 0x4BF08A2C\n\t" /* vsub.xyzw $vf8, $vf17, $vf16 */
            ".word 0x4BC83AFE\n\t" /* vopmula.xyz ACC, $vf7, $vf8 */
            ".word 0x4BC7426E\n\t" /* vopmsub.xyz $vf9, $vf8, $vf7 */
            ".word 0x4A49497D\n\t" /* vftoi4.z $vf9, $vf9 */
            "qmfc2.ni $6, $vf9\n\t"
            ".set noreorder\n\t"
            "pextuw $2, $0, $6\n\t"
            "sll $2, $2, 0\n\t"
            "bgez $2, .LkC2B10_%=\n\t"
            "nop\n\t"
            ".LkC28D4_%=:\n\t"
            "daddu $9, $0, $0\n\t"
            ".word 0x4BDB786C\n\t" /* vsub.xyz $vf1, $vf15, $vf27 */
            ".word 0x4BDB80AC\n\t" /* vsub.xyz $vf2, $vf16, $vf27 */
            ".word 0x4BDB88EC\n\t" /* vsub.xyz $vf3, $vf17, $vf27 */
            ".word 0x4BDB912C\n\t" /* vsub.xyz $vf4, $vf18, $vf27 */
            ".word 0x4BC2096B\n\t" /* vmax.xyz $vf5, $vf1, $vf2 */
            ".word 0x4BC3296B\n\t" /* vmax.xyz $vf5, $vf5, $vf3 */
            ".word 0x4BC4296B\n\t" /* vmax.xyz $vf5, $vf5, $vf4 */
            ".word 0x4BC209AF\n\t" /* vmini.xyz $vf6, $vf1, $vf2 */
            ".word 0x4BC331AF\n\t" /* vmini.xyz $vf6, $vf6, $vf3 */
            ".word 0x4BC431AF\n\t" /* vmini.xyz $vf6, $vf6, $vf4 */
            ".word 0x4B9C29FF\n\t" /* vclipw.xy  $vf5, $vf28w */
            ".word 0x4B9C31FF\n\t" /* vclipw.xy  $vf6, $vf28w */
            ".word 0x4B9D29FF\n\t" /* vclipw.xy  $vf5, $vf29w */
            ".word 0x4B9D31FF\n\t" /* vclipw.xy  $vf6, $vf29w */
            "lui $2, (0x28514A >> 16)\n\t"
            "ori $2, $2, (0x28514A & 0xFFFF)\n\t"
            "addiu $3, $0, 0x810\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            ".word 0x4A5B29FF\n\t" /* vclipw.z   $vf5, $vf27w */
            ".word 0x4A5B31FF\n\t" /* vclipw.z   $vf6, $vf27w */
            "and $4, $4, $2\n\t"
            "bnez $4, .LkC2B10_%=\n\t"
            "nop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            "and $4, $4, $3\n\t"
            "bnez $4, .LkC2B10_%=\n\t"
            "nop\n\t"
            "qmfc2.ni $6, $vf21\n\t"
            ".set noreorder\n\t"
            "lw $2, 0x0(%0)\n\t"
            "lw $3, 0x4(%0)\n\t"
            "lw $4, 0x8(%0)\n\t"
            "lw $5, 0xC(%0)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlb $4, $0, $4\n\t"
            "pextlb $5, $0, $5\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlh $3, $0, $3\n\t"
            "pextlh $4, $0, $4\n\t"
            "pextlh $5, $0, $5\n\t"
            "qmtc2.ni $2, $vf5\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf6\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $4, $vf7\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $5, $vf8\n\t"
            ".set noreorder\n\t"
            "lqc2 $vf9, 0x370(%2)\n\t"
            "lqc2 $vf10, 0x350(%2)\n\t"
            ".word 0x4BE5293C\n\t" /* vitof0.xyzw $vf5, $vf5 */
            ".word 0x4BE6313C\n\t" /* vitof0.xyzw $vf6, $vf6 */
            ".word 0x4BE7393C\n\t" /* vitof0.xyzw $vf7, $vf7 */
            ".word 0x4BE8413C\n\t" /* vitof0.xyzw $vf8, $vf8 */
            ".word 0x4BEA286A\n\t" /* vmul.xyzw $vf1, $vf5, $vf10 */
            ".word 0x4BEA30AA\n\t" /* vmul.xyzw $vf2, $vf6, $vf10 */
            ".word 0x4BEA38EA\n\t" /* vmul.xyzw $vf3, $vf7, $vf10 */
            ".word 0x4BEA412A\n\t" /* vmul.xyzw $vf4, $vf8, $vf10 */
            ".word 0x4BE90868\n\t" /* vadd.xyzw $vf1, $vf1, $vf9 */
            ".word 0x4BE910A8\n\t" /* vadd.xyzw $vf2, $vf2, $vf9 */
            ".word 0x4BE918E8\n\t" /* vadd.xyzw $vf3, $vf3, $vf9 */
            ".word 0x4BE92128\n\t" /* vadd.xyzw $vf4, $vf4, $vf9 */
            ".word 0x4BF4086F\n\t" /* vmini.xyzw $vf1, $vf1, $vf20 */
            ".word 0x4BF410AF\n\t" /* vmini.xyzw $vf2, $vf2, $vf20 */
            ".word 0x4BF418EF\n\t" /* vmini.xyzw $vf3, $vf3, $vf20 */
            ".word 0x4BF4212F\n\t" /* vmini.xyzw $vf4, $vf4, $vf20 */
            ".word 0x4BF3086B\n\t" /* vmax.xyzw $vf1, $vf1, $vf19 */
            ".word 0x4BF310AB\n\t" /* vmax.xyzw $vf2, $vf2, $vf19 */
            ".word 0x4BF318EB\n\t" /* vmax.xyzw $vf3, $vf3, $vf19 */
            ".word 0x4BF3212B\n\t" /* vmax.xyzw $vf4, $vf4, $vf19 */
            ".word 0x4BE1097C\n\t" /* vftoi0.xyzw $vf1, $vf1 */
            ".word 0x4BE2117C\n\t" /* vftoi0.xyzw $vf2, $vf2 */
            ".word 0x4BE3197C\n\t" /* vftoi0.xyzw $vf3, $vf3 */
            ".word 0x4BE4217C\n\t" /* vftoi0.xyzw $vf4, $vf4 */
            "sqc2 $vf1, 0x40($15)\n\t"
            "sqc2 $vf2, 0x60($15)\n\t"
            "sqc2 $vf3, 0x80($15)\n\t"
            "sqc2 $vf4, 0xA0($15)\n\t"
            ".word 0x4BCF797D\n\t" /* vftoi4.xyz $vf15, $vf15 */
            ".word 0x4BD0817D\n\t" /* vftoi4.xyz $vf16, $vf16 */
            ".word 0x4BD1897D\n\t" /* vftoi4.xyz $vf17, $vf17 */
            ".word 0x4BD2917D\n\t" /* vftoi4.xyz $vf18, $vf18 */
            "qmfc2.ni $2, $vf15\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $3, $vf16\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $4, $vf17\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $5, $vf18\n\t"
            ".set noreorder\n\t"
            "pand $2, $2, $11\n\t"
            "pand $3, $3, $11\n\t"
            "pand $4, $4, $11\n\t"
            "pand $5, $5, $11\n\t"
            "ori $6, $0, 0x8000\n\t"
            "sq $2, 0x50($15)\n\t"
            "sq $3, 0x70($15)\n\t"
            "sq $4, 0x90($15)\n\t"
            "sq $5, 0xB0($15)\n\t"
            "sw $6, 0x5C($15)\n\t"
            "sw $6, 0x7C($15)\n\t"
            "paddw $2, $2, $3\n\t"
            "paddw $2, $2, $4\n\t"
            "paddw $2, $2, $5\n\t"
            "pexew $2, $2\n\t"
            "ori $3, $0, 0xC000\n\t"
            "pdivw $2, $3\n\t"
            "lq $3, 0x100(%2)\n\t"
            "lq $4, 0x1F0(%2)\n\t"
            "lq $6, 0x130(%2)\n\t"
            "lq $2, 0x160(%2)\n\t"
            "sq $3, 0x0($15)\n\t"
            "sq $4, 0x10($15)\n\t"
            "sq $6, 0x20($15)\n\t"
            "sq $2, 0x30($15)\n\t"
            "pmflo $2\n\t"
            "sltiu $3, $2, 0x1000\n\t"
            "bnez $3, .LkC2AC8_%=\n\t"
            "slt $4, $2, $0\n\t"
            "bnez $4, .LkC2AC4_%=\n\t"
            "addiu $2, $0, 0xFFF\n\t"
            "b .LkC2AC8_%=\n\t"
            "nop\n\t"
            ".LkC2AC4_%=:\n\t"
            "daddu $2, $0, $0\n\t"
            ".LkC2AC8_%=:\n\t"
            "lhu $6, 0x2C0(%2)\n\t"
            "multu $6, $14\n\t"
            "sll $2, $2, 4\n\t"
            "lw $3, 0x180(%2)\n\t"
            "add $2, $3, $2\n\t"
            "sll $5, $14, 2\n\t"
            "add $5, $5, %2\n\t"
            "sw $2, 0x240($5)\n\t"
            "lw $3, 0x8($2)\n\t"
            "mflo $6\n\t"
            "lw $7, 0x334(%2)\n\t"
            "add $7, $7, $6\n\t"
            "sw $15, 0x8($2)\n\t"
            "addiu $2, $2, 0x10\n\t"
            "sw $7, 0x4($3)\n\t"
            "sw $2, 0x4($15)\n\t"
            "addi $15, $15, 0xC0\n\t"
            "addi $14, $14, 0x1\n\t"
            ".LkC2B10_%=:\n\t"
            "addi %1, %1, -0x1\n\t"
            "addi $2, $14, -0x8\n\t"
            "addi %0, %0, 0x18\n\t"
            "bgez $2, .LkC2B2C_%=\n\t"
            "addi $3, $3, 0x1\n\t"
            "bgtz %1, .LkC285C_%=\n\t"
            "nop\n\t"
            ".LkC2B2C_%=:\n\t"
            "lw $2, 0x1E4(%2)\n\t"
            "add $2, $2, $14\n\t"
            "sw $2, 0x1E4(%2)\n\t"
            "beqz $14, .LkC2844_%=\n\t"
            "sll $4, $13, 12\n\t"
            "add $4, %2, $4\n\t"
            "addi $4, $4, 0x800\n\t"
            "daddu $2, $14, $0\n\t"
            "lhu $3, 0x2C0(%2)\n\t"
            "addi $7, %2, 0x240\n\t"
            "lw $5, 0x334(%2)\n\t"
            ".LkC2B58_%=:\n\t"
            "nop\n\t"
            "addi $2, $2, -0x1\n\t"
            "lw $6, 0x0($7)\n\t"
            "sw $5, 0x8($6)\n\t"
            "addiu $7, $7, 0x4\n\t"
            "bgtz $2, .LkC2B58_%=\n\t"
            "add $5, $5, $3\n\t"
            "lui $2, (0x1000D000 >> 16)\n\t"
            "ori $2, $2, (0x1000D000 & 0xFFFF)\n\t"
            ".LkC2B7C_%=:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, .LkC2B7C_%=\n\t"
            "lhu $6, 0x2C2(%2)\n\t"
            "multu $6, $14\n\t"
            "sw $4, 0x80($2)\n\t"
            "lw $5, 0x334(%2)\n\t"
            "sw $5, 0x10($2)\n\t"
            "mflo $6\n\t"
            "sw $6, 0x20($2)\n\t"
            "sll $6, $6, 4\n\t"
            "add $6, $6, $5\n\t"
            "sw $6, 0x334(%2)\n\t"
            "addiu $4, $0, 0x100\n\t"
            "sw $4, 0x0($2)\n\t"
            "lui $2, (0x1000D000 >> 16)\n\t"
            "ori $2, $2, (0x1000D000 & 0xFFFF)\n\t"
            ".LkC2BD0_%=:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, .LkC2BD0_%=\n\t"
            "nop\n\t"
            "b .LkC2844_%=\n\t"
            "addi $13, $13, 0x1\n\t"
            ".LkC2BF8_%=:\n\t"
            ".set at\n\t"
            ".set reorder"
            : "+r"(p), "+r"(n)
            : "r"(q), "r"(src), "r"(src2)
            : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$16", "$17", "$18", "hi", "lo", "memory");
            k = *(u8 *)(p + 1);
            goto wait4;
        case 6:
        case 7:
            {
            u64 k5;
            u64 k6;
            u64 k7;
            register u8 *tbl asm("$8");
            register u64 k9 asm("$9");
            k5 = 0x20000010;
            *(u64 *)(w + 0x100) = k5;
            k6 = 0xF02E400000008001ULL;
            *(u64 *)(w + 0x1F0) = k6;
            k9 = 6;
            *(u64 *)(w + 0x128) = k9;
            *(s32 *)(w + 0x120) = *(s32 *)(p + 8) + *(u16 *)(nb + 0xC);
            *(s32 *)(w + 0x124) = *(s32 *)(p + 0xC) + (*(u16 *)(nb + 0xE) << 5);
            k7 = 0x412412412412EEEULL;
            *(u64 *)(w + 0x1F8) = k7;
            tbl = D_00404B80;
            {
                register s32 x10 asm("$7") = *(s32 *)(nb + 0x10);
                register s32 x14 asm("$6") = *(s32 *)(nb + 0x14);
                __asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "sq $0, 0x360(%3)\n\t"
            "ld $2, 0x120(%3)\n\t"
            "dsra $2, $2, 24\n\t"
            "andi $3, $2, 0x3C\n\t"
            "dsra $2, $2, 4\n\t"
            "andi $4, $2, 0x3C\n\t"
            "add $3, $3, $8\n\t"
            "add $4, $4, $8\n\t"
            "lw $3, 0x0($3)\n\t"
            "lw $4, 0x0($4)\n\t"
            "dsll $5, $3, 16\n\t"
            "bnez $5, .LkC2CB0_%=\n\t"
            "div $0, $7, $5\n\t"
            "break 0, 7\n\t"
            ".LkC2CB0_%=:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $5, $1, .LkC2CC8_%=\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $7, $1, .LkC2CC8_%=\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            ".LkC2CC8_%=:\n\t"
            "mflo $7\n\t"
            "mfhi $5\n\t"
            "dsra $5, $5, 4\n\t"
            "bnez $3, .LkC2CE0_%=\n\t"
            "div $0, $5, $3\n\t"
            "break 0, 7\n\t"
            ".LkC2CE0_%=:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $3, $1, .LkC2CF8_%=\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $5, $1, .LkC2CF8_%=\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            ".LkC2CF8_%=:\n\t"
            "mflo $5\n\t"
            "mflo $5\n\t"
            "sw $5, 0x360(%3)\n\t"
            "dsll $5, $4, 16\n\t"
            "bnez $5, .LkC2D14_%=\n\t"
            "div $0, $6, $5\n\t"
            "break 0, 7\n\t"
            ".LkC2D14_%=:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $5, $1, .LkC2D2C_%=\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $6, $1, .LkC2D2C_%=\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            ".LkC2D2C_%=:\n\t"
            "mflo $6\n\t"
            "mfhi $5\n\t"
            "dsra $5, $5, 4\n\t"
            "bnez $4, .LkC2D44_%=\n\t"
            "div $0, $5, $4\n\t"
            "break 0, 7\n\t"
            ".LkC2D44_%=:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $4, $1, .LkC2D5C_%=\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $5, $1, .LkC2D5C_%=\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            ".LkC2D5C_%=:\n\t"
            "mflo $5\n\t"
            "mflo $5\n\t"
            "sw $5, 0x364(%3)\n\t"
            ".set at\n\t"
            ".set reorder"
                    : "+r"(x10), "+r"(x14), "+r"(tbl)
                    : "r"(q)
                    : "$2", "$3", "$4", "$5", "hi", "lo", "memory");
            }
            }
            n = *(s16 *)(p + 2);
            {
                register s32 d0 asm("$3") = D_00577270[0];
                register volatile s32 *sv asm("$4");
                __asm__("" : "=r"(sv) : "0"(save)); /* steering */
                d0 += n;
                D_00577270[0] = d0;
                *sv = *(s32 *)(q + 0x334);
                __asm__ volatile(""); /* steering */
            }
            {
                register s32 t asm("$3") = *(s8 *)(p + 1);
                p += 0x10;
                if (t == 7) goto odd6;
            }
            __asm__ volatile("sq $16, 0x3F0(%0)\n\tsq $17, 0x3E0(%0)\n\tsq $18, 0x3D0(%0)" : : "r"(q) : "memory");
            __asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "lw $18, 0x300(%2)\n\t"
            "daddu $17, %3, $0\n\t"
            "addiu $12, $0, 0x1000\n\t"
            "lui $10, (0xFFFF0000 >> 16)\n\t"
            "dsrl32 $10, $10, 0\n\t"
            "dsll32 $11, $10, 0\n\t"
            "or $11, $11, $10\n\t"
            "pcpyld $11, $10, $11\n\t"
            "lbu $2, 0x1F7(%2)\n\t"
            "srl $2, $2, 4\n\t"
            "addiu $2, $2, 0x2\n\t"
            "sh $2, 0x2C2(%2)\n\t"
            "sll $2, $2, 4\n\t"
            "sh $2, 0x2C0(%2)\n\t"
            "daddu $13, $0, $0\n\t"
            "lui $2, (0x1000000 >> 16)\n\t"
            "lui $3, (0xFFFFFFFF >> 16)\n\t"
            "ori $3, $3, (0xFFFFFFFF & 0xFFFF)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlh $3, $0, $3\n\t"
            "qmtc2.ni $2, $vf19\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf20\n\t"
            ".set noreorder\n\t"
            ".word 0x4BF3993C\n\t" /* vitof0.xyzw $vf19, $vf19 */
            ".word 0x4BF4A13C\n\t" /* vitof0.xyzw $vf20, $vf20 */
            ".LkC2E0C_%=:\n\t"
            "beqz %1, .LkC327C_%=\n\t"
            "andi $13, $13, 0x1\n\t"
            "sll $3, $13, 12\n\t"
            "add $15, %2, $3\n\t"
            "addi $15, $15, 0x800\n\t"
            "daddu $14, $0, $0\n\t"
            ".LkC2E24_%=:\n\t"
            "daddu $8, $0, $0\n\t"
            "lhu $2, 0x10(%0)\n\t"
            "lhu $3, 0x12(%0)\n\t"
            "lhu $4, 0x14(%0)\n\t"
            "lhu $5, 0x16(%0)\n\t"
            "dsll $2, $2, 4\n\t"
            "dsll $3, $3, 4\n\t"
            "dsll $4, $4, 4\n\t"
            "dsll $5, $5, 4\n\t"
            "add $2, $2, $17\n\t"
            "add $3, $3, $17\n\t"
            "add $4, $4, $17\n\t"
            "add $5, $5, $17\n\t"
            "lqc2 $vf15, 0x0($2)\n\t"
            "lqc2 $vf16, 0x0($3)\n\t"
            "lqc2 $vf17, 0x0($4)\n\t"
            "lqc2 $vf18, 0x0($5)\n\t"
            "andi $2, $18, 0x10\n\t"
            "beqz $2, .LkC2E9C_%=\n\t"
            "nop\n\t"
            ".word 0x4BF079EC\n\t" /* vsub.xyzw $vf7, $vf15, $vf16 */
            ".word 0x4BF08A2C\n\t" /* vsub.xyzw $vf8, $vf17, $vf16 */
            ".word 0x4BC83AFE\n\t" /* vopmula.xyz ACC, $vf7, $vf8 */
            ".word 0x4BC7426E\n\t" /* vopmsub.xyz $vf9, $vf8, $vf7 */
            ".word 0x4A49497D\n\t" /* vftoi4.z $vf9, $vf9 */
            "qmfc2.ni $6, $vf9\n\t"
            ".set noreorder\n\t"
            "pextuw $2, $0, $6\n\t"
            "sll $2, $2, 0\n\t"
            "bgez $2, .LkC3194_%=\n\t"
            "nop\n\t"
            ".LkC2E9C_%=:\n\t"
            "daddu $9, $0, $0\n\t"
            ".word 0x4BDB786C\n\t" /* vsub.xyz $vf1, $vf15, $vf27 */
            ".word 0x4BDB80AC\n\t" /* vsub.xyz $vf2, $vf16, $vf27 */
            ".word 0x4BDB88EC\n\t" /* vsub.xyz $vf3, $vf17, $vf27 */
            ".word 0x4BDB912C\n\t" /* vsub.xyz $vf4, $vf18, $vf27 */
            ".word 0x4BC2096B\n\t" /* vmax.xyz $vf5, $vf1, $vf2 */
            ".word 0x4BC3296B\n\t" /* vmax.xyz $vf5, $vf5, $vf3 */
            ".word 0x4BC4296B\n\t" /* vmax.xyz $vf5, $vf5, $vf4 */
            ".word 0x4BC209AF\n\t" /* vmini.xyz $vf6, $vf1, $vf2 */
            ".word 0x4BC331AF\n\t" /* vmini.xyz $vf6, $vf6, $vf3 */
            ".word 0x4BC431AF\n\t" /* vmini.xyz $vf6, $vf6, $vf4 */
            ".word 0x4B9C29FF\n\t" /* vclipw.xy  $vf5, $vf28w */
            ".word 0x4B9C31FF\n\t" /* vclipw.xy  $vf6, $vf28w */
            ".word 0x4B9D29FF\n\t" /* vclipw.xy  $vf5, $vf29w */
            ".word 0x4B9D31FF\n\t" /* vclipw.xy  $vf6, $vf29w */
            "lui $2, (0x28514A >> 16)\n\t"
            "ori $2, $2, (0x28514A & 0xFFFF)\n\t"
            "addiu $3, $0, 0x810\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            ".word 0x4A5B29FF\n\t" /* vclipw.z   $vf5, $vf27w */
            ".word 0x4A5B31FF\n\t" /* vclipw.z   $vf6, $vf27w */
            "and $4, $4, $2\n\t"
            "bnez $4, .LkC3194_%=\n\t"
            "nop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            "and $4, $4, $3\n\t"
            "bnez $4, .LkC3194_%=\n\t"
            "nop\n\t"
            "qmfc2.ni $6, $vf21\n\t"
            ".set noreorder\n\t"
            "lw $2, 0x0(%0)\n\t"
            "lw $3, 0x4(%0)\n\t"
            "lw $4, 0x8(%0)\n\t"
            "lw $5, 0xC(%0)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlb $4, $0, $4\n\t"
            "pextlb $5, $0, $5\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlh $3, $0, $3\n\t"
            "pextlh $4, $0, $4\n\t"
            "pextlh $5, $0, $5\n\t"
            "qmtc2.ni $2, $vf5\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf6\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $4, $vf7\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $5, $vf8\n\t"
            ".set noreorder\n\t"
            "lqc2 $vf9, 0x370(%2)\n\t"
            "lqc2 $vf10, 0x350(%2)\n\t"
            ".word 0x4BE5293C\n\t" /* vitof0.xyzw $vf5, $vf5 */
            ".word 0x4BE6313C\n\t" /* vitof0.xyzw $vf6, $vf6 */
            ".word 0x4BE7393C\n\t" /* vitof0.xyzw $vf7, $vf7 */
            ".word 0x4BE8413C\n\t" /* vitof0.xyzw $vf8, $vf8 */
            ".word 0x4BEA286A\n\t" /* vmul.xyzw $vf1, $vf5, $vf10 */
            ".word 0x4BEA30AA\n\t" /* vmul.xyzw $vf2, $vf6, $vf10 */
            ".word 0x4BEA38EA\n\t" /* vmul.xyzw $vf3, $vf7, $vf10 */
            ".word 0x4BEA412A\n\t" /* vmul.xyzw $vf4, $vf8, $vf10 */
            ".word 0x4BE90868\n\t" /* vadd.xyzw $vf1, $vf1, $vf9 */
            ".word 0x4BE910A8\n\t" /* vadd.xyzw $vf2, $vf2, $vf9 */
            ".word 0x4BE918E8\n\t" /* vadd.xyzw $vf3, $vf3, $vf9 */
            ".word 0x4BE92128\n\t" /* vadd.xyzw $vf4, $vf4, $vf9 */
            ".word 0x4BF4086F\n\t" /* vmini.xyzw $vf1, $vf1, $vf20 */
            ".word 0x4BF410AF\n\t" /* vmini.xyzw $vf2, $vf2, $vf20 */
            ".word 0x4BF418EF\n\t" /* vmini.xyzw $vf3, $vf3, $vf20 */
            ".word 0x4BF4212F\n\t" /* vmini.xyzw $vf4, $vf4, $vf20 */
            ".word 0x4BF3086B\n\t" /* vmax.xyzw $vf1, $vf1, $vf19 */
            ".word 0x4BF310AB\n\t" /* vmax.xyzw $vf2, $vf2, $vf19 */
            ".word 0x4BF318EB\n\t" /* vmax.xyzw $vf3, $vf3, $vf19 */
            ".word 0x4BF3212B\n\t" /* vmax.xyzw $vf4, $vf4, $vf19 */
            ".word 0x4BE1097C\n\t" /* vftoi0.xyzw $vf1, $vf1 */
            ".word 0x4BE2117C\n\t" /* vftoi0.xyzw $vf2, $vf2 */
            ".word 0x4BE3197C\n\t" /* vftoi0.xyzw $vf3, $vf3 */
            ".word 0x4BE4217C\n\t" /* vftoi0.xyzw $vf4, $vf4 */
            "sqc2 $vf1, 0x60($15)\n\t"
            "sqc2 $vf2, 0x90($15)\n\t"
            "sqc2 $vf3, 0xC0($15)\n\t"
            "sqc2 $vf4, 0xF0($15)\n\t"
            "lq $6, 0x360(%2)\n\t"
            "lw $2, 0x18(%0)\n\t"
            "lw $3, 0x1C(%0)\n\t"
            "lw $4, 0x20(%0)\n\t"
            "lw $5, 0x24(%0)\n\t"
            "and $2, $2, $10\n\t"
            "and $3, $3, $10\n\t"
            "and $4, $4, $10\n\t"
            "and $5, $5, $10\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlh $3, $0, $3\n\t"
            "pextlh $4, $0, $4\n\t"
            "pextlh $5, $0, $5\n\t"
            "psllw $2, $2, 16\n\t"
            "psllw $3, $3, 16\n\t"
            "psllw $4, $4, 16\n\t"
            "psllw $5, $5, 16\n\t"
            "psraw $2, $2, 16\n\t"
            "psraw $3, $3, 16\n\t"
            "psraw $4, $4, 16\n\t"
            "psraw $5, $5, 16\n\t"
            "pcpyld $2, $12, $2\n\t"
            "pcpyld $3, $12, $3\n\t"
            "pcpyld $4, $12, $4\n\t"
            "pcpyld $5, $12, $5\n\t"
            "paddw $2, $2, $6\n\t"
            "paddw $3, $3, $6\n\t"
            "paddw $4, $4, $6\n\t"
            "paddw $5, $5, $6\n\t"
            "qmtc2.ni $2, $vf1\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf2\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $4, $vf3\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $5, $vf4\n\t"
            ".set noreorder\n\t"
            ".word 0x4BC1093E\n\t" /* vitof12.xyz $vf1, $vf1 */
            ".word 0x4BC2113E\n\t" /* vitof12.xyz $vf2, $vf2 */
            ".word 0x4BC3193E\n\t" /* vitof12.xyz $vf3, $vf3 */
            ".word 0x4BC4213E\n\t" /* vitof12.xyz $vf4, $vf4 */
            ".word 0x4BCF095B\n\t" /* vmulw.xyz $vf5, $vf1, $vf15w */
            ".word 0x4BD0119B\n\t" /* vmulw.xyz $vf6, $vf2, $vf16w */
            ".word 0x4BD119DB\n\t" /* vmulw.xyz $vf7, $vf3, $vf17w */
            ".word 0x4BD2221B\n\t" /* vmulw.xyz $vf8, $vf4, $vf18w */
            "sqc2 $vf5, 0x50($15)\n\t"
            "sqc2 $vf6, 0x80($15)\n\t"
            "sqc2 $vf7, 0xB0($15)\n\t"
            "sqc2 $vf8, 0xE0($15)\n\t"
            ".word 0x4BCF797D\n\t" /* vftoi4.xyz $vf15, $vf15 */
            ".word 0x4BD0817D\n\t" /* vftoi4.xyz $vf16, $vf16 */
            ".word 0x4BD1897D\n\t" /* vftoi4.xyz $vf17, $vf17 */
            ".word 0x4BD2917D\n\t" /* vftoi4.xyz $vf18, $vf18 */
            "qmfc2.ni $2, $vf15\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $3, $vf16\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $4, $vf17\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $5, $vf18\n\t"
            ".set noreorder\n\t"
            "pand $2, $2, $11\n\t"
            "pand $3, $3, $11\n\t"
            "pand $4, $4, $11\n\t"
            "pand $5, $5, $11\n\t"
            "ori $6, $0, 0x8000\n\t"
            "sq $2, 0x70($15)\n\t"
            "sq $3, 0xA0($15)\n\t"
            "sq $4, 0xD0($15)\n\t"
            "sq $5, 0x100($15)\n\t"
            "sw $6, 0x7C($15)\n\t"
            "sw $6, 0xAC($15)\n\t"
            "paddw $2, $2, $3\n\t"
            "paddw $2, $2, $4\n\t"
            "paddw $2, $2, $5\n\t"
            "pexew $2, $2\n\t"
            "ori $3, $0, 0xC000\n\t"
            "pdivw $2, $3\n\t"
            "lq $3, 0x100(%2)\n\t"
            "lq $4, 0x1F0(%2)\n\t"
            "lq $5, 0x120(%2)\n\t"
            "lq $6, 0x130(%2)\n\t"
            "lq $2, 0x160(%2)\n\t"
            "sq $3, 0x0($15)\n\t"
            "sq $4, 0x10($15)\n\t"
            "sq $5, 0x20($15)\n\t"
            "sq $6, 0x30($15)\n\t"
            "sq $2, 0x40($15)\n\t"
            "pmflo $2\n\t"
            "sltiu $3, $2, 0x1000\n\t"
            "bnez $3, .LkC314C_%=\n\t"
            "slt $4, $2, $0\n\t"
            "bnez $4, .LkC3148_%=\n\t"
            "addiu $2, $0, 0xFFF\n\t"
            "b .LkC314C_%=\n\t"
            "nop\n\t"
            ".LkC3148_%=:\n\t"
            "daddu $2, $0, $0\n\t"
            ".LkC314C_%=:\n\t"
            "lhu $6, 0x2C0(%2)\n\t"
            "multu $6, $14\n\t"
            "sll $2, $2, 4\n\t"
            "lw $3, 0x180(%2)\n\t"
            "add $2, $3, $2\n\t"
            "sll $5, $14, 2\n\t"
            "add $5, $5, %2\n\t"
            "sw $2, 0x240($5)\n\t"
            "lw $3, 0x8($2)\n\t"
            "mflo $6\n\t"
            "lw $7, 0x334(%2)\n\t"
            "add $7, $7, $6\n\t"
            "sw $15, 0x8($2)\n\t"
            "addiu $2, $2, 0x10\n\t"
            "sw $7, 0x4($3)\n\t"
            "sw $2, 0x4($15)\n\t"
            "addi $15, $15, 0x110\n\t"
            "addi $14, $14, 0x1\n\t"
            ".LkC3194_%=:\n\t"
            "addi %1, %1, -0x1\n\t"
            "addi $2, $14, -0x8\n\t"
            "addi %0, %0, 0x28\n\t"
            "bgez $2, .LkC31B0_%=\n\t"
            "addi $3, $3, 0x1\n\t"
            "bgtz %1, .LkC2E24_%=\n\t"
            "nop\n\t"
            ".LkC31B0_%=:\n\t"
            "lw $2, 0x1E4(%2)\n\t"
            "add $2, $2, $14\n\t"
            "sw $2, 0x1E4(%2)\n\t"
            "beqz $14, .LkC2E0C_%=\n\t"
            "sll $4, $13, 12\n\t"
            "add $4, %2, $4\n\t"
            "addi $4, $4, 0x800\n\t"
            "daddu $2, $14, $0\n\t"
            "lhu $3, 0x2C0(%2)\n\t"
            "addi $7, %2, 0x240\n\t"
            "lw $5, 0x334(%2)\n\t"
            ".LkC31DC_%=:\n\t"
            "nop\n\t"
            "addi $2, $2, -0x1\n\t"
            "lw $6, 0x0($7)\n\t"
            "sw $5, 0x8($6)\n\t"
            "addiu $7, $7, 0x4\n\t"
            "bgtz $2, .LkC31DC_%=\n\t"
            "add $5, $5, $3\n\t"
            "lui $2, (0x1000D000 >> 16)\n\t"
            "ori $2, $2, (0x1000D000 & 0xFFFF)\n\t"
            ".LkC3200_%=:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, .LkC3200_%=\n\t"
            "lhu $6, 0x2C2(%2)\n\t"
            "multu $6, $14\n\t"
            "sw $4, 0x80($2)\n\t"
            "lw $5, 0x334(%2)\n\t"
            "sw $5, 0x10($2)\n\t"
            "mflo $6\n\t"
            "sw $6, 0x20($2)\n\t"
            "sll $6, $6, 4\n\t"
            "add $6, $6, $5\n\t"
            "sw $6, 0x334(%2)\n\t"
            "addiu $4, $0, 0x100\n\t"
            "sw $4, 0x0($2)\n\t"
            "lui $2, (0x1000D000 >> 16)\n\t"
            "ori $2, $2, (0x1000D000 & 0xFFFF)\n\t"
            ".LkC3254_%=:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, .LkC3254_%=\n\t"
            "nop\n\t"
            "b .LkC2E0C_%=\n\t"
            "addi $13, $13, 0x1\n\t"
            ".LkC327C_%=:\n\t"
            ".set at\n\t"
            ".set reorder"
            : "+r"(p), "+r"(n)
            : "r"(q), "r"(src), "r"(src2)
            : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$16", "$17", "$18", "hi", "lo", "memory");
            k = *(u8 *)(p + 1);
            goto wait6;
        }
    goto end;
wait0:
    if (*(volatile u32 *)0x1000D000 & 0x100) goto wait0;
    __asm__ volatile("lq $18, 0x3D0(%0)\n\tlq $17, 0x3E0(%0)\n\tlq $16, 0x3F0(%0)" : : "r"(q) : "memory");
    goto loop;
odd0:
            __asm__ volatile("sq $16, 0x3F0(%0)\n\tsq $17, 0x3E0(%0)\n\tsq $18, 0x3D0(%0)" : : "r"(q) : "memory");
            __asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "lw $18, 0x300(%2)\n\t"
            "daddu $17, %3, $0\n\t"
            "addiu $12, $0, 0x1000\n\t"
            "lui $10, (0xFFFF0000 >> 16)\n\t"
            "dsrl32 $10, $10, 0\n\t"
            "dsll32 $11, $10, 0\n\t"
            "or $11, $11, $10\n\t"
            "pcpyld $11, $10, $11\n\t"
            "lbu $2, 0x1F7(%2)\n\t"
            "srl $2, $2, 4\n\t"
            "addiu $2, $2, 0x2\n\t"
            "sh $2, 0x2C2(%2)\n\t"
            "sll $2, $2, 4\n\t"
            "sh $2, 0x2C0(%2)\n\t"
            "daddu $13, $0, $0\n\t"
            "lui $2, (0x1000000 >> 16)\n\t"
            "lui $3, (0xFFFFFFFF >> 16)\n\t"
            "ori $3, $3, (0xFFFFFFFF & 0xFFFF)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlh $3, $0, $3\n\t"
            "qmtc2.ni $2, $vf19\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf20\n\t"
            ".set noreorder\n\t"
            ".word 0x4BF3993C\n\t" /* vitof0.xyzw $vf19, $vf19 */
            ".word 0x4BF4A13C\n\t" /* vitof0.xyzw $vf20, $vf20 */
            ".LkC3328_%=:\n\t"
            "beqz %1, .LkC36AC_%=\n\t"
            "andi $13, $13, 0x1\n\t"
            "sll $3, $13, 12\n\t"
            "add $15, %2, $3\n\t"
            "addi $15, $15, 0x800\n\t"
            "daddu $14, $0, $0\n\t"
            ".LkC3340_%=:\n\t"
            "lhu $2, 0xC(%0)\n\t"
            "lhu $3, 0xE(%0)\n\t"
            "lhu $4, 0x10(%0)\n\t"
            "dsll $2, $2, 4\n\t"
            "dsll $3, $3, 4\n\t"
            "dsll $4, $4, 4\n\t"
            "add $2, $2, $17\n\t"
            "add $3, $3, $17\n\t"
            "add $4, $4, $17\n\t"
            "lqc2 $vf15, 0x0($2)\n\t"
            "lqc2 $vf16, 0x0($3)\n\t"
            "lqc2 $vf17, 0x0($4)\n\t"
            "andi $2, $18, 0x10\n\t"
            "beqz $2, .LkC33A4_%=\n\t"
            "nop\n\t"
            ".word 0x4BF079EC\n\t" /* vsub.xyzw $vf7, $vf15, $vf16 */
            ".word 0x4BF08A2C\n\t" /* vsub.xyzw $vf8, $vf17, $vf16 */
            ".word 0x4BC83AFE\n\t" /* vopmula.xyz ACC, $vf7, $vf8 */
            ".word 0x4BC7426E\n\t" /* vopmsub.xyz $vf9, $vf8, $vf7 */
            ".word 0x4A49497D\n\t" /* vftoi4.z $vf9, $vf9 */
            "qmfc2.ni $6, $vf9\n\t"
            ".set noreorder\n\t"
            "pextuw $2, $0, $6\n\t"
            "sll $2, $2, 0\n\t"
            "bgez $2, .LkC35C0_%=\n\t"
            "nop\n\t"
            ".LkC33A4_%=:\n\t"
            ".word 0x4BDB786C\n\t" /* vsub.xyz $vf1, $vf15, $vf27 */
            ".word 0x4BDB80AC\n\t" /* vsub.xyz $vf2, $vf16, $vf27 */
            ".word 0x4BDB88EC\n\t" /* vsub.xyz $vf3, $vf17, $vf27 */
            "vnop\n\t"
            ".word 0x4BC2096B\n\t" /* vmax.xyz $vf5, $vf1, $vf2 */
            ".word 0x4BC3296B\n\t" /* vmax.xyz $vf5, $vf5, $vf3 */
            ".word 0x4BC209AF\n\t" /* vmini.xyz $vf6, $vf1, $vf2 */
            ".word 0x4BC331AF\n\t" /* vmini.xyz $vf6, $vf6, $vf3 */
            ".word 0x4B9C29FF\n\t" /* vclipw.xy  $vf5, $vf28w */
            ".word 0x4B9C31FF\n\t" /* vclipw.xy  $vf6, $vf28w */
            ".word 0x4B9D29FF\n\t" /* vclipw.xy  $vf5, $vf29w */
            ".word 0x4B9D31FF\n\t" /* vclipw.xy  $vf6, $vf29w */
            "lui $2, (0x28514A >> 16)\n\t"
            "ori $2, $2, (0x28514A & 0xFFFF)\n\t"
            "addiu $3, $0, 0x810\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            ".word 0x4A5B29FF\n\t" /* vclipw.z   $vf5, $vf27w */
            ".word 0x4A5B31FF\n\t" /* vclipw.z   $vf6, $vf27w */
            "and $4, $4, $2\n\t"
            "bnez $4, .LkC35C0_%=\n\t"
            "nop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            "and $4, $4, $3\n\t"
            "bnez $4, .LkC35C0_%=\n\t"
            "nop\n\t"
            "lhu $2, 0x14(%0)\n\t"
            "lhu $3, 0x16(%0)\n\t"
            "lhu $4, 0x18(%0)\n\t"
            "dsll $2, $2, 4\n\t"
            "dsll $3, $3, 4\n\t"
            "dsll $4, $4, 4\n\t"
            "add $2, $2, %4\n\t"
            "add $3, $3, %4\n\t"
            "add $4, $4, %4\n\t"
            "lqc2 $vf22, 0x0($2)\n\t"
            "lqc2 $vf23, 0x0($3)\n\t"
            "lqc2 $vf24, 0x0($4)\n\t"
            "lw $2, 0x0(%0)\n\t"
            "lw $3, 0x4(%0)\n\t"
            "lw $4, 0x8(%0)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlb $4, $0, $4\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlh $3, $0, $3\n\t"
            "pextlh $4, $0, $4\n\t"
            "qmtc2.ni $2, $vf1\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf2\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $4, $vf3\n\t"
            ".set noreorder\n\t"
            ".word 0x4BE1093C\n\t" /* vitof0.xyzw $vf1, $vf1 */
            ".word 0x4BE2113C\n\t" /* vitof0.xyzw $vf2, $vf2 */
            ".word 0x4BE3193C\n\t" /* vitof0.xyzw $vf3, $vf3 */
            "lqc2 $vf9, 0x370(%2)\n\t"
            "lqc2 $vf10, 0x350(%2)\n\t"
            ".word 0x4BD6086A\n\t" /* vmul.xyz $vf1, $vf1, $vf22 */
            ".word 0x4BD710AA\n\t" /* vmul.xyz $vf2, $vf2, $vf23 */
            ".word 0x4BD818EA\n\t" /* vmul.xyz $vf3, $vf3, $vf24 */
            ".word 0x4BEA086A\n\t" /* vmul.xyzw $vf1, $vf1, $vf10 */
            ".word 0x4BEA10AA\n\t" /* vmul.xyzw $vf2, $vf2, $vf10 */
            ".word 0x4BEA18EA\n\t" /* vmul.xyzw $vf3, $vf3, $vf10 */
            ".word 0x4BE90868\n\t" /* vadd.xyzw $vf1, $vf1, $vf9 */
            ".word 0x4BE910A8\n\t" /* vadd.xyzw $vf2, $vf2, $vf9 */
            ".word 0x4BE918E8\n\t" /* vadd.xyzw $vf3, $vf3, $vf9 */
            ".word 0x4BF4086F\n\t" /* vmini.xyzw $vf1, $vf1, $vf20 */
            ".word 0x4BF410AF\n\t" /* vmini.xyzw $vf2, $vf2, $vf20 */
            ".word 0x4BF418EF\n\t" /* vmini.xyzw $vf3, $vf3, $vf20 */
            ".word 0x4BF3086B\n\t" /* vmax.xyzw $vf1, $vf1, $vf19 */
            ".word 0x4BF310AB\n\t" /* vmax.xyzw $vf2, $vf2, $vf19 */
            ".word 0x4BF318EB\n\t" /* vmax.xyzw $vf3, $vf3, $vf19 */
            ".word 0x4BE1097C\n\t" /* vftoi0.xyzw $vf1, $vf1 */
            ".word 0x4BE2117C\n\t" /* vftoi0.xyzw $vf2, $vf2 */
            ".word 0x4BE3197C\n\t" /* vftoi0.xyzw $vf3, $vf3 */
            "sqc2 $vf1, 0x40($15)\n\t"
            "sqc2 $vf2, 0x60($15)\n\t"
            "sqc2 $vf3, 0x80($15)\n\t"
            ".word 0x4BCF797D\n\t" /* vftoi4.xyz $vf15, $vf15 */
            ".word 0x4BD0817D\n\t" /* vftoi4.xyz $vf16, $vf16 */
            ".word 0x4BD1897D\n\t" /* vftoi4.xyz $vf17, $vf17 */
            "qmfc2.ni $2, $vf15\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $3, $vf16\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $4, $vf17\n\t"
            ".set noreorder\n\t"
            "pand $2, $2, $11\n\t"
            "pand $3, $3, $11\n\t"
            "pand $4, $4, $11\n\t"
            "sq $2, 0x50($15)\n\t"
            "sq $3, 0x70($15)\n\t"
            "sq $4, 0x90($15)\n\t"
            "paddw $2, $2, $3\n\t"
            "paddw $2, $2, $4\n\t"
            "pexew $2, $2\n\t"
            "ori $3, $0, 0x9000\n\t"
            "pdivw $2, $3\n\t"
            "lq $3, 0x100(%2)\n\t"
            "lq $4, 0x1F0(%2)\n\t"
            "lq $6, 0x130(%2)\n\t"
            "lq $2, 0x160(%2)\n\t"
            "sq $3, 0x0($15)\n\t"
            "sq $4, 0x10($15)\n\t"
            "sq $6, 0x20($15)\n\t"
            "sq $2, 0x30($15)\n\t"
            "pmflo $2\n\t"
            "sltiu $3, $2, 0x1000\n\t"
            "bnez $3, .LkC3578_%=\n\t"
            "slt $4, $2, $0\n\t"
            "bnez $4, .LkC3574_%=\n\t"
            "addiu $2, $0, 0xFFF\n\t"
            "b .LkC3578_%=\n\t"
            "nop\n\t"
            ".LkC3574_%=:\n\t"
            "daddu $2, $0, $0\n\t"
            ".LkC3578_%=:\n\t"
            "lhu $6, 0x2C0(%2)\n\t"
            "multu $6, $14\n\t"
            "sll $2, $2, 4\n\t"
            "lw $3, 0x180(%2)\n\t"
            "add $2, $3, $2\n\t"
            "sll $5, $14, 2\n\t"
            "add $5, $5, %2\n\t"
            "sw $2, 0x240($5)\n\t"
            "lw $3, 0x8($2)\n\t"
            "mflo $6\n\t"
            "lw $7, 0x334(%2)\n\t"
            "add $7, $7, $6\n\t"
            "sw $15, 0x8($2)\n\t"
            "addiu $2, $2, 0x10\n\t"
            "sw $7, 0x4($3)\n\t"
            "sw $2, 0x4($15)\n\t"
            "addi $15, $15, 0xA0\n\t"
            "addi $14, $14, 0x1\n\t"
            ".LkC35C0_%=:\n\t"
            "daddu $8, $0, $0\n\t"
            "addi %1, %1, -0x1\n\t"
            "addi $2, $14, -0x8\n\t"
            "addi %0, %0, 0x1C\n\t"
            "bgez $2, .LkC35E0_%=\n\t"
            "addi $3, $3, 0x1\n\t"
            "bgtz %1, .LkC3340_%=\n\t"
            "nop\n\t"
            ".LkC35E0_%=:\n\t"
            "lw $2, 0x1E0(%2)\n\t"
            "add $2, $2, $14\n\t"
            "sw $2, 0x1E0(%2)\n\t"
            "beqz $14, .LkC3328_%=\n\t"
            "sll $4, $13, 12\n\t"
            "add $4, %2, $4\n\t"
            "addi $4, $4, 0x800\n\t"
            "daddu $2, $14, $0\n\t"
            "lhu $3, 0x2C0(%2)\n\t"
            "addi $7, %2, 0x240\n\t"
            "lw $5, 0x334(%2)\n\t"
            ".LkC360C_%=:\n\t"
            "nop\n\t"
            "addi $2, $2, -0x1\n\t"
            "lw $6, 0x0($7)\n\t"
            "sw $5, 0x8($6)\n\t"
            "addiu $7, $7, 0x4\n\t"
            "bgtz $2, .LkC360C_%=\n\t"
            "add $5, $5, $3\n\t"
            "lui $2, (0x1000D000 >> 16)\n\t"
            "ori $2, $2, (0x1000D000 & 0xFFFF)\n\t"
            ".LkC3630_%=:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, .LkC3630_%=\n\t"
            "lhu $6, 0x2C2(%2)\n\t"
            "multu $6, $14\n\t"
            "sw $4, 0x80($2)\n\t"
            "lw $5, 0x334(%2)\n\t"
            "sw $5, 0x10($2)\n\t"
            "mflo $6\n\t"
            "sw $6, 0x20($2)\n\t"
            "sll $6, $6, 4\n\t"
            "add $6, $6, $5\n\t"
            "sw $6, 0x334(%2)\n\t"
            "addiu $4, $0, 0x100\n\t"
            "sw $4, 0x0($2)\n\t"
            "lui $2, (0x1000D000 >> 16)\n\t"
            "ori $2, $2, (0x1000D000 & 0xFFFF)\n\t"
            ".LkC3684_%=:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, .LkC3684_%=\n\t"
            "nop\n\t"
            "b .LkC3328_%=\n\t"
            "addi $13, $13, 0x1\n\t"
            ".LkC36AC_%=:\n\t"
            ".set at\n\t"
            ".set reorder"
            : "+r"(p), "+r"(n)
            : "r"(q), "r"(src), "r"(src2)
            : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$16", "$17", "$18", "hi", "lo", "memory");
            k = *(u8 *)(p + 1);
wait1:
    if (*(volatile u32 *)0x1000D000 & 0x100) goto wait1;
    __asm__ volatile("lq $18, 0x3D0(%0)\n\tlq $17, 0x3E0(%0)\n\tlq $16, 0x3F0(%0)" : : "r"(q) : "memory");
    goto loop;
wait2:
    if (*(volatile u32 *)0x1000D000 & 0x100) goto wait2;
    __asm__ volatile("lq $18, 0x3D0(%0)\n\tlq $17, 0x3E0(%0)\n\tlq $16, 0x3F0(%0)" : : "r"(q) : "memory");
    goto loop;
odd2:
            __asm__ volatile("sq $16, 0x3F0(%0)\n\tsq $17, 0x3E0(%0)\n\tsq $18, 0x3D0(%0)" : : "r"(q) : "memory");
            __asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "lw $18, 0x300(%2)\n\t"
            "daddu $17, %3, $0\n\t"
            "addiu $12, $0, 0x1000\n\t"
            "lui $10, (0xFFFF0000 >> 16)\n\t"
            "dsrl32 $10, $10, 0\n\t"
            "dsll32 $11, $10, 0\n\t"
            "or $11, $11, $10\n\t"
            "pcpyld $11, $10, $11\n\t"
            "lbu $2, 0x1F7(%2)\n\t"
            "srl $2, $2, 4\n\t"
            "addiu $2, $2, 0x2\n\t"
            "sh $2, 0x2C2(%2)\n\t"
            "sll $2, $2, 4\n\t"
            "sh $2, 0x2C0(%2)\n\t"
            "daddu $13, $0, $0\n\t"
            "lui $2, (0x1000000 >> 16)\n\t"
            "lui $3, (0xFFFFFFFF >> 16)\n\t"
            "ori $3, $3, (0xFFFFFFFF & 0xFFFF)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlh $3, $0, $3\n\t"
            "qmtc2.ni $2, $vf19\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf20\n\t"
            ".set noreorder\n\t"
            ".word 0x4BF3993C\n\t" /* vitof0.xyzw $vf19, $vf19 */
            ".word 0x4BF4A13C\n\t" /* vitof0.xyzw $vf20, $vf20 */
            ".LkC3784_%=:\n\t"
            "beqz %1, .LkC3B98_%=\n\t"
            "andi $13, $13, 0x1\n\t"
            "sll $3, $13, 12\n\t"
            "add $15, %2, $3\n\t"
            "addi $15, $15, 0x800\n\t"
            "daddu $14, $0, $0\n\t"
            ".LkC379C_%=:\n\t"
            "lhu $2, 0xC(%0)\n\t"
            "lhu $3, 0xE(%0)\n\t"
            "lhu $4, 0x10(%0)\n\t"
            "dsll $2, $2, 4\n\t"
            "dsll $3, $3, 4\n\t"
            "dsll $4, $4, 4\n\t"
            "add $2, $2, $17\n\t"
            "add $3, $3, $17\n\t"
            "add $4, $4, $17\n\t"
            "lqc2 $vf15, 0x0($2)\n\t"
            "lqc2 $vf16, 0x0($3)\n\t"
            "lqc2 $vf17, 0x0($4)\n\t"
            "andi $2, $18, 0x10\n\t"
            "beqz $2, .LkC3800_%=\n\t"
            "nop\n\t"
            ".word 0x4BF079EC\n\t" /* vsub.xyzw $vf7, $vf15, $vf16 */
            ".word 0x4BF08A2C\n\t" /* vsub.xyzw $vf8, $vf17, $vf16 */
            ".word 0x4BC83AFE\n\t" /* vopmula.xyz ACC, $vf7, $vf8 */
            ".word 0x4BC7426E\n\t" /* vopmsub.xyz $vf9, $vf8, $vf7 */
            ".word 0x4A49497D\n\t" /* vftoi4.z $vf9, $vf9 */
            "qmfc2.ni $6, $vf9\n\t"
            ".set noreorder\n\t"
            "pextuw $2, $0, $6\n\t"
            "sll $2, $2, 0\n\t"
            "bgez $2, .LkC3AAC_%=\n\t"
            "nop\n\t"
            ".LkC3800_%=:\n\t"
            ".word 0x4BDB786C\n\t" /* vsub.xyz $vf1, $vf15, $vf27 */
            ".word 0x4BDB80AC\n\t" /* vsub.xyz $vf2, $vf16, $vf27 */
            ".word 0x4BDB88EC\n\t" /* vsub.xyz $vf3, $vf17, $vf27 */
            "vnop\n\t"
            ".word 0x4BC2096B\n\t" /* vmax.xyz $vf5, $vf1, $vf2 */
            ".word 0x4BC3296B\n\t" /* vmax.xyz $vf5, $vf5, $vf3 */
            ".word 0x4BC209AF\n\t" /* vmini.xyz $vf6, $vf1, $vf2 */
            ".word 0x4BC331AF\n\t" /* vmini.xyz $vf6, $vf6, $vf3 */
            ".word 0x4B9C29FF\n\t" /* vclipw.xy  $vf5, $vf28w */
            ".word 0x4B9C31FF\n\t" /* vclipw.xy  $vf6, $vf28w */
            ".word 0x4B9D29FF\n\t" /* vclipw.xy  $vf5, $vf29w */
            ".word 0x4B9D31FF\n\t" /* vclipw.xy  $vf6, $vf29w */
            "lui $2, (0x28514A >> 16)\n\t"
            "ori $2, $2, (0x28514A & 0xFFFF)\n\t"
            "addiu $3, $0, 0x810\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            ".word 0x4A5B29FF\n\t" /* vclipw.z   $vf5, $vf27w */
            ".word 0x4A5B31FF\n\t" /* vclipw.z   $vf6, $vf27w */
            "and $4, $4, $2\n\t"
            "bnez $4, .LkC3AAC_%=\n\t"
            "nop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            "and $4, $4, $3\n\t"
            "bnez $4, .LkC3AAC_%=\n\t"
            "nop\n\t"
            "lhu $2, 0x20(%0)\n\t"
            "lhu $3, 0x22(%0)\n\t"
            "lhu $4, 0x24(%0)\n\t"
            "dsll $2, $2, 4\n\t"
            "dsll $3, $3, 4\n\t"
            "dsll $4, $4, 4\n\t"
            "add $2, $2, %4\n\t"
            "add $3, $3, %4\n\t"
            "add $4, $4, %4\n\t"
            "lqc2 $vf22, 0x0($2)\n\t"
            "lqc2 $vf23, 0x0($3)\n\t"
            "lqc2 $vf24, 0x0($4)\n\t"
            "lw $2, 0x0(%0)\n\t"
            "lw $3, 0x4(%0)\n\t"
            "lw $4, 0x8(%0)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlb $4, $0, $4\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlh $3, $0, $3\n\t"
            "pextlh $4, $0, $4\n\t"
            "qmtc2.ni $2, $vf1\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf2\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $4, $vf3\n\t"
            ".set noreorder\n\t"
            ".word 0x4BE1093C\n\t" /* vitof0.xyzw $vf1, $vf1 */
            ".word 0x4BE2113C\n\t" /* vitof0.xyzw $vf2, $vf2 */
            ".word 0x4BE3193C\n\t" /* vitof0.xyzw $vf3, $vf3 */
            "lqc2 $vf9, 0x370(%2)\n\t"
            "lqc2 $vf10, 0x350(%2)\n\t"
            ".word 0x4BD6086A\n\t" /* vmul.xyz $vf1, $vf1, $vf22 */
            ".word 0x4BD710AA\n\t" /* vmul.xyz $vf2, $vf2, $vf23 */
            ".word 0x4BD818EA\n\t" /* vmul.xyz $vf3, $vf3, $vf24 */
            ".word 0x4BEA086A\n\t" /* vmul.xyzw $vf1, $vf1, $vf10 */
            ".word 0x4BEA10AA\n\t" /* vmul.xyzw $vf2, $vf2, $vf10 */
            ".word 0x4BEA18EA\n\t" /* vmul.xyzw $vf3, $vf3, $vf10 */
            ".word 0x4BE90868\n\t" /* vadd.xyzw $vf1, $vf1, $vf9 */
            ".word 0x4BE910A8\n\t" /* vadd.xyzw $vf2, $vf2, $vf9 */
            ".word 0x4BE918E8\n\t" /* vadd.xyzw $vf3, $vf3, $vf9 */
            ".word 0x4BF4086F\n\t" /* vmini.xyzw $vf1, $vf1, $vf20 */
            ".word 0x4BF410AF\n\t" /* vmini.xyzw $vf2, $vf2, $vf20 */
            ".word 0x4BF418EF\n\t" /* vmini.xyzw $vf3, $vf3, $vf20 */
            ".word 0x4BF3086B\n\t" /* vmax.xyzw $vf1, $vf1, $vf19 */
            ".word 0x4BF310AB\n\t" /* vmax.xyzw $vf2, $vf2, $vf19 */
            ".word 0x4BF318EB\n\t" /* vmax.xyzw $vf3, $vf3, $vf19 */
            ".word 0x4BE1097C\n\t" /* vftoi0.xyzw $vf1, $vf1 */
            ".word 0x4BE2117C\n\t" /* vftoi0.xyzw $vf2, $vf2 */
            ".word 0x4BE3197C\n\t" /* vftoi0.xyzw $vf3, $vf3 */
            "sqc2 $vf1, 0x60($15)\n\t"
            "sqc2 $vf2, 0x90($15)\n\t"
            "sqc2 $vf3, 0xC0($15)\n\t"
            "lq $6, 0x360(%2)\n\t"
            "lw $2, 0x14(%0)\n\t"
            "lw $3, 0x18(%0)\n\t"
            "lw $4, 0x1C(%0)\n\t"
            "and $2, $2, $10\n\t"
            "and $3, $3, $10\n\t"
            "and $4, $4, $10\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlh $3, $0, $3\n\t"
            "pextlh $4, $0, $4\n\t"
            "psllw $2, $2, 16\n\t"
            "psllw $3, $3, 16\n\t"
            "psllw $4, $4, 16\n\t"
            "psraw $2, $2, 16\n\t"
            "psraw $3, $3, 16\n\t"
            "psraw $4, $4, 16\n\t"
            "pcpyld $2, $12, $2\n\t"
            "pcpyld $3, $12, $3\n\t"
            "pcpyld $4, $12, $4\n\t"
            "paddw $2, $2, $6\n\t"
            "paddw $3, $3, $6\n\t"
            "paddw $4, $4, $6\n\t"
            "qmtc2.ni $2, $vf1\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf2\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $4, $vf3\n\t"
            ".set noreorder\n\t"
            ".word 0x4BC1093E\n\t" /* vitof12.xyz $vf1, $vf1 */
            ".word 0x4BC2113E\n\t" /* vitof12.xyz $vf2, $vf2 */
            ".word 0x4BC3193E\n\t" /* vitof12.xyz $vf3, $vf3 */
            ".word 0x4BCF091B\n\t" /* vmulw.xyz $vf4, $vf1, $vf15w */
            ".word 0x4BD0115B\n\t" /* vmulw.xyz $vf5, $vf2, $vf16w */
            ".word 0x4BD1199B\n\t" /* vmulw.xyz $vf6, $vf3, $vf17w */
            "sqc2 $vf4, 0x50($15)\n\t"
            "sqc2 $vf5, 0x80($15)\n\t"
            "sqc2 $vf6, 0xB0($15)\n\t"
            ".word 0x4BCF797D\n\t" /* vftoi4.xyz $vf15, $vf15 */
            ".word 0x4BD0817D\n\t" /* vftoi4.xyz $vf16, $vf16 */
            ".word 0x4BD1897D\n\t" /* vftoi4.xyz $vf17, $vf17 */
            "qmfc2.ni $2, $vf15\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $3, $vf16\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $4, $vf17\n\t"
            ".set noreorder\n\t"
            "pand $2, $2, $11\n\t"
            "pand $3, $3, $11\n\t"
            "pand $4, $4, $11\n\t"
            "sq $2, 0x70($15)\n\t"
            "sq $3, 0xA0($15)\n\t"
            "sq $4, 0xD0($15)\n\t"
            "paddw $2, $2, $3\n\t"
            "paddw $2, $2, $4\n\t"
            "pexew $2, $2\n\t"
            "ori $3, $0, 0x9000\n\t"
            "pdivw $2, $3\n\t"
            "lq $3, 0x100(%2)\n\t"
            "lq $4, 0x1F0(%2)\n\t"
            "lq $5, 0x120(%2)\n\t"
            "lq $6, 0x130(%2)\n\t"
            "lq $2, 0x160(%2)\n\t"
            "sq $3, 0x0($15)\n\t"
            "sq $4, 0x10($15)\n\t"
            "sq $5, 0x20($15)\n\t"
            "sq $6, 0x30($15)\n\t"
            "sq $2, 0x40($15)\n\t"
            "pmflo $2\n\t"
            "sltiu $3, $2, 0x1000\n\t"
            "bnez $3, .LkC3A64_%=\n\t"
            "slt $4, $2, $0\n\t"
            "bnez $4, .LkC3A60_%=\n\t"
            "addiu $2, $0, 0xFFF\n\t"
            "b .LkC3A64_%=\n\t"
            "nop\n\t"
            ".LkC3A60_%=:\n\t"
            "daddu $2, $0, $0\n\t"
            ".LkC3A64_%=:\n\t"
            "lhu $6, 0x2C0(%2)\n\t"
            "multu $6, $14\n\t"
            "sll $2, $2, 4\n\t"
            "lw $3, 0x180(%2)\n\t"
            "add $2, $3, $2\n\t"
            "sll $5, $14, 2\n\t"
            "add $5, $5, %2\n\t"
            "sw $2, 0x240($5)\n\t"
            "lw $3, 0x8($2)\n\t"
            "mflo $6\n\t"
            "lw $7, 0x334(%2)\n\t"
            "add $7, $7, $6\n\t"
            "sw $15, 0x8($2)\n\t"
            "addiu $2, $2, 0x10\n\t"
            "sw $7, 0x4($3)\n\t"
            "sw $2, 0x4($15)\n\t"
            "addi $15, $15, 0xE0\n\t"
            "addi $14, $14, 0x1\n\t"
            ".LkC3AAC_%=:\n\t"
            "daddu $8, $0, $0\n\t"
            "addi %1, %1, -0x1\n\t"
            "addi $2, $14, -0x8\n\t"
            "addi %0, %0, 0x28\n\t"
            "bgez $2, .LkC3ACC_%=\n\t"
            "addi $3, $3, 0x1\n\t"
            "bgtz %1, .LkC379C_%=\n\t"
            "nop\n\t"
            ".LkC3ACC_%=:\n\t"
            "lw $2, 0x1E0(%2)\n\t"
            "add $2, $2, $14\n\t"
            "sw $2, 0x1E0(%2)\n\t"
            "beqz $14, .LkC3784_%=\n\t"
            "sll $4, $13, 12\n\t"
            "add $4, %2, $4\n\t"
            "addi $4, $4, 0x800\n\t"
            "daddu $2, $14, $0\n\t"
            "lhu $3, 0x2C0(%2)\n\t"
            "addi $7, %2, 0x240\n\t"
            "lw $5, 0x334(%2)\n\t"
            ".LkC3AF8_%=:\n\t"
            "nop\n\t"
            "addi $2, $2, -0x1\n\t"
            "lw $6, 0x0($7)\n\t"
            "sw $5, 0x8($6)\n\t"
            "addiu $7, $7, 0x4\n\t"
            "bgtz $2, .LkC3AF8_%=\n\t"
            "add $5, $5, $3\n\t"
            "lui $2, (0x1000D000 >> 16)\n\t"
            "ori $2, $2, (0x1000D000 & 0xFFFF)\n\t"
            ".LkC3B1C_%=:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, .LkC3B1C_%=\n\t"
            "lhu $6, 0x2C2(%2)\n\t"
            "multu $6, $14\n\t"
            "sw $4, 0x80($2)\n\t"
            "lw $5, 0x334(%2)\n\t"
            "sw $5, 0x10($2)\n\t"
            "mflo $6\n\t"
            "sw $6, 0x20($2)\n\t"
            "sll $6, $6, 4\n\t"
            "add $6, $6, $5\n\t"
            "sw $6, 0x334(%2)\n\t"
            "addiu $4, $0, 0x100\n\t"
            "sw $4, 0x0($2)\n\t"
            "lui $2, (0x1000D000 >> 16)\n\t"
            "ori $2, $2, (0x1000D000 & 0xFFFF)\n\t"
            ".LkC3B70_%=:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, .LkC3B70_%=\n\t"
            "nop\n\t"
            "b .LkC3784_%=\n\t"
            "addi $13, $13, 0x1\n\t"
            ".LkC3B98_%=:\n\t"
            ".set at\n\t"
            ".set reorder"
            : "+r"(p), "+r"(n)
            : "r"(q), "r"(src), "r"(src2)
            : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$16", "$17", "$18", "hi", "lo", "memory");
            k = *(u8 *)(p + 1);
wait3:
    if (*(volatile u32 *)0x1000D000 & 0x100) goto wait3;
    __asm__ volatile("lq $18, 0x3D0(%0)\n\tlq $17, 0x3E0(%0)\n\tlq $16, 0x3F0(%0)" : : "r"(q) : "memory");
    goto loop;
wait4:
    if (*(volatile u32 *)0x1000D000 & 0x100) goto wait4;
    __asm__ volatile("lq $18, 0x3D0(%0)\n\tlq $17, 0x3E0(%0)\n\tlq $16, 0x3F0(%0)" : : "r"(q) : "memory");
    goto loop;
odd4:
            __asm__ volatile("sq $16, 0x3F0(%0)\n\tsq $17, 0x3E0(%0)\n\tsq $18, 0x3D0(%0)" : : "r"(q) : "memory");
            __asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "lw $18, 0x300(%2)\n\t"
            "daddu $17, %3, $0\n\t"
            "addiu $12, $0, 0x1000\n\t"
            "lui $10, (0xFFFF0000 >> 16)\n\t"
            "dsrl32 $10, $10, 0\n\t"
            "dsll32 $11, $10, 0\n\t"
            "or $11, $11, $10\n\t"
            "pcpyld $11, $10, $11\n\t"
            "lbu $2, 0x1F7(%2)\n\t"
            "srl $2, $2, 4\n\t"
            "addiu $2, $2, 0x2\n\t"
            "sh $2, 0x2C2(%2)\n\t"
            "sll $2, $2, 4\n\t"
            "sh $2, 0x2C0(%2)\n\t"
            "daddu $13, $0, $0\n\t"
            "lui $2, (0x1000000 >> 16)\n\t"
            "lui $3, (0xFFFFFFFF >> 16)\n\t"
            "ori $3, $3, (0xFFFFFFFF & 0xFFFF)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlh $3, $0, $3\n\t"
            "qmtc2.ni $2, $vf19\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf20\n\t"
            ".set noreorder\n\t"
            ".word 0x4BF3993C\n\t" /* vitof0.xyzw $vf19, $vf19 */
            ".word 0x4BF4A13C\n\t" /* vitof0.xyzw $vf20, $vf20 */
            ".LkC3C70_%=:\n\t"
            "beqz %1, .LkC406C_%=\n\t"
            "andi $13, $13, 0x1\n\t"
            "sll $3, $13, 12\n\t"
            "add $15, %2, $3\n\t"
            "addi $15, $15, 0x800\n\t"
            "daddu $14, $0, $0\n\t"
            ".LkC3C88_%=:\n\t"
            "lhu $2, 0x10(%0)\n\t"
            "lhu $3, 0x12(%0)\n\t"
            "lhu $4, 0x14(%0)\n\t"
            "lhu $5, 0x16(%0)\n\t"
            "dsll $2, $2, 4\n\t"
            "dsll $3, $3, 4\n\t"
            "dsll $4, $4, 4\n\t"
            "dsll $5, $5, 4\n\t"
            "add $2, $2, $17\n\t"
            "add $3, $3, $17\n\t"
            "add $4, $4, $17\n\t"
            "add $5, $5, $17\n\t"
            "lqc2 $vf15, 0x0($2)\n\t"
            "lqc2 $vf16, 0x0($3)\n\t"
            "lqc2 $vf17, 0x0($4)\n\t"
            "lqc2 $vf18, 0x0($5)\n\t"
            "andi $2, $18, 0x10\n\t"
            "beqz $2, .LkC3CFC_%=\n\t"
            "nop\n\t"
            ".word 0x4BF079EC\n\t" /* vsub.xyzw $vf7, $vf15, $vf16 */
            ".word 0x4BF08A2C\n\t" /* vsub.xyzw $vf8, $vf17, $vf16 */
            ".word 0x4BC83AFE\n\t" /* vopmula.xyz ACC, $vf7, $vf8 */
            ".word 0x4BC7426E\n\t" /* vopmsub.xyz $vf9, $vf8, $vf7 */
            ".word 0x4A49497D\n\t" /* vftoi4.z $vf9, $vf9 */
            "qmfc2.ni $6, $vf9\n\t"
            ".set noreorder\n\t"
            "pextuw $2, $0, $6\n\t"
            "sll $2, $2, 0\n\t"
            "bgez $2, .LkC3F80_%=\n\t"
            "nop\n\t"
            ".LkC3CFC_%=:\n\t"
            ".word 0x4BDB786C\n\t" /* vsub.xyz $vf1, $vf15, $vf27 */
            ".word 0x4BDB80AC\n\t" /* vsub.xyz $vf2, $vf16, $vf27 */
            ".word 0x4BDB88EC\n\t" /* vsub.xyz $vf3, $vf17, $vf27 */
            ".word 0x4BDB912C\n\t" /* vsub.xyz $vf4, $vf18, $vf27 */
            ".word 0x4BC2096B\n\t" /* vmax.xyz $vf5, $vf1, $vf2 */
            ".word 0x4BC3296B\n\t" /* vmax.xyz $vf5, $vf5, $vf3 */
            ".word 0x4BC4296B\n\t" /* vmax.xyz $vf5, $vf5, $vf4 */
            ".word 0x4BC209AF\n\t" /* vmini.xyz $vf6, $vf1, $vf2 */
            ".word 0x4BC331AF\n\t" /* vmini.xyz $vf6, $vf6, $vf3 */
            ".word 0x4BC431AF\n\t" /* vmini.xyz $vf6, $vf6, $vf4 */
            ".word 0x4B9C29FF\n\t" /* vclipw.xy  $vf5, $vf28w */
            ".word 0x4B9C31FF\n\t" /* vclipw.xy  $vf6, $vf28w */
            ".word 0x4B9D29FF\n\t" /* vclipw.xy  $vf5, $vf29w */
            ".word 0x4B9D31FF\n\t" /* vclipw.xy  $vf6, $vf29w */
            "lui $2, (0x28514A >> 16)\n\t"
            "ori $2, $2, (0x28514A & 0xFFFF)\n\t"
            "addiu $3, $0, 0x810\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            ".word 0x4A5B29FF\n\t" /* vclipw.z   $vf5, $vf27w */
            ".word 0x4A5B31FF\n\t" /* vclipw.z   $vf6, $vf27w */
            "and $4, $4, $2\n\t"
            "bnez $4, .LkC3F80_%=\n\t"
            "nop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            "and $4, $4, $3\n\t"
            "bnez $4, .LkC3F80_%=\n\t"
            "nop\n\t"
            "lhu $2, 0x18(%0)\n\t"
            "lhu $3, 0x1A(%0)\n\t"
            "lhu $4, 0x1C(%0)\n\t"
            "lhu $5, 0x1E(%0)\n\t"
            "dsll $2, $2, 4\n\t"
            "dsll $3, $3, 4\n\t"
            "dsll $4, $4, 4\n\t"
            "dsll $5, $5, 4\n\t"
            "add $2, $2, %4\n\t"
            "add $3, $3, %4\n\t"
            "add $4, $4, %4\n\t"
            "add $5, $5, %4\n\t"
            "lqc2 $vf22, 0x0($2)\n\t"
            "lqc2 $vf23, 0x0($3)\n\t"
            "lqc2 $vf24, 0x0($4)\n\t"
            "lqc2 $vf25, 0x0($5)\n\t"
            "lw $2, 0x0(%0)\n\t"
            "lw $3, 0x4(%0)\n\t"
            "lw $4, 0x8(%0)\n\t"
            "lw $5, 0xC(%0)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlb $4, $0, $4\n\t"
            "pextlb $5, $0, $5\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlh $3, $0, $3\n\t"
            "pextlh $4, $0, $4\n\t"
            "pextlh $5, $0, $5\n\t"
            "qmtc2.ni $2, $vf1\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf2\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $4, $vf3\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $5, $vf4\n\t"
            ".set noreorder\n\t"
            ".word 0x4BE1093C\n\t" /* vitof0.xyzw $vf1, $vf1 */
            ".word 0x4BE2113C\n\t" /* vitof0.xyzw $vf2, $vf2 */
            ".word 0x4BE3193C\n\t" /* vitof0.xyzw $vf3, $vf3 */
            ".word 0x4BE4213C\n\t" /* vitof0.xyzw $vf4, $vf4 */
            "lqc2 $vf9, 0x370(%2)\n\t"
            "lqc2 $vf10, 0x350(%2)\n\t"
            ".word 0x4BD6086A\n\t" /* vmul.xyz $vf1, $vf1, $vf22 */
            ".word 0x4BD710AA\n\t" /* vmul.xyz $vf2, $vf2, $vf23 */
            ".word 0x4BD818EA\n\t" /* vmul.xyz $vf3, $vf3, $vf24 */
            ".word 0x4BD9212A\n\t" /* vmul.xyz $vf4, $vf4, $vf25 */
            ".word 0x4BEA086A\n\t" /* vmul.xyzw $vf1, $vf1, $vf10 */
            ".word 0x4BEA10AA\n\t" /* vmul.xyzw $vf2, $vf2, $vf10 */
            ".word 0x4BEA18EA\n\t" /* vmul.xyzw $vf3, $vf3, $vf10 */
            ".word 0x4BEA212A\n\t" /* vmul.xyzw $vf4, $vf4, $vf10 */
            ".word 0x4BE90868\n\t" /* vadd.xyzw $vf1, $vf1, $vf9 */
            ".word 0x4BE910A8\n\t" /* vadd.xyzw $vf2, $vf2, $vf9 */
            ".word 0x4BE918E8\n\t" /* vadd.xyzw $vf3, $vf3, $vf9 */
            ".word 0x4BE92128\n\t" /* vadd.xyzw $vf4, $vf4, $vf9 */
            ".word 0x4BF4086F\n\t" /* vmini.xyzw $vf1, $vf1, $vf20 */
            ".word 0x4BF410AF\n\t" /* vmini.xyzw $vf2, $vf2, $vf20 */
            ".word 0x4BF418EF\n\t" /* vmini.xyzw $vf3, $vf3, $vf20 */
            ".word 0x4BF4212F\n\t" /* vmini.xyzw $vf4, $vf4, $vf20 */
            ".word 0x4BF3086B\n\t" /* vmax.xyzw $vf1, $vf1, $vf19 */
            ".word 0x4BF310AB\n\t" /* vmax.xyzw $vf2, $vf2, $vf19 */
            ".word 0x4BF318EB\n\t" /* vmax.xyzw $vf3, $vf3, $vf19 */
            ".word 0x4BF3212B\n\t" /* vmax.xyzw $vf4, $vf4, $vf19 */
            ".word 0x4BE1097C\n\t" /* vftoi0.xyzw $vf1, $vf1 */
            ".word 0x4BE2117C\n\t" /* vftoi0.xyzw $vf2, $vf2 */
            ".word 0x4BE3197C\n\t" /* vftoi0.xyzw $vf3, $vf3 */
            ".word 0x4BE4217C\n\t" /* vftoi0.xyzw $vf4, $vf4 */
            "sqc2 $vf1, 0x40($15)\n\t"
            "sqc2 $vf2, 0x60($15)\n\t"
            "sqc2 $vf3, 0x80($15)\n\t"
            "sqc2 $vf4, 0xA0($15)\n\t"
            ".word 0x4BCF797D\n\t" /* vftoi4.xyz $vf15, $vf15 */
            ".word 0x4BD0817D\n\t" /* vftoi4.xyz $vf16, $vf16 */
            ".word 0x4BD1897D\n\t" /* vftoi4.xyz $vf17, $vf17 */
            ".word 0x4BD2917D\n\t" /* vftoi4.xyz $vf18, $vf18 */
            "qmfc2.ni $2, $vf15\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $3, $vf16\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $4, $vf17\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $5, $vf18\n\t"
            ".set noreorder\n\t"
            "pand $2, $2, $11\n\t"
            "pand $3, $3, $11\n\t"
            "pand $4, $4, $11\n\t"
            "pand $5, $5, $11\n\t"
            "ori $6, $0, 0x8000\n\t"
            "sq $2, 0x50($15)\n\t"
            "sq $3, 0x70($15)\n\t"
            "sq $4, 0x90($15)\n\t"
            "sq $5, 0xB0($15)\n\t"
            "sw $6, 0x5C($15)\n\t"
            "sw $6, 0x7C($15)\n\t"
            "paddw $2, $2, $3\n\t"
            "paddw $2, $2, $4\n\t"
            "paddw $2, $2, $5\n\t"
            "pexew $2, $2\n\t"
            "ori $3, $0, 0xC000\n\t"
            "pdivw $2, $3\n\t"
            "lq $3, 0x100(%2)\n\t"
            "lq $4, 0x1F0(%2)\n\t"
            "lq $6, 0x130(%2)\n\t"
            "lq $2, 0x160(%2)\n\t"
            "sq $3, 0x0($15)\n\t"
            "sq $4, 0x10($15)\n\t"
            "sq $6, 0x20($15)\n\t"
            "sq $2, 0x30($15)\n\t"
            "pmflo $2\n\t"
            "sltiu $3, $2, 0x1000\n\t"
            "bnez $3, .LkC3F38_%=\n\t"
            "slt $4, $2, $0\n\t"
            "bnez $4, .LkC3F34_%=\n\t"
            "addiu $2, $0, 0xFFF\n\t"
            "b .LkC3F38_%=\n\t"
            "nop\n\t"
            ".LkC3F34_%=:\n\t"
            "daddu $2, $0, $0\n\t"
            ".LkC3F38_%=:\n\t"
            "lhu $6, 0x2C0(%2)\n\t"
            "multu $6, $14\n\t"
            "sll $2, $2, 4\n\t"
            "lw $3, 0x180(%2)\n\t"
            "add $2, $3, $2\n\t"
            "sll $5, $14, 2\n\t"
            "add $5, $5, %2\n\t"
            "sw $2, 0x240($5)\n\t"
            "lw $3, 0x8($2)\n\t"
            "mflo $6\n\t"
            "lw $7, 0x334(%2)\n\t"
            "add $7, $7, $6\n\t"
            "sw $15, 0x8($2)\n\t"
            "addiu $2, $2, 0x10\n\t"
            "sw $7, 0x4($3)\n\t"
            "sw $2, 0x4($15)\n\t"
            "addi $15, $15, 0xC0\n\t"
            "addi $14, $14, 0x1\n\t"
            ".LkC3F80_%=:\n\t"
            "daddu $8, $0, $0\n\t"
            "addi %1, %1, -0x1\n\t"
            "addi $2, $14, -0x8\n\t"
            "addi %0, %0, 0x20\n\t"
            "bgez $2, .LkC3FA0_%=\n\t"
            "addi $3, $3, 0x1\n\t"
            "bgtz %1, .LkC3C88_%=\n\t"
            "nop\n\t"
            ".LkC3FA0_%=:\n\t"
            "lw $2, 0x1E4(%2)\n\t"
            "add $2, $2, $14\n\t"
            "sw $2, 0x1E4(%2)\n\t"
            "beqz $14, .LkC3C70_%=\n\t"
            "sll $4, $13, 12\n\t"
            "add $4, %2, $4\n\t"
            "addi $4, $4, 0x800\n\t"
            "daddu $2, $14, $0\n\t"
            "lhu $3, 0x2C0(%2)\n\t"
            "addi $7, %2, 0x240\n\t"
            "lw $5, 0x334(%2)\n\t"
            ".LkC3FCC_%=:\n\t"
            "nop\n\t"
            "addi $2, $2, -0x1\n\t"
            "lw $6, 0x0($7)\n\t"
            "sw $5, 0x8($6)\n\t"
            "addiu $7, $7, 0x4\n\t"
            "bgtz $2, .LkC3FCC_%=\n\t"
            "add $5, $5, $3\n\t"
            "lui $2, (0x1000D000 >> 16)\n\t"
            "ori $2, $2, (0x1000D000 & 0xFFFF)\n\t"
            ".LkC3FF0_%=:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, .LkC3FF0_%=\n\t"
            "lhu $6, 0x2C2(%2)\n\t"
            "multu $6, $14\n\t"
            "sw $4, 0x80($2)\n\t"
            "lw $5, 0x334(%2)\n\t"
            "sw $5, 0x10($2)\n\t"
            "mflo $6\n\t"
            "sw $6, 0x20($2)\n\t"
            "sll $6, $6, 4\n\t"
            "add $6, $6, $5\n\t"
            "sw $6, 0x334(%2)\n\t"
            "addiu $4, $0, 0x100\n\t"
            "sw $4, 0x0($2)\n\t"
            "lui $2, (0x1000D000 >> 16)\n\t"
            "ori $2, $2, (0x1000D000 & 0xFFFF)\n\t"
            ".LkC4044_%=:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, .LkC4044_%=\n\t"
            "nop\n\t"
            "b .LkC3C70_%=\n\t"
            "addi $13, $13, 0x1\n\t"
            ".LkC406C_%=:\n\t"
            ".set at\n\t"
            ".set reorder"
            : "+r"(p), "+r"(n)
            : "r"(q), "r"(src), "r"(src2)
            : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$16", "$17", "$18", "hi", "lo", "memory");
            k = *(u8 *)(p + 1);
wait5:
    if (*(volatile u32 *)0x1000D000 & 0x100) goto wait5;
    __asm__ volatile("lq $18, 0x3D0(%0)\n\tlq $17, 0x3E0(%0)\n\tlq $16, 0x3F0(%0)" : : "r"(q) : "memory");
    goto loop;
wait6:
    if (*(volatile u32 *)0x1000D000 & 0x100) goto wait6;
    __asm__ volatile("lq $18, 0x3D0(%0)\n\tlq $17, 0x3E0(%0)\n\tlq $16, 0x3F0(%0)" : : "r"(q) : "memory");
    goto loop;
odd6:
            __asm__ volatile("sq $16, 0x3F0(%0)\n\tsq $17, 0x3E0(%0)\n\tsq $18, 0x3D0(%0)" : : "r"(q) : "memory");
            __asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "lw $18, 0x300(%2)\n\t"
            "daddu $17, %3, $0\n\t"
            "addiu $12, $0, 0x1000\n\t"
            "lui $10, (0xFFFF0000 >> 16)\n\t"
            "dsrl32 $10, $10, 0\n\t"
            "dsll32 $11, $10, 0\n\t"
            "or $11, $11, $10\n\t"
            "pcpyld $11, $10, $11\n\t"
            "lbu $2, 0x1F7(%2)\n\t"
            "srl $2, $2, 4\n\t"
            "addiu $2, $2, 0x2\n\t"
            "sh $2, 0x2C2(%2)\n\t"
            "sll $2, $2, 4\n\t"
            "sh $2, 0x2C0(%2)\n\t"
            "daddu $13, $0, $0\n\t"
            "lui $2, (0x1000000 >> 16)\n\t"
            "lui $3, (0xFFFFFFFF >> 16)\n\t"
            "ori $3, $3, (0xFFFFFFFF & 0xFFFF)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlh $3, $0, $3\n\t"
            "qmtc2.ni $2, $vf19\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf20\n\t"
            ".set noreorder\n\t"
            ".word 0x4BF3993C\n\t" /* vitof0.xyzw $vf19, $vf19 */
            ".word 0x4BF4A13C\n\t" /* vitof0.xyzw $vf20, $vf20 */
            ".LkC4144_%=:\n\t"
            "beqz %1, .LkC45FC_%=\n\t"
            "andi $13, $13, 0x1\n\t"
            "sll $3, $13, 12\n\t"
            "add $15, %2, $3\n\t"
            "addi $15, $15, 0x800\n\t"
            "daddu $14, $0, $0\n\t"
            ".LkC415C_%=:\n\t"
            "lhu $2, 0x10(%0)\n\t"
            "lhu $3, 0x12(%0)\n\t"
            "lhu $4, 0x14(%0)\n\t"
            "lhu $5, 0x16(%0)\n\t"
            "dsll $2, $2, 4\n\t"
            "dsll $3, $3, 4\n\t"
            "dsll $4, $4, 4\n\t"
            "dsll $5, $5, 4\n\t"
            "add $2, $2, $17\n\t"
            "add $3, $3, $17\n\t"
            "add $4, $4, $17\n\t"
            "add $5, $5, $17\n\t"
            "lqc2 $vf15, 0x0($2)\n\t"
            "lqc2 $vf16, 0x0($3)\n\t"
            "lqc2 $vf17, 0x0($4)\n\t"
            "lqc2 $vf18, 0x0($5)\n\t"
            "andi $2, $18, 0x10\n\t"
            "beqz $2, .LkC41D0_%=\n\t"
            "nop\n\t"
            ".word 0x4BF079EC\n\t" /* vsub.xyzw $vf7, $vf15, $vf16 */
            ".word 0x4BF08A2C\n\t" /* vsub.xyzw $vf8, $vf17, $vf16 */
            ".word 0x4BC83AFE\n\t" /* vopmula.xyz ACC, $vf7, $vf8 */
            ".word 0x4BC7426E\n\t" /* vopmsub.xyz $vf9, $vf8, $vf7 */
            ".word 0x4A49497D\n\t" /* vftoi4.z $vf9, $vf9 */
            "qmfc2.ni $6, $vf9\n\t"
            ".set noreorder\n\t"
            "pextuw $2, $0, $6\n\t"
            "sll $2, $2, 0\n\t"
            "bgez $2, .LkC4510_%=\n\t"
            "nop\n\t"
            ".LkC41D0_%=:\n\t"
            ".word 0x4BDB786C\n\t" /* vsub.xyz $vf1, $vf15, $vf27 */
            ".word 0x4BDB80AC\n\t" /* vsub.xyz $vf2, $vf16, $vf27 */
            ".word 0x4BDB88EC\n\t" /* vsub.xyz $vf3, $vf17, $vf27 */
            ".word 0x4BDB912C\n\t" /* vsub.xyz $vf4, $vf18, $vf27 */
            ".word 0x4BC2096B\n\t" /* vmax.xyz $vf5, $vf1, $vf2 */
            ".word 0x4BC3296B\n\t" /* vmax.xyz $vf5, $vf5, $vf3 */
            ".word 0x4BC4296B\n\t" /* vmax.xyz $vf5, $vf5, $vf4 */
            ".word 0x4BC209AF\n\t" /* vmini.xyz $vf6, $vf1, $vf2 */
            ".word 0x4BC331AF\n\t" /* vmini.xyz $vf6, $vf6, $vf3 */
            ".word 0x4BC431AF\n\t" /* vmini.xyz $vf6, $vf6, $vf4 */
            ".word 0x4B9C29FF\n\t" /* vclipw.xy  $vf5, $vf28w */
            ".word 0x4B9C31FF\n\t" /* vclipw.xy  $vf6, $vf28w */
            ".word 0x4B9D29FF\n\t" /* vclipw.xy  $vf5, $vf29w */
            ".word 0x4B9D31FF\n\t" /* vclipw.xy  $vf6, $vf29w */
            "lui $2, (0x28514A >> 16)\n\t"
            "ori $2, $2, (0x28514A & 0xFFFF)\n\t"
            "addiu $3, $0, 0x810\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            ".word 0x4A5B29FF\n\t" /* vclipw.z   $vf5, $vf27w */
            ".word 0x4A5B31FF\n\t" /* vclipw.z   $vf6, $vf27w */
            "and $4, $4, $2\n\t"
            "bnez $4, .LkC4510_%=\n\t"
            "nop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            "and $4, $4, $3\n\t"
            "bnez $4, .LkC4510_%=\n\t"
            "nop\n\t"
            "lhu $2, 0x28(%0)\n\t"
            "lhu $3, 0x2A(%0)\n\t"
            "lhu $4, 0x2C(%0)\n\t"
            "lhu $5, 0x2E(%0)\n\t"
            "dsll $2, $2, 4\n\t"
            "dsll $3, $3, 4\n\t"
            "dsll $4, $4, 4\n\t"
            "dsll $5, $5, 4\n\t"
            "add $2, $2, %4\n\t"
            "add $3, $3, %4\n\t"
            "add $4, $4, %4\n\t"
            "add $5, $5, %4\n\t"
            "lqc2 $vf22, 0x0($2)\n\t"
            "lqc2 $vf23, 0x0($3)\n\t"
            "lqc2 $vf24, 0x0($4)\n\t"
            "lqc2 $vf25, 0x0($5)\n\t"
            "lw $2, 0x0(%0)\n\t"
            "lw $3, 0x4(%0)\n\t"
            "lw $4, 0x8(%0)\n\t"
            "lw $5, 0xC(%0)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlb $4, $0, $4\n\t"
            "pextlb $5, $0, $5\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlh $3, $0, $3\n\t"
            "pextlh $4, $0, $4\n\t"
            "pextlh $5, $0, $5\n\t"
            "qmtc2.ni $2, $vf1\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf2\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $4, $vf3\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $5, $vf4\n\t"
            ".set noreorder\n\t"
            ".word 0x4BE1093C\n\t" /* vitof0.xyzw $vf1, $vf1 */
            ".word 0x4BE2113C\n\t" /* vitof0.xyzw $vf2, $vf2 */
            ".word 0x4BE3193C\n\t" /* vitof0.xyzw $vf3, $vf3 */
            ".word 0x4BE4213C\n\t" /* vitof0.xyzw $vf4, $vf4 */
            "lqc2 $vf9, 0x370(%2)\n\t"
            "lqc2 $vf10, 0x350(%2)\n\t"
            ".word 0x4BD6086A\n\t" /* vmul.xyz $vf1, $vf1, $vf22 */
            ".word 0x4BD710AA\n\t" /* vmul.xyz $vf2, $vf2, $vf23 */
            ".word 0x4BD818EA\n\t" /* vmul.xyz $vf3, $vf3, $vf24 */
            ".word 0x4BD9212A\n\t" /* vmul.xyz $vf4, $vf4, $vf25 */
            ".word 0x4BEA086A\n\t" /* vmul.xyzw $vf1, $vf1, $vf10 */
            ".word 0x4BEA10AA\n\t" /* vmul.xyzw $vf2, $vf2, $vf10 */
            ".word 0x4BEA18EA\n\t" /* vmul.xyzw $vf3, $vf3, $vf10 */
            ".word 0x4BEA212A\n\t" /* vmul.xyzw $vf4, $vf4, $vf10 */
            ".word 0x4BE90868\n\t" /* vadd.xyzw $vf1, $vf1, $vf9 */
            ".word 0x4BE910A8\n\t" /* vadd.xyzw $vf2, $vf2, $vf9 */
            ".word 0x4BE918E8\n\t" /* vadd.xyzw $vf3, $vf3, $vf9 */
            ".word 0x4BE92128\n\t" /* vadd.xyzw $vf4, $vf4, $vf9 */
            ".word 0x4BF4086F\n\t" /* vmini.xyzw $vf1, $vf1, $vf20 */
            ".word 0x4BF410AF\n\t" /* vmini.xyzw $vf2, $vf2, $vf20 */
            ".word 0x4BF418EF\n\t" /* vmini.xyzw $vf3, $vf3, $vf20 */
            ".word 0x4BF4212F\n\t" /* vmini.xyzw $vf4, $vf4, $vf20 */
            ".word 0x4BF3086B\n\t" /* vmax.xyzw $vf1, $vf1, $vf19 */
            ".word 0x4BF310AB\n\t" /* vmax.xyzw $vf2, $vf2, $vf19 */
            ".word 0x4BF318EB\n\t" /* vmax.xyzw $vf3, $vf3, $vf19 */
            ".word 0x4BF3212B\n\t" /* vmax.xyzw $vf4, $vf4, $vf19 */
            ".word 0x4BE1097C\n\t" /* vftoi0.xyzw $vf1, $vf1 */
            ".word 0x4BE2117C\n\t" /* vftoi0.xyzw $vf2, $vf2 */
            ".word 0x4BE3197C\n\t" /* vftoi0.xyzw $vf3, $vf3 */
            ".word 0x4BE4217C\n\t" /* vftoi0.xyzw $vf4, $vf4 */
            "sqc2 $vf1, 0x60($15)\n\t"
            "sqc2 $vf2, 0x90($15)\n\t"
            "sqc2 $vf3, 0xC0($15)\n\t"
            "sqc2 $vf4, 0xF0($15)\n\t"
            "lq $6, 0x360(%2)\n\t"
            "lw $2, 0x18(%0)\n\t"
            "lw $3, 0x1C(%0)\n\t"
            "lw $4, 0x20(%0)\n\t"
            "lw $5, 0x24(%0)\n\t"
            "and $2, $2, $10\n\t"
            "and $3, $3, $10\n\t"
            "and $4, $4, $10\n\t"
            "and $5, $5, $10\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlh $3, $0, $3\n\t"
            "pextlh $4, $0, $4\n\t"
            "pextlh $5, $0, $5\n\t"
            "psllw $2, $2, 16\n\t"
            "psllw $3, $3, 16\n\t"
            "psllw $4, $4, 16\n\t"
            "psllw $5, $5, 16\n\t"
            "psraw $2, $2, 16\n\t"
            "psraw $3, $3, 16\n\t"
            "psraw $4, $4, 16\n\t"
            "psraw $5, $5, 16\n\t"
            "pcpyld $2, $12, $2\n\t"
            "pcpyld $3, $12, $3\n\t"
            "pcpyld $4, $12, $4\n\t"
            "pcpyld $5, $12, $5\n\t"
            "paddw $2, $2, $6\n\t"
            "paddw $3, $3, $6\n\t"
            "paddw $4, $4, $6\n\t"
            "paddw $5, $5, $6\n\t"
            "qmtc2.ni $2, $vf1\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf2\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $4, $vf3\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $5, $vf4\n\t"
            ".set noreorder\n\t"
            ".word 0x4BC1093E\n\t" /* vitof12.xyz $vf1, $vf1 */
            ".word 0x4BC2113E\n\t" /* vitof12.xyz $vf2, $vf2 */
            ".word 0x4BC3193E\n\t" /* vitof12.xyz $vf3, $vf3 */
            ".word 0x4BC4213E\n\t" /* vitof12.xyz $vf4, $vf4 */
            ".word 0x4BCF095B\n\t" /* vmulw.xyz $vf5, $vf1, $vf15w */
            ".word 0x4BD0119B\n\t" /* vmulw.xyz $vf6, $vf2, $vf16w */
            ".word 0x4BD119DB\n\t" /* vmulw.xyz $vf7, $vf3, $vf17w */
            ".word 0x4BD2221B\n\t" /* vmulw.xyz $vf8, $vf4, $vf18w */
            "sqc2 $vf5, 0x50($15)\n\t"
            "sqc2 $vf6, 0x80($15)\n\t"
            "sqc2 $vf7, 0xB0($15)\n\t"
            "sqc2 $vf8, 0xE0($15)\n\t"
            ".word 0x4BCF797D\n\t" /* vftoi4.xyz $vf15, $vf15 */
            ".word 0x4BD0817D\n\t" /* vftoi4.xyz $vf16, $vf16 */
            ".word 0x4BD1897D\n\t" /* vftoi4.xyz $vf17, $vf17 */
            ".word 0x4BD2917D\n\t" /* vftoi4.xyz $vf18, $vf18 */
            "qmfc2.ni $2, $vf15\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $3, $vf16\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $4, $vf17\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $5, $vf18\n\t"
            ".set noreorder\n\t"
            "pand $2, $2, $11\n\t"
            "pand $3, $3, $11\n\t"
            "pand $4, $4, $11\n\t"
            "pand $5, $5, $11\n\t"
            "ori $6, $0, 0x8000\n\t"
            "sq $2, 0x70($15)\n\t"
            "sq $3, 0xA0($15)\n\t"
            "sq $4, 0xD0($15)\n\t"
            "sq $5, 0x100($15)\n\t"
            "sw $6, 0x7C($15)\n\t"
            "sw $6, 0xAC($15)\n\t"
            "paddw $2, $2, $3\n\t"
            "paddw $2, $2, $4\n\t"
            "paddw $2, $2, $5\n\t"
            "pexew $2, $2\n\t"
            "ori $3, $0, 0xC000\n\t"
            "pdivw $2, $3\n\t"
            "lq $3, 0x100(%2)\n\t"
            "lq $4, 0x1F0(%2)\n\t"
            "lq $5, 0x120(%2)\n\t"
            "lq $6, 0x130(%2)\n\t"
            "lq $2, 0x160(%2)\n\t"
            "sq $3, 0x0($15)\n\t"
            "sq $4, 0x10($15)\n\t"
            "sq $5, 0x20($15)\n\t"
            "sq $6, 0x30($15)\n\t"
            "sq $2, 0x40($15)\n\t"
            "pmflo $2\n\t"
            "sltiu $3, $2, 0x1000\n\t"
            "bnez $3, .LkC44C8_%=\n\t"
            "slt $4, $2, $0\n\t"
            "bnez $4, .LkC44C4_%=\n\t"
            "addiu $2, $0, 0xFFF\n\t"
            "b .LkC44C8_%=\n\t"
            "nop\n\t"
            ".LkC44C4_%=:\n\t"
            "daddu $2, $0, $0\n\t"
            ".LkC44C8_%=:\n\t"
            "lhu $6, 0x2C0(%2)\n\t"
            "multu $6, $14\n\t"
            "sll $2, $2, 4\n\t"
            "lw $3, 0x180(%2)\n\t"
            "add $2, $3, $2\n\t"
            "sll $5, $14, 2\n\t"
            "add $5, $5, %2\n\t"
            "sw $2, 0x240($5)\n\t"
            "lw $3, 0x8($2)\n\t"
            "mflo $6\n\t"
            "lw $7, 0x334(%2)\n\t"
            "add $7, $7, $6\n\t"
            "sw $15, 0x8($2)\n\t"
            "addiu $2, $2, 0x10\n\t"
            "sw $7, 0x4($3)\n\t"
            "sw $2, 0x4($15)\n\t"
            "addi $15, $15, 0x110\n\t"
            "addi $14, $14, 0x1\n\t"
            ".LkC4510_%=:\n\t"
            "daddu $8, $0, $0\n\t"
            "addi %1, %1, -0x1\n\t"
            "addi $2, $14, -0x8\n\t"
            "addi %0, %0, 0x30\n\t"
            "bgez $2, .LkC4530_%=\n\t"
            "addi $3, $3, 0x1\n\t"
            "bgtz %1, .LkC415C_%=\n\t"
            "nop\n\t"
            ".LkC4530_%=:\n\t"
            "lw $2, 0x1E4(%2)\n\t"
            "add $2, $2, $14\n\t"
            "sw $2, 0x1E4(%2)\n\t"
            "beqz $14, .LkC4144_%=\n\t"
            "sll $4, $13, 12\n\t"
            "add $4, %2, $4\n\t"
            "addi $4, $4, 0x800\n\t"
            "daddu $2, $14, $0\n\t"
            "lhu $3, 0x2C0(%2)\n\t"
            "addi $7, %2, 0x240\n\t"
            "lw $5, 0x334(%2)\n\t"
            ".LkC455C_%=:\n\t"
            "nop\n\t"
            "addi $2, $2, -0x1\n\t"
            "lw $6, 0x0($7)\n\t"
            "sw $5, 0x8($6)\n\t"
            "addiu $7, $7, 0x4\n\t"
            "bgtz $2, .LkC455C_%=\n\t"
            "add $5, $5, $3\n\t"
            "lui $2, (0x1000D000 >> 16)\n\t"
            "ori $2, $2, (0x1000D000 & 0xFFFF)\n\t"
            ".LkC4580_%=:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, .LkC4580_%=\n\t"
            "lhu $6, 0x2C2(%2)\n\t"
            "multu $6, $14\n\t"
            "sw $4, 0x80($2)\n\t"
            "lw $5, 0x334(%2)\n\t"
            "sw $5, 0x10($2)\n\t"
            "mflo $6\n\t"
            "sw $6, 0x20($2)\n\t"
            "sll $6, $6, 4\n\t"
            "add $6, $6, $5\n\t"
            "sw $6, 0x334(%2)\n\t"
            "addiu $4, $0, 0x100\n\t"
            "sw $4, 0x0($2)\n\t"
            "lui $2, (0x1000D000 >> 16)\n\t"
            "ori $2, $2, (0x1000D000 & 0xFFFF)\n\t"
            ".LkC45D4_%=:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, .LkC45D4_%=\n\t"
            "nop\n\t"
            "b .LkC4144_%=\n\t"
            "addi $13, $13, 0x1\n\t"
            ".LkC45FC_%=:\n\t"
            ".set at\n\t"
            ".set reorder"
            : "+r"(p), "+r"(n)
            : "r"(q), "r"(src), "r"(src2)
            : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$16", "$17", "$18", "hi", "lo", "memory");
            k = *(u8 *)(p + 1);
wait7:
    if (*(volatile u32 *)0x1000D000 & 0x100) goto wait7;
    __asm__ volatile("lq $18, 0x3D0(%0)\n\tlq $17, 0x3E0(%0)\n\tlq $16, 0x3F0(%0)" : : "r"(q) : "memory");
    goto loop;
end:
    {
        register s32 *d5 asm("$5") = D_00577270;
        register s32 e6 asm("$6") = *(s32 *)(w + 0x1E0);
        register s32 v2 asm("$2") = d5[4];
        register s32 i3 asm("$3") = D_00405174;
        register s32 v4 asm("$4");
        v2 += e6;
        v4 = d5[3];
        d5[4] = v2;
        i3--;
        v2 = *(s32 *)(w + 0x1E4);
        D_00405174 = i3;
        v4 += v2;
        d5[3] = v4;
    }
    return *(s32 *)(w + 0x334);
}

void omd_draw_flat_colour_with_null_002C4698(void) {
    omd_draw_flat_colour_002D7EC8(0, 0);
}

typedef unsigned int Q_002C46A8 __attribute__((mode(TI)));

extern u8 D_004055A0[];
extern u8 D_00404B80[];
extern s32 D_00577270[];
extern u8 D_005771A0[];
extern u32 D_00577FB0[];

/* Draw routine (sibling of op_md0_onef): VU0/MMI vertex and primitive loops are hand-written
 * blocks, the rest is C. The register pins, the empty asm and the split temporaries only
 * reproduce the original register allocation and scheduling (steering). */
s32 md_draw_flag80_300_002C46A8(u8 *a, u8 *b) {
    /* register pins (here and in the case blocks): steering, the original allocation */
    register u8 *w asm("$20");
    register u8 *q asm("$19");
    u8 *nb;
    register u8 *p asm("$25");
    u8 *g;
    u8 *h;
    register u8 *b2 asm("$16");
    register u8 *m asm("$12");
    register u8 *v7 asm("$7");
    register s32 v38 asm("$3");
    register s32 v3C asm("$2");
    register s32 x38 asm("$4");
    register s32 idx asm("$3");
    register s32 *tbl asm("$5");
    register s32 v6 asm("$6");
    register s32 n asm("$24");
    register s32 c asm("$13");
    register s32 t asm("$11");
    register s32 src asm("$21");
    register s32 src2 asm("$23");
    register u8 k asm("$4"); /* pinned */
    register s32 sx asm("$4"); /* pinned */
    register s32 sh asm("$2"); /* pinned */
    volatile s32 save[4]; /* the original stores the packet pointer on the stack in case 6 */

    if (((s32 (*)(u8 *, s32, s32))return_zero_002C0598)(a, *(s32 *)(b + 0x34), 1)) return *(s32 *)(b + 0x34);
    __asm__ volatile(""); /* steering */
    idx = D_00405174;
    tbl = (s32 *)D_00588540;
    w = (u8 *)tbl[idx];
    idx++;
    D_00405174 = idx;
    tbl[idx] = (s32)(w + 0x2800);
    q = w;
    nb = w + 0x300;
    __asm__ volatile("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r"(nb), "r"(b) : "$2", "memory");
    __asm__ volatile("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r"(w + 0x310), "r"(b + 0x10) : "$2", "memory");
    __asm__ volatile("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r"(w + 0x320), "r"(b + 0x20) : "$2", "memory");
    __asm__ volatile("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r"(w + 0x330), "r"(b + 0x30) : "$2", "memory");
    __asm__ volatile("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r"(w + 0x340), "r"(b + 0x40) : "$2", "memory");
    b2 = nb;
    __asm__ volatile("sq $0, 0x1E0(%0)" : : "r"(q) : "memory");
    *(s32 *)(nb + 0x34) = (*(s32 *)(nb + 0x34) + 0x3F) & 0x0FFFFFC0;
    x38 = *(s32 *)(nb + 0x38);
    if (x38 == 0) { v3C = *(s32 *)(a + 8); v38 = (s32)(a + v3C); }
    else v38 = x38;
    v3C = *(s32 *)(nb + 0x3C);
    if (v3C == 0) v3C = (s32)(a + *(s32 *)(a + 0xC));
    *(s32 *)(nb + 0x38) = v38;
    *(s32 *)(nb + 0x3C) = v3C;
    v6 = *(s32 *)(nb + 0x18);
    __asm__ volatile(
        "daddu $2, %1, $0\n\t"
        "pextlb $2, $0, $2\n\t"
        "pextlh $2, $0, $2\n\t"
        "qmtc2.ni $2, $vf31\n\t"
        "lui $3, (0x3C000000 >> 16)\n\t"
        "pextlw $3, $3, $3\n\t"
        "pextlw $3, $3, $3\n\t"
        "qmtc2.ni $3, $vf30\n\t"
        ".word 0x4BFFF93C\n\t" /* vitof0.xyzw $vf31, $vf31 */
        ".word 0x4BFEFFEA\n\t" /* vmul.xyzw $vf31, $vf31, $vf30 */
        "sqc2 $vf31, 0x350(%0)\n\t"
        : : "r"(q), "r"(v6) : "$2", "$3", "memory");
    v7 = nb + 0x1C;
    __asm__ volatile(
        "lw $2, 0x0(%1)\n\t"
        "pextlb $2, $0, $2\n\t"
        "pextlh $2, $0, $2\n\t"
        "qmtc2.ni $2, $vf31\n\t"
        ".word 0x4BFFF93C\n\t" /* vitof0.xyzw $vf31, $vf31 */
        "sqc2 $vf31, 0x370(%0)\n\t"
        : : "r"(q), "r"(v7) : "$2", "memory");
    c = *(s32 *)(nb + 4);
    m = D_005885C0;
    *(s32 *)(w + 0x394) = c;
    t = c + (*(s16 *)(a + 0x12) << 4);
    *(s32 *)(w + 0x39C) = t;
__asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            ".word 0x4BFC033C\n\t" /* vmove.xyzw $vf28, $vf0 */
            "lui $9, (0xFFFF0000 >> 16)\n\t"
            "dsrl32 $9, $9, 0\n\t"
            "lw $2, 0x20($16)\n\t"
            "lqc2 $vf24, 0x0($2)\n\t"
            "lqc2 $vf25, 0x10($2)\n\t"
            "lqc2 $vf26, 0x20($2)\n\t"
            "lqc2 $vf27, 0x30($2)\n\t"
            "lhu $10, 0x12($17)\n\t"
            "lwu $8, 0x38($16)\n\t"
            "lw $2, 0x0($16)\n\t"
            "lqc2 $vf16, 0x10($12)\n\t"
            "andi $3, $2, 0x200\n\t"
            "bnez $3, .LkC4880_%=\n\t"
            "nop\n\t"
            "lqc2 $vf16, 0x30($12)\n\t"
            ".LkC4880_%=:\n\t"
            "lqc2 $vf17, 0x20($12)\n\t"
            "andi $3, $2, 0x100\n\t"
            "bnez $3, .LkC4894_%=\n\t"
            "nop\n\t"
            "lqc2 $vf17, 0x40($12)\n\t"
            ".LkC4894_%=:\n\t"
            "lui $2, (0x3C000000 >> 16)\n\t"
            "qmtc2.ni $2, $vf18\n\t"
            ".set noreorder\n\t"
            "lwu $7, 0x394($19)\n\t"
            "lw $2, 0x44($16)\n\t"
            "bnez $2, .LkC496C_%=\n\t"
            "lwu $6, 0x39C($19)\n\t"
            "lw $2, 0x20($16)\n\t"
            "sw $2, 0x44($16)\n\t"
            "blez $10, .LkC4A48_%=\n\t"
            ".LkC48B8_%=:\n\t"
            "lh $2, 0x4($8)\n\t"
            "and $2, $2, $9\n\t"
            "lh $3, 0x2($8)\n\t"
            "lh $4, 0x0($8)\n\t"
            "and $4, $4, $9\n\t"
            "dsll32 $3, $3, 0\n\t"
            "or $3, $3, $4\n\t"
            "pcpyld $2, $2, $3\n\t"
            "qmtc2.ni $2, $vf29\n\t"
            ".set noreorder\n\t"
            ".word 0x4BDCE93C\n\t" /* vitof0.xyz $vf28, $vf29 */
            ".word 0x4BFCC1BC\n\t" /* vmulax.xyzw ACC, $vf24, $vf28x */
            ".word 0x4BFCC8BD\n\t" /* vmadday.xyzw ACC, $vf25, $vf28y */
            ".word 0x4BFCD0BE\n\t" /* vmaddaz.xyzw ACC, $vf26, $vf28z */
            ".word 0x4BFCDFCB\n\t" /* vmaddw.xyzw $vf31, $vf27, $vf28w */
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            ".word 0x4BFF03BC\n\t" /* vdiv Q, $vf0w, $vf31w */
            "cfc2.ni $2, $vi17\n\t"
            ".set noreorder\n\t"
            "andi $2, $2, 0x11\n\t"
            "beqz $2, .LkC4914_%=\n\t"
            "sqc2 $vf0, 0x0($7)\n\t"
            "b .LkC4950_%=\n\t"
            ".LkC4914_%=:\n\t"
            ".word 0x4A31F898\n\t" /* vmulx.w $vf2, $vf31, $vf17x */
            ".word 0x4A30F858\n\t" /* vmulx.w $vf1, $vf31, $vf16x */
            "vwaitq\n\t"
            ".word 0x4BC0FF5C\n\t" /* vmulq.xyz $vf29, $vf31, Q */
            ".word 0x4A20075C\n\t" /* vmulq.w $vf29, $vf0, Q */
            ".word 0x4A300868\n\t" /* vadd.w $vf1, $vf1, $vf16 */
            ".word 0x4A300857\n\t" /* vminiw.w $vf1, $vf1, $vf16w */
            ".word 0x4A300851\n\t" /* vmaxy.w $vf1, $vf1, $vf16y */
            ".word 0x4A311082\n\t" /* vaddz.w $vf2, $vf2, $vf17z */
            ".word 0x4A311097\n\t" /* vminiw.w $vf2, $vf2, $vf17w */
            ".word 0x4A201090\n\t" /* vmaxx.w $vf2, $vf2, $vf0x */
            ".word 0x4A321098\n\t" /* vmulx.w $vf2, $vf2, $vf18x */
            ".word 0x4A41133D\n\t" /* vmr32.z $vf1, $vf2 */
            "sqc2 $vf29, 0x0($7)\n\t"
            "sqc2 $vf1, 0x0($6)\n\t"
            ".LkC4950_%=:\n\t"
            "addi $10, $10, -0x1\n\t"
            "addiu $8, $8, 0x6\n\t"
            "addiu $6, $6, 0x10\n\t"
            "bgtz $10, .LkC48B8_%=\n\t"
            "addiu $7, $7, 0x10\n\t"
            "b .LkC4A48_%=\n\t"
            "nop\n\t"
            ".LkC496C_%=:\n\t"
            "lqc2 $vf20, 0x0($2)\n\t"
            "lqc2 $vf21, 0x10($2)\n\t"
            "lqc2 $vf22, 0x20($2)\n\t"
            "lqc2 $vf23, 0x30($2)\n\t"
            "blez $10, .LkC4A48_%=\n\t"
            ".LkC4980_%=:\n\t"
            "lh $2, 0x4($8)\n\t"
            "and $2, $2, $9\n\t"
            "lh $3, 0x2($8)\n\t"
            "lh $4, 0x0($8)\n\t"
            "and $4, $4, $9\n\t"
            "dsll32 $3, $3, 0\n\t"
            "or $3, $3, $4\n\t"
            "pcpyld $2, $2, $3\n\t"
            "qmtc2.ni $2, $vf29\n\t"
            ".set noreorder\n\t"
            ".word 0x4BDCE93C\n\t" /* vitof0.xyz $vf28, $vf29 */
            ".word 0x4BFCC1BC\n\t" /* vmulax.xyzw ACC, $vf24, $vf28x */
            ".word 0x4BFCC8BD\n\t" /* vmadday.xyzw ACC, $vf25, $vf28y */
            ".word 0x4BFCD0BE\n\t" /* vmaddaz.xyzw ACC, $vf26, $vf28z */
            ".word 0x4BFCDFCB\n\t" /* vmaddw.xyzw $vf31, $vf27, $vf28w */
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            ".word 0x4BFF03BC\n\t" /* vdiv Q, $vf0w, $vf31w */
            "cfc2.ni $2, $vi17\n\t"
            ".set noreorder\n\t"
            "andi $2, $2, 0x11\n\t"
            "beqz $2, .LkC49DC_%=\n\t"
            "sqc2 $vf0, 0x0($7)\n\t"
            "b .LkC4A34_%=\n\t"
            ".LkC49DC_%=:\n\t"
            ".word 0x4A31F898\n\t" /* vmulx.w $vf2, $vf31, $vf17x */
            ".word 0x4A30F858\n\t" /* vmulx.w $vf1, $vf31, $vf16x */
            ".word 0x4BFCA1BC\n\t" /* vmulax.xyzw ACC, $vf20, $vf28x */
            ".word 0x4BFCA8BD\n\t" /* vmadday.xyzw ACC, $vf21, $vf28y */
            ".word 0x4BFCB0BE\n\t" /* vmaddaz.xyzw ACC, $vf22, $vf28z */
            ".word 0x4BFCBF8B\n\t" /* vmaddw.xyzw $vf30, $vf23, $vf28w */
            "vwaitq\n\t"
            ".word 0x4BC0FF5C\n\t" /* vmulq.xyz $vf29, $vf31, Q */
            ".word 0x4A20075C\n\t" /* vmulq.w $vf29, $vf0, Q */
            ".word 0x4BFE03BC\n\t" /* vdiv Q, $vf0w, $vf30w */
            ".word 0x4A300868\n\t" /* vadd.w $vf1, $vf1, $vf16 */
            ".word 0x4A300857\n\t" /* vminiw.w $vf1, $vf1, $vf16w */
            ".word 0x4A300851\n\t" /* vmaxy.w $vf1, $vf1, $vf16y */
            "vwaitq\n\t"
            ".word 0x4A40F75C\n\t" /* vmulq.z $vf29, $vf30, Q */
            ".word 0x4A311082\n\t" /* vaddz.w $vf2, $vf2, $vf17z */
            ".word 0x4A311097\n\t" /* vminiw.w $vf2, $vf2, $vf17w */
            ".word 0x4A201090\n\t" /* vmaxx.w $vf2, $vf2, $vf0x */
            ".word 0x4A321098\n\t" /* vmulx.w $vf2, $vf2, $vf18x */
            ".word 0x4A41133D\n\t" /* vmr32.z $vf1, $vf2 */
            "sqc2 $vf29, 0x0($7)\n\t"
            "sqc2 $vf1, 0x0($6)\n\t"
            ".LkC4A34_%=:\n\t"
            "addi $10, $10, -0x1\n\t"
            "addiu $8, $8, 0x6\n\t"
            "addiu $6, $6, 0x10\n\t"
            "bgtz $10, .LkC4980_%=\n\t"
            "addiu $7, $7, 0x10\n\t"
            ".LkC4A48_%=:\n\t"
            ".set at\n\t"
            ".set reorder"
            : : "r"(a), "r"(b2), "r"(q), "r"(m)
            : "$2", "$3", "$4", "$6", "$7", "$8", "$9", "$10", "memory");
    g = D_005770F0;
    h = D_005771A0;
    *(u64 *)(w + 0x110) = 0x5000000000008001ULL;
    *(u64 *)(w + 0x118) = 0xEEEEE;
    src = c;
    *(u64 *)(w + 0x128) = 6;
    src2 = t;
    x38 = *(s32 *)(a + 4);
    p = a + x38;
    if (*(s16 *)(nb + 8)) {
        *(s32 *)(w + 0x130) = *(u8 *)(nb + 8);
        *(s32 *)(w + 0x134) = *(u8 *)(nb + 9);
    } else {
        *(s32 *)(w + 0x130) = a[0x16];
        *(s32 *)(w + 0x134) = a[0x17];
    }
    *(u64 *)(w + 0x138) = 0x42;
    *(Q_002C46A8 *)(w + 0x140) = *(Q_002C46A8 *)(h + 0x60);
    *(Q_002C46A8 *)(w + 0x150) = *(Q_002C46A8 *)(g + 0x30);
    if (*(s32 *)a & 4) {
        *(u64 *)(w + 0x160) = 0;
    } else {
        *(u64 *)(w + 0x160) = 5;
    }
    *(u64 *)(w + 0x168) = 8;
    __asm__ volatile("lqc2 $vf27, 0x30(%0)\n\tlqc2 $vf28, 0x40(%0)\n\tlqc2 $vf29, 0x50(%0)" : : "r"(D_004055A0));
    *(u32 **)(w + 0x180) = D_00577FB0;
    k = *(u8 *)(p + 1);
    /* DMA channel waits are goto loops: the address is reloaded inside, as in the original */
top:
    if (*(volatile u32 *)0x1000D000 & 0x100) goto top;
loop:
        sh = k << 24; /* steering: split sign extension of k */
        sx = sh >> 24;
        switch (sx) {
        case 0:
            *(u64 *)(w + 0x100) = 0x20000009;
            *(u64 *)(w + 0x1F0) = 0x8035C00000008001ULL;
            *(u64 *)(w + 0x1F8) = 0x414141EE;
            n = *(s16 *)(p + 2);
            p += 0x10;
            D_00577270[1] += n;
            __asm__ volatile("sq $16, 0x3F0(%0)\n\tsq $17, 0x3E0(%0)\n\tsq $18, 0x3D0(%0)" : : "r"(q) : "memory");
__asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "lw $18, 0x300($19)\n\t"
            "daddu $17, $21, $0\n\t"
            "addiu $12, $0, 0x1000\n\t"
            "lui $10, (0xFFFF0000 >> 16)\n\t"
            "dsrl32 $10, $10, 0\n\t"
            "dsll32 $11, $10, 0\n\t"
            "or $11, $11, $10\n\t"
            "pcpyld $11, $10, $11\n\t"
            "lbu $2, 0x1F7($19)\n\t"
            "srl $2, $2, 4\n\t"
            "addiu $2, $2, 0x2\n\t"
            "sh $2, 0x2C2($19)\n\t"
            "sll $2, $2, 4\n\t"
            "sh $2, 0x2C0($19)\n\t"
            "daddu $13, $0, $0\n\t"
            "lui $2, (0x1000000 >> 16)\n\t"
            "lui $3, (0xFFFFFFFF >> 16)\n\t"
            "ori $3, $3, (0xFFFFFFFF & 0xFFFF)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlh $3, $0, $3\n\t"
            "qmtc2.ni $2, $vf19\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf20\n\t"
            ".set noreorder\n\t"
            ".word 0x4BF3993C\n\t" /* vitof0.xyzw $vf19, $vf19 */
            ".word 0x4BF4A13C\n\t" /* vitof0.xyzw $vf20, $vf20 */
            ".LkC4C2C_%=:\n\t"
            "beqz $24, .LkC4FB8_%=\n\t"
            "andi $13, $13, 0x1\n\t"
            "sll $3, $13, 12\n\t"
            "add $15, $19, $3\n\t"
            "addi $15, $15, 0x800\n\t"
            "daddu $14, $0, $0\n\t"
            ".LkC4C44_%=:\n\t"
            "daddu $8, $0, $0\n\t"
            "lhu $2, 0xC($25)\n\t"
            "lhu $3, 0xE($25)\n\t"
            "lhu $4, 0x10($25)\n\t"
            "dsll $2, $2, 4\n\t"
            "dsll $3, $3, 4\n\t"
            "dsll $4, $4, 4\n\t"
            "add $2, $2, $17\n\t"
            "add $3, $3, $17\n\t"
            "add $4, $4, $17\n\t"
            "lqc2 $vf15, 0x0($2)\n\t"
            "lqc2 $vf16, 0x0($3)\n\t"
            "lqc2 $vf17, 0x0($4)\n\t"
            "andi $2, $18, 0x10\n\t"
            "beqz $2, .LkC4CAC_%=\n\t"
            "nop\n\t"
            ".word 0x4BF079EC\n\t" /* vsub.xyzw $vf7, $vf15, $vf16 */
            ".word 0x4BF08A2C\n\t" /* vsub.xyzw $vf8, $vf17, $vf16 */
            ".word 0x4BC83AFE\n\t" /* vopmula.xyz ACC, $vf7, $vf8 */
            ".word 0x4BC7426E\n\t" /* vopmsub.xyz $vf9, $vf8, $vf7 */
            ".word 0x4A49497D\n\t" /* vftoi4.z $vf9, $vf9 */
            "qmfc2.ni $6, $vf9\n\t"
            ".set noreorder\n\t"
            "pextuw $2, $0, $6\n\t"
            "sll $2, $2, 0\n\t"
            "bgez $2, .LkC4ED0_%=\n\t"
            "nop\n\t"
            ".LkC4CAC_%=:\n\t"
            "daddu $9, $0, $0\n\t"
            ".word 0x4BDB786C\n\t" /* vsub.xyz $vf1, $vf15, $vf27 */
            ".word 0x4BDB80AC\n\t" /* vsub.xyz $vf2, $vf16, $vf27 */
            ".word 0x4BDB88EC\n\t" /* vsub.xyz $vf3, $vf17, $vf27 */
            "vnop\n\t"
            ".word 0x4BC2096B\n\t" /* vmax.xyz $vf5, $vf1, $vf2 */
            ".word 0x4BC3296B\n\t" /* vmax.xyz $vf5, $vf5, $vf3 */
            ".word 0x4BC209AF\n\t" /* vmini.xyz $vf6, $vf1, $vf2 */
            ".word 0x4BC331AF\n\t" /* vmini.xyz $vf6, $vf6, $vf3 */
            ".word 0x4B9C29FF\n\t"
            ".word 0x4B9C31FF\n\t"
            ".word 0x4B9D29FF\n\t"
            ".word 0x4B9D31FF\n\t"
            "lui $2, (0x28514A >> 16)\n\t"
            "ori $2, $2, (0x28514A & 0xFFFF)\n\t"
            "addiu $3, $0, 0x810\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            ".word 0x4A5B29FF\n\t"
            ".word 0x4A5B31FF\n\t"
            "and $4, $4, $2\n\t"
            "bnez $4, .LkC4ED0_%=\n\t"
            "nop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            "and $4, $4, $3\n\t"
            "bnez $4, .LkC4ED0_%=\n\t"
            "nop\n\t"
            "qmfc2.ni $6, $vf21\n\t"
            ".set noreorder\n\t"
            "lw $2, 0x0($25)\n\t"
            "lw $3, 0x4($25)\n\t"
            "lw $4, 0x8($25)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlb $4, $0, $4\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlh $3, $0, $3\n\t"
            "pextlh $4, $0, $4\n\t"
            "qmtc2.ni $2, $vf4\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf5\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $4, $vf6\n\t"
            ".set noreorder\n\t"
            "lhu $2, 0xC($25)\n\t"
            "lhu $3, 0xE($25)\n\t"
            "lhu $4, 0x10($25)\n\t"
            "dsll $2, $2, 4\n\t"
            "dsll $3, $3, 4\n\t"
            "dsll $4, $4, 4\n\t"
            "add $2, $2, $23\n\t"
            "add $3, $3, $23\n\t"
            "add $4, $4, $23\n\t"
            "lqc2 $vf22, 0x0($2)\n\t"
            "lqc2 $vf23, 0x0($3)\n\t"
            "lqc2 $vf24, 0x0($4)\n\t"
            "lqc2 $vf9, 0x370($19)\n\t"
            "lqc2 $vf10, 0x350($19)\n\t"
            ".word 0x4BE4213C\n\t" /* vitof0.xyzw $vf4, $vf4 */
            ".word 0x4BE5293C\n\t" /* vitof0.xyzw $vf5, $vf5 */
            ".word 0x4BE6313C\n\t" /* vitof0.xyzw $vf6, $vf6 */
            ".word 0x4BEA206A\n\t" /* vmul.xyzw $vf1, $vf4, $vf10 */
            ".word 0x4BEA28AA\n\t" /* vmul.xyzw $vf2, $vf5, $vf10 */
            ".word 0x4BEA30EA\n\t" /* vmul.xyzw $vf3, $vf6, $vf10 */
            ".word 0x4BF6085A\n\t" /* vmulz.xyzw $vf1, $vf1, $vf22z */
            ".word 0x4BF7109A\n\t" /* vmulz.xyzw $vf2, $vf2, $vf23z */
            ".word 0x4BF818DA\n\t" /* vmulz.xyzw $vf3, $vf3, $vf24z */
            ".word 0x4BE90868\n\t" /* vadd.xyzw $vf1, $vf1, $vf9 */
            ".word 0x4BE910A8\n\t" /* vadd.xyzw $vf2, $vf2, $vf9 */
            ".word 0x4BE918E8\n\t" /* vadd.xyzw $vf3, $vf3, $vf9 */
            ".word 0x4BF4086F\n\t" /* vmini.xyzw $vf1, $vf1, $vf20 */
            ".word 0x4BF410AF\n\t" /* vmini.xyzw $vf2, $vf2, $vf20 */
            ".word 0x4BF418EF\n\t" /* vmini.xyzw $vf3, $vf3, $vf20 */
            ".word 0x4BF3086B\n\t" /* vmax.xyzw $vf1, $vf1, $vf19 */
            ".word 0x4BF310AB\n\t" /* vmax.xyzw $vf2, $vf2, $vf19 */
            ".word 0x4BF318EB\n\t" /* vmax.xyzw $vf3, $vf3, $vf19 */
            ".word 0x4BE1097C\n\t" /* vftoi0.xyzw $vf1, $vf1 */
            ".word 0x4BE2117C\n\t" /* vftoi0.xyzw $vf2, $vf2 */
            ".word 0x4BE3197C\n\t" /* vftoi0.xyzw $vf3, $vf3 */
            "sqc2 $vf1, 0x40($15)\n\t"
            "sqc2 $vf2, 0x60($15)\n\t"
            "sqc2 $vf3, 0x80($15)\n\t"
            ".word 0x4A2FB33C\n\t" /* vmove.w $vf15, $vf22 */
            ".word 0x4A30BB3C\n\t" /* vmove.w $vf16, $vf23 */
            ".word 0x4A31C33C\n\t" /* vmove.w $vf17, $vf24 */
            ".word 0x4BEF797D\n\t" /* vftoi4.xyzw $vf15, $vf15 */
            ".word 0x4BF0817D\n\t" /* vftoi4.xyzw $vf16, $vf16 */
            ".word 0x4BF1897D\n\t" /* vftoi4.xyzw $vf17, $vf17 */
            "qmfc2.ni $2, $vf15\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $3, $vf16\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $4, $vf17\n\t"
            ".set noreorder\n\t"
            "sqc2 $vf15, 0x50($15)\n\t"
            "sqc2 $vf16, 0x70($15)\n\t"
            "sqc2 $vf17, 0x90($15)\n\t"
            "paddw $2, $2, $3\n\t"
            "paddw $2, $2, $4\n\t"
            "pexew $2, $2\n\t"
            "ori $3, $0, 0x9000\n\t"
            "pdivw $2, $3\n\t"
            "lq $3, 0x100($19)\n\t"
            "lq $4, 0x1F0($19)\n\t"
            "lq $6, 0x130($19)\n\t"
            "lq $2, 0x160($19)\n\t"
            "sq $3, 0x0($15)\n\t"
            "sq $4, 0x10($15)\n\t"
            "sq $6, 0x20($15)\n\t"
            "sq $2, 0x30($15)\n\t"
            "pmflo $2\n\t"
            "sltiu $3, $2, 0x1000\n\t"
            "bnez $3, .LkC4E88_%=\n\t"
            "slt $4, $2, $0\n\t"
            "bnez $4, .LkC4E84_%=\n\t"
            "addiu $2, $0, 0xFFF\n\t"
            "b .LkC4E88_%=\n\t"
            "nop\n\t"
            ".LkC4E84_%=:\n\t"
            "daddu $2, $0, $0\n\t"
            ".LkC4E88_%=:\n\t"
            "lhu $6, 0x2C0($19)\n\t"
            "multu $6, $14\n\t"
            "sll $2, $2, 4\n\t"
            "lw $3, 0x180($19)\n\t"
            "add $2, $3, $2\n\t"
            "sll $5, $14, 2\n\t"
            "add $5, $5, $19\n\t"
            "sw $2, 0x240($5)\n\t"
            "lw $3, 0x8($2)\n\t"
            "mflo $6\n\t"
            "lw $7, 0x334($19)\n\t"
            "add $7, $7, $6\n\t"
            "sw $15, 0x8($2)\n\t"
            "addiu $2, $2, 0x10\n\t"
            "sw $7, 0x4($3)\n\t"
            "sw $2, 0x4($15)\n\t"
            "addi $15, $15, 0xA0\n\t"
            "addi $14, $14, 0x1\n\t"
            ".LkC4ED0_%=:\n\t"
            "addi $24, $24, -0x1\n\t"
            "addi $2, $14, -0x8\n\t"
            "addi $25, $25, 0x14\n\t"
            "bgez $2, .LkC4EEC_%=\n\t"
            "addi $3, $3, 0x1\n\t"
            "bgtz $24, .LkC4C44_%=\n\t"
            "nop\n\t"
            ".LkC4EEC_%=:\n\t"
            "lw $2, 0x1E0($19)\n\t"
            "add $2, $2, $14\n\t"
            "sw $2, 0x1E0($19)\n\t"
            "beqz $14, .LkC4C2C_%=\n\t"
            "sll $4, $13, 12\n\t"
            "add $4, $19, $4\n\t"
            "addi $4, $4, 0x800\n\t"
            "daddu $2, $14, $0\n\t"
            "lhu $3, 0x2C0($19)\n\t"
            "addi $7, $19, 0x240\n\t"
            "lw $5, 0x334($19)\n\t"
            ".LkC4F18_%=:\n\t"
            "nop\n\t"
            "addi $2, $2, -0x1\n\t"
            "lw $6, 0x0($7)\n\t"
            "sw $5, 0x8($6)\n\t"
            "addiu $7, $7, 0x4\n\t"
            "bgtz $2, .LkC4F18_%=\n\t"
            "add $5, $5, $3\n\t"
            "lui $2, (0x1000D000 >> 16)\n\t"
            "ori $2, $2, (0x1000D000 & 0xFFFF)\n\t"
            ".LkC4F3C_%=:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, .LkC4F3C_%=\n\t"
            "lhu $6, 0x2C2($19)\n\t"
            "multu $6, $14\n\t"
            "sw $4, 0x80($2)\n\t"
            "lw $5, 0x334($19)\n\t"
            "sw $5, 0x10($2)\n\t"
            "mflo $6\n\t"
            "sw $6, 0x20($2)\n\t"
            "sll $6, $6, 4\n\t"
            "add $6, $6, $5\n\t"
            "sw $6, 0x334($19)\n\t"
            "addiu $4, $0, 0x100\n\t"
            "sw $4, 0x0($2)\n\t"
            "lui $2, (0x1000D000 >> 16)\n\t"
            "ori $2, $2, (0x1000D000 & 0xFFFF)\n\t"
            ".LkC4F90_%=:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, .LkC4F90_%=\n\t"
            "nop\n\t"
            "b .LkC4C2C_%=\n\t"
            "addi $13, $13, 0x1\n\t"
            ".LkC4FB8_%=:\n\t"
            ".set at\n\t"
            ".set reorder"
            : "+r"(p), "+r"(n)
            : "r"(q), "r"(src), "r"(src2)
            : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$16", "$17", "$18", "hi", "lo", "memory");
            k = *(u8 *)(p + 1);
            goto wait0;
        case 2:
            {
            u64 k5;
            u64 k6;
            u64 k7;
            register u8 *tbl asm("$8");
            register u64 k9 asm("$9");
            k5 = 0x2000000D;
            *(u64 *)(w + 0x100) = k5;
            k6 = 0xC03DC00000008001ULL;
            *(u64 *)(w + 0x1F0) = k6;
            k9 = 6;
            *(u64 *)(w + 0x128) = k9;
            *(s32 *)(w + 0x120) = *(s32 *)(p + 8) + *(u16 *)(nb + 0xC);
            *(s32 *)(w + 0x124) = *(s32 *)(p + 0xC) + (*(u16 *)(nb + 0xE) << 5);
            k7 = 0x412412412EEEULL;
            *(u64 *)(w + 0x1F8) = k7;
            tbl = D_00404B80;
{
                register s32 x10 asm("$7") = *(s32 *)(nb + 0x10);
                register s32 x14 asm("$6") = *(s32 *)(nb + 0x14);
                __asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "sq $0, 0x360($19)\n\t"
            "ld $2, 0x120($19)\n\t"
            "dsra $2, $2, 24\n\t"
            "andi $3, $2, 0x3C\n\t"
            "dsra $2, $2, 4\n\t"
            "andi $4, $2, 0x3C\n\t"
            "add $3, $3, $8\n\t"
            "add $4, $4, $8\n\t"
            "lw $3, 0x0($3)\n\t"
            "lw $4, 0x0($4)\n\t"
            "dsll $5, $3, 16\n\t"
            "bnez $5, .LkC506C_%=\n\t"
            "div $0, $7, $5\n\t"
            "break 0, 7\n\t"
            ".LkC506C_%=:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $5, $1, .LkC5084_%=\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $7, $1, .LkC5084_%=\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            ".LkC5084_%=:\n\t"
            "mflo $7\n\t"
            "mfhi $5\n\t"
            "dsra $5, $5, 4\n\t"
            "bnez $3, .LkC509C_%=\n\t"
            "div $0, $5, $3\n\t"
            "break 0, 7\n\t"
            ".LkC509C_%=:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $3, $1, .LkC50B4_%=\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $5, $1, .LkC50B4_%=\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            ".LkC50B4_%=:\n\t"
            "mflo $5\n\t"
            "mflo $5\n\t"
            "sw $5, 0x360($19)\n\t"
            "dsll $5, $4, 16\n\t"
            "bnez $5, .LkC50D0_%=\n\t"
            "div $0, $6, $5\n\t"
            "break 0, 7\n\t"
            ".LkC50D0_%=:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $5, $1, .LkC50E8_%=\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $6, $1, .LkC50E8_%=\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            ".LkC50E8_%=:\n\t"
            "mflo $6\n\t"
            "mfhi $5\n\t"
            "dsra $5, $5, 4\n\t"
            "bnez $4, .LkC5100_%=\n\t"
            "div $0, $5, $4\n\t"
            "break 0, 7\n\t"
            ".LkC5100_%=:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $4, $1, .LkC5118_%=\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $5, $1, .LkC5118_%=\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            ".LkC5118_%=:\n\t"
            "mflo $5\n\t"
            "mflo $5\n\t"
            "sw $5, 0x364($19)\n\t"
            ".set at\n\t"
            ".set reorder"
                    : "+r"(x10), "+r"(x14), "+r"(tbl)
                    : "r"(q)
                    : "$2", "$3", "$4", "$5", "hi", "lo", "memory");
            }
            }
            n = *(s16 *)(p + 2);
            p += 0x10;
            D_00577270[1] += n;
            __asm__ volatile("sq $16, 0x3F0(%0)\n\tsq $17, 0x3E0(%0)\n\tsq $18, 0x3D0(%0)" : : "r"(q) : "memory");
__asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "lw $18, 0x300($19)\n\t"
            "daddu $17, $21, $0\n\t"
            "addiu $12, $0, 0x1000\n\t"
            "lui $10, (0xFFFF0000 >> 16)\n\t"
            "dsrl32 $10, $10, 0\n\t"
            "dsll32 $11, $10, 0\n\t"
            "or $11, $11, $10\n\t"
            "pcpyld $11, $10, $11\n\t"
            "lbu $2, 0x1F7($19)\n\t"
            "srl $2, $2, 4\n\t"
            "addiu $2, $2, 0x2\n\t"
            "sh $2, 0x2C2($19)\n\t"
            "sll $2, $2, 4\n\t"
            "sh $2, 0x2C0($19)\n\t"
            "daddu $13, $0, $0\n\t"
            "lui $2, (0x1000000 >> 16)\n\t"
            "lui $3, (0xFFFFFFFF >> 16)\n\t"
            "ori $3, $3, (0xFFFFFFFF & 0xFFFF)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlh $3, $0, $3\n\t"
            "qmtc2.ni $2, $vf19\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf20\n\t"
            ".set noreorder\n\t"
            ".word 0x4BF3993C\n\t" /* vitof0.xyzw $vf19, $vf19 */
            ".word 0x4BF4A13C\n\t" /* vitof0.xyzw $vf20, $vf20 */
            ".LkC51B0_%=:\n\t"
            "beqz $24, .LkC55CC_%=\n\t"
            "andi $13, $13, 0x1\n\t"
            "sll $3, $13, 12\n\t"
            "add $15, $19, $3\n\t"
            "addi $15, $15, 0x800\n\t"
            "daddu $14, $0, $0\n\t"
            ".LkC51C8_%=:\n\t"
            "daddu $8, $0, $0\n\t"
            "lhu $2, 0xC($25)\n\t"
            "lhu $3, 0xE($25)\n\t"
            "lhu $4, 0x10($25)\n\t"
            "dsll $2, $2, 4\n\t"
            "dsll $3, $3, 4\n\t"
            "dsll $4, $4, 4\n\t"
            "add $2, $2, $17\n\t"
            "add $3, $3, $17\n\t"
            "add $4, $4, $17\n\t"
            "lqc2 $vf15, 0x0($2)\n\t"
            "lqc2 $vf16, 0x0($3)\n\t"
            "lqc2 $vf17, 0x0($4)\n\t"
            "andi $2, $18, 0x10\n\t"
            "beqz $2, .LkC5230_%=\n\t"
            "nop\n\t"
            ".word 0x4BF079EC\n\t" /* vsub.xyzw $vf7, $vf15, $vf16 */
            ".word 0x4BF08A2C\n\t" /* vsub.xyzw $vf8, $vf17, $vf16 */
            ".word 0x4BC83AFE\n\t" /* vopmula.xyz ACC, $vf7, $vf8 */
            ".word 0x4BC7426E\n\t" /* vopmsub.xyz $vf9, $vf8, $vf7 */
            ".word 0x4A49497D\n\t" /* vftoi4.z $vf9, $vf9 */
            "qmfc2.ni $6, $vf9\n\t"
            ".set noreorder\n\t"
            "pextuw $2, $0, $6\n\t"
            "sll $2, $2, 0\n\t"
            "bgez $2, .LkC54E4_%=\n\t"
            "nop\n\t"
            ".LkC5230_%=:\n\t"
            "daddu $9, $0, $0\n\t"
            ".word 0x4BDB786C\n\t" /* vsub.xyz $vf1, $vf15, $vf27 */
            ".word 0x4BDB80AC\n\t" /* vsub.xyz $vf2, $vf16, $vf27 */
            ".word 0x4BDB88EC\n\t" /* vsub.xyz $vf3, $vf17, $vf27 */
            "vnop\n\t"
            ".word 0x4BC2096B\n\t" /* vmax.xyz $vf5, $vf1, $vf2 */
            ".word 0x4BC3296B\n\t" /* vmax.xyz $vf5, $vf5, $vf3 */
            ".word 0x4BC209AF\n\t" /* vmini.xyz $vf6, $vf1, $vf2 */
            ".word 0x4BC331AF\n\t" /* vmini.xyz $vf6, $vf6, $vf3 */
            ".word 0x4B9C29FF\n\t"
            ".word 0x4B9C31FF\n\t"
            ".word 0x4B9D29FF\n\t"
            ".word 0x4B9D31FF\n\t"
            "lui $2, (0x28514A >> 16)\n\t"
            "ori $2, $2, (0x28514A & 0xFFFF)\n\t"
            "addiu $3, $0, 0x810\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            ".word 0x4A5B29FF\n\t"
            ".word 0x4A5B31FF\n\t"
            "and $4, $4, $2\n\t"
            "bnez $4, .LkC54E4_%=\n\t"
            "nop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            "and $4, $4, $3\n\t"
            "bnez $4, .LkC54E4_%=\n\t"
            "nop\n\t"
            "qmfc2.ni $6, $vf21\n\t"
            ".set noreorder\n\t"
            "lw $2, 0x0($25)\n\t"
            "lw $3, 0x4($25)\n\t"
            "lw $4, 0x8($25)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlb $4, $0, $4\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlh $3, $0, $3\n\t"
            "pextlh $4, $0, $4\n\t"
            "qmtc2.ni $2, $vf4\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf5\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $4, $vf6\n\t"
            ".set noreorder\n\t"
            "lhu $2, 0xC($25)\n\t"
            "lhu $3, 0xE($25)\n\t"
            "lhu $4, 0x10($25)\n\t"
            "dsll $2, $2, 4\n\t"
            "dsll $3, $3, 4\n\t"
            "dsll $4, $4, 4\n\t"
            "add $2, $2, $23\n\t"
            "add $3, $3, $23\n\t"
            "add $4, $4, $23\n\t"
            "lqc2 $vf22, 0x0($2)\n\t"
            "lqc2 $vf23, 0x0($3)\n\t"
            "lqc2 $vf24, 0x0($4)\n\t"
            "lqc2 $vf9, 0x370($19)\n\t"
            "lqc2 $vf10, 0x350($19)\n\t"
            ".word 0x4BE4213C\n\t" /* vitof0.xyzw $vf4, $vf4 */
            ".word 0x4BE5293C\n\t" /* vitof0.xyzw $vf5, $vf5 */
            ".word 0x4BE6313C\n\t" /* vitof0.xyzw $vf6, $vf6 */
            ".word 0x4BEA206A\n\t" /* vmul.xyzw $vf1, $vf4, $vf10 */
            ".word 0x4BEA28AA\n\t" /* vmul.xyzw $vf2, $vf5, $vf10 */
            ".word 0x4BEA30EA\n\t" /* vmul.xyzw $vf3, $vf6, $vf10 */
            ".word 0x4BF6085A\n\t" /* vmulz.xyzw $vf1, $vf1, $vf22z */
            ".word 0x4BF7109A\n\t" /* vmulz.xyzw $vf2, $vf2, $vf23z */
            ".word 0x4BF818DA\n\t" /* vmulz.xyzw $vf3, $vf3, $vf24z */
            ".word 0x4BE90868\n\t" /* vadd.xyzw $vf1, $vf1, $vf9 */
            ".word 0x4BE910A8\n\t" /* vadd.xyzw $vf2, $vf2, $vf9 */
            ".word 0x4BE918E8\n\t" /* vadd.xyzw $vf3, $vf3, $vf9 */
            ".word 0x4BF4086F\n\t" /* vmini.xyzw $vf1, $vf1, $vf20 */
            ".word 0x4BF410AF\n\t" /* vmini.xyzw $vf2, $vf2, $vf20 */
            ".word 0x4BF418EF\n\t" /* vmini.xyzw $vf3, $vf3, $vf20 */
            ".word 0x4BF3086B\n\t" /* vmax.xyzw $vf1, $vf1, $vf19 */
            ".word 0x4BF310AB\n\t" /* vmax.xyzw $vf2, $vf2, $vf19 */
            ".word 0x4BF318EB\n\t" /* vmax.xyzw $vf3, $vf3, $vf19 */
            ".word 0x4BE1097C\n\t" /* vftoi0.xyzw $vf1, $vf1 */
            ".word 0x4BE2117C\n\t" /* vftoi0.xyzw $vf2, $vf2 */
            ".word 0x4BE3197C\n\t" /* vftoi0.xyzw $vf3, $vf3 */
            "sqc2 $vf1, 0x60($15)\n\t"
            "sqc2 $vf2, 0x90($15)\n\t"
            "sqc2 $vf3, 0xC0($15)\n\t"
            "lq $6, 0x360($19)\n\t"
            "lw $2, 0x14($25)\n\t"
            "lw $3, 0x18($25)\n\t"
            "lw $4, 0x1C($25)\n\t"
            "and $2, $2, $10\n\t"
            "and $3, $3, $10\n\t"
            "and $4, $4, $10\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlh $3, $0, $3\n\t"
            "pextlh $4, $0, $4\n\t"
            "psllw $2, $2, 16\n\t"
            "psllw $3, $3, 16\n\t"
            "psllw $4, $4, 16\n\t"
            "psraw $2, $2, 16\n\t"
            "psraw $3, $3, 16\n\t"
            "psraw $4, $4, 16\n\t"
            "pcpyld $2, $12, $2\n\t"
            "pcpyld $3, $12, $3\n\t"
            "pcpyld $4, $12, $4\n\t"
            "paddw $2, $2, $6\n\t"
            "paddw $3, $3, $6\n\t"
            "paddw $4, $4, $6\n\t"
            "qmtc2.ni $2, $vf1\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf2\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $4, $vf3\n\t"
            ".set noreorder\n\t"
            ".word 0x4BC1093E\n\t" /* vitof12.xyz $vf1, $vf1 */
            ".word 0x4BC2113E\n\t" /* vitof12.xyz $vf2, $vf2 */
            ".word 0x4BC3193E\n\t" /* vitof12.xyz $vf3, $vf3 */
            ".word 0x4BCF091B\n\t" /* vmulw.xyz $vf4, $vf1, $vf15w */
            ".word 0x4BD0115B\n\t" /* vmulw.xyz $vf5, $vf2, $vf16w */
            ".word 0x4BD1199B\n\t" /* vmulw.xyz $vf6, $vf3, $vf17w */
            "sqc2 $vf4, 0x50($15)\n\t"
            "sqc2 $vf5, 0x80($15)\n\t"
            "sqc2 $vf6, 0xB0($15)\n\t"
            ".word 0x4A2FB33C\n\t" /* vmove.w $vf15, $vf22 */
            ".word 0x4A30BB3C\n\t" /* vmove.w $vf16, $vf23 */
            ".word 0x4A31C33C\n\t" /* vmove.w $vf17, $vf24 */
            ".word 0x4BEF797D\n\t" /* vftoi4.xyzw $vf15, $vf15 */
            ".word 0x4BF0817D\n\t" /* vftoi4.xyzw $vf16, $vf16 */
            ".word 0x4BF1897D\n\t" /* vftoi4.xyzw $vf17, $vf17 */
            "qmfc2.ni $2, $vf15\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $3, $vf16\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $4, $vf17\n\t"
            ".set noreorder\n\t"
            "sqc2 $vf15, 0x70($15)\n\t"
            "sqc2 $vf16, 0xA0($15)\n\t"
            "sqc2 $vf17, 0xD0($15)\n\t"
            "paddw $2, $2, $3\n\t"
            "paddw $2, $2, $4\n\t"
            "pexew $2, $2\n\t"
            "ori $3, $0, 0x9000\n\t"
            "pdivw $2, $3\n\t"
            "lq $3, 0x100($19)\n\t"
            "lq $4, 0x1F0($19)\n\t"
            "lq $5, 0x120($19)\n\t"
            "lq $6, 0x130($19)\n\t"
            "lq $2, 0x160($19)\n\t"
            "sq $3, 0x0($15)\n\t"
            "sq $4, 0x10($15)\n\t"
            "sq $5, 0x20($15)\n\t"
            "sq $6, 0x30($15)\n\t"
            "sq $2, 0x40($15)\n\t"
            "pmflo $2\n\t"
            "sltiu $3, $2, 0x1000\n\t"
            "bnez $3, .LkC549C_%=\n\t"
            "slt $4, $2, $0\n\t"
            "bnez $4, .LkC5498_%=\n\t"
            "addiu $2, $0, 0xFFF\n\t"
            "b .LkC549C_%=\n\t"
            "nop\n\t"
            ".LkC5498_%=:\n\t"
            "daddu $2, $0, $0\n\t"
            ".LkC549C_%=:\n\t"
            "lhu $6, 0x2C0($19)\n\t"
            "multu $6, $14\n\t"
            "sll $2, $2, 4\n\t"
            "lw $3, 0x180($19)\n\t"
            "add $2, $3, $2\n\t"
            "sll $5, $14, 2\n\t"
            "add $5, $5, $19\n\t"
            "sw $2, 0x240($5)\n\t"
            "lw $3, 0x8($2)\n\t"
            "mflo $6\n\t"
            "lw $7, 0x334($19)\n\t"
            "add $7, $7, $6\n\t"
            "sw $15, 0x8($2)\n\t"
            "addiu $2, $2, 0x10\n\t"
            "sw $7, 0x4($3)\n\t"
            "sw $2, 0x4($15)\n\t"
            "addi $15, $15, 0xE0\n\t"
            "addi $14, $14, 0x1\n\t"
            ".LkC54E4_%=:\n\t"
            "addi $24, $24, -0x1\n\t"
            "addi $2, $14, -0x8\n\t"
            "addi $25, $25, 0x20\n\t"
            "bgez $2, .LkC5500_%=\n\t"
            "addi $3, $3, 0x1\n\t"
            "bgtz $24, .LkC51C8_%=\n\t"
            "nop\n\t"
            ".LkC5500_%=:\n\t"
            "lw $2, 0x1E0($19)\n\t"
            "add $2, $2, $14\n\t"
            "sw $2, 0x1E0($19)\n\t"
            "beqz $14, .LkC51B0_%=\n\t"
            "sll $4, $13, 12\n\t"
            "add $4, $19, $4\n\t"
            "addi $4, $4, 0x800\n\t"
            "daddu $2, $14, $0\n\t"
            "lhu $3, 0x2C0($19)\n\t"
            "addi $7, $19, 0x240\n\t"
            "lw $5, 0x334($19)\n\t"
            ".LkC552C_%=:\n\t"
            "nop\n\t"
            "addi $2, $2, -0x1\n\t"
            "lw $6, 0x0($7)\n\t"
            "sw $5, 0x8($6)\n\t"
            "addiu $7, $7, 0x4\n\t"
            "bgtz $2, .LkC552C_%=\n\t"
            "add $5, $5, $3\n\t"
            "lui $2, (0x1000D000 >> 16)\n\t"
            "ori $2, $2, (0x1000D000 & 0xFFFF)\n\t"
            ".LkC5550_%=:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, .LkC5550_%=\n\t"
            "lhu $6, 0x2C2($19)\n\t"
            "multu $6, $14\n\t"
            "sw $4, 0x80($2)\n\t"
            "lw $5, 0x334($19)\n\t"
            "sw $5, 0x10($2)\n\t"
            "mflo $6\n\t"
            "sw $6, 0x20($2)\n\t"
            "sll $6, $6, 4\n\t"
            "add $6, $6, $5\n\t"
            "sw $6, 0x334($19)\n\t"
            "addiu $4, $0, 0x100\n\t"
            "sw $4, 0x0($2)\n\t"
            "lui $2, (0x1000D000 >> 16)\n\t"
            "ori $2, $2, (0x1000D000 & 0xFFFF)\n\t"
            ".LkC55A4_%=:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, .LkC55A4_%=\n\t"
            "nop\n\t"
            "b .LkC51B0_%=\n\t"
            "addi $13, $13, 0x1\n\t"
            ".LkC55CC_%=:\n\t"
            ".set at\n\t"
            ".set reorder"
            : "+r"(p), "+r"(n)
            : "r"(q), "r"(src), "r"(src2)
            : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$16", "$17", "$18", "hi", "lo", "memory");
            k = *(u8 *)(p + 1);
            goto wait2;
        case 4:
            *(u64 *)(w + 0x100) = 0x2000000B;
            *(u64 *)(w + 0x1F0) = 0xA036400000008001ULL;
            *(u64 *)(w + 0x1F8) = 0x41414141EEULL;
            n = *(s16 *)(p + 2);
            p += 0x10;
            D_00577270[0] += n;
            __asm__ volatile("sq $16, 0x3F0(%0)\n\tsq $17, 0x3E0(%0)\n\tsq $18, 0x3D0(%0)" : : "r"(q) : "memory");
__asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "lw $18, 0x300($19)\n\t"
            "daddu $17, $21, $0\n\t"
            "addiu $12, $0, 0x1000\n\t"
            "lui $10, (0xFFFF0000 >> 16)\n\t"
            "dsrl32 $10, $10, 0\n\t"
            "dsll32 $11, $10, 0\n\t"
            "or $11, $11, $10\n\t"
            "pcpyld $11, $10, $11\n\t"
            "lbu $2, 0x1F7($19)\n\t"
            "srl $2, $2, 4\n\t"
            "addiu $2, $2, 0x2\n\t"
            "sh $2, 0x2C2($19)\n\t"
            "sll $2, $2, 4\n\t"
            "sh $2, 0x2C0($19)\n\t"
            "daddu $13, $0, $0\n\t"
            "lui $2, (0x1000000 >> 16)\n\t"
            "lui $3, (0xFFFFFFFF >> 16)\n\t"
            "ori $3, $3, (0xFFFFFFFF & 0xFFFF)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlh $3, $0, $3\n\t"
            "qmtc2.ni $2, $vf19\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf20\n\t"
            ".set noreorder\n\t"
            ".word 0x4BF3993C\n\t" /* vitof0.xyzw $vf19, $vf19 */
            ".word 0x4BF4A13C\n\t" /* vitof0.xyzw $vf20, $vf20 */
            ".LkC5694_%=:\n\t"
            "beqz $24, .LkC5AA4_%=\n\t"
            "andi $13, $13, 0x1\n\t"
            "sll $3, $13, 12\n\t"
            "add $15, $19, $3\n\t"
            "addi $15, $15, 0x800\n\t"
            "daddu $14, $0, $0\n\t"
            ".LkC56AC_%=:\n\t"
            "daddu $8, $0, $0\n\t"
            "lhu $2, 0x10($25)\n\t"
            "lhu $3, 0x12($25)\n\t"
            "lhu $4, 0x14($25)\n\t"
            "lhu $5, 0x16($25)\n\t"
            "dsll $2, $2, 4\n\t"
            "dsll $3, $3, 4\n\t"
            "dsll $4, $4, 4\n\t"
            "dsll $5, $5, 4\n\t"
            "add $2, $2, $17\n\t"
            "add $3, $3, $17\n\t"
            "add $4, $4, $17\n\t"
            "add $5, $5, $17\n\t"
            "lqc2 $vf15, 0x0($2)\n\t"
            "lqc2 $vf16, 0x0($3)\n\t"
            "lqc2 $vf17, 0x0($4)\n\t"
            "lqc2 $vf18, 0x0($5)\n\t"
            "andi $2, $18, 0x10\n\t"
            "beqz $2, .LkC5724_%=\n\t"
            "nop\n\t"
            ".word 0x4BF079EC\n\t" /* vsub.xyzw $vf7, $vf15, $vf16 */
            ".word 0x4BF08A2C\n\t" /* vsub.xyzw $vf8, $vf17, $vf16 */
            ".word 0x4BC83AFE\n\t" /* vopmula.xyz ACC, $vf7, $vf8 */
            ".word 0x4BC7426E\n\t" /* vopmsub.xyz $vf9, $vf8, $vf7 */
            ".word 0x4A49497D\n\t" /* vftoi4.z $vf9, $vf9 */
            "qmfc2.ni $6, $vf9\n\t"
            ".set noreorder\n\t"
            "pextuw $2, $0, $6\n\t"
            "sll $2, $2, 0\n\t"
            "bgez $2, .LkC59BC_%=\n\t"
            "nop\n\t"
            ".LkC5724_%=:\n\t"
            "daddu $9, $0, $0\n\t"
            ".word 0x4BDB786C\n\t" /* vsub.xyz $vf1, $vf15, $vf27 */
            ".word 0x4BDB80AC\n\t" /* vsub.xyz $vf2, $vf16, $vf27 */
            ".word 0x4BDB88EC\n\t" /* vsub.xyz $vf3, $vf17, $vf27 */
            ".word 0x4BDB912C\n\t" /* vsub.xyz $vf4, $vf18, $vf27 */
            ".word 0x4BC2096B\n\t" /* vmax.xyz $vf5, $vf1, $vf2 */
            ".word 0x4BC3296B\n\t" /* vmax.xyz $vf5, $vf5, $vf3 */
            ".word 0x4BC4296B\n\t" /* vmax.xyz $vf5, $vf5, $vf4 */
            ".word 0x4BC209AF\n\t" /* vmini.xyz $vf6, $vf1, $vf2 */
            ".word 0x4BC331AF\n\t" /* vmini.xyz $vf6, $vf6, $vf3 */
            ".word 0x4BC431AF\n\t" /* vmini.xyz $vf6, $vf6, $vf4 */
            ".word 0x4B9C29FF\n\t"
            ".word 0x4B9C31FF\n\t"
            ".word 0x4B9D29FF\n\t"
            ".word 0x4B9D31FF\n\t"
            "lui $2, (0x28514A >> 16)\n\t"
            "ori $2, $2, (0x28514A & 0xFFFF)\n\t"
            "addiu $3, $0, 0x810\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            ".word 0x4A5B29FF\n\t"
            ".word 0x4A5B31FF\n\t"
            "and $4, $4, $2\n\t"
            "bnez $4, .LkC59BC_%=\n\t"
            "nop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            "and $4, $4, $3\n\t"
            "bnez $4, .LkC59BC_%=\n\t"
            "nop\n\t"
            "qmfc2.ni $6, $vf21\n\t"
            ".set noreorder\n\t"
            "lw $2, 0x0($25)\n\t"
            "lw $3, 0x4($25)\n\t"
            "lw $4, 0x8($25)\n\t"
            "lw $5, 0xC($25)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlb $4, $0, $4\n\t"
            "pextlb $5, $0, $5\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlh $3, $0, $3\n\t"
            "pextlh $4, $0, $4\n\t"
            "pextlh $5, $0, $5\n\t"
            "qmtc2.ni $2, $vf5\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf6\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $4, $vf7\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $5, $vf8\n\t"
            ".set noreorder\n\t"
            "lhu $2, 0x10($25)\n\t"
            "lhu $3, 0x12($25)\n\t"
            "lhu $4, 0x14($25)\n\t"
            "lhu $5, 0x16($25)\n\t"
            "dsll $2, $2, 4\n\t"
            "dsll $3, $3, 4\n\t"
            "dsll $4, $4, 4\n\t"
            "dsll $5, $5, 4\n\t"
            "add $2, $2, $23\n\t"
            "add $3, $3, $23\n\t"
            "add $4, $4, $23\n\t"
            "add $5, $5, $23\n\t"
            "lqc2 $vf22, 0x0($2)\n\t"
            "lqc2 $vf23, 0x0($3)\n\t"
            "lqc2 $vf24, 0x0($4)\n\t"
            "lqc2 $vf25, 0x0($5)\n\t"
            "lqc2 $vf9, 0x370($19)\n\t"
            "lqc2 $vf10, 0x350($19)\n\t"
            ".word 0x4BE5293C\n\t" /* vitof0.xyzw $vf5, $vf5 */
            ".word 0x4BE6313C\n\t" /* vitof0.xyzw $vf6, $vf6 */
            ".word 0x4BE7393C\n\t" /* vitof0.xyzw $vf7, $vf7 */
            ".word 0x4BE8413C\n\t" /* vitof0.xyzw $vf8, $vf8 */
            ".word 0x4BEA286A\n\t" /* vmul.xyzw $vf1, $vf5, $vf10 */
            ".word 0x4BEA30AA\n\t" /* vmul.xyzw $vf2, $vf6, $vf10 */
            ".word 0x4BEA38EA\n\t" /* vmul.xyzw $vf3, $vf7, $vf10 */
            ".word 0x4BEA412A\n\t" /* vmul.xyzw $vf4, $vf8, $vf10 */
            ".word 0x4BF6085A\n\t" /* vmulz.xyzw $vf1, $vf1, $vf22z */
            ".word 0x4BF7109A\n\t" /* vmulz.xyzw $vf2, $vf2, $vf23z */
            ".word 0x4BF818DA\n\t" /* vmulz.xyzw $vf3, $vf3, $vf24z */
            ".word 0x4BF9211A\n\t" /* vmulz.xyzw $vf4, $vf4, $vf25z */
            ".word 0x4BE90868\n\t" /* vadd.xyzw $vf1, $vf1, $vf9 */
            ".word 0x4BE910A8\n\t" /* vadd.xyzw $vf2, $vf2, $vf9 */
            ".word 0x4BE918E8\n\t" /* vadd.xyzw $vf3, $vf3, $vf9 */
            ".word 0x4BE92128\n\t" /* vadd.xyzw $vf4, $vf4, $vf9 */
            ".word 0x4BF4086F\n\t" /* vmini.xyzw $vf1, $vf1, $vf20 */
            ".word 0x4BF410AF\n\t" /* vmini.xyzw $vf2, $vf2, $vf20 */
            ".word 0x4BF418EF\n\t" /* vmini.xyzw $vf3, $vf3, $vf20 */
            ".word 0x4BF4212F\n\t" /* vmini.xyzw $vf4, $vf4, $vf20 */
            ".word 0x4BF3086B\n\t" /* vmax.xyzw $vf1, $vf1, $vf19 */
            ".word 0x4BF310AB\n\t" /* vmax.xyzw $vf2, $vf2, $vf19 */
            ".word 0x4BF318EB\n\t" /* vmax.xyzw $vf3, $vf3, $vf19 */
            ".word 0x4BF3212B\n\t" /* vmax.xyzw $vf4, $vf4, $vf19 */
            ".word 0x4BE1097C\n\t" /* vftoi0.xyzw $vf1, $vf1 */
            ".word 0x4BE2117C\n\t" /* vftoi0.xyzw $vf2, $vf2 */
            ".word 0x4BE3197C\n\t" /* vftoi0.xyzw $vf3, $vf3 */
            ".word 0x4BE4217C\n\t" /* vftoi0.xyzw $vf4, $vf4 */
            "sqc2 $vf1, 0x40($15)\n\t"
            "sqc2 $vf2, 0x60($15)\n\t"
            "sqc2 $vf3, 0x80($15)\n\t"
            "sqc2 $vf4, 0xA0($15)\n\t"
            ".word 0x4A2FB33C\n\t" /* vmove.w $vf15, $vf22 */
            ".word 0x4A30BB3C\n\t" /* vmove.w $vf16, $vf23 */
            ".word 0x4A31C33C\n\t" /* vmove.w $vf17, $vf24 */
            ".word 0x4A32CB3C\n\t" /* vmove.w $vf18, $vf25 */
            ".word 0x4BEF797D\n\t" /* vftoi4.xyzw $vf15, $vf15 */
            ".word 0x4BF0817D\n\t" /* vftoi4.xyzw $vf16, $vf16 */
            ".word 0x4BF1897D\n\t" /* vftoi4.xyzw $vf17, $vf17 */
            ".word 0x4BF2917D\n\t" /* vftoi4.xyzw $vf18, $vf18 */
            "qmfc2.ni $2, $vf15\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $3, $vf16\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $4, $vf17\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $5, $vf18\n\t"
            ".set noreorder\n\t"
            "sqc2 $vf15, 0x50($15)\n\t"
            "sqc2 $vf16, 0x70($15)\n\t"
            "sqc2 $vf17, 0x90($15)\n\t"
            "sqc2 $vf18, 0xB0($15)\n\t"
            "lw $6, 0x5C($15)\n\t"
            "lw $7, 0x7C($15)\n\t"
            "ori $6, $6, 0x8000\n\t"
            "ori $7, $7, 0x8000\n\t"
            "sw $6, 0x5C($15)\n\t"
            "sw $7, 0x7C($15)\n\t"
            "paddw $2, $2, $3\n\t"
            "paddw $2, $2, $4\n\t"
            "paddw $2, $2, $5\n\t"
            "pexew $2, $2\n\t"
            "ori $3, $0, 0xC000\n\t"
            "pdivw $2, $3\n\t"
            "lq $3, 0x100($19)\n\t"
            "lq $4, 0x1F0($19)\n\t"
            "lq $6, 0x130($19)\n\t"
            "lq $2, 0x160($19)\n\t"
            "sq $3, 0x0($15)\n\t"
            "sq $4, 0x10($15)\n\t"
            "sq $6, 0x20($15)\n\t"
            "sq $2, 0x30($15)\n\t"
            "pmflo $2\n\t"
            "sltiu $3, $2, 0x1000\n\t"
            "bnez $3, .LkC5974_%=\n\t"
            "slt $4, $2, $0\n\t"
            "bnez $4, .LkC5970_%=\n\t"
            "addiu $2, $0, 0xFFF\n\t"
            "b .LkC5974_%=\n\t"
            "nop\n\t"
            ".LkC5970_%=:\n\t"
            "daddu $2, $0, $0\n\t"
            ".LkC5974_%=:\n\t"
            "lhu $6, 0x2C0($19)\n\t"
            "multu $6, $14\n\t"
            "sll $2, $2, 4\n\t"
            "lw $3, 0x180($19)\n\t"
            "add $2, $3, $2\n\t"
            "sll $5, $14, 2\n\t"
            "add $5, $5, $19\n\t"
            "sw $2, 0x240($5)\n\t"
            "lw $3, 0x8($2)\n\t"
            "mflo $6\n\t"
            "lw $7, 0x334($19)\n\t"
            "add $7, $7, $6\n\t"
            "sw $15, 0x8($2)\n\t"
            "addiu $2, $2, 0x10\n\t"
            "sw $7, 0x4($3)\n\t"
            "sw $2, 0x4($15)\n\t"
            "addi $15, $15, 0xC0\n\t"
            "addi $14, $14, 0x1\n\t"
            ".LkC59BC_%=:\n\t"
            "addi $24, $24, -0x1\n\t"
            "addi $2, $14, -0x8\n\t"
            "addi $25, $25, 0x18\n\t"
            "bgez $2, .LkC59D8_%=\n\t"
            "addi $3, $3, 0x1\n\t"
            "bgtz $24, .LkC56AC_%=\n\t"
            "nop\n\t"
            ".LkC59D8_%=:\n\t"
            "lw $2, 0x1E4($19)\n\t"
            "add $2, $2, $14\n\t"
            "sw $2, 0x1E4($19)\n\t"
            "beqz $14, .LkC5694_%=\n\t"
            "sll $4, $13, 12\n\t"
            "add $4, $19, $4\n\t"
            "addi $4, $4, 0x800\n\t"
            "daddu $2, $14, $0\n\t"
            "lhu $3, 0x2C0($19)\n\t"
            "addi $7, $19, 0x240\n\t"
            "lw $5, 0x334($19)\n\t"
            ".LkC5A04_%=:\n\t"
            "nop\n\t"
            "addi $2, $2, -0x1\n\t"
            "lw $6, 0x0($7)\n\t"
            "sw $5, 0x8($6)\n\t"
            "addiu $7, $7, 0x4\n\t"
            "bgtz $2, .LkC5A04_%=\n\t"
            "add $5, $5, $3\n\t"
            "lui $2, (0x1000D000 >> 16)\n\t"
            "ori $2, $2, (0x1000D000 & 0xFFFF)\n\t"
            ".LkC5A28_%=:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, .LkC5A28_%=\n\t"
            "lhu $6, 0x2C2($19)\n\t"
            "multu $6, $14\n\t"
            "sw $4, 0x80($2)\n\t"
            "lw $5, 0x334($19)\n\t"
            "sw $5, 0x10($2)\n\t"
            "mflo $6\n\t"
            "sw $6, 0x20($2)\n\t"
            "sll $6, $6, 4\n\t"
            "add $6, $6, $5\n\t"
            "sw $6, 0x334($19)\n\t"
            "addiu $4, $0, 0x100\n\t"
            "sw $4, 0x0($2)\n\t"
            "lui $2, (0x1000D000 >> 16)\n\t"
            "ori $2, $2, (0x1000D000 & 0xFFFF)\n\t"
            ".LkC5A7C_%=:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, .LkC5A7C_%=\n\t"
            "nop\n\t"
            "b .LkC5694_%=\n\t"
            "addi $13, $13, 0x1\n\t"
            ".LkC5AA4_%=:\n\t"
            ".set at\n\t"
            ".set reorder"
            : "+r"(p), "+r"(n)
            : "r"(q), "r"(src), "r"(src2)
            : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$16", "$17", "$18", "hi", "lo", "memory");
            k = *(u8 *)(p + 1);
            goto wait4;
        case 6:
            {
            u64 k5;
            u64 k6;
            u64 k7;
            register u8 *tbl asm("$8");
            register u64 k9 asm("$9");
            k5 = 0x20000010;
            *(u64 *)(w + 0x100) = k5;
            k6 = 0xF03E400000008001ULL;
            *(u64 *)(w + 0x1F0) = k6;
            k9 = 6;
            *(u64 *)(w + 0x128) = k9;
            *(s32 *)(w + 0x120) = *(s32 *)(p + 8) + *(u16 *)(nb + 0xC);
            *(s32 *)(w + 0x124) = *(s32 *)(p + 0xC) + (*(u16 *)(nb + 0xE) << 5);
            k7 = 0x412412412412EEEULL;
            *(u64 *)(w + 0x1F8) = k7;
            tbl = D_00404B80;
{
                register s32 x10 asm("$7") = *(s32 *)(nb + 0x10);
                register s32 x14 asm("$6") = *(s32 *)(nb + 0x14);
                __asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "sq $0, 0x360($19)\n\t"
            "ld $2, 0x120($19)\n\t"
            "dsra $2, $2, 24\n\t"
            "andi $3, $2, 0x3C\n\t"
            "dsra $2, $2, 4\n\t"
            "andi $4, $2, 0x3C\n\t"
            "add $3, $3, $8\n\t"
            "add $4, $4, $8\n\t"
            "lw $3, 0x0($3)\n\t"
            "lw $4, 0x0($4)\n\t"
            "dsll $5, $3, 16\n\t"
            "bnez $5, .LkC5B5C_%=\n\t"
            "div $0, $7, $5\n\t"
            "break 0, 7\n\t"
            ".LkC5B5C_%=:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $5, $1, .LkC5B74_%=\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $7, $1, .LkC5B74_%=\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            ".LkC5B74_%=:\n\t"
            "mflo $7\n\t"
            "mfhi $5\n\t"
            "dsra $5, $5, 4\n\t"
            "bnez $3, .LkC5B8C_%=\n\t"
            "div $0, $5, $3\n\t"
            "break 0, 7\n\t"
            ".LkC5B8C_%=:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $3, $1, .LkC5BA4_%=\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $5, $1, .LkC5BA4_%=\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            ".LkC5BA4_%=:\n\t"
            "mflo $5\n\t"
            "mflo $5\n\t"
            "sw $5, 0x360($19)\n\t"
            "dsll $5, $4, 16\n\t"
            "bnez $5, .LkC5BC0_%=\n\t"
            "div $0, $6, $5\n\t"
            "break 0, 7\n\t"
            ".LkC5BC0_%=:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $5, $1, .LkC5BD8_%=\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $6, $1, .LkC5BD8_%=\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            ".LkC5BD8_%=:\n\t"
            "mflo $6\n\t"
            "mfhi $5\n\t"
            "dsra $5, $5, 4\n\t"
            "bnez $4, .LkC5BF0_%=\n\t"
            "div $0, $5, $4\n\t"
            "break 0, 7\n\t"
            ".LkC5BF0_%=:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $4, $1, .LkC5C08_%=\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $5, $1, .LkC5C08_%=\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            ".LkC5C08_%=:\n\t"
            "mflo $5\n\t"
            "mflo $5\n\t"
            "sw $5, 0x364($19)\n\t"
            ".set at\n\t"
            ".set reorder"
                    : "+r"(x10), "+r"(x14), "+r"(tbl)
                    : "r"(q)
                    : "$2", "$3", "$4", "$5", "hi", "lo", "memory");
            }
            }
            n = *(s16 *)(p + 2);
            {
                register s32 d0 asm("$3") = D_00577270[0];
                d0 += n;
                D_00577270[0] = d0;
            }
            save[0] = *(s32 *)(q + 0x334);
            __asm__ volatile("" : "+r"(p)); /* steering */
            p += 0x10;
            __asm__ volatile("sq $16, 0x3F0(%0)\n\tsq $17, 0x3E0(%0)\n\tsq $18, 0x3D0(%0)" : : "r"(q) : "memory");
__asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "lw $18, 0x300($19)\n\t"
            "daddu $17, $21, $0\n\t"
            "addiu $12, $0, 0x1000\n\t"
            "lui $10, (0xFFFF0000 >> 16)\n\t"
            "dsrl32 $10, $10, 0\n\t"
            "dsll32 $11, $10, 0\n\t"
            "or $11, $11, $10\n\t"
            "pcpyld $11, $10, $11\n\t"
            "lbu $2, 0x1F7($19)\n\t"
            "srl $2, $2, 4\n\t"
            "addiu $2, $2, 0x2\n\t"
            "sh $2, 0x2C2($19)\n\t"
            "sll $2, $2, 4\n\t"
            "sh $2, 0x2C0($19)\n\t"
            "daddu $13, $0, $0\n\t"
            "lui $2, (0x1000000 >> 16)\n\t"
            "lui $3, (0xFFFFFFFF >> 16)\n\t"
            "ori $3, $3, (0xFFFFFFFF & 0xFFFF)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlh $3, $0, $3\n\t"
            "qmtc2.ni $2, $vf19\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf20\n\t"
            ".set noreorder\n\t"
            ".word 0x4BF3993C\n\t" /* vitof0.xyzw $vf19, $vf19 */
            ".word 0x4BF4A13C\n\t" /* vitof0.xyzw $vf20, $vf20 */
            ".LkC5CA4_%=:\n\t"
            "beqz $24, .LkC6170_%=\n\t"
            "andi $13, $13, 0x1\n\t"
            "sll $3, $13, 12\n\t"
            "add $15, $19, $3\n\t"
            "addi $15, $15, 0x800\n\t"
            "daddu $14, $0, $0\n\t"
            ".LkC5CBC_%=:\n\t"
            "daddu $8, $0, $0\n\t"
            "lhu $2, 0x10($25)\n\t"
            "lhu $3, 0x12($25)\n\t"
            "lhu $4, 0x14($25)\n\t"
            "lhu $5, 0x16($25)\n\t"
            "dsll $2, $2, 4\n\t"
            "dsll $3, $3, 4\n\t"
            "dsll $4, $4, 4\n\t"
            "dsll $5, $5, 4\n\t"
            "add $2, $2, $17\n\t"
            "add $3, $3, $17\n\t"
            "add $4, $4, $17\n\t"
            "add $5, $5, $17\n\t"
            "lqc2 $vf15, 0x0($2)\n\t"
            "lqc2 $vf16, 0x0($3)\n\t"
            "lqc2 $vf17, 0x0($4)\n\t"
            "lqc2 $vf18, 0x0($5)\n\t"
            "andi $2, $18, 0x10\n\t"
            "beqz $2, .LkC5D34_%=\n\t"
            "nop\n\t"
            ".word 0x4BF079EC\n\t" /* vsub.xyzw $vf7, $vf15, $vf16 */
            ".word 0x4BF08A2C\n\t" /* vsub.xyzw $vf8, $vf17, $vf16 */
            ".word 0x4BC83AFE\n\t" /* vopmula.xyz ACC, $vf7, $vf8 */
            ".word 0x4BC7426E\n\t" /* vopmsub.xyz $vf9, $vf8, $vf7 */
            ".word 0x4A49497D\n\t" /* vftoi4.z $vf9, $vf9 */
            "qmfc2.ni $6, $vf9\n\t"
            ".set noreorder\n\t"
            "pextuw $2, $0, $6\n\t"
            "sll $2, $2, 0\n\t"
            "bgez $2, .LkC6088_%=\n\t"
            "nop\n\t"
            ".LkC5D34_%=:\n\t"
            "daddu $9, $0, $0\n\t"
            ".word 0x4BDB786C\n\t" /* vsub.xyz $vf1, $vf15, $vf27 */
            ".word 0x4BDB80AC\n\t" /* vsub.xyz $vf2, $vf16, $vf27 */
            ".word 0x4BDB88EC\n\t" /* vsub.xyz $vf3, $vf17, $vf27 */
            ".word 0x4BDB912C\n\t" /* vsub.xyz $vf4, $vf18, $vf27 */
            ".word 0x4BC2096B\n\t" /* vmax.xyz $vf5, $vf1, $vf2 */
            ".word 0x4BC3296B\n\t" /* vmax.xyz $vf5, $vf5, $vf3 */
            ".word 0x4BC4296B\n\t" /* vmax.xyz $vf5, $vf5, $vf4 */
            ".word 0x4BC209AF\n\t" /* vmini.xyz $vf6, $vf1, $vf2 */
            ".word 0x4BC331AF\n\t" /* vmini.xyz $vf6, $vf6, $vf3 */
            ".word 0x4BC431AF\n\t" /* vmini.xyz $vf6, $vf6, $vf4 */
            ".word 0x4B9C29FF\n\t"
            ".word 0x4B9C31FF\n\t"
            ".word 0x4B9D29FF\n\t"
            ".word 0x4B9D31FF\n\t"
            "lui $2, (0x28514A >> 16)\n\t"
            "ori $2, $2, (0x28514A & 0xFFFF)\n\t"
            "addiu $3, $0, 0x810\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            ".word 0x4A5B29FF\n\t"
            ".word 0x4A5B31FF\n\t"
            "and $4, $4, $2\n\t"
            "bnez $4, .LkC6088_%=\n\t"
            "nop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            "and $4, $4, $3\n\t"
            "bnez $4, .LkC6088_%=\n\t"
            "nop\n\t"
            "qmfc2.ni $6, $vf21\n\t"
            ".set noreorder\n\t"
            "lw $2, 0x0($25)\n\t"
            "lw $3, 0x4($25)\n\t"
            "lw $4, 0x8($25)\n\t"
            "lw $5, 0xC($25)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlb $4, $0, $4\n\t"
            "pextlb $5, $0, $5\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlh $3, $0, $3\n\t"
            "pextlh $4, $0, $4\n\t"
            "pextlh $5, $0, $5\n\t"
            "qmtc2.ni $2, $vf5\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf6\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $4, $vf7\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $5, $vf8\n\t"
            ".set noreorder\n\t"
            "lhu $2, 0x10($25)\n\t"
            "lhu $3, 0x12($25)\n\t"
            "lhu $4, 0x14($25)\n\t"
            "lhu $5, 0x16($25)\n\t"
            "dsll $2, $2, 4\n\t"
            "dsll $3, $3, 4\n\t"
            "dsll $4, $4, 4\n\t"
            "dsll $5, $5, 4\n\t"
            "add $2, $2, $23\n\t"
            "add $3, $3, $23\n\t"
            "add $4, $4, $23\n\t"
            "add $5, $5, $23\n\t"
            "lqc2 $vf22, 0x0($2)\n\t"
            "lqc2 $vf23, 0x0($3)\n\t"
            "lqc2 $vf24, 0x0($4)\n\t"
            "lqc2 $vf25, 0x0($5)\n\t"
            "lqc2 $vf9, 0x370($19)\n\t"
            "lqc2 $vf10, 0x350($19)\n\t"
            ".word 0x4BE5293C\n\t" /* vitof0.xyzw $vf5, $vf5 */
            ".word 0x4BE6313C\n\t" /* vitof0.xyzw $vf6, $vf6 */
            ".word 0x4BE7393C\n\t" /* vitof0.xyzw $vf7, $vf7 */
            ".word 0x4BE8413C\n\t" /* vitof0.xyzw $vf8, $vf8 */
            ".word 0x4BEA286A\n\t" /* vmul.xyzw $vf1, $vf5, $vf10 */
            ".word 0x4BEA30AA\n\t" /* vmul.xyzw $vf2, $vf6, $vf10 */
            ".word 0x4BEA38EA\n\t" /* vmul.xyzw $vf3, $vf7, $vf10 */
            ".word 0x4BEA412A\n\t" /* vmul.xyzw $vf4, $vf8, $vf10 */
            ".word 0x4BF6085A\n\t" /* vmulz.xyzw $vf1, $vf1, $vf22z */
            ".word 0x4BF7109A\n\t" /* vmulz.xyzw $vf2, $vf2, $vf23z */
            ".word 0x4BF818DA\n\t" /* vmulz.xyzw $vf3, $vf3, $vf24z */
            ".word 0x4BF9211A\n\t" /* vmulz.xyzw $vf4, $vf4, $vf25z */
            ".word 0x4BE90868\n\t" /* vadd.xyzw $vf1, $vf1, $vf9 */
            ".word 0x4BE910A8\n\t" /* vadd.xyzw $vf2, $vf2, $vf9 */
            ".word 0x4BE918E8\n\t" /* vadd.xyzw $vf3, $vf3, $vf9 */
            ".word 0x4BE92128\n\t" /* vadd.xyzw $vf4, $vf4, $vf9 */
            ".word 0x4BF4086F\n\t" /* vmini.xyzw $vf1, $vf1, $vf20 */
            ".word 0x4BF410AF\n\t" /* vmini.xyzw $vf2, $vf2, $vf20 */
            ".word 0x4BF418EF\n\t" /* vmini.xyzw $vf3, $vf3, $vf20 */
            ".word 0x4BF4212F\n\t" /* vmini.xyzw $vf4, $vf4, $vf20 */
            ".word 0x4BF3086B\n\t" /* vmax.xyzw $vf1, $vf1, $vf19 */
            ".word 0x4BF310AB\n\t" /* vmax.xyzw $vf2, $vf2, $vf19 */
            ".word 0x4BF318EB\n\t" /* vmax.xyzw $vf3, $vf3, $vf19 */
            ".word 0x4BF3212B\n\t" /* vmax.xyzw $vf4, $vf4, $vf19 */
            ".word 0x4BE1097C\n\t" /* vftoi0.xyzw $vf1, $vf1 */
            ".word 0x4BE2117C\n\t" /* vftoi0.xyzw $vf2, $vf2 */
            ".word 0x4BE3197C\n\t" /* vftoi0.xyzw $vf3, $vf3 */
            ".word 0x4BE4217C\n\t" /* vftoi0.xyzw $vf4, $vf4 */
            "sqc2 $vf1, 0x60($15)\n\t"
            "sqc2 $vf2, 0x90($15)\n\t"
            "sqc2 $vf3, 0xC0($15)\n\t"
            "sqc2 $vf4, 0xF0($15)\n\t"
            "lq $6, 0x360($19)\n\t"
            "lw $2, 0x18($25)\n\t"
            "lw $3, 0x1C($25)\n\t"
            "lw $4, 0x20($25)\n\t"
            "lw $5, 0x24($25)\n\t"
            "and $2, $2, $10\n\t"
            "and $3, $3, $10\n\t"
            "and $4, $4, $10\n\t"
            "and $5, $5, $10\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlh $3, $0, $3\n\t"
            "pextlh $4, $0, $4\n\t"
            "pextlh $5, $0, $5\n\t"
            "psllw $2, $2, 16\n\t"
            "psllw $3, $3, 16\n\t"
            "psllw $4, $4, 16\n\t"
            "psllw $5, $5, 16\n\t"
            "psraw $2, $2, 16\n\t"
            "psraw $3, $3, 16\n\t"
            "psraw $4, $4, 16\n\t"
            "psraw $5, $5, 16\n\t"
            "pcpyld $2, $12, $2\n\t"
            "pcpyld $3, $12, $3\n\t"
            "pcpyld $4, $12, $4\n\t"
            "pcpyld $5, $12, $5\n\t"
            "paddw $2, $2, $6\n\t"
            "paddw $3, $3, $6\n\t"
            "paddw $4, $4, $6\n\t"
            "paddw $5, $5, $6\n\t"
            "qmtc2.ni $2, $vf1\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf2\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $4, $vf3\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $5, $vf4\n\t"
            ".set noreorder\n\t"
            ".word 0x4BC1093E\n\t" /* vitof12.xyz $vf1, $vf1 */
            ".word 0x4BC2113E\n\t" /* vitof12.xyz $vf2, $vf2 */
            ".word 0x4BC3193E\n\t" /* vitof12.xyz $vf3, $vf3 */
            ".word 0x4BC4213E\n\t" /* vitof12.xyz $vf4, $vf4 */
            ".word 0x4BCF095B\n\t" /* vmulw.xyz $vf5, $vf1, $vf15w */
            ".word 0x4BD0119B\n\t" /* vmulw.xyz $vf6, $vf2, $vf16w */
            ".word 0x4BD119DB\n\t" /* vmulw.xyz $vf7, $vf3, $vf17w */
            ".word 0x4BD2221B\n\t" /* vmulw.xyz $vf8, $vf4, $vf18w */
            "sqc2 $vf5, 0x50($15)\n\t"
            "sqc2 $vf6, 0x80($15)\n\t"
            "sqc2 $vf7, 0xB0($15)\n\t"
            "sqc2 $vf8, 0xE0($15)\n\t"
            ".word 0x4A2FB33C\n\t" /* vmove.w $vf15, $vf22 */
            ".word 0x4A30BB3C\n\t" /* vmove.w $vf16, $vf23 */
            ".word 0x4A31C33C\n\t" /* vmove.w $vf17, $vf24 */
            ".word 0x4A32CB3C\n\t" /* vmove.w $vf18, $vf25 */
            ".word 0x4BEF797D\n\t" /* vftoi4.xyzw $vf15, $vf15 */
            ".word 0x4BF0817D\n\t" /* vftoi4.xyzw $vf16, $vf16 */
            ".word 0x4BF1897D\n\t" /* vftoi4.xyzw $vf17, $vf17 */
            ".word 0x4BF2917D\n\t" /* vftoi4.xyzw $vf18, $vf18 */
            "qmfc2.ni $2, $vf15\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $3, $vf16\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $4, $vf17\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $5, $vf18\n\t"
            ".set noreorder\n\t"
            "sqc2 $vf15, 0x70($15)\n\t"
            "sqc2 $vf16, 0xA0($15)\n\t"
            "sqc2 $vf17, 0xD0($15)\n\t"
            "sqc2 $vf18, 0x100($15)\n\t"
            "lw $6, 0x7C($15)\n\t"
            "lw $7, 0xAC($15)\n\t"
            "ori $6, $6, 0x8000\n\t"
            "ori $7, $7, 0x8000\n\t"
            "sw $6, 0x7C($15)\n\t"
            "sw $7, 0xAC($15)\n\t"
            "paddw $2, $2, $3\n\t"
            "paddw $2, $2, $4\n\t"
            "paddw $2, $2, $5\n\t"
            "pexew $2, $2\n\t"
            "ori $3, $0, 0xC000\n\t"
            "pdivw $2, $3\n\t"
            "lq $3, 0x100($19)\n\t"
            "lq $4, 0x1F0($19)\n\t"
            "lq $5, 0x120($19)\n\t"
            "lq $6, 0x130($19)\n\t"
            "lq $2, 0x160($19)\n\t"
            "sq $3, 0x0($15)\n\t"
            "sq $4, 0x10($15)\n\t"
            "sq $5, 0x20($15)\n\t"
            "sq $6, 0x30($15)\n\t"
            "sq $2, 0x40($15)\n\t"
            "pmflo $2\n\t"
            "sltiu $3, $2, 0x1000\n\t"
            "bnez $3, .LkC6040_%=\n\t"
            "slt $4, $2, $0\n\t"
            "bnez $4, .LkC603C_%=\n\t"
            "addiu $2, $0, 0xFFF\n\t"
            "b .LkC6040_%=\n\t"
            "nop\n\t"
            ".LkC603C_%=:\n\t"
            "daddu $2, $0, $0\n\t"
            ".LkC6040_%=:\n\t"
            "lhu $6, 0x2C0($19)\n\t"
            "multu $6, $14\n\t"
            "sll $2, $2, 4\n\t"
            "lw $3, 0x180($19)\n\t"
            "add $2, $3, $2\n\t"
            "sll $5, $14, 2\n\t"
            "add $5, $5, $19\n\t"
            "sw $2, 0x240($5)\n\t"
            "lw $3, 0x8($2)\n\t"
            "mflo $6\n\t"
            "lw $7, 0x334($19)\n\t"
            "add $7, $7, $6\n\t"
            "sw $15, 0x8($2)\n\t"
            "addiu $2, $2, 0x10\n\t"
            "sw $7, 0x4($3)\n\t"
            "sw $2, 0x4($15)\n\t"
            "addi $15, $15, 0x110\n\t"
            "addi $14, $14, 0x1\n\t"
            ".LkC6088_%=:\n\t"
            "addi $24, $24, -0x1\n\t"
            "addi $2, $14, -0x8\n\t"
            "addi $25, $25, 0x28\n\t"
            "bgez $2, .LkC60A4_%=\n\t"
            "addi $3, $3, 0x1\n\t"
            "bgtz $24, .LkC5CBC_%=\n\t"
            "nop\n\t"
            ".LkC60A4_%=:\n\t"
            "lw $2, 0x1E4($19)\n\t"
            "add $2, $2, $14\n\t"
            "sw $2, 0x1E4($19)\n\t"
            "beqz $14, .LkC5CA4_%=\n\t"
            "sll $4, $13, 12\n\t"
            "add $4, $19, $4\n\t"
            "addi $4, $4, 0x800\n\t"
            "daddu $2, $14, $0\n\t"
            "lhu $3, 0x2C0($19)\n\t"
            "addi $7, $19, 0x240\n\t"
            "lw $5, 0x334($19)\n\t"
            ".LkC60D0_%=:\n\t"
            "nop\n\t"
            "addi $2, $2, -0x1\n\t"
            "lw $6, 0x0($7)\n\t"
            "sw $5, 0x8($6)\n\t"
            "addiu $7, $7, 0x4\n\t"
            "bgtz $2, .LkC60D0_%=\n\t"
            "add $5, $5, $3\n\t"
            "lui $2, (0x1000D000 >> 16)\n\t"
            "ori $2, $2, (0x1000D000 & 0xFFFF)\n\t"
            ".LkC60F4_%=:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, .LkC60F4_%=\n\t"
            "lhu $6, 0x2C2($19)\n\t"
            "multu $6, $14\n\t"
            "sw $4, 0x80($2)\n\t"
            "lw $5, 0x334($19)\n\t"
            "sw $5, 0x10($2)\n\t"
            "mflo $6\n\t"
            "sw $6, 0x20($2)\n\t"
            "sll $6, $6, 4\n\t"
            "add $6, $6, $5\n\t"
            "sw $6, 0x334($19)\n\t"
            "addiu $4, $0, 0x100\n\t"
            "sw $4, 0x0($2)\n\t"
            "lui $2, (0x1000D000 >> 16)\n\t"
            "ori $2, $2, (0x1000D000 & 0xFFFF)\n\t"
            ".LkC6148_%=:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, .LkC6148_%=\n\t"
            "nop\n\t"
            "b .LkC5CA4_%=\n\t"
            "addi $13, $13, 0x1\n\t"
            ".LkC6170_%=:\n\t"
            ".set at\n\t"
            ".set reorder"
            : "+r"(p), "+r"(n)
            : "r"(q), "r"(src), "r"(src2)
            : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$16", "$17", "$18", "hi", "lo", "memory");
            k = *(u8 *)(p + 1);
            goto wait6;
        }
    goto end;
wait0:
    if (*(volatile u32 *)0x1000D000 & 0x100) goto wait0;
    __asm__ volatile("lq $18, 0x3D0(%0)\n\tlq $17, 0x3E0(%0)\n\tlq $16, 0x3F0(%0)" : : "r"(q) : "memory");
    goto loop;
wait2:
    if (*(volatile u32 *)0x1000D000 & 0x100) goto wait2;
    __asm__ volatile("lq $18, 0x3D0(%0)\n\tlq $17, 0x3E0(%0)\n\tlq $16, 0x3F0(%0)" : : "r"(q) : "memory");
    goto loop;
wait4:
    if (*(volatile u32 *)0x1000D000 & 0x100) goto wait4;
    __asm__ volatile("lq $18, 0x3D0(%0)\n\tlq $17, 0x3E0(%0)\n\tlq $16, 0x3F0(%0)" : : "r"(q) : "memory");
    goto loop;
wait6:
    if (*(volatile u32 *)0x1000D000 & 0x100) goto wait6;
    __asm__ volatile("lq $18, 0x3D0(%0)\n\tlq $17, 0x3E0(%0)\n\tlq $16, 0x3F0(%0)" : : "r"(q) : "memory");
    goto loop;
end:
    {
        s32 *d5 = D_00577270;
        d5[4] += *(s32 *)(w + 0x1E0);
        d5[3] += *(s32 *)(w + 0x1E4);
        { s32 i3 = D_00405174; i3--; D_00405174 = i3; }
    }
    return *(s32 *)(w + 0x334) + 0x40;
}

extern u8 D_004055A0[];
extern u8 D_00404B80[];
extern s32 D_00577270[];
extern u8 D_00405640[];
u8 *md_setup_draw_work_002C0AA0(u8 *, u8 *, u8 *);
void omd_light_vertices_4point_002E25F8();
void gs_send_reg_packet_002B8B50(void);

/* Draw routine (sibling of md_draw_flag4_300_002C9C00): the VU0/MMI loops are hand-written blocks, the rest is C.
 * The register pins, the empty asm statements and the nested do/while only reproduce the original
 * register allocation and scheduling (steering). The early `m = D_004055A0` in each path is dead,
 * but it makes the compiler load the address's high half before the paths join, as the original does. */
s32 md_draw_flag4_002C62A0(u8 *a0, u8 *b0) {
    struct { u8 pad0[0x20]; u8 m[0x40]; u8 pad1[0x40]; } L;
    register u8 *a asm("$18") = a0;
    register u8 *nb asm("$22") = b0;
    register u8 *w asm("$21");
    register u8 *q asm("$20");
    register u8 *p asm("$24");
    register s32 x asm("$23");
    register s32 y asm("$25");
    register s32 n asm("$19");
    register s32 cnt asm("$16");
    register s32 flags asm("$11");
    register s32 c asm("$14");
    register s32 c15 asm("$15");
    register s32 u asm("$17");
    register s32 tx asm("$4");
    register s32 ty asm("$3");
    register s32 ta asm("$2");
    u8 *m;
    register s32 t asm("$3");
    register s32 aw asm("$4");
    register s32 v2 asm("$2");

    __asm__("" : "+r"(nb)); /* steering */
    __asm__("" : "+r"(a)); /* steering: keep a0 out of a second saved register */
    __asm__ volatile("" : : : "$5"); /* steering: prologue order */
    {
        register s32 idx asm("$6");
        register s32 *tbl0 asm("$7");
        idx = D_00405174;
        tbl0 = (s32 *)D_00588540;
        w = (u8 *)tbl0[idx];
        idx++;
        D_00405174 = idx;
        tbl0[idx] = (s32)(w + 0x1800);
    }
    q = w;
    nb = md_setup_draw_work_002C0AA0(a, nb, w);
    __asm__ volatile("sq $0, 0x1E0(%0)" : : "r"(q) : "memory");
    {
        register s32 v6 asm("$6") = *(s32 *)(nb + 0x18);
__asm__ volatile(
        "daddu $2, %1, $0\n\t"
        "pextlb $2, $0, $2\n\t"
        "pextlh $2, $0, $2\n\t"
        "qmtc2.ni $2, $vf31\n\t"
        "lui $3, (0x3C000000 >> 16)\n\t"
        "pextlw $3, $3, $3\n\t"
        "pextlw $3, $3, $3\n\t"
        "qmtc2.ni $3, $vf30\n\t"
        ".word 0x4BFFF93C\n\t" /* vitof0.xyzw $vf31, $vf31 */
        ".word 0x4BFEFFEA\n\t" /* vmul.xyzw $vf31, $vf31, $vf30 */
        "sqc2 $vf31, 0x350(%0)\n\t"
        : : "r"(q), "r"(v6) : "$2", "$3", "memory");
    }
    {
        register u8 *v7 asm("$7") = nb + 0x1C;
__asm__ volatile(
        "lw $2, 0x0(%1)\n\t"
        "pextlb $2, $0, $2\n\t"
        "pextlh $2, $0, $2\n\t"
        "qmtc2.ni $2, $vf31\n\t"
        ".word 0x4BFFF93C\n\t" /* vitof0.xyzw $vf31, $vf31 */
        "sqc2 $vf31, 0x370(%0)\n\t"
        : : "r"(q), "r"(v7) : "$2", "memory");
    }
    {
        register s32 r2 asm("$2");
        r2 = *(s16 *)(a + 0x12) << 4;
        c = *(s32 *)(nb + 4);
        cnt = *(u16 *)(a + 0x12);
        t = c + r2;
    }
    *(s32 *)(w + 0x394) = c;
    *(s32 *)(w + 0x390) = t;
    flags = *(s32 *)nb;
    if (!(flags & 0x40)) {
        v2 = *(s32 *)a;
        v2 = flags | v2;
        if (v2 & 0x400) {
__asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            ".word 0x4BFC033C\n\t" /* vmove.xyzw $vf28, $vf0 */
            "lui $9, (0xFFFF0000 >> 16)\n\t"
            "dsrl32 $9, $9, 0\n\t"
            "lw $2, 0x20($22)\n\t"
            "lqc2 $vf24, 0x0($2)\n\t"
            "lqc2 $vf25, 0x10($2)\n\t"
            "lqc2 $vf26, 0x20($2)\n\t"
            "lqc2 $vf27, 0x30($2)\n\t"
            "lhu $10, 0x12($18)\n\t"
            "lwu $8, 0x38($22)\n\t"
            "lw $2, 0x44($22)\n\t"
            "bnez $2, .LkC6454_%=\n\t"
            "lwu $7, 0x394($20)\n\t"
            "lw $2, 0x20($22)\n\t"
            "sw $2, 0x44($22)\n\t"
            "blez $10, .LkC64E0_%=\n\t"
            ".LkC63F0_%=:\n\t"
            "lqc2 $vf28, 0x0($8)\n\t"
            ".word 0x4A3C033C\n\t" /* vmove.w $vf28, $vf0 */
            ".word 0x4BFCC1BC\n\t" /* vmulax.xyzw ACC, $vf24, $vf28x */
            ".word 0x4BFCC8BD\n\t" /* vmadday.xyzw ACC, $vf25, $vf28y */
            ".word 0x4BFCD0BE\n\t" /* vmaddaz.xyzw ACC, $vf26, $vf28z */
            ".word 0x4BFCDFCB\n\t" /* vmaddw.xyzw $vf31, $vf27, $vf28w */
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            ".word 0x4BFF03BC\n\t" /* vdiv Q, $vf0w, $vf31w */
            "cfc2.ni $2, $vi17\n\t"
            ".set noreorder\n\t"
            "andi $2, $2, 0x11\n\t"
            "beqz $2, .LkC642C_%=\n\t"
            "sqc2 $vf0, 0x0($7)\n\t"
            "b .LkC643C_%=\n\t"
            ".LkC642C_%=:\n\t"
            "vwaitq\n\t"
            ".word 0x4BC0FF5C\n\t" /* vmulq.xyz $vf29, $vf31, Q */
            ".word 0x4A20075C\n\t" /* vmulq.w $vf29, $vf0, Q */
            "sqc2 $vf29, 0x0($7)\n\t"
            ".LkC643C_%=:\n\t"
            "addi $10, $10, -0x1\n\t"
            "addiu $8, $8, 0x10\n\t"
            "bgtz $10, .LkC63F0_%=\n\t"
            "addiu $7, $7, 0x10\n\t"
            "b .LkC64E0_%=\n\t"
            "nop\n\t"
            ".LkC6454_%=:\n\t"
            "lqc2 $vf20, 0x0($2)\n\t"
            "lqc2 $vf21, 0x10($2)\n\t"
            "lqc2 $vf22, 0x20($2)\n\t"
            "lqc2 $vf23, 0x30($2)\n\t"
            "blez $10, .LkC64E0_%=\n\t"
            ".LkC6468_%=:\n\t"
            "lqc2 $vf28, 0x0($8)\n\t"
            ".word 0x4A3C033C\n\t" /* vmove.w $vf28, $vf0 */
            ".word 0x4BFCC1BC\n\t" /* vmulax.xyzw ACC, $vf24, $vf28x */
            ".word 0x4BFCC8BD\n\t" /* vmadday.xyzw ACC, $vf25, $vf28y */
            ".word 0x4BFCD0BE\n\t" /* vmaddaz.xyzw ACC, $vf26, $vf28z */
            ".word 0x4BFCDFCB\n\t" /* vmaddw.xyzw $vf31, $vf27, $vf28w */
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            ".word 0x4BFF03BC\n\t" /* vdiv Q, $vf0w, $vf31w */
            "cfc2.ni $2, $vi17\n\t"
            ".set noreorder\n\t"
            "andi $2, $2, 0x11\n\t"
            "beqz $2, .LkC64A4_%=\n\t"
            "sqc2 $vf0, 0x0($7)\n\t"
            "b .LkC64D0_%=\n\t"
            ".LkC64A4_%=:\n\t"
            ".word 0x4BFCA1BC\n\t" /* vmulax.xyzw ACC, $vf20, $vf28x */
            ".word 0x4BFCA8BD\n\t" /* vmadday.xyzw ACC, $vf21, $vf28y */
            ".word 0x4BFCB0BE\n\t" /* vmaddaz.xyzw ACC, $vf22, $vf28z */
            ".word 0x4BFCBF8B\n\t" /* vmaddw.xyzw $vf30, $vf23, $vf28w */
            "vwaitq\n\t"
            ".word 0x4BC0FF5C\n\t" /* vmulq.xyz $vf29, $vf31, Q */
            ".word 0x4A20075C\n\t" /* vmulq.w $vf29, $vf0, Q */
            ".word 0x4BFE03BC\n\t" /* vdiv Q, $vf0w, $vf30w */
            "vwaitq\n\t"
            ".word 0x4A40F75C\n\t" /* vmulq.z $vf29, $vf30, Q */
            "sqc2 $vf29, 0x0($7)\n\t"
            ".LkC64D0_%=:\n\t"
            "addi $10, $10, -0x1\n\t"
            "addiu $8, $8, 0x10\n\t"
            "bgtz $10, .LkC6468_%=\n\t"
            "addiu $7, $7, 0x10\n\t"
            ".LkC64E0_%=:\n\t"
            ".set at\n\t"
            ".set reorder"
            : 
            : "r"(a), "r"(q), "r"(nb)
            : "$2", "$7", "$8", "$9", "$10", "memory");

        } else {
__asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            ".word 0x4BFC033C\n\t" /* vmove.xyzw $vf28, $vf0 */
            "lui $9, (0xFFFF0000 >> 16)\n\t"
            "dsrl32 $9, $9, 0\n\t"
            "lw $2, 0x20($22)\n\t"
            "lqc2 $vf24, 0x0($2)\n\t"
            "lqc2 $vf25, 0x10($2)\n\t"
            "lqc2 $vf26, 0x20($2)\n\t"
            "lqc2 $vf27, 0x30($2)\n\t"
            "lhu $10, 0x12($18)\n\t"
            "lwu $8, 0x38($22)\n\t"
            "lw $2, 0x44($22)\n\t"
            "bnez $2, .LkC65AC_%=\n\t"
            "lwu $7, 0x394($20)\n\t"
            "lw $2, 0x20($22)\n\t"
            "sw $2, 0x44($22)\n\t"
            "blez $10, .LkC6658_%=\n\t"
            ".LkC6528_%=:\n\t"
            "lh $2, 0x4($8)\n\t"
            "and $2, $2, $9\n\t"
            "lh $3, 0x2($8)\n\t"
            "lh $4, 0x0($8)\n\t"
            "and $4, $4, $9\n\t"
            "dsll32 $3, $3, 0\n\t"
            "or $3, $3, $4\n\t"
            "pcpyld $2, $2, $3\n\t"
            "qmtc2.ni $2, $vf29\n\t"
            ".set noreorder\n\t"
            ".word 0x4BDCE93C\n\t" /* vitof0.xyz $vf28, $vf29 */
            ".word 0x4BFCC1BC\n\t" /* vmulax.xyzw ACC, $vf24, $vf28x */
            ".word 0x4BFCC8BD\n\t" /* vmadday.xyzw ACC, $vf25, $vf28y */
            ".word 0x4BFCD0BE\n\t" /* vmaddaz.xyzw ACC, $vf26, $vf28z */
            ".word 0x4BFCDFCB\n\t" /* vmaddw.xyzw $vf31, $vf27, $vf28w */
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            ".word 0x4BFF03BC\n\t" /* vdiv Q, $vf0w, $vf31w */
            "cfc2.ni $2, $vi17\n\t"
            ".set noreorder\n\t"
            "andi $2, $2, 0x11\n\t"
            "beqz $2, .LkC6584_%=\n\t"
            "sqc2 $vf0, 0x0($7)\n\t"
            "b .LkC6594_%=\n\t"
            ".LkC6584_%=:\n\t"
            "vwaitq\n\t"
            ".word 0x4BC0FF5C\n\t" /* vmulq.xyz $vf29, $vf31, Q */
            ".word 0x4A20075C\n\t" /* vmulq.w $vf29, $vf0, Q */
            "sqc2 $vf29, 0x0($7)\n\t"
            ".LkC6594_%=:\n\t"
            "addi $10, $10, -0x1\n\t"
            "addiu $8, $8, 0x6\n\t"
            "bgtz $10, .LkC6528_%=\n\t"
            "addiu $7, $7, 0x10\n\t"
            "b .LkC6658_%=\n\t"
            "nop\n\t"
            ".LkC65AC_%=:\n\t"
            "lqc2 $vf20, 0x0($2)\n\t"
            "lqc2 $vf21, 0x10($2)\n\t"
            "lqc2 $vf22, 0x20($2)\n\t"
            "lqc2 $vf23, 0x30($2)\n\t"
            "blez $10, .LkC6658_%=\n\t"
            ".LkC65C0_%=:\n\t"
            "lh $2, 0x4($8)\n\t"
            "and $2, $2, $9\n\t"
            "lh $3, 0x2($8)\n\t"
            "lh $4, 0x0($8)\n\t"
            "and $4, $4, $9\n\t"
            "dsll32 $3, $3, 0\n\t"
            "or $3, $3, $4\n\t"
            "pcpyld $2, $2, $3\n\t"
            "qmtc2.ni $2, $vf29\n\t"
            ".set noreorder\n\t"
            ".word 0x4BDCE93C\n\t" /* vitof0.xyz $vf28, $vf29 */
            ".word 0x4BFCC1BC\n\t" /* vmulax.xyzw ACC, $vf24, $vf28x */
            ".word 0x4BFCC8BD\n\t" /* vmadday.xyzw ACC, $vf25, $vf28y */
            ".word 0x4BFCD0BE\n\t" /* vmaddaz.xyzw ACC, $vf26, $vf28z */
            ".word 0x4BFCDFCB\n\t" /* vmaddw.xyzw $vf31, $vf27, $vf28w */
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            ".word 0x4BFF03BC\n\t" /* vdiv Q, $vf0w, $vf31w */
            "cfc2.ni $2, $vi17\n\t"
            ".set noreorder\n\t"
            "andi $2, $2, 0x11\n\t"
            "beqz $2, .LkC661C_%=\n\t"
            "sqc2 $vf0, 0x0($7)\n\t"
            "b .LkC6648_%=\n\t"
            ".LkC661C_%=:\n\t"
            ".word 0x4BFCA1BC\n\t" /* vmulax.xyzw ACC, $vf20, $vf28x */
            ".word 0x4BFCA8BD\n\t" /* vmadday.xyzw ACC, $vf21, $vf28y */
            ".word 0x4BFCB0BE\n\t" /* vmaddaz.xyzw ACC, $vf22, $vf28z */
            ".word 0x4BFCBF8B\n\t" /* vmaddw.xyzw $vf30, $vf23, $vf28w */
            "vwaitq\n\t"
            ".word 0x4BC0FF5C\n\t" /* vmulq.xyz $vf29, $vf31, Q */
            ".word 0x4A20075C\n\t" /* vmulq.w $vf29, $vf0, Q */
            ".word 0x4BFE03BC\n\t" /* vdiv Q, $vf0w, $vf30w */
            "vwaitq\n\t"
            ".word 0x4A40F75C\n\t" /* vmulq.z $vf29, $vf30, Q */
            "sqc2 $vf29, 0x0($7)\n\t"
            ".LkC6648_%=:\n\t"
            "addi $10, $10, -0x1\n\t"
            "addiu $8, $8, 0x6\n\t"
            "bgtz $10, .LkC65C0_%=\n\t"
            "addiu $7, $7, 0x10\n\t"
            ".LkC6658_%=:\n\t"
            ".set at\n\t"
            ".set reorder"
            : 
            : "r"(a), "r"(q), "r"(nb)
            : "$2", "$3", "$4", "$7", "$8", "$9", "$10", "memory");

        }
        if (*(s16 *)(a + 0x14) != 0) {
            v2 = flags & 0x20;
            if (!v2) {
                register u8 *mp asm("$16") = L.m;
                register u8 *o asm("$17");
                register u8 *src asm("$5");
                o = (u8 *)*(s32 *)(w + 0x390);
                mat4_normalize_transpose_mul_002E17E8(mp, *(u8 **)(nb + 0x28), *(u8 **)(nb + 0x2C));
__asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "lqc2 $vf20, 0x0($16)\n\t"
            "lqc2 $vf21, 0x10($16)\n\t"
            "lqc2 $vf22, 0x20($16)\n\t"
            "lqc2 $vf23, 0x30($16)\n\t"
            "lw $3, 0x24($22)\n\t"
            "lqc2 $vf24, 0x0($3)\n\t"
            "lqc2 $vf25, 0x10($3)\n\t"
            "lqc2 $vf26, 0x20($3)\n\t"
            "lqc2 $vf27, 0x30($3)\n\t"
            ".set at\n\t"
            ".set reorder"
            : 
            : "r"(mp), "r"(nb)
            : "$3", "memory");

                src = *(u8 **)(nb + 0x3C);
                if ((*(s32 *)nb | *(s32 *)a) & 0x400) {
                    n = *(s16 *)(a + 0x14);
                    if (n > 0) {
                        tx = *(s32 *)(w + 0x390);
                        ty = *(s32 *)(w + 0x394);
                        ta = *(s32 *)(a + 4);
                        m = D_004055A0;
__asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            ".LkC66D8_%=:\n\t"
            "lqc2 $vf30, 0x0($5)\n\t"
            ".word 0x4A3E033C\n\t" /* vmove.w $vf30, $vf0 */
            ".word 0x4BFFFFEC\n\t" /* vsub.xyzw $vf31, $vf31, $vf31 */
            ".word 0x4BFEA1BC\n\t" /* vmulax.xyzw ACC, $vf20, $vf30x */
            ".word 0x4BFEA8BD\n\t" /* vmadday.xyzw ACC, $vf21, $vf30y */
            ".word 0x4BFEB0BE\n\t" /* vmaddaz.xyzw ACC, $vf22, $vf30z */
            ".word 0x4BFEBF8B\n\t" /* vmaddw.xyzw $vf30, $vf23, $vf30w */
            ".word 0x4BFFF7AB\n\t" /* vmax.xyzw $vf30, $vf30, $vf31 */
            ".word 0x4BFEC1BC\n\t" /* vmulax.xyzw ACC, $vf24, $vf30x */
            ".word 0x4BFEC8BD\n\t" /* vmadday.xyzw ACC, $vf25, $vf30y */
            ".word 0x4BFED0BE\n\t" /* vmaddaz.xyzw ACC, $vf26, $vf30z */
            ".word 0x4BFEDF8B\n\t" /* vmaddw.xyzw $vf30, $vf27, $vf30w */
            ".word 0x4BFFF7AB\n\t" /* vmax.xyzw $vf30, $vf30, $vf31 */
            "sqc2 $vf30, 0x0($17)\n\t"
            "addiu $17, $17, 0x10\n\t"
            "addiu $5, $5, 0x10\n\t"
            "addiu $19, $19, -0x1\n\t"
            "nop\n\t"
            "bgtz $19, .LkC66D8_%=\n\t"
            "nop\n\t"
            ".set at\n\t"
            ".set reorder"
            : "+r"(src), "+r"(o), "+r"(n)
            : 
            : "memory");

                        goto join;
                    }
                } else {
                    n = *(s16 *)(a + 0x14);
                    if (n > 0) {
                        tx = *(s32 *)(w + 0x390);
                        ty = *(s32 *)(w + 0x394);
                        ta = *(s32 *)(a + 4);
                        m = D_004055A0;
__asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            ".LkC6748_%=:\n\t"
            "lui $9, (0xFFFF0000 >> 16)\n\t"
            "dsrl32 $9, $9, 0\n\t"
            "addiu $6, $0, 0x1000\n\t"
            "lh $7, 0x4($5)\n\t"
            "and $7, $7, $9\n\t"
            "dsll32 $6, $6, 0\n\t"
            "or $6, $6, $7\n\t"
            "lh $7, 0x2($5)\n\t"
            "lh $8, 0x0($5)\n\t"
            "and $8, $8, $9\n\t"
            "dsll32 $7, $7, 0\n\t"
            "or $7, $7, $8\n\t"
            "pcpyld $6, $6, $7\n\t"
            "qmtc2.ni $6, $vf29\n\t"
            ".set noreorder\n\t"
            ".word 0x4BFEE93E\n\t" /* vitof12.xyzw $vf30, $vf29 */
            ".word 0x4BFFFFEC\n\t" /* vsub.xyzw $vf31, $vf31, $vf31 */
            ".word 0x4BFEA1BC\n\t" /* vmulax.xyzw ACC, $vf20, $vf30x */
            ".word 0x4BFEA8BD\n\t" /* vmadday.xyzw ACC, $vf21, $vf30y */
            ".word 0x4BFEB0BE\n\t" /* vmaddaz.xyzw ACC, $vf22, $vf30z */
            ".word 0x4BFEBF8B\n\t" /* vmaddw.xyzw $vf30, $vf23, $vf30w */
            ".word 0x4BFFF7AB\n\t" /* vmax.xyzw $vf30, $vf30, $vf31 */
            ".word 0x4BFEC1BC\n\t" /* vmulax.xyzw ACC, $vf24, $vf30x */
            ".word 0x4BFEC8BD\n\t" /* vmadday.xyzw ACC, $vf25, $vf30y */
            ".word 0x4BFED0BE\n\t" /* vmaddaz.xyzw ACC, $vf26, $vf30z */
            ".word 0x4BFEDF8B\n\t" /* vmaddw.xyzw $vf30, $vf27, $vf30w */
            ".word 0x4BFFF7AB\n\t" /* vmax.xyzw $vf30, $vf30, $vf31 */
            "sqc2 $vf30, 0x0($17)\n\t"
            "addiu $17, $17, 0x10\n\t"
            "addiu $5, $5, 0x6\n\t"
            "addiu $19, $19, -0x1\n\t"
            "nop\n\t"
            "bgtz $19, .LkC6748_%=\n\t"
            "nop\n\t"
            ".set at\n\t"
            ".set reorder"
            : "+r"(src), "+r"(o), "+r"(n)
            : 
            : "$6", "$7", "$8", "$9", "memory");

                        goto join;
                    }
                }
            } else {
                omd_fill_vertex_colour_one_002E1BC0(a, (s32)nb, w);
            }
        }
    } else {
        aw = *(s32 *)a;
        u = t;
        c15 = c;
        v2 = flags | aw;
        if (v2 & 0x400) {
            v2 = aw & 8;
            if (v2) {
__asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "lw $2, 0x20($22)\n\t"
            "lqc2 $vf16, 0x0($2)\n\t"
            "lqc2 $vf17, 0x10($2)\n\t"
            "lqc2 $vf18, 0x20($2)\n\t"
            "lqc2 $vf19, 0x30($2)\n\t"
            "lw $3, 0x24($22)\n\t"
            "lqc2 $vf20, 0x0($3)\n\t"
            "lqc2 $vf21, 0x10($3)\n\t"
            "lqc2 $vf22, 0x20($3)\n\t"
            "lqc2 $vf23, 0x30($3)\n\t"
            "lw $2, 0x28($22)\n\t"
            "lqc2 $vf24, 0x0($2)\n\t"
            "lqc2 $vf25, 0x10($2)\n\t"
            "lqc2 $vf26, 0x20($2)\n\t"
            "lqc2 $vf27, 0x30($2)\n\t"
            "lw $3, 0x2C($22)\n\t"
            "lqc2 $vf28, 0x0($3)\n\t"
            "lqc2 $vf29, 0x10($3)\n\t"
            "lqc2 $vf30, 0x20($3)\n\t"
            "lqc2 $vf31, 0x30($3)\n\t"
            "lw $12, 0x1C($18)\n\t"
            "lh $13, 0x14($18)\n\t"
            "addu $12, $12, $18\n\t"
            "addiu $12, $12, 0x10\n\t"
            "sll $13, $13, 1\n\t"
            "addu $13, $13, $12\n\t"
            ".word 0x4BDCE06A\n\t" /* vmul.xyz $vf1, $vf28, $vf28 */
            ".word 0x4B010841\n\t" /* vaddy.x $vf1, $vf1, $vf1y */
            ".word 0x4B010842\n\t" /* vaddz.x $vf1, $vf1, $vf1z */
            ".word 0x4A0103BD\n\t"
            "vwaitq\n\t"
            ".word 0x4B000060\n\t" /* vaddq.x $vf1, $vf0, Q */
            ".word 0x4A6103BC\n\t" /* vdiv Q, $vf0w, $vf1x */
            ".word 0x4BE000AC\n\t" /* vsub.xyzw $vf2, $vf0, $vf0 */
            "vwaitq\n\t"
            ".word 0x4BC0E31C\n\t" /* vmulq.xyz $vf12, $vf28, Q */
            ".word 0x4BDDE86A\n\t" /* vmul.xyz $vf1, $vf29, $vf29 */
            ".word 0x4B010841\n\t" /* vaddy.x $vf1, $vf1, $vf1y */
            ".word 0x4B010842\n\t" /* vaddz.x $vf1, $vf1, $vf1z */
            ".word 0x4A0103BD\n\t"
            "vwaitq\n\t"
            ".word 0x4B000060\n\t" /* vaddq.x $vf1, $vf0, Q */
            ".word 0x4A6103BC\n\t" /* vdiv Q, $vf0w, $vf1x */
            ".word 0x4BE000AC\n\t" /* vsub.xyzw $vf2, $vf0, $vf0 */
            "vwaitq\n\t"
            ".word 0x4BC0EB5C\n\t" /* vmulq.xyz $vf13, $vf29, Q */
            ".word 0x4BDEF06A\n\t" /* vmul.xyz $vf1, $vf30, $vf30 */
            ".word 0x4B010841\n\t" /* vaddy.x $vf1, $vf1, $vf1y */
            ".word 0x4B010842\n\t" /* vaddz.x $vf1, $vf1, $vf1z */
            ".word 0x4A0103BD\n\t"
            "vwaitq\n\t"
            ".word 0x4B000060\n\t" /* vaddq.x $vf1, $vf0, Q */
            ".word 0x4A6103BC\n\t" /* vdiv Q, $vf0w, $vf1x */
            ".word 0x4BE000AC\n\t" /* vsub.xyzw $vf2, $vf0, $vf0 */
            "vwaitq\n\t"
            ".word 0x4BC0F39C\n\t" /* vmulq.xyz $vf14, $vf30, Q */
            ".LkC68E8_%=:\n\t"
            "blez $16, .LkC6AA0_%=\n\t"
            "lhu $10, 0x0($13)\n\t"
            "addi $16, $16, -0x1\n\t"
            "beqz $10, .LkC6A90_%=\n\t"
            "addiu $13, $13, 0x2\n\t"
            "lqc2 $vf1, 0x0($19)\n\t"
            ".word 0x4BE1E1BC\n\t" /* vmulax.xyzw ACC, $vf28, $vf1x */
            ".word 0x4BE1E8BD\n\t" /* vmadday.xyzw ACC, $vf29, $vf1y */
            ".word 0x4BE1F0BE\n\t" /* vmaddaz.xyzw ACC, $vf30, $vf1z */
            ".word 0x4BE1F88B\n\t" /* vmaddw.xyzw $vf2, $vf31, $vf1w */
            ".word 0x4BC2C22C\n\t" /* vsub.xyz $vf8, $vf24, $vf2 */
            ".word 0x4BC2CA6C\n\t" /* vsub.xyz $vf9, $vf25, $vf2 */
            ".word 0x4BC2D2AC\n\t" /* vsub.xyz $vf10, $vf26, $vf2 */
            ".word 0x4BC2DAEC\n\t" /* vsub.xyz $vf11, $vf27, $vf2 */
            ".word 0x4BC8412A\n\t" /* vmul.xyz $vf4, $vf8, $vf8 */
            ".word 0x4BC9496A\n\t" /* vmul.xyz $vf5, $vf9, $vf9 */
            ".word 0x4BCA51AA\n\t" /* vmul.xyz $vf6, $vf10, $vf10 */
            ".word 0x4BCB59EA\n\t" /* vmul.xyz $vf7, $vf11, $vf11 */
            ".word 0x4B042101\n\t" /* vaddy.x $vf4, $vf4, $vf4y */
            ".word 0x4B052941\n\t" /* vaddy.x $vf5, $vf5, $vf5y */
            ".word 0x4B063181\n\t" /* vaddy.x $vf6, $vf6, $vf6y */
            ".word 0x4B0739C1\n\t" /* vaddy.x $vf7, $vf7, $vf7y */
            ".word 0x4B042102\n\t" /* vaddz.x $vf4, $vf4, $vf4z */
            ".word 0x4B052942\n\t" /* vaddz.x $vf5, $vf5, $vf5z */
            ".word 0x4B063182\n\t" /* vaddz.x $vf6, $vf6, $vf6z */
            ".word 0x4B0739C2\n\t" /* vaddz.x $vf7, $vf7, $vf7z */
            ".word 0x4BE318EC\n\t" /* vsub.xyzw $vf3, $vf3, $vf3 */
            ".word 0x4A6403BC\n\t" /* vdiv Q, $vf0w, $vf4x */
            ".word 0x4BD8421B\n\t" /* vmulw.xyz $vf8, $vf8, $vf24w */
            "vwaitq\n\t"
            ".word 0x4BC0421C\n\t" /* vmulq.xyz $vf8, $vf8, Q */
            ".word 0x4A6503BC\n\t" /* vdiv Q, $vf0w, $vf5x */
            ".word 0x4BD94A5B\n\t" /* vmulw.xyz $vf9, $vf9, $vf25w */
            "vwaitq\n\t"
            ".word 0x4BC04A5C\n\t" /* vmulq.xyz $vf9, $vf9, Q */
            ".word 0x4A6603BC\n\t" /* vdiv Q, $vf0w, $vf6x */
            ".word 0x4BDA529B\n\t" /* vmulw.xyz $vf10, $vf10, $vf26w */
            "vwaitq\n\t"
            ".word 0x4BC0529C\n\t" /* vmulq.xyz $vf10, $vf10, Q */
            ".word 0x4A6703BC\n\t" /* vdiv Q, $vf0w, $vf7x */
            ".word 0x4BDB5ADB\n\t" /* vmulw.xyz $vf11, $vf11, $vf27w */
            "vwaitq\n\t"
            ".word 0x4BC05ADC\n\t" /* vmulq.xyz $vf11, $vf11, Q */
            ".word 0x4A281B3C\n\t" /* vmove.w $vf8, $vf3 */
            ".word 0x4A291B3C\n\t" /* vmove.w $vf9, $vf3 */
            ".word 0x4A2A1B3C\n\t" /* vmove.w $vf10, $vf3 */
            ".word 0x4A2B1B3C\n\t" /* vmove.w $vf11, $vf3 */
            "qmfc2.ni $2, $vf8\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $3, $vf9\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $4, $vf10\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $5, $vf11\n\t"
            ".set noreorder\n\t"
            "pextlw $6, $3, $2\n\t"
            "pextuw $7, $3, $2\n\t"
            "pextlw $8, $5, $4\n\t"
            "pextuw $9, $5, $4\n\t"
            "pcpyld $2, $8, $6\n\t"
            "pcpyud $3, $6, $8\n\t"
            "pcpyld $4, $9, $7\n\t"
            "pcpyud $5, $7, $9\n\t"
            "qmtc2.ni $2, $vf8\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf9\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $4, $vf10\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $5, $vf11\n\t"
            ".set noreorder\n\t"
            ".word 0x4BEC41BC\n\t" /* vmulax.xyzw ACC, $vf8, $vf12x */
            ".word 0x4BEC48BD\n\t" /* vmadday.xyzw ACC, $vf9, $vf12y */
            ".word 0x4BEC510A\n\t" /* vmaddz.xyzw $vf4, $vf10, $vf12z */
            ".word 0x4BED41BC\n\t" /* vmulax.xyzw ACC, $vf8, $vf13x */
            ".word 0x4BED48BD\n\t" /* vmadday.xyzw ACC, $vf9, $vf13y */
            ".word 0x4BED514A\n\t" /* vmaddz.xyzw $vf5, $vf10, $vf13z */
            ".word 0x4BEE41BC\n\t" /* vmulax.xyzw ACC, $vf8, $vf14x */
            ".word 0x4BEE48BD\n\t" /* vmadday.xyzw ACC, $vf9, $vf14y */
            ".word 0x4BEE518A\n\t" /* vmaddz.xyzw $vf6, $vf10, $vf14z */
            ".word 0x4BE181BC\n\t" /* vmulax.xyzw ACC, $vf16, $vf1x */
            ".word 0x4BE188BD\n\t" /* vmadday.xyzw ACC, $vf17, $vf1y */
            ".word 0x4BE190BE\n\t" /* vmaddaz.xyzw ACC, $vf18, $vf1z */
            ".word 0x4BE1988B\n\t" /* vmaddw.xyzw $vf2, $vf19, $vf1w */
            ".word 0x4BE203BC\n\t" /* vdiv Q, $vf0w, $vf2w */
            "vwaitq\n\t"
            ".word 0x4BC0109C\n\t" /* vmulq.xyz $vf2, $vf2, Q */
            ".word 0x4A20009C\n\t" /* vmulq.w $vf2, $vf0, Q */
            "sqc2 $vf2, 0x0($15)\n\t"
            ".LkC6A2C_%=:\n\t"
            "lhu $2, 0x0($13)\n\t"
            "dsll $3, $2, 1\n\t"
            "add $3, $3, $12\n\t"
            "lhu $3, 0x0($3)\n\t"
            "dsll $3, $3, 4\n\t"
            "add $3, $3, $23\n\t"
            "lqc2 $vf1, 0x0($3)\n\t"
            ".word 0x4A21033C\n\t" /* vmove.w $vf1, $vf0 */
            ".word 0x4BE318EC\n\t" /* vsub.xyzw $vf3, $vf3, $vf3 */
            ".word 0x4BE121BC\n\t" /* vmulax.xyzw ACC, $vf4, $vf1x */
            ".word 0x4BE128BD\n\t" /* vmadday.xyzw ACC, $vf5, $vf1y */
            ".word 0x4BE130BE\n\t" /* vmaddaz.xyzw ACC, $vf6, $vf1z */
            ".word 0x4BE1584B\n\t" /* vmaddw.xyzw $vf1, $vf11, $vf1w */
            ".word 0x4BE3086B\n\t" /* vmax.xyzw $vf1, $vf1, $vf3 */
            ".word 0x4BE1A1BC\n\t" /* vmulax.xyzw ACC, $vf20, $vf1x */
            ".word 0x4BE1A8BD\n\t" /* vmadday.xyzw ACC, $vf21, $vf1y */
            ".word 0x4BE1B0BE\n\t" /* vmaddaz.xyzw ACC, $vf22, $vf1z */
            ".word 0x4BE1B84B\n\t" /* vmaddw.xyzw $vf1, $vf23, $vf1w */
            ".word 0x4BE3086B\n\t" /* vmax.xyzw $vf1, $vf1, $vf3 */
            "dsll $2, $2, 4\n\t"
            "add $2, $2, $17\n\t"
            "addi $10, $10, -0x1\n\t"
            "sqc2 $vf1, 0x0($2)\n\t"
            "bgtz $10, .LkC6A2C_%=\n\t"
            "addiu $13, $13, 0x2\n\t"
            ".LkC6A90_%=:\n\t"
            "addiu $19, $19, 0x10\n\t"
            "addiu $15, $15, 0x10\n\t"
            "b .LkC68E8_%=\n\t"
            "nop\n\t"
            ".LkC6AA0_%=:\n\t"
            ".set at\n\t"
            ".set reorder"
            : "+r"(c15), "+r"(cnt)
            : "r"(u), "r"(a), "r"(nb)
            : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$12", "$13", "$19", "memory");

                tx = u;
                ty = c;
                ta = *(s32 *)(a + 4);
                m = D_004055A0;
                goto join;
            } else {
                omd_light_vertices_4point_002E25F8(a, nb, w);
            }
        } else {
            omd_light_vertices_4point_s16_002E22E0(a, nb, w);
        }
    }
    tx = *(s32 *)(w + 0x390);
    ty = *(s32 *)(w + 0x394);
    ta = *(s32 *)(a + 4);
    m = D_004055A0;
join:
    p = a + ta;
    y = ty;
    x = tx;
    {
        m = D_004055A0;
        __asm__ volatile("lqc2 $vf27, 0x30(%0)\n\tlqc2 $vf28, 0x40(%0)\n\tlqc2 $vf29, 0x50(%0)" : : "r"(m));
    }
loop:
    switch (*(s8 *)(p + 1)) {
    case 0:
    case 1:
        *(u64 *)(w + 0x1F0) = 0x6025C00000008001ULL;
        {
            register u64 k8 asm("$8");
            k8 = 0x414141;
            *(u64 *)(w + 0x1F8) = k8;
        }
__asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "lui $2, (0x1000A000 >> 16)\n\t"
            "ori $2, $2, (0x1000A000 & 0xFFFF)\n\t"
            ".LkC6B54_%=:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, .LkC6B54_%=\n\t"
            "addi $4, $20, 0x100\n\t"
            "lui $5, (0x80000000 >> 16)\n\t"
            "or $4, $5, $4\n\t"
            "addiu $5, $0, -0x1\n\t"
            "lw $6, 0x30($2)\n\t"
            "bnel $6, $5, .LkC6B8C_%=\n\t"
            "sw $4, 0x30($2)\n\t"
            ".LkC6B8C_%=:\n\t"
            "lui $4, (0xFFFFFFF3 >> 16)\n\t"
            "ori $4, $4, (0xFFFFFFF3 & 0xFFFF)\n\t"
            "sw $0, 0x20($2)\n\t"
            "and $4, $4, $3\n\t"
            "ori $4, $4, 0x105\n\t"
            "sw $4, 0x0($2)\n\t"
            ".set at\n\t"
            ".set reorder"
            : 
            : "r"(q)
            : "$2", "$3", "$4", "$5", "$6", "memory");

        {
            register s32 *d8 asm("$8") = D_00577270;
            s32 k;
            n = *(s16 *)(p + 2);
            d8[1] += n;
            k = *(s8 *)(p + 1);
            p += 0x10;
            if (k == 1) goto alt1;
        }
__asm__ volatile("sq $16, 0x3F0(%0)\n\tsq $17, 0x3E0(%0)\n\tsq $18, 0x3D0(%0)" : : "r"(q) : "memory");
__asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "lw $18, 0x300($20)\n\t"
            "daddu $17, $25, $0\n\t"
            "addiu $12, $0, 0x1000\n\t"
            "lui $10, (0xFFFF0000 >> 16)\n\t"
            "dsrl32 $10, $10, 0\n\t"
            "dsll32 $11, $10, 0\n\t"
            "or $11, $11, $10\n\t"
            "pcpyld $11, $10, $11\n\t"
            "lbu $2, 0x1F7($20)\n\t"
            "srl $2, $2, 4\n\t"
            "addiu $2, $2, 0x2\n\t"
            "sh $2, 0x2C2($20)\n\t"
            "sll $2, $2, 4\n\t"
            "sh $2, 0x2C0($20)\n\t"
            "daddu $13, $0, $0\n\t"
            "lui $2, (0x1000000 >> 16)\n\t"
            "lui $3, (0xFFFFFFFF >> 16)\n\t"
            "ori $3, $3, (0xFFFFFFFF & 0xFFFF)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlh $3, $0, $3\n\t"
            "qmtc2.ni $2, $vf19\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf20\n\t"
            ".set noreorder\n\t"
            ".word 0x4BF3993C\n\t" /* vitof0.xyzw $vf19, $vf19 */
            ".word 0x4BF4A13C\n\t" /* vitof0.xyzw $vf20, $vf20 */
            ".LkC6C40_%=:\n\t"
            "beqz $19, .LkC6ED8_%=\n\t"
            "addi $13, $13, 0x1\n\t"
            "andi $13, $13, 0x1\n\t"
            "lq $2, 0x1F0($20)\n\t"
            "sll $3, $13, 11\n\t"
            "add $15, $20, $3\n\t"
            "addi $15, $15, 0x820\n\t"
            "sq $2, -0x10($15)\n\t"
            "daddu $14, $0, $0\n\t"
            ".LkC6C64_%=:\n\t"
            "daddu $8, $0, $0\n\t"
            "lhu $2, 0xC($24)\n\t"
            "lhu $3, 0xE($24)\n\t"
            "lhu $4, 0x10($24)\n\t"
            "dsll $2, $2, 4\n\t"
            "dsll $3, $3, 4\n\t"
            "dsll $4, $4, 4\n\t"
            "add $2, $2, $17\n\t"
            "add $3, $3, $17\n\t"
            "add $4, $4, $17\n\t"
            "lqc2 $vf15, 0x0($2)\n\t"
            "lqc2 $vf16, 0x0($3)\n\t"
            "lqc2 $vf17, 0x0($4)\n\t"
            "andi $2, $18, 0x10\n\t"
            "beqz $2, .LkC6CCC_%=\n\t"
            "nop\n\t"
            ".word 0x4BF079EC\n\t" /* vsub.xyzw $vf7, $vf15, $vf16 */
            ".word 0x4BF08A2C\n\t" /* vsub.xyzw $vf8, $vf17, $vf16 */
            ".word 0x4BC83AFE\n\t" /* vopmula.xyz ACC, $vf7, $vf8 */
            ".word 0x4BC7426E\n\t" /* vopmsub.xyz $vf9, $vf8, $vf7 */
            ".word 0x4A49497D\n\t" /* vftoi4.z $vf9, $vf9 */
            "qmfc2.ni $6, $vf9\n\t"
            ".set noreorder\n\t"
            "pextuw $2, $0, $6\n\t"
            "sll $2, $2, 0\n\t"
            "bgez $2, .LkC6E1C_%=\n\t"
            "nop\n\t"
            ".LkC6CCC_%=:\n\t"
            "daddu $9, $0, $0\n\t"
            ".word 0x4BDB786C\n\t" /* vsub.xyz $vf1, $vf15, $vf27 */
            ".word 0x4BDB80AC\n\t" /* vsub.xyz $vf2, $vf16, $vf27 */
            ".word 0x4BDB88EC\n\t" /* vsub.xyz $vf3, $vf17, $vf27 */
            "vnop\n\t"
            ".word 0x4BC2096B\n\t" /* vmax.xyz $vf5, $vf1, $vf2 */
            ".word 0x4BC3296B\n\t" /* vmax.xyz $vf5, $vf5, $vf3 */
            ".word 0x4BC209AF\n\t" /* vmini.xyz $vf6, $vf1, $vf2 */
            ".word 0x4BC331AF\n\t" /* vmini.xyz $vf6, $vf6, $vf3 */
            ".word 0x4B9C29FF\n\t"
            ".word 0x4B9C31FF\n\t"
            ".word 0x4B9D29FF\n\t"
            ".word 0x4B9D31FF\n\t"
            "lui $2, (0x28514A >> 16)\n\t"
            "ori $2, $2, (0x28514A & 0xFFFF)\n\t"
            "addiu $3, $0, 0x810\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            ".word 0x4A5B29FF\n\t"
            ".word 0x4A5B31FF\n\t"
            "and $4, $4, $2\n\t"
            "bnez $4, .LkC6E1C_%=\n\t"
            "nop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            "and $4, $4, $3\n\t"
            "bnez $4, .LkC6E1C_%=\n\t"
            "nop\n\t"
            "qmfc2.ni $6, $vf21\n\t"
            ".set noreorder\n\t"
            "lw $2, 0x0($24)\n\t"
            "lw $3, 0x4($24)\n\t"
            "lw $4, 0x8($24)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlb $4, $0, $4\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlh $3, $0, $3\n\t"
            "pextlh $4, $0, $4\n\t"
            "qmtc2.ni $2, $vf4\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf5\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $4, $vf6\n\t"
            ".set noreorder\n\t"
            "lqc2 $vf9, 0x370($20)\n\t"
            "lqc2 $vf10, 0x350($20)\n\t"
            ".word 0x4BE4213C\n\t" /* vitof0.xyzw $vf4, $vf4 */
            ".word 0x4BE5293C\n\t" /* vitof0.xyzw $vf5, $vf5 */
            ".word 0x4BE6313C\n\t" /* vitof0.xyzw $vf6, $vf6 */
            ".word 0x4BEA206A\n\t" /* vmul.xyzw $vf1, $vf4, $vf10 */
            ".word 0x4BEA28AA\n\t" /* vmul.xyzw $vf2, $vf5, $vf10 */
            ".word 0x4BEA30EA\n\t" /* vmul.xyzw $vf3, $vf6, $vf10 */
            ".word 0x4BE90868\n\t" /* vadd.xyzw $vf1, $vf1, $vf9 */
            ".word 0x4BE910A8\n\t" /* vadd.xyzw $vf2, $vf2, $vf9 */
            ".word 0x4BE918E8\n\t" /* vadd.xyzw $vf3, $vf3, $vf9 */
            ".word 0x4BF4086F\n\t" /* vmini.xyzw $vf1, $vf1, $vf20 */
            ".word 0x4BF410AF\n\t" /* vmini.xyzw $vf2, $vf2, $vf20 */
            ".word 0x4BF418EF\n\t" /* vmini.xyzw $vf3, $vf3, $vf20 */
            ".word 0x4BF3086B\n\t" /* vmax.xyzw $vf1, $vf1, $vf19 */
            ".word 0x4BF310AB\n\t" /* vmax.xyzw $vf2, $vf2, $vf19 */
            ".word 0x4BF318EB\n\t" /* vmax.xyzw $vf3, $vf3, $vf19 */
            ".word 0x4BE1097C\n\t" /* vftoi0.xyzw $vf1, $vf1 */
            ".word 0x4BE2117C\n\t" /* vftoi0.xyzw $vf2, $vf2 */
            ".word 0x4BE3197C\n\t" /* vftoi0.xyzw $vf3, $vf3 */
            "sqc2 $vf1, 0x0($15)\n\t"
            "sqc2 $vf2, 0x20($15)\n\t"
            "sqc2 $vf3, 0x40($15)\n\t"
            ".word 0x4BCF797D\n\t" /* vftoi4.xyz $vf15, $vf15 */
            ".word 0x4BD0817D\n\t" /* vftoi4.xyz $vf16, $vf16 */
            ".word 0x4BD1897D\n\t" /* vftoi4.xyz $vf17, $vf17 */
            "qmfc2.ni $2, $vf15\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $3, $vf16\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $4, $vf17\n\t"
            ".set noreorder\n\t"
            "pand $2, $2, $11\n\t"
            "pand $3, $3, $11\n\t"
            "pand $4, $4, $11\n\t"
            "sq $2, 0x10($15)\n\t"
            "sq $3, 0x30($15)\n\t"
            "sq $4, 0x50($15)\n\t"
            "addi $15, $15, 0x60\n\t"
            "addi $14, $14, 0x1\n\t"
            ".LkC6E1C_%=:\n\t"
            "addi $19, $19, -0x1\n\t"
            "addi $2, $14, -0x8\n\t"
            "addi $24, $24, 0x14\n\t"
            "bgez $2, .LkC6E38_%=\n\t"
            "addi $3, $3, 0x1\n\t"
            "bgtz $19, .LkC6C64_%=\n\t"
            "nop\n\t"
            ".LkC6E38_%=:\n\t"
            "lw $2, 0x1E0($20)\n\t"
            "add $2, $2, $14\n\t"
            "sw $2, 0x1E0($20)\n\t"
            "beqz $14, .LkC6C40_%=\n\t"
            "sll $4, $13, 11\n\t"
            "add $4, $20, $4\n\t"
            "addi $4, $4, 0x800\n\t"
            "lui $2, (0x1000A000 >> 16)\n\t"
            "ori $2, $2, (0x1000A000 & 0xFFFF)\n\t"
            ".LkC6E5C_%=:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, .LkC6E5C_%=\n\t"
            "lbu $6, 0x17($4)\n\t"
            "srl $6, $6, 4\n\t"
            "multu $6, $14\n\t"
            "sb $14, 0x10($4)\n\t"
            "sq $0, 0x0($4)\n\t"
            "addiu $7, $0, 0x70\n\t"
            "sb $7, 0x3($4)\n\t"
            "mflo $6\n\t"
            "addi $6, $6, 0x1\n\t"
            "sh $6, 0x0($4)\n\t"
            "lui $5, (0x80000000 >> 16)\n\t"
            "or $4, $5, $4\n\t"
            "addiu $5, $0, -0x1\n\t"
            "lw $6, 0x30($2)\n\t"
            "bnel $6, $5, .LkC6EB8_%=\n\t"
            "sw $4, 0x30($2)\n\t"
            ".LkC6EB8_%=:\n\t"
            "lui $4, (0xFFFFFFF3 >> 16)\n\t"
            "ori $4, $4, (0xFFFFFFF3 & 0xFFFF)\n\t"
            "sw $0, 0x20($2)\n\t"
            "and $4, $4, $3\n\t"
            "ori $4, $4, 0x105\n\t"
            "sw $4, 0x0($2)\n\t"
            "b .LkC6C40_%=\n\t"
            "nop\n\t"
            ".LkC6ED8_%=:\n\t"
            ".set at\n\t"
            ".set reorder"
            : "+r"(n), "+r"(p)
            : "r"(q), "r"(x), "r"(y)
            : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$17", "$18", "hi", "lo", "$16", "memory");
__asm__ volatile("lq $18, 0x3D0(%0)\n\tlq $17, 0x3E0(%0)\n\tlq $16, 0x3F0(%0)" : : "r"(q) : "memory");

        goto loop;
    case 2:
    case 3:
        *(s32 *)(w + 0x120) = *(s32 *)(p + 8) + *(u16 *)(nb + 0xC);
        *(u64 *)(w + 0x1F0) = 0x902DC00000008001ULL;
        *(u64 *)(w + 0x1F8) = 0x412412412ULL;
        *(s32 *)(w + 0x124) = *(s32 *)(p + 0xC) + (*(u16 *)(nb + 0xE) << 5);
        {
            register u8 *tbl asm("$19");
            register s32 x10 asm("$9");
            register s32 x14 asm("$8");
            tbl = D_00404B80;
            x10 = *(s32 *)(nb + 0x10);
            x14 = *(s32 *)(nb + 0x14);
__asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "sq $0, 0x360($20)\n\t"
            "ld $2, 0x120($20)\n\t"
            "dsra $2, $2, 24\n\t"
            "andi $3, $2, 0x3C\n\t"
            "dsra $2, $2, 4\n\t"
            "andi $4, $2, 0x3C\n\t"
            "add $3, $3, $19\n\t"
            "add $4, $4, $19\n\t"
            "lw $3, 0x0($3)\n\t"
            "lw $4, 0x0($4)\n\t"
            "dsll $5, $3, 16\n\t"
            "bnez $5, .LkC6F84_%=\n\t"
            "div $0, $9, $5\n\t"
            "break 0, 7\n\t"
            ".LkC6F84_%=:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $5, $1, .LkC6F9C_%=\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $9, $1, .LkC6F9C_%=\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            ".LkC6F9C_%=:\n\t"
            "mflo $9\n\t"
            "mfhi $5\n\t"
            "dsra $5, $5, 4\n\t"
            "bnez $3, .LkC6FB4_%=\n\t"
            "div $0, $5, $3\n\t"
            "break 0, 7\n\t"
            ".LkC6FB4_%=:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $3, $1, .LkC6FCC_%=\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $5, $1, .LkC6FCC_%=\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            ".LkC6FCC_%=:\n\t"
            "mflo $5\n\t"
            "mflo $5\n\t"
            "sw $5, 0x360($20)\n\t"
            "dsll $5, $4, 16\n\t"
            "bnez $5, .LkC6FE8_%=\n\t"
            "div $0, $8, $5\n\t"
            "break 0, 7\n\t"
            ".LkC6FE8_%=:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $5, $1, .LkC7000_%=\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $8, $1, .LkC7000_%=\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            ".LkC7000_%=:\n\t"
            "mflo $8\n\t"
            "mfhi $5\n\t"
            "dsra $5, $5, 4\n\t"
            "bnez $4, .LkC7018_%=\n\t"
            "div $0, $5, $4\n\t"
            "break 0, 7\n\t"
            ".LkC7018_%=:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $4, $1, .LkC7030_%=\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $5, $1, .LkC7030_%=\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            ".LkC7030_%=:\n\t"
            "mflo $5\n\t"
            "mflo $5\n\t"
            "sw $5, 0x364($20)\n\t"
            ".set at\n\t"
            ".set reorder"
            : "+r"(x14), "+r"(x10)
            : "r"(tbl), "r"(q)
            : "$2", "$3", "$4", "$5", "hi", "lo", "memory");

        }
__asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "lui $2, (0x1000A000 >> 16)\n\t"
            "ori $2, $2, (0x1000A000 & 0xFFFF)\n\t"
            ".LkC7044_%=:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, .LkC7044_%=\n\t"
            "addi $4, $20, 0x100\n\t"
            "lui $5, (0x80000000 >> 16)\n\t"
            "or $4, $5, $4\n\t"
            "addiu $5, $0, -0x1\n\t"
            "lw $6, 0x30($2)\n\t"
            "bnel $6, $5, .LkC707C_%=\n\t"
            "sw $4, 0x30($2)\n\t"
            ".LkC707C_%=:\n\t"
            "lui $4, (0xFFFFFFF3 >> 16)\n\t"
            "ori $4, $4, (0xFFFFFFF3 & 0xFFFF)\n\t"
            "sw $0, 0x20($2)\n\t"
            "and $4, $4, $3\n\t"
            "ori $4, $4, 0x105\n\t"
            "sw $4, 0x0($2)\n\t"
            ".set at\n\t"
            ".set reorder"
            : 
            : "r"(q)
            : "$2", "$3", "$4", "$5", "$6", "memory");

        {
            register s32 *d8 asm("$8") = D_00577270;
            s32 k;
            n = *(s16 *)(p + 2);
            d8[1] += n;
            k = *(s8 *)(p + 1);
            p += 0x10;
            if (k == 3) goto alt3;
        }
__asm__ volatile("sq $16, 0x3F0(%0)\n\tsq $17, 0x3E0(%0)\n\tsq $18, 0x3D0(%0)" : : "r"(q) : "memory");
__asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "lw $18, 0x300($20)\n\t"
            "daddu $17, $25, $0\n\t"
            "addiu $12, $0, 0x1000\n\t"
            "lui $10, (0xFFFF0000 >> 16)\n\t"
            "dsrl32 $10, $10, 0\n\t"
            "dsll32 $11, $10, 0\n\t"
            "or $11, $11, $10\n\t"
            "pcpyld $11, $10, $11\n\t"
            "lbu $2, 0x1F7($20)\n\t"
            "srl $2, $2, 4\n\t"
            "addiu $2, $2, 0x2\n\t"
            "sh $2, 0x2C2($20)\n\t"
            "sll $2, $2, 4\n\t"
            "sh $2, 0x2C0($20)\n\t"
            "daddu $13, $0, $0\n\t"
            "lui $2, (0x1000000 >> 16)\n\t"
            "lui $3, (0xFFFFFFFF >> 16)\n\t"
            "ori $3, $3, (0xFFFFFFFF & 0xFFFF)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlh $3, $0, $3\n\t"
            "qmtc2.ni $2, $vf19\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf20\n\t"
            ".set noreorder\n\t"
            ".word 0x4BF3993C\n\t" /* vitof0.xyzw $vf19, $vf19 */
            ".word 0x4BF4A13C\n\t" /* vitof0.xyzw $vf20, $vf20 */
            ".LkC7130_%=:\n\t"
            "beqz $19, .LkC7450_%=\n\t"
            "addi $13, $13, 0x1\n\t"
            "andi $13, $13, 0x1\n\t"
            "lq $2, 0x1F0($20)\n\t"
            "sll $3, $13, 11\n\t"
            "add $15, $20, $3\n\t"
            "addi $15, $15, 0x820\n\t"
            "sq $2, -0x10($15)\n\t"
            "daddu $14, $0, $0\n\t"
            ".LkC7154_%=:\n\t"
            "daddu $8, $0, $0\n\t"
            "lhu $2, 0xC($24)\n\t"
            "lhu $3, 0xE($24)\n\t"
            "lhu $4, 0x10($24)\n\t"
            "dsll $2, $2, 4\n\t"
            "dsll $3, $3, 4\n\t"
            "dsll $4, $4, 4\n\t"
            "add $2, $2, $17\n\t"
            "add $3, $3, $17\n\t"
            "add $4, $4, $17\n\t"
            "lqc2 $vf15, 0x0($2)\n\t"
            "lqc2 $vf16, 0x0($3)\n\t"
            "lqc2 $vf17, 0x0($4)\n\t"
            "andi $2, $18, 0x10\n\t"
            "beqz $2, .LkC71BC_%=\n\t"
            "nop\n\t"
            ".word 0x4BF079EC\n\t" /* vsub.xyzw $vf7, $vf15, $vf16 */
            ".word 0x4BF08A2C\n\t" /* vsub.xyzw $vf8, $vf17, $vf16 */
            ".word 0x4BC83AFE\n\t" /* vopmula.xyz ACC, $vf7, $vf8 */
            ".word 0x4BC7426E\n\t" /* vopmsub.xyz $vf9, $vf8, $vf7 */
            ".word 0x4A49497D\n\t" /* vftoi4.z $vf9, $vf9 */
            "qmfc2.ni $6, $vf9\n\t"
            ".set noreorder\n\t"
            "pextuw $2, $0, $6\n\t"
            "sll $2, $2, 0\n\t"
            "bgez $2, .LkC7394_%=\n\t"
            "nop\n\t"
            ".LkC71BC_%=:\n\t"
            "daddu $9, $0, $0\n\t"
            ".word 0x4BDB786C\n\t" /* vsub.xyz $vf1, $vf15, $vf27 */
            ".word 0x4BDB80AC\n\t" /* vsub.xyz $vf2, $vf16, $vf27 */
            ".word 0x4BDB88EC\n\t" /* vsub.xyz $vf3, $vf17, $vf27 */
            "vnop\n\t"
            ".word 0x4BC2096B\n\t" /* vmax.xyz $vf5, $vf1, $vf2 */
            ".word 0x4BC3296B\n\t" /* vmax.xyz $vf5, $vf5, $vf3 */
            ".word 0x4BC209AF\n\t" /* vmini.xyz $vf6, $vf1, $vf2 */
            ".word 0x4BC331AF\n\t" /* vmini.xyz $vf6, $vf6, $vf3 */
            ".word 0x4B9C29FF\n\t"
            ".word 0x4B9C31FF\n\t"
            ".word 0x4B9D29FF\n\t"
            ".word 0x4B9D31FF\n\t"
            "lui $2, (0x28514A >> 16)\n\t"
            "ori $2, $2, (0x28514A & 0xFFFF)\n\t"
            "addiu $3, $0, 0x810\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            ".word 0x4A5B29FF\n\t"
            ".word 0x4A5B31FF\n\t"
            "and $4, $4, $2\n\t"
            "bnez $4, .LkC7394_%=\n\t"
            "nop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            "and $4, $4, $3\n\t"
            "bnez $4, .LkC7394_%=\n\t"
            "nop\n\t"
            "qmfc2.ni $6, $vf21\n\t"
            ".set noreorder\n\t"
            "lw $2, 0x0($24)\n\t"
            "lw $3, 0x4($24)\n\t"
            "lw $4, 0x8($24)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlb $4, $0, $4\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlh $3, $0, $3\n\t"
            "pextlh $4, $0, $4\n\t"
            "qmtc2.ni $2, $vf4\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf5\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $4, $vf6\n\t"
            ".set noreorder\n\t"
            "lqc2 $vf9, 0x370($20)\n\t"
            "lqc2 $vf10, 0x350($20)\n\t"
            ".word 0x4BE4213C\n\t" /* vitof0.xyzw $vf4, $vf4 */
            ".word 0x4BE5293C\n\t" /* vitof0.xyzw $vf5, $vf5 */
            ".word 0x4BE6313C\n\t" /* vitof0.xyzw $vf6, $vf6 */
            ".word 0x4BEA206A\n\t" /* vmul.xyzw $vf1, $vf4, $vf10 */
            ".word 0x4BEA28AA\n\t" /* vmul.xyzw $vf2, $vf5, $vf10 */
            ".word 0x4BEA30EA\n\t" /* vmul.xyzw $vf3, $vf6, $vf10 */
            ".word 0x4BE90868\n\t" /* vadd.xyzw $vf1, $vf1, $vf9 */
            ".word 0x4BE910A8\n\t" /* vadd.xyzw $vf2, $vf2, $vf9 */
            ".word 0x4BE918E8\n\t" /* vadd.xyzw $vf3, $vf3, $vf9 */
            ".word 0x4BF4086F\n\t" /* vmini.xyzw $vf1, $vf1, $vf20 */
            ".word 0x4BF410AF\n\t" /* vmini.xyzw $vf2, $vf2, $vf20 */
            ".word 0x4BF418EF\n\t" /* vmini.xyzw $vf3, $vf3, $vf20 */
            ".word 0x4BF3086B\n\t" /* vmax.xyzw $vf1, $vf1, $vf19 */
            ".word 0x4BF310AB\n\t" /* vmax.xyzw $vf2, $vf2, $vf19 */
            ".word 0x4BF318EB\n\t" /* vmax.xyzw $vf3, $vf3, $vf19 */
            ".word 0x4BE1097C\n\t" /* vftoi0.xyzw $vf1, $vf1 */
            ".word 0x4BE2117C\n\t" /* vftoi0.xyzw $vf2, $vf2 */
            ".word 0x4BE3197C\n\t" /* vftoi0.xyzw $vf3, $vf3 */
            "sqc2 $vf1, 0x10($15)\n\t"
            "sqc2 $vf2, 0x40($15)\n\t"
            "sqc2 $vf3, 0x70($15)\n\t"
            "lq $6, 0x360($20)\n\t"
            "lw $2, 0x14($24)\n\t"
            "lw $3, 0x18($24)\n\t"
            "lw $4, 0x1C($24)\n\t"
            "and $2, $2, $10\n\t"
            "and $3, $3, $10\n\t"
            "and $4, $4, $10\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlh $3, $0, $3\n\t"
            "pextlh $4, $0, $4\n\t"
            "psllw $2, $2, 16\n\t"
            "psllw $3, $3, 16\n\t"
            "psllw $4, $4, 16\n\t"
            "psraw $2, $2, 16\n\t"
            "psraw $3, $3, 16\n\t"
            "psraw $4, $4, 16\n\t"
            "pcpyld $2, $12, $2\n\t"
            "pcpyld $3, $12, $3\n\t"
            "pcpyld $4, $12, $4\n\t"
            "paddw $2, $2, $6\n\t"
            "paddw $3, $3, $6\n\t"
            "paddw $4, $4, $6\n\t"
            "qmtc2.ni $2, $vf1\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf2\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $4, $vf3\n\t"
            ".set noreorder\n\t"
            ".word 0x4BC1093E\n\t" /* vitof12.xyz $vf1, $vf1 */
            ".word 0x4BC2113E\n\t" /* vitof12.xyz $vf2, $vf2 */
            ".word 0x4BC3193E\n\t" /* vitof12.xyz $vf3, $vf3 */
            ".word 0x4BCF091B\n\t" /* vmulw.xyz $vf4, $vf1, $vf15w */
            ".word 0x4BD0115B\n\t" /* vmulw.xyz $vf5, $vf2, $vf16w */
            ".word 0x4BD1199B\n\t" /* vmulw.xyz $vf6, $vf3, $vf17w */
            "sqc2 $vf4, 0x0($15)\n\t"
            "sqc2 $vf5, 0x30($15)\n\t"
            "sqc2 $vf6, 0x60($15)\n\t"
            ".word 0x4BCF797D\n\t" /* vftoi4.xyz $vf15, $vf15 */
            ".word 0x4BD0817D\n\t" /* vftoi4.xyz $vf16, $vf16 */
            ".word 0x4BD1897D\n\t" /* vftoi4.xyz $vf17, $vf17 */
            "qmfc2.ni $2, $vf15\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $3, $vf16\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $4, $vf17\n\t"
            ".set noreorder\n\t"
            "pand $2, $2, $11\n\t"
            "pand $3, $3, $11\n\t"
            "pand $4, $4, $11\n\t"
            "sq $2, 0x20($15)\n\t"
            "sq $3, 0x50($15)\n\t"
            "sq $4, 0x80($15)\n\t"
            "addi $15, $15, 0x90\n\t"
            "addi $14, $14, 0x1\n\t"
            ".LkC7394_%=:\n\t"
            "addi $19, $19, -0x1\n\t"
            "addi $2, $14, -0x8\n\t"
            "addi $24, $24, 0x20\n\t"
            "bgez $2, .LkC73B0_%=\n\t"
            "addi $3, $3, 0x1\n\t"
            "bgtz $19, .LkC7154_%=\n\t"
            "nop\n\t"
            ".LkC73B0_%=:\n\t"
            "lw $2, 0x1E0($20)\n\t"
            "add $2, $2, $14\n\t"
            "sw $2, 0x1E0($20)\n\t"
            "beqz $14, .LkC7130_%=\n\t"
            "sll $4, $13, 11\n\t"
            "add $4, $20, $4\n\t"
            "addi $4, $4, 0x800\n\t"
            "lui $2, (0x1000A000 >> 16)\n\t"
            "ori $2, $2, (0x1000A000 & 0xFFFF)\n\t"
            ".LkC73D4_%=:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, .LkC73D4_%=\n\t"
            "lbu $6, 0x17($4)\n\t"
            "srl $6, $6, 4\n\t"
            "multu $6, $14\n\t"
            "sb $14, 0x10($4)\n\t"
            "sq $0, 0x0($4)\n\t"
            "addiu $7, $0, 0x70\n\t"
            "sb $7, 0x3($4)\n\t"
            "mflo $6\n\t"
            "addi $6, $6, 0x1\n\t"
            "sh $6, 0x0($4)\n\t"
            "lui $5, (0x80000000 >> 16)\n\t"
            "or $4, $5, $4\n\t"
            "addiu $5, $0, -0x1\n\t"
            "lw $6, 0x30($2)\n\t"
            "bnel $6, $5, .LkC7430_%=\n\t"
            "sw $4, 0x30($2)\n\t"
            ".LkC7430_%=:\n\t"
            "lui $4, (0xFFFFFFF3 >> 16)\n\t"
            "ori $4, $4, (0xFFFFFFF3 & 0xFFFF)\n\t"
            "sw $0, 0x20($2)\n\t"
            "and $4, $4, $3\n\t"
            "ori $4, $4, 0x105\n\t"
            "sw $4, 0x0($2)\n\t"
            "b .LkC7130_%=\n\t"
            "nop\n\t"
            ".LkC7450_%=:\n\t"
            ".set at\n\t"
            ".set reorder"
            : "+r"(n), "+r"(p)
            : "r"(q), "r"(x), "r"(y)
            : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$17", "$18", "hi", "lo", "$16", "memory");
__asm__ volatile("lq $18, 0x3D0(%0)\n\tlq $17, 0x3E0(%0)\n\tlq $16, 0x3F0(%0)" : : "r"(q) : "memory");

        goto loop;
    case 4:
    case 5:
        *(u64 *)(w + 0x1F0) = 0x8026400000008001ULL;
        {
            register u64 k8 asm("$8");
            k8 = 0x41414141;
            *(u64 *)(w + 0x1F8) = k8;
        }
__asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "lui $2, (0x1000A000 >> 16)\n\t"
            "ori $2, $2, (0x1000A000 & 0xFFFF)\n\t"
            ".LkC748C_%=:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, .LkC748C_%=\n\t"
            "addi $4, $20, 0x100\n\t"
            "lui $5, (0x80000000 >> 16)\n\t"
            "or $4, $5, $4\n\t"
            "addiu $5, $0, -0x1\n\t"
            "lw $6, 0x30($2)\n\t"
            "bnel $6, $5, .LkC74C4_%=\n\t"
            "sw $4, 0x30($2)\n\t"
            ".LkC74C4_%=:\n\t"
            "lui $4, (0xFFFFFFF3 >> 16)\n\t"
            "ori $4, $4, (0xFFFFFFF3 & 0xFFFF)\n\t"
            "sw $0, 0x20($2)\n\t"
            "and $4, $4, $3\n\t"
            "ori $4, $4, 0x105\n\t"
            "sw $4, 0x0($2)\n\t"
            ".set at\n\t"
            ".set reorder"
            : 
            : "r"(q)
            : "$2", "$3", "$4", "$5", "$6", "memory");

        {
            s32 k;
            n = *(s16 *)(p + 2);
            D_00577270[0] += n;
            k = *(s8 *)(p + 1);
            p += 0x10;
            if (k == 5) goto alt5;
        }
__asm__ volatile("sq $16, 0x3F0(%0)\n\tsq $17, 0x3E0(%0)\n\tsq $18, 0x3D0(%0)" : : "r"(q) : "memory");
__asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "lw $18, 0x300($20)\n\t"
            "daddu $17, $25, $0\n\t"
            "addiu $12, $0, 0x1000\n\t"
            "lui $10, (0xFFFF0000 >> 16)\n\t"
            "dsrl32 $10, $10, 0\n\t"
            "dsll32 $11, $10, 0\n\t"
            "or $11, $11, $10\n\t"
            "pcpyld $11, $10, $11\n\t"
            "lbu $2, 0x1F7($20)\n\t"
            "srl $2, $2, 4\n\t"
            "addiu $2, $2, 0x2\n\t"
            "sh $2, 0x2C2($20)\n\t"
            "sll $2, $2, 4\n\t"
            "sh $2, 0x2C0($20)\n\t"
            "daddu $13, $0, $0\n\t"
            "lui $2, (0x1000000 >> 16)\n\t"
            "lui $3, (0xFFFFFFFF >> 16)\n\t"
            "ori $3, $3, (0xFFFFFFFF & 0xFFFF)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlh $3, $0, $3\n\t"
            "qmtc2.ni $2, $vf19\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf20\n\t"
            ".set noreorder\n\t"
            ".word 0x4BF3993C\n\t" /* vitof0.xyzw $vf19, $vf19 */
            ".word 0x4BF4A13C\n\t" /* vitof0.xyzw $vf20, $vf20 */
            ".LkC7574_%=:\n\t"
            "beqz $19, .LkC786C_%=\n\t"
            "addi $13, $13, 0x1\n\t"
            "andi $13, $13, 0x1\n\t"
            "lq $2, 0x1F0($20)\n\t"
            "sll $3, $13, 11\n\t"
            "add $15, $20, $3\n\t"
            "addi $15, $15, 0x820\n\t"
            "sq $2, -0x10($15)\n\t"
            "daddu $14, $0, $0\n\t"
            ".LkC7598_%=:\n\t"
            "daddu $8, $0, $0\n\t"
            "lhu $2, 0x10($24)\n\t"
            "lhu $3, 0x12($24)\n\t"
            "lhu $4, 0x14($24)\n\t"
            "lhu $5, 0x16($24)\n\t"
            "dsll $2, $2, 4\n\t"
            "dsll $3, $3, 4\n\t"
            "dsll $4, $4, 4\n\t"
            "dsll $5, $5, 4\n\t"
            "add $2, $2, $17\n\t"
            "add $3, $3, $17\n\t"
            "add $4, $4, $17\n\t"
            "add $5, $5, $17\n\t"
            "lqc2 $vf15, 0x0($2)\n\t"
            "lqc2 $vf16, 0x0($3)\n\t"
            "lqc2 $vf17, 0x0($4)\n\t"
            "lqc2 $vf18, 0x0($5)\n\t"
            "andi $2, $18, 0x10\n\t"
            "beqz $2, .LkC7610_%=\n\t"
            "nop\n\t"
            ".word 0x4BF079EC\n\t" /* vsub.xyzw $vf7, $vf15, $vf16 */
            ".word 0x4BF08A2C\n\t" /* vsub.xyzw $vf8, $vf17, $vf16 */
            ".word 0x4BC83AFE\n\t" /* vopmula.xyz ACC, $vf7, $vf8 */
            ".word 0x4BC7426E\n\t" /* vopmsub.xyz $vf9, $vf8, $vf7 */
            ".word 0x4A49497D\n\t" /* vftoi4.z $vf9, $vf9 */
            "qmfc2.ni $6, $vf9\n\t"
            ".set noreorder\n\t"
            "pextuw $2, $0, $6\n\t"
            "sll $2, $2, 0\n\t"
            "bgez $2, .LkC77B0_%=\n\t"
            "nop\n\t"
            ".LkC7610_%=:\n\t"
            "daddu $9, $0, $0\n\t"
            ".word 0x4BDB786C\n\t" /* vsub.xyz $vf1, $vf15, $vf27 */
            ".word 0x4BDB80AC\n\t" /* vsub.xyz $vf2, $vf16, $vf27 */
            ".word 0x4BDB88EC\n\t" /* vsub.xyz $vf3, $vf17, $vf27 */
            ".word 0x4BDB912C\n\t" /* vsub.xyz $vf4, $vf18, $vf27 */
            ".word 0x4BC2096B\n\t" /* vmax.xyz $vf5, $vf1, $vf2 */
            ".word 0x4BC3296B\n\t" /* vmax.xyz $vf5, $vf5, $vf3 */
            ".word 0x4BC4296B\n\t" /* vmax.xyz $vf5, $vf5, $vf4 */
            ".word 0x4BC209AF\n\t" /* vmini.xyz $vf6, $vf1, $vf2 */
            ".word 0x4BC331AF\n\t" /* vmini.xyz $vf6, $vf6, $vf3 */
            ".word 0x4BC431AF\n\t" /* vmini.xyz $vf6, $vf6, $vf4 */
            ".word 0x4B9C29FF\n\t"
            ".word 0x4B9C31FF\n\t"
            ".word 0x4B9D29FF\n\t"
            ".word 0x4B9D31FF\n\t"
            "lui $2, (0x28514A >> 16)\n\t"
            "ori $2, $2, (0x28514A & 0xFFFF)\n\t"
            "addiu $3, $0, 0x810\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            ".word 0x4A5B29FF\n\t"
            ".word 0x4A5B31FF\n\t"
            "and $4, $4, $2\n\t"
            "bnez $4, .LkC77B0_%=\n\t"
            "nop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            "and $4, $4, $3\n\t"
            "bnez $4, .LkC77B0_%=\n\t"
            "nop\n\t"
            "qmfc2.ni $6, $vf21\n\t"
            ".set noreorder\n\t"
            "lw $2, 0x0($24)\n\t"
            "lw $3, 0x4($24)\n\t"
            "lw $4, 0x8($24)\n\t"
            "lw $5, 0xC($24)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlb $4, $0, $4\n\t"
            "pextlb $5, $0, $5\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlh $3, $0, $3\n\t"
            "pextlh $4, $0, $4\n\t"
            "pextlh $5, $0, $5\n\t"
            "qmtc2.ni $2, $vf5\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf6\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $4, $vf7\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $5, $vf8\n\t"
            ".set noreorder\n\t"
            "lqc2 $vf9, 0x370($20)\n\t"
            "lqc2 $vf10, 0x350($20)\n\t"
            ".word 0x4BE5293C\n\t" /* vitof0.xyzw $vf5, $vf5 */
            ".word 0x4BE6313C\n\t" /* vitof0.xyzw $vf6, $vf6 */
            ".word 0x4BE7393C\n\t" /* vitof0.xyzw $vf7, $vf7 */
            ".word 0x4BE8413C\n\t" /* vitof0.xyzw $vf8, $vf8 */
            ".word 0x4BEA286A\n\t" /* vmul.xyzw $vf1, $vf5, $vf10 */
            ".word 0x4BEA30AA\n\t" /* vmul.xyzw $vf2, $vf6, $vf10 */
            ".word 0x4BEA38EA\n\t" /* vmul.xyzw $vf3, $vf7, $vf10 */
            ".word 0x4BEA412A\n\t" /* vmul.xyzw $vf4, $vf8, $vf10 */
            ".word 0x4BE90868\n\t" /* vadd.xyzw $vf1, $vf1, $vf9 */
            ".word 0x4BE910A8\n\t" /* vadd.xyzw $vf2, $vf2, $vf9 */
            ".word 0x4BE918E8\n\t" /* vadd.xyzw $vf3, $vf3, $vf9 */
            ".word 0x4BE92128\n\t" /* vadd.xyzw $vf4, $vf4, $vf9 */
            ".word 0x4BF4086F\n\t" /* vmini.xyzw $vf1, $vf1, $vf20 */
            ".word 0x4BF410AF\n\t" /* vmini.xyzw $vf2, $vf2, $vf20 */
            ".word 0x4BF418EF\n\t" /* vmini.xyzw $vf3, $vf3, $vf20 */
            ".word 0x4BF4212F\n\t" /* vmini.xyzw $vf4, $vf4, $vf20 */
            ".word 0x4BF3086B\n\t" /* vmax.xyzw $vf1, $vf1, $vf19 */
            ".word 0x4BF310AB\n\t" /* vmax.xyzw $vf2, $vf2, $vf19 */
            ".word 0x4BF318EB\n\t" /* vmax.xyzw $vf3, $vf3, $vf19 */
            ".word 0x4BF3212B\n\t" /* vmax.xyzw $vf4, $vf4, $vf19 */
            ".word 0x4BE1097C\n\t" /* vftoi0.xyzw $vf1, $vf1 */
            ".word 0x4BE2117C\n\t" /* vftoi0.xyzw $vf2, $vf2 */
            ".word 0x4BE3197C\n\t" /* vftoi0.xyzw $vf3, $vf3 */
            ".word 0x4BE4217C\n\t" /* vftoi0.xyzw $vf4, $vf4 */
            "sqc2 $vf1, 0x0($15)\n\t"
            "sqc2 $vf2, 0x20($15)\n\t"
            "sqc2 $vf3, 0x40($15)\n\t"
            "sqc2 $vf4, 0x60($15)\n\t"
            ".word 0x4BCF797D\n\t" /* vftoi4.xyz $vf15, $vf15 */
            ".word 0x4BD0817D\n\t" /* vftoi4.xyz $vf16, $vf16 */
            ".word 0x4BD1897D\n\t" /* vftoi4.xyz $vf17, $vf17 */
            ".word 0x4BD2917D\n\t" /* vftoi4.xyz $vf18, $vf18 */
            "qmfc2.ni $2, $vf15\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $3, $vf16\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $4, $vf17\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $5, $vf18\n\t"
            ".set noreorder\n\t"
            "pand $2, $2, $11\n\t"
            "pand $3, $3, $11\n\t"
            "pand $4, $4, $11\n\t"
            "pand $5, $5, $11\n\t"
            "ori $6, $0, 0x8000\n\t"
            "sq $2, 0x10($15)\n\t"
            "sq $3, 0x30($15)\n\t"
            "sq $4, 0x50($15)\n\t"
            "sq $5, 0x70($15)\n\t"
            "sw $6, 0x1C($15)\n\t"
            "sw $6, 0x3C($15)\n\t"
            "addi $15, $15, 0x80\n\t"
            "addi $14, $14, 0x1\n\t"
            ".LkC77B0_%=:\n\t"
            "addi $19, $19, -0x1\n\t"
            "addi $2, $14, -0x8\n\t"
            "addi $24, $24, 0x18\n\t"
            "bgez $2, .LkC77CC_%=\n\t"
            "addi $3, $3, 0x1\n\t"
            "bgtz $19, .LkC7598_%=\n\t"
            "nop\n\t"
            ".LkC77CC_%=:\n\t"
            "lw $2, 0x1E4($20)\n\t"
            "add $2, $2, $14\n\t"
            "sw $2, 0x1E4($20)\n\t"
            "beqz $14, .LkC7574_%=\n\t"
            "sll $4, $13, 11\n\t"
            "add $4, $20, $4\n\t"
            "addi $4, $4, 0x800\n\t"
            "lui $2, (0x1000A000 >> 16)\n\t"
            "ori $2, $2, (0x1000A000 & 0xFFFF)\n\t"
            ".LkC77F0_%=:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, .LkC77F0_%=\n\t"
            "lbu $6, 0x17($4)\n\t"
            "srl $6, $6, 4\n\t"
            "multu $6, $14\n\t"
            "sb $14, 0x10($4)\n\t"
            "sq $0, 0x0($4)\n\t"
            "addiu $7, $0, 0x70\n\t"
            "sb $7, 0x3($4)\n\t"
            "mflo $6\n\t"
            "addi $6, $6, 0x1\n\t"
            "sh $6, 0x0($4)\n\t"
            "lui $5, (0x80000000 >> 16)\n\t"
            "or $4, $5, $4\n\t"
            "addiu $5, $0, -0x1\n\t"
            "lw $6, 0x30($2)\n\t"
            "bnel $6, $5, .LkC784C_%=\n\t"
            "sw $4, 0x30($2)\n\t"
            ".LkC784C_%=:\n\t"
            "lui $4, (0xFFFFFFF3 >> 16)\n\t"
            "ori $4, $4, (0xFFFFFFF3 & 0xFFFF)\n\t"
            "sw $0, 0x20($2)\n\t"
            "and $4, $4, $3\n\t"
            "ori $4, $4, 0x105\n\t"
            "sw $4, 0x0($2)\n\t"
            "b .LkC7574_%=\n\t"
            "nop\n\t"
            ".LkC786C_%=:\n\t"
            ".set at\n\t"
            ".set reorder"
            : "+r"(n), "+r"(p)
            : "r"(q), "r"(x), "r"(y)
            : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$17", "$18", "hi", "lo", "$16", "memory");
__asm__ volatile("lq $18, 0x3D0(%0)\n\tlq $17, 0x3E0(%0)\n\tlq $16, 0x3F0(%0)" : : "r"(q) : "memory");

        goto loop;
    case 6:
    case 7:
        *(s32 *)(w + 0x120) = *(s32 *)(p + 8) + *(u16 *)(nb + 0xC);
        *(u64 *)(w + 0x1F0) = 0xC02E400000008001ULL;
        *(u64 *)(w + 0x1F8) = 0x412412412412ULL;
        *(s32 *)(w + 0x124) = *(s32 *)(p + 0xC) + (*(u16 *)(nb + 0xE) << 5);
        {
            register u8 *tbl asm("$19");
            register s32 x10 asm("$9");
            register s32 x14 asm("$8");
            tbl = D_00404B80;
            x10 = *(s32 *)(nb + 0x10);
            x14 = *(s32 *)(nb + 0x14);
__asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "sq $0, 0x360($20)\n\t"
            "ld $2, 0x120($20)\n\t"
            "dsra $2, $2, 24\n\t"
            "andi $3, $2, 0x3C\n\t"
            "dsra $2, $2, 4\n\t"
            "andi $4, $2, 0x3C\n\t"
            "add $3, $3, $19\n\t"
            "add $4, $4, $19\n\t"
            "lw $3, 0x0($3)\n\t"
            "lw $4, 0x0($4)\n\t"
            "dsll $5, $3, 16\n\t"
            "bnez $5, .LkC7918_%=\n\t"
            "div $0, $9, $5\n\t"
            "break 0, 7\n\t"
            ".LkC7918_%=:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $5, $1, .LkC7930_%=\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $9, $1, .LkC7930_%=\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            ".LkC7930_%=:\n\t"
            "mflo $9\n\t"
            "mfhi $5\n\t"
            "dsra $5, $5, 4\n\t"
            "bnez $3, .LkC7948_%=\n\t"
            "div $0, $5, $3\n\t"
            "break 0, 7\n\t"
            ".LkC7948_%=:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $3, $1, .LkC7960_%=\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $5, $1, .LkC7960_%=\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            ".LkC7960_%=:\n\t"
            "mflo $5\n\t"
            "mflo $5\n\t"
            "sw $5, 0x360($20)\n\t"
            "dsll $5, $4, 16\n\t"
            "bnez $5, .LkC797C_%=\n\t"
            "div $0, $8, $5\n\t"
            "break 0, 7\n\t"
            ".LkC797C_%=:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $5, $1, .LkC7994_%=\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $8, $1, .LkC7994_%=\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            ".LkC7994_%=:\n\t"
            "mflo $8\n\t"
            "mfhi $5\n\t"
            "dsra $5, $5, 4\n\t"
            "bnez $4, .LkC79AC_%=\n\t"
            "div $0, $5, $4\n\t"
            "break 0, 7\n\t"
            ".LkC79AC_%=:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $4, $1, .LkC79C4_%=\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $5, $1, .LkC79C4_%=\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            ".LkC79C4_%=:\n\t"
            "mflo $5\n\t"
            "mflo $5\n\t"
            "sw $5, 0x364($20)\n\t"
            ".set at\n\t"
            ".set reorder"
            : "+r"(x14), "+r"(x10)
            : "r"(tbl), "r"(q)
            : "$2", "$3", "$4", "$5", "hi", "lo", "memory");

        }
__asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "lui $2, (0x1000A000 >> 16)\n\t"
            "ori $2, $2, (0x1000A000 & 0xFFFF)\n\t"
            ".LkC79D8_%=:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, .LkC79D8_%=\n\t"
            "addi $4, $20, 0x100\n\t"
            "lui $5, (0x80000000 >> 16)\n\t"
            "or $4, $5, $4\n\t"
            "addiu $5, $0, -0x1\n\t"
            "lw $6, 0x30($2)\n\t"
            "bnel $6, $5, .LkC7A10_%=\n\t"
            "sw $4, 0x30($2)\n\t"
            ".LkC7A10_%=:\n\t"
            "lui $4, (0xFFFFFFF3 >> 16)\n\t"
            "ori $4, $4, (0xFFFFFFF3 & 0xFFFF)\n\t"
            "sw $0, 0x20($2)\n\t"
            "and $4, $4, $3\n\t"
            "ori $4, $4, 0x105\n\t"
            "sw $4, 0x0($2)\n\t"
            ".set at\n\t"
            ".set reorder"
            : 
            : "r"(q)
            : "$2", "$3", "$4", "$5", "$6", "memory");

        {
            s32 k;
            n = *(s16 *)(p + 2);
            D_00577270[0] += n;
            k = *(s8 *)(p + 1);
            p += 0x10;
            if (k == 7) goto alt7;
        }
__asm__ volatile("sq $16, 0x3F0(%0)\n\tsq $17, 0x3E0(%0)\n\tsq $18, 0x3D0(%0)" : : "r"(q) : "memory");
__asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "lw $18, 0x300($20)\n\t"
            "daddu $17, $25, $0\n\t"
            "addiu $12, $0, 0x1000\n\t"
            "lui $10, (0xFFFF0000 >> 16)\n\t"
            "dsrl32 $10, $10, 0\n\t"
            "dsll32 $11, $10, 0\n\t"
            "or $11, $11, $10\n\t"
            "pcpyld $11, $10, $11\n\t"
            "lbu $2, 0x1F7($20)\n\t"
            "srl $2, $2, 4\n\t"
            "addiu $2, $2, 0x2\n\t"
            "sh $2, 0x2C2($20)\n\t"
            "sll $2, $2, 4\n\t"
            "sh $2, 0x2C0($20)\n\t"
            "daddu $13, $0, $0\n\t"
            "lui $2, (0x1000000 >> 16)\n\t"
            "lui $3, (0xFFFFFFFF >> 16)\n\t"
            "ori $3, $3, (0xFFFFFFFF & 0xFFFF)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlh $3, $0, $3\n\t"
            "qmtc2.ni $2, $vf19\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf20\n\t"
            ".set noreorder\n\t"
            ".word 0x4BF3993C\n\t" /* vitof0.xyzw $vf19, $vf19 */
            ".word 0x4BF4A13C\n\t" /* vitof0.xyzw $vf20, $vf20 */
            ".LkC7AC0_%=:\n\t"
            "beqz $19, .LkC7E7C_%=\n\t"
            "addi $13, $13, 0x1\n\t"
            "andi $13, $13, 0x1\n\t"
            "lq $2, 0x1F0($20)\n\t"
            "sll $3, $13, 11\n\t"
            "add $15, $20, $3\n\t"
            "addi $15, $15, 0x820\n\t"
            "sq $2, -0x10($15)\n\t"
            "daddu $14, $0, $0\n\t"
            ".LkC7AE4_%=:\n\t"
            "daddu $8, $0, $0\n\t"
            "lhu $2, 0x10($24)\n\t"
            "lhu $3, 0x12($24)\n\t"
            "lhu $4, 0x14($24)\n\t"
            "lhu $5, 0x16($24)\n\t"
            "dsll $2, $2, 4\n\t"
            "dsll $3, $3, 4\n\t"
            "dsll $4, $4, 4\n\t"
            "dsll $5, $5, 4\n\t"
            "add $2, $2, $17\n\t"
            "add $3, $3, $17\n\t"
            "add $4, $4, $17\n\t"
            "add $5, $5, $17\n\t"
            "lqc2 $vf15, 0x0($2)\n\t"
            "lqc2 $vf16, 0x0($3)\n\t"
            "lqc2 $vf17, 0x0($4)\n\t"
            "lqc2 $vf18, 0x0($5)\n\t"
            "andi $2, $18, 0x10\n\t"
            "beqz $2, .LkC7B5C_%=\n\t"
            "nop\n\t"
            ".word 0x4BF079EC\n\t" /* vsub.xyzw $vf7, $vf15, $vf16 */
            ".word 0x4BF08A2C\n\t" /* vsub.xyzw $vf8, $vf17, $vf16 */
            ".word 0x4BC83AFE\n\t" /* vopmula.xyz ACC, $vf7, $vf8 */
            ".word 0x4BC7426E\n\t" /* vopmsub.xyz $vf9, $vf8, $vf7 */
            ".word 0x4A49497D\n\t" /* vftoi4.z $vf9, $vf9 */
            "qmfc2.ni $6, $vf9\n\t"
            ".set noreorder\n\t"
            "pextuw $2, $0, $6\n\t"
            "sll $2, $2, 0\n\t"
            "bgez $2, .LkC7DB0_%=\n\t"
            "nop\n\t"
            ".LkC7B5C_%=:\n\t"
            "daddu $9, $0, $0\n\t"
            ".word 0x4BDB786C\n\t" /* vsub.xyz $vf1, $vf15, $vf27 */
            ".word 0x4BDB80AC\n\t" /* vsub.xyz $vf2, $vf16, $vf27 */
            ".word 0x4BDB88EC\n\t" /* vsub.xyz $vf3, $vf17, $vf27 */
            ".word 0x4BDB912C\n\t" /* vsub.xyz $vf4, $vf18, $vf27 */
            ".word 0x4BC2096B\n\t" /* vmax.xyz $vf5, $vf1, $vf2 */
            ".word 0x4BC3296B\n\t" /* vmax.xyz $vf5, $vf5, $vf3 */
            ".word 0x4BC4296B\n\t" /* vmax.xyz $vf5, $vf5, $vf4 */
            ".word 0x4BC209AF\n\t" /* vmini.xyz $vf6, $vf1, $vf2 */
            ".word 0x4BC331AF\n\t" /* vmini.xyz $vf6, $vf6, $vf3 */
            ".word 0x4BC431AF\n\t" /* vmini.xyz $vf6, $vf6, $vf4 */
            ".word 0x4B9C29FF\n\t"
            ".word 0x4B9C31FF\n\t"
            ".word 0x4B9D29FF\n\t"
            ".word 0x4B9D31FF\n\t"
            "lui $2, (0x28514A >> 16)\n\t"
            "ori $2, $2, (0x28514A & 0xFFFF)\n\t"
            "addiu $3, $0, 0x810\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            ".word 0x4A5B29FF\n\t"
            ".word 0x4A5B31FF\n\t"
            "and $4, $4, $2\n\t"
            "bnez $4, .LkC7DB0_%=\n\t"
            "nop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            "and $4, $4, $3\n\t"
            "bnez $4, .LkC7DB0_%=\n\t"
            "nop\n\t"
            "qmfc2.ni $6, $vf21\n\t"
            ".set noreorder\n\t"
            "lw $2, 0x0($24)\n\t"
            "lw $3, 0x4($24)\n\t"
            "lw $4, 0x8($24)\n\t"
            "lw $5, 0xC($24)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlb $4, $0, $4\n\t"
            "pextlb $5, $0, $5\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlh $3, $0, $3\n\t"
            "pextlh $4, $0, $4\n\t"
            "pextlh $5, $0, $5\n\t"
            "qmtc2.ni $2, $vf5\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf6\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $4, $vf7\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $5, $vf8\n\t"
            ".set noreorder\n\t"
            "lqc2 $vf9, 0x370($20)\n\t"
            "lqc2 $vf10, 0x350($20)\n\t"
            ".word 0x4BE5293C\n\t" /* vitof0.xyzw $vf5, $vf5 */
            ".word 0x4BE6313C\n\t" /* vitof0.xyzw $vf6, $vf6 */
            ".word 0x4BE7393C\n\t" /* vitof0.xyzw $vf7, $vf7 */
            ".word 0x4BE8413C\n\t" /* vitof0.xyzw $vf8, $vf8 */
            ".word 0x4BEA286A\n\t" /* vmul.xyzw $vf1, $vf5, $vf10 */
            ".word 0x4BEA30AA\n\t" /* vmul.xyzw $vf2, $vf6, $vf10 */
            ".word 0x4BEA38EA\n\t" /* vmul.xyzw $vf3, $vf7, $vf10 */
            ".word 0x4BEA412A\n\t" /* vmul.xyzw $vf4, $vf8, $vf10 */
            ".word 0x4BE90868\n\t" /* vadd.xyzw $vf1, $vf1, $vf9 */
            ".word 0x4BE910A8\n\t" /* vadd.xyzw $vf2, $vf2, $vf9 */
            ".word 0x4BE918E8\n\t" /* vadd.xyzw $vf3, $vf3, $vf9 */
            ".word 0x4BE92128\n\t" /* vadd.xyzw $vf4, $vf4, $vf9 */
            ".word 0x4BF4086F\n\t" /* vmini.xyzw $vf1, $vf1, $vf20 */
            ".word 0x4BF410AF\n\t" /* vmini.xyzw $vf2, $vf2, $vf20 */
            ".word 0x4BF418EF\n\t" /* vmini.xyzw $vf3, $vf3, $vf20 */
            ".word 0x4BF4212F\n\t" /* vmini.xyzw $vf4, $vf4, $vf20 */
            ".word 0x4BF3086B\n\t" /* vmax.xyzw $vf1, $vf1, $vf19 */
            ".word 0x4BF310AB\n\t" /* vmax.xyzw $vf2, $vf2, $vf19 */
            ".word 0x4BF318EB\n\t" /* vmax.xyzw $vf3, $vf3, $vf19 */
            ".word 0x4BF3212B\n\t" /* vmax.xyzw $vf4, $vf4, $vf19 */
            ".word 0x4BE1097C\n\t" /* vftoi0.xyzw $vf1, $vf1 */
            ".word 0x4BE2117C\n\t" /* vftoi0.xyzw $vf2, $vf2 */
            ".word 0x4BE3197C\n\t" /* vftoi0.xyzw $vf3, $vf3 */
            ".word 0x4BE4217C\n\t" /* vftoi0.xyzw $vf4, $vf4 */
            "sqc2 $vf1, 0x10($15)\n\t"
            "sqc2 $vf2, 0x40($15)\n\t"
            "sqc2 $vf3, 0x70($15)\n\t"
            "sqc2 $vf4, 0xA0($15)\n\t"
            "lq $6, 0x360($20)\n\t"
            "lw $2, 0x18($24)\n\t"
            "lw $3, 0x1C($24)\n\t"
            "lw $4, 0x20($24)\n\t"
            "lw $5, 0x24($24)\n\t"
            "and $2, $2, $10\n\t"
            "and $3, $3, $10\n\t"
            "and $4, $4, $10\n\t"
            "and $5, $5, $10\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlh $3, $0, $3\n\t"
            "pextlh $4, $0, $4\n\t"
            "pextlh $5, $0, $5\n\t"
            "psllw $2, $2, 16\n\t"
            "psllw $3, $3, 16\n\t"
            "psllw $4, $4, 16\n\t"
            "psllw $5, $5, 16\n\t"
            "psraw $2, $2, 16\n\t"
            "psraw $3, $3, 16\n\t"
            "psraw $4, $4, 16\n\t"
            "psraw $5, $5, 16\n\t"
            "pcpyld $2, $12, $2\n\t"
            "pcpyld $3, $12, $3\n\t"
            "pcpyld $4, $12, $4\n\t"
            "pcpyld $5, $12, $5\n\t"
            "paddw $2, $2, $6\n\t"
            "paddw $3, $3, $6\n\t"
            "paddw $4, $4, $6\n\t"
            "paddw $5, $5, $6\n\t"
            "qmtc2.ni $2, $vf1\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf2\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $4, $vf3\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $5, $vf4\n\t"
            ".set noreorder\n\t"
            ".word 0x4BC1093E\n\t" /* vitof12.xyz $vf1, $vf1 */
            ".word 0x4BC2113E\n\t" /* vitof12.xyz $vf2, $vf2 */
            ".word 0x4BC3193E\n\t" /* vitof12.xyz $vf3, $vf3 */
            ".word 0x4BC4213E\n\t" /* vitof12.xyz $vf4, $vf4 */
            ".word 0x4BCF095B\n\t" /* vmulw.xyz $vf5, $vf1, $vf15w */
            ".word 0x4BD0119B\n\t" /* vmulw.xyz $vf6, $vf2, $vf16w */
            ".word 0x4BD119DB\n\t" /* vmulw.xyz $vf7, $vf3, $vf17w */
            ".word 0x4BD2221B\n\t" /* vmulw.xyz $vf8, $vf4, $vf18w */
            "sqc2 $vf5, 0x0($15)\n\t"
            "sqc2 $vf6, 0x30($15)\n\t"
            "sqc2 $vf7, 0x60($15)\n\t"
            "sqc2 $vf8, 0x90($15)\n\t"
            ".word 0x4BCF797D\n\t" /* vftoi4.xyz $vf15, $vf15 */
            ".word 0x4BD0817D\n\t" /* vftoi4.xyz $vf16, $vf16 */
            ".word 0x4BD1897D\n\t" /* vftoi4.xyz $vf17, $vf17 */
            ".word 0x4BD2917D\n\t" /* vftoi4.xyz $vf18, $vf18 */
            "qmfc2.ni $2, $vf15\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $3, $vf16\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $4, $vf17\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $5, $vf18\n\t"
            ".set noreorder\n\t"
            "pand $2, $2, $11\n\t"
            "pand $3, $3, $11\n\t"
            "pand $4, $4, $11\n\t"
            "pand $5, $5, $11\n\t"
            "ori $6, $0, 0x8000\n\t"
            "sq $2, 0x20($15)\n\t"
            "sq $3, 0x50($15)\n\t"
            "sq $4, 0x80($15)\n\t"
            "sq $5, 0xB0($15)\n\t"
            "sw $6, 0x2C($15)\n\t"
            "sw $6, 0x5C($15)\n\t"
            "addi $15, $15, 0xC0\n\t"
            "addi $14, $14, 0x1\n\t"
            ".LkC7DB0_%=:\n\t"
            "addi $19, $19, -0x1\n\t"
            "addi $2, $14, -0x8\n\t"
            "addi $24, $24, 0x28\n\t"
            "bgez $2, .LkC7DDC_%=\n\t"
            "addi $3, $3, 0x1\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "bgtz $19, .LkC7AE4_%=\n\t"
            "nop\n\t"
            ".LkC7DDC_%=:\n\t"
            "lw $2, 0x1E4($20)\n\t"
            "add $2, $2, $14\n\t"
            "sw $2, 0x1E4($20)\n\t"
            "beqz $14, .LkC7AC0_%=\n\t"
            "sll $4, $13, 11\n\t"
            "add $4, $20, $4\n\t"
            "addi $4, $4, 0x800\n\t"
            "lui $2, (0x1000A000 >> 16)\n\t"
            "ori $2, $2, (0x1000A000 & 0xFFFF)\n\t"
            ".LkC7E00_%=:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, .LkC7E00_%=\n\t"
            "lbu $6, 0x17($4)\n\t"
            "srl $6, $6, 4\n\t"
            "multu $6, $14\n\t"
            "sb $14, 0x10($4)\n\t"
            "sq $0, 0x0($4)\n\t"
            "addiu $7, $0, 0x70\n\t"
            "sb $7, 0x3($4)\n\t"
            "mflo $6\n\t"
            "addi $6, $6, 0x1\n\t"
            "sh $6, 0x0($4)\n\t"
            "lui $5, (0x80000000 >> 16)\n\t"
            "or $4, $5, $4\n\t"
            "addiu $5, $0, -0x1\n\t"
            "lw $6, 0x30($2)\n\t"
            "bnel $6, $5, .LkC7E5C_%=\n\t"
            "sw $4, 0x30($2)\n\t"
            ".LkC7E5C_%=:\n\t"
            "lui $4, (0xFFFFFFF3 >> 16)\n\t"
            "ori $4, $4, (0xFFFFFFF3 & 0xFFFF)\n\t"
            "sw $0, 0x20($2)\n\t"
            "and $4, $4, $3\n\t"
            "ori $4, $4, 0x105\n\t"
            "sw $4, 0x0($2)\n\t"
            "b .LkC7AC0_%=\n\t"
            "nop\n\t"
            ".LkC7E7C_%=:\n\t"
            ".set at\n\t"
            ".set reorder"
            : "+r"(n), "+r"(p)
            : "r"(q), "r"(x), "r"(y)
            : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$17", "$18", "hi", "lo", "$16", "memory");
__asm__ volatile("lq $18, 0x3D0(%0)\n\tlq $17, 0x3E0(%0)\n\tlq $16, 0x3F0(%0)" : : "r"(q) : "memory");

        goto loop;
    case 8:
        *(u64 *)(w + 0x1F0) = 0x2026400000000001ULL;
        *(u64 *)(w + 0x1F8) = 0x41;
        *(u64 *)(w + 0x1D0) = 0x2026000000000001ULL;
        __asm__ volatile("sq $0, 0x1C0(%0)" : : "r"(q) : "memory");
__asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "lui $2, (0x1000A000 >> 16)\n\t"
            "ori $2, $2, (0x1000A000 & 0xFFFF)\n\t"
            ".LkC7EC8_%=:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, .LkC7EC8_%=\n\t"
            "addi $4, $20, 0x100\n\t"
            "lui $5, (0x80000000 >> 16)\n\t"
            "or $4, $5, $4\n\t"
            "addiu $5, $0, -0x1\n\t"
            "lw $6, 0x30($2)\n\t"
            "bnel $6, $5, .LkC7F00_%=\n\t"
            "sw $4, 0x30($2)\n\t"
            ".LkC7F00_%=:\n\t"
            "lui $4, (0xFFFFFFF3 >> 16)\n\t"
            "ori $4, $4, (0xFFFFFFF3 & 0xFFFF)\n\t"
            "sw $0, 0x20($2)\n\t"
            "and $4, $4, $3\n\t"
            "ori $4, $4, 0x105\n\t"
            "sw $4, 0x0($2)\n\t"
            ".set at\n\t"
            ".set reorder"
            : 
            : "r"(q)
            : "$2", "$3", "$4", "$5", "$6", "memory");

        {
            s32 t = *(u16 *)(p + 6);
            register s32 *d8 asm("$8") = D_00577270;
            n = *(s16 *)(p + 2);
            p += 0x10;
            d8[1] += t;
        }
__asm__ volatile("sq $16, 0x3F0(%0)\n\tsq $17, 0x3E0(%0)\n\tsq $18, 0x3D0(%0)" : : "r"(q) : "memory");
__asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "lw $18, 0x300($20)\n\t"
            "daddu $17, $25, $0\n\t"
            "addiu $12, $0, 0x1000\n\t"
            "lui $10, (0xFFFF0000 >> 16)\n\t"
            "dsrl32 $10, $10, 0\n\t"
            "dsll32 $11, $10, 0\n\t"
            "or $11, $11, $10\n\t"
            "pcpyld $11, $10, $11\n\t"
            "lbu $2, 0x1F7($20)\n\t"
            "srl $2, $2, 4\n\t"
            "addiu $2, $2, 0x2\n\t"
            "sh $2, 0x2C2($20)\n\t"
            "sll $2, $2, 4\n\t"
            "sh $2, 0x2C0($20)\n\t"
            "daddu $13, $0, $0\n\t"
            "lui $2, (0x1000000 >> 16)\n\t"
            "lui $3, (0xFFFFFFFF >> 16)\n\t"
            "ori $3, $3, (0xFFFFFFFF & 0xFFFF)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlh $3, $0, $3\n\t"
            "qmtc2.ni $2, $vf19\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf20\n\t"
            ".set noreorder\n\t"
            ".word 0x4BF3993C\n\t" /* vitof0.xyzw $vf19, $vf19 */
            ".word 0x4BF4A13C\n\t" /* vitof0.xyzw $vf20, $vf20 */
            ".LkC7FAC_%=:\n\t"
            "beqz $19, .LkC8200_%=\n\t"
            "addi $13, $13, 0x1\n\t"
            "andi $13, $13, 0x1\n\t"
            "lq $2, 0x1F0($20)\n\t"
            "sll $3, $13, 11\n\t"
            "add $15, $20, $3\n\t"
            "addi $15, $15, 0x820\n\t"
            "sq $2, -0x10($15)\n\t"
            "daddu $14, $0, $0\n\t"
            ".LkC7FD0_%=:\n\t"
            "daddu $8, $0, $0\n\t"
            "lhu $2, 0x4($24)\n\t"
            "andi $7, $2, 0x8000\n\t"
            "andi $2, $2, 0x7FFF\n\t"
            "dsll $2, $2, 4\n\t"
            "add $2, $2, $17\n\t"
            "lqc2 $vf15, 0x0($2)\n\t"
            "lqc2 $vf16, 0x1A0($20)\n\t"
            "lqc2 $vf17, 0x1B0($20)\n\t"
            "sqc2 $vf15, 0x1A0($20)\n\t"
            "sqc2 $vf16, 0x1B0($20)\n\t"
            "andi $2, $18, 0x10\n\t"
            "beqz $2, .LkC8060_%=\n\t"
            ".word 0x4BF079EC\n\t" /* vsub.xyzw $vf7, $vf15, $vf16 */
            ".word 0x4BF08A2C\n\t" /* vsub.xyzw $vf8, $vf17, $vf16 */
            ".word 0x4BC83AFE\n\t" /* vopmula.xyz ACC, $vf7, $vf8 */
            ".word 0x4BC7426E\n\t" /* vopmsub.xyz $vf9, $vf8, $vf7 */
            ".word 0x4A49497D\n\t" /* vftoi4.z $vf9, $vf9 */
            "qmfc2.ni $6, $vf9\n\t"
            ".set noreorder\n\t"
            "pextuw $2, $0, $6\n\t"
            "sll $2, $2, 0\n\t"
            "lbu $6, 0x1CD($20)\n\t"
            "andi $3, $7, 0x8000\n\t"
            "beqz $3, .LkC8038_%=\n\t"
            "andi $6, $6, 0x1\n\t"
            "daddu $6, $0, $0\n\t"
            ".LkC8038_%=:\n\t"
            "addi $4, $6, 0x1\n\t"
            "beqz $6, .LkC8054_%=\n\t"
            "sb $4, 0x1CD($20)\n\t"
            "bgez $2, .LkC8060_%=\n\t"
            "nop\n\t"
            "b .LkC8060_%=\n\t"
            "ori $7, $7, 0x8000\n\t"
            ".LkC8054_%=:\n\t"
            "blez $2, .LkC8060_%=\n\t"
            "nop\n\t"
            "ori $7, $7, 0x8000\n\t"
            ".LkC8060_%=:\n\t"
            "sh $7, 0x1C8($20)\n\t"
            "daddu $9, $0, $0\n\t"
            ".word 0x4BDB786C\n\t" /* vsub.xyz $vf1, $vf15, $vf27 */
            ".word 0x4B9C09FF\n\t"
            ".word 0x4B9D09FF\n\t"
            ".word 0x4A5B09FF\n\t"
            "lw $3, 0x1C0($20)\n\t"
            "lw $4, 0x1C4($20)\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $2, $vi18\n\t"
            ".set noreorder\n\t"
            "sw $2, 0x1C0($20)\n\t"
            "sw $3, 0x1C4($20)\n\t"
            "andi $5, $2, 0x3F0\n\t"
            "beqz $5, .LkC80B0_%=\n\t"
            "addiu $6, $0, 0x3\n\t"
            "sb $6, 0x1CC($20)\n\t"
            "b .LkC8148_%=\n\t"
            ".LkC80B0_%=:\n\t"
            "lbu $7, 0x1CC($20)\n\t"
            "and $6, $3, $2\n\t"
            "and $6, $4, $6\n\t"
            "andi $3, $6, 0xF000\n\t"
            "or $3, $3, $7\n\t"
            "beqz $3, .LkC80D8_%=\n\t"
            "ori $4, $0, 0x8000\n\t"
            "sh $4, 0x1C8($20)\n\t"
            "dsrl $7, $7, 1\n\t"
            "sb $7, 0x1CC($20)\n\t"
            ".LkC80D8_%=:\n\t"
            "qmfc2.ni $6, $vf21\n\t"
            ".set noreorder\n\t"
            "lw $2, 0x0($24)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlh $2, $0, $2\n\t"
            "qmtc2.ni $2, $vf4\n\t"
            ".set noreorder\n\t"
            "lqc2 $vf9, 0x370($20)\n\t"
            "lqc2 $vf10, 0x350($20)\n\t"
            ".word 0x4BE4213C\n\t" /* vitof0.xyzw $vf4, $vf4 */
            ".word 0x4BEA206A\n\t" /* vmul.xyzw $vf1, $vf4, $vf10 */
            ".word 0x4BE90868\n\t" /* vadd.xyzw $vf1, $vf1, $vf9 */
            ".word 0x4BF4086F\n\t" /* vmini.xyzw $vf1, $vf1, $vf20 */
            ".word 0x4BF3086B\n\t" /* vmax.xyzw $vf1, $vf1, $vf19 */
            ".word 0x4BE1097C\n\t" /* vftoi0.xyzw $vf1, $vf1 */
            "sqc2 $vf1, 0x0($15)\n\t"
            ".word 0x4BCF797D\n\t" /* vftoi4.xyz $vf15, $vf15 */
            "qmfc2.ni $2, $vf15\n\t"
            ".set noreorder\n\t"
            "pand $2, $2, $11\n\t"
            "sq $2, 0x10($15)\n\t"
            "lhu $3, 0x1C8($20)\n\t"
            "sw $3, 0x1C($15)\n\t"
            "andi $3, $3, 0x8000\n\t"
            "bnez $3, .LkC8140_%=\n\t"
            "nop\n\t"
            "lw $2, 0x1E0($20)\n\t"
            "addi $2, $2, 0x1\n\t"
            "sw $2, 0x1E0($20)\n\t"
            ".LkC8140_%=:\n\t"
            "addi $15, $15, 0x20\n\t"
            "addi $14, $14, 0x1\n\t"
            ".LkC8148_%=:\n\t"
            "addi $19, $19, -0x1\n\t"
            "addi $2, $14, -0x8\n\t"
            "addi $24, $24, 0x8\n\t"
            "bgez $2, .LkC8164_%=\n\t"
            "addi $3, $3, 0x1\n\t"
            "bgtz $19, .LkC7FD0_%=\n\t"
            "nop\n\t"
            ".LkC8164_%=:\n\t"
            "beqz $14, .LkC7FAC_%=\n\t"
            "sll $4, $13, 11\n\t"
            "add $4, $20, $4\n\t"
            "addi $4, $4, 0x800\n\t"
            "lui $2, (0x1000A000 >> 16)\n\t"
            "ori $2, $2, (0x1000A000 & 0xFFFF)\n\t"
            ".LkC817C_%=:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, .LkC817C_%=\n\t"
            "lbu $6, 0x17($4)\n\t"
            "srl $6, $6, 4\n\t"
            "multu $6, $14\n\t"
            "sw $14, 0x10($4)\n\t"
            "lw $7, 0x1D4($20)\n\t"
            "sw $7, 0x1F4($20)\n\t"
            "sq $0, 0x0($4)\n\t"
            "addiu $7, $0, 0x70\n\t"
            "sb $7, 0x3($4)\n\t"
            "mflo $6\n\t"
            "addi $6, $6, 0x1\n\t"
            "sh $6, 0x0($4)\n\t"
            "lui $5, (0x80000000 >> 16)\n\t"
            "or $4, $5, $4\n\t"
            "addiu $5, $0, -0x1\n\t"
            "lw $6, 0x30($2)\n\t"
            "bnel $6, $5, .LkC81E0_%=\n\t"
            "sw $4, 0x30($2)\n\t"
            ".LkC81E0_%=:\n\t"
            "lui $4, (0xFFFFFFF3 >> 16)\n\t"
            "ori $4, $4, (0xFFFFFFF3 & 0xFFFF)\n\t"
            "sw $0, 0x20($2)\n\t"
            "and $4, $4, $3\n\t"
            "ori $4, $4, 0x105\n\t"
            "sw $4, 0x0($2)\n\t"
            "b .LkC7FAC_%=\n\t"
            "nop\n\t"
            ".LkC8200_%=:\n\t"
            ".set at\n\t"
            ".set reorder"
            : "+r"(n), "+r"(p)
            : "r"(q), "r"(x), "r"(y)
            : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$17", "$18", "hi", "lo", "memory");

        {
            register u8 *e8 asm("$8") = D_00405640;
__asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "lui $2, (0x1000A000 >> 16)\n\t"
            "ori $2, $2, (0x1000A000 & 0xFFFF)\n\t"
            ".LkC8210_%=:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, .LkC8210_%=\n\t"
            "addiu $5, $0, -0x1\n\t"
            "lw $6, 0x30($2)\n\t"
            "bnel $6, $5, .LkC823C_%=\n\t"
            "sw $8, 0x30($2)\n\t"
            ".LkC823C_%=:\n\t"
            "lui $4, (0xFFFFFFF3 >> 16)\n\t"
            "ori $4, $4, (0xFFFFFFF3 & 0xFFFF)\n\t"
            "sw $0, 0x20($2)\n\t"
            "and $4, $4, $3\n\t"
            "ori $4, $4, 0x105\n\t"
            "sw $4, 0x0($2)\n\t"
            "nop\n\t"
            ".set at\n\t"
            ".set reorder"
            : 
            : "r"(e8)
            : "$2", "$3", "$4", "$5", "$6", "memory");

        }
__asm__ volatile("lq $18, 0x3D0(%0)\n\tlq $17, 0x3E0(%0)\n\tlq $16, 0x3F0(%0)" : : "r"(q) : "memory");
        goto done;
    case 0x20:
        {
            register s32 n9 asm("$9") = *(s16 *)(p + 2);
            if (n9 == 0) {
                p += 0x20;
                goto loop;
            }
            *(u64 *)(w + 0x1F0) = 0x6025C00000008001ULL;
            {
                register u64 k8 asm("$8");
                k8 = 0x414141;
                *(u64 *)(w + 0x1F8) = k8;
            }
__asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "lui $2, (0x1000A000 >> 16)\n\t"
            "ori $2, $2, (0x1000A000 & 0xFFFF)\n\t"
            ".LkC82A0_%=:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, .LkC82A0_%=\n\t"
            "addi $4, $20, 0x100\n\t"
            "lui $5, (0x80000000 >> 16)\n\t"
            "or $4, $5, $4\n\t"
            "addiu $5, $0, -0x1\n\t"
            "lw $6, 0x30($2)\n\t"
            "bnel $6, $5, .LkC82D8_%=\n\t"
            "sw $4, 0x30($2)\n\t"
            ".LkC82D8_%=:\n\t"
            "lui $4, (0xFFFFFFF3 >> 16)\n\t"
            "ori $4, $4, (0xFFFFFFF3 & 0xFFFF)\n\t"
            "sw $0, 0x20($2)\n\t"
            "and $4, $4, $3\n\t"
            "ori $4, $4, 0x105\n\t"
            "sw $4, 0x0($2)\n\t"
            ".set at\n\t"
            ".set reorder"
            : 
            : "r"(q)
            : "$2", "$3", "$4", "$5", "$6", "memory");

            {
                register s32 *d8 asm("$8") = D_00577270;
                n = n9;
                p += 0x20;
                d8[1] += n;
            }
        }
__asm__ volatile("sq $16, 0x3F0(%0)\n\tsq $17, 0x3E0(%0)\n\tsq $18, 0x3D0(%0)" : : "r"(q) : "memory");
__asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "lw $18, 0x300($20)\n\t"
            "daddu $17, $25, $0\n\t"
            "addiu $12, $0, 0x1000\n\t"
            "lui $10, (0xFFFF0000 >> 16)\n\t"
            "dsrl32 $10, $10, 0\n\t"
            "dsll32 $11, $10, 0\n\t"
            "or $11, $11, $10\n\t"
            "pcpyld $11, $10, $11\n\t"
            "lbu $2, 0x1F7($20)\n\t"
            "srl $2, $2, 4\n\t"
            "addiu $2, $2, 0x2\n\t"
            "sh $2, 0x2C2($20)\n\t"
            "sll $2, $2, 4\n\t"
            "sh $2, 0x2C0($20)\n\t"
            "daddu $13, $0, $0\n\t"
            "lui $2, (0x1000000 >> 16)\n\t"
            "lui $3, (0xFFFFFFFF >> 16)\n\t"
            "ori $3, $3, (0xFFFFFFFF & 0xFFFF)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlh $3, $0, $3\n\t"
            "qmtc2.ni $2, $vf19\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf20\n\t"
            ".set noreorder\n\t"
            ".word 0x4BF3993C\n\t" /* vitof0.xyzw $vf19, $vf19 */
            ".word 0x4BF4A13C\n\t" /* vitof0.xyzw $vf20, $vf20 */
            ".LkC8380_%=:\n\t"
            "beqz $19, .LkC8618_%=\n\t"
            "addi $13, $13, 0x1\n\t"
            "andi $13, $13, 0x1\n\t"
            "lq $2, 0x1F0($20)\n\t"
            "sll $3, $13, 11\n\t"
            "add $15, $20, $3\n\t"
            "addi $15, $15, 0x820\n\t"
            "sq $2, -0x10($15)\n\t"
            "daddu $14, $0, $0\n\t"
            ".LkC83A4_%=:\n\t"
            "daddu $8, $0, $0\n\t"
            "lhu $2, 0xC($24)\n\t"
            "lhu $3, 0xE($24)\n\t"
            "lhu $4, 0x10($24)\n\t"
            "dsll $2, $2, 4\n\t"
            "dsll $3, $3, 4\n\t"
            "dsll $4, $4, 4\n\t"
            "add $2, $2, $17\n\t"
            "add $3, $3, $17\n\t"
            "add $4, $4, $17\n\t"
            "lqc2 $vf15, 0x0($2)\n\t"
            "lqc2 $vf16, 0x0($3)\n\t"
            "lqc2 $vf17, 0x0($4)\n\t"
            "andi $2, $18, 0x10\n\t"
            "beqz $2, .LkC840C_%=\n\t"
            "nop\n\t"
            ".word 0x4BF079EC\n\t" /* vsub.xyzw $vf7, $vf15, $vf16 */
            ".word 0x4BF08A2C\n\t" /* vsub.xyzw $vf8, $vf17, $vf16 */
            ".word 0x4BC83AFE\n\t" /* vopmula.xyz ACC, $vf7, $vf8 */
            ".word 0x4BC7426E\n\t" /* vopmsub.xyz $vf9, $vf8, $vf7 */
            ".word 0x4A49497D\n\t" /* vftoi4.z $vf9, $vf9 */
            "qmfc2.ni $6, $vf9\n\t"
            ".set noreorder\n\t"
            "pextuw $2, $0, $6\n\t"
            "sll $2, $2, 0\n\t"
            "bgez $2, .LkC855C_%=\n\t"
            "nop\n\t"
            ".LkC840C_%=:\n\t"
            "daddu $9, $0, $0\n\t"
            ".word 0x4BDB786C\n\t" /* vsub.xyz $vf1, $vf15, $vf27 */
            ".word 0x4BDB80AC\n\t" /* vsub.xyz $vf2, $vf16, $vf27 */
            ".word 0x4BDB88EC\n\t" /* vsub.xyz $vf3, $vf17, $vf27 */
            "vnop\n\t"
            ".word 0x4BC2096B\n\t" /* vmax.xyz $vf5, $vf1, $vf2 */
            ".word 0x4BC3296B\n\t" /* vmax.xyz $vf5, $vf5, $vf3 */
            ".word 0x4BC209AF\n\t" /* vmini.xyz $vf6, $vf1, $vf2 */
            ".word 0x4BC331AF\n\t" /* vmini.xyz $vf6, $vf6, $vf3 */
            ".word 0x4B9C29FF\n\t"
            ".word 0x4B9C31FF\n\t"
            ".word 0x4B9D29FF\n\t"
            ".word 0x4B9D31FF\n\t"
            "lui $2, (0x28514A >> 16)\n\t"
            "ori $2, $2, (0x28514A & 0xFFFF)\n\t"
            "addiu $3, $0, 0x810\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            ".word 0x4A5B29FF\n\t"
            ".word 0x4A5B31FF\n\t"
            "and $4, $4, $2\n\t"
            "bnez $4, .LkC855C_%=\n\t"
            "nop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            "and $4, $4, $3\n\t"
            "bnez $4, .LkC855C_%=\n\t"
            "nop\n\t"
            "qmfc2.ni $6, $vf21\n\t"
            ".set noreorder\n\t"
            "lw $2, 0x0($24)\n\t"
            "lw $3, 0x4($24)\n\t"
            "lw $4, 0x8($24)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlb $4, $0, $4\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlh $3, $0, $3\n\t"
            "pextlh $4, $0, $4\n\t"
            "qmtc2.ni $2, $vf4\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf5\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $4, $vf6\n\t"
            ".set noreorder\n\t"
            "lqc2 $vf9, 0x370($20)\n\t"
            "lqc2 $vf10, 0x350($20)\n\t"
            ".word 0x4BE4213C\n\t" /* vitof0.xyzw $vf4, $vf4 */
            ".word 0x4BE5293C\n\t" /* vitof0.xyzw $vf5, $vf5 */
            ".word 0x4BE6313C\n\t" /* vitof0.xyzw $vf6, $vf6 */
            ".word 0x4BEA206A\n\t" /* vmul.xyzw $vf1, $vf4, $vf10 */
            ".word 0x4BEA28AA\n\t" /* vmul.xyzw $vf2, $vf5, $vf10 */
            ".word 0x4BEA30EA\n\t" /* vmul.xyzw $vf3, $vf6, $vf10 */
            ".word 0x4BE90868\n\t" /* vadd.xyzw $vf1, $vf1, $vf9 */
            ".word 0x4BE910A8\n\t" /* vadd.xyzw $vf2, $vf2, $vf9 */
            ".word 0x4BE918E8\n\t" /* vadd.xyzw $vf3, $vf3, $vf9 */
            ".word 0x4BF4086F\n\t" /* vmini.xyzw $vf1, $vf1, $vf20 */
            ".word 0x4BF410AF\n\t" /* vmini.xyzw $vf2, $vf2, $vf20 */
            ".word 0x4BF418EF\n\t" /* vmini.xyzw $vf3, $vf3, $vf20 */
            ".word 0x4BF3086B\n\t" /* vmax.xyzw $vf1, $vf1, $vf19 */
            ".word 0x4BF310AB\n\t" /* vmax.xyzw $vf2, $vf2, $vf19 */
            ".word 0x4BF318EB\n\t" /* vmax.xyzw $vf3, $vf3, $vf19 */
            ".word 0x4BE1097C\n\t" /* vftoi0.xyzw $vf1, $vf1 */
            ".word 0x4BE2117C\n\t" /* vftoi0.xyzw $vf2, $vf2 */
            ".word 0x4BE3197C\n\t" /* vftoi0.xyzw $vf3, $vf3 */
            "sqc2 $vf1, 0x0($15)\n\t"
            "sqc2 $vf2, 0x20($15)\n\t"
            "sqc2 $vf3, 0x40($15)\n\t"
            ".word 0x4BCF797D\n\t" /* vftoi4.xyz $vf15, $vf15 */
            ".word 0x4BD0817D\n\t" /* vftoi4.xyz $vf16, $vf16 */
            ".word 0x4BD1897D\n\t" /* vftoi4.xyz $vf17, $vf17 */
            "qmfc2.ni $2, $vf15\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $3, $vf16\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $4, $vf17\n\t"
            ".set noreorder\n\t"
            "pand $2, $2, $11\n\t"
            "pand $3, $3, $11\n\t"
            "pand $4, $4, $11\n\t"
            "sq $2, 0x10($15)\n\t"
            "sq $3, 0x30($15)\n\t"
            "sq $4, 0x50($15)\n\t"
            "addi $15, $15, 0x90\n\t"
            "addi $14, $14, 0x1\n\t"
            ".LkC855C_%=:\n\t"
            "addi $19, $19, -0x1\n\t"
            "addi $2, $14, -0x8\n\t"
            "addi $24, $24, 0x20\n\t"
            "bgez $2, .LkC8578_%=\n\t"
            "addi $3, $3, 0x1\n\t"
            "bgtz $19, .LkC83A4_%=\n\t"
            "nop\n\t"
            ".LkC8578_%=:\n\t"
            "lw $2, 0x1E0($20)\n\t"
            "add $2, $2, $14\n\t"
            "sw $2, 0x1E0($20)\n\t"
            "beqz $14, .LkC8380_%=\n\t"
            "sll $4, $13, 11\n\t"
            "add $4, $20, $4\n\t"
            "addi $4, $4, 0x800\n\t"
            "lui $2, (0x1000A000 >> 16)\n\t"
            "ori $2, $2, (0x1000A000 & 0xFFFF)\n\t"
            ".LkC859C_%=:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, .LkC859C_%=\n\t"
            "lbu $6, 0x17($4)\n\t"
            "srl $6, $6, 4\n\t"
            "multu $6, $14\n\t"
            "sb $14, 0x10($4)\n\t"
            "sq $0, 0x0($4)\n\t"
            "addiu $7, $0, 0x70\n\t"
            "sb $7, 0x3($4)\n\t"
            "mflo $6\n\t"
            "addi $6, $6, 0x1\n\t"
            "sh $6, 0x0($4)\n\t"
            "lui $5, (0x80000000 >> 16)\n\t"
            "or $4, $5, $4\n\t"
            "addiu $5, $0, -0x1\n\t"
            "lw $6, 0x30($2)\n\t"
            "bnel $6, $5, .LkC85F8_%=\n\t"
            "sw $4, 0x30($2)\n\t"
            ".LkC85F8_%=:\n\t"
            "lui $4, (0xFFFFFFF3 >> 16)\n\t"
            "ori $4, $4, (0xFFFFFFF3 & 0xFFFF)\n\t"
            "sw $0, 0x20($2)\n\t"
            "and $4, $4, $3\n\t"
            "ori $4, $4, 0x105\n\t"
            "sw $4, 0x0($2)\n\t"
            "b .LkC8380_%=\n\t"
            "nop\n\t"
            ".LkC8618_%=:\n\t"
            ".set at\n\t"
            ".set reorder"
            : "+r"(n), "+r"(p)
            : "r"(q), "r"(x), "r"(y)
            : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$17", "$18", "hi", "lo", "$16", "memory");
__asm__ volatile("lq $18, 0x3D0(%0)\n\tlq $17, 0x3E0(%0)\n\tlq $16, 0x3F0(%0)" : : "r"(q) : "memory");

        goto loop;
    case 0x22:
        n = *(s16 *)(p + 2);
        if (n == 0) {
            p += 0x20;
            goto loop;
        }
        *(s32 *)(w + 0x120) = *(s32 *)(p + 8) + *(u16 *)(nb + 0xC);
        *(u64 *)(w + 0x1F0) = 0x902DC00000008001ULL;
        *(u64 *)(w + 0x1F8) = 0x412412412ULL;
        *(s32 *)(w + 0x124) = *(s32 *)(p + 0xC) + (*(u16 *)(nb + 0xE) << 5);
        {
            register u8 *tbl asm("$9");
            register s32 x10 asm("$7");
            register s32 x14 asm("$6");
            tbl = D_00404B80;
            x10 = *(s32 *)(nb + 0x10);
            x14 = *(s32 *)(nb + 0x14);
__asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "sq $0, 0x360($20)\n\t"
            "ld $2, 0x120($20)\n\t"
            "dsra $2, $2, 24\n\t"
            "andi $3, $2, 0x3C\n\t"
            "dsra $2, $2, 4\n\t"
            "andi $4, $2, 0x3C\n\t"
            "add $3, $3, $9\n\t"
            "add $4, $4, $9\n\t"
            "lw $3, 0x0($3)\n\t"
            "lw $4, 0x0($4)\n\t"
            "dsll $5, $3, 16\n\t"
            "bnez $5, .LkC86D4_%=\n\t"
            "div $0, $7, $5\n\t"
            "break 0, 7\n\t"
            ".LkC86D4_%=:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $5, $1, .LkC86EC_%=\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $7, $1, .LkC86EC_%=\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            ".LkC86EC_%=:\n\t"
            "mflo $7\n\t"
            "mfhi $5\n\t"
            "dsra $5, $5, 4\n\t"
            "bnez $3, .LkC8704_%=\n\t"
            "div $0, $5, $3\n\t"
            "break 0, 7\n\t"
            ".LkC8704_%=:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $3, $1, .LkC871C_%=\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $5, $1, .LkC871C_%=\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            ".LkC871C_%=:\n\t"
            "mflo $5\n\t"
            "mflo $5\n\t"
            "sw $5, 0x360($20)\n\t"
            "dsll $5, $4, 16\n\t"
            "bnez $5, .LkC8738_%=\n\t"
            "div $0, $6, $5\n\t"
            "break 0, 7\n\t"
            ".LkC8738_%=:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $5, $1, .LkC8750_%=\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $6, $1, .LkC8750_%=\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            ".LkC8750_%=:\n\t"
            "mflo $6\n\t"
            "mfhi $5\n\t"
            "dsra $5, $5, 4\n\t"
            "bnez $4, .LkC8768_%=\n\t"
            "div $0, $5, $4\n\t"
            "break 0, 7\n\t"
            ".LkC8768_%=:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $4, $1, .LkC8780_%=\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $5, $1, .LkC8780_%=\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            ".LkC8780_%=:\n\t"
            "mflo $5\n\t"
            "mflo $5\n\t"
            "sw $5, 0x364($20)\n\t"
            ".set at\n\t"
            ".set reorder"
            : "+r"(x14), "+r"(x10)
            : "r"(tbl), "r"(q)
            : "$2", "$3", "$4", "$5", "hi", "lo", "memory");

        }
        {
            register s32 k8 asm("$8");
            k8 = 0x70000006;
            *(u64 *)(w + 0x100) = k8;
        }
        *(u64 *)(w + 0x110) = 0x5000000000008001ULL;
        *(u64 *)(w + 0x150) = *(u64 *)(p + 0x18);
        {
            u64 v = *(u64 *)(p + 0x10);
            if (v == 0) v = *(u64 *)(w + 0x120);
            *(u64 *)(w + 0x160) = v;
        }
        {
            register u64 k6 asm("$8");
            k6 = 6;
            *(u64 *)(w + 0x168) = k6;
        }
__asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "lui $2, (0x1000A000 >> 16)\n\t"
            "ori $2, $2, (0x1000A000 & 0xFFFF)\n\t"
            ".LkC87D0_%=:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, .LkC87D0_%=\n\t"
            "addi $4, $20, 0x100\n\t"
            "lui $5, (0x80000000 >> 16)\n\t"
            "or $4, $5, $4\n\t"
            "addiu $5, $0, -0x1\n\t"
            "lw $6, 0x30($2)\n\t"
            "bnel $6, $5, .LkC8808_%=\n\t"
            "sw $4, 0x30($2)\n\t"
            ".LkC8808_%=:\n\t"
            "lui $4, (0xFFFFFFF3 >> 16)\n\t"
            "ori $4, $4, (0xFFFFFFF3 & 0xFFFF)\n\t"
            "sw $0, 0x20($2)\n\t"
            "and $4, $4, $3\n\t"
            "ori $4, $4, 0x105\n\t"
            "sw $4, 0x0($2)\n\t"
            ".set at\n\t"
            ".set reorder"
            : 
            : "r"(q)
            : "$2", "$3", "$4", "$5", "$6", "memory");

        {
            register s32 *d8 asm("$8") = D_00577270;
            p += 0x20;
            d8[1] += n;
        }
__asm__ volatile("sq $16, 0x3F0(%0)\n\tsq $17, 0x3E0(%0)\n\tsq $18, 0x3D0(%0)" : : "r"(q) : "memory");
__asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "lw $18, 0x300($20)\n\t"
            "daddu $17, $25, $0\n\t"
            "addiu $12, $0, 0x1000\n\t"
            "lui $10, (0xFFFF0000 >> 16)\n\t"
            "dsrl32 $10, $10, 0\n\t"
            "dsll32 $11, $10, 0\n\t"
            "or $11, $11, $10\n\t"
            "pcpyld $11, $10, $11\n\t"
            "lbu $2, 0x1F7($20)\n\t"
            "srl $2, $2, 4\n\t"
            "addiu $2, $2, 0x2\n\t"
            "sh $2, 0x2C2($20)\n\t"
            "sll $2, $2, 4\n\t"
            "sh $2, 0x2C0($20)\n\t"
            "daddu $13, $0, $0\n\t"
            "lui $2, (0x1000000 >> 16)\n\t"
            "lui $3, (0xFFFFFFFF >> 16)\n\t"
            "ori $3, $3, (0xFFFFFFFF & 0xFFFF)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlh $3, $0, $3\n\t"
            "qmtc2.ni $2, $vf19\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf20\n\t"
            ".set noreorder\n\t"
            ".word 0x4BF3993C\n\t" /* vitof0.xyzw $vf19, $vf19 */
            ".word 0x4BF4A13C\n\t" /* vitof0.xyzw $vf20, $vf20 */
            ".LkC88AC_%=:\n\t"
            "beqz $19, .LkC8BCC_%=\n\t"
            "addi $13, $13, 0x1\n\t"
            "andi $13, $13, 0x1\n\t"
            "lq $2, 0x1F0($20)\n\t"
            "sll $3, $13, 11\n\t"
            "add $15, $20, $3\n\t"
            "addi $15, $15, 0x820\n\t"
            "sq $2, -0x10($15)\n\t"
            "daddu $14, $0, $0\n\t"
            ".LkC88D0_%=:\n\t"
            "daddu $8, $0, $0\n\t"
            "lhu $2, 0xC($24)\n\t"
            "lhu $3, 0xE($24)\n\t"
            "lhu $4, 0x10($24)\n\t"
            "dsll $2, $2, 4\n\t"
            "dsll $3, $3, 4\n\t"
            "dsll $4, $4, 4\n\t"
            "add $2, $2, $17\n\t"
            "add $3, $3, $17\n\t"
            "add $4, $4, $17\n\t"
            "lqc2 $vf15, 0x0($2)\n\t"
            "lqc2 $vf16, 0x0($3)\n\t"
            "lqc2 $vf17, 0x0($4)\n\t"
            "andi $2, $18, 0x10\n\t"
            "beqz $2, .LkC8938_%=\n\t"
            "nop\n\t"
            ".word 0x4BF079EC\n\t" /* vsub.xyzw $vf7, $vf15, $vf16 */
            ".word 0x4BF08A2C\n\t" /* vsub.xyzw $vf8, $vf17, $vf16 */
            ".word 0x4BC83AFE\n\t" /* vopmula.xyz ACC, $vf7, $vf8 */
            ".word 0x4BC7426E\n\t" /* vopmsub.xyz $vf9, $vf8, $vf7 */
            ".word 0x4A49497D\n\t" /* vftoi4.z $vf9, $vf9 */
            "qmfc2.ni $6, $vf9\n\t"
            ".set noreorder\n\t"
            "pextuw $2, $0, $6\n\t"
            "sll $2, $2, 0\n\t"
            "bgez $2, .LkC8B10_%=\n\t"
            "nop\n\t"
            ".LkC8938_%=:\n\t"
            "daddu $9, $0, $0\n\t"
            ".word 0x4BDB786C\n\t" /* vsub.xyz $vf1, $vf15, $vf27 */
            ".word 0x4BDB80AC\n\t" /* vsub.xyz $vf2, $vf16, $vf27 */
            ".word 0x4BDB88EC\n\t" /* vsub.xyz $vf3, $vf17, $vf27 */
            "vnop\n\t"
            ".word 0x4BC2096B\n\t" /* vmax.xyz $vf5, $vf1, $vf2 */
            ".word 0x4BC3296B\n\t" /* vmax.xyz $vf5, $vf5, $vf3 */
            ".word 0x4BC209AF\n\t" /* vmini.xyz $vf6, $vf1, $vf2 */
            ".word 0x4BC331AF\n\t" /* vmini.xyz $vf6, $vf6, $vf3 */
            ".word 0x4B9C29FF\n\t"
            ".word 0x4B9C31FF\n\t"
            ".word 0x4B9D29FF\n\t"
            ".word 0x4B9D31FF\n\t"
            "lui $2, (0x28514A >> 16)\n\t"
            "ori $2, $2, (0x28514A & 0xFFFF)\n\t"
            "addiu $3, $0, 0x810\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            ".word 0x4A5B29FF\n\t"
            ".word 0x4A5B31FF\n\t"
            "and $4, $4, $2\n\t"
            "bnez $4, .LkC8B10_%=\n\t"
            "nop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            "and $4, $4, $3\n\t"
            "bnez $4, .LkC8B10_%=\n\t"
            "nop\n\t"
            "qmfc2.ni $6, $vf21\n\t"
            ".set noreorder\n\t"
            "lw $2, 0x0($24)\n\t"
            "lw $3, 0x4($24)\n\t"
            "lw $4, 0x8($24)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlb $4, $0, $4\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlh $3, $0, $3\n\t"
            "pextlh $4, $0, $4\n\t"
            "qmtc2.ni $2, $vf4\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf5\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $4, $vf6\n\t"
            ".set noreorder\n\t"
            "lqc2 $vf9, 0x370($20)\n\t"
            "lqc2 $vf10, 0x350($20)\n\t"
            ".word 0x4BE4213C\n\t" /* vitof0.xyzw $vf4, $vf4 */
            ".word 0x4BE5293C\n\t" /* vitof0.xyzw $vf5, $vf5 */
            ".word 0x4BE6313C\n\t" /* vitof0.xyzw $vf6, $vf6 */
            ".word 0x4BEA206A\n\t" /* vmul.xyzw $vf1, $vf4, $vf10 */
            ".word 0x4BEA28AA\n\t" /* vmul.xyzw $vf2, $vf5, $vf10 */
            ".word 0x4BEA30EA\n\t" /* vmul.xyzw $vf3, $vf6, $vf10 */
            ".word 0x4BE90868\n\t" /* vadd.xyzw $vf1, $vf1, $vf9 */
            ".word 0x4BE910A8\n\t" /* vadd.xyzw $vf2, $vf2, $vf9 */
            ".word 0x4BE918E8\n\t" /* vadd.xyzw $vf3, $vf3, $vf9 */
            ".word 0x4BF4086F\n\t" /* vmini.xyzw $vf1, $vf1, $vf20 */
            ".word 0x4BF410AF\n\t" /* vmini.xyzw $vf2, $vf2, $vf20 */
            ".word 0x4BF418EF\n\t" /* vmini.xyzw $vf3, $vf3, $vf20 */
            ".word 0x4BF3086B\n\t" /* vmax.xyzw $vf1, $vf1, $vf19 */
            ".word 0x4BF310AB\n\t" /* vmax.xyzw $vf2, $vf2, $vf19 */
            ".word 0x4BF318EB\n\t" /* vmax.xyzw $vf3, $vf3, $vf19 */
            ".word 0x4BE1097C\n\t" /* vftoi0.xyzw $vf1, $vf1 */
            ".word 0x4BE2117C\n\t" /* vftoi0.xyzw $vf2, $vf2 */
            ".word 0x4BE3197C\n\t" /* vftoi0.xyzw $vf3, $vf3 */
            "sqc2 $vf1, 0x10($15)\n\t"
            "sqc2 $vf2, 0x40($15)\n\t"
            "sqc2 $vf3, 0x70($15)\n\t"
            "lq $6, 0x360($20)\n\t"
            "lw $2, 0x14($24)\n\t"
            "lw $3, 0x18($24)\n\t"
            "lw $4, 0x1C($24)\n\t"
            "and $2, $2, $10\n\t"
            "and $3, $3, $10\n\t"
            "and $4, $4, $10\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlh $3, $0, $3\n\t"
            "pextlh $4, $0, $4\n\t"
            "psllw $2, $2, 16\n\t"
            "psllw $3, $3, 16\n\t"
            "psllw $4, $4, 16\n\t"
            "psraw $2, $2, 16\n\t"
            "psraw $3, $3, 16\n\t"
            "psraw $4, $4, 16\n\t"
            "pcpyld $2, $12, $2\n\t"
            "pcpyld $3, $12, $3\n\t"
            "pcpyld $4, $12, $4\n\t"
            "paddw $2, $2, $6\n\t"
            "paddw $3, $3, $6\n\t"
            "paddw $4, $4, $6\n\t"
            "qmtc2.ni $2, $vf1\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf2\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $4, $vf3\n\t"
            ".set noreorder\n\t"
            ".word 0x4BC1093E\n\t" /* vitof12.xyz $vf1, $vf1 */
            ".word 0x4BC2113E\n\t" /* vitof12.xyz $vf2, $vf2 */
            ".word 0x4BC3193E\n\t" /* vitof12.xyz $vf3, $vf3 */
            ".word 0x4BCF091B\n\t" /* vmulw.xyz $vf4, $vf1, $vf15w */
            ".word 0x4BD0115B\n\t" /* vmulw.xyz $vf5, $vf2, $vf16w */
            ".word 0x4BD1199B\n\t" /* vmulw.xyz $vf6, $vf3, $vf17w */
            "sqc2 $vf4, 0x0($15)\n\t"
            "sqc2 $vf5, 0x30($15)\n\t"
            "sqc2 $vf6, 0x60($15)\n\t"
            ".word 0x4BCF797D\n\t" /* vftoi4.xyz $vf15, $vf15 */
            ".word 0x4BD0817D\n\t" /* vftoi4.xyz $vf16, $vf16 */
            ".word 0x4BD1897D\n\t" /* vftoi4.xyz $vf17, $vf17 */
            "qmfc2.ni $2, $vf15\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $3, $vf16\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $4, $vf17\n\t"
            ".set noreorder\n\t"
            "pand $2, $2, $11\n\t"
            "pand $3, $3, $11\n\t"
            "pand $4, $4, $11\n\t"
            "sq $2, 0x20($15)\n\t"
            "sq $3, 0x50($15)\n\t"
            "sq $4, 0x80($15)\n\t"
            "addi $15, $15, 0x90\n\t"
            "addi $14, $14, 0x1\n\t"
            ".LkC8B10_%=:\n\t"
            "addi $19, $19, -0x1\n\t"
            "addi $2, $14, -0x8\n\t"
            "addi $24, $24, 0x20\n\t"
            "bgez $2, .LkC8B2C_%=\n\t"
            "addi $3, $3, 0x1\n\t"
            "bgtz $19, .LkC88D0_%=\n\t"
            "nop\n\t"
            ".LkC8B2C_%=:\n\t"
            "lw $2, 0x1E0($20)\n\t"
            "add $2, $2, $14\n\t"
            "sw $2, 0x1E0($20)\n\t"
            "beqz $14, .LkC88AC_%=\n\t"
            "sll $4, $13, 11\n\t"
            "add $4, $20, $4\n\t"
            "addi $4, $4, 0x800\n\t"
            "lui $2, (0x1000A000 >> 16)\n\t"
            "ori $2, $2, (0x1000A000 & 0xFFFF)\n\t"
            ".LkC8B50_%=:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, .LkC8B50_%=\n\t"
            "lbu $6, 0x17($4)\n\t"
            "srl $6, $6, 4\n\t"
            "multu $6, $14\n\t"
            "sb $14, 0x10($4)\n\t"
            "sq $0, 0x0($4)\n\t"
            "addiu $7, $0, 0x70\n\t"
            "sb $7, 0x3($4)\n\t"
            "mflo $6\n\t"
            "addi $6, $6, 0x1\n\t"
            "sh $6, 0x0($4)\n\t"
            "lui $5, (0x80000000 >> 16)\n\t"
            "or $4, $5, $4\n\t"
            "addiu $5, $0, -0x1\n\t"
            "lw $6, 0x30($2)\n\t"
            "bnel $6, $5, .LkC8BAC_%=\n\t"
            "sw $4, 0x30($2)\n\t"
            ".LkC8BAC_%=:\n\t"
            "lui $4, (0xFFFFFFF3 >> 16)\n\t"
            "ori $4, $4, (0xFFFFFFF3 & 0xFFFF)\n\t"
            "sw $0, 0x20($2)\n\t"
            "and $4, $4, $3\n\t"
            "ori $4, $4, 0x105\n\t"
            "sw $4, 0x0($2)\n\t"
            "b .LkC88AC_%=\n\t"
            "nop\n\t"
            ".LkC8BCC_%=:\n\t"
            ".set at\n\t"
            ".set reorder"
            : "+r"(n), "+r"(p)
            : "r"(q), "r"(x), "r"(y)
            : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$17", "$18", "hi", "lo", "$16", "memory");
__asm__ volatile("lq $18, 0x3D0(%0)\n\tlq $17, 0x3E0(%0)\n\tlq $16, 0x3F0(%0)" : : "r"(q) : "memory");

        goto loop;
    alt1:
__asm__ volatile("sq $16, 0x3F0(%0)\n\tsq $17, 0x3E0(%0)\n\tsq $18, 0x3D0(%0)" : : "r"(q) : "memory");
__asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "lw $18, 0x300($20)\n\t"
            "daddu $17, $25, $0\n\t"
            "addiu $12, $0, 0x1000\n\t"
            "lui $10, (0xFFFF0000 >> 16)\n\t"
            "dsrl32 $10, $10, 0\n\t"
            "dsll32 $11, $10, 0\n\t"
            "or $11, $11, $10\n\t"
            "pcpyld $11, $10, $11\n\t"
            "lbu $2, 0x1F7($20)\n\t"
            "srl $2, $2, 4\n\t"
            "addiu $2, $2, 0x2\n\t"
            "sh $2, 0x2C2($20)\n\t"
            "sll $2, $2, 4\n\t"
            "sh $2, 0x2C0($20)\n\t"
            "daddu $13, $0, $0\n\t"
            "lui $2, (0x1000000 >> 16)\n\t"
            "lui $3, (0xFFFFFFFF >> 16)\n\t"
            "ori $3, $3, (0xFFFFFFFF & 0xFFFF)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlh $3, $0, $3\n\t"
            "qmtc2.ni $2, $vf19\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf20\n\t"
            ".set noreorder\n\t"
            ".word 0x4BF3993C\n\t" /* vitof0.xyzw $vf19, $vf19 */
            ".word 0x4BF4A13C\n\t" /* vitof0.xyzw $vf20, $vf20 */
            ".LkC8C54_%=:\n\t"
            "beqz $19, .LkC8F24_%=\n\t"
            "addi $13, $13, 0x1\n\t"
            "andi $13, $13, 0x1\n\t"
            "lq $2, 0x1F0($20)\n\t"
            "sll $3, $13, 11\n\t"
            "add $15, $20, $3\n\t"
            "addi $15, $15, 0x820\n\t"
            "sq $2, -0x10($15)\n\t"
            "daddu $14, $0, $0\n\t"
            ".LkC8C78_%=:\n\t"
            "daddu $8, $0, $0\n\t"
            "lhu $2, 0xC($24)\n\t"
            "lhu $3, 0xE($24)\n\t"
            "lhu $4, 0x10($24)\n\t"
            "dsll $2, $2, 4\n\t"
            "dsll $3, $3, 4\n\t"
            "dsll $4, $4, 4\n\t"
            "add $2, $2, $17\n\t"
            "add $3, $3, $17\n\t"
            "add $4, $4, $17\n\t"
            "lqc2 $vf15, 0x0($2)\n\t"
            "lqc2 $vf16, 0x0($3)\n\t"
            "lqc2 $vf17, 0x0($4)\n\t"
            "andi $2, $18, 0x10\n\t"
            "beqz $2, .LkC8CE0_%=\n\t"
            "nop\n\t"
            ".word 0x4BF079EC\n\t" /* vsub.xyzw $vf7, $vf15, $vf16 */
            ".word 0x4BF08A2C\n\t" /* vsub.xyzw $vf8, $vf17, $vf16 */
            ".word 0x4BC83AFE\n\t" /* vopmula.xyz ACC, $vf7, $vf8 */
            ".word 0x4BC7426E\n\t" /* vopmsub.xyz $vf9, $vf8, $vf7 */
            ".word 0x4A49497D\n\t" /* vftoi4.z $vf9, $vf9 */
            "qmfc2.ni $6, $vf9\n\t"
            ".set noreorder\n\t"
            "pextuw $2, $0, $6\n\t"
            "sll $2, $2, 0\n\t"
            "bgez $2, .LkC8E68_%=\n\t"
            "nop\n\t"
            ".LkC8CE0_%=:\n\t"
            "daddu $9, $0, $0\n\t"
            ".word 0x4BDB786C\n\t" /* vsub.xyz $vf1, $vf15, $vf27 */
            ".word 0x4BDB80AC\n\t" /* vsub.xyz $vf2, $vf16, $vf27 */
            ".word 0x4BDB88EC\n\t" /* vsub.xyz $vf3, $vf17, $vf27 */
            "vnop\n\t"
            ".word 0x4BC2096B\n\t" /* vmax.xyz $vf5, $vf1, $vf2 */
            ".word 0x4BC3296B\n\t" /* vmax.xyz $vf5, $vf5, $vf3 */
            ".word 0x4BC209AF\n\t" /* vmini.xyz $vf6, $vf1, $vf2 */
            ".word 0x4BC331AF\n\t" /* vmini.xyz $vf6, $vf6, $vf3 */
            ".word 0x4B9C29FF\n\t"
            ".word 0x4B9C31FF\n\t"
            ".word 0x4B9D29FF\n\t"
            ".word 0x4B9D31FF\n\t"
            "lui $2, (0x28514A >> 16)\n\t"
            "ori $2, $2, (0x28514A & 0xFFFF)\n\t"
            "addiu $3, $0, 0x810\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            ".word 0x4A5B29FF\n\t"
            ".word 0x4A5B31FF\n\t"
            "and $4, $4, $2\n\t"
            "bnez $4, .LkC8E68_%=\n\t"
            "nop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            "and $4, $4, $3\n\t"
            "bnez $4, .LkC8E68_%=\n\t"
            "nop\n\t"
            "lhu $2, 0x14($24)\n\t"
            "lhu $3, 0x16($24)\n\t"
            "lhu $4, 0x18($24)\n\t"
            "dsll $2, $2, 4\n\t"
            "dsll $3, $3, 4\n\t"
            "dsll $4, $4, 4\n\t"
            "add $2, $2, $23\n\t"
            "add $3, $3, $23\n\t"
            "add $4, $4, $23\n\t"
            "lqc2 $vf22, 0x0($2)\n\t"
            "lqc2 $vf23, 0x0($3)\n\t"
            "lqc2 $vf24, 0x0($4)\n\t"
            "lw $2, 0x0($24)\n\t"
            "lw $3, 0x4($24)\n\t"
            "lw $4, 0x8($24)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlb $4, $0, $4\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlh $3, $0, $3\n\t"
            "pextlh $4, $0, $4\n\t"
            "qmtc2.ni $2, $vf1\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf2\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $4, $vf3\n\t"
            ".set noreorder\n\t"
            ".word 0x4BE1093C\n\t" /* vitof0.xyzw $vf1, $vf1 */
            ".word 0x4BE2113C\n\t" /* vitof0.xyzw $vf2, $vf2 */
            ".word 0x4BE3193C\n\t" /* vitof0.xyzw $vf3, $vf3 */
            "lqc2 $vf9, 0x370($20)\n\t"
            "lqc2 $vf10, 0x350($20)\n\t"
            ".word 0x4BD6086A\n\t" /* vmul.xyz $vf1, $vf1, $vf22 */
            ".word 0x4BD710AA\n\t" /* vmul.xyz $vf2, $vf2, $vf23 */
            ".word 0x4BD818EA\n\t" /* vmul.xyz $vf3, $vf3, $vf24 */
            ".word 0x4BEA086A\n\t" /* vmul.xyzw $vf1, $vf1, $vf10 */
            ".word 0x4BEA10AA\n\t" /* vmul.xyzw $vf2, $vf2, $vf10 */
            ".word 0x4BEA18EA\n\t" /* vmul.xyzw $vf3, $vf3, $vf10 */
            ".word 0x4BE90868\n\t" /* vadd.xyzw $vf1, $vf1, $vf9 */
            ".word 0x4BE910A8\n\t" /* vadd.xyzw $vf2, $vf2, $vf9 */
            ".word 0x4BE918E8\n\t" /* vadd.xyzw $vf3, $vf3, $vf9 */
            ".word 0x4BF4086F\n\t" /* vmini.xyzw $vf1, $vf1, $vf20 */
            ".word 0x4BF410AF\n\t" /* vmini.xyzw $vf2, $vf2, $vf20 */
            ".word 0x4BF418EF\n\t" /* vmini.xyzw $vf3, $vf3, $vf20 */
            ".word 0x4BF3086B\n\t" /* vmax.xyzw $vf1, $vf1, $vf19 */
            ".word 0x4BF310AB\n\t" /* vmax.xyzw $vf2, $vf2, $vf19 */
            ".word 0x4BF318EB\n\t" /* vmax.xyzw $vf3, $vf3, $vf19 */
            ".word 0x4BE1097C\n\t" /* vftoi0.xyzw $vf1, $vf1 */
            ".word 0x4BE2117C\n\t" /* vftoi0.xyzw $vf2, $vf2 */
            ".word 0x4BE3197C\n\t" /* vftoi0.xyzw $vf3, $vf3 */
            "sqc2 $vf1, 0x0($15)\n\t"
            "sqc2 $vf2, 0x20($15)\n\t"
            "sqc2 $vf3, 0x40($15)\n\t"
            ".word 0x4BCF797D\n\t" /* vftoi4.xyz $vf15, $vf15 */
            ".word 0x4BD0817D\n\t" /* vftoi4.xyz $vf16, $vf16 */
            ".word 0x4BD1897D\n\t" /* vftoi4.xyz $vf17, $vf17 */
            "qmfc2.ni $2, $vf15\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $3, $vf16\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $4, $vf17\n\t"
            ".set noreorder\n\t"
            "pand $2, $2, $11\n\t"
            "pand $3, $3, $11\n\t"
            "pand $4, $4, $11\n\t"
            "sq $2, 0x10($15)\n\t"
            "sq $3, 0x30($15)\n\t"
            "sq $4, 0x50($15)\n\t"
            "addi $15, $15, 0x60\n\t"
            "addi $14, $14, 0x1\n\t"
            ".LkC8E68_%=:\n\t"
            "addi $19, $19, -0x1\n\t"
            "addi $2, $14, -0x8\n\t"
            "addi $24, $24, 0x1C\n\t"
            "bgez $2, .LkC8E84_%=\n\t"
            "addi $3, $3, 0x1\n\t"
            "bgtz $19, .LkC8C78_%=\n\t"
            "nop\n\t"
            ".LkC8E84_%=:\n\t"
            "lw $2, 0x1E0($20)\n\t"
            "add $2, $2, $14\n\t"
            "sw $2, 0x1E0($20)\n\t"
            "beqz $14, .LkC8C54_%=\n\t"
            "sll $4, $13, 11\n\t"
            "add $4, $20, $4\n\t"
            "addi $4, $4, 0x800\n\t"
            "lui $2, (0x1000A000 >> 16)\n\t"
            "ori $2, $2, (0x1000A000 & 0xFFFF)\n\t"
            ".LkC8EA8_%=:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, .LkC8EA8_%=\n\t"
            "lbu $6, 0x17($4)\n\t"
            "srl $6, $6, 4\n\t"
            "multu $6, $14\n\t"
            "sb $14, 0x10($4)\n\t"
            "sq $0, 0x0($4)\n\t"
            "addiu $7, $0, 0x70\n\t"
            "sb $7, 0x3($4)\n\t"
            "mflo $6\n\t"
            "addi $6, $6, 0x1\n\t"
            "sh $6, 0x0($4)\n\t"
            "lui $5, (0x80000000 >> 16)\n\t"
            "or $4, $5, $4\n\t"
            "addiu $5, $0, -0x1\n\t"
            "lw $6, 0x30($2)\n\t"
            "bnel $6, $5, .LkC8F04_%=\n\t"
            "sw $4, 0x30($2)\n\t"
            ".LkC8F04_%=:\n\t"
            "lui $4, (0xFFFFFFF3 >> 16)\n\t"
            "ori $4, $4, (0xFFFFFFF3 & 0xFFFF)\n\t"
            "sw $0, 0x20($2)\n\t"
            "and $4, $4, $3\n\t"
            "ori $4, $4, 0x105\n\t"
            "sw $4, 0x0($2)\n\t"
            "b .LkC8C54_%=\n\t"
            "nop\n\t"
            ".LkC8F24_%=:\n\t"
            ".set at\n\t"
            ".set reorder"
            : "+r"(n), "+r"(p)
            : "r"(q), "r"(x), "r"(y)
            : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$17", "$18", "hi", "lo", "$16", "memory");
__asm__ volatile("lq $18, 0x3D0(%0)\n\tlq $17, 0x3E0(%0)\n\tlq $16, 0x3F0(%0)" : : "r"(q) : "memory");

        goto loop;
    alt3:
__asm__ volatile("sq $16, 0x3F0(%0)\n\tsq $17, 0x3E0(%0)\n\tsq $18, 0x3D0(%0)" : : "r"(q) : "memory");
__asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "lw $18, 0x300($20)\n\t"
            "daddu $17, $25, $0\n\t"
            "addiu $12, $0, 0x1000\n\t"
            "lui $10, (0xFFFF0000 >> 16)\n\t"
            "dsrl32 $10, $10, 0\n\t"
            "dsll32 $11, $10, 0\n\t"
            "or $11, $11, $10\n\t"
            "pcpyld $11, $10, $11\n\t"
            "lbu $2, 0x1F7($20)\n\t"
            "srl $2, $2, 4\n\t"
            "addiu $2, $2, 0x2\n\t"
            "sh $2, 0x2C2($20)\n\t"
            "sll $2, $2, 4\n\t"
            "sh $2, 0x2C0($20)\n\t"
            "daddu $13, $0, $0\n\t"
            "lui $2, (0x1000000 >> 16)\n\t"
            "lui $3, (0xFFFFFFFF >> 16)\n\t"
            "ori $3, $3, (0xFFFFFFFF & 0xFFFF)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlh $3, $0, $3\n\t"
            "qmtc2.ni $2, $vf19\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf20\n\t"
            ".set noreorder\n\t"
            ".word 0x4BF3993C\n\t" /* vitof0.xyzw $vf19, $vf19 */
            ".word 0x4BF4A13C\n\t" /* vitof0.xyzw $vf20, $vf20 */
            ".LkC8FAC_%=:\n\t"
            "beqz $19, .LkC9304_%=\n\t"
            "addi $13, $13, 0x1\n\t"
            "andi $13, $13, 0x1\n\t"
            "lq $2, 0x1F0($20)\n\t"
            "sll $3, $13, 11\n\t"
            "add $15, $20, $3\n\t"
            "addi $15, $15, 0x820\n\t"
            "sq $2, -0x10($15)\n\t"
            "daddu $14, $0, $0\n\t"
            ".LkC8FD0_%=:\n\t"
            "daddu $8, $0, $0\n\t"
            "lhu $2, 0xC($24)\n\t"
            "lhu $3, 0xE($24)\n\t"
            "lhu $4, 0x10($24)\n\t"
            "dsll $2, $2, 4\n\t"
            "dsll $3, $3, 4\n\t"
            "dsll $4, $4, 4\n\t"
            "add $2, $2, $17\n\t"
            "add $3, $3, $17\n\t"
            "add $4, $4, $17\n\t"
            "lqc2 $vf15, 0x0($2)\n\t"
            "lqc2 $vf16, 0x0($3)\n\t"
            "lqc2 $vf17, 0x0($4)\n\t"
            "andi $2, $18, 0x10\n\t"
            "beqz $2, .LkC9038_%=\n\t"
            "nop\n\t"
            ".word 0x4BF079EC\n\t" /* vsub.xyzw $vf7, $vf15, $vf16 */
            ".word 0x4BF08A2C\n\t" /* vsub.xyzw $vf8, $vf17, $vf16 */
            ".word 0x4BC83AFE\n\t" /* vopmula.xyz ACC, $vf7, $vf8 */
            ".word 0x4BC7426E\n\t" /* vopmsub.xyz $vf9, $vf8, $vf7 */
            ".word 0x4A49497D\n\t" /* vftoi4.z $vf9, $vf9 */
            "qmfc2.ni $6, $vf9\n\t"
            ".set noreorder\n\t"
            "pextuw $2, $0, $6\n\t"
            "sll $2, $2, 0\n\t"
            "bgez $2, .LkC9248_%=\n\t"
            "nop\n\t"
            ".LkC9038_%=:\n\t"
            "daddu $9, $0, $0\n\t"
            ".word 0x4BDB786C\n\t" /* vsub.xyz $vf1, $vf15, $vf27 */
            ".word 0x4BDB80AC\n\t" /* vsub.xyz $vf2, $vf16, $vf27 */
            ".word 0x4BDB88EC\n\t" /* vsub.xyz $vf3, $vf17, $vf27 */
            "vnop\n\t"
            ".word 0x4BC2096B\n\t" /* vmax.xyz $vf5, $vf1, $vf2 */
            ".word 0x4BC3296B\n\t" /* vmax.xyz $vf5, $vf5, $vf3 */
            ".word 0x4BC209AF\n\t" /* vmini.xyz $vf6, $vf1, $vf2 */
            ".word 0x4BC331AF\n\t" /* vmini.xyz $vf6, $vf6, $vf3 */
            ".word 0x4B9C29FF\n\t"
            ".word 0x4B9C31FF\n\t"
            ".word 0x4B9D29FF\n\t"
            ".word 0x4B9D31FF\n\t"
            "lui $2, (0x28514A >> 16)\n\t"
            "ori $2, $2, (0x28514A & 0xFFFF)\n\t"
            "addiu $3, $0, 0x810\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            ".word 0x4A5B29FF\n\t"
            ".word 0x4A5B31FF\n\t"
            "and $4, $4, $2\n\t"
            "bnez $4, .LkC9248_%=\n\t"
            "nop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            "and $4, $4, $3\n\t"
            "bnez $4, .LkC9248_%=\n\t"
            "nop\n\t"
            "lhu $2, 0x20($24)\n\t"
            "lhu $3, 0x22($24)\n\t"
            "lhu $4, 0x24($24)\n\t"
            "dsll $2, $2, 4\n\t"
            "dsll $3, $3, 4\n\t"
            "dsll $4, $4, 4\n\t"
            "add $2, $2, $23\n\t"
            "add $3, $3, $23\n\t"
            "add $4, $4, $23\n\t"
            "lqc2 $vf22, 0x0($2)\n\t"
            "lqc2 $vf23, 0x0($3)\n\t"
            "lqc2 $vf24, 0x0($4)\n\t"
            "lw $2, 0x0($24)\n\t"
            "lw $3, 0x4($24)\n\t"
            "lw $4, 0x8($24)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlb $4, $0, $4\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlh $3, $0, $3\n\t"
            "pextlh $4, $0, $4\n\t"
            "qmtc2.ni $2, $vf1\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf2\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $4, $vf3\n\t"
            ".set noreorder\n\t"
            ".word 0x4BE1093C\n\t" /* vitof0.xyzw $vf1, $vf1 */
            ".word 0x4BE2113C\n\t" /* vitof0.xyzw $vf2, $vf2 */
            ".word 0x4BE3193C\n\t" /* vitof0.xyzw $vf3, $vf3 */
            "lqc2 $vf9, 0x370($20)\n\t"
            "lqc2 $vf10, 0x350($20)\n\t"
            ".word 0x4BD6086A\n\t" /* vmul.xyz $vf1, $vf1, $vf22 */
            ".word 0x4BD710AA\n\t" /* vmul.xyz $vf2, $vf2, $vf23 */
            ".word 0x4BD818EA\n\t" /* vmul.xyz $vf3, $vf3, $vf24 */
            ".word 0x4BEA086A\n\t" /* vmul.xyzw $vf1, $vf1, $vf10 */
            ".word 0x4BEA10AA\n\t" /* vmul.xyzw $vf2, $vf2, $vf10 */
            ".word 0x4BEA18EA\n\t" /* vmul.xyzw $vf3, $vf3, $vf10 */
            ".word 0x4BE90868\n\t" /* vadd.xyzw $vf1, $vf1, $vf9 */
            ".word 0x4BE910A8\n\t" /* vadd.xyzw $vf2, $vf2, $vf9 */
            ".word 0x4BE918E8\n\t" /* vadd.xyzw $vf3, $vf3, $vf9 */
            ".word 0x4BF4086F\n\t" /* vmini.xyzw $vf1, $vf1, $vf20 */
            ".word 0x4BF410AF\n\t" /* vmini.xyzw $vf2, $vf2, $vf20 */
            ".word 0x4BF418EF\n\t" /* vmini.xyzw $vf3, $vf3, $vf20 */
            ".word 0x4BF3086B\n\t" /* vmax.xyzw $vf1, $vf1, $vf19 */
            ".word 0x4BF310AB\n\t" /* vmax.xyzw $vf2, $vf2, $vf19 */
            ".word 0x4BF318EB\n\t" /* vmax.xyzw $vf3, $vf3, $vf19 */
            ".word 0x4BE1097C\n\t" /* vftoi0.xyzw $vf1, $vf1 */
            ".word 0x4BE2117C\n\t" /* vftoi0.xyzw $vf2, $vf2 */
            ".word 0x4BE3197C\n\t" /* vftoi0.xyzw $vf3, $vf3 */
            "sqc2 $vf1, 0x10($15)\n\t"
            "sqc2 $vf2, 0x40($15)\n\t"
            "sqc2 $vf3, 0x70($15)\n\t"
            "lq $6, 0x360($20)\n\t"
            "lw $2, 0x14($24)\n\t"
            "lw $3, 0x18($24)\n\t"
            "lw $4, 0x1C($24)\n\t"
            "and $2, $2, $10\n\t"
            "and $3, $3, $10\n\t"
            "and $4, $4, $10\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlh $3, $0, $3\n\t"
            "pextlh $4, $0, $4\n\t"
            "psllw $2, $2, 16\n\t"
            "psllw $3, $3, 16\n\t"
            "psllw $4, $4, 16\n\t"
            "psraw $2, $2, 16\n\t"
            "psraw $3, $3, 16\n\t"
            "psraw $4, $4, 16\n\t"
            "pcpyld $2, $12, $2\n\t"
            "pcpyld $3, $12, $3\n\t"
            "pcpyld $4, $12, $4\n\t"
            "paddw $2, $2, $6\n\t"
            "paddw $3, $3, $6\n\t"
            "paddw $4, $4, $6\n\t"
            "qmtc2.ni $2, $vf1\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf2\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $4, $vf3\n\t"
            ".set noreorder\n\t"
            ".word 0x4BC1093E\n\t" /* vitof12.xyz $vf1, $vf1 */
            ".word 0x4BC2113E\n\t" /* vitof12.xyz $vf2, $vf2 */
            ".word 0x4BC3193E\n\t" /* vitof12.xyz $vf3, $vf3 */
            ".word 0x4BCF091B\n\t" /* vmulw.xyz $vf4, $vf1, $vf15w */
            ".word 0x4BD0115B\n\t" /* vmulw.xyz $vf5, $vf2, $vf16w */
            ".word 0x4BD1199B\n\t" /* vmulw.xyz $vf6, $vf3, $vf17w */
            "sqc2 $vf4, 0x0($15)\n\t"
            "sqc2 $vf5, 0x30($15)\n\t"
            "sqc2 $vf6, 0x60($15)\n\t"
            ".word 0x4BCF797D\n\t" /* vftoi4.xyz $vf15, $vf15 */
            ".word 0x4BD0817D\n\t" /* vftoi4.xyz $vf16, $vf16 */
            ".word 0x4BD1897D\n\t" /* vftoi4.xyz $vf17, $vf17 */
            "qmfc2.ni $2, $vf15\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $3, $vf16\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $4, $vf17\n\t"
            ".set noreorder\n\t"
            "pand $2, $2, $11\n\t"
            "pand $3, $3, $11\n\t"
            "pand $4, $4, $11\n\t"
            "sq $2, 0x20($15)\n\t"
            "sq $3, 0x50($15)\n\t"
            "sq $4, 0x80($15)\n\t"
            "addi $15, $15, 0x90\n\t"
            "addi $14, $14, 0x1\n\t"
            ".LkC9248_%=:\n\t"
            "addi $19, $19, -0x1\n\t"
            "addi $2, $14, -0x8\n\t"
            "addi $24, $24, 0x28\n\t"
            "bgez $2, .LkC9264_%=\n\t"
            "addi $3, $3, 0x1\n\t"
            "bgtz $19, .LkC8FD0_%=\n\t"
            "nop\n\t"
            ".LkC9264_%=:\n\t"
            "lw $2, 0x1E0($20)\n\t"
            "add $2, $2, $14\n\t"
            "sw $2, 0x1E0($20)\n\t"
            "beqz $14, .LkC8FAC_%=\n\t"
            "sll $4, $13, 11\n\t"
            "add $4, $20, $4\n\t"
            "addi $4, $4, 0x800\n\t"
            "lui $2, (0x1000A000 >> 16)\n\t"
            "ori $2, $2, (0x1000A000 & 0xFFFF)\n\t"
            ".LkC9288_%=:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, .LkC9288_%=\n\t"
            "lbu $6, 0x17($4)\n\t"
            "srl $6, $6, 4\n\t"
            "multu $6, $14\n\t"
            "sb $14, 0x10($4)\n\t"
            "sq $0, 0x0($4)\n\t"
            "addiu $7, $0, 0x70\n\t"
            "sb $7, 0x3($4)\n\t"
            "mflo $6\n\t"
            "addi $6, $6, 0x1\n\t"
            "sh $6, 0x0($4)\n\t"
            "lui $5, (0x80000000 >> 16)\n\t"
            "or $4, $5, $4\n\t"
            "addiu $5, $0, -0x1\n\t"
            "lw $6, 0x30($2)\n\t"
            "bnel $6, $5, .LkC92E4_%=\n\t"
            "sw $4, 0x30($2)\n\t"
            ".LkC92E4_%=:\n\t"
            "lui $4, (0xFFFFFFF3 >> 16)\n\t"
            "ori $4, $4, (0xFFFFFFF3 & 0xFFFF)\n\t"
            "sw $0, 0x20($2)\n\t"
            "and $4, $4, $3\n\t"
            "ori $4, $4, 0x105\n\t"
            "sw $4, 0x0($2)\n\t"
            "b .LkC8FAC_%=\n\t"
            "nop\n\t"
            ".LkC9304_%=:\n\t"
            ".set at\n\t"
            ".set reorder"
            : "+r"(n), "+r"(p)
            : "r"(q), "r"(x), "r"(y)
            : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$17", "$18", "hi", "lo", "$16", "memory");
__asm__ volatile("lq $18, 0x3D0(%0)\n\tlq $17, 0x3E0(%0)\n\tlq $16, 0x3F0(%0)" : : "r"(q) : "memory");

        goto loop;
    alt5:
__asm__ volatile("sq $16, 0x3F0(%0)\n\tsq $17, 0x3E0(%0)\n\tsq $18, 0x3D0(%0)" : : "r"(q) : "memory");
__asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "lw $18, 0x300($20)\n\t"
            "daddu $17, $25, $0\n\t"
            "addiu $12, $0, 0x1000\n\t"
            "lui $10, (0xFFFF0000 >> 16)\n\t"
            "dsrl32 $10, $10, 0\n\t"
            "dsll32 $11, $10, 0\n\t"
            "or $11, $11, $10\n\t"
            "pcpyld $11, $10, $11\n\t"
            "lbu $2, 0x1F7($20)\n\t"
            "srl $2, $2, 4\n\t"
            "addiu $2, $2, 0x2\n\t"
            "sh $2, 0x2C2($20)\n\t"
            "sll $2, $2, 4\n\t"
            "sh $2, 0x2C0($20)\n\t"
            "daddu $13, $0, $0\n\t"
            "lui $2, (0x1000000 >> 16)\n\t"
            "lui $3, (0xFFFFFFFF >> 16)\n\t"
            "ori $3, $3, (0xFFFFFFFF & 0xFFFF)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlh $3, $0, $3\n\t"
            "qmtc2.ni $2, $vf19\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf20\n\t"
            ".set noreorder\n\t"
            ".word 0x4BF3993C\n\t" /* vitof0.xyzw $vf19, $vf19 */
            ".word 0x4BF4A13C\n\t" /* vitof0.xyzw $vf20, $vf20 */
            ".LkC938C_%=:\n\t"
            "beqz $19, .LkC96D0_%=\n\t"
            "addi $13, $13, 0x1\n\t"
            "andi $13, $13, 0x1\n\t"
            "lq $2, 0x1F0($20)\n\t"
            "sll $3, $13, 11\n\t"
            "add $15, $20, $3\n\t"
            "addi $15, $15, 0x820\n\t"
            "sq $2, -0x10($15)\n\t"
            "daddu $14, $0, $0\n\t"
            ".LkC93B0_%=:\n\t"
            "daddu $8, $0, $0\n\t"
            "lhu $2, 0x10($24)\n\t"
            "lhu $3, 0x12($24)\n\t"
            "lhu $4, 0x14($24)\n\t"
            "lhu $5, 0x16($24)\n\t"
            "dsll $2, $2, 4\n\t"
            "dsll $3, $3, 4\n\t"
            "dsll $4, $4, 4\n\t"
            "dsll $5, $5, 4\n\t"
            "add $2, $2, $17\n\t"
            "add $3, $3, $17\n\t"
            "add $4, $4, $17\n\t"
            "add $5, $5, $17\n\t"
            "lqc2 $vf15, 0x0($2)\n\t"
            "lqc2 $vf16, 0x0($3)\n\t"
            "lqc2 $vf17, 0x0($4)\n\t"
            "lqc2 $vf18, 0x0($5)\n\t"
            "andi $2, $18, 0x10\n\t"
            "beqz $2, .LkC9428_%=\n\t"
            "nop\n\t"
            ".word 0x4BF079EC\n\t" /* vsub.xyzw $vf7, $vf15, $vf16 */
            ".word 0x4BF08A2C\n\t" /* vsub.xyzw $vf8, $vf17, $vf16 */
            ".word 0x4BC83AFE\n\t" /* vopmula.xyz ACC, $vf7, $vf8 */
            ".word 0x4BC7426E\n\t" /* vopmsub.xyz $vf9, $vf8, $vf7 */
            ".word 0x4A49497D\n\t" /* vftoi4.z $vf9, $vf9 */
            "qmfc2.ni $6, $vf9\n\t"
            ".set noreorder\n\t"
            "pextuw $2, $0, $6\n\t"
            "sll $2, $2, 0\n\t"
            "bgez $2, .LkC9614_%=\n\t"
            "nop\n\t"
            ".LkC9428_%=:\n\t"
            "daddu $9, $0, $0\n\t"
            ".word 0x4BDB786C\n\t" /* vsub.xyz $vf1, $vf15, $vf27 */
            ".word 0x4BDB80AC\n\t" /* vsub.xyz $vf2, $vf16, $vf27 */
            ".word 0x4BDB88EC\n\t" /* vsub.xyz $vf3, $vf17, $vf27 */
            ".word 0x4BDB912C\n\t" /* vsub.xyz $vf4, $vf18, $vf27 */
            ".word 0x4BC2096B\n\t" /* vmax.xyz $vf5, $vf1, $vf2 */
            ".word 0x4BC3296B\n\t" /* vmax.xyz $vf5, $vf5, $vf3 */
            ".word 0x4BC4296B\n\t" /* vmax.xyz $vf5, $vf5, $vf4 */
            ".word 0x4BC209AF\n\t" /* vmini.xyz $vf6, $vf1, $vf2 */
            ".word 0x4BC331AF\n\t" /* vmini.xyz $vf6, $vf6, $vf3 */
            ".word 0x4BC431AF\n\t" /* vmini.xyz $vf6, $vf6, $vf4 */
            ".word 0x4B9C29FF\n\t"
            ".word 0x4B9C31FF\n\t"
            ".word 0x4B9D29FF\n\t"
            ".word 0x4B9D31FF\n\t"
            "lui $2, (0x28514A >> 16)\n\t"
            "ori $2, $2, (0x28514A & 0xFFFF)\n\t"
            "addiu $3, $0, 0x810\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            ".word 0x4A5B29FF\n\t"
            ".word 0x4A5B31FF\n\t"
            "and $4, $4, $2\n\t"
            "bnez $4, .LkC9614_%=\n\t"
            "nop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            "and $4, $4, $3\n\t"
            "bnez $4, .LkC9614_%=\n\t"
            "nop\n\t"
            "lhu $2, 0x18($24)\n\t"
            "lhu $3, 0x1A($24)\n\t"
            "lhu $4, 0x1C($24)\n\t"
            "lhu $5, 0x1E($24)\n\t"
            "dsll $2, $2, 4\n\t"
            "dsll $3, $3, 4\n\t"
            "dsll $4, $4, 4\n\t"
            "dsll $5, $5, 4\n\t"
            "add $2, $2, $23\n\t"
            "add $3, $3, $23\n\t"
            "add $4, $4, $23\n\t"
            "add $5, $5, $23\n\t"
            "lqc2 $vf22, 0x0($2)\n\t"
            "lqc2 $vf23, 0x0($3)\n\t"
            "lqc2 $vf24, 0x0($4)\n\t"
            "lqc2 $vf25, 0x0($5)\n\t"
            "lw $2, 0x0($24)\n\t"
            "lw $3, 0x4($24)\n\t"
            "lw $4, 0x8($24)\n\t"
            "lw $5, 0xC($24)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlb $4, $0, $4\n\t"
            "pextlb $5, $0, $5\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlh $3, $0, $3\n\t"
            "pextlh $4, $0, $4\n\t"
            "pextlh $5, $0, $5\n\t"
            "qmtc2.ni $2, $vf1\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf2\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $4, $vf3\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $5, $vf4\n\t"
            ".set noreorder\n\t"
            ".word 0x4BE1093C\n\t" /* vitof0.xyzw $vf1, $vf1 */
            ".word 0x4BE2113C\n\t" /* vitof0.xyzw $vf2, $vf2 */
            ".word 0x4BE3193C\n\t" /* vitof0.xyzw $vf3, $vf3 */
            ".word 0x4BE4213C\n\t" /* vitof0.xyzw $vf4, $vf4 */
            "lqc2 $vf9, 0x370($20)\n\t"
            "lqc2 $vf10, 0x350($20)\n\t"
            ".word 0x4BD6086A\n\t" /* vmul.xyz $vf1, $vf1, $vf22 */
            ".word 0x4BD710AA\n\t" /* vmul.xyz $vf2, $vf2, $vf23 */
            ".word 0x4BD818EA\n\t" /* vmul.xyz $vf3, $vf3, $vf24 */
            ".word 0x4BD9212A\n\t" /* vmul.xyz $vf4, $vf4, $vf25 */
            ".word 0x4BEA086A\n\t" /* vmul.xyzw $vf1, $vf1, $vf10 */
            ".word 0x4BEA10AA\n\t" /* vmul.xyzw $vf2, $vf2, $vf10 */
            ".word 0x4BEA18EA\n\t" /* vmul.xyzw $vf3, $vf3, $vf10 */
            ".word 0x4BEA212A\n\t" /* vmul.xyzw $vf4, $vf4, $vf10 */
            ".word 0x4BE90868\n\t" /* vadd.xyzw $vf1, $vf1, $vf9 */
            ".word 0x4BE910A8\n\t" /* vadd.xyzw $vf2, $vf2, $vf9 */
            ".word 0x4BE918E8\n\t" /* vadd.xyzw $vf3, $vf3, $vf9 */
            ".word 0x4BE92128\n\t" /* vadd.xyzw $vf4, $vf4, $vf9 */
            ".word 0x4BF4086F\n\t" /* vmini.xyzw $vf1, $vf1, $vf20 */
            ".word 0x4BF410AF\n\t" /* vmini.xyzw $vf2, $vf2, $vf20 */
            ".word 0x4BF418EF\n\t" /* vmini.xyzw $vf3, $vf3, $vf20 */
            ".word 0x4BF4212F\n\t" /* vmini.xyzw $vf4, $vf4, $vf20 */
            ".word 0x4BF3086B\n\t" /* vmax.xyzw $vf1, $vf1, $vf19 */
            ".word 0x4BF310AB\n\t" /* vmax.xyzw $vf2, $vf2, $vf19 */
            ".word 0x4BF318EB\n\t" /* vmax.xyzw $vf3, $vf3, $vf19 */
            ".word 0x4BF3212B\n\t" /* vmax.xyzw $vf4, $vf4, $vf19 */
            ".word 0x4BE1097C\n\t" /* vftoi0.xyzw $vf1, $vf1 */
            ".word 0x4BE2117C\n\t" /* vftoi0.xyzw $vf2, $vf2 */
            ".word 0x4BE3197C\n\t" /* vftoi0.xyzw $vf3, $vf3 */
            ".word 0x4BE4217C\n\t" /* vftoi0.xyzw $vf4, $vf4 */
            "sqc2 $vf1, 0x0($15)\n\t"
            "sqc2 $vf2, 0x20($15)\n\t"
            "sqc2 $vf3, 0x40($15)\n\t"
            "sqc2 $vf4, 0x60($15)\n\t"
            ".word 0x4BCF797D\n\t" /* vftoi4.xyz $vf15, $vf15 */
            ".word 0x4BD0817D\n\t" /* vftoi4.xyz $vf16, $vf16 */
            ".word 0x4BD1897D\n\t" /* vftoi4.xyz $vf17, $vf17 */
            ".word 0x4BD2917D\n\t" /* vftoi4.xyz $vf18, $vf18 */
            "qmfc2.ni $2, $vf15\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $3, $vf16\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $4, $vf17\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $5, $vf18\n\t"
            ".set noreorder\n\t"
            "pand $2, $2, $11\n\t"
            "pand $3, $3, $11\n\t"
            "pand $4, $4, $11\n\t"
            "pand $5, $5, $11\n\t"
            "ori $6, $0, 0x8000\n\t"
            "sq $2, 0x10($15)\n\t"
            "sq $3, 0x30($15)\n\t"
            "sq $4, 0x50($15)\n\t"
            "sq $5, 0x70($15)\n\t"
            "sw $6, 0x1C($15)\n\t"
            "sw $6, 0x3C($15)\n\t"
            "addi $15, $15, 0x80\n\t"
            "addi $14, $14, 0x1\n\t"
            ".LkC9614_%=:\n\t"
            "addi $19, $19, -0x1\n\t"
            "addi $2, $14, -0x8\n\t"
            "addi $24, $24, 0x20\n\t"
            "bgez $2, .LkC9630_%=\n\t"
            "addi $3, $3, 0x1\n\t"
            "bgtz $19, .LkC93B0_%=\n\t"
            "nop\n\t"
            ".LkC9630_%=:\n\t"
            "lw $2, 0x1E4($20)\n\t"
            "add $2, $2, $14\n\t"
            "sw $2, 0x1E4($20)\n\t"
            "beqz $14, .LkC938C_%=\n\t"
            "sll $4, $13, 11\n\t"
            "add $4, $20, $4\n\t"
            "addi $4, $4, 0x800\n\t"
            "lui $2, (0x1000A000 >> 16)\n\t"
            "ori $2, $2, (0x1000A000 & 0xFFFF)\n\t"
            ".LkC9654_%=:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, .LkC9654_%=\n\t"
            "lbu $6, 0x17($4)\n\t"
            "srl $6, $6, 4\n\t"
            "multu $6, $14\n\t"
            "sb $14, 0x10($4)\n\t"
            "sq $0, 0x0($4)\n\t"
            "addiu $7, $0, 0x70\n\t"
            "sb $7, 0x3($4)\n\t"
            "mflo $6\n\t"
            "addi $6, $6, 0x1\n\t"
            "sh $6, 0x0($4)\n\t"
            "lui $5, (0x80000000 >> 16)\n\t"
            "or $4, $5, $4\n\t"
            "addiu $5, $0, -0x1\n\t"
            "lw $6, 0x30($2)\n\t"
            "bnel $6, $5, .LkC96B0_%=\n\t"
            "sw $4, 0x30($2)\n\t"
            ".LkC96B0_%=:\n\t"
            "lui $4, (0xFFFFFFF3 >> 16)\n\t"
            "ori $4, $4, (0xFFFFFFF3 & 0xFFFF)\n\t"
            "sw $0, 0x20($2)\n\t"
            "and $4, $4, $3\n\t"
            "ori $4, $4, 0x105\n\t"
            "sw $4, 0x0($2)\n\t"
            "b .LkC938C_%=\n\t"
            "nop\n\t"
            ".LkC96D0_%=:\n\t"
            ".set at\n\t"
            ".set reorder"
            : "+r"(n), "+r"(p)
            : "r"(q), "r"(x), "r"(y)
            : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$17", "$18", "hi", "lo", "$16", "memory");
__asm__ volatile("lq $18, 0x3D0(%0)\n\tlq $17, 0x3E0(%0)\n\tlq $16, 0x3F0(%0)" : : "r"(q) : "memory");

        goto loop;
    alt7:
__asm__ volatile("sq $16, 0x3F0(%0)\n\tsq $17, 0x3E0(%0)\n\tsq $18, 0x3D0(%0)" : : "r"(q) : "memory");
__asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "lw $18, 0x300($20)\n\t"
            "daddu $17, $25, $0\n\t"
            "addiu $12, $0, 0x1000\n\t"
            "lui $10, (0xFFFF0000 >> 16)\n\t"
            "dsrl32 $10, $10, 0\n\t"
            "dsll32 $11, $10, 0\n\t"
            "or $11, $11, $10\n\t"
            "pcpyld $11, $10, $11\n\t"
            "lbu $2, 0x1F7($20)\n\t"
            "srl $2, $2, 4\n\t"
            "addiu $2, $2, 0x2\n\t"
            "sh $2, 0x2C2($20)\n\t"
            "sll $2, $2, 4\n\t"
            "sh $2, 0x2C0($20)\n\t"
            "daddu $13, $0, $0\n\t"
            "lui $2, (0x1000000 >> 16)\n\t"
            "lui $3, (0xFFFFFFFF >> 16)\n\t"
            "ori $3, $3, (0xFFFFFFFF & 0xFFFF)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlh $3, $0, $3\n\t"
            "qmtc2.ni $2, $vf19\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf20\n\t"
            ".set noreorder\n\t"
            ".word 0x4BF3993C\n\t" /* vitof0.xyzw $vf19, $vf19 */
            ".word 0x4BF4A13C\n\t" /* vitof0.xyzw $vf20, $vf20 */
            ".LkC9758_%=:\n\t"
            "beqz $19, .LkC9B50_%=\n\t"
            "addi $13, $13, 0x1\n\t"
            "andi $13, $13, 0x1\n\t"
            "lq $2, 0x1F0($20)\n\t"
            "sll $3, $13, 11\n\t"
            "add $15, $20, $3\n\t"
            "addi $15, $15, 0x820\n\t"
            "sq $2, -0x10($15)\n\t"
            "daddu $14, $0, $0\n\t"
            ".LkC977C_%=:\n\t"
            "daddu $8, $0, $0\n\t"
            "lhu $2, 0x10($24)\n\t"
            "lhu $3, 0x12($24)\n\t"
            "lhu $4, 0x14($24)\n\t"
            "lhu $5, 0x16($24)\n\t"
            "dsll $2, $2, 4\n\t"
            "dsll $3, $3, 4\n\t"
            "dsll $4, $4, 4\n\t"
            "dsll $5, $5, 4\n\t"
            "add $2, $2, $17\n\t"
            "add $3, $3, $17\n\t"
            "add $4, $4, $17\n\t"
            "add $5, $5, $17\n\t"
            "lqc2 $vf15, 0x0($2)\n\t"
            "lqc2 $vf16, 0x0($3)\n\t"
            "lqc2 $vf17, 0x0($4)\n\t"
            "lqc2 $vf18, 0x0($5)\n\t"
            "andi $2, $18, 0x10\n\t"
            "beqz $2, .LkC97F4_%=\n\t"
            "nop\n\t"
            ".word 0x4BF079EC\n\t" /* vsub.xyzw $vf7, $vf15, $vf16 */
            ".word 0x4BF08A2C\n\t" /* vsub.xyzw $vf8, $vf17, $vf16 */
            ".word 0x4BC83AFE\n\t" /* vopmula.xyz ACC, $vf7, $vf8 */
            ".word 0x4BC7426E\n\t" /* vopmsub.xyz $vf9, $vf8, $vf7 */
            ".word 0x4A49497D\n\t" /* vftoi4.z $vf9, $vf9 */
            "qmfc2.ni $6, $vf9\n\t"
            ".set noreorder\n\t"
            "pextuw $2, $0, $6\n\t"
            "sll $2, $2, 0\n\t"
            "bgez $2, .LkC9A94_%=\n\t"
            "nop\n\t"
            ".LkC97F4_%=:\n\t"
            "daddu $9, $0, $0\n\t"
            ".word 0x4BDB786C\n\t" /* vsub.xyz $vf1, $vf15, $vf27 */
            ".word 0x4BDB80AC\n\t" /* vsub.xyz $vf2, $vf16, $vf27 */
            ".word 0x4BDB88EC\n\t" /* vsub.xyz $vf3, $vf17, $vf27 */
            ".word 0x4BDB912C\n\t" /* vsub.xyz $vf4, $vf18, $vf27 */
            ".word 0x4BC2096B\n\t" /* vmax.xyz $vf5, $vf1, $vf2 */
            ".word 0x4BC3296B\n\t" /* vmax.xyz $vf5, $vf5, $vf3 */
            ".word 0x4BC4296B\n\t" /* vmax.xyz $vf5, $vf5, $vf4 */
            ".word 0x4BC209AF\n\t" /* vmini.xyz $vf6, $vf1, $vf2 */
            ".word 0x4BC331AF\n\t" /* vmini.xyz $vf6, $vf6, $vf3 */
            ".word 0x4BC431AF\n\t" /* vmini.xyz $vf6, $vf6, $vf4 */
            ".word 0x4B9C29FF\n\t"
            ".word 0x4B9C31FF\n\t"
            ".word 0x4B9D29FF\n\t"
            ".word 0x4B9D31FF\n\t"
            "lui $2, (0x28514A >> 16)\n\t"
            "ori $2, $2, (0x28514A & 0xFFFF)\n\t"
            "addiu $3, $0, 0x810\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            ".word 0x4A5B29FF\n\t"
            ".word 0x4A5B31FF\n\t"
            "and $4, $4, $2\n\t"
            "bnez $4, .LkC9A94_%=\n\t"
            "nop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            "and $4, $4, $3\n\t"
            "bnez $4, .LkC9A94_%=\n\t"
            "nop\n\t"
            "lhu $2, 0x28($24)\n\t"
            "lhu $3, 0x2A($24)\n\t"
            "lhu $4, 0x2C($24)\n\t"
            "lhu $5, 0x2E($24)\n\t"
            "dsll $2, $2, 4\n\t"
            "dsll $3, $3, 4\n\t"
            "dsll $4, $4, 4\n\t"
            "dsll $5, $5, 4\n\t"
            "add $2, $2, $23\n\t"
            "add $3, $3, $23\n\t"
            "add $4, $4, $23\n\t"
            "add $5, $5, $23\n\t"
            "lqc2 $vf22, 0x0($2)\n\t"
            "lqc2 $vf23, 0x0($3)\n\t"
            "lqc2 $vf24, 0x0($4)\n\t"
            "lqc2 $vf25, 0x0($5)\n\t"
            "lw $2, 0x0($24)\n\t"
            "lw $3, 0x4($24)\n\t"
            "lw $4, 0x8($24)\n\t"
            "lw $5, 0xC($24)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlb $4, $0, $4\n\t"
            "pextlb $5, $0, $5\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlh $3, $0, $3\n\t"
            "pextlh $4, $0, $4\n\t"
            "pextlh $5, $0, $5\n\t"
            "qmtc2.ni $2, $vf1\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf2\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $4, $vf3\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $5, $vf4\n\t"
            ".set noreorder\n\t"
            ".word 0x4BE1093C\n\t" /* vitof0.xyzw $vf1, $vf1 */
            ".word 0x4BE2113C\n\t" /* vitof0.xyzw $vf2, $vf2 */
            ".word 0x4BE3193C\n\t" /* vitof0.xyzw $vf3, $vf3 */
            ".word 0x4BE4213C\n\t" /* vitof0.xyzw $vf4, $vf4 */
            "lqc2 $vf9, 0x370($20)\n\t"
            "lqc2 $vf10, 0x350($20)\n\t"
            ".word 0x4BD6086A\n\t" /* vmul.xyz $vf1, $vf1, $vf22 */
            ".word 0x4BD710AA\n\t" /* vmul.xyz $vf2, $vf2, $vf23 */
            ".word 0x4BD818EA\n\t" /* vmul.xyz $vf3, $vf3, $vf24 */
            ".word 0x4BD9212A\n\t" /* vmul.xyz $vf4, $vf4, $vf25 */
            ".word 0x4BEA086A\n\t" /* vmul.xyzw $vf1, $vf1, $vf10 */
            ".word 0x4BEA10AA\n\t" /* vmul.xyzw $vf2, $vf2, $vf10 */
            ".word 0x4BEA18EA\n\t" /* vmul.xyzw $vf3, $vf3, $vf10 */
            ".word 0x4BEA212A\n\t" /* vmul.xyzw $vf4, $vf4, $vf10 */
            ".word 0x4BE90868\n\t" /* vadd.xyzw $vf1, $vf1, $vf9 */
            ".word 0x4BE910A8\n\t" /* vadd.xyzw $vf2, $vf2, $vf9 */
            ".word 0x4BE918E8\n\t" /* vadd.xyzw $vf3, $vf3, $vf9 */
            ".word 0x4BE92128\n\t" /* vadd.xyzw $vf4, $vf4, $vf9 */
            ".word 0x4BF4086F\n\t" /* vmini.xyzw $vf1, $vf1, $vf20 */
            ".word 0x4BF410AF\n\t" /* vmini.xyzw $vf2, $vf2, $vf20 */
            ".word 0x4BF418EF\n\t" /* vmini.xyzw $vf3, $vf3, $vf20 */
            ".word 0x4BF4212F\n\t" /* vmini.xyzw $vf4, $vf4, $vf20 */
            ".word 0x4BF3086B\n\t" /* vmax.xyzw $vf1, $vf1, $vf19 */
            ".word 0x4BF310AB\n\t" /* vmax.xyzw $vf2, $vf2, $vf19 */
            ".word 0x4BF318EB\n\t" /* vmax.xyzw $vf3, $vf3, $vf19 */
            ".word 0x4BF3212B\n\t" /* vmax.xyzw $vf4, $vf4, $vf19 */
            ".word 0x4BE1097C\n\t" /* vftoi0.xyzw $vf1, $vf1 */
            ".word 0x4BE2117C\n\t" /* vftoi0.xyzw $vf2, $vf2 */
            ".word 0x4BE3197C\n\t" /* vftoi0.xyzw $vf3, $vf3 */
            ".word 0x4BE4217C\n\t" /* vftoi0.xyzw $vf4, $vf4 */
            "sqc2 $vf1, 0x10($15)\n\t"
            "sqc2 $vf2, 0x40($15)\n\t"
            "sqc2 $vf3, 0x70($15)\n\t"
            "sqc2 $vf4, 0xA0($15)\n\t"
            "lq $6, 0x360($20)\n\t"
            "lw $2, 0x18($24)\n\t"
            "lw $3, 0x1C($24)\n\t"
            "lw $4, 0x20($24)\n\t"
            "lw $5, 0x24($24)\n\t"
            "and $2, $2, $10\n\t"
            "and $3, $3, $10\n\t"
            "and $4, $4, $10\n\t"
            "and $5, $5, $10\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlh $3, $0, $3\n\t"
            "pextlh $4, $0, $4\n\t"
            "pextlh $5, $0, $5\n\t"
            "psllw $2, $2, 16\n\t"
            "psllw $3, $3, 16\n\t"
            "psllw $4, $4, 16\n\t"
            "psllw $5, $5, 16\n\t"
            "psraw $2, $2, 16\n\t"
            "psraw $3, $3, 16\n\t"
            "psraw $4, $4, 16\n\t"
            "psraw $5, $5, 16\n\t"
            "pcpyld $2, $12, $2\n\t"
            "pcpyld $3, $12, $3\n\t"
            "pcpyld $4, $12, $4\n\t"
            "pcpyld $5, $12, $5\n\t"
            "paddw $2, $2, $6\n\t"
            "paddw $3, $3, $6\n\t"
            "paddw $4, $4, $6\n\t"
            "paddw $5, $5, $6\n\t"
            "qmtc2.ni $2, $vf1\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf2\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $4, $vf3\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $5, $vf4\n\t"
            ".set noreorder\n\t"
            ".word 0x4BC1093E\n\t" /* vitof12.xyz $vf1, $vf1 */
            ".word 0x4BC2113E\n\t" /* vitof12.xyz $vf2, $vf2 */
            ".word 0x4BC3193E\n\t" /* vitof12.xyz $vf3, $vf3 */
            ".word 0x4BC4213E\n\t" /* vitof12.xyz $vf4, $vf4 */
            ".word 0x4BCF095B\n\t" /* vmulw.xyz $vf5, $vf1, $vf15w */
            ".word 0x4BD0119B\n\t" /* vmulw.xyz $vf6, $vf2, $vf16w */
            ".word 0x4BD119DB\n\t" /* vmulw.xyz $vf7, $vf3, $vf17w */
            ".word 0x4BD2221B\n\t" /* vmulw.xyz $vf8, $vf4, $vf18w */
            "sqc2 $vf5, 0x0($15)\n\t"
            "sqc2 $vf6, 0x30($15)\n\t"
            "sqc2 $vf7, 0x60($15)\n\t"
            "sqc2 $vf8, 0x90($15)\n\t"
            ".word 0x4BCF797D\n\t" /* vftoi4.xyz $vf15, $vf15 */
            ".word 0x4BD0817D\n\t" /* vftoi4.xyz $vf16, $vf16 */
            ".word 0x4BD1897D\n\t" /* vftoi4.xyz $vf17, $vf17 */
            ".word 0x4BD2917D\n\t" /* vftoi4.xyz $vf18, $vf18 */
            "qmfc2.ni $2, $vf15\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $3, $vf16\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $4, $vf17\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $5, $vf18\n\t"
            ".set noreorder\n\t"
            "pand $2, $2, $11\n\t"
            "pand $3, $3, $11\n\t"
            "pand $4, $4, $11\n\t"
            "pand $5, $5, $11\n\t"
            "ori $6, $0, 0x8000\n\t"
            "sq $2, 0x20($15)\n\t"
            "sq $3, 0x50($15)\n\t"
            "sq $4, 0x80($15)\n\t"
            "sq $5, 0xB0($15)\n\t"
            "sw $6, 0x2C($15)\n\t"
            "sw $6, 0x5C($15)\n\t"
            "addi $15, $15, 0xC0\n\t"
            "addi $14, $14, 0x1\n\t"
            ".LkC9A94_%=:\n\t"
            "addi $19, $19, -0x1\n\t"
            "addi $2, $14, -0x8\n\t"
            "addi $24, $24, 0x30\n\t"
            "bgez $2, .LkC9AB0_%=\n\t"
            "addi $3, $3, 0x1\n\t"
            "bgtz $19, .LkC977C_%=\n\t"
            "nop\n\t"
            ".LkC9AB0_%=:\n\t"
            "lw $2, 0x1E4($20)\n\t"
            "add $2, $2, $14\n\t"
            "sw $2, 0x1E4($20)\n\t"
            "beqz $14, .LkC9758_%=\n\t"
            "sll $4, $13, 11\n\t"
            "add $4, $20, $4\n\t"
            "addi $4, $4, 0x800\n\t"
            "lui $2, (0x1000A000 >> 16)\n\t"
            "ori $2, $2, (0x1000A000 & 0xFFFF)\n\t"
            ".LkC9AD4_%=:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, .LkC9AD4_%=\n\t"
            "lbu $6, 0x17($4)\n\t"
            "srl $6, $6, 4\n\t"
            "multu $6, $14\n\t"
            "sb $14, 0x10($4)\n\t"
            "sq $0, 0x0($4)\n\t"
            "addiu $7, $0, 0x70\n\t"
            "sb $7, 0x3($4)\n\t"
            "mflo $6\n\t"
            "addi $6, $6, 0x1\n\t"
            "sh $6, 0x0($4)\n\t"
            "lui $5, (0x80000000 >> 16)\n\t"
            "or $4, $5, $4\n\t"
            "addiu $5, $0, -0x1\n\t"
            "lw $6, 0x30($2)\n\t"
            "bnel $6, $5, .LkC9B30_%=\n\t"
            "sw $4, 0x30($2)\n\t"
            ".LkC9B30_%=:\n\t"
            "lui $4, (0xFFFFFFF3 >> 16)\n\t"
            "ori $4, $4, (0xFFFFFFF3 & 0xFFFF)\n\t"
            "sw $0, 0x20($2)\n\t"
            "and $4, $4, $3\n\t"
            "ori $4, $4, 0x105\n\t"
            "sw $4, 0x0($2)\n\t"
            "b .LkC9758_%=\n\t"
            "nop\n\t"
            ".LkC9B50_%=:\n\t"
            ".set at\n\t"
            ".set reorder"
            : "+r"(n), "+r"(p)
            : "r"(q), "r"(x), "r"(y)
            : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$17", "$18", "hi", "lo", "$16", "memory");
__asm__ volatile("lq $18, 0x3D0(%0)\n\tlq $17, 0x3E0(%0)\n\tlq $16, 0x3F0(%0)" : : "r"(q) : "memory");

        goto loop;
    }
done:
    {
        register s32 *d5 asm("$5") = D_00577270;
        d5[4] += *(s32 *)(w + 0x1E0);
        d5[3] += *(s32 *)(w + 0x1E4);
    }
    if (*(s32 *)nb & 8) gs_send_reg_packet_002B8B50();
end_wait:
    if (*(volatile u32 *)0x1000A000 & 0x100) goto end_wait;
    /* steering: the empty loops only raise the weight of D_00405174's %hi, so it keeps $30 */
    do { do { do { do { do { do { do { s32 i3 = D_00405174; i3--; D_00405174 = i3; return *(s32 *)(w + 0x334); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0);
}
