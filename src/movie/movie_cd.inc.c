
s32 func_0016A690(s32 a) {
    s32 r = 5;
    if (func_001BBA90(func_00167740(a, 0, 0), 0)) r = 0;
    return r;
}

void func_0016A6D0(s32 arg0, s32 *arg1, s32 arg2) {
    *arg1 = func_0014A470(arg0, arg2);
}

s32 func_0016A700(s32 arg0, s32 *arg1) {
    s32 r = 5;
    if (func_001BBB00(*arg1) != 0) r = 0;
    return r;
}

typedef struct { f32 v[4]; } Vec_0016AA20;
extern Vec_0016AA20 D_004B31E0[][33];

s32 func_0016A730(s32 a, s32 i) {
    s32 *q;
    if ((u32)i < 2) {
        s32 v;
        q = (s32 *)D_004B31E0[i];
        v = D_004B31D0[i];
        if (v < 3) return 0;
        *q = v;
    } else {
        q = (s32 *)func_001482A8((u8 **)a, i);
    }
    return (s32)q;
}

s32 func_0016A7A0(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 r;
    s32 x;
    f32 f1;
    f32 f2;
    s32 t;
    r = func_00167740(a0, 0, 0);
    x = func_0014A470(a0, a2);
    f1 = func_0014A538(a0, a2);
    f2 = func_0014A538(a0, a2);
    t = func_0016A730(a0, func_0014A470(a0, a2));
    if (t) func_001B6850(r, a3, t, f2, f1, x);
    return r;
}

s32 func_0016A878(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_0016A7A0(arg0, arg1, arg2, 1);
    return r;
}

s32 func_0016A898(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_0016A7A0(arg0, arg1, arg2, 0);
    return r;
}

s32 func_0016A8B8(s32 arg0) {
    s32 r = func_00167740(arg0, 0, 0);
    func_0016A9D0(r, 1);
    return r;
}

s32 func_0016A8F8(s32 arg0) {
    s32 r = func_00167740(arg0, 0, 0);
    func_0016AA20(r, 1);
    return r;
}

s32 func_0016A938(s32 arg0) {
    s32 r = func_00167740(arg0, 0, 0);
    func_0016A9D0(r, 0);
    return r;
}

s32 func_0016A978(s32 arg0) {
    s32 r = func_00167740(arg0, 0, 0);
    func_0016AA20(r, 0);
    return r;
}

void func_0016A9B8(void) {
    D_004B31D0[0] = 0;
    D_004B31D0[1] = 0;
}

void func_0016A9D0(s32 a, s32 b) {
    if (func_001B5D68(a) == a) { b &= 1;
    D_004B31D0[b] = 0;
    };
}


extern Vec_0016AA20 D_004B31E0[][33];

void func_0016AA20(s32 a, s32 b) {
    s32 r = func_001B5D68(a);
    if (r == a) {
        b &= 1;
        if (D_004B31D0[b] < 0x20) {
            s32 i;
            f32 *d;
            u8 *ent;
            s32 n;
            f32 *src;
            Vec_0016AA20 *e;

            n = D_004B31D0[b] + 1;
            D_004B31D0[b] = n;
            e = &D_004B31E0[b][n];
            ent = (r & 0xFF) * 0x1050 + D_00367600;
            src = (f32 *)(b * 0x750 + (s32)ent + 0x90);
            d = e->v;
            i = 2;
            do {
                *d++ = *src++;
            } while (--i >= 0);
            e->v[3] = func_001B5850(0.0f, *(f32 *)(ent + 0xF14));
        }
    }
}

s32 func_0016AB00(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 r = func_0016A730(a, func_0014A470(a, c));
    if (r) func_001B82E8(func_00167740(a, 0, 0), 0, r, x, 0.0f);
    return 0;
}

s32 func_0016AB90(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    f32 fl = func_0014A538(a, c);
    s32 p = func_0016A730(a, func_0014A470(a, c));
    if (p) ((void (*)(s32, s32, s32, f32, s32))func_001B82E8)(func_00167740(a, 0, 0), 0, p, fl, x);
    return 0;
}

s32 func_0016AC38(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 r = func_0016A730(a, func_0014A470(a, c));
    if (r) func_001B6BC8(func_00167740(a, 0, 0), 1, r, x);
    return 0;
}

s32 func_0016ACC0(s32 a, s32 b, s32 c) {
    s16 v[4];
    v[0] = 1;
    v[3] = func_0014A470(a, c);
    v[2] = func_0014A470(a, c);
    v[1] = func_0014A470(a, c);
    func_0030C840(v);
    return 0;
}

void func_0016AD30(s32 a, s32 unused, s32 c) {
    f32 buf[4];
    f32 *z = (f32 *)func_001482A8((u8 **)a, func_0014A470(a, c));
    f32 *y = (f32 *)func_001482A8((u8 **)a, func_0014A470(a, c));
    f32 *x = (f32 *)func_001482A8((u8 **)a, func_0014A470(a, c));
    ((f32 (*)(f32 *))func_0030BF68)(buf);
    *x = buf[0];
    *y = buf[1];
    *z = buf[2];
}

s32 func_0016ADE0(s32 a, s32 b, s32 c) {
    f32 v[4];
    v[3] = 1.0f;
    v[2] = func_0014A538(a, c);
    v[1] = func_0014A538(a, c);
    v[0] = func_0014A538(a, c);
    func_0030C528(v);
    return 0;
}

s32 func_0030C538(f32 *out, f32 t);

s32 func_0016AE50(s32 a, s32 b, s32 c) {
    f32 v[4];
    f32 f = func_0014A538(a, c);
    f32 *z = (f32 *)((s32 (*)(s32, s32))func_001482A8)(a, func_0014A470(a, c));
    f32 *y = (f32 *)((s32 (*)(s32, s32))func_001482A8)(a, func_0014A470(a, c));
    f32 *x = (f32 *)((s32 (*)(s32, s32))func_001482A8)(a, func_0014A470(a, c));
    s32 r = func_0030C538(v, f);
    *x = v[0];
    *y = v[1];
    *z = v[2];
    return r;
}

s32 func_0016AF18(s32 a, s32 b, s32 c) {
    f32 v[4];
    v[3] = 1.0f;
    v[2] = func_0014A538(a, c);
    v[1] = func_0014A538(a, c);
    v[0] = func_0014A538(a, c);
    func_0030C640(v);
    return 0;
}

void func_0016AF88(s32 a, s32 unused, s32 c) {
    f32 v[4];
    f32 *x = (f32 *)func_001482A8((u8 **)a, func_0014A470(a, c));
    f32 *y = (f32 *)func_001482A8((u8 **)a, func_0014A470(a, c));
    f32 *z = (f32 *)func_001482A8((u8 **)a, func_0014A470(a, c));
    ((f32 (*)(f32 *))func_0030BEE0)(v);
*z = v[1]; *y = v[0]; *x = v[2];
}

s32 func_0016B038(s32 arg0, s32 arg1, s32 arg2) {
    func_0030B9D8(func_0014A538(arg0, arg2));
    return 0;
}

s32 func_0016B060(s32 a, s32 b, s32 c) {
    f32 x = func_0014A538(a, c);
    f32 y = func_0014A538(a, c);
    func_0030BA08(0, x);
    func_0030BA08(1, y);
    return 0;
}

s32 func_0016B0D8(s32 arg0, s32 arg1, s32 arg2) {
    func_0030C650(func_0014A470(arg0, arg2));
    return 0;
}

s32 func_0016B100(s32 a, s32 b, s32 c) {
    f32 v[4];
    f32 *z = (f32 *)func_001482A8((u8 **)a, func_0014A470(a, c));
    f32 *y = (f32 *)func_001482A8((u8 **)a, func_0014A470(a, c));
    f32 *x = (f32 *)func_001482A8((u8 **)a, func_0014A470(a, c));
    func_0030BE80((u8 *)v);
    *x = v[1] * 180.0f / 3.1415927f;
    *y = v[0] * 180.0f / 3.1415927f;
    *z = v[2];
    return 0;
}

f32 func_0016B1E8(void) {
    f32 r = func_0030BE30();
    return r;
}

f32 func_0016B208(void) {
    f32 r = func_0030BE58();
    return r;
}

f32 func_0016B228(s32 arg0, s32 arg1, s32 arg2) {
    f32 r = func_0030BCB0(func_0014A470(arg0, arg2));
    return r;
}

f32 func_0016B250(void) {
    f32 r = func_0030BCA0();
    return r;
}

s32 func_0016B270(void) {
    func_0030B8C0();
    func_0033ED50(D_0047D9F8);
    return 1;
}

s32 func_0016B2A0(void) {
    func_0030B8B0();
    func_0033ED50(D_0047DA10);
    return 0;
}

s32 func_0016B2D0(void) {
    s32 r = func_00308E20(3);
    return r;
}

s32 func_0016B2F0(void) {
    s32 r = func_00308E20(1);
    return r;
}

void *func_0016B310(void) {
    return &D_0047DA28;
}

extern u8 D_0047DA40[];
extern u8 D_0047DA48[];
extern u8 D_0047DA80[];
extern u8 D_0047DA98[];
extern u8 D_0047DAA8[];

void func_0016B320(void *a, void *b, s32 c) {
    func_0033ED50(D_0047DA40);
    func_0033ED50(D_0047DA48);
    func_0033ED50(D_0047DA48);
    func_0033ED50(D_0047DA48);
    func_0033ED50(D_0047DA48);
    func_0033ED50(D_0047DA80, b, c);
    func_0033ED50(D_0047DA98, a);
    func_0033ED50(D_0047DAA8, func_0016B310());
    func_0033ED50(D_0047DA48);
    func_0033ED50(D_0047DA48);
    func_0033ED50(D_0047DA48);
    func_0033ED50(D_0047DA48);
    func_00175478();
    __asm__ volatile("break 0");
}

void func_0016B400(void) {
}

s32 func_0016B408(void) {
    s32 r = func_002BB5F8(0x28F0);
    return r;
}

void func_0016B428(void) {
    func_002BB730(10480);
}

s32 func_0016B430(void) {
    return D_0035F202;
}

void func_0016B440(void) {
    D_0035F202 = 1;
}

void func_0016B450(void) {
    D_0035F20C = 4;
}

typedef struct { s32 (*f0)(s32, void *, s32, s32); s32 p4; s32 (*f8)(s32); s32 pc; s32 (*f10)(s32); } Vt_16B460;

void func_0016B460(void) {
    Vt_16B460 *t = (Vt_16B460 *)&D_005B7E28;
    t->f10(0x15);
    ((Vt_16B460 *)&D_005B7E28)->f0(0xC, &D_004B5660, 0, 0);
    t->f8(0);
}

void func_0016B4C0(s32 a) {
    func_0017A028();
    func_00323CC8(0x1E, D_004B3660, 0x2000);
    func_0016CB10((s32)func_0016CAE8);
    func_0033ED50(D_0047DAB8);
    if (func_0031C610() == 1) { if (!a) func_001741B8(0);
    else func_001741B8(1);
    if (func_0031C620()) func_001BD0D0();
    func_0033ED50(D_0047DAD8, a);
    } else { func_001741B8(1);
    func_0033ED50(D_0047DAF8);
    } func_0016B460();
}

extern u8 D_0035F1E4;
extern s32 D_004B3648;
extern s32 D_004B364C;
extern u8 D_0047DB18[];
void func_20878E0(void);
void func_0016DD98(void);

void func_0016B588(void) {
    D_0035F1E8 = 0;
    D_0035F204 = 0;
    D_004B3640 = 0;
    D_004B3644 = 0;
    D_004B3648 = 0;
    D_004B364C = 0;
    D_004B3658 = 0;
    D_004B365C = 0;
    D_0035F20C = 0;
    D_0035F210 = 0;
    D_0035F1E4 = 0;
    if (func_0031C620()) func_20878E0();
    func_0016DD98();
    func_0033ED50(D_0047DB18);
}

void func_0016B618(void) {
}

void func_0016B620(void) {
}

void func_0016B628(s32 arg0) {
    if (arg0) D_0035F210 = 3;
    else D_0035F210 = 0;
}

void func_0016B648(void) {
    s32 m;
    D_0035F202 = 0;
    func_00172868();
    func_0016DE40();
    m = D_0035F20C;
    if (m == 0) return;
    if (m == 1) return;
    if (m == 2) { if (D_0035F204) (*(void (**)(void))D_0035F214)();
    };
}

s32 func_0016B6B0(s32 arg0) {
    s32 r = func_00126F68(arg0, 6, (s32)D_0047DB38, 0x303);
    return r;
}

void func_0016B6D8(s32 arg0) {
    func_00127188(arg0, 6);
}

void func_0016B6E0(void) {
}

void func_0016B6E8(void) {
    func_0021A368();
}

void func_0016B6F0(void) {
    func_0021A3C0();
    func_0021A410();
}

void func_0016B710(void) {
}

void func_0016B718(void) {
    s32 st;
    s32 r;
    u8 *p;
    if (D_0035F210 == 3) func_2089E88();
    switch (D_0035F20C) {
    case 2:
        break;
    case 4:
        st = D_0035F1E0;
        if (st == 0) {
            ((void (*)(s32, s32))func_00100400)(4, 0);
            D_0035F1E0 = 1;
        } else if (st == 1) {
            func_0021A370();
            p = D_0035F880;
            *(void **)(p + 0x30) = func_00255558;
            *(void **)(p + 0x14) = func_0016B6B0;
            *(void **)(p + 0x18) = func_0016B6D8;
            ((void (*)(s32))*(void **)(p + 0x1C))(0x1F);
            ((void (*)(void))*(void **)D_0035F880)();
            ((void (*)(u8 *, s32))*(void **)(p + 4))(D_0047DB48, D_004B5660);
            D_0035F1E0 = 2;
            ((void (*)(void *, void *, void *))*(void **)(p + 0x20))(func_0016B6E8, func_0016B6F0, func_0016B710);
            ((void (*)(void *))*(void **)(p + 0x24))(func_0016B6E0);
        } else if (st == 2) {
            u8 *q = D_0035F880;
            r = ((s32 (*)(void))*(void **)(q + 0xC))();
            if (r == 3) {
                func_0021A668();
                ((void (*)(void))*(void **)(q + 0x10))();
                if (func_0031C720() != 1) r = st;
                func_0031C760(0, 1, (s16)r, 0);
                ((void (*)(s32, s32))func_00100400)(0, 0);
                D_0035F20C = 0;
                D_0035F1E0 = 0;
            }
        }
        break;
    }
    func_00174FC0();
}

void func_0016B8D8(void) {
}

void func_0016B8E0(s32 a) {
    if (!D_004B3640) func_0016B320(D_0047DB58, D_0047DB38, 0x3BF);
    *(s32 *)(D_004B3644 + 0x505C0) |= a;
}

void func_0016B940(s32 a) {
    if (!D_004B3640) func_0016B320(D_0047DB58, D_0047DB38, 0x3C4);
    *(s32 *)(D_004B3644 + 0x505C0) &= ~a;
}

void func_0016B9A8(void) {
    if (D_004B3640 == 0) func_0016B320(D_0047DB58, D_0047DB38, 0x3C9);
    D_004B3640 = 0;
    if (D_004B3658) { D_004B3658 = 0;
    D_004B365C = 0;
    } ((void (**)(void))D_0035F214)[1]();
    D_0035F214 = 0;
    D_0035F1E8 = 0;
    D_0035F20C = 0;
    D_004B3644 = 0;
}

void func_0016BA38(void) {
    if (D_0035F200) D_0035F200 = 0;
    if (D_004B3644) { D_004B3644[0x5076D] = 0;
    if (*(s8 *)(D_004B3644 + 0x50773)) func_001839B0(0x800);
    } if (D_0035F201) { func_0033ED50(D_0047DB70);
    ((void (*)(s32, s32, s32, s32, s32, s32))func_001B97E0)(0, 0, 0, 0, 0, 0);
    D_0035F201 = 0;
    };
}

void func_0016BAD8(void) {
    if (D_0035F201) { if (D_004B3644) D_004B3644[0x5076D] = 0;
    func_0033ED50(D_0047DB70);
    ((void (*)(s32, s32, s32, s32, s32, s32))func_001B97E0)(0, 0, 0, 0, 0, 0);
    D_0035F201 = 0;
    };
}

void func_0016BB48(s32 *arg0) {
    arg0[0] = 0;
    arg0[1] = 0;
}

void func_0016BB58(void) {
}

s32 func_0016BB60(void) {
    return 0;
}

s32 func_0016BB68(void) {
    return 0;
}

s32 func_0016BB70(void) {
    return D_0035F208;
}

s32 func_0016BB80(void) {
    return 0;
}

s32 func_0016BB88(void) {
    return 0;
}

s32 func_0016BB90(void) {
    return 0;
}

s32 func_0016BB98(void) {
    return 0;
}

s32 func_0016BBA0(void) {
    return 0;
}

void func_0016BBA8(void) {
}

s32 func_0016BBB0(void) {
    return 0;
}

void func_0016BBB8(void) {
}

s32 func_0016BBC0(s32 a, s32 b, S68 c) {
    return 0;
}

s32 func_0016BC88(void) {
    return 0;
}

s32 func_0016BC90(void) {
    return 0;
}

void func_0016BC98(void) {
}

s32 func_0016BCA0(void) {
    return 0;
}

void func_0016BCA8(void) {
}

s32 func_0016BCB0(void) {
    return 0;
}

void func_0016BCB8(void) {
}

s32 func_0016BCC0(void) {
    return 0;
}

void func_0016BCC8(void) {
}

void func_0016BCD0(void) {
}

void func_0016BCD8(void) {
}

void func_0016BCE0(void) {
}

void func_0016BCE8(void) {
}

s32 func_0016BCF0(void) {
    return 0;
}

s32 func_0016BCF8(void) {
    return 0;
}

void func_0016BD00(void) {
}

s32 func_0016BD08(void) {
    return 0;
}

s32 func_0016BD10(s32 a, s32 b, S68 c) {
    return 0;
}

void func_0016BDD8(void) {
}

s32 func_0016BDE0(void) {
    return 0xF71C0;
}

void func_0016BDF0(void) {
}

void func_0016BDF8(void) {
}

s32 func_0016BE00(void) {
    return 0;
}

void func_0016BE08(void) {
}

void func_0016BE10(void) {
}

s32 func_0016BE18(void) {
    return 0;
}

s32 func_0016BE20(s32 a, s32 b, S68 c) {
    return 0;
}

void func_0016BEE8(s32 arg0, s32 *arg1) {
    *arg1 = 0;
}

s32 func_0016BEF0(void) {
    return 0;
}

s32 func_0016BEF8(s32 a, s32 b, S68 c) {
    return 0;
}

s32 func_0016BFC0(void) {
    return D_004B3640 != 0;
}

s32 func_0016BFD0(void) {
    return 0;
}

extern u8 D_00197C00[];

void func_0016BFD8(s32 a0, s32 a1) {
    u8 *dst;
    s32 n;
    u8 *src;
    s32 i;
    s32 j;
    u8 bits;
    u8 mask;
    src = D_00197C00 + (a1 - 0x20) * 16;
    dst = (u8 *)a0;
    n = 0;
    for (i = 0; i < 16; i++) {
        bits = *src++;
        mask = 0x80;
        for (j = 0; j < 8; j++) {
            if (mask & bits) {
                dst[n + 0] = 0xFF;
                dst[n + 1] = 0xFF;
                dst[n + 2] = 0xFF;
                dst[n + 3] = 0x80;
                dst[n + 4] = 0xFF;
                dst[n + 5] = 0xFF;
                dst[n + 6] = 0xFF;
                dst[n + 7] = 0x80;
            } else {
                dst[n + 0] = 0;
                dst[n + 1] = 0;
                dst[n + 2] = 0;
                dst[n + 3] = 0;
                dst[n + 4] = 0;
                dst[n + 5] = 0;
                dst[n + 6] = 0;
                dst[n + 7] = 0;
            }
            n += 8;
            mask >>= 1;
        }
    }
}

void func_0016C098(void) {
    ((void (*)(void))D_0035F540)();
}

void func_0016C0C0(s32 a, s32 *b, s32 c) {
    s32 r = func_00317D38();
    s32 x;
    if (r) { func_0033ED50(D_0047DB90);
    func_0033ED50(D_0047DBA8, r);
    func_0033ED50(D_0047DB90);
    } { s32 y;
    x = func_0014A470(a, c);
    y = func_0014A470(a, c);
    b[0] = x;
    b[1] = y;
    };
}

s32 func_0016C160(void) {
    if (func_00317D38()) return 0;
    ((void (*)(s32, s32))func_00100400)(4, 0);
    return 1;
}

s32 func_0016C198(s32 a, s32 *b) {
    u8 *g = D_005B7E28;
    u8 *p = D_0035F880;
    s32 i = b[1];
    s32 v;
    ((void (*)(s32))*(void **)(g + 0x10))(0x15);
    func_0021A370();
    *(void **)(p + 0x30) = func_00255558;
    *(void **)(p + 0x14) = func_0016B6B0;
    *(void **)(p + 0x18) = func_0016B6D8;
    ((void (*)(s32))*(void **)(p + 0x1C))(0x1F);
    ((void (*)(void))*(void **)D_0035F880)();
    ((void (*)(void *, void *, void *))*(void **)(p + 0x20))(func_0016B6E8, func_0016B6F0, func_0016B710);
    ((void (*)(void *))*(void **)(p + 0x24))(func_0016B6E0);
    v = (&D_004B5660)[i];
    if (*(s32 *)(g + 0x18) == 0 && !D_00473A58) {
        ((void (*)(s32, s32))*(void **)(p + 4))(((s32 (*)(s32))*(void **)(g + 0x58))(i), v);
    } else {
        u8 *h = D_005B7E28;
        s32 x = ((s32 (*)(s32))*(void **)(h + 4))(i);
        u8 *q = D_0035F880;
        ((void (*)(s32, s32))*(void **)(q + 8))(x, v);
    }
    return 0;
}

void func_0016C2E8(void) {
}

s32 func_0016C2F0(void) {
    return 5;
}

typedef struct {
    s32 w[26];
} Func0016C2F8Args;

s32 func_0016C2F8(s32 a, s32 b, Func0016C2F8Args c) {
    u8 *p;
    func_0021A668();
    p = D_0035F880;
    ((void (*)(void))*(void **)(p + 0x10))();
    ((void (*)(s32, s32))func_00100400)(0, 0);
    return 0;
}

void func_0016C3F8(void) {
}

s32 func_0016C400(void) {
    return ((s32 (*)(void))D_0035F88C)() == 3 ? 5 : 0;
}

s32 func_0016C430(s32 a, s32 b, S68 c) {
    return 0;
}

s32 func_0016C4F8(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    ((void (*)(s32, s32))D_0035F8B4)(y, x);
    return 0;
}

s32 func_0016C560(s32 a, s32 b, s32 c) {
    s32 r = func_0014A470(a, c);
    (*(void (**)(s32))&D_0035F8B8)(r);
    return 0;
}

void *func_0016C598(void) {
    return &D_0035F370;
}

void func_0016C5A8(void) {
    D_004B5728 = 0;
    D_004B572C = 0;
}

extern u8 D_0047DBC0[];
extern u8 D_0047DBD8[];
extern u8 D_0047DBF0[];

s32 func_0016C5C0(u8 *e) {
    s32 x;

    if (*(s8 *)(e + 0x5075D)) return 0;
    x = func_00325228();
    if (x == 1) {
        D_004B5718 = x;
        func_0033ED50(D_0047DBC0);
        while (1) {
            if (func_00324AD8(1) == 2 && func_00325228() != 1) {
                func_0033ED50(D_0047DBD8);
                return 0;
            }
            func_00172730(1);
            func_0016FE90();
            func_0016FE98();
        }
    }
    func_0033ED50(D_0047DBF0, x);
    return 1;
}

extern u8 D_0047DBC0[];
extern u8 D_0047DBD8[];
extern u8 D_0047DBF0[];

s32 func_0016C690(s32 a) {
    s32 v = func_00325228();
    if (v == 1) {
        func_0033ED50(D_0047DBC0);
        for (;;) {
            if (func_00324AD8(1) == 2 && func_00325228() != 1) {
                func_0033ED50(D_0047DBD8);
                return 0;
            }
            func_00172730(1);
            if (a == 0) {
                func_00315440(0);
            } else {
                func_0016FE90();
            }
        }
    }
    func_0033ED50(D_0047DBF0, v);
    return 1;
}

extern s32 D_004B5708;
extern s32 D_004B570C;
extern s32 D_004B5710;
extern s32 D_004B5714;
extern u8 *D_004B571C;
extern u8 *D_004B5720;
extern u8 *D_004B5724;
extern u8 D_0047DC00[];
extern u8 D_0047DC10[];
extern u8 D_0047DC20[];
extern u8 D_0047DC50[];
extern u8 D_0047DC70[];
extern u8 D_0047DC90[];
s32 func_001771E8();
s32 func_0016C5C0();
void func_0016C760(s32 a, s32 b, u8 *c, u8 *d, u8 *e) {
    s32 i;
    s32 n;

    D_004B571C = c;
    D_004B5724 = d;
    D_004B5708 = a;
    D_004B5710 = b;
    if (D_004B5718 == 0) {
        n = D_004B570C + D_004B5714;
        if (a == n - 1) {
            FlushCache(0);
            __builtin_memcpy(c, D_004B5720, 0x800);
            c += 0x800;
            b--;
            a++;
        }
    }
    D_004B5714 = b;
    D_004B5718 = 1;
    D_004B570C = a;
    if (*(s8 *)(e + 0x5075D)) {
        {
            s32 x = *(s32 *)(e + 0x50544);
            *(s32 *)&D_004B5720 = (s32)c + ((b - 1) << 11);
            if (x < 0) func_0016B320(D_0047DC00, D_0047DC10, 0xC4);
        }
        ((void (*)(s32, u8 *, s32, s32, s32))func_001771E8)(a, c, b << 11, *(s8 *)(e + 0x50764), *(s32 *)(e + 0x50544));
        return;
    }
    func_00172730(0);
    while (1) {
        for (i = 0; i < 0x3C; i++) {
            if (func_00324AD8(1) == 2) {
                func_0016C5A8();
                D_004B5720 = c + ((b - 1) << 11);
                D_004B5728 = 0;
                if (D_004B572C == 0) {
                    if ((s32)c & 0x3F) func_0033ED50(D_0047DC20, c);
                    FlushCache(0);
                    if (func_00324D98(a, b, (s32)c, d) == 1) return;
                }
                func_0033ED50(D_0047DC50);
                func_00172730(2);
            }
            ((void (*)(u8 *))func_0016C5C0)(e);
            func_0016FE90();
            func_0016FE98();
        }
        func_0033ED50(D_0047DC70);
        func_0033ED50(D_0047DC90);
        func_003252E0();
        func_0016FE90();
        func_0016FE98();
    }
}

s32 func_0016CCD8(s32, u8 *);

s32 func_0016CA78(s32 a, s32 size, u8 *b, u8 *p) {
    s32 n = size / 0x800;
    if (size & 0x7FF) n++;
    D_004B5718 = 1;
    func_0016C760(a, n, b, D_0035F370, p);
    func_0016CCD8(0, p);
    return 1;
}

void func_0016CAE8(s32 arg0) {
    D_004B5728 = arg0;
    D_004B572C = func_00325190(arg0);
}

s32 func_0016CB10(s32 arg0) {
    s32 r = func_00323B10(arg0);
    return r;
}

s32 func_0016CB30(void) {
    s32 r = D_004B572C;
    if (!r) {
        return D_004B5728 != 1 ? -1 : 0;
    }
    return r;
}
__asm__(".balign 8");

extern u8 D_0047DCA0[];
extern s32 D_004B5708;
extern s32 D_004B570C;
extern s32 D_004B5710;
extern s32 D_004B5714;
s32 func_00177228(s32, s64);

s32 func_0016CB60(u8 *e) {
    s32 *d;

    func_0033ED50(D_0047DCA0, *(s8 *)(e + 0x5075D));
    D_004B5704 = 0;
    D_004B5708 = 0;
    D_004B570C = 0;
    D_004B5710 = 0;
    D_004B5714 = 0;
    D_004B5718 = 1;
    func_0016C5A8();
    d = &D_004B56E0;
    d[0] = *(s32 *)(e + 0x506E4);
    d[1] = *(s32 *)(e + 0x506E8);
    if (*(s8 *)(e + 0x5075D)) return func_00177228(*(s8 *)(e + 0x50764), *(s32 *)(e + 0x506E4));
    return 1;
}

s32 func_0016CC08(s32 x, s32 b, s32 *c, s32 d) {
    s32 n;
    s32 y;
    if (D_004B5704) { *c = 0x800 - D_004B5704;
    y = x + 0x800;
    D_004B56E0--;
    x = y - D_004B5704;
    } else *c = 0;
    n = x / 0x800;
    if (x & 0x7FF) { D_004B5704 = 0x800 - (x - (n << 11));
    n++;
    } else D_004B5704 = 0;
    ((void (*)(s32, s32, s32, u8 *, s32))func_0016C760)(D_004B56E0, n, b, D_0035F370, d);
    D_004B56E0 += n;
    return 1;
}

extern s32 D_004B5708;
extern s32 D_004B5710;
extern u8 *D_004B571C;
extern u8 D_0035F378[];
extern u8 D_0047DCC0[];
extern u8 D_0047DCE0[];
extern u8 D_0047DD08[];
extern u8 D_0047DD18[];
s32 func_0016C5C0();
void func_0016E070();
s32 func_0034DCD0(s32, s32, void *);

s32 func_0016CCD8(s32 a, u8 *p) {
    s32 stat;
    s32 shown;
    s32 i;
    s32 r;
    s32 count;

    count = 0;
    shown = 0;
    if (*(s8 *)(p + 0x5075D)) {
        while (1) {
            func_0034DCD0(*(s32 *)(p + 0x50544), 1, &stat);
            if (stat == 0) {
                D_004B5718 = 0;
                return 1;
            }
            func_0016FE90();
            if (a) func_0016FE98();
        }
    }
    while (1) {
        for (i = 0; i < 0x96; i++) {
            r = func_0016CB30();
            if (r == 0) {
                D_004B5718 = 0;
                func_0033ED50(D_0047DCC0, count);
                return 1;
            }
            if (r != -1) {
                func_0016C5A8();
                i = 0;
                D_004B5718 = 1;
                func_0033ED50(D_0047DCE0);
                func_0016C5C0(p);
                func_0016C760(D_004B5708, D_004B5710, D_004B571C, D_0035F378, p);
            }
            if (shown == 0) {
                shown = 1;
                func_0033ED50(D_0047DD08);
            }
            func_0016FE90();
            count++;
            if (a) {
                func_0016FE98();
                func_0016E070();
            }
        }
        func_0033ED50(D_0047DD18);
        func_0016C760(D_004B5708, D_004B5710, D_004B571C, D_0035F378, p);
    }
}

s32 func_0016CEB0(u8 *p) {
    if (*(s8 *)(p + 0x5075D)) return D_004B5718;
    if (func_0016CB30()) return 1;
    D_004B5718 = 0;
    return 0;
}
