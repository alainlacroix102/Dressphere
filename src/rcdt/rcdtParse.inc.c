
s32 func_001ACBC8(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x0);
}

s32 func_001ACBD0(s32 *p) {
    return p[0] + p[1];
}

s32 func_001ACBD8(s32 *p) {
    return p[1];
}

s32 func_001ACBE8(s32 *arg0) {
    s32 r = 0;
    if (arg0[0] == 0 || arg0[1] == 0) r = 1;
    return r;
}

s32 func_001ACC10(void) {
    s32 r = func_0019F180(0x8c, (s32)D_00481620, 0x17);
    func_001ACC78((s32 *)r);
    return r;
}

void func_001ACC50(s32 p) {
    func_001ACC90();
    func_0019F1F8(p);
}

void func_001ACC78(s32 *arg0) {
    arg0[0] = 0;
    arg0[1] = 0;
    arg0[2] = 0;
    func_001ACD30(arg0);
}

void func_001ACC90(void) {
}
