
void func_003130A0(s32 arg0) {
    s32 i;
    for (i = 0;
    i < arg0;
    i++) D_005B27DC++;
}

s32 func_003130D8(void) {
    return D_005B27DC;
}

extern u8 D_0048BD90[];
extern u8 D_0048BDB0[];
extern u8 D_0048BDB8[];

void func_003130E8(s32 sema) {
    s32 buf[4];

    while (1) {
        WaitSema(sema);
        func_0033ED50(D_0048BD90);
        if (func_0031C138() & 0x800) {
            func_0034F918(D_0048BDB0, 0x5003, 0, 0, 0, 0);
        }
        while (func_0034F918(D_0048BDB8, 0x4806, 0, 0, 0, 0) < 0) {
            func_003130A0(100000);
        }
        while (!func_00325398(buf)) {
            func_003130A0(100000);
        }
    }
}

void D_003131B0(s32 id) {
    iSignalSema(id);
}

void func_003131B8(void) {
    Thr_003135A8 t;
    Sema_003135A8 s;
    s32 id;
    s.init = 0;
    s.max = 1;
    s.option = 0;
    id = CreateSema((s32 *)&s);
    t.size = 0x1000;
    t.gp = D_0049EDF0;
    t.func = func_003130E8;
    t.stack = D_005B0740;
    t.prio = 1;
    StartThread(CreateThread(&t), id);
    if (func_0031C138() & 0x400) func_00323F58((s32)D_003131B0, id);
}

extern s32 D_005B27C0[];
s32 func_00313260(s32 i) {
    i = i < 0 ? 0 : (i < 3 ? i : 2);
    return D_005B27C0[i];
}

extern u8 D_0048BDC0[];
extern s32 D_005B27D0[];
void func_00313290(s32 a, void *b) {
s32 i; if (a >= 3) { func_0033ED50(D_0048BDC0, a); return; } i = a < 0 ? 0 : (a < 3 ? a : 2); ((void **)D_005B27D0)[i] = b;
}
__asm__(".balign 8");

extern s32 D_005B27D0[];
s32 func_003132E0(s32 i) {
    i = i < 0 ? 0 : (i < 3 ? i : 2);
    return D_005B27D0[i];
}

void func_00313310(s32 arg0) {
    iSignalSema(D_005B06E0[arg0]);
}

void func_00313328(void) {
    SignalSema(D_005B2778);
}

void *func_00313338(void *arg0) {
    void *old = (void *)D_005B2780;
    D_005B2780 = (s32)arg0;
    return old;
}

void func_00313348(void) {
    WaitSema(D_005B2778);
}

void func_00313358(void) {
    iSignalSema(D_005B27A0);
}

void func_00313368(void) {
    s32 st[8];
    ReferSemaStatus(D_005B27A0, st);
    if (st[3]) SignalSema(D_005B27A0);
}

s32 func_003133A8(void) {
    return D_005B27A0;
}

extern s32 D_005B27D0[];
void func_003133B8(Thr_003135A8 *t) {
    s32 id;
    while (1) {
        *(volatile s32 *)&id = GetThreadId();
        WaitSema(D_005B06E0[t->option]);
        if (D_005B27D0[t->option]) ((void (*)(void))D_005B27D0[t->option])();
    }
}

void func_00313428(s32 a) {
    if (D_005B27CC != -1) { func_00349A88(2);
    RemoveIntcHandler(2, D_005B27CC);
    D_005B27CC = -1;
    } if (a == 0) return;
    if (D_005B27CC != -1) return;
    D_005B27CC = func_00348D40(2, a, -1);
    if (D_005B27CC == -1) func_0033ED50(D_0048BDD0);
    func_00349AF0(2);
}

void func_003134E0(void) {
    func_00313428((s32)func_003152C8);
}

void func_003134F0(void) {
    func_00313428(0);
}

void func_003134F8(void) {
    s32 st[12];
    s32 id = GetThreadId();
    ReferThreadStatus(id, st);
    func_0033ED50(D_0048BDE8, id, st[6]);
}

void func_00313540(Thr_003135A8 *t) {
    while (1) {
        s32 *p = (s32 *)t;
        WaitSema((&D_005B2778)[p[8]]);
        if ((&D_005B2780)[p[8]]) ((void (*)(void))(&D_005B2780)[p[8]])();
    }
}

void func_003135A8(void) {
    s32 i;
    s32 tid;
    Thr_003135A8 *t;
    for (i = 0;
    i < 1;
    i++) { D_005B2788[i].init = 0;
    D_005B2788[i].max = 0x10000;
    D_005B2788[i].option = i;
    (&D_005B2778)[i] = CreateSema((s32 *)&D_005B2788[i]);
    func_0033ED50(D_0048BDF8, i, (&D_005B2778)[i]);
    t = &D_005B2740[i];
    t->option = i;
    t->func = func_00313540;
    t->stack = D_005B1740 + i * 0x1000;
    t->size = 0x1000;
    t->gp = D_0049EDF0;
    t->prio = 0x21;
    tid = CreateThread(t);
    D_005B2770[i] = tid;
    StartThread(tid, t);
    func_0033ED50(D_0048BE18, i, tid);
    };
}

void func_00313708(void) {
    s32 *p = D_005B27A8;
    s32 s;
    p[1] = 0x10000;
    p[2] = 0;
    p[5] = 0;
    s = CreateSema(p);
    D_005B27A0 = s;
    func_0033ED50(D_0048BE30, s);
}

extern Sema_003135A8 D_005B06F0[];
extern Thr_003135A8 D_005B0650[];
extern u8 D_005AD650[];
extern s32 D_005B27C0[];
extern u8 D_0048BE50[];
extern u8 D_0048BE68[];
extern u8 D_0048BE78[];
extern u8 D_0048BE90[];
extern u8 D_0048BEA8[];
void func_003133B8();

void func_00313750(void) {
    s32 i;
    s32 j;
    s32 tid;
    Thr_003135A8 *t;
    func_003153D0();
    D_005B27CC = -1;
    for (j = 0; j < 1; j++) (&D_005B2780)[j] = 0;
    func_0033ED50(D_0048BE50);
    func_003131B8();
    func_0033ED50(D_0048BE68);
    for (i = 0; i < 3; i++) {
        D_005B06F0[i].init = 0;
        D_005B06F0[i].max = 0x10000;
        D_005B06F0[i].option = i;
        D_005B06E0[i] = CreateSema((s32 *)&D_005B06F0[i]);
        t = &D_005B0650[i];
        t->func = func_003133B8;
        t->stack = D_005AD650 + i * 0x1000;
        t->option = i;
        t->size = 0x1000;
        t->gp = D_0049EDF0;
        t->prio = 0x1F;
        tid = CreateThread(t);
        D_005B27C0[i] = tid;
        StartThread(tid, t);
    }
    func_003135A8();
    func_00313708();
    func_0033ED50(D_0048BE78);
    func_00315400();
    func_0033ED50(D_0048BE90);
    func_00313428((s32)func_003152C8);
    func_0033ED50(D_0048BEA8);
}

s32 TerminateThread(s32);
s32 DeleteThread(s32);
s32 func_003153D0(void);
void func_00315400(void);
s32 func_00313260(s32);

void func_00313918(void) {
    s32 i;
    s32 tid;
    s32 j;
    func_003153D0();
    for (i = 0; i < 3; i++) {
        tid = func_00313260(i);
        TerminateThread(tid);
        DeleteThread(tid);
        DeleteSema(D_005B06E0[i]);
    }
    DeleteSema(D_005B27A0);
    for (j = 0; j < 1; j++) {
        DeleteSema((&D_005B2778)[j]);
        TerminateThread(D_005B2770[j]);
        DeleteThread(D_005B2770[j]);
    }
    func_00315400();
    func_00313428(0);
}

void func_003139E8(s32 arg0, s32 arg1, s32 arg2, u8 arg3) {
    *(arg2 + (arg1 << 4) + (arg0 << 4) + D_005B2C00) = arg3;
}

s32 func_00313A10(s32 a, s32 b, s32 c) {
    u8 k = D_0046F7B0[c];
    u8 *p = D_005B2C00 + (a + b) * 16;
    s32 i;
    for (i = 0;
    i < 0x10;
    i++, p++) { if (*p == k) return i;
    } return -1;
}

extern u8 D_0048BED0[];
s32 func_00313A60(s32 a, s32 b, s32 v) {
s32 r; s32 i; s8 *t;
if (v >= 4) { if (v < 0xC) goto body; } return v; body:
v -= 4; r = func_00313A10(a, b, v); if (r < 0) { func_0033ED50(D_0048BED0, v); return 0; }
i = 0; t = (s8 *)D_0046F7B0; loop: if (r != *t++) { i++; goto loop; } return i + 4;
}

s32 func_00313AE8(s32 a, s32 b, s32 c) {
    s32 x = b * 0x10 + (s32)D_005B2C00;
    u8 *p = (u8 *)(a * 0x10 + x);
    u16 m = c;
    u16 r = 0;
    s32 i;
    for (i = 0; i < 0x10; i++) {
        if ((m >> i) & 1) r |= 1 << p[i];
    }
    return r;
}
__asm__(".balign 8");

u8 *func_00313B50(s32 a, s32 b, s32 c) {
    u8 *p;
    b = b * 0xC0 + (s32)D_005B2808;
    a = a * 0xC0 + b;
    p = (u8 *)a;
    return p + (((p[0x9C] + c) & 3) << 5);
}

void func_00313B88(s32 a, s32 b, s32 v) {
    u8 *e;
    b = b * 0xC0 + (s32)D_005B2808;
    a = a * 0xC0 + b;
    e = (u8 *)a;
    e[0x9D] = v;
}

u8 func_00313BB0(s32 a, s32 b) {
    u8 *e;
    b = b * 0xC0 + (s32)D_005B2808;
    a = a * 0xC0 + b;
    e = (u8 *)a;
    return e[0x9D];
}

s32 func_00313BD8(s32 a, s32 b) {
    s32 x = b * 0xC0 + (s32)D_005B2808;
    u8 *p = (u8 *)(a * 0xC0 + x);
    s32 r = 0;
    if (p[0x9F] == 5) {
        if (p[0xB6] != 8) r = 1;
        if (p[0xB7] != 8) r++;
    }
    return r;
}

void func_00313C28(s32 a, s32 b, s32 v) {
    u8 *e;
    b = b * 0xC0 + (s32)D_005B2808;
    a = a * 0xC0 + b;
    e = (u8 *)a;
    e[0xBE] = v;
}

void func_00313C50(s32 a, s32 b, s32 v) {
    u8 *e;
    b = b * 0xC0 + (s32)D_005B2808;
    a = a * 0xC0 + b;
    e = (u8 *)a;
    e[0xBF] = v;
}

u8 func_00313C78(s32 a, s32 b) {
    u8 *e;
    b = b * 0xC0 + (s32)D_005B2808;
    a = a * 0xC0 + b;
    e = (u8 *)a;
    return e[0x80];
}

u8 func_00313CA0(s32 a, s32 b) {
    u8 *e;
    b = b * 0xC0 + (s32)D_005B2808;
    a = a * 0xC0 + b;
    e = (u8 *)a;
    return e[0x82];
}

u8 func_00313CC8(s32 arg0, s32 arg1, s32 arg2) {
    return *(u8 *)((u8 *)func_00313B50(arg0, arg1, arg2) + 0x0);
}

u8 func_00313CE8(s32 arg0, s32 arg1, s32 arg2) {
    return *(u8 *)((u8 *)func_00313B50(arg0, arg1, arg2) + 0x1);
}

u16 func_00313D08(s32 arg0, s32 arg1, s32 arg2) {
    return *(u16 *)((u8 *)func_00313B50(arg0, arg1, arg2) + 0x4);
}

void func_00313D28(s32 a, s32 b, s32 c) {
    u8 *p = func_00313B50(a, b, c);
    *(u16 *)(p + 0x4) = 0;
    *(u16 *)(p + 0x6) = 0;
    *(u16 *)(p + 0xA) = 0;
    *(u16 *)(p + 0x1C) = 0;
}

u16 func_00313D58(s32 arg0, s32 arg1, s32 arg2) {
    return *(u16 *)((u8 *)func_00313B50(arg0, arg1, arg2) + 0xA);
}

u16 func_00313D78(s32 arg0, s32 arg1, s32 arg2) {
    return *(u16 *)((u8 *)func_00313B50(arg0, arg1, arg2) + 0x1C);
}

u16 func_00313D98(s32 arg0, s32 arg1, s32 arg2) {
    return *(u16 *)((u8 *)func_00313B50(arg0, arg1, arg2) + 0x6);
}

u16 func_00313DB8(s32 arg0, s32 arg1, s32 arg2) {
    return *(u16 *)((u8 *)func_00313B50(arg0, arg1, arg2) + 0x8);
}

u8 func_00313DD8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    return (func_00313B50(arg0, arg1, arg3) + arg2)[0xC];
}

s32 func_00313E08(s32 a, s32 b, s32 c) {
    u8 *p;
    b = b * 0xC0 + (s32)D_005B2808;
    a = a * 0xC0 + b;
    p = (u8 *)(a + c);
    return p[0x84];
}

typedef struct { u8 pad[0xC]; u8 b[0x10]; } S313E30;

void func_00313E30(u8 *arg0) {
    u8 c = 0x80;
    u8 *q = arg0 + 0xF;
    s32 i;

    for (i = 3; i >= 0; i--) {
        *q-- = c;
    }
    for (i = 4; i < 0xC; i++) {
        ((S313E30 *)arg0)->b[i] = 0;
    }
    for (; i < 0x10; i++) {
        ((S313E30 *)arg0)->b[i] = 0x80;
    }
}

typedef struct { u8 pad0[0x84]; u8 unk84[16]; } S_00313EC0;
void func_00313EC0(u8 *e) {
    S_00313EC0 *s = (S_00313EC0 *)e;
    s32 i;
    for (i = 0; i < 4; i++) {
        s->unk84[i] = 0x80;
    }
    for (i = 4; i < 12; i++) {
        s->unk84[i] = 0;
    }
    for (; i < 16; i++) {
        s->unk84[i] = 0x80;
    }
}

void func_00313F50(u8 *arg0) {
    arg0[0] = 0xFF;
    *(s16 *)(arg0 + 4) = 0;
    *(s16 *)(arg0 + 6) = 0;
    *(s16 *)(arg0 + 8) = 0;
    *(s16 *)(arg0 + 0xA) = 0;
    *(s16 *)(arg0 + 0x1C) = 0;
    func_00313E30(arg0);
}

void func_00313F78(void *arg0) {
    *((u8 *)arg0 + 0xB6) = 8;
    *((u8 *)arg0 + 0xB7) = 8;
}

void func_00313F88(u8 *p) {
    s32 i;
    u8 *x;
    u8 *y;
    p[0xBE] = 0;
    p[0xBF] = 0;
    p[0xB6] = 8;
    y = p + 0xB8;
    x = p + 0xB0;
    p[0xB7] = 8;
    for (i = 0; i < 6; i++) {
        x[i] = 0xFF;
        y[i] = 0;
    }
}

void func_00313FD8(u8 *p) {
    s32 i;
    for (i = 3;
    i >= 0;
    i--) { func_00313F50(p);
    *(s16 *)(p + 2) = 0;
    *(s16 *)(p + 0x1E) = 0;
    p += 0x20;
    };
}

typedef struct { u8 pad0[0x94]; s16 h94; s16 h96; u8 pad98[8]; u16 tm[1][4]; } U_00314020;
extern u16 D_0046F7C0[];
/* The register pin and empty asm statements exist only to reproduce the original code. */
s32 func_00314020(u8 *e, E20_00314340 *nw, s32 cur, s32 old, s32 idx) {
    s32 i;
    u16 o;
    register u32 x asm("$2");
    u16 b;
    u32 a;
    u16 res;
    s32 bit;
    u32 m;
    U_00314020 *p;
    u16 c;
    s32 timer;
    res = 0;
    c = cur;
    p = (U_00314020 *)e;
    o = old;
    for (i = 0; i < 4; i++) {
        m = D_0046F7C0[i];
        timer = p->tm[idx][i];
        bit = 0;
        a = c & m;
        b = o & m;
        x = b ^ a;
        __asm__("" : "+r"(bit));
        __asm__ volatile("");
        __asm__("" : "+r"(b));
        x = b & x;
        if (a != 0) {
            if (a == b) {
                timer--;
                if (timer <= 0) {
                    bit = a;
                    timer = p->h96;
                }
            } else {
                timer = p->h94;
                bit = a;
        __asm__("" : "+r"(bit));
        __asm__ volatile("");
                if (x) bit = 0;
            }
        }
        p->tm[idx][i] = timer;
        res |= bit;
    }
    return res;
}

void func_00313EC0(u8 *e);

typedef struct {
    u8 pad0[0x84];
    u8 unk84[4];
    u8 unk88[8];
    u8 unk90;
    u8 unk91;
    u8 pad92[8];
    u16 unk9A;
} V_003140B8;

static inline s32 half_003140B8(s32 x) {
    return x >> 1;
}

void func_003140B8(u8 *e, u8 *src, u16 flags) {
    u8 *p = src + 4;
    u8 *q;
    s32 n = src[1];
    s32 type = (u32)n >> 4;
    s32 i;
    n &= 0xF;
    n *= 2;
    n -= 2;
    if (n == 0) n = -1;
    func_00313EC0(e);
    if (type == 5 || type == 7) {
        for (i = 0; n > 0 && i < 4; i++) {
            ((V_003140B8 *)e)->unk84[i] = *p++;
            n--;
        }
        q = p;
        p += 4;
        if (n > 0) {
            for (i = 0; n > 0 && i < 8; i++, p++) {
                u8 *d = &((V_003140B8 *)e)->unk88[i];
                if ((flags >> D_0046F7B0[i]) & 1) *d = *p;
                n--;
            }
        } else {
            for (i = 0; i < 8; i++) {
                u8 *d = &((V_003140B8 *)e)->unk88[i];
                if ((flags >> D_0046F7B0[i]) & 1) *d = 0x3F;
            }
        }
        if (n > 0) {
            if (flags & 0x2000) ((V_003140B8 *)e)->unk90 = half_003140B8(q[0]) - 0x80;
            if (flags & 0x8000) ((V_003140B8 *)e)->unk90 = 0x7F - half_003140B8(q[1]);
            if (flags & 0x1000) ((V_003140B8 *)e)->unk91 = 0x7F - half_003140B8(q[2]);
            if (flags & 0x4000) ((V_003140B8 *)e)->unk91 = half_003140B8(q[3]) - 0x80;
        } else {
            if (flags & 0x2000) ((V_003140B8 *)e)->unk90 = 0xBF;
            if (flags & 0x8000) ((V_003140B8 *)e)->unk90 = 0x40;
            if (flags & 0x1000) ((V_003140B8 *)e)->unk91 = 0x40;
            if (flags & 0x4000) ((V_003140B8 *)e)->unk91 = 0xBF;
        }
        if (e[0x86] < 0x20) {
            *(u16 *)(e + 0x9A) = (*(u16 *)(e + 0x9A) | 0x8000) & 0xDFFF;
        } else if (e[0x86] > 0xE0) {
            *(u16 *)(e + 0x9A) = (*(u16 *)(e + 0x9A) | 0x2000) & 0x7FFF;
        }
        if (e[0x87] > 0xE0) {
            *(u16 *)(e + 0x9A) = (*(u16 *)(e + 0x9A) | 0x4000) & 0xEFFF;
        } else if (e[0x87] < 0x20) {
            *(u16 *)(e + 0x9A) = (*(u16 *)(e + 0x9A) | 0x1000) & 0xBFFF;
        }
    }
}

void func_00314340(s32 a, s32 b) {
    u8 *e = b * 0xC0 + (a * 0xC0 + D_005B2808);
    u8 old;
    u8 mode;
    E20_00314340 *cur;
    E20_00314340 *nw;
    u16 h8;
    u16 h19;
    s32 i;
    old = e[0x9C];
    e[0x9C] = (old + 1) & 3;
    mode = e[0x81];
    h8 = *(u16 *)(e + 0x98);
    h19 = *(u16 *)(e + 0x9A);
    cur = (E20_00314340 *)(e + (old & 3) * 32);
    nw = (E20_00314340 *)(e + (e[0x9C] % 4) * 32);
    nw->b0 = e[0x80];
    nw->b1 = e[0x82];
    switch (mode) {
    case 0:
        break;
    case 1: {
        u16 c7;
        u16 c18;
        u8 *d;
        u8 *src;
        i = 0;
        d = nw->c;
        src = e + 0x84;
        nw->h2 = h8;
        nw->h4 = h8;
        nw->h1E = h19;
        c7 = cur->h2;
        c18 = cur->h1E;
        nw->h6 = h8 & (c7 ^ h8);
        nw->h8 = c7 & (c7 ^ h8);
        for (;
    i < 16;
    i++) d[i] = src[i];
        nw->hA = func_00314020(e, nw, h8, c7, 0);
        nw->h1C = func_00314020(e, nw, h19, c18, 1);
        break;
    }
    case 2:
        *nw = *cur;
        nw->h6 = 0;
        nw->h8 = 0;
        nw->hA = 0;
        nw->h1C = 0;
        break;
    }
    if (e[0x9E] == 0) func_00313F50((u8 *)nw);
}

s32 func_00321F48(s32 a, s32 b);
s32 func_00321FA8(s32 a, s32 b);

s32 func_00314500(s32 a, s32 b, s32 d, u8 *c) {
    u8 *p = b * 0xC0 + (a * 0xC0 + D_005B2808);
    if (func_00321F48(a, b) == 1) {
        if ((c[1] & 0xF) != 9) {
            if (func_00321FA8(a, b)) d = 7;
        }
    } else {
        p[0x82] = 0;
    }
    return d;
}

s32 func_003145A0(s32 a, s32 b) {
    s32 r;
    s32 lo;
    s32 hi;
    s32 i;
    s32 j;
    s32 n;
    s32 m;
    r = func_00321820(a, b, -1, 0);
    lo = 0xFF;
    hi = 0xFF;
    if (r) {
        n = func_00321940(a, b, -1, 0);
        for (i = 0; i < n; i++) {
            m = func_00321940(a, b, i, -1);
            lo = 0xFF;
            /* do/while(0): raises hi's allocation priority above n's (s6/s7) */
            do { hi = 0xFF; } while (0);
            for (j = 0; j < m; j++) {
                s32 id = func_00321940(a, b, i, j);
                s32 t = func_00321820(a, b, id, 2);
                if (t == 1) lo = id;
                if (t == 2) hi = id;
            }
            if ((lo | hi) != 0xFF) break;
        }
    }
    return lo | (hi << 8);
}

void func_003146D8(u8 *p) {
    /* register pins: steering only, to reproduce the original register allocation */
    register s32 x asm("$6");
    register s32 y asm("$5");
    x = 0;
    if (p[0x9D] != 0) {
        register s32 a asm("$2");
        register s32 b asm("$3");
        x = p[0xBE];
        y = p[0xBF];
        a = p[0xB6];
        b = p[0xB7];
        x >>= a;
        y >>= b;
    } else {
        y = 0;
    }
    p[0xB8] = x;
    p[0xB9] = y;
}

s32 func_00314710(s32 a, s32 b, s32 c) {
    if (c == 0xFF) return 0;
    return !func_00321820(a, b, c, 3) ? 1 : 8;
}
__asm__(".balign 8");

void func_00314750(u8 *arg0, s32 arg1, s32 arg2) {
    arg0[0xB0] = arg1;
    arg0[0xB1] = arg2;
    arg0[0xB8] = 0;
    arg0[0xB9] = 0;
}

void func_00314768(s32 a, s32 b, u8 *p, u8 *c) {
    u16 keys = ~((c[2] << 8) | c[3]);
    s32 type;
    s32 n;
    s32 i;

    if ((keys & 0xA000) == 0xA000) keys &= 0x5FFF;
    if ((keys & 0x5000) == 0x5000) keys &= 0xAFFF;
    n = c[1];
    type = (u32)n >> 4;
    n &= 0xF;
    n *= 2;
    switch (type) {
    case 6:
        keys = 0;
        for (i = 3; i < n; i++) c[i] = 0x80;
        c[1] = 0x42;
        break;
    case 2:
        c[1] = 0x22;
        break;
    }
    if (func_001305F8() && a == 0 && b == 0) {
        u16 old = keys;
        keys &= 0xFF9F;
        if (old & 0x40) keys |= 0x20;
        if (old & 0x20) keys |= 0x40;
    }
    *(u16 *)(p + 0x98) = keys;
    *(u16 *)(p + 0x9A) = keys;
}

extern u8 D_005B2808[];
s32 func_00321600(s32, s32, u8 *);
void func_00314768(s32, s32, u8 *, u8 *);
void func_003140B8(u8 *, u8 *, u16);

void func_00314888(s32 a, s32 b, u8 *c) {
    u8 *e = b * 0xC0 + (a * 0xC0 + D_005B2808);
    func_00321600(a, b, c);
    func_00314768(a, b, e, c);
    func_003140B8(e, c, *(u16 *)(e + 0x98));
}

void func_00313F88(u8 *p);
void func_00314888(s32 a, s32 b, u8 *c);
s32 func_00314500(s32 a, s32 b, s32 d, u8 *c);
s32 func_003145A0(s32 a, s32 b);
void func_003146D8(u8 *p);
s32 func_00314710(s32 a, s32 b, s32 c);
s32 func_00321680(s32 a, s32 b);
s32 func_00321798(s32 a, s32 b);
s32 func_00321A60(s32 a, s32 b, s32 c, s32 d);
s32 func_00321C50(s32 a, s32 b, u8 *c);
s32 func_00321D08(s32 a, s32 b, u8 *c);

void func_00314908(s32 a, s32 b, u8 *c) {
    u8 *p = b * 0xC0 + (a * 0xC0 + D_005B2808);
    s32 res = 0;
    s32 mode = func_00321680(a, b);
    s32 st = p[0x9F];
    switch (mode) {
    case 1:
    case 3:
    case 4:
    case 5:
        break;
    case 0:
        func_00313F88(p);
        st = 1;
        func_00313FD8(p);
        p[0x82] = 0;
        break;
    case 7:
        res = 2;
        break;
    case 2:
    case 6:
        func_00314888(a, b, c);
        if (st == 6) {
            if (func_00321798(a, b) == 1) {
                st = 1;
                break;
            }
        }
        if (st == 7) {
            s32 r = func_00321798(a, b);
            if (r == 1) {
                st = func_00314500(a, b, 3, c);
                break;
            }
            if (r == 0) {
                p[0x82] = 1;
                st = 3;
            }
        }
        if (st == 4) st = 5;
        switch (st) {
        case 2:
            if (func_00321A60(a, b, 4, -1)) {
                s32 r = func_00321B98(a, b, 1, 3);
                st = 1;
                if (r) st = 6;
            } else {
                st = 5;
            }
            break;
        case 6:
            p[0x82] = 0;
            st = func_00314500(a, b, 3, c);
            break;
        case 1:
            p[0x82] = 0;
            if (p[0x83] == 0) {
                p[0x83]++;
            } else {
                s32 r = func_00321A60(a, b, 1, 0);
                if (r) {
                    u16 t = func_00321A60(a, b, 2, 0);
                    if (t) r = t;
                    switch (r) {
                    case 7:
                        st = 6;
                        break;
                    case 4:
                        st = 2;
                        break;
                    default:
                        st = 5;
                        break;
                    }
                }
            }
            break;
        case 3: {
            s32 hi;
            st = func_003145A0(a, b);
            hi = ((u32)st >> 8) & 0xFF;
            st = st & 0xFF;
            func_00314750(p, st, hi);
            hi = func_00314710(a, b, hi);
            st = func_00314710(a, b, st);
            p[0xB7] = 8 - hi;
            p[0xB6] = 8 - st;
            if ((hi | st) == 0) {
                st = 5;
            } else {
                func_00321D08(a, b, p + 0xB0);
                st = 4;
            }
            break;
        }
        }
        if (st == 5) {
            st = func_00314500(a, b, 5, c);
            if (st == 5) {
                func_003146D8(p);
                res = 2;
                func_00321C50(a, b, p + 0xB8);
                if (*(s8 *)c == 0) res = 1;
            } else {
                p[0x82] = 0;
            }
        }
        break;
    }
    p[0x9F] = st;
    if (res == 1) {
        p[0x80] = c[1] >> 4;
    } else if (res != 2) {
        p[0x80] = 0xFF;
    }
    p[0x81] = res;
}

extern u8 D_005B29C0[][1][0x20];
void func_00314908(s32 a, s32 b, u8 *c);

void func_00314C88(void) {
    s32 i;
    s32 j;
    s32 v;

    for (i = 0; i < 2; i++) {
        v = D_005B2800[i];
        for (j = 0; j < 1; j++) {
            if ((v >> j) & 1)
                func_00314908(i, j, D_005B29C0[i][j]);
        }
    }
}

extern u8 D_005B29C0[][1][0x20];
void func_00314340(s32 a, s32 b);

void func_00314D40(void) {
    s32 i;
    s32 j;
    s32 v;

    for (i = 0; i < 2; i++) {
        v = D_005B2800[i];
        for (j = 0; j < 1; j++) {
            if ((v >> j) & 1)
                ((void (*)(s32, s32, u8 *))func_00314340)(i, j, D_005B29C0[i][j]);
        }
    }
}

void func_00314DF8(s32 a, s32 b) {
    if (!((D_005B2800[a] >> b) & 1)) { s32 r;
    func_0033ED50(D_0048BF40, a, b);
    while ((r = func_003212B0(a, b, D_005B2A00 + (a << 8) + (b << 8))) != 1) { func_0033ED50(D_0048BF58);
    func_00315440(0);
    } D_005B2800[a] |= r << b;
    } func_0033ED50(D_0048BF60);
}

s32 func_00321498(s32 a, s32 b);

void func_00314EF8(s32 a, s32 b) {
    s32 i, j;
    if (a < 0) {
        for (i = 0; i < 2; i++) for (j = 0; j < 1; j++) func_00314EF8(i, j);
    }
    if ((D_005B2800[a] >> b) & 1) {
        func_00321498(a, b);
        D_005B2800[a] &= ~(1 << b);
    }
}

void func_00314FD8(void) {
    s32 i;
    for (i = 1;
    i >= 0;
    i--) D_005B2800[i] = 0;
}

typedef struct { s16 v[4]; } R4;
typedef struct { char pad[0xA0]; R4 r[2]; } E315;
void func_00315010(s32 a, s32 b) {
    u8 *e;
    b = b * 0xC0 + (s32)D_005B2808;
    a = a * 0xC0 + b;
    e = (u8 *)a;
    { s32 i, j; for (i = 0; i < 2; i++) for (j = 3; j >= 0; j--) ((E315 *)e)->r[i].v[j] = 0; }
}

void func_00313F88(u8 *p);
void func_00315010(s32 a, s32 b);

void func_00315080(s32 a, s32 b) {
    u8 *e = b * 0xC0 + (a * 0xC0 + D_005B2808);
    s32 i;
    e[0x9E] = 1;
    e[0x9F] = 1;
    *(u16 *)(e + 0x94) = 0xC;
    *(u16 *)(e + 0x96) = 5;
    e[0x9D] = 0;
    func_00313F78(e);
    func_00313F88(e);
    func_00313FD8(e);
    func_00315010(a, b);
    e[0x9C] = 0;
    e[0x83] = 0;
    for (i = 0; i < 16; i++) ((void (*)(s32, s32, s32, s32))func_003139E8)(a, b, i, i);
}

void func_00315150(void) {
    s32 i, j;
    for (i = 0; i < 2; i++) for (j = 0; j < 1; j++) func_00315080(i, j);
}

s32 func_003151B8(void) {
    return 12;
}

s32 func_003151C0(void) {
    return 12;
}

void func_003151C8(void) {
    D_005B2C64 = 0;
}

void func_003151D8(void) {
    D_005B2C64 = 1;
}

s32 func_003151E8(void) {
    return D_005B2C64;
}

void func_003151F8(void) {
    D_005B2C68 = 0;
}

void func_00315208(void) {
    D_005B2C68 = 1;
}

s32 func_00315218(void) {
    return D_005B2C68;
}

void func_00315228(void) {
    D_005B2C6C = 0;
}

void func_00315238(void) {
    D_005B2C6C = 1;
}

s32 func_00315248(void) {
    return D_005B2C6C;
}

/* .set nomove: exists only to reproduce the original unfilled delay slot / move form. */
__asm__(".set nomove");
void func_00315258(void) {
    (*(volatile s64 *)&D_005B2C50)++;
    (*(volatile s32 *)&D_005B2C40)++;
}
__asm__(".set move");

s32 func_00315280(void) {
    s32 r = D_005B2C40;
/* .set nomove: exists only to reproduce the original unfilled delay slot / move form. */
    __asm__ volatile(".set nomove" : : "r"(r));
    return r;
}
__asm__(".set move");

extern void func_00314C88(void);
void func_00315290(void) {
    *(volatile s32 *)&D_005B2C74 = *(volatile u64 *)0x12001000;
    ((void (*)(void))func_00313368)();
    ((void (*)(void))func_00314C88)();
}

void func_00315258(void);
s32 func_00313260(s32 a);

void func_003152C8(void) {
    s32 i;
    __asm__ volatile ("sync");
    i = *(volatile s32 *)&D_005B2C30;
    func_00315258();
    if (i != 0) {
        if (func_00313260(0) >= 0) func_00313310(0);
        if (D_005B2C20 == 0) {
            for (i = 1; i < 3; i++) {
                if (func_00313260(i) >= 0) func_00313310(i);
            }
        }
    }
    __asm__ volatile ("sync\n\tei");
}

s32 func_00315358(s32 a) {
    __asm__ volatile ("sync");
    __asm__ volatile ("sync.p");
    *(volatile s32 *)&D_005B2C30;
    *(volatile s32 *)&D_005B2C30 = a;
    __asm__ volatile ("sync");
    __asm__ volatile ("sync.p");
    return *(volatile s32 *)&D_005B2C30;
}

void func_00315380(s32 a, s32 b) {
    func_00315358(0);
    func_00313260(a);
    func_00313290(a, b);
    func_00315358(1);
}

extern s32 func_00315358(s32);
s32 func_003153D0(void) {
    s32 r;
    (*(volatile s32 *)&D_005B2C20)++;
    r = func_00315358(0);
    return r;
}

extern s32 func_00315358(s32);
void func_00315400(void) {
    if ((*(volatile s32 *)&D_005B2C20) > 0) {
        (*(volatile s32 *)&D_005B2C20)--;
    } else {
        (*(volatile s32 *)&D_005B2C20) = 0;
    }
    ((void (*)(s32))func_00315358)(1);
}

extern s32 D_005B2C70;
s32 func_003153D0(void);
void func_00315400(void);

s32 func_00315440(s32 a) {
    s32 n;
    s32 c;

    c = 0;
    n = 1;
    if (a > c) n = a;
    c = *(volatile s32 *)&D_005B2C40;
    while (c < n) {
        WaitSema(func_003133A8());
        c = *(volatile s32 *)&D_005B2C40;
    }
    n = c;
    do {
        WaitSema(func_003133A8());
        c = *(volatile s32 *)&D_005B2C40;
    } while (n == c);
    *(volatile s32 *)&D_005B2C70 = *(volatile s32 *)&D_005B2C74;
    c--;
    func_00315630();
    func_003153D0();
    *(volatile s32 *)&D_005B2C40 = 1;
    func_00315400();
    *(volatile s32 *)&D_005B2C60 = c;
    func_003151D8();
    func_00315208();
    func_00315238();
    func_00317138();
    return c;
}

extern s32 D_005B2C70;
s32 func_00315568(void) {
    s32 r = D_005B2C70;
/* .set nomove: exists only to reproduce the original unfilled delay slot / move form. */
    __asm__ volatile(".set nomove" : : "r"(r));
    return r;
}
__asm__(".set move");

s32 func_00315578(void) {
    return *(volatile s32 *)&D_005B2C60;
}

long func_00315588(void) {
    return *(volatile long *)&D_005B2C50;
}

void func_00315598(void) {
    (*(volatile s32 *)&D_005B2C60) = 0;
    (*(volatile s32 *)&D_005B2C40) = 0;
    (*(volatile long *)&D_005B2C50) = 0;
    (*(volatile s32 *)&D_005B2C30) = 0;
    (*(volatile s32 *)&D_005B2C20) = 0;
    ((void (*)(s32, void *))func_00315380)(0, func_00315290);
    func_003151D8();
    func_00315208();
    func_00315238();
}

void func_003155F8(s32 a, u16 b, s32 c) {
    ((s32 *)D_005B2CA0)[c] = b;
    D_005B2C78[c] = -1;
}

void func_00315628(void) {
}

void func_00315630(void) {
}

void func_00315638(void) {
}

void func_00315640(void) {
}

s32 func_00315648(s32 i) {
    return ((s32 *)D_005B2CA0)[i];
}

void func_00315660(void) {
}

f32 func_00315668(f32 a) {
    return ((f32 (*)(f32))func_0032C1C8)(a);
}

f32 func_00315688(f32 a) {
    return ((f32 (*)(f32))func_0032BE50)(a);
}

f32 func_003156A8(f32 a) {
    return ((f32 (*)(f32))func_0032C2B8)(a);
}

f32 func_003156C8(f32 x, f32 y, f32 z) {
    return x * x + y * y + z * z;
}

f32 func_003156E0(f32 x) {
    return sqrtf(x);
}

void func_00315718(s32 arg0) {
    func_003202A0(arg0, arg0);
}

f32 func_00315720(f32 x) {
    f32 t = x + 3.1415927f;
    return t - func_0032BF58(t / 6.2831855f) * 6.2831855f - 3.1415927f;
}

f32 func_00315788(f32 a) {
    while (a < -3.14159274f) {
        a += 6.28318548f;
    }
    while (3.14159274f < a) {
        a -= 6.28318548f;
    }
    return a;
}

f32 func_00315818(f32 x) {
    if (x < -3.14159274f) x = -3.14159274f;
    if (3.14159274f < x) x = 3.14159274f;
    return x;
}

void func_00315860(void) {
    ((s32 (*)(void))func_0032CCA8)();
}

void func_00315880(f32 a) {
    ((void (*)(f32, f32))func_00315860)(a, 1.0f);
}

s32 func_003158A8(s32 a) {
    a &= 0x7FFF;
    if (a < 0x2000) return D_0046F7C8[a];
    if (a < 0x4000) return D_0046F7C8[0x3FFF - a];
    a -= 0x4000;
    if (a < 0x2000) return -D_0046F7C8[a];
    return -D_0046F7C8[0x3FFF - a];
}

s32 func_00315930(s32 a) {
    return ((s32 (*)(s32))func_003158A8)(a);
}

s32 func_00315950(s32 a) {
    s32 r = func_003158A8(a + 0x2000);
    return r;
}

extern const f32 D_0048BF78;

f32 func_00315970(f32 x0, f32 z0, f32 x1, f32 z1) {
    f32 dx = x1 - x0;
    f32 dz = z1 - z0;

    if (__builtin_fabsf(dx) == 0.0f) {
        if (dz >= 0.0f) {
            return 1.5707964f;
        }
        return -1.5707964f;
    }
    if (__builtin_fabsf(dz) == 0.0f) {
        if (dx >= 0.0f) {
            return D_0048BF78;
        }
        return 3.1415927f;
    }
    return func_0032CCA8(dz, dx);
}

void func_00315A10(f32 *yaw, f32 *pitch, f32 x0, f32 y0, f32 z0, f32 x1, f32 y1, f32 z1) {
    f32 r = ((f32 (*)(f32, f32, f32, f32))func_00315970)(x0, z0, x1, z1);
    f32 s;
    x1 -= x0;
    z1 -= z0;
    s = ((f32 (*)(f32, f32, f32, f32))func_00315970)(0.0f, y0, sqrtf(x1 * x1 + z1 * z1), y1);
    *yaw = r;
    *pitch = s;
}

f32 func_00315AE0(f32 a, f32 b) {
    a = __builtin_fabsf(a);
    if (a < b) b = a;
    return b;
}

f32 func_00315B00(f32 a, f32 b, f32 c) {
    f32 e;
    f32 v;

    e = b;
    b = func_00315788(b - a);
    v = func_00315AE0(b, c);
    if (v == c) {
        if (b < 0.0f) {
            a -= v;
        } else {
            a += v;
        }
    } else {
        a = e;
    }
    b = func_00315788(a);
    return b;
}

f32 func_00315B90(f32 a, f32 b, f32 c) {
    f32 h = a + c;
    a -= b;
    a *= h - b;
    if (a == 0.0f) a = b;
    else if (0.0f < a) a = h;
    else a = b;
    return func_00315788(a);
}

f32 func_00315B90(f32 a, f32 b, f32 c);
f32 func_00315BE8(s32 m, f32 a, f32 b, f32 c) {
    f32 r;
    switch (m) {
    case 1: r = func_00315B90(a, b, c); break;
    case 2: r = func_00315B90(a, b, -c); break;
    default: r = func_00315B00(a, b, c); break;
    }
    return r;
}

s32 func_00315C38(f32 a, f32 b, f32 c, f32 d, f32 e, f32 f) {
    f32 x = func_00315970(c, d, e, f);
    x = func_00315788(x - a);
    if (func_00315AE0(x, b) < b) return 1;
    return 0;
}

s32 func_00315CA0(f32 r, f32 x, f32 y, f32 z) {
    if (x * x + y * y + z * z <= r * r) return 1;
    return 0;
}

s32 func_00315CD8(f32 x) {
    f32 v = func_00315788(x);
    if (v < 0.0f) v += 6.2831855f;
    return (s32)(v * 32768.0f / 6.2831855f) & 0x7FFF;
}

s32 func_00315D48(f32 x) {
    f32 v = func_00315788(x);
    if (v < 0.0f) v += 6.2831855f;
    return (s32)(v * 4096.0f / 6.2831855f) & 0xFFF;
}

f32 func_00315DB8(s32 a) {
    return func_00315788((a & 0x7FFF) * 6.2831855f * 0.000030517578f);
}

f32 func_00315DF8(s32 a) {
    return func_00315788((a & 0xFFF) * 6.2831855f * 0.00024414062f);
}

void func_00315E38(f32 *a) {
    f32 one = 1.0f;
    s32 i, j;
    for (i = 0; i < 4; i++)
        for (j = 3; j >= 0; j--) ((s32 (*)[4])a)[i][j] = 0;
    for (j = 3; j >= 0; j--) a[j * 5] = one;
}

void func_00315EB8(f32 *m) {
    f32 tmp[4][4];
    s32 i, j;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            tmp[i][j] = ((f32 (*)[4])m)[i][j];
        }
    }
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            ((f32 (*)[4])m)[j][i] = tmp[i][j];
        }
    }
}

void func_00315F60(f32 *m, s32 a) {
    f32 x;
    f32 s;
    f32 c;
    x = a;
    s = func_0032C1C8(x);
    c = func_0032BE50(x);
    func_00315E38(m);
    m[0] = c;
    m[1] = -s;
    m[4] = s;
    m[5] = c;
    func_00315EB8(m);
}

void func_00315FD0(f32 *m, s32 a) {
    f32 x;
    f32 s;
    f32 c;
    x = a;
    s = func_0032C1C8(x);
    c = func_0032BE50(x);
    func_00315E38(m);
    m[0] = c;
    m[8] = -s;
    m[2] = s;
    m[10] = c;
    func_00315EB8(m);
}

void func_00316040(f32 *m, s32 a) {
    f32 x;
    f32 s;
    f32 c;
    x = a;
    s = func_0032C1C8(x);
    c = func_0032BE50(x);
    func_00315E38(m);
    m[5] = c;
    m[6] = -s;
    m[9] = s;
    m[10] = c;
    func_00315EB8(m);
}

void func_003160B0(s32 a, f32 *m, f32 *v) {
    f32 out[4];
    f32 x = v[0], y = v[1], z = v[2], w = v[3];
    s32 i;
    for (i = 0; i < 4; i++) {
        out[i] = m[i] * x + m[i + 4] * y + m[i + 8] * z + m[i + 12] * w;
    }
}

void func_00316118(s32 unused, f32 (*b)[4], f32 (*a)[4]) {
    f32 tmp[4][4];
    s32 i;
    s32 j;

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            tmp[j][i] = b[0][j] * a[i][0] + b[1][j] * a[i][1] + b[2][j] * a[i][2] + b[3][j] * a[i][3];
        }
    }
}

void func_003161A8(s32 a, f32 len, f32 yaw, f32 pitch) {
    f32 *out = (f32 *)a;
    f32 p;

    p = func_00315788(pitch);
    if (p > 1.5707964f) {
        yaw += 3.1415927f;
        p = 3.1415927f - p;
    }
    if (p < -1.5707964f) {
        yaw += 3.1415927f;
        p += 3.1415927f;
    }
    yaw = func_00315788(yaw);
    out[1] = func_00315668(p) * len;
    out[3] = 1.0f;
    len *= func_00315688(p);
    out[0] = func_00315688(yaw) * len;
    out[2] = func_00315668(yaw) * len;
}

static inline void Vu0Blend_003162A0(f32 *d, f32 *w, f32 *m) {
    __asm__ volatile("lqc2 $vf4, 0x0(%1)\n\tlqc2 $vf1, 0x0(%2)\n\tlqc2 $vf2, 0x10(%2)\n\tlqc2 $vf3, 0x20(%2)\n\t.word 0x4BE409BC\n\t.word 0x4BE410BD\n\t.word 0x4BE4194A\n\tsqc2 $vf5, 0x0(%0)" : : "r"(d), "r"(w), "r"(m) : "memory");
}
static inline void Vu0BlendNorm_003162A0(f32 *d, f32 *w, f32 *m) {
    __asm__ volatile("lqc2 $vf4, 0x0(%1)\n\tlqc2 $vf1, 0x0(%2)\n\tlqc2 $vf2, 0x10(%2)\n\tlqc2 $vf3, 0x20(%2)\n\t.word 0x4BE409BC\n\t.word 0x4BE410BD\n\t.word 0x4BE4194A\n\t.word 0x4BE529AA\n\t.word 0x4B063181\n\t.word 0x4B063182\n\t.word 0x4A6603BE\n\tvwaitq\n\t.word 0x4BC0299C\n\t.word 0x4A200180\n\tsqc2 $vf6, 0x0(%0)" : : "r"(d), "r"(w), "r"(m) : "memory");
}

void func_003162A0(f32 *out, f32 (*p)[4], s32 n, s32 flag, f32 t) {
    f32 w[4];
    f32 h, u, x;
    f32 (*q)[4];
    s32 i;

    if (t < 0.0f) x = 0.0f;
    else if (1.0f < t) x = 1.0f;
    else x = t;

    if (flag != 0) {
        switch (n) {
        case 0:
        case 1:
            return;
        case 2:
            if (x != 0.0f && x != 1.0f) {
                f32 s = 1.0f - x;
                out[0] = s * p[0][0] + x + p[1][0];
                out[1] = s * p[0][1] + x + p[1][1];
                out[2] = s * p[0][2] + x + p[1][2];
                out[3] = s * p[0][3] + x + p[1][3];
            }
            return;
        }
    } else {
        switch (n) {
        case 0:
        case 1:
            out[0] = 1.0f;
            out[1] = 0;
            out[2] = 0;
            out[3] = 1.0f;
            return;
        case 2:
            out[0] = p[1][0] - p[0][0];
            out[1] = p[1][1] - p[0][1];
            out[2] = p[1][2] - p[0][2];
            out[3] = 0;
            ((void (*)(f32 *))func_00315718)(out);
            out[3] = 1.0f;
            return;
        }
    }
    n -= 2;
    h = 1.0f / n;
    i = (s32)(x / h);
    u = (x - (f32)i * h) * (f32)n;
    while (u < 0.0f) {
        u += 1.0f;
        i--;
    }
    while (1.0f < u) {
        u -= 1.0f;
        i++;
    }
    if (i < 0) {
        u = 0.0f;
        i = 0;
    }
    if (i >= n) {
        u = 1.0f;
        i = n - 1;
    }
    q = p;
    if (flag != 0) {
        q += i;
        w[2] = u * u * 0.5f;
        w[1] = u * (1.0f - u) + 0.5f;
        w[0] = (1.0f - u) * (1.0f - u) * 0.5f;
        Vu0Blend_003162A0(out, w, (f32 *)q);
    } else {
        q += i;
        w[2] = u;
        w[0] = u - 1.0f;
        w[1] = 1.0f - (u + u);
        Vu0BlendNorm_003162A0(out, w, (f32 *)q);
    }
}

void func_003165D0(s32 arg0, s32 arg1, s32 arg2, f32 x) {
    func_003162A0(arg0, arg1, arg2, 1, x);
}

void func_003165D8(s32 arg0, s32 arg1, s32 arg2, f32 x) {
    func_003162A0(arg0, arg1, arg2, 0, x);
}

static inline void Vu0Blend_003165E0(f32 *d, f32 *w, f32 *m) {
    __asm__ volatile("lqc2 $vf5, 0x0(%1)\n\tlqc2 $vf1, 0x0(%2)\n\tlqc2 $vf2, 0x10(%2)\n\tlqc2 $vf3, 0x20(%2)\n\tlqc2 $vf4, 0x30(%2)\n\t.word 0x4BE509BC\n\t.word 0x4BE510BD\n\t.word 0x4BE518BE\n\t.word 0x4BE5218B\n\tsqc2 $vf6, 0x0(%0)" : : "r"(d), "r"(w), "r"(m) : "memory");
}
static inline void Vu0BlendNorm_003165E0(f32 *d, f32 *w, f32 *m) {
    __asm__ volatile("lqc2 $vf5, 0x0(%1)\n\tlqc2 $vf1, 0x0(%2)\n\tlqc2 $vf2, 0x10(%2)\n\tlqc2 $vf3, 0x20(%2)\n\tlqc2 $vf4, 0x30(%2)\n\t.word 0x4BE509BC\n\t.word 0x4BE510BD\n\t.word 0x4BE518BE\n\t.word 0x4BE5218B\n\t.word 0x4BE631EA\n\t.word 0x4B0739C1\n\t.word 0x4B0739C2\n\t.word 0x4A6703BE\n\tvwaitq\n\t.word 0x4BC031DC\n\t.word 0x4A2001C0\n\tsqc2 $vf7, 0x0(%0)" : : "r"(d), "r"(w), "r"(m) : "memory");
}

void func_003165E0(s32 a0, s32 a1, s32 n, s32 flag, f32 t) {
    f32 (*p)[4] = (f32 (*)[4])a1;
    f32 w[4];
    f32 h, u, x;
    f32 (*q)[4];
    s32 i;

    if (t < 0.0f) x = 0.0f;
    else if (1.0f < t) x = 1.0f;
    else x = t;

    if (n < 4) {
        if (n < 0) goto many;
        func_003162A0((f32 *)a0, p, n, flag, x);
        return;
    }
many:
    n -= 3;
    h = 1.0f / n;
    i = (s32)(x / h);
    u = (x - (f32)i * h) * (f32)n;
    while (u < 0.0f) {
        u += 1.0f;
        i--;
    }
    while (1.0f < u) {
        u -= 1.0f;
        i++;
    }
    if (i < 0) {
        u = 0.0f;
        i = 0;
    }
    if (i >= n) {
        u = 1.0f;
        i = n - 1;
    }
    q = p;
    if (flag != 0) {
        f32 u2, a, b;
        q += i;
        u2 = u * u;
        a = u * 0.5f;
        u = 1.0f - u;
        b = u2 * a;
        u = u * u * u / 6.0f;
        w[0] = u;
        w[3] = b / 3.0f;
        w[1] = b - u2 + 0.6666667f;
        w[2] = -b + u2 * 0.5f + a + 0.16666667f;
        Vu0Blend_003165E0((f32 *)a0, w, (f32 *)q);
    } else {
        q += i;
        w[1] = u * 1.5f * u - (u + u);
        w[0] = u * -0.5f * u + u - 0.5f;
        w[2] = u * -1.5f * u + u + 0.5f;
        w[3] = u * 0.5f * u;
        Vu0BlendNorm_003165E0((f32 *)a0, w, (f32 *)q);
    }
}

void func_00316898(s32 arg0, s32 arg1, s32 arg2, f32 x) {
    func_003165E0(arg0, arg1, arg2, 1, x);
}

void func_003168A0(s32 arg0, s32 arg1, s32 arg2, f32 x) {
    func_003165E0(arg0, arg1, arg2, 0, x);
}

static inline f32 func_003168A8_area(f32 px, f32 pz, f32 qx, f32 qz, f32 rx, f32 rz) {
    return px * qz + qx * rz + rx * pz - px * rz - qx * pz - rx * qz;
}

s32 func_003168A8(f32 *a, f32 *b, f32 *c, f32 *d) {
    f32 d2;
    f32 cx;
    f32 dx;
    f32 d1;
    f32 ax;
    f32 cz;
    f32 az;
    f32 bx;
    f32 bz;

    az = a[2];
    ax = a[0];
    cx = c[0];
    bx = b[0];
    bz = b[2];
    cz = c[2];
    dx = d[0];
    d1 = func_003168A8_area(ax, az, bx, bz, cx, cz);
    d2 = func_003168A8_area(ax, az, bx, bz, dx, d[2]);
    if (d1 * d2 <= 0.0f) {
        if (func_003168A8_area(cx, cz, dx, d[2], ax, az) * func_003168A8_area(cx, cz, dx, d[2], bx, bz) <= 0.0f) {
            if (0.0f < d2) {
                return 1;
            }
            return -1;
        }
    }
    return 0;
}

f32 func_00316990(f32 *a, f32 *b, f32 *c, f32 *d) {
    f32 ax = a[0];
    f32 az = a[2];
    f32 cx = c[0];
    f32 cz = c[2];
    f32 bx = b[0];
    f32 bz = b[2];
    f32 dx = d[0];
    f32 dz = d[2];
    f32 den;
    f32 ret;
    f32 t;
    f32 s;

    /* in-place edge vectors; den is reused as the parameter along c-d */
    dz -= cz;
    dx -= cx;
    bz -= az;
    bx -= ax;
    den = bx * dz - dx * bz;
    cx -= ax;
    cz -= az;

    if (den != 0.0f) {
        den = (cx * bz - bx * cz) / den;
        if (bx != 0.0f) {
            s = (dx * den + cx) / bx;
        } else {
            s = (dz * den + cz) / bz;
        }
        ret = (d[1] - c[1]) * den + c[1];
        ret = __builtin_fabsf(ret - ((b[1] - a[1]) * s + a[1]));
    } else {
        ret = -1.0f;
    }
    return ret;
}

f32 func_00316A78(f32 x) {
    f32 v = func_00315788(x) * 57.295776f;

    while (v > 360.0f) {
        v -= 360.0f;
    }
    while (v < 0.0f) {
        v += 360.0f;
    }
    return v;
}

f32 func_00316B10(f32 a) {
    return func_00315788(a * 0.017453292f);
}

void func_00316B38(f32 *m, f32 *q) {
    f32 x, y, z, w;
    f32 xx, yy, zz, ww;
    f32 wx, xy, yz, zw;

    w = q[2];
    z = q[2];
    y = q[1];
    x = q[0];

    yz = y * z;
    yy = y * y;
    zz = z * z;
    xy = y * x;
    ww = w * w;
    xx = x * x;
    wx = z * x;
    zw = z * w;

    m[3] = 0.0f;
    m[1] = 2.0f * yz - 2.0f * wx;
    m[7] = 0.0f;
    m[11] = 0.0f;
    m[6] = 2.0f * zw - 2.0f * xy;
    m[12] = 0.0f;
    m[8] = 2.0f * yz - 2.0f * wx;
    m[0] = xx + yy - zz - ww;
    m[13] = 0.0f;
    m[9] = 2.0f * zw + 2.0f * xy;
    m[2] = 2.0f * yz + 2.0f * wx;
    m[5] = xx - yy + zz - ww;
    m[10] = xx - yy - zz + ww;
    m[15] = xx + yy + zz + ww;
    m[14] = 0.0f;
    m[4] = 2.0f * yz + 2.0f * wx;
}

/* quaternion slerp; t only gets clamped, the weight u stays 0 as in the original */
void func_00316BE8(f32 *out, f32 *a, f32 *b, f32 t) {
    f32 va[4];
    f32 vb[4];
    f32 len;
    f32 theta;
    f32 s;
    f32 u;
    f32 r;
    s32 i;
    s32 same;

    same = 1;
    for (i = 0; i < 4; i++) {
        if (a[i] != b[i]) {
            same = 0;
        }
    }
    u = 0.0f;
    if (t < u) {
        t = 0.0f;
    }
    if (t > 1.0f) {
        t = 1.0f;
    }
    if (same == 1) {
        return;
    }
    len = sqrtf(a[0] * a[0] + a[1] * a[1] + a[2] * a[2] + a[3] * a[3]);
    for (i = 0; i < 4; i++) {
        va[i] = a[i] / len;
    }
    len = sqrtf(b[0] * b[0] + b[1] * b[1] + b[2] * b[2] + b[3] * b[3]);
    for (i = 0; i < 4; i++) {
        vb[i] = b[i] / len;
    }
    theta = func_0032CBA8(va[0] * vb[0] + va[1] * vb[1] + va[2] * vb[2] + va[3] * vb[3]);
    s = func_0032C1C8(theta);
    if (s == 0.0f) {
        return;
    }
    for (i = 0; i < 4; i++) {
        r = a[i] * func_0032C1C8(theta * (1.0f - u)) / s;
        r += b[i] * func_0032C1C8(theta * u) / s;
        out[i] = r;
    }
}

f32 func_00316E90(f32 ax, f32 ay, f32 az, f32 bx, f32 by, f32 bz, f32 cx, f32 cy, f32 cz) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 c[4] __attribute__((aligned(16)));
    f32 v[4] __attribute__((aligned(16)));
    f32 *pv = v, *pb = b, *pc = c;
    /* empty asm: only makes the three addresses be formed before the stores, as in the original */
    __asm__ volatile("" : : "r"(pv), "r"(pb), "r"(pc));
    a[0] = ax;
    a[1] = ay;
    a[2] = az;
    b[0] = bx;
    b[1] = by;
    b[2] = bz;
    c[0] = cx;
    c[1] = cy;
    c[2] = cz;
    __asm__ volatile("lqc2 $vf4, 0x0(%1)\n\tlqc2 $vf5, 0x0(%2)\n\tlqc2 $vf6, 0x0(%3)\n\t.word 0x4BC531EC /* vsub.xyz $vf7, $vf6, $vf5 */\n\t.word 0x4BC42A2C /* vsub.xyz $vf8, $vf5, $vf4 */\n\t.word 0x4BC73A6A /* vmul.xyz $vf9, $vf7, $vf7 */\n\t.word 0x4B094A41 /* vaddy.x $vf9, $vf9, $vf9y */\n\t.word 0x4B094A42 /* vaddz.x $vf9, $vf9, $vf9z */\n\tsqc2 $vf9, 0x0(%0)" : : "r"(pv), "r"(a), "r"(pb), "r"(pc) : "memory");
    if (0.0f <= v[0]) {
        __asm__ volatile(".word 0x4A6903BC /* vdiv Q, $vf0w, $vf9x */\n\t.word 0x4BC83A6A /* vmul.xyz $vf9, $vf7, $vf8 */\n\t.word 0x4B094A41 /* vaddy.x $vf9, $vf9, $vf9y */\n\t.word 0x4B094A42 /* vaddz.x $vf9, $vf9, $vf9z */\n\tvwaitq\n\t.word 0x4B004A5C /* vmulq.x $vf9, $vf9, Q */\n\t.word 0x4B09026C /* vsub.x $vf9, $vf0, $vf9 */\n\t.word 0x4B004A57 /* vminiw.x $vf9, $vf9, $vf0w */\n\t.word 0x4B004A50 /* vmaxx.x $vf9, $vf9, $vf0x */\n\tsqc2 $vf9, 0x0(%0)" : : "r"(pv) : "memory");
        return v[0];
    }
    return 0.0f;
}

extern void func_002BDBC0(u8 *, u8 *, u8 *, u8 *);
f32 func_00316F38(f32 *a, f32 *b, f32 *c) {
    f32 v[4] __attribute__((aligned(16)));
    __asm__ volatile("lqc2 $vf4, 0x0(%1)\n\tlqc2 $vf5, 0x0(%2)\n\tlqc2 $vf6, 0x0(%3)\n\t.word 0x4BC531EC /* vsub.xyz $vf7, $vf6, $vf5 */\n\t.word 0x4BC42A2C /* vsub.xyz $vf8, $vf5, $vf4 */\n\t.word 0x4BC73A6A /* vmul.xyz $vf9, $vf7, $vf7 */\n\t.word 0x4B094A41 /* vaddy.x $vf9, $vf9, $vf9y */\n\t.word 0x4B094A42 /* vaddz.x $vf9, $vf9, $vf9z */\n\tsqc2 $vf9, 0x0(%0)" : : "r"(v), "r"(a), "r"(b), "r"(c) : "memory");
    if (0.0f <= v[0]) {
        __asm__ volatile(".word 0x4A6903BC /* vdiv Q, $vf0w, $vf9x */\n\t.word 0x4BC83A6A /* vmul.xyz $vf9, $vf7, $vf8 */\n\t.word 0x4B094A41 /* vaddy.x $vf9, $vf9, $vf9y */\n\t.word 0x4B094A42 /* vaddz.x $vf9, $vf9, $vf9z */\n\tvwaitq\n\t.word 0x4B004A5C /* vmulq.x $vf9, $vf9, Q */\n\t.word 0x4B09026C /* vsub.x $vf9, $vf0, $vf9 */\n\t.word 0x4B004A57 /* vminiw.x $vf9, $vf9, $vf0w */\n\t.word 0x4B004A50 /* vmaxx.x $vf9, $vf9, $vf0x */\n\tsqc2 $vf9, 0x0(%0)" : : "r"(v) : "memory");
        return v[0];
    }
    return 0.0f;
}

f32 func_00316FB0(f32 a, f32 b, f32 c, f32 d, f32 e, f32 f) {
    return a * d + c * f + e * b - a * f - c * b - e * d;
}

s32 func_00316FE0(void) {
    return D_005B4960;
}

s32 func_00316FF0(void) {
    f32 x = D_005B4960;

    if (func_0031C720() == 0) {
        return 0;
    }
    if (x < 0.0f) {
        return 0;
    }
    x = x * 2048.0f;
    x = x - 32.0f;
    x = x / 48000.0f;
    x = x * 16.0f / 28.0f;
    x = x * 2016.0f * (1.0f / 2048.0f);
    x = x * 4.9699993f;
    return x;
}

u8 *func_003170C0(void) {
    if (D_005B4AE4 > 0) D_005B4AE4--;
    else { D_005B4AE4 = 0;
    D_005B4AF0[0] = 0;
    } return D_005B4AF0;
}

void *func_003170F0(void) {
    return &D_005B4B10;
}

void func_00317100(void *a) {
    s8 *s = a;
    s32 c;
    while ((c = *s) != 0) { if ((u32)(c - 0x61) < 26) { c &= 0xDF; *s = c; } s++; }
}

void func_00317138(void) {
    D_005B4AE0 = 0;
}

s32 func_00317148(void) {
    return D_005B4AE0;
}

s32 func_00317158(void) {
    return D_005B4AE1;
}

void func_00317168(s32 arg0) {
    D_005B4ADD = arg0 != 0;
}

void func_00317178(void) {
    func_00253128();
    if (D_005B4AE3) return;
    if (!D_00473A58) return;
    if (!func_0031AD68()) return;
    if (func_00131748(1)) return;
    D_00473A58 = 0;
    D_005B4AE3 = 1;
    func_001320F8();
    func_00176538(1);
}

void func_00317208(void) {
    func_00317178();
    D_005B4AD0[0] = D_005B4AD0[1];
    D_005B4AC0[0] = D_005B4AC0[1];
    D_005B4AB0[0] = D_005B4AB0[1];
    D_005B4AD0[1] = 0;
    D_005B4AC0[1] = 0;
    D_005B4AB0[1] = 0;
}

s32 func_00317260(void) {
    s32 r = ((s32 (*)(s32))func_002556A0)(0);
    D_005B4AC0[1] |= r;
    return D_005B4AC0[0] | D_005B4AC0[1];
}

s32 func_00317298(s32 a) {
    return ((s32 (*)(s32))func_00254148)(a);
}

void func_003172B8(void) {
    ((s32 (*)(void))func_002547F0)();
}

void func_003172D8(void) {
    ((s32 (*)(void))func_00254508)();
}

s32 func_003172F8(void) {
    return D_005B4958;
}

s32 func_00317308(void) {
    return D_005B495C;
}

s32 func_00317318(s32 a) {
    s32 r;
    while (1) { r = ((s32 (*)(s32))func_002534E0)(0);
    D_005B4AB0[1] |= r;
    r = D_005B4AB0[0] | D_005B4AB0[1];
    if (!a || !r) break;
    func_00315440(0);
    func_00317208();
    } return r;
}

void func_00317388(void) {
    func_0033ED50(D_0048BF80, D_005B495C);
    func_0033ED50(D_0048BF98, func_00317318(0));
    func_0033ED50(D_0048BFC0, D_005B494C);
    func_0033ED50(D_0048BFE8, D_005B4950);
    func_0033ED50(D_0048C010, D_005B4948);
    func_0033ED50(D_0048C030, D_005B4958);
}

s32 func_00317420(void) {
    s32 r = ((s32 (*)(s32))func_002548A8)(0);
    D_005B4AD0[1] |= r;
    return D_005B4AD0[0] | D_005B4AD0[1];
}

void func_00317458(s32 a) {
    func_00254D58(a);
    D_005B4AB0[1] |= 1;
    D_005B495C |= D_005B4AB0[1];
}

void func_00317498(s32 a) {
    a = a < 0 ? 0 : a < 3 ? a : 2;
    func_002536E8(a);
    D_005B4ADE = a;
}

s32 func_003174E8(void) {
    return D_005B4ADE;
}

void func_003174F8(s32 a) {
    a = a < 0 ? 0 : a < 2 ? a : 1;
    func_0033ED50(D_0048C050, a);
    D_005B4ADF = a;
}

s32 func_00317550(void) {
    return D_005B4ADF;
}

void func_00317560(s32 arg0) {
    D_005B4ADC = arg0;
}

void func_00317570(void) {
    s32 i;
    D_005B4AA8 = 0;
    for (i = 0; i < 17; i++) { D_005B4A20[i * 4 + 1] = 0;
    D_005B4A20[i * 4] = 0;
    };
}

typedef struct { s16 a, b; s32 c; } Ent4A20;
void func_003175B0(s32 a, s32 b) {
 ((Ent4A20 *)D_005B4A20)[D_005B4AA8].a = a; ((Ent4A20 *)D_005B4A20)[D_005B4AA8].b = b + 2;
 ((s32 (*)(char *, s32, s32, s32))func_0033ED50)(D_0048C068, D_005B4AA8, a, b);
 D_005B4AA8++;
}

typedef struct { s16 a, b; s32 c; } Ent_317618; extern Ent_317618 T_317618[] __asm__("D_005B4A20");
s32 func_00317618(s32 a, s32 b) {
 s32 i = D_005B4AA8;
 T_317618[i].a = -1;
 T_317618[i].b = b + 2;
 T_317618[i].c = a;
 { s32 r = ((s32 (*)(u8 *, s32, s32, s32))func_0033ED50)(D_0048C088, i, a, b);
 D_005B4AA8++;
 return r; }
}

typedef struct {
    s16 id;
    s16 timer;
    s32 handle;
} Entry317688;

void func_00317688(s32 a, s32 b) {
    s32 i;
    s32 n;
    Entry317688 *e;

    e = (Entry317688 *)D_005B4A20;
    for (i = 0; i < D_005B4AA8; i++, e++) {
        if (a == 0 && e->id == b) e->timer = 0;
        if (a == -1 && e->handle == b) e->timer = 0;
        if (e->timer > 0) {
            if (--e->timer <= 0) {
                if (e->id < 0) func_003199A8(e->handle);
                else func_0031A788(e->id);
            }
        }
    }
    e = (Entry317688 *)D_005B4A20;
    n = D_005B4AA8;
    for (i = 0; i < n; i++) {
        if (e->timer <= 0) {
            Entry317688 *d = e;
            Entry317688 *s = e + 1;
            s32 j;
            for (j = i + 1; j < n; j++, d++, s++) *d = *s;
            D_005B4AA8--;
        } else {
            e++;
        }
    }
}

void func_003177F8(s32 arg0) {
    func_00317688(0, arg0);
}

void func_00317808(s32 arg0) {
    func_00317688(-1, arg0);
}

void func_00317818(void) {
    s32 i;
    for (i = 0; i < 1; i++) (&D_005B4A18)[i] = -1;
}

void func_00317850(s32 a) {
    s32 i;
    for (i = 0; i < 1; i++) if ((&D_005B4A18)[i] == a) (&D_005B4A18)[i] = -1;
}

s32 func_00317880(void) {
    return D_005B4A18;
}

/* .set nomove: only steering, to keep daddu for register moves as in the original */
__asm__(".set nomove");
void func_00317890(s32 v) {
    s32 found = -1;
    s32 i = 0;
    do {
        s32 x = (&D_005B4A18)[i];
        if (x < 0) found = i;
        if (v == x) return;
        i++;
    } while (i < 1);
    if (found < 0) found = 0;
    (&D_005B4A18)[found] = v;
}
__asm__(".set move");

void func_003178E8(void) {
    s32 v = -1;
    s32 i;
    for (i = 15; i >= 0; i--) D_005B49D8[i] = v;
}

void func_00317928(s32 i, s32 v) {
    if (i < 16) D_005B49D8[i] = v;
}

s32 func_00317950(s32 arg0) {
    s32 r;
    func_0033ED50(D_0048C0A8, arg0);
    r = func_002556B0(arg0);
    return r;
}

void func_00317988(s32 arg0) {
    func_00255C60(arg0);
}

s32 func_00317990(void) {
    s32 i;
    s32 r = func_00255CB8(D_0048CEA1);
    func_00317560(0);
    func_00317498(0);
    func_003174F8(1);
    D_005B4960 = 0;
    func_00317950((s32)D_0048C0C0);
    func_00255C60(0);
    D_005B4AE3 = 0;
    D_005B4AF0[0] = 0;
    D_005B4B10[0] = 0;
    D_005B4994 = 0;
    for (i = 15; i >= 0; i--) ((s32 *)D_005B4998)[i] = 0;
    func_00317168(0);
    return r;
}

void func_00317A50(s32 arg0) {
    D_005B498C = arg0;
}

void func_00317A60(s32 arg0) {
    D_005B4990 = arg0;
}

s32 func_00317A70(void) {
    return D_005B4950;
}

s32 func_00317A80(void) {
    return D_005B494C;
}

typedef struct { s32 a; s32 b; } S_317A90; extern S_317A90 G_317A90 __asm__("D_005B4AB0");
s32 func_00317A90(s32 unused) {
 s32 r = ((s32 (*)(void))func_002534E0)();
 D_005B495C |= r;
 G_317A90.b |= r;
 return r;
}

extern s32 func_00253498_r(s32) __asm__("func_00253498");

void func_00317AD8(void) {
    s32 x = func_00317420();
    s32 y = func_00317260();

    D_005B495C |= func_00317318(0);
    D_005B494C |= y;
    D_005B4950 |= x;
    D_005B4948 |= D_005B4950 | D_005B494C;
    D_005B4958 |= func_00253498_r(0);
}

void func_00317B80(void) {
    if (func_003151E8()) { func_00317208();
    D_005B495C = 0;
    D_005B494C = 0;
    D_005B4950 = 0;
    D_005B4948 = 0;
    D_005B4958 = 0;
    func_00317AD8();
    func_003151C8();
    };
}

void func_00317BE0(void) {
    func_00317688(1, 0);
    func_00317B80();
}

void func_00317C00(void) {
    if (func_003151E8()) { func_00317688(1, 0);
    func_00317BE0();
    };
}

extern s32 func_00315280(void);
s32 func_00317C38(s32 a) { s32 r = func_00315280(); if (!a) return r; if (a != r) { ((void (*)(void))func_003151D8)(); func_00317B80(); } return r; }

s32 func_00317C88(void) {
    s32 a = D_005B495C | D_005B4958;
    s32 b = D_005B4954 | D_005B4948;
    s32 r = (a | b) != 0;
    func_00317B80();
    return r;
}

s32 func_00317CE0(void) {
    s32 a = D_005B495C | D_005B4958;
    s32 b = D_005B4954 | D_005B4948;
    return (a | b) != 0;
}

s32 func_00317D18(void) {
    return ((s32 (*)(void))func_00317CE0)();
}

s32 func_00317D38(void) {
    return ((s32 (*)(void))func_00317C88)();
}

s32 func_00317D58(void) {
    return D_005B495C != 0;
}

s32 func_00317D68(void) {
    return D_005B4948 != 0;
}

s32 func_00317D78(void) {
    return D_005B494C != 0;
}

s32 func_00317D88(void) {
    return D_005B4950 != 0;
}

s32 func_00317D98(void) {
    return D_005B4954 != 0;
}

void func_00317DA8(s32 arg0) {
    D_005B4954 = arg0;
}

void func_00317DB8(s32 arg0) {
    D_005B4988 = arg0;
}

extern s32 D_005B4808[];
extern s32 D_005B4848[];
extern s32 D_005B4908[];
extern s32 D_005B4888[];
extern s32 D_005B48C8[];
extern s32 D_005B3D08[][4];
extern s32 D_005B3C08[][4];
extern s32 D_005B3B08[][4];
extern s32 D_005B3E08[][4];
extern s32 D_005B3F08[][4];
extern s32 D_005B4008[][4];
extern s32 D_005B4108[][4];
extern s32 D_005B4208[][4];
extern s32 D_005B4308[][4];
extern s32 D_005B4408[][4];
extern s32 D_005B4508[][4];
extern s32 D_005B4608[][4];
extern s32 D_005B4708[][4];
extern s32 D_005B39C8[];
extern s32 D_005B3A08[];
extern s32 D_005B3AC8[];
extern s32 D_005B3A48[];
extern s32 D_005B3A88[];
extern s32 D_005B2EC8[][4];
extern s32 D_005B2DC8[][4];
extern s32 D_005B2CC8[][4];
extern s32 D_005B2FC8[][4];
extern s32 D_005B30C8[][4];
extern s32 D_005B31C8[][4];
extern s32 D_005B32C8[][4];
extern s32 D_005B33C8[][4];
extern s32 D_005B34C8[][4];
extern s32 D_005B35C8[][4];
extern s32 D_005B36C8[][4];
extern s32 D_005B37C8[][4];
extern s32 D_005B38C8[][4];

static inline s32 clampC_00317DC8(s32 x) {
    return x < 0 ? 0 : (x < 4 ? x : 3);
}

s32 *func_00317DC8(u32 kind, s32 b, s32 c) {
    s32 *p;
    b = b < 0 ? 0 : (b < 16 ? b : 15);
    switch (kind) {
    case 20: p = &D_005B4808[b];
        break;
    case 21: p = &D_005B4848[b];
        break;
    case 22: p = &D_005B4908[b];
        break;
    case 24: p = &D_005B4888[b];
        break;
    case 25: p = &D_005B48C8[b];
        break;
    case 23: p = &D_005B3D08[b][clampC_00317DC8(c)];
        break;
    case 19: p = &D_005B3C08[b][clampC_00317DC8(c)];
        break;
    case 18: p = &D_005B3B08[b][clampC_00317DC8(c)];
        break;
    case 26: p = &D_005B3E08[b][clampC_00317DC8(c)];
        break;
    case 27: p = &D_005B3F08[b][clampC_00317DC8(c)];
        break;
    case 28: p = &D_005B4008[b][clampC_00317DC8(c)];
        break;
    case 29: p = &D_005B4108[b][clampC_00317DC8(c)];
        break;
    case 30: p = &D_005B4208[b][clampC_00317DC8(c)];
        break;
    case 31: p = &D_005B4308[b][clampC_00317DC8(c)];
        break;
    case 32: p = &D_005B4408[b][clampC_00317DC8(c)];
        break;
    case 33: p = &D_005B4508[b][clampC_00317DC8(c)];
        break;
    case 34: p = &D_005B4608[b][clampC_00317DC8(c)];
        break;
    case 35: p = &D_005B4708[b][clampC_00317DC8(c)];
        break;
    case 2: p = &D_005B39C8[b];
        break;
    case 3: p = &D_005B3A08[b];
        break;
    case 4: p = &D_005B3AC8[b];
        break;
    case 6: p = &D_005B3A48[b];
        break;
    case 7: p = &D_005B3A88[b];
        break;
    case 5: p = &D_005B2EC8[b][clampC_00317DC8(c)];
        break;
    case 1: p = &D_005B2DC8[b][clampC_00317DC8(c)];
        break;
    case 0: p = &D_005B2CC8[b][clampC_00317DC8(c)];
        break;
    case 8: p = &D_005B2FC8[b][clampC_00317DC8(c)];
        break;
    case 9: p = &D_005B30C8[b][clampC_00317DC8(c)];
        break;
    case 10: p = &D_005B31C8[b][clampC_00317DC8(c)];
        break;
    case 11: p = &D_005B32C8[b][clampC_00317DC8(c)];
        break;
    case 12: p = &D_005B33C8[b][clampC_00317DC8(c)];
        break;
    case 13: p = &D_005B34C8[b][clampC_00317DC8(c)];
        break;
    case 14: p = &D_005B35C8[b][clampC_00317DC8(c)];
        break;
    case 15: p = &D_005B36C8[b][clampC_00317DC8(c)];
        break;
    case 16: p = &D_005B37C8[b][clampC_00317DC8(c)];
        break;
    case 17: p = &D_005B38C8[b][clampC_00317DC8(c)];
        break;
    default:
        c = clampC_00317DC8(c);
        p = &D_005B2CC8[b][c];
        break;
    }
    return p;
}

s32 *func_00317DC8(u32 kind, s32 b, s32 c);

static inline s32 max_00318320(s32 kind) {
    s32 r;
    switch (kind) {
    case 2: case 3: case 4: case 6: case 7: case 20: case 21: case 22: case 24: case 25:
        r = 0;
        break;
    case 0: case 1: case 5:
    default:
        r = 3;
        break;
    }
    return r;
}

void func_00318320(void) {
    s32 i;
    s32 j;
    s32 k;
    s32 n;
    s32 *p;

    D_005B4988 = 0;
    for (i = 0; i < 0x24; i++) {
        n = max_00318320(i);
        for (j = 0; j < 0x10; j++) {
            for (k = 0; k <= n; k++) {
                p = func_00317DC8(i, j, k);
                if (*p != 0) *p = 0;
            }
        }
    }
}

extern void func_00318320(void);
void func_00318428(void) {
    ((void (*)(s32))func_00318320)(1);
    D_005B4968 = 0;
    *(u32 *)&D_005B4970 = 0xFFFFFFFF;
    *(u32 *)&D_005B4978 = 0xFFFFFFFF;
    *(u32 *)&D_005B4980 = 0xFFFFFFFF;
    D_005B498C = 0;
    D_005B4990 = 0;
}

extern void func_00318320(void);
void func_00318480(void) {
    ((void (*)(s32))func_00318320)(0);
    D_005B4968 = 0;
    *(u32 *)&D_005B4970 = 0xFFFFFFFF;
    *(u32 *)&D_005B4978 = 0xFFFFFFFF;
    *(u32 *)&D_005B4980 = 0xFFFFFFFF;
    D_005B498C = 0;
    D_005B4990 = 0;
}

void func_003184D8(void) {
    D_005B4968 = 0;
    D_005B4970 = 0;
    D_005B4978 = 0;
    D_005B4980 = 0;
}

void func_00318500(void) {
    D_005B4968 = 0;
    *(u32 *)&D_005B4970 = 0xFFFFFFFF;
    *(u32 *)&D_005B4978 = 0xFFFFFFFF;
    *(u32 *)&D_005B4980 = 0xFFFFFFFF;
}

void func_00318530(void) {
    s32 a = D_005B4968, b = D_005B4970, c = D_005B4978, d = D_005B4980;
    (&D_005B4968)[1] = a;
    (&D_005B4970)[1] = b;
    (&D_005B4978)[1] = c;
    (&D_005B4980)[1] = d;
}

void func_00318578(void) {
    D_005B4968 = (&D_005B4968)[1];
    D_005B4970 = (&D_005B4970)[1];
    D_005B4978 = (&D_005B4978)[1];
    D_005B4980 = (&D_005B4980)[1];
}

void func_003185C0(s32 n, s32 on) {
    s32 m = 1 << n;
    if (on) *(s32 *)&D_005B4968 |= m;
    else *(s32 *)&D_005B4968 &= ~m;
}

void func_003185F8(s32 bit, s32 on) {
    s32 m = 1 << bit;
    if (on) D_005B4970 |= m;
    else D_005B4970 &= ~m;
    func_0033ED50(D_0048C1D8, D_005B4970);
}

s32 func_00318638(void) {
    return D_005B4970;
}

s32 func_00318648(void) {
    return D_005B4968;
}

s32 func_00318658(void) {
    return D_005B4978;
}

s32 func_00318668(void) {
    return D_005B4980;
}

void func_00318678(s32 n, s32 on) {
    s32 m = 1 << n;
    if (on) *(s32 *)&D_005B4978 |= m;
    else *(s32 *)&D_005B4978 &= ~m;
}

void func_003186B0(s32 n, s32 on) {
    s32 m = 1 << n;
    if (on) *(s32 *)&D_005B4980 |= m;
    else *(s32 *)&D_005B4980 &= ~m;
}

void func_003186E8(s32 a, s32 b, s32 c, s32 d) {
    *(s32 *)func_00317DC8(a, b, c) = d;
}

s32 func_00318710(u32 i) {
    s32 *p = (s32 *)D_005B4990;
    if (!p) return 0;
    if (i >= (u32)p[0]) { func_0033ED50(D_0048C1F0, i); return 0; }
    return p[i + 1];
}

s32 func_00318710(u32);
s32 *func_00317DC8(u32 kind, s32 b, s32 c);
extern u8 D_0048C210[];

typedef struct {
    u16 flags;
    u8 pad2[0x16];
    s32 x18;
    void *x1C;
    s16 x20;
} S_00318768;

static inline s32 max_00318768(u32 kind) {
    s32 r;
    switch (kind) {
    case 0: case 1: case 2: case 3: case 5: case 18: case 19: case 20: case 21: case 23:
        r = 3;
        break;
    case 4: case 8: case 9: case 11: case 13: case 14: case 15: case 16: case 17: case 22:
    case 26: case 27: case 29: case 31: case 32: case 33: case 34: case 35:
        r = 1;
        break;
    default:
        r = 0;
        break;
    }
    return r;
}

static inline s32 lim_00318768(u32 kind, s32 v) {
    return v < 0 ? 0 : (max_00318768(kind) < v ? max_00318768(kind) : v);
}

void func_00318768(s32 a, s32 b, s32 c, s32 d) {
    s32 m;
    s32 n;
    s32 t;
    S_00318768 *p;

    if (a == 0xFF) {
        ((s32 (*)(void))func_00143118)();
        m = D_005B4980;
        n = func_00318710(d);
    } else {
        if (b >= 16) {
            func_0033ED50(D_0048C210, b);
            return;
        }
        if (b < 0) return;
        ((s32 (*)(void))func_00143118)();
        switch (a) {
        case 4:
            m = D_005B4978;
            break;
        case 2:
            func_0015BDA0();
            return;
        case 3:
            func_0015BDF8();
            return;
        case 0:
            m = D_005B4970;
            break;
        case 1:
            m = D_005B4970;
            break;
        case 5:
            m = D_005B4970;
            break;
        case 6:
            m = D_005B4970;
            break;
        case 7:
            m = D_005B4970;
            break;
        default:
            m = D_005B4970;
            break;
        }
        d = lim_00318768(a, d);
        if (D_005B4988) a += 0x12;
        n = *func_00317DC8(a, b, c);
    }
    if (n == 0) return;
    if (a != 0xFF) n += d;
    t = b < 16 ? D_005B49D8[b] : 0;
    if ((m >> b) & 1) {
        if (!((D_005B4968 >> b) & 1) || (p = (S_00318768 *)D_005B498C) == 0 || t < 0) {
            D_005B4AE0 = 1;
            D_005B4AE1 = c;
            func_00319508(n);
        } else {
            p->x18 = n;
            p->flags = (p->flags | 2) & 0xFFFE;
            p->x20 = t;
            p->x1C = p;
            D_005B4AE0 = 1;
            D_005B4AE1 = c;
            func_00143128((s32)&p->x18, 1, 0x100);
        }
    }
}

s32 func_00318A18(u32 x) {
    if (x & 0x80000000) return 0;
    return 1;
}

s32 func_00318A28(s32 arg0) {
    return arg0 & 0x7FFFFFFF;
}

void func_00318A38(void) {
    if (!D_005B4ADD) ((void (*)())func_00254540)();
}

void func_00318A60(void) {
    if (!D_005B4ADD) ((void (*)())func_00254540)();
}

void func_00318A88(s32 arg0, s32 arg1) {
    func_00254670(arg0, 0, arg1);
}

void func_00318A98(s32 arg0, s32 arg1) {
    func_00254670(arg0, arg1, 0);
}

void func_00318AA0(s32 a) {
    func_00254540(0, a & 0x7FFFFFFF, 0x3F, 0x7F);
}

void func_00318AC0(s32 id, void *out) {
    u8 *buf = out;
    s32 lo = id & 0x1F;
    s32 mid = ((u32)id >> 6) & 0x1F;
    u32 hi = (u32)id >> 12;
    s32 lang = func_0031C688();
    mid += 0x60;
    lo += 0x60;
    switch (lang) {
    case 1:
        func_0033FF08(buf, (s32)D_0048C370, hi);
        break;
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
        func_0033FF08(buf, (s32)D_0048C370, hi);
        break;
    case 0:
        func_0033FF08(buf, (s32)D_0048C378, hi);
        break;
    }
    buf[8] = mid;
    buf[9] = lo;
    buf[10] = 0;
    func_0034022C(buf, D_0048C380);
}

u32 func_00318B88(s32 arg) {
    u32 a = arg;
    u32 lo, mid, hi;
    u8 *p;
    u8 *base;
    u32 v;
    u32 n;
    s32 i;

    a >>= 12;
    lo = a % 100;
    mid = a / 100 % 100;
    hi = a / 10000 % 100;
    D_005B4960 = 0;
    base = (u8 *)D_00359A90;
    if (base != NULL) {
        p = base;
        if (hi >= *(u16 *)p) {
        fail:
            return 0xFFFFFFFF;
        }
        p = p + ((u16 *)p)[hi + 1];
        if (mid >= *(u16 *)p) goto fail;
        p = base + ((u16 *)p)[mid + 1];
        if (lo >= ((u16 *)p)[0]) goto fail;
        v = ((u16 *)p)[lo + 1];
        if (v == 0xFFFF) goto fail;
        v = (u16)v;
        v |= hi << 16;
        i = 1;
        n = ((u16 *)p)[lo + 2];
        while (n == 0xFFFF) {
            i++;
            n = ((u16 *)p + lo)[i + 1];
        }
        if ((u16)v < n) n -= (u16)v;
        else n = 0;
        D_005B4960 = n;
        return v;
    }
    return 0xFFFFFFFF;
}

s32 func_00318CC0(s32 a0, s32 *a1, s32 *a2, s32 a3, s32 a4) {
    u8 buf[16];
    u8 buf2[16];
    s32 n;
    u32 lo;
    u8 *t;
    s32 x;
    s32 y;
    s32 e;
    n = 1;
    if (a1) n = *a1;
    if ((u32)a4 == 0xFFFFFFFF) {
        func_00318AC0(a3, buf);
        n = 1;
        func_0033ED50(D_0048C388, buf);
        D_005B4AE4 = 0x78;
        func_0034062C((s32)D_005B4AF0, (s32)buf);
        func_0034062C((s32)D_005B4B10, (s32)buf);
        func_00317100(D_005B4AF0);
        a4 = func_00318B88(0x504);
        *a2 = 0x19;
    } else {
        func_00318AC0(a3, buf2);
        func_0034062C((s32)D_005B4B10, (s32)buf2);
    }
    lo = a4 & 0xFFFF;
    t = func_00172340();
    ((void (*)(s32))*(s32 *)(t + 0x10))(*a2);
    func_0033ED50(D_0048C3A0, *a2);
    e = ((u32)a4 >> 16) + n;
    x = ((s32 (*)(s32))*(s32 *)(t + 4))(0);
    y = ((s32 (*)(s32))*(s32 *)(t + 4))(e);
    func_0033ED50(D_0048C3B8, x);
    func_0033ED50(D_0048C3D0, y, y - x);
    y += lo;
    func_0033ED50(D_0048C400, lo);
    if (a0) *(s32 *)a0 = e;
    if (a1) *a1 = n;
    return y;
}

void func_00318E60(s32 a, s32 *x, s32 *y) {
    u32 v = ((u32)a >> 12) / 10000;
    if (v % 100 < 21) { *x = 0x19;
    *y = 1;
    } else { *x = 0x1B;
    *y = 0;
    } func_0033ED50(D_0048C418, *x, *y);
}

extern char D_0048C440[];
extern char D_0048C460[];

static inline s32 bit_00318EC0(u8 *p, s32 n) {
    return p[n / 8] & (1 << (n % 8));
}

static inline s32 clear_00318EC0(u8 *p, s32 n) {
    if (bit_00318EC0(p, n)) return 0;
    return 1;
}

void func_00318EC0(s32 id, s32 x, s32 y) {
    u8 buf[16];
    s32 e;
    u8 *t = func_001306A0();
    s32 k;
    s32 v;
    if (D_0048CEA1 && !D_00473A58) {
        if ((u32)func_00318B88(id) == 0xFFFFFFFF) {
            func_00318AC0(id, buf);
            func_0033ED50(D_0048C388, buf);
            id = 0x504;
            D_005B4AE4 = 0x78;
            func_0034062C((s32)D_005B4AF0, (s32)buf);
            func_0034062C((s32)D_005B4B10, (s32)buf);
            func_00317100(D_005B4AF0);
            x = 0x19;
            y = 1;
        }
        func_00318AC0(id, buf);
        func_0034062C((s32)D_005B4B10, (s32)buf);
        func_002548B8((s32)buf, 0, 0);
    } else {
        u8 *name;
        s32 off;
        s32 f;
        k = func_00318B88(id);
        v = func_00318CC0((s32)&e, &y, &x, id, k);
        if ((u32)k == 0xFFFFFFFF) {
            func_0033ED50(D_0048C440, id);
            return;
        }
        name = (u8 *)D_0048C460;
        off = 0;
        f = clear_00318EC0(t + 0x11, x);
        if (D_00473A58 && f) {
            name = func_00176868(x);
            off = func_001768A8(x, e) + (k & 0xFFFF);
        }
        func_002548B8((s32)name, v, off);
    }
    func_00317208();
    D_005B4AB0[1] |= 1;
    D_005B495C |= D_005B4AB0[1];
    func_00159818((u32)id >> 12);
}

void func_003190E0(s32 a) {
    s32 x, y;
    func_00318E60(a, &x, &y);
    func_00318EC0(a, x, y);
    D_005B4954 = 1;
}

void func_00319128(void) {
    func_00255288();
}

void func_00319130(void) {
    func_00254C38();
}

void func_00319138(s32 a, s32 b, s32 c, s32 d) {
    if ((a & 0xF) || (b & 0xF) || (c & 0xF)) func_0033ED50(D_0048C468);
    func_00254ED8(a, b, c, d);
}

void func_003191B8(void) {
    ((void (*)(void))func_00254CB0)();
}

void func_003191D8(s32 arg0) {
    func_002552E0(arg0);
}

void func_003191E0(s32 arg0, s32 arg1) {
    func_00255308(arg0, arg1);
}

void func_003191E8(s32 a, s32 b) {
    if ((a & 0xF) || (b & 0xF)) func_0033ED50(D_0048C4A0);
    func_002553D0(a, b);
}

void func_00319240(s32 a, s32 b, s32 c) {
    func_00255500(a, b, c);
    D_005B4AB0[1] |= 1;
    D_005B495C |= D_005B4AB0[1];
}

void func_00319280(s32 a, s32 b) {
    if (a & 0xF) func_0033ED50(D_0048C4D0);
    func_00255568(a, b);
}

void func_003192C8(s32 a, s32 b, s32 c) {
    s32 x = 0;
    if (func_00158970()) x = c;
    ((void (*)(s32, s32, s32))func_00255650)(a, b, x);
    D_005B494C |= D_005B4AC0[1] |= 1;
}

void func_00319340(void) {
    D_005B4948 |= 1;
    D_005B4950 |= 1;
    D_005B4954 = 0;
    func_00254918(0x3F, func_00158970() ? 0x7F : 0);
    D_005B4AB0[1] |= 1;
    D_005B495C |= D_005B4AB0[1];
    D_005B4AD0[1] |= 1;
    D_005B4950 |= D_005B4AD0[1];
}

void func_003193E0(s32 a, s32 b) {
    D_005B4950 |= 1;
    D_005B4948 = 1;
    D_005B4954 = 0;
    func_00254918(a, func_00158970() ? b : 0);
    D_005B4AB0[1] |= 1;
    D_005B495C |= D_005B4AB0[1];
    D_005B4AD0[1] |= 1;
    D_005B4950 |= D_005B4AD0[1];
}

void func_00319490(void) {
    func_00317DA8(0);
    func_00254880();
}

void func_003194B0(void) {
    func_00317DA8(0);
    func_00254880();
}

s32 func_003194D0(void) {
    s32 t = D_005B4948;
    D_005B4948 = t | D_005B494C;
    return D_005B4948 | t | D_005B494C;
}

s32 func_003194F8(void) {
    return D_005B495C;
}

void func_00319508(s32 a) {
    ((void (*)(s32, s32, s32, s32))func_00318A38)(func_00318A18(a), func_00318A28(a), 0x3F, 0x7F);
}

void func_00319558(s32 a, s32 b, s32 c) {
    ((void (*)(s32, s32, s32, s32))func_00318A38)(func_00318A18(a), func_00318A28(a), b, c);
}

void func_003195C0(s32 a, s32 b) {
    func_00254698(func_00318A18(a), 0, func_00318A28(a), b);
}

void func_00319618(s32 a, s32 b, s32 c) {
    func_00254698(func_00318A18(b), b, func_00318A28(a), c);
}

void func_00319680(s32 a, s32 b) {
    func_00254728(func_00318A18(a), 0, func_00318A28(a), b);
}

void func_003196D8(s32 a, s32 b, s32 c) {
    func_00254728(func_00318A18(a), b, func_00318A28(a), c);
}

void func_00319738(s32 a, s32 b, s32 c) {
    func_002546C8(func_00318A18(a), 0, func_00318A28(a), b, c);
}

void func_003197A0(s32 a, s32 b, s32 c, s32 d) {
    func_002546C8(func_00318A18(a), b, func_00318A28(a), c, d);
}

void func_00319810(s32 a, s32 b) {
    func_002546C8(func_00318A18(a), 0, func_00318A28(a), b, 0);
}

void func_00319868(s32 a, s32 b, s32 c) {
    func_002546C8(func_00318A18(a), b, func_00318A28(a), c, 0);
}

void func_003198D0(s32 a, s32 b, s32 c) {
    func_00254758(func_00318A18(a), 0, func_00318A28(a), b, c);
}

void func_00319938(s32 a, s32 b, s32 c, s32 d) {
    func_00254758(func_00318A18(a), b, func_00318A28(a), c, d);
}

void func_003199A8(s32 a) {
    func_00318A88(func_00318A18(a), func_00318A28(a));
}

void func_003199E8(s32 a, s32 b) {
    s32 x = func_00318A18(a);
    func_00318A28(a);
    func_00318A98(x, b);
}

void func_00319A38(void) {
    func_00254208(-1);
}

void func_00319A40(void) {
}

void func_00319A48(s32 a) {
    s32 x;
    if (a != -1) { x = func_00318A28(a);
    if (!func_00318A18(a)) return;
    } else x = -1;
    func_00254208(x);
}

void func_00319AB8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    func_00254220(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7);
}

s32 func_00319AC0(s32 a) {
    s32 r = func_00317318(a);
    if (!a) D_005B495C |= r;
    return r;
}

s32 func_00319B00(s32 a) {
    return ((s32 (*)(s32))func_00319AC0)(a);
}

void func_00319B20(s32 a, s32 b) {
    func_00254308(a, b, 1);
    func_00317318(1);
}

void func_00319B40(s32 a, s32 b) {
    func_00254308(a, b, 1);
    D_005B4AB0[1] |= 1;
    D_005B495C |= D_005B4AB0[1];
}

void func_00319B80(s32 a, s32 b) {
    func_00254308(a, b, 0);
    D_005B4AB0[1] |= 1;
    D_005B495C |= D_005B4AB0[1];
}

void func_00319BC0(void) {
    D_005B495C = 1;
    func_0033ED50(D_0048C500);
    func_00253A30();
}

extern u8 D_0048C518[];
extern u8 D_0048C588[];
extern u8 D_0048C5B0[];
extern u8 D_0048C610[];

void func_00319BF0(s32 a, s32 b) {
    s32 shown;

    D_005B495C = 1;
    D_005B4958 = 1;
    if (a & 0xF) {
        func_0033ED50(D_0048C518);
    }
    if (b > 0x2FFFF) {
        func_0033ED50(D_0048C550);
        func_0033ED50(D_0048C568, b, 0x30000);
        return;
    }
    func_0033ED50(D_0048C588, a, b);
    shown = 0;
    while (D_005B4950 | D_005B494C) {
        if (!shown) {
            shown = 1;
            func_0033ED50(D_0048C5B0);
        }
        func_00317B80();
        ((s32 (*)(s32))func_00315440)(0);
    }
    func_0033ED50(D_0048C5E0);
    func_00253A70(a, b);
    func_00317208();
    func_0033ED50(D_0048C5F8);
    func_00319B00(1);
    func_0033ED50(D_0048C610);
}

void func_00319D88(s32 a, s32 size) {
    s32 i;
    D_005B495C = 1;
    D_005B4958 = 1;
    if (a & 0xF) func_0033ED50(D_0048C628);
    if (size > 0x2FFFF) {
        func_0033ED50(D_0048C550);
        func_0033ED50(D_0048C568, size, 0x30000);
        return;
    }
    func_0033ED50(D_0048C658, a, size);
    i = 0;
    while (D_005B4950 | D_005B494C) {
        if (i == 0) {
            i = 1;
            func_0033ED50(D_0048C678);
        }
        func_00317B80();
        ((s32 (*)(s32))func_00315440)(0);
    }
    func_0033ED50(D_0048C5E0);
    func_00253A70(a, size);
    func_00317208();
    D_005B4AB0[1] |= 1;
    D_005B495C |= D_005B4AB0[1];
    func_0033ED50(D_0048C5F8);
}

void func_00319F38(u8 *a) {
    if (!a) a = D_004737C8;
    func_0033ED50(D_0048C6A0);
    func_00253978((s32)a);
    func_0033ED50(D_0048C6B0);
}

void func_00319F80(s16 *p) {
    s32 i;
    s16 *q;
    if (!p) p = (s16 *)D_004737C8;
    D_005B495C = 1;
    q = p;
    for (i = 0; i < 16; i++, q++) { if (*q != -1) { func_0033ED50(D_0048C6C8, i);
    func_002539C0(i, *q);
    func_0033ED50(D_0048C6E8, i);
    } };
}

void func_0031A028(s32 a) {
    func_0033ED50(D_0048C700);
    func_00319F38((u8 *)a);
    func_0033ED50(D_0048C718);
    func_00319F80(a);
    func_0033ED50(D_0048C730);
}

s32 func_0031A078(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x8);
}

s32 func_0031A080(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0xc);
}

s32 func_0031A088(s32 *p) {
    s32 r = p[1] + p[2] * 4;
    r += p[3] * 32;
    return r + 0x20;
}

void func_0031A0B0(void) {
    func_0033ED50(D_0048C758);
    func_00318480();
    func_0033ED50(D_0048C770);
    D_005B495C = 0;
    D_005B4948 = 0;
    D_005B4954 = 0;
    func_00317818();
    func_00317570();
    func_0031ABF0(0);
    D_005B4AB0[0] = 0;
    D_005B4AC0[0] = 0;
    D_005B4AD0[0] = 0;
    D_005B4AB0[1] = 0;
    D_005B4AC0[1] = 0;
    D_005B4AD0[1] = 0;
    D_005B4AC0[2] = 0;
    D_005B4AD0[2] = 0;
}

void func_0031A148(s32 a, s32 b) {
    s32 r;
    func_0033ED50(D_0048C788, a, b);
    if (a & 0xF) func_0033ED50(D_0048C7A0);
    r = func_00253CF0((s32 *)a);
    D_005B4AE8 = r;
    func_0033ED50(D_0048C7C8, r, r);
}

s32 func_0031A1B0(void) {
    return D_005B4AE8;
}

extern char D_0048C7F0[];
extern char D_0048C808[];
extern char D_0048C828[];
extern char D_0048C848[];
extern char D_0048C870[];
extern char D_0048C890[];
/* The two trailing spaces in the symbol name are deliberate: they change the order
   in which GCC allocates two address registers, which is needed to match. */
extern char fmt_0031A1C0[] __asm__("D_0048C8A8  ");

void func_0031A1C0(s32 id) {
    s32 waited;
    s32 *p;
    if ((u32)id < 0x100) {
        func_0033ED50(D_0048C7F0, id);
        waited = 0;
        func_0033ED50(D_0048C808, id);
        func_003177F8(id);
        func_0033ED50(D_0048C828);
        while (D_005B4950 | D_005B494C) {
            if (!waited) {
                waited = 1;
                func_0033ED50(D_0048C848);
            }
            func_00317B80();
            func_00315440(0);
            func_0033ED50(D_0048C870);
        }
        func_0033ED50(D_0048C890, id);
        func_00253DE8(id);
        func_0033ED50(fmt_0031A1C0);
        p = D_005B4AB0;
        p[1] |= 1;
        D_005B495C |= p[1];
    }
}

s32 func_0031A320(s32 a) {
    return ((s32 (*)(s32))func_00317318)(a);
}

void func_0031A340(s32 a) {
    if ((u32)a < 0x100) { func_0033ED50(D_0048C8C0, a);
    func_003177F8(a);
    func_0031A320(1);
    func_00317890(a);
    func_00253E58(a);
    func_0031A8F0(a, 0x7F);
    };
}

void func_0031A3B0(s32 a, s32 b) {
    if ((u32)a < 0x100) { func_0033ED50(D_0048C8C0, a);
    func_003177F8(a);
    func_0031A320(1);
    func_00317890(a);
    func_00253EA0(a, b);
    func_0031A8F0(a, 0x7F);
    };
}

void func_0031A438(s32 a) {
    if ((u32)a < 0x100) { func_0033ED50(D_0048C8D8, a);
    func_003177F8(a);
    func_0031A320(1);
    func_00317890(a);
    func_00253EE8(a);
    func_0031A8F0(a, 0x7F);
    };
}

void func_0031A4A8(s32 a, s32 b) {
    if ((u32)a < 0x100) { func_0033ED50(D_0048C8F8, a, b);
    func_00254018(a, b);
    func_00317850(a);
    func_003177F8(a);
    };
}

void func_0031A520(s32 a, s32 b) {
    func_002546F8(func_00318A18(a), 0, func_00318A28(a), b);
}

void func_0031A578(s32 a, s32 b, s32 c) {
    func_002546F8(func_00318A18(a), b, func_00318A28(a), c);
}

s32 func_0031A5D8(s32 a, s32 b) {
    if (a == func_00317880()) {
        func_0033ED50(D_0048C918);
        return;
    }
    if ((u32)a >= 0x100) {
        func_0031A4A8(func_00317880(), b);
    } else {
        func_0033ED50(D_0048C948, a, b);
        if (func_00317880() >= 0) func_00317880();
        func_003177F8(a);
        func_0031A320(1);
        func_00317890(a);
        func_00253F30(a, b);
    }
}

void func_0031A6A0(s32 arg0) {
    func_00254040(arg0 & 0xFF);
}

void func_0031A6A8(s32 arg0, s32 arg1) {
    func_00254068(arg0, arg1 & 0xFF);
}

void func_0031A6B0(s32 arg0, s32 arg1) {
    func_00254090(arg0 & 0xFF, arg1);
}

void func_0031A6B8(s32 arg0, s32 arg1, s32 arg2) {
    func_002540C0(arg0, arg1 & 0xFF, arg2);
}

void func_0031A6C0(s32 a) {
    func_00254968(((s32 (*)(s32))func_00158970)(a) ? a : 0);
}

void func_0031A6F0(s32 a, s32 b) {
    s32 x = 0;
    if (func_00158970()) x = b;
    func_00254990(a, x);
}

void func_0031A730(s32 arg0) {
    func_002549B8(arg0);
}

void func_0031A738(s32 arg0, s32 arg1) {
    func_002549E0(arg0, arg1);
}

void func_0031A740(s32 a) {
    if ((u32)a < 0x100) { func_00253E30(a);
    func_00317850(a);
    };
}

void func_0031A788(s32 a) {
    if ((u32)a < 0x100) { func_00253CC8(a);
    func_00317850(a);
    };
}

s32 func_0031A7D0(s32 a) {
    return D_005B4958 = func_00253498(a);
}

void func_0031A7F8(void) {
    func_0033ED50(D_0048C968);
    func_002540F0();
}

void func_0031A818(s32 a) {
    func_0033ED50(D_0048C980);
    func_00254118(a);
}

void func_0031A848(s32 arg0) {
    func_00253F78(arg0);
}

void func_0031A850(s32 arg0, s32 arg1) {
    func_00253FA0(arg0, arg1);
}

void func_0031A858(s32 a, s32 b, s32 c) {
    s32 v = 0;
    if (*(u8 *)&D_005B4ADC == 0) v = c;
    if ((u32)a < 0x100) { func_0033ED50(D_0048C998, a, v);
    func_00253FF0(a, b, v);
    } else func_0033ED50(D_0048C9C0, a, v);
}

void func_0031A8F0(s32 a, s32 b) {
    s32 v = 0;
    if (*(u8 *)&D_005B4ADC == 0) v = b;
    if ((u32)a < 0x100) { func_0033ED50(D_0048C9E8, a, v);
    func_00253FC8(a, v);
    } else func_0033ED50(D_0048CA08, a, v);
}

s32 func_0031A970(s32 a) {
    s32 x = func_00318A28(a);
    if (!func_00318A18(a)) return func_00254478(x);
    return func_002544B0(x);
}

void func_0031A9C8(s32 a, s8 b, s32 c) {
    func_00254788(func_00318A18(a), 0, func_00318A28(a), (u8)b, c);
}

void func_0031AA30(s32 a, s32 b, s8 c, s32 d) {
    func_00254788(func_00318A18(a), b, func_00318A28(a), (u8)c, d);
}

void func_0031AAA8(s32 a, s32 b, s8 c, s32 d) {
    func_002547B8(func_00318A18(a), 0, func_00318A28(a), b, (u8)c, d);
}

void func_0031AB20(s32 a, s32 b, s32 c, s8 d, s32 e) {
    func_002547B8(func_00318A18(a), b, func_00318A28(a), c, (u8)d, e);
}

void func_0031ABA8(s32 a) {
    if (a) func_0033ED50(D_0048CA30);
    else func_0033ED50(D_0048CA48);
    func_00253908(a);
}

void func_0031ABF0(s32 a) {
    if (a) func_0033ED50(D_0048CA60);
    else func_0033ED50(D_0048CA78);
    D_005B4AE2 = a;
    func_00253720(a);
}
