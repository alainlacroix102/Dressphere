
extern u8 D_00488EE0[];
void func_002E8C78(void);

typedef struct {
    s32 head[3];
    u8 pad0C[0x10];
    s32 table[0x41];
    u8 pad120[0x10];
    s32 idx[3];
    u8 pad13C[0x24];
    s32 x160;
    u8 pad164[0x14];
    s32 x178;
    u8 pad17C[0x120];
    s32 x29C;
} G_002E85D0;

void func_002E85D0(void) {
    s32 i;

    func_0033ED50(D_00488EE0);
    func_002EA8C0();
    ((G_002E85D0 *)D_0046B3F0)->x178 = 0;
    func_002F6488();
    func_002E8C78();
    for (i = 0x40; i >= 0; i--) {
        ((G_002E85D0 *)D_0046B3F0)->table[i] = 0;
    }
    for (i = 0; i < 3; i++) {
        ((G_002E85D0 *)D_0046B3F0)->table[((G_002E85D0 *)D_0046B3F0)->idx[i]] = ((G_002E85D0 *)D_0046B3F0)->head[i];
    }
    ((G_002E85D0 *)D_0046B3F0)->x160 = 0;
    ((G_002E85D0 *)D_0046B3F0)->x29C = 0;
}

void func_002E8680(void) {
    D_0046B68C = 0;
    func_002F7170();
    func_0033ED50(D_00488EF0);
}

extern u8 D_0046BDC8[];
void func_002E9B38();
void func_002E9AC8();
void func_002EA068();
void func_002EA2C0();
void func_002E9560();
void func_002E9780();
void func_002E90D8();
void func_002E8D30();
extern u8 D_00488F18[];
void func_002F54E0(s32, s32, u8 *, u8 *);
void func_002F5330(s32, s32, u8 *, u8 *);
s32 func_002F51C0(s32, s32, s32, u8 *, u8 *, s32);

void func_002E86A8(void) {
    s32 x;
    s32 y;
    s32 i;
    u8 *t;
    u8 *s;
    u8 *g;

    func_00125A40(0, D_00488F08, 0x85);
    func_0033ED50(D_00488F18);
    g = D_0046B3F0;
    ((struct { u8 a, b, c, d; } *)&D_005AA480)->a = 0;
    ((struct { u8 a, b, c, d; } *)&D_005AA480)->c = 0;
    *(s32 *)(g + 0x158) = 0;
    ((struct { u8 a, b, c, d; } *)&D_005AA480)->b = 0;
    *(s32 *)(g + 0x15C) = 0;
    for (i = 0; i < 3; i++) {
        ((struct S_002E8E10 *)&D_005AA480)->c[i] = ((s32 (*)(s32))func_002F8EE8)(i);
        ((struct S_002E8E10 *)&D_005AA480)->a[i] = func_002F8620(i, ((struct S_002E8E10 *)&D_005AA480)->c[i]);
        ((struct S_002E8E10 *)&D_005AA480)->b[i] = func_002F7548(i) & 0xFF;
    }
    func_002EF670(1);
    t = D_0046C038;
    s = D_0046BDC8;
    ((void (*)(void))func_002F86A0)();
    func_002F52D0(0xDE, 0x14A, 1, t, (s32)s);
    *(s16 *)(t + 0x16) = -4;
    *(void **)(t + 0x30) = (void *)func_002F5558;
    func_002F54E0(0xF0, 0x2C, t + 0x60, s - 0x190);
    *(s16 *)(t + 0x76) = 2;
    *(void **)(t + 0x94) = (void *)func_002EA068;
    *(void **)(t + 0x98) = (void *)func_002E8F08;
    *(void **)(t + 0xB0) = (void *)func_002EA2C0;
    func_002F5030(8, 0x5C, 0xA, t + 0xC0, (s32)(s - 0x180));
    *(void **)(t + 0xF4) = (void *)func_002E8D30;
    *(void **)(t + 0xF8) = (void *)func_002E8E10;
    *(void **)(t + 0xFC) = (void *)func_002E8F28;
    *(void **)(t + 0x100) = (void *)func_002E8F98;
    *(s16 *)(t + 0x13C) = 3;
    *(void **)(t + 0x104) = (void *)func_002E8F88;
    *(s16 *)(t + 0x13E) = 3;
    *(s16 *)(t + 0x140) = 0xD8;
    *(s16 *)(t + 0x128) = 0;
    *(s16 *)(t + 0x142) = 0x24;
    *(s16 *)(t + 0x144) = 0x118;
    *(s16 *)(t + 0x134) = 0;
    *(void **)(t + 0x158) = (void *)func_002E9080;
    *(s16 *)(t + 0x136) = 0;
    *(s16 *)(t + 0x146) = 0x20;
    *(void **)(t + 0x14C) = (void *)(s - 0xD0);
    *(s32 *)(t + 0x160) = 0;
    *(s16 *)(t + 0x138) = 1;
    *(void **)(t + 0x150) = (void *)func_002E9928;
    *(void **)(t + 0x154) = (void *)func_002E8FC8;
    *(s32 *)(t + 0x164) = 0;
    *(void **)(t + 0x15C) = (void *)func_002E9050;
    ((struct { u8 a, b, c, d; } *)&D_005AA480)->d = func_002F51C0(8, 0x79, 9, t + 0x180, s - 0xA0, 0);
    *(void **)(t + 0x1B4) = (void *)func_002E9B38;
    *(void **)(t + 0x1BC) = (void *)func_002E9AC8;
    *(void **)(t + 0x1B8) = (void *)func_002E9080;
    *(void **)(t + 0x1C4) = (void *)func_002E99B8;
    func_002EA358(&x, &y);
    func_002F5330(x, y, t + 0x1E0, s + 0x10);
    *(void **)(t + 0x210) = (void *)func_002E9780;
    *(void **)(t + 0x214) = (void *)func_002E9AA0;
    func_002EA3C0(&x, &y);
    func_002F53B8(x, y, t + 0x240, (s32)(s + 0x20), func_001DF038(1, 0x1092, 0), func_001DF038(1, 0x1093, 0));
    *(void **)(t + 0x270) = (void *)func_002E90D8;
    *(void **)(t + 0x274) = (void *)func_002E99C8;
    func_002EA480(&x, &y);
    func_002F53B8(x, y, t + 0x2A0, (s32)(s + 0x50), func_001DF038(1, 0x1092, 0), func_001DF038(1, 0x1093, 0));
    *(void **)(t + 0x2D0) = (void *)func_002E9358;
    *(void **)(t + 0x2D4) = (void *)func_002E9A00;
    func_002EA4E8(&x, &y);
    func_002F5330(x, y, t + 0x300, s + 0x80);
    *(void **)(t + 0x330) = (void *)func_002E9560;
    *(void **)(t + 0x334) = (void *)func_002E9A68;
}

void func_002E8A98(void) {
    ((void (*)(s32, u8 *, s32))func_00125A40)(0, D_00488F08, 0xE1);
    func_0033ED50(D_00488F30);
}

void func_002EF7C8(u8 *);
s32 func_002F7A48(s32);

typedef struct {
    u8 state;
    u8 pad01[0x33];
    s32 active[3];
} Func002E8AC8State;

void func_002E8AC8(void) {
    switch (*(u8 *)&D_005AA480) {
    case 0:
        func_002EF838(D_0046C038);
        func_002EF838(D_0046C038 + 0x60);
        func_002EF838(D_0046C038 + 0xC0);
        D_005AA480 = 4;
        break;
    case 1:
        D_0046C0B2 = 0;
        D_005AA480 = 2;
        func_002EF640(1);
        break;
    case 2: {
        u8 *b = D_0046C038;
        *(s16 *)(b + 0x188) = func_002E9F50(*(s16 *)(b + 0x188), 0);
        func_002EF7C8(b + 0x180);
        *(s16 *)(b + 0x68) = func_002F7A48(*(s16 *)(b + 0x68));
        func_002EFCB0(b + 0xC0);
        func_002EF838(b + 0x180);
        D_005AA480 = 4;
        break;
    }
    case 3:
        func_002EF700(D_0046C098);
        D_005AA480 = 4;
        break;
    case 4:
        func_002EF640(0);
        break;
    case 5: {
        s32 i;
        s32 n;
        for (i = 0, n = 0; i < 3; i++) {
            if (((Func002E8AC8State *)&D_005AA480)->active[i] != 0) {
                func_001D1C78(i, 0);
                n++;
                func_001D0B68(i);
            }
        }
        for (i = 0; i < 3; i++) {
            if (((Func002E8AC8State *)&D_005AA480)->active[i] != 0) {
                func_0023EE50(i);
                break;
            }
        }
        if (n == 0) {
            func_0023EE40();
        }
        break;
    }
    }
    func_002EFD68();
}

void func_002E8C70(void) {
    func_002F5010();
}

typedef struct { s32 a[13]; s32 b[3]; } S2E8;
void func_002E8C78(void) {
    S2E8 *s = (S2E8 *)&D_005AA480;
    s32 i;
    for (i = 2; i >= 0; i--) s->b[i] = 0;
}

void func_002E8CB0(s32 i) {
    ((T_005AA480 *)&D_005AA480)->a[i] = 0;
}

void func_002E8CC8(s32 i) {
    ((T_005AA480 *)&D_005AA480)->a[i] = 1;
}

typedef struct { u8 pad[0x34]; s32 a[3]; } S_2E8CE8;
s32 func_002E8CE8(s32 *out) {
    s32 n = 0;
    s32 i;
    for (i = 0; i < 3; i++) {
        out[i] = ((S_2E8CE8 *)&D_005AA480)->a[i];
        if (((S_2E8CE8 *)&D_005AA480)->a[i] != 0) n++;
    }
    return n;
}

typedef struct {
    u8 state;
    u8 pad01[3];
    s32 flag[3];
} Func002E8D30State;

void func_002E8D30(u8 *a) {
    s32 i;
    s32 n;
    for (i = 0, n = 0; i < 3; i++) {
        if (((s32 (*)(s32))func_002F8EE8)(i) == func_002F8170(*(s16 *)(a + 8))) {
            ((Func002E8D30State *)&D_005AA480)->flag[i] = 1;
            n++;
        } else {
            ((Func002E8D30State *)&D_005AA480)->flag[i] = 0;
        }
    }
    if (n == 0) {
        D_005AA480 = 1;
    } else {
        func_002EF838(D_0046C278);
    }
    ((void (*)(s32, s32, s32, s32, f32))func_002EAF10)(*(s16 *)(a + 0x28), *(s16 *)(a + 0x2A), 6, 0, 1.0f);
    func_00318AA0(0x54);
    func_00318AA0(1);
}

void func_002E8E10(s32 a) {
    s32 n, i;
    func_002F80D8();
    if (D_0046B558 > 0) { n = 0;
    for (i = 0;
    i < 3;
    i++) { if (((s32 (*)(s32, s32))func_002F80B8)(((struct S_002E8E10 *)&D_005AA480)->c[i], ((struct S_002E8E10 *)&D_005AA480)->a[i]) != ((struct S_002E8E10 *)&D_005AA480)->b[i]) { ((struct S_002E8E10 *)&D_005AA480)->d[i] = 1;
    n++;
    } else { ((struct S_002E8E10 *)&D_005AA480)->d[i] = 0;
    } } if (n > 0) func_002EF838(D_0046C338);
    else { func_002EFC70((void *)a);
    func_00318AA0(4);
    } } else func_002EF838(D_0046C218);
}

void func_002E8F08(void) {
    ((void (*)(void))func_002EF758)();
    func_00318AA0(4);
}

void func_002E8F28(u8 *p) {
    u8 *g = D_0046B3F0;
    u8 *h = D_0046C098;
    s32 v = *(s16 *)(p + 8);
    *(s32 *)(g + 0x15C) = v;
    func_002F2C20(h, func_002F8170(v));
    func_002F6028(func_002F8170(*(s32 *)(g + 0x15C)));
}

void func_002E8F88(void) {
    D_005AA480 = 5;
}

void func_002E8F98(void) {
    u8 *p = D_0046C098;
    func_002EFC78(p);
    func_002EFC78(p - 0x60);
}

void func_002E8FC8(u8 *a) {
    s16 v = *(s16 *)(a + 8);
    if (v == 0) { D_0046C0B2 = 0;
    D_005AA480 = 2;
    func_002EF640(1);
    } else if (v == 1) { D_0046C0B2 = v;
    func_002EF640(1);
    D_005AA480 = 3;
    } else if (v == 2) { func_002F8058(D_0046B548);
    } func_00318AA0(1);
}

void func_002E9050(u8 *arg0) {
    func_002371E0(func_001DF0E0(1, *(s16 *)(arg0 + 8) + 0x1088, 0));
}

void func_002E9080(s32 a) {
    if (func_002F8708(D_0046B548)) { func_002EF838(D_0046C2D8);
    return;
    } func_002EFC70((void *)a);
    func_00318AA0(4);
}

typedef struct { s32 x0; s32 x4; s32 x8; } Spr_002E90D8;
typedef struct { s32 x0; s32 x4[3]; } G_002E90D8;

void func_002E90D8(u8 *a0, s16 *a1, s32 a2) {
    s32 r;
    s32 t;
    s32 i;
    s32 n;
    s32 wh[2];
    func_002EA878();
    if (a2 == 0) {
        i = 0;
        r = ((s32 (*)(s32, s32, s32, s32, s32, s32))func_00206B88)(((Spr_002E90D8 *)0x70000000)->x8, a1[0], a1[1] * 0x455 / 1024, a1[2], a1[3] * 0x455 / 1024, 1);
        ((Spr_002E90D8 *)0x70000000)->x4 = 0;
        ((Spr_002E90D8 *)0x70000000)->x8 = r;
        func_002EA878();
        r = func_002126C0(((Spr_002E90D8 *)0x70000000)->x8, a1[0], a1[1] * 0x455 / 1024, a1[2], a1[3] * 0x455 / 1024, 1);
        ((Spr_002E90D8 *)0x70000000)->x4 = 0;
        ((Spr_002E90D8 *)0x70000000)->x8 = r;
        func_002EA878();
        func_002F6628(a1[0] + 8, a1[1] + 8);
        func_002EA878();
        n = 0;
        for (; i < 3; i++) {
            if (((G_002E90D8 *)&D_005AA480)->x4[i] != 0) {
                func_0021BC18(0, n, 0);
                func_0021BC48(0, n, func_001D0160(i));
                n++;
            }
        }
        t = func_001DF038(1, n + 0x108A, 0);
        func_0021B450(0, t, (s32)&wh[0], (s32)&wh[1]);
        wh[0] -= 0x20;
        wh[1] += 0x30;
        wh[0] = (a1[2] - wh[0]) / 2;
        wh[1] = (a1[3] - wh[1]) / 2;
        func_002EAA60(func_0020A290(0x1F00010, 0, t, a1[0] + wh[0], (a1[1] + wh[1]) * 0x455 / 1024));
    } else {
        r = func_0020A150(((Spr_002E90D8 *)0x70000000)->x8, *(s32 *)(a0 + ((a2 - 1) << 2) + 0x48), a1[0], a1[1] * 0x455 / 1024);
        ((Spr_002E90D8 *)0x70000000)->x4 = 0;
        ((Spr_002E90D8 *)0x70000000)->x8 = r;
        func_002EA878();
    }
}

void func_002E9358(u8 *a0, s16 *a1, s32 a2) {
    s32 r;
    s32 t;
    s32 wh[2];
    func_002EA878();
    if (a2 == 0) {
        r = ((s32 (*)(s32, s32, s32, s32, s32, s32))func_00206B88)(((Spr_002F62D8 *)0x70000000)->x8, a1[0], a1[1] * 0x455 / 1024, a1[2], a1[3] * 0x455 / 1024, 1);
        ((Spr_002F62D8 *)0x70000000)->x4 = 0;
        ((Spr_002F62D8 *)0x70000000)->x8 = r;
        func_002EA878();
        r = func_002126C0(((Spr_002F62D8 *)0x70000000)->x8, a1[0], a1[1] * 0x455 / 1024, a1[2], a1[3] * 0x455 / 1024, 1);
        ((Spr_002F62D8 *)0x70000000)->x4 = 0;
        ((Spr_002F62D8 *)0x70000000)->x8 = r;
        func_002EA878();
        func_002F6628(a1[0] + 8, a1[1] + 8);
        func_002EA878();
        t = func_001DF038(1, 0x108E, 0);
        func_0021B3D8(t, (s32)&wh[0], (s32)&wh[1]);
        wh[0] -= 0x20;
        wh[1] += 0x30;
        wh[0] = (a1[2] - wh[0]) / 2;
        wh[1] = (a1[3] - wh[1]) / 2;
        func_002EAA60(func_0020A150(0x1F00010, t, a1[0] + wh[0], (a1[1] + wh[1]) * 0x455 / 1024));
    } else {
        r = func_0020A150(((Spr_002F62D8 *)0x70000000)->x8, *(s32 *)(a0 + ((a2 - 1) << 2) + 0x48), a1[0], a1[1] * 0x455 / 1024);
        ((Spr_002F62D8 *)0x70000000)->x4 = 0;
        ((Spr_002F62D8 *)0x70000000)->x8 = r;
        func_002EA878();
    }
}

typedef struct { s32 x0; s32 x4; s32 x8; } Spr_002E9560;
typedef struct { s32 x0[13]; s32 x34[3]; } G_002E9560;

void func_002E9560(s32 a0, s16 *a1) {
    s32 r;
    s32 t;
    s32 i;
    s32 n;
    s32 wh[2];
    i = 0;
    n = 0;
    func_002EA878();
    r = ((s32 (*)(s32, s32, s32, s32, s32, s32))func_00206B88)(((Spr_002E9560 *)0x70000000)->x8, a1[0], a1[1] * 0x455 / 1024, a1[2], a1[3] * 0x455 / 1024, 1);
    ((Spr_002E9560 *)0x70000000)->x4 = 0;
    ((Spr_002E9560 *)0x70000000)->x8 = r;
    func_002EA878();
    r = func_002126C0(((Spr_002E9560 *)0x70000000)->x8, a1[0], a1[1] * 0x455 / 1024, a1[2], a1[3] * 0x455 / 1024, 1);
    ((Spr_002E9560 *)0x70000000)->x4 = 0;
    ((Spr_002E9560 *)0x70000000)->x8 = r;
    func_002EA878();
    func_002F6628(a1[0] + 8, a1[1] + 8);
    func_002EA878();
    for (; i < 3; i++) {
        if (((G_002E9560 *)&D_005AA480)->x34[i] != 0) {
            func_0021BC18(0, n, 0);
            func_0021BC48(0, n, func_001D0160(i));
            n++;
        }
    }
    t = func_001DF038(1, n + 0x108E, 0);
    func_0021B450(0, t, (s32)&wh[0], (s32)&wh[1]);
    wh[0] -= 0x20;
    wh[0] = (a1[2] - wh[0]) / 2;
    wh[1] = (a1[3] - wh[1]) / 2;
    func_002EAA60(func_0020A290(0x1F00010, 0, t, a1[0] + wh[0], (a1[1] + wh[1]) * 0x455 / 1024));
}

typedef struct { s32 x0; s32 x4; s32 x8; } Spr_002E9780;

void func_002E9780(s32 a0, s16 *a1) {
    s32 r;
    s32 t;
    s32 wh[2];
    t = func_001DF038(1, 0x1094, 0);
    func_002EA878();
    r = ((s32 (*)(s32, s32, s32, s32, s32, s32))func_00206B88)(((Spr_002E9780 *)0x70000000)->x8, a1[0], a1[1] * 0x455 / 1024, a1[2], a1[3] * 0x455 / 1024, 1);
    ((Spr_002E9780 *)0x70000000)->x4 = 0;
    ((Spr_002E9780 *)0x70000000)->x8 = r;
    func_002EA878();
    r = func_002126C0(((Spr_002E9780 *)0x70000000)->x8, a1[0], a1[1] * 0x455 / 1024, a1[2], a1[3] * 0x455 / 1024, 1);
    ((Spr_002E9780 *)0x70000000)->x4 = 0;
    ((Spr_002E9780 *)0x70000000)->x8 = r;
    func_002EA878();
    func_002F6628(a1[0] + 8, a1[1] + 8);
    func_002EA878();
    func_0021B3D8(t, (s32)&wh[0], (s32)&wh[1]);
    wh[0] -= 0x20;
    wh[0] = (a1[2] - wh[0]) / 2;
    wh[1] = (a1[3] - wh[1]) / 2;
    func_002EAA60(func_0020A150(0x1F00010, t, a1[0] + wh[0], (a1[1] + wh[1]) * 0x455 / 1024));
}

void func_002E9928(s32 a, s16 *b, s32 c) {
    s32 r = func_001DF038(1, c + 0x1088, 0);
    s32 *g;
    func_002EA878();
    g = (s32 *)0x70000000;
    g[2] = func_0020A150(g[2], r, b[0] + 8, (b[1] + 8) * 0x455 / 1024);
    g[1] = 0;
    func_002EA878();
}

void func_002E99B8(void) {
    func_002EFCC8(D_0046C0F8);
}

void func_002E99C8(u8 *p) {
    if (*(s16 *)(p + 8) == 0) D_005AA480 = 1;
    func_002EFC78(D_0046C278);
    func_00318AA0(1);
}

void func_002E9A00(s16 *p) {
    func_002EFC78(D_0046C2D8);
    if (!p[4]) { func_002EFC70(D_0046C2D8 - 0x120);
    func_00318AA0(4);
    } else func_00318AA0(1);
}

void func_002E9A68(void) {
    u8 *p = D_0046C338;
    func_002EFC78(p);
    func_002EFC70(p - 0x240);
    func_00318AA0(1);
}

void func_002E9AA0(void) {
    func_002EFC78(D_0046C218);
    func_00318AA0(1);
}

void func_002E9AC8(u8 *o) {
    if (*(s16 *)(o + 0x10) == 0) {
        s32 b = *(s16 *)(o + 0x1E);
        s32 v = *(s16 *)(o + 8);
        if (v >= b - 3) {
            func_002371E0(func_001DF0E0(1, (v - b) + 0x108B, 0));
            return;
        }
    }
    func_002F60D8(func_002F8488((s16)*(u16 *)(o + 8)));
}

typedef struct { u8 pad[0x158]; s32 x158; } G_002E9B38;
typedef struct { s8 x0; u8 x1; } T_002E9B38;
s32 func_002F7598(s32);
void func_002EA5A8(s32);

void func_002E9B38(u8 *a) {
    s32 i;
    s32 n;
    if (*(s16 *)(a + 0x10) == 0 && *(s16 *)(a + 8) >= (i = *(s16 *)(a + 0x1E)) - 3) {
        u8 *g = D_0046B3F0;
        s32 v;
        s32 lo;
        n = *(s16 *)(a + 8) - (i - 3);
        v = func_002F9918(((G_002E9B38 *)g)->x158);
        lo = v & 0xFFFF;
        v >>= 16;
        switch (n) {
        case 0:
            for (i = 0; i < 0xE;) { i++; n += func_001D1B10(i) - func_002F7C38(((G_002E9B38 *)D_0046B3F0)->x158, i); }
            if (v != lo && D_005AA481 == 0 && n > 0) {
                func_002F7598(((G_002E9B38 *)D_0046B3F0)->x158);
                func_002EA5A8(1);
                ((void (*)(s32, s32, s32, s32, f32))func_002EAF10)(*(s16 *)(a + 0x28), *(s16 *)(a + 0x2A), 6, 0, 1.0f);
                func_00318AA0(0x54);
                func_00318AA0(0x51);
            } else func_00318AA0(3);
            break;
        case 1:
            if (v != 0 && ((T_002E9B38 *)&D_005AA480)->x1 == 0) {
                D_0046C0B2 = n;
                D_005AA480 = 3;
                func_002EF640(1);
                func_002371E0(func_001DF0E0(1, 0x1096, 0));
                ((void (*)(s32, s32, s32, s32, f32))func_002EAF10)(*(s16 *)(a + 0x28), *(s16 *)(a + 0x2A), 6, 0, 1.0f);
                func_00318AA0(0x54);
                func_00318AA0(1);
            } else func_00318AA0(3);
            break;
        case 2:
            if (v != 0 && D_005AA481 == 0) {
                func_002EA5A8(0);
                func_002F8058(((G_002E9B38 *)g)->x158);
                ((void (*)(s32, s32, s32, s32, f32))func_002EAF10)(*(s16 *)(a + 0x28), *(s16 *)(a + 0x2A), 6, 0, 1.0f);
                func_00318AA0(0x54);
                func_00318AA0(0x52);
            } else func_00318AA0(3);
            break;
        }
    } else {
        s32 k = func_002F8488(*(s16 *)(a + 8));
        i = func_001D1B10(k);
        n = i - func_002F7C38(D_0046B548, k);
        if (n > 0) {
            D_0046C0B2 = 0;
            func_002371E0(func_001DF0E0(1, 0x1095, 0));
            D_005AA480 = 3;
            func_002EF640(1);
            ((void (*)(s32, s32, s32, s32, f32))func_002EAF10)(*(s16 *)(a + 0x28), *(s16 *)(a + 0x2A), 6, 0, 1.0f);
            func_00318AA0(0x54);
            func_00318AA0(1);
        } else func_00318AA0(3);
    }
}

s32 func_002E9F50(s32 a, s32 b) {
    s32 i;
    for (i = a + b; i < ((SA_002E9F50 *)&D_005AA480)->x3 - 3; i++) { s32 k = func_002F8488(i);
    if (func_001D1B10(k) - func_002F7C38(((SB_002E9F50 *)D_0046B3F0)->x158, k) > 0) return i;
    } for (i = 0; i < a; i++) { s32 k = func_002F8488(i);
    if (func_001D1B10(k) - func_002F7C38(((SB_002E9F50 *)D_0046B3F0)->x158, k) > 0) return i;
    } return a;
}

void func_002EF7C8(u8 *);
s32 func_002F7A48(s32);

void func_002EA068(u8 *a) {
    if (*(u16 *)(a + 8) < 0x20) {
        s32 k = *(s16 *)(a + 0x1A);
        if (k == 0) {
            u8 *c = D_0046C038;
            s32 j = func_002F8488(*(s16 *)(c + 0x188));
            u8 *g = D_0046B3F0;
            if (func_002F8640(*(s32 *)(g + 0x158), *(s16 *)(a + 8)) == 0 && ((s32 (*)(s32, s32))func_002F80B8)(*(s32 *)(g + 0x158), *(s16 *)(a + 8)) != j) {
                ((void (*)(s32, s32, s32))func_002F80A8)(*(s32 *)(g + 0x158), *(s16 *)(a + 8), j);
                func_001D1B10(j);
                func_002F7C38(*(s32 *)(g + 0x158), j);
                *(s16 *)(c + 0x188) = func_002E9F50(*(s16 *)(c + 0x188), 1);
                func_002EF7C8(c + 0x180);
                func_002EF758(a);
                *(s16 *)(a + 8) = func_002F7A48(*(s16 *)(a + 8));
                ((void (*)(s32, s32, s32, s32, f32))func_002EAF10)(*(s16 *)(a + 0x28), *(s16 *)(a + 0x2A), 0, 0, 1.0f);
                ((s32 (*)(s32))func_00318AA0)(0xA);
            } else {
                ((s32 (*)(s32))func_00318AA0)(3);
            }
        } else if (k == 1) {
            func_00125A40(0, D_00488F08, 0x324);
            if (*(s16 *)(a + 0x5A) == 0) {
                *(s16 *)(a + 0x54) = *(u16 *)(a + 0x28) + 1;
                *(s16 *)(a + 0x56) = *(u16 *)(a + 0x2A) + 1;
                *(s32 *)(a + 0x5C) = *(s32 *)a;
                *(s16 *)(a + 0x58) = *(u16 *)(a + 8);
                func_00318AA0(1);
                *(s16 *)(a + 0x5A) = 1;
            } else {
                u8 *g = D_0046B3F0;
                s32 y;
                k = ((s32 (*)(s32, s32))func_002F80B8)(*(s32 *)(g + 0x158), *(s16 *)(a + 8));
                y = ((s32 (*)(s32, s32))func_002F80B8)(*(s32 *)(g + 0x158), *(s16 *)(a + 0x58));
                if (*(s16 *)(a + 8) != *(s16 *)(a + 0x58) && k + y > 0 && k != y) {
                    ((void (*)(s32, s32, s32, s32, f32))func_002EAF10)(*(s16 *)(a + 0x54), *(s16 *)(a + 0x56), 1, 0, 1.0f);
                    ((void (*)(s32, s32, s32, s32, f32))func_002EAF10)(*(s16 *)(a + 0x28), *(s16 *)(a + 0x2A), 0, 0, 1.0f);
                    func_00318AA0(0xB);
                    *(s16 *)(a + 0x5A) = 0;
                    {
                    s32 t = ((s32 (*)(s32, s32))func_002F80B8)(*(s32 *)(g + 0x158), *(s16 *)(a + 8));
                    s32 u = ((s32 (*)(s32, s32))func_002F80B8)(*(s32 *)(g + 0x158), *(s16 *)(a + 0x58));
                    ((void (*)(s32, s32, s32))func_002F80A8)(*(s32 *)(g + 0x158), *(s16 *)(a + 8), u);
                    ((void (*)(s32, s32, s32))func_002F80A8)(*(s32 *)(g + 0x158), *(s16 *)(a + 0x58), t);
                    }
                } else {
                    ((s32 (*)(s32))func_00318AA0)(3);
                }
            }
        }
    }
}

void func_002EA2C0(u8 *a) {
    if (*(u16 *)(a + 8) < 0x20) {
        u8 *g = D_0046B3F0;

        if (((s32 (*)(s32, s32))func_002F80B8)(*(s32 *)(g + 0x158), (s16)*(u16 *)(a + 8)) > 0) {
            func_002F80B0(*(s32 *)(g + 0x158), *(s16 *)(a + 8));
            ((s32 (*)(f32, s32, s32, s32, s32))func_002EAF10)(1.0f, *(s16 *)(a + 0x28), *(s16 *)(a + 0x2A), 1, 0);
            ((s32 (*)(s32))func_00318AA0)(0xB);
        } else {
            ((s32 (*)(s32))func_00318AA0)(3);
        }
    }
}

void func_002EA358(s32 *a, s32 *b) {
    s32 r = func_001DF038(1, 0x1094, 0);
    func_0021B3D8(r, (s32)a, (s32)b);
    *a += 0x30;
    *b += 0x10;
}

void func_002EA3C0(s32 *a, s32 *b) {
    s32 h = func_001DF038(1, 0x108D, 0);
    s32 i;
    for (i = 0;
    i < 3;
    i++) { func_0021BC18(1, i, 0);
    func_0021BC48(1, i, func_001D0160(i));
    } func_0021B450(1, h, (s32)a, (s32)b);
    *a += 0x30;
    *b += 0x40;
}

void func_002EA480(s32 *a, s32 *b) {
    s32 r = func_001DF038(1, 0x108E, 0);
    func_0021B3D8(r, (s32)a, (s32)b);
    *a += 0x30;
    *b += 0x40;
}

void func_002EA4E8(s32 *a, s32 *b) {
    s32 h = func_001DF038(1, 0x1091, 0);
    s32 i;
    for (i = 0;
    i < 3;
    i++) { func_0021BC18(1, i, 0);
    func_0021BC48(1, i, func_001D0160(i));
    } func_0021B450(1, h, (s32)a, (s32)b);
    *a += 0x30;
    *b += 0x20;
}
