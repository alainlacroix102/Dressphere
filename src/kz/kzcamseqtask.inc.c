
void func_0030AD40(u8 *o, u8 *b, u8 *c) {
    f32 v[4];
    f32 m[16];
    f32 *out = (f32 *)o;
    func_00320410((s32 *)v, (s32)b, (s32)c);
    func_003202A0((s32)v, (s32)v);
    v[3] = 1.0f;
    out[1] = func_0032CCA8(v[2], v[0]);
    func_00320500(m);
    func_003206F0((s32)m, (s32)m, out[1]);
    func_003201E0(v, m, v);
    out[0] = func_0032CCA8(v[1], v[0]);
    out[2] = 0;
    out[3] = 0;
}

/* func_0030ADE0: MATCH (try_c 1/1; linkcmp.py: 0 of 353 words differ) */

extern s32 D_0046CAD8;
extern u8 D_005AD560_b[] __asm__("D_005AD560");
f32 func_0030D358(f32);
void func_0030B5F0(s32, u8 *, u8 *);

typedef struct {
    u8 pad0[0x40];
    s32 x40;
    s16 x44;
    s16 x46;
    u8 pad48[8];
    s32 x50;
} S_0030ADE0;

static inline double fabs_0030ADE0(double x) {
    double z = 0.0;
    if (x < z) x = z - x;
    return x;
}

s32 func_0030ADE0(void) {
    f32 a[4];
    f32 b[4];
    f32 c[4];
    f32 d[4];
    f32 e[4];
    f32 m[16];
    S_0030ADE0 *p;
    s32 o;
    s32 *ep;
    f32 *dp;
    u8 *q;
    s32 i;
    f32 x;
    f32 y;
    f32 s;
    f32 t;
    if (D_0046CAD0 != 0 && func_0030B900() != 0) {
        o = func_00167420(4, 2, 0);
        if (func_001B5E58(o) != 0) {
            for (i = 0; i < 1; i++) {
                func_0030C8F8();
            }
            p = (S_0030ADE0 *)D_005AD560;
            p->x46++;
            if (p->x46 > p->x44) {
                p->x46 = 0;
                p->x44 = (f32)(func_0033F888() % 0x8000) * (1.0f / 32768.0f) * 1200.0f;
                if (p->x44 >= 600) {
                    D_0046CAD8++;
                    if (D_0046CAD8 >= 4) {
                        D_0046CAD8 = 0;
                    }
                    func_00308E20(0);
                }
            }
            func_001B9710(0, a);
            p = (S_0030ADE0 *)D_005AD560_b;
            func_001B9710(1, b);
            switch (p->x40) {
                case 1:
                i = 0;
                do { } while (0);
                lp1:
                func_003203F8((s32)a, (s32)a, (f32 *)D_005AD580);
                i++;
                func_003203F8((s32)b, (s32)b, (f32 *)(D_005AD580 + 0x10));
                if (i <= 0) goto lp1;
                break;
                case 2:
                i = 0;
                dp = d;
                do {
                    ep = (s32 *)e;
                } while (0);
                lp2: do {
                    p = (S_0030ADE0 *)D_005AD560;
                    func_00320410((s32 *)c, (s32)p, (s32)a);
                    func_00320440(c, c, 0.25f);
                    func_003203F8((s32)a, (s32)a, c);
                    a[3] = 1.0f;
                    func_0030AD40((u8 *)c, (u8 *)b, (u8 *)a);
                    func_0030AD40((u8 *)d, (u8 *)p + 0x10, (u8 *)p);
                    func_00320410(ep, (s32)d, (s32)c);
                    e[0] = func_0030D358(e[0]) * 0.125f;
                    e[1] = func_0030D358(e[1]) * 0.125f;
                    if (fabs_0030ADE0(e[0]) > 0.09817477f) {
                        x = e[0];
                        if (x > 0.0f) {
                            x = e[0] = 0.09817477f;
                        } else if (x < 0.0f) {
                            x = e[0] = -0.09817477f;
                        }
                    } else {
                        x = e[0];
                    }
                    if (fabs_0030ADE0(e[1]) > 0.09817477f) {
                        y = e[1];
                        if (y > 0.0f) {
                            y = e[1] = 0.09817477f;
                        } else if (x < 0.0f) {
                            y = e[1] = -0.09817477f;
                        }
                    } else {
                        y = e[1];
                    }
                    q = D_005AD570;
                    p = (S_0030ADE0 *)(q - 0x10);
                    c[0] = c[0] + x;
                    c[1] = c[1] + y;
                    c[0] = func_0030D358(c[0]);
                    c[1] = func_0030D358(c[1]);
                    d[0] = 1.0f;
                    d[3] = 1.0f;
                    d[1] = 0.0f;
                    d[2] = 0.0f;
                    func_00320500(m);
                    func_003205A0((s32)m, (s32)m, c[0]);
                    func_003206F0((s32)m, (s32)m, -c[1]);
                    func_003201E0(dp, m, dp);
                    s = func_0030D3B0((u8 *)b, (u8 *)a);
                    t = func_0030D3B0(q, (u8 *)p);
                    func_00320440(dp, dp, s + (t - s) * 0.125f);
                    func_003203F8((s32)b, (s32)a, d);
                    s = func_0030D3B0((u8 *)b, q);
                    t = func_0030D3B0((u8 *)a, (u8 *)p);
                    if (s > 0.1f || t > 0.1f) {
                        p->x50 = 1;
                    } else {
                        p->x50 = 0;
                        func_00320488(a, (u8 *)p);
                        func_00320488(b, q);
                        p->x40 = 4;
                    }
                    i++;
                } while (0);
                if (i <= 0) goto lp2;
                break;
                case 3:
                p->x40 = 2;
                func_00320488(a, p);
                func_00320488(b, (u8 *)p + 0x10);
                break;
            }
            func_001BEF10(c);
            func_0030B5F0((s32)c, (u8 *)b, (u8 *)a);
            func_001B6ED8(o, 0, a);
            func_001B6ED8(o, 1, b);
            return 0;
        }
    }
    return 0;
}

void func_0030B368(s32 a, f32 x) {
    u8 *p = D_005AD570;
    func_00320488(p);
    p -= 0x10;
    func_00320488(p, a);
    *(f32 *)(p + 0x4C) = x;
}

void func_0030B3C0(s32 arg0) {
    D_005AD5A0 = arg0;
}

void func_0030B3D0(s32 a) {
    func_00320488(D_005AD560, a);
}

void func_0030B3E0(s32 a) {
    func_00320488(D_005AD570, a);
}

void func_0030B3F0(s32 a) {
    func_00320488(D_005AD580, a);
}

void func_0030B400(s32 a) {
    func_00320488(D_005AD590, a);
}

f32 func_0030B410(void) {
    return D_005AD5AC;
}

s32 func_0030B420(u8 *a0, u8 *a1) {
    f32 k = 0.1f;
    f32 nk = -k;
    f32 z = 0.0f;
    f32 y = z;
    f32 x = z;
    f32 px;
    f32 py;
    f32 pz;
    f32 d;
    f32 t;
    f32 dx;
    f32 r;
    s32 i;
    for (i = 0; i < 2; i++) {
        px = x;
        py = y;
        pz = z;
        x = func_00203CF0(i) * k;
        y = func_00203D18(i) * nk;
        z = func_00203D40(i) * nk;
    }
    if (x == 0.0f) x = px;
    d = func_0030D410(a1, a0);
    if (x < d) return 0;
    if (px < d) {
        dx = x - px;
        if (dx < 0.01f) dx = 1.0f;
        t = (d - px) * ((z - pz) / dx) + pz;
    } else {
        t = pz;
    }
    r = func_00338E78(func_003385E8(func_0033A1C8(t), 0xC000000000000000));
    if (r < *(f32 *)(a1 + 4)) return 0;
    if (py < 0.0f && *(f32 *)(a1 + 4) < py) return 0;
    return 1;
}

s32 func_0030D560(f32 *, f32 *, f32 *, f32, f32 *, f32 *);

void func_0030B5F0(s32 a, u8 *b, u8 *c) {
    f32 va[4];
    f32 vb[4];
    f32 vc[4];
    f32 vd[4];
    f32 ve[4];
    f32 k = 0.1f;
    f32 nk = -k;
    f32 z = 0.0f;
    f32 y = z;
    f32 x = z;
    f32 px;
    f32 py;
    f32 h;
    f32 r;
    f32 len;
    f32 q;
    f32 h2;
    f32 dist;
    double d;
    s32 i;
    for (i = 0; i < 2; i++) {
        px = x;
        py = y;
        x = func_00203CF0(i) * k;
        y = func_00203D18(i) * nk;
        z = func_00203D40(i) * nk;
    }
    func_00320488(ve, a);
    h = ve[1];
    if (x == 0.0f) x = px;
    func_00320488(va, c);
    va[1] = ve[1];
    func_00320488(vb, b);
    vb[1] = ve[1];
    if (((s32 (*)(f32 *, f32, f32 *, f32 *, f32 *, f32 *))func_0030D560)(ve, x, va, vb, vc, vd) == 1) {
        len = func_0030D410(b, c);
        q = func_0030D410((u8 *)vc, c) / len;
        h2 = ((f32 *)b)[1] - ((f32 *)c)[1];
        ((f32 *)b)[0] = vc[0];
        ((f32 *)b)[1] = ((f32 *)c)[1] + h2 * q;
        ((f32 *)b)[2] = vc[2];
    }
    d = px - x;
    if (d < 0.0) d = 0.0 - d;
    dist = d;
    if (0.0f < dist) {
        f32 t = func_0030D410(b, (u8 *)ve) - px;
        r = t * ((z - h) / dist) + h;
        if (t < 0.0f) r = h;
    } else {
        r = z;
    }
    r = func_00338E78(func_003385E8(func_0033A1C8(r), 0xC000000000000000));
    if (r < ((f32 *)b)[1]) ((f32 *)b)[1] = r;
    if (py < 0.0f && ((f32 *)b)[1] < py) ((f32 *)b)[1] = py;
}

void func_0030B8B0(void) {
    D_0046E944 = 1;
}

void func_0030B8C0(void) {
    D_0046E944 = 0;
    func_0033ED50(D_0048A8A0, D_0046E948);
    D_0046E948 = 1;
}

s32 func_0030B900(void) {
    return D_0046E944;
}

s32 func_0030B910(void) {
    return D_0046E948;
}

void func_0030B920(void) {
    D_0046E948 = 0;
}

void func_0030B930(void) {
    D_0046E940 = 1;
}

extern u8 D_0048A8B8[];
extern u8 D_0048A8E8[];

void func_0030B940(void) {
    if (func_0030B900()) {
        s32 h = func_00167420(4, 2, 0);
        func_001B94E0(h, 0);
        func_001B94E0(h, 1);
        func_0033ED50(D_0048A8B8);
    } else {
        func_0033ED50(D_0048A8E8);
    }
    D_0046E940 = 0;
}

s32 func_0030B9B8(void) {
    return D_0046E940;
}

f32 func_0030B9C8(void) {
    return D_0046E950;
}

void func_0030B9D8(f32 arg0) {
    D_0046E950 = arg0;
}

f32 func_0030B9E8(s32 arg0) {
    if (arg0 == 0) return D_0046E954;
    return D_0046E958;
}

void func_0030BA08(s32 arg0, f32 arg1) {
    if (arg0 == 0) D_0046E954 = arg1;
    else D_0046E958 = arg1;
}

s32 func_0030BA28(s32 id, s8 *out) {
    s32 n = 0;
    s32 mask = func_001E3490();
    s32 i;
    for (i = 0; i < 31; i++) {
        if ((mask >> i) & 1) out[n++] = i;
    }
    for (i = n; i < 31; i++) out[i] = -1;
    return n;
}

s32 func_0030BAC0(s32 arg0, s8 *arg1, s32 arg2) {
    s32 i;
    for (i = 0;
    i < arg2;
    i++, arg1++) { if (*arg1 == arg0) return 1;
    } return 0;
}

f32 func_0030BAF0(s8 *s, s32 n) {
    f32 r = 5.0f;
    if (n > 0) { if (n == 1) r = ((f32 (*)(s32))func_001C7858)(s[0]);
    else { s32 i;
    r = 0.0f;
    for (i = 0; i < n; i++) r += ((f32 (*)(s32))func_001C7858)(s[i]);
    r /= (f32)n;
    } } return r;
}

void func_0030BBB0(f32 *out, s8 *ids, s32 n, f32 h) {
    u128 v[1]; f32 inv = 1.0f; s32 i;
    if (n != 0) inv = inv / n;
    out[0] = 0;
    out[3] = 1.0f;
    out[1] = 0;
    out[2] = 0;
    for (i = 0; i < n; i++) {
    func_001C8998(ids[i], (s32 *)v);
    ((f32 *)v)[1] += -((f32 (*)(s32))func_001C78A0)(ids[i]) * h;
    func_00320D70((f32 *)v, (f32 *)v, inv);
    func_003203F8((s32)out, (s32)out, (f32 *)v);
    }
    out[3] = 1.0f;
}

f32 func_0030BCA0(void) {
    return D_005AD5E0;
}

s32 func_0030BA28(s32, s8 *);

f32 func_0030BCB0(s32 mode) {
    f32 v0[4];
    f32 v1[4];
    f32 v2[4];
    f32 v3[4];
    f32 v4[4];
    s8 ids[0x20];
    s32 id;
    s32 n;
    f32 ang;

    id = func_001E3480();
    if (id < 0) return 0.0f;
    func_001C8998(id, (s32 *)v0);
    v0[1] += -((f32 (*)(s32))func_001C78A0)(id) * func_0030B9C8();
    n = func_0030BA28(id, ids);
    if (n == 0) return 0.0f;
    func_0030BBB0(v1, ids, n, func_0030B9C8());
    func_00320410((s32 *)v2, (s32)D_005AD5F0, (s32)D_005AD600);
    v2[1] = 0;
    if (mode == 0) {
        func_00320410((s32 *)v3, (s32)v0, (s32)v1);
    } else {
        func_00320410((s32 *)v3, (s32)v1, (s32)v0);
    }
    v3[1] = 0;
    func_003202A0((s32)v2, (s32)v2);
    func_003202A0((s32)v3, (s32)v3);
    ang = func_0032CBA8(func_00320278(v2, v3)) * 57.2957763671875f;
    func_00320258((s32)v4, v3, v2);
    if (0.0f < v4[1]) ang = -ang;
    return ang;
}

f32 func_0030BE30(void) {
    f32 r = func_0030D3B0(D_005AD5F0, D_005AD600);
    return r;
}

f32 func_0030BE58(void) {
    f32 r = func_0030D410(D_005AD5F0, D_005AD600);
    return r;
}

s32 func_0030BE80(u8 *p) {
    func_0030AD40(p, D_005AD5F0, D_005AD600);
    *(f32 *)(p + 8) = func_0030D3B0(D_005AD5F0, D_005AD600);
    return 1;
}

s32 func_0030BEE0(f32 *a) {
    u8 buf[0x10];
    s32 r = func_0030BF68((f32 *)buf);
    if (r) { func_0030AD40((u8 *)a, buf, D_005AD600);
    a[2] = func_0030D3B0(buf, D_005AD600);
    } else { a[0] = 0;
    a[1] = 0;
    a[2] = 0;
    a[3] = 1.0f;
    } return r;
}

extern u8 D_0048A918[];
extern u8 D_0048A930[];
extern u8 D_0048A950[];
extern u8 D_0048A968[];
extern u8 D_0048A980[];
extern u8 D_0048A9B0[];
extern u8 D_0048A9D8[];
extern u8 D_0048A9E8[];
typedef struct { f32 pos[4]; f32 at[4]; f32 up[4]; } Ent0030;
extern f32 D_0046CB40[][16][12];
s32 func_0030BA28(s32, s8 *);
s32 func_00308BA8(s8 *, s32);
u32 func_003092B8(s32, u8 *, s32, s32, s8 *, s32, s32);
s8 *func_001E2F80(s32, s32 *);
s32 func_00308B48(s32);
s32 func_0030D560(f32 *, f32 *, f32 *, f32, f32 *, f32 *);

s32 func_0030BF68(f32 *out) {
    s8 buf[0x20];
    f32 v1[4];
    f32 v2[4];
    f32 v3[4];
    f32 v4[4];
    f32 v5[4];
    s32 flags[4];
    s32 cnt;
    s32 id;
    s32 n;
    s32 result;
    u32 bits;
    s8 *list;
    s32 i;
    s32 k;
    s32 count;
    s8 c;
    s32 j;

    result = 0;
    id = func_001E3480();
    if (id < 0) return 0;
    n = func_0030BA28(id, buf);
    if (n == 0) return 0;
    i = 1;
    func_0033ED50(D_0048A918, func_0030B9C8());
    func_0033ED50(D_0048A930, func_0030B9E8(0), func_0030B9E8(1));
    count = n + 1;
    c = count;
    {
    s8 ids[count];
    ids[0] = id;
    for (; i < count; i++) ids[i] = buf[i - 1];
    if (func_00308BA8(ids, c) == 0) return 0;
    bits = func_003092B8(0, D_005AD600, 0, 0x10, ids, c, 5);
    list = func_001E2F80(0x25, &cnt);
    for (k = 0; k < 4; k++) {
        f32 *p = D_0046CB40[(bits >> (k * 8 + 4)) & 0xF][(bits >> (k * 8)) & 0xF];
        func_0033ED50(D_0048A950, p[0], p[1], p[2], p[3]);
        func_0033ED50(D_0048A968, p[4], p[5], p[6], p[7]);
        flags[k] = 1;
        for (i = 0; i < cnt; i++) {
            if (func_00308B48(list[i]) && list[i] != id && func_0030BAC0(list[i], buf, n) == 0) {
                f32 h = ((f32 (*)(s32))func_001C7858)(list[i]);
                f32 d;
                s32 r;
                ((void (*)(s32, f32 *))func_001C8998)(list[i], v1);
                v1[1] = 0;
                func_00320488(v2, p + 4);
                v2[1] = 0;
                func_00320488(v3, p);
                v3[1] = 0;
                d = func_0030D410((u8 *)(p + 4), (u8 *)v1);
                if (d < h + 5.0f) flags[k] = 0;
                r = func_0030D560(v1, v2, v3, h, v4, v5);
                if (r) flags[k] = 0;
                func_0033ED50(D_0048A980, list[i], d, h, r);
            }
        }
    }
    k = 0;
    for (j = 0; j < 10; j++) {
        k = func_0033F888() % 4;
        if (k != D_0046E95C && flags[k]) break;
    }
    if (k < 4) {
        s32 oa = ((bits >> (k * 8)) & 0xF) * 0x30;
        s32 ob = ((bits >> (k * 8 + 4)) & 0xF) * 0x300;
        result = 1;
        D_005AD5E0 = ((Ent0030 *)((u8 *)D_0046CB40 + ob + oa))->up[3];
        func_00320488(out, ((Ent0030 *)((u8 *)D_0046CB40 + ob + oa))->at);
        func_0033ED50(D_0048A9B0, D_0046E95C, k, out[0], out[1], out[2]);
        func_0033ED50(D_0048A9D8, D_005AD5E0);
        D_0046E95C = k;
    } else {
        s32 oa = (bits & 0xF) * 0x30;
        s32 ob = ((bits >> 4) & 0xF) * 0x300;
        D_005AD5E0 = ((Ent0030 *)((u8 *)D_0046CB40 + ob + oa))->up[3];
        func_00320488(out, ((Ent0030 *)((u8 *)D_0046CB40 + ob + oa))->at);
        func_0033ED50(D_0048A9D8, D_005AD5E0);
        func_0033ED50(D_0048A9E8);
    }
    return result;
    }
}

void func_0030C528(f32 * a) {
    func_00320488(D_005AD5F0, a);
}

s32 func_0030BA28(s32, s8 *);

s32 func_0030C538(f32 *out, f32 t) {
    s8 ids[0x20];
    f32 v0[4];
    f32 v1[4];
    s32 id;
    s32 n;

    if (t < 0.0f) t = 0.0f;
    else if (1.0f < t) t = 1.0f;
    D_005AD610 = t;
    id = func_001E3480();
    if (id < 0) return 0;
    func_001C8998(id, (s32 *)v0);
    v0[1] += -((f32 (*)(s32))func_001C78A0)(id) * func_0030B9C8();
    n = func_0030BA28(id, ids);
    func_0030BBB0(v1, ids, n, func_0030B9C8());
    ((void (*)(f32 *, f32 *, f32 *, f32))func_003203D0)(out, v1, v0, t);
    return 1;
}

void func_0030C640(f32 * a) {
    func_00320488(D_005AD600, a);
}

void func_0030C650(s32 a) {
    if (a >= 5) { func_0033ED50(D_0048A9F8, a, D_0048AA28, 0x28B);
    return;
    } func_0033ED50(D_0048AA38, a);
    D_0046E94C = a;
}

s32 func_0030C6B8(void) {
    return D_0046E94C;
}

void func_0030C6C8(void) {
    f32 m[4];
    s32 i;
    func_0033EBE0((s32)m, 0, 0x10);
    m[3] = 1.0f;
    for (i = 0; i < 16; i++) { u8 *e = D_0046E960 + i * 0x70;
    *(s16 *)e = 0;
    *(s16 *)(e + 2) = 0;
    *(s16 *)(e + 4) = 0;
    func_00320488(e + 0x30, m);
    func_00320488(e + 0x40, m);
    func_00320488(e + 0x50, m);
    func_00320488(e + 0x60, m);
    } func_00320488(D_005AD5F0, m);
    func_00320488(D_005AD600, m);
    D_005AD610 = 0.5f;
    D_005AD5E0 = 832.0f;
    func_0030B9D8(0.0f);
    func_0030BA08(0, 0.0f);
    func_0030BA08(1, 1.0f);
    func_0030C650(3);
    func_0030B920();
    func_0030B940();
    D_0046E95C = 0;
}

s32 func_0030C808(void) {
    s32 i;
    u8 *p = D_0046E960;
    for (i = 0;
    i < 16;
    i++) { if (*(s16 *)p == 0) return i;
    p += 0x70;
    } return -1;
}

typedef struct { s16 x0; s16 state; s16 timer; s16 pad6; s32 x8; s32 xC; u8 pad10[0x60]; } E_0030C840;
extern u8 D_0048AA48[];

void func_0030C840(s16 *a) {
    s32 n = a[0];
    s32 i;
    E_0030C840 *e;
    if (func_0030B900() == 0) return;
    i = func_0030C808();
    if (i < 0) {
        func_0033ED50(D_0048AA48, n);
        return;
    }
    e = (E_0030C840 *)(D_0046E960 + i * 0x70);
    if (n == 1) {
        e->x0 = a[0];
        e->timer = a[1] ? a[1] : 1;
        if (a[2]) n = a[2];
        e->x8 = n;
        e->xC = a[3];
    }
    e->state = 0;
}

s32 func_0030C8F8(void) {
    s32 i;
    s32 r = 1;
    struct E_0030C8F8 *p = (struct E_0030C8F8 *)D_0046E960;
    for (i = 0;
    i < 16;
    i++) { switch (p[i].f) { case 0: r = 0;
    break;
    case 1: r = func_0030C980((u8 *)&p[i]);
    break;
    } if (r) p[i].f = 0;
    } return 1;
}

s32 func_0030C978(void) {
    return 1;
}

typedef struct { s16 x0; s16 state; s16 timer; s16 pad6; s32 x8; s32 xC; s32 id; s32 n; s32 pad18[2]; f32 angle; f32 step; f32 h; f32 pad2C; f32 a30[4]; f32 a40[4]; f32 a50[4]; } E_0030C980;
extern s8 D_005AD5C0[];
s32 func_0030BA28(s32, s8 *);
f32 func_003097C0(f32 *, s8 *, s32, s32);

s32 func_0030C980(u8 *a0) {
    E_0030C980 *p = (E_0030C980 *)a0;
    f32 v0[4];
    f32 v1[4];
    f32 va[4];
    f32 vb[4];
    f32 vc[4];
    f32 vd[4];
    f32 ve[4];
    f32 dt;
    f32 k;

    dt = func_0030B9C8();
    switch (p->state) {
    case 0:
        p->id = func_001E3480();
        if (p->id < 0) return 1;
        func_0030B930();
        p->state = 1;
        p->h = D_005AD610;
        func_001C8998(p->id, (s32 *)v0);
        v0[1] += -((f32 (*)(s32))func_001C78A0)(p->id) * dt;
        p->n = func_0030BA28(p->id, D_005AD5C0);
        func_00320410((s32 *)p->a50, (s32)D_005AD5F0, (s32)D_005AD600);
        func_003202A0((s32)p->a50, (s32)p->a50);
        func_001B9710(0, p->a30);
        func_001B9710(1, p->a40);
        p->angle = 0;
        p->step = 1.57079637f / p->timer;
        va[0] = 0;
        va[1] = 0;
        va[2] = 0;
        va[3] = 1.0f;
        func_0030B3F0((s32)va);
        func_0030B400((s32)va);
    case 1:
    case 2:
    case 3:
        func_001C8998(p->id, (s32 *)v0);
        v0[1] += -((f32 (*)(s32))func_001C78A0)(p->id) * dt;
        func_0030BBB0(v1, D_005AD5C0, p->n, dt);
        func_003203D0(va, v1, p->h, v0);
        func_003203F8((s32)vb, (s32)va, p->a50);
        if (p->n != 0) {
            s32 count = p->n + 1;
            s8 ids[count];
            s8 c = p->n + 1;
            s32 i;
            ids[0] = p->id;
            for (i = 1; i < p->n + 1; i++) ids[i] = D_005AD5C0[i - 1];
            func_00320488(vc, va);
            func_00320488(vd, vb);
            func_003097C0(vc, ids, c, 5);
            k = func_0032C1C8(p->angle);
            func_00320410((s32 *)va, (s32)vc, (s32)p->a30);
            func_00320440(va, va, k);
            func_003203F8((s32)va, (s32)va, p->a30);
            func_00320410((s32 *)vb, (s32)vd, (s32)p->a40);
            func_00320440(vb, vb, k);
            func_003203F8((s32)vb, (s32)vb, p->a40);
            func_0030B3D0((s32)va);
            func_0030B3E0((s32)vb);
            func_0030B3C0(3);
        }
        if (p->state == 1) p->angle += p->step;
        break;
    }
    if (--p->timer <= 0) {
        switch (p->state) {
        case 1: {
            s32 s = 3;
            p->timer = p->x8;
            if (0.0f <= (f32)p->x8) s = 2;
            p->state = s;
            return 0;
        }
        case 3:
            p->timer = p->x8;
            if (func_0030B9B8()) return 0;
            break;
        case 2:
            func_0030B940();
            break;
        }
        func_0030B3C0(p->xC);
        func_00308E20(0);
        return 1;
    }
    return 0;
}

f32 func_0030D358(f32);

void func_0030CDD8(f32 *out, u8 *a1, u8 *a2, u8 *a3, f32 ang, f32 len0, f32 len1) {
    f32 dir[4];
    f32 m0[16];
    f32 m1[16];
    f32 cam[4];
    f32 d0;
    f32 d1;
    f32 d2;
    f32 t;
    s32 i;

    d0 = func_0030D410(a2, a3);
    d1 = func_0030D410(a2, a1);
    d2 = func_0030D410(a3, a1);
    func_001B9710(1, cam);
    if (d0 < 1.0f) {
        func_00320410((s32 *)dir, (s32)cam, (s32)a2);
        for (i = 0; i < 4; i++) {
            t = func_0030D358((f32)i * 3.14159274101257324f * 0.5f);
            func_00320500(m0);
            func_003206F0((s32)m0, (s32)m0, t);
            func_003201E0(out + i * 4, m0, dir);
            func_003203F8((s32)(out + i * 4), (s32)(out + i * 4), (f32 *)a2);
        }
    } else {
        func_00320500(m0);
        func_00320500(m1);
        func_003206F0((s32)m0, (s32)m0, ang);
        func_003206F0((s32)m1, (s32)m1, -ang);
        if (d1 < 1.0f) {
            func_00320410((s32 *)dir, (s32)a2, (s32)a3);
        } else {
            func_00320410((s32 *)dir, (s32)a2, (s32)a1);
        }
        func_003202A0((s32)dir, (s32)dir);
        func_003201E0(out, m0, dir);
        func_003201E0(out + 4, m1, dir);
        func_00320440(out, out, len0);
        func_00320440(out + 4, out + 4, len0);
        func_003203F8((s32)out, (s32)out, (f32 *)a2);
        func_003203F8((s32)(out + 4), (s32)(out + 4), (f32 *)a2);
        if (d2 < 1.0f) {
            func_00320410((s32 *)dir, (s32)a3, (s32)a2);
        } else {
            func_00320410((s32 *)dir, (s32)a3, (s32)a1);
        }
        func_003202A0((s32)dir, (s32)dir);
        func_003201E0(out + 8, m0, dir);
        func_003201E0(out + 12, m1, dir);
        func_00320440(out + 8, out + 8, len1);
        func_00320440(out + 12, out + 12, len1);
        func_003203F8((s32)(out + 8), (s32)(out + 8), (f32 *)a3);
        func_003203F8((s32)(out + 12), (s32)(out + 12), (f32 *)a3);
    }
}

s32 func_00308B48(s32);
f32 func_0030D470(f32 *, f32 *, f32 *, f32 *);

f32 func_0030D0F0(u8 *pos, s32 a1, s32 a2, u8 *from, u8 *to, s32 skip, s8 *arg6, s32 arg7) {
    f32 hit[4];
    f32 v[4];
    f32 p0[4];
    f32 p1[4];
    s32 n;
    s8 *list;
    f32 sum;
    f32 rad;
    f32 margin;
    s32 count;
    s32 i;
    s8 id;

    count = 0;
    list = func_001E2F80(0x25, &n);
    sum = 0.0f;
    margin = 5.0f;
    for (i = 0; i < n; i++) {
        id = list[i];
        rad = ((f32 (*)(s32))func_001C7858)(id);
        if (id == skip) continue;
        if (func_0030BAC0(id, arg6, arg7) != 0) continue;
        if (func_00308B48(id) == 0) continue;
        func_001C8998(id, (s32 *)v);
        v[1] = 0.0f;
        count++;
        if (func_0030D410((u8 *)v, pos) < margin + rad) continue;
        func_00320488(p0, pos);
        p0[1] = 0.0f;
        func_00320488(p1, from);
        p1[1] = 0.0f;
        if (!(func_0030D470(hit, v, p0, p1) > 0.0f)) {
            sum += 0.5f;
        } else if (rad < func_0030D3B0((u8 *)hit, (u8 *)v)) {
            sum += 0.5f;
        }
        func_00320488(p0, pos);
        p0[1] = 0.0f;
        func_00320488(p1, to);
        p1[1] = 0.0f;
        if (!(func_0030D470(hit, v, p0, p1) > 0.0f)) {
            sum += 0.5f;
        } else if (rad < func_0030D3B0((u8 *)hit, (u8 *)v)) {
            sum += 0.5f;
        }
    }
    if (count == 0) {
        sum = 1.0f;
    } else {
        sum /= (f32)count;
    }
    return sum;
}

f32 func_0030D358(f32 a) {
    if (a > 3.14159265f) a -= 6.28318531f;
    if (a < -3.14159265f) a += 6.28318531f;
    return a;
}

f32 func_0030D3B0(u8 *a, u8 *b) {
    f32 t[4];
    func_00320410((s32 *)t, (s32)a, (s32)b);
    return sqrtf(func_00320278(t, t));
}

f32 func_0030D410(u8 *a, u8 *b) {
    f32 t[4];
    func_00320410((s32 *)t, (s32)a, (s32)b);
    return sqrtf(t[0] * t[0] + t[2] * t[2]);
}

f32 func_0030D470(f32 *out, f32 *pos, f32 *from, f32 *to) {
    f32 dir[4];
    f32 rel[4];
    f32 len;
    f32 d;

    len = func_0030D3B0((u8 *)from, (u8 *)to);
    func_00320410((s32 *)dir, (s32)to, (s32)from);
    func_003202A0((s32)dir, (s32)dir);
    func_00320410((s32 *)rel, (s32)pos, (s32)from);
    d = func_00320278(rel, dir);
    if (len < d || d < 0.0f) {
        return 0.0f;
    }
    func_00320440(out, dir, d);
    func_003203F8((s32)out, (s32)out, from);
    return d;
}

// diff: 2 marked lines

typedef union { s32 i; f32 f; } U_0030D560;

s32 func_0030D560(f32 *a, f32 *b, f32 *c, f32 h, f32 *out0, f32 *out1) {
    f32 ba[4];
    f32 ca[4];
    f32 dir[4];
    f32 ab[4];
    f32 proj[4];
    f32 diff[4];
    f32 rr;
    f32 len;
    f32 db;
    f32 dc;
    f32 d;

    rr = h * h;
    func_00320410((s32 *)ba, (s32)b, (s32)a);
    func_00320410((s32 *)ca, (s32)c, (s32)a);
    db = func_00320278(ba, ba);
    dc = func_00320278(ca, ca);
    if (db < rr && dc < rr) return 0;
    func_00320410((s32 *)dir, (s32)c, (s32)b);
    func_003202A0((s32)dir, (s32)dir);
    func_00320410((s32 *)ab, (s32)a, (s32)b);
    ab[3] = 1.0f;
    d = func_00320278(dir, ab);
    func_00320440(proj, dir, d);
    func_003203F8((s32)proj, (s32)proj, b);
    func_00320410((s32 *)diff, (s32)proj, (s32)a);
    d = func_00320278(diff, diff);
    if (h * h < d) return 0;
    len = sqrtf(h * h - d);
    if (rr < db && rr < dc) {
        func_00320440(out0, dir, len);
        func_003203F8((s32)out0, (s32)out0, proj);
        out0[3] = 1.0f;
        func_00320440(out1, dir, -len);
        func_003203F8((s32)out1, (s32)out1, proj);
        out1[3] = 1.0f;
        return 2;
    }
    if (db < rr) {
        func_00320440(out0, dir, len);
        func_003203F8((s32)out0, (s32)out0, proj);
        out0[3] = 1.0f;
        out1[3] = 1.0f;
        out1[1] = 0;
        out1[2] = 0;
        out1[0] = 0;
        return 1;
    }
    func_00320440(out0, dir, -len);
    func_003203F8((s32)out0, (s32)out0, proj);
    out0[3] = 1.0f;
    out1[3] = 1.0f;
    ((U_0030D560 *)out1)[1].i = 0;
    ((U_0030D560 *)out1)[2].i = 0;
    ((U_0030D560 *)out1)[0].i = 0;
    return 1;
}

s32 func_0030D810(f32 *origin, f32 *normal, f32 *p0, f32 *p1, f32 *out) {
    f32 b[4];
    f32 a[4];
    f32 dir[4];
    f32 da;
    f32 db;
    double d;

    ((void (*)(f32 *, f32 *, f32 *))func_00320410)(a, p0, origin);
    ((void (*)(f32 *, f32 *, f32 *))func_00320410)(b, p1, origin);
    da = func_00320278(a, normal);
    db = func_00320278(b, normal);
    if (da < 0.0f && db < 0.0f) return 0;
    if (da > 0.0f && db > 0.0f) return 0;
    ((void (*)(f32 *, f32 *, f32 *))func_00320410)(dir, b, a);
    ((void (*)(f32 *, f32 *))func_003202A0)(dir, dir);
    da = func_00320278(normal, dir);
    d = da;
    if (d < 0.0) d = -d;
    if (d < 0.001f) return 0;
    func_00320440(out, dir, -func_00320278(normal, a) / da);
    ((void (*)(f32 *, f32 *, f32 *))func_003203F8)(out, out, a);
    ((void (*)(f32 *, f32 *, f32 *))func_003203F8)(out, out, origin);
    return 1;
}

s32 func_0030D9C8(u8 *pos, u8 *a, u8 *b, u8 *out, f32 r, f32 h) {
    f32 dir[4];
    f32 va[4];
    f32 vb[4];
    f32 t[2];
    s32 count = 0;
    f32 len;
    f32 k;
    f32 qa;
    f32 qb;
    f32 qc;
    f32 disc;
    f32 x;

    func_0033EBE0((s32)t, 0, 8);
    len = func_0030D3B0(b, a);
    func_00320410((s32 *)va, (s32)a, (s32)pos);
    va[3] = 1.0f;
    func_00320410((s32 *)vb, (s32)b, (s32)pos);
    vb[3] = 1.0f;
    func_00320410((s32 *)dir, (s32)vb, (s32)va);
    func_003202A0((s32)dir, (s32)dir);
    k = r / h;
    qa = dir[0] * dir[0] + dir[2] * dir[2] - (r * r) / (h * h) * (dir[1] * dir[1]);
    qb = 2.0f * (va[0] * dir[0] + va[2] * dir[2] + k * (r - k * va[1]) * dir[1]);
    qc = va[0] * va[0] + va[2] * va[2] + k * va[1] * (2.0f * r - k * va[1]) - r * r;
    disc = qb * qb - 4.0f * qa * qc;
    if (0.0f < disc) {
        x = (-qb + sqrtf(disc)) / (2.0f * qa);
        if (0.0f < x && x < len) {
            t[count++] = x;
        }
        x = (-qb - sqrtf(disc)) / (2.0f * qa);
        if (0.0f < x && x < len) {
            t[count++] = x;
        }
    } else if (!(disc < 0.0f)) {
        x = -qb / (2.0f * qa);
        if (0.0f < x && x < len) {
            t[count++] = x;
        }
    }
    func_00320440(out, dir, t[0]);
    func_00320440(out + 0x10, dir, t[1]);
    func_003203F8((s32)out, (s32)out, va);
    *(f32 *)(out + 0xC) = 1.0f;
    func_003203F8((s32)(out + 0x10), (s32)(out + 0x10), va);
    *(f32 *)(out + 0x1C) = 1.0f;
    func_003203F8((s32)out, (s32)out, (f32 *)pos);
    func_003203F8((s32)(out + 0x10), (s32)(out + 0x10), (f32 *)pos);
    return count;
}

s16 *func_0030DD20(s32 a, s16 *p) {
    while (*p != -1) { if (*p == a) return p;
    if (p[1] == 1) p = (s16 *)((u8 *)p + 0xE);
    else p += 4;
    } return 0;
}

extern U16_00290690 D_0048AA70;
extern u8 D_0048AA80[];
extern u8 D_0048AAB0[];
extern u8 D_0048AAD8[];
extern u8 D_0048AB08[];
extern u8 D_0048AB30[];
extern u8 D_0048AB50[];
extern u8 D_0048AB58[];
extern u8 D_0048AB78[];
extern u8 D_0048AB88[];
extern u8 D_0048AB98[];

extern s32 func_0030BA28();

s32 func_0030DD70(s32 a0, s32 a1, s32 a2) {
    s8 list[0x20];
    U16_00290690 v20;
    U16_00290690 v30;
    U16_00290690 v40;
    f32 v50[4];
    f32 m[16];
    f32 vA0[4];
    f32 vB0[4];
    f32 vC0[4];
    f32 vD0[4];
    f32 ang;
    s16 *p;
    f32 rad;
    f32 range;
    f32 dist;
    f32 best;
    f32 near;
    s32 found;
    s32 count;
    s32 i;
    s32 c;
    s32 d;
    f32 dot;
    s32 mask = 0;

    ang = 0.0f;
    v20 = D_0048AA70;
    v30 = D_0048AA70;
    v40 = D_0048AA70;
    if (a2 == 0) {
        func_0033ED50(D_0048AA80);
        return func_001E3490();
    }
    p = func_0030DD20(a1, (s16 *)a2);
    if (p == 0) {
        func_0033ED50(D_0048AAB0, a1);
        return func_001E3490();
    }
    rad = (f32)p[3] * 0.01745329238474369f;
    range = p[2];
    func_0033ED50(D_0048AAD8);
    func_0033ED50(D_0048AB08, func_0033A1C8(rad * 57.2957763671875f), func_0033A1C8(range));
    if (p[1] == 1) {
        func_0033ED50(D_0048AB30, p[4], p[5], p[6]);
    } else {
        func_0033ED50(D_0048AB50);
    }
    func_00320500(m);
    ((void (*)(f32 *, f32 *, f32))func_003206F0)(m, m, -rad);
    func_003201E0(v20.f, m, v20.f);
    func_00320500(m);
    ((void (*)(f32 *, f32 *, f32))func_003206F0)(m, m, rad);
    func_003201E0(v30.f, m, v30.f);
    if (p[1] == 1) {
        v50[0] = p[4];
        v50[1] = 0.0f;
        v50[2] = p[5];
        v50[3] = 1.0f;
        ang = (f32)p[6] * 0.01745329238474369f;
    } else {
        ((void (*)(s32, f32 *))func_001C7CA8)(a0, v50);
        v50[1] = 0.0f;
        func_001C8640(a0, &ang);
    }
    func_00320500(m);
    ((void (*)(f32 *, f32 *, f32))func_003206F0)(m, m, -ang);
    func_003201E0(v40.f, m, v40.f);
    func_003201E0(v20.f, m, v20.f);
    func_003201E0(v30.f, m, v30.f);
    count = ((s32 (*)(s32, s8 *))func_0030BA28)(a0, list);
    for (i = 0; i < count; i++) {
        if (list[i] == a0) {
            mask |= 1 << a0;
        } else {
            c = list[i];
            ((void (*)(s32, f32 *))func_001C7CA8)(c, vA0);
            vA0[1] = 0.0f;
            dist = ((f32 (*)(f32 *, f32 *))func_0030D3B0)(vA0, v50);
            ((void (*)(f32 *, f32 *, f32 *))func_00320410)(vA0, vA0, v50);
            ((void (*)(f32 *, f32 *, f32 *))func_00320258)(vB0, vA0, v20.f);
            ((void (*)(f32 *, f32 *, f32 *))func_00320258)(vC0, v30.f, vA0);
            ((void (*)(f32 *, f32 *))func_003202A0)(vA0, vA0);
            dot = func_00320278(vA0, v40.f);
            func_0033ED50(D_0048AB58, c, func_0033A1C8(func_0032CBA8(dot) * 57.2957763671875f), func_0033A1C8(dist));
            if (rad > 1.570796370506287f) {
                if (!(vB0[1] > 0.0 && vC0[1] > 0.0f)) {
                    if (range == 0.0f || dist < range) mask |= 1 << c;
                }
            } else {
                if (vB0[1] < 0.0f && vC0[1] < 0.0f) {
                    if (range == 0.0f || dist < range) mask |= 1 << c;
                }
            }
        }
    }
    if (mask == 0) {
        best = -65536.0f;
        near = 65536.0f;
        found = -1;
        for (i = 0; i < count; i++) {
            d = list[i];
            if (d != a0) {
                ((void (*)(s32, f32 *))func_001C7CA8)(d, vD0);
                vD0[1] = 0.0f;
                if (p[3] == 180 || p[3] == 0) {
                    dist = ((f32 (*)(f32 *, f32 *))func_0030D410)(vD0, v50);
                    func_0033ED50(D_0048AB78, d, func_0033A1C8(dist));
                    if (dist < near) {
                        near = dist;
                        found = d;
                    }
                } else {
                    ((void (*)(f32 *, f32 *, f32 *))func_00320410)(vD0, vD0, v50);
                    ((void (*)(f32 *, f32 *))func_003202A0)(vD0, vD0);
                    dist = func_00320278(vD0, v40.f);
                    func_0033ED50(D_0048AB88, d, func_0033A1C8(dist));
                    if (best < dist) {
                        best = dist;
                        found = d;
                    }
                }
            }
        }
        if (found == -1) {
            mask = func_001E3490();
        } else {
            mask |= 1 << found;
        }
    }
    func_0033ED50(D_0048AB98, mask);
    func_0033ED50(D_0048AAD8);
    return mask;
}
