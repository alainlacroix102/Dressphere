
u16 func_00159220(void) {
    return *(u16 *)((u8 *)func_00130A40() + 0x124);
}

void func_00159240(void) {
    u8 *p = func_00130A40();
    *(u16 *)(p + 0x124) |= 1;
}

void func_00159268(void) {
    u8 *p = func_00130A40();
    *(u16 *)(p + 0x124) &= 0xFFFE;
}

void func_00159290(void) {
    *(s16 *)((u8 *)func_00130A40() + 0x126) = 1;
}

void func_001592B8(void) {
    u8 *p = func_00130A40();
    if (*(u16 *)(p + 0x126)) { *(s16 *)(p + 0x126) = 0;
    if (func_00239E20() && (*(u16 *)(p + 0x124) & 1)) func_00159318();
    };
}

typedef union {
    s32 w;
    u16 h;
    u8 b;
} Word159318;

typedef struct {
    Word159318 flags;
    u8 pad4[0x20C];
    Word159318 x210;
} State159318;

void func_00159318(void) {
    u8 *p = func_00130A40();
    u16 a = *(u16 *)(p + 0x11C);
    u16 b = *(u16 *)(p + 0x11E);
    if ((*(State159318 **)&D_004B0D18)->flags.w & 0x80) {
        if (a != 0xFFFF) {
            func_00152AB8();
            func_00130F10(a, b);
            func_00146060();
            func_001BE920();
            {
                State159318 *g = *(State159318 **)&D_004B0D18;
                g->flags.w &= ~0x80;
                g->x210.w |= 2;
            }
            *(u16 *)(p + 0x124) |= 0x10;
            func_00143608(-1.0f / 15.0f);
            if (*(u16 *)(p + 0x124) & 8) {
                if (func_0015C230() >= 0) {
                    func_0031A4A8(func_0015C230(), 0x78);
                    func_0015C220(-1);
                }
            }
            func_001474E8(0xF);
            func_00147510(0);
            if (*(u16 *)(p + 0x124) & 4) {
                s32 s = ((s32 (*)(void))func_00147538)();
                func_00130A60(s);
                switch (((s32 (*)(void))func_00147558)()) {
                case 0:
                    func_00121CF0(s);
                    break;
                case 1:
                    func_00121CE0(s);
                    break;
                }
            } else {
                func_00130A60(0);
            }
        }
    }
}

void func_001594C8(s32 a, s32 b) {
    u8 *p = func_00130A40();
    s32 rate;
    s32 v;

    switch (func_0031C720()) {
    case 0:
        rate = 60;
        break;
    case 1:
        rate = 50;
        break;
    }
    D_004B1328 = v = b * rate / 100;
    D_004B1324 = a;
    D_004B1320 = 0;
    *(s32 *)(p + 0x12C) = a;
    *(s32 *)(p + 0x130) = v;
    { s32 r = v % 100; }
    *(s32 *)(p + 0x134) = 0;
}

void func_00159578(s32 v) {
    u8 *p = (u8 *)func_00130A40();
    *(s32 *)(p + 0x134) = D_004B1320 = v | 1;
}
__asm__(".balign 8");

void func_001595B0(s32 v) {
    u8 *p = (u8 *)func_00130A40();
    *(s32 *)(p + 0x134) = D_004B1320 = v | 2;
}
__asm__(".balign 8");

void func_001595E8(void) {
    s32 *p = (s32 *)((u8 *)func_00130A40() + 0x134);
    s32 a = *p | 4;
    D_004B1320 |= 4;
    *p = a;
}

void func_00159620(void) {
    u8 *p = func_00130A40();
    D_004B1320 = 0;
    *(s32 *)(p + 0x134) = 0;
}

s32 func_00159648(void) {
    return *(s32 *)((u8 *)func_00130A40() + 0x12C);
}

s32 func_00159668(void) {
    u8 *q = (u8 *)func_00130A40();
    s32 d;
    switch (func_0031C720()) {
    case 0: d = 0x3C; break;
    case 1: d = 0x32; break;
    }
    return *(s32 *)(q + 0x130) * 100 / d;
}

void func_001596D8(void) {
    u8 *p = func_00130A40();
    D_004B1320 = 0;
    D_004B1328 = 0;
    D_004B1324 = 0;
    *(s32 *)(p + 0x134) = 0;
    *(s32 *)(p + 0x130) = 0;
    *(s32 *)(p + 0x12C) = 0;
}

void func_00159718(void) {
    u8 *p = func_00130A40();
    *(s16 *)(p + 0x128) = 0;
    *(s16 *)(p + 0x12A) = 0;
}

void func_00159740(s32 arg0) {
    *(s16 *)((u8 *)func_00130A40() + 0x128) = arg0;
}

s32 func_00159768(void) {
    return *(u16 *)((u8 *)func_00130A40() + 0x128);
}

s32 func_00159788(void) {
    return D_004B0D3C;
}

void func_00159798(s32 arg0) {
    D_004B0D3C = arg0;
}

void func_001597A8(void) {
}

static inline void cp(u8 *d, u8 *s, s32 n) {
    s32 i;
    for (i = 0; i < n; i++) d[i] = s[i];
}
void func_001597B0(s32 a) {
    u8 *p = (u8 *)func_00130A40();
    s32 i;
    *(s32 *)(p + 0x138) = *(s32 *)a;
    *(s32 *)(p + 0x13C) = *(s32 *)(a + 4);
    *(s32 *)(p + 0x140) = 0;
    *(s32 *)(p + 0x144) = 0;
    cp(p + 0x21EC, (u8 *)(a + 0x10), 0x4000);
}

void func_00159818(s32 n) {
    s32 q = n / 8;
    s32 r = n - q * 8;
    if ((u32)q < 0x4000) { u8 *b = (u8 *)func_00130A40() + 0x21EC;
    b[q] &= ~(1 << r);
    };
}

s32 func_00159888(s32 n) {
    s32 k = n / 8;
    s32 b = n - k * 8;
    u8 *p;
    if ((u32)k < 0x4000) { p = func_00130A40();
    return ((p + k)[0x21EC] >> b) & 1;
    };
}

s32 func_001598E8(void) {
    u8 *p = (u8 *)func_00130A40() + 0x21EC;
    s32 n = 0;
    s32 i;
    s32 j;

    for (i = 0; i < 0x4000; i++) {
        if (p[i] != 0) {
            u32 v = p[i];
            for (j = 7; j >= 0; j--) {
                n += v & 1;
                v >>= 1;
            }
        }
    }
    return n;
}
__asm__(".balign 8");

s32 func_00159968(void) {
    return *(s32 *)((u8 *)func_00130A40() + 0x138);
}

s32 func_00159988(void) {
    return *(s32 *)((u8 *)func_00130A40() + 0x13C);
}

void func_001599A8(void) {
    S16_001599A8 t = D_0047CD00;
    s32 i;
    s32 j;
    s32 n = func_001480D0((void *)func_00147A80());
    for (i = 0; i < n; i++) { u8 *p = func_00148118(i);
    if (*(s32 *)(p + 0x9C) == 0) continue;
    if (func_0011FD08(*(u16 *)(p + 0xA8)) == 1) return;
    for (j = 0; j < 4; j++) { if (func_00107360(*(u16 *)(p + 0xA8), t.v[j]) == 1) return;
    if (func_00107390(*(u16 *)(p + 0xA8), t.v[j]) == 1) return;
    } };
}

s32 func_00159AB0(u8 **arg0, s32 arg1) {
    return ((s32 *)(arg0[1] + *(s32 *)(arg0[0] + 0x18)))[arg1];
}

f32 func_00159AD0(u8 **arg0, s32 arg1) {
    return ((f32 *)(arg0[1] + *(s32 *)(arg0[0] + 0x1C)))[arg1];
}

s32 func_00159AF0(u8 arg0) {
    return func_0014A238(arg0) ? 3 : 1;
}

extern u8 D_0035CE38[];
extern u8 D_0035CE40[];
extern u8 D_0035CE48[];
s32 func_00159B20(s32 a, s32 b) {
    u8 r = 0xFF;

    switch (a) {
    case 1:
        r = D_0035CE38[b];
        break;
    case 2:
    case 3:
        r = D_0035CE40[b];
        break;
    case 5:
    case 6:
        r = D_0035CE48[b];
        break;
    }
    return r;
}

extern u16 D_0035CE50[];
extern u16 D_0035CE60[];
extern u16 D_0035CE70[];
extern u16 D_0035CE80[];

u16 *func_00159B80(s32 a) {
    switch (a) {
    case 2: case 3: return D_0035CE60;
    case 5: return D_0035CE70;
    case 6: return D_0035CE80;
    case 1: case 4: default: return D_0035CE50;
    }
}

extern u16 *func_00159B80_0(void) __asm__("func_00159B80");

s32 func_00159BD8(s32 a0, s32 i, u16 *p) {
    s32 r = 0xFFFF;
    if (p || (p = func_00159B80_0())) r = p[i];
    return r;
}

s32 func_00159C30(s32 a, s32 b, s32 c, s32 d, s32 e) {
    s32 r = 0;
    s32 s;
    u8 *q;
    s32 o;
    s32 x;
    s = func_00147AB8(0);
    q = func_00148118(b);
    o = func_001503F0(b);
    x = func_00159B20(o, c);
    if (e < 0) e = func_00159BD8(o, c, *(u16 **)(q + 0x44));
    if (x != 0xFF && e != 0xFFFF && ((q[0xAB] >> c) & 1)) { switch (d) { case 0: r = func_0014FE08(a, b, 0, x, e);
    break;
    case 1: r = func_0014FEB0(a, b, 0, x, e);
    break;
    case 2: r = func_0014FD58(a, b, 0, x, e);
    break;
    } } func_00147AA8(s);
    return r;
}

s32 func_00159DA8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_00159C30(arg0, arg1, arg2, 0, -1);
    return r;
}

s32 func_00159DC8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_00159C30(arg0, arg1, arg2, 1, -1);
    return r;
}

s32 func_00159DE8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_00159C30(arg0, arg1, arg2, 2, -1);
    return r;
}

s32 func_00159E08(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 r = func_00159C30(arg0, arg1, arg2, 2, arg3);
    return r;
}

s32 func_00159E28(s32 a) {
    s32 i = 0;
    u8 *p = (u8 *)func_00147A80();
    if (*(u16 *)(p + 0xC)) { do { u8 *q = func_00148118(i);
    if (q[0xAA] == 1 && *(s32 *)(q + 0x9C) == a) return *(u16 *)(q + 0x2E);
    i++;
    } while (i < *(u16 *)(p + 0xC));
    } return -1;
}

s32 func_00159EC0(u8 *a, s32 b) {
    s32 r = 0;
    s32 s = func_00147AB8(0);
    s32 id = func_00159E28((s32)a);
    if (id >= 0) r = func_00159DA8(0xFFFF, id, b);
    func_00147AA8(s);
    return r;
}

void func_00159F38(void) {
}

s32 func_00159F40(void) {
    return 0;
}

u8 *func_00159F48(u32 arg0) {
    return D_004B1390[arg0 >> 12] + (arg0 & 0xFFF) * 16;
}

void func_00159F70(s32 arg0, u8 *arg1) {
    if (arg1) D_004B1390[arg0] = arg1;
    else D_004B1390[arg0] = D_0035CE90;
}

void func_00159FA8(u32 a, s32 b, s32 c, s32 d) {
    s32 fn = *(s32 *)(func_00159F48(a) + 8);
    s32 v;
    if (fn) { func_0014A3A8(b, d, ((f32 (*)(s32, s32, s32))fn)(b, c, d));
    } else { fn = *(s32 *)(func_00159F48(a) + 0xC);
    if (fn) v = ((s32 (*)(s32, s32, s32))fn)(b, c, d);
    else v = 0;
    func_0014A438(b, d, v);
    };
}

s32 func_0015A068(u32 a0, s32 a1, s32 a2) {
    s32 (*fn)(s32, s32) = *(s32 (**)(s32, s32))(func_00159F48(a0) + 4);
    if (fn) return fn(a1, a2);
    return 5;
}

void func_0015A0B8(u32 a, u8 *b, u8 *c, s32 d) {
    void (*fn)(u8 *, u8 *, s32);
    if ((a >> 12) == 6) {
        s32 f = *(s32 *)(b + 0x34);
        if (!(f & 0x100000)) *(s32 *)(b + 0x34) = f | 0x200000;
    }
    fn = *(void (**)(u8 *, u8 *, s32))func_00159F48(a);
    if (fn) fn(b, c, d);
}

extern void func_20699C8();
extern void func_00151A80();
extern void func_001521B0();

typedef struct {
    s32 x0;
    s32 x4;
    s32 x8;
} E15A138;

typedef struct {
    s32 count;
    E15A138 e[1];
} T15A138;

typedef struct {
    s32 x0;
    s32 x4;
    s32 x8;
    s32 xC;
    s32 x10;
    void *x14;
    s32 x18;
    s32 x1C;
} S15A138;

void func_0015A138(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    S15A138 s;
    s32 i;
    s32 n = func_00148780((void *)c);
    s32 m = func_001487C0((void *)c);
    T15A138 *t = (T15A138 *)f;

    if (t) {
        for (i = 0; i < t->count; i++) {
            s32 x = t->e[i].x4;
            s32 z = t->e[i].x0;
            s32 y = t->e[i].x8;
            if (a == 0) {
                func_20699C8(x, y, e, z, 0x100000);
            } else {
                func_20699C8(x, y, e, z, 0x20000);
            }
        }
    }
    *(s32 *)(func_00152660(a, (void *)c, b, -1) + 0x34) = d;
    i = 0;
    func_00152978(a);
    func_00147AB8(a);
    s.x0 = 1;
    s.x8 = a;
    s.xC = 0;
    s.x18 = c;
    s.x1C = e;
    for (; i < n; i++) {
        s.x14 = func_001487C8((void *)c, i);
        s.x4 = i;
        s.x10 = i;
        func_00151A80(&s, 1);
        func_001521B0(i, t);
    }
    s.x0 = 0;
    for (; i < m; i++) {
        s.x14 = func_001487C8((void *)c, i);
        s.x4 = i;
        s.x10 = i;
        func_00151A80(&s, 1);
        func_001521B0(i, t);
    }
    func_00153318();
}

void func_0015A330(s32 a) {
    u8 *p = func_00147A90(0);
    s32 n = *(u16 *)(p + 0xC) - (*(u16 *)(p + 0x14) + *(u16 *)(p + 0x18) + *(u16 *)(p + 0x16));
    n += func_001462C8((void *)a);
    n += 8;
    if (n <= 0x23) n = 0x24;
    func_0015C090((s32)D_0047CD48);
    func_0033ED50(D_0047CD58, n);
    func_001059F8(n);
    func_0033ED50(D_0047CD78);
}

typedef struct { s32 data; s32 a; s32 b; } Elem_0015A3C0;
typedef struct { s32 n; Elem_0015A3C0 e[8]; } List_0015A3C0;
typedef struct { s32 flag; s32 num; s32 id; s32 i; s32 j; void *data; void *a; void *b; } Args_0015A3C0;
extern u8 *func_00152660();
extern void func_00151A80();
extern void func_001521B0();
extern void func_20699C8();
extern char D_0047CD90[];
extern char D_0047CDA0[];
extern char D_0047CDB0[];
extern char D_0047CDC8[];

void func_0015A3C0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    Args_0015A3C0 st;
    void *ev = (void *)arg1;
    List_0015A3C0 *list = (List_0015A3C0 *)arg5;
    s32 x38 = arg2;
    s32 n0;
    s32 n1;
    s32 i;
    u8 *work;

    if (arg3) x38 = arg3;
    n0 = func_00148780(ev);
    n1 = func_001487C0(ev);
    if (list != 0) {
        for (i = 0; i < list->n; i++) {
            s32 a = list->e[i].a;
            s32 data = list->e[i].data;
            s32 b = list->e[i].b;
            func_20699C8(a, b, arg4, data, 0x100000);
        }
    }
    work = func_00152660(0, ev, arg0, arg6);
    i = 0;
    *(void **)(work + 0x4C) = func_00149ED8;
    *(s32 *)(work + 0x34) = arg2;
    *(s32 *)(work + 0x38) = x38;
    *(s32 *)(work + 0x50) = 0;
    func_00152978(0);
    func_00147AB8(0);
    st.b = (void *)arg4;
    st.flag = 1;
    st.id = 0;
    st.i = 0;
    st.a = ev;
    for (; i < n0; i++) {
        void *d = func_001487C8(ev, i);
        st.num = i;
        st.j = i;
        st.data = d;
        func_00151A80(&st, 1);
        func_001521B0(i, list);
    }
    st.flag = 0;
    for (; i < n1; i++) {
        void *d = func_001487C8(ev, i);
        st.num = i;
        st.j = i;
        st.data = d;
        func_00151A80(&st, 1);
        func_001521B0(i, list);
    }
    func_0015C090((s32)D_0047CD90);
    func_0015A330((s32)ev);
    func_0015C090((s32)D_0047CDA0);
    func_0033ED50(D_0047CDB0, func_00147740());
    func_0033ED50(D_0047CDC8, func_00147780());
    func_001516B0(ev);
    func_00156550(0);
    func_00156528(0);
    func_00153318();
}

void func_0015A620(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_0015A3C0(arg0, arg1, arg2, arg2, arg3, arg4, arg5);
}

void func_0015A638(void) {
    func_0033ED50(D_0047CDD8);
    func_001059A8();
    func_0033ED50(D_0047CDF0);
}

void func_0015A668(s32 arg0) {
    func_00152A50(arg0);
}

s32 func_0015A670(void *arg0, s32 arg1) {
    return *(s32 *)((u8 *)arg0 + 0xB8) + arg1;
}

extern char D_0047CE10[];
extern char D_0047CE28[];
extern u8 *func_00152660();
extern void func_00151A80();

typedef struct {
    s32 flag;
    s32 num;
    s32 id;
    s32 i;
    s32 j;
    void *data;
    void *a;
    void *b;
} Args_0015A680;

void func_0015A680(void **list, void **list2, s32 count, s32 arg3, s32 arg4, s32 arg5, s32 id, s32 arg7) {
    Args_0015A680 st;
    u8 *work;
    void *a;
    void *b;
    s32 i;
    s32 j;
    s32 sum0 = 0;
    s32 sum4;
    s32 sum1;
    s32 sum2;
    s32 sum3;

    func_0033ED50(D_0047CE10, id);
    sum1 = 0;
    work = (u8 *)func_00152660(id, 0, arg5, -1);
    sum3 = 0;
    *(s32 *)(work + 0x34) = 0;
    *(void **)(work + 0x54) = func_0015A670;
    func_0033ED50(D_0047CE28, arg5);
    sum2 = 0;
    sum4 = 0;
    for (i = 0; i < count; i++) {
        a = list[i];
        sum0 += func_00148780(a);
        sum1 += func_00148788(a);
        sum3 += func_00148790(a);
        sum2 += func_00148798(a);
        sum4 += func_001487C0(a);
    }
    *(s32 *)(work + 0x30) = arg3;
    arg3 = 0;
    *(s16 *)(work + 0xC) = sum0;
    *(s16 *)(work + 0x14) = sum1;
    *(s16 *)(work + 0x16) = sum2;
    *(s16 *)(work + 0x18) = sum3;
    *(s16 *)(work + 0x10) = sum4;
    *(s32 *)(work + 0x4C) = arg7;
    *(void ***)(work + 0x1F8) = list;
    *(void ***)(work + 0x1FC) = list2;
    func_00152978(id);
    func_00147AB8(id);
    st.id = id;
    st.flag = 1;
    for (i = 0; i < count; i++) {
        a = list[i];
        if (list2 != 0) {
            b = list2[i];
        } else {
            b = 0;
        }
        sum0 = func_00148780(a);
        func_001487C0(a);
        st.b = b;
        st.i = i;
        st.a = a;
        for (j = 0; j < sum0; j++) {
            void *d = func_001487C8(a, j);
            st.num = arg3;
            st.j = j;
            st.data = d;
            func_00151A80(&st, 0);
            func_001515D0(arg3, arg4);
            arg4 += func_00151518(arg3);
            arg3++;
        }
    }
    st.flag = 0;
    for (i = 0; i < count; i++) {
        a = list[i];
        if (list2 != 0) {
            b = list2[i];
        } else {
            b = 0;
        }
        sum0 = func_00148780(a);
        sum4 = func_001487C0(a);
        j = sum0;
        st.b = b;
        st.i = i;
        st.a = a;
        for (; j < sum4; j++) {
            void *d = func_001487C8(a, j);
            st.num = arg3;
            st.j = j;
            st.data = d;
            func_00151A80(&st, 0);
            arg3++;
        }
    }
    func_001C25D0(id);
    func_00153318();
    func_00147AB8(0);
}

void func_0015A9C8(void) {
    s32 s;
    s32 n;
    s32 i;
    func_0033ED50(D_0047CE38);
    s = func_00147AB8(0);
    func_00152978(0);
    n = *(u16 *)((u8 *)func_00147A80() + 0xC);
    for (i = 0; i < n; i++) { u8 *p = func_00148118(i);
    if (p[0xAA] == 1) { s32 *q = (s32 *)(p + 0xB18);
    s32 j;
    for (j = 0; j < 4; j++, q++) { if (*q) { func_0033ED50(D_0047CE50, *(u16 *)(p + 0x2E), *q);
    func_00158C80(*q);
    *q = 0;
    } } if (*(s32 *)(p + 0x9C)) { func_0033ED50(D_0047CE70, *(u16 *)(p + 0x2E), *(s32 *)(p + 0x9C));
    func_00158C80(*(s32 *)(p + 0x9C));
    *(s32 *)(p + 0x9C) = 0;
    *(s32 *)(p + 0x38) &= ~0x10;
    } } } func_00147AA8(s);
    func_0033ED50(D_0047CE88);
}

typedef struct { s16 x0; s16 time; u8 flags; u8 pad5[3]; } Key_0015AB00;
typedef struct { u8 pad0[4]; s16 count; u8 pad6[10]; Key_0015AB00 keys[1]; } Anim_0015AB00;
typedef struct { u8 on; u8 pad1[11]; u16 idx; u8 padE[6]; Anim_0015AB00 *data; s32 time; } Ent_0015AB00;

void func_0015AB00(void) {
    Ent_0015AB00 *e = (Ent_0015AB00 *)D_004B13D0;
    s32 i;

    if (D_004B2FD0 == 0) return;
    if (func_001460B0()) return;
    if (D_004B2FDC == 0) return;
    for (i = 0xFF; i >= 0; i--, e++) {
        if (e->on) {
            s32 idx = e->idx;
            Anim_0015AB00 *data = e->data;
            Key_0015AB00 *key = &data->keys[idx];
            s32 t = e->time + 0x100;

            if (t >= key->time) {
                t = 0;
                idx++;
                if (idx >= data->count) {
                    idx = 0;
                    if (!((s8)key->flags & 0x80)) e->on = 0;
                }
                e->idx = idx;
            }
            e->time = t;
        }
    }
}

s32 func_0015ABD0(s32 a, s32 b) {
    u8 *p = (u8 *)b;
    u8 *q = p + 0x30;
    *(u64 *)(p + 0x10) = 0x1000000000000001ULL;
    *(u64 *)(p + 0x18) = 0xE;
    *(u64 *)(p + 0x20) = 1;
    *(s64 *)(p + 0x28) = D_00577168;
    func_002BA338(p, 3, a, 0);
    return (s32)q;
}

typedef struct { u8 pad[0x70]; s64 a; s64 b; } Q_0015AC38;
s32 func_0015AC38(s32 x, s32 pkt) {
    u8 *p = (u8 *)pkt;
    u8 *r;
    Q_0015AC38 *d;
    *(u64 *)(p + 0x10) = 0x1000000000000001;
    *(u64 *)(p + 0x18) = 0xE;
    d = (Q_0015AC38 *)D_005770F0;
    *(s64 *)(p + 0x20) = d->a;
    *(s64 *)(p + 0x28) = d->b;
    r = p + 0x30;
    func_002BA338(p, 3, x, 0);
    return (s32)r;
}

typedef union { u64 d[8]; f32 f[16]; } Mtx_0015ACA8;
typedef struct { s16 x0; s16 x2; u8 r; u8 g; u8 b; u8 a; s16 x8; s16 xA; s16 xC; s16 xE; Mtx_0015ACA8 *mtx; s32 pkt; u8 x18; s32 x1C; s32 x20[4]; } Prim_0015ACA8;
typedef struct { u8 on; u8 alpha; u8 pad2; u8 type; s16 x; s16 y; u16 sx; u16 sy; u16 idx; u16 padE; u8 r; u8 g; u8 b; u8 a; u8 *data; s32 time; } Ent_0015ACA8;
extern Mtx_0015ACA8 D_0035CF10;
extern s32 func_002E01E8(s32, s32, s32, s32, s32);
extern s32 func_0015AC38(s32, s32);
extern s32 func_0015ABD0(s32, s32);

void func_0015ACA8(void) {
    Mtx_0015ACA8 mtx;
    Prim_0015ACA8 prim;
    Ent_0015ACA8 *e;
    s32 pkt;
    s32 type;
    s32 i;
    u8 *data;
    u8 *tex;

    if (D_004B2FD0 == 0) return;
    if (func_001460B0()) return;
    if (D_004B2FDC == 0) return;
    e = (Ent_0015ACA8 *)D_004B13D0;
    pkt = D_004B2FD0;
    prim.x0 = 0;
    prim.x2 = 0x70;
    prim.mtx = &mtx;
    prim.x1C = 0;
    prim.x8 = 0;
    prim.xA = 0;
    prim.x18 = 0;
    prim.xE = 0;
    type = 1;
    if (D_004B2FD8) pkt = func_002E01E8(pkt, 8, D_004B2FD8, 0x1A00, 0x2000);
    for (i = 0; i < 0x100; i++, e++) {
        if (e->on == 0) continue;
        data = e->data;
        if (data == 0) continue;
        mtx = D_0035CF10;
        mtx.f[0] = e->sx * 0.00390625f;
        mtx.f[5] = e->sy * 0.00390625f;
        mtx.f[12] += e->x;
        mtx.f[13] += e->y;
        tex = data + *(s16 *)(data + e->idx * 8 + 0x10);
        prim.r = (u32)(e->alpha * e->r) / 0xFF;
        prim.g = (u32)(e->alpha * e->g) / 0xFF;
        prim.b = (u32)(e->alpha * e->b) / 0xFF;
        prim.a = e->a;
        prim.xC = 0x1030;
        if (e->type != type) {
            if (e->type != 0) pkt = func_0015AC38(0x1030, pkt);
            else pkt = func_0015ABD0(0x1030, pkt);
            type = e->type;
        }
        prim.pkt = pkt;
        if ((u32)D_004B2FD4 <= pkt + func_002DF328((u16 *)tex)) break;
        pkt = ((s32 (*)(u8 *, Prim_0015ACA8 *))func_002DC4F0)(tex, &prim);
    }
    if (type == 0) func_0015AC38(prim.xC, pkt);
}

void func_0015AF50(s32 arg0, s32 arg1, s32 arg2) {
    D_004B2FD0 = arg0;
    D_004B2FD4 = arg0 + arg1 - 0xA0;
    D_004B2FD8 = arg2;
    D_004B2FDC = 1;
}

void func_0015AF80(s32 arg0) {
    D_004B2FDC = arg0;
}

/* Clamp v to [lo, hi - 1]. */
static inline s32 clampi(s32 v, s32 lo, s32 hi) { return v < lo ? lo : (v < hi ? v : hi - 1); }
void func_0015AF90(s32 i, s32 x) {
    u8 *p;
    i = clampi(i, 0, 0x100);
    func_002DF1A0(x, 0x1A00, 0x2000);
    p = D_004B13D0 + i * 0x1C;
    *(s32 *)(p + 0x14) = x;
    p[0] = 1;
    p[1] = 0xFF;
    p[0x10] = 0x80;
    p[0x11] = 0x80;
    p[0x12] = 0x80;
    p[0x13] = 0x80;
    *(s32 *)(p + 0x18) = 0;
    p[3] = 1;
    *(s16 *)(p + 0xC) = 0;
}

void func_0015B030(s32 a, s32 b) {
    a = a < 0 ? 0 : (a < 0x100 ? a : 0xFF);
    b = b < 0 ? 0 : (b < 0x100 ? b : 0xFF);
    ((E1C_004B13D0 *)D_004B13D0)[a].b = b;
}

void func_0015B080(s32 i, s32 a, s32 b, s32 c) {
    u8 *e;
    i = i < 0 ? 0 : (i < 0x100 ? i : 0xFF);
    a = a < 0 ? 0 : (a < 0x100 ? a : 0xFF);
    b = b < 0 ? 0 : (b < 0x100 ? b : 0xFF);
    c = c < 0 ? 0 : (c < 0x100 ? c : 0xFF);
    e = D_004B13D0 + i * 0x1C;
    e[0x10] = a;
    e[0x11] = b;
    e[0x12] = c;
}

void func_0015B108(s32 i, s32 v) {
    i = i < 0 ? 0 : (i < 0x100 ? i : 0xFF);
    ((E1C_0015B108 *)D_004B13D0)[i].a = v;
}

void func_0015B140(s32 i, s32 a, s32 b) {
    i = i < 0 ? 0 : (i < 0x100 ? i : 0xFF);
    ((E1C_0015B140 *)D_004B13D0)[i].a = a;
    ((E1C_0015B140 *)D_004B13D0)[i].b = b;
}

void func_0015B178(s32 i, f32 a, f32 b) {
    u8 *p;
    s32 j = clampi(i, 0, 0x100);
    p = D_004B13D0 + j * 0x1C;
    *(s16 *)(p + 0x8) = a * 256.0f;
    *(s16 *)(p + 0xA) = b * 256.0f;
}

void func_0015B1D0(s32 i, s32 v) {
    i = i < 0 ? 0 : (i < 0x100 ? i : 0xFF);
    if (v) v = 1;
    ((E1C3_0015B1D0 *)D_004B13D0)[i].a = v;
}

void func_0015B210(s32 i) {
    i = i < 0 ? 0 : (i < 0x100 ? i : 0xFF);
    *(D_004B13D0 + i * 0x1C) = 0;
}

u8 *func_0015B248(s32 i) {
    i = i < 0 ? 0 : (i < 0x100 ? i : 0xFF);
    return D_004B13D0 + i * 0x1C;
}

void func_0015B278(void) {
    s32 c = 0x80;
    s32 h = 0x100;
    s32 i;
    u8 *p = D_004B13D0;
    for (i = 0xFF; i >= 0; i--) { p[0] = 0;
    p[2] = 0;
    p[1] = c;
    *(s16 *)(p + 4) = 0;
    *(s16 *)(p + 6) = 0;
    *(s16 *)(p + 8) = h;
    *(s16 *)(p + 0xA) = h;
    p[0x13] = c;
    p[0x10] = c;
    p[0x11] = c;
    p[0x12] = c;
    *(s32 *)(p + 0x14) = 0;
    p += 0x1C;
    } func_0015AF50(0, 0, 0);
}

void func_0015B2E0(void) {
    func_0015B278();
}

extern u32 D_0035CF60[];

void func_0015B2E8(u32 n, u8 *out, s32 base) {
    u32 *t = D_0035CF60;
    u32 d;
    while ((d = *t++) != 0) {
        s32 c = 0;
        while (n >= d) {
            n -= d;
            c++;
        }
        c += base;
        *out++ = c;
    }
    *out = 0;
}

extern u32 D_0035CF90[];

void func_0015B368(s64 n, u8 *out, s32 base) {
    u32 *t = D_0035CF90;
    u32 d;
    while ((d = *t++) != 0) {
        s32 c = 0;
        while (n >= d) {
            n -= d;
            c++;
        }
        c += base;
        *out++ = c;
    }
    *out = 0;
}

void func_0015B3F0(s8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 i;
    for (i = 0;
    i < arg1;
    i++, arg0++) { if (*arg0 != arg2) return;
    *arg0 = arg3;
    };
}

/* Skips up to n leading characters equal to c, then moves the rest of the string down. */
void func_0015B420(char *s, s32 n, s32 c) {
    char *p = s;
    char *q = s;
    s32 i;

    for (i = 0; i < n; i++) {
        p = q;
        if (*q++ != c) break;
    }
    while (*p) *s++ = *p++;
    *s = 0;
}

s32 func_0015B4A8(u8 *str) {
    s8 *p = (s8 *)str;
    s32 value = 0;
    s32 more;
    u8 c;

    if (p[0] == '0' && p[1] == 'x') {
        p += 2;
    } else if (p[0] == '$') {
        p++;
    }
    more = 1;
    do {
        c = *p;
        switch ((s8)(c - '0')) {
        case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9:
            value *= 16;
            value += (s8)c - '0';
            p++;
            break;
        case 17: case 18: case 19: case 20: case 21: case 22:
        case 49: case 50: case 51: case 52: case 53: case 54:
            value *= 16;
            value += (c & 0xDF) - 0x37;
            p++;
            break;
        default:
            more = 0;
            break;
        }
    } while (more);
    return value;
}

u8 *func_0015B570(s32 i) {
    i = i < 0 ? 0 : (i < 8 ? i : 7);
    return D_004B2FE0 + i * 0x24;
}

void func_0015B5A0(u8 *arg0) {
    *(s32 *)arg0 = 0;
    *(s16 *)(arg0 + 4) = 0;
    *(s16 *)(arg0 + 6) = 0;
    arg0[8] = 0;
    arg0[9] = 0;
    arg0[0xA] = 0;
}

void func_0015B5C0(u8 *p) {
    s32 i;
    u8 *q;
    p[0x22] = 0;
    *(s16 *)(p + 0x20) = 0;
    q = p;
    i = 1;
    do { func_0015B5A0(q);
    i--;
    q += 0x10;
    } while (i >= 0);
}

u8 func_0015B608(s32 arg0) {
    return *(u8 *)((u8 *)func_0015B570(arg0) + 0x22);
}

void func_0015B628(s32 i, s32 on) {
    if (i < 0) { if (on) D_004B3104 = 0xFF;
    else D_004B3104 = 0;
    return;
    } if (on) D_004B3104 |= 1 << i;
    else D_004B3104 &= ~(1 << i);
}

void func_0015B690(void) {
    s32 i;
    for (i = 0;
    i < 8;
    i++) func_0015B5C0(func_0015B570(i));
    func_0015B628(-1, 1);
    func_0015BC40(0);
    func_0015BD68();
}

u8 *func_0015B6E0(s32 a) {
    u8 *p = (u8 *)func_0015B570(a);
    p[0x22] = 0;
    *(u16 *)(p + 0x20) += 1;
    return p;
}

s32 func_0015B710(s32 i, s32 n, s32 base) {
    s32 off;
    u8 *p;
    u16 *q;
    if ((u32)i >= 0x40 || !base) return 0;
    off = ((s32 *)base)[i];
    if (!off) return 0;
    p = (u8 *)base + off;
    if (!*(u16 *)(p + (n << 1))) return 0;
    q = (u16 *)p;
    if (n > 0) {
        do {
            p += *q++;
        } while (--n);
    }
    return (s32)(p + 4);
}

void func_0015B780(u8 *arg0) {
    *(s32 *)arg0 = 0;
    *(s16 *)(arg0 + 4) = 0;
    arg0[8] = 0;
    arg0[9] = 0;
    *(s16 *)(arg0 + 6) = -2;
}

void func_0015B7A0(u8 *p, u8 *s) {
    *(u16 *)(p + 4) = 0;
    *(u16 *)(p + 6) = (s[1] + 1) * 2;
    p[8] = s[0];
    p[9] = s[2];
    s += 2;
    *(u8 **)p = s;
}

void func_0015B7D0(u8 *arg0, s32 arg1) {
    if (arg1 != 0) { func_0015B7A0(arg0, arg1);
    return;
    } *(s32 *)arg0 = 0;
    *(s16 *)(arg0 + 4) = 0;
    arg0[8] = 0;
    arg0[9] = 0;
    *(s16 *)(arg0 + 6) = 0x200;
}

void func_0015B7F8(u8 *arg0, s32 arg1, s32 arg2) {
    func_0015B7D0(arg0, arg1);
    func_0015B7D0(arg0 + 0x10, arg2);
}

void func_0015B830(u8 *p, s32 a, s32 b, s32 c) {
    if (a == 1) {
        ((void (*)(u8 *, s32, s32))func_0015B7F8)(p, b, c);
    } else {
        a = 0;
    }
    p[0x22] = a;
}

void func_0015B888(s32 a) {
    u8 *p = (u8 *)a;
    u8 *q = p + 0x10;
    switch (p[0x22]) {
    case 1:
        if (*(s16 *)(p + 6) == 0x200 && *(s16 *)(q + 6) == *(s16 *)(p + 6)) {
            p[0x22] = 0;
        }
        break;
    case 2:
        if (*(s16 *)(p + 6) == -2 && *(s16 *)(q + 6) == *(s16 *)(p + 6)) {
            p[0x22] = 0;
        }
        break;
    }
}

typedef struct { u8 *ptr; s16 cur; s16 len; u8 from; u8 to; u8 pad[6]; } Fade15B8D8;

s32 func_0015B8D8(u8 *o, Fade15B8D8 *e, s32 t) {
    if (t >= 0) {
        if (++e->cur >= t) {
            switch (o[0x22]) {
            case 1:
                if (e->ptr != 0) func_0015B7A0((u8 *)e, e->ptr);
                break;
            case 2:
                e->len = -2;
                e->from = e->to;
                break;
            }
        }
        if (e->from != e->to && e->len > 0) return (e->to * e->cur + e->from * (e->len - e->cur)) / e->len;
        return e->from;
    }
    return e->from;
}

extern s32 func_0015B8D8();

u32 func_0015B9B8(s32 a, s32 b) {
    u8 *e = (u8 *)(a + b * 16);
    s32 v = 0;
    s32 t = *(s16 *)(e + 6);
    switch (((u8 *)a)[0x22]) {
    case 1:
    case 2:
        break;
    default:
        e[0xA] = 0;
        return 0;
    }
    if (t >= 0) {
        switch (((u8 *)a)[0x22]) {
        case 1:
            if (t >= 0x200) break;
        case 2:
            v = func_0015B8D8((u8 *)a, e, t);
            break;
        }
    } else {
        v = e[8];
    }
    e[0xA] = v;
    return v;
}

void func_0015BA50(s32 a, s32 b, s32 c, s32 d, s32 e) {
    u8 *o = func_0015B6E0(a);
    s32 x, y;
    b = b < 0 ? 0 : (b < 2 ? b : 1);
    b = (s32)(o + b * 16);
    *(s32 *)b = 0;
    o[0x22] = 2;
    func_0015B780((u8 *)b);
    if (c < 0) c = ((u8 *)b)[0xA];
    if (d < 0) d = 0;
    x = c < 0 ? 0 : (c < 0x80 ? c : 0x7F);
    y = d < 0 ? 0 : (d < 0x80 ? d : 0x7F);
    *(s16 *)(b + 4) = 0;
    if (e < 0) e = -1;
    *(s16 *)(b + 6) = e;
    if ((s16)e >= 0) ((u8 *)b)[9] = y;
    else ((u8 *)b)[9] = x;
    ((u8 *)b)[8] = x;
}

extern s32 t_0015B6E0(void) __asm__("func_0015B6E0");
extern s32 t_0015B710(s32, s32, s32) __asm__("func_0015B710");
extern void t_0015B830(s32, s32, s32, s32) __asm__("func_0015B830");

void func_0015BB48(s32 a, s32 b, s32 c) {
    s32 x = t_0015B6E0();
    s32 y = t_0015B710(b, 0, c);
    s32 z = t_0015B710(b, 1, c);
    t_0015B830(x, 1, z, y);
}

void func_0015BBC0(s32 a) {
    s32 i = 1;
    u8 *q = ((u8 *(*)(s32))func_0015B570)(a);
    u8 *p;
    q[0x22] = 0;
    for (p = q; i >= 0; i--) {
        ((void (*)(u8 *))func_0015B5A0)(p);
        p += 0x10;
    }
}

void func_0015BC08(void) {
    s32 i;
    for (i = 0;
    i < 8;
    i++) func_0015BBC0(i);
}

void func_0015BC40(s32 arg0) {
    D_004B3102 = arg0;
}

void func_0015BC50(void) {
    u32 m0 = 0;
    u32 m1 = 0;
    s32 i;
    u32 x;
    u32 y;
    s32 h;
    if (*(u8 *)&D_004B3102) return;
    for (i = 0; i < 8; i++) { x = 0;
    if ((D_004B3104 >> i) & 1) { h = func_0015B570(i);
    func_0015B888(h);
    x = func_0015B9B8(h, 0);
    y = func_0015B9B8(h, 1);
    } else y = 0;
    if (m0 < x) m0 = x;
    if (m1 < y) m1 = y;
    } D_004B3100 = m0;
    D_004B3101 = m1;
}

void func_0015BD30(s32 *arg0, s32 *arg1) {
    if (*(u8 *)&D_004B3102) { *arg0 = 0;
    *arg1 = 0;
    } else { *arg0 = D_004B3100;
    *arg1 = D_004B3101;
    };
}

void func_0015BD68(void) {
    u32 v = 0xFFFFFFFF;
    D_004B3108[0] = v;
    D_004B3108[1] = v;
}

void func_0015BD88(s32 arg0, s32 arg1) {
    D_004B3108[0] = arg0;
    D_004B3108[1] = arg1;
}

void func_0015BDA0(void) {
    if ((u32)D_004B3108[0] != 0xFFFFFFFF) func_0015BB48(1, D_004B3108[0], (s32)func_00130628());
}

void func_0015BDF8(void) {
    s32 *b = D_004B3108;
    if ((u32)b[1] != 0xFFFFFFFF) func_0015BB48(1, b[1], (s32)func_00130628());
}

extern u16 D_0035CFA8[];

void func_0015BE50(u8 *a, u8 *b) {
    if (!func_0031C688()) {
        u32 c;
        do {
            u32 start;
            u32 n;
            u16 *p;
            c = *a++;
            if (c - 6 < 0x2A) c = *a++ | (c <<= 8);
            p = D_0035CFA8;
            while (start = *p++, n = *p++, start != 0) {
                if (c >= start && (s32)c < (s32)(start + n)) {
                    u16 v = p[c - start];
                    if (v >= 0x100) *b++ = v >> 8;
                    *b++ = v;
                }
                p += n;
            }
        } while (c);
        *b++ = 0;
    } else {
        func_0034062C((s32)b, (s32)a);
    }
}

void func_0015BF58(u8 *a, u8 *b) {
    u8 c;
    if (!func_0031C688()) { do { u16 v;
    c = *a;
    v = D_0035D080[c];
    a++;
    if (v >= 0x100) { *b = v >> 8;
    b++;
    } *b = v;
    b++;
    } while (c);
    } else func_0034062C((s32)b, (s32)a);
}

void func_0015BFE8(s32 a, s32 b) {
    u8 buf[0x18];
    s32 i;
    if (!func_0021A6A8()) return;
    func_0031D4C8(0, 0);
    func_00340B10(buf, a, 0x17);
    for (i = func_00340740(a);
    i < 0x17;
    i++) buf[i] = ' ';
    buf[0x17] = 0;
    func_0016DFD8(0x30, b + 0x30, buf, func_00105830(), 1);
}

void func_0015C090(s32 arg0) {
    func_0015BFE8(arg0, 0);
}

void func_0015C098(s32 arg0) {
    func_0015BFE8(arg0, 0x12);
}

s32 func_0015C0A0(void) {
    return D_004B3124;
}

void func_0015C0B0(s32 arg0) {
    D_004B3124 = arg0;
}

f32 func_0015C0C0(void) {
    return D_004B3128;
}

void func_0015C0D0(f32 arg0) {
    D_004B3128 = arg0;
}

void func_0015C0E0(s32 a) {
    D_004B3120 = 1;
    D_004B3121 = a;
    D_004B3122 = -1;
    func_00130DA8(func_00130EB0(), a);
}

void func_0015C130(void) {
    if (D_004B3121 >= 0) func_00184B88(D_004B3121);
    if (D_004B3122 >= 0) func_00184BF0(D_004B3122);
}

void func_0015C170(s32 arg0) {
    D_004B3120 = 2;
    D_004B3122 = arg0;
}

void func_0015C188(void) {
    D_004B3120 = 0;
    D_004B3121 = -1;
    D_004B3122 = -1;
}

void func_0015C1A8(void) {
    switch (D_004B3120) { case 1: if (D_004B3121 >= 0) func_00184B88(D_004B3121);
    break;
    case 2: if (D_004B3122 >= 0) func_00184BF0(D_004B3122);
    break;
    } D_004B3120 = 0;
}

void func_0015C220(s32 arg0) {
    D_004B3130 = arg0;
}

s32 func_0015C230(void) {
    return D_004B3130;
}

void func_0015C240(s32 arg0) {
    D_004B3134 = arg0;
}

void func_0015C250(s32 arg0) {
    D_004B3135 = arg0;
}

s32 func_0015C260(void) {
    return D_004B3134;
}

s32 func_0015C270(void) {
    return D_004B3135;
}

void func_0015C280(s32 arg0) {
    D_004B312C = arg0;
}

s32 func_0015C290(void) {
    s32 r;
    if (*(u8 *)&D_004B312C == 0xFF) r = func_0031C758();
    else r = *(u8 *)&D_004B312C;
    return r;
}

void func_0015C2C8(void) {
}

void func_0015C2D0(void) {
    func_00181FC0();
}

void func_0015C2D8(s32 i) {
    s32 *q = (s32 *)D_0035D2A8 + i;
    s32 v = *q;
    if (v) { FlushCache(0);
    func_001309A0(v);
    FlushCache(0);
    *q = 0;
    };
}

s32 func_0015C338(s32 i, s32 b) {
    s32 r;
    func_0015C2D8(i);
    FlushCache(0);
    r = func_001308C8(b);
    FlushCache(0);
    ((s32 *)D_0035D2A8)[i] = r;
    return r;
}

void func_0015C3A0(s32 i) {
    s32 *e = (s32 *)D_0035D2B0 + i;
    s32 v = *e;
    if (v) { FlushCache(0);
    func_001309A0(v);
    *e = 0;
    FlushCache(0);
    };
}

void func_0015C408(s32 a, u8 *b) {
    ((void (*)(s32))func_0015C3A0)(a);
    ((s32 *)D_0035D2B0)[a] = (s32)b;
}

void func_0015C450(s32 arg0) {
    *(s32 *)((u8 *)func_00130A40() + 0xE0) = arg0;
}

void func_0015C478(s32 arg0) {
    *(s32 *)((u8 *)func_00130A40() + 0xD8) = arg0;
}

void func_0015C4A0(s32 arg0) {
    *(s32 *)((u8 *)func_00130A40() + 0xDC) = arg0;
}

s32 func_0015C4C8(void) {
    return *(s32 *)((u8 *)func_00130A40() + 0xE0);
}

s32 func_0015C4E8(void) {
    return *(s32 *)((u8 *)func_00130A40() + 0xD8);
}

s32 func_0015C508(void) {
    return *(s32 *)((u8 *)func_00130A40() + 0xDC);
}

void func_0015C528(void) {
    u8 *p = func_00130A40();
    *(s32 *)(p + 0xE4) = 0;
    *(s16 *)(p + 0xE8) = 0;
}

void func_0015C550(s32 arg0) {
    *(s16 *)((u8 *)func_00130A40() + 0xE8) = arg0;
}

u16 func_0015C578(void) {
    return *(u16 *)((u8 *)func_00130A40() + 0xE8);
}

void func_0015C598(s32 arg0) {
    *(s32 *)((u8 *)func_00130A40() + 0xE4) = arg0;
}

s32 func_0015C5C0(void) {
    return *(s32 *)((u8 *)func_00130A40() + 0xE4);
}

void func_0015C5E0(void) {
    func_0015C450(0);
    D_004B3114 = 0;
    D_004B3118 = 0;
    D_004B311C = 0;
}

void func_0015C618(s32 a) {
    func_0016BBB8();
    if (a) { if (D_004B311C) { func_001309A0(D_004B311C);
    D_004B311C = 0;
    } if (D_004B3118) { func_001309A0(D_004B3118);
    D_004B3118 = 0;
    } if (D_004B3114) { func_001309A0(D_004B3114);
    D_004B3114 = 0;
    } };
}

void func_0015C698(void) {
    switch (func_0015C4C8()) {
    case 1:
    case 2:
    case 3:
    case 5:
        break;
    case 4:
        func_0015C618(0);
        break;
    case 0:
    case 6:
    default:
        func_0015C618(1);
        func_0015C450(0);
        break;
    }
}


s32 func_0015C708(void) {
    s32 r = 0;
    s32 v = func_0015C4C8();

    if (v < 5) {
        if (v >= 2) {
            r = 1;
            ((void (*)(s32, s32, s32, s32, s32))func_0016BDF0)(func_0015C508(), D_004B3114, D_004B3110, D_004B311C, D_004B3118);
            func_0015C450(5);
        }
    }
    return r;
}

void func_0015C780(void) {
    s32 w, h;
    s32 t;
    s32 *p0;
    s32 *p1;
    switch (func_0015C4C8()) {
    case 3:
        func_0015C090((s32)D_0047CFA0);
        func_0015C618(0);
        break;
    case 1:
        p0 = &D_004B3110;
        p1 = &D_004B3114;
        func_0015C090((s32)D_0047CFB8);
        func_0015C618(1);
        ((void (*)(s32, s32 *, s32 *))func_0016BDF8)(func_0015C4E8(), &w, &h);
        *p0 = func_00131838(w, h);
        *p1 = func_001314A8(w, h);
        func_0015C090((s32)D_0047CFD0);
        t = func_0017A488(1);
        func_0015C090((s32)D_0047CFE8);
        D_004B3118 = func_001308C8(t);
        func_0015C090((s32)D_0047D008);
        t = ((s32 (*)(s32))func_0016BDE0)(*p1);
        func_0015C090((s32)D_0047D028);
        D_004B311C = func_001308C8(t);
        func_0015C090((s32)D_0047D048);
        func_0015C090((s32)D_0047D068);
        func_0015C450(2);
        break;
    case 0: case 2: case 4: case 5: case 6:
        break;
    }
}

void func_0015C8C8(s32 a, s32 b) {
    func_0015C450(1);
    func_0015C478(a);
    func_0015C4A0(b);
}

void func_0015C908(void) {
    s32 v = func_0015C4C8();
    if (v >= 6) return;
    if (v < 2) return;
    func_0015C450(1);
}

void func_0015C948(void) {
    s32 v = func_0015C4C8();
    if (v >= 6) return;
    if (v < 2) return;
    func_0015C450(4);
}

void func_0015C988(s32 a, s32 b) {
    switch (func_0015C4C8()) {
    case 2:
    case 3:
    case 4:
    case 5:
        if (a == func_0015C4E8()) {
            if (b != func_0015C508()) {
                func_0015C450(3);
                func_0015C4A0(b);
            }
        } else {
            func_0015C8C8(a, b);
        }
        break;
    default:
        func_0015C8C8(a, b);
        break;
    }
}

void func_0015CA40(void) {
    func_0015C450(6);
    func_0015C478(-1);
}

extern u8 D_0047D148[];

void func_0015CA60(s32 a, s32 b, void *c, s32 d) {
    u8 x, y, z, w;

    x = d;
    z = (u32)d >> 16;
    w = (u32)d >> 24;
    y = (u32)d >> 8;
    ((void (*)(void))func_00220608)();
    func_002207C0((s32)D_0047D148, c, w, z, y, x);
}
__asm__(".balign 8");

void func_0015CAE0(void) {
    func_00220608(0x180, 0x104);
    func_002207C0((s32)D_0047D160, func_00317D18() != 0, func_003172F8() != 0, func_00317308() != 0);
    func_00220608(0x180, 0x110);
    func_002207C0((s32)D_0047D170, func_00317D68() != 0);
    func_00220608(0x180, 0x11C);
    func_002207C0((s32)D_0047D180, func_00317D78() != 0);
    func_00220608(0x180, 0x128);
    func_002207C0((s32)D_0047D190, func_00317D88() != 0);
    func_00220608(0x180, 0x134);
    func_002207C0((s32)D_0047D1A0, func_00317D98() != 0);
}

void func_0015CBD8(s32 arg0) {
    D_0035D29C = arg0;
    func_0033ED50(D_0047D1B0, arg0);
}

f32 func_0015CBF0(void) {
    f32 *p = (f32 *)D_0035D29C;
    if (p) return *p;
    return 0.0f;
}

extern u8 D_0047D1C8[];
extern u8 D_0047D1D8[];
extern u8 D_0047D1E8[];
extern u8 D_0047D1F8[];
extern u8 D_0047D208[];
extern u8 D_0047D210[];
extern u8 D_0047D218[];
extern u8 D_0047D220[];
extern u8 D_0047D230[];
extern u8 D_0047D240[];
extern u8 D_0047D250[];
extern u8 D_0047D258[];
extern u8 D_0047D268[];
extern u8 D_0047D270[];
extern u8 D_0047D280[];
extern u8 D_0047D288[];
extern u8 D_0047D290[];
extern u8 D_0047D2A0[];
extern u8 D_0047D2A8[];
extern u8 D_0047D2B0[];
extern u8 D_0047D2B8[];
extern u8 D_0047D2C0[];
extern u8 D_0047D2D0[];
extern u8 D_0047D2E0[];
extern u8 D_0047D2F0[];
extern u8 D_0047D2F8[];
extern u8 D_0047D308[];
extern u8 D_0047D318[];
extern u8 D_0047D320[];
extern u8 D_0047D328[];
extern u8 D_0047D330[];
extern u8 D_0047D338[];
extern u8 D_0047D348[];
extern u8 D_0047D358[];
extern u8 D_0047D360[];
void func_0015CA60(s32, s32, void *, s32);

void func_0015CC10(void) {
    u8 *p;
    u8 *s;
    u8 *t;
    s32 c;

    func_00130A40();
    p = func_00172340();
    func_00220608(0x180, 0x8C);
    func_002207C0((s32)D_0047D1C8, func_00158950());
    if (func_00158D18() > 0) {
    func_00220608(0x180, 0x98);
    func_002207C0((s32)D_0047D1D8, func_00158D18());
    }
    if (func_00159968() > 0) {
    func_00220608(0x180, 0xA4);
    func_002207C0((s32)D_0047D1E8, func_001598E8());
    func_00220608(0x180, 0xB0);
    func_002207C0((s32)D_0047D1F8, func_00159968());
    func_00220608(0x180, 0xBC);
    func_002207C0((s32)D_0047D208, func_00159988());
    }
    func_00220608(0x180, 0xC8);
    func_002207C0((s32)D_0047D210);
    func_00220608(0x180, 0xD4);
    func_002207C0((s32)D_0047D218, func_0015CBF0());
    func_00220608(0x180, 0x140);
    func_002207C0((s32)D_0047D220, (*(s32 (**)(s32))(p + 8))(1) != 0);
    func_00220608(0x180, 0x14C);
    func_002207C0((s32)D_0047D230, func_00145A80() != 0);
    func_00220608(0x180, 0x158);
    func_002207C0((s32)D_0047D240, func_00158A10(1));
    func_00220608(0x180, 0x164);
    switch ((u32)func_00200738()) {
    case 0:
        s = D_0047D250;
        break;
    case 7:
        s = D_0047D258;
        break;
    case 1:
        s = D_0047D268;
        break;
    case 3:
        s = D_0047D270;
        break;
    case 6:
        s = D_0047D280;
        break;
    default:
        s = D_0047D288;
        break;
    }
    func_002207C0((s32)D_0047D290, s);
    func_00220608(0x180, 0x170);
    switch ((u32)func_00158A68()) {
    case 0:
        s = D_0047D2A0;
        break;
    case 1:
        s = D_0047D2A8;
        break;
    case 2:
        s = D_0047D2B0;
        break;
    case 3:
        s = D_0047D2B8;
        break;
    case 4:
        s = D_0047D2C0;
        break;
    case 5:
        s = D_0047D2D0;
        break;
    case 6:
        s = D_0047D2E0;
        break;
    default:
        s = D_0047D2F0;
        break;
    }
    func_002207C0((s32)D_0047D2F8, s);
    func_00220608(0x180, 0x17C);
    func_002207C0((s32)D_0047D308, func_0031C138());
    if (func_00317D98() != 0) {
    func_00220608(0x180, 0x194);
    func_002207C0((s32)func_003170F0());
    }
    t = func_00150AB8() ? D_0047D318 : D_0047D320;
    func_00220608(0x30, 0x164);
    func_002207C0((s32)D_0047D328, t);
    func_00220608(0xD0, 0x164);
    func_002207C0((s32)D_0047D330, func_00316FE0() << 11);
    t = func_00150B40() ? D_0047D318 : D_0047D320;
    func_00220608(0x30, 0x158);
    func_002207C0((s32)D_0047D338, t);
    t = func_00150BB0() ? D_0047D318 : D_0047D320;
    func_00220608(0xD0, 0x158);
    func_002207C0((s32)D_0047D348, t);
    c = ((s32 (*)(void))func_0031AC50)();
    func_0015CA60(0x30, 0x140, D_0047D358, c);
    c = func_0031AC88();
    func_0015CA60(0x30, 0x14C, D_0047D360, c);
}

extern u8 D_0047D3B0[];
extern u8 D_0047D3B8[];
extern u8 D_0047D3C0[];
extern u8 D_0047D3C8[];
extern u8 D_0047D3D0[];
extern u8 D_0047D3D8[];
extern u8 D_0047D3E0[];
extern u8 D_0047D3E8[];
extern u8 D_0047D3F0[];
extern u8 D_0047D3F8[];
extern u8 D_0047D400[];
extern u8 D_0047D408[];
extern u8 D_0047D410[];
extern u8 D_0047D418[];
extern u8 D_0047D420[];
extern u8 D_0047D428[];
extern u8 D_0047D430[];
extern u8 D_0047D438[];
extern u8 D_0047D440[];
extern u8 D_0047D448[];
s32 func_0025AB60(void);

void func_0015D060(u8 *a) {
    u8 b0[0x20];
    u8 b1[0x20];
    u8 b2[0x20];
    u8 b3[0x20];
    u8 *p;
    u8 *q;
    u8 *r;
    s32 m;
    s32 n;

    func_00220608(0x166, 8);
    switch (func_0031C688()) {
    case 0:
        func_002207C0((s32)D_0047D3B0);
        break;
    case 1:
        func_002207C0((s32)D_0047D3B8);
        break;
    case 2:
        func_002207C0((s32)D_0047D3C0);
        break;
    case 3:
        func_002207C0((s32)D_0047D3C8);
        break;
    case 4:
        func_002207C0((s32)D_0047D3D0);
        break;
    case 5:
        func_002207C0((s32)D_0047D3D8);
        break;
    case 6:
        func_002207C0((s32)D_0047D3E0);
        break;
    default:
        func_002207C0((s32)D_0047D3E8);
        break;
    }
    p = *(u8 **)(a + 0x48);
    p += *(s32 *)(p + 0xC);
    func_00220608(0x180, 8);
    func_002207C0((s32)p);
    func_002207C0((s32)D_0047D3F0);
    func_002207C0((s32)D_0047D3F8, func_00147780());
    q = func_00146490(*(u8 **)(a + 0x48));
    func_00220608(0x180, 0x14);
    func_002207C0((s32)q);
    func_00220608(0x180, 0x20);
    switch (func_0015C4C8()) {
    case 1:
        func_002207C0((s32)D_0047D400);
        break;
    case 5:
        func_002207C0((s32)D_0047D408);
        break;
    case 2:
        func_002207C0((s32)D_0047D410);
        break;
    case 3:
        func_002207C0((s32)D_0047D418);
        break;
    case 4:
        func_002207C0((s32)D_0047D420);
        break;
    case 6:
        func_002207C0((s32)D_0047D428);
        break;
    case 0:
        break;
    }
    if (*(u16 *)(a + 0xA) != 0xFFFF) {
        r = func_00147BA0(func_00148118(*(u16 *)(a + 0xA)));
        func_00220608(0x180, 0x2C);
        func_0033FF08(b0, (s32)D_0047D430, *(f32 *)(a + 0x218));
        func_002207C0((s32)b0);
        func_00220608(0x180, 0x38);
        func_0033FF08(b1, (s32)D_0047D430, *(f32 *)(a + 0x21C));
        func_002207C0((s32)b1);
        func_00220608(0x180, 0x44);
        func_0033FF08(b2, (s32)D_0047D430, *(f32 *)(a + 0x220));
        func_002207C0((s32)b2);
        func_00220608(0x180, 0x50);
        func_0033FF08(b3, (s32)D_0047D430, *(f32 *)(r + 0x20));
        func_002207C0((s32)b3);
        func_00220608(0x180, 0x5C);
        func_002207C0((s32)func_003170C0());
        m = func_0025AB60();
        n = func_0025ABD0();
        if (m == 0) m = 1;
        n = n ? n : 1;
        func_00220608(0x180, 0x68);
        func_002207C0((s32)D_0047D438);
        func_00220608(0x19C, 0x68);
        func_002207C0((s32)D_0047D3F8, func_0025ABB0() * 100 / m);
        func_00220608(0x1C4, 0x68);
        func_002207C0((s32)D_0047D3F8, func_0025ABC0() * 100 / m);
        func_00220608(0x180, 0x74);
        func_002207C0((s32)D_0047D440);
        func_00220608(0x19C, 0x74);
        func_002207C0((s32)D_0047D3F8, func_0025ABE0() * 100 / n);
        func_00220608(0x1C4, 0x74);
        func_002207C0((s32)D_0047D3F8, func_0025ABF0() * 100 / n);
        func_00220608(0x180, 0x80);
        func_002207C0((s32)D_0047D448, *(s32 *)(a + 0x1F4));
    }
}

void func_0015D4C8(void) {
    s32 i;
    s32 y = 0x74;
    for (i = 0; i < 0x10; i++) { func_00220608(0x30, y);
    y += 0xC;
    func_002207C0((s32)D_0047D4A0, i, func_0031AC70(i));
    };
}

extern u8 D_0047D3F0[];
extern u8 D_0047D3F8[];
extern u8 D_0047D4B8[];
extern u8 D_0047D4D0[];
extern u8 D_0047D4E0[];
extern u8 D_0047D4F0[];
void func_0016DAC8(s32 *, s32 *);
s32 func_00142F98(s32);
void func_0015CC10(void);
void func_0015D060(u8 *);

void func_0015D540(void) {
    s32 a;
    s32 b;
    s32 prev;
    u8 *p;
    s32 c;

    prev = func_00147AB8(0);
    p = (u8 *)func_00147A80();
    if (func_0023A0B8()) {
        func_00220608(0x30, 0x11C);
        func_002207C0((s32)D_0047D4B8, func_00146170());
        func_00220608(0x30, 0x128);
        func_002207C0((s32)D_0047D4D0, func_00158A68());
    }
    if (func_0021A6A8()) {
        func_00220608(0x30, 0x11C);
        func_002207C0((s32)D_0047D4B8, func_00146170());
        func_00220608(0x30, 0x128);
        func_002207C0((s32)D_0047D4D0, func_00158A68());
        func_0016DAC8(&a, &b);
        func_00220608(0x30, 0x134);
        func_002207C0((s32)D_0047D4E0, a, b);
        func_00220608(0x98, 0x134);
        func_002207C0((s32)D_0047D4F0, ((s32 (*)(void))func_0031AD28)(), ((s32 (*)(void))func_0031AD48)());
        c = func_0021A6A8();
        if (c < 4) {
            if (c >= 2) ((void (*)(u8 *))func_0015CAE0)(p);
        }
        if (func_00142F18(0)) {
            func_00220608(0x30, 0x11C);
            func_002207C0((s32)func_00142F68(0));
            func_002207C0((s32)D_0047D3F0);
            func_002207C0((s32)D_0047D3F8, func_00142F98(0));
            func_002207C0((s32)D_0047D3F0);
            func_002207C0((s32)D_0047D3F8, func_00142F38(0));
        }
    }
    if (*(s32 *)(p + 0x48) != 0 && func_001460B0() == 0) {
        switch (func_0021A6A8()) {
        case 3:
            ((void (*)(u8 *))func_0015D4C8)(p);
        case 2:
            ((void (*)(u8 *))func_0015CC10)(p);
        case 1:
            func_0015D060(p);
            break;
        }
    }
    func_00147AA8(prev);
}

void func_0015D798(void) {
    D_004B3138 = 0;
    D_004B313C = 0;
}

void func_0015D7B0(void) {
    D_004B3138 = 1;
}

s32 func_0015D7C0(void) {
    return D_004B3138;
}

typedef struct {
    u32 b0 : 1;
    u32 b1 : 1;
    u32 b2 : 1;
    u32 b3 : 1;
    u32 b4 : 1;
    u32 rest : 27;
} Func0015D7D0Flags;

void func_0015D7D0(void) {
    s32 a;
    s32 b;
    s32 s;
    s32 *p;
    s32 ok;
    s32 v;
    func_001592B8();
    a = func_00148020();
    b = func_00147FE0() & 0xFFF;
    a &= 0xFFF;
    s = func_00147AB8(0);
    p = (s32 *)func_00147A80();
    ((Func0015D7D0Flags *)(p + 0x84))->b2 = 0;
    if (D_004B313C) D_004B313C--;
    ok = 1;
    if (!(p[0] & 1)) { func_0015D798();
    ok = 0;
    D_004B313C = 0xC;
    } if (a == 0x800 && b == a && D_004B313C == 0) func_0015D7B0();
    if (!(p[0] & 8)) { func_0015D798();
    ok = 0;
    D_004B313C = 0xC;
    } if (func_0016BFC0()) { func_0015D798();
    ok = 0;
    D_004B313C = 0xC;
    } if (func_001460B0() || (p[0] & 0x3000000)) { func_0015D798();
    ok = 0;
    D_004B313C = 0xC;
    } if (!func_00158328(0)) { func_0015D798();
    ok = 0;
    D_004B313C = 0xC;
    } if (p[0] & 0x80000400) { func_0015D798();
    ok = 0;
    D_004B313C = 0xC;
    } if (!func_00153070()) { func_0015D798();
    ok = 0;
    } if (func_00121C40() & 0x1D) { func_0015D798();
    ok = 0;
    D_004B313C = 0xC;
    } v = func_00158A68();
    if (v < 4) { if (v > 0) { func_0015D798();
    ok = 0;
    D_004B313C = 0xC;
    } } if (!(((Func0015D7D0Flags *)(p + 0x84))->b4)) { func_0015D798();
    ok = 0;
    D_004B313C = 0xC;
    } if (!(((Func0015D7D0Flags *)(p + 0x84))->b3)) { func_0015D798();
    ok = 0;
    } if (((Func0015D7D0Flags *)(p + 0x84))->b1) { func_0015D798();
    ok = 0;
    D_004B313C = 0xC;
    } if (ok && D_004B3138) { if (func_00159220() & 1) { ((s32 (*)(s32))func_00100FC8)(0x42000000);
    ((Func0015D7D0Flags *)(p + 0x84))->b2 = 1;
    func_0015D798();
    D_004B313C = 0xC;
    func_00159290();
    } else { ((s32 (*)(s32))func_00100FC8)(0x41000000);
    ((Func0015D7D0Flags *)(p + 0x84))->b2 = 1;
    func_0015D798();
    D_004B313C = 0xC;
    } } func_00147AA8(s);
}

void func_0015DAB0(void) {
    s32 s;
    u32 *p;
    s32 ok;
    s32 v;
    u8 *q;
    s = func_00147AB8(0);
    p = (u32 *)func_00147A80();
    ok = p[0] & 1;
    if (func_001460B0() || (p[0] & 0x3000000)) ok = 0;
    if (!func_00158328(0)) ok = 0;
    if (p[0] & 0x80000000) ok = 0;
    if ((p[0x84] >> 1) & 1) ok = 0;
    if (func_0016BFC0()) ok = 0;
    v = func_00158A68();
    if (v < 4) { if (v >= 1) ok = 0;
    } if (!((p[0x84] >> 4) & 1)) ok = 0;
    if (func_00147740() == 0x17) ok = 0;
    if (func_00130670() || func_00130690()) ok = 0;
    if (!((p[0x84] >> 6) & 1)) ok = 0;
    if (func_00317D98()) ok = 0;
    if (func_00317D68()) ok = 0;
    if (func_00230CE8()) ok = 0;
    if (((s32 (*)(void))func_001599A8)()) ok = 0;
    if (func_001C1298() >= 1) ok = 0;
    q = func_00172340();
    if (func_00317D18() || (*(s32 (**)(s32))(q + 8))(1)) ok = 0;
    func_00147AA8(s);
    if (ok && func_00155AA0()) func_00155BE0();
}

void func_0015DC38(s32 a) {
    s32 x[2];
    if (a & 1) func_0015BC50();
    func_0015BD30(&x[0], &x[1]);
    func_00313C50(0, 0, x[0] * 2);
    func_00313C28(0, 0, x[1] * 2);
}

void func_0015DC90(void) {
    func_0015C1A8();
    func_001532F8();
    func_00150CD0();
    func_0015AB00();
    func_0015AB00();
    func_0015D540();
    func_0015DC38(1);
    func_0015D7D0();
    func_0015DAB0();
    if (func_00315248()) { func_00143618();
    func_00157E90();
    func_00315228();
    };
}

void func_0015DD18(void) {
    func_00153308();
    if (func_00142F18(0) != 0) func_00142E58(0);
}

void func_0015DD50(void) {
}

void func_0015DD58(void) {
    func_00150C28();
    func_0015ACA8();
}

static inline s32 flag_0015DD78(u8 *p, s32 one) {
    u32 f = *(u32 *)p;
    s32 r;
    r = (f & 0x20000000) ? one : 0;
    if (f & 0x10000000) r = 0;
    if (f & 0x40000000) r = one;
    if (!((*(s32 *)func_001D1578() >> 6) & 1)) r = 0;
    if (*(u32 *)p & 0x08000000) r = one;
    return r;
}
void func_0015DD78(void) {
    u8 *p = func_00147A90(0);
    if (!(*(u32 *)p & 1)) return;
    if (func_001460B0()) return;
    {
        s32 r = flag_0015DD78(p, 1);
        if (*(u32 *)(p + 0x1F4) <= 2) r = 0;
        func_001AC2D0(r);
    }
}

void func_20741F0(void);

void func_0015DE50(void) {
    func_20741F0();
}

void func_0015DE58(void) {
    s32 i;
    if (func_0031C5E8()) func_20696B8();
    for (i = 0;
    i < 2;
    i++) func_0015C2D8(i);
}

extern u8 D_0047D500[];
extern u8 D_0047D510[];
extern u8 D_0047D528[];
extern u8 D_0047D540[];
extern u8 D_0047D550[];
extern u8 D_0047D560[];
extern u8 D_0047D570[];
extern u8 D_0047D580[];
extern u8 D_0047D598[];
extern u8 D_0047D5A8[];
extern u8 D_0047D5C0[];
extern u8 D_0047D5D0[];
extern u8 D_0047D5E8[];
extern u8 D_0047D5F8[];
extern u8 D_0047D608[];
extern u8 D_0047D618[];
extern u8 D_0047D630[];
extern u8 D_0047D640[];
extern u8 D_0047D658[];
extern u8 D_0047D668[];
extern u8 D_0047D678[];
extern u8 D_0047D688[];
extern u8 D_0047D698[];
extern u8 D_0047D6A8[];
extern u8 D_0047D6B8[];
extern u8 D_0047D6C8[];
extern u8 D_0047D6D8[];
extern u8 D_0047D6E8[];
extern u8 D_0047D700[];
extern u8 D_0047D710[];
extern u8 D_0047D728[];
extern u8 D_0047D738[];
extern u8 D_0047D750[];
extern u8 D_0047D758[];
extern u8 D_0047D768[];
extern u8 D_0047D778[];
extern u8 D_0047D788[];
extern u8 D_0047D798[];
extern u8 D_0047D7A8[];
extern u8 D_0047D7B8[];
extern u8 D_0047D7C8[];
extern u8 D_0047D7D8[];
extern u8 D_0047D7F0[];
extern u8 D_0047D800[];
extern s32 func_20695B8(s32, s32);
extern void func_20694B8(s32, s32);
extern s32 func_20691D8(s32, s32);
extern s32 func_20691F8(s32, s32);
extern s32 func_2069218(s32, s32);
extern s32 func_20691C0(s32);
extern void func_2068C10(void);
extern u8 *func_00131548(s32, s32);
extern void func_0015C408(s32, u8 *);
extern s32 func_001473D8(u8 *, s32);
extern s32 func_00147AE0(u8 *);
extern void func_003178E8(void);
extern void func_00157798(u8 *);
extern void func_00318500(void);
extern void func_00158820(u8 *);
typedef struct { s32 data; void * a; u8 * b; } EvEnt;
typedef struct { s32 n; EvEnt e[8]; } EvList;

void func_0015DEA0(s32 a) {
    EvList list;
    u8 *hdr;
    u8 *ev;
    u8 *p;
    s32 flags;
    s32 r;
    s32 n74;
    s32 size;
    s32 mem;
    s32 x8;
    s32 x14;
    func_0015C090((s32)D_0047D500);
    func_00152398();
    func_0015C2C8();
    func_00158A58(0);
    func_0015D798();
    func_001BE920();
    func_00158E50(100);
    func_00158EE0(-1, -1, -1, -1);
    func_00158F00(0, 0);
    func_00145B48();
    func_001459D0();
    func_00146180(0);
    func_00152650(0);
    func_00155970(0, 0, 0);
    func_00145B90(-1, 0, 0);
    func_001533D8();
    func_00158D28(-1);
    func_00158B18(0);
    func_00158B68();
    func_00158B88();
    func_00158C60();
    func_0015C090((s32)D_0047D510);
    func_0015C780();
    func_0015C090((s32)D_0047D528);
    func_00159718();
    if (func_0031C5E8()) func_2068C10();
    func_0015C090((s32)D_0047D540);
    hdr = func_00131548(0xC, a * 0x12);
    func_0015C090((s32)D_0047D550);
    if (((s8 *)hdr)[0] != 'E' || ((s8 *)hdr)[1] != 'V') {
        func_0015C090((s32)D_0047D560);
        while (1);
    }
    x8 = 0;
    x14 = 0;
    func_0015C090((s32)D_0047D570);
    func_0015C408(0, hdr);
    ev = hdr + *(s32 *)(hdr + 4);
    func_0015C098((s32)(ev + *(s32 *)(ev + 0xC)));
    flags = func_00146368(ev);
    n74 = func_001473D8(ev, 0);
    func_0015C090((s32)D_0047D580);
    func_0015C090((s32)D_0047D598);
    func_001BDA18(n74);
    func_0015C090((s32)D_0047D5A8);
    func_0015C090((s32)D_0047D5C0);
    size = func_00147AE0(ev);
    mem = func_0015C338(0, size);
    func_0015C090((s32)D_0047D5D0);
    if (*(s32 *)(hdr + 8)) x8 = (s32)(hdr + *(s32 *)(hdr + 8));
    if (*(s32 *)(hdr + 0x14)) x14 = (s32)(hdr + *(s32 *)(hdr + 0x14));
    if (*(s32 *)(hdr + 0x10)) {
        p = hdr + *(s32 *)(hdr + 0x10);
        func_0015C090((s32)D_0047D5E8);
        func_0015C0B0((s32)p);
        func_002192A0(p);
        func_0015C090((s32)D_0047D5F8);
    } else {
        func_0015C0B0(0);
    }
    if (func_0031C5E8()) {
        s32 i;
        r = func_20695B8(0, a);
        if (r) func_20694B8(0, a);
        for (i = 0; i < 8; i++) {
            s32 x = func_20691F8(0, i);
            s32 y = func_2069218(0, i);
            if (!y) break;
            ((void (*)(s32))func_00130960)(func_20691D8(0, i));
            {
                s32 v = func_20691D8(0, i);
                list.e[i].data = v;
                list.e[i].a = (void *)x;
                list.e[i].b = (u8 *)y;
            }
        }
        list.n = i;
        if (r) {
            func_0015A3C0(mem, (s32)ev, x8, x14, func_20691C0(0), (s32)&list, size);
            for (i = 0; i < list.n; i++) ((void (*)(s32))func_00130920)(func_20691D8(0, i));
        } else {
            func_0015A3C0(mem, (s32)ev, x8, x14, 0, 0, size);
        }
    } else {
        func_0015C090((s32)D_0047D608);
        func_0015A3C0(mem, (s32)ev, x8, x14, 0, 0, size);
        func_0015C090((s32)D_0047D618);
    }
    func_0015C090((s32)D_0047D630);
    func_00131748(0);
    func_0015C090((s32)D_0047D640);
    func_0015C090((s32)D_0047D658);
    ((void (*)(u8 *))func_001587B8)(ev);
    func_0015C090((s32)D_0047D668);
    {
        s32 off = *(s32 *)(hdr + 0xC);
        p = hdr + off;
        if (!off) p = 0;
    }
    func_0015C090((s32)D_0047D678);
    func_00146F30((s32)ev, (s32)p, 1);
    func_0015C090((s32)D_0047D688);
    func_00317168(0);
    func_0015C090((s32)D_0047D698);
    func_003178E8();
    func_0015C090((s32)D_0047D6A8);
    func_00146F10(ev);
    func_0015C090((s32)D_0047D6B8);
    if (flags & 1) func_00146CC0(n74);
    else func_00146C50(n74);
    func_0015C090((s32)D_0047D6C8);
    func_0015C188();
    if (n74 > 0) {
        func_0015C090((s32)D_0047D6D8);
        func_00146A90();
        func_0015C090((s32)D_0047D6E8);
    }
    func_0015C090((s32)D_0047D700);
    func_00157798(ev);
    func_0015C090((s32)D_0047D710);
    func_0015C090((s32)D_0047D728);
    func_00317A60(func_00146550((s32)ev));
    func_0015C090((s32)D_0047D738);
    func_00318500();
    func_0015C090((s32)D_0047D750);
    func_00147078((s32)ev, 1);
    func_0015C090((s32)D_0047D758);
    func_0015C090((s32)D_0047D768);
    func_00317BE0();
    func_00315440(0);
    func_0015C090((s32)D_0047D778);
    func_0015C090((s32)D_0047D788);
    func_00158820(ev);
    func_0015C090((s32)D_0047D798);
    func_0015C090((s32)D_0047D7A8);
    func_00317BE0();
    func_00315440(0);
    func_0015C090((s32)D_0047D7B8);
    func_00158750();
    func_00145E08();
    func_0015C090((s32)D_0047D7C8);
    func_0015C240(0x7F);
    func_0015C250(0x3F);
    func_0015C090((s32)D_0047D7D8);
    func_001AC3C8(1);
    func_0015C090((s32)D_0047D7F0);
    func_00131748(0);
    func_0015C090((s32)D_0047D800);
    func_00255C30();
}

void func_003178E8(void);
void func_00318428(void);
void func_0015C698(void);

s32 func_0015E588() {
    f32 z;

    if (func_00152A90(0) != 0) {
        func_0015B278();
        z = 0.0f;
        func_0015D798();
        func_00297790();
        func_00317168(1);
        func_00319490();
        func_00315440(0);
        func_00317BE0();
        func_00315440(0);
        func_00317BE0();
        func_001BE920();
        func_00145B48();
        func_00158D28(-1);
        func_00158F00(0, 0);
        func_00155970(0, 0, 0);
        func_001533D8();
        func_00158EE0(-1, -1, -1, -1);
        func_001AC3C8(0);
        func_0015BC08();
        func_00152650(0);
        func_00146180(0);
        func_0015C0B0(0);
        func_00156448();
        func_0015C528();
        func_002006D8();
        func_00158C60();
        func_003178E8();
        func_0015A9C8();
        func_001BDA88();
        func_00143728();
        func_001435F8(z);
        func_00143608(z);
        func_00318428();
        func_003184D8();
        func_00146FD0(1);
        func_001473A8(0);
        ((void (*)(s32))func_00319A40)(-2);
        func_00152A50(0);
        func_001591A8();
        func_001596D8();
    }
    func_001469E8();
    func_0015C2D8(0);
    func_0015C3A0(0);
    func_00317DA8(0);
    func_0015C698();
    func_0015C2D0();
    func_0015A638();
}

extern s32 D_0035D2B8[];
extern s32 t_0031C5E8(void) __asm__("func_0031C5E8");
extern void func_2069780(void);

void func_0015E738(void) {
    s32 i;
    for (i = 0; i < 2; i++) {
        ((s32 *)D_0035D2A8)[i] = 0;
        ((s32 *)D_0035D2B0)[i] = 0;
        D_0035D2B8[i] = 0;
    }
    if (t_0031C5E8()) {
        func_2069780();
    }
}

void func_0015E7A0(void) {
    D_004B3123 = 0;
}

void func_0015E7B0(void) {
    D_004B3123 = 1;
}

s32 func_0015E7C0(void) {
    return D_004B3123;
}

s32 func_0015E7D0(void) {
    if (D_0035D2A0 < 0) D_0035D2A0 = func_00240ED0();
}

void *func_0015E808(void) {
    return &D_0047D818;
}

s32 func_0015E818(void) {
    return 0;
}

s32 func_0015E820(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_001D1860(arg0, (arg1 & 0xFFF) | 0x3000, arg2);
    return r;
}

u16 func_0015E840(void) {
    return *(u16 *)((u8 *)func_00130A40() + 0xB4);
}

u16 func_0015E860(void) {
    return *(u16 *)((u8 *)func_00130A40() + 0xB6);
}

s32 func_0015E880(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    s32 v = func_0014A470(a0, a2);
    func_001309E8(v, x);
    return v;
}

s32 func_0015E8E0(s32 a, s32 b, s32 c) {
    s32 v = func_0014A470(a, c);
    if (v) func_00183990(0x10);
    else func_001839B0(0x10);
    return v;
}

s32 func_0015E930(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    if (x) func_0025B7B0(y);
    else func_0025B850(y);
    return x;
}

s32 func_0015E9A0(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    if (x) func_0025B9D0(y);
    else func_0025BA78(y);
    return x;
}

s32 func_0015EA10(s32 arg0, s32 arg1, s32 arg2) {
    func_0025BB18((u16)func_0014A470(arg0, arg2));
    return 1;
}

void func_0015EA38(s32 a0, s32 *a1, s32 a2) {
    s32 x;
    x = func_0014A470(a0, a2);
    a1[0] = func_0014A470(a0, a2);
    a1[1] = x;
}

s32 func_0015EA98(s32 a, u8 *b) {
    s32 r = 5;
    switch (func_0025BC20(*(u16 *)b)) {
    case 0:
        break;
    case 1:
        r = 0;
        break;
    case 2:
        if (*(s32 *)(b + 4)) r = 0;
        break;
    }
    return r;
}

void func_0015EB10(s32 a0, s32 a1, s32 a2) {
    func_0014A438(a0, a2, 1);
    func_0015EA38(a0, a1, a2);
}

s32 func_0015EB60(void) {
    s32 r = ((s32 (*)(void))func_0015EA98)();
    return r;
}

void func_0015EB80(s32 arg0, s32 arg1, s32 arg2) {
    func_0015C0E0(func_0014A470(arg0, arg2));
}

s32 func_0015EBA0(void) {
    return 1;
}

s32 func_0015EBA8(void) {
    func_0025C038();
    return 1;
}

s32 func_0015EBC8(void) {
    func_0025C0C8();
    return 1;
}

s32 func_0015EBE8(u8 *a0, s32 a1, s32 a2) {
    s32 x = func_0014A470((s32)a0, a2);
    func_00158388(a0, func_0014A470((s32)a0, a2), x);
    return 1;
}

s32 func_0015EC48(s32 a, s32 b, s32 c) {
    f32 x = func_0014A538(a, c);
    f32 y = func_0014A538(a, c);
    f32 z = func_0014A538(a, c);
    s32 i = (s32)func_0014A538(a, c);
    func_0033ED50(D_0047D820, i, func_0033A1C8(z), func_0033A1C8(y), func_0033A1C8(x));
    func_00158478(a, i, z, y, x);
    return 1;
}

s32 func_0015ED40(s32 a, s32 b, s32 c) {
    s32 v = func_0014A470(a, c);
    s32 m = -1;
    s32 x = 0;
    if (m < v) x = v;
    func_00158558(a, x);
    return 1;
}

s32 func_0015ED88(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2) != 0;
    func_0025BBB8(v);
    return v;
}

s32 func_0015EDC0(void) {
    s32 r = func_001AB1A0();
    return r;
}

s32 func_0015EDE0(s32 arg0, s32 arg1, s32 arg2) {
    func_001AB1D0(func_0014A470(arg0, arg2));
    return 1;
}

s32 func_0015EE08(s32 arg0, s32 arg1, s32 arg2) {
    func_001AB240(func_0014A470(arg0, arg2));
    return 1;
}

s32 func_0015EE30(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 z = func_0014A470(a, c);
    func_001AB2A8(z, y, x);
    return 1;
}

s32 func_0015EEA8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_001AB320(func_0014A470(arg0, arg2));
    return r;
}

s32 func_0015EED0(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_001AB388(func_0014A470(arg0, arg2));
    return r;
}

s32 func_0015EEF8(s32 a0, s32 a1, s32 a2) {
    f32 v = func_0014A538(a0, a2);
    func_001AB3F0(func_0014A470(a0, a2), v);
    return 1;
}

s32 func_0015EF58(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = ((s32 (*)(s32))func_001AB458)(func_0014A470(arg0, arg2));
    return r;
}

s32 func_0015EF80(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 z = func_0014A470(a, c);
    func_001AB4B8(z, y, x);
    return 1;
}

s32 func_0015EFF8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_001AB530(func_0014A470(arg0, arg2));
    return r;
}

s32 func_0015F020(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_001AB598(func_0014A470(arg0, arg2));
    return r;
}

s32 func_0015F048(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 z = func_0014A470(a, c);
    func_001AB600(z, y, x);
    return 1;
}

s32 func_0015F0C0(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_001AB678(func_0014A470(arg0, arg2));
    return r;
}

s32 func_0015F0E8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_001AB6E0(func_0014A470(arg0, arg2));
    return r;
}

s32 func_0015F110(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_001AB818(func_0014A470(arg0, arg2));
    return r;
}

s32 func_0015F138(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    func_001AB880(func_0014A470(a0, a2), x);
    return 1;
}

s32 func_0015F198(s32 arg0, s32 arg1, s32 arg2) {
    func_001AB8E8(func_0014A470(arg0, arg2));
    return 1;
}

s32 func_0015F1C0(s32 arg0, s32 arg1, s32 arg2) {
    func_001AB950(func_0014A470(arg0, arg2));
    return 1;
}

s32 func_0015F1E8(s32 arg0, s32 arg1, s32 arg2) {
    func_001AB9C0(func_0014A470(arg0, arg2));
    return 1;
}

s32 func_0015F210(s32 arg0, s32 arg1, s32 arg2) {
    func_001ABA28(func_0014A470(arg0, arg2));
    return 1;
}

s32 func_0015F238(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    func_001ABA98(func_0014A470(a0, a2), x);
    return 1;
}

s32 func_0015F298(s32 a0, s32 a1, s32 a2) {
    f32 v = func_0014A538(a0, a2);
    func_001ABB18(func_0014A538(a0, a2), v);
    return 1;
}

s32 func_0015F2F8(void) {
    s32 r = ((s32 (*)(void))func_001ABB58)();
    return r;
}

s32 func_0015F318(void) {
    s32 r = ((s32 (*)(void))func_001ABB90)();
    return r;
}

s32 func_0015F338(s32 a, s32 b, s32 c) {
    s32 w = func_0014A470(a, c);
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    f32 g = func_0014A538(a, c);
    func_001ABBC8(g, func_0014A470(a, c), y, x, w);
    return 1;
}

s32 func_0015F3E8(void) {
    func_001ABC10();
    return 1;
}

s32 func_0015F408(s32 arg0, s32 arg1, s32 arg2) {
    func_001ABC40(func_0014A538(arg0, arg2));
    return 1;
}

s32 func_0015F430(void) {
    s32 r = ((s32 (*)(void))func_001ABC78)();
    return r;
}

s32 func_0015F450(s32 a, s32 b, s32 c) {
    f32 f1 = func_0014A538(a, c);
    s32 x = func_0014A470(a, c);
    f32 f2 = func_0014A538(a, c);
    ((void (*)(s32, f32, s32, f32))func_001ABCB0)(func_0014A470(a, c), f2, x, f1);
    return 1;
}

s32 func_0015F4E8(void) {
    func_001ABCF0();
    return 1;
}

s32 func_0015F508(void) {
    func_001ABD20();
    return 1;
}

s32 func_0015F528(void) {
    func_001ABD60();
    return 1;
}

s32 func_0015F548(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    func_001ABDA8(func_0014A470(a0, a2), x);
    return 1;
}

s32 func_0015F5A8(s32 arg0, s32 arg1, s32 arg2) {
    func_001ABE10(func_0014A470(arg0, arg2));
    return 1;
}

s32 func_0015F5D0(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    func_001AB748(func_0014A470(a0, a2), x);
    return 1;
}

s32 func_0015F630(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_001AB7B0(func_0014A470(arg0, arg2));
    return r;
}

s32 func_0015F658(s32 arg0, s32 arg1, s32 arg2) {
    func_001AC458(func_0014A538(arg0, arg2));
    return 1;
}

f32 func_0015F680(void) {
    f32 r = func_001AC488();
    return r;
}

s32 func_0015F6A0(void) {
    func_001AC600();
    return 1;
}

s32 func_0015F6C0(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    if (x) func_0025CB18(y);
    else func_0025CBB8(y);
    return x;
}

s32 func_0015F730(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    if (x) func_0025CD38(y);
    else func_0025CDE0(y);
    return x;
}

s32 func_0015F7A0(s32 a, s32 b, s32 c) {
    f32 x = func_0014A538(a, c);
    f32 y = func_0014A538(a, c);
    f32 z = func_0014A538(a, c);
    func_001838F0(z, y, x);
    return 1;
}

s32 func_0015F818(s32 a0, s32 a1, s32 a2) {
    f32 v[3];
    func_00183748(&v[0], &v[1], &v[2]);
    v[0] = func_0014A538(a0, a2);
    func_001838F0(v[0], v[1], v[2]);
    return 1;
}

f32 func_0015F878(void) {
    f32 b[4];
    func_00183748(&b[0], &b[1], &b[2]);
    return b[0];
}

s32 func_0015F8A0(s32 a0, s32 a1, s32 a2) {
    f32 x, y, z;
    func_00183748(&x, &y, &z);
    y = func_0014A538(a0, a2);
    func_001838F0(x, y, z);
    return 1;
}

f32 func_0015F900(void) {
    f32 b[4];
    func_00183748(&b[0], &b[1], &b[2]);
    return b[1];
}

s32 func_0015F928(s32 a0, s32 a1, s32 a2) {
    f32 x, y, z;
    func_00183748(&x, &y, &z);
    z = func_0014A538(a0, a2);
    func_001838F0(x, y, z);
    return 1;
}

f32 func_0015F988(void) {
    f32 b[4];
    func_00183748(&b[0], &b[1], &b[2]);
    return b[2];
}

s32 func_0015F9B0(s32 a, s32 b, s32 c) {
    s32 v[4];
    v[3] = 0;
    v[2] = func_0014A470(a, c);
    v[1] = func_0014A470(a, c);
    v[0] = func_0014A470(a, c);
    func_00183958((u8 *)v);
    return 1;
}

s32 func_0015FA18(s32 a0, s32 a1, s32 a2) {
    s32 b[4];
    func_001837A8(b);
    b[0] = func_0014A470(a0, a2);
    func_00183958((u8 *)b);
    return 1;
}

s32 func_0015FA68(s32 a0, s32 a1, s32 a2) {
    s32 b[4];
    func_001837A8(b);
    b[1] = func_0014A470(a0, a2);
    func_00183958((u8 *)b);
    return 1;
}

s32 func_0015FAB8(s32 a0, s32 a1, s32 a2) {
    s32 b[4];
    func_001837A8(b);
    b[2] = func_0014A470(a0, a2);
    func_00183958((u8 *)b);
    return 1;
}

s32 func_0015FB08(void) {
    s32 buf[4];
    func_001837A8(buf);
    return buf[0];
}

s32 func_0015FB28(void) {
    s32 buf[4];
    func_001837A8(buf);
    return buf[1];
}

s32 func_0015FB48(void) {
    s32 buf[4];
    func_001837A8(buf);
    return buf[2];
}

s32 func_0015FB68(s32 a, s32 b, s32 c) {
    s32 v[4];
    v[3] = 0;
    v[2] = func_0014A470(a, c);
    v[1] = func_0014A470(a, c);
    v[0] = func_0014A470(a, c);
    func_00183570((u8 *)v);
    return 1;
}

s32 func_0015FBD0(s32 a0, s32 a1, s32 a2) {
    s32 b[4];
    func_00183440(b);
    b[0] = func_0014A470(a0, a2);
    func_00183570((u8 *)b);
    return 1;
}

s32 func_0015FC20(s32 a0, s32 a1, s32 a2) {
    s32 b[4];
    func_00183440(b);
    b[1] = func_0014A470(a0, a2);
    func_00183570((u8 *)b);
    return 1;
}

s32 func_0015FC70(s32 a0, s32 a1, s32 a2) {
    s32 b[4];
    func_00183440(b);
    b[2] = func_0014A470(a0, a2);
    func_00183570((u8 *)b);
    return 1;
}

s32 func_0015FCC0(void) {
    s32 buf[4];
    func_00183440(buf);
    return buf[0];
}

s32 func_0015FCE0(void) {
    s32 buf[4];
    func_00183440(buf);
    return buf[1];
}

s32 func_0015FD00(void) {
    s32 buf[4];
    func_00183440(buf);
    return buf[2];
}

s32 func_0015FD20(s32 a0, s32 a1, s32 a2) {
    f32 v = func_0014A538(a0, a2);
    func_001ABE78(func_0014A470(a0, a2), v, v);
    return 1;
}

s32 func_0015FD80(s32 a0, s32 a1, s32 a2) {
    f32 v = func_0014A538(a0, a2);
    func_001ABE78(func_0014A470(a0, a2), v, 0.0f);
    return 1;
}

s32 func_0015FDE0(s32 a0, s32 a1, s32 a2) {
    f32 v = func_0014A538(a0, a2);
    func_001ABE78(func_0014A470(a0, a2), 0.0f, v);
    return 1;
}

s32 func_0015FE40(s32 a, s32 b, s32 c) {
    s32 h = func_0014A470(a, c);
    f32 x = func_0014A538(a, c);
    func_001ABF18(func_0014A470(a, c), h, x, x);
    return 1;
}

s32 func_0015FEC0(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = ((s32 (*)(s32))func_001ABFF0)(func_0014A470(arg0, arg2));
    return r;
}

s32 func_0015FEE8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = ((s32 (*)(s32))func_001AC050)(func_0014A470(arg0, arg2));
    return r;
}

s32 func_0015FF10(s32 a, s32 b, s32 c) {
    f32 x = func_0014A538(a, c);
    f32 y = func_0014A538(a, c);
    func_001AC0B0(func_0014A470(a, c), y, x);
    return 1;
}

s32 func_0015FF88(s32 a, s32 b, s32 c) {
    f32 x = func_0014A538(a, c);
    s32 h = func_0014A470(a, c);
    func_001AC0B0(h, x, ((f32 (*)(s32))func_001AC230)(h));
    return 1;
}

s32 func_0015FFF8(s32 a, s32 b, s32 c) {
    f32 x = func_0014A538(a, c);
    s32 h = func_0014A470(a, c);
    func_001AC0B0(h, ((f32 (*)(s32))func_001AC1D0)(h), x);
    return 1;
}

s32 func_00160068(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    f32 f1 = func_0014A538(a, c);
    f32 f2 = func_0014A538(a, c);
    ((void (*)(s32, f32, f32, s32))func_001AC130)(func_0014A470(a, c), f2, f1, x);
    return 1;
}

s32 func_00160100(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = ((s32 (*)(s32))func_001AC1D0)(func_0014A470(arg0, arg2));
    return r;
}

s32 func_00160128(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = ((s32 (*)(s32))func_001AC230)(func_0014A470(arg0, arg2));
    return r;
}

s32 func_00160150(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    func_0025BD80(x, func_00148600(func_0014A470(a, c)), y);
    return 1;
}

s32 func_001601D0(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    func_0025BE28(x, func_0014A470(a0, a2));
    return 1;
}

s32 func_00160230(s32 arg0, s32 arg1, s32 arg2) {
    func_0025BF08(func_0014A470(arg0, arg2));
    return 1;
}

s32 func_00160258(s32 a, s32 b, s32 c) {
    f32 v[4];
    v[0] = func_0014A538(a, c);
    v[1] = func_0014A538(a, c);
    v[2] = func_0014A538(a, c);
    func_0025BF70(func_0014A470(a, c), v);
    return 1;
}

s32 func_001602D0(s32 a, s32 b, s32 c) {
    if (func_0014A470(a, c)) func_001AC820();
    else func_001AC850();
    return 1;
}

s32 func_00160310(void) {
    s32 i = 0;
    func_0025CF18();
    for (;
    i < func_001AB1A0();
    i++) func_001AB880(i, 0);
    return 1;
}

s32 func_00160368(s32 arg0, s32 arg1, s32 arg2) {
    func_001AC4C0(func_0014A470(arg0, arg2));
    return 1;
}

s32 func_00160390(s32 arg0, s32 arg1, s32 arg2) {
    func_0025B8E8((u16)func_0014A470(arg0, arg2));
    return 1;
}

s32 func_001603B8(s32 arg0, s32 arg1, s32 arg2) {
    func_0025CC50((u16)func_0014A470(arg0, arg2));
    return 1;
}

s32 func_001603E0(s32 arg0, s32 arg1, s32 arg2) {
    func_001851B0(func_0014A470(arg0, arg2));
    return 1;
}

s32 func_00160408(void) {
    func_00185248();
    return 1;
}

s32 func_00160428(s32 a, s32 b, s32 c) {
    f32 w = func_0014A538(a, c);
    f32 x = func_0014A538(a, c);
    f32 y = func_0014A538(a, c);
    func_001851F0(func_0014A538(a, c), y, x, w);
    return 1;
}

s32 func_001604C0(s32 a, s32 b, s32 c) {
    f32 u = func_0014A538(a, c);
    f32 v = func_0014A538(a, c);
    f32 w = func_0014A538(a, c);
    f32 x = func_0014A538(a, c);
    f32 y = func_0014A538(a, c);
    func_00185218(func_0014A538(a, c), y, x, w, v, u);
    return 1;
}

s32 func_00160590(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_00183A50(func_0014A470(arg0, arg2));
    return r;
}

s32 func_001605B8(s32 arg0, s32 arg1, s32 arg2) {
    func_0025CF80(func_0014A470(arg0, arg2));
    return 1;
}

s32 func_001605E0(s32 a, s32 b, s32 c) {
    s32 w = func_0014A470(a, c);
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    func_001AC8A0(func_0014A470(a, c), y, x, w);
    return 1;
}

s32 func_00160678(void) {
    func_001AC910();
    return 1;
}

s32 func_00160698(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    func_0025BE98(x, func_0014A470(a0, a2));
    return 1;
}

s32 func_001606F8(s32 arg0, s32 arg1, s32 arg2) {
    func_001AB138(func_0014A470(arg0, arg2));
    return 1;
}

f32 func_00160720(s32 a, s32 b, s32 c) {
    f32 o1[4];
    f32 o2[4];
    s32 x = func_0014A470(a, c);
    func_00184340(func_0014A470(a, c), o1, o2);
    if (x >= 3) x = 2;
    if (x < 0) x = 0;
    return o2[x];
}

f32 func_001607A8(s32 a, s32 b, s32 c) {
    f32 x[4], y[4];
    s32 k = func_0014A470(a, c);
    func_00184340(func_0014A470(a, c), x, y);
    if (k >= 3) k = 2;
    if (k < 0) k = 0;
    return x[k];
}

f32 func_00160828(void) {
    func_00181E40();
    return 1.0f;
}

f32 func_00160850(void) {
    func_00181F90();
    return 1.0f;
}

f32 func_00160878(s32 a, s32 b, s32 c) {
    return func_00185440(func_0014A470(a, c));
}

void func_001608A8(void) {
}

s32 func_001608B0(void) {
    return 0;
}

s32 func_001608B8(s32 a, s32 b, s32 c) {
    s32 w = func_0014A470(a, c);
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    func_00121C50(func_0014A470(a, c), y, x, w);
    return 0;
}

s32 func_00160950(s32 arg0, s32 arg1, s32 arg2) {
    func_00121C88(func_0014A470(arg0, arg2), 1, 0);
    return 0;
}

s32 func_00160980(s32 arg0, s32 arg1, s32 arg2) {
    func_00121C88(func_0014A470(arg0, arg2), 0, 0);
    return 0;
}

s32 func_001609B0(s32 arg0, s32 arg1, s32 arg2) {
    func_00121C88(func_0014A470(arg0, arg2), 1, 1);
    return 0;
}

s32 func_001609E0(s32 arg0, s32 arg1, s32 arg2) {
    func_00121C88(func_0014A470(arg0, arg2), 0, 1);
    return 0;
}

s32 func_00160A10(s32 arg0, s32 arg1, s32 arg2) {
    func_00121D30(func_0014A470(arg0, arg2));
    return 0;
}

s32 func_00160A38(void) {
    func_00121EC0();
    return 0;
}

s32 func_00160A58(s32 a, s32 b, s32 c) {
    s32 w = func_0014A470(a, c);
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    func_00121E30(func_0014A470(a, c), y, x, w);
    return 0;
}

s32 func_00160AF0(s32 a, s32 b, s32 c) {
    s32 w = func_0014A470(a, c);
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    func_00121E78(func_0014A470(a, c), y, x, w);
    return 0;
}

s32 func_00160B88(void) {
    func_00121EB0();
    return 0;
}

void func_00160BA8(void) {
}

s32 func_00160BB0(void) {
    return func_00121ED0() == 0;
}

s32 func_00160BD0(s32 arg0, s32 arg1, s32 arg2) {
    func_001008C8(func_0014A470(arg0, arg2));
    return 0;
}

s32 func_00160BF8(s32 arg0, s32 arg1, s32 arg2) {
    func_001008F0(func_0014A470(arg0, arg2));
    return 0;
}

s32 func_00160C20(s32 a0, s32 a1, s32 a2) {
    func_0014A538(a0, a2);
    func_0014A538(a0, a2);
    func_0014A470(a0, a2);
    return 0;
}

s32 func_00160C70(s32 a, s32 b, s32 c) {
    f32 x = func_0014A538(a, c);
    f32 y = func_0014A538(a, c);
    f32 z = func_0014A538(a, c);
    func_00108F98(func_0014A470(a, c), z, y, x);
    return 0;
}

s32 func_00160D08(s32 a, s32 b, s32 c) {
    f32 x = func_0014A538(a, c);
    f32 y = func_0014A538(a, c);
    f32 z = func_0014A538(a, c);
    func_00108F68(func_0014A470(a, c), z, y, x);
    return 0;
}

s32 func_00160DA0(s32 a, s32 b, s32 c) {
    s32 u = func_0014A470(a, c);
    s32 v = func_0014A470(a, c);
    s32 w = func_0014A470(a, c);
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    func_001091F0(func_0014A470(a, c), y, x, w, v, u);
    return 0;
}

s32 func_00160E70(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_00121F30(func_0014A470(arg0, arg2));
    return r;
}

s32 func_00160E98(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    s32 r = ((s32 (*)(s32, s32))func_00121F70)(func_0014A470(a0, a2), x);
    return r;
}

s32 func_00160EF0(s32 a0, s32 a1, s32 a2) {
    f32 v = func_0014A538(a0, a2);
    func_0011D6E0(func_0014A470(a0, a2), v);
    return 0;
}

s32 func_00160F50(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    func_0012BCB0(func_0014A470(a0, a2), x);
    return 0;
}

s32 func_00160FB0(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_0012BD28(func_0014A470(arg0, arg2));
    return r;
}

s32 func_00160FD8(s32 a, s32 b, s32 c) {
    ((void (*)(s32))func_00122970)(func_0014A470(a, c));
    return 0;
}

s32 func_00161000(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    func_00121D80(func_0014A470(a0, a2), x);
    return 0;
}

s32 func_00161060(s32 arg0, s32 arg1, s32 arg2) {
    func_00122980(func_0014A470(arg0, arg2));
    return 0;
}

s32 func_00161088(s32 arg0, s32 arg1, s32 arg2) {
    func_00122990(func_0014A470(arg0, arg2));
    return 0;
}

void func_001610B0(s32 a0, s32 a1, s32 a2) {
    s32 v = func_0014A470(a0, a2);
    func_0012A1B8(D_0047D848, D_003514A8);
    func_00100FC8(v);
    D_004B31C0 = 1;
}

s32 func_00161100(void) {
    func_0012A1B8(D_0047D858, D_003514A8);
    return --D_004B31C0 == -1;
}

s32 func_00161140(void) {
    s32 r;
    func_0012A1B8(D_0047D868, D_003514A8, func_00100FE0());
    r = func_00100FE0();
    return r;
}

s32 func_00161190(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_0012A268(func_0014A470(arg0, arg2));
    return r;
}

s32 func_001611B8(void) {
    func_0011D240();
    return 0;
}

s32 func_001611D8(void) {
    func_0011D248();
    return 0;
}

s32 func_001611F8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_0011D250(func_0014A470(arg0, arg2));
    return r;
}

s32 func_00161220(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_00100C38(func_0014A470(arg0, arg2));
    return r;
}

s32 func_00161248(s32 arg0, s32 arg1, s32 arg2) {
    func_00113DB0(func_0014A470(arg0, arg2));
    return 0;
}
