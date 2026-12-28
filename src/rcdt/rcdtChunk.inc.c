
void func_001AC8A0(s32 a, s32 b, s32 c, s32 d) {
    s32 h = func_001A4050(0x20008, 0);
    if (h) func_001AADA8((u8 *)h, a, b, c);
}

void func_001AC910(void) {
    s32 r = func_001A4050(0x20008, 0);
    if (r != 0) func_001AAE10(r);
}

void func_001AC948(void) {
    u8 *p = (u8 *)D_00366490;
    if (p) func_001A7270(*(s32 *)(p + 4));
}

void func_001AC968(void) {
    if (D_00366490) func_001A7280(*(s32 *)(D_00366490 + 4));
}

void func_001AC988(void) {
    func_2030A00();
}

void func_001AC990(void) {
    u8 a[0x50];
    u8 b[0x20];
    u8 c[0x20];
    u8 d[0x10];
    u8 e[0x240];
    func_001AE7C0((s32)a);
    func_001AE7D0(a);
    func_001AD718((s32)b);
    func_001AD728((s32)b);
    func_001A1EB0();
    func_0019E728(d);
    func_0019E6D0((f32 *)d);
    func_0019E8C8((s32)c);
    func_001A72F8(0);
    func_001AF3A8(e);
    func_001B1CB8(0, 0, 0, 0);
}

void func_001ACA38(void) {

}

s32 func_001ACA20(void) {
    s32 r = func_0019F180(0x8, (s32)D_00481610, 0x11);
    func_001ACA88((s32 *)r);
    return r;
}

void func_001ACA60(s32 arg0) {
    func_001ACA98(arg0);
    func_0019F1F8(arg0);
}

void func_001ACA88(s32 *arg0) {
    arg0[0] = 0;
    arg0[1] = 0;
}

void func_001ACA98(s32 arg0) {
    s32 *p = (s32 *)arg0;
    if (p[0]) { func_0019F1F8(p[0]);
    p[0] = 0;
    };
}

void func_001ACAD0(s32 *arg0, s32 arg1, s32 arg2) {
    arg0[0] = arg1;
    arg0[1] = arg2;
}

void func_001ACAE0(s32 *arg0, s32 arg1) {
    arg0[1] = 0x7FFFFFFF;
    arg0[0] = arg1;
}

s32 func_001ACAF8(s32 a, s32 b) {
    s32 r = 0;
    s32 fd;
    s32 size;
    s32 buf;
    func_001ACA98(a);
    fd = func_0034D160(b, 1);
    if (fd >= 0) { size = ((s32 (*)(s32, s32, s32))func_0034D568)(fd, 0, 2);
    ((s32 (*)(s32, s32, s32))func_0034D568)(fd, 0, 0);
    buf = func_0019F180(size, (s32)D_00481610, 0x4F);
    if (buf) { func_0034D7A0(fd, buf, size);
    r = 1;
    func_001ACAD0((s32 *)a, buf, size);
    } func_0034D3E8(fd);
    } return r;
}
