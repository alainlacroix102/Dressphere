
typedef struct {
    u8 unk0[0xA];
    s16 len;
    char name[0x100];
} Func0031AEC0Pkt;

extern Func0031AEC0Pkt D_004737F0;
extern char D_004737FC[];
extern s32 func_2074888(void *a, s32 b);
extern s32 func_2074938(void);

void func_0031AEC0(char *path) {
    s32 i;
    char *name;
    Func0031AEC0Pkt *p;

    if (func_0031C5E8()) {
        name = D_004737FC;
        p = (Func0031AEC0Pkt *)(name - 0xC);
        ((void (*)(char *, char *))func_0034062C)(name, path);
        p->len = ((s32 (*)(char *))func_00340740)(name);
        while (func_2074938());
        for (i = 0; i < 0x80; i++) {
            if (func_2074888(&D_004737F0, 0x10C) >= 0) break;
            while (func_2074938());
        }
    }
}

extern void func_2074600(void);
void func_0031AF58(void) {
    if (func_0031C5E8()) {
        ((void (*)(u8 *, s32, s32, s32, s32))func_2074600)(((u8 *)&D_004737F0), 0x10C, 0xEFFA, 0x45, 0x48);
        ((u8 *)&D_004737F0)[8] = 0;
        ((u8 *)&D_004737F0)[9] = 0;
    }
}

void func_0031AFA8(s32 arg0) {
    D_005B4B74 = arg0;
}

s32 func_0031AFB8(void) {
    return D_005B4B74;
}

void func_0031AFC8(s32 i, s32 v) {
    func_0033ED50(D_0048CC30, i, v);
    ((s32 *)D_005B4B78)[i] = v;
}

s32 func_0031B020(s32 i) {
    return ((s32 *)D_005B4B78)[i];
}

s32 func_0031B038(s32 a, s32 b, s32 *c) {
    s32 buf[2];
    s32 r;
    if (func_00130650()) return 1;
    r = func_00322CC8(a, &buf[0], &buf[1]);
    if (r == 1 && buf[0] == r && buf[1] < 0) {
        if (func_0031B020(*(s32 *)D_005B4B70) >= 0) {
            func_0033ED50(D_0048CC60, *(s32 *)D_005B4B70);
            func_0031AFC8(*(s32 *)D_005B4B70, -1);
        }
    }
    { s32 x = buf[0]; if (b) *(s32 *)b = x; }
    if (c) *c = buf[1];
    return r;
}

s32 func_0031B0F8(s32 a, s32 b, s32 *c) {
    s32 r;
    if (!a) { do { r = func_0031B038(1, b, c);
    func_003130A0(1000000);
    } while (!r);
    return r;
    } return func_0031B038(a, b, c);
}

s32 func_0031B170(s32 a, s32 b, s32 c) {
    *(s32 *)D_005B4B70 = D_005B4B6C;
    if (func_00130650()) return 0;
    return func_00323560(D_005B4B6C, 0, a, b, c);
}

s32 func_0031B1E8(s32 a, s32 b, s32 c) {
    if (func_00130650()) return 0;
    return func_00322850(a, b, c);
}

s32 func_0031B240(s32 a, s32 b) {
    *(s32 *)D_005B4B70 = D_005B4B6C;
    if (func_00130650()) return 0;
    return func_00323738(D_005B4B6C, 0, a, b);
}

s32 func_0031B2A8(s32 a, s32 b, s32 c) {
    if (func_00130650()) return 0;
    return func_00322AD8(a, b, c);
}

s32 func_0031B300(s32 a, s32 b, s32 c) {
    if (func_00130650()) return 0;
    return func_003229B8(a, b, c);
}

s32 func_0031B358(s32 a, s32 b) {
    *(s32 *)D_005B4B70 = D_005B4B6C;
    if (func_00130650()) return 0;
    return func_00322628(D_005B4B6C, 0, a, b);
}

s32 func_0031B3C0(s32 a) {
    *(s32 *)&D_005B4B70 = *(s32 *)&D_005B4B6C;
    if (func_00130650()) return 0;
    return func_00322760(*(s32 *)&D_005B4B6C, 0, a);
}

s32 func_0031B418(s32 a) {
    *(s32 *)&D_005B4B70 = *(s32 *)&D_005B4B6C;
    if (func_00130650()) return 0;
    return ((s32 (*)(s32, s32, s32))func_00323968)(*(s32 *)&D_005B4B6C, 0, a);
}

s32 func_0031B470(s32 a, s32 b, s32 c, s32 d) {
    *(s32 *)D_005B4B70 = D_005B4B6C;
    if (func_00130650()) return 0;
    return func_00322F88(D_005B4B6C, 0, (s8 *)a, b, c, d);
}

s32 func_0031B4F8(void) {
    *(s32 *)D_005B4B70 = D_005B4B6C;
    if (func_00130650()) return 0;
    return func_003232B8(D_005B4B6C, 0);
}

s32 func_0031B540(s32 a) {
    if (func_00130650()) return 0;
    return func_003234A8(a);
}

s32 func_0031B578(s32 a) {
    *(s32 *)&D_005B4B70 = *(s32 *)&D_005B4B6C;
    if (func_00130650()) return 0;
    return ((s32 (*)(s32, s32, s32))func_00323380)(*(s32 *)&D_005B4B6C, 0, a);
}

s32 func_0031B5D0(s32 a) {
    if (func_00130650()) return 0;
    return func_00322798(a);
}

s32 func_0031B608(s32 a) {
    *(s32 *)D_005B4B70 = D_005B4B6C;
    if (func_00130650()) return 0;
    return func_00323168(D_005B4B6C, 0, (s8 *)a, 0);
}

void func_0031B660(s32 arg0) {
    D_005B4B6C = arg0;
}

s32 func_0031B670(void) {
    return D_005B4B6C;
}

s32 func_0031B680(s32 a, s32 *b, s32 c, s32 d) {
    *(s32 *)D_005B4B70 = a;
    if (func_00130650()) return 0;
    return func_00322E00(a, 0, b, (s32 *)c, (s32 *)d);
}

extern u8 A_5B4B68[] __asm__("D_005B4B68"); /* second name only to stop address reuse, as in the original */
void func_0031B6F0(void) {
(*(volatile s32 *)&D_005B4B70) = D_005B4B68;
if (func_00130650() == 0) func_0031B680(D_005B4B68, (s32 *)A_5B4B68, 0, 0);
}

void func_0031B748(void) {
    func_0031B660(0);
    D_005B4B68 = 0;
    func_0031AFA8(0);
}

void func_0031B770(void) {
    if (func_00130650()) return;
    switch (func_003222C8()) { case 0: func_0033ED50(D_0048CC98);
    break;
    case -0x65: func_0033ED50(D_0048CCA8);
    break;
    case -0x78: func_0033ED50(D_0048CCB8);
    break;
    case -0x79: func_0033ED50(D_0048CCD0);
    break;
    default: func_0033ED50(D_0048CCE8);
    break;
    } func_0031B748();
    func_0033ED50(D_0048CCF8);
}

void func_0031B848(void) {
}

extern u8 D_0048CD08[];

void func_0031B850(s32 a, u8 *buf, s32 len) {
    s32 st;
    s32 err;
    s32 n;
    s32 fd;

    if (func_0031AFB8() != 0) return;
    func_0031B660(1);
    do {
        n = func_0031B680(1, &st, 0, 0);
        func_0033ED50(D_0048CD08, n);
        if (n > 0) func_0031B0F8(0, 0, 0);
        func_00315440(0);
    } while (n != 0);
    func_0031B0F8(0, 0, &err);
    if (err < -1) return;
    if (st != 2) return;
    func_0031B608((s32)D_0048CD18);
    func_0031B0F8(0, 0, &err);
    func_0031B3C0(a);
    func_0031B0F8(0, 0, &err);
    if (err != 0 && err != -4) return;
    func_0031B608(a);
    func_0031B0F8(0, 0, &err);
    if (err != 0) return;
    if (func_0031B358(a, 3) != 0) return;
    func_0031B0F8(0, 0, &err);
    n = err;
    if (n == -4) {
        if (func_0031B358(a, 0x203) != 0) return;
        func_0031B0F8(0, 0, &err);
        if (err < 0) return;
        fd = err;
    } else {
        if (n < 0) return;
        fd = n;
    }
    func_0031B1E8(fd, 0, 2);
    func_0031B0F8(0, 0, 0);
    func_0031B2A8(fd, (s32)buf, len);
    func_0031B0F8(0, 0, 0);
    func_0031B5D0(fd);
    func_0031B0F8(0, 0, 0);
}

void func_0031BA70(s32 a0) {
    u8 buf[0x80];
    s32 st;
    s32 ok;
    s32 err;
    s32 n;
    
    if (D_0048CEA1 != 0) {
        if (func_0031AFB8() != 0) return;
        func_0031B660(1);
        *(u16 *)buf = *(u16 *)D_0048CD18;
        func_0034022C(buf, (u8 *)a0);
        func_0034022C(buf, D_0048CD18);
        func_0034022C(buf, (u8 *)a0);
        do {
            n = func_0031B680(1, &st, 0, (s32)&ok);
            if (n > 0) func_0031B0F8(0, 0, 0);
            func_00315440(0);
        } while (n != 0);
        func_0031B0F8(0, 0, &err);
        if (err < -1) return;
        if (ok == 0) return;
        if (st != 2) return;
        func_0031B578((s32)buf);
        func_0031B0F8(0, 0, 0);
    }
}

extern u8 D_0048CD20[];

void func_0031BBA0(s32 a0, s32 a1) {
    u8 buf[0x80];
    u8 data[0x400];
    s32 st;
    s32 ok;
    s32 err;
    s32 len;
    s32 n;
    s32 fd;
    s32 h;

    if (D_0048CEA1 != 0) {
        if (func_0031AFB8() != 0) return;
        func_0031B660(1);
        *(u16 *)buf = *(u16 *)D_0048CD18;
        func_0034022C(buf, (u8 *)a1);
        func_0034022C(buf, D_0048CD18);
        func_0034022C(buf, (u8 *)a1);
        do {
            n = func_0031B680(1, &st, 0, (s32)&ok);
            if (n > 0) {
                func_0033ED50(D_0048CD20);
                func_0031B0F8(0, 0, 0);
            }
            func_00315440(0);
        } while (n != 0);
        func_0031B0F8(0, 0, &err);
        if (err < -1) return;
        if (ok == 0) return;
        if (st != 2) return;
        func_0031B358((s32)buf, 1);
        func_0031B0F8(0, 0, &err);
        h = err;
        if (h < 0) return;
        fd = func_0034D160(a0, 0x203);
        if (fd < 0) {
            func_0031B5D0(h);
            func_0031B0F8(0, 0, 0);
            return;
        }
        func_0034D568(fd, 0, 2);
        do {
            len = func_0031B300(h, (s32)data, 0x400);
            func_0031B0F8(0, 0, &len);
            func_0034DA10(fd, data, len);
        } while (len > 0);
        func_0031B5D0(h);
        func_0031B0F8(0, 0, 0);
        func_0034D3E8(fd);
        func_0031BA70(a1);
    }
}

extern u8 D_0048CD08[];

s32 func_0031BDC0(u8 *a, s32 b, s32 c) {
    u8 path[0x80];
    s32 type;
    s32 free;
    s32 fd;
    s32 r;

    func_0031B660(1);
    *(u16 *)path = *(u16 *)D_0048CD18;
    func_0034022C(path, a);
    func_0034022C(path, D_0048CD18);
    func_0034022C(path, a);
    do {
        r = func_0031B680(1, &type, 0, (s32)&free);
        func_0033ED50(D_0048CD08, r);
        if (r > 0) {
            func_0031B0F8(0, 0, 0);
        }
        func_00315440(0);
    } while (r != 0);
    func_0031B0F8(0, 0, &fd);
    if (fd < -1) {
        return 0;
    }
    if (free == 0) {
        return 0;
    }
    if (type != 2) {
        return 0;
    }
    func_0031B358((s32)path, 1);
    func_0031B0F8(0, 0, &fd);
    r = fd;
    if (r < 0) {
        return 0;
    }
    func_0031B300(r, b, c);
    func_0031B0F8(0, 0, &c);
    func_0031B5D0(r);
    func_0031B0F8(0, 0, 0);
    return 1;
}

void func_0031BF48(s32 path, s32 x) {
    u8 buf[0x1000];
    s32 fd, n;
    if (!D_0048CEA1) return;
    if (func_0031AFB8()) return;
    fd = func_0034D160(path, 1);
    if (fd < 0) { func_00175EB4(D_0048CD28);
    return;
    } func_0031BA70(x);
    do { n = ((s32 (*)(s32, u8 *, s32))func_0034D7A0)(fd, buf, 0x400);
    func_0031B850(x, buf, n);
    } while (n > 0);
    func_0034D3E8(fd);
}

typedef struct { char c[2]; } Str2C000;
void func_0031C000(s32 a, s32 b, s32 c) {
    u8 *d = (u8 *)a;
    u8 buf[0x400];
    ((s32 (*)(u8 *))func_0033FF08)(buf);
    *(Str2C000 *)d = *(Str2C000 *)D_0048CD18;
    func_0034022C(d, buf);
    func_0034022C(d, D_0048CD18);
    func_0034022C(d, buf);
}

typedef struct { char c[2]; } Str2C070;
void func_0031C070(s32 a, s32 b) {
    u8 buf[0x400];
    u8 *d = (u8 *)a;
    func_0033FF08(buf, b, 0);
    *(Str2C070 *)d = *(Str2C070 *)D_0048CD18;
    func_0034022C(d, buf);
    { s32 e = func_00340740((s32)d) + (s32)d; *(u8 *)(e - 1) = 0x3F; *(u8 *)(e - 2) = 0x3F; }
}

static inline s32 d_0031C0D8(s8 *p) {
    s32 x = p[0] - 0x30;
    s32 y = p[1] - 0x30;
    return y + x * 10;
}

s32 func_0031C0D8(s32 a) {
    s32 n = func_00340740(a);
    s8 *p;
    func_0033ED50(D_0048CD38, a);
    p = (s8 *)a + n;
    return d_0031C0D8(p - 2);
}

s32 func_0031C138(void) {
    return D_00473A50;
}

s32 func_0031C148(void) {
    return D_00473968;
}

void func_0031C158(void) { s32 r = 1; if (!func_0031C688()) { if (func_0031C738()) r = 0; } else { r = 0; } func_0033ED50(D_0048CD48, r); D_00473968 = r; }

s32 func_0031C1A8(u8 *d, s32 a) {
    u8 *s = (u8 *)a;
    s32 n;
    if (!s) {
        *d = 0;
        return 0;
    }
    n = func_00340740((s32)s) + 1;
    { u8 c; do { s32 r = 0; c = *s++; if (c ^ 0xA) r = c; *d++ = r; } while (c); }
    return n;
}

typedef struct {
    s8 f0;
    s8 f1;
    s8 f2;
    s8 f3;
    s8 f4;
    s8 f5;
    s8 f6;
    s8 f7;
    s32 f8;
    s32 fC;
} McEnt31C218;

extern const s8 D_0048CEA1_ro __asm__("D_0048CEA1"); /* same symbol, read-only view so the loop load is hoisted */
extern u8 D_0048CDA8[];
extern u8 D_0048CDC0[];
extern u8 D_0048CDD0[];
extern u8 D_0048CDD8[];
extern u8 D_0048CDE8[];
extern u8 D_0048CDF8[];
extern u8 D_0048CE20[];
extern u8 D_0048CE30[];
extern u8 D_0048CE50[];
extern u8 D_0048CE68[];
extern u8 D_0048CE70[];
extern McEnt31C218 D_00473970[];
extern McEnt31C218 D_004739F0[];
extern s8 D_00473A55;
extern s8 D_00473A56;
extern s8 D_00473A57;
extern s8 D_00473A59;
s32 func_0031C1A8(u8 *, s32);
s32 func_003247F8(s32);
s32 func_003510F0(u8 *);
void func_203E968(void);

void func_0031C218(void) {
    u8 buf[0x40];
    u8 name[0x100];
    McEnt31C218 *tbl;
    s32 flag2;
    u8 *str;
    s32 flag;
    s32 i;
    s32 count;
    McEnt31C218 *e;
    s32 retry;
    s32 len;
    u8 *arg;
    s32 r;
    u8 *p;
    u8 *msg;

    str = func_00130650() ? D_0048CDA8 : D_0048CDC0;
    if (func_0031C148()) {
        flag = 1;
        flag2 = 1;
    } else {
        flag2 = 0;
        flag = 0;
    }
    func_0034B908(0);
    func_003247F8(0);
    func_0033FF08(buf, (s32)D_0048CDD0, str, D_0048CDD8);
    if (D_0048CEA1_ro == 0) {
        if (D_00473A55) {
            while (!func_003510F0(buf));
            while (!func_003510B8());
            func_0034B908(0);
            func_003247F8(0);
        }
        if (D_00473A59 == 0) {
            func_00324CD0(2);
        } else {
            func_00324CD0(1);
        }
        func_0034D128();
    }
    D_00473A50 = 0;
    if (func_00130650()) {
        count = 6;
        tbl = D_004739F0;
    } else {
        count = 8;
        tbl = D_00473970;
    }
    for (i = 0; i < count; i++) {
        e = &tbl[i];
        retry = e->f5;
        if (D_00473A54 == 0 && e->f0 != 0) continue;
        if (e->f4 > 0 && flag2 == 0) continue;
        if ((e->f3 && D_00473A57) || D_0048CEA1_ro) {
            if (e->f2 && D_00473A56) {
                func_0033FF08(buf, (s32)D_0048CDE8, e->f8);
            } else {
                func_0033FF08(buf, (s32)D_0048CDF8, e->f8);
            }
        } else {
            func_0033FF08(buf, (s32)D_0048CE20, str, e->f8);
            p = buf + func_00340740((s32)str);
            while (r = *p, *(s8 *)p) {
                if ((u32)(r - 'a') < 26) *p = r - 0x20;
                p++;
            }
        }
        func_0033ED50(D_0048CE30, buf);
        len = func_0031C1A8(name, e->fC);
        arg = name;
        if (len == 0) arg = 0;
        while ((r = func_00350BF0((s32)buf, len, (s32)arg)) < 0) {
            if (retry < 0) {
                for (i = 0; i < 100000; i++);
            } else {
                if (retry > 0) retry--;
                if (retry == 0) {
                    if (e->f4 == 1) {
                        flag2 = 0;
                        flag = 0;
                    }
                    if (e->f4) {
                        flag = 0;
                    }
                    break;
                }
            }
        }
        if (r >= 0) {
            D_00473A50 |= 1 << i;
            msg = D_0048CE68;
        } else {
            msg = D_0048CE50;
        }
        func_0033ED50(msg);
    }
    func_00176708();
    func_0033ED50(D_0048CE70, flag);
    ((s32 (*)(s32))func_00174198)(flag);
    if (D_00473A54) func_203E968();
}

s32 func_0031C5E8(void) {
    s32 r = 0;
    if (D_0048CEA1) r = D_00473A54 != 0;
    return r;
}

s32 func_0031C610(void) {
    return D_0048CEA1;
}

s32 func_0031C620(void) {
    return D_00473A54;
}

void func_0031C630(s32 a) {
    if (D_0048CEA1) { if (a) a = 1;
    D_00473A54 = a;
    };
}

void func_0031C658(s32 v) {
    D_004761C4 = v;
/* .set nomove: exists only to reproduce the original unfilled delay slot / move form. */
    __asm__ volatile(".set nomove");
}
__asm__(".set move");

s32 func_0031C668(void) {
    return (s8)*(volatile u8 *)&D_004761C4;
}

void func_0031C680(s32 a) {
    func_0031C658(a);
}

s32 func_0031C688(void) {
    return ((s32 (*)(void))func_0031C668)();
}

void func_0031C6A8(u32 a) {
    s32 v = 0;
    u32 c = a < 2;
    if (c) v = a;
    (*(volatile u8 *)&D_004761C5) = v;
    switch (v) {
    case 0: func_00317988(0); break;
    case 1: func_00317988(1); break;
    }
    func_0033ED50(D_0048CE90, (s8)(*(volatile u8 *)&D_004761C5));
}

s32 func_0031C720(void) {
    return (s8)*(volatile u8 *)&D_004761C5;
}

extern u8 D_004761C9;
s32 func_0031C738(void) {
    s32 r = D_004761C9;
/* .set nomove: exists only to reproduce the original unfilled delay slot / move form. */
    __asm__ volatile(".set nomove" : : "r"(r));
    return r;
}
__asm__(".set move");

extern u8 D_004761C9;
void func_0031C748(s32 v) {
    D_004761C9 = v;
/* .set nomove: exists only to reproduce the original unfilled delay slot / move form. */
    __asm__ volatile(".set nomove");
}
__asm__(".set move");

s32 func_0031C758(void) {
    return 1;
}

typedef struct {
    /* 0x0 */ s16 inter;
    /* 0x2 */ s16 omode;
    /* 0x4 */ s16 ffmode;
    /* 0x6 */ s16 rev;
    /* 0x8 */ s32 hasHandler;
    /* 0xC */ s32 handlerId;
} GParam_0031C760;

void *func_0031C8F0(void);
s32 GsPutIMR(s32);
void SetGsCrt(s32, s32, s32);
s32 RemoveIntcHandler(s32, s32);

void func_0031C760(s32 a0, s32 a1, s32 a2, s32 a3) {
    s16 mode = a0;
    s16 inter = a1;
    s16 omode = a2;
    s16 ffmode = a3;
    GParam_0031C760 *gp;

    switch (mode) {
    case 0:
        gp = (GParam_0031C760 *)func_0031C8F0();
        *(volatile u64 *)0x12001000 = 0x200;
        gp->inter = inter;
        gp->omode = omode;
        gp->rev = (u16)((*(volatile u64 *)0x12001000 >> 16) & 0xFF);
        GsPutIMR(0xFF00);
        gp->ffmode = ffmode != 0;
        if (gp->hasHandler != 0) {
            func_00349A88(2);
            RemoveIntcHandler(2, gp->handlerId);
            gp->hasHandler = 0;
            gp->handlerId = 0;
        }
        SetGsCrt(inter & 1, omode & 0xFF, ffmode & 1);
        break;
    case 1:
        *(volatile u64 *)0x12001000 = 0x100;
        break;
    case 5:
        gp = (GParam_0031C760 *)func_0031C8F0();
        gp->ffmode = ffmode != 0;
        gp->inter = inter;
        gp->omode = omode;
        gp->rev = (u16)((*(volatile u64 *)0x12001000 >> 16) & 0xFF);
        SetGsCrt(inter & 1, omode & 0xFF, ffmode & 1);
        break;
    }
}

void *func_0031C8F0(void) {
    return &D_00473A70;
}

extern u128 D_00473A80[];
void func_0031C900(void) {
    u32 t = 0;
    *(volatile u32 *)0x10003C10 = 1;
    *(volatile u32 *)0x10003C20 = 2;
    __asm__ volatile("sync");
    __asm__ volatile(".set noreorder\n\tcfc2.ni %0, $vi28\n\tori %0, %0, 0x200\n\tctc2.ni %0, $vi28\n\tsync.p\n\t.set reorder" : "+r"(t));
    *(volatile u128 *)0x10005000 = D_00473A80[0];
    *(volatile u128 *)0x10005000 = D_00473A80[1];
    *(volatile u32 *)0x10003000 = 1;
}

extern u8 D_0048CEA8[];

typedef struct {
    s16 inter;
    s16 omode;
    s16 ffmd;
} Gparam31C968;

static inline u64 fn31C968(u64 m, u64 x, u64 w, u64 h, u64 y) {
    u64 b = x | h;
    u64 a = m | w;
    return (a | b) | y;
}

/* asm label: src/main.c declares func_0031C968() without a prototype */
void set_31C968(u64 *disp, s16 psm, s16 w, s16 h, s16 dx, s16 dy) __asm__("func_0031C968");
void set_31C968(u64 *disp, s16 psm, s16 w, s16 h, s16 dx, s16 dy) {
    Gparam31C968 *gp;
    register s32 omode asm("$5"); /* pinned: only way to the original load order */

    gp = (Gparam31C968 *)func_0031C8F0();
    disp[0] = 0x66;
    if (gp->inter) {
        if (gp->ffmd) {
            disp[1] = 3;
        } else {
            disp[1] = 1;
        }
    } else {
        disp[1] = 2;
    }
    disp[2] = ((u64)(psm & 0xF) << 15) | ((u64)(((w + 63) >> 6) & 0x3F) << 9);
    omode = gp->omode;
    if (omode == 2) {
        if (gp->inter == 1) {
            s32 mag = (w + 0x9FF) / w;
            u64 mv = ((u64)(mag - 1) << 23);
            u64 xv = ((u64)(dx * mag + (s64)0x27C) & 0xFFF);
            u64 y1 = (u64)(dy + 0x32) & 0xFFF;
            u64 wv = ((u64)(mag * w - 1) << 32);
            u64 yv;
            __asm__("" : "+r"(y1)); /* reproduces the late dsll */
            yv = y1 << 12;
            disp[3] = gp->ffmd ? fn31C968(mv, xv, wv, ((u64)(h * 2 - 1) << 44), yv) : fn31C968(mv, xv, wv, ((u64)(h - 1) << 44), yv);
        } else {
            s32 mag = (w + 0x9FF) / w;
            u64 wv = ((u64)(mag * w - 1) << 32);
            disp[3] = fn31C968(((u64)(mag - 1) << 23), ((u64)(dx * mag + (s64)0x27C) & 0xFFF), wv, ((u64)(h - 1) << 44), (((u64)(dy + 0x19) & 0xFFF) << 12));
        }
    } else if (omode == 3) {
        if (gp->inter == 1) {
            s32 mag = (w + 0x9FF) / w;
            u64 mv = ((u64)(mag - 1) << 23);
            u64 xv = ((u64)(dx * mag + (s64)0x290) & 0xFFF);
            u64 y1 = (u64)(dy + 0x48) & 0xFFF;
            u64 wv = ((u64)(mag * w - 1) << 32);
            u64 yv;
            __asm__("" : "+r"(y1)); /* reproduces the late dsll */
            yv = y1 << 12;
            disp[3] = gp->ffmd ? fn31C968(mv, xv, wv, ((u64)(h * 2 - 1) << 44), yv) : fn31C968(mv, xv, wv, ((u64)(h - 1) << 44), yv);
        } else {
            s32 mag = (w + 0x9FF) / w;
            u64 wv = ((u64)(mag * w - 1) << 32);
            disp[3] = fn31C968(((u64)(mag - 1) << 23), ((u64)(dx * mag + (s64)0x290) & 0xFFF), wv, ((u64)(h - 1) << 44), (((u64)(dy + 0x24) & 0xFFF) << 12));
        }
    } else {
        ((void (*)(u8 *))func_0033ED50)(D_0048CEA8);
    }
    disp[4] = 0;
}

typedef struct {
    u64 pmode;
    u64 smode2;
    u64 dispfb;
    u64 display;
    u64 bgcolor;
} DispEnv_31CBD8;

void *func_0031C8F0(void);

void func_0031CBD8(u8 *p) {
    DispEnv_31CBD8 *env = (DispEnv_31CBD8 *)p;
    if (((s16 *)func_0031C8F0())[3] == 1) {
        *(volatile u64 *)0x12000000 = env->pmode;
        *(volatile u64 *)0x12000070 = env->dispfb;
        *(volatile u64 *)0x12000080 = env->display;
        *(volatile u64 *)0x120000C0 = env->bgcolor;
    } else {
        *(volatile u64 *)0x12000000 = env->pmode;
        *(volatile u64 *)0x12000020 = env->smode2;
        *(volatile u64 *)0x12000090 = env->dispfb;
        *(volatile u64 *)0x120000A0 = env->display;
        *(volatile u64 *)0x120000E0 = env->bgcolor;
    }
}

void *func_0031C8F0(void);

s16 func_0031CC98(s32 a, s32 b, s32 c) {
    s16 psm = a;
    s16 w = b;
    s16 h = c;
    u64 *gp = (u64 *)func_0031C8F0();
    s16 bw;
    s16 bh;

    bw = (w + 63) / 64;
    if (psm & 2) {
        bh = (h + 63) / 64;
    } else {
        bh = (h + 31) / 32;
    }
    if ((*gp & 0x0000FFFF0000FFFFULL) == 1) {
        return bw * bh;
    }
    return bw * bh * 2;
}

s32 func_0031CD60(u8 *d, s16 psm, s16 w, s16 h, s16 ztest, s16 zpsm) {
    *(u64 *)(d + 0x8) = 0x4C;
    *(u64 *)(d + 0x0) = ((u64)(((w + 63) >> 6) & 0x3F) << 16) | ((u64)(psm & 0xF) << 24);
    *(u64 *)(d + 0x18) = 0x4E;
    if (ztest == 0) {
        *(u64 *)(d + 0x10) = (u64)func_0031CC98(psm, w, h) | ((u64)(zpsm & 0xF) << 24) | ((u64)1 << 32);
    } else {
        *(u64 *)(d + 0x10) = (u64)func_0031CC98(psm, w, h) | ((u64)(zpsm & 0xF) << 24);
    }
    *(u64 *)(d + 0x28) = 0x18;
    *(u64 *)(d + 0x20) = ((0x800 - (s64)(s16)(w >> 1)) << 4) | ((0x800 - (s64)(s16)(h >> 1)) << 36);
    *(u64 *)(d + 0x38) = 0x40;
    *(u64 *)(d + 0x30) = ((u64)(w - 1) << 16) | ((u64)(h - 1) << 48);
    *(u64 *)(d + 0x48) = 0x1A;
    *(u64 *)(d + 0x40) |= 1;
    *(u64 *)(d + 0x58) = 0x46;
    *(u64 *)(d + 0x50) |= 1;
    *(u64 *)(d + 0x68) = 0x45;
    if (psm & 2) {
        *(u64 *)(d + 0x60) |= 1;
    } else {
        *(u64 *)(d + 0x60) &= ~(u64)1;
    }
    *(u64 *)(d + 0x78) = 0x47;
    if (ztest) {
        *(u64 *)(d + 0x70) = ((u64)(ztest & 3) << 17) | 0x10000;
    } else {
        *(u64 *)(d + 0x70) = 0x30000;
    }
    __asm__ volatile ("sync");
    return 8;
}

s32 func_0031CF48(u8 *d, s16 ztest, s16 x, s16 y, s16 w, s16 h, u8 r, u8 g, u8 b, u8 a, u32 z) {
    *(u64 *)(d + 0x8) = 0x47;
    *(u64 *)(d + 0x0) = 0x30000;
    *(u64 *)(d + 0x18) = 0;
    *(u64 *)(d + 0x10) = 6;
    *(u64 *)(d + 0x28) = 1;
    *(u64 *)(d + 0x20) = (u64)r | ((u64)g << 8) | ((u64)b << 16) | ((u64)a << 24) | ((u64)0x3F800000 << 32);
    *(u64 *)(d + 0x38) = 5;
    *(u64 *)(d + 0x30) = (u64)(x << 4) | ((u64)(y << 4) << 16) | ((u64)z << 32);
    *(u64 *)(d + 0x48) = 5;
    *(u64 *)(d + 0x40) = (u64)((x + w) << 4) | ((u64)((y + h) << 4) << 16) | ((u64)z << 32);
    *(u64 *)(d + 0x58) = 0x47;
    if (ztest) {
        *(u64 *)(d + 0x50) = ((u64)(ztest & 3) << 17) | 0x10000;
    } else {
        *(u64 *)(d + 0x50) = 0x30000;
    }
    __asm__ volatile ("sync");
    return 6;
}

extern char D_0048CEE0[];

s32 func_0031D050(u8 *tag) {
    u32 i = 0;

    while (*(volatile u32 *)0x1000A000 & 0x100) {
        if (i++ > 0x1000000) {
            func_0033ED50(D_0048CEE0);
            return -1;
        }
    }
    *(volatile u32 *)0x1000A020 = (s32)(*(u64 *)tag & 0x7FFF) + 1;
    if (((u32)tag & 0x70000000) == 0x70000000) {
        *(volatile u32 *)0x1000A010 = ((u32)tag & 0xFFFFFFF) | 0x80000000;
    } else {
        *(volatile u32 *)0x1000A010 = (u32)tag & 0xFFFFFFF;
    }
    *(volatile u32 *)0x1000A000 = 0x101;
    return 0;
}

typedef struct { s16 inter; s16 omode; s16 ffmode; s16 rev; } GParam_0031D138;
typedef struct { u64 NLOOP:15; u64 EOP:1; u64 pad16:16; u64 id:14; u64 PRE:1; u64 PRIM:11; u64 FLG:2; u64 NREG:4; u64 REGS0:4; u64 REGS:60; } Giftag_0031D138;
typedef struct { u64 FBP:9; u64 rest:55; } Fbp_0031D138;

static inline void setfbp_0031D138(u8 *d, s16 fbp) {
    ((Fbp_0031D138 *)d)->FBP = fbp;
}

void *func_0031C8F0(void);
void func_0031C968();

void func_0031D138(u8 *db, s16 psm, s16 w, s16 h, s16 ztest, s16 zpsm, s16 clear) {
    GParam_0031D138 *gp = (GParam_0031D138 *)func_0031C8F0();
    s32 v;

    func_0031C968(db, psm, w, h, 0, 0);
    func_0031C968(db + 0x28, psm, w, h, 0, 0);
    func_0031CD60(db + 0x60, psm, w, h, ztest, zpsm);
    func_0031CD60(db + 0x150, psm, w, h, ztest, zpsm);
    if (clear) {
        func_0031CF48(db + 0xE0, ztest, 0x800 - (w >> 1), 0x800 - (h >> 1), w, h, 0, 0, 0, 0, 0);
        func_0031CF48(db + 0x1D0, ztest, 0x800 - (w >> 1), 0x800 - (h >> 1), w, h, 0, 0, 0, 0, 0);
    }
    *(u128 *)(db + 0x50) = 0;
    *(u128 *)(db + 0x140) = 0;
    ((Giftag_0031D138 *)(db + 0x50))->NLOOP = clear ? 14 : 8;
    ((Giftag_0031D138 *)(db + 0x50))->EOP = 1;
    ((Giftag_0031D138 *)(db + 0x50))->NREG = 1;
    ((Giftag_0031D138 *)(db + 0x50))->REGS0 = 14;
    ((Giftag_0031D138 *)(db + 0x140))->NLOOP = clear ? 14 : 8;
    ((Giftag_0031D138 *)(db + 0x140))->EOP = 1;
    ((Giftag_0031D138 *)(db + 0x140))->NREG = 1;
    ((Giftag_0031D138 *)(db + 0x140))->REGS0 = 14;
    v = func_0031CC98(psm, w, h);
    if ((*(u64 *)gp & 0x0000FFFF0000FFFFULL) == 0x0000000100000001ULL || gp->inter == 0) {
        setfbp_0031D138(db + 0x38, v >> 1);
        ((Fbp_0031D138 *)(db + 0x60))->FBP = v >> 1;
    }
}

s32 func_0031D3D0(u8 *p, s32 b) {
    s32 f = b & 1;
    s32 r;
    func_0031CBD8(p + f * 0x28);
    if (f) r = ((s32 (*)(u8 *))func_0031D050)(p + 0x140);
    else r = ((s32 (*)(u8 *))func_0031D050)(p + 0x50);
    return r;
}

typedef struct {
    s16 inter;
    s16 pad2;
    s32 pad4;
    s32 unk8;
} GParam_0031D430;

void *func_0031C8F0(void);
void func_003494E0(void);
s64 func_00349520(void);

s32 func_0031D430(s32 arg0) {
    GParam_0031D430 *gp = (GParam_0031D430 *)func_0031C8F0();
    s64 field;

    if (gp->unk8 == 0) {
        func_003494E0();
        if (gp->inter == 1) {
            return (*(volatile u64 *)0x12001000 >> 13) & 1;
        }
    } else {
        field = (func_00349520() >> 13) & 1;
        if (gp->inter == 1) {
            return field;
        }
    }
    return 1;
}

extern char D_0048CF10[];
extern char D_0048CFF0[];
extern char D_0048D020[];
extern char D_0048D050[];
extern char D_0048D078[];
extern char D_0048CF40[];
extern char D_0048CF50[];
extern char D_0048CF60[];
extern char D_0048CF70[];
extern char D_0048CF80[];
extern char D_0048CF90[];
extern char D_0048CFA0[];
extern char D_0048CFB0[];
extern char D_0048CFC0[];
extern char D_0048CFD8[];

static inline s32 func_0031D4C8_err(char *msg) {
    func_0033ED50(msg);
    func_0033ED50(D_0048CF40, *(volatile u32 *)0x10009000);
    func_0033ED50(D_0048CF50, *(volatile u32 *)0x10009030);
    func_0033ED50(D_0048CF60, *(volatile u32 *)0x10009010);
    func_0033ED50(D_0048CF70, *(volatile u32 *)0x10009020);
    func_0033ED50(D_0048CF80, *(volatile u32 *)0x1000A000);
    func_0033ED50(D_0048CF90, *(volatile u32 *)0x1000A030);
    func_0033ED50(D_0048CFA0, *(volatile u32 *)0x1000A010);
    func_0033ED50(D_0048CFB0, *(volatile u32 *)0x1000A020);
    func_0033ED50(D_0048CFC0, *(volatile u32 *)0x10003C00);
    func_0033ED50(D_0048CFD8, *(volatile u32 *)0x10003020);
    return -1;
}

s32 func_0031D4C8(s32 mode, s32 timeout) {
    u32 v;
    s32 r;

    timeout = 0;
    if (mode == 0) {
        while (*(volatile u32 *)0x10009000 & 0x100) {
            if ((u32)timeout++ > 0x1000000) {
                goto e0;
            }
        }
        while (*(volatile u32 *)0x1000A000 & 0x100) {
            if ((u32)timeout++ > 0x1000000) {
                goto e1;
            }
        }
        while (0x1F000003 & *(volatile u32 *)0x10003C00) {
            if ((u32)timeout++ > 0x1000000) {
                goto e2;
            }
        }
        __asm__ volatile("cfc2.ni %0, $vi29" : "=r"(v));
        while (v & 0x100) {
            if ((u32)timeout++ > 0x1000000) {
                goto e3;
            }
            __asm__ volatile("cfc2.ni %0, $vi29" : "=r"(v));
        }
        while (*(volatile u32 *)0x10003020 & 0xC00) {
            if ((u32)timeout++ > 0x1000000) {
                goto e4;
            }
        }
        return 0;
e0:
        return func_0031D4C8_err(D_0048CF10);
e1:
        return func_0031D4C8_err(D_0048CFF0);
e2:
        return func_0031D4C8_err(D_0048D020);
e3:
        return func_0031D4C8_err(D_0048D050);
e4:
        return func_0031D4C8_err(D_0048D078);
    }
    r = 0;
    if (*(volatile u32 *)0x10009000 & 0x100) {
        r |= 1;
    }
    if (*(volatile u32 *)0x1000A000 & 0x100) {
        r |= 2;
    }
    if (*(volatile u32 *)0x10003C00 & 0x1F000003) {
        r |= 4;
    }
    __asm__ volatile("cfc2.ni %0, $vi29" : "=r"(v));
    if (v & 0x100) {
        r |= 8;
    }
    if (*(volatile u32 *)0x10003020 & 0xC00) {
        r |= 0x10;
    }
    return r;
}

s32 func_0031D7E0(u8 *p, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    s16 dbp = a1, dbw = a2, dpsm = a3, x = a4, y = a5, w = a6, h = a7;
    s32 n = 0;
    switch (dpsm) {
    case 0: case 0x30:
        n = w * h >> 2;
        break;
    case 1: case 0x31:
        n = w * h * 3 >> 4;
        break;
    case 2: case 0xA: case 0x32: case 0x3A:
        n = w * h >> 3;
        break;
    case 0x13: case 0x1B:
        n = w * h >> 4;
        break;
    case 0x14: case 0x24: case 0x2C:
        n = w * h >> 5;
        break;
    }
    if (n > 0x7FFF) {
        func_0033ED50(D_0048D0A0);
        return 0;
    }
    *(u128 *)(p + 0x50) = 0;
    *(u128 *)p = 0;
    ((GifTag_0031D7E0 *)p)->NLOOP = 4;
    ((GifTag_0031D7E0 *)p)->NREG = 1;
    ((GifTag_0031D7E0 *)p)->REGS0 = 0xE;
    *(u64 *)(p + 0x10) = ((u64)dbp << 32) | ((u64)dbw << 48) | ((u64)dpsm << 56);
    *(u64 *)(p + 0x18) = 0x50;
    *(u64 *)(p + 0x20) = ((u64)x << 32) | ((u64)y << 48);
    *(u64 *)(p + 0x28) = 0x51;
    *(u64 *)(p + 0x30) = (u64)w | ((u64)h << 32);
    *(u64 *)(p + 0x38) = 0x52;
    *(u64 *)(p + 0x40) = 0;
    *(u64 *)(p + 0x48) = 0x53;
    ((GifTag_0031D7E0 *)(p + 0x50))->NLOOP = n;
    ((GifTag_0031D7E0 *)(p + 0x50))->EOP = 1;
    ((GifTag_0031D7E0 *)(p + 0x50))->FLG = 2;
    __asm__ volatile ("sync");
    return 6;
}

typedef struct {
    u64 NLOOP : 15; u64 EOP : 1; u64 pad16 : 16; u64 id : 14; u64 PRE : 1; u64 PRIM : 11; u64 FLG : 2; u64 NREG : 4;
    u64 REGS0 : 4; u64 REGS1 : 4; u64 REGS2 : 4; u64 REGS3 : 4; u64 REGS4 : 4; u64 REGS5 : 4; u64 REGS6 : 4; u64 REGS7 : 4;
    u64 REGS8 : 4; u64 REGS9 : 4; u64 REGS10 : 4; u64 REGS11 : 4; u64 REGS12 : 4; u64 REGS13 : 4; u64 REGS14 : 4; u64 REGS15 : 4;
} GifTag_0031D9C8;

s32 func_0031D9C8(u8 *p, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    s16 sbp = a1, sbw = a2, spsm = a3, x = a4, y = a5, w = a6, h = a7;
    s32 yy = y << 16;
    *(u128 *)(p + 0x10) = 0;
    *(u32 *)p = 0;
    *(u32 *)(p + 4) = 0x06008000;
    *(u32 *)(p + 8) = 0x13000000;
    *(u32 *)(p + 0xC) = 0x50000006;
    ((GifTag_0031D9C8 *)(p + 0x10))->NLOOP = 5;
    ((GifTag_0031D9C8 *)(p + 0x10))->EOP = 1;
    ((GifTag_0031D9C8 *)(p + 0x10))->NREG = 1;
    ((GifTag_0031D9C8 *)(p + 0x10))->REGS0 = 0xE;
    *(u64 *)(p + 0x20) = (u64)sbp | (u64)(sbw << 16) | ((u64)spsm << 24);
    *(u64 *)(p + 0x28) = 0x50;
    *(u64 *)(p + 0x30) = (u64)x | (u64)yy;
    *(u64 *)(p + 0x38) = 0x51;
    *(u64 *)(p + 0x40) = (u64)w | ((u64)h << 32);
    *(u64 *)(p + 0x48) = 0x52;
    *(u64 *)(p + 0x50) = 0;
    *(u64 *)(p + 0x58) = 0x61;
    *(u64 *)(p + 0x60) = 1;
    *(u64 *)(p + 0x68) = 0x53;
    __asm__ volatile ("sync");
    return 7;
}

s32 func_0031DB08(u8 *a, u32 b) {
    u32 n = 0;
    while (*(volatile u32 *)0x1000A000 & 0x100) {
        if (n++ > 0x1000000) {
            func_0033ED50(D_0048D1C0);
            return -1;
        }
    }
    *(volatile u32 *)0x1000A020 = 6;
    if (((u32)a & 0x70000000) == 0x70000000) {
        *(volatile u32 *)0x1000A010 = ((u32)a & 0x0FFFFFFF) | 0x80000000;
    } else {
        *(volatile u32 *)0x1000A010 = (u32)a & 0x0FFFFFFF;
    }
    *(volatile u32 *)0x1000A000 = 0x101;
    while (*(volatile u32 *)0x1000A000 & 0x100) {
        if (n++ > 0x1000000) {
            func_0033ED50(D_0048D1C0);
            return -1;
        }
    }
    *(volatile u32 *)0x1000A020 = (s32)(*(s64 *)(a + 0x50) & 0x7FFF);
    if ((b & 0x70000000) == 0x70000000) {
        *(volatile u32 *)0x1000A010 = (b & 0x0FFFFFFF) | 0x80000000;
    } else {
        *(volatile u32 *)0x1000A010 = b & 0x0FFFFFFF;
    }
    *(volatile u32 *)0x1000A000 = 0x101;
    return 0;
}

s32 GsGetIMR(void);
s32 GsPutIMR(s32);
extern u8 D_0048D200[];
extern u8 D_0048D238[];
extern u8 D_0048D268[];
extern u8 D_0048D2A8[];
extern u128 D_00473AA0[];

s32 func_0031DC88(u8 *p, s32 dst) {
    s32 qb;
    s32 qa;
    s32 q;
    s32 rest;
    s32 frac;
    u32 cnt;
    u64 reg;
    s32 w;
    s32 h;
    s32 psm;
    s32 h2;
    s32 n;
    u64 old;
    s32 i;
    union { u128 q; u8 b[16]; } tmp;

    rest = 0;
    frac = 0;
    qa = 0;
    qb = 0;
    cnt = 0;
    reg = *(u64 *)(p + 0x40);
    w = reg & 0xFFF;
    h = (reg >> 32) & 0xFFF;
    psm = (*(u64 *)(p + 0x20) >> 24) & 0x3F;
    h2 = 0;
    switch (psm) {
    case 0: case 0x30:
        n = w * h * 4;
        frac = n & 0xF;
        qa = (n >> 4) & 0xFFFFFFF8;
        qb = (n >> 4) & 7;
        if (!frac) {
            h2 = h;
            rest = 0;
        } else {
            h2 = (h + 3) & 0x1FFC;
            q = w * h2;
            rest = (q >> 2) - qa - qb - 1;
        }
        break;
    case 1: case 0x31:
        n = w * h * 3;
        frac = n & 0xF;
        qa = (n >> 4) & 0xFFFFFFF8;
        qb = (n >> 4) & 7;
        if (!frac) {
            h2 = h;
            rest = 0;
        } else {
            h2 = (h + 0xF) & 0x1FF0;
            q = w * h2;
            q = (q * 3 >> 4) - qa;
            rest = q - qb - 1;
        }
        break;
    case 2: case 0xA: case 0x32: case 0x3A:
        n = w * h * 2;
        frac = n & 0xF;
        qb = (n >> 4) & 7;
        qa = (n >> 4) & 0xFFFFFFF8;
        if (!frac) {
            h2 = h;
            rest = 0;
        } else {
            h2 = (h + 7) & 0xFFFFFFF8;
            q = w * h2;
            rest = (q >> 3) - qa - qb - 1;
        }
        break;
    case 0x13: case 0x1B:
        n = w * h;
        frac = n & 0xF;
        qb = (n >> 4) & 7;
        qa = (n >> 4) & 0xFFFFFFF8;
        if (!frac) {
            h2 = h;
            rest = 0;
        } else {
            h2 = (h + 7) & 0xFFFFFFF8;
            q = w * h2;
            rest = (q >> 4) - qa - qb - 1;
        }
        break;
    case 0x14: case 0x24: case 0x2C:
        n = w * h >> 1;
        frac = n & 0xF;
        qb = (n >> 4) & 7;
        qa = (n >> 4) & 0xFFFFFFF8;
        if (!frac) {
            h2 = h;
            rest = 0;
        } else {
            h2 = (h + 7) & 0xFFFFFFF8;
            q = w * h2;
            rest = (q >> 5) - qa - qb - 1;
        }
        break;
    }

    if (frac) {
        *(u64 *)((u32)(p + 0x40) | 0x20000000) = (u64)(s32)(*(u64 *)(p + 0x40) & 0xFFF) | ((u64)h2 << 32);
    }

    while (*(volatile u32 *)0x10009000 & 0x100) {
        if (cnt++ > 0x1000000) {
            func_0033ED50(D_0048D200);
            return -1;
        }
    }

    old = ((u64 (*)(u64))GsPutIMR)(((u64 (*)(void))GsGetIMR)() | 0x200);

    *(volatile u64 *)0x12001000 = 2;
    *(volatile u32 *)0x10009020 = 7;
    if (((u32)p & 0x70000000) == 0x70000000) {
        *(volatile u32 *)0x10009010 = ((u32)p & 0x0FFFFFFF) | 0x80000000;
    } else {
        *(volatile u32 *)0x10009010 = (u32)p & 0x0FFFFFFF;
    }
    *(volatile u32 *)0x10009000 = 0x101;
    while (*(volatile u32 *)0x10009000 & 0x100) {
        if (cnt++ > 0x1000000) {
            func_0033ED50(D_0048D200);
            return -1;
        }
    }
    while (!(*(volatile u64 *)0x12001000 & 2)) {
        if (cnt++ > 0x1000000) {
            func_0033ED50(D_0048D238);
            *(volatile u128 *)0x10005000 = D_00473AA0[0];
            return -1;
        }
    }
    *(volatile u32 *)0x10003C00 = 0x800000;
    *(volatile u64 *)0x12001040 = 1;

    if (qa) {
        *(volatile u32 *)0x10009020 = qa;
        if (((u32)dst & 0x70000000) == 0x70000000) {
            *(volatile u32 *)0x10009010 = ((u32)dst & 0x0FFFFFFF) | 0x80000000;
        } else {
            *(volatile u32 *)0x10009010 = (u32)dst & 0x0FFFFFFF;
        }
        *(volatile u32 *)0x10009000 = 0x100;
        while (*(volatile u32 *)0x10009000 & 0x100) {
            if (cnt++ > 0x1000000) {
                func_0033ED50(D_0048D268);
                *(volatile u64 *)0x12001000 = 0x100;
                *(volatile u64 *)0x12001040 = 0;
                *(volatile u32 *)0x10003000 = 1;
                *(volatile u32 *)0x10003C10 = 1;
                return -1;
            }
        }
    }

    for (i = 0; i < qb; i++) {
        while (!(*(volatile u32 *)0x10003C00 & 0x1F000000)) {
            if (cnt++ > 0x1000000) {
                func_0033ED50(D_0048D2A8);
                *(volatile u64 *)0x12001000 = 0x100;
                *(volatile u64 *)0x12001040 = 0;
                *(volatile u32 *)0x10003000 = 1;
                *(volatile u32 *)0x10003C10 = 1;
                return -1;
            }
        }
        ((u128 *)dst)[qa + i] = *(volatile u128 *)0x10005000;
    }

    if (frac) {
        while (!(*(volatile u32 *)0x10003C00 & 0x1F000000)) {
            if (cnt++ > 0x1000000) {
                func_0033ED50(D_0048D2A8);
                *(volatile u64 *)0x12001000 = 0x100;
                *(volatile u64 *)0x12001040 = 0;
                *(volatile u32 *)0x10003000 = 1;
                *(volatile u32 *)0x10003C10 = 1;
                return -1;
            }
        }
        tmp.q = *(volatile u128 *)0x10005000;
        for (i = 0; i < frac; i++) {
            ((u8 *)&((u128 *)dst)[qa + qb])[i] = tmp.b[i];
        }
        for (i = 0; i < rest; i++) {
            while (!(*(volatile u32 *)0x10003C00 & 0x1F000000)) {
                if (cnt++ > 0x1000000) {
                    func_0033ED50(D_0048D2A8);
                    *(volatile u64 *)0x12001000 = 0x100;
                    *(volatile u64 *)0x12001040 = 0;
                    *(volatile u32 *)0x10003000 = 1;
                    *(volatile u32 *)0x10003C10 = 1;
                    return -1;
                }
            }
            tmp.q = *(volatile u128 *)0x10005000;
        }
    }

    *(volatile u32 *)0x10003C00 = 0;
    *(volatile u64 *)0x12001040 = 0;
    ((u64 (*)(u64))GsPutIMR)(old);
    *(volatile u64 *)0x12001000 = 2;
    *(volatile u128 *)0x10005000 = D_00473AA0[0];
    return 0;
}

s32 func_0031E318(s32 a) {
    s32 r = GsGetIMR();
    GsPutIMR(a);
    return r;
}

s32 func_0031E358(u8 *d, s16 psm, s16 w, s16 h, s16 ztest, s16 zpsm) {
    *(u64 *)(d + 0x8) = 0x4D;
    *(u64 *)(d + 0x0) = ((u64)((w >> 6) & 0x3F) << 16) | ((u64)(psm & 0xF) << 24);
    *(u64 *)(d + 0x18) = 0x4F;
    if (ztest == 0) {
        *(u64 *)(d + 0x10) = (u64)func_0031CC98(psm, w, h) | ((u64)(zpsm & 0xF) << 24) | ((u64)1 << 32);
    } else {
        *(u64 *)(d + 0x10) = (u64)func_0031CC98(psm, w, h) | ((u64)(zpsm & 0xF) << 24);
    }
    *(u64 *)(d + 0x28) = 0x19;
    *(u64 *)(d + 0x20) = ((0x800 - (s64)(s16)(w >> 1)) << 4) | ((0x800 - (s64)(s16)(h >> 1)) << 36);
    *(u64 *)(d + 0x38) = 0x41;
    *(u64 *)(d + 0x30) = ((u64)(w - 1) << 16) | ((u64)(h - 1) << 48);
    *(u64 *)(d + 0x48) = 0x1A;
    *(u64 *)(d + 0x40) |= 1;
    *(u64 *)(d + 0x58) = 0x46;
    *(u64 *)(d + 0x50) |= 1;
    *(u64 *)(d + 0x68) = 0x45;
    if (psm & 2) {
        *(u64 *)(d + 0x60) |= 1;
    } else {
        *(u64 *)(d + 0x60) &= ~(u64)1;
    }
    *(u64 *)(d + 0x78) = 0x48;
    if (ztest) {
        *(u64 *)(d + 0x70) = ((u64)(ztest & 3) << 17) | 0x10000;
    } else {
        *(u64 *)(d + 0x70) = 0x30000;
    }
    __asm__ volatile ("sync");
    return 8;
}

s32 func_0031E538(u8 *p, s32 b) {
    s32 f = b & 1;
    s32 r;
    func_0031CBD8(p + f * 0x28);
    if (f) r = ((s32 (*)(u8 *))func_0031D050)(p + 0x1C0);
    else r = ((s32 (*)(u8 *))func_0031D050)(p + 0x50);
    return r;
}

s32 func_0031E598(void) {
    s32 r = GsGetIMR();
    return r;
}

void func_0031E5B8(u8 *p, s32 n) {
    while (--n != -1) *p++ = 0;
}

s32 func_0031E5F0(u32 arg0) {
    if (arg0 < 10) return D_00473AB0[arg0];
    return 0;
}

typedef struct {
    u32 chcr;
    u8 pad04[0xC];
    u32 madr;
    u8 pad14[0x1C];
    u32 tadr;
    u8 pad34[0xC];
    u32 asr0;
    u8 pad44[0xC];
    u32 asr1;
    u8 pad54[0x2C];
    u32 sadr;
} DmaChan_31E618;

s32 func_0031E618(s32 arg0) {
    u8 env[0x20];
    s32 old;
    s32 i;

    old = *(volatile u32 *)0x1000E000 & 1;
    for (i = 0; i < 10; i++) {
        if (D_00473AF0[i] != 0) {
            volatile DmaChan_31E618 *ch = (volatile DmaChan_31E618 *)D_00473AB0[i];

            ch->sadr = 0;
            ch->chcr = 0;
            ch->tadr = 0;
            ch->madr = 0;
            ch->asr1 = 0;
            ch->asr0 = 0;
        }
    }
    *(volatile u32 *)0x1000E010 = 0xFF1F;
    *(volatile u32 *)0x1000E010 &= 0xFF1F0000;
    func_0031E5B8(env, 0x14);
    ((s32 (*)(u8 *))func_0031E708)(env);
    if (arg0 == 1) {
        *(volatile u32 *)0x1000E000 |= 1;
    }
    return old;
}

s32 func_0031E6F8(s32 arg0) {
    s32 old = D_00473AD8;
    D_00473AD8 = arg0;
    return old;
}

typedef struct {
    u8 sts;
    u8 std;
    u8 mfd;
    u8 rcyc;
    u16 express;
    u16 notify;
    u16 sqwt;
    u16 sqwc;
    void *rbor;
    s32 rbsr;
} Env31E708;

extern u8 D_00473B18[];
extern u8 D_00473B28[];
extern u8 D_00473B38[];

s32 func_0031E708(u8 *a) {
    Env31E708 *env = (Env31E708 *)a;
    u32 ctrl, pcr, sq, rbsr, rbor;

    ctrl = *(volatile u32 *)0x1000E000;
    pcr = *(volatile u32 *)0x1000E020;
    sq = *(volatile u32 *)0x1000E030;
    rbor = *(volatile u32 *)0x1000E050;
    rbsr = *(volatile u32 *)0x1000E040;

    if (env->sts >= 10) {
        return -1;
    }
    if (env->std >= 10) {
        return -2;
    }
    if (env->mfd >= 10) {
        return -3;
    }
    if (env->rcyc >= 7) {
        return -4;
    }
    ctrl = (ctrl & ~0x30) | (D_00473B18[env->sts] << 4);
    ctrl = (ctrl & ~0xC0) | (D_00473B28[env->std] << 6);
    ctrl = (ctrl & ~0x0C) | (D_00473B38[env->mfd] << 2);
    if (env->rcyc != 0) {
        ctrl |= 2;
        ctrl = (ctrl & ~0x300) | ((env->rcyc - 1) << 8);
    } else {
        ctrl &= ~2;
    }
    pcr = (env->express << 16) | env->notify;
    rbsr = env->rbsr;
    *(volatile u32 *)0x1000E000 = ctrl;
    *(volatile u32 *)0x1000E020 = pcr;
    sq = (env->sqwc << 16) | env->sqwt;
    *(volatile u32 *)0x1000E030 = sq;
    rbor = (u32)env->rbor;
    *(volatile u32 *)0x1000E050 = rbor;
    *(volatile u32 *)0x1000E040 = rbsr;
    D_00473B48 = *(S20 *)env;
    return 0;
}

S20 *func_0031E8E0(S20 *d) {
    *d = D_00473B48;
    return d;
}

s32 func_0031E918(u32 a) {
    s32 r = *(volatile s32 *)0x1000E060;
    if (a != 0xFFFFFFFF) *(volatile u32 *)0x1000E060 = a;
    return r;
}

typedef struct {
    u32 DIR : 1;
    u32 p0 : 1;
    u32 MOD : 2;
    u32 ASP : 2;
    u32 TTE : 1;
    u32 TIE : 1;
    u32 STR : 1;
    u32 p1 : 7;
    u32 TAG : 16;
} Chcr31E940;

typedef struct {
    Chcr31E940 chcr;
    u32 pad04[7];
    u32 qwc;
    u32 pad24[3];
    u32 addr;
} Chan31E940;

extern u8 D_0048D3D0[];

void func_0031E940(s32 a0, s32 a1) {
    Chan31E940 *chan = (Chan31E940 *)a0;
    s32 timeout = 0x1000000;

    while (*(volatile u32 *)&chan->chcr & 0x100) {
        if (--timeout < 0) {
            Chcr31E940 c;
            func_0033ED50(D_0048D3D0);
            c = chan->chcr;
            if (c.STR) {
                Chcr31E940 d;
                do {
                    d = c;
                    d.STR = 0;
                    c = d;
                } while (c.STR);
                chan->chcr = d;
            }
        }
    }
    if (chan->addr != 0xFFFFFFFF) {
        chan->addr = a1;
    }
    chan->qwc = 0;
    chan->chcr.MOD = 1;
    chan->chcr.DIR = 1;
    chan->chcr.STR = 1;
}

typedef struct {
    u32 DIR : 1;
    u32 p0 : 1;
    u32 MOD : 2;
    u32 ASP : 2;
    u32 TTE : 1;
    u32 TIE : 1;
    u32 STR : 1;
    u32 p1 : 7;
    u32 TAG : 16;
} Chcr31EA18;

typedef struct {
    Chcr31EA18 chcr;
    u32 pad04[3];
    u32 addr;
    u32 pad[3];
    u32 qwc;
} Chan31EA18;

extern u8 D_0048D3D0[];

s32 func_0031EA18(s32 a0, u32 *a1, s32 size) {
    Chan31EA18 *chan = (Chan31EA18 *)a0;
    s32 timeout = 0x1000000;

    while (*(volatile u32 *)&chan->chcr & 0x100) {
        if (--timeout < 0) {
            Chcr31EA18 c;
            func_0033ED50(D_0048D3D0);
            c = chan->chcr;
            if (c.STR) {
                Chcr31EA18 d;
                do {
                    d = c;
                    d.STR = 0;
                    c = d;
                } while (c.STR);
                chan->chcr = d;
            }
        }
    }
    if (chan->addr != 0xFFFFFFFF) {
        chan->addr = (u32)a1;
    }
    chan->qwc = size;
    chan->chcr.MOD = 0;
    chan->chcr.DIR = 1;
    chan->chcr.STR = 1;
}

typedef struct {
    u32 DIR : 1;
    u32 p0 : 1;
    u32 MOD : 2;
    u32 ASP : 2;
    u32 TTE : 1;
    u32 TIE : 1;
    u32 STR : 1;
    u32 p1 : 7;
    u32 TAG : 16;
} Chcr31EB00;

typedef struct {
    Chcr31EB00 chcr;
    u32 pad04[3];
    u32 addr;
    u32 pad[3];
    u32 qwc;
} Chan31EB00;

extern u8 D_0048D3D0[];

s32 func_0031EB00(s32 a0, s32 a1, s32 size) {
    Chan31EB00 *chan = (Chan31EB00 *)a0;
    s32 timeout = 0x1000000;

    while (*(volatile u32 *)&chan->chcr & 0x100) {
        if (--timeout < 0) {
            Chcr31EB00 c;
            func_0033ED50(D_0048D3D0);
            c = chan->chcr;
            if (c.STR) {
                Chcr31EB00 d;
                do {
                    d = c;
                    d.STR = 0;
                    c = d;
                } while (c.STR);
                chan->chcr = d;
            }
        }
    }
    if (chan->addr != 0xFFFFFFFF) {
        chan->addr = a1;
    }
    chan->qwc = size;
    chan->chcr.MOD = 2;
    chan->chcr.DIR = 1;
    chan->chcr.STR = 1;
}

typedef struct {
    u32 DIR : 1;
    u32 p0 : 1;
    u32 MOD : 2;
    u32 ASP : 2;
    u32 TTE : 1;
    u32 TIE : 1;
    u32 STR : 1;
    u32 p1 : 7;
    u32 TAG : 16;
} Chcr31EBE8;

typedef struct {
    Chcr31EBE8 chcr;
    u32 pad04[3];
    u32 addr;
    u32 pad[3];
    u32 qwc;
} Chan31EBE8;

extern u8 D_0048D3D0[];

void func_0031EBE8(s32 a0) {
    Chan31EBE8 *chan = (Chan31EBE8 *)a0;
    s32 timeout = 0x1000000;

    while (*(volatile u32 *)&chan->chcr & 0x100) {
        if (--timeout < 0) {
            Chcr31EBE8 c;
            func_0033ED50(D_0048D3D0);
            c = chan->chcr;
            if (c.STR) {
                Chcr31EBE8 d;
                do {
                    d = c;
                    d.STR = 0;
                    c = d;
                } while (c.STR);
                chan->chcr = d;
            }
        }
    }
    chan->qwc = 0;
    chan->chcr.MOD = 1;
    chan->chcr.DIR = 0;
    chan->chcr.STR = 1;
}

typedef struct {
    u32 DIR : 1;
    u32 p0 : 1;
    u32 MOD : 2;
    u32 ASP : 2;
    u32 TTE : 1;
    u32 TIE : 1;
    u32 STR : 1;
    u32 p1 : 7;
    u32 TAG : 16;
} Chcr31ECB0;

typedef struct {
    Chcr31ECB0 chcr;
    u32 pad04[3];
    u32 madr;
    u32 pad14[3];
    u32 qwc;
} Chan31ECB0;

extern u8 D_0048D3D0[];

s32 func_0031ECB0(s32 a0, s32 a1, u32 size) {
    Chan31ECB0 *chan = (Chan31ECB0 *)a0;
    s32 timeout = 0x1000000;

    while (*(volatile u32 *)&chan->chcr & 0x100) {
        if (--timeout < 0) {
            Chcr31ECB0 c;
            func_0033ED50(D_0048D3D0);
            c = chan->chcr;
            if (c.STR) {
                Chcr31ECB0 d;
                do {
                    d = c;
                    d.STR = 0;
                    c = d;
                } while (c.STR);
                chan->chcr = d;
            }
        }
    }
    if (chan->madr != 0xFFFFFFFF) {
        chan->madr = a1;
    }
    chan->qwc = size;
    chan->chcr.MOD = 0;
    chan->chcr.DIR = 0;
    chan->chcr.STR = 1;
}

typedef struct { u32 b0 : 1; u32 b1 : 1; u32 b2 : 2; u32 b4 : 4; u32 b8 : 1; u32 rest : 23; u8 pad4[0xC]; u32 x10; u8 pad14[0xC]; s32 x20; } S_0031EDA0;
extern u8 D_0048D3D0[];

void func_0031EDA0(S_0031EDA0 *p, u32 a, s32 b) {
    s32 n = 0x1000000;

    while (*(volatile u32 *)p & 0x100) {
        if (--n < 0) {
            func_0033ED50(D_0048D3D0);
            while (p->b8) {
                p->b8 = 0;
            }
        }
    }
    if (p->x10 != 0xFFFFFFFF) {
        p->x10 = a;
    }
    p->x20 = b;
    p->b2 = 2;
    p->b0 = 0;
    p->b8 = 1;
}

typedef struct {
    u32 DIR : 1;
    u32 p0 : 1;
    u32 MOD : 2;
    u32 ASP : 2;
    u32 TTE : 1;
    u32 TIE : 1;
    u32 STR : 1;
    u32 p1 : 7;
    u32 TAG : 16;
} Chcr31EE90;

typedef struct {
    Chcr31EE90 chcr;
} Chan31EE90;

extern u8 D_0048D3D0[];

s32 func_0031EE90(s32 a0, s32 mode, s32 timeout) {
    Chan31EE90 *chan = (Chan31EE90 *)a0;

    if (mode == 1) {
        return chan->chcr.STR;
    }
    if (timeout == 0) {
        timeout = 0x1000000;
    }
    while (*(volatile u32 *)&chan->chcr & 0x100) {
        if (--timeout < 0) {
            Chcr31EE90 c;
            func_0033ED50(D_0048D3D0);
            c = chan->chcr;
            if (c.STR) {
                Chcr31EE90 d;
                do {
                    d = c;
                    d.STR = 0;
                    c = d;
                } while (c.STR);
                chan->chcr = d;
            }
        }
    }
    return 0;
}

typedef struct {
    u32 DIR : 1;
    u32 p0 : 1;
    u32 MOD : 2;
    u32 ASP : 2;
    u32 TTE : 1;
    u32 TIE : 1;
    u32 STR : 1;
    u32 p1 : 7;
    u32 TAG : 16;
} Chcr31EF58;

typedef struct {
    Chcr31EF58 chcr;
    u8 pad4[0xC];
    u32 madr;
} Chan31EF58;

extern u8 D_0048D3D0[];

s32 func_0031EF58(s32 a0, u32 addr, s32 mode, s32 timeout) {
    Chan31EF58 *chan = (Chan31EF58 *)a0;

    if (mode == 1) {
        return chan->madr < addr;
    }
    if (timeout == 0) {
        timeout = 0x1000000;
    }
    while (*(volatile u32 *)&chan->madr < addr) {
        if (--timeout < 0) {
            Chcr31EF58 c;
            func_0033ED50(D_0048D3D0);
            c = chan->chcr;
            if (c.STR) {
                Chcr31EF58 d;
                do {
                    d = c;
                    d.STR = 0;
                    c = d;
                } while (c.STR);
                chan->chcr = d;
            }
        }
    }
    return 0;
}

void func_0031F028(volatile u32 *p) {
    if (*(volatile u32 *)0x1000F520 == 0) *(volatile u32 *)0x1000F590 = 0x1000;
    { u32 v = *p; u32 m = 0xFFFFFEFF; m &= v; *p = m; }
    *(volatile u32 *)0x1000F590 = 0;
}

s32 func_0031F070(u32 *arg0, u32 arg1) {
    u32 old = *arg0;
    *arg0 = arg1;
    return (old >> 8) & 1;
}

// needs fix_cc_asm rule no_c2_nop (see agent report)
s32 func_0031F088(void) {
    s32 r;
    __asm__ volatile("cfc2.ni %0, $vi29" : "=r"(r));
    return (r & 0xF) == 1;
}

// needs fix_cc_asm rule no_c2_nop (see agent report)
void func_0031F0A0(void) {
    s32 r;
    __asm__ volatile("cfc2.ni %0, $vi28" : "=r"(r));
    r |= 2;
    __asm__ volatile("ctc2.ni %0, $vi28" : : "r"(r));
}

s32 func_0031F1E8(void);

s32 func_0031F0B8(void) {
    s32 r = 0;
    s32 st;
    switch (((s32 (*)(void))func_0031F1E8)()) {
    case 4:
        __asm__ volatile("cfc2.ni %0, $vi28" : "=r"(st));
        st |= 0x1;
        __asm__ volatile("ctc2.ni %0, $vi28" : : "r"(st));
    case 0:
    case 3:
        r = 1;
    case 1:
    case 2:
        break;
    }
    return r;
}

s32 func_0031F1E8(void);
extern s32 func_0031F238(void);
extern void func_0031F228(void);
s32 func_0031F118(void) {
    s32 r = 0;
    s32 n = ((s32 (*)(void))func_0031F1E8)();
    if (n < 4) {
        if (n > 0) {
            r = 1;
            ((void (*)(s32))func_0031F228)(((s32 (*)(void))func_0031F238)());
        }
    }
    return r;
}

void func_0031F168(s32 a) {
    u32 st;
    __asm__ __volatile__("cfc2.ni %0, $vi28" : "=r"(st));
    if (a == 1) {
        st |= 4;
    } else {
        st &= 0xFFFFFFFB;
    }
    __asm__ __volatile__("ctc2.ni %0, $vi28" : : "r"(st));
}

typedef int q128_0031F198 __attribute__((mode(TI)));
void func_0031F198(s32 on) {
    u32 x;
    __asm__ volatile("cfc2.ni %0, $vi28" : "=r"(x));
    if (on == 1) {
        x |= 8;
    } else {
        x &= ~8;
    }
    __asm__ volatile("ctc2.ni %0, $vi28" : : "r"(x));
}

u32 func_0031F1C8(void) {
    u32 r;
    __asm__ volatile("cfc2.ni %0, $vi28" : "=r"(r));
    return (r >> 2) & 1;
}

s32 func_0031F1D8(void) {
    u32 f;
    __asm__ volatile("cfc2.ni %0, $vi28" : "=r"(f));
    return (f >> 3) & 1;
}

/* only diff: gas puts a nop after cfc2 (fixer rule needed) */

s32 func_0031F1E8(void) {
    s32 f;
    __asm__ volatile("cfc2.ni %0, $vi29" : "=r"(f));
    if (f & 2) return 1;
    if (f & 4) return 2;
    if (f & 8) return 3;
    return (f & 1) << 2;
}

/* hand-written VU0 micro-call stub (vcallmsr in the jr delay slot): whole routine in asm */
__asm__(".text\n\t.align 3\n\t.globl func_0031F228\n\t.ent func_0031F228\nfunc_0031F228:\n\t.set noreorder\n\tandi $4, $4, 0xFFFF\n\tctc2.ni $4, $vi27\n\tjr $31\n\t.word 0x4A00D839 /* vcallmsr $vi27 */\n\t.set reorder\n\t.end func_0031F228");

s32 func_0031F238(void) {
    s32 r;
    __asm__ volatile("cfc2.ni %0, $vi26" : "=r"(r));
    return r & 0xFFFF;
}

s32 func_0031F088();
s32 func_0031F248(u8 *a) {
    s32 v;
    if (((s32 (*)(u8 *))func_0031F088)(a)) return 0;
    __asm__("cfc2.ni %0, $vi16" : "=r"(v));
    *(s32 *)(a + 0x200) = v;
    __asm__("cfc2.ni %0, $vi17" : "=r"(v));
    *(s32 *)(a + 0x204) = v;
    __asm__("cfc2.ni %0, $vi18" : "=r"(v));
    *(s32 *)(a + 0x208) = v;
    __asm__("cfc2.ni %0, $vi20" : "=r"(v));
    *(s32 *)(a + 0x20c) = v;
    __asm__("cfc2.ni %0, $vi21" : "=r"(v));
    *(s32 *)(a + 0x210) = v;
    __asm__("cfc2.ni %0, $vi22" : "=r"(v));
    *(s32 *)(a + 0x214) = v;
    __asm__("cfc2.ni %0, $vi0" : "=r"(v));
    *(s16 *)(a + 0x218) = v;
    __asm__("cfc2.ni %0, $vi1" : "=r"(v));
    *(s16 *)(a + 0x21a) = v;
    __asm__("cfc2.ni %0, $vi2" : "=r"(v));
    *(s16 *)(a + 0x21c) = v;
    __asm__("cfc2.ni %0, $vi3" : "=r"(v));
    *(s16 *)(a + 0x21e) = v;
    __asm__("cfc2.ni %0, $vi4" : "=r"(v));
    *(s16 *)(a + 0x220) = v;
    __asm__("cfc2.ni %0, $vi5" : "=r"(v));
    *(s16 *)(a + 0x222) = v;
    __asm__("cfc2.ni %0, $vi6" : "=r"(v));
    *(s16 *)(a + 0x224) = v;
    __asm__("cfc2.ni %0, $vi7" : "=r"(v));
    *(s16 *)(a + 0x226) = v;
    __asm__("cfc2.ni %0, $vi8" : "=r"(v));
    *(s16 *)(a + 0x228) = v;
    __asm__("cfc2.ni %0, $vi9" : "=r"(v));
    *(s16 *)(a + 0x22a) = v;
    __asm__("cfc2.ni %0, $vi10" : "=r"(v));
    *(s16 *)(a + 0x22c) = v;
    __asm__("cfc2.ni %0, $vi11" : "=r"(v));
    *(s16 *)(a + 0x22e) = v;
    __asm__("cfc2.ni %0, $vi12" : "=r"(v));
    *(s16 *)(a + 0x230) = v;
    __asm__("cfc2.ni %0, $vi13" : "=r"(v));
    *(s16 *)(a + 0x232) = v;
    __asm__("cfc2.ni %0, $vi14" : "=r"(v));
    *(s16 *)(a + 0x234) = v;
    __asm__("cfc2.ni %0, $vi15" : "=r"(v));
    *(s16 *)(a + 0x236) = v;
    return 1;
}


s32 func_0031F328(u8 *a) {
    u8 *v = a;
    s32 t;
    if (func_0031F088() != 0) return 0;
    __asm__ volatile("sqc2 $vf0, 0x0(%0)" : : "r" (v) : "memory");
    __asm__ volatile("sqc2 $vf1, 0x10(%0)" : : "r" (v) : "memory");
    __asm__ volatile("sqc2 $vf2, 0x20(%0)" : : "r" (v) : "memory");
    __asm__ volatile("sqc2 $vf3, 0x30(%0)" : : "r" (v) : "memory");
    __asm__ volatile("sqc2 $vf4, 0x40(%0)" : : "r" (v) : "memory");
    __asm__ volatile("sqc2 $vf5, 0x50(%0)" : : "r" (v) : "memory");
    __asm__ volatile("sqc2 $vf6, 0x60(%0)" : : "r" (v) : "memory");
    __asm__ volatile("sqc2 $vf7, 0x70(%0)" : : "r" (v) : "memory");
    __asm__ volatile("sqc2 $vf8, 0x80(%0)" : : "r" (v) : "memory");
    __asm__ volatile("sqc2 $vf9, 0x90(%0)" : : "r" (v) : "memory");
    __asm__ volatile("sqc2 $vf10, 0xA0(%0)" : : "r" (v) : "memory");
    __asm__ volatile("sqc2 $vf11, 0xB0(%0)" : : "r" (v) : "memory");
    __asm__ volatile("sqc2 $vf12, 0xC0(%0)" : : "r" (v) : "memory");
    __asm__ volatile("sqc2 $vf13, 0xD0(%0)" : : "r" (v) : "memory");
    __asm__ volatile("sqc2 $vf14, 0xE0(%0)" : : "r" (v) : "memory");
    __asm__ volatile("sqc2 $vf15, 0xF0(%0)" : : "r" (v) : "memory");
    __asm__ volatile("sqc2 $vf16, 0x100(%0)" : : "r" (v) : "memory");
    __asm__ volatile("sqc2 $vf17, 0x110(%0)" : : "r" (v) : "memory");
    __asm__ volatile("sqc2 $vf18, 0x120(%0)" : : "r" (v) : "memory");
    __asm__ volatile("sqc2 $vf19, 0x130(%0)" : : "r" (v) : "memory");
    __asm__ volatile("sqc2 $vf20, 0x140(%0)" : : "r" (v) : "memory");
    __asm__ volatile("sqc2 $vf21, 0x150(%0)" : : "r" (v) : "memory");
    __asm__ volatile("sqc2 $vf22, 0x160(%0)" : : "r" (v) : "memory");
    __asm__ volatile("sqc2 $vf23, 0x170(%0)" : : "r" (v) : "memory");
    __asm__ volatile("sqc2 $vf24, 0x180(%0)" : : "r" (v) : "memory");
    __asm__ volatile("sqc2 $vf25, 0x190(%0)" : : "r" (v) : "memory");
    __asm__ volatile("sqc2 $vf26, 0x1A0(%0)" : : "r" (v) : "memory");
    __asm__ volatile("sqc2 $vf27, 0x1B0(%0)" : : "r" (v) : "memory");
    __asm__ volatile("sqc2 $vf28, 0x1C0(%0)" : : "r" (v) : "memory");
    __asm__ volatile("sqc2 $vf29, 0x1D0(%0)" : : "r" (v) : "memory");
    __asm__ volatile("sqc2 $vf30, 0x1E0(%0)" : : "r" (v) : "memory");
    __asm__ volatile("sqc2 $vf31, 0x1F0(%0)" : : "r" (v) : "memory");
    t = *(s32 *)(a + 0x200);
    __asm__ volatile("ctc2.ni %0, $vi16" : : "r" (t));
    t = *(s32 *)(a + 0x204);
    __asm__ volatile("ctc2.ni %0, $vi17" : : "r" (t));
    t = *(s32 *)(a + 0x208);
    __asm__ volatile("ctc2.ni %0, $vi18" : : "r" (t));
    t = *(s32 *)(a + 0x20C);
    __asm__ volatile("ctc2.ni %0, $vi20" : : "r" (t));
    t = *(s32 *)(a + 0x210);
    __asm__ volatile("ctc2.ni %0, $vi21" : : "r" (t));
    t = *(s32 *)(a + 0x214);
    __asm__ volatile("ctc2.ni %0, $vi22" : : "r" (t));
    t = *(u16 *)(a + 0x218);
    __asm__ volatile("ctc2.ni %0, $vi0" : : "r" (t));
    t = *(u16 *)(a + 0x21A);
    __asm__ volatile("ctc2.ni %0, $vi1" : : "r" (t));
    t = *(u16 *)(a + 0x21C);
    __asm__ volatile("ctc2.ni %0, $vi2" : : "r" (t));
    t = *(u16 *)(a + 0x21E);
    __asm__ volatile("ctc2.ni %0, $vi3" : : "r" (t));
    t = *(u16 *)(a + 0x220);
    __asm__ volatile("ctc2.ni %0, $vi4" : : "r" (t));
    t = *(u16 *)(a + 0x222);
    __asm__ volatile("ctc2.ni %0, $vi5" : : "r" (t));
    t = *(u16 *)(a + 0x224);
    __asm__ volatile("ctc2.ni %0, $vi6" : : "r" (t));
    t = *(u16 *)(a + 0x226);
    __asm__ volatile("ctc2.ni %0, $vi7" : : "r" (t));
    t = *(u16 *)(a + 0x228);
    __asm__ volatile("ctc2.ni %0, $vi8" : : "r" (t));
    t = *(u16 *)(a + 0x22A);
    __asm__ volatile("ctc2.ni %0, $vi9" : : "r" (t));
    t = *(u16 *)(a + 0x22C);
    __asm__ volatile("ctc2.ni %0, $vi10" : : "r" (t));
    t = *(u16 *)(a + 0x22E);
    __asm__ volatile("ctc2.ni %0, $vi11" : : "r" (t));
    t = *(u16 *)(a + 0x230);
    __asm__ volatile("ctc2.ni %0, $vi12" : : "r" (t));
    t = *(u16 *)(a + 0x232);
    __asm__ volatile("ctc2.ni %0, $vi13" : : "r" (t));
    t = *(u16 *)(a + 0x234);
    __asm__ volatile("ctc2.ni %0, $vi14" : : "r" (t));
    t = *(u16 *)(a + 0x236);
    __asm__ volatile("ctc2.ni %0, $vi15" : : "r" (t));
    return 1;
}

s32 func_0031F498() {
    s32 st;
    __asm__ volatile("cfc2.ni %0, $vi29" : "=r"(st));
    if ((st & 0xF) == 1) return 1;
    if ((st & 0xF00) == 0x100) return 1;
    return 0;
}

typedef int q128_0031F4C8 __attribute__((mode(TI)));
typedef union { f32 f[4]; s32 i[4]; q128_0031F4C8 q; } Vu0Buf;
typedef union { Q16 s; q128_0031F4C8 q; } Q16q;
extern s32 D_005568B4;
extern void func_002BEE60();

void func_0031F4C8(u16 i, u128 *p) {
    Q16q u;
    q128_0031F4C8 v;
    s32 old, save;
    u.s = *(Q16 *)p;
    __asm__("cfc2.ni %0, $vi1" : "=r"(old));
    __asm__("qmfc2.ni %0, $vf1" : "=r"(save));
    v = u.q;
    __asm__ __volatile__(
        ".set noreorder\n"
        "qmtc2.ni %0, $vf1\n"
        "ctc2.ni %1, $vi1\n"
        ".word 0x4BE10B7D\n"
        "ctc2.ni %2, $vi1\n"
        "qmtc2.ni %3, $vf1\n"
        ".set reorder"
        : : "r"(v), "r"(i), "r"(old), "r"(save));
}

typedef int q128_0031F508 __attribute__((mode(TI)));
typedef union { Q16 s; q128_0031F508 q; } Q16q_0031F508;

/* asm-label alias: functions.h declares this void, and changing that prototype alters a caller */
u16 *func_0031F508_r(u16 *d, s32 i) __asm__("func_0031F508");

u16 *func_0031F508_r(u16 *d, s32 i) {
    Q16q_0031F508 u;
    q128_0031F508 v;
    s32 old, save;
    __asm__("cfc2.ni %0, $vi1" : "=r"(old));
    __asm__("qmfc2.ni %0, $vf1" : "=r"(save));
    /* empty asm statements: only steer the scheduler (prologue position) */
    __asm__("" :: "r"(i));
    __asm__(
        ".set noreorder\n\t"
        "ctc2.ni %1, $vi1\n\t"
        ".word 0x4BE10B7C /* vlqi.xyzw $vf1, ($vi1++) */\n\t"
        "qmfc2.ni %0, $vf1\n\t"
        "ctc2.ni %2, $vi1\n\t"
        "qmtc2.ni %3, $vf1\n\t"
        ".set reorder"
        : "=&r"(v) : "r"(i & 0xFFFF), "r"(old), "r"(save));
    __asm__("" :: "r"(v));
    u.q = v;
    *(Q16 *)d = u.s;
    return d;
}

void func_0031F550(void) {
    __asm__ volatile(
        "cfc2.ni $2, $vi28\n\t"
        "ori $2, $2, 0x200\n\t"
        "ctc2.ni $2, $vi28"
        : : : "$2");
}

extern s32 func_0031F698(void);

s32 func_0031F568(void) {
    s32 r = 0;
    s32 st;
    switch (((s32 (*)(void))func_0031F698)()) {
    case 4:
        __asm__ volatile("cfc2.ni %0, $vi28" : "=r"(st));
        st |= 0x100;
        __asm__ volatile("ctc2.ni %0, $vi28" : : "r"(st));
    case 0:
    case 3:
        r = 1;
    case 1:
    case 2:
        break;
    }
    return r;
}

extern void func_0031F6E0(s32);
extern s32 func_0031F698(void);
s32 func_0031F5C8(void) {
    s32 r = 0;
    s32 n = ((s32 (*)(void))func_0031F698)();
    if (n < 4) {
        if (n > 0) {
            r = 1;
            func_0031F6E0(((s32 (*)(void))func_0031F6F0)());
        }
    }
    return r;
}

void func_0031F618(s32 a) {
    s32 r;
    __asm__ volatile("cfc2.ni %0, $vi28" : "=r"(r));
    if (a == 1) {
        r |= 0x400;
    } else {
        r &= 0xFFFFFBFF;
    }
    __asm__ volatile("ctc2.ni %0, $vi28" : : "r"(r));
}

void func_0031F648(s32 on) {
    u32 r;

    __asm__ volatile("cfc2.ni %0, $vi28" : "=r"(r));
    if (on == 1) {
        r |= 0x800;
    } else {
        r &= 0xFFFFF7FF;
    }
    __asm__ volatile("ctc2.ni %0, $vi28" : : "r"(r));
}

// only diff: hazard nop gas inserts after cfc2 (needs fix_cc_asm rule)

u32 func_0031F678(void) {
    u32 r;

    __asm__ volatile(".set noreorder\n\tcfc2.ni %0, $vi28\n\t.set noreorder" : "=r"(r)); /* noreorder again: fix_cc_asm resets it; no hazard nop before the srl */
    return (r >> 10) & 1;
}

s32 func_0031F688(void) {
    u32 f;
    __asm__ volatile("cfc2.ni %0, $vi28" : "=r"(f));
    return (f >> 11) & 1;
}

static inline s32 get_0031F698(void) {
    s32 st;
    __asm__ volatile("cfc2.ni %0, $vi29" : "=r"(st));
    if (st & 0x200) return 1;
    if (st & 0x400) return 2;
    if (st & 0x800) return 3;
    return (st & 0x100) ? 4 : 0;
}

s32 func_0031F698(void) {
    return get_0031F698();
}

void func_0031F6E0(s32 a) {
    __asm__ __volatile__("ctc2.ni %0, $vi31" : : "r"(a & 0xFFFF));
}

u16 func_0031F6F0(void) {
    u16 buf[8];
    func_0031F508(buf, 0x43A);
    return buf[0];
}

typedef struct { u128 q[0x20]; s32 w[7]; u16 h[0x10]; } Vu_0031F718;

s32 func_0031F718(u8 *a) {
    Vu_0031F718 *p = (Vu_0031F718 *)a;
    u128 v[8];
    u32 i;

    if (func_0031F498() != 0) return 0;
    for (i = 0; i < 0x20; i++) {
        func_0031F508((u16 *)&v[0], (u16)(i + 0x400));
        p->q[i] = v[0];
    }
    func_0031F508((u16 *)&v[0], 0x430);
    p->w[0] = *(s32 *)&v[0];
    func_0031F508((u16 *)&v[1], 0x431);
    p->w[1] = *(s32 *)&v[1];
    func_0031F508((u16 *)&v[2], 0x432);
    p->w[2] = *(s32 *)&v[2];
    func_0031F508((u16 *)&v[3], 0x434);
    p->w[3] = *(s32 *)&v[3];
    func_0031F508((u16 *)&v[4], 0x435);
    p->w[4] = *(s32 *)&v[4];
    func_0031F508((u16 *)&v[5], 0x436);
    p->w[5] = *(s32 *)&v[5];
    func_0031F508((u16 *)&v[6], 0x437);
    p->w[6] = *(s32 *)&v[6];
    for (i = 0; i < 0x10; i++) {
        func_0031F508((u16 *)&v[7], (u16)(i + 0x420));
        p->h[i] = *(u16 *)&v[7];
    }
    return 1;
}

s32 func_0031F8A8(u8 *a) {
    u128 buf;
    u32 i;
    u16 *q;
    
    if (func_0031F498() != 0) return 0;
    for (i = 0; i < 0x20; i++) {
        buf = ((u128 *)a)[i];
        func_0031F4C8(i + 0x400, &buf);
    }
    buf = 0;
    *(u64 *)&buf = *(u32 *)(a + 0x200);
    func_0031F4C8(0x430, &buf);
    *(u64 *)&buf = *(u32 *)(a + 0x204);
    func_0031F4C8(0x431, &buf);
    *(u64 *)&buf = *(u32 *)(a + 0x208);
    func_0031F4C8(0x432, &buf);
    *(u64 *)&buf = *(u32 *)(a + 0x20C);
    func_0031F4C8(0x434, &buf);
    *(u64 *)&buf = *(u32 *)(a + 0x210);
    func_0031F4C8(0x435, &buf);
    *(u64 *)&buf = *(u32 *)(a + 0x214);
    func_0031F4C8(0x436, &buf);
    *(u64 *)&buf = *(u32 *)(a + 0x218);
    func_0031F4C8(0x437, &buf);
    q = (u16 *)(a + 0x21C);
    for (i = 0; i < 0x10; i++) {
        *(u64 *)&buf = q[i];
        func_0031F4C8(i + 0x420, &buf);
    }
    return 1;
}

void func_0031F9F0(void) {
    *(volatile s32 *)0x10003810 = 1;
    *(volatile s32 *)0x10003820 = 6;
}

s32 func_0031FAF0(void);
s32 func_0031FA18(s32 a) {
    s32 r = func_0031FAF0();
    if (r == 0) return 0;
    if (r == 1) return 0;
    if (a == 0) *(volatile u32 *)0x10003810 = 2;
    else if (a == 1) *(volatile u32 *)0x10003810 = 4;
    return 1;
}

s32 func_0031FA80(void) {
    if (func_0031FAF0() != 1) return 0;
    *(volatile s32 *)0x10003810 = 8;
    return 1;
}

u32 func_0031FAC0(u32 a, u32 b, u32 c) {
    u32 v = a | (b << 1) | (c << 2);
    *(volatile u32 *)0x10003820 = v;
    return v;
}

u32 func_0031FAE0(void) {
    return *(volatile u32 *)0x10003820;
}

s32 func_0031FAF0(void) {
    u32 v = *(volatile u32 *)0x10003800;
    if (!(v & 3)) return 0;
    if (v & 0x700) return 1;
    if (v & 0xC) return 2;
    return (v & 0x3000) ? 3 : 4;
}

s32 func_0031FB40(u8 *a) {
    u32 st = *(volatile u32 *)0x10003840;
    if ((u32)func_0031FAF0() >= 2) return 0;
    *(s32 *)(a + 0x0) = *(volatile s32 *)0x10003900;
    *(s32 *)(a + 0x4) = *(volatile s32 *)0x10003910;
    *(s32 *)(a + 0x8) = *(volatile s32 *)0x10003920;
    *(s32 *)(a + 0xC) = *(volatile s32 *)0x10003930;
    *(s32 *)(a + 0x10) = *(volatile s32 *)0x10003940;
    *(s32 *)(a + 0x14) = *(volatile s32 *)0x10003950;
    *(s32 *)(a + 0x18) = *(volatile s32 *)0x10003960;
    *(s32 *)(a + 0x1C) = *(volatile s32 *)0x10003970;
    *(s32 *)(a + 0x20) = *(volatile s32 *)0x10003870;
    *(s32 *)(a + 0x24) = *(volatile s32 *)0x10003880;
    *(s32 *)(a + 0x28) = *(volatile s32 *)0x10003800;
    *(s16 *)(a + 0x2C) = *(volatile s32 *)0x100038D0;
    *(s16 *)(a + 0x2E) = *(volatile s32 *)0x10003890;
    *(s16 *)(a + 0x30) = *(volatile s32 *)0x10003830;
    *(s16 *)(a + 0x32) = *(volatile s32 *)0x10003860;
    a[0x34] = *(volatile s32 *)0x10003820;
    a[0x35] = st;
    a[0x36] = st >> 8;
    a[0x37] = *(volatile s32 *)0x10003850;
    return 1;
}

s32 func_0031FCC0(u128 *p, s32 n) {
    s32 i = 0;
    for (n--; n != -1; n--) {
        if (*(volatile u32 *)0x10003800 & 0x10000000) {
            return i;
        }
        *(volatile u128 *)0x10004000 = *p++;
            i++;
    }
    return i;
}
__asm__(".balign 8");

void func_0031FD20(s32 *arg0, s32 arg1) {
    arg0[2] = 0;
    arg0[1] = arg1;
    arg0[0] = arg1;
}

void func_0031FD30(s32 *arg0) {
    arg0[0] = arg0[1];
    arg0[2] = 0;
}

s32 func_0031FD40(s32 **a) {
    s32 *p = a[0];
    s32 *q = a[2];
    while ((u32)p & 0xC) *p++ = 0;
    if (q) { s32 n = (((s32)p - (s32)q) >> 4) - 1; *q = *q + n; }
    a[0] = p;
    a[2] = 0;
    return (s32)p;
}

void func_0031FD98(s32 **a, s32 b) {
    s32 *q;
    a[2] = (s32 *)func_0031FD40(a);
    q = a[0];
    *q++ = b | 0x10000000;
    a[3] = 0;
    a[0] = q + 1;
    *q = 0;
}

void func_0031FDF0(s32 **a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    s32 *q;
    s32 *end;
    func_0031FD40(a);
    c |= 0x30000000;
    f |= c;
    q = a[0];
    *q++ = f;
    b &= 0x9FFFFFFF;
    *q = b;
    q[1] = d;
    q[2] = e;
    end = q + 3;
    a[0] = end;
}

void func_0031FE88(u32 **a, u32 b, u32 c) {
    u32 r = ((u32 (*)(u32 **))func_0031FD40)(a);
    u32 *q = a[0];
    *q++ = c | 0x50000000;
    a[2] = (u32 *)r;
    b &= 0x9FFFFFFF;
    *q = b;
    a[0] = q + 1;
    a[3] = 0;
}

void func_0031FEF8(s32 **a, s32 b) {
    s32 *q;
    a[2] = (s32 *)func_0031FD40(a);
    q = a[0];
    *q++ = b | 0x70000000;
    a[3] = 0;
    a[0] = q + 1;
    *q = 0;
}

void func_00320098(u32 **, s32, s32);
void func_0031FF50(u32 **a, s32 b) {
    u32 *p;
    ((void (*)(u32 **, s32, s32))func_00320098)(a, 2, 3);
    p = a[0];
    a[3] = p;
    a[0] = p + 1;
    *a[3] = b ? 0xD0000000 : 0x50000000;
}

void func_0031FFA8(u32 **p) {
    u32 *q = p[3];
    u32 *c = p[0] - 1;
    p[3] = 0;
    *q += (u32)(c - q) >> 2;
}

typedef s32 Q_0031FFD8 __attribute__((mode(TI)));
typedef struct { u8 *cur; s32 unk4[4]; u8 *last; } Pk_0031FFD8;
void func_0031FFD8(Pk_0031FFD8 *p, Q_0031FFD8 v) {
    u8 *c = p->cur;
    p->last = c; *(Q_0031FFD8 *)c = v; p->cur = c + 0x10;
}

typedef struct {
    u32 *cur;
    u8 unk4[0x10];
    u64 *tag;
} Pk0031FFF0;

void func_0031FFF0(Pk0031FFF0 *p) {
    u64 *tag = p->tag;
    u64 t = *tag;
    u32 n = (((s32)p->cur - (s32)tag) >> 3) - 2;
    u32 flg = (u32)(t >> 58) & 3;
    u32 nreg;
    u32 *cur;

    if (flg != 1) {
        n >>= 1;
    }
    if (flg != 2) {
        nreg = (u32)(t >> 60);
        if (nreg == 0) {
            nreg = 16;
        }
        n = (n + nreg - 1) / nreg;
    }
    cur = p->cur;
    p->tag = 0;
    *tag = t + n;
    while ((u32)cur & 0xC) {
        *cur++ = 0;
    }
    p->cur = cur;
}

void func_00320098(u32 **pp, s32 a, s32 b) {
 s32 n = (a + 2) & 0x1F; u32 mask = 0xFFFFFFFFu >> (0x20 - n); u32 *p = *pp;
u32 *end = (u32 *)(((u32)p & ~mask) + (b << 2)); if (end < p) end = (u32 *)((u32)end + (mask + 1));
 while (*pp < end) { *(*pp)++ = 0; }
}
__asm__(".balign 8");

void func_00320118(s32 **arg0, s32 arg1) {
    *(*arg0)++ = arg1;
}

void func_00320130(s32 **arg0, s32 arg1) {
    *(*arg0)++ = arg1;
}

void func_00320148(s32 **arg0, s32 arg1) {
    *(*arg0)++ = arg1;
}

/* register pins only reproduce the original register choice */
void func_00320160(s32 **pp, u128 v) {
    union { u128 q; s64 d[2]; } u;
    register s32 *p asm("$2") = *pp;
    register s64 hi asm("$5");
    register s64 lo asm("$3");
    register s32 x asm("$6");
    register s32 z asm("$5");
    register s32 w asm("$7");
    u.q = v;
    hi = u.d[1];
    lo = u.d[0];
    w = hi >> 32;
    x = lo;
    z = hi;
    *p = x;
    lo = lo >> 32;
    p++;
    *p = lo;
    { register s32 *e asm("$6") = p + 3; *pp = e; }
    p[1] = z;
    __asm__ volatile(""); /* only to reproduce the original store order */
    p[2] = w;
}

void func_003201B0(u32 **a, u32 b, u64 c) {
    u32 *p = a[0];
    *p++ = (u32)c;
    *p = (u32)(c >> 32);
    a[0] = p + 3;
    p[1] = b;
    p[2] = 0;
}

static inline void Vu0Apply(void *m, void *v) {
    __asm__ volatile("lqc2 $vf4, 0x0(%0)\n\tlqc2 $vf5, 0x10(%0)\n\tlqc2 $vf6, 0x20(%0)\n\tlqc2 $vf7, 0x30(%0)\n\tlqc2 $vf8, 0x0(%1)\n\t.word 0x4BE821BC\n\t.word 0x4BE828BD\n\t.word 0x4BE830BE\n\t.word 0x4BE83A4B" : : "r"(m), "r"(v));
}
void func_003201E0(void *d, void *m, void *v) {
    Vu0Apply(m, v);
    __asm__ volatile("sqc2 $vf9, 0x0(%0)" : : "r"(d) : "memory");
}

void func_00320210(void *d, void *m, void *s) {
    __asm__ volatile(
        ".set noreorder\n\t"
        "lqc2 $vf4, 0x0(%2)\n\t"
        "lqc2 $vf5, 0x10(%2)\n\t"
        "lqc2 $vf6, 0x20(%2)\n\t"
        "lqc2 $vf7, 0x30(%2)\n\t"
        "addiu $7, $0, 0x4\n\t"
        "1:\n\t"
        "lqc2 $vf8, 0x0(%1)\n\t"
        ".word 0x4BE821BC\n\t" /* vmulax.xyzw ACC, $vf4, $vf8x */
        ".word 0x4BE828BD\n\t" /* vmadday.xyzw ACC, $vf5, $vf8y */
        ".word 0x4BE830BE\n\t" /* vmaddaz.xyzw ACC, $vf6, $vf8z */
        ".word 0x4BE83A4B\n\t" /* vmaddw.xyzw $vf9, $vf7, $vf8w */
        "sqc2 $vf9, 0x0(%0)\n\t"
        "addi $7, $7, -0x1\n\t"
        "addi %1, %1, 0x10\n\t"
        "bne $0, $7, 1b\n\t"
        "addi %0, %0, 0x10\n\t"
        ".set reorder"
        : "+r"(d), "+r"(s)
        : "r"(m)
        : "$7", "memory");
}

/* .word: vopmula.xyz ACC, $vf4, $vf5; vopmsub.xyz $vf6, $vf5, $vf4; vsub.w $vf6, $vf6, $vf6 */
void func_00320258(s32 d, f32 *a, f32 *b) {
    __asm__ __volatile__("lqc2 $vf4, 0x0(%1)\n\tlqc2 $vf5, 0x0(%2)\n\t.word 0x4BC522FE\n\t.word 0x4BC429AE\n\t.word 0x4A2631AC\n\tsqc2 $vf6, 0x0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory");
}

f32 func_00320278(void *a, void *b) {
    f32 r;
    __asm__ volatile("lqc2 $vf4, 0x0(%1)\n\tlqc2 $vf5, 0x0(%2)\n\t.word 0x4BC5216A /* vmul.xyz $vf5, $vf4, $vf5 */\n\t.word 0x4B052941 /* vaddy.x $vf5, $vf5, $vf5y */\n\t.word 0x4B052942 /* vaddz.x $vf5, $vf5, $vf5z */\n\tqmfc2.ni %0, $vf5" : "=r"(r) : "r"(a), "r"(b));
    return r;
}

typedef int q128_003202A0 __attribute__((mode(TI)));

void func_003202A0(s32 d, s32 s) {
    __asm__ __volatile__(
        "lqc2 $vf4, 0x0(%1)\n"
        ".word 0x4BC4216A\n.word 0x4B052941\n.word 0x4B052942\n.word 0x4A0503BD\n"
        "vwaitq\n"
        ".word 0x4B000160\n.word 0x4A6503BC\n.word 0x4BE001AC\n"
        "vwaitq\n"
        ".word 0x4BC0219C\n"
        "sqc2 $vf6, 0x0(%0)"
        : : "r"(d), "r"(s) : "memory");
}

void func_003202D8(void *dst, void *src) {
    __asm__ __volatile__(
        "lq $8, 0x0(%1)\n\t"
        "lq $9, 0x10(%1)\n\t"
        "lq $10, 0x20(%1)\n\t"
        "lq $11, 0x30(%1)\n\t"
        "pextlw $12, $9, $8\n\t"
        "pextuw $13, $9, $8\n\t"
        "pextlw $14, $11, $10\n\t"
        "pextuw $15, $11, $10\n\t"
        "pcpyld $8, $14, $12\n\t"
        "pcpyud $9, $12, $14\n\t"
        "pcpyld $10, $15, $13\n\t"
        "pcpyud $11, $13, $15\n\t"
        "sq $8, 0x0(%0)\n\t"
        "sq $9, 0x10(%0)\n\t"
        "sq $10, 0x20(%0)\n\t"
        "sq $11, 0x30(%0)"
        : : "r"(dst), "r"(src)
        : "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "memory");
}

void func_00320320(void *d, void *s) {
    __asm__ volatile("lq $8, 0x0(%1)\n\tlq $9, 0x10(%1)\n\tlq $10, 0x20(%1)\n\tlqc2 $vf4, 0x30(%1)\n\t"
        ".word 0x4BE5233C /* vmove.xyzw $vf5, $vf4 */\n\t.word 0x4BC4212C /* vsub.xyz $vf4, $vf4, $vf4 */\n\t.word 0x4BE9233C /* vmove.xyzw $vf9, $vf4 */\n\t"
        "qmfc2.ni $11, $vf4\n\tpextlw $12, $9, $8\n\tpextuw $13, $9, $8\n\tpextlw $14, $11, $10\n\tpextuw $15, $11, $10\n\t"
        "pcpyld $8, $14, $12\n\tpcpyud $9, $12, $14\n\tpcpyld $10, $15, $13\n\t"
        "qmtc2.ni $8, $vf6\n\tqmtc2.ni $9, $vf7\n\tqmtc2.ni $10, $vf8\n\t"
        ".word 0x4BC531BC /* vmulax.xyz ACC, $vf6, $vf5x */\n\t.word 0x4BC538BD /* vmadday.xyz ACC, $vf7, $vf5y */\n\t.word 0x4BC5410A /* vmaddz.xyz $vf4, $vf8, $vf5z */\n\t.word 0x4BC4492C /* vsub.xyz $vf4, $vf9, $vf4 */\n\t"
        "sq $8, 0x0(%0)\n\tsq $9, 0x10(%0)\n\tsq $10, 0x20(%0)\n\tsqc2 $vf4, 0x30(%0)"
        : : "r"(d), "r"(s) : "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "memory");
}

/* .word: vdiv Q, $vf0w, $vf5x; vmulq.xyzw $vf4, $vf4, Q */
void func_00320390(f32 s, f32 *d, f32 *a) {
    __asm__ __volatile__("lqc2 $vf4, 0x0(%1)\n\t.set noreorder\n\tmfc1 $8, %2\n\tqmtc2.ni $8, $vf5\n\t.word 0x4A6503BC\n\tvwaitq\n\t.set reorder\n\t.word 0x4BE0211C\n\tsqc2 $vf4, 0x0(%0)" : : "r"(d), "r"(a), "f"(s) : "$8", "memory");
}

void func_003203B0(void *d, void *s, f32 f) {
    __asm__ volatile("lqc2 $vf4, 0x0(%0)" : : "r"(s) : "memory");
    __asm__ volatile(".set noreorder\n\tmfc1 $8, %0\n\tqmtc2.ni $8, $vf5\n\t.set reorder\n\t.word 0x4A6503BC /* vdiv Q, $vf0w, $vf5x */\n\tvwaitq\n\t.word 0x4BC0211C /* vmulq.xyz $vf4, $vf4, Q */\n\tsqc2 $vf4, 0x0(%1)" : : "f"(f), "r"(d) : "$8", "memory");
}

void func_003203D0(f32 *d, f32 *a, f32 t, f32 *b) {
    __asm__ volatile("lqc2 $vf4, 0x0(%1)\n\tlqc2 $vf5, 0x0(%2)\n\t.set noreorder\n\tmfc1 $8, %3\n\tqmtc2.ni $8, $vf6\n\t.set reorder\n\t"
        ".word 0x4B0001C3 /* vaddw.x $vf7, $vf0, $vf0w */\n\t.word 0x4B063A2C /* vsub.x $vf8, $vf7, $vf6 */\n\t"
        ".word 0x4BE621BC /* vmulax.xyzw ACC, $vf4, $vf6x */\n\t.word 0x4BE82A48 /* vmaddx.xyzw $vf9, $vf5, $vf8x */\n\tsqc2 $vf9, 0x0(%0)"
        : : "r"(d), "r"(a), "r"(b), "f"(t) : "$8", "memory");
}

void func_003203F8(s32 d, s32 a, f32 *b) {
    __asm__ volatile("lqc2 $vf4, 0x0(%1)\n\tlqc2 $vf5, 0x0(%2)\n\t.word 0x4BE521A8 /* vadd.xyzw $vf6, $vf4, $vf5 */\n\tsqc2 $vf6, 0x0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory");
}

void func_00320410(s32 *d, s32 a, s32 b) {
    __asm__ volatile("lqc2 $vf4, 0x0(%1)\n\tlqc2 $vf5, 0x0(%2)\n\t.word 0x4BE521AC\n\tsqc2 $vf6, 0x0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory");
}

typedef int q128_00320428 __attribute__((mode(TI)));

static inline void Vu0Scale_00320428(f32 *v, u32 k) {
    __asm__ __volatile__(
        "lqc2 $vf31, 0x0(%0)\n"
        "qmtc2.ni %1, $vf30\n"
        ".word 0x4BDEFFD8\n"
        "sqc2 $vf31, 0x0(%0)\n"
        : : "r"(v), "r"(k) : "memory");
}

void func_00320428(void *d, void *a, void *b) {
    __asm__ __volatile__(
        "lqc2 $vf4, 0x0(%1)\n"
        "lqc2 $vf5, 0x0(%2)\n"
        ".word 0x4BE521AA\n"
        "sqc2 $vf6, 0x0(%0)\n"
        : : "r"(d), "r"(a), "r"(b) : "memory");
}

/* .word: vmulx.xyzw $vf6, $vf4, $vf5x */
void func_00320440(void *d, void *a, f32 s) {
    __asm__ __volatile__("lqc2 $vf4, 0x0(%1)\n\t.set noreorder\n\tmfc1 $8, %2\n\tqmtc2.ni $8, $vf5\n\t.word 0x4BE52198\n\t.set reorder\n\tsqc2 $vf6, 0x0(%0)" : : "r"(d), "r"(a), "f"(s) : "$8", "memory");
}

void func_00320458(s32 d, s32 m, s32 v) {
    __asm__ volatile("lqc2 $vf4, 0x0(%2)\n\tlqc2 $vf5, 0x30(%1)\n\tlq $7, 0x0(%1)\n\tlq $8, 0x10(%1)\n\tlq $9, 0x20(%1)\n\t.word 0x4BC42968 /* vadd.xyz $vf5, $vf5, $vf4 */\n\tsq $7, 0x0(%0)\n\tsq $8, 0x10(%0)\n\tsq $9, 0x20(%0)\n\tsqc2 $vf5, 0x30(%0)" : : "r"(d), "r"(m), "r"(v) : "$7", "$8", "$9", "memory");
}

void func_00320488(void *d, void *s) {
    __asm__ volatile ("lq $6, 0x0(%1)\n\tsq $6, 0x0(%0)" : : "r" (d), "r" (s) : "$6", "memory");
}

void func_00320498(s32 d, void *s) {
    __asm__ volatile ("lq $6, 0x0(%1)\n\tlq $7, 0x10(%1)\n\tlq $8, 0x20(%1)\n\tlq $9, 0x30(%1)\n\tsq $6, 0x0(%0)\n\tsq $7, 0x10(%0)\n\tsq $8, 0x20(%0)\n\tsq $9, 0x30(%0)" : : "r" (d), "r" (s) : "$6", "$7", "$8", "$9", "memory");
}

typedef int q128_003204C0 __attribute__((mode(TI)));

void func_003204C0(s32 *d, f32 *s) {
    __asm__ __volatile__(
        "lqc2 $vf4, 0x0(%1)\n"
        ".word 0x4BE5217D\n"
        "sqc2 $vf5, 0x0(%0)"
        : : "r"(d), "r"(s) : "memory");
}

/* .word: vftoi0.xyzw $vf5, $vf4 */
void func_003204D0(void *d, void *a) {
    __asm__ __volatile__("lqc2 $vf4, 0x0(%1)\n\t.word 0x4BE5217C\n\tsqc2 $vf5, 0x0(%0)" : : "r"(d), "r"(a) : "memory");
}

void func_003204E0(void *d, void *s) {
    __asm__ volatile("lqc2 $vf4, 0x0(%1)\n\t.word 0x4BE5213D /* vitof4.xyzw $vf5, $vf4 */\n\tsqc2 $vf5, 0x0(%0)" : : "r"(d), "r"(s) : "memory");
}

void func_003204F0(void *d, void *s) {
    __asm__ volatile("lqc2 $vf4, 0x0(%1)\n\t.word 0x4BE5213C\n\tsqc2 $vf5, 0x0(%0)" : : "r"(d), "r"(s) : "memory");
}

void func_00320500(void *d) {
    __asm__ volatile(".word 0x4BE0012C\n\t.word 0x4A202128\n\t.word 0x4BE5233D\n\t.word 0x4BE62B3D\n\t.word 0x4BE7333D\n\tsqc2 $vf4, 0x30(%0)\n\tsqc2 $vf5, 0x20(%0)\n\tsqc2 $vf6, 0x10(%0)\n\tsqc2 $vf7, 0x0(%0)" : : "r"(d) : "memory");
}

void func_00320528(u8 *a, u8 *b, u8 *c, u8 *d) {
    __asm__ volatile(
        ".set noreorder\n\t"
        "lui $8, %%hi(D_00473B70)\n\t"
        "addiu $8, $8, %%lo(D_00473B70)\n\t"
        "lqc2 $vf5, 0x0($8)\n\t"
        ".word 0x4A26333D\n\t" /* vmr32.w $vf6, $vf6 */
        ".word 0x4B060100\n\t" /* vaddx.x $vf4, $vf0, $vf6x */
        ".word 0x4B0631AA\n\t" /* vmul.x $vf6, $vf6, $vf6 */
        ".word 0x4AE02118\n\t" /* vmulx.yzw $vf4, $vf4, $vf0x */
        ".word 0x4BE62A1B\n\t" /* vmulw.xyzw $vf8, $vf5, $vf6w */
        ".word 0x4BE0016C\n\t" /* vsub.xyzw $vf5, $vf0, $vf0 */
        ".word 0x4BE64218\n\t" /* vmulx.xyzw $vf8, $vf8, $vf6x */
        ".word 0x4BC64218\n\t" /* vmulx.xyz $vf8, $vf8, $vf6x */
        ".word 0x4B082103\n\t" /* vaddw.x $vf4, $vf4, $vf8w */
        ".word 0x4B864218\n\t" /* vmulx.xy $vf8, $vf8, $vf6x */
        ".word 0x4B082102\n\t" /* vaddz.x $vf4, $vf4, $vf8z */
        ".word 0x4B064218\n\t" /* vmulx.x $vf8, $vf8, $vf6x */
        ".word 0x4B082101\n\t" /* vaddy.x $vf4, $vf4, $vf8y */
        ".word 0x4B082100\n\t" /* vaddx.x $vf4, $vf4, $vf8x */
        ".word 0x4B842900\n\t" /* vaddx.xy $vf4, $vf5, $vf4x */
        ".word 0x4B0421EA\n\t" /* vmul.x $vf7, $vf4, $vf4 */
        ".word 0x4A2701C4\n\t" /* vsubx.w $vf7, $vf0, $vf7x */
        ".word 0x4B8703BD # vsqrt Q, $vf7w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>\n\t"
        "vwaitq\n\t"
        "bnez %0, 1f\n\t"
        ".word 0x4B0001E0\n\t" /* vaddq.x $vf7, $vf0, Q */
        "b 2f\n\t"
        ".word 0x4B072900\n\t" /* vaddx.x $vf4, $vf5, $vf7x */
        "1:\n\t"
        ".word 0x4B072904\n\t" /* vsubx.x $vf4, $vf5, $vf7x */
        "2:\n\t"
        ".set reorder"
        : 
        : "r"(d)
        : "$8", "memory");
}

void func_003205A0(s32 a0, s32 a1, f32 a2) {
    __asm__ volatile(
        ".set noreorder\n\t"
        "mtc1 $0, $f0\n\t"
        "c.lt.s %2, $f0\n\t"
        ".set noat\n\t"
        "lui $1, 0x3FC9\n\t"
        "ori $1, $1, 0x0FDB\n\t"
        "mtc1 $1, $f0\n\t"
        ".set at\n\t"
        "bc1f 1f\n\t"
        "nop\n\t"
        "add.s %2, $f0, %2\n\t"
        "j 2f\n\t"
        "addiu $7, $0, 0x1\n\t"
        "1:\n\t"
        "sub.s %2, $f0, %2\n\t"
        "daddu $7, $0, $0\n\t"
        "2:\n\t"
        "mfc1 $8, %2\n\t"
        "qmtc2.ni $8, $vf6\n\t"
        ".set noreorder\n\t"
        "daddu $6, $31, $0\n\t"
        "jal func_00320528\n\t"
        "nop\n\t"
        "daddu $31, $6, $0\n\t"
        ".word 0x4BE62B3C\n\t" /* vmove.xyzw $vf6, $vf5 */
        ".word 0x4BE72B3C\n\t" /* vmove.xyzw $vf7, $vf5 */
        ".word 0x4BE9033C\n\t" /* vmove.xyzw $vf9, $vf0 */
        ".word 0x4BC94A6C\n\t" /* vsub.xyz $vf9, $vf9, $vf9 */
        ".word 0x4BE84B3D\n\t" /* vmr32.xyzw $vf8, $vf9 */
        ".word 0x4A64212C\n\t" /* vsub.zw $vf4, $vf4, $vf4 */
        ".word 0x4A842980\n\t" /* vaddx.y $vf6, $vf5, $vf4x */
        ".word 0x4B042981\n\t" /* vaddy.x $vf6, $vf5, $vf4y */
        ".word 0x4B0429C4\n\t" /* vsubx.x $vf7, $vf5, $vf4x */
        ".word 0x4A8429C1\n\t" /* vaddy.y $vf7, $vf5, $vf4y */
        "addiu $7, $0, 0x4\n\t"
        "3:\n\t"
        "lqc2 $vf4, 0x0(%1)\n\t"
        ".word 0x4BE431BC\n\t" /* vmulax.xyzw ACC, $vf6, $vf4x */
        ".word 0x4BE438BD\n\t" /* vmadday.xyzw ACC, $vf7, $vf4y */
        ".word 0x4BE440BE\n\t" /* vmaddaz.xyzw ACC, $vf8, $vf4z */
        ".word 0x4BE4494B\n\t" /* vmaddw.xyzw $vf5, $vf9, $vf4w */
        "sqc2 $vf5, 0x0(%0)\n\t"
        "addi $7, $7, -0x1\n\t"
        "addi %1, %1, 0x10\n\t"
        "bne $0, $7, 3b\n\t"
        "addi %0, %0, 0x10\n\t"
        ".set reorder"
        : "+r"(a0), "+r"(a1), "+f"(a2)
        :
        : "$6", "$7", "$8", "$f0", "memory");
}

void func_00320648(s32 a0, s32 a1, f32 a2) {
    __asm__ volatile(
        ".set noreorder\n\t"
        "mtc1 $0, $f0\n\t"
        "c.lt.s %2, $f0\n\t"
        ".set noat\n\t"
        "lui $1, 0x3FC9\n\t"
        "ori $1, $1, 0x0FDB\n\t"
        "mtc1 $1, $f0\n\t"
        ".set at\n\t"
        "bc1f 1f\n\t"
        "nop\n\t"
        "add.s %2, $f0, %2\n\t"
        "j 2f\n\t"
        "addiu $7, $0, 0x1\n\t"
        "1:\n\t"
        "sub.s %2, $f0, %2\n\t"
        "daddu $7, $0, $0\n\t"
        "2:\n\t"
        "mfc1 $8, %2\n\t"
        "qmtc2.ni $8, $vf6\n\t"
        ".set noreorder\n\t"
        "daddu $6, $31, $0\n\t"
        "jal func_00320528\n\t"
        "nop\n\t"
        "daddu $31, $6, $0\n\t"
        ".word 0x4BE62B3C\n\t" /* vmove.xyzw $vf6, $vf5 */
        ".word 0x4BE72B3C\n\t" /* vmove.xyzw $vf7, $vf5 */
        ".word 0x4BE82B3C\n\t" /* vmove.xyzw $vf8, $vf5 */
        ".word 0x4BE92B3C\n\t" /* vmove.xyzw $vf9, $vf5 */
        ".word 0x4B002983\n\t" /* vaddw.x $vf6, $vf5, $vf0w */
        ".word 0x4A202A43\n\t" /* vaddw.w $vf9, $vf5, $vf0w */
        ".word 0x4A64212C\n\t" /* vsub.zw $vf4, $vf4, $vf4 */
        ".word 0x4A4429C0\n\t" /* vaddx.z $vf7, $vf5, $vf4x */
        ".word 0x4A8429C1\n\t" /* vaddy.y $vf7, $vf5, $vf4y */
        ".word 0x4A842A04\n\t" /* vsubx.y $vf8, $vf5, $vf4x */
        ".word 0x4A442A01\n\t" /* vaddy.z $vf8, $vf5, $vf4y */
        "addiu $7, $0, 0x4\n\t"
        "3:\n\t"
        "lqc2 $vf4, 0x0(%1)\n\t"
        ".word 0x4BE431BC\n\t" /* vmulax.xyzw ACC, $vf6, $vf4x */
        ".word 0x4BE438BD\n\t" /* vmadday.xyzw ACC, $vf7, $vf4y */
        ".word 0x4BE440BE\n\t" /* vmaddaz.xyzw ACC, $vf8, $vf4z */
        ".word 0x4BE4494B\n\t" /* vmaddw.xyzw $vf5, $vf9, $vf4w */
        "sqc2 $vf5, 0x0(%0)\n\t"
        "addi $7, $7, -0x1\n\t"
        "addi %1, %1, 0x10\n\t"
        "bne $0, $7, 3b\n\t"
        "addi %0, %0, 0x10\n\t"
        ".set reorder"
        : "+r"(a0), "+r"(a1), "+f"(a2)
        :
        : "$6", "$7", "$8", "$f0", "memory");
}

void func_003206F0(s32 a0, s32 a1, f32 a2) {
    __asm__ volatile(
        ".set noreorder\n\t"
        "mtc1 $0, $f0\n\t"
        "c.lt.s %2, $f0\n\t"
        ".set noat\n\t"
        "lui $1, 0x3FC9\n\t"
        "ori $1, $1, 0x0FDB\n\t"
        "mtc1 $1, $f0\n\t"
        ".set at\n\t"
        "bc1f 1f\n\t"
        "nop\n\t"
        "add.s %2, $f0, %2\n\t"
        "j 2f\n\t"
        "addiu $7, $0, 0x1\n\t"
        "1:\n\t"
        "sub.s %2, $f0, %2\n\t"
        "daddu $7, $0, $0\n\t"
        "2:\n\t"
        "mfc1 $8, %2\n\t"
        "qmtc2.ni $8, $vf6\n\t"
        ".set noreorder\n\t"
        "daddu $6, $31, $0\n\t"
        "jal func_00320528\n\t"
        "nop\n\t"
        "daddu $31, $6, $0\n\t"
        ".word 0x4BE62B3C\n\t" /* vmove.xyzw $vf6, $vf5 */
        ".word 0x4BE72B3C\n\t" /* vmove.xyzw $vf7, $vf5 */
        ".word 0x4BE82B3C\n\t" /* vmove.xyzw $vf8, $vf5 */
        ".word 0x4BE92B3C\n\t" /* vmove.xyzw $vf9, $vf5 */
        ".word 0x4A8029C3\n\t" /* vaddw.y $vf7, $vf5, $vf0w */
        ".word 0x4A202A43\n\t" /* vaddw.w $vf9, $vf5, $vf0w */
        ".word 0x4A64212C\n\t" /* vsub.zw $vf4, $vf4, $vf4 */
        ".word 0x4A442984\n\t" /* vsubx.z $vf6, $vf5, $vf4x */
        ".word 0x4B042981\n\t" /* vaddy.x $vf6, $vf5, $vf4y */
        ".word 0x4B042A00\n\t" /* vaddx.x $vf8, $vf5, $vf4x */
        ".word 0x4A442A01\n\t" /* vaddy.z $vf8, $vf5, $vf4y */
        "addiu $7, $0, 0x4\n\t"
        "3:\n\t"
        "lqc2 $vf4, 0x0(%1)\n\t"
        ".word 0x4BE431BC\n\t" /* vmulax.xyzw ACC, $vf6, $vf4x */
        ".word 0x4BE438BD\n\t" /* vmadday.xyzw ACC, $vf7, $vf4y */
        ".word 0x4BE440BE\n\t" /* vmaddaz.xyzw ACC, $vf8, $vf4z */
        ".word 0x4BE4494B\n\t" /* vmaddw.xyzw $vf5, $vf9, $vf4w */
        "sqc2 $vf5, 0x0(%0)\n\t"
        "addi $7, $7, -0x1\n\t"
        "addi %1, %1, 0x10\n\t"
        "bne $0, $7, 3b\n\t"
        "addi %0, %0, 0x10\n\t"
        ".set reorder"
        : "+r"(a0), "+r"(a1), "+f"(a2)
        :
        : "$6", "$7", "$8", "$f0", "memory");
}

void func_00320798(s32 a0, s32 a1, f32 *a2) {
    func_003205A0(a0, a1, a2[2]);
    func_003206F0(a0, a0, a2[1]);
    func_00320648(a0, a0, a2[0]);
}

/* .word: vmaxx.xyzw $vf6, $vf6, $vf4x; vminix.xyzw $vf6, $vf6, $vf5x */
void func_003207E8(void *d, void *a, f32 lo, f32 hi) {
    __asm__ __volatile__("mfc1 $8, %2\n\tmfc1 $9, %3\n\tlqc2 $vf6, 0x0(%1)\n\tqmtc2.ni $8, $vf4\n\tqmtc2.ni $9, $vf5\n\t.word 0x4BE43190\n\t.word 0x4BE53194\n\tsqc2 $vf6, 0x0(%0)" : : "r"(d), "r"(a), "f"(lo), "f"(hi) : "$8", "$9", "memory");
}

void func_00320810(void *out, void *pos, void *dir, void *up) {
    f32 m[4][4];
    f32 side[4];

    func_00320500(m);
    func_00320258((s32)side, (f32 *)up, (f32 *)dir);
    func_003202A0((s32)m[0], (s32)side);
    func_003202A0((s32)m[2], (s32)dir);
    func_00320258((s32)m[1], m[2], m[0]);
    func_00320458((s32)m, (s32)m, (s32)pos);
    func_00320320(out, m);
}

void func_003208C0(void *out, void *a, void *b, void *c) {
    f32 v[4];
    f32 *m = (f32 *)out;

    func_00320440(v, a, -1.0f);
    func_003202A0((s32)m, (s32)v);
    func_00320440(v, b, -1.0f);
    func_003202A0((s32)(m + 4), (s32)v);
    func_00320440(v, c, -1.0f);
    func_003202A0((s32)(m + 8), (s32)v);
    m[12] = m[13] = m[14] = 0.0f;
    m[15] = 1.0f;
    func_003202D8(m, m);
}

void func_00320980(u8 *p, s32 a, s32 b, s32 c, s32 d) {
    func_00320488(p, a);
    func_00320488(p + 0x10, b);
    func_00320488(p + 0x20, c);
    func_00320488(p + 0x30, d);
}

void func_003209E8(f32 *m, f32 scrz, f32 ax, f32 ay, f32 cx, f32 cy, f32 zmin, f32 zmax, f32 nearz, f32 farz) {
    f32 az, cz;
    f32 mt[16];

    cz = (-zmax * nearz + zmin * farz) / (-nearz + farz);
    az = farz * nearz * (-zmin + zmax) / (-nearz + farz);
    func_00320500(m);
    m[0] = scrz;
    m[5] = scrz;
    m[10] = 0.0f;
    m[15] = 0.0f;
    m[14] = 1.0f;
    m[11] = 1.0f;
    func_00320500(mt);
    mt[0] = ax;
    mt[5] = ay;
    mt[10] = az;
    mt[12] = cx;
    mt[13] = cy;
    mt[14] = cz;
    func_00320210(m, mt, m);
}

void func_00320AF0(s32 dm, f32 *lp, s32 mode, f32 a, f32 b, f32 c) {
    f32 *m = (f32 *)dm;
    if (mode) {
        f32 x = lp[0];
        f32 y = lp[1];
        f32 z = lp[2];
        f32 d = 1.0f - (a * x + b * y + c * z);
        m[0] = a * x + d;
        m[4] = b * x;
        m[8] = c * x;
        m[12] = -x;
        m[1] = a * y;
        m[5] = b * y + d;
        m[9] = c * y;
        m[13] = -y;
        m[2] = a * z;
        m[6] = b * z;
        m[10] = c * z + d;
        m[14] = -z;
        m[3] = a;
        m[7] = b;
        m[11] = c;
        m[15] = d - 1.0f;
    } else {
        f32 x = lp[0];
        f32 y = lp[1];
        f32 z = lp[2];
        f32 d = a * x + b * y + c * z;
        f32 r = -1.0f / d;
        m[0] = r * (a * x - d);
        m[4] = r * (b * x);
        m[8] = r * (c * x);
        m[12] = r * -x;
        m[1] = r * (a * y);
        m[5] = r * (b * y - d);
        m[9] = r * (c * y);
        m[13] = r * -y;
        m[2] = r * (a * z);
        m[6] = r * (b * z);
        m[10] = r * (c * z - d);
        m[14] = r * -z;
        m[3] = 0.0f;
        m[7] = 0.0f;
        m[11] = 0.0f;
        m[15] = r * -d;
    }
}

void func_00320C80(u8 *d, u8 *m, u8 *s, s32 n, s32 f) {
    __asm__ volatile(
        ".set noreorder\n\t"
        "lqc2 $vf4, 0x0(%3)\n\t"
        "lqc2 $vf5, 0x10(%3)\n\t"
        "lqc2 $vf6, 0x20(%3)\n\t"
        "lqc2 $vf7, 0x30(%3)\n\t"
        "1:\n\t"
        "lqc2 $vf8, 0x0(%1)\n\t"
        ".word 0x4BE821BC\n\t" /* vmulax.xyzw ACC, $vf4, $vf8x */
        ".word 0x4BE828BD\n\t" /* vmadday.xyzw ACC, $vf5, $vf8y */
        ".word 0x4BE830BE\n\t" /* vmaddaz.xyzw ACC, $vf6, $vf8z */
        ".word 0x4BE83A4B\n\t" /* vmaddw.xyzw $vf9, $vf7, $vf8w */
        ".word 0x4BE903BC\n\t" /* vdiv Q, $vf0w, $vf9w */
        "vwaitq\n\t"
        ".word 0x4BC04A5C\n\t" /* vmulq.xyz $vf9, $vf9, Q */
        "beqz %4, 2f\n\t"
        ".word 0x4BEA497D\n\t" /* vftoi4.xyzw $vf10, $vf9 */
        ".word 0x4A6A497C\n\t" /* vftoi0.zw $vf10, $vf9 */
        "2:\n\t"
        "sqc2 $vf10, 0x0(%0)\n\t"
        "addi %2, %2, -0x1\n\t"
        "addi %1, %1, 0x10\n\t"
        "bne $0, %2, 1b\n\t"
        "addi %0, %0, 0x10\n\t"
        ".set reorder"
        : "+r"(d), "+r"(s), "+r"(n)
        : "r"(m), "r"(f)
        : "memory");
}

void func_00320CD8(void *d, void *m, void *v, s32 flag) {
    __asm__ volatile(
        "lqc2 $vf4, 0x0(%1)\n"
        "lqc2 $vf5, 0x10(%1)\n"
        "lqc2 $vf6, 0x20(%1)\n"
        "lqc2 $vf7, 0x30(%1)\n"
        "lqc2 $vf8, 0x0(%2)\n"
        ".word 0x4BE821BC /* vmulax.xyzw ACC, $vf4, $vf8x */\n"
        ".word 0x4BE828BD /* vmadday.xyzw ACC, $vf5, $vf8y */\n"
        ".word 0x4BE830BE /* vmaddaz.xyzw ACC, $vf6, $vf8z */\n"
        ".word 0x4BE83A4B /* vmaddw.xyzw $vf9, $vf7, $vf8w */\n"
        ".word 0x4BE903BC /* vdiv Q, $vf0w, $vf9w */\n"
        "vwaitq\n"
        ".word 0x4BC04A5C /* vmulq.xyz $vf9, $vf9, Q */\n"
        "vftoi4.xyzw $vf10, $vf9"
        :  : "r"(d), "r"(m), "r"(v) : "memory");
    if (flag != 0) {
        __asm__ volatile(
            ".word 0x4A6A497C /* vftoi0.zw $vf10, $vf9 */"
            :  :  : "memory");
    }
    __asm__ volatile(
        "sqc2 $vf10, 0x0(%0)"
        :  : "r"(d) : "memory");
}

void func_00320D20(f32 *arg0, f32 *arg1) {
    arg0[0] = arg1[0];
    arg0[1] = arg1[1];
    arg0[2] = arg1[2];
}

/* .word: vmove.w $vf9, $vf4; vaddw.x $vf7, $vf0, $vf0w; vsub.x $vf8, $vf7, $vf6; vmulax.xyz ACC, $vf4, $vf6x; vmaddx.xyz $vf9, $vf5, $vf8x */
void func_00320D40(f32 *d, f32 *a, f32 *b, f32 t) {
    __asm__ __volatile__("lqc2 $vf4, 0x0(%1)\n\tlqc2 $vf5, 0x0(%2)\n\t.set noreorder\n\tmfc1 $8, %3\n\tqmtc2.ni $8, $vf6\n\t.word 0x4A29233C\n\t.set reorder\n\t.word 0x4B0001C3\n\t.word 0x4B063A2C\n\t.word 0x4BC621BC\n\t.word 0x4BC82A48\n\tsqc2 $vf9, 0x0(%0)" : : "r"(d), "r"(a), "r"(b), "f"(t) : "$8", "memory");
}

void func_00320D70(f32 *d, f32 *s, f32 f) {
    __asm__ volatile("lqc2 $vf4, 0x0(%1)\n\t.set noreorder\n\tmfc1 $8, %2\n\tqmtc2.ni $8, $vf5\n\t.set reorder\n\t.word 0x4BC52118 /* vmulx.xyz $vf4, $vf4, $vf5x */\n\tsqc2 $vf4, 0x0(%0)" : : "r"(d), "r"(s), "f"(f) : "$8", "memory");
}

u32 func_00320D88(f32 *p) {
    u32 r;
    __asm__ __volatile__("vsub.xyzw $vf4xyzw, $vf0xyzw, $vf0xyzw");
    __asm__ __volatile__(".set noreorder\n\tlqc2 $vf7, 0x0(%0)\n\tqmtc2.ni %1, $vf6\n\tctc2.ni $0, $vi16\n\tvsub.xyw $vf5xyw, $vf7xyw, $vf4xyw\n\tvsub.xy $vf5xy, $vf6xy, $vf7xy\n\tvnop\n\tvnop\n\tvnop\n\tvnop\n\tvnop\n\t.set reorder" : : "r"(p), "r"(0x4580000045800000UL));
    __asm__ __volatile__("cfc2.ni %0, $vi16" : "=r"(r));
    return r & 0xC0;
}

long func_00320DD0(void *a, void *b, void *c) {
    long r;

    __asm__ volatile(
        ".word 0x4BE0012C /* vsub.xyzw $vf4, $vf0, $vf0 */"
        :  : );
    __asm__ volatile(
        "lqc2 $vf6, 0x0(%1)\n"
        "lqc2 $vf8, 0x0(%2)\n"
        "lqc2 $vf9, 0x0(%3)\n"
        "qmtc2.ni %0, $vf7\n"
        ".word 0x48C08000 /* ctc2.ni $0, $vi16 */\n"
        "vsub.xyw $vf5, $vf6, $vf4\n"
        "vsub.xy $vf5, $vf7, $vf6\n"
        "vsub.xyw $vf5, $vf8, $vf4\n"
        "vsub.xy $vf5, $vf7, $vf8\n"
        "vsub.xyw $vf5, $vf9, $vf4\n"
        "vsub.xy $vf5, $vf7, $vf9\n"
        "vnop\n"
        "vnop\n"
        "vnop\n"
        "vnop\n"
        "vnop\n"
        "cfc2.ni %0, $vi16"
        : "=r"(r) : "r"(a), "r"(b), "r"(c), "0"(0x4580000045800000L) : "memory");
    return r & 0xC0;
}

s32 func_00320E30(u8 *a, u8 *b, u8 *m, u8 *s, s32 n) {
    s32 ret;
    __asm__ volatile(
        ".set noreorder\n\t"
        "lqc2 $vf8, 0x0(%1)\n\t"
        "lqc2 $vf4, 0x0(%5)\n\t"
        "lqc2 $vf5, 0x10(%5)\n\t"
        "lqc2 $vf6, 0x20(%5)\n\t"
        "lqc2 $vf7, 0x30(%5)\n\t"
        "lqc2 $vf9, 0x0(%3)\n\t"
        "lqc2 $vf10, 0x0(%4)\n\t"
        "lqc2 $vf11, 0x0(%3)\n\t"
        "lqc2 $vf12, 0x0(%4)\n\t"
        "1:\n\t"
        ".word 0x4BE821BC\n\t" /* vmulax.xyzw ACC, $vf4, $vf8x */
        ".word 0x4BE828BD\n\t" /* vmadday.xyzw ACC, $vf5, $vf8y */
        ".word 0x4BE830BE\n\t" /* vmaddaz.xyzw ACC, $vf6, $vf8z */
        ".word 0x4BE83A0B\n\t" /* vmaddw.xyzw $vf8, $vf7, $vf8w */
        ".word 0x4BC84ADB\n\t" /* vmulw.xyz $vf11, $vf9, $vf8w */
        ".word 0x4BC8531B\n\t" /* vmulw.xyz $vf12, $vf10, $vf8w */
        "vnop\n\t"
        "vnop\n\t"
        "ctc2.ni $0, $vi16\n\t"
        ".word 0x4BAB42EC\n\t" /* vsub.xyw $vf11, $vf8, $vf11 */
        ".word 0x4BA8632C\n\t" /* vsub.xyw $vf12, $vf12, $vf8 */
        ".word 0x4A2B4B3C\n\t" /* vmove.w $vf11, $vf9 */
        ".word 0x4A2C533C\n\t" /* vmove.w $vf12, $vf10 */
        "vnop\n\t"
        "addi %1, %1, 0x10\n\t"
        "lqc2 $vf8, 0x0(%1)\n\t"
        "addi %2, %2, -0x1\n\t"
        "cfc2.ni %0, $vi16\n\t"
        ".set noreorder\n\t"
        "andi %0, %0, 0xC0\n\t"
        "beqz %0, 2f\n\t"
        "nop\n\t"
        "bne $0, %2, 1b\n\t"
        "nop\n\t"
        "addi %0, $0, 0x1\n\t"
        "2:\n\t"
        ".set reorder"
        : "=&r"(ret), "+r"(s), "+r"(n)
        : "r"(a), "r"(b), "r"(m)
        : "memory");
    return ret;
}

extern u128 D_00473B80[];

void func_00320EC0(void) {
    *(volatile u32 *)0x10003830 = 0;
    *(volatile u32 *)0x10003820 = 0;
    *(volatile u32 *)0x10003810 = 1;
    __asm__ volatile(".set noreorder\n\tcfc2.ni $8, $vi28\n\tori $8, $8, 0x2\n\tctc2.ni $8, $vi28\n\tsync.p\n\t.set reorder" : : : "$8");
    *(volatile u128 *)0x10004000 = D_00473B80[0];
    *(volatile u128 *)0x10004000 = D_00473B80[1];
}

void func_00320F20(s32 a, s32 b) {
    SD_0017CDC0 t[16];
    s32 *buf;
    s32 dst;
    
    buf = D_005B4BD0[a][b].buf;
    if (sceSifDmaStat(D_005B4BD0[a][b].id) >= 0) {
        if (D_00473BB4) func_0033ED50(D_0048D428);
        return;
    }
    dst = D_005B4BD0[a][b].dst;
    buf[0]++;
    dst += (buf[0] & 1) * 32;
    func_003498B0(buf, (u8 *)buf + 0x20);
    t[0].data = (s32)buf;
    t[0].addr = dst;
    t[0].size = 0x20;
    t[0].mode = 0;
    dst = sceSifSetDma(t, 1);
    if (dst == 0) {
        if (D_00473BB4) func_0033ED50(D_0048D428);
    }
    D_005B4BD0[a][b].id = dst;
}

typedef struct {
    u8 pad00[0x24];
    s32 serve;
} Cd321050;

extern Cd321050 D_005B4B80_cd321050[2] __asm__("D_005B4B80"); /* same symbol, typed view */
extern u8 D_0048D470[];
extern u8 D_0048D498[];
s32 func_00321190(s32);

s32 func_00321050(s32 a) {
    s32 i;
    s32 ver;

    D_00473BB0 = 1;
    for (;;) {
        func_0034BF78((u8 *)&D_005B4B80_cd321050[0], 0x80000100, 0);
        if (D_005B4B80_cd321050[0].serve != 0) break;
        i = 0x10000;
        while (--i != -1) {
        }
    }
    for (;;) {
        func_0034BF78((u8 *)&D_005B4B80_cd321050[1], 0x80000101, 0);
        if (D_005B4B80_cd321050[1].serve != 0) break;
        i = 0x10000;
        while (--i != -1) {
        }
    }
    ver = func_003221F8();
    if ((ver >> 8) != 4) {
        if (D_00473BB4 != 0) {
            func_0033ED50(D_0048D470);
            func_0033ED50(D_0048D498, 4, 0, ver >> 8, ver & 0xFF);
        }
        return 0;
    }
    return func_00321190(a);
}

s32 func_00321190(s32 a) {
    s32 i;
    s32 *p;

    for (i = 0; i < 4; i++) {
        D_005B4BD0[0][i].x10 = 0;
        *(s32 *)&D_005B4BD0[0][i].pad[4] = 0;
        *(s32 *)&D_005B4BD0[0][i].pad[0] = 0;
        D_005B4BD0[1][i].x10 = 0;
        *(s32 *)&D_005B4BD0[1][i].pad[4] = 0;
        *(s32 *)&D_005B4BD0[1][i].pad[0] = 0;
    }
    p = (s32 *)D_005B4EC0;
    p[0] = 0x10;
    p[4] = 0;
    if (func_0034C148(D_005B4B80, 1, 0, (u8 *)p, 0x80, (s32)p, 0x80, 0, 0) < 0) {
        return 0;
    }
    return p[3];
}

s32 func_00321230(void) {
    s32 v;
    *(s32 *)D_005B4EC0 = 0xF;
    if (((s32 (*)(u8 *, s32, s32, u8 *, s32, u8 *, s32, s32, s32))func_0034C148)(D_005B4B80, 1, 0, D_005B4EC0, 0x80, D_005B4EC0, 0x80, 0, 0) < 0) return 0;
    v = *(s32 *)(D_005B4EC0 + 0xC);
    if (v == 1) D_00473BB0 = 0;
    return v;
}

typedef struct { s32 x0; s32 x4; s32 x8; s32 xC; s32 x10; void *x14; } C_003212B0;
typedef struct { u8 pad0[0x58]; s32 x58; u8 pad5C[4]; s32 x60; u8 pad64[3]; u8 x67; u8 pad68[8]; u8 x70; u8 x71; u8 pad72[0xE]; } P_003212B0;

typedef struct { s32 x0; u8 pad[0x3C]; } A_003212B0;
extern A_003212B0 D_005B4CC0[][4];
extern u8 D_0048D4C0[];
extern u8 D_0048D4F0[];

s32 func_003212B0(s32 a, s32 b, u8 *buf) {
    C_003212B0 *c;
    P_003212B0 *p;
    s32 i;
    s32 *q;

    if ((u32)buf & 0x3F) {
        if (D_00473BB4) func_0033ED50(D_0048D4C0, buf);
        return 0;
    }
    if (D_005B4BD0[a][b].x10 == 1) {
        if (D_00473BB4) func_0033ED50(D_0048D4F0, a, b);
        return 0;
    }
    p = (P_003212B0 *)buf;
    for (i = 0; i < 2; i++) {
        p->x58 = 0;
        p->x70 = 5;
        p->x71 = 2;
        p->x67 = 0;
        func_0033EBE0((s32)p, 0xFF, 0x20);
        p->x60 = 0;
        p++;
    }
    c = (C_003212B0 *)D_005B4EC0;
    c->x0 = 1;
    c->x4 = a;
    c->x8 = b;
    c->x10 = (s32)buf;
    if (((s32 (*)(u8 *, s32, s32, void *, s32, void *, s32, s32, s32))func_0034C148)(D_005B4B80, 1, 0, c, 0x80, c, 0x80, 0, 0) < 0) return 0;
    D_005B4BD0[a][b].x10 = 1;
    /* pointer-typed stores: the alias sets decide the scheduling */
    *(s32 **)&D_005B4BD0[a][b].dst = c->x14;
    q = (s32 *)&D_005B4CC0[a][b];
    *(u8 **)&D_005B4BD0[a][b].x0 = buf;
    D_005B4BD0[a][b].buf = q;
    *q = 0;
    D_005B4BD0[a][b].id = 0;
    return c->xC;
}

static inline s32 addr_00321498(u8 *t) { return (s32)(t + 0x10); }

s32 func_00321498(s32 a, s32 b) {
    s32 *q;
    s32 *p;
    q = (s32 *)(b * 0x1C + a * 0x70 + addr_00321498((u8 *)D_005B4BD0));
    if (*q == 0) {
        return 0;
    }
    p = (s32 *)D_005B4EC0;
    p[0] = 0xE;
    p[1] = a;
    p[2] = b;
    p[4] = 1;
    if (func_0034C148(D_005B4B80, 1, 0, (u8 *)p, 0x80, (s32)p, 0x80, 0, 0) < 0) {
        return 0;
    }
    *q = 0;
    return p[3];
}

u8 *func_00321550(s32 a, s32 b) {
    s32 *p = (s32 *)D_005B4BD0[a][b].x0;
    s32 n;
    func_003498B0(p, (u8 *)p + 0x100);
    n = p[0x58 / 4] < p[0xD8 / 4];
    return (u8 *)p + n * 0x80;
}

s32 func_003215B0(s32 a, s32 b) {
    if (D_005B4BD0[a][b].x10 == 0) {
        return 0;
    }
    return *(s32 *)(func_00321550(a, b) + 0x58);
}

s32 func_00321600(s32 a, s32 b, u8 *c) {
    u8 *p;
    if (D_005B4BD0[a][b].x10 == 0) {
        return 0;
    }
    p = func_00321550(a, b);
    ((void (*)(u8 *, u8 *, s32))func_0033EA2C)(c, p, *(s32 *)(p + 0x60));
    return *(s32 *)(p + 0x60);
}
__asm__(".balign 8");

s32 func_00321680(s32 a, s32 b) {
u8 *p; if (D_005B4BD0[a][b].x10 == 0) return 0x63; p = func_00321550(a, b); if (p[0x70] == 6 && p[0x71] == 2) return 5; return p[0x70];
}

void func_003216F8(u32 arg0, u8 *arg1) {
    if (arg0 < 8) { func_0034062C((s32)arg1, D_00473BB8[arg0]);
    return;
    } *arg1 = D_0048D548;
}

s32 func_00321730(s32 a, s32 b, s32 c) {
    if (!D_005B4BD0[a][b].x10) return 0;
    func_00321550(a, b)[0x71] = c;
    return 1;
}
__asm__(".balign 8");

s32 func_00321798(s32 a, s32 b) {
    if (!D_005B4BD0[a][b].x10) return 0;
    return func_00321550(a, b)[0x71];
}

void func_003217E8(u32 arg0, u8 *arg1) {
    if (arg0 < 0x4) { func_0034062C((s32)arg1, D_00473BD8[arg0]);
    return;
    } *arg1 = D_0048D548;
}

s32 func_00321820(s32 a, s32 b, s32 c, s32 d) {
    u8 *p;
    if (D_005B4BD0[a][b].x10 == 0) {
        return 0;
    }
    p = func_00321550(a, b);
    if (p[0x72] != 1) {
        return 0;
    }
    if (p[0x64] < 2) {
        return 0;
    }
    if (c >= p[0x6A]) {
        return 0;
    }
    if (c == -1) {
        return p[0x6A];
    }
    switch (d) {
    case 1:
        return ((P_00321550b *)p)->e[c][0];
    case 2:
        return ((P_00321550b *)p)->e[c][1];
    case 3:
        return ((P_00321550b *)p)->e[c][2];
    case 4:
        return ((P_00321550b *)p)->e[c][3];
    }
    return 0;
}

s32 func_00321940(s32 a, s32 b, s32 c, s32 d) {
    u8 *p;
    if (D_005B4BD0[a][b].x10 == 0) {
        return 0;
    }
    p = func_00321550(a, b);
    if (p[0x72] != 1) {
        return 0;
    }
    if (p[0x64] < 2) {
        return 0;
    }
    if (c == -1) {
        return p[0x6B];
    }
    if (c >= p[0x6B]) {
        return 0;
    }
    switch (d) {
    case -1:
        return ((P_00321550 *)p)->e[c][0];
    case 0:
        return ((P_00321550 *)p)->e[c][1];
    case 1:
        return ((P_00321550 *)p)->e[c][2];
    case 2:
        return ((P_00321550 *)p)->e[c][3];
    }
    return 0;
}

typedef struct {
    u8 pad0[0x50];
    u16 x50[10];
    u8 x64;
    u8 x65;
    u8 pad66[2];
    u8 x68;
    u8 x69;
    u8 pad6A[7];
    u8 x71;
    u8 x72;
} S_func_00321A60;

s32 func_00321A60(s32 a, s32 b, s32 c, s32 d) {
    S_func_00321A60 *p;
    if (D_005B4BD0[a][b].x10 == 0) {
        return 0;
    }
    p = (S_func_00321A60 *)func_00321550(a, b);
    if (p->x72 != 1) {
        return 0;
    }
    if (p->x71 == 2) {
        return 0;
    }
    switch (c) {
    case 1:
        if (p->x65 == 0xF3) {
            return 0;
        }
        return p->x65 >> 4;
    case 2:
        if (p->x64 == 1) {
            return 0;
        }
        return p->x50[p->x69];
    case 3:
        if (p->x64 == 1) {
            return 0;
        }
        return p->x69;
    case 4:
        if (p->x64 == 1) {
            return 0;
        }
        if (d == -1) {
            return p->x68;
        }
        if (d < p->x68) {
            return p->x50[d];
        }
        return 0;
    }
    return 0;
}

s32 func_00321B98(s32 a, s32 b, s32 c, s32 d) {
    s32 *p = (s32 *)D_005B4EC0;
    s32 r;
    p[3] = c;
    p[4] = d;
    p[0] = 6;
    p[1] = a;
    p[2] = b;
    if (func_0034C148(D_005B4B80, 1, 0, (u8 *)p, 0x80, (s32)p, 0x80, 0, 0) < 0) return 0;
    r = p[5];
    if (r == 1) { func_00321730(a, b, 2);
    r = p[5];
    } return r;
}

typedef struct { s32 x0; s32 x4; s32 x8; u8 name[6]; } Buf00321C50;

s32 func_00321C50(s32 a, s32 b, u8 *c) {
    Buf00321C50 *p;
    s32 i;
    if (func_00321550(a, b)[0x72] != 1) return 0;
    p = (Buf00321C50 *)D_005B4BD0[a][b].buf;
    for (i = 0; i < 6; i++) p->name[i] = c[i];
    p->x8 = 6;
    p->x4 = 1;
    func_00320F20(a, b);
    return 1;
}

typedef struct { s32 cmd; s32 a; s32 b; u8 name[8]; s32 result; } Req00321D08;

s32 func_00321D08(s32 a, s32 b, u8 *c) {
    Req00321D08 *p = (Req00321D08 *)D_005B4EC0;
    s32 r;
    s32 i;
    p->cmd = 8;
    p->a = a;
    p->b = b;
    for (i = 0; i < 6; i++) p->name[i] = c[i];
    if (func_0034C148(D_005B4B80, 1, 0, (u8 *)p, 0x80, (s32)p, 0x80, 0, 0) < 0) return 0;
    r = p->result;
    if (r == 1) { func_00321730(a, b, 2);
    r = p->result;
    } return r;
}

s32 func_00321DE0(s32 a, s32 b) {
    u8 *p;
    if (D_005B4BD0[a][b].x10 == 0) {
        return 0;
    }
    p = func_00321550(a, b);
    if (p[0x72] != 1) {
        return 0;
    }
    if (p[0x64] < 2) {
        return 0;
    }
    if (p[0x66] < 2) {
        return 0;
    }
    return (s32)(p[0x79] + ((u64)p[0x7B] << 16) + (((u64)p[0x7C] << 24) + ((u64)p[0x7A] << 8)));
}

s32 func_00321E98(s32 a, s32 b, s32 c) {
    s32 *p = (s32 *)D_005B4EC0;
    s32 r;
    p[3] = c;
    p[0] = 10;
    p[1] = a;
    p[2] = b;
    if (func_0034C148(D_005B4B80, 1, 0, (u8 *)p, 0x80, (s32)p, 0x80, 0, 0) < 0) return 0;
    r = p[4];
    if (r == 1) { func_00321730(a, b, 2);
    r = p[4];
    } return r;
}

s32 func_00321DE0(s32, s32);
s32 func_00321F48(s32 a, s32 b) {
    if (!D_005B4BD0[a][b].x10) return 0;
    return func_00321DE0(a, b) == 0x3FFFF;
}
__asm__(".balign 8");

s32 func_00321FA8(s32 a, s32 b) {
    if (!D_005B4BD0[a][b].x10) return 0;
    return func_00321E98(a, b, 0xFFF);
}
__asm__(".balign 8");

s32 func_00322000(s32 a, s32 b) {
    if (!D_005B4BD0[a][b].x10) return 0;
    return func_00321E98(a, b, 0);
}
__asm__(".balign 8");

s32 func_00322058(s32 a, s32 b, u8 *c) {
    u8 *p = D_005B4EC0;
    s32 r;
    *(s32 *)(p + 4) = a;
    *(s32 *)p = 0xB;
    *(s32 *)(p + 8) = b;
    *(S12_00322058 *)(p + 0xC) = *(S12_00322058 *)c;
    if (func_0034C148(D_005B4B80, 1, 0, p, 0x80, (s32)p, 0x80, 0, 0) < 0) return 0;
    r = *(s32 *)(p + 0x1C);
    if (r == 1) { func_00321730(a, b, 2);
    r = *(s32 *)(p + 0x1C);
    } return r;
}

s32 func_00322128(void) {
    *(s32 *)D_005B4EC0 = 0xC;
    if (func_0034C148(D_005B4B80, 1, 0, D_005B4EC0, 0x80, (s32)D_005B4EC0, 0x80, 0, 0) < 0) return 0;
    return *(s32 *)(D_005B4EC0 + 0xC);
}

s32 func_00322190(s32 a) {
    s32 *d = (s32 *)D_005B4EC0;
    d[1] = a;
    *(s32 *)D_005B4EC0 = 0xD;
    if (func_0034C148(D_005B4B80, 1, 0, D_005B4EC0, 0x80, (s32)D_005B4EC0, 0x80, 0, 0) < 0) return 0;
    return *(s32 *)(D_005B4EC0 + 0xC);
}

s32 func_003221F8(void) {
    *(s32 *)D_005B4EC0 = 0x12;
    if (func_0034C148(D_005B4B80, 1, 0, D_005B4EC0, 0x80, (s32)D_005B4EC0, 0x80, 0, 0) < 0) return 0;
    return *(s32 *)(D_005B4EC0 + 0xC);
}

s32 func_00322260(s32 a) {
    s32 *d = (s32 *)D_005B4EC0;
    d[1] = a;
    *(s32 *)D_005B4EC0 = 0x14;
    if (func_0034C148(D_005B4B80, 1, 0, D_005B4EC0, 0x80, (s32)D_005B4EC0, 0x80, 0, 0) < 0) return 0;
    return *(s32 *)(D_005B4EC0 + 8);
}

extern u8 D_0048D580[];
extern u8 D_0048D598[];
extern u8 D_0048D5C0[];

typedef struct {
    s32 count;
    s32 maxCount;
    s32 initCount;
    s32 waitThreads;
    u32 attr;
    u32 option;
} Sema_003222C8;

typedef struct {
    u8 pad[0x24];
    void *server;
} Client_003222C8;

s32 func_003222C8(void) {
    Sema_003222C8 sema;
    s32 r;
    s32 i;

    if (D_00473BFC < 0) {
        sema.initCount = 1;
        sema.maxCount = 1;
        sema.option = 0;
        D_00473BFC = CreateSema((s32 *)&sema);
    }
    func_00322CC8(0, 0, 0);
    WaitSema(D_00473BFC);
    func_0034B908(0);
    while (1) {
        if (func_0034BF78(D_005B4F40, 0x80000400, 0) < 0) {
            func_0033ED50(D_0048D580);
            while (1) {
            }
        }
        if (((Client_003222C8 *)D_005B4F40)->server != 0) break;
        i = 0x100000;
        while (--i) {
        }
    }
    r = func_0034C148(D_005B4F40, 0xFE, 0, D_005B4FC0, 0x30, (s32)D_005B6500, 0xC, 0, 0);
    SignalSema(D_00473BFC);
    if (r < 0) {
        ((Client_003222C8 *)D_005B4F40)->server = 0;
        return r - 0x64;
    }
    if (((s32 *)D_005B6500)[1] < 0x20A) {
        func_0033ED50(D_0048D598);
        ((Client_003222C8 *)D_005B4F40)->server = 0;
        return -0x78;
    }
    if (((s32 *)D_005B6500)[2] < 0x20E) {
        func_0033ED50(D_0048D5C0);
        ((Client_003222C8 *)D_005B4F40)->server = 0;
        return -0x79;
    }
    return ((s32 *)D_005B6500)[0];
}

s32 func_00322480(u8 **a, s32 **b) {
    s32 *p = (s32 *)D_005B6500;
    *(s32 **)a = p;
    *b = &D_00473BF8;
    p[15] = D_00473BFC;
    return (s32)D_005B4F40;
}

s32 func_003224B0(s32 a) {
    s32 r;
    u8 *p;
    u8 *q;
    if (PollSema(D_00473BFC) < 0) return -200;
    p = D_005B4F40;
    if (*(s32 *)(p + 0x24) == 0) { SignalSema(D_00473BFC);
    return -100;
    } q = D_005B4FC0;
    *(s32 *)(q + 0x14) = a;
    r = func_0034C148(p, 0x14, 1, q, 0x30, (s32)D_005B6500, 4, 0, 0);
    if (r == 0) D_00473BF8 = 0x14;
    else SignalSema(D_00473BFC);
    return r;
}

s32 func_00322568(s32 a) {
    s32 r;
    u8 *p;
    u8 *q;
    if (PollSema(D_00473BFC) < 0) return -200;
    p = D_005B4F40;
    if (*(s32 *)(p + 0x24) == 0) { SignalSema(D_00473BFC);
    return -100;
    } q = D_005B4FC0;
    *(s32 *)(q + 4) = a;
    r = func_0034C148(p, 0x15, 0, q, 0x30, (s32)D_005B6500, 4, 0, 0);
    if (r != 0) { SignalSema(D_00473BFC);
    return r;
    }
    SignalSema(D_00473BFC);
    return *(s32 *)D_005B6500;
}

extern u8 D_005B5004[];

typedef struct {
    s32 f0;
    s32 f4;
    s32 f8;
    u8 pad[8];
    s8 name[0x400];
} S_00322628;

s32 func_00322628(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 r;
    u8 *b;
    S_00322628 *c;
    s8 *s = (s8 *)a2;
    if (PollSema(D_00473BFC) < 0) return -0xC8;
    b = D_005B4F40;
    if (*(s32 *)(b + 0x24) == 0) { SignalSema(D_00473BFC);
    return -0x64;
    } if (!s || !*s) { SignalSema(D_00473BFC);
    return -0xD2;
    }
    ((u8 *(*)(u8 *, s32, s32))func_00340B10)(D_005B5004, (s32)s, 0x3FF);
    c = (S_00322628 *)(D_005B5004 - 0x14);
    c->f0 = a0;
    c->f8 = a3;
    c->f4 = a1;
    c->name[0x3FF] = 0;
    r = ((s32 (*)(u8 *, s32, s32, void *, s32, u8 *, s32, s32, s32))func_0034C148)(D_005B4F40, 2, 1, c, 0x414, D_005B6500, 4, 0, 0);
    if (r == 0) D_00473BF8 = 2;
    else SignalSema(D_00473BFC);
    return r;
}

s32 func_00322760(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_00322628(arg0, arg1, arg2, 0x40);
    if (r == 0) D_00473BF8 = 0xB;
    return r;
}

s32 func_00322798(s32 a) {
    s32 r;
    u8 *p;
    if (PollSema(D_00473BFC) < 0) return -200;
    p = D_005B4F40;
    if (*(s32 *)(p + 0x24) == 0) { SignalSema(D_00473BFC);
    return -100;
    } *(s32 *)D_005B4FC0 = a;
    r = func_0034C148(p, 3, 1, D_005B4FC0, 0x30, (s32)D_005B6500, 4, 0, 0);
    if (r == 0) D_00473BF8 = 3;
    else SignalSema(D_00473BFC);
    return r;
}

s32 func_00322850(s32 a0, s32 a1, s32 a2) {
    s32 r;
    u8 *p;
    u8 *q;
    if (PollSema(D_00473BFC) < 0) return -200;
    p = D_005B4F40;
    if (*(s32 *)(p + 0x24) == 0) { SignalSema(D_00473BFC);
    return -100;
    } q = D_005B4FC0;
    *(s32 *)q = a0;
    *(s32 *)(q + 0x10) = a1;
    *(s32 *)(q + 0x14) = a2;
    r = func_0034C148(p, 4, 1, q, 0x30, (s32)D_005B6500, 4, 0, 0);
    if (r == 0) D_00473BF8 = 4;
    else SignalSema(D_00473BFC);
    return r;
}

typedef struct {
    s32 size0;
    s32 size1;
    u8 *dst0;
    u8 *dst1;
    u8 data0[0x40];
    u8 data1[0x40];
} RpcEndBuf_00322928;

void func_00322928(void *data) {
    RpcEndBuf_00322928 *p = (RpcEndBuf_00322928 *)((u32)data | 0x20000000);
    u8 *dst;
    s32 i;

    if (p->size0 != 0) {
        dst = p->dst0;
        for (i = 0; i < p->size0; i++) {
            *dst++ = p->data0[i];
        }
    }
    if (p->size1 != 0) {
        dst = p->dst1;
        for (i = 0; i < p->size1; i++) {
            *dst++ = p->data1[i];
        }
    }
}

s32 func_003229B8(s32 a0, s32 a1, s32 a2) {
    s32 r;
    if (PollSema(D_00473BFC) < 0) return -0xC8;
    if (((S_003229B8 *)D_005B4F40)->f24 == 0) { SignalSema(D_00473BFC);
    return -0x64;
    } *(s32 *)(D_005B4FC0 + 0) = a0;
    *(u8 **)(D_005B4FC0 + 0x1C) = D_005B5440;
    *(s32 *)(D_005B4FC0 + 0x18) = a1;
    *(s32 *)(D_005B4FC0 + 0xC) = a2;
    func_0034B858((void *)a1, a2);
    func_0034B858(D_005B5440, 0xC0);
    r = func_0034C148(D_005B4F40, 5, 1, D_005B4FC0, 0x30, (s32)D_005B6500, 4, (s32)func_00322928, (s32)D_005B5440);
    if (r == 0) D_00473BF8 = 5;
    else SignalSema(D_00473BFC);
    return r;
}

typedef struct {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    u32 f14;
    u8 *f18;
    s32 f1C;
    u8 data[0x10];
} F322AD8Msg;

s32 func_00322AD8(s32 a, u8 *src, s32 n) {
    s32 r;
    u32 i;
    s32 x;
    u8 *p;
    F322AD8Msg *q;
    if (PollSema(D_00473BFC) < 0) return -0xC8;
    p = D_005B4F40;
    if (*(s32 *)(p + 0x24) == 0) { SignalSema(D_00473BFC);
    return -0x64;
    }
    q = (F322AD8Msg *)D_005B4FC0;
    q->f0 = a;
    if (n < 0x11) {
        q->f14 = n;
        q->fC = 0;
        q->f18 = 0;
    } else {
        u8 *e = src - 0x10;
        x = (((u32)src - 1) & 0xFFFFFFF0) - (u32)e;
        q->fC = n - x;
        q->f14 = x;
        q->f18 = src + x;
    }
    for (i = 0; i < ((F322AD8Msg *)D_005B4FC0)->f14; i++) ((F322AD8Msg *)D_005B4FC0)->data[i] = src[i];
    FlushCache(0);
    r = func_0034C148(D_005B4F40, 6, 1, D_005B4FC0, 0x30, (s32)D_005B6500, 4, 0, 0);
    if (r == 0) D_00473BF8 = 6;
    else SignalSema(D_00473BFC);
    return r;
}

s32 func_00349F98(s32 tid);

void func_00322C58(s32 a, s32 b, s32 c) {
    ((void (*)(s32))func_00349F98)(c);
    __asm__ volatile ("sync\n\tei");
}

void func_00322C80(u16 a) {
    SetAlarm(a, func_00322C58, GetThreadId());
    SleepThread();
}

s32 func_00322CC8(s32 a, s32 *b, s32 *c) {
    s32 r;
    if (!D_00473BF8) return -1;
    r = func_0034C338(D_005B4F40);
    if (!a && r) { while (func_0034C338(D_005B4F40)) func_00322C80(0x3C);
    r = 0;
    } r = r == 0;
    if (b) *b = D_00473BF8;
    if (r) { D_00473BF8 = 0;
    if (c) *c = *(s32 *)D_005B6500;
    SignalSema(D_00473BFC);
    } return r;
}

void func_00322DA8(u32 a) {
    u8 *b = (u8 *)(a | 0x20000000);
    if (D_005B4F68) *D_005B4F68 = *(s32 *)b;
    if (D_005B4F6C) *D_005B4F6C = *(s32 *)(b + 4);
    if (D_005B4F70) *D_005B4F70 = *(s32 *)(b + 0x90);
}

s32 func_00322E00(s32 a0, s32 a1, s32 *a2, s32 *a3, s32 *a4) {
    s32 r;
    u8 *b;
    S_00322E00 *c;
    if (PollSema(D_00473BFC) < 0) return -0xC8;
    b = D_005B4F40;
    if (*(s32 *)(b + 0x24) == 0) { SignalSema(D_00473BFC);
    return -0x64;
    } c = (S_00322E00 *)D_005B4FC0;
    c->f4 = a0;
    c->f8 = a1;
    c->f1C = D_005B5440;
    if (a2) c->f14 = 1;
    else c->f14 = 0;
    if (a3) ((S_00322E00 *)D_005B4FC0)->f10 = 1;
    else ((S_00322E00 *)D_005B4FC0)->f10 = 0;
    if (a4) ((S_00322E00 *)D_005B4FC0)->fC = 1;
    else ((S_00322E00 *)D_005B4FC0)->fC = 0;
    D_005B4F68 = a2;
    D_005B4F6C = a3;
    D_005B4F70 = a4;
    func_0034B858(D_005B5440, 0xC0);
    r = ((s32 (*)(u8 *, s32, s32, u8 *, s32, u8 *, s32, void (*)(u32), u8 *))func_0034C148)(D_005B4F40, 1, 1, D_005B4FC0, 0x30, D_005B6500, 4, func_00322DA8, D_005B5440);
    if (r == 0) D_00473BF8 = 1;
    else SignalSema(D_00473BFC);
    return r;
}

s32 func_00322F88(s32 a0, s32 a1, s8 *s, s32 a3, s32 a4, s32 a5) {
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
    c[1] = a1;
    c[2] = a3;
    c[3] = a4;
    c[4] = a5;
    func_00340B10((u8 *)c + 0x14, (s32)s, 0x3FF);
    ((u8 *)c)[0x413] = 0;
    if (a4 >= 0) func_0034B858((void *)a5, a4 << 6);
    r = ((s32 (*)(u8 *, s32, s32, u8 *, s32, u8 *, s32, s32, s32))func_0034C148)(b, 0xD, 1, (u8 *)c, 0x414, D_005B6500, 4, 0, 0);
    if (r == 0) D_00473BF8 = 0xD;
    else SignalSema(D_00473BFC);
    return r;
}
