
void func_001095B0(void *arg0, s32 arg1) {
    *(s8 *)((u8 *)arg0 + 0x19f) = arg1;
}

void func_001095B8(s32 a) {
    f32 b0[4];
    f32 b1[4];
    func_0010B548(a, 8, (s32)b0);
    func_0010B548(a, 7, (s32)b1);
    if (b0[1] > b1[1]) ((void (*)(s32, f32 *, s32, s32))func_00299618)(a, b0, 0, 0);
    else ((void (*)(s32, f32 *, s32, s32))func_00299618)(a, b1, 0, 0);
}

typedef struct { u32 a:2; u32 b:1; u32 c:2; u64 rest:59; } BF858_00109640;
extern u8 D_00479630[];
extern u8 D_00479668[];
s32 func_001E1110(s32, s32);
void func_00109640(u8 *a, s32 b) {
    s32 kind = b & 0xFF;
    u32 o;
    s32 mode = (b >> 8) & 0xFF;
    s32 n = 0;
    s32 r = func_0033F888() % 3;
    if (mode == 0) {
    switch (kind) {
    case 6:
        func_001E1110(*(s32 *)(a + 0x1A4), kind);
        func_001095B8((s32)a);
        break;
    case 1:
        func_00318768(1, *(s8 *)(a + 0x19F), func_0012BBC0(a), (o = *(u32 *)(a + 0x858), o &= 3, ((BF858_00109640 *)(a + 0x858))->a = o + 1, o));
        func_001095B8((s32)a);
        break;
    case 2:
        func_00318768(0, *(s8 *)(a + 0x19F), func_0012BBC0(a), (o = *(u32 *)(a + 0x858), o &= 3, ((BF858_00109640 *)(a + 0x858))->a = o + 1, o));
        func_001095B8((s32)a);
        break;
    case 20:
        func_00318768(8, *(s8 *)(a + 0x19F), func_0012BBC0(a), (o = *(u32 *)(a + 0x858), o &= 3, ((BF858_00109640 *)(a + 0x858))->a = o + 1, o));
        break;
    case 21:
        func_00318768(9, *(s8 *)(a + 0x19F), func_0012BBC0(a), (o = *(u32 *)(a + 0x858), o &= 3, ((BF858_00109640 *)(a + 0x858))->a = o + 1, o));
        break;
    case 22:
        func_00318768(10, *(s8 *)(a + 0x19F), func_0012BBC0(a), 0);
        break;
    case 23:
        func_00318768(12, *(s8 *)(a + 0x19F), func_0012BBC0(a), 0);
        break;
    case 24:
        func_00318768(13, *(s8 *)(a + 0x19F), func_0012BBC0(a), (o = *(u32 *)(a + 0x858), o &= 3, ((BF858_00109640 *)(a + 0x858))->a = o + 1, o));
        break;
    case 25:
        func_00318768(11, *(s8 *)(a + 0x19F), func_0012BBC0(a), (o = *(u32 *)(a + 0x858), o &= 3, ((BF858_00109640 *)(a + 0x858))->a = o + 1, o));
        break;
    case 26:
        if (r != 0) func_00318768(14, *(s8 *)(a + 0x19F), func_0012BBC0(a), r - 1);
        break;
    case 27:
        if (r != 0) func_00318768(15, *(s8 *)(a + 0x19F), func_0012BBC0(a), r - 1);
        break;
    case 28:
        if (r != 0) func_00318768(16, *(s8 *)(a + 0x19F), func_0012BBC0(a), r - 1);
        break;
    case 29:
        if (r != 0) func_00318768(17, *(s8 *)(a + 0x19F), func_0012BBC0(a), r - 1);
        break;
    case 10:
    case 11:
        func_00318768(0, *(s8 *)(a + 0x19F), func_0012BBC0(a), (o = *(u32 *)(a + 0x858), o &= 3, ((BF858_00109640 *)(a + 0x858))->a = o + 1, o));
        break;
    case 3:
        func_00318768(4, *(s8 *)(a + 0x19F), func_0012BBC0(a), (o = *(u64 *)(a + 0x858) >> 2, o &= 1, ((BF858_00109640 *)(a + 0x858))->b = o + 1, o));
        break;
    case 4:
        if (func_0010BD50()) {
            func_0012A1B8(D_00479630, *(s32 *)(a + 4), D_003514A8, ((*(u64 *)(a + 0x1A8) >> 61) & 1) ? 0x32 : 0x31, *(s8 *)(a + 0x19F), func_0012BBC0(a), (u32)(*(u64 *)(a + 0x858) >> 3) & 3);
        }
        if ((s32)(*(u64 *)(a + 0x1A8) >> 61) & 1) func_00318768(3, *(s8 *)(a + 0x19F), func_0012BBC0(a), (o = *(u64 *)(a + 0x858) >> 3, o &= 3, ((BF858_00109640 *)(a + 0x858))->c = o + 1, o));
        else func_00318768(2, *(s8 *)(a + 0x19F), func_0012BBC0(a), (o = *(u64 *)(a + 0x858) >> 3, o &= 3, ((BF858_00109640 *)(a + 0x858))->c = o + 1, o));
        break;
    case 5:
        func_00318768(5, *(s8 *)(a + 0x19F), func_0012BBC0(a), 0);
        break;
    case 17:
        n++;
    case 16:
        n++;
    case 15:
        n++;
    case 14:
        n++;
    case 13:
        n++;
    case 12:
        n += 2;
        if (func_0010BD50()) {
            func_0012A1B8(D_00479668, *(s32 *)(a + 4), D_003514A8, *(s8 *)(a + 0x19F), n);
        }
        func_00318768(0xFF, *(s8 *)(a + 0x19F), 0, n);
        break;
    }
    } else if (mode == 1) {
        func_001E1110(*(s32 *)(a + 0x1A4), kind);
        if (kind == 6) func_001095B8((s32)a);
    }
}

void func_00109DB0(u8 *a, u8 *b, s32 c) {
    f32 *v;
    f32 z;

    *(u8 **)(a + 0x1B4) = b;
    if (b) *(s32 *)(a + 0x1D4) = *(s32 *)(b + 0x1A8);
    else *(s32 *)(a + 0x1D4) = -1;
    z = 0.0f;
    v = (f32 *)(a + 0x1C0);
    v[2] = z;
    v[1] = z;
    *(s32 *)(a + 0x1B8) = c;
    v[0] = z;
    *(f32 *)(a + 0x1CC) = 1.0f;
}

void func_00109DF0(u8 *p, u8 *q, s32 c, f32 x, f32 y, f32 z) {
    u8 *r;
    *(u8 **)(p + 0x1B4) = q;
    if (q) *(s32 *)(p + 0x1D4) = *(s32 *)(q + 0x1A8);
    else *(s32 *)(p + 0x1D4) = -1;
    r = *(u8 **)(p + 0x1E0);
    *(s32 *)(p + 0x1B8) = c;
    *(f32 *)(p + 0x1C0) = x * 100.0f * *(f32 *)(r + 0x38);
    *(f32 *)(p + 0x1C4) = y * 100.0f * *(f32 *)(r + 0x38);
    *(f32 *)(p + 0x1C8) = z * 100.0f * *(f32 *)(r + 0x38);
    *(f32 *)(p + 0x1CC) = 1.0f;
}

void func_00109E58(void *arg0, f32 arg1) {
    *(f32 *)((u8 *)arg0 + 0x1d0) = arg1;
}

void func_00109E60(u8 *p, u8 *q, s32 r) {
    *(u8 **)(p + 0x1B4) = q;
    if (q == 0) { *(s32 *)(p + 0x1D4) = -1;
    return;
    } *(s32 *)(p + 0x1D4) = *(s32 *)(q + 0x1A8);
    func_0010B3D0((s32)q, r, (s32 *)(p + 0x1B8), (s32)(p + 0x1C0));
}

void func_00109E98(u8 *arg0, s32 arg1, void *arg2) {
    u8 *p = *(u8 **)(arg0 + 0x330) + arg1 * 0x140;
    if (arg2 != 0) func_00320210(arg2, arg0 + 0x200, p + 0x90);
}

u8 *func_00109EC8(u8 *a0, s32 a1, s32 a2) {
    u8 *p = *(u8 **)(a0 + 0x330) + a1 * 0x140;
    if (a2) func_00320498(a2, p + 0x90);
    return p + 0x90;
}

u8 *func_00109F18(u8 *a, s32 b) {
    u8 *r;
    if (b) { r = a + 0x200;
    func_00320498(b, r);
    } else r = a + 0x200;
    return r;
}

u8 *func_00109F60(u8 *a, s32 b) {
    u8 *r;
    if (b) { r = a + 0x240;
    func_00320498(b, r);
    } else r = a + 0x240;
    return r;
}

s32 func_00109FA8(u8 *arg0, s32 arg1) {
    u8 *q = *(u8 **)(arg1 * 0x140 + *(u8 **)(arg0 + 0x330));
    return *(s32 *)(q + 4);
}

void func_00109FC8(s32 a0, s32 i, s32 k, f32 *out) {
    u8 *a = (u8 *)a0;
    f32 m[16];
    func_00320210(m, a + 0x200, (void *)(*(s32 *)(a + 0x330) + i * 0x140 + 0x90));
    if (k != 0) func_003201E0(out, m, (void *)k);
    else { out[0] = m[12];
    out[1] = m[13];
    out[2] = m[14];
    };
}

s32 func_0010A048(s32 arg0) {
    return D_00499690[arg0];
}

void func_0010A060(s32 arg0, s32 arg1) {
    D_00499690[arg0] = arg1;
}

f32 func_0010A078(f32 a, f32 b, f32 c) {
    f32 d = a - b;
    f32 r;
    { f32 k = (*(volatile f32 *)&D_00496E8C); if (d > k) { f32 t = (*(volatile f32 *)&D_00496E90); do { d -= t; } while (d > k); } }
    { f32 k = (*(volatile f32 *)&D_00496E94); if (d < k) { f32 t = (*(volatile f32 *)&D_00496E98); do { d += t; } while (d < k); } }
    if (d == 0.0f) return b;
    if (d > 0.0f) {
        if (d < c) c = d;
        r = a - c;
    } else {
        if (-c < d) c = -d;
        r = a + c;
    }
    { f32 k = (*(volatile f32 *)&D_00496E9C); if (r > k) { f32 t = (*(volatile f32 *)&D_00496EA0); do { r -= t; } while (r > k); } }
    { f32 k = (*(volatile f32 *)&D_00496EA4); if (r < k) { f32 t = (*(volatile f32 *)&D_00496EA8); do { r += t; } while (r < k); } }
    return r;
}

s32 func_0010A1A0(void *arg0) {
    return *(s8 *)((u8 *)arg0 + 0x1a1);
}

void func_0010A1A8(f32 *p) {
    f32 a = p[0], b = p[1];
    s32 n = ((s32 *)p)[2];
    if (a != b) { if (n == 0) p[0] = b;
    else p[0] = a + (b - a) / n;
    } if (n) ((s32 *)p)[2] = n - 1;
}

void func_0010A200(s32 arg0) {
    D_004996B0 = arg0 & 1;
}

s32 func_0010A210(void) {
    return D_004996B0;
}

void func_0010A220(u8 *a) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    func_0012A130(1, D_00479728, D_00479730, 0x1AD, D_00479748, ra);
    } func_00105660(a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    func_0012A130(1, D_00479768, D_00479730, 0x1AD, 0, ra);
    } if (!((*(s64 *)(a + 0x1A8) >> 32) & 1)) *(u64 *)(a + 0x1A8) |= (u64)0x8000 << 20;
}

void func_0010A2F0(u8 *a) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    func_0012A130(1, D_00479728, D_00479730, 0x1B3, D_00479748, ra);
    } func_00105660(a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    func_0012A130(1, D_00479768, D_00479730, 0x1B3, 0, ra);
    } if (!((*(s64 *)(a + 0x1A8) >> 32) & 1)) *(u64 *)(a + 0x1A8) |= (u64)0x8000 << 21;
}

s32 func_0010A3C0(u8 *p, s32 v) {
    s64 x = *(s64 *)(p + 0x1A8);
    s32 old = (s32)(x >> 32) & 1;
    *(s64 *)(p + 0x1A8) = (x & 0xFFFFFFFEFFFFFFFFLL) | ((s64)(v & 1) << 32);
    return old;
}

s32 func_0010A3F8(u8 * a) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    func_0012A130(1, D_00479728, D_00479730, 0x1BF, D_00479748, ra);
    } func_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    func_0012A130(1, D_00479768, D_00479730, 0x1BF, 0, ra);
    } return (s32)(*(u64 *)((u8 *)a + 0x1A8) >> 32) & 1;
}

void func_0010A4B8(u8 * a, s32 b) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    func_0012A130(1, D_00479728, D_00479730, 0x1C4, D_00479748, ra);
    } func_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    func_0012A130(1, D_00479768, D_00479730, 0x1C4, 0, ra);
    } *(u64 *)((u8 *)a + 0x1A8) = (*(u64 *)((u8 *)a + 0x1A8) & ~((u64)1 << 34)) | ((u64)(b & 1) << 34);
}

void func_0010A5A0(s32 a) {
    u8 *p;
    for (p = D_003514DC;
    p != D_003514DC + D_003514E0 * 0x860;
    p += 0x860) { if (*(s8 *)(p + 2)) func_0010A3C0(p, a);
    };
}

void func_0010A638(s32 a) {
    u8 *p;
    for (p = D_003514DC;
    p != D_003514DC + D_003514E0 * 0x860;
    p += 0x860) { if (*(s8 *)(p + 2)) func_0010A4B8(p, a);
    };
}

void func_0010A6D0(void) {
    u8 *p;
    for (p = D_003514DC;
    p != D_003514DC + D_003514E0 * 0x860;
    p += 0x860) { if (*(s8 *)(p + 2)) func_0010A220(p);
    };
}

void func_0010A758(void) {
    D_004996B4 = 1;
}

void func_0010A768(void) {
    D_004996B8 = 0;
}

void func_0010A778(void) {
    s32 n;
    s32 i;
    u8 *p;

    n = 500 - func_00100BA8(0);
    if (n < 14) return;
    n /= 15;
    if (D_004996B8 == 0) D_004996B8 = (s32)D_003514DC;
    p = (u8 *)D_004996B8;
    i = D_003514E0 + 1;
    while (n != 0) {
        i--;
        p += 0x860;
        if (!(p < D_003514DC + D_003514E0 * 0x860)) p = D_003514DC;
        if (i == 0) break;
        if (*(s8 *)(p + 2) && (*(u64 *)(p + 0x1A8) & ((u64)0xC000 << 19)) && ((s32)(*(s64 *)(p + 0x1B0) >> 6) & 1)) {
            func_0010A2F0(p);
            n--;
            D_004996B8 = (s32)p;
        }
    }
    if (n != 0) D_004996B8 = 0;
}

void func_00130054(s32, s32, void *);
void func_0012FE68(s32, s32, void *);
void func_001303F0(s32, s32, void *);
void func_001301E8(s32, s32, void *);
void func_00130578(s32, s32);
typedef struct { u64 x0:32; u32 b32:1; u32 x1:2; u32 b35:1; u32 b36:1; u32 x2:8; u32 b45:1; u32 x3:18; } F_10A8C8;

void func_0010A8C8(u8 *a, s32 flag) {
    f32 m0[16];
    f32 m1[16];
    s32 r = 0;
    s32 i;
    s32 last;
    u8 *e;

    if (D_004996B0 || ((F_10A8C8 *)(a + 0x1A8))->b32 || (((F_10A8C8 *)(a + 0x1A8))->b35 && D_004996B4) || ((F_10A8C8 *)(a + 0x1A8))->b36 || ((F_10A8C8 *)(a + 0x1A8))->b45) {
        r = 1;
        if (((F_10A8C8 *)(a + 0x1A8))->b35) {
            ((F_10A8C8 *)(a + 0x1A8))->b35 = 0;
            D_004996B4--;
        }
        if (((F_10A8C8 *)(a + 0x1A8))->b36) ((F_10A8C8 *)(a + 0x1A8))->b36 ^= 1;
    }
    if (flag) r = 1;
    last = -1;
    for (i = 0; i < *(u16 *)(*(u8 **)(a + 0x1DC) + 8); i++) {
        e = *(u8 **)(*(u8 **)(a + 0x1DC) + 0x14) + i * 0xC;
        if (last != *(u16 *)(e + 4)) {
            last = *(u16 *)(e + 4);
            func_00320320(m1, *(u8 **)(a + 0x330) + last * 0x140 + 0x90);
        }
        func_00320210(m0, m1, *(u8 **)(a + 0x330) + *(u16 *)e * 0x140 + 0x90);
        if (*(s16 *)(e + 6)) {
            func_00130054(*(s32 *)(e + 8), *(s32 *)(*(u16 *)(e + 2) * 0x30 + *(u8 **)(a + 0x1D8) + 8), m0);
        } else {
            func_0012FE68(*(s32 *)(e + 8), *(s32 *)(*(u16 *)(e + 2) * 0x30 + *(u8 **)(a + 0x1D8) + 8), m0);
        }
        if (r) {
            e = *(u8 **)(*(u8 **)(a + 0x1DC) + 0x24) + i * 0xC;
            if (*(s32 *)(e + 8)) {
                if (*(s16 *)(e + 6)) {
                    func_001303F0(*(s32 *)(e + 8), *(s32 *)(*(u16 *)(e + 2) * 0x30 + *(u8 **)(a + 0x1D8) + 4), m0);
                } else {
                    func_001301E8(*(s32 *)(e + 8), *(s32 *)(*(u16 *)(e + 2) * 0x30 + *(u8 **)(a + 0x1D8) + 4), m0);
                }
            }
        }
    }
    if (r) {
        for (i = 0; i < *(u16 *)(*(u8 **)(a + 0x1DC) + 6); i++) {
            u8 *q = *(u8 **)(a + 0x1D8) + i * 0x30;
            func_00130578(*(s32 *)(q + 4), *(u16 *)(*(u8 **)q + 0x16));
        }
    }
}
__asm__(".balign 8");

static inline f32 RadWrap(f32 r) {
    while (r > 3.14159202575683594f) r -= 6.28318405151367188f;
    while (r < -3.14159202575683594f) r += 6.28318405151367188f;
    return r;
}

void func_0010AB98(u8 *p, f32 x, f32 y) {
    SAVE_RA(D_00358EAC);
    if (p == 0) { s32 ra;
        SAVE_RA(ra);
        func_0012A130(1, D_00479728, D_00479730, 0x24E, D_00479748, ra);
    }
    func_00105660(p);
    if (*(u16 *)(*(u8 **)(p + 0x1DC) + 6) == 0) { s32 ra;
        SAVE_RA(ra);
        func_0012A130(1, D_00479768, D_00479730, 0x24E, 0, ra);
    }
    if (y != 0.0f) {
        *(f32 *)(p + 0x16C) = RadWrap(x);
        *(f32 *)(p + 0x170) = y * 3.14159202575683594f / 180.0f;
    } else {
        f32 r = RadWrap(x);
        *(f32 *)(p + 0x170) = 0.0f;
        *(f32 *)(p + 0x16C) = r;
        *(f32 *)(p + 0x168) = r;
    }
}

extern u8 D_00479780[], D_00479798[], D_004797C0[], D_004797C8[];
void func_0010D818(u8 *);

typedef struct { s64 d[2]; } V16_0010AD68;

static inline f32 WrapChk(f32 r) {
    if (!(r < 62.8318405151367188f && r > -62.8318405151367188f)) {
        func_0033FF08(D_00358EB0, (s32)D_00479780, func_0033A1C8(r));
        if (!(r < 62.8318405151367188f && r > -62.8318405151367188f)) {
            s32 ra;
            SAVE_RA(ra);
            func_00129F70(0, D_00479798, D_00479730, 0x25E, D_00358EB0, ra);
        }
    }
    while (r > 3.14159202575683594f) r -= 6.28318405151367188f;
    while (r < -3.14159202575683594f) r += 6.28318405151367188f;
    return r;
}

void func_0010AD68(u8 *p) {
    f32 m[16];
    f32 sm[16];
    f32 v[4];
    s32 i;
    u8 *b;
    f32 s;

    SAVE_RA(D_00358EAC);
    if (p == 0) { s32 ra;
        SAVE_RA(ra);
        func_0012A130(1, D_00479728, D_00479730, 0x26E, D_00479748, ra);
    }
    func_00105660(p);
    if (*(u16 *)(*(u8 **)(p + 0x1DC) + 6) == 0) { s32 ra;
        SAVE_RA(ra);
        func_0012A130(1, D_00479768, D_00479730, 0x26E, 0, ra);
    }
    func_00320500(p + 0x280);
    b = p + 0x1F0;
    func_00320500(b + 0x10);
    func_00320500(b + 0x50);
    if (*(s32 *)(p + 0x1D8) == 0) { s32 ra;
        SAVE_RA(ra);
        func_0012A130(1, D_004797C0, D_00479730, 0x275, 0, ra);
    }
    if (*(s32 *)(p + 0x330) == 0) { s32 ra;
        SAVE_RA(ra);
        func_0012A130(1, D_004797C8, D_00479730, 0x276, 0, ra);
    }
    if (*(u8 **)(p + 0x1B4) != 0) {
        u8 *q;
        u8 *t;
        func_00320500((void *)0x70000000);
        q = *(u8 **)(p + 0x1B4);
        s = 1.0f / *(f32 *)(*(u8 **)(q + 0x1E0) + 0x30);
        *(f32 *)0x70000000 = *(f32 *)0x70000014 = *(f32 *)0x70000028 = *(f32 *)(p + 0x1D0) * s;
        func_00320210(m, *(u8 **)(q + 0x330) + *(s32 *)(p + 0x1B8) * 0x140 + 0x90, (void *)0x70000000);
        *(V16_0010AD68 *)v = *(V16_0010AD68 *)(p + 0x1C0);
        t = *(u8 **)(*(u8 **)(p + 0x1B4) + 0x1E0);
        v[0] *= *(f32 *)(t + 0x30);
        v[1] *= *(f32 *)(t + 0x30);
        v[2] *= *(f32 *)(t + 0x30);
        func_003201E0(v, m, v);
        m[12] = v[0];
        m[13] = v[1];
        m[14] = v[2];
        func_00320210(p + 0x200, *(u8 **)(p + 0x1B4) + 0x200, m);
    } else if (*(void **)(p + 0x110) != 0) {
        func_00320498((s32)(b + 0x10), *(void **)(p + 0x110));
    } else {
        u8 *t;
        func_00320500((void *)0x70000000);
        t = *(u8 **)(p + 0x1E0);
        s = *(f32 *)(t + 0x30) / *(f32 *)(t + 0x38) * 0.01f;
        *(f32 *)0x70000000 = *(f32 *)(p + 0x60) * s;
        *(f32 *)0x70000014 = *(f32 *)(p + 0x64) * s;
        *(f32 *)0x70000028 = *(f32 *)(p + 0x68) * s;
        if (*(f32 *)(p + 0x16C) != 0.0f) {
            f32 r = func_0010A078(*(f32 *)(p + 0x168), *(f32 *)(p + 0x16C), *(f32 *)(p + 0x170));
            *(f32 *)(p + 0x168) = r;
            func_00320648(0x70000000, 0x70000000, r);
        }
        func_003206F0(0x70000000, 0x70000000, WrapChk(-*(f32 *)(p + 0x164) - 1.57079601287841797f));
        *(f32 *)0x70000030 = *(f32 *)(p + 0x10) + *(f32 *)(p + 0x70);
        *(f32 *)0x70000034 = *(f32 *)(p + 0x14) + *(f32 *)(p + 0x74);
        *(f32 *)0x70000038 = *(f32 *)(p + 0x18) + *(f32 *)(p + 0x78);
        func_00320498((s32)(b + 0x10), (void *)0x70000000);
    }
    func_00320500(sm);
    {
        f32 k = *(f32 *)(p + 0x114);
        f32 x = *(f32 *)(p + 0x60) * k;
        f32 y = *(f32 *)(p + 0x64) * k;
        f32 z = *(f32 *)(p + 0x68) * k;
        f32 d;
        u8 *t = *(u8 **)(p + 0x1E0);
        d = *(f32 *)(t + 0x3C);
        sm[0] = d / x;
        sm[5] = d / y;
        sm[10] = d / z;
    }
    func_00320210(b + 0x50, b + 0x10, sm);
    b = *(u8 **)(p + 0x330);
    for (i = 0; i < *(u16 *)(*(u8 **)(p + 0x1DC) + 0xA); i++, b += 0x140) {
        if (*(void **)(b + 0xD0) != 0) {
            func_00320498((s32)(b + 0x90), *(void **)(b + 0xD0));
            *(void **)(b + 0xD0) = 0;
        } else {
            func_00320500((void *)0x70000000);
            *(f32 *)0x70000000 = *(f32 *)(b + 0x110);
            *(f32 *)0x70000014 = *(f32 *)(b + 0x114);
            *(f32 *)0x70000028 = *(f32 *)(b + 0x118);
            func_00320648(0x70000000, 0x70000000, *(f32 *)(b + 0xF0));
            func_003206F0(0x70000000, 0x70000000, *(f32 *)(b + 0xF4));
            func_003205A0(0x70000000, 0x70000000, *(f32 *)(b + 0xF8));
            *(f32 *)0x70000030 = *(f32 *)(b + 0x100);
            *(f32 *)0x70000034 = *(f32 *)(b + 0x104);
            *(f32 *)0x70000038 = *(f32 *)(b + 0x108);
            func_00320210(b + 0x90, *(u8 **)b + 0x90, (void *)0x70000000);
            if (*(s32 *)(b + 0xD4) != 0) func_0010D818(b);
        }
    }
}

typedef struct {
    u16 id;
    s16 val;
    u8 pad[0xC];
} E_10B388;

s32 func_0010B388(u8 *a, s32 b) {
    u8 *p = *(u8 **)(*(u8 **)(a + 0x1E0) + 0x6C);
    s32 i = *(s32 *)(p + 0x24);
    E_10B388 *e = *(E_10B388 **)(p + 0x20);
    i--;
    for (; i != -1; i--, e++) {
        if ((e->id & 0x3FFF) == b) {
            return e->val;
        }
    }
    return 0;
}

extern const f32 D_00496EF4 __attribute__((section(".sdata"))); /* const: load hoisted out of the loop */
s32 func_0010B3D0(s32 a, s32 id, s32 *out, s32 vv) {
    f32 *v = (f32 *)vv;
    u8 *o;
    u8 *t;
    s32 n;
    u8 *e;
    f32 s;
    f32 z;
    f32 z2;
    s32 m;
    *out = 0;
    if (v != NULL) {
        z = 0.0f;
        v[3] = 1.0f;
        v[2] = z;
        v[1] = z;
        v[0] = z;
    }
    o = *(u8 **)(a + 0x1E0);
    t = *(u8 **)(o + 0x6C);
    if (t == NULL) {
        return 0;
    }
    n = *(s32 *)(t + 0x24);
    e = *(u8 **)(t + 0x20);
    while (--n != -1) {
        if ((*(u16 *)e & 0x3FFF) == id) {
            *out = *(s16 *)(e + 2);
            m = *(u16 *)e & 0xC000;
            switch (m) {
            case 0:
                if (v != NULL) {
                    z2 = 0.0f;
                    v[2] = z2;
                    v[1] = z2;
                    v[0] = z2;
                    v[3] = 1.0f;
                }
                return 0;
            case 0x4000:
                if (v != NULL) {
                    s = D_00496EF4 / *(f32 *)(o + 0x30) / *(f32 *)(o + 0x30) * *(f32 *)(o + 0x38);
                    v[0] = *(f32 *)(e + 4) * s;
                    v[1] = *(f32 *)(e + 8) * s;
                    v[2] = *(f32 *)(e + 0xC) * s;
                    v[3] = 1.0f;
                }
                return 1;
            case 0x8000:
                return 2;
            }
            return 0;
        }
        e += 0x10;
    }
    return 0;
}

s32 func_0010B518(u8 *arg0, s32 arg1) {
    s32 r = 1;
    arg0 += arg1 * 16;
    if (*(f32 *)(arg0 + 0x55C) == 0.0f) r = 0;
    return r;
}

typedef struct { s64 a; s64 b; } Q_0010B548;
void func_0010B548(s32 x, s32 i, s32 y) {
    u8 *a = (u8 *)x;
    f32 *out = (f32 *)y;
    u8 *e = a + i * 16;
    if (*(f32 *)(e + 0x55C) == 0.0f) {
        if (*(f32 *)(a + 0x55C) == 0.0f) {
            out[0] = *(f32 *)(a + 0x230);
            out[1] = *(f32 *)(a + 0x234);
            out[2] = *(f32 *)(a + 0x238);
            out[3] = 1.0f;
        } else {
            *(Q_0010B548 *)out = *(Q_0010B548 *)(a + 0x550);
        }
    } else {
        *(Q_0010B548 *)out = *(Q_0010B548 *)(e + 0x550);
    }
}

void func_0010B5C8(void *arg0, s64 *arg1) {
    arg1[0] = *(s64 *)((u8 *)arg0 + 0x6E0);
    arg1[1] = *(s64 *)((u8 *)arg0 + 0x6E8);
}

void func_0010B5E0(s32 arg0, s32 arg1) {
    func_0010B548(arg0, 0, arg1);
}

s32 func_0010B5F0(s32 arg0, s32 arg1, s32 arg2) {
    s32 buf[4];
    func_0010B3D0(arg0, arg1, buf, arg2);
    return buf[0];
}

void func_0010B618(s32 a, s32 b, s32 c, s32 d) {
    s32 v[4];
    func_0010B3D0(a, b, v, c);
    func_00109E98((u8 *)a, v[0], (void *)d);
}

void func_0010B660(void *arg0, s64 *arg1) {
    arg1[0] = *(s64 *)((u8 *)arg0 + 0x6C0);
    arg1[1] = *(s64 *)((u8 *)arg0 + 0x6C8);
}

void func_0010B678(void *arg0, s64 *arg1) {
    arg1[0] = *(s64 *)((u8 *)arg0 + 0x6D0);
    arg1[1] = *(s64 *)((u8 *)arg0 + 0x6D8);
}

typedef union { s64 d[2]; f32 f[4]; } Vec_0010B690;

void func_0010B690(u8 *p) {
    Vec_0010B690 unused;
    Vec_0010B690 v;
    Vec_0010B690 a;
    Vec_0010B690 b;
    f32 m[16];
    u8 *q;
    u8 *r;
    u8 *e;
    s32 i;
    s32 n;
    s32 id;
    f32 scale;
    f32 h;
    f32 k;

    q = *(u8 **)(p + 0x1E0);
    for (i = 21; i >= 0; i--) *(s32 *)(p + i * 16 + 0x55C) = 0;
    r = (u8 *)*(s32 *)(q + 0x6C);
    if (r == 0) return;
    scale = 10000.0f / *(f32 *)(q + 0x30) / *(f32 *)(q + 0x30) * *(f32 *)(q + 0x38);
    e = *(u8 **)(r + 0x20);
    n = *(s32 *)(r + 0x24);
    for (i = 0; i < n; i++, e += 0x10) {
        id = *(u16 *)e & 0x3FFF;
        func_00320210(m, p + 0x200, *(u8 **)(p + 0x330) + *(s16 *)(e + 2) * 0x140 + 0x90);
        switch (*(s16 *)e & 0xC000) {
        case 0:
        case 0x8000:
            {
            u8 *q2 = p + id * 16;
            *(f32 *)(q2 + 0x550) = m[12];
            *(f32 *)(q2 + 0x554) = m[13];
            *(f32 *)(q2 + 0x558) = m[14];
            }
            break;
        case 0x4000:
            v.f[0] = *(f32 *)(e + 4) * scale;
            v.f[1] = *(f32 *)(e + 8) * scale;
            v.f[2] = *(f32 *)(e + 0xC) * scale;
            v.f[3] = 1.0f;
            func_003201E0(p + (id * 16 + 0x550), m, &v);
            break;
        }
        *(f32 *)(p + (id << 4) + 0x55C) = 1.0f;
    }
    func_0010B548((s32)p, 0, (s32)&a);
    *(Vec_0010B690 *)(p + 0x6E0) = a;
    *(f32 *)(p + 0x6E4) -= *(f32 *)(p + 0x520);
    func_0010B548((s32)p, 7, (s32)&a);
    func_0010B548((s32)p, 8, (s32)&b);
    a.f[0] = (a.f[0] + b.f[0]) * 0.5f;
    a.f[2] = (a.f[2] + b.f[2]) * 0.5f;
    a.f[1] = b.f[1] < a.f[1] ? a.f[1] : b.f[1];
    func_0010B548((s32)p, 1, (s32)&b);
    *(Vec_0010B690 *)(p + 0x6B0) = *(Vec_0010B690 *)(p + 0x6C0);
    a.f[0] = b.f[0] = (b.f[0] + a.f[0]) * 0.5f;
    a.f[2] = b.f[2] = (b.f[2] + a.f[2]) * 0.5f;
    *(Vec_0010B690 *)(p + 0x6C0) = a;
    *(Vec_0010B690 *)(p + 0x6D0) = b;
    h = *(f32 *)(p + 0x6D4) - *(f32 *)(p + 0x6C4);
    if (h < 0.0f) h = -h;
    *(f32 *)(p + 0x53C) = h;
    k = *(f32 *)(p + 0x14) - *(f32 *)(p + 0x6C4);
    if (k < 0.0f) k = -k;
    *(f32 *)(p + 0x540) = k;
    a.f[1] -= h * 0.8f;
    *(Vec_0010B690 *)(p + 0x6F0) = a;
}

extern u8 D_004797D8[];
void func_0010B9D8(u8 *a, s32 n, s32 v) {
    if (v & 0xF) {
        func_0012A1B8(D_004797D8, *(s32 *)(a + 4), n, v);
        __asm__ volatile("break 0");
    }
    *(s32 *)(*(u8 **)(a + 0x330) + n * 0x140 + 0xD0) = v;
}

/* 0 diffs */
extern u8 D_00479800[];
void func_0010BA48(u8 *a, s32 n, void *m, f32 f) {
    if ((s32)m & 0xF) {
        func_0012A1B8(D_00479800, *(s32 *)(a + 4), n, m);
        __asm__ volatile("break 0");
    }
    *(void **)(*(u8 **)(a + 0x330) + n * 0x140 + 0xD4) = m;
    *(f32 *)(*(u8 **)(a + 0x330) + n * 0x140 + 0xE8) = f;
}

f32 func_0010BAC8(f32 *a, f32 *b) {
    f32 d[4];
    d[0] = b[0] - a[0];
    d[1] = b[1] - a[1];
    d[2] = b[2] - a[2];
    return sqrtf(d[0] * d[0] + d[1] * d[1] + d[2] * d[2]);
}

f32 func_0010BB40(f32 *v) {
    return sqrtf(v[0] * v[0] + v[1] * v[1] + v[2] * v[2]);
}

void func_0010BB98(u8 *p, s32 f) {
    *(u64 *)(p + 0x1A8) = (*(u64 *)(p + 0x1A8) & ~((u64)1 << 50)) | ((u64)(f & 1) << 50);
}

void func_0010BBD0(u8 *p) {
    f32 v[4];
    f32 k;
    u8 *q;
    if (func_0012CD10() == 0) return;
    if (!((*(u64 *)(p + 0x1A8) >> 50) & 1)) return;
    q = p + 0x40;
    k = 31.0f;
    v[0] = func_0010BAC8((f32 *)q, (f32 *)(p + 0x90));
    v[1] = func_0010BAC8((f32 *)q, (f32 *)(p + 0xA0));
    v[2] = func_0010BAC8((f32 *)q, (f32 *)(p + 0xB0));
    func_003202A0((s32)v, (s32)v);
    v[0] = 1.0f - v[0];
    v[1] = 1.0f - v[1];
    v[2] = 1.0f - v[2];
    func_003202A0((s32)v, (s32)v);
    v[0] *= func_0012BC08(p) / k;
    v[1] *= func_0012BC40(p) / k;
    v[2] *= func_0012BC78(p) / k;
    func_00117D30(p, func_0010BB40(v), 3);
}

void func_0010BD30(void *arg0, s32 arg1, s32 arg2) {
    *(s32 *)((u8 *)arg0 + 0x828) = arg1;
    *(s32 *)((u8 *)arg0 + 0x82C) = arg2;
}

void func_0010BD40(s32 arg0) {
    D_003544A8 = arg0;
}

s32 func_0010BD50(void) {
    return D_003544A8;
}

void func_00109640(u8 *a, s32 b);
extern char D_00479828[];
extern char D_00479830[];
extern char D_00479838[];
extern char D_00479840[];
extern char D_00479848[];
extern u8 D_00479850[];

typedef struct Ev_0010BD60 { s8 type; s8 n; s16 start; s16 end; s16 arg; s32 data[1]; } Ev_0010BD60;

void func_0010BD60(u8 *p) {
    u8 *data = *(u8 **)(p + 0x824);
    Ev_0010BD60 *e;
    s32 now;
    s32 last;
    s32 i;
    char *name;
    if (data == NULL) return;
    now = *(s32 *)(p + 0x770) >> 8;
    last = *(s16 *)(p + 0x822);
    if (last < now) {
        e = (Ev_0010BD60 *)data;
        for (i = 0; i < *(s16 *)(p + 0x820); i++) {
            if (last < e->end && now >= e->start) {
                switch (e->type) {
                case 5:
                    func_001F8018(*(s32 *)(p + 0x1A4), e->arg, 0);
                    name = D_00479828;
                    break;
                case 1:
                    func_00109640(p, e->arg);
                    name = D_00479830;
                    break;
                case 3:
                    if (*(s32 *)(p + 0x728)) func_0016DC88(*(s32 *)(p + 0x72C), *(u16 *)&e->arg >> 8, *(u16 *)&e->arg & 0xFF);
                    name = D_00479838;
                    break;
                case 2:
                    if (*(s32 *)(p + 0x828)) (*(void (**)(s32, s32))(p + 0x828))(*(s32 *)(p + 0x82C), e->arg);
                    name = D_00479840;
                    break;
                default:
                    name = D_00479848;
                    break;
                }
                if (D_003544A8) func_0012A1B8(D_00479850, D_003514A8, *(s32 *)(p + 4), name, e->type, i, now, *(s16 *)(p + 0x822), e->arg, e->start, e->end);
            }
            e = (Ev_0010BD60 *)((u8 *)e + (e->n * 4 + 8));
        }
    }
    *(s16 *)(p + 0x822) = now;
}

typedef struct { u64 lo : 56; u64 b56 : 1; u64 b57 : 1; u64 b58 : 1; u64 hi : 5; } F_0010BF48;

void func_0010BF48(void) {
    u8 *p;
    for (p = D_003514DC; p != D_003514DC + D_003514E0 * 0x860; p += 0x860) {
        if (*(s8 *)(p + 2)) {
            ((F_0010BF48 *)(p + 0x1A8))->b56 = 0;
            ((F_0010BF48 *)(p + 0x1A8))->b57 = 0;
            ((F_0010BF48 *)(p + 0x1A8))->b58 = 0;
        }
    }
}

void func_0010BFE8(s32 a0, s32 a1) {
    u8 *e = 0;
    u8 *q;
    s32 i;
    for (i = 0;
    i < 40;
    i++) { if (*(s32 *)(D_003514E8 + i * 0x12C) != -1) { if (*(s32 *)(D_003514E8 + i * 0x12C + 0x6C) == a1) e = D_003514E8 + i * 0x12C;
    } } if (e) { func_00102958(e, a0);
    a1 = a0 - a1;
    for (q = D_003514DC;
    q != D_003514DC + D_003514E0 * 0x860;
    q += 0x860) { if (*(s8 *)(q + 2) && *(u8 **)(q + 0x1E0) == e) { func_001046E0(q, e);
    ((s32 (*)(u8 *))func_00120E28)(q);
    if (*(s32 *)(q + 0x728)) func_0016D930(*(s32 *)(*(u8 **)(q + 0x1E0) + 0x14), *(s32 *)(q + 0x72C));
    if (*(s32 *)(q + 0x784)) *(s32 *)(q + 0x784) += a1;
    } } };
}

s32 func_0010C120(s32 a0) {
    u8 *p;
    for (p = D_003514DC;
    p != D_003514DC + D_003514E0 * 0x860;
    p += 0x860) { if (*(s8 *)(p + 2) && !((*(u64 *)(p + 0x1A8) >> 55) & 1) && p != (u8 *)a0 && *(s32 *)(p + 0x1B4) == a0) func_0010F748((s32)p);
    };
}

void func_0010C1E0(void) {
    u8 *p;
    for (p = D_003514DC;
    p != D_003514DC + D_003514E0 * 0x860;
    p += 0x860) { if (*(s8 *)(p + 2)) func_0010F748((s32)p);
    };
}

void func_0010C268(void) {
    s32 i;
    for (i = 0; i < 40; i++) {
        u8 *e = D_003514E8 + i * 0x12C;
        if (*(s32 *)e != -1) {
            s32 old = *(s32 *)(e + 0x6C);
            s32 size = func_00125410((u8 *)old);
            s32 buf;
            func_00125AA8(0x80);
            buf = func_00126F68(size, 5, (s32)D_00479730, 0x477);
            func_0033EA2C(buf, (u8 *)old, size);
            func_00127188(old, 5);
            func_0010BFE8(buf, old);
        }
    }
}

void func_0010C340(u8 *arg0, f32 *arg1) {
    arg1[0] = *(f32 *)(arg0 + 0x20) - *(f32 *)(arg0 + 0x10);
    arg1[1] = *(f32 *)(arg0 + 0x24) - *(f32 *)(arg0 + 0x14);
    arg1[2] = *(f32 *)(arg0 + 0x28) - *(f32 *)(arg0 + 0x18);
}

void func_0010C378(u8 *arg0, f32 *arg1) {
    arg1[0] = *(f32 *)(arg0 + 0x30) - *(f32 *)(arg0 + 0x10);
    arg1[1] = *(f32 *)(arg0 + 0x34) - *(f32 *)(arg0 + 0x14);
    arg1[2] = *(f32 *)(arg0 + 0x38) - *(f32 *)(arg0 + 0x18);
}

void func_0010C3B0(void) {
}

f32 func_0010C3B8(void) {
    return 0.0f;
}

void func_0010C3C8(void) {
}

void func_0010C3D0(f32 f) {
    if (f < 0.0f) D_003544AC = 0.5f;
    else D_003544AC = f;
}

void func_0010C400(f32 x) {
    if (x < 0.0f) D_003544B0 = D_00496F00;
    else D_003544B0 = x;
}

f32 func_0010C428(void) {
    return D_003544B0;
}

f32 func_0010C438(void) {
    return D_003544AC;
}

void func_0010C448(void *arg0, f32 arg1) {
    *(f32 *)((u8 *)arg0 + 0x18c) = arg1;
}

void func_0010C450(void *arg0, f32 arg1) {
    *(f32 *)((u8 *)arg0 + 0x190) = arg1;
}

f32 func_0010C458(u8 *p) {
    f32 r;
    f32 v = *(f32 *)(p + 0x18C);
    if (v < 0.0f) r = func_0010C428();
    else r = v;
    return r;
}

f32 func_0010C498(u8 *p) {
    f32 f = *(f32 *)(p + 0x190);
    if (f < 0.0f) return D_003544AC;
    return f;
}

void func_0010C4C0(void) {
}

void func_0010C4C8(void) {
}

void func_0010C4D0(f32 arg0) {
    D_004996BC = arg0;
}

void func_00109640(u8 *, s32);

typedef struct { u64 lo:12; u64 b12:1; u64 m13:2; u64 f15:2; u64 hi:47; } BF1B0;

static inline f32 WrapPi(f32 r) {
    while (r > 3.14159202575683594f) r -= 6.28318405151367188f;
    while (r < -3.14159202575683594f) r += 6.28318405151367188f;
    return r;
}

s32 func_0010C4E0(u8 *p) {
    switch (*(s8 *)(p + 0x198)) {
    case 0: {
        u64 f = *(u64 *)(p + 0x1A8);
        f32 a;
        if ((s32)(f >> 42) & 1) {
            f32 c, x, y;
            a = *(f32 *)(p + 0x160);
            if (*(f32 *)(p + 0x17C) < a) c = 0.5235986709594727f;
            else if (a != 0.0f) c = 0.26179933547973633f;
            else if ((s32)(f >> 41) & 1) c = 0.10471973568201065f;
            else c = *(f32 *)(p + 0x194);
            x = WrapPi(*(f32 *)(p + 0x164));
            y = WrapPi(*(f32 *)(p + 0x174));
            *(f32 *)(p + 0x164) = func_0010A078(x, y, c);
        }
        if (*(s8 *)(p + 0x762)) {
            *(u64 *)(p + 0x1A8) &= ~((u64)1 << 59);
            break;
        }
        a = *(f32 *)(p + 0x160);
        if (*(f32 *)(p + 0x17C) < a) {
            s32 v = *(s32 *)(p + 0x790);
            if ((v & 0xFFFF) < 0x1000) ((void (*)(u8 *, s32, s32))func_00107718)(p, 0, v);
            else func_00108528(p, v);
            *(s8 *)(p + 0x762) = 0;
            *(u64 *)(p + 0x1A8) |= (u64)0x8000 << 44;
        } else if (a != 0.0f) {
            s32 v = *(s32 *)(p + 0x78C);
            if ((v & 0xFFFF) < 0x1000) ((void (*)(u8 *, s32, s32))func_00107718)(p, 0, v);
            else func_00108528(p, v);
            *(s8 *)(p + 0x762) = 0;
            *(u64 *)(p + 0x1A8) |= (u64)0x8000 << 44;
        } else {
            f32 x, y, d, e, t, xd, yd;
            s32 s;
            if ((s32)(*(u64 *)(p + 0x1A8) >> 59) & 1) func_00109640(p, 5);
            x = *(f32 *)(p + 0x164);
            y = *(f32 *)(p + 0x174);
            *(u64 *)(p + 0x1A8) &= ~((u64)1 << 59);
            d = x - y;
            xd = x * 180.0f / 3.14159202575683594f;
            yd = y * 180.0f / 3.14159202575683594f;
            while (d > 3.14159202575683594f) d -= 6.28318405151367188f;
            e = xd - yd;
            while (d < -3.14159202575683594f) d += 6.28318405151367188f;
            s = d < 0.0f;
            t = e;
            if (t < 0.0f) t = -t;
            xd = t;
            if (xd > 180.0f) xd = 360.0f - xd;
            if (xd < 0.0f) xd = -xd;
            if (xd > 170.0f) {
                if (((s32)(*(u64 *)(p + 0x1B0) >> 15) & 3) != 2) {
                    xd = xd / 30.0f * 3.14159202575683594f / 180.0f;
                    while (xd > 3.14159202575683594f) xd -= 6.28318405151367188f;
                    while (xd < -3.14159202575683594f) xd += 6.28318405151367188f;
                    *(f32 *)(p + 0x194) = xd;
                    ((BF1B0 *)(p + 0x1B0))->f15 = 2;
                }
                s += 3;
                ((void (*)(u8 *, s32, s32))func_00107718)(p, 0, s);
                func_0011A900(p, 2);
                func_0011A9F8(p, 2);
                ((BF1B0 *)(p + 0x1B0))->b12 = 1;
            } else if (xd > 20.0f) {
                if (!((s32)(*(u64 *)(p + 0x1B0) >> 12) & 1)) {
                    if (((s32)(*(u64 *)(p + 0x1B0) >> 15) & 3) != 1) {
                        xd = xd / 15.0f * 3.14159202575683594f / 180.0f;
                        while (xd > 3.14159202575683594f) xd -= 6.28318405151367188f;
                        while (xd < -3.14159202575683594f) xd += 6.28318405151367188f;
                        *(f32 *)(p + 0x194) = xd;
                        ((BF1B0 *)(p + 0x1B0))->f15 = 1;
                    }
                    s += 7;
                } else s += 3;
                ((void (*)(u8 *, s32, s32))func_00107718)(p, 0, s);
            } else {
                s32 v;
                if ((s32)(*(u64 *)(p + 0x1B0) >> 15) & 3) ((BF1B0 *)(p + 0x1B0))->f15 = 0;
                v = *(s32 *)(p + 0x788);
                ((BF1B0 *)(p + 0x1B0))->b12 = 0;
                *(f32 *)(p + 0x194) = 0.10471973568201065f;
                if ((v & 0xFFFF) < 0x1000) ((void (*)(u8 *, s32, s32))func_00107718)(p, 0, v);
                else func_00108528(p, v);
            }
            *(s8 *)(p + 0x762) = 0;
            *(u64 *)(p + 0x1A8) |= (u64)0x8000 << 43;
        }
        func_0011EE00(p, 0);
        break;
    }
    case 3:
        if (*(s8 *)(p + 0x762) == 0) {
            if (*(s8 *)(p + 0x19A) == 0) {
                func_00109640(p, 0x17);
                func_00109640(p, 0x1C);
                *(s8 *)(p + 0x19A) += 1;
            } else {
                func_0011BD10(p, 0);
            }
        }
        func_00117160(p, 0.0f);
        break;
    case 2:
        if (*(s8 *)(p + 0x19A) == 0) {
            func_00109640(p, 0x1D);
            *(s8 *)(p + 0x19A) += 1;
        }
        ((void (*)(u8 *, s32, s32))func_00107718)(p, 0, 0x28);
        if (*(s8 *)(p + 0x762) == 0) func_0011BD10(p, 0);
        func_00117160(p, 0.0f);
        break;
    case 4: {
        s8 st = *(s8 *)(p + 0x19A);
        if (st == 0) {
            ((void (*)(u8 *, s32, s32))func_00107718)(p, 0, 0x29);
            *(s8 *)(p + 0x19A) += 1;
        } else if (st == 1) {
            if (*(s8 *)(p + 0x762) == 0) {
                func_00116C10(p, -func_0010C458(p));
                func_00109640(p, 0x14);
                func_00109640(p, 0x1A);
                ((void (*)(u8 *, s32, s32))func_00107718)(p, 0, 0x2A);
                *(s8 *)(p + 0x19A) += 1;
            }
        } else if (*(f32 *)(p + 0x530) >= 0.0f) {
            func_0011BD10(p, 0);
        } else {
            ((void (*)(u8 *, s32, s32))func_00107718)(p, 0, 0x2A);
        }
        if ((s32)(*(u64 *)(p + 0x1A8) >> 41) & 1) func_00117160(p, func_0011D748(2) * D_004996BC);
        break;
    }
    case 1: {
        f32 x = WrapPi(*(f32 *)(p + 0x164));
        f32 y = WrapPi(*(f32 *)(p + 0x174));
        s8 st;
        *(f32 *)(p + 0x164) = func_0010A078(x, y, 0.10471973568201065f);
        st = *(s8 *)(p + 0x19A);
        if (st == 0) {
            func_00116C10(p, -func_0010C458(p));
            ((void (*)(u8 *, s32, s32))func_00107718)(p, 0, 0x20);
            func_00109640(p, 0x14);
            func_00109640(p, 0x1A);
            *(s8 *)(p + 0x19A) += 1;
        } else if (st == 1) {
            if (*(s8 *)(p + 0x762) == 0) {
                ((void (*)(u8 *, s32, s32))func_00107718)(p, 0, 0x21);
                *(s8 *)(p + 0x19A) += 1;
            }
        } else {
            ((void (*)(u8 *, s32, s32))func_00107718)(p, 0, 0x21);
        }
        if ((s32)(*(u64 *)(p + 0x1A8) >> 41) & 1) func_00117160(p, func_0011D748(2) * D_004996BC);
        break;
    }
    }
    return 0;
}

void func_0010CE18(void) {
}

extern void a_0010CE18(u8 *) __asm__("func_0010CE18");
void func_0010CE20(u8 *p) {
    if (!func_0010C4E0(p)) a_0010CE18(p);
}

void func_0010CE58(u8 *p) {
    f32 a = *(f32 *)(p + 0x160);
    f32 r, s;
    ((BF1A8 *)(p + 0x1A8))->b49 = *(f32 *)(p + 0x17C) < a;
    if (a != 0.0f) {
    r = *(f32 *)(p + 0x174);
    if (func_00100C48() == 2 && ((u32)(*(u64 *)(p + 0x1A8) >> 52) & 1)) {
        s = *(f32 *)(p + 0x160) * D_00496F88 * D_003514B8;
    } else {
        s = *(f32 *)(p + 0x160) * D_00496F8C;
    }
    *(f32 *)(p + 0x50) = func_0032BE50(r) * s;
    *(f32 *)(p + 0x58) = func_0032C1C8(r) * s;
    ((BF1A8 *)(p + 0x1A8))->b57 = 1;
    } else {
        *(f32 *)(p + 0x50) = 0.0f;
        *(f32 *)(p + 0x58) = 0.0f;
    }
}

typedef struct { u64 lo:56; u64 b56:1; u64 hi:7; } BF1A8b;

void func_0010CE20(u8 *p);
void func_0012C718(void);
s32 func_0012EB58(s32 a);
void func_0011F6E8(u8 *p, u64 a);

void func_0010CF68(void) {
    u8 *p;
    u8 *n;
    s32 t;
    s32 i;
    if (func_00100AA0()) return;
    for (p = D_003514DC; p != D_003514DC + D_003514E0 * 0x860; p += 0x860) {
        if (*(s8 *)(p + 2)) {
            if (!(*(u8 *)(p + 0x19B) &= 0x13) || *(s8 *)(p + 0x19C)) {
                if (!((*(u64 *)(p + 0x1A8) >> 38) & 1)) {
                    func_0010CE20(p);
                    func_0010CE58(p);
                    *(u8 *)(p + 0x199) = *(u8 *)(p + 0x198);
                    *(Q16 *)(p + 0x20) = *(Q16 *)(p + 0x10);
                }
            }
        }
    }
    i = 0;
    p = (u8 *)func_0011D300();
    if (p) i = func_0012EB58((s32)p);
    if (!i) func_0012C718();
    for (p = D_003514DC; p != D_003514DC + D_003514E0 * 0x860; p += 0x860) {
        if (*(s8 *)(p + 2)) {
            if (!*(s8 *)(p + 0x19B) || *(s8 *)(p + 0x19C)) {
                s32 m = *(s8 *)(p + 0x19D);
                switch (m) {
                case 0:
                    *(f32 *)(p + 0x530) = 0.0f;
                    if (!((*(u64 *)(p + 0x1A8) >> 39) & 1)) {
                        if (*(f32 *)(p + 0x14) > *(f32 *)(p + 0x178)) *(f32 *)(p + 0x14) = *(f32 *)(p + 0x178);
                    }
                    break;
                case 1:
                    *(f32 *)(p + 0x14) += *(f32 *)(p + 0x530);
                    *(f32 *)(p + 0x530) += func_0010C498(p);
                    if (*(f32 *)(p + 0x178) - 1.0f < *(f32 *)(p + 0x14)) {
                        if (*(s8 *)(p + 0x198) == 1) {
                            if (func_0012BB88(p) != 15) {
                                *(u8 *)(p + 0x198) = 0;
                                func_00107718(p, 0, 0x22);
                                func_00109640(p, 0x15);
                                func_00109640(p, 0x1B);
                            }
                        }
                        *(f32 *)(p + 0x14) = *(f32 *)(p + 0x178);
                        *(f32 *)(p + 0x530) = 0.0f;
                    }
                    if (!*(u8 *)(p + 0x198)) {
                        *(f32 *)(p + 0x14) = *(f32 *)(p + 0x178);
                        *(f32 *)(p + 0x530) = 0.0f;
                    }
                    break;
                }
            }
        }
    }
    t = *(volatile s32 *)0x10000000;
    for (p = D_003514DC; p != D_003514DC + D_003514E0 * 0x860; p = n) {
        if (*(s8 *)(p + 2)) {
            if (!*(s8 *)(p + 0x19B) || *(s8 *)(p + 0x19C)) {
                n = p + 0x860;
                ((BF1A8b *)(p + 0x1A8))->b56 = 1;
                func_0011F6E8(p, (*(u64 *)(p + 0x1A8) >> 56) & 1);
                for (i = 0; i < 7; i++) func_0010A1A8((f32 *)(p + 0x338 + i * 0xC));
            } else n = p + 0x860;
        } else n = p + 0x860;
    }
    D_00499690[1] = *(volatile s32 *)0x10000000 - t;
}

void func_0010D2D8(void) {
}

void func_0010D2E0(void *arg0, s32 arg1) {
    *(s8 *)((u8 *)arg0 + 0x500) = arg1;
}

s32 func_0010D2E8(void *arg0) {
    return *(s8 *)((u8 *)arg0 + 0x500);
}

void func_0010D2F0(s32 arg0) {
    if (arg0 < 0) arg0 = 0;
    if (arg0 >= 0xC9) arg0 = 0xC8;
    D_003544BC = arg0;
}

s32 func_0010D318(void) {
    return D_003544BC;
}

void func_0010D328(s32 arg0, s32 arg1) {
    D_003544B9 = arg0;
    D_003544BA = arg1;
}

s32 func_0010D340(void) {
    return D_003544B9;
}

void func_0010D350(u8 *p) {
    *(f32 *)(p + 0x504) = D_00496F90;
}

extern u8 D_004798B8[];
extern u8 D_004798C0[];

static inline f32 wrapAngle(f32 a) {
    while (a > 3.141592f) a -= 6.283184f;
    while (a < -3.141592f) a += 6.283184f;
    return a;
}

void func_0010D360(u8 *p) {
    u8 *q = p + 0x500;
    s32 r;
    u8 *s;
    u8 *o;
    f32 t;

    switch (D_003544B9) {
    default:
        if (*(s8 *)q != 0) {
    case 1:
    case 3:
            if (q[0xD] != 0) break;
            *(s16 *)(q + 0xA) = func_0033F888() >> 5;
            if (*(s16 *)(q + 0xA) < 0) *(s16 *)(q + 0xA) = -*(s16 *)(q + 0xA);
            *(s16 *)(q + 0xA) = *(s16 *)(q + 0xA) % 100 - 30;
            if (*(s16 *)(q + 0xA) < 0) *(s16 *)(q + 0xA) = 0;
        } else {
    case 2:
            if (*(s16 *)(q + 8) == *(s16 *)(q + 0xA)) {
                if (*(s16 *)(q + 8) == 0) return;
            }
            *(s16 *)(q + 0xA) = 0;
        }
        q[0xD] = ((func_0033F888() >> 5) & 3) + 1;
        r = (u8)(func_0033F888() >> 5);
        q[0xF] = (u32)r % 20 + 1;
        break;
    }
    if (D_003544B9 == 1) *(s16 *)(q + 0xA) = D_004798B8[D_003544BA];
    q[0xD] = q[0xD] - 1;
    if (*(s16 *)(q + 8) != *(s16 *)(q + 0xA)) {
        if (*(s16 *)(q + 0xA) < *(s16 *)(q + 8)) {
            *(s16 *)(q + 8) -= q[0xF];
            if (*(s16 *)(q + 8) < *(s16 *)(q + 0xA)) *(s16 *)(q + 8) = *(s16 *)(q + 0xA);
        } else {
            *(s16 *)(q + 8) += q[0xF];
            if (*(s16 *)(q + 0xA) < *(s16 *)(q + 8)) *(s16 *)(q + 8) = *(s16 *)(q + 0xA);
        }
    }
    r = func_0010B5F0((s32)p, 0xD, 0);
    if (r != 0) {
        s = *(u8 **)(p + 0x330) + r * 0x140;
        t = *(s16 *)(q + 8);
        t /= 10.0f;
        if (*(s32 *)(*(u8 **)(p + 0x1E0) + 0x54) < 0x1611) {
            s32 ra;
            SAVE_RA(ra);
            func_0012A130(1, D_004798C0, D_00479730, 0x6FA, 0, ra);
        }
        o = *(u8 **)(p + 0x1E0);
        if (*(s8 *)(o + 0x43) != 0) t = -t;
        t = wrapAngle(t * 3.141592f / 180.0f);
        ((f32 *)(s + 0xF0))[0] = *(f32 *)(*(u8 **)(p + 0x1E0) + 0x44);
        ((f32 *)(s + 0xF0))[1] = *(f32 *)(o + 0x48);
        ((f32 *)(s + 0xF0))[2] = *(f32 *)(o + 0x4C);
        switch (*(s8 *)(o + 0x42)) {
        case 0:
            *(f32 *)(s + 0xF0) += t;
            t = wrapAngle(t);
            break;
        case 1:
            *(f32 *)(s + 0xF4) += t;
            t = wrapAngle(t);
            break;
        case 2:
            *(f32 *)(s + 0xF8) += t;
            t = wrapAngle(t);
            break;
        }
    }
    if (*(s32 *)(p + 0x728) != 0) {
        if (D_003544BC < *(s16 *)(q + 8)) ((void (*)(s32, s32, s32))func_0016DC48)(*(s32 *)(p + 0x72C), 1, 0);
        else ((void (*)(s32, s32, s32))func_0016DC48)(*(s32 *)(p + 0x72C), 1, 1);
    }
}

void func_00124CD8(f32 *a, f32 *b, f32 *out, f32 t);

void func_0010D818(u8 *p) {
    f32 b[4];
    f32 a[4];
    f32 t = *(f32 *)(p + 0xE8);

    if (t != 0.0f) {
        f32 x = *(f32 *)(p + 0xC0);
        f32 y = *(f32 *)(p + 0xC4);
        f32 z = *(f32 *)(p + 0xC8);
        if (t == 1.0f) {
            func_00320498((s32)(p + 0x90), *(void **)(p + 0xD4));
        } else if (t != 0.0f) {
            func_001247C0(p + 0x90, (u8 *)a);
            func_001247C0(*(u8 **)(p + 0xD4), (u8 *)b);
            func_00124CD8(a, b, b, *(f32 *)(p + 0xE8));
            func_00124B68(b, (f32 *)(p + 0x90));
        }
        *(f32 *)(p + 0xC0) = x;
        *(f32 *)(p + 0xC4) = y;
        *(f32 *)(p + 0xC8) = z;
    }
}

typedef struct { u8 pad0; s8 b1; s8 b2; u8 pad3; f32 f4; u8 pad8[0x10]; f32 f18; u8 pad1C[0xA4]; s32 c0; } S_10D908; typedef struct { u8 p[0x420]; S_10D908 s; u8 p2[0xC]; s32 id; } A_10D908;
s32 func_0010D908(A_10D908 *a) {
 s32 v = a->id;
 S_10D908 *s = &a->s;
 if (s->c0 != v || s->b2 != s->b1) {
 if (s->f4 == 1.0f) { s->f18 = 1.0f; 
/* steering: the original reloads id here */
v = *(volatile s32 *)&a->id; }
 }
 s->c0 = v; s->b2 = s->b1;
}

void func_0010D968(u8 *arg0, s32 arg1) {
    u8 *p = arg0 + 0x420;
    arg0[0x420] = arg1;
    if (arg1) { *(f32 *)(p + 4) = 1.0f;
    return;
    } *(s32 *)(p + 4) = 0;
}

void func_0010D990(u8 * a, s32 b) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    func_0012A130(1, D_00479728, D_00479730, 0x76D, D_00479748, ra);
    } func_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    func_0012A130(1, D_00479768, D_00479730, 0x76D, 0, ra);
    } *(s32 *)((u8 *)a + 0x4F0) = b;
    *(u8 *)((u8 *)a + 0x421) = 0x2;
    ((void (*)(s32))func_0010D908)((s32)a);
    ((void (*)(s32, s32))func_0010D968)((s32)a, 0x1);
}

void func_0010DA68(u8 *a, u64 *b) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    func_0012A130(1, D_00479728, D_00479730, 0x777, D_00479748, ra);
    } func_00105660(a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    func_0012A130(1, D_00479768, D_00479730, 0x777, 0, ra);
    } a[0x421] = 3;
    *(u64 *)(a + 0x4F0) = b[0];
    *(u64 *)(a + 0x4F8) = b[1];
    ((void (*)(u8 *))func_0010D908)(a);
    ((void (*)(u8 *, s32))func_0010D968)(a, 1);
}

void func_0010DB50(u8 * a) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    func_0012A130(1, D_00479728, D_00479730, 0x780, D_00479748, ra);
    } func_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    func_0012A130(1, D_00479768, D_00479730, 0x780, 0, ra);
    } *(u8 *)((u8 *)a + 0x421) = 0x1;
    ((void (*)(s32))func_0010D908)((s32)a);
    ((void (*)(s32, s32))func_0010D968)((s32)a, 0x1);
}

void func_0010DC18(u8 * a, f32 fb, f32 fc) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    func_0012A130(1, D_00479728, D_00479730, 0x787, D_00479748, ra);
    } func_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    func_0012A130(1, D_00479768, D_00479730, 0x787, 0, ra);
    } *(f32 *)((u8 *)a + 0x4F0) = fb;
    *(f32 *)((u8 *)a + 0x4F4) = fc;
    *(u8 *)((u8 *)a + 0x421) = 0x4;
    ((void (*)(s32))func_0010D908)((s32)a);
    ((void (*)(s32, s32))func_0010D968)((s32)a, 0x1);
}

void func_0010DD00(u8 *a, f32 x) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    func_0012A130(1, D_00479728, D_00479730, 0x791, D_00479748, ra);
    } func_00105660(a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    func_0012A130(1, D_00479768, D_00479730, 0x791, 0, ra);
    } if (x == 0.0f) x = 6.0f;
    *(f32 *)(a + 0x434) = x;
}

void func_0010DDD8(u8 *a, f32 b, f32 c) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    func_0012A130(1, D_00479728, D_00479730, 0x798, D_00479748, ra);
    } func_00105660(a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    func_0012A130(1, D_00479768, D_00479730, 0x798, 0, ra);
    } *(f32 *)(a + 0x43C) = b;
    *(f32 *)(a + 0x440) = c;
}

void func_0010DEA8(u8 *a) {
    u8 *b = a + 0x420;
    u128 m[4];
    s32 n;
    u8 *e;
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
        SAVE_RA(ra);
        func_0012A130(1, D_00479728, D_00479730, 0x7A2, D_00479748, ra);
    }
    func_00105660(a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) { s32 ra;
        SAVE_RA(ra);
        func_0012A130(1, D_00479768, D_00479730, 0x7A2, 0, ra);
    }
    func_0010DDD8(a, 20.0f, 160.0f);
    n = func_0010B5F0((s32)a, 9, 0);
    if (n != 0) {
        e = *(u8 **)(a + 0x330) + n * 0x140;
        func_00320500(m);
        func_00320648((s32)m, (s32)m, *(f32 *)(e + 0xF0));
        func_003206F0((s32)m, (s32)m, *(f32 *)(e + 0xF4));
        func_003205A0((s32)m, (s32)m, *(f32 *)(e + 0xF8));
        func_00320210(a + 0x450, *(u8 **)e + 0x90, m);
        func_00320498((s32)(a + 0x490), a + 0x450);
        func_001247C0(a + 0x490, a + 0x4D0);
        do { *(f32 *)(b + 0xC) = D_00496FD4; } while (0);
    }
}

typedef struct { s64 a, b; } Q16_0010E030;
typedef union { Q16_0010E030 q; f32 f[4]; } V4_0010E030;

void func_0010BA48(u8 *, s32, void *, f32);

static inline f32 wrap_0010E030(f32 a) {
    while (a > 3.14159202575683594f) a -= 6.28318405151367188f;
    while (a < -3.14159202575683594f) a += 6.28318405151367188f;
    return a;
}

static inline double addd_0010E030(double a, f32 b) {
    return a + b;
}

static inline double subd_0010E030(double a, f32 b) {
    return a - b;
}

typedef struct { f32 v; } Ang_0010E030;

void func_0010E030(u8 *p) {
    V4_0010E030 v0;
    V4_0010E030 v1;
    V4_0010E030 v2;
    V4_0010E030 v3;
    V4_0010E030 v4;
    V4_0010E030 pad[4];
    u8 *c;
    s32 h;
    s32 mode;
    f32 base;
    f32 s;
    f32 cur;
    f32 a;
    f32 el;
    f32 yaw;
    u8 *m;
    u8 *m2;
    h = func_0010B5F0((s32)p, 9, 0);
    if (h == 0) return;
    c = p + 0x420;
    *(f32 *)(c + 0x18) -= *(f32 *)(c + 0x18) / *(f32 *)(p + 0x434);
    if (*(f32 *)(c + 0x18) > 0.99f) *(f32 *)(c + 0x18) = 1.0f;
    if (*(f32 *)(c + 0x18) <= 0.01f) *(f32 *)(c + 0x18) = 0.0f;
    *(f32 *)(c + 0x8) += (*(f32 *)(c + 0x4) - *(f32 *)(c + 0x8)) / *(f32 *)(p + 0x434);
    if (*(f32 *)(c + 0x8) > 0.99f) *(f32 *)(c + 0x8) = 1.0f;
    if (*(f32 *)(c + 0x8) <= 0.01f) *(f32 *)(c + 0x8) = 0.0f;
    if (*(f32 *)(c + 0x8) == 0.0f) {
        func_0010BA48(p, h, 0, 0.0f);
        return;
    }
    mode = 0;
    switch (*(s8 *)(c + 1)) {
    case 2:
        if (func_00104E20(*(s32 *)(c + 0xD0))) {
            func_0010BA48(p, h, 0, 0.0f);
            return;
        }
        func_0010B548(*(s32 *)(c + 0xD0), 9, (s32)&v4);
        break;
    case 3:
        v4.q = *(Q16_0010E030 *)(c + 0xD0);
        break;
    case 1:
        func_00123478(v4.f);
        break;
    case 4:
        mode = 1;
        break;
    }
    base = 0.0f;
    if (func_0010B518(p, 0x13) && func_0010B518(p, 0x14)) {
        f32 r;
        double d;
        func_0010B548((s32)p, 0x13, (s32)&v1);
        func_0010B548((s32)p, 0x14, (s32)&v2);
        v1.f[0] -= v2.f[0];
        v1.f[1] -= v2.f[1];
        v1.f[2] -= v2.f[2];
        d = func_0032C430(v1.f[2], v1.f[0]);
        do {} while (0);
        m = c + 0x70;
        m2 = c + 0x30;
        r = wrap_0010E030(addd_0010E030(d, 1.57079601287841797f) - *(f32 *)(p + 0x164));
        base = r * 180.0f / 3.14159202575683594f;
    }
    m = c + 0x70;
    m2 = c + 0x30;
    if (mode == 0) {
        double d;
        func_0010B548((s32)p, 9, (s32)&v0);
        v0.f[0] -= v4.f[0];
        v0.f[1] -= v4.f[1];
        v0.f[2] -= v4.f[2];
        func_003202A0((s32)&v0, (s32)&v0);
        do { d = func_0032C430(v0.f[2], v0.f[0]); } while (0);
        s = *(f32 *)(c + 0x18);
        cur = *(f32 *)(c + 0xC);
        a = wrap_0010E030(subd_0010E030(d, 1.57079601287841797f) - *(f32 *)(p + 0x164));
    } else {
        do { s = *(f32 *)(c + 0x18); cur = *(f32 *)(c + 0xC); } while (0);
        {
        Ang_0010E030 k;
        k.v = 1.57079601287841797f;
        k.v += *(f32 *)(c + 0xD0);
        a = wrap_0010E030(k.v);
        }
    }
    a = a * 180.0f / 3.14159202575683594f;
    if (a > base + -90.0f && a < *(f32 *)(c + 0x1C) + base) {
        a = *(f32 *)(c + 0x1C) + base;
    } else if (a <= base + -90.0f || *(f32 *)(c + 0x20) + base < a) {
        a = *(f32 *)(c + 0x20) + base;
    }
    if (a < -90.0f) a += 360.0f;
    if (s != 0.0f) {
        *(f32 *)(c + 0xC) = cur + (a - cur) / *(f32 *)(p + 0x434);
    } else {
        if (((a - *&cur) < 0.0f ? -(a - *&cur) : (a - *&cur)) > 90.0f) {
            *(f32 *)(c + 0xC) = cur + (a - cur) / 6.0f;
        } else {
            *(f32 *)(c + 0xC) = cur + (a - cur) * 0.5f;
        }
    }

    if (mode != 0) {
        el = *(f32 *)(c + 0xD4);
    } else {
        f32 q = sqrtf(v0.f[0] * v0.f[0] + v0.f[2] * v0.f[2]);
        el = func_0032C430(v0.f[1], q);
        s = *(f32 *)(c + 0x18);
    }
    if (s != 0.0f) *(f32 *)(c + 0x10) += (el - *(f32 *)(c + 0x10)) / *(f32 *)(p + 0x434);
    else *(f32 *)(c + 0x10) += (el - *(f32 *)(c + 0x10)) / 6.0f;
    yaw = *(f32 *)(c + 0xC) * 3.14159202575683594f / 180.0f;
    el = *(f32 *)(c + 0x10);
    yaw = wrap_0010E030(yaw);
    switch (*(s8 *)(*(u8 **)(p + 0x1E0) + 0x40)) {
    case 0:
    default:
        v0.f[0] = func_0032C1C8(yaw);
        v0.f[1] = func_0032C1C8(el);
        v0.f[2] = func_0032BE50(yaw);
        func_001246B8((f32 *)m, v0.f);
        break;
    case 1:
        v0.f[0] = func_0032C1C8(yaw);
        v0.f[1] = -func_0032C1C8(el);
        v0.f[2] = -func_0032BE50(yaw);
        func_001246B8((f32 *)m, v0.f);
        break;
    case 2:
        func_00320500(c + 0x70);
        func_003205A0((s32)(c + 0x70), (s32)(c + 0x70), wrap_0010E030(el));
        do { el = yaw - 1.57079601287841797f; } while (0);
        func_00320648((s32)m, (s32)m, wrap_0010E030(el));
        break;
    }
    func_00320210(m, m2, m);
    func_0010BA48(p, h, m, *(f32 *)(c + 0x8));
}

void *func_0010E968(s32 id) {
    u8 *p = D_003514DC;
    for (; p != D_003514DC + D_003514E0 * 0x860; p += 0x860) {
        if (*(s8 *)(p + 2) && *(s32 *)(p + 0x72C) == id) {
            return p;
        }
    }
    return 0;
}

extern f32 D_003544A4;
void func_0010D360(u8 *p);
void func_0010E030(u8 *p);
void func_0010AD68(u8 *p);
void func_0010B690(u8 *p);
void func_0010BD60(u8 *p);

typedef struct { u64 x : 41; u64 b : 1; } F_0010E9C0;

void func_0010E9C0(void) {
    s32 start = *(volatile s32 *)0x10000000;
    s32 i;
    u8 *p;
    for (i = 0; i < 2; i++) {
        for (p = D_003514DC; p != D_003514DC + D_003514E0 * 0x860; p += 0x860) {
            if (*(s8 *)(p + 2) == 0) continue;
            if (*(s32 *)(p + 0x1B4) != 0) {
                if (i == 0) continue;
            } else {
                if (i != 0) continue;
            }
            if ((s32)*(u64 *)(p + 0x1B0) & 1) {
                func_00297D78((s32)p);
                *(u64 *)(p + 0x1B0) &= ~1;
            }
            if (*(s8 *)(p + 0x19B) != 0 && *(s8 *)(p + 0x19C) == 0) continue;
            if (func_00100AA0() != 0) continue;
            func_0010D360(p);
            func_0010E030(p);
            if (*(u64 *)(p + 0x1A8) & 0x0300000000000000) {
                func_0010AD68(p);
                func_0010B690(p);
            }
            func_0010BBD0(p);
            if ((s32)(*(u64 *)(p + 0x1A8) >> 56) & 1) {
                func_0010BD60(p);
                *(u64 *)(p + 0x1A8) &= ~((u64)1 << 44);
            } else {
                *(u64 *)(p + 0x1A8) |= (u64)1 << 44;
            }
            if (*(s32 *)(p + 0x728) != 0 && func_00111BF8() != 0) {
                func_0016DCF0(*(s32 *)(p + 0x72C));
            }
            ((F_0010E9C0 *)(p + 0x1A8))->b = func_0011D300() == (s32)p;
        }
    }
    func_001B9268(0.0f, D_003544A4, 0.0f);
    D_003544A4 *= 0.9f;
    func_0010A758();
    D_00499690[2] = *(volatile s32 *)0x10000000 - start;
}

void func_0010EC20(s32 a0, s32 a1) {
    u8 *p;
    for (p = D_003514DC; p != D_003514DC + D_003514E0 * 0x860; p += 0x860) {
        if (*(s8 *)(p + 2) && *(u16 *)(*(u8 **)(p + 0x1DC) + 6) == 0) {
            func_0033FF08(D_00358EB0, (s32)D_004798E0, *(s32 *)(p + 4), a0, a1);
            if (*(u16 *)(*(u8 **)(p + 0x1DC) + 6) == 0) { s32 ra;
                GET_RA(ra);
                func_0012A130(1, D_00479768, D_00479730, 0x8B1, D_00358EB0, ra);
            }
        }
    }
}
