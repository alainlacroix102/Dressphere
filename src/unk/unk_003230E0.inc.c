
void *func_003230E0(u32 a) {
    void *r;
    if (a) {
        s32 n = func_00340740((s32)((u32)D_005B5500 | 0x20000000)) < 0x400u ? func_00340740((s32)((u32)D_005B5500 | 0x20000000)) : 0x3FF;
        r = ((void *(*)(void *, void *, s32))func_0033EA2C)((void *)a, (void *)((u32)D_005B5500 | 0x20000000), n);
        ((u8 *)a)[n] = 0;
        return r;
    }
}
__asm__(".balign 8");

s32 func_00323168(s32 a0, s32 a1, s8 *s, s32 a3) {
    s32 r;
    u8 *b;
    s32 *c;
    if (PollSema(D_00473BFC) < 0) return -0xC8;
    b = D_005B4F40;
    if (*(s32 *)(b + 0x24) == 0) { SignalSema(D_00473BFC);
    return -0x64;
    } if (!s || !*s) { SignalSema(D_00473BFC);
    return -0xD2;
    } c = (s32 *)D_005B4FF0;
    c[0] = a0;
    c[4] = (s32)D_005B5500;
    c[1] = a1;
    func_00340B10((u8 *)c + 0x14, (s32)s, 0x3FF);
    ((u8 *)c)[0x413] = 0;
    func_0034B858(D_005B5500, 0x400);
    r = ((s32 (*)(u8 *, s32, s32, u8 *, s32, u8 *, s32, void (*)(u32), s32))func_0034C148)(b, 0xC, 1, (u8 *)c, 0x414, D_005B6500, 4, (void (*)(u32))func_003230E0, a3);
    if (r == 0) D_00473BF8 = 0xC;
    else SignalSema(D_00473BFC);
    return r;
}

s32 func_003232B8(s32 a0, s32 a1) {
    u8 *p;
    u8 *q;
    s32 r;
    if (PollSema(D_00473BFC) < 0) return -200;
    p = D_005B4F40;
    if (*(s32 *)(p + 0x24) == 0) { SignalSema(D_00473BFC);
    return -100;
    } q = D_005B4FC0;
    *(s32 *)(q + 8) = a1;
    *(s32 *)(q + 4) = a0;
    r = func_0034C148(p, 0x10, 1, q, 0x30, (s32)D_005B6500, 4, 0, 0);
    if (r == 0) D_00473BF8 = 0x10;
    else SignalSema(D_00473BFC);
    return r;
}

extern u8 D_005B5004[];

s32 func_00323380(s32 a0, s32 a1, s8 *s) {
    s32 r;
    u8 *b;
    u8 *q;
    u8 *n;
    if (PollSema(D_00473BFC) < 0) return -0xC8;
    b = D_005B4F40;
    if (*(s32 *)(b + 0x24) == 0) { SignalSema(D_00473BFC);
    return -0x64;
    } if (!s || !*s) { SignalSema(D_00473BFC);
    return -0xD2;
    } n = D_005B5004;
    r = ((s32 (*)(u8 *, s32, s32))func_00340B10)(n, (s32)s, 0x3FF);
    q = n - 0x14;
    *(s32 *)q = a0;
    *(s32 *)(q + 4) = a1;
    q[0x413] = 0;
    *(s32 *)(q + 8) = 0;
    r = func_0034C148(b, 0xF, 1, q, 0x414, (s32)D_005B6500, 4, 0, 0);
    if (r == 0) D_00473BF8 = 0xF;
    else SignalSema(D_00473BFC);
    return r;
}

s32 func_003234A8(s32 a) {
    s32 r;
    u8 *p;
    if (PollSema(D_00473BFC) < 0) return -200;
    p = D_005B4F40;
    if (*(s32 *)(p + 0x24) == 0) { SignalSema(D_00473BFC);
    return -100;
    } *(s32 *)D_005B4FC0 = a;
    r = func_0034C148(p, 10, 1, D_005B4FC0, 0x30, (s32)D_005B6500, 4, 0, 0);
    if (r == 0) D_00473BF8 = 10;
    else SignalSema(D_00473BFC);
    return r;
}

typedef struct { u8 b[0x40]; } T_00323560;

extern u8 D_005B4F80[];

s32 func_00323560(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 r;
    u8 *b;
    s32 *c;
    if (PollSema(D_00473BFC) < 0) return -0xC8;
    b = D_005B4F40;
    if (*(s32 *)(b + 0x24) == 0) { SignalSema(D_00473BFC);
    return -0x64;
    } if (!a2 || !*(s8 *)a2) { SignalSema(D_00473BFC);
    return -0xD2;
    }
    a4 &= 7;
    c = (s32 *)D_005B4FF0;
    c[0] = a0;
    c[1] = a1;
    c[2] = a4;
    *(T_00323560 *)D_005B4F80 = *(T_00323560 *)a3;
    c[4] = (s32)D_005B4F80;
    func_00340B10((u8 *)c + 0x14, a2, 0x3FF);
    ((u8 *)c)[0x413] = 0;
    FlushCache(0);
    r = func_0034C148(b, 0xE, 1, (u8 *)c, 0x414, (s32)D_005B6500, 4, 0, 0);
    if (r == 0) D_00473BF8 = 0xE;
    else SignalSema(D_00473BFC);
    return r;
}

extern u8 D_005B4FA0[];

s32 func_00323738(s32 a0, s32 a1, s32 a2, s32 a3) {
    u8 *p;
    u8 *q;
    u8 *n;
    u8 *m;
    s32 r;
    if (PollSema(D_00473BFC) < 0) return -200;
    p = D_005B4F40;
    if (*(s32 *)(p + 0x24) == 0) { SignalSema(D_00473BFC);
    return -100;
    }
    if (a2 == 0 || *(s8 *)a2 == 0 || a3 == 0) { SignalSema(D_00473BFC);
    return -210;
    }
    q = D_005B4FF0;
    *(s32 *)q = a0;
    *(s32 *)(q + 4) = a1;
    *(s32 *)(q + 8) = 0x10;
    func_00340B10(q + 0x14, a2, 0x3FF);
    q[0x413] = 0;
    n = D_005B4FA0;
    func_00340B10(n, a3, 0x20);
    m = n - 0x20;
    m[0x3F] = 0;
    *(u8 **)(q + 0x10) = m;
    FlushCache(0);
    r = func_0034C148(p, 0xE, 1, q, 0x414, (s32)D_005B6500, 4, 0, 0);
    if (r == 0) D_00473BF8 = 0x13;
    else SignalSema(D_00473BFC);
    return r;
}

s32 func_003238A0(s32 a0, s32 a1) {
    u8 *p;
    u8 *q;
    s32 r;
    if (PollSema(D_00473BFC) < 0) return -200;
    p = D_005B4F40;
    if (*(s32 *)(p + 0x24) == 0) { SignalSema(D_00473BFC);
    return -100;
    } q = D_005B4FC0;
    *(s32 *)(q + 8) = a1;
    *(s32 *)(q + 4) = a0;
    r = func_0034C148(p, 0x11, 1, q, 0x30, (s32)D_005B6500, 4, 0, 0);
    if (r == 0) D_00473BF8 = 0x11;
    else SignalSema(D_00473BFC);
    return r;
}

s32 func_00323968(s32 a, s32 b, s8 *c) {
    u8 *g;
    s32 r;
    if (PollSema(D_00473BFC) < 0) return -200;
    g = D_005B4F40;
    if (*(s32 *)(g + 0x24) == 0) { SignalSema(D_00473BFC);
    return -100;
    } if (c == 0 || *c == 0) { SignalSema(D_00473BFC);
    return -210;
    } *(s32 *)D_005B4FF0 = a;
    *(s32 *)(D_005B4FF0 + 4) = b;
    func_00340B10(D_005B4FF0 + 0x14, (s32)c, 0x3FF);
    D_005B4FF0[0x413] = 0;
    r = func_0034C148(g, 0x12, 1, D_005B4FF0, 0x414, (s32)D_005B6500, 4, 0, 0);
    if (r == 0) D_00473BF8 = 0x12;
    else SignalSema(D_00473BFC);
    return r;
}

void func_00323A80(s32 id, u16 time, s32 sema) {
    iSignalSema(sema);
    __asm__ volatile ("sync\n\tei");
}

void func_00323AA8(s32 a) {
    s32 s[6];
    s32 id;
    u16 t = a;
    s[1] = 1;
    s[2] = 0;
    s[5] = 0;
    id = CreateSema(s);
    SetAlarm(t, func_00323A80, id);
    WaitSema(id);
    DeleteSema(id);
}

extern void (*D_005B6540)(s32);
s32 func_00323B10(s32 a) {
    s32 old;
    if (func_00324578(1)) return 0;
    ((s32 (*)(void))func_00351200)();
    old = (s32)D_005B6540;
    D_005B6540 = (void (*)(s32))a;
    func_00351248();
    return old;
}
__asm__(".balign 8");

extern void (*D_005B6540)(s32);
extern s32 D_00473C58;

void func_00323B68(s32 *a) {
    *(volatile s32 *)&D_00473C54 = *a;
    *(volatile s32 *)&D_00473C58 = *(volatile s32 *)&D_00473C54;
    if (*(volatile s32 *)&D_00473C54 == 0xB) {
        *(volatile s32 *)&D_00473C54 = 0;
        *(volatile s32 *)&D_00473C30 = 0;
        return;
    }
    iSignalSema(*(volatile s32 *)&D_00473C28);
    if (*(volatile s32 *)&D_00473C14 && D_005B6540) {
        iSignalSema(*(volatile s32 *)&D_00473C20);
    } else {
        *(volatile s32 *)&D_00473C30 = 0;
    }
    *(volatile s32 *)&D_00473C54 = 0;
}

extern void (*D_005B6540)(s32);
extern s32 D_00473C58;
extern s32 D_005B654C;
extern u8 D_0048D5E8[];
void ExitDeleteThread(void);

void func_00323C08(void) {
    while (1) {
        WaitSema(*(volatile s32 *)&D_00473C20);
        if (*(volatile s32 *)&D_00473C54 == -1) {
            D_00473C30 = 0;
            D_00473C54 = 0;
            D_00473C14 = 0;
            D_005B654C = 0;
            ExitDeleteThread();
        }
        if (D_00473C10 > 0) func_0034B160(D_0048D5E8, D_005B6540, D_00473C58);
        if (D_005B6540 && *(volatile s32 *)&D_00473C58) D_005B6540(*(volatile s32 *)&D_00473C58);
        *(volatile s32 *)&D_00473C30 = 0;
    }
}

extern s32 D_005B6550;
extern u8 D_005B6558[];
extern Thr_003135A8 D_005B6588;
void func_00323C08(void);
s32 CreateThread(void *);
s32 StartThread(s32, void *);

s32 func_00323CC8(s32 prio, u8 *stack, s32 size) {
    s32 r = 1;
    Thr_003135A8 *t;
    if (!D_00473C14) {
        D_005B6550 = GetThreadId();
        ReferThreadStatus(D_005B6550, (s32 *)D_005B6558);
        t = &D_005B6588;
        t->size = size;
        t->gp = D_0049EDF0;
        t->func = func_00323C08;
        t->stack = stack;
        t->prio = prio;
        D_00473C14 = CreateThread(t);
        StartThread(D_00473C14, 0);
    } else {
        ChangeThreadPriority(D_00473C14, prio);
        r = 0;
    }
    return r;
}

typedef struct R_00323DA0 { s32 n1; s32 n2; u8 *dst1; u8 *dst2; u8 data1[0x40]; u8 data2[0x40]; } R_00323DA0;

void func_00323DA0(s32 a) {
    R_00323DA0 *p = (R_00323DA0 *)(a | 0x20000000);
    u8 *dst;
    s32 i;

    if (p->n1 > 0) {
        dst = p->dst1;
        for (i = 0; i < p->n1; i++) {
            dst[i] = p->data1[i];
        }
    }
    if (p->n2 > 0) {
        dst = p->dst2;
        for (i = 0; i < p->n2; i++) {
            dst[i] = p->data2[i];
        }
    }
    func_00323B68(&D_00473C54);
}

typedef struct {
    s32 count;
    s32 maxCount;
    s32 initCount;
    s32 waitThreads;
    u32 attr;
    u32 option;
} SemaParam_323E40;

void func_00323E40(void) {
    SemaParam_323E40 sema;
    if (D_00473C28 == -1 || D_00473C2C == -1) {
        sema.initCount = 1;
        sema.maxCount = 1;
        sema.option = 0;
        *(volatile s32 *)&D_00473C28 = CreateSema((s32 *)&sema);
        *(volatile s32 *)&D_00473C2C = CreateSema((s32 *)&sema);
        sema.initCount = 0;
        *(volatile s32 *)&D_00473C20 = CreateSema((s32 *)&sema);
        *(volatile s32 *)&D_00473C30 = 0;
    }
}

void func_00323ED8(void) {
    if (D_00473C14) { *(volatile s32 *)&D_00473C54 = -1;
    SignalSema(*(volatile s32 *)&D_00473C20);
    } DeleteSema(D_00473C28);
    DeleteSema(D_00473C2C);
    DeleteSema(D_00473C20);
    func_00351200();
    func_0034B550(0x80000012);
    func_00351248();
}

s32 func_00324008(void);
extern s32 D_00473C3C;
s32 func_00323F58(s32 a, s32 b) {
    s32 old;
    if (D_00473C3C < 0) func_00324008();
    ((s32 (*)(void))func_00351200)();
    old = D_005B6544;
    D_005B6548 = b;
    D_005B6544 = a;
    func_00351248();
    return old;
}
__asm__(".balign 8");

void func_00323FC8(void) {
    void (*fn)(s32) = (void (*)(s32))D_005B6544;
    if (fn && !D_00473C24) fn(D_005B6548);
}

extern s32 D_00473C3C;
extern void func_00323FC8();
s32 func_00324008(void) {
 D_00473C24 = 1;
 ((void (*)(void))func_00351200)();
 func_0034B520(0x80000012, func_00323FC8, 0);
 ((s32 (*)(void))func_00351248)();
 D_00473C24 = 0;
 *(volatile s32 *)&D_00473C3C = 1;
 return 1;
}
__asm__(".balign 8");

/* 1 differing region with stock tools (lw moved into PollSema delay slot); MATCH with fix_cc_asm_local.py (try_c_local.py) */

typedef struct {
    u8 file[0x24];
    char name[0x100];
    void *self;
} SearchPkt_324070;

typedef struct {
    u8 b[0x24];
} CdFile_324070;

void func_00323E40(void);
extern s32 D_00473C1C;
extern s32 D_00473C40;
extern s32 D_005B6550;
extern u8 D_005B6558[];
extern SearchPkt_324070 D_005B65C0;
extern u8 D_005B6700[];
extern u8 D_005B6740[];
extern u8 D_0048D610[];
extern u8 D_0048D630[];
extern u8 D_0048D648[];
extern u8 D_0048D658[];
extern u8 D_0048D668[];

s32 func_00324070(s32 *fp, s32 name) {
    s32 i;
    s32 r;
    s32 n;
    func_00323E40();
    r = PollSema(*(volatile s32 *)&D_00473C28);
    if (*(volatile s32 *)&D_00473C28 != r) return 0;
    D_00473C1C = 1;
    ReferThreadStatus(D_005B6550, (s32 *)D_005B6558);
    if (func_00324578(1)) { SignalSema(*(volatile s32 *)&D_00473C28);
    return 0;
    }
    func_0034B908(0);
    if (D_00473C40 < 0) {
        while (1) {
            if (func_0034BF78(D_005B6740, 0x80000597, 0) < 0) {
                if (D_00473C10 > 0) func_0034B160(D_0048D610);
                n = 0x100000;
                while (--n != -1);
                continue;
            }
            if (*(s32 *)(D_005B6740 + 0x24) != 0) { D_00473C40 = 0;
            break;
            }
            n = 0x100000;
            while (--n != -1);
        }
    }
    for (i = 0; i < 0x100; i++) {
        D_005B65C0.name[i] = ((char *)name)[i];
        if (D_005B65C0.name[i] == 0) break;
    }
    if (i == 0x100) D_005B65C0.name[0xFF] = 0;
    D_005B65C0.self = &D_005B65C0;
    if (D_00473C10 > 0) func_0034B160(D_0048D630, D_005B65C0.name);
    func_0034B858(&D_005B65C0, 0x128);
    if (func_0034C148(D_005B6740, 0, 0, (u8 *)&D_005B65C0, 0x128, (s32)D_005B6700, 4, 0, 0) < 0) { SignalSema(*(volatile s32 *)&D_00473C28);
    return 0;
    }
    *(CdFile_324070 *)fp = *(CdFile_324070 *)((u32)&D_005B65C0 | 0x20000000);
    if (D_00473C10 > 0) func_0034B160(D_0048D648, (u8 *)fp + 8);
    if (D_00473C10 > 0) func_0034B160(D_0048D658, fp[1]);
    if (D_00473C10 > 0) func_0034B160(D_0048D668, fp[0]);
    r = *(s32 *)((u32)D_005B6700 | 0x20000000);
    SignalSema(*(volatile s32 *)&D_00473C28);
    return r;
}

/* MATCH with the LW_BEFORE_POLLSEMA rule in fix_cc_asm (try_c_local.py) */

extern s32 D_00473C1C;
extern s32 D_00473C38;
extern s32 D_005B6550;
extern u8 D_005B6558[];
extern u8 D_0048D680[];
extern u8 D_0048D6A8[];
s32 PollSema(s32);
void func_00323E40(void);

s32 func_00324370(s32 a) {
    s32 i;

    func_00323E40();
    if (*(volatile s32 *)&D_00473C28 != PollSema(*(volatile s32 *)&D_00473C28)) {
        if (D_00473C10 > 0)
            func_0034B160(D_0048D680, a, D_00473C1C);
        return 0;
    }
    D_00473C1C = a;
    ReferThreadStatus(D_005B6550, (s32 *)D_005B6558);
    if (func_00324578(1)) {
        SignalSema(*(volatile s32 *)&D_00473C28);
        return 0;
    }
    func_0034B908(0);
    if (D_00473C38 < 0) {
        for (;;) {
            if (func_0034BF78(D_00474DD0, 0x80000595, 0) < 0) {
                if (D_00473C10 > 0)
                    func_0034B160(D_0048D6A8);
                i = 0x100000;
                do {
                    i--;
                } while (i != -1);
                continue;
            }
            if (*(s32 *)(D_00474DD0 + 0x24) != 0)
                break;
            i = 0x100000;
            do {
                i--;
            } while (i != -1);
        }
        D_00473C38 = 0;
    }
    return 1;
}

s32 func_003244E0(void) {
    s32 v;
    if (!func_00324370(2)) return 0;
    if (((s32 (*)(u8 *, s32, s32, s32, s32, u8 *, s32, s32, s32))func_0034C148)(D_00474DD0, 14, 0, 0, 0, D_00473C80, 4, 0, 0) < 0) { SignalSema(D_00473C28);
    return 0;
    } v = *(s32 *)((u32)D_00473C80 | 0x20000000);
    SignalSema(D_00473C28);
    return v;
}

extern s32 D_00473C10;
extern s32 D_00473C30;
extern u8 D_00474DD0[];
extern u8 D_0048D6C0[];

s32 func_00324578(s32 mode) {
    if (mode == 0) {
        if (D_00473C10 > 0)
            func_0034B160(D_0048D6C0);
        while (*(volatile s32 *)&D_00473C30 || func_0034C338(D_00474DD0))
            func_00323AA8(0x3C);
        return 0;
    }
    if (*(volatile s32 *)&D_00473C30 || func_0034C338(D_00474DD0))
        return 1;
    return 0;
}

extern char D_0048D6D0[];
s32 func_00324618(s32 a) {
    if (!a) {
        if (D_00473C10 > 0) func_0034B160(D_0048D6D0);
        while (func_0034C338(D_00475648)) func_00323AA8(0x3C);
        return 0;
    }
    return func_0034C338(D_00475648);
}
__asm__(".balign 8");

/* MATCH with the LW_BEFORE_POLLSEMA rule in fix_cc_asm (try_c_local.py) */

extern s32 D_00473C18;
extern s32 D_00473C48;
extern s32 D_005B6550;
extern u8 D_005B6558[];
extern u8 D_0048D6E0[];
extern u8 D_0048D708[];
s32 PollSema(s32);
void func_00323E40(void);

s32 func_00324688(s32 a) {
    s32 i;

    func_00323E40();
    if (*(volatile s32 *)&D_00473C2C != PollSema(*(volatile s32 *)&D_00473C2C)) {
        if (D_00473C10 > 0)
            func_0034B160(D_0048D6E0, a, D_00473C18);
        return 0;
    }
    D_00473C18 = a;
    ReferThreadStatus(D_005B6550, (s32 *)D_005B6558);
    if (func_00324618(1)) {
        SignalSema(*(volatile s32 *)&D_00473C2C);
        return 0;
    }
    func_0034B908(0);
    if (D_00473C48 < 0) {
        for (;;) {
            if (func_0034BF78(D_00475648, 0x80000593, 0) < 0) {
                if (D_00473C10 > 0)
                    func_0034B160(D_0048D708);
                i = 0x100000;
                do {
                    i--;
                } while (i != -1);
                continue;
            }
            if (*(s32 *)(D_00475648 + 0x24) != 0)
                break;
            i = 0x100000;
            do {
                i--;
            } while (i != -1);
        }
        D_00473C48 = 0;
    }
    return 1;
}

extern s32 D_00473C34;
extern s32 D_00473C38;
extern s32 D_00473C3C;
extern s32 D_00473C40;
extern s32 D_00473C44;
extern s32 D_00473C48;
extern s32 D_00473C4C;
extern s32 D_00473C50;
extern s32 D_005B6550;
extern u8 D_005B6768[];
extern s32 D_005B67C0;
extern u8 D_0048D720[];
extern u8 D_0048D740[];
s32 func_00324618(s32);
void func_00323E40(void);
s32 func_00324008(void);

s32 func_003247F8(s32 a) {
    s32 r;
    s32 n;
    s32 i;
    s32 x, y, z;
    u32 ux, uy, uz;
    u8 *b;

    if (func_00324618(1))
        return 0;
    func_0034B908(0);
    n = GetThreadId();
    D_005B6550 = n;
    D_00473C40 = -1;
    D_00473C38 = -1;
    D_00473C48 = -1;
    *(volatile s32 *)&D_00473C24 = 1;
    *(volatile s32 *)&D_00473C44 = -1;
    D_00473C4C = -1;
    D_00473C3C = -1;
    D_00473C34 = 0;
    D_00473C50++;
    while (1) {
        n = func_0034BF78(D_005B6768, 0x80000592, 0);
        if (n < 0) {
            if (D_00473C10 > 0)
                func_0034B160(D_0048D720, n, D_00473C50);
            i = 0x100000;
            do {
                i--;
            } while (i != -1);
            continue;
        }
        if (*(s32 *)(D_005B6768 + 0x24) != 0) {
            D_005B67C0 = a;
            D_00473C4C = 0;
            func_0034B858(&D_005B67C0, 4);
            b = D_00474E00;
            if (((s32 (*)(u8 *, s32, s32, s32 *, s32, u8 *, s32, s32, s32))func_0034C148)(D_005B6768, 0, 0, &D_005B67C0, 4, b, 0x10, 0, 0) < 0) {
                *(volatile s32 *)&D_00473C24 = 0;
                return 0;
            }
            break;
        }
        i = 0x100000;
        do {
            i--;
        } while (i != -1);
    }
    ux = (u32)(b + 0xC) | 0x20000000;
    uz = (u32)(b + 8) | 0x20000000;
    uy = (u32)(b + 4) | 0x20000000;
    x = *(s32 *)ux;
    y = *(s32 *)uy;
    z = *(s32 *)uz;
    r = 1;
    if (x != 0xFF) {
        if (x == 0xFE)
            D_00473C10 = r;
        else if (y / 256 < 2 || z / 256 < 2)
            r = 2;
    }
    *(volatile s32 *)&D_00473C24 = 0;
    switch (a) {
    case 5:
        if (D_00473C10 > 0)
            func_0034B160(D_0048D740);
        func_00323ED8();
        *(volatile s32 *)&D_00473C28 = -1;
        *(volatile s32 *)&D_00473C2C = -1;
        *(volatile s32 *)&D_00473C20 = -1;
        break;
    case 0:
    case 1:
    default:
        func_00323E40();
        func_00324008();
        break;
    }
    return r;
}

extern s32 D_00473C44;
extern u8 D_005B6790[];
extern s32 D_005B67D0;
extern u8 D_0048D750[];
extern u8 D_0048D760[];
extern u8 D_0048D780[];
s32 PollSema(s32);
s32 func_00324618(s32);
void func_00323E40(void);

s32 func_00324AD8(s32 a) {
    s32 i;
    s32 r;

    if (D_00473C10 > 0)
        func_0034B160(D_0048D750);
    func_00323E40();
    if (*(volatile s32 *)&D_00473C2C != PollSema(*(volatile s32 *)&D_00473C2C))
        return 6;
    if (func_00324618(1)) {
        SignalSema(*(volatile s32 *)&D_00473C2C);
        return a != 8 ? 6 : -1;
    }
    func_0034B908(0);
    if (D_00473C44 < 0) {
        for (;;) {
            if (func_0034BF78(D_005B6790, 0x8000059A, 0) < 0) {
                if (D_00473C10 > 0)
                    func_0034B160(D_0048D760);
                i = 0x100000;
                do {
                    i--;
                } while (i != -1);
                continue;
            }
            if (*(s32 *)(D_005B6790 + 0x24) != 0) {
                D_00473C44 = 0;
                break;
            }
            i = 0x100000;
            do {
                i--;
            } while (i != -1);
        }
    }
    D_005B67D0 = a;
    func_0034B858(&D_005B67D0, 4);
    if (func_0034C148(D_005B6790, 0, 0, (u8 *)&D_005B67D0, 4, (s32)D_00474E00, 4, 0, 0) < 0) {
        SignalSema(*(volatile s32 *)&D_00473C2C);
        return a != 8 ? 6 : -1;
    }
    if (D_00473C10 > 0)
        func_0034B160(D_0048D780);
    r = *(s32 *)((u32)D_00474E00 | 0x20000000);
    SignalSema(*(volatile s32 *)&D_00473C2C);
    return r;
}

s32 func_00324CD0(s32 a) {
    s32 r;
    s32 *p = &D_00475240;
    u8 *q;
    if (func_00324688(0x22) == 0) return 0;
    D_00475240 = a;
    func_0034B858(p, 4);
    q = D_00474E00;
    if (func_0034C148(D_00475648, 0x22, 0, (u8 *)p, 4, (s32)q, 4, 0, 0) < 0) { SignalSema(D_00473C2C);
    return 0;
    } r = *(s32 *)((u32)q | 0x20000000);
    SignalSema(D_00473C2C);
    return r;
}

typedef struct {
    s32 lbn;
    s32 sectors;
    s32 buf;
    u8 trycount;
    u8 spindlctrl;
    u8 datapattern;
    u8 pad;
    u8 *intr;
    s32 *pos;
} Pkt_00324D98;

extern s32 D_00473C34;
extern u8 D_00474D00[];
extern s32 D_00474DC0;
extern u8 D_0048D798[];
extern u8 D_0048D7B0[];

s32 func_00324D98(s32 a0, s32 a1, s32 a2, void *a3) {
    Pkt_00324D98 *p = (Pkt_00324D98 *)&D_00473D00;
    u8 *mode = (u8 *)a3;
    s32 size;

    if (!(*(volatile s32 *)&D_00473C34 & 1) && func_003244E0() == 6) return 0;
    if (!func_00324370(4)) return 0;
    p->lbn = a0;
    p->sectors = a1;
    p->buf = a2;
    p->trycount = mode[0];
    p->spindlctrl = mode[1];
    p->datapattern = mode[2];
    p->intr = D_00474D00;
    p->pos = &D_00474DC0;
    switch (mode[2]) {
    case 1:
        size = a1 * 2328;
        break;
    case 2:
        size = a1 * 2340;
        break;
    case 0:
    default:
        size = a1 * 2048;
        break;
    }
    D_00474DC0 = 0;
    if (!(*(volatile s32 *)&D_00473C34 & 2)) func_0034B858((void *)a2, size);
    func_0034B858(D_00474D00, 0x90);
    func_0034B858(p, 0x18);
    func_0034B858(&D_00474DC0, 4);
    if (D_00473C10 > 0) func_0034B160(D_0048D798);
    *(volatile s32 *)&D_00473C54 = 1;
    *(volatile s32 *)&D_00473C30 = 1;
    if (((s32 (*)(u8 *, s32, s32, void *, s32, void *, s32, void *, void *))func_0034C148)(D_00474DD0, 1, 1, p, 0x18, 0, 0, func_00323DA0, D_00474D00) < 0) {
        *(volatile s32 *)&D_00473C54 = 0;
        *(volatile s32 *)&D_00473C30 = 0;
        SignalSema(*(volatile s32 *)&D_00473C28);
        return 0;
    }
    if (D_00473C10 > 0) func_0034B160(D_0048D7B0);
    return 1;
}

s32 func_00324F78(s32 a) {
    s32 r;
    s32 *p = &D_00473D00;
    if (func_003244E0() == 6) return 0;
    if (func_00324370(9) == 0) return 0;
    D_00473D00 = a;
    func_0034B858(p, 4);
    *(volatile s32 *)&D_00473C54 = 4;
    *(volatile s32 *)&D_00473C30 = 1;
    r = ((s32 (*)(u8 *, s32, s32, s32 *, s32, s32, s32, void *, s32 *))func_0034C148)(D_00474DD0, 5, 1, p, 4, 0, 0, func_00323B68, &D_00473C54);
    if (r < 0) { *(volatile s32 *)&D_00473C54 = 0;
    *(volatile s32 *)&D_00473C30 = 0;
    SignalSema(*(volatile s32 *)&D_00473C28);
    return 0;
    } return 1;
}

s32 func_00325048(void) {
    s32 r;
    if (func_003244E0() == 6) return 0;
    if (func_00324370(10) == 0) return 0;
    *(volatile s32 *)&D_00473C54 = 5;
    *(volatile s32 *)&D_00473C30 = 1;
    r = ((s32 (*)(u8 *, s32, s32, s32, s32, s32, s32, void *, s32 *))func_0034C148)(D_00474DD0, 6, 1, 0, 0, 0, 0, func_00323B68, &D_00473C54);
    if (r < 0) { *(volatile s32 *)&D_00473C54 = 0;
    *(volatile s32 *)&D_00473C30 = 0;
    SignalSema(*(volatile s32 *)&D_00473C28);
    return 0;
    } return 1;
}

s32 func_003250F8(void) {
    s32 v;
    if (!func_00324688(1)) return 0;
    if (((s32 (*)(u8 *, s32, s32, s32, s32, u8 *, s32, s32, s32))func_0034C148)(D_00475648, 3, 0, 0, 0, D_00474E00, 4, 0, 0) < 0) { SignalSema(D_00473C2C);
    return 0;
    } v = *(s32 *)((u32)D_00474E00 | 0x20000000);
    SignalSema(D_00473C2C);
    return v;
}

s32 func_00325190(s32 a) {
    s32 v;
    if (!func_00324688(3)) return -1;
    if (((s32 (*)(u8 *, s32, s32, s32, s32, u8 *, s32, s32, s32))func_0034C148)(D_00475648, 4, 0, 0, 0, D_00474E00, 4, 0, 0) < 0) { SignalSema(D_00473C2C);
    return -1;
    } v = *(s32 *)((u32)D_00474E00 | 0x20000000);
    SignalSema(D_00473C2C);
    return v;
}

s32 func_00325228(void) {
    s32 r;
    if (func_00324688(2) == 0) return -1;
    if (func_0034C148(D_00475648, 0xC, 0, 0, 0, (s32)D_00474E00, 4, 0, 0) < 0) { SignalSema(D_00473C2C);
    return -1;
    } r = *(s32 *)((u32)D_00474E00 | 0x20000000);
    SignalSema(D_00473C2C);
    if (D_00473C10 >= 2) func_0034B160(D_0048D7C0);
    return r;
}

s32 func_003252E0(void) {
    s32 r;
    u8 *b;
    if (func_00324688(0x1E) == 0) return 0;
    b = D_00474E00;
    *(volatile s32 *)&D_00473C54 = 8;
    if (func_0034C148(D_00475648, 0x16, 0, 0, 0, (s32)b, 4, 0, 0) < 0) { SignalSema(*(volatile s32 *)&D_00473C2C);
    *(volatile s32 *)&D_00473C54 = 0;
    return 0;
    } *(volatile s32 *)&D_00473C54 = 0;
    r = *(s32 *)((u32)b | 0x20000000);
    SignalSema(*(volatile s32 *)&D_00473C2C);
    return r;
}

s32 func_00325398(s32 *out) {
    u8 *b;
    s32 r;
    if (func_00324688(0x21) == 0) return 0;
    b = D_00474E00;
    if (func_0034C148(D_00475648, 0x21, 0, 0, 0, (s32)b, 8, 0, 0) < 0) { SignalSema(D_00473C2C);
    return 0;
    } *out = *(s32 *)((u32)(b + 4) | 0x20000000);
    r = *(s32 *)((u32)b | 0x20000000);
    SignalSema(D_00473C2C);
    return r;
}

s32 func_00325450(u8 *a0) {
    s32 r;
    if (func_00324688(0xF) == 0) return 0;
    if (D_00473C10 > 0) func_0034B160(D_0048D7D0);
    if (((s32 (*)(u8 *, s32, s32, s32, s32, u8 *, s32, s32, s32))func_0034C148)(D_00475648, 1, 0, 0, 0, D_00474E00, 16, 0, 0) < 0) { SignalSema(D_00473C2C);
    return 0;
    } *(S8_003121C8 *)a0 = *(S8_003121C8 *)((u32)(D_00474E00 + 4) | 0x20000000);
    if (D_00473C10 > 0) func_0034B160(D_0048D7F0);
    r = *(s32 *)((u32)D_00474E00 | 0x20000000);
    SignalSema(D_00473C2C);
    return r;
}

s32 func_00325548(s32 arg0, s32 arg1, s32 arg2) {
    s32 r;
    D_00475670 = 0;
    r = func_003258C0(arg0, arg1, arg2, 5, D_005B67D8);
    return r;
}

s32 func_00325578(s32 arg0, s32 arg1) {
    s32 r;
    D_00475670 = 1;
    r = func_003258C0(arg0, 0, 0, 1, (u8 *)arg1);
    return r;
}

s32 func_003255B0(s32 arg0) {
    s32 r = func_003258C0(arg0, 0, 0, 9, D_005B67D8);
    return r;
}

s32 func_003255E0(s32 arg0) {
    s32 r = func_003258C0(arg0, 0, 0, 4, D_005B67D8);
    return r;
}

s32 func_00325610(void) {
    s32 r;
    D_00475670 = 0;
    r = func_003258C0(0, 0, 0, 3, D_005B67D8);
    return r;
}

extern u8 D_0048D810[];
extern u8 D_0048D840[];
extern u8 D_0048D888[];

s32 func_00325648(s32 a, u8 *b, s32 c, s32 *d) {
    s32 err;
    s32 pos;
    s32 n;
    u32 r;
    s32 st;
    if (D_00473C10 > 0) func_0034B160(D_0048D810, a);
    if (D_00475670 == 0) return 0;
    err = 0;
    pos = 0;
    func_0034B858(b, a << 11);
    if (c) {
        do {
            r = func_003258C0(0, a - pos, (s32)(b + (pos << 11)), 2, D_005B67D8);
            n = r & 0xFFFF;
            st = r >> 16;
            pos += n;
            if (st) {
                err = st;
                if (D_00473C10 > 0) func_0034B160(D_0048D840, pos, n, a, st);
            } else if (n == 0) {
                func_00323AA8(8);
            }
        } while (pos != a && (st == 0 || n != 0));
        if (D_00473C10 > 0) func_0034B160(D_0048D888);
        *d = err;
    } else {
        r = func_003258C0(0, a, (s32)b, 2, D_005B67D8);
        st = r >> 16;
        pos = r & 0xFFFF;
        *d = st;
    }
    return pos;
}

s32 func_003257D0(void) {
    s32 r;
    D_00475670 = 0;
    if (D_00473C10 > 0) func_0034B160(D_0048D8A8);
    r = func_003258C0(0, 0, 0, 7, D_005B67D8);
    return r;
}

s32 func_00325820(void) {
    s32 r;
    D_00475670 = 1;
    if (D_00473C10 > 0) func_0034B160(D_0048D8C0);
    r = func_003258C0(0, 0, 0, 8, D_005B67D8);
    return r;
}

s32 func_00325878(void) {
    s32 r;
    if (D_00473C10 > 0) func_0034B160(D_0048D8D8);
    r = func_003258C0(0, 0, 0, 6, D_005B67D8);
    return r;
}

s32 func_003258C0(s32 a, s32 b, s32 c, s32 d, u8 *e) {
    u8 *s = (u8 *)&D_00473D00;
    s32 r;
    if (!func_00324370(0xF)) return 0;
    if (D_00473C10 > 0) func_0034B160(D_0048D8F0);
    D_00473D00 = a;
    *(s32 *)(s + 4) = b;
    *(s32 *)(s + 8) = c;
    *(s32 *)(s + 0xC) = d;
    if (e) { s[0x10] = e[0];
    s[0x11] = e[1];
    s[0x12] = e[2];
    } if (D_00473C10 > 0) func_0034B160(D_0048D908);
    func_0034B858(s, 0x14);
    r = func_0034C148(D_00474DD0, 9, 0, s, 0x14, (s32)D_00473C80, 4, 0, 0);
    if (r < 0) { SignalSema(D_00473C28);
    return 0;
    } if (D_00473C10 > 0) func_0034B160(D_0048D920);
    r = *(s32 *)((u32)D_00473C80 | 0x20000000);
    SignalSema(D_00473C28);
    return r;
}

void func_00325A28(s32 v) {
    func_00351200();
    *(volatile u32 *)0x1000F590 = *(volatile u32 *)0x1000F520 | 0x10000;
    *(volatile s32 *)0x1000B000 = v;
    *(volatile u32 *)0x1000F590 = *(volatile u32 *)0x1000F520 & ~0x10000;
    func_00351248();
}

void func_00325A90(s32 v) {
    func_00351200();
    *(volatile u32 *)0x1000F590 = *(volatile u32 *)0x1000F520 | 0x10000;
    *(volatile s32 *)0x1000B400 = v;
    *(volatile u32 *)0x1000F590 = *(volatile u32 *)0x1000F520 & ~0x10000;
    func_00351248();
}

void func_00325AF8(void *a0) {
    s32 *a = a0;
    func_00325A90(1);
    a[0] = *(volatile s32 *)0x1000B410;
    a[1] = *(volatile s32 *)0x1000B430;
    a[2] = *(volatile s32 *)0x1000B420;
    a[3] = *(volatile s32 *)0x1000B400;
    while (*(volatile s32 *)0x10002010 & 0xF0);
    func_00325A28(0);
    a[4] = *(volatile s32 *)0x1000B010;
    a[5] = *(volatile s32 *)0x1000B020;
    a[6] = *(volatile s32 *)0x1000B000;
    a[7] = *(volatile s32 *)0x10002020;
    a[8] = *(volatile s32 *)0x10002010;
}

void func_00325BE0(void *a) {
    s32 *p = a;
    u32 w = p[7];
    s32 lo = w & 0x7F;
    s32 n = ((w >> 16) & 3) + ((w >> 8) & 0xF);
    s32 d = p[0] - (n << 4);
    s32 c = p[2] + n;
    if (p[4] && p[5]) { *(volatile s32 *)0x1000B010 = p[4];
    *(volatile s32 *)0x1000B020 = p[5];
    func_00325A28(p[6] | 0x100);
    } while (*(volatile s32 *)0x10002010 < 0);
    *(volatile s32 *)0x10002000 = lo;
    while (*(volatile s32 *)0x10002010 < 0);
    if (d && c) { *(volatile s32 *)0x1000B410 = d;
    *(volatile s32 *)0x1000B430 = p[1];
    *(volatile s32 *)0x1000B420 = c;
    func_00325A90(p[3] | 0x100);
    };
}

s32 func_00325D30(s32 a, s32 b) {
    s32 r = 0;
    switch (a) {
    case 0:
        while (*(volatile s32 *)0x10002010 < 0);
        r = 0;
        break;
    case 1:
        r = *(volatile u32 *)0x10002010 >> 31;
        break;
    }
    return r;
}

void func_00325D98(s32 v) {
    func_00351200();
    *(volatile u32 *)0x1000F590 = *(volatile u32 *)0x1000F520 | 0x10000;
    *(volatile s32 *)0x1000B400 = v;
    *(volatile u32 *)0x1000F590 = *(volatile u32 *)0x1000F520 & ~0x10000;
    func_00351248();
}

extern volatile u128 D_00475690[];
extern volatile u128 D_004756E0[];
void func_00325D98(s32 v);

void func_00325E00(void) {
    func_00325D98(1);
    *(volatile u32 *)0x10002010 = 0x40000000;
    while (*(volatile s32 *)0x10002010 < 0);
    *(volatile u32 *)0x10002000 = 0;
    while (*(volatile s32 *)0x10002010 < 0);
    *(volatile u128 *)0x10007010 = D_00475690[0];
    *(volatile u128 *)0x10007010 = D_00475690[1];
    *(volatile u128 *)0x10007010 = D_00475690[2];
    *(volatile u128 *)0x10007010 = D_00475690[3];
    *(volatile u128 *)0x10007010 = D_00475690[4];
    *(volatile u128 *)0x10007010 = D_00475690[4];
    *(volatile u128 *)0x10007010 = D_00475690[4];
    *(volatile u128 *)0x10007010 = D_00475690[4];
    *(volatile u32 *)0x10002000 = 0x50000000;
    while (*(volatile s32 *)0x10002010 < 0);
    *(volatile u32 *)0x10002000 = 0x58000000;
    while (*(volatile s32 *)0x10002010 < 0);
    *(volatile u128 *)0x10007010 = D_004756E0[0];
    *(volatile u128 *)0x10007010 = D_004756E0[1];
    *(volatile u32 *)0x10002000 = 0x60000000;
    while (*(volatile s32 *)0x10002010 < 0);
    *(volatile u32 *)0x10002000 = 0x90000000;
    while (*(volatile s32 *)0x10002010 < 0);
    *(volatile u32 *)0x10002010 = 0x40000000;
    while (*(volatile s32 *)0x10002010 < 0);
    *(volatile u32 *)0x10002000 = 0;
    while (*(volatile s32 *)0x10002010 < 0);
}

double func_00326038(double x) {
    const double one = 1.00000000000000000000e+00, pi = 3.14159265358979311600e+00, pio2_hi = 1.57079632679489655800e+00, pio2_lo = 6.12323399573676603587e-17, pS0 = 1.66666666666666657415e-01, pS1 = -3.25565818622400915405e-01, pS2 = 2.01212532134862925881e-01, pS3 = -4.00555345006794114027e-02, pS4 = 7.91534994289814532176e-04, pS5 = 3.47933107596021167570e-05, qS1 = -2.40339491173441421878e+00, qS2 = 2.02094576023350569471e+00, qS3 = -6.88283971605453293030e-01, qS4 = 7.70381505559019352791e-02;
    double z, p, q, r, w, s, c, df;
    s32 hx, ix;
    GET_HIGH_WORD(hx, x);
    ix = hx & 0x7fffffff;
    if (ix >= 0x3ff00000) { u32 lx;
    do { ieee_double_shape_type gl_u;
    gl_u.value = (x);
    (lx) = gl_u.parts.lsw;
    } while (0);
    if (((ix - 0x3ff00000) | lx) == 0) { if (hx > 0) return 0.0;
    else return pi + 2.0 * pio2_lo;
    } return (x - x) / (x - x);
    } if (ix < 0x3fe00000) { if (ix <= 0x3c600000) return pio2_hi + pio2_lo;
    z = x * x;
    p = z * (pS0 + z * (pS1 + z * (pS2 + z * (pS3 + z * (pS4 + z * pS5)))));
    q = one + z * (qS1 + z * (qS2 + z * (qS3 + z * qS4)));
    r = p / q;
    return pio2_hi - (x - (pio2_lo - x * r));
    } else if (hx < 0) { z = (one + x) * 0.5;
    p = z * (pS0 + z * (pS1 + z * (pS2 + z * (pS3 + z * (pS4 + z * pS5)))));
    q = one + z * (qS1 + z * (qS2 + z * (qS3 + z * qS4)));
    s = func_00327F78(z);
    r = p / q;
    w = r * s - pio2_lo;
    return pi - 2.0 * (s + w);
    } else { z = (one - x) * 0.5;
    s = func_00327F78(z);
    df = s;
    do { ieee_double_shape_type sl_u;
    sl_u.value = (df);
    sl_u.parts.lsw = (0);
    (df) = sl_u.value;
    } while (0);
    c = (z - df * df) / (s + df);
    p = z * (pS0 + z * (pS1 + z * (pS2 + z * (pS3 + z * (pS4 + z * pS5)))));
    q = one + z * (qS1 + z * (qS2 + z * (qS3 + z * qS4)));
    r = p / q;
    w = r * s + c;
    return 2.0 * (df + w);
    };
}

double func_00326608(double y, double x) {
    const double tiny = 1.0e-300, zero = 0.0, pi_o_4 = 7.8539816339744827900E-01, pi_o_2 = 1.5707963267948965580E+00, pi = 3.1415926535897931160E+00, pi_lo = 1.2246467991473531772E-16;
    double z;
    s32 k, m, hx, hy, ix, iy;
    u32 lx, ly;
    EXTRACT_WORDS(hx, lx, x);
    ix = hx & 0x7fffffff;
    EXTRACT_WORDS(hy, ly, y);
    iy = hy & 0x7fffffff;
    if (((ix | ((lx | -lx) >> 31)) > 0x7ff00000) || ((iy | ((ly | -ly) >> 31)) > 0x7ff00000)) return x + y;
    if (((hx - 0x3ff00000) | lx) == 0) return func_0032AED8(y);
    m = ((hy >> 31) & 1) | ((hx >> 30) & 2);
    if ((iy | ly) == 0) { switch (m) { case 0: case 1: return y;
    case 2: return pi + tiny;
    case 3: return -pi - tiny;
    } } if ((ix | lx) == 0) return (hy < 0) ? -pi_o_2 - tiny : pi_o_2 + tiny;
    if (ix == 0x7ff00000) { if (iy == 0x7ff00000) { switch (m) { case 0: return pi_o_4 + tiny;
    case 1: return -pi_o_4 - tiny;
    case 2: return 3.0 * pi_o_4 + tiny;
    case 3: return -3.0 * pi_o_4 - tiny;
    } } else { switch (m) { case 0: return zero;
    case 1: return -zero;
    case 2: return pi + tiny;
    case 3: return -pi - tiny;
    } } } if (iy == 0x7ff00000) return (hy < 0) ? -pi_o_2 - tiny : pi_o_2 + tiny;
    k = (iy - ix) >> 20;
    if (k > 60) z = pi_o_2 + 0.5 * pi_lo;
    else if (hx < 0 && k < -60) z = 0.0;
    else z = func_0032AED8(func_0032B438(y / x));
    switch (m) { case 0: return z;
    case 1: { u32 zh;
    GET_HIGH_WORD(zh, z);
    SET_HIGH_WORD(z, zh ^ 0x80000000);
    } return z;
    case 2: return pi - (z - pi_lo);
    default: return (z - pi_lo) - pi;
    };
}

double func_00326940(double x, double y) {
    s32 n, hx, hy, hz, ix, iy, sx, i;
    u32 lx, ly, lz;
    EXTRACT_WORDS(hx, lx, x);
    EXTRACT_WORDS(hy, ly, y);
    sx = hx & 0x80000000;
    hx ^= sx;
    hy &= 0x7fffffff;
    if ((hy | ly) == 0 || (hx >= 0x7ff00000) || ((hy | ((ly | -ly) >> 31)) > 0x7ff00000)) return (x * y) / (x * y);
    if (hx <= hy) { if ((hx < hy) || (lx < ly)) return x;
    if (lx == ly) return D_0048DB78[(u32)sx >> 31];
    } if (hx < 0x00100000) { if (hx == 0) { for (ix = -1043, i = lx; i > 0; i <<= 1) ix -= 1;
    } else { for (ix = -1022, i = (hx << 11); i > 0; i <<= 1) ix -= 1;
    } } else ix = (hx >> 20) - 1023;
    if (hy < 0x00100000) { if (hy == 0) { for (iy = -1043, i = ly; i > 0; i <<= 1) iy -= 1;
    } else { for (iy = -1022, i = (hy << 11); i > 0; i <<= 1) iy -= 1;
    } } else iy = (hy >> 20) - 1023;
    if (ix >= -1022) hx = 0x00100000 | (0x000fffff & hx);
    else { n = -1022 - ix;
    if (n <= 31) { hx = (hx << n) | (lx >> (32 - n));
    lx <<= n;
    } else { hx = lx << (n - 32);
    lx = 0;
    } } if (iy >= -1022) hy = 0x00100000 | (0x000fffff & hy);
    else { n = -1022 - iy;
    if (n <= 31) { hy = (hy << n) | (ly >> (32 - n));
    ly <<= n;
    } else { hy = ly << (n - 32);
    ly = 0;
    } } n = ix - iy;
    while (n--) { hz = hx - hy;
    lz = lx - ly;
    if (lx < ly) hz -= 1;
    if (hz < 0) { hx = hx + hx + (lx >> 31);
    lx = lx + lx;
    } else { if ((hz | lz) == 0) return D_0048DB78[(u32)sx >> 31];
    hx = hz + hz + (lz >> 31);
    lx = lz + lz;
    } } hz = hx - hy;
    lz = lx - ly;
    if (lx < ly) hz -= 1;
    if (hz >= 0) { hx = hz;
    lx = lz;
    } if ((hx | lx) == 0) return D_0048DB78[(u32)sx >> 31];
    while (hx < 0x00100000) { hx = hx + hx + (lx >> 31);
    lx = lx + lx;
    iy -= 1;
    } if (iy >= -1022) { hx = ((hx - 0x00100000) | ((iy + 1023) << 20));
    INSERT_WORDS(x, hx | sx, lx);
    } else { n = -1022 - iy;
    if (n <= 20) { lx = (lx >> n) | ((u32)hx << (32 - n));
    hx >>= n;
    } else if (n <= 31) { lx = (hx << (32 - n)) | (lx >> n);
    hx = sx;
    } else { lx = hx >> (n - 32);
    hx = sx;
    } INSERT_WORDS(x, hx | sx, lx);
    x *= 1.0;
    } return x;
}

double func_00326D30(double x, double y) {
    const double zero = 0.0, one = 1.0, two = 2.0, two53 = 9007199254740992.0, huge = 1.0e300, tiny = 1.0e-300, L1 = 5.99999999999994648725e-01, L2 = 4.28571428578550184252e-01, L3 = 3.33333329818377432918e-01, L4 = 2.72728123808534006489e-01, L5 = 2.30660745775561754067e-01, L6 = 2.06975017800338417784e-01, P1 = 1.66666666666666019037e-01, P2 = -2.77777777770155933842e-03, P3 = 6.61375632143793436117e-05, P4 = -1.65339022054652515390e-06, P5 = 4.13813679705723846039e-08, lg2 = 6.93147180559945286227e-01, lg2_h = 6.93147182464599609375e-01, lg2_l = -1.90465429995776804525e-09, ovt = 8.0085662595372944372e-0017, cp = 9.61796693925975554329e-01, cp_h = 9.61796700954437255859e-01, cp_l = -7.02846165095275826516e-09, ivln2 = 1.44269504088896338700e+00, ivln2_h = 1.44269502162933349609e+00, ivln2_l = 1.92596299112661746887e-08;
    double z, ax, z_h, z_l, p_h, p_l;
    double y1, t1, t2, r, s, t, u, v, w;
    s32 i, j, k, yisint, n;
    s32 hx, hy, ix, iy;
    u32 lx, ly;
    EXTRACT_WORDS(hx, lx, x);
    EXTRACT_WORDS(hy, ly, y);
    ix = hx & 0x7fffffff;
    iy = hy & 0x7fffffff;
    if ((iy | ly) == 0) return one;
    if (ix > 0x7ff00000 || ((ix == 0x7ff00000) && (lx != 0)) || iy > 0x7ff00000 || ((iy == 0x7ff00000) && (ly != 0))) return x + y;
    yisint = 0;
    if (hx < 0) { if (iy >= 0x43400000) yisint = 2;
    else if (iy >= 0x3ff00000) { k = (iy >> 20) - 0x3ff;
    if (k > 20) { j = ly >> (52 - k);
    if ((j << (52 - k)) == ly) yisint = 2 - (j & 1);
    } else if (ly == 0) { j = iy >> (20 - k);
    if ((j << (20 - k)) == iy) yisint = 2 - (j & 1);
    } } } if (ly == 0) { if (iy == 0x7ff00000) { if (((ix - 0x3ff00000) | lx) == 0) return y - y;
    else if (ix >= 0x3ff00000) return (hy >= 0) ? y : zero;
    else return (hy < 0) ? -y : zero;
    } if (iy == 0x3ff00000) { if (hy < 0) return one / x;
    else return x;
    } if (hy == 0x40000000) return x * x;
    if (hy == 0x3fe00000) { if (hx >= 0) return func_00327F78(x);
    } } ax = func_0032B438(x);
    if (lx == 0) { if (ix == 0x7ff00000 || ix == 0 || ix == 0x3ff00000) { z = ax;
    if (hy < 0) z = one / z;
    if (hx < 0) { if (((ix - 0x3ff00000) | yisint) == 0) { z = (z - z) / (z - z);
    } else if (yisint == 1) z = -z;
    } return z;
    } } if (((((u32)hx >> 31) - 1) | yisint) == 0) return (x - x) / (x - x);
    if (iy > 0x41e00000) { if (iy > 0x43f00000) { if (ix <= 0x3fefffff) return (hy < 0) ? huge * huge : tiny * tiny;
    if (ix >= 0x3ff00000) return (hy > 0) ? huge * huge : tiny * tiny;
    } if (ix < 0x3fefffff) return (hy < 0) ? huge * huge : tiny * tiny;
    if (ix > 0x3ff00000) return (hy > 0) ? huge * huge : tiny * tiny;
    t = x - 1;
    w = (t * t) * (0.5 - t * (0.3333333333333333333333 - t * 0.25));
    u = ivln2_h * t;
    v = t * ivln2_l - w * ivln2;
    t1 = u + v;
    do { ieee_double_shape_type sl_u;
    sl_u.value = (t1);
    sl_u.parts.lsw = (0);
    (t1) = sl_u.value;
    } while (0);
    t2 = v - (t1 - u);
    } else { double s2, s_h, s_l, t_h, t_l;
    n = 0;
    if (ix < 0x00100000) { ax *= two53;
    n -= 53;
    GET_HIGH_WORD(ix, ax);
    } n += ((ix) >> 20) - 0x3ff;
    j = ix & 0x000fffff;
    ix = j | 0x3ff00000;
    if (j <= 0x3988E) k = 0;
    else if (j < 0xBB67A) k = 1;
    else { k = 0;
    n += 1;
    ix -= 0x00100000;
    } SET_HIGH_WORD(ax, ix);
    u = ax - D_0048DB88[k];
    v = one / (ax + D_0048DB88[k]);
    s = u * v;
    s_h = s;
    do { ieee_double_shape_type sl_u;
    sl_u.value = (s_h);
    sl_u.parts.lsw = (0);
    (s_h) = sl_u.value;
    } while (0);
    t_h = zero;
    SET_HIGH_WORD(t_h, ((ix >> 1) | 0x20000000) + 0x00080000 + (k << 18));
    t_l = ax - (t_h - D_0048DB88[k]);
    s_l = v * ((u - s_h * t_h) - s_h * t_l);
    s2 = s * s;
    r = s2 * s2 * (L1 + s2 * (L2 + s2 * (L3 + s2 * (L4 + s2 * (L5 + s2 * L6)))));
    r += s_l * (s_h + s);
    s2 = s_h * s_h;
    t_h = 3.0 + s2 + r;
    do { ieee_double_shape_type sl_u;
    sl_u.value = (t_h);
    sl_u.parts.lsw = (0);
    (t_h) = sl_u.value;
    } while (0);
    t_l = r - ((t_h - 3.0) - s2);
    u = s_h * t_h;
    v = s_l * t_h + t_l * s;
    p_h = u + v;
    do { ieee_double_shape_type sl_u;
    sl_u.value = (p_h);
    sl_u.parts.lsw = (0);
    (p_h) = sl_u.value;
    } while (0);
    p_l = v - (p_h - u);
    z_h = cp_h * p_h;
    z_l = cp_l * p_h + p_l * cp + D_0048DBA8[k];
    t = (double)n;
    t1 = (((z_h + z_l) + D_0048DB98[k]) + t);
    do { ieee_double_shape_type sl_u;
    sl_u.value = (t1);
    sl_u.parts.lsw = (0);
    (t1) = sl_u.value;
    } while (0);
    t2 = z_l - (((t1 - t) - D_0048DB98[k]) - z_h);
    } s = one;
    if (((((u32)hx >> 31) - 1) | (yisint - 1)) == 0) s = -one;
    y1 = y;
    do { ieee_double_shape_type sl_u;
    sl_u.value = (y1);
    sl_u.parts.lsw = (0);
    (y1) = sl_u.value;
    } while (0);
    p_l = (y - y1) * t1 + y * t2;
    p_h = y1 * t1;
    z = p_l + p_h;
    EXTRACT_WORDS(j, i, z);
    if (j >= 0x40900000) { if (((j - 0x40900000) | i) != 0) return s * huge * huge;
    else { if (p_l + ovt > z - p_h) return s * huge * huge;
    } } else if ((j & 0x7fffffff) >= 0x4090cc00) { if (((j - 0xc090cc00) | i) != 0) return s * tiny * tiny;
    else { if (p_l <= z - p_h) return s * tiny * tiny;
    } } i = j & 0x7fffffff;
    k = (i >> 20) - 0x3ff;
    n = 0;
    if (i > 0x3fe00000) { n = j + (0x00100000 >> (k + 1));
    k = ((n & 0x7fffffff) >> 20) - 0x3ff;
    t = zero;
    SET_HIGH_WORD(t, n & ~(0x000fffff >> k));
    n = ((n & 0x000fffff) | 0x00100000) >> (20 - k);
    if (j < 0) n = -n;
    p_h -= t;
    } t = p_l + p_h;
    do { ieee_double_shape_type sl_u;
    sl_u.value = (t);
    sl_u.parts.lsw = (0);
    (t) = sl_u.value;
    } while (0);
    u = t * lg2_h;
    v = (p_l - (t - p_h)) * lg2 + t * lg2_l;
    z = u + v;
    w = v - (z - u);
    t = z * z;
    t1 = z - t * (P1 + t * (P2 + t * (P3 + t * (P4 + t * P5))));
    r = (z * t1) / (t1 - two) - (w + z * w);
    z = one - (r - z);
    GET_HIGH_WORD(j, z);
    j += (n << 20);
    if ((j >> 20) <= 0) z = func_0032B8C8(z, n);
    else SET_HIGH_WORD(z, j);
    return s * z;
}

s32 func_00327A58(double x, double *y) {
    const double zero = 0.00000000000000000000e+00, half = 5.00000000000000000000e-01, two24 = 1.67772160000000000000e+07, invpio2 = 6.36619772367581382433e-01, pio2_1 = 1.57079632673412561417e+00, pio2_1t = 6.07710050650619224932e-11, pio2_2 = 6.07710050630396597660e-11, pio2_2t = 2.02226624879595063154e-21, pio2_3 = 2.02226624871116645580e-21, pio2_3t = 8.47842766036889956997e-32;
    double z, w, t, r, fn;
    double tx[3];
    s32 i, j, n, ix, hx;
    s32 e0, nx;
    u32 low;
    GET_HIGH_WORD(hx, x);
    ix = hx & 0x7fffffff;
    if (ix <= 0x3fe921fb) { y[0] = x;
    y[1] = 0;
    return 0;
    } if (ix < 0x4002d97c) { if (hx > 0) { z = x - pio2_1;
    if (ix != 0x3ff921fb) { y[0] = z - pio2_1t;
    y[1] = (z - y[0]) - pio2_1t;
    } else { z -= pio2_2;
    y[0] = z - pio2_2t;
    y[1] = (z - y[0]) - pio2_2t;
    } return 1;
    } else { z = x + pio2_1;
    if (ix != 0x3ff921fb) { y[0] = z + pio2_1t;
    y[1] = (z - y[0]) + pio2_1t;
    } else { z += pio2_2;
    y[0] = z + pio2_2t;
    y[1] = (z - y[0]) + pio2_2t;
    } return -1;
    } } if (ix <= 0x413921fb) { t = func_0032B438(x);
    n = (s32)(t * invpio2 + half);
    fn = (double)n;
    r = t - fn * pio2_1;
    w = fn * pio2_1t;
    if (n < 32 && ix != D_0048DE60[n - 1]) { y[0] = r - w;
    } else { u32 high;
    j = ix >> 20;
    y[0] = r - w;
    GET_HIGH_WORD(high, y[0]);
    i = j - ((high >> 20) & 0x7ff);
    if (i > 16) { t = r;
    w = fn * pio2_2;
    r = t - w;
    w = fn * pio2_2t - ((t - r) - w);
    y[0] = r - w;
    GET_HIGH_WORD(high, y[0]);
    i = j - ((high >> 20) & 0x7ff);
    if (i > 49) { t = r;
    w = fn * pio2_3;
    r = t - w;
    w = fn * pio2_3t - ((t - r) - w);
    y[0] = r - w;
    } } } y[1] = (r - y[0]) - w;
    if (hx < 0) { y[0] = -y[0];
    y[1] = -y[1];
    return -n;
    } else return n;
    } if (ix >= 0x7ff00000) { y[0] = y[1] = x - x;
    return 0;
    } do { ieee_double_shape_type gl_u;
    gl_u.value = (x);
    (low) = gl_u.parts.lsw;
    } while (0);
    do { ieee_double_shape_type sl_u;
    sl_u.value = (z);
    sl_u.parts.lsw = (low);
    (z) = sl_u.value;
    } while (0);
    e0 = (s32)((ix >> 20) - 1046);
    SET_HIGH_WORD(z, ix - ((s32)e0 << 20));
    for (i = 0; i < 2; i++) { tx[i] = (double)((s32)(z));
    z = (z - tx[i]) * two24;
    } tx[2] = z;
    nx = 3;
    while (tx[nx - 1] == zero) nx--;
    n = func_00329350(tx, y, e0, nx, 2, D_0048DD58);
    if (hx < 0) { y[0] = -y[0];
    y[1] = -y[1];
    return -n;
    } return n;
}

double func_00327F78(double x) {
    double z;
    s32 sign = (s32)0x80000000;
    u32 r, t1, s1, ix1, q1;
    s32 ix0, s0, q, m, t, i;
    EXTRACT_WORDS(ix0, ix1, x);
    if ((ix0 & 0x7ff00000) == 0x7ff00000) { return x * x + x;
    } if (ix0 <= 0) { if (((ix0 & (~sign)) | ix1) == 0) return x;
    else if (ix0 < 0) return (x - x) / (x - x);
    } m = (ix0 >> 20);
    if (m == 0) { while (ix0 == 0) { m -= 21;
    ix0 |= (ix1 >> 11);
    ix1 <<= 21;
    } for (i = 0; (ix0 & 0x00100000) == 0; i++) ix0 <<= 1;
    m -= i - 1;
    ix0 |= (ix1 >> (32 - i));
    ix1 <<= i;
    } m -= 1023;
    ix0 = (ix0 & 0x000fffff) | 0x00100000;
    if (m & 1) { ix0 += ix0 + ((ix1 & sign) >> 31);
    ix1 += ix1;
    } m >>= 1;
    ix0 += ix0 + ((ix1 & sign) >> 31);
    ix1 += ix1;
    q = q1 = s0 = s1 = 0;
    r = 0x00200000;
    while (r != 0) { t = s0 + r;
    if (t <= ix0) { s0 = t + r;
    ix0 -= t;
    q += r;
    } ix0 += ix0 + ((ix1 & sign) >> 31);
    ix1 += ix1;
    r >>= 1;
    } r = sign;
    while (r != 0) { t1 = s1 + r;
    t = s0;
    if ((t < ix0) || ((t == ix0) && (t1 <= ix1))) { s1 = t1 + r;
    if (((t1 & sign) == sign) && (s1 & sign) == 0) s0 += 1;
    ix0 -= t;
    if (ix1 < t1) ix0 -= 1;
    ix1 -= t1;
    q1 += r;
    } ix0 += ix0 + ((ix1 & sign) >> 31);
    ix1 += ix1;
    r >>= 1;
    } if ((ix0 | ix1) != 0) { z = 1.0 - 1.0e-300;
    if (z >= 1.0) { z = 1.0 + 1.0e-300;
    if (q1 == (u32)0xffffffff) { q1 = 0;
    q += 1;
    } else if (z > 1.0) { if (q1 == (u32)0xfffffffe) q += 1;
    q1 += 2;
    } else q1 += (q1 & 1);
    } } ix0 = (q >> 1) + 0x3fe00000;
    ix1 = q1 >> 1;
    if ((q & 1) == 1) ix1 |= sign;
    ix0 += (m << 20);
    INSERT_WORDS(z, ix0, ix1);
    return z;
}

f32 func_00328280(f32 x) {
    const f32 one = 1.0000000000e+00, pi = 3.1415925026e+00, pio2_hi = 1.5707962513e+00, pio2_lo = 7.5497894159e-08, pS0 = 1.6666667163e-01, pS1 = -3.2556581497e-01, pS2 = 2.0121252537e-01, pS3 = -4.0055535734e-02, pS4 = 7.9153501429e-04, pS5 = 3.4793309169e-05, qS1 = -2.4033949375e+00, qS2 = 2.0209457874e+00, qS3 = -6.8828397989e-01, qS4 = 7.7038154006e-02;
    f32 z, p, q, r, w, s, c, df;
    s32 hx, ix;
    GET_FLOAT_WORD(hx, x);
    ix = hx & 0x7fffffff;
    if (ix == 0x3f800000) { if (hx > 0) return 0.0;
    else return pi + (f32)2.0 * pio2_lo;
    } else if (ix > 0x3f800000) { return (x - x) / (x - x);
    } if (ix < 0x3f000000) { if (ix <= 0x23000000) return pio2_hi + pio2_lo;
    z = x * x;
    p = z * (pS0 + z * (pS1 + z * (pS2 + z * (pS3 + z * (pS4 + z * pS5)))));
    q = one + z * (qS1 + z * (qS2 + z * (qS3 + z * qS4)));
    r = p / q;
    return pio2_hi - (x - (pio2_lo - x * r));
    } else if (hx < 0) { z = (one + x) * (f32)0.5;
    p = z * (pS0 + z * (pS1 + z * (pS2 + z * (pS3 + z * (pS4 + z * pS5)))));
    q = one + z * (qS1 + z * (qS2 + z * (qS3 + z * qS4)));
    s = func_00328FC8(z);
    r = p / q;
    w = r * s - pio2_lo;
    return pi - (f32)2.0 * (s + w);
    } else { s32 idf;
    z = (one - x) * (f32)0.5;
    s = func_00328FC8(z);
    df = s;
    GET_FLOAT_WORD(idf, df);
    SET_FLOAT_WORD(df, idf & 0xfffff000);
    c = (z - df * df) / (s + df);
    p = z * (pS0 + z * (pS1 + z * (pS2 + z * (pS3 + z * (pS4 + z * pS5)))));
    q = one + z * (qS1 + z * (qS2 + z * (qS3 + z * qS4)));
    r = p / q;
    w = r * s + c;
    return (f32)2.0 * (df + w);
    };
}

f32 func_003286B0(f32 y, f32 x) {
    const f32 tiny = 1.0e-30, zero = 0.0, pi_o_4 = 7.8539818525e-01, pi_o_2 = 1.5707963705e+00, pi = 3.1415925026e+00, pi_lo = 1.5099578832e-07;
    f32 z;
    s32 k, m, hx, hy, ix, iy;
    GET_FLOAT_WORD(hx, x);
    ix = hx & 0x7fffffff;
    GET_FLOAT_WORD(hy, y);
    iy = hy & 0x7fffffff;
    if ((ix > 0x7f800000) || (iy > 0x7f800000)) return x + y;
    if (hx == 0x3f800000) return func_0032BB78(y);
    m = ((hy >> 31) & 1) | ((hx >> 30) & 2);
    if (iy == 0) { switch (m) { case 0: case 1: return y;
    case 2: return pi + tiny;
    case 3: return -pi - tiny;
    } } if (ix == 0) return (hy < 0) ? -pi_o_2 - tiny : pi_o_2 + tiny;
    if (ix == 0x7f800000) { if (iy == 0x7f800000) { switch (m) { case 0: return pi_o_4 + tiny;
    case 1: return -pi_o_4 - tiny;
    case 2: return (f32)3.0 * pi_o_4 + tiny;
    case 3: return (f32)-3.0 * pi_o_4 - tiny;
    } } else { switch (m) { case 0: return zero;
    case 1: return D_0048E008;
    case 2: return pi + tiny;
    case 3: return -pi - tiny;
    } } } if (iy == 0x7f800000) return (hy < 0) ? -pi_o_2 - tiny : pi_o_2 + tiny;
    k = (iy - ix) >> 23;
    if (k > 60) z = pi_o_2 + (f32)0.5 * pi_lo;
    else if (hx < 0 && k < -60) z = 0.0;
    else z = func_0032BB78(func_0032BF38(y / x));
    switch (m) { case 0: return z;
    case 1: { u32 zh;
    GET_FLOAT_WORD(zh, z);
    SET_FLOAT_WORD(z, zh ^ 0x80000000);
    } return z;
    case 2: return pi - (z - pi_lo);
    default: return (z - pi_lo) - pi;
    };
}

f32 func_00328998(f32 x, f32 y) {
    s32 n, hx, hy, hz, ix, iy, sx, i;
    GET_FLOAT_WORD(hx, x);
    GET_FLOAT_WORD(hy, y);
    sx = hx & 0x80000000;
    hx ^= sx;
    hy &= 0x7fffffff;
    if (hy == 0 || (hx >= 0x7f800000) || (hy > 0x7f800000)) return (x * y) / (x * y);
    if (hx < hy) return x;
    if (hx == hy) return D_0048E018[(u32)sx >> 31];
    if (hx < 0x00800000) { for (ix = -126, i = (hx << 8); i > 0; i <<= 1) ix -= 1;
    } else ix = (hx >> 23) - 127;
    if (hy < 0x00800000) { for (iy = -126, i = (hy << 8); i >= 0; i <<= 1) iy -= 1;
    } else iy = (hy >> 23) - 127;
    if (ix >= -126) hx = 0x00800000 | (0x007fffff & hx);
    else { n = -126 - ix;
    hx = hx << n;
    } if (iy >= -126) hy = 0x00800000 | (0x007fffff & hy);
    else { n = -126 - iy;
    hy = hy << n;
    } n = ix - iy;
    while (n--) { hz = hx - hy;
    if (hz < 0) { hx = hx + hx;
    } else { if (hz == 0) return D_0048E018[(u32)sx >> 31];
    hx = hz + hz;
    } } hz = hx - hy;
    if (hz >= 0) { hx = hz;
    } if (hx == 0) return D_0048E018[(u32)sx >> 31];
    while (hx < 0x00800000) { hx = hx + hx;
    iy -= 1;
    } if (iy >= -126) { hx = ((hx - 0x00800000) | ((iy + 127) << 23));
    SET_FLOAT_WORD(x, hx | sx);
    } else { n = -126 - iy;
    hx >>= n;
    SET_FLOAT_WORD(x, hx | sx);
    x *= 1.0f;
    } return x;
}

s32 func_00328BE8(f32 x, f32 *y) {
    const f32 zero = 0.0000000000e+00, half = 5.0000000000e-01, two8 = 2.5600000000e+02, invpio2 = 6.3661980629e-01, pio2_1 = 1.5707855225e+00, pio2_1t = 1.0804334124e-05, pio2_2 = 1.0804273188e-05, pio2_2t = 6.0770999344e-11, pio2_3 = 6.0770943833e-11, pio2_3t = 6.1232342629e-17;
    f32 z, w, t, r, fn;
    f32 tx[3];
    s32 i, j, n, ix, hx;
    s32 e0, nx;
    GET_FLOAT_WORD(hx, x);
    ix = hx & 0x7fffffff;
    if (ix <= 0x3f490fd8) { y[0] = x;
    y[1] = 0;
    return 0;
    } if (ix < 0x4016cbe4) { if (hx > 0) { z = x - pio2_1;
    if ((ix & 0xfffffff0) != 0x3fc90fd0) { y[0] = z - pio2_1t;
    y[1] = (z - y[0]) - pio2_1t;
    } else { z -= pio2_2;
    y[0] = z - pio2_2t;
    y[1] = (z - y[0]) - pio2_2t;
    } return 1;
    } else { z = x + pio2_1;
    if ((ix & 0xfffffff0) != 0x3fc90fd0) { y[0] = z + pio2_1t;
    y[1] = (z - y[0]) + pio2_1t;
    } else { z += pio2_2;
    y[0] = z + pio2_2t;
    y[1] = (z - y[0]) + pio2_2t;
    } return -1;
    } } if (ix <= 0x43490f80) { t = func_0032BF38(x);
    n = (s32)(t * invpio2 + half);
    fn = (f32)n;
    r = t - fn * pio2_1;
    w = fn * pio2_1t;
    if (n < 32 && (ix & 0xffffff00) != D_0048E338[n - 1]) { y[0] = r - w;
    } else { u32 high;
    j = ix >> 23;
    y[0] = r - w;
    GET_FLOAT_WORD(high, y[0]);
    i = j - ((high >> 23) & 0xff);
    if (i > 8) { t = r;
    w = fn * pio2_2;
    r = t - w;
    w = fn * pio2_2t - ((t - r) - w);
    y[0] = r - w;
    GET_FLOAT_WORD(high, y[0]);
    i = j - ((high >> 23) & 0xff);
    if (i > 25) { t = r;
    w = fn * pio2_3;
    r = t - w;
    w = fn * pio2_3t - ((t - r) - w);
    y[0] = r - w;
    } } } y[1] = (r - y[0]) - w;
    if (hx < 0) { y[0] = -y[0];
    y[1] = -y[1];
    return -n;
    } else return n;
    } if (ix >= 0x7f800000) { y[0] = y[1] = x - x;
    return 0;
    } e0 = (s32)((ix >> 23) - 134);
    SET_FLOAT_WORD(z, ix - ((s32)e0 << 23));
    for (i = 0; i < 2; i++) { tx[i] = (f32)((s32)(z));
    z = (z - tx[i]) * two8;
    } tx[2] = z;
    nx = 3;
    while (tx[nx - 1] == zero) nx--;
    n = func_0032A1E8(tx, y, e0, nx, 2, D_0048E020);
    if (hx < 0) { y[0] = -y[0];
    y[1] = -y[1];
    return -n;
    } return n;
}

f32 func_00328FC8(f32 x) {
    f32 z;
    u32 r;
    s32 ix, s, q, m, t, i;
    GET_FLOAT_WORD(ix, x);
    if ((ix & 0x7f800000) == 0x7f800000) return x * x + x;
    if (ix <= 0) { if ((ix & (~0x80000000)) == 0) return x;
    else if (ix < 0) return (x - x) / (x - x);
    } m = (ix >> 23);
    if (m == 0) { for (i = 0; (ix & 0x00800000) == 0; i++) ix <<= 1;
    m -= i - 1;
    } m -= 127;
    ix = (ix & 0x007fffff) | 0x00800000;
    if (m & 1) ix += ix;
    m >>= 1;
    ix += ix;
    q = s = 0;
    r = 0x01000000;
    while (r != 0) { t = s + r;
    if (t <= ix) { s = t + r;
    ix -= t;
    q += r;
    } ix += ix;
    r >>= 1;
    } if (ix != 0) { z = 1.0f - 1.0000000032e-30f;
    if (z >= 1.0f) { z = 1.0f + 1.0000000032e-30f;
    if (z > 1.0f) q += 2;
    else q += (q & 1);
    } } ix = (q >> 1) + 0x3f000000;
    ix += (m << 23);
    SET_FLOAT_WORD(z, ix);
    return z;
}

double func_00329100(double x, double y) {
    const double one = 1.00000000000000000000e+00, C1 = 4.16666666666666019037e-02, C2 = -1.38888888888741095749e-03, C3 = 2.48015872894767294178e-05, C4 = -2.75573143513906633035e-07, C5 = 2.08757232129817482790e-09, C6 = -1.13596475577881948265e-11;
    double a, hz, z, r, qx;
    s32 ix;
    GET_HIGH_WORD(ix, x);
    ix &= 0x7fffffff;
    if (ix < 0x3e400000) { if (((s32)x) == 0) return one;
    } z = x * x;
    r = z * (C1 + z * (C2 + z * (C3 + z * (C4 + z * (C5 + z * C6)))));
    if (ix < 0x3FD33333) return one - (0.5 * z - (z * r - x * y));
    else { if (ix > 0x3fe90000) { qx = 0.28125;
    } else { INSERT_WORDS(qx, ix - 0x00200000, 0);
    } hz = 0.5 * z - qx;
    a = one - qx;
    return a - (hz - (z * r - x * y));
    };
}

s32 func_00329350(double *x, double *y, s32 e0, s32 nx, s32 prec, s32 *ipio2) {
    const double zero = 0.0, one = 1.0, two24 = 1.67772160000000000000e+07, twon24 = 5.96046447753906250000e-08;
    s32 jz, jx, jv, jp, jk, carry, n, iq[20], i, j, k, m, q0, ih;
    double z, fw, f[20], fq[20], q[20];
    jk = D_0048E450[prec];
    jp = jk;
    jx = nx - 1;
    jv = (e0 - 3) / 24;
    if (jv < 0) jv = 0;
    q0 = e0 - 24 * (jv + 1);
    j = jv - jx;
    m = jx + jk;
    for (i = 0; i <= m; i++, j++) f[i] = (j < 0) ? zero : (double)ipio2[j];
    for (i = 0; i <= jk; i++) { for (j = 0, fw = 0.0; j <= jx; j++) fw += x[j] * f[jx + i - j];
    q[i] = fw;
    } jz = jk;
    recompute: for (i = 0, j = jz, z = q[jz]; j > 0; i++, j--) { fw = (double)((s32)(twon24 * z));
    iq[i] = (s32)(z - two24 * fw);
    z = q[j - 1] + fw;
    } z = func_0032B8C8(z, (s32)q0);
    z -= 8.0 * func_0032B490(z * 0.125);
    n = (s32)z;
    z -= (double)n;
    ih = 0;
    if (q0 > 0) { i = (iq[jz - 1] >> (24 - q0));
    n += i;
    iq[jz - 1] -= i << (24 - q0);
    ih = iq[jz - 1] >> (23 - q0);
    } else if (q0 == 0) ih = iq[jz - 1] >> 23;
    else if (z >= 0.5) ih = 2;
    if (ih > 0) { n += 1;
    carry = 0;
    for (i = 0; i < jz; i++) { j = iq[i];
    if (carry == 0) { if (j != 0) { carry = 1;
    iq[i] = 0x1000000 - j;
    } } else iq[i] = 0xffffff - j;
    } if (q0 > 0) { switch (q0) { case 1: iq[jz - 1] &= 0x7fffff;
    break;
    case 2: iq[jz - 1] &= 0x3fffff;
    break;
    } } if (ih == 2) { z = one - z;
    if (carry != 0) z -= func_0032B8C8(one, (s32)q0);
    } } if (z == zero) { j = 0;
    for (i = jz - 1; i >= jk; i--) j |= iq[i];
    if (j == 0) { for (k = 1; iq[jk - k] == 0; k++);
    for (i = jz + 1; i <= jz + k; i++) { f[jx + i] = (double)ipio2[jv + i];
    for (j = 0, fw = 0.0; j <= jx; j++) fw += x[j] * f[jx + i - j];
    q[i] = fw;
    } jz += k;
    goto recompute;
    } } if (z == 0.0) { jz -= 1;
    q0 -= 24;
    while (iq[jz] == 0) { jz--;
    q0 -= 24;
    } } else { z = func_0032B8C8(z, -(s32)q0);
    if (z >= two24) { fw = (double)((s32)(twon24 * z));
    iq[jz] = (s32)(z - two24 * fw);
    jz += 1;
    q0 += 24;
    iq[jz] = (s32)fw;
    } else iq[jz] = (s32)z;
    } fw = func_0032B8C8(one, (s32)q0);
    for (i = jz; i >= 0; i--) { q[i] = fw * (double)iq[i];
    fw *= twon24;
    } for (i = jz; i >= 0; i--) { for (fw = 0.0, k = 0; k <= jp && k <= jz - i; k++) fw += D_0048E460[k] * q[i + k];
    fq[jz - i] = fw;
    } switch (prec) { case 0: fw = 0.0;
    for (i = jz; i >= 0; i--) fw += fq[i];
    y[0] = (ih == 0) ? fw : -fw;
    break;
    case 1: case 2: fw = 0.0;
    for (i = jz; i >= 0; i--) fw += fq[i];
    y[0] = (ih == 0) ? fw : -fw;
    fw = fq[0] - fw;
    for (i = 1; i <= jz; i++) fw += fq[i];
    y[1] = (ih == 0) ? fw : -fw;
    break;
    case 3: for (i = jz; i > 0; i--) { fw = fq[i - 1] + fq[i];
    fq[i] += fq[i - 1] - fw;
    fq[i - 1] = fw;
    } for (i = jz; i > 1; i--) { fw = fq[i - 1] + fq[i];
    fq[i] += fq[i - 1] - fw;
    fq[i - 1] = fw;
    } for (fw = 0.0, i = jz; i >= 2; i--) fw += fq[i];
    if (ih == 0) { y[0] = fq[0];
    y[1] = fq[1];
    y[2] = fw;
    } else { y[0] = -fq[0];
    y[1] = -fq[1];
    y[2] = -fw;
    } } return n & 7;
}

double func_00329EB8(double x, double y, s32 iy) {
    const double half = 5.00000000000000000000e-01, S1 = -1.66666666666666324348e-01, S2 = 8.33333333332248946124e-03, S3 = -1.98412698298579493134e-04, S4 = 2.75573137070700676789e-06, S5 = -2.50507602534068634195e-08, S6 = 1.58969099521155010221e-10;
    double z, r, v;
    s32 ix;
    GET_HIGH_WORD(ix, x);
    ix &= 0x7fffffff;
    if (ix < 0x3e400000) { if ((s32)x == 0) return x;
    } z = x * x;
    v = z * x;
    r = S2 + z * (S3 + z * (S4 + z * (S5 + z * S6)));
    if (iy == 0) return x + v * (S1 + z * r);
    else return x - ((z * (half * y - v * r) - y) - v * S1);
}

f32 func_0032A090(f32 x, f32 y) {
    f32 a, hz, z, r, qx;
    s32 ix;
    GET_FLOAT_WORD(ix, x);
    ix &= 0x7fffffff;
    if (ix < 0x32000000) { if (((s32)x) == 0) return 1.0f;
    } z = x * x;
    r = z * (4.1666667908e-02f + z * (-1.3888889225e-03f + z * (2.4801587642e-05f + z * (-2.7557314297e-07f + z * (2.0875723372e-09f + z * -1.1359647598e-11f)))));
    if (ix < 0x3e99999a) return 1.0f - ((f32)0.5 * z - (z * r - x * y));
    else { if (ix > 0x3f480000) { qx = (f32)0.28125;
    } else { SET_FLOAT_WORD(qx, ix - 0x01000000);
    } hz = (f32)0.5 * z - qx;
    a = 1.0f - qx;
    return a - (hz - (z * r - x * y));
    };
}

extern const s32 D_0048E550[];
s32 func_0032A1E8(f32 *x, f32 *y, s32 e0, s32 nx, s32 prec, s32 *ipio2) {
    s32 jz, jx, jv, jp, jk, carry, n, iq[20], i, j, k, m, q0, ih;
    f32 z, fw, f[20], fq[20], q[20];
    
    jk = D_0048E550[prec];
    jp = jk;
    
    jx = nx - 1;
    jv = (e0 - 3) / 8;
    if (jv < 0) jv = 0;
    q0 = e0 - 8 * (jv + 1);
    
    j = jv - jx;
    m = jx + jk;
    for (i = 0;
    i <= m;
    i++, j++) f[i] = (j < 0) ? 0.0f : (f32)ipio2[j];
    
    for (i = 0; i <= jk; i++) {
        for (j = 0, fw = 0.0f;
    j <= jx;
    j++) fw += x[j] * f[jx + i - j];
        q[i] = fw;
    }
    
    jz = jk;
    recompute:
    for (i = 0, j = jz, z = q[jz]; j > 0; i++, j--) {
        fw = (f32)((s32)(3.90625e-03f * z));
        iq[i] = (s32)(z - 256.0f * fw);
        z = q[j - 1] + fw;
    }
    
    z = func_0032C068(z, q0);
    z -= 8.0f * func_0032BF58(z * 0.125f);
    n = (s32)z;
    z -= (f32)n;
    ih = 0;
    if (q0 > 0) {
        i = (iq[jz - 1] >> (8 - q0));
        n += i;
        iq[jz - 1] -= i << (8 - q0);
        ih = iq[jz - 1] >> (7 - q0);
    } else if (q0 == 0) ih = iq[jz - 1] >> 8;
    else if (z >= 0.5f) ih = 2;
    
    if (ih > 0) {
        n += 1;
        carry = 0;
        for (i = 0; i < jz; i++) {
            j = iq[i];
            if (carry == 0) {
                if (j != 0) {
                    carry = 1;
                    iq[i] = 0x100 - j;
                }
            } else iq[i] = 0xff - j;
        }
        if (q0 > 0) {
            switch (q0) {
            case 1:
                iq[jz - 1] &= 0x7f;
                break;
            case 2:
                iq[jz - 1] &= 0x3f;
                break;
            }
        }
        if (ih == 2) {
            z = 1.0f - z;
            if (carry != 0) z -= func_0032C068(1.0f, q0);
        }
    }
    
    if (z == 0.0f) {
        j = 0;
        for (i = jz - 1;
    i >= jk;
    i--) j |= iq[i];
        if (j == 0) {
            for (k = 1;
    iq[jk - k] == 0;
    k++);
    
            for (i = jz + 1; i <= jz + k; i++) {
                f[jx + i] = (f32)ipio2[jv + i];
                for (j = 0, fw = 0.0f;
    j <= jx;
    j++) fw += x[j] * f[jx + i - j];
                q[i] = fw;
            }
            jz += k;
            goto recompute;
        }
    }
    
    if (z == 0.0f) {
        jz -= 1;
        q0 -= 8;
        while (iq[jz] == 0) {
            jz--;
            q0 -= 8;
        }
    } else {
        z = func_0032C068(z, -q0);
        if (z >= 256.0f) {
            fw = (f32)((s32)(3.90625e-03f * z));
            iq[jz] = (s32)(z - 256.0f * fw);
            jz += 1;
            q0 += 8;
            iq[jz] = (s32)fw;
        } else iq[jz] = (s32)z;
    }
    
    fw = func_0032C068(1.0f, q0);
    for (i = jz; i >= 0; i--) {
        q[i] = fw * (f32)iq[i];
        fw *= 3.90625e-03f;
    }
    
    for (i = jz; i >= 0; i--) {
        for (fw = 0.0f, k = 0;
    k <= jp && k <= jz - i;
    k++) fw += D_0048E560[k] * q[i + k];
        fq[jz - i] = fw;
    }
    
    switch (prec) {
    case 0:
        fw = 0.0f;
        for (i = jz;
    i >= 0;
    i--) fw += fq[i];
        y[0] = (ih == 0) ? fw : -fw;
        break;
    case 1:
    case 2:
        fw = 0.0f;
        for (i = jz;
    i >= 0;
    i--) fw += fq[i];
        y[0] = (ih == 0) ? fw : -fw;
        fw = fq[0] - fw;
        for (i = 1;
    i <= jz;
    i++) fw += fq[i];
        y[1] = (ih == 0) ? fw : -fw;
        break;
    case 3:
        for (i = jz; i > 0; i--) {
            fw = fq[i - 1] + fq[i];
            fq[i] += fq[i - 1] - fw;
            fq[i - 1] = fw;
        }
        for (i = jz; i > 1; i--) {
            fw = fq[i - 1] + fq[i];
            fq[i] += fq[i - 1] - fw;
            fq[i - 1] = fw;
        }
        for (fw = 0.0f, i = jz;
    i >= 2;
    i--) fw += fq[i];
        if (ih == 0) {
            y[0] = fq[0];
            y[1] = fq[1];
            y[2] = fw;
        } else {
            y[0] = -fq[0];
            y[1] = -fq[1];
            y[2] = -fw;
        }
    }
    return n & 7;
}

f32 func_0032AB38(f32 x, f32 y, s32 iy) {
    f32 z, r, v;
    s32 ix;
    GET_FLOAT_WORD(ix, x);
    ix &= 0x7fffffff;
    if (ix < 0x32000000) { if ((s32)x == 0) return x;
    } z = x * x;
    v = z * x;
    r = 8.3333337680e-03f + z * (-1.9841270114e-04f + z * (2.7557314297e-06f + z * (-2.5050759689e-08f + z * 1.5896910177e-10f)));
    if (iy == 0) return x + v * (-1.6666667163e-01f + z * r);
    else return x - ((z * (5.0000000000e-01f * y - v * r) - y) - v * -1.6666667163e-01f);
}

f32 func_0032AC40(f32 x, f32 y, s32 iy) {
    const f32 one = 1.0000000000e+00, pio4 = 7.8539812565e-01, pio4lo = 3.7748947079e-08;
    f32 z, r, v, w, s;
    s32 ix, hx;
    GET_FLOAT_WORD(hx, x);
    ix = hx & 0x7fffffff;
    if (ix < 0x31800000) { if ((s32)x == 0) { if ((ix | (iy + 1)) == 0) return one / func_0032BF38(x);
    else return (iy == 1) ? x : -one / x;
    } } if (ix >= 0x3f2ca140) { if (hx < 0) { x = -x;
    y = -y;
    } z = pio4 - x;
    w = pio4lo - y;
    x = z + w;
    y = 0.0;
    } z = x * x;
    w = z * z;
    r = D_0048E5C8[1] + w * (D_0048E5C8[3] + w * (D_0048E5C8[5] + w * (D_0048E5C8[7] + w * (D_0048E5C8[9] + w * D_0048E5C8[11]))));
    v = z * (D_0048E5C8[2] + w * (D_0048E5C8[4] + w * (D_0048E5C8[6] + w * (D_0048E5C8[8] + w * (D_0048E5C8[10] + w * D_0048E5C8[12])))));
    s = z * x;
    r = y + z * (s * (r + v) + y);
    r += D_0048E5C8[0] * s;
    w = x + r;
    if (ix >= 0x3f2ca140) { v = (f32)iy;
    return (f32)(1 - ((hx >> 30) & 2)) * (v - (f32)2.0 * (x - (w * w / (w + v) - r)));
    } if (iy == 1) return w;
    else { f32 a, t;
    s32 i;
    z = w;
    GET_FLOAT_WORD(i, z);
    SET_FLOAT_WORD(z, i & 0xfffff000);
    v = r - (z - x);
    t = a = -(f32)1.0 / w;
    GET_FLOAT_WORD(i, t);
    SET_FLOAT_WORD(t, i & 0xfffff000);
    s = (f32)1.0 + t * z;
    return t + a * (s + t * v);
    };
}

double func_0032AED8(double x) {
    double w, s1, s2, z;
    s32 ix, hx, id;
    GET_HIGH_WORD(hx, x);
    ix = hx & 0x7fffffff;
    if (ix >= 0x44100000) { u32 low;
    do { ieee_double_shape_type gl_u;
    gl_u.value = (x);
    (low) = gl_u.parts.lsw;
    } while (0);
    if (ix > 0x7ff00000 || (ix == 0x7ff00000 && (low != 0))) return x + x;
    if (hx > 0) return D_0048E600[3] + D_0048E620[3];
    else return -D_0048E600[3] - D_0048E620[3];
    } if (ix < 0x3fdc0000) { if (ix < 0x3e200000) { if (x + D_0048E6A8 > 1.0) return x;
    } id = -1;
    } else { x = func_0032B438(x);
    if (ix < 0x3ff30000) { if (ix < 0x3fe60000) { id = 0;
    x = (2.0 * x - 1.0) / (2.0 + x);
    } else { id = 1;
    x = (x - 1.0) / (x + 1.0);
    } } else { if (ix < 0x40038000) { id = 2;
    x = (x - 1.5) / (1.0 + 1.5 * x);
    } else { id = 3;
    x = -1.0 / x;
    } } } z = x * x;
    w = z * z;
    s1 = z * (D_0048E640[0] + w * (D_0048E640[2] + w * (D_0048E640[4] + w * (D_0048E640[6] + w * (D_0048E640[8] + w * D_0048E640[10])))));
    s2 = w * (D_0048E640[1] + w * (D_0048E640[3] + w * (D_0048E640[5] + w * (D_0048E640[7] + w * D_0048E640[9]))));
    if (id < 0) return x - x * (s1 + s2);
    else { z = D_0048E600[id] - ((x * (s1 + s2) - D_0048E620[id]) - x);
    return (hx < 0) ? -z : z;
    };
}

double func_0032B2E8(double x, double y) {
    u32 hx, hy;
    GET_HIGH_WORD(hx, x);
    GET_HIGH_WORD(hy, y);
    SET_HIGH_WORD(x, (hx & 0x7fffffff) | (hy & 0x80000000));
    return x;
}

double func_0032B330(double x) {
    double y[2], z = 0.0;
    s32 n, ix;
    do { union { double value;
    struct { u32 lsw;
    u32 msw;
    } parts;
    } gh_u;
    gh_u.value = (x);
    (ix) = gh_u.parts.msw;
    } while (0);
    ix &= 0x7fffffff;
    if (ix <= 0x3fe921fb) return func_00329100(x, z);
    else if (ix >= 0x7ff00000) return x - x;
    else { n = func_00327A58(x, y);
    switch (n & 3) { case 0: return func_00329100(y[0], y[1]);
    case 1: return -func_00329EB8(y[0], y[1], 1);
    case 2: return -func_00329100(y[0], y[1]);
    default: return func_00329EB8(y[0], y[1], 1);
    } };
}

double func_0032B438(double x) {
    u32 high;
    GET_HIGH_WORD(high, x);
    SET_HIGH_WORD(x, high & 0x7fffffff);
    return x;
}

s32 func_0032B470(double x) {
    s32 hx;
    GET_HIGH_WORD(hx, x);
    return (s32)((u32)((hx & 0x7fffffff) - 0x7ff00000) >> 31);
}

double func_0032B490(double x) {
    s32 i0, i1, j0;
    u32 i, j;
    EXTRACT_WORDS(i0, i1, x);
    j0 = ((i0 >> 20) & 0x7ff) - 0x3ff;
    if (j0 < 20) { if (j0 < 0) { if (x + D_0048E6B8 > 0.0) { if (i0 >= 0) { i0 = i1 = 0;
    } else if (((i0 & 0x7fffffff) | i1) != 0) { i0 = 0xbff00000;
    i1 = 0;
    } } } else { i = (0x000fffff) >> j0;
    if (((i0 & i) | i1) == 0) return x;
    if (x + D_0048E6B8 > 0.0) { if (i0 < 0) i0 += (0x00100000) >> j0;
    i0 &= (~i);
    i1 = 0;
    } } } else if (j0 > 51) { if (j0 == 0x400) return x + x;
    else return x;
    } else { i = ((u32)(0xffffffff)) >> (j0 - 20);
    if ((i1 & i) == 0) return x;
    if (x + D_0048E6B8 > 0.0) { if (i0 < 0) { if (j0 == 20) i0 += 1;
    else { j = i1 + (1 << (52 - j0));
    if (j < i1) i0 += 1;
    i1 = j;
    } } i1 &= (~i);
    } } INSERT_WORDS(x, i0, i1);
    return x;
}

s32 func_0032B668(double x) {
    s32 hx, lx;
    EXTRACT_WORDS(hx, lx, x);
    hx &= 0x7fffffff;
    hx |= (u32)(lx | (-lx)) >> 31;
    hx = 0x7ff00000 - hx;
    return (s32)(((u32)(hx)) >> 31);
}

s32 func_0032B6A0(u8 *arg0) {
    s64 v = *(s64 *)(arg0 + 8);
    func_00338BD0(v, v);
    return 0;
}

double func_0032B6C8(double x) {
    s32 i0, j0, sx;
    u32 i, i1;
    double t;
    double w;
    EXTRACT_WORDS(i0, i1, x);
    sx = (i0 >> 31) & 1;
    j0 = ((i0 >> 20) & 0x7ff) - 0x3ff;
    if (j0 < 20) { if (j0 < 0) { if (((i0 & 0x7fffffff) | i1) == 0) return x;
    i1 |= (i0 & 0x0fffff);
    i0 &= 0xfffe0000;
    i0 |= ((i1 | -i1) >> 12) & 0x80000;
    SET_HIGH_WORD(x, i0);
    w = D_0048E6D0[sx] + x;
    t = w - D_0048E6D0[sx];
    GET_HIGH_WORD(i0, t);
    SET_HIGH_WORD(t, (i0 & 0x7fffffff) | (sx << 31));
    return t;
    } else { i = (0x000fffff) >> j0;
    if (((i0 & i) | i1) == 0) return x;
    i >>= 1;
    if (((i0 & i) | i1) != 0) { if (j0 == 19) i1 = 0x40000000;
    else i0 = (i0 & (~i)) | ((0x20000) >> j0);
    } } } else if (j0 > 51) { if (j0 == 0x400) return x + x;
    else return x;
    } else { i = ((u32)(0xffffffff)) >> (j0 - 20);
    if ((i1 & i) == 0) return x;
    i >>= 1;
    if ((i1 & i) != 0) i1 = (i1 & (~i)) | ((0x40000000) >> (j0 - 20));
    } INSERT_WORDS(x, i0, i1);
    w = D_0048E6D0[sx] + x;
    return w - D_0048E6D0[sx];
}

double func_0032B8C8(double x, s32 n) {
    s32 k, hx, lx;
    EXTRACT_WORDS(hx, lx, x);
    k = (hx & 0x7ff00000) >> 20;
    if (k == 0) { if ((lx | (hx & 0x7fffffff)) == 0) return x;
    x *= 1.80143985094819840000e+16;
    GET_HIGH_WORD(hx, x);
    k = ((hx & 0x7ff00000) >> 20) - 54;
    if (n < -50000) return x * D_0048E700;
    } if (k == 0x7ff) return x + x;
    k = k + n;
    if (k > 0x7fe) { double h = D_0048E708;
    return func_0032B2E8(h, x) * h;
    } if (k > 0) { SET_HIGH_WORD(x, (hx & 0x800fffff) | (k << 20));
    return x;
    } if (k <= -54) if (n > 50000) { double h = D_0048E708;
    return func_0032B2E8(h, x) * h;
    } else { double t = D_0048E700;
    return func_0032B2E8(t, x) * t;
    } k += 54;
    SET_HIGH_WORD(x, (hx & 0x800fffff) | (k << 20));
    return x * 5.55111512312578270212e-17;
}

double func_0032BA80(double x) {
    double y[2], z = 0.0;
    s32 n, ix;
    do { union { double value;
    struct { u32 lsw;
    u32 msw;
    } parts;
    } gh_u;
    gh_u.value = (x);
    (ix) = gh_u.parts.msw;
    } while (0);
    ix &= 0x7fffffff;
    if (ix <= 0x3fe921fb) return func_00329EB8(x, z, 0);
    else if (ix >= 0x7ff00000) return x - x;
    else { n = func_00327A58(x, y);
    switch (n & 3) { case 0: return func_00329EB8(y[0], y[1], 1);
    case 1: return func_00329100(y[0], y[1]);
    case 2: return -func_00329EB8(y[0], y[1], 1);
    default: return -func_00329100(y[0], y[1]);
    } };
}

f32 func_0032BB78(f32 x) {
    const f32 one = 1.0, huge = 1.0e30;
    f32 w, s1, s2, z;
    s32 ix, hx, id;
    GET_FLOAT_WORD(hx, x);
    ix = hx & 0x7fffffff;
    if (ix >= 0x50800000) { if (ix > 0x7f800000) return x + x;
    if (hx > 0) return D_0048E710[3] + D_0048E720[3];
    else return -D_0048E710[3] - D_0048E720[3];
    } if (ix < 0x3ee00000) { if (ix < 0x31000000) { if (huge + x > one) return x;
    } id = -1;
    } else { x = func_0032BF38(x);
    if (ix < 0x3f980000) { if (ix < 0x3f300000) { id = 0;
    x = ((f32)2.0 * x - one) / ((f32)2.0 + x);
    } else { id = 1;
    x = (x - one) / (x + one);
    } } else { if (ix < 0x401c0000) { id = 2;
    x = (x - (f32)1.5) / (one + (f32)1.5 * x);
    } else { id = 3;
    x = -(f32)1.0 / x;
    } } } z = x * x;
    w = z * z;
    s1 = z * (D_0048E730[0] + w * (D_0048E730[2] + w * (D_0048E730[4] + w * (D_0048E730[6] + w * (D_0048E730[8] + w * D_0048E730[10])))));
    s2 = w * (D_0048E730[1] + w * (D_0048E730[3] + w * (D_0048E730[5] + w * (D_0048E730[7] + w * D_0048E730[9]))));
    if (id < 0) return x - x * (s1 + s2);
    else { z = D_0048E710[id] - ((x * (s1 + s2) - D_0048E720[id]) - x);
    return (hx < 0) ? -z : z;
    };
}

f32 func_0032BE20(f32 x, f32 y) {
    u32 ix, iy;
    GET_FLOAT_WORD(ix, x);
    GET_FLOAT_WORD(iy, y);
    SET_FLOAT_WORD(x, (ix & 0x7fffffff) | (iy & 0x80000000));
    return x;
}

f32 func_0032BE50(f32 x) {
    f32 y[2], z = 0.0;
    s32 n, ix;
    GET_FLOAT_WORD(ix, x);
    ix &= 0x7fffffff;
    if (ix <= 0x3f490fd8) return func_0032A090(x, z);
    else if (!(ix < 0x7f800000)) return x - x;
    else { n = func_00328BE8(x, y);
    switch (n & 3) { case 0: return func_0032A090(y[0], y[1]);
    case 1: return -func_0032AB38(y[0], y[1], 1);
    case 2: return -func_0032A090(y[0], y[1]);
    default: return func_0032AB38(y[0], y[1], 1);
    } };
}

f32 func_0032BF38(f32 x) {
    u32 ix;
    GET_FLOAT_WORD(ix, x);
    SET_FLOAT_WORD(x, ix & 0x7fffffff);
    return x;
}

f32 func_0032BF58(f32 x) {
    s32 i0, j0;
    u32 i;
    GET_FLOAT_WORD(i0, x);
    j0 = ((i0 >> 23) & 0xff) - 0x7f;
    if (j0 < 23) { if (j0 < 0) { if (1.0000000150e+30f + x > (f32)0.0) { if (i0 >= 0) { i0 = 0;
    } else if ((i0 & 0x7fffffff) != 0) { i0 = 0xbf800000;
    } } } else { i = (0x007fffff) >> j0;
    if ((i0 & i) == 0) return x;
    if (1.0000000150e+30f + x > (f32)0.0) { if (i0 < 0) i0 += (0x00800000) >> j0;
    i0 &= (~i);
    } } } else { if (j0 == 0x80) return x + x;
    else return x;
    } SET_FLOAT_WORD(x, i0);
    return x;
}

s32 func_0032C040(f32 x) {
    s32 ix;
    GET_FLOAT_WORD(ix, x);
    ix &= 0x7fffffff;
    ix = 0x7f800000 - ix;
    return (s32)(((u32)(ix)) >> 31);
}

f32 func_0032C068(f32 x, s32 n) {
    s32 k, ix;
    GET_FLOAT_WORD(ix, x);
    k = (ix & 0x7f800000) >> 23;
    if (k == 0) { if ((ix & 0x7fffffff) == 0) return x;
    x *= 3.355443200e+07f;
    GET_FLOAT_WORD(ix, x);
    k = ((ix & 0x7f800000) >> 23) - 25;
    if (n < -50000) return 1.0000000032e-30f * x;
    } if (k == 0xff) return x + x;
    k = k + n;
    if (k > 0xfe) return 1.0000000150e+30f * func_0032BE20(1.0000000150e+30f, x);
    if (k > 0) { SET_FLOAT_WORD(x, (ix & 0x807fffff) | (k << 23));
    return x;
    } if (k <= -25) if (n > 50000) return 1.0000000150e+30f * func_0032BE20(1.0000000150e+30f, x);
    else return 1.0000000032e-30f * func_0032BE20(1.0000000032e-30f, x);
    k += 25;
    SET_FLOAT_WORD(x, (ix & 0x807fffff) | (k << 23));
    return x * 2.9802322388e-08f;
}

f32 func_0032C1C8(f32 x) {
    f32 y[2], z = 0.0;
    s32 n, ix;
    GET_FLOAT_WORD(ix, x);
    ix &= 0x7fffffff;
    if (ix <= 0x3f490fd8) return func_0032AB38(x, z, 0);
    else if (!(ix < 0x7f800000)) return x - x;
    else { n = func_00328BE8(x, y);
    switch (n & 3) { case 0: return func_0032AB38(y[0], y[1], 1);
    case 1: return func_0032A090(y[0], y[1]);
    case 2: return -func_0032AB38(y[0], y[1], 1);
    default: return -func_0032A090(y[0], y[1]);
    } };
}

f32 func_0032C2B8(f32 x) {
    f32 y[2];
    f32 z = 0.0f;
    s32 n;
    s32 ix;
    do { union { f32 f;
    u32 i;
    } u;
    u.f = x;
    ix = u.i;
    } while (0);
    ix &= 0x7FFFFFFF;
    if (ix <= 0x3F490FDA) return func_0032AC40(x, z, 1);
    else if (!(ix < 0x7F800000)) return x - x;
    else { n = func_00328BE8(x, y);
    return func_0032AC40(y[0], y[1], 1 - ((n & 1) << 1));
    };
}

double func_0032C340(double x) {
    double z;
    MathExc exc;
    z = func_00326038(x);
    if (D_0048E6C8 == -1 || func_0032B668(x)) return z;
    if (func_0032B438(x) > 1.0) { exc.type = 1;
    exc.name = D_0048E780;
    exc.err = 0;
    exc.arg1 = exc.arg2 = x;
    exc.retval = 0.0;
    if (D_0048E6C8 == 2) *(s32 *)func_0033C9D0() = 33;
    else if (!func_0032B6A0((u8 *)&exc)) { *(s32 *)func_0033C9D0() = 33;
    } if (exc.err != 0) *(s32 *)func_0033C9D0() = exc.err;
    return exc.retval;
    } else return z;
}

double func_0032C430(double y, double x) {
    double z;
    MathExc exc;
    z = func_00326608(y, x);
    if (D_0048E6C8 == -1 || func_0032B668(x) || func_0032B668(y)) return z;
    if (x == 0.0 && y == 0.0) { exc.arg1 = y;
    exc.arg2 = x;
    exc.type = 1;
    exc.name = D_0048E788;
    exc.err = 0;
    exc.retval = 0.0;
    if (D_0048E6C8 == 2) *(s32 *)func_0033C9D0() = 33;
    else if (!func_0032B6A0((u8 *)&exc)) { *(s32 *)func_0033C9D0() = 33;
    } if (exc.err != 0) *(s32 *)func_0033C9D0() = exc.err;
    return exc.retval;
    } else return z;
}

double func_0032C548(double x, double y) {
    double z;
    MathExc exc;
    z = func_00326940(x, y);
    if (D_0048E6C8 == -1 || func_0032B668(y) || func_0032B668(x)) return z;
    if (y == 0.0) { exc.type = 1;
    exc.name = D_0048E790;
    exc.arg1 = x;
    exc.arg2 = y;
    exc.err = 0;
    if (D_0048E6C8 == 0) exc.retval = x;
    else exc.retval = D_0048E798;
    if (D_0048E6C8 == 2) *(s32 *)func_0033C9D0() = 33;
    else if (!func_0032B6A0((u8 *)&exc)) { *(s32 *)func_0033C9D0() = 33;
    } if (exc.err != 0) *(s32 *)func_0033C9D0() = exc.err;
    return exc.retval;
    } else return z;
}

double func_0032C668(double x, double y) {
    double z;
    MathExc exc;
    z = func_00326D30(x, y);
    if (D_0048E6C8 == -1 || func_0032B668(y)) return z;
    if (func_0032B668(x)) { if (y == 0.0) { exc.type = 1;
    exc.name = D_0048E7A0;
    exc.err = 0;
    exc.arg1 = x;
    exc.arg2 = y;
    exc.retval = x;
    if (D_0048E6C8 == -1 || D_0048E6C8 == 2) exc.retval = 1.0;
    else if (!func_0032B6A0((u8 *)&exc)) { *(s32 *)func_0033C9D0() = 33;
    } if (exc.err != 0) *(s32 *)func_0033C9D0() = exc.err;
    return exc.retval;
    } else return z;
    } if (x == 0.0) { if (y == 0.0) { exc.type = 1;
    exc.name = D_0048E7A0;
    exc.err = 0;
    exc.arg1 = x;
    exc.arg2 = y;
    exc.retval = 0.0;
    if (D_0048E6C8 != 0) exc.retval = 1.0;
    else if (!func_0032B6A0((u8 *)&exc)) { *(s32 *)func_0033C9D0() = 33;
    } if (exc.err != 0) *(s32 *)func_0033C9D0() = exc.err;
    return exc.retval;
    } if (func_0032B470(y) && y < 0.0) { exc.type = 1;
    exc.name = D_0048E7A0;
    exc.err = 0;
    exc.arg1 = x;
    exc.arg2 = y;
    if (D_0048E6C8 == 0) exc.retval = 0.0;
    else exc.retval = -D_0048E6C0;
    if (D_0048E6C8 == 2) *(s32 *)func_0033C9D0() = 33;
    else if (!func_0032B6A0((u8 *)&exc)) { *(s32 *)func_0033C9D0() = 33;
    } if (exc.err != 0) *(s32 *)func_0033C9D0() = exc.err;
    return exc.retval;
    } return z;
    } if (!func_0032B470(z)) { if (func_0032B470(x) && func_0032B470(y)) { if (func_0032B668(z)) { exc.type = 1;
    exc.name = D_0048E7A0;
    exc.err = 0;
    exc.arg1 = x;
    exc.arg2 = y;
    if (D_0048E6C8 == 0) exc.retval = 0.0;
    else exc.retval = D_0048E7A8;
    if (D_0048E6C8 == 2) *(s32 *)func_0033C9D0() = 33;
    else if (!func_0032B6A0((u8 *)&exc)) { *(s32 *)func_0033C9D0() = 33;
    } if (exc.err != 0) *(s32 *)func_0033C9D0() = exc.err;
    return exc.retval;
    } else { exc.type = 3;
    exc.name = D_0048E7A0;
    exc.err = 0;
    exc.arg1 = x;
    exc.arg2 = y;
    if (D_0048E6C8 == 0) { exc.retval = 3.40282346638528859812e+38;
    y *= 0.5;
    if (x < 0.0 && func_0032B6C8(y) != y) exc.retval = -3.40282346638528859812e+38;
    } else { exc.retval = D_0048E6C0;
    y *= 0.5;
    if (x < 0.0 && func_0032B6C8(y) != y) exc.retval = -D_0048E6C0;
    } if (D_0048E6C8 == 2) *(s32 *)func_0033C9D0() = 34;
    else if (!func_0032B6A0((u8 *)&exc)) { *(s32 *)func_0033C9D0() = 34;
    } if (exc.err != 0) *(s32 *)func_0033C9D0() = exc.err;
    return exc.retval;
    } } } if (z == 0.0 && func_0032B470(x) && func_0032B470(y)) { exc.type = 4;
    exc.name = D_0048E7A0;
    exc.err = 0;
    exc.arg1 = x;
    exc.arg2 = y;
    exc.retval = 0.0;
    if (D_0048E6C8 == 2) *(s32 *)func_0033C9D0() = 34;
    else if (!func_0032B6A0((u8 *)&exc)) { *(s32 *)func_0033C9D0() = 34;
    } if (exc.err != 0) *(s32 *)func_0033C9D0() = exc.err;
    return exc.retval;
    } return z;
}

double func_0032CA98(double x) {
    double z;
    MathExc exc;
    z = func_00327F78(x);
    if (D_0048E6C8 == -1 || func_0032B668(x)) return z;
    if (x < 0.0) { exc.type = 1;
    exc.name = D_0048E7C0;
    exc.err = 0;
    exc.arg1 = exc.arg2 = x;
    if (D_0048E6C8 == 0) exc.retval = 0.0;
    else exc.retval = D_0048E7C8;
    if (D_0048E6C8 == 2) *(s32 *)func_0033C9D0() = 33;
    else if (!func_0032B6A0((u8 *)&exc)) { *(s32 *)func_0033C9D0() = 33;
    } if (exc.err != 0) *(s32 *)func_0033C9D0() = exc.err;
    return exc.retval;
    } else return z;
}

f32 func_0032CBA8(f32 x) {
    f32 z;
    MathExc exc;
    z = func_00328280(x);
    if (D_0048E6C8 == -1 || func_0032C040(x)) return z;
    if (func_0032BF38(x) > (f32)1.0) { exc.type = 1;
    exc.name = D_0048E7D0;
    exc.err = 0;
    exc.arg1 = exc.arg2 = (double)x;
    exc.retval = 0.0;
    if (D_0048E6C8 == 2) *(s32 *)func_0033C9D0() = 33;
    else if (!func_0032B6A0((u8 *)&exc)) { *(s32 *)func_0033C9D0() = 33;
    } if (exc.err != 0) *(s32 *)func_0033C9D0() = exc.err;
    return (f32)exc.retval;
    } else return z;
}

f32 func_0032CCA8(f32 y, f32 x) {
    f32 z;
    MathExc exc;
    z = func_003286B0(y, x);
    if (D_0048E6C8 == -1 || func_0032C040(x) || func_0032C040(y)) return z;
    if (x == (f32)0.0 && y == (f32)0.0) { exc.arg1 = (double)y;
    exc.arg2 = (double)x;
    exc.type = 1;
    exc.name = D_0048E7D8;
    exc.err = 0;
    exc.retval = 0.0;
    if (D_0048E6C8 == 2) *(s32 *)func_0033C9D0() = 33;
    else if (!func_0032B6A0((u8 *)&exc)) { *(s32 *)func_0033C9D0() = 33;
    } if (exc.err != 0) *(s32 *)func_0033C9D0() = exc.err;
    return (f32)exc.retval;
    } else return z;
}

f32 func_0032CDD0(f32 x, f32 y) {
    f32 z;
    MathExc exc;
    z = func_00328998(x, y);
    if (D_0048E6C8 == -1 || func_0032C040(y) || func_0032C040(x)) return z;
    if (y == (f32)0.0) { exc.type = 1;
    exc.name = D_0048E7E0;
    exc.err = 0;
    exc.arg1 = (double)x;
    exc.arg2 = (double)y;
    if (D_0048E6C8 == 0) exc.retval = x;
    else exc.retval = D_0048E7E8;
    if (D_0048E6C8 == 2) *(s32 *)func_0033C9D0() = 33;
    else if (!func_0032B6A0((u8 *)&exc)) { *(s32 *)func_0033C9D0() = 33;
    } if (exc.err != 0) *(s32 *)func_0033C9D0() = exc.err;
    return (f32)exc.retval;
    } else return z;
}

f32 func_0032CF10(f32 x) {
    f32 z;
    MathExc exc;
    z = func_00328FC8(x);
    if (D_0048E6C8 == -1 || func_0032C040(x)) return z;
    if (x < (f32)0.0) { exc.type = 1;
    exc.name = D_0048E7F0;
    exc.err = 0;
    exc.arg1 = exc.arg2 = (double)x;
    if (D_0048E6C8 == 0) exc.retval = 0.0;
    else exc.retval = D_0048E7F8;
    if (D_0048E6C8 == 2) *(s32 *)func_0033C9D0() = 33;
    else if (!func_0032B6A0((u8 *)&exc)) { *(s32 *)func_0033C9D0() = 33;
    } if (exc.err != 0) *(s32 *)func_0033C9D0() = exc.err;
    return (f32)exc.retval;
    } else return z;
}
