
void func_0028FF30(u8 *a0) {
    f32 m[16];
    f32 m2[16];
    f32 save;
    u8 *p;
    f32 *mp;
    f32 *m2p;
    func_002BDF68((s32)m, (s32)(a0 + 0x10));
    a0 += 0x50;
    p = D_00556620;
    mp = m;
    p += 0x30;
    m2p = m2;
    save = mp[14];
    mp[14] = 409.6f;
    ((void (*)(f32 *, f32, f32, f32, f32, f32, f32, f32, f32, f32))func_003209E8)(m2p, 512.0f, 0.8f, 0.87285f, *(f32 *)p + 2048.0f, *(f32 *)(p + 4) + 2048.0f, 1.0f, 16777215.0f, 1.0f, 65536.0f);
    func_00320210(a0, m2p, mp);
    *(f32 *)(a0 + 0x38) += (*(f32 *)(p + 8) + save) * 10000.0f;
}

s32 func_00290040(f32 *o, f32 *d, f32 *v0, f32 *v1, f32 *v2, f32 *t, f32 *u, f32 *v) {
    f32 e1[4];
    f32 e2[4];
    f32 tv[4];
    f32 pv[4];
    f32 qv[4];
    f32 det;
    f32 inv;
    f32 z;
    func_00320410((s32 *)e1, (s32)v1, (s32)v0);
    func_00320410((s32 *)e2, (s32)v2, (s32)v0);
    func_00320258((s32)pv, d, e2);
    det = func_00320278(e1, pv);
    if (det < 0.03125) return 0;
    func_00320410((s32 *)tv, (s32)o, (s32)v0);
    z = 0.0f;
    *u = func_00320278(tv, pv);
    if (*u < z) return 0;
    if (det < *u) return 0;
    func_00320258((s32)qv, tv, e1);
    *v = func_00320278(d, qv);
    if (*v < z) return 0;
    if (det < *u + *v) return 0;
    *t = func_00320278(e2, qv);
    inv = 1.0f / det;
    *t *= inv;
    *u *= inv;
    *v *= inv;
    return 1;
}

void func_00290200(f32 *a, f32 *b, f32 *c) {
    f32 m[4], n[4];
    f32 t;
    func_00320D70(m, b, -1.0f);
    t = func_00320278(m, c);
    func_00320D70(n, c, t + t);
    func_00320410((s32 *)a, (s32)n, (s32)m);
    a[3] = 1.0f;
}

void func_00290280(s32 a, s32 b, s32 c, s32 d) {
    f32 m1[4];
    f32 m2[4];
    func_00320410((s32 *)m1, c, b);
    func_00320410((s32 *)m2, d, b);
    func_00320258(a, m1, m2);
    func_003202A0(a, a);
    *(f32 *)(a + 0xC) = 1.0f;
}

extern u8 D_004864C8[];
void func_00290200(f32 *, f32 *, f32 *);

typedef struct { s16 x, y, z; } Vert00290310;
typedef struct { u8 pad[0xC]; u16 i0, i1, i2; u8 pad2[0xE]; } Tri00290310;

void func_00290310(u8 *a, u8 *b, u8 *c) {
    f32 m[16];
    f32 v0[4];
    f32 v1[4];
    f32 v2[4];
    f32 n[4];
    f32 tmp[4];
    f32 tmp2[4];
    f32 r1[4];
    f32 r2[4];
    f32 t;
    f32 u;
    f32 v;
    u8 *ent = *(u8 **)(D_00556614 + 0x20) + *(s32 *)(b + 4) * 32;
    u8 *s = *(u8 **)(ent + 0x1C);
    if (D_005568B4 == 0) {
        s32 *off = *(s32 **)(c + 0xC);
        u8 *o = a + (off[1] + 0xA0);
        f32 *d = (f32 *)(a + (off[2] + 0xA0));
        f32 *e = (f32 *)(a + (off[3] + 0xA0));
        u8 *h = s + *(s32 *)(s + 4);
        Vert00290310 *verts = (Vert00290310 *)(s + *(s32 *)(s + 8));
        Tri00290310 *tri;
        s32 i;
        if (((s8 *)h)[1] != 2) {
            func_0033ED50(D_004864C8);
        }
        func_00320210(m, D_00556760, D_00556660);
        tri = (Tri00290310 *)(h + 0x10);
        for (i = 0; i < *(s16 *)(s + 0x10); i++, tri++) {
            v0[0] = verts[tri->i0].x;
            v0[1] = verts[tri->i0].y;
            v0[2] = verts[tri->i0].z;
            v0[3] = 1.0f;
            v1[0] = verts[tri->i1].x;
            v1[1] = verts[tri->i1].y;
            v1[2] = verts[tri->i1].z;
            v1[3] = 1.0f;
            v2[0] = verts[tri->i2].x;
            v2[1] = verts[tri->i2].y;
            v2[2] = verts[tri->i2].z;
            v2[3] = 1.0f;
            if (func_00290040((f32 *)o, d, v0, v1, v2, &t, &u, &v)) {
                if (t >= 0.0f && t <= 1.0f) {
                    func_00290280((s32)n, (s32)v0, (s32)v1, (s32)v2);
                    func_00320488(tmp, d);
                    tmp[3] = 1.0f;
                    func_00290200(r1, tmp, n);
                    d[0] = r1[0] * *(f32 *)(b + 8);
                    d[1] = r1[1] * *(f32 *)(b + 8);
                    d[2] = r1[2] * *(f32 *)(b + 8);
                    func_00320488(tmp2, e);
                    tmp2[3] = 1.0f;
                    func_00290200(r2, tmp2, n);
                    e[0] = r2[0] * *(f32 *)(b + 0xC);
                    e[1] = r2[1] * *(f32 *)(b + 0xC);
                    e[2] = r2[2] * *(f32 *)(b + 0xC);
                }
            }
        }
    }
}

void func_00290688(void) {
}

void func_00290690(f32 *m, s32 dir) {
    f32 a[4];
    f32 b[4];
    f32 c[4];
    U16_00290690 up = D_004864F0;
    func_003202A0((s32)c, dir);
    if (c[0] == 0.0f && c[2] == 0.0f) { up.f[1] = 0.0f;
    up.f[0] = -c[1];
    up.f[2] = 0.0f;
    } func_00320258((s32)a, up.f, c);
    func_00320258((s32)b, c, a);
    func_003202A0((s32)a, (s32)a);
    func_003202A0((s32)b, (s32)b);
    m[15] = 1.0f;
    m[0] = a[0];
    m[1] = a[1];
    m[2] = a[2];
    m[4] = b[0];
    m[5] = b[1];
    m[6] = b[2];
    m[8] = c[0];
    m[9] = c[1];
    m[10] = c[2];
    *(s32 *)&m[7] = 0;
    *(s32 *)&m[11] = 0;
    *(s32 *)&m[12] = 0;
    *(s32 *)&m[13] = 0;
    *(s32 *)&m[14] = 0;
    *(s32 *)&m[3] = 0;
}

static inline void Vu0Scale_002907C8(u8 *d, f32 k) {
    __asm__ volatile("qmtc2.ni %1, $vf9\n\tlqc2 $vf10, 0x0(%0)\n\t.word 0x4BC95298 /* vmulx.xyz $vf10, $vf10, $vf9x */\n\tsqc2 $vf10, 0x0(%0)" : : "r"(d), "r"(k) : "memory");
}
void func_002907C8(u8 *a, s32 b, u8 *c) {
    f32 v[4];
    if (D_005568B4 == 0) {
        s32 *o = *(s32 **)(c + 0xC);
        volatile s32 *h = o;
        s32 i3 = h[3], i4 = h[4], i0 = h[0], i2 = h[2];
        f32 *p = (f32 *)(a + (i3 + 0xA0));
        f32 *q = (f32 *)(a + (i0 + 0xA0));
        f32 *r = (f32 *)(a + (i2 + 0xA0));
        u8 *s = a + (i4 + 0xA0);
        u8 *d;
        if (p[0] == 0.0f && p[1] == 0.0f && p[2] == 0.0f) {
            d = a + 0x10;
            func_00320498((s32)d, s);
        } else {
            func_00320488(v, p);
            d = a + 0x10;
            func_00320D70(v, v, -1.0f);
            func_00290690((f32 *)d, (s32)v);
        }
        func_00320498((s32)s, d);
        Vu0Scale_002907C8(d, r[0]);
        Vu0Scale_002907C8(a + 0x20, r[1]);
        Vu0Scale_002907C8(a + 0x30, r[2]);
        *(f32 *)(a + 0x40) = q[0];
        *(f32 *)(a + 0x44) = q[1];
        *(f32 *)(a + 0x48) = q[2];
    }
}

void func_00290938(u8 *arg0, void *arg1) {
    func_00320500(arg0 + (*(s32 *)(*(u8 **)((u8 *)arg1 + 0xC) + 0x10) + 0xA0));
}

void func_00290950(f32 *a0, s32 a1, s32 a2, s32 a3) {
    f32 v[4][4];
    func_003202A0((s32)v[1], a1);
    func_00320410((s32 *)v[3], a2, a3);
    func_00320258((s32)v[0], v[1], v[3]);
    func_00320258((s32)v[2], v[0], v[1]);
    func_003202A0((s32)v[0], (s32)v[0]);
    func_003202A0((s32)v[2], (s32)v[2]);
    a0[0] = v[0][0];
    a0[1] = v[0][1];
    a0[2] = v[0][2];
    a0[4] = v[1][0];
    a0[5] = v[1][1];
    a0[6] = v[1][2];
    a0[8] = v[2][0];
    a0[9] = v[2][1];
    a0[10] = v[2][2];
    *(s32 *)&a0[3] = 0;
    *(s32 *)&a0[7] = 0;
    *(s32 *)&a0[11] = 0;
    *(s32 *)&a0[12] = 0;
    *(s32 *)&a0[13] = 0;
    *(s32 *)&a0[14] = 0;
    a0[15] = 1.0f;
}

static inline void Vu0Scale_00290A60(u8 *d, u8 *s, f32 k) {
    __asm__ volatile("qmtc2.ni %1, $vf9\n\tlqc2 $vf10, 0x0(%2)\n\t.word 0x4BC95298 /* vmulx.xyz $vf10, $vf10, $vf9x */\n\tsqc2 $vf10, 0x0(%0)" : : "r"(d), "r"(k), "r"(s) : "memory");
}
void func_00290A60(u8 *a, s32 b, u8 *c) {
    f32 v[20];
    if (D_005568B4 == 0) {
        s32 *o = *(s32 **)(c + 0xC);
        volatile s32 *h = o;
        s32 i3 = h[3], i4 = h[4], i0 = h[0], i2 = h[2];
        f32 *p = (f32 *)(a + (i3 + 0xA0));
        f32 *q = (f32 *)(a + (i0 + 0xA0));
        f32 *r = (f32 *)(a + (i2 + 0xA0));
        u8 *s = a + (i4 + 0xA0);
        u8 *d;
        if (p[0] == 0.0f && p[1] == 0.0f && p[2] == 0.0f) {
            d = a + 0x10;
            func_00320498((s32)d, s);
        } else {
            func_00320488(v, p);
            d = a + 0x10;
            func_00320D70(v, v, -1.0f);
            func_00320320(&v[4], D_00556660);
            func_00290950((f32 *)d, (s32)v, (s32)q, (s32)&v[16]);
        }
        func_00320498((s32)s, d);
        Vu0Scale_00290A60(d, d, r[0]);
        Vu0Scale_00290A60(a + 0x20, a + 0x20, r[1]);
        Vu0Scale_00290A60(a + 0x30, a + 0x30, r[2]);
        *(f32 *)(a + 0x40) = q[0];
        *(f32 *)(a + 0x44) = q[1];
        *(f32 *)(a + 0x48) = q[2];
    }
}

void func_00290BE8(u8 *arg0, void *arg1) {
    func_00320500(arg0 + (*(s32 *)(*(u8 **)((u8 *)arg1 + 0xC) + 0x10) + 0xA0));
}

void func_00290C00(void) {
    s32 *g;
    D_00556B30 = 0;
    g = &D_00556A34;
    func_002580E8(D_0037D4C8);
    func_00125AA8(0x40);
    *g = func_00126F68(0x40000, 3, (s32)D_00486500, 0x15);
}

void func_00290C58(void) {
}
