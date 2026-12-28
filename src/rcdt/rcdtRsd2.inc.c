
void func_001ACC98(s32 *arg0, s32 arg1) {
    arg0[0] = arg1;
    arg0[1] = func_001ACBC8((void *)arg1);
}

void func_001ACCC8(u8 *p, u8 *s) {
    s32 n = func_00340740((s32)s);
    s32 i;
    u8 *t;
    for (i = 0; i < n; i++) { t = p + 0xC;
    t[s[i]] = 1;
    };
}

void func_001ACD30(s32 *p0) {
    u8 *p = (u8 *)p0;
    s32 i;
    u8 *q;
    func_0033EBE0((s32)(p + 0xC), 0, 0x80);
    q = p + 0x2C;
    for (i = 0x20; i >= 0; i--) *q-- = 1;
}

s32 func_001ACD90(void **arg0) {
    s32 r = func_001ACBC8(*arg0);
    return r;
}

u32 func_001ACDB0(u8 *p) {
    return func_001ACBD0(*(s32 **)p);
}

s32 func_001ACDD0(s32 **p) {
    s32 r = 0;
    if (!*p || func_001ACBE8(*p)) r = 1;
    return r;
}

s32 func_001ACE10(u8 *arg0) {
    u32 r = func_001ACDB0(arg0);
    return *(u32 *)(arg0 + 4) >= r;
}

void func_001ACE40(void *arg0, s32 arg1) {
    *(s32 *)((u8 *)arg0 + 4) += arg1;
}

void func_001ACE50(s32 *arg0, s8 arg1) {
    arg0[1] = func_001AD0F8(arg0, arg1);
}

void func_001ACE80(s32 *arg0) {
    arg0[1] = func_001AD090((u8 *)arg0);
    arg0[1] = func_001AD028(arg0);
}

void func_001ACEB8(s32 *arg0) {
    func_001ACE50(arg0, 10);
    arg0[1]++;
}

void func_001ACEF0(s32 *p) {
    func_001ACEB8(p);
    p[1] = func_001AD028(p);
}

void func_001ACF20(s32 *p) {
    u8 *s = (u8 *)p[1];
    u32 o;
    u32 c;
    s32 d;
    if (*s == 0x28 || *s == 0x7B || *s == 0x5B) { o = *s++;
    if (o == 0x28) c = 0x29;
    else c = (u8)(o + 2);
    d = 1;
    do { if (*s == o) d++;
    if (*s == c) d--;
    s++;
    } while (d > 0);
    p[1] = (s32)s;
    p[1] = func_001AD028(p);
    };
}

void func_001ACFC0(s32 *p, s32 a) {
    p[1] = func_001ACD90((void **)p) + a;
}

s32 func_001ACFF8(s32 *p) {
    return p[1] - func_001ACD90((void **)p);
}

typedef struct { s32 x0; u8 *cur; s32 x8; s8 t[256]; } S_1AD028;
s32 func_001AD028(s32 *a) {
    S_1AD028 *s = (S_1AD028 *)a;
    u8 *i = s->cur;
    while (s->t[*i] && (u32)i < func_001ACDB0((u8 *)s)) {
        i++;
    }
    return (s32)i;
}

typedef struct { s32 a; u8 *cur; s32 b; s8 f[1]; } S_001AD090;
s32 func_001AD090(u8 *p) {
    u8 *i = ((S_001AD090 *)p)->cur;
    while (!((S_001AD090 *)p)->f[*i] && (u32)i < func_001ACDB0(p)) i++;
    return (s32)i;
}
__asm__(".balign 8");

s32 func_001AD0F8(s32 *p, s32 c) {
    u8 *s = (u8 *)p[1];
    s8 k = c;
    while (*s != k) {
        if (s >= (u8 *)func_001ACDB0((u8 *)p)) {
            break;
        }
        s++;
    }
    return (s32)s;
}

s32 func_001AD160(u8 *arg0) {
    return func_001AD090(arg0) - *(s32 *)(arg0 + 4);
}

f32 func_001AD190(s32 *p) {
    f32 v;
    if (p[2] == 0) {
        v = *(f32 *)p[1];
        func_001ACE40(p, 4);
    } else {
        v = func_00338E78(((s64 (*)(s32))func_0033C930)(p[1]));
        func_001ACE80(p);
    }
    return v;
}

static f32 L001AD1F8(s32 *p) {
    return func_00338E78(((s64 (*)(s32))func_0033C930)(p[1]));
}

static s64 L001AD220(s32 *p) {
    s64 v;
    if (p[2] == 0) {
        v = *(s64 *)p[1];
        func_001ACE40(p, 8);
    } else {
        v = ((s64 (*)(s32))func_0033C978)(p[1]);
        func_001ACE80(p);
    }
    return v;
}

s32 func_0033C950(u8 *);

s32 func_001AD280(s32 *p) {
    s32 v;
    if (p[2] == 0) {
        v = *(s32 *)p[1];
        func_001ACE40(p, 4);
    } else {
        v = func_0033C950((u8 *)p[1]);
        func_001ACE80(p);
    }
    return v;
}

static s32 L001AD2E0(s32 *p) {
    return func_0033C950((u8 *)p[1]);
}

static s32 L001AD300(s32 *p) {
    s32 v = *(s32 *)p[1];
    func_001ACE40(p, 4);
    return v;
}

static u16 L001AD330(s32 *p) {
    u16 v = *(u16 *)p[1];
    func_001ACE40(p, 2);
    return v;
}

static u8 L001AD360(s32 *p) {
    u8 v = *(u8 *)p[1];
    func_001ACE40(p, 1);
    return v;
}

s32 func_001AD390(s32 *p, u8 *buf) {
    s32 n = func_001AD3F8(p);
    if (n > 0) {
        ((u8 *(*)(u8 *, s32, s32))func_00340B10)(buf, p[1], n);
        *(buf + n) = 0;
        func_001ACE80(p);
    }
    return n;
}

s32 func_001AD3F8(u8 *p) {
    s32 r = 0;
    if (*(s32 *)(p + 8) == 1) r = func_001AD090(p) - *(s32 *)(p + 4);
    return r;
}

void func_001AD440(s32 a, u8 *dst, s32 n) {
    func_0033EA2C((s32)dst, *(u8 **)(a + 4), n);
    func_001ACE40((void *)a, n);
}

static f32 L001AD480(u8 *a) {
    u32 v = **(u32 **)(a + 4);
    union { u32 i; f32 f; } u;
    func_001ACE40(a, 4);
    u.i = (v << 24) | ((v & 0xFF00) << 8) | ((v >> 8) & 0xFF00) | (v >> 24);
    return u.f;
}

static s64 L001AD4D8(u8 *a) {
    u32 t;
    t = **(u32 **)(a + 4);
    func_001ACE40(a, 4);
    t = (t << 24) | ((t & 0xFF00) << 8) | ((t >> 8) & 0xFF00) | (t >> 24);
    return *(s64 *)&t;
}

static u32 L001AD530(u8 *a) {
    u32 v = **(u32 **)(a + 4);
    func_001ACE40(a, 4);
    return (v << 24) | ((v & 0xFF00) << 8) | ((v >> 8) & 0xFF00) | (v >> 24);
}

static u16 L001AD580(u8 *a) {
    u16 v = **(u16 **)(a + 4);
    func_001ACE40(a, 2);
    return (v >> 8) | (v << 8);
}

s32 func_001AD5C0(u8 *p, s32 *list) {
    s32 res = -1;
    s32 n;
    s32 i;
    if (*(s8 *)(p + *(u8 *)*(s32 *)(p + 4) + 0xC)) *(s32 *)(p + 4) = func_001AD028((s32 *)p);
    n = func_001AD160(p);
    if (n > 0) { i = 0;
    while (*list) { if (n == func_00340740(*list) && func_00340878(*(s32 *)(p + 4), *list, n) == 0) { res = i;
    break;
    } list++;
    i++;
    } func_001ACE80((s32 *)p);
    } return res;
}

s32 func_001AD690(s32 *p) {
    return p[0];
}

s32 func_001AD698(s32 *p) {
    return p[1];
}

void func_001AD6A0(s32 *p, s32 a) {
    p[2] = a;
}

s32 func_001AD6A8(s32 *p) {
    return p[2];
}

s32 func_001AD6B0(void) {
    s32 r = func_0019F180(0x20, (s32)D_00481630, 0x1C);
    func_001AD718(r);
    return r;
}

void func_001AD6F8(s32 p) {
    func_001AD728(p);
    func_0019F1F8(p);
}

void func_001AD718(s32 arg0) {
    func_0033EBE0(arg0, 0, 0x20);
}

typedef struct {
    s32 x0;
    s32 x4;
    s32 x8;
    s32 xC;
    s32 x10;
    s32 x14;
    s32 x18;
    void **x1C;
} Obj_001AD728;

typedef struct {
    s32 v[7];
} List_001AD810;

extern List_001AD810 D_00481670;
extern char D_00481690[];
extern char D_004816A8[];
extern u8 D_004816C8[];
s32 func_001AD280(s32 *);
s32 func_001AD390(s32 *, u8 *);
void func_001ADB18(Obj_001AD728 *, u8 *);

void func_001AD728(s32 a) {
    Obj_001AD728 *o = (Obj_001AD728 *)a;
    s32 i;
    if (o->x4) {
        func_0019F1F8(o->x4);
        o->x4 = 0;
    }
    if (o->xC) {
        func_0019F1F8(o->xC);
        o->xC = 0;
    }
    if (o->x14) {
        func_0019F1F8(o->x14);
        o->x14 = 0;
    }
    for (i = 0; i < o->x18; i++) {
        if (o->x1C[i]) {
            func_0019F1F8((s32)o->x1C[i]);
            o->x1C[i] = 0;
        }
    }
    if (o->x1C) {
        func_0019F1F8((s32)o->x1C);
        o->x1C = 0;
    }
}

s32 func_001AD810(Obj_001AD728 *o, char *name) {
    List_001AD810 list = D_00481670;
    u8 dir[0x100];
    u8 path[0x100];
    u8 word[0x100];
    u8 *s;
    s32 h;
    s32 *r;
    s32 n;
    u8 c;

    func_0034062C((s32)dir, (s32)name);
    s = (u8 *)func_00340CD0(dir, '/');
    if (s) s[1] = 0;
    h = func_001ACA20();
    if (func_001ACAF8(h, (s32)name) == 0) {
        if (h) func_001ACA60(h);
        ((void (*)(char *, ...))func_0019EBA0)(D_00481690, D_00481630, 0x60);
        func_0019EBA0(D_004816A8);
        return 0;
    }
    r = (s32 *)func_001ACC10();
    func_001ACC98(r, h);
    func_001AD6A0(r, 1);
    func_001ACCC8((u8 *)r, D_004816C8);
    while (!func_001ACE10((u8 *)r)) {
        c = *(u8 *)r[1];
        if (c == '@' || c == '#') {
            func_001ACEF0(r);
        } else {
            switch (func_001AD5C0((u8 *)r, list.v)) {
            case 0:
                func_001AD390(r, word);
                func_0018B630((s8 *)word);
                func_0034062C((s32)path, (s32)dir);
                func_0034022C(path, word);
                func_001ADB18(o, path);
                break;
            case 1:
                func_001AD390(r, word);
                func_0018B630((s8 *)word);
                func_0034062C((s32)path, (s32)dir);
                func_0034022C(path, word);
                func_001ADE70((RsdObj_001ADE70 *)o, (char *)path);
                break;
            case 2:
                func_001AD390(r, word);
                func_0018B630((s8 *)word);
                break;
            case 3:
                n = func_001AD280(r);
                if (n > 0) o->x1C = (void **)func_0019F180(n * 4, (s32)D_00481630, 0x8B);
                break;
            case 4:
                n = func_001AD280(r);
                s = (u8 *)func_0019F180(func_001AD3F8((u8 *)r) + 1, (s32)D_00481630, 0x92);
                o->x1C[n] = s;
                func_001AD390(r, s);
                break;
            case 5:
                func_001AD390(r, word);
                break;
            }
        }
    }
    if (r) func_001ACC50((s32)r);
    if (h) func_001ACA60(h);
    return 1;
}

typedef struct {
    s32 flags;
    s32 a[4];
    s32 b[4];
    u8 pad24[0x3C];
} Poly_001ADB18;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec_001ADB18;

extern char D_00481690[];
extern char D_004816E8[];
s32 func_001AD280(s32 *);
f32 func_001AD190(s32 *);

void func_001ADB18(Obj_001AD728 *o, u8 *name) {
    s32 h;
    s32 *r;
    s32 i;
    s32 j;
    Vec_001ADB18 *v;
    Poly_001ADB18 *p;

    h = func_001ACA20();
    if (func_001ACAF8(h, (s32)name) == 0) {
        if (h) func_001ACA60(h);
        ((void (*)(char *, ...))func_0019EBA0)(D_00481690, D_00481630, 0xB4);
        func_0019EBA0(D_004816E8);
        return;
    }
    r = (s32 *)func_001ACC10();
    func_001ACC98(r, h);
    func_001AD6A0(r, 1);
    while (*(u8 *)r[1] == '@' || *(u8 *)r[1] == '#') func_001ACEF0(r);
    o->x0 = func_001AD280(r);
    o->x8 = func_001AD280(r);
    o->x10 = func_001AD280(r);
    func_001ACEF0(r);
    o->x4 = func_0019F180(o->x0 * 16, (s32)D_00481630, 0xC8);
    v = (Vec_001ADB18 *)o->x4;
    for (i = 0; i < o->x0; i++, v++) {
        v->x = func_001AD190(r);
        v->y = func_001AD190(r);
        v->z = func_001AD190(r);
        v->w = 1.0f;
    }
    func_001ACEF0(r);
    o->xC = func_0019F180(o->x8 * 16, (s32)D_00481630, 0xD6);
    v = (Vec_001ADB18 *)o->xC;
    for (i = 0; i < o->x8; i++, v++) {
        v->x = func_001AD190(r);
        v->y = func_001AD190(r);
        v->z = func_001AD190(r);
        v->w = 1.0f;
    }
    func_001ACEF0(r);
    o->x14 = func_0019F180(o->x10 * 0x60, (s32)D_00481630, 0xE3);
    func_0033EBE0(o->x14, 0, o->x10 * 0x60);
    p = (Poly_001ADB18 *)o->x14;
    for (i = 0; i < o->x10; i++, p++) {
        if (func_001AD280(r)) p->flags |= 1;
        for (j = 0; j < 4; j++) p->a[j] = func_001AD280(r) & 0xFFFF;
        for (j = 0; j < 4; j++) p->b[j] = func_001AD280(r) & 0xFFFF;
    }
    if (r) func_001ACC50((s32)r);
    if (h) func_001ACA60(h);
}

extern char D_00481690[];
extern char D_00481710[];
extern char D_00481718[];
extern char D_00481720[];
extern char D_00481750[];
extern char D_00481778[];
extern char D_004817E8[];
extern char D_00481818[];
s32 func_001AD280(s32 *);



void func_001ADF28(RsdObj_001ADE70 *a, char *name);
void func_001AE478(RsdObj_001ADE70 *a, char *name);

void func_001ADE70(RsdObj_001ADE70 *a, char *name) {
    s8 *ext = (s8 *)func_00340CD0((u8 *)name, '.');
    if (ext == 0) return;
    ext++;
    if (func_00340178(ext, (s8 *)D_00481710) == 0) {
        func_001ADF28(a, name);
        return;
    }
    if (func_00340178(ext, (s8 *)D_00481718) != 0) return;
    func_001AE478(a, name);
}

void func_001ADF28(RsdObj_001ADE70 *a, char *name) {
    s8 c;
    s32 h;
    s32 *r;
    s32 n;
    s32 i;
    s32 j;
    RsdPoly_001ADE70 *p;

    h = func_001ACA20();
    if (func_001ACAF8(h, (s32)name) == 0) {
        if (h) func_001ACA60(h);
        ((void (*)(char *, ...))func_0019EBA0)(D_00481690, D_00481630, 0x12D);
        func_0019EBA0(D_00481720);
        return;
    }
    r = (s32 *)func_001ACC10();
    func_001ACC98(r, h);
    func_001AD6A0(r, 1);
    while (*(u8 *)r[1] == '@' || *(u8 *)r[1] == '#') func_001ACEF0(r);
    n = func_001AD280(r);
    if (n != a->cnt) ((void (*)(char *, ...))func_0019EBA0)(D_00481750, D_00481778, D_00481630, 0x13C);
    p = a->polys;
    for (i = 0; i < n; p++, i++) {
        func_001AD280(r);
        func_001AD280(r);
        func_001AD280(r);
        func_001AD440((s32)r, (u8 *)&c, 1);
        func_001ACE80(r);
        switch (c) {
        case 'C':
            p->col[0][0] = func_001AD280(r);
            p->col[0][1] = func_001AD280(r);
            p->col[0][2] = func_001AD280(r);
            p->col[0][3] = 0x80;
            for (j = 1; j < 4; j++) {
                p->col[j][0] = p->col[0][0];
                p->col[j][1] = p->col[0][1];
                p->col[j][2] = p->col[0][2];
                p->col[j][3] = p->col[0][3];
            }
            break;
        case 'G':
            for (j = 0; j < 4; j++) {
                p->col[j][0] = func_001AD280(r);
                p->col[j][1] = func_001AD280(r);
                p->col[j][2] = func_001AD280(r);
                p->col[j][3] = 0x80;
            }
            break;
        case 'T':
            p->flags |= 2;
            p->x24 = func_001AD280(r);
            for (j = 0; j < 4; j++) {
                ((s32 *)p)[j * 2 + 12] = func_001AD280(r);
                ((s32 *)p)[j * 2 + 13] = func_001AD280(r);
                p->col[j][3] = 0x80;
                p->col[j][2] = 0x80;
                p->col[j][1] = 0x80;
                p->col[j][0] = 0x80;
            }
            break;
        case 'D':
            p->flags |= 2;
            p->x24 = func_001AD280(r);
            for (j = 0; j < 4; j++) {
                ((s32 *)p)[j * 2 + 12] = func_001AD280(r);
                ((s32 *)p)[j * 2 + 13] = func_001AD280(r);
            }
            p->col[0][0] = func_001AD280(r);
            p->col[0][1] = func_001AD280(r);
            p->col[0][2] = func_001AD280(r);
            p->col[0][3] = 0x80;
            for (j = 1; j < 4; j++) {
                p->col[j][0] = p->col[0][0];
                p->col[j][1] = p->col[0][1];
                p->col[j][2] = p->col[0][2];
                p->col[j][3] = p->col[0][3];
            }
            break;
        case 'H':
            p->flags |= 2;
            p->x24 = func_001AD280(r);
            for (j = 0; j < 4; j++) {
                ((s32 *)p)[j * 2 + 12] = func_001AD280(r);
                ((s32 *)p)[j * 2 + 13] = func_001AD280(r);
            }
            for (j = 0; j < 4; j++) {
                p->col[j][0] = func_001AD280(r);
                p->col[j][1] = func_001AD280(r);
                p->col[j][2] = func_001AD280(r);
                p->col[j][3] = 0x80;
            }
            break;
        }
    }
    if (r) func_001ACC50((s32)r);
    if (h) func_001ACA60(h);
}

void func_001AE478(RsdObj_001ADE70 *a, char *name) {
    s8 c;
    s32 h;
    s32 *r;
    s32 n;
    s32 i;
    s32 j;
    RsdPoly_001ADE70 *p;

    h = func_001ACA20();
    if (func_001ACAF8(h, (s32)name) == 0) {
        if (h) func_001ACA60(h);
        ((void (*)(char *, ...))func_0019EBA0)(D_00481690, D_00481630, 0x1B4);
        func_0019EBA0(D_004817E8);
        return;
    }
    r = (s32 *)func_001ACC10();
    func_001ACC98(r, h);
    func_001AD6A0(r, 1);
    while (*(u8 *)r[1] == '@' || *(u8 *)r[1] == '#') func_001ACEF0(r);
    n = func_001AD280(r);
    if (n != a->cnt) ((void (*)(char *, ...))func_0019EBA0)(D_00481750, D_00481778, D_00481630, 0x1C2);
    p = a->polys;
    for (i = 0; i < n; p++, i++) {
        func_001AD280(r);
        func_001AD280(r);
        func_001AD280(r);
        func_001AD280(r);
        func_001AD280(r);
        func_001AD280(r);
        func_001AD280(r);
        func_001AD280(r);
        func_001AD440((s32)r, (u8 *)&c, 1);
        func_001ACE80(r);
        if (c == 'H') {
            p->x24 = func_001AD280(r);
            for (j = 0; j < 4; j++) {
                ((s32 *)p)[j * 2 + 12] = func_001AD280(r);
                ((s32 *)p)[j * 2 + 13] = func_001AD280(r);
            }
        } else {
            p->x24 = -1;
        }
        for (j = 0; j < 4; j++) {
            p->col[j][0] = func_001AD280(r);
            p->col[j][1] = func_001AD280(r);
            p->col[j][2] = func_001AD280(r);
            p->col[j][3] = func_001AD280(r);
        }
    }
    if (r) func_001ACC50((s32)r);
    if (h) func_001ACA60(h);
}

s32 func_001AE758(void) {
    s32 r = func_0019F180(0x50, (s32)D_00481818, 0x1B);
    func_001AE7C0(r);
    return r;
}

void func_001AE790(s32 p) {
    func_001AE7D0((u8 *)p);
    func_0019F1F8(p);
}

void func_001AE7C0(s32 arg0) {
    func_0033EBE0(arg0, 0, 0x50);
}
