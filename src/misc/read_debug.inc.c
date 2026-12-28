
void func_00256870(void) {
    s32 i;
    if (!D_0037D4C5) { D_0037D4C5 = 1;
    for (i = 0;
    i < 16;
    i++) { D_00556290[i] = 0;
    D_005562D0[i] = 0;
    } };
}

s32 func_002568C0(s32 a0, s32 a1) {
    s32 i;
    for (i = 0;
    i < 16;
    i++) if (D_00556290[i] == 0) break;
    if (i == 16) func_0016B320(D_00485728, D_00485748, 0x50);
    D_00556290[i] = a0;
    D_005562D0[i] = a1;
    return i;
}

void func_002569A0(s32 arg0) {
    D_00556290[arg0] = 0;
    D_005562D0[arg0] = 0;
}

s32 func_002569C8(void) {
    return *(s32 *)((u8 *)func_00172340() + 0x30);
}

extern u8 D_00485758[];
extern u8 D_00556310[];

s32 func_002569E8(s32 n) {
    s8 *src = 0;
    s32 *tbl = (s32 *)func_002569C8();
    s8 *env;
    s8 *pat;
    s8 *rep;
    s32 o;
    s32 i;
    s32 j;
    s32 k;
    s32 m;
    if (tbl && n < tbl[0]) {
        s32 off = tbl[n + 1];
        if (tbl[n + 2] - off > 0) src = (s8 *)tbl + off;
    }
    if (!src) {
        func_0033ED50(D_00485758);
    } else {
        env = (s8 *)func_00100160();
        o = 0;
        i = 0;
        while (D_00556310[o] = src[i], src[i] != 0) {
            if (src[i] == '$' && src[i + 1] == 'U' && src[i + 2] == 'S' && src[i + 3] == 'E' && src[i + 4] == 'R' && src[i + 5] == '$') {
                if (env) {
                    for (j = 0; D_00556310[o++] = env[j], env[j] != 0; j++);
                    i += 5;
                    o -= 2;
                }
            } else {
                for (k = 0; k < 16; k++) {
                    pat = (s8 *)D_00556290[k];
                    if (pat) {
                        rep = pat;
                        for (j = 0; src[i + j] != 0 && pat[j] != 0 && src[i + j] == pat[j]; j++);
                        if (pat[j] == 0) {
                            rep = (s8 *)D_005562D0[k];
                            for (m = 0; D_00556310[o++] = rep[m], rep[m] != 0; m++);
                            i += j - 1;
                            o -= 2;
                        }
                    }
                }
            }
            i++;
            o++;
        }
        src = (s8 *)D_00556310;
    }
    return (s32)src;
}

s32 func_00256CD0(s32 arg0) {
    s32 r = func_002569E8(*(s32 *)((u8 *)func_00172340() + 0x20) + arg0);
    return r;
}

s32 func_00256D00(s32 arg0, s32 arg1) {
    s32 r = func_002569E8(*(s16 *)(arg0 * 2 + D_005B7E54) + arg1);
    return r;
}

s32 func_00256D30(s32 a) {
    u8 *e = func_00172340();
    s32 r = func_00175748(D_005B7E4C, a);
    s32 fd;
    s32 x;
    s32 k;
    if (r) return r;
    if (D_00473A58) { r = func_00172428(a);
    } else { k = *(s32 *)(e + 0x20) + a;
    if (func_002569C8()) { x = func_002569E8(k);
    if (x) { fd = func_0034D160(x, 1);
    if (fd < 0) return 0;
    r = ((s32 (*)(s32, s32, s32))func_0034D568)(fd, 0, 2);
    r = (r + 15) / 16 * 16;
    func_0034D3E8(fd);
    } } } return r;
}

s32 func_00256E18(s32 arg0) {
    s32 r = func_001726A8(D_005B7E48 + arg0);
    return r;
}

extern u8 D_00485770[];
extern u8 D_00485790[];
extern u8 D_004857A8[];
void func_00256E40(s32 h, u8 *s) {
    if (h < 0) {
        if (!*(s8 *)s) func_0033ED50(D_00485770);
        else func_0033ED50(D_00485790);
        if (h < 0) func_0016B320(D_004857A8, D_00485748, 0x14D);
    }
}

s32 func_00256EB8(s32 a0, s32 *a1) {
    s32 h = func_0034D160(a0, 1);
    s32 n;
    s32 buf;
    func_00256E40(h, a0);
    n = ((s32 (*)(s32, s32, s32))func_0034D568)(h, 0, 2);
    ((s32 (*)(s32, s32, s32))func_0034D568)(h, 0, 0);
    buf = func_00126F68((n + 3) / 4 * 4, 6, (s32)D_00485748, 0x165);
    FlushCache(0);
    func_0034D7A0(h, buf, n);
    func_0034D3E8(h);
    FlushCache(0);
    if (a1) *a1 = n;
    return buf;
}

s32 func_00256F98(s32 a, s32 *b) {
    s32 fd = func_0034D160(a, 1);
    s32 n;
    s32 buf;
    func_00256E40(fd, a);
    n = ((s32 (*)(s32, s32, s32))func_0034D568)(fd, 0, 2);
    ((s32 (*)(s32, s32, s32))func_0034D568)(fd, 0, 0);
    if (func_0031C610() == 1 && D_00473A54 == 0) buf = func_00126F68((n + 3) / 4 * 4, 6, (s32)D_00485748, 0x188);
    else buf = func_00127018((n + 3) / 4 * 4, 6, (s32)D_00485748, 0x18A);
    FlushCache(0);
    func_0034D7A0(fd, buf, n);
    func_0034D3E8(fd);
    FlushCache(0);
    if (b) *b = n;
    return buf;
}

/* func_002570D0: MATCH (try_c 1/1, all 76 relocations checked). */

extern u8 D_00556510[];
extern u8 D_004857B0[];
extern u8 D_004857C0[];
extern u8 *D_00497498;
s32 func_0034DCD0(s32, s32, void *);
s32 func_00172A88(s32, s32, s32, u8 *, s32);

void func_002570D0(void) {
    u8 mode[16];
    s32 st;
    s32 i;
    u8 *c = func_00172340();
    u8 *tmp = (u8 *)func_001722B8();
    E_005B7EC0 *e;
    u8 *info;
    s32 fd;
    s32 n;
    s32 sec;
    s32 len;
    u8 *path;

    for (i = 0; i < 0x40; i++) {
        e = &D_005B7EC0[i];
        if (e->x31 == 0) {
            continue;
        }
        if (*(s8 *)&e->x32 != 0) {
            func_00172350(i);
            continue;
        }
        *(s32 *)(c + 0x74) = i;
        *(s32 *)(c + 0x70) = 1;
        info = (u8 *)func_001756D8(e->x28, e->x8);
        if (info != 0) {
            ((s32 (*)(u8 *, u8 *, ...))func_0033FF08)(D_00556510, D_004857B0, info + 0x24);
            fd = func_0034D160((s32)D_00556510, 0x8001);
            if (fd < 0) {
                func_0033ED50(D_004857C0, D_00556510);
                __asm__ volatile("break 0");
            }
            while (func_0034DCD0(fd, 1, &st), st != 0) func_00175C50(1);
            ((s32 (*)(s32, s32, s32))func_0034D568)(fd, *(s32 *)(info + 0xC), 0);
            while (func_0034DCD0(fd, 1, &st), st != 0) func_00175C50(1);
            FlushCache(0);
            func_0034D7A0(fd, e->x4, *(s32 *)(info + 0x10));
            while (func_0034DCD0(fd, 1, &st), st != 0) func_00175C50(1);
            func_0034D3E8(fd);
            FlushCache(0);
        } else if (D_00473A58 != 0) {
            n = e->x2C;
            if (*(s8 *)&e->x33 != 0 && (u32)e->x0 < (u32)n) {
                n = e->x0 + 5;
                sec = n / 0x800;
                if (sec != 0 && n > 0) {
                    func_00172A88(e->x1C, n, e->x4, mode, e->x28);
                    len = sec << 11;
                    n -= len;
                    FlushCache(0);
                    func_0033EA2C(e->x4, (u8 *)e->x4 + 5, len);
                    func_00172A88(e->x1C + sec, 0x800, (s32)tmp, mode, e->x28);
                    FlushCache(0);
                    func_0033EA2C(e->x4 + len, tmp, n - 5);
                } else {
                    func_00172A88(e->x1C, 0x800, (s32)tmp, mode, e->x28);
                    FlushCache(0);
                    func_0033EA2C(e->x4, tmp + 5, n - 5);
                }
            } else {
                sec = n / 0x800;
                if (sec != 0) {
                    func_00172A88(e->x1C, e->x2C, e->x4, mode, e->x28);
                    len = (u16)n & 0x7FF;
                    if (len != 0) {
                        func_00172A88(e->x1C + sec, 0x800, (s32)tmp, mode, e->x28);
                        goto part;
                    }
                    FlushCache(0);
                } else {
                    func_00172A88(e->x1C, 0x800, (s32)tmp, mode, e->x28);
                part:
                    len = n & 0x7FF;
                    FlushCache(0);
                    func_0033EA2C(e->x4 + n - len, tmp, len);
                }
                if (*(s8 *)&e->x33 != 0) {
                    if (((s8 *)func_001306A0())[0x10] != 0) {
                        while (*(volatile u8 *)&D_0035F50C) func_00175C50(1);
                        {
                            s32 one = 1;
                            D_0035F50C = one;
                            D_00497498 = (u8 *)e;
                        }
                        ((s32 (*)(void))func_00313328)();
                        while (*(volatile u8 *)&D_0035F50C) func_00175C50(1);
                    } else {
                        func_00172E20((u8 *)e);
                        goto none;
                    }
                } else {
                none:
                    n = e->x2C;
                }
            }
        } else if (e->x1C != 0) {
            path = (u8 *)(i * 0x80);
            path = path + (s32)D_005B8EC0;
            *(s32 *)(c + 0x5C) = func_0034D160((s32)path, 1);
            func_00256E40(*(s32 *)(c + 0x5C), path);
            ((s32 (*)(s32, s32, s32))func_0034D568)(*(s32 *)(c + 0x5C), e->x1C << 11, 0);
            FlushCache(0);
            func_0034D7A0(*(s32 *)(c + 0x5C), e->x4, e->x0);
            func_0034D3E8(*(s32 *)(c + 0x5C));
            FlushCache(0);
        } else {
            path = (u8 *)(i * 0x80);
            path = path + (s32)D_005B8EC0;
            *(s32 *)(c + 0x5C) = func_0034D160((s32)path, 0x8001);
            func_00256E40(*(s32 *)(c + 0x5C), path);
            FlushCache(0);
            func_0034D7A0(*(s32 *)(c + 0x5C), e->x4, e->x0);
            while (func_0034DCD0(*(s32 *)(c + 0x5C), 1, &st), st != 0) func_00175C50(1);
            func_0034D3E8(*(s32 *)(c + 0x5C));
            FlushCache(0);
        }
        if (e->x20 != 0) func_00172FF0((u8 *)e);
        *(s32 *)(c + 0x70) = 0;
        *(s32 *)(c + 0x74) = -1;
        *(s32 *)(c + 0x5C) = -1;
        e->x31 = 0;
    }
}

void func_00257628(u8 *a0, s32 a1) {
    u8 buf[0x80];
    u8 *d;
    ((s32 (*)(s32, void *, ...))func_0033FF08)((s32)buf, D_004857D8, a0);
    func_0033ED50(D_004857E0, buf);
    d = D_005B7E28;
    if (*(s32 *)(d + 0x28)) func_00127188(*(s32 *)(d + 0x28), 6);
    *(s32 *)(d + 0x28) = func_00256EB8((s32)buf, 0);
    ((s32 (*)(s32, void *, ...))func_0033FF08)((s32)buf, D_004857E8, a0);
    func_0033ED50(D_004857E0, buf);
    if (*(s32 *)(d + 0x2C)) func_00127188(*(s32 *)(d + 0x2C), 6);
    *(s32 *)(d + 0x2C) = func_00256EB8((s32)buf, 0);
    ((s32 (*)(s32, void *, ...))func_0033FF08)((s32)buf, D_004857F0, a0);
    func_0033ED50(D_004857E0, buf);
    if (*(s32 *)(d + 0x30)) func_00127188(*(s32 *)(d + 0x30), 6);
    *(s32 *)(d + 0x30) = func_00256F98((s32)buf, 0);
}

void func_00257738(s32 a) {
    u8 *b = D_005B7E28;
    if (*(s32 *)(b + 0x30)) func_00127188(*(s32 *)(b + 0x30), 6);
    *(s32 *)(b + 0x30) = func_00256F98(a, 0);
}

void func_00257790(void) {
    u8 buf[16];
    ((s32 (*)(u8 *))func_001BCE50)(buf);
    if (D_00473A58 == 0) { D_0037D388[0x17] = buf[0];
    D_0037D388[0x18] = buf[1];
    D_0037D3B8[0x17] = buf[0];
    D_0037D3B8[0x18] = buf[1];
    D_0037D3E8[0x17] = buf[0];
    D_0037D3E8[0x18] = buf[1];
    ((struct S_00257790 *)D_005B7E28)->a = ((s32 (*)(u8 *, s32))func_00256EB8)(D_0037D388, 0);
    ((struct S_00257790 *)D_005B7E28)->b = ((s32 (*)(u8 *, s32))func_00256EB8)(D_0037D3B8, 0);
    ((struct S_00257790 *)D_005B7E28)->c = ((s32 (*)(u8 *, s32))func_00256F98)(D_0037D3E8, 0);
    } else { D_0037D418[0x1B] = buf[0];
    D_0037D418[0x1C] = buf[1];
    D_0037D440[0x1B] = buf[0];
    D_0037D440[0x1C] = buf[1];
    ((struct S_00257790 *)D_005B7E28)->a = ((s32 (*)(u8 *, s32))func_00256EB8)(D_0037D418, 0);
    ((struct S_00257790 *)D_005B7E28)->b = ((s32 (*)(u8 *, s32))func_00256EB8)(D_0037D440, 0);
    ((struct S_00257790 *)D_005B7E28)->c = 0;
    };
}

void func_00257898(void) {
    u8 b[16];
    ((void (*)(u8 *))func_001BCE50)(b);
    D_0037D468[0x1B] = b[0];
    D_0037D468[0x1C] = b[1];
    func_00256EB8((s32)D_0037D468, 0);
}

void func_002578D8(void) {
    u8 b[16];
    ((void (*)(u8 *))func_001BCE50)(b);
    D_0037D498[0x1B] = b[0];
    D_0037D498[0x1C] = b[1];
    func_00256EB8((s32)D_0037D498, 0);
}

s32 func_00257918(void) {
    s32 r = func_00173D40();
    return r;
}

s32 func_00257938(void) {
    return -1;
}
