
void func_001280A0(s32 arg0, s32 arg1, s32 arg2) {
    u8 *p = (u8 *)D_0049B254;
    if (D_00473A54) { p[0] = 2;
    p[1] = arg0;
    p[2] = arg1;
    p[3] = arg2;
    D_0049B254 += 4;
    };
}

void func_001280E0(void) {
    s16 *p = (s16 *)D_0049B254;
    if (D_00473A54 != 0) { p[0] = 1;
    p[1] = 1;
    D_0049B254 += 4;
    };
}

void func_00128118(void) {
    s16 *p = (s16 *)D_0049B254;
    if (D_00473A54 != 0) { p[0] = 1;
    p[1] = 2;
    D_0049B254 += 4;
    };
}

void func_00128150(void) {
    s16 *p = (s16 *)D_0049B254;
    if (D_00473A54 != 0) { p[0] = 1;
    p[1] = 4;
    D_0049B254 += 4;
    };
}

void func_00128188(f32 *v) {
    f32 *p = (f32 *)D_0049B254;
    if (D_00473A54) {
        *(s32 *)p = 3;
        p[1] = v[0];
        D_0049B254 += 0x10;
        p[2] = v[1];
        p[3] = v[2];
    }
}

void func_001281D0(s32 a, s32 b) {
    s16 *q = (s16 *)D_0049B254;
    if (D_00473A54) { q[0] = 4;
    q[1] = a;
    q[2] = b;
    D_0049B254 += 8;
    };
}

void func_00128208(s32 a, s32 b) {
    s16 *p = (s16 *)D_0049B254;
    if (D_00473A54) { p[0] = 4;
    p[1] = (a + (0x1000 - D_003514BC) / 2) << 4;
    p[2] = (b + (0x1000 - D_003514C0) / 2) << 4;
    D_0049B254 += 8;
    };
}

void func_00128290(s32 a, s32 b, s32 c, s32 d) {
    func_00128118();
    func_001281D0(a, b);
    func_001281D0(a + c, b);
    func_001281D0(a + c, b + d);
    func_001281D0(a, b + d);
    func_001281D0(a, b);
}

void func_00128318(s32 a, s32 b, s32 c, s32 d) {
    func_00128118();
    func_001281D0(a, b);
    func_001281D0(c, b);
    func_001281D0(c, d);
    func_001281D0(a, d);
    func_001281D0(a, b);
}

void func_00128398(void) {
    s32 i;
    for (i = 0; i < 13; i++) {
        f32 a = (f32)i * 6.283184f / 12.0f;
        D_0049B290[i] = func_0032BE50(a);
        D_0049B258[i] = func_0032C1C8(a);
    }
}

void func_001280E0(void);
void func_00128188(f32 *);

void func_00128440(f32 *p, f32 r) {
    f32 v[4];

    func_001280E0();
    v[0] = p[0] - r;
    v[1] = p[1];
    v[2] = p[2];
    func_00128188(v);
    v[0] = p[0] + r;
    func_00128188(v);
    v[0] = p[0];
    v[1] = p[1] - r;
    func_00128188(v);
    v[1] = p[1] + r;
    func_00128188(v);
    v[1] = p[1];
    v[2] = p[2] - r;
    func_00128188(v);
    v[2] = p[2] + r;
    func_00128188(v);
}

void func_00128508(f32 *a0, f32 s) {
    f32 v[3];
    s32 i;
    func_00128118();
    for (i = 0;
    i < 13;
    i++) { v[0] = a0[0] + D_0049B258[i] * s;
    v[1] = a0[1];
    v[2] = a0[2] + D_0049B290[i] * s;
    func_00128188(v);
    };
}

void func_001285B0(f32 *a0, f32 s) {
    f32 v[3];
    s32 i;
    func_00128118();
    for (i = 0;
    i < 13;
    i++) { v[0] = a0[0] + D_0049B258[i] * s;
    v[1] = a0[1] + D_0049B290[i] * s;
    v[2] = a0[2];
    func_00128188(v);
    };
}

void func_00128658(f32 *a0, f32 s) {
    f32 v[3];
    s32 i;
    func_00128118();
    for (i = 0;
    i < 13;
    i++) { v[0] = a0[0];
    v[1] = a0[1] + D_0049B258[i] * s;
    v[2] = a0[2] + D_0049B290[i] * s;
    func_00128188(v);
    };
}

void func_00128700(f32 *a, f32 r) {
    f32 t[4];
    f32 h;
    f32 r2;
    f32 s;
    func_00128508(a, r);
    func_001285B0(a, r);
    func_00128658(a, r);
    h = r * 0.5f;
    r2 = r * r;
    s = sqrtf((r2 * r2 - r2 * (h * h)) / r2);
    t[0] = a[0];
    t[1] = a[1] - h;
    t[2] = a[2];
    func_00128508(t, s);
    t[1] = a[1] + h;
    func_00128508(t, s);
}

void func_001287E8(s32 arg0) {
    func_001280A0(arg0 & 2 ? 0xFF : 0, arg0 & 4 ? 0xFF : 0, arg0 & 1 ? 0xFF : 0);
}

void func_00128818(void) {
    if (D_00473A54) { s32 *g = &D_0049B250;
    s32 v = func_00127018(0x10000, 5, (s32)D_0047AD70, 0x233);
    *g = v;
    D_0049B254 = v;
    func_00128398();
    };
}

extern u8 D_0047AD80[];

void func_00128878(void) {
    f32 v[4];
    s32 out[4];
    f32 m[16];
    u8 *p;

    if (D_00473A54) {
        func_00320500(m);
        func_00320210(m, func_00108C18(), func_00108C08());
        p = (u8 *)D_0049B254;
        *p = 0;
        func_00127348(func_00105830());
        func_00127390();
        func_00127BF8(1, 1, 0, 0, 0, 0, 0, 0);
        p = (u8 *)D_0049B250;
        while (*p) {
            switch (*p) {
            case 1:
                func_00127560(*(u16 *)(p + 2));
                p += 4;
                break;
            case 2:
                func_00127590(p[1], p[2], p[3], 0x80);
                p += 4;
                break;
            case 4:
                func_00127E88(*(u16 *)(p + 2), *(u16 *)(p + 4), 0);
                p += 8;
                break;
            case 3:
                v[0] = *(f32 *)(p + 4);
                v[1] = *(f32 *)(p + 8);
                v[2] = *(f32 *)(p + 0xC);
                v[3] = 1.0f;
                p += 0x10;
                func_00320CD8(out, m, v, 0);
                func_00127E88(out[0], out[1], out[2]);
                break;
            default:
                func_0012A1B8(D_0047AD80, *p);
                break;
            }
        }
        func_00127498();
        D_0049B254 = D_0049B250;
    }
}
