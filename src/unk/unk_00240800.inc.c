
void func_00240800(u8 *p) {
    if (*(s32 *)func_001D1578() & 1) *(s16 *)(p + 0xC) = 1;
    else *(s16 *)(p + 0xC) = 0;
    func_001589C8();
}

void func_00240840(u8 *a) {
    u32 *p = (u32 *)func_001D1578();
    switch (*(s16 *)(a + 0xC)) {
    case 0:
        *p &= 0xFFFFFF7F;
        *p &= 0xFFFFFFFE;
        break;
    case 1:
        *p = (*p & 0xFFFFFF7F) | 1;
        break;
    }
    func_001589C8();
}

void func_002408C0(s16 *p) {
    s32 v = *(s32 *)func_001D1578();
    if ((v >> 8) & 1) p[0] = 1;
    else p[0] = 0;
    if ((v >> 9) & 1) p[6] = 0;
    else p[6] = 1;
}

void func_00240920(s16 *a) {
    u32 *p = (u32 *)((s32 *(*)(void))func_001D1578)();
    if (((s32)*p >> 8) & 1) a[0] = 1;
    else a[0] = 0;
    if (a[6] == 0) *p |= 0x200;
    else *p &= ~0x200;
}
__asm__(".balign 8");

void func_00240988(s16 *p) {
    s32 v = *(s32 *)func_001D1578();
    if ((v >> 5) & 1) p[6] = 0;
    else p[6] = 1;
    p[0] = 1;
    if (!((v >> 8) & 1)) p[0] = 0;
}

void func_002409E8(u8 *p) {
    u32 *q = func_001D1578();
    if (!*(s16 *)(p + 0xC)) *q |= 0x20;
    else *q &= ~0x20;
}

void func_00240A40(u8 *p) {
    if ((*(s32 *)func_001D1578() >> 1) & 1) *(s16 *)(p + 0xC) = 0;
    else *(s16 *)(p + 0xC) = 1;
}

void func_00240A88(u8 *p) {
    u32 *q = func_001D1578();
    if (!*(s16 *)(p + 0xC)) *q |= 0x2;
    else *q &= ~0x2;
}

void func_00240AE0(u8 *p) {
    if ((*(s32 *)func_001D1578() >> 10) & 1) *(s16 *)(p + 0xC) = 0;
    else *(s16 *)(p + 0xC) = 1;
}

void func_00240B28(u8 *p) {
    u32 *q = func_001D1578();
    if (!*(s16 *)(p + 0xC)) *q |= 0x400;
    else *q &= ~0x400;
}

void func_00240B80(u8 *p) {
    if ((*(s32 *)func_001D1578() >> 6) & 1) *(s16 *)(p + 0xC) = 0;
    else *(s16 *)(p + 0xC) = 1;
}

void func_00240BC8(u8 *p) {
    u32 *q = func_001D1578();
    if (!*(s16 *)(p + 0xC)) *q |= 0x40;
    else *q &= ~0x40;
}

void func_00240C20(u8 *a) {
    s32 r = ((s32 (*)(void))func_001CF5B8)();
    switch (r) {
    case 0:
        *(s16 *)(a + 0xC) = 0;
        break;
    case 1:
        *(s16 *)(a + 0xC) = r;
        break;
    case 2:
        *(s16 *)(a + 0xC) = r;
        break;
    }
}

void func_00240C88(u8 *p) {
    switch (*(s16 *)(p + 0xC)) { case 0: func_001CF5D0(0);
    break;
    case 1: func_001CF5D0(1);
    break;
    case 2: func_001CF5D0(2);
    break;
    };
}

void func_00240CD8(s16 *p) {
    s32 w = *(s32 *)func_001D1578();
    if ((w >> 4) & 1) p[6] = 0;
    else p[6] = 1;
    func_00158998();
    if (!func_00313BD8(0, 0)) p[0] = 0;
    else p[0] = 1;
}

void func_00240D48(u8 *p) {
    u32 *q = func_001D1578();
    if (!*(s16 *)(p + 0xC)) *q |= 0x10;
    else *q &= ~0x10;
    func_00158998();
}

void func_00240DA0(u8 *p) {
    if (!func_001CF5F8()) *(s16 *)(p + 0xC) = 0;
    else *(s16 *)(p + 0xC) = 1;
}

void func_00240DD8(u8 *arg0) {
    if (*(s16 *)(arg0 + 0xC) == 0) func_001CF610(0);
    else func_001CF610(1);
}

void func_00240DF8(u8 *a) {
    s32 r = ((s32 (*)(void))func_001CF638)();
    switch (r) {
    case 0:
        *(s16 *)(a + 0xC) = 0;
        break;
    case 1:
        *(s16 *)(a + 0xC) = r;
        break;
    case 2:
        *(s16 *)(a + 0xC) = r;
        break;
    }
}

void func_00240E60(u8 *p) {
    switch (*(s16 *)(p + 0xC)) { case 0: func_001CF650(0);
    break;
    case 1: func_001CF650(1);
    break;
    case 2: func_001CF650(2);
    break;
    };
}

void func_00240EB0(void *arg0) {
    *(s16 *)((u8 *)arg0 + 0xC) = 0;
}

void func_00240EB8(void) {
}

void func_00240EC0(void *arg0) {
    *(s16 *)((u8 *)arg0 + 0xC) = 0;
}

void func_00240EC8(void) {
}

s32 func_00240ED0(void) {
    return (D_0037C9A8 + 0x3FF) / 1024 + 0x3B;
}

typedef struct { s8 a[2]; } C_00240EF8;
void func_00240EF8(u8 *dst, s32 v) {
    u8 buf[0x40];
    func_0033FF08(buf, (s32)D_0037CBC8, v);
    *(C_00240EF8 *)dst = *(C_00240EF8 *)D_00484BA0;
    func_0034022C(dst, buf);
    func_0034022C(dst, D_00484BA0);
    func_0034022C(dst, buf);
}
__asm__(".balign 8");

typedef struct {
    s8 c[2];
} Str_240F78;

void func_00240F78(u8 *dst, s32 a, s32 b) {
    u8 buf[0x40];

    func_0033FF08(buf, (s32)D_0037CBC8, a);
    *(Str_240F78 *)dst = *(Str_240F78 *)D_00484BA0;
    func_0034022C(dst, buf);
    func_0034022C(dst, D_00484BA0);
    func_0033FF08(buf, (s32)D_0037CB60, a, b);
    func_0034022C(dst, buf);
}

void func_00241028(s32 a, s32 b, s32 c) {
    u8 buf[64];
    func_0033FF08((s32)buf, D_0037CB60, (void *)b, c);
    func_0034062C(a, (s32)buf);
}

void func_00241070(u8 *out, s32 n) {
    u8 buf[0x40];
    func_0033FF08(buf, (s32)D_0037CBC8, n);
    __builtin_memcpy(out, D_00484BA0, 2);
    func_0034022C(out, buf);
    func_0034022C(out, D_00484BA0);
    func_0034022C(out, D_00484BA8);
}

typedef struct { s8 a, b; } P2410F0;
void func_002410F0(u8 *a, s32 b) {
    u8 buf[0x40];
    func_0033FF08(buf, (s32)D_0037CBC8, b);
    *(P2410F0 *)a = *(P2410F0 *)D_00484BA0;
    func_0034022C(a, buf);
}

s32 func_00241148(s32 i) {
    i = i < 0 ? 0 : (i < 0x2A ? i : 0x29);
    return (i << 6) + 0x7E0000;
}

extern u8 D_00484BB8[];
extern u8 D_00484BC0[];
extern u8 D_0037CB90[];

void func_00241170(u8 *dst, s32 val, s32 n, s32 blank) {
    s8 buf[16];
    u8 ch[4];
    s8 *s;
    s32 started;
    if (n == 3) func_0033FF08((u8 *)buf, (s32)D_00484BB8, val);
    if (n == 2) func_0033FF08((u8 *)buf, (s32)D_00484BC0, val);
    s = buf;
    dst[0] = 0;
    started = 0;
    for (; n > 0; n--, s++) {
        if (n != 1 && *s == '0' && blank && !started) {
            func_0034022C(dst, D_0037CBA8);
        } else {
            ch[0] = D_0037CB90[0];
            ch[1] = D_0037CB90[1] + *s - '0';
            ch[2] = 0;
            func_0034022C(dst, ch);
            started = 1;
        }
    }
}

void func_002412A8(u8 *dst, s32 b, u32 t, s32 d) {
    u8 buf[64];
    u32 s = t / 60 % 60;
    u32 h = t / 3600;
    s32 hh;
    u8 *r;
    hh = h < 1000 ? h : 999;
    ((s32 (*)(u8 *, u8 *))func_0034062C)(dst, D_0037CB70);
    func_0034022C(dst, D_0037CBA8);
    func_0034022C(dst, D_0037CBB8);
    func_00241170(buf, b + 1, 2, 0);
    func_0034022C(dst, buf);
    func_0034022C(dst, D_0037CBC0);
    func_00241170(buf, hh, 3, 1);
    func_0034022C(dst, buf);
    func_0034022C(dst, D_0037CB98);
    func_00241170(buf, s, 2, 0);
    func_0034022C(dst, buf);
    if (func_00218E40() == 0 && func_001CF6E8() == 0) {
        func_0021E348(func_00156498(d, func_001CF6E8()), buf);
        func_0034022C(dst, buf);
    } else {
        r = (u8 *)func_0021F3C8(func_001CF6E8());
        func_0021E348(r + *(u16 *)(r + d * 4 + 2), buf);
        func_0034022C(dst, buf);
    }
}

typedef struct {
    s32 words[0xD3E8 / 4];
} Func241460Block;

void func_00241460(void *dst, s32 src) {
    *(Func241460Block *)dst = *(Func241460Block *)(src + 0x40);
}

typedef struct {
    s32 w0[0xBC / 4];
    s32 xBC;
    s32 wC0[(0xD3E4 - 0xC0) / 4];
    s32 xD3E4;
} Func241520Data;

typedef struct {
    u32 x0;
    u8 x4;
    u8 x5[3];
    u8 x8[3];
    u8 xB;
    u8 xC;
    u8 padD[3];
    s32 x10;
    s32 x14;
    u16 x18;
    u16 x1A;
    u8 x1C;
    u8 x1D;
    u8 x1E;
    u8 x1F;
    u8 x20;
    u8 pad21[0xF];
    u8 x30[0x10];
    Func241520Data x40;
} Func241520Save;

s32 func_00241520(s32 a, void *b, s32 c) {
    Func241520Save *s = (Func241520Save *)a;
    Func241520Data *src = b;
    Func241520Data *dst = &s->x40;
    s32 i;
    s32 v;

    func_0033EBE0((s32)s, 0, 0x40);
    *dst = *src;
    func_00130760(&s->x40);
    {
        u32 o = D_0054143C;
        register u32 t asm("$2") = o; /* pins the incremented copy to v0 */

        o++;
        t++;
        D_0054143C = t;
        if (o > 0x80000000) o = 0x80000000;
        s->x0 = o;
    }
    for (i = 0; i < func_00236568(); i++) {
        s32 r = func_00236588(i);
        s->x5[i] = r;
        s->x8[i] = func_00234E50(r);
    }
    for (; i < 3; i++) {
        s->x5[i] = 0xFF;
        s->x8[i] = 0;
    }
    {
        s32 t = func_00158950();
        if (t < 2000) {
            s->xB = 1;
        } else {
            s->xB = t / 1000;
        }
    }
    if (func_00159968() > 0) {
        v = func_00159968();
        v -= func_001598E8();
        v /= 5;
        s->xC = v;
        if ((u8)v > 100) s->xC = 100;
    } else {
        s->xC = 100;
    }
    s->x4 = c;
    s->x10 = dst->xBC;
    s->x14 = func_00235AD0();
    s->x18 = func_00156468();
    s->x1C = 0;
    s->x1D = 1;
    s->x1E = func_00158900();
    s->x1F = func_001CF6E8();
    s->x20 = func_00235A68();
    func_0034062C((s32)s->x30, func_001D0160(0));
    dst->xD3E4 = 0;
    s->x1A = dst->xD3E4 = func_00252C38(0xD3E8, (s32)dst) & 0xFFFF;
    return s->x10;
}

extern s32 D_0037CEC0[4][4];
extern f32 D_0037CF00[3][4];
extern f32 D_0037CF30[3][4];
extern f32 D_0037CF60[4];

typedef struct {
    u8 head[4];
    u16 reserv1;
    u16 nlOffset;
    u32 reserv2;
    u32 trans;
    s32 bg[4][4];
    f32 lightDir[3][4];
    f32 lightCol[3][4];
    f32 ambient[4];
    u8 title[68];
    u8 view[64];
    u8 copy[64];
    u8 del[64];
    u8 reserv3[512];
} IconSys241800;

void func_00241800(s32 slot, s32 time, s32 d) {
    u8 buf[0x100];
    IconSys241800 *ic;
    ic = (IconSys241800 *)0x7E0C00;
    func_0033EBE0((s32)ic, 0, 0x3C4);
    ic->head[0] = 'P';
    ic->head[1] = 'S';
    ic->head[2] = '2';
    ic->head[3] = 'D';
    ic->nlOffset = 0x20;
    ic->trans = 0x60;
    memcpy(ic->bg, D_0037CEC0, sizeof(ic->bg));
    memcpy(ic->lightDir, D_0037CF00, sizeof(ic->lightDir));
    memcpy(ic->lightCol, D_0037CF30, sizeof(ic->lightCol));
    memcpy(ic->ambient, D_0037CF60, sizeof(ic->ambient));
    func_002412A8(buf, slot, time, d);
    func_0034062C((s32)ic->title, (s32)buf);
    func_00241028((s32)buf, slot, 0);
    func_0034062C((s32)ic->view, (s32)buf);
    func_00241028((s32)buf, slot, 0);
    func_0034062C((s32)ic->copy, (s32)buf);
    func_00241028((s32)buf, slot, 0);
    func_0034062C((s32)ic->del, (s32)buf);
}

s32 func_00241AB0(s32 a) {
    switch (a) { case 1: return 0x7A0000; case 2: return 0x7C0000; case 0: return 0x780000; } return 0x780000;
}

void func_00241B00(void) {
}

void func_00241B08(void) {
    s32 x;
    s32 y;
    s32 w;
    s32 h;
    s16 bx;
    s16 tw;
    s16 th;
    s16 left;
    s16 top;
    s32 cx;
    s32 cy;
    s32 i;
    s32 off;
    s32 yy;

    func_00230E48();
    func_0021B3D8(func_00230F38(0x2000), (s32)&x, (s32)&y);
    bx = x;
    y += 0xA;
    th = y;
    func_0021B3D8(func_00230F38(0x2001), (s32)&w, (s32)&h);
    th += 0x16;
    tw = w;
    func_0021B3D8(func_00230F38(0x2002), (s32)&w, (s32)&h);
    if (tw < w) tw = w;
    th += 0x16;
    bx += 0x3E;
    left = (0x200 - bx) / 2;
    yy = y + 0xD;
    th += 0x1D;
    top = (0x1A0 - th) / 2;
    cy = top + yy;
    cx = (0x200 - tw) / 2;
    func_00206BA8(left, top, left + bx, top + th, 2);
    func_002117D8(left + 1, top + 1, bx - 2, th - 2, 2);
    func_00214D80(left + 0x17, top + 0x17, 0x46, 0);
    func_0020AAA0(func_00230F38(0x2000), left + 0x2E, top + 0xD, 0);
    for (i = 0; i < 2; i++) {
        off = D_00541420[i] == 0;
        func_0020AAA0(func_00230F38(0x2001 + i), cx, cy, off);
        if (i == D_0054141C) func_00214D80(cx, cy, 0x2E, func_00239538());
        cy += 0x16;
    }
    func_00230E68();
}

void func_00241D38(u8 *a) {
    s32 buf[3];
    s32 x;
    s32 i;
    if (D_0054144C == 1) func_00237198(func_00230F38(0x2000));
    else func_00237198(func_00230F38(0x2000));
    if (D_0054144C == 1) x = func_00230F38(0x2000);
    else x = func_00230F38(0x2000);
    func_0021B3D8(x, (s32)&buf[0], (s32)&buf[1]);
    *(s32 *)(a + 0x28) = 0;
    D_00541448 = 0;
    for (i = 0; i < 2; i++) { func_0021B3D8(func_00230F38(i + 0x2001), (s32)&buf[2], 0);
    if (D_00541448 < buf[2]) D_00541448 = buf[2];
    };
}

s32 func_00241E40(void) {
    return 1;
}

u8 *func_00241E48(u8 *a) {
    u8 *o = (u8 *)func_00236E20();
    D_0054140C = (s32)o;
    *(u8 **)(o + 0x5C) = a;
    *(void **)(o + 8) = func_00241D38;
    *(void **)(o + 0xC) = func_00241B00;
    *(void **)(o + 0x10) = func_00241B08;
    *(void **)(o + 0x14) = func_00241E40;
    o[0x3E] = 1;
    func_00236DF0(o);
    return o;
}

void func_00241EC8(void) {
    u8 *p = (u8 *)D_0054140C;
    if (p) { p[0x41] = 1;
    D_0054140C = 0;
    };
}

s32 func_00241EE8(s32 a, s32 b) {
    s32 r;
    if (D_0054144C != 0) { switch (D_00541450[b]) { case 0: case 1: case 2: case 4: r = 1;
    break;
    default: r = 0;
    } } else r = D_00541450[b] == 1;
    return r;
}

void func_00241F48(void) {
    s32 h;
    s32 w[4];
    func_00230E48();
    func_00206BF8(0, 0x24, 0x80, 0x18, 2);
    func_002117D8(0, 0x24, 0x80, 0x18, 2);
    if (D_0054144C == 1) h = func_00230F38(0x2033);
    else h = func_00230F38(0x2020);
    func_0021B3D8(h, (s32)w, 0);
    func_0020AA60(h, (0x80 - w[0]) / 2, 0x25);
    func_00230E68();
}

u8 *func_00242008(void) {
    u8 *p = (u8 *)func_00236E20();
    D_00541418 = (s32)p;
    *(s32 *)(p + 8) = 0;
    *(s32 *)(p + 0xC) = 0;
    *(s32 *)(p + 0x14) = 0;
    *(s32 *)(p + 0x1C) = 0;
    *(void **)(p + 0x10) = func_00241F48;
    p[0x3E] = 4;
    func_00236DF0(p);
    return p;
}

void func_00242068(void) {
    u8 *p = (u8 *)D_00541418;
    if (p) { p[0x41] = 1;
    D_00541418 = 0;
    };
}

void func_00242088(u8 *p) {
    s32 w;
    s32 s, x, wd;
    if (func_00235BD0() != 0) {
        s = func_00230F38(*(s32 *)(p + 0x5C) + 0x2001);
        func_0021B3D8(s, (s32)&w, 0);
        if (w >= 0x6C) {
            wd = w + 0x14;
            x = 0x1EC - w;
        } else {
            x = 0x180;
            wd = 0x80;
        }
        func_00230E48();
        func_00206BF8(x, 0x24, wd, 0x18, 2);
        func_002117D8(x + 1, 0x25, wd - 2, 0x16, 2);
        func_0020AA60(s, x + (wd - w) / 2, 0x26);
        func_00230E68();
    }
}

typedef struct T242170 { u8 pad0[8]; s32 x8; s32 xC; void *x10; s32 x14; s32 x18; s32 x1C; u8 pad20[0x1E]; u8 x3E; u8 pad3F[0x1D]; s32 x5C; } T242170;
extern T242170 *D_00541408_242170 __asm__("D_00541408");
u8 *func_00242170(s32 a) {
    T242170 *p = (T242170 *)func_00236E20();
    D_00541408_242170 = p;
    p->x10 = func_00242088;
    p->x8 = 0;
    p->xC = 0;
    p->x3E = 4;
    p->x14 = 0;
    p->x1C = 0;
    p->x5C = a;
    func_00236DF0((u8 *)p);
    return (u8 *)p;
}

void func_002421E0(void) {
    u8 *p = (u8 *)D_00541408;
    if (p) { p[0x41] = 1;
    D_00541408 = 0;
    };
}

void func_00242200(void *arg0) {
    if (arg0) *(s32 *)((u8 *)arg0 + 0x28) = 1;
}

void func_00242218(M_00242218 *p) {
    s32 a;
    s32 b;
    s32 c;
    s32 s;
    s32 *st;
    s32 v;
    s32 n;
    st = &p->x28;
    a = func_00230D38();
    b = func_00230D58();
    c = func_00230D48();
    s = *st;
    again:
    switch (s) {
    case 1:
        p->x48 = 0;
    case 0:
        *st = 2;
        break;
    case 2:
        if (c & 0x20) {
            if (p->x1C != 0) {
                if (p->x1C(p, p->x4C, p->x48) != 0) {
                    if (p->x48 == p->x45 - 1) {
                        if (p->x37 != 0) {
                            ((s32 (*)(s32))func_00319508)(0x80000001);
                        }
                    } else {
                        ((s32 (*)(s32))func_00319508)(0x80000001);
                    }
                    *st = 0xB;
                    break;
                }
                func_00319508(0x80000003);
                return;
            }
            if (p->x48 == p->x45 - 1) {
                if (p->x37 != 0) {
                    ((s32 (*)(s32))func_00319508)(0x80000001);
                }
            } else {
                ((s32 (*)(s32))func_00319508)(0x80000001);
            }
            *st = 0xB;
            break;
        }
        if (c & 0x40) {
            ((s32 (*)(s32))func_00319508)(0x80000004);
            *st = 0xD;
            break;
        }
        if ((b & 0x1000) && p->x4C > 0) {
            ((s32 (*)(s32))func_00319508)(0x80000001);
            p->x4C--;
            if (p->x4C < p->x32) {
                s = 3;
                goto again;
            }
            break;
        }
        if ((b & 0x4000) && p->x4C < p->x30 - 1) {
            ((s32 (*)(s32))func_00319508)(0x80000001);
            p->x4C++;
            if (p->x4C >= p->x32 + p->x3A) {
                s = 7;
                goto again;
            }
            break;
        }
        if ((b & 1) && a == 1 && p->x4C > 0) {
            v = p->x32 - p->x3A;
            if (v < 0) {
                v = 0;
            }
            if (v != p->x32) {
                p->x34 = v;
                s = 4;
                goto again;
            }
        }
        if (!(b & 2)) {
            break;
        }
        if (a != 2) {
            break;
        }
        n = p->x30;
        if (p->x4C >= n - 1) {
            break;
        }
        v = p->x32 + p->x3A;
        if (v >= n - p->x3A) {
            v = n - p->x3A;
            if (v < 0) {
                v = 0;
            }
        }
        if (v == p->x32) {
            break;
        }
        p->x34 = v;
        s = 8;
        goto again;
    case 3:
        c = 0;
        ((s32 (*)(s32))func_00319508)(0x80000001);
        p->x4A = 0x1000;
        *st = 5;
        s = 5;
        p->x34 = p->x32 = p->x32 - 1;
        goto again;
    case 4:
        c = 0;
        ((s32 (*)(s32))func_00319508)(0x80000001);
        p->x4A = 0x1000;
        *st = 6;
        s = 6;
        goto again;
    case 5:
        p->x4A -= 0x2AA;
        if (p->x4A > 0) {
            break;
        }
        c = 0;
        p->x4C -= p->x32 - p->x34;
        p->x32 = p->x34;
        *st = 2;
        p->x4A = 0;
        s = 2;
        goto again;
    case 6:
        p->x4A -= 0x100;
        if (p->x4A > 0) {
            break;
        }
        p->x4C -= p->x32 - p->x34;
        p->x32 = p->x34;
        *st = 2;
        p->x4A = 0;
        s = 2;
        goto again;
    case 7:
        c = 0;
        ((s32 (*)(s32))func_00319508)(0x80000001);
        p->x4A = -0x1000;
        *st = 9;
        s = 9;
        p->x34 = p->x32 = p->x32 + 1;
        goto again;
    case 8:
        c = 0;
        ((s32 (*)(s32))func_00319508)(0x80000001);
        p->x4A = -0x1000;
        *st = 0xA;
        s = 0xA;
        goto again;
    case 9:
        p->x4A += 0x2AA;
        if (p->x4A < 0) {
            break;
        }
        c = 0;
        p->x4C += p->x34 - p->x32;
        p->x32 = p->x34;
        *st = 2;
        p->x4A = 0;
        s = 2;
        goto again;
    case 10:
        p->x4A += 0x100;
        if (p->x4A < 0) {
            break;
        }
        p->x4C += p->x34 - p->x32;
        p->x32 = p->x34;
        *st = 2;
        p->x4A = 0;
        s = 2;
        goto again;
    case 11:
        p->x2C[p->x48] = p->x4C;
        if (++p->x48 < p->x45) {
            *st = 2;
            break;
        }
        *st = 0xC;
        s = 0xC;
        goto again;
    case 13:
        if (--p->x48 >= 0) {
            *st = 2;
            break;
        }
        *st = 0xE;
        s = 0xE;
        goto again;
    case 12:
    case 14:
        break;
    }
}

u8 *func_00242708(s32 kind, u8 *p) {
    u8 *r;
    switch (kind) {
    case 1:
        r = func_00156498(*(u16 *)(p + 0x18), func_001CF6E8());
        break;
    case 2:
        r = (u8 *)func_0023A380(0x2019);
        break;
    case 0:
    case 4:
        r = (u8 *)func_0023A380(0x2014);
        break;
    default:
        r = (u8 *)func_0023A380(0x202A);
        break;
    }
    return r;
}

// MATCH func_002427A8 (cmpw.py 0 diffs incl. symbol names; try_c 1/1). c, col, x28, y2 are reused on purpose.
extern u8 D_00484BC0[];
extern u8 D_00484C10[];
u8 *func_00242708(s32 kind, u8 *p);

void func_002427A8(u8 *p, s32 x, s32 y, s32 idx, s32 mode) {
    u16 flags[3];
    u8 num[0x20];
    u8 name[0x10];
    s32 x6;
    s32 x20;
    u8 *np;
    s32 y2;
    s32 x28;
    s32 e;
    s32 c;
    s32 n;
    s32 j;
    s32 y1E;
    s32 s;
    s32 x86;
    s32 r;
    s32 x8A;
    s32 x4;
    s32 col;
    s32 first;
    n = idx;
    switch (mode) {
    case 0:
        y -= *(s16 *)(p + 0x4A) * 0x54 / 4096;
        n += *(s16 *)(p + 0x32);
        break;
    case 1:
        n += *(s16 *)(p + 0x34);
        break;
    case 2:
        n += *(s16 *)(p + 0x32);
        break;
    }
    if (n < 0 || n >= *(u16 *)(p + 0x30)) return;
    c = D_00541450[n];
    if (D_0054144C == 1) {
        switch (c) {
        case 0:
        case 1:
        case 2:
        case 4:
            col = 0;
            break;
        default:
            col = 1;
            break;
        }
    } else {
        col = c != 1;
    }
    if (mode != 1 && (u32)idx < 5) {
        func_0023AD10();
        func_0023B268(x, y, 0x1E, 0);
        func_0023B268(x, y + 0x18, 0x1C, 0);
        if (c == 1) {
            func_0023B268(x + 0xB8, y + 0x1C, 2, 0);
        }
        func_0023ADD0(0, 0x38, 0x1FF, 0x166);
    }
    func_00230E48();
    x28 = x + 0x28;
    x6 = x + 6;
    func_0020D468(0, 0x48, 0x1FF, 0x146);
    y2 = y + 2;
    func_00206BA8(-1, y + 0x18, 0x200, y + 0x48, 6);
    func_00230E68();
    func_0023B118(x, y, 0x1E, 0, 0, 0);
    func_0023B118(x, y + 0x18, 0x1C, 0, 0, 0);
    func_00230E48();
    func_0020D468(0, 0x48, 0x1FF, 0x146);
    func_0033FF08(name, (s32)D_00484BC0, n + 1);
    func_002102D0((s32)name, x6, y + 5, 0x80, 0x80, 0x80, 0x80);
    e = func_00241148(n);
    s = (s32)func_00242708(c, (u8 *)e);
    if (!func_00218E40()) {
        func_0020AAA0(s, x28, y2, col);
    } else {
        func_0020AAA0(s, x28, y2, col);
    }
    func_00230E68();
    if (c != 1) return;
    func_0023A978(0, 0x48, 0x1FF, 0x146);
    c = y + 0x34;
    first = 0xFF;
    col = x + 0x3C;
    x28 = y + 0x46;
    func_00243788(x + 0xB8, y + 0x1C, *(s32 *)(e + 0x14), *(s32 *)(e + 0x10));
    func_00230E48();
    func_0020D468(0, 0x48, 0x1FF, 0x146);
    x4 = x + 4;
    j = 0;
    x20 = x + 0x20;
    x8A = x + 0x8A;
    x86 = x + 0x86;
    func_0033EBE0((s32)flags, 0, 6);
    np = num;
    y += 0x1E;
    y1E = 0xFF;
    do { } while (0); /* needed for the match */
    for (; j < 3; j++) {
        r = func_00236788(j);
        if (r != y1E) {
            flags[r] = 1;
            if (first == y1E) first = (u16)r;
        }
    }
    y2 = x28;
    x28 += 0x12;
    if (flags[2] == 1) func_00214FF8(0x5C, y2, 2);
    if (flags[1] == 1) func_00214FF8(0x30, y2, 1);
    if (flags[0] == 1) func_00214FF8(8, y2, 0);
    func_00215110(x4, y, first, 0);
    ((void (*)(s32, s32, s32))func_00215038)(x6, c, 1);
    func_0020FC60(*(u8 *)(e + 8), x20, c, 0x80, 0x80, 0x80, 0x80);
    func_00215110(col, y, 5, 0);
    func_0020FC60(*(u8 *)(e + 0xB), x8A, y, 0x80, 0x80, 0x80, 0x80);
    func_00215110(col, c, 6, 0);
    func_0033FF08(np, (s32)D_00484C10, *(u8 *)(e + 0xC));
    func_002102D0((s32)np, x86, c, 0x80, 0x80, 0x80, 0x80);
    func_00230E68();
}

void func_002427A8(u8 *p, s32 x, s32 y, s32 i, s32 mode);

void func_00242C90(u8 *p) {
    s32 y;
    s32 i;
    s32 top;

    top = 0x48;
    y = 0x48;
    func_00230E48();
    func_0020D468(0, 0x48, 0x1FF, 0x14C);
    func_00230E68();
    if (*(s16 *)(p + 0x32) == *(s16 *)(p + 0x34)) {
        y = -0xC;
        for (i = -1; i < 5; i++) {
            func_002427A8(p, 0x9E, y, i, 0);
            y += 0x54;
        }
    } else {
        for (i = 0; i < 4; i++) {
            func_002427A8(p, 0x9E, y, i, 2);
            y += 0x54;
        }
        y = top - *(s16 *)(p + 0x4A) * 0x14C / 4096;
        for (i = 0; i < 4; i++) {
            func_002427A8(p, 0x9E, y, i, 1);
            y += 0x54;
        }
    }
    func_00230E48();
    y = 0x54;
    func_0020D3A0();
    func_00214D80(0x9E, (*(s16 *)(p + 0x4C) - *(s16 *)(p + 0x32)) * y + 0x48, 0x2E, func_00239538());
    func_00235EB0(0x9E, (*(s16 *)(p + 0x4C) - *(s16 *)(p + 0x32)) * y + 0x48);
    func_00230E68();
    func_0023A988();
    func_0023A430(0x1EF, 0x54, 0x12C, 0x2A, 4, *(s16 *)(p + 0x32));
}

void func_00242E30(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0x28) = 0;
}

s32 func_00242E38(void) {
    return 1;
}

void func_00242C90(u8 *p);
s32 func_00241EE8(s32, s32);

s32 func_00242E40(u8 *a) {
    u8 *p = (u8 *)func_00236E20();
    D_00541404 = (s32)p;
    if (D_0054144C) {
        func_00237198(func_0023A380(0x2004));
    } else {
        func_00237198(func_0023A380(0x201F));
    }
    *(void **)(p + 8) = func_00242E30;
    *(void **)(p + 0xC) = func_00242218;
    *(void **)(p + 0x10) = func_00242C90;
    *(void **)(p + 0x14) = func_00242E38;
    *(void **)(p + 0x1C) = func_00241EE8;
    *(s16 *)(p + 0x30) = 0x2A;
    *(s16 *)(p + 0x4C) = 0;
    *(s16 *)(p + 0x32) = 0;
    *(s16 *)(p + 0x3A) = 4;
    p[0x45] = 1;
    p[0x3E] = 1;
    *(u8 **)(p + 0x5C) = a;
    func_00236DF0(p);
    return (s32)p;
}

void func_00242F20(void) {
    u8 *p = (u8 *)D_00541404;
    if (p) { p[0x41] = 1;
    D_00541404 = 0;
    };
}

void func_00242F40(s32 a, s32 b) {
    s32 i;
    u8 *p;

    D_00541430 = 0;
    p = D_00541450;
    for (i = 0; i < 0x2A; i++) {
        switch (*p) {
        case 0:
        case 3:
            *p = 0;
            break;
        case 1:
        case 2:
        case 4:
            break;
        }
        p++;
    }
    p = D_00541450;
    for (i = 0; i < 0x2A; i++) {
        switch (*p) {
        case 0:
            if (a >= b) {
                a -= b;
            } else {
                *p = 3;
            }
            break;
        case 1:
            D_00541430 = 1;
            break;
        case 2:
            break;
        }
        p++;
    }
}

void func_00242FF8(void) {
    s32 buf[4];
    s32 idx;
    s32 r;
    if ((D_0054144A & 0xFF) != 0) idx = 1;
    else idx = 0;
    switch ((u8)D_0054144B) { case 0: if (func_0031B0F8(1, 0, 0) == 0) return;
    D_0054144B = 1;
    case 1: if (func_0031B680(idx, &D_00541424, 0, 0) != 0) return;
    D_0054144B = 2;
    case 2: r = func_0031B0F8(1, 0, buf);
    if (r != 1) return;
    if (buf[0] == 0 && D_00541424 == 2) D_00541420[idx] = r;
    else D_00541420[idx] = 0;
    D_0054144B = 0;
    D_0054144A = (u8)D_0054144A == 0;
    };
}

s32 func_00243128(void) {
    s32 idx;
    u8 st;
    s32 r;
    s32 t;
    s32 out;
    if (*(u8 *)&D_0054144A) idx = 1;
    else idx = 0;
    st = *(u8 *)&D_0054144B;
    r = 1;
    if (st == 2) { r = 0;
    t = func_0031B0F8(1, 0, &out);
    if (t == 1) { if (out == 0 && D_00541424 == st) D_00541420[idx] = t;
    else D_00541420[idx] = 0;
    r = 1;
    D_0054144B = 0;
    D_0054144A = *(u8 *)&D_0054144A == 0;
    } if (t < 0) r = 1;
    } return r;
}

void func_00243218(void) {
    D_0054144A = 0;
    D_0054144B = 0;
}

void func_00243230(s32 a) {
    s32 q = D_00541408;
    D_00541500 = 0;
    D_00541501 = 0;
    D_0054143C = 0;
    D_00541440 = 0;
    *(s32 *)(q + 0x5C) = a;
}

extern s32 D_00541434;

s32 func_00243260(s32 a) {
    u8 buf[128];
    s32 r2;
    s32 r4;
    s32 r6;
    s32 r8;
    s32 r11;
    s32 res;
    u32 i;
    s32 x;
    u8 *p;
    u32 w;
    u8 v;

    res = 0;
    func_00240EF8(buf, *(u8 *)&D_00541500);
again:
    switch (*(u8 *)&D_00541501) {
    case 0:
        if (func_0031B0F8(1, 0, 0) == 0) {
            break;
        }
        D_00541501 = 1;
    case 1:
    top:
    {
        D_00541450[(*(u8 *)&D_00541500)] = 0;
        D_00541480[(*(u8 *)&D_00541500)] = 0;
        x = (D_0035C5D0[(*(u8 *)&D_00541500) / 32] >> ((*(u8 *)&D_00541500) % 32)) & 1;
        if (!x) {
            D_00541501 = 9;
            goto again;
        }
        {
        s32 n = func_0031B470((s32)buf, 0, 1, (s32)D_005414C0);
        if (n != 0) {
            if (n < 0) {
                res = -1;
            }
            break;
        }
        D_00541501 = 2;
    }
        }
    case 2:
        if (func_0031B0F8(1, 0, &r2) != 1) {
            break;
        }
        if (r2 > 0) {
            D_00541480[*(u8 *)&D_00541500] += (D_005414D0 + 0x3FF) >> 10;
            D_00541480[*(u8 *)&D_00541500] += 1;
            D_00541480[*(u8 *)&D_00541500] += (D_0037C9A8 + 0x3FF) / 1024;
            D_00541480[*(u8 *)&D_00541500] += 2;
            D_00541480[*(u8 *)&D_00541500] += 2;
            if (D_005414D0 == 0xD428) {
                D_00541501 = 3;
            } else {
                D_00541450[*(u8 *)&D_00541500] = 2;
                D_00541501 = 9;
                goto again;
            }
        } else {
            if (r2 != -4 && r2 != -2 && r2 != 0) {
                res = -1;
                break;
            }
            D_00541450[*(u8 *)&D_00541500] = 2;
            D_00541501 = 9;
            goto again;
        }
    case 3:
    {
        s32 n = func_0031B358((s32)buf, 1);
        if (n != 0) {
            if (n < 0) {
                res = -1;
            }
            break;
        }
        D_00541501 = 4;
    }
    case 4:
        if (func_0031B0F8(1, 0, &r4) != 1) {
            break;
        }
        if (r4 < 0) {
            res = -1;
            break;
        }
        D_00541504 = r4;
        D_00541501 = 5;
    case 5:
    {
        s32 n = func_0031B300(D_00541504, func_00241148(*(u8 *)&D_00541500), 0x40);
        if (n != 0) {
            if (n < 0) {
                res = -1;
            }
            break;
        }
        D_00541501 = 6;
    }
    case 6:
    {
        s32 n = func_0031B0F8(1, 0, &r6);
        if (n != 1) {
            break;
        }
        x = r6;
        D_00541501 = 7;
        if (x < 0) {
            break;
        }
        if (x == 0x40) {
            if ((v = *(u8 *)(func_00241148(*(u8 *)&D_00541500) + 0x1D)) == n) {
                p = (u8 *)func_00241148(*(u8 *)&D_00541500);
                i = *(u8 *)&D_00541500;
                D_00541450[i] = v;
                w = *(u32 *)p;
                if ((u32)D_0054143C < w) {
                    D_0054143C = w;
                    D_00541440 = i;
                }
            } else {
                D_00541450[*(u8 *)&D_00541500] = 2;
            }
        } else {
            D_00541450[*(u8 *)&D_00541500] = 2;
        }
    }
    case 7:
    {
        s32 n = func_0031B5D0(D_00541504);
        if (n != 0) {
            if (n < 0) {
                res = -1;
            }
            break;
        }
        D_00541501 = 8;
    }
    case 8:
        if (func_0031B0F8(1, 0, &r8) != 1) {
            break;
        }
        if (r8 < 0) {
            if (r8 != -4) {
                res = -1;
            }
        }
        D_00541501 = 9;
        goto again;
    case 9:
        D_00541500++;
        if (*(u8 *)&D_00541500 < 0x2A) {
            D_00541501 = 1;
            func_00240EF8(buf, *(u8 *)&D_00541500);
            goto top;
        }
        D_00541501 = 10;
    case 10:
    {
        s32 n = ((s32 (*)(s32, s32, s32 *, s32 *))func_0031B680)(a, 0, &D_0054142C, &D_00541428);
        if (n != 0) {
            if (n < 0) {
                res = -1;
            }
            break;
        }
        D_00541501 = 11;
    }
    case 11:
        if (func_0031B0F8(1, 0, &r11) != 1) {
            break;
        }
        x = r11;
        D_00541501 = 12;
        res = 1;
        if (x == 0) {
            if (D_00541428 == 0) {
                D_0054142C = 0x2000;
            }
        } else {
            res = -1;
            if (x == -2) {
                D_0054142C = 0x2000;
                res = 1;
            }
        }
        func_00242F40(D_0054142C, D_00541508);
        break;
    case 12:
        res = D_00541434;
        break;
    }
    D_00541434 = res;
    if (res < 0) {
        func_00243230(D_0054141C);
    }
    return res;
}

void func_00243788(s32 a0, s32 a1, s32 a2, s32 a3) {
    if (func_0023A030(1)) { func_0023B118(a0, a1, 2, 0, 0, 0);
    func_00230E48();
    func_00215038(a0 + 1, a1 + 8, 4, 0);
    func_0020FF98(a2, a0 + 0x87, a1 + 7, 0x80, 0x80, 0x80, 0x80);
    func_00215038(a0 + 1, a1 + 0x1B, 6, 0);
    func_0023C2E0(a3, a0 + 0x45, a1 + 0x1B, 1);
    func_00230E68();
    };
}

void func_00243890(u8 *p) {
    s32 *st;
    s32 a;
    s32 b;
    s32 s;
    st = (s32 *)(p + 0x1C);
    func_00230D38();
    b = func_00230D58();
    a = func_00230D48();
    s = *(s32 *)(p + 0x1C);
    again:
    switch (s) {
    case 0:
        func_00243218();
        *st = 1;
        D_0054141C = 0;
        D_00541420[0] = 0;
        D_00541420[1] = 0;
        break;
    case 1:
        if (func_0023A030(0x8000) == 0) {
            break;
        }
        func_00242008();
        *st = 3;
        break;
    case 3:
        func_00242FF8();
        if (*(u8 *)&D_0054144A) {
            *st = 4;
        }
        break;
    case 4:
        func_00242FF8();
        if (!*(u8 *)&D_0054144A) {
            *st = 5;
        }
        break;
    case 5:
        func_00242FF8();
        if (*(u8 *)&D_0054144A) {
            *st = 6;
        }
        break;
    case 6:
        func_00242FF8();
        if (!*(u8 *)&D_0054144A) {
            ((s32 (*)(s32))func_00242170)(0);
            *st = 8;
        }
        break;
    case 7:
        func_00243218();
        D_00541420[0] = 0;
        D_00541420[1] = 0;
        func_00235BC0(-0x200);
        *st = 8;
        break;
    case 8:
        *st = 9;
        s = 9;
        goto again;
    case 9:
        func_00237198(func_0023A380(0x2000));
        *st = 0xA;
        func_00241E48(p);
        break;
    case 0xA:
        func_00242FF8();
        if (a & 0x20) {
            if (D_00541420[D_0054141C]) {
                ((s32 (*)(s32))func_00319508)(0x80000001);
                ((s32 (*)(s32))func_0031B660)(D_0054141C);
                *st = 0x10;
            } else {
                ((s32 (*)(s32))func_00319508)(0x80000003);
            }
        } else if (a & 0x40) {
            ((s32 (*)(s32))func_00319508)(0x80000004);
            func_00241EC8();
            if (D_0054144C && D_0054150C == 0) {
                s = 0xB;
            } else {
                s = 0x70;
            }
            goto again;
        } else if (b & 0x5000) {
            ((s32 (*)(s32))func_00319508)(0x80000001);
            D_0054141C = D_0054141C == 0;
        }
        break;
    case 0xB: {
        s32 x;
        s32 y;
        s32 z;
        x = func_0023A380(0x202F);
        y = func_0023A380(0x2006);
        z = func_0023A380(0x2007);
        func_00237198(0);
        func_002322A0(x, y, z);
        *st = 0xC;
        break;
    }
    case 0xC: {
        u8 *r;
        s8 c;
        s16 h;
        r = (u8 *)func_00232340();
        c = *(s8 *)(r + 0x48);
        if (c < 0) {
            ((s32 (*)(void))func_00232280)();
            s = 7;
            goto again;
        }
        if (c == 0) {
            break;
        }
        h = *(s16 *)(r + 0x4C);
        ((s32 (*)(void))func_00232280)();
        s = 7;
        if (h == 0) {
            s = 0x70;
        }
        goto again;
    }
    case 0xD: {
        s32 x;
        func_00243218();
        func_00242F20();
        func_00237198(0);
        ((s32 (*)(void))func_00232280)();
        if (D_0054141C) {
            x = func_0023A380(0x202D);
        } else {
            x = func_0023A380(0x200A);
        }
        func_00235BC0(-0x200);
        func_002322C0(x, 0, 0);
        ((s32 (*)(s32))func_00319508)(0x80000003);
        *st = 0xF;
        break;
    }
    case 0xE: {
        s32 x;
        func_00243218();
        func_00237198(0);
        func_00242F20();
        ((s32 (*)(void))func_00232280)();
        if (D_0054141C) {
            x = func_0023A380(0x2030);
        } else {
            x = func_0023A380(0x2012);
        }
        func_002322C0(x, 0, 0);
        ((s32 (*)(s32))func_00319508)(0x80000003);
        *st = 0xF;
        break;
    }
    case 0xF:
        func_00242FF8();
        if (a == 0) {
            break;
        }
        ((s32 (*)(void))func_00232280)();
        func_00235BC0(-0x200);
        ((s32 (*)(s32))func_00319508)(0x80000001);
        *st = 7;
        break;
    case 0x10: {
        s32 *q = &D_00541510;
        *q = func_00232300(func_0023A380(0x2010), 0, 0);
        func_00235BC0(0x200);
        func_00243230(D_0054141C);
        func_00241EC8();
        func_00237198(func_0023A380(0x2011));
        *st = 0x14;
        break;
    }
    case 0x11:
        func_00235BC0(0x200);
        func_00243230(D_0054141C);
        func_00241EC8();
        func_00242F20();
        func_00237198(func_0023A380(0x2011));
        *st = 0x12;
        break;
    case 0x12: {
        s32 n;
        n = func_0031B680(D_0054141C, &D_00541424, 0, 0);
        if (n == 0) {
            *st = 0x13;
        }
        if (n < 0) {
            *st = 0xE;
        }
        break;
    }
    case 0x13: {
        s32 r;
        s32 n;
        n = func_0031B0F8(1, 0, &r);
        if (n == 1) {
            if (r < -2 || D_00541424 != 2) {
                *st = 0xE;
            } else {
                *st = 0x14;
            }
        }
        if (n < 0) {
            *st = 0xE;
        }
        break;
    }
    case 0x14:
        *st = 0x15;
    case 0x15: {
        s32 r;
        if (func_0031B0F8(1, 0, &r)) {
            *st = 0x16;
            s = 0x16;
            goto again;
        }
        break;
    }
    case 0x16: {
        s32 i;
        for (i = 1; i >= 0; i--) {
            D_0035C5D0[i] = 0;
        }
        func_0031C070((s32)D_0035C5D8, (s32)D_0037CBC8);
        if (func_0031B470((s32)D_0035C5D8, 0, 1, (s32)D_0035C700) == 0) {
            *st = 0x18;
            s = 0x18;
            goto again;
        }
        *st = 0xE;
        break;
    }
    case 0x17:
        if (func_0031B470((s32)D_0035C5D8, 1, 1, (s32)D_0035C700) == 0) {
            *st = 0x18;
            s = 0x18;
            goto again;
        }
        *st = 0xE;
    case 0x18: {
        s32 r;
        s32 n;
        s32 v;
        n = func_0031B0F8(1, 0, &r);
        if (n == 0) {
            break;
        }
        if (n < 0) {
            *st = 0xE;
        }
        v = r;
        if (v == 1) {
            s32 k;
            k = func_0031C0D8((s32)D_0035C720);
            D_0035C5D0[k / 32] |= v << k;
            *st = 0x17;
            s = 0x17;
            goto again;
        }
        if (v == 0 || v == -2) {
            *st = 0x19;
            s = 0x19;
            goto again;
        }
        *st = 0xE;
        break;
    }
    case 0x19: {
        s32 n;
        n = func_0031B680(D_0054141C, 0, 0, 0);
        if (n == 0) {
            *st = 0x1A;
            s = 0x1A;
            goto again;
        }
        if (n < 0) {
            *st = 0xE;
        }
        break;
    }
    case 0x1A: {
        s32 r;
        s32 n;
        n = func_0031B0F8(1, 0, &r);
        if (n == 1) {
            if (r == 0 || r == -2) {
                *st = 0x1B;
            } else {
                *st = 0xE;
            }
        }
        if (n < 0) {
            *st = 0xE;
        }
    }
    case 0x1B: {
        s32 k;
        k = func_00243260(D_0054141C);
        if (k < 0) {
            *st = 0xE;
            break;
        }
        if (func_00235BD0() != 0x1000) {
            break;
        }
        if (k) {
            *st = 0x1E;
        }
        break;
    }
    case 0x1C:
        func_00235BC0(-0x200);
        *st = 0x1D;
        break;
    case 0x1D:
        if (func_00235BD0() == 0) {
            *st = 7;
        }
        break;
    case 0x1E: {
        s32 n;
        ((s32 (*)(void))func_00232280)();
        if (func_0031B020(D_0054141C) < 0) {
            D_00541444 = D_00541440;
        } else {
            D_00541444 = func_0031B020(D_0054141C);
        }
        n = func_0031B680(D_0054141C, 0, 0, 0);
        if (n == 0) {
            *st = 0x1F;
            s = 0x1F;
            goto again;
        }
        if (n < 0) {
            *st = 0xE;
        }
        break;
    }
    case 0x1F: {
        s32 r;
        s32 n;
        n = func_0031B0F8(1, 0, &r);
        if (n == 1) {
            if (r == 0) {
                *st = 0x20;
                s = 0x20;
                goto again;
            }
            *st = 0xE;
        }
        if (n < 0) {
            *st = 0xE;
        }
        break;
    }
    case 0x20: {
        s32 x;
        s32 y;
        if (D_0054144C) {
            if (D_00541430 == 0 && D_0054142C < D_00541508) {
                ((s32 (*)(s32))func_00319508)(0x80000003);
                if (D_0054141C) {
                    x = func_0023A380(0x202E);
                } else {
                    x = func_0023A380(0x202B);
                }
                func_00235BC0(-0x200);
                func_002322A0(x, 0, 0);
                func_00237198(0);
                *st = 0x22;
                break;
            }
        } else if (D_00541430 == 0) {
            ((s32 (*)(s32))func_00319508)(0x80000003);
            if (D_0054141C) {
                y = func_0023A380(0x2031);
            } else {
                y = func_0023A380(0x2013);
            }
            func_002322A0(y, 0, 0);
            func_00237198(0);
            *st = 0x22;
            break;
        }
        *st = 0x21;
        s = 0x21;
        goto again;
    }
    case 0x22:
        func_00243218();
        *st = 0x23;
        break;
    case 0x23:
        func_00242FF8();
        if (D_00541420[D_0054141C] == 0) {
            ((s32 (*)(void))func_00232280)();
            func_00235BC0(-0x200);
            *st = 0xD;
            break;
        }
        if (*(s8 *)((u8 *)D_0037C904 + 0x48) == 0) {
            break;
        }
        ((s32 (*)(void))func_00232280)();
        func_00235BC0(-0x200);
        *st = 7;
        break;
    case 0x21: {
        u8 *q2;
        u8 *q;
        u16 v;
        ((s32 (*)(s32))func_00319508)(0x80000010);
        func_00242E40(p);
        q = (u8 *)D_00541404;
        v = D_00541444;
        *(s16 *)(q + 0x4C) = v;
        *(s16 *)(q + 0x32) = v - *(u16 *)(q + 0x3A) / 2;
        if (*(s16 *)(q + 0x32) >= *(u16 *)(q + 0x30) - *(u16 *)(q + 0x3A)) {
            *(s16 *)(q + 0x32) = *(u16 *)(q + 0x30) - *(u16 *)(q + 0x3A);
        }
        q2 = (u8 *)D_00541404;
        if (*(s16 *)(q2 + 0x32) < 0) {
            *(s16 *)(q2 + 0x32) = 0;
        }
        *(s16 *)(q2 + 0x34) = *(volatile s16 *)(q2 + 0x32);
        func_00243218();
        *st = 0x25;
        break;
    }
    case 0x24:
        func_00236DD8((u8 *)D_00541404);
        func_00243218();
        if (D_0054144C) {
            func_00237198(func_0023A380(0x2004));
        } else {
            func_00237198(func_0023A380(0x201F));
        }
        *st = 0x25;
    case 0x25: {
        u8 *q;
        s8 c;
        func_00242FF8();
        if (D_00541420[D_0054141C] == 0) {
            *st = 0xD;
            break;
        }
        q = (u8 *)D_00541404;
        c = *(s8 *)(q + 0x48);
        if (c > 0) {
            D_005414AC = *(s16 *)(q + 0x2C);
            if (D_0054144C) {
                *st = 0x27;
            } else {
                *st = 0x63;
            }
            break;
        }
        if (c < 0) {
            func_00242F20();
            *st = 0x1C;
        }
        break;
    }
    case 0x27: {
        s32 w;
        s32 i;
        u8 c;
        s32 d;
        s32 x;
        s32 y;
        s32 z;
        i = D_005414AC;
        s = D_00541450[i];
        if ((u8)(s - 1) >= 2) {
            *st = 0x2B;
            s = 0x2B;
            goto again;
        }
        d = D_00541508 - D_00541480[i];
        if ((u8)s == 2 && D_0054142C < d) {
            ((s32 (*)(s32))func_00319508)(0x80000003);
            if (D_0054141C) {
                x = func_0023A380(0x202E);
            } else {
                x = func_0023A380(0x202B);
            }
            func_002322A0(x, 0, 0);
            func_00237198(0);
            *st = 0x26;
            break;
        }
        w = func_0023A380(0x2005);
        y = func_0023A380(0x2006);
        z = func_0023A380(0x2007);
        func_002322A0(w, y, z);
        func_00237198(0);
        *st = 0x28;
        break;
    }
    case 0x26:
        func_00242FF8();
        if (D_00541420[D_0054141C] == 0) {
            ((s32 (*)(void))func_00232280)();
            func_00242F20();
            func_00235BC0(-0x200);
            *st = 0xD;
            break;
        }
        if (*(s8 *)((u8 *)D_0037C904 + 0x48) == 0) {
            break;
        }
        ((s32 (*)(void))func_00232280)();
        *st = 0x29;
        s = 0x29;
        goto again;
    case 0x28: {
        u8 *r;
        s8 c;
        func_00242FF8();
        if (D_00541420[D_0054141C] == 0) {
            ((s32 (*)(void))func_00232280)();
            *st = 0xD;
            break;
        }
        r = (u8 *)D_0037C904;
        c = *(s8 *)(r + 0x48);
        if (c == 0) {
            break;
        }
        if (*(s16 *)(r + 0x4C) != 0 || c < 0) {
            ((s32 (*)(void))func_00232280)();
            *st = 0x29;
            s = 0x29;
            goto again;
        }
        ((s32 (*)(void))func_00232280)();
        *st = 0x3F;
        s = 0x3F;
        goto again;
    }
    case 0x29:
        *st = 0x2A;
        goto set24;
    case 0x2B:
        *st = 0x2C;
    case 0x2C:
        if (func_00243128()) {
            *st = 0x2D;
            s = 0x2D;
            goto again;
        }
        break;
    case 0x2D: {
        s32 n;
        n = func_0031B680(D_0054141C, &D_00541424, 0, (s32)&D_00541428);
        if (n == 0) {
            *st = 0x2E;
        }
        if (n < 0) {
            *st = 0x2E;
        }
        break;
    }
    case 0x2E: {
        s32 r;
        s32 n;
        n = func_0031B0F8(1, 0, &r);
        if (n == 1) {
            if (r == 0 && D_00541424 == 2) {
            } else if (D_00541424 == 2) {
                if (r < -2) {
                    *st = 0xD;
                    s = 0xD;
                    goto again;
                }
                *st = 0x61;
            }
            if (D_00541428 == 0) {
                *st = 0x2F;
                s = 0x2F;
                goto again;
            }
            *st = 0x3F;
        }
        if (n < 0) {
            *st = 0x61;
        }
        break;
    }
    case 0x2F: {
        s32 n;
        n = func_0031B680(D_0054141C, &D_00541424, 0, (s32)&D_00541428);
        if (n == 0) {
            *st = 0x30;
        }
        if (n < 0) {
            *st = 0x61;
        }
        break;
    }
    case 0x30: {
        s32 r;
        s32 n;
        n = func_0031B0F8(1, 0, &r);
        if (n == 1) {
            if (r == 0 && D_00541424 == 2) {
            } else if (D_00541424 == 2) {
                if (r < -2) {
                    *st = 0xD;
                    s = 0xD;
                    goto again;
                }
                *st = 0x61;
            }
            if (D_00541428 == 0) {
                *st = 0x31;
                s = 0x31;
                goto again;
            }
            *st = 0x3F;
        }
        if (n < 0) {
            *st = 0x61;
        }
        break;
    }
    case 0x31:
        *st = 0x32;
    case 0x32:
        if (func_00243128()) {
            *st = 0x33;
            s = 0x33;
            goto again;
        }
        break;
    case 0x33: {
        s32 x;
        s32 y;
        s32 z;
        if (D_00541424 == 0) {
            *st = 0xD;
            break;
        }
        x = func_0023A380(D_0054141C + 0x200B);
        y = func_0023A380(0x2006);
        z = func_0023A380(0x2007);
        func_002322A0(x, y, z);
        func_00237198(0);
        *st = 0x34;
        break;
    }
    case 0x34: {
        u8 *r;
        s8 c;
        func_00242FF8();
        if (D_00541420[D_0054141C] == 0) {
            ((s32 (*)(void))func_00232280)();
            *st = 0xD;
            break;
        }
        r = (u8 *)D_0037C904;
        c = *(s8 *)(r + 0x48);
        if (c == 0) {
            break;
        }
        if (*(s16 *)(r + 0x4C) != 0 || c < 0) {
            ((s32 (*)(void))func_00232280)();
            *st = 0x35;
            s = 0x35;
            goto again;
        }
        ((s32 (*)(void))func_00232280)();
        *st = 0x37;
        s = 0x37;
        goto again;
    }
    case 0x35:
        *st = 0x36;
        goto set24;
    case 0x37:
        *st = 0x38;
    case 0x38:
        if (func_00243128()) {
            *st = 0x39;
            s = 0x39;
            goto again;
        }
        break;
    case 0x39: {
        s32 *q = &D_00541510;
        s32 k;
        k = func_0031B4F8();
        func_00237198(func_0023A380(0x200D));
        *q = func_00232300(func_0023A380(0x2010), 0, 0);
        if (k == 0) {
            *st = 0x3A;
        }
        break;
    }
    case 0x3A: {
        s32 r;
        if (func_0031B0F8(1, 0, &r) != 1) {
            break;
        }
        if (r) {
            *st = 0x3D;
            s = 0x3D;
            goto again;
        }
        *st = 0x3B;
        s = 0x3B;
        goto again;
    }
    case 0x3B:
        ((s32 (*)(void))func_00232280)();
        *st = 0x3C;
        s = 0x3C;
        goto again;
    case 0x3C:
        *st = 0x3F;
        s = 0x3F;
        goto again;
    case 0x3D:
        ((s32 (*)(void))func_00232280)();
        func_002322A0(func_0023A380(0x200F), 0, 0);
        func_00242F20();
        func_00237198(0);
        ((s32 (*)(s32))func_00319508)(0x80000003);
        *st = 0x3E;
        break;
    case 0x3F: {
        s32 *q = &D_00541510;
        func_00237198(func_0023A380(0x2009));
        *q = func_00232300(func_0023A380(0x2010), 0, 0);
        func_00243128();
        *st = 0x40;
        break;
    }
    case 0x40:
        if (func_00243128()) {
            *st = 0x41;
            s = 0x41;
            goto again;
        }
        break;
    case 0x41: {
        u8 buf[0x80];
        s32 n;
        func_002410F0(buf, D_005414AC);
        n = func_0031B470((s32)buf, 0, 1, (s32)D_005414C0);
        if (n == 0) {
            *st = 0x42;
            s = 0x42;
            goto again;
        }
        if (n < 0) {
            *st = 0x61;
        }
        break;
    }
    case 0x42: {
        s32 r;
        s32 n;
        n = func_0031B0F8(1, 0, &r);
        if (n == 1) {
            if (r > 0) {
                *st = 0x45;
                s = 0x45;
                goto again;
            }
            if (r == -4 || r == 0) {
                *st = 0x43;
                s = 0x43;
                goto again;
            }
            *st = 0x61;
        }
        if (n < 0) {
            *st = 0x61;
        }
        break;
    }
    case 0x43: {
        u8 buf[0x80];
        s32 n;
        func_002410F0(buf, D_005414AC);
        n = func_0031B3C0((s32)buf);
        if (n == 0) {
            *st = 0x44;
            s = 0x44;
            goto again;
        }
        if (n < 0) {
            *st = 0x61;
        }
        break;
    }
    case 0x44: {
        s32 r;
        s32 n;
        n = func_0031B0F8(1, 0, &r);
        if (n == 1) {
            if (r == -4 || r == 0) {
                *st = 0x45;
                s = 0x45;
                goto again;
            }
            *st = 0x61;
        }
        if (n < 0) {
            *st = 0x61;
        }
        break;
    }
    case 0x45:
        D_00541438 = 0;
    case 0x46:
        if (D_00541438 > 0) {
            *st = 0x50;
            s = 0x50;
            goto again;
        }
        *st = 0x47;
        s = 0x47;
        goto again;
    case 0x47: {
        u8 buf[0x80];
        s32 n;
        func_00240F78(buf, D_005414AC, D_00541438);
        n = func_0031B470((s32)buf, 0, 1, (s32)D_005414C0);
        if (n == 0) {
            *st = 0x48;
            s = 0x48;
            goto again;
        }
        if (n < 0) {
            *st = 0x61;
        }
        break;
    }
    case 0x48: {
        s32 r;
        s32 n;
        n = func_0031B0F8(1, 0, &r);
        if (n == 1) {
            if (r > 0) {
                if ((D_005414D0 + 0x3FF) >> 10 == ((&D_0037C9A8)[D_00541438] + 0x3FF) / 1024) {
                    u8 *e;
                    u8 c;
                    e = (u8 *)func_00241148(D_005414AC);
                    c = e[0x20];
                    if (c == func_00235A68() || (e[0x20] >= 3 && func_00235A68() >= 3)) {
                        *st = 0x4F;
                        s = 0x4F;
                        goto again;
                    }
                }
                *st = 0x49;
                s = 0x49;
                goto again;
            }
            if (r == -4 || r == 0) {
                *st = 0x49;
                s = 0x49;
                goto again;
            }
            *st = 0x61;
        }
        if (n < 0) {
            *st = 0x61;
        }
        break;
    }
    case 0x49: {
        u8 buf[0x80];
        s32 n;
        func_00240F78(buf, D_005414AC, D_00541438);
        n = func_0031B358((s32)buf, 0x202);
        if (n == 0) {
            *st = 0x4A;
            s = 0x4A;
            goto again;
        }
        if (n < 0) {
            *st = 0x61;
        }
        break;
    }
    case 0x4A: {
        s32 r;
        s32 n;
        n = func_0031B0F8(1, 0, &r);
        if (n == 1) {
            if (r >= 0) {
                D_00541504 = r;
                *st = 0x4B;
                s = 0x4B;
                goto again;
            }
            *st = 0x61;
        }
        if (n < 0) {
            *st = 0x61;
        }
        break;
    }
    case 0x4B: {
        s32 v;
        s32 n;
        v = (&D_0037C9A8)[D_00541438];
        func_0033ED50(D_00484C78, D_00541438, v);
        n = func_0031B2A8(D_00541504, func_00241AB0(D_00541438), v);
        if (n == 0) {
            *st = 0x4C;
            s = 0x4C;
            goto again;
        }
        if (n < 0) {
            *st = 0x61;
        }
        break;
    }
    case 0x4C: {
        s32 r;
        s32 n;
        n = func_0031B0F8(1, 0, &r);
        if (n == 1) {
            if (r < 0) {
                break;
            }
            *st = 0x4D;
            s = 0x4D;
            goto again;
        }
        if (n < 0) {
            *st = 0x61;
        }
        break;
    }
    case 0x4D: {
        s32 n;
        n = func_0031B5D0(D_00541504);
        if (n == 0) {
            *st = 0x4E;
            s = 0x4E;
            goto again;
        }
        if (n < 0) {
            *st = 0x61;
        }
        break;
    }
    case 0x4E: {
        s32 r;
        s32 n;
        n = func_0031B0F8(1, 0, &r);
        if (n == 1) {
            if (r >= 0) {
                *st = 0x4F;
                s = 0x4F;
                goto again;
            }
            *st = 0x61;
        }
        if (n < 0) {
            *st = 0x61;
        }
        break;
    }
    case 0x4F:
        D_00541438++;
        *st = 0x46;
        s = 0x46;
        goto again;
    case 0x50: {
        u8 buf[0x80];
        s32 n;
        func_00241070(buf, D_005414AC);
        n = func_0031B358((s32)buf, 0x202);
        if (n == 0) {
            *st = 0x51;
            s = 0x51;
            goto again;
        }
        if (n < 0) {
            *st = 0x61;
        }
        break;
    }
    case 0x51: {
        s32 r;
        s32 n;
        n = func_0031B0F8(1, 0, &r);
        if (n == 1) {
            if (r >= 0) {
                D_00541504 = r;
                *st = 0x52;
                s = 0x52;
                goto again;
            }
            *st = 0x61;
        }
        if (n < 0) {
            *st = 0x61;
        }
        break;
    }
    case 0x52: {
        u16 h;
        s32 n;
        h = func_00156468();
        func_00241800(D_005414AC, func_00241520(0x7E1000, func_00130A40(), D_005414AC), h);
        n = func_0031B2A8(D_00541504, 0x7E0C00, 0x3C4);
        if (n == 0) {
            *st = 0x53;
            s = 0x53;
            goto again;
        }
        if (n < 0) {
            *st = 0x61;
        }
        break;
    }
    case 0x53: {
        s32 r;
        s32 n;
        n = func_0031B0F8(1, 0, &r);
        if (n == 1) {
            if (r < 0) {
                break;
            }
            *st = 0x54;
            s = 0x54;
            goto again;
        }
        if (n < 0) {
            *st = 0x61;
        }
        break;
    }
    case 0x54: {
        s32 n;
        n = func_0031B5D0(D_00541504);
        if (n == 0) {
            *st = 0x55;
            s = 0x55;
            goto again;
        }
        if (n < 0) {
            *st = 0x61;
        }
        break;
    }
    case 0x55: {
        s32 r;
        s32 n;
        n = func_0031B0F8(1, 0, &r);
        if (n == 1) {
            if (r >= 0) {
                *st = 0x56;
                s = 0x56;
                goto again;
            }
            *st = 0x61;
        }
        if (n < 0) {
            *st = 0x61;
        }
        break;
    }
    case 0x56: {
        u8 buf[0x80];
        s32 n;
        func_00240EF8(buf, D_005414AC);
        n = func_0031B358((s32)buf, 0x202);
        if (n == 0) {
            *st = 0x57;
            s = 0x57;
            goto again;
        }
        if (n < 0) {
            *st = 0x61;
        }
        break;
    }
    case 0x57: {
        s32 r;
        s32 n;
        n = func_0031B0F8(1, 0, &r);
        if (n == 1) {
            if (r >= 0) {
                D_00541504 = r;
                *st = 0x58;
                s = 0x58;
                goto again;
            }
            *st = 0x61;
        }
        if (n < 0) {
            *st = 0x61;
        }
        break;
    }
    case 0x58: {
        s32 n;
        n = func_0031B2A8(D_00541504, 0x7E1000, 0xD428);
        if (n == 0) {
            *st = 0x59;
            s = 0x59;
            goto again;
        }
        if (n < 0) {
            *st = 0x61;
        }
        break;
    }
    case 0x59: {
        s32 r;
        s32 n;
        n = func_0031B0F8(1, 0, &r);
        if (n == 1) {
            if (r < 0) {
                break;
            }
            *st = 0x5A;
            s = 0x5A;
            goto again;
        }
        if (n < 0) {
            *st = 0x61;
        }
        break;
    }
    case 0x5A: {
        s32 n;
        n = func_0031B5D0(D_00541504);
        if (n == 0) {
            *st = 0x5B;
            s = 0x5B;
            goto again;
        }
        if (n < 0) {
            *st = 0x61;
        }
        break;
    }
    case 0x5B: {
        s32 r;
        s32 n;
        n = func_0031B0F8(1, 0, &r);
        if (n == 1) {
            if (r >= 0) {
                *st = 0x5C;
                s = 0x5C;
                goto again;
            }
            *st = 0x61;
        }
        if (n < 0) {
            *st = 0x61;
        }
        break;
    }
    case 0x5C:
        *st = 0x5D;
        break;
    case 0x5D:
        if (func_0031B680(D_0054141C, 0, (s32)&D_0054142C, 0) == 0) {
            *st = 0x5E;
            s = 0x5E;
            goto again;
        }
        break;
    case 0x5E: {
        s32 r;
        if (func_0031B0F8(1, 0, &r) != 1) {
            break;
        }
        if (r == 0) {
            *st = 0x5F;
        } else if (r != -2) {
            *st = 0x61;
        } else {
            D_0054142C = 0x2000;
            *st = 0x61;
        }
        func_00242F40(D_0054142C, D_00541508);
        break;
    }
    case 0x5F: {
        typedef struct {
            u8 b[0x40];
        } B40;
        u8 *e;
        ((s32 (*)(void))func_00232280)();
        e = (u8 *)func_00241148(D_005414AC);
        *(B40 *)e = *(B40 *)0x7E1000;
        D_00541450[D_005414AC] = 1;
        D_0054150C = 1;
        func_0031AFC8(D_0054141C, D_005414AC);
        ((s32 (*)(s32))func_00319508)(0x8000002B);
        *st = 0x60;
    }
    case 0x60:
        func_00242F40(D_0054142C, D_00541508);
    case 0x2A:
    case 0x36:
    set24:
        *st = 0x24;
        break;
    case 0x61:
        ((s32 (*)(void))func_00232280)();
        func_002322A0(func_0023A380(0x2015), 0, 0);
        func_00242F20();
        func_00237198(0);
        ((s32 (*)(s32))func_00319508)(0x80000003);
        *st = 0x62;
        break;
    case 0x63:
        *st = 0x64;
    case 0x64:
        if (func_00243128()) {
            *st = 0x65;
        }
        break;
    case 0x65: {
        s32 *q = &D_00541510;
        u8 buf[0x80];
        s32 n;
        func_00237198(func_0023A380(0x2008));
        *q = func_00232300(func_0023A380(0x2010), 0, 0);
        func_00240EF8(buf, D_005414AC);
        n = func_0031B358((s32)buf, 1);
        if (n == 0) {
            *st = 0x66;
            s = 0x66;
            goto again;
        }
        if (n < 0) {
            *st = 0x6D;
        }
        break;
    }
    case 0x66: {
        s32 r;
        s32 n;
        n = func_0031B0F8(1, 0, &r);
        if (n == 1) {
            if (r >= 0) {
                D_00541504 = r;
                *st = 0x67;
                s = 0x67;
                goto again;
            }
            *st = 0x6D;
        }
        if (n < 0) {
            *st = 0x6D;
        }
        break;
    }
    case 0x67: {
        s32 n;
        n = func_0031B300(D_00541504, 0x7E1000, 0xD428);
        if (n == 0) {
            *st = 0x68;
            s = 0x68;
            goto again;
        }
        if (n < 0) {
            *st = 0x6D;
        }
        break;
    }
    case 0x68: {
        s32 r;
        s32 n;
        n = func_0031B0F8(1, 0, &r);
        if (n == 1) {
            if (r < 0) {
                break;
            }
            *st = 0x69;
            s = 0x69;
            goto again;
        }
        if (n < 0) {
            *st = 0x6D;
        }
        break;
    }
    case 0x69: {
        s32 n;
        n = func_0031B5D0(D_00541504);
        if (n == 0) {
            *st = 0x6A;
            s = 0x6A;
            goto again;
        }
        if (n < 0) {
            *st = 0x6D;
        }
        break;
    }
    case 0x6A: {
        s32 r;
        s32 n;
        n = func_0031B0F8(1, 0, &r);
        if (n == 1) {
            if (r >= 0) {
                *st = 0x6B;
                s = 0x6B;
                goto again;
            }
            *st = 0x6D;
        }
        if (n < 0) {
            *st = 0x6D;
        }
        break;
    }
    case 0x6B: {
        s32 pad;
        u8 *e;
        u8 *m;
        u16 v;
        e = (u8 *)&pad;
        e = (u8 *)func_00241148(D_005414AC);
        if (*(u16 *)(e + 0x1A)) {
            m = (u8 *)0x7E1040;
            v = *(u16 *)(m + 0xD3E4);
            *(s32 *)(m + 0xD3E4) = 0;
            if (*(u16 *)(e + 0x1A) != (u16)func_00252C38(0xD3E8, (s32)m)) {
                *st = 0x6E;
                break;
            }
            if (*(u16 *)(e + 0x1A) != v) {
                *st = 0x6E;
                break;
            }
        } else if (*(u16 *)0x7EE424) {
            *st = 0x6E;
            break;
        }
        ((s32 (*)(s32))func_00319508)(0x8000006A);
        D_0054150C = 1;
        func_0031AFC8(D_0054141C, D_005414AC);
        func_00242F20();
        ((s32 (*)(void))func_00232280)();
        func_00241460(func_00130A40(), 0x7E1000);
        func_00237198(0);
        func_001589C8();
        func_00158FE0();
        func_002F6CE0();
        func_001D2810();
        func_001D30A8();
        func_001D33B8();
        func_00218F40();
        *st = 0x6C;
        break;
    }
    case 0x6C:
        D_0037CF70 = 1;
        *st = 0x70;
        break;
    case 0x6D:
        ((s32 (*)(void))func_00232280)();
        func_002322A0(func_0023A380(0x2016), 0, 0);
        func_00242F20();
        func_00237198(0);
        ((s32 (*)(s32))func_00319508)(0x80000003);
        *st = 0x6F;
        break;
    case 0x6E:
        ((s32 (*)(void))func_00232280)();
        func_002322A0(func_0023A380(0x201D), 0, 0);
        func_00242F20();
        func_00237198(0);
        ((s32 (*)(s32))func_00319508)(0x80000003);
        *st = 0x6F;
        break;
    case 0x3E:
    case 0x62:
    case 0x6F:
        if (*(s8 *)((u8 *)D_0037C904 + 0x48) == 0) {
            break;
        }
        ((s32 (*)(void))func_00232280)();
        *st = 7;
        break;
    case 0x70:
        func_002313C0(0, D_0054150C);
        if (func_00235660() & 0xFFFF0000) {
            func_00238AC0(0x15);
        }
        *st = 0x71;
    case 0x71:
        if (func_00235660() & 0xFFFF0000) {
            if (func_00238AD0() >= 0x80) {
                *st = 0x72;
            }
            break;
        }
        *st = 0x72;
    case 0x72:
        if (func_00218E60() == 1 && D_0037CF70 == 1) {
            func_002190B8(func_001CF6E8());
            *st = 0x73;
        } else {
            *st = 0x74;
        }
        break;
    case 0x73:
        if (func_00219130() == 1) {
            D_0037CF70 = 0;
            *st = 0x74;
        }
        break;
    case 0x74:
        func_002421E0();
        if (D_0054144C) {
            func_002385F8(0xB);
            func_00238700(2, 0);
        } else {
            func_002385F8(0xC);
        }
        break;
    }
}

void func_00245828(void) {
}

void func_00245830(void) {
    D_00541508 = func_0015E7D0();
    D_00541438 = 0;
}

void func_00245860(void) {
}

void func_00245868(u8 *arg0) {
    s32 i;

    D_0054150C = 0;
    func_0031AFA8(1);
    *(void **)&D_00541400 = 0;
    *(s32 *)(arg0 + 0x1C) = 0;
    for (i = 0; i < 2; i++) D_00541420[i] = 0;
    func_00243218();
    func_00218F08();
    D_0054144C = 1;
    func_00238AC0(-0x15);
}

void func_002458F8(u8 *p) {
    s16 i;
    D_0054150C = 0;
    func_0031AFA8(1);
    *(void **)&D_00541400 = 0;
    *(u8 **)(p + 0x1C) = 0;
    for (i = 0; i < 2; i++) ((s8 *)D_00541420)[i] = 0;
    func_00243218();
    D_0054144C = 0;
    func_00238AC0(-0x15);
}

void func_00245978(void) {
    func_00237AF0(0x100, 0xD0, 0, 0, 0, 0, 0x80);
}

void func_00245998(void) {
    func_0031AFA8(0);
}

void func_002459A0(s32 arg0) {
    func_0031AFC8(arg0, -1);
}

void func_002459A8(void) {
    func_002459A0(0);
    func_002459A0(1);
}

void func_002459C8(void) {
}

s32 func_002459D0(void) {
    s32 r;
    switch (func_00218E40()) { case 0: func_0034062C((s32)D_0037CBC8, (s32)D_0037CAC0);
    break;
    case 1: func_0034062C((s32)D_0037CBC8, (s32)D_0037CAD0);
    break;
    case 2: func_0034062C((s32)D_0037CBC8, (s32)D_0037CAE0);
    break;
    case 3: func_0034062C((s32)D_0037CBC8, (s32)D_0037CAF0);
    break;
    case 4: func_0034062C((s32)D_0037CBC8, (s32)D_0037CB20);
    break;
    case 5: func_0034062C((s32)D_0037CBC8, (s32)D_0037CB10);
    break;
    case 6: func_0034062C((s32)D_0037CBC8, (s32)D_0037CB00);
    break;
    case 16: func_0034062C((s32)D_0037CBC8, (s32)D_0037CAC0);
    break;
    case 17: func_0034062C((s32)D_0037CBC8, (s32)D_0037CB30);
    break;
    case 18: func_0034062C((s32)D_0037CBC8, (s32)D_0037CB40);
    break;
    } r = ((s32 (*)(u8 *, u8 *))func_0034022C)(D_0037CBC8, D_0037CB50);
    D_0037CF70 = 0;
    return r;
}

typedef struct { u16 id; u8 flag; u8 cnt; } Item_00245AF0;

void func_00245AF0(s32 mode) {
    s32 a;
    u8 *b;
    Item_00245AF0 *items;
    u8 (*tbl)[2];
    u16 *ids;
    u8 *cnts;
    u8 *p;
    u8 *q;
    s32 i;
    s32 j;
    s32 r;
    s32 v;
    s32 id;
    s32 idx;
    s32 n;
    s32 flag;

    switch (mode) {
    case 0:
    case 1:
    case 8:
        items = (Item_00245AF0 *)0x1C80000;
        tbl = (u8 (*)[2])0x1C80400;
        for (i = 0; i < 0x100; i++) {
            items[i].flag = 0;
            items[i].id = 0xFF;
            items[i].cnt = 0;
            tbl[i][0] = 0;
            tbl[i][1] = 0;
        }
        D_0037CFC8 = 0;
        *(s16 *)&D_0054154A = -1;
        D_0037CFD8 = 0;
        break;
    case 2:
    case 3:
    case 9:
        items = (Item_00245AF0 *)0x1C80600;
        tbl = (u8 (*)[2])0x1C80A00;
        for (i = 0; i < 0x100; i++) {
            items[i].flag = 0;
            items[i].id = 0xFF;
            items[i].cnt = 0;
            tbl[i][0] = 0;
            tbl[i][1] = 0;
        }
        D_0037CFCC = 0;
        D_0037CFDC = 0;
        break;
    case 4:
    case 5:
        items = (Item_00245AF0 *)0x1C80C00;
        for (i = 0; i < 0x100; i++) {
            items[i].flag = 0;
            items[i].id = 0xFF;
            items[i].cnt = 0;
        }
        D_0037CFD0 = 0;
        *(s16 *)&D_0054154A = -1;
        D_0037CFE0 = 0;
        break;
    case 6:
    case 7:
        items = (Item_00245AF0 *)0x1C81000;
        for (i = 0; i < 0x100; i++) {
            items[i].flag = 0;
            items[i].id = 0xFF;
            items[i].cnt = 0;
        }
        D_0037CFD4 = 0;
        D_0037CFE4 = 0;
        break;
    }

    switch (mode) {
    case 0:
    case 1:
        ids = (u16 *)func_001D3490(&D_0037CFC8);
        cnts = (u8 *)func_001D34F0(&D_0037CFC8);
        for (i = 0; i < D_0037CFC8; i++) {
            id = *ids++;
            n = *cnts++;
            idx = id & 0xFF;
            if (id != 0xFF) {
                p = (u8 *)func_001CE6B8(id, &a);
                if (*(s32 *)(p + 0x14) & 1) flag = 1; else flag = 0;
                if (!n) flag = 0;
                if (mode == 1) flag = 1;
                if (flag && *(s16 *)&D_0054154A < 0) D_0054154A = i;
                items[i].id = id;
                items[i].flag = flag;
                items[i].cnt = n;
                tbl[idx][0] = n;
                D_0037CFD8++;
            }
        }
        break;
    case 2:
    case 3:
        ids = (u16 *)func_001D3910(&D_0037CFCC);
        cnts = (u8 *)func_001D3970(&D_0037CFCC);
        for (i = 0; i < func_00236568(); i++) {
            for (j = 0; j < 2; j++) {
                r = func_001D3BD0(i, j);
                if (r) {
                    tbl[r & 0xFF][1]++;
                }
            }
        }
        for (i = 0; i < D_0037CFCC; i++) {
            id = *ids++;
            n = *cnts++;
            idx = id & 0xFF;
            if (id != 0xFF) {
                func_001CE858(id, &a);
                flag = 0;
                if (mode == 3) flag = 1;
                items[i].id = id;
                items[i].flag = flag;
                items[i].cnt = n;
                tbl[idx][0] = n;
                D_0037CFDC++;
            }
        }
        break;
    case 4:
    case 5:
        tbl = (u8 (*)[2])func_001D0A70((u16)D_00541518);
        ids = (u16 *)func_001CF8B8((u16)D_00541518, 0x22, &D_0037CFD0);
        for (i = 0; i < D_0037CFD0; i++) {
            id = *ids++;
            if (id != 0xFF) {
                flag = 1;
                q = (u8 *)func_001CE618(id, &b);
                v = *(s32 *)((u8 *)tbl + 0x4C);
                if (!(*(s32 *)(q + 0x14) & 1)) flag = 0;
                if (v & 1) flag = 0;
                if ((v >> 1) & 1) flag = 0;
                if ((v >> 3) & 1) flag = 0;
                n = q[0x26];
                if (((s32 (*)(s32))func_00235B58)((u16)D_00541518) < n) flag = 0;
                if (mode == 5) flag = 1;
                if (flag && *(s16 *)&D_0054154A < 0) D_0054154A = i;
                items[i].id = id;
                items[i].flag = flag;
                items[i].cnt = n;
                D_0037CFE0++;
            }
        }
        D_0037CFD0 = (D_0037CFE0 + 0x15) / 0x16 * 0x16;
        break;
    case 6:
    case 7:
        D_0037CFD4 = (func_001DFDB8() + 1) / 2 * 2;
        for (i = 0; i < D_0037CFD4; i++) {
            j = 0x7000 + i;
            p = (u8 *)func_001DFE98(j, &b);
            if (func_001DFEF8(j)) {
                items[p[0xB]].flag = 1;
                items[p[0xB]].id = j;
                items[p[0xB]].cnt = 1;
                D_0037CFE4++;
            }
            if (p[8] == 0xFF) break;
        }
        break;
    case 8:
        ids = (u16 *)func_001D3490(&D_0037CFC8);
        cnts = (u8 *)func_001D34F0(&D_0037CFC8);
        for (i = 0; i < D_0037CFC8; i++) {
            id = *ids++;
            n = *cnts++;
            idx = id & 0xFF;
            if (id != 0xFF) {
                func_001CE6B8(id, &a);
                if (n) {
                    flag = 1;
                    items[D_0037CFD8].flag = flag;
                    items[D_0037CFD8].id = id;
                    items[D_0037CFD8].cnt = n;
                    tbl[idx][0] = n;
                    D_0037CFD8++;
                }
            }
        }
        break;
    case 9:
        ids = (u16 *)func_001D3910(&D_0037CFCC);
        cnts = (u8 *)func_001D3970(&D_0037CFCC);
        for (i = 0; i < func_00236568(); i++) {
            for (j = 0; j < 2; j++) {
                r = func_001D3BD0(i, j);
                if (r) {
                    tbl[r & 0xFF][1]++;
                }
            }
        }
        for (i = 0; i < D_0037CFCC; i++) {
            id = *ids++;
            n = *cnts++;
            idx = id & 0xFF;
            if (id != 0xFF) {
                func_001CE858(id, &a);
                if (n) {
                    flag = 1;
                    items[D_0037CFDC].flag = flag;
                    items[D_0037CFDC].id = id;
                    items[D_0037CFDC].cnt = n;
                    tbl[idx][0] = n;
                    D_0037CFDC++;
                }
            }
        }
        break;
    }
}

void func_00246308(void) {
    func_00245AF0(1);
    func_00245AF0(3);
}

s32 func_00246328(void) {
    return D_0037CFD8;
}

s32 func_00246338(void) {
    return D_0037CFC8;
}

s32 func_00246348(void) {
    return D_0037CFDC;
}

s32 func_00246358(void) {
    return D_0037CFCC;
}

s32 func_00246368(void) {
    return D_0037CFE0;
}

s32 func_00246378(void) {
    return D_0037CFD0;
}

s32 func_00246388(void) {
    return D_0037CFE4;
}

s32 func_00246398(void) {
    return D_0037CFD4;
}

s32 func_002463A8(s32 i) {
    s32 r = 0;
    switch ((u32)i) {
    case 0:
    case 1:
        r = ((s32 (*)(void))func_00246328)();
        break;
    case 2:
    case 3:
        r = ((s32 (*)(void))func_00246348)();
        break;
    case 4:
    case 5:
        r = ((s32 (*)(void))func_00246368)();
        break;
    case 6:
    case 7:
        r = ((s32 (*)(void))func_00246388)();
        break;
    }
    return r;
}

s32 func_00246428(s32 i) {
    s32 r = 0;
    switch ((u32)i) {
    case 0:
    case 1:
        r = ((s32 (*)(void))func_00246338)();
        break;
    case 2:
    case 3:
        r = ((s32 (*)(void))func_00246358)();
        break;
    case 4:
    case 5:
        r = ((s32 (*)(void))func_00246378)();
        break;
    case 6:
    case 7:
        r = ((s32 (*)(void))func_00246398)();
        break;
    }
    return r;
}

s32 func_002464A8(s32 a, s32 b) {
    if (a <= 0 || b <= 0) return 0;
    return a < b;
}

s32 func_002464C8(s32 a, s32 b, s32 c, s32 d) {
    s32 buf[8];
    if (func_001FC3F8(a, b, c, d, 0, buf)) { func_001FC3F8(a, b, c, d, 1, buf);
    func_00236820();
    return 1;
    } return 0;
}

s32 func_00246550(s32 a, s32 b0, s32 c, s32 d) {
    u16 b = b0;
    s32 i;
    s32 k;
    s32 buf[8];
    for (i = 0; i < func_00236568(); i++) { k = func_00236588(i);
    if (!((b >> k) & 1)) continue;
    if (a == 0xFF) a = k;
    if (func_001FC3F8(a, i, c, d, 0, buf)) { func_001FC3F8(a, i, c, d, 1, buf);
    func_00236820();
    } } return 1;
}

s32 func_00246628(s32 arg0, s32 arg1) {
    s32 r = func_00246650(arg0, arg0, arg1, 0);
    return r;
}

s32 func_00246650(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 buf[8];
    s32 r = func_001FC3F8(arg0, arg1, arg2, arg3, 0, buf);
    return r;
}

s32 func_00246670(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 buf[8];
    s32 r = func_001FC3F8(arg0, arg1, arg2, arg3, 1, buf);
    return r;
}

typedef struct {
    u8 x0[0x10];
    u32 b0 : 2;
    u32 type : 2;
    u32 b4 : 2;
    u32 flag : 1;
    u32 b7 : 1;
    u32 b8 : 24;
    u8 x14[0x13];
    u8 x27;
} Info246690;

void func_00246690(s32 id) {
    u8 buf[16];
    u8 type;
    u8 kind;
    u32 flag;
    u16 mask;
    s32 i;

    D_00541538 = id;
    if (((id >> 12) & 0xFFF) == 2) {
        Info246690 *p = (Info246690 *)func_001CE6B8(id, buf);
        D_0054153F = p->b7;
        kind = p->x27;
        flag = p->flag;
        type = p->type;
    } else {
        Info246690 *p = (Info246690 *)func_001CE088(id, buf);
        D_0054153F = p->b7;
        kind = p->x27;
        flag = p->flag;
        type = p->type;
    }
    if (!flag) {
        switch (kind) {
        case 0:
            D_0054153A = 0;
            break;
        case 1:
            D_0054153A = kind;
            break;
        case 2:
            D_0054153A = kind;
            break;
        case 3:
            D_0054153A = kind;
            break;
        default:
            D_0054153A = 1;
            break;
        }
    } else {
        D_0054153A = 1;
    }
    switch (type) {
    case 0:
        D_0054153E = 0;
        break;
    case 1:
    case 2:
        D_0054153E = 1;
        D_0054153F = 0;
        break;
    case 3:
        mask = 0;
    default:
        D_0054153E = 0;
        break;
    }
    mask = 0;
    for (i = 0; i < func_00236568(); i++) {
        s32 k = func_00236588(i);
        if (((s32 (*)(s32, s32, s32, s32))func_00246628)(k, id, D_0054153A, D_0054153E)) {
            mask |= 1 << k;
        }
    }
    D_0054153C = mask;
}

void func_00246830(void) {
    D_00541550 = 0;
}

void func_00246840(void) {
    D_00541550++;
}

void func_00246858(void) {
    D_00541550--;
}

s32 func_00246870(void) {
    return D_00541550;
}

void func_00246880(void) {
}

void func_00246888(M_002470C8 *p) {
    s32 b;
    s32 c;
    s32 *st;
    s32 n;
    s32 t;
    s32 k;
    st = &p->x28;
    func_00230D38();
    b = func_00230D58();
    c = func_00230D48();
    func_00236F28((u8 *)p);
    switch (p->x28) {
    case 0:
        p->x48 = 0;
        *st = 1;
        break;
    case 1:
        if (p->x56 == 0x1000) {
            *st = 4;
        }
        break;
    case 2:
        p->x48 = -1;
        *st = 3;
        break;
    case 4:
        *st = 5;
        break;
    case 5:
        n = func_00236568();
        if (c & 0x20) {
            if ((D_0054153E == 1 || (u16)D_00541540 == 1) && D_0054153C != 0) {
                *st = 6;
                break;
            }
            if (D_0054153E == 0 && ((D_0054153C >> func_00236588(p->x4C)) & 1)) {
                *st = 6;
                break;
            }
            func_00319508(0x80000003);
            return;
        }
        if (c & 0x40) {
            func_00236C08(2);
            func_00246830();
            ((s32 (*)(s32))func_00319508)(0x80000004);
            *st = 8;
            break;
        }
        t = D_0054153F;
        if (t == 1 && (c & 0xA000)) {
            ((s32 (*)(s32))func_00319508)(0x80000001);
            if (*(u16 *)&D_00541540 == 0) {
                D_00541540 = t;
            } else {
                D_00541540 = 0;
            }
            break;
        }
        if (*(u16 *)&D_00541540 != 0) {
            break;
        }
        if (n < 2) {
            break;
        }
        if (D_0054153E != 0) {
            break;
        }
        if (b & 0x4000) {
            ((s32 (*)(s32))func_00319508)(0x80000001);
            if (++p->x4C >= n) {
                p->x4C = 0;
            }
            break;
        }
        if (b & 0x1000) {
            ((s32 (*)(s32))func_00319508)(0x80000001);
            if (--p->x4C < 0) {
                p->x4C = n - 1;
            }
        }
        break;
    case 6:
        p->x48 = 1;
        D_00541548[p->x5C[0]] = p->x4C;
        k = 1;
        if (D_0054153E == k || (u16)D_00541540 == k) {
            D_00541542 = D_0054153C;
        } else {
            D_00541542 = k << func_00236588(p->x4C);
        }
        *st = 7;
        break;
    case 8:
        p->x48 = -1;
        D_00541548[p->x5C[0]] = p->x4C;
        *st = 9;
        break;
    case 10:
        *st = 0xB;
        break;
    case 11:
        *st = 0xC;
        break;
    case 3:
    case 7:
    case 9:
    case 12:
        break;
    }
}

typedef struct {
    u8 pad0[0x4C];
    s16 x4C;
    u8 pad4E[0x56 - 0x4E];
    s16 x56;
    u8 pad58[0x60 - 0x58];
    s32 x60;
    s32 x64;
} Menu246BA0;

void func_00246BA0(Menu246BA0 *p) {
    s32 i;
    s32 n;
    s32 x = 0x18;
    s32 y = 0x88;

    func_00230E48();
    func_0020D3A0();
    func_00230E68();
    n = func_00236568();
    if (p->x64 == 1) {
        x = 0x118;
    }
    for (i = 0; i < n; i++, y += 0x48) {
        s32 blink = 1;
        s32 id = func_00236588(i);
        s32 cur;

        func_00219210(id);
        ((s32 (*)(s32, s32, s32, s32))func_0023B7A0)(id, p->x60, x, y);
        if (D_0054153E == 0 && *(u16 *)&D_00541540 == 0) {
            cur = blink && i == p->x4C;
        } else {
            cur = 1;
            if ((func_002356E8() + i) & 1) {
                blink = 0;
            }
        }
        if ((D_0054153C >> id) & 1) {
            ((s32 (*)(s32))func_00236818)(id);
        }
        if (p->x56 == 0x1000 && cur && blink) {
            func_00230E48();
            func_0020D3A0();
            func_00214D80(x + 0xC, y + 0xA, 0x2E, 0);
            func_00230E68();
        }
        if ((D_00541542 >> id) & 1) {
            if (func_00246870() < 0xD) {
                func_00246840();
                func_00236A40(2, 3, x + 0x28, y + 0x1E, (s32)func_00246858, 2.0f);
            }
        }
    }
    func_00236B28(2);
    D_00541542 = 0;
}

s32 func_00246D90(void) {
    return 1;
}

s32 func_00246D98(void) {
    return 1;
}

typedef struct {
    u8 pad0[8];
    void *x8;
    s32 xC;
    s32 x10;
    s32 x14;
    u8 pad18[4];
    s32 x1C;
    u8 pad20[0x1E];
    u8 x3E;
    u8 pad3F[0xD];
    s16 x4C;
    u8 pad4E[0xA];
    s16 x58;
    u8 pad5A[2];
    s32 x5C;
    s32 x60;
    s32 x64;
    u8 pad68[4];
    s32 x6C;
} P_00246DA0;


void func_00246DA0(s32 a, s32 b) {
    s32 w;
    P_00246DA0 *p;
    s32 n;
    s32 i;
    s32 max = 0x77;

    p = (P_00246DA0 *)func_00236E20();
    D_00541534 = (s32)p;
    n = func_00236568();
    for (i = 0; i < n; i++) {
        w = func_0021B3D8(func_00219210(func_00236588(i)), (s32)&w, 0);
        if (max < w) max = w;
    }
    p->x8 = (void *)func_00246880;
    p->xC = (s32)func_00246888;
    p->x10 = (s32)func_00246BA0;
    p->x14 = (s32)func_00246D90;
    p->x1C = (s32)func_00246D98;
    p->x3E = 2;
    p->x60 = a;
    p->x64 = b;
    p->x6C = max;
    p->x58 = 0x199;
    p->x5C = 0;
    p->x4C = D_00541548[0];
    func_00236DF0((u8 *)p);
    D_00541542 = 0;
}

void func_00246F00(void) {
    u8 *p = (u8 *)D_00541534;
    if (p) { p[0x41] = 1;
    D_00541534 = 0;
    };
}

typedef struct { u8 p0[0x32]; s16 y; u8 p1[0x45-0x34]; u8 cnt; u8 p2[2]; s8 cur; u8 p3[3]; s16 sel; u8 p4[0xE]; s32 tbl[1]; } T_00246F20;

void func_00246F20(void *o) {
    T_00246F20 *a = o;
    s32 n = a->cur; s32 r; if (n >= a->cnt) n = a->cnt - 1; r = 8; if (a->tbl[n]) r = 0x107;
    func_00236C48(r + 0x1A, (a->sel - a->y) * 0x18 + 0x78);
}

typedef struct E_00246F70 { u16 id; u8 pad2; u8 flag; } E_00246F70;

void func_00246F70(void *a0) {
    M_002470C8 *p = a0;
    E_00246F70 *e;
    s32 r;
    s32 i;
    s32 v;
    s32 lo;
    r = 0;
    lo = -1;
    i = lo < p->x48 ? p->x48 : 0;
    if (i >= p->x45) i = p->x45 - 1;
    v = p->x4C * 2 + p->x5C[i];
    if (p->x98 != 0) {
        switch (p->x46) {
        case 0:
            e = (E_00246F70 *)0x1C80000;
            e += v;
            if (e->flag != 0) {
                r = func_00220048(e->id);
            }
            break;
        case 4:
            e = (E_00246F70 *)0x1C80C00;
            e += v;
            if (e->id != 0xFF) {
                r = func_00220048(e->id);
            }
            break;
        case 2:
            e = (E_00246F70 *)0x1C80600;
            e += v;
            if (e->flag != 0) {
                r = func_00220048(e->id);
            }
            break;
        case 6:
            e = (E_00246F70 *)0x1C81000;
            e += v;
            if (e->flag != 0) {
                r = func_0023A3D0(e->id);
            }
            break;
        }
    }
    if (p->x48 >= 0) {
        func_00237198(r);
    }
}

void func_002470C8(M_002470C8 *p) {
    s32 a;
    s32 b;
    s32 c;
    s32 s;
    s32 *st;
    s32 m;
    s32 i;
    s32 k;
    s32 n;
    s32 v;
    s32 *q;
    s32 r;
    a = func_00230D38();
    b = func_00230D58();
    c = func_00230D48();
    if (p->x84 == 1) {
        return;
    }
    st = &p->x28;
    s = *st;
    again:
    switch (s) {
    case 0:
        func_00248CB0();
        *st = 1;
        break;
    case 1:
        m = 0;
        for (i = 0; i < 22; i++) {
            m |= ((s32 (*)(void *))func_00235440)(D_00541558 + i * 0x10);
        }
        m |= ((s32 (*)(void *))func_00235440)(D_005416B8);
        m |= ((s32 (*)(void *))func_00235440)(D_005416B8 + 0x10);
        if (m == 0) {
            *st = 2;
        }
        break;
    case 2:
        p->x42 = 1;
        func_00246F70(p);
        *st = 4;
        break;
    case 3:
        p->x48 = 0;
        p->x42 = 1;
        func_00246F70(p);
        *st = 4;
        break;
    case 5:
        *st = 6;
        break;
    case 4: {
        s = p->x46;
        if (s != 6 && p->x98 != 0 && (c & 0x20)) {
            if (p->x1C != 0 && p->x1C(p, (s16 *)(p->x4C * 2 + p->x5C[0]), p->x48) == 0) {
                ((s32 (*)(s32))func_00319508)(0x80000003);
                break;
            }
            ((s32 (*)(s32))func_00319508)(0x80000001);
            *st = 0x13;
            break;
        }
        if (c & 0x40) {
            ((s32 (*)(s32))func_00319508)(0x80000004);
            *st = 0x15;
            break;
        }
        n = p->x98;
        if (n == 0) {
            break;
        }
        if (c & 0x8000) {
            q = p->x5C;
            if (*(s32 *)((s32)q + (p->x48 << 2)) == 0) {
                break;
            }
            goto toggle;
        }
        if (c & 0x2000) {
            q = p->x5C;
            if (*(s32 *)((s32)q + (p->x48 << 2)) != 0) {
                break;
            }
            if (p->x4C * 2 < n - 1) {
            toggle:
                ((s32 (*)(s32))func_00319508)(0x80000001);
                *(s32 *)((s32)q + (p->x48 << 2)) = *(s32 *)((s32)q + (p->x48 << 2)) == 0;
                func_00246F70(p);
                break;
            }
            if (p->x4C == 0) {
                break;
            }
            ((s32 (*)(s32))func_00319508)(0x80000001);
            p->x4C--;
            *(s32 *)((s32)q + (p->x48 << 2)) = *(s32 *)((s32)q + (p->x48 << 2)) == 0;
            func_00246F70(p);
            break;
        }
        if ((b & 0x1000) && p->x4C > 0) {
            ((s32 (*)(s32))func_00319508)(0x80000001);
            p->x4C--;
            func_00246F70(p);
            if (p->x4C < p->x32) {
                p->x34 = p->x32 = p->x32 - 1;
            }
            break;
        }
        if ((b & 0x4000) && p->x4C < p->x30 - 1) {
            ((s32 (*)(s32))func_00319508)(0x80000001);
            p->x4C++;
            if (p->x4C * 2 + p->x5C[p->x48] >= p->x98) {
                p->x5C[p->x48] = 0;
            }
            func_00246F70(p);
            if (p->x4C >= p->x32 + p->x3A) {
                p->x34 = p->x32 = p->x32 + 1;
            }
            break;
        }
        if ((u8)s == 4 && func_00236568() >= 2) {
            if (c & 4) {
                ((s32 (*)(s32))func_00319508)(0x80000001);
                func_002385F8(3);
                r = ((s32 (*)(s32))func_00236678)((u16)D_00541518);
            } else if (c & 8) {
                ((s32 (*)(s32))func_00319508)(0x80000001);
                func_002385F8(3);
                r = ((s32 (*)(s32))func_00236640)((u16)D_00541518);
            } else {
                goto other;
            }
            D_00541518 = r;
            func_00238700(3, (u16)D_00541518);
            break;
        }
    other:
        if ((b & 1) && a == 1 && p->x4C > 0) {
            s = p->x32 - p->x3A;
            if (s < 0) {
                s = 0;
            }
            if (s == p->x32) {
                break;
            }
            p->x34 = s;
            ((s32 (*)(s32))func_002367F8)(0);
            s = 0xC;
            goto again;
        }
        if (!(b & 2)) {
            break;
        }
        if (a != 2) {
            break;
        }
        s = p->x30;
        if (p->x4C >= s - 1) {
            break;
        }
        v = p->x32 + p->x3A;
        if (v >= s - p->x3A) {
            v = s - p->x3A;
            if (v < 0) {
                v = 0;
            }
        }
        if (v == p->x32) {
            break;
        }
        p->x34 = v;
        ((s32 (*)(s32))func_002367F8)(0);
        s = 0x10;
        goto again;
    }
    case 0xB:
        ((s32 (*)(s32))func_00319508)(0x80000001);
        c = 0;
        p->x4A = 0x1000;
        *st = 0xD;
        s = 0xD;
        p->x34 = p->x32 = p->x32 - 1;
        goto again;
    case 0xC:
        ((s32 (*)(s32))func_00319508)(0x80000001);
        c = 0;
        p->x4A = 0x1000;
        *st = 0xE;
        s = 0xE;
        goto again;
    case 0xD:
        p->x4A -= 0x333;
        if (p->x4A > 0 && !(c & 0x1000)) {
            break;
        }
        p->x4A = 0;
        p->x4C -= p->x32 - p->x34;
        p->x32 = p->x34;
        c = 0;
        func_00246F70(p);
        ((s32 (*)(s32))func_002367F8)(1);
        *st = 4;
        s = 4;
        goto again;
    case 0xE:
        p->x4A -= 0x199;
        if (p->x4A > 0) {
            break;
        }
        p->x4A = 0;
        p->x4C -= p->x32 - p->x34;
        p->x32 = p->x34;
        c = 0;
        func_00246F70(p);
        ((s32 (*)(s32))func_002367F8)(1);
        *st = 4;
        s = 4;
        goto again;
    case 0xF:
        ((s32 (*)(s32))func_00319508)(0x80000001);
        c = 0;
        p->x4A = -0x1000;
        *st = 0x11;
        s = 0x11;
        p->x34 = p->x32 = p->x32 + 1;
        goto again;
    case 0x10:
        ((s32 (*)(s32))func_00319508)(0x80000001);
        c = 0;
        p->x4A = -0x1000;
        *st = 0x12;
        s = 0x12;
        goto again;
    case 0x11:
        p->x4A += 0x333;
        if (p->x4A < 0 && !(c & 0x4000)) {
            break;
        }
        goto shift;
    case 0x12:
        p->x4A += 0x199;
        if (p->x4A < 0) {
            break;
        }
    shift:
        p->x4A = 0;
        p->x4C += p->x34 - p->x32;
        p->x32 = p->x34;
        if (p->x4C * 2 + p->x5C[p->x48] >= p->x98) {
            p->x5C[p->x48] = 0;
        }
        c = 0;
    done:
        func_00246F70(p);
        ((s32 (*)(s32))func_002367F8)(1);
        *st = 4;
        s = 4;
        goto again;
    case 0x13:
        p->x2C[p->x48] = p->x4C;
        func_00246F20(p);
        s = ++p->x48;
        if (s >= p->x45) {
            *st = 0x14;
            s = 0x14;
            goto again;
        }
        p->x5C[s] = p->x5C[s - 1];
        p->x5C[p->x48 - 1 + p->x45] = p->x32;
        *st = 4;
        break;
    case 0x15:
        k = --p->x48;
        if (k < 0) {
            p->x4C = 0;
            *st = 0x16;
            s = 0x16;
            p->x32 = 0;
            p->x34 = 0;
            goto again;
        }
        p->x4C = p->x2C[k];
        p->x34 = p->x32 = p->x5C[k + p->x45];
        func_00246F70(p);
        *st = 4;
        break;
    case 0x19:
        break;
    case 0x16:
        p->x42 = 0;
        break;
    case 0x17:
        func_00248D78();
        *st = 0x18;
        s = 0x18;
        goto again;
    case 0x18:
        m = 0;
        for (i = 0; i < 22; i++) {
            m |= ((s32 (*)(void *))func_00235440)(D_00541558 + i * 0x10);
        }
        m |= ((s32 (*)(void *))func_00235440)(D_005416B8);
        m |= ((s32 (*)(void *))func_00235440)(D_005416B8 + 0x10);
        if (m == 0) {
            *st = 0x19;
        }
        break;
    }
}

void func_00247940(s32 *arg0) {
    arg0[10] = 0;
    if (D_00541530 != 0) { *(u8 *)(D_00541530 + 0x48) = 0;
    *(s32 *)(D_00541530 + 0x28) = 5;
    };
}

void func_00247968(s32 *arg0) {
    arg0[10] = 0;
    if (D_0054152C != 0) { *(u8 *)(D_0054152C + 0x48) = 0;
    *(s32 *)(D_0054152C + 0x28) = 5;
    };
}

void func_00247990(void) {
    if (D_00541534 != 0) { *(u8 *)(D_00541534 + 0x48) = 0;
    *(s32 *)(D_00541534 + 0x28) = 0;
    };
}

void func_002479B8(void) {
    if (D_0054152C != 0) { *(u8 *)(D_0054152C + 0x48) = 0;
    *(s32 *)(D_0054152C + 0x28) = 0;
    };
}

void func_002479E0(void) {
    if (D_0054152C != 0) { *(u8 *)(D_0054152C + 0x48) = 0;
    *(s32 *)(D_0054152C + 0x28) = 2;
    };
}

void func_00247A08(void) {
    u16 raw = D_0054154A;
    s16 v = raw;
    struct S_00247A08 *p;
    s32 w;
    if (v >= 0) { p = (struct S_00247A08 *)D_0054152C;
    p->x4C = v / 2;
    p->x5C = raw & 1;
    p->x32 = v / 2 - (p->x3A >> 1) + 1;
    w = p->x30 - p->x3A;
    if (p->x32 >= w) p->x32 = w;
    if (((struct S_00247A08 *)D_0054152C)->x32 < 0) ((struct S_00247A08 *)D_0054152C)->x32 = 0;
    ((struct S_00247A08 *)D_0054152C)->x34 = ((struct S_00247A08 *)D_0054152C)->x32;
    };
}

void func_00247A90(u8 *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    f32 buf[4];
    s32 i;
    s32 h;
    u8 *p;
    f32 f;
    func_0033EBE0((s32)buf, 0, 0x10);
    i = a3;
    switch (a4) {
    case 1:
        i = a3 + *(s16 *)(a0 + 0x34) * 2;
        break;
    case 0:
    case 2:
        i = a3 + *(s16 *)(a0 + 0x32) * 2;
        break;
    }
    if (i < 0) return;
    if (i >= func_00246428(a0[0x46])) return;
    p = D_00541558 + a3 * 16;
    h = func_002355A8(p);
    buf[0] = (func_00235598(p) / 4 + 0xC00 < 0x800 ? (f32)(func_00235598(p) / 4 + 0x400) * 3.1415927f : (f32)(0x400 - func_00235598(p) / 4) * -3.1415927f) / 2048.0f;
    if (func_00235598(D_00541558 + a3 * 16)) {
        func_0023B300(a1, h, (s32)buf, 6, 0);
    }
}

typedef struct { u16 x0; u8 x2; u8 x3; } E_00247C48;
s32 func_002167C0(s32);
s32 func_00216880(void);
void func_0023B9B8(s32, s32, s32, s32);

void func_00247C48(u8 *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    f32 t[4];
    s32 i;
    s32 h;
    s32 r;
    s32 f;
    u8 *p;
    E_00247C48 *b;
    func_0033EBE0((s32)t, 0, 0x10);
    i = a3;
    switch (a4) {
    case 0:
        i += *(s16 *)(a0 + 0x32) * 2;
        break;
    case 1:
        i += *(s16 *)(a0 + 0x34) * 2;
        break;
    case 2:
        i += *(s16 *)(a0 + 0x32) * 2;
        break;
    }
    h = a2;
    switch (a0[0x46]) {
    case 0:
    case 2:
        if (i < 0) return;
        if (i >= func_00246428(a0[0x46])) return;
        p = D_00541558 + a3 * 16;
        r = func_002355A8(p);
        t[0] = (func_00235598(p) / 4 + 0xC00 < 0x800 ? (f32)(func_00235598(p) / 4 + 0x400) * 3.1415927f : (f32)(0x400 - func_00235598(p) / 4) * -3.1415927f) / 2048.0f;
        b = (E_00247C48 *)0x1C80000;
        if (a0[0x46] == 2) b = (E_00247C48 *)0x1C80600;
        b = &b[i];
        h = r;
        if (a0[0x42]) h = a2;
        f = b->x2 == 0;
        if (func_00235598(D_00541558 + a3 * 16)) {
            func_0023B1C0(a1, h, (s32)t, 6, 0, i / 2 * 0x18, 0);
        }
        if (b->x0 != 0xFF && t[0] > -1.5707964f && t[0] < 1.5707964f) {
            if (a0[0x46] == 2) {
                func_00230E48();
                func_002167C0(6);
                func_0020EF50(b->x0, 7, 2, 0);
                func_0020FF48(b->x3, 0xE6, 5, 0);
                func_00216880();
                func_0020D4D8(0, 0x78, 0x1FF, *(u16 *)(a0 + 0x3A) * 0x18);
                func_0023B9B8(a1, h, (s32)t, 6);
                func_00230E68();
            } else {
                func_00230E48();
                func_002167C0(6);
                func_0020EF50(b->x0, 0xA, 2, f);
                func_0020FF48(b->x3, 0xE6, 5, f);
                func_00216880();
                func_0020D4D8(0, 0x78, 0x1FF, *(u16 *)(a0 + 0x3A) * 0x18);
                func_0023B9B8(a1, h, (s32)t, 6);
                func_00230E68();
            }
        }
        break;
    case 4:
        if (i < 0) return;
        if (i >= func_00246378()) return;
        p = D_00541558 + a3 * 16;
        r = func_002355A8(p);
        t[0] = (func_00235598(p) / 4 + 0xC00 < 0x800 ? (f32)(func_00235598(p) / 4 + 0x400) * 3.1415927f : (f32)(0x400 - func_00235598(p) / 4) * -3.1415927f) / 2048.0f;
        b = (E_00247C48 *)0x1C80C00;
        b = i + b;
        h = r;
        if (a0[0x42]) h = a2;
        f = b->x2 == 0;
        if (func_00235598(D_00541558 + a3 * 16)) {
            func_0023B1C0(a1, h, (s32)t, 6, 0, i / 2 * 0x18, 0);
        }
        if (b->x0 != 0xFF && t[0] > -1.5707964f && t[0] < 1.5707964f) {
            func_00230E48();
            func_002167C0(6);
            ((s32 (*)(s32, s32, s32, s32))func_0020EF50)(b->x0, 0xA, 2, f);
            if (b->x3) func_0020FF48(b->x3, 0xE6, 5, f);
            func_00216880();
            func_0020D4D8(0, 0x78, 0x1FF, *(u16 *)(a0 + 0x3A) * 0x18);
            func_0023B9B8(a1, h, (s32)t, 6);
            func_00230E68();
        }
        break;
    case 6:
        if (i < 0) return;
        if (i >= func_00246398()) return;
        p = D_00541558 + a3 * 16;
        r = func_002355A8(p);
        t[0] = (func_00235598(p) / 4 + 0xC00 < 0x800 ? (f32)(func_00235598(p) / 4 + 0x400) * 3.1415927f : (f32)(0x400 - func_00235598(p) / 4) * -3.1415927f) / 2048.0f;
        b = (E_00247C48 *)0x1C81000;
        b = i + b;
        h = r;
        if (a0[0x42]) h = a2;
        if (func_00235598(D_00541558 + a3 * 16)) {
            func_0023B1C0(a1, h, (s32)t, 6, 0, i / 2 * 0x18, 0);
        }
        if (b->x0 != 0xFF && t[0] > -1.5707964f && t[0] < 1.5707964f) {
            func_00230E48();
            func_002167C0(6);
            if (b->x3) func_0020ED60(b->x0, 0xA, 2, 0);
            func_00216880();
            func_0020D4D8(0, 0x78, 0x1FF, *(u16 *)(a0 + 0x3A) * 0x18);
            func_0023B9B8(a1, h, (s32)t, 6);
            func_00230E68();
        }
        break;
    }
    if (a0[0x45] == 2 && *(s8 *)(a0 + 0x48) > 0 && *(s16 *)(a0 + 0x2C) * 2 + *(s32 *)(a0 + 0x5C) == i) {
        if (func_002356E8() & 1) {
            func_00230E48();
            func_00214D80(a1 + 0x32, h + 2, 0x2E, 0);
            func_00230E68();
        }
    }
}

typedef struct { u8 pad0[0x32]; s16 x32; u8 pad34[0x11]; u8 x45; u8 pad46[2]; s8 x48; u8 pad49[3]; s16 x4C; u8 pad4E[0xE]; s32 x5C[1]; } S_00248410;

void func_00248410(u8 *a0, s32 x, s32 y) {
    S_00248410 *p = (S_00248410 *)a0;
    s32 n = p->x45;
    s32 i = p->x48;
    s32 flag;

    if (i >= n) i = n - 1;
    if ((p->x48 >= n && n != 2) || p->x48 < 0) {
        if (D_0054154C == 0) return;
    }
    if (p->x5C[i] != 0) x += 0xFF;
    y += (p->x4C - p->x32) * 0x18;
    flag = 1;
    if (D_0054154C == 2 && (func_002356E8() & 1)) {
        if (p->x48 > 0) flag = 0;
    }
    if (flag) func_00214D80(x + 0x1C, y + 2, 0x2E, func_00239538());
    func_00235EB0(x + 0x1C, y + 2);
}

void func_00248410(u8 *, s32, s32);

typedef struct { u8 pad0[0x30]; u16 x30; s16 x32; s16 x34; u8 pad36[4]; u16 x3A; u8 pad3C[6]; u8 x42; u8 pad43[3]; u8 x46; u8 pad47[3]; s16 x4A; u8 pad4C[0x38]; s32 x84; u8 pad88[0x10]; s32 x98; } S_00248548;

void func_00248548(u8 *a0) {
    S_00248548 *p = (S_00248548 *)a0;
    s32 y;
    s32 h;
    s32 i;
    s32 c;
    s32 m;
    s32 top;

    if (p->x84 == 1) return;
    h = p->x3A * 0x18;
    y = top = 0x78;
    if (p->x42 == 1) {
        func_0023A988();
        func_0023A430(0xFD, 0x68, 0x116, p->x30, p->x3A, p->x32);
    }
    func_0023AD10();
    if (p->x32 == p->x34) {
        for (i = 0; i < p->x3A; i++, y += 0x18) {
            func_00247A90(a0, 8, y, i * 2, 0);
            func_00247A90(a0, 0x108, y, i * 2 | 1, 0);
        }
    } else {
        for (i = 0; i < p->x3A; i++, y += 0x18) {
            func_00247A90(a0, 8, y, i * 2, 2);
            func_00247A90(a0, 0x108, y, i * 2 | 1, 2);
        }
    }
    y = 0x78;
    func_0023B268(8, func_002355A8(D_005416B8), 8, 0);
    func_0023B268(0x108, func_002355A8(D_005416B8 + 0x10), 8, 0);
    func_0023ADE0();
    func_0023A978(0, top, 0x1FF, h);
    if (p->x32 == p->x34) {
        for (i = 0; i < p->x3A; i++, y += 0x18) {
            func_00247C48(a0, 8, y, i * 2, 0);
            func_00247C48(a0, 0x108, y, i * 2 + 1, 0);
        }
    } else {
        for (i = 0; i < p->x3A; i++, y += 0x18) {
            func_00247C48(a0, 8, y, i * 2, 2);
            func_00247C48(a0, 0x108, y, i * 2 + 1, 2);
        }
        y = top - p->x4A * 0x129 / 4096;
        for (i = 0; i < p->x3A; i++, y += 0x18) {
            func_00247C48(a0, 8, y, i * 2, 1);
            func_00247C48(a0, 0x108, y, i * 2 + 1, 1);
        }
    }
    m = p->x46;
    switch (m) {
    case 0:
        c = 7;
        break;
    case 2:
        c = 0;
        break;
    case 4:
        c = 5;
        break;
    case 6:
        c = 7;
        break;
    default:
        c = 7;
        break;
    }
    func_0023A988();
    func_0023A9A0(8, func_002355A8(D_005416B8), c);
    func_0023A9A0(0x108, func_002355A8(D_005416B8 + 0x10), c);
    m = p->x98;
    if (m != 0) {
        func_00230E48();
        func_0020D3A0();
        func_00248410(a0, 8, 0x78);
        func_00230E68();
    }
}

s32 func_00248900(void) {
    return 1;
}

s32 func_00248908(void *a, s16 *b, s32 c) {
    s32 i = (s32)b;
    u8 *p = (u8 *)0x1C80000;
    p += i * 4;
    return p[2];
}

s32 func_00248920(void *a, s16 *b, s32 c) {
    s32 i = (s32)b;
    u8 *p = (u8 *)0x1C80C00;
    p += i * 4;
    return p[2];
}

typedef struct { u16 id; u8 flag; u8 cnt; } Item_00248938;

void func_00248938(s32 mode) {
    s32 n;
    s32 a;
    Item_00248938 *items;
    u16 *ids;
    u8 *cnts;
    s32 i;
    s32 j;
    s32 v;

    if (mode == 0) {
        ids = (u16 *)func_001D3490(&n);
        cnts = (u8 *)func_001D34F0(&n);
        items = (Item_00248938 *)0x1C80000;
    } else {
        ids = (u16 *)func_001D3910(&n);
        cnts = (u8 *)func_001D3970(&n);
        items = (Item_00248938 *)0x1C80600;
    }
    for (i = 0; i < 0x100; i++) {
        items[i].flag = 0;
        items[i].id = 0xFF;
        items[i].cnt = 0;
    }
    for (i = 0; i < n; i++) {
        if (ids[i] != 0xFF) {
            if (mode == 0) {
                v = ((u8 *)func_001CE6B8(ids[i], &a))[0x80] - 1;
            } else {
                v = ((u8 *)func_001CE858(ids[i], &a))[0xC] - 1;
            }
            items[v].flag = 1;
            items[v].id = ids[i];
            items[v].cnt = cnts[i];
        }
    }
    for (i = 0; i < n; i++) {
        ids[i] = 0xFF;
        cnts[i] = 0;
    }
    j = 0;
    for (i = 0; i < 0x100; i++) {
        if (items[i].flag == 1) {
            ids[j] = items[i].id;
            cnts[j] = items[i].cnt;
            j++;
        }
    }
    if (mode == 0) {
        func_00245AF0(1);
    } else {
        func_00245AF0(3);
    }
}

s32 func_00248B28(s32 k) {
    s32 r;
    u8 *p = (u8 *)func_00236E20();
    *(void **)(p + 0xC) = func_002470C8;
    *(void **)(p + 0x10) = func_00248548;
    *(void **)(p + 0x14) = func_00248900;
    p[0x3E] = 1;
    p[0x3F] = 0;
    *(s16 *)(p + 0x4C) = 0;
    *(s16 *)(p + 0x32) = 0;
    *(s16 *)(p + 0x34) = 0;
    p[0x45] = 1;
    p[0x46] = k;
    *(s32 *)(p + 0x5C) = 0;
    *(s32 *)(p + 0x60) = 0;
    *(s32 *)(p + 0x84) = 0;
    switch (k) { case 0: D_00541548[0] = 0;
    D_00541548[1] = 0;
    *(s16 *)(p + 0x30) = (func_00246338() + 1) / 2;
    *(s32 *)(p + 0x98) = func_00246338();
    p[0x36] = 3;
    *(s16 *)(p + 0x3A) = 0xB;
    break;
    case 6: p[0x45] = 1;
    *(s16 *)(p + 0x30) = (func_00246398() + 1) / 2;
    *(s32 *)(p + 0x98) = func_00246398();
    p[0x36] = 3;
    *(s16 *)(p + 0x3A) = 0xB;
    break;
    case 2: p[0x45] = 1;
    *(s16 *)(p + 0x30) = (func_00246358() + 1) / 2;
    *(s32 *)(p + 0x98) = func_00246358();
    p[0x36] = 3;
    *(s16 *)(p + 0x3A) = 0xB;
    break;
    case 4: D_00541548[0] = 0;
    D_00541548[1] = 0;
    *(s16 *)(p + 0x30) = (func_00246378() + 1) / 2;
    *(s32 *)(p + 0x98) = func_00246378();
    p[0x36] = 3;
    *(s16 *)(p + 0x3A) = 0xB;
    break;
    } end: func_00236DF0(p);
    return (s32)p;
}

extern u8 D_00541558[];
extern u8 D_005416B8[];

s32 func_00248CB0(void) {
    s32 i;

    for (i = 0; i < 11; i++) {
        func_00235410(D_00541558 + i * 0x20, 0x1BA, 0x78 + i * 0x18, i, 8, 0);
        func_00235410(D_00541558 + i * 0x20 + 0x10, 0x1BA, 0x78 + i * 0x18, i, 8, 0);
    }
    func_00235410(D_005416B8, -0x20, 0x68, 0, 8, 2);
    func_00235410(D_005416B8 + 0x10, -0x20, 0x68, 0, 8, 2);
}

s32 func_00248D78(void) {
    s8 *p = (s8 *)D_00541558;
    s32 i;
    for (i = 0; i < 11; i++, p += 0x20) {
        ((s32 (*)(s8 *, s32, s32))func_00235618)(p, 10 - i, 5);
        ((s32 (*)(s8 *, s32, s32))func_00235618)(p + 0x10, 10 - i, 5);
    }
    { s8 *q = (s8 *)D_005416B8; func_00235618(q, 0, 5); func_00235618(q + 0x10, 0, 5); }
}

void func_00248E20(void) {
    u8 *p = (u8 *)D_0054152C;
    if (p) { s32 v = *(s32 *)(p + 0x84);
    if (v == 1) { u8 *q;
    p[0x41] = v;
    q = (u8 *)D_0054152C;
    D_0054152C = 0;
    *(s32 *)(q + 0x10) = 0;
    } else *(s32 *)(p + 0x28) = 0x17;
    };
}

void func_00248E60(void) {
    u8 *p = (u8 *)D_00541530;
    if (p) { s32 v = *(s32 *)(p + 0x84);
    if (v == 1) { u8 *q;
    p[0x41] = v;
    q = (u8 *)D_00541530;
    D_00541530 = 0;
    *(s32 *)(q + 0x10) = 0;
    } else *(s32 *)(p + 0x28) = 0x17;
    };
}

void func_00248EA0(void) {
    s32 p;
    if (D_0054152C != 0) { *(u8 *)(D_0054152C + 0x41) = 1;
    p = D_0054152C;
    D_0054152C = 0;
    *(s32 *)(p + 0x10) = 0;
    };
}

void func_00248EC8(void) {
    s32 p;
    if (D_00541530 != 0) { *(u8 *)(D_00541530 + 0x41) = 1;
    p = D_00541530;
    D_00541530 = 0;
    *(s32 *)(p + 0x10) = 0;
    };
}

typedef struct { u8 pad[0x28]; s32 unk28; } E248EF0_w3;
s32 func_00248EF0(void) {
    if (D_0054152C && ((E248EF0_w3 *)D_0054152C)->unk28 != 0x19) {
        return 1;
    }
    return 0;
}

s32 func_00248F18(void) {
    register s32 r asm("$2") = 0; /* steering: only to put the result in v0 as in the original */
    if (D_00541530 != 0) r = *(s32 *)(D_00541530 + 0x28) != 0x19;
    return r;
}

void func_00248F40(s32 arg0) {
    *(s32 *)(D_0054152C + 0x84) = arg0;
}

void func_00248F50(s32 arg0) {
    *(s32 *)(D_00541530 + 0x84) = arg0;
}

void func_00248F60(s32 *p) {
    s32 v[4];
    s32 w[4];
    s32 b0;
    s32 b1;
    s32 b2;
    s32 *st;
    s32 s;
    s32 k;
    E4_01C80000 *e;
    E4_01C80000 *e11;
    E4_01C80000 *e8;
    E4_01C80000 *e10;
    s32 k8;
    s32 k10;
    M_002470C8 *q1;
    M_002470C8 *q9;
    M_002470C8 *q2;
    M_002470C8 *q3;
    M_002470C8 *q4;
    M_002470C8 *q5;
    M_002470C8 *q6;
    M_002470C8 *q7;
    u16 *h;
    u8 *c;
    s32 i;
    s32 j;
    st = p + 7;
    func_00230D38();
    func_00230D58();
    func_00230D48();
    s = *st;
    again:
    switch (s) {
    case 0:
        func_002479B8();
        *st = 1;
        break;
    case 1:
        if (((M_002470C8 *)D_0054152C)->x42 == 1) {
            *st = 2;
            s = 2;
            goto again;
        }
        break;
    case 2:
        D_0054154C = 0;
        func_002479E0();
        ((M_002470C8 *)D_0054152C)->x45 = 1;
        ((M_002470C8 *)D_0054152C)->x1C = func_00248908;
        func_00245AF0(0);
        func_00247A08();
        *st = 3;
        break;
    case 3:
        *st = 4;
        break;
    case 5:
        D_0054154C = 0;
        func_002479E0();
    case 4:
        *st = 6;
        break;
    case 6:
        D_0054154C = 0;
        if (((M_002470C8 *)D_0054152C)->x48 < 0) {
            *st = 0xE;
        }
        if (((M_002470C8 *)D_0054152C)->x48 > 0) {
            *st = 7;
            s = 7;
            goto again;
        }
        break;
    case 7:
        k = 1;
        q1 = ((M_002470C8 *)D_0054152C);
        e = ((E4_01C80000 *)0x01C80000);
        e += q1->x4C * 2 + q1->x5C[0];
        func_001CE6B8(e->x0, &b0);
        func_00246690(e->x0);
        D_0054154C = 2;
        if (((M_002470C8 *)D_0054152C)->x5C[0] != 0) {
            k = 2;
        }
        func_00236EB0(0);
        func_00246DA0(D_0054153A, k);
        ((M_002470C8 *)D_00541534)->x56 = 0x1000;
        *st = 9;
        break;
    case 8:
        k8 = 1;
        q2 = ((M_002470C8 *)D_0054152C);
        e8 = ((E4_01C80000 *)0x01C80000);
        e8 += q2->x4C * 2 + q2->x5C[0];
        func_001CE6B8(e8->x0, &b1);
        func_00246690(e8->x0);
        if (((M_002470C8 *)D_0054152C)->x5C[0] != 0) {
            k8 = 2;
        }
        func_00236EB0(0);
        func_00246DA0(D_0054153A, k8);
        ((M_002470C8 *)D_00541534)->x56 = 0x1000;
        *st = 9;
        break;
    case 9:
        if (((M_002470C8 *)D_00541534)->x48 < 0) {
            D_0054154C = 0;
            goto l92c4;
        }
        if (((M_002470C8 *)D_00541534)->x48 > 0) {
            *st = 0xA;
        }
        break;
    case 10:
        k10 = func_00236588(((M_002470C8 *)D_00541534)->x4C);
        q3 = ((M_002470C8 *)D_0054152C);
        e10 = ((E4_01C80000 *)0x01C80000);
        e10 += q3->x4C * 2 + q3->x5C[0];
        ((s32 (*)(s32))func_00319508)(0x80000062);
        if (D_0054153E == 1 || (u16)D_00541540 == 1) {
            func_00246550(0xFF, D_0054153C, e10->x0, (u16)D_00541540);
        } else {
            func_002464C8(k10, k10, e10->x0, 0);
        }
        s = 0xB;
        goto again;
    case 11:
        ((void (*)(s32, s32))func_001D3510)(D_00541538, -1);
        func_00245AF0(0);
        q4 = ((M_002470C8 *)D_0054152C);
        e11 = ((E4_01C80000 *)0x01C80000);
        e11 += q4->x4C * 2 + q4->x5C[0];
        if (e11->x3 != 0) {
            func_00247990();
            *st = 8;
        } else {
            *st = 0xD;
        }
        break;
    case 13:
        if (func_00246870() != 0) {
            break;
        }
    l92c4:
        func_00246F00();
    case 12:
        *st = 5;
        break;
    case 14:
        *st = 0xF;
        break;
    case 15:
        func_00245AF0(1);
        *st = 0x21;
        s = 0x21;
        goto again;
    case 16:
        v[1] = func_0023A1E0(0x1058);
        v[0] = func_0023A1E0(0x1059);
        w[1] = func_0023A208(0x1058);
        w[0] = func_0023A208(0x1059);
        func_00232DE0(0, v, w, 2);
        func_00232FA0(-0x333);
        ((s32 (*)(s32))func_00232FB8)(0x333);
        *st = 0x11;
        break;
    case 17:
        *st = 0x12;
        break;
    case 19:
        func_00232F38();
    case 18:
        func_00245AF0(1);
        *st = 0x14;
        break;
    case 20:
        q5 = ((M_002470C8 *)D_0037C90C);
        if (q5->x48 < 0) {
            *st = 0x1F;
            break;
        }
        if (q5->x48 > 0) {
            if (q5->x4C != 0) {
                if (q5->x4C != 1) {
                    break;
                }
                s = 0x17;
                goto again;
            }
            s = 0x15;
            goto again;
        }
        break;
    case 21:
        func_002479E0();
        ((M_002470C8 *)D_0054152C)->x45 = 2;
        ((M_002470C8 *)D_0054152C)->x1C = 0;
        func_00245AF0(1);
        *st = 0x16;
    case 22:
        q6 = ((M_002470C8 *)D_0054152C);
        if (q6->x48 < 0) {
            *st = 0x13;
            break;
        }
        if (q6->x48 < q6->x45) {
            break;
        }
        h = func_001D3490(&b2);
        c = func_001D34F0(&b2);
        q7 = ((M_002470C8 *)D_0054152C);
        i = q7->x2C[1] * 2 + q7->x5C[1];
        j = q7->x2C[0] * 2 + q7->x5C[0];
        {
            u16 t0 = h[i];
            u16 t1 = h[j];
            u8 t2 = c[j];
            u8 t3 = c[i];
            h[j] = t0;
            c[j] = t3;
            h[i] = t1;
            c[i] = t2;
        }
        func_00245AF0(1);
        ((M_002470C8 *)D_0054152C)->x5C[0] = ((M_002470C8 *)D_0054152C)->x5C[1];
        s = 0x15;
        goto again;
    case 23:
        func_00319508(0x8000007B);
        func_00248938(0);
        *st = 0x18;
    case 24:
        *st = 0x13;
        s = 0x13;
        goto again;
    case 33:
        func_00232F10();
        ((s32 (*)(s32))func_00232FA0)(0x333);
        *st = 0x22;
        break;
    case 34:
        switch (((M_002470C8 *)D_0037C908)->x4C) {
        case 0:
        case 1:
            if (D_0054152C == 0) {
                func_00245AF0(1);
                D_0054152C = func_00248B28(0);
                ((M_002470C8 *)D_0054152C)->x48 = -1;
            } else {
                func_00248F40(0);
            }
            if (D_00541530 != 0) {
                func_00248F50(1);
            }
            break;
        case 2:
            if (D_00541530 == 0) {
                D_00541530 = func_00248B28(6);
                ((M_002470C8 *)D_00541530)->x28 = 0x16;
                ((M_002470C8 *)D_00541530)->x48 = -1;
            } else {
                func_00248F50(0);
            }
            if (D_0054152C != 0) {
                func_00248F40(1);
            }
            break;
        }
        if (((M_002470C8 *)D_0037C908)->x48 < 0) {
            *st = 0x23;
        }
        if (((M_002470C8 *)D_0037C908)->x48 > 0) {
            switch (((M_002470C8 *)D_0037C908)->x4C) {
            case 0:
                *st = 2;
                break;
            case 1:
                *st = 0x10;
                break;
            case 2:
                *st = 0x19;
                break;
            }
        }
        break;
    case 25:
        ((M_002470C8 *)D_00541530)->x28 = 2;
        ((M_002470C8 *)D_00541530)->x48 = 0;
        *st = 0x1A;
        break;
    case 26:
        *st = 0x1B;
        break;
    case 27:
        *st = 0x1C;
        break;
    case 28:
        if (((M_002470C8 *)D_00541530)->x48 != 0) {
            *st = 0x1D;
        }
        break;
    case 29:
        q9 = ((M_002470C8 *)D_00541530);
        q9->x28 = 0x16;
        q9->x48 = -1;
        *st = 0x1E;
        break;
    case 31:
        func_00232FB8(-0x333);
        func_00232FA0(0x333);
        func_00232F80();
        func_00245AF0(1);
        *st = 0x20;
    case 30:
    case 32:
        *st = 0x21;
        break;
    case 35:
        func_00248E20();
        func_00248E60();
        *st = 0x24;
    case 36:
        if (func_00248EF0() != 0) {
            break;
        }
        if (func_00248F18() != 0) {
            break;
        }
        *st = 0x25;
        break;
    case 37:
        func_002385F8(5);
        func_00238700(2, 0);
        break;
    }
}

void func_00249780(void) {
    D_00541528++;
}

void func_00249798(void) {
}

s32 func_002497A0(s32 arg0, s32 arg1) {
    s32 r = 1;
    if (arg1 == 2) { if (!func_00246388()) r = 0;
    } return r;
}

void func_002497D8(u8 *a, s32 b) {
    s32 v[4];
    s32 w[4];
    *(s32 *)(a + 0x1C) = 0;
    D_0054154C = 0;
    D_00541518 = b;
    D_00541540 = 0;
    func_00245AF0(0);
    func_00245AF0(6);
    D_0054152C = func_00248B28(0);
    D_00541530 = 0;
    v[0] = func_0023A1E0(0x1055);
    v[1] = func_0023A1E0(0x1056);
    v[2] = func_0023A1E0(0x1057);
    w[0] = func_0023A208(0x1055);
    w[1] = func_0023A208(0x1056);
    w[2] = func_0023A208(0x1057);
    func_00232D60((s32)func_002497A0, v, w, 3);
    func_00232ED8(0);
    func_00247A08();
    func_0023E3B8();
    func_0023E980();
    func_00246830();
}

void func_002498B8(void) {
    func_00248EA0();
    func_00248EC8();
    func_00246F00();
    func_00232F60();
}

void func_002498E8(void) {
}

void func_002498F0(s32 *p) {
    s32 b0;
    s32 *st;
    s32 s;
    M_002470C8 *q1;
    M_002470C8 *q2;
    M_002470C8 *q3;
    u16 *h;
    u8 *c;
    s32 i;
    s32 j;
    s32 k;
    st = p + 7;
    func_00230D38();
    func_00230D58();
    func_00230D48();
    s = *st;
    again:
    switch (s) {
    case 0:
        func_002479B8();
        *st = 1;
        break;
    case 1:
        if (((M_002470C8 *)D_0054152C)->x42 == 1) {
            *st = 2;
            s = 2;
            goto again;
        }
        break;
    case 2:
        func_002479E0();
        ((M_002470C8 *)D_0054152C)->x45 = 2;
        ((M_002470C8 *)D_0054152C)->x1C = 0;
        func_00245AF0(3);
        *st = 3;
    case 3:
        q1 = (M_002470C8 *)D_0054152C;
        if (q1->x48 < 0) {
            *st = 6;
            break;
        }
        if (q1->x48 < q1->x45) {
            break;
        }
        h = func_001D3910(&b0);
        c = func_001D3970(&b0);
        q2 = (M_002470C8 *)D_0054152C;
        i = q2->x2C[1] * 2 + q2->x5C[1];
        j = q2->x2C[0] * 2 + q2->x5C[0];
        {
            u16 t0 = h[i];
            u16 t1 = h[j];
            u8 t2 = c[j];
            u8 t3 = c[i];
            h[j] = t0;
            c[j] = t3;
            h[i] = t1;
            c[i] = t2;
        }
        func_00245AF0(3);
        ((M_002470C8 *)D_0054152C)->x5C[0] = ((M_002470C8 *)D_0054152C)->x5C[1];
        s = 2;
        goto again;
    case 4:
        func_00319508(0x8000007B);
        func_00248938(2);
        *st = 5;
    case 5:
        *st = 6;
        s = 6;
        goto again;
    case 6:
        func_00232F10();
        ((s32 (*)(s32))func_00232FA0)(0x333);
        *st = 7;
        break;
    case 7:
        k = ((M_002470C8 *)D_0037C908)->x4C;
        switch (k) {
        case 0:
        case 1:
            if (D_0054152C == 0) {
                func_00245AF0(3);
                D_0054152C = func_00248B28(2);
                ((M_002470C8 *)D_0054152C)->x48 = -1;
            }
            func_00248EC8();
            break;
        }
        if (((M_002470C8 *)D_0037C908)->x48 < 0) {
            *st = 8;
        }
        if (((M_002470C8 *)D_0037C908)->x48 > 0) {
            q3 = (M_002470C8 *)D_0037C908;
            switch (q3->x4C) {
            case 0:
                *st = 2;
                break;
            case 1:
                *st = 4;
                break;
            }
        }
        break;
    case 8:
        func_00248E20();
        *st = 9;
    case 9:
        if (func_00248EF0() != 0) {
            break;
        }
        *st = 0xA;
        break;
    case 10:
        func_002385F8(0x10);
        func_00238700(2, 0);
        break;
    }
}

void func_00249BC0(void) {
    D_00541528++;
}

void func_00249BD8(void) {
}

void func_00249BE0(u8 *a, s32 b) {
    s32 v[4];
    s32 w[4];
    *(s32 *)(a + 0x1C) = 0;
    D_0054154C = 0;
    D_00541518 = b;
    D_00541540 = 0;
    func_00245AF0(2);
    D_0054152C = func_00248B28(2);
    D_00541530 = 0;
    v[0] = func_0023A1E0(0x105D);
    v[1] = func_0023A1E0(0x105E);
    w[0] = func_0023A208(0x105D);
    w[1] = func_0023A208(0x105E);
    func_00232D60(0, v, w, 2);
    func_00232ED8(0);
    func_0023E3B8();
    func_0023E980();
}

void func_00249C90(void) {
    func_00248EA0();
    func_00248EC8();
    func_00232F60();
}

void func_00249CB8(void) {
}

void func_00249CC0(s32 *p) {
    s32 b0;
    s32 b1;
    s32 b2;
    s32 *st;
    s32 s;
    s32 k;
    s32 k8;
    s32 k10;
    s32 r;
    s32 n;
    s32 z;
    E4_01C80000 *e;
    E4_01C80000 *e8;
    E4_01C80000 *e10;
    M_002470C8 *q1;
    M_002470C8 *q2;
    M_002470C8 *q3;
    st = p + 7;
    func_00230D38();
    func_00230D58();
    func_00230D48();
    s = *st;
    again:
    switch (s) {
    case 0:
        func_002479B8();
        *st = 1;
        break;
    case 1:
        if (((M_002470C8 *)D_0054152C)->x42 == 1) {
            *st = 2;
            s = 2;
            goto again;
        }
        break;
    case 2:
        D_0054154C = 0;
        func_002479E0();
        ((M_002470C8 *)D_0054152C)->x45 = 1;
        ((M_002470C8 *)D_0054152C)->x1C = func_00248920;
        func_00247A08();
        *st = 3;
        break;
    case 3:
        *st = 4;
        break;
    case 5:
        D_0054154C = 0;
        func_002479E0();
    case 4:
        *st = 6;
        break;
    case 6:
        D_0054154C = 0;
        if (((M_002470C8 *)D_0054152C)->x48 < 0) {
            *st = 0xE;
        }
        if (((M_002470C8 *)D_0054152C)->x48 > 0) {
            *st = 7;
            s = 7;
            goto again;
        }
        break;
    case 7:
        k = 1;
        q1 = (M_002470C8 *)D_0054152C;
        e = (E4_01C80000 *)0x01C80C00;
        e += q1->x4C * 2 + q1->x5C[0];
        func_001CE6B8(e->x0, &b0);
        func_00246690(e->x0);
        D_0054154C = 2;
        if (((M_002470C8 *)D_0054152C)->x5C[0] != 0) {
            k = 2;
        }
        func_00236EB0(0);
        D_00541540 = 0;
        func_00246DA0(D_0054153A, k);
        ((M_002470C8 *)D_00541534)->x56 = 0x1000;
        *st = 9;
        break;
    case 8:
        k8 = 1;
        q2 = (M_002470C8 *)D_0054152C;
        e8 = (E4_01C80000 *)0x01C80C00;
        e8 += q2->x4C * 2 + q2->x5C[0];
        func_001CE6B8(e8->x0, &b1);
        func_00246690(e8->x0);
        if (((M_002470C8 *)D_0054152C)->x5C[0] != 0) {
            k8 = 2;
        }
        func_00236EB0(0);
        func_00246DA0(D_0054153A, k8);
        ((M_002470C8 *)D_00541534)->x56 = 0x1000;
        *st = 9;
        break;
    case 9:
        if (((M_002470C8 *)D_00541534)->x48 < 0) {
            D_0054154C = 0;
            goto l_f00;
        }
        if (((M_002470C8 *)D_00541534)->x48 > 0) {
            *st = 0xA;
        }
        break;
    case 10:
        k10 = func_00236588(((M_002470C8 *)D_00541534)->x4C);
        q3 = (M_002470C8 *)D_0054152C;
        e10 = (E4_01C80000 *)0x01C80C00;
        e10 += q3->x4C * 2 + q3->x5C[0];
        ((s32 (*)(s32))func_00319508)(0x80000062);
        if (D_0054153E == 1 || (u16)D_00541540 == 1) {
            func_00246550((u16)D_00541518, D_0054153C, e10->x0, (u16)D_00541540);
        } else {
            func_002464C8((u16)D_00541518, k10, e10->x0, 0);
        }
        s = 0xB;
        goto again;
    case 11:
        r = (u16)D_00541518;
        n = ((s32 (*)(s32))func_00235B58)(r);
        z = ((u8 *)func_001CE618(D_00541538, &b2))[0x26];
        n -= z;
        func_00235B78(r, n);
        func_00245AF0(4);
        if (n >= z) {
            func_00247990();
            *st = 8;
        } else {
            *st = 0xD;
        }
        break;
    case 13:
        if (func_00246870() != 0) {
            break;
        }
    l_f00:
        func_00246F00();
    case 12:
        *st = 5;
        break;
    case 14:
        func_00248E20();
        *st = 0xF;
    case 15:
        if (func_00248EF0() != 0) {
            break;
        }
        *st = 0x10;
        break;
    case 16:
        func_002385F8(3);
        func_00238700(2, 0);
        break;
    }
}

void func_0024A0C0(void) {
    D_00541528++;
}

void func_0024A0D8(void) {
}

void func_0024A0E0(u8 *a, s32 b) {
    s32 i;

    *(s32 *)(a + 0x1C) = 0;
    D_0054154C = 0;
    D_00541518 = b;
    D_00541540 = 0;
    for (i = 2; i >= 0; i--) D_005416D8[i] = 0xFF;
    for (i = 0; i < func_00236568(); i++) D_005416D8[i] = func_001D1CD8(func_00236588(i));
    func_001D1C78(*(u16 *)&D_00541518, 0x500A);
    func_001D0B68(*(u16 *)&D_00541518);
    func_00245AF0(4);
    D_0054152C = func_00248B28(4);
    D_00541530 = 0;
    func_00247A08();
    func_0023E460(((s32 (*)(s32))func_00236620)(*(u16 *)&D_00541518), 0xD8, 0x28);
    func_0023E980();
    func_00246830();
}

void func_0024A1F8(void) {
    s32 i = 0;
    func_00248EA0();
    func_00248EC8();
    func_00246F00();
    while (i < func_00236568()) { func_001D1C78(func_00236588(i), D_005416D8[i]);
    func_001D0B68(func_00236588(i));
    i++;
    };
}

void func_0024A288(void) {
}
