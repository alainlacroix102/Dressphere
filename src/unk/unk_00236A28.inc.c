
s32 func_00236A28(s32 arg0) {
    return D_00540F70[arg0];
}

void func_00236A40(s32 a, s32 b, s32 c, s32 d, s32 e, f32 x) {
    if (func_0023A030(2)) ((void (*)(s32, s32, s32, f32, s32, s32))func_002EAF38)(c, d * 10000 / 0x2A51, a, x, b, e);
}

void func_00236AE0(void) {
    if (func_0023A030(2)) { func_0031D4C8(0, 0);
    func_002EB2D8();
    func_0031D4C8(0, 0);
    };
}

void func_00236B28(s32 a) {
    if (func_0023A030(2)) { func_0031D4C8(0, 0);
    func_002EB370(a);
    func_0031D4C8(0, 0);
    };
}

void func_00236B80(s32 a, s32 b, s32 c, f32 x) {
    if (func_0023A030(2) && a != -1) ((s32 (*)(s32, s32, s32, f32))func_002EB0F0)(a, b, c * 10000 / 0x2A51, x);
}

void func_00236C08(s32 a) {
    if (func_0023A030(2)) func_002EB1B8(a);
}

s32 func_00236C48(s32 a, s32 b) {
    if (func_0023A030(2) != 0) {
        a = ((s32 (*)(s32, s32, s32, s32, s32, f32))func_00236A40)(3, 6, a, b, 0, 1.0f);
        func_00318AA0(0x54);
        return a;
    }
}

typedef struct {
    s32 unk0[8];
    u8 pad20[4];
    s32 unk24;
    s32 unk28;
    s16 unk2C;
    s16 unk2E;
    s16 unk30;
    s16 unk32;
    s16 unk34;
    u8 unk36;
    u8 unk37;
    s16 unk38;
    s16 unk3A;
    u8 pad3C[2];
    u8 unk3E;
    u8 unk3F;
    u8 unk40;
    u8 unk41;
    u8 unk42;
    u8 pad43;
    u8 unk44;
    u8 unk45;
    u8 unk46;
    u8 unk47;
    u8 unk48;
    u8 pad49;
    s16 unk4A;
    s16 unk4C;
    s16 unk4E;
    s16 unk50;
    s16 unk52;
    s16 unk54;
    s16 unk56;
    s16 unk58;
    u8 pad5A[2];
    s32 unk5C[16];
} Unk236CB0;

void func_00236CB0(s32 arg0) {
    Unk236CB0 *p = (Unk236CB0 *)arg0;
    s32 i;

    p->unk0[0] = 0;
    p->unk0[1] = 0;
    p->unk0[2] = 0;
    p->unk0[3] = 0;
    p->unk0[4] = 0;
    p->unk0[5] = 0;
    p->unk0[6] = 0;
    p->unk0[7] = 0;
    p->unk4A = 0;
    p->unk38 = 0;
    p->unk4C = 0;
    p->unk3A = 0;
    p->unk37 = 1;
    p->unk24 = 0;
    p->unk28 = 0;
    p->unk2C = -1;
    p->unk2E = -1;
    p->unk30 = 0;
    p->unk32 = 0;
    p->unk34 = 0;
    p->unk36 = 0;
    p->unk3E = 1;
    p->unk3F = 1;
    p->unk45 = 0;
    p->unk46 = 0;
    p->unk47 = 0;
    p->unk40 = 0;
    p->unk41 = 0;
    p->unk42 = 0;
    p->unk44 = 0;
    p->unk48 = 0;
    p->unk4E = 0;
    p->unk50 = 0;
    p->unk52 = 0;
    p->unk54 = 0;
    p->unk56 = 0;
    p->unk58 = 0;
    for (i = 15; i >= 0; i--) {
        p->unk5C[i] = 0;
    }
}

s32 func_00236D80(s32 arg0) {
    func_00236CB0(arg0);
    return arg0;
}

void func_00236DA8(u8 *arg0) {
    func_00236CB0((s32)arg0);
    arg0[0x40] = 0;
    *(s32 *)(arg0 + 0x28) = 0;
}

void func_00236DD8(u8 *arg0) {
    if (arg0) { arg0[0x48] = 0;
    *(s32 *)(arg0 + 0x28) = 0;
    };
}

void func_00236DF0(u8 *arg0) {
    void (*fp)(void);
    arg0[0x40] = 1;
    fp = *(void (**)(void))(arg0 + 8);
    *(s32 *)(arg0 + 0x28) = 0;
    if (fp != 0) fp();
}

s32 func_00236E20(void) {
    s32 p = (s32)D_0053F960;
    s32 e = p + 0x1380;
    do { if (!*(u8 *)(p + 0x40)) return func_00236D80(p);
    p += 0x9C;
    } while (p < e);
    return 0;
}

typedef struct { u8 pad0[0x40]; u8 b; u8 pad[0x5B]; } Ent236E70;
extern Ent236E70 D_0053F960_236E70[] __asm__("D_0053F960");
s32 func_00236E70(void) {
    s32 n = 0;
    s32 i;
    for (i = 0; i < 32; i++) {
        if (!D_0053F960_236E70[i].b) n++;
    }
    return n;
}

void func_00236EB0(s32 k) {
    u8 *p = D_0053F960;
    u8 *end = p + 0x1380;
    do {
        if (p[0x40] == 1 && p[0x36] == k) {
            /* steering only: keeps the call argument move out of the branch slot */
            __asm__("");
            func_00236DA8(p);
        }
        p += 0x9C;
    } while ((s32)p < (s32)end);
}

void func_00236F28(u8 *p) {
    *(s16 *)(p + 0x56) += *(u16 *)(p + 0x58);
    if (*(s16 *)(p + 0x56) < 0) *(s16 *)(p + 0x56) = 0;
    if (*(s16 *)(p + 0x56) >= 0x1000) *(s16 *)(p + 0x56) = 0x1000;
}

typedef struct Ent00236F68 {
    u8 pad0[0xC];
    void (*init)(struct Ent00236F68 *);
    u8 pad10[4];
    s32 (*check)(struct Ent00236F68 *);
    void (*done)(struct Ent00236F68 *);
    u8 pad1C[0x23];
    u8 group;
    u8 pad40;
    u8 active;
    u8 pad42[0x5A];
} Ent00236F68;

void func_00236F68(s32 arg0) {
    Ent00236F68 *e = (Ent00236F68 *)D_0053F960;
    s32 end = (s32)e + 0x9C0;
    s32 r;

    do {
        if (e->group == arg0) {
            if (e->init != NULL) {
                e->init(e);
            }
            if (e->active) {
                r = 1;
                if (e->check != NULL) {
                    r = e->check(e);
                }
                if (r) {
                    if (e->done != NULL) {
                        e->done(e);
                    } else {
                        func_00236DA8((u8 *)e);
                    }
                }
            }
        }
        e++;
    } while ((s32)e < end);
}

typedef struct T_00237020 { u8 pad0[0x10]; void (*f)(struct T_00237020 *); u8 pad14[0x2A]; u8 k; u8 pad3F[0x5D]; } T_00237020;
void func_00237020(s32 k) {
    s32 i;
    for (i = 0; i < 16; i++) {
        if (((T_00237020 *)D_0053F960)[i].k == k && ((T_00237020 *)D_0053F960)[i].f) ((T_00237020 *)D_0053F960)[i].f(&((T_00237020 *)D_0053F960)[i]);
    }
}
__asm__(".balign 8");

void func_00237090(void) {
    s32 i;
    for (i = 0;
    i < 0x20;
    i++) { i = i < 0 ? 0 : (i < 0x20 ? i : 0x1F);
    func_00236CB0((s32)(D_0053F960 + i * 0x9C));
    };
}

void func_00237110(s32 a) {
    s32 i;
    u8 *p;
    i = a < 0 ? 0 : (a > 20 ? 20 : a);
    p = (u8 *)D_0053F8F8[i];
    D_0053F8F8[i] = 0;
    if (p && *(void (**)(u8 *))(p + 0x14)) (*(void (**)(u8 *))(p + 0x14))(p);
    D_0053F94C &= ~(1 << i);
}

void func_00237198(s32 arg0) {
    if (arg0 != D_00540CF0) { D_00540CF4 = D_00540CF0;
    D_00540CF0 = arg0;
    D_00540CF8 = 0;
    };
}

void func_002371C0(s32 arg0) {
    func_002371E0(func_00220048(arg0));
}

void func_002371E0(s32 arg0) {
    if (arg0 != D_00540CF0) { D_00540CF4 = D_00540CF0;
    D_00540CF0 = arg0;
    D_00540CF8 = 0;
    };
}

void func_00237208(void) {
    s32 t;
    func_0023BC10();
    D_00540CF8 += 0x555;
    t = D_00540CFC + D_00540D00;
    D_00540CFC = t;
    D_00540CFC = t < 0 ? 0 : (t > 0x1000 ? 0x1000 : t);
    if (D_00540CF8 >= 0x1000) D_00540CF8 = 0x1000;
}

void func_00237288(void) {
    s32 t = (D_0053F94C & 0x600) ? 0x58 : 0x80;
    s32 s;
    func_00230E48();
    func_0020D3A0();
    if (func_00237C60() == t) {
        ((s32 (*)(s32, s32, s32, s32, s32, s32))func_00211250)(0, 4, 0x200, 0x20, 0x80000000, 0);
        s = D_00540CF0;
        if (s) {
            if (!func_00218E40()) {
                func_0020AAA0(s, 0x28, 0xC, 0);
            } else {
                func_0020AAA0(s, 8, 0xC, 0);
            }
        }
    }
    func_00230E68();
}

extern void func_00237288(void);
extern u8 *D_00540CE8;
void func_00237340(void) {
    u8 *p;
    p = (u8 *)func_00236E20();
    D_00540CE8 = p;
    *(void(**)(void))(p + 0xC) = func_00237208;
    *(void(**)(void))(p + 0x10) = func_00237288;
    *(void**)(p + 8) = 0;
    *(void**)(p + 0x14) = 0;
    *(void**)(p + 0x18) = 0;
    *(void**)(p + 0x1C) = 0;
    p[0x3E] = 7;
    p[0x36] = 1;
    D_00540CF0 = 0;
    D_00540CF4 = 0;
    D_00540CF8 = 0;
    D_00540CFC = 0;
    D_00540D00 = 0;
    func_00236DF0(p);
}

void func_002373C8(s32 arg0) {
    D_0037C964 = arg0;
}

void func_002373D8(s32 arg0) {
    D_0037C968 = arg0;
}

s32 func_002373E8(void) {
    return D_0037C964;
}

void func_002373F8(void) {
    D_0037C96C = 0;
    D_0037C970 = 0;
    D_0037C974 = 0x900;
    D_0037C978 = 0x9B0;
}

void func_00237428(s32 *a, s32 *b) {
    if (D_0037C96C != D_0037C970) { *a = func_002355A8(D_00540F80);
    *b = func_002355A8(D_00540F90);
    } else { *a = D_0037C974;
    *b = D_0037C978;
    };
}

void func_002374A8(void) {
    if (func_0023A030(8)) {
        D_0037C964 += D_0037C968;
        if (D_0037C964 < 0) D_0037C964 = 0;
        if (D_0037C964 > 0x80) D_0037C964 = 0x80;
        if (D_0037C96C != D_0037C970) {
            func_00235440(D_00540F80);
            ((void (*)(u8 *))func_00235440)(D_00540F90);
        }
    }
}
__asm__(".balign 8");

void func_00237530(void) {
    s32 n;
    if (!func_0023A030(8)) return;
    n = func_002373E8();
    if (n <= 0) return;
    func_0023B4E8(0x1CC, 0x168, 0x64, 0x64, n);
    func_00230E48();
    func_0020D468(0, 0, 0x1FF, 0x19F);
    if (D_0037C96C != D_0037C970) func_002109A0(0x3A, 0x178, 0x16E, 0x20, n, 0, D_0037C96C, func_00235598(D_00540F80));
    else func_002109A0(0x3A, 0x178, 0x16E, 0x20, n, 0, D_0037C96C, 0x1000);
    func_00210E78(0x30, 0x193, 0x158, 0x193, 0x1A9, 0x142, D_0053F8F4, n);
    ((s32 (*)(void))func_00230E68)();
}

void func_00237648(void) {
    u8 *p = (u8 *)func_00236E20();
    D_00540CEC = p;
    *(void (**)(void))(p + 0xC) = func_002374A8;
    *(void (**)(void))(p + 0x10) = func_00237530;
    *(s32 *)(p + 8) = 0;
    *(s32 *)(p + 0x14) = 0;
    *(s32 *)(p + 0x18) = 0;
    *(s32 *)(p + 0x1C) = 0;
    p[0x3E] = 1;
    p[0x36] = 1;
    func_00236DF0(p);
    { s32 r = func_00156468();
    D_0037C96C = r;
    if (r == D_0037C970) return;
    } { func_00235410(D_00540F80, D_0037C974, (func_0015E840() + 0x90) * 16, 0x20, 0x20, 2);
    func_00235410(D_00540F90, D_0037C978, (func_0015E860() + 0x9B) * 16, 0x20, 0x20, 2);
    };
}

void func_00237750(void) {
    if (D_00540CEC) { D_00540CEC[0x41] = 1;
    D_00540CEC = 0;
    } if (D_0037C96C != D_0037C970) { D_0037C970 = D_0037C96C;
    D_0037C974 = (func_0015E840() + 0x90) << 4;
    D_0037C978 = (func_0015E860() + 0x9B) << 4;
    func_002353E0(D_00540F80);
    func_002353E0(D_00540F90);
    };
}

void func_002377F8(void) {
    s16 *p = &D_00540FA0;
    func_0033EBE0((s32)p, 0, 0x20);
    D_00540FA0 = 0;
    p[1] = -1;
}

void func_00237840(void) {
    F_00237840 *f = (F_00237840 *)&D_00540FA0;
    if (f->on == 0) return;
    if (f->t == -1) return;
    if (f->t != 0x1000) { f->t += 0x124;
    if (f->t >= 0x1000) f->t = 0x1000;
    } { F_00237840 *f = (F_00237840 *)&D_00540FA0;
    if (f->c0 != f->e0) f->c0 = f->s0 + f->t * (f->e0 - f->s0) / 4096;
    if (f->c1 != f->e1) f->c1 = f->s1 + f->t * (f->e1 - f->s1) / 4096;
    if (f->cc[0] != f->ec[0]) f->cc[0] = f->sc[0] + f->t * (f->ec[0] - f->sc[0]) / 4096;
    if (f->cc[1] != f->ec[1]) f->cc[1] = f->sc[1] + f->t * (f->ec[1] - f->sc[1]) / 4096;
    if (f->cc[2] != f->ec[2]) f->cc[2] = f->sc[2] + f->t * (f->ec[2] - f->sc[2]) / 4096;
    if (f->cc[3] != f->ec[3]) f->cc[3] = f->sc[3] + f->t * (f->ec[3] - f->sc[3]) / 4096;
    if (f->ca != f->ea) f->ca = f->sa + f->t * (f->ea - f->sa) / 4096;
    };
}

void func_00237A28(void) {
    u8 *d = (u8 *)&D_00540FA0;
    if (D_00540FA0 == 0 || *(s16 *)(d + 2) == -1) return;
    func_00230E48();
    func_0020D3A0();
    func_00216AF8(*(s16 *)(d + 0x14), *(s16 *)(d + 0x16), d[0x18], d[0x19], d[0x1A], d[0x1B]);
    func_00216D20(*(s16 *)(d + 0x14), *(s16 *)(d + 0x16), d[0x18], d[0x19], d[0x1A], d[0x1B]);
    func_00230E68();
    func_0023ADF8(func_0023A048(), 0x3D, *(s16 *)(d + 0x14), *(s16 *)(d + 0x16), d[0x1E]);
}

void func_00237AE0(void) {
    D_00540FA0 = 1;
}

void func_00237AF0(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) {
    F_00237840 *p = (F_00237840 *)&D_00540FA0;

    if (p->t == -1) {
        p->e0 = a;
        p->c0 = a;
        p->e1 = b;
        p->c1 = b;
        p->ec[0] = c;
        p->cc[0] = c;
        p->ec[1] = d;
        p->cc[1] = d;
        p->ec[2] = e;
        p->cc[2] = e;
        p->ec[3] = f;
        p->cc[3] = f;
        p->ea = g;
        p->ca = g;
        p->t = 0x1000;
        p->s1 = b;
        p->sc[0] = c;
        p->sc[1] = d;
        p->sc[2] = e;
        p->sc[3] = f;
        p->sa = g;
        p->s0 = a;
    } else {
        p->t = 0;
        if (a != 0x1000) {
            p->s0 = p->c0;
            p->e0 = a;
        }
        if (b != 0x1000) {
            p->s1 = p->c1;
            p->e1 = b;
        }
        if (c != 0x1000) {
            p->sc[0] = p->cc[0];
            p->ec[0] = c;
        }
        if (d != 0x1000) {
            p->sc[1] = p->cc[1];
            p->ec[1] = d;
        }
        if (e != 0x1000) {
            p->sc[2] = p->cc[2];
            p->ec[2] = e;
        }
        if (f != 0x1000) {
            p->sc[3] = p->cc[3];
            p->ec[3] = f;
        }
        if (g != 0x1000) {
            p->sa = p->ca;
            p->ea = g;
        }
    }
}

void func_00237C00(s32 arg0) {
    D_00540FCC = arg0;
}

s32 func_00237C10(void) {
    return D_00540FCC;
}

void func_00237C20(s32 arg0) {
    D_00540FD0 = arg0;
}

s32 func_00237C30(void) {
    return D_00540FD0;
}

void func_00237C40(s32 arg0) {
    D_00540FC4 = arg0;
}

void func_00237C50(s32 arg0) {
    D_00540FC8 = arg0;
}

s32 func_00237C60(void) {
    return D_00540FC4;
}

extern s32 D_00540FC0;

void func_00237C70(s32 a0, u32 a1) {
    func_00237C00(0);
    func_00237C20(0);
    switch (a1 & 0xFFFF0000) {
    case 0x100000:
    case 0x200000:
        D_00540FC0 = 1;
        break;
    case 0x20000:
    case 0x80000:
        D_00540FC0 = 2;
        break;
    default:
        D_00540FC0 = 0;
        break;
    }
}

extern char D_00484898[];
extern char D_004848B0[];
extern char D_004848C8[];
extern char D_004848E0[];
extern char D_00484900[];
extern char D_00484920[];
extern char D_00484940[];
extern char D_00484958[];
extern char D_00484970[];
extern char D_00484988[];

void func_00237D08(u8 *p) {
    s32 *st;
    s32 s;

    func_00230D08();
    func_00230D18();
    func_00237840();
    D_00540FC4 += D_00540FC8;
    if (D_00540FC4 < 0) {
        D_00540FC4 = 0;
    }
    if (D_0053F94C & 0x600) {
        if (D_00540FC4 >= 0x59) {
            D_00540FC4 = 0x58;
        }
    } else {
        if (D_00540FC4 >= 0x81) {
            D_00540FC4 = 0x80;
        }
    }
    func_00220608(0xA, 0x28);
    st = (s32 *)(p + 0x1C);
    s = *(s32 *)(p + 0x1C);
again:
    switch (s) {
    case 0:
        D_00540CE4 |= 4;
        func_00237C50(8);
        if (D_0053F94C & 0x1800) {
            func_00237AF0(0x100, 0xD0, 0, 0, 0, 0, 0x80);
            func_00237AF0(0x100, 0xD0, 0x80, 0x80, 0x80, 0x80, 0x80);
            func_00237AE0();
        } else {
            func_00237AF0(0x5A, 0x46, 0, 0, 0, 0, 0);
            func_00237AF0(0x5A, 0x46, 0x80, 0x80, 0x80, 0x80, 0);
            func_00237AE0();
        }
        *st = 1;
        break;
    case 1:
        if (func_00237C10() == 1) {
            *st = 0x17;
            s = 0x17;
            goto again;
        }
        func_0021A038(0x12, 0x14, 0x1B34000);
        *st = 2;
        break;
    case 2:
        func_002207C0((s32)D_00484898);
        if (func_0021A0B8() != 0) {
            return;
        }
        func_002BCFD8((void *)0x1B34000);
        D_00540CE4 |= 1;
        if (D_0053F94C & 0x200) {
            func_00237C50(8);
            *st = 0x17;
        } else if (D_0053F94C & 0x400) {
            func_00237C50(8);
            *st = 0x11;
        } else {
            *st = 3;
        }
        break;
    case 3:
        if (func_00237C10() == 1) {
            *st = 0x17;
            s = 0x17;
            goto again;
        }
        func_0021A038(0x12, 0x13, 0x1B84000);
        *st = 4;
        break;
    case 4:
        func_002207C0((s32)D_004848B0);
        if (func_0021A0B8() != 0) {
            return;
        }
        D_00540CE4 |= 2;
        func_002EAEB8();
        ((s32 (*)(s32, s32, s32, s32, s32, f32))func_00236A40)(1, 2, 0x100, 0xD0, 0, 5.0f);
        *st = 5;
        break;
    case 5:
        *st = 6;
        break;
    case 6:
        if (D_0053F94C & 0x1800) {
            *st = 0xB;
        } else {
            *st = 7;
        }
        break;
    case 7:
        if (func_00237C10() == 1) {
            *st = 0x17;
            s = 0x17;
            goto again;
        }
        func_0021A038(0x12, 0x16, 0x1BC4000);
        *st = 8;
        break;
    case 8:
        func_002207C0((s32)D_004848C8);
        if (func_0021A0B8() != 0) {
            return;
        }
        func_002BCFD8((void *)0x1BC4000);
        D_00540CE4 |= 8;
        func_002373D8(8);
        func_00237648();
        *st = 9;
        break;
    case 9:
        if (func_00237C10() == 1) {
            *st = 0x17;
            s = 0x17;
            goto again;
        }
        func_00237C20(1);
        func_002F64B8();
        *st = 0xA;
        break;
    case 10:
        func_002207C0((s32)D_004848E0, func_002F64A8());
        if (func_00237C10() == 1) {
            *st = 0x17;
            s = 0x17;
            goto again;
        }
        if (func_002F64A8() != 0) {
            return;
        }
        D_00540CE4 |= 0x20;
        func_00237C20(0);
        if (D_0053F94C & 0x40000) {
            *st = 0x13;
        } else {
            *st = 0x17;
        }
        break;
    case 11:
        if (func_00237C10() == 1) {
            *st = 0x17;
            s = 0x17;
            goto again;
        }
        func_0021A038(0x25, D_0053F8E4, 0x780000);
        *st = 0xC;
        break;
    case 12:
        func_002207C0((s32)D_00484900);
        if (func_0021A0B8() != 0) {
            return;
        }
        D_00540CE4 |= 0x10;
        *st = 0x17;
        break;
    case 13:
        if (func_00237C10() == 1) {
            *st = 0x17;
            s = 0x17;
            goto again;
        }
        func_0021A038(0x25, D_0053F8E4 + 1, 0x7A0000);
        *st = 0xE;
        break;
    case 14:
        func_002207C0((s32)D_00484920);
        if (func_0021A0B8() != 0) {
            return;
        }
        *st = 0xF;
        break;
    case 15:
        if (func_00237C10() == 1) {
            *st = 0x17;
            s = 0x17;
            goto again;
        }
        func_0021A038(0x25, D_0053F8E4 + 2, 0x7C0000);
        *st = 0x10;
        break;
    case 16:
        func_002207C0((s32)D_00484940);
        if (func_0021A0B8() != 0) {
            return;
        }
        D_00540CE4 |= 0x10;
        *st = 0x17;
        break;
    case 17:
        if (func_00237C10() == 1) {
            *st = 0x17;
            s = 0x17;
            goto again;
        }
        func_0021A038(0x12, 0xD, 0x1BC4000);
        *st = 0x12;
        break;
    case 18:
        func_002207C0((s32)D_00484958);
        if (func_0021A0B8() != 0) {
            return;
        }
        D_00540CE4 |= 0x40;
        *st = 0x17;
        break;
    case 19:
        if (func_00237C10() == 1) {
            *st = 0x17;
            s = 0x17;
            goto again;
        }
        func_0021A038(0x12, 0x17, 0x1C04000);
        *st = 0x14;
        break;
    case 20:
        func_002207C0((s32)D_00484970);
        if (func_0021A0B8() != 0) {
            return;
        }
        D_00540CE4 |= 0x80;
        *st = 0x15;
        break;
    case 21:
        if (func_00237C10() == 1) {
            *st = 0x17;
            s = 0x17;
            goto again;
        }
        func_0021A038(0x12, 0x18, 0x1C1C000);
        *st = 0x16;
        break;
    case 22:
        func_002207C0((s32)D_00484988);
        if (func_0021A0B8() != 0) {
            return;
        }
        D_00540CE4 |= 0x100;
        ((s32 (*)(void))func_00230D68)();
        *st = 0x17;
        break;
    case 23:
        D_00540CE4 |= 0x8000;
        D_0053F94C &= 0xFFFFFFFE;
        break;
    case 24:
        break;
    }
}

extern s32 D_00540FC0;

void func_002383C8(void) {
    u32 col[4];
    s32 r, g, b, a;
    s32 v;
    s32 i;

    if (!func_0023A030(1)) {
        return;
    }
    v = func_00237C60();
    func_002373E8();
    if (D_00540FC0 == 2) {
        func_00230E48();
        func_0020D3A0();
        func_00206E68(0, 0, 0x200, 0x1A0, 0, 0, 0, v);
        func_00230E68();
        return;
    }
    func_00237A28();
    if (D_00540FC0 != 1) {
        if (!(D_0053F94C & 0x40)) {
            if (!(D_0053F94C & 0x20000)) {
                for (i = 0; i < 4; i++) {
                    func_0021F9B8(0x13B9 + i, &r, &g, &b, &a);
                    r = r * v / 128;
                    g = g * v / 128;
                    b = b * v / 128;
                    a = a * v / 128;
                    col[i] = (a << 24) | (b << 16) | (g << 8) | r;
                }
                func_00230E48();
                func_0020D3A0();
                func_002073E0(0, 0, 0x200, 0x1A0, col[0], col[1], col[2], col[3]);
                func_00230E68();
            }
        }
    }
    if (func_0023A030(2)) {
        func_00236B28(1);
    }
}

void func_002385E8(void) {
}

void func_002385F0(void) {
}

void func_002385F8(s32 a) {
    u8 *p;
    a = a < 0 ? 0 : (a < 0x15 ? a : 0x14);
    p = (u8 *)D_0053F8F8[a];
    if (p) { if (*(s8 *)(p + 0x18) == 1 && *(void **)(p + 0x10)) { ((void (*)(u8 *))*(void **)(p + 0x10))(p);
    } p[0x18] = 0;
    p[0x19] = 0;
    D_0053F94C &= ~(1 << a);
    };
}

void func_00238698(s32 i, u8 *p) {
    i = i < 0 ? 0 : (i < 0x15 ? i : 0x14);
    *(s32 *)(p + 0x1C) = 0;
    D_0053F8F8[i] = (s32)p;
    p[0x18] = 0;
    p[0x19] = 0;
    if (p && *(s32 *)(p + 8)) ((void (*)(u8 *, s32))*(s32 *)(p + 8))(p, D_0053F958);
}

void func_00238700(s32 i, s32 b) {
    u8 *p;
    i = i < 0 ? 0 : (i > 20 ? 20 : i);
    p = (u8 *)D_0053F8F8[i];
    if (p == 0) return;
    if (*(s8 *)(p + 0x18) == 0) { if (*(void (**)(u8 *))(p + 0xC)) (*(void (**)(u8 *))(p + 0xC))(p);
    if (*(void (**)(u8 *))(p + 0x0)) (*(void (**)(u8 *))(p + 0x0))(p);
    } p[0x18] = 1;
    p[0x19] = 1;
    D_0053F94C |= 1 << i;
}

void func_002387B8(void) {
    s32 i;
    s32 *p;
    u8 *e;
    func_00236F68(0);
    for (i = 0x14, p = D_0053F8F8;
    i >= 0;
    i--, p++) { e = (u8 *)*p;
    if (e && (*(s32 *)(e + 0x18) & 0xFF00FF) && *(void **)e) (*(void (**)(u8 *))e)(e);
    } func_00236F68(1);
    func_00236F68(2);
    func_00236F68(3);
    func_00236F68(4);
    func_00236F68(5);
    func_00236F68(6);
    func_00236F68(7);
    func_00236F68(8);
}

extern s32 D_00540FC0;
void func_00237020(s32);
void func_002EB5A8(s32, s32);

void func_00238878(void) {
    s32 i;
    u8 *e;
    s32 x, y;
    for (i = 0; i < 0x15; i++) {
        e = (u8 *)D_0053F8F8[i];
        if (e && (*(u32 *)(e + 0x18) & 0xFF00FF00) && *(void **)(e + 4)) (*(void (**)(u8 *))(e + 4))(e);
    }
    func_00237020(1);
    func_00237020(2);
    func_00237020(3);
    func_00237020(4);
    func_00237020(5);
    func_00237020(6);
    func_00237020(7);
    func_00237020(8);
    if (func_0023A030(1)) {
        func_00235EB8(&x, &y);
        if (D_00540FC0 != 1) func_002EB5A8(x, y);
    }
}

void func_00238968(void) {
    s32 i;
    for (i = 0;
    i < 0x15;
    i++) func_00237110(i);
}

void func_002389A0(void) {
    s32 i;
    for (i = 0;
    i < 0x15;
    i++) func_002385F8(i);
}

void func_002389D8(void) {
    s32 i;
    for (i = 0;
    i < 0x15;
    i++) func_00237110(i);
}

void func_00238A10(void) {
    s32 i;
    for (i = 0x14;
    i >= 0;
    i--) D_0053F8F8[i] = 0;
    D_0053F94C = 0;
    D_0053F950 = 0;
    func_00237090();
}

static inline u32 pick_00238A50(void) { s32 t = func_00143030(); return t != 1 ? 0 : 0x80000000; }
s32 func_00238A50(void) {
    s32 v = D_0053F94C;
    if (func_00131748(1) != 0) {
        v |= 0x80000000;
    }
    if (v == 0) {
        v = pick_00238A50();
    }
    return v;
}

s32 func_00238AB0(void) {
    return D_0053F94C;
}

void func_00238AC0(s32 arg0) {
    D_00540FD4 = arg0;
}

s32 func_00238AD0(void) {
    return D_00540FD8;
}

extern u8 D_0037C910[];
extern u8 D_0037C980[];
extern u8 D_0037CA38[];
extern u8 D_0037CA70[];
extern u8 D_0037CA98[];
extern u8 D_0037CC48[];
extern u8 D_0037CE80[];
extern u8 D_0037CF78[];
extern u8 D_0037CFA0[];
extern u8 D_0037CFE8[];
extern u8 D_0037D010[];
extern u8 D_0037D038[];
extern u8 D_0037D060[];
extern u8 D_0037D090[];
extern u8 D_0037D280[];
extern u8 D_0037D2C8[];
extern u8 D_0037D2F0[];

void func_00237340(void);
void func_0023CD10(s32 a, s32 b);
void func_0023E140(void);

void func_00238AE0(u32 mode, s32 sub) {
    if (mode != 0x10000) {
        func_00238698(0, D_0037C980);
        if (mode != 0x80000 && mode != 0x20000 && mode != 0x40000) {
            func_00238698(0xB, D_0037CF78);
            func_00238698(0xC, D_0037CFA0);
            func_00238698(5, D_0037CFE8);
            func_00238698(3, D_0037D038);
            func_00238698(4, D_0037D090);
            func_00238698(7, D_0037CA70);
            func_00238698(6, D_0037CC48);
            func_00238698(0x10, D_0037D010);
            func_00238698(0x11, D_0037CA98);
            func_00238698(0x14, D_0037D2F0);
            func_00238698(8, D_0037CE80);
            func_00237340();
        }
    }
    switch (mode) {
    case 0x10000:
        func_00238698(0xD, D_0037C910);
        func_00238700(0xD, sub);
        break;
    case 0x80000:
        func_00238698(0xA, D_0037D280);
        func_00238700(0xA, sub);
        func_00237340();
        break;
    case 0x20000:
        func_00238698(9, D_0037D060);
        func_00238700(9, sub);
        func_00237340();
        break;
    case 0x200000:
        func_00238700(0xB, 0);
        func_00237340();
        break;
    case 0x100000:
        func_00238700(0xC, 0);
        func_00237340();
        break;
    case 0x800000:
        func_00238698(0x12, D_0037D2C8);
        func_00238700(0x12, sub);
        func_00238698(2, D_0037CA38);
        break;
    default:
        func_00238698(2, D_0037CA38);
        func_00238700(2, 0);
        func_0023CD10(0, 2);
        func_0023E140();
        func_0023E840();
        break;
    }
}

void func_00238D80(void) {
    s32 b = 0xBC000;
    s32 a = 0x600000;
    s32 s = 0x10000;
    s32 i = 0xC;
    do { func_00235708(a, b, 0x10000);
    a += s;
    i--;
    b += 0x4000;
    } while (i >= 0);
}

void func_00238DF0(void) {
    s32 b = 0x68000;
    s32 a = 0x600000;
    s32 s = 0x10000;
    s32 i = 6;
    do { func_00235708(a, b, 0x10000);
    a += s;
    i--;
    b += 0x4000;
    } while (i >= 0);
}

typedef struct {
    u8 unk0[0x10];
    u32 unk10;
    u8 unk14[0x14];
} Entry238E60;

void func_00238E60(void) {
    s32 a = 0x6D0000;
    s32 s = 0xC000;
    s32 i = 0xC;
    Entry238E60 *e = func_00100398(&D_0053F950);
    s32 b;
    D_0053F950 &= 1;
    e += D_0053F950;
    b = e->unk10 & 0x1FF;
    b <<= 11;
    do { func_00235858(a, b, 0xC000);
    a += s;
    i--;
    b += 0x4000;
    } while (i >= 0);
}

void func_00238EF8(void) {
    s32 b = 0xBC000;
    s32 a = 0x600000;
    s32 s = 0x10000;
    s32 i = 0xC;
    do { func_002357B0(a, b, 0x10000);
    a += s;
    i--;
    b += 0x4000;
    } while (i >= 0);
}

void func_00238F68(void) {
    s32 b = 0x68000;
    s32 a = 0x600000;
    s32 s = 0x10000;
    s32 i = 6;
    do { func_002357B0(a, b, 0x10000);
    a += s;
    i--;
    b += 0x4000;
    } while (i >= 0);
}

void func_00238FD8(u8 *a) {
    u64 x = *(u64 *)(a + 0x10) + ((u64)0x8000 << 31);
    u64 y = *(u64 *)(a + 0x18);
    *(volatile u64 *)0x12000090 = x;
    y |= 0x8000000;
    *(volatile u64 *)0x120000A0 = y;
}

typedef struct {
    u64 pmode;
    u64 smode2;
    u64 dispfb;
    u64 display;
    u64 bgcolor;
} Func239010DispEnv;

void func_00239010(Func239010DispEnv *env, s32 frame) {
    FlushCache(0);
    func_0031E538((u8 *)env, frame);
    {
        Func239010DispEnv *cur = &env[frame & 1];
        u64 display = cur->display;
        *(volatile u64 *)0x12000000 = cur->pmode | 0x8021;
        *(volatile u64 *)0x12000070 = cur->dispfb;
        *(volatile u64 *)0x12000090 = cur->dispfb;
        *(volatile u64 *)0x120000A0 = display;
        display -= 0x1000;
        *(volatile u64 *)0x12000080 = display;
    }
    func_0031D4C8(0, 0);
}

typedef struct { s64 a; s64 b; } Pair64_2390C0;
extern const Pair64_2390C0 D_00484A10;
extern u8 D_00484A20[];
extern u8 D_00484A28[];
extern s32 D_0037C9B4;
extern s32 D_0037C9B8;
extern s32 D_0037C9BC;
extern u32 D_0037C948;

void func_00235BE0();
void func_001563A0();
void func_00238AE0();
s32 func_00238A50();
void func_00239010();
void func_00291388();
void func_002180A0();
void func_00238878();
void func_00217D50();
void func_00220868();
void func_002B9D50();
void func_00291470();
void func_002390C0(s32 arg0) {
    Pair64_2390C0 name;
    u8 unused[0x80];
    s32 h;
    s32 mode;
    s32 sub;
    name = D_00484A10;
    D_0053F958 = arg0;
    mode = arg0 & 0xFFFF0000;
    D_0037C9B4 = 0;
    D_0037C9B8 = 0;
    sub = arg0 & 0xFFFF;
    D_0037C9BC = 0;
    func_00100398(&h);
    if (mode != 0x10000) {
        func_00231A08(h);
        func_00238D80();
        func_00219758(0x1B00000, 0x2100, 0x1B, 0, 0, 0x200, 0x1A0);
    }
    D_00540FD8 = 0;
    func_00238AC0(0);
    func_00237C40(0);
    func_00237C50(0);
    func_002373C8(0);
    func_002373D8(0);
    func_00230C60();
    ((void (*)(void))func_00235BE0)();
    ((void (*)(s32))func_001563A0)(arg0);
    ((void (*)(s32, s32))func_00238A10)(mode, sub);
    ((void (*)(s32, s32))func_00238AE0)(mode, sub);
    *(volatile s32 *)0x10000010 = 0x83;
    *(volatile s32 *)0x10000000 = 0;
    D_0037C948 = 0;
    while (((s32 (*)(void))func_00238A50)()) {
        D_0037C9C0++;
        D_0053F8F4++;
        if (*(u8 *)&D_0037C94C == 0) {
            func_00315440(0);
            *(volatile s32 *)0x10000000 = 0;
            func_0015DC38(D_0053F8F4);
        } else {
            if (func_0023A0B8() == 1) {
                func_00220608(0x190, 5);
                if (D_0037C948 < *(volatile u32 *)0x10000000) D_0037C948 = *(volatile u32 *)0x10000000;
                ((void (*)(u8 *, ...))func_002207C0)(D_00484A20, *(volatile s32 *)0x10000000);
                func_002206D8(2);
                ((void (*)(u8 *, ...))func_002207C0)(D_00484A28, D_0037C948);
                func_002206D8(0);
            }
            func_00315440(2);
            *(volatile s32 *)0x10000000 = 0;
            func_0015DC38(D_0053F8F4);
            func_0015DC38(1);
        }
        {
            void *p = func_00100398(&h);
            ((void (*)(void *, s32))func_00239010)(p, D_0053F8F4);
        }
        ((void (*)(void))func_00291388)();
        func_0021E670();
        func_00230D38();
        func_00230D48();
        func_00174FC0();
        func_0015DD18();
        func_00235D28();
        func_00212740();
        func_002387B8();
        D_0053F8EC += D_0053F8F0;
        if (D_0053F8EC < 0) D_0053F8EC = 0;
        if (D_0053F8EC > 0x80) D_0053F8EC = 0x80;
        func_00231538();
        ((void (*)(void))func_002180A0)();
        func_00219C48();
        if (mode != 0x10000) {
            func_00219D60();
            func_0031D4C8(0, 0);
            func_002318E0(0x80);
            func_0031D4C8(0, 0);
        }
        if (func_0023A030(2)) func_002EB2B8();
        ((void (*)(void))func_00238878)();
        if (func_0023A030(2)) {
            func_00236AE0();
            func_00236B28(3);
        }
        func_002315A0();
        ((void (*)(void))func_00217D50)();
        ((void (*)(void))func_00220868)();
        if (D_00540FD8 != 0 && mode != 0x10000) {
            func_0031D4C8(0, 0);
            func_002318E0(D_00540FD8);
            func_0031D4C8(0, 0);
        }
        D_00540FD8 += D_00540FD4;
        if (D_00540FD8 < 0) D_00540FD8 = 0;
        if (D_00540FD8 > 0x80) D_00540FD8 = 0x80;
        ((void (*)(void))func_002B9D50)();
        ((void (*)(void))func_00291470)();
    }
    func_00237750();
    func_00238968();
    func_00156368();
    func_0031D4C8(0, 0);
    if (mode != 0x10000) {
        func_00238EF8();
        func_00219730(0x1B00000, 0x2100, 0x1B, 0, 0, 0x200, 0x1A0);
    }
    func_0031D4C8(0, 0);
    func_0031D4C8(0, 0);
    func_00315440(0);
}

s32 func_00239538(void) {
    return D_0053F8F4;
}

void func_00239010();
void func_00219B68();
void func_00220868();

void func_00239548(s32 arg) {
    s32 h;
    s32 done;
    s32 step;
    s32 mask;
    void *p;
    s32 pos;
    s32 count;
    s32 wait;
    s32 trig;
    s32 held;

    mask = 0x800;
    if (arg) {
        mask = 0xFFFF;
    }
    p = func_00100398(&h);
    pos = 0;
    done = 0;
    step = 4;
    wait = 1;
    D_0053F8F4 = (*(u8 *)&h ^ 1) & 1;
    func_00239010(p, D_0053F8F4);
    func_0031AD20(6, 1);
    func_00231A18(h);
    func_00315440(0);
    func_0015BC40(1);
    count = 0;
    while (1) {
        D_0053F8F4++;
        p = func_00100398(0);
        func_00239010(p, D_0053F8F4);
        func_00230E48();
        func_0020D3A0();
        func_00206E68(0, 0, 0x200, 0x1A0, 0, 0, 0, 0x80);
        func_00230E68();
        func_00219B68();
        func_00231A28(D_0053F8F4);
        func_00230E48();
        func_00206E68(0, 0, 0x200, 0x1A0, 0, 0, 0, pos);
        if (pos == 0x40) {
            func_00214D80(0x100, 0xD0, 0x32, count++);
            count++;
        }
        func_00230E68();
        func_0015DC38(D_0053F8F4);
        if (D_0053F8F4 & 1) {
            func_00317BE0();
        }
        func_0021E670();
        trig = func_00230D38();
        held = func_00230D48();
        func_00174FC0();
        if ((held & mask) && !wait && pos == 0x40) {
            step = -4;
            done = 1;
        }
        if (!(trig & 0x800)) {
            wait = 0;
        }
        if (done && pos == 0) {
            break;
        }
        pos += step;
        if (pos > 0x40) {
            pos = 0x40;
        }
        if (pos < 0) {
            pos = 0;
        }
        func_00220868();
        func_00315440(2);
    }
    func_00315440(0);
    func_00239010(p, D_0053F8F4 + 1);
    func_00231A28(D_0053F8F4 + 1);
    func_00315440(0);
    func_00239010(p, D_0053F8F4);
    func_00315440(0);
    func_0031AD20(6, 0);
    func_00317BE0();
    func_00315440(0);
    func_0015BC40(0);
}

void func_00239010();
void func_00219B68();
void func_00220868();

void func_00239818(s32 arg) {
    s32 h;
    s32 done;
    s32 step;
    s32 mask;
    s32 saved;
    void *p;
    s32 pos;
    s32 count;
    s32 wait;
    s32 trig;
    s32 held;
    s32 flag;

    mask = 0x800;
    saved = func_00147AB8(0);
    flag = (*(u32 *)(func_00147A80() + 0x210) >> 4) & 1;
    if (arg) {
        mask = 0xFFFF;
    }
    if (flag) {
        p = func_00100398(&h);
        done = 0;
        step = 4;
        pos = 0;
        wait = 1;
        D_0053F8F4 = (*(u8 *)&h ^ 1) & 1;
        func_00239010(p, D_0053F8F4);
        func_0031AD20(6, 1);
        func_00231A08(h);
        func_00315440(0);
        func_0015BC40(1);
        count = 0;
        while (1) {
            D_0053F8F4++;
            p = func_00100398(0);
            func_00239010(p, D_0053F8F4);
            func_00230E48();
            func_0020D3A0();
            func_00206E68(0, 0, 0x200, 0x1A0, 0, 0, 0, 0x80);
            func_00230E68();
            func_00219B68();
            func_002318E0(0x80);
            func_00230E48();
            func_00206E68(0, 0, 0x200, 0x1A0, 0, 0, 0, pos);
            if (pos == 0x40) {
                func_00214D80(0x100, 0xD0, 0x32, count++);
                count++;
            }
            func_00230E68();
            func_0015DC38(D_0053F8F4);
            if (D_0053F8F4 & 1) {
                func_00317BE0();
            }
            func_0021E670();
            trig = func_00230D18();
            held = func_00230D08();
            ((s32 (*)(void))func_00174FC0)();
            if ((trig & mask) && !wait && pos == 0x40) {
                step = -4;
                done = 1;
            }
            if (!(held & 0x800)) {
                wait = 0;
            }
            if (done && pos == 0) {
                break;
            }
            pos += step;
            if (pos > 0x40) {
                pos = 0x40;
            }
            if (pos < 0) {
                pos = 0;
            }
            func_00220868();
            func_00315440(2);
        }
        func_00315440(0);
        func_00239010(p, D_0053F8F4 + 1);
        func_002318E0(0x80);
        func_00315440(0);
        func_00239010(p, D_0053F8F4);
        func_00315440(0);
        func_0031AD20(6, 0);
        func_00317BE0();
        func_00315440(0);
        func_0015BC40(0);
    }
    func_00147AA8(saved);
}

void func_00239010();
void func_00219B68();

void func_00239B08(s32 arg) {
    s32 h;
    s32 done;
    s32 saved;
    void *p;
    s32 pos;
    s32 count;
    s32 step;
    s32 wait;
    s32 trig;
    s32 held;

    D_0037C960 = 0;
    saved = func_00147AB8(0);
    if ((*(u32 *)(func_00147A80() + 0x210) >> 4) & 1) {
        p = func_00100398(&h);
        pos = 0;
        done = 0;
        step = 4;
        wait = 1;
        D_0053F8F4 = (*(u8 *)&h ^ 1) & 1;
        func_00239010(p, D_0053F8F4);
        func_0031AD20(6, 1);
        func_00231A08(h);
        func_00315440(0);
        func_0015BC40(1);
        count = 0;
        while (1) {
            D_0053F8F4++;
            p = func_00100398(&h);
            func_00239010(p, D_0053F8F4);
            func_00219B68();
            func_002318E0(0x80);
            func_00230E48();
            func_00206E68(0, 0, 0x200, 0x1A0, 0, 0, 0, pos);
            if (pos == 0x40) {
                func_00214D80(0x100, 0xD0, 0x32, count++);
                if (func_00218E40() == 0) {
                    func_0020AA60(func_0023A1E0(0x1013), 0x15E, 0x15E);
                    func_0020AA60(func_0023A1E0(0x1014), 0x15E, 0x17C);
                } else {
                    func_0020AA60(func_0023A1E0(0x1013), 0x15E, 0x1E);
                    func_0020AA60(func_0023A1E0(0x1014), 0x15E, 0x3C);
                }
                count++;
            }
            func_00230E68();
            func_0015DC38(D_0053F8F4);
            if (D_0053F8F4 & 1) {
                func_00317BE0();
            }
            func_0021E670();
            trig = func_00230D18();
            held = func_00230D08();
            ((s32 (*)(void))func_00174FC0)();
            if ((trig & 0x880) && !wait && pos == 0x40) {
                if (trig & 0x80) {
                    D_0037C960 = 1;
                }
                step = -4;
                done = 1;
            }
            if (!(held & 0x800)) {
                wait = 0;
            }
            if (done && pos == 0) {
                break;
            }
            pos += step;
            if (pos > 0x40) {
                pos = 0x40;
            }
            if (pos < 0) {
                pos = 0;
            }
            func_00315440(2);
        }
        func_00315440(0);
        func_00239010(p, D_0053F8F4 + 1);
        func_002318E0(0x80);
        func_00315440(0);
        func_00239010(p, D_0053F8F4);
        func_00315440(0);
        func_0031AD20(6, 0);
        func_00317BE0();
        func_00315440(0);
        func_0015BC40(0);
    }
    func_00147AA8(saved);
}

s32 func_00239E20(void) {
    return D_0037C960;
}

void func_00239E30(s32 arg) {
    s32 r;
    s32 buf[4];
    func_00230D38();
    func_00230D58();
    func_00230D48();
    D_00540CE4 = 0;
    func_00235ED8();
    func_00236820();
    func_002377F8();
    arg &= 0x7FFFFFFF;
    arg &= 0xBFFFFFFF;
    r = func_00235A68();
    switch (r) {
    case 1:
        D_0053F8E4 = 0;
        break;
    case 2:
        D_0053F8E4 = 6;
        break;
    default:
        D_0053F8E4 = 3;
        break;
    }
    if (arg & 0x7000000) {
        if (arg & 0x1000000) {
            func_00239818(arg & 0xFFFF);
        }
        if (arg & 0x2000000) {
            func_00239B08(arg & 0xFFFF);
        }
        if (arg & 0x4000000) {
            func_00239548(arg & 0xFFFF);
        }
    } else {
        func_0033EBE0(0x1B00000, 0, 0x500000);
        func_0023BC20();
        func_00235680(0);
        func_00235690(0);
        func_00100398(buf);
        D_0053F8F4 = (*(u8 *)buf ^ 1) & 1;
        D_0037C9C0 = (buf[0] ^ 1) & 1;
        func_00129DB8(0, 0, 0x80);
        func_00129DA0(0);
        func_002390C0(arg);
        func_00129DB8(2, 1, 0x80);
        func_00129DA0(1);
    }
    if (arg != 0x4000000) {
        func_001D0B18();
    }
}

void func_00239FD0(void) {
}

void *func_00239FD8(s32 *a) {
    void *r = func_00100398(0);
    if (a) *a = D_0037C9C0;
    return r;
}

void func_0023A018(s32 arg0) {
    D_00540CE4 |= arg0;
}

s32 func_0023A030(s32 arg0) {
    return (D_00540CE4 & arg0) != 0;
}

s32 func_0023A048(void) {
    return func_0023A030(1) ? 0x1B34000 : 0;
}

s32 func_0023A078(void) {
    return func_0023A030(2) ? 0x1B84000 : 0;
}

void func_0023A0A8(s32 arg0) {
    D_0037C9A4 = arg0;
}

s32 func_0023A0B8(void) {
    return D_0037C9A4;
}

void func_0023A0C8(s32 arg0, s32 arg1) {
    func_0023A0D0(arg1);
}

void func_0023A0D0(s32 a) {
    typedef struct { s32 d[0xD3E8 / 4];
    } Blk;
    Blk *d;
    func_00219F18(0x2A, a, func_002190A8());
    d = (Blk *)D_0036C710;
    *d = *(Blk *)((u8 *)func_002190A8() + 0x40);
    func_001D0B18();
}

void *func_0023A1D0(void) {
    return &D_00484A30;
}

s32 func_0023A1E0(s32 arg0) {
    s32 r = func_001DF038(1, arg0, 0);
    return r;
}

s32 func_0023A208(s32 arg0) {
    s32 r = func_001DF0E0(1, arg0, 0);
    return r;
}

s32 func_0023A230(s32 a) {
    s32 r;
    if (func_00218E40() == 0) { switch (a) { case 7: r = func_001DF038(1, 0x104F, 0);
    break;
    case 8: r = func_001DF038(1, 0x1050, 0);
    break;
    case 9: r = func_001DF038(1, 0x104E, 0);
    break;
    default: r = func_001DF038(1, a + 0x1047, 0);
    break;
    } } else if (a == 9) { r = func_001DF038(1, 0x104E, 0);
    } else { r = func_001DF038(1, a + 0x1047, 0);
    } return r;
}

s32 func_0023A2D8(s32 a0) {
    s32 r;
    if (!func_00218E40()) { switch (a0) { case 7: r = func_001DF0E0(1, 0x104F, 0);
    break;
    case 8: r = func_001DF0E0(1, 0x1050, 0);
    break;
    case 9: r = func_001DF0E0(1, 0x104E, 0);
    break;
    default: r = func_001DF0E0(1, a0 + 0x1047, 0);
    break;
    } } else if (a0 == 9) { r = func_001DF0E0(1, 0x104E, 0);
    } else { r = func_001DF0E0(1, a0 + 0x1047, 0);
    } return r;
}

s32 func_0023A380(s32 arg0) {
    s32 r = func_001DF038(3, arg0, 0);
    return r;
}

s32 func_0023A3A8(s32 arg0) {
    s32 r = func_001DF0E0(3, arg0, 0);
    return r;
}

s32 func_0023A3D0(s32 arg0) {
    s32 b[4];
    u16 *p = (u16 *)func_001DFE98(arg0, b);
    b[0] += p[2];
    return b[0];
}

s32 func_0023A400(s32 arg0) {
    s32 b[4];
    u16 *p = (u16 *)func_001DFE98(arg0, b);
    b[0] += p[0];
    return b[0];
}

void func_0023A430(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    if (e < d) func_002EF430(a, b, c, d, e, f, 1, func_002356E8(), 0, 1);
}

void func_0023A4D0(s32 x, s32 y) {
    func_00230E48();
    func_0020D3A0();
    func_00206BF8(x, y, 0xD8, 0x20, 5);
    func_00207590(x + 1, y + 0x1A, 0xD0, 1, 0x808080, 0x80FFFFFF);
    func_0020AA60(func_0023A1E0(0x10E0), x + 7, y + 7);
    func_0020FF98(func_00235AD0(), x + 0xBA, y + 0xB, 0x80, 0x80, 0x80, 0x80);
    func_00215038(x + 0xBC, y + 0xA, 4, 0);
    func_00230E68();
}

void func_0023A598(s32 a, s32 b, s32 c, s32 x, s32 y) {
    func_00230E48();
    func_00206BF8(x, y, 0xD8, 0x50, 5);
    y += 6;
    func_0020C020(x + 7, y, 0xCA, 0x16, 0);
    ((s32 (*)(s32, s32, s32))func_0020EFE0)(a, x + 0x1B, y + 1);
    y += 0x1A;
    if (c == -1) { func_00207590(x + 0x14, y + 10, 100, 1, 0x80808080, 0x80808080);
    func_00207590(x + 1, y + 0x14, 0xD0, 1, 0x808080, 0x80FFFFFF);
    } else { func_0020AA60(func_0023A1E0(0x10E4), x + 0x14, y);
    func_00207590(x + 1, y + 0x14, 0xD0, 1, 0x808080, 0x80FFFFFF);
    func_0020FF98(c, x + 0xC8, y + 4, 0x80, 0x80, 0x80, 0x80);
    } y += 0x18;
    func_0020AA60(func_0023A1E0(0x10E5), x + 0x14, y);
    func_00207590(x + 1, y + 0x14, 0xD0, 1, 0x808080, 0x80FFFFFF);
    func_0020FF98(b, x + 0xC8, y + 4, 0x80, 0x80, 0x80, 0x80);
    func_00230E68();
}

typedef int Q_0023A768 __attribute__((mode(TI)));

void func_0023A768(void) {
    s32 r = func_0031E5F0(2);
    s32 *p = (s32 *)0x70000000;
    {
        /* asm and register pin only to reproduce the original allocation */
        register Q_0023A768 z asm("$7");
        __asm__("por %0, $0, $0" : "=r"(z));
        *(volatile Q_0023A768 *)p = z;
    }
    D_00540FDC = r;
    *(volatile s32 *)&D_00540FE0 = (s32)(p + 4);
    *p = (s32)p;
}
__asm__(".balign 8");

void func_0023A7B0(void) {
    s32 n = ((D_00540FE0 - 0x70000000) >> 4) - 1;
    if (n > 0) { *(s32 *)0x70000000 |= n;
    D_00540FE0 = 0x70000000;
    FlushCache(0);
    func_0031D4C8(0, 0);
    func_0031E940(D_00540FDC, D_00540FE0 | 0x80000000);
    func_0031D4C8(0, 0);
    };
}

/* GIFtag writer: two qword slots, returns the next free address */
static inline s32 tag_0023A840(s32 p, u64 tag, u64 reg) {
    ((u64 *)p)[0] = tag;
    ((u64 *)p)[1] = reg;
    return p + 0x10;
}

static inline s32 scissor1_0023A840(s32 p, s32 x0, s32 x1, s32 y0, s32 y1) {
    *(u128 *)p = 0;
    return func_0020CF88(p, x0, x1, y0, y1);
}

static inline s32 scissor2_0023A840(s32 p, s32 x0, s32 x1, s32 y0, s32 y1) {
    *(u128 *)p = 0;
    return func_0020CF58(p, x0, x1, y0, y1);
}

void func_0023A840(s32 x0, s32 y0, s32 x1, s32 y1) {
    D_00540FE0 = tag_0023A840(D_00540FE0, 0x2100000000008001, 0xEE);
    D_00540FE0 = scissor1_0023A840(D_00540FE0, x0, x1, y0, y1);
    D_00540FE0 = scissor2_0023A840(D_00540FE0, x0, x1, y0, y1);
}

void func_0023A8F8(s32 a, s32 b, s32 c, s32 d) {
    s32 ca = (u32)a < 0x200;
    s32 cb = (u32)b < 0x1A0;
    s32 cc = (u32)c < 0x200;
    s32 cd = (u32)d < 0x1A0;
    s32 y1 = 0x19F;
    s32 x1 = 0x1FF;
    s32 x0 = 0;
    s32 y0 = 0;
    if (ca) x0 = a;
    if (cb) y0 = b;
    if (cc) x1 = c;
    if (cd) y1 = d;
    ((void (*)(s32, s32, s32, s32))func_0023A768)(a, b, c, d);
    func_0023A840(x0, y0, x1, y1);
    func_0023A7B0();
}

void func_0023A978(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0023A8F8(arg0, arg1, arg0 + arg2, arg1 + arg3);
}

void func_0023A988(void) {
    func_0023A8F8(0, 0, 0x1FF, 0x19F);
}

void func_0023A9A0(s32 a, s32 b, s32 c) {
    func_0023B118(a, b, 8, 0, 0, 0);
    func_0023A768();
    D_00540FE0 = func_00212AC8(D_00540FE0, a + 0xC, b + 4, c);
    func_0023A7B0();
}

void func_0023AA18(s32 a, s32 b, s32 c, s32 d) {
    f32 v[4];
    func_0033EBE0((s32)v, 0, 0x10);
    if (c % 4096 < 0x800) v[0] = (f32)(c % 2048) * 3.14159274101257324f / 2048.0f;
    else v[0] = (f32)(0x800 - c % 2048) * -3.14159274101257324f / 2048.0f;
    ((s32 (*)(s32, s32, s32, s32, s32, s32, s32))func_0023B1C0)(a, b, (s32)v, 8, 0, 0, 0);
    if (c == 0x1000) {
        func_0023A768();
        D_00540FE0 = func_00212AC8(D_00540FE0, a + 0xC, b + 4, d);
        func_0023A7B0();
    }
}

void func_0023AB58(s32 a, s32 b, s32 c) {
    func_0023B118(a, b, 20, 0, 0, 0);
    func_0023A768();
    D_00540FE0 = func_00212AC8(D_00540FE0, a + 0xC, b + 4, c);
    func_0023A7B0();
}

void func_0023ABD0(s32 a, s32 b, s32 c, s32 d) {
    f32 buf[4];
    func_0033EBE0((s32)buf, 0, 0x10);
    if (c % 0x1000 < 0x800) {
        buf[0] = (c % 0x800) * 3.1415927f / 2048.0f;
    } else {
        buf[0] = (0x800 - c % 0x800) * -3.1415927f / 2048.0f;
    }
    ((s32 (*)(s32, s32, s32, s32, s32, s32, s32))func_0023B1C0)(a, b, (s32)buf, 0x14, 0, 0, 0);
    if (c == 0x1000) {
        func_0023A768();
        D_00540FE0 = func_00212AC8(D_00540FE0, a + 0xC, b + 4, d);
        func_0023A7B0();
    }
}

void func_0023AD10(void) {
    func_002EB618();
}

void func_0023AD18(s32 a, s32 b, s32 c, s32 d) {
    s32 v[4];
    s32 ca = (u32)a < 0x200;
    s32 cb = (u32)b < 0x1A0;
    s32 cc = (u32)c < 0x200;
    s32 cd = (u32)d < 0x1A0;
    s32 y1 = 0x19F;
    s32 x1 = 0x1FF;
    s32 x0 = 0;
    s32 y0 = 0;
    if (ca) x0 = a;
    if (cb) y0 = b;
    if (cc) x1 = c;
    if (cd) y1 = d;
    ((void (*)(s32, s32, s32, s32))func_0023A768)(a, b, c, d);
    func_0023A840(x0, y0, x1, y1);
    func_0023A7B0();
    func_00239FD8(v);
    func_002EB680(v[0]);
    func_0023A768();
    func_0023A840(0, 0, 0x1FF, 0x19F);
    func_0023A7B0();
}

void func_0023ADD0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0023AD18(arg0, arg1, arg0 + arg2, arg1 + arg3);
}

void func_0023ADE0(void) {
    func_0023AD18(0, 0, 0x1FF, 0x19F);
}

void func_0023ADF8(s32 a, s32 b, s32 c, s32 d, s32 e) {
    s32 buf[28];
    f32 v1[4];
    f32 v2[4];
    u8 m1[0x40];
    u8 m2[0x40];
    u8 m3[0x40];
    s32 *r;
    func_0033EBE0((s32)v1, 0, 0x10);
    func_0033EBE0((s32)v2, 0, 0x10);
    r = func_002BCFF8(a, 4, b);
    v2[0] = (f32)c;
    v2[1] = (f32)d;
    ((s32 *)v2)[2] = 0;
    ((s32 *)v2)[3] = 0;
    func_002BDEE0(m1);
    func_002BDF08(m2, 1.0f);
    func_002BDA28(m2, m2, (u8 *)v1, (u8 *)v2);
    func_002BDDB8(m3, D_0046BAA0, m2);
    buf[0] = 0x24;
    buf[6] = (e << 24) | (e << 16) | (e << 8) | e;
    buf[8] = (s32)m3;
    buf[13] = 0x80000000;
    buf[1] = 0x1F80000;
    ((u8 *)buf)[8] = 0;
    ((u8 *)buf)[9] = 0;
    buf[7] = 0;
    *(u64 *)&buf[4] = 0;
    *(u64 *)&buf[14] = 0;
    buf[3] = 0;
    buf[17] = 0;
    func_002C0D18((s32)r, buf);
}

void func_0023AF60(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j) {
    f32 v[4];
    f32 m1[16];
    f32 m0[16];
    s32 buf[4];
    s32 *r1;
    s32 *r2;
    func_0033EBE0((s32)v, 0, 0x10);
    v[2] = -64.0f;
    if (func_0023A048() == 0) return;
    v[0] = a + D_0037C9C8[d / 2].x;
    v[1] = b + D_0037C9C8[d / 2].y;
    func_00239FD8(buf);
    func_00320500(m0);
    func_00320798((s32)m1, (s32)m0, (f32 *)c);
    func_00320458((s32)m1, (s32)m1, (s32)v);
    r1 = func_002BCFF8(func_0023A048(), 4, d);
    r2 = func_002BCFF8(func_0023A048(), 4, d + 1);
    func_0031D4C8(0, 0);
    if (j == 0) {
        func_002EB818(h, i, (s32)m1, r1, r2, g, e, f);
    } else {
        func_002EB728(h, i, (s32)m1, (s32)r1, g);
    }
    func_0031D4C8(0, 0);
}

void func_0023B118(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    s32 buf[4];
    s32 x;
    s32 y;
    func_0033EBE0((s32)buf, 0, 0x10);
    func_00235EB8(&x, &y);
    func_0023AF60(a, b, (s32)buf, c, d, e, f, x, y, 0);
}

void func_0023B1C0(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) {
    s32 x;
    s32 y;
    func_00235EB8(&x, &y);
    func_0023AF60(a, b, c, d, e, f, g, x, y, 0);
}

void func_0023B268(s32 a, s32 b, s32 c, s32 d) {
    s32 buf[4];
    s32 x;
    s32 y;
    func_0033EBE0((s32)buf, 0, 0x10);
    func_00235EB8(&x, &y);
    func_0023AF60(a, b, (s32)buf, c, 0, 0, d, x, y, 1);
}

void func_0023B300(s32 a, s32 b, s32 c, s32 d, s32 e) {
    s32 x;
    s32 y;
    func_00235EB8(&x, &y);
    func_0023AF60(a, b, c, d, 0, 0, e, x, y, 1);
}

void func_0023B390(s32 x, s32 y, s32 unused, s32 a3, s32 t0, s32 t1, s32 alpha) {
    S_0023B390 s;
    f32 v0[4];
    f32 v1[4];
    u8 m0[64];
    u8 m1[64];
    u8 m2[64];
    func_0033EBE0((s32)v0, 0, 0x10);
    func_0033EBE0((s32)v1, 0, 0x10);
    v1[0] = x;
    v1[1] = y;
    *(s32 *)&v1[2] = 0;
    *(s32 *)&v1[3] = 0;
    func_002BDEE0(m0);
    func_002BDF08(m1, 1.0f);
    func_002BDA28(m1, m1, (u8 *)v0, (u8 *)v1);
    func_002BDDB8(m2, D_0046BAA0, m1);
    s.f18 = (alpha << 24) | 0x808080;
    s.f8 = 0;
    s.f9 = 0;
    s.f0 = 0x24;
    s.f1C = 0;
    s.f10 = t0;
    s.f38 = 0;
    s.fC = 0;
    s.f44 = 0;
    s.f34 = 0x1F00000;
    s.f4 = 0x1F80000;
    s.f14 = t1;
    s.f20 = m2;
    func_002C0D18(a3, &s);
}

extern s32 D_0037CA18;
extern s32 D_0037CA1C;
extern s32 D_0037CA20;
extern s32 D_0037CA24;
extern s32 D_0037CA28;
extern s32 D_0037CA2C;

void func_0023B4E8(s32 x, s32 y, s32 a2, s32 a3, s32 alpha) {
    f32 v0[4];
    f32 v1[4];
    u8 m0[64];
    u8 m1[64];
    u8 m2[64];
    s32 pos[4];
    s32 *tex;
    func_0033EBE0((s32)v0, 0, 0x10);
    func_0033EBE0((s32)v1, 0, 0x10);
    func_00230D38();
    v0[0] = x;
    v0[1] = y;
    func_00237428(&D_0037CA28, &D_0037CA2C);
    func_00239FD8(pos);
    func_00320500(m2);
    func_002BDF08(m2, 1.0f);
    func_00320798((s32)m0, (s32)m2, v1);
    func_00320458((s32)m0, (s32)m0, (s32)v0);
    tex = func_002BCFF8(0x1BC4000, 4, 2);
    func_0031D4C8(0, 0);
    func_0023B390(x, y, (s32)m0, (s32)tex, 0, 0, alpha);
    func_0031D4C8(0, 0);
    tex = func_002BCFF8(0x1BC4000, 4, 0);
    func_0031D4C8(0, 0);
    func_0023B390(x, y, (s32)m0, (s32)tex, D_0037CA28 << 12, D_0037CA2C << 12, alpha);
    func_0031D4C8(0, 0);
    tex = func_002BCFF8(0x1BC4000, 4, 1);
    func_0031D4C8(0, 0);
    func_0023B390(x, y, (s32)m0, (s32)tex, D_0037CA18 << 9, D_0037CA1C << 9, alpha);
    func_0031D4C8(0, 0);
    tex = func_002BCFF8(0x1BC4000, 4, 1);
    func_0031D4C8(0, 0);
    func_0023B390(x, y, (s32)m0, (s32)tex, D_0037CA20 << 11, D_0037CA24 << 11, alpha);
    func_0031D4C8(0, 0);
    D_0037CA18++;
    D_0037CA1C++;
    D_0037CA20++;
    D_0037CA24++;
}

extern u8 D_00484A48[];

void func_0023B7A0(s32 a, s32 unused, s32 x, s32 y) {
    u8 buf[16];
    s32 right;
    s32 row = x + 0x46;
    s32 i = 0;
    s32 y2 = y + 0x14;
    s32 x1 = x + 0x37;
    s32 y1 = y + 4;
    u8 *list;

    func_0023AD10();
    func_0023B268(x, y, 0x1A, 0);
    right = x + 0x57;
    func_0023ADE0();
    func_0023B118(x, y, 0x1A, 0, 0, 0);
    func_00230E48();
    func_0020D3A0();
    func_00214FF8(x, y + 0x3A, a);
    func_00230E68();
    func_00230E48();
    func_00215038(x1, y1, 7, 0);
    func_0033FF08(buf, (s32)D_00484A48, ((s32 (*)(s32))func_00235AF0)(a), ((s32 (*)(s32))func_00235B38)(a));
    func_00210330((s32)buf, right, y1, ((s32 (*)(s32, s32))func_00222538)(((s32 (*)(s32))func_00235AF0)(a), ((s32 (*)(s32))func_00235B38)(a)));
    func_00215038(x1, y2, 8, 0);
    func_0033FF08(buf, (s32)D_00484A48, ((s32 (*)(s32))func_00235B58)(a), ((s32 (*)(s32))func_00235BA0)(a));
    func_00210330((s32)buf, right, y2, ((s32 (*)(s32, s32))func_00222538)(((s32 (*)(s32))func_00235B58)(a), ((s32 (*)(s32))func_00235BA0)(a)));
    list = ((u8 *(*)(s32))func_002369F8)(a);
    while (i < func_00236A28(a)) {
        func_0020E9E8(list[i], row, y + 0x24);
        row += 0x14;
        i++;
    }
    func_00230E68();
}

extern u8 D_0046BAE0[];


void func_0023B9B8(s32 a0, s32 a1, s32 a2, s32 a3) {
    f32 pos[4];
    f32 m0[16];
    f32 m1[16];
    f32 unused[16];
    f32 m2[16];
    f32 v[4][4];
    s32 out[4][4];
    s32 xs[4];
    s32 ys[4];
    s32 n;
    s32 w;
    s32 h;
    s32 i;

    func_0033EBE0((s32)pos, 0, 0x10);
    n = a3 / 2;
    w = D_0037C9C8[n].x;
    h = D_0037C9C8[n].y;
    pos[2] = -64.0f;
    pos[0] = a0 + w;
    pos[1] = a1 + h;
    func_00320500(m0);
    ((void (*)(f32 *, f32 *, s32))func_00320798)(m1, m0, a2);
    ((void (*)(f32 *, f32 *, f32 *))func_00320458)(m1, m1, pos);
    func_00320210(m2, D_0046BAE0, m1);
    v[0][0] = -D_0037C9C8[n].x;
    v[0][1] = -D_0037C9C8[n].y;
    v[0][2] = 0.0f;
    v[0][3] = 1.0f;
    v[1][0] = D_0037C9C8[n].x;
    v[1][1] = -D_0037C9C8[n].y;
    v[1][2] = 0.0f;
    v[1][3] = 1.0f;
    v[2][0] = -D_0037C9C8[n].x;
    v[2][1] = D_0037C9C8[n].y;
    v[2][2] = 0.0f;
    v[2][3] = 1.0f;
    v[3][0] = D_0037C9C8[n].x;
    v[3][1] = D_0037C9C8[n].y;
    v[3][2] = 0.0f;
    v[3][3] = 1.0f;
    for (i = 0; i < 4; i++) {
        s32 *q = out[i];
        func_00320CD8(q, m2, v[i], 1);
        xs[i] = (q[0] >> 4) - 0x700;
        ys[i] = (q[1] >> 4) - 0x730;
    }
    func_00216A90(xs[0], ys[0], xs[3], ys[3], 0, 0, w * 2, h * 2);
}

s32 func_0023BBD8(void) {
    return D_00540FFC;
}

s32 func_0023BBE8(void) {
    s32 r = func_00236588(D_00540FFC);
    return r;
}

s32 func_0023BC10(void) {
    return D_00541008;
}

void func_0023BC20(void) {
}

s32 func_0023BC28(s32 arg0) {
    s32 r = func_0023C3A0(arg0);
    switch (r) {
    case 0:
        func_00238700(5, func_0023BBE8());
        func_002385F8(2);
        break;
    case 1:
        func_00238700(3, func_0023BBE8());
        func_002385F8(2);
        break;
    case 2:
        func_00238700(7, func_0023BBE8());
        func_002385F8(2);
        break;
    case 3:
        func_00238700(6, 0);
        func_002385F8(2);
        break;
    case 4:
        func_00238700(4, func_0023BBE8());
        func_002385F8(2);
        break;
    case 5:
        func_00238700(0x10, func_0023BBE8());
        func_002385F8(2);
        break;
    case 6:
        func_00238700(0x11, 0);
        func_002385F8(2);
        break;
    case 7:
        func_00238700(0x13, 0);
        func_002385F8(2);
        break;
    case 8:
        func_00238700(0x14, 0);
        func_002385F8(2);
        break;
    case 9:
        func_00238700(8, 0);
        func_002385F8(2);
        break;
    case 10:
        func_00238700(0xB, 0);
        func_002385F8(2);
        break;
    }
    return r;
}

void func_0023BD30(s32 *p) {
    s32 b;
    s32 c;
    s32 s;
    s32 *st;
    func_00230D38();
    b = func_00230D58();
    c = func_00230D48();
    D_00540FF4 += 0xAA;
    if (D_00540FF4 >= 0x1000) {
        D_00540FF4 = 0x1000;
    }
    if (func_00237C60() < 0x60) {
        return;
    }
    st = p + 7;
    s = *st;
    again:
    switch (s) {
    case 0:
        ((s32 (*)(s32))func_00238AC0)(-0x15);
        *st = 1;
        break;
    case 2:
    case 3:
        *st = 4;
        break;
    case 4:
        *st = 5;
    case 5:
        D_0037BB38 = 1;
        if (c & 0x20) {
            if (func_0023C3B8(D_00540FF8) != 0) {
                ((s32 (*)(s32))func_00319508)(0x80000001);
                func_00236C48(0x28, D_00540FF8 * D_00541134 + 0x32);
                if (func_0023C3E0(D_00540FF8) == 0) {
                    *st = 0xA;
                    s = 0xA;
                    goto again;
                }
                *st = 6;
                break;
            }
            func_00319508(0x80000003);
            break;
        }
        if (c & 0x40) {
            ((s32 (*)(s32))func_00319508)(0x80000004);
            *st = 0x11;
            break;
        }
        if (b & 0x1000) {
            ((s32 (*)(s32))func_00319508)(0x80000001);
            if (--D_00540FF8 < 0) {
                D_00540FF8 = func_0023C3D0() - 1;
            }
            func_00237198(func_0023A2D8(func_0023C3A0(D_00540FF8)));
        }
        if (b & 0x4000) {
            ((s32 (*)(s32))func_00319508)(0x80000001);
            D_00540FF8++;
            if (func_0023C3D0() <= D_00540FF8) {
                D_00540FF8 = 0;
            }
            func_00237198(func_0023A2D8(func_0023C3A0(D_00540FF8)));
        }
        break;
    case 6:
        D_0037CA30 = 1;
        D_00540FFC = 0;
        *st = 7;
    case 7:
        if (c & 0x20) {
            ((s32 (*)(s32))func_00319508)(0x80000001);
            D_0037CA30 = 0;
            *st = 0xA;
            s = 0xA;
            goto again;
        }
        if (c & 0x40) {
            D_0037CA30 = 0;
            ((s32 (*)(s32))func_00319508)(0x80000004);
            *st = 8;
            break;
        }
        if (func_00236568() < 2) {
            break;
        }
        if (b & 0x1000) {
            ((s32 (*)(s32))func_00319508)(0x80000001);
            if (--D_00540FFC < 0) {
                D_00540FFC = func_00236568() - 1;
            }
        }
        if (b & 0x4000) {
            ((s32 (*)(s32))func_00319508)(0x80000001);
            D_00540FFC++;
            if (func_00236568() <= D_00540FFC) {
                D_00540FFC = 0;
            }
        }
        break;
    case 8:
        D_00540FFC = -1;
        *st = 9;
        goto to2;
    case 10:
        if (func_0023A030(0x8000) != 0) {
            ((s32 (*)(s32))func_0023BC28)(D_00540FF8);
            *st = 0xC;
        }
        break;
    case 11:
        *st = 0xC;
        break;
    case 12:
        if (D_00541004 == 0) {
            break;
        }
        func_00236EB0(0);
        func_00236EB0(3);
        goto to2;
    case 13:
        ((s32 (*)(s32))func_00235690)(10);
        *st = 0xE;
        break;
    case 14:
        *st = 0xF;
        break;
    case 15:
        if (D_00541004 == 0) {
            break;
        }
        func_00236EB0(0);
        func_00236EB0(3);
        ((s32 (*)(s32))func_00235690)(-10);
        *st = 0x10;
        break;
    case 16:
        if (func_00235670() > 0) {
            break;
        }
    case 1:
    case 9:
    to2:
        *st = 2;
        break;
    case 17:
        ((s32 (*)(s32))func_00237C00)(1);
        *st = 0x12;
    case 18:
        if (func_0023A030(0x8000) == 0) {
            break;
        }
        ((s32 (*)(s32))func_00238AC0)(0x15);
        *st = 0x13;
        break;
    case 19:
        if (func_00238AD0() < 0x80) {
            break;
        }
        *st = 0x14;
        break;
    case 20:
        func_00237110(2);
        break;
    }
}

void func_0023C198(void) {
}

void func_0023C1A0(void) {
    func_00235680(0);
    func_00235690(0);
    func_00237198(func_0023A2D8(func_0023C3A0(0)));
    D_00540FF4 = 0;
}

extern void func_00237198(s32);
void func_0023C1E8(void) {
    func_00237198(func_0023A2D8(func_0023C3A0(D_00540FF8)));
    D_00541004 = 1;
    D_00540FFC = -1;
    ((s32 (*)(s32))func_002373D8)(8);
    if (D_00540FEC) func_0023E2D8();
    if (D_00540FF0) func_0023E960();
}

void func_0023C268(void) {
    D_00541004 = 0;
    func_002373D8(-8);
}

void func_0023C278(void) {
    if (D_00540FE8) { D_00540FE8[0x41] = 1;
    D_00540FE8 = 0;
    } if (D_00540FEC) { D_00540FEC[0x41] = 1;
    D_00540FEC = 0;
    } if (D_00540FF0) { D_00540FF0[0x41] = 1;
    D_00540FF0 = 0;
    } func_002EAEF0();
    func_002E8680();
}

extern char D_00484AD8[];
extern char D_00484AE8[];

void func_0023C2E0(s32 time, s32 x, s32 y, s32 flag) {
    char buf[0x10];
    u32 m = (u32)time / 60 % 60;
    u32 h = (u32)time / 3600;

    if (h >= 1000) {
        h = 999;
    }
    if (flag == 1) {
        ((s32 (*)(char *, char *, s32, s32))func_0033FF08)(buf, D_00484AD8, h, m);
    } else {
        ((s32 (*)(char *, char *, s32, s32))func_0033FF08)(buf, D_00484AE8, h, m);
    }
    ((void (*)(char *, s32, s32, s32, s32, s32, s32))func_002102D0)(buf, x, y, 0x80, 0x80, 0x80, 0x80);
}

s32 func_0023C3A0(s32 arg0) {
    return ((s32 *)D_005410D0)[arg0 * 2];
}

s32 func_0023C3B8(s32 arg0) {
    u8 *p = D_005410D0;
    return *(s16 *)(p + arg0 * 8 + 4);
}

s32 func_0023C3D0(void) {
    return D_00541130;
}

s32 func_0023C3E0(s32 arg0) {
    u8 *p = D_005410D0;
    return *(s16 *)(p + arg0 * 8 + 6);
}

void func_0023C3F8(u8 *a) {
    if (func_0023A030(1) == 0) return;
    if (*(s32 *)(a + 0x5C) == 0) { s32 r = 0;
    s32 i = 0;
    while (i < func_0023C3D0()) { r |= ((s32 (*)(u8 *))func_00235440)(D_00541010 + i++ * 16);
    } if (r == 0) { *(s32 *)(a + 0x5C) = 1;
    *(void (**)(void))(a + 0x10) = func_0023CC58;
    } } if (D_00541004) { D_00541008 += 0x199;
    if (D_00541008 > 0x1000) D_00541008 = 0x1000;
    } else { D_00541008 -= 0x199;
    if (D_00541008 < 0) D_00541008 = 0;
    };
}

void func_0023C4F0(void) {
    f32 t[4];
    u8 *p;
    s32 i;
    s32 r;
    f32 k;
    func_0033EBE0((s32)t, 0, 0x10);
    k = 0.00048828125f;
    func_0023AD10();
    for (i = 0, p = D_00541010; i < func_0023C3D0(); p += 0x10, i++) {
        r = func_002355A8(p);
        if (func_00235598(p) / 2 + 0x800 < 0x800) {
            t[0] = (f32)(func_00235598(p) / 2) * 3.1415927f * k;
        } else {
            t[0] = (f32)(0x800 - func_00235598(p) / 2) * -3.1415927f * k;
        }
        if (func_00235598(p)) func_0023B300(0x18, r, (s32)t, 4, 0);
    }
    func_0023ADE0();
}

void func_002163A0(f32 *, s32, s32, s32, s32, s32, s32, s32, s32);

void func_0023C650(s32 arg0, s32 arg1) {
    f32 t[4];
    s32 r;
    func_0033EBE0((s32)t, 0, 0x10);
    ((s32 (*)(void))func_0023A988)();
    r = func_002355A8(D_00541010 + arg0 * 16);
    t[0] = func_00235598(D_00541010 + arg0 * 16) / 2 + 0x800 < 0x800 ? (f32)(func_00235598(D_00541010 + arg0 * 16) / 2) * 3.1415927f * 0.00048828125f : (f32)(0x800 - func_00235598(D_00541010 + arg0 * 16) / 2) * -3.1415927f * 0.00048828125f;
    if (func_00235598(D_00541010 + arg0 * 16)) func_0023B1C0(0x18, r, (s32)t, 4, 0, arg0 << 5, 0);
    if (func_00235598(D_00541010 + arg0 * 16) > 0x800) {
        func_00230E48();
        if (func_00218E40() && func_0023C3A0(arg0) == 9) {
            func_002163A0(t, 0x2F00, 0x3640, 0x20, r + 7, 0x70, 0x12, 0, 0x7E);
        } else {
            func_002163A0(t, 0x2F00, 0x3640, 0x20, r + 7, 0x70, 0x12, 0, func_0023C3A0(arg0) * 0x12);
        }
        func_00230E68();
    }
    if (arg0 == D_00540FF8 && arg1 == 0x1000) {
        func_00230E48();
        func_0020D3A0();
        if (func_0023BBD8() == -1) {
            func_00214D80(0x2C, r + 2, 0x2E, func_00239538());
        } else if (func_00239538() & 1) {
            func_00214D80(0x2C, r + 2, 0x2E, 0);
        }
        func_00230E68();
    }
    func_00235DD0(0x18, func_002355A8(D_00541010), 0x20);
}

void func_0023C8F8(void) {
    s32 i;
    if (!func_0023A030(1)) return;
    func_0023C4F0();
    if (D_00541008) { for (i = 0;
    i < func_0023C3D0();
    i++) if (i != D_00540FF8) func_0023C650(i, D_00541008);
    } func_0023C650(D_00540FF8, D_00541008);
}

void func_0023C9A0(s32 a, s32 b) {
    s32 i;
    s32 base;
    ((void (*)(s32))func_0023AD10)(a);
    base = (0x1000 - b) * 0x2C;
    for (i = 0;
    i < func_0023C3D0();
    i++) func_0023B268(0x18, ((i * D_00541134 + 0x32) * b + base) / 4096, 4, 0);
    func_0023ADE0();
}

void func_0023CA50(s32 a0, s32 a1) {
    s32 y = ((a0 * D_00541134 + 0x32) * a1 + (0x1000 - a1) * 0x2C) / 4096;
    func_0023A988();
    func_0023B118(0x18, y, 4, 0, a0 << 5, 0);
    func_00230E48();
    func_0020D468(0x18, y, 0x80, 0x20);
    if (func_00218E40() && func_0023C3A0(a0) == 9) {
        func_00216178(0x2F00, 0x3640, 0x20, y + 7, 0x70, 0x12, 0, 0x7E, 0x80, 0x80, 0x80, 0x80);
    } else {
        func_00216178(0x2F00, 0x3640, 0x20, y + 7, 0x70, 0x12, 0, func_0023C3A0(a0) * 0x12, 0x80, 0x80, 0x80, 0x80);
    }
    func_00230E68();
    if (a0 == D_00540FF8 && a1 == 0x1000) {
        func_00230E48();
        func_0020D3A0();
        if (func_0023BBD8() == -1) {
            func_00214D80(0x2C, y + 2, 0x2E, func_00239538());
            func_00235EB0(0x2C, y);
        } else if (func_00239538() & 1) {
            func_00214D80(0x2C, y + 2, 0x2E, 0);
        }
        func_00230E68();
    }
}

void func_0023CC58(void) {
    s32 i;
    if (!func_0023A030(1)) return;
    func_0023C9A0(0, D_00541008);
    if (D_00541008) { for (i = 0;
    i < func_0023C3D0();
    i++) if (i != D_00540FF8) func_0023CA50(i, D_00541008);
    } func_0023CA50(D_00540FF8, D_00541008);
}

typedef struct {
    s32 id;
    s16 on;
    s16 sub;
} E_0023CD10;

extern s32 D_00541000;

void func_0023CD10(s32 a, s32 b) {
    E_0023CD10 t[12];
    s32 v[4];
    u8 *p;
    s32 i;
    D_00540FFC = -1;
    D_00540FF8 = 0;
    D_00541000 = 0;
    if (!func_00218E40()) D_00541134 = 0x1E;
    else D_00541134 = 0x26;
    if (b == 2) {
        s32 f = 1;
        s32 x = func_00158950();
        s32 n;
        if (func_001D1B10(0x500A)) f = 3;
        n = 0;
        if (!x || x >= 0x22A) f |= 4;
        if (!x || x >= 0x22A) f |= 8;
        if (!x || x >= 0x22A) f |= 0x10;
        f |= 0x20;
        if (!x || x >= 0x22A) f |= 0x40;
        if (!func_00218E40()) {
            f |= 0x80;
            f |= 0x100;
        }
        f |= 0x200;
        func_0033EBE0((s32)t, 0, 0x60);
        for (i = 0; i < 12; i++) {
            if ((f >> i) & 1) {
                t[i].id = i; t[i].on = 1;
                if (i > 0 && (i < 3 || i == 4)) t[i].sub = 1; else t[i].sub = 0;
            }
        }
        for (i = 0; i < 12; i++) {
            if (t[i].on == 1) ((E_0023CD10 *)D_005410D0)[n++] = t[i];
        }
        D_00541130 = n;
    }
    func_00237198(0);
    func_00237198(func_0023A2D8(func_0023C3A0(D_00540FF8)));
    if (a) D_00541008 = 0x3000;
    else D_00541008 = 0;
    p = (u8 *)func_00236E20();
    D_00540FE8 = p;
    *(void (**)(u8 *))(p + 0xC) = func_0023C3F8;
    *(void (**)(void))(p + 0x10) = func_0023C8F8;
    p[0x36] = 2;
    p[0x3E] = 6;
    *(s32 *)(p + 8) = 0;
    *(s32 *)(p + 0x14) = 0;
    *(s32 *)(p + 0x18) = 0;
    *(s32 *)(p + 0x1C) = 0;
    *(s32 *)(p + 0x5C) = 0;
    for (i = 0; i < func_0023C3D0(); i++) {
        func_0021B3D8(func_0023A230(func_0023C3A0(i)), (s32)v, 0);
        if (D_00541000 < v[0]) D_00541000 = v[0];
    }
    func_00236DF0(p);
    func_0023CFF0();
}

void func_0023CFF0(void) {
    s32 i;
    for (i = 0;
    i < func_0023C3D0();
    i++) func_00235410(D_00541010 + i * 16, 0x2C, i * D_00541134 + 0x32, i, 10, 2);
}

void func_0023D070(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    arg3 = (arg3 << 24) | arg0;
    arg1 = (arg1 << 8) | (arg2 << 16);
    D_005411B4 = arg3 | arg1;
    D_0037CA5C = 1;
}

void func_0023D0A0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    arg3 = (arg3 << 24) | arg0;
    arg1 = (arg1 << 8) | (arg2 << 16);
    D_005411B8 = arg3 | arg1;
    D_0037CA60 = 1;
}

void func_0023D0D0(void) {
    D_0037CA5C = 0;
    D_0037CA60 = 0;
}

void func_0023D0E8(s32 arg0) {
    D_0037CA64 = arg0;
}

void func_0023D0F8(void) {
    s32 pad[3];
    s32 i, c;
    if (func_0023A030(1) == 0) return;
    if (D_00540FEC) {
        D_00540FEC[0x3E] = 5;
        for (i = 0; i < func_00236778(); i++) {
            c = func_00236788(i);
            if (func_00236A28(c) > 0) {
                if (((A_0024FAB0 *)D_00540FEC)->t[c * 3] == 0) {
                    ((A_0024FAB0 *)D_00540FEC)->t[c * 3] = 1;
                    ((A_0024FAB0 *)D_00540FEC)->t[c * 3 + 1] = 1;
                    ((A_0024FAB0 *)D_00540FEC)->t[c * 3 + 2] = 30;
                } else if (((A_0024FAB0 *)D_00540FEC)->t[c * 3 + 2] <= 0) {
                    ((A_0024FAB0 *)D_00540FEC)->t[c * 3 + 1] ^= 1;
                    ((A_0024FAB0 *)D_00540FEC)->t[c * 3 + 2] = 30;
                }
                ((A_0024FAB0 *)D_00540FEC)->t[c * 3 + 2]--;
            } else {
                ((A_0024FAB0 *)D_00540FEC)->t[c * 3] = 0;
                ((A_0024FAB0 *)D_00540FEC)->t[c * 3 + 1] = 0;
                ((A_0024FAB0 *)D_00540FEC)->t[c * 3 + 2] = 0;
            }
        }
    }
    for (i = 0; i < func_00236778(); i++) {
        func_00235440(D_00541138 + i * 0x10);
        func_00235440(D_00541168 + i * 0x10);
        if (func_00235598(D_00541138 + i * 0x10) == 0x1000 && func_002355A8(D_00541138 + i * 0x10) > 0x200) {
            func_0023E258(i, 0x208, 0x28);
        }
    }
}

void func_0023D308(void) {
    u8 buf[16];
    s32 w;
    s32 i;
    s32 c;
    s32 x;
    s32 y;
    s32 k;
    u8 *p;
    s32 s;
    if (func_0023A030(1) == 0) {
        return;
    }
    func_00230E48();
    func_0020D3A0();
    if (D_00540FEC[0x3E] == 5) {
        func_0023AD10();
        for (i = 0; i < func_00236778(); i++) {
            x = func_002355A8(D_00541138 + i * 16);
            y = func_002355A8(D_00541168 + i * 16);
            if (x < 0x200 && y < 0x1A0) {
                func_0023B268(x, y, 0, 0);
            }
        }
        func_0023ADE0();
        D_00540FEC[0x3E] = 7;
        return;
    }
    for (i = 0; i < func_00236778(); i++) {
        c = func_002366E0(i);
        x = func_002355A8(D_00541138 + i * 16);
        y = func_002355A8(D_00541168 + i * 16);
        if (x >= 0x200 || y >= 0x1A0) {
            continue;
        }
        ((void (*)(s32, s32, s32, s32, s32, s32))func_0023B118)(x, y, 0, 0, 0, 0);
        if (func_00218E40() == 0) {
            if (c == 0xFF) {
                continue;
            }
            func_00214FF8(x, y + 0x3A, c);
            func_0020AA60(func_001D0160(c), x + 0x48, y + 2);
            func_00215038(x + 0x48, y + 0x16, 1, 0);
            func_0020FF98(func_00234E50(c), x + 0x7A, y + 0x16, 0x80, 0x80, 0x80, 0x80);
            func_00215110(x + 0x49, y + 0x28, 0xF, 0);
            func_00215110(x + 0x70, y + 0x28, ((s32 (*)(s32))func_00220590)(c) + 0xF, 0);
            if (func_001C51B8(c) == 0) {
                if (func_001D1CD8(c) != 0x5000) {
                    func_00215038(x + 0x82, y + 0x16, 7, 0);
                    func_0033FF08(buf, (s32)D_00484AF8, ((s32 (*)(s32))func_00235AF0)(c), ((s32 (*)(s32))func_00235B38)(c));
                    if (D_0037CA5C == 1) {
                        func_00210330((s32)buf, x + 0xA2, y + 0x16, D_005411B4);
                    } else {
                        func_00210330((s32)buf, x + 0xA2, y + 0x16, ((s32 (*)(s32, s32))func_00222538)(((s32 (*)(s32))func_00235AF0)(c), ((s32 (*)(s32))func_00235B38)(c)));
                    }
                    if (((s32 (*)(s32))func_00235AF0)(c) >= 0) {
                        func_00206E68(x + 0xA2, y + 0x24, 0x7A, 3, 0, 0, 0, 0x80);
                        ((void (*)(s32, s32, s32, s32, s32, s32, s32, s32))func_00206E68)(x + 0xA3, y + 0x25, (((s32 (*)(s32))func_00235AF0)(c) << 12) / ((s32 (*)(s32))func_00235B38)(c) * 0x78 / 0x1000, 1, 0xE8, 0xCE, 0x3B, 0x80);
                    }
                    func_00215038(x + 0x82, y + 0x28, 8, 0);
                    func_0033FF08(buf, (s32)D_00484AF8, ((s32 (*)(s32))func_00235B58)(c), ((s32 (*)(s32))func_00235BA0)(c));
                    if (D_0037CA60 == 1) {
                        func_00210330((s32)buf, x + 0xA2, y + 0x28, D_005411B8);
                    } else {
                        func_00210330((s32)buf, x + 0xA2, y + 0x28, ((s32 (*)(s32, s32))func_00222538)(((s32 (*)(s32))func_00235B58)(c), ((s32 (*)(s32))func_00235BA0)(c)));
                    }
                    if (((s32 (*)(s32))func_00235B58)(c) >= 0) {
                        func_00206E68(x + 0xA2, y + 0x36, 0x7A, 3, 0, 0, 0, 0x80);
                        func_00206E68(x + 0xA3, y + 0x37, (((s32 (*)(s32))func_00235B58)(c) << 12) / ((s32 (*)(s32))func_00235BA0)(c) * 0x78 / 0x1000, 1, 0x8A, 0xE9, 0x6C, 0x80);
                    }
                } else {
                    func_00215038(x + 0x82, y + 0x16, 7, 0);
                    func_0033FF08(buf, (s32)D_00484B00);
                    func_00210330((s32)buf, x + 0xA2, y + 0x16, 0x80404040);
                    func_00215038(x + 0x82, y + 0x28, 8, 0);
                    func_0033FF08(buf, (s32)D_00484B00);
                    func_00210330((s32)buf, x + 0xA2, y + 0x28, 0x80404040);
                }
                if (*(s32 *)(D_00540FEC + ((c * 3 + 1) << 2) + 0x5C) == 0) {
                    s = func_00219248(c);
                    func_0021B3D8(s, (s32)&w, 0);
                    { s32 t = (0x84 - w) / 2 + 0x98; func_0020AA60(s, x + t, y + 2); }
                } else {
                    k = 0;
                    p = ((u8 *(*)(s32))func_002369F8)(c);
                    for (; k < func_00236A28(c); k++) {
                        { s32 t = k * 0x14 + 0xAC; func_0020E9E8(p[k], x + t, y + 2); }
                    }
                }
            } else {
                func_00215038(x + 0x82, y + 0x16, 7, 0);
                func_0033FF08(buf, (s32)D_00484AF8, ((s32 (*)(s32))func_00235AF0)(c), ((s32 (*)(s32))func_00235B38)(c));
                if (D_0037CA5C == 1) {
                    func_00210330((s32)buf, x + 0xA2, y + 0x16, D_005411B4);
                } else {
                    func_00210330((s32)buf, x + 0xA2, y + 0x16, ((s32 (*)(s32, s32))func_00222538)(((s32 (*)(s32))func_00235AF0)(c), ((s32 (*)(s32))func_00235B38)(c)));
                }
                if (((s32 (*)(s32))func_00235AF0)(c) >= 0) {
                    func_00206E68(x + 0xA2, y + 0x24, 0x7A, 3, 0, 0, 0, 0x80);
                    func_00206E68(x + 0xA3, y + 0x25, (((s32 (*)(s32))func_00235AF0)(c) << 12) / ((s32 (*)(s32))func_00235B38)(c) * 0x78 / 0x1000, 1, 0xE8, 0xCE, 0x3B, 0x80);
                }
                func_00215038(x + 0x82, y + 0x28, 8, 0);
                func_0033FF08(buf, (s32)D_00484AF8, ((s32 (*)(s32))func_00235B58)(c), ((s32 (*)(s32))func_00235BA0)(c));
                if (D_0037CA60 == 1) {
                    func_00210330((s32)buf, x + 0xA2, y + 0x28, D_005411B8);
                } else {
                    func_00210330((s32)buf, x + 0xA2, y + 0x28, ((s32 (*)(s32, s32))func_00222538)(((s32 (*)(s32))func_00235B58)(c), ((s32 (*)(s32))func_00235BA0)(c)));
                }
                if (((s32 (*)(s32))func_00235B58)(c) >= 0) {
                    func_00206E68(x + 0xA2, y + 0x36, 0x7A, 3, 0, 0, 0, 0x80);
                    func_00206E68(x + 0xA3, y + 0x37, (((s32 (*)(s32))func_00235B58)(c) << 12) / ((s32 (*)(s32))func_00235BA0)(c) * 0x78 / 0x1000, 1, 0x8A, 0xE9, 0x6C, 0x80);
                }
            }
        } else {
            func_00214FF8(x, y + 0x3A, c);
            func_00215110(x + 0x48, y + 3, c, 0);
            func_00215038(x + 0x48, y + 0x15, 1, 0);
            func_0020FF98(func_00234E50(c), x + 0x7A, y + 0x15, 0x80, 0x80, 0x80, 0x80);
            if (func_001D1CD8(c) != 0x5000) {
                func_00215038(x + 0x82, y + 3, 7, 0);
                func_0033FF08(buf, (s32)D_00484AF8, ((s32 (*)(s32))func_00235AF0)(c), ((s32 (*)(s32))func_00235B38)(c));
                if (D_0037CA5C == 1) {
                    func_00210330((s32)buf, x + 0xA2, y + 3, D_005411B4);
                } else {
                    func_00210330((s32)buf, x + 0xA2, y + 3, ((s32 (*)(s32, s32))func_00222538)(((s32 (*)(s32))func_00235AF0)(c), ((s32 (*)(s32))func_00235B38)(c)));
                }
                if (((s32 (*)(s32))func_00235AF0)(c) >= 0) {
                    func_00206E68(x + 0xA2, y + 0x11, 0x7A, 3, 0, 0, 0, 0x80);
                    func_00206E68(x + 0xA3, y + 0x12, (((s32 (*)(s32))func_00235AF0)(c) << 12) / ((s32 (*)(s32))func_00235B38)(c) * 0x78 / 0x1000, 1, 0xE8, 0xCE, 0x3B, 0x80);
                }
                func_00215038(x + 0x82, y + 0x15, 8, 0);
                func_0033FF08(buf, (s32)D_00484AF8, ((s32 (*)(s32))func_00235B58)(c), ((s32 (*)(s32))func_00235BA0)(c));
                if (D_0037CA60 == 1) {
                    func_00210330((s32)buf, x + 0xA2, y + 0x15, D_005411B8);
                } else {
                    func_00210330((s32)buf, x + 0xA2, y + 0x15, ((s32 (*)(s32, s32))func_00222538)(((s32 (*)(s32))func_00235B58)(c), ((s32 (*)(s32))func_00235BA0)(c)));
                }
                if (((s32 (*)(s32))func_00235B58)(c) >= 0) {
                    func_00206E68(x + 0xA2, y + 0x23, 0x7A, 3, 0, 0, 0, 0x80);
                    func_00206E68(x + 0xA3, y + 0x24, (((s32 (*)(s32))func_00235B58)(c) << 12) / ((s32 (*)(s32))func_00235BA0)(c) * 0x78 / 0x1000, 1, 0x8A, 0xE9, 0x6C, 0x80);
                }
            } else {
                func_00215038(x + 0x82, y + 3, 7, 0);
                func_0033FF08(buf, (s32)D_00484B00);
                func_00210330((s32)buf, x + 0xA2, y + 3, 0x80404040);
                func_00215038(x + 0x82, y + 0x15, 8, 0);
                func_0033FF08(buf, (s32)D_00484B00);
                func_00210330((s32)buf, x + 0xA2, y + 0x15, 0x80404040);
            }
            if (*(s32 *)(D_00540FEC + ((c * 3 + 1) << 2) + 0x5C) == 0) {
                func_00214E18(x + 0x48, y + 0x27, 0x5D, 0);
                s = func_00219248(c);
                func_0021B3D8(s, (s32)&w, 0);
                { s32 t = (0x84 - w) / 2 + 0x98; func_0020AA60(s, x + t, y + 0x27); }
            } else {
                func_00215038(x + 0x48, y + 0x27, 9, 0);
                k = 0;
                p = ((u8 *(*)(s32))func_002369F8)(c);
                for (; k < func_00236A28(c); k++) {
                    { s32 t = k * 0x14 + 0xAC; func_0020E9E8(p[k], x + t, y + 0x27); }
                }
            }
        }
        if (D_0037CA30 == 1 && D_00540FFC == i) {
            func_00214D80(x + 0xA, y + 0xA, 0x2E, func_00239538());
            func_00235EB0(x + 0xA, y + 0xA);
        }
    }
    func_00230E68();
    func_0031D4C8(0, 0);
}

void func_0023E140(void) {
    s32 i;
    u8 *p = (u8 *)func_00236E20();
    D_00540FEC = p;
    *(void **)(p + 0xC) = func_0023D0F8;
    *(void **)(p + 0x10) = func_0023D308;
    p[0x36] = 4;
    p[0x3E] = 5;
    *(s32 *)(p + 8) = 0;
    *(s32 *)(p + 0x14) = 0;
    *(s32 *)(p + 0x18) = 0;
    *(s32 *)(p + 0x1C) = 0;
    func_00236DF0(p);
    for (i = 0; i < func_00236778(); i++) {
        func_00235410(D_00541138 + i * 16, 0x208, 0xD8 - i * 0x17, i * 2, 0xE, 2);
        func_00235410(D_00541168 + i * 16, 0x28 + i * 0x4B, 0x28 + i * 0x4B, i * 2, 0xE, 2);
    }
    func_0023D0D0();
}

typedef struct { s32 a[4]; } T_0023E258;
void func_0023E258(s32 i, s32 a, s32 b) {
    func_002355C0(&((T_0023E258 *)D_00541138)[i], a);
    ((s32 (*)(void *, s32))func_002355C8)(&((T_0023E258 *)D_00541138)[i], a);
    func_002355C0(&((T_0023E258 *)D_00541168)[i], b);
    func_002355C8(&((T_0023E258 *)D_00541168)[i], b);
}

void func_0023E2D8(void) {
    s32 i;
    for (i = 0;
    i < func_00236778();
    i++) { u8 *p = D_00541138 + i * 16;
    if (func_002355A8(p) > 0x200) func_0023E258(i, 0x208, i * 0x4B + 0x28);
    func_002355D0((s8 *)p, i * -0x17 + 0xD8, i * 2, 0xE, 2);
    func_002355D0((s8 *)(D_00541168 + i * 16), i * 0x4B + 0x28, i * 2, 0xE, 2);
    };
}

void func_0023E3B8(void) {
    s32 i;
    u8 *p;
    for (i = 0;
    i < func_00236778();
    i++) { func_002355D0((s8 *)(D_00541138 + i * 16), 0x208, i * 2, 0xE, 2);
    p = D_00541168 + i * 16;
    func_002355D0((s8 *)p, func_002355A8(p), 0, 0xE, 2);
    };
}

void func_0023E460(s32 a, s32 b, s32 c) {
    s32 i;
    for (i = 0; i < func_00236778(); i++) { if (a == i) { func_002355D0((s8 *)(D_00541138 + i * 16), b, 2, 0xE, 2);
    func_002355D0((s8 *)(D_00541168 + i * 16), c, 2, 0xE, 2);
    } else { s8 *p;
    func_002355D0((s8 *)(D_00541138 + i * 16), 0x208, 0, 0xE, 2);
    p = (s8 *)(D_00541168 + i * 16);
    func_002355D0(p, func_002355A8(p), 0, 0xE, 2);
    } };
}

void func_0023E578(s32 i, s32 b, s32 c, s32 d) {
    func_002355D0((s8 *)(D_00541138 + (i << 4)), b, d, 0xE, 2);
    func_002355D0((s8 *)(D_00541168 + (i << 4)), c, d, 0xE, 2);
}

void func_0023E5E8(u8 *arg0) {
    func_0023E578(0, 0xDC, 0x5A, 0);
    func_0023E578(1, 0xDC, 0xAF, 0);
    func_0023E578(2, 0xDC, 0x104, 0);
}

s32 func_0023E638(u32 i, s32 *o1, s32 *o2) {
    if (i >= 3) return 0;
    *o1 = func_002355A8(D_00541138 + i * 16);
    *o2 = func_002355A8(D_00541168 + i * 16);
    return 1;
}

void func_0023E6B0(void) {
    if (func_0023A030(1)) { func_00235440(D_005411C0);
    func_00235440(D_005411D0);
    };
}

void func_0023E6F0(void) {
    s32 x;
    s32 y;
    s32 s;
    if (func_0023A030(1)) { func_00230E48();
    func_0020D3A0();
    x = func_002355A8(D_005411C0);
    y = func_002355A8(D_005411D0);
    func_0023AD10();
    func_0023B268(x, y, 2, 0);
    func_0023ADE0();
    func_0023B118(x, y, 2, 0, 0, 0);
    func_00215038(x + 1, y + 8, 4, 0);
    func_0020FF98(func_001D08E8(), x + 0x87, y + 7, 0x80, 0x80, 0x80, 0x80);
    func_00215038(x + 1, y + 0x1B, 6, 0);
    s = func_00235A48();
    func_0023C2E0(s, x + 0x45, y + 0x1B, s & 1);
    func_00230E68();
    func_0031D4C8(0, 0);
    };
}

void func_0023E840(void) {
    u8 *p = (u8 *)func_00236E20();
    D_00540FF0 = p;
    *(void **)(p + 0xC) = func_0023E6B0;
    *(void **)(p + 0x10) = func_0023E6F0;
    p[0x36] = 4;
    p[0x3E] = 7;
    *(s32 *)(p + 8) = 0;
    *(s32 *)(p + 0x14) = 0;
    *(s32 *)(p + 0x18) = 0;
    *(s32 *)(p + 0x1C) = 0;
    func_00236DF0(p);
    func_00235410(D_005411C0, -0x96, 0xA8, 0, 0xE, 2);
    func_00235410(D_005411D0, 0x120, 0x120, 0, 0xE, 2);
}

void func_0023E8E0(s32 a, s32 b) {
    func_002355D0(D_005411C0, a, 0, 0xE, 2);
    func_002355D0(D_005411D0, b, 0, 0xE, 2);
}

void func_0023E938(void) {
    func_00235600(D_005411C0);
    func_00235600(D_005411D0);
}

void func_0023E960(void) {
    func_0023E8E0(0xA8, 0x120);
}

void func_0023E970(void) {
    func_0023E8E0(8, 0x168);
}

void func_0023E980(void) {
    func_0023E8E0(-0x96, 0x120);
}

void func_0023E990(s32 *p) {
    s32 s;
    s32 *st;
    st = p + 7;
    func_00230D08();
    func_00230D28();
    func_00230D18();
    s = p[7];
    again:
    switch (s) {
    case 0:
        if (func_0023A030(0x8000) == 0) {
            break;
        }
        func_002FA670(D_0037CA68);
        *st = 1;
        s = 1;
        goto again;
    case 1:
        func_002FAAF8();
        if (D_005411E0 == 1) {
            func_002385F8(7);
            func_00238700(2, 0);
            D_005411E0 = 0;
        }
        break;
    }
}

void func_0023EA40(u8 *arg0) {
    if (*(s32 *)(arg0 + 0x1C)) func_002FADD0();
}

void func_0023EA60(u8 *a0, s32 a1) {
    D_0037CA68 = a1;
    *(s32 *)(a0 + 0x1C) = 0;
    D_005411E0 = 0;
    D_0037C94C = 1;
    func_0023E460(((s32 (*)(s32))func_00236620)(a1), 0xD8, 0x28);
    func_0023E980();
}

void func_0023EAB0(void) {
    ((s32 (*)(void))func_002FAAE8)();
    D_005411E0 = 0;
    D_0037C94C = 1;
}

void func_0023EAE0(void) {
}

void func_0023EAE8(void) {
    D_005411E0 = 1;
}

void func_0023EAF8(s32 arg0) {
    func_002385F8(7);
    func_00238700(7, arg0);
}

void func_0023EB28(s32 *p) {
    s32 s;
    func_00230D08();
    func_00230D28();
    func_00230D18();
    s = p[7];
    switch (s) {
    case 0:
        if (func_0023A030(0x8000) == 0) {
            break;
        }
        func_002F9B00(func_0023BBE8());
        p[7] = 1;
        break;
    case 1:
        func_002F9C58();
        if (D_005411E4 == 1) {
            func_002385F8(0x11);
            func_00238700(2, 0);
            D_005411E4 = 0;
        }
        break;
    }
}

void func_0023EBD8(u8 *arg0) {
    if (*(s32 *)(arg0 + 0x1C)) func_002F9CE8();
}

void func_0023EBF8(u8 *p) {
    *(s32 *)(p + 0x1C) = 0;
    D_005411E4 = 0;
    D_0037C94C = 1;
    func_00237AF0(0x170, 0x98, 0x80, 0x80, 0x80, 0x80, 0x80);
    func_0023E3B8();
    func_0023E980();
}

void func_0023EC50(void) {
    ((s32 (*)(void))func_002F9C48)();
    D_005411E4 = 0;
    *(u8 *)&D_0037C94C = 1;
    ((void (*)(s32, s32, s32, s32, s32, s32, s32))func_00237AF0)(0x5A, 0x46, 0x80, 0x80, 0x80, 0x80, 0);
}

void func_0023ECA0(void) {
}

void func_0023ECA8(void) {
    D_005411E4 = 1;
}

void func_0023ECB8(s32 *p) {
    s32 s;
    s32 *st;
    st = p + 7;
    func_00230D08();
    func_00230D28();
    func_00230D18();
    s = p[7];
    again:
    switch (s) {
    case 0:
        if (func_0023A030(0x8000) == 0) {
            break;
        }
        func_002E86A8();
        *st = 1;
        s = 1;
        goto again;
    case 1:
        func_002E8AC8();
        if (D_005411EC == 1) {
            func_002385F8(6);
            func_00238700(2, 0);
            D_005411EC = 0;
        }
        break;
    }
}

void func_0023ED68(u8 *arg0) {
    if (*(s32 *)(arg0 + 0x1C)) func_002E8C70();
}

void func_0023ED88(u8 *p, s32 a) {
    *(s32 *)(p + 0x1C) = 0;
    D_005411E8 = a;
    D_005411EC = 0;
    D_0037C94C = 1;
    func_00237AF0(0x100, 0xD0, 0x80, 0x80, 0x80, 0x80, 0x80);
    func_0023E3B8();
    func_0023E980();
}

void func_0023EDE8(void) {
    ((s32 (*)(void))func_002E8A98)();
    D_005411EC = 0;
    *(u8 *)&D_0037C94C = 1;
    ((void (*)(s32, s32, s32, s32, s32, s32, s32))func_00237AF0)(0x5A, 0x46, 0x80, 0x80, 0x80, 0x80, 0);
}

void func_0023EE38(void) {
    func_002E85D0();
}

void func_0023EE40(void) {
    D_005411EC = 1;
}

void func_0023EE50(s32 arg0) {
    func_002385F8(6);
    func_00238700(7, arg0);
}

void func_0023EE80(u8 *a) {
    func_00230D38();
    func_00230D58();
    func_00230D48();
    switch (*(s32 *)(a + 0x1C)) { case 0: if (func_0023A030(0x8000)) { func_00240540();
    *(s32 *)(a + 0x1C) = 1;
    } break;
    case 1: if (*(s32 *)(D_005411F4 + 0x98) == 1) *(s32 *)(a + 0x1C) = 2;
    break;
    case 2: *(s32 *)(a + 0x1C) = 3;
    break;
    case 3: func_002385F8(8);
    func_00238700(2, 0);
    break;
    };
}

void func_0023EF68(void) {
}

void func_0023EF70(u8 *a0) {
    s32 i;
    *(s32 *)(a0 + 0x1C) = 0;
    D_0037C94C = 1;
    func_0023E3B8();
    ((s32 (*)(void))func_0023E980)();
    for (i = 0;
    i < D_005411F8;
    i++) { struct O_0023EF70 *o = ((struct O_0023EF70 **)D_005411F0)[i];
    o->fn(o);
    };
}

void func_0023EFF8(void) {
    s32 i;
    u8 *p;
    D_0037C94C = 1;
    if (D_005411F4) { D_005411F4[0x41] = 1;
    D_005411F4 = 0;
    } for (i = 0;
    i < D_005411F8;
    i++) { p = D_005411F0[i];
    (*(void (**)(u8 *))(p + 0x14))(p);
    };
}

extern u8 D_0037CDF0[];
extern u8 D_0037CE20[];
extern u8 D_0037CE50[];
void func_0023F088(void) {
    switch (func_00218E40()) { case 1: case 2: D_005411F8 = 0xB; D_005411F0 = (u8 **)D_0037CE20; break; case 3: case 4: case 5: case 6: D_005411F8 = 0xC; D_005411F0 = (u8 **)D_0037CE50; break; case 0: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: default: D_005411F8 = 0xB; D_005411F0 = (u8 **)D_0037CDF0; break; }
}

void func_0023F110(void) {
    D_0037CEAC = 0;
}

extern s16 D_0037BB58;
extern s16 D_0037BB5A;

typedef struct {
    u64 dx : 12;
    u64 dy : 11;
    u64 rest : 41;
} DispPos;

typedef struct {
    u8 pad[6];
    s16 ids[3];
    s16 sel;
} MenuItem;

static inline void set_disp(u8 *env, s16 x, s16 y) {
    ((DispPos *)(env + 0x40))->dx = ((DispPos *)(env + 0x18))->dx = x;
    ((DispPos *)(env + 0x40))->dy = ((DispPos *)(env + 0x18))->dy = y;
}

void func_0023F120(u8 *a0) {
    s32 trig;
    s32 held;
    s32 rep;
    u8 *env;
    u8 *cam;
    s32 *st;
    s32 s;
    s32 i;
    s32 n;
    s32 r;
    u8 *item;
    u8 *itemL;
    u8 *itemR;
    u8 *itemNow;
    u8 *itemSel;
    s16 prev;
    trig = func_00230D38();
    held = func_00230D58();
    rep = func_00230D48();
    env = (u8 *)func_00100398(0);
    cam = (u8 *)func_001D1578();
    if (func_0023A030(0x8000) == 0) {
        return;
    }
    st = (s32 *)(a0 + 0x28);
    s = *st;
again:
    switch (s) {
        case 0:
            func_002405D8();
            s = 1;
            *st = s;
            break;
        case 1:
            r = 0;
            for (i = 0; i < 10; i++) {
                r |= func_00235440((u8 *)D_00541200 + i * 16);
                r |= func_00235440((u8 *)D_005412A0 + i * 16);
                r |= func_00235440((u8 *)D_00541340 + i * 16);
            }
            if (r == 0) {
                a0[0x42] = 1;
                *st = 3;
            }
            break;
        case 3:
            item = D_005411F0[D_0037CEAC];
            prev = *(s16 *)(item + 0xC);
            if (*(s32 *)(item + 0x1C) == 1) {
                if (trig & 0x80) {
                    if (prev == 0) {
                        D_0037BB5C = D_0037BB58;
                        D_0037BB5E = D_0037BB5A;
                        set_disp(env, D_0037BB5C, D_0037BB5E);
                        return;
                    }
                    if (held & 0x8000) D_0037BB5C -= 4;
                    if (held & 0x2000) D_0037BB5C += 4;
                    if (held & 0x1000) D_0037BB5E -= 1;
                    if (held & 0x4000) D_0037BB5E += 1;
                    if (D_0037BB58 + 0xF0 < (s16)D_0037BB5C) D_0037BB5C = D_0037BB58 + 0xF0;
                    if ((s16)D_0037BB5C < D_0037BB58 - 0xF0) D_0037BB5C = D_0037BB58 - 0xF0;
                    if (D_0037BB5A + 0x3C < (s16)D_0037BB5E) D_0037BB5E = D_0037BB5A + 0x3C;
                    if ((s16)D_0037BB5E < D_0037BB5A - 0x3C) D_0037BB5E = D_0037BB5A - 0x3C;
                    {
                        s16 x = D_0037BB5C;
                        ((DispPos *)(env + 0x18))->dx = x;
                        ((DispPos *)(env + 0x40))->dx = x;
                        ((DispPos *)(env + 0x18))->dy = (s16)D_0037BB5E;
                        ((DispPos *)(env + 0x40))->dy = (s16)D_0037BB5E;
                    }
                    return;
                }
                {
                    u16 a = D_0037BB5C;
                    u16 b = D_0037BB5E;
                    *(u16 *)(cam + 0x5C) = a;
                    *(u16 *)(cam + 0x5E) = b;
                }
            }
            if ((held & 0x1000) && D_0037CEAC > 0) {
                ((s32 (*)(s32))func_00319508)(0x80000001);
                if (--D_0037CEAC < D_0037CEA4) {
                    s = 4;
                    goto again;
                }
                return;
            }
            if ((held & 0x4000) && D_0037CEAC < D_005411F8 - 1) {
                ((s32 (*)(s32))func_00319508)(0x80000001);
                if (++D_0037CEAC >= D_0037CEA4 + 8) {
                    s = 6;
                    goto again;
                }
                return;
            }
            if (held & 0x8000) {
                itemL = D_005411F0[D_0037CEAC];
                if (*(s16 *)(itemL + 0xC) > 0) *(u16 *)(itemL + 0xC) -= 1;
            }
            if (held & 0x2000) {
                itemR = D_005411F0[D_0037CEAC];
                if (*(s16 *)(itemR + 0xC) < *(s16 *)(itemR + 4) - 1) *(u16 *)(itemR + 0xC) += 1;
            }
            if ((held & 1) && trig == 1 && D_0037CEAC > 0) {
                n = D_0037CEA4 - 8;
                if (n < 0) n = 0;
                if (n != D_0037CEA4) {
                    D_0037CEA8 = n;
                    s = 8;
                    goto again;
                }
                return;
            }
            if ((held & 2) && trig == 2 && D_0037CEAC < D_005411F8 - 1) {
                n = D_0037CEA4 + 8;
                if (n >= D_005411F8 - 8) {
                    n = D_005411F8 - 8;
                    if (n < 0) n = 0;
                }
                if (n != D_0037CEA4) {
                    D_0037CEA8 = n;
                    s = 10;
                    goto again;
                }
                return;
            }
            itemNow = D_005411F0[D_0037CEAC];
            if (prev != *(s16 *)(itemNow + 0xC)) {
                func_00318AA0(1);
            }
            itemSel = D_005411F0[D_0037CEAC];
            func_002371E0(func_0023A208(((MenuItem *)itemSel)->ids[((MenuItem *)itemSel)->sel]));
            if (rep & 0x40) {
                func_00318AA0(4);
                s = 0xC;
                *st = s;
            }
            break;
        case 4:
            rep = 0;
            ((s32 (*)(s32))func_00319508)(0x80000001);
            D_0037CEA8 = D_0037CEA4 = D_0037CEA4 - 1;
            D_0037CEB0 = 0x1000;
            *st = 5;
            s = 5;
            goto again;
        case 5:
            D_0037CEB0 -= 0x2AA;
            if (D_0037CEB0 <= 0 || (rep & 0x1000)) {
                D_0037CEB0 = 0;
                D_0037CEAC -= D_0037CEA4 - D_0037CEA8;
                D_0037CEA4 = D_0037CEA8;
                *st = 3;
                rep = 0;
                s = 3;
                goto again;
            }
            break;
        case 6:
            rep = 0;
            ((s32 (*)(s32))func_00319508)(0x80000001);
            D_0037CEA8 = D_0037CEA4 = D_0037CEA4 + 1;
            D_0037CEB0 = -0x1000;
            *st = 7;
            s = 7;
            goto again;
        case 7:
            D_0037CEB0 += 0x2AA;
            if (D_0037CEB0 >= 0 || (rep & 0x4000)) {
                D_0037CEAC += D_0037CEA8 - D_0037CEA4;
                D_0037CEA4 = D_0037CEA8;
                D_0037CEB0 = 0;
                *st = 3;
                rep = 0;
                s = 3;
                goto again;
            }
            break;
        case 8:
            rep = 0;
            ((s32 (*)(s32))func_00319508)(0x80000001);
            D_0037CEB0 = 0x1000;
            *st = 9;
            s = 9;
            goto again;
        case 9:
            D_0037CEB0 -= 0x100;
            if (D_0037CEB0 <= 0) {
                rep = 0;
                D_0037CEB0 = 0;
                D_0037CEAC -= D_0037CEA4 - D_0037CEA8;
                D_0037CEA4 = D_0037CEA8;
                *st = 3;
                s = 3;
                goto again;
            }
            break;
        case 10:
            rep = 0;
            ((s32 (*)(s32))func_00319508)(0x80000001);
            D_0037CEB0 = -0x1000;
            *st = 11;
            s = 11;
            goto again;
        case 11:
            D_0037CEB0 += 0x100;
            if (D_0037CEB0 >= 0) {
                rep = 0;
                D_0037CEB0 = 0;
                D_0037CEAC += D_0037CEA8 - D_0037CEA4;
                D_0037CEA4 = D_0037CEA8;
                *st = 3;
                s = 3;
                goto again;
            }
            break;
        case 12:
            func_00240710();
            a0[0x42] = 0;
            *st = 0xD;
            break;
        case 13:
            r = 0;
            for (i = 0; i < 10; i++) {
                r |= func_00235440((u8 *)D_00541200 + i * 16);
                r |= func_00235440((u8 *)D_005412A0 + i * 16);
                r |= func_00235440((u8 *)D_00541340 + i * 16);
            }
            if (r == 0) {
                *st = 0xE;
            }
            break;
        case 14:
            *(s32 *)(a0 + 0x98) = 1;
            break;
    }
}

void func_0023FBF8();
void func_00240258();

void func_0023F930(u8 *a0) {
    s32 base = 0x63;
    s32 y = 0x63;
    s32 i;
    if (func_0023A030(0x8000) == 0) return;
    if (D_0037CEA4 == D_0037CEA8) {
        y = 0x3D;
        for (i = -1; i < 9; i++) {
            ((void (*)(u8 *, s32, s32, s32, s32))func_0023FBF8)(a0, 0, y, i, 0);
            ((void (*)(u8 *, s32, s32, s32, s32))func_0023FEF0)(a0, 0, y, i, 0);
            ((void (*)(u8 *, s32, s32, s32, s32))func_00240258)(a0, 0, y, i, 0);
            y += 0x26;
        }
    } else {
        for (i = 0; i < 8; i++) {
            ((void (*)(u8 *, s32, s32, s32, s32))func_0023FBF8)(a0, 0, y, i, 2);
            y += 0x26;
        }
        y = base - D_0037CEB0 * 0x13E / 4096;
        for (i = 0; i < 8; i++) {
            ((void (*)(u8 *, s32, s32, s32, s32))func_0023FBF8)(a0, 0, y, i, 1);
            y += 0x26;
        }
        func_0023A978(0, 0x63, 0x1FF, 0x12A);
        func_0023AD10();
        y = 0x63;
        for (i = 0; i < 8; i++) {
            ((void (*)(u8 *, s32, s32, s32, s32))func_002400B8)(a0, 0, y, i, 2);
            y += 0x26;
        }
        y = base - D_0037CEB0 * 0x13E / 4096;
        for (i = 0; i < 8; i++) {
            ((void (*)(u8 *, s32, s32, s32, s32))func_002400B8)(a0, 0, y, i, 1);
            y += 0x26;
        }
        func_0023ADD0(0, 0x56, 0x1FF, 0x141);
        y = 0x63;
        for (i = 0; i < 8; i++) {
            ((void (*)(u8 *, s32, s32, s32, s32))func_00240258)(a0, 0, y, i, 2);
            y += 0x26;
        }
        y = base - D_0037CEB0 * 0x13E / 4096;
        for (i = 0; i < 8; i++) {
            ((void (*)(u8 *, s32, s32, s32, s32))func_00240258)(a0, 0, y, i, 1);
            y += 0x26;
        }
    }
    if (a0[0x42] == 1) {
        ((s32 (*)(void))func_0023A988)();
        func_0023A430(0x1EF, 0x63, 0x12A, D_005411F8, 8, D_0037CEA4);
    }
}

typedef struct {
    u8 pad[4];
    s16 num;
    s16 ids[3];
    s16 sel;
} Row23FBF8;

void func_0023FBF8(s32 a0, s32 a1, s32 a2, u32 a3, u32 a4) {
    s32 w[4];
    s32 idx;
    s32 i;
    s32 total;
    s32 gap;
    s32 half;
    s32 x;
    s32 y; /* row y, then reused for each item's string (needed to match) */
    s32 ty;
    if (D_0037CEB0 != 0 || a3 < 8) {
        if (a4 == 1) idx = a3 + D_0037CEA8;
        else idx = a3 + D_0037CEA4;
        if (a4 < 2) a2 -= D_0037CEB0 * 0x26 / 4096;
        if (idx >= 0 && idx < D_005411F8) {
            func_0023A978(0, 0x63, 0x1FF, 0x12A);
            func_00230E48();
            a3++;
            y = a2;
            func_00206BA8(func_002355A8(D_005412A0 + a3 * 16), y, 0x202, y + 0x20, 0);
            total = 0;
            for (i = 0; i < ((Row23FBF8 *)D_005411F0[idx])->num; i++) {
                func_0021B3D8(func_0023A1E0(((Row23FBF8 *)D_005411F0[idx])->ids[i]), (s32)&w[i], 0);
                total += w[i];
            }
            ty = y + 6;
            gap = (0x122 - total) / ((Row23FBF8 *)D_005411F0[idx])->num;
            half = gap / 2;
            x = func_002355A8(D_00541340 + a3 * 16) + half;
            for (i = 0; i < ((Row23FBF8 *)D_005411F0[idx])->num; i++) {
                y = func_0023A1E0(((Row23FBF8 *)D_005411F0[idx])->ids[i]);
                do {
                    if (i == ((Row23FBF8 *)D_005411F0[idx])->sel) {
                        func_002117D8(x - 8, ty - 2, w[i] + 0x10, 0x18, 5);
                        func_0020AAA0(y, x, ty, 2);
                    } else {
                        func_0020AAA0(y, x, ty, 0);
                    }
                } while (0);
                x += w[i] + gap;
            }
            func_00230E68();
        }
    }
}

void func_0023FEF0(s32 a0, s32 a1, s32 a2, u32 a3, u32 a4) {
    f32 t[4];
    s32 idx;
    s32 r;
    func_0033EBE0((s32)t, 0, 0x10);
    if (D_0037CEB0 != 0 || a3 < 8) {
        if (a4 == 1) idx = a3 + D_0037CEA8;
    else idx = a3 + D_0037CEA4;
        if (a4 < 2) a2 -= D_0037CEB0 * 0x26 / 4096;
        if (idx >= 0 && idx < D_005411F8) {
            u8 *p;
            func_0023A978(0, 0x63, 0x1FF, 0x12A);
            func_0023AD10();
            a3++;
            p = (u8 *)D_00541200 + a3 * 16;
            a4 = a2 - 3;
            r = func_002355A8(p);
            if (func_00235598(p) / 2 + 0x800 < 0x800) {
                t[0] = (f32)(func_00235598(p) / 2) * 3.1415927f * 0.00048828125f;
            } else {
                t[0] = (f32)(0x800 - func_00235598(p) / 2) * -3.1415927f * 0.00048828125f;
            }
            func_0023B300(r, a4, (s32)t, 0x18, 0);
            func_0023ADD0(0, 0x56, 0x1FF, 0x141);
        }
    }
}

void func_002400B8(s32 a0, s32 a1, s32 a2, u32 a3, u32 a4) {
    f32 t[4];
    s32 idx;
    s32 r;
    func_0033EBE0((s32)t, 0, 0x10);
    if (D_0037CEB0 != 0 || a3 < 8) {
        if (a4 == 1) idx = a3 + D_0037CEA8;
    else idx = a3 + D_0037CEA4;
        if (a4 < 2) a2 -= D_0037CEB0 * 0x26 / 4096;
        if (idx >= 0 && idx < D_005411F8) {
            u8 *p;
            a3++;
            p = (u8 *)D_00541200 + a3 * 16;
            a4 = a2 - 3;
            r = func_002355A8(p);
            if (func_00235598(p) / 2 + 0x800 < 0x800) {
                t[0] = (f32)(func_00235598(p) / 2) * 3.1415927f * 0.00048828125f;
            } else {
                t[0] = (f32)(0x800 - func_00235598(p) / 2) * -3.1415927f * 0.00048828125f;
            }
            func_0023B300(r, a4, (s32)t, 0x18, 0);
        }
    }
}

s32 func_002167C0(s32);
s32 func_00216880(void);
void func_0023B9B8(s32, s32, s32, s32);

void func_00240258(s32 a0, s32 a1, s32 a2, u32 a3, u32 a4) {
    f32 t[4];
    s32 w;
    s32 idx;
    s32 r;
    func_0033EBE0((s32)t, 0, 0x10);
    if (D_0037CEB0 != 0 || a3 < 8) {
        if (a4 == 1) idx = a3 + D_0037CEA8;
        else idx = a3 + D_0037CEA4;
        if (a4 < 2) a2 -= D_0037CEB0 * 0x26 / 4096;
        if (idx >= 0 && idx < D_005411F8) {
            u8 *p;
            func_0023A978(0, 0x60, 0x1FF, 0x12A);
            a3++;
            p = (u8 *)D_00541200 + a3 * 16;
            a2 -= 3;
            r = func_002355A8(p);
            t[0] = func_00235598(p) / 2 + 0x800 < 0x800 ? (f32)(func_00235598(p) / 2) * 3.1415927f * 0.00048828125f : (f32)(0x800 - func_00235598(p) / 2) * -3.1415927f * 0.00048828125f;
            func_0023B1C0(r, a2, (s32)t, 0x18, 0, idx * 0x18, 0);
            if (t[0] > -1.5707964f && t[0] < 1.5707964f) {
                s32 s;
                func_00230E48();
                func_002167C0(0x18);
                s = func_0023A1E0(*(s16 *)(D_005411F0[idx] + 2));
                func_0021B3D8(s, (s32)&w, 0);
                func_0020AA60(s, (0xB0 - w) / 2, 4);
                func_00216880();
                func_0020D468(0, 0x60, 0x1FF, 0x12A);
                func_0023B9B8(r, a2, (s32)t, 0x18);
                if (a4 == 0 && D_0037CEAC == idx) {
                    s32 x = r + 0x1E;
                    func_00214D80(x, a2, 0x2E, func_00239538());
                    func_00235EB0(x, a2);
                }
                func_00230E68();
            }
        }
    }
}

void func_00240540(void) {
    u8 *p = (u8 *)func_00236E20();
    D_005411F4 = p;
    *(void **)(p + 8) = func_0023F110;
    *(void **)(p + 0xC) = func_0023F120;
    *(void **)(p + 0x10) = func_0023F930;
    p[0x36] = 4;
    p[0x3E] = 6;
    *(s32 *)(p + 0x14) = 0;
    *(s32 *)(p + 0x18) = 0;
    *(s32 *)(p + 0x1C) = 0;
    p[0x42] = 0;
    *(s32 *)(p + 0x98) = 0;
    func_00236DF0(p);
    D_0037CEA4 = 0;
    D_0037CEA8 = 0;
    D_0037CEAC = 0;
    D_0037CEB0 = 0;
}

void func_002405D8(void) {
    s32 i;
    for (i = 0;
    i < 10;
    i++) { if (i == 0 || i == 9) { func_00235410(D_00541200 + i * 16, -0xB2, 8, 0, 10, 2);
    func_00235410(D_005412A0 + i * 16, 0x202, -2, 0, 10, 1);
    func_00235410(D_00541340 + i * 16, 0x202, 200, 0, 10, 1);
    } else { func_00235410(D_00541200 + i * 16, -0xB2, 8, i - 1, 10, 2);
    func_00235410(D_005412A0 + i * 16, 0x202, -2, i - 1, 10, 1);
    func_00235410(D_00541340 + i * 16, 0x202, 200, i - 1, 10, 1);
    } };
}

void func_00240710(void) {
    s32 i;
    for (i = 0;
    i < 10;
    i++) { if (i == 0 || i == 9) { func_00235618(D_00541200 + i * 16, 0, 10);
    func_00235618(D_005412A0 + i * 16, 0, 10);
    func_00235618(D_00541340 + i * 16, 0, 10);
    } else { func_00235618(D_00541200 + i * 16, i - 1, 10);
    func_00235618(D_005412A0 + i * 16, i - 1, 10);
    func_00235618(D_00541340 + i * 16, i - 1, 10);
    } };
}
