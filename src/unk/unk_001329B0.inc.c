
f32 func_001329B0(s32 arg0, s32 arg1, s32 arg2) {
    f32 r = ((f32 (*)(f32))func_00315D48)(func_0014A538(arg0, arg2));
    return r;
}

s32 func_001329D8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = ((s32 (*)(s32))func_00315DB8)(func_0014A470(arg0, arg2));
    return r;
}

s32 func_00132A00(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = ((s32 (*)(s32))func_00315DF8)(func_0014A470(arg0, arg2));
    return r;
}

s32 func_00132A28(u8 *a0, s32 a1, s32 a2) {
    s32 v0;
    s32 v1;
    s32 v2;
    s32 v3;
    u8 *p;
    v0 = func_0014A470((s32)a0, a2);
    v1 = func_0014A470((s32)a0, a2);
    v2 = func_0014A470((s32)a0, a2);
    v3 = func_0014A470((s32)a0, a2);
    v3 = v3 < 0 ? 0 : (v3 < 32 ? v3 : 31);
    p = (u8 *)func_00147A80() + (v3 * 8 + 0xA4);
    if (v2 < 0 || v1 < 0) { p[0] = 0;
    p[1] = 0;
    } else { v2 = v2 / 8;
    v1 = v1 / 4;
    p[0] = (v2 & 0x3F) | 0x80;
    p[1] = v1 & 0x7F;
    *(s32 *)(p + 4) = v0;
    *(u16 *)(p + 2) = *(u16 *)(a0 + 0x2E);
    } return 1;
}

f32 func_00132B30(s32 arg0, s32 arg1, s32 arg2) {
    f32 r = func_00315668(func_0014A538(arg0, arg2));
    return r;
}

f32 func_00132B58(s32 arg0, s32 arg1, s32 arg2) {
    f32 r = func_00315688(func_0014A538(arg0, arg2));
    return r;
}

f32 func_00132B80(s32 arg0, s32 arg1, s32 arg2) {
    f32 r = func_003156A8(func_0014A538(arg0, arg2));
    return r;
}

f32 func_00132BA8(s32 arg0, s32 arg1, s32 arg2) {
    f32 r = func_0032BB78(func_0014A538(arg0, arg2));
    return r;
}

f32 func_00132BD0(s32 a0, s32 a1, s32 a2) {
    f32 x = func_0014A538(a0, a2);
    f32 r = func_0032CCA8(func_0014A538(a0, a2), x);
    return r;
}

f32 func_00132C28(s32 a, s32 b, s32 c) {
    f32 x = func_0014A538(a, c);
    return sqrtf(x);
}

f32 func_00132C70(s32 a, s32 b, s32 c) {
    f32 x = func_0014A538(a, c);
    return 1.0f / sqrtf(x);
}

s32 func_00132CC8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_00315930(func_0014A470(arg0, arg2));
    return r;
}

s32 func_00132CF0(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_00315950(func_0014A470(arg0, arg2));
    return r;
}

s32 func_00132D18(s32 a, s32 b, s32 c) {
    f32 w = func_0014A538(a, c);
    f32 x = func_0014A538(a, c);
    f32 y = func_0014A538(a, c);
    s32 r = ((s32 (*)(f32, f32, f32, f32))func_00315970)(func_0014A538(a, c), y, x, w);
    return r;
}

f32 func_00132DA8(s32 a0, s32 a1, s32 a2) {
    f32 f0;
    f32 f1;
    f32 f2;
    f32 f3;
    f32 f4;
    f32 f5;
    s32 i1;
    s32 i2;
    f32 *p;
    f32 *q;
    f0 = func_0014A538(a0, a2);
    f1 = func_0014A538(a0, a2);
    f2 = func_0014A538(a0, a2);
    f3 = func_0014A538(a0, a2);
    f4 = func_0014A538(a0, a2);
    f5 = func_0014A538(a0, a2);
    i1 = func_0014A470(a0, a2);
    i2 = func_0014A470(a0, a2);
    p = ((f32 *(*)(s32, s32))func_001482A8)(a0, i2);
    q = ((f32 *(*)(s32, s32))func_001482A8)(a0, i1);
    func_00315A10(p, q, f5, f4, f3, f2, f1, f0);
    return *p;
}

f32 func_00132EC8(s32 arg0, s32 arg1, s32 arg2) {
    f32 r = func_00315788(func_0014A538(arg0, arg2));
    return r;
}

f32 func_00132EF0(s32 a, s32 b, s32 c) {
    f32 x = func_0014A538(a, c);
    f32 y = func_0014A538(a, c);
    f32 z = func_0014A538(a, c);
    f32 r = func_00315B00(z, y, x);
    return r;
}

f32 func_00132F68(s32 a, s32 b, s32 c) {
    f32 u = func_0014A538(a, c);
    f32 v = func_0014A538(a, c);
    f32 w = func_0014A538(a, c);
    f32 x = func_0014A538(a, c);
    f32 y = func_0014A538(a, c);
    f32 r = ((f32 (*)(f32, f32, f32, f32, f32, f32))func_00315C38)(func_0014A538(a, c), y, x, w, v, u);
    return r;
}

f32 func_00133030(s32 a, s32 b, s32 c) {
    f32 t = func_0014A538(a, c);
    f32 u = func_0014A538(a, c);
    f32 v = func_0014A538(a, c);
    f32 w = func_0014A538(a, c);
    f32 x = func_0014A538(a, c);
    f32 y = func_0014A538(a, c);
    f32 r = ((f32 (*)(f32, f32, f32, f32))func_00315CA0)(func_0014A538(a, c), v - y, u - x, t - w);
    return r;
}

f32 func_00133108(s32 a, s32 b, s32 c) {
    f32 f = func_0014A538(a, c);
    s32 i = func_0014A470(a, c);
    s32 j = func_0014A470(a, c);
    c = func_0014A470(a, c);
    j = func_001482A8((u8 **)a, j);
    func_003165D0(func_001482A8((u8 **)a, c), j, i, f);
    return 0.0f;
}

f32 func_001331C0(s32 a, s32 b, s32 c) {
    f32 x = func_0014A538(a, c);
    f32 y = func_0014A538(a, c);
    f32 z = func_0014A538(a, c);
    func_003161A8(func_001482A8((u8 **)a, func_0014A470(a, c)), z, y, x);
    return 0.0f;
}

f32 func_00133260(s32 a, s32 b, s32 c) {
    return __builtin_fabsf(func_0014A538(a, c));
}

f32 func_00133280(s32 a, s32 b, s32 c) {
    f32 x0 = func_0014A538(a, c);
    f32 y0 = func_0014A538(a, c);
    f32 x1 = func_0014A538(a, c);
    f32 y1 = func_0014A538(a, c);
    x1 -= x0;
    y1 -= y0;
    return sqrtf(y1 * y1 + x1 * x1);
}

f32 func_00133338(s32 a, s32 b, s32 c) {
    f32 x0 = func_0014A538(a, c);
    f32 y0 = func_0014A538(a, c);
    f32 z0 = func_0014A538(a, c);
    f32 x1 = func_0014A538(a, c);
    f32 y1 = func_0014A538(a, c);
    f32 z1 = func_0014A538(a, c);
    x1 -= x0;
    y1 -= y0;
    z1 -= z0;
    return sqrtf(z1 * z1 + y1 * y1 + x1 * x1);
}

u8 *func_00133420(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 i = func_0014A470(a, c);
    u8 *p;
    i = i < 0 ? 0 : (i < 8 ? i : 7);
    p = (u8 *)func_00147A80() + (i * 8 + 0x1A4);
    if (x != 0) {
        x = func_001482A8((u8 **)a, x);
    }
    *(s32 *)p = x;
    return p;
}

s32 func_001334B8(s32 a, s32 b, s32 c) {
    *(s32 *)(func_00133420(a, b, c) + 4) = 0;
    return 0;
}

s32 func_001334E0(s32 a, s32 b, s32 c) {
    *(s32 *)(func_00133420(a, b, c) + 4) = 1;
    return 0;
}

void *func_00133508(void) {
    return &D_0047BFD8;
}

s32 func_00133518(void) {
    return 0;
}

void func_00133520(s32 arg0, s32 *arg1, s32 arg2) {
    *arg1 = func_0014A470(arg0, arg2);
}

s32 func_00133550(s32 arg0, s32 *arg1) {
    return --*arg1 < 1;
}

s32 func_00133568(s32 arg0, s32 arg1, s32 arg2) {
    func_00158E70(arg0, func_0014A470(arg0, arg2));
    return 1;
}

s32 func_001335A0(s32 a0, s32 b, s32 c) {
    u8 *a = (u8 *)a0;
    s32 i;
    s32 r = func_0014A470(a0, c);
    switch (a[0xAA]) { case 4: case 5: func_00158190(a);
    break;
    case 1: if (*(s32 *)(a + 0x9C) != 0) { for (i = 0; i < 4; ) { func_0014A438(a0, c, i);
    i++;
    func_00133568(a0, b, c);
    } func_00158C80(*(s32 *)(a + 0x9C));
    *(s32 *)(a + 0x38) &= ~0x10;
    if (r != 0) { func_001037F0(*(u16 *)(a + 0xA8), 0);
    func_0033ED50(D_0047BFF0, *(u16 *)(a + 0xA8), *(u16 *)(a + 0xA8));
    } *(s32 *)(a + 0x9C) = 0;
    } break;
    case 2: func_00167808(a0);
    break;
    case 0: case 3: break;
    } a[0xAA] = 0;
    *(u16 *)(a + 0xA8) = 0;
    return 0;
}

s32 func_001336C8(s32 a0, s32 a1, s32 a2) {
    s32 r;
    func_0014A438(a0, a2, 0);
    r = func_001335A0(a0, a1, a2);
    return r;
}

s32 func_00133720(u8 *a, s32 b, s32 c) {
    u8 *r;
    u8 *q;
    s32 k;
    r = (u8 *)func_00147A80();
    q = func_00147BA0(a);
    func_001336C8((s32)a, b, c);
    k = func_0014A470((s32)a, c);
    *(s32 *)(a + 0x9C) = ((s32 (*)(s32, s32))func_001586B8)(k, *(u16 *)(a + 0x2E));
    func_00158630(a);
    func_001095B0(*(void **)(a + 0x9C), a[0xAF]);
    func_001178F8(*(s32 *)(a + 0x9C), *(f32 *)(q + 0x20));
    func_001176E8(*(s32 *)(a + 0x9C), *(f32 *)(q + 0x20));
    *(u16 *)(a + 0xA8) = k;
    a[0xAA] = 1;
    func_00148FD8(a, 0, *(f32 *)(q + 0), *(f32 *)(q + 4), *(f32 *)(q + 8));
    if (*(u16 *)(r + 0x1A) == 0) { if (a[0xAA] == 1 && *(s32 *)(a + 0x9C) != 0) { func_001095B0(*(void **)(a + 0x9C), a[0xAF]);
    } func_00317928(a[0xAF], *(u16 *)(a + 0x2E));
    } if (*(s32 *)(a + 0x38) & 0x20) func_00145C80(a, 0);
    if (*(s32 *)(a + 0x38) & 0x40) func_00145C80(a, 1);
    if (*(s32 *)(a + 0x38) & 0x80) func_00145C80(a, 2);
    return 0;
}

s32 func_00133888(void) {
    s32 r = ((s32 (*)(void))func_00133720)();
    return r;
}

void func_001338A8(s32 arg0, s32 *arg1, s32 arg2) {
    arg1[0] = func_0014A470(arg0, arg2);
    arg1[1] = 0;
}

s32 func_001338D8(u8 *a, s32 *b) {
    s32 r = 0;
    u8 *t = func_00172340();
    s32 st = b[1];
    s32 x = b[0];
    switch (st) {
    case 0:
        if (func_00145A80()) {
            break;
        }
        st = 1;
    case 1:
        if ((*(s32 (**)(s32))(t + 8))(1)) {
            break;
        }
        if (func_00317D58()) {
            break;
        }
        if (func_0016BFC0()) {
            break;
        }
        func_00145A90(*(u16 *)(a + 0x2E));
    case 2:
        ((void (*)(s32, s32))func_00107358)(x, 0);
        st = 3;
    case 3:
        if (func_00107360(x, 0) == 1) {
            break;
        }
        func_0011FB80(x);
        st = 4;
    case 4:
        r = 5;
        if (func_0011FD08(x) == 1) {
            r = 0;
        }
        break;
    }
    b[1] = st;
    return r;
}

s32 func_001339F8(u8 *a, s32 *b, s32 c) {
    s32 r;
    func_0014A438((s32)a, c, *b);
    r = ((s32 (*)(u8 *, s32 *, s32))func_00133720)(a, b, c);
    func_00145AE8(*(u16 *)(a + 0x2E));
    return r;
}

s32 func_00133A60(u8 *a, s32 b, s32 c) {
    s32 x, y, k;
    s32 *p17;
    s32 *p19;
    s32 off;
    s32 t;
    x = func_0014A470((s32)a, c);
    y = func_0014A470((s32)a, c);
    k = func_0014A470((s32)a, c);
    func_0014A438((s32)a, c, k);
    func_00133568((s32)a, b, c);
    if (!*(s32 *)(a + 0x9C)) return 0;
    if (!y) return 0;
    t = func_00158658(y);
    off = k << 2;
    { u8 *b1 = a + 0xB18;
    u8 *b2 = a + 0xB28;
    p17 = (s32 *)(b1 + off);
    p19 = (s32 *)(b2 + off);
    } *p17 = t;
    *p19 = x;
    func_001095B0((void *)*p17, 0xF);
    if (*p17) { ((void (*)(s32, s32, s32, s32, s32))func_00158718)(*(u16 *)(a + 0xA8), *p17, *(s32 *)(a + 0x9C), *p19, k);
    func_00119610(*p17, 0);
    func_001184A8(*p17, 0);
    func_00119DB8(*p17, 0);
    func_00118910(*p17, *(u32 *)((a + off) + 0xB40) & 1);
    func_0011BC38(*p17, (*(u32 *)((a + off) + 0xB40) >> 1) & 1);
    *(u16 *)(a + 0xB54) |= 1 << k;
    *(s16 *)(a + (k << 1) + 0xB38) = y;
    } return 1;
}

s32 func_00133BD8(s32 a, s32 b, s32 c) {
    s32 x;
    s32 y;
    func_0014A470(a, c);
    x = func_0014A470(a, c);
    y = func_0014A470(a, c);
    func_001336C8(a, b, c);
    *(u8 *)(a + 0xAA) = 2;
    *(s16 *)(a + 0xA8) = y;
    func_001677D0(a, y, x);
    if (y == 1) *(u32 *)(a + 0x34) |= 0x100000;
    else *(u32 *)(a + 0x34) &= ~0x100000;
    func_0014A438(a, c, 2);
    func_00137590(a, b, c);
    return 0;
}

s32 func_00133CC8(u8 *arg0, s32 arg1, s32 arg2) {
    *(s16 *)(arg0 + 0xA8) = func_0014A470((s32)arg0, arg2);
    arg0[0xAA] = 3;
    return 0;
}

s32 func_00133D00(u8 *arg0, s32 arg1, s32 arg2) {
    *(s16 *)(arg0 + 0xA8) = func_0014A470((s32)arg0, arg2);
    arg0[0xAA] = 4;
    return 0;
}

s32 func_00133D38(u8 *arg0, s32 arg1, s32 arg2) {
    *(s16 *)(arg0 + 0xA8) = func_0014A470((s32)arg0, arg2);
    arg0[0xAA] = 5;
    return 0;
}

s32 func_00133D70(void) {
    return 0;
}

f32 func_00133D78(u8 *a, s32 b, s32 c) {
    f32 v = func_0014A538((s32)a, c);
    func_00148900(a, a[0x32], v);
    return v;
}

s32 func_00133DC0(void * arg0) {
    s32 r = func_00148818(arg0);
    return r;
}

s32 func_00133DE0(void *arg0) {
    return *(u8 *)((u8 *)arg0 + 0xaa);
}

s32 func_00133DE8(void *arg0) {
    return *(u16 *)((u8 *)arg0 + 0xa8);
}

s32 func_00133DF0(u8 *arg0) {
    s32 r = func_001503F0(*(u16 *)(arg0 + 0x2E));
    return r;
}

s32 func_00133E10(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2);
    func_0011D2D0(v);
    return v;
}

s32 func_00133E48(s32 a, s32 b, s32 c) {
    f32 y = func_0014A538(a, c);
    f32 x = func_0014A538(a, c);
    func_00148E20(a, 0, x, y);
    return 0;
}

s32 func_00133EB0(u8 *p, s32 b, s32 c) {
    u8 *e = (u8 *)func_00147A80();
    f32 x = func_0014A538((s32)p, c);
    f32 y = func_0014A538((s32)p, c);
    func_00148FD8(p, 0, func_0014A538((s32)p, c), y, x);
    return 0;
}

s32 func_00133F38(s32 a, s32 b, s32 c) {
    f32 y = func_0014A538(a, c);
    f32 x = func_0014A538(a, c);
    func_00148E20(a, 1, x, y);
    return 0;
}

s32 func_00133FA0(u8 *a, s32 b, s32 c) {
    f32 x = func_0014A538((s32)a, c);
    f32 y = func_0014A538((s32)a, c);
    f32 z = func_0014A538((s32)a, c);
    func_00148FD8(a, 1, z, y, x);
    return 0;
}

s32 func_00134020(s32 a0, s32 a1, s32 a2) {
    f32 v = func_0014A538(a0, a2);
    ((void (*)(s32, f32, f32))func_00149268)(a0, func_0014A538(a0, a2), v);
    return 0;
}

s32 func_00134080(u8 *a, s32 b, s32 c) {
    f32 x = func_0014A538((s32)a, c);
    f32 y = func_0014A538((s32)a, c);
    f32 z = func_0014A538((s32)a, c);
    func_001491E8(a, z, y, x);
    return 0;
}

s32 func_00134100(s32 arg0, s32 arg1, s32 arg2) {
    func_0014C318(arg0, func_0014A470(arg0, arg2));
    return 0;
}

s32 func_00134138(s32 arg0, s32 arg1, s32 arg2) {
    func_0014C418(arg0, func_0014A470(arg0, arg2));
    return 0;
}

void func_00134170(u8 *a, s32 b, s32 c) {
    u8 *e = a + (a[0x32] * 0x4C + 0x5B8);
    f32 x = func_0014A538((s32)a, c);
    f32 y = func_0014A538((s32)a, c);
    *(f32 *)(e + 0xC) = x;
    *(f32 *)(e + 8) = y;
}

f32 func_001341E0(u8 *a, s32 b, s32 c) {
    u8 *e = *(u8 **)(func_00149F60(a, a[0x32]) + 0x48);
    f32 x = func_0014A538((s32)a, c);
    f32 y = func_0014A538((s32)a, c);
    if (0.0f < x) {
        *(f32 *)(e + 0x10) = x;
    } else {
        *(f32 *)(e + 0x10) = 1.0f;
    }
    *(f32 *)(e + 0xC) = y;
    return y;
}

f32 func_00134278(s32 a, s32 b, s32 c) {
    f32 r;
    func_0014A538(a, c);
    r = func_0014A538(a, c);
    return r;
}

s32 func_001342B8(void) {
    s32 r = func_001476C0();
    return r;
}

s32 func_001342D8(void) {
    s32 r = func_00147720();
    return r;
}

s32 func_001342F8(void) {
    s32 r = func_00147740();
    return r;
}

s32 func_00134318(void) {
    s32 r = func_00147760();
    return r;
}

void func_00134338(u8 *p, s32 b, s32 c) {
    u8 *q = p + (p[0x32] * 0x4C + 0x5B8);
    *(f32 *)(q + 0x18) = func_0014A538((s32)p, c);
}

s32 func_00134378(u8 *arg0, s32 arg1, s32 arg2) {
    s32 d = func_0014A470((s32)arg0, arg2);
    s32 flags = func_0014A470((s32)arg0, arg2);
    s32 b = func_0014A470((s32)arg0, arg2);
    u8 *e = func_001491D0(arg0);
    func_001570D0(arg0, 0);
    switch ((s32)(flags & 0xFFFF007F)) {
    case 7: {
        f32 *v = (f32 *)func_00147BA0(arg0);
        *(f32 *)(e + 0x1C) = v[0];
        *(f32 *)(e + 0x20) = v[1];
        *(f32 *)(e + 0x24) = v[2];
        *(f32 *)(e + 0x18) = 0.0f;
        *(f32 *)(e + 8) = 0.0f;
        break;
    }
    case 9: {
        f32 diff;
        f32 step;
        f32 dist;
        func_00147BA0(arg0);
        diff = *(f32 *)(e + 0x2C) - *(f32 *)(e + 0x20);
        if (0.0f < diff) step = -*(f32 *)(e + 0x18);
        else step = *(f32 *)(e + 0x18);
        dist = (diff - step) * 2.0f;
        if (dist < 0.0f) {
            dist = -dist;
            step = diff - dist * 0.5f;
        }
        *(f32 *)(e + 0x34) = dist;
        *(f32 *)(e + 0x18) = step;
        *(f32 *)(e + 8) = 0.0f;
        break;
    }
    case 5:
    case 6:
        *(f32 *)(e + 8) = 0.0f;
        break;
    default:
        if (*(f32 *)(e + 0xC) != 0.0f) *(f32 *)(e + 0xC) = 1.0f / *(f32 *)(e + 0xC);
        break;
    }
    if (*(f32 *)(e + 0x38) == 0.0f) flags |= 0x800;
    func_00149600(arg0, b, flags, d);
    return 0;
}

s32 func_00134540(u8 *arg0, s32 arg1, s32 arg2) {
    s32 a = func_0014A470((s32)arg0, arg2);
    s32 flags = func_0014A470((s32)arg0, arg2);
    s32 b = func_0014A470((s32)arg0, arg2);
    u8 *p = *(u8 **)(func_00149F60(arg0, arg0[0x32]) + 0x48);
    func_001570D0(arg0, 0);
    if (!(flags & 0x10000)) {
        switch ((s32)(flags & 0xFFFE001F)) {
        case 2: {
            s32 v = *(f32 *)(p + 0x30);
            if (flags & 0x800) {
                if (0.0f < (f32)v) v = (f32)v - 6.2831855f;
            }
            if (flags & 0x400) {
                if ((f32)v < 0.0f) v = (f32)v + 6.2831855f;
            }
            *(s32 *)(p + 0xC) = 0;
            *(f32 *)(p + 0x10) = __builtin_fabsf(*(f32 *)(p + 0x14) * 0.8333333f / (f32)v);
            break;
        }
        case 3:
        case 4:
            break;
        default:
            if (*(f32 *)(p + 0x10) != 0.0f) *(f32 *)(p + 0x10) = 1.0f / *(f32 *)(p + 0x10);
            break;
        }
    }
    func_00149690(arg0, b, flags, a);
    do { return 0; } while (0);
}

s32 func_00134718(u8 *arg0) {
    s32 r = 5;
    if (*(u16 *)(arg0 + arg0[0x32] * 0x4C + 0x5BA) & 0x7F) r = 0;
    return r;
}

s32 func_00134740(u8 *arg0) {
    u8 *p = func_00149F60(arg0, arg0[0x32]);
    return (*(u32 *)(*(u8 **)(p + 0x48) + 4) & 0xFFFE001F) ? 0 : 5;
}

f32 func_00134778(u8 *a, s32 b, s32 c) {
    f32 v = func_0014A538((s32)a, c);
    func_00148948(a, v);
    return v;
}

f32 func_001347C0(u8 *a, s32 b, s32 c) {
    f32 v = func_0014A538((s32)a, c);
    func_001489C0(a, v);
    return v;
}

f32 func_00134808(u8 *a, s32 b, s32 c) {
    f32 v = func_0014A538((s32)a, c);
    func_00148918(a, v);
    return v;
}

s32 func_00134850(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    func_00147578(func_0014A470(a0, a2), x, 1);
    return 0;
}

s32 func_001348B0(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    func_00147578(func_0014A470(a0, a2), x, 1);
    return 0;
}

s32 func_00134910(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    func_00147578(func_0014A470(a0, a2), x, 0);
    return 0;
}

s32 func_00134970(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    func_00147578(func_0014A470(a0, a2), x, 0);
    return 0;
}

s32 func_001349D0(u8 *a) {
    s32 r;
    f32 *v = (f32 *)func_00147BA0(a);
    a += a[0x32] * 0x4C + 0x5B8;
    r = ((s32 (*)(f32, f32, f32, f32))func_00315970)(v[0], v[2], *(f32 *)(a + 0x28), *(f32 *)(a + 0x30));
    return r;
}

/* 0 diffs */
f32 func_00134A20(s32 a, s32 b, s32 c) {
    f32 *p = (f32 *)func_00147BA0((u8 *)a);
    f32 x = func_0014A538(a, c);
    f32 y = func_0014A538(a, c);
    f32 z = func_0014A538(a, c);
    return func_00315970(p[0], p[2], z, x);
}

f32 func_00134AA0(u8 *p) {
    f32 r[4];
    f32 *v = (f32 *)func_00147BA0(p);
    u8 *q = p + (p[0x32] * 0x4C + 0x5B8);
    func_00315A10(r, &r[1], v[0], v[1], v[2], *(f32 *)(q + 0x28), *(f32 *)(q + 0x2C), *(f32 *)(q + 0x30));
    return r[1];
}

f32 func_00134B00(u8 *p, s32 b, s32 c) {
    f32 r[4];
    f32 *v = (f32 *)func_00147BA0(p);
    f32 x = func_0014A538((s32)p, c);
    f32 y = func_0014A538((s32)p, c);
    f32 z = func_0014A538((s32)p, c);
    func_00315A10(r, &r[1], v[0], v[1], v[2], z, y, x);
    return r[1];
}

f32 func_00134BA0(u8 *a, s32 b, s32 c) {
    u8 *p = func_00147BA0(a);
    f32 x = func_0014A538((s32)a, c);
    *(f32 *)(p + 0x20) = x;
    return x;
}

f32 func_00134BF0(u8 *a, s32 b, s32 c) {
    u8 *p = func_00147BA0(a);
    f32 x = func_0014A538((s32)a, c);
    *(f32 *)(p + 0x24) = x;
    return x;
}

void func_00134C40(u8 *p, s32 b, s32 c) {
    u8 *q = p + (p[0x32] * 0x4C + 0x5B8);
    *(f32 *)(q + 0x44) = func_00315788(func_0014A538((s32)p, c));
}

void func_00134C88(u8 *p, s32 b, s32 c) {
    u8 *q = p + (p[0x32] * 0x4C + 0x5B8);
    *(f32 *)(q + 0x48) = func_00315788(func_0014A538((s32)p, c));
}

f32 func_00134CD0(u8 *a, s32 b, s32 c) {
    u8 *q = func_00147BA0(a);
    f32 x = func_00315788(func_0014A538((s32)a, c));
    u8 *e = a + (a[0x32] * 0x48 + 0x864);
    *(f32 *)(e + 0x24) = x;
    *(f32 *)(e + 0x30) = func_00315788(*(f32 *)(q + 0x34) - x);
    return x;
}

f32 func_00134D58(u8 *a, s32 b, s32 c) {
    u8 *q = func_00147BA0(a);
    f32 x = func_00315788(func_0014A538((s32)a, c));
    u8 *e = a + (a[0x32] * 0x48 + 0x864);
    *(f32 *)(e + 0x28) = x;
    *(f32 *)(e + 0x34) = func_00315788(*(f32 *)(q + 0x30) - x);
    return x;
}

f32 func_00134DE0(u8 *a, s32 b, s32 c) {
    u8 *q = func_00147BA0(a);
    f32 x = func_00315788(func_0014A538((s32)a, c));
    u8 *e = a + (a[0x32] * 0x48 + 0x864);
    *(f32 *)(e + 0x2C) = x;
    *(f32 *)(e + 0x38) = func_00315788(*(f32 *)(q + 0x38) - x);
    return x;
}

f32 func_00134E68(u8 *a, s32 b, s32 c) {
    u8 *p = func_00147BA0(a);
    f32 x = func_00315788(func_0014A538((s32)a, c));
    *(f32 *)(p + 0x34) = x;
    return x;
}

f32 func_00134EC0(u8 *a, s32 b, s32 c) {
    u8 *p = func_00147BA0(a);
    f32 x = func_00315788(func_0014A538((s32)a, c));
    *(f32 *)(p + 0x30) = x;
    return x;
}

f32 func_00134F18(u8 *a, s32 b, s32 c) {
    u8 *p = func_00147BA0(a);
    f32 x = func_00315788(func_0014A538((s32)a, c));
    *(f32 *)(p + 0x38) = x;
    return x;
}

f32 func_00134F70(u8 *arg0, s32 arg1, s32 arg2) {
    f32 v = func_0014A538((s32)arg0, arg2);
    f32 r = func_001489F0(arg0, arg0[0x32], v);
    return r;
}

f32 func_00134FA8(u8 *arg0, s32 arg1, s32 arg2) {
    f32 v = func_0014A538((s32)arg0, arg2);
    f32 r = func_00148A08(arg0, arg0[0x32], v);
    return r;
}

f32 func_00134FE0(u8 *arg0, s32 arg1, s32 arg2) {
    f32 v = func_0014A538((s32)arg0, arg2);
    f32 r = func_00148A20(arg0, arg0[0x32], v);
    return r;
}

f32 func_00135018(u8 *arg0, s32 arg1, s32 arg2) {
    f32 v = func_0014A538((s32)arg0, arg2);
    f32 r = func_00148A38(arg0, arg0[0x32], v);
    return r;
}

f32 func_00135050(u8 *arg0, s32 arg1, s32 arg2) {
    f32 v = func_0014A538((s32)arg0, arg2);
    f32 r = func_00148A50(arg0, arg0[0x32], v);
    return r;
}

f32 func_00135088(u8 *arg0, s32 arg1, s32 arg2) {
    f32 v = func_0014A538((s32)arg0, arg2);
    f32 r = func_00148A68(arg0, arg0[0x32], v);
    return r;
}

f32 func_001350C0(u8 *a, s32 b, s32 c) {
    f32 v = func_0014A538((s32)a, c);
    func_00148A80(a, v);
    return v;
}

f32 func_00135108(u8 *a, s32 b, s32 c) {
    f32 v = func_0014A538((s32)a, c);
    func_00148B40(a, v);
    return v;
}

f32 func_00135150(u8 *a, s32 b, s32 c) {
    f32 v = func_0014A538((s32)a, c);
    func_00148BA0(a, v);
    return v;
}

f32 func_00135198(u8 *a, s32 b, s32 c) {
    f32 v = func_0014A538((s32)a, c);
    func_00148AE0(a, v);
    return v;
}

f32 func_001351E0(u8 *a, s32 b, s32 c) {
    f32 v = func_0014A538((s32)a, c);
    func_00148C00(a, v);
    return v;
}

f32 func_00135228(u8 *a, s32 b, s32 c) {
    f32 v = func_0014A538((s32)a, c);
    func_00148C60(a, v);
    return v;
}

s32 func_00135270(u8 *a0, s32 a1, s32 a2) {
    s32 i;
    u8 *p = func_00148118(func_0014A470((s32)a0, a2));
    for (i = 0;
    i < 9;
    i++) func_00149278(p, i);
    return 0;
}

s32 func_001352D0(u8 *a, s32 b, s32 c) {
    func_00149278(func_00148118(func_0014A470((s32)a, c)), -1);
    return 0;
}

s32 func_00135308(u8 *a0, s32 a1, s32 a2) {
    s32 i;
    u8 *p = func_00148118(func_0014A470((s32)a0, a2));
    for (i = 0;
    i < 9;
    i++) func_00149360(p, i);
    return 0;
}

s32 func_00135368(u8 *a, s32 b, s32 c) {
    func_00149360(func_00148118(func_0014A470((s32)a, c)), -1);
    return 0;
}

s32 func_001353A0(s32 a, s32 b, s32 c) {
    s32 v = func_0014A470(a, c);
    u8 *p;
    if (v < 0) p = (u8 *)a;
    else p = func_00148118(v);
    return *(u16 *)(p + 0x2E);
}

f32 func_001353E8(s32 a, s32 b, s32 c) {
    return *(f32 *)(func_00147BA0(func_00148118(func_0014A470(a, c))) + 0);
}

f32 func_00135418(s32 a, s32 b, s32 c) {
    return *(f32 *)(func_00147BA0(func_00148118(func_0014A470(a, c))) + 4);
}

f32 func_00135448(s32 a, s32 b, s32 c) {
    return *(f32 *)(func_00147BA0(func_00148118(func_0014A470(a, c))) + 8);
}

void func_00135478(u8 *p, s32 a, s32 b) {
    s32 r = ((s32 (*)(u8 *, s32))func_0014A470)(p, b);
    u8 v = p[0xAB];
    s32 n = r;
    /* steering only */
    __asm__("" : : "r"(n) : "$2");
    p[0xAB] = v | (1 << n);
}

s32 func_001354B8(u8 *p, s32 b, s32 c) {
    s32 v = func_0014A470((s32)p, c);
    p[0xAB] &= ~(1 << v);
    return 0;
}

s32 func_00135500(s32 arg0) {
    func_001496E0(arg0, 0xFF);
    return 0;
}

s32 func_00135520(s32 arg0, s32 arg1, s32 arg2) {
    func_001496E0(arg0, func_0014A470(arg0, arg2));
    return 0;
}

f32 func_00135558(u8 *arg0) {
    return *(f32 *)(*(u8 **)(func_00149F60(arg0, arg0[0x32]) + 0x48) + 0x3C);
}

f32 func_00135580(u8 *arg0) {
    return *(f32 *)(*(u8 **)(func_00149F60(arg0, arg0[0x32]) + 0x48) + 0x40);
}

f32 func_001355A8(u8 *arg0) {
    return *(f32 *)(*(u8 **)(func_00149F60(arg0, arg0[0x32]) + 0x48) + 0x44);
}

u16 func_001355D0(u8 *arg0) {
    u16 v = *(u16 *)(arg0 + 0x2E);
    func_00152270(v);
    return v;
}

s32 func_00135600(u8 *a, s32 b, s32 c) {
    u8 *h = (u8 *)func_00147A80();
    s32 v = func_0014A470((s32)a, c);
    u32 idx;
    if (**(u8 **)a == 1) { *(s32 *)(a + 0x40) = v;
    func_00158630(a);
    } func_00152F68(a, 1);
    func_00152F10();
    idx = v;
    if ((u32)v >= 8) idx = 15;
    if (!*(u16 *)(h + 0x1A)) { if (a[0xAA] == 1 && *(s32 *)(a + 0x9C)) func_001095B0(*(void **)(a + 0x9C), idx);
    a[0xAF] = idx;
    func_00317928(idx, *(u16 *)(a + 0x2E));
    } return v;
}

/* 0 diffs */
s32 func_001356D8(u8 *a, s32 b, s32 c) {
    s32 v = func_0014A470((s32)a, c);
    if (*(u16 *)((u8 *)func_00147A80() + 0x1A) == 0) {
        if (a[0xAA] == 1 && *(void **)(a + 0x9C)) func_001095B0(*(void **)(a + 0x9C), v);
        a[0xAF] = v;
        func_00317928(v, *(u16 *)(a + 0x2E));
    }
    return v;
}

s32 func_00135758(s32 a, s32 b, s32 c) {
    u8 *s = (u8 *)func_00147A80();
    s32 v = func_0014A470(a, c);
    u8 *o = func_00148118(func_0014A470(a, c));
    if (*(u16 *)(s + 0x1A) != 0) return v;
    if (o[0xAA] == 1 && *(s32 *)(o + 0x9C) != 0) func_001095B0(*(void **)(o + 0x9C), v);
    o[0xAF] = v;
    func_00317928(v, *(u16 *)(o + 0x2E));
    return v;
}

s32 func_00135808(void) {
    s32 r = func_00313AE8(0, 0, func_00147FE0());
    return r;
}

s32 func_00135838(void) {
    s32 r = func_00313AE8(0, 0, func_00148000());
    return r;
}

s32 func_00135868(void) {
    s32 r = func_00313AE8(0, 0, func_00148010());
    return r;
}

s32 func_00135898(void) {
    s32 r = func_00313AE8(0, 0, func_00148020());
    return r;
}

s32 func_001358C8(void) {
    s32 r = func_00313AE8(0, 0, func_00148030());
    return r;
}

s32 func_001358F8(void) {
    return func_00147FE0();
}

s32 func_00135918(void) {
    return func_00148000();
}

s32 func_00135938(void) {
    return func_00148010();
}

s32 func_00135958(void) {
    return func_00148020();
}

s32 func_00135978(void) {
    return func_00148030();
}

s32 func_00135998(s32 a, s32 b, s32 c) {
    s32 v = func_0014A470(a, c);
    return (func_00313AE8(0, 0, func_00147FE0()) >> v) & 1;
}

s32 func_001359E0(s32 a, s32 b, s32 c) {
    s32 v = func_0014A470(a, c);
    return (func_00313AE8(0, 0, func_00148000()) >> v) & 1;
}

s32 func_00135A28(s32 a, s32 b, s32 c) {
    s32 v = func_0014A470(a, c);
    return (func_00313AE8(0, 0, func_00148010()) >> v) & 1;
}

s32 func_00135A70(s32 a, s32 b, s32 c) {
    s32 v = func_0014A470(a, c);
    return (func_00313AE8(0, 0, func_00148020()) >> v) & 1;
}

s32 func_00135AB8(s32 a, s32 b, s32 c) {
    s32 v = func_0014A470(a, c);
    return (func_00313AE8(0, 0, func_00148030()) >> v) & 1;
}

s32 func_00135B00(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2);
    return (func_00147FE0() >> v) & 1;
}

s32 func_00135B38(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2);
    return (func_00148000() >> v) & 1;
}

s32 func_00135B70(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2);
    return (func_00148010() >> v) & 1;
}

s32 func_00135BA8(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2);
    return (func_00148020() >> v) & 1;
}

s32 func_00135BE0(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2);
    return (func_00148030() >> v) & 1;
}

typedef union { f32 f; s32 i; } U_00135C18;

s32 func_00135C18(s32 a0, s32 a1, s32 a2) {
    /* register pins below exist only to reproduce the original allocation */
    U_00135C18 *r = (U_00135C18 *)func_00147BA0((u8 *)a0);
    f32 a = func_0014A538(a0, a2);
    f32 b = func_0014A538(a0, a2);
    register f32 c __asm__("$f21") = func_0014A538(a0, a2);
    register f32 d __asm__("$f22") = func_0014A538(a0, a2);
    f32 e = func_0014A538(a0, a2);
    f32 f = func_0014A538(a0, a2);
    register u8 *q __asm__("$2") = *(u8 **)a0; register s32 s __asm__("$3") = *q; register s32 k __asm__("$2"); k = 2;
    if (s == k || s == 5) {
        r[7].f = -1.0f;
        r[1].f = e;
        r[2].f = d;
        r[12].f = c;
        r[13].f = b;
        r[14].f = a;
        r[0].f = f;
        *(s32 *)(a0 + 0x34) |= 0x10080;
        return 1;
    }
    return 0;
}

s32 func_00135D38(s32 a0, s32 a1, s32 a2) {
    f32 *x;
    f32 *p;
    s32 r;
    x = (f32 *)func_0014A470(a0, a2);
    p = (f32 *)((s32 (*)(s32, s32))func_001482A8)(a0, func_0014A470(a0, a2));
    x = (f32 *)((s32 (*)(s32, s32))func_001482A8)(a0, (s32)x);
    func_0014A3A8(a0, a2, *p++);
    func_0014A3A8(a0, a2, *p++);
    func_0014A3A8(a0, a2, *p);
    func_0014A3A8(a0, a2, *x++);
    func_0014A3A8(a0, a2, *x++);
    func_0014A3A8(a0, a2, *x);
    r = func_00135C18(a0, a1, a2);
    return r;
}

s32 func_00135E38(u8 *a, s32 b, s32 c) {
    u8 *r = func_00147BA0(a);
    f32 f = func_0014A538((s32)a, c);
    u8 s = **(u8 **)a;
    if (s == 2 || s == 5 || s == 3 || s == 6) { ((U_001360F8 *)(r + 0x1C))->f = f;
    *(s32 *)(a + 0x34) |= 0x10000;
    return 1;
    } return 0;
}

s32 func_00135EC8(s32 a, s32 b, s32 c) {
    s32 v = func_0014A470(a, c) != 0;
    u8 k = **(u8 **)a;
    if ((u32)(k - 2) < 2 || k == 5 || k == 6) { *(s32 *)(a + 0x34) = (*(s32 *)(a + 0x34) & -0x81) | (v << 7) | 0x10000;
    return 1;
    } return 0;
}

s32 func_00135F48(s32 a, s32 b, s32 c) {
    s32 v = func_0014A470(a, c);
    u8 *p = func_00148118(func_0014A470(a, c));
    u8 t;
    if (v) v = 1;
    t = **(u8 **)p;
    if ((u8)(t - 2) < 2 || t == 5 || t == 6) { *(s32 *)(p + 0x34) = (*(s32 *)(p + 0x34) & ~0x80) | ((v & 1) << 7) | 0x10000;
    return 1;
    } return 0;
}

s32 func_00136000(void) {
    s32 r = ((s32 (*)(void))func_00135EC8)();
    return r;
}

s32 func_00136020(void) {
    s32 r = ((s32 (*)(void))func_00135F48)();
    return r;
}

s32 func_00136040(u8 *a, s32 b, s32 c) {
    u8 *p = func_00147BA0(a);
    f32 f2, f1, f3;
    u8 t;
    f1 = func_0014A538((s32)a, c);
    f2 = func_0014A538((s32)a, c);
    f3 = func_0014A538((s32)a, c);
    t = **(u8 **)a;
    if (t == 3 || t == 6) { *(f32 *)(p + 0x0) = f3;
    *(f32 *)(p + 0x4) = f2;
    *(f32 *)(p + 0x8) = f1;
    ((U_001360F8 *)(a + 0x34))->i |= 0x10080;
    return 1;
    } return 0;
}

s32 func_001360F8(u8 *a, s32 b, s32 c) {
    u8 *p = func_00147BA0(a);
    f32 f2, f1, f3;
    u8 t;
    f1 = func_0014A538((s32)a, c);
    f2 = func_0014A538((s32)a, c);
    f3 = func_0014A538((s32)a, c);
    t = **(u8 **)a;
    if (t == 3 || t == 6) { *(f32 *)(p + 0x30) = f3;
    *(f32 *)(p + 0x38) = f2;
    *(f32 *)(p + 0x1C) = f1;
    ((U_001360F8 *)(a + 0x34))->i |= 0x10000;
    return 1;
    } return 0;
}

s32 func_001361B0(s32 a0, s32 a1, s32 a2) {
    s32 r;
    func_0014A3A8(a0, a2, -1.0f);
    r = func_001360F8(a0, a1, a2);
    return r;
}

/* 0 diffs */
typedef union { f32 f; s32 i; } U_00136208;
s32 func_00136208(u8 *a, s32 b, s32 c) {
    u8 *p = func_00147BA0(a);
    f32 f = func_0014A538((s32)a, c);
    u8 t = **(u8 **)a;
    if (t == 3 || t == 6) {
        ((U_00136208 *)(p + 0x34))->f = f;
        ((U_00136208 *)(a + 0x34))->i |= 0x10000;
        return 0;
    }
    return 0;
}

typedef struct { u32 lo : 16; u32 f : 1; u32 rest : 15; } Bits_00136288;
s32 func_00136288(u8 *a, s32 b, s32 c) {
    u8 *p = func_00147BA0(a);
    *(f32 *)(p + 0x48) = func_0014A538((s32)a, c);
    ((Bits_00136288 *)(a + 0x34))->f = 1;
    return 1;
}

s32 func_001362E8(void) {
    s32 r = ((s32 (*)(void))func_00136288)();
    return r;
}

s32 func_00136308(void) {
    func_00152C60();
    return 1;
}

s32 func_00136328(void) {
    func_00152AB8();
    return 0;
}

s32 func_00136348(u8 *p, s32 b, s32 c) {
    s32 r = func_00152F68(p, func_0014A470((s32)p, c));
    func_00152F10();
    return r;
}

s32 func_00136388(s32 arg0) {
    func_00152F68(arg0, 1);
    func_00152F10();
    return 1;
}

s32 func_001363B0(s32 arg0) {
    func_00152F68(arg0, 0);
    func_00152F10();
    return 0;
}

void func_001363D8(T_001363D8 *a, s32 b, s32 c) {
    T_001363D8 *p = (T_001363D8 *)func_00147BA0((u8 *)a);
    p->x40 = (s32)func_0014A538((s32)a, c);
    a->f16 = 1;
}

void func_00136448(T_001363D8 *a, s32 b, s32 c) {
    T_001363D8 *p = (T_001363D8 *)func_00147BA0((u8 *)a);
    p->x44 = (s32)func_0014A538((s32)a, c);
    a->f16 = 1;
}

typedef union { u32 i; f32 f; } U_001364B8;
f32 func_001364B8(u8 *a, s32 b, s32 c) {
    u8 *p = func_00147BA0(a);
    f32 x = func_0014A538((s32)a, c);
    *(f32 *)(p + 0x3C) = x;
    ((U_001364B8 *)(a + 0x34))->i |= 0x10000;
    return x;
}

typedef union { u32 i; f32 f; } U_00136518;
f32 func_00136518(u8 *a, s32 b, s32 c) {
    u8 *p = func_00147BA0(a);
    f32 x = func_0014A538((s32)a, c);
    *(f32 *)(p + 0x4C) = x;
    ((U_00136518 *)(a + 0x34))->i |= 0x10000;
    return x;
}

s32 func_00136578(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    u8 *p = func_00148070(func_0014A470(a, c));
    *(s32 *)(p + 8) = func_00147DA8(x);
    *(s32 *)(p + 0xC) = func_00147DE8(x);
    *(s16 *)(p + 0x16) = func_00147E08(x, func_00145638());
    return 0;
}

s32 func_00136600(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    u8 *p;
    c = func_0014A470(a, c);
    x = func_001482A8((u8 **)a, x);
    p = func_00148070(c);
    *(s32 *)(p + 8) = x;
    *(s32 *)(p + 0xC) = x;
    *(s16 *)(p + 0x16) = y;
    return 0;
}

s32 func_00136698(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    u8 *e = func_00148070(func_0014A470(a, c));
    *(s32 *)(e + 8) = x;
    *(s32 *)(e + 0xC) = x;
    *(s16 *)(e + 0x16) = y;
    return 0;
}

s32 func_00136718(s32 a0, s32 a1, s32 a2) {
    s32 v = func_0014A470(a0, a2);
    s32 r;
    if (func_00145638()) r = func_00147DE8(v);
    else r = func_00147DA8(v);
    r = func_0021F330(r);
    return r;
}

s32 func_00136770(s32 a, s32 b, s32 c) {
    s32 w = func_0014A470(a, c);
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    u8 *p = func_00148070(func_0014A470(a, c));
    p[0x1C] = w;
    *(s16 *)p = y;
    *(s16 *)(p + 2) = x;
    return 0;
}

s32 func_00136808(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    s32 v = func_0014A470(a0, a2);
    func_00148070(v)[0x20] = x;
    return v;
}

s32 func_00136868(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    s32 v = func_0014A470(a0, a2);
    *(s32 *)(func_00148070(v) + 0x18) = x;
    return v;
}

s32 func_001368C8(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    u8 *p = func_00148070(func_0014A470(a, c));
    *(s16 *)(p + 4) = y;
    *(s16 *)(p + 6) = x;
    return 0;
}

s32 func_00136948(s32 a, s32 b, s32 c) {
    s32 v = func_0014A470(a, c);
    s32 r;
    func_0014A438(a, c, v & 0xFFFF);
    func_0014A438(a, c, (u32)v >> 16);
    r = func_001368C8(a, b, c);
    return r;
}

s32 func_001369C8(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 k = func_0014A470(a, c);
    u8 *e = func_00148070(k);
    e[0x1E] = y;
    e[0x1F] = x;
    return k;
}

typedef struct {
    s16 x;
    s16 y;
    s16 z;
    s16 w;
    s32 unk8;
    s32 unkC;
    u32 unk10;
    s16 unk14;
    u8 unk16[2];
    s32 unk18;
    u8 unk1C;
    u8 unk1D;
    s8 unk1E;
    s8 unk1F;
    s8 unk20;
    u8 unk21;
    u8 unk22;
    u8 unk23;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
} T_00136A48;

extern void func_002189A0(s32, s32, s32, s32, s32);
extern void func_00218A20(s32, s32, s32, s32);

static inline s32 set_00136A48(s32 h, s32 b, s32 g, s32 r, s32 a) {
    func_002178E0(h);
    func_0021CD18(h, b, g, r, a);
    return h;
}

s32 func_00136A48(s32 arg0, s32 arg1, s32 arg2) {
    s32 flags;
    s32 h;
    T_00136A48 *p;
    u32 col;
    s32 a;
    s32 g;
    s32 b;
    s32 f40;

    flags = func_0014A470(arg0, arg2);
    h = func_0014A470(arg0, arg2);
    p = (T_00136A48 *)func_00148070(h);
    p->unk14 = 1;
    flags = func_00147C40((u8 *)p, flags);
    p->unk21 = 1;
    p->unk1D = flags;
    col = p->unk10;
    f40 = flags & 0x40;
    set_00136A48(h, *((u8 *)p + 0x12), *((u8 *)p + 0x11), col & 0xFF, col >> 24);
    func_002183A8(h, p->unk20, p->unk18 | p->unk28);
    do {
    } while (0);
    if (f40) {
        func_00218A98(h, p->unk22, p->unk23, p->unk24);
    }
    func_0021D330(h, p->unk8, p->unkC);
    if (flags & 0x80) {
        func_002189A0(h, p->unk1C, p->unk2C, p->x, p->y);
    } else if (flags & 8) {
        func_00218468(h, p->unk1C, p->x, p->y, p->z, p->w);
    } else {
        func_00218458(h, p->unk1C, p->x, p->y);
    }
    func_00218B30(h, h);
    func_00218CE0(h);
    if (!f40 && (flags & 2)) {
        func_00218A20(h, p->unk1E, p->unk1F, (s8)p->unk21);
    }
    func_00217F88(h);
    return h;
}

s32 func_00136C08(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2);
    func_00147BE0(v);
    return v;
}

void func_00136C40(s32 a, s32 *b, s32 c) {
    s32 x;
    x = func_0014A470(a, c);
    b[0] = func_0014A470(a, c);
    b[1] = x;
    func_00147BE0(b[0]);
}

s32 func_00136CA8(s32 a, s32 *b) {
    u16 k = *(u16 *)(func_00148070(b[0]) + 0x14);
    s32 r = 0;
    if (b[1]) {
        switch (k) {
        case 3: break;
        case 0:
        case 4: r = 5; break;
        }
    } else {
        r = 5;
    }
    return r;
}

s32 func_00136D18(void *arg0, void *arg1) {
    return *(s32 *)((u8 *)arg1 + 0x0);
}

s32 func_00136D20(s32 a0, s32 a1, s32 a2) {
    s32 v0;
    s32 v1;
    s32 v2;
    s32 v3;
    u8 *p;
    v0 = func_0014A470(a0, a2);
    v1 = func_0014A470(a0, a2);
    v2 = func_0014A470(a0, a2);
    v3 = func_0014A470(a0, a2);
    p = func_00148070(func_0014A470(a0, a2));
    p[0x1C] = v2;
    *(s32 *)(p + 0x2C) = v3;
    *(u16 *)(p + 0) = v1;
    *(u16 *)(p + 2) = v0;
    return 0;
}

typedef struct {
    s32 id;
    u16 unk4;
    u16 count;
    s32 args[2];
} Func136DD8Work;

void func_00136DD8(s32 a, s32 b, s32 c) {
    Func136DD8Work *w = (Func136DD8Work *)b;
    s32 v = func_0014A470(a, c);
    s32 n;
    s32 i;
    u8 *p;

    v = v < 0 ? 0 : (v > 7 ? 7 : v);
    w->id = v;
    w->count = 0;
    n = *(s32 *)c;
    if (n != 0) {
        if (n > 2) {
            n = 2;
        }
        for (i = 0; i < n; i++) {
            w->args[i] = func_0014A470(a, c);
            w->count++;
        }
    }
    p = func_00148070(v);
    p[0x1D] |= 0x20;
}

s32 func_00136EC8(s32 arg0, s32 *arg1) {
    s32 r = 0;
    s32 val = -1;
    s32 id = arg1[0];

    switch (*(u16 *)(func_00148070(id) + 0x14)) {
    case 0:
    case 3:
    case 4:
        *(s16 *)(arg1 + 1) = val;
        r = 1;
        break;
    case 2:
        if (func_0021F2D0(id) == 3 && func_0021F310(id) == 2) {
            u8 *p = func_0021F298(id);
            if (func_0021F260(id) > 0) {
                val = *p;
            }
            *(s16 *)(arg1 + 1) = val;
            r = 1;
        }
        break;
    }
    return r;
}

typedef struct {
    s32 x0;
    s16 x4;
    u16 x6;
    s32 args[1];
} Cmd_00136FA0;

s32 func_00136FA0(s32 a, s32 *arg1, s32 c) {
    Cmd_00136FA0 *cmd = (Cmd_00136FA0 *)arg1;
    s32 r;
    s32 i;
    func_0014A438(a, c, cmd->x0);
    func_00136C08(a, (s32)cmd, c);
    i = cmd->x6;
    r = cmd->x4;
    while (i > 0) {
        i--;
        func_0014A438(a, c, cmd->args[i]);
    }
    return r;
}

void func_00137040(s32 a, s32 x, s32 c) {
    s32 *out = (s32 *)x;
    s32 first = func_0014A470(a, c);
    s32 v = func_0014A470(a, c);
    s32 r;
    s32 t;
    if (v >= 0) { t = v < 8; r = 7; if (t) r = v; } else r = 0;
    out[1] = first;
    /* steering only */
    __asm__("" : : "r"(first));
    {
    s32 w;
    /* steering only: second name for r */
    __asm__("" : "=r"(w) : "0"(r) : "$2");
    out[0] = w;
    }
    ((u8 *(*)(s32))func_00148070)(r)[0x1D] |= 0x10;
}

s32 func_001370D0(s32 a0, s32 *a1) {
    s32 r = 0;
    s32 h = a1[0];

    switch (*(u16 *)(func_00148070(h) + 0x14)) {
    case 2:
        if (func_0021F2D0(h) == 3) {
            a1 = (s32 *)func_00147A80();
            if (a1[0] & 4) {
                func_00147BE0(h);
                a1[0] &= ~4;
            }
        }
        break;
    case 3:
        r = a1[1] == 0;
        break;
    case 0:
    case 4:
        r = 1;
        break;
    }
    return r;
}

s32 func_001371B0(s32 a0, s32 *a1, s32 a2) {
    func_0014A438(a0, a2, a1[0]);
    func_00136C08(a0, (s32)a1, a2);
    return 0;
}

void func_00137208(s32 a0, s32 a1, s32 a2) {
    func_0014A438(a0, a2, 0);
    func_00137040(a0, a1, a2);
}

s32 func_00137258(s32 a0, s32 *a1) {
    s32 r = func_001370D0(a0, a1);
    return r;
}

s32 func_00137278(s32 arg0, s32 * arg1, s32 arg2) {
    s32 r = func_001371B0(arg0, arg1, arg2);
    return r;
}

s32 func_00137298(u8 *a, s32 b, s32 c) {
    s32 v = func_0014A470((s32)a, c);
    func_001487E8(a, a[0x32], v);
    return v;
}

s32 func_001372E0(u8 *a, s32 b, s32 c) {
    s32 v = func_0014A470((s32)a, c);
    func_00148800(a, a[0x32], v);
    return v;
}

s32 func_00137328(s32 a, s32 b, s32 c) {
    s32 v = func_0014A470(a, c);
    func_00148840(a, v);
    return v;
}

s32 func_00137370(s32 a, s32 b, s32 c) {
    s32 v = func_0014A470(a, c);
    func_001488A0(a, v);
    return v;
}

s32 func_001373B8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_0014A470(arg0, arg2);
    return r;
}

s32 func_001373D8(u8 *a, s32 b, s32 c) {
    f32 *v = (f32 *)func_00147BA0(a);
    f32 s = func_0014A538((s32)a, c);
    f32 t = func_0014A538((s32)a, c);
    u8 k = **(u8 **)a;
    if (k == 2 || k == 5) {
        f32 x0 = v[0];
        f32 y0 = v[1];
        f32 z0 = v[2];
        f32 x1 = v[12];
        f32 y1 = v[13];
        f32 z1 = v[14];
        f32 dx = x1 - x0;
        f32 dy = y1 - y0;
        f32 dz = z1 - z0;
        f32 d = func_003156E0(func_003156C8(dx, dy, dz));
        if (d > 0.0f) {
            f32 g = t / d;
            f32 e = s / d;
            x0 -= g * dx;
            y0 -= g * dy;
            z0 -= g * dz;
            x1 += e * dx;
            y1 += e * dy;
            z1 += e * dz;
            v[13] = y1;
            v[14] = z1;
            v[12] = x1;
            v[0] = x0;
            v[1] = y0;
            v[2] = z0;
        }
        *(s32 *)(a + 0x34) |= 0x10000;
        return 1;
    }
    return 0;
}

s32 func_00137570(void) {
    s32 r = func_00152FD8();
    return r;
}

s32 func_00137590(s32 a, s32 b, s32 c) {
    s32 v = func_0014A470(a, c);
    u8 k = **(u8 **)a;
    if ((u32)(k - 2) < 2 || k == 5 || k == 6) { *(s32 *)(a + 0x34) = (*(s32 *)(a + 0x34) & -0x6001) | ((v & 3) << 13);
    return 1;
    } return 0;
}

f32 func_00137608(void) {
    return *(f32 *)(func_00147860() + 0xC);
}

f32 func_00137628(void) {
    return *(f32 *)((u8 *)func_00147860() + 0x10);
}

f32 func_00137648(void) {
    return *(f32 *)((u8 *)func_00147860() + 0x14);
}

f32 func_00137668(void) {
    return *(f32 *)((u8 *)func_00147860() + 0x8);
}

s32 func_00137688(void) {
    s32 r = func_00147780();
    return r;
}

s32 func_001376A8(void) {
    s32 r = func_00147740();
    return r;
}

s32 func_001376C8(void) {
    s32 r = func_001476E0();
    return r;
}

s32 func_001376E8(void) {
    s32 r = func_001476C0();
    return r;
}

s32 func_00137708(void) {
    s32 r = func_00151670();
    return r;
}

s32 func_00137728(u8 *p) {
    s32 r = func_001517D0(p, -1);
    if (r < 0) { r = (*(u32 *)(p + 0x34) >> 17) & 3;
    if (r == 3) r = -1;
    } return r;
}

s32 func_00137770(u8 *a, s32 b, s32 c) {
    s32 k = func_0014A470((s32)a, c);
    s32 r = func_001517D0(a, k);
    if (r < 0) { u16 h = *(u16 *)(func_00147BA0(a) + 0x28);
    if (k == h || h == 0xFFFF) { r = (*(u32 *)(a + 0x34) >> 17) & 3;
    if (r == 3) r = -1;
    } } return r;
}

s32 func_00137800(void) {
    return *(s32 *)((u8 *)func_00147A80() + 0x1F4);
}

f32 func_00137820(u8 *a, s32 b, s32 c) {
    u8 *p = func_00147BA0(a);
    f32 x = func_0014A538((s32)a, c);
    *(f32 *)(p + 0x1C) = x;
    return x;
}

f32 func_00137870(u8 *a, s32 b, s32 c) {
    u8 *p = func_00147BA0(a);
    f32 x = func_0014A538((s32)a, c);
    *(f32 *)(p + 0x2C) = x;
    return x;
}

s32 func_001378C0(s32 a, s32 b, s32 c) {
    s32 id = func_0014A470(a, c);
    switch (*(u16 *)(func_00148070(id) + 0x14)) { case 0: case 3: case 4: return 1;
    case 2: if (func_0021F2D0(id) == 3) return 1;
    default: return 0;
    };
}

f32 func_00137948(u8 *arg0) {
    return *(f32 *)((u8 *)func_00147BA0(arg0) + 0x34);
}

f32 func_00137968(u8 *arg0) {
    return *(f32 *)((u8 *)func_00147BA0(arg0) + 0x20);
}

f32 func_00137988(u8 *arg0) {
    return *(f32 *)((u8 *)func_00147BA0(arg0) + 0x30);
}

f32 func_001379A8(u8 *arg0) {
    return *(f32 *)((u8 *)func_00147BA0(arg0) + 0x38);
}

f32 func_001379C8(u8 *arg0) {
    return *(f32 *)((u8 *)func_00147BA0(arg0) + 0x24);
}

void func_001379E8(u8 *p, s32 b, s32 c) {
    ((void (*)(u8 *, s32, s32))func_00137948)(((u8 *(*)(s32))func_00148118)(func_0014A470((s32)p, c)), b, c);
}

void func_00137A38(u8 *p, s32 b, s32 c) {
    ((void (*)(u8 *, s32, s32))func_00137968)(((u8 *(*)(s32))func_00148118)(func_0014A470((s32)p, c)), b, c);
}

void func_00137A88(u8 *p, s32 b, s32 c) {
    ((void (*)(u8 *, s32, s32))func_00137988)(((u8 *(*)(s32))func_00148118)(func_0014A470((s32)p, c)), b, c);
}

void func_00137AD8(u8 *p, s32 b, s32 c) {
    ((void (*)(u8 *, s32, s32))func_001379A8)(((u8 *(*)(s32))func_00148118)(func_0014A470((s32)p, c)), b, c);
}

void func_00137B28(u8 *p, s32 b, s32 c) {
    ((void (*)(u8 *, s32, s32))func_001379C8)(((u8 *(*)(s32))func_00148118)(func_0014A470((s32)p, c)), b, c);
}

f32 func_00137B78(u8 *a, s32 b, s32 c) {
    f32 v = func_0014A538((s32)a, c);
    func_001489A8(a, v);
    return v;
}

f32 func_00137BC0(u8 *a, s32 b, s32 c) {
    u8 *r = func_00147BA0(a);
    f32 f;
    func_00149360(a, -1);
    f = func_00315788(func_0014A538((s32)a, c));
    *(f32 *)(r + 0x20) = f;
    *(f32 *)(r + 0x34) = f;
    func_001570D0(a, 0);
    switch (a[0xAA]) {
    case 1:
        if (*(s32 *)(a + 0x9C) != 0) {
            func_001178F8(*(u8 **)(a + 0x9C), *(f32 *)(r + 0x20));
            func_001176E8(*(s32 *)(a + 0x9C), *(f32 *)(r + 0x20));
        }
        break;
    case 4:
    case 5:
        func_00158190(a);
        break;
    }
    return f;
}

f32 func_00137C98(u8 *a, s32 b, s32 c) {
    u8 *r = func_00147BA0(a);
    f32 f;
    func_00149360(a, -1);
    f = func_00315788(func_0014A538((s32)a, c));
    *(f32 *)(r + 0x24) = f;
    *(f32 *)(r + 0x30) = f;
    switch (a[0xAA]) { case 4: case 5: func_00158190(a);
    } return f;
}

f32 func_00137D30(u8 *a0, s32 a1, s32 a2) {
    u8 *s = func_00147BA0(a0);
    f32 f;
    s32 t;
    func_00149360(a0, -1);
    f = func_00315788(func_0014A538((s32)a0, a2));
    *(f32 *)(s + 0x38) = f;
    func_001570D0(a0, 0);
    t = a0[0xAA];
    if (t == 1) return f;
    if (t == 0) return f;
    if (t >= 6) return f;
    if (t < 4) return f;
    func_00158190(a0);
    return f;
}

u16 func_00137DE0(s32 arg0, s32 arg1, s32 arg2) {
    return *(u16 *)(func_00148070(func_0014A470(arg0, arg2)) + 0x14);
}

s32 func_00137E08(u8 *p, s32 b, s32 c) {
    f32 f = func_0014A470((s32)p, c);
    u8 *e = (u8 *)((s32 (*)(u8 *, s32))func_001482A8)(p, func_0014A470((s32)p, c));
    func_00148960(p, (s32)e);
    func_00148978(p, f);
    func_00148990(p, 0.0f);
    return 1;
}

s32 func_00137E90(u8 *p, s32 b, s32 c) {
    f32 v[4];
    f32 f = func_0014A470((s32)p, c);
    s32 e = ((s32 (*)(u8 *, s32))func_001482A8)(p, func_0014A470((s32)p, c));
    func_0014AEC0(v, e, f);
    func_00148FD8(p, 0, v[0], v[1], v[2]);
    return 1;
}

s32 func_00137F18(u8 *p, s32 b, s32 c) {
    f32 v[4];
    f32 f = func_0014A470((s32)p, c);
    s32 e = ((s32 (*)(u8 *, s32))func_001482A8)(p, func_0014A470((s32)p, c));
    func_0014AF68(v, e, f);
    func_00148FD8(p, 0, v[0], v[1], v[2]);
    return 1;
}

s32 func_00137FA0(u8 *p, s32 a1, s32 a2) {
    s32 v = func_0014A470((s32)p, a2);
    u8 *q = func_00147BA0(p);
    switch (**(u8 **)p) { case 5: case 6: *(s16 *)(q + 0x28) = v;
    } return v;
}

s32 func_00138000(s32 a, s32 b, s32 c) {
    s32 w = func_0014A470(a, c);
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 z = func_0014A470(a, c);
    ((void (*)(s32, s32, s32))func_0021BB70)(z, y, x);
    func_0021BB98(z, y, w);
    return z;
}

s32 func_001380A8(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 z = func_0014A470(a, c);
    ((void (*)(s32, s32, s32))func_0021BB70)(z, y, x);
    return z;
}

s32 func_00138128(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 z = func_0014A470(a, c);
    func_0021BB98(z, y, x);
    return z;
}

s32 func_001381A8(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    *(s32 *)(func_00148070(func_0014A470(a0, a2)) + 0x10) = x;
    return x;
}

s32 func_00138208(s32 a0, s32 a1, s32 a2) {
    s32 r;
    s32 g;
    s32 b;
    s32 a;
    s32 ret;
    r = func_0014A470(a0, a2);
    g = func_0014A470(a0, a2);
    b = func_0014A470(a0, a2);
    a = func_0014A470(a0, a2);
    g &= 0xFF;
    b &= 0xFF;
    a &= 0xFF;
    func_0014A438(a0, a2, r << 24 | a << 16 | b << 8 | g);
    ret = func_001381A8(a0, a1, a2);
    return ret;
}

f32 func_001382D0(s32 a, s32 b, s32 c) {
    s32 i = func_0014A470(a, c);
    s32 j = func_0014A470(a, c);
    u8 *p = func_00148118(j);
    u8 *q = func_00148118(i);
    f32 *u = (f32 *)func_00147BA0(p);
    f32 *v = (f32 *)func_00147BA0(q);
    f32 dx = u[0] - v[0];
    f32 dy = u[1] - v[1];
    f32 dz = u[2] - v[2];
    return sqrtf(dx * dx + dy * dy + dz * dz);
}

f32 func_001383A8(s32 a, s32 b, s32 c) {
    s32 i = func_0014A470(a, c);
    s32 j = func_0014A470(a, c);
    u8 *p = func_00148118(j);
    u8 *q = func_00148118(i);
    f32 *u = (f32 *)func_00147BA0(p);
    f32 *v = (f32 *)func_00147BA0(q);
    f32 dx = u[0] - v[0];
    f32 dz = u[2] - v[2];
    return sqrtf(dx * dx + dz * dz);
}

s32 func_00138468(s32 a, s32 b, s32 c) {
    s32 w = func_0014A470(a, c);
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 z = func_0014A470(a, c);
    y = func_001482A8((u8 **)a, y);
    x = func_001482A8((u8 **)a, x);
    func_00157240(z, y, x, func_001482A8((u8 **)a, w));
    return 0;
}

s32 func_00138530(s32 a, s32 b, s32 c) {
    s32 s = 1;
    s32 v = ((s32 (*)(s32, s32))func_0014A470)(a, c);
    if (v <= 0) { s = 1; } else { s = v; }
    return (s32)(((s64 (*)(s32, s32))func_00337668)((u16)func_001BCDA0(2), s) >> 16);
}

s32 func_00138580(void) {
    return (u16)func_001BCDA0(2);
}

s32 func_001385A0(s32 arg0, s32 arg1, s32 arg2) {
    u8 *p = func_00148118(func_0014A470(arg0, arg2));
    *(s32 *)(p + 0x34) &= ~2;
    return 0;
}

s32 func_001385E0(s32 a, s32 b, s32 c) {
    u8 *p = func_00148118(func_0014A470(a, c));
    *(s32 *)(p + 0x34) |= 2;
    return 1;
}

s32 func_00138618(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2);
    func_00150A68(v);
    return v;
}

s32 func_00138650(void) {
    s32 r = func_00150AB8();
    return r;
}

s32 func_00138670(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2);
    func_00150AF8(v);
    return v;
}

s32 func_001386A8(void) {
    s32 r = func_00150B40();
    return r;
}

s32 func_001386C8(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2);
    func_001563F0(v);
    return v;
}

s32 func_00138700(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2);
    func_00156550(v);
    return v;
}

s32 func_00138738(void) {
    s32 r = func_00156468();
    return r;
}

s32 func_00138758(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2);
    func_00156528(v);
    return v;
}

s32 func_00138790(void) {
    s32 r = func_00156508();
    return r;
}

s32 func_001387B0(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_00129DA0(func_0014A470(arg0, arg2) != 0);
    return r;
}

s32 func_001387D8(s32 a0, s32 a1, s32 a2) {
    s32 b[4];
    func_00129DD8(&b[0], &b[1], &b[2]);
    b[0] = func_0014A470(a0, a2);
    func_00129DB8(b[0], b[1], b[2]);
    return b[0];
}

s32 func_00138838(u8 *p, s32 b, s32 c) {
    s32 v[3];
    s32 z;
    func_00129DD8(&v[0], &v[1], &v[2]);
    v[1] = func_0014A470((s32)p, c);
    z = v[2];
    func_00129DB8(v[0], v[1], z);
    return v[1];
}

s32 func_00138898(u8 *p, s32 b, s32 c) {
    s32 v[3];
    s32 y;
    func_00129DD8(&v[0], &v[1], &v[2]);
    v[2] = func_0014A470((s32)p, c);
    y = v[1];
    func_00129DB8(v[0], y, v[2]);
    return v[2];
}

s32 func_001388F8(void) {
    s32 b[4];
    func_00129DD8(b, 0, 0);
    return b[0];
}

s32 func_00138920(void) {
    s32 b[4];
    func_00129DD8(0, b, 0);
    return b[0];
}

s32 func_00138948(void) {
    s32 b[4];
    func_00129DD8(0, 0, b);
    return b[0];
}

s32 func_00138970(void) {
    s32 v = func_00129DA0(0);
    func_00129DA0(v);
    return v;
}

s32 func_001389A8(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0x44) = 0;
    return 1;
}

s32 func_001389B8(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2);
    func_00147510(v);
    return v;
}

s32 func_001389F0(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2);
    func_001474E8(v);
    return v;
}

s32 func_00138A28(u8 *p, s32 b, s32 c) {
    s32 n = func_0014A470((s32)p, c);
    if (n <= 0) n = 1;
    func_001503C0(*(u16 *)(p + 0x2E), n - 1);
    return n;
}

void func_00138A78(s32 a, s32 b, s32 c) {
    /* register pin only reproduces the original register choice */
    register s32 w asm("$5");
    s32 v;
    s32 *p = (s32 *)func_00147A80();
    v = func_0014A470(a, c) != 0;
    w = v << 7;
    *p = (*p & -0x81) | w;
}

f32 func_00138AE0(s32 a, s32 b, s32 c) {
    return *(f32 *)(((s32 (*)(s32, s32))func_00147880)(a, func_0014A470(a, c)) + 0xC);
}

f32 func_00138B18(s32 a, s32 b, s32 c) {
    return *(f32 *)(((s32 (*)(s32, s32))func_00147880)(a, func_0014A470(a, c)) + 0x10);
}

f32 func_00138B50(s32 a, s32 b, s32 c) {
    return *(f32 *)(((s32 (*)(s32, s32))func_00147880)(a, func_0014A470(a, c)) + 0x14);
}

f32 func_00138B88(s32 a, s32 b, s32 c) {
    return *(f32 *)(((s32 (*)(s32, s32))func_00147880)(a, func_0014A470(a, c)) + 0x8);
}

s32 func_00138BC0(u8 *arg0) {
    u8 *p = func_00149F60(arg0, arg0[0x32]);
    return (*(u32 *)(*(u8 **)(p + 0x48) + 4) & 0xFFFE001F) != 0;
}

s32 func_00138BF8(u8 *arg0) {
    if (*(u16 *)(arg0 + arg0[0x32] * 0x4C + 0x5BA) & 0x7F) return 1;
    return 0;
}

s32 func_00138C18(u8 *a, s32 b, s32 c) {
    s32 w = func_0014A470((s32)a, c);
    s32 x = func_0014A470((s32)a, c);
    s32 y = func_0014A470((s32)a, c);
    s32 z = func_0014A470((s32)a, c);
    *(s32 *)(a + 0xB04) = z;
    *(s32 *)(a + 0xB08) = y;
    *(s32 *)(a + 0xB0C) = x;
    *(s32 *)(a + 0xB10) = w;
    return 0;
}

s32 func_00138CA8(u8 *a) {
    f32 v = *(f32 *)(a + a[0x32] * 0x48 + 0x894);
    s32 r = 0;
    if (v > 0.0f) r = 1;
    if (v < 0.0f) v = -v;
    if (func_0015C0C0() * 3.14159274f / 180.0f <= v) r |= 2;
    return r;
}

s32 func_00138D48(u8 *arg0, s32 arg1, s32 arg2) {
    s32 i = func_0014A470((s32)arg0, arg2);
    arg0 += i * 4;
    return *(s32 *)(arg0 + 0xB04);
}

s32 func_00138D80(u8 *a, s32 b, s32 c) {
    u8 *p = func_00147BA0(a);
    u8 *q = a + (a[0x32] * 0x48 + 0x864);
    s32 v1 = func_0014A470((s32)a, c);
    s32 v2 = func_0014A470((s32)a, c);
    s32 fl = func_0014A470((s32)a, c);
    f32 d = fabsf(func_00315788(*(f32 *)(q + 0x24) - *(f32 *)(p + 0x34)));
    f32 r;
    if (fl & 2) {
        r = 1.0f - (1.0f - d / 3.14159274f) * 1.2f;
        r = r < 0.0f ? 0.0f : (1.0f < r ? 1.0f : r);
        return v1 * r;
    } else {
        r = 1.0f - (1.0f - d / 1.57079637f);
        r = r < 0.0f ? 0.0f : (1.0f < r ? 1.0f : r);
        return v2 * r;
    }
}

s32 func_00138F08(u8 *a, s32 b, s32 c) {
    u8 *p = func_00147BA0(a);
    u8 *q = a + (a[0x32] * 0x48 + 0x864);
    s32 v1 = func_0014A470((s32)a, c);
    s32 v2 = func_0014A470((s32)a, c);
    s32 fl = func_0014A470((s32)a, c);
    f32 d = fabsf(func_00315788(*(f32 *)(q + 0x24) - *(f32 *)(p + 0x34)));
    f32 r;
    if (fl & 2) {
        r = d / 3.14159274f;
        if (1.0f <= r) r = 1.0f;
        return v1 * r;
    } else {
        r = d / 1.57079637f;
        if (1.0f <= r) r = 1.0f;
        return v2 * r;
    }
}

f32 func_00139040(s32 a, s32 b, s32 c) {
    return *(s16 *)(((s32 (*)(s32, s32))func_00147880)(a, func_0014A470(a, c)) + 6);
}

s32 func_00139080(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2);
    func_001D02E0(v, 1);
    return v;
}

s32 func_001390B8(s32 a, s32 b, s32 c) {
    s32 buf[3];
    s32 i;
    s32 *p;
    s32 id = func_0014A470(a, c);
    func_001D02E0(id, 0);
    func_001D05F0(&buf[0], &buf[1], &buf[2]);
    p = buf;
    for (i = 2;
    i >= 0;
    i--, p++) { if (*p == id && id != 0xFF) *p = 0xFF;
    } func_001D0628(buf[0], buf[1], buf[2]);
    return id;
}

s32 func_00139140(s32 arg0, s32 arg1, s32 arg2) {
    return func_001D0218(func_0014A470(arg0, arg2)) == 1;
}

s32 func_00139170(u8 *p) {
    s32 b[3];
    s32 i;
    s32 v = *(s32 *)(p + 0x40);
    func_001D05F0(&b[0], &b[1], &b[2]);
    for (i = 0; i < 3; i++) { if (v == b[i] && v != 0xFF) return 1;
    } return 0;
}

s32 func_001391D8(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    if (x == -1) x = 0xFF;
    func_001D03C8(x, y);
    return x;
}

s32 func_00139240(u8 *p, s32 b, s32 c) {
    s32 v = func_0014A470((s32)p, c);
    s32 t[3];
    s32 i;
    func_001D05F0(&t[0], &t[1], &t[2]);
    for (i = 0; i < 3; i++) { if (v == t[i] && v != 0xFF) return 1;
    } return 0;
}

void func_001392B0(u8 *arg0, s32 arg1, s32 arg2) {
    *(s16 *)(arg0 + 0xB56) = func_0014A470((s32)arg0, arg2);
}

void func_001392E0(u8 *arg0, s32 arg1, s32 arg2) {
    *(s32 *)(arg0 + 0xB14) = func_0014A470((s32)arg0, arg2);
}

s32 func_00139310(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0xb14);
}

s32 func_00139318(u8 *a0, s32 a1, s32 a2) {
    s32 r;
    func_0014A438((s32)a0, a2, *(u16 *)(a0 + 0x2E));
    r = func_00135270(a0, a1, a2);
    return r;
}

s32 func_00139370(u8 *a0, s32 a1, s32 a2) {
    s32 r;
    func_0014A438((s32)a0, a2, *(u16 *)(a0 + 0x2E));
    r = func_00135308(a0, a1, a2);
    return r;
}

s32 func_001393C8(u8 *a0, s32 a1, s32 a2) {
    s32 r;
    func_0014A438((s32)a0, a2, *(u16 *)(a0 + 0x2E));
    r = func_001352D0(a0, a1, a2);
    return r;
}

s32 func_00139420(u8 *a0, s32 a1, s32 a2) {
    s32 r;
    func_0014A438((s32)a0, a2, *(u16 *)(a0 + 0x2E));
    r = func_00135368(a0, a1, a2);
    return r;
}

void func_00139478(s32 arg0, s32 *arg1, s32 arg2) {
    *arg1 = func_0014A470(arg0, arg2);
}

s32 func_001394A8(void) {
    s32 r = 0;
    if (!((s32 (*)(s32))*(void **)((u8 *)func_00172340() + 8))(1) && !func_00317D58()) { if (!func_0016BFC0()) r = 5;
    } if (func_00145A80()) r = 0;
    return r;
}

s32 func_00139510(s32 arg0, s32 *arg1) {
    s32 v = *arg1;
    if (func_00317D98() == 0) func_003190E0(v);
    return 0;
}

void func_00139548(s32 a, s32 b, s32 c) {
    u8 *p = (u8 *)func_00147A80();
    *(s32 *)(p + 0x214) = func_0014A470(a, c);
}

s32 func_00316FF0(void);

void func_00139598(s32 a, s32 *out) {
    u8 *p = (u8 *)func_00147A80();
    s32 v;

    out[1] = 0;
    if (*(s32 *)(p + 0x214) < 0) {
        v = func_00316FF0();
    } else {
        if (func_0031C720()) v = *(s32 *)(p + 0x214);
        else v = 0;
    }
    out[0] = v;
    *(s32 *)(p + 0x214) = -1;
}

s32 func_00139608(s32 a, s32 *b) {
    s32 r = 0;
    u8 *t = func_00172340();
    s32 f = ((s32 (*)(void))func_0031AC50)();
    switch (b[1]) {
    case 0:
        if (f & 0x10000) {
            break;
        }
        if ((*(s32 (**)(s32))(t + 8))(1)) {
            break;
        }
        if (func_00317D58()) {
            break;
        }
        if (func_0016BFC0()) {
            break;
        }
        b[1] = 1;
    case 1:
        if (b[0] <= 0) {
            r = 5;
        } else {
            b[0]--;
        }
        break;
    }
    return r;
}

s32 func_001396D0(void) {
    s32 a = func_0015C270();
    func_003193E0(a, func_0015C260());
    return 0;
}

s32 func_00139710(void) {
    func_00319490();
    return 0;
}

s32 func_00139730(void) {
    return func_003194D0() != 0;
}

s32 func_00139750(void) {
    if (func_003194D0() == 0) {
        __asm__ volatile(""); /* only to stop if-conversion (movn), as in the original */
        return 1;
    }
    return 0;
}

void func_00139778(s32 arg0, s32 *arg1, s32 arg2) {
    *arg1 = func_0014A470(arg0, arg2);
    func_00158750();
    func_00146100(1);
    func_00147A80();
}

s32 func_001397B0(s32 a, s32 *b) {
    s32 r = 0;
    func_00158AE8(b[0]);
    if (func_00200738() == 1) { r = 5;
    func_00147A80();
    } return r;
}

void func_001397F8(void) {
}

s32 func_00139800(u8 *p) {
    s32 r = func_00158238(*(u16 *)(p + 0x2E));
    if (r & 1) func_00147A80();
    return r;
}

s32 func_00139840(void) {
    s32 r = func_00200738();
    switch (r) {
    case 0:
    case 7:
        r = 0;
        break;
    case 1:
    case 3:
    case 6:
        r = 1;
        break;
    }
    return r;
}

s32 func_00139898(u8 *arg0) {
    s32 r = func_001582C0(*(u16 *)(arg0 + 0x2E));
    return r;
}

s32 func_001398B8(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2);
    func_00319508(v);
    return v;
}

s32 func_001398F0(u8 *a0, s32 a1, s32 c) {
    s32 h = func_0014A470((s32)a0, c);
    s32 flags;
    s32 vol;
    s32 n;
    s32 i;
    u8 b;

    if (func_0031A970(h) == 0) {
        func_00319508(h);
    } else {
        flags = 0;
        b = ((u8 *)func_00130A40())[0x28];
        n = func_00146398(*(u8 **)(a0 + 4));
        for (i = 0; i < n; i++) {
            s32 x = func_001463E0(*(u8 **)(a0 + 4), i);
            s32 y = func_00146438(*(u8 **)(a0 + 4), i);
            if (x == h) {
                flags = y;
                break;
            }
        }
        vol = 0x7F;
        if (b != 0) {
            vol = 0x3F;
        }
        if (!(flags & 0x40)) {
            func_00319738(h, 0xC, vol);
        }
    }
    return h;
}

s32 func_001399E0(u8 *a, s32 b, s32 c) {
    s32 x = func_0014A470((s32)a, c);
    s32 y = func_0014A470((s32)a, c);
    s32 z = func_0014A470((s32)a, c);
    s32 fl;
    s32 n;
    s32 i;
    u8 f;
    if (!func_0031A970(z)) { func_00319558(z, y, x);
    return z;
    } fl = 0;
    f = ((u8 *)func_00130A40())[0x28];
    n = func_00146398(*(u8 **)(a + 4));
    for (i = 0; i < n; i++) { s32 k = func_001463E0(*(u8 **)(a + 4), i);
    s32 g = func_00146438(*(u8 **)(a + 4), i);
    if (k == z) { fl = g;
    break;
    } } if (f) x /= 2;
    if (!(fl & 0x40)) { func_00319738(z, 0xC, x);
    func_003198D0(z, 0xC, y);
    } return z;
}

s32 func_00139B28(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 z = func_0014A470(a, c);
    func_00319558(z, y, x);
    return z;
}

s32 func_00139BA8(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    func_003195C0(func_0014A470(a0, a2), x);
    return x;
}

s32 func_00139C08(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    func_00319680(func_0014A470(a0, a2), x);
    return x;
}

s32 func_00139C68(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 z = func_0014A470(a, c);
    func_00319738(z, y, x);
    return x;
}

s32 func_00139CE0(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 z = func_0014A470(a, c);
    func_003198D0(z, y, x);
    return x;
}

s32 func_00139D58(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2);
    func_003199A8(v);
    return v;
}

/* returns the flag (s32); no prototype exists in functions.h before this */

typedef struct { u32 pad : 11; u32 f : 1; } B_00139D90;
s32 func_00139D90(s32 a, s32 b, s32 c) {
    B_00139D90 *p = (B_00139D90 *)func_00147A80();
    s32 r = ((s32 (*)(s32, s32))func_0014A470)(a, c) != 0; p->f = r; return r;
}

s32 func_00139DF8(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    c = func_0014A470(a, c);
    x = ((s32 (*)(s32, s32))func_001482A8)(a, x);
    y = ((s32 (*)(s32, s32))func_001482A8)(a, y);
    c = ((s32 (*)(s32, s32))func_001482A8)(a, c);
    func_001D05F0((s32 *)c, (s32 *)y, (s32 *)x);
    if (*(u32 *)c == 0xFF) *(u32 *)c = 0xFFFFFFFF;
    if (*(u32 *)y == 0xFF) *(u32 *)y = 0xFFFFFFFF;
    if (*(u32 *)x == 0xFF) *(u32 *)x = 0xFFFFFFFF;
    return 1;
}

void func_00139EF0(s32 a, s32 b, s32 c) {
    s32 *p = (s32 *)func_00147A80();
    s32 f = func_0014A470(a, c) != 0;
    /* pinned only to reproduce the original register choice */
    register s32 sh asm("$5");
    sh = f << 12;
    *p = (*p & ~0x1000) | sh;
}

s32 func_00139F58(void) {
    return (*(u32 *)func_00147A80() >> 12) & 1;
}

s32 func_00139F80(void *arg0) {
    return *(u8 *)((u8 *)arg0 + 0x32);
}

/* 0 diffs */
s32 func_00139F88(s32 a, s32 b, s32 c) {
    s32 buf[3];
    s32 i;
    u32 v = func_0014A470(a, c);
    if (v == 0xFFFFFFFF) return -1;
    func_001D05F0(&buf[0], &buf[1], &buf[2]);
    for (i = 0; i < 3; i++) {
        if (v == buf[i] && v != 0xFF) return i;
    }
    return -1;
}

s32 func_0013A008(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x40);
}

u32 func_0013A010(s32 a, s32 b, s32 c) {
    return (*(u32 *)(func_00148118(func_0014A470(a, c)) + 0x34) >> 5) & 1;
}

typedef struct {
    u32 lo : 27;
    u32 b : 1;
} Flags_0013A040;
s32 func_0013A040(u8 *a, s32 unused, s32 c) {
    s32 v = ((s32 (*)(u8 *, s32))func_0014A470)(a, c) != 0;
    ((Flags_0013A040 *)(a + 0x34))->b = v;
    return v;
}

s32 func_0013A088(u8 **a, s32 b, s32 c) {
    func_00151978(a, func_001482A8(a, func_0014A470((s32)a, c)));
    return 1;
}

s32 func_0013A0D0(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_00157660(func_0014A470(arg0, arg2));
    return r;
}

s32 func_0013A0F8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_001576C8(func_0014A470(arg0, arg2));
    return r;
}

s32 func_0013A120(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_00157730(func_0014A470(arg0, arg2));
    return r;
}

s32 func_0013A148(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2);
    func_001AC308(v);
    return v;
}

void func_0013A180(s32 a, s32 *b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    b[0] = x;
    b[1] = y > 0 ? y : 1;
}

s32 func_0013A1F0(s32 a, s32 *p) {
    s32 x = p[0];
    s32 y = p[1];
    s32 r;
    if (x < 0) {
        r = 5;
    } else {
        s32 q = ((s32 (*)(s32, s32))func_0014FFD0)(x, y);
        r = 5;
        if (q) {
            r = 0;
        }
    }
    return r;
}

void func_0013A230(s32 a, s32 *o, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 r = func_00148510(x);
    if (y <= 0) y = 1;
    o[0] = r;
    o[1] = y;
}

s32 func_0013A2A8(void) {
    s32 r = ((s32 (*)(void))func_0013A1F0)();
    return r;
}

s32 func_0013A2C8(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 p = func_001482A8((u8 **)a, func_0014A470(a, c));
    if (func_0031C5E8()) func_0033EBE0(p, y, x);
    return x;
}

s32 func_0013A358(void) {
    if (func_0031C5E8() != 0) return func_00130860();
    return 1;
}

s32 func_0013A390(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2);
    func_00130880(v);
    return v;
}

s32 func_0013A3C8(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2);
    s32 r;
    func_00148070(v);
    r = func_0021F3E8(v);
    return r;
}

s32 func_0013A400(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_001461A0(func_0014A470(arg0, arg2));
    return r;
}

void func_0013A428(s32 arg0, s32 *arg1, s32 arg2) {
    *arg1 = func_0014A470(arg0, arg2);
}

s32 func_0013A458(void) {
    s32 r = 0;
    u8 *t = func_00172340();
    if (!func_00317D58()) { if (!(*(s32 (**)(s32))(t + 8))(1)) r = 5;
    } return r;
}

s32 func_0013A4B0(s32 arg0, s32 *arg1) {
    s32 v = *arg1;
    func_0031A1C0(v);
    return v;
}

s32 func_0013A4E0(s32 a0, s32 a1, s32 a2) {
    s32 v = func_0014A470(a0, a2);
    if (func_0015C230() == v) func_0015C220(-1);
    func_0031A788(v);
    func_0031A788(0xD);
    return 1;
}

s32 func_0013A530(void) {
    s32 v = func_0015C230();
    if (v >= 0) func_0031A740(v);
    func_0015C220(-1);
    return 1;
}

s32 func_0013A568(s32 a, s32 b, s32 c) {
    s32 v = func_0014A470(a, c);
    if (func_0015C230() == v) func_0015C220(-1);
    func_0031A740(v);
    return 1;
}

s32 func_0013A5B0(s32 a, s32 b, s32 c) {
    s32 v = func_0014A470(a, c);
    func_0031A818(v);
    func_0031A340(v);
    func_0015C220(v);
    return 1;
}

s32 func_0013A5F8(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2);
    func_0031A340(v);
    func_0015C220(v);
    return 1;
}

s32 func_0013A638(void) {
    func_0031A7F8();
    return 1;
}

void func_0013A658(void) {
}

s32 func_0013A660(void) {
    s32 a = ((s32 (*)(s32))func_0031A320)(0);
    /* register pins: steering only (keeps the or in v0 and the branch) */
    register s32 b asm("$2") = ((s32 (*)(void))func_00317D18)();
    register s32 c asm("$2") = a | b;
    if (c != 0) return 0;
    return 5;
}

s32 func_0013A6A0(void) {
    s32 r = func_0031A320(0);
    return r;
}

s32 func_0013A6C0(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 *p;
    c = func_0014A470(a, c);
    x = func_001482A8((u8 **)a, x);
    p = func_001436B8(c);
    p[0] = y;
    p[1] = x;
    return 1;
}

s32 func_0013A750(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 *p = func_001436B8(func_0014A470(a, c));
    if (p[1]) { *(u16 *)p[1] |= 2;
    *(s16 *)(p + 2) = x;
    } return 1;
}

s32 func_0013A7C8(s32 a0, s32 a1, s32 a2) {
    f32 y;
    f32 x;
    f32 z;
    s32 k;
    u8 *p;
    u8 *q;
    x = func_0014A538(a0, a2);
    y = func_0014A538(a0, a2);
    z = func_0014A538(a0, a2);
    k = func_0014A470(a0, a2);
    p = (u8 *)func_001436B8(func_0014A470(a0, a2));
    q = *(u8 **)(p + 4);
    if (q) { *(u16 *)q &= 0xFFFD;
    if (k) { *(f32 *)(p + 0x14) = z;
    *(f32 *)(p + 0x18) = y;
    *(f32 *)(p + 0x1C) = x;
    } else { *(f32 *)(p + 0x8) = z;
    *(f32 *)(p + 0xC) = y;
    *(f32 *)(p + 0x10) = x;
    } } return 1;
}

s32 func_0013A8A8(s32 a0, s32 a1, s32 a2) {
    s32 v = func_0014A470(a0, a2);
    s32 *p = func_001436B8(v);
    if (*p) { func_003199A8(*p);
    func_001436E8(v);
    } return 1;
}

s32 func_0013A8F8(s32 a, s32 b, s32 c) {
    s32 *p = func_001436B8(func_0014A470(a, c));
    if (*p) func_001435F0((s32)p, 1);
    return 1;
}

s32 func_0013A938(s32 arg0, s32 arg1, s32 arg2) {
    u32 v = func_0014A470(arg0, arg2);
    if (v < 0xFF) { func_001306B0(v + 0x700A);
    return 1;
    } return 0;
}

s32 func_0013A970(void) {
    s32 r = func_00217220();
    return r;
}

s32 func_0013A990(s32 a, s32 b, s32 c) {
    s32 w = func_0014A470(a, c);
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 z = func_0014A470(a, c);
    u8 *p = func_00148070(z);
    p[0x22] = y;
    p[0x23] = x;
    *(s32 *)(p + 0x24) = w;
    return z;
}

s32 func_0013AA30(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_0021F420(func_0014A470(arg0, arg2));
    return r;
}

s32 func_0013AA58(void) {
    s32 r = func_00157FB8();
    return r;
}

s32 func_0013AA78(void) {
    s32 r = func_00158088();
    return r;
}

s32 func_0013AA98(void) {
    s32 r = func_00158158();
    return r;
}

typedef struct {
    u32 lo : 17;
    u32 b17 : 1;
    u32 b18 : 1;
    u32 hi : 13;
} Flags0013AAB8;

static inline s32 Bool0013AAB8(s32 v) {
    s32 r = 0;
    if (v) r = 1;
    return r;
}

s32 func_0013AAB8(s32 arg0, s32 arg1, s32 arg2) {
    Flags0013AAB8 *p = (Flags0013AAB8 *)func_00147A80();
    s32 x = func_0014A470(arg0, arg2);
    s32 y = func_0014A470(arg0, arg2);
    s32 r;
    p->b17 = Bool0013AAB8(x);
    r = Bool0013AAB8(y);
    p->b18 = r;
    return r;
}

typedef struct { u32 lo : 19; u32 b : 1; } Flags_0013AB60;
s32 func_0013AB60(s32 a, s32 unused, s32 c) {
    Flags_0013AB60 *p = (Flags_0013AB60 *)func_00147A80();
    s32 v = func_0014A470(a, c) != 0;
    p->b = v;
    return v;
}

s32 func_0013ABC8(s32 a0, s32 a1, s32 a2) {
    s32 v = func_0014A470(a0, a2);
    u8 *p = func_00148118(v);
    *(u32 *)(p + 0x34) = (*(u32 *)(p + 0x34) & 0xF9FFFFFF) | 0x2000000;
    return v;
}

s32 func_0013AC20(s32 a0, s32 a1, s32 a2) {
    s32 v = func_0014A470(a0, a2);
    u8 *p = func_00148118(v);
    *(u32 *)(p + 0x34) = (*(u32 *)(p + 0x34) & 0xF9FFFFFF) | 0x4000000;
    return v;
}

s32 func_0013AC78(s32 a0, s32 a1, s32 a2) {
    s32 v = func_0014A470(a0, a2);
    u8 *p = func_00148118(v);
    *(u32 *)(p + 0x34) = ((*(u32 *)(p + 0x34) | 0x10000000) & 0xF9FFFFFF) | 0x2000000;
    return v;
}

static inline s32 clamp_0013ACD8(s32 v) { if (v >= 0) return v < 4 ? v : 3; return 0; }
s32 func_0013ACD8(u8 *a, s32 b, s32 c) {
    s32 v = ((s32 (*)(u8 *, s32))func_0014A470)(a, c);
    return func_001536F8(*(s32 *)(a + 0x40), clamp_0013ACD8(v));
}

s32 func_0013AD28(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    u8 *q = func_00148118(func_0014A470(a, c));
    x = x < 0 ? 0 : (x < 4 ? x : 3);
    if (*(u32 *)(q + 0x40) < 4) { s32 r = func_001536F8(*(s32 *)(q + 0x40), x);
    return r;
    } return 0;
}

s32 func_0013ADC0(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    c = func_0014A470(a, c);
    x = func_001482A8((u8 **)a, x);
    func_0015AF50(func_001482A8((u8 **)a, c), y, x);
    return 1;
}

s32 func_0013AE58(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    func_0015AF90(y, func_001482A8((u8 **)a, x));
    return y;
}

s32 func_0013AEC8(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2);
    func_0015B210(v);
    return v;
}

s32 func_0013AF00(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    s32 v = func_0014A470(a0, a2);
    func_0015B108(v, x);
    return v;
}

s32 func_0013AF60(s32 a, s32 b, s32 c) {
    s32 w = func_0014A470(a, c);
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 z = func_0014A470(a, c);
    func_0015B080(z, y, w, x);
    return z;
}

s32 func_0013AFF8(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    s32 v = func_0014A470(a0, a2);
    func_0015B1D0(v, x);
    return v;
}

s32 func_0013B058(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    s32 v = func_0014A470(a0, a2);
    func_0015B030(v, x);
    return v;
}

s32 func_0013B0B8(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 z = func_0014A470(a, c);
    func_0015B140(z, y, x);
    return z;
}

s32 func_0013B138(s32 a, s32 b, s32 c) {
    f32 x = func_0014A538(a, c);
    f32 y = func_0014A538(a, c);
    s32 z = func_0014A470(a, c);
    func_0015B178(z, y, x);
    return z;
}

s32 func_0013B1B8(s32 a0, s32 a1, s32 a2) {
    s32 v = func_0014A470(a0, a2);
    s32 m = -1;
    s32 r;
    if (!(m < v)) v = 0;
    if (v >= 0xE) v = 0xD;
    r = func_00313E08(0, 0, func_00313A60(0, 0, v));
    return r;
}

s32 func_0013B208(s32 a, s32 b, s32 c) {
    s32 r;
    s32 v = func_0014A470(a, c);
    s32 m = -1;
    s32 x;
    if (!(m < v)) v = 0;
    x = v < 14 ? v : 0xD;
    r = func_00313E08(0, 0, x);
    return r;
}

s32 func_0013B248(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_0014A470(arg0, arg2);
    return r;
}

s32 func_0013B268(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_0014A470(arg0, arg2);
    return r;
}

s32 func_0013B288(s32 a0, s32 a1, s32 a2) {
    f32 f = func_0014A538(a0, a2);
    u8 *t = func_00148118(func_0014A470(a0, a2));
    f32 *p = (f32 *)func_00147BA0((u8 *)a0);
    f32 *q = (f32 *)func_00147BA0(t);
    s32 r = func_00315CA0(f, p[0] - q[0], p[1] - q[1], p[2] - q[2]);
    return r;
}

s32 func_0013B320(u8 *a0, s32 a1, s32 a2) {
    s32 r;
    func_0014A3A8((s32)a0, a2, *(f32 *)(func_00147BA0(a0) + 0x48));
    r = func_0013B288((s32)a0, a1, a2);
    return r;
}

typedef struct { u32 lo : 22; u32 b : 1; } Flags_0013B380;
s32 func_0013B380(s32 a, s32 unused, s32 c) {
    Flags_0013B380 *p = (Flags_0013B380 *)func_00147A80();
    s32 v = func_0014A470(a, c) != 0;
    p->b = v;
    return v;
}

s32 func_0013B3E8(s32 a, s32 b, s32 c) {
    s16 *q = (s16 *)func_00147A80();
    s32 x = func_0014A470(a, c);
    q[3] = func_0014A470(a, c);
    q[2] = x;
    return 1;
}

s32 func_0013B458(u8 *p, s32 b, s32 c) {
    s32 v = func_0014A470((s32)p, c);
    u8 *q = func_00130A40();
    v = v < 0 ? 0 : (v < 8 ? v : 7);
    return *(s32 *)(q + (v << 2) + 0x2C);
}

typedef struct {
    u8 pad0[0x2C];
    s32 counters[8];
} S0013B4B0;

static inline s32 clamp0013B4B0(s32 v) {
    if (v >= 0) {
        return v < 8 ? v : 7;
    }
    return 0;
}

s32 func_0013B4B0(s32 a, s32 b, s32 c) {
    s32 add = func_0014A470(a, c);
    s32 i = func_0014A470(a, c);
    S0013B4B0 *p = (S0013B4B0 *)func_00130A40();
    s32 idx = clamp0013B4B0(i);
    add += p->counters[idx];
    p->counters[idx] = add;
    return add;
}

static inline s32 *slot_0013B540(u8 *q, s32 i) {
    i <<= 2;
    q += 0x2C;
    q += i;
    return (s32 *)q;
}

s32 func_0013B540(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 i = func_0014A470(a, c);
    u8 *q = (u8 *)func_00130A40();
    s32 *r;
    i = i < 0 ? 0 : (i < 8 ? i : 7);
    r = slot_0013B540(q, i);
    x = *r - x;
    if (x <= -1) x = 0;
    *r = x;
    return x;
}

s32 func_0013B5D8(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 i = func_0014A470(a, c);
    u8 *p;
    i = i < 0 ? 0 : (i < 8 ? i : 7);
    p = (u8 *)func_00130A40() + i * 4;
    if (x <= -1) x = 0;
    *(s32 *)(p + 0x2C) = x;
    return i;
}

s32 func_0013B668(s32 a, s32 b, s32 c) {
    u8 *p = func_00130A40();
    s32 x = func_0014A470(a, c);
    s32 bit = x & 0x1F;
    u32 i = (u32)x >> 5;
    if (i < 20) { u32 *t = (u32 *)(p + 0x4C); u32 *q = t + i; *q &= ~(1 << bit); }
    return 1;
}

s32 func_0013B6E8(s32 a, s32 b, s32 c) {
    u8 *p = func_00130A40();
    s32 x = func_0014A470(a, c);
    s32 bit = x & 0x1F;
    u32 i = (u32)x >> 5;
    if (i < 20) { u32 *t = (u32 *)(p + 0x4C); u32 *q = t + i; *q |= 1 << bit; }
    return 1;
}

/* 0 diffs */
s32 func_0013B768(s32 a, s32 b, s32 c) {
    u8 *q = (u8 *)func_00130A40();
    u32 v = func_0014A470(a, c);
    s32 bit = v & 0x1F;
    u32 w = v >> 5;
    s32 r = 0;
    if (w < 0x14) r = *(s32 *)(q + (w << 2) + 0x4C) & (1 << bit);
    return r != 0;
}

s32 func_0013B7E0(void) {
    s32 r = func_001D08E8();
    return r;
}

s32 func_0013B800(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_001D0920(-func_0014A470(arg0, arg2));
    s32 m = -1;
    return m < r;
}

s32 func_0013B830(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_001D0920(func_0014A470(arg0, arg2));
    s32 m = -1;
    return m < r;
}

s32 func_0013B860(s32 arg0, s32 arg1, s32 arg2) {
    s32 r;
    func_001D08F8(func_0014A470(arg0, arg2));
    r = func_001D08E8();
    return r;
}

void func_0013B890(s32 a, s32 b, s32 c, s32 d) {
    s32 v1, v2, v3, v4, v5, v6, v7, v8;
    v1 = func_0014A470(a, c);
    v2 = func_0014A470(a, c);
    v3 = func_0014A470(a, c);
    v4 = func_0014A470(a, c);
    v5 = func_0014A470(a, c);
    v6 = func_0014A470(a, c);
    v7 = func_0014A470(a, c);
    v8 = func_0014A470(a, c);
    func_0014A438(a, c, v8);
    func_0014A438(a, c, v3);
    func_0014A438(a, c, v2);
    func_0014A438(a, c, v1);
    func_00136770(a, b, c);
    func_0014A438(a, c, v8);
    func_0014A438(a, c, 0);
    func_00136808(a, b, c);
    func_0014A438(a, c, v8);
    func_0014A438(a, c, v7);
    func_00136578(a, b, c);
    func_0014A438(a, c, v8);
    func_0014A438(a, c, 0);
    func_00136868(a, b, c);
    func_0014A438(a, c, v8);
    func_0014A438(a, c, v5);
    func_0014A438(a, c, v4);
    func_0014A438(a, c, v6);
    func_0013A990(a, b, c);
    func_0014A438(a, c, v8);
    func_0014A438(a, c, d | 0x42);
    func_00136A48(a, b, c);
    func_0014A438(a, c, v8);
    func_00136DD8(a, b, c);
}

s32 func_0013BAF8(s32 a0, s32 *a1, s32 a2) {
    s32 r;
    func_00136FA0(a0, a1, a2);
    func_0014A438(a0, a2, *a1);
    r = func_0013AA30(a0, (s32)a1, a2);
    return r;
}

void func_0013BB58(s32 arg0, s32 arg1, s32 arg2) {
    func_0013B890(arg0, arg1, arg2, 0);
}

s32 func_0013BB60(s32 arg0, s32 *arg1) {
    s32 r = func_00136EC8(arg0, arg1);
    return r;
}

s32 func_0013BB80(s32 arg0, s32 * arg1, s32 arg2) {
    s32 r = func_0013BAF8(arg0, arg1, arg2);
    return r;
}

void func_0013BBA0(s32 arg0, s32 arg1, s32 arg2) {
    func_0013B890(arg0, arg1, arg2, 8);
}

s32 func_0013BBA8(s32 arg0, s32 *arg1) {
    s32 r = func_00136EC8(arg0, arg1);
    return r;
}

s32 func_0013BBC8(s32 arg0, s32 * arg1, s32 arg2) {
    s32 r = func_0013BAF8(arg0, arg1, arg2);
    return r;
}

void func_0013BBE8(s32 a, s32 b, s32 c, s32 d) {
    s32 v1, v2, v3, v4, v5, v6, v7;
    v1 = func_0014A470(a, c);
    v2 = func_0014A470(a, c);
    v3 = func_0014A470(a, c);
    v4 = func_0014A470(a, c);
    v5 = func_0014A470(a, c);
    v6 = func_0014A470(a, c);
    v7 = func_0014A470(a, c);
    func_0014A438(a, c, v7);
    func_0014A438(a, c, v3);
    func_0014A438(a, c, v2);
    func_0014A438(a, c, v1);
    func_00136770(a, b, c);
    func_0014A438(a, c, v7);
    func_0014A438(a, c, 0);
    func_00136808(a, b, c);
    func_0014A438(a, c, v7);
    func_0014A438(a, c, v6);
    func_00136578(a, b, c);
    func_0014A438(a, c, v7);
    func_0014A438(a, c, 0);
    func_00136868(a, b, c);
    func_0014A438(a, c, v7);
    func_0014A438(a, c, v5);
    func_0014A438(a, c, v4);
    func_001369C8(a, b, c);
    func_0014A438(a, c, v7);
    func_0014A438(a, c, d | 2);
    func_00136A48(a, b, c);
    func_0014A438(a, c, v7);
    func_00136DD8(a, b, c);
}

void func_0013BE30(s32 arg0, s32 arg1, s32 arg2) {
    func_0013BBE8(arg0, arg1, arg2, 0);
}

s32 func_0013BE38(s32 arg0, s32 *arg1) {
    s32 r = func_00136EC8(arg0, arg1);
    return r;
}

s32 func_0013BE58(s32 arg0, s32 *arg1, s32 arg2) {
    s32 r = func_00136FA0(arg0, arg1, arg2);
    return r;
}

void func_0013BE78(s32 arg0, s32 arg1, s32 arg2) {
    func_0013BBE8(arg0, arg1, arg2, 8);
}
