
void func_00211788(s32 a, s32 b, s32 c, s32 d, s32 e) {
    D_0051BE74 = func_002126C0(D_0051BE74, a, b, c - a, d - b, e);
}

void func_002117D8(s32 a, s32 b, s32 c, s32 d, s32 e) {
    D_0051BE74 = func_002126C0(D_0051BE74, a, b, c, d, e);
}

void func_00211828(void) {
    u8 *p;
    u8 *q;
    u8 *r;

    p = D_0051FE80;
    p[0] = 0;
    p[1] = p[2] = 0;
    p[3] = p[4] = p[5] = 0;
    *(s16 *)(p + 0x6) = 16;
    *(s16 *)(p + 0x8) = 5;
    *(s16 *)(p + 0xA) = 12;
    *(s16 *)(p + 0xC) = -2;
    *(s16 *)(p + 0xE) = -1;
    *(s16 *)(p + 0x10) = 2;
    *(s16 *)(p + 0x12) = 0;
    *(s16 *)(p + 0x14) = 1;
    *(s16 *)(p + 0x16) = -1;
    *(s16 *)(p + 0x18) = 12;
    *(s16 *)(p + 0x1A) = 8;
    *(s16 *)(p + 0x1C) = 4;
    *(s16 *)(p + 0x1E) = 0;
    *(s16 *)(p + 0x20) = 0;
    *(s16 *)(p + 0x22) = 0;
    *(s16 *)(p + 0x24) = 12;
    *(s16 *)(p + 0x26) = 10;
    *(s16 *)(p + 0x28) = 8;
    func_0020D008((s32)(p + 0x30), 0x3F00, 4, 0x13, 7, 7, 1, 0, 0x2ED0, 0, 0, 0, 1);
    func_0020D008((s32)(p + 0x40), 0x3F00, 4, 0x13, 7, 7, 1, 0, 0x2ED0, 0, 0, 0, 1);
    func_0020D008((s32)(p + 0x50), 0x3F00, 4, 0x13, 7, 7, 1, 0, 0x2ED0, 0, 0, 0, 1);

    q = D_0051FEE0;
    q[0] = 0;
    q[1] = q[2] = 0;
    q[3] = q[4] = q[5] = 0;
    *(s16 *)(q + 0x6) = 112;
    *(s16 *)(q + 0x8) = 96;
    *(s16 *)(q + 0xA) = 72;
    *(s16 *)(q + 0xC) = -2;
    *(s16 *)(q + 0xE) = -1;
    *(s16 *)(q + 0x10) = 2;
    *(s16 *)(q + 0x12) = 0;
    *(s16 *)(q + 0x14) = 1;
    *(s16 *)(q + 0x16) = -1;
    *(s16 *)(q + 0x18) = 24;
    *(s16 *)(q + 0x1A) = 16;
    *(s16 *)(q + 0x1C) = 8;
    *(s16 *)(q + 0x1E) = 64;
    *(s16 *)(q + 0x20) = 64;
    *(s16 *)(q + 0x22) = 64;
    *(s16 *)(q + 0x24) = 128;
    *(s16 *)(q + 0x26) = 128;
    *(s16 *)(q + 0x28) = 128;
    func_0020D008((s32)(q + 0x30), 0x3F00, 4, 0x13, 7, 7, 1, 0, 0x2ED0, 0, 0, 0, 1);
    func_0020D008((s32)(q + 0x40), 0x3F00, 4, 0x13, 7, 7, 1, 0, 0x2ED0, 0, 0, 0, 1);
    func_0020D008((s32)(q + 0x50), 0x3F00, 4, 0x13, 7, 7, 1, 0, 0x2ED0, 0, 0, 0, 1);

    r = D_0051FF40;
    r[0] = 0;
    r[1] = r[2] = 0;
    r[3] = r[4] = r[5] = 0;
    *(s16 *)(r + 0x6) = 192;
    *(s16 *)(r + 0x8) = 160;
    *(s16 *)(r + 0xA) = 184;
    *(s16 *)(r + 0xC) = -2;
    *(s16 *)(r + 0xE) = -1;
    *(s16 *)(r + 0x10) = 2;
    *(s16 *)(r + 0x12) = 0;
    *(s16 *)(r + 0x14) = 1;
    *(s16 *)(r + 0x16) = -1;
    *(s16 *)(r + 0x18) = 24;
    *(s16 *)(r + 0x1A) = 16;
    *(s16 *)(r + 0x1C) = 8;
    *(s16 *)(r + 0x1E) = 128;
    *(s16 *)(r + 0x20) = 128;
    *(s16 *)(r + 0x22) = 128;
    *(s16 *)(r + 0x24) = 224;
    *(s16 *)(r + 0x26) = 224;
    *(s16 *)(r + 0x28) = 224;
    func_0020D008((s32)(r + 0x30), 0x3F00, 4, 0x13, 7, 7, 1, 0, 0x2ED0, 0, 0, 0, 1);
    func_0020D008((s32)(r + 0x40), 0x3F00, 4, 0x13, 7, 7, 1, 0, 0x2ED0, 0, 0, 0, 1);
    func_0020D008((s32)(r + 0x50), 0x3F00, 4, 0x13, 7, 7, 1, 0, 0x2ED0, 0, 0, 0, 1);
}

s32 func_00211C10(s32 p, s32 x, s32 y, s32 z, s32 w, s32 h, s32 mode) {
    s32 r[4];
    s32 g[4];
    s32 b[4];
    s32 a;
    s32 nine;
    s32 n;
    u8 *t;
    s32 w2;
    s32 i;
    s32 q;
    
    switch (mode) {
    case 1:
        func_0021F9B8(0x13B6, &r[0], &g[0], &b[0], &a);
        nine = 0;
        func_0021F9B8(0x13B7, &r[1], &g[1], &b[1], &a);
        func_0021F9B8(0x13B8, &r[2], &g[2], &b[2], &a);
        n = 1;
        break;
    case 2:
        func_0021F9B8(0x13C1, &r[0], &g[0], &b[0], &a);
        nine = 0;
        func_0021F9B8(0x13C2, &r[1], &g[1], &b[1], &a);
        func_0021F9B8(0x13C3, &r[2], &g[2], &b[2], &a);
        n = 1;
        break;
    case 3:
        func_0021F9B8(0x1398, &r[0], &g[0], &b[0], &a);
        nine = 0;
        func_0021F9B8(0x1399, &r[1], &g[1], &b[1], &a);
        func_0021F9B8(0x139A, &r[2], &g[2], &b[2], &a);
        n = 2;
        break;
    case 5:
        func_0021F9B8(0x1398, &r[0], &g[0], &b[0], &a);
        nine = 1;
        func_0021F9B8(0x1399, &r[1], &g[1], &b[1], &a);
        func_0021F9B8(0x139A, &r[2], &g[2], &b[2], &a);
        n = 2;
        break;
    case 10:
        func_0021F9B8(0x139B, &r[0], &g[0], &b[0], &a);
        nine = 0;
        func_0021F9B8(0x139C, &r[1], &g[1], &b[1], &a);
        func_0021F9B8(0x139D, &r[2], &g[2], &b[2], &a);
        n = 3;
        break;
    case 11:
        func_0021F9B8(0x139E, &r[0], &g[0], &b[0], &a);
        nine = 0;
        func_0021F9B8(0x139F, &r[1], &g[1], &b[1], &a);
        func_0021F9B8(0x13A0, &r[2], &g[2], &b[2], &a);
        n = 3;
        break;
    case 12:
        func_0021F9B8(0x13A4, &r[0], &g[0], &b[0], &a);
        nine = 0;
        func_0021F9B8(0x13A5, &r[1], &g[1], &b[1], &a);
        func_0021F9B8(0x13A6, &r[2], &g[2], &b[2], &a);
        n = 3;
        break;
    case 13:
        func_0021F9B8(0x13A1, &r[0], &g[0], &b[0], &a);
        nine = 0;
        func_0021F9B8(0x13A2, &r[1], &g[1], &b[1], &a);
        func_0021F9B8(0x13A3, &r[2], &g[2], &b[2], &a);
        n = 3;
        break;
    case 14:
        func_0021F9B8(0x13A7, &r[0], &g[0], &b[0], &a);
        nine = 0;
        func_0021F9B8(0x13A8, &r[1], &g[1], &b[1], &a);
        func_0021F9B8(0x13A9, &r[2], &g[2], &b[2], &a);
        n = 3;
        break;
    case 20:
        func_0021F9B8(0x13C4, &r[0], &g[0], &b[0], &a);
        nine = 0;
        func_0021F9B8(0x13C5, &r[1], &g[1], &b[1], &a);
        func_0021F9B8(0x13C6, &r[2], &g[2], &b[2], &a);
        n = 3;
        break;
    case 15:
        func_0021F9B8(0x13CA, &r[0], &g[0], &b[0], &a);
        nine = 0;
        func_0021F9B8(0x13CB, &r[1], &g[1], &b[1], &a);
        func_0021F9B8(0x13CC, &r[2], &g[2], &b[2], &a);
        n = 3;
        break;
    case 16:
        func_0021F9B8(0x13CE, &r[0], &g[0], &b[0], &a);
        nine = 0;
        func_0021F9B8(0x13CF, &r[1], &g[1], &b[1], &a);
        func_0021F9B8(0x13D0, &r[2], &g[2], &b[2], &a);
        n = 3;
        break;
    case 17:
        func_0021F9B8(0x13CD, &r[0], &g[0], &b[0], &a);
        nine = 0;
        func_0021F9B8(0x13D1, &r[1], &g[1], &b[1], &a);
        func_0021F9B8(0x13D2, &r[2], &g[2], &b[2], &a);
        n = 3;
        break;
    case 0: case 4: case 6: case 7: case 8: case 9: case 18: case 19:
    default:
        func_0021F9B8(0x1391, &r[0], &g[0], &b[0], &a);
        nine = 0;
        func_0021F9B8(0x1392, &r[1], &g[1], &b[1], &a);
        func_0021F9B8(0x1393, &r[2], &g[2], &b[2], &a);
        n = 1;
        break;
    }
    t = func_00212858(n);
    if (nine == 0) {
        for (i = 0; i < 3; i++) {
            ((u64 *)p)[0] = 0x81AB400000008001;
            ((u64 *)p)[1] = 0x43431EEE;
            p += 0x10;
            ((u64 *)p)[0] = *(u64 *)(t + i * 0x10 + 0x30);
            ((u64 *)p)[1] = *(u64 *)(t + i * 0x10 + 0x38);
            p = func_0020D0F8(p + 0x10, 0, 0, 0, 0, 0, 0);
            p = func_0020CF20(p, 0, 1, 0, 1, 0x80);
            p = (s32)func_0020D1E0((s32 *)p, r[i], g[i], b[i], (s16)((u16 *)(t + 6))[i] >> 4);
            switch (i) {
            case 0:
                p = (s32)func_0020D188((s32 *)p, t[0], t[3] + y);
                p = (s32)func_0020D290((u32 *)p, x, y, z);
                p = (s32)func_0020D188((s32 *)p, t[0] + w, t[3] + h + y);
                p = (s32)func_0020D290((u32 *)p, x + w, y + h, z);
                break;
            case 1:
                p = (s32)func_0020D188((s32 *)p, t[1], t[4] + h + y);
                p = (s32)func_0020D290((u32 *)p, x, y, z);
                p = (s32)func_0020D188((s32 *)p, t[1] + w, t[4] + y);
                p = (s32)func_0020D290((u32 *)p, x + w, y + h, z);
                break;
            case 2:
                p = (s32)func_0020D188((s32 *)p, t[2] + w, t[5] + y);
                p = (s32)func_0020D290((u32 *)p, x, y, z);
                p = (s32)func_0020D188((s32 *)p, t[2], t[5] + h + y);
                p = (s32)func_0020D290((u32 *)p, x + w, y + h, z);
                break;
            }
        }
    } else {
        q = w / 3;
        {
            s32 v1;
            s32 yh;
            s32 x1;
            s32 x2;
            s32 u3;
            s32 x3;
            u8 *t3;
            u16 *t6;
            u8 *row;
            s32 u0, v0, u1, u2;
            x1 = x + q;
            t3 = t + 3;
            yh = y + h;
            t6 = (u16 *)(t + 6);
            w2 = w - q * 2;
            x2 = x1 + w2;
            x3 = x2 + q;
            for (i = 0, row = t; i < 3; i++) {
                u0 = t[i];
                v0 = t3[i] + y;
                ((u64 *)p)[0] = 0x3100400000000001;
                ((u64 *)p)[1] = 0xEEE;
                p += 0x10;
                ((u64 *)p)[0] = *(u64 *)(row + 0x30);
                v1 = v0 + h;
                ((u64 *)p)[1] = *(u64 *)(row + 0x38);
                u1 = u0 + q;
                u2 = u1 + w2;
                u3 = u2 + q;
                p = func_0020D0F8(p + 0x10, 0, 0, 0, 0, 0, 0);
                row += 0x10;
                p = func_0020CF20(p, 0, 1, 0, 1, 0x80);
                ((GifTag_00211C10 *)p)->d[0] = 0x31AE400000008008;
                ((GifTag_00211C10 *)p)->d[1] = 0x431;
                p = (s32)func_0020D1E0((s32 *)(p + 0x10), r[i], g[i], b[i], 0);
                p = (s32)func_0020D188((s32 *)p, u0, v0);
                p = (s32)func_0020D290((u32 *)p, x, y, z);
                p = (s32)func_0020D1E0((s32 *)p, r[i], g[i], b[i], 0);
                p = (s32)func_0020D188((s32 *)p, u0, v1);
                p = (s32)func_0020D290((u32 *)p, x, yh, z);
                p = (s32)func_0020D1E0((s32 *)p, r[i], g[i], b[i], (s16)*t6 >> 4);
                p = (s32)func_0020D188((s32 *)p, u1, v0);
                p = (s32)func_0020D290((u32 *)p, x1, y, z);
                p = (s32)func_0020D1E0((s32 *)p, r[i], g[i], b[i], (s16)*t6 >> 4);
                p = (s32)func_0020D188((s32 *)p, u1, v1);
                p = (s32)func_0020D290((u32 *)p, x1, yh, z);
                p = (s32)func_0020D1E0((s32 *)p, r[i], g[i], b[i], (s16)*t6 >> 4);
                p = (s32)func_0020D188((s32 *)p, u2, v0);
                p = (s32)func_0020D290((u32 *)p, x2, y, z);
                p = (s32)func_0020D1E0((s32 *)p, r[i], g[i], b[i], (s16)*t6++ >> 4);
                p = (s32)func_0020D188((s32 *)p, u2, v1);
                p = (s32)func_0020D290((u32 *)p, x2, yh, z);
                p = (s32)func_0020D1E0((s32 *)p, r[i], g[i], b[i], 0);
                p = (s32)func_0020D188((s32 *)p, u3, v0);
                p = (s32)func_0020D290((u32 *)p, x3, y, z);
                p = (s32)func_0020D1E0((s32 *)p, r[i], g[i], b[i], 0);
                p = (s32)func_0020D188((s32 *)p, u3, v1);
                p = (s32)func_0020D290((u32 *)p, x3, yh, z);
            }
        }
    }
    return p;
}

s32 func_002126C0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 r = func_00211C10(arg0, arg1, arg2, 1, arg3, arg4, arg5);
    return r;
}

void func_002126F0(s32 a, s32 b, s32 c, s32 d, s32 e) {
    D_0051BE74 = func_002126C0(D_0051BE74, a, b, c, d, e);
}

void func_00212740(void) {
    s32 i;
    s32 j;
    S_00212740 *p;
    for (i = 1;
    i < 4;
    i++) { p = (S_00212740 *)func_00212858(i);
    for (j = 0;
    j < 3;
    j++) { p->a[j] += p->da[j * 2];
    p->a[j] %= 128;
    p->b[j] += p->db[j * 2];
    p->b[j] %= 128;
    p->pos[j] += p->vel[j];
    if (p->pos[j] < p->mn[j]) { p->pos[j] = p->mn[j];
    p->vel[j] *= -1;
    } if (p->mx[j] * 16 < p->pos[j]) { p->pos[j] = p->mx[j] << 4;
    p->vel[j] *= -1;
    } } };
}

u8 *func_00212858(s32 a) {
    switch (a) { case 1: return D_0051FE80;
    case 2: return D_0051FEE0;
    case 3: return D_0051FF40;
    } return D_0051FE80;
}

void func_002128B8(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h) {
    D_0051BE74 = func_00212920(D_0051BE74, a, b, c, d, e, f, g, h);
}

s32 func_00212920(u64 *p, s32 x, s32 y, s32 w, s32 h, s32 r, s32 g, s32 b, s32 a) {
    s32 q;
    p[0] = 0x91AB400000008001;
    p[1] = 0x43431EEEE;
    q = func_0020CFB8((s32)(p + 2), 1, 7, 0, 0, 0, 0, 0, 0);
    q = func_0020D008(q, 0x3700, 4, 0x13, 8, 8, 1, 0, 0x2ED4, 0, 0, 0, 1);
    q = func_0020D088(q, 0, 0, 0, 0, 0, 0, 0);
    q = func_0020D0F8(q, 0, 0, 0, 0, 0, 0);
    q = (s32)func_0020D1E0((s32 *)q, r, g, b, a);
    q = (s32)func_0020D188((s32 *)q, 0, 0);
    q = (s32)func_0020D260((u32 *)q, x, y);
    q = (s32)func_0020D188((s32 *)q, w, h);
    q = (s32)func_0020D260((u32 *)q, x + w, y + h);
    return q;
}

typedef struct {
    s16 x;
    s16 y;
    s16 w;
    s16 h;
} Rect00212AC8;

typedef struct {
    Rect00212AC8 r[10];
} Table00212AC8;

extern const Table00212AC8 D_004839D8;

static inline void set00212AC8(u64 *g) {
    g[0] = 0x71AF400000008001;
    g[1] = 0x43431EE;
}

s32 func_00212AC8(s32 p, s32 x, s32 y, s32 idx) {
    Table00212AC8 t = D_004839D8;
    s32 q;

    set00212AC8((u64 *)p);
    q = func_0020D008(p + 0x10, 0x2F00, 4, 0x13, 8, 8, 1, 0, 0x3640, 0, 0, 0, 1);
    q = func_0020CF20(q, 0, 1, 0, 1, 0x80);
    q = (s32)func_0020D1E0((s32 *)q, 0x80, 0x80, 0x80, 0x80);
    q = (s32)func_0020D188((s32 *)q, t.r[idx].x, t.r[idx].y);
    q = (s32)func_0020D260((u32 *)q, x, y);
    q = (s32)func_0020D188((s32 *)q, t.r[idx].x + t.r[idx].w, t.r[idx].y + t.r[idx].h);
    q = (s32)func_0020D260((u32 *)q, x + t.r[idx].w, y + t.r[idx].h);
    return q;
}

void func_00212D10(s32 a, s32 b, s32 c) {
    D_0051BE74 = func_00212AC8(D_0051BE74, a, b, c);
}

void func_00212D50(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    if (e < d) func_002EF430(a, b, c, d, e, f, 1, func_00217570(), 0, 1);
}

s32 func_00213500(s32, s32, s32, s32, s32, s32, s32);

s32 func_00212DF0(s32 p, s32 x, s32 y, s32 w, s32 h, s32 a) {
    s32 p1;
    s32 p2;
    s32 p3;
    s32 p4;
    s32 p6;
    s32 p8;
    s32 p9;
    s32 p10;
    s32 p11;
    s32 p12;
    s32 p13;
    s32 p14;
    s32 p15;
    s32 p16;
    s32 p18;
    s32 p19;
    u64 *q;
    s32 x1;
    s32 y1;
    s32 al;

    ((u64 *)p)[0] = 0x51A7400000008001;
    ((u64 *)p)[1] = 0x441EE;
    p1 = func_0020CF20(p + 0x10, 0, 1, 0, 1, 0x80);
    x1 = x + w;
    p2 = func_0020CFB8(p1, 1, 0, 0, 2, 0, 0, 1, 1);
    y1 = y + h;
    p3 = (s32)func_0020D1E0((s32 *)p2, 0x80, 0x80, 0x80, 0);
    p4 = (s32)func_0020D290((u32 *)p3, x, y, 0x14);
    q = (u64 *)func_0020D290((u32 *)p4, x1, y1, 0x14);
    q[0] = 0x1100400000008001;
    q[1] = 0xE;
    p6 = func_0020CFB8((s32)(q + 2), 1, 4, 1, 0, 0, 0, 1, 1);
    q = (u64 *)func_00213500(p6, x, y, 1, w, h, 0x80);
    q[0] = 0xA126400000008001;
    q[1] = 0x41414141EE;
    p8 = func_0020CF20((s32)(q + 2), 0, 1, 0, 1, 0x80);
    p9 = func_0020CFB8(p8, 1, 7, 0, 0, 0, 0, 1, 3);
    al = a * 0x60 / 128;
    p10 = (s32)func_0020D1E0((s32 *)p9, 0x14, 0x1F, 0x33, al);
    p11 = (s32)func_0020D290((u32 *)p10, x, y, 2);
    p12 = (s32)func_0020D1E0((s32 *)p11, 0x46, 0x65, 0x3C, al);
    p13 = (s32)func_0020D290((u32 *)p12, x1, y, 2);
    p14 = (s32)func_0020D1E0((s32 *)p13, 0x26, 0x38, 0x37, al);
    p15 = (s32)func_0020D290((u32 *)p14, x, y1, 2);
    p16 = (s32)func_0020D1E0((s32 *)p15, 0x59, 0x80, 0x40, al);
    q = (u64 *)func_0020D290((u32 *)p16, x1, y1, 2);
    q[0] = 0x1100400000008001;
    q[1] = 0xE;
    p18 = func_0020CFB8((s32)(q + 2), 1, 7, 0, 0, 0, 0, 1, 1);
    p19 = func_00213500(p18, x, y, 3, w, h, a);
    return p19;
}

void func_00213128(s32 a, s32 b, s32 c, s32 d, s32 e) {
    D_0051BE74 = func_00212DF0(D_0051BE74, a, b, c, d, e);
}

s32 func_00213958(s32, s32, s32, s32, s32, s32, s32);

s32 func_00213178(s32 p, s32 x, s32 y, s32 w, s32 a, s32 b) {
    s32 alpha;
    u64 *t;
    s32 q;

    t = (u64 *)p;
    t[0] = 0x51A7400000008001;
    t[1] = 0x441EE;
    q = func_0020CF20((s32)(t + 2), 0, 1, 0, 1, 0x80);
    q = func_0020CFB8(q, 1, 0, 0, 2, 0, 0, 1, 1);
    q = (s32)func_0020D1E0((s32 *)q, 0x80, 0x80, 0x80, 0);
    q = (s32)func_0020D290((u32 *)q, x, y, 0x14);
    q = (s32)func_0020D290((u32 *)q, x + w, y + 0x10, 0x14);
    t = (u64 *)q;
    t[0] = 0x1100400000008001;
    t[1] = 0xE;
    q = func_0020CFB8((s32)(t + 2), 1, 4, 1, 0, 0, 0, 1, 1);
    q = func_00213958(q, x, y, 1, w, 0x80, b);
    t = (u64 *)q;
    t[0] = 0xA126400000008001;
    t[1] = 0x41414141EE;
    q = func_0020CF20((s32)(t + 2), 0, 1, 0, 1, 0x80);
    q = func_0020CFB8(q, 1, 7, 0, 0, 0, 0, 1, 3);
    alpha = a * 0x60 / 128;
    q = (s32)func_0020D1E0((s32 *)q, 0x14, 0x1F, 0x33, alpha);
    q = (s32)func_0020D290((u32 *)q, x, y, 2);
    q = (s32)func_0020D1E0((s32 *)q, 0x46, 0x65, 0x3C, alpha);
    q = (s32)func_0020D290((u32 *)q, x + w, y, 2);
    q = (s32)func_0020D1E0((s32 *)q, 0x26, 0x38, 0x37, alpha);
    q = (s32)func_0020D290((u32 *)q, x, y + 0x10, 2);
    q = (s32)func_0020D1E0((s32 *)q, 0x59, 0x80, 0x40, alpha);
    q = (s32)func_0020D290((u32 *)q, x + w, y + 0x10, 2);
    t = (u64 *)q;
    t[0] = 0x1100400000008001;
    t[1] = 0xE;
    q = func_0020CFB8((s32)(t + 2), 1, 7, 0, 0, 0, 0, 1, 1);
    q = func_00213958(q, x, y, 3, w, a, b);
    return q;
}

void func_002134B0(s32 a, s32 b, s32 c, s32 d, s32 e) {
    D_0051BE74 = func_00213178(D_0051BE74, a, b, c, d, e);
}

s32 func_00213500(s32 p, s32 x, s32 y, s32 z, s32 w, s32 h, s32 a) {
    s32 i;
    s32 u0;
    s32 u1;
    s32 x0;
    s32 x1;
    s32 y0;
    s32 y1;
    s16 v1;
    s32 uw;
    s32 v0;
    s32 vh;
    s32 t;

    ((u64 *)p)[0] = 0x2100400000000001;
    ((u64 *)p)[1] = 0xEE;
    p = func_0020D008(p + 0x10, 0x3580, 2, 0x13, 7, 7, 1, 0, 0x3670, 0, 0, 0, 1);
    p = func_0020CF20(p, 0, 1, 0, 1, 0x80);
    ((u64 *)p)[0] = 0x51AF40000000800B;
    ((u64 *)p)[1] = 0x43431;
    p += 0x10;
    v0 = 0x30;
    u0 = 0;
    uw = 8;
    x0 = x;
    vh = 0x10;
    y0 = y;
    for (i = 0; i < 5; i++) {
        switch (i) {
        case 0:
            u0 = 0;
            v0 = 0x30;
            x0 = x;
            uw = 8;
            y0 = y;
            vh = 0x10;
            break;
        case 1:
            x0 += uw;
            u0 += 8;
            uw = 0x7B;
            break;
        case 3:
            x0 += uw;
            u0 += 8;
            uw = w - 0x93;
            break;
        case 2:
        case 4:
            x0 += uw;
            u0 += 8;
            uw = 8;
            break;
        }
        p = (s32)func_0020D1E0((s32 *)p, 0x80, 0x80, 0x80, a);
        u1 = u0 + 8;
        x1 = x0 + uw;
        p = (s32)func_0020D188((s32 *)p, u0, 0x30);
        p = (s32)func_0020D290((u32 *)p, x0, y, z);
        p = (s32)func_0020D188((s32 *)p, u1, 0x40);
        p = (s32)func_0020D290((u32 *)p, x1, y + 0x10, z);
    }
    for (i = 0; i < 3; i++) {
        switch (i) {
        case 0:
            u0 = 0;
            x0 = x;
            v0 = 0x40;
            t = y + 0x10;
            y0 = t;
            u1 = 8;
            vh = h - 0x18;
            x1 = x0 + 8;
            break;
        case 1:
            u0 = u1;
            x0 = x1;
            u1 += 8;
            t = w - 0x10;
            uw = t;
            x1 += uw;
            break;
        case 2:
            u0 += 0x18;
            x0 = x1;
            u1 = u0 + 8;
            x1 += 8;
            break;
        }
        v1 = v0 + 8;
        p = (s32)func_0020D1E0((s32 *)p, 0x80, 0x80, 0x80, a);
        y1 = y0 + vh;
        p = (s32)func_0020D188((s32 *)p, u0, v0);
        p = (s32)func_0020D290((u32 *)p, x0, y0, z);
        p = (s32)func_0020D188((s32 *)p, u1, v1);
        p = (s32)func_0020D290((u32 *)p, x1, y1, z);
    }
    for (i = 0; i < 3; i++) {
        switch (i) {
        case 0:
            u0 = 0;
            u1 = 8;
            x0 = x;
            v1 = 0x50;
            v0 = 0x48;
            t = y + h;
            y0 = t - 8;
            y1 = t;
            x1 = x0 + 8;
            break;
        case 1:
            t = u1;
            u0 = t;
            t = x1;
            x0 = t;
            u1 += 8;
            uw = w - 0x10;
            x1 += uw;
            break;
        case 2:
            u0 += 0x18;
            x0 = x1;
            u1 = u0 + 8;
            x1 += 8;
            break;
        }
        p = (s32)func_0020D1E0((s32 *)p, 0x80, 0x80, 0x80, a);
        p = (s32)func_0020D188((s32 *)p, u0, (s16)v0);
        p = (s32)func_0020D290((u32 *)p, x0, y0, z);
        p = (s32)func_0020D188((s32 *)p, u1, v1);
        p = (s32)func_0020D290((u32 *)p, x1, y1, z);
    }
    return p;
}

typedef struct { s32 v[3]; } Tbl_00213958;
extern Tbl_00213958 D_00483A48;

s32 func_00213958(s32 p, s32 x, s32 y, s32 z, s32 w, s32 a, s32 n) {
    Tbl_00213958 tbl = D_00483A48;
    s32 i;
    s32 u0 = 0x28;
    s32 uw = 8;
    s32 x0 = x;
    s32 xw = 8;
    s32 h;

    ((u64 *)p)[0] = 0x2100400000000001;
    ((u64 *)p)[1] = 0xEE;
    p = func_0020D008(p + 0x10, 0x3580, 2, 0x13, 7, 7, 1, 0, 0x3670, 0, 0, 0, 1);
    p = func_0020CF20(p, 0, 1, 0, 1, 0x80);
    ((u64 *)p)[0] = 0x51AF400000008006;
    ((u64 *)p)[1] = 0x43431;
    p += 0x10;
    for (i = 0; i < 5; i++) {
        switch (i) {
        case 0:
            u0 = 0x28;
            uw = 8;
            x0 = x;
            xw = 8;
            break;
        case 1:
            u0 += uw;
            x0 += xw;
            uw = 8;
            xw = 0x76;
            break;
        case 2:
            u0 += uw;
            x0 += xw;
            uw = 0x10;
            xw = 0x10;
            break;
        case 3:
            u0 += uw;
            x0 += xw;
            uw = 8;
            xw = w - 0xA6;
            break;
        case 4:
            u0 += uw;
            x0 += xw;
            uw = 0x18;
            xw = 0x18;
            break;
        }
        p = (s32)func_0020D1E0((s32 *)p, 0x80, 0x80, 0x80, a);
        p = (s32)func_0020D188((s32 *)p, u0, 0x40);
        p = (s32)func_0020D290((u32 *)p, x0, y, z);
        p = (s32)func_0020D188((s32 *)p, u0 + uw, 0x50);
        p = (s32)func_0020D290((u32 *)p, x0 + xw, y + 0x10, z);
    }
    p = (s32)func_0020D1E0((s32 *)p, 0x80, 0x80, 0x80, a);
    h = 0xC;
    p = (s32)func_0020D188((s32 *)p, 0, n * h);
    p = (s32)func_0020D290((u32 *)p, x + 8, y, z);
    p = (s32)func_0020D188((s32 *)p, tbl.v[n], (n + 1) * h);
    p = (s32)func_0020D290((u32 *)p, x + 8 + tbl.v[n], y + 0xC, z);
    return p;
}

s32 func_00213C60(s32 arg0) {
    return arg0;
}

void func_00213C68(s32 a, s32 b, s32 c, s32 d) {
    u64 *p = (u64 *)D_0051BE74;
    p[0] = 0x81AF400000008001;
    p[1] = 0x43431EEE;
    D_0051BE74 = (s32)(p + 2);
    func_0020C938(a, 8, 0, 9, 7, 1, 0, 0x3670, 0, 0, 0, 1);
    func_0020C7F0(0, 1, 0, 1, 0x80);
    func_0020C8D0(1, 7, 0, 0, 0, 0, 0, 0);
    func_0020CC10(0x80, 0x80, 0x80, 0x80);
    func_0020CB58(0, 0);
    func_0020CC88(b, c);
    func_0020CB58(0x200, 0x80);
    func_0020CC88(b + d, c + d);
}

static inline s32 tag_00213D80(s32 q, u64 x, u64 y) {
    u64 *p = (u64 *)q;
    p[0] = x;
    p[1] = y;
    return (s32)(p + 2);
}
void func_00213D80(s32 a, s32 b, s32 c, s32 d) {
    D_0051BE74 = tag_00213D80(D_0051BE74, 0x2100000000008001, 0xEE);
    func_0020C710(a, b / 64, d, 0);
    func_0020C788((0x800 - (b >> 1)) << 4, (0x800 - (c >> 1)) << 4);
}

s32 func_00213E10(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    s32 len = func_00340740(a1);
    s32 i;
    s32 c;
    s32 hi;
    u64 *p;
    if (len < 11) {
        p = (u64 *)a0;
        ((U8_00207710 *)p)[0].d = 0x2100400000000001;
        ((U8_00207710 *)p)[1].d = 0xEE;
        a0 = func_0020D008((s32)(p + 2), 0x3580, 2, 0x13, 7, 7, 1, 0, 0x3670, 0, 0, 0, 1);
        a0 = func_0020CF20(a0, 0, 1, 0, 1, 0x80);
        p = (u64 *)a0;
        ((U8_00207710 *)p)[0].d = (len | 0x8000) | 0x51AF400000000000;
        ((U8_00207710 *)p)[1].d = 0x43431;
        a0 = (s32)(p + 2);
        for (i = 0; i < len; i++) {
            s32 x2;
            s32 v;
            s32 ch = ((s8 *)a1)[i];
            c = ch - 0x30;
            if (ch == ':') c = 10;
            hi = c / 8;
            c = (c - hi * 8) * 16;
            hi = hi * 16;
            x2 = a2 + 0x10;
            v = hi + 0x50;
            a0 = (s32)func_0020D1E0((s32 *)a0, a4, a5, a6, a7);
            a0 = (s32)func_0020D188((s32 *)a0, c, v);
            a0 = (s32)func_0020D260((u32 *)a0, a2, a3);
            a0 = (s32)func_0020D188((s32 *)a0, c + 0x10, hi + 0x60);
            a0 = (s32)func_0020D260((u32 *)a0, x2, a3 + 0x10);
            a2 = x2;
        }
    }
    return a0;
}

void func_00214010(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) {
    D_0051BE74 = func_00213E10(D_0051BE74, a, b, c, d, e, f, g);
}

s32 func_00214070(s32 a, s32 b) {
    u8 *p = (u8 *)func_002BCFF8(a, 4, b);
    s32 n = *(s16 *)(p + 6);
    s32 s = 0;
    s16 *q;
    if (n > 0) { q = (s16 *)(p + 0x10);
    do { s += q[1];
    n--;
    q += 4;
    } while (n);
    } return s / 512;
}

s32 func_002140D8(s32 arg0) {
    s32 r = func_00214070(D_0037C340, arg0);
    return r;
}

s32 func_00214100(s32 arg0) {
    s32 r = func_00214070(D_0037C344, arg0);
    return r;
}

void func_00214128(s32 a, u8 *p) {
    *(s32 *)(p + 0x14) = D_0051BE74;
    D_0051BE74 = ((s32 (*)(s32, u8 *))func_002DC4F0)(a, p);
}

typedef union { u64 d; u32 w[2]; } UT_00214160;
typedef struct { s16 off; s16 len; s16 pad[2]; } R_00214160;
typedef struct { u8 pad0[6]; s16 n; u8 pad8[8]; R_00214160 r[1]; } A_00214160;
typedef struct { UT_00214160 tex; s8 r; s8 g; s8 b; s8 a; u8 f; u8 d; u8 pad[2]; s16 x0; s16 y0; s16 x1; s16 y1; s16 u; s16 v; s16 w; s16 h; } E20_00214160;
typedef struct { UT_00214160 tex; s8 r; s8 g; s8 b; s8 a; u8 f; u8 d; u8 pad[2]; s16 x0; s16 y0; s16 x1; s16 y1; s16 x2; s16 y2; s16 x3; s16 y3; s16 u; s16 v; s16 w; s16 h; } E28_00214160;
typedef struct { u16 flags; s16 n; u8 pad[0xC]; E20_00214160 e[1]; } H_00214160;
typedef struct { E20_00214160 e[1]; } W_00214160;
s32 func_00214160(s32 p, s32 x, s32 y, s32 z, s32 a, s32 b, s32 time, s32 clut, s32 ofs, s32 wide, s32 cr, s32 cg, s32 cb, s32 ca) {
    u8 unused[16];
    H_00214160 *t;
    s32 x0;
    s32 y0;
    s32 x1;
    s32 y1;
    s32 x2;
    s32 y2;
    s32 x3;
    s32 y3;
    s32 last = 0;
    s32 j = 0;
    f32 sx;
    f32 sy;
    A_00214160 *an;
    R_00214160 *r;
    u16 n;
    u16 cnt;
    s32 total;
    E28_00214160 *e;
    s32 u0;
    s32 v0;
    s32 uw;
    s32 vh;
    s32 th;
    s32 tw;

    an = (A_00214160 *)func_002BCFF8(a, 4, b);
    sx = 1.0f;
    sy = 1.0f;
    total = 0;
    r = an->r;
    n = an->n;
    if ((s16)n > 0) {
        do {
            r = &an->r[j++];
            total += r->len;
        } while (j < (s16)n);
    }
    time = (time << 9) % total;
    cnt = an->n;
    for (j = 0; j < (s16)cnt; j++) {
        r = &an->r[j];
        if (time < r->len) break;
        time -= r->len;
    }
    t = (H_00214160 *)((u8 *)an + r->off);
    if (wide == 1) {
        sx = 1.0f;
        sy = 1.0833f;
    }
    if (t->flags & 8) {
        e = (E28_00214160 *)t->e;
        for (j = 0; j < t->n; j++) {
            ((u64 *)p)[1] = 0x434343431EEE;
            if (j == t->n - 1) last = 1;
            ((u64 *)p)[0] = ((u64)last << 15) | 0xC1AA400000000001;
            p += 0x10;
            ((UT_00214160 *)p)->w[0] = e->tex.w[0];
            ((UT_00214160 *)p)->w[1] = e->tex.w[1];
            ((u64 *)p)[1] = 7;
            ((UT_00214160 *)p)->w[0] = (((UT_00214160 *)p)->w[0] & 0xFFFFC000) | clut;
            ((UT_00214160 *)p)->w[1] = (((UT_00214160 *)p)->w[1] & 0xFFF8001F) | (ofs << 5);
            tw = 0x1000 / (1 << (s32)((((UT_00214160 *)p)->d >> 26) & 0xF));
            th = 0x1000 / (1 << (s32)((((UT_00214160 *)p)->d >> 30) & 0xF));
            p = func_0020D088(p + 0x10, 0, 0, 1, 1, 0, 0, 0);
            p = func_0020CF20(p, e->f & 3, (e->f >> 2) & 3, (e->f >> 4) & 3, e->f >> 6, e->d);
            p = (s32)func_0020D1E0((s32 *)p, cr == -1 ? e->r : cr, cg == -1 ? e->g : cg, cb == -1 ? e->b : cb, ca == -1 ? e->a : ca);
            u0 = e->u / tw;
            v0 = e->v / th;
            uw = e->w / tw;
            vh = e->h / th;
            x0 = e->x0 * sx * 0.0625f + x;
            y0 = e->y0 * sy * 0.0625f + y;
            x1 = e->x1 * sx * 0.0625f + x;
            y1 = e->y1 * sy * 0.0625f + y;
            x2 = e->x2 * sx * 0.0625f + x;
            y2 = e->y2 * sy * 0.0625f + y;
            x3 = e->x3 * sx * 0.0625f + x;
            y3 = e->y3 * sy * 0.0625f + y;
            e++;
            p = (s32)func_0020D1A8((s32 *)p, u0, 0, v0, 0);
            p = (s32)func_0020D290((u32 *)p, x0, y0, z);
            p = (s32)func_0020D1A8((s32 *)p, u0 + uw, 0, v0, 0);
            p = (s32)func_0020D290((u32 *)p, x1, y1, z);
            p = (s32)func_0020D1A8((s32 *)p, u0, 0, v0 + vh, 0);
            p = (s32)func_0020D290((u32 *)p, x2, y2, z);
            p = (s32)func_0020D1A8((s32 *)p, u0 + uw, 0, v0 + vh, 0);
            p = (s32)func_0020D290((u32 *)p, x3, y3, z);
        }
    } else {
        for (j = 0; j < t->n; j++) {
            ((u64 *)p)[1] = 0x43431EEE;
            if (j == t->n - 1) last = 1;
            ((u64 *)p)[0] = ((u64)last << 15) | 0x81AB400000000001;
            p += 0x10;
            {
                W_00214160 *h0 = (W_00214160 *)t->e;
                W_00214160 *h1 = (W_00214160 *)((u8 *)t->e + 4);

                ((UT_00214160 *)p)->w[0] = h0->e[j].tex.w[0];
                ((UT_00214160 *)p)->w[1] = h1->e[j].tex.w[0];
            }
            ((u64 *)p)[1] = 7;
            ((UT_00214160 *)p)->w[0] = (((UT_00214160 *)p)->w[0] & 0xFFFFC000) | clut;
            ((UT_00214160 *)p)->w[1] = (((UT_00214160 *)p)->w[1] & 0xFFF8001F) | (ofs << 5);
            tw = 0x1000 / (1 << (s32)((((UT_00214160 *)p)->d >> 26) & 0xF));
            th = 0x1000 / (1 << (s32)((((UT_00214160 *)p)->d >> 30) & 0xF));
            p = func_0020D088(p + 0x10, 0, 0, 0, 0, 0, 0, 0);
            p = func_0020CF20(p, t->e[j].f & 3, (t->e[j].f >> 2) & 3, (t->e[j].f >> 4) & 3, t->e[j].f >> 6, t->e[j].d);
            p = (s32)func_0020D1E0((s32 *)p, cr == -1 ? t->e[j].r : cr, cg == -1 ? t->e[j].g : cg, cb == -1 ? t->e[j].b : cb, ca == -1 ? t->e[j].a : ca);
            u0 = t->e[j].u / tw;
            v0 = t->e[j].v / th;
            uw = t->e[j].w / tw;
            vh = t->e[j].h / th;
            x0 = t->e[j].x0 * sx * 0.0625f + x;
            y0 = t->e[j].y0 * sy * 0.0625f + y;
            x3 = t->e[j].x1 * sx * 0.0625f + x;
            y3 = t->e[j].y1 * sy * 0.0625f + y;
            p = (s32)func_0020D1A8((s32 *)p, u0, 0, v0, 0);
            p = (s32)func_0020D290((u32 *)p, x0, y0, z);
            p = (s32)func_0020D1A8((s32 *)p, u0 + uw, 0, v0 + vh, 0);
            p = (s32)func_0020D290((u32 *)p, x3, y3, z);
        }
    }
    return p;
}

void func_00214A90(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 s0, s32 s1) {
    func_00214160(a0, a1, a2, a3, a4, a5, a6, a7, s0, s1, -1, -1, -1, -1);
}

s32 func_00214AD0(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    func_00214A90(a0, a1, a2, 1, a3, a4, a5, a6, a7, 1);
}

void func_00214B18(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) {
    D_0051BE74 = func_00214AD0(D_0051BE74, a, b, c, d, e, f, g);
}

s32 func_00214B78(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 r = func_00214AD0(arg0, arg1, arg2, D_0037C340, arg3, arg4, 0x3D40, 0x2EA8);
    return r;
}

s32 func_00214BB0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 r = func_00214AD0(arg0, arg1, arg2, D_0037C344, arg3, arg4, 0x3E00, 0x2EC8);
    return r;
}

s32 func_00214BE8(s32 a0, s32 a1, s32 a2, s32 a3) {
    if (func_00218E40() == 0) {
        s32 n = func_002367A8(a3);
        if (n == 0xFF) return a0;
        return func_00214AD0(a0, a1, a2, D_0037C340, n + 0x19, 0, 0x3E00, (n << 2) + 0x2EB0);
    } else {
        return func_00214AD0(a0, a1, a2, D_0037C340, a3 + 0x19, 0, 0x3E00, 0x2EC0);
    }
}

void func_00214CA8(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    func_00214A90(a0, a1, a2, 1, D_0037C340, a3 + 0x32, a4, 0x3F00, 0x2EDC, 0);
}

void func_00214CE8(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    func_00214A90(a0, a1, a2, 1, 0x1B34000, a3 + 0x32, a4, 0x2F00, 0x3640, 0);
}

s32 func_00214D28(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i) {
    return func_00214160(a,b,c,1,0x1B34000,d + 0x32,e,0x2F00,0x3640,0,f,g,h,i);
}

void func_00214D80(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_00214B18(arg0, arg1, D_0037C340, arg2, arg3, 0x3D40, 0x2EA8);
}

void func_00214DA0(s32 a, s32 b, s32 c, s32 d, s32 e) {
    D_0051BE74 = func_00214160(D_0051BE74, a, b, 1, D_0037C340, c, d, 0x3D40, 0x2EA8, 1, -1, -1, -1, e);
}

void func_00214E18(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_00214B18(arg0, arg1, D_0037C344, arg2, arg3, 0x3E00, 0x2EC8);
}

void func_00214E38(s32 a, s32 b, s32 c, s32 d) {
    D_0051BE74 = ((s32 (*)(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32))func_00214A90)(D_0051BE74, a, b, 1, D_0037C344, c, d, 0x3E00, 0x2EC8, 0);
}

void func_00214E98(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_00214B18(arg0, arg1, D_0037C344, arg2, arg3, 0x3580, 0x3670);
}

void func_00214EB8(s32 a, s32 b, s32 c, s32 d) {
    D_0051BE74 = ((s32 (*)(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32))func_00214A90)(D_0051BE74, a, b, 1, D_0037C344, c, d, 0x3580, 0x3670, 0);
}

void func_00214F18(s32 a, s32 b, s32 c, s32 d, s32 e) {
    D_0051BE74 = func_00214160(D_0051BE74, a, b, 1, D_0037C344, c, d, 0x3580, 0x3670, 0, -1, -1, -1, e);
}

void func_00214F90(s32 a, s32 b, s32 c, s32 d, s32 e) {
    D_0051BE74 = ((s32 (*)(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32))func_00214A90)(D_0051BE74, a, b, c, D_0037C344, d, e, 0x3E00, 0x2EC8, 0);
}

void func_00214FF8(s32 a, s32 b, s32 c) {
    D_0051BE74 = func_00214BE8(D_0051BE74, a, b, c);
}

void func_00215038(s32 a, s32 b, s32 c, s32 d) {
    D_0051BE74 = ((s32 (*)(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32))func_00214A90)(D_0051BE74, a, b, 1, D_0037C340, c + 0x32, d, 0x3F00, 0x2EDC, 0);
}

void func_00215098(s32 a, s32 b, s32 c, s32 d, s32 e) {
    D_0051BE74 = func_00214160(D_0051BE74, a, b, 1, D_0037C340, c + 0x32, d, 0x3F00, 0x2EDC, 0, -1, -1, -1, e);
}

void func_00215110(s32 a, s32 b, s32 c, s32 d) {
    D_0051BE74 = ((s32 (*)(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32))func_00214A90)(D_0051BE74, a, b, 1, 0x1B34000, c + 0x32, d, 0x2F00, 0x3640, 0);
}

void func_00215170(s32 a, s32 b, s32 c, s32 d) {
    D_0051BE74 = func_002151B8(D_0051BE74, a, b, c, d);
}

extern u8 D_00483A78[];
s32 func_0022A480(s32);
s32 func_0022A4F0(s32);

static inline void func_002151B8_nop(void) { }

s32 func_002151B8(s32 r, s32 id, s32 x, s32 y, s32 mode) {
    u8 buf[0x40];
    s32 w, h;

    switch (mode) {
    case 0:
    default:
        r = ((s32 (*)(s32, s32, s32, s32, s32, s32))func_00206B88)(r, x, y, 0xDC, 0x39, 0);
        r = func_002126C0(r, x, y, 0xDC, 0x39, 0);
        r = func_0020BEA0(r, x, y + 1, 0xDC, 0x16, 0);
        r = func_0020A150(r, func_001D0160(id), x + 0x46, y + 2);
        r = func_00214BE8(r, x, y + 0x39, id);
        r = ((s32 (*)(s32, s32, s32, s32, s32))func_00214CA8)(r, x + 0x92, y + 5, 1, 0);
        r = func_0020FA90(r, func_00234E50(id), x + 0xD4, y + 5, 0x80, 0x80, 0x80, 0x80);
        r = ((s32 (*)(s32, s32, s32, s32, s32))func_00214CA8)(r, x + 0x40, y + 0x19, 2, 0);
        r = func_0020FA90(r, ((s32 (*)(s32))func_00234DE0)(id), x + 0xD4, y + 0x19, 0x80, 0x80, 0x80, 0x80);
        r = ((s32 (*)(s32, s32, s32, s32, s32))func_00214CA8)(r, x + 0x40, y + 0x29, 3, 0);
        if (func_00234E50(id) < 0x63) {
            r = func_0020FA90(r, func_00234E00(id) - ((s32 (*)(s32))func_00234DE0)(id), x + 0xD4, y + 0x29, 0x80, 0x80, 0x80, 0x80);
        } else {
            r = func_0020FA90(r, func_00234E00(id), x + 0xD4, y + 0x29, 0x80, 0x80, 0x80, 0x80);
        }
        break;
    case 1: {
        s32 s;
        s32 v;

        r = ((s32 (*)(s32, s32, s32, s32, s32, s32))func_00206B88)(r, x, y, 0x114, 0x39, 0);
        r = func_002126C0(r, x, y, 0x114, 0x39, 0);
        r = func_0020BEA0(r, x, y + 1, 0x114, 0x16, 0);
        s = func_00219248(id);
        func_0021B3D8(s, (s32)&w, (s32)&h);
        {
            s32 t = (0xD4 - w) / 2 + 0x40;
            r = func_0020A150(r, s, x + t, y + 2);
        }
        r = func_00214BE8(r, x, y + 0x39, id);
        v = func_001D1018(((s32 (*)(s32))func_0022A480)(id), func_001D1638(id), func_001CDA58(id));
        if (v >= func_001D1638(id)) {
            v = func_001D1638(id);
        }
        func_0033FF08(buf, (s32)D_00483A78, v, func_001D1638(id));
        r = ((s32 (*)(s32, s32, s32, s32, s32))func_00214CA8)(r, x + 0x54, y + 0x19, 7, 0);
        r = func_00210200(r, (s32)buf, x + 0x82, y + 0x19, 0x80, 0x80, 0x80, 0x80);
        v = func_001D1068(((s32 (*)(s32))func_0022A4F0)(id), func_001D1698(id), func_001CDA78(id));
        if (v >= func_001D1698(id)) {
            v = func_001D1698(id);
        }
        func_0033FF08(buf, (s32)D_00483A78, v, func_001D1698(id));
        r = ((s32 (*)(s32, s32, s32, s32, s32))func_00214CA8)(r, x + 0x54, y + 0x29, 8, 0);
        r = func_00210200(r, (s32)buf, x + 0x82, y + 0x29, 0x80, 0x80, 0x80, 0x80);
        func_002151B8_nop();
        break;
    }
    }
    return r;
}

s32 func_00215618(s32 q, s32 x, s32 y, s32 unused) {
    s32 v0, v1, v2, v3;
    s32 y2;
    s32 r;

    ((u64 *)q)[0] = 0x51A7400000000001;
    ((u64 *)q)[1] = 0x441EE;
    r = func_0020CF20(q + 0x10, 0, 1, 0, 1, 0x80);
    y2 = y - 0x40;
    r = func_0020CFB8(r, 1, 0, 0, 2, 0, 0, 1, 1);
    r = (s32)func_0020D1E0((s32 *)r, 0x80, 0x80, 0x80, 0);
    r = (s32)func_0020D290((u32 *)r, x, y2, 0x14);
    r = (s32)func_0020D290((u32 *)r, x + 0xE8, y, 0x14);
    ((u64 *)r)[0] = 0x1100400000008001;
    ((u64 *)r)[1] = 0xE;
    r = func_0020CFB8(r + 0x10, 1, 7, 0, 0, 0, 0, 1, 1);
    r = ((s32 (*)(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32))func_00214A90)(r, x, y, 0, D_0037C344, 0x14, 0, 0x3E00, 0x2EC8, 0);
    func_0021F8B0(0x13AD, &v0);
    func_0021F8B0(0x13AE, &v1);
    func_0021F8B0(0x13AF, &v2);
    func_0021F8B0(0x13B0, &v3);
    r = func_00207280(r, 0, 0, 0x200, 0x1A0, v0, v1, v2, v3);
    ((u64 *)r)[0] = 0x1100400000008001;
    ((u64 *)r)[1] = 0xE;
    r = func_0020CFB8(r + 0x10, 1, 7, 0, 0, 0, 0, 1, 2);
    r = func_002126C0(r, x, y2, 0xE8, 0x40, 0x14);
    r = func_002126C0(r, x, y2, 0xE8, 0x40, 0x14);
    r = func_002126C0(r, x, y2, 0xE8, 0x40, 0x14);
    ((u64 *)r)[0] = 0x1100400000008001;
    ((u64 *)r)[1] = 0xE;
    return func_0020CFB8(r + 0x10, 1, 7, 0, 0, 0, 0, 0, 0);
}

void func_002158B8(s32 a, s32 b, s32 c) {
    D_0051BE74 = func_00215618(D_0051BE74, a, b, c);
}

void func_002158F8(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    D_0051BE74 = func_00215950(D_0051BE74, a, b, c, d, e, f);
}

typedef struct { s32 v[4]; } T16_00215950;
extern T16_00215950 D_00483A80;
extern T16_00215950 D_00483A90;

s32 func_00215950(s32 q, s32 x, s32 y, s32 c0, s32 c1, s32 c2, s32 c3) {
    T16_00215950 tex = D_00483A80;
    T16_00215950 clut = D_00483A90;
    s32 i;
    s32 r;
    s32 x0, y0, x1, y1;

    i = 0;
    x0 = x - 0x100;
    x1 = x;
    y0 = y - 0x100;
    y1 = y;
    ((u64 *)q)[0] = 0x71AF400000008004;
    ((u64 *)q)[1] = 0x43431EE;
    r = q + 0x10;
    for (; i < 4; i++) {
        s32 left = x - 0x100;
        s32 top = y - 0x100;

        r = func_0020D008(r, tex.v[i], 4, 0x13, 8, 8, 1, 0, clut.v[i], 0, 0, 0, 1);
        r = func_0020D088(r, 0, 0, 0, 0, 0, 0, 0);
        r = (s32)func_0020D1E0((s32 *)r, c0, c1, c2, c3);
        switch (i) {
        case 0:
            x0 = left;
            x1 = x;
            y0 = top;
            y1 = y;
            break;
        case 1:
            x0 = x;
            y0 = top;
            x1 = x0 + 0x100;
            y1 = y;
            break;
        case 2:
            y0 = y;
            x0 = left;
            x1 = x;
            y1 = y0 + 0x100;
            break;
        case 3:
            x0 = x;
            y0 = y;
            x1 = x0 + 0x100;
            y1 = y0 + 0x100;
            break;
        }
        r = (s32)func_0020D188((s32 *)r, 0, 0);
        r = (s32)func_0020D260((u32 *)r, x0, y0);
        r = (s32)func_0020D188((s32 *)r, 0x100, 0x100);
        r = (s32)func_0020D260((u32 *)r, x1, y1);
    }
    return r;
}

void func_00215BB8(s32 a, s32 b, s32 c, s32 d) {
    D_0051BE74 = func_00215C00(D_0051BE74, a, b, c, d);
}

s32 func_00215C00(u64 *p, s32 b, s32 c, s32 d, s32 e) {
    s32 *q;
    p[0] = 0x71AF400000008001;
    p[1] = 0x43431EE;
    q = (s32 *)func_0020D008((s32)(p + 2), 0x2100, 8, 1, 9, 7, 0, 1, 0, 0, 0, 0, 0);
    q = (s32 *)func_0020D088((s32)q, 0, 0, 0, 0, 0, 0, 0);
    q = func_0020D1E0(q, e, e, e, d);
    q = func_0020D188(q, 0, 0);
    q = (s32 *)func_0020D260((u32 *)q, b, c);
    q = func_0020D188(q, 0x200, 0x1A0);
    return (s32)func_0020D260((u32 *)q, b + 0x200, c + 0x1A0);
}

s32 func_00215D18(s32 a0, s32 a1, s32 a2, s32 x, s32 y) {
    u8 buf[0x40];
    s32 w, h;
    s32 r;
    s32 s;
    s32 lx = x + 0x40;
    s32 rx = x + 0x5E;
    s32 y1 = y + 0x19;
    s32 y2 = y + 0x29;
    r = ((s32 (*)(s32, s32, s32, s32, s32, s32))func_00206B88)(a0, x, y, 0x100, 0x39, 0);
    r = func_002126C0(r, x, y, 0x100, 0x39, 0);
    r = func_0020BEA0(r, x, y + 1, 0x100, 0x16, 0);
    s = func_00219248(a1);
    func_0021B3D8(s, (s32)&w, (s32)&h);
    { s32 t = (0xC0 - w) / 2 + 0x40;
    r = func_0020A150(r, s, x + t, y + 2);
    } r = func_00214BE8(r, x, y + 0x39, a1);
    func_0033FF08((s32)buf, D_00483AA0, ((s32 (*)(s32))func_00235AF0)(a1), ((s32 (*)(s32))func_00235B38)(a1));
    r = func_002115A0(r, 0, lx, y1, 0x80, 0x80, 0x80, 0x80);
    r = func_00210200(r, (s32)buf, rx, y1, 0x80, 0x80, 0x80, 0x80);
    func_0033FF08((s32)buf, D_00483AA8, ((s32 (*)(s32))func_00235B58)(a1), ((s32 (*)(s32))func_00235BA0)(a1));
    r = func_002115A0(r, 1, lx, y2, 0x80, 0x80, 0x80, 0x80);
    return func_00210200(r, (s32)buf, rx, y2, 0x80, 0x80, 0x80, 0x80);
}

s32 func_00215F40(u64 *p, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j, s32 k) {
    s32 q;
    p[0] = 0xA1AF400000008001;
    p[1] = 0xE43431EEEE;
    q = func_0020D008((s32)(p + 2), 0x1A00, 8, 1, 9, 9, 1, 0, 0, 0, 0, 0, 0);
    q = func_0020D0D0(q, 0x80, 0, 0x80);
    q = func_0020CF20(q, 0, 1, 0, 1, 0x80);
    q = func_0020CFB8(q, 1, 7, 0, 0, 0, 0, 0, 0);
    q = (s32)func_0020D1E0((s32 *)q, h, i, j, k);
    q = (s32)func_0020D188((s32 *)q, f, g);
    q = (s32)func_0020D260((u32 *)q, b, c);
    q = (s32)func_0020D188((s32 *)q, f + d, g + e);
    q = (s32)func_0020D260((u32 *)q, b + d, c + e);
    q = func_0020D0D0(q, 0x80, 1, 0x80);
    return q;
}

void func_002160F0(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j) {
    D_0051BE74 = func_00215F40(D_0051BE74, a, b, c, d, e, f, g, h, i, j);
}

void func_00216178(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j, s32 k, s32 l) {
    D_0051BE74 = func_00216220(D_0051BE74, a, b, c, d, e, f, g, h, i, j, k, l);
}

s32 func_00216220(u64 *p, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j, s32 k, s32 l, s32 m) {
    s32 *q;
    p[0] = 0x81AF400000008001;
    p[1] = 0x43431EEE;
    q = (s32 *)func_0020D008((s32)(p + 2), b, 4, 0x13, 8, 8, 1, 0, c, 0, 0, 0, 1);
    q = (s32 *)func_0020CF20((s32)q, 0, 1, 0, 1, 0x80);
    q = (s32 *)func_0020CFB8((s32)q, 1, 7, 0, 0, 0, 0, 0, 0);
    q = func_0020D1E0(q, j, k, l, m);
    q = func_0020D188(q, h, i);
    q = (s32 *)func_0020D260((u32 *)q, d, e);
    q = func_0020D188(q, h + f, i + g);
    return (s32)func_0020D260((u32 *)q, d + f, e + g);
}

extern u8 D_0046BAE0[];

void func_002163A0(f32 *rot, s32 a1, s32 a2, s32 x, s32 y, s32 w, s32 h, s32 a7, s32 a8) {
    f32 pos[4];
    f32 m0[4][4];
    f32 m1[4][4];
    f32 unused[4][4];
    f32 m2[4][4];
    f32 v[4][4];
    s32 out[4][4];
    s32 xs[4];
    s32 ys[4];
    s32 i;

    func_0033EBE0((s32)pos, 0, 0x10);
    w /= 2;
    h /= 2;
    pos[0] = x + w;
    pos[1] = y + h;
    pos[2] = -64.0f;
    func_00320500(m0);
    func_00320798((s32)m1, (s32)m0, rot);
    func_00320458((s32)m1, (s32)m1, (s32)pos);
    func_00320210(m2, D_0046BAE0, m1);
    v[0][0] = -w;
    v[0][1] = -h;
    v[0][2] = 0.0f;
    v[0][3] = 1.0f;
    v[1][0] = w;
    v[1][1] = -h;
    v[1][2] = 0.0f;
    v[1][3] = 1.0f;
    v[2][0] = -w;
    v[2][1] = h;
    v[2][2] = 0.0f;
    v[2][3] = 1.0f;
    v[3][0] = w;
    v[3][1] = h;
    v[3][2] = 0.0f;
    v[3][3] = 1.0f;
    for (i = 0; i < 4; i++) {
        s32 *p = out[i];
        func_00320CD8(p, m2, v[i], 1);
        xs[i] = (p[0] >> 4) - 0x700;
        ys[i] = (p[1] >> 4) - 0x730;
    }
    func_00216178(a1, a2, xs[0], ys[0], xs[3] - xs[0], ys[3] - ys[0], a7, a8, 0x80, 0x80, 0x80, 0x80);
}

static inline s32 tag_002165D0(s32 p, u64 lo, u64 hi) {
    ((u64 *)p)[0] = lo;
    ((u64 *)p)[1] = hi;
    return p + 0x10;
}

void func_002165D0(void) {
    D_0051BE74 = tag_002165D0(D_0051BE74, 0x3100000000008001, 0xEEE);
    func_0020C710(0xD0, 8, 1, 0);
    func_0020C758(0);
    func_0020C840(0, 0x1FF, 0, 0xCF);
    func_00206F70(0, 0, 0x200, 0xD0, 0, 0, 0, 0);
}

static inline s32 tag_00216660(s32 p, u64 lo, u64 hi) {
    ((u64 *)p)[0] = lo;
    ((u64 *)p)[1] = hi;
    return p + 0x10;
}

void func_00216660(s32 x, s32 y, s32 d) {
    D_0051BE74 = tag_00216660(D_0051BE74, 0x2100000000008001, 0xEE);
    func_0020C710(0xD0, 8, 1, 0);
    func_0020C788((0x700 - x) << 4, (0x730 - y) << 4);
    func_00206F70(x, y, D_0037C9C8[d / 2].x * 2, D_0037C9C8[d / 2].y * 2, 0, 0, 0, 0);
}

extern s32 D_0051BE74;
static inline s32 tag_00216738(s32 p, u64 lo, u64 hi) {
    ((u64 *)p)[0] = lo;
    ((u64 *)p)[1] = hi;
    return p + 0x10;
}

void func_00216738(void) {
    s32 flags;
    u8 *env = ((u8 *(*)(s32 *))func_00239FD8)(&flags);
    s32 x = ((flags & 1) ? *(u64 *)(env + 0x250) : *(u64 *)(env + 0xE0)) & 0x1FF;
    D_0051BE74 = tag_00216738(D_0051BE74, 0x2100000000008001, 0xEE);
    func_0020C710(x, 8, 1, 0);
    func_0020C788(0x7000, 0x7300);
}

static inline s32 tag_002167C0(s32 p, u64 lo, u64 hi) {
    ((u64 *)p)[0] = lo;
    ((u64 *)p)[1] = hi;
    return p + 0x10;
}

s32 func_002167C0(s32 d) {
    D_0051BE74 = tag_002167C0(D_0051BE74, 0x3100000000008001, 0xEEE);
    func_0020C710(0xD0, 8, 1, 0);
    func_0020C758(0);
    func_0020C840(0, 0x1FF, 0, 0xCF);
    func_00206F70(0, 0, D_0037C9C8[d / 2].x * 2, D_0037C9C8[d / 2].y * 2, 0, 0, 0, 0);
}

typedef union { u64 d; s32 w[2]; } U8_00216880;

s32 func_00216880(void) {
    s32 flags;
    u8 *env = ((u8 *(*)(s32 *))func_00239FD8)(&flags);
    s32 x = ((flags & 1) ? *(u64 *)(env + 0x250) : *(u64 *)(env + 0xE0)) & 0x1FF;
    u64 *p = (u64 *)D_0051BE74;
    ((U8_00216880 *)p)[0].d = 0x2100000000008001;
    ((U8_00216880 *)p)[1].d = 0xEE;
    D_0051BE74 = (s32)(p + 2);
    func_0020C710(x, 8, 1, 0);
    func_0020C840(0, 0x1FF, 0, 0x19F);
}

s32 func_00216910(s32 p0, s32 x1, s32 y1, s32 x2, s32 y2, s32 u, s32 v, s32 w, s32 h) {
    u64 *p = (u64 *)p0;
    s32 q;
    p[0] = 0x91AF400000008001;
    p[1] = 0x43431EEEE;
    q = (s32)func_0020CF08((s64 *)(p + 2));
    q = func_0020D008(q, 0x1A00, 8, 1, 9, 6, 1, 0, 0, 0, 0, 0, 0);
    q = func_0020CF20(q, 0, 1, 0, 1, 0x80);
    q = func_0020CFB8(q, 1, 7, 0, 0, 0, 0, 0, 0);
    q = (s32)func_0020D1E0((s32 *)q, 0x80, 0x80, 0x80, 0x80);
    q = (s32)func_0020D188((s32 *)q, u, v);
    q = (s32)func_0020D260((u32 *)q, x1, y1);
    q = (s32)func_0020D188((s32 *)q, u + w, v + h);
    q = (s32)func_0020D260((u32 *)q, x2, y2);
    return q;
}

void func_00216A90(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h) {
    D_0051BE74 = func_00216910(D_0051BE74, a, b, c, d, e, f, g, h);
}

void func_00216AF8(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    D_0051BE74 = func_00216B50(D_0051BE74, a, b, c, d, e, f);
}

s32 func_00216B50(u64 *p, s32 x, s32 y, s32 r, s32 g, s32 b, s32 a) {
    s32 q;
    p[0] = 0xA1AB400000008001;
    p[1] = 0x43431EEEEE;
    q = func_0020CFB8((s32)(p + 2), 1, 7, 0, 0, 0, 0, 0, 0);
    q = func_0020D008(q, 0x3700, 4, 0x13, 8, 8, 1, 0, 0x2EC4, 0, 0, 0, 1);
    q = func_0020D008(q, 0x3700, 4, 0x14, 8, 8, 1, 0, 0x2EC4, 0, 0, 0, 0);
    q = func_0020D088(q, 0, 0, 0, 0, 0, 0, 0);
    q = func_0020D0F8(q, 0, 0, 0, 0, 0, 0);
    q = (s32)func_0020D1E0((s32 *)q, r, g, b, a);
    q = (s32)func_0020D188((s32 *)q, 0, 0);
    q = (s32)func_0020D260((u32 *)q, x - 0x200, y - 0x1A0);
    q = (s32)func_0020D188((s32 *)q, 0x3FF, 0x33F);
    q = (s32)func_0020D260((u32 *)q, x + 0x200, y + 0x1A0);
    return q;
}

void func_00216D20(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    D_0051BE74 = func_00216D78(D_0051BE74, a, b, c, d, e, f);
}

s32 func_00216D78(u64 *p, s32 x, s32 y, s32 r, s32 g, s32 b, s32 a) {
    f32 y1;
    f32 y2;
    f32 x1;
    f32 x2;
    s32 q;
    p[0] = 0xA1AB400000008001;
    p[1] = 0x43431EEEEE;
    y1 = y;
    y2 = y1 + 277.3248f;
    y1 -= 277.3248f;
    x1 = x - 0x100;
    x2 = x + 0x100;
    q = func_0020CFB8((s32)(p + 2), 1, 7, 0, 0, 0, 0, 0, 0);
    q = func_0020D008(q, 0x3800, 6, 0x13, 9, 9, 1, 0, 0x2EC4, 0, 0, 0, 1);
    q = func_0020D008(q, 0x3800, 6, 0x14, 9, 9, 1, 0, 0x2EC4, 0, 0, 1, 0);
    q = func_0020D088(q, 0, 0, 0, 0, 0, 0, 0);
    q = func_0020D0F8(q, 0, 0, 0, 0, 0, 0);
    q = (s32)func_0020D1E0((s32 *)q, r, g, b, a);
    q = (s32)func_0020D188((s32 *)q, 0, 0);
    q = (s32)func_0020D260((u32 *)q, x1, y1);
    q = (s32)func_0020D188((s32 *)q, 0x180, 0x180);
    q = (s32)func_0020D260((u32 *)q, x2, y2);
    return q;
}
