
typedef struct { u8 pad0[8]; u8 n8; u8 pad9[7]; u8 b10[0x10]; } E29D7E8;

u8 *func_0029D7E8(u8 *a, u8 *b) {
    u8 *q = *(u8 **)(a + 0x220);
    s32 t = (*(s16 *)(a + 0x21A) & 0xF000) >> 12;
    u8 *e = (u8 *)&((S20_455A00 *)D_00455A00)[*(u16 *)(q + 0x14)];
    u16 h = *(u16 *)(a + 0x21A);
    s32 i;
    s32 obj = D_00459A00[q[0x18]]; /* dead, but needed: makes gcse hoist the table address */
    switch (t) {
    case 0:
    case 1:
    case 12:
    case 13: {
        s32 m = h & 0x1000;
        s32 f = m != 0;
        if (*(s8 *)(a + 0x21E) != 0 && q[0x18] < 0x20) {
            if (f) f = 0;
            else f = 1;
            func_001C6C30(q[0x18], f);
            if ((*(s16 *)(a + 0x21A) & 0xF000) == 0xC000 || (*(s16 *)(a + 0x21A) & 0xF000) == 0xD000) func_001C6C10(q[0x18], f);
        } else {
            func_00118D68((u8 *)D_00459A00[q[0x18]], f);
        }
        b += 2;
        break;
    }
    case 2:
        func_00118D68((u8 *)D_00459A00[e[0x1B]], 0);
        b += 2;
        break;
    case 3:
        func_00118D68((u8 *)D_00459A00[e[0x1B]], 1);
        b += 2;
        break;
    case 4:
    case 5:
        if (*(s8 *)(a + 0x21E) != 0) {
            if (h & 0x1000) func_001C6A90(0);
            else func_001C6A90(1);
        } else {
            s32 m = h & 0x1000;
            s32 g = m != 0;
            for (i = 0; i < 0x20; i++) {
                if (D_00459A00[i]) func_00118D68((u8 *)D_00459A00[i], g);
            }
        }
        b += 2;
        break;
    case 6:
        func_00111708((u8 *)D_00459A00[q[0x18]], 0);
        b += 2;
        break;
    case 7:
        func_00111708((u8 *)D_00459A00[q[0x18]], 1);
        b += 2;
        break;
    case 8: {
        u8 *d;
        s32 n;
        s16 v;
        v = *(s16 *)(b + 2);
        n = b[4];
        d = q + n;
        obj = D_00459A00[q[0x18]];
        if (v < 2) {
            i = ((s32 (*)(s32, s32))func_00118CA0)(obj, v);
            if (n != 0) *(f32 *)d = (f32)i;
        } else {
            ((s32 (*)(s32, s32))func_00118CA0)(obj, (s32)*(f32 *)d);
        }
        b += 6;
        break;
    }
    case 9:
        func_002953A0(a, (s32)b);
        b += 2;
        func_001C6C30(q[0x18], 1);
        return b;
    case 10:
        func_002953A0(a, (s32)b);
        b += 2;
        func_001C6C30(q[0x18], 0);
        return b;
    case 11: {
        func_002953A0(a, (s32)b);
        __asm__ volatile("sq $0, 0x0(%0)" : : "r"(a) : "memory");
        __asm__ volatile("sq $0, 0x10(%0)" : : "r"(a) : "memory");
        for (i = 0; i < e[8]; i++) a[((E29D7E8 *)e)->b10[i]] = 1;
        for (i = 0; i < 0x20; i++) {
            if (D_00459A00[i] && *(s8 *)(a + i) == 0 && q[0x18] != i) func_001C6C30(i, 0);
        }
        b += 2;
        break;
    }
    }
    return b;
}

extern s16 D_0058861C;
extern u8 D_005892E9;
s32 func_0029BEE8(void);
s32 func_001D66F0(s32, s32, s32);
s32 func_002B1828(s32);
void func_001B9A90(u8 *, u8 *, f32, f32);

typedef struct {
    u8 pad0[0x10];
    s8 x10;
    u8 pad11[0x38];
    u8 x49;
} S_0029DB38;

u8 *func_0029DB38(u8 *a, u8 *b) {
    u16 h = *(u16 *)(a + 0x21A);
    u8 *e = *(u8 **)(a + 0x220);
    s32 cam = *(s32 *)(a + 0x35C);
    s32 n = *(s16 *)(b + 2);
    u16 v = *(u16 *)(b + 2);
    u8 *pos;
    f32 fv;
    switch (h >> 12) {
    case 0:
        func_002BE1C0(a, 1.0f, e + 0x90);
        if (n == 0) {
            n = (s32)(a + 0x10);
            func_002BE1C0((u8 *)n, 0.0625f, e + 0x30);
        } else {
            u8 *r = func_00294A40(a + 0x300, e, n);
            n = (s32)(a + 0x10);
            ((void (*)(u8 *, u8 *, f32))func_002BE1C0)((u8 *)n, r + 0x90, 1.0f);
        }
        if (func_0029BEE8() == 0) {
            if (cam != 0) {
                func_001B6ED8(cam, 1, a);
                func_001B6ED8(cam, 0, (void *)n);
                func_001B77E8(cam, *(f32 *)(e + 0x4C) * 3.141592f * 0.00048828125f);
                func_001B78A8(cam, *(f32 *)(e + 0x3C) + 1024.0f);
            }
        } else {
            ((void (*)(u8 *, s32, f32, f32))func_002BCC28)(a, n, *(f32 *)(e + 0x4C), *(f32 *)(e + 0x3C));
        }
        break;
    case 1:
        ((void (*)(s32))func_001D5268)(0);
        func_001DD7E8(1);
        *(s32 *)(a + 0x35C) = func_001D66F0(2, 0, 7);
        func_001B94E0(*(s32 *)(a + 0x35C), 0);
        func_001B94E0(*(s32 *)(a + 0x35C), 1);
        D_005892E9 = 1;
        break;
    case 2:
        if (((S_0029DB38 *)D_005892A0)->x10 != 0) ((void (*)(s32))func_001D5268)(1);
        if (cam != 0) {
            func_001DD7E8(0);
            if (func_002B1828(func_001D6568()) < 2) func_001D6610(0);
            else func_001D6610(1);
        }
        *(s32 *)(a + 0x35C) = 0;
        ((S_0029DB38 *)D_005892A0)->x49 = 0;
        break;
    case 3:
        func_001BA4A0(*(f32 *)(e + 0x90), *(f32 *)(e + 0x94));
        break;
    case 4:
        pos = e + 0x90;
        func_001B9710(1, (f32 *)pos);
        func_002BE1C0(e + 0x40, 16.0f, pos);
        break;
    case 5:
        pos = e + 0x90;
        func_001B9710(0, (f32 *)pos);
        func_002BE1C0(e + 0x40, 16.0f, pos);
        break;
    case 6:
        fv = (s16)v; func_001B78A8(cam, fv + 1024.0f);
        fv = *(s16 *)(b + 4); func_001B77E8(cam, fv * 3.141592f * 0.00048828125f);
        b += 2;
        break;
    case 7:
        func_002BE1C0(a, 1.0f, e + 0x90);
        if (n == 0) {
            n = (s32)(a + 0x10);
            func_002BE1C0((u8 *)n, 0.0625f, e + 0x30);
        } else {
            u8 *r = func_00294A40(a + 0x300, e, n);
            n = (s32)(a + 0x10);
            ((void (*)(u8 *, u8 *, f32))func_002BE1C0)((u8 *)n, r + 0x90, 1.0f);
        }
        func_001B9A90((u8 *)n, a, *(f32 *)(e + 0x3C) + 1024.0f, *(f32 *)(e + 0x4C) * 3.141592f * 0.00048828125f);
        break;
    case 8:
        func_001B9AD8();
        break;
    case 9:
        D_0058861C = v + 0x1000;
        func_0029EE08(a + 0x300);
        break;
    case 10:
        D_0058861C = 0;
        break;
    case 11:
        func_001DD7E8(0);
        func_001D6610(0);
        *(s32 *)(a + 0x35C) = 0;
        break;
    case 12:
        if (cam != 0 && func_001B5E58(cam) != 0) return b + *(s16 *)(b + 2);
        break;
    }
    return b + 4;
}

u8 *func_0029DF38(u8 *a0, u8 *a1) {
    s32 t = (*(s16 *)(a0 + 0x21A) & 0xF000) >> 12;
    s32 b = *(s32 *)(a0 + 0x220);
    s16 off = *(s16 *)(a1 + 2);
    s16 v = *(s16 *)(a1 + 4);
    switch (t) { case 0: *(u8 *)(b + off + 0xA8) = v;
    a1 += 6;
    break;
    case 1: *(s16 *)(off + b + 0xA8) = v;
    a1 += 6;
    break;
    case 2: *(s16 *)(off + b + 0xA8) = v;
    *(u16 *)(off + b + 0xAA) = *(u16 *)(a1 + 6);
    a1 += 8;
    break;
    } return a1;
}

void func_00291D30(s32, s32);
s32 func_00291B70(s32, s32);

typedef struct S_0029DFC8 {
    u8 pad0[0xC];
    s32 xC;
    u8 pad10[0x18];
    s32 x28;
    s32 x2C;
    u8 pad30[0x20];
    u8 *x50;
    s32 x54;
    s32 x58;
    u8 pad5C[0x44];
    s32 xA0;
    s32 xA4;
    s32 xA8;
    s32 xAC;
    s32 xB0;
} S_0029DFC8;

u8 *func_0029DFC8(u8 *a0, u8 *a1) {
    S_0029DFC8 *s = (S_0029DFC8 *)(a0 + 0x300);
    u8 *o = *(u8 **)(a0 + 0x220);
    switch (*(s16 *)(a0 + 0x21A) & 0xF000) {
    case 0:
        if (*(s32 *)(o + 0xBC) != 0) {
            func_00291D30(*(s32 *)(a0 + 0x3A8), *(s32 *)(o + 0xBC));
            *(s32 *)(o + 0xBC) = 0;
        }
        a1 += 2;
        break;
    case 0x1000: {
        s32 x = *(u16 *)(a1 + 2) << 8;
        s32 y = *(u16 *)(a1 + 4) << 8;
        s32 z = *(u16 *)(a1 + 6) << 8;
        s32 r = func_00291B70(s->xC, x);
        a1 += 8;
        s->xB0 = z;
        s->xAC = x;
        s->xA4 = y;
        s->xA8 = r;
        s->xA0 = s->xC + x;
        s->x58 = s->x54 = s->xA0 + y;
        s->x2C = s->x28 = D_003543C8;
        (*(void (**)(S_0029DFC8 *))(s->x50 + 0x60))(s);
        break;
    }
    }
    return a1;
}

u8 *func_0029E0C8(u8 *a0, u8 *a1) {
    u8 *s = a0 + 0x300;
    u8 *t = *(u8 **)(a0 + 0x220);
    u8 *r = func_00294A40(s, t, *(s16 *)(a1 + 2));
    s32 x;
    u32 y;
    switch (r[0xBB]) { case 10: if (t == r) { x = 1;
    y = 0;
    } else { x = 0;
    y = ((u32)t - *(u32 *)(s + 0x20)) >> 8;
    } if (*(s16 *)(a0 + 0x212) == 0) func_002BBD38(*(s32 *)(r + 0xBC), t + 0x90, x, (u16)y);
    break;
    case 0x11: if (*(s16 *)(a0 + 0x212) == 0) func_002BBD38(*(s32 *)(t + 0xBC), t + 0x90, 0, 0);
    break;
    } return a1 + 4;
}

s32 func_0029E1A8(u8 *a0, s32 a1) {
    u8 *e;
    u8 *t;
    s32 k;
    func_002953A0(a0, a1);
    e = *(u8 **)(a0 + 0x220);
    t = D_00455A00 + *(u16 *)(e + 0x14) * 32;
    if (*(u16 *)(a0 + 0x21A) & 0x800) func_0034B160(D_00487E58, *(s32 *)t, e[0x18]);
    else func_0034B160(D_00487E90, *(s32 *)t, e[0x18]);
    switch ((*(s16 *)(a0 + 0x21A) & 0xF000) >> 12) { case 0: k = t[0x10];
    if (*(s8 *)(a0 + 0x21E) != 0) func_001FE838(*(s32 *)t, k, 0);
    else func_002FE940(D_00459A00[k]);
    a1 += 2;
    break;
    case 1: if (*(s8 *)(a0 + 0x21E) != 0) func_001FE838(*(s32 *)t, e[0x18], 0);
    else func_002FE940(D_00459A00[e[0x18]]);
    a1 += 2;
    break;
    case 2: a1 += 2;
    func_00200498(*(s32 *)t, e[0x18]);
    break;
    } return a1;
}

s32 func_0029E308(u8 *a, s32 b) {
    u8 *q;
    u8 *e;
    s32 k;
    s32 x;
    func_002953A0(a, b);
    q = *(u8 **)(a + 0x220);
    e = D_00455A00 + *(u16 *)(q + 0x14) * 32;
    switch (*(s16 *)(a + 0x21A) & 0xF000) { case 0: k = 5;
    break;
    case 0x1000: k = 6;
    break;
    } if (!(*(u16 *)(a + 0x21A) & 0x800)) x = e[0x10];
    else x = q[0x18];
    func_001FE928(e[0x18], x, k);
    return b + 2;
}

u8 *func_0029E3A8(u8 *a, u8 *b) {
    u8 *q = *(u8 **)(a + 0x220);
    switch (*(s16 *)(b + 2)) { case 1: if (*(s16 *)(a + 0x212) != 0) b += *(s16 *)(b + 4);
    else b += 6;
    break;
    case 2: b += 4;
    D_00453B40[0] = *(f32 *)(q + 0x90);
    D_00453B40[1] = *(f32 *)(q + 0x94);
    D_00453B40[2] = *(f32 *)(q + 0x98);
    break;
    case 3: func_0029ECB8(a, q, b + *(s16 *)(b + 4));
    b += 6;
    break;
    case 4: *(u16 *)(a + 0x3B8) = *(u16 *)(b + 4);
    b += 6;
    break;
    } return b;
}

s16 *func_0029E478(u8 *p, s16 *a1) {
    s32 n = a1[1];
    u8 *q = *(u8 **)(p + 0x220);
    *(s16 **)(q + 0xA8) = a1 + 2;
    q[0xBB] = 8;
    func_00294978(p + 0x300, *(s16 *)(p + 0x214));
    return (s16 *)((u8 *)a1 + (n * 2 + 6));
}

s16 *func_0029E4D8(u8 *a0, s16 *a1) {
    u8 *o = *(u8 **)(a0 + 0x220);
    u8 *q;
    switch (*(s16 *)(a0 + 0x21A) & 0xF000) { case 0: q = func_00294A40(a0 + 0x300, o, a1[1]);
    a1 += 2;
    *(f32 *)(o + 0x48) = func_002BEDC0(o + 0x40, *(f32 *)(o + 0x40), *(f32 *)(o + 0x48), *(f32 *)(q + 0x40), *(f32 *)(q + 0x48));
    break;
    case 0x1000: o[0xBA] = 0;
    func_002BE1C0(o + 0x40, 16.0f, o + 0x90);
    a1 += 2;
    break;
    } o[0xB2] &= 0xFB;
    return a1;
}

s32 func_0029E580(u8 *a0, s32 a1) {
    u8 *q;
    s32 r;
    func_002953A0(a0, a1);
    q = *(u8 **)(a0 + 0x220);
    if (!(*(s16 *)(a0 + 0x21A) & 0xF000)) { if (*(s8 *)(a0 + 0x211) == 0) r = func_001C9F40(q[0x18]);
    else r = func_002FD840(D_00459A00[q[0x18]]);
    if (!r) a0[0x210] = 1;
    else a1 += 2;
    } return a1;
}

u8 *func_0029E608(u8 *a, u8 *b) {
    u8 *o = *(u8 **)(a + 0x220);
    switch (*(s16 *)(a + 0x21A) & 0xF000) { case 0: func_002953A0(a, (s32)b);
    func_001D6538(1);
    o[0xB2] |= 1;
    break;
    case 0x1000: func_002953A0(a, (s32)b);
    func_001D6538(0);
    o[0xB2] &= ~1;
    break;
    case 0x2000: o[0xB2] |= 2;
    break;
    case 0x3000: o[0xB2] &= ~2;
    break;
    case 0x4000: o[0xB2] |= 4;
    break;
    case 0x5000: o[0xB2] &= ~4;
    break;
    } return b + 2;
}

void func_00295308(s32);

u8 *func_0029E708(u8 *a, u8 *b) {
    u8 *q = *(u8 **)(a + 0x220);
    u8 *e = D_00455A00 + *(u16 *)(q + 0x14) * 32;
    s32 x;
    s32 k;
    switch ((s16)(*(u16 *)(b + 2) - 1)) {
    case 0:
    case 1:
        k = func_00298080(D_00459A00[q[0x18]], 0, 0);
        if (k >= 0) {
            u8 *p = D_00453BB0 + k * 32;
            if (*(s16 *)(b + 2) == 1) p[0x17] |= 0x80;
            else p[0x17] &= 0x7F;
        }
        b += 4;
        break;
    case 2:
        if (!(*(s32 *)e & 0x10000000)) {
            if (func_0029BF78(8)) a[0x210] = 1;
            else b += 4;
        } else {
            if (func_0029C660(8)) a[0x210] = 1;
            else b += 4;
        }
        break;
    case 3:
        x = *(s32 *)e;
        if ((x & 0xF0000000) == 0x10000000) {
            if (func_001D6568() != 0x205) func_00295308(*(s32 *)e);
            x = *(s32 *)e & 0xFFFFFF;
        }
        func_001D6078(x, 1);
        b += 4;
        break;
    case 4:
        x = *(s32 *)e;
        if ((x & 0xF0000000) == 0x10000000) x &= 0xFFFFFF;
        if (func_001D6BB8(x) <= 0) a[0x210] = 1;
        else b += 4;
        break;
    case 5:
        x = *(s32 *)e;
        if ((x & 0xF0000000) == 0x10000000) {
            if (func_001D6568() != 0x205) func_00295308(*(s32 *)e);
            x = *(s32 *)e & 0xFFFFFF;
        }
        func_001D6078(x, 0);
        b += 4;
        break;
    case 6:
        b += 4;
        func_001008C8(1);
        func_001008F0(1);
        func_00100940(1);
        func_00100918(1);
        break;
    case 7:
        b += 4;
        func_001008C8(0);
        func_001008F0(0);
        func_00100940(0);
        func_00100918(0);
        break;
    case 8:
        if (*(s8 *)(a + 0x211) == 0) func_001D8A28(*(s32 *)e, 1);
        else func_00295308(*(s32 *)e);
        b += 4;
        break;
    }
    return b;
}

typedef struct {
    s32 w0;
    u8 pad4[0x1C];
} Ent0029E998;

u8 *func_0029E998(u8 *a, u8 *b) {
    u8 *o = *(u8 **)(a + 0x220);
    Ent0029E998 *e = &((Ent0029E998 *)D_00455A00)[*(u16 *)(o + 0x14)];
    switch (*(s16 *)(b + 2)) {
    case 0:
        ((void (*)(s32))func_001F38C0)(e->w0);
        b += 4;
        break;
    case 1:
        func_001F3A80(e->w0);
        b += 4;
        break;
    case 2:
        if (((s32 (*)(s32))func_001F3B70)(e->w0) != 0) a[0x210] = 1;
        else b += 4;
        break;
    case 3: {
        f32 *d = (f32 *)(o + *(s16 *)(b + 4));
        f32 v = func_001C48E0() / 10.0f;
        v *= 10.0f;
        if (*(s16 *)(b + 6) != 0) v *= 16.0f;
        *d = v;
        b += 8;
        break;
    }
    }
    return b;
}

u8 *func_0029EAA8(u8 *a, u8 *b) {
    u8 *o = *(u8 **)(a + 0x220);
    s32 c = (*(s16 *)(a + 0x21A) & 0xF000) >> 12;
    u16 v = *(u16 *)(b + 2);
    switch (c) { case 0: b += 4;
    func_00158760(v);
    break;
    case 1: if (func_001587A0(v)) b += 4;
    else a[0x210] = c;
    break;
    case 2: func_001E2D58((s16)v, *(s16 *)(b + 4));
    b += 6;
    break;
    case 3: { s16 k = v;
    b += 4;
    func_001E2D08(k, *(f32 *)(o + 0x90));
    func_001E2D08(k + 1, *(f32 *)(o + 0x94));
    func_001E2D08(k + 2, *(f32 *)(o + 0x98));
    } break;
    } return b;
}

u8 *func_0029EBB0(u8 *a, u8 *b) {
    u8 *p = *(u8 **)(a + 0x220);
    s32 o = ((s32 *)D_00459A00)[p[0x18]];
    f32 ang, y;
    switch (*(s16 *)(b + 2)) {
    case 0:
        b += 4;
        ang = (f32)(((s32)*(f32 *)(p + 0x34) + 0x400) & 0xFFF);
        y = *(f32 *)(p + 0x38);
        ang = ang * 0.000244140625f * 360.0f - 90.0f;
        y += func_002BBBA0(10.0f);
        func_0010F830((u8 *)o, *(f32 *)(p + 0x30) * 0.00390625f, ang, y);
        break;
    case 1:
        func_0010F7F8((u8 *)o, 0);
        b += 4;
        break;
    }
    return b;
}

void func_0029ECB8(u8 *a, u8 *q, u8 *r) {
    u8 *g = D_005770F0;
    *(u16 *)(a + 0x20) = *(u16 *)(r + 0);
    *(u128 *)(a + 0x40) = 0x3F8000000000000000000000ULL;
    *(u16 *)(a + 0x22) = *(u16 *)(r + 2);
    *(u128 *)(a + 0x50) = 0x00000080000000800000008000000080ULL;
    *(u128 *)(a + 0x60) = 0x00000000FFFFFFFE0000780000007200ULL;
    *(u16 *)(a + 0x24) = *(u16 *)(r + 4);
    *(u128 *)(a + 0x70) = 0x000000003F8000003F8000003F800000ULL;
    *(u128 *)(a + 0x80) = 0x00000000FFFFFFFE0000880000008000ULL;
    *(u64 *)(a + 0x0) = 0x70000009;
    *(u64 *)(a + 0x10) = 0x800B400000008001UL;
    *(u64 *)(a + 0x18) = 0xE42412EEUL;
    *(u16 *)(a + 0x26) = *(u16 *)(r + 6);
    *(u64 *)(a + 0x28) = 6LL;
    *(u64 *)(a + 0x30) = 1;
    *(u64 *)(a + 0x38) = 0x14;
    *(u128 *)(a + 0x90) = *(u128 *)(g + 0x70);
    func_0031D4C8(0, 0);
    func_0031E940(D_00404BDC, (s32)(a - (u8 *)0x80000000));
    func_0031D4C8(0, 0);
}

void func_0029EE08(u8 *a0) {
    u8 *g = D_00588610;
    f32 v[5][4];
    f32 base;
    f32 d;
    s32 o;
    
    if (*(s16 *)(g + 0xC) != 0) {
        func_001BEF10(v[2]);
        func_001B9710(1, v[0]);
        func_001B9710(0, v[1]);
        base = func_001B9760();
        if (func_002BF1A8(v[3], v[4], v[2][0], v[2][2], 120.0f, v[0][0], v[0][2], v[1][0], v[1][1])) {
            v[3][1] = v[0][1];
            o = *(s32 *)(a0 + 0x5C);
            d = func_002BF010((u8 *)v[0], (u8 *)v[3]) * (f32)(*(s16 *)(g + 0xC) - 0x1000) * 0.00390625f;
            func_001B6ED8(o, 1, v[3]);
            func_001B78A8(o, base - d);
            if (D_005892B0 && ((s8 *)D_02008D88)[0xB]) {
                ((void (*)(u32, s32, s32))func_002BA928)(0x80800000, 0x48, 0);
            }
        }
    }
}

u8 *func_0029EF38(u8 *a0, u8 *a1) {
    u8 *f = a0 + 0x300;
    u32 m = *(u16 *)(a1 + 2);
    u8 *o;
    if (*(s16 *)(a0 + 0x21A) & 0x8000) m <<= 16;
    o = *(u8 **)(a0 + 0x220);
    switch ((*(u16 *)(a0 + 0x21A) & 0x7000) >> 12) {
    case 0: *(u32 *)(f + 4) |= m;
    a1 += 4;
    break;
    case 1: *(u32 *)(f + 4) &= ~m;
    a1 += 4;
    break;
    case 2: if (*(u32 *)(f + 4) & m) a1 += *(s16 *)(a1 + 4);
    else a1 += 6;
    break;
    case 3: if ((*(u32 *)(f + 4) & m) == 0) a1 += *(s16 *)(a1 + 4);
    else a1 += 6;
    break;
    case 4: if (*(u32 *)(f + 4) & m) a0[0x210] = 1;
    else a1 += 4;
    break;
    case 5: if ((*(u32 *)(f + 4) & m) == 0) a0[0x210] = 1;
    else a1 += 4;
    break;
    case 6: { s32 r = func_00294C80(o);
    u8 *q = D_00455A00 + *(u16 *)(o + 0x14) * 32;
    if (q[8] == r + 1) *(u32 *)(f + 4) |= m;
    a1 += 4;
    } break;
    }
    return a1;
}

u8 *func_0029F090(u8 *a0, u8 *a1) {
    u8 *o = *(u8 **)(a0 + 0x220);
    s16 v = *(s16 *)(a1 + 2);
    switch ((*(u16 *)(a0 + 0x21A) & 0x7000) >> 12) { case 0: *(u16 *)(o + 0xB0) |= v;
    a1 += 4;
    break;
    case 1: { u16 m = v;
    *(u16 *)(o + 0xB0) &= ~m;
    a1 += 4;
    } break;
    case 2: if (*(u16 *)(o + 0xB0) & v) a1 += *(s16 *)(a1 + 4);
    else a1 += 6;
    break;
    case 3: if ((*(u16 *)(o + 0xB0) & v) == 0) a1 += *(s16 *)(a1 + 4);
    else a1 += 6;
    break;
    case 4: if (*(u16 *)(o + 0xB0) & v) a0[0x210] = 1;
    else a1 += 4;
    break;
    case 5: if ((*(u16 *)(o + 0xB0) & v) == 0) a0[0x210] = 1;
    else a1 += 4;
    break;
    case 6: { s32 r = func_00294C80(o);
    u8 *q = D_00455A00 + *(u16 *)(o + 0x14) * 32;
    if (q[8] == r + 1) *(u16 *)(o + 0xB0) |= v;
    a1 += 4;
    } break;
    } return a1;
}

u8 *func_0029F1D0(u8 *a0, u8 *a1) {
    u8 *o = func_00294A40(a0 + 0x300, *(u8 **)(a0 + 0x220), *(s16 *)(a1 + 2));
    s16 v = *(s16 *)(a1 + 4);
    switch ((*(u16 *)(a0 + 0x21A) & 0x7000) >> 12) { case 0: *(u16 *)(o + 0xB0) |= v;
    a1 += 6;
    break;
    case 1: { u16 m = v;
    *(u16 *)(o + 0xB0) &= ~m;
    a1 += 6;
    } break;
    case 2: if (*(u16 *)(o + 0xB0) & v) a1 += *(s16 *)(a1 + 6);
    else a1 += 8;
    break;
    case 3: if ((*(u16 *)(o + 0xB0) & v) == 0) a1 += *(s16 *)(a1 + 6);
    else a1 += 8;
    break;
    case 4: if (*(u16 *)(o + 0xB0) & v) a0[0x210] = 1;
    else a1 += 6;
    break;
    case 5: if ((*(u16 *)(o + 0xB0) & v) == 0) a0[0x210] = 1;
    else a1 += 6;
    break;
    case 6: { s32 r = func_00294C80(o);
    u8 *q = D_00455A00 + *(u16 *)(o + 0x14) * 32;
    if (q[8] == r + 1) *(u16 *)(o + 0xB0) |= v;
    a1 += 6;
    } break;
    } return a1;
}

u8 *func_0029F328(u8 *a0, u8 *a1) {
    u8 *e = D_00455A00 + *(u16 *)(*(u8 **)(a0 + 0x220) + 0x14) * 32;
    u32 v = *(u16 *)(a1 + 2) | (*(u16 *)(a1 + 4) << 16);
    switch ((*(u16 *)(a0 + 0x21A) & 0x7000) >> 12) { case 0: *(u32 *)(e + 0xC) |= v;
    a1 += 6;
    break;
    case 1: *(u32 *)(e + 0xC) &= ~v;
    a1 += 6;
    break;
    case 2: if (*(u32 *)(e + 0xC) & v) a1 += *(s16 *)(a1 + 6);
    else a1 += 8;
    break;
    case 3: if ((*(u32 *)(e + 0xC) & v) == 0) a1 += *(s16 *)(a1 + 6);
    else a1 += 8;
    break;
    case 4: if (*(u32 *)(e + 0xC) & v) a0[0x210] = 1;
    else a1 += 6;
    break;
    case 5: if ((*(u32 *)(e + 0xC) & v) == 0) a0[0x210] = 1;
    else a1 += 6;
    break;
    } return a1;
}

u8 *func_0029F420(u8 *a, u8 *p) {
    u8 *o;
    s32 v;
    s32 w;
    u16 x;
    o = *(u8 **)(a + 0x220);
    if (!(*(s16 *)(a + 0x21A) & 0x8000)) v = (u8)func_0011B018(D_00459A00[o[0x18]]);
    else { func_002953A0(a, (s32)p);
    w = func_001C69F0(o[0x18]);
    } x = *(u16 *)(p + 2);
    switch (*(s16 *)(a + 0x21A) & 0xF000) { case 0x0000: if ((u16)v == x) p += *(s16 *)(p + 4);
    else p += 6;
    break;
    case 0x1000: if ((u16)v == x) p += 6;
    else p += *(s16 *)(p + 4);
    break;
    case 0x2000: if (v & x) p += *(s16 *)(p + 4);
    else p += 6;
    break;
    case 0x3000: if (v & x) p += 6;
    else p += *(s16 *)(p + 4);
    break;
    case 0x4000: if ((u16)v == x) a[0x210] = 1;
    else p += 4;
    break;
    case 0x5000: if ((u16)v != x) a[0x210] = 1;
    else p += 4;
    break;
    case 0x6000: p += 4;
    ((s32 (*)(s32))func_0011B0C8)(D_00459A00[o[0x18]]);
    break;
    case 0x7000: if (((v & *(s16 *)(p + 4)) & 0xFF) == x) p += *(s16 *)(p + 6);
    else p += 8;
    break;
    case 0x8000: if (w & x) p += *(s16 *)(p + 4);
    else p += 6;
    break;
    case 0x9000: if (w & x) p += 6;
    else p += *(s16 *)(p + 4);
    break;
    case 0xA000: if (w & x) a[0x210] = 1;
    else p += 4;
    break;
    case 0xB000: if (w & x) p += 4;
    else a[0x210] = 1;
    break;
    } return p;
}

u8 * func_0029F698(u8 *a, u8 *b) {
    u8 * ret;
    __asm__ volatile(
        ".set noreorder\n\t"
        "daddu $11, %1, $0\n\t"
        "lui $6, %%hi(D_00384160)\n\t"
        "lhu $8, 0x21A($11)\n\t"
        "addiu $6, $6, %%lo(D_00384160)\n\t"
        "lui %1, %%hi(D_00384170)\n\t"
        "lw $13, 0x220($11)\n\t"
        "andi $8, $8, 0x1FF\n\t"
        "addiu %1, %1, %%lo(D_00384170)\n\t"
        "addiu $8, $8, -0xA\n\t"
        "lui $10, %%hi(jtbl_00383050)\n\t"
        "sll $8, $8, 16\n\t"
        "addiu $12, %2, 0x2\n\t"
        "sra $8, $8, 16\n\t"
        "addiu $10, $10, %%lo(jtbl_00383050)\n\t"
        "sll %0, $8, 1\n\t"
        "sll $3, $8, 4\n\t"
        "addu %0, %0, $6\n\t"
        "addu $3, $3, %1\n\t"
        "lh $6, 0x0(%0)\n\t"
        "lq $9, 0x0($3)\n\t"
        "addu $6, $13, $6\n\t"
        "lh $7, 0x21A($11)\n\t"
        "lh %0, 0x0($12)\n\t"
        "lh $3, 0x2($12)\n\t"
        "lh %1, 0x4($12)\n\t"
        "lh %2, 0x6($12)\n\t"
        "pextlw %0, %1, %0\n\t"
        "pextlw $3, %2, $3\n\t"
        "pextlw %0, $3, %0\n\t"
        "pmulth %0, %0, $9\n\t"
        "qmtc2.ni %0, $vf31\n\t"
        ".word 0x4BFFF93E\n\t" /* vitof12.xyzw $vf31, $vf31 */
        "andi %0, $7, 0x1000\n\t"
        "beqz %0, 1f\n\t"
        "qmfc2.ni %2, $vf31\n\t"
        "sw %2, 0x0($6)\n\t"
        ".word 0x4BFFFB3D\n\t" /* vmr32.xyzw $vf31, $vf31 */
        "addiu $12, $12, 0x2\n\t"
        "1:\n\t"
        "addiu $6, $6, 0x4\n\t"
        "andi %0, $7, 0x2000\n\t"
        "beqz %0, 2f\n\t"
        "qmfc2.ni %2, $vf31\n\t"
        "sw %2, 0x0($6)\n\t"
        ".word 0x4BFFFB3D\n\t" /* vmr32.xyzw $vf31, $vf31 */
        "addiu $12, $12, 0x2\n\t"
        "2:\n\t"
        "addiu $6, $6, 0x4\n\t"
        "andi %0, $7, 0x4000\n\t"
        "beqz %0, 3f\n\t"
        "qmfc2.ni %2, $vf31\n\t"
        "sw %2, 0x0($6)\n\t"
        ".word 0x4BFFFB3D\n\t" /* vmr32.xyzw $vf31, $vf31 */
        "addiu $12, $12, 0x2\n\t"
        "3:\n\t"
        "addiu $6, $6, 0x4\n\t"
        "andi %0, $7, 0x8000\n\t"
        "beqz %0, 4f\n\t"
        "qmfc2.ni %2, $vf31\n\t"
        "sw %2, 0x0($6)\n\t"
        "addiu $12, $12, 0x2\n\t"
        "4:\n\t"
        "daddu %0, $12, $0\n\t"
        "andi $3, $7, 0x200\n\t"
        "beqz $3, 5f\n\t"
        "daddu %1, $11, $0\n\t"
        "daddu %2, $12, $0\n\t"
        "lbu %0, 0xBA($13)\n\t"
        "dsll %0, %0, 2\n\t"
        "addu %0, %0, $10\n\t"
        "lwu %0, 0x0(%0)\n\t"
        "jr %0\n\t"
        "5:\n\t"
        "nop\n\t"
        ".set reorder"
        : "=r"(ret), "+r"(a), "+r"(b)
        : 
        : "$3", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "hi", "lo", "memory");
    return ret;
}

u8 * func_0029F7B8(u8 *a, u8 *b) {
    u8 * ret;
    __asm__ volatile(
        ".set noreorder\n\t"
        "daddu $11, %1, $0\n\t"
        "lui $6, %%hi(D_00384160)\n\t"
        "lhu $7, 0x21A($11)\n\t"
        "addiu $6, $6, %%lo(D_00384160)\n\t"
        "lui %1, %%hi(D_003841D0)\n\t"
        "lw $13, 0x220($11)\n\t"
        "andi $7, $7, 0xE00\n\t"
        "addiu %1, %1, %%lo(D_003841D0)\n\t"
        "srl $7, $7, 9\n\t"
        "lui $10, %%hi(jtbl_00383050)\n\t"
        "sll %0, $7, 1\n\t"
        "sll $3, $7, 4\n\t"
        "addu %0, %0, $6\n\t"
        "addu $3, $3, %1\n\t"
        "lh $8, 0x0(%0)\n\t"
        "addiu $12, %2, 0x2\n\t"
        "lq $9, 0x0($3)\n\t"
        "addiu $10, $10, %%lo(jtbl_00383050)\n\t"
        "addu $8, $13, $8\n\t"
        "lh $6, 0x21A($11)\n\t"
        "lh %0, 0x0($12)\n\t"
        "lh $3, 0x2($12)\n\t"
        "lh %1, 0x4($12)\n\t"
        "lh %2, 0x6($12)\n\t"
        "pextlw %0, %1, %0\n\t"
        "pextlw $3, %2, $3\n\t"
        "pextlw %0, $3, %0\n\t"
        "pmulth %0, %0, $9\n\t"
        "qmtc2.ni %0, $vf31\n\t"
        ".word 0x4BFFF93E\n\t" /* vitof12.xyzw $vf31, $vf31 */
        "andi %0, $6, 0x1000\n\t"
        "beqz %0, 1f\n\t"
        "qmfc2.ni %2, $vf31\n\t"
        "sw %2, 0x0($8)\n\t"
        ".word 0x4BFFFB3D\n\t" /* vmr32.xyzw $vf31, $vf31 */
        "addiu $12, $12, 0x2\n\t"
        "1:\n\t"
        "addiu $8, $8, 0x4\n\t"
        "andi %0, $6, 0x2000\n\t"
        "beqz %0, 2f\n\t"
        "qmfc2.ni %2, $vf31\n\t"
        "sw %2, 0x0($8)\n\t"
        ".word 0x4BFFFB3D\n\t" /* vmr32.xyzw $vf31, $vf31 */
        "addiu $12, $12, 0x2\n\t"
        "2:\n\t"
        "addiu $8, $8, 0x4\n\t"
        "andi %0, $6, 0x4000\n\t"
        "beqz %0, 3f\n\t"
        "qmfc2.ni %2, $vf31\n\t"
        "sw %2, 0x0($8)\n\t"
        ".word 0x4BFFFB3D\n\t" /* vmr32.xyzw $vf31, $vf31 */
        "addiu $12, $12, 0x2\n\t"
        "3:\n\t"
        "addiu $8, $8, 0x4\n\t"
        "andi %0, $6, 0x8000\n\t"
        "beqz %0, 4f\n\t"
        "qmfc2.ni %2, $vf31\n\t"
        "sw %2, 0x0($8)\n\t"
        "addiu $12, $12, 0x2\n\t"
        "4:\n\t"
        "daddu %0, $12, $0\n\t"
        "andi $3, $6, 0x200\n\t"
        "beqz $3, 5f\n\t"
        "daddu %1, $11, $0\n\t"
        "daddu %2, $12, $0\n\t"
        "lbu %0, 0xBA($13)\n\t"
        "dsll %0, %0, 2\n\t"
        "addu %0, %0, $10\n\t"
        "lwu %0, 0x0(%0)\n\t"
        "jr %0\n\t"
        "5:\n\t"
        "nop\n\t"
        ".set reorder"
        : "=r"(ret), "+r"(a), "+r"(b)
        : 
        : "$3", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "hi", "lo", "memory");
    return ret;
}

u8 * func_0029F8D0(u8 *a, u8 *b) {
    u8 * ret;
    __asm__ volatile(
        ".set noreorder\n\t"
        "daddu $11, %1, $0\n\t"
        "lui $6, %%hi(D_00384160)\n\t"
        "lhu $8, 0x21A($11)\n\t"
        "addiu $6, $6, %%lo(D_00384160)\n\t"
        "lui %1, %%hi(D_00384170)\n\t"
        "lw $13, 0x220($11)\n\t"
        "andi $8, $8, 0x1FF\n\t"
        "addiu %1, %1, %%lo(D_00384170)\n\t"
        "addiu $8, $8, -0xD6\n\t"
        "lui $10, %%hi(jtbl_00383050)\n\t"
        "sll $8, $8, 16\n\t"
        "addiu $12, %2, 0x2\n\t"
        "sra $8, $8, 16\n\t"
        "addiu $10, $10, %%lo(jtbl_00383050)\n\t"
        "sll %0, $8, 1\n\t"
        "sll $3, $8, 4\n\t"
        "addu %0, %0, $6\n\t"
        "addu $3, $3, %1\n\t"
        "lh $6, 0x0(%0)\n\t"
        "lq $9, 0x0($3)\n\t"
        "addu $6, $13, $6\n\t"
        "lh $7, 0x21A($11)\n\t"
        "lh %0, 0x0($12)\n\t"
        "lh $3, 0x2($12)\n\t"
        "lh %1, 0x4($12)\n\t"
        "lh %2, 0x6($12)\n\t"
        "pextlw %0, %1, %0\n\t"
        "pextlw $3, %2, $3\n\t"
        "pextlw %0, $3, %0\n\t"
        "pmulth %0, %0, $9\n\t"
        "qmtc2.ni %0, $vf31\n\t"
        ".word 0x4BFFF93E\n\t" /* vitof12.xyzw $vf31, $vf31 */
        "andi %0, $7, 0x1000\n\t"
        "beqz %0, 1f\n\t"
        "qmfc2.ni %2, $vf31\n\t"
        "mtc1 %2, $f12\n\t"
        "lwc1 $f13, 0x0($6)\n\t"
        ".set noreorder\n\t"
        "add.s $f12, $f12, $f13\n\t"
        "swc1 $f12, 0x0($6)\n\t"
        ".word 0x4BFFFB3D\n\t" /* vmr32.xyzw $vf31, $vf31 */
        "addiu $12, $12, 0x2\n\t"
        "1:\n\t"
        "addiu $6, $6, 0x4\n\t"
        "andi %0, $7, 0x2000\n\t"
        "beqz %0, 2f\n\t"
        "qmfc2.ni %2, $vf31\n\t"
        "mtc1 %2, $f12\n\t"
        "lwc1 $f13, 0x0($6)\n\t"
        ".set noreorder\n\t"
        "add.s $f12, $f12, $f13\n\t"
        "swc1 $f12, 0x0($6)\n\t"
        ".word 0x4BFFFB3D\n\t" /* vmr32.xyzw $vf31, $vf31 */
        "addiu $12, $12, 0x2\n\t"
        "2:\n\t"
        "addiu $6, $6, 0x4\n\t"
        "andi %0, $7, 0x4000\n\t"
        "beqz %0, 3f\n\t"
        "qmfc2.ni %2, $vf31\n\t"
        "mtc1 %2, $f12\n\t"
        "lwc1 $f13, 0x0($6)\n\t"
        ".set noreorder\n\t"
        "add.s $f12, $f12, $f13\n\t"
        "swc1 $f12, 0x0($6)\n\t"
        ".word 0x4BFFFB3D\n\t" /* vmr32.xyzw $vf31, $vf31 */
        "addiu $12, $12, 0x2\n\t"
        "3:\n\t"
        "addiu $6, $6, 0x4\n\t"
        "andi %0, $7, 0x8000\n\t"
        "beqz %0, 4f\n\t"
        "qmfc2.ni %2, $vf31\n\t"
        "mtc1 %2, $f12\n\t"
        "lwc1 $f13, 0x0($6)\n\t"
        ".set noreorder\n\t"
        "add.s $f12, $f12, $f13\n\t"
        "swc1 $f12, 0x0($6)\n\t"
        "addiu $12, $12, 0x2\n\t"
        "4:\n\t"
        "daddu %0, $12, $0\n\t"
        "andi $3, $7, 0x200\n\t"
        "beqz $3, 5f\n\t"
        "daddu %1, $11, $0\n\t"
        "daddu %2, $12, $0\n\t"
        "lbu %0, 0xBA($13)\n\t"
        "dsll %0, %0, 2\n\t"
        "addu %0, %0, $10\n\t"
        "lwu %0, 0x0(%0)\n\t"
        "jr %0\n\t"
        "5:\n\t"
        "nop\n\t"
        ".set reorder"
        : "=r"(ret), "+r"(a), "+r"(b)
        : 
        : "$3", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$f13", "hi", "lo", "memory");
    return ret;
}

void func_0029FA20(void) {
}

u8 * func_0029FA28(u8 *a, u8 *b) {
    u8 * ret;
    __asm__ volatile(
        ".set noreorder\n\t"
        "daddu $12, %1, $0\n\t"
        "lui $6, %%hi(D_00384160)\n\t"
        "lhu $9, 0x21A($12)\n\t"
        "addiu $6, $6, %%lo(D_00384160)\n\t"
        "lui %1, %%hi(D_00384170)\n\t"
        "lw $14, 0x220($12)\n\t"
        "andi $9, $9, 0x1FF\n\t"
        "addiu %1, %1, %%lo(D_00384170)\n\t"
        "addiu $9, $9, -0x12\n\t"
        "lui $11, %%hi(jtbl_00383050)\n\t"
        "sll $9, $9, 16\n\t"
        "addiu $13, %2, 0x2\n\t"
        "sra $9, $9, 16\n\t"
        "addiu $11, $11, %%lo(jtbl_00383050)\n\t"
        "sll %0, $9, 1\n\t"
        "sll $3, $9, 4\n\t"
        "addu %0, %0, $6\n\t"
        "addu $3, $3, %1\n\t"
        "lh $7, 0x0(%0)\n\t"
        "lq $10, 0x0($3)\n\t"
        "addu $7, $14, $7\n\t"
        "lh $8, 0x21A($12)\n\t"
        "lui $3, (0x3FF19120 >> 16)\n\t"
        "ori $3, $3, (0x3FF19120 & 0xFFFF)\n\t"
        "daddu $6, $13, $0\n\t"
        "qmtc2.ni $3, $vf27\n\t"
        ".word 0x4BFE043C\n\t" /* vrnext.xyzw $vf30, R */
        ".word 0x4B1BF644\n\t" /* vsubx.x $vf25, $vf30, $vf27x */
        ".word 0x4A00CC3E\n\t" /* vrinit R, $vf25x */
        ".word 0x4A9E043C\n\t" /* vrnext.y $vf30, R */
        ".word 0x4A9BF644\n\t" /* vsubx.y $vf25, $vf30, $vf27x */
        ".word 0x4A20CC3E\n\t" /* vrinit R, $vf25y */
        ".word 0x4A5E043C\n\t" /* vrnext.z $vf30, R */
        ".word 0x4A5BF644\n\t" /* vsubx.z $vf25, $vf30, $vf27x */
        ".word 0x4A40CC3E\n\t" /* vrinit R, $vf25z */
        ".word 0x4A3E043C\n\t" /* vrnext.w $vf30, R */
        ".word 0x4A3BF644\n\t" /* vsubx.w $vf25, $vf30, $vf27x */
        ".word 0x4A40CC3E\n\t" /* vrinit R, $vf25z */
        "lui %0, (0x40000000 >> 16)\n\t"
        "lui $3, (0x40400000 >> 16)\n\t"
        "qmtc2.ni %0, $vf29\n\t"
        "qmtc2.ni $3, $vf28\n\t"
        ".word 0x4BFDF798\n\t" /* vmulx.xyzw $vf30, $vf30, $vf29x */
        ".word 0x4BFCF784\n\t" /* vsubx.xyzw $vf30, $vf30, $vf28x */
        "lh %0, 0x0($13)\n\t"
        "lh $3, 0x2($13)\n\t"
        "lh %1, 0x4($13)\n\t"
        "lh %2, 0x6($13)\n\t"
        "pextlw %0, %1, %0\n\t"
        "pextlw $3, %2, $3\n\t"
        "pextlw %0, $3, %0\n\t"
        "pmulth %0, %0, $10\n\t"
        "qmtc2.ni %0, $vf31\n\t"
        ".word 0x4BFFF93E\n\t" /* vitof12.xyzw $vf31, $vf31 */
        ".word 0x4BFEFFEA\n\t" /* vmul.xyzw $vf31, $vf31, $vf30 */
        "lqc2 $vf29, 0x0($7)\n\t"
        ".word 0x4BFCE72C\n\t" /* vsub.xyzw $vf28, $vf28, $vf28 */
        ".word 0x4BFAFB3C\n\t" /* vmove.xyzw $vf26, $vf31 */
        "andi %0, $8, 0x1000\n\t"
        "beqz %0, 1f\n\t"
        "nop\n\t"
        ".word 0x4B1CFB3C\n\t" /* vmove.x $vf28, $vf31 */
        "addiu $13, $13, 0x2\n\t"
        ".word 0x4BFFFB3D\n\t" /* vmr32.xyzw $vf31, $vf31 */
        "1:\n\t"
        "andi %0, $8, 0x2000\n\t"
        "beqz %0, 2f\n\t"
        ".word 0x4BFCE33D\n\t" /* vmr32.xyzw $vf28, $vf28 */
        ".word 0x4B1CFB3C\n\t" /* vmove.x $vf28, $vf31 */
        "addiu $13, $13, 0x2\n\t"
        ".word 0x4BFFFB3D\n\t" /* vmr32.xyzw $vf31, $vf31 */
        "2:\n\t"
        "andi %0, $8, 0x4000\n\t"
        "beqz %0, 3f\n\t"
        ".word 0x4BFCE33D\n\t" /* vmr32.xyzw $vf28, $vf28 */
        ".word 0x4B1CFB3C\n\t" /* vmove.x $vf28, $vf31 */
        "addiu $13, $13, 0x2\n\t"
        ".word 0x4BFFFB3D\n\t" /* vmr32.xyzw $vf31, $vf31 */
        "3:\n\t"
        "andi %0, $8, 0x8000\n\t"
        "beqz %0, 4f\n\t"
        ".word 0x4BFCE33D\n\t" /* vmr32.xyzw $vf28, $vf28 */
        ".word 0x4B1CFB3C\n\t" /* vmove.x $vf28, $vf31 */
        "addiu $13, $13, 0x2\n\t"
        "4:\n\t"
        ".word 0x4BFCE33D\n\t" /* vmr32.xyzw $vf28, $vf28 */
        "andi %0, $8, 0x800\n\t"
        "beqz %0, 8f\n\t"
        "andi $3, $8, 0x1000\n\t"
        "beq $0, $3, 5f\n\t"
        "nop\n\t"
        ".word 0x4B1AEF40\n\t" /* vaddx.x $vf29, $vf29, $vf26x */
        "5:\n\t"
        "andi $3, $8, 0x2000\n\t"
        "nop\n\t"
        "nop\n\t"
        "nop\n\t"
        "nop\n\t"
        "beq $0, $3, 5b\n\t"
        "nop\n\t"
        ".word 0x4A9AEF40\n\t" /* vaddx.y $vf29, $vf29, $vf26x */
        "6:\n\t"
        "andi $3, $8, 0x4000\n\t"
        "nop\n\t"
        "nop\n\t"
        "nop\n\t"
        "nop\n\t"
        "beq $0, $3, 6b\n\t"
        "nop\n\t"
        ".word 0x4A5AEF40\n\t" /* vaddx.z $vf29, $vf29, $vf26x */
        "andi $3, $8, 0x8000\n\t"
        "beq $0, $3, 7f\n\t"
        "nop\n\t"
        ".word 0x4A3AEF40\n\t" /* vaddx.w $vf29, $vf29, $vf26x */
        "7:\n\t"
        "sqc2 $vf29, 0x0($7)\n\t"
        "addi %0, $6, 0x2\n\t"
        "b 9f\n\t"
        "nop\n\t"
        "8:\n\t"
        ".word 0x4BFCEF68\n\t" /* vadd.xyzw $vf29, $vf29, $vf28 */
        "sqc2 $vf29, 0x0($7)\n\t"
        "daddu %0, $13, $0\n\t"
        "9:\n\t"
        "nop\n\t"
        "andi $3, $8, 0x200\n\t"
        "beqz $3, 10f\n\t"
        "daddu %1, $12, $0\n\t"
        "daddu %2, %0, $0\n\t"
        "lbu %0, 0xBA($14)\n\t"
        "dsll %0, %0, 2\n\t"
        "addu %0, %0, $11\n\t"
        "lwu %0, 0x0(%0)\n\t"
        "jr %0\n\t"
        "10:\n\t"
        "nop\n\t"
        ".set reorder"
        : "=r"(ret), "+r"(a), "+r"(b)
        : 
        : "$3", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "hi", "lo", "memory");
    return ret;
}

extern void (*jtbl_00383050[])(u8 *, u8 *); /* function-pointer table in .data */
u8 *func_0029FC28(u8 *a, u8 *b) {
    u8 *o = *(u8 **)(a + 0x220);
    switch (*(s16 *)(a + 0x21A) & 0xF000) {
    case 0:
        __asm__ volatile ("sq $0, 0x30(%0)" : : "r" (o));
        __asm__ volatile ("sq $0, 0x40(%0)" : : "r" (o));
        jtbl_00383050[o[0xBA]](a, b);
        break;
    case 0x1000:
        *(u64 *)(o + 0x40) = 0;
        *(s32 *)(o + 0x48) = 0;
        jtbl_00383050[o[0xBA]](a, b);
        break;
    case 0x2000:
        *(u64 *)(o + 0x30) = 0;
        *(s32 *)(o + 0x38) = 0;
        jtbl_00383050[o[0xBA]](a, b);
        break;
    case 0x4000:
        __asm__ volatile ("sq $0, 0x50(%0)" : : "r" (o));
        __asm__ volatile ("sq $0, 0x60(%0)" : : "r" (o));
        __asm__ volatile ("sq $0, 0x70(%0)" : : "r" (o));
        __asm__ volatile ("sq $0, 0x80(%0)" : : "r" (o));
        break;
    case 0x5000:
        *(u64 *)(o + 0x60) = 0;
        *(s32 *)(o + 0x68) = 0;
        *(u64 *)(o + 0x80) = 0;
        *(s32 *)(o + 0x88) = 0;
        break;
    case 0x6000:
        *(u64 *)(o + 0x50) = 0;
        *(s32 *)(o + 0x58) = 0;
        *(u64 *)(o + 0x70) = 0;
        *(s32 *)(o + 0x78) = 0;
        break;
    }
    return b + 2;
}

u8 *func_0029FD70(u8 *a, u8 *b) {
    u8 *o = *(u8 **)(a + 0x220);
    u8 *s = func_00294A40(a + 0x300, o, *(s16 *)(b + 4));
    s16 f = *(s16 *)(b + 2);
    s32 k = (f & 7) * 16 + 0x30;
    u8 *r = s + k;
    u8 *d = o + k;
    s16 m1 = f & 0x1000;
    s16 m2;
    s16 m3;
    if (m1) *(s32 *)d = *(s32 *)r;
    m2 = f & 0x2000;
    if (m2) *(s32 *)(d + 4) = *(s32 *)(r + 4);
    m3 = f & 0x4000;
    if (m3) *(s32 *)(d + 8) = *(s32 *)(r + 8);
    if (f & 0x8000) *(s32 *)(d + 0xC) = *(s32 *)(r + 0xC);
    if (f & 0x10) { if (m1) *(f32 *)(o + 0x90) = *(f32 *)(s + 0x90);
    if (m2) *(f32 *)(o + 0x94) = *(f32 *)(s + 0x94);
    if (m3) *(f32 *)(o + 0x98) = *(f32 *)(s + 0x98);
    } return b + 6;
}

typedef struct {
    u8 pad[0x18];
    u8 x18;
    u8 pad19[7];
} Ent455A;

f32 func_00295130(s32, s32);
void func_002A1B20(s32 i, u8 *p);
void func_002AA9C0(u8 *, s32, s32);
void func_002A1888(u8 *, u8 *, s32);
s32 func_001C8A08(u8 a, u8 *out);
s32 func_002AC4F0(s32, s32, u8 *);
void func_002A19A0(u8 *);

s32 func_0029FE68(u8 *p, s32 x) {
    u8 *w = *(u8 **)(p + 0x220);
    u8 *a;
    u8 *b;
    f32 f;

    switch (*(s16 *)(p + 0x21A) & 0xF000) {
    default:
        a = w + 0x40;
        b = w + 0x90;
        break;
    case 0:
        ((s32 (*)(u8, u8 *))func_002A1B20)(w[0x18], p);
        a = w + 0x40;
        b = w + 0x90;
        func_002BE1C0(a, 16.0f, p);
        break;
    case 0x1000:
        f = func_00295130(w[0x18], *(s8 *)(p + 0x21E)) * 0.5f;
        ((s32 (*)(u8, u8 *))func_002A1B20)(w[0x18], p);
        if (*(s8 *)(p + 0x21E) != 0 && func_001C6810(w[0x18]) == 0 && func_001BD7C0() == 0) {
            *(f32 *)(p + 4) -= f;
        }
        func_002AA9C0(p + 0x10, D_00459A00[w[0x18]], 0x8003);
        a = w + 0x40;
        b = w + 0x90;
        *(f32 *)p = *(f32 *)(p + 0x10);
        *(f32 *)(p + 8) = *(f32 *)(p + 0x18);
        func_002BE1C0(a, 16.0f, p);
        break;
    case 0x2000:
        func_002953A0(p, x);
        a = w + 0x40;
        func_002A1888(D_00455A00 + *(u16 *)(w + 0x14) * 32, p, 0);
        b = w + 0x90;
        func_002BE1C0(a, 16.0f, p);
        break;
    case 0x3000:
        func_002953A0(p, x);
        a = w + 0x40;
        func_001C8A08(w[0x18], p);
        b = w + 0x90;
        func_002BE1C0(a, 16.0f, p);
        break;
    case 0x4000:
        ((s32 (*)(u8, u8 *))func_002A1B20)(w[0x18], p);
        f = func_00295130(w[0x18], *(s8 *)(p + 0x21E)) * 0.5f;
        if (((s32 (*)(u8))func_002952B8)(w[0x18]) != 0) {
            *(f32 *)(p + 4) += f;
        }
        a = w + 0x40;
        func_002BE1C0(a, 16.0f, p);
        b = w + 0x90;
        break;
    case 0x5000:
        func_002953A0(p, x);
        a = w + 0x40;
        func_002A1888(D_00455A00 + *(u16 *)(w + 0x14) * 32, p, 1);
        b = w + 0x90;
        func_002BE1C0(a, 16.0f, p);
        break;
    case 0x6000:
        b = w + 0x90;
        a = w + 0x40;
        func_002AC4F0(D_00459A00[((Ent455A *)D_00455A00)[*(u16 *)(w + 0x14)].x18], D_00459A00[w[0x18]], b);
        func_002BE1C0(a, 16.0f, b);
        break;
    case 0x7000:
        func_002AA9C0(p, D_00459A00[w[0x18]], 0x8011);
        a = w + 0x40;
        b = w + 0x90;
        func_002BE1C0(a, 16.0f, p);
        break;
    case 0x8000:
        func_002953A0(p, x);
        a = w + 0x40;
        func_002A19A0(p);
        do { b = w + 0x90; func_002BE1C0(a, 16.0f, p); } while (0);
        break;
    }
    func_002BE1C0(b, 0.0625f, a);
    return x + 2;
}

s32 func_001C8A08(u8 a, u8 *out);
void func_002A1CC0(s32, u8 *);
void func_002A1D48(s32 a, f32 v);
extern u8 D_00487F58[];

u8 *func_002A0210(u8 *a, u8 *p) {
    u8 *w = *(u8 **)(a + 0x220);
    S20_455A00 *e = &((S20_455A00 *)D_00455A00)[*(u16 *)(w + 0x14)];
    f32 f;
    s32 n;

    switch (*(s16 *)(a + 0x21A) & 0xF000) {
    case 0:
        func_002A1CC0(w[0x18], w + 0x90);
        p += 2;
        break;
    case 0x2000:
        {
            f32 r = func_002A1AE0(*(f32 *)(w + 0x34));
            p += 2;
            ((void (*)(u8, s64))func_002A1D48)(w[0x18], func_0033A1C8(r));
        }
        break;
    case 0x3000:
    case 0x4000:
        func_002953A0(a, (s32)p);
        p += 2;
        break;
    case 0x5000:
        func_002953A0(a, (s32)p);
        p += 2;
        func_001C8A08(w[0x18], a);
        func_002A1CC0(w[0x18], a);
        {
            f32 r = func_001C86B8(w[0x18]);
            ((void (*)(u8, s64))func_002A1D48)(w[0x18], func_0033A1C8(r));
        }
        break;
    case 0x6000:
        func_0034B160(D_00487F58);
        func_00336D60(1);
    case 0x7000:
        ((s32 (*)(u8 *, s32))func_002953A0)(a, (s32)p);
        if (*(u16 *)(a + 0x21A) & 0x800) {
            p += 6;
        } else {
            p += 6;
        }
        break;
    case 0x8000:
        ((s32 (*)(u8 *, s32))func_002953A0)(a, (s32)p);
        if (*(u16 *)(a + 0x21A) & 0x800) {
            f = *(f32 *)(w + *(s16 *)(p + 2));
            n = f;
        } else {
            n = *(s16 *)(p + 2);
        }
        ((void (*)(u8, s32, s32, s32, s32, f32))func_001C8970)(((u8 *)e)[0x18], 0, 0, 0, n, ((u8 *)e)[0x10]);
        p += 4;
        break;
    case 0x9000:
        ((s32 (*)(u8 *, s32))func_002953A0)(a, (s32)p);
        if (*(u16 *)(a + 0x21A) & 0x800) {
            n = f;
        } else {
            n = *(s16 *)(p + 2);
        }
        ((void (*)(u8, s32, s32, s32, s32, f32))func_001C8970)(((u8 *)e)[0x18], 0, 0, 0, n, ((u8 *)e)[0x10]);
        p += 4;
        break;
    case 0xA000:
        func_002953A0(a, (s32)p);
        p += 2;
        func_001C81D8(w[0x18], (f32 *)(w + 0x90));
        break;
    case 0xB000:
        func_002953A0(a, (s32)p);
        p += 2;
        func_00200DB0(*(s32 *)e);
        break;
    }
    return p;
}

/* The register pins and empty asm statements exist only to reproduce the original register
   allocation and instruction order. */
u8 *func_002A04A0(u8 *a, u8 *p) {
    u8 *s = *(u8 **)(a + 0x220);
    register u8 *x asm("$17");
    register u8 *d asm("$5");
    register u8 *z asm("$4");
    register u64 r asm("$2");
    register s32 h asm("$2");
    { register u8 *c asm("$5"); register u8 *m asm("$4"); s32 k = *(s16 *)(p + 2); c = s; __asm__("" : "+r"(c)); m = a + 0x300; x = func_00294A40(m, c, k); }
    { register u8 *c asm("$5"); register u8 *m asm("$4"); s32 k; k = *(s16 *)(p + 4); __asm__("" : "+r"(k)); c = s; __asm__ volatile("" : "+r"(c)); m = a + 0x300; z = func_00294A40(m, c, k); }
    __asm__ volatile("");
    d = s + 0x90;
    __asm__("" : "+r"(d));
    x += 0x90;
    __asm__ volatile("");
    z += 0x90;
    s += 0x40;
    __asm__ __volatile__(
        "lqc2 $vf20, 0x0(%1)\n\t"
        "lqc2 $vf22, 0x0(%2)\n\t"
        "lqc2 $vf23, 0x0(%3)\n\t"
        "qmtc2.ni %4, $vf31\n\t"
        "vsub.xyz $vf30xyz, $vf23xyz, $vf22xyz\n\t"
        "vmulx.xyz $vf30xyz, $vf30xyz, $vf20x\n\t"
        "vmulx.xyz $vf30xyz, $vf30xyz, $vf31x\n\t"
        "vadd.xyz $vf30xyz, $vf30xyz, $vf22xyz\n\t"
        "qmfc2.ni %0, $vf30" : "=r"(r) : "r"(s), "r"(x), "r"(z), "r"(0x3B800000));
    *(u64 *)d = r;
    __asm__ __volatile__("pextuw %0, $0, %1" : "=r"(h) : "r"(r));
    *(s32 *)(d + 8) = h;
    return p + 6;
}

u8 *func_002A0550(u8 *a, u8 *s) {
    u8 *o = *(u8 **)(a + 0x220);
    u8 *p;
    u8 *q;
    f32 t;
    f32 y;

    switch (*(s16 *)(a + 0x21A) & 0xF000) {
    case 0:
        p = func_00294A40(a + 0x300, o, *(s16 *)(s + 4));
        q = func_00294A40(a + 0x300, o, *(s16 *)(s + 6));
        y = 0.0f;
        t = *(f32 *)((s32)o + (*(s16 *)(s + 2) << 2) + 0x30);
        s += 8;
        break;
    case 0x1000:
        p = func_00294A40(a + 0x300, o, *(s16 *)(s + 2));
        q = func_00294A40(a + 0x300, o, *(s16 *)(s + 4));
        {
            u8 j = s[7];
            u8 i = s[6];
            t = *(f32 *)(o + i);
        if (j) {
            y = *(f32 *)(o + j) * 0.0625f;
        } else {
            y = 0.0f;
        }
        }
        s += 8;
        break;
    }
    __asm__ volatile(
        "lui $2, 0x3980\n\t"
        "mfc1 $3, %3\n\t"
        "mfc1 $4, %4\n\t"
        "qmtc2.ni $3, $vf20\n\t"
        "qmtc2.ni $4, $vf21\n\t"
        "lqc2 $vf22, 0x0(%1)\n\t"
        "lqc2 $vf23, 0x0(%2)\n\t"
        "qmtc2.ni $2, $vf31\n\t"
        ".word 0x4BD6BFAC\n\t"
        ".word 0x4BD4F798\n\t"
        ".word 0x4BDFF798\n\t"
        ".word 0x4BD6F7A8\n\t"
        ".word 0x4A95F780\n\t"
        "qmfc2.ni $2, $vf30\n\t"
        "sd $2, 0x0(%0)\n\t"
        "pextuw $2, $0, $2\n\t"
        "sw $2, 0x8(%0)"
        : : "r"(o + 0x90), "r"(p + 0x90), "r"(q + 0x90), "f"(t), "f"(y) : "$2", "$3", "$4", "memory");
    return s;
}

typedef struct { u8 pad[0x18]; u8 x18; u8 pad19[7]; } Ent_002A06A8;

void func_002A1888(u8 *, u8 *, s32);

u8 *func_002A06A8(u8 *a, u8 *p) {
    u8 *w = *(u8 **)(a + 0x220);
    f32 r;

    func_002A1C38(w[0x18], (f32 *)a);
    r = func_002A1A98(*(f32 *)a);
    switch (*(s16 *)(a + 0x21A) & 0xF000) {
    case 0:
        *(f32 *)(w + 0x34) = r;
        p += 2;
        *(s32 *)(w + 0x30) = 0;
        *(s32 *)(w + 0x38) = 0;
        break;
    case 0x1000:
        *(f32 *)(w + 0x48) = r;
        p += 2;
        break;
    case 0x2000:
        *(f32 *)(w + 0x34) = r;
        p += 2;
        break;
    case 0x3000:
        func_002953A0(a, (s32)p);
        p += 2;
        ((void (*)(u8, s32, s32, s32, s32, f32))func_001C8970)(((Ent_002A06A8 *)D_00455A00)[*(u16 *)(w + 0x14)].x18, 0, 0, 0, 0, w[0x18]);
        break;
    case 0x4000:
        ((s32 (*)(u8 *, s32))func_002953A0)(a, (s32)p);
        func_002A1888((u8 *)&((Ent_002A06A8 *)D_00455A00)[*(u16 *)(w + 0x14)], a, 0);
        {
            f32 v = func_002BEDC0(a + 0x10, *(f32 *)(w + 0x90), *(f32 *)(w + 0x98), *(f32 *)a, *(f32 *)(a + 8));
            u8 i = p[2];
            u8 j = p[3];
            *(f32 *)(w + i) = v;
            if (*(u16 *)(a + 0x21A) & 0x800) {
                *(f32 *)(w + j) = *(f32 *)(a + 0x10);
            }
        }
        p += 4;
        break;
    case 0x6000:
        func_002953A0(a, (s32)p);
        r = func_002A1A98(func_001C86B8(w[0x18]));
        *(f32 *)(w + *(u16 *)(p + 2)) = r;
        p += 4;
        break;
    case 0x5000:
        *(f32 *)(w + *(u16 *)(p + 2)) = r;
        p += 4;
        break;
    }
    return p;
}

u8 *func_002A0898(u8 *a, u8 *b) {
    u8 *o = *(u8 **)(a + 0x220);
    u8 *q = func_00294A40(a + 0x300, o, *(s16 *)(b + 2));
    f32 r = func_002BEDC0(a, *(f32 *)(o + 0x90), *(f32 *)(o + 0x98), *(f32 *)(q + 0x90), *(f32 *)(q + 0x98));
    u8 i = b[4];
    u8 j = b[5];
    switch (*(s16 *)(a + 0x21A) & 0xF000) { case 0: if (*(u16 *)(a + 0x21A) & 0x800) r += 2048.0f;
    *(f32 *)(o + i) = r;
    b += 6;
    break;
    case 0x1000: if (*(u16 *)(a + 0x21A) & 0x800) r += 2048.0f;
    *(f32 *)(o + i) = r;
    *(f32 *)(o + j) = *(f32 *)a * 16.0f;
    b += 6;
    break;
    } return b;
}

extern u8 D_00455A00[];
extern s32 D_00459A00[];
extern void (*jtbl_00383050[])(u8 *, u8 *);

typedef struct {
    u8 pad0[0x10];
    u8 x10;
    u8 pad11[0xF];
} Ent_2A0988;

u8 *func_002A0988(u8 *a, u8 *s) {
    u8 *o = *(u8 **)(a + 0x220);
    f32 f;

    switch (*(s16 *)(a + 0x21A) & 0xF000) {
    case 0:
        if (*(s8 *)(a + 0x211) != 0) {
            func_002FE170(D_00459A00[o[0x18]], (f32 *)a);
        } else {
            func_001BEF10((f32 *)a);
        }
        s += 2;
        *(f32 *)(o + 0x44) = *(f32 *)(a + 4) * 16.0f;
        *(f32 *)(o + 0x94) = *(f32 *)(a + 4);
        break;
    case 0x1000: {
        f32 *p = (f32 *)(o + 0x30);

        p += *(s16 *)(s + 2);
        f = func_00295130(o[0x18], *(s8 *)(a + 0x21E));
        func_00295170(o[0x18], *(s8 *)(a + 0x21E));
        f *= (f32)*(u16 *)(s + 4);
        f *= 0.0625f;
        *p = f;
        s += 6;
        break;
    }
    case 0x2000:
        jtbl_00383050[o[0xBA]](a, s);
        s += 2;
        break;
    case 0x3000: {
        u8 *m;

        {
            f32 *p0 = (f32 *)(o + *(s8 *)(s + 0xA));
            f32 *p1 = (f32 *)(o + *(s8 *)(s + 0xB));
            f32 *p2 = (f32 *)(o + *(s8 *)(s + 0xC));

            *(f32 *)a = *p0;
            *(f32 *)(a + 4) = *p1;
            *(f32 *)(a + 8) = *p2;
        }
        __asm__ volatile("sq $0, 0x10(%0)" : : "r"(a) : "memory");
        m = a + 0x40;
        func_002BDEE0(m);
        func_002BDD58(m, m, a, a + 0x10, *(s16 *)(s + 2));
        {
            f32 x = *(s16 *)(s + 4);
            f32 y = *(s16 *)(s + 6);
            f32 z = *(s16 *)(s + 8);

            *(f32 *)(a + 0x20) = x;
            *(f32 *)(a + 0x24) = y;
            *(f32 *)(a + 0x28) = z;
        }
        func_002BDFB8((s32)(a + 0x30), m, (s32)(a + 0x20));
        {
            f32 *q0 = (f32 *)(o + *(s8 *)(s + 0xD));
            f32 *q1 = (f32 *)(o + *(s8 *)(s + 0xE));
            f32 *q2 = (f32 *)(o + *(s8 *)(s + 0xF));

            *q0 += *(f32 *)(a + 0x30);
            *q1 += *(f32 *)(a + 0x34);
            *q2 += *(f32 *)(a + 0x38);
        }
        func_002BE1C0(o + 0x90, 0.0625f, o + 0x40);
        s += 0x10;
        break;
    }
    case 0x4000:
        func_002953A0(a, (s32)s);
        s += 2;
        f = func_001C8A68(o[0x18]);
        *(f32 *)(o + 0x94) = f;
        *(f32 *)(o + 0x44) = f * 16.0f;
        break;
    case 0x5000: {
        u8 *h = *(u8 **)(o + 0xBC);
        s32 n = *(u16 *)(h + 6) - 1;
        u8 *p = h + 0x10;

        p += n % *(u16 *)(h + 4) * 16;

        __asm__ volatile("lui $2, 0x4180\n\tqmtc2.ni $2, $vf28\n\tlqc2 $vf31, 0x0(%0)\n\tlqc2 $vf30, 0x90(%1)\n\tlqc2 $vf29, 0x60(%1)\n\t.word 0x4BDFF76C /* vsub.xyz $vf29, $vf30, $vf31 */\n\t.word 0x4BDCEF58 /* vmulx.xyz $vf29, $vf29, $vf28x */\n\tsqc2 $vf29, 0x60(%1)" : : "r"(p), "r"(o) : "$2", "memory");
        s += 4;
        break;
    }
    case 0x6000:
        func_002953A0(a, (s32)s);
        func_001BEF10((f32 *)a);
        __asm__ volatile("lqc2 $vf31, 0x0(%0)\n\tqmfc2.ni $2, $vf31\n\tsd $2, 0x90(%1)\n\tpexew $2, $2\n\tsw $2, 0x98(%1)" : : "r"(a), "r"(o) : "$2", "memory");
        func_002BE1C0(o + 0x40, 16.0f, a);
        s += 2;
        break;
    case 0x7000:
        s += 2;
        f = func_0010C3B8();
        *(f32 *)(o + 0x94) = f;
        *(f32 *)(o + 0x44) = f * 16.0f;
        break;
    case 0x8000:
        ((s32 (*)(u8, u8 *))func_002A1B20)(((Ent_2A0988 *)D_00455A00)[*(u16 *)(o + 0x14)].x10, a);
        f = *(s16 *)(s + 2);
        f *= 0.0625f;
        if (f <= func_002BF010(o + 0x90, a)) {
            s += *(s16 *)(s + 4);
        } else {
            s += 6;
        }
        break;
    case 0x9000:
        if (*(s8 *)(a + 0x211) != 0) {
            s32 x = *(f32 *)(o + 0x90) / 15.0f;
            s32 z = *(f32 *)(o + 0x98) / 15.0f;

            if (func_002FE0F8(x, z)) {
                f32 v = (f32)func_002FE0B8(x, z) * -10.0f;

                s += 4;
                *(f32 *)(o + 0x94) = v;
                *(f32 *)(o + 0x44) = v * 16.0f;
            } else {
                s += *(s16 *)(s + 2);
            }
        } else {
            f32 v = 0.0f;

            *(f32 *)(o + 0x44) = v;
            *(f32 *)(o + 0x94) = v;
            s += 4;
        }
        break;
    }
    return s;
}

u8 *func_002A0E38(u8 *a, u8 *b) {
    u8 *o = *(u8 **)(a + 0x220);
    f32 v;
    f32 *p;
    s32 t; f32 r;
    s32 i;
    switch (*(s16 *)(a + 0x21A) & 0xF000) {
    case 0: {
        p = (f32 *)(o + b[3]);
        t = *(s16 *)(b + 4); r = t;
        v = *p;
        i = b[2];
        if (func_002BEF78(*(f32 *)(o + i), v - r, v + r)) b += *(s16 *)(b + 6);
        else b += 8;
        break;
    }
    case 0x1000: {
        p = (f32 *)(o + b[3]);
        t = *(s16 *)(b + 4); r = t;
        v = *p;
        i = b[2];
        if (func_002BEF78(*(f32 *)(o + i), v - r, v + r)) b += *(s16 *)(b + 6);
        else b += 8;
        break;
    }
    }
    return b;
}

u8 *func_002A0F00(u8 *a, u8 *b) {
    s32 h = *(s16 *)(b + 2);
    u8 *o = *(u8 **)(a + 0x220);
    f32 r;
    s16 m;
    u8 *q;
    f32 *p;
    s32 i;
    switch (*(s16 *)(a + 0x21A) & 0xE000) {
    case 0:
        r = func_00295000(o[0x18], *(s8 *)(a + 0x21E));
        break;
    case 0x2000:
        if (*(s8 *)(a + 0x21E)) {
            func_001C80E0(o[0x18], (f32 *)a);
            r = *(f32 *)(a + 4);
        } else r = ((f32 (*)(s32))func_001193B8)(D_00459A00[o[0x18]]);
        if (r < 0.0f) r = -r;
        break;
    case 0x4000:
        r = func_002951B0(o[0x18], *(s8 *)(a + 0x21E));
        break;
    }
    m = *(u16 *)(a + 0x21A) & 0x1000;
    switch (m) {
    case 0:
        p = (f32 *)(o + 0x30);
        q = b + 4;
        for (i = 0; i < 8; i++, p++) {
            if (h & 1) *p *= r;
            h >>= 1;
        }
        break;
    case 0x1000:
        p = (f32 *)(o + 0x40);
        q = b + 4;
        h >>= 4;
        r *= 16.0f;
        for (i = 0; i < 3; i++, p++) {
            if (h & 1) *p *= r;
            h >>= 1;
        }
        break;
    default:
        q = b + 4;
    }
    return q;
}

u8 *func_002A10A8(u8 *a, u8 *b) {
    u8 *q;
    f32 f;
    func_002953A0(a, (s32)b);
    q = *(u8 **)(a + 0x220);
    f = func_001C68C0(q[0x18]);
    switch (*(s16 *)(a + 0x21A) & 0xF000) { case 0: if (*(f32 *)(q + 0x94) <= f) b += *(s16 *)(b + 2);
    else b += 4;
    break;
    case 0x1000: if (f <= *(f32 *)(q + 0x94)) b += *(s16 *)(b + 2);
    else b += 4;
    break;
    } return b;
}

s16 *func_002A1150(u8 *a, s16 *b) {
    f32 h = (u16)b[1];
    u8 *o = *(u8 **)(a + 0x220);
    u16 fl = *(u16 *)(a + 0x21A);
    switch (fl & 0xE00) {
    case 0:
        if (fl & 0x1000) *(f32 *)(o + 0x70) = -(*(f32 *)(o + 0x50) / h);
        if (fl & 0x2000) *(f32 *)(o + 0x74) = -(*(f32 *)(o + 0x54) / h);
        if (fl & 0x4000) *(f32 *)(o + 0x78) = -(*(f32 *)(o + 0x58) / h);
        if (fl & 0x8000) *(f32 *)(o + 0x7C) = -(*(f32 *)(o + 0x5C) / h);
        break;
    case 0x200:
        if (fl & 0x1000) *(f32 *)(o + 0x80) = -(*(f32 *)(o + 0x60) / h);
        if (fl & 0x2000) *(f32 *)(o + 0x84) = -(*(f32 *)(o + 0x64) / h);
        if (fl & 0x4000) *(f32 *)(o + 0x88) = -(*(f32 *)(o + 0x68) / h);
        if (fl & 0x8000) *(f32 *)(o + 0x8C) = -(*(f32 *)(o + 0x6C) / h);
        break;
    }
    return b + 2;
}

s16 *func_002A1298(u8 *a, s16 *b) {
    f32 h = (u16)b[3];
    f32 r;
    u16 fl;
    r = h + 1.0f;
    r = r * (h * 0.5f) / h;
    r = r + (u16)b[2] - 1.0f;
    r = b[1] / r;
    fl = *(u16 *)(a + 0x21A);
    a = *(u8 **)(a + 0x220);
    switch (fl & 0xE00) {
    case 0:
        if (fl & 0x1000) *(f32 *)(a + 0x50) = r;
        if (fl & 0x2000) *(f32 *)(a + 0x54) = r;
        if (fl & 0x4000) *(f32 *)(a + 0x58) = r;
        if (fl & 0x8000) *(f32 *)(a + 0x5C) = r;
        break;
    case 0x200:
        if (fl & 0x1000) *(f32 *)(a + 0x60) = r;
        if (fl & 0x2000) *(f32 *)(a + 0x64) = r;
        if (fl & 0x4000) *(f32 *)(a + 0x68) = r;
        if (fl & 0x8000) *(f32 *)(a + 0x6C) = r;
        break;
    }
    return b + 4;
}

extern s16 D_00384160[];

u8 *func_002A1390(u8 *a, u8 *b) {
    u16 fl;
    u16 v;
    u8 *o;
    f32 *f;
    u16 neg;
    u16 x;
    u16 y;
    u16 z;
    v = *(u16 *)(b + 2);
    o = *(u8 **)(a + 0x220);
    fl = *(u16 *)(a + 0x21A);
    f = (f32 *)(o + D_00384160[v & 0xF]);
    neg = v & 0x8000;
    x = fl & 0x1000;
    if (x) f[0] = 0.0f - f[0];
    y = fl & 0x2000;
    if (y) f[1] = 0.0f - f[1];
    z = fl & 0x4000;
    if (z) f[2] = 0.0f - f[2];
    if (fl & 0x8000) f[3] = 0.0f - f[3];
    if (neg) {
        f = (f32 *)(o + 0x90);
        if (x) f[0] = 0.0f - f[0];
        if (y) f[1] = 0.0f - f[1];
        if (z) f[2] = 0.0f - f[2];
    }
    return b + 4;
}

f32 func_002BBC28(f32, f32);
typedef union { f32 f; s32 i; } U_2A1490;
typedef union { f32 f; s32 i; } U_2A1490_002A1490;
u8 *func_002A1490(u8 *a, u8 *b) {
    u8 *d = *(u8 **)(a + 0x220);
    f32 t;
    f32 u;
    f32 v;
    u8 *s;

    switch (*(s16 *)(a + 0x21A) & 0xF000) {
    case 0:
        func_002BDEE0(a);
        s = d + 0x40;
        *(f32 *)(a + 0x80) = func_002BBBA0(4096.0f);
        *(f32 *)(a + 0x84) = func_002BBBA0(4096.0f);
        *(f32 *)(a + 0x88) = func_002BBBA0(4096.0f);
        func_002BDA28(a, a, a + 0x80, s);
        { s32 i = *(u16 *)(b + 2) & 0xF; f32 *p = (f32 *)(d + 0x30);
/* A duplicated asm operand exists only to reproduce the original register use */
        __asm__ volatile("sq $0, 0x90(%0)" : : "r"(a) : "memory");
        *(f32 *)(a + 0x98) = p[i]; }
        b += 4;
        ((void (*)(u8 *, u8 *, u8 *))func_002BDFB8)(s, a, a + 0x90);
        func_002BE1C0(d + 0x90, 0.0625f, s);
        break;
    case 0x1000:
        *(f32 *)(a + 0) = func_002BBBA0(*(f32 *)(d + 0x30)) + *(f32 *)(d + 0x40);
        b += 2;
        *(f32 *)(a + 4) = func_002BBBA0(*(f32 *)(d + 0x34)) + *(f32 *)(d + 0x44);
        *(f32 *)(a + 8) = func_002BBBA0(*(f32 *)(d + 0x38)) + *(f32 *)(d + 0x48);
        func_002BE1C0(d + 0x90, 0.0625f, a);
        break;
    case 0x2000:
        t = *(s16 *)(b + 0xA);
        u = *(s16 *)(b + 0xC);
        v = *(s16 *)(b + 8);
        v *= 0.00390625f;
        t *= 0.00390625f;
        u *= 0.00390625f;
        *(f32 *)(a + 0) = func_002BBC28(*(s16 *)(b + 2), v);
        *(f32 *)(a + 4) = func_002BBC28(*(s16 *)(b + 4), t);
        ((U_2A1490_002A1490 *)(a + 8))->f = func_002BBC28(*(s16 *)(b + 6), u);
        ((void (*)(u8 *, u8 *, f32))func_002BF050)(a, a, *(f32 *)(d + ((u16 *)b)[7]));
        __asm__ volatile("lqc2 $vf31, 0x40(%0)\n\tlqc2 $vf30, 0x0(%1)\n\t.word 0x4BDFF7E8 /* vadd.xyz $vf31, $vf30, $vf31 */\n\tqmfc2.ni $2, $vf31\n\tsd $2, 0x40(%2)\n\tpexew $2, $2\n\tsw $2, 0x48(%2)" : : "r"(d), "r"(a), "r"(d) : "$2", "memory");
        func_002BE1C0(d + 0x90, 0.0625f, d + 0x40);
        b += 0x10;
        break;
    }
    return b;
}

s16 *func_002A16E0(u8 *p, s16 *q) {
    u8 *o = *(u8 **)(p + 0x220);
    if (!(*(s16 *)(p + 0x21A) & 0xF000)) { u16 k = q[2];
    u8 *e = func_00294A40(p + 0x300, o, q[1]);
    q += 3;
    *(f32 *)(o + k) = func_002BF010(o + 0x90, e + 0x90) * 16.0f;
    } return q;
}

u8 *func_002A1760(u8 *p, u8 *q) {
    u8 *o = *(u8 **)(p + 0x220);
    if (!(*(s16 *)(p + 0x21A) & 0xF000)) {
        u8 *m = func_00294A40(p + 0x300, o, *(s16 *)(q + 2));
        func_002BDEE0(p + 0x80);
        func_002BD9F8(p + 0x80, p + 0x80, m + 0x90);
        func_002BDDB8(p + 0x80, (void *)func_002A7010(p, m), p + 0x80);
        func_002BDDB8(p + 0xC0, p + 0x2C0, p + 0x80);
        __asm__ volatile ("sq $0, 0(%0)" : : "r" (p));
        func_002BDFE8(p, p + 0xC0, p);
        q += 4;
        *(f32 *)(o + 0x90) = (f32)((*(s32 *)(p + 0) - 0x8000) >> 4) * *(f32 *)(o + 0x40) * 0.00390625f;
        *(f32 *)(o + 0x94) = (f32)((*(s32 *)(p + 4) - 0x8000) >> 4) * *(f32 *)(o + 0x40) * 0.00390625f;
    }
    return q;
}

void func_002A1B20(s32 i, u8 *p);

typedef struct {
    u8 pad0[8];
    u8 count;
    u8 pad9[7];
    u8 ids[1];
} List_002A1888;

void func_002A1888(u8 *a, u8 *out, s32 flag) {
    s32 n = 0;
    s32 i;
    f32 x;
    f32 y;
    f32 z;

    x = y = z = 0.0f;
    for (i = 0; i < ((List_002A1888 *)a)->count; i++) {
        if (!flag || func_001D65A8(((List_002A1888 *)a)->ids[i])) {
            func_002A1B20(((List_002A1888 *)a)->ids[i], out);
            n++;
            x += *(f32 *)(out + 0);
            y += *(f32 *)(out + 4);
            z += *(f32 *)(out + 8);
        }
    }
    *(f32 *)(out + 0) = x / n;
    *(f32 *)(out + 4) = y / n;
    *(f32 *)(out + 8) = z / n;
}

s8 *func_001E2F80(s32, s32 *);
void func_002A1B20(s32 i, u8 *p);

void func_002A19A0(u8 *out) {
    s32 count;
    s8 *ids = func_001E2F80(0x10, &count);
    s32 n = 0;
    s32 i;
    f32 x;
    f32 y;
    f32 z;

    x = y = z = 0.0f;
    for (i = 0; i < count; i++) {
        ((s32 (*)(s8, u8 *))func_002A1B20)(*ids++, out);
        n++;
        x += *(f32 *)(out + 0);
        y += *(f32 *)(out + 4);
        z += *(f32 *)(out + 8);
    }
    *(f32 *)(out + 0) = x / n;
    *(f32 *)(out + 4) = y / n;
    *(f32 *)(out + 8) = z / n;
}

f32 func_002A1A98(f32 x) {
    return (-((s32)(x * 2048.0f / 3.141592025756836f) & 0xFFF) + 0x400) & 0xFFF;
}

f32 func_002A1AE0(f32 x) {
    return ((-((s32)x & 0xFFF) + 0x400) & 0xFFF) * 3.141592025756836f * 0.00048828125f;
}

void func_002A1B20(s32 i, u8 *p) {
    __asm__ volatile("sq $0, 0x0(%0)" : : "r"(p) : "memory");
    if (D_00588632 != 0) func_001C7CA8(i, (s32)p);
    else if (D_00459A00[i] != 0) func_00117068((u8 *)D_00459A00[i], (f32 *)p, (f32 *)(p + 4), (f32 *)(p + 8));
}

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} __attribute__((aligned(16))) Vec_002A1B68;

void func_002A1B68(s32 a, f32 *x, f32 *y, f32 *z) {
    Vec_002A1B68 v;
    __asm__ volatile ("sq $0, 0(%0)" : : "r" (&v));
    if (func_001BE388() != 0) {
        s32 id = func_00298B98(a);
        if ((u32)id < 0x1F) {
            func_001C7CA8(id, (s32)&v);
        } else if (id >= 0) {
            func_00117068((u8 *)a, &v.x, &v.y, &v.z);
        }
        if (x) *x = v.x;
        if (y) *y = v.y;
        if (z) *z = v.z;
    } else {
        func_00117068((u8 *)a, x, y, z);
    }
}

void func_002A1C38(s32 i, f32 *o) {
    s32 v = D_00459A00[i];
    if (v) *o = func_00117518(v);
    else *(s32 *)o = 0;
}

void func_002A1C88(s32 arg0, f32 *arg1) {
    if (arg0) *arg1 = func_00117518(arg0);
    else *(s32 *)arg1 = 0;
}

void func_002A1CC0(s32 a, u8 *v) {
    if (func_001BEAD8()) {
        func_001C8158(a, (s32 *)v);
    } else if (D_00459A00[a] != 0) {
        func_00116F48((u8 *)D_00459A00[a], ((f32 *)v)[0], ((f32 *)v)[1], ((f32 *)v)[2]);
    }
}
__asm__(".balign 8");

void func_002A1D48(s32 a, f32 v) {
    if (((s32 (*)(s32))func_001BEAD8)(a)) {
        func_001C8788(a, v);
    } else if (D_00459A00[a]) {
        func_001178F8((u8 *)D_00459A00[a], v);
    }
}

s32 func_002A1DC8(s32 a, s32 b, s32 c, s32 d) {
    s32 i = func_002946C8((u8 *)a, d);
    u8 *p;
    if (i < 0) return 0;
    p = *(u8 **)(a + 0x20) + (i << 8);
    func_00294340(p);
    func_00294390((u8 *)a, p, b);
    *(s16 *)(p + 0x1A) = func_00294500((u8 *)a);
    *(s32 *)p = c;
    return (s32)p;
}

void func_002A1E58(void) {
}

u8 *func_002A1E60(u8 *a, s16 *b) {
    u8 *q;
    s32 x;
    u8 *p;
    if (*(s16 *)(a + 0x212) != 0) { *(u8 **)a = a;
    return (u8 *)b + 4;
    } q = a + 0x300;
    x = *(s32 *)(a + 0x220);
    p = *(u8 **)(a + 0x320) + (func_002946C8(q, (*(u16 *)(a + 0x21A) & 0x3000) >> 12) << 8);
    func_00294340(p);
    func_00294390(q, p, x);
    *(s16 *)(p + 0x1A) = func_00294500(q);
    *(u8 **)p = (u8 *)b + b[1];
    *(u8 **)a = p;
    return (u8 *)b + 4;
}

extern u8 D_00487F80[];
extern u8 D_00487FA8[];
s32 func_00294590(u8 *, s32, s32, s32);
s32 *func_002FEA68(u8 *);

typedef struct E_002A1F18 { u8 pad0[8]; u8 x8; u8 pad9[7]; u8 a10[0x10]; } E_002A1F18;

u8 *func_002A1F18(u8 *a, u8 *b) {
    u8 *o = *(u8 **)(a + 0x220);
    E_002A1F18 *e = (E_002A1F18 *)(D_00455A00 + *(u16 *)(o + 0x14) * 32);
    s32 i, j;
    u8 *p;
    u16 n;

    switch (*(s16 *)(a + 0x21A) & 0xC000) {
    case 0:
        n = func_00294590(a + 0x300, 1, e->x8, 0);
        for (i = 0; i < e->x8; i++) {
            func_002A1E60(a, (s16 *)b);
            p = *(u8 **)a;
            p[0x18] = e->a10[i];
            *(u16 *)(p + 0x1A) = n + i;
        }
        *(u16 *)(a + 0x302) = n + 0x10;
        b += 4;
        break;
    case 0x4000:
        func_002A1E60(a, (s16 *)b);
        p = *(u8 **)a;
        *(u16 *)(p + 0x1A) = *(u16 *)(o + 0x1A) + *(u16 *)(b + 4);
        b += 6;
        break;
    case 0x8000:
        n = func_00294590(a + 0x300, 0x10, 3, 0);
        for (i = 0; i < 3; i++) {
            if (D_00459A00[i]) {
                func_002A1E60(a, (s16 *)b);
                p = *(u8 **)a;
                p[0x18] = i;
                *(u16 *)(p + 0x1A) = n + i * 0x10;
            }
        }
        *(u16 *)(a + 0x302) = n + 0x100;
        b += 4;
        break;
    case 0xC000:
        if (*(s8 *)(a + 0x211)) {
            s32 *h;
            s32 first;
            func_002BB080();
            h = func_002FEA68(a + 0x10);
            if (*(s32 *)(a + 0x10) >= 0x40) {
                func_0034B160(D_00487F80, *(s32 *)a, *(s32 *)(a + 0x10));
                func_00336D60(1);
            }
            n = func_00294590(a + 0x300, 0x10, *(s32 *)(a + 0x10), 0);
            first = D_00459A00[((u8 *)e)[0x18]];
            for (i = 0; i < *(s32 *)(a + 0x10); i++) {
                s32 v = h[i];
                if (v != first) {
                    s32 x;
                    for (j = 0; j < e->x8; j++) {
                        if (v == D_00459A00[e->a10[j]]) goto next;
                    }
                    x = func_00298B98(v);
                    if (x < 0) {
                        func_0034B160(D_00487FA8, v);
                        func_00336D60(1);
                    }
                    func_002A1E60(a, (s16 *)b);
                    p = *(u8 **)a;
                    p[0x18] = x;
                    *(u16 *)(p + 0x1A) = n + i * 0x10;
                }
            next:;
            }
            *(u16 *)(a + 0x302) = n + *(s32 *)(a + 0x10) * 0x10;
        }
        b += 4;
        break;
    }
    return b;
}

u8 *func_002A2240(u8 *a, u8 *b) {
    if (!(*(u16 *)(a + 0x21A) & 0xF00)) {
        s16 *s;
        f32 *d;
        func_002A1E60(a, b);
        s = (s16 *)(b + *(s16 *)(b + 4));
        d = *(f32 **)a;
        b += 6;
        d[12] = s[0];
        d[13] = s[1];
        d[14] = s[2];
        d[15] = s[3];
        d[16] = s[4];
        d[17] = s[5];
        d[18] = s[6];
        d[19] = s[7];
    }
    return b;
}

typedef struct { s32 a[4]; u8 b[4]; } St_002A2318;

u8 *func_002A2318(u8 *p, u8 *d) {
    St_002A2318 *t = *(St_002A2318 **)(p + 0x220);
    s32 f = (*(s16 *)(p + 0x21A) & 0x8000) << 16;
    u8 i = (*(u16 *)(p + 0x21A) & 0x3000) >> 12;

    switch (i) {
    case 0:
        for (i = 1; i < 4; i++) {
            if (t->a[i] == 0) goto found;
        }
        break;
    default:
    found:
        t->a[i] = (s32)(d + *(s16 *)(d + 2)) | f;
        t->b[i] = 0;
    }
    return d + 4;
}

u8 *func_002A23A0(u8 *p, u8 *s) {
    u32 k = *(u16 *)(p + 0x21A) >> 12;
    s32 *q = *(s32 **)(p + 0x220);
    if (k == 0) { q[3] = 0;
    q[2] = 0;
    q[1] = 0;
    } else *(s32 *)((u8 *)q + (k << 2)) = 0;
    return s + 2;
}

u8 *func_002A23D8(u8 *a0, u8 *a1) {
    u8 *s1 = *(u8 **)(a0 + 0x220);
    u8 *t = D_00455A00 + *(u16 *)(s1 + 0x14) * 32;
    s32 x, y, v, w;
    u8 *p;
    s32 pad[4];
    switch ((*(s16 *)(a0 + 0x21A) & 0xF000) >> 12) {
    case 0:
        ((s32 (*)(s32, s32, s32, s32))func_00295AB8)(D_00588440, *(s16 *)(a1 + 2), *(s16 *)(a1 + 4), -2);
        a1 += 6;
        break;
    case 5:
        x = *(s16 *)(a1 + 2);
        y = *(s16 *)(a1 + 4);
        v = ((s32 (*)(s32))func_00298080)(D_00459A00[s1[0x18]]);
        v += 0x20000000; { u8 *bs = (u8 *)&D_00588440; w = (bs[0x78] << 8) + v; }
        *(s32 *)(s1 + 0xA8) = w;
        if (*(s8 *)(a0 + 0x211) == 0) {
            func_002977C0(D_00588440, x, y, w);
        } else {
            func_002977C0(D_00588650, x, y, w);
        }
        a1 += 6;
        { u8 *bs = (u8 *)&D_00588440; bs[0x78]++; }
        break;
    case 1:
        func_00297AB0(-2, 0);
        a1 += 4;
        break;
    case 2:
        func_00297A40(-2);
        a1 += 2;
        break;
    case 3:
        func_00297238(t[0x1B]);
        a1 += 2;
        break;
    case 4:
        func_002972D0(t[0x1B]);
        a1 += 2;
        break;
    case 6:
        func_00297BB0(*(s32 *)(s1 + 0xA8), *(u16 *)(a1 + 2) | (*(u16 *)(a1 + 4) << 16));
        a1 += 6;
        break;
    }
    return a1;
}

// match; case 0x3000 uses register pins (last resort). Slot2A2590 typedef goes above the function.

s32 func_00294798(u8 *a, s16 b, s32 c);

typedef struct Slot2A2590 { u32 x0[4]; u8 x10[0xF0]; } Slot2A2590;

u8 *func_002A2590(u8 *a, u8 *b) {
    u8 *s = a + 0x300;
    u8 *o = *(u8 **)(a + 0x220);
    u16 fl = *(u16 *)(a + 0x21A);
    s32 v;
    u8 *q;
    u8 *r;
    u8 *c;
    u8 *t;
    switch (*(s16 *)(a + 0x21A) & 0xF000) {
    case 0: {
        s16 n = *(s16 *)(b + 2);
        v = *(s16 *)(b + 4);
        t = func_00294A40(s, o, n);
        q = *(u8 **)(s + 0x20);
        if (t == q) {
            if (n == 0 && o != t && *(u16 *)(t + 0x1A) == 0) b += v;
            else b += 6;
        } else {
            if (o != t) b += v;
            else b += 6;
        }
        break;
    }
    case 0x1000: {
        s16 id = (o - *(u8 **)(s + 0x20)) >> 8;
        q = *(u8 **)(s + 0x10);
        v = *(s16 *)q;
        if (v >= 0) {
            b += 2;
            do {
                q += 2;
                if (v == id) goto found;
                v = *(s16 *)q;
            } while (v >= 0);
        } else {
            b += 2;
        }
        break;
    found:
        func_00294828(s, v);
        ((void (*)(u8 *, s32, s32))func_00294798)(s, v, 1);
        a[0x210] = 1;
        *(u16 *)(a + 0x216) = 0;
        *(u16 *)(a + 0x218) -= 1;
        break;
    }
    case 0x2000: {
        t = func_00294A40(s, o, *(s16 *)(b + 2));
        v = *(s16 *)(b + 4);
        b += 6;
        *(u16 *)(t + v) = *(u16 *)(a + 0x214);
        break;
    }
    case 0x3000: {
        v = *(s16 *)(b + 2);
        v = *(s16 *)(o + v);
        if (v != 0) {
            Slot2A2590 *p;
            {
                /* register pins only reproduce the original register choice */
                register s32 off asm("$5");
                register u8 *bs asm("$4");
                register u8 *tt asm("$2");
                off = v << 8;
                bs = *(u8 **)(s + 0x20);
                v = *(u16 *)(b + 4) & 3;
                {
                    register u32 m asm("$7");
                    register u32 w asm("$4");
                    register s32 h asm("$8");
                    register s32 one asm("$5");
                    register u8 *r asm("$6");
                    register u32 *x asm("$3");
                    m = 0x80000000;
                    h = *(s16 *)(b + 6);
                    tt = bs + off;
                    x = (u32 *)(v << 2);
                    x = (u32 *)(tt + (u32)x);
                    r = tt + v;
                    w = *x;
                    one = 1;
                    {
                        register u32 n asm("$2");
                        n = w & m;
                        n = (u32)b + n;
                        n = n + h;
                        *x = n;
                    }
                    r[0x10] = one;
                }
            }
        }
        b += 8;
        break;
    }
    case 0x4000: {
        s32 m = *(s32 *)(*(u8 **)(s + 0x50) + 0x74);
        v = *(s16 *)(b + 2);
        if (v == 0) func_002BA5F8(m, 0, 0, 1);
        if (v == 1) func_002BA618(m, 0, 0, 1);
        if (v == 2) func_002BA638(m, 0, 0, 1);
        if (v == 3) func_002BA658(m, 0, 0, 1);
        b += 4;
        break;
    }
    case 0x5000:
        b += 2;
        ((void (*)(s16))func_002BA458)(fl & 0x800);
        break;
    }
    return b;
}

__asm__(".balign 8");

u8 *func_002A2848(u8 *a0, u8 *a1) {
    u8 *o = *(u8 **)(a0 + 0x220);
    o[0xBA] = a1[2];
    *(u16 *)(o + 0xA0) = *(u16 *)(a1 + 4);
    *(u16 *)(o + 0xA2) = *(u16 *)(a1 + 6);
    switch (o[0xBA]) { case 8: case 9: *(f32 *)(o + 0x40) = *(f32 *)(o + 0x90) * 16.0f;
    *(f32 *)(o + 0x44) = *(f32 *)(o + 0x94) * 16.0f;
    *(f32 *)(o + 0x48) = *(f32 *)(o + 0x98) * 16.0f;
    break;
    case 11: *(f32 *)(o + 0xA4) = *(f32 *)(o + 0x90);
    *(f32 *)(o + 0x44) = *(f32 *)(o + 0x94);
    *(f32 *)(o + 0x48) = *(f32 *)(o + 0x98);
    break;
    case 12: case 14: *(u8 **)(o + 0xA4) = a1 + 4;
    a1 += 10;
    *(f32 *)(o + 0x40) = *(f32 *)(o + 0x90) * 16.0f;
    *(f32 *)(o + 0x44) = *(f32 *)(o + 0x94) * 16.0f;
    *(f32 *)(o + 0x48) = *(f32 *)(o + 0x98) * 16.0f;
    break;
    case 13: *(u8 **)(o + 0xA4) = a1 + 4;
    a1 += 12;
    break;
    case 15: case 16: case 17: case 18: *(u8 **)(o + 0xA4) = a1;
    *(f32 *)(o + 0x40) = *(f32 *)(o + 0x90) * 16.0f;
    *(f32 *)(o + 0x44) = *(f32 *)(o + 0x94) * 16.0f;
    *(f32 *)(o + 0x48) = *(f32 *)(o + 0x98) * 16.0f;
    break;
    case 10: break;
    } return a1 + 8;
}

u8 *func_00291BC8(s32, s32);
void func_00291D30(s32, s32);
void func_002BEF40(u8 *, u8 *, u8 *);
void func_002BD9A0(u8 *, u8 *, u8 *);

u8 *func_002A2950(u8 *a0, u8 *a1) {
    u8 *o = *(u8 **)(a0 + 0x220);
    s32 n;
    s32 flag;
    s16 i;
    u8 *t;

    switch ((*(s16 *)(a0 + 0x21A) & 0xF000) >> 12) {
    case 0: {
        s32 m;
        u8 *p;
        s16 *idx;

        n = *(s16 *)(a1 + 2);
        ((void (*)(s32, s32))func_00291D30)(*(s32 *)(a0 + 0x3A8), *(s32 *)(o + 0xBC));
        p = ((u8 *(*)(s32, s32))func_00291BC8)(*(s32 *)(a0 + 0x3A8), n * 0x30 + 0x10);
        *(u8 **)(o + 0xBC) = p;
        t = p;
        *(s16 *)t = n;
        {
            u8 *v = t + 0x10;
            *(u8 **)(t + 8) = v;
            *(u8 **)(t + 0xC) = v + n * 16;
            t = v;
        }
        idx = (s16 *)(a1 + *(s16 *)(a1 + 4));
        m = *(s16 *)(a1 + 6);
        for (i = 0; i < n; i++) {
            u8 *q = func_00294A40(a0 + 0x300, o, *idx);
            if (m == 0) {
                ((f32 *)t)[0] = *(f32 *)(q + 0x40);
                ((f32 *)t)[1] = *(f32 *)(q + 0x44);
                ((f32 *)t)[2] = *(f32 *)(q + 0x48);
            } else {
                ((f32 *)t)[0] = *(f32 *)(q + 0x90);
                ((f32 *)t)[1] = *(f32 *)(q + 0x94);
                ((f32 *)t)[2] = *(f32 *)(q + 0x98);
            }
            t += 16;
            idx++;
        }
        a1 += 8;
        ((void (*)(u8 *, u8 *, s32))func_002BE460)(*(u8 **)(p + 0xC), *(u8 **)(p + 8), n);
        if (m == 0)
            p[7] = 1;
        else
            p[7] = 0;
        break;
    }
    case 1: {
        u8 *q;

        i = *(s16 *)(a1 + 2);
        if (i != 0)
            q = func_00294A40(a0 + 0x300, o, i);
        else
            q = o;
        t = *(u8 **)(q + 0xBC);
        func_002BE840(a0, *(f32 *)(o + 0x4C) * 0.00390625f, *(s32 *)(t + 8), *(s32 *)(t + 0xC), *(s16 *)t);
        if (*(s16 *)(a1 + 4) == 0)
            func_002BE1C0(o + 0x40, 1.0f, a0);
        else
            func_002BE1C0(o + 0x40, 16.0f, a0);
        func_002BE1C0(o + 0x90, 0.0625f, o + 0x40);
        a1 += 6;
        break;
    }
    case 2:
        flag = 1;
        goto common;
    case 4:
        flag = 0;
    common: {
        u8 *q;
        f32 f;

        i = *(s16 *)(a1 + 2);
        if (i != 0)
            q = func_00294A40(a0 + 0x300, o, i);
        else
            q = o;
        f = *(f32 *)(o + 0x4C);
        t = *(u8 **)(q + 0xBC);
        func_002BE840(a0, f * 0.00390625f, *(s32 *)(t + 8), *(s32 *)(t + 0xC), *(s16 *)t);
        if (*(f32 *)(o + 0x6C) == 0.0f)
            f += 0.000001f;
        else
            f += *(f32 *)(o + 0x6C);
        func_002BE840(a0 + 0x10, f * 0.00390625f, *(s32 *)(t + 8), *(s32 *)(t + 0xC), *(s16 *)t);
        if (*(s16 *)(a1 + 4) == 0) {
            func_002BE1C0(o + 0x40, 1.0f, a0);
        } else {
            func_002BE1C0(o + 0x40, 16.0f, a0);
            func_002BE1C0(a0 + 0x10, 16.0f, a0 + 0x10);
        }
        func_002BE1C0(o + 0x90, 0.0625f, o + 0x40);
        func_002BE1C0(a0 + 0x10, 0.0625f, a0 + 0x10);
        ((void (*)(u8 *, u8 *, u8 *))func_002BEF40)(a0 + 0x40, o + 0x90, a0 + 0x10);
        if (*(u16 *)(a0 + 0x21A) & 0x800) {
            func_002BDEE0(a0 + 0x80);
            ((void (*)(u8 *, u8 *, u8 *))func_002BD9A0)(a0 + 0x80, a0 + 0x80, o + 0x30);
            func_002BDE30(a0 + 0x40, a0 + 0x80, a0 + 0x40);
        }
        if (flag == 0)
            ((void (*)(u8 *, u8 *))func_002BDF68)(o + 0xC0, a0 + 0x40);
        else
            func_002BDDB8(o + 0xC0, a0 + 0x280, a0 + 0x40);
        a1 += 6;
        break;
    }
    case 3:
        o[0xBA] = 10;
        *(u16 *)(o + 0xA0) = *(u16 *)(a1 + 2);
        *(u16 *)(o + 0xA2) = *(u16 *)(a1 + 4);
        a1 += 6;
        break;
    case 5: {
        f32 f;

        t = *(u8 **)(func_00294A40(a0 + 0x300, o, *(s16 *)(a1 + 2)) + 0xBC);
        f = func_002BE9E8(*(u8 **)(t + 0xC), *(s16 *)t, *(s16 *)(a1 + 4));
        t = o + *(s16 *)(a1 + 6);
        *(f32 *)t = f;
        a1 += 8;
        break;
    }
    case 6: {
        f32 f;

        t = *(u8 **)(func_00294A40(a0 + 0x300, o, *(s16 *)(a1 + 2)) + 0xBC);
        f = func_002BEA00(*(f32 **)(t + 0xC), *(s16 *)t, *(s16 *)(a1 + 4));
        t = o + *(s16 *)(a1 + 6);
        *(f32 *)t = f * 256.0f;
        a1 += 8;
        break;
    }
    }
    return a1;
}

typedef struct { u8 pad[0x360]; s32 x360[18]; } A_002A2DC0;
/* alias-set-0 store: keeps the 0xE0 store ahead of the 0xF4 store */
typedef union { s16 h; s32 w; } U_002A2DC0;

u8 *func_002A2DC0(u8 *p, u8 *s) {
    u8 *q = *(u8 **)(p + 0x220);
    u8 *r = (u8 *)func_002BCFF8(((A_002A2DC0 *)p)->x360[q[0x1E]], 4, *(u16 *)(s + 2));
    u8 *t;

    q[0xBB] = 1;
    *(s16 *)(q + 0xC0) = 0x80;
    *(s16 *)(q + 0xC2) = 0x48;
    *(s16 *)(q + 0xF2) = 0x100;
    ((U_002A2DC0 *)(q + 0xE0))->w = (s32)r;
    *(s16 *)(q + 0xF4) = 0;
    *(s32 *)(q + 0xC4) = 0;
    t = q + 0xA8;
    q[0xA8] = (*(s16 *)(p + 0x21A) & 0xE000) >> 13;
    t[1] = (*(u16 *)(p + 0x21A) & 0xE00) >> 9;
    t[2] = p[0x21A] - 0x24;
    if (!(*(u16 *)(p + 0x21A) & 0x1000))
        func_00294978(p + 0x300, *(s16 *)(p + 0x214));
    else
        *(s16 *)(q + 0xC0) = 4;
    *(u8 **)(q + 0xE4) = r + 0x10;
    *(u8 **)(q + 0xE8) = (u8 *)(*(s16 *)(r + 0x10) + (s32)r);
    *(u16 *)(q + 0xEC) = 0xFFFF;
    *(s16 *)(q + 0xEE) = 0x200;
    *(s16 *)(q + 0xF0) = 0x200;
    return s + 4;
}

u8 *func_002A2ED0(u8 *p, u8 *s) {
    u8 *q = *(u8 **)(p + 0x220);
    f32 f;
    s16 v;
    u8 i;
    u8 j;
    
    switch (*(s16 *)(p + 0x21A) & 0xF000) {
    case 0:
        *(u16 *)(q + 0xC0) |= 0x8000;
        s += 2;
        break;
    case 0x1000:
        i = s[2];
        j = s[3];
        if (i != 0) {
            f = *(f32 *)(q + i);
            *(s16 *)(q + 0xF2) = f;
        }
        if (j != 0) *(s16 *)(q + 0xF4) = *(f32 *)(q + j);
        s += 6;
        break;
    case 0x2000:
        v = *(s16 *)(s + 2);
        if (*(u16 *)(p + 0x21A) & 0x200) {
            f = v;
            v = f * func_002951B0(q[0x18], (s8)p[0x21E]);
        }
        *(s16 *)(q + 0xC6) = v;
        s += 4;
        break;
    case 0x3000:
        *(u16 *)(q + 0xC4) = *(u16 *)(s + 2);
        s += 4;
        break;
    case 0x4000:
        s += 2;
        func_002B1E28(p, p + 0x300);
        break;
    }
    return s;
}

u8 *func_002A3008(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x220);
    s16 v = *(s16 *)(arg1 + 2);
    if (*(u16 *)(arg0 + 0x21A) & 0x1000) *(s16 *)(p + 0xC4) = v;
    else *(s16 *)(p + 0xC6) = v;
    return arg1 + 4;
}

u8 *func_002A3030(u8 *arg0, u8 *arg1) {
    *(s16 *)(*(u8 **)(arg0 + 0x220) + 0xC2) = *(u16 *)(arg1 + 2);
    return arg1 + 4;
}

u8 *func_002A3048(u8 *a, u8 *b) {
    u8 *p = *(u8 **)(a + 0x220);
    *(u16 *)(p + 0xA8) = *(u16 *)(b + 2);
    switch ((*(s16 *)(a + 0x21A) & 0xF000) >> 12) {
    case 0:
        p[0xBB] = 4;
        func_00294978(a + 0x300, *(s16 *)(a + 0x214));
        break;
    case 1: {
        register s32 col asm("$7");
        __asm__ volatile (".set\tnoreorder\n\tlqc2 $vf31, 0x40(%1)\n\tlui $2, 0x437F\n\tctc2.ni $2, $vi21\n\t.word 0x4BE007AC\n\t.word 0x4BE0FFDF\n\t.word 0x4BFEFFEB\n\t.word 0x4BFFF97C\n\tqmfc2.ni %0, $vf31\n\tppach %0, $0, %0\n\tppacb %0, $0, %0\n\t.set\treorder" : "=r" (col) : "r" (p) : "$2");
        func_002BA7F8(col, b[2], b[3]);
        break;
    }
    case 2:
        func_002BA658((s32)func_002A3150, (s32)p, (s32)b, 1);
        break;
    case 3:
        func_00121CE0(1);
        break;
    case 4:
        func_00121CF0(1);
        break;
    case 5:
        func_00121D10(1);
        break;
    }
    return b + 4;
}

void func_002A3150(u8 *p, u8 *b) {
    s32 col;
    __asm__ volatile(".set\tnoreorder\n\tlqc2 $vf31, 0x40(%1)\n\tlui $2, 0x437F\n\tctc2.ni $2, $vi21\n\t.word 0x4BE007AC\n\t.word 0x4BE0FFDF\n\t.word 0x4BFEFFEB\n\t.word 0x4BFFF97C\n\tqmfc2.ni %0, $vf31\n\tppach %0, $0, %0\n\tppacb %0, $0, %0\n\t.set\treorder" : "=&r" (col) : "r" (p) : "$2");
    func_002BA7F8(col, b[2], b[3]);
}

u8 *func_00291BC8(s32, s32);
void func_002BBC98(u8 *, s32, s32, s32);

/* entry of the resource table: data offset and length in 1/256 units */
typedef struct { s16 off; s16 len; s16 pad[2]; } E_002A3188;

/* partial actor layout */
typedef struct { u8 pad0[0x360]; s32 x360[18]; } A_002A3188;
/* alias-set-0 access: keeps the surrounding stores ordered as in the original */
typedef union { s16 h; s32 w; } U_002A3188;

u8 *func_002A3188(u8 *a, u8 *s) {
    u8 *o = *(u8 **)(a + 0x220);
    u8 *h;
    E_002A3188 *p;
    s32 sum;
    s32 i;
    s32 j;
    s32 c;
    s32 head;
    s32 extra;
    s32 size;
    u8 **dst;
    u8 *base;

    h = (u8 *)func_002BCFF8(((A_002A3188 *)a)->x360[o[0x1E]], 4, *(u16 *)(s + 2));
    func_00294978(a + 0x300, *(s16 *)(a + 0x214));
    *(s16 *)(o + 0xC0) = 0x80;
    *(s16 *)(o + 0xC2) = 0x48;
    *(s32 *)(o + 0xC4) = 0;
    *(s16 *)(o + 0xE8) = 0;
    p = (E_002A3188 *)(h + 0x10);
    sum = 0;
    for (i = 0; i < *(s16 *)(h + 6); i++) {
        sum += p->len;
        p++;
    }
    sum /= 256;
    *(s16 *)(o + 0xE8) = sum;
    c = *(s16 *)(s + 4);
    size = (sum * 4 + 0xF) & 0x7FFFFFF0;
    head = c * 16 + 0x10;
    extra = (*(u16 *)(a + 0x21A) & 0x1000) ? c * 16 : 0;
    *(u8 **)(o + 0xBC) = func_00291BC8(((U_002A3188 *)(a + 0x3A8))->w, head + size + extra);
    func_002BBC98(*(u8 **)(o + 0xBC), 0, 0x8001, c);
    dst = (u8 **)(*(u8 **)(o + 0xBC) + head + extra);
    ((U_002A3188 *)(o + 0xE0))->w = (s32)dst;
    p = (E_002A3188 *)(h + 0x10);
    for (i = 0; i < *(s16 *)(h + 6); i++) {
        base = h + p->off;
        for (j = 0; j < p->len; j += 0x100) *dst++ = base;
        p++;
    }
    switch (*(s16 *)(a + 0x21A) & 0xF000) {
    case 0:
        o[0xBB] = 0xA;
        s += 6;
        break;
    case 0x1000: {
        o[0xBB] = 0x11;
        ((s32 (*)(u8 *, s32, s32))func_002BBCC0)(*(u8 **)(o + 0xBC), (s32)(o + 0x90), 0);
        dst = (u8 **)(*(u8 **)(o + 0xBC) + head);
        for (i = 0; i < c; i++) {
            *(u128 *)dst = *(u128 *)(o + 0x90);
            dst += 4;
        }
        {
            u8 *t = D_00459DC0;
            *(u16 *)(o + 0xA8) = *(u16 *)(s + 6);
            *(u16 *)(o + 0xAA) = *(u16 *)(s + 8);
            s += 10;
            if (t[o[0x18]] & o[0xB3]) *(u16 *)(o + 0xB0) |= 1;
        }
        break;
    }
    }
    return s;
}

u8 *func_00291BC8(s32, s32);

typedef struct { u16 count; u16 idx; u16 x4; u16 x6; s32 x8; } H_002A3438;
/* alias-set-0 access: keeps loads and stores in source order */
typedef union { u8 *p; u16 h; s32 w; u8 b; } U_002A3438;

u8 *func_002A3438(u8 *a, u8 *s) {
    u8 *o = *(u8 **)(a + 0x220);
    u8 *p = o;
    u8 *h;
    u8 *e;
    u16 n;
    s32 step;
    u32 i;

    switch (*(u16 *)(a + 0x21A) & 0x7000) {
    case 0:
        o[0xBB] = 9;
        n = *(u16 *)(s + 2);
        *(u8 **)(o + 0xBC) = func_00291BC8(*(s32 *)(a + 0x3A8), n * 0x50 + 0x70);
        h = *(u8 **)(o + 0xBC);
        ((U_002A3438 *)(h + 0))->h = n;
        ((U_002A3438 *)(h + 2))->h = 0;
        e = h + 0x20;
        ((U_002A3438 *)(h + 4))->h = ((U_002A3438 *)(o + 0xC4))->h;
        ((U_002A3438 *)(h + 6))->h = ((U_002A3438 *)(o + 0xC6))->h;
        ((U_002A3438 *)(h + 8))->w = ((U_002A3438 *)(o + 0xC8))->w;
        *(u8 **)(o + 0xA8) = h;
        while (n != 0) {
            *(s32 *)e = 0;
            n--;
            e += 0x50;
        }
        ((void (*)(u8 *, s16))func_00294978)(a + 0x300, *(s16 *)(a + 0x214));
        s += 4;
        break;
    case 0x1000:
        step = 4;
    body:
        if (*(s16 *)(a + 0x212) == 0) {
            if (o[0xBB] == 9) {
                h = *(u8 **)(o + 0xA8);
                i = ((H_002A3438 *)h)->idx;
                e = h + 0x20 + i % (u32)((H_002A3438 *)h)->count * 0x50;
                ((U_002A3438 *)(h + 2))->h = i + 1;
                __asm__ volatile("sq $0, %0" : "=m"(*(u128 *)e));
                ((U_002A3438 *)e)->p = s + *(s16 *)(s + 2);
                ((U_002A3438 *)(e + 4))->w = 0;
                ((U_002A3438 *)(e + 9))->b = 1;
                __asm__ volatile("sq $0, %0" : "=m"(*(u128 *)(e + 0x4C)));
                *(s16 *)(e + 0x4C) = (u32)(p - *(u8 **)(a + 0x320)) >> 8;
                __asm__ volatile("lq $2, 0x60(%1)\n\tsq $2, 0x20(%0)" : : "r"(e), "r"(p) : "$2", "memory");
                __asm__ volatile("lq $2, 0x80(%1)\n\tsq $2, 0x30(%0)" : : "r"(e), "r"(p) : "$2", "memory");
                if (*(s16 *)(a + 0x21A) & 0x8000) {
                    func_002BE1C0(e + 0x10, 16.0f, p + 0x90);
                } else {
                    __asm__ volatile("lq $2, 0x40(%1)\n\tsq $2, 0x10(%0)" : : "r"(e), "r"(p) : "$2", "memory");
                }
            }
            *(s32 *)(e + 0x3C) = 0;
        }
        s += step;
        break;
    case 0x2000:
        o = func_00294A40(a + 0x300, o, *(s16 *)(s + 4));
        step = 6;
        goto body;
    }
    return s;
}

// matched

static inline void Vu0Load40_002A3668(u8 *p) {
    __asm__ volatile("lqc2 $vf31, 0x40(%0)" : : "r"(p) : "$2");
}
static inline void Vu0Load30_002A3668(u8 *p) {
    __asm__ volatile("lqc2 $vf31, 0x30(%0)" : : "r"(p) : "$2");
}
static inline void Vu0Itof_002A3668(s32 *p) {
    __asm__ volatile("lqc2 $vf31, 0x0(%0)\n\t.word 0x4BFFF93C" : : "r"(p) : "memory");
}

u8 *func_002A3668(u8 *o, u8 *cmd) {
    u8 *d = *(u8 **)(o + 0x220);
    u8 *r;
    u8 *h = o + 0x300;

    switch (*(u16 *)(o + 0x21A) >> 12) {
    case 0:
        r = func_00294A40(h, d, *(s16 *)(cmd + 2));
        Vu0Load40_002A3668(r);
        cmd += 4;
        break;
    case 1:
        r = func_00294A40(h, d, *(s16 *)(cmd + 2));
        __asm__ volatile(".set\tnoreorder\n\tlui $2, 0x3C00\n\tctc2.ni $2, $vi21\n\tlqc2 $vf31, 0x40(%0)\n\t.word 0x4BDFFFDB\n\t.word 0x4BC0FFDE\n\t.set\treorder" : : "r"(r) : "$2", "memory");
        __asm__ volatile("lui $2, 0x4300\n\tsw $2, 0xC(%0)\n\tlqc2 $vf30, 0x0(%0)\n\t.word 0x4A3FF33C" : : "r"(o) : "$2", "memory");
        cmd += 4;
        break;
    case 2:
        ((s32 *)o)[0] = *(s16 *)(cmd + 2);
        ((s32 *)o)[1] = *(s16 *)(cmd + 4);
        ((s32 *)o)[2] = *(s16 *)(cmd + 6);
        ((s32 *)o)[3] = *(s16 *)(cmd + 8);
        Vu0Itof_002A3668((s32 *)o);
        cmd += 0xA;
        break;
    case 3:
        Vu0Load30_002A3668(d);
        cmd += 2;
        break;
    case 4:
        r = func_00294A40(h, d, *(s16 *)(cmd + 2));
        Vu0Load30_002A3668(r);
        cmd += 4;
        break;
    case 5:
        ((s32 *)o)[0] = d[0xC8];
        ((s32 *)o)[1] = d[0xC9];
        ((s32 *)o)[2] = d[0xCA];
        ((s32 *)o)[3] = *(s16 *)(cmd + 2);
        Vu0Itof_002A3668((s32 *)o);
        cmd += 4;
        break;
    case 6: {
        f32 f, lo, hi;
        s32 x, y;
        r = func_00294A40(h, d, *(s16 *)(cmd + 2));
        f = ((f32 (*)(u8 *, u8 *))func_002BF010)(d + 0x90, r + 0x90);
        lo = *(s16 *)(cmd + 4) * 0.0625f;
        hi = *(s16 *)(cmd + 6) * 0.0625f;
        x = *(s16 *)(cmd + 8);
        y = *(s16 *)(cmd + 0xA);
        if (f < lo) ((s32 *)o)[3] = x;
        else if (hi < f) ((s32 *)o)[3] = y;
        else { f = (hi - f) / (hi - lo); ((s32 *)o)[3] = (s32)((x - y) * f) + y; }
        ((s32 *)o)[0] = d[0xC8];
        ((s32 *)o)[1] = d[0xC9];
        { s32 c = d[0xCA]; /* steering only: keeps the third byte out of v0, as in the original */
          __asm__("" : : "r"(c) : "$2"); ((s32 *)o)[2] = c; }
        Vu0Itof_002A3668((s32 *)o);
        cmd += 0xC;
        break;
    }
    }
    {
        s32 col;
        __asm__ volatile(".set\tnoreorder\n\tlui $2, 0x437F\n\tctc2.ni $2, $vi21\n\t.word 0x4BE007AC\n\t.word 0x4BE0FFDF\n\t.word 0x4BFEFFEB\n\t.word 0x4BFFF97C\n\tqmfc2.ni $2, $vf31\n\tppach $2, $0, $2\n\tppacb $2, $0, $2\n\tsw $2, 0xC8(%0)\n\t.set\treorder" : : "r"(d) : "$2", "memory");
    }
    return cmd;
}

u8 *func_002A38B8(f32 *a, u8 *s) {
    f32 *p = *(f32 **)((u8 *)a + 0x220);
    f32 v[4];
    f32 w[4];

    switch (*(u16 *)((u8 *)a + 0x21A) & 0xF000) {
    case 0:
        __asm__ volatile("lqc2 $vf31, 0x40(%0)" : : "r"(p));
        s += 2;
        break;
    case 0x1000:
        func_002A3BF0();
        return s + 2;
    case 0x2000:
        func_001839B0(4);
        func_00183990(1);
        a[3] = 1.0f;
        a[2] = 1.0f;
        a[1] = 1.0f;
        a[0] = 1.0f;
        func_00183640(a);
        ((void (*)(f32 *))func_002A3C38)(p + 0x10);
        return s + 2;
    case 0x3000:
        func_00183990(4);
        func_001839B0(1);
        __asm__ volatile("sq $0, 0x0(%0)" : : "r"(a) : "memory");
        func_00183640(a);
        func_002A3C78(a);
        return s + 2;
    case 0x4000:
        func_001851B0(4);
        func_001851F0(p[0x10] * 0.000244140625f, p[0x11] * 0.000244140625f, p[0x12] * 0.000244140625f, p[0xF] * 0.000244140625f);
        return s + 2;
    case 0x6000:
        func_002A3C78(p + 0x10);
        return s + 2;
    case 0x7000:
        func_00183610(func_00183628() | 4);
        return s + 2;
    case 0x8000:
        func_00183610(func_00183628() & 0xFFFFFFFB);
        return s + 2;
    case 0x9000:
        func_001851B0(8);
        func_00185218(p[0x10] * 0.00390625f, p[0x11] * 0.00390625f, p[0x12] * 0.00390625f, p[0xC] * 0.0625f, p[0xD] * 0.0625f, p[0xE] * 0.0625f);
        return s + 2;
    case 0xB000:
        v[0] = p[0x10] * 0.00390625f;
        v[1] = p[0x11] * 0.00390625f;
        v[2] = p[0x12] * 0.00390625f;
        v[3] = 1.0f;
        w[0] = p[0xC] * 0.0625f;
        w[1] = p[0xD] * 0.0625f;
        w[2] = p[0xE] * 0.0625f;
        w[3] = 1.0f;
        func_00185250((s32)v, (s32)w);
    case 0x5000:
    case 0xA000:
        func_00185248();
        return s + 2;
    case 0xC000:
        func_002A3C38();
        return s + 2;
    }
    __asm__ volatile(".set noreorder\n\tlui $2, 0x3F80\n\tlui $3, 0x3C00\n\tctc2.ni $2, $vi21\n\tqmtc2.ni $3, $vf29\n\t.word 0x4BFDFFD8 /* vmulx.xyzw $vf31, $vf31, $vf29x */\n\t.word 0x4BE007AC /* vsub.xyzw $vf30, $vf0, $vf0 */\n\t.word 0x4BE0FFDF /* vminii.xyzw $vf31, $vf31, I */\n\t.word 0x4BFEFFEB /* vmax.xyzw $vf31, $vf31, $vf30 */\n\tsqc2 $vf31, 0x0(%0)\n\t.set reorder" : : "r"(a) : "$2", "$3", "memory");
    func_00183990(4);
    func_00183640(a);
    return s;
}

void func_002A3BF0(void) {
    f32 v[8];
    v[3] = 1.0f;
    v[2] = 1.0f;
    v[1] = 1.0f;
    v[0] = 1.0f;
    func_001839B0(4);
    func_00183640(v);
    func_002A3C38();
}

void func_002A3C38(void) {
    u8 *p = D_00588610;
    if (p[0xF]) { func_00183570(p + 0x10);
    p[0xF] = 0;
    };
}

void func_002A3C78(f32 *v) {
    s32 t[4];
    if (D_00588610[0xF] == 0) {
        D_00588610[0xF] = 1;
        func_00183440((s32 *)(D_00588610 + 0x10));
    }
    t[0] = v[0];
    t[1] = v[1];
    t[2] = v[2];
    t[3] = v[3];
    func_00183570((u8 *)t);
}

void func_002A4180(s32, s32, s32);
/* r is also listed as an input (unused) so that it gets the original's register; steering only. $3 clobbers below: same. */
static inline s32 ClampCol40_2A3CF0(u8 *src, s32 r) {
    __asm__ volatile(".set noreorder\n\tlqc2 $vf31, 0x40(%1)\n\tlui $2, 0x437F\n\tctc2.ni $2, $vi21\n\t.word 0x4BE007AC /* vsub.xyzw $vf30, $vf0, $vf0 */\n\t.word 0x4BE0FFDF /* vminii.xyzw $vf31, $vf31, I */\n\t.word 0x4BFEFFEB /* vmax.xyzw $vf31, $vf31, $vf30 */\n\t.word 0x4BFFF97C /* vftoi0.xyzw $vf31, $vf31 */\n\tqmfc2.ni %0, $vf31\n\tppach %0, $0, %0\n\tppacb %0, $0, %0\n\t.set reorder" : "=r"(r) : "r"(src), "0"(r) : "$2", "memory");
    return r;
}
static inline void StoreCol18_2A3CF0(u8 *src, u8 *dst) {
    __asm__ volatile(".set noreorder\n\tlqc2 $vf31, 0x40(%0)\n\tlui $2, 0x437F\n\tctc2.ni $2, $vi21\n\t.word 0x4BE007AC /* vsub.xyzw $vf30, $vf0, $vf0 */\n\t.word 0x4BE0FFDF /* vminii.xyzw $vf31, $vf31, I */\n\t.word 0x4BFEFFEB /* vmax.xyzw $vf31, $vf31, $vf30 */\n\t.word 0x4BFFF97C /* vftoi0.xyzw $vf31, $vf31 */\n\tqmfc2.ni $2, $vf31\n\tppach $2, $0, $2\n\tppacb $2, $0, $2\n\tsw $2, 0x18(%1)\n\t.set reorder" : : "r"(src), "r"(dst) : "$2", "$3", "memory");
}
static inline void StoreCol10_2A3CF0(u8 *src, u8 *dst) {
    __asm__ volatile(".set noreorder\n\tlqc2 $vf31, 0x40(%0)\n\tlui $2, 0x437F\n\tctc2.ni $2, $vi21\n\t.word 0x4BE007AC /* vsub.xyzw $vf30, $vf0, $vf0 */\n\t.word 0x4BE0FFDF /* vminii.xyzw $vf31, $vf31, I */\n\t.word 0x4BFEFFEB /* vmax.xyzw $vf31, $vf31, $vf30 */\n\t.word 0x4BFFF97C /* vftoi0.xyzw $vf31, $vf31 */\n\tqmfc2.ni $2, $vf31\n\tppach $2, $0, $2\n\tppacb $2, $0, $2\n\tsw $2, 0x10(%1)\n\t.set reorder" : : "r"(src), "r"(dst) : "$2", "$3", "memory");
}
static inline void StoreColC8_2A3CF0(u8 *src, u8 *dst) {
    __asm__ volatile(".set noreorder\n\tlqc2 $vf31, 0x0(%0)\n\tlui $2, 0x437F\n\tctc2.ni $2, $vi21\n\t.word 0x4BE007AC /* vsub.xyzw $vf30, $vf0, $vf0 */\n\t.word 0x4BE0FFDF /* vminii.xyzw $vf31, $vf31, I */\n\t.word 0x4BFEFFEB /* vmax.xyzw $vf31, $vf31, $vf30 */\n\t.word 0x4BFFF97C /* vftoi0.xyzw $vf31, $vf31 */\n\tqmfc2.ni $2, $vf31\n\tppach $2, $0, $2\n\tppacb $2, $0, $2\n\tsw $2, 0xC8(%1)\n\t.set reorder" : : "r"(src), "r"(dst) : "$2", "$3", "memory");
}
u8 *func_002A3CF0(u8 *a, u8 *b) {
    u8 *d = *(u8 **)(a + 0x220);
    u16 flags = *(u16 *)(a + 0x21A);
    u8 *e = (u8 *)D_00459A00[d[0x18]];
    s32 hi = (u32)d > 0x1AFFFFF;
    s32 n;
    f32 t;
    s32 col;
    u8 *p;

    switch (flags & 0xF000) {
    case 0:
        if ((flags & 0x800) || hi) {
            col = ClampCol40_2A3CF0(d, col);
            func_002A4028((s32)e, col, *(s8 *)(a + 0x21E));
            b += 2;
            break;
        }
        goto plain;
    case 0x3000:
        p = D_00453BB0 + func_00298080((s32)e, 0, 0) * 32;
        StoreCol18_2A3CF0(d, p);
        func_002A42A0((s32)e, *(s8 *)(a + 0x21E));
        b += 2;
        break;
    plain:
        p = D_00453BB0 + func_00298080((s32)e, 0, 0) * 32;
        StoreCol10_2A3CF0(d, p);
        func_002A42A0((s32)e, *(s8 *)(a + 0x21E));
        b += 2;
        break;
    case 0x5000:
        n = *(f32 *)(d + *(s16 *)(b + 2));
        t = *(f32 *)(d + *(s16 *)(b + 4));
        goto common;
    case 0x1000:
        t = *(s16 *)(b + 4);
        goto readn;
    case 0x2000:
        t = *(f32 *)(d + *(s16 *)(b + 4));
    readn:
        n = *(s16 *)(b + 2);
    common:
        t *= 0.0078125f;
        if (t < 0.0f) t = 0.0f;
        if (1.99f < t) t = 1.99f;
        func_0011B848(e, n, t);
        b += 6;
        break;
    case 0x4000:
        func_00112460(e, (f32 *)a, (f32 *)(a + 4), (f32 *)(a + 8));
        *(f32 *)(a + 0xC) = func_00112598(e, 0);
        func_002BE1C0(a, 256.0f, a);
        StoreColC8_2A3CF0(a, d);
        b += 2;
        break;
    case 0x6000:
        col = ClampCol40_2A3CF0(d, col);
        func_002A4180((s32)e, col, *(s8 *)(a + 0x21E));
        b += 2;
        break;
    }
    return b;
}

void func_002A4028(s32 x, s32 b, s32 c) {
    u8 *a = (u8 *)x;
    f32 v[256];
    s32 n;
    f32 *q = v;

    n = ((S20_453BB0 *)D_00453BB0)[func_00298080(x, 0, 0)].hE;
    __asm__ volatile("pextlb $2, $0, %0\n\tpextlh $2, $0, $2\n\tqmtc2.ni $2, $vf31\n\t.word 0x4BFFF93C\n\tsqc2 $vf31, 0x0(%1)" : : "r"(b), "r"(q) : "$2", "memory");
    __asm__ volatile("lui $2, 0x437F\n\tlui $3, 0x3C00\n\t.set noreorder\n\tctc2.ni $2, $vi21\n\tqmtc2.ni $3, $vf29\n\t.set reorder\n\tlqc2 $vf31, 0x0(%0)\n\t.word 0x4BFDFFD8\n\t.word 0x4BE007AC\n\t.word 0x4BE0FFDF\n\t.word 0x4BFEFFEB\n\tsqc2 $vf31, 0x0(%0)" : : "r"(q) : "$2", "$3", "memory");
    ((void (*)(u8 *, s32, f32, f32, f32))func_00117E18)(a, 0, v[0], v[1], v[2]);
    func_00118008(a, v[3], 0);
    if (c != 0 && n < 0x20) {
        a = (u8 *)func_001C6338(n, 0);
        if (a != 0) {
            func_00117E18(a, 0, v[0], v[1], v[2]);
            func_00118008(a, v[3], 0);
        }
        a = (u8 *)func_001C6338(n, 0);
        if (a != 0) {
            func_00117E18(a, 0, v[0], v[1], v[2]);
            func_00118008(a, v[3], 0);
        }
    }
}

void func_002A4180(s32 a, s32 col, s32 flag) {
    f32 v[256];
    s32 idx;
    f32 *p = v;
    u8 *o;

    idx = ((S20_453BB0 *)D_00453BB0)[func_00298080(a, 0, 0)].hE;
    __asm__ volatile("pextlb $2, $0, %1\n\tpextlh $2, $0, $2\n\tqmtc2.ni $2, $vf31\n\t.word 0x4BFFF93C /* vitof0.xyzw $vf31, $vf31 */\n\tsqc2 $vf31, 0x0(%0)" : : "r"(p), "r"(col) : "$2", "memory");
    __asm__ volatile(".set noreorder\n\tlui $2, 0x437F\n\tlui $3, 0x3C00\n\tctc2.ni $2, $vi21\n\tqmtc2.ni $3, $vf29\n\tlqc2 $vf31, 0x0(%0)\n\t.word 0x4BFDFFD8 /* vmulx.xyzw $vf31, $vf31, $vf29x */\n\t.word 0x4BE007AC /* vsub.xyzw $vf30, $vf0, $vf0 */\n\t.word 0x4BE0FFDF /* vminii.xyzw $vf31, $vf31, I */\n\t.word 0x4BFEFFEB /* vmax.xyzw $vf31, $vf31, $vf30 */\n\tsqc2 $vf31, 0x0(%0)\n\t.set reorder" : : "r"(p) : "$2", "$3", "memory");
    if (flag != 0 && idx < 0x20) {
        o = (u8 *)func_001C6338(idx, 0);
        if (o != 0) {
            func_00117E18(o, 0, v[0], v[1], v[2]);
            func_00118008(o, v[3], 0);
        }
        o = (u8 *)func_001C6338(idx, 0);
        if (o != 0) {
            func_00117E18(o, 0, v[0], v[1], v[2]);
            func_00118008(o, v[3], 0);
        }
    }
}

void func_002A42A0(s32 a, s32 b) {
    f32 v[256];
    f32 *p = v;
    u8 *e;
    s32 id;
    e = D_00453BB0 + func_00298080(a, 0, 0) * 32;
    id = *(u16 *)(e + 0xE);
    __asm__ volatile ("lw $2, 0x10(%0)\n\tpextlb $2, $0, $2\n\tpextlh $2, $0, $2\n\tqmtc2.ni $2, $vf31\n\t.word 0x4BFFF93C\n\tlw $3, 0x18(%0)\n\tpextlb $3, $0, $3\n\tpextlh $3, $0, $3\n\tqmtc2.ni $3, $vf30\n\t.word 0x4BFEF13C\n\tlui $2, 0x3880\n\tqmtc2.ni $2, $vf29\n\t.word 0x4BDFF7EA\n\t.word 0x4BDDFFD8\n\tsqc2 $vf31, 0x0(%1)" : : "r" (e), "r" (p) : "$2", "$3", "memory");
    func_00117F28(a, v[0], v[1], v[2]);
    if (b) {
        a = func_001C6338(id, 0);
        if (a) func_00117F28(a, v[0], v[1], v[2]);
        a = func_001C6338(id, 0);
        if (a) func_00117F28(a, v[0], v[1], v[2]);
    }
}

// diff 72 of 211 (difflib, wip/_agent/tmp_u_5/dd.py metric): register allocation only, same size

s16 *func_002A43A8(u8 *p, s16 *out) {
    u8 *ctx = *(u8 **)(p + 0x220);
    u8 *a = p + 0x300;
    u8 *q;
    switch (*(u16 *)(p + 0x21A) & 0xF000) {
    case 0:
        out++;
        q = *(u8 **)(ctx + 0xBC) = ((u8 *(*)(s32, s32))func_00291BC8)(*(s32 *)(p + 0x3A8), 0x80);
        func_00108D90(0, q);
        func_00108D90(1, q + 0x20);
        func_00108D90(2, q + 0x40);
        func_00108EE8(0, q + 0x10);
        func_00108EE8(1, q + 0x30);
        func_00108EE8(2, q + 0x50);
        func_00108EE8(3, q + 0x70);
        break;
    case 0x1000:
        q = *(u8 **)(ctx + 0xBC);
        out++;
        func_00108CF0(0, (f32 *)q);
        func_00108CF0(1, (f32 *)(q + 0x20));
        func_00108CF0(2, (f32 *)(q + 0x40));
        func_00108DF8(0, (f32 *)(q + 0x10));
        func_00108DF8(1, (f32 *)(q + 0x30));
        func_00108DF8(2, (f32 *)(q + 0x50));
        func_00108DF8(3, (f32 *)(q + 0x70));
        ((void (*)(s32, u8 *))func_00291D30)(*(s32 *)(p + 0x3A8), *(u8 **)(ctx + 0xBC));
        *(u8 **)(ctx + 0xBC) = 0;
        break;
    case 0x2000:
        q = *(u8 **)(ctx + 0xBC);
        if (q) {
            s16 *o = out;
            u8 *v = p;
            u8 *m;
            s32 i;
            for (i = 0; i < 4; i++) {
                if (o[1]) {
                    m = func_00294A40(a, ctx, o[1]);
                    __asm__ volatile("lqc2 $vf16, 0x90(%1)\n\t"
                        "lqc2 $vf17, 0x90(%2)\n\t"
                        ".word 0x4BF187EC\n\t" /* vsub.xyzw $vf31, $vf16, $vf17 */
                        "sqc2 $vf31, 0x0(%0)\n\t"
                        "lui $3, 0x3800\n\t"
                        "qmtc2.ni $3, $vf12\n\t"
                        "lqc2 $vf31, 0x30(%2)\n\t"
                        ".word 0x4BDFFFDB\n\t" /* vmulw.xyz $vf31, $vf31, $vf31w */
                        ".word 0x4BCCFFD8\n\t" /* vmulx.xyz $vf31, $vf31, $vf12x */
                        "sqc2 $vf31, 0x10(%0)" : : "r"(v), "r"(ctx), "r"(m) : "$3", "memory");
                } else {
                    __asm__ volatile("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r"(o), "r"(q) : "$2", "memory");
                    __asm__ volatile("lq $2, 0x10(%1)\n\tsq $2, 0x10(%0)" : : "r"(o), "r"(q) : "$2", "memory");
                }
                func_003202A0((s32)v, (s32)v);
                __asm__ volatile("lui $2, 0x3B80\n\t"
                    "qmtc2.ni $2, $vf12\n\t"
                    "mfc1 $3, %2\n\t"
                    "qmtc2.ni $3, $vf13\n\t"
                    "lqc2 $vf16, 0x0(%0)\n\t"
                    "lqc2 $vf17, 0x0(%1)\n\t"
                    ".word 0x4BF187EC\n\t" /* vsub.xyzw $vf31, $vf16, $vf17 */
                    ".word 0x4BCDFFD8\n\t" /* vmulx.xyz $vf31, $vf31, $vf13x */
                    ".word 0x4BCCFFD8\n\t" /* vmulx.xyz $vf31, $vf31, $vf12x */
                    ".word 0x4BD1FFE8\n\t" /* vadd.xyz $vf31, $vf31, $vf17 */
                    ".word 0x4A3F033C\n\t" /* vmove.w $vf31, $vf0 */
                    "sqc2 $vf31, 0x0(%0)\n\t"
                    "lui $2, 0x3F80\n\t"
                    ".set noreorder\n\t"
                    "ctc2.ni $2, $vi21\n\t"
                    ".word 0x4BE007AC\n\t" /* vsub.xyzw $vf30, $vf0, $vf0 */
                    "lqc2 $vf16, 0x10(%0)\n\t"
                    "lqc2 $vf17, 0x10(%1)\n\t"
                    ".word 0x4BF187EC\n\t" /* vsub.xyzw $vf31, $vf16, $vf17 */
                    ".word 0x4BCDFFD8\n\t" /* vmulx.xyz $vf31, $vf31, $vf13x */
                    ".word 0x4BCCFFD8\n\t" /* vmulx.xyz $vf31, $vf31, $vf12x */
                    ".word 0x4BD1FFE8\n\t" /* vadd.xyz $vf31, $vf31, $vf17 */
                    ".word 0x4BE0FFDF\n\t" /* vminii.xyzw $vf31, $vf31, I */
                    ".word 0x4BFEFFEB\n\t" /* vmax.xyzw $vf31, $vf31, $vf30 */
                    ".word 0x4A3F033C\n\t" /* vmove.w $vf31, $vf0 */
                    "sqc2 $vf31, 0x10(%0)\n\t"
                    ".set reorder" : : "r"(v), "r"(q), "f"(*(f32 *)(m + 0x4C)) : "$2", "$3", "memory");
                o++;
                v += 0x20;
                q += 0x20;
            }
            func_00108CF0(0, (f32 *)p);
            func_00108DF8(0, (f32 *)(p + 0x10));
            func_00108CF0(1, (f32 *)(p + 0x20));
            func_00108DF8(1, (f32 *)(p + 0x30));
            func_00108CF0(2, (f32 *)(p + 0x40));
            func_00108DF8(2, (f32 *)(p + 0x50));
            func_00108DF8(3, (f32 *)(p + 0x70));
        }
        out += 5;
        break;
    case 0x3000:
        out++;
        func_002A4738();
        break;
    case 0x4000:
        out++;
        func_002A46F8();
        break;
    }
    return out;
}

void func_002A46F8(void) {
    u8 *p = D_00588610;
    if (p[8]) { func_00121F30(p[9]);
    p[8] = 0;
    };
}

void func_002A4738(void) {
    s32 r = func_00121F30(0);
    u8 *p = D_00588610;
    if (!p[8]) { p[9] = r;
    p[8] = 1;
    };
}

extern u8 D_004880B0[];
extern u16 D_02008DC8;
extern s8 D_00384230[];
extern u8 D_00488080[];
typedef struct { u8 pad[0x60]; s8 flag[0x20]; u8 *q[8][2]; u16 *r[8][2]; } S_002A4778;
typedef struct { u8 pad[0x10]; s8 x10; } S_002A4778g;
s32 func_00294DA8(s32);
s32 func_00294D50(s32);
s32 func_002DFDF8();
s32 func_002DFE48();

static inline void clr_002A4778(u8 **q, u16 **r, s32 i, s32 k) { q[i * 2 + k] = 0; r[i * 2 + k] = 0; }

static inline void set_002A4778(s32 i, u8 *q, u16 *r) {
    s32 k;
    for (k = 0; k < 2; k++) {
        if (((S_002A4778 *)&D_00588440)->q[i][k] == 0) {
            ((S_002A4778 *)&D_00588440)->q[i][k] = q;
            ((S_002A4778 *)&D_00588440)->r[i][k] = r;
            return;
        }
    }
}

u8 *func_002A4778(u8 *a, u8 *p) {
    u8 *o = *(u8 **)(a + 0x220);
    s32 f = *(u16 *)(a + 0x21A) & 0xF000;
    s16 v = *(s16 *)(p + 2);
    s32 mask = 0x80000000;
    s32 x;
    s32 i, k;
    if (*(u16 *)(a + 0x21A) & 0x800) mask = 8;
    { u8 *b = a + o[0x1E] * 4; x = *(s32 *)(b + 0x360); }
    switch (f) {
    case 0:
        func_002E0898(x, (u16)v, (u16)v, mask);
        p += 4;
        break;
    case 0x1000:
        if (!(((S_002A4778g *)D_005892A0)->x10 && (D_02008DC8 & 2) && (u32)p <= 0x1FFFFFF)) {
            i = func_00294D00(x);
            if (i < 0) goto error;
            if (!((S_002A4778 *)&D_00588440)->flag[i]) {
                s8 bit;
                s8 flags;
                flags = 0;
                for (k = 0; k < 8; k++) flags |= ((S_002A4778 *)&D_00588440)->flag[k];
                bit = D_00384230[v];
                for (k = 0; k < 4; k++) {
                    if (!(flags & bit)) goto found;
                    bit <<= 1;
                }
                goto error;
            found:
                ((S_002A4778 *)&D_00588440)->flag[i] = bit;
                clr_002A4778((u8 **)((S_002A4778 *)&D_00588440)->q, (u16 **)((S_002A4778 *)&D_00588440)->r, i, 0);
                clr_002A4778((u8 **)((S_002A4778 *)&D_00588440)->q, (u16 **)((S_002A4778 *)&D_00588440)->r, i, 1);
            }
        }
        p += 4;
        break;
    case 0x2000:
        if (!(((S_002A4778g *)D_005892A0)->x10 && (D_02008DC8 & 2) && (u32)p <= 0x1FFFFFF)) {
            i = func_00294D00(x);
            if (i < 0) goto error;
            if (!(((S_002A4778 *)&D_00588440)->flag[i] & 0x80)) {
                s32 n, m, n2;
                s32 h, c, ret;
                s32 *q, *r;
                n = func_00294D50(i);
                if (!n) goto error;
                m = func_00294DA8(i);
                if (!m) goto error;
                q = func_002BCFF8(x, 2, v);
                r = func_002BCFF8(x, 3, v);
                if (((s8 *)q)[0x1F] == 0) {
                    h = *(u16 *)q & 0x3FFF;
                    n2 = ((s32 (*)(s32 *, s32))func_002DFDF8)(q, n);
                    c = *(u16 *)r;
                    ret = ((s32 (*)(s32 *, s32))func_002DFE48)(r, m);
                    ((void (*)(s32, s32, s32, s32, s32))func_002BD288)(x, h, c, n2, ret);
                }
                set_002A4778(i, (u8 *)q, (u16 *)r);
            }
        }
    end2000:
        p += 4;
        break;
    error:
        if (((S_002A4778g *)D_005892A0)->x10) {
            func_0034B160(D_00488080);
            goto end2000;
        }
        func_0034B160(D_004880B0);
        func_00336D60(1);
    case 0x3000:
        if (func_002E0B20(mask)) {
            a[0x210] = 1;
        } else {
            p += 2;
        }
        break;
    case 0x4000:
        func_002E0898(x, (u16)v, *(u16 *)(p + 4), mask);
        p += 6;
        break;
    case 0x5000:
        p += 4;
        func_002DF988(func_002BCFF8(x, 2, v), 1);
        func_002DFC70(func_002BCFF8(x, 3, v), 1);
        break;
    case 0x6000:
        p += 2;
        func_002E0D00(mask);
        break;
    }
    return p;
}

void func_00121910(s32);
void func_00291D30(s32, s32);
u8 *func_00291BC8(s32, s32);
void func_002A62E8(s32, u8 *);
void func_002A63B0(s32, s32, s32, s32, s32, s32);

u8 *func_002A4BD0(u8 *a, u8 *b) {
    u8 *o = *(u8 **)(a + 0x220);
    s32 w = D_00459A00[o[0x18]];
    s32 r = *(s32 *)(a + (o[0x1E] << 2) + 0x360);
    s32 n;
    u8 *dst;

    switch (*(s16 *)(a + 0x21A) & 0xF000) {
    case 0: {
        s32 *x = func_002BCFF8(r, 3, *(s16 *)(b + 2));
        b += 4;
        func_002DFC70(x, 1);
        break;
    }
    case 0x1000:
        ((void (*)(s32))func_00121910)(w);
        n = func_002A6258(w);
        if (n != 0) {
            u8 *p;
            ((void (*)(s32, s32))func_00291D30)(*(s32 *)(a + 0x3A8), *(s32 *)(o + 0xBC));
            p = ((u8 *(*)(s32, s32))func_00291BC8)(*(s32 *)(a + 0x3A8), n);
            *(u8 **)(o + 0xBC) = p;
            ((void (*)(s32, u8 *))func_002A62E8)(w, p);
        } else {
            *(u8 **)(o + 0xBC) = 0;
        }
        b += 2;
        break;
    case 0x2000:
        if (*(s32 *)(o + 0xBC) != 0) {
            ((void (*)(s32, s32, s32, s32, s32, s32))func_002A63B0)(w, *(s32 *)(o + 0xBC), *(f32 *)(o + 0x40), *(f32 *)(o + 0x44), *(f32 *)(o + 0x48), *(f32 *)(o + 0x3C));
        }
        b += 2;
        break;
    case 0x5000:
        if (*(s32 *)(o + 0xBC) != 0) {
            u8 *e = D_00453BB0 + func_00298080(w, 0, 0) * 32;
            u8 f = e[0x17];
            e[0x17] = f & 0xFE;
            ((void (*)(s32, s32, s32, s32, s32, s32))func_002A63B0)(w, *(s32 *)(o + 0xBC), *(f32 *)(o + 0x40), *(f32 *)(o + 0x44), *(f32 *)(o + 0x48), *(f32 *)(o + 0x3C));
            e[0x17] = f;
        }
        b += 2;
        break;
    case 0x3000:
        if (*(s32 *)(o + 0xBC) != 0) {
            ((void (*)(s32, s32))func_00291D30)(*(s32 *)(a + 0x3A8), *(s32 *)(o + 0xBC));
            *(s32 *)(o + 0xBC) = 0;
        }
        func_00121768(w);
        b += 2;
        break;
    case 0x4000: {
        u8 *src = (u8 *)func_002BCFF8(r, 9, *(s16 *)(b + 4));
        s32 i;
        dst = (u8 *)func_00121330(w, *(s16 *)(b + 2), &n);
        for (i = 0; i < n; i += 16) {
            *(u128 *)(dst + i) = *(u128 *)(src + i);
        }
        b += 6;
        break;
    }
    case 0x6000: {
        s32 k = *(s16 *)(b + 2);
        u8 *t;
        u8 *buf;
        u8 *d;
        b += 4;
        t = (u8 *)func_002BCFF8(r, 3, k);
        buf = ((u8 *(*)(s32, s32))func_00291BC8)(*(s32 *)(a + 0x3A8), 0x20000);
        d = buf + ((k & 7) << 14);
        *(u128 *)(d + 0x2000) = *(u128 *)t;
        func_002A65D8(d, *(s32 *)(t + 4), *(u16 *)(t + 2) >> 2);
        dst = d + 0x1000;
        ((void (*)(u8 *, u8 *, s32, s32, s32, s32, s32))func_002A66F8)(dst, d, *(u16 *)(t + 2) >> 2, *(f32 *)(o + 0x40), *(f32 *)(o + 0x44), *(f32 *)(o + 0x48), *(f32 *)(o + 0x3C));
        d += 0x2000;
        *(u8 **)(d + 4) = dst;
        func_002DFC70((s32 *)d, 1);
        ((void (*)(s32, u8 *))func_00291D30)(*(s32 *)(a + 0x3A8), buf);
        break;
    }
    }
    return b;
}

u8 *func_002A4F60(u8 *a, u8 *p) {
    u8 *o = *(u8 **)(a + 0x220);
    s32 obj, x;
    s32 w, h;
    u8 *src, *dst;
    s32 n, i, k, f;
    f = *(s16 *)(a + 0x21A) & 0xF000;
    a += o[0x1E] * 4;
    x = *(s32 *)(a + 0x360);
    obj = D_00459A00[o[0x18]];
    switch (f) {
    case 0:
        func_002DF988(func_002BCFF8(x, 2, *(s16 *)(p + 2)), 1);
        p += 4;
        break;
    case 0x1000:
        k = 1;
        goto common;
    case 0x2000:
        k = 0;
    common:
        func_00292060(k);
        p += 2;
        break;
    case 0x4000:
        src = (u8 *)func_002BCFF8(x, 9, *(s16 *)(p + 4));
        dst = (u8 *)func_00121188(obj, *(s16 *)(p + 2), &w, &h);
        n = w * h;
        for (i = 0;
    i < n;
    i += 16) *(u128 *)(dst + i) = *(u128 *)(src + i);
        p += 6;
        break;
    case 0x5000:
        func_00111B10((u8 *)obj, 0);
        p += 2;
        break;
    }
    return p;
}

u8 *func_002A50D0(u8 *a, u8 *p) {
    u8 *v = *(u8 **)(a + 0x220);
    switch (*(s16 *)(a + 0x21A) & 0xF000) {
    case 0:
        *(s16 *)(v + 0xA8) = 0;
        v[0xBB] = 7;
        func_00294978(a + 0x300, *(s16 *)(a + 0x214));
        p += 2;
        break;
    case 0x1000:
        ((void (*)(u8 *))func_002B44D8)(v);
        p += 2;
        break;
    }
    return p;
}

/* func_002A5148: match */

s32 func_002DFF98(s32, s32 *, s32, s32, s32, s32, s32, s32, s32, s32);
void func_002A5A50(u8 *, u8 *, s32);
void func_002A5910(void);
void func_002B8D68(void);
void func_002B8C88(s32, s32, s32);

typedef struct { u8 pad[0x360]; s32 x[1]; } SA;

static inline s32 rd_002A5148(s32 l, s32 h) { return (h << 16) | l; }
u8 *func_002A5148(u8 *a, u8 *p) {
    u8 *o = *(u8 **)(a + 0x220);
    u8 *base = a + 0x300;
    u16 flags = *(u16 *)(a + 0x21A);
    s32 v;

    switch (*(s16 *)(a + 0x21A) & 0xF000) {
    case 0: {
        s32 *r;
        u8 *q;
        v = *(u16 *)(p + 4);
        if (v & 0x8000) v = (v & 0x3FFF) + 0x1A00;
        r = func_002BCFF8(((SA *)a)->x[o[0x1E]], 2, *(s16 *)(p + 2));
        q = p + *(u16 *)(p + 6);
        *(s32 *)(a + 0x354) = func_002DFF98(*(s32 *)(a + 0x354), r, v,
            rd_002A5148(*(u16 *)q, *(u16 *)(q + 2)), *(s16 *)(p + 8),
            (s32)*(f32 *)(o + 0x40), (s32)*(f32 *)(o + 0x44), *(s32 *)(o + 0xC8), o[0xC2], o[0xC3]);
        p += 0xA;
        break;
    }
    case 0x1000:
        func_002A5A50(a, o, *(s16 *)(p + 2));
        p += 4;
        break;
    case 0x2000:
        func_002A6248();
        p += 2;
        break;
    case 0x3000:
        if (!(flags & 0x800)) {
            func_002B92F8(0);
            func_002A4738();
        } else {
            func_002B8EC0(func_002E0F18(3, 1), 0xD00);
        }
        p += 2;
        break;
    case 0x6000:
        func_002BA658((s32)func_002B92F8, 0, 0, 1);
        p += 2;
        break;
    case 0x7000:
        func_002B92F8((s32)*(f32 *)(o + *(s16 *)(p + 2)) << 8);
        p += 4;
        break;
    case 0x4000:
        ((void (*)(u8 *, s32))func_002DF3F8)(p + 4, *(s16 *)(p + 2) << 16);
        p += 0x12;
        break;
    case 0x5000:
        func_002DF610((s16 *)(p + 4), *(s16 *)(p + 2) << 16);
        p += 0x12;
        break;
    case 0x8000:
        func_002BA658((s32)func_002A5910, (s32)o, 0, 1);
        p += 2;
        break;
    case 0x9000:
        func_002B9588(*(s16 *)(p + 2), *(s16 *)(p + 4), 0x80808080);
        p += 6;
        break;
    case 0xA000: {
        if (!(flags & 0x800)) {
            func_00291D30(*(s32 *)(base + 0xA8), *(s32 *)(o + 0xBC));
            v = (s32)(*(u8 **)(o + 0xBC) = func_00291BC8(*(s32 *)(base + 0xA8), 0x9C000));
        } else {
            v = *(u16 *)(p + 4) << 16;
        }
        *(s16 *)(a + 0) = func_002E0F18(*(s16 *)(p + 2), 1);
        *(s16 *)(a + 2) = 8;
        *(s16 *)(a + 4) = 1;
        *(s16 *)(a + 6) = 0;
        *(s16 *)(a + 0xA) = 0x200;
        *(s16 *)(a + 8) = 0;
        *(s16 *)(a + 0xC) = 0x1A0;
        ((s32 (*)(s16 *, s32))func_002DF610)((s16 *)a, v);
if (!(*(u16 *)(a + 0x21A) & 0x800)) { p += 4; a4: __asm__ volatile("" : : "r"(p)); /* steering only: unreferenced operand, keeps the original block layout */ } else p += 6; break; }
        break;
    case 0xB000: {
        *(s16 *)(a + 0) = func_002E0F18(*(s16 *)(p + 2), 1);
        *(s16 *)(a + 2) = 8;
        *(s16 *)(a + 4) = 1;
        *(s16 *)(a + 0xA) = 0x200;
        *(s16 *)(a + 0xC) = 0x1A0;
        *(s16 *)(a + 6) = 0;
        *(s16 *)(a + 8) = 0;
        if (!(*(s16 *)(a + 0x21A) & 0x800)) {
            v = *(s32 *)(func_00294A40(base, o, *(s16 *)(p + 4)) + 0xBC);
        } else {
            v = *(u16 *)(p + 4) << 16;
        }
        ((void (*)(u8 *, s32))func_002DF3F8)(a, v);
        p += 6;
        break;
    }
    case 0xC000:
        func_002B98A0(*(s16 *)(p + 2), *(s16 *)(o + 0xC2), *(s32 *)(o + 0xC8));
        p += 4;
        break;
    case 0xD000:
        *(s16 *)(a + 0) = func_002E0F18(*(s16 *)(p + 4), 1);
        *(s16 *)(a + 2) = 8;
        *(s16 *)(a + 4) = 0x1B;
        *(s16 *)(a + 0xA) = 0x200;
        *(s16 *)(a + 0xC) = 0x1A0;
        *(s16 *)(a + 6) = 0;
        *(s16 *)(a + 8) = 0;
        if (*(s16 *)(p + 2) != 0) {
            u8 *m;
            func_00291D30(*(s32 *)(base + 0xA8), *(s32 *)(o + 0xBC));
            m = func_00291BC8(*(s32 *)(base + 0xA8), 0x34000);
            *(u8 **)(o + 0xBC) = m;
            func_002DF610((s16 *)a, (s32)m);
        } else {
            u8 *t = func_00294A40(base, o, *(s16 *)(p + 6));
            ((void (*)(u8 *, s32))func_002DF3F8)(a, *(s32 *)(t + 0xBC));
            func_00291D30(*(s32 *)(base + 0xA8), *(s32 *)(t + 0xBC));
            *(s32 *)(t + 0xBC) = 0;
        }
        p += 8;
        break;
    case 0xE000:
        if (*(s16 *)(p + 2) == 0) {
            ((void (*)(s32))func_002B8D68)(0);
            p += 4;
        } else {
            func_002B8C88(func_002E0F18(0, 0), 8, 0);
            __asm__ volatile("" : : "r"(p)); /* steering only: unreferenced operand, keeps the original block layout */
            p += 4;
            goto a4;
        }
        break;
    case 0xF000:
        switch ((flags & 0xE00) >> 9) {
        case 0:
            func_002B9390(func_002E0F18(2, 1), 0x3A);
            break;
        case 1:
            func_002B9390(func_002E0F18(3, 1), 0x31);
            break;
        case 2:
            func_002BA658((s32)func_002A5710, 0, 0, 1);
            break;
        }
        p += 2;
        break;
    }
    return p;
}

void func_002A5710(void) {
    func_002B9390(func_002E0F18(3, 1), 0x31);
}

typedef union { s16 h; s32 w; } U5738;

void func_002A5D08(u8 *, u8 *);
void func_002A5FA8(u8 *, u8 *);

s16 *func_002A5738(u8 *a, s16 *p) {
    u8 *q;
    u8 *s = a + 0x300;
    u8 *o = *(u8 **)(a + 0x220);
    s32 sel = (*(s16 *)(a + 0x21A) & 0xF000) >> 12;

    switch (sel) {
    case 0:
        func_002B8EC0(func_002E0F18(2, 1), 0x680);
        p += 1;
        break;
    case 1:
    case 2:
        if (sel == 1) {
            func_00291D30(*(s32 *)(s + 0xA8), *(s32 *)(o + 0xBC));
            *(u8 **)(o + 0xBC) = func_00291BC8(*(s32 *)(s + 0xA8), 0x68000);
        } else {
            q = func_00294A40(s, o, p[1]);
        }
        ((s16 *)a)[0] = func_002E0F18(2, 1);
        ((s16 *)a)[1] = 8;
        ((s16 *)a)[5] = 0x200;
        ((s16 *)a)[6] = 0xD0;
        ((s16 *)a)[2] = 0;
        ((s16 *)a)[3] = 0;
        ((s16 *)a)[4] = 0;
        if (sel == 1) {
            func_002DF610((s16 *)a, *(s32 *)(o + 0xBC));
        } else {
            ((void (*)(s16 *, s32))func_002DF3F8)((s16 *)a, *(s32 *)(q + 0xBC));
        }
        p += 2;
        break;
    case 3:
        func_002A5D08(a, o);
        p += 1;
        break;
    case 4:
    case 5:
        q = func_00294A40(s, o, p[1]);
        p += 2;
{ s16 *b = (s16 *)a; s32 w;
s16 r = func_002E0F18(3, 1);
{ register s32 c1 __asm__("$4"); /* pinned only to reproduce the original register */
register s32 c2 __asm__("$7"); /* same */
register s32 c5 __asm__("$3"); /* same */
s32 c6;
u8 z3;
s8 z4;
w = *(s32 *)(q + 0xBC);
c1 = 8;
c2 = 1;
c5 = 0x200;
c6 = 0x1A0;
z3 = 0;
z4 = 0;
/* two empty asms on c1: steering only, they delay the store of b[1] by two cycles as in the original */
__asm__("" : "=r"(c1) : "0"(c1));
__asm__("" : "=r"(c1) : "0"(c1));
b[1] = c1;
b[3] = z3;
b[4] = z4;
b[0] = r;
b[2] = c2;
b[5] = c5;
b[6] = c6;
((void (*)(s16 *, s32))func_002DF3F8)(b, w);
} }
        break;
    case 6:
        func_002A5FA8(a, o);
        p += 1;
        break;
    }
    return p;
}

extern u16 D_00384238[];
extern u16 D_00384248[];

/* asm-label alias: main.c declares func_002A5910(void) for its callback use */
void d_002A5910(u8 *p) __asm__("func_002A5910");
void d_002A5910(u8 *p) {
    s16 h[8];
    s32 t;
    s32 i;
    register u32 col asm("$21"); /* pinned only to reproduce the original register */

    h[0] = (u16)(D_00577110 & 0x1FF) << 5;
    h[1] = 8;
    h[5] = 0x100;
    h[6] = 0xD0;
    h[2] = 0;
    h[3] = 0;
    h[4] = 0;
    t = D_003543C8;
    for (i = 0; i < 4; i++) {
        h[3] = D_00384238[i * 2];
        h[4] = D_00384248[i * 2];
        func_002DF610(h, t);
        __asm__ volatile(".set noreorder\n\tlqc2 $vf31, %1\n\tlui $2, 0x437F\n\tctc2.ni $2, $vi21\n\t.word 0x4BE007AC\n\t.word 0x4BE0FFDF\n\t.word 0x4BFEFFEB\n\t.word 0x4BFFF97C\n\tqmfc2.ni %0, $vf31\n\tppach %0, $0, %0\n\tppacb %0, $0, %0\n\t.set reorder" : "+r"(col) : "m"(*(u128 *)(p + 0x40)) : "$2");
        ((void (*)(s32, s32, s32, u32, f32, f32))func_002E1230)(t, t, 0xD000, col, *(f32 *)(p + 0x3C) * 0.00390625f, *(f32 *)(p + 0x4C) * 0.00390625f);
        func_002DF3F8(h, t);
    }
}

/* The "$1" clobber (assembler temporary) is not needed by these short-offset loads, but it changes the
   scheduler's ordering of the four conversions; with it the function matches without register pins. */
static inline s32 ftoi34_002A5A50(u8 *p) {
    s32 v;
    __asm__("lw %0, 0x34(%1)\n\tqmtc2.ni %0, $vf31\n\t.word 0x4BFFF97C /* vftoi0.xyzw $vf31, $vf31 */\n\tqmfc2.ni %0, $vf31" : "=r"(v) : "r"(p) : "$1");
    return v;
}
static inline s32 ftoi90_002A5A50(u8 *p) {
    s32 v;
    __asm__("lw %0, 0x90(%1)\n\tqmtc2.ni %0, $vf31\n\t.word 0x4BFFF97C /* vftoi0.xyzw $vf31, $vf31 */\n\tqmfc2.ni %0, $vf31" : "=r"(v) : "r"(p) : "$1");
    return v;
}
static inline s32 ftoi30_002A5A50(u8 *p) {
    s32 v;
    __asm__("lw %0, 0x30(%1)\n\tqmtc2.ni %0, $vf31\n\t.word 0x4BFFF97C /* vftoi0.xyzw $vf31, $vf31 */\n\tqmfc2.ni %0, $vf31" : "=r"(v) : "r"(p) : "$1");
    return v;
}
static inline s32 ftoi94_002A5A50(u8 *p) {
    s32 v;
    __asm__("lw %0, 0x94(%1)\n\tqmtc2.ni %0, $vf31\n\t.word 0x4BFFF97C /* vftoi0.xyzw $vf31, $vf31 */\n\tqmfc2.ni %0, $vf31" : "=r"(v) : "r"(p) : "$1");
    return v;
}
void func_002A5A50(u8 *a, u8 *w, s32 flag) {
    u8 *g = D_005770F0;
    s32 h, y, z, s;
    u16 v;
    v = *(u64 *)(g + 0x20) & 0x1FF;
    if (flag == 0) {
        if (v != 0) v = 0xD00;
    } else {
        if (v == 0) v = 0xD00;
        else v = 0;
    }
    *(u64 *)(a + 0x10) = 0xA000000000000001UL;
    *(u64 *)(a + 0x18) = 0xEEEEEEEEEEUL;
    *(u64 *)(a + 0x20) = 0;
    *(u64 *)(a + 0x28) = 0x3F;
    *(u64 *)(a + 0x30) = 5;
    *(u64 *)(a + 0x38) = 8;
    *(u64 *)(a + 0x40) = 0x30003;
    *(u64 *)(a + 0x48) = 0x47;
    *(u64 *)(a + 0x50) = 0xA0800D0;
    *(u64 *)(a + 0x58) = 0x4C;
    *(u64 *)(a + 0x60) = (u64)v | 0x264020000UL;
    *(u64 *)(a + 0x68) = 6;
    *(u64 *)(a + 0x70) = w[0xCB];
    *(u64 *)(a + 0x78) = 0x3B;
    *(s32 *)(a + 0x80) = w[0xC2];
    *(s32 *)(a + 0x84) = w[0xC3];
    *(s32 *)(a + 0x88) = 0x42;
    *(u64 *)(a + 0x90) = 1;
    *(u64 *)(a + 0x98) = 0x14;
    *(u64 *)(a + 0xA0) = 0x019F000001FF0000UL;
    *(u64 *)(a + 0xA8) = 0x40;
    *(u128 *)(a + 0xB0) = *(u128 *)(g + 0x30);
    *(u64 *)(a + 0xC0) = 0x502B400000000001UL;
    *(u64 *)(a + 0xC8) = 0x42412;
    *(f32 *)(a + 0x104) = 0.8125f;
    *(f32 *)(a + 0xD0) = 0.0f;
    *(f32 *)(a + 0xD4) = 0.0f;
    *(f32 *)(a + 0xD8) = 1.0f;
    *(f32 *)(a + 0x100) = 1.0f;
    *(f32 *)(a + 0x108) = 1.0f;
    h = ftoi34_002A5A50(w) * 0xD;
    y = ftoi90_002A5A50(w) + 0x8000;
    z = ftoi30_002A5A50(w) << 4;
    s = ftoi94_002A5A50(w) + 0x8000;
    *(s32 *)(a + 0xF0) = y - z;
    *(s32 *)(a + 0xF8) = 1;
    *(s32 *)(a + 0xF4) = s - h;
    *(s32 *)(a + 0x110) = y + z;
    *(s32 *)(a + 0x114) = s + h;
    *(s32 *)(a + 0xFC) = 0;
    *(s32 *)(a + 0x118) = 1;
    *(s32 *)(a + 0x11C) = 0;
    __asm__ volatile("lw $2, 0xC8(%1)\n\tpextlb $2, $0, $2\n\tpextlh $2, $0, $2\n\tsq $2, 0xE0(%0)" : : "r"(a), "r"(w) : "$2", "memory");
    *(u64 *)(a + 0x120) = 0x5000000000008001UL;
    *(u64 *)(a + 0x128) = 0xEEEEEEEEEEUL;
    *(u128 *)(a + 0x140) = *(u128 *)(g + 0x20);
    *(u128 *)(a + 0x130) = *(u128 *)(g + 0x60);
    *(u128 *)(a + 0x150) = *(u128 *)(g + 0x70);
    *(u128 *)(a + 0x160) = *(u128 *)(g + 0x50);
    *(u128 *)(a + 0x170) = *(u128 *)(g + 0x80);
    *(u64 *)(a + 0x0) = 0x70000017;
    *(u64 *)(a + 0x8) = 0;
    func_0031D4C8(0, 0);
    func_0031E940(D_00404BDC, (s32)(a - (u8 *)0x80000000));
    func_0031D4C8(0, 0);
}

static inline s32 ftoi34_002A5D08(u8 *p) {
    s32 v;
    __asm__("lw %0, 0x34(%1)\n\tqmtc2.ni %0, $vf31\n\t.word 0x4BFFF97C /* vftoi0.xyzw $vf31, $vf31 */\n\tqmfc2.ni %0, $vf31" : "=r"(v) : "r"(p) : "$1");
    return v;
}
static inline s32 ftoi90_002A5D08(u8 *p) {
    s32 v;
    __asm__("lw %0, 0x90(%1)\n\tqmtc2.ni %0, $vf31\n\t.word 0x4BFFF97C /* vftoi0.xyzw $vf31, $vf31 */\n\tqmfc2.ni %0, $vf31" : "=r"(v) : "r"(p) : "$1");
    return v;
}
static inline s32 ftoi30_002A5D08(u8 *p) {
    s32 v;
    __asm__("lw %0, 0x30(%1)\n\tqmtc2.ni %0, $vf31\n\t.word 0x4BFFF97C /* vftoi0.xyzw $vf31, $vf31 */\n\tqmfc2.ni %0, $vf31" : "=r"(v) : "r"(p) : "$1");
    return v;
}
static inline s32 ftoi94_002A5D08(u8 *p) {
    s32 v;
    __asm__("lw %0, 0x94(%1)\n\tqmtc2.ni %0, $vf31\n\t.word 0x4BFFF97C /* vftoi0.xyzw $vf31, $vf31 */\n\tqmfc2.ni %0, $vf31" : "=r"(v) : "r"(p) : "$1");
    return v;
}
void func_002A5D08(u8 *a, u8 *w) {
    u8 *g = D_005770F0;
    s32 v, h, y, z, s;
    v = func_002E0F18(2, 1);
    *(u64 *)(a + 0x10) = 0xA000000000000001UL;
    *(u64 *)(a + 0x18) = 0xEEEEEEEEEEUL;
    *(u64 *)(a + 0x20) = 0;
    *(u64 *)(a + 0x28) = 0x3F;
    *(u64 *)(a + 0x30) = 5;
    *(u64 *)(a + 0x38) = 8;
    *(u64 *)(a + 0x40) = 0x30003;
    *(u64 *)(a + 0x48) = 0x47;
    *(u128 *)(a + 0x50) = *(u128 *)(g + 0x20);
    *(u64 *)(a + 0x60) = (u64)(v & 0xFFFF) | 0x264A20000UL;
    *(u64 *)(a + 0x68) = 6;
    *(u64 *)(a + 0x70) = w[0xCB];
    *(u64 *)(a + 0x78) = 0x3B;
    *(s32 *)(a + 0x80) = w[0xC2];
    *(s32 *)(a + 0x84) = w[0xC3];
    *(s32 *)(a + 0x88) = 0x42;
    *(u64 *)(a + 0x90) = 1;
    *(u64 *)(a + 0x98) = 0x14;
    *(u64 *)(a + 0xA0) = 0x019F000001FF0000UL;
    *(u64 *)(a + 0xA8) = 0x40;
    *(u128 *)(a + 0xB0) = *(u128 *)(g + 0x30);
    *(u64 *)(a + 0xC0) = 0x502B400000000001UL;
    *(u64 *)(a + 0xC8) = 0x42412;
    *(f32 *)(a + 0x104) = 0.8125f;
    *(f32 *)(a + 0xD0) = 0.0f;
    *(f32 *)(a + 0xD4) = 0.0f;
    *(f32 *)(a + 0xD8) = 1.0f;
    *(f32 *)(a + 0x100) = 1.0f;
    *(f32 *)(a + 0x108) = 1.0f;
    h = ftoi34_002A5D08(w) * 0xD;
    z = ftoi30_002A5D08(w) << 4;
    y = ftoi90_002A5D08(w) + 0x8000;
    s = ftoi94_002A5D08(w) + 0x8000;
    *(s32 *)(a + 0xF0) = y - z;
    *(s32 *)(a + 0xF8) = 1;
    *(s32 *)(a + 0xF4) = s - h;
    *(s32 *)(a + 0x110) = y + z;
    *(s32 *)(a + 0x114) = s + h;
    *(s32 *)(a + 0xFC) = 0;
    *(s32 *)(a + 0x118) = 1;
    *(s32 *)(a + 0x11C) = 0;
    __asm__ volatile("lw $2, 0xC8(%1)\n\tpextlb $2, $0, $2\n\tpextlh $2, $0, $2\n\tsq $2, 0xE0(%0)" : : "r"(a), "r"(w) : "$2", "memory");
    *(u64 *)(a + 0x120) = 0x5000000000008001UL;
    *(u64 *)(a + 0x128) = 0xEEEEEEEEEEUL;
    *(u128 *)(a + 0x140) = *(u128 *)(g + 0x20);
    *(u128 *)(a + 0x130) = *(u128 *)(g + 0x60);
    *(u128 *)(a + 0x150) = *(u128 *)(g + 0x70);
    *(u128 *)(a + 0x160) = *(u128 *)(g + 0x50);
    *(u128 *)(a + 0x170) = *(u128 *)(g + 0x80);
    *(u64 *)(a + 0x0) = 0x70000017;
    *(u64 *)(a + 0x8) = 0;
    func_0031D4C8(0, 0);
    func_0031E940(D_00404BDC, (s32)(a - (u8 *)0x80000000));
    func_0031D4C8(0, 0);
}

static inline s32 ftoi34_002A5FA8(u8 *p) {
    s32 v;
    __asm__("lw %0, 0x34(%1)\n\tqmtc2.ni %0, $vf31\n\t.word 0x4BFFF97C /* vftoi0.xyzw $vf31, $vf31 */\n\tqmfc2.ni %0, $vf31" : "=r"(v) : "r"(p) : "$1");
    return v;
}
static inline s32 ftoi90_002A5FA8(u8 *p) {
    s32 v;
    __asm__("lw %0, 0x90(%1)\n\tqmtc2.ni %0, $vf31\n\t.word 0x4BFFF97C /* vftoi0.xyzw $vf31, $vf31 */\n\tqmfc2.ni %0, $vf31" : "=r"(v) : "r"(p) : "$1");
    return v;
}
static inline s32 ftoi30_002A5FA8(u8 *p) {
    s32 v;
    __asm__("lw %0, 0x30(%1)\n\tqmtc2.ni %0, $vf31\n\t.word 0x4BFFF97C /* vftoi0.xyzw $vf31, $vf31 */\n\tqmfc2.ni %0, $vf31" : "=r"(v) : "r"(p) : "$1");
    return v;
}
static inline s32 ftoi94_002A5FA8(u8 *p) {
    s32 v;
    __asm__("lw %0, 0x94(%1)\n\tqmtc2.ni %0, $vf31\n\t.word 0x4BFFF97C /* vftoi0.xyzw $vf31, $vf31 */\n\tqmfc2.ni %0, $vf31" : "=r"(v) : "r"(p) : "$1");
    return v;
}
void func_002A5FA8(u8 *a, u8 *w) {
    u8 *g = D_005770F0;
    s32 v, h, y, z, s;
    v = func_002E0F18(3, 1);
    *(u64 *)(a + 0x10) = 0xA000000000000001UL;
    *(u64 *)(a + 0x18) = 0xEEEEEEEEEEUL;
    *(u64 *)(a + 0x20) = 0;
    *(u64 *)(a + 0x28) = 0x3F;
    *(u64 *)(a + 0x30) = 5;
    *(u64 *)(a + 0x38) = 8;
    *(u64 *)(a + 0x40) = 0x30003;
    *(u64 *)(a + 0x48) = 0x47;
    *(u128 *)(a + 0x50) = *(u128 *)(g + 0x20);
    *(u64 *)(a + 0x60) = (u64)(v & 0xFFFF) | 0x264120000UL;
    *(u64 *)(a + 0x68) = 6;
    *(u64 *)(a + 0x70) = w[0xCB];
    *(u64 *)(a + 0x78) = 0x3B;
    *(s32 *)(a + 0x80) = w[0xC2];
    *(s32 *)(a + 0x84) = w[0xC3];
    *(s32 *)(a + 0x88) = 0x42;
    *(u64 *)(a + 0x90) = 1;
    *(u64 *)(a + 0x98) = 0x14;
    *(u64 *)(a + 0xA0) = 0x019F000001FF0000UL;
    *(u64 *)(a + 0xA8) = 0x40;
    *(u128 *)(a + 0xB0) = *(u128 *)(g + 0x30);
    *(u64 *)(a + 0xC0) = 0x502B400000000001UL;
    *(u64 *)(a + 0xC8) = 0x42412;
    *(f32 *)(a + 0x104) = 0.8125f;
    *(f32 *)(a + 0xD0) = 0.0f;
    *(f32 *)(a + 0xD4) = 0.0f;
    *(f32 *)(a + 0xD8) = 1.0f;
    *(f32 *)(a + 0x100) = 1.0f;
    *(f32 *)(a + 0x108) = 1.0f;
    h = ftoi34_002A5FA8(w) * 0xD;
    z = ftoi30_002A5FA8(w) << 4;
    y = ftoi90_002A5FA8(w) + 0x8000;
    s = ftoi94_002A5FA8(w) + 0x8000;
    *(s32 *)(a + 0xF0) = y - z;
    *(s32 *)(a + 0xF8) = 1;
    *(s32 *)(a + 0xF4) = s - h;
    *(s32 *)(a + 0x110) = y + z;
    *(s32 *)(a + 0x114) = s + h;
    *(s32 *)(a + 0xFC) = 0;
    *(s32 *)(a + 0x118) = 1;
    *(s32 *)(a + 0x11C) = 0;
    __asm__ volatile("lw $2, 0xC8(%1)\n\tpextlb $2, $0, $2\n\tpextlh $2, $0, $2\n\tsq $2, 0xE0(%0)" : : "r"(a), "r"(w) : "$2", "memory");
    *(u64 *)(a + 0x120) = 0x5000000000008001UL;
    *(u64 *)(a + 0x128) = 0xEEEEEEEEEEUL;
    *(u128 *)(a + 0x140) = *(u128 *)(g + 0x20);
    *(u128 *)(a + 0x130) = *(u128 *)(g + 0x60);
    *(u128 *)(a + 0x150) = *(u128 *)(g + 0x70);
    *(u128 *)(a + 0x160) = *(u128 *)(g + 0x50);
    *(u128 *)(a + 0x170) = *(u128 *)(g + 0x80);
    *(u64 *)(a + 0x0) = 0x70000017;
    *(u64 *)(a + 0x8) = 0;
    func_0031D4C8(0, 0);
    func_0031E940(D_00404BDC, (s32)(a - (u8 *)0x80000000));
    func_0031D4C8(0, 0);
}

void func_002A6248(void) {
    func_002B9338(0, 0);
}

s32 func_002A6258(s32 a) {
    s32 s = 0;
    s32 n = func_00121A80((void *)a);
    s32 i;
    if (n == 0) return 0;
    for (i = 0; i < n; i++) s += func_00121A88(a, i) * 8;
    s = (s + 0xF) & 0xFFFFFFF0;
    if (s == 0) return 0;
    return s + 0x20;
}

typedef struct {
    u16 count;
    u16 len[15];
} Func002A62E8Header;

void func_002A62E8(s32 a, u8 *b) {
    Func002A62E8Header *h = (Func002A62E8Header *)b;
    s32 n;
    u8 *d;
    s32 i;

    if (func_0029AAF8(a)) return;
    n = func_00121A80((void *)a);
    d = b + 0x20;
    h->count = n;
    for (i = 0; i < n; i++) {
        s32 len = func_00121A88(a, i);
        h->len[i] = len;
        if (len) {
            d = func_002A65D8(d, func_00121AE0((u8 *)a, i), len);
        }
    }
}

typedef struct {
    u16 count;
    u16 len[15];
} Func002A63B0Header;

void func_002A63B0(s32 w, s32 data, s32 hue, s32 sat, s32 val, s32 rate) {
    Func002A63B0Header *h;
    s32 src;
    s32 i;
    s32 n;

    if (func_0029AAF8(w)) return;
    h = (Func002A63B0Header *)data;
    src = data + 0x20;
    n = h->count;
    for (i = 0; i < n; i++) {
        s32 c = h->len[i];
        if (c) {
            src = func_002A66F8(func_00121AC0((u8 *)w, i), src, c, hue, sat, val, rate);
        }
    }
}

void func_002A6498(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) {
    s32 buf;
    s32 n;
    s32 pa;
    s32 pb;
    buf = func_002BB5F8(0x800);
    pa = a;
    pb = b;
    for (n = c / 256;
    n > 0;
    n--) { ((void (*)(s32, s32, s32))func_002A65D8)(buf, pb, 0x100);
    pb += 0x400;
    func_002A66F8(pa, buf, 0x100, d, e, f, g);
    pa += 0x400;
    } n = c / 256;
    if (c == n * 256) { ((void (*)(s32, s32, s32))func_002A65D8)(buf, pb, 0);
    func_002A66F8(pa, buf, 0, d, e, f, g);
    } func_002BB730(0x800);
}

typedef struct { s16 h; s16 s; s16 v; s16 a; } HSV_002A65D8;

u8 *func_002A65D8(u8 *a, s32 b, s32 n) {
    HSV_002A65D8 *o = (HSV_002A65D8 *)a;
    u8 *p = (u8 *)b;
    long i;
    for (i = n; i > 0; i--) {
        if (*(s32 *)p == 0) {
            *(s64 *)o = 0;
        } else {
            u8 r = p[0];
            u8 g = p[1];
            u8 bl = p[2];
            /* The "+ x - x" terms fold away but keep these compares signed (slt/movn). */
            s32 max = r < (g + r - r) ? g : r;
            s32 min = (r + g - g) <= g ? r : g;
            s32 d;
            s32 s;
            s32 h;
            max = max < bl ? bl : max;
            min = bl < min ? bl : min;
            d = max - min;
            if (d == 0) {
                s = 0;
                h = 0;
            } else {
                if (max == 0) s = 0;
                else s = (d << 8) / max;
                if (r == max) h = ((g - bl) << 7) / d;
                else if (g == max) h = (((bl - r) << 7) / d) + 0x100;
                else h = (((r - g) << 7) / d) + 0x200;
            }
            o->h = h;
            o->s = s;
            o->v = max;
            o->a = p[3];
        }
        p += 4;
        o++;
    }
    return (u8 *)o;
}

typedef struct { s16 h; s16 s; s16 v; u8 a; u8 pad; } Hsv_002A66F8;

s32 func_002A66F8(s32 out, s32 in, s64 n, s32 hue, s32 sat, s32 val, s32 rate) {
    u8 *dst = (u8 *)out;
    Hsv_002A66F8 *src = (Hsv_002A66F8 *)in;
    s64 r, g, b;
    s64 ds = sat;
    s64 dv = val;
    s64 k = rate;
    s64 base = (s32)((f32)hue / 5.3333335f) % 0x300;
    s64 h, s, v, sect, f, p, q, t;
    if (k > 0x100) k = 0x100;
    else if (k < 0) k = 0;
    for (; n > 0; n--) {
        if (*(u64 *)src == 0) {
            *(s32 *)dst = 0;
        } else {
            h = src->h;
            if (h < base) {
                p = base - h;
                if (p >= 0x180) h += 0x300;
            } else {
                p = h - base;
                if (p >= 0x180) base += 0x300;
            }
            h += func_00337668(base - h, k) / 256;
            if (h >= 0x300) h -= 0x300;
            else if (h < 0) h += 0x300;
            s = src->s + ds;
            if (s > 0x100) s = 0x100;
            else if (s < 0) s = 0;
            v = src->v + dv;
            if (v > 0xFF) v = 0xFF;
            else if (v < 0) v = 0;
            sect = h / 128;
            f = h % 128;
            p = func_00337668(v, 0x100 - s) / 256;
            q = func_00337668(v, 0x8000 - func_00337668(s, f)) / 0x8000;
            t = func_00337668(v, 0x8000 - func_00337668(s, 0x80 - f)) / 0x8000;
            if (sect == 0) {
                r = v; g = t; b = p;
            } else if (sect == 1) {
                r = q; g = v; b = p;
            } else if (sect == 2) {
                r = p; g = v; b = t;
            } else if (sect == 3) {
                r = p; g = q; b = v;
            } else if (sect == 4) {
                r = t; g = p; b = v;
            } else if (sect == 5) {
                r = v; g = p; b = q;
            }
            dst[0] = r;
            dst[1] = g;
            dst[2] = b;
            dst[3] = src->a;
        }
        dst += 4;
        src++;
    }
    return (s32)src;
}

void func_002A6A28(s32 arg0, s32 arg1) {
    func_002E0D90(arg0, (s16)arg1);
}

void func_002A6A38(void) {
    s32 i;
    s32 *p = (s32 *)D_00453BB0;
    for (i = 0xCF;
    i >= 0;
    i--) { s32 v = *p;
    p += 8;
    if (v) func_00121768(v);
    };
}
