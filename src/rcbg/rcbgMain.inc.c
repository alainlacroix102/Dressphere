
void func_001A82E0(void);
void func_001A84A8(void);
void func_001A84D0(void);
void func_001A84F8(void);
void func_001A08A0(void);
void func_001A3DC8(void);

void func_001A3BD0(void) {
    if (D_00366490) {
        if (*(s32 *)D_00366490) func_001A82E0();
        if (func_0031C620() && func_0031C610()) func_001A0690();
        if (((s32 *)D_00366490)[1]) {
            func_001A50D8(((s32 *)D_00366490)[1]);
            ((s32 *)D_00366490)[1] = 0;
        }
        if (((s32 *)D_00366490)[4]) {
            func_001ACA60(((s32 *)D_00366490)[4]);
            ((s32 *)D_00366490)[4] = 0;
        }
        if (((s32 *)D_00366490)[5]) {
            func_001ACA60(((s32 *)D_00366490)[5]);
            ((s32 *)D_00366490)[5] = 0;
        }
        if (((s32 *)D_00366490)[6]) {
            func_001ACA60(((s32 *)D_00366490)[6]);
            ((s32 *)D_00366490)[6] = 0;
        }
        if (D_00366490) {
            func_0019F1F8(D_00366490);
            D_00366490 = 0;
        }
    }
}

void func_001A3CC8(void) {
    if (func_0031C620() && func_0031C610()) func_001A3DC8();
    if (((s32 *)D_00366490)[2] == 0) func_001A3E18();
    if (D_00366490 && *(s32 *)D_00366490) func_001A84A8();
    if (func_0031C620() && func_0031C610()) func_001A08A0();
}

void func_001A3D68(void) {
    if (D_00366490 && *(s32 *)D_00366490) func_001A84D0();
}

void func_001A3D98(void) {
    if (D_00366490 && *(s32 *)D_00366490) func_001A84F8();
}

extern s32 t_001BEAF8(void) __asm__("func_001BEAF8");

void func_001A3DC8(void) {
    if (*(s32 *)((u8 *)D_00366490 + 0xC) == 0) {
        s32 r = t_001BEAF8();
        if (r) {
            u8 *p = (u8 *)D_00366490;
            *(s32 *)(p + 0xC) = r;
            *(s32 *)(p + 8) = 0;
        }
    }
}

void func_001A3E18(void) {
    s32 *p = (s32 *)D_00366490;
    if (p == 0 || p[0] == 0) func_001A8400();
    if (func_0031C620() && func_0031C610() && ((s32 *)D_00366490)[2] == 0) func_001A0698();
    func_001A3EE8(func_001A3EA8());
    ((s32 *)D_00366490)[2] = 1;
}

s32 func_001A3EA8(void) {
    s32 r;
    if (func_001BEAF8()) { func_0033ED50(D_00481280);
    return 0;
    } r = func_00147780();
    return r;
}

void func_001A3EE8(s32 a) {
    switch (a) { case 0x61: func_001A3F80(func_001AA250());
    break;
    case 0xAD: func_001A3F80(func_001AA950());
    break;
    case 0x235: case 0x236: func_001A3F80(func_001AAE20());
    break;
    };
}

s32 func_001A3FF0(s32 a);

static inline s32 *get001A3F80(void) {
    if (D_00366490) return *(s32 **)D_00366490;
    return 0;
}

static inline u8 *sel001A3F80(void) {
    u8 *e;
    return D_00366490 ? ((e = *(u8 **)D_00366490) ? (e = *(u8 **)(e + 8)) : 0) : 0;
}

static inline s32 *list001A3F80(void) {
    s32 *l = 0;
    if (D_00366490) l = *(s32 **)D_00366490;
    return l;
}

static inline u8 *cur001A3F80(void) {
    u8 *e = 0;
    if (D_00366490) {
        e = *(u8 **)D_00366490;
        if (e) e = *(u8 **)(e + 8); else e = 0;
    }
    return e;
}

void func_001A3F80(s32 a) {
    if (!get001A3F80()) func_001A8400();
    func_001A8770((s32)sel001A3F80(), a);
}

s32 func_001A3FF0(s32 a) {
    s32 *l = list001A3F80();
    s32 r = 0;
    u8 *e;
    if (l && (e = cur001A3F80())) r = func_001A87D8(e, a);
    return r;
}

extern s32 *func_001A8820(u8 *p, s32 v, s32 k);
static inline s32 *mgr_1A4050(void) { if (D_00366490) return *(s32 **)D_00366490; return 0; }
static inline s32 *cur_1A4050_s0(void) { s32 *g = 0; s32 e = 0; if (D_00366490 && (g = *(s32 **)D_00366490)) e = g[2]; else { g = 0; e = 0; } return (s32 *)e; }
s32 func_001A4050(s32 a, s32 b) {
 s32 *g = mgr_1A4050();
 s32 r = 0;
 if (g) { s32 *q = cur_1A4050_s0(); if (q) r = ((s32 (*)(s32 *, s32, s32))func_001A8820)(q, a, b); }
 return r;
}

typedef struct { u8 x[0x120]; } Ent001A40B0;
typedef struct { s32 n; Ent001A40B0 *arr; u8 *cur; } List001A40B0;

s32 *func_001A8820(u8 *p, s32 v, s32 k);
void func_001A8890(u8 *p, s32 *obj);

static inline List001A40B0 *list001A40B0(void) {
    List001A40B0 *l = 0;
    if (D_00366490) l = *(List001A40B0 **)D_00366490;
    return l;
}

static inline u8 *cur001A40B0(void) {
    u8 *e = 0;
    if (D_00366490) {
        e = *(u8 **)D_00366490;
        if (e) e = *(u8 **)(e + 8); else e = 0;
    }
    return e;
}

s32 func_001A40B0(s32 v, s32 k) {
    List001A40B0 *l = list001A40B0();
    s32 *r = 0;
    u8 *e;
    s32 i;
    if (l && (e = cur001A40B0())) {
        r = func_001A8820(e, v, k);
        if (!r) {
            for (i = 0; i < l->n; i++) {
                r = func_001A8820((u8 *)&l->arr[i], v, k);
                if (r) break;
            }
        }
    }
    return (s32)r;
}

void func_001A4188(s32 *obj) {
    u8 *e;
    func_001A8890(D_00366490 ? ((e = *(u8 **)D_00366490) ? (e = *(u8 **)(e + 8)) : 0) : 0, obj);
}

void func_001A8978(u8 *p, s32 v);

static inline s32 *get_mgr_001A41B8(void) {
    s32 *r;
    if (D_00366490) r = *(s32 **)D_00366490;
    else r = 0;
    return r;
}

static inline s32 get_cur_001A41B8(void) {
    s32 *g = 0;
    s32 e = 0;
    if (D_00366490 && (g = *(s32 **)D_00366490)) e = g[2];
    else { g = 0; e = 0; }
    return (s32)e;
}

void func_001A41B8(s32 v) {
    if (get_mgr_001A41B8()) {
        if (get_cur_001A41B8()) {
            func_001A8978((u8 *)get_cur_001A41B8(), v);
        }
    }
}

extern char D_004812A8[];
extern char D_004812C0[];

typedef struct { u8 pad0[0x18]; s16 num; u16 pad1A; s32 tbl[0x41]; } E_001A4220;

void func_001A4220(a)
u8 *a;
{
    s32 h[4];
    s32 buf[0x23];
    u8 *cur;
    u8 *e = 0;
    s32 n;
    s32 type;
    s32 size;

    if (func_001A44A8((s32)a)) return;
    a += 0x10;
    n = 0;
    while (1) {
        cur = a;
        type = func_001A44A8((s32)a);
        size = *(s32 *)(a + 4) << 4;
        a += 0x10;
        func_001ACAE0(h, (s32)a);
        func_001ACC78(buf);
        func_001ACC98(buf, (s32)h);
        switch (type) {
        case 1:
            func_001A8270();
            func_001A32D0((s32)buf);
            break;
        case 2: {
            s32 *g = 0;
            if (D_00366490) g = *(s32 **)D_00366490;
            e = (u8 *)g[1] + n * 0x120;
            n++;
            func_001A3378(e, (s32)buf);
            break;
        }
        case 5:
            func_001A3738((s32)e, (s32)buf);
            break;
        case 6:
            func_001A3788((s32)e, (s32)buf);
            break;
        case 8: {
            u8 *r = (u8 *)func_001A9A40();
            func_001A3AA8(r, (s32)buf);
            func_001A3F80((s32)r);
            break;
        }
        case 10: {
            u8 *r = (u8 *)func_001A9C70();
            func_001A3AA8(r, (s32)buf);
            func_001A3F80((s32)r);
            break;
        }
        case 11: {
            s32 *g = 0;
            E_001A4220 *q;
            s32 r;
            if (D_00366490) g = *(s32 **)D_00366490;
            if (g == 0) {
                func_001A8400();
                if (D_00366490) g = *(s32 **)D_00366490;
            }
            q = (E_001A4220 *)((u8 *)g[1] + *(u16 *)(cur + 0xA) * 0x120);
            if (q->tbl[q->num]) func_001A4560(q->tbl[q->num]);
            r = func_001A4520();
            func_001A3940(r, (s32)buf);
            q->tbl[q->num] = r;
            q->num++;
            break;
        }
        case 7:
            break;
        case 12:
            return;
        default:
            ((void (*)(char *, ...))func_0019EBA0)(D_004812A8, D_00481270, 0x1F4);
            func_0019EBA0(D_004812C0);
            break;
        }
        ((void (*)(s32 *))func_001ACC90)(buf);
        a += size;
    }
}

s32 func_001A4490(s32 i) {
    return D_00366498[i];
}

s32 func_001A44A8(s32 a) {
    s32 r = -1;
    s32 i = 0;
    while (D_00366498[i]) { if (!func_00340958(a, D_00366498[i], 4)) { r = i;
    break;
    } i++;
    } return r;
}
