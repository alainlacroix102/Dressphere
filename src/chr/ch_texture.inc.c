
void tex_set_packet_param_0049A388_001200A0(s32 arg0) {
    D_0049A388 = arg0;
}

void tex_set_packet_param_0049A38C_001200B0(s32 arg0) {
    D_0049A38C = arg0;
}

void tex_set_packet_param_0049A390_001200C0(s32 arg0) {
    D_0049A390 = arg0;
}

void tex_set_packet_param_0049A394_001200D0(s32 arg0) {
    D_0049A394 = arg0;
}

void tex_packet_add_terminator_001200E0(void) {
    u8 *p = *(u8 **)&D_0049A374;
    if (p) {
        p[0] = 0;
        *(s8 *)(p + 1) = -1;
        *(u16 *)(p + 2) = 0;
        *(s32 *)(p + 8) = 0;
        *(s32 *)(p + 0xC) = 0;
        *(u8 **)&D_0049A374 += 0x10;
    } else {
        *(u8 **)&D_0049A378 += 0x10;
    }
}

typedef struct { u8 pad0[8]; u16 w; u16 h; u8 pad0C[5]; u8 b11; u8 b12; u8 pad13[5]; s32 w18; s32 w1C; } Tex_00120128;
typedef struct { u8 b0; u8 b1; u16 h2; u8 b4; u8 b5; u8 b6; u8 b7; s32 w8; s32 wC; u8 b10; u8 b11; } Hdr_00120128;
typedef struct { u16 x0; u16 x1; u16 x2; u16 h6; u16 u0; u16 v0; u16 u1; u16 v1; u16 u2; u16 v2; u16 y0; u16 y1; u16 y2; } Tri_00120128;

extern s16 D_0049A38A;
extern s16 D_0049A38E;
extern s16 D_0049A392;
extern Hdr_00120128 *D_0049A370;
extern s32 D_0049A37C;
extern s32 D_0049A380;
extern s32 D_0049A384;
extern Tex_00120128 *D_0049A398;

/* steering only: D_0049A396 is written as D_0049A3A0 - 10 bytes. gcse orders its address pseudos by a hash of the
   symbol name (the original names are unknown); this gives the original order for D_0049A394/D_0049A396. */
void tex_packet_add_state_if_changed_00120128(u16 *a, u16 *b, u16 *c, s32 d) {
    Tri_00120128 *p;
    Tex_00120128 *t;

    if (D_0049A388 != D_0049A38A || D_0049A38C != D_0049A38E || D_0049A390 != D_0049A392 || D_0049A394 != ((s16 *)&D_0049A3A0)[-5]) {
        D_0049A38A = D_0049A388;
        D_0049A38E = D_0049A38C;
        D_0049A392 = D_0049A390;
        ((s16 *)&D_0049A3A0)[-5] = D_0049A394;
        if (D_0049A374 != 0) {
            D_0049A398 = D_00354518 != 0 ? (Tex_00120128 *)D_00354518 + D_0049A388 : 0;
            D_0049A370 = (Hdr_00120128 *)D_0049A374;
            D_0049A370->b0 = 0;
            D_0049A370->h2 = 0;
            D_0049A370->b1 = 0x10;
            D_0049A370->b4 = 0xC0;
            D_0049A370->b5 = 0xC0;
            D_0049A370->b6 = 0xC0;
            D_0049A370->b7 = 0x7F;
            if (D_0049A398 != 0) {
                D_0049A370->w8 = D_0049A398->w18;
                D_0049A370->wC = D_0049A398->w1C;
                D_0049A370->b10 = D_0049A398->b11;
                D_0049A370->b11 = D_0049A398->b12;
            } else {
                D_0049A370->wC = 0;
                D_0049A370->w8 = 0;
                D_0049A370->b10 = 0x44;
                D_0049A370->b11 = 0x80;
            }
            D_0049A374 += 0x20;
        } else {
            D_0049A378 += 0x20;
        }
    }
    p = (Tri_00120128 *)D_0049A374;
    if (p != 0) {
        p->h6 = 0;
        t = D_0049A398;
        p->x0 = a[0];
        p->x1 = b[0];
        p->x2 = c[0];
        p->y0 = a[1];
        p->y1 = b[1];
        p->y2 = c[1];
        if (t != 0) {
            p->u0 = (s32)((f32)a[2] * 4096.0f / ((f32)t->w * 16.0f));
            p->v0 = (s32)((f32)a[3] * 4096.0f / ((f32)t->h * 16.0f));
            p->u1 = (s32)((f32)b[2] * 4096.0f / ((f32)t->w * 16.0f));
            p->v1 = (s32)((f32)b[3] * 4096.0f / ((f32)t->h * 16.0f));
            p->u2 = (s32)((f32)c[2] * 4096.0f / ((f32)t->w * 16.0f));
            p->v2 = (s32)((f32)c[3] * 4096.0f / ((f32)t->h * 16.0f));
        }
        D_0049A374 += 0x1C;
        D_0049A370->h2++;
    } else {
        D_0049A378 += 0x1C;
        D_0049A380 = (((a[0] > b[0]) ? a[0] : b[0]) > c[0] ? ((a[0] > b[0]) ? a[0] : b[0]) : c[0]) > D_0049A380 ? (((a[0] > b[0]) ? a[0] : b[0]) > c[0] ? ((a[0] > b[0]) ? a[0] : b[0]) : c[0]) : D_0049A380;
        D_0049A384 = (((a[1] > b[1]) ? a[1] : b[1]) > c[1] ? ((a[1] > b[1]) ? a[1] : b[1]) : c[1]) > D_0049A384 ? (((a[1] > b[1]) ? a[1] : b[1]) > c[1] ? ((a[1] > b[1]) ? a[1] : b[1]) : c[1]) : D_0049A384;
        D_0049A37C++;
    }
}

s32 tex_packet_get_write_pointer_00120650(void) {
    return D_0049A374;
}

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u8 unk16;
    u8 unk17;
} Unk120660;

extern Unk120660 *D_0049A36C;
extern s32 D_0049A37C;
extern s32 D_0049A380;
extern s32 D_0049A384;
extern s16 D_0049A38A;
extern s16 D_0049A38E;
extern s16 D_0049A392;
extern s16 D_0049A396;
extern s32 vumatrix_get_value_0049B760_0012FA20(void);
extern s32 vumatrix_get_value_0049B764_0012FA30(void);

void tex_packet_begin_00120660(s32 arg0) {
    D_0049A374 = arg0;
    D_0049A38A = -1;
    D_0049A38E = -1;
    D_0049A392 = -1;
    D_0049A396 = -1;
    if (arg0 != 0) {
        Unk120660 *p = (Unk120660 *)arg0;
        u8 *end = (u8 *)p + 0x20;
        *(u8 **)&D_0049A374 = end;
        p->unk4 = end - (u8 *)p;
        p->unk0 = 0;
        D_0049A36C = p;
        D_0049A36C->unk8 = vumatrix_get_value_0049B760_0012FA20() - (s32)D_0049A36C;
        D_0049A36C->unkC = vumatrix_get_value_0049B764_0012FA30() - (s32)D_0049A36C;
        D_0049A36C->unk10 = D_0049A37C;
        D_0049A36C->unk12 = D_0049A380 + 1;
        D_0049A36C->unk14 = D_0049A384 + 1;
        D_0049A36C->unk16 = 0;
        D_0049A36C->unk17 = 0;
    } else {
        D_0049A378 = 0x20;
        D_0049A37C = 0;
        D_0049A380 = 0;
        D_0049A384 = 0;
    }
}

s32 tex_packet_get_size_count_00120750(void) {
    return D_0049A378;
}

typedef struct {
    s32 pad;
    u8 *text;
} Ent120760;

typedef struct {
    u8 pad0[0xC];
    s32 ptr;
} Sub120760;

typedef struct {
    s32 self;
    s32 pad4;
    u16 count8;
    u16 padA;
    u16 countC;
    u16 padE;
    u16 version;
    u16 pad12;
    s32 off14;
    Ent120760 *off18;
    Sub120760 *off1C;
    s32 off20;
} Hdr120760;

void tex_relocate_texture_header_00120760(s32 arg0) {
    Hdr120760 *h = (Hdr120760 *)arg0;
    s32 delta;
    s32 i;

    if (h != 0 && h->version >= 0x1029) {
        delta = (s32)h - h->self;
        if (delta != 0) {
            s32 old = h->version < 0x1126;

            h->off14 += delta;
            h->off18 = (Ent120760 *)((s32)h->off18 + delta);
            h->off1C = (Sub120760 *)((s32)h->off1C + delta);
            h->self = (s32)h;
            if (!old && h->off20 != 0) {
                h->off20 += delta;
            }
            for (i = 0; i < h->count8; i++) {
                u8 *s;

                s = h->off18[i].text + delta;
                h->off18[i].text = s;
                if (s[0] == 0 && s[1] == 0xFF && s[2] == 0) {
                    s[3] = 0;
                    s[2] = 0;
                    s[1] = 0;
                    s[0] = 0;
                }
                s = h->off18[i].text;
                if (s[0] == 0xFF && s[1] == 0 && s[2] == 0) {
                    s[3] = 0;
                    s[2] = 0;
                    s[1] = 0;
                    s[0] = 0;
                }
            }
            for (i = 0; i < h->countC; i++) {
                if (h->off1C[i].ptr != 0) {
                    h->off1C[i].ptr += delta;
                }
            }
        }
    }
}

void tex_patch_tex0_cbp_001208C0(u8 *p) {
    *(u64 *)(p + 0x20) = (*(u64 *)(p + 0x20) & 0xFFFFC000FFFFFFFF) | ((u64)(*(u16 *)(p + 0x6A) & 0x3FFF) << 32);
}

typedef struct { u64 a[12]; } Blk_001208F8;
u8 *tex_packet_add_upload_call_001208F8(u8 *dst, u8 *src) {
    u8 *r;
    *(s32 *)(dst + 4) = 0;
    *(u64 *)(dst + 8) = 0;
    *(s32 *)dst = 0x10000006;
    dst += 0x10;
    r = dst + 0x60;
    *(Blk_001208F8 *)dst = *(Blk_001208F8 *)src;
    return r;
}
__asm__(".balign 8");

void tex_build_upload_packet_00120958(u8 *p, s32 dbw, s32 dpsm, s32 dsax, s32 dsay, s32 rrw, s32 rrh) {
    typedef struct { u64 nloop : 15; u64 eop : 1; u64 pad16 : 30; u64 pre : 1; u64 prim : 11; u64 flg : 2; u64 nreg : 4; } GifTagBF;
    typedef struct { u64 sbp : 14; u64 pad14 : 2; u64 sbw : 6; u64 pad22 : 2; u64 spsm : 6; u64 pad30 : 2; u64 dbp : 14; u64 pad46 : 2; u64 dbw : 6; u64 pad54 : 2; u64 dpsm : 6; u64 pad62 : 2; } BitBltBufBF;
    typedef struct { u64 ssax : 11; u64 pad11 : 5; u64 ssay : 11; u64 pad27 : 5; u64 dsax : 11; u64 pad43 : 5; u64 dsay : 11; u64 dir : 2; u64 pad61 : 3; } TrxPosBF;
    typedef struct { u64 rrw : 12; u64 pad12 : 20; u64 rrh : 12; u64 pad44 : 20; } TrxRegBF;
    typedef struct { u64 regs : 4; u64 rest : 60; } RegsBF;
    memset_lib((s32)p, 0, 0x60);
    *(u32 *)(p + 0xC) = 0x51000005;
    ((GifTagBF *)(p + 0x10))->nloop = 4;
    ((GifTagBF *)(p + 0x10))->eop = 1;
    ((GifTagBF *)(p + 0x10))->flg = 0;
    ((GifTagBF *)(p + 0x10))->nreg = 1;
    ((RegsBF *)(p + 0x18))->regs = 0xE;
    *(u64 *)(p + 0x28) = 0x50;
    ((BitBltBufBF *)(p + 0x20))->dbw = dbw;
    ((BitBltBufBF *)(p + 0x20))->dpsm = dpsm;
    *(u64 *)(p + 0x38) = 0x51;
    ((TrxPosBF *)(p + 0x30))->dsax = dsax;
    ((TrxPosBF *)(p + 0x30))->dsay = dsay;
    *(u64 *)(p + 0x48) = 0x52;
    ((TrxRegBF *)(p + 0x40))->rrw = rrw;
    ((TrxRegBF *)(p + 0x40))->rrh = rrh;
    *(u64 *)(p + 0x58) = 0x53;
}

void tex_init_clut_upload_from_header_00120B50(u16 *a, u8 *b) {
    *(u16 *)(b + 0x64) = a[4] >> 6;
    *(s32 *)(b + 0x60) = *(s32 *)(a + 6);
    *(u16 *)(b + 0x66) = a[1];
    tex_build_upload_packet_00120958(b, *(u16 *)(b + 0x64), a[0], a[2], a[3], a[4], a[5]);
}

void tex_init_clut_upload_sized_00120B90(s32 *a, u8 *b) {
 s32 n;
 if (a[0] < 0x11) { *(s32 *)(b + 0x6C) = 1; n = 2; } else { *(s32 *)(b + 0x6C) = 4; n = 0x10; }
 *(s32 *)(b + 0x60) = a[1];
 *(u16 *)(b + 0x66) = *(u16 *)(b + 0x6C);
 ((void (*)(u8 *, s32, s32, s32, s32, s32, s32))tex_build_upload_packet_00120958)(b, 1, 0, 0, 0, 0x10, n);
}
__asm__(".balign 8");

typedef struct {
    u8 x0;
    u8 x1;
    u16 x2;
    u16 x4;
    u16 x6;
    u16 x8;
} Src120BE8;

typedef struct {
    unsigned long tbp0 : 14;
    unsigned long tbw : 6;
    unsigned long psm : 6;
    unsigned long tw : 4;
    unsigned long th : 4;
    unsigned long tcc : 1;
    unsigned long tfx : 2;
    unsigned long cbp : 14;
    unsigned long cpsm : 4;
    unsigned long csm : 1;
    unsigned long csa : 5;
    unsigned long cld : 3;
} Tex120BE8;

typedef struct {
    u16 x0;
    u16 x2;
    u16 x4;
    u16 x6;
    u16 x8;
    u16 xA;
    u16 xC;
    u16 xE;
    u8 x10;
    u8 x11;
    u8 x12;
    u8 x13;
    u32 x14;
    Tex120BE8 tex;
} Dst120BE8;

void tex_init_tex0_from_header_00120BE8(Src120BE8 *s, Dst120BE8 *d) {
    s32 tw;
    s32 th;
    u16 w;

    d->x0 = s->x1;
    d->x2 = s->x0;
    d->xC = w = s->x4;
    d->xE = s->x6;
    d->x11 = s->x8;
    w = s->x8 >> 8;
    d->x12 = w;
    d->xA = 1;
    d->x8 = 1;
    th = 0;
    tw = 0;
    while (d->xA < s->x6) {
        d->xA <<= 1;
        th++;
    }
    while (d->x8 < s->x4) {
        d->x8 <<= 1;
        tw++;
    }
    d->tex.tbw = d->xC >> 6;
    d->tex.tw = tw;
    d->tex.th = th;
    d->tex.psm = s->x2;
    d->tex.tcc = 1;
    d->tex.tfx = 0;
    d->tex.cpsm = 0;
    d->tex.csm = 0;
    d->tex.csa = 0;
    d->tex.cld = 1;
}

s32 tex_get_value_0049A3A4_00120DD8(void) {
    return D_0049A3A4;
}

s32 tex_get_value_0049A3AC_00120DE8(void) {
    return D_0049A3AC;
}

s32 tex_get_value_0049A3A0_00120DF8(void) {
    return D_0049A3A0;
}

s32 tex_get_value_0049A3A8_00120E08(void) {
    return D_0049A3A8;
}

s32 tex_get_value_0049A3B0_00120E18(void) {
    return D_0049A3B0;
}

typedef struct {
    u8 pad0[4];
    u16 x4;
    u8 pad6[2];
    u16 x8;
    u8 padA[2];
    u16 xC;
    u8 padE[2];
    u16 x10;
    u8 pad12[2];
    u8 *x14;
    u8 *x18;
    u8 *x1C;
    s32 x20;
} Hdr120E28;

typedef struct {
    u8 b[0x70];
} Elem120E28;

void tex_init_clut_upload_sized_00120B90();
void tex_init_tex0_from_header_00120BE8();

void chr_tex_setup_work_00120E28(u8 *a) {
    Hdr120E28 *h = *(Hdr120E28 **)(*(u8 **)(a + 0x1E0) + 0x14);
    Elem120E28 *e;
    Elem120E28 *f;
    u8 *buf;
    s32 i;
    s32 sum;
    u16 n;
    if (h == 0) return;
    if (h->x10 < 0x1029) return;
    buf = *(u8 **)(a + 0x708);
    if (buf == 0) return;
    i = h->x4 * 32;
    e = (Elem120E28 *)(buf + i);
    *(u8 **)(a + 0x70C) = buf;
    n = h->x8;
    *(Elem120E28 **)&D_0049A3A4 = e;
    f = e + n;
    *(Elem120E28 **)&D_0049A3A0 = f;
    *(s32 *)(a + 0x718) = (s32)f;
    *(s32 *)(a + 0x710) = (s32)e;
    *(u16 *)(a + 0x714) = h->x8;
    *(u16 *)(a + 0x71C) = h->xC;
    *(s32 *)(a + 0x720) = h->x4;
    sum = 0;
    for (i = 0; i < h->x8; i++) {
        ((void (*)(u8 *, u8 *))tex_init_clut_upload_sized_00120B90)(h->x18 + i * 8, (u8 *)(D_0049A3A4 + i * 0x70));
        sum += *(u16 *)(D_0049A3A4 + i * 0x70 + 0x66);
    }
    *(u16 *)(a + 0x716) = sum;
    sum = 0;
    for (i = 0; i < h->xC; i++) {
        tex_init_clut_upload_from_header_00120B50((u16 *)(h->x1C + i * 16), (u8 *)(D_0049A3A0 + i * 0x70));
        sum += *(u16 *)(D_0049A3A0 + i * 0x70 + 0x66);
    }
    *(u16 *)(a + 0x71E) = sum;
    for (i = 0; i < h->x4; i++) {
        ((void (*)(u8 *, u8 *))tex_init_tex0_from_header_00120BE8)(h->x14 + i * 16, buf + i * 32);
    }
    if (*(s8 *)(a + 0x734)) chr_tex_select_stone_clut_00121720((s32)a, 1);
    if (h->x10 >= 0x1126) *(s32 *)(a + 0x728) = h->x20;
}

s32 chr_tex_get_count_c_00121008(u8 *a) {
    u8 *p;
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_0047A448, D_0047A450, 0xD5, D_0047A468, ra);
    } chr_history_record_00105660(a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_0047A488, D_0047A450, 0xD5, 0, ra);
    } p = *(u8 **)(*(u8 **)(a + 0x1E0) + 0x14);
    if (p == 0) return 0;
    return *(u16 *)(p + 0xC);
}

s32 chr_tex_get_count_8_001210C8(u8 *a) {
    u8 *p;
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_0047A448, D_0047A450, 0xDD, D_0047A468, ra);
    } chr_history_record_00105660(a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_0047A488, D_0047A450, 0xDD, 0, ra);
    } p = *(u8 **)(*(u8 **)(a + 0x1E0) + 0x14);
    if (p == 0) return 0;
    return *(u16 *)(p + 0x8);
}

s32 chr_tex_get_animation_info_00121188(s32 a0, s32 idx, s32 *w, s32 *h) {
    u8 *a = (u8 *)a0;
    u8 *p;
    u8 *e;
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_0047A448, D_0047A450, 0xE6, D_0047A468, ra);
    } chr_history_record_00105660(a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_0047A488, D_0047A450, 0xE6, 0, ra);
    } p = *(u8 **)(*(u8 **)(a + 0x1E0) + 0x14);
    if (p == 0) return 0;
    if (idx >= *(u16 *)(p + 0xC)) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_0047A4A0, D_0047A450, 0xE9, 0, ra);
    }
    if (w == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_0047A4B8, D_0047A450, 0xEA, 0, ra);
    }
    if (h == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_0047A4C0, D_0047A450, 0xEB, 0, ra);
    }
    e = *(u8 **)(p + 0x1C) + idx * 16;
    *w = *(u16 *)(e + 8);
    *h = *(u16 *)(e + 0xA);
    return *(s32 *)(e + 0xC);
}

s32 chr_tex_get_image_entry_00121330(s32 a0, s32 idx, s32 *out) {
    u8 *a = (u8 *)a0;
    u8 *p;
    s32 *e;
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_0047A448, D_0047A450, 0xF5, D_0047A468, ra);
    } chr_history_record_00105660(a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_0047A488, D_0047A450, 0xF5, 0, ra);
    } p = *(u8 **)(*(u8 **)(a + 0x1E0) + 0x14);
    if (p == 0) return 0;
    if (idx >= *(u16 *)(p + 8)) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_0047A4C8, D_0047A450, 0xF8, 0, ra);
    }
    if (out == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_0047A4E0, D_0047A450, 0xF9, 0, ra);
    }
    e = (s32 *)(*(u8 **)(p + 0x18) + idx * 8);
    { s32 v = e[0];
    s32 r = e[1];
    *out = v;
    return r;
    }
}

typedef struct {
    unsigned long tbp0 : 14;
    unsigned long tbw : 6;
    unsigned long psm : 6;
    unsigned long tw : 4;
    unsigned long th : 4;
    unsigned long tcc : 1;
    unsigned long tfx : 2;
    unsigned long cbp : 14;
    unsigned long cpsm : 4;
    unsigned long csm : 1;
    unsigned long csa : 5;
    unsigned long cld : 3;
} Tex00121490;

void tex_relocate_texture_header_00120760(s32);
void tex_init_clut_upload_sized_00120B90();
void tex_init_tex0_from_header_00120BE8();

extern u8 *D_00358CA8;
extern u8 D_0049A3C0[];
extern u8 D_0049A430[];

void tex_init_common_textures_00121490(void) {
    u8 *p = D_00358CA8;

    ((void (*)(u8 *))tex_relocate_texture_header_00120760)(p);
    ((void (*)(s32, u8 *))tex_init_clut_upload_sized_00120B90)(*(s32 *)(p + 0x18), D_0049A430);
    ((void (*)(s32, u8 *))tex_init_clut_upload_from_header_00120B50)(*(s32 *)(p + 0x1C), D_0049A3C0);
    ((void (*)(s32, u8 *))tex_init_tex0_from_header_00120BE8)(*(s32 *)(p + 0x14), D_0049A4A0);
    *(u16 *)(D_0049A3C0 + 0x6A) = 0x2EA0;
    *(u16 *)(D_0049A430 + 0x6A) = 0x2EF8;
    tex_patch_tex0_cbp_001208C0(D_0049A3C0);
    tex_patch_tex0_cbp_001208C0(D_0049A430);
    ((Tex00121490 *)(D_0049A4A0 + 0x18))->tbp0 = *(u16 *)(D_0049A3C0 + 0x6A);
    ((Tex00121490 *)(D_0049A4A0 + 0x18))->cbp = *(u16 *)(D_0049A430 + 0x6A);
}

void *tex_get_common_texture_0049A4A0_00121578(void) {
    return &D_0049A4A0;
}

extern u8 D_0049A3C0[];
extern u8 D_0049A430[];

typedef union { u32 w[4]; u64 d[2]; } Uni00121588;

u32 *chr_draw_add_common_texture_calls_00121588(u32 *p) {
    u8 *s;
    u8 *q;
    u8 *r;
    u32 t;

    s = D_0049A3C0;
    ((Uni00121588 *)p)->w[0] = 0x30000006;
    ((Uni00121588 *)p)->w[1] = (u32)s;
    ((Uni00121588 *)p)->d[1] = 0;
    p += 4;
    t = *(u32 *)(s + 0x60);
    q = (u8 *)t - 0x8000;
    *(u32 *)(q + 0x7FEC) = *(u16 *)(q + 0x7FEC) | 0x51000000;
    ((Uni00121588 *)p)->w[0] = ((*(u32 *)(q + 0x7FF0) & 0x7FFF) + 2) | 0x30000000;
    ((Uni00121588 *)p)->w[1] = (u32)*(u32 *)(s + 0x60) - 0x20;
    ((Uni00121588 *)p)->d[1] = 0;
    p += 4;
    s = D_0049A430;
    ((Uni00121588 *)p)->w[0] = 0x30000006;
    ((Uni00121588 *)p)->w[1] = (u32)s;
    ((Uni00121588 *)p)->d[1] = 0;
    p += 4;
    t = *(u32 *)(s + 0x60);
    r = (u8 *)t - 0x8000;
    *(u32 *)(r + 0x7FEC) = *(u16 *)(r + 0x7FEC) | 0x51000000;
    ((Uni00121588 *)p)->w[0] = ((*(u32 *)(r + 0x7FF0) & 0x7FFF) + 2) | 0x30000000;
    ((Uni00121588 *)p)->w[1] = (u32)*(u32 *)(s + 0x60) - 0x20;
    ((Uni00121588 *)p)->d[1] = 0;
    p += 4;
    return p;
}

void chr_tex_alloc_work_00121648(u8 *a0) {
    u8 *q = *(u8 **)(*(u8 **)(a0 + 0x1E0) + 0x14);
    s32 r;
    if (q == 0) return;
    if (*(u16 *)(q + 0x10) < 0x1029) return;
    r = mem_alloc_named_00126F68(*(u16 *)(q + 4) * 32 + *(u16 *)(q + 8) * 0x70 + *(u16 *)(q + 0xC) * 0x70, 5, (s32)D_0047A450, 0x16E);
    memset_lib(r, 0, mem_get_block_size_00125410((u8 *)r));
    mem_set_block_name_00124FF0(r, D_0047A4E8, -1);
    *(s32 *)(a0 + 0x708) = r;
    chr_tex_setup_work_00120E28(a0);
    if (*(s32 *)(a0 + 0x728)) *(s32 *)(a0 + 0x72C) = tex_anim_slot_alloc_0016D9C8(*(s32 *)(*(u8 **)(a0 + 0x1E0) + 0x14), a0);
}

typedef struct { s32 a; s32 b; s32 c; s32 d; } S_121720;
void chr_tex_select_stone_clut_00121720(s32 pp, s32 sel) {
    u8 *p = (u8 *)pp;
    S_121720 *s = *(S_121720 **)(p + 0x730);
    u8 *d = *(u8 **)(p + 0x710);
    if (s) {
        s32 n = *(s16 *)(p + 0x714);
        s32 i;
        *(u8 *)(p + 0x734) = sel;
        for (i = 0; i < n; i++) *(s32 *)(d + 0x60 + i * 0x70) = sel ? s[i].a : s[i].b;
    }
}

void chr_tex_dispose_stone_00121768(s32 a) {
    u8 *p = (u8 *)a;
    if (*(s32 *)(p + 0x730)) { dbg_printf_0012A1B8(D_0047A4F0, *(s32 *)(p + 4), ef_chr_get_abnormal_flag_0029AAF8((s32)p));
    if (!ef_chr_get_abnormal_flag_0029AAF8((s32)p)) { chr_tex_select_stone_clut_00121720((s32)p, 0);
    mem_free_00127188(*(s32 *)(p + 0x730), 5);
    *(s32 *)(p + 0x730) = 0;
    } };
}

typedef struct {
    u8 *dst;
    u8 *src;
    s32 size;
    s32 id;
} Rec001217E0;

void chr_tex_update_stone_records_001217E0(u8 *a, s32 b) {
    u8 *t = *(u8 **)(*(u8 **)(a + 0x1E0) + 0x14);
    u8 *base = *(u8 **)(a + 0x730);
    s32 off;
    s32 i;
    u8 unused[32];

    if (base != 0) {
        off = *(s16 *)(a + 0x714) * 16;
        for (i = 0; i < *(s16 *)(a + 0x714); i++) {
            u8 *e;
            Rec001217E0 *r;
            u8 *src;
            u8 *dst;

            while ((off + 0x20) & 0x7F) {
                off++;
            }
            off += 0x20;
            e = (u8 *)(i * 8 + *(s32 *)(t + 0x18));
            r = (Rec001217E0 *)(i * 16 + (s32)base);
            src = *(u8 **)(e + 4);
            dst = base + off;
            r->dst = dst;
            r->src = src;
            r->size = ((*(s32 *)(src - 0x10) & 0x7FFF) + 2) * 16;
            r->id = *(s32 *)e;
            if (b != 0) {
                ((void (*)(u8 *, u8 *, s32))memcpy_lib)(dst - 0x20, src - 0x20, r->size);
            }
            off += r->size;
        }
    }
}

extern u8 D_0047A510[];
extern u8 D_0047A530[];
void chr_tex_update_stone_records_001217E0();

void chr_tex_create_stone_00121910(s32 a0) {
    u8 *a = (u8 *)a0;
    u8 *p = *(u8 **)(*(u8 **)(a + 0x1E0) + 0x14);
    char buf[0x20];
    dbg_printf_0012A1B8(D_0047A510, *(s32 *)(a + 4), ef_chr_get_abnormal_flag_0029AAF8((s32)a));
    if (!ef_chr_get_abnormal_flag_0029AAF8((s32)a)) {
        s32 size;
        s32 i;
        chr_tex_dispose_stone_00121768((s32)a);
        size = *(s16 *)(a + 0x714) * 16;
        for (i = 0; i < *(s16 *)(a + 0x714); i++) {
            s32 end;
            while ((end = size + 0x20) & 0x7F) size++;
            size = end + (((*(s32 *)(*(u8 **)(*(u8 **)(p + 0x18) + i * 8 + 4) - 0x10) & 0x7FFF) + 2) << 4);
        }
        mem_set_next_alignment_00125AA8(0x40);
        *(s32 *)(a + 0x730) = mem_alloc_named_00126F68(size, 5, (s32)D_0047A450, 0x1C8);
        sprintf(buf, (s32)D_0047A530, *(s32 *)(a + 4));
        mem_set_block_name_00124FF0(*(s32 *)(a + 0x730), buf, -1);
        ((void (*)(u8 *, s32))chr_tex_update_stone_records_001217E0)(a, 1);
        chr_tex_select_stone_clut_00121720((s32)a, 1);
    }
}
