
void func_0019E9C8(u8 *a, u8 *b) {
    f32 *p = (f32 *)a;
    f32 *d = (f32 *)b;
    f32 *q = p + 4;
    s32 i;
    for (i = 0; i < 3; i++) {
        d[i] = (p[i] + q[i]) * 0.5f;
    }
}

typedef struct {
    f32 min[4];
    f32 max[4];
} Box_0019EA10;

static inline double Abs_0019EA10(double x) {
    if (x < 0.0) {
        x = 0.0 - x;
    }
    return x;
}

f32 func_0019EA10(u8 *a) {
    Box_0019EA10 *b = (Box_0019EA10 *)a;
    f32 m = 0.0f;
    s32 i;

    for (i = 0; i < 3; i++) {
        if (m < Abs_0019EA10(b->min[i])) {
            m = Abs_0019EA10(b->min[i]);
        }
        if (m < Abs_0019EA10(b->max[i])) {
            m = Abs_0019EA10(b->max[i]);
        }
    }
    return m / 4000.0f;
}

typedef struct {
    u64 tbp0 : 14;
    u64 tbw : 6;
    u64 psm : 6;
    u64 tw : 4;
    u64 th : 4;
    u64 tcc : 1;
    u64 tfx : 2;
    u64 cbp : 14;
    u64 cpsm : 4;
    u64 csm : 1;
    u64 csa : 5;
    u64 cld : 3;
} Tex0Bits;

typedef struct {
    f32 x, y, z, w;
} DumpVec_19ECF0;

typedef struct {
    s32 a, b, c, d, e;
    u8 pad14[0x10];
    s32 f;
    u8 pad28[0x38];
} DumpEnt_19ECF0;

typedef struct {
    s32 n0;
    DumpVec_19ECF0 *v0;
    s32 n1;
    DumpVec_19ECF0 *v1;
    s32 n2;
    DumpEnt_19ECF0 *ent;
} Dump_19ECF0;

typedef struct {
    s8 type;
    s8 kind;
    s16 count;
    u8 a, b;
    u8 pad6[2];
    s32 c, d;
    u8 data[0];
} DumpItem_19EEF8;

typedef struct {
    s32 x0, x4, x8, xC;
    s16 x10, x12, x14;
    u8 x16, x17;
    s16 x18, x1A;
    s32 x1C;
} DumpHdr_19EEF8;

extern char D_00480DC8[];
extern char D_00480DD0[];
extern char D_00480E08[];
extern char D_00480E30[];
extern char D_00480E40[];
extern char D_00480E50[];
extern char D_00480E60[];
extern char D_00480E70[];
extern char D_00480E80[];
extern char D_00480E98[];
extern u8 D_00480EA8[];
extern char *D_00480F00[];
extern char D_00480F20[];
extern char D_00480F30[];
extern char D_00480F38[];
extern char D_00480F50[];
extern char D_00480F68[];
extern char D_00480F80[];
extern char D_00480F90[];
extern char D_00480F98[];
extern char D_00480FA8[];
extern char D_00480FC0[];
extern char D_00480FC8[];
extern char D_00480FE0[];
extern char D_00480FF0[];
extern char D_00481000[];
extern s32 D_00366378;

void func_0019EBA0(char *fmt, ...) {
    char buf[0x100];
    s32 n;

    n = ((s32 (*)(char *, char *, void *))func_003452F8)(buf, fmt, (char *)__builtin_next_arg(fmt) - (8 - __builtin_args_info(0)) * 8);
    memcpy(buf + n, D_00480DC8, 2);
    func_0033ED50(buf);
}

void func_0019EC08(Tex0Bits t) {
    func_0019EBA0(D_00480DD0, (s32)t.tbp0, (s32)t.tbw, (s32)t.psm, (s32)t.tw, (s32)t.th, (s32)t.tcc, (s32)t.tfx);
    func_0019EBA0(D_00480E08, (s32)t.cbp, (s32)t.cpsm, (s32)t.csm, (s32)t.csa, (s32)t.cld);
}

void func_0019ECF0(Dump_19ECF0 *p) {
    s32 i;
    DumpEnt_19ECF0 *e;

    func_0019EBA0(D_00480E30);
    func_0019EBA0(D_00480E40, p->n0);
    for (i = 0; i < p->n0; i++) {
        func_0019EBA0(D_00480E50, i, func_0033A1C8(p->v0[i].x), func_0033A1C8(p->v0[i].y), func_0033A1C8(p->v0[i].z));
    }
    func_0019EBA0(D_00480E60, p->n1);
    for (i = 0; i < p->n1; i++) {
        func_0019EBA0(D_00480E50, i, func_0033A1C8(p->v1[i].x), func_0033A1C8(p->v1[i].y), func_0033A1C8(p->v1[i].z));
    }
    func_0019EBA0(D_00480E70, p->n2);
    for (i = 0, e = p->ent; i < p->n2; i++, e++) {
        func_0019EBA0(D_00480E80, i, e->a, e->b, e->c, e->d, e->e, e->f);
    }
    func_0019EBA0(D_00480E98);
}

void func_0019EEF8(DumpHdr_19EEF8 *h) {
    u8 sizes[8];
    char *names[8];
    DumpItem_19EEF8 *it;

    memcpy(sizes, D_00480EA8, 8);
    memcpy(names, D_00480F00, 0x20);
    it = (DumpItem_19EEF8 *)((u8 *)h + 0x20);
    func_0019EBA0(D_00480F20);
    func_0019EBA0(D_00480F30, h->x0);
    func_0019EBA0(D_00480F38, h->x4, h->x8, h->xC);
    func_0019EBA0(D_00480F50, h->x10, h->x12, h->x14);
    func_0019EBA0(D_00480F68, h->x16, h->x17);
    func_0019EBA0(D_00480F80, h->x18, h->x1A);
    func_0019EBA0(D_00480F90, h->x1C);
    while (it->type != -1) {
        func_0019EBA0(D_00480F98);
        func_0019EBA0(D_00480FA8, it->type, names[it->kind]);
        func_0019EBA0(D_00480FC0, it->count);
        func_0019EBA0(D_00480FC8, it->a, it->b);
        func_0019EBA0(D_00480FE0, it->c, it->d);
        { u8 *d = it->data; it = (DumpItem_19EEF8 *)(d + sizes[it->kind] * it->count); }
    }
    func_0019EBA0(D_00480FF0);
}

void func_0019F0F8(void) {
}

void func_0019F100(void) {
}

void func_0019F108(s32 path) {
    if (D_00366378 == 0) D_00366378 = func_0033CF60(path, (s32)D_00481000);
}

void func_0019F148(void) {
    if (D_00366378 != 0) {
        func_0033C9E0((NewlibFILE *)D_00366378);
        D_00366378 = 0;
    }
}

s32 func_0019F180(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_00126F68(arg0, 0, arg1, arg2);
    return r;
}

s32 func_0019F1A8(s32 a, s32 b, s32 c, s32 d) {
    s32 n = a * b;
    s32 p = func_00126F68(n, 0, c, d);
    func_0033EBE0(p, 0, n);
    return p;
}

void func_0019F1F8(s32 arg0) {
    func_00127188(arg0, 0);
}

s32 func_0019F200(s32 p, s32 size, u8 *file, s32 line) {
    s32 r;
    if (p != 0) {
        s32 old = func_00125410((u8 *)p);
        if (size != old) {
            s32 n = size < old ? size : old;
            r = func_00126F68(size, 0, (s32)file, line);
            func_0033EA2C(r, (u8 *)p, n);
            func_00127188(p, 0);
            return r;
        }
        r = p;
    } else {
        r = func_0019F180(size, (s32)file, line);
    }
    return r;
}

void func_0019F2C8(s32 *arg0) {
    arg0[1] = 0;
    arg0[0] = 0;
}

void func_0019F2D8(s32 *p, s32 a) {
    p[1] = a;
    p[0] = a;
}

void func_0019F2E8(s32 *p) {
    if (p[0]) { func_0019F1F8(p[0]);
    p[0] = 0;
    };
}

void func_0019F320(s32 *p, s32 a) {
    p[0] = func_0019F180(a, (s32)D_00481008, 0x39);
}

void func_0019F350(s32 *p, s32 *q) {
    s32 r = q[1];
    p[0] = r;
    p[1] = r + 0x10;
}
