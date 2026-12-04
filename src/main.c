#include "common.h"
#include "variables.h"
#include "functions.h"


INCLUDE_ASM("asm/nonmatchings/main", func_00100000);

INCLUDE_ASM("asm/nonmatchings/main", _start);

void func_001000B8(void) {
    KExit(0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001000C0);

s32 func_00100108(void) {
    return D_00497982;
}

void func_00100118(void) {
    s32 *p = &D_00351480;
    *p = func_00127238();
}

s32 func_00100140(void) {
    return D_00497980;
}

s32 func_00100150(void) {
    return D_00351480;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00100160);

INCLUDE_ASM("asm/nonmatchings/main", func_00100198);

void *func_00100398(s32 *arg0) {
    if (arg0) *arg0 = D_003514A8;
    return D_00497650;
}

s32 func_001003B8(void) {
    return D_003514BC;
}

s32 func_001003C8(void) {
    return D_003514C0;
}

s32 func_001003D8(void) {
    return D_00497983;
}

void func_001003E8(s32 arg0, s32 arg1) {
    D_003514BC = arg0;
    D_003514C0 = arg1;
}

void func_00100400(s32 arg0) {
    D_00497983 = arg0;
}

void func_00100410(s32 arg0) {
    D_00497984 = arg0;
}

void func_00100420(s32 arg0) {
    D_00497985 = arg0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00100430);

INCLUDE_ASM("asm/nonmatchings/main", func_001007D0);

s32 func_00100850(s32 arg0) {
    s8 old = D_00497986;
    D_00497986 = arg0 & 1;
    return old;
}

s32 func_00100868(void) {
    return D_00497986;
}

s32 func_00100878(s32 arg0) {
    s8 old = D_00497987;
    D_00497987 = arg0 & 1;
    return old;
}

s32 func_00100890(void) {
    return D_00497987;
}

s32 func_001008A0(s32 arg0) {
    s8 old = D_00497988;
    D_00497988 = arg0 & 1;
    return old;
}

s32 func_001008B8(void) {
    return D_00497988;
}

s32 func_001008C8(s32 arg0) {
    s8 old = D_00497989;
    D_00497989 = arg0 & 1;
    return old;
}

s32 func_001008E0(void) {
    return D_00497989;
}

s32 func_001008F0(s32 arg0) {
    s8 old = D_0049798A;
    D_0049798A = arg0 & 1;
    return old;
}

s32 func_00100908(void) {
    return D_0049798A;
}

s32 func_00100918(s32 arg0) {
    s8 old = D_0049798B;
    D_0049798B = arg0 & 1;
    return old;
}

s32 func_00100930(void) {
    return D_0049798B;
}

s32 func_00100940(s32 arg0) {
    s8 old = D_0049798C;
    D_0049798C = arg0 & 1;
    return old;
}

s32 func_00100958(void) {
    return D_0049798C;
}

void func_00100968(void) {
}

s32 func_00100970(void) {
    return D_0049798D;
}

void func_00100980(s32 arg0) {
    D_0049798E = arg0;
}

s32 func_00100990(void) {
    return D_0049798E;
}

void func_001009A0(s32 arg0) {
    D_00497991 = arg0 & 1;
}

s32 func_001009B0(void) {
    return D_00497991;
}

void func_001009C0(s32 arg0) {
    D_00497992 = arg0;
}

s32 func_001009D0(void) {
    return D_00497992;
}

s32 func_001009E0(void) {
    u8 v = (*(u8 *)&D_00497991 + 1) & 1;
    D_00497991 = v;
    func_001064C8(v);
    return 1 - D_00497991;
}

void func_00100A28(void) {
    *(u8 *)&D_0049798F = (*(u8 *)&D_0049798F + 1) & 1;
}

s32 func_00100A40(void) {
    return D_0049798F;
}

s32 func_00100A50(s32 arg0) {
    s8 old = D_0049798F;
    D_0049798F = arg0 & 1;
    return old;
}

void func_00100A68(s32 arg0) {
    D_00497990 = arg0;
}

void func_00100A78(void) {
    D_00497981 = (D_00497981 + 1) & 1;
}

void func_00100A90(s32 arg0) {
    D_00497993 = arg0;
}

s32 func_00100AA0(void) {
    return D_00497993;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00100AB0);

s32 func_00100B50(void) {
    return D_004979D0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00100B60);

s32 func_00100B98(void) {
    return D_00497A0C;
}

s32 func_00100BA8(s32 arg0) {
    return (&D_004979D0)[arg0];
}

INCLUDE_ASM("asm/nonmatchings/main", func_00100BC0);

s32 func_00100BE8(s32 a) {
    s32 t = *(volatile s32 *)0x10000800;
    *(s32 *)D_00497998 += t;
    if (a != -1) ((s32 *)D_00497998)[a] += t;
    *(volatile s32 *)0x10000800 = 0;
    return 0;
}

s32 func_00100C38(s32 arg0) {
    s8 old = D_00497A14;
    D_00497A14 = arg0;
    return old;
}

s8 func_00100C48(void) {
    return D_00497A14;
}

f32 func_00100C58(void) {
    return D_003514B8;
}

s32 func_00100C68(void) {
    return D_003514B4;
}

void func_00100C78(void) {
    D_003514AC++;
    D_003514B0++;
    func_00314D40();
    if (D_00473A54) func_203E888();
}

INCLUDE_ASM("asm/nonmatchings/main", func_00100CC8);

void func_00100FC8(s32 arg0) {
    D_00497A18 = arg0;
    D_00497A1C = -1;
}

s32 func_00100FE0(void) {
    return D_00497A1C;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00100FF0);

INCLUDE_ASM("asm/nonmatchings/main", func_00101090);

INCLUDE_ASM("asm/nonmatchings/main", func_00101138);

INCLUDE_ASM("asm/nonmatchings/main", func_001011D8);

void func_00101910(s32 a, s32 b) {
    func_003356E0();
    func_00125378();
    func_00100198(a, b);
    func_00100CC8();
    while (1) func_001011D8();
}

INCLUDE_ASM("asm/nonmatchings/main", func_00101958);

INCLUDE_ASM("asm/nonmatchings/main", func_001019C8);

INCLUDE_ASM("asm/nonmatchings/main", func_00101A08);

INCLUDE_ASM("asm/nonmatchings/main", func_00101D10);

INCLUDE_ASM("asm/nonmatchings/main", func_00101E50);

INCLUDE_ASM("asm/nonmatchings/main", func_00102238);

INCLUDE_ASM("asm/nonmatchings/main", func_00102878);

INCLUDE_ASM("asm/nonmatchings/main", func_00102958);

INCLUDE_ASM("asm/nonmatchings/main", func_00102BB8);

INCLUDE_ASM("asm/nonmatchings/main", func_00102D78);

INCLUDE_ASM("asm/nonmatchings/main", func_00102E88);

INCLUDE_ASM("asm/nonmatchings/main", func_00102F10);

INCLUDE_ASM("asm/nonmatchings/main", func_00102F78);

INCLUDE_ASM("asm/nonmatchings/main", func_00102FE0);

INCLUDE_ASM("asm/nonmatchings/main", func_00103140);

INCLUDE_ASM("asm/nonmatchings/main", func_00103178);

s32 func_00103658(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x1E0) + 0xB8;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00103668);

INCLUDE_ASM("asm/nonmatchings/main", func_00103798);

INCLUDE_ASM("asm/nonmatchings/main", func_001037F0);

INCLUDE_ASM("asm/nonmatchings/main", func_001038C8);

INCLUDE_ASM("asm/nonmatchings/main", func_00103928);

INCLUDE_ASM("asm/nonmatchings/main", func_00103988);

void func_00103B70(void) {
    s32 h = func_00126F68(0x1000, 5, (s32)D_00478788, 0x323);
    func_00127210(h, 0);
    func_00124FF0(h, D_00478DD8, -1);
    func_00126970(h);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00103BD0);

INCLUDE_ASM("asm/nonmatchings/main", func_00103C78);

INCLUDE_ASM("asm/nonmatchings/main", func_00103D60);

INCLUDE_ASM("asm/nonmatchings/main", func_00103DC8);

INCLUDE_ASM("asm/nonmatchings/main", func_001045D8);

s32 func_00104628(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x4);
}

s32 func_00104630(void *arg0) {
    return *(u16 *)((u8 *)arg0 + 0x0);
}

void func_00104638(void) {
    D_00497B5C = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00104648);

void func_001046A8(void) {
    D_00497B58 = 1;
}

void func_001046B8(void *arg0, s32 arg1) {
    *(s32 *)((u8 *)func_00104780(arg0) + 0x1A8) = arg1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001046E0);

INCLUDE_ASM("asm/nonmatchings/main", func_00104780);

INCLUDE_ASM("asm/nonmatchings/main", func_00104E20);

void func_00104E80(void) {
    D_00497B60 = 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00104E90);

INCLUDE_ASM("asm/nonmatchings/main", func_00105068);

INCLUDE_ASM("asm/nonmatchings/main", func_001050B0);

s32 func_00105380(void) {
    s32 n = 0;
    while (func_001050B0() != 0) n++;
    return n;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001053B8);

void func_001054F0(s32 a) {
    func_00112C00(a);
    func_00114690();
    func_00112F18();
    func_00114A60();
    func_00114AC8();
    func_00112C00(0);
    func_002B8AA0();
    if (func_00112028()) func_002E1208();
}

void func_00105550(void) {
    s32 i;
    D_00497B64 = 0;
    for (i = 0x7E;
    i >= 0;
    i--) D_00497B68[i * 16] = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00105590);

INCLUDE_ASM("asm/nonmatchings/main", func_00105660);

void func_001056E0(s32 a) {
    func_0011CAF0(1, a, 2);
    func_0011CAF0(2, a | 0x10000, 1);
    func_0011CAF0(2, a, 2);
    func_0011CAF0(2, a | 0x30000, 2);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00105748);

s32 func_00105810(s32 arg0) {
    return func_0011C958(1, arg0);
}

s32 func_00105830(void) {
    return D_003543C8;
}

s32 func_00105840(void) {
    return 0x100000;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00105848);

INCLUDE_ASM("asm/nonmatchings/main", func_001058D8);

void func_001059A8(void) {
    func_0012A1B8(D_00479040);
    func_00125268(0);
    func_00103BD0();
    func_001038C8();
    func_00107488();
    func_00113DA8();
    func_0012A1B8(D_00479058);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001059F8);

void func_00105BA0(s32 arg0, s32 arg1) {
    D_00498360 = arg0;
    D_00498364 = arg1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00105BB8);

void func_00105BF0(s32 arg0) {
    D_00498368 = arg0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00105C00);

INCLUDE_ASM("asm/nonmatchings/main", func_00105C88);

void func_001060D8(u8 *p) {
    FlushCache(0);
    func_0031D4C8(0, 0);
    func_0031DB08(p + 0x10, *(s32 *)(p + 8));
    func_0031D4C8(0, 0);
    func_0031DB08(p + 0x70, *(s32 *)(p + 0xC));
    func_0031D4C8(0, 0);
}

s32 func_00106138(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x4);
}

void func_00106140(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_00106148);

INCLUDE_ASM("asm/nonmatchings/main", func_001061C8);

INCLUDE_ASM("asm/nonmatchings/main", func_00106240);

INCLUDE_ASM("asm/nonmatchings/main", func_00106268);

INCLUDE_ASM("asm/nonmatchings/main", func_001062D8);

INCLUDE_ASM("asm/nonmatchings/main", func_00106398);

void func_00106488(void) {
    if (D_00498770) D_00498774 = 0x1E;
    D_00498770 = 0;
    if (D_00498774) { if (--D_00498774 == 0) func_001062D8();
    };
}

void func_001064C8(s32 arg0) {
    func_00106148(9, 1 - arg0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001064D8);

u8 *func_001065A0(s32 a) {
    s32 k = (a >> 12) & 0xF;
    u8 *r = D_00498778;
    u8 *f = D_004791C8;
    s32 s = func_00102E88(k);
    func_0033FF08((s32)r, f, s, func_00102F78(k), a & 0xFFF);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00106628);

s32 func_001066A0(s32 arg0) {
    return func_00102E88((arg0 >> 12) & 0xF);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001066C0);

INCLUDE_ASM("asm/nonmatchings/main", func_001069D0);

INCLUDE_ASM("asm/nonmatchings/main", func_00106AF0);

INCLUDE_ASM("asm/nonmatchings/main", func_00106B90);

s32 func_00106C00(s32 a, s32 b, s32 c) {
    s32 p = (s32)D_00498F90;
    s32 e = p + 0x258;
    do { s32 v = *(s32 *)p;
    if (v && *(s16 *)(p + 4) == a && *(s16 *)(p + 6) == b && *(s32 *)(p + 8) == c) return v;
    p += 12;
    } while (p < e);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00106C58);

INCLUDE_ASM("asm/nonmatchings/main", func_00106CB0);

INCLUDE_ASM("asm/nonmatchings/main", func_00106D40);

INCLUDE_ASM("asm/nonmatchings/main", func_00106E10);

u8 *func_00107000(s32 a) {
    s32 k = (a >> 12) & 0xF;
    u8 *r = D_00498798;
    u8 *f = D_004793D8;
    s32 s = func_00102E88(k);
    func_0033FF08((s32)r, f, s, func_00102F78(k), a & 0xFFF);
    return r;
}

void func_00107088(void) {
    func_0011C6E8(2, 0x903E7);
}

void func_00107098(void) {
    func_0011CB58(2, 0x903E7);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001070A8);

s32 func_00107138(void) {
    return func_0011CA38(2, 0x903E7) != 0;
}

s32 func_00107160(void) {
    return func_00106C00(2, 0, 0) != 0;
}

void func_00107188(s32 a) {
    if (func_00107160()) return;
    func_00106D40(a, 2, 0, 0);
    func_0011CCA0(2, 0x903E7, 0);
}

void func_001071E8(void) {
    func_00106E10(2, 0, 0);
    func_0011C460(2, 0x903E7, 1);
}

void func_00107220(s32 arg0) {
    func_00106E10(1, arg0, 0);
}

void func_00107230(s32 arg0, s32 arg1) {
    func_00106E10(0, arg1, arg0);
}

s32 func_00107240(s32 arg0, s32 arg1) {
    return func_00106C00(0, arg1, arg0) != 0;
}

void func_00107268(s32 arg0, s32 arg1) {
    u8 buf[0x100];
    if (arg0 != 0) func_00106D40(arg0, 1, arg1, 0);
}

void func_00107290(s32 arg0) {
    func_0011FF78(func_00158178(func_00147740(), arg0), arg0);
}

s32 func_001072C8(s32 arg0) {
    s32 r = func_0011FF50(func_00158178(func_00147740(), arg0));
    return r;
}

void func_00107300(s32 a) {
    u8 buf[0x100];
    if (func_00106C00(1, a, 0)) return;
    if (!func_001072C8(a)) func_00107290(a);
    func_0011FB58(0);
}

void func_00107358(void) {
    func_0011FD90();
}

s32 func_00107360(s32 arg0, s32 arg1) {
    s32 r = func_0011C958(2, (arg1 << 16) | arg0);
    if (r == 2) r = 0;
    return r;
}

s32 func_00107390(s32 arg0, s32 arg1) {
    s32 r = func_0011C958(2, (arg1 << 16) | arg0);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001073B8);

INCLUDE_ASM("asm/nonmatchings/main", func_00107488);

s32 func_001074E8(u8 *arg0) {
    s32 hi = arg0[0] << 24;
    s32 lo = arg0[1] << 24;
    return ((hi >> 8) | lo) >> 16;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00107508);

INCLUDE_ASM("asm/nonmatchings/main", func_00107718);

void func_00107800(void *arg0) {
    func_00107718(arg0, *(s8 *)((u8 *)arg0 + 0x1A0), 0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00107810);

INCLUDE_ASM("asm/nonmatchings/main", func_001078A0);

INCLUDE_ASM("asm/nonmatchings/main", func_001078D8);

INCLUDE_ASM("asm/nonmatchings/main", func_001079E0);

INCLUDE_ASM("asm/nonmatchings/main", func_00107B20);

INCLUDE_ASM("asm/nonmatchings/main", func_00107C70);

s32 func_00107DD8(void *arg0, s32 arg1) {
    *(s8 *)((u8 *)arg0 + 0x763) = arg1;
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00107DE8);

INCLUDE_ASM("asm/nonmatchings/main", func_00107FC8);

INCLUDE_ASM("asm/nonmatchings/main", func_00108120);

INCLUDE_ASM("asm/nonmatchings/main", func_001081E8);

INCLUDE_ASM("asm/nonmatchings/main", func_001082E0);

INCLUDE_ASM("asm/nonmatchings/main", func_001084A8);

void func_001084E0(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0x740) = 0;
    *(s32 *)((u8 *)arg0 + 0x758) = 0;
    *(s32 *)((u8 *)arg0 + 0x818) = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001084F0);

s32 func_00108520(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x758);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00108528);

INCLUDE_ASM("asm/nonmatchings/main", func_001088F0);

INCLUDE_ASM("asm/nonmatchings/main", func_00108980);

INCLUDE_ASM("asm/nonmatchings/main", func_00108AD8);

void func_00108B68(S64x8 *p) {
    D_00499590 = *p;
}

void func_00108BB8(S64x8 *p) {
    D_004995D0 = *p;
}

void *func_00108C08(void) {
    return &D_004995D0;
}

void *func_00108C18(void) {
    return &D_00499590;
}

void *func_00108C28(void) {
    return &D_003544C0;
}

void *func_00108C38(void) {
    return &D_00499650;
}

void *func_00108C48(void) {
    return &D_003544C0;
}

void *func_00108C58(void) {
    return &D_00499650;
}

s64 *func_00108C68(s32 arg0, s64 *arg1) {
    if (arg1) { arg1[0] = D_00354430[0];
    arg1[1] = D_00354430[1];
    } return D_00354430;
}

void func_00108C90(void) {
    func_00320980(D_003544C0, D_00354460, D_00354470, D_00354480, D_00354490);
    func_003208C0(D_00499650, D_00354430, D_00354440, D_00354450);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00108CF0);

INCLUDE_ASM("asm/nonmatchings/main", func_00108D90);

INCLUDE_ASM("asm/nonmatchings/main", func_00108DF8);

INCLUDE_ASM("asm/nonmatchings/main", func_00108EE8);

s32 func_00108F68(s32 arg0, f32 arg1, f32 arg2, f32 arg3) {
    f32 v[4];
    s32 r;
    v[0] = arg1;
    v[1] = arg2;
    v[2] = arg3;
    ((s32 *)v)[3] = 0;
    r = func_00108DF8(arg0, v);
    return r;
}

s32 func_00108F98(s32 arg0, f32 arg1, f32 arg2, f32 arg3) {
    f32 v[4];
    s32 r;
    v[0] = arg1;
    v[1] = arg2;
    v[2] = arg3;
    ((s32 *)v)[3] = 0;
    r = func_00108CF0(arg0, v);
    return r;
}

s32 func_00108FC8(s32 arg0, f32 arg1, f32 arg2, f32 arg3) {
    f32 v[4];
    s32 r;
    v[0] = arg1;
    v[1] = arg2;
    v[2] = arg3;
    ((s32 *)v)[3] = 0;
    r = func_00108CF0(arg0, v);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00108FF8);

INCLUDE_ASM("asm/nonmatchings/main", func_001091F0);

void func_001095B0(void *arg0, s32 arg1) {
    *(s8 *)((u8 *)arg0 + 0x19f) = arg1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001095B8);

INCLUDE_ASM("asm/nonmatchings/main", func_00109640);

INCLUDE_ASM("asm/nonmatchings/main", func_00109DB0);

void func_00109DF0(u8 *p, u8 *q, s32 c, f32 x, f32 y, f32 z) {
    u8 *r;
    *(u8 **)(p + 0x1B4) = q;
    if (q) *(s32 *)(p + 0x1D4) = *(s32 *)(q + 0x1A8);
    else *(s32 *)(p + 0x1D4) = -1;
    r = *(u8 **)(p + 0x1E0);
    *(s32 *)(p + 0x1B8) = c;
    *(f32 *)(p + 0x1C0) = x * 100.0f * *(f32 *)(r + 0x38);
    *(f32 *)(p + 0x1C4) = y * 100.0f * *(f32 *)(r + 0x38);
    *(f32 *)(p + 0x1C8) = z * 100.0f * *(f32 *)(r + 0x38);
    *(f32 *)(p + 0x1CC) = 1.0f;
}

void func_00109E58(void *arg0, f32 arg1) {
    *(f32 *)((u8 *)arg0 + 0x1d0) = arg1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00109E60);

void func_00109E98(u8 *arg0, s32 arg1, void *arg2) {
    u8 *p = *(u8 **)(arg0 + 0x330) + arg1 * 0x140;
    if (arg2 != 0) func_00320210(arg2, arg0 + 0x200, p + 0x90);
}

u8 *func_00109EC8(u8 *a0, s32 a1, s32 a2) {
    u8 *p = *(u8 **)(a0 + 0x330) + a1 * 0x140;
    if (a2) func_00320498(a2, p + 0x90);
    return p + 0x90;
}

u8 *func_00109F18(u8 *a, s32 b) {
    u8 *r;
    if (b) { r = a + 0x200;
    func_00320498(b, r);
    } else r = a + 0x200;
    return r;
}

u8 *func_00109F60(u8 *a, s32 b) {
    u8 *r;
    if (b) { r = a + 0x240;
    func_00320498(b, r);
    } else r = a + 0x240;
    return r;
}

s32 func_00109FA8(u8 *arg0, s32 arg1) {
    u8 *q = *(u8 **)(arg1 * 0x140 + *(u8 **)(arg0 + 0x330));
    return *(s32 *)(q + 4);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00109FC8);

s32 func_0010A048(s32 arg0) {
    return D_00499690[arg0];
}

void func_0010A060(s32 arg0, s32 arg1) {
    D_00499690[arg0] = arg1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0010A078);

s32 func_0010A1A0(void *arg0) {
    return *(s8 *)((u8 *)arg0 + 0x1a1);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0010A1A8);

void func_0010A200(s32 arg0) {
    D_004996B0 = arg0 & 1;
}

s32 func_0010A210(void) {
    return D_004996B0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0010A220);

INCLUDE_ASM("asm/nonmatchings/main", func_0010A2F0);

INCLUDE_ASM("asm/nonmatchings/main", func_0010A3C0);

INCLUDE_ASM("asm/nonmatchings/main", func_0010A3F8);

INCLUDE_ASM("asm/nonmatchings/main", func_0010A4B8);

INCLUDE_ASM("asm/nonmatchings/main", func_0010A5A0);

INCLUDE_ASM("asm/nonmatchings/main", func_0010A638);

INCLUDE_ASM("asm/nonmatchings/main", func_0010A6D0);

void func_0010A758(void) {
    D_004996B4 = 1;
}

void func_0010A768(void) {
    D_004996B8 = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0010A778);

INCLUDE_ASM("asm/nonmatchings/main", func_0010A8C8);

INCLUDE_ASM("asm/nonmatchings/main", func_0010AB98);

INCLUDE_ASM("asm/nonmatchings/main", func_0010AD68);

INCLUDE_ASM("asm/nonmatchings/main", func_0010B388);

INCLUDE_ASM("asm/nonmatchings/main", func_0010B3D0);

s32 func_0010B518(u8 *arg0, s32 arg1) {
    s32 r = 1;
    arg0 += arg1 * 16;
    if (*(f32 *)(arg0 + 0x55C) == 0.0f) r = 0;
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0010B548);

void func_0010B5C8(void *arg0, s64 *arg1) {
    arg1[0] = *(s64 *)((u8 *)arg0 + 0x6E0);
    arg1[1] = *(s64 *)((u8 *)arg0 + 0x6E8);
}

void func_0010B5E0(s32 arg0, s32 arg1) {
    func_0010B548(arg0, 0, arg1);
}

s32 func_0010B5F0(s32 arg0, s32 arg1, s32 arg2) {
    s32 buf[4];
    func_0010B3D0(arg0, arg1, buf, arg2);
    return buf[0];
}

void func_0010B618(s32 a, s32 b, s32 c, s32 d) {
    s32 v[4];
    func_0010B3D0(a, b, v, c);
    func_00109E98((u8 *)a, v[0], (void *)d);
}

void func_0010B660(void *arg0, s64 *arg1) {
    arg1[0] = *(s64 *)((u8 *)arg0 + 0x6C0);
    arg1[1] = *(s64 *)((u8 *)arg0 + 0x6C8);
}

void func_0010B678(void *arg0, s64 *arg1) {
    arg1[0] = *(s64 *)((u8 *)arg0 + 0x6D0);
    arg1[1] = *(s64 *)((u8 *)arg0 + 0x6D8);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0010B690);

INCLUDE_ASM("asm/nonmatchings/main", func_0010B9D8);

INCLUDE_ASM("asm/nonmatchings/main", func_0010BA48);

INCLUDE_ASM("asm/nonmatchings/main", func_0010BAC8);

INCLUDE_ASM("asm/nonmatchings/main", func_0010BB40);

INCLUDE_ASM("asm/nonmatchings/main", func_0010BB98);

INCLUDE_ASM("asm/nonmatchings/main", func_0010BBD0);

void func_0010BD30(void *arg0, s32 arg1, s32 arg2) {
    *(s32 *)((u8 *)arg0 + 0x828) = arg1;
    *(s32 *)((u8 *)arg0 + 0x82C) = arg2;
}

void func_0010BD40(s32 arg0) {
    D_003544A8 = arg0;
}

s32 func_0010BD50(void) {
    return D_003544A8;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0010BD60);

INCLUDE_ASM("asm/nonmatchings/main", func_0010BF48);

INCLUDE_ASM("asm/nonmatchings/main", func_0010BFE8);

INCLUDE_ASM("asm/nonmatchings/main", func_0010C120);

INCLUDE_ASM("asm/nonmatchings/main", func_0010C1E0);

INCLUDE_ASM("asm/nonmatchings/main", func_0010C268);

void func_0010C340(u8 *arg0, f32 *arg1) {
    arg1[0] = *(f32 *)(arg0 + 0x20) - *(f32 *)(arg0 + 0x10);
    arg1[1] = *(f32 *)(arg0 + 0x24) - *(f32 *)(arg0 + 0x14);
    arg1[2] = *(f32 *)(arg0 + 0x28) - *(f32 *)(arg0 + 0x18);
}

void func_0010C378(u8 *arg0, f32 *arg1) {
    arg1[0] = *(f32 *)(arg0 + 0x30) - *(f32 *)(arg0 + 0x10);
    arg1[1] = *(f32 *)(arg0 + 0x34) - *(f32 *)(arg0 + 0x14);
    arg1[2] = *(f32 *)(arg0 + 0x38) - *(f32 *)(arg0 + 0x18);
}

void func_0010C3B0(void) {
}

f32 func_0010C3B8(void) {
    return 0.0f;
}

void func_0010C3C8(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_0010C3D0);

INCLUDE_ASM("asm/nonmatchings/main", func_0010C400);

f32 func_0010C428(void) {
    return D_003544B0;
}

f32 func_0010C438(void) {
    return D_003544AC;
}

void func_0010C448(void *arg0, f32 arg1) {
    *(f32 *)((u8 *)arg0 + 0x18c) = arg1;
}

void func_0010C450(void *arg0, f32 arg1) {
    *(f32 *)((u8 *)arg0 + 0x190) = arg1;
}

f32 func_0010C458(u8 *p) {
    f32 r;
    f32 v = *(f32 *)(p + 0x18C);
    if (v < 0.0f) r = func_0010C428();
    else r = v;
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0010C498);

void func_0010C4C0(void) {
}

void func_0010C4C8(void) {
}

void func_0010C4D0(f32 arg0) {
    D_004996BC = arg0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0010C4E0);

void func_0010CE18(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_0010CE20);

INCLUDE_ASM("asm/nonmatchings/main", func_0010CE58);

INCLUDE_ASM("asm/nonmatchings/main", func_0010CF68);

void func_0010D2D8(void) {
}

void func_0010D2E0(void *arg0, s32 arg1) {
    *(s8 *)((u8 *)arg0 + 0x500) = arg1;
}

s32 func_0010D2E8(void *arg0) {
    return *(s8 *)((u8 *)arg0 + 0x500);
}

void func_0010D2F0(s32 arg0) {
    if (arg0 < 0) arg0 = 0;
    if (arg0 >= 0xC9) arg0 = 0xC8;
    D_003544BC = arg0;
}

s32 func_0010D318(void) {
    return D_003544BC;
}

void func_0010D328(s32 arg0, s32 arg1) {
    D_003544B9 = arg0;
    D_003544BA = arg1;
}

s32 func_0010D340(void) {
    return D_003544B9;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0010D350);

INCLUDE_ASM("asm/nonmatchings/main", func_0010D360);

INCLUDE_ASM("asm/nonmatchings/main", func_0010D818);

INCLUDE_ASM("asm/nonmatchings/main", func_0010D908);

void func_0010D968(u8 *arg0, s32 arg1) {
    u8 *p = arg0 + 0x420;
    arg0[0x420] = arg1;
    if (arg1) { *(f32 *)(p + 4) = 1.0f;
    return;
    } *(s32 *)(p + 4) = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0010D990);

INCLUDE_ASM("asm/nonmatchings/main", func_0010DA68);

INCLUDE_ASM("asm/nonmatchings/main", func_0010DB50);

INCLUDE_ASM("asm/nonmatchings/main", func_0010DC18);

INCLUDE_ASM("asm/nonmatchings/main", func_0010DD00);

INCLUDE_ASM("asm/nonmatchings/main", func_0010DDD8);

INCLUDE_ASM("asm/nonmatchings/main", func_0010DEA8);

INCLUDE_ASM("asm/nonmatchings/main", func_0010E030);

INCLUDE_ASM("asm/nonmatchings/main", func_0010E968);

INCLUDE_ASM("asm/nonmatchings/main", func_0010E9C0);

INCLUDE_ASM("asm/nonmatchings/main", func_0010EC20);

INCLUDE_ASM("asm/nonmatchings/main", func_0010ED48);

INCLUDE_ASM("asm/nonmatchings/main", func_0010EE88);

INCLUDE_ASM("asm/nonmatchings/main", func_0010EFB0);

INCLUDE_ASM("asm/nonmatchings/main", func_0010F100);

INCLUDE_ASM("asm/nonmatchings/main", func_0010F228);

INCLUDE_ASM("asm/nonmatchings/main", func_0010F378);

INCLUDE_ASM("asm/nonmatchings/main", func_0010F490);

INCLUDE_ASM("asm/nonmatchings/main", func_0010F5C8);

void func_0010F748(s32 arg0) {
    func_0010A2F0(arg0);
    func_0010F5C8(arg0);
}

void func_0010F770(f32 arg0) {
    D_004996D0 = arg0;
}

void func_0010F780(f32 arg0, f32 arg1, f32 arg2) {
    D_004996C8 = arg1;
    D_004996CC = arg2;
    D_004996C4 = arg0;
}

void func_0010F7A0(f32 *arg0, f32 *arg1, f32 *arg2) {
    if (arg1 != 0) *arg1 = D_004996C8;
    if (arg2 != 0) *arg2 = D_004996CC;
    if (arg0 != 0) *arg0 = D_004996C4;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0010F7D8);

void func_0010F7F8(u8 *arg0, s32 arg1) {
    ((struct { u64 a : 1;
    u64 b : 1;
    } *)(arg0 + 0x1B0))->b = arg1;
}

s32 func_0010F818(void *arg0) {
    return ((struct { s64 a : 1;
    s64 b : 32;
    } *)((u8 *)arg0 + 0x1B0))->b & 1;
}

void func_0010F830(u8 *arg0, f32 arg1, f32 arg2, f32 arg3) {
    *(f32 *)(arg0 + 0x834) = arg2;
    *(f32 *)(arg0 + 0x838) = arg3;
    *(f32 *)(arg0 + 0x83C) = arg1;
    func_0010F7F8(arg0, 1);
}

void func_0010F848(u8 *arg0, f32 *arg1, f32 *arg2, f32 *arg3) {
    if (arg2 != 0) *arg2 = *(f32 *)(arg0 + 0x834);
    if (arg3 != 0) *arg3 = *(f32 *)(arg0 + 0x838);
    if (arg1 != 0) *arg1 = *(f32 *)(arg0 + 0x83C);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0010F880);

void func_0010F8A8(u8 *p) {
    u16 v = *(u16 *)p;
    *(s16 *)(p + 0x840) = 1;
    *(s32 *)(p + 0x84C) = 0;
    switch (v) { case 0xC9: case 0xD0: case 0x386: *(s16 *)(p + 0x842) = 0x14;
    return;
    } *(s16 *)(p + 0x842) = 1;
}

void func_0010F900(void) {
}

void func_0010F908(s32 arg0) {
    D_004996D4 = arg0;
}

s32 func_0010F918(void) {
    return D_004996D4;
}

void func_0010F928(f32 arg0) {
    D_004996D8 = arg0;
}

void func_0010F938(f32 arg0) {
    D_004996DC = arg0;
}

void func_0010F948(f32 arg0) {
    D_004996E0 = arg0;
}

void func_0010F958(f32 arg0) {
    D_004996E4 = arg0;
}

void func_0010F968(f32 arg0) {
    D_004996E8 = arg0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0010F978);

INCLUDE_ASM("asm/nonmatchings/main", func_0010FA48);

INCLUDE_ASM("asm/nonmatchings/main", func_00110BD8);

INCLUDE_ASM("asm/nonmatchings/main", func_00110BF0);

INCLUDE_ASM("asm/nonmatchings/main", func_00110C08);

INCLUDE_ASM("asm/nonmatchings/main", func_00110C30);

INCLUDE_ASM("asm/nonmatchings/main", func_00110C48);

s32 func_00110C58(s32 a) {
    s32 old = D_00499708;
    D_00499708 = a & 1;
    if (a != old) { if (D_00473A54) func_2042A88();
    } return old;
}

s32 func_00110CA8(void) {
    return D_00499708;
}

s32 func_00110CB8(s32 arg0) {
    s8 old = D_00354500;
    D_00354500 = arg0 & 1;
    return old;
}

void func_00110CD0(void) {
    *(u8 *)&D_00354500 = (*(u8 *)&D_00354500 + 1) & 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00110CE8);

INCLUDE_ASM("asm/nonmatchings/main", func_00110D90);

INCLUDE_ASM("asm/nonmatchings/main", func_00110E50);

INCLUDE_ASM("asm/nonmatchings/main", func_001110F0);

void func_00111220(s32 arg0) {
    D_004997BC = arg0 & 1;
}

s32 func_00111230(void) {
    return D_004997BC;
}

void func_00111240(s32 arg0) {
    D_004997BD = arg0 & 1;
}

s32 func_00111250(void) {
    return D_004997BD;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00111260);

INCLUDE_ASM("asm/nonmatchings/main", func_001114C8);

INCLUDE_ASM("asm/nonmatchings/main", func_00111650);

INCLUDE_ASM("asm/nonmatchings/main", func_00111708);

INCLUDE_ASM("asm/nonmatchings/main", func_00111738);

INCLUDE_ASM("asm/nonmatchings/main", func_00111780);

s32 func_00111960(u8 *p, s32 i) {
    u8 *q;
    s32 r;
    D_00354518 = 0;
    q = *(u8 **)(p + 0x1D8) + i * 0x30;
    func_00120660(0);
    func_00114FC8(q);
    r = func_00120750();
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001119B0);

INCLUDE_ASM("asm/nonmatchings/main", func_00111A30);

s32 func_00111A58(void *arg0) {
    return *(u16 *)(*(u8 **)((u8 *)arg0 + 0x1DC) + 0xA);
}

void *func_00111A68(void) {
    return &D_00354520;
}

void func_00111A78(s32 arg0) {
    D_00354510 = arg0;
}

s32 func_00111A88(void *arg0, s32 arg1) {
    return *(s32 *)((u8 *)arg0 + 0x1D8) + arg1 * 0x30;
}

s32 func_00111AA0(void *arg0) {
    return *(s32 *)(*(u8 **)arg0 + 0x10);
}

s32 func_00111AB0(void *arg0) {
    return *(u16 *)(*(u8 **)arg0 + 0x6);
}

s32 func_00111AC0(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x8);
}

s32 func_00111AC8(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x4);
}

s32 *func_00111AD0(s32 arg0, s32 *p) {
    p[0] = 0x30000008;
    p[1] = (s32)func_00115590();
    *(s64 *)(p + 2) = 0;
    return p + 4;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00111B10);

void func_00111BE8(s32 arg0) {
    D_004997E8 = arg0;
}

s32 func_00111BF8(void) {
    return D_004997E8;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00111C08);

INCLUDE_ASM("asm/nonmatchings/main", func_00111C90);

s32 func_00112028(void) {
    return D_004997E9;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00112038);

INCLUDE_ASM("asm/nonmatchings/main", func_001121A0);

INCLUDE_ASM("asm/nonmatchings/main", func_00112250);

void func_00112288(s32 arg0) {
    D_00354514 = arg0;
}

s32 func_00112298(void) {
    return D_00354514;
}

void func_001122A8(void) {
}

void func_001122B0(s32 arg0) {
    D_00354515 = arg0;
}

s32 func_001122C0(void) {
    return D_00354515;
}

void func_001122D0(s32 arg0) {
    D_00354516 = arg0;
}

s32 func_001122E0(void) {
    return D_00354516;
}

void func_001122F0(s32 arg0) {
    D_00354517 = arg0;
}

s32 func_00112300(void) {
    return D_00354517;
}

s32 func_00112310(void) {
    return D_004997EA;
}

s32 func_00112320(void) {
    return D_004997EB;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00112330);

INCLUDE_ASM("asm/nonmatchings/main", func_00112340);

void func_00112350(s32 arg0, s32 arg1, s32 arg2) {
    D_004997EC = arg0;
    D_004997ED = arg1;
    D_004997EE = arg2;
}

void func_00112370(s32 *arg0, s32 *arg1, s32 *arg2) {
    if (arg0 != 0) *arg0 = *(u8 *)&D_004997EC;
    if (arg1 != 0) *arg1 = *(u8 *)&D_004997ED;
    if (arg2 != 0) *arg2 = *(u8 *)&D_004997EE;
}

void func_001123A8(s32 arg0, s32 arg1) {
    D_004997F0 = arg0;
    D_004997F4 = arg1;
}

void func_001123C0(s32 *arg0, s32 *arg1) {
    if (arg0 != 0) *arg0 = D_004997F0;
    if (arg1 != 0) *arg1 = D_004997F4;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001123E8);

s32 func_00112458(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x704);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00112460);

INCLUDE_ASM("asm/nonmatchings/main", func_00112598);

INCLUDE_ASM("asm/nonmatchings/main", func_001126C8);

INCLUDE_ASM("asm/nonmatchings/main", func_00112B00);

void func_00112B90(void) {
    s32 v = func_00348D70(1, func_001134B8, 0);
    func_0012A1B8(D_00479B90, v);
    func_00349BC0(1);
    func_00349AF0(7);
    func_00110C58(1);
    func_0010A200(0);
    func_00110CE8();
}

s32 func_00112BE8(u8 **arg0, u8 **arg1) {
    return *(s32 *)(*arg0 + 0x700) - *(s32 *)(*arg1 + 0x700);
}

void func_00112C00(s32 arg0) {
    D_004997F8 = arg0;
}

void func_00112C10(void *arg0, s32 arg1) {
    *(s8 *)((u8 *)arg0 + 0x1a2) = arg1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00112C18);

INCLUDE_ASM("asm/nonmatchings/main", func_00112F18);

INCLUDE_ASM("asm/nonmatchings/main", func_00113478);

INCLUDE_ASM("asm/nonmatchings/main", func_001134B8);

INCLUDE_ASM("asm/nonmatchings/main", func_00113510);

INCLUDE_ASM("asm/nonmatchings/main", func_001135F0);

u16 func_00113758(u8 *arg0, s32 arg1) {
    u8 *b = *(u8 **)(arg0 + 0x718);
    if (*(s16 *)(arg0 + 0x71C) < arg1) return 0;
    return *(u16 *)(arg1 * 0x70 + b + 0x6A);
}

u16 func_00113788(u8 *arg0, s32 arg1) {
    u8 *b = *(u8 **)(arg0 + 0x710);
    if (*(s16 *)(arg0 + 0x714) < arg1) return 0;
    return *(u16 *)(arg1 * 0x70 + b + 0x6A);
}

s32 func_001137B8(u8 *arg0, s32 arg1) {
    u8 *b = *(u8 **)(arg0 + 0x718);
    if (*(s16 *)(arg0 + 0x71C) < arg1) return 0;
    return *(s32 *)(arg1 * 0x70 + b + 0x60);
}

s32 func_001137E8(u8 *arg0, s32 arg1) {
    u8 *b = *(u8 **)(arg0 + 0x710);
    if (*(s16 *)(arg0 + 0x714) < arg1) return 0;
    return *(s32 *)(arg1 * 0x70 + b + 0x60);
}

s32 func_00113818(u8 *arg0, s32 arg1, s32 arg2) {
    s32 r = func_00113510(*(s32 *)(arg0 + 0x718), *(s16 *)(arg0 + 0x71C), arg2, arg1);
    return r;
}

s32 func_00113840(u8 *arg0, s32 arg1, s32 arg2) {
    s32 r = func_00113510(*(s32 *)(arg0 + 0x710), *(s16 *)(arg0 + 0x714), arg2, arg1);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00113868);

INCLUDE_ASM("asm/nonmatchings/main", func_00113A08);

INCLUDE_ASM("asm/nonmatchings/main", func_00113AD8);

INCLUDE_ASM("asm/nonmatchings/main", func_00113BA0);

INCLUDE_ASM("asm/nonmatchings/main", func_00113D00);

void *func_00113D48(void) {
    return &D_004997FC;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00113D58);

void func_00113D70(void) {
    func_00127188(*(s32 *)D_004997FC, 5);
    *(s32 *)D_004997FC = 0;
    D_00499800 = 0;
    func_00104E80();
}

void func_00113DA8(void) {
    func_00113D70();
}

INCLUDE_ASM("asm/nonmatchings/main", func_00113DB0);

void func_00113E50(s32 i, s32 fl, f32 x, f32 y, f32 z) {
    f32 *p = (f32 *)(*(u8 **)D_004997FC + i * 0x30);
    if (i <= D_00499800) { if (fl & 1) p[0] = x;
    if (fl & 2) p[1] = y;
    if (fl & 4) p[2] = z;
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_00113EA0);

void func_00113F20(s32 i, f32 *x, f32 *y, f32 *z) {
    f32 *p = (f32 *)(*(u8 **)D_004997FC + i * 0x30);
    if (i <= D_00499800) { if (x) *x = p[0];
    if (y) *y = p[1];
    if (z) *z = p[2];
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_00113F80);

void func_00114010(s32 arg0, s32 arg1) {
    if (arg0 <= D_00499800) *(u8 *)(arg0 * 0x30 + *(s32 *)D_004997FC + 0x28) = arg1;
}

s32 func_00114048(s32 arg0) {
    if (D_00499800 < arg0) return 0;
    return *(s8 *)(arg0 * 0x30 + *(s32 *)D_004997FC + 0x28);
}

void func_00114080(s32 arg0, f32 arg1) {
    if (arg0 <= D_00499800) *(f32 *)(arg0 * 0x30 + *(s32 *)D_004997FC + 0x20) = arg1;
}

f32 func_001140B8(s32 i) {
    if (D_00499800 < i) return 0.0f;
    return *(f32 *)(*(u8 **)D_004997FC + i * 0x30 + 0x20);
}

void func_001140F8(s32 arg0, f32 arg1) {
    if (arg0 <= D_00499800) *(f32 *)(arg0 * 0x30 + *(s32 *)D_004997FC + 0x24) = arg1;
}

f32 func_00114130(s32 i) {
    if (D_00499800 < i) return 0.0f;
    return *(f32 *)(*(u8 **)D_004997FC + i * 0x30 + 0x24);
}

void func_00114170(s32 arg0, s32 arg1) {
    if (arg0 <= D_00499800) *(u8 *)(arg0 * 0x30 + *(s32 *)D_004997FC + 0x29) = arg1;
}

s32 func_001141A8(s32 arg0) {
    if (D_00499800 < arg0) return 0;
    return *(s8 *)(arg0 * 0x30 + *(s32 *)D_004997FC + 0x29);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001141E0);

void func_001142C0(void *arg0, s32 arg1) {
    *(s8 *)((u8 *)arg0 + 0x1a3) = arg1;
}

s32 func_001142C8(void *arg0) {
    return *(s8 *)((u8 *)arg0 + 0x1a3);
}

void func_001142D0(u8 *arg0, s32 arg1, s32 arg2) {
    arg0[0x1A3] = (arg0[0x1A3] & ~arg2) | arg1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001142E8);

INCLUDE_ASM("asm/nonmatchings/main", func_00114608);

s32 func_00114630(void) {
    return D_00499830 ? 0x70002000 : 0x70000000;
}

s32 func_00114650(void) {
    return D_00499830 ? 0x70000000 : 0x70002000;
}

s32 func_00114670(void) {
    s32 r = func_00114630();
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00114690);

INCLUDE_ASM("asm/nonmatchings/main", func_00114768);

INCLUDE_ASM("asm/nonmatchings/main", func_00114798);

s32 func_001149D0(void) {
    s32 r = func_00114630();
    return r;
}

s32 func_001149F0(s32 arg0) {
    s32 r;
    if (arg0 != 0) r = func_00114798();
    else r = func_00114630();
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00114A20);

INCLUDE_ASM("asm/nonmatchings/main", func_00114A60);

void func_00114A98(void) {
    while (*(volatile s32 *)0x1000D000 & 0x100);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00114AC8);

INCLUDE_ASM("asm/nonmatchings/main", func_00114E10);

INCLUDE_ASM("asm/nonmatchings/main", func_00114FC8);

void func_00115430(s32 arg0) {
    D_00499858 = arg0;
}

void func_00115440(s32 arg0) {
    D_00499840 = arg0;
}

void func_00115450(s32 arg0) {
    D_00499844 = arg0;
}

void func_00115460(s32 arg0) {
    D_00499841 = arg0;
}

void func_00115470(s32 arg0) {
    D_00499849 = arg0;
}

void func_00115480(s32 arg0, s32 arg1, s32 arg2) {
    D_00499846 = arg0;
    D_00499847 = arg1;
    D_00499848 = arg2;
}

void func_001154A0(s32 arg0) {
    D_00499843 = arg0;
}

void func_001154B0(s32 arg0) {
    D_00499845 = arg0;
}

void func_001154C0(s32 arg0) {
    D_00499842 = arg0;
}

void func_001154D0(f32 arg0) {
    D_0049984C = arg0;
}

void func_001154E0(f32 arg0) {
    D_00499850 = arg0;
}

void func_001154F0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    D_00499854 = arg0;
    D_00499855 = arg1;
    D_00499856 = arg2;
    D_00499857 = arg3;
}

s32 func_00115518(void) {
    return (func_001839D8() >> 14) & 1;
}

void func_00115540(s32 arg0) {
    D_0049987C = arg0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00115550);

void func_00115570(f32 arg0, f32 arg1, f32 arg2) {
    D_00499880 = arg0;
    D_00499884 = arg1;
    D_00499888 = arg2;
}

void *func_00115590(void) {
    return &D_004998A0;
}

void func_001155A0(void) {
    D_00354584 = (D_00354584 + 1) & 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001155B8);

INCLUDE_ASM("asm/nonmatchings/main", func_00115978);

INCLUDE_ASM("asm/nonmatchings/main", func_00115A40);

INCLUDE_ASM("asm/nonmatchings/main", func_00115A88);

INCLUDE_ASM("asm/nonmatchings/main", func_00115AB8);

INCLUDE_ASM("asm/nonmatchings/main", func_00115B80);

INCLUDE_ASM("asm/nonmatchings/main", func_00115CE8);

INCLUDE_ASM("asm/nonmatchings/main", func_00115E48);

INCLUDE_ASM("asm/nonmatchings/main", func_001160F0);

INCLUDE_ASM("asm/nonmatchings/main", func_001161F8);

void func_001163C0(s32 arg0) {
    D_00499874 = arg0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001163D0);

INCLUDE_ASM("asm/nonmatchings/main", func_00116B60);

INCLUDE_ASM("asm/nonmatchings/main", func_00116C10);

INCLUDE_ASM("asm/nonmatchings/main", func_00116CD8);

INCLUDE_ASM("asm/nonmatchings/main", func_00116D90);

INCLUDE_ASM("asm/nonmatchings/main", func_00116E40);

void func_00116F38(void) {
    D_003546D0 = 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00116F48);

INCLUDE_ASM("asm/nonmatchings/main", func_00117068);

INCLUDE_ASM("asm/nonmatchings/main", func_00117160);

INCLUDE_ASM("asm/nonmatchings/main", func_00117220);

INCLUDE_ASM("asm/nonmatchings/main", func_001172E0);

INCLUDE_ASM("asm/nonmatchings/main", func_001173A8);

INCLUDE_ASM("asm/nonmatchings/main", func_00117468);

INCLUDE_ASM("asm/nonmatchings/main", func_00117518);

INCLUDE_ASM("asm/nonmatchings/main", func_00117638);

INCLUDE_ASM("asm/nonmatchings/main", func_001176E8);

INCLUDE_ASM("asm/nonmatchings/main", func_00117838);

INCLUDE_ASM("asm/nonmatchings/main", func_001178F8);

INCLUDE_ASM("asm/nonmatchings/main", func_001179C8);

INCLUDE_ASM("asm/nonmatchings/main", func_00117AB8);

void func_00117B78(u8 *arg0, f32 arg1, s32 arg2) {
    *(f32 *)(arg0 + 4) = arg1;
    *(s32 *)(arg0 + 8) = arg2;
    if (!arg2) *(f32 *)arg0 = arg1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00117B90);

INCLUDE_ASM("asm/nonmatchings/main", func_00117C68);

INCLUDE_ASM("asm/nonmatchings/main", func_00117D30);

INCLUDE_ASM("asm/nonmatchings/main", func_00117E18);

INCLUDE_ASM("asm/nonmatchings/main", func_00117F28);

INCLUDE_ASM("asm/nonmatchings/main", func_00118008);

INCLUDE_ASM("asm/nonmatchings/main", func_001180E0);

INCLUDE_ASM("asm/nonmatchings/main", func_001181B8);

INCLUDE_ASM("asm/nonmatchings/main", func_00118278);

INCLUDE_ASM("asm/nonmatchings/main", func_00118338);

INCLUDE_ASM("asm/nonmatchings/main", func_001183E8);

INCLUDE_ASM("asm/nonmatchings/main", func_001184A8);

INCLUDE_ASM("asm/nonmatchings/main", func_001185D8);

void func_00118698(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_001186A0);

INCLUDE_ASM("asm/nonmatchings/main", func_00118798);

INCLUDE_ASM("asm/nonmatchings/main", func_00118858);

INCLUDE_ASM("asm/nonmatchings/main", func_00118910);

INCLUDE_ASM("asm/nonmatchings/main", func_00118A00);

INCLUDE_ASM("asm/nonmatchings/main", func_00118AC8);

INCLUDE_ASM("asm/nonmatchings/main", func_00118B90);

INCLUDE_ASM("asm/nonmatchings/main", func_00118C58);

INCLUDE_ASM("asm/nonmatchings/main", func_00118CA0);

INCLUDE_ASM("asm/nonmatchings/main", func_00118D68);

INCLUDE_ASM("asm/nonmatchings/main", func_00118E30);

INCLUDE_ASM("asm/nonmatchings/main", func_00118EF8);

INCLUDE_ASM("asm/nonmatchings/main", func_00118FA8);

INCLUDE_ASM("asm/nonmatchings/main", func_00119060);

INCLUDE_ASM("asm/nonmatchings/main", func_00119128);

INCLUDE_ASM("asm/nonmatchings/main", func_00119228);

INCLUDE_ASM("asm/nonmatchings/main", func_00119308);

INCLUDE_ASM("asm/nonmatchings/main", func_001193B8);

INCLUDE_ASM("asm/nonmatchings/main", func_00119468);

INCLUDE_ASM("asm/nonmatchings/main", func_00119518);

INCLUDE_ASM("asm/nonmatchings/main", func_00119610);

INCLUDE_ASM("asm/nonmatchings/main", func_001196D0);

INCLUDE_ASM("asm/nonmatchings/main", func_00119780);

INCLUDE_ASM("asm/nonmatchings/main", func_00119840);

INCLUDE_ASM("asm/nonmatchings/main", func_001198F0);

INCLUDE_ASM("asm/nonmatchings/main", func_001199B0);

INCLUDE_ASM("asm/nonmatchings/main", func_00119A70);

INCLUDE_ASM("asm/nonmatchings/main", func_00119B20);

INCLUDE_ASM("asm/nonmatchings/main", func_00119BE0);

INCLUDE_ASM("asm/nonmatchings/main", func_00119CD8);

INCLUDE_ASM("asm/nonmatchings/main", func_00119DB8);

INCLUDE_ASM("asm/nonmatchings/main", func_00119E78);

INCLUDE_ASM("asm/nonmatchings/main", func_00119F38);

INCLUDE_ASM("asm/nonmatchings/main", func_0011A010);

INCLUDE_ASM("asm/nonmatchings/main", func_0011A0C0);

INCLUDE_ASM("asm/nonmatchings/main", func_0011A180);

INCLUDE_ASM("asm/nonmatchings/main", func_0011A238);

INCLUDE_ASM("asm/nonmatchings/main", func_0011A318);

INCLUDE_ASM("asm/nonmatchings/main", func_0011A3C8);

INCLUDE_ASM("asm/nonmatchings/main", func_0011A4A0);

INCLUDE_ASM("asm/nonmatchings/main", func_0011A550);

INCLUDE_ASM("asm/nonmatchings/main", func_0011A628);

INCLUDE_ASM("asm/nonmatchings/main", func_0011A6D8);

INCLUDE_ASM("asm/nonmatchings/main", func_0011A7B0);

INCLUDE_ASM("asm/nonmatchings/main", func_0011A868);

INCLUDE_ASM("asm/nonmatchings/main", func_0011A900);

INCLUDE_ASM("asm/nonmatchings/main", func_0011A9F8);

INCLUDE_ASM("asm/nonmatchings/main", func_0011AAD8);

INCLUDE_ASM("asm/nonmatchings/main", func_0011AB90);

INCLUDE_ASM("asm/nonmatchings/main", func_0011AC50);

INCLUDE_ASM("asm/nonmatchings/main", func_0011AD40);

INCLUDE_ASM("asm/nonmatchings/main", func_0011AE00);

INCLUDE_ASM("asm/nonmatchings/main", func_0011AEB0);

INCLUDE_ASM("asm/nonmatchings/main", func_0011AF68);

INCLUDE_ASM("asm/nonmatchings/main", func_0011B018);

INCLUDE_ASM("asm/nonmatchings/main", func_0011B0C8);

INCLUDE_ASM("asm/nonmatchings/main", func_0011B188);

INCLUDE_ASM("asm/nonmatchings/main", func_0011B240);

INCLUDE_ASM("asm/nonmatchings/main", func_0011B328);

INCLUDE_ASM("asm/nonmatchings/main", func_0011B490);

INCLUDE_ASM("asm/nonmatchings/main", func_0011B5A8);

INCLUDE_ASM("asm/nonmatchings/main", func_0011B6F8);

INCLUDE_ASM("asm/nonmatchings/main", func_0011B848);

INCLUDE_ASM("asm/nonmatchings/main", func_0011B9B8);

INCLUDE_ASM("asm/nonmatchings/main", func_0011BA78);

INCLUDE_ASM("asm/nonmatchings/main", func_0011BB50);

INCLUDE_ASM("asm/nonmatchings/main", func_0011BC38);

INCLUDE_ASM("asm/nonmatchings/main", func_0011BD10);

INCLUDE_ASM("asm/nonmatchings/main", func_0011BDD0);

INCLUDE_ASM("asm/nonmatchings/main", func_0011BE80);

void func_0011BF38(f32 arg0, f32 arg1) {
    func_0010C400(arg0);
    func_0010C3D0(arg1);
}

s32 func_0011BF60(void *arg0) {
    return *(s8 *)((u8 *)arg0 + 0x198) == 1;
}

void func_0011BF70(void *arg0, s64 *arg1) {
    arg1[0] = *(s64 *)((u8 *)arg0 + 0x10);
    arg1[1] = *(s64 *)((u8 *)arg0 + 0x18);
}

void func_0011BF88(void *arg0, s64 *arg1) {
    *(s64 *)((u8 *)arg0 + 0x10) = arg1[0];
    *(s64 *)((u8 *)arg0 + 0x18) = arg1[1];
}

void func_0011BFA0(void *arg0, s64 *arg1) {
    arg1[0] = *(s64 *)((u8 *)arg0 + 0x50);
    arg1[1] = *(s64 *)((u8 *)arg0 + 0x58);
}

void func_0011BFB8(void *arg0, s64 *arg1) {
    *(s64 *)((u8 *)arg0 + 0x50) = arg1[0];
    *(s64 *)((u8 *)arg0 + 0x58) = arg1[1];
}

INCLUDE_ASM("asm/nonmatchings/main", func_0011BFD0);

void func_0011C080(u8 *arg0, s32 arg1) {
    ((struct { u64 a : 13;
    u64 b : 1;
    } *)(arg0 + 0x1B0))->b = arg1;
}

s32 func_0011C0A0(void *arg0) {
    return ((struct { s64 a : 13;
    s64 b : 32;
    } *)((u8 *)arg0 + 0x1B0))->b & 1;
}

void func_0011C0B8(u8 *arg0, s32 arg1) {
    ((struct { u64 a : 14;
    u64 b : 1;
    } *)(arg0 + 0x1B0))->b = arg1;
}

s32 func_0011C0D8(void *arg0) {
    return ((struct { s64 a : 14;
    s64 b : 32;
    } *)((u8 *)arg0 + 0x1B0))->b & 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0011C0F0);

INCLUDE_ASM("asm/nonmatchings/main", func_0011C210);

void func_0011C288(s32 arg0) {
    D_0049A2E0 = arg0;
}

void func_0011C298(s32 *arg0) {
    arg0[0] = -1;
    func_00127188(arg0[3], 5);
    arg0[3] = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0011C2D0);

INCLUDE_ASM("asm/nonmatchings/main", func_0011C460);

INCLUDE_ASM("asm/nonmatchings/main", func_0011C518);

void func_0011C5F8(void) {
    s32 i;
    u8 **pp = D_00499FC0;
    for (i = 0x63;
    i >= 0;
    i--) { u8 *e = *pp;
    if (*(s32 *)(e + 0xC) && !e[5]) func_0011C298((s32 *)e);
    pp++;
    } func_0011D220();
}

INCLUDE_ASM("asm/nonmatchings/main", func_0011C658);

INCLUDE_ASM("asm/nonmatchings/main", func_0011C6E8);

void func_0011C7A0(void) {
    s32 i;
    u8 **pp = D_00499FC0;
    for (i = 99;
    i >= 0;
    i--) { s32 *p = (s32 *)*pp++;
    if (p[3] && !(p[2] & 7)) func_0011C298(p);
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_0011C808);

INCLUDE_ASM("asm/nonmatchings/main", func_0011C868);

void func_0011C900(s32 a, s32 b, s32 c) {
    s32 i;
    for (i = 0;
    i < 0x64;
    i++) { u8 *p = D_00499FC0[i];
    if (*(s32 *)(p + 0xC) && *(s32 *)p == b && ((s8 *)p)[4] == a) { p[7] = c;
    return;
    } };
}

s8 func_0011C958(s32 a, s32 b) {
    s32 i;
    for (i = 0;
    i < 0x64;
    i++) { u8 *p = D_00499FC0[i];
    if (*(s32 *)(p + 0xC) && *(s32 *)p == b && ((s8 *)p)[4] == a) { s8 r = 0;
    if (((s8 *)p)[6]) r = 1;
    return r;
    } } return 2;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0011C9B8);

s32 func_0011CA38(s32 a, s32 b) {
    s32 i;
    for (i = 0;
    i < 0x64;
    i++) { u8 *p = D_00499FC0[i];
    s32 v = *(s32 *)(p + 0xC);
    if (v && *(s32 *)p == b && ((s8 *)p)[4] == a) return v;
    } return 0;
}

void func_0011CA90(s32 a, s32 b) {
    s32 i;
    for (i = 0;
    i < 0x64;
    i++) { u8 *p = D_00499FC0[i];
    if (*(s32 *)(p + 0xC) && *(s32 *)p == b && ((s8 *)p)[4] == a) { *(s32 *)(p + 8) |= 7;
    return;
    } };
}

INCLUDE_ASM("asm/nonmatchings/main", func_0011CAF0);

INCLUDE_ASM("asm/nonmatchings/main", func_0011CB58);

INCLUDE_ASM("asm/nonmatchings/main", func_0011CC18);

INCLUDE_ASM("asm/nonmatchings/main", func_0011CCA0);

INCLUDE_ASM("asm/nonmatchings/main", func_0011CDB8);

INCLUDE_ASM("asm/nonmatchings/main", func_0011CE70);

INCLUDE_ASM("asm/nonmatchings/main", func_0011CEB0);

INCLUDE_ASM("asm/nonmatchings/main", func_0011CF90);

void func_0011D220(void) {
    while (func_0011CF90(0));
}

void func_0011D240(void) {
    func_0011C5F8();
}

void func_0011D248(void) {
    func_0011C658();
}

s32 func_0011D250(s32 a) {
    s32 r;
    func_0011C460(2, a, 1);
    func_0011C460(2, a | 0x10000, 1);
    func_0011C460(2, a | 0x20000, 1);
    func_0011C460(2, a | 0x30000, 1);
    r = ((s32 (*)(s32, s32, s32))func_0011C460)(1, a, 1);
    return r;
}

void func_0011D2D0(s32 arg0) {
    D_0049A2E8 = arg0;
    D_0049A2EC = 0;
    D_0049A2F0 = 0;
    D_0049A2F4 = 0;
    D_0049A2F8 = 0;
}

s32 func_0011D300(void) {
    return D_0049A2E8;
}

s32 func_0011D310(f32 *o) {
    f32 b[4];
    if (!D_0049A2E8) return 1;
    func_00117068(D_0049A2E8, &b[0], &b[1], &b[2]);
    o[0] = b[0];
    o[1] = b[1];
    o[2] = b[2];
    return 0;
}

void func_0011D370(void) {
    D_00354728 = (D_00354728 + 1) & 1;
}

s32 func_0011D388(void) {
    return D_00354728;
}

void func_0011D398(s32 arg0) {
    D_0035472C = (s8)(D_0035472C & 0xFE) | (arg0 != 0);
}

s32 func_0011D3C0(void) {
    return D_0035472C & 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0011D3D0);

s32 func_0011D3F8(void) {
    return (D_0035472C >> 1) & 1;
}

void func_0011D410(void) {
    D_00354730 = (D_00354730 + 1) & 1;
    if (D_00473A54) { if (D_00354730) func_203E658(0);
    else func_203E658(1);
    };
}

s32 func_0011D450(void) {
    return D_0049A318;
}

void func_0011D460(s32 arg0) {
    D_0049A318 = arg0 & 1;
}

void func_0011D470(s32 arg0) {
    D_0049A31A = arg0;
}

s32 func_0011D480(void) {
    return D_00354734;
}

void func_0011D490(s32 arg0) {
    if (arg0 >= 100) arg0 = 99;
    if (arg0 < 0) arg0 = 0;
    D_00354734 = arg0;
}

s32 func_0011D4B8(void) {
    return D_0049A31B;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0011D4C8);

s32 func_0011D510(void) {
    return D_0035474C;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0011D520);

void func_0011D6E0(s32 a, f32 x) {
    switch (a) { case 1: D_0049A320 = x;
    break;
    case 2: D_0049A324 = x;
    break;
    case 0x12: D_0049A328 = x;
    break;
    case 0x13: D_0049A32C = x;
    break;
    };
}

f32 func_0011D748(s32 i) {
    switch (i) { case 1: return D_0049A320;
    case 2: return D_0049A324;
    case 0x12: return D_0049A328;
    case 0x13: return D_0049A32C;
    } return 0.0f;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0011D7C0);

INCLUDE_ASM("asm/nonmatchings/main", func_0011D860);

void func_0011D890(s32 arg0) {
    D_0049A338 = arg0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0011D8A0);

void func_0011D968(void) {
    func_0011D2D0(0);
    func_0011D890(1);
}

void func_0011D988(void) {
    func_0011D968();
    func_0011D6E0(1, 16.0f);
    func_0011D6E0(2, 34.0f);
    func_0011D6E0(0x12, 20.0f);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0011D9D0);

s32 func_0011E150(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x76c);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0011E158);

INCLUDE_ASM("asm/nonmatchings/main", func_0011E610);

INCLUDE_ASM("asm/nonmatchings/main", func_0011E6D8);

INCLUDE_ASM("asm/nonmatchings/main", func_0011E770);

INCLUDE_ASM("asm/nonmatchings/main", func_0011E7C8);

INCLUDE_ASM("asm/nonmatchings/main", func_0011EA00);

void func_0011EE00(void *arg0, s32 arg1) {
    *(s16 *)((u8 *)arg0 + 0x752) = arg1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0011EE08);

s32 func_0011EEB8(void *arg0) {
    return *(s8 *)((u8 *)arg0 + 0x762);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0011EEC0);

INCLUDE_ASM("asm/nonmatchings/main", func_0011EFC0);

INCLUDE_ASM("asm/nonmatchings/main", func_0011F1A0);

INCLUDE_ASM("asm/nonmatchings/main", func_0011F2A0);

s32 func_0011F650(void) {
    return func_00100C48();
}

void func_0011F670(s32 arg0) {
    func_00100C38(arg0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0011F678);

s32 func_0011F6B8(void *arg0) {
    return (s32)(*(u64 *)((u8 *)arg0 + 0x1A8) >> 52) & 1;
}

void func_0011F6C8(s32 arg0) {
    D_00354750 = arg0;
}

s32 func_0011F6D8(void) {
    return D_00354750;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0011F6E8);

INCLUDE_ASM("asm/nonmatchings/main", func_0011F990);

INCLUDE_ASM("asm/nonmatchings/main", func_0011FA80);

void func_0011FB48(void *arg0) {
    func_0011CCA0(*(s32 *)((u8 *)arg0 + 0x14), *(s32 *)((u8 *)arg0 + 0xC), 0);
}

s32 func_0011FB58(s32 arg0) {
    s32 r = ((s32 (*)(s32))D_005B7E30)(arg0);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0011FB80);

INCLUDE_ASM("asm/nonmatchings/main", func_0011FD08);

INCLUDE_ASM("asm/nonmatchings/main", func_0011FD90);

void func_0011FF40(void *arg0) {
    func_00107268(*(s32 *)((u8 *)arg0 + 0x10), *(s32 *)((u8 *)arg0 + 0xC));
}

s32 func_0011FF50(s32 arg0) {
    s32 r = ((s32 (*)(s32, s32))D_005B7EA8)(0xC, arg0);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0011FF78);

void func_001200A0(s32 arg0) {
    D_0049A388 = arg0;
}

void func_001200B0(s32 arg0) {
    D_0049A38C = arg0;
}

void func_001200C0(s32 arg0) {
    D_0049A390 = arg0;
}

void func_001200D0(s32 arg0) {
    D_0049A394 = arg0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001200E0);

INCLUDE_ASM("asm/nonmatchings/main", func_00120128);

s32 func_00120650(void) {
    return D_0049A374;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00120660);

s32 func_00120750(void) {
    return D_0049A378;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00120760);

INCLUDE_ASM("asm/nonmatchings/main", func_001208C0);

INCLUDE_ASM("asm/nonmatchings/main", func_001208F8);

INCLUDE_ASM("asm/nonmatchings/main", func_00120958);

void func_00120B50(u16 *a, u8 *b) {
    *(u16 *)(b + 0x64) = a[4] >> 6;
    *(s32 *)(b + 0x60) = *(s32 *)(a + 6);
    *(u16 *)(b + 0x66) = a[1];
    func_00120958(b, *(u16 *)(b + 0x64), a[0], a[2], a[3], a[4], a[5]);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00120B90);

INCLUDE_ASM("asm/nonmatchings/main", func_00120BE8);

s32 func_00120DD8(void) {
    return D_0049A3A4;
}

s32 func_00120DE8(void) {
    return D_0049A3AC;
}

s32 func_00120DF8(void) {
    return D_0049A3A0;
}

s32 func_00120E08(void) {
    return D_0049A3A8;
}

s32 func_00120E18(void) {
    return D_0049A3B0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00120E28);

INCLUDE_ASM("asm/nonmatchings/main", func_00121008);

INCLUDE_ASM("asm/nonmatchings/main", func_001210C8);

INCLUDE_ASM("asm/nonmatchings/main", func_00121188);

INCLUDE_ASM("asm/nonmatchings/main", func_00121330);

INCLUDE_ASM("asm/nonmatchings/main", func_00121490);

void *func_00121578(void) {
    return &D_0049A4A0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00121588);

INCLUDE_ASM("asm/nonmatchings/main", func_00121648);

INCLUDE_ASM("asm/nonmatchings/main", func_00121720);

INCLUDE_ASM("asm/nonmatchings/main", func_00121768);

INCLUDE_ASM("asm/nonmatchings/main", func_001217E0);

INCLUDE_ASM("asm/nonmatchings/main", func_00121910);

s32 func_00121A80(void *arg0) {
    return *(s16 *)((u8 *)arg0 + 0x714);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00121A88);

s32 func_00121AC0(u8 *arg0, s32 arg1) {
    u8 *p = *(u8 **)(arg0 + 0x730);
    if (!p) return 0;
    return *(s32 *)(p + arg1 * 16);
}

s32 func_00121AE0(u8 *arg0, s32 arg1) {
    u8 *p = *(u8 **)(arg0 + 0x730);
    if (!p) return 0;
    return *(s32 *)(p + arg1 * 16 + 4);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00121B00);

void func_00121C00(u8 *arg0, s32 arg1, s32 arg2) {
    if (*(s32 *)(arg0 + 0x728)) func_0016DC88(*(s32 *)(arg0 + 0x72C), arg1, arg2);
}

void func_00121C20(u8 *arg0, s32 arg1) {
    if (*(s32 *)(arg0 + 0x728)) func_0016FF68(*(s32 *)(arg0 + 0x72C), arg1);
}

s32 func_00121C40(void) {
    return D_0049B118;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00121C50);

INCLUDE_ASM("asm/nonmatchings/main", func_00121C88);

void func_00121CE0(s32 arg0) {
    func_00121C88(arg0, 0, 1);
}

void func_00121CF0(s32 arg0) {
    func_00121C88(arg0, 0, 0);
}

void func_00121D00(s32 arg0) {
    func_00121C88(arg0, 1, 1);
}

void func_00121D10(s32 arg0) {
    func_00121C88(arg0, 1, 0);
}

s32 func_00121D20(void) {
    return D_0049B0DE;
}

void func_00121D30(s32 a) {
    u8 *p = D_0049B0D8;
    p[0] = 1;
    D_0049B118 |= 2;
    if (a) { *(s16 *)(p + 6) = a;
    *(s16 *)(p + 4) = 1;
    } else { *(s16 *)(p + 4) = 0;
    *(s16 *)(p + 6) = 0;
    };
}

s32 func_00121D70(void) {
    return D_0049B0CE;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00121D80);

void func_00121E30(s32 a, s32 b, s32 c, s32 d) {
    u8 *p = &D_0049B0F8;
    p[0] = 7;
    D_0049B118 |= 8;
    if (d) { *(s16 *)(p + 4) = 1;
    p[2] = b;
    p[3] = c;
    *(s16 *)(p + 6) = d;
    p[1] = a;
    } else *(s16 *)(p + 4) = 0;
}

void func_00121E78(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_00121E30(arg0, arg1, arg2, arg3);
    D_0049B0F8 = 8;
}

void func_00121EA0(void) {
    D_0049B0EC = 0;
}

void func_00121EB0(void) {
    D_0049B0FC = 0;
}

void func_00121EC0(void) {
    D_0049B10C = 0;
}

s32 func_00121ED0(void) {
    return D_0049B10C;
}

void func_00121EE0(u8 *a, s32 b) {
    func_00127590(a[1], a[2], a[3], b);
    func_00127560(0x46);
    func_00127D88(0, 0);
    func_00127D88(D_003514BC, D_003514C0);
}

s32 func_00121F30(s32 arg0) {
    s32 old = D_0049B134;
    D_0049B134 = arg0 & 1;
    return old;
}

s32 func_00121F48(void) {
    return D_0049B134 & 1;
}

s32 func_00121F58(s32 arg0) {
    return D_0049B120[arg0];
}

void func_00121F70(s32 i, s32 v) {
    D_0049B120[i] = v;
    if (v) { D_0049B130 |= 1 << v;
    func_00121F30(1);
    } else D_0049B130 &= ~1;
}

void func_00121FC8(void) {
    D_0049B134 = (D_0049B134 + 1) & 1;
    if (D_0049B134) { func_00121F70(0, func_00121F58(0));
    func_00121F70(1, func_00121F58(1));
    };
}

void func_00122028(void) {
    func_00121F70(0, 0x10000);
    func_00121F70(1, 0x20000);
    func_00121F30(0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00122058);

INCLUDE_ASM("asm/nonmatchings/main", func_00122090);

INCLUDE_ASM("asm/nonmatchings/main", func_00122220);

INCLUDE_ASM("asm/nonmatchings/main", func_00122388);

INCLUDE_ASM("asm/nonmatchings/main", func_001227E8);

void func_00122970(void) {
    D_00358CAC = 1;
}

void func_00122980(s32 arg0) {
    D_0049B13E = arg0;
}

void func_00122990(s32 arg0) {
    D_0049B13F = arg0;
}

void func_001229A0(s32 arg0) {
    D_0049B140 = arg0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001229B0);

INCLUDE_ASM("asm/nonmatchings/main", func_00122AF0);

INCLUDE_ASM("asm/nonmatchings/main", func_00122C08);

INCLUDE_ASM("asm/nonmatchings/main", func_00122D10);

INCLUDE_ASM("asm/nonmatchings/main", func_00122DA0);

INCLUDE_ASM("asm/nonmatchings/main", func_00122E10);

void func_00122EA0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    D_0049B139 = arg0;
    D_0049B13A = arg1;
    D_0049B13B = arg2;
    D_0049B13C = arg3;
}

void func_00122EC8(void) {
    func_00121D80(0, 0);
    func_00122980(0);
    ((void (*)(s32))func_00122970)(0);
    func_00122990(0);
    func_001229A0(0);
    func_00122EA0(0, 0, 0, 0);
}

s32 func_00122F18(void) {
    return D_0049B0C0;
}

s32 func_00122F28(void) {
    return 0x84000;
}

s32 func_00122F38(void) {
    return D_0049B0C4;
}

s32 func_00122F48(void) {
    return D_0049B0C0;
}

void func_00122F58(s32 arg0) {
    D_00358CB4 = arg0;
}

void func_00122F68(s32 arg0) {
    D_00358CB5 = arg0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00122F78);

INCLUDE_ASM("asm/nonmatchings/main", func_00123190);

INCLUDE_ASM("asm/nonmatchings/main", func_001232A0);

INCLUDE_ASM("asm/nonmatchings/main", func_00123410);

u8 *func_00123478(f32 *o) {
    if (o) { func_001B9710(1, (f32 *)D_00358CC0);
    o[0] = ((f32 *)D_00358CC0)[0];
    o[1] = ((f32 *)D_00358CC0)[1];
    o[2] = ((f32 *)D_00358CC0)[2];
    } return D_00358CC0;
}

f32 *func_001234E8(f32 *arg0) {
    if (arg0 != 0) { arg0[0] = D_00358CD0[0];
    arg0[1] = D_00358CD0[1];
    arg0[2] = D_00358CD0[2];
    } return D_00358CD0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00123518);

void func_00123558(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_00123560);

s32 func_001235D0(void) {
    return D_0049B1C0;
}

void func_001235E0(s32 arg0) {
    D_0049B1C0 = arg0;
    func_00123560();
}

void func_001235F0(void) {
    s32 v = func_001B5E88(5, 0, 0);
    func_001B6ED8(v, 0, D_00358CD0);
    func_001B6ED8(v, 1, D_00358CC0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00123648);

INCLUDE_ASM("asm/nonmatchings/main", func_00123748);

f32 func_00123798(void) {
    f32 r = func_001B96D8();
    return r;
}

void func_001237B8(s32 arg0) {
    D_0049B1C4 = arg0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001237C8);

INCLUDE_ASM("asm/nonmatchings/main", func_00123998);

INCLUDE_ASM("asm/nonmatchings/main", func_00123C88);

s32 func_00123EC8(u8 *a, u8 *b) {
    s32 y = 1;
    s32 x = 1;
    if (a[0xC] == 2 || a[0xC] == 0x12) x = 0;
    if (b[0xC] == 2 || b[0xC] == 0x12) y = 0;
    if (x != y) return x - y;
    return *(s32 *)(b + 4) - *(s32 *)(a + 4);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00123F28);

INCLUDE_ASM("asm/nonmatchings/main", func_001242C8);

s32 func_00124360(void) {
    s32 p = D_0049B1DC;
    if (p == 0 || D_0049B1D8 == 0) return 0;
    return *(s32 *)(p + 4);
}

s32 func_00124390(void) {
    s32 p = D_0049B1DC;
    if (p == 0 || D_0049B1D8 == 0) return 0;
    return *(s32 *)(p + 8);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001243C0);

INCLUDE_ASM("asm/nonmatchings/main", func_001246B8);

INCLUDE_ASM("asm/nonmatchings/main", func_001247C0);

INCLUDE_ASM("asm/nonmatchings/main", func_00124B68);

INCLUDE_ASM("asm/nonmatchings/main", func_00124CD8);

void func_00124F08(void) {
    s32 i;
    u8 *p;
    if (D_00473A54) { p = (u8 *)0x5FBFFE0;
    for (i = 0x7FF;
    i >= 0;
    i--) { *p = 0;
    p -= 0x20;
    } };
}

void func_00124F48(u8 *a) {
    u8 *p = a - 0x10;
    if (D_00473A54 && a) { u32 v = *(u32 *)(p + 8);
    if (v & 0x7FF0000) { *(u8 *)(((v >> 11) & 0xFFE0) + 0x5FB0000) = 0;
    *(u32 *)(p + 8) &= 0xF800FFFF;
    } };
}

INCLUDE_ASM("asm/nonmatchings/main", func_00124FA0);

INCLUDE_ASM("asm/nonmatchings/main", func_00124FF0);

INCLUDE_ASM("asm/nonmatchings/main", func_001251F0);

void func_00125258(s32 arg0) {
    D_0049B234 = arg0;
}

void func_00125268(s32 arg0) {
    D_0049B235 = arg0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00125278);

INCLUDE_ASM("asm/nonmatchings/main", func_00125378);

s32 func_00125410(u8 *arg0) {
    if (!arg0) return 0;
    return *(s32 *)(arg0 - 0x10) - (s32)arg0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00125428);

void func_00125470(s32 arg0) {
    D_00358D08 = arg0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00125480);

void func_00125500(void) {
    func_00125480(D_0049B1E8);
}

void func_00125510(s32 arg0) {
    D_0049B230 = ((arg0 - 8) >> 2) & 0x7FFFFF;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00125530);

INCLUDE_ASM("asm/nonmatchings/main", func_00125670);

void func_001256E8(void) {
    s32 r = func_00125530();
    if (r) func_00189D78(0, D_0047A7E8, D_0047A800, r);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00125728);

INCLUDE_ASM("asm/nonmatchings/main", func_001257C0);

INCLUDE_ASM("asm/nonmatchings/main", func_00125810);

void func_00125A40(s32 arg0) {
    func_00125810(D_0049B1E8 + arg0 * 0x18);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00125A58);

void func_00125AA8(s32 a) {
    if (a && a < 0x40) func_0012A1B8(D_0047AA60, a);
    D_0049B1E0 = a - 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00125AF0);

INCLUDE_ASM("asm/nonmatchings/main", func_00125EF0);

void func_00125FF8(u8 *a, s32 b) {
    u8 *p = a - 0x10;
    u32 bit = (b & 1) << 26;
    *(u32 *)(p + 0xC) = (*(u32 *)(p + 0xC) & ~0x04000000) | bit;
    if (b) *(s16 *)(p + 8) = func_001257C0(p);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00126048);

INCLUDE_ASM("asm/nonmatchings/main", func_001260C8);

INCLUDE_ASM("asm/nonmatchings/main", func_001261C0);

s32 func_001263C8(u8 *arg0) {
    u8 *p = arg0 - 0x10;
    if (!arg0) return 0;
    return (*(s32 *)(p + 0xC) & 0xF) == 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001263E8);

INCLUDE_ASM("asm/nonmatchings/main", func_00126528);

INCLUDE_ASM("asm/nonmatchings/main", func_00126550);

INCLUDE_ASM("asm/nonmatchings/main", func_001266C0);

void func_00126768(s32 a) {
    switch (a) { case 1: func_001266C0(D_0049B200);
    break;
    case 2: func_001266C0(D_0049B218);
    break;
    default: func_001266C0(D_0049B1E8);
    break;
    } func_0011C210(D_0047AA78);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001267C8);

INCLUDE_ASM("asm/nonmatchings/main", func_00126828);

INCLUDE_ASM("asm/nonmatchings/main", func_001268E0);

void func_00126970(s32 arg0) {
    if (arg0 != 0) D_0049B238 = arg0 - 0x10;
    else D_0049B238 = D_0049B1F4;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00126998);

void func_00126BB8(u8 *arg0, u32 arg1) {
    u8 *p = arg0 - 0x10;
    *(u32 *)(p + 8) = (*(u32 *)(p + 8) & 0x7FFFFFF) | (arg1 << 27);
}

void func_00126BE0(u8 *arg0, s32 arg1) {
    s32 *p = (s32 *)(arg0 - 0x10);
    p[3] = (p[3] & ~0xF) | ((arg1 + 1) & 0xF);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00126C08);

INCLUDE_ASM("asm/nonmatchings/main", func_00126D70);

void func_00126E20(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_00126E28);

INCLUDE_ASM("asm/nonmatchings/main", func_00126F68);

INCLUDE_ASM("asm/nonmatchings/main", func_00127018);

INCLUDE_ASM("asm/nonmatchings/main", func_001270B0);

s32 func_00127160(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_00125EF0(0, arg2, arg0, arg1);
    return r;
}

void func_00127188(s32 arg0, s32 arg1) {
    func_001263E8(arg0, arg1 + 1);
}

s32 func_00127190(s32 arg0) {
    s32 r = func_00126F68(arg0, 5, (s32)D_0047AD60, 0x6D);
    return r;
}

s32 func_001271B8(s32 arg0) {
    s32 r = func_00127018(arg0, 5, (s32)D_0047AD60, 0x71);
    return r;
}

void func_001271E0(s32 arg0) {
    func_00127188(arg0, 5);
}

s32 func_001271E8(s32 arg0, s32 arg1) {
    s32 r = func_00125EF0(1, 5, arg0, arg1);
    return r;
}

s32 func_00127210(s32 arg0, s32 arg1) {
    s32 r = func_00125EF0(0, 5, arg0, arg1);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00127238);

INCLUDE_ASM("asm/nonmatchings/main", func_00127270);

void func_001272C0(s32 arg0) {
    func_001263E8(arg0, 0xE);
}

s32 func_001272C8(s32 a) {
    s32 r = func_0034062C(func_00126F68(func_00340740(a) + 1, 0xD, (s32)D_0047AD60, 0x9A), a);
    return r;
}

s32 func_00127310(s32 arg0, s32 arg1) {
    s32 r = func_00125EF0(0, 0xD, arg0, arg1);
    return r;
}

s32 func_00127338(void) {
    return D_0049B248;
}

void func_00127348(s32 a) {
    if (a) D_0049B248 = a;
    else { s32 *p = &D_0049B248;
    *p = func_00105830();
    } D_0049B240 = 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00127390);

void func_001273F8(void) {
    D_0049B240 = 3;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00127408);

void func_00127480(void) {
    func_0031EE90(D_003514CC, 0, 0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00127498);

INCLUDE_ASM("asm/nonmatchings/main", func_00127560);

INCLUDE_ASM("asm/nonmatchings/main", func_00127590);

INCLUDE_ASM("asm/nonmatchings/main", func_001275D8);

INCLUDE_ASM("asm/nonmatchings/main", func_00127628);

INCLUDE_ASM("asm/nonmatchings/main", func_001276A0);

INCLUDE_ASM("asm/nonmatchings/main", func_00127718);

INCLUDE_ASM("asm/nonmatchings/main", func_00127780);

INCLUDE_ASM("asm/nonmatchings/main", func_001277E8);

INCLUDE_ASM("asm/nonmatchings/main", func_00127830);

INCLUDE_ASM("asm/nonmatchings/main", func_00127878);

INCLUDE_ASM("asm/nonmatchings/main", func_00127910);

INCLUDE_ASM("asm/nonmatchings/main", func_001279A8);

INCLUDE_ASM("asm/nonmatchings/main", func_00127A28);

INCLUDE_ASM("asm/nonmatchings/main", func_00127AA8);

INCLUDE_ASM("asm/nonmatchings/main", func_00127B00);

INCLUDE_ASM("asm/nonmatchings/main", func_00127B30);

INCLUDE_ASM("asm/nonmatchings/main", func_00127B60);

INCLUDE_ASM("asm/nonmatchings/main", func_00127B90);

INCLUDE_ASM("asm/nonmatchings/main", func_00127BC0);

INCLUDE_ASM("asm/nonmatchings/main", func_00127BF8);

INCLUDE_ASM("asm/nonmatchings/main", func_00127C60);

INCLUDE_ASM("asm/nonmatchings/main", func_00127CC8);

INCLUDE_ASM("asm/nonmatchings/main", func_00127D30);

INCLUDE_ASM("asm/nonmatchings/main", func_00127D88);

INCLUDE_ASM("asm/nonmatchings/main", func_00127E08);

INCLUDE_ASM("asm/nonmatchings/main", func_00127E88);

INCLUDE_ASM("asm/nonmatchings/main", func_00127ED0);

INCLUDE_ASM("asm/nonmatchings/main", func_00127F50);

INCLUDE_ASM("asm/nonmatchings/main", func_00127F88);

INCLUDE_ASM("asm/nonmatchings/main", func_00127FC8);

INCLUDE_ASM("asm/nonmatchings/main", func_00128010);

void func_00128040(void) {
    *(u128 *)(D_0049B240 * 16 + D_0049B248) = 0;
}

s32 func_00128068(void) {
    return D_0049B248 + (D_0049B240 << 4);
}

void func_00128088(void) {
    D_0049B240++;
}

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

INCLUDE_ASM("asm/nonmatchings/main", func_00128188);

INCLUDE_ASM("asm/nonmatchings/main", func_001281D0);

INCLUDE_ASM("asm/nonmatchings/main", func_00128208);

void func_00128290(s32 a, s32 b, s32 c, s32 d) {
    func_00128118();
    func_001281D0(a, b);
    func_001281D0(a + c, b);
    func_001281D0(a + c, b + d);
    func_001281D0(a, b + d);
    func_001281D0(a, b);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00128318);

INCLUDE_ASM("asm/nonmatchings/main", func_00128398);

INCLUDE_ASM("asm/nonmatchings/main", func_00128440);

INCLUDE_ASM("asm/nonmatchings/main", func_00128508);

INCLUDE_ASM("asm/nonmatchings/main", func_001285B0);

INCLUDE_ASM("asm/nonmatchings/main", func_00128658);

INCLUDE_ASM("asm/nonmatchings/main", func_00128700);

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

INCLUDE_ASM("asm/nonmatchings/main", func_00128878);

INCLUDE_ASM("asm/nonmatchings/main", func_00128A50);

INCLUDE_ASM("asm/nonmatchings/main", func_00128BB0);

INCLUDE_ASM("asm/nonmatchings/main", func_00128C68);

void func_00128D20(void) {
    func_00128C68();
}

INCLUDE_ASM("asm/nonmatchings/main", func_00128D28);

void func_00128DE0(s32 arg0) {
    D_00358D50 = arg0;
}

s32 func_00128DF0(void) {
    return D_0049B420;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00128E00);

INCLUDE_ASM("asm/nonmatchings/main", func_00128F50);

s32 func_00129140(s32 arg0) {
    s32 r = func_00128F50(arg0, 0);
    func_001251F0(r);
    return r;
}

s32 func_00129178(s32 arg0) {
    s32 r = func_00128F50(arg0, 1);
    func_001251F0(r);
    return r;
}

s32 func_001291B0(s32 arg0) {
    s32 r = func_00128F50(arg0, 2);
    func_001251F0(r);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001291E8);

void func_001292A0(s32 arg0) {
    D_00358D8E = arg0;
}

void func_001292B0(s32 arg0) {
    D_0049B424 = arg0;
}

s32 func_001292C0(void) {
    return D_0049B424;
}

void func_001292D0(s32 arg0) {
    D_0049B425 = arg0;
}

s32 func_001292E0(void) {
    return D_0049B425;
}

void func_001292F0(s32 arg0) {
    D_00358D8F = arg0;
}

s32 func_00129300(void) {
    return D_00358D8F;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00129310);

INCLUDE_ASM("asm/nonmatchings/main", func_001296B0);

s32 func_00129928(void) {
    s32 r = 0;
    if (D_00358D90 != 0) r = D_0049B428 != 0;
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00129950);

INCLUDE_ASM("asm/nonmatchings/main", func_001299E8);

INCLUDE_ASM("asm/nonmatchings/main", func_00129A88);

void func_00129B00(void) {
    D_00358D90 = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00129B10);

INCLUDE_ASM("asm/nonmatchings/main", func_00129CF8);

void func_00129D88(void) {
    *(u8 *)&D_0049B444 = (*(u8 *)&D_0049B444 + 1) & 1;
}

s32 func_00129DA0(s32 arg0) {
    s8 old = D_0049B444;
    D_0049B444 = arg0 & 1;
    return old;
}

void func_00129DB8(s32 arg0, s32 arg1, s32 arg2) {
    D_0049B438 = arg0;
    D_0049B43C = arg1;
    D_0049B440 = arg2;
}

void func_00129DD8(s32 *arg0, s32 *arg1, s32 *arg2) {
    if (arg0 != 0) *arg0 = D_0049B438;
    if (arg1 != 0) *arg1 = D_0049B43C;
    if (arg2 != 0) *arg2 = D_0049B440;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00129E10);

INCLUDE_ASM("asm/nonmatchings/main", func_00129EA0);

void func_00129F68(void) {
    func_00129EA0();
}

INCLUDE_ASM("asm/nonmatchings/main", func_00129F70);

INCLUDE_ASM("asm/nonmatchings/main", func_0012A130);

INCLUDE_ASM("asm/nonmatchings/main", func_0012A1B8);

INCLUDE_ASM("asm/nonmatchings/main", func_0012A200);

void func_0012A260(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_0012A268);

f32 func_0012A350(void) {
    return D_0049B458;
}

s32 func_0012A360(void) {
    return D_0049B45C;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0012A370);

INCLUDE_ASM("asm/nonmatchings/main", func_0012A440);

INCLUDE_ASM("asm/nonmatchings/main", func_0012A510);

INCLUDE_ASM("asm/nonmatchings/main", func_0012A580);

INCLUDE_ASM("asm/nonmatchings/main", func_0012A690);

INCLUDE_ASM("asm/nonmatchings/main", func_0012A808);

INCLUDE_ASM("asm/nonmatchings/main", func_0012AAB0);

s32 func_0012AB10(s32 arg0) {
    return *(s32 *)(arg0 * 16 + D_003596B0 + 0xC) & 0x7F;
}

s32 func_0012AB30(s32 i) {
    s32 c = *(s32 *)((u8 *)D_003596B0 + i * 16 + 0xC) & 0x7F;
    if ((u32)(c - 0x30) < 0x10) return D_0049B460[c - 0x30];
    return c;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0012AB78);

INCLUDE_ASM("asm/nonmatchings/main", func_0012AC70);

void func_0012AD98(s32 a) {
    func_0012AC70(a, D_0049B4B4, D_0049B4B8);
    func_00117160(a, func_0011D748(2));
    func_0011BD10(a, 1);
}

s32 func_0012ADE8(u8 *arg0) {
    s32 r = 0;
    if (D_0035473C & 0x40) r = *(s8 *)(arg0 + 0x198) != 1;
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0012AE10);

void func_0012AE50(s32 a) {
    func_001176E8(a, func_0012AC70(a, D_0049B4BC, D_0049B4C0));
    func_0011BD10(a, 4);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0012AE98);

INCLUDE_ASM("asm/nonmatchings/main", func_0012AF78);

INCLUDE_ASM("asm/nonmatchings/main", func_0012B000);

INCLUDE_ASM("asm/nonmatchings/main", func_0012B080);

INCLUDE_ASM("asm/nonmatchings/main", func_0012B1B8);

INCLUDE_ASM("asm/nonmatchings/main", func_0012B2D0);

INCLUDE_ASM("asm/nonmatchings/main", func_0012B9D0);

s32 func_0012BB78(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x854) & 0x7F;
}

s32 func_0012BB88(u8 *arg0) {
    u32 v = *(s32 *)(arg0 + 0x854) & 0x7F;
    if (v - 0x30 < 16) return D_0049B460[v - 0x30];
    return v;
}

s32 func_0012BBC0(void *arg0) {
    return (*(s32 *)((u8 *)arg0 + 0x854) >> 15) & 3;
}

s32 func_0012BBD0(void *arg0) {
    return (*(s32 *)((u8 *)arg0 + 0x854) >> 11) & 3;
}

s32 func_0012BBE0(u8 *arg0) {
    s32 v = *(s32 *)(arg0 + 0x854) >> 7;
    return (v & 3) | ((v & 0xC3) >> 4);
}

s32 func_0012BC00(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0012BC08);

INCLUDE_ASM("asm/nonmatchings/main", func_0012BC40);

INCLUDE_ASM("asm/nonmatchings/main", func_0012BC78);

INCLUDE_ASM("asm/nonmatchings/main", func_0012BCB0);

INCLUDE_ASM("asm/nonmatchings/main", func_0012BD28);

INCLUDE_ASM("asm/nonmatchings/main", func_0012BD98);

void func_0012BE18(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0x854) = 0xFFFE0000;
}

s32 func_0012BE28(void *arg0) {
    return (*(s32 *)((u8 *)arg0 + 0x854) >> 9) & 3;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0012BE38);

INCLUDE_ASM("asm/nonmatchings/main", func_0012BE98);

INCLUDE_ASM("asm/nonmatchings/main", func_0012BF18);

INCLUDE_ASM("asm/nonmatchings/main", func_0012BF80);

INCLUDE_ASM("asm/nonmatchings/main", func_0012BFE0);

INCLUDE_ASM("asm/nonmatchings/main", func_0012C2B0);

INCLUDE_ASM("asm/nonmatchings/main", func_0012C318);

INCLUDE_ASM("asm/nonmatchings/main", func_0012C648);

void func_0012C6F8(s32 arg0, s32 arg1) {
    if (arg0 == 0x1113) D_003596B4 = arg1;
    else func_00336D60(0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0012C718);

u32 func_0012CCB0(u32 arg0) {
    if (func_0012CD10() == 0) return 0x4210;
    return arg0 >> 17;
}

u32 func_0012CCE0(u8 *arg0) {
    u32 v = *(u32 *)(arg0 + 0x854);
    if (func_0012CD10() == 0) return 0x4210;
    return v >> 17;
}

s32 func_0012CD10(void) {
    return D_0049B598;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0012CD20);

void func_0012CE00(void) {
    func_0012CD20();
}

s32 func_0012CE08(void) {
    if (++D_003596D4 >= 4) D_003596D4 = 0;
    return D_003596D4;
}

void func_0012CE30(void) {
    func_0012A370(0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0012CE38);

INCLUDE_ASM("asm/nonmatchings/main", func_0012CF20);

void func_0012CF98(s32 arg0) {
    D_003596D8 = arg0;
    func_00106148(0xE, arg0);
}

s32 func_0012CFB0(void) {
    return D_003596D8;
}

u8 *func_0012CFC0(s32 arg0) {
    if (arg0 != 0) return D_003596D8 * 64 + D_0049B5A0;
    return D_003596D8 * 64 + D_0049B660;
}

void func_0012CFF8(s32 a, s32 b) {
    if (b) func_0034062C((s32)(D_0049B5A0 + D_003596D8 * 64), a);
    else func_0034062C((s32)(D_0049B660 + D_003596D8 * 64), a);
    func_0012CF20();
}

void func_0012D060(s32 arg0) {
    D_0049B728 = arg0;
}

s32 func_0012D070(void) {
    return D_0049B728;
}

void func_0012D080(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_0012D088);

INCLUDE_ASM("asm/nonmatchings/main", func_0012D2B8);

void func_0012D350(void) {
    D_003596DC = (D_003596DC + 1) & 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0012D368);

INCLUDE_ASM("asm/nonmatchings/main", func_0012D6A8);

INCLUDE_ASM("asm/nonmatchings/main", func_0012DA38);

void func_0012DBE8(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_0012DBF0);

INCLUDE_ASM("asm/nonmatchings/main", func_0012DD58);

INCLUDE_ASM("asm/nonmatchings/main", func_0012E0A0);

INCLUDE_ASM("asm/nonmatchings/main", func_0012E468);

INCLUDE_ASM("asm/nonmatchings/main", func_0012E500);

INCLUDE_ASM("asm/nonmatchings/main", func_0012E6E0);

INCLUDE_ASM("asm/nonmatchings/main", func_0012E760);

void func_0012E780(void *arg0, f32 arg1) {
    *(f32 *)((u8 *)arg0 + 0x150) = arg1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0012E788);

void func_0012E7D0(void *arg0, s32 arg1) {
    *(s8 *)((u8 *)arg0 + 0x158) = arg1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0012E7D8);

INCLUDE_ASM("asm/nonmatchings/main", func_0012E888);

INCLUDE_ASM("asm/nonmatchings/main", func_0012EB58);

INCLUDE_ASM("asm/nonmatchings/main", func_0012F8D8);

void func_0012F988(void) {
    D_00359710[0] = 0;
    D_00359710[3] = 0;
    D_00359710[1] = 0;
    D_00359710[2] = 0;
}

void func_0012F9A8(void *arg0, f32 arg1) {
    *(f32 *)((u8 *)arg0 + 0x18c) = arg1;
}

void func_0012F9B0(f32 *arg0, f32 arg1) {
    arg0[2] = arg1;
    arg0[1] = arg1;
    arg0[0] = arg1;
}

f32 *func_0012F9C0(f32 *arg0, f32 arg1, f32 arg2, f32 arg3) {
    arg0[0] = arg1;
    arg0[1] = arg2;
    arg0[2] = arg3;
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0012F9D4);

INCLUDE_ASM("asm/nonmatchings/main", func_0012FA08);

INCLUDE_ASM("asm/nonmatchings/main", func_0012FA20);

INCLUDE_ASM("asm/nonmatchings/main", func_0012FA30);

INCLUDE_ASM("asm/nonmatchings/main", func_0012FA40);

INCLUDE_ASM("asm/nonmatchings/main", func_0012FA58);

INCLUDE_ASM("asm/nonmatchings/main", func_0012FB5C);

INCLUDE_ASM("asm/nonmatchings/main", func_0012FD3C);

INCLUDE_ASM("asm/nonmatchings/main", func_0012FD90);

INCLUDE_ASM("asm/nonmatchings/main", func_0012FDD0);

INCLUDE_ASM("asm/nonmatchings/main", func_0012FDF0);

INCLUDE_ASM("asm/nonmatchings/main", func_0012FDFC);

INCLUDE_ASM("asm/nonmatchings/main", func_0012FE08);

void func_0012FE60(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_0012FE68);

INCLUDE_ASM("asm/nonmatchings/main", func_00130054);

INCLUDE_ASM("asm/nonmatchings/main", func_001301E8);

INCLUDE_ASM("asm/nonmatchings/main", func_001303F0);

INCLUDE_ASM("asm/nonmatchings/main", func_00130578);

void func_001305D0(void) {
    D_0049B7A8 = func_0031C688();
}

s32 func_001305F8(void) {
    return D_0049B7A8;
}

void func_00130608(s32 arg0) {
    D_0049B7A7 = arg0;
}

s32 func_00130618(void) {
    return D_0049B7A7;
}

void *func_00130628(void) {
    return &D_004AB800;
}

void func_00130638(s32 arg0) {
    D_004761C6 = arg0;
}

void func_00130648(void) {
    func_0031C738();
}

s32 func_00130650(void) {
    return D_004761C6;
}

void func_00130660(s32 arg0) {
    D_004761C7 = arg0;
}

s32 func_00130670(void) {
    return D_004761C7;
}

void func_00130680(s32 arg0) {
    D_004761C8 = arg0;
}

s32 func_00130690(void) {
    return D_004761C8;
}

void *func_001306A0(void) {
    return &D_004AB7C0;
}

void func_001306B0(s32 arg0) {
    func_001DFF58(arg0);
    if ((u32)(arg0 - 0x700A) < 0x1A) func_002171C0(arg0 - 0x700A);
}

void func_001306F0(void) {
    func_001DFFB0();
}

s32 func_001306F8(void) {
    u8 old = D_00359A8E;
    D_00359A8E = 0;
    return old;
}

s32 func_00130708(void) {
    return D_00359A8E;
}

void func_00130718(u16 *p) {
    u16 a = p[0], b = p[1], c = p[2], d = p[3], e = p[4], g = p[5];
    u8 h = ((u8 *)p)[0xC], i = ((u8 *)p)[0xD];
    p[0x67] = i;
    p[0x61] = b;
    p[0x62] = c;
    p[0x63] = d;
    p[0x64] = e;
    p[0x65] = g;
    p[0x66] = h;
    p[0x60] = a;
}

void func_00130760(void *arg0) {
    *(u8 *)((u8 *)arg0 + 0x2A) = 1;
}

void func_00130770(u8 *p) {
    func_0033ED50(D_0047B3F8);
    *(s16 *)(p + 2) = *(u16 *)(p + 0xC2);
    p[0xD] = p[0xCE];
}

void func_001307B0(u8 *p) {
    func_0033ED50(D_0047B430);
    *(s16 *)(p + 6) = *(u16 *)(p + 0xC6);
    *(s16 *)(p + 0xA) = *(u16 *)(p + 0xCA);
}

void *func_001307F0(void) {
    return &D_0049B7C0;
}

s32 func_00130800(void) {
    return D_004AF800;
}

void func_00130810(s32 arg0) {
    D_0049B7A6 = arg0;
}

s32 func_00130820(void) {
    return D_0049B7A6;
}

void func_00130830(s32 arg0) {
    D_0049B7A5 = arg0;
}

s32 func_00130840(void) {
    return D_0049B7A5;
}

s32 func_00130850(void) {
    return D_0049B7A0;
}

s32 func_00130860(void) {
    return *((u8 *)func_00130A40() + 0x2B);
}

void func_00130880(s32 arg0) {
    ((u8 *)func_00130A40())[0x2B] = arg0;
}

void func_001308A8(s32 arg0) {
    D_0049B7A4 = arg0 != 0;
}

s32 func_001308B8(void) {
    return D_0049B7A4;
}

s32 func_001308C8(s32 a) {
    s32 n = (a + 0x7FF) / 0x800 * 0x800;
    s32 r;
    func_00125AA8(0x40);
    r = func_00126F68(n, 3, 0, -1);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00130920);

INCLUDE_ASM("asm/nonmatchings/main", func_00130960);

INCLUDE_ASM("asm/nonmatchings/main", func_001309A0);

void func_001309E8(s32 a, s32 b) {
    s32 v = func_00183628();
    if (b) v |= 1 << a;
    else v &= ~(1 << a);
    func_00183610(v);
}

void *func_00130A40(void) {
    void *r = func_001D0670();
    return r;
}

void func_00130A60(s32 arg0) {
    D_0049B788 = arg0;
}

void func_00130A70(s32 arg0, s32 arg1) {
    D_0049B790 = arg0;
    D_0049B794 = arg1;
}

void func_00130A88(s32 arg0, s32 arg1) {
    D_0049B798 = arg0;
    D_0049B79C = arg1;
}

s32 func_00130AA0(void) {
    return D_0049B790;
}

s32 func_00130AB0(void) {
    return D_0049B794;
}

s32 func_00130AC0(void) {
    return D_0049B798;
}

s32 func_00130AD0(void) {
    return D_0049B79C;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00130AE0);

INCLUDE_ASM("asm/nonmatchings/main", func_00130CD8);

s32 func_00130D98(void) {
    return D_0049B780;
}

void func_00130DA8(s32 a, s32 b) {
    u8 *p = (u8 *)func_00130A40();
    *(u16 *)(p + 6) = *(u16 *)(p + 4);
    *(u16 *)(p + 0xA) = *(u16 *)(p + 8);
    if (p[0x2A]) func_001307B0(p);
    *(s16 *)(p + 8) = b;
    *(s16 *)(p + 4) = a;
    p[0x2A] = 0;
}

s32 func_00130E10(void) {
    return *(u16 *)((u8 *)func_00130A40() + 0x2);
}

s32 func_00130E30(void) {
    return *(u16 *)((u8 *)func_00130A40() + 0x6);
}

s32 func_00130E50(void) {
    return *(u16 *)((u8 *)func_00130A40() + 0xA);
}

s32 func_00130E70(void) {
    return *((u8 *)func_00130A40() + 0xD);
}

s32 func_00130E90(void) {
    return *(u16 *)((u8 *)func_00130A40() + 0x0);
}

s32 func_00130EB0(void) {
    return *(u16 *)((u8 *)func_00130A40() + 0x4);
}

s32 func_00130ED0(void) {
    return *(u16 *)((u8 *)func_00130A40() + 0x8);
}

s32 func_00130EF0(void) {
    return *((u8 *)func_00130A40() + 0xC);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00130F10);

void func_00130F88(void) {
    D_0049B788 = 0;
    func_00130F10(-1, 0);
    D_0049B78C = 0;
}

void func_00130FB8(s32 arg0) {
    ChangeThreadPriority(GetThreadId(), arg0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00130FE8);

INCLUDE_ASM("asm/nonmatchings/main", func_00131090);

INCLUDE_ASM("asm/nonmatchings/main", func_001310B0);

void func_00131138(void) {
    func_0015DD50();
    D_0049B780 = 1;
}

s32 func_00131160(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00131168);

void func_00131200(void) {
    func_001312E0(0, 0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00131210);

INCLUDE_ASM("asm/nonmatchings/main", func_00131260);

void func_001312C0(void) {
    func_0015DD58();
    func_00317C00();
}

s32 func_001312E0(s32 arg0, s32 arg1) {
    s32 r = func_0031D4C8(arg0, arg1 & 0xFFFF);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00131300);

void func_001313A0(void) {
    func_0015DD78();
}

void func_001313A8(void) {
}

void func_001313B0(void) {
}

void func_001313B8(void) {
    func_00315628();
    func_00315150();
    func_00130F88();
    D_0049B780 = 1;
}

void func_001313F0(void) {
    func_00315150();
}

void func_001313F8(void) {
    func_001313F0();
    func_001313B8();
}

INCLUDE_ASM("asm/nonmatchings/main", func_00131418);

INCLUDE_ASM("asm/nonmatchings/main", func_001314A8);

INCLUDE_ASM("asm/nonmatchings/main", func_00131548);

INCLUDE_ASM("asm/nonmatchings/main", func_00131628);

INCLUDE_ASM("asm/nonmatchings/main", func_001316B8);

s32 func_00131748(s32 arg0) {
    s32 r = ((s32 (*)(s32))*(s32 *)((u8 *)func_00172340() + 8))(arg0);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00131778);

INCLUDE_ASM("asm/nonmatchings/main", func_00131838);

INCLUDE_ASM("asm/nonmatchings/main", func_00131890);

void func_001318C0(void) {
}

void func_001318C8(s32 arg0) {
    ((u8 *)func_001306A0())[0xC] = arg0;
}

void func_001318F0(void) {
    D_0049B7AC = 0;
}

void func_00131900(void) {
    D_0049B7B0++;
    if (D_0049B7AC < 0x14C) D_0049B7AC += 0x14;
    else D_0049B7AC = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00131938);

void func_00131A20(void) {
    if (D_00359A90) func_001309A0(D_00359A90);
    D_00359A90 = func_00131778(0x19, 0, 0x8000);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00131A68);

INCLUDE_ASM("asm/nonmatchings/main", func_00131AF8);

INCLUDE_ASM("asm/nonmatchings/main", func_00131C00);

INCLUDE_ASM("asm/nonmatchings/main", func_00131CC0);

INCLUDE_ASM("asm/nonmatchings/main", func_00131D68);

INCLUDE_ASM("asm/nonmatchings/main", func_00131DF0);

INCLUDE_ASM("asm/nonmatchings/main", func_00131E68);

INCLUDE_ASM("asm/nonmatchings/main", func_00131F60);

INCLUDE_ASM("asm/nonmatchings/main", func_00132048);

INCLUDE_ASM("asm/nonmatchings/main", func_001320F8);

void func_001321C0(void) {
    func_00131E68(0);
}

void func_001321C8(void) {
    func_001321C0();
}

INCLUDE_ASM("asm/nonmatchings/main", func_001321D0);

u16 func_00132398(s32 arg0) {
    return D_00359A98[arg0 / 64];
}

u16 func_001323C8(s32 arg0) {
    return D_00359A98[(0x1000 - arg0) / 64];
}

INCLUDE_ASM("asm/nonmatchings/main", func_00132400);

void func_00132458(s32 arg0, s32 arg1) {
    func_0033ED50(D_0047BBE0, arg1);
    func_00131628(0x18, 8, D_004AB800);
}

void func_00132488(s32 arg0, s32 arg1) {
    func_00132458(arg0, arg1);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00132490);

void *func_00132908(void) {
    return &D_0047BF98;
}

s32 func_00132918(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_0014A470(arg0, arg2);
    return r;
}

s32 func_00132938(s32 arg0, s32 arg1, s32 arg2) {
    return func_0014A470(arg0, arg2) << 15;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00132958);

f32 func_00132988(s32 arg0, s32 arg1, s32 arg2) {
    f32 r = func_00315CD8(func_0014A538(arg0, arg2));
    return r;
}

f32 func_001329B0(s32 arg0, s32 arg1, s32 arg2) {
    f32 r = func_00315D48(func_0014A538(arg0, arg2));
    return r;
}

s32 func_001329D8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_00315DB8(func_0014A470(arg0, arg2));
    return r;
}

s32 func_00132A00(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_00315DF8(func_0014A470(arg0, arg2));
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00132A28);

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

INCLUDE_ASM("asm/nonmatchings/main", func_00132C28);

INCLUDE_ASM("asm/nonmatchings/main", func_00132C70);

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
    s32 r = func_00315970(func_0014A538(a, c), y, x, w);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00132DA8);

f32 func_00132EC8(s32 arg0, s32 arg1, s32 arg2) {
    f32 r = func_00315788(func_0014A538(arg0, arg2));
    return r;
}

s32 func_00132EF0(s32 a, s32 b, s32 c) {
    f32 x = func_0014A538(a, c);
    f32 y = func_0014A538(a, c);
    f32 z = func_0014A538(a, c);
    s32 r = func_00315B00(z, y, x);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00132F68);

INCLUDE_ASM("asm/nonmatchings/main", func_00133030);

INCLUDE_ASM("asm/nonmatchings/main", func_00133108);

INCLUDE_ASM("asm/nonmatchings/main", func_001331C0);

INCLUDE_ASM("asm/nonmatchings/main", func_00133260);

INCLUDE_ASM("asm/nonmatchings/main", func_00133280);

INCLUDE_ASM("asm/nonmatchings/main", func_00133338);

INCLUDE_ASM("asm/nonmatchings/main", func_00133420);

s32 func_001334B8(void) {
    *(s32 *)(func_00133420() + 4) = 0;
    return 0;
}

s32 func_001334E0(void) {
    *(s32 *)(func_00133420() + 4) = 1;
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

INCLUDE_ASM("asm/nonmatchings/main", func_001335A0);

s32 func_001336C8(s32 a0, s32 a1, s32 a2) {
    s32 r;
    func_0014A438(a0, a2, 0);
    r = func_001335A0(a0, a1, a2);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00133720);

s32 func_00133888(void) {
    s32 r = func_00133720();
    return r;
}

void func_001338A8(s32 arg0, s32 *arg1, s32 arg2) {
    arg1[0] = func_0014A470(arg0, arg2);
    arg1[1] = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001338D8);

s32 func_001339F8(u8 *a, s32 *b, s32 c) {
    s32 r;
    func_0014A438((s32)a, c, *b);
    r = ((s32 (*)(u8 *, s32 *, s32))func_00133720)(a, b, c);
    func_00145AE8(*(u16 *)(a + 0x2E));
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00133A60);

INCLUDE_ASM("asm/nonmatchings/main", func_00133BD8);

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

INCLUDE_ASM("asm/nonmatchings/main", func_00133EB0);

s32 func_00133F38(s32 a, s32 b, s32 c) {
    f32 y = func_0014A538(a, c);
    f32 x = func_0014A538(a, c);
    func_00148E20(a, 1, x, y);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00133FA0);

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

INCLUDE_ASM("asm/nonmatchings/main", func_001341E0);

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

INCLUDE_ASM("asm/nonmatchings/main", func_00134338);

INCLUDE_ASM("asm/nonmatchings/main", func_00134378);

INCLUDE_ASM("asm/nonmatchings/main", func_00134540);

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
    r = func_00315970(v[0], v[2], *(f32 *)(a + 0x28), *(f32 *)(a + 0x30));
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00134A20);

f32 func_00134AA0(u8 *p) {
    f32 r[4];
    f32 *v = (f32 *)func_00147BA0(p);
    u8 *q = p + (p[0x32] * 0x4C + 0x5B8);
    func_00315A10(r, &r[1], v[0], v[1], v[2], *(f32 *)(q + 0x28), *(f32 *)(q + 0x2C), *(f32 *)(q + 0x30));
    return r[1];
}

INCLUDE_ASM("asm/nonmatchings/main", func_00134B00);

INCLUDE_ASM("asm/nonmatchings/main", func_00134BA0);

INCLUDE_ASM("asm/nonmatchings/main", func_00134BF0);

INCLUDE_ASM("asm/nonmatchings/main", func_00134C40);

INCLUDE_ASM("asm/nonmatchings/main", func_00134C88);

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

INCLUDE_ASM("asm/nonmatchings/main", func_00134E68);

INCLUDE_ASM("asm/nonmatchings/main", func_00134EC0);

INCLUDE_ASM("asm/nonmatchings/main", func_00134F18);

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

INCLUDE_ASM("asm/nonmatchings/main", func_001352D0);

s32 func_00135308(u8 *a0, s32 a1, s32 a2) {
    s32 i;
    u8 *p = func_00148118(func_0014A470((s32)a0, a2));
    for (i = 0;
    i < 9;
    i++) func_00149360(p, i);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00135368);

s32 func_001353A0(s32 a, s32 b, s32 c) {
    s32 v = func_0014A470(a, c);
    u8 *p;
    if (v < 0) p = (u8 *)a;
    else p = func_00148118(v);
    return *(u16 *)(p + 0x2E);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001353E8);

INCLUDE_ASM("asm/nonmatchings/main", func_00135418);

INCLUDE_ASM("asm/nonmatchings/main", func_00135448);

INCLUDE_ASM("asm/nonmatchings/main", func_00135478);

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

INCLUDE_ASM("asm/nonmatchings/main", func_00135600);

INCLUDE_ASM("asm/nonmatchings/main", func_001356D8);

INCLUDE_ASM("asm/nonmatchings/main", func_00135758);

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

INCLUDE_ASM("asm/nonmatchings/main", func_00135C18);

INCLUDE_ASM("asm/nonmatchings/main", func_00135D38);

INCLUDE_ASM("asm/nonmatchings/main", func_00135E38);

INCLUDE_ASM("asm/nonmatchings/main", func_00135EC8);

INCLUDE_ASM("asm/nonmatchings/main", func_00135F48);

s32 func_00136000(void) {
    s32 r = func_00135EC8();
    return r;
}

s32 func_00136020(void) {
    s32 r = func_00135F48();
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00136040);

INCLUDE_ASM("asm/nonmatchings/main", func_001360F8);

s32 func_001361B0(s32 a0, s32 a1, s32 a2) {
    s32 r;
    func_0014A3A8(a0, a2, -1.0f);
    r = func_001360F8(a0, a1, a2);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00136208);

INCLUDE_ASM("asm/nonmatchings/main", func_00136288);

s32 func_001362E8(void) {
    s32 r = func_00136288();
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

INCLUDE_ASM("asm/nonmatchings/main", func_001363D8);

INCLUDE_ASM("asm/nonmatchings/main", func_00136448);

INCLUDE_ASM("asm/nonmatchings/main", func_001364B8);

INCLUDE_ASM("asm/nonmatchings/main", func_00136518);

s32 func_00136578(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    u8 *p = func_00148070(func_0014A470(a, c));
    *(s32 *)(p + 8) = func_00147DA8(x);
    *(s32 *)(p + 0xC) = func_00147DE8(x);
    *(s16 *)(p + 0x16) = func_00147E08(x, func_00145638());
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00136600);

INCLUDE_ASM("asm/nonmatchings/main", func_00136698);

s32 func_00136718(s32 a0, s32 a1, s32 a2) {
    s32 v = func_0014A470(a0, a2);
    s32 r;
    if (func_00145638()) r = func_00147DE8(v);
    else r = func_00147DA8(v);
    r = func_0021F330(r);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00136770);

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

INCLUDE_ASM("asm/nonmatchings/main", func_001369C8);

INCLUDE_ASM("asm/nonmatchings/main", func_00136A48);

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

INCLUDE_ASM("asm/nonmatchings/main", func_00136CA8);

s32 func_00136D18(void *arg0, void *arg1) {
    return *(s32 *)((u8 *)arg1 + 0x0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00136D20);

INCLUDE_ASM("asm/nonmatchings/main", func_00136DD8);

INCLUDE_ASM("asm/nonmatchings/main", func_00136EC8);

INCLUDE_ASM("asm/nonmatchings/main", func_00136FA0);

INCLUDE_ASM("asm/nonmatchings/main", func_00137040);

INCLUDE_ASM("asm/nonmatchings/main", func_001370D0);

s32 func_001371B0(s32 a0, s32 *a1, s32 a2) {
    func_0014A438(a0, a2, a1[0]);
    func_00136C08(a0, (s32)a1, a2);
    return 0;
}

void func_00137208(s32 a0, s32 a1, s32 a2) {
    func_0014A438(a0, a2, 0);
    func_00137040(a0, a1, a2);
}

s32 func_00137258(void) {
    s32 r = func_001370D0();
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

INCLUDE_ASM("asm/nonmatchings/main", func_001373D8);

s32 func_00137570(void) {
    s32 r = func_00152FD8();
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00137590);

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

INCLUDE_ASM("asm/nonmatchings/main", func_00137770);

s32 func_00137800(void) {
    return *(s32 *)((u8 *)func_00147A80() + 0x1F4);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00137820);

INCLUDE_ASM("asm/nonmatchings/main", func_00137870);

INCLUDE_ASM("asm/nonmatchings/main", func_001378C0);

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

INCLUDE_ASM("asm/nonmatchings/main", func_001379E8);

INCLUDE_ASM("asm/nonmatchings/main", func_00137A38);

INCLUDE_ASM("asm/nonmatchings/main", func_00137A88);

INCLUDE_ASM("asm/nonmatchings/main", func_00137AD8);

INCLUDE_ASM("asm/nonmatchings/main", func_00137B28);

f32 func_00137B78(u8 *a, s32 b, s32 c) {
    f32 v = func_0014A538((s32)a, c);
    func_001489A8(a, v);
    return v;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00137BC0);

INCLUDE_ASM("asm/nonmatchings/main", func_00137C98);

INCLUDE_ASM("asm/nonmatchings/main", func_00137D30);

u16 func_00137DE0(s32 arg0, s32 arg1, s32 arg2) {
    return *(u16 *)(func_00148070(func_0014A470(arg0, arg2)) + 0x14);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00137E08);

INCLUDE_ASM("asm/nonmatchings/main", func_00137E90);

INCLUDE_ASM("asm/nonmatchings/main", func_00137F18);

s32 func_00137FA0(u8 *p, s32 a1, s32 a2) {
    s32 v = func_0014A470((s32)p, a2);
    u8 *q = func_00147BA0(p);
    switch (**(u8 **)p) { case 5: case 6: *(s16 *)(q + 0x28) = v;
    } return v;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00138000);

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

INCLUDE_ASM("asm/nonmatchings/main", func_00138208);

INCLUDE_ASM("asm/nonmatchings/main", func_001382D0);

INCLUDE_ASM("asm/nonmatchings/main", func_001383A8);

INCLUDE_ASM("asm/nonmatchings/main", func_00138468);

INCLUDE_ASM("asm/nonmatchings/main", func_00138530);

s32 func_00138580(void) {
    return (u16)func_001BCDA0(2);
}

s32 func_001385A0(s32 arg0, s32 arg1, s32 arg2) {
    u8 *p = func_00148118(func_0014A470(arg0, arg2));
    *(s32 *)(p + 0x34) &= ~2;
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001385E0);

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

INCLUDE_ASM("asm/nonmatchings/main", func_00138838);

INCLUDE_ASM("asm/nonmatchings/main", func_00138898);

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

INCLUDE_ASM("asm/nonmatchings/main", func_00138A28);

INCLUDE_ASM("asm/nonmatchings/main", func_00138A78);

INCLUDE_ASM("asm/nonmatchings/main", func_00138AE0);

INCLUDE_ASM("asm/nonmatchings/main", func_00138B18);

INCLUDE_ASM("asm/nonmatchings/main", func_00138B50);

INCLUDE_ASM("asm/nonmatchings/main", func_00138B88);

s32 func_00138BC0(u8 *arg0) {
    u8 *p = func_00149F60(arg0, arg0[0x32]);
    return (*(u32 *)(*(u8 **)(p + 0x48) + 4) & 0xFFFE001F) != 0;
}

s32 func_00138BF8(u8 *arg0) {
    if (*(u16 *)(arg0 + arg0[0x32] * 0x4C + 0x5BA) & 0x7F) return 1;
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00138C18);

INCLUDE_ASM("asm/nonmatchings/main", func_00138CA8);

s32 func_00138D48(u8 *arg0, s32 arg1, s32 arg2) {
    s32 i = func_0014A470((s32)arg0, arg2);
    arg0 += i * 4;
    return *(s32 *)(arg0 + 0xB04);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00138D80);

INCLUDE_ASM("asm/nonmatchings/main", func_00138F08);

INCLUDE_ASM("asm/nonmatchings/main", func_00139040);

s32 func_00139080(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2);
    func_001D02E0(v, 1);
    return v;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001390B8);

s32 func_00139140(s32 arg0, s32 arg1, s32 arg2) {
    return func_001D0218(func_0014A470(arg0, arg2)) == 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00139170);

s32 func_001391D8(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    if (x == -1) x = 0xFF;
    func_001D03C8(x, y);
    return x;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00139240);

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

INCLUDE_ASM("asm/nonmatchings/main", func_00139598);

INCLUDE_ASM("asm/nonmatchings/main", func_00139608);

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

INCLUDE_ASM("asm/nonmatchings/main", func_00139750);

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

INCLUDE_ASM("asm/nonmatchings/main", func_00139840);

s32 func_00139898(u8 *arg0) {
    s32 r = func_001582C0(*(u16 *)(arg0 + 0x2E));
    return r;
}

s32 func_001398B8(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2);
    func_00319508(v);
    return v;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001398F0);

INCLUDE_ASM("asm/nonmatchings/main", func_001399E0);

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

INCLUDE_ASM("asm/nonmatchings/main", func_00139D90);

INCLUDE_ASM("asm/nonmatchings/main", func_00139DF8);

INCLUDE_ASM("asm/nonmatchings/main", func_00139EF0);

s32 func_00139F58(void) {
    return (*(u32 *)func_00147A80() >> 12) & 1;
}

s32 func_00139F80(void *arg0) {
    return *(u8 *)((u8 *)arg0 + 0x32);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00139F88);

s32 func_0013A008(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x40);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0013A010);

INCLUDE_ASM("asm/nonmatchings/main", func_0013A040);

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

INCLUDE_ASM("asm/nonmatchings/main", func_0013A1F0);

void func_0013A230(s32 a, s32 *o, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 r = func_00148510(x);
    if (y <= 0) y = 1;
    o[0] = r;
    o[1] = y;
}

s32 func_0013A2A8(void) {
    s32 r = func_0013A1F0();
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0013A2C8);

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

INCLUDE_ASM("asm/nonmatchings/main", func_0013A660);

s32 func_0013A6A0(void) {
    s32 r = func_0031A320(0);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0013A6C0);

s32 func_0013A750(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 *p = func_001436B8(func_0014A470(a, c));
    if (p[1]) { *(u16 *)p[1] |= 2;
    *(s16 *)(p + 2) = x;
    } return 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0013A7C8);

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

INCLUDE_ASM("asm/nonmatchings/main", func_0013A990);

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

INCLUDE_ASM("asm/nonmatchings/main", func_0013AAB8);

INCLUDE_ASM("asm/nonmatchings/main", func_0013AB60);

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

INCLUDE_ASM("asm/nonmatchings/main", func_0013ACD8);

INCLUDE_ASM("asm/nonmatchings/main", func_0013AD28);

INCLUDE_ASM("asm/nonmatchings/main", func_0013ADC0);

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

INCLUDE_ASM("asm/nonmatchings/main", func_0013AF60);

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

INCLUDE_ASM("asm/nonmatchings/main", func_0013B288);

s32 func_0013B320(u8 *a0, s32 a1, s32 a2) {
    s32 r;
    func_0014A3A8((s32)a0, a2, *(f32 *)(func_00147BA0(a0) + 0x48));
    r = func_0013B288((s32)a0, a1, a2);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0013B380);

INCLUDE_ASM("asm/nonmatchings/main", func_0013B3E8);

INCLUDE_ASM("asm/nonmatchings/main", func_0013B458);

INCLUDE_ASM("asm/nonmatchings/main", func_0013B4B0);

INCLUDE_ASM("asm/nonmatchings/main", func_0013B540);

INCLUDE_ASM("asm/nonmatchings/main", func_0013B5D8);

INCLUDE_ASM("asm/nonmatchings/main", func_0013B668);

INCLUDE_ASM("asm/nonmatchings/main", func_0013B6E8);

INCLUDE_ASM("asm/nonmatchings/main", func_0013B768);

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

INCLUDE_ASM("asm/nonmatchings/main", func_0013B890);

s32 func_0013BAF8(s32 a0, s32 *a1, s32 a2) {
    s32 r;
    func_00136FA0();
    func_0014A438(a0, a2, *a1);
    r = func_0013AA30(a0, (s32)a1, a2);
    return r;
}

void func_0013BB58(s32 arg0, s32 arg1, s32 arg2) {
    func_0013B890(arg0, arg1, arg2, 0);
}

s32 func_0013BB60(void) {
    s32 r = func_00136EC8();
    return r;
}

s32 func_0013BB80(s32 arg0, s32 * arg1, s32 arg2) {
    s32 r = func_0013BAF8(arg0, arg1, arg2);
    return r;
}

void func_0013BBA0(s32 arg0, s32 arg1, s32 arg2) {
    func_0013B890(arg0, arg1, arg2, 8);
}

s32 func_0013BBA8(void) {
    s32 r = func_00136EC8();
    return r;
}

s32 func_0013BBC8(s32 arg0, s32 * arg1, s32 arg2) {
    s32 r = func_0013BAF8(arg0, arg1, arg2);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0013BBE8);

void func_0013BE30(s32 arg0, s32 arg1, s32 arg2) {
    func_0013BBE8(arg0, arg1, arg2, 0);
}

s32 func_0013BE38(void) {
    s32 r = func_00136EC8();
    return r;
}

s32 func_0013BE58(void) {
    s32 r = func_00136FA0();
    return r;
}

void func_0013BE78(s32 arg0, s32 arg1, s32 arg2) {
    func_0013BBE8(arg0, arg1, arg2, 8);
}

s32 func_0013BE80(void) {
    s32 r = func_00136EC8();
    return r;
}

s32 func_0013BEA0(void) {
    s32 r = func_00136FA0();
    return r;
}

void func_0013BEC0(s32 arg0, s32 *arg1, s32 arg2) {
    arg1[1] = func_0014A470(arg0, arg2);
    arg1[2] = 2;
    arg1[0] = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0013BEF8);

INCLUDE_ASM("asm/nonmatchings/main", func_0013C030);

INCLUDE_ASM("asm/nonmatchings/main", func_0013C078);

INCLUDE_ASM("asm/nonmatchings/main", func_0013C0F8);

INCLUDE_ASM("asm/nonmatchings/main", func_0013C2F0);

INCLUDE_ASM("asm/nonmatchings/main", func_0013C380);

INCLUDE_ASM("asm/nonmatchings/main", func_0013C400);

s32 func_0013C480(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    func_001AC368(func_0014A470(a0, a2), x);
    return 1;
}

s32 func_0013C4E0(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2);
    func_001AC338(v);
    return v;
}

s32 func_0013C518(u8 *p, s32 b, s32 c) {
    s32 v = func_0014A470((s32)p, c);
    if (v) v |= 0x80000000;
    *(s32 *)(p + 0xBC) = v;
    return v;
}

s32 func_0013C560(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    u8 *p = func_00148118(x);
    if (y) y |= 0x80000000;
    *(s32 *)(p + 0xBC) = y;
    return y;
}

s32 func_0013C5D0(s32 a0, s32 a1, s32 a2) {
    s32 b = func_0014A470(a0, a2) != 0;
    u32 *p = (u32 *)func_00147A80();
    *p = (*p & ~0x800000) | (b << 23);
    return b;
}

s32 func_0013C620(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 z = func_0014A470(a, c);
    func_00155970(z, y, x);
    return z;
}

s32 func_0013C6A0(u8 *p, s32 a1, s32 a2) {
    s32 b = func_0014A470((s32)p, a2) != 0;
    if (*(u32 *)(p + 0x40) != 0xFFFFFFFF) func_003185C0(*(s32 *)(p + 0x40), b);
    return b;
}

s32 func_0013C6F8(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    if (x) x = 1;
    func_003185C0(y, x);
    return x;
}

s32 func_0013C760(void) {
    s32 r = func_00145968();
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0013C780);

INCLUDE_ASM("asm/nonmatchings/main", func_0013C848);

s32 func_0013C8E0(u8 *arg0) {
    func_003185C0(*(s32 *)(arg0 + 0x40), 1);
    return 1;
}

s32 func_0013C908(s32 arg0, s32 arg1, s32 arg2) {
    func_003185C0(func_0014A470(arg0, arg2), 1);
    return 1;
}

s32 func_0013C938(u8 *arg0) {
    func_003185C0(*(s32 *)(arg0 + 0x40), 0);
    return 0;
}

s32 func_0013C960(s32 arg0, s32 arg1, s32 arg2) {
    func_003185C0(func_0014A470(arg0, arg2), 0);
    return 0;
}

s32 func_0013C990(u8 *arg0) {
    u32 v = *(u32 *)(arg0 + 0x40);
    if (v == 0xFFFFFFFF) return 0;
    func_003185F8(v, 1);
    return 1;
}

s32 func_0013C9C8(u8 *arg0) {
    u32 v = *(u32 *)(arg0 + 0x40);
    if (v == 0xFFFFFFFF) return 0;
    func_003185F8(v, 0);
    return 1;
}

s32 func_0013CA00(s32 arg0, s32 arg1, s32 arg2) {
    func_003185F8(func_0014A470(arg0, arg2), 1);
    return 1;
}

s32 func_0013CA30(s32 arg0, s32 arg1, s32 arg2) {
    func_003185F8(func_0014A470(arg0, arg2), 0);
    return 1;
}

s32 func_0013CA60(u8 *arg0) {
    u32 v = *(u32 *)(arg0 + 0x40);
    if (v == 0xFFFFFFFF) return 0;
    func_00318678(v, 1);
    return 1;
}

s32 func_0013CA98(u8 *arg0) {
    u32 v = *(u32 *)(arg0 + 0x40);
    if (v == 0xFFFFFFFF) return 0;
    func_00318678(v, 0);
    return 1;
}

s32 func_0013CAD0(s32 arg0, s32 arg1, s32 arg2) {
    func_00318678(func_0014A470(arg0, arg2), 1);
    return 1;
}

s32 func_0013CB00(s32 arg0, s32 arg1, s32 arg2) {
    func_00318678(func_0014A470(arg0, arg2), 0);
    return 1;
}

s32 func_0013CB30(s32 a0, s32 a1, s32 a2) {
    ((s32 (*)())func_0013C990)();
    ((s32 (*)(s32, s32, s32))func_0013CA60)(a0, a1, a2);
    return 1;
}

s32 func_0013CB80(s32 a, s32 b, s32 c) {
    s32 v = func_0014A470(a, c);
    func_0014A438(a, c, v);
    func_0013CA00(a, b, c);
    func_0014A438(a, c, v);
    func_0013CAD0(a, b, c);
    return 1;
}

s32 func_0013CC10(s32 a0, s32 a1, s32 a2) {
    ((s32 (*)())func_0013C9C8)();
    ((s32 (*)(s32, s32, s32))func_0013CA98)(a0, a1, a2);
    return 1;
}

s32 func_0013CC60(s32 a, s32 b, s32 c) {
    s32 v = func_0014A470(a, c);
    func_0014A438(a, c, v);
    func_0013CA30(a, b, c);
    func_0014A438(a, c, v);
    func_0013CB00(a, b, c);
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0013CCF0);

INCLUDE_ASM("asm/nonmatchings/main", func_0013D140);

s32 func_0013D1E8(void) {
    s32 *p = (s32 *)func_00147A80();
    s32 v = *p & 0xFBFFFFFF;
    *p = v;
    func_00152EA0(v);
    return 1;
}

s32 func_0013D220(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2) != 0;
    func_00317DB8(v);
    return v;
}

s32 func_0013D258(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2);
    func_001306B0(v);
    return v;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0013D290);

s32 func_0013D2C8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_001DFEF8(func_0014A470(arg0, arg2));
    return r;
}

s32 func_0013D2F0(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2);
    func_0031A848(v);
    return v;
}

s32 func_0013D328(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    func_0031A850(func_0014A470(a0, a2), x);
    return 1;
}

s32 func_0013D388(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    func_0031A8F0(func_0014A470(a0, a2), x);
    return x;
}

s32 func_0013D3E8(s32 a, s32 b, s32 c) {
    s32 v = func_0014A470(a, c);
    s32 r = func_0015C230();
    if (r >= 0) func_0031A8F0(r, v);
    return r;
}

s32 func_0013D438(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 z = func_0014A470(a, c);
    func_0031A858(z, y, x);
    return x;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0013D4B0);

s32 func_0013D520(s32 a, s32 b, s32 c) {
    u8 *p = (u8 *)func_00130A40();
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    *(s16 *)(p + 0xB4) = y;
    *(s16 *)(p + 0xB6) = x;
    return 1;
}

s32 func_0013D590(s32 a, s32 b, s32 c) {
    u8 *p = (u8 *)func_00130A40();
    s32 v = func_0014A470(a, c);
    *(s16 *)(p + 0xB8) = v;
    *(s16 *)(p + 0xBA) = func_00147740();
    func_00130718((u16 *)p);
    return v;
}

s32 func_0013D5F8(s32 a, s32 b, s32 c) {
    u8 *p = (u8 *)func_00130A40();
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    *(s16 *)(p + 0xB8) = x;
    *(s16 *)(p + 0xBA) = y;
    func_00130718((u16 *)p);
    return x;
}

u32 func_0013D670(s32 a, s32 b, s32 c) {
    u8 *p = (u8 *)func_001D0A70(func_0014A470(a, c));
    u32 x = *(u32 *)(p + 0x1C), y = *(u32 *)(p + 0x24);
    if (y < x) return x;
    *(u32 *)(p + 0x1C) = y;
    return y;
}

u32 func_0013D6B8(s32 a, s32 b, s32 c) {
    u8 *p = (u8 *)func_001D0A70(func_0014A470(a, c));
    u32 x = *(u32 *)(p + 0x20), y = *(u32 *)(p + 0x28);
    if (y < x) return x;
    *(u32 *)(p + 0x20) = y;
    return *(u32 *)(p + 0x1C);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0013D700);

s32 func_0013D760(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_001587A0(func_0014A470(arg0, arg2));
    return r;
}

void func_0013D788(s32 arg0, s32 *arg1, s32 arg2) {
    *arg1 = func_0014A470(arg0, arg2);
}

s32 func_0013D7B8(s32 arg0, s32 *arg1) {
    return func_001587A0(*arg1) ? 5 : 0;
}

s32 func_0013D7E8(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2);
    func_00158760(v);
    return v;
}

s32 func_0013D820(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2);
    func_00158780(v);
    return v;
}

s32 func_0013D858(s32 a, s32 b, s32 c) {
    s32 v = func_0014A470(a, c);
    func_0031A818(v);
    func_0031A438(v);
    func_0015C220(v);
    return 1;
}

s32 func_0013D8A0(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2);
    func_0031A438(v);
    func_0015C220(v);
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0013D8E0);

INCLUDE_ASM("asm/nonmatchings/main", func_0013D968);

INCLUDE_ASM("asm/nonmatchings/main", func_0013D9B0);

INCLUDE_ASM("asm/nonmatchings/main", func_0013DA28);

INCLUDE_ASM("asm/nonmatchings/main", func_0013DAB0);

INCLUDE_ASM("asm/nonmatchings/main", func_0013DB58);

INCLUDE_ASM("asm/nonmatchings/main", func_0013DBF0);

void func_0013DC80(s32 arg0, s32 arg1, s32 arg2) {
    func_0015C170(func_0014A470(arg0, arg2));
}

s32 func_0013DCA0(void) {
    return 1;
}

s32 func_0013DCA8(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2);
    func_00145E18(v);
    return v;
}

s32 func_0013DCE0(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2);
    func_00145E38(v);
    return v;
}

s32 func_0013DD18(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 z = func_0014A470(a, c);
    func_0031A9C8(z, y, x);
    return 1;
}

s32 func_0013DD90(s32 a, s32 b, s32 c) {
    s32 w = func_0014A470(a, c);
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    func_0031AAA8(func_0014A470(a, c), y, x, w);
    return 1;
}

s32 func_0013DE28(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2);
    func_0015C240(v);
    func_0031A6C0(v);
    return 0;
}

s32 func_0013DE68(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    func_0015C240(x);
    func_0031A6F0(y, x);
    return 0;
}

s32 func_0013DED0(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2);
    func_0015C250(v);
    func_0031A730(v);
    return 0;
}

s32 func_0013DF10(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    func_0015C250(x);
    func_0031A738(y, x);
    return 0;
}

void func_0013DF78(s32 a, s32 b, s32 c) {
    u8 *p = (u8 *)func_00147A80();
    *(f32 *)(p + 0x1F0) = func_0014A538(a, c);
}

s32 func_0013DFC8(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2);
    func_00158920(v);
    return v;
}

s32 func_0013E000(void) {
    return func_001460F0() ? 0 : 5;
}

s32 func_0013E028(u8 *p, s32 a1, s32 a2) {
    s32 v = func_0014A470((s32)p, a2);
    switch (p[0xAA]) { case 4: case 5: func_00158388(p, v, *(u16 *)(p + 0xA8));
    } return 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0013E080);

INCLUDE_ASM("asm/nonmatchings/main", func_0013E108);

s32 func_0013E1C8(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    func_00184710(func_0014A470(a0, a2), x);
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0013E228);

s32 func_0013E2C0(u8 *a, s32 b, s32 c) {
    s32 x = func_0014A470((s32)a, c);
    s32 z;
    func_0014A470((s32)a, c);
    z = func_0014A470((s32)a, c);
    if (*(s32 *)(a + 0x9C)) func_001848A8(z, *(s32 *)(a + 0x9C), x);
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0013E330);

s32 func_0013E3D8(void) {
    s32 v = *(s32 *)func_001D1578();
    s32 r = 0;
    if ((v >> 8) & 1) r = (v >> 9) & 1;
    return r;
}

s32 func_0013E418(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_00158A10(func_0014A470(arg0, arg2));
    return r;
}

s32 func_0013E440(s32 a0, s32 a1, s32 a2) {
    s32 r;
    func_0014A438(a0, a2, 0);
    r = func_0013E418(a0, a1, a2);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0013E498);

s32 func_0013E550(s32 a0, s32 a1, s32 a2) {
    s32 r;
    func_0014A438(a0, a2, 0);
    r = func_0013E498(a0, a1, a2);
    return r;
}

s32 func_0013E5A8(s32 a, s32 b, s32 c) {
    s32 r;
    func_0014A438(a, c, 0);
    func_0014A438(a, c, 0);
    r = func_0013E498(a, b, c);
    return r;
}

s32 func_0013E610(s32 a, s32 b, s32 c) {
    s32 r;
    func_0014A438(a, c, 0);
    func_0014A438(a, c, 0);
    func_0014A438(a, c, 0);
    r = func_0013E498(a, b, c);
    return r;
}

s32 func_0013E688(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    func_00184908(func_0014A470(a0, a2), x);
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0013E6E8);

INCLUDE_ASM("asm/nonmatchings/main", func_0013E830);

INCLUDE_ASM("asm/nonmatchings/main", func_0013E908);

s32 func_0013E978(s32 arg0, u8 *arg1) {
    if (*(u16 *)(arg1 + 8) != 0) func_001DF570();
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0013E9A8);

INCLUDE_ASM("asm/nonmatchings/main", func_0013E9D0);

INCLUDE_ASM("asm/nonmatchings/main", func_0013EA00);

s32 func_0013EA28(void) {
    s32 r = func_001D08B0();
    return r;
}

s32 func_0013EA48(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_001E1A48(func_0014A470(arg0, arg2));
    return r;
}

s32 func_0013EA70(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_001E1B30(func_0014A470(arg0, arg2), 1);
    return r;
}

s32 func_0013EA98(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_001E1B30(func_0014A470(arg0, arg2), -1);
    return r;
}

s32 func_0013EAC0(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    s32 r = func_001E1B30(func_0014A470(a0, a2), x);
    return r;
}

s32 func_0013EB18(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    s32 v = func_0014A470(a0, a2);
    func_0015C988(v, x);
    return v;
}

s32 func_0013EB78(void) {
    func_0015CA40();
    return 1;
}

s32 func_0013EB98(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_001D36B0(func_0014A470(arg0, arg2));
    return r;
}

s32 func_0013EBC0(void) {
    return func_00317D88() != 0;
}

s32 func_0013EBE0(void) {
    s32 r = func_0015C708();
    return r;
}

s32 func_0013EC00(void) {
    return func_001E15F8() != 0;
}

s32 func_0013EC20(s32 a, s32 b, s32 c) {
    s32 r = 0;
    s32 v = func_0014A470(a, c);
    if (func_001E15F8()) { r = 1;
    ((s32 (*)())func_001E1610)(v);
    } return r;
}

s32 func_0013EC70(void) {
    s32 r = func_001E1600(1);
    return r;
}

s32 func_0013EC90(void) {
    s32 r = func_001E1600(0);
    return r;
}

s32 func_0013ECB0(void) {
    s32 r = func_00317298(0);
    return r;
}

s32 func_0013ECD0(s32 arg0, s32 arg1, s32 arg2) {
    func_00156418((u16)func_0014A470(arg0, arg2));
    return 1;
}

s32 func_0013ECF8(s32 arg0, s32 arg1, s32 arg2) {
    func_00158B18(func_0014A470(arg0, arg2));
    return 1;
}

s32 func_0013ED20(void) {
    s32 r = func_00158B48();
    return r;
}

s32 func_0013ED40(void) {
    func_00158B78();
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0013ED60);

s32 func_0013EDD8(void) {
    func_0015C948();
    return 1;
}

s32 func_0013EDF8(void) {
    func_0015C908();
    return 1;
}

s32 func_0013EE18(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2);
    func_0015C598(v);
    return v;
}

s32 func_0013EE50(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2) != 0;
    func_0015C550(v);
    return v;
}

s32 func_0013EE88(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_0013EE50(arg0, arg1, arg2);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0013EEA8);

INCLUDE_ASM("asm/nonmatchings/main", func_0013EF50);

INCLUDE_ASM("asm/nonmatchings/main", func_0013F690);

s32 func_0013F748(void) {
    s32 r = func_001306F8();
    return r;
}

s32 func_0013F768(void) {
    s32 r = func_0015E7D0();
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0013F788);

s32 func_0013F7C0(u8 *a0, s32 a1, s32 a2) {
    s32 r;
    func_0014A438((s32)a0, a2, *(u16 *)(a0 + 0x2E));
    r = func_0013F788(a0, a1, a2);
    return r;
}

s32 func_0013F818(void) {
    s32 r = func_00317880();
    return r;
}

s32 func_0013F838(void) {
    s32 r = func_0015C230();
    return r;
}

s32 func_0013F858(u8 *p) {
    if (p[0xAA] == 1 && *(s32 *)(p + 0x9C)) { func_00298CF0(*(s32 *)(p + 0x9C));
    func_00299270(*(s32 *)(p + 0x9C));
    *(s32 *)(p + 0x38) |= 0x10;
    } return 1;
}

s32 func_0013F8B8(u8 *p) {
    if (p[0xAA] == 1 && *(s32 *)(p + 0x9C)) { func_00299290(*(s32 *)(p + 0x9C));
    *(s32 *)(p + 0x38) &= ~0x10;
    } return 1;
}

s32 func_0013F910(u8 *p) {
    if (p[0xAA] == 1 && *(s32 *)(p + 0x9C)) func_00145C80(p, 0);
    return 1;
}

s32 func_0013F950(u8 *p) {
    if (p[0xAA] == 1 && *(s32 *)(p + 0x9C)) func_00145D30(p, 0);
    return 1;
}

s32 func_0013F990(u8 *p) {
    if (p[0xAA] == 1 && *(s32 *)(p + 0x9C)) func_00145C80(p, 1);
    return 1;
}

s32 func_0013F9D0(u8 *p) {
    if (p[0xAA] == 1 && *(s32 *)(p + 0x9C)) func_00145D30(p, 1);
    return 1;
}

s32 func_0013FA10(u8 *p) {
    if (p[0xAA] == 1 && *(s32 *)(p + 0x9C)) func_00145C80(p, 2);
    return 1;
}

s32 func_0013FA50(u8 *p) {
    if (p[0xAA] == 1 && *(s32 *)(p + 0x9C)) func_00145D30(p, 2);
    return 1;
}

s32 func_0013FA90(s32 a, s32 b, s32 c) {
    u8 *p = func_00148118(func_0014A470(a, c));
    if (p[0xAA] == 1) *(s32 *)(p + 0x38) |= 8;
    return 1;
}

s32 func_0013FAD8(u8 *a0, s32 a1, s32 a2) {
    s32 r;
    func_0014A438((s32)a0, a2, *(u16 *)(a0 + 0x2E));
    r = func_0013FA90((s32)a0, a1, a2);
    return r;
}

void func_0013FB30(s32 arg0, s32 *arg1, s32 arg2) {
    *arg1 = func_0014A470(arg0, arg2);
}

s32 func_0013FB60(s32 arg0, s32 *arg1) {
    s32 v;
    if (D_0048CEA1 == 0 || D_00473A58 != 0) return 5;
    v = *arg1 - 1;
    *arg1 = v;
    return v < 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0013FB98);

s32 func_0013FC20(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2) != 0;
    func_0031ABA8(v);
    return v;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0013FC58);

INCLUDE_ASM("asm/nonmatchings/main", func_0013FD00);

INCLUDE_ASM("asm/nonmatchings/main", func_0013FDA8);

INCLUDE_ASM("asm/nonmatchings/main", func_0013FE20);

s32 func_0013FEC8(s32 a0, s32 a1, s32 a2) {
    u8 *t = func_00172340();
    s32 v = func_0014A470(a0, a2);
    (*(void (**)(s32))(t + 0x8C))(v);
    return v;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0013FF28);

INCLUDE_ASM("asm/nonmatchings/main", func_00140038);

s32 func_001400D0(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2);
    func_0015BBC0(v);
    return v;
}

s32 func_00140108(s32 a0, s32 a1, s32 a2) {
    s32 r;
    func_0014A438(a0, a2, 3);
    r = func_001400D0(a0, a1, a2);
    return r;
}

s32 func_00140160(s32 a0, s32 a1, s32 a2) {
    s32 r;
    func_0014A438(a0, a2, 2);
    r = func_001400D0(a0, a1, a2);
    return r;
}

s32 func_001401B8(s32 a0, s32 a1, s32 a2) {
    s32 r;
    func_0014A438(a0, a2, 1);
    r = func_001400D0(a0, a1, a2);
    return r;
}

void func_00140210(s32 arg0, s32 *arg1, s32 arg2) {
    *arg1 = func_0014A470(arg0, arg2);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00140240);

void func_00140270(s32 a0, s32 *a1, s32 a2) {
    func_0014A438(a0, a2, 3);
    func_00140210(a0, a1, a2);
}

s32 func_001402C0(void) {
    s32 r = func_00140240();
    return r;
}

s32 func_001402E0(u8 **a, s32 b, s32 c) {
    func_00152650(func_001482A8(a, func_0014A470((s32)a, c)));
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00140320);

INCLUDE_ASM("asm/nonmatchings/main", func_00140390);

s32 func_00140428(s32 arg0) {
    s32 r = func_001DF038(3, arg0, func_001CF578());
    return r;
}

s32 func_00140460(void) {
    volatile u8 buf[0x100];
    return 1;
}

s32 func_00140470(u8 *p, s32 a1, s32 a2) {
    s32 v = func_0014A470((s32)p, a2);
    if (p[0xAA] != 1) return 0;
    if (!*(s32 *)(p + 0x9C)) return 0;
    func_0011B0C8(*(s32 *)(p + 0x9C), v);
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001404C8);

s32 func_00140508(void) {
    s32 r = func_00183068();
    return r;
}

s32 func_00140528(void) {
    s32 r = func_001830A8();
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00140548);

s32 func_001405D8(void) {
    func_00183158();
    return 1;
}

s32 func_001405F8(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 z = func_0014A470(a, c);
    s32 r = ((s32 (*)(s32, s32, s32))func_00183100)(z, y, x);
    return r;
}

s32 func_00140670(s32 a, s32 b, s32 c) {
    f32 x = func_0014A538(a, c);
    f32 y = func_0014A538(a, c);
    s32 z = func_0014A470(a, c);
    func_00183120(z, y, x);
    return z;
}

s32 func_001406F0(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    func_0031A818(y);
    func_0031A3B0(y, x);
    func_0015C220(y);
    return 1;
}

s32 func_00140760(s32 arg0, s32 arg1, s32 arg2) {
    func_00319A48(func_0014A470(arg0, arg2));
    return 1;
}

f32 func_00140788(s32 arg0, s32 arg1, s32 arg2) {
    f32 v = func_0014A538(arg0, arg2);
    func_0015C0D0(v);
    return v;
}

f32 func_001407C0(void) {
    f32 r = func_0015C0C0();
    return r;
}

s32 func_001407E0(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001407E8);

s32 func_00140868(s32 a, s32 b, s32 c) {
    func_0014A470(a, c);
    func_0014A470(a, c);
    return -1;
}

s32 func_001408B0(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2) != 0;
    func_002313F8(v);
    return v;
}

s32 func_001408E8(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2);
    func_002314C0(1 << v);
    return v;
}

void func_00140920(s32 arg0, s32 *arg1, s32 arg2) {
    *arg1 = 1 << func_0014A470(arg0, arg2);
}

s32 func_00140958(s32 a, s32 *p) {
    s32 r = 5;
    s32 v = p[1] - 1;
    s32 z = 0;
    p[1] = v;
    if (z < v) r = 0;
    func_002314C0(p[0]);
    return r;
}

s32 func_00140998(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 z = func_0014A470(a, c);
    func_00145B90(z, y, x);
    return 0;
}

s32 func_00140A10(s32 a, s32 b, s32 c) {
    s32 v = func_0014A470(a, c);
    func_0014A438(a, c, v);
    func_001390B8(a, b, c);
    func_001D0298(v, 0);
    return 1;
}

s32 func_00140A90(void) {
    s32 r = func_002313D8();
    return r;
}

s32 func_00140AB0(void) {
    s32 r = func_002313E8();
    return r;
}

s32 func_00140AD0(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    s32 r = ((s32 (*)(s32, s32, s32))func_0015E820)(func_0014A470(a0, a2), x, 1);
    return r;
}

void func_00140B30(s32 a, s32 b, s32 c) {
    func_0014A470(a, c);
    func_0014A470(a, c);
    func_0014A470(a, c);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00140B78);

s32 func_00140C08(s32 a0, u8 *a1) {
    s32 x = *(s32 *)(a1 + 8);
    u16 y = *(u16 *)(a1 + 0xC);
    u32 *q = (u32 *)func_00147A80();
    s32 r;
    *q &= 0xFBFFFFFF;
    ((void (*)())func_00152EA0)();
    r = ((s32 (*)(s32, s32, s32))func_0015E820)(x, y, 1);
    return r;
}

s32 func_00140C60(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    s32 r = ((s32 (*)(s32, s32, s32))func_0015E820)(func_0014A470(a0, a2), x, 0);
    return r;
}

s32 func_00140CC0(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    s32 r = func_001D18C0(func_0014A470(a0, a2), x);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00140D18);

s32 func_00140D98(u8 *arg0, s32 arg1, s32 arg2) {
    s32 r;
    *(s32 *)(arg0 + 0x38) |= 0x100;
    r = func_0013F7C0(arg0, arg1, arg2);
    return r;
}

s32 func_00140DC0(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2);
    func_00158CB8(v);
    return v;
}

s32 func_00140DF8(void) {
    s32 r = func_00158CE0();
    return r;
}

s32 func_00140E18(s32 a, s32 b, s32 c) {
    s32 r;
    func_00158D28(func_0014A470(a, c));
    r = func_00158D00(func_00147780());
    func_001BDA90(r);
    return r;
}

s32 func_00140E68(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2);
    func_00158DB0(v, 1);
    return v;
}

s32 func_00140EA0(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_00158D38(func_0014A470(arg0, arg2));
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00140EC8);

s32 func_00140F48(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2);
    func_00158DB0(v, 0);
    return v;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00140F80);

INCLUDE_ASM("asm/nonmatchings/main", func_00141008);

s32 func_00141090(u8 *a, s32 b, s32 c) {
    s32 v = func_0014A470((s32)a, c);
    s32 r;
    func_0014A438((s32)a, c, *(u16 *)(a + 0x2E));
    func_0014A438((s32)a, c, v);
    r = func_00141008(a, b, c);
    return r;
}

s32 func_00141110(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    if (y < 0) return 0;
    if (x >= 3) x = 2;
    return ((s32 (*)(s32, s32))func_00231668)(y, x > 0 ? x : 1);
}

s32 func_00141188(void) {
    func_001DF570();
    return 1;
}

s32 func_001411A8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_001E1A48(func_0014A470(arg0, arg2));
    return r;
}

s32 func_001411D0(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    s32 r = func_001E1B30(func_0014A470(a0, a2), x);
    return r;
}

s32 func_00141228(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    s32 r = ((s32 (*)(s32, s32, s32, s32))func_0015E818)(0, func_0014A470(a0, a2), x, 0);
    return r;
}

s32 func_00141288(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    s32 r = ((s32 (*)(s32, s32, s32, s32))func_0015E818)(1, func_0014A470(a0, a2), x, 0);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001412E8);

s32 func_00141318(void) {
    return 1;
}

s32 func_00141320(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2);
    func_001459F0(v, 0);
    return v;
}

s32 func_00141358(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2);
    func_001459F0(v, 1);
    return v;
}

s32 func_00141390(s32 arg0, s32 arg1, s32 arg2) {
    func_0014A470(arg0, arg2);
    return 0;
}

void func_001413B0(s32 arg0, s32 arg1, s32 arg2) {
    func_0014A470(arg0, arg2);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001413B8);

s32 func_00141428(void) {
    return (*(s32 *)func_001D1578() >> 4) & 1;
}

s32 func_00141450(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2);
    func_00158E50(v);
    return v;
}

s32 func_00141488(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2) != 0;
    func_0025BBB8(v);
    return v;
}

s32 func_001414C0(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0x38) |= 0x200;
    return 1;
}

s32 func_001414D8(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0x38) |= 0x400;
    return 1;
}

void func_001414F0(s32 arg0, s32 *arg1) {
    arg1[1] = 10;
    arg1[0] = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00141500);

s32 func_00141528(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    func_002314D0(func_0014A470(a0, a2), x & 0xFF);
    return 1;
}

void func_00141588(s32 arg0, s32 *arg1, s32 arg2) {
    *arg1 = func_0014A470(arg0, arg2);
}

s32 func_001415B8(s32 a, s32 *p) {
    s32 v = p[0];
    s32 m = func_00313AE8(0, 0, func_00148020());
    return (m & v) ? 5 : 0;
}

s32 func_001415F8(s32 a, s32 b, s32 c) {
    s32 w = func_0014A470(a, c);
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    func_00158EE0(func_0014A470(a, c), y, x, w);
    return 1;
}

s32 func_00141690(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0x38) |= 0x2000;
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001416A8);

s32 func_001416E0(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2);
    func_00238AC0(v);
    return v;
}

s32 func_00141718(void) {
    func_00158F18();
    return 1;
}

s32 func_00141738(void) {
    s32 r = func_00158FC0();
    return r;
}

s32 func_00141758(s32 a, s32 b, s32 c) {
    s32 v = func_0014A470(a, c);
    s32 r;
    if (func_00145638()) r = func_00147DE8(v);
    else r = func_00147DA8(v);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001417A8);

s32 func_00141960(s32 arg0, s32 arg1, s32 arg2) {
    func_00159060(func_0014A470(arg0, arg2));
    return 1;
}

s32 func_00141988(void) {
    func_001CE8B8();
    func_001BF098();
    func_00131748(0);
    return 1;
}

s32 func_001419B8(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2);
    func_00317168(v);
    return v;
}

s32 func_001419F0(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2);
    func_0015AF80(v);
    return v;
}

s32 func_00141A28(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    if (x) x = 1;
    ((void (*)(s32, s32))func_001E1608)(y, x);
    return x;
}

s32 func_00141A90(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c) != 0;
    u8 *p = (u8 *)func_00147A80();
    *(s32 *)(p + 0x210) = (*(s32 *)(p + 0x210) & ~0x8) | (x << 3);
    return x;
}

s32 func_00141AE0(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c) != 0;
    u8 *p = (u8 *)func_00147A80();
    *(s32 *)(p + 0x210) = (*(s32 *)(p + 0x210) & ~0x40) | (x << 6);
    return x;
}

s32 func_00141B30(void) {
    s32 r = func_00178B58();
    return r;
}

s32 func_00141B50(void) {
    s32 r = func_001788D0();
    return r;
}

s32 func_00141B70(void) {
    func_002998E8();
    return 1;
}

s32 func_00141B90(void) {
    func_00299900();
    return 1;
}

s32 func_00141BB0(void) {
    func_00299948();
    return 1;
}

s32 func_00141BD0(void) {
    func_00299960();
    return 1;
}

s32 func_00141BF0(void) {
    func_00299918();
    return 1;
}

s32 func_00141C10(void) {
    func_00299930();
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00141C30);

INCLUDE_ASM("asm/nonmatchings/main", func_00141CA0);

s32 func_00141D40(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0x38) |= 0x4000;
    return 1;
}

s32 func_00141D58(void) {
    s32 r = func_0031C688();
    return r;
}

s32 func_00141D78(void) {
    return 0;
}

s32 func_00141D80(void) {
    return 0;
}

s32 func_00141D88(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2);
    *(s32 *)(func_00148070(v) + 0x28) = 0x1000;
    return v;
}

s32 func_00141DC8(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2);
    *(s32 *)(func_00148070(v) + 0x28) = 0;
    return v;
}

void func_00141E00(s32 a, s32 *b, s32 c) {
    s32 v = func_0014A470(a, c) != 0;
    if (v == func_00145638()) { *b = -1;
    return;
    } *b = 0;
    ((void (*)(s32))func_001CF738)(v);
    func_002190B8(func_00145638());
}

s32 func_00141E70(s32 a0, s32 *a1) {
    s32 r = 0;
    if (*a1 == 0) { if (func_00219120()) { r = 5;
    *a1 = -1;
    } } else r = 5;
    return r;
}

f32 func_00141EC8(s32 a0, s32 a1, s32 a2) {
    f32 v = func_0014A538(a0, a2);
    func_001456C8(func_0014A470(a0, a2), v);
    return v;
}

s32 func_00141F28(void) {
    s32 r = func_00145618();
    return r;
}

void func_00141F48(void) {
    func_0031AD90();
}

void func_00141F50(void) {
    func_0031AD98();
}

void func_00141F58(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 z = func_0014A470(a, c);
    func_0031ADA0(z, y, x);
}

s32 func_00141FC8(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 z = func_0014A470(a, c);
    func_001591D8(z, y, x);
    return 0;
}

s32 func_00142040(void) {
    func_00159240();
    return 0;
}

s32 func_00142060(void) {
    func_00159268();
    return 0;
}

void func_00142080(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    func_001594C8(func_0014A470(a0, a2), x);
}

void func_001420D8(s32 arg0, s32 arg1, s32 arg2) {
    func_00159578(func_0014A470(arg0, arg2));
}

void func_001420F8(s32 arg0, s32 arg1, s32 arg2) {
    func_001595B0(func_0014A470(arg0, arg2));
}

void func_00142118(void) {
    func_00159620();
}

s32 func_00142120(void) {
    s32 r = func_00159648();
    return r;
}

s32 func_00142140(void) {
    s32 r = func_00159668();
    return r;
}

void func_00142160(s32 a, s32 *b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    *b = (y << 8) | (x & 0xFF);
}

s32 func_001421C8(s32 a, s32 *b) {
    s32 lim = b[0];
    s32 h = func_00159648();
    s32 x = (h << 8) | func_00159668();
    return (x < lim) ^ 1;
}

s32 func_00142210(s32 arg0, s32 arg1, s32 arg2) {
    func_00159740(func_0014A470(arg0, arg2));
    return 0;
}

s32 func_00142238(void) {
    s32 r = func_00159768();
    return r;
}

s32 func_00142258(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_001D1798(func_0014A470(arg0, arg2));
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00142280);

void func_00142448(s32 arg0, s32 arg1, s32 arg2) {
    func_0014A470(arg0, arg2);
    func_0014A470(arg0, arg2);
}

s32 func_00142488(void) {
    s32 s = func_00131838(0x18, 5);
    s32 t = func_001314A8(0x18, 5);
    func_00319280(t, s);
    func_0031A7D0(1);
    if (t) func_001309A0(t);
    return 1;
}

void func_001424F8(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    ((void (*)(s32, s32))func_001D3510)(func_0014A470(a0, a2), x);
}

s32 func_00142550(s32 arg0, s32 arg1, s32 arg2) {
    func_001DFA60(func_0014A470(arg0, arg2));
    return 0;
}

s32 func_00142578(void) {
    func_00100FC8(0x40010002);
    func_00159798(func_00159788() & ~0xFF);
    func_00159798(func_00159788());
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001425C0);

INCLUDE_ASM("asm/nonmatchings/main", func_00142680);

s32 func_00142718(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_001FF750(func_0014A470(arg0, arg2));
    return r;
}

s32 func_00142740(void) {
    return *(s32 *)((u8 *)func_00130A40() + 0xBC);
}

void func_00142760(void) {
}

s32 func_00142768(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    func_0015BD88(x, func_0014A470(a0, a2));
    return 0;
}

void func_001427C8(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_001427D0);

s32 func_00142868(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00142870);

INCLUDE_ASM("asm/nonmatchings/main", func_001428E0);

s32 func_001429A8(u8 **a, s32 b, s32 c) {
    func_001597B0(func_001482A8(a, func_0014A470((s32)a, c)));
    return 0;
}

s32 func_001429E8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_00159888(func_0014A470(arg0, arg2));
    return r;
}

s32 func_00142A10(void) {
    s32 r = func_00159968();
    return r;
}

s32 func_00142A30(void) {
    s32 r = func_001598E8();
    return r;
}

s32 func_00142A50(void) {
    s32 r = func_00158A88();
    return r;
}

s32 func_00142A70(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    func_00158A98(func_0014A470(a0, a2), x);
    return 0;
}

s32 func_00142AD0(void) {
    return *(s32 *)((u8 *)func_00130A40() + 0x148);
}

s32 func_00142AF0(s32 a0, s32 a1, s32 a2) {
    u8 *p = func_00130A40();
    *(s32 *)(p + 0x148) = func_0014A470(a0, a2);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00142B40);

s32 func_00142B60(void) {
    s32 r = func_003174E8();
    return r;
}

s32 func_00142B80(u8 **a, s32 b, s32 c) {
    func_0015CBD8(func_001482A8(a, func_0014A470((s32)a, c)));
    return 0;
}

s32 func_00142BC0(u8 *arg0, s32 arg1, s32 arg2) {
    func_00117838(*(s32 *)(arg0 + 0x9C), func_0014A538((s32)arg0, arg2));
    return 0;
}

void func_00142BF8(u8 *p, f32 *a1, s32 a2) {
    f32 v = func_0014A538((s32)p, a2);
    a1[1] = v;
    if (*(s32 *)(p + 0x9C)) func_00117838(*(s32 *)(p + 0x9C), v);
}

s32 func_00142C50(u8 *p, f32 *q) {
    f32 x = q[1];
    if (*(s32 *)(p + 0x9C) && func_00117638(*(s32 *)(p + 0x9C)) != x) return 0;
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00142C98);

void func_00142D28(void) {
}

s32 func_00142D30(s32 arg0, s32 arg1, s32 arg2) {
    func_00145658(func_0014A470(arg0, arg2));
    return 0;
}

void func_00142D58(s32 n) {
    s32 i;
    u8 *p = D_004AF888 + (n << 8);
    for (i = 0xF;
    i >= 0;
    i--) { *(s32 *)p = 0;
    *(s32 *)(p + 4) = 0;
    p[8] = 0;
    p += 16;
    };
}

void func_00142D98(void) {
    s32 i;
    for (i = 0;
    i < 2;
    i++) func_00142D58(i);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00142DD0);

void func_00142E48(s32 arg0, s32 arg1) {
    func_00142DD0(arg0, arg1, D_0047C0F0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00142E58);

s32 func_00142F18(s32 arg0) {
    u8 *p = D_004AF888;
    return *(s32 *)(p + arg0 * 0x100) != 0;
}

s32 func_00142F38(s32 arg0) {
    if (*(s32 *)((arg0 << 8) + D_004AF888) != 0) return *(s32 *)(D_004AF888 + (arg0 << 8) + 4);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00142F68);

INCLUDE_ASM("asm/nonmatchings/main", func_00142F98);

INCLUDE_ASM("asm/nonmatchings/main", func_00142FF0);

s32 func_00143030(void) {
    s32 r = func_00142F18(0);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00143050);

void func_00143118(void) {
    D_004AFB20 = -1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00143128);

void func_001435F0(s32 arg0, s32 arg1) {
    func_00143128(arg0, arg1, 0x100);
}

void func_001435F8(f32 arg0) {
    D_004AFB24 = arg0;
}

void func_00143608(f32 arg0) {
    D_004AFB28 = arg0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00143618);

INCLUDE_ASM("asm/nonmatchings/main", func_001436B8);

INCLUDE_ASM("asm/nonmatchings/main", func_001436E8);

void func_00143728(void) {
    s32 i;
    for (i = 0;
    i < 16;
    i++) func_001436E8(i);
    *(s32 *)&D_004AFB24 = 0;
    *(s32 *)&D_004AFB28 = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00143770);

void *func_00143798(void) {
    return &D_0047C100;
}

s32 func_001437A8(u8 **arg0, s32 arg1, s32 arg2) {
    func_001482A8(arg0, func_0014A470((s32)arg0, arg2));
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001437E0);

INCLUDE_ASM("asm/nonmatchings/main", func_00143858);

s32 func_001438D0(s32 arg0, s32 arg1, s32 arg2) {
    func_001CF590(func_0014A470(arg0, arg2) != 0);
    return 0;
}

s32 func_001438F8(s32 arg0, s32 arg1, s32 arg2) {
    func_00146C50(func_0014A470(arg0, arg2));
    return 0;
}

s32 func_00143920(s32 arg0, s32 arg1, s32 arg2) {
    func_00146C88(func_0014A470(arg0, arg2));
    return 0;
}

s32 func_00143948(s32 arg0, s32 arg1, s32 arg2) {
    func_00146CC0(func_0014A470(arg0, arg2));
    return 0;
}

s32 func_00143970(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    if (func_0031C5E8()) func_001299E8(y, x);
    return 1;
}

s32 func_001439D8(s32 a, s32 b, s32 c) {
    s32 v = func_0014A470(a, c);
    if (func_0031C5E8()) func_00129A88(v);
    return 1;
}

s32 func_00143A18(void) {
    if (func_0031C5E8() != 0) func_00129B00();
    return 1;
}

s32 func_00143A48(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    s32 v = func_0014A470(a0, a2);
    func_00130A70(v, x);
    return v;
}

s32 func_00143AA8(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2);
    func_0015C280(v);
    return v;
}

s32 func_00143AE0(s32 a0, s32 a1, s32 a2) {
    s32 v = func_0014A470(a0, a2);
    if (func_0031C5E8()) { func_0033ED50(D_0047C118);
    return func_00184A40(v);
    } return 1;
}

s32 func_00143B30(s32 a0, s32 a1, s32 a2) {
    s32 v = func_0014A470(a0, a2);
    if (func_0031C5E8()) { func_0033ED50(D_0047C168);
    return func_00184AA0(v);
    } return 1;
}

s32 func_00143B80(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2) != 0;
    func_001CF810(v);
    return v;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00143BB8);

s32 func_00143C50(u8 **arg0, s32 arg1, s32 arg2) {
    func_001482A8(arg0, func_0014A470((s32)arg0, arg2));
    return 0;
}

s32 func_00143C88(s32 arg0, s32 arg1, s32 arg2) {
    func_003190E0(func_0014A470(arg0, arg2));
    return 1;
}

s32 func_00143CB0(void) {
    func_00319340();
    return 1;
}

s32 func_00143CD0(void) {
    return func_003194D0() != 0;
}

s32 func_00143CF0(void) {
    s32 r = func_001CF578();
    if (r != 1) r = 0;
    return r;
}

s32 func_00143D18(void) {
    return func_001CF7F8() != 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00143D38);

s32 func_00143E00(s32 arg0, s32 arg1, s32 arg2) {
    func_00319508(func_0014A470(arg0, arg2));
    return 1;
}

s32 func_00143E28(s32 arg0, s32 arg1, s32 arg2) {
    func_003199A8(func_0014A470(arg0, arg2));
    return 1;
}

s32 func_00143E50(s32 a0, s32 a1, s32 a2) {
    s32 v = func_0014A470(a0, a2);
    s32 w = func_001482A8((u8 **)a0, v);
    if (func_0031C5E8()) return func_002556B0(w);
    return 1;
}

s32 func_00143EA8(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 z = func_0014A470(a, c);
    func_00318768(1, z, y, x);
    return 1;
}

s32 func_00143F28(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 z = func_0014A470(a, c);
    func_00318768(0, z, y, x);
    return 1;
}

s32 func_00143FA8(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    func_00318768(5, y, x, 0);
    return 1;
}

s32 func_00144010(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 z = func_0014A470(a, c);
    func_00318768(2, z, y, x);
    return 1;
}

s32 func_00144090(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 z = func_0014A470(a, c);
    func_00318768(3, z, y, x);
    return 1;
}

s32 func_00144110(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 z = func_0014A470(a, c);
    func_00318768(4, z, y, x);
    return 1;
}

s32 func_00144190(s32 arg0, s32 arg1, s32 arg2) {
    func_00318768(6, func_0014A470(arg0, arg2), 0, 0);
    return 1;
}

s32 func_001441C8(s32 arg0, s32 arg1, s32 arg2) {
    func_00318768(7, func_0014A470(arg0, arg2), 0, 0);
    return 1;
}

s32 func_00144200(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_0014A470(arg0, arg2);
    return r;
}

s32 func_00144220(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_0014A470(arg0, arg2);
    return r;
}

s32 func_00144240(s32 a, s32 b, s32 c) {
    s32 v = func_0014A470(a, c);
    if (func_0031C5E8()) { s32 r = func_00100918(v);
    return r;
    } return 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00144288);

INCLUDE_ASM("asm/nonmatchings/main", func_00144398);

s32 func_00144410(void) {
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00144418);

s32 func_001444A0(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    func_0031A148(func_001482A8((u8 **)a, func_0014A470(a, c)), x);
    return 1;
}

s32 func_00144508(void) {
    s32 i;
    if (func_0031C5E8()) { func_002171C0(-1);
    for (i = 0;
    i < 0x1A;
    i++) ((void (*)(s32))func_001306F0)(i + 0x700A);
    } return 0;
}

s32 func_00144558(void) {
    s32 i;
    if (func_0031C5E8()) for (i = 0;
    i < 0x1A;
    i++) func_001306B0(i + 0x700A);
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001445A0);

INCLUDE_ASM("asm/nonmatchings/main", func_00144658);

s32 func_001446B8(void) {
    s32 r = func_00150BB0();
    return r;
}

s32 func_001446D8(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2);
    func_00150B68(v);
    return v;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00144710);

INCLUDE_ASM("asm/nonmatchings/main", func_00144798);

s32 func_001447C8(u8 *arg0) {
    func_00149F60(arg0, arg0[0x32]);
    return 1;
}

s32 func_001447E8(void) {
    s32 r = func_00110CA8();
    return r;
}

s32 func_00144808(s32 arg0, s32 arg1, s32 arg2) {
    func_0014A470(arg0, arg2);
    if (func_0031C5E8() != 0) func_00110C58(1);
    return 1;
}

s32 func_00144840(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_00148600(func_0014A470(arg0, arg2));
    return r;
}

s32 func_00144868(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2) != 0;
    func_0025BBB8(v);
    return v;
}

s32 func_001448A0(s32 a0, s32 a1, s32 a2) {
    s32 v = func_0014A470(a0, a2);
    u8 *t = (u8 *)func_0021F440();
    s32 i = v * 2;
    if (func_001478A0()) i++;
    return (s32)(t + *(u16 *)(t + i * 2));
}

INCLUDE_ASM("asm/nonmatchings/main", func_001448F8);

void func_001449A8(s32 a0, s32 a1, s32 a2) {
    u8 *t = func_00172340();
    (*(void (**)(s32))(t + 8))(func_0014A470(a0, a2));
}

s32 func_00144A00(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 z = func_0014A470(a, c);
    func_003192C8(z, y, x);
    return 1;
}

s32 func_00144A78(void) {
    func_001CF040();
    return 1;
}

s32 func_00144A98(void) {
    func_001CEF58();
    return 1;
}

s32 func_00144AB8(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    if (x) func_00158760(y);
    else func_00158780(y);
    return x;
}

s32 func_00144B28(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_0031A970(func_0014A470(arg0, arg2));
    return r;
}

s32 func_00144B50(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2);
    func_00317498(v);
    return v;
}

s32 func_00144B88(void) {
    s32 r = func_003174E8();
    return r;
}

s32 func_00144BA8(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2);
    func_003174F8(v);
    return v;
}

s32 func_00144BE0(void) {
    s32 r = func_00317550();
    return r;
}

s32 func_00144C00(void) {
    func_00319A38();
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00144C20);

s32 func_00144C48(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_00315648(func_0014A470(arg0, arg2));
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00144C70);

f32 func_00144C98(s32 arg0, s32 arg1, s32 arg2) {
    s32 o = func_0014A470(arg0, arg2);
    return *(f32 *)((u8 *)func_00130A40() + o);
}

s32 func_00144CD0(s32 arg0, s32 arg1, s32 arg2) {
    s32 o = func_0014A470(arg0, arg2);
    return *(s32 *)((u8 *)func_00130A40() + o);
}

s32 func_00144D08(s32 arg0, s32 arg1, s32 arg2) {
    s32 o = func_0014A470(arg0, arg2);
    return *(s16 *)((u8 *)func_00130A40() + o);
}

s32 func_00144D40(s32 arg0, s32 arg1, s32 arg2) {
    s32 o = func_0014A470(arg0, arg2);
    return *(s8 *)((u8 *)func_00130A40() + o);
}

f32 func_00144D78(s32 a0, s32 a1, s32 a2) {
    f32 v = func_0014A538(a0, a2);
    s32 o = func_0014A470(a0, a2);
    *(f32 *)((u8 *)func_00130A40() + o) = v;
    return v;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00144DD8);

INCLUDE_ASM("asm/nonmatchings/main", func_00144E40);

INCLUDE_ASM("asm/nonmatchings/main", func_00144EA8);

s32 func_00144F10(void) {
    return 1;
}

s32 func_00144F18(void) {
    if (func_0016BFC0() != 0) func_0016BBB8();
    return 1;
}

s32 func_00144F48(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2) != 0;
    func_00130638(v);
    return v;
}

s32 func_00144F80(void) {
    s32 r = func_00130650();
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00144FA0);

s32 func_00145120(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_001308C8(func_0014A470(arg0, arg2));
    return r;
}

s32 func_00145148(s32 arg0, s32 arg1, s32 arg2) {
    func_001309A0(func_0014A470(arg0, arg2));
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00145170);

s32 func_00145270(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 z = func_0014A470(a, c);
    func_0033ED50(D_0047C350, z, y, x);
    func_00131628(z, y, x);
    return 1;
}

s32 func_00145308(u8 **arg0, s32 arg1, s32 arg2) {
    s32 r = func_001482A8(arg0, func_0014A470((s32)arg0, arg2));
    return r;
}

s32 func_00145340(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 r;
    if (x) x = 1;
    r = ((s32 (*)(s32))func_001D1A00)(y);
    ((s32 (*)(s32, s32))func_001D1A08)(y, x);
    return r;
}

s32 func_001453B8(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    func_00318768(0xFF, y, 0, x);
    return 1;
}

s32 func_00145420(u8 *p, s32 a1, s32 a2) {
    u8 buf[0x20];
    s32 v = func_0014A470((s32)p, a2);
    func_0033FF08((s32)buf, D_0047C380, *(u16 *)(p + 0x2E), v);
    func_0015C098((s32)buf);
    return v;
}

s32 func_00145478(u8 *p, s32 a1, s32 a2) {
    u8 buf[0x20];
    s32 v = func_0014A470((s32)p, a2);
    func_0033FF08((s32)buf, D_0047C390, *(u16 *)(p + 0x2E), v);
    func_0015C098((s32)buf);
    return v;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001454D0);

s32 func_00145508(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2) != 0;
    func_00130660(v);
    return v;
}

s32 func_00145540(void) {
    s32 r = func_00130670();
    return r;
}

s32 func_00145560(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2) != 0;
    func_00130680(v);
    return v;
}

s32 func_00145598(void) {
    s32 r = func_00130690();
    return r;
}

s32 func_001455B8(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    func_0023A0C8(func_0014A470(a0, a2), x);
    return 0;
}

s32 func_00145618(void) {
    return func_001BF7D8() != 0;
}

s32 func_00145638(void) {
    s32 r = func_001CF6E8();
    return r;
}

void func_00145658(s32 arg0) {
    D_004B0F48 = arg0;
}

void func_00145668(void) {
    s32 i;
    for (i = 1;
    i >= 0;
    i--) D_004AFD88[i] = 2.0f;
}

f32 func_001456A8(s32 arg0) {
    s32 i = arg0 != 0;
    return D_004AFD88[i];
}

void func_001456C8(s32 arg0, f32 arg1) {
    s32 i = arg0 != 0;
    D_004AFD88[i] = arg1;
}

void func_001456E8(void) {
}

void func_001456F0(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_001456F8);

INCLUDE_ASM("asm/nonmatchings/main", func_00145810);

void func_00145928(void) {
    func_0031ADC0(D_004B0FC0, D_004B0FC4, D_004B0FC8);
}

void func_00145948(void) {
    func_0031ADA0(*(s32 *)D_004B0FC0, *(s32 *)D_004B0FC4, *(s32 *)D_004B0FC8);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00145968);

void func_001459D0(void) {
    D_004B0DC8 = 0;
}

s32 func_001459E0(void) {
    return D_004B0DC8;
}

void func_001459F0(s32 a, s32 b) {
    if (a < 8) { if (b) D_004B0DC8 |= 1 << a;
    else D_004B0DC8 &= ~(1 << a);
    };
}

void func_00145A40(void) {
    s32 i;
    s32 *p = D_004B0DD0;
    D_004B0E10 = 0;
    for (i = 0xF;
    i >= 0;
    i--) { D_004B0E10 |= *p;
    p++;
    };
}

s32 func_00145A80(void) {
    return D_004B0E10;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00145A90);

INCLUDE_ASM("asm/nonmatchings/main", func_00145AE8);

void func_00145B48(void) {
    s32 i;
    for (i = 0xF;
    i >= 0;
    i--) D_004B0DD0[i] = 0;
    func_00145A40();
}

void *func_00145B80(void) {
    return &D_0047C3D8;
}

void func_00145B90(s32 arg0, s32 arg1, s32 arg2) {
    D_004B0DBC = arg0;
    D_004B0DC0 = arg1;
    D_004B0DC4 = arg2;
}

void func_00145BB0(void) {
    D_004B132C = 0;
}

void func_00145BC0(s32 arg0, s32 arg1) {
    s32 i = D_004B132C;
    D_004B1330[i] = arg0;
    D_004B1350[i] = arg1;
    D_004B132C = i + 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00145BF8);

INCLUDE_ASM("asm/nonmatchings/main", func_00145C80);

INCLUDE_ASM("asm/nonmatchings/main", func_00145D30);

void func_00145E08(void) {
    D_004B0D64 = 0;
}

void func_00145E18(s32 arg0) {
    D_004B0D64 |= 1 << arg0;
}

void func_00145E38(s32 arg0) {
    D_004B0D64 &= ~(1 << arg0);
}

s32 func_00145E58(void) {
    return D_004B0D64;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00145E68);

void func_00146048(s32 arg0, s32 arg1) {
    D_004B1314 = arg0;
    D_004B1318 = arg1;
}

void func_00146060(void) {
    if (D_004B1314 != 0) ((void (*)(void))D_004B1314)();
}

void func_00146088(void) {
    if (D_004B1318 != 0) ((void (*)(void))D_004B1318)();
}

s32 func_001460B0(void) {
    s32 r = func_001BEAA0();
    return r;
}

s32 func_001460D0(void) {
    return D_004B1311;
}

void func_001460E0(s32 arg0) {
    D_004B1311 = arg0;
}

s32 func_001460F0(void) {
    return D_004B0D48;
}

void func_00146100(s32 arg0) {
    D_004B0D48 = arg0;
}

void func_00146110(void) {
    D_004B1312 = 0;
}

void func_00146120(s32 arg0) {
    D_004B1312 &= ~(1 << arg0);
}

void func_00146140(s32 arg0) {
    D_004B1312 |= 1 << arg0;
}

s32 func_00146160(void) {
    return D_004B1312 | 1;
}

s32 func_00146170(void) {
    return D_004B1310;
}

void func_00146180(s32 arg0) {
    D_004B1310 = arg0;
}

f32 func_00146190(void) {
    return 1.0f;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001461A0);

INCLUDE_ASM("asm/nonmatchings/main", func_00146218);

void *func_00146268(void *arg0) {
    s32 off = *(s32 *)((u8 *)arg0 + 0x2C);
    return off ? (u8 *)arg0 + off : 0;
}

s32 *func_00146280(s32 a) {
    s32 r = 0;
    u8 *p = func_00146268((void *)a);
    if (p) { s32 o = *(s32 *)(p + 0x3C);
    if (o) r = a + o;
    } return (s32 *)r;
}

s32 func_001462C8(void *arg0) {
    s32 *p = func_00146268(arg0);
    s32 r = 0;
    if (p != 0) r = p[1];
    return r;
}

s32 func_001462F8(void *arg0) {
    s32 *p = func_00146268(arg0);
    s32 r = 0;
    if (p != 0) r = p[14];
    return r;
}

u8 *func_00146328(u8 *a) {
    u8 *p = func_00146268(a);
    s32 o;
    if (!p) return 0;
    o = *(s32 *)(p + 0x2C);
    return o ? a + o : 0;
}

s32 func_00146368(void *arg0) {
    s32 *p = func_00146268(arg0);
    s32 r = 0;
    if (p != 0) r = p[2];
    return r;
}

s32 func_00146398(u8 *a) {
    u8 *p = func_00146268(a);
    s32 r;
    if (p) { s32 o = *(s32 *)(p + 0xC);
    if (o) r = *(s32 *)(a + o);
    else r = 0;
    } else r = 0;
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001463E0);

INCLUDE_ASM("asm/nonmatchings/main", func_00146438);

u8 *func_00146490(u8 *a) {
    u8 *p = func_00146268(a);
    s32 o;
    if (p && (o = *(s32 *)(p + 0x10))) return a + o;
    return D_0047C3F0;
}

f32 func_001464D0(void *arg0) {
    u8 *p = func_00146268(arg0);
    f32 r = 0.0f;
    if (p != 0) r = *(f32 *)(p + 0x14);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001464F8);

INCLUDE_ASM("asm/nonmatchings/main", func_00146550);

s32 func_00146588(u8 *a) {
    u8 *p = func_00146268(a);
    s32 r;
    if (p) { s32 o = *(s32 *)(p + 0x18);
    if (o) r = *(s32 *)(a + o);
    else r = 0;
    } else r = 0;
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001465D0);

INCLUDE_ASM("asm/nonmatchings/main", func_00146628);

INCLUDE_ASM("asm/nonmatchings/main", func_00146680);

void *func_00146730(void *a) {
    u8 *p = func_00146268(a);
    u8 *r = 0;
    if (p) { s32 o = *(s32 *)(p + 0x24);
    if (o) r = (u8 *)a + o;
    } return r;
}

s32 func_00146770(void *arg0) {
    s32 *p = func_00146730(arg0);
    s32 r = 0;
    if (p != 0) r = p[0];
    return r;
}

s32 func_001467A0(s32 arg0, s32 arg1) {
    if (arg1 == D_004B0D4C && arg1 == D_004B0D50) return D_004B0D54;
    return -1;
}

u8 *func_001467D0(s32 a) {
    s32 *p = func_00146280(a);
    u8 *r = 0;
    if (p) { s32 o = p[1];
    if (o) r = (u8 *)a + o;
    } return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00146810);

u8 *func_00146908(u8 *a) {
    u8 *p = func_00146268(a);
    s32 o;
    if (p && (o = *(s32 *)(p + 0x28))) return a + o;
    return D_0035CDD0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00146948);

void func_001469E8(void) {
    s32 s = func_00147AB8(0);
    u32 *p = (u32 *)D_004B0D18;
    if (*p & 0x8000) { *p &= ~0x8000;
    func_001AC298();
    } func_00147AA8(s);
}

void func_00146A40(void) {
    s32 s = func_00147AB8(0);
    u32 *p = (u32 *)D_004B0D18;
    if (!(*p & 0x8000)) { *p |= 0x8000;
    func_001AC290();
    } func_00147AA8(s);
}

void func_00146A90(void) {
    func_00146A40();
    func_001AC308(0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00146AB0);

INCLUDE_ASM("asm/nonmatchings/main", func_00146C08);

void func_00146C50(s32 arg0) {
    func_00130DA8(arg0, 0);
    func_00146C08(arg0, 0, 0);
}

void func_00146C88(s32 arg0) {
    func_00130DA8(arg0, 0);
    func_00146C08(arg0, 0, 1);
}

void func_00146CC0(s32 arg0) {
    func_00130DA8(arg0, 0);
    func_00146C08(arg0, 1, 0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00146CF8);

void func_00146F08(s32 arg0, s32 arg1) {
    func_00146CF8(arg0, arg1, -1);
}

void func_00146F10(u8 *arg0) {
    func_00317A50((s32)func_00146328(arg0));
}

INCLUDE_ASM("asm/nonmatchings/main", func_00146F30);

void func_00146FD0(s32 a) {
    s32 s;
    s32 h;
    func_00319490();
    s = func_00147AB8(0);
    h = *(s32 *)(D_004B0D18 + 0x48);
    if (h) { func_00146F08(h, a);
    func_00147AA8(s);
    };
}

s32 func_00147038(s32 a) {
    if (((u8 *)func_00130A40())[0x28]) a /= 2;
    return a;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00147078);

INCLUDE_ASM("asm/nonmatchings/main", func_00147250);

void func_001473A0(s32 arg0, s32 arg1) {
    func_00147250(arg0, arg1, 0);
}

void func_001473A8(s32 arg0) {
    s32 r = func_00147AB8(arg0);
    *(s32 *)(D_004B0D18 + 0x204) = 0;
    func_00147AA8(r);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001473D8);

s32 func_001474D0(s32 arg0) {
    return (arg0 << 1) | 1;
}

s32 func_001474E0(s32 arg0) {
    return arg0 << 1;
}

void func_001474E8(s32 arg0) {
    ((u8 *)func_00130A40())[0x12] = arg0;
}

void func_00147510(s32 arg0) {
    ((u8 *)func_00130A40())[0x11] = arg0;
}

u8 func_00147538(void) {
    return *(u8 *)((u8 *)func_00130A40() + 0x12);
}

u8 func_00147558(void) {
    return *(u8 *)((u8 *)func_00130A40() + 0x11);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00147578);

void func_001476B8(s32 arg0, s32 arg1) {
    func_00147578(arg0, arg1, 0);
}

s32 func_001476C0(void) {
    s32 r = func_00130E10();
    return r;
}

s32 func_001476E0(void) {
    s32 r = func_00130E30();
    return r;
}

s32 func_00147700(void) {
    s32 r = func_00130E50();
    return r;
}

s32 func_00147720(void) {
    s32 r = func_00130E70();
    return r;
}

s32 func_00147740(void) {
    s32 r = func_00130E90();
    return r;
}

s32 func_00147760(void) {
    s32 r = func_00130EF0();
    return r;
}

s32 func_00147780(void) {
    s32 r = func_00130EB0();
    return r;
}

s32 func_001477A0(void) {
    s32 r = func_00130ED0();
    return r;
}

void func_001477C0(s32 arg0) {
    func_00130DA8(arg0, func_00130ED0());
}

INCLUDE_ASM("asm/nonmatchings/main", func_001477F0);

INCLUDE_ASM("asm/nonmatchings/main", func_00147860);

s32 func_00147880(u8 *arg0) {
    s32 r = func_001477F0(*(s32 *)(arg0 + 4));
    return r;
}

s32 func_001478A0(void) {
    s32 r = func_001CF578();
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001478C0);

s32 func_00147970(s32 arg0) {
    return arg0 + 0x3c;
}

u8 *func_00147978(void) {
    return func_00148118() + 0x3C;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00147998);

INCLUDE_ASM("asm/nonmatchings/main", func_001479E0);

INCLUDE_ASM("asm/nonmatchings/main", func_00147A18);

void func_00147A70(u8 *arg0) {
    *arg0 = 0;
    func_00147A18(arg0);
}

s32 func_00147A80(void) {
    return D_004B0D18;
}

u8 *func_00147A90(s32 arg0) {
    return D_004AFD90 + arg0 * 0x238;
}

s32 func_00147AA8(s32 arg0) {
    s32 old = D_004B0D18;
    D_004B0D18 = arg0;
    return old;
}

s32 func_00147AB8(s32 arg0) {
    s32 r = func_00147AA8((s32)func_00147A90(arg0));
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00147AE0);

INCLUDE_ASM("asm/nonmatchings/main", func_00147BA0);

void func_00147BE0(s32 a) {
    u8 *p = func_00148070(a);
    u16 t = *(u16 *)(p + 0x14);
    ((s8 *)p)[0x1E] = -1;
    ((s8 *)p)[0x1F] = -1;
    if (t && t != 3) { *(s16 *)(p + 0x14) = 3;
    func_00217FB8(a);
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_00147C40);

void *func_00147CE8(void *arg0, s32 arg1) {
    struct { u16 off; u16 b; s32 c; } *p = arg0;
    p += arg1;
    return (u8 *)arg0 + p->off;
}

u8 *func_00147D00(u8 *arg0, s32 arg1) {
    return arg0 + *(u16 *)(arg0 + ((arg1 << 3) | 4));
}

s32 func_00147D18(void *arg0, s32 arg1) {
    struct { u16 a; u16 b; s32 c; } *p = arg0;
    p += arg1;
    return p->b;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00147D28);

s32 func_00147DA8(s32 arg0) {
    s32 r = func_00147D28(arg0, 0, 0);
    return r;
}

s32 func_00147DC8(s32 arg0) {
    s32 r = func_00147D28(arg0, 1, 0);
    return r;
}

s32 func_00147DE8(s32 arg0) {
    s32 r = func_00147D28(arg0, 0, 1);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00147E08);

INCLUDE_ASM("asm/nonmatchings/main", func_00147E48);

u16 func_00147FE0(void) {
    return D_004B1370;
}

s32 func_00147FF0(void) {
    return D_004B1372;
}

u16 func_00148000(void) {
    return D_004B1374;
}

u16 func_00148010(void) {
    return D_004B1376;
}

u16 func_00148020(void) {
    return D_004B1378;
}

u16 func_00148030(void) {
    return D_004B137A;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00148040);

INCLUDE_ASM("asm/nonmatchings/main", func_00148070);

s32 func_001480D0(void *arg0) {
    return *(u16 *)((u8 *)arg0 + 0xc);
}

void func_001480D8(void) {
}

s32 func_001480E0(void) {
    u8 *p = (u8 *)D_004B0D18;
    s32 r = 0;
    if (*(s32 *)p & 1) r = *(u16 *)(p + 0xC);
    return r;
}

void func_00148108(void) {
    D_004B1384 = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00148118);

INCLUDE_ASM("asm/nonmatchings/main", func_001482A8);

INCLUDE_ASM("asm/nonmatchings/main", func_00148498);

s32 func_00148510(s32 i) {
    s32 b[3];
    if (i >= 3) return -1;
    func_001D05F0(&b[0], &b[1], &b[2]);
    i = b[i];
    if (i == 0xFF) return -1;
    return func_00148498(i);
}

s32 func_00148570(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x40);
}

s32 func_00148578(void) {
    s32 r = func_00148570(func_00148118());
    return r;
}

s32 func_001485A0(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0xa0);
}

s32 func_001485A8(void) {
    return *(s32 *)((u8 *)func_00148118() + 0xA0);
}

s32 func_001485C8(void *arg0) {
    return (*(u32 *)((u8 *)arg0 + 0x38) >> 8) & 1;
}

s32 func_001485D8(void) {
    return (*(u32 *)(func_00148118() + 0x38) >> 8) & 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00148600);

INCLUDE_ASM("asm/nonmatchings/main", func_00148658);

s32 func_001486B0(s32 a, s32 b) {
    s32 i = func_00148498(a);
    if (i >= 0 && func_00148DC8(i, b)) return func_00148820(func_00148118(i), b);
    return 0;
}

s32 func_00148718(s32 a, s32 b) {
    s32 i = func_00148498(a);
    if (i >= 0 && func_00148DC8(i, b)) return func_00148820(func_00148118(i), b);
    return 0;
}

s32 func_00148780(void *arg0) {
    return *(u16 *)((u8 *)arg0 + 0x36);
}

s32 func_00148788(void *arg0) {
    return *(u16 *)((u8 *)arg0 + 0x14);
}

s32 func_00148790(void *arg0) {
    return *(u16 *)((u8 *)arg0 + 0x1c);
}

s32 func_00148798(void *arg0) {
    return *(u16 *)((u8 *)arg0 + 0x16);
}

s32 func_001487A0(void * arg0) {
    s32 r = func_00148798(arg0);
    return r;
}

s32 func_001487C0(void *arg0) {
    return *(u16 *)((u8 *)arg0 + 0x34);
}

void *func_001487C8(void *arg0, s32 arg1) {
    s32 *p = (s32 *)arg0;
    p += arg1;
    return (u8 *)arg0 + p[0xE];
}

f32 func_001487E0(void *arg0) {
    return *(f32 *)((u8 *)arg0 + 0x28);
}

void func_001487E8(void *arg0, s32 arg1, s32 arg2) {
    *(s16 *)((u8 *)arg0 + arg1 * 0x4C + 0x5BC) = arg2;
}

void func_00148800(void *arg0, s32 arg1, s32 arg2) {
    *(s16 *)((u8 *)arg0 + arg1 * 0x48 + 0x86C) = arg2;
}

s32 func_00148818(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x9c);
}

s32 func_00148820(void *arg0, s32 arg1) {
    return ((struct { u8 pad[0xB18];
    s32 arr[1];
    } *)arg0)->arr[arg1];
}

void func_00148830(void *arg0, s32 arg1, s32 arg2) {
    ((struct { u8 pad[0xB18];
    s32 arr[1];
    } *)arg0)->arr[arg1] = arg2;
}

void func_00148840(s32 a, s32 b) {
    s32 i;
    for (i = 0;
    i < 9;
    i++) func_001487E8((void *)a, i, b);
}

void func_001488A0(s32 a, s32 b) {
    s32 i;
    for (i = 0;
    i < 9;
    i++) func_00148800((void *)a, i, b);
}

void func_00148900(void *arg0, s32 arg1, f32 arg2) {
    *(f32 *)((u8 *)arg0 + arg1 * 0x4C + 0x5F0) = arg2;
}

void func_00148918(u8 *a0, f32 a1) {
    s32 i;
    for (i = 8;
    i >= 0;
    i--) *(f32 *)(a0 + 0x850 - (8 - i) * 0x4C) = a1;
}

void func_00148948(u8 *arg0, f32 arg1) {
    *(f32 *)(arg0 + arg0[0x32] * 0x4C + 0x5C8) = arg1;
}

void func_00148960(u8 *arg0, s32 arg1) {
    *(s32 *)(arg0 + arg0[0x32] * 0x4C + 0x5CC) = arg1;
}

void func_00148978(u8 *arg0, f32 arg1) {
    *(f32 *)(arg0 + arg0[0x32] * 0x4C + 0x5C4) = arg1;
}

void func_00148990(u8 *arg0, f32 arg1) {
    *(f32 *)(arg0 + arg0[0x32] * 0x4C + 0x5C0) = arg1;
}

void func_001489A8(u8 *arg0, f32 arg1) {
    *(f32 *)(arg0 + arg0[0x32] * 0x4C + 0x5EC) = arg1;
}

void func_001489C0(u8 *a0, f32 a1) {
    s32 i;
    f32 *p = (f32 *)(a0 + 0x828);
    for (i = 8;
    i >= 0;
    i--) { *p = a1;
    p = (f32 *)((u8 *)p - 0x4C);
    };
}

f32 func_001489F0(u8 *arg0, s32 arg1, f32 arg2) {
    *(f32 *)(arg0 + arg1 * 0x4C + 0x5F4) = arg2;
    return arg2;
}

f32 func_00148A08(u8 *arg0, s32 arg1, f32 arg2) {
    *(f32 *)(arg0 + arg1 * 0x4C + 0x5F8) = arg2;
    return arg2;
}

f32 func_00148A20(u8 *arg0, s32 arg1, f32 arg2) {
    *(f32 *)(arg0 + arg1 * 0x48 + 0x878) = arg2;
    return arg2;
}

f32 func_00148A38(u8 *arg0, s32 arg1, f32 arg2) {
    *(f32 *)(arg0 + arg1 * 0x48 + 0x87C) = arg2;
    return arg2;
}

f32 func_00148A50(u8 *arg0, s32 arg1, f32 arg2) {
    *(f32 *)(arg0 + arg1 * 0x48 + 0x880) = arg2;
    return arg2;
}

f32 func_00148A68(u8 *arg0, s32 arg1, f32 arg2) {
    *(f32 *)(arg0 + arg1 * 0x48 + 0x884) = arg2;
    return arg2;
}

void func_00148A80(u8 *p, f32 x) {
    s32 i;
    for (i = 0;
    i < 9;
    i++) func_001489F0(p, i, x);
}

f32 func_00148AE0(u8 *p, f32 x) {
    s32 i;
    for (i = 0;
    i < 9;
    i++) func_00148A38(p, i, x);
    return x;
}

void func_00148B40(u8 *p, f32 x) {
    s32 i;
    for (i = 0;
    i < 9;
    i++) func_00148A08(p, i, x);
}

void func_00148BA0(u8 *p, f32 x) {
    s32 i;
    for (i = 0;
    i < 9;
    i++) func_00148A20(p, i, x);
}

void func_00148C00(u8 *p, f32 x) {
    s32 i;
    for (i = 0;
    i < 9;
    i++) func_00148A50(p, i, x);
}

void func_00148C60(u8 *p, f32 x) {
    s32 i;
    for (i = 0;
    i < 9;
    i++) func_00148A68(p, i, x);
}

f32 func_00148CC0(void) {
    return *(f32 *)(func_00147BA0(func_00148118()) + 0x34);
}

f32 func_00148CE8(void) {
    return *(f32 *)(func_00147BA0(func_00148118()) + 0x30);
}

f32 func_00148D10(void) {
    return *(f32 *)(func_00147BA0(func_00148118()) + 0x38);
}

f32 func_00148D38(void) {
    return *(f32 *)(func_00147BA0(func_00148118()) + 0x20);
}

f32 func_00148D60(void) {
    return *(f32 *)(func_00147BA0(func_00148118()) + 0x24);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00148D88);

INCLUDE_ASM("asm/nonmatchings/main", func_00148DC8);

INCLUDE_ASM("asm/nonmatchings/main", func_00148E20);

void func_00148FD0(void) {
    func_00116F48();
}

INCLUDE_ASM("asm/nonmatchings/main", func_00148FD8);

u8 *func_001491D0(u8 *arg0) {
    return arg0 + (arg0[0x32] * 0x4C + 0x5B8);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001491E8);

void func_00149268(u8 *p, f32 arg0, f32 arg1) {
    func_001491E8(p, arg0, 0.0f, arg1);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00149278);

INCLUDE_ASM("asm/nonmatchings/main", func_00149360);

INCLUDE_ASM("asm/nonmatchings/main", func_00149428);

INCLUDE_ASM("asm/nonmatchings/main", func_00149508);

INCLUDE_ASM("asm/nonmatchings/main", func_00149600);

INCLUDE_ASM("asm/nonmatchings/main", func_00149690);

void func_001496E0(u8 *p, s32 f) {
    u8 *q = func_00147BA0(p);
    u8 *e = *(u8 **)(func_00149F60(p, p[0x32]) + 0x48);
    if (f & 1) *(f32 *)(e + 0x3C) = *(f32 *)(q + 0x34);
    if (f & 2) *(f32 *)(e + 0x40) = *(f32 *)(q + 0x30);
    if (f & 4) *(f32 *)(e + 0x44) = *(f32 *)(q + 0x38);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00149760);

void func_00149828(s32 arg0) {
    *(u8 *)(D_004B0D18 + 0x1E6) = arg0;
    *(u8 *)(D_004B0D18 + 0x1E4) = 1;
    *(u16 *)(D_004B0D18 + 0x1E8) = 0xFFFF;
}

void func_00149850(void) {
    *(u8 *)(D_004B0D18 + 0x1E4) = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00149860);

INCLUDE_ASM("asm/nonmatchings/main", func_00149CA8);

void func_00149EB8(s32 *arg0) {
    if (*arg0 & 8) func_00149860(arg0, 1, 1);
    else func_00149CA8(arg0, 0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00149ED8);

INCLUDE_ASM("asm/nonmatchings/main", func_00149F60);

s32 func_00149FC8(u8 **arg0, s32 arg1) {
    return ((s32 *)(arg0[1] + *(s32 *)(arg0[0] + 0x20)))[arg1];
}

s32 func_00149FE8(s32 arg0, s32 arg1) {
    s32 r = func_00149FC8((u8 **)func_00148118(), arg1);
    return r;
}

s32 func_0014A018(u8 **arg0, s32 arg1) {
    return ((s32 *)(arg0[1] + *(s32 *)(arg0[0] + 0x24)))[arg1];
}

s32 func_0014A038(s32 arg0, s32 arg1) {
    s32 r = func_0014A018((u8 **)func_00148118(), arg1);
    return r;
}

void func_0014A068(u8 *arg0, u8 *arg1, s32 arg2) {
    u8 *p;
    arg1[0x1E] = 0;
    p = *(u8 **)(arg0 + 4);
    *(s32 *)(arg1 + 0x18) = (s32)(p + *(s32 *)(p + 0x30) + arg2);
}

void func_0014A088(s32 a0, s32 a1, s32 a2) {
    u8 *p = func_00148118(a0);
    func_0014A068(p, func_00149F60(p, a1), a2);
}

s32 func_0014A0E0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 4);
    return *(s32 *)(arg1 + 0x18) - (s32)(p + *(s32 *)(p + 0x30));
}

INCLUDE_ASM("asm/nonmatchings/main", func_0014A0F8);

s32 func_0014A190(void *arg0, void *arg1) {
    return *(s32 *)((u8 *)arg1 + 0x18);
}

void *func_0014A198(void *arg0, s32 arg1) {
    u8 *p = *(u8 **)((u8 *)arg0 + 4);
    return p + *(s32 *)(p + 0x30) + arg1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0014A1B0);

s32 func_0014A1D8(u8 **arg0, s32 arg1) {
    u8 *p = arg0[1] + *(s32 *)(arg0[0] + 0x14);
    p += arg1 * 8;
    return *(u16 *)(p + 4);
}

s32 func_0014A1F8(u8 **arg0, s32 arg1) {
    u8 *p = arg0[1] + *(s32 *)(arg0[0] + 0x14);
    p += arg1 * 8;
    return *(u16 *)(p + 6);
}

u32 func_0014A218(u8 **arg0, s32 arg1) {
    u8 *p = arg0[1] + *(s32 *)(arg0[0] + 0x14);
    p += arg1 * 8;
    return *(u32 *)p;
}

s32 func_0014A238(s32 arg0) {
    return arg0 & 0x80;
}

s32 func_0014A240(s32 a, u8 *p) {
    s32 c = p[0];
    s32 v;
    if (func_0014A238(c) || a) { c &= 0x7F;
    v = p[1] | (p[2] << 8);
    } else v = 0;
    return (c << 24) | v;
}

s32 func_0014A2B0(void *arg0, void *arg1) {
    s32 r = func_0014A240(0, (u8 *)func_0014A190(arg0, arg1));
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0014A2D8);

void func_0014A360(s32 a, s32 b) {
    u8 *p = func_00148118(a);
    func_0014A2D8(p, func_00149F60(p, p[0x32]), b);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0014A3A8);

INCLUDE_ASM("asm/nonmatchings/main", func_0014A408);

INCLUDE_ASM("asm/nonmatchings/main", func_0014A438);

INCLUDE_ASM("asm/nonmatchings/main", func_0014A470);

INCLUDE_ASM("asm/nonmatchings/main", func_0014A4D8);

INCLUDE_ASM("asm/nonmatchings/main", func_0014A538);

s32 func_0014A600(u8 **arg0, s32 arg1) {
    s32 r = func_001482A8(arg0, func_0014A218(arg0, arg1));
    return r;
}

u32 func_0014A630(u8 **arg0, s32 arg1) {
    return func_0014A218(arg0, arg1) >> 28;
}

s32 func_0014A650(u8 ** arg0, s32 arg1) {
    s32 r = func_0014A1D8(arg0, arg1);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0014A670);

INCLUDE_ASM("asm/nonmatchings/main", func_0014A6B8);

INCLUDE_ASM("asm/nonmatchings/main", func_0014A758);

INCLUDE_ASM("asm/nonmatchings/main", func_0014A880);

INCLUDE_ASM("asm/nonmatchings/main", func_0014A9A8);

INCLUDE_ASM("asm/nonmatchings/main", func_0014AA60);

INCLUDE_ASM("asm/nonmatchings/main", func_0014AB70);

void func_0014AC18(s32 arg0, s32 arg1, s32 arg2) {
    func_0014AB70(arg0, arg1, arg2, 0);
}

void func_0014AC20(s32 a, s32 b, s32 c) {
    func_0014AB70(a, b, c, func_0014A470(a, b));
}

INCLUDE_ASM("asm/nonmatchings/main", func_0014AC70);

s32 func_0014AD28(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x0);
}

void func_0014AD30(void *arg0, s32 arg1) {
    *(s32 *)((u8 *)arg0 + 0x0) = arg1;
}

void func_0014AD38(void *arg0) {
    func_0014AD30(arg0, 0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0014AD40);

f32 func_0014ADB0(void *arg0) {
    return *(f32 *)((u8 *)arg0 + 0x94) * D_004B0F20;
}

void func_0014ADC8(f32 arg0) {
    *(f32 *)(func_00148118() + 0x94) = arg0;
}

void func_0014ADF0(f32 arg0) {
    D_004B0F20 = arg0;
}

s32 func_0014AE00(u8 *p, f32 a, f32 b, f32 c, f32 d) {
    f32 *q = (f32 *)func_00147BA0(p);
    s32 r = func_00315CA0(a, b - q[0], c - q[1], d - q[2]);
    return r;
}

s32 func_0014AE68(u8 *a0, f32 a, f32 b, f32 c, f32 d) {
    f32 *v = (f32 *)func_00147BA0(a0);
    s32 r = func_00315CA0(a, b - v[0], 0.0f, d - v[2]);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0014AEC0);

INCLUDE_ASM("asm/nonmatchings/main", func_0014AEF8);

INCLUDE_ASM("asm/nonmatchings/main", func_0014AF30);

INCLUDE_ASM("asm/nonmatchings/main", func_0014AF68);

INCLUDE_ASM("asm/nonmatchings/main", func_0014AFA0);

INCLUDE_ASM("asm/nonmatchings/main", func_0014B0D0);

INCLUDE_ASM("asm/nonmatchings/main", func_0014B6E8);

void func_0014BE08(u8 *p) {
    u8 *q = func_00147BA0(p);
    if (p[0xAA] == 1 && *(s32 *)(p + 0x9C)) *(f32 *)(q + 0x20) = func_00117638(*(s32 *)(p + 0x9C));
}

void func_0014BE60(u8 *p) {
    u8 *q = func_00147BA0(p);
    if (p[0xAA] == 1 && *(s32 *)(p + 0x9C)) *(f32 *)(q + 0x34) = func_00315788(func_00117518(*(s32 *)(p + 0x9C)));
}

void func_0014BEC0(u8 *p) {
    u8 *q = func_00147BA0(p);
    if (p[0xAA] == 1 && *(s32 *)(p + 0x9C)) *(f32 *)(q + 0x34) = func_00315788(func_00117638(*(s32 *)(p + 0x9C)));
}

INCLUDE_ASM("asm/nonmatchings/main", func_0014BF20);

INCLUDE_ASM("asm/nonmatchings/main", func_0014BFC0);

void func_0014C318(u8 *p, s32 b) {
    u8 *e = (u8 *)func_00149F60(p, p[0x32]);
    f32 *q = (f32 *)func_00147BA0(func_00148118(b));
    **(s16 **)(e + 0x44) = b;
    func_001491E8(p, q[0], q[1], q[2]);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0014C380);

void func_0014C418(u8 *p, s32 b) {
    u8 *e = func_00149F60(p, p[0x32]);
    f32 *v;
    **(s32 **)(e + 0x48) = b;
    v = (f32 *)func_00147BA0(func_00148118(b));
    func_0014C380(p, v[0], v[1], v[2]);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0014C478);

INCLUDE_ASM("asm/nonmatchings/main", func_0014C788);

INCLUDE_ASM("asm/nonmatchings/main", func_0014C9D0);

INCLUDE_ASM("asm/nonmatchings/main", func_0014CA80);

INCLUDE_ASM("asm/nonmatchings/main", func_0014CED0);

INCLUDE_ASM("asm/nonmatchings/main", func_0014D338);

INCLUDE_ASM("asm/nonmatchings/main", func_0014D830);

INCLUDE_ASM("asm/nonmatchings/main", func_0014DAF0);

INCLUDE_ASM("asm/nonmatchings/main", func_0014DC60);

INCLUDE_ASM("asm/nonmatchings/main", func_0014DD80);

s32 func_0014DF10(void) {
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0014DF18);

INCLUDE_ASM("asm/nonmatchings/main", func_0014E0A0);

INCLUDE_ASM("asm/nonmatchings/main", func_0014E228);

INCLUDE_ASM("asm/nonmatchings/main", func_0014E370);

INCLUDE_ASM("asm/nonmatchings/main", func_0014F818);

INCLUDE_ASM("asm/nonmatchings/main", func_0014F898);

INCLUDE_ASM("asm/nonmatchings/main", func_0014F980);

void func_0014F9B8(void **arg0, void **arg1) {
    void **old = arg0[1];
    if (old) old[0] = arg1;
    arg0[1] = arg1;
    arg1[1] = old;
    arg1[0] = arg0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0014F9D8);

void func_0014FA20(void **arg0) {
    void **next = arg0[1];
    void **prev = arg0[0];
    if (next) next[0] = prev;
    if (prev) prev[1] = next;
}

void func_0014FA40(u8 *a, s32 *n) {
    s32 **h;
    s32 *f;
    if (!n) return;
    func_0014FA20((void **)n);
    h = *(s32 ***)(a + 0x88);
    f = *h;
    if (f) f[1] = (s32)n;
    n[0] = (s32)f;
    n[1] = (s32)h;
    *h = n;
}

void func_0014FA98(s32 arg0, s32 arg1) {
    func_0014FA40(func_00148118(), arg1);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0014FAC8);

INCLUDE_ASM("asm/nonmatchings/main", func_0014FD28);

s32 func_0014FD58(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 b[8];
    s32 r;
    b[0] = arg0;
    b[1] = arg1;
    b[2] = arg2;
    b[3] = arg3;
    b[4] = arg4;
    r = func_0014FD28(b);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0014FD88);

s32 func_0014FE08(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 b[8];
    s32 r;
    b[0] = arg0;
    b[1] = arg1;
    b[2] = arg2;
    b[3] = arg3;
    b[4] = arg4;
    r = func_0014FD88(b);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0014FE38);

s32 func_0014FEB0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 b[8];
    s32 r;
    b[0] = arg0;
    b[1] = arg1;
    b[2] = arg2;
    b[3] = arg3;
    b[4] = arg4;
    r = func_0014FE38(b);
    return r;
}

void func_0014FEE0(u8 *arg0, u8 *arg1) {
    if (arg1 != 0 && arg1[0xF] == 1) func_0014FD58(*(u16 *)(arg0 + 0x2E), *(u16 *)(arg1 + 0xA), 3, *(u16 *)(arg1 + 0xE) & 0xF, *(u16 *)(arg1 + 8));
}

void func_0014FF18(u8 *arg0, u8 *arg1) {
    if (arg1 != 0 && arg1[0xF] == 2) func_0014FD58(*(u16 *)(arg0 + 0x2E), *(u16 *)(arg1 + 0xA), 3, *(u16 *)(arg1 + 0xE) & 0xF, *(u16 *)(arg1 + 8));
}

u8 func_0014FF50(void) {
    return *(u8 *)((u8 *)func_00148118() + 0x32);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0014FF70);

s32 func_0014FFD0(s32 a, s32 n) {
    u8 *p = *(u8 **)(func_00148118(a) + 0x80);
    s32 r = 0;
    while (p) { u8 *nx = *(u8 **)p;
    if (p[0xF] != 3 && (*(u16 *)(p + 0xE) & 0xF) >= n) { r = 1;
    break;
    } p = nx;
    } return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00150038);

INCLUDE_ASM("asm/nonmatchings/main", func_001501B0);

void func_00150390(s32 arg0, s32 arg1) {
    func_001501B0(func_00148118(), arg1, 0);
}

void func_001503C0(s32 arg0, s32 arg1) {
    func_001501B0(func_00148118(), arg1, 1);
}

s32 func_001503F0(s32 a) {
    if (a < 0 || a >= func_001480D0((void *)D_004B0D18)) return 7;
    return **(u8 **)func_00148118(a);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00150448);

INCLUDE_ASM("asm/nonmatchings/main", func_00150538);

INCLUDE_ASM("asm/nonmatchings/main", func_001505B8);

INCLUDE_ASM("asm/nonmatchings/main", func_00150658);

void func_00150738(s32 a, s32 b, s32 c) {
    if (func_00148118(a)[0x32]) func_00150658(a, b, c);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001507A0);

void func_00150880(s32 a, s32 b, s32 c) {
    if (func_00148118(a)[0x32]) func_00150658(a, b, c);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001508E8);

INCLUDE_ASM("asm/nonmatchings/main", func_001509A8);

void func_00150A68(s32 a) {
    s32 t = func_00147AB8(0);
    u8 *p = *(u8 **)&D_004B0D18;
    *(s32 *)(p + 0x210) = (*(s32 *)(p + 0x210) & ~1) | (a != 0);
    func_00147AA8(t);
}

s32 func_00150AB8(void) {
    s32 t = func_00147AB8(0);
    s32 r = *(s32 *)(*(u8 **)&D_004B0D18 + 0x210) & 1;
    func_00147AA8(t);
    return r;
}

void func_00150AF8(s32 a) {
    u8 *p = func_00130A40();
    u32 b = a != 0;
    *(u32 *)(p + 0x10) = (*(u32 *)(p + 0x10) & 0xFDFFFFFF) | (b << 25);
}

s32 func_00150B40(void) {
    return (*(u32 *)((u8 *)func_00130A40() + 0x10) >> 25) & 1;
}

void func_00150B68(s32 a) {
    u8 *p = func_00130A40();
    u32 b = a != 0;
    *(u32 *)(p + 0x10) = (*(u32 *)(p + 0x10) & 0xFBFFFFFF) | (b << 26);
}

s32 func_00150BB0(void) {
    return (*(u32 *)((u8 *)func_00130A40() + 0x10) >> 26) & 1;
}

s32 func_00150BD8(void) {
    u8 *p = func_00130A40();
    s32 v;
    if (func_001460B0()) return 0;
    v = func_001835B0();
    if (v >= 0) p[0x29] = v & 1;
    return p[0x29];
}

INCLUDE_ASM("asm/nonmatchings/main", func_00150C28);

INCLUDE_ASM("asm/nonmatchings/main", func_00150CD0);

INCLUDE_ASM("asm/nonmatchings/main", func_00150F00);

INCLUDE_ASM("asm/nonmatchings/main", func_00150FA0);

INCLUDE_ASM("asm/nonmatchings/main", func_00151040);

INCLUDE_ASM("asm/nonmatchings/main", func_00151148);

INCLUDE_ASM("asm/nonmatchings/main", func_00151208);

INCLUDE_ASM("asm/nonmatchings/main", func_00151280);

INCLUDE_ASM("asm/nonmatchings/main", func_001512F8);

void func_001513E0(s32 arg0, s32 arg1) {
    func_001512F8(arg0, arg1, 0, 0, -1);
}

s32 func_001513F0(void) {
    s32 i;
    s32 *p = (s32 *)(D_004B0D18 + 0x64);
    for (i = 0;
    i < 4;
    i++, p += 4) { if (*p < 0) return i;
    } return -1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00151428);

INCLUDE_ASM("asm/nonmatchings/main", func_001514C8);

s32 func_00151518(s32 a) {
    s32 v = *(s32 *)(*(u8 **)func_00148118(a) + 0x10);
    return (v + 0xF) / 16 * 16;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00151558);

void func_001515D0(s32 arg0, s32 arg1) {
    u8 *p = func_00148118();
    *(s32 *)(p + 0xB8) = arg1;
    func_00151558(p);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00151600);

s32 func_00151670(void) {
    s32 t = func_00147AB8(0);
    s32 r = *(u16 *)(*(u8 **)(*(u8 **)&D_004B0D18 + 0x48) + 0x18);
    func_00147AA8(t);
    return r;
}

s32 func_001516B0(u8 *p) {
    u16 v = *(u16 *)(p + 0x18);
    s32 r = 0;
    if (v != 0xFFFF) { s32 h = *(s16 *)(((s32 (*)(u8 *, s32))func_001477F0)(p, -1) + 6);
    if (h) { func_0014FD58(0xFFFF, v, 0, 1, h);
    r = 1;
    } } return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00151710);

INCLUDE_ASM("asm/nonmatchings/main", func_00151770);

INCLUDE_ASM("asm/nonmatchings/main", func_001517D0);

INCLUDE_ASM("asm/nonmatchings/main", func_001518B0);

INCLUDE_ASM("asm/nonmatchings/main", func_00151978);

INCLUDE_ASM("asm/nonmatchings/main", func_001519C0);

s32 func_00151A50(s32 arg0) {
    return arg0 + 0xc0;
}

s32 func_00151A58(void) {
    s32 r = func_00151A50((s32)func_00148118());
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00151A80);

INCLUDE_ASM("asm/nonmatchings/main", func_00152118);

INCLUDE_ASM("asm/nonmatchings/main", func_001521B0);

void func_00152240(s32 arg0) {
    u8 *p = func_00147A90(arg0);
    s32 v = *(s32 *)p & ~1;
    *(s32 *)(p + 0x48) = 0;
    *(s32 *)p = v;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00152270);

INCLUDE_ASM("asm/nonmatchings/main", func_001522D8);

void func_00152398(void) {
    s32 i;
    for (i = 0;
    i < 2;
    i++) func_001522D8(i);
}

u16 func_001523D0(s32 arg0) {
    return *(u16 *)((u8 *)func_00148070(arg0) + 0x14);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001523F0);

INCLUDE_ASM("asm/nonmatchings/main", func_001525D8);

void func_00152650(s32 arg0) {
    *(s32 *)(D_004B0D18 + 0x44) = arg0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00152660);

INCLUDE_ASM("asm/nonmatchings/main", func_00152978);

void func_00152A50(s32 a) {
    u8 *p;
    func_00148108();
    p = func_00147A90(a);
    *(s32 *)(p + 0x1F4) = 0;
    *(s32 *)p &= ~1;
}

s32 func_00152A90(s32 arg0) {
    return *func_00147A90(arg0) & 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00152AB8);

INCLUDE_ASM("asm/nonmatchings/main", func_00152C60);

void func_00152EA0(s32 arg0) {
    s32 f = (*(s32 *)D_004B0D18 & 0x22) != 0;
    func_00152AB8();
    if (!(*(u32 *)D_004B0D18 & 0x84000400) && f) func_00152C60();
}

void func_00152F10(void) {
    s32 b = (*(u32 *)D_004B0D18 >> 1) & 1;
    ((void (*)())func_00152EA0)();
    *(s32 *)D_004B0D18 = (*(s32 *)D_004B0D18 & ~2) | (b << 1);
}

s32 func_00152F68(u8 *arg0, s32 arg1) {
    if (arg1 != 0) *(s32 *)(arg0 + 0x34) |= 0x200;
    else *(s32 *)(arg0 + 0x34) &= ~0x200;
    return (*(u32 *)(arg0 + 0x34) >> 9) & 1;
}

s32 func_00152F98(u8 *p, s32 b) {
    if (b) *(u32 *)(p + 0x34) |= 0x80000;
    else *(u32 *)(p + 0x34) &= ~0x80000;
    return (*(u32 *)(p + 0x34) >> 19) & 1;
}

s32 func_00152FD8(void) {
    u16 v = *(u16 *)(D_004B0D18 + 0xA);
    if (v == 0xFFFF) return -1;
    return v;
}

s32 func_00152FF8(void) {
    s32 t = func_00147AB8(0);
    s32 r = func_00152FD8();
    func_00147AA8(t);
    return r;
}

u16 func_00153040(void) {
    func_001480D0((void *)D_004B0D18);
    return *(u16 *)(D_004B0D18 + 0xC);
}

s32 func_00153070(void) {
    u8 *p = (u8 *)D_004B0D18;
    s32 a = *(u16 *)(p + 0x14);
    s32 b = *(u16 *)(p + 0x16);
    s32 c = *(u16 *)(p + 0x18);
    return func_001480D0(p) - (a + c + b);
}

s32 func_001530C8(void *arg0) {
    return *(u16 *)((u8 *)arg0 + 0x2e);
}

s32 func_001530D0(void *arg0) {
    return *(u16 *)((u8 *)arg0 + 0xAE) & 0xF;
}

s32 func_001530E0(void *arg0) {
    return (*(u32 *)((u8 *)arg0 + 0xAC) >> 20) & 0xF;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001530F0);

INCLUDE_ASM("asm/nonmatchings/main", func_00153200);

void func_001532F8(void) {
    func_00153200(0, 6);
}

void func_00153308(void) {
    func_00153200(6, 7);
}

void func_00153318(void) {
    s32 p = D_004B0D18;
    void (*fp)(s32) = *(void (**)(s32))(p + 0x50);
    if (fp != 0) fp(p);
}

void func_00153348(void) {
    func_0015DE58();
}

INCLUDE_ASM("asm/nonmatchings/main", func_00153350);

INCLUDE_ASM("asm/nonmatchings/main", func_001533D8);

INCLUDE_ASM("asm/nonmatchings/main", func_001533F0);

void func_001536B0(void) {
    s32 i;
    u8 *p = (u8 *)func_00130A40() + 0x11EB;
    for (i = 0xFFF;
    i >= 0;
    i--) { *p = 0;
    p--;
    } func_00156E98();
    func_00146110();
}

s32 func_001536F8(s32 a, s32 b) {
    s32 r;
    switch (b) { case 1: r = func_001D3CF0();
    break;
    case 0: default: r = func_001D3CE8();
    break;
    } return r;
}

void func_00153738(u8 *p) {
    s32 i;
    u16 *q;
    u32 m = 0xFFFF7FFF;
    q = (u16 *)(p + 0xB58);
    for (i = 3;
    i >= 0;
    i--) { s32 v = *q & m;
    q += 8;
    if (v) func_0025BF08(v);
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_001537A0);

void func_001538F0(u8 *p) {
    if ((*(u32 *)(p + 0x34) >> 29) & 2) func_001073B8(*(u16 *)(p + 0xA8), 2);
    if ((*(u32 *)(p + 0x34) >> 29) & 1) func_001073B8(*(u16 *)(p + 0xA8), 0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00153958);

INCLUDE_ASM("asm/nonmatchings/main", func_00153A10);

INCLUDE_ASM("asm/nonmatchings/main", func_00153B78);

INCLUDE_ASM("asm/nonmatchings/main", func_00153C18);

void func_00153EB0(void) {
    if (!(*(s32 *)&D_004B0D38 & 0x400)) D_004B1388 = 1;
    else D_004B1388 = 0;
    func_00142DD0(0, (s32)func_00153C18, D_0047CB48);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00153EF0);

INCLUDE_ASM("asm/nonmatchings/main", func_00154110);

INCLUDE_ASM("asm/nonmatchings/main", func_00154598);

void func_00154668(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_00154670);

INCLUDE_ASM("asm/nonmatchings/main", func_001547E8);

void func_00154960(void) {
    func_00142DD0(0, (s32)func_00154670, D_0047CB90);
}

void func_00154978(void) {
    func_00142DD0(0, (s32)func_001547E8, D_0047CB98);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00154990);

INCLUDE_ASM("asm/nonmatchings/main", func_00154AE8);

INCLUDE_ASM("asm/nonmatchings/main", func_00154B78);

INCLUDE_ASM("asm/nonmatchings/main", func_00154DC0);

void func_001554C8(void) {
    func_00142DD0(0, (s32)func_00154DC0, D_0047CC10);
}

void func_001554E0(void) {
    func_00147250(0x78, 0x7F, 1);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001554F0);

s32 func_00155588(void) {
    func_001AC3C8(1);
    func_001554E0();
    func_00145B90(-1, 0, 0);
    return 1;
}

void func_001555C0(s32 a) {
    func_00142DD0(0, (s32)func_001554F0, D_0047CC18);
    if (!a) func_00142DD0(0, (s32)func_00155588, D_0047CC20);
}

void func_00155620(s32 a, s32 b) {
    s32 t = func_00147AB8(0);
    func_00154598(b);
    func_00147AA8(t);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00155660);

void func_001557B0(s32 arg0, s32 arg1) {
    D_004B0D28 = arg0;
    D_004B0D2C = arg1;
    func_00142DD0(0, (s32)func_00155660, D_0047CC28);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001557D8);

void func_00155870(s32 a, s32 b) {
    D_004B0D30 = a;
    D_004B0D34 = b;
    func_00142DD0(0, (s32)func_001557D8, D_0047CC30);
    func_00146100(1);
}

s32 func_001558B0(s32 *p) {
    s32 v = func_001582C0(D_004B0D34);
    if (*p == 0) *p = 1;
    return v & 1;
}

void func_001558F8(void) {
    func_00142DD0(0, (s32)func_001558B0, D_0047CC38);
}

s32 func_00155910(s32 *p) {
    s32 r = 0;
    s32 v = *p;
    if (v) { func_001678B8();
    v = *p;
    r = 1;
    } *p = v + 1;
    return r;
}

void func_00155958(void) {
    func_00142DD0(0, (s32)func_00155910, D_0047CC40);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00155970);

INCLUDE_ASM("asm/nonmatchings/main", func_00155990);

INCLUDE_ASM("asm/nonmatchings/main", func_001559A8);

INCLUDE_ASM("asm/nonmatchings/main", func_001559C0);

INCLUDE_ASM("asm/nonmatchings/main", func_001559D8);

s32 func_001559F0(void) {
    if (D_004B0D3C & 0x100) return 0;
    return 1;
}

s32 func_00155A08(void) {
    if (D_004B0D3C & 0x20000) return 1;
    return 0;
}

void func_00155A20(s32 arg0) {
    D_004B0D3C = arg0 & ~0xFF;
}

s32 func_00155A38(void) {
    if (D_004B0D3C & 0x800) return 0;
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00155A50);

s32 func_00155A60(void) {
    return D_004B0D38 == 0;
}

s32 func_00155A70(void) {
    if (D_004B0D3C & 0x1000) return 0;
    return 1;
}

s32 func_00155A88(void) {
    if (D_004B0D3C & 0x2000) return 1;
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00155AA0);

void func_00155B18(void) {
    func_00121F30(0);
    func_00121D30(0);
    func_00121EB0();
    func_001830A8();
}

INCLUDE_ASM("asm/nonmatchings/main", func_00155B48);

INCLUDE_ASM("asm/nonmatchings/main", func_00155BE0);

INCLUDE_ASM("asm/nonmatchings/main", func_00155E78);

INCLUDE_ASM("asm/nonmatchings/main", func_00155FA8);

INCLUDE_ASM("asm/nonmatchings/main", func_00156018);

void func_001562F8(s32 v) {
    func_0015B628(1, v);
    func_0015B628(2, v);
    func_0015B628(3, v);
    func_0015B628(4, v);
    func_0015B628(5, v);
    func_0015B628(6, v);
    func_0015B628(7, v);
}

void func_00156368(void) {
    func_00146180(0);
    func_001AC3C8(1);
    func_00156448();
    func_001562F8(1);
    func_00158A58(6);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001563A0);

void func_001563F0(s32 arg0) {
    *(s16 *)((u8 *)func_00130A40() + 0xE) = arg0;
}

void func_00156418(u16 arg0) {
    u8 *p = func_00130A40();
    *(u16 *)(p + 0xD4) = arg0;
    p[0xD6] = 1;
}

void func_00156448(void) {
    *((u8 *)func_00130A40() + 0xD6) = 0;
}

u16 func_00156468(void) {
    u8 *p = func_00130A40();
    if (p[0xD6] != 0) return *(u16 *)(p + 0xD4);
    return *(u16 *)(p + 0xE);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00156498);

s32 func_00156508(void) {
    return *(u8 *)((u8 *)func_00130A40() + 0x10);
}

void func_00156528(s32 arg0) {
    ((u8 *)func_00130A40())[0x10] = arg0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00156550);

s32 func_001565E8(s32 a) {
    s32 t = func_00147AB8(0);
    u8 *p = func_00148118(a);
    func_00147AA8(t);
    return p[0x33];
}

void func_00156638(s32 a0, s32 arg1) {
    u8 b = arg1;
    s32 s = func_00147AB8(0);
    func_00148118(a0)[0x33] = b;
    func_00147AA8(s);
}

s32 func_00156688(void) {
    s32 t = func_00147AB8(0);
    s32 r = func_001480E0();
    func_00147AA8(t);
    return r;
}

s32 func_001566D0(s32 a) {
    s32 t = func_00147AB8(0);
    s32 r = func_001503F0(a);
    func_00147AA8(t);
    return r;
}

s32 func_00156720(s32 a) {
    s32 s = func_00147AB8(0);
    s32 r = func_00148818(func_00148118(a));
    func_00147AA8(s);
    return r;
}

s32 func_00156778(s32 a, s32 b) {
    s32 s = func_00147AB8(0);
    s32 r = func_00148820(func_00148118(a), b);
    func_00147AA8(s);
    return r;
}

s32 func_001567E0(s32 a, s32 bit) {
    s32 one = 1;
    s32 s = func_00147AB8(0);
    s32 v = *(u16 *)(func_00148118(a) + 0xB54);
    s32 r;
    v &= one << bit;
    func_00147AA8(s);
    r = 0;
    if (v) r = one;
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00156850);

void func_001568E0(s32 a, s32 b, s32 c) {
    s32 s = func_00147AB8(0);
    func_00148830(func_00148118(a), b, c);
    func_00147AA8(s);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00156948);

INCLUDE_ASM("asm/nonmatchings/main", func_001569A8);

INCLUDE_ASM("asm/nonmatchings/main", func_00156A10);

INCLUDE_ASM("asm/nonmatchings/main", func_00156A70);

s32 func_00156AD8(s32 a) {
    s32 t = func_00147AB8(0);
    s32 r = func_00148118(a)[0xAA];
    func_00147AA8(t);
    return r;
}

s32 func_00156B28(s32 a) {
    s32 t = func_00147AB8(0);
    s32 r = *(u16 *)(func_00148118(a) + 0xA8);
    func_00147AA8(t);
    return r;
}

void func_00156B78(s32 a, s32 b) {
    s32 s = func_00147AB8(0);
    u8 *p = func_00148118(a);
    if (p[0xAA] == 1) *(s32 *)(p + 0x9C) = b;
    func_00147AA8(s);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00156BD8);

INCLUDE_ASM("asm/nonmatchings/main", func_00156D18);

s32 func_00156E58(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_00156D18(arg0, arg1, 1, arg2, 0);
    func_00319AC0(1);
    return r;
}

void func_00156E98(void) {
    D_0035CD94 = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00156EA8);

INCLUDE_ASM("asm/nonmatchings/main", func_00156FA0);

void func_00157060(s32 a) {
    if (D_00473A54) { s32 s = func_00147AB8(0);
    struct { u32 lo : 21;
    u32 f : 1;
    } *w = (void *)D_004B0D18;
    w->f = a != 0;
    func_00147AA8(s);
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_001570D0);

INCLUDE_ASM("asm/nonmatchings/main", func_00157100);

INCLUDE_ASM("asm/nonmatchings/main", func_001571A0);

INCLUDE_ASM("asm/nonmatchings/main", func_00157240);

INCLUDE_ASM("asm/nonmatchings/main", func_00157310);

INCLUDE_ASM("asm/nonmatchings/main", func_00157388);

INCLUDE_ASM("asm/nonmatchings/main", func_00157408);

s32 func_00157478(void) {
    s32 r = func_00157408();
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00157498);

s32 func_00157640(void) {
    s32 r = func_00157498();
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00157660);

INCLUDE_ASM("asm/nonmatchings/main", func_001576C8);

INCLUDE_ASM("asm/nonmatchings/main", func_00157730);

INCLUDE_ASM("asm/nonmatchings/main", func_00157798);

INCLUDE_ASM("asm/nonmatchings/main", func_00157C28);

INCLUDE_ASM("asm/nonmatchings/main", func_00157CB0);

void func_00157E28(s32 a) {
    u8 *p = (u8 *)func_00130A40();
    if (a != p[0x28]) { s32 h;
    p[0x28] = a;
    h = *(s32 *)(D_004B0D18 + 0x48);
    if (h) func_00157CB0(h, a);
    func_00157C28(a);
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_00157E90);

INCLUDE_ASM("asm/nonmatchings/main", func_00157FB8);

INCLUDE_ASM("asm/nonmatchings/main", func_00158088);

s32 func_00158158(void) {
    return *(u8 *)((u8 *)func_00130A40() + 0x20);
}

s32 func_00158178(s32 arg0, s32 arg1) {
    return arg0 * 0x12 + arg1 + 3;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00158190);

INCLUDE_ASM("asm/nonmatchings/main", func_00158238);

INCLUDE_ASM("asm/nonmatchings/main", func_001582C0);

INCLUDE_ASM("asm/nonmatchings/main", func_00158328);

INCLUDE_ASM("asm/nonmatchings/main", func_00158388);

INCLUDE_ASM("asm/nonmatchings/main", func_00158478);

INCLUDE_ASM("asm/nonmatchings/main", func_00158558);

void func_00158628(void) {
}

void func_00158630(u8 *arg0) {
    s32 p = *(s32 *)(arg0 + 0x9C);
    if (p != 0) { s32 v = *(s32 *)(arg0 + 0x40);
    if (v == -1) v = 0xFF;
    func_0011AD40(p, v);
    };
}

s32 func_00158658(s32 a) {
    s32 r = (s32)func_00104780((void *)a);
    func_001073B8(a, 0);
    if (r && a == 3) ((void (*)(s32, s32))func_00158628)(r, 1);
    return r;
}

s32 func_001586B8(s32 a) {
    s32 r = ((s32 (*)(s32))func_001046B8)(a);
    func_001073B8(a, 0);
    if (r && a == 3) ((void (*)(s32, s32))func_00158628)(r, 1);
    return r;
}

void func_00158718(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_00109E60(arg1, arg2, arg3);
}

void func_00158728(void) {
    u8 *p = func_00148118();
    func_00149F60(p, p[0x32]);
}

void func_00158750(void) {
    D_004B0D60 = 0;
}

void func_00158760(s32 arg0) {
    D_004B0D60 |= 1 << arg0;
}

void func_00158780(s32 arg0) {
    D_004B0D60 &= ~(1 << arg0);
}

s32 func_001587A0(s32 arg0) {
    return (D_004B0D60 >> arg0) & 1;
}

void func_001587B8(void) {
    s32 r = ((s32 (*)(void))func_001462F8)();
    if (r < 0) { r &= 0xFFFF;
    func_0015C090((s32)D_0047CCD0);
    func_0031A1C0(r);
    func_0015C090((s32)D_0047CCE8);
    func_0031A320(1);
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_00158820);

u8 func_00158900(void) {
    return *(u8 *)((u8 *)func_00130A40() + 0xD1);
}

void func_00158920(s32 arg0) {
    u8 *p = func_00130A40();
    if (arg0 != 0) arg0 = 1;
    p[0xD1] = arg0;
}

u16 func_00158950(void) {
    return *(u16 *)((u8 *)func_00130A40() + 0xBEC);
}

s32 func_00158970(void) {
    return (*(s32 *)func_001D1578() >> 8) & 1;
}

void func_00158998(void) {
    func_00313B88(0, 0, (*(s32 *)func_001D1578() >> 4) & 1);
}

void func_001589C8(void) {
    s32 v = *(s32 *)func_001D1578();
    s32 r = 0;
    if (!((v >> 7) & 1)) { r = 2;
    if (v & 1) r = 1;
    } func_00317498(r);
    func_00158998();
}

s32 func_00158A10(s32 a) {
    u32 v = *(u32 *)func_00147A80();
    s32 r = (v & 0x22) != 0;
    if (a) { if (v & 0x84000400) r = 0;
    } return r != 0;
}

void func_00158A58(s32 arg0) {
    D_004B0D70 = arg0;
}

s32 func_00158A68(void) {
    return D_004B0D70;
}

void func_00158A78(s32 arg0) {
    D_004B0D71 = arg0;
}

s32 func_00158A88(void) {
    return D_004B0D71;
}

void func_00158A98(u32 arg0, s32 arg1) {
    if (arg0 < 16) D_004B0D78[arg0] = arg1;
}

s32 func_00158AC0(u32 arg0) {
    if (arg0 >= 16) return -1;
    return D_004B0D78[arg0];
}

s32 func_00158AE8(s32 arg0) {
    s32 r;
    func_00158A58(1);
    r = func_00200570(arg0);
    return r;
}

void func_00158B18(s32 arg0) {
    u8 *p = func_00130A40();
    if (arg0 != 0) arg0 = 1;
    p[0xD7] = arg0;
}

s32 func_00158B48(void) {
    return *(u8 *)((u8 *)func_00130A40() + 0xD7);
}

void func_00158B68(void) {
    D_004B0DB8 = 0;
}

void func_00158B78(void) {
    D_004B0DB8 = 1;
}

void func_00158B88(void) {
    s32 i;
    for (i = 3;
    i >= 0;
    i--) D_004B0F28[i] = 0;
}

void func_00158BC0(s32 arg0, s32 arg1) {
    D_004B0F28[arg0] = arg1;
}

s32 func_00158BD8(s32 arg0) {
    return D_004B0F28[arg0];
}

INCLUDE_ASM("asm/nonmatchings/main", func_00158BF0);

void func_00158C58(void) {
    func_00292118();
}

void func_00158C60(void) {
    D_004B0D54 = 0;
    D_004B0D4C = -1;
    D_004B0D50 = -1;
}

void func_00158C80(s32 arg0) {
    if (func_00104E20(arg0) == 0) func_00104E90(arg0);
}

void func_00158CB8(u16 arg0) {
    *(u16 *)((u8 *)func_00130A40() + 0xEA) = arg0;
}

s32 func_00158CE0(void) {
    return *(u16 *)((u8 *)func_00130A40() + 0xEA);
}

s32 func_00158D00(s32 arg0) {
    if (D_0035CD88 > 0) return D_0035CD88;
    return arg0;
}

s32 func_00158D18(void) {
    return D_0035CD88;
}

void func_00158D28(s32 arg0) {
    D_0035CD88 = arg0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00158D38);

INCLUDE_ASM("asm/nonmatchings/main", func_00158DB0);

void func_00158E50(s32 arg0) {
    D_004B0D5C = arg0;
}

s32 func_00158E60(void) {
    return D_004B0D5C;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00158E70);

void func_00158EE0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    D_004B0F38[0] = arg0;
    D_004B0F38[1] = arg1;
    D_004B0F38[2] = arg2;
    D_004B0F38[3] = arg3;
}

void func_00158F00(s32 arg0, s32 arg1) {
    D_004AFD7C = arg0;
    D_004AFD80 = arg1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00158F18);

s32 func_00158FC0(void) {
    if (D_004AFD7C == 0) return 0;
    return D_004AFD80;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00158FE0);

void func_00159060(s32 a) {
    u32 *p = func_001D1578();
    if (a) *p |= 0x80;
    else *p &= ~0x80;
    func_001589C8();
}

INCLUDE_ASM("asm/nonmatchings/main", func_001590B0);

INCLUDE_ASM("asm/nonmatchings/main", func_001591A8);

void func_001591D8(s32 a, s32 b, s32 c) {
    u8 *p = func_00130A40();
    *(s16 *)(p + 0x11C) = a;
    *(s16 *)(p + 0x11E) = b;
    *(s16 *)(p + 0x124) = c;
}

u16 func_00159220(void) {
    return *(u16 *)((u8 *)func_00130A40() + 0x124);
}

void func_00159240(void) {
    u8 *p = func_00130A40();
    *(u16 *)(p + 0x124) |= 1;
}

void func_00159268(void) {
    u8 *p = func_00130A40();
    *(u16 *)(p + 0x124) &= 0xFFFE;
}

void func_00159290(void) {
    *(s16 *)((u8 *)func_00130A40() + 0x126) = 1;
}

void func_001592B8(void) {
    u8 *p = func_00130A40();
    if (*(u16 *)(p + 0x126)) { *(s16 *)(p + 0x126) = 0;
    if (func_00239E20() && (*(u16 *)(p + 0x124) & 1)) func_00159318();
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_00159318);

INCLUDE_ASM("asm/nonmatchings/main", func_001594C8);

INCLUDE_ASM("asm/nonmatchings/main", func_00159578);

INCLUDE_ASM("asm/nonmatchings/main", func_001595B0);

void func_001595E8(void) {
    s32 *p = (s32 *)((u8 *)func_00130A40() + 0x134);
    s32 a = *p | 4;
    D_004B1320 |= 4;
    *p = a;
}

void func_00159620(void) {
    u8 *p = func_00130A40();
    D_004B1320 = 0;
    *(s32 *)(p + 0x134) = 0;
}

s32 func_00159648(void) {
    return *(s32 *)((u8 *)func_00130A40() + 0x12C);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00159668);

void func_001596D8(void) {
    u8 *p = func_00130A40();
    D_004B1320 = 0;
    D_004B1328 = 0;
    D_004B1324 = 0;
    *(s32 *)(p + 0x134) = 0;
    *(s32 *)(p + 0x130) = 0;
    *(s32 *)(p + 0x12C) = 0;
}

void func_00159718(void) {
    u8 *p = func_00130A40();
    *(s16 *)(p + 0x128) = 0;
    *(s16 *)(p + 0x12A) = 0;
}

void func_00159740(s32 arg0) {
    *(s16 *)((u8 *)func_00130A40() + 0x128) = arg0;
}

s32 func_00159768(void) {
    return *(u16 *)((u8 *)func_00130A40() + 0x128);
}

s32 func_00159788(void) {
    return D_004B0D3C;
}

void func_00159798(s32 arg0) {
    D_004B0D3C = arg0;
}

void func_001597A8(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_001597B0);

void func_00159818(s32 n) {
    s32 q = n / 8;
    s32 r = n - q * 8;
    if ((u32)q < 0x4000) { u8 *b = (u8 *)func_00130A40() + 0x21EC;
    b[q] &= ~(1 << r);
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_00159888);

INCLUDE_ASM("asm/nonmatchings/main", func_001598E8);

s32 func_00159968(void) {
    return *(s32 *)((u8 *)func_00130A40() + 0x138);
}

s32 func_00159988(void) {
    return *(s32 *)((u8 *)func_00130A40() + 0x13C);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001599A8);

s32 func_00159AB0(u8 **arg0, s32 arg1) {
    return ((s32 *)(arg0[1] + *(s32 *)(arg0[0] + 0x18)))[arg1];
}

f32 func_00159AD0(u8 **arg0, s32 arg1) {
    return ((f32 *)(arg0[1] + *(s32 *)(arg0[0] + 0x1C)))[arg1];
}

s32 func_00159AF0(u8 arg0) {
    return func_0014A238(arg0) ? 3 : 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00159B20);

INCLUDE_ASM("asm/nonmatchings/main", func_00159B80);

s32 func_00159BD8(s32 a0, s32 i, u16 *p) {
    s32 r = 0xFFFF;
    if (p || (p = func_00159B80())) r = p[i];
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00159C30);

s32 func_00159DA8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_00159C30(arg0, arg1, arg2, 0, -1);
    return r;
}

s32 func_00159DC8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_00159C30(arg0, arg1, arg2, 1, -1);
    return r;
}

s32 func_00159DE8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_00159C30(arg0, arg1, arg2, 2, -1);
    return r;
}

s32 func_00159E08(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 r = func_00159C30(arg0, arg1, arg2, 2, arg3);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00159E28);

INCLUDE_ASM("asm/nonmatchings/main", func_00159EC0);

void func_00159F38(void) {
}

s32 func_00159F40(void) {
    return 0;
}

u8 *func_00159F48(u32 arg0) {
    return D_004B1390[arg0 >> 12] + (arg0 & 0xFFF) * 16;
}

void func_00159F70(s32 arg0, u8 *arg1) {
    if (arg1) D_004B1390[arg0] = arg1;
    else D_004B1390[arg0] = D_0035CE90;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00159FA8);

s32 func_0015A068(u32 a0, s32 a1, s32 a2) {
    s32 (*fn)(s32, s32) = *(s32 (**)(s32, s32))(func_00159F48(a0) + 4);
    if (fn) return fn(a1, a2);
    return 5;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0015A0B8);

INCLUDE_ASM("asm/nonmatchings/main", func_0015A138);

INCLUDE_ASM("asm/nonmatchings/main", func_0015A330);

INCLUDE_ASM("asm/nonmatchings/main", func_0015A3C0);

void func_0015A620(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_0015A3C0(arg0, arg1, arg2, arg2, arg3, arg4, arg5);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0015A638);

void func_0015A668(s32 arg0) {
    func_00152A50(arg0);
}

s32 func_0015A670(void *arg0, s32 arg1) {
    return *(s32 *)((u8 *)arg0 + 0xB8) + arg1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0015A680);

INCLUDE_ASM("asm/nonmatchings/main", func_0015A9C8);

INCLUDE_ASM("asm/nonmatchings/main", func_0015AB00);

INCLUDE_ASM("asm/nonmatchings/main", func_0015ABD0);

INCLUDE_ASM("asm/nonmatchings/main", func_0015AC38);

INCLUDE_ASM("asm/nonmatchings/main", func_0015ACA8);

void func_0015AF50(s32 arg0, s32 arg1, s32 arg2) {
    D_004B2FD0 = arg0;
    D_004B2FD4 = arg0 + arg1 - 0xA0;
    D_004B2FD8 = arg2;
    D_004B2FDC = 1;
}

void func_0015AF80(s32 arg0) {
    D_004B2FDC = arg0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0015AF90);

INCLUDE_ASM("asm/nonmatchings/main", func_0015B030);

INCLUDE_ASM("asm/nonmatchings/main", func_0015B080);

INCLUDE_ASM("asm/nonmatchings/main", func_0015B108);

INCLUDE_ASM("asm/nonmatchings/main", func_0015B140);

INCLUDE_ASM("asm/nonmatchings/main", func_0015B178);

INCLUDE_ASM("asm/nonmatchings/main", func_0015B1D0);

INCLUDE_ASM("asm/nonmatchings/main", func_0015B210);

INCLUDE_ASM("asm/nonmatchings/main", func_0015B248);

INCLUDE_ASM("asm/nonmatchings/main", func_0015B278);

void func_0015B2E0(void) {
    func_0015B278();
}

INCLUDE_ASM("asm/nonmatchings/main", func_0015B2E8);

INCLUDE_ASM("asm/nonmatchings/main", func_0015B368);

void func_0015B3F0(s8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 i;
    for (i = 0;
    i < arg1;
    i++, arg0++) { if (*arg0 != arg2) return;
    *arg0 = arg3;
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_0015B420);

INCLUDE_ASM("asm/nonmatchings/main", func_0015B4A8);

INCLUDE_ASM("asm/nonmatchings/main", func_0015B570);

void func_0015B5A0(u8 *arg0) {
    *(s32 *)arg0 = 0;
    *(s16 *)(arg0 + 4) = 0;
    *(s16 *)(arg0 + 6) = 0;
    arg0[8] = 0;
    arg0[9] = 0;
    arg0[0xA] = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0015B5C0);

u8 func_0015B608(s32 arg0) {
    return *(u8 *)((u8 *)func_0015B570(arg0) + 0x22);
}

void func_0015B628(s32 i, s32 on) {
    if (i < 0) { if (on) D_004B3104 = 0xFF;
    else D_004B3104 = 0;
    return;
    } if (on) D_004B3104 |= 1 << i;
    else D_004B3104 &= ~(1 << i);
}

void func_0015B690(void) {
    s32 i;
    for (i = 0;
    i < 8;
    i++) func_0015B5C0(func_0015B570(i));
    func_0015B628(-1, 1);
    func_0015BC40(0);
    func_0015BD68();
}

INCLUDE_ASM("asm/nonmatchings/main", func_0015B6E0);

INCLUDE_ASM("asm/nonmatchings/main", func_0015B710);

void func_0015B780(u8 *arg0) {
    *(s32 *)arg0 = 0;
    *(s16 *)(arg0 + 4) = 0;
    arg0[8] = 0;
    arg0[9] = 0;
    *(s16 *)(arg0 + 6) = -2;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0015B7A0);

void func_0015B7D0(u8 *arg0, s32 arg1) {
    if (arg1 != 0) { func_0015B7A0(arg0, arg1);
    return;
    } *(s32 *)arg0 = 0;
    *(s16 *)(arg0 + 4) = 0;
    arg0[8] = 0;
    arg0[9] = 0;
    *(s16 *)(arg0 + 6) = 0x200;
}

void func_0015B7F8(u8 *arg0, s32 arg1, s32 arg2) {
    func_0015B7D0(arg0, arg1);
    func_0015B7D0(arg0 + 0x10, arg2);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0015B830);

INCLUDE_ASM("asm/nonmatchings/main", func_0015B888);

INCLUDE_ASM("asm/nonmatchings/main", func_0015B8D8);

INCLUDE_ASM("asm/nonmatchings/main", func_0015B9B8);

INCLUDE_ASM("asm/nonmatchings/main", func_0015BA50);

INCLUDE_ASM("asm/nonmatchings/main", func_0015BB48);

INCLUDE_ASM("asm/nonmatchings/main", func_0015BBC0);

void func_0015BC08(void) {
    s32 i;
    for (i = 0;
    i < 8;
    i++) func_0015BBC0(i);
}

void func_0015BC40(s32 arg0) {
    D_004B3102 = arg0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0015BC50);

void func_0015BD30(s32 *arg0, s32 *arg1) {
    if (*(u8 *)&D_004B3102) { *arg0 = 0;
    *arg1 = 0;
    } else { *arg0 = D_004B3100;
    *arg1 = D_004B3101;
    };
}

void func_0015BD68(void) {
    u32 v = 0xFFFFFFFF;
    D_004B3108[0] = v;
    D_004B3108[1] = v;
}

void func_0015BD88(s32 arg0, s32 arg1) {
    D_004B3108[0] = arg0;
    D_004B3108[1] = arg1;
}

void func_0015BDA0(void) {
    if ((u32)D_004B3108[0] != 0xFFFFFFFF) func_0015BB48(1, D_004B3108[0], (s32)func_00130628());
}

void func_0015BDF8(void) {
    s32 *b = D_004B3108;
    if ((u32)b[1] != 0xFFFFFFFF) func_0015BB48(1, b[1], (s32)func_00130628());
}

INCLUDE_ASM("asm/nonmatchings/main", func_0015BE50);

INCLUDE_ASM("asm/nonmatchings/main", func_0015BF58);

INCLUDE_ASM("asm/nonmatchings/main", func_0015BFE8);

void func_0015C090(s32 arg0) {
    func_0015BFE8(arg0, 0);
}

void func_0015C098(s32 arg0) {
    func_0015BFE8(arg0, 0x12);
}

s32 func_0015C0A0(void) {
    return D_004B3124;
}

void func_0015C0B0(s32 arg0) {
    D_004B3124 = arg0;
}

f32 func_0015C0C0(void) {
    return D_004B3128;
}

void func_0015C0D0(f32 arg0) {
    D_004B3128 = arg0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0015C0E0);

void func_0015C130(void) {
    if (D_004B3121 >= 0) func_00184B88(D_004B3121);
    if (D_004B3122 >= 0) func_00184BF0(D_004B3122);
}

void func_0015C170(s32 arg0) {
    D_004B3120 = 2;
    D_004B3122 = arg0;
}

void func_0015C188(void) {
    D_004B3120 = 0;
    D_004B3121 = -1;
    D_004B3122 = -1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0015C1A8);

void func_0015C220(s32 arg0) {
    D_004B3130 = arg0;
}

s32 func_0015C230(void) {
    return D_004B3130;
}

void func_0015C240(s32 arg0) {
    D_004B3134 = arg0;
}

void func_0015C250(s32 arg0) {
    D_004B3135 = arg0;
}

s32 func_0015C260(void) {
    return D_004B3134;
}

s32 func_0015C270(void) {
    return D_004B3135;
}

void func_0015C280(s32 arg0) {
    D_004B312C = arg0;
}

s32 func_0015C290(void) {
    s32 r;
    if (*(u8 *)&D_004B312C == 0xFF) r = func_0031C758();
    else r = *(u8 *)&D_004B312C;
    return r;
}

void func_0015C2C8(void) {
}

void func_0015C2D0(void) {
    func_00181FC0();
}

void func_0015C2D8(s32 i) {
    s32 *q = (s32 *)D_0035D2A8 + i;
    s32 v = *q;
    if (v) { FlushCache(0);
    func_001309A0(v);
    FlushCache(0);
    *q = 0;
    };
}

s32 func_0015C338(s32 i, s32 b) {
    s32 r;
    func_0015C2D8(i);
    FlushCache(0);
    r = func_001308C8(b);
    FlushCache(0);
    ((s32 *)D_0035D2A8)[i] = r;
    return r;
}

void func_0015C3A0(s32 i) {
    s32 *e = (s32 *)D_0035D2B0 + i;
    s32 v = *e;
    if (v) { FlushCache(0);
    func_001309A0(v);
    *e = 0;
    FlushCache(0);
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_0015C408);

void func_0015C450(s32 arg0) {
    *(s32 *)((u8 *)func_00130A40() + 0xE0) = arg0;
}

void func_0015C478(s32 arg0) {
    *(s32 *)((u8 *)func_00130A40() + 0xD8) = arg0;
}

void func_0015C4A0(s32 arg0) {
    *(s32 *)((u8 *)func_00130A40() + 0xDC) = arg0;
}

s32 func_0015C4C8(void) {
    return *(s32 *)((u8 *)func_00130A40() + 0xE0);
}

s32 func_0015C4E8(void) {
    return *(s32 *)((u8 *)func_00130A40() + 0xD8);
}

s32 func_0015C508(void) {
    return *(s32 *)((u8 *)func_00130A40() + 0xDC);
}

void func_0015C528(void) {
    u8 *p = func_00130A40();
    *(s32 *)(p + 0xE4) = 0;
    *(s16 *)(p + 0xE8) = 0;
}

void func_0015C550(s32 arg0) {
    *(s16 *)((u8 *)func_00130A40() + 0xE8) = arg0;
}

u16 func_0015C578(void) {
    return *(u16 *)((u8 *)func_00130A40() + 0xE8);
}

void func_0015C598(s32 arg0) {
    *(s32 *)((u8 *)func_00130A40() + 0xE4) = arg0;
}

s32 func_0015C5C0(void) {
    return *(s32 *)((u8 *)func_00130A40() + 0xE4);
}

void func_0015C5E0(void) {
    func_0015C450(0);
    D_004B3114 = 0;
    D_004B3118 = 0;
    D_004B311C = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0015C618);

INCLUDE_ASM("asm/nonmatchings/main", func_0015C698);

INCLUDE_ASM("asm/nonmatchings/main", func_0015C6F8);

INCLUDE_ASM("asm/nonmatchings/main", func_0015C708);

INCLUDE_ASM("asm/nonmatchings/main", func_0015C780);

void func_0015C8C8(s32 a, s32 b) {
    func_0015C450(1);
    func_0015C478(a);
    func_0015C4A0(b);
}

void func_0015C908(void) {
    s32 v = func_0015C4C8();
    if (v >= 6) return;
    if (v < 2) return;
    func_0015C450(1);
}

void func_0015C948(void) {
    s32 v = func_0015C4C8();
    if (v >= 6) return;
    if (v < 2) return;
    func_0015C450(4);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0015C988);

void func_0015CA40(void) {
    func_0015C450(6);
    func_0015C478(-1);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0015CA60);

INCLUDE_ASM("asm/nonmatchings/main", func_0015CAE0);

void func_0015CBD8(s32 arg0) {
    D_0035D29C = arg0;
    func_0033ED50(D_0047D1B0, arg0);
}

f32 func_0015CBF0(void) {
    f32 *p = (f32 *)D_0035D29C;
    if (p) return *p;
    return 0.0f;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0015CC10);

INCLUDE_ASM("asm/nonmatchings/main", func_0015D060);

INCLUDE_ASM("asm/nonmatchings/main", func_0015D4C8);

INCLUDE_ASM("asm/nonmatchings/main", func_0015D540);

void func_0015D798(void) {
    D_004B3138 = 0;
    D_004B313C = 0;
}

void func_0015D7B0(void) {
    D_004B3138 = 1;
}

s32 func_0015D7C0(void) {
    return D_004B3138;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0015D7D0);

INCLUDE_ASM("asm/nonmatchings/main", func_0015DAB0);

void func_0015DC38(s32 a) {
    s32 x[2];
    if (a & 1) func_0015BC50();
    func_0015BD30(&x[0], &x[1]);
    func_00313C50(0, 0, x[0] * 2);
    func_00313C28(0, 0, x[1] * 2);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0015DC90);

void func_0015DD18(void) {
    func_00153308();
    if (func_00142F18(0) != 0) func_00142E58(0);
}

void func_0015DD50(void) {
}

void func_0015DD58(void) {
    func_00150C28();
    func_0015ACA8();
}

INCLUDE_ASM("asm/nonmatchings/main", func_0015DD78);

INCLUDE_ASM("asm/nonmatchings/main", func_0015DE50);

void func_0015DE58(void) {
    s32 i;
    if (func_0031C5E8()) func_20696B8();
    for (i = 0;
    i < 2;
    i++) func_0015C2D8(i);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0015DEA0);

INCLUDE_ASM("asm/nonmatchings/main", func_0015E588);

INCLUDE_ASM("asm/nonmatchings/main", func_0015E738);

void func_0015E7A0(void) {
    D_004B3123 = 0;
}

void func_0015E7B0(void) {
    D_004B3123 = 1;
}

s32 func_0015E7C0(void) {
    return D_004B3123;
}

s32 func_0015E7D0(void) {
    if (D_0035D2A0 < 0) D_0035D2A0 = func_00240ED0();
}

void *func_0015E808(void) {
    return &D_0047D818;
}

s32 func_0015E818(void) {
    return 0;
}

s32 func_0015E820(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_001D1860(arg0, (arg1 & 0xFFF) | 0x3000, arg2);
    return r;
}

u16 func_0015E840(void) {
    return *(u16 *)((u8 *)func_00130A40() + 0xB4);
}

u16 func_0015E860(void) {
    return *(u16 *)((u8 *)func_00130A40() + 0xB6);
}

s32 func_0015E880(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    s32 v = func_0014A470(a0, a2);
    func_001309E8(v, x);
    return v;
}

s32 func_0015E8E0(s32 a, s32 b, s32 c) {
    s32 v = func_0014A470(a, c);
    if (v) func_00183990(0x10);
    else func_001839B0(0x10);
    return v;
}

s32 func_0015E930(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    if (x) func_0025B7B0(y);
    else func_0025B850(y);
    return x;
}

s32 func_0015E9A0(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    if (x) func_0025B9D0(y);
    else func_0025BA78(y);
    return x;
}

s32 func_0015EA10(s32 arg0, s32 arg1, s32 arg2) {
    func_0025BB18((u16)func_0014A470(arg0, arg2));
    return 1;
}

void func_0015EA38(s32 a0, s32 *a1, s32 a2) {
    s32 x;
    x = func_0014A470(a0, a2);
    a1[0] = func_0014A470(a0, a2);
    a1[1] = x;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0015EA98);

void func_0015EB10(s32 a0, s32 a1, s32 a2) {
    func_0014A438(a0, a2, 1);
    func_0015EA38(a0, a1, a2);
}

s32 func_0015EB60(void) {
    s32 r = func_0015EA98();
    return r;
}

void func_0015EB80(s32 arg0, s32 arg1, s32 arg2) {
    func_0015C0E0(func_0014A470(arg0, arg2));
}

s32 func_0015EBA0(void) {
    return 1;
}

s32 func_0015EBA8(void) {
    func_0025C038();
    return 1;
}

s32 func_0015EBC8(void) {
    func_0025C0C8();
    return 1;
}

s32 func_0015EBE8(u8 *a0, s32 a1, s32 a2) {
    s32 x = func_0014A470((s32)a0, a2);
    func_00158388(a0, func_0014A470((s32)a0, a2), x);
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0015EC48);

s32 func_0015ED40(s32 a, s32 b, s32 c) {
    s32 v = func_0014A470(a, c);
    s32 m = -1;
    s32 x = 0;
    if (m < v) x = v;
    func_00158558(a, x);
    return 1;
}

s32 func_0015ED88(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2) != 0;
    func_0025BBB8(v);
    return v;
}

s32 func_0015EDC0(void) {
    s32 r = func_001AB1A0();
    return r;
}

s32 func_0015EDE0(s32 arg0, s32 arg1, s32 arg2) {
    func_001AB1D0(func_0014A470(arg0, arg2));
    return 1;
}

s32 func_0015EE08(s32 arg0, s32 arg1, s32 arg2) {
    func_001AB240(func_0014A470(arg0, arg2));
    return 1;
}

s32 func_0015EE30(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 z = func_0014A470(a, c);
    func_001AB2A8(z, y, x);
    return 1;
}

s32 func_0015EEA8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_001AB320(func_0014A470(arg0, arg2));
    return r;
}

s32 func_0015EED0(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_001AB388(func_0014A470(arg0, arg2));
    return r;
}

s32 func_0015EEF8(s32 a0, s32 a1, s32 a2) {
    f32 v = func_0014A538(a0, a2);
    func_001AB3F0(func_0014A470(a0, a2), v);
    return 1;
}

s32 func_0015EF58(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_001AB458(func_0014A470(arg0, arg2));
    return r;
}

s32 func_0015EF80(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 z = func_0014A470(a, c);
    func_001AB4B8(z, y, x);
    return 1;
}

s32 func_0015EFF8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_001AB530(func_0014A470(arg0, arg2));
    return r;
}

s32 func_0015F020(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_001AB598(func_0014A470(arg0, arg2));
    return r;
}

s32 func_0015F048(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 z = func_0014A470(a, c);
    func_001AB600(z, y, x);
    return 1;
}

s32 func_0015F0C0(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_001AB678(func_0014A470(arg0, arg2));
    return r;
}

s32 func_0015F0E8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_001AB6E0(func_0014A470(arg0, arg2));
    return r;
}

s32 func_0015F110(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_001AB818(func_0014A470(arg0, arg2));
    return r;
}

s32 func_0015F138(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    func_001AB880(func_0014A470(a0, a2), x);
    return 1;
}

s32 func_0015F198(s32 arg0, s32 arg1, s32 arg2) {
    func_001AB8E8(func_0014A470(arg0, arg2));
    return 1;
}

s32 func_0015F1C0(s32 arg0, s32 arg1, s32 arg2) {
    func_001AB950(func_0014A470(arg0, arg2));
    return 1;
}

s32 func_0015F1E8(s32 arg0, s32 arg1, s32 arg2) {
    func_001AB9C0(func_0014A470(arg0, arg2));
    return 1;
}

s32 func_0015F210(s32 arg0, s32 arg1, s32 arg2) {
    func_001ABA28(func_0014A470(arg0, arg2));
    return 1;
}

s32 func_0015F238(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    func_001ABA98(func_0014A470(a0, a2), x);
    return 1;
}

s32 func_0015F298(s32 a0, s32 a1, s32 a2) {
    f32 v = func_0014A538(a0, a2);
    func_001ABB18(func_0014A538(a0, a2), v);
    return 1;
}

s32 func_0015F2F8(void) {
    s32 r = func_001ABB58();
    return r;
}

s32 func_0015F318(void) {
    s32 r = func_001ABB90();
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0015F338);

s32 func_0015F3E8(void) {
    func_001ABC10();
    return 1;
}

s32 func_0015F408(s32 arg0, s32 arg1, s32 arg2) {
    func_001ABC40(func_0014A538(arg0, arg2));
    return 1;
}

s32 func_0015F430(void) {
    s32 r = func_001ABC78();
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0015F450);

s32 func_0015F4E8(void) {
    func_001ABCF0();
    return 1;
}

s32 func_0015F508(void) {
    func_001ABD20();
    return 1;
}

s32 func_0015F528(void) {
    func_001ABD60();
    return 1;
}

s32 func_0015F548(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    func_001ABDA8(func_0014A470(a0, a2), x);
    return 1;
}

s32 func_0015F5A8(s32 arg0, s32 arg1, s32 arg2) {
    func_001ABE10(func_0014A470(arg0, arg2));
    return 1;
}

s32 func_0015F5D0(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    func_001AB748(func_0014A470(a0, a2), x);
    return 1;
}

s32 func_0015F630(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_001AB7B0(func_0014A470(arg0, arg2));
    return r;
}

s32 func_0015F658(s32 arg0, s32 arg1, s32 arg2) {
    func_001AC458(func_0014A538(arg0, arg2));
    return 1;
}

f32 func_0015F680(void) {
    f32 r = func_001AC488();
    return r;
}

s32 func_0015F6A0(void) {
    func_001AC600();
    return 1;
}

s32 func_0015F6C0(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    if (x) func_0025CB18(y);
    else func_0025CBB8(y);
    return x;
}

s32 func_0015F730(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    if (x) func_0025CD38(y);
    else func_0025CDE0(y);
    return x;
}

s32 func_0015F7A0(s32 a, s32 b, s32 c) {
    f32 x = func_0014A538(a, c);
    f32 y = func_0014A538(a, c);
    f32 z = func_0014A538(a, c);
    func_001838F0(z, y, x);
    return 1;
}

s32 func_0015F818(s32 a0, s32 a1, s32 a2) {
    f32 v[3];
    func_00183748(&v[0], &v[1], &v[2]);
    v[0] = func_0014A538(a0, a2);
    func_001838F0(v[0], v[1], v[2]);
    return 1;
}

f32 func_0015F878(void) {
    f32 b[4];
    func_00183748(&b[0], &b[1], &b[2]);
    return b[0];
}

s32 func_0015F8A0(s32 a0, s32 a1, s32 a2) {
    f32 x, y, z;
    func_00183748(&x, &y, &z);
    y = func_0014A538(a0, a2);
    func_001838F0(x, y, z);
    return 1;
}

f32 func_0015F900(void) {
    f32 b[4];
    func_00183748(&b[0], &b[1], &b[2]);
    return b[1];
}

s32 func_0015F928(s32 a0, s32 a1, s32 a2) {
    f32 x, y, z;
    func_00183748(&x, &y, &z);
    z = func_0014A538(a0, a2);
    func_001838F0(x, y, z);
    return 1;
}

f32 func_0015F988(void) {
    f32 b[4];
    func_00183748(&b[0], &b[1], &b[2]);
    return b[2];
}

s32 func_0015F9B0(s32 a, s32 b, s32 c) {
    s32 v[4];
    v[3] = 0;
    v[2] = func_0014A470(a, c);
    v[1] = func_0014A470(a, c);
    v[0] = func_0014A470(a, c);
    func_00183958((u8 *)v);
    return 1;
}

s32 func_0015FA18(s32 a0, s32 a1, s32 a2) {
    s32 b[4];
    func_001837A8(b);
    b[0] = func_0014A470(a0, a2);
    func_00183958((u8 *)b);
    return 1;
}

s32 func_0015FA68(s32 a0, s32 a1, s32 a2) {
    s32 b[4];
    func_001837A8(b);
    b[1] = func_0014A470(a0, a2);
    func_00183958((u8 *)b);
    return 1;
}

s32 func_0015FAB8(s32 a0, s32 a1, s32 a2) {
    s32 b[4];
    func_001837A8(b);
    b[2] = func_0014A470(a0, a2);
    func_00183958((u8 *)b);
    return 1;
}

s32 func_0015FB08(void) {
    s32 buf[4];
    func_001837A8(buf);
    return buf[0];
}

s32 func_0015FB28(void) {
    s32 buf[4];
    func_001837A8(buf);
    return buf[1];
}

s32 func_0015FB48(void) {
    s32 buf[4];
    func_001837A8(buf);
    return buf[2];
}

s32 func_0015FB68(s32 a, s32 b, s32 c) {
    s32 v[4];
    v[3] = 0;
    v[2] = func_0014A470(a, c);
    v[1] = func_0014A470(a, c);
    v[0] = func_0014A470(a, c);
    func_00183570((u8 *)v);
    return 1;
}

s32 func_0015FBD0(s32 a0, s32 a1, s32 a2) {
    s32 b[4];
    func_00183440(b);
    b[0] = func_0014A470(a0, a2);
    func_00183570((u8 *)b);
    return 1;
}

s32 func_0015FC20(s32 a0, s32 a1, s32 a2) {
    s32 b[4];
    func_00183440(b);
    b[1] = func_0014A470(a0, a2);
    func_00183570((u8 *)b);
    return 1;
}

s32 func_0015FC70(s32 a0, s32 a1, s32 a2) {
    s32 b[4];
    func_00183440(b);
    b[2] = func_0014A470(a0, a2);
    func_00183570((u8 *)b);
    return 1;
}

s32 func_0015FCC0(void) {
    s32 buf[4];
    func_00183440(buf);
    return buf[0];
}

s32 func_0015FCE0(void) {
    s32 buf[4];
    func_00183440(buf);
    return buf[1];
}

s32 func_0015FD00(void) {
    s32 buf[4];
    func_00183440(buf);
    return buf[2];
}

s32 func_0015FD20(s32 a0, s32 a1, s32 a2) {
    f32 v = func_0014A538(a0, a2);
    func_001ABE78(func_0014A470(a0, a2), v, v);
    return 1;
}

s32 func_0015FD80(s32 a0, s32 a1, s32 a2) {
    f32 v = func_0014A538(a0, a2);
    func_001ABE78(func_0014A470(a0, a2), v, 0.0f);
    return 1;
}

s32 func_0015FDE0(s32 a0, s32 a1, s32 a2) {
    f32 v = func_0014A538(a0, a2);
    func_001ABE78(func_0014A470(a0, a2), 0.0f, v);
    return 1;
}

s32 func_0015FE40(s32 a, s32 b, s32 c) {
    s32 h = func_0014A470(a, c);
    f32 x = func_0014A538(a, c);
    func_001ABF18(func_0014A470(a, c), h, x, x);
    return 1;
}

s32 func_0015FEC0(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_001ABFF0(func_0014A470(arg0, arg2));
    return r;
}

s32 func_0015FEE8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_001AC050(func_0014A470(arg0, arg2));
    return r;
}

s32 func_0015FF10(s32 a, s32 b, s32 c) {
    f32 x = func_0014A538(a, c);
    f32 y = func_0014A538(a, c);
    func_001AC0B0(func_0014A470(a, c), y, x);
    return 1;
}

s32 func_0015FF88(s32 a, s32 b, s32 c) {
    f32 x = func_0014A538(a, c);
    s32 h = func_0014A470(a, c);
    func_001AC0B0(h, x, ((f32 (*)(s32))func_001AC230)(h));
    return 1;
}

s32 func_0015FFF8(s32 a, s32 b, s32 c) {
    f32 x = func_0014A538(a, c);
    s32 h = func_0014A470(a, c);
    func_001AC0B0(h, ((f32 (*)(s32))func_001AC1D0)(h), x);
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00160068);

s32 func_00160100(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_001AC1D0(func_0014A470(arg0, arg2));
    return r;
}

s32 func_00160128(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_001AC230(func_0014A470(arg0, arg2));
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00160150);

s32 func_001601D0(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    func_0025BE28(x, func_0014A470(a0, a2));
    return 1;
}

s32 func_00160230(s32 arg0, s32 arg1, s32 arg2) {
    func_0025BF08(func_0014A470(arg0, arg2));
    return 1;
}

s32 func_00160258(s32 a, s32 b, s32 c) {
    f32 v[4];
    v[0] = func_0014A538(a, c);
    v[1] = func_0014A538(a, c);
    v[2] = func_0014A538(a, c);
    func_0025BF70(func_0014A470(a, c), v);
    return 1;
}

s32 func_001602D0(s32 a, s32 b, s32 c) {
    if (func_0014A470(a, c)) func_001AC820();
    else func_001AC850();
    return 1;
}

s32 func_00160310(void) {
    s32 i = 0;
    func_0025CF18();
    for (;
    i < func_001AB1A0();
    i++) func_001AB880(i, 0);
    return 1;
}

s32 func_00160368(s32 arg0, s32 arg1, s32 arg2) {
    func_001AC4C0(func_0014A470(arg0, arg2));
    return 1;
}

s32 func_00160390(s32 arg0, s32 arg1, s32 arg2) {
    func_0025B8E8((u16)func_0014A470(arg0, arg2));
    return 1;
}

s32 func_001603B8(s32 arg0, s32 arg1, s32 arg2) {
    func_0025CC50((u16)func_0014A470(arg0, arg2));
    return 1;
}

s32 func_001603E0(s32 arg0, s32 arg1, s32 arg2) {
    func_001851B0(func_0014A470(arg0, arg2));
    return 1;
}

s32 func_00160408(void) {
    func_00185248();
    return 1;
}

s32 func_00160428(s32 a, s32 b, s32 c) {
    f32 w = func_0014A538(a, c);
    f32 x = func_0014A538(a, c);
    f32 y = func_0014A538(a, c);
    func_001851F0(func_0014A538(a, c), y, x, w);
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001604C0);

s32 func_00160590(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_00183A50(func_0014A470(arg0, arg2));
    return r;
}

s32 func_001605B8(s32 arg0, s32 arg1, s32 arg2) {
    func_0025CF80(func_0014A470(arg0, arg2));
    return 1;
}

s32 func_001605E0(s32 a, s32 b, s32 c) {
    s32 w = func_0014A470(a, c);
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    func_001AC8A0(func_0014A470(a, c), y, x, w);
    return 1;
}

s32 func_00160678(void) {
    func_001AC910();
    return 1;
}

s32 func_00160698(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    func_0025BE98(x, func_0014A470(a0, a2));
    return 1;
}

s32 func_001606F8(s32 arg0, s32 arg1, s32 arg2) {
    func_001AB138(func_0014A470(arg0, arg2));
    return 1;
}

f32 func_00160720(s32 a, s32 b, s32 c) {
    f32 o1[4];
    f32 o2[4];
    s32 x = func_0014A470(a, c);
    func_00184340(func_0014A470(a, c), o1, o2);
    if (x >= 3) x = 2;
    if (x < 0) x = 0;
    return o2[x];
}

INCLUDE_ASM("asm/nonmatchings/main", func_001607A8);

f32 func_00160828(void) {
    func_00181E40();
    return 1.0f;
}

f32 func_00160850(void) {
    func_00181F90();
    return 1.0f;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00160878);

void func_001608A8(void) {
}

s32 func_001608B0(void) {
    return 0;
}

s32 func_001608B8(s32 a, s32 b, s32 c) {
    s32 w = func_0014A470(a, c);
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    func_00121C50(func_0014A470(a, c), y, x, w);
    return 0;
}

s32 func_00160950(s32 arg0, s32 arg1, s32 arg2) {
    func_00121C88(func_0014A470(arg0, arg2), 1, 0);
    return 0;
}

s32 func_00160980(s32 arg0, s32 arg1, s32 arg2) {
    func_00121C88(func_0014A470(arg0, arg2), 0, 0);
    return 0;
}

s32 func_001609B0(s32 arg0, s32 arg1, s32 arg2) {
    func_00121C88(func_0014A470(arg0, arg2), 1, 1);
    return 0;
}

s32 func_001609E0(s32 arg0, s32 arg1, s32 arg2) {
    func_00121C88(func_0014A470(arg0, arg2), 0, 1);
    return 0;
}

s32 func_00160A10(s32 arg0, s32 arg1, s32 arg2) {
    func_00121D30(func_0014A470(arg0, arg2));
    return 0;
}

s32 func_00160A38(void) {
    func_00121EC0();
    return 0;
}

s32 func_00160A58(s32 a, s32 b, s32 c) {
    s32 w = func_0014A470(a, c);
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    func_00121E30(func_0014A470(a, c), y, x, w);
    return 0;
}

s32 func_00160AF0(s32 a, s32 b, s32 c) {
    s32 w = func_0014A470(a, c);
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    func_00121E78(func_0014A470(a, c), y, x, w);
    return 0;
}

s32 func_00160B88(void) {
    func_00121EB0();
    return 0;
}

void func_00160BA8(void) {
}

s32 func_00160BB0(void) {
    return func_00121ED0() == 0;
}

s32 func_00160BD0(s32 arg0, s32 arg1, s32 arg2) {
    func_001008C8(func_0014A470(arg0, arg2));
    return 0;
}

s32 func_00160BF8(s32 arg0, s32 arg1, s32 arg2) {
    func_001008F0(func_0014A470(arg0, arg2));
    return 0;
}

s32 func_00160C20(s32 a0, s32 a1, s32 a2) {
    func_0014A538(a0, a2);
    func_0014A538(a0, a2);
    func_0014A470(a0, a2);
    return 0;
}

s32 func_00160C70(s32 a, s32 b, s32 c) {
    f32 x = func_0014A538(a, c);
    f32 y = func_0014A538(a, c);
    f32 z = func_0014A538(a, c);
    func_00108F98(func_0014A470(a, c), z, y, x);
    return 0;
}

s32 func_00160D08(s32 a, s32 b, s32 c) {
    f32 x = func_0014A538(a, c);
    f32 y = func_0014A538(a, c);
    f32 z = func_0014A538(a, c);
    func_00108F68(func_0014A470(a, c), z, y, x);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00160DA0);

s32 func_00160E70(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_00121F30(func_0014A470(arg0, arg2));
    return r;
}

s32 func_00160E98(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    s32 r = ((s32 (*)(s32, s32))func_00121F70)(func_0014A470(a0, a2), x);
    return r;
}

s32 func_00160EF0(s32 a0, s32 a1, s32 a2) {
    f32 v = func_0014A538(a0, a2);
    func_0011D6E0(func_0014A470(a0, a2), v);
    return 0;
}

s32 func_00160F50(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    func_0012BCB0(func_0014A470(a0, a2), x);
    return 0;
}

s32 func_00160FB0(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_0012BD28(func_0014A470(arg0, arg2));
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00160FD8);

s32 func_00161000(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    func_00121D80(func_0014A470(a0, a2), x);
    return 0;
}

s32 func_00161060(s32 arg0, s32 arg1, s32 arg2) {
    func_00122980(func_0014A470(arg0, arg2));
    return 0;
}

s32 func_00161088(s32 arg0, s32 arg1, s32 arg2) {
    func_00122990(func_0014A470(arg0, arg2));
    return 0;
}

void func_001610B0(s32 a0, s32 a1, s32 a2) {
    s32 v = func_0014A470(a0, a2);
    func_0012A1B8(D_0047D848, D_003514A8);
    func_00100FC8(v);
    D_004B31C0 = 1;
}

s32 func_00161100(void) {
    func_0012A1B8(D_0047D858, D_003514A8);
    return --D_004B31C0 == -1;
}

s32 func_00161140(void) {
    s32 r;
    func_0012A1B8(D_0047D868, D_003514A8, func_00100FE0());
    r = func_00100FE0();
    return r;
}

s32 func_00161190(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_0012A268(func_0014A470(arg0, arg2));
    return r;
}

s32 func_001611B8(void) {
    func_0011D240();
    return 0;
}

s32 func_001611D8(void) {
    func_0011D248();
    return 0;
}

s32 func_001611F8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_0011D250(func_0014A470(arg0, arg2));
    return r;
}

s32 func_00161220(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_00100C38(func_0014A470(arg0, arg2));
    return r;
}

s32 func_00161248(s32 arg0, s32 arg1, s32 arg2) {
    func_00113DB0(func_0014A470(arg0, arg2));
    return 0;
}

s32 func_00161270(void) {
    func_00113DA8();
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00161290);

INCLUDE_ASM("asm/nonmatchings/main", func_00161430);

s32 func_001614E0(s32 a, s32 b, s32 c) {
    s32 w = func_0014A470(a, c);
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    ((void (*)(s32, s32, s32, s32))func_00113F20)(func_0014A470(a, c), y, x, w);
    return 0;
}

s32 func_00161578(s32 a, s32 b, s32 c) {
    s32 w = func_0014A470(a, c);
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    func_00113EA0(func_0014A470(a, c), y, x, w);
    return 0;
}

s32 func_00161610(s32 a, s32 b, s32 c) {
    s32 w = func_0014A470(a, c);
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    func_00113F80(func_0014A470(a, c), y, x, w);
    return 0;
}

s32 func_001616A8(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    func_00114010(func_0014A470(a0, a2), x);
    return 0;
}

s32 func_00161708(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_00114048(func_0014A470(arg0, arg2));
    return r;
}

s32 func_00161730(s32 a0, s32 a1, s32 a2) {
    f32 v = func_0014A538(a0, a2);
    func_00114080(func_0014A470(a0, a2), v);
    return 0;
}

f32 func_00161790(s32 arg0, s32 arg1, s32 arg2) {
    f32 r = func_001140B8(func_0014A470(arg0, arg2));
    return r;
}

s32 func_001617B8(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    func_00114170(func_0014A470(a0, a2), x);
    return 0;
}

s32 func_00161818(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_001141A8(func_0014A470(arg0, arg2));
    return r;
}

s32 func_00161840(s32 arg0, s32 arg1, s32 arg2) {
    func_0011D3D0(func_0014A470(arg0, arg2));
    return 0;
}

s32 func_00161868(void) {
    s32 r = func_0011D3F8();
    return r;
}

s32 func_00161888(s32 a0, s32 a1, s32 a2) {
    f32 v = func_0014A538(a0, a2);
    func_001140F8(func_0014A470(a0, a2), v);
    return 0;
}

f32 func_001618E8(s32 arg0, s32 arg1, s32 arg2) {
    f32 r = func_00114130(func_0014A470(arg0, arg2));
    return r;
}

f32 func_00161910(s32 arg0, s32 arg1, s32 arg2) {
    func_00100980(func_0014A470(arg0, arg2));
    return 0.0f;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00161938);

s32 func_00161960(s32 a, s32 b, s32 c) {
    f32 x = func_0014A538(a, c);
    f32 y = func_0014A538(a, c);
    f32 z = func_0014A538(a, c);
    func_0010F780(z, y, x);
    return 0;
}

s32 func_001619D8(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 z = func_0014A470(a, c);
    func_0010F7A0((f32 *)z, (f32 *)y, (f32 *)x);
    return 0;
}

s32 func_00161A50(s32 arg0) {
    func_00126768(arg0);
    return 0;
}

f32 func_00161A70(s32 a, s32 b, s32 c) {
    s32 w = func_0014A470(a, c);
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    func_00122EA0(func_0014A470(a, c), y, x, w);
    return 0.0f;
}

s32 func_00161B08(s32 arg0, s32 arg1, s32 arg2) {
    func_001229A0(func_0014A470(arg0, arg2));
    return 0;
}

s32 func_00161B30(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    func_0012BE98(func_0014A470(a0, a2), x);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00161B90);

INCLUDE_ASM("asm/nonmatchings/main", func_00161BB8);

s32 func_00161BE8(s32 arg0, s32 arg1, s32 arg2) {
    func_00125268(func_0014A470(arg0, arg2));
    return 0;
}

s32 func_00161C10(s32 a0, s32 a1, s32 a2) {
    f32 v = func_0014A538(a0, a2);
    func_0011D7C0(func_0014A470(a0, a2), v);
    return 0;
}

s32 func_00161C70(void) {
    func_0011D860();
    return 0;
}

s32 func_00161C90(s32 arg0, s32 arg1, s32 arg2) {
    func_0011D8A0(func_0014A538(arg0, arg2));
    return 0;
}

s32 func_00161CB8(void) {
    return 0;
}

s32 func_00161CC0(void) {
    return 0;
}

s32 func_00161CC8(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    func_001123A8(func_0014A470(a0, a2), x);
    return 0;
}

s32 func_00161D28(s32 a0, s32 a1, s32 a2) {
    func_0014A470(a0, a2);
    func_0014A470(a0, a2);
    func_0014A470(a0, a2);
    return 0;
}

s32 func_00161D78(s32 arg0, s32 arg1, s32 arg2) {
    func_0011D890(func_0014A470(arg0, arg2));
    return 0;
}

s32 func_00161DA0(s32 arg0, s32 arg1, s32 arg2) {
    func_00100420(func_0014A470(arg0, arg2));
    return 0;
}

s32 func_00161DC8(s32 a0, s32 a1, s32 a2) {
    f32 v = func_0014A538(a0, a2);
    func_0011BF38(func_0014A538(a0, a2), v);
    return 0;
}

s32 func_00161E28(s32 arg0, s32 arg1, s32 arg2) {
    func_00164350(arg0, arg2, 0);
    return 0;
}

s32 func_00161E50(s32 arg0, s32 arg1, s32 arg2) {
    func_00164350(arg0, arg2, 0);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00161E78);

s32 func_00161ED0(void *arg0) {
    u8 *p = (u8 *)func_00148818(arg0);
    if (p == 0) return 0;
    return *(s8 *)(p + 0x762) ? 0 : 5;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00161F08);

INCLUDE_ASM("asm/nonmatchings/main", func_00161F68);

INCLUDE_ASM("asm/nonmatchings/main", func_00161FD0);

INCLUDE_ASM("asm/nonmatchings/main", func_001620B8);

INCLUDE_ASM("asm/nonmatchings/main", func_00162150);

INCLUDE_ASM("asm/nonmatchings/main", func_001621E8);

INCLUDE_ASM("asm/nonmatchings/main", func_00162280);

INCLUDE_ASM("asm/nonmatchings/main", func_00162318);

INCLUDE_ASM("asm/nonmatchings/main", func_001623B8);

INCLUDE_ASM("asm/nonmatchings/main", func_00162450);

INCLUDE_ASM("asm/nonmatchings/main", func_001624E8);

INCLUDE_ASM("asm/nonmatchings/main", func_00162580);

INCLUDE_ASM("asm/nonmatchings/main", func_00162618);

INCLUDE_ASM("asm/nonmatchings/main", func_001626B0);

INCLUDE_ASM("asm/nonmatchings/main", func_00162758);

INCLUDE_ASM("asm/nonmatchings/main", func_00162808);

INCLUDE_ASM("asm/nonmatchings/main", func_001628F0);

INCLUDE_ASM("asm/nonmatchings/main", func_001629C0);

INCLUDE_ASM("asm/nonmatchings/main", func_00162A58);

s32 func_00162AF0(s32 arg0, s32 arg1, s32 arg2) {
    func_001640A8(arg0, arg2, 0, 0);
    return 0;
}

s32 func_00162B18(s32 arg0, s32 arg1, s32 arg2) {
    func_001640A8(arg0, arg2, 1, 0);
    return 0;
}

s32 func_00162B40(s32 arg0, s32 arg1, s32 arg2) {
    func_00164350(arg0, arg2, 0);
    return 0;
}

s32 func_00162B68(s32 arg0, s32 arg1, s32 arg2) {
    func_00164350(arg0, arg2, 0);
    return 0;
}

void func_00162B90(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_00162B98);

INCLUDE_ASM("asm/nonmatchings/main", func_00162C00);

INCLUDE_ASM("asm/nonmatchings/main", func_00162C60);

INCLUDE_ASM("asm/nonmatchings/main", func_00162CC8);

INCLUDE_ASM("asm/nonmatchings/main", func_00162D60);

INCLUDE_ASM("asm/nonmatchings/main", func_00162DF8);

INCLUDE_ASM("asm/nonmatchings/main", func_00162E80);

INCLUDE_ASM("asm/nonmatchings/main", func_00162F08);

INCLUDE_ASM("asm/nonmatchings/main", func_00162FB8);

INCLUDE_ASM("asm/nonmatchings/main", func_00163110);

INCLUDE_ASM("asm/nonmatchings/main", func_001632C8);

INCLUDE_ASM("asm/nonmatchings/main", func_00163360);

INCLUDE_ASM("asm/nonmatchings/main", func_001633F0);

INCLUDE_ASM("asm/nonmatchings/main", func_00163480);

INCLUDE_ASM("asm/nonmatchings/main", func_001634D8);

INCLUDE_ASM("asm/nonmatchings/main", func_001635F8);

INCLUDE_ASM("asm/nonmatchings/main", func_00163718);

INCLUDE_ASM("asm/nonmatchings/main", func_00163780);

INCLUDE_ASM("asm/nonmatchings/main", func_001637F8);

INCLUDE_ASM("asm/nonmatchings/main", func_00163860);

INCLUDE_ASM("asm/nonmatchings/main", func_001638D8);

INCLUDE_ASM("asm/nonmatchings/main", func_00163940);

INCLUDE_ASM("asm/nonmatchings/main", func_001639F0);

INCLUDE_ASM("asm/nonmatchings/main", func_00163A88);

INCLUDE_ASM("asm/nonmatchings/main", func_00163AF0);

s32 func_00163CA0(s32 arg0, s32 arg1, s32 arg2) {
    func_00163AF0(arg0, arg1, arg2, 0);
    return 0;
}

s32 func_00163CC0(s32 arg0, s32 arg1, s32 arg2) {
    func_00163AF0(arg0, arg1, arg2, 1);
    return 0;
}

s32 func_00163CE0(s32 arg0, s32 arg1, s32 arg2) {
    func_00163AF0(arg0, arg1, arg2, 2);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00163D00);

INCLUDE_ASM("asm/nonmatchings/main", func_00163D98);

INCLUDE_ASM("asm/nonmatchings/main", func_00163E30);

s32 func_00163EE0(s32 arg0, s32 arg1, s32 arg2) {
    func_00107220(func_0014A470(arg0, arg2));
    return 0;
}

s32 func_00163F08(s32 arg0, s32 arg1, s32 arg2) {
    func_001037F0(func_0014A470(arg0, arg2), 1);
    return 0;
}

s32 func_00163F38(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    func_001037F0(func_0014A470(a0, a2), x);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00163F98);

INCLUDE_ASM("asm/nonmatchings/main", func_00164020);

INCLUDE_ASM("asm/nonmatchings/main", func_001640A8);

s32 func_00164260(s32 arg0, s32 arg1, s32 arg2) {
    func_001640A8(arg0, arg2, 0, 0);
    return 0;
}

s32 func_00164288(s32 arg0, s32 arg1, s32 arg2) {
    func_001640A8(arg0, arg2, 1, 0);
    return 0;
}

s32 func_001642B0(s32 arg0, s32 arg1, s32 arg2) {
    func_001640A8(arg0, arg2, 0, 1);
    return 0;
}

s32 func_001642D8(s32 arg0, s32 arg1, s32 arg2) {
    func_001640A8(arg0, arg2, 1, 1);
    return 0;
}

s32 func_00164300(s32 arg0, s32 arg1, s32 arg2) {
    func_001640A8(arg0, arg2, 0, 1);
    return 0;
}

s32 func_00164328(s32 arg0, s32 arg1, s32 arg2) {
    func_001640A8(arg0, arg2, 1, 1);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00164350);

s32 func_00164408(s32 arg0, s32 arg1, s32 arg2) {
    func_00164350(arg0, arg2, 1);
    return 0;
}

s32 func_00164430(s32 arg0, s32 arg1, s32 arg2) {
    func_00164350(arg0, arg2, 1);
    return 0;
}

void func_00164458(s32 arg0, s32 *arg1, s32 arg2) {
    *arg1 = func_00148818(func_00148118(func_0014A470(arg0, arg2)));
}

INCLUDE_ASM("asm/nonmatchings/main", func_00164498);

INCLUDE_ASM("asm/nonmatchings/main", func_001644F8);

INCLUDE_ASM("asm/nonmatchings/main", func_00164568);

INCLUDE_ASM("asm/nonmatchings/main", func_001645E0);

f32 func_00164688(s32 arg0, s32 arg1, s32 arg2) {
    func_0011A868(func_0014A538(arg0, arg2));
    return 0.0f;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001646B0);

INCLUDE_ASM("asm/nonmatchings/main", func_00164758);

INCLUDE_ASM("asm/nonmatchings/main", func_001647C0);

INCLUDE_ASM("asm/nonmatchings/main", func_00164940);

INCLUDE_ASM("asm/nonmatchings/main", func_001649E8);

INCLUDE_ASM("asm/nonmatchings/main", func_00164A90);

INCLUDE_ASM("asm/nonmatchings/main", func_00164B18);

INCLUDE_ASM("asm/nonmatchings/main", func_00164BA8);

s32 func_00164C50(s32 arg0, s32 arg1, s32 arg2) {
    func_0010A5A0(func_0014A470(arg0, arg2));
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00164C78);

INCLUDE_ASM("asm/nonmatchings/main", func_00164D28);

INCLUDE_ASM("asm/nonmatchings/main", func_00164DD8);

INCLUDE_ASM("asm/nonmatchings/main", func_00164E88);

INCLUDE_ASM("asm/nonmatchings/main", func_00164F20);

INCLUDE_ASM("asm/nonmatchings/main", func_00164F88);

INCLUDE_ASM("asm/nonmatchings/main", func_00164FF0);

INCLUDE_ASM("asm/nonmatchings/main", func_00165088);

s32 func_00165120(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    ((void (*)(s32, s32))func_00107358)(func_0014A470(a0, a2), x);
    return 0;
}

void func_00165180(s32 a, s32 *v, s32 c) {
    v[3] = 0;
    v[2] = func_0014A470(a, c);
    v[1] = func_0014A470(a, c);
    v[0] = func_0014A470(a, c);
}

s32 func_001651E8(s32 a0, s32 *p) {
    if (p[2]) { p[3] = func_00107360(p[0], p[1]);
    } else { if (func_00107360(p[0], p[1])) return 0;
    } return 5;
}

s32 func_00165240(void *arg0, void *arg1) {
    return *(s32 *)((u8 *)arg1 + 0xc);
}

void func_00165248(s32 a0, s32 *a1, s32 a2) {
    a1[3] = 0;
    a1[2] = 0;
    a1[1] = func_0014A470(a0, a2);
    a1[0] = func_0014A470(a0, a2);
}

s32 func_001652A8(s32 a0, s32 *p) {
    if (p[2]) { p[3] = func_00107360(p[0], p[1]);
    return 5;
    } return func_00107360(p[0], p[1]) == 0;
}

s32 func_001652F8(void *arg0, void *arg1) {
    return *(s32 *)((u8 *)arg1 + 0xc);
}

s32 func_00165300(s32 *p) {
    if (p[2]) { p[3] = func_0011FD08(p[0]);
    return 5;
    } return func_0011FD08(p[0]) == 0;
}

void func_00165350(s32 a0, s32 *a1, s32 a2) {
    a1[3] = 0;
    a1[2] = func_0014A470(a0, a2);
    a1[0] = func_0014A470(a0, a2);
}

s32 func_001653A8(s32 arg0, s32 arg1) {
    s32 r = func_00165300(arg1);
    return r;
}

s32 func_001653C8(void *arg0, void *arg1) {
    return *(s32 *)((u8 *)arg1 + 0xc);
}

void func_001653D0(s32 arg0, s32 *arg1, s32 arg2) {
    arg1[3] = 0;
    arg1[2] = 0;
    arg1[0] = func_0014A470(arg0, arg2);
}

s32 func_00165408(s32 arg0, s32 arg1) {
    s32 r = func_00165300(arg1);
    return r;
}

s32 func_00165428(void *arg0, void *arg1) {
    return *(s32 *)((u8 *)arg1 + 0xc);
}

s32 func_00165430(s32 a, s32 b, s32 c) {
    s32 v = func_0014A470(a, c);
    func_00107290(v);
    func_0012A1B8(D_0047D948, v);
    return 0;
}

void func_00165478(s32 arg0, s32 *arg1, s32 arg2) {
    arg1[3] = 0;
    arg1[0] = func_0014A470(arg0, arg2);
}

s32 func_001654A8(s32 a, s32 *b) {
    if (func_001072C8(b[0])) { func_0012A1B8(D_0047D968, b[0]);
    return 0;
    } return 1;
}

s32 func_001654F0(s32 arg0, u8 *arg1) {
    func_0012A1B8(D_0047D990, *(s32 *)(arg1 + 0xC));
    return *(s32 *)(arg1 + 0xC);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00165528);

s32 func_001655C0(void) {
    return func_0011FB58(1) == 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001655E0);

INCLUDE_ASM("asm/nonmatchings/main", func_00165670);

INCLUDE_ASM("asm/nonmatchings/main", func_00165708);

INCLUDE_ASM("asm/nonmatchings/main", func_00165770);

s32 func_00165820(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_0011FB80(func_0014A470(arg0, arg2));
    return r;
}

void func_00165848(s32 a, s32 *b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    b[1] = x;
    b[0] = y;
    func_0012A1B8(D_0047D9B8, y, x);
}

s32 func_001658B8(void) {
    return 5;
}

s32 func_001658C0(s32 a, s32 *p) {
    func_0012A1B8(D_0047D9D8, p[0], p[1]);
    func_001073B8(p[0], p[1]);
    return 0;
}

void func_00165908(s32 arg0, s32 *arg1, s32 arg2) {
    *arg1 = func_0014A470(arg0, arg2);
}

s32 func_00165938(void) {
    return 5;
}

s32 func_00165940(s32 arg0, s32 *arg1) {
    func_00107300(*arg1);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00165968);

INCLUDE_ASM("asm/nonmatchings/main", func_00165AB8);

INCLUDE_ASM("asm/nonmatchings/main", func_00165B50);

INCLUDE_ASM("asm/nonmatchings/main", func_00165BE8);

INCLUDE_ASM("asm/nonmatchings/main", func_00165C50);

INCLUDE_ASM("asm/nonmatchings/main", func_00165CE8);

INCLUDE_ASM("asm/nonmatchings/main", func_00165D50);

INCLUDE_ASM("asm/nonmatchings/main", func_00165DE8);

INCLUDE_ASM("asm/nonmatchings/main", func_00165E50);

INCLUDE_ASM("asm/nonmatchings/main", func_00165EC8);

INCLUDE_ASM("asm/nonmatchings/main", func_00165F60);

INCLUDE_ASM("asm/nonmatchings/main", func_00165FC8);

INCLUDE_ASM("asm/nonmatchings/main", func_00166078);

INCLUDE_ASM("asm/nonmatchings/main", func_00166110);

INCLUDE_ASM("asm/nonmatchings/main", func_001661F0);

INCLUDE_ASM("asm/nonmatchings/main", func_001662B0);

INCLUDE_ASM("asm/nonmatchings/main", func_00166318);

INCLUDE_ASM("asm/nonmatchings/main", func_001664F8);

INCLUDE_ASM("asm/nonmatchings/main", func_001665A0);

INCLUDE_ASM("asm/nonmatchings/main", func_00166648);

INCLUDE_ASM("asm/nonmatchings/main", func_001666D0);

INCLUDE_ASM("asm/nonmatchings/main", func_00166768);

INCLUDE_ASM("asm/nonmatchings/main", func_00166800);

INCLUDE_ASM("asm/nonmatchings/main", func_00166898);

INCLUDE_ASM("asm/nonmatchings/main", func_00166920);

INCLUDE_ASM("asm/nonmatchings/main", func_001669A8);

s32 func_00166A10(void) {
    func_0010A6D0();
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00166A30);

s32 func_00166AE0(s32 arg0, s32 arg1, s32 arg2) {
    func_001640A8(arg0, arg2, 2, 0);
    return 0;
}

s32 func_00166B08(s32 arg0, s32 arg1, s32 arg2) {
    func_001640A8(arg0, arg2, 2, 1);
    return 0;
}

s32 func_00166B30(s32 arg0, s32 arg1, s32 arg2) {
    func_001640A8(arg0, arg2, 2, 0);
    return 0;
}

s32 func_00166B58(s32 arg0, s32 arg1, s32 arg2) {
    func_001640A8(arg0, arg2, 2, 1);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00166B80);

INCLUDE_ASM("asm/nonmatchings/main", func_00166C18);

INCLUDE_ASM("asm/nonmatchings/main", func_00166CB0);

INCLUDE_ASM("asm/nonmatchings/main", func_00166D18);

INCLUDE_ASM("asm/nonmatchings/main", func_00166D80);

s32 func_00166E38(s32 a, s32 b, s32 c) {
    f32 x = func_0014A538(a, c);
    f32 y = func_0014A538(a, c);
    f32 z = func_0014A538(a, c);
    s32 r = func_0012E500(func_0014A470(a, c), z, y, x);
    return r;
}

s32 func_00166EC8(s32 arg0, s32 arg1, s32 arg2) {
    func_0012E6E0(func_0014A470(arg0, arg2));
    return 0;
}

s32 func_00166EF0(s32 a, s32 b, s32 c) {
    f32 x = func_0014A538(a, c);
    f32 y = func_0014A538(a, c);
    f32 z = func_0014A538(a, c);
    func_0012E760(func_0014A470(a, c), z, y, x);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00166F88);

s32 func_00167058(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    ((void (*)(s32, s32))func_0012E7D0)(func_0014A470(a0, a2), x);
    return 0;
}

s32 func_001670B8(s32 a0, s32 a1, s32 a2) {
    f32 v = func_0014A538(a0, a2);
    ((void (*)(s32, f32))func_0012E780)(func_0014A470(a0, a2), v);
    return 0;
}

s32 func_00167118(void *a, s32 b, s32 c) {
    func_00148818(a);
    func_0010C4D0(func_0014A538((s32)a, c));
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00167160);

INCLUDE_ASM("asm/nonmatchings/main", func_001671F8);

s32 func_001672A0(s32 arg0, s32 arg1, s32 arg2) {
    func_0010A638(func_0014A470(arg0, arg2));
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001672C8);

INCLUDE_ASM("asm/nonmatchings/main", func_00167360);

void func_001673C8(void) {
    s32 i;
    for (i = 0;
    i < 3;
    i++) { D_004B3600[i] = 0;
    D_004B3610[i] = 0;
    D_004B3620[i] = 0;
    D_004B3630[i] = 0;
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_00167420);

INCLUDE_ASM("asm/nonmatchings/main", func_00167538);

INCLUDE_ASM("asm/nonmatchings/main", func_001675E8);

INCLUDE_ASM("asm/nonmatchings/main", func_00167740);

s32 func_001677D0(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = 0;
    if (arg1 < 4) { if (arg1 >= 0) r = func_00167740(arg0, arg1, arg2);
    } return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00167808);

void func_001678B8(void) {
    s32 i;
    for (i = 0;
    i < 3;
    i++) { func_00167538(2, i);
    func_00167538(3, i);
    } func_001BA650();
}

void func_00167908(s32 a, s32 b, s32 c, s32 d) {
    f32 v[4];
    s32 h = func_00167740(a, 0, 0);
    v[2] = func_0014A538(a, c);
    v[1] = func_0014A538(a, c);
    v[0] = func_0014A538(a, c);
    func_001B6ED8(h, d, v);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00167998);

INCLUDE_ASM("asm/nonmatchings/main", func_00167A58);

INCLUDE_ASM("asm/nonmatchings/main", func_00167B18);

INCLUDE_ASM("asm/nonmatchings/main", func_00167C30);

INCLUDE_ASM("asm/nonmatchings/main", func_00167DA8);

INCLUDE_ASM("asm/nonmatchings/main", func_00167E50);

INCLUDE_ASM("asm/nonmatchings/main", func_00167F48);

INCLUDE_ASM("asm/nonmatchings/main", func_00168030);

void func_001680E0(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    s32 h = func_00167740(a, 0, 0);
    func_001B8C10(h, d, e, func_0014A470(a, c), f);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00168168);

INCLUDE_ASM("asm/nonmatchings/main", func_00168238);

INCLUDE_ASM("asm/nonmatchings/main", func_001682F8);

s32 func_00168398(s32 a0, s32 a1, s32 a2) {
    s32 r = func_00167740((s32)func_00148118(func_0014A470(a0, a2)), 0, 0);
    func_001B6208(r, 1);
    return r;
}

s32 func_001683E8(s32 a0, s32 a1, s32 a2) {
    s32 r = func_00167740((s32)func_00148118(func_0014A470(a0, a2)), 0, 0);
    func_001B6208(r, 0);
    return r;
}

s32 func_00168438(void) {
    func_001678B8();
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00168458);

s32 func_001684D8(s32 a0, s32 a1, s32 a2) {
    s32 h = func_00167740(a0, 0, 0);
    func_001B78A8(h, func_0014A538(a0, a2));
    return h;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00168538);

f32 func_00168588(void) {
    f32 r = func_001B9760();
    return r;
}

s32 func_001685A8(s32 arg0, s32 arg1, s32 arg2) {
    func_00167908(arg0, arg1, arg2, 1);
    return 0;
}

s32 func_001685C8(s32 arg0, s32 arg1, s32 arg2) {
    func_00167998(arg0, arg1, arg2, 1);
    return 0;
}

s32 func_001685E8(s32 arg0, s32 arg1, s32 arg2) {
    func_00167A58(arg0, arg1, arg2, 1);
    return 0;
}

s32 func_00168608(s32 arg0, s32 arg1, s32 arg2) {
    func_00167B18(arg0, arg1, arg2, 1, 0);
    return 0;
}

s32 func_00168630(s32 arg0, s32 arg1, s32 arg2) {
    func_00167B18(arg0, arg1, arg2, 1, -1);
    return 0;
}

s32 func_00168658(s32 arg0, s32 arg1, s32 arg2) {
    func_00167C30(arg0, arg1, arg2, 1, -1);
    return 0;
}

s32 func_00168680(s32 arg0, s32 arg1, s32 arg2) {
    func_00167C30(arg0, arg1, arg2, 1, 0);
    return 0;
}

s32 func_001686A8(s32 arg0, s32 arg1, s32 arg2) {
    func_00167C30(arg0, arg1, arg2, 1, 1);
    return 0;
}

s32 func_001686D0(s32 arg0, s32 arg1, s32 arg2) {
    func_00167DA8(arg0, arg1, arg2, 1);
    return 0;
}

s32 func_001686F0(s32 arg0, s32 arg1, s32 arg2) {
    func_00167E50(arg0, arg1, arg2, 1);
    return 0;
}

s32 func_00168710(s32 arg0, s32 arg1, s32 arg2) {
    func_00167F48(arg0, arg1, arg2, 1, 0);
    return 0;
}

s32 func_00168738(s32 arg0, s32 arg1, s32 arg2) {
    func_00167F48(arg0, arg1, arg2, 1, 1);
    return 0;
}

s32 func_00168760(s32 arg0, s32 arg1, s32 arg2) {
    func_00168030(arg0, arg1, arg2, 1, 0);
    return 0;
}

s32 func_00168788(s32 arg0, s32 arg1, s32 arg2) {
    func_00168030(arg0, arg1, arg2, 1, 1);
    return 0;
}

s32 func_001687B0(s32 arg0) {
    s32 r = func_00167740(arg0, 0, 0);
    func_001B83E8(r, 1);
    return r;
}

s32 func_001687F0(s32 a, s32 b, s32 c) {
    s32 h = func_00167740(a, 0, 0);
    func_001B8460(h, 1, func_0014A470(a, c) & 1);
    return h;
}

s32 func_00168858(s32 arg0, s32 arg1, s32 arg2) {
    func_001680E0(arg0, arg1, arg2, 1, 0, 1);
    return 0;
}

s32 func_00168880(s32 arg0, s32 arg1, s32 arg2) {
    func_001680E0(arg0, arg1, arg2, 1, 1, 1);
    return 0;
}

s32 func_001688A8(s32 arg0, s32 arg1, s32 arg2) {
    func_001680E0(arg0, arg1, arg2, 1, 0, 3);
    return 0;
}

s32 func_001688D0(s32 arg0, s32 arg1, s32 arg2) {
    func_001680E0(arg0, arg1, arg2, 1, 1, 3);
    return 0;
}

s32 func_001688F8(s32 arg0, s32 arg1, s32 arg2) {
    func_00168168(arg0, arg1, arg2, 1, 0);
    return 0;
}

s32 func_00168920(s32 arg0, s32 arg1, s32 arg2) {
    func_00168168(arg0, arg1, arg2, 1, 1);
    return 0;
}

s32 func_00168948(s32 arg0, s32 arg1, s32 arg2) {
    func_00168238(arg0, arg1, arg2, 1);
    return 0;
}

s32 func_00168968(s32 arg0, s32 arg1, s32 arg2) {
    func_001682F8(arg0, arg1, arg2, 1);
    return 0;
}

s32 func_00168988(s32 arg0) {
    s32 r = func_00167740(arg0, 0, 0);
    func_001B91F8(r, 1);
    return r;
}

s32 func_001689C8(s32 arg0) {
    s32 r = func_00167740(arg0, 0, 0);
    func_001B94E0(r, 1);
    return r;
}

s32 func_00168A08(s32 a) {
    s32 r = 5;
    if (func_001B93C0(func_00167740(a, 0, 0), 1)) r = 0;
    return r;
}

s32 func_00168A48(s32 arg0) {
    s32 r = func_001B93C0(func_00167740(arg0, 0, 0), 1);
    return r;
}

s32 func_00168A78(s32 arg0, s32 arg1, s32 arg2) {
    func_00167908(arg0, arg1, arg2, 0);
    return 0;
}

s32 func_00168A98(s32 arg0, s32 arg1, s32 arg2) {
    func_00167998(arg0, arg1, arg2, 0);
    return 0;
}

s32 func_00168AB8(s32 arg0, s32 arg1, s32 arg2) {
    func_00167A58(arg0, arg1, arg2, 0);
    return 0;
}

s32 func_00168AD8(s32 arg0, s32 arg1, s32 arg2) {
    func_00167B18(arg0, arg1, arg2, 0, 0);
    return 0;
}

s32 func_00168B00(s32 arg0, s32 arg1, s32 arg2) {
    func_00167B18(arg0, arg1, arg2, 0, -1);
    return 0;
}

s32 func_00168B28(s32 arg0, s32 arg1, s32 arg2) {
    func_00167C30(arg0, arg1, arg2, 0, -1);
    return 0;
}

s32 func_00168B50(s32 arg0, s32 arg1, s32 arg2) {
    func_00167C30(arg0, arg1, arg2, 0, 0);
    return 0;
}

s32 func_00168B78(s32 arg0, s32 arg1, s32 arg2) {
    func_00167C30(arg0, arg1, arg2, 0, 1);
    return 0;
}

s32 func_00168BA0(s32 arg0, s32 arg1, s32 arg2) {
    func_00167DA8(arg0, arg1, arg2, 0);
    return 0;
}

s32 func_00168BC0(s32 arg0, s32 arg1, s32 arg2) {
    func_00167E50(arg0, arg1, arg2, 0);
    return 0;
}

s32 func_00168BE0(s32 arg0, s32 arg1, s32 arg2) {
    func_00167F48(arg0, arg1, arg2, 0, 0);
    return 0;
}

s32 func_00168C08(s32 arg0, s32 arg1, s32 arg2) {
    func_00167F48(arg0, arg1, arg2, 0, 1);
    return 0;
}

s32 func_00168C30(s32 arg0, s32 arg1, s32 arg2) {
    func_00168030(arg0, arg1, arg2, 0, 0);
    return 0;
}

s32 func_00168C58(s32 arg0, s32 arg1, s32 arg2) {
    func_00168030(arg0, arg1, arg2, 0, 1);
    return 0;
}

s32 func_00168C80(s32 arg0) {
    s32 r = func_00167740(arg0, 0, 0);
    func_001B83E8(r, 0);
    return r;
}

s32 func_00168CC0(s32 a, s32 b, s32 c) {
    s32 h = func_00167740(a, 0, 0);
    func_001B8460(h, 0, func_0014A470(a, c) & 1);
    return h;
}

s32 func_00168D28(s32 arg0, s32 arg1, s32 arg2) {
    func_001680E0(arg0, arg1, arg2, 0, 0, 1);
    return 0;
}

s32 func_00168D50(s32 arg0, s32 arg1, s32 arg2) {
    func_001680E0(arg0, arg1, arg2, 0, 1, 1);
    return 0;
}

s32 func_00168D78(s32 arg0, s32 arg1, s32 arg2) {
    func_001680E0(arg0, arg1, arg2, 0, 0, 3);
    return 0;
}

s32 func_00168DA0(s32 arg0, s32 arg1, s32 arg2) {
    func_001680E0(arg0, arg1, arg2, 0, 1, 3);
    return 0;
}

s32 func_00168DC8(s32 arg0, s32 arg1, s32 arg2) {
    func_00168168(arg0, arg1, arg2, 0, 0);
    return 0;
}

s32 func_00168DF0(s32 arg0, s32 arg1, s32 arg2) {
    func_00168168(arg0, arg1, arg2, 0, 1);
    return 0;
}

s32 func_00168E18(s32 arg0, s32 arg1, s32 arg2) {
    func_00168238(arg0, arg1, arg2, 0);
    return 0;
}

s32 func_00168E38(s32 arg0, s32 arg1, s32 arg2) {
    func_001682F8(arg0, arg1, arg2, 0);
    return 0;
}

s32 func_00168E58(s32 arg0) {
    s32 r = func_00167740(arg0, 0, 0);
    func_001B91F8(r, 0);
    return r;
}

s32 func_00168E98(s32 arg0) {
    s32 r = func_00167740(arg0, 0, 0);
    func_001B94E0(r, 0);
    return r;
}

s32 func_00168ED8(s32 a) {
    s32 r = 5;
    if (func_001B93C0(func_00167740(a, 0, 0), 0)) r = 0;
    return r;
}

s32 func_00168F18(s32 arg0) {
    s32 r = func_001B93C0(func_00167740(arg0, 0, 0), 0);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00168F48);

INCLUDE_ASM("asm/nonmatchings/main", func_00168FF8);

INCLUDE_ASM("asm/nonmatchings/main", func_001690A8);

INCLUDE_ASM("asm/nonmatchings/main", func_00169190);

s32 func_00169278(s32 a, s32 b, s32 c) {
    s32 h = func_00167740(a, 0, 0);
    func_001B6498(h, 0, func_0014A470(a, c) ^ 0xFFFF);
    return h;
}

s32 func_001692E0(s32 a, s32 b, s32 c) {
    s32 h = func_00167740(a, 0, 0);
    func_001B6498(h, 1, func_0014A470(a, c) ^ 0xFFFF);
    return h;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00169348);

INCLUDE_ASM("asm/nonmatchings/main", func_00169428);

s32 func_00169598(s32 arg0, s32 arg1, s32 arg2) {
    func_00169348(arg0, arg1, arg2, 1);
    return 0;
}

s32 func_001695B8(s32 arg0, s32 arg1, s32 arg2) {
    func_00169348(arg0, arg1, arg2, 0);
    return 0;
}

s32 func_001695D8(s32 arg0, s32 arg1, s32 arg2) {
    func_00169428(arg0, arg1, arg2, 1, 1);
    return 0;
}

s32 func_00169600(s32 arg0, s32 arg1, s32 arg2) {
    func_00169428(arg0, arg1, arg2, 0, 1);
    return 0;
}

s32 func_00169628(s32 arg0, s32 arg1, s32 arg2) {
    func_00169428(arg0, arg1, arg2, 1, 2);
    return 0;
}

s32 func_00169650(s32 arg0, s32 arg1, s32 arg2) {
    func_00169428(arg0, arg1, arg2, 0, 2);
    return 0;
}

s32 func_00169678(s32 arg0, s32 arg1, s32 arg2) {
    func_00169428(arg0, arg1, arg2, 1, 3);
    return 0;
}

s32 func_001696A0(s32 arg0, s32 arg1, s32 arg2) {
    func_00169428(arg0, arg1, arg2, 1, 4);
    return 0;
}

s32 func_001696C8(s32 a0, s32 a1, s32 a2) {
    s32 h = func_00167740(a0, 0, 0);
    func_001B62B0(h, func_0014A470(a0, a2));
    return h;
}

s32 func_00169728(s32 a0, s32 a1, s32 a2) {
    s32 h = func_00167740(a0, 0, 0);
    func_001B9878(h, func_0014A470(a0, a2));
    return h;
}

s32 func_00169788(s32 a0, s32 a1, s32 a2) {
    s32 h = func_00167740(a0, 0, 0);
    func_001B7968(h, func_0014A470(a0, a2));
    return h;
}

s32 func_001697E8(s32 a, s32 b, s32 c) {
    s32 h = func_00167740(a, 0, 0);
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    func_001B7A00(h, y, x);
    return h;
}

s32 func_00169868(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_001BCDA0((func_0014A470(arg0, arg2) & 1) | 0xE);
    return r;
}

s32 func_00169890(s32 arg0) {
    s32 r = func_00167740(arg0, 0, 0);
    func_001B9910(r, 0);
    return r;
}

s32 func_001698D0(s32 arg0) {
    s32 r = func_00167740(arg0, 0, 0);
    func_001B9910(r, 1);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00169910);

s32 func_001699F0(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    func_001BA100(func_0014A470(a0, a2), x);
    return 0;
}

s32 func_00169A50(s32 arg0, s32 arg1, s32 arg2) {
    u32 v = func_0014A470(arg0, arg2);
    func_001BA0A8(v, 0, v);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00169A80);

s32 func_00169B30(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    func_001BA620(func_0014A470(a0, a2), 0, x);
    return 0;
}

s32 func_00169B90(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    func_001BA620(func_0014A470(a0, a2), 1, x);
    return 0;
}

s32 func_00169BF0(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    func_001BA398(y, 0, x, 1);
    return 0;
}

s32 func_00169C58(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    func_001BA398(y, 0, x, 3);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00169CC0);

s32 func_00169D58(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    func_001BA398(y, 1, x, 1);
    return 0;
}

s32 func_00169DC0(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    func_001BA398(y, 1, x, 3);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00169E28);

s32 func_00169EC0(s32 arg0, s32 arg1, s32 arg2) {
    func_001BA2C0(func_0014A470(arg0, arg2), 0);
    return 0;
}

s32 func_00169EF0(s32 arg0, s32 arg1, s32 arg2) {
    func_001BA2C0(func_0014A470(arg0, arg2), 1);
    return 0;
}

void func_00169F20(s32 a, s32 *b, s32 c) {
    func_00151A50(a);
    *b = func_0014A470(a, c);
}

s32 func_00169F70(s32 arg0, s32 *arg1) {
    s32 r = 5;
    if (func_001BA338(*arg1, 1) != 0) r = 0;
    return r;
}

void func_00169FA8(s32 a, s32 *b, s32 c) {
    func_00151A50(a);
    *b = func_0014A470(a, c);
}

s32 func_00169FF8(s32 arg0, s32 *arg1) {
    s32 r = 5;
    if (func_001BA338(*arg1, 0) != 0) r = 0;
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0016A030);

s32 func_0016A120(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_0016A030(arg0, arg1, arg2, 0, 1);
    return r;
}

s32 func_0016A140(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_0016A030(arg0, arg1, arg2, 1, 1);
    return r;
}

s32 func_0016A160(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_0016A030(arg0, arg1, arg2, 0, 2);
    return r;
}

s32 func_0016A180(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_0016A030(arg0, arg1, arg2, 1, 2);
    return r;
}

s32 func_0016A1A0(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_0016A030(arg0, arg1, arg2, 0, 3);
    return r;
}

s32 func_0016A1C0(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_0016A030(arg0, arg1, arg2, 1, 3);
    return r;
}

s32 func_0016A1E0(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_0016A030(arg0, arg1, arg2, 0, 4);
    return r;
}

s32 func_0016A200(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_0016A030(arg0, arg1, arg2, 1, 4);
    return r;
}

s32 func_0016A220(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_0016A030(arg0, arg1, arg2, 0, 5);
    return r;
}

s32 func_0016A240(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_0016A030(arg0, arg1, arg2, 1, 5);
    return r;
}

s32 func_0016A260(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_0016A030(arg0, arg1, arg2, 0, 6);
    return r;
}

s32 func_0016A280(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_0016A030(arg0, arg1, arg2, 1, 6);
    return r;
}

s32 func_0016A2A0(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_0016A030(arg0, arg1, arg2, 0, 7);
    return r;
}

s32 func_0016A2C0(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_0016A030(arg0, arg1, arg2, 1, 7);
    return r;
}

s32 func_0016A2E0(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_0016A030(arg0, arg1, arg2, 0, 8);
    return r;
}

s32 func_0016A300(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_0016A030(arg0, arg1, arg2, 1, 8);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0016A320);

s32 func_0016A400(s32 arg0, s32 arg1, s32 arg2) {
    func_0016A320(arg0, arg1, arg2, 1);
    return 0;
}

s32 func_0016A420(s32 arg0, s32 arg1, s32 arg2) {
    func_0016A320(arg0, arg1, arg2, 2);
    return 0;
}

s32 func_0016A440(s32 arg0, s32 arg1, s32 arg2) {
    func_0016A320(arg0, arg1, arg2, 3);
    return 0;
}

s32 func_0016A460(s32 arg0, s32 arg1, s32 arg2) {
    func_0016A320(arg0, arg1, arg2, 4);
    return 0;
}

s32 func_0016A480(s32 arg0, s32 arg1, s32 arg2) {
    func_0016A320(arg0, arg1, arg2, 5);
    return 0;
}

s32 func_0016A4A0(s32 arg0, s32 arg1, s32 arg2) {
    func_0016A320(arg0, arg1, arg2, 6);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0016A4C0);

s32 func_0016A5C8(s32 arg0) {
    func_001BB988(func_00167740(arg0, 0, 0), 0);
    return 0;
}

s32 func_0016A5F8(s32 arg0) {
    func_001BB988(func_00167740(arg0, 0, 0), 1);
    return 0;
}

s32 func_0016A628(s32 arg0, s32 arg1, s32 arg2) {
    func_001BBA40(func_0014A470(arg0, arg2));
    return 0;
}

s32 func_0016A650(s32 a) {
    s32 r = 5;
    if (func_001BBA90(func_00167740(a, 0, 0), 1)) r = 0;
    return r;
}

s32 func_0016A690(s32 a) {
    s32 r = 5;
    if (func_001BBA90(func_00167740(a, 0, 0), 0)) r = 0;
    return r;
}

void func_0016A6D0(s32 arg0, s32 *arg1, s32 arg2) {
    *arg1 = func_0014A470(arg0, arg2);
}

s32 func_0016A700(s32 arg0, s32 *arg1) {
    s32 r = 5;
    if (func_001BBB00(*arg1) != 0) r = 0;
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0016A730);

INCLUDE_ASM("asm/nonmatchings/main", func_0016A7A0);

s32 func_0016A878(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_0016A7A0(arg0, arg1, arg2, 1);
    return r;
}

s32 func_0016A898(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_0016A7A0(arg0, arg1, arg2, 0);
    return r;
}

s32 func_0016A8B8(s32 arg0) {
    s32 r = func_00167740(arg0, 0, 0);
    func_0016A9D0(r, 1);
    return r;
}

s32 func_0016A8F8(s32 arg0) {
    s32 r = func_00167740(arg0, 0, 0);
    func_0016AA20(r, 1);
    return r;
}

s32 func_0016A938(s32 arg0) {
    s32 r = func_00167740(arg0, 0, 0);
    func_0016A9D0(r, 0);
    return r;
}

s32 func_0016A978(s32 arg0) {
    s32 r = func_00167740(arg0, 0, 0);
    func_0016AA20(r, 0);
    return r;
}

void func_0016A9B8(void) {
    D_004B31D0[0] = 0;
    D_004B31D0[1] = 0;
}

void func_0016A9D0(s32 a, s32 b) {
    if (func_001B5D68(a) == a) { b &= 1;
    D_004B31D0[b] = 0;
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_0016AA20);

INCLUDE_ASM("asm/nonmatchings/main", func_0016AB00);

INCLUDE_ASM("asm/nonmatchings/main", func_0016AB90);

INCLUDE_ASM("asm/nonmatchings/main", func_0016AC38);

s32 func_0016ACC0(s32 a, s32 b, s32 c) {
    s16 v[4];
    v[0] = 1;
    v[3] = func_0014A470(a, c);
    v[2] = func_0014A470(a, c);
    v[1] = func_0014A470(a, c);
    func_0030C840(v);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0016AD30);

s32 func_0016ADE0(s32 a, s32 b, s32 c) {
    f32 v[4];
    v[3] = 1.0f;
    v[2] = func_0014A538(a, c);
    v[1] = func_0014A538(a, c);
    v[0] = func_0014A538(a, c);
    func_0030C528(v);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0016AE50);

s32 func_0016AF18(s32 a, s32 b, s32 c) {
    f32 v[4];
    v[3] = 1.0f;
    v[2] = func_0014A538(a, c);
    v[1] = func_0014A538(a, c);
    v[0] = func_0014A538(a, c);
    func_0030C640(v);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0016AF88);

s32 func_0016B038(s32 arg0, s32 arg1, s32 arg2) {
    func_0030B9D8(func_0014A538(arg0, arg2));
    return 0;
}

s32 func_0016B060(s32 a, s32 b, s32 c) {
    f32 x = func_0014A538(a, c);
    f32 y = func_0014A538(a, c);
    func_0030BA08(0, x);
    func_0030BA08(1, y);
    return 0;
}

s32 func_0016B0D8(s32 arg0, s32 arg1, s32 arg2) {
    func_0030C650(func_0014A470(arg0, arg2));
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0016B100);

s32 func_0016B1E8(void) {
    s32 r = func_0030BE30();
    return r;
}

s32 func_0016B208(void) {
    s32 r = func_0030BE58();
    return r;
}

s32 func_0016B228(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_0030BCB0(func_0014A470(arg0, arg2));
    return r;
}

f32 func_0016B250(void) {
    f32 r = func_0030BCA0();
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0016B270);

INCLUDE_ASM("asm/nonmatchings/main", func_0016B2A0);

s32 func_0016B2D0(void) {
    s32 r = func_00308E20(3);
    return r;
}

s32 func_0016B2F0(void) {
    s32 r = func_00308E20(1);
    return r;
}

void *func_0016B310(void) {
    return &D_0047DA28;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0016B320);

void func_0016B400(void) {
}

s32 func_0016B408(void) {
    s32 r = func_002BB5F8(0x28F0);
    return r;
}

void func_0016B428(void) {
    func_002BB730(10480);
}

s32 func_0016B430(void) {
    return D_0035F202;
}

void func_0016B440(void) {
    D_0035F202 = 1;
}

void func_0016B450(void) {
    D_0035F20C = 4;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0016B460);

INCLUDE_ASM("asm/nonmatchings/main", func_0016B4C0);

INCLUDE_ASM("asm/nonmatchings/main", func_0016B588);

void func_0016B618(void) {
}

void func_0016B620(void) {
}

void func_0016B628(s32 arg0) {
    if (arg0) D_0035F210 = 3;
    else D_0035F210 = 0;
}

void func_0016B648(void) {
    s32 m;
    D_0035F202 = 0;
    func_00172868();
    func_0016DE40();
    m = D_0035F20C;
    if (m == 0) return;
    if (m == 1) return;
    if (m == 2) { if (D_0035F204) (*(void (**)(void))D_0035F214)();
    };
}

s32 func_0016B6B0(s32 arg0) {
    s32 r = func_00126F68(arg0, 6, (s32)D_0047DB38, 0x303);
    return r;
}

void func_0016B6D8(s32 arg0) {
    func_00127188(arg0, 6);
}

void func_0016B6E0(void) {
}

void func_0016B6E8(void) {
    func_0021A368();
}

void func_0016B6F0(void) {
    func_0021A3C0();
    func_0021A410();
}

void func_0016B710(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_0016B718);

void func_0016B8D8(void) {
}

void func_0016B8E0(s32 a) {
    if (!D_004B3640) func_0016B320(D_0047DB58, D_0047DB38, 0x3BF);
    *(s32 *)(D_004B3644 + 0x505C0) |= a;
}

void func_0016B940(s32 a) {
    if (!D_004B3640) func_0016B320(D_0047DB58, D_0047DB38, 0x3C4);
    *(s32 *)(D_004B3644 + 0x505C0) &= ~a;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0016B9A8);

INCLUDE_ASM("asm/nonmatchings/main", func_0016BA38);

void func_0016BAD8(void) {
    if (D_0035F201) { if (D_004B3644) D_004B3644[0x5076D] = 0;
    func_0033ED50(D_0047DB70);
    func_001B97E0(0, 0, 0, 0, 0, 0);
    D_0035F201 = 0;
    };
}

void func_0016BB48(s32 *arg0) {
    arg0[0] = 0;
    arg0[1] = 0;
}

void func_0016BB58(void) {
}

s32 func_0016BB60(void) {
    return 0;
}

s32 func_0016BB68(void) {
    return 0;
}

s32 func_0016BB70(void) {
    return D_0035F208;
}

s32 func_0016BB80(void) {
    return 0;
}

s32 func_0016BB88(void) {
    return 0;
}

s32 func_0016BB90(void) {
    return 0;
}

s32 func_0016BB98(void) {
    return 0;
}

s32 func_0016BBA0(void) {
    return 0;
}

void func_0016BBA8(void) {
}

s32 func_0016BBB0(void) {
    return 0;
}

void func_0016BBB8(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_0016BBC0);

s32 func_0016BC88(void) {
    return 0;
}

s32 func_0016BC90(void) {
    return 0;
}

void func_0016BC98(void) {
}

s32 func_0016BCA0(void) {
    return 0;
}

void func_0016BCA8(void) {
}

s32 func_0016BCB0(void) {
    return 0;
}

void func_0016BCB8(void) {
}

s32 func_0016BCC0(void) {
    return 0;
}

void func_0016BCC8(void) {
}

void func_0016BCD0(void) {
}

void func_0016BCD8(void) {
}

void func_0016BCE0(void) {
}

void func_0016BCE8(void) {
}

s32 func_0016BCF0(void) {
    return 0;
}

s32 func_0016BCF8(void) {
    return 0;
}

void func_0016BD00(void) {
}

s32 func_0016BD08(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0016BD10);

void func_0016BDD8(void) {
}

s32 func_0016BDE0(void) {
    return 0xF71C0;
}

void func_0016BDF0(void) {
}

void func_0016BDF8(void) {
}

s32 func_0016BE00(void) {
    return 0;
}

void func_0016BE08(void) {
}

void func_0016BE10(void) {
}

s32 func_0016BE18(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0016BE20);

void func_0016BEE8(s32 arg0, s32 *arg1) {
    *arg1 = 0;
}

s32 func_0016BEF0(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0016BEF8);

s32 func_0016BFC0(void) {
    return D_004B3640 != 0;
}

s32 func_0016BFD0(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0016BFD8);

void func_0016C098(void) {
    ((void (*)(void))D_0035F540)();
}

INCLUDE_ASM("asm/nonmatchings/main", func_0016C0C0);

INCLUDE_ASM("asm/nonmatchings/main", func_0016C160);

INCLUDE_ASM("asm/nonmatchings/main", func_0016C198);

void func_0016C2E8(void) {
}

s32 func_0016C2F0(void) {
    return 5;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0016C2F8);

void func_0016C3F8(void) {
}

s32 func_0016C400(void) {
    return ((s32 (*)(void))D_0035F88C)() == 3 ? 5 : 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0016C430);

s32 func_0016C4F8(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    ((void (*)(s32, s32))D_0035F8B4)(y, x);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0016C560);

void *func_0016C598(void) {
    return &D_0035F370;
}

void func_0016C5A8(void) {
    D_004B5728 = 0;
    D_004B572C = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0016C5C0);

INCLUDE_ASM("asm/nonmatchings/main", func_0016C690);

INCLUDE_ASM("asm/nonmatchings/main", func_0016C760);

INCLUDE_ASM("asm/nonmatchings/main", func_0016CA78);

void func_0016CAE8(s32 arg0) {
    D_004B5728 = arg0;
    D_004B572C = func_00325190(arg0);
}

s32 func_0016CB10(s32 arg0) {
    s32 r = func_00323B10(arg0);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0016CB30);

INCLUDE_ASM("asm/nonmatchings/main", func_0016CB60);

INCLUDE_ASM("asm/nonmatchings/main", func_0016CC08);

INCLUDE_ASM("asm/nonmatchings/main", func_0016CCD8);

INCLUDE_ASM("asm/nonmatchings/main", func_0016CEB0);

INCLUDE_ASM("asm/nonmatchings/main", func_0016CF00);

INCLUDE_ASM("asm/nonmatchings/main", func_0016D208);

INCLUDE_ASM("asm/nonmatchings/main", func_0016D258);

INCLUDE_ASM("asm/nonmatchings/main", func_0016D2A8);

INCLUDE_ASM("asm/nonmatchings/main", func_0016D2D8);

void func_0016D328(s32 arg0, u64 arg1, u64 arg2, u64 arg3) {
    func_0016D2A8(arg0, 0x51, (arg1 << 59) | (arg3 << 48) | (arg2 << 32));
}

void func_0016D348(s32 arg0, u32 arg1, u32 arg2) {
    func_0016D2A8(arg0, 0x52, ((u64)arg2 << 32) | arg1);
}

void func_0016D360(s32 arg0, u32 arg1) {
    func_0016D2A8(arg0, 0x53, arg1);
}

void func_0016D370(s32 arg0) {
    *(volatile s32 *)0x1000A030 = arg0;
    *(volatile s32 *)0x1000A020 = 0;
    *(volatile s32 *)0x1000A000 = 0x105;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0016D3A0);

INCLUDE_ASM("asm/nonmatchings/main", func_0016D630);

INCLUDE_ASM("asm/nonmatchings/main", func_0016D6B8);

void func_0016D868(u64 *arg0, u32 arg1, u32 arg2, u32 arg3) {
    *arg0 = ((u64)arg1 << 32) | ((u64)arg2 << 28) | (u64)arg3;
}

void func_0016D890(s32 *arg0, s32 arg1) {
    arg0[0] = arg1 | 0x10000000;
    arg0[1] = 0;
    arg0[2] = 0;
    arg0[3] = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0016D8B0);

INCLUDE_ASM("asm/nonmatchings/main", func_0016D8D0);

INCLUDE_ASM("asm/nonmatchings/main", func_0016D930);

INCLUDE_ASM("asm/nonmatchings/main", func_0016D9C8);

INCLUDE_ASM("asm/nonmatchings/main", func_0016DAC8);

INCLUDE_ASM("asm/nonmatchings/main", func_0016DB10);

void func_0016DC40(void) {
}

void func_0016DC48(s32 i) {
    u8 *p = D_005B7228 + i * 0x30;
    switch (*(s8 *)(p + 0xD)) { case 0: func_00171920(i);
    break;
    case 1: func_00170D58(i);
    break;
    };
}

void func_0016DC88(s32 i, s32 b, s32 c) {
    u8 *p = D_005B7228 + i * 0x30;
    switch (*(s8 *)(p + 0xD)) { case 0: func_001719D0(i, b, c & 0xFF);
    break;
    case 1: func_00170E10(i, b, c & 0xFF, (c >> 8) & 0xFF);
    break;
    };
}

s32 func_0016DCD0(s32 arg0) {
    u8 *p = D_005B7228;
    return *(s8 *)(p + arg0 * 0x30 + 0xD);
}

void func_0016DCF0(s32 i) {
    u8 *p = D_005B7228 + i * 0x30;
    switch (*(s8 *)(p + 0xD)) { case 0: func_001711C0(i);
    break;
    case 1: func_00170338(i);
    break;
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_0016DD30);

INCLUDE_ASM("asm/nonmatchings/main", func_0016DD98);

INCLUDE_ASM("asm/nonmatchings/main", func_0016DE40);

void func_0016DE70(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_0016DE78);

INCLUDE_ASM("asm/nonmatchings/main", func_0016DFD8);

INCLUDE_ASM("asm/nonmatchings/main", func_0016E070);

INCLUDE_ASM("asm/nonmatchings/main", func_0016E0A8);

s32 func_0016E0E8(void) {
    return 0x1FA0040;
}

s32 func_0016E0F8(void) {
    return 0x60000;
}

s32 func_0016E100(void) {
    func_00172340();
    return *(s32 *)D_0035F498;
}

void func_0016E128(s32 arg0) {
    D_004B57BC = arg0;
}

s32 func_0016E138(void) {
    return D_004B57BC;
}

void func_0016E148(s32 arg0) {
    D_004B57C0 = arg0;
}

s32 func_0016E158(void) {
    return D_004B57C0;
}

void func_0016E168(s32 arg0) {
    D_004B57BC = arg0;
    D_004B57C0 = func_00325190(arg0);
}

s32 func_0016E190(s32 arg0) {
    s32 r;
    func_0033ED50(D_0047DDD0, arg0);
    r = func_00323B10(arg0);
    return r;
}

void func_0016E1C8(void) {
}

void func_0016E1D0(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_0016E1D8);

INCLUDE_ASM("asm/nonmatchings/main", func_0016E260);

INCLUDE_ASM("asm/nonmatchings/main", func_0016E338);

INCLUDE_ASM("asm/nonmatchings/main", func_0016E4C0);

INCLUDE_ASM("asm/nonmatchings/main", func_0016E548);

void func_0016E6B0(void) {
}

void func_0016E6B8(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_0016E6C0);

void func_0016E708(void) {
    func_0016E128(0);
    func_0016E148(0);
}

void *func_0016E728(void) {
    return &D_0035F488;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0016E738);

INCLUDE_ASM("asm/nonmatchings/main", func_0016E880);

INCLUDE_ASM("asm/nonmatchings/main", func_0016E8B8);

INCLUDE_ASM("asm/nonmatchings/main", func_0016E9C0);

INCLUDE_ASM("asm/nonmatchings/main", func_0016EB10);

void func_0016EB98(void) {
    if (D_004B58FC >= 0) { if (D_004B58F4 == 0) func_0034D3E8(D_004B58FC);
    D_004B58FC = -1;
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_0016EBE0);

void func_0016EEB0(s32 arg0) {
    *(volatile s32 *)0x1000B430 = arg0;
    *(volatile s32 *)0x1000B420 = 0;
    *(volatile s32 *)0x1000B400 = 0x105;
}

void func_0016EEE0(s32 arg0, s32 arg1) {
    *(volatile s32 *)0x1000B010 = arg0;
    *(volatile s32 *)0x1000B020 = arg1 << 6;
    *(volatile s32 *)0x1000B000 = 0x100;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0016EF10);

INCLUDE_ASM("asm/nonmatchings/main", func_0016F958);

INCLUDE_ASM("asm/nonmatchings/main", func_0016FB38);

INCLUDE_ASM("asm/nonmatchings/main", func_0016FBA8);

void func_0016FC40(void) {
    u8 *p = D_0035F498;
    *(u32 *)(p + 0x20) &= 0xFFFFFFF7;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0016FC60);

void func_0016FE30(void) {
    if (D_0035F494 != 0) (**(void (**)(void))D_0035F494)();
}

void func_0016FE60(s32 arg0, s32 arg1) {
    D_0035F480 = arg0;
    D_0035F484 = arg1;
}

s32 func_0016FE78(void) {
    if (D_0035F4B8 & 0x20) return 1;
    return 0;
}

void func_0016FE90(void) {
}

void func_0016FE98(void) {
}

void func_0016FEA0(void) {
}

void func_0016FEA8(void) {
}

void func_0016FEB0(void) {
}

void func_0016FEB8(void) {
}

void func_0016FEC0(void) {
}

void func_0016FEC8(void) {
}

void func_0016FED0(void) {
}

void func_0016FED8(void) {
}

void func_0016FEE0(void) {
}

void func_0016FEE8(void) {
}

void func_0016FEF0(void) {
}

void func_0016FEF8(void) {
}

void func_0016FF00(void) {
}

void func_0016FF08(s32 i, s32 j, s32 v) {
    u8 *e = D_005B7228 + i * 0x30;
    if (*(s32 *)e) { u8 *q = *(u8 **)(e + 4) + (j * 0x34 + 8);
    *(s16 *)(q + 0x1A) = 0;
    *(s32 *)(q + 4) = 0;
    *(s16 *)(q + 0x14) = 0;
    *(s16 *)(q + 0x16) = 0;
    *(s32 *)(q + 0x24) = 0;
    *(s32 *)(q + 0x28) = 0;
    *(s32 *)(q + 0x2C) = 0;
    *(s32 *)(q + 0x30) = 0;
    *(s16 *)(q + 0x18) = 0;
    *(s16 *)(q + 0x1C) = v;
    };
}

void func_0016FF68(s32 arg0, s32 arg1) {
    u8 *p = D_005B7228;
    *(p + arg0 * 0x30 + 0xE) = arg1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0016FF88);

INCLUDE_ASM("asm/nonmatchings/main", func_00170000);

INCLUDE_ASM("asm/nonmatchings/main", func_00170338);

INCLUDE_ASM("asm/nonmatchings/main", func_00170B58);

INCLUDE_ASM("asm/nonmatchings/main", func_00170D58);

INCLUDE_ASM("asm/nonmatchings/main", func_00170E10);

void func_00170E90(s32 i, s32 j, s32 v) {
    u8 *e = D_005B7228 + i * 0x30;
    if (*(s32 *)e) { u8 *q = *(u8 **)(e + 4) + (j * 0x34 + 0x408);
    *(s16 *)(q + 0x1A) = 0;
    *(s32 *)(q + 4) = 0;
    *(s16 *)(q + 0x14) = 0;
    *(s16 *)(q + 0x16) = 0;
    *(s32 *)(q + 0x24) = 0;
    *(s32 *)(q + 0x28) = 0;
    *(s32 *)(q + 0x2C) = 0;
    *(s32 *)(q + 0x30) = 0;
    *(s16 *)(q + 0x18) = 0;
    *(s16 *)(q + 0x1C) = v;
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_00170EF0);

INCLUDE_ASM("asm/nonmatchings/main", func_001711C0);

INCLUDE_ASM("asm/nonmatchings/main", func_00171790);

INCLUDE_ASM("asm/nonmatchings/main", func_001718A8);

INCLUDE_ASM("asm/nonmatchings/main", func_00171920);

INCLUDE_ASM("asm/nonmatchings/main", func_001719D0);

INCLUDE_ASM("asm/nonmatchings/main", func_00171A38);

INCLUDE_ASM("asm/nonmatchings/main", func_00171B18);

INCLUDE_ASM("asm/nonmatchings/main", func_00171BF8);

INCLUDE_ASM("asm/nonmatchings/main", func_00171CD8);

INCLUDE_ASM("asm/nonmatchings/main", func_00171DB8);

INCLUDE_ASM("asm/nonmatchings/main", func_00171E98);

INCLUDE_ASM("asm/nonmatchings/main", func_00171F78);

INCLUDE_ASM("asm/nonmatchings/main", func_00172058);

INCLUDE_ASM("asm/nonmatchings/main", func_00172138);

void func_00172218(s32 arg0) {
    D_0035F4FD = arg0;
}

void func_00172228(void) {
    s32 *g;
    s32 v;
    D_0035F508 = 0;
    func_0033ED50(D_0047E3A8, 0x6800);
    g = &D_004B994C;
    v = func_00126F68(0x6800, 6, (s32)D_0047E3C0, 0x24F);
    *g = v;
    func_0033EBE0(v, 0, 0x6800);
}

void func_00172288(void) {
    func_0016B320(D_0047E3D0, D_0047E3C0, 0x258);
}

void func_001722A0(void) {
    func_0016B320(D_0047E3F0, D_0047E3C0, 0x25D);
}

s32 func_001722B8(void) {
    return D_004B9930;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001722C8);

void func_00172330(void) {
    func_00313338(func_001722C8);
}

void *func_00172340(void) {
    return &D_005B7E28;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00172350);

void func_001723B8(void) {
    s32 i;
    for (i = 0;
    i < 0x40;
    i++) func_00172350(i);
    D_0035F4D4 = 0;
    D_004B9934 = 0;
    D_004B9938 = 0;
    D_0035F4D8 = 0;
    D_0035F4DC = 0;
    D_004B993C = 0;
    D_0035F4D0 = 0;
    func_0016C5A8();
}

INCLUDE_ASM("asm/nonmatchings/main", func_00172428);

INCLUDE_ASM("asm/nonmatchings/main", func_00172510);

INCLUDE_ASM("asm/nonmatchings/main", func_00172600);

INCLUDE_ASM("asm/nonmatchings/main", func_00172660);

s32 func_001726A8(s32 arg0) {
    return (*(s32 *)(arg0 * 4 + D_005B7E50) & 0x3FFFFF) + D_0035F504;
}

s32 func_001726D8(s32 arg0, s32 arg1) {
    s32 r = func_001726A8(*(s16 *)(arg0 * 2 + D_005B7E54) + arg1);
    return r;
}

s32 func_00172708(s32 arg0) {
    s32 r = func_001726A8(D_005B7E48 + arg0);
    return r;
}

void func_00172730(s32 arg0) {
    D_0035F4FC = arg0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00172740);

INCLUDE_ASM("asm/nonmatchings/main", func_00172868);

INCLUDE_ASM("asm/nonmatchings/main", func_00172890);

INCLUDE_ASM("asm/nonmatchings/main", func_00172A88);

INCLUDE_ASM("asm/nonmatchings/main", func_00172D98);

INCLUDE_ASM("asm/nonmatchings/main", func_00172E20);

void func_00172FF0(u8 *arg0) {
    func_00175E24(D_004B5930, 0x4000, *(s32 *)(arg0 + 0x20), arg0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00173008);

INCLUDE_ASM("asm/nonmatchings/main", func_001733D8);

INCLUDE_ASM("asm/nonmatchings/main", func_00173548);

INCLUDE_ASM("asm/nonmatchings/main", func_00173688);

INCLUDE_ASM("asm/nonmatchings/main", func_001736F8);

INCLUDE_ASM("asm/nonmatchings/main", func_00173A08);

INCLUDE_ASM("asm/nonmatchings/main", func_00173D40);

INCLUDE_ASM("asm/nonmatchings/main", func_00173F38);

INCLUDE_ASM("asm/nonmatchings/main", func_00174028);

INCLUDE_ASM("asm/nonmatchings/main", func_001740A0);

void *func_00174158(void) {
    return &D_0035F510;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00174168);

void func_00174198(s32 arg0) {
    D_0035F519 = arg0;
}

void func_001741A8(s32 arg0) {
    D_0035F51C = arg0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001741B8);

INCLUDE_ASM("asm/nonmatchings/main", func_00174C08);

INCLUDE_ASM("asm/nonmatchings/main", func_00174C80);

INCLUDE_ASM("asm/nonmatchings/main", func_00174CA8);

INCLUDE_ASM("asm/nonmatchings/main", func_00174CF0);

s32 func_00174E30(s32 arg0) {
    s32 r = func_00174CF0(arg0, 0, 0);
    return r;
}

s32 func_00174E50(s32 a, s32 b) {
    s32 r = func_00174CF0(func_001726D8(a, b), a, b);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00174E90);

void func_00174FC0(void) {
    ((void (*)(void))*(s32 *)D_004B9944)();
}

INCLUDE_ASM("asm/nonmatchings/main", func_00174FE8);

INCLUDE_ASM("asm/nonmatchings/main", func_001750D8);

INCLUDE_ASM("asm/nonmatchings/main", func_00175138);

INCLUDE_ASM("asm/nonmatchings/main", func_00175348);

INCLUDE_ASM("asm/nonmatchings/main", func_00175380);

void func_00175440(void) {
}

void func_00175448(void) {
    func_00175E5C(func_00175440);
    FlushCache(0);
    FlushCache(2);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00175478);

INCLUDE_ASM("asm/nonmatchings/main", func_001756D8);

s32 func_00175748(s32 a, s32 b) {
    s32 n = D_0035F508;
    s32 i;
    u8 *p;
    if (!n) return 0;
    p = (u8 *)D_004B994C;
    for (i = 0;
    i < n;
    i++, p += 0x34) { if (p[0] == a && *(s32 *)(p + 8) == b) return *(s32 *)(p + 0x10);
    } return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001757A8);

INCLUDE_ASM("asm/nonmatchings/main", func_001758B0);

INCLUDE_ASM("asm/nonmatchings/main", func_001758EC);

INCLUDE_ASM("asm/nonmatchings/main", func_001758F8);

INCLUDE_ASM("asm/nonmatchings/main", func_00175984);

INCLUDE_ASM("asm/nonmatchings/main", func_001759C8);

INCLUDE_ASM("asm/nonmatchings/main", func_00175C50);

INCLUDE_ASM("asm/nonmatchings/main", func_00175E24);

INCLUDE_ASM("asm/nonmatchings/main", func_00175E5C);

INCLUDE_ASM("asm/nonmatchings/main", func_00175EB4);

INCLUDE_ASM("asm/nonmatchings/main", func_00175ECC);

s32 func_00175F40(void) {
    s32 r = func_00178B58();
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00175F60);

void func_00175FF0(void) {
}

void func_00175FF8(void) {
}

void func_00176000(void) {
}

void func_00176008(void) {
}

s32 func_00176010(void) {
    return 0;
}

void func_00176018(void) {
}

s32 func_00176020(void) {
    return 0;
}

void func_00176028(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_00176030);

s32 func_00176100(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00176108);

void func_00176168(void) {
}

void func_00176170(void) {
}

void func_00176178(void) {
}

void func_00176180(void) {
}

void func_00176188(s32 a, s32 a1, s32 a2, s32 a3) {
    s32 v = D_004BAE9C - (a + 0x3F) / 64 * 64;
    D_004BAE9C = v;
    if (v < 0) func_00189D78(0, D_0047EB28, D_0047EB30, a3);
}

void func_001761D8(s32 arg0) {
    D_0035F538 = arg0;
}

s32 func_001761E8(void) {
    return D_0035F538 != 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001761F8);

s32 func_00176240(void) {
    return D_0035F530;
}

void func_00176250(void) {
}

void func_00176258(void) {
}

void func_00176260(void) {
}

void func_00176268(s32 arg0, s32 arg1) {
    *((u8 *)func_001D1590() + arg0) = arg1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001762A0);

void func_00176310(s32 arg0, s32 arg1) {
    func_00176580(arg0, arg1);
}

void func_00176318(s32 arg0) {
    func_001D0920(arg0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00176320);

INCLUDE_ASM("asm/nonmatchings/main", func_00176350);

void func_00176380(s32 arg0) {
    if (D_0035F590 == 0) { D_0035F5AC = 3;
    D_0035F5A8 = arg0;
    D_0035F590 = 1;
    };
}

void func_001763B8(s32 arg0) {
    func_00319508(arg0 | 0x80000000);
}

void func_001763C8(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_001763D0);

INCLUDE_ASM("asm/nonmatchings/main", func_00176450);

INCLUDE_ASM("asm/nonmatchings/main", func_001764D0);

INCLUDE_ASM("asm/nonmatchings/main", func_00176508);

s32 func_00176528(void) {
    return D_0035F618;
}

void func_00176538(s32 arg0) {
    D_0035F618 = arg0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00176548);

void func_00176580(s32 arg0, s32 arg1) {
    u8 *p = D_004BB2B0;
    *(p + arg0 * 0x18 + 0x10) = arg1;
}

s32 func_001765A0(s32 arg0) {
    u8 *p = D_004BB2B0;
    return *(s8 *)(p + arg0 * 0x18 + 0x10);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001765C0);

INCLUDE_ASM("asm/nonmatchings/main", func_001765F8);

void func_00176700(void) {
    func_001798D8();
}

void func_00176708(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_00176710);

INCLUDE_ASM("asm/nonmatchings/main", func_001767F8);

u8 *func_00176868(s32 arg0) {
    func_0033FF08((s32)D_004BB778, D_0047EB50, (void *)arg0);
    return D_004BB778;
}

s32 func_001768A8(s32 a, s32 b) {
    return func_001726D8(a, b) - *(s32 *)(D_004BB2B0 + a * 0x18);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001768E8);

INCLUDE_ASM("asm/nonmatchings/main", func_001769C0);

void func_00176A50(s32 a) {
    u8 buf[0x40];
    s32 r = func_0034ECC8(a, buf);
    if (r < 0) { func_0033ED50(D_0047EC50, a, r);
    return;
    } func_0033ED50(D_0047EC70, a);
    func_001769C0(buf);
}

s32 func_00176AB0(void) {
    return D_0035F649;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00176AC0);

INCLUDE_ASM("asm/nonmatchings/main", func_00176BB0);

INCLUDE_ASM("asm/nonmatchings/main", func_00176C50);

INCLUDE_ASM("asm/nonmatchings/main", func_00176E50);

INCLUDE_ASM("asm/nonmatchings/main", func_00176FD8);

INCLUDE_ASM("asm/nonmatchings/main", func_001770B8);

INCLUDE_ASM("asm/nonmatchings/main", func_001771E8);

INCLUDE_ASM("asm/nonmatchings/main", func_00177228);

INCLUDE_ASM("asm/nonmatchings/main", func_00177330);

INCLUDE_ASM("asm/nonmatchings/main", func_00177608);

s32 func_00177870(void) {
    s32 r;
    if (!func_0031C148()) return 3;
    func_00176508(D_0047EF00);
    r = func_0034F918(D_0047EF18, 0x4807, 0, 0, 0, 0);
    func_00176508(D_0047EF20);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001778E0);

INCLUDE_ASM("asm/nonmatchings/main", func_00177CB8);

INCLUDE_ASM("asm/nonmatchings/main", func_00177D50);

INCLUDE_ASM("asm/nonmatchings/main", func_00177E80);

INCLUDE_ASM("asm/nonmatchings/main", func_001783B8);

INCLUDE_ASM("asm/nonmatchings/main", func_00178440);

INCLUDE_ASM("asm/nonmatchings/main", func_001784C8);

INCLUDE_ASM("asm/nonmatchings/main", func_00178568);

INCLUDE_ASM("asm/nonmatchings/main", func_001785F8);

INCLUDE_ASM("asm/nonmatchings/main", func_00178680);

INCLUDE_ASM("asm/nonmatchings/main", func_001787E8);

s32 func_001788D0(void) {
    return D_0035F658;
}

void func_001788E0(s32 arg0, s32 arg1) {
    func_0033ED50(D_0047F370, arg1);
    func_00172218(0);
    func_001761D8(0);
    func_00172330();
}

s32 func_00178910(void) {
    return D_0035F658;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00178920);

INCLUDE_ASM("asm/nonmatchings/main", func_00178980);

INCLUDE_ASM("asm/nonmatchings/main", func_001789D8);

s32 func_00178B58(void) {
    if (D_0035F618) return 2;
    return D_0035F65C;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00178B78);

INCLUDE_ASM("asm/nonmatchings/main", func_00178CF8);

INCLUDE_ASM("asm/nonmatchings/main", func_00179018);

INCLUDE_ASM("asm/nonmatchings/main", func_00179228);

s32 func_00179308(void) {
    s32 v = D_0035F619;
    if (v == 2) return 1;
    if (v == -1) return 2;
    return v == -2 ? 3 : 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00179348);

INCLUDE_ASM("asm/nonmatchings/main", func_001794A0);

INCLUDE_ASM("asm/nonmatchings/main", func_001796A8);

INCLUDE_ASM("asm/nonmatchings/main", func_00179708);

INCLUDE_ASM("asm/nonmatchings/main", func_001797B0);

INCLUDE_ASM("asm/nonmatchings/main", func_001798D8);

void func_0017A028(void) {
    s32 i;
    for (i = 7;
    i >= 0;
    i--) D_004BB818[i] = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0017A060);

s32 func_0017A0F8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_0017A060(0, arg0, arg1, arg2);
    return r;
}

s32 func_0017A128(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_0017A060(1, arg0, arg1, arg2);
    return r;
}

s32 func_0017A158(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_0017A060(2, arg0, arg1, arg2);
    return r;
}

s32 func_0017A188(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_0017A060(3, arg0, arg1, arg2);
    return r;
}

s32 func_0017A1B8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_0017A060(4, arg0, arg1, arg2);
    return r;
}

s32 func_0017A1E8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_0017A060(5, arg0, arg1, arg2);
    return r;
}

s32 func_0017A218(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_0017A060(6, arg0, arg1, arg2);
    return r;
}

s32 func_0017A248(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_0017A060(7, arg0, arg1, arg2);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0017A278);

void func_0017A318(void) {
    func_0017A278(0);
}

void func_0017A320(void) {
    func_0017A278(1);
}

void func_0017A328(void) {
    func_0017A278(2);
}

void func_0017A330(void) {
    func_0017A278(3);
}

void func_0017A338(void) {
    func_0017A278(4);
}

void func_0017A340(void) {
    func_0017A278(5);
}

void func_0017A348(void) {
    func_0017A278(6);
}

void func_0017A350(void) {
    func_0017A278(7);
}

void func_0017A358(s32 i) {
    s32 *p = &D_004BB818[i];
    if (*(s32 *)(*p + 0x24)) func_00127188(*p, 6);
    *p = 0;
}

void func_0017A3A0(void) {
    func_0017A358(0);
}

void func_0017A3A8(void) {
    func_0017A358(1);
}

void func_0017A3B0(void) {
    func_0017A358(2);
}

void func_0017A3B8(void) {
    func_0017A358(3);
}

void func_0017A3C0(void) {
    func_0017A358(4);
}

void func_0017A3C8(void) {
    func_0017A358(5);
}

void func_0017A3D0(void) {
    func_0017A358(6);
}

void func_0017A3D8(void) {
    func_0017A358(7);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0017A3E0);

s32 func_0017A468(void) {
    s32 r = func_001758F8();
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0017A488);

INCLUDE_ASM("asm/nonmatchings/main", func_0017A4B0);

s32 func_0017A678(s32 a) {
    s32 r = func_0017A4B0(a, func_00126F68(func_0017A488(a), 6, (s32)D_0047F6B0, 0x11A), 1);
    return r;
}

s32 func_0017A6C8(void) {
    return 15;
}

s32 func_0017A6D0(void) {
    return 279;
}

s32 func_0017A6D8(void) {
    return 280;
}

s32 func_0017A6E0(void) {
    return 344;
}

s32 func_0017A6E8(void) {
    return 0x20000;
}

s32 func_0017A6F0(void) {
    return 50;
}

s32 func_0017A6F8(void) {
    return 130;
}

s32 func_0017A700(void) {
    return 2;
}

s32 func_0017A708(void) {
    return 16;
}

s32 func_0017A710(void) {
    return 15;
}

s32 func_0017A718(void) {
    return 279;
}

s32 func_0017A720(void) {
    return 280;
}

s32 func_0017A728(void) {
    return 344;
}

s32 func_0017A730(void) {
    return 0x20000;
}

s32 func_0017A738(void) {
    return 50;
}

s32 func_0017A740(void) {
    return 130;
}

s32 func_0017A748(void) {
    return 2;
}

s32 func_0017A750(void) {
    return 16;
}

s32 func_0017A758(void) {
    return 15;
}

s32 func_0017A760(void) {
    return 279;
}

s32 func_0017A768(void) {
    return 280;
}

s32 func_0017A770(void) {
    return 344;
}

s32 func_0017A778(void) {
    return 0x20000;
}

s32 func_0017A780(void) {
    return 50;
}

s32 func_0017A788(void) {
    return 130;
}

s32 func_0017A790(void) {
    return 2;
}

s32 func_0017A798(void) {
    return 16;
}

s32 func_0017A7A0(void) {
    return 15;
}

s32 func_0017A7A8(void) {
    return 279;
}

s32 func_0017A7B0(void) {
    return 280;
}

s32 func_0017A7B8(void) {
    return 344;
}

s32 func_0017A7C0(void) {
    return 0x20000;
}

s32 func_0017A7C8(void) {
    return 50;
}

s32 func_0017A7D0(void) {
    return 130;
}

s32 func_0017A7D8(void) {
    return 2;
}

s32 func_0017A7E0(void) {
    return 16;
}

s32 func_0017A7E8(void) {
    return 15;
}

s32 func_0017A7F0(void) {
    return 279;
}

s32 func_0017A7F8(void) {
    return 280;
}

s32 func_0017A800(void) {
    return 344;
}

s32 func_0017A808(void) {
    return 0x20000;
}

s32 func_0017A810(void) {
    return 50;
}

s32 func_0017A818(void) {
    return 130;
}

s32 func_0017A820(void) {
    return 2;
}

s32 func_0017A828(void) {
    return 16;
}

s32 func_0017A830(void) {
    return 15;
}

s32 func_0017A838(void) {
    return 279;
}

s32 func_0017A840(void) {
    return 280;
}

s32 func_0017A848(void) {
    return 344;
}

s32 func_0017A850(void) {
    return 0x20000;
}

s32 func_0017A858(void) {
    return 50;
}

s32 func_0017A860(void) {
    return 130;
}

s32 func_0017A868(void) {
    return 2;
}

s32 func_0017A870(void) {
    return 16;
}

s32 func_0017A878(void) {
    return 15;
}

s32 func_0017A880(void) {
    return 279;
}

s32 func_0017A888(void) {
    return 280;
}

s32 func_0017A890(void) {
    return 344;
}

s32 func_0017A898(void) {
    return 0x20000;
}

s32 func_0017A8A0(void) {
    return 50;
}

s32 func_0017A8A8(void) {
    return 130;
}

s32 func_0017A8B0(void) {
    return 2;
}

s32 func_0017A8B8(void) {
    return 16;
}

s32 func_0017A8C0(void) {
    return 15;
}

s32 func_0017A8C8(void) {
    return 279;
}

s32 func_0017A8D0(void) {
    return 280;
}

s32 func_0017A8D8(void) {
    return 344;
}

s32 func_0017A8E0(void) {
    return 0x20000;
}

s32 func_0017A8E8(void) {
    return 50;
}

s32 func_0017A8F0(void) {
    return 130;
}

s32 func_0017A8F8(void) {
    return 2;
}

s32 func_0017A900(void) {
    return 16;
}

s32 func_0017A908(void) {
    return 15;
}

s32 func_0017A910(void) {
    return 279;
}

s32 func_0017A918(void) {
    return 280;
}

s32 func_0017A920(void) {
    return 344;
}

s32 func_0017A928(void) {
    return 0x20000;
}

s32 func_0017A930(void) {
    return 50;
}

s32 func_0017A938(void) {
    return 130;
}

s32 func_0017A940(void) {
    return 2;
}

s32 func_0017A948(void) {
    return 16;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0017A950);

INCLUDE_ASM("asm/nonmatchings/main", func_0017A9E8);

INCLUDE_ASM("asm/nonmatchings/main", func_0017AAA0);

INCLUDE_ASM("asm/nonmatchings/main", func_0017AB58);

INCLUDE_ASM("asm/nonmatchings/main", func_0017AD90);

INCLUDE_ASM("asm/nonmatchings/main", func_0017AD98);

INCLUDE_ASM("asm/nonmatchings/main", func_0017ADD0);

INCLUDE_ASM("asm/nonmatchings/main", func_0017B288);

INCLUDE_ASM("asm/nonmatchings/main", func_0017B378);

void func_0017B3C0(s32 arg0) {
    func_0033ED50(D_0047F7D8, arg0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0017B3D0);

INCLUDE_ASM("asm/nonmatchings/main", func_0017B440);

INCLUDE_ASM("asm/nonmatchings/main", func_0017B568);

INCLUDE_ASM("asm/nonmatchings/main", func_0017B570);

INCLUDE_ASM("asm/nonmatchings/main", func_0017B620);

INCLUDE_ASM("asm/nonmatchings/main", func_0017B628);

INCLUDE_ASM("asm/nonmatchings/main", func_0017B638);

void *func_0017B640(void) {
    return &D_005B8CE8;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0017B650);

INCLUDE_ASM("asm/nonmatchings/main", func_0017B660);

INCLUDE_ASM("asm/nonmatchings/main", func_0017B668);

INCLUDE_ASM("asm/nonmatchings/main", func_0017B6A0);

INCLUDE_ASM("asm/nonmatchings/main", func_0017B7C0);

INCLUDE_ASM("asm/nonmatchings/main", func_0017B8A0);

INCLUDE_ASM("asm/nonmatchings/main", func_0017B990);

void func_0017BAC8(u8 *arg0) {
    *(s32 *)(arg0 + 0x50008) = 0x50000;
    *(s32 *)(arg0 + 0x50000) = 0;
    *(s32 *)(arg0 + 0x50004) = 0;
}

void func_0017BAE0(void) {
}

s32 func_0017BAE8(u8 *arg0, s32 *arg1) {
    u8 *p = arg0 + 0x50000;
    s32 n = *(s32 *)(p + 8) - *(s32 *)(p + 4);
    if (n != 0) *arg1 = (s32)(arg0 + *(s32 *)p);
    return n;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0017BB18);

INCLUDE_ASM("asm/nonmatchings/main", func_0017BB60);

INCLUDE_ASM("asm/nonmatchings/main", func_0017BBA8);

INCLUDE_ASM("asm/nonmatchings/main", func_0017BBD0);

INCLUDE_ASM("asm/nonmatchings/main", func_0017BCB0);

s32 func_0017BE20(void) {
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0017BE28);

void func_0017BE40(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0x4) = 2;
    *(s32 *)((u8 *)arg0 + 0x60) = 2;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0017BE50);

INCLUDE_ASM("asm/nonmatchings/main", func_0017BEB8);

INCLUDE_ASM("asm/nonmatchings/main", func_0017BF30);

INCLUDE_ASM("asm/nonmatchings/main", func_0017BFE8);

INCLUDE_ASM("asm/nonmatchings/main", func_0017C108);

INCLUDE_ASM("asm/nonmatchings/main", func_0017C240);

INCLUDE_ASM("asm/nonmatchings/main", func_0017C2E8);

INCLUDE_ASM("asm/nonmatchings/main", func_0017C500);

INCLUDE_ASM("asm/nonmatchings/main", func_0017C6F0);

INCLUDE_ASM("asm/nonmatchings/main", func_0017C790);

INCLUDE_ASM("asm/nonmatchings/main", func_0017C8F8);

INCLUDE_ASM("asm/nonmatchings/main", func_0017CB08);

INCLUDE_ASM("asm/nonmatchings/main", func_0017CC20);

INCLUDE_ASM("asm/nonmatchings/main", func_0017CDC0);

INCLUDE_ASM("asm/nonmatchings/main", func_0017CEE0);

INCLUDE_ASM("asm/nonmatchings/main", func_0017CFB8);

void func_0017D200(void) {
    func_0017CB08();
}

INCLUDE_ASM("asm/nonmatchings/main", func_0017D208);

INCLUDE_ASM("asm/nonmatchings/main", func_0017D218);

INCLUDE_ASM("asm/nonmatchings/main", func_0017D228);

INCLUDE_ASM("asm/nonmatchings/main", func_0017D2A0);

s32 func_0017D3F8(s32 *p, u32 a) {
    u32 v = ((p[2] << 4) + p[1] + 0x10) & 0x0FFFFFFF;
    if (a == v) return 0;
    return (a - p[0]) >> 11;
}

void func_0017D438(s32 v) {
    func_00351200();
    *(volatile u32 *)0x1000F590 = *(volatile u32 *)0x1000F520 | 0x10000;
    *(volatile s32 *)0x1000B000 = v;
    *(volatile u32 *)0x1000F590 = *(volatile u32 *)0x1000F520 & ~0x10000;
    func_00351248();
}

void func_0017D4A0(s32 v) {
    func_00351200();
    *(volatile u32 *)0x1000F590 = *(volatile u32 *)0x1000F520 | 0x10000;
    *(volatile s32 *)0x1000B400 = v;
    *(volatile u32 *)0x1000F590 = *(volatile u32 *)0x1000F520 & ~0x10000;
    func_00351248();
}

void func_0017D508(u64 *arg0, u32 arg1, u32 arg2, u32 arg3) {
    *arg0 = ((u64)arg1 << 32) | ((u64)arg2 << 28) | (u64)arg3;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0017D530);

INCLUDE_ASM("asm/nonmatchings/main", func_0017D5A8);

INCLUDE_ASM("asm/nonmatchings/main", func_0017D6F0);

void func_0017D7D8(u8 *p, s32 n) {
    WaitSema(*(s32 *)(p + 0x40));
    *(s32 *)(p + 0x14) += n;
    *(s64 *)(p + 0x48) += n;
    SignalSema(*(s32 *)(p + 0x40));
}

INCLUDE_ASM("asm/nonmatchings/main", func_0017D828);

INCLUDE_ASM("asm/nonmatchings/main", func_0017DA18);

INCLUDE_ASM("asm/nonmatchings/main", func_0017DB18);

s32 func_0017DE38(u8 *p) {
    func_0017D4A0(5);
    *(volatile s32 *)0x1000B420 = 0;
    *(volatile s32 *)0x1000B410 = 0;
    *(volatile s32 *)0x1000B430 = 0;
    DeleteSema(*(s32 *)(p + 0x40));
    return 1;
}

s32 func_0017DE90(u8 *p) {
    s32 r;
    WaitSema(*(s32 *)(p + 0x40));
    r = *(s32 *)(p + 0x44);
    SignalSema(*(s32 *)(p + 0x40));
    return r;
}

s32 func_0017DED0(u8 *p) {
    s32 r;
    WaitSema(*(s32 *)(p + 0x40));
    r = (*(s32 *)(p + 0x10) << 11) + *(s32 *)(p + 0x14);
    SignalSema(*(s32 *)(p + 0x40));
    return r;
}

void func_0017DF20(u8 *p) {
    WaitSema(*(s32 *)(p + 0x40));
    *(s32 *)(p + 0x14) = (*(s32 *)(p + 0x14) + 0x7FF) / 0x800 * 0x800;
    SignalSema(*(s32 *)(p + 0x40));
}

INCLUDE_ASM("asm/nonmatchings/main", func_0017DF70);

INCLUDE_ASM("asm/nonmatchings/main", func_0017E0E0);

INCLUDE_ASM("asm/nonmatchings/main", func_0017E1D0);

INCLUDE_ASM("asm/nonmatchings/main", func_0017E360);

void func_0017E468(u8 * arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_003338A0(arg0, arg1, arg2, arg3);
}

s32 func_0017E470(void) {
    func_00332C60();
    return 1;
}

void func_0017E490(void *arg0) {
    func_0017D6F0((u8 *)arg0 + 0x48);
}

void func_0017E498(void *arg0, s32 arg1) {
    func_0017D7D8((u8 *)arg0 + 0x48, arg1);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0017E4A0);

void func_0017E4D8(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0xA8) = 1;
}

s32 func_0017E4E8(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0xa8);
}

s32 func_0017E4F0(void *arg0, s32 arg1) {
    s32 old = *(s32 *)((u8 *)arg0 + 0xA8);
    *(s32 *)((u8 *)arg0 + 0xA8) = arg1;
    return old;
}

void func_0017E500(u8 *a, s64 b, s64 c, s32 d, s32 e) {
    struct { s64 b, c;
    s32 d, e;
    } s;
    s.b = b;
    s.c = c;
    s.d = d - *(s32 *)(a + 0x48);
    s.e = e;
    func_0017E0E0(D_005B8E38, &s);
}

s32 func_0017E540(u8 *arg0) {
    s32 r = func_0017DED0(arg0 + 0x48);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0017E560);

INCLUDE_ASM("asm/nonmatchings/main", func_0017E598);

s32 func_0017E668(u8 *p) {
    s32 r = 0;
    if (!func_0017E540(p)) r = func_003338E8(p) != 0;
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0017E6B0);

INCLUDE_ASM("asm/nonmatchings/main", func_0017E720);

s32 func_0017E998(s32 arg0, u8 *arg1) {
    func_0033ED50(D_004973F8, *(s32 *)(arg1 + 4));
    return 1;
}

s32 func_0017E9C0(void) {
    func_0017AD90();
    func_0017D828(D_005B8E38);
    return 1;
}

s32 func_0017E9F0(void) {
    func_0017DA18(D_005B8E38);
    return 1;
}

s32 func_0017EA18(void) {
    func_0017DB18(D_005B8E38);
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0017EA40);

INCLUDE_ASM("asm/nonmatchings/main", func_0017EA88);

void func_0017EBC0(u8 **p) {
    p[0] = D_00491380;
    p[1] = D_00491C80;
    p[2] = D_00493780;
    p[3] = D_00493800;
    p[4] = D_00492580;
    p[5] = D_00492E80;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0017EC10);

void func_0017EC60(u32 arg0) {
    *(volatile u32 *)0x10009030 = arg0 & 0x0FFFFFFF;
    *(volatile s32 *)0x10009020 = 0;
    *(volatile s32 *)0x10009000 = 0x145;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0017EC98);

INCLUDE_ASM("asm/nonmatchings/main", func_0017ECF0);

INCLUDE_ASM("asm/nonmatchings/main", func_0017F4D0);

INCLUDE_ASM("asm/nonmatchings/main", func_0017FD40);

INCLUDE_ASM("asm/nonmatchings/main", func_001807D8);

INCLUDE_ASM("asm/nonmatchings/main", func_00180838);

void func_00180878(s32 a0, s32 a1, s32 a2) {
    func_0031FD98(a0, 0);
    func_00320130((s32 **)a0, a1);
    func_00320130((s32 **)a0, a2);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001808D0);

void func_00180940(void) {
}

void func_00180948(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0x18) = 0;
    *(s32 *)((u8 *)arg0 + 0x1C) = 0;
}

s32 func_00180958(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x1C) == *(s32 *)((u8 *)arg0 + 0x20);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00180970);

INCLUDE_ASM("asm/nonmatchings/main", func_001809E0);

s32 func_00180A28(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x1C) == 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00180A38);

INCLUDE_ASM("asm/nonmatchings/main", func_00180A98);

INCLUDE_ASM("asm/nonmatchings/main", func_00180AB8);

void func_00180DD8(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_00180DE0);

INCLUDE_ASM("asm/nonmatchings/main", func_00180DFC);

INCLUDE_ASM("asm/nonmatchings/main", func_00180E18);

INCLUDE_ASM("asm/nonmatchings/main", func_00180F10);

INCLUDE_ASM("asm/nonmatchings/main", func_00180FD0);

INCLUDE_ASM("asm/nonmatchings/main", func_00181080);

INCLUDE_ASM("asm/nonmatchings/main", func_001810D8);

INCLUDE_ASM("asm/nonmatchings/main", func_00181130);

s32 func_00181160(s32 arg0) {
    s32 r = func_00181130(arg0, 0x3F, 0);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00181180);

INCLUDE_ASM("asm/nonmatchings/main", func_001811E8);

INCLUDE_ASM("asm/nonmatchings/main", func_00181288);

INCLUDE_ASM("asm/nonmatchings/main", func_00181310);

INCLUDE_ASM("asm/nonmatchings/main", func_00181340);

INCLUDE_ASM("asm/nonmatchings/main", func_00181390);

INCLUDE_ASM("asm/nonmatchings/main", func_001813C8);

INCLUDE_ASM("asm/nonmatchings/main", func_00181410);

INCLUDE_ASM("asm/nonmatchings/main", func_00181488);

INCLUDE_ASM("asm/nonmatchings/main", func_001814C8);

INCLUDE_ASM("asm/nonmatchings/main", func_001814F8);

INCLUDE_ASM("asm/nonmatchings/main", func_00181520);

INCLUDE_ASM("asm/nonmatchings/main", func_00181598);

INCLUDE_ASM("asm/nonmatchings/main", func_001815F8);

INCLUDE_ASM("asm/nonmatchings/main", func_00181628);

INCLUDE_ASM("asm/nonmatchings/main", func_00181658);

INCLUDE_ASM("asm/nonmatchings/main", func_00181688);

void func_001816B0(void) {
    while (!(*(volatile u64 *)0x12001000 & 2));
}

void func_001816E0(void) {
    u32 a = 0x12001000;
    *(u64 *)a |= 2;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00181700);

INCLUDE_ASM("asm/nonmatchings/main", func_001818E0);

INCLUDE_ASM("asm/nonmatchings/main", func_001818E8);

INCLUDE_ASM("asm/nonmatchings/main", func_00181930);

INCLUDE_ASM("asm/nonmatchings/main", func_00181970);

INCLUDE_ASM("asm/nonmatchings/main", func_00181980);

void func_00181990(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_00181998);

INCLUDE_ASM("asm/nonmatchings/main", func_00181CC0);

s32 func_00181D50(s32 *p) {
    if (p[0]) func_00325610();
    else func_0034D3E8(p[12]);
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00181D90);

void *func_00181DD0(void) {
    return &D_0047FC70;
}

void func_00181DE0(void) {
    u8 *b = D_004BBC00;
    u8 *q;
    func_00185678(b, 0, 0x3000, 0x2400);
    q = b + 0x28000;
    *(f32 *)(q + 0x190) = 32.0f;
    *(f32 *)(q + 0x194) = 32.0f;
    *(f32 *)(q + 0x198) = 32.0f;
    func_00186248((s32)b);
    func_001AB070();
}

INCLUDE_ASM("asm/nonmatchings/main", func_00181E40);

void func_00181F90(void) {
    func_0031D4C8(0, 0);
    func_00186050((s32)D_004BBC00);
    func_00184B00(1);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00181FC0);

INCLUDE_ASM("asm/nonmatchings/main", func_00181FE8);

s32 func_00182078(s32 a) {
    s32 h = func_0034D160(a, 1);
    s32 r;
    if (h < 0) return 0;
    r = ((s32 (*)(s32, s32, s32))func_0034D568)(h, 0, 2);
    func_0034D3E8(h);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001820D8);

INCLUDE_ASM("asm/nonmatchings/main", func_00182188);

INCLUDE_ASM("asm/nonmatchings/main", func_001822C8);

INCLUDE_ASM("asm/nonmatchings/main", func_00182340);

INCLUDE_ASM("asm/nonmatchings/main", func_001823B8);

INCLUDE_ASM("asm/nonmatchings/main", func_00182438);

INCLUDE_ASM("asm/nonmatchings/main", func_00182490);

INCLUDE_ASM("asm/nonmatchings/main", func_00182528);

INCLUDE_ASM("asm/nonmatchings/main", func_00182810);

INCLUDE_ASM("asm/nonmatchings/main", func_00182AC8);

INCLUDE_ASM("asm/nonmatchings/main", func_00182B90);

INCLUDE_ASM("asm/nonmatchings/main", func_00182CB8);

s32 func_00182DC8(s32 arg0) {
    s32 r = func_00182CB8(0x13, arg0);
    return r;
}

s32 func_00182DE8(s32 arg0) {
    s32 r = func_00182CB8(0x1A, arg0);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00182E08);

INCLUDE_ASM("asm/nonmatchings/main", func_00182E48);

INCLUDE_ASM("asm/nonmatchings/main", func_00182E98);

INCLUDE_ASM("asm/nonmatchings/main", func_00182EE0);

void func_00182F28(s32 a, s32 b) {
    u8 *p;
    func_00182B90(0x13, a, b);
    func_00182CB8(0x13, a);
    p = D_004BBC00;
    *(u32 *)(p + 0x27EA0) |= 0x2000;
}

void func_00182F80(s32 a, s32 b) {
    u8 *p;
    func_00182B90(0x1A, a, b);
    func_00182CB8(0x1A, a);
    p = D_004BBC00;
    *(u32 *)(p + 0x27EA0) |= 0x1000;
}

void func_00182FD8(void) {
    func_00199370(D_004BBC00);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00182FE8);

s32 func_00183008(void) {
    u8 *p = D_004BBC00;
    return *(s32 *)(p + 0x27EC8);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00183020);

s32 func_00183068(void) {
    u8 *p;
    func_00183990(0x1000000);
    p = D_004BBC00;
    *(s32 *)(p + 0x27EC0) = 0;
    *(s32 *)(p + 0x55990) = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001830A8);

void func_001830D8(s32 arg0, f32 arg1, f32 arg2, f32 arg3) {
    u8 *p = D_004BBC00;
    *(f32 *)(p + 0x55978) = arg1;
    *(f32 *)(p + 0x5597C) = arg2;
    *(f32 *)(p + 0x55980) = arg3;
    *(s32 *)(p + 0x55988) = arg0;
}

void func_00183100(s32 arg0, s32 arg1, s32 arg2) {
    u8 *p = D_004BBC00;
    p[0x5598C] = arg0;
    p[0x5598D] = arg1;
    p[0x5598E] = arg2;
}

void func_00183120(s32 arg0, f32 x, f32 y) {
    u8 *p = D_004BBC00;
    s32 v = *(s32 *)(p + 0x55960);
    *(f32 *)(p + 0x55964) = x;
    *(f32 *)(p + 0x55984) = y;
    *(s32 *)(p + 0x55960) = v | 1;
    if (arg0) *(s32 *)(p + 0x55960) = v | 3;
}

void func_00183158(void) {
    func_00199DD0(D_004BBC00);
}

void func_00183168(void) {
    func_00184C40();
    func_00186A80(D_004BBC00, 0);
}

void func_00183190(void) {
    func_00186A80(D_004BBC00, 1);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001831A0);

void func_001831E8(void) {
    func_001AB078();
    func_00186270(D_004BBC00);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00183210);

INCLUDE_ASM("asm/nonmatchings/main", func_00183288);

INCLUDE_ASM("asm/nonmatchings/main", func_00183338);

INCLUDE_ASM("asm/nonmatchings/main", func_00183368);

INCLUDE_ASM("asm/nonmatchings/main", func_00183440);

void func_00183570(u8 *arg0) {
    u8 *p = D_004BBC00;
    p[0x2832C] = arg0[0];
    p[0x2832D] = arg0[4];
    p[0x2832E] = arg0[8];
    p[0x2832F] = arg0[12];
}

void func_001835A8(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_001835B0);

INCLUDE_ASM("asm/nonmatchings/main", func_001835E0);

void func_00183610(s32 arg0) {
    u8 *p = D_004BBC00;
    *(s32 *)(p + 0x27EA4) = arg0;
}

s32 func_00183628(void) {
    u8 *p = D_004BBC00;
    return *(s32 *)(p + 0x27EA4);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00183640);

INCLUDE_ASM("asm/nonmatchings/main", func_00183650);

INCLUDE_ASM("asm/nonmatchings/main", func_00183660);

INCLUDE_ASM("asm/nonmatchings/main", func_001836C8);

INCLUDE_ASM("asm/nonmatchings/main", func_00183728);

INCLUDE_ASM("asm/nonmatchings/main", func_00183738);

void func_00183748(f32 *a, f32 *b, f32 *c) {
    u8 *q = D_004BBC00;
    s32 o = 0x28000;
    q += o;
    *b = *(f32 *)(q + 0x190) * 0.03125f * 32.0f * *(f32 *)(q + 0x2FC);
    *a = *(f32 *)(q + 0x190) * 0.03125f * 32.0f * *(f32 *)(q + 0x2F8);
    *c = *(f32 *)(q + 0x2F4);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001837A8);

INCLUDE_ASM("asm/nonmatchings/main", func_001838F0);

INCLUDE_ASM("asm/nonmatchings/main", func_00183948);

void func_00183958(u8 *arg0) {
    u8 *p = D_004BBC00;
    p[0x282F0] = arg0[0];
    p[0x282F1] = arg0[4];
    p[0x282F2] = arg0[8];
    p[0x282F3] = arg0[12];
}

void func_00183990(s32 arg0) {
    u8 *p = D_004BBC00;
    *(s32 *)(p + 0x27EA0) |= arg0;
}

void func_001839B0(s32 arg0) {
    u8 *p = D_004BBC00;
    *(s32 *)(p + 0x27EA0) &= ~arg0;
}

s32 func_001839D8(void) {
    u8 *p = D_004BBC00;
    return *(s32 *)(p + 0x27EA0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001839F0);

INCLUDE_ASM("asm/nonmatchings/main", func_00183A10);

INCLUDE_ASM("asm/nonmatchings/main", func_00183A50);

s32 func_00183A88(s32 arg0, s32 arg1) {
    s32 r = func_00192420(D_004BBC00, arg0, arg1);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00183AB0);

INCLUDE_ASM("asm/nonmatchings/main", func_00183B58);

s32 func_00183BF8(s32 a, s32 b, s32 c, s32 d, s32 e, s32 g) {
    s32 r = func_00196DB0(D_004BBC00, a, b, c, d, e, g);
    return r;
}

s32 func_00183C40(s32 a, s32 b, s32 c, s32 d, s32 e) {
    s32 r = func_00196DB0(D_004BBC00, a, b, c, 0x100, d, e);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00183C88);

INCLUDE_ASM("asm/nonmatchings/main", func_00183DA8);

INCLUDE_ASM("asm/nonmatchings/main", func_00183F10);

INCLUDE_ASM("asm/nonmatchings/main", func_00184020);

INCLUDE_ASM("asm/nonmatchings/main", func_001840D8);

INCLUDE_ASM("asm/nonmatchings/main", func_00184168);

INCLUDE_ASM("asm/nonmatchings/main", func_00184210);

INCLUDE_ASM("asm/nonmatchings/main", func_00184298);

INCLUDE_ASM("asm/nonmatchings/main", func_00184340);

INCLUDE_ASM("asm/nonmatchings/main", func_001843C0);

INCLUDE_ASM("asm/nonmatchings/main", func_00184468);

INCLUDE_ASM("asm/nonmatchings/main", func_00184570);

INCLUDE_ASM("asm/nonmatchings/main", func_001845D8);

void func_00184638(S64x8 *p) {
    D_004E3BD0 = *p;
}

void func_00184688(S64x8 *p) {
    *p = D_004E3BD0;
}

s32 func_001846D8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_00198AF8(D_004BBC00, arg0, arg1, arg2);
    return r;
}

s32 func_00184710(s32 a, s32 b) {
    s32 r;
    if (b < 0) r = func_00198F08(D_004BBC00, a, b);
    else r = func_00198F90(D_004BBC00, a, b);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00184758);

INCLUDE_ASM("asm/nonmatchings/main", func_001847A0);

INCLUDE_ASM("asm/nonmatchings/main", func_001847F0);

INCLUDE_ASM("asm/nonmatchings/main", func_00184848);

void func_001848A8(s32 arg0, s32 arg1, s32 arg2) {
    func_00198DC0(D_004BBC00, arg0, arg1, arg2);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001848C8);

INCLUDE_ASM("asm/nonmatchings/main", func_00184908);

INCLUDE_ASM("asm/nonmatchings/main", func_00184968);

s32 func_00184A40(s32 a) {
    u8 b1[0x100];
    u8 b2[0x100];
    s32 r;
    func_0033FF08((s32)b1, D_0047FD08, a);
    func_0033FF08((s32)b2, D_0047FD38, a);
    r = func_00184968(b1, b2);
    return r;
}

s32 func_00184AA0(s32 a) {
    u8 b1[0x100];
    u8 b2[0x100];
    s32 r;
    func_0033FF08((s32)b1, D_0047FD68, a);
    func_0033FF08((s32)b2, D_0047FD98, a);
    r = func_00184968(b1, b2);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00184B00);

void func_00184B88(s32 a) {
    u8 *b = D_004BBC00;
    s32 o = 0x28000;
    s32 h;
    b += o;
    h = *(s32 *)(b + 0x1574);
    if (h) { s32 r = func_001822C8(h, a + 2);
    if (r) { ((void (*)(s32))func_0012CE00)(r);
    func_001AB168(a);
    } };
}

INCLUDE_ASM("asm/nonmatchings/main", func_00184BF0);

INCLUDE_ASM("asm/nonmatchings/main", func_00184C40);

INCLUDE_ASM("asm/nonmatchings/main", func_00184D50);

INCLUDE_ASM("asm/nonmatchings/main", func_00184F28);

INCLUDE_ASM("asm/nonmatchings/main", func_00185100);

INCLUDE_ASM("asm/nonmatchings/main", func_00185168);

void func_001851B0(s32 arg0) {
    u8 *p;
    func_00183990(0x100);
    p = D_004BBC00;
    *(s32 *)(p + 0x27EC4) = arg0;
}

void func_001851F0(f32 arg0, f32 arg1, f32 arg2, f32 arg3) {
    u8 *p = D_004BBC00;
    *(f32 *)(p + 0x46ED4) = arg0;
    *(f32 *)(p + 0x46ED8) = arg1;
    *(f32 *)(p + 0x46EDC) = arg2;
    *(f32 *)(p + 0x46EE0) = arg3;
}

void func_00185218(f32 a, f32 b, f32 c, f32 d, f32 e, f32 f) {
    u8 *p = D_004BBC00;
    *(f32 *)(p + 0x46EE4) = a;
    *(f32 *)(p + 0x46EE8) = b;
    *(f32 *)(p + 0x46EEC) = c;
    *(f32 *)(p + 0x46EF0) = d;
    *(f32 *)(p + 0x46EF4) = e;
    *(f32 *)(p + 0x46EF8) = f;
}

void func_00185248(void) {
    func_001839B0(256);
}

void func_00185250(s32 arg0, s32 arg1) {
    func_0019C718(D_004BBC00, arg0, arg1);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00185268);

INCLUDE_ASM("asm/nonmatchings/main", func_00185290);

INCLUDE_ASM("asm/nonmatchings/main", func_001852B8);

INCLUDE_ASM("asm/nonmatchings/main", func_00185380);

s32 func_00185440(s32 arg0) {
    s32 r = func_001892E8(D_004BBC00, arg0);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00185468);

s32 func_00185528(void) {
    return D_003514AC;
}

s32 func_00185538(void) {
    return D_003514A8 << 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00185548);

INCLUDE_ASM("asm/nonmatchings/main", func_001855E8);

INCLUDE_ASM("asm/nonmatchings/main", func_00185678);

void func_00185E08(u8 *p, s32 a, s32 b) {
    s32 r1 = func_0018EB38(a * 0xC0);
    s32 r2;
    p += 0x28000;
    *(s32 *)(p + 0xB48) = r1;
    r2 = func_0018EB38(b * 0x60);
    *(s32 *)(p + 0xB50) = b;
    *(s32 *)(p + 0xB44) = a;
    *(s32 *)(p + 0xB54) = r2;
}

void func_00185E78(u8 *p) {
    if (*(s32 *)(p + 0x27630) == 0) { *(s32 *)(p + 0x27630) = func_0018EB60(0x40080);
    func_001868D8(p);
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_00185ED8);

INCLUDE_ASM("asm/nonmatchings/main", func_00186020);

INCLUDE_ASM("asm/nonmatchings/main", func_00186050);

INCLUDE_ASM("asm/nonmatchings/main", func_001860B0);

void func_00186248(s32 arg0) {
    func_001860B0(arg0);
    func_00186050(arg0);
}

void func_00186270(u8 *p) {
    func_00186248((s32)p);
    func_0018EC08(*(s32 *)(p + 0x46E98));
    func_0018EC08(*(s32 *)(p + 0x46EA8));
    *(s32 *)(p + 0x46E98) = 0;
    *(s32 *)(p + 0x46E9C) = 0;
    *(s32 *)(p + 0x46EA8) = 0;
    *(s32 *)(p + 0x46EAC) = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001862C0);

INCLUDE_ASM("asm/nonmatchings/main", func_00186450);

void func_00186678(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_00186680);

INCLUDE_ASM("asm/nonmatchings/main", func_001867B0);

INCLUDE_ASM("asm/nonmatchings/main", func_001868D8);

INCLUDE_ASM("asm/nonmatchings/main", func_001869D8);

INCLUDE_ASM("asm/nonmatchings/main", func_00186A80);

INCLUDE_ASM("asm/nonmatchings/main", func_001885D0);

INCLUDE_ASM("asm/nonmatchings/main", func_001887F8);

INCLUDE_ASM("asm/nonmatchings/main", func_00188ED8);

INCLUDE_ASM("asm/nonmatchings/main", func_00188F60);

void func_00188FC0(s32 a, u8 *p) {
    switch (*(u16 *)(p + 0x18)) { case 0x10: func_0019C4E0(a, *(s32 *)(p + 0x10), *(u16 *)(p + 0x1A), *(u16 *)(p + 0x16));
    break;
    case 0x100: func_0019C490(a, *(s32 *)(p + 0x10), *(u16 *)(p + 0x1A));
    break;
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_00189000);

void func_001890B8(u8 *p) {
    s32 v = *(s32 *)(p + 0x27630);
    if (v) { func_00189000(v + 0x10, 0x4007);
    func_00189168(p);
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_00189108);

INCLUDE_ASM("asm/nonmatchings/main", func_00189168);

INCLUDE_ASM("asm/nonmatchings/main", func_001891C0);

INCLUDE_ASM("asm/nonmatchings/main", func_001892E8);

void func_001894E8(s32 arg0, s32 arg1) {
    D_00361E50 = arg0;
    D_00361E54 = arg1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00189500);

INCLUDE_ASM("asm/nonmatchings/main", func_00189908);

INCLUDE_ASM("asm/nonmatchings/main", func_00189D78);

INCLUDE_ASM("asm/nonmatchings/main", func_0018A6D8);

INCLUDE_ASM("asm/nonmatchings/main", func_0018ADD8);

INCLUDE_ASM("asm/nonmatchings/main", func_0018AE80);

INCLUDE_ASM("asm/nonmatchings/main", func_0018AF70);

s32 func_0018B030(s32 arg0) {
    s32 r = -1;
    s32 i;
    for (i = 0;
    i < 16;
    i++) { if ((arg0 >> i) & 1) r = i;
    } return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0018B060);

INCLUDE_ASM("asm/nonmatchings/main", func_0018B1D0);

INCLUDE_ASM("asm/nonmatchings/main", func_0018B308);

INCLUDE_ASM("asm/nonmatchings/main", func_0018B500);

INCLUDE_ASM("asm/nonmatchings/main", func_0018B630);

INCLUDE_ASM("asm/nonmatchings/main", func_0018B6C0);

INCLUDE_ASM("asm/nonmatchings/main", func_0018B7E8);

INCLUDE_ASM("asm/nonmatchings/main", func_0018B810);

INCLUDE_ASM("asm/nonmatchings/main", func_0018BAF8);

INCLUDE_ASM("asm/nonmatchings/main", func_0018BBA0);

INCLUDE_ASM("asm/nonmatchings/main", func_0018BC48);

INCLUDE_ASM("asm/nonmatchings/main", func_0018BCC8);

INCLUDE_ASM("asm/nonmatchings/main", func_0018BD40);

INCLUDE_ASM("asm/nonmatchings/main", func_0018BE30);

void func_0018BF20(s32 *d, s32 *s) {
    d[0] = s[0];
    *(s64 *)(d + 14) = *(s64 *)(s + 8);
    d[1] = s[1];
    d[2] = s[2];
    d[3] = s[3];
    d[4] = s[4];
    d[5] = s[5];
}

INCLUDE_ASM("asm/nonmatchings/main", func_0018BF60);

INCLUDE_ASM("asm/nonmatchings/main", func_0018C018);

INCLUDE_ASM("asm/nonmatchings/main", func_0018C090);

INCLUDE_ASM("asm/nonmatchings/main", func_0018C108);

INCLUDE_ASM("asm/nonmatchings/main", func_0018CB88);

INCLUDE_ASM("asm/nonmatchings/main", func_0018CCD8);

INCLUDE_ASM("asm/nonmatchings/main", func_0018CDD8);

INCLUDE_ASM("asm/nonmatchings/main", func_0018D110);

INCLUDE_ASM("asm/nonmatchings/main", func_0018D968);

void func_0018DCB8(s32 arg0) {
    func_0033EBE0(arg0, 0, 0x40);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0018DCC8);

s32 func_0018EB38(s32 arg0) {
    s32 r = func_00126F68(arg0, 7, (s32)D_00480180, -1);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0018EB60);

s32 func_0018EBC8(s32 a) {
    s32 r;
    func_00125470(1);
    r = func_00126F68(a, 7, (s32)D_00480180, -1);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0018EC08);

INCLUDE_ASM("asm/nonmatchings/main", func_0018EC30);

INCLUDE_ASM("asm/nonmatchings/main", func_0018EDE8);

INCLUDE_ASM("asm/nonmatchings/main", func_0018F558);

INCLUDE_ASM("asm/nonmatchings/main", func_0018F638);

INCLUDE_ASM("asm/nonmatchings/main", func_0018F738);

INCLUDE_ASM("asm/nonmatchings/main", func_0018F990);

INCLUDE_ASM("asm/nonmatchings/main", func_0018F9B0);

INCLUDE_ASM("asm/nonmatchings/main", func_0018F9E8);

s32 func_0018FA38(s32 a) {
    s32 i, f = -1;
    for (i = 0;
    i < 16;
    i++) { if ((a >> i) & 1) { if (f != -1) return 0;
    f = i;
    } } return 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0018FA80);

INCLUDE_ASM("asm/nonmatchings/main", func_0018FAB0);

INCLUDE_ASM("asm/nonmatchings/main", func_0018FD50);

s32 func_001900D0(s32 arg0) {
    s32 i;
    for (i = 0;
    i < 16;
    i++) { s32 v = 1 << i;
    if (!(v < arg0)) return v;
    } return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00190108);

INCLUDE_ASM("asm/nonmatchings/main", func_001903D0);

INCLUDE_ASM("asm/nonmatchings/main", func_001905B8);

INCLUDE_ASM("asm/nonmatchings/main", func_00190718);

INCLUDE_ASM("asm/nonmatchings/main", func_00190FE0);

INCLUDE_ASM("asm/nonmatchings/main", func_001916D0);

INCLUDE_ASM("asm/nonmatchings/main", func_00191740);

s32 func_001917F0(void) {
    s32 r = func_0034D568();
    return r;
}

s32 func_00191810(s32 a) {
    s32 x = ((s32 (*)(s32, s32, s32))func_001917F0)(a, 0, 1);
    s32 y = ((s32 (*)(s32, s32, s32))func_001917F0)(a, 0, 2);
    ((s32 (*)(s32, s32, s32))func_001917F0)(a, x, 0);
    return y;
}

void func_00191878(s32 arg0) {
    if (arg0 >= 0) func_0034D3E8(arg0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00191890);

INCLUDE_ASM("asm/nonmatchings/main", func_001919B0);

INCLUDE_ASM("asm/nonmatchings/main", func_00191A38);

INCLUDE_ASM("asm/nonmatchings/main", func_00191A98);

INCLUDE_ASM("asm/nonmatchings/main", func_00191B10);

INCLUDE_ASM("asm/nonmatchings/main", func_00191B80);

INCLUDE_ASM("asm/nonmatchings/main", func_00191F70);

INCLUDE_ASM("asm/nonmatchings/main", func_00192420);

INCLUDE_ASM("asm/nonmatchings/main", func_00192B68);

INCLUDE_ASM("asm/nonmatchings/main", func_00194620);

INCLUDE_ASM("asm/nonmatchings/main", func_001959E8);

INCLUDE_ASM("asm/nonmatchings/main", func_00195E80);

INCLUDE_ASM("asm/nonmatchings/main", func_00195F38);

INCLUDE_ASM("asm/nonmatchings/main", func_001963F0);

INCLUDE_ASM("asm/nonmatchings/main", func_001964C0);

INCLUDE_ASM("asm/nonmatchings/main", func_001965A8);

INCLUDE_ASM("asm/nonmatchings/main", func_00196DB0);

INCLUDE_ASM("asm/nonmatchings/main", func_00198260);

INCLUDE_ASM("asm/nonmatchings/main", func_00198300);

void func_001983B0(f32 *a, f32 *b, f32 *o, f32 t) {
    s32 i;
    for (i = 3;
    i >= 0;
    i--) { *o++ = (*b - *a) * t + *a;
    a++;
    b++;
    };
}

void func_001983F0(f32 *a, f32 *b, f32 *o, f32 t) {
    s32 i;
    for (i = 1;
    i >= 0;
    i--) { *o++ = (*b - *a) * t + *a;
    a++;
    b++;
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_00198430);

INCLUDE_ASM("asm/nonmatchings/main", func_00198578);

INCLUDE_ASM("asm/nonmatchings/main", func_001985A0);

INCLUDE_ASM("asm/nonmatchings/main", func_00198688);

INCLUDE_ASM("asm/nonmatchings/main", func_00198770);

INCLUDE_ASM("asm/nonmatchings/main", func_00198918);

INCLUDE_ASM("asm/nonmatchings/main", func_00198AF8);

INCLUDE_ASM("asm/nonmatchings/main", func_00198CB8);

INCLUDE_ASM("asm/nonmatchings/main", func_00198F08);

INCLUDE_ASM("asm/nonmatchings/main", func_00198F90);

INCLUDE_ASM("asm/nonmatchings/main", func_00199020);

INCLUDE_ASM("asm/nonmatchings/main", func_001991F8);

INCLUDE_ASM("asm/nonmatchings/main", func_00199CD0);

void func_00199D78(u8 *p) {
    if (func_001003D8()) *(s32 *)(p + 0x55990) = 0;
    else func_00199F78(p);
}

void func_00199DC0(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0x55960) = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00199DD0);

INCLUDE_ASM("asm/nonmatchings/main", func_00199E48);

INCLUDE_ASM("asm/nonmatchings/main", func_00199E80);

INCLUDE_ASM("asm/nonmatchings/main", func_0019B948);

s32 func_0019B9F0(void) {
    return D_005185A8;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0019BA00);

INCLUDE_ASM("asm/nonmatchings/main", func_0019C130);

INCLUDE_ASM("asm/nonmatchings/main", func_0019C490);

INCLUDE_ASM("asm/nonmatchings/main", func_0019C4E0);

INCLUDE_ASM("asm/nonmatchings/main", func_0019C5B8);

INCLUDE_ASM("asm/nonmatchings/main", func_0019CB80);

INCLUDE_ASM("asm/nonmatchings/main", func_0019CF98);

INCLUDE_ASM("asm/nonmatchings/main", func_0019D1E0);

INCLUDE_ASM("asm/nonmatchings/main", func_0019D400);

INCLUDE_ASM("asm/nonmatchings/main", func_0019D968);

INCLUDE_ASM("asm/nonmatchings/main", func_0019E080);

INCLUDE_ASM("asm/nonmatchings/main", func_0019E550);

void func_0019E588(f32 *o, f32 *a, f32 *b) {
    o[0] = a[1] * b[2] - a[2] * b[1];
    o[1] = a[2] * b[0] - a[0] * b[2];
    o[2] = a[0] * b[1] - a[1] * b[0];
}

INCLUDE_ASM("asm/nonmatchings/main", func_0019E5F0);

f32 func_0019E6A0(f32 *a, f32 *b) {
    return a[0] * b[0] + a[1] * b[1] + a[2] * b[2];
}

INCLUDE_ASM("asm/nonmatchings/main", func_0019E6D0);

INCLUDE_ASM("asm/nonmatchings/main", func_0019E728);

void func_0019E7F8(void *arg0, f32 arg1, f32 arg2, f32 arg3) {
    *(f32 *)((u8 *)arg0 + 0x30) = arg1;
    *(f32 *)((u8 *)arg0 + 0x34) = arg2;
    *(f32 *)((u8 *)arg0 + 0x38) = arg3;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0019E808);

INCLUDE_ASM("asm/nonmatchings/main", func_0019E870);

INCLUDE_ASM("asm/nonmatchings/main", func_0019E8C8);

INCLUDE_ASM("asm/nonmatchings/main", func_0019E908);

INCLUDE_ASM("asm/nonmatchings/main", func_0019E9C8);

INCLUDE_ASM("asm/nonmatchings/main", func_0019EA10);

INCLUDE_ASM("asm/nonmatchings/main", func_0019EBA0);

s32 func_0019F180(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_00126F68(arg0, 0, arg1, arg2);
    return r;
}

s32 func_0019F1A8(s32 a, s32 b, s32 c, s32 d) {
    s32 n = a * b;
    s32 p = func_00126F68(n, 0, c, d);
    func_0033EBE0(p, 0, n);
    return p;
}

void func_0019F1F8(s32 arg0) {
    func_00127188(arg0, 0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0019F200);

void func_0019F2C8(s32 *arg0) {
    arg0[1] = 0;
    arg0[0] = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0019F2D8);

INCLUDE_ASM("asm/nonmatchings/main", func_0019F370);

INCLUDE_ASM("asm/nonmatchings/main", func_0019F3B8);

void func_0019F410(s32 *p) {
    s32 h = func_0031E5F0(2);
    FlushCache(0);
    func_0031E940(h, p[0]);
    func_0031EE90(h, 0, 0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0019F468);

INCLUDE_ASM("asm/nonmatchings/main", func_0019F5C0);

INCLUDE_ASM("asm/nonmatchings/main", func_0019F708);

INCLUDE_ASM("asm/nonmatchings/main", func_0019F818);

INCLUDE_ASM("asm/nonmatchings/main", func_0019F9F0);

INCLUDE_ASM("asm/nonmatchings/main", func_0019FB70);

INCLUDE_ASM("asm/nonmatchings/main", func_0019FC80);

INCLUDE_ASM("asm/nonmatchings/main", func_001A01D8);

INCLUDE_ASM("asm/nonmatchings/main", func_001A0280);

void func_001A03D0(s32 a, f32 x, f32 y, f32 z, f32 w) {
    f32 b[8];
    b[0] = x;
    b[1] = y;
    b[4] = z;
    b[5] = w;
    b[2] = 256.0f;
    b[6] = 256.0f;
    ((s32 *)b)[3] = 0;
    ((s32 *)b)[7] = 0;
    func_0019F9F0(0x41, b, 2, a);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001A0420);

void func_001A0458(s32 arg0) {
    s32 *p = (s32 *)arg0;
    if (p[3]) { func_0019F1F8(p[3]);
    p[3] = 0;
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_001A0490);

INCLUDE_ASM("asm/nonmatchings/main", func_001A0508);

INCLUDE_ASM("asm/nonmatchings/main", func_001A0670);

void func_001A0690(void) {
    func_001A1798();
}

INCLUDE_ASM("asm/nonmatchings/main", func_001A0698);

INCLUDE_ASM("asm/nonmatchings/main", func_001A0AA8);

INCLUDE_ASM("asm/nonmatchings/main", func_001A0CB8);

INCLUDE_ASM("asm/nonmatchings/main", func_001A0F08);

INCLUDE_ASM("asm/nonmatchings/main", func_001A1058);

INCLUDE_ASM("asm/nonmatchings/main", func_001A11E0);

INCLUDE_ASM("asm/nonmatchings/main", func_001A17A0);

INCLUDE_ASM("asm/nonmatchings/main", func_001A17F8);

INCLUDE_ASM("asm/nonmatchings/main", func_001A1890);

INCLUDE_ASM("asm/nonmatchings/main", func_001A1A40);

INCLUDE_ASM("asm/nonmatchings/main", func_001A1AF0);

void func_001A1BC0(void *a, void *b) {
    func_00320210(a, D_00367060, b);
    func_00320210(a, D_00367020, a);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001A1C00);

INCLUDE_ASM("asm/nonmatchings/main", func_001A1C48);

INCLUDE_ASM("asm/nonmatchings/main", func_001A1CF0);

INCLUDE_ASM("asm/nonmatchings/main", func_001A1DE0);

INCLUDE_ASM("asm/nonmatchings/main", func_001A1E30);

INCLUDE_ASM("asm/nonmatchings/main", func_001A1EB0);

INCLUDE_ASM("asm/nonmatchings/main", func_001A1F78);

void func_001A1FF0(u8 *p) {
    if (*(s32 *)(p + 0xA0)) { func_001A94B0(*(s32 *)(p + 0xA0));
    *(s32 *)(p + 0xA0) = 0;
    } if (*(s32 *)(p + 0xBC)) { func_001A94B0(*(s32 *)(p + 0xBC));
    *(s32 *)(p + 0xBC) = 0;
    } func_001A0458((s32)(p + 0x90));
    func_001A7E18((s32)(p + 0xB0));
}

INCLUDE_ASM("asm/nonmatchings/main", func_001A2050);

INCLUDE_ASM("asm/nonmatchings/main", func_001A21A8);

INCLUDE_ASM("asm/nonmatchings/main", func_001A23E8);

INCLUDE_ASM("asm/nonmatchings/main", func_001A26F8);

INCLUDE_ASM("asm/nonmatchings/main", func_001A29B8);

INCLUDE_ASM("asm/nonmatchings/main", func_001A2D10);

INCLUDE_ASM("asm/nonmatchings/main", func_001A3268);

INCLUDE_ASM("asm/nonmatchings/main", func_001A32D0);

INCLUDE_ASM("asm/nonmatchings/main", func_001A3378);

INCLUDE_ASM("asm/nonmatchings/main", func_001A34E0);

INCLUDE_ASM("asm/nonmatchings/main", func_001A3568);

void func_001A3738(s32 a0, s32 a1) {
    s32 v = func_001A4520();
    func_001A3940(v, a1);
    func_001A8770(a0, v);
}

void func_001A3788(s32 a0, s32 a1) {
    s32 v = func_001A9470();
    func_001A3A08(v, a1);
    func_001A8770(a0, v);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001A37D8);

void func_001A3900(u8 *p) {
    f32 x = (f32)*(s32 *)(p + 4) * 0.5f;
    f32 y = (f32)*(s32 *)(p + 8) * 0.5f;
    *(f32 *)(p + 0x68) = x;
    *(f32 *)(p + 0x64) = x;
    *(f32 *)(p + 0x4C) = x;
    *(f32 *)(p + 0x70) = y;
    *(f32 *)(p + 0x6C) = y;
    *(f32 *)(p + 0x50) = y;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001A3940);

INCLUDE_ASM("asm/nonmatchings/main", func_001A3A08);

INCLUDE_ASM("asm/nonmatchings/main", func_001A3AA8);

INCLUDE_ASM("asm/nonmatchings/main", func_001A3BD0);

INCLUDE_ASM("asm/nonmatchings/main", func_001A3DC8);

INCLUDE_ASM("asm/nonmatchings/main", func_001A3E18);

s32 func_001A3EA8(void) {
    s32 r;
    if (func_001BEAF8()) { func_0033ED50(D_00481280);
    return 0;
    } r = func_00147780();
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001A3EE8);

INCLUDE_ASM("asm/nonmatchings/main", func_001A3F80);

INCLUDE_ASM("asm/nonmatchings/main", func_001A4050);

INCLUDE_ASM("asm/nonmatchings/main", func_001A40B0);

INCLUDE_ASM("asm/nonmatchings/main", func_001A41B8);

INCLUDE_ASM("asm/nonmatchings/main", func_001A4220);

INCLUDE_ASM("asm/nonmatchings/main", func_001A44A8);

s32 func_001A4520(void) {
    s32 r = func_0019F180(0x140, (s32)D_00481388, 0x1c);
    func_001A4588(r);
    return r;
}

void func_001A4560(s32 arg0) {
    func_001A4618(arg0);
    func_0019F1F8(arg0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001A4588);

void func_001A4618(s32 arg0) {
    s32 *p = (s32 *)arg0;
    if (p[5]) { func_0019F1F8(p[5]);
    p[5] = 0;
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_001A4650);

INCLUDE_ASM("asm/nonmatchings/main", func_001A4910);

void func_001A4BF8(void *arg0, s32 arg1) {
    *(s32 *)((u8 *)arg0 + 0x14) = arg1;
}

void func_001A4C00(u8 *arg0, f32 arg1) {
    arg1 *= 10.0f;
    func_0019E818(arg0 + 0xC0, arg1, arg1, arg1);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001A4C20);

INCLUDE_ASM("asm/nonmatchings/main", func_001A4C48);

INCLUDE_ASM("asm/nonmatchings/main", func_001A4CF0);

u8 *func_001A4E30(u8 *a, s32 n) {
    u8 *b = *(u8 **)(a + 0x14);
    u8 *q = b + *(s32 *)(b + 4);
    s32 i;
    for (i = 0;
    i < n;
    i++) q += D_003664D0[(s8)q[1]] * *(s16 *)(q + 2) + 0x10;
    return q;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001A4E88);

INCLUDE_ASM("asm/nonmatchings/main", func_001A4EE0);

INCLUDE_ASM("asm/nonmatchings/main", func_001A4F38);

INCLUDE_ASM("asm/nonmatchings/main", func_001A4FB8);

s32 func_001A5098(void) {
    s32 r = func_0019F180(0x80, (s32)D_004813D0, 0x6f);
    func_001A5100(r);
    return r;
}

void func_001A50D8(s32 arg0) {
    func_001A5148(arg0);
    func_0019F1F8(arg0);
}

void func_001A5100(u8 *p) {
    func_0033EBE0((s32)p, 0, 0x80);
    D_003664E0 |= 0x100;
    *(f32 *)(p + 0x6C) = 350.0f;
    func_001A5BA8();
}

INCLUDE_ASM("asm/nonmatchings/main", func_001A5148);

INCLUDE_ASM("asm/nonmatchings/main", func_001A5188);

INCLUDE_ASM("asm/nonmatchings/main", func_001A54F8);

INCLUDE_ASM("asm/nonmatchings/main", func_001A5668);

INCLUDE_ASM("asm/nonmatchings/main", func_001A5790);

INCLUDE_ASM("asm/nonmatchings/main", func_001A5A30);

INCLUDE_ASM("asm/nonmatchings/main", func_001A5BA8);

INCLUDE_ASM("asm/nonmatchings/main", func_001A6980);

INCLUDE_ASM("asm/nonmatchings/main", func_001A6E00);

INCLUDE_ASM("asm/nonmatchings/main", func_001A6F98);

INCLUDE_ASM("asm/nonmatchings/main", func_001A7108);

INCLUDE_ASM("asm/nonmatchings/main", func_001A7228);

INCLUDE_ASM("asm/nonmatchings/main", func_001A7248);

s32 func_001A7290(void) {
    s32 r = func_0019F180(0xb0, (s32)D_004814D8, 0x20);
    func_001A72F8(r);
    return r;
}

void func_001A72D0(s32 arg0) {
    func_001A7358(arg0);
    func_0019F1F8(arg0);
}

void func_001A72F8(s32 a) {
    s32 *p = (s32 *)a;
    func_0033EBE0(a, 0, 0xB0);
    p[0] = 0x20004;
    p[1] = (s32)func_001A72D0;
    p[2] = (s32)func_001A7C28;
    p[3] = (s32)D_001A7CC8;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001A7358);

INCLUDE_ASM("asm/nonmatchings/main", func_001A7848);

void func_001A78B0(void *arg0) {
    u8 *p = *(u8 **)((u8 *)arg0 + 0x14);
    if (p) *(s32 *)(p + 0x14) = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001A78C8);

INCLUDE_ASM("asm/nonmatchings/main", func_001A7A80);

INCLUDE_ASM("asm/nonmatchings/main", func_001A7AC0);

INCLUDE_ASM("asm/nonmatchings/main", func_001A7BC0);

INCLUDE_ASM("asm/nonmatchings/main", func_001A7C28);

INCLUDE_ASM("asm/nonmatchings/main", func_001A7DB8);

s32 func_001A7DF8(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x14) + 0x20;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001A7E08);

s32 func_001A7E80(u8 *arg0, s32 arg1) {
    s32 r = func_001A99A0(*(s32 *)(arg0 + 0xC), arg1);
    return r;
}

void func_001A7EA0(u8 *p) {
    if (*(s32 *)p & 1) { func_001A8000(p);
    return;
    } switch (p[0xA]) { case 1: func_001A8080(p);
    break;
    case 2: func_001A8160(p);
    break;
    default: func_001A7F10(p);
    break;
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_001A7F10);

INCLUDE_ASM("asm/nonmatchings/main", func_001A8080);

INCLUDE_ASM("asm/nonmatchings/main", func_001A8160);

void func_001A8240(void *arg0, s32 arg1) {
    *(s16 *)((u8 *)arg0 + 0x8) = arg1;
}

s32 func_001A8248(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0xC);
    s32 r = func_001A99A0((s32)p, *(s32 *)(p + 0x30) - 1);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001A8270);

INCLUDE_ASM("asm/nonmatchings/main", func_001A82E0);

INCLUDE_ASM("asm/nonmatchings/main", func_001A8400);

INCLUDE_ASM("asm/nonmatchings/main", func_001A84A8);

void func_001A85D0(s32 *p) {
    func_0033EBE0((s32)p, 0, 0x120);
    p[0] = 1;
    *(f32 *)(p + 0x3F) = 10.0f;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001A8610);

INCLUDE_ASM("asm/nonmatchings/main", func_001A87D8);

INCLUDE_ASM("asm/nonmatchings/main", func_001A8820);

INCLUDE_ASM("asm/nonmatchings/main", func_001A8890);

INCLUDE_ASM("asm/nonmatchings/main", func_001A8BC8);

INCLUDE_ASM("asm/nonmatchings/main", func_001A8E68);

s32 func_001A8F38(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001A8F40);

INCLUDE_ASM("asm/nonmatchings/main", func_001A90C8);

INCLUDE_ASM("asm/nonmatchings/main", func_001A90E0);

INCLUDE_ASM("asm/nonmatchings/main", func_001A91E8);

INCLUDE_ASM("asm/nonmatchings/main", func_001A9258);

INCLUDE_ASM("asm/nonmatchings/main", func_001A9398);

s32 func_001A9470(void) {
    s32 r = func_0019F180(0x40, (s32)D_004815B0, 0x1c);
    func_001A94D8(r);
    return r;
}

void func_001A94B0(s32 arg0) {
    func_001A9528(arg0);
    func_0019F1F8(arg0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001A94D8);

void func_001A9528(u8 *p) {
    if (*(s32 *)(p + 0x10) & 1) { if (*(s32 *)(p + 0x38)) { func_0019F1F8(*(s32 *)(p + 0x38));
    *(s32 *)(p + 0x38) = 0;
    } };
}

INCLUDE_ASM("asm/nonmatchings/main", func_001A9570);

INCLUDE_ASM("asm/nonmatchings/main", func_001A9610);

void func_001A9738(void *arg0, s32 arg1) {
    *(s32 *)((u8 *)arg0 + 0x3c) = arg1;
}

s32 func_001A9740(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x30);
}

void func_001A9748(u8 *p) {
    if (*(s32 *)(p + 0x3C) != -1) { func_001A9878(p);
    *(s32 *)(p + 0x3C) = -1;
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_001A9790);

INCLUDE_ASM("asm/nonmatchings/main", func_001A9878);

s32 func_001A9988(void *arg0, s32 arg1) {
    return *(s32 *)((u8 *)arg0 + 0x38) + *(s32 *)((u8 *)arg0 + 0x34) * arg1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001A99A0);

INCLUDE_ASM("asm/nonmatchings/main", func_001A9A40);

INCLUDE_ASM("asm/nonmatchings/main", func_001A9AA8);

INCLUDE_ASM("asm/nonmatchings/main", func_001A9B10);

INCLUDE_ASM("asm/nonmatchings/main", func_001A9B88);

INCLUDE_ASM("asm/nonmatchings/main", func_001A9C70);

void func_001A9CA0(s32 arg0) {
    func_00320498((s32)D_00366610, (void *)arg0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001A9CB0);

void func_001A9DD8(void) {
    func_00320210(D_00366650, D_00367060, D_00366610);
    func_00320210(D_00366710, D_003666D0, D_00366650);
    func_00320210(D_00366690, D_00367020, D_00366650);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001A9E40);

INCLUDE_ASM("asm/nonmatchings/main", func_001A9EA8);

INCLUDE_ASM("asm/nonmatchings/main", func_001A9F20);

INCLUDE_ASM("asm/nonmatchings/main", func_001A9F90);

INCLUDE_ASM("asm/nonmatchings/main", func_001AA0E8);

INCLUDE_ASM("asm/nonmatchings/main", func_001AA188);

INCLUDE_ASM("asm/nonmatchings/main", func_001AA250);

INCLUDE_ASM("asm/nonmatchings/main", func_001AA2B8);

INCLUDE_ASM("asm/nonmatchings/main", func_001AA310);

void func_001AA700(s32 *p, s32 a, s32 c, f32 x) {
    func_0025BA78(a);
    p[0] = 0;
    p[1] = a;
    *(f32 *)&p[2] = x;
    p[3] = c;
    p[4] = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001AA760);

INCLUDE_ASM("asm/nonmatchings/main", func_001AA950);

INCLUDE_ASM("asm/nonmatchings/main", func_001AA9B8);

INCLUDE_ASM("asm/nonmatchings/main", func_001AAA30);

INCLUDE_ASM("asm/nonmatchings/main", func_001AAA88);

INCLUDE_ASM("asm/nonmatchings/main", func_001AAB40);

void func_001AAC08(u8 *p) {
    switch (*(s32 *)(p + 0x1C)) { case 0: func_0025BD80(0x58, *(s32 *)(p + 0x10), 2);
    func_0025B7B0(0x58);
    return;
    case 0x32: func_0025BD80(0x59, *(s32 *)(p + 0x10), 0x35);
    func_0025B7B0(0x59);
    *(s32 *)(p + 0x20) = 0;
    break;
    };
}

void func_001AAC88(u8 *p) {
    if (*(s32 *)(p + 0x1C) == 0x7C) { s32 v = func_0010B5F0(*(s32 *)(p + 0x10), 8, 0);
    func_001AA9B8(0x4E, *(s32 *)(p + 0x10), v);
    *(s32 *)(p + 0x20) = 0;
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_001AACE0);

INCLUDE_ASM("asm/nonmatchings/main", func_001AAE20);

INCLUDE_ASM("asm/nonmatchings/main", func_001AAE88);

INCLUDE_ASM("asm/nonmatchings/main", func_001AAEE0);

void func_001AB070(void) {
    func_001A3B18();
}

void func_001AB078(void) {
    if (D_00366490) func_001A3BD0();
}

void func_001AB098(s32 a) {
    if (D_00366490 && a) { func_001A4220();
    func_001A8520(0);
    };
}

void func_001AB0D8(void) {
    if (D_00366490) func_001A3CC8();
}

void func_001AB0F8(void) {
    if (D_00366490) func_001A3D68();
}

void func_001AB118(void) {
    if (D_00366490) func_001A3D98();
}

INCLUDE_ASM("asm/nonmatchings/main", func_001AB138);

s32 func_001AB1A0(void) {
    s32 *p = (s32 *)D_00366490;
    s32 r = 0;
    if (p != 0) { s32 q = p[0];
    if (q != 0) q = *(s32 *)(q + 8);
    else q = 0;
    if (q != 0) r = *(s32 *)(q + 4);
    } return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001AB1D0);

INCLUDE_ASM("asm/nonmatchings/main", func_001AB240);

INCLUDE_ASM("asm/nonmatchings/main", func_001AB2A8);

INCLUDE_ASM("asm/nonmatchings/main", func_001AB320);

INCLUDE_ASM("asm/nonmatchings/main", func_001AB388);

INCLUDE_ASM("asm/nonmatchings/main", func_001AB3F0);

INCLUDE_ASM("asm/nonmatchings/main", func_001AB458);

INCLUDE_ASM("asm/nonmatchings/main", func_001AB4B8);

INCLUDE_ASM("asm/nonmatchings/main", func_001AB530);

INCLUDE_ASM("asm/nonmatchings/main", func_001AB598);

INCLUDE_ASM("asm/nonmatchings/main", func_001AB600);

INCLUDE_ASM("asm/nonmatchings/main", func_001AB678);

INCLUDE_ASM("asm/nonmatchings/main", func_001AB6E0);

INCLUDE_ASM("asm/nonmatchings/main", func_001AB748);

INCLUDE_ASM("asm/nonmatchings/main", func_001AB7B0);

INCLUDE_ASM("asm/nonmatchings/main", func_001AB818);

INCLUDE_ASM("asm/nonmatchings/main", func_001AB880);

INCLUDE_ASM("asm/nonmatchings/main", func_001AB8E8);

INCLUDE_ASM("asm/nonmatchings/main", func_001AB950);

INCLUDE_ASM("asm/nonmatchings/main", func_001AB9C0);

INCLUDE_ASM("asm/nonmatchings/main", func_001ABA28);

INCLUDE_ASM("asm/nonmatchings/main", func_001ABA98);

INCLUDE_ASM("asm/nonmatchings/main", func_001ABB18);

INCLUDE_ASM("asm/nonmatchings/main", func_001ABB58);

INCLUDE_ASM("asm/nonmatchings/main", func_001ABB90);

INCLUDE_ASM("asm/nonmatchings/main", func_001ABBC8);

INCLUDE_ASM("asm/nonmatchings/main", func_001ABC10);

INCLUDE_ASM("asm/nonmatchings/main", func_001ABC40);

INCLUDE_ASM("asm/nonmatchings/main", func_001ABC78);

INCLUDE_ASM("asm/nonmatchings/main", func_001ABCB0);

INCLUDE_ASM("asm/nonmatchings/main", func_001ABCF0);

void func_001ABD20(void) {
    s32 *p = (s32 *)D_00366490;
    if (p) { s32 *r = 0;
    if (p[0]) r = *(s32 **)(p[0] + 8);
    if (r) *r |= 1;
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_001ABD60);

INCLUDE_ASM("asm/nonmatchings/main", func_001ABDA8);

INCLUDE_ASM("asm/nonmatchings/main", func_001ABE10);

INCLUDE_ASM("asm/nonmatchings/main", func_001ABE78);

INCLUDE_ASM("asm/nonmatchings/main", func_001ABF18);

INCLUDE_ASM("asm/nonmatchings/main", func_001ABFF0);

INCLUDE_ASM("asm/nonmatchings/main", func_001AC050);

INCLUDE_ASM("asm/nonmatchings/main", func_001AC0B0);

INCLUDE_ASM("asm/nonmatchings/main", func_001AC130);

INCLUDE_ASM("asm/nonmatchings/main", func_001AC1D0);

INCLUDE_ASM("asm/nonmatchings/main", func_001AC230);

void func_001AC290(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_001AC298);

void func_001AC300(s32 arg0) {
    func_001AB098(arg0);
}

void func_001AC308(s32 arg0) {
    s32 p = D_00366490;
    if (p != 0) { p = *(s32 *)(p + 4);
    if (p != 0) func_001A6FF0(p, arg0);
    };
}

void func_001AC338(s32 arg0) {
    s32 p = D_00366490;
    if (p != 0) { p = *(s32 *)(p + 4);
    if (p != 0) func_001A7108(p, arg0);
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_001AC368);

INCLUDE_ASM("asm/nonmatchings/main", func_001AC3C8);

void func_001AC458(f32 arg0) {
    s32 p = D_00366490;
    if (p != 0) { p = *(s32 *)(p + 4);
    if (p != 0) func_001A7240(p, arg0);
    };
}

f32 func_001AC488(void) {
    f32 r = 0.0f;
    s32 *p = (s32 *)D_00366490;
    if (p && p[1]) r = func_001A7248(p[1]);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001AC4C0);

INCLUDE_ASM("asm/nonmatchings/main", func_001AC530);

void func_001AC570(s32 arg0) {
    func_0033ED50(D_004815F8, arg0);
    func_001AB098(arg0);
}

s32 func_001AC5A8(s32 arg0) {
    s32 r = func_001A40B0(0x20006, arg0);
    return r;
}

void func_001AC5D0(void) {
    func_001A9B48();
}

s32 func_001AC5D8(void) {
    s32 r = func_001A9B88();
    return r;
}

void func_001AC5F8(void) {
    func_001A9BA8();
}

void func_001AC600(void) {
    func_0025C5C8();
}

INCLUDE_ASM("asm/nonmatchings/main", func_001AC608);

INCLUDE_ASM("asm/nonmatchings/main", func_001AC688);

INCLUDE_ASM("asm/nonmatchings/main", func_001AC6F0);

INCLUDE_ASM("asm/nonmatchings/main", func_001AC758);

INCLUDE_ASM("asm/nonmatchings/main", func_001AC7A0);

void func_001AC820(void) {
    u8 *p = func_001AC688();
    if (p != 0) p[0xE3] &= 0xFB;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001AC850);

INCLUDE_ASM("asm/nonmatchings/main", func_001AC8A0);

void func_001AC910(void) {
    s32 r = func_001A4050(0x20008, 0);
    if (r != 0) func_001AAE10(r);
}

void func_001AC948(void) {
    u8 *p = (u8 *)D_00366490;
    if (p) func_001A7270(*(s32 *)(p + 4));
}

INCLUDE_ASM("asm/nonmatchings/main", func_001AC968);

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

INCLUDE_ASM("asm/nonmatchings/main", func_001ACAF8);

s32 func_001ACBC8(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001ACBD0);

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

INCLUDE_ASM("asm/nonmatchings/main", func_001ACC50);

void func_001ACC78(s32 *arg0) {
    arg0[0] = 0;
    arg0[1] = 0;
    arg0[2] = 0;
    func_001ACD30(arg0);
}

void func_001ACC90(void) {
}

void func_001ACC98(s32 *arg0, s32 arg1) {
    arg0[0] = arg1;
    arg0[1] = func_001ACBC8((void *)arg1);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001ACCC8);

s32 func_001ACD90(void **arg0) {
    s32 r = func_001ACBC8(*arg0);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001ACDB0);

s32 func_001ACE10(u8 *arg0) {
    u32 r = func_001ACDB0(arg0);
    return *(u32 *)(arg0 + 4) >= r;
}

void func_001ACE40(void *arg0, s32 arg1) {
    *(s32 *)((u8 *)arg0 + 4) += arg1;
}

void func_001ACE50(s32 *arg0, s8 arg1) {
    arg0[1] = func_001AD0F8(arg0, arg1);
}

void func_001ACE80(s32 *arg0) {
    arg0[1] = func_001AD090((u8 *)arg0);
    arg0[1] = func_001AD028(arg0);
}

void func_001ACEB8(s32 *arg0) {
    func_001ACE50(arg0, 10);
    arg0[1]++;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001ACEF0);

INCLUDE_ASM("asm/nonmatchings/main", func_001ACFC0);

INCLUDE_ASM("asm/nonmatchings/main", func_001AD028);

INCLUDE_ASM("asm/nonmatchings/main", func_001AD090);

INCLUDE_ASM("asm/nonmatchings/main", func_001AD0F8);

s32 func_001AD160(u8 *arg0) {
    return func_001AD090(arg0) - *(s32 *)(arg0 + 4);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001AD190);

INCLUDE_ASM("asm/nonmatchings/main", func_001AD280);

INCLUDE_ASM("asm/nonmatchings/main", func_001AD390);

s32 func_001AD3F8(u8 *p) {
    s32 r = 0;
    if (*(s32 *)(p + 8) == 1) r = func_001AD090(p) - *(s32 *)(p + 4);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001AD440);

INCLUDE_ASM("asm/nonmatchings/main", func_001AD5C0);

INCLUDE_ASM("asm/nonmatchings/main", func_001AD6A0);

void func_001AD718(s32 arg0) {
    func_0033EBE0(arg0, 0, 0x20);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001AD728);

INCLUDE_ASM("asm/nonmatchings/main", func_001ADB18);

INCLUDE_ASM("asm/nonmatchings/main", func_001ADE70);

void func_001AE7C0(s32 arg0) {
    func_0033EBE0(arg0, 0, 0x50);
}

void func_001AE7D0(u8 *p) {
    if (*(s32 *)(p + 0x40)) { func_0019F1F8(*(s32 *)(p + 0x40));
    *(s32 *)(p + 0x40) = 0;
    } if (*(s32 *)(p + 0x44)) { func_0019F1F8(*(s32 *)(p + 0x44));
    *(s32 *)(p + 0x44) = 0;
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_001AE820);

INCLUDE_ASM("asm/nonmatchings/main", func_001AEC20);

s32 func_001AF128(u8 *arg0) {
    s32 r = 0;
    if (arg0[0x13] != 0) r = D_00366A50[arg0[0x13] - 1];
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001AF158);

INCLUDE_ASM("asm/nonmatchings/main", func_001AF3A8);

INCLUDE_ASM("asm/nonmatchings/main", func_001AF500);

INCLUDE_ASM("asm/nonmatchings/main", func_001AF588);

INCLUDE_ASM("asm/nonmatchings/main", func_001AF768);

INCLUDE_ASM("asm/nonmatchings/main", func_001AF798);

INCLUDE_ASM("asm/nonmatchings/main", func_001AF8D0);

INCLUDE_ASM("asm/nonmatchings/main", func_001AFAA0);

INCLUDE_ASM("asm/nonmatchings/main", func_001AFCC8);

INCLUDE_ASM("asm/nonmatchings/main", func_001AFE70);

INCLUDE_ASM("asm/nonmatchings/main", func_001AFFD8);

INCLUDE_ASM("asm/nonmatchings/main", func_001B00C0);

INCLUDE_ASM("asm/nonmatchings/main", func_001B0138);

INCLUDE_ASM("asm/nonmatchings/main", func_001B01E8);

INCLUDE_ASM("asm/nonmatchings/main", func_001B0278);

INCLUDE_ASM("asm/nonmatchings/main", func_001B0520);

INCLUDE_ASM("asm/nonmatchings/main", func_001B0590);

INCLUDE_ASM("asm/nonmatchings/main", func_001B0800);

INCLUDE_ASM("asm/nonmatchings/main", func_001B0940);

s32 func_001B09C8(void *arg0) {
    return (*(s32 *)((u8 *)arg0 + 0x280) & 1) ^ 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001B09D8);

void func_001B0A28(u8 *arg0) {
    *(u32 *)(arg0 + 0xBC) &= 0xFFFFF00F;
}

void func_001B0A40(u8 *p) {
    func_0033EBE0((s32)p, 0, 0x130);
    *(s32 *)(p + 0x6C) = 1;
    *(f32 *)(p + 0x5C) = 1.0f;
    *(f32 *)(p + 0x120) = 1.0f;
    *(f32 *)(p + 0x124) = 1.0f;
    *(f32 *)(p + 0x128) = 1.0f;
    *(s32 *)(p + 0x12C) = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001B0A90);

INCLUDE_ASM("asm/nonmatchings/main", func_001B0B28);

INCLUDE_ASM("asm/nonmatchings/main", func_001B0D58);

INCLUDE_ASM("asm/nonmatchings/main", func_001B0D90);

void func_001B0DB8(u8 *p) {
    if (*(s32 *)p & 1) { func_001B0E00();
    func_001B0F68(p);
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_001B0E00);

INCLUDE_ASM("asm/nonmatchings/main", func_001B1020);

INCLUDE_ASM("asm/nonmatchings/main", func_001B10D0);

INCLUDE_ASM("asm/nonmatchings/main", func_001B1210);

INCLUDE_ASM("asm/nonmatchings/main", func_001B1268);

void func_001B1300(u8 *arg0) {
    void (*fp)(void) = *(void (**)(void))(arg0 + 0xB4);
    if (fp != 0) fp();
}

INCLUDE_ASM("asm/nonmatchings/main", func_001B1328);

INCLUDE_ASM("asm/nonmatchings/main", func_001B1370);

INCLUDE_ASM("asm/nonmatchings/main", func_001B13C8);

INCLUDE_ASM("asm/nonmatchings/main", func_001B14A8);

INCLUDE_ASM("asm/nonmatchings/main", func_001B14F8);

INCLUDE_ASM("asm/nonmatchings/main", func_001B1588);

INCLUDE_ASM("asm/nonmatchings/main", func_001B1610);

s32 func_001B1660(void *arg0) {
    return *(u8 **)((u8 *)arg0 + 8) == (u8 *)arg0 + 0xBC;
}

void func_001B1678(s32 a) {
    if (!func_0029BF78(D_00366A74)) func_001B13E0(a);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001B16B8);

INCLUDE_ASM("asm/nonmatchings/main", func_001B1A20);

INCLUDE_ASM("asm/nonmatchings/main", func_001B1AE8);

INCLUDE_ASM("asm/nonmatchings/main", func_001B1CB8);

s32 func_001B20B0(void) {
    return func_001BE388() != 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001B20D0);

INCLUDE_ASM("asm/nonmatchings/main", func_001B2118);

void func_001B2378(f32 *p) {
    func_00320500(p);
    p[10] = 0.01f;
    p[5] = 0.01f;
    p[0] = 0.01f;
}

void func_001B23B8(f32 *p) {
    func_00320500(p);
    p[10] = 0.001f;
    p[5] = 0.001f;
    p[0] = 0.001f;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001B23F8);

INCLUDE_ASM("asm/nonmatchings/main", func_001B2430);

INCLUDE_ASM("asm/nonmatchings/main", func_001B24A0);

INCLUDE_ASM("asm/nonmatchings/main", func_001B2520);

INCLUDE_ASM("asm/nonmatchings/main", func_001B2620);

INCLUDE_ASM("asm/nonmatchings/main", func_001B26A0);

INCLUDE_ASM("asm/nonmatchings/main", func_001B27F0);

INCLUDE_ASM("asm/nonmatchings/main", func_001B2820);

INCLUDE_ASM("asm/nonmatchings/main", func_001B28C0);

void func_001B2918(f32 *p, f32 a) {
    p[0] = -func_0032C1C8(a);
    ((s32 *)p)[1] = 0;
    p[2] = -func_0032BE50(a);
    ((s32 *)p)[3] = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001B2968);

s32 func_001B39D8(void) {
    s32 r = func_0019F180(0x34, (s32)D_00481898, 0x14);
    func_001B3A40(r);
    return r;
}

void func_001B3A18(s32 arg0) {
    func_001B3AA0(arg0);
    func_0019F1F8(arg0);
}

void func_001B3A40(s32 a) {
    f32 *p = (f32 *)a;
    p[1] = 0.03f;
    p[3] = 0.001f;
    p[5] = 0.1f;
    ((s32 *)p)[0] = 0;
    ((s32 *)p)[2] = 0;
    ((s32 *)p)[4] = 0;
    ((s32 *)p)[6] = 0;
    ((s32 *)p)[7] = 0;
    ((s32 *)p)[8] = 0;
    ((s32 *)p)[9] = 0;
    ((s32 *)p)[10] = 0;
    ((s32 *)p)[11] = 0;
    ((s32 *)p)[12] = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001B3AA0);

INCLUDE_ASM("asm/nonmatchings/main", func_001B3B28);

INCLUDE_ASM("asm/nonmatchings/main", func_001B3BC8);

INCLUDE_ASM("asm/nonmatchings/main", func_001B3D98);

INCLUDE_ASM("asm/nonmatchings/main", func_001B3E58);

INCLUDE_ASM("asm/nonmatchings/main", func_001B3FE0);

INCLUDE_ASM("asm/nonmatchings/main", func_001B4048);

INCLUDE_ASM("asm/nonmatchings/main", func_001B40B0);

void func_001B4120(u8 *p) {
    if (*(s32 *)(p + 0x20)) { func_0019F1F8(*(s32 *)(p + 0x20));
    *(s32 *)(p + 0x20) = 0;
    } if (*(s32 *)(p + 0x24)) { func_0019F1F8(*(s32 *)(p + 0x24));
    *(s32 *)(p + 0x24) = 0;
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_001B4170);

INCLUDE_ASM("asm/nonmatchings/main", func_001B43D8);

void func_001B4440(s32 *p) {
    p[0] = 0x30004;
    p[1] = (s32)func_001B43D8 + 0x40;
    p[4] = (s32)D_001B45C8;
    p[5] = (s32)D_001B46B8;
    p[6] = 2;
    p[2] = 0;
    p[3] = 0;
    p[7] = 0;
    p[8] = 0;
    p[9] = 0;
    p[10] = 0;
    p[11] = 0;
    p[12] = 0;
    p[13] = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001B44A0);

INCLUDE_ASM("asm/nonmatchings/main", func_001B4520);

INCLUDE_ASM("asm/nonmatchings/main", func_001B4868);

INCLUDE_ASM("asm/nonmatchings/main", func_001B48B0);

INCLUDE_ASM("asm/nonmatchings/main", func_001B4938);

INCLUDE_ASM("asm/nonmatchings/main", func_001B4B10);

INCLUDE_ASM("asm/nonmatchings/main", func_001B4B58);

INCLUDE_ASM("asm/nonmatchings/main", func_001B4C08);

INCLUDE_ASM("asm/nonmatchings/main", func_001B4C50);

void func_001B4CF8(s32 arg0, s32 arg1) {
    D_00367010 = arg0;
    D_00367014 = arg1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001B4D10);

INCLUDE_ASM("asm/nonmatchings/main", func_001B5010);

INCLUDE_ASM("asm/nonmatchings/main", func_001B5850);

INCLUDE_ASM("asm/nonmatchings/main", func_001B58C8);

INCLUDE_ASM("asm/nonmatchings/main", func_001B5C10);

INCLUDE_ASM("asm/nonmatchings/main", func_001B5C90);

INCLUDE_ASM("asm/nonmatchings/main", func_001B5CB0);

INCLUDE_ASM("asm/nonmatchings/main", func_001B5D68);

s32 func_001B5E58(s32 arg0) {
    return func_001B5D68(arg0) == arg0 ? -1 : 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001B5E88);

INCLUDE_ASM("asm/nonmatchings/main", func_001B6120);

INCLUDE_ASM("asm/nonmatchings/main", func_001B6208);

INCLUDE_ASM("asm/nonmatchings/main", func_001B6250);

INCLUDE_ASM("asm/nonmatchings/main", func_001B62B0);

INCLUDE_ASM("asm/nonmatchings/main", func_001B6300);

INCLUDE_ASM("asm/nonmatchings/main", func_001B6498);

INCLUDE_ASM("asm/nonmatchings/main", func_001B6518);

INCLUDE_ASM("asm/nonmatchings/main", func_001B6628);

INCLUDE_ASM("asm/nonmatchings/main", func_001B6788);

INCLUDE_ASM("asm/nonmatchings/main", func_001B6850);

INCLUDE_ASM("asm/nonmatchings/main", func_001B69A0);

INCLUDE_ASM("asm/nonmatchings/main", func_001B6BC8);

INCLUDE_ASM("asm/nonmatchings/main", func_001B6CE0);

INCLUDE_ASM("asm/nonmatchings/main", func_001B6D78);

INCLUDE_ASM("asm/nonmatchings/main", func_001B6ED8);

INCLUDE_ASM("asm/nonmatchings/main", func_001B6FC8);

INCLUDE_ASM("asm/nonmatchings/main", func_001B7100);

INCLUDE_ASM("asm/nonmatchings/main", func_001B7280);

INCLUDE_ASM("asm/nonmatchings/main", func_001B73E8);

INCLUDE_ASM("asm/nonmatchings/main", func_001B74C0);

INCLUDE_ASM("asm/nonmatchings/main", func_001B7648);

INCLUDE_ASM("asm/nonmatchings/main", func_001B7718);

INCLUDE_ASM("asm/nonmatchings/main", func_001B77E8);

INCLUDE_ASM("asm/nonmatchings/main", func_001B78A8);

INCLUDE_ASM("asm/nonmatchings/main", func_001B7968);

INCLUDE_ASM("asm/nonmatchings/main", func_001B7A00);

INCLUDE_ASM("asm/nonmatchings/main", func_001B7AB0);

INCLUDE_ASM("asm/nonmatchings/main", func_001B7BD8);

INCLUDE_ASM("asm/nonmatchings/main", func_001B7F10);

void func_001B8070(u8 *a, u8 *b) {
    func_001BC208(b + 0x30, *(u8 **)(a + 0x8C), (s32)(b + 0x40), 0, 0);
    *(f32 *)(b + 0x40) += *(f32 *)(b + 0x50);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001B80B8);

INCLUDE_ASM("asm/nonmatchings/main", func_001B81F8);

INCLUDE_ASM("asm/nonmatchings/main", func_001B82E8);

INCLUDE_ASM("asm/nonmatchings/main", func_001B83E8);

INCLUDE_ASM("asm/nonmatchings/main", func_001B8460);

INCLUDE_ASM("asm/nonmatchings/main", func_001B84E8);

INCLUDE_ASM("asm/nonmatchings/main", func_001B8600);

INCLUDE_ASM("asm/nonmatchings/main", func_001B8700);

INCLUDE_ASM("asm/nonmatchings/main", func_001B8AD0);

INCLUDE_ASM("asm/nonmatchings/main", func_001B8C10);

INCLUDE_ASM("asm/nonmatchings/main", func_001B8D68);

INCLUDE_ASM("asm/nonmatchings/main", func_001B8F20);

INCLUDE_ASM("asm/nonmatchings/main", func_001B8FD8);

INCLUDE_ASM("asm/nonmatchings/main", func_001B9008);

INCLUDE_ASM("asm/nonmatchings/main", func_001B9090);

INCLUDE_ASM("asm/nonmatchings/main", func_001B9150);

INCLUDE_ASM("asm/nonmatchings/main", func_001B91F8);

void func_001B9268(f32 x, f32 y, f32 z) {
    u8 *p = D_00367600 + (u8)func_001B5D68(D_00367171) * 0x1050;
    *(f32 *)(p + 0x30) = x;
    *(f32 *)(p + 0x34) = y;
    *(f32 *)(p + 0x38) = z;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001B92D0);

void func_001B9378(s32 a) {
    s32 r = func_001B5D68(a);
    if (r == a) D_00367600[(r & 0xFF) * 0x1050 + 0xF0A] = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001B93C0);

INCLUDE_ASM("asm/nonmatchings/main", func_001B94E0);

void *func_001B95F8(void) {
    return &D_00367060;
}

void func_001B9608(s32 arg0) {
    func_00320498(arg0, D_00367060);
}

void func_001B9618(s32 a, s32 b, f32 *x, f32 *y, f32 *z) {
    u8 *p = D_00367640 + (a & 0xFF) * 0x1050 + (b & 1) * 0x750;
    if (x) *x = *(f32 *)(p + 0x20);
    if (y) *y = *(f32 *)(p + 0x24);
    if (z) *z = *(f32 *)(p + 0x28);
}

void func_001B9678(s32 a, s32 b, f32 *x, f32 *y, f32 *z) {
    u8 *p = D_00367640 + (a & 0xFF) * 0x1050 + (b & 1) * 0x750;
    if (x) *x = *(f32 *)(p + 0x10);
    if (y) *y = *(f32 *)(p + 0x14);
    if (z) *z = *(f32 *)(p + 0x18);
}

f32 func_001B96D8(void) {
    f32 v;
    u8 *p = (u8 *)D_0036A6F0;
    func_001BC208(p + 0x60, p + 0x7B0, (s32)&v, 0, 0);
    return v;
}

void func_001B9710(s32 i, f32 *o) {
    u8 *p = (u8 *)D_0036A6F0 + ((i & 1) * 0x750 + 0x40);
    if (o) { o[0] = *(f32 *)(p + 0x20);
    o[1] = *(f32 *)(p + 0x24);
    o[2] = *(f32 *)(p + 0x28);
    };
}

f32 func_001B9750(void) {
    return *(f32 *)(D_0036A6F0 + 0xF10);
}

f32 func_001B9760(void) {
    return *(f32 *)(D_0036A6F0 + 0xF1C);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001B9770);

INCLUDE_ASM("asm/nonmatchings/main", func_001B97E0);

void func_001B9878(s32 a, s32 b) {
    if (func_001B5D68(a) == a) func_00121D30(b);
}

void func_001B98C0(s32 arg0, s32 arg1, s32 arg2) {
    u8 *p = (u8 *)D_0036A6F0;
    func_001BC208(p + 0x60, p + 0x7B0, arg0, arg1, arg2);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001B98E0);

INCLUDE_ASM("asm/nonmatchings/main", func_001B9910);

INCLUDE_ASM("asm/nonmatchings/main", func_001B9A30);

INCLUDE_ASM("asm/nonmatchings/main", func_001B9A90);

void func_001B9AD8(void) {
    D_0036A6F4 = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001B9AE8);

s32 func_001BA050(s32 arg0) {
    s32 old = D_0036A700;
    D_0036A700 = arg0;
    return old;
}

s32 func_001BA060(void) {
    s32 i = 0;
    func_001B5010();
    while (!func_001B9AE8(i, 0)) i++;
    return i;
}

void func_001BA0A8(u32 arg0, s32 arg1, s32 arg2) {
    if (arg0 < 3) { u8 *p = D_003670B0 + arg0 * 0x1C0;
    p[0xC0] = arg1;
    p[0xC1] = arg2;
    };
}

void func_001BA0D8(u32 arg0, s32 arg1) {
    if (arg0 < 3) D_003670B0[arg0 * 0x1C0 + 0xC0] = arg1;
}

void func_001BA100(u32 arg0, s32 arg1) {
    if (arg0 < 3) D_003670B0[arg0 * 0x1C0 + 0xC1] = arg1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001BA128);

INCLUDE_ASM("asm/nonmatchings/main", func_001BA190);

INCLUDE_ASM("asm/nonmatchings/main", func_001BA1F8);

INCLUDE_ASM("asm/nonmatchings/main", func_001BA258);

INCLUDE_ASM("asm/nonmatchings/main", func_001BA2C0);

INCLUDE_ASM("asm/nonmatchings/main", func_001BA338);

INCLUDE_ASM("asm/nonmatchings/main", func_001BA398);

INCLUDE_ASM("asm/nonmatchings/main", func_001BA410);

void func_001BA4A0(f32 arg0, f32 arg1) {
    u8 *p = (u8 *)D_003675F0;
    *(f32 *)(p + 0x30) = arg0;
    *(f32 *)(p + 0x34) = arg1;
}

void func_001BA4B8(s32 a, f32 x, f32 y) {
    if (func_001B5D68(a) == a) func_001BA4A0(x, y);
}

void *func_001BA518(void) {
    return &D_00367020;
}

void func_001BA528(s32 arg0) {
    func_00320498(arg0, D_00367020);
}

void *func_001BA538(void) {
    return &D_005186B0;
}

void *func_001BA548(void) {
    return &D_005186F0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001BA558);

f32 func_001BA5F0(s32 arg0) {
    f32 r = 0.0f;
    if (arg0 < 3) { u8 *p = D_003670B0 + arg0 * 0x1C0;
    r = *(f32 *)(p + 0x1C);
    } return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001BA620);

void func_001BA650(void) {
    s32 i;
    s32 m = -1;
    u8 *p = D_003670B0;
    p += 0x450;
    for (i = 2;
    i >= 0;
    i--) { *(s32 *)p = m;
    p -= 0x1C0;
    };
}

void func_001BA690(void) {
    s32 i;
    s32 m = -1;
    u8 *p = D_003670B0;
    p += 0x450;
    for (i = 2;
    i >= 0;
    i--) { *(s32 *)p = m;
    p -= 0x1C0;
    } func_00121F30(0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001BA6D0);

INCLUDE_ASM("asm/nonmatchings/main", func_001BA940);

INCLUDE_ASM("asm/nonmatchings/main", func_001BAE40);

INCLUDE_ASM("asm/nonmatchings/main", func_001BAF40);

INCLUDE_ASM("asm/nonmatchings/main", func_001BAFB0);

INCLUDE_ASM("asm/nonmatchings/main", func_001BB110);

INCLUDE_ASM("asm/nonmatchings/main", func_001BB918);

void func_001BB988(s32 a, s32 b) {
    s32 r = func_001B5D68(a);
    if (r == a) func_001BB9D8(r & 0xFF, b & 1);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001BB9D8);

INCLUDE_ASM("asm/nonmatchings/main", func_001BBA40);

INCLUDE_ASM("asm/nonmatchings/main", func_001BBA90);

INCLUDE_ASM("asm/nonmatchings/main", func_001BBB00);

INCLUDE_ASM("asm/nonmatchings/main", func_001BBB60);

INCLUDE_ASM("asm/nonmatchings/main", func_001BBBD8);

INCLUDE_ASM("asm/nonmatchings/main", func_001BBC08);

INCLUDE_ASM("asm/nonmatchings/main", func_001BBC30);

INCLUDE_ASM("asm/nonmatchings/main", func_001BBC68);

INCLUDE_ASM("asm/nonmatchings/main", func_001BBC90);

INCLUDE_ASM("asm/nonmatchings/main", func_001BBCD0);

INCLUDE_ASM("asm/nonmatchings/main", func_001BBD10);

INCLUDE_ASM("asm/nonmatchings/main", func_001BBD48);

INCLUDE_ASM("asm/nonmatchings/main", func_001BBD88);

INCLUDE_ASM("asm/nonmatchings/main", func_001BBDD0);

INCLUDE_ASM("asm/nonmatchings/main", func_001BBDE8);

INCLUDE_ASM("asm/nonmatchings/main", func_001BBE00);

INCLUDE_ASM("asm/nonmatchings/main", func_001BBE58);

INCLUDE_ASM("asm/nonmatchings/main", func_001BBF28);

INCLUDE_ASM("asm/nonmatchings/main", func_001BBFE0);

INCLUDE_ASM("asm/nonmatchings/main", func_001BC098);

INCLUDE_ASM("asm/nonmatchings/main", func_001BC150);

INCLUDE_ASM("asm/nonmatchings/main", func_001BC208);

INCLUDE_ASM("asm/nonmatchings/main", func_001BC4E8);

INCLUDE_ASM("asm/nonmatchings/main", func_001BC510);

INCLUDE_ASM("asm/nonmatchings/main", func_001BC528);

INCLUDE_ASM("asm/nonmatchings/main", func_001BC548);

INCLUDE_ASM("asm/nonmatchings/main", func_001BC568);

INCLUDE_ASM("asm/nonmatchings/main", func_001BC6D0);

INCLUDE_ASM("asm/nonmatchings/main", func_001BC760);

INCLUDE_ASM("asm/nonmatchings/main", func_001BC7D0);

INCLUDE_ASM("asm/nonmatchings/main", func_001BCA60);

INCLUDE_ASM("asm/nonmatchings/main", func_001BCB20);

INCLUDE_ASM("asm/nonmatchings/main", func_001BCB60);

INCLUDE_ASM("asm/nonmatchings/main", func_001BCB90);

void func_001BCBC8(f32 *arg0, f32 *arg1) {
    arg1[0] = -arg0[0];
    arg1[1] = -arg0[1];
    arg1[2] = -arg0[2];
}

INCLUDE_ASM("asm/nonmatchings/main", func_001BCBF0);

INCLUDE_ASM("asm/nonmatchings/main", func_001BCC50);

s32 func_001BCCD8(void) {
    s32 x = D_0036A708 * 0x5D588B65 + 0x3C35;
    D_0036A708 = (x >> 16) + (x << 16);
    return D_0036A708 & 0x7FFFFFFF;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001BCD10);

INCLUDE_ASM("asm/nonmatchings/main", func_001BCD48);

INCLUDE_ASM("asm/nonmatchings/main", func_001BCDA0);

void *func_001BCE10(void) {
    return &D_00481A40;
}

void func_001BCE20(void) {
    D_00518860 = 0;
    func_001D5968((s32)D_0036A8D0, 0x1BAC);
    func_001D7650();
}

INCLUDE_ASM("asm/nonmatchings/main", func_001BCE50);

INCLUDE_ASM("asm/nonmatchings/main", func_001BCFC8);

INCLUDE_ASM("asm/nonmatchings/main", func_001BD0D0);

INCLUDE_ASM("asm/nonmatchings/main", func_001BD1D0);

void func_001BD788(void) {
    func_001D7710();
}

INCLUDE_ASM("asm/nonmatchings/main", func_001BD790);

s32 func_001BD7C0(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001BD7C8);

INCLUDE_ASM("asm/nonmatchings/main", func_001BD7F8);

INCLUDE_ASM("asm/nonmatchings/main", func_001BD920);

void func_001BDA18(s32 a) {
    u8 *d = D_0036A8D0;
    *(f32 *)(d + 0x1028) = 1.0f;
    *(f32 *)(d + 0x1030) = 2.0f;
    *(s32 *)(d + 0x102C) = 0;
    d[0x100D] = 0;
    func_00200520();
    func_001BD790(1);
    func_001BD7F8(a, 0, func_001BD7C8(), 0);
}

void func_001BDA88(void) {
}

void func_001BDA90(s32 a) {
    func_001BD790(0);
    func_001BD7F8(a, 0, func_001BD7C8(), 0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001BDAD0);

INCLUDE_ASM("asm/nonmatchings/main", func_001BDBF0);

void func_001BDCE8(s32 i) {
    u8 *b = D_0036A8D0;
    s32 *p;
    b += 0xF9C;
    p = (s32 *)(i * 0x34 + b);
    if (*p) { func_00127188(*p, 4);
    *p = 0;
    };
}

void func_001BDD38(void) {
    u8 *p = D_0036A8D0;
    if (*(s32 *)(p + 0x18B0)) { func_00127188(*(s32 *)(p + 0x18B0), 4);
    *(s32 *)(p + 0x18B0) = 0;
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_001BDD78);

void func_001BDDA0(void) {
    if (func_001BE388() != 0) { func_001DD310();
    func_001DD5A0();
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_001BDDD8);

INCLUDE_ASM("asm/nonmatchings/main", func_001BE340);

s32 func_001BE388(void) {
    return D_0036A8E0;
}

s32 func_001BE398(void) {
    return D_0036C441;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001BE3A8);

INCLUDE_ASM("asm/nonmatchings/main", func_001BE3F8);

s32 func_001BE468(void) {
    return D_0036A91F;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001BE478);

INCLUDE_ASM("asm/nonmatchings/main", func_001BE7B8);

INCLUDE_ASM("asm/nonmatchings/main", func_001BE890);

INCLUDE_ASM("asm/nonmatchings/main", func_001BE920);

void func_001BE940(s32 a) {
    if (func_001BD920(a, 0, 0, 0)) func_001BD7F8(a >> 16, 0, func_001BD7C8(), 0);
}

s32 func_001BE9A0(s32 a) {
    s32 r = 0;
    u8 *p;
    if (a <= 0) a = func_001BEAF8();
    p = func_001BD920(a, 0, 0, 0);
    if (p) r = p[1];
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001BE9F0);

INCLUDE_ASM("asm/nonmatchings/main", func_001BEA28);

s32 func_001BEAA0(void) {
    if (func_001BE388() || D_0036A8E1) return 1;
    return 0;
}

s32 func_001BEAD8(void) {
    return func_001C5098() != 0;
}

s32 func_001BEAF8(void) {
    u8 *g;
    s32 r;
    if (func_001BE388()) { g = D_0036A8D0;
    r = (*(s16 *)(*(u8 **)(g + 0xFFC) + *(s16 *)(g + 0x18EE) * 0xE) << 16) | (*(u8 **)(g + 0x1040))[2];
    } else r = 0;
    return r;
}

void func_001BEB50(s32 arg0) {
    D_0036A8F7 = arg0 & 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001BEB60);

INCLUDE_ASM("asm/nonmatchings/main", func_001BEC80);

INCLUDE_ASM("asm/nonmatchings/main", func_001BED68);

s32 func_001BEF08(void) {
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001BEF10);

s32 func_001BEF38(void) {
    return D_0036C442;
}

s32 func_001BEF48(void) {
    u8 *p = D_0036A8D0;
    if (*(s8 *)(p + 0x10) != 0) return *(s32 *)(p + 0xFE4);
    return 0;
}

s32 func_001BEF70(void) {
    return D_0036B8D8;
}

s32 func_001BEF80(void) {
    u8 *p = D_0036A8D0;
    s32 r = 0;
    if (*(s8 *)(p + 0x10)) { s16 *q = *(s16 **)(p + 0x1034);
    if (q) r = (*q << 16) + (*(u8 **)(p + 0x1040))[2];
    } return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001BEFC0);

INCLUDE_ASM("asm/nonmatchings/main", func_001BF098);

INCLUDE_ASM("asm/nonmatchings/main", func_001BF0F8);

INCLUDE_ASM("asm/nonmatchings/main", func_001BF248);

s32 func_001BF6F8(s32 i) {
    s32 r = 0;
    s32 v = D_0036A8C0[i];
    if (v >= 0) { r = -1;
    func_001DEEC0(v, 1);
    } return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001BF740);

s32 func_001BF7C0(s32 arg0) {
    u8 *p = D_0036A8D0;
    s8 old = *(s8 *)(p + 0x34);
    *(s8 *)(p + 0x34) = arg0 & 1;
    return old;
}

s32 func_001BF7D8(void) {
    s32 r = func_0031C738();
    return r;
}

s32 func_001BF7F8(void) {
    return D_00518868;
}

s32 func_001BF808(s32 arg0, s32 arg1) {
    s32 old = D_00518868;
    D_00518868 = arg1;
    return old;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001BF818);

void func_001BF8B8(void) {
}

void func_001BF8C0(void) {
}

void func_001BF8C8(void) {
}

void func_001BF8D0(void) {
}

void func_001BF8D8(void) {
    u8 *p = D_0036A8D0;
    p[0x183E] = 0;
    D_00518874 = 0;
    p[0x183D] = 0;
    D_00518878 = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001BF900);

void func_001BFED8(void) {
    D_0036A8E0 = 7;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001BFEE8);

INCLUDE_ASM("asm/nonmatchings/main", func_001C00D8);

INCLUDE_ASM("asm/nonmatchings/main", func_001C0258);

void func_001C02E8(u8 *arg0) {
    func_001C0308(*(s32 *)(arg0 + 0xC), 1);
    func_001C00D8();
}

INCLUDE_ASM("asm/nonmatchings/main", func_001C0308);

INCLUDE_ASM("asm/nonmatchings/main", func_001C03F0);

INCLUDE_ASM("asm/nonmatchings/main", func_001C04A0);

INCLUDE_ASM("asm/nonmatchings/main", func_001C05A8);

INCLUDE_ASM("asm/nonmatchings/main", func_001C06E0);

INCLUDE_ASM("asm/nonmatchings/main", func_001C0750);

INCLUDE_ASM("asm/nonmatchings/main", func_001C07C0);

void func_001C0998(u8 *p) {
    s32 m = *(s32 *)(p + 0x10);
    func_001C0BD8(*(s32 *)(p + 0xC));
    switch (m) { case 0: func_001C0AF8();
    break;
    case 2: func_001C17D8();
    break;
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_001C09F0);

INCLUDE_ASM("asm/nonmatchings/main", func_001C0AF8);

INCLUDE_ASM("asm/nonmatchings/main", func_001C0BD8);

INCLUDE_ASM("asm/nonmatchings/main", func_001C0C98);

void func_001C0D38(void) {
    s32 *p = (s32 *)D_00518878;
    s32 o = p[1];
    if (p[0] >= 2 && o != 0) { func_001E0380(0, (u8 *)p + o);
    } else { func_001C0D88();
    } func_001C0AF8();
}

void func_001C0D88(void) {
    if (D_00518878) { func_00127188(D_00518878, 4);
    D_00518878 = 0;
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_001C0DC0);

INCLUDE_ASM("asm/nonmatchings/main", func_001C0DF0);

INCLUDE_ASM("asm/nonmatchings/main", func_001C0FF8);

INCLUDE_ASM("asm/nonmatchings/main", func_001C10D8);

INCLUDE_ASM("asm/nonmatchings/main", func_001C1158);

INCLUDE_ASM("asm/nonmatchings/main", func_001C11F0);

s32 func_001C1298(void) {
    return D_0036C189;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001C12A8);

INCLUDE_ASM("asm/nonmatchings/main", func_001C15C0);

s32 func_001C1658(s32 arg0) {
    s32 r = 0;
    u16 *p = D_0036C4B0;
    u16 v;
    for (v = *p;
    v;
    v = *p) { p++;
    if (arg0 == v) { r = 1;
    break;
    } } return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001C1690);

INCLUDE_ASM("asm/nonmatchings/main", func_001C17D8);

void func_001C1808(void) {
    s32 *q = (s32 *)D_00518888;
    s32 *e = (s32 *)(D_00518888 + 0x128);
    do { q[0] = 0;
    q[1] = 0;
    q[2] = 0;
    q[3] = 0;
    q[4] = 0;
    q += 0x25;
    } while ((s32)q < (s32)e);
    func_001D5968((s32)D_00518A48, 0x1000);
    func_001D5968((s32)D_00519A48, 0x800);
    func_001C1DB8();
}

INCLUDE_ASM("asm/nonmatchings/main", func_001C1870);

INCLUDE_ASM("asm/nonmatchings/main", func_001C18F0);

INCLUDE_ASM("asm/nonmatchings/main", func_001C1940);

INCLUDE_ASM("asm/nonmatchings/main", func_001C1BA0);

INCLUDE_ASM("asm/nonmatchings/main", func_001C1C68);

INCLUDE_ASM("asm/nonmatchings/main", func_001C1D10);

void func_001C1DB8(void) {
    D_0051A248 = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001C1DC8);

INCLUDE_ASM("asm/nonmatchings/main", func_001C1E30);

INCLUDE_ASM("asm/nonmatchings/main", func_001C1EC8);

INCLUDE_ASM("asm/nonmatchings/main", func_001C2078);

INCLUDE_ASM("asm/nonmatchings/main", func_001C23A0);

INCLUDE_ASM("asm/nonmatchings/main", func_001C2458);

INCLUDE_ASM("asm/nonmatchings/main", func_001C24F0);

s32 func_001C2580(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 buf[4];
    u8 *r = func_001C1EC8(a0, a1, a2, buf);
    if (r) { *((u8 *(*)())func_00151A58)(*r + buf[0]) = a3;
    return 1;
    } return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001C25D0);

INCLUDE_ASM("asm/nonmatchings/main", func_001C2738);

INCLUDE_ASM("asm/nonmatchings/main", func_001C27E8);

INCLUDE_ASM("asm/nonmatchings/main", func_001C2878);

INCLUDE_ASM("asm/nonmatchings/main", func_001C2960);

void func_001C2AD0(void) {
    s32 s;
    func_00121D30(0);
    s = func_00147AB8(2);
    func_001C3328(2, 1, 0, 0);
    func_001C3328(2, 0, 5, 0);
    func_001C3328(2, 0, 6, 0);
    func_001C3328(2, 0, 7, 0);
    func_00147AA8(s);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001C2B58);

INCLUDE_ASM("asm/nonmatchings/main", func_001C2CF8);

s32 func_001C2F58(s32 a, u8 *b, s32 c, s32 d) {
    s32 r = func_001C2CF8(0, a, *(u16 *)(b + 0x628), c, d, 0, 1, 0, 0);
    return r;
}

s32 func_001C2FA0(void) {
    return *(s8 *)D_0036B8C4 != 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001C2FB8);

INCLUDE_ASM("asm/nonmatchings/main", func_001C3100);

INCLUDE_ASM("asm/nonmatchings/main", func_001C3260);

void func_001C32D8(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 buf[4];
    u8 *r = func_001C1EC8(a1, a2, a3, buf);
    if (r) { func_001677D0((s32)func_00148118(*r + buf[0]), 2, 0);
    };
}

void func_001C3328(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 buf[4];
    u8 *r = func_001C1EC8(a0, a1, a2, buf);
    if (r) { s32 *q = (s32 *)func_00147970((s32)func_00148118(*r + buf[0]));
    if (*q) func_001B62B0(*q, a3);
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_001C3380);

INCLUDE_ASM("asm/nonmatchings/main", func_001C3440);

INCLUDE_ASM("asm/nonmatchings/main", func_001C34E0);

INCLUDE_ASM("asm/nonmatchings/main", func_001C3518);

INCLUDE_ASM("asm/nonmatchings/main", func_001C3550);

INCLUDE_ASM("asm/nonmatchings/main", func_001C3598);

s32 func_001C35E0(s32 arg0) {
    s16 v = *(s16 *)(func_001C3598(arg0) + 2);
    return D_0036B8D0 + v;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001C3610);

INCLUDE_ASM("asm/nonmatchings/main", func_001C3680);

INCLUDE_ASM("asm/nonmatchings/main", func_001C3778);

INCLUDE_ASM("asm/nonmatchings/main", func_001C37F8);

INCLUDE_ASM("asm/nonmatchings/main", func_001C3A18);

s32 func_001C3AF0(void) {
    return *(s8 *)(D_0036B8A8 + 1);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001C3B00);

INCLUDE_ASM("asm/nonmatchings/main", func_001C3C58);

INCLUDE_ASM("asm/nonmatchings/main", func_001C45F0);

INCLUDE_ASM("asm/nonmatchings/main", func_001C4720);

void func_001C47D0(s32 a, u8 *b) {
    func_001C7CA8(a, (s32)(b + 0xD0));
    *(f32 *)(b + 0xD4) = func_001C68C0(a);
}

void func_001C4810(void) {
    s32 i;
    for (i = 0;
    i < 0x1F;
    i++) { u8 *p = ((u8 *(*)())func_001C5200)(i);
    if (((s8 *)p)[0x13]) func_001C47D0(i, p);
    };
}

void func_001C4860(s32 arg0, s32 arg1) {
    func_001C7CA8(arg0, arg1 + 0xE0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001C4868);

INCLUDE_ASM("asm/nonmatchings/main", func_001C48E0);

INCLUDE_ASM("asm/nonmatchings/main", func_001C4910);

INCLUDE_ASM("asm/nonmatchings/main", func_001C49C0);

INCLUDE_ASM("asm/nonmatchings/main", func_001C4B40);

INCLUDE_ASM("asm/nonmatchings/main", func_001C4C38);

INCLUDE_ASM("asm/nonmatchings/main", func_001C4CF0);

INCLUDE_ASM("asm/nonmatchings/main", func_001C4D98);

s32 func_001C4E28(s32 arg0) {
    u8 a = arg0;
    s32 b[4];
    s32 r;
    func_001C7CA8(a, (s32)b);
    r = func_001C4E80(a, b);
    if (r) func_001C8158(a, b);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001C4E80);

void func_001C4F78(s32 arg0) {
    u8 a = arg0;
    s32 buf[4];
    func_001C8788(a, *(f32 *)(func_001C5200(a) + 0xF0));
    func_001C8998(a, buf);
    func_001C8238(a, buf);
}

void func_001C4FC8(u8 a) {
    s32 buf[4];
    func_001C5200(a);
    func_001C8998(a, buf);
    func_001C8158(a, buf);
}

void func_001C5008(void) {
    D_0051B860 = 0;
    D_0051B864 = 0;
    D_0051B868 = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001C5028);

s32 func_001C5098(void) {
    return D_0051B860;
}

void func_001C50A8(void) {
    if (D_0051B860) func_00127188(D_0051B860, 4);
    if (D_0051B868) func_00127188(D_0051B868, 4);
    func_001C5008();
}

INCLUDE_ASM("asm/nonmatchings/main", func_001C50E8);

s32 func_001C5188(s32 arg0) {
    return (u32)(arg0 & 0xFF) < 0x1F;
}

s32 func_001C5198(s32 arg0) {
    return (u32)(arg0 & 0xFF) < 0x17;
}

s32 func_001C51A8(s32 arg0) {
    return (u32)(arg0 & 0xFF) < 9;
}

s32 func_001C51B8(s32 arg0) {
    return (u32)((arg0 & 0xFF) - 0xF) < 8;
}

s32 func_001C51C8(s32 arg0) {
    return (u32)(arg0 & 0xFF) < 3;
}

s32 func_001C51D8(u8 arg0) {
    return *(u16 *)(func_001C5200(arg0) + 0xE) >> 12;
}

u8 *func_001C5200(u8 a) {
    s32 x = a;
    if (x < 0x1F) return (u8 *)D_0051B860 + x * 0x1580;
    if (x < 0x9B) return (u8 *)D_0051B868 + (x * 0x80 - 0xF80);
    return D_0051A2E0;
}

s32 func_001C5250(s32 arg0) {
    return D_0051B864 + (arg0 & 0xFF) * 0x1580;
}

u8 *func_001C5270(u8 arg0) {
    u8 *r = func_001C5200(func_001C5298(arg0));
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001C5298);

INCLUDE_ASM("asm/nonmatchings/main", func_001C52C8);

s32 func_001C5318(u8 a) {
    s32 r = a;
    if (a == 0xD) r = 0xE;
    else if (func_001C51C8(a)) r = a + 9;
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001C5360);

INCLUDE_ASM("asm/nonmatchings/main", func_001C53A0);

INCLUDE_ASM("asm/nonmatchings/main", func_001C5570);

s32 func_001C5660(s32 a0) {
    u8 a = a0;
    s32 r = 0;
    s32 i = 0;
    s32 v = *(s32 *)(func_001C5200(a) + 4);
    for (;
    i < 0x1F;
    i++) { if (i == a) continue;
    if (v == *(s32 *)(((u8 *(*)(s32))func_001C5200)(i) + 4)) r++;
    } return r;
}

s32 func_001C56E0(s32 a0) {
    u8 a = a0;
    s32 r = 0;
    s32 i = 0;
    s32 v = *(s32 *)(func_001C5200(a) + 8);
    for (;
    i < 0x1F;
    i++) { if (i == a) continue;
    if (v == *(s32 *)(((u8 *(*)(s32))func_001C5200)(i) + 8)) r++;
    } return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001C5760);

INCLUDE_ASM("asm/nonmatchings/main", func_001C57F0);

INCLUDE_ASM("asm/nonmatchings/main", func_001C5840);

INCLUDE_ASM("asm/nonmatchings/main", func_001C5918);

INCLUDE_ASM("asm/nonmatchings/main", func_001C59E8);

INCLUDE_ASM("asm/nonmatchings/main", func_001C5A88);

s32 func_001C5D28(u8 *arg0) {
    if (*(u32 *)(arg0 + 0x50) & 0xFFFF00) return 1;
    return 0;
}

s32 func_001C5D40(void) {
    s32 n = 0;
    s32 i;
    for (i = 0;
    i < 0x1F;
    i++) { u8 *p = ((u8 *(*)(s32))func_001C5200)(i);
    if (*(s8 *)(p + 0x52)) { n++;
    p[0x52] = 0;
    func_001C5D28(p);
    } } return n;
}

s32 func_001C5DA0(s32 a) {
    s32 r = 0;
    u8 *p = ((u8 *(*)(s32))func_001C5270)(a);
    if (p && func_001C1658(*(s32 *)(p + 4))) { s32 k = ((s32 (*)(s32))func_001C5318)(a);
    if (k != a) r = (s32)((u8 *(*)(s32))func_001C5200)(k);
    } return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001C5E08);

INCLUDE_ASM("asm/nonmatchings/main", func_001C61F8);

void func_001C62C8(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0x7C8) = -1;
    *(s32 *)((u8 *)arg0 + 0x7E8) = -1;
    *((u8 *)arg0 + 0x7DB) = 0;
}

s32 func_001C62E0(s32 arg0) {
    return *(s32 *)(func_001C5200(arg0) + 0x4);
}

s32 func_001C6300(u8 arg0) {
    u8 *p = func_001C5200(arg0);
    s32 r = *(s32 *)p;
    if (!r) r = *(s32 *)func_001C5200(p[0x17]);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001C6338);

INCLUDE_ASM("asm/nonmatchings/main", func_001C6380);

INCLUDE_ASM("asm/nonmatchings/main", func_001C6438);

INCLUDE_ASM("asm/nonmatchings/main", func_001C6540);

void func_001C66B0(s32 arg0) {
    u8 a = arg0;
    if (((u8 *(*)())func_001C5200)(func_001C6380(a))) { func_001C5200(a);
    func_001C6300(a);
    };
}

s32 func_001C6700(s32 arg0) {
    u8 a = arg0;
    s8 *p;
    if (!func_001C5188(a)) return 0;
    p = (s8 *)func_001C5200(a);
    return p[0x13] ? p[0x152C] : 0;
}

s32 func_001C6750(u8 a) {
    return func_001C5188(a) ? *(s8 *)(func_001C5200(a) + 0x108) : 0;
}

s32 func_001C6790(s32 arg0, s32 v) {
    u8 a = arg0;
    if (func_001C5188(a)) { func_001C5200(a)[0x108] = v;
    return -1;
    } return 0;
}

s32 func_001C67E0(void) {
    return 0;
}

s32 func_001C67E8(s32 arg0) {
    return *(u8 *)(func_001C5200(arg0) + 0x364);
}

s32 func_001C6808(void) {
    return 0;
}

s32 func_001C6810(s32 arg0) {
    u8 a = arg0;
    s32 r = 0;
    if (func_001C5188(a)) r = ((s8 *)func_001C5200(a))[0x10C];
    return r;
}

s32 func_001C6860(u8 a, s32 b) {
    s32 r = 0;
    if (func_001C5188(a)) { s8 *p = (s8 *)func_001C5200(a);
    r = p[0x10C];
    p[0x10C] = b;
    } return r;
}

f32 func_001C68C0(s32 arg0) {
    u8 a = arg0;
    if (func_001C5188(a)) { s32 v = *(s32 *)func_001C5200(a);
    if (v) return func_00116D90(v);
    } return 0.0f;
}

s32 func_001C6918(void) {
    return 0;
}

s32 func_001C6920(u8 a) {
    return func_001C5188(a) ? *(s8 *)(func_001C5200(a) + 0x153E) : 0;
}

s32 func_001C6960(s32 arg0) {
    u8 a = arg0;
    s32 v;
    if (!func_001C5188(a)) return 0;
    v = *(s32 *)func_001C5200(a);
    return v ? (u8)func_0011B018(v) : 0;
}

s32 func_001C69B0(u8 a) {
    return func_001C5188(a) ? func_001C5200(a)[0x1401] : 0;
}

s32 func_001C69F0(s32 a0) {
    u8 a = a0;
    s32 r = 0;
    if (func_001C5188(a)) { u8 *p;
    r = -1;
    p = func_001C5200(a);
    if (!func_001EFDC8(a, 3, 3)) r = *(s32 *)(p + 0x94);
    } return r;
}

s32 func_001C6A60(u8 arg0) {
    u8 *p = func_001C5200(arg0);
    s32 r = *(s32 *)(p + 0x94);
    *(s32 *)(p + 0x94) = -1;
    return r;
}

s32 func_001C6A90(s32 a) {
    s32 r = func_001C6AD0(a);
    return r + func_001C6B30(a);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001C6AD0);

INCLUDE_ASM("asm/nonmatchings/main", func_001C6B30);

INCLUDE_ASM("asm/nonmatchings/main", func_001C6B90);

s32 func_001C6BF0(s32 arg0, s32 arg1) {
    s32 r = func_001C6C80(arg0, 0, arg1);
    return r;
}

s32 func_001C6C10(s32 arg0, s32 arg1) {
    s32 r = func_001C6C80(arg0, 1, arg1);
    return r;
}

s32 func_001C6C30(s32 arg0, s32 arg1) {
    s32 r = func_001C6C80(arg0, 2, arg1);
    return r;
}

s32 func_001C6C50(s32 arg0, s32 arg1) {
    s32 r;
    D_0036C46B = 1;
    r = func_001C6C80(arg0, 3, arg1);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001C6C80);

INCLUDE_ASM("asm/nonmatchings/main", func_001C6E80);

INCLUDE_ASM("asm/nonmatchings/main", func_001C6ED8);

s32 func_001C6F30(u8 a) {
    s32 r = 0;
    s8 *p = (s8 *)func_001C5200(a);
    if ((p[0x29] && p[0x2A]) || p[0x28]) r = 1;
    return r;
}

void func_001C6F88(void) {
    u8 *p = D_0036A8D0;
    if (*(s8 *)(p + 0x1B9B) != 0) { p[0x1B9B] = 0;
    func_001C6B90(1);
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_001C6FB0);

INCLUDE_ASM("asm/nonmatchings/main", func_001C70B0);

INCLUDE_ASM("asm/nonmatchings/main", func_001C7208);

INCLUDE_ASM("asm/nonmatchings/main", func_001C72F0);

INCLUDE_ASM("asm/nonmatchings/main", func_001C7350);

s32 func_001C7450(s32 a0) {
    u8 a = a0;
    s32 r = func_001D1CD8(a);
    s32 b = r != 0x5001;
    func_001C6BF0(((s32 (*)(s32, s32))func_001C5298)(a, 1), b);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001C74B0);

INCLUDE_ASM("asm/nonmatchings/main", func_001C7500);

s32 func_001C7568(u8 arg0, s32 arg1) {
    s32 r = func_001C75A0(func_001C5200(arg0), 3, arg1);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001C75A0);

s32 func_001C7618(s32 arg0, s32 arg1) {
    s32 r = func_001C7638(arg0, 2, arg1);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001C7638);

INCLUDE_ASM("asm/nonmatchings/main", func_001C7720);

f32 func_001C77C8(s32 arg0) {
    u8 a = arg0;
    u8 *p = func_001C5200(a);
    f32 v;
    if (*(s32 *)p) v = func_0011A7B0(*(s32 *)p);
    else v = *(f32 *)(p + 0x554);
    return v * *(f32 *)(p + 0x88);
}

f32 func_001C7810(u8 a) {
    u8 *p = func_001C5200(a);
    f32 v;
    if (*(s32 *)p) v = func_0011A628(*(s32 *)p);
    else v = *(f32 *)(p + 0x558);
    return v * *(f32 *)(p + 0x84);
}

f32 func_001C7858(u8 a) {
    u8 *p = func_001C5200(a);
    f32 v;
    if (*(s32 *)p) v = func_0011A318(*(s32 *)p);
    else v = *(f32 *)(p + 0x554);
    return v * *(f32 *)(p + 0x88);
}

f32 func_001C78A0(u8 a) {
    s8 *p = (s8 *)func_001C5200(a);
    f32 v = func_001C7900(a);
    if (p[0x10D] == 2) v *= 0.5f;
    return v;
}

f32 func_001C7900(u8 a) {
    u8 *p = func_001C5200(a);
    f32 v;
    if (*(s32 *)p) v = func_0011A4A0(*(s32 *)p);
    else v = *(f32 *)(p + 0x558);
    return v * *(f32 *)(p + 0x84);
}

s32 func_001C7948(s32 arg0) {
    u8 a = arg0;
    s32 r = 0;
    if (func_001C5188(a)) r = ((s8 *)func_001C5200(a))[0x152F] != 0;
    return r;
}

s32 func_001C7998(s32 a) {
    s32 r = 0;
    if (func_001C7948(a) || ((s32 (*)())func_001C7A90)(a)) r = 1;
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001C79E8);

INCLUDE_ASM("asm/nonmatchings/main", func_001C7A48);

s32 func_001C7A90(u8 arg0) {
    return (*(u32 *)(func_001C5200(arg0) + 0x1EC) >> 1) & 1;
}

s32 func_001C7AB8(void) {
    return 0;
}

s32 func_001C7AC0(s32 a0) {
    u8 a = a0;
    u8 *p = func_001C5200(a);
    s32 r = 0;
    if (*(s8 *)(p + 0x153A) || p[0x425] == 2 || func_001F50E8(a, 0)) r = 1;
    return r;
}

s32 func_001C7B28(s32 arg0) {
    u8 a = arg0;
    s32 r = 0;
    if (func_001C5188(a)) r = func_001C5360(a, 0)[0x425];
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001C7B78);

INCLUDE_ASM("asm/nonmatchings/main", func_001C7BF8);

s32 func_001C7CA8(s32 arg0, s32 b) {
    u8 a = arg0;
    if (func_001C5188(a)) func_001C7BF8(func_001C5200(a), b);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001C7D00);

INCLUDE_ASM("asm/nonmatchings/main", func_001C7DB0);

INCLUDE_ASM("asm/nonmatchings/main", func_001C7E50);

INCLUDE_ASM("asm/nonmatchings/main", func_001C7EF0);

INCLUDE_ASM("asm/nonmatchings/main", func_001C7FC0);

INCLUDE_ASM("asm/nonmatchings/main", func_001C8070);

INCLUDE_ASM("asm/nonmatchings/main", func_001C80E0);

INCLUDE_ASM("asm/nonmatchings/main", func_001C8158);

INCLUDE_ASM("asm/nonmatchings/main", func_001C81D8);

INCLUDE_ASM("asm/nonmatchings/main", func_001C8238);

INCLUDE_ASM("asm/nonmatchings/main", func_001C82C8);

INCLUDE_ASM("asm/nonmatchings/main", func_001C8388);

INCLUDE_ASM("asm/nonmatchings/main", func_001C8448);

s32 func_001C8508(s32 a0, s32 v) {
    u8 a = a0;
    s32 r = 1;
    if (func_001C5188(a)) { u8 *p = func_001C5200(a);
    s32 h;
    r = *(s8 *)(p + 0x43);
    h = *(s32 *)p;
    p[0x43] = v;
    if (h) func_00119610(h, (s8)v);
    } return r;
}

s32 func_001C8578(s32 arg0, s32 b) {
    u8 a = arg0;
    s32 f = b == 0;
    u8 *p = func_001C5200(a);
    func_001C8508(a, f);
    p[0x44] = f;
    return f;
}

s32 func_001C85D0(s32 a0, s32 v) {
    u8 a = a0;
    s32 r = 0;
    if (func_001C5188(a)) { u8 *p = func_001C5200(a);
    s32 h;
    r = *(s8 *)(p + 0x41);
    h = *(s32 *)p;
    p[0x41] = v;
    if (h) func_001184A8(h, (s8)v);
    } return r;
}

s32 func_001C8640(s32 a0, f32 *o) {
    u8 a = a0;
    s32 r = 0;
    if (func_001C5188(a)) { s32 h = func_001C6300(func_001D0A38(a));
    if (h) { r = -1;
    if (o) *o = func_00117518(h);
    } } return r;
}

f32 func_001C86B8(u8 a) {
    f32 r;
    if (func_001C5188(a)) r = *(f32 *)(func_001C5200(a) + 0xF0);
    else r = 0.0f;
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001C8700);

INCLUDE_ASM("asm/nonmatchings/main", func_001C8788);

INCLUDE_ASM("asm/nonmatchings/main", func_001C8810);

s32 func_001C88B0(s32 arg0) {
    return *(s8 *)(func_001C5200(arg0) + 0xab);
}

s32 func_001C88D0(s32 arg0, s32 v) {
    u8 a = arg0;
    if (func_001C5188(a)) { func_001C5200(a)[0xAB] = v;
    return -1;
    } return 0;
}

s32 func_001C8920(void) {
    return 0;
}

s32 func_001C8928(s32 a, s32 b, s32 c, s32 d, s32 e, s32 g) {
    s32 x, y, r;
    if (d == 0xFF) { x = 0xA;
    y = 0;
    } else { x = 6;
    y = 1 << d;
    } r = ((s32 (*)(s32, s32, s32, s32, s32, f32))func_002028C8)(a, x, y, e, g, 0.0f);
    return r;
}

s32 func_001C8970(void) {
    s32 r = func_002028C8();
    return r;
}

void func_001C8990(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_001C8998);

INCLUDE_ASM("asm/nonmatchings/main", func_001C8A08);

f32 func_001C8A68(s32 arg0) {
    u8 a = arg0;
    f32 r = 0.0f;
    if (func_001C5188(a)) r = *(f32 *)(func_001C5200(a) + 0xF8);
    return r;
}

f32 func_001C8AB8(s32 arg0) {
    u8 a = arg0;
    f32 r = 0.0f;
    if (func_001C5188(a)) r = *(f32 *)(func_001C5200(a) + 0xF8);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001C8B08);

void func_001C8BA8(s32 *arg0) {
    s32 v = *arg0;
    if (v) func_00119E78(v);
}

s32 func_001C8BC8(s32 a0, s32 b) {
    u8 a = a0;
    if (func_001C5188(a)) { u8 *p = func_001C5200(a);
    func_001C37F8(0, p, *(s8 *)(p + 0x108), *(s8 *)(p + 0x109) + 3, *(s8 *)(p + 0x10A), b);
    return -1;
    } return 0;
}

void func_001C8C30(s32 a0, s32 *x, s32 *y) {
    u8 a = a0;
    if (func_001C5188(a)) { u8 *p = func_001C5200(a);
    if (x) *x = *(s32 *)(p + 0x154C);
    if (y) *y = *(s32 *)(p + 0x1550);
    };
}

void func_001C8CA0(s32 a0, s32 *x, s32 *y) {
    u8 a = a0;
    if (func_001C5188(a)) { u8 *p = func_001C5200(a);
    if (x) *x = *(s32 *)(p + 0x155C);
    if (y) *y = *(s32 *)(p + 0x1560);
    };
}

void func_001C8D10(s32 a0, s32 *x, s32 *y) {
    u8 a = a0;
    if (func_001C5188(a)) { u8 *p = func_001C5200(a);
    if (x) *x = *(s32 *)(p + 0x1554);
    if (y) *y = *(s32 *)(p + 0x1558);
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_001C8D80);

INCLUDE_ASM("asm/nonmatchings/main", func_001C8E28);

INCLUDE_ASM("asm/nonmatchings/main", func_001C9098);

INCLUDE_ASM("asm/nonmatchings/main", func_001C90F8);

INCLUDE_ASM("asm/nonmatchings/main", func_001C9200);

INCLUDE_ASM("asm/nonmatchings/main", func_001C9298);

INCLUDE_ASM("asm/nonmatchings/main", func_001C94E0);

INCLUDE_ASM("asm/nonmatchings/main", func_001C95E0);

INCLUDE_ASM("asm/nonmatchings/main", func_001C9B48);

INCLUDE_ASM("asm/nonmatchings/main", func_001C9BB0);

s32 func_001C9C48(s32 a0, u32 m) {
    u8 a = a0;
    s32 r = 0;
    if (func_001C5188(a)) { s32 i;
    *(u32 *)(func_001C5200(a) + 0x1528) = m;
    for (i = 0;
    i < 0x1F;
    i++) r += (m >> i) & 1;
    } return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001C9CC0);

INCLUDE_ASM("asm/nonmatchings/main", func_001C9E20);

INCLUDE_ASM("asm/nonmatchings/main", func_001C9EE0);

s32 func_001C9F40(s32 a0) {
    u8 a = a0;
    s32 r = 0;
    if (func_001C5188(a)) { u8 *p = func_001C5200(a);
    if (*(s8 *)(p + 0x152F)) r = p[0xB51] == 0;
    } return r;
}

s32 func_001C9FA0(s32 arg0) {
    u8 a = arg0;
    s32 r = 0;
    if (func_001C5188(a)) r = *(u16 *)(func_001C5200(a) + 0x9E);
    return r;
}

s32 func_001C9FF0(s32 a0) {
    u8 a = a0;
    s32 r = 0;
    if (func_001C5188(a)) { u8 *p = func_001C5200(a);
    if (p[0xAE] || (*(u32 *)(p + 0x1EC) >> 1) & 1) r = 1;
    } return r;
}

s32 func_001CA060(s32 a0) {
    u8 a = a0;
    s32 r = 0;
    if (func_001C5188(a)) { u8 *p = func_001C5200(a);
    if (p[0xAF] || (*(u32 *)(p + 0x1EC) >> 1) & 1) r = 1;
    } return r;
}

s32 func_001CA0D0(u8 a) {
    return func_001C5188(a) ? func_001C5200(a)[0x98] : -1;
}

s32 func_001CA110(void) {
    return 0;
}

s32 func_001CA118(s32 a0, s32 b, f32 x) {
    u8 a = a0;
    u8 *p;
    if (!func_001C5188(a)) return 0;
    p = func_001C5200(a);
    p[0x10E] = b & 1;
    *(f32 *)(p + 0x104) = x;
    return -1;
}

void func_001CA180(s32 a) {
    s32 i;
    u8 v = a & 1;
    for (i = 0;
    i < 0x1F;
    i++) ((u8 *(*)())func_001C5200)(i)[0x10E] = v;
}

void func_001CA1C8(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_001CA1D0);

INCLUDE_ASM("asm/nonmatchings/main", func_001CA208);

f32 func_001CA2F0(s32 a, s32 b) {
    f32 b1[4];
    f32 b2[4];
    f32 x;
    f32 y;
    func_001C7CA8(a, (s32)b1);
    x = func_001C77C8(a);
    func_001C7CA8(b, (s32)b2);
    y = func_001C77C8(b);
    return func_001BBD48(b1, b2) - x - y;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001CA370);

s32 func_001CA450(s32 arg0) {
    return *(s32 *)(func_001C5200(arg0) + 0x1528);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001CA470);

void func_001CA530(u8 *arg0, u8 *arg1) {
    s32 i;
    arg1 += 0x29;
    arg0 += 0x29;
    for (i = 0;
    i < 4;
    i++) arg1[i] = arg0[i];
}

INCLUDE_ASM("asm/nonmatchings/main", func_001CA568);

INCLUDE_ASM("asm/nonmatchings/main", func_001CA608);

void func_001CA638(void) {
    D_0036C5E8 = 0;
}

void func_001CA648(void) {
    if (!D_0036C5E8) D_0036C5E8 = func_00126F68(0x25C8, 4, (s32)D_00481F40, -1);
}

void func_001CA690(void) {
    if (D_0036C5E8) { func_00127188(D_0036C5E8, 4);
    D_0036C5E8 = 0;
    };
}

void func_001CA6C8(s32 a) {
    if (D_0036C5E8 && func_001C5188(a)) func_001D59D0((s16 *)(D_0036C5E8 + a * 0x138), 0x138, 0xFF);
}

s32 func_001CA738(s32 a) {
    return *(u16 *)(D_0036C4C0 + a * 2 + (func_001D1CD8(a) & 0xFFF) * 6);
}

s32 func_001CA780(s32 a) {
    s32 r = 0;
    if (func_001C51C8(a)) r = D_0036C5E0[a];
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001CA7D0);

INCLUDE_ASM("asm/nonmatchings/main", func_001CA928);

INCLUDE_ASM("asm/nonmatchings/main", func_001CAA30);

INCLUDE_ASM("asm/nonmatchings/main", func_001CAA80);

s32 func_001CAB08(s32 a0, s32 a1) {
    u32 k = a1 & 0xFFF;
    s32 r = 0;
    if (func_001C51C8(a0)) r = D_0036C580[a0 + k * 3];
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001CAB68);

s32 func_001CAD08(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 < arg1) arg0 = arg1;
    if (arg2 < arg0) arg0 = arg2;
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001CAD20);

INCLUDE_ASM("asm/nonmatchings/main", func_001CAD68);

INCLUDE_ASM("asm/nonmatchings/main", func_001CAE78);

void func_001CB628(void) {
    s32 i;
    for (i = 0;
    i < 0x1F;
    i++) { if (((s32 (*)(s32))func_001C51D8)(i) == 1 && *(s8 *)(((u8 *(*)(s32))func_001C5200)(i) + 0x13)) func_001CBD58(i, 0);
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_001CB690);

INCLUDE_ASM("asm/nonmatchings/main", func_001CB720);

INCLUDE_ASM("asm/nonmatchings/main", func_001CB7B0);

s32 func_001CB840(s32 a) {
    s32 r = 0;
    u8 *p = ((u8 *(*)())func_001C5200)(a);
    if (*(s32 *)(p + 0x16C) <= 0 || !((s8 *)p)[0x1535] || ((s8 *)p)[0x153A]) r = 1;
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001CB898);

INCLUDE_ASM("asm/nonmatchings/main", func_001CBA68);

s32 func_001CBC28(s16 *p, s32 n) {
    s32 m;
    n &= 0xFFF;
    m = 1 << (n & 0xF);
    return (p[n / 16] & m) ? -1 : 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001CBC68);

INCLUDE_ASM("asm/nonmatchings/main", func_001CBD58);

INCLUDE_ASM("asm/nonmatchings/main", func_001CBEA8);

INCLUDE_ASM("asm/nonmatchings/main", func_001CC070);

INCLUDE_ASM("asm/nonmatchings/main", func_001CC0A0);

INCLUDE_ASM("asm/nonmatchings/main", func_001CC1F8);

INCLUDE_ASM("asm/nonmatchings/main", func_001CC378);

void func_001CC8A8(s32 a0, s32 *a1, s32 *a2) {
    s32 x, y;
    if (func_001D8700(a0) & 4) { x = 0;
    y = 0x7D;
    } else { x = -10;
    y = 10;
    } if (a1) *a1 = x;
    if (a2) *a2 = y;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001CC908);

void func_001CCC98(s32 arg0, u8 *arg1) {
    s32 i;
    u8 *q = arg1 + 0x260;
    s16 *s;
    arg1[0x257] = 0;
    s = (s16 *)(arg1 + 0x258);
    for (i = 0;
    i < 4;
    i++) { *s = 0;
    q[i] = 0;
    s++;
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_001CCCD0);

INCLUDE_ASM("asm/nonmatchings/main", func_001CCD88);

INCLUDE_ASM("asm/nonmatchings/main", func_001CCE28);

INCLUDE_ASM("asm/nonmatchings/main", func_001CCEB0);

s32 func_001CD330(s32 a) {
    u8 *p = (u8 *)func_001CE618(a, 0);
    s32 r;
    if (!(p[0xD] & 7)) { r = p[0xF];
    } else { r = (*(u32 *)(p + 0x10) >> 8) & 1 ? 0x16 : 0;
    } return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001CD380);

INCLUDE_ASM("asm/nonmatchings/main", func_001CD440);

INCLUDE_ASM("asm/nonmatchings/main", func_001CD5B0);

INCLUDE_ASM("asm/nonmatchings/main", func_001CD848);

INCLUDE_ASM("asm/nonmatchings/main", func_001CD9B0);

s32 func_001CD9D0(void) {
    return 40;
}

s32 func_001CD9D8(s32 arg0) {
    return *(s32 *)(func_001C5200(arg0) + 0x16c);
}

s32 func_001CD9F8(s32 arg0) {
    return *(s32 *)(func_001C5200(arg0) + 0x170);
}

s32 func_001CDA18(s32 arg0) {
    return *(u8 *)(func_001C5200(arg0) + 0x14e);
}

s32 func_001CDA38(s32 arg0) {
    return *(u8 *)(func_001C5200(arg0) + 0x150);
}

s32 func_001CDA58(s32 arg0) {
    return *(s32 *)(func_001C5200(arg0) + 0x13c);
}

s32 func_001CDA78(s32 arg0) {
    return *(s32 *)(func_001C5200(arg0) + 0x140);
}

s32 func_001CDA98(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001CDAA0);

INCLUDE_ASM("asm/nonmatchings/main", func_001CDAC0);

INCLUDE_ASM("asm/nonmatchings/main", func_001CDAE0);

INCLUDE_ASM("asm/nonmatchings/main", func_001CDB00);

s32 func_001CDB20(s32 arg0) {
    return (u32)((arg0 & 0xFF) - 0xF) < 0x10;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001CDB30);

INCLUDE_ASM("asm/nonmatchings/main", func_001CDBA8);

INCLUDE_ASM("asm/nonmatchings/main", func_001CDC58);

INCLUDE_ASM("asm/nonmatchings/main", func_001CDCC8);

s32 func_001CDD98(void) {
    s32 r = func_001CDCC8();
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001CDDB8);

INCLUDE_ASM("asm/nonmatchings/main", func_001CDF48);

s32 func_001CDFC0(u8 a) {
    s32 r = 0;
    u8 *p = func_001F1E98(a);
    if (p[0xB] == 3) r = p[0x21];
    return r;
}

s32 func_001CE000(u8 a) {
    s32 r = 0;
    u8 *p = func_001F1E98(a);
    if (p[0xB] == 3) r = p[0x18] != 0;
    return r;
}

s32 func_001CE048(void) {
    return 0;
}

void func_001CE050(s32 *a, s32 *b, s32 *c) {
    if (a) *a = D_0036C3E2;
    if (b) *b = D_0036C3E3;
    if (c) *c = D_0036C3E4;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001CE088);

INCLUDE_ASM("asm/nonmatchings/main", func_001CE250);

INCLUDE_ASM("asm/nonmatchings/main", func_001CE320);

s32 func_001CE340(u8 arg0) {
    return (*(u16 *)(func_001C5200(arg0) + 0x15E) >> 7) & 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001CE368);

s32 func_001CE390(u8 arg0) {
    return (*(u32 *)(func_001C5200(arg0) + 0x1EC) >> 8) & 1;
}

s32 func_001CE3B8(u8 arg0) {
    return (*(u32 *)(func_001C5200(arg0) + 0x1EC) >> 17) & 1;
}

s32 func_001CE3E0(u8 arg0) {
    return (*(u16 *)(func_001C5200(arg0) + 0x620) & 0xFFF) | 0x5000;
}

s32 func_001CE408(u8 arg0) {
    return (*(u16 *)(func_001C5200(arg0) + 0x622) & 0xFFF) | 0x5000;
}

s32 func_001CE430(void) {
    return D_0036C43B;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001CE440);

s32 func_001CE4D8(s32 arg0) {
    return *(u8 *)(func_001C5200(arg0) + 0x11);
}

s32 func_001CE4F8(s32 a) {
    s32 r = 0;
    s32 i = func_001CE4D8(a);
    if (!func_001CDB20(a)) r = !func_001C51B8(i);
    return r;
}

s32 func_001CE558(s32 a) {
    s32 r = 0;
    s32 i = func_001CE4D8(a);
    if (!func_001CDB20(a)) r = func_001C51B8(i) != 0;
    return r;
}

s32 func_001CE5B8(s32 a0, void *a1) {
    u8 a = a0;
    s32 r = 0;
    if (func_001C5198(a)) r = func_001CA568(a, D_0036C118, a1);
    return r;
}

s32 func_001CE618(s32 arg0, void *arg1) {
    s32 r = func_001CA568(arg0 & 0xFFF, D_0036C110, arg1);
    return r;
}

s32 func_001CE640(void) {
    s32 r = func_001CA608(D_0036C110, 0);
    return r;
}

s32 func_001CE668(s32 arg0, void *arg1) {
    s32 r = func_001CA568(arg0 & 0xFFF, D_0036C114, arg1);
    return r;
}

s32 func_001CE690(void) {
    s32 r = func_001CA608(D_0036C114, 0);
    return r;
}

s32 func_001CE6B8(s32 arg0, void *arg1) {
    s32 r = func_001CA568(arg0 & 0xFFF, D_0036C11C, arg1);
    return r;
}

s32 func_001CE6E0(s32 arg0, void *arg1) {
    s32 r = func_001CA568(arg0 & 0xFFF, D_0036C120, arg1);
    return r;
}

s32 func_001CE708(s32 a0, s32 a1) {
    s32 k = a1 & 0xFFF;
    s32 x = func_001D09F0(a0);
    if (func_001C51C8(x)) { k = *(u16 *)(D_0036C5F0 + (k * 6 + x * 2));
    k &= 0xFFF;
    } return k;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001CE770);

INCLUDE_ASM("asm/nonmatchings/main", func_001CE798);

s32 func_001CE7D8(s32 a0, s32 a1, s32 *a2) {
    s32 r = 0;
    u32 v = func_001CE708(a0, a1);
    if (v < 0x20) r = func_001CA568(v, D_0036C134, a2);
    return r;
}

s32 func_001CE830(s32 arg0, void *arg1) {
    s32 r = func_001CA568(arg0 & 0xFFF, D_0036C138, arg1);
    return r;
}

s32 func_001CE858(s32 arg0, void *arg1) {
    s32 r = func_001CA568(arg0 & 0xFFF, D_0036C13C, arg1);
    return r;
}

u8 *func_001CE880(s32 arg0, void *arg1) {
    u8 *r = (u8 *)func_001CA568(arg0 & 0xFFF, D_0036C140, arg1);
    return r;
}

s32 func_001CE8A8(void) {
    return 0;
}

s32 func_001CE8B0(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001CE8B8);

void func_001CEE40(void) {
    s32 i;
    for (i = 0;
    i < 0x17;
    i++) { u8 *p = (u8 *)func_001D0A70(i);
    *(s32 *)(p + 0x40) = 0;
    *(s32 *)(p + 0x14) = 0;
    func_001FF750(i);
    };
}

void func_001CEE88(void) {
    s32 i;
    for (i = 0;
    i < 9;
    i++) func_001D02E0(i, 1);
    func_001D14B8();
}

INCLUDE_ASM("asm/nonmatchings/main", func_001CEEC8);

INCLUDE_ASM("asm/nonmatchings/main", func_001CEF58);

INCLUDE_ASM("asm/nonmatchings/main", func_001CEFC8);

INCLUDE_ASM("asm/nonmatchings/main", func_001CF040);

INCLUDE_ASM("asm/nonmatchings/main", func_001CF100);

INCLUDE_ASM("asm/nonmatchings/main", func_001CF1C8);

INCLUDE_ASM("asm/nonmatchings/main", func_001CF208);

INCLUDE_ASM("asm/nonmatchings/main", func_001CF288);

void func_001CF2C8(void) {
    D_00373EE8 = 0x3B9AC99B;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001CF2E0);

INCLUDE_ASM("asm/nonmatchings/main", func_001CF370);

void func_001CF400(void) {
    s32 i;
    for (i = 0;
    i < 0x40;
    i++) func_001D1B38(i + 0x6000, 1);
}

void func_001CF440(void) {
    s32 i;
    for (i = 0;
    i < 0x1E;
    i++) func_001D1A58(i + 0x5000, 1);
}

void func_001CF480(void) {
    s32 i;
    for (i = 0;
    i < 0x1E;
    i++) func_001D1A58(i + 0x5000, 0x63);
}

s32 func_001CF4C0(void) {
    return D_00373EE0 & 1;
}

void func_001CF4D0(s32 arg0) {
    D_00373EE0 = (D_00373EE0 & (u32)0xFFFFFFFE) | (arg0 & 1);
}

s32 func_001CF4F8(void) {
    return (D_00373EE0 >> 1) & 1;
}

void func_001CF510(s32 arg0) {
    D_00373EE0 = (D_00373EE0 & (u32)0xFFFFFFFD) | ((arg0 & 1) << 1);
}

s32 func_001CF538(void) {
    return (D_00373EE0 >> 2) & 1;
}

void func_001CF550(s32 arg0) {
    D_00373EE0 = (D_00373EE0 & (u32)0xFFFFFFFB) | ((arg0 & 1) << 2);
}

s32 func_001CF578(void) {
    return (D_00373EE0 >> 3) & 1;
}

void func_001CF590(s32 arg0) {
    D_00373EE0 = (D_00373EE0 & (u32)0xFFFFFFF7) | ((arg0 & 1) << 3);
}

s32 func_001CF5B8(void) {
    return (D_00373EE0 >> 14) & 3;
}

void func_001CF5D0(s32 arg0) {
    D_00373EE0 = (D_00373EE0 & (u32)0xFFFF3FFF) | ((arg0 & 3) << 14);
}

s32 func_001CF5F8(void) {
    return (D_00373EE0 >> 11) & 1;
}

void func_001CF610(s32 arg0) {
    D_00373EE0 = (D_00373EE0 & (u32)0xFFFFF7FF) | ((arg0 & 1) << 11);
}

s32 func_001CF638(void) {
    u8 v = D_00373EFB;
    if (v >= 3) v = 1;
    return v;
}

void func_001CF650(u32 arg0) {
    if (arg0 < 3) D_00373EFB = arg0;
}

s32 func_001CF668(void) {
    return 0;
}

void func_001CF670(void) {
    u8 *p = D_0036A8D0;
    p[0x1BA0] = (p[0x1BA0] + 1) & 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001CF690);

s32 func_001CF6D0(void) {
    return D_0036C470 ? 0 : -1;
}

s32 func_001CF6E8(void) {
    s32 v = func_0031C688();
    if (func_001CF668() && v != 6) return (D_00373EE0 >> 15) & 1;
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001CF738);

s32 func_001CF7B8(void) {
    return (D_00373EE0 >> 4) & 1;
}

void func_001CF7D0(s32 arg0) {
    D_00373EE0 = (D_00373EE0 & (u32)0xFFFFFFEF) | ((arg0 & 1) << 4);
}

s32 func_001CF7F8(void) {
    return (D_00373EE0 >> 5) & 1;
}

void func_001CF810(s32 arg0) {
    D_00373EE0 = (D_00373EE0 & (u32)0xFFFFFFDF) | ((arg0 & 1) << 5);
}

s32 func_001CF838(void) {
    return (D_00373EE0 >> 9) & 1;
}

void func_001CF850(s32 arg0) {
    D_00373EE0 = (D_00373EE0 & (u32)0xFFFFFDFF) | ((arg0 & 1) << 9);
}

s32 func_001CF878(void) {
    return (D_00373EE0 >> 6) & 1;
}

void func_001CF890(s32 arg0) {
    D_00373EE0 = (D_00373EE0 & (u32)0xFFFFFFBF) | ((arg0 & 1) << 6);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001CF8B8);

s32 func_001D0128(s32 arg0, s32 arg1, u8 *arg2) {
    s32 r = 0;
    if (arg2) r = arg2[func_001CE708(arg0, arg1)];
    return r;
}

s32 func_001D0160(s32 a) {
    u8 *b = D_0037907C;
    s32 r = 0;
    if (func_001C5198(a)) r = (s32)(a * 0x28 + b);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001D01B8);

s32 func_001D0210(void) {
    return 40;
}

s32 func_001D0218(s32 arg0) {
    u8 a = arg0;
    s32 r = 0;
    u8 *p = (u8 *)func_001D0A70(a);
    if (p) r = p[0x2C] & 1;
    return r;
}

s32 func_001D0258(s32 arg0) {
    u8 a = arg0;
    s32 r = 0;
    u8 *p = (u8 *)func_001D0A70(a);
    if (p) r = (p[0x2C] >> 4) & 1;
    return r;
}

void func_001D0298(s32 arg0, s32 b) {
    u8 a = arg0;
    u8 *p = (u8 *)func_001D0A70(a);
    if (p) p[0x2C] = (p[0x2C] & 0xEF) | ((b & 1) << 4);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001D02E0);

void func_001D0368(void) {
    s32 p = (s32)func_001D15B0(0);
    s32 e = p + 3;
    do { if (!func_001C51C8(*(u8 *)p)) *(u8 *)p = 0xFF;
    p++;
    } while (p < e);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001D03C8);

s32 func_001D04E0(s32 arg0) {
    u8 a = arg0;
    s32 r = 0;
    u8 *p = (u8 *)func_001D0A70(a);
    if (p) r = (p[0x2C] >> 1) & 1;
    return r;
}

void func_001D0520(s32 arg0, s32 b) {
    u8 a = arg0;
    u8 *p = (u8 *)func_001D0A70(a);
    if (p) p[0x2C] = (p[0x2C] & 0xFD) | ((b & 1) << 1);
}

s32 func_001D0568(s32 arg0) {
    u8 a = arg0;
    s32 r = 0;
    u8 *p = (u8 *)func_001D0A70(a);
    if (p) r = (p[0x2C] >> 2) & 1;
    return r;
}

void func_001D05A8(s32 arg0, s32 b) {
    u8 a = arg0;
    u8 *p = (u8 *)func_001D0A70(a);
    if (p) p[0x2C] = (p[0x2C] & 0xFB) | ((b & 1) << 2);
}

void func_001D05F0(s32 *a, s32 *b, s32 *c) {
    if (a) *a = D_00373EF8[0];
    if (b) *b = D_00373EF8[1];
    if (c) *c = D_00373EF8[2];
}

void func_001D0628(s32 a, s32 b, s32 c) {
    func_001D03C8(a, 0);
    func_001D03C8(b, 1);
    func_001D03C8(c, 2);
}

void *func_001D0670(void) {
    return &D_0036C710;
}

void func_001D0680(void) {
    s32 i;
    for (i = 0;
    i < 3;
    i++) D_00373EF8[i] = (&D_0036C3E2)[i];
}

void func_001D06C0(void) {
    s32 i;
    for (i = 0;
    i < 9;
    i++) func_001D06F8(i);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001D06F8);

INCLUDE_ASM("asm/nonmatchings/main", func_001D0830);

s32 func_001D08B0(void) {
    return D_00373EF4;
}

void *func_001D08C0(void) {
    return &D_00372900;
}

s32 func_001D08D0(void) {
    return 0;
}

void *func_001D08D8(void) {
    return &D_003736E0;
}

s32 func_001D08E8(void) {
    return D_00373EE8;
}

void func_001D08F8(s32 arg0) {
    if (arg0 < 0) arg0 = 0;
    if (arg0 > 999999999) arg0 = 999999999;
    D_00373EE8 = arg0;
}

s32 func_001D0920(s32 a) {
    u8 *p = D_0036C710;
    s32 r = -1;
    s32 v = *(s32 *)(p + 0x77D8) - a;
    if (v >= 0) { *(s32 *)(p + 0x77D8) = v;
    r = 0;
    } func_001D08F8(*(s32 *)(p + 0x77D8));
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001D0968);

INCLUDE_ASM("asm/nonmatchings/main", func_001D09F0);

u8 func_001D0A38(u8 arg0) {
    u8 r = func_001C5200(arg0)[0x24];
    if (r == 0xFF) r = arg0;
    return r;
}

/* K&R definition: keeps callers that pass their own first argument through unprototyped */
s32 func_001D0A70(arg0)
    s32 arg0;
{
    u8 a = arg0;
    s32 r = 0;
    if (func_001C5198(a)) r = (s32)(D_003748B0 + a * 0x70);
    return r;
}

s32 func_001D0AC0(void) {
    s32 i = func_001D0968();
    s32 r = 0;
    if (func_001C5198(i)) r = (s32)(D_003748B0 + i * 0x70);
    return r;
}

void func_001D0B18(void) {
    s32 i;
    D_0036A8D0[0x100B] = 1;
    D_0036A8D0[0x100C] = 0;
    for (i = 0;
    i < 0x17;
    i++) func_001D0B68(i);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001D0B68);

INCLUDE_ASM("asm/nonmatchings/main", func_001D0F48);

INCLUDE_ASM("asm/nonmatchings/main", func_001D1018);

INCLUDE_ASM("asm/nonmatchings/main", func_001D1068);

INCLUDE_ASM("asm/nonmatchings/main", func_001D10B8);

INCLUDE_ASM("asm/nonmatchings/main", func_001D14B8);

s32 func_001D1568(void) {
    return 0;
}

s32 func_001D1570(void) {
    return 1;
}

void *func_001D1578(void) {
    return &D_00373EE0;
}

s32 func_001D1588(void) {
    return 0;
}

void *func_001D1590(void) {
    return &D_00373F40;
}

void *func_001D15A0(void) {
    return &D_00373FC0;
}

void *func_001D15B0(s32 *arg0) {
    void *r = D_00373EF8;
    if (arg0) *arg0 = 3;
    return r;
}

void *func_001D15D0(s32 *arg0) {
    void *r = D_00379AD8;
    if (arg0) *arg0 = 0xE;
    return r;
}

s32 func_001D15F0(void) {
    return 0;
}

s32 func_001D15F8(void) {
    return *(s32 *)((u8 *)func_001D0A70() + 0x1C);
}

s32 func_001D1618(void) {
    return *(s32 *)((u8 *)func_001D0A70() + 0x20);
}

s32 func_001D1638(s32 a0) {
    u8 a = a0;
    u8 *p = func_001C5200(a);
    s32 r = *(s32 *)(p + 0x13C);
    u8 *q = (u8 *)func_001D0A70(a);
    if (q) r = func_001DEBE0(*(s32 *)(q + 0x24), q + 0x50, *(s32 *)(p + 0x1EC), 0);
    return r;
}

s32 func_001D1698(s32 arg0) {
    u8 a = arg0;
    u8 *p = func_001C5200(a);
    u8 *q = (u8 *)func_001D0A70(a);
    s32 r = func_001DEC48(*(s32 *)(q + 0x28), q + 0x50, *(s32 *)(p + 0x1EC), 0);
    return r;
}

s32 func_001D16E8(void) {
    return *(s32 *)((u8 *)func_001D0A70() + 0x4C);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001D1708);

INCLUDE_ASM("asm/nonmatchings/main", func_001D1750);

s32 func_001D1798(s32 arg0) {
    u8 *p = (u8 *)func_001D0A70();
    s32 r = *(s32 *)(p + 0x4C);
    *(s32 *)(p + 0x4C) = 0;
    return r;
}

void func_001D17C0(s32 a, s32 n) {
    u8 *q = (u8 *)func_001D0A70(a);
    s32 v = *(s32 *)(q + 0x1C) + n;
    *(s32 *)(q + 0x1C) = v;
    *(s32 *)(q + 0x1C) = func_001CAD08(v, 0, *(s32 *)(q + 0x24));
}

void func_001D1810(s32 a, s32 n) {
    u8 *q = (u8 *)func_001D0A70(a);
    s32 v = *(s32 *)(q + 0x20) + n;
    *(s32 *)(q + 0x20) = v;
    *(s32 *)(q + 0x20) = func_001CAD08(v, 0, *(s32 *)(q + 0x28));
}

s32 func_001D1860(s32 a, s32 b, s32 c) {
    s32 r = 0;
    if (c) r = func_001D2070(a, b);
    func_001D1E88(a, b, r);
    return r;
}

s32 func_001D18C0(s32 a, s32 b) {
    s32 x = func_001D1DC8(a, b);
    return !(x < func_001D2070(a, b));
}

INCLUDE_ASM("asm/nonmatchings/main", func_001D1910);

s32 func_001D1A00(void) {
    return 0;
}

s32 func_001D1A08(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001D1A10);

INCLUDE_ASM("asm/nonmatchings/main", func_001D1A58);

s32 func_001D1AB0(s32 a0, s32 a1) {
    u32 k = a0 & 0xFFF;
    s32 r = 0;
    if (k < 0x1E) { s8 *p = (s8 *)D_0036C710;
    p += 0x780C;
    p = k + p;
    r = func_001CAD08(*p + a1, 0, 0x63);
    *p = r;
    } return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001D1B10);

INCLUDE_ASM("asm/nonmatchings/main", func_001D1B38);

INCLUDE_ASM("asm/nonmatchings/main", func_001D1BA8);

INCLUDE_ASM("asm/nonmatchings/main", func_001D1C08);

INCLUDE_ASM("asm/nonmatchings/main", func_001D1C40);

s32 func_001D1C78(s32 arg0, s32 b) {
    u8 a = arg0;
    u8 *q = (u8 *)func_001D0A70(a);
    if (q) { b = func_001CE708(a, b) | 0x5000;
    *(s16 *)(q + 0x36) = b;
    } return b;
}

s32 func_001D1CD8(s32 arg0) {
    u8 a = arg0;
    s32 r = 0;
    u8 *q = (u8 *)func_001D0A70(a);
    if (q) r = func_001CE708(a, *(u16 *)(q + 0x36)) | 0x5000;
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001D1D28);

s32 func_001D1D60(s32 a0, s32 b) {
    s32 r = 0;
    u8 *p = (u8 *)func_001D0A70(a0 & 0xFF);
    if (p) { r = *(s32 *)(p + 0x14);
    r = func_001CAD08(r + b, 0, 999999999);
    *(s32 *)(p + 0x14) = r;
    } return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001D1DC8);

INCLUDE_ASM("asm/nonmatchings/main", func_001D1E88);

INCLUDE_ASM("asm/nonmatchings/main", func_001D1F78);

INCLUDE_ASM("asm/nonmatchings/main", func_001D2070);

INCLUDE_ASM("asm/nonmatchings/main", func_001D2108);

INCLUDE_ASM("asm/nonmatchings/main", func_001D2198);

INCLUDE_ASM("asm/nonmatchings/main", func_001D2238);

INCLUDE_ASM("asm/nonmatchings/main", func_001D23E0);

INCLUDE_ASM("asm/nonmatchings/main", func_001D24A0);

INCLUDE_ASM("asm/nonmatchings/main", func_001D2558);

s32 func_001D25D0(s32 a) {
    s32 r = 0;
    s32 k = func_001D26D0((a & 0xFFF) | 0x1000);
    if (k != 0xFF && !func_001D0568(k)) { r = 1;
    func_001D02E0(k, 0);
    } return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001D2638);

s32 func_001D2680(void) {
    s32 i;
    s32 r = 0xFF;
    for (i = 0xF;
    i < 0x17;
    i++) { if (!func_001D0218(i)) { r = i;
    break;
    } } return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001D26D0);

s32 func_001D2748(s32 a0) {
    u8 a = a0;
    s32 r = 0;
    if (func_001C51B8(a) && func_001D0218(a)) { r = *(u16 *)((u8 *)func_001D0A70(a) + 0x68);
    r &= 0xFFF;
    r |= 0x1000;
    } return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001D27B0);

s32 func_001D2810(void) {
    s32 r = func_001D2848();
    r += func_001D28C0();
    func_001D29C8();
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001D2848);

INCLUDE_ASM("asm/nonmatchings/main", func_001D28C0);

INCLUDE_ASM("asm/nonmatchings/main", func_001D2950);

INCLUDE_ASM("asm/nonmatchings/main", func_001D2980);

INCLUDE_ASM("asm/nonmatchings/main", func_001D29C8);

INCLUDE_ASM("asm/nonmatchings/main", func_001D2AD0);

INCLUDE_ASM("asm/nonmatchings/main", func_001D2B80);

INCLUDE_ASM("asm/nonmatchings/main", func_001D2BF8);

INCLUDE_ASM("asm/nonmatchings/main", func_001D2CD0);

INCLUDE_ASM("asm/nonmatchings/main", func_001D2E80);

s32 func_001D2F20(u8 a) {
    s32 r = 0;
    u8 *q = (u8 *)func_001D0A70(a);
    if (q && func_001D0218(a)) r = q[0x6A];
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001D2F80);

void func_001D2FC8(s32 a0, s32 n) {
    if (n > 0) { do { n--;
    } while (n != 0);
    };
}

s32 func_001D2FF8(s32 arg0) {
    u8 a = arg0;
    s32 r = 0;
    if (func_001C51B8(a) && D_0036C148) { s32 off = a * 0x70 - 0x690;
    r = D_0036C148 + off;
    } return r;
}

void func_001D3050(s32 a) {
    s32 v = func_001D2FF8(a);
    if (v) { u8 *b;
    func_001D5968(v, 0x70);
    b = D_0036A8D0;
    *(s32 *)(b + 0x18A4) &= ~(1 << a);
    };
}

void func_001D30A8(void) {
    s32 i;
    for (i = 0xF;
    i < 0x17;
    i++) func_001D3050(i);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001D30E0);

void func_001D33B8(void) {
    s32 i;
    for (i = 0xF;
    i < 0x17;
    i++) func_001D30E0(i);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001D33F0);

s32 func_001D3468(void) {
    s32 r = func_001CA608(D_0036C11C, 0);
    return r;
}

void *func_001D3490(s32 *arg0) {
    if (arg0) *arg0 = 0x44;
    return D_00374040;
}

void func_001D34B0(s32 n, u16 *p) {
    n &= 0xFFF;
    p[n / 16] |= 1 << (n & 0xF);
}

void *func_001D34F0(s32 *arg0) {
    if (arg0) *arg0 = 0x44;
    return D_00374240;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001D3510);

INCLUDE_ASM("asm/nonmatchings/main", func_001D36B0);

void func_001D3728(s32 arg0) {
    D_0036C428 = arg0;
}

void *func_001D3738(void) {
    return &D_00374340;
}

void *func_001D3748(void) {
    return &D_00374360;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001D3758);

INCLUDE_ASM("asm/nonmatchings/main", func_001D3840);

s32 func_001D38E8(void) {
    s32 r = func_001CA608(D_0036C13C, 0);
    return r;
}

void *func_001D3910(s32 *arg0) {
    if (arg0) *arg0 = 0x80;
    return D_00374380;
}

void func_001D3930(s32 n, u16 *p) {
    n &= 0xFFF;
    p[n / 16] |= 1 << (n & 0xF);
}

void *func_001D3970(s32 *arg0) {
    if (arg0) *arg0 = 0x80;
    return D_00374480;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001D3990);

INCLUDE_ASM("asm/nonmatchings/main", func_001D3B30);

void *func_001D3BB0(void) {
    return &D_00374500;
}

void *func_001D3BC0(void) {
    return &D_00374510;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001D3BD0);

INCLUDE_ASM("asm/nonmatchings/main", func_001D3C40);

s32 func_001D3CD0(void) {
    return 0;
}

void func_001D3CD8(void) {
}

s32 func_001D3CE0(void) {
    return 0;
}

s32 func_001D3CE8(void) {
    return 0;
}

s32 func_001D3CF0(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001D3CF8);

s32 func_001D3E10(void) {
    return 0;
}

s32 func_001D3E18(void) {
    return 0;
}

s32 func_001D3E20(void) {
    return 0;
}

s32 func_001D3E28(void) {
    return 0;
}

s32 func_001D3E30(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001D3E38);

INCLUDE_ASM("asm/nonmatchings/main", func_001D3F20);

INCLUDE_ASM("asm/nonmatchings/main", func_001D3F40);

INCLUDE_ASM("asm/nonmatchings/main", func_001D4170);

s32 func_001D4318(s32 a, u8 *p) {
    s32 k = *(u16 *)(p + 0x40E);
    s32 r = func_001D5488(a, k, func_001D5318(a, k, 4), 0, 1);
    func_001D43A0(a, p, k, r, 0);
    return r ? 8 : 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001D43A0);

INCLUDE_ASM("asm/nonmatchings/main", func_001D4428);

INCLUDE_ASM("asm/nonmatchings/main", func_001D46F0);

INCLUDE_ASM("asm/nonmatchings/main", func_001D47A0);

s32 func_001D4960(s32 a) {
    s32 r = 1;
    if (D_0036A8E4 || func_001E23B0() || (a && func_00317A80())) r = 0;
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001D49C8);

INCLUDE_ASM("asm/nonmatchings/main", func_001D5110);

INCLUDE_ASM("asm/nonmatchings/main", func_001D51E8);

void func_001D5268(void) {
}

s32 func_001D5270(s32 a) {
    s32 r = D_0036C473;
    if (a != 0xFF) { if (!func_001C6ED8(a)) r = 0;
    } return r;
}

void func_001D52B0(void) {
    D_0051B8F8 = -1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001D52C0);

INCLUDE_ASM("asm/nonmatchings/main", func_001D5318);

INCLUDE_ASM("asm/nonmatchings/main", func_001D5488);

INCLUDE_ASM("asm/nonmatchings/main", func_001D5570);

INCLUDE_ASM("asm/nonmatchings/main", func_001D5640);

s32 func_001D5770(s32 arg0, void *arg1) {
    return (*(u32 *)((u8 *)arg1 + 0x10) >> 10) & 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001D5780);

s32 func_001D58E0(s32 arg0) {
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001D58E8);

INCLUDE_ASM("asm/nonmatchings/main", func_001D5968);

void func_001D59D0(s16 *p, s32 n, s32 v) {
    s32 i = n / 2;
    if (i > 0) do { *p++ = v;
    } while (--i != 0);
}

f32 func_001D5A10(f32 x) {
    if (func_00338BD0(func_0033A1C8(x), 0) < 0) x = -x;
    return x;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001D5A50);

INCLUDE_ASM("asm/nonmatchings/main", func_001D5A70);

INCLUDE_ASM("asm/nonmatchings/main", func_001D5BA0);

s32 func_001D5CE0(s32 arg0, s32 arg1, s32 arg2) {
    struct { u8 a;
    u8 b;
    u16 c;
    } s;
    s.a = arg2;
    s.b = arg1;
    s.c = arg0 & 0xFFF;
    return *(s32 *)&s;
}

void func_001D5D00(void) {
    D_0051B8FC = 0;
}

void func_001D5D10(void) {
    if (D_0051B8FC) { func_00127188(D_0051B8FC, 4);
    D_0051B8FC = 0;
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_001D5D48);

void func_001D5E08(s32 a, s32 b) {
    ((u8 *(*)())func_001C5200)(b)[0x46] = 1;
    func_00296EA8(a, b);
}

void func_001D5E50(s32 a) {
    u8 *p = ((u8 *(*)())func_001C5200)(a);
    if (*(s32 *)(p + 0x7C) && ((s8 *)p)[0x46]) { ((void (*)(s32))func_00296F38)(*(s32 *)(p + 0x7C));
    *(s32 *)(p + 0x7C) = 0;
    p[0x46] = 0;
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_001D5EA0);

INCLUDE_ASM("asm/nonmatchings/main", func_001D5EE8);

INCLUDE_ASM("asm/nonmatchings/main", func_001D6078);

INCLUDE_ASM("asm/nonmatchings/main", func_001D6190);

INCLUDE_ASM("asm/nonmatchings/main", func_001D63D8);

s32 func_001D6460(s32 arg0) {
    return arg0 & 0xff;
}

void func_001D6468(s32 a) {
    u8 *p = func_001C5200(a);
    s32 v = *(s32 *)p;
    if (v) { p[0x30] = 0;
    func_0011B0C8(v, 0);
    func_00298FD0(v);
    };
}

void func_001D64B8(u8 *arg0) {
    if (*(s32 *)(arg0 + 0x1498)) { func_002971E8(*(s32 *)(arg0 + 0x1498));
    *(s32 *)(arg0 + 0x1498) = 0;
    };
}

void func_001D64F0(void) {
    s32 i;
    for (i = 0;
    i < 0x1F;
    i++) { ((u8 *(*)())func_001C5200)(i)[0xA0] = 0;
    func_001C7350(i, 0x1E, 0.0f);
    };
}

void func_001D6538(s32 arg0) {
    D_0036C44A = arg0 & 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001D6548);

s32 func_001D6568(void) {
    return D_0036C400;
}

s32 func_001D6578(s32 arg0) {
    s32 b = arg0;
    s32 r = -1;
    if (((u8 *)&b)[1] == 2) r = D_0036C400;
    return r;
}

s32 func_001D65A8(s32 arg0) {
    return *(s8 *)(func_001C5200(arg0) + 0x1409);
}

s32 func_001D65C8(void) {
    return 255;
}

s32 func_001D65D0(void) {
    return 0;
}

void func_001D65D8(void) {
    s32 i;
    s32 *p = (s32 *)D_0036A8D0;
    for (i = 7;
    i >= 0;
    i--) p[i + 0x631] = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001D6610);

INCLUDE_ASM("asm/nonmatchings/main", func_001D66F0);

void func_001D6750(void) {
    func_002924E8(0xFFFF);
}

void func_001D6758(s32 a) {
    if (a != 0x29F && a != 0x2C9) { func_002976A0();
    return;
    } FlushCache(0);
    FlushCache(2);
    (*(void (**)(s32))0x1B00020)(func_00200748());
}

INCLUDE_ASM("asm/nonmatchings/main", func_001D67B0);

s32 func_001D6850(void *arg0) {
    return *(s8 *)((u8 *)arg0 + 0x152F) < 2;
}

s32 func_001D6860(u8 arg0) {
    s32 r = func_001D69C8(func_001C5200(arg0), 1, 0x400, 0, 1, 0);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001D6898);

INCLUDE_ASM("asm/nonmatchings/main", func_001D6928);

INCLUDE_ASM("asm/nonmatchings/main", func_001D69C8);

s32 func_001D6B90(u8 arg0) {
    return func_001CDB20(arg0) != 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001D6BB8);

s32 func_001D6C40(s32 arg0) {
    u8 a = arg0;
    s32 v = ((s8 *)func_001C5200(a))[0x1402];
    return func_001F50E8(a, 0) ? v + 1 : v;
}

s32 func_001D6C90(s32 a, s32 b, s32 c) {
    s32 r;
    func_001D6CD0(a, b, c, 0x100);
    r = func_001EF4F8(a, c);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001D6CD0);

s32 func_001D6DE0(s32 a0, s32 b) {
    u8 a = a0;
    s32 r = -1;
    u8 *p = func_001C5200(a);
    u8 *q = p + 0x7C0;
    func_001EE538(a, q);
    if (func_001ED650(a, q, *(s32 *)(q + 0x64))) { if (*(u16 *)(p + 0x9E)) r = 0;
    } return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001D6E60);

s32 func_001D6EF0(u8 a, s32 b) {
    u8 *p = func_001C5200(a) + 0x7C0;
    s32 r;
    func_001EE538(a, p);
    r = func_001ED650(a, p, b);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001D6F50);

void func_001D7048(u8 a, s32 b) {
    u8 *p = func_001C5200(a);
    if (b < 0) p[0xA0] = 0;
    else { *(s16 *)(p + 0xA2) = b;
    p[0xA0] = 1;
    };
}

s32 func_001D7090(void) {
    return 0;
}

u8 func_001D7098(u8 a) {
    u8 *p = func_001C5200(a);
    u8 v = p[0xB1D];
    p[0xB1D] = 0;
    if (v) func_001EFEE0(a);
    return v;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001D70E0);

INCLUDE_ASM("asm/nonmatchings/main", func_001D7178);

u8 func_001D7278(u8 arg0) {
    func_001C5840(arg0, 0x37);
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001D72A8);

INCLUDE_ASM("asm/nonmatchings/main", func_001D7400);

s32 func_001D7560(void) {
    return 13;
}

s32 func_001D7568(void) {
    s32 a = func_001E00B8();
    return (a << 16) + func_001C1298();
}

INCLUDE_ASM("asm/nonmatchings/main", func_001D75A0);

INCLUDE_ASM("asm/nonmatchings/main", func_001D7620);

void func_001D7650(void) {
    D_0051B900 = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001D7660);

INCLUDE_ASM("asm/nonmatchings/main", func_001D7710);

void func_001D77D0(void) {
    func_002973C0();
    D_0036C130 = D_0051B900;
}

void func_001D7800(void) {
    if (D_0051B900) func_00297408();
}

void func_001D7820(void) {
    if (D_0051B900) { func_00297408();
    func_00127188(D_0051B900, 4);
    D_0051B900 = 0;
    D_0036C130 = 0;
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_001D7870);

INCLUDE_ASM("asm/nonmatchings/main", func_001D7958);

INCLUDE_ASM("asm/nonmatchings/main", func_001D7A20);

INCLUDE_ASM("asm/nonmatchings/main", func_001D7A78);

INCLUDE_ASM("asm/nonmatchings/main", func_001D7B38);

s32 func_001D7BD0(s32 arg0) {
    s32 r = func_001D7958(arg0, D_0036C130, 5, 0x60);
    return r;
}

s32 func_001D7BF8(s32 arg0) {
    s32 r = func_001D7A20(arg0, 5);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001D7C18);

s32 func_001D7CB0(s32 arg0) {
    s32 r = func_001D7A20(arg0, 4);
    return r;
}

s32 func_001D7CD0(s32 arg0) {
    s32 r = func_001D7958(arg0, D_0036C130, 1, 0xF);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001D7CF8);

INCLUDE_ASM("asm/nonmatchings/main", func_001D7D78);

INCLUDE_ASM("asm/nonmatchings/main", func_001D7DF0);

INCLUDE_ASM("asm/nonmatchings/main", func_001D7E70);

INCLUDE_ASM("asm/nonmatchings/main", func_001D7EE0);

INCLUDE_ASM("asm/nonmatchings/main", func_001D7FF8);

void func_001D8088(s32 a0, s32 v) {
    u8 a = a0;
    u8 *p = func_001C5200(a);
    s32 h = func_001C6300(a);
    if (h) { s32 old = *(s32 *)(p + 0x64);
    *(s32 *)(p + 0x60) = v;
    if (v != old) func_0029A848(h, v);
    *(s32 *)(p + 0x64) = v;
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_001D80F8);

s32 func_001D8218(s32 a0) {
    u8 *p = func_001C5200(a0);
    s32 n = 0;
    s32 i;
    s32 *q = (s32 *)(p + 0x1420);
    for (i = 0x17;
    i >= 0;
    i--) { if (*q) { func_00297A40(*q);
    n++;
    *q = 0;
    } q++;
    } return n;
}

s32 func_001D8280(s32 a0, s32 a1, s32 a2) {
    if (!func_001D8530(a0, a1, 6, a2, 1)) return 0;
    ((u8 *(*)())func_001C5200)(a0)[0x1407]++;
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001D82D8);

INCLUDE_ASM("asm/nonmatchings/main", func_001D8380);

INCLUDE_ASM("asm/nonmatchings/main", func_001D8428);

s32 func_001D84E0(s32 arg0, s32 arg1) {
    s32 r = func_001D8428(arg0, 0, arg1 == 0 ? 9 : 10);
    return r;
}

s32 func_001D8508(s32 arg0, s32 arg1) {
    s32 r = func_001D8428(arg0, 0, arg1 == 0 ? 0x4C : 0x4D);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001D8530);

INCLUDE_ASM("asm/nonmatchings/main", func_001D8610);

INCLUDE_ASM("asm/nonmatchings/main", func_001D8678);

void func_001D86D8(void) {
    func_00299378();
}

INCLUDE_ASM("asm/nonmatchings/main", func_001D86E0);

INCLUDE_ASM("asm/nonmatchings/main", func_001D8700);

INCLUDE_ASM("asm/nonmatchings/main", func_001D8720);

INCLUDE_ASM("asm/nonmatchings/main", func_001D87B0);

INCLUDE_ASM("asm/nonmatchings/main", func_001D8810);

INCLUDE_ASM("asm/nonmatchings/main", func_001D8A28);

INCLUDE_ASM("asm/nonmatchings/main", func_001D8AD0);

s32 func_001D8C68(u8 a) {
    s32 r;
    func_001C5200(a)[0x22] = 1;
    r = func_001D8AD0(a, -1);
    return r;
}

s32 func_001D8CA8(s32 a0) {
    u8 *p = func_001C5200(a0);
    s32 n = 0;
    s32 i;
    s32 *q = (s32 *)(p + 0x1480);
    for (i = 3;
    i >= 0;
    i--) { if (*q) { func_00297A40(*q);
    n++;
    *q = 0;
    } q++;
    } return n;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001D8D10);

s32 func_001D8DA8(s32 arg0) {
    s32 r = func_001D8AD0(arg0, -1);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001D8DC8);

INCLUDE_ASM("asm/nonmatchings/main", func_001D8E50);

s32 func_001D8E90(s32 a) {
    if (func_001C5188(a)) { func_001E11C0(a, 0x3A);
    func_001D8428(a, 0, 0x15);
    } return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001D8ED8);

INCLUDE_ASM("asm/nonmatchings/main", func_001D91C0);

INCLUDE_ASM("asm/nonmatchings/main", func_001D9298);

void func_001D9370(u8 arg0) {
    u8 *p = func_001C5200(arg0);
    u16 a = *(u16 *)(p + 0x624);
    u16 b = *(u16 *)(p + 0x626);
    *(u16 *)(p + 0x620) = a;
    *(u16 *)(p + 0x622) = b;
}

void func_001D93A0(u8 arg0) {
    u8 *p = func_001C5200(arg0);
    u16 a = *(u16 *)(p + 0x620);
    u16 b = *(u16 *)(p + 0x622);
    *(u16 *)(p + 0x624) = a;
    *(u16 *)(p + 0x626) = b;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001D93D0);

INCLUDE_ASM("asm/nonmatchings/main", func_001D94E8);

INCLUDE_ASM("asm/nonmatchings/main", func_001D9558);

s32 func_001D95F8(s32 arg0, s32 arg1) {
    s32 r = func_001D9618(arg0, arg1, 1);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001D9618);

INCLUDE_ASM("asm/nonmatchings/main", func_001D9780);

INCLUDE_ASM("asm/nonmatchings/main", func_001D97F0);

INCLUDE_ASM("asm/nonmatchings/main", func_001D9870);

INCLUDE_ASM("asm/nonmatchings/main", func_001D9958);

void func_001D9A70(void) {
    D_0051B908 = 0;
}

s32 func_001D9A80(s32 a0, s32 a1, s32 a2) {
    s32 r = 0;
    s32 n = D_0051B908;
    if (n < 8) { s16 *q = D_0051B910[n];
    D_0051B908 = n + 1;
    r = 1;
    q[0] = a0;
    q[1] = a1;
    q[2] = a2;
    } return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001D9AD0);

INCLUDE_ASM("asm/nonmatchings/main", func_001D9B10);

INCLUDE_ASM("asm/nonmatchings/main", func_001D9BE0);

f32 func_001D9E48(void) {
    return 0.0f;
}

void func_001D9E58(void *arg0, s32 arg1) {
    *(s32 *)((u8 *)arg0 + 0xAFC) = arg1;
    *((u8 *)arg0 + 0xB1C) = 0;
    *((u8 *)arg0 + 0xA0) = 0;
    *((u8 *)arg0 + 0xA1) = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001D9E70);

INCLUDE_ASM("asm/nonmatchings/main", func_001D9F00);

void func_001D9FB0(s32 a, s32 b) {
    s32 buf[4];
    func_00200ED8(0, a, ((u8 *(*)())func_001C5200)(a), 0, b, buf, 0);
    func_001C8158(a, buf);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001DA010);

INCLUDE_ASM("asm/nonmatchings/main", func_001DA080);

f32 func_001DA108(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4) {
    if (arg4) *arg4 = 0;
    return 0.0f;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001DA120);

INCLUDE_ASM("asm/nonmatchings/main", func_001DA1C0);

void func_001DA230(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_001DA238);

INCLUDE_ASM("asm/nonmatchings/main", func_001DA250);

INCLUDE_ASM("asm/nonmatchings/main", func_001DA360);

INCLUDE_ASM("asm/nonmatchings/main", func_001DA470);

INCLUDE_ASM("asm/nonmatchings/main", func_001DA518);

INCLUDE_ASM("asm/nonmatchings/main", func_001DA618);

void func_001DA690(s32 arg0) {
    func_00200DB0(arg0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001DA698);

INCLUDE_ASM("asm/nonmatchings/main", func_001DA720);

void func_001DA800(void) {
}

void func_001DA808(void) {
}

void func_001DA810(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_001DA818);

s32 func_001DA8B8(void) {
    return 0;
}

void func_001DA8C0(void *arg0) {
    *((u8 *)arg0 + 0xA0) = 1;
    *(s16 *)((u8 *)arg0 + 0xA2) = 0x100;
}

void func_001DA8D8(void *arg0) {
    *(s16 *)((u8 *)arg0 + 0xA2) = 0x100;
    *((u8 *)arg0 + 0xA0) = 0;
}

s32 func_001DA8E8(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x510);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001DA8F0);

INCLUDE_ASM("asm/nonmatchings/main", func_001DBCE0);

INCLUDE_ASM("asm/nonmatchings/main", func_001DD060);

INCLUDE_ASM("asm/nonmatchings/main", func_001DD160);

void func_001DD240(s32 a, s32 b, s32 *pa, s32 *pb) {
    if (pa) *pa = a / 16 - 0x700;
    if (pb) *pb = b / 16 - 0x730;
}

void func_001DD288(s32 *arg0, s32 *arg1, s32 arg2, s32 arg3) {
    if (arg0) *arg0 = arg2 + 0x700;
    if (arg1) *arg1 = arg3 + 0x730;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001DD2A8);

INCLUDE_ASM("asm/nonmatchings/main", func_001DD310);

INCLUDE_ASM("asm/nonmatchings/main", func_001DD5A0);

s32 func_001DD7B0(void) {
    u8 *p = D_0036A8D0;
    if (p[0x18BA] == 1 && *(s8 *)(p + 0x17) == 0) return *(s8 *)(p + 0x16);
    return 0;
}

void func_001DD7E8(s32 arg0) {
    u8 *p = D_0036A8D0;
    if (*(s8 *)(p + 0x18) == 0) { p[0x18] = 1;
    p[0x19] = p[0x17];
    } p[0x17] = arg0;
}

void func_001DD810(void) {
    u8 *p = D_0036A8D0;
    if (*(s8 *)(p + 0x18) != 0) { p[0x18] = 0;
    p[0x17] = p[0x19];
    };
}

void func_001DD838(s32 a) {
    D_0051B94C = 0;
    if (a == 1) { func_001DD900();
    } else { a = 0;
    } D_0036A8E6 = a;
}

void func_001DD888(void) {
    u8 *q = D_0036A8D0;
    if (D_0051B94C) { func_00127188(D_0051B94C, 4);
    D_0051B94C = 0;
    } q[0x16] = 0;
}

void func_001DD8D0(void) {
    if (D_0036A8E6 == 1) func_001DDA90();
}

void func_001DD8F8(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_001DD900);

INCLUDE_ASM("asm/nonmatchings/main", func_001DDA90);

s32 func_001DDD90(u8 *p) {
    s32 r = 0;
    u8 *q = p + 0x110;
    if (((s8 *)p)[0x152C] && !((s8 *)p)[0x153A] && *(s32 *)(q + 0x5C) > 0 && !((s8 *)p)[0x152F]) r = ((*(u32 *)(q + 0xDC) >> 1) & 1) ^ 1;
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001DDDE0);

INCLUDE_ASM("asm/nonmatchings/main", func_001DE1E8);

s32 func_001DE250(s32 a, u8 *p, s32 f) {
    s32 r = 0;
    if (p[0x424] && func_001DED28(p, 0)) { r = 1;
    func_001DE838(a, 0xFF, 1, 1);
    if (f) func_001D7EE0(a);
    } return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001DE2D0);

s32 func_001DE340(u8 a) {
    u8 *p = func_001C5200(a);
    s32 r = 1;
    if (p[0x421] && p[0xB4E]) r = 0;
    if (r) func_001DE3A0(a);
    return r;
}

s32 func_001DE3A0(s32 a0) {
    u8 a = a0;
    u8 *p = func_001C5200(a);
    s32 r = func_001DE6B8(a, 0);
    func_001D7CB0(a);
    p[0x421] = 0;
    p[0x422] = 0;
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001DE400);

INCLUDE_ASM("asm/nonmatchings/main", func_001DE4D0);

INCLUDE_ASM("asm/nonmatchings/main", func_001DE6B8);

INCLUDE_ASM("asm/nonmatchings/main", func_001DE7C8);

INCLUDE_ASM("asm/nonmatchings/main", func_001DE838);

void func_001DEB00(s32 a0) {
    u8 a = a0;
    u8 *p = func_001C5200(a);
    u8 *q = p + 0x110;
    u16 *e = (u16 *)(p + 0x408);
    u32 w = *(u32 *)(q + 0xDC);
    s32 k = q[0x55];
    *(s32 *)(q + 0x2C) = func_001DEBE0(*(s32 *)(q + 0x34), e, w, k);
    *(s32 *)(q + 0x30) = func_001DEC48(*(s32 *)(q + 0x38), e, w, k);
    func_001DEB90(a);
}

void func_001DEB90(s32 a) {
    u8 *q = func_001C5200(a) + 0x110;
    *(s32 *)(q + 0x5C) = func_001CAD08(*(s32 *)(q + 0x5C), 0, *(s32 *)(q + 0x2C));
    *(s32 *)(q + 0x60) = func_001CAD08(*(s32 *)(q + 0x60), 0, *(s32 *)(q + 0x30));
}

s32 func_001DEBE0(s32 a, u16 *p, u32 c, s32 d) {
    s32 lim;
    s32 m = 1;
    if (d) lim = 999999999;
    else lim = ((*p >> 14) & 1) ? 99999 : 9999;
    if ((c >> 11) & 1) m = 2;
    return func_001CAD08(a * m, 0, lim);
}

s32 func_001DEC48(s32 a, u16 *p, u32 c, s32 d) {
    s32 m = 1;
    s32 lim;
    s32 r;
    if (d) lim = 0x3B9AC9FF;
    else lim = (p[0] >> 15) ? 0x270F : 0x3E7;
    if ((c >> 12) & 1) m = 2;
    r = func_001CAD08(a * m, 0, lim);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001DECA8);

INCLUDE_ASM("asm/nonmatchings/main", func_001DED28);

void func_001DEE40(u8 *arg0) {
    u32 i = *(u32 *)(arg0 + 0xC);
    if (i < 5) D_0051B950[i * 12] = 0;
}

void func_001DEE70(void) {
    s32 p = (s32)D_0051B950;
    s32 e = p + 0x3C;
    do { func_001D5968(p, 0xC);
    p += 0xC;
    } while (p < e);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001DEEC0);

s32 func_001DEF98(u32 i) {
    u8 *e;
    if (i < 5) { e = D_0051B950 + i * 12;
    if (*(s32 *)(e + 8)) { if (*(s8 *)e) return -1;
    func_00127188(*(s32 *)(e + 8), 4);
    func_001D5968((s32)&e, 0xC);
    return 0;
    } } return -1;
}

s32 func_001DF000(u32 arg0) {
    u8 *p;
    if (arg0 < 5) { p = D_0051B950 + arg0 * 12;
    if (*(s32 *)(p + 8)) return (s8)p[0];
    } return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001DF038);

INCLUDE_ASM("asm/nonmatchings/main", func_001DF0E0);

s32 func_001DF198(s32 arg0, s32 arg1) {
    s32 r = func_001DF038(4, arg0, arg1);
    return r;
}

s32 func_001DF1C0(s32 arg0, s32 arg1) {
    s32 r = func_001DF038(0, arg0, arg1);
    return r;
}

s32 func_001DF1E8(void) {
    return 0;
}

s32 func_001DF1F0(void) {
    return 0;
}

s32 func_001DF1F8(void) {
    return 0;
}

s32 func_001DF200(s32 arg0) {
    return *(u8 *)(func_001C5200(arg0) + 0x168);
}

s32 func_001DF220(s32 arg0) {
    return *(u8 *)(func_001C5200(arg0) + 0x169);
}

s32 func_001DF240(s32 arg0) {
    return *(u8 *)(func_001C5200(arg0) + 0x16a);
}

s32 func_001DF260(s32 arg0) {
    return *(u8 *)(func_001C5200(arg0) + 0x16b);
}

s32 func_001DF280(s32 arg0) {
    return *(s32 *)(func_001C5200(arg0) + 0x1ec);
}

u8 *func_001DF2A0(s32 arg0) {
    return func_001C5200(arg0) + 0x1f0;
}

u8 *func_001DF2C0(s32 arg0) {
    return func_001C5200(arg0) + 0x1bc;
}

u8 *func_001DF2E0(s32 arg0) {
    return func_001C5200(arg0) + 0x1d4;
}

s32 func_001DF300(s32 arg0) {
    return *(s8 *)(func_001C5200(arg0) + 0x54);
}

s32 func_001DF320(u8 a) {
    s32 r = 0;
    u8 *p = func_001C5200(a);
    if (*(s8 *)(p + 0x55)) r = *(s8 *)(p + 0x56) == 0;
    return r;
}

s32 func_001DF368(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001DF370);

s32 func_001DF548(void) {
    return 255;
}

void func_001DF550(s32 arg0) {
    D_0036C465 = arg0;
}

s32 func_001DF560(void) {
    return D_0036C474;
}

void func_001DF570(void) {
    func_001DF580((s32)&D_00379E80);
}

void func_001DF580(s32 arg0) {
    func_001D5968(arg0, 0x1C8);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001DF588);

INCLUDE_ASM("asm/nonmatchings/main", func_001DF5C0);

INCLUDE_ASM("asm/nonmatchings/main", func_001DF660);

INCLUDE_ASM("asm/nonmatchings/main", func_001DF7F0);

INCLUDE_ASM("asm/nonmatchings/main", func_001DF980);

void func_001DFA28(void) {
    if (D_0051B990) { func_00127188(D_0051B990, 4);
    D_0051B990 = 0;
    };
}

s32 *func_001DFA60(s32 arg0) {
    func_001DFAD8(arg0, &D_00379E80);
    return &D_00379E80;
}

s32 *func_001DFA90(s32 a) {
    s32 *p = D_0037A048;
    func_001DF580((s32)p);
    func_001DFAD8(a, p);
    return p;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001DFAD8);

INCLUDE_ASM("asm/nonmatchings/main", func_001DFBC8);

s32 func_001DFDB8(void) {
    s32 r = func_001CA608(D_0051B998, 0);
    return r;
}

void func_001DFDE0(void) {
    D_0051B994 = 0;
    D_0051B998 = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001DFDF8);

s32 func_001DFE98(s32 arg0, void *arg1) {
    s32 r = func_001CA568(arg0 & 0xFFF, D_0051B998, arg1);
    return r;
}

s32 func_001DFEC0(s32 arg0) {
    s32 b[4];
    u16 *p = (u16 *)func_001CA568(arg0 & 0xFFF, D_0051B998, b);
    return b[0] + *p;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001DFEF8);

INCLUDE_ASM("asm/nonmatchings/main", func_001DFF58);

INCLUDE_ASM("asm/nonmatchings/main", func_001DFFB0);

s32 func_001E0010(void) {
    if (D_0051B998) { func_00127188(D_0051B998, 4);
    D_0051B998 = 0;
    } return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E0050);

s32 func_001E00A8(void) {
    return D_0051BA64 != 0;
}

s32 func_001E00B8(void) {
    return D_0051BA64;
}

s32 func_001E00C8(void) {
    s32 r = 0;
    if (D_0051BA64 > 0) { r = 2;
    if (!D_0051B9A0[D_0051BA60 * 12 + 8]) r = 1;
    } return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E0110);

INCLUDE_ASM("asm/nonmatchings/main", func_001E0208);

INCLUDE_ASM("asm/nonmatchings/main", func_001E0380);

INCLUDE_ASM("asm/nonmatchings/main", func_001E05F0);

INCLUDE_ASM("asm/nonmatchings/main", func_001E0698);

void func_001E07C0(void) {
    s32 i;
    func_001E05F0(0);
    for (i = 0;
    i < 0x1F;
    i++) func_001E0698(i, 0);
}

void func_001E0808(void) {
    s32 i;
    func_001E05F0(0);
    for (i = 0;
    i < 9;
    i++) func_001E0698(i, 0);
}

void func_001E0850(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E0858);

INCLUDE_ASM("asm/nonmatchings/main", func_001E0950);

INCLUDE_ASM("asm/nonmatchings/main", func_001E0A78);

void func_001E0B68(s32 arg0) {
    func_0031A1C0(arg0);
}

s32 func_001E0B70(s32 a) {
    s32 r = 0;
    if (!func_0031A320(0)) { r = 1;
    func_0031A818(a);
    func_0031A340(a);
    } return r;
}

s32 func_001E0BC8(s32 arg0) {
    func_0031A740(arg0);
    func_0031A788(arg0);
    return arg0;
}

void func_001E0BF8(void) {
    func_001E0BC8(func_00317880());
}

void func_001E0C18(s32 a, s32 b) {
    func_0031A858(func_00317880(), b, a);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E0C58);

void func_001E0E40(void) {
    s32 i;
    for (i = 0;
    i < 0x9B;
    i++) func_001E0E78(i);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E0E78);

void func_001E0F00(u8 arg0, s32 arg1) {
    func_001C5200(arg0)[0xA8] = arg1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E0F30);

INCLUDE_ASM("asm/nonmatchings/main", func_001E0FC8);

s32 func_001E1040(u8 a, s32 b) {
    s32 r = 0;
    if (!((s8 *)func_001C5200(a))[0x1F4]) r = func_001E0F30(a, b);
    return r;
}

s32 func_001E10A0(s32 a0, s32 b) {
    u8 a = a0;
    s32 r = 0;
    u8 *p = func_001C5200(a);
    if (!*(s8 *)(p + 0x1F4)) { func_001E1308(p, *(u16 *)(p + 0x628), 0, &b);
    r = func_001E0F30(a, b);
    } return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E1110);

s32 func_001E1178(u8 a, s32 b, s32 c) {
    s32 v = func_001E0C58(a);
    if (v) { func_001E28D8(v, c);
    return -1;
    } return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E11C0);

s32 func_001E1230(s32 a, s32 b) {
    s32 r = 0;
    if (b) r = func_001E25A8(3, (u8)a, b | 0x80000000, 1, 0);
    return r;
}

s32 func_001E1270(u8 a, s32 b) {
    s32 r = 0;
    if (!((s8 *)func_001C5200(a))[0x1F4]) r = func_001E11C0(a, b);
    return r;
}

s32 func_001E12D0(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1) { func_001E28D8(arg1 | 0x80000000, arg2);
    return -1;
    } return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E1308);

INCLUDE_ASM("asm/nonmatchings/main", func_001E1440);

INCLUDE_ASM("asm/nonmatchings/main", func_001E1578);

s32 func_001E15F8(void) {
    return 0;
}

s32 func_001E1600(s32 arg0) {
    return 0;
}

void func_001E1608(void) {
}

s32 func_001E1610(void) {
    return 0;
}

void func_001E1618(void) {
    D_0051BA6C = 0x40;
    D_0051BA70 = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E1630);

INCLUDE_ASM("asm/nonmatchings/main", func_001E1668);

void func_001E1700(void) {
    if (D_0051BA70) { func_00127188(D_0051BA70, 4);
    D_0051BA70 = 0;
    };
}

void func_001E1738(void) {
    u8 *b = D_0036A8D0;
    if (!*(s32 *)(b + 0x1874)) { func_00125AA8(0x40);
    *(s32 *)(b + 0x1874) = func_00126F68(0x20000, 4, (s32)D_00482FE0, -1);
    };
}

void func_001E1790(void) {
    u8 *p = D_0036A8D0;
    if (*(s32 *)(p + 0x1874) == 0) { func_00127188(0, 4);
    *(s32 *)(p + 0x1874) = 0;
    };
}

s32 func_001E17D0(s32 *arg0) {
    if (arg0) *arg0 = 0x20000;
    return D_0036C144;
}

s32 func_001E17E8(s32 a) {
    u8 *b = D_0036A8D0;
    s32 r = 0;
    if (!*(s32 *)(b + 0x18A8)) { *(s32 *)(b + 0x18AC) = a;
    func_00125AA8(0x40);
    r = func_00126F68(*(s32 *)(b + 0x18AC), 4, (s32)D_00482FE8, -1);
    *(s32 *)(b + 0x18A8) = r;
    } return r;
}

void func_001E1848(void) {
    u8 *p = D_0036A8D0;
    if (*(s32 *)(p + 0x18A8)) { func_00127188(*(s32 *)(p + 0x18A8), 4);
    *(s32 *)(p + 0x18A8) = 0;
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E1888);

INCLUDE_ASM("asm/nonmatchings/main", func_001E18A8);

INCLUDE_ASM("asm/nonmatchings/main", func_001E1970);

s32 func_001E19F8(s32 a) {
    s32 r = 0;
    if (a >= 0 && func_0021F2D0(a)) { r = 1;
    func_00217FB8(a);
    } return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E1A48);

s32 func_001E1A60(s32 n, s32 lim, u16 *p) {
    s32 r = 0;
    n &= 0xFFF;
    if (n / 16 < lim) r = (p[n / 16] >> (n & 0xF)) & 1;
    return r;
}

void func_001E1AA8(s32 k, s32 n, u16 *t, s32 on) {
    s32 w;
    k &= 0xFFF;
    w = k / 16;
    if (w < n) { s32 m = 1 << (k & 0xF);
    if (on) t[w] |= m;
    else t[w] &= ~m;
    };
}

void *func_001E1B10(void) {
    return &D_00374720;
}

void *func_001E1B20(void) {
    return &D_00374760;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E1B30);

s32 func_001E1BA0(s32 a0, s32 b) {
    s32 r = 0;
    if (b != 0xFF && func_001E1A48(b) < 10) { r = 1;
    func_001E1B30(b, 1);
    } return r;
}

s32 func_001E1BF8(s32 arg0) {
    return *(u16 *)(func_001C5200(arg0) + 0x162);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E1C18);

INCLUDE_ASM("asm/nonmatchings/main", func_001E1C50);

INCLUDE_ASM("asm/nonmatchings/main", func_001E1C80);

s32 func_001E1D40(s32 arg0) {
    return *(s16 *)(func_001CE880(arg0, 0) + 4);
}

void func_001E1D60(s32 arg0, s32 arg1) {
    func_001E1AA8(arg0, 0x20, D_003747A0, arg1);
}

s32 func_001E1D78(s32 arg0) {
    s32 r = func_001E1A60(arg0, 0x20, D_003747A0);
    return r;
}

void func_001E1DA0(s32 arg0, s32 arg1) {
    func_001E1AA8(arg0, 0x20, D_003747E0, arg1);
}

s32 func_001E1DB8(s32 arg0) {
    s32 r = func_001E1A60(arg0, 0x20, D_003747E0);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E1DE0);

INCLUDE_ASM("asm/nonmatchings/main", func_001E1EB0);

s32 func_001E1F60(s32 arg0) {
    return *(u8 *)(func_001C5200(arg0) + 0x161);
}

s32 func_001E1F80(s32 arg0) {
    s32 r = func_001E1A60(arg0, 0x20, func_001E1B10());
    return r;
}

s32 func_001E1FB8(s32 arg0) {
    s32 r = func_001E1A60(arg0, 0x20, func_001E1B20());
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E1FF0);

void func_001E2030(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E2038);

INCLUDE_ASM("asm/nonmatchings/main", func_001E21C0);

INCLUDE_ASM("asm/nonmatchings/main", func_001E2258);

s32 func_001E22E0(void) {
    s32 r = func_001E2258(0, 0);
    return r;
}

s32 func_001E2300(void) {
    s32 r = func_001E2258(0, 1);
    return r;
}

s32 func_001E2320(void) {
    s32 r = func_001E2258(1, 0);
    return r;
}

s32 func_001E2340(void) {
    s32 r = func_001E2258(1, 1);
    return r;
}

s32 func_001E2360(void) {
    func_00205FF0(D_0036B748, 0);
    return 0;
}

s32 func_001E2388(void) {
    s32 r = func_00205E18(D_0036B740, 1);
    return r;
}

s32 func_001E23B0(void) {
    s32 r = 0;
    if (func_00205FD0() || func_00317CE0() || func_003194D0()) r = 1;
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E2408);

s32 func_001E2470(s32 arg0) {
    if (arg0) D_0036C408 = arg0;
    return arg0;
}

s32 func_001E2488(void) {
    u8 *p = D_0036A8D0;
    s32 old = *(s32 *)(p + 0x1B38);
    *(s32 *)(p + 0x1B38) = 0;
    return old;
}

s32 func_001E24A0(s32 arg0, s32 arg1) {
    u8 *p = D_0036A8D0;
    *(s32 *)(p + 0x1B3C) = arg0;
    *(s32 *)(p + 0x1B40) = arg1;
    return arg1;
}

void func_001E24B8(void) {
    D_0051BA80 = 0;
    func_001D5968((s32)D_0051BA90, 0x300);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E24D0);

INCLUDE_ASM("asm/nonmatchings/main", func_001E2548);

INCLUDE_ASM("asm/nonmatchings/main", func_001E2578);

INCLUDE_ASM("asm/nonmatchings/main", func_001E25A8);

INCLUDE_ASM("asm/nonmatchings/main", func_001E2778);

s32 func_001E28D8(s32 a, s32 b) {
    u8 *p = (u8 *)D_0051BA80;
    s32 n = 0;
    while (p) { if (*(s32 *)(p + 8) == a && *(s16 *)(p + 4) == 0) { *(s16 *)(p + 4) = b;
    n++;
    *(s16 *)(p + 6) = b;
    } p = *(u8 **)(p + 0x1C);
    } return n;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E2928);

s32 func_001E2980(s32 v) {
    s32 n = 0;
    u8 *p = (u8 *)D_0051BA80;
    while (p) { if (*(s16 *)(p + 4) == 0) { *(s16 *)(p + 4) = v;
    n++;
    *(s16 *)(p + 6) = v;
    } p = *(u8 **)(p + 0x1C);
    } return n;
}

void func_001E29C0(void) {
}

s32 func_001E29C8(void) {
    return 0;
}

s32 func_001E29D0(void) {
    return 0;
}

s32 func_001E29D8(void) {
    return 0;
}

s32 func_001E29E0(void) {
    return 0;
}

s32 func_001E29E8(void) {
    return 0;
}

s32 func_001E29F0(void) {
    return 0;
}

s32 func_001E29F8(void) {
    return 0;
}

s32 func_001E2A00(void) {
    return 0;
}

s32 func_001E2A08(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E2A10);

INCLUDE_ASM("asm/nonmatchings/main", func_001E2A20);

INCLUDE_ASM("asm/nonmatchings/main", func_001E2C98);

void func_001E2CC8(void) {
    s32 i;
    for (i = 0;
    i < 16;
    i++) { *(s32 *)&D_0051BD90[i] = 0;
    D_0051BDD0[i] = 0;
    };
}

void func_001E2D08(u32 arg0, f32 arg1) {
    if (arg0 < 16) D_0051BD90[arg0] = arg1;
}

f32 func_001E2D30(u32 arg0) {
    f32 r = 0.0f;
    if (arg0 < 16) r = D_0051BD90[arg0];
    return r;
}

void func_001E2D58(u32 arg0, s32 arg1) {
    if (arg0 < 16) D_0051BDD0[arg0] = arg1;
}

s32 func_001E2D80(u32 arg0) {
    s32 r = 0;
    if (arg0 < 16) r = D_0051BDD0[arg0];
    return r;
}

void func_001E2DA8(u8 a) {
    u8 *p = func_001C5200(a);
    if (*(s8 *)(p + 0x1400) == 0) { p[0x1400] = 1;
    p[0x109] += 3;
    };
}

void func_001E2DE8(s32 a0) {
    u8 a = a0;
    u8 *p = func_001C5200(a);
    if (*(s8 *)(p + 0x1400)) { s32 buf[4];
    p[0x1400] = 0;
    p[0x109] -= 3;
    func_001C8BC8(a, (s32)buf);
    func_001C8238(a, buf);
    func_001D7EE0(a);
    func_001D8AD0(a, -1);
    };
}

s32 func_001E2E58(u8 arg0) {
    return func_001C5200(arg0)[0xB1B] != 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E2E80);

INCLUDE_ASM("asm/nonmatchings/main", func_001E2F38);

s32 func_001E2F58(s32 arg0) {
    return *(s32 *)(func_001F1E98(arg0) + 0xb0);
}

void func_001E2F78(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E2F80);

s32 func_001E3480(void) {
    return D_0036C455;
}

s32 func_001E3490(void) {
    return D_0036C3EC;
}

s32 func_001E34A0(s32 a0) {
    u8 a = a0;
    s32 r = 0;
    u8 *p = func_001F1E98(a);
    while (p) { s32 c;
    r |= *(s32 *)(p + 0xB8);
    c = *(s32 *)(p + 0xC8);
    p = 0;
    if (c) p = (u8 *)func_001F1EF8(a, c);
    } return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E3510);

INCLUDE_ASM("asm/nonmatchings/main", func_001E3640);

INCLUDE_ASM("asm/nonmatchings/main", func_001E36C8);

INCLUDE_ASM("asm/nonmatchings/main", func_001E3770);

INCLUDE_ASM("asm/nonmatchings/main", func_001E3818);

INCLUDE_ASM("asm/nonmatchings/main", func_001E38D0);

INCLUDE_ASM("asm/nonmatchings/main", func_001E3A38);

s32 func_001E3C28(s32 arg0, s32 arg1) {
    s32 r = func_001E3A38(arg0, arg1, 1);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E3C48);

INCLUDE_ASM("asm/nonmatchings/main", func_001E3E90);

void func_001E3F90(void) {
    u8 *p = D_0036A8D0;
    *(s8 *)(p + 0xF80) = 0;
    *(s8 *)(p + 0xF81) = 0;
    *(s32 *)(p + 0xF00) = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E3FA8);

INCLUDE_ASM("asm/nonmatchings/main", func_001E4058);

s32 func_001E4168(void) {
    u8 *p = D_0036A8D0;
    return *(s8 *)(p + 0xF80) + *(s8 *)(p + 0xF81);
}

s32 func_001E4180(void) {
    return D_0036B851;
}

s32 func_001E4190(s32 *arg0) {
    return *arg0 ? 1 : 5;
}

void func_001E41A8(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    func_001BE890(func_0014A470(a0, a2), 1, x);
}

s32 func_001E4200(void) {
    return 1;
}

s32 func_001E4208(s32 arg0, s32 arg1, s32 arg2) {
    func_001BE940(func_0014A470(arg0, arg2));
    return 0;
}

s32 func_001E4230(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_001BE9F0(func_0014A470(arg0, arg2));
    return r;
}

s32 func_001E4258(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    s32 r = func_001BEA28(func_0014A470(a0, a2), x);
    return r;
}

s32 func_001E42B0(void) {
    return 0;
}

s32 func_001E42B8(s32 arg0, s32 arg1, s32 arg2) {
    D_0036B914 = func_0014A538(arg0, arg2);
    return 0;
}

s32 func_001E42E0(s32 a0, s32 a1, s32 a2) {
    s32 v = func_0014A470(a0, a2) & 1;
    u8 b = *(u8 *)func_00151A50(a0);
    if (b != 0xFF) func_001C8578(b, v);
    return 0;
}

s32 func_001E4338(s32 a, s32 b, s32 c) {
    s32 f = func_0014A470(a, c) & 1;
    s32 v = *(u8 *)func_00151A50(a);
    if (v != 0xFF) { u8 *p = func_001C5200(v);
    if (f < 0) f = *(s8 *)(p + 0x42);
    else p[0x42] = f;
    func_001C85D0(v, f);
    } return 0;
}

s32 func_001E43A8(s32 a, s32 b, s32 c) {
    s32 f = func_0014A470(a, c) & 1;
    s32 v = *(u8 *)func_00151A50(a);
    if (v != 0xFF) func_001C75A0(func_001C5200(v), 0, f);
    return 0;
}

s32 func_001E4410(s32 a, s32 b, s32 c) {
    s32 v = func_0014A470(a, c) & 1;
    s32 r = func_001C6860(*(u8 *)func_00151A50(a), v);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E4458);

INCLUDE_ASM("asm/nonmatchings/main", func_001E44E0);

s32 func_001E4510(s32 arg0, s32 arg1, s32 arg2) {
    func_0014A470(arg0, arg2);
    return 0;
}

s32 func_001E4530(void) {
    return D_0036C3F8;
}

s32 func_001E4540(void) {
    return 0;
}

s32 func_001E4548(s32 a, s32 b, s32 c) {
    func_00151A50(a);
    func_0014A470(a, c);
    return 0;
}

s32 func_001E4588(s32 a, s32 b, s32 c) {
    func_00151A50(a);
    func_0014A470(a, c);
    return 0;
}

s32 func_001E45C8(s32 a, s32 b, s32 c) {
    func_00151A50(a);
    func_0014A538(a, c);
    return 0;
}

s32 func_001E4608(s32 arg0, s32 arg1, s32 arg2) {
    D_0036C450 = func_0014A470(arg0, arg2);
    return 0;
}

s32 func_001E4630(void) {
    return D_0036C450;
}

s32 func_001E4640(void) {
    s32 r = func_001BEF80();
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E4660);

INCLUDE_ASM("asm/nonmatchings/main", func_001E46C0);

void func_001E4770(s32 arg0, s32 arg1, s32 arg2) {
    D_0036C460 = func_0014A470(arg0, arg2);
}

s32 func_001E4798(void) {
    return D_0036C460;
}

s32 func_001E47A8(void) {
    u8 *p = D_0036A8D0;
    s8 old = *(s8 *)(p + 0x14);
    *(s8 *)(p + 0x14) = 2;
    return old;
}

s32 func_001E47C0(void) {
    u8 *p = D_0036A8D0;
    s8 old = *(s8 *)(p + 0x14);
    *(s8 *)(p + 0x14) = 1;
    return old;
}

s32 func_001E47D8(void) {
    u8 *p = D_0036A8D0;
    s8 old = *(s8 *)(p + 0x14);
    *(s8 *)(p + 0x14) = 0;
    return old;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E47F0);

s32 func_001E4848(s32 arg0, s32 arg1) {
    s32 r = func_001E4190((s32 *)arg1);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E4868);

s32 func_001E4928(void) {
    return D_0036C18A == 1 ? 5 : 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E4940);

s32 func_001E49D8(s32 arg0, s32 arg1) {
    s32 r = func_001E4190((s32 *)arg1);
    return r;
}

s32 func_001E49F8(s32 arg0) {
    if (arg0 < 0) arg0 = 0;
    if (arg0 >= 7) arg0 = 6;
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E4A18);

INCLUDE_ASM("asm/nonmatchings/main", func_001E4B08);

INCLUDE_ASM("asm/nonmatchings/main", func_001E4C08);

INCLUDE_ASM("asm/nonmatchings/main", func_001E4CA0);

INCLUDE_ASM("asm/nonmatchings/main", func_001E4D38);

void func_001E4DE0(s32 arg0, s32 *arg1, s32 arg2) {
    *arg1 = func_001E49F8(func_0014A470(arg0, arg2));
}

s32 func_001E4E18(s32 a0, s32 *a1) {
    s32 v = *a1;
    s32 r = 5;
    if (func_0021F2D0(v)) { if (!func_0021F360(v)) r = 0;
    else func_00217FB8(v);
    } return r;
}

void func_001E4E78(s32 arg0, s32 *arg1, s32 arg2) {
    *arg1 = func_001E49F8(func_0014A470(arg0, arg2));
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E4EB0);

s32 func_001E4F40(s32 arg0, s32 arg1, s32 arg2) {
    func_00217FB8(func_001E49F8(func_0014A470(arg0, arg2)));
    return 0;
}

s32 func_001E4F70(s32 arg0, s32 arg1, s32 arg2) {
    func_001DD838(func_0014A470(arg0, arg2));
    return 0;
}

s32 func_001E4F98(void) {
    func_002211E0(1);
    return 0;
}

s32 func_001E4FB8(void) {
    func_002211E0(0);
    return 0;
}

s32 func_001E4FD8(s32 a) {
    u8 v = *(u8 *)func_00151A50(a);
    if (v != 0xFF) { func_001C5200(v);
    func_001D8CA8(v);
    } return 0;
}

s32 func_001E5020(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E5028);

s32 func_001E5050(s32 a, s32 b, s32 c) {
    u8 *p = D_0036A8D0;
    s8 old = p[0x1B99];
    p[0x1B99] = func_0014A470(a, c) & 1;
    return old;
}

void func_001E5098(s32 arg0, s32 arg1, s32 arg2) {
    func_0014A470(arg0, arg2);
    func_001F04F8();
}

s32 func_001E50B8(void) {
    s32 r = 5;
    func_001C12A8();
    if (func_001C1298()) r = 0;
    else func_001F05C8();
    return r;
}

s32 func_001E5100(void) {
    func_001F0608();
    return 0;
}

s32 func_001E5120(s32 a, s32 b, s32 c) {
    u8 *d = D_0036A8D0;
    *(f32 *)(d + 0xC) = 1.0f;
    *(f32 *)(d + 8) = func_0014A538(a, c);
    *(f32 *)(d + 4) = func_0014A538(a, c);
    *(f32 *)d = func_0014A538(a, c);
    d[0x1B9A] = 1;
    return 0;
}

void func_001E51A8(s32 arg0, s32 arg1, s32 arg2) {
    D_0036C46C = func_0014A470(arg0, arg2);
}

s32 func_001E51D0(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_0014A470(arg0, arg2);
    return r;
}

s32 func_001E51F0(void) {
    s32 r = func_001C2FA0();
    return r;
}

s32 func_001E5210(void) {
    s32 r = func_001CF838();
    return r;
}

s32 func_001E5230(void) {
    s32 r = func_001D08E8();
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E5250);

s32 func_001E52D0(void) {
    return D_0036A909;
}

void func_001E52E0(s32 arg0, s32 arg1, s32 arg2) {
    D_0036C418 = func_0014A470(arg0, arg2);
}

s32 func_001E5308(void) {
    return 0;
}

s32 func_001E5310(void) {
    return 0;
}

s32 func_001E5318(void) {
    return 0;
}

void func_001E5320(s32 arg0, s32 arg1, s32 arg2) {
    D_0036C472 = func_0014A470(arg0, arg2);
}

void func_001E5348(s32 arg0, s32 arg1, s32 arg2) {
    D_0036C42E = func_0014A470(arg0, arg2);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E5370);

s32 func_001E53F8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_001BE9A0(func_0014A470(arg0, arg2));
    return r;
}

s32 func_001E5420(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_001E1FB8(func_0014A470(arg0, arg2));
    return r;
}

s32 func_001E5448(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_001E1F80(func_0014A470(arg0, arg2));
    return r;
}

s32 func_001E5470(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_001E1D78(func_0014A470(arg0, arg2));
    return r;
}

s32 func_001E5498(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_001E1DB8(func_0014A470(arg0, arg2));
    return r;
}

s32 func_001E54C0(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_001E1C18(func_0014A470(arg0, arg2));
    return r;
}

s32 func_001E54E8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_001E1D40(func_0014A470(arg0, arg2));
    return r;
}

s32 func_001E5510(s32 arg0, s32 arg1, s32 arg2) {
    D_0036B8F8 = func_0014A538(arg0, arg2);
    return 0;
}

f32 func_001E5538(void) {
    return D_0036B8F8;
}

s32 func_001E5548(void) {
    return D_0036C1BC;
}

s32 func_001E5558(void) {
    s32 r = 5;
    if (!func_001D6BB8(func_001D5CE0(0, 2, D_0036C455))) r = 0;
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E55A0);

s32 func_001E55D8(s32 arg0, s32 arg1) {
    func_002F6F70(arg0, arg1);
    func_002F6CE0();
    func_001CEE40();
    func_001D0B18();
    return 0;
}

s32 func_001E5610(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2);
    u8 *p = D_0036A8D0;
    s32 old = *(s8 *)(p + 0x1BA6);
    p[0x1BA6] = v;
    return old;
}

s32 func_001E5640(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2);
    u8 *p = D_0036A8D0;
    s32 old = *(s8 *)(p + 0x1BA7);
    p[0x1BA7] = v;
    return old;
}

s32 func_001E5670(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2);
    u8 *p = D_0036A8D0;
    s32 old = *(s8 *)(p + 0x1BA8);
    p[0x1BA8] = v;
    return old;
}

s32 func_001E56A0(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_001D2F80(func_0014A470(arg0, arg2));
    return r;
}

s32 func_001E56C8(s32 arg0) {
    u8 v = *(u8 *)func_00151A50(arg0);
    if (v != 0xFF) func_001C5200(v);
    return 0;
}

s32 func_001E5700(s32 arg0) {
    u8 v = *(u8 *)func_00151A50(arg0);
    if (v != 0xFF) func_001C5200(v);
    return 0;
}

s32 func_001E5738(s32 a, s32 b, s32 c) {
    u8 *q = (u8 *)func_00151A50(a);
    s32 x = func_0014A470(a, c);
    s32 v = *q;
    u8 *p = func_001C5200(v);
    func_001D9E70(v, 1);
    func_001D9E58(p, x);
    return 0;
}

s32 func_001E57B0(s32 arg0) {
    func_001C5200(*(u8 *)func_00151A50(arg0));
    return 0;
}

s32 func_001E57D8(void) {
    return 0;
}

s32 func_001E57E0(s32 arg0) {
    func_001C5200(*(u8 *)func_00151A50(arg0));
    return 0;
}

s32 func_001E5808(s32 a) {
    u8 b = *(u8 *)func_00151A50(a);
    s32 r = 5;
    if (b != 0xFF) { u8 *p = func_001C5200(b);
    if (func_001ED650(b, p + 0x7C0, *(s32 *)(p + 0x7E4))) r = 0;
    } return r;
}

s32 func_001E5868(s32 a) {
    s32 r = 5;
    s32 v = *(u8 *)func_00151A50(a);
    if (v != 0xFF) { u8 *p = func_001C5200(v);
    if (p[0xB1F]) { if (func_001ED650(v, p + 0x7C0, *(s32 *)(p + 0x7E4))) r = 0;
    } } return r;
}

s32 func_001E58D0(s32 a) {
    s32 r = 5;
    u8 v = *(u8 *)func_00151A50(a);
    if (v != 0xFF) { if (func_00203CA8(v)) r = 0;
    } return r;
}

s32 func_001E5918(s32 a) {
    s32 r = 0;
    u8 v = *(u8 *)func_00151A50(a);
    if (v != 0xFF) r = func_00203CA8(v);
    return r;
}

s32 func_001E5960(s32 arg0) {
    s32 r = func_001C4E28(*(u8 *)func_00151A50(arg0));
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E5988);

s32 func_001E59E8(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 v = *(u8 *)func_00151A50(a);
    func_001C5200(v);
    ((s32 (*)(s32, s32, s32, s32, s32, f32))func_002028C8)(v, 1, 0, y, x, 0.0f);
    return 0;
}

s32 func_001E5A70(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 v = *(u8 *)func_00151A50(a);
    func_001C5200(v);
    ((s32 (*)(s32, s32, s32, s32, s32, f32))func_002028C8)(v, 10, 0, y, x, 0.0f);
    return 0;
}

s32 func_001E5AF8(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 v = *(u8 *)func_00151A50(a);
    s32 r = func_001EF4F8(v, x);
    ((s32 (*)(s32, s32, s32, s32, s32, f32))func_002028C8)(v, y, 0, r / 2, 0, 0.0f);
    return 0;
}

s32 func_001E5B88(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 v = *(u8 *)func_00151A50(a);
    func_001C5200(v);
    ((s32 (*)(s32, s32, s32, s32, s32, f32))func_002028C8)(v, 0, 0, y, x, 0.0f);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E5C10);

INCLUDE_ASM("asm/nonmatchings/main", func_001E5CD0);

INCLUDE_ASM("asm/nonmatchings/main", func_001E5D78);

INCLUDE_ASM("asm/nonmatchings/main", func_001E5DA0);

INCLUDE_ASM("asm/nonmatchings/main", func_001E5E70);

s32 func_001E5F40(s32 a, s32 b, s32 c) {
    s32 v = *(u8 *)func_00151A50(a);
    f32 g;
    s32 x;
    s32 r;
    func_001C5200(v);
    g = func_0014A538(a, c);
    x = func_0014A470(a, c);
    r = func_00203330(v, func_0014A470(a, c), x, g);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E5FD8);

INCLUDE_ASM("asm/nonmatchings/main", func_001E6170);

s32 func_001E6230(s32 a0, s32 a1, s32 a2) {
    s32 v = func_0014A470(a0, a2);
    u8 b = *(u8 *)func_00151A50(a0);
    if (b != 0xFF) func_001FE838(b, v, 0);
    return 0;
}

s32 func_001E6288(s32 a, s32 b, s32 c) {
    f32 x = func_0014A538(a, c);
    s32 v = *(u8 *)func_00151A50(a);
    if (v != 0xFF) { s32 h = *(s32 *)func_001C5200(v);
    if (h) func_00117160(h, x);
    } return 0;
}

s32 func_001E62F8(s32 a0, s32 a1, s32 a2) {
    s32 v = func_0014A470(a0, a2);
    u8 b = *(u8 *)func_00151A50(a0);
    if (b != 0xFF) func_001C5200(b)[0xAB] = v;
    return 0;
}

s32 func_001E6358(s32 a) {
    s32 r = 0;
    u8 v = *(u8 *)func_00151A50(a);
    if (v != 0xFF) r = *(s8 *)(func_001C5200(v) + 0xAB);
    return r;
}

s32 func_001E63A0(s32 a0, s32 a1, s32 a2) {
    s32 v = func_0014A470(a0, a2);
    u8 b = *(u8 *)func_00151A50(a0);
    if (b != 0xFF) func_001F0A40(b, v);
    return 0;
}

s32 func_001E63F8(s32 a) {
    s32 r = 0;
    u8 v = *(u8 *)func_00151A50(a);
    if (v != 0xFF) r = *(s8 *)(func_001C5200(v) + 0x7D9);
    return r;
}

s32 func_001E6440(s32 a0, s32 a1, s32 a2) {
    s32 v = func_0014A470(a0, a2);
    func_001EF9B0(*(u8 *)func_00151A50(a0), 1, v);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E6490);

INCLUDE_ASM("asm/nonmatchings/main", func_001E6640);

INCLUDE_ASM("asm/nonmatchings/main", func_001E6798);

s32 func_001E6830(s32 a0, s32 a1, s32 a2) {
    s32 v = func_0014A470(a0, a2);
    s32 r = func_001E6640(*(u8 *)func_00151A50(a0), v, 1);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E6880);

INCLUDE_ASM("asm/nonmatchings/main", func_001E6920);

s32 func_001E69E0(s32 a, s32 b, s32 c) {
    f32 x = func_0014A538(a, c);
    s32 v = *(u8 *)func_00151A50(a);
    if (v != 0xFF) { u8 *p = func_001C5200(v);
    s32 h = *(s32 *)p;
    *(f32 *)(p + 0x90) = x;
    if (h) func_00109E58((void *)h, x);
    } return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E6A50);

f32 func_001E6AC0(s32 a0, s32 a1, s32 a2) {
    s32 v = func_0014A470(a0, a2);
    f32 r = func_001C8A68(func_001C9B48(*(u8 *)func_00151A50(a0), v, 0, 1));
    return r;
}

f32 func_001E6B18(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 v = *(u8 *)func_00151A50(a);
    if (v != 0xFF) return func_001DA120(v, x, *(s8 *)(func_001C5200(v) + 0x43) != 0);
    return 0.0f;
}

f32 func_001E6B88(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    s32 c = *(u8 *)func_00151A50(a0);
    if (c != 0xFF) return func_001DA120(c, x, 1);
    return 0.0f;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E6BE8);

INCLUDE_ASM("asm/nonmatchings/main", func_001E6CD0);

INCLUDE_ASM("asm/nonmatchings/main", func_001E6D70);

INCLUDE_ASM("asm/nonmatchings/main", func_001E6DF0);

INCLUDE_ASM("asm/nonmatchings/main", func_001E6EA0);

s32 func_001E6F08(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E6F10);

INCLUDE_ASM("asm/nonmatchings/main", func_001E6F80);

s32 func_001E7070(s32 arg0, s32 arg1) {
    s32 r = func_001E4190((s32 *)arg1);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E7090);

s32 func_001E7190(s32 arg0, s32 arg1) {
    s32 r = func_001E4190((s32 *)arg1);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E71B0);

void func_001E7230(s32 a, s32 *b, s32 c) {
    s32 v = *(u8 *)func_00151A50(a);
    s32 x = func_0014A470(a, c);
    *b = func_001C95E0(v, x, 0, 1);
}

s32 func_001E72A0(s32 arg0, s32 *arg1) {
    s32 r = 5;
    if (func_001E71B0(*arg1) != 0) r = 0;
    return r;
}

s32 func_001E72D0(s32 a, s32 b, s32 c) {
    s32 r;
    u8 v = *(u8 *)func_00151A50(a);
    s32 x = func_0014A470(a, c);
    r = func_001E71B0(func_001C95E0(v, x, 0, 1));
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E7338);

INCLUDE_ASM("asm/nonmatchings/main", func_001E7450);

INCLUDE_ASM("asm/nonmatchings/main", func_001E7540);

INCLUDE_ASM("asm/nonmatchings/main", func_001E75F8);

s32 func_001E76B0(s32 a0, s32 a1, s32 a2) {
    s32 v = func_0014A470(a0, a2);
    s32 r = func_001C6438(func_001C5200(*(u8 *)func_00151A50(a0))[0x16], v);
    return r;
}

s32 func_001E7700(s32 a, s32 b, s32 c) {
    s32 v = func_0014A470(a, c);
    s32 r = func_001C6540(*(u8 *)func_00151A50(a), v);
    return r;
}

s32 func_001E7748(s32 arg0, s32 arg1, s32 arg2) {
    s32 r;
    func_0014A470(arg0, arg2);
    r = func_001F1C88(*(u8 *)func_00151A50(arg0));
    return r;
}

s32 func_001E7780(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 v = *(u8 *)func_00151A50(a);
    s32 k = func_001C9B48(v, y, 0, 1);
    s32 r = ((s32 (*)(s32, s32))func_001CE048)(k, func_001C9B48(v, x, 0, 1));
    return r;
}

s32 func_001E7818(void) {
    return 0;
}

s32 func_001E7820(void) {
    return 0;
}

s32 func_001E7828(void) {
    return 1;
}

s32 func_001E7830(s32 arg0) {
    u8 v = *(u8 *)func_00151A50(arg0);
    if (v != 0xFF) func_001C5200(v);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E7868);

INCLUDE_ASM("asm/nonmatchings/main", func_001E7908);

s32 func_001E7998(s32 arg0, s32 arg1, s32 arg2) {
    func_0014A470(arg0, arg2);
    return 0;
}

s32 func_001E79B8(void) {
    return 0;
}

s32 func_001E79C0(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E79C8);

INCLUDE_ASM("asm/nonmatchings/main", func_001E7A68);

s32 func_001E7B10(s32 arg0) {
    u8 v = *(u8 *)func_00151A50(arg0);
    if (v != 0xFF) func_001C5200(v);
    return 0;
}

s32 func_001E7B48(s32 a, s32 b, s32 c) {
    s32 v = *(u8 *)func_00151A50(a);
    s32 x = func_0014A470(a, c);
    s32 k = func_001C9B48(v, x, 0, 1);
    func_002062D0(k, 1);
    return k;
}

s32 func_001E7BB8(s32 a, s32 b, s32 c) {
    s32 v = *(u8 *)func_00151A50(a);
    s32 x = func_0014A470(a, c);
    s32 k = func_001C9B48(v, x, 0, 1);
    func_002062D0(k, 1);
    return k;
}

s32 func_001E7C28(s32 a, s32 b, s32 c) {
    s32 v = *(u8 *)func_00151A50(a);
    s32 x = func_0014A470(a, c);
    s32 k = func_001C9B48(v, x, 0, 1);
    func_002062D0(k, 0);
    return k;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E7C98);

s32 func_001E7D60(s32 a, s32 b, s32 c) {
    s32 v = *(u8 *)func_00151A50(a);
    f32 x = func_0014A538(a, c);
    if (v != 0xFF) { s32 h = func_001C6300(v);
    if (h) func_00110D90(h, x);
    } return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E7DD8);

INCLUDE_ASM("asm/nonmatchings/main", func_001E7E98);

INCLUDE_ASM("asm/nonmatchings/main", func_001E7F40);

INCLUDE_ASM("asm/nonmatchings/main", func_001E7FE8);

s32 func_001E8090(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 o;
    func_001DA8F0(*(u8 *)func_00151A50(a), x, y, &o);
    return o;
}

s32 func_001E8100(s32 a0, s32 a1, s32 a2) {
    s32 b[4];
    s32 v = func_0014A470(a0, a2);
    func_001DA8F0(*(u8 *)func_00151A50(a0), v, -0xD, b);
    return b[0];
}

s32 func_001E8158(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 z = func_0014A470(a, c);
    s32 r = func_001DBCE0(*(u8 *)func_00151A50(a), y, z, x);
    return r;
}

s32 func_001E81E0(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 r = func_001DBCE0(*(u8 *)func_00151A50(a), y, -0xD, x);
    return r;
}

s32 func_001E8250(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 r = ((s32 (*)(s32, s32))func_001DD060)(func_001C9B48(*(u8 *)func_00151A50(a), y, 0, 1), x);
    return r;
}

s32 func_001E82C8(s32 a, s32 b, s32 c) {
    s32 v = func_0014A470(a, c);
    s32 r = func_001DD060(*(u8 *)func_00151A50(a), v);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E8310);

s32 func_001E83A8(s32 a, s32 b, s32 c) {
    f32 x = func_0014A538(a, c);
    s32 y = func_0014A470(a, c);
    func_001DD160(*(u8 *)func_00151A50(a), y, x);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E8418);

INCLUDE_ASM("asm/nonmatchings/main", func_001E8548);

INCLUDE_ASM("asm/nonmatchings/main", func_001E8618);

INCLUDE_ASM("asm/nonmatchings/main", func_001E86E0);

INCLUDE_ASM("asm/nonmatchings/main", func_001E87A0);

INCLUDE_ASM("asm/nonmatchings/main", func_001E8850);

s32 func_001E8890(s32 a, s32 b, s32 c) {
    s32 v = *(u8 *)func_00151A50(a);
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 r = func_001FBFA0(v, y, x);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E8900);

INCLUDE_ASM("asm/nonmatchings/main", func_001E89A0);

INCLUDE_ASM("asm/nonmatchings/main", func_001E8A30);

INCLUDE_ASM("asm/nonmatchings/main", func_001E8B00);

INCLUDE_ASM("asm/nonmatchings/main", func_001E8B70);

s32 func_001E8C28(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 r = ((s32 (*)(s32, s32, s32, s32))func_001F7A50)(*(u8 *)func_00151A50(a), x, y, 1);
    return r;
}

s32 func_001E8C98(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 r = ((s32 (*)(s32, s32, s32))func_001F7A58)(*(u8 *)func_00151A50(a), x, y);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E8D00);

s32 func_001E8DE0(s32 a, s32 b, s32 c) {
    func_0014A470(a, c);
    func_0014A470(a, c);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E8E28);

void func_001E8F40(s32 a, s32 *b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 r = func_001C95E0(*(u8 *)func_00151A50(a), x, 0, 1);
    *b = ((s32 (*)(s32, s32, s32))func_001E8E28)(a, r, -1);
}

s32 func_001E8FB0(s32 arg0, s32 arg1) {
    s32 r = func_001E4190((s32 *)arg1);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E8FD0);

s32 func_001E9050(void) {
    return D_0036C453;
}

s32 func_001E9060(void) {
    return D_0036C454;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E9070);

INCLUDE_ASM("asm/nonmatchings/main", func_001E9150);

s32 func_001E9230(void) {
    return D_0036C468;
}

s32 func_001E9240(void) {
    return D_0036C463 != 0;
}

s32 func_001E9250(s32 a, s32 b, s32 c) {
    s32 v = *(u8 *)func_00151A50(a);
    s32 x = func_0014A470(a, c);
    s32 k = func_001C95E0(v, x, 0, 1);
    *(s32 *)(func_001C5200(v) + 0x1528) = k;
    return k;
}

s32 func_001E92C0(s32 a, s32 b, s32 c) {
    s32 v = *(u8 *)func_00151A50(a);
    s32 x = func_0014A470(a, c);
    s32 k = func_001C95E0(v, x, 0, 1);
    *(s32 *)(func_001C5200(v) + 0x1528) |= k;
    return k;
}

s32 func_001E9340(s32 a, s32 b, s32 c) {
    s32 v = *(u8 *)func_00151A50(a);
    s32 x = func_0014A470(a, c);
    s32 k = func_001C95E0(v, x, 0, 1);
    *(s32 *)(func_001C5200(v) + 0x1528) &= ~k;
    return k;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E93C0);

s32 func_001E94B0(s32 a) {
    s32 r = 0;
    s32 v = *(u8 *)func_00151A50(a);
    if (v != 0xFF) { s32 c = func_001C5200(v)[0x62A];
    if (c != 0xFF) r = func_001D3E38(v, c, 0, 1) != 0;
    } return r;
}

s32 func_001E9520(s32 a) {
    s32 r = 0;
    s32 c = *(u8 *)func_00151A50(a);
    if (c != 0xFF) { s32 v = func_001C5200(c)[0x411];
    if (v == 0 || (v >= 4 && v != 5)) r = 1;
    } return r;
}

s32 func_001E9588(s32 a) {
    u8 b = *(u8 *)func_00151A50(a);
    if (b != 0xFF) { u8 c = func_001C5200(b)[0x62A];
    if (c != 0xFF) func_001C5200(c);
    } return 0;
}

void func_001E95D8(s32 a, s32 b, s32 c) {
    s32 v = *(u8 *)func_00151A50(a);
    u8 *p = func_001C5200(v);
    s32 x = func_0014A470(a, c);
    *(s32 *)(p + 0x1528) = func_001D5488(v, x, func_001D5318(v, x, 4), 0, 0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E9668);

s32 func_001E9710(s32 a, s32 b, s32 c) {
    s32 v = *(u8 *)func_00151A50(a);
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 r = func_001E9668(v, y, x);
    return r;
}

s32 func_001E9780(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_001D36B0(func_0014A470(arg0, arg2));
    return r;
}

void func_001E97A8(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    ((void (*)(s32, s32))func_001D3510)(func_0014A470(a0, a2), x);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E9800);

INCLUDE_ASM("asm/nonmatchings/main", func_001E9868);

s32 func_001E9900(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 r = func_001FBCA8(func_001C9B48(*(u8 *)func_00151A50(a), y, 0, 1), x, 0, 0);
    return r;
}

s32 func_001E9980(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 r = func_001D18C0(func_001C9B48(*(u8 *)func_00151A50(a), y, 0, 1), x);
    return r;
}

s32 func_001E99F8(s32 arg0, s32 arg1, s32 arg2) {
    D_0051BE38 = func_0014A470(arg0, arg2);
    return 0;
}

s32 func_001E9A20(void) {
    D_0051BE10 = 0;
    D_0051BE11 = 0;
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E9A38);

s32 func_001E9A90(void) {
    s32 r = 0;
    if ((u8)D_0051BE11 < (u8)D_0051BE10) { u8 i = D_0051BE11;
    D_0051BE11 = i + 1;
    r = D_0051BE18[i];
    } return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E9AD8);

s32 func_001E9B70(s32 a, s32 b, s32 c) {
    func_0014A470(a, c);
    func_0014A470(a, c);
    return 0;
}

s32 func_001E9BB8(s32 a0, s32 a1, s32 a2) {
    func_0014A470(a0, a2);
    func_0014A470(a0, a2);
    func_0014A470(a0, a2);
    func_0014A470(a0, a2);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E9C18);

s32 func_001E9D38(s32 arg0) {
    return func_001C5200(*(u8 *)func_00151A50(arg0))[0x137B] == 1;
}

s32 func_001E9D68(s32 a) {
    u8 b = *(u8 *)func_00151A50(a);
    if (func_001C5188(b)) func_001F1828(b, func_001C5200(b) + 0xC10, 0, 0);
    return 0;
}

s32 func_001E9DC0(s32 a0, s32 a1, s32 a2) {
    s32 v;
    func_001C5200(*(u8 *)func_00151A50(a0));
    v = func_0014A470(a0, a2);
    func_001F7A38(v);
    return v;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E9E18);

s32 func_001E9ED8(s32 a0, s32 a1, s32 a2) {
    func_001E9E18(a0, a1, a2, 0.0f);
    return 0;
}

s32 func_001E9F00(s32 a0, s32 a1, s32 a2) {
    func_001E9E18(a0, a1, a2, func_0014A538(a0, a2));
    return 0;
}

s32 func_001E9F58(s32 arg0, s32 arg1, s32 arg2) {
    func_0014A470(arg0, arg2);
    func_00151A50(arg0);
    return 0;
}

s32 func_001E9F90(s32 a) {
    u8 v = *(u8 *)func_00151A50(a);
    if (v != 0xFF) func_00200DB0(v);
    return v;
}

s32 func_001E9FD0(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001E9FD8);

s32 func_001EA000(s32 a, s32 b, s32 c) {
    s32 v = *(u8 *)func_00151A50(a);
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    ((void (*)(s32, s32, s32, s32))func_001DA808)(y, v, x, 0);
    return 0;
}

s32 func_001EA078(s32 a, s32 b, s32 c) {
    f32 o[4];
    o[2] = func_0014A538(a, c);
    o[1] = func_0014A538(a, c);
    o[0] = func_0014A538(a, c);
    ((void (*)(s32, s32, s32, f32 *))func_001DA808)(func_0014A470(a, c), 0, 0, o);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001EA0F8);

INCLUDE_ASM("asm/nonmatchings/main", func_001EA1A8);

s32 func_001EA258(s32 arg0) {
    func_001C5200(*(u8 *)func_00151A50(arg0));
    return 0;
}

s32 func_001EA280(s32 arg0) {
    func_001C5200(*(u8 *)func_00151A50(arg0));
    return 0;
}

s32 func_001EA2A8(s32 a, s32 b, s32 c) {
    s32 v = *(u8 *)func_00151A50(a);
    s32 x = func_0014A470(a, c);
    func_001C4F78(func_001C9B48(v, x, 0, 1));
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001EA310);

s32 func_001EA3A0(s32 arg0) {
    u8 v = *(u8 *)func_00151A50(arg0);
    if (v == 0xFF) return 0;
    func_001C5200(v);
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001EA3D8);

INCLUDE_ASM("asm/nonmatchings/main", func_001EA418);

s32 func_001EA490(void) {
    s32 r = func_00205FF0(D_0036B744, 0);
    return r;
}

s32 func_001EA4B8(void) {
    s32 r = func_00205E18(D_0036B740, 1);
    return r;
}

s32 func_001EA4E0(void) {
    return func_001E2408(1) != 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001EA500);

INCLUDE_ASM("asm/nonmatchings/main", func_001EA528);

void func_001EA610(s32 a0, s32 *a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    s32 y = func_0014A470(a0, a2);
    a1[0] = x;
    a1[1] = y;
}

s32 func_001EA670(void) {
    return func_0031A320(0) ? 0 : 5;
}

s32 func_001EA698(s32 a0, s32 *a1) {
    if (D_0036A8E0 == 1) { func_001E0858(func_001C9B48(*(u8 *)func_00151A50(a0), a1[1], 0, 1), a1[0]);
    return 0;
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_001EA6F8);

s32 func_001EA7E0(s32 arg0, s32 arg1) {
    s32 r = func_001E4190((s32 *)arg1);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001EA800);

INCLUDE_ASM("asm/nonmatchings/main", func_001EA870);

INCLUDE_ASM("asm/nonmatchings/main", func_001EA900);

INCLUDE_ASM("asm/nonmatchings/main", func_001EA990);

INCLUDE_ASM("asm/nonmatchings/main", func_001EAA20);

INCLUDE_ASM("asm/nonmatchings/main", func_001EAAB0);

s32 func_001EAB58(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 r = func_001E11C0(func_001C9B48(*(u8 *)func_00151A50(a), y, 0, 1), x);
    return r;
}

s32 func_001EABD0(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 r = func_001E1230(func_001C9B48(*(u8 *)func_00151A50(a), y, 0, 1), x);
    return r;
}

s32 func_001EAC48(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 r = ((s32 (*)(s32, s32))func_001E1270)(func_001C9B48(*(u8 *)func_00151A50(a), y, 0, 1), x);
    return r;
}

s32 func_001EACC0(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 z = func_0014A470(a, c);
    s32 r = func_001E12D0(func_001C9B48(*(u8 *)func_00151A50(a), z, 0, 1), y, x);
    return r;
}

s32 func_001EAD58(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_001E2470(func_0014A470(arg0, arg2));
    return r;
}

s32 func_001EAD80(s32 a0, s32 a1, s32 a2) {
    s32 v = func_0014A470(a0, a2);
    D_0036C1B8 = v;
    if (!func_001CF6D0()) return v;
    if (func_001CF690()) func_001E24A0(0, v);
    return v;
}

s32 func_001EADD8(s32 a0, s32 a1, s32 a2) {
    s32 v = func_0014A470(a0, a2);
    D_0036C1B8 = v;
    if (!func_001CF6D0()) return v;
    if (func_001CF690()) func_001E24A0(1, v);
    return v;
}

s32 func_001EAE30(void) {
    func_001E24A0(0, -1);
    return 0;
}

s32 func_001EAE58(void) {
    return *(s8 *)(D_0036B8C4 + 2);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001EAE68);

INCLUDE_ASM("asm/nonmatchings/main", func_001EB040);

f32 func_001EB178(s32 a, s32 b, s32 c) {
    s32 v = *(u8 *)func_00151A50(a);
    s32 x = func_0014A470(a, c);
    s32 k = func_001C9B48(v, x, 0, 1);
    if (k != 0xFF) return ((f32 (*)(s32))func_001C7858)(k);
    return 0.0f;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001EB1F8);

f32 func_001EB290(s32 a, s32 b, s32 c) {
    f32 o[4];
    s32 v = *(u8 *)func_00151A50(a);
    s32 x = func_0014A470(a, c);
    func_001C94E0(0xD, func_001C95E0(v, x, 0, 1), 0, o);
    return o[0];
}

f32 func_001EB308(s32 a, s32 b, s32 c) {
    f32 o[4];
    s32 v = *(u8 *)func_00151A50(a);
    s32 x = func_0014A470(a, c);
    func_001C94E0(0xC, func_001C95E0(v, x, 0, 1), 0, o);
    return o[0];
}

f32 func_001EB380(s32 a, s32 b, s32 c) {
    f32 buf[4];
    s32 v = *(u8 *)func_00151A50(a);
    s32 x = func_0014A470(a, c);
    func_001C7CA8(func_001C9B48(v, x, 0, 1), (s32)buf);
    return buf[1];
}

INCLUDE_ASM("asm/nonmatchings/main", func_001EB3F0);

INCLUDE_ASM("asm/nonmatchings/main", func_001EB4F8);

INCLUDE_ASM("asm/nonmatchings/main", func_001EB600);

INCLUDE_ASM("asm/nonmatchings/main", func_001EB6C8);

INCLUDE_ASM("asm/nonmatchings/main", func_001EB770);

s32 func_001EB810(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_001E2D80(func_0014A470(arg0, arg2));
    return r;
}

f32 func_001EB838(s32 arg0, s32 arg1, s32 arg2) {
    f32 r = func_001E2D30(func_0014A470(arg0, arg2));
    return r;
}

f32 func_001EB860(void) {
    return (f32)D_0036C41C;
}

s32 func_001EB870(void) {
    return 0;
}

s32 func_001EB878(void) {
    u8 *p = D_0036A8D0;
    s8 old = *(s8 *)(p + 0x1B70);
    *(s8 *)(p + 0x1B70) = 0;
    return old;
}

s32 func_001EB890(void) {
    u8 *p = D_0036A8D0;
    s8 old = *(s8 *)(p + 0x1B70);
    *(s8 *)(p + 0x1B70) = 1;
    return old;
}

s32 func_001EB8A8(void) {
    s32 r = func_00308E20(2);
    return r;
}

s32 func_001EB8C8(void) {
    s32 r = func_00308E20(1);
    return r;
}

s32 func_001EB8E8(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = func_0014A470(arg0, arg2);
    u8 *p = D_0036A8D0;
    s32 old = p[0x18BB];
    p[0x18BB] = v;
    return old;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001EB918);

s32 func_001EB9B0(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 r = func_001D8530(*(u8 *)func_00151A50(a), y, 1, x, 1);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001EBA20);

s32 func_001EBAC8(s32 arg0) {
    func_001D64B8(func_001C5200(*(u8 *)func_00151A50(arg0)));
    return 0;
}

s32 func_001EBAF8(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 r = ((s32 (*)(s32, s32, s32, s32))func_001D8280)(*(u8 *)func_00151A50(a), y, x, 1);
    return r;
}

s32 func_001EBB68(s32 a0, s32 a1, s32 a2) {
    s32 v = func_0014A470(a0, a2);
    func_001D7E70(*(u8 *)func_00151A50(a0), v);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001EBBB8);

INCLUDE_ASM("asm/nonmatchings/main", func_001EBC78);

INCLUDE_ASM("asm/nonmatchings/main", func_001EBD10);

INCLUDE_ASM("asm/nonmatchings/main", func_001EBDA8);

s32 func_001EBE40(s32 a0, s32 a1, s32 a2) {
    u8 v;
    func_0014A470(a0, a2);
    func_0014A470(a0, a2);
    v = *(u8 *)func_00151A50(a0);
    func_001C5200(v)[0x47] = 1;
    return v;
}

s32 func_001EBEA0(s32 arg0) {
    func_001D6468(*(u8 *)func_00151A50(arg0));
    return 0;
}

s32 func_001EBEC8(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001EBED0);

s32 func_001EBF30(void) {
    return 0;
}

s32 func_001EBF38(s32 arg0) {
    s32 v = 5;
    u8 *p = func_001C5200(*(u8 *)func_00151A50(arg0));
    return p[0x1406] == 0 ? v : 0;
}

void func_001EBF70(s32 a0, s32 *a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    *a1 = func_001C9B48(*(u8 *)func_00151A50(a0), x, 0, 1);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001EBFD0);

s32 func_001EC008(s32 a0, s32 a1, s32 a2) {
    s32 v = func_0014A470(a0, a2);
    return ((u8 *(*)())func_001C5200)(func_001C9B48(*(u8 *)func_00151A50(a0), v, 0, 1))[0x1406];
}

s32 func_001EC068(s32 arg0) {
    s32 v = 5;
    u8 *p = func_001C5200(*(u8 *)func_00151A50(arg0));
    return p[0x1407] == 0 ? v : 0;
}

void func_001EC0A0(s32 a0, s32 *a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    *a1 = func_001C9B48(*(u8 *)func_00151A50(a0), x, 0, 1);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001EC100);

s32 func_001EC138(s32 a0, s32 a1, s32 a2) {
    s32 v = func_0014A470(a0, a2);
    return ((u8 *(*)())func_001C5200)(func_001C9B48(*(u8 *)func_00151A50(a0), v, 0, 1))[0x1407];
}

s32 func_001EC198(s32 arg0) {
    u8 v = *(u8 *)func_00151A50(arg0);
    if (v != 0xFF) func_001D7EE0(v);
    return 0;
}

s32 func_001EC1D0(s32 arg0) {
    u8 v = *(u8 *)func_00151A50(arg0);
    if (v != 0xFF) func_001D8218(v);
    return 0;
}

s32 func_001EC208(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    func_001D8E50(func_001C9B48(*(u8 *)func_00151A50(a), y, 0, 1), x);
    return 0;
}

s32 func_001EC288(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 z = func_0014A470(a, c);
    s32 r = func_001D9A80(z, y, x);
    return r;
}

s32 func_001EC300(s32 arg0) {
    func_001C5200(*(u8 *)func_00151A50(arg0));
    return 0;
}

s32 func_001EC328(s32 arg0) {
    s32 r = func_001D8E90(*(u8 *)func_00151A50(arg0));
    return r;
}

s32 func_001EC350(s32 arg0) {
    s32 r = func_001D7A78(*(u8 *)func_00151A50(arg0));
    return r;
}

s32 func_001EC378(s32 arg0) {
    s32 r = func_001D9558(*(u8 *)func_00151A50(arg0));
    return r;
}

s32 func_001EC3A0(s32 a) {
    s32 r = 0;
    u8 b = *(u8 *)func_00151A50(a);
    if (func_001CE558(b)) r = func_001D7BD0(b);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001EC3F0);

INCLUDE_ASM("asm/nonmatchings/main", func_001EC498);

s32 func_001EC550(s32 a0, s32 a1, s32 a2) {
    s32 v = func_0014A470(a0, a2);
    s32 r = func_001EC3F0(*(u8 *)func_00151A50(a0), v, 0, 0x100, 0, 0);
    return r;
}

s32 func_001EC5A8(s32 a0, s32 a1, s32 a2) {
    s32 v = func_0014A470(a0, a2);
    s32 r = func_001EC3F0(*(u8 *)func_00151A50(a0), v, 0, 0x100, 1, 0);
    return r;
}

s32 func_001EC600(s32 a0, s32 a1, s32 a2) {
    s32 v = func_0014A470(a0, a2);
    s32 r = func_001EC3F0(*(u8 *)func_00151A50(a0), v, 2, 0x100, 0, 0);
    return r;
}

s32 func_001EC658(s32 a0, s32 a1, s32 a2) {
    s32 v = func_0014A470(a0, a2);
    s32 r = func_001EC3F0(*(u8 *)func_00151A50(a0), v, 4, 0x100, 0, 0);
    return r;
}

s32 func_001EC6B0(s32 a0, s32 a1, s32 a2) {
    s32 v = func_0014A470(a0, a2);
    s32 r = func_001EC3F0(*(u8 *)func_00151A50(a0), v, 0, 0x101, 0, 0);
    return r;
}

s32 func_001EC708(s32 a0, s32 a1, s32 a2) {
    s32 v = func_0014A470(a0, a2);
    s32 r = func_001EC3F0(*(u8 *)func_00151A50(a0), v, 0, 0x300, 0, 0);
    return r;
}

s32 func_001EC760(s32 a) {
    u8 *p = func_001C5200(*(u8 *)func_00151A50(a));
    *(s16 *)(p + 0x54A) = 0;
    p[0x591] = 1;
    p[0x515] = 1;
    return 0;
}

s32 func_001EC7A0(s32 a0, s32 a1, s32 a2) {
    u8 b = *(u8 *)func_00151A50(a0);
    s32 r = func_001EF4F8(b, func_0014A470(a0, a2));
    return r;
}

s32 func_001EC7F8(s32 a, s32 b, s32 c) {
    s32 v = *(u8 *)func_00151A50(a);
    s32 x = func_0014A470(a, c);
    u8 *p = func_001C5200(v);
    s32 r = func_001EDA90(v, p + 0xAE0, *(s32 *)(p + 0xAE0), x);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001EC860);

s32 func_001EC920(s32 a, s32 b, s32 c) {
    s32 v = *(u8 *)func_00151A50(a);
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    func_001EF9B0(v, y, x);
    return 0;
}

s32 func_001EC998(s32 a0, s32 a1, s32 a2) {
    u8 b = *(u8 *)func_00151A50(a0);
    s32 r = func_001F07C0(b, func_0014A470(a0, a2));
    return r;
}

void func_001EC9F0(s32 arg0, s32 *arg1, s32 arg2) {
    *arg1 = func_0014A470(arg0, arg2);
}

s32 func_001ECA20(s32 a, s32 *b) {
    s32 r = 5;
    s32 v = *(u8 *)func_00151A50(a);
    if (v != 0xFF) { if (func_001ED650(v, func_001C5200(v) + 0x7C0, *b)) r = 0;
    } return r;
}

s32 func_001ECA88(s32 a) {
    u8 b = *(u8 *)func_00151A50(a);
    s32 r = 5;
    s32 v;
    if (b != 0xFF) { v = func_001C6300(b);
    if (v) { if (func_0011EEB8((void *)v)) r = 0;
    } } return r;
}

s32 func_001ECAE0(void) {
    return 0;
}

s32 func_001ECAE8(s32 arg0) {
    func_001C4CF0(*(u8 *)func_00151A50(arg0));
    return 0;
}

s32 func_001ECB10(s32 arg0) {
    func_001FFFF8(*(u8 *)func_00151A50(arg0));
    return 0;
}

s32 func_001ECB38(s32 arg0) {
    s32 r = func_00200388(*(u8 *)func_00151A50(arg0));
    return r;
}

s32 func_001ECB60(s32 a) {
    u8 b = *(u8 *)func_00151A50(a);
    if (func_001C5188(b)) { u8 *q = func_001F1E98(b);
    if (q[0xB] == 3) q[0x14] = 1;
    } return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001ECBC0);

INCLUDE_ASM("asm/nonmatchings/main", func_001ECC58);

INCLUDE_ASM("asm/nonmatchings/main", func_001ECD20);

INCLUDE_ASM("asm/nonmatchings/main", func_001ECDC0);

INCLUDE_ASM("asm/nonmatchings/main", func_001ECE68);

INCLUDE_ASM("asm/nonmatchings/main", func_001ECF18);

INCLUDE_ASM("asm/nonmatchings/main", func_001ECFF8);

INCLUDE_ASM("asm/nonmatchings/main", func_001ED0C8);

INCLUDE_ASM("asm/nonmatchings/main", func_001ED188);

s32 func_001ED2D0(s32 a) {
    s32 r = 0;
    u8 v = *(u8 *)func_00151A50(a);
    if (v != 0xFF) r = func_002017D0(v);
    return r;
}

s32 func_001ED318(s32 a) {
    u8 b = *(u8 *)func_00151A50(a);
    if (b != 0xFF) { func_001C45F0(b, 0x10, ((f32 (*)(u8, s32))func_001DD060)(b, 1));
    func_00308E20(1);
    } return b;
}

s32 func_001ED378(s32 a, s32 b, s32 c) {
    s32 v = *(u8 *)func_00151A50(a);
    f32 x = func_0014A538(a, c);
    if (v != 0xFF) func_001C45F0(v, 8, x);
    return v;
}

s32 func_001ED3E0(s32 a) {
    u8 b = *(u8 *)func_00151A50(a);
    if (b != 0xFF) func_001C45F0(b, 0, -*(f32 *)(func_001C5200(b) + 0x550));
    return b;
}

s32 func_001ED438(s32 a0) {
    u8 a = *(u8 *)func_00151A50(a0);
    if (a != 0xFF) func_001C47D0(a, func_001C5200(a));
    return a;
}

s32 func_001ED488(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_001D2558(func_0014A470(arg0, arg2));
    return r;
}

s32 func_001ED4B0(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_001D25D0(func_0014A470(arg0, arg2));
    return r;
}

s32 func_001ED4D8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_001D2638(func_0014A470(arg0, arg2));
    return r;
}

s32 func_001ED500(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_001D26D0(func_0014A470(arg0, arg2));
    return r;
}

s32 func_001ED528(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_001D0218(func_0014A470(arg0, arg2));
    return r;
}

s32 func_001ED550(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_001D2748(func_0014A470(arg0, arg2));
    return r;
}

s32 func_001ED578(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_001FF750(func_0014A470(arg0, arg2));
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001ED5A0);

INCLUDE_ASM("asm/nonmatchings/main", func_001ED650);

INCLUDE_ASM("asm/nonmatchings/main", func_001ED6A8);

INCLUDE_ASM("asm/nonmatchings/main", func_001ED730);

INCLUDE_ASM("asm/nonmatchings/main", func_001ED7E0);

INCLUDE_ASM("asm/nonmatchings/main", func_001ED850);

INCLUDE_ASM("asm/nonmatchings/main", func_001ED878);

INCLUDE_ASM("asm/nonmatchings/main", func_001ED898);

INCLUDE_ASM("asm/nonmatchings/main", func_001EDA08);

INCLUDE_ASM("asm/nonmatchings/main", func_001EDA90);

INCLUDE_ASM("asm/nonmatchings/main", func_001EDB58);

INCLUDE_ASM("asm/nonmatchings/main", func_001EDC50);

INCLUDE_ASM("asm/nonmatchings/main", func_001EDCF8);

INCLUDE_ASM("asm/nonmatchings/main", func_001EDE70);

INCLUDE_ASM("asm/nonmatchings/main", func_001EE010);

INCLUDE_ASM("asm/nonmatchings/main", func_001EE160);

INCLUDE_ASM("asm/nonmatchings/main", func_001EE2B0);

INCLUDE_ASM("asm/nonmatchings/main", func_001EE400);

INCLUDE_ASM("asm/nonmatchings/main", func_001EE538);

s32 func_001EE6D8(void) {
    s32 i;
    for (i = 0;
    i < 0x1F;
    i++) func_001EE538(i, ((u8 *(*)())func_001C5200)(i) + 0x7C0);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001EE720);

INCLUDE_ASM("asm/nonmatchings/main", func_001EE918);

s32 func_001EE970(void) {
    s32 i;
    for (i = 0;
    i < 0x1F;
    i++) func_001EE918(i, ((u8 *(*)())func_001C5200)(i) + 0x7C0);
    return 0;
}

s32 func_001EE9B8(void) {
    s32 i;
    for (i = 0;
    i < 0x1F;
    i++) func_001EE918(i, ((u8 *(*)())func_001C5200)(i) + 0xAE0);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001EEA00);

INCLUDE_ASM("asm/nonmatchings/main", func_001EEA40);

void func_001EEA80(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_001EEA88);

s32 func_001EECB0(u8 *p, s32 a1, s32 a2) {
    s32 r = 0;
    if (p) { func_001C5200(p[0x39]);
    r = (u8)a2;
    if (r < 3) { if (r >= 0) { if (p[0x3C]) r = -1;
    } } } return r;
}

s32 func_001EED10(s32 arg0, s8 *arg1) {
    s32 r = 1;
    if (arg1[0xD] == 0) { if (func_001F50E8(arg0, 0)) r = 0;
    } return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001EED48);

INCLUDE_ASM("asm/nonmatchings/main", func_001EEE60);

INCLUDE_ASM("asm/nonmatchings/main", func_001EEF00);

s32 func_001EEFE0(s32 arg0) {
    s32 r = func_001EED48(arg0, 0x3E, 0, 0x100, 1, 1, 1);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001EF010);

s32 func_001EF0D0(s32 a0, s32 a1, s32 a2) {
    s32 r = func_001EE010(a0, ((u8 *(*)())func_001C5200)(a0) + 0xAE0, a1, a2);
    return r;
}

s32 func_001EF120(u8 a, s32 b) {
    s32 r = func_001ED650(a, func_001C5200(a) + 0xAE0, b);
    return r;
}

s32 func_001EF168(s32 a0, s32 m) {
    u8 *p = func_001C5200(a0);
    s32 r = p[0xB1D];
    u8 *t = p + 0xB4C;
    s32 i;
    for (i = 0;
    i < 8;
    i++) { if (!((m >> i) & 1)) r += t[i];
    } return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001EF1D0);

s32 func_001EF3F0(void) {
    return 1;
}

s32 func_001EF3F8(s32 arg0) {
    return *(s32 *)(func_001C5200(arg0) + 0x7c8);
}

s32 func_001EF418(s32 arg0) {
    u8 a = arg0;
    s32 r = -1;
    u8 *q = (u8 *)func_001EEA00(a, func_001C5200(a));
    if (q[8] == 2) r = *(s16 *)(q + 0xE);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001EF470);

INCLUDE_ASM("asm/nonmatchings/main", func_001EF4F8);

s32 func_001EF580(u8 *arg0) {
    arg0 += *(s8 *)(arg0 + 0x544) * 2;
    return *(s16 *)(arg0 + 0x546);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001EF598);

INCLUDE_ASM("asm/nonmatchings/main", func_001EF608);

INCLUDE_ASM("asm/nonmatchings/main", func_001EF6F8);

s32 func_001EF880(u8 *arg0, s32 arg1, s32 arg2) {
    u16 *p = (u16 *)arg0;
    p += arg1 & (u32)0xFFFF00FF;
    return (*p & arg2) != 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001EF8A8);

s32 func_001EF8F0(u8 *arg0, s32 arg1) {
    s32 r = func_001EF880(arg0 + 0x8E0, arg1, 0x2000);
    return r;
}

void func_001EF910(void *arg0, s32 arg1, s32 arg2) {
    func_001EF8A8((u8 *)arg0 + 0x8E0, arg1, 0x2000, arg2);
}

s32 func_001EF920(u8 *arg0, s32 arg1) {
    s32 r = func_001EF880(arg0 + 0x8E0, arg1, 0x100);
    return r;
}

void func_001EF940(void *arg0, s32 arg1, s32 arg2) {
    func_001EF8A8((u8 *)arg0 + 0x8E0, arg1, 0x100, arg2);
}

s32 func_001EF950(u8 *arg0, s32 arg1) {
    s32 r = func_001EF880(arg0 + 0x8E0, arg1, 0x200);
    return r;
}

void func_001EF970(void *arg0, s32 arg1, s32 arg2) {
    func_001EF8A8((u8 *)arg0 + 0x8E0, arg1, 0x200, arg2);
}

s32 func_001EF980(u8 *arg0, s32 arg1) {
    s32 r = func_001EF880(arg0 + 0x8E0, arg1, 0x400);
    return r;
}

void func_001EF9A0(void *arg0, s32 arg1, s32 arg2) {
    func_001EF8A8((u8 *)arg0 + 0x8E0, arg1, 0x400, arg2);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001EF9B0);

INCLUDE_ASM("asm/nonmatchings/main", func_001EFA38);

INCLUDE_ASM("asm/nonmatchings/main", func_001EFB08);

s32 func_001EFCB0(s32 a0, s32 a1, s32 a2) {
    s32 r = func_001EDA08(a0, ((u8 *(*)())func_001C5200)(a0) + 0x7C0, a1, a2);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001EFD00);

INCLUDE_ASM("asm/nonmatchings/main", func_001EFD20);

INCLUDE_ASM("asm/nonmatchings/main", func_001EFDC8);

s32 func_001EFEA8(u8 arg0, s32 arg1) {
    u8 *p = func_001C5200(arg0);
    s32 r = p[0xC25];
    if (r == 0) p[0xC25] = arg1;
    return r;
}

u8 func_001EFEE0(u8 arg0) {
    u8 *p = func_001C5200(arg0);
    u8 r = p[0xC25];
    p[0xC25] = 0;
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001EFF08);

INCLUDE_ASM("asm/nonmatchings/main", func_001F01A0);

INCLUDE_ASM("asm/nonmatchings/main", func_001F0210);

INCLUDE_ASM("asm/nonmatchings/main", func_001F0438);

s32 func_001F04D0(u8 arg0) {
    return (u32)(func_001EF3F8(arg0) - 0x58) < 6;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001F04F8);

void func_001F05C8(void) {
    s32 i;
    for (i = 0;
    i < 3;
    i++) func_001056E0(func_001CA738(i));
}

void func_001F0608(void) {
    s32 i;
    for (i = 0;
    i < 3;
    i++) func_00107230(func_001CA738(i), 3);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001F0648);

INCLUDE_ASM("asm/nonmatchings/main", func_001F07C0);

INCLUDE_ASM("asm/nonmatchings/main", func_001F0998);

s32 func_001F0A40(u8 arg0, s32 arg1) {
    u8 *p = func_001C5200(arg0);
    p[0x7D9] = arg1;
    p[0x7DA] = arg1;
    return arg1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001F0A78);

INCLUDE_ASM("asm/nonmatchings/main", func_001F0B00);

INCLUDE_ASM("asm/nonmatchings/main", func_001F0B78);

INCLUDE_ASM("asm/nonmatchings/main", func_001F0C08);

INCLUDE_ASM("asm/nonmatchings/main", func_001F0CA0);

INCLUDE_ASM("asm/nonmatchings/main", func_001F0D10);

INCLUDE_ASM("asm/nonmatchings/main", func_001F0EA0);

INCLUDE_ASM("asm/nonmatchings/main", func_001F0FF0);

s32 func_001F11C8(s32 arg0, u8 *arg1, s32 arg2) {
    s32 r = 0;
    if (arg1 != 0) r = func_001F0FF0(arg0, arg1, arg2, arg1[0xE]);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001F11F0);

INCLUDE_ASM("asm/nonmatchings/main", func_001F1418);

INCLUDE_ASM("asm/nonmatchings/main", func_001F1618);

INCLUDE_ASM("asm/nonmatchings/main", func_001F1828);

s32 func_001F1A28(void) {
    s32 s = 0;
    s32 i;
    for (i = 0;
    i < 0x1F;
    i++) s += func_001F1828(i, ((u8 *(*)())func_001C5200)(i) + 0xC10, 1, 1);
    return s;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001F1A88);

INCLUDE_ASM("asm/nonmatchings/main", func_001F1B70);

INCLUDE_ASM("asm/nonmatchings/main", func_001F1BB8);

s32 func_001F1C88(s32 a0) {
    s32 r = 0;
    u8 *p = ((u8 *(*)(s32))func_001F1E98)(a0);
    if (p[0xB] == 3 && !p[0x2C] && p[0x2D]) r = p[0x2E] ? 0 : -1;
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001F1CE8);

INCLUDE_ASM("asm/nonmatchings/main", func_001F1D48);

s32 func_001F1E40(void *arg0) {
    return (u32)(*((u8 *)arg0 + 0xB) - 2) < 2;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001F1E50);

u8 *func_001F1E98(u8 a) {
    u8 *p = func_001C5360(a, 0) + 0xC10;
    return p + ((p[0xD] & 7) * 0xCC + 0x40);
}

s32 func_001F1ED8(s32 arg0) {
    return *(u16 *)(func_001F1E98(arg0) + 0xa4);
}

INCLUDE_ASM("asm/nonmatchings/main", func_001F1EF8);

u8 func_001F1FA0(u8 arg0) {
    return func_001C5360(arg0, 0)[0xC1E];
}

INCLUDE_ASM("asm/nonmatchings/main", func_001F1FC8);

INCLUDE_ASM("asm/nonmatchings/main", func_001F2060);

INCLUDE_ASM("asm/nonmatchings/main", func_001F2108);

INCLUDE_ASM("asm/nonmatchings/main", func_001F2198);

u8 func_001F2210(u8 arg0, s32 arg1) {
    u8 *p = func_001C5200(arg0);
    u8 r = p[0xC25];
    p[0xC25] = arg1;
    return r;
}

s32 func_001F2248(s32 arg0) {
    return *(u8 *)(func_001C5200(arg0) + 0xc25);
}

s32 func_001F2268(u8 a) {
    s32 r;
    u8 *q;
    func_001C5200(a);
    r = 0;
    q = func_001F1E98(a);
    if (q[0xB] == 3) r = *(s32 *)(q + 4) != 0;
    return r;
}

s32 func_001F22C8(u8 a, s32 b) {
    u8 *p;
    s32 r;
    func_001C5200(a);
    p = func_001F1E98(a);
    r = p[0x25];
    p[0x25] = b;
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001F2310);

INCLUDE_ASM("asm/nonmatchings/main", func_001F23E8);

s32 func_001F24B0(s32 arg0, u8 *p) {
    u8 a = arg0;
    s32 r = 0;
    while (p) { r |= *(s32 *)(p + 0xB8);
    p = (u8 *)func_001F2580(a, p);
    } return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001F2500);

s32 func_001F2580(u8 arg0, u8 *arg1) {
    s32 r = 0;
    s32 p = *(s32 *)(arg1 + 0xC8);
    if (p != 0) r = func_001F1EF8(arg0, p);
    return r;
}

void func_001F25B0(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_001F25B8);

INCLUDE_ASM("asm/nonmatchings/main", func_001F2848);

INCLUDE_ASM("asm/nonmatchings/main", func_001F2920);

INCLUDE_ASM("asm/nonmatchings/main", func_001F2A48);

INCLUDE_ASM("asm/nonmatchings/main", func_001F2C98);

INCLUDE_ASM("asm/nonmatchings/main", func_001F3588);

s32 func_001F3660(u8 arg0) {
    s32 r = func_001F3698(arg0, func_001F1E98(arg0));
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001F3698);

INCLUDE_ASM("asm/nonmatchings/main", func_001F3780);

INCLUDE_ASM("asm/nonmatchings/main", func_001F37F0);

u8 func_001F38C0(u8 arg0) {
    u8 *p = func_001C5200(arg0);
    u8 r = p[0xC2A];
    p[0xC2A] = 0;
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001F38E8);

INCLUDE_ASM("asm/nonmatchings/main", func_001F3A38);

INCLUDE_ASM("asm/nonmatchings/main", func_001F3A80);

INCLUDE_ASM("asm/nonmatchings/main", func_001F3B70);

s32 func_001F3C10(u8 a) {
    s32 r = 0;
    if (func_001C5200(a)[0x425] == 2 || func_001FA6E0(a, 1)) r = 1;
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001F3C70);

INCLUDE_ASM("asm/nonmatchings/main", func_001F3D60);

s32 func_001F3EB8(s32 a) {
    if (a) { func_001F3F10();
    func_001F40C0(a);
    func_001F44B8(a);
    func_001F4528(a);
    D_0036B855 = func_001F4738(a);
    } return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001F3F10);

INCLUDE_ASM("asm/nonmatchings/main", func_001F40C0);

INCLUDE_ASM("asm/nonmatchings/main", func_001F4338);

INCLUDE_ASM("asm/nonmatchings/main", func_001F44B8);

INCLUDE_ASM("asm/nonmatchings/main", func_001F4528);

INCLUDE_ASM("asm/nonmatchings/main", func_001F45B0);

void func_001F4710(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0xC);
    if (*(s32 *)(p + 0xC) == *(s32 *)(arg0 + 0x10)) { *(s32 *)(p + 8) = -1;
    p[3] = 2;
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_001F4738);

INCLUDE_ASM("asm/nonmatchings/main", func_001F4A30);

INCLUDE_ASM("asm/nonmatchings/main", func_001F4B00);

INCLUDE_ASM("asm/nonmatchings/main", func_001F4C98);

INCLUDE_ASM("asm/nonmatchings/main", func_001F4CE8);

INCLUDE_ASM("asm/nonmatchings/main", func_001F4D78);

INCLUDE_ASM("asm/nonmatchings/main", func_001F4E58);

s32 func_001F4F30(u8 *p) {
    s32 r = 0, i;
    p += 0x18;
    for (i = 1;
    i >= 0;
    i--) { if (*p == 1) r++;
    p += 0x2C;
    } return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001F4F68);

s32 func_001F4FB0(s32 a0, s32 b, s32 c, s32 d) {
    u8 a = a0;
    s32 r = func_001D91C0(a);
    func_001F5028(a, r);
    func_001F45B0(D_0036AFD0, 1, r, c, d);
    return r;
}

void func_001F5028(u8 a, s32 b) {
    s32 v = *(s32 *)(func_001F1E98(a) + 4);
    u8 *q = (u8 *)func_001F6268(D_0036AFD0, v);
    if (q && q[0xD] == 6) *(s16 *)(q + 0x14) = b;
}

s32 func_001F5078(void) {
    return D_0036B017;
}

s32 func_001F5088(s32 arg0) {
    u8 a = arg0;
    s32 r = 0;
    s32 v = *(s32 *)(func_001F1E98(a) + 4);
    u8 *q = (u8 *)func_001F6268(D_0036AFD0, v);
    if (q && q[0xD] == 6) { r = 0xF;
    q[0xD] = r;
    } return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001F50E8);

INCLUDE_ASM("asm/nonmatchings/main", func_001F5160);

INCLUDE_ASM("asm/nonmatchings/main", func_001F51D8);

s32 func_001F5618(void *arg0, s32 arg1) {
    if (arg0) *((u8 *)arg0 + 0xD) = arg1;
    return arg1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001F5630);

INCLUDE_ASM("asm/nonmatchings/main", func_001F56B8);

s32 func_001F5728(s32 a0, u8 *p) {
    s32 r = 0xD;
    switch (p[0x1E]) { case 1: r = 0xB;
    func_001F5960();
    break;
    case 2: D_0036B856 = 1;
    break;
    } return r;
}

s32 func_001F5788(s32 a) {
    s32 r = func_001FA940(a);
    if (r) { u8 *g;
    s32 v = func_001CA450(a);
    g = D_0036A8D0;
    *(s32 *)(g + 0x1B1C) |= v;
    } return r;
}

s32 func_001F57E0(s32 a0, u8 *p) {
    s32 r = 0;
    if (func_001D6C40(a0)) { s32 v = *(s32 *)(p + 0xC4);
    if (v) { *(s32 *)(p + 0xC4) = 0;
    r = func_001D7CF8(v);
    } } return r;
}

s32 func_001F5838(s32 arg0, u8 *arg1) {
    s32 r = 0xFF;
    if (arg1[0x20] != 0) r = func_001D72A8(arg0, arg1);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001F5868);

void func_001F5960(void) {
    u8 *p = D_0036A8D0;
    *(s32 *)(p + 0x1B20) = 0;
    *(s32 *)(p + 0x1B24) = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001F5978);

INCLUDE_ASM("asm/nonmatchings/main", func_001F5B18);

INCLUDE_ASM("asm/nonmatchings/main", func_001F5BB0);

INCLUDE_ASM("asm/nonmatchings/main", func_001F5CF0);

INCLUDE_ASM("asm/nonmatchings/main", func_001F5DE8);

s32 func_001F5E68(void) {
    u8 *d = D_0036A8D0;
    s32 m = *(s8 *)(d + 0xF86);
    if (m == 2 && !func_001D7568() && !func_001C1158()) { d[0xF86] = 0;
    m = 0;
    d[0x1B6C] = 0;
    } return m;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001F5ED8);

u8 func_001F6058(u8 arg0, u8 *arg1) {
    u8 r = func_001C5200(arg0)[0xC2C];
    if (arg1[0x1E] != 0) r = 0;
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001F6090);

INCLUDE_ASM("asm/nonmatchings/main", func_001F6128);

INCLUDE_ASM("asm/nonmatchings/main", func_001F61A0);

s32 func_001F6228(void) {
    s32 i;
    s32 m = -1;
    u8 *p = D_0036AFE8;
    p += 0x38;
    for (i = 1;
    i >= 0;
    i--) { *(s32 *)p = m;
    p -= 0x2C;
    } return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001F6268);

INCLUDE_ASM("asm/nonmatchings/main", func_001F62E0);

void func_001F6378(u8 *arg0, s32 arg1) {
    u8 *p = arg0 + (arg1 * 0x2C + 0x18);
    p[4] = 1;
    p[3] = 2;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001F63A0);

INCLUDE_ASM("asm/nonmatchings/main", func_001F6450);

INCLUDE_ASM("asm/nonmatchings/main", func_001F6538);

INCLUDE_ASM("asm/nonmatchings/main", func_001F6570);

INCLUDE_ASM("asm/nonmatchings/main", func_001F66E8);

INCLUDE_ASM("asm/nonmatchings/main", func_001F6810);

INCLUDE_ASM("asm/nonmatchings/main", func_001F6938);

void func_001F69E0(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_001F69E8);

INCLUDE_ASM("asm/nonmatchings/main", func_001F6B30);

INCLUDE_ASM("asm/nonmatchings/main", func_001F6BB0);

INCLUDE_ASM("asm/nonmatchings/main", func_001F6C88);

INCLUDE_ASM("asm/nonmatchings/main", func_001F6D78);

INCLUDE_ASM("asm/nonmatchings/main", func_001F6DA8);

INCLUDE_ASM("asm/nonmatchings/main", func_001F6DE0);

s32 func_001F6F30(void) {
    s32 r = func_001F6F50(0xFF, 0);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001F6F50);

INCLUDE_ASM("asm/nonmatchings/main", func_001F7038);

s32 func_001F7090(s32 arg0) {
    u8 *p;
    s8 old;
    if (!func_001CF5F8()) arg0 = 0;
    p = D_0036A8D0;
    old = p[0xF87];
    p[0xF87] = arg0;
    return old;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001F70C8);

s32 func_001F7390(u8 a, s32 *out) {
    u8 *p = func_001C5200(a);
    s32 x = *(s32 *)(p + 0x794);
    s32 r = *(s32 *)(p + 0x790);
    s32 m = -1;
    if (!(m < r)) r = 0;
    if (out) *out = x;
    return r;
}

s32 func_001F73D8(s32 a0, s32 *o) {
    u8 a = a0;
    s32 r = 0;
    s32 w = 0;
    if (func_001C5200(a)[0xC1E]) { u8 *q = func_001F1E98(a);
    r = *(s32 *)(q + 0xA8);
    w = *(s32 *)(q + 0xAC);
    } if (r < 0) r = 0;
    if (o) *o = w;
    return r;
}

s32 func_001F7458(s32 a0, s32 f) {
    u8 a = a0;
    u8 *p = func_001C5200(a);
    if (f & 2) { func_002221A0(a, 0);
    if (p[0xC20] == 4) p[0xC20] = 0;
    } if (f & 1) func_00200098(a);
    return 0;
}

s32 func_001F74D8(u8 *p) {
    s32 fl = *(s32 *)(p + 0x1EC);
    s32 r = p[0xC21];
    if (D_0036A8FE) r = 1;
    if ((fl >> 6) & 1) { r = 3;
    p[0xC20] = 6;
    } if ((fl >> 7) & 1) { r = 3;
    p[0xC20] = 7;
    } return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001F7530);

INCLUDE_ASM("asm/nonmatchings/main", func_001F7628);

void func_001F76F0(void) {
    D_0051BE40[0] = 0;
    D_0051BE40[1] = 0;
    D_0051BE40[2] = 0;
    D_0051BE40[3] = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001F7710);

INCLUDE_ASM("asm/nonmatchings/main", func_001F78C0);

INCLUDE_ASM("asm/nonmatchings/main", func_001F7A10);

void func_001F7A38(s32 arg0) {
    D_0051BE4C = arg0;
}

s32 func_001F7A48(void) {
    return 0;
}

s32 func_001F7A50(void) {
    return 0;
}

s32 func_001F7A58(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001F7A60);

INCLUDE_ASM("asm/nonmatchings/main", func_001F7CC0);

void func_001F7FE8(u8 arg0, s32 arg1) {
    func_001C5200(arg0)[0xBB] = arg1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001F8018);

INCLUDE_ASM("asm/nonmatchings/main", func_001F8148);

INCLUDE_ASM("asm/nonmatchings/main", func_001F81E0);

INCLUDE_ASM("asm/nonmatchings/main", func_001F8288);

INCLUDE_ASM("asm/nonmatchings/main", func_001F82D8);

INCLUDE_ASM("asm/nonmatchings/main", func_001F8368);

INCLUDE_ASM("asm/nonmatchings/main", func_001F8398);

INCLUDE_ASM("asm/nonmatchings/main", func_001F8B50);

INCLUDE_ASM("asm/nonmatchings/main", func_001F8C98);

INCLUDE_ASM("asm/nonmatchings/main", func_001F8D40);

INCLUDE_ASM("asm/nonmatchings/main", func_001F8EA8);

INCLUDE_ASM("asm/nonmatchings/main", func_001F8F20);

INCLUDE_ASM("asm/nonmatchings/main", func_001F9598);

INCLUDE_ASM("asm/nonmatchings/main", func_001F9680);

INCLUDE_ASM("asm/nonmatchings/main", func_001F9778);

INCLUDE_ASM("asm/nonmatchings/main", func_001F9958);

INCLUDE_ASM("asm/nonmatchings/main", func_001F9BF0);

INCLUDE_ASM("asm/nonmatchings/main", func_001F9FF8);

INCLUDE_ASM("asm/nonmatchings/main", func_001FA0F0);

INCLUDE_ASM("asm/nonmatchings/main", func_001FA1E8);

INCLUDE_ASM("asm/nonmatchings/main", func_001FA280);

INCLUDE_ASM("asm/nonmatchings/main", func_001FA308);

INCLUDE_ASM("asm/nonmatchings/main", func_001FA360);

INCLUDE_ASM("asm/nonmatchings/main", func_001FA5C8);

INCLUDE_ASM("asm/nonmatchings/main", func_001FA6E0);

INCLUDE_ASM("asm/nonmatchings/main", func_001FA758);

INCLUDE_ASM("asm/nonmatchings/main", func_001FA7D0);

s32 func_001FA930(void) {
    return 0;
}

s32 func_001FA938(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001FA940);

INCLUDE_ASM("asm/nonmatchings/main", func_001FABC8);

INCLUDE_ASM("asm/nonmatchings/main", func_001FAE00);

INCLUDE_ASM("asm/nonmatchings/main", func_001FAE38);

s32 func_001FAF30(s32 a0) {
    u8 *p = ((u8 *(*)(s32))func_001C5200)(a0);
    if (!func_001FAE00(*(s32 *)(p + 0x16C), *(s32 *)(p + 0x13C))) { if (!func_001C7948(a0)) { if (!((s32 (*)(s32))func_001C7A90)(a0)) return 1;
    } } return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001FAF90);

INCLUDE_ASM("asm/nonmatchings/main", func_001FB068);

INCLUDE_ASM("asm/nonmatchings/main", func_001FBA50);

INCLUDE_ASM("asm/nonmatchings/main", func_001FBAD8);

INCLUDE_ASM("asm/nonmatchings/main", func_001FBB68);

INCLUDE_ASM("asm/nonmatchings/main", func_001FBB98);

INCLUDE_ASM("asm/nonmatchings/main", func_001FBBF0);

s32 func_001FBC68(u16 a, u8 *b, s32 c) {
    s32 i;
    u16 v = *(u16 *)(b + 0x78);
    for (i = 0;
    i < 16;
    i++) { if ((a >> i) & 1) { if ((v >> i) & 1) c <<= 2;
    } } return c;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001FBCA8);

s32 func_001FBE18(u8 a, s32 b) {
    s32 r = 1;
    u8 *p = func_001C5200(a);
    u32 fl = *(u32 *)(p + 0x1EC);
    if ((b >> 12) == 5 && ((fl >> 8) & 1)) r = 0;
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001FBE70);

INCLUDE_ASM("asm/nonmatchings/main", func_001FBFA0);

INCLUDE_ASM("asm/nonmatchings/main", func_001FC0D8);

INCLUDE_ASM("asm/nonmatchings/main", func_001FC140);

INCLUDE_ASM("asm/nonmatchings/main", func_001FC200);

INCLUDE_ASM("asm/nonmatchings/main", func_001FC3F8);

INCLUDE_ASM("asm/nonmatchings/main", func_001FC828);

INCLUDE_ASM("asm/nonmatchings/main", func_001FCEF8);

s32 func_001FCF78(s8 *a, u8 *b, s32 *c, s32 d) {
    if ((*(s32 *)(b + 0x1C) & 3) == 2 && a[0]) { d /= 2;
    if (c) *c |= 0x20;
    } return d;
}

s32 func_001FCFB8(s8 *a, u8 *b, s32 *c, s32 d) {
    if ((*(s32 *)(b + 0x1C) & 3) == 1 && a[1]) { d /= 2;
    if (c) *c |= 0x40;
    } return d;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001FCFF8);

s32 func_001FD108(u8 *a0, s32 a1, s32 *a2, s32 a3, u8 *a4, s32 a5) {
    if (a5 > 0 && (a1 == 7 || a1 == 4) && (*(u16 *)(a0 + 0x15E) & 1)) { a5 = 0;
    *a2 &= ~a3;
    (*(s32 *)(a4 + 4))++;
    } return a5;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001FD158);

s32 func_001FD308(u32 a0, u8 *a1, s32 a2, s32 *a3, s32 a4) {
    if ((*(s32 *)(a1 + 0x1C) & 3) == 1 && ((a0 >> 9) & 1)) { if (a4 > 0) { a4 = 1;
    *a3 |= 8;
    } else if (a4 < 0) { a4 = -1;
    *a3 |= 8;
    } } return a4;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001FD360);

INCLUDE_ASM("asm/nonmatchings/main", func_001FD3D0);

INCLUDE_ASM("asm/nonmatchings/main", func_001FD500);

INCLUDE_ASM("asm/nonmatchings/main", func_001FD570);

INCLUDE_ASM("asm/nonmatchings/main", func_001FDC60);

INCLUDE_ASM("asm/nonmatchings/main", func_001FE2D0);

s32 func_001FE380(u8 *a0, s32 *a1, s32 *a2, s32 a3, s32 a4) {
    if (a4 & 4) { if ((*(u16 *)(a0 + 0x15E) >> 6) & 1) { a2[5]++;
    a1[2] = 0;
    } else if (a1[2]) a2[4]++;
    } return a4;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001FE3D0);

INCLUDE_ASM("asm/nonmatchings/main", func_001FE478);

INCLUDE_ASM("asm/nonmatchings/main", func_001FE758);

INCLUDE_ASM("asm/nonmatchings/main", func_001FE788);

INCLUDE_ASM("asm/nonmatchings/main", func_001FE838);

s32 func_001FE8D0(s32 a0, s32 *a1) {
    s32 buf[4];
    s32 r = 0;
    if (*a1) { func_0010B548(*a1, 6, (s32)buf);
    func_001C8158(a0, buf);
    r = 1;
    } return r;
}

void func_001FE920(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_001FE928);

s32 func_001FEA18(void) {
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001FEA20);

INCLUDE_ASM("asm/nonmatchings/main", func_001FEAF0);

INCLUDE_ASM("asm/nonmatchings/main", func_001FEB30);

INCLUDE_ASM("asm/nonmatchings/main", func_001FEBC8);

INCLUDE_ASM("asm/nonmatchings/main", func_001FEC60);

INCLUDE_ASM("asm/nonmatchings/main", func_001FECD8);

INCLUDE_ASM("asm/nonmatchings/main", func_001FEE28);

INCLUDE_ASM("asm/nonmatchings/main", func_001FEEC0);

INCLUDE_ASM("asm/nonmatchings/main", func_001FEFE0);

INCLUDE_ASM("asm/nonmatchings/main", func_001FF058);

INCLUDE_ASM("asm/nonmatchings/main", func_001FF208);

INCLUDE_ASM("asm/nonmatchings/main", func_001FF278);

INCLUDE_ASM("asm/nonmatchings/main", func_001FF360);

INCLUDE_ASM("asm/nonmatchings/main", func_001FF3F8);

INCLUDE_ASM("asm/nonmatchings/main", func_001FF438);

INCLUDE_ASM("asm/nonmatchings/main", func_001FF4B0);

INCLUDE_ASM("asm/nonmatchings/main", func_001FF4F0);

void func_001FF578(s32 a0, u8 *p, s32 c) {
    if (func_001FF438(a0, c)) { s32 v = *(s32 *)(p + 0x170) - c;
    *(s32 *)(p + 0x170) = v;
    *(s32 *)(p + 0x170) = func_001CAD08(v, 0, *(s32 *)(p + 0x140));
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_001FF5D0);

s32 func_001FF708(u8 *p) {
    s32 r = 0;
    if (*(s8 *)(p + 0x152F) && !p[0x98]) { u32 v = *(u32 *)(p + 0x1EC);
    if ((v >> 18) & 1) r = ((v >> 10) & 1) ^ 1;
    } return r;
}

s32 func_001FF748(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001FF750);

INCLUDE_ASM("asm/nonmatchings/main", func_001FF7E0);

INCLUDE_ASM("asm/nonmatchings/main", func_001FF860);

INCLUDE_ASM("asm/nonmatchings/main", func_001FF9B0);

INCLUDE_ASM("asm/nonmatchings/main", func_001FFB88);

INCLUDE_ASM("asm/nonmatchings/main", func_001FFC50);

INCLUDE_ASM("asm/nonmatchings/main", func_001FFCF0);

s32 func_001FFE58(void) {
    s32 i;
    s32 s = 0;
    for (i = 0;
    i < 0x1F;
    i++) s += func_001F8018(i, 0, 0);
    return s;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001FFEB0);

s32 func_001FFFB8(u8 a) {
    func_001C5200(a)[0x41B] = 1;
    func_001FAE38(a, -1);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_001FFFF8);

void func_00200098(s32 arg0) {
    u8 a = arg0;
    u8 *p = func_001C5200(a);
    if (p[0x41C]) { p[0x41C] = 0;
    func_00230A30(a);
    } else { func_00200138(a);
    };
}

s32 func_002000E8(void) {
    s32 i;
    for (i = 0;
    i < 0x1F;
    i++) { u8 *p = ((u8 *(*)())func_001C5200)(i);
    if (p[0x41B]) p[0x41D]++;
    } return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00200138);

void func_002001C8(void *arg0) {
    *((u8 *)arg0 + 0x41A) = 0;
    *((u8 *)arg0 + 0x41B) = 0;
    *((u8 *)arg0 + 0x41C) = 0;
    *((u8 *)arg0 + 0x41D) = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002001E0);

INCLUDE_ASM("asm/nonmatchings/main", func_00200288);

s32 func_00200310(s32 a0) {
    u8 a = a0;
    u8 *p = func_001C5200(a);
    if (!p[0x41B] || p[0x420]) { if (p[0x41F]) { p[0x41F] = 0;
    func_001C6BF0(((s32 (*)(s32, s32))func_001C5298)(a, 1), 0);
    } p[0x420] = 0;
    } return 0;
}

s32 func_00200388(s32 a0) {
    s32 r = 0;
    u8 *p = func_001C5200(a0);
    if (p[0x41B]) { if (p[0x41D]) { u8 t = p[0x41E];
    p[0x41A] = 1;
    p[0x41D] = 0;
    p[0x41E] = (t + 1) & 1;
    r = p[0x41E] + 1;
    } } return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002003F0);

INCLUDE_ASM("asm/nonmatchings/main", func_00200498);

void func_00200520(void) {
    D_0051BE54 = 0;
    D_0051BE50 = 0;
    D_0051BE58 = 0;
}

void func_00200540(void) {
    if (D_0051BE50 != 0 && D_0051BE54 == 1) D_0051BE54 = 3;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00200570);

INCLUDE_ASM("asm/nonmatchings/main", func_00200640);

s32 func_002006D8(void) {
    if (D_0051BE54) { func_00189D78(1, D_00483640, D_00483658, D_0051BE58);
    D_0051BE54 = 7;
    func_00200640();
    return 1;
    } return 0;
}

s32 func_00200738(void) {
    return D_0051BE54;
}

s32 func_00200748(void) {
    return D_0051BE58;
}

s32 func_00200758(s32 arg0) {
    s32 old = D_0051BE54;
    D_0051BE54 = arg0;
    return old;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00200768);

INCLUDE_ASM("asm/nonmatchings/main", func_00200828);

s32 func_002008B0(u8 a, s32 b) {
    u8 *p = func_001C5200(a);
    if (b < 0) b = func_001EF580(p);
    else b *= 2;
    *(s16 *)(p + 0x596) = b;
    return b;
}

s32 func_00200908(u8 arg0) {
    return *(s8 *)(func_001C5200(arg0) + 0x590) != 0;
}

s32 func_00200930(u8 arg0) {
    return *(s8 *)(func_001C5200(arg0) + 0x590) == 5;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00200958);

INCLUDE_ASM("asm/nonmatchings/main", func_00200AC8);

INCLUDE_ASM("asm/nonmatchings/main", func_00200BC8);

INCLUDE_ASM("asm/nonmatchings/main", func_00200C38);

void func_00200DB0(s32 arg0) {
    u8 a = arg0;
    u8 *p = func_001C5200(a) + 0x560;
    func_00200DE8(0, a, p, *(u16 *)(p + 0x3A));
}

INCLUDE_ASM("asm/nonmatchings/main", func_00200DE8);

INCLUDE_ASM("asm/nonmatchings/main", func_00200ED8);

INCLUDE_ASM("asm/nonmatchings/main", func_00201130);

INCLUDE_ASM("asm/nonmatchings/main", func_00201220);

INCLUDE_ASM("asm/nonmatchings/main", func_00201380);

INCLUDE_ASM("asm/nonmatchings/main", func_00201508);

INCLUDE_ASM("asm/nonmatchings/main", func_00201680);

INCLUDE_ASM("asm/nonmatchings/main", func_002017D0);

INCLUDE_ASM("asm/nonmatchings/main", func_00201860);

INCLUDE_ASM("asm/nonmatchings/main", func_00201A38);

INCLUDE_ASM("asm/nonmatchings/main", func_00201CB8);

INCLUDE_ASM("asm/nonmatchings/main", func_00201E88);

INCLUDE_ASM("asm/nonmatchings/main", func_00201FF0);

INCLUDE_ASM("asm/nonmatchings/main", func_002021B8);

INCLUDE_ASM("asm/nonmatchings/main", func_00202370);

INCLUDE_ASM("asm/nonmatchings/main", func_00202588);

INCLUDE_ASM("asm/nonmatchings/main", func_00202688);

INCLUDE_ASM("asm/nonmatchings/main", func_002028C8);

INCLUDE_ASM("asm/nonmatchings/main", func_00202A48);

INCLUDE_ASM("asm/nonmatchings/main", func_00202C08);

INCLUDE_ASM("asm/nonmatchings/main", func_00202C98);

INCLUDE_ASM("asm/nonmatchings/main", func_00202F50);

void *func_00203178(void) {
    return &D_0051BE60;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00203188);

INCLUDE_ASM("asm/nonmatchings/main", func_00203330);

INCLUDE_ASM("asm/nonmatchings/main", func_002034F8);

INCLUDE_ASM("asm/nonmatchings/main", func_00203548);

f32 func_00203588(void *arg0) {
    return *(f32 *)((u8 *)arg0 + 0x88);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00203590);

INCLUDE_ASM("asm/nonmatchings/main", func_002037A0);

INCLUDE_ASM("asm/nonmatchings/main", func_00203880);

s32 func_00203A28(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 v = 0;
    if ((a3 >> 12) != 5 || !D_0036A8E3) v = func_001D5640(a0, a2);
    return a0 & ~v;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00203A80);

INCLUDE_ASM("asm/nonmatchings/main", func_00203C10);

s32 func_00203CA8(u8 arg0) {
    return *(s32 *)(func_001C5200(arg0) + 0xC30) != 0;
}

s32 func_00203CD0(void) {
    s32 r = func_0030ADE0();
    return r;
}

s32 func_00203CF0(s32 arg0) {
    s32 r = 0;
    if (arg0 < 2) { arg0 *= 4;
    r = *(s32 *)(D_0036B8C4 + arg0 + 0x0C);
    } return r;
}

s32 func_00203D18(s32 arg0) {
    s32 r = 0;
    if (arg0 < 2) { arg0 *= 4;
    r = *(s32 *)(D_0036B8C4 + arg0 + 0x14);
    } return r;
}

s32 func_00203D40(s32 arg0) {
    s32 r = 0;
    if (arg0 < 2) { arg0 *= 4;
    r = *(s32 *)(D_0036B8C4 + arg0 + 0x1C);
    } return r;
}

s32 func_00203D68(u8 arg0) {
    return *(s8 *)(func_001C5200(arg0) + 0x1532) != 0;
}

s32 func_00203D90(u8 a) {
    u8 *p = func_001C5200(a);
    s32 r = 0;
    if (p[0xC2D]) { r = 1;
    p[0xC2D] = 0;
    p[0xC2E] = r;
    ((void (*)())func_00308A18)();
    } return r;
}

s32 func_00203DE0(u8 a) {
    s32 r = 0;
    u8 *p = func_001C5200(a);
    if (p[0xC2E]) { p[0xC2E] = 0;
    r = 1;
    ((void (*)())func_00308A30)();
    } p[0xC2D] = 0;
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00203E38);

s32 func_00203F78(u8 a, s32 b) {
    s32 r = 0;
    u8 *p = func_001C5200(a);
    if (b < ((s8 *)p)[0x12B8]) r = (s32)(p + (b * 0x14 + 0x12C8));
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00203FD0);

INCLUDE_ASM("asm/nonmatchings/main", func_00204090);

void func_00204140(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_00204148);

INCLUDE_ASM("asm/nonmatchings/main", func_002041D8);

INCLUDE_ASM("asm/nonmatchings/main", func_002042E0);

INCLUDE_ASM("asm/nonmatchings/main", func_00204398);

INCLUDE_ASM("asm/nonmatchings/main", func_00204550);

INCLUDE_ASM("asm/nonmatchings/main", func_002046F0);

INCLUDE_ASM("asm/nonmatchings/main", func_002048B0);

INCLUDE_ASM("asm/nonmatchings/main", func_00204A30);

s32 func_00204C10(s32 a, s32 b, s32 c) {
    s32 r = func_00204A30(func_001CE4D8(a), b, c);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00204C50);

INCLUDE_ASM("asm/nonmatchings/main", func_00204D70);

INCLUDE_ASM("asm/nonmatchings/main", func_00204E90);

INCLUDE_ASM("asm/nonmatchings/main", func_00204FA8);

INCLUDE_ASM("asm/nonmatchings/main", func_002050E0);

INCLUDE_ASM("asm/nonmatchings/main", func_00205220);

INCLUDE_ASM("asm/nonmatchings/main", func_00205258);

INCLUDE_ASM("asm/nonmatchings/main", func_00205388);

INCLUDE_ASM("asm/nonmatchings/main", func_00205430);

INCLUDE_ASM("asm/nonmatchings/main", func_00205570);

INCLUDE_ASM("asm/nonmatchings/main", func_00205688);

INCLUDE_ASM("asm/nonmatchings/main", func_00205750);

INCLUDE_ASM("asm/nonmatchings/main", func_002057C8);

INCLUDE_ASM("asm/nonmatchings/main", func_00205840);

INCLUDE_ASM("asm/nonmatchings/main", func_002058B8);

INCLUDE_ASM("asm/nonmatchings/main", func_00205900);

INCLUDE_ASM("asm/nonmatchings/main", func_002059E0);

s32 func_00205B38(u8 *arg0, s32 arg1, s32 arg2) {
    s32 r = 0;
    if (arg0 != 0) r = func_002059E0(arg0, arg1, arg2, arg0[0x19]);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00205B60);

INCLUDE_ASM("asm/nonmatchings/main", func_00205C48);

INCLUDE_ASM("asm/nonmatchings/main", func_00205D30);

INCLUDE_ASM("asm/nonmatchings/main", func_00205E18);

s32 func_00205EE8(void) {
    s32 r = func_00205F08(D_0036B740);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00205F08);

s32 func_00205FD0(void) {
    return D_0036B759;
}

s32 func_00205FE0(void) {
    return D_0036B74C;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00205FF0);

void func_00206060(s32 arg0) {
    D_0036B75A = arg0;
}

s32 func_00206070(u8 *arg0) {
    s32 r = 0xFF;
    if (arg0) {
        r = *(u8 *)&D_0036B75A;
        arg0[0x10] = r;
    }
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00206090);

void func_002060C8(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_002060D0);

INCLUDE_ASM("asm/nonmatchings/main", func_00206110);

INCLUDE_ASM("asm/nonmatchings/main", func_00206270);

s32 func_002062D0(s32 a0, s32 b) {
    u8 a = a0;
    s32 r = 0;
    if (func_001C5188(a)) { s32 h = func_001C6300(a);
    if (h) { r = 1;
    func_0010D2E0((void *)h, b);
    } } return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00206338);

s32 func_00206370(void) {
    u8 *p = D_0036A8D0;
    s32 r = 0;
    if (p[0x1B68] != 0) r = *(s16 *)(p + 0x1B62) + 1;
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00206398);

INCLUDE_ASM("asm/nonmatchings/main", func_002063E8);

INCLUDE_ASM("asm/nonmatchings/main", func_00206440);

INCLUDE_ASM("asm/nonmatchings/main", func_00206478);

s32 func_00206560(s32 arg0, s32 arg1) {
    func_0033ED50(D_004837E8, arg1);
    return 0;
}

void *func_00206588(void) {
    return &D_00483800;
}

void func_00206598(void) {
    func_00206778(0x200, 0x1A0);
}

void func_002065A8(s32 arg0) {
    D_0051BE70 = arg0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002065B8);

INCLUDE_ASM("asm/nonmatchings/main", func_002065E8);

INCLUDE_ASM("asm/nonmatchings/main", func_002066A8);

s32 func_00206748(void) {
    return D_0051BE74;
}

void *func_00206758(void) {
    return &D_0051BE80;
}

void func_00206768(s32 arg0) {
    D_0051BE70 = arg0;
}

void func_00206778(s32 arg0, s32 arg1) {
    D_0037BA68 = arg0;
    D_0037BA6A = arg1;
}

void func_00206790(s16 *arg0, s16 *arg1) {
    *arg0 = D_0037BA68;
    *arg1 = D_0037BA6A;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002067B0);

INCLUDE_ASM("asm/nonmatchings/main", func_002068A0);

s32 func_00206B88(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 r = func_002068A0(arg0, arg1, arg2, arg1 + arg3, arg2 + arg4);
    return r;
}

void func_00206BA8(s32 a, s32 b, s32 c, s32 d, s32 e) {
    D_0051BE74 = ((s32 (*)(s32, s32, s32, s32, s32, s32))func_002068A0)(D_0051BE74, a, b, c, d, e);
}

void func_00206BF8(s32 a, s32 b, s32 c, s32 d, s32 e) {
    D_0051BE74 = ((s32 (*)(s32, s32, s32, s32, s32, s32))func_002068A0)(D_0051BE74, a, b, a + c, b + d, e);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00206C48);

INCLUDE_ASM("asm/nonmatchings/main", func_00206D60);

INCLUDE_ASM("asm/nonmatchings/main", func_00206E68);

INCLUDE_ASM("asm/nonmatchings/main", func_00206F70);

INCLUDE_ASM("asm/nonmatchings/main", func_00207060);

INCLUDE_ASM("asm/nonmatchings/main", func_00207120);

INCLUDE_ASM("asm/nonmatchings/main", func_00207280);

void func_002073E0(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h) {
    D_0051BE74 = func_00207280(D_0051BE74, a, b, c, d, e, f, g, h);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00207448);

void func_00207590(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    D_0051BE74 = func_00207448(D_0051BE74, a, b, c, d, e, f);
}

INCLUDE_ASM("asm/nonmatchings/main", func_002075E8);

INCLUDE_ASM("asm/nonmatchings/main", func_00207710);

INCLUDE_ASM("asm/nonmatchings/main", func_00207830);

INCLUDE_ASM("asm/nonmatchings/main", func_002079F0);

INCLUDE_ASM("asm/nonmatchings/main", func_00207B70);

INCLUDE_ASM("asm/nonmatchings/main", func_00207C40);

INCLUDE_ASM("asm/nonmatchings/main", func_00207CF8);

INCLUDE_ASM("asm/nonmatchings/main", func_00207DF8);

INCLUDE_ASM("asm/nonmatchings/main", func_00207FE0);

INCLUDE_ASM("asm/nonmatchings/main", func_002081E8);

INCLUDE_ASM("asm/nonmatchings/main", func_00208450);

INCLUDE_ASM("asm/nonmatchings/main", func_002086B8);

INCLUDE_ASM("asm/nonmatchings/main", func_00208930);

INCLUDE_ASM("asm/nonmatchings/main", func_00208C48);

INCLUDE_ASM("asm/nonmatchings/main", func_00208E30);

INCLUDE_ASM("asm/nonmatchings/main", func_00209098);

INCLUDE_ASM("asm/nonmatchings/main", func_00209300);

void func_00209618(s32 a0, s32 a1, s32 a2, s32 a3) {
    func_00209708(a0, a1, a2, a3, 0x10, 0, 0, 0x80, 0x80, 0x80, 0x80);
}

void func_00209650(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    func_00209708(a0, a1, a2, a3, 0x10, 0, a4, 0x80, 0x80, 0x80, 0x80);
}

void func_00209688(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    func_00209708(a0, a1, a2, a3, 0x10, a4, a5, 0x80, 0x80, 0x80, 0x80);
}

void func_002096C0(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 s0, s32 s1) {
    func_00209708(a0, a1, a2, a3, 0x10, a4, a5, a6, a7, s0, s1);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00209708);

void func_00209988(s32 a, s32 b, s32 c) {
    D_0051BE74 = ((s32 (*)(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32))func_00209708)(D_0051BE74, a, b, c, 0x10, 0, 0, 0x80, 0x80, 0x80, 0x80);
}

void func_002099E8(s32 a, s32 b, s32 c, s32 d) {
    D_0051BE74 = ((s32 (*)(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32))func_00209708)(D_0051BE74, a, b, c, 0x10, 0, d, 0x80, 0x80, 0x80, 0x80);
}

void func_00209A50(s32 a, s32 b, s32 c, s32 d, s32 e) {
    D_0051BE74 = ((s32 (*)(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32))func_00209708)(D_0051BE74, a, b, c, 0x10, d, e, 0x80, 0x80, 0x80, 0x80);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00209AB8);

INCLUDE_ASM("asm/nonmatchings/main", func_00209B28);

INCLUDE_ASM("asm/nonmatchings/main", func_00209C20);

INCLUDE_ASM("asm/nonmatchings/main", func_00209CF8);

s32 func_00209DB0(s32 a, s32 b, s32 c, s32 d, s32 e) {
    u8 buf[0x20];
    s32 r;
    func_0021AA68(b, (s32)buf, 1);
    r = func_0020A398(a, -1, (s32)buf, c, d, e, 0, 0x80, 0x80, 0x80, 0x80);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00209E38);

s32 func_00209EF0(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    u8 buf[0x20];
    s32 r;
    func_0021AA90(c, (s32)buf, b, 1);
    r = func_0020A398(a, -1, (s32)buf, d, e, f, 0, 0x80, 0x80, 0x80, 0x80);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00209F80);

INCLUDE_ASM("asm/nonmatchings/main", func_0020A078);

s32 func_0020A150(s32 a, s32 b, s32 c, s32 d) {
    s32 r = func_0020A398(a, -1, b, c, d, 0, 0, 0x80, 0x80, 0x80, 0x80);
    return r;
}

s32 func_0020A198(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 r = func_0020A398(a0, -1, a1, a2, a3, a4, 0, 0x80, 0x80, 0x80, 0x80);
    return r;
}

s32 func_0020A1E8(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    s32 r = func_0020A398(a0, -1, a1, a2, a3, a4, 0, 0x80, 0x80, 0x80, a5);
    return r;
}

s32 func_0020A238(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8) {
    s32 r = func_0020A398(a0, -1, a1, a2, a3, a4, 0, a5, a6, a7, a8);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0020A290);

INCLUDE_ASM("asm/nonmatchings/main", func_0020A2C8);

INCLUDE_ASM("asm/nonmatchings/main", func_0020A2F8);

INCLUDE_ASM("asm/nonmatchings/main", func_0020A328);

INCLUDE_ASM("asm/nonmatchings/main", func_0020A360);

s32 func_0020A398(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 s0, s32 s1, s32 s2) {
    s32 r = func_0020A470(a0, a1, a2, a3, a4, 0x10, a5, a6, a7, s0, s1, s2);
    return r;
}

s32 func_0020A3E0(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9) {
    s32 r = func_0020A470(a0, -1, a1, a2, a3, 0x10, a5, 0, a6, a7, a8, a9);
    return r;
}

s32 func_0020A430(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 s0, s32 s1, s32 s2) {
    s32 r = func_0020A470(a0, a1, a2, a3, a4, 0x10, a6, 0, a7, s0, s1, s2);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0020A470);

void func_0020A7C8(s32 a, s32 b, s32 c, s32 d) {
    D_0051BE74 = func_00209DB0(D_0051BE74, a, b, c, d);
}

void func_0020A810(s32 a, s32 b, s32 c, s32 d) {
    D_0051BE74 = func_00209C20(D_0051BE74, a, b, c, d);
}

void func_0020A858(s32 a, s32 b, s32 c, s32 d, s32 e) {
    D_0051BE74 = func_00209EF0(D_0051BE74, a, b, c, d, e);
}

void func_0020A8A8(s32 a, s32 b, s32 c, s32 d, s32 e) {
    D_0051BE74 = func_0020A078(D_0051BE74, a, b, c, d, e);
}

void func_0020A8F8(s32 a, s32 b, s32 c) {
    s32 v;
    func_0021B3D8(a, (s32)&v, 0);
    D_0051BE74 = func_0020A150(D_0051BE74, a, b - v / 2, c);
}

void func_0020A970(s32 a, s32 b, s32 c) {
    s32 v;
    func_0021B3D8(a, (s32)&v, 0);
    D_0051BE74 = func_0020A150(D_0051BE74, a, b - v, c);
}

void func_0020A9E0(s32 a, s32 b, s32 c, s32 d) {
    s32 v;
    func_0021B3D8(a, (s32)&v, 0);
    D_0051BE74 = func_0020A198(D_0051BE74, a, b - v, c, d);
}

void func_0020AA60(s32 a, s32 b, s32 c) {
    D_0051BE74 = func_0020A150(D_0051BE74, a, b, c);
}

void func_0020AAA0(s32 a, s32 b, s32 c, s32 d) {
    D_0051BE74 = func_0020A198(D_0051BE74, a, b, c, d);
}

void func_0020AAE8(s32 a, s32 b, s32 c, s32 d, s32 e) {
    D_0051BE74 = func_0020A1E8(D_0051BE74, a, b, c, d, e);
}

void func_0020AB38(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h) {
    D_0051BE74 = func_0020A238(D_0051BE74, a, b, c, d, e, f, g, h);
}

void func_0020ABA0(s32 a, s32 b, s32 c, s32 d) {
    D_0051BE74 = func_0020A290(D_0051BE74, a, b, c, d);
}

void func_0020ABE8(s32 a, s32 b, s32 c, s32 d, s32 e) {
    D_0051BE74 = func_0020A2C8(D_0051BE74, a, b, c, d, e);
}

void func_0020AC38(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    D_0051BE74 = func_0020A2F8(D_0051BE74, a, b, c, d, e, f);
}

void func_0020AC90(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i) {
    D_0051BE74 = func_0020A328(D_0051BE74, a, b, c, d, e, f, g, h, i);
}

void func_0020AD10(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j) {
    D_0051BE74 = func_0020A398(D_0051BE74, a, b, c, d, e, f, g, h, i, j);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0020AD98);

INCLUDE_ASM("asm/nonmatchings/main", func_0020AF40);

INCLUDE_ASM("asm/nonmatchings/main", func_0020B140);

void func_0020B318(void) {
    D_0051BE74 = func_0020B348(D_0051BE74);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0020B348);

void func_0020B3C0(s32 a, s32 b, s32 c) {
    D_0051BE74 = func_0020B540(D_0051BE74, a, b, c, 0, 0x80, 0x80, 0x80, 0x80);
}

void func_0020B418(s32 a, s32 b, s32 c, s32 d) {
    D_0051BE74 = func_0020B540(D_0051BE74, a, b, c, d, 0x80, 0x80, 0x80, 0x80);
}

void func_0020B478(s32 a, s32 b, s32 c, s32 d, s32 e) {
    D_0051BE74 = func_0020B540(D_0051BE74, a, b, c, d, 0x80, 0x80, 0x80, e);
}

void func_0020B4D8(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h) {
    D_0051BE74 = func_0020B540(D_0051BE74, a, b, c, d, e, f, g, h);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0020B540);

void func_0020B600(s32 a, s32 b, s32 c, s32 d) {
    D_0051BE74 = func_0020B660(D_0051BE74, a, b, c, d, 0x80, 0x80, 0x80, 0x80);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0020B660);

INCLUDE_ASM("asm/nonmatchings/main", func_0020B930);

void func_0020B9E8(s32 arg0, s16 arg1, s16 arg2) {
    func_00206D60(arg1, arg2, arg1 + 0x10, arg2 + 0xE, 0x20, 0x20, 0x80, 0x80);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0020BA18);

INCLUDE_ASM("asm/nonmatchings/main", func_0020BB30);

INCLUDE_ASM("asm/nonmatchings/main", func_0020BC88);

INCLUDE_ASM("asm/nonmatchings/main", func_0020BEA0);

void func_0020C020(s32 a, s32 b, s32 c, s32 d, s32 e) {
    D_0051BE74 = func_0020BEA0(D_0051BE74, a, b, c, d, e);
}

void func_0020C070(s32 a, s32 b, s32 c, s32 d, s32 e) {
    D_0051BE74 = func_0020BEA0(D_0051BE74, a, b, c - a, d - b, e);
}

void func_0020C0C0(s32 a, s32 b, s32 c, s32 d, s32 e) {
    D_0051BE74 = func_0020C110(D_0051BE74, a, b, c, d, e);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0020C110);

INCLUDE_ASM("asm/nonmatchings/main", func_0020C388);

void func_0020C4C8(s32 a, s32 b, s32 c, s32 d, s32 e) {
    D_0051BE74 = func_0020C388(D_0051BE74, a, b, c, d, e);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0020C518);

void func_0020C6B8(s32 a, s32 b, s32 c) {
    D_0051BE74 = func_0020C518(D_0051BE74, a, b, c);
}

void func_0020C6F8(u32 arg0) {
    if (arg0 < 2) D_0037BA6C = arg0;
}

void func_0020C710(s32 a, s32 b, s32 c, s32 d) {
    D_0051BE74 = func_0020CEA0(D_0051BE74, a, b, c, d);
}

void func_0020C758(s64 arg0) {
    D_0051BE74 = (s32)func_0020CED0((s64 *)D_0051BE74, arg0);
}

void func_0020C788(s32 arg0, s32 arg1) {
    D_0051BE74 = func_0020CEE8(D_0051BE74, arg0, arg1);
}

void func_0020C7C0(void) {
    D_0051BE74 = (s32)func_0020CF08((s64 *)D_0051BE74);
}

void func_0020C7F0(s32 a, s32 b, s32 c, s32 d, s32 e) {
    D_0051BE74 = func_0020CF20(D_0051BE74, a, b, c, d, e);
}

void func_0020C840(s32 a, s32 b, s32 c, s32 d) {
    D_0051BE74 = func_0020CF58(D_0051BE74, a, b, c, d);
}

void func_0020C888(s32 a, s32 b, s32 c, s32 d) {
    D_0051BE74 = func_0020CF88(D_0051BE74, a, b, c, d);
}

void func_0020C8D0(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h) {
    D_0051BE74 = func_0020CFB8(D_0051BE74, a, b, c, d, e, f, g, h);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0020C938);

void func_0020C9E0(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) {
    D_0051BE74 = func_0020D088(D_0051BE74, a, b, c, d, e, f, g);
}

void func_0020CA40(s32 a, s32 b, s32 c) {
    D_0051BE74 = func_0020D0D0(D_0051BE74, a, b, c);
}

void func_0020CA80(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    D_0051BE74 = func_0020D0F8(D_0051BE74, a, b, c, d, e, f);
}

void func_0020CAD8(s64 arg0) {
    D_0051BE74 = (s32)func_0020D138((s64 *)D_0051BE74, arg0);
}

void func_0020CB08(s32 a, s32 b, s32 c, s32 d, s32 e) {
    D_0051BE74 = func_0020D150(D_0051BE74, a, b, c, d, e);
}

void func_0020CB58(s32 arg0, s32 arg1) {
    D_0051BE74 = (s32)func_0020D188((s32 *)D_0051BE74, arg0, arg1);
}

void func_0020CB90(s32 a, s32 b, s32 c, s32 d) {
    D_0051BE74 = (s32)func_0020D1A8((s32 *)D_0051BE74, a, b, c, d);
}

void func_0020CBD8(s32 arg0, s32 arg1) {
    D_0051BE74 = (s32)func_0020D1C8((s32 *)D_0051BE74, arg0, arg1);
}

void func_0020CC10(s32 a, s32 b, s32 c, s32 d) {
    D_0051BE74 = (s32)func_0020D1E0((s32 *)D_0051BE74, a, b, c, d);
}

void func_0020CC58(s64 arg0) {
    D_0051BE74 = (s32)func_0020D1F8((s64 *)D_0051BE74, arg0);
}

void func_0020CC88(s32 arg0, s32 arg1) {
    D_0051BE74 = (s32)func_0020D260((u32 *)D_0051BE74, arg0, arg1);
}

void func_0020CCC0(s32 a, s32 b, s32 c) {
    D_0051BE74 = (s32)func_0020D290((u32 *)D_0051BE74, a, b, c);
}

void func_0020CD00(s32 a, s32 b, s32 c, s32 d) {
    D_0051BE74 = (s32)func_0020D2C0((u32 *)D_0051BE74, a, b, c, d);
}

void func_0020CD48(s32 arg0, s32 arg1) {
    D_0051BE74 = (s32)func_0020D228((s32 *)D_0051BE74, arg0, arg1);
}

void func_0020CD80(s32 a, s32 b, s32 c) {
    D_0051BE74 = (s32)func_0020D248((s32 *)D_0051BE74, a, b, c);
}

void func_0020CDC0(s64 arg0) {
    D_0051BE74 = (s32)func_0020D320((s64 *)D_0051BE74, arg0);
}

void func_0020CDF0(s32 a, s32 b, s32 c) {
    D_0051BE74 = func_0020D338(D_0051BE74, a, b, c);
}

void func_0020CE30(s64 arg0) {
    D_0051BE74 = (s32)func_0020D360((s64 *)D_0051BE74, arg0);
}

void func_0020CE60(s32 a, s32 b, s32 c) {
    D_0051BE74 = func_0020D378(D_0051BE74, a, b, c);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0020CEA0);

s64 *func_0020CED0(s64 *arg0, s64 arg1) {
    arg0[0] = arg1;
    arg0[1] = 0x49;
    return arg0 + 2;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0020CEE8);

s64 *func_0020CF08(s64 *arg0) {
    arg0[0] = 0;
    arg0[1] = 0x3F;
    return arg0 + 2;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0020CF20);

INCLUDE_ASM("asm/nonmatchings/main", func_0020CF58);

INCLUDE_ASM("asm/nonmatchings/main", func_0020CF88);

INCLUDE_ASM("asm/nonmatchings/main", func_0020CFB8);

INCLUDE_ASM("asm/nonmatchings/main", func_0020D008);

INCLUDE_ASM("asm/nonmatchings/main", func_0020D088);

INCLUDE_ASM("asm/nonmatchings/main", func_0020D0D0);

INCLUDE_ASM("asm/nonmatchings/main", func_0020D0F8);

s64 *func_0020D138(s64 *arg0, s64 arg1) {
    arg0[0] = arg1;
    arg0[1] = 0x46;
    return arg0 + 2;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0020D150);

s32 *func_0020D188(s32 *arg0, s32 arg1, s32 arg2) {
    arg0[0] = arg1 * 16 + 8;
    arg0[1] = arg2 * 16 + 8;
    return arg0 + 4;
}

s32 *func_0020D1A8(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    arg0[0] = arg1 * 16 + arg2;
    arg0[1] = arg3 * 16 + arg4;
    return arg0 + 4;
}

s32 *func_0020D1C8(s32 *arg0, s32 arg1, s32 arg2) {
    arg0[0] = arg1;
    arg0[1] = arg2;
    arg0[2] = 0x1000;
    return arg0 + 4;
}

s32 *func_0020D1E0(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    arg0[0] = arg1;
    arg0[1] = arg2;
    arg0[2] = arg3;
    arg0[3] = arg4;
    return arg0 + 4;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0020D1F8);

s32 *func_0020D228(s32 *arg0, s32 arg1, s32 arg2) {
    arg0[0] = arg1;
    arg0[1] = arg2;
    arg0[2] = 0x10;
    arg0[3] = 0;
    return arg0 + 4;
}

s32 *func_0020D248(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    arg0[0] = arg1;
    arg0[1] = arg2;
    arg0[2] = arg3;
    arg0[3] = 0;
    return arg0 + 4;
}

u32 *func_0020D260(u32 *arg0, s32 arg1, s32 arg2) {
    arg0[0] = (arg1 + 0x700) << 4;
    arg0[1] = (arg2 + 0x730) << 4;
    arg0[2] = 0x10;
    arg0[3] = 0;
    return arg0 + 4;
}

u32 *func_0020D290(u32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    arg0[0] = (arg1 + 0x700) << 4;
    arg0[1] = (arg2 + 0x730) << 4;
    arg0[2] = arg3 << 4;
    arg0[3] = 0;
    return arg0 + 4;
}

u32 *func_0020D2C0(u32 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    arg0[0] = (arg1 + 0x700) << 4;
    arg0[1] = (arg2 + 0x730) << 4;
    arg0[2] = arg3 << 4;
    arg0[3] = arg4 << 4;
    return arg0 + 4;
}

u32 *func_0020D2F0(u32 *arg0, s32 arg1, s32 arg2) {
    arg0[0] = (arg1 + 0x6C0) << 4;
    arg0[1] = (arg2 + 0x790) << 4;
    arg0[2] = 0x10;
    arg0[3] = 0;
    return arg0 + 4;
}

s64 *func_0020D320(s64 *arg0, s64 arg1) {
    arg0[0] = arg1;
    arg0[1] = 0x4B;
    return arg0 + 2;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0020D338);

s64 *func_0020D360(s64 *arg0, s64 arg1) {
    arg0[1] = 0xA;
    arg0[0] = arg1 << 56;
    return arg0 + 2;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0020D378);

void func_0020D3A0(void) {
    func_0020D468(0, 0, 0x1FF, 0x19F);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0020D3B8);

void func_0020D468(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0020D3B8(arg0, arg1, arg0 + arg2, arg1 + arg3);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0020D478);

void func_0020D4D8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0020D478(arg0, arg1, arg0 + arg2, arg1 + arg3);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0020D4E8);

INCLUDE_ASM("asm/nonmatchings/main", func_0020D528);

INCLUDE_ASM("asm/nonmatchings/main", func_0020D568);

void func_0020D5A8(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_0020D5B0);

INCLUDE_ASM("asm/nonmatchings/main", func_0020D6C0);

INCLUDE_ASM("asm/nonmatchings/main", func_0020D868);

void func_0020DAA0(s32 a, s32 b, s32 c, s32 d, s32 e) {
    D_0051BE74 = func_0020DAF0(D_0051BE74, a, b, c, d, e);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0020DAF0);

INCLUDE_ASM("asm/nonmatchings/main", func_0020DCB0);

INCLUDE_ASM("asm/nonmatchings/main", func_0020DE98);

s32 func_0020E090(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 r = func_0020A238(arg0, arg1, arg2, arg3, arg4, 0x80, 0x80, 0x80, 0x80);
    return r;
}

s32 func_0020E0C0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 r = func_0020A238(arg0, arg1, arg2, arg3, arg4, 0x80, 0x80, 0x80, 0x80);
    return r;
}

void func_0020E0F0(s32 a, s32 b, s32 c, s32 d, s32 e) {
    D_0051BE74 = ((s32 (*)(s32, s32, s32, s32, s32, s32))func_0020E0C0)(D_0051BE74, a, b, c, d, e);
}

s32 func_0020E140(s32 arg0) {
    return arg0;
}

s32 func_0020E148(s32 arg0) {
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0020E150);

void func_0020E1F0(s32 a, s32 b, s32 c, s32 d) {
    D_0051BE74 = func_0020E2B8(D_0051BE74, a, b, c, d);
}

void func_0020E238(s32 a, s32 b, s32 c) {
    D_0051BE74 = func_0020E278(D_0051BE74, a, b, c);
}

s32 func_0020E278(s32 a, s32 b, s32 c, s32 d) {
    s32 r;
    if ((u32)(b - 0x40) < 0x10) b = (b & 0xF) << 12;
    else b = 1 << (b & 0xF);
    r = func_0020E2B8(a, b, c, d, 1);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0020E2B8);

INCLUDE_ASM("asm/nonmatchings/main", func_0020E3E0);

INCLUDE_ASM("asm/nonmatchings/main", func_0020E500);

INCLUDE_ASM("asm/nonmatchings/main", func_0020E748);

INCLUDE_ASM("asm/nonmatchings/main", func_0020E770);

void func_0020E7B0(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) {
    D_0051BE74 = ((s32 (*)(s32, s32, s32, s32, s32, s32, s32, s32))func_0020E500)(D_0051BE74, a, b, c, d, e, f, g);
}

s32 func_0020E810(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h) {
    s32 r = ((s32 (*)(s32, s32, s32, s32, s32, s32, s32, s32))func_0020E500)(a, func_00220068(b), c, d, e, f, g, h);
    return r;
}

void func_0020E8A8(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) {
    D_0051BE74 = func_0020E810(D_0051BE74, a, b, c, d, e, f, g);
}

s32 func_0020E908(s32 arg0, s32 arg1) {
    s32 r = func_0020E748(arg0, arg1);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0020E928);

s32 func_0020E968(s32 arg0, s32 arg1) {
    s32 r = func_0020E748(arg0, arg1 + 0x50);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0020E988);

s32 func_0020E9C8(s32 arg0, s32 arg1) {
    s32 r = func_0020E500(arg0, arg1 + 0x1e);
    return r;
}

void func_0020E9E8(s32 a, s32 b, s32 c) {
    D_0051BE74 = ((s32 (*)(s32, s32, s32, s32, s32, s32, s32, s32))func_0020E9C8)(D_0051BE74, a, b, c, 0x80, 0x80, 0x80, 0x80);
}

void func_0020EA38(s32 a, s32 b, s32 c, s32 d) {
    D_0051BE74 = ((s32 (*)(s32, s32, s32, s32, s32, s32, s32, s32))func_0020E9C8)(D_0051BE74, a, b, c, 0x80, 0x80, 0x80, d);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0020EA90);

s32 func_0020EC28(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    s32 r = func_0020EA90(a0, 0, a1, a2, a3, a4, a5, a6);
    return r;
}

void func_0020EC70(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    D_0051BE74 = func_0020EC28(D_0051BE74, a, b, c, d, e, f);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0020ECC8);

void func_0020ED60(s32 a, s32 b, s32 c, s32 d) {
    D_0051BE74 = func_0020ECC8(D_0051BE74, a, b, c, d);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0020EDA8);

void func_0020EEB8(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h) {
    D_0051BE74 = func_0020EDA8(D_0051BE74, a, b, c, d, e, f, g, h);
}

s32 func_0020EF20(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 r = func_0020EDA8(arg0, arg1, arg2, arg3, arg4, 0x80, 0x80, 0x80, 0x80);
    return r;
}

void func_0020EF50(s32 a, s32 b, s32 c, s32 d) {
    D_0051BE74 = func_0020EDA8(D_0051BE74, a, b, c, d, 0x80, 0x80, 0x80, 0x80);
}

s32 func_0020EFB0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 r = func_0020EDA8(arg0, arg1, arg2, arg3, 0, 0x80, 0x80, 0x80, 0x80);
    return r;
}

void func_0020EFE0(s32 a, s32 b, s32 c) {
    D_0051BE74 = func_0020EDA8(D_0051BE74, a, b, c, 0, 0x80, 0x80, 0x80, 0x80);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0020F038);

void func_0020F1E8(s32 a, s32 b, s32 c) {
    D_0051BE74 = func_0020F038(D_0051BE74, a, b, c);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0020F228);

void func_0020F990(s32 a, s32 b, s32 c, s32 d, s32 e) {
    D_0051BE74 = func_0020F228(D_0051BE74, a, b, c, d, e);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0020F9E0);

INCLUDE_ASM("asm/nonmatchings/main", func_0020FA90);

INCLUDE_ASM("asm/nonmatchings/main", func_0020FB50);

void func_0020FC60(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) {
    D_0051BE74 = func_0020FB50(D_0051BE74, a, 0, b, c, d, e, f, g);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0020FCC0);

INCLUDE_ASM("asm/nonmatchings/main", func_0020FD88);

INCLUDE_ASM("asm/nonmatchings/main", func_0020FE60);

void func_0020FF48(s32 a0, s32 a1, s32 a2, s32 a3) {
    func_00210060(a0, a1, a2, func_0020FE60(a3));
}

INCLUDE_ASM("asm/nonmatchings/main", func_0020FF98);

INCLUDE_ASM("asm/nonmatchings/main", func_00210060);

void func_00210130(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h) {
    D_0051BE74 = func_0020FB50(D_0051BE74, a, b, c, d, e, f, g, h);
}

void func_00210198(s32 a, s32 b, s32 c, s32 d, u32 e) {
    D_0051BE74 = func_0020FB50(D_0051BE74, a, b, c, d, e & 0xFF, (e >> 8) & 0xFF, (e >> 16) & 0xFF, e >> 24);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00210200);

void func_002102D0(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) {
    D_0051BE74 = func_00210200(D_0051BE74, a, b, c, d, e, f, g);
}

void func_00210330(s32 a, s32 b, s32 c, u32 d) {
    D_0051BE74 = func_00210200(D_0051BE74, a, b, c, d & 0xFF, (d >> 8) & 0xFF, (d >> 16) & 0xFF, d >> 24);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00210390);

void func_00210438(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) {
    D_0051BE74 = func_00210390(D_0051BE74, a, b, c, d, e, f, g);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00210498);

void func_00210648(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) {
    D_0051BE74 = func_00210498(D_0051BE74, (s8)a, b, c, d, e, f, g);
}

INCLUDE_ASM("asm/nonmatchings/main", func_002106A8);

void func_00210940(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) {
    D_0051BE74 = func_002106A8(D_0051BE74, a, b, c, d, e, f, g);
}

void func_002109A0(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h) {
    D_0051BE74 = func_00210A08(D_0051BE74, a, b, c, d, e, f, g, h);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00210A08);

INCLUDE_ASM("asm/nonmatchings/main", func_00210D38);

void func_00210E38(s32 a, s32 b, s32 c) {
    D_0051BE74 = func_00210D38(D_0051BE74, a, b, c);
}

void func_00210E78(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h) {
    D_0051BE74 = func_00210EE0(D_0051BE74, a, b, c, d, e, f, g, h);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00210EE0);

INCLUDE_ASM("asm/nonmatchings/main", func_002110C0);

void func_00211200(s32 a, s32 b, s32 c, s32 d, s32 e) {
    D_0051BE74 = func_002110C0(D_0051BE74, a, b, c, d, e);
}

void func_00211250(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    D_0051BE74 = func_002112C8(D_0051BE74, a, b, c, d, e, f);
}

s32 func_002112A8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 r = func_002112C8(arg0, arg1, arg2, arg3, arg4, 0x80000000, 0);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002112C8);

INCLUDE_ASM("asm/nonmatchings/main", func_002115A0);

void func_00211728(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) {
    D_0051BE74 = func_002115A0(D_0051BE74, a, b, c, d, e, f, g);
}

void func_00211788(s32 a, s32 b, s32 c, s32 d, s32 e) {
    D_0051BE74 = func_002126C0(D_0051BE74, a, b, c - a, d - b, e);
}

void func_002117D8(s32 a, s32 b, s32 c, s32 d, s32 e) {
    D_0051BE74 = func_002126C0(D_0051BE74, a, b, c, d, e);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00211828);

INCLUDE_ASM("asm/nonmatchings/main", func_00211C10);

s32 func_002126C0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 r = func_00211C10(arg0, arg1, arg2, 1, arg3, arg4, arg5);
    return r;
}

void func_002126F0(s32 a, s32 b, s32 c, s32 d, s32 e) {
    D_0051BE74 = func_002126C0(D_0051BE74, a, b, c, d, e);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00212740);

u8 *func_00212858(s32 a) {
    switch (a) { case 1: return D_0051FE80;
    case 2: return D_0051FEE0;
    case 3: return D_0051FF40;
    } return D_0051FE80;
}

void func_002128B8(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h) {
    D_0051BE74 = func_00212920(D_0051BE74, a, b, c, d, e, f, g, h);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00212920);

INCLUDE_ASM("asm/nonmatchings/main", func_00212AC8);

void func_00212D10(s32 a, s32 b, s32 c) {
    D_0051BE74 = func_00212AC8(D_0051BE74, a, b, c);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00212D50);

INCLUDE_ASM("asm/nonmatchings/main", func_00212DF0);

void func_00213128(s32 a, s32 b, s32 c, s32 d, s32 e) {
    D_0051BE74 = func_00212DF0(D_0051BE74, a, b, c, d, e);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00213178);

void func_002134B0(s32 a, s32 b, s32 c, s32 d, s32 e) {
    D_0051BE74 = func_00213178(D_0051BE74, a, b, c, d, e);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00213500);

INCLUDE_ASM("asm/nonmatchings/main", func_00213958);

s32 func_00213C60(s32 arg0) {
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00213C68);

INCLUDE_ASM("asm/nonmatchings/main", func_00213D80);

INCLUDE_ASM("asm/nonmatchings/main", func_00213E10);

void func_00214010(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) {
    D_0051BE74 = func_00213E10(D_0051BE74, a, b, c, d, e, f, g);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00214070);

s32 func_002140D8(s32 arg0) {
    s32 r = func_00214070(D_0037C340, arg0);
    return r;
}

s32 func_00214100(s32 arg0) {
    s32 r = func_00214070(D_0037C344, arg0);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00214128);

INCLUDE_ASM("asm/nonmatchings/main", func_00214160);

void func_00214A90(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 s0, s32 s1) {
    func_00214160(a0, a1, a2, a3, a4, a5, a6, a7, s0, s1, -1, -1, -1, -1);
}

s32 func_00214AD0(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    func_00214A90(a0, a1, a2, 1, a3, a4, a5, a6, a7, 1);
}

void func_00214B18(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) {
    D_0051BE74 = func_00214AD0(D_0051BE74, a, b, c, d, e, f, g);
}

s32 func_00214B78(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 r = func_00214AD0(arg0, arg1, arg2, D_0037C340, arg3, arg4, 0x3D40, 0x2EA8);
    return r;
}

s32 func_00214BB0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 r = func_00214AD0(arg0, arg1, arg2, D_0037C344, arg3, arg4, 0x3E00, 0x2EC8);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00214BE8);

void func_00214CA8(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    func_00214A90(a0, a1, a2, 1, D_0037C340, a3 + 0x32, a4, 0x3F00, 0x2EDC, 0);
}

void func_00214CE8(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    func_00214A90(a0, a1, a2, 1, 0x1B34000, a3 + 0x32, a4, 0x2F00, 0x3640, 0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00214D28);

void func_00214D80(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_00214B18(arg0, arg1, D_0037C340, arg2, arg3, 0x3D40, 0x2EA8);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00214DA0);

void func_00214E18(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_00214B18(arg0, arg1, D_0037C344, arg2, arg3, 0x3E00, 0x2EC8);
}

void func_00214E38(s32 a, s32 b, s32 c, s32 d) {
    D_0051BE74 = ((s32 (*)(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32))func_00214A90)(D_0051BE74, a, b, 1, D_0037C344, c, d, 0x3E00, 0x2EC8, 0);
}

void func_00214E98(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_00214B18(arg0, arg1, D_0037C344, arg2, arg3, 0x3580, 0x3670);
}

void func_00214EB8(s32 a, s32 b, s32 c, s32 d) {
    D_0051BE74 = ((s32 (*)(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32))func_00214A90)(D_0051BE74, a, b, 1, D_0037C344, c, d, 0x3580, 0x3670, 0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00214F18);

void func_00214F90(s32 a, s32 b, s32 c, s32 d, s32 e) {
    D_0051BE74 = ((s32 (*)(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32))func_00214A90)(D_0051BE74, a, b, c, D_0037C344, d, e, 0x3E00, 0x2EC8, 0);
}

void func_00214FF8(s32 a, s32 b, s32 c) {
    D_0051BE74 = func_00214BE8(D_0051BE74, a, b, c);
}

void func_00215038(s32 a, s32 b, s32 c, s32 d) {
    D_0051BE74 = ((s32 (*)(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32))func_00214A90)(D_0051BE74, a, b, 1, D_0037C340, c + 0x32, d, 0x3F00, 0x2EDC, 0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00215098);

void func_00215110(s32 a, s32 b, s32 c, s32 d) {
    D_0051BE74 = ((s32 (*)(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32))func_00214A90)(D_0051BE74, a, b, 1, 0x1B34000, c + 0x32, d, 0x2F00, 0x3640, 0);
}

void func_00215170(s32 a, s32 b, s32 c, s32 d) {
    D_0051BE74 = func_002151B8(D_0051BE74, a, b, c, d);
}

INCLUDE_ASM("asm/nonmatchings/main", func_002151B8);

INCLUDE_ASM("asm/nonmatchings/main", func_00215618);

void func_002158B8(s32 a, s32 b, s32 c) {
    D_0051BE74 = func_00215618(D_0051BE74, a, b, c);
}

void func_002158F8(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    D_0051BE74 = func_00215950(D_0051BE74, a, b, c, d, e, f);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00215950);

void func_00215BB8(s32 a, s32 b, s32 c, s32 d) {
    D_0051BE74 = func_00215C00(D_0051BE74, a, b, c, d);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00215C00);

INCLUDE_ASM("asm/nonmatchings/main", func_00215D18);

INCLUDE_ASM("asm/nonmatchings/main", func_00215F40);

void func_002160F0(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j) {
    D_0051BE74 = func_00215F40(D_0051BE74, a, b, c, d, e, f, g, h, i, j);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00216178);

INCLUDE_ASM("asm/nonmatchings/main", func_00216220);

INCLUDE_ASM("asm/nonmatchings/main", func_002163A0);

INCLUDE_ASM("asm/nonmatchings/main", func_002165D0);

INCLUDE_ASM("asm/nonmatchings/main", func_00216660);

INCLUDE_ASM("asm/nonmatchings/main", func_00216738);

INCLUDE_ASM("asm/nonmatchings/main", func_002167C0);

INCLUDE_ASM("asm/nonmatchings/main", func_00216880);

INCLUDE_ASM("asm/nonmatchings/main", func_00216910);

void func_00216A90(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h) {
    D_0051BE74 = func_00216910(D_0051BE74, a, b, c, d, e, f, g, h);
}

void func_00216AF8(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    D_0051BE74 = func_00216B50(D_0051BE74, a, b, c, d, e, f);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00216B50);

void func_00216D20(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    D_0051BE74 = func_00216D78(D_0051BE74, a, b, c, d, e, f);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00216D78);

void *func_00216FA0(void) {
    return &D_0051FFA0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00216FB0);

INCLUDE_ASM("asm/nonmatchings/main", func_00217110);

void func_002171C0(s32 a) {
    if (a == -1) { D_00373EE4 = 0;
    return;
    } if ((u32)a < 0x1A) { u8 *b = D_0036C710;
    *(s32 *)(b + 0x77D4) |= 1 << a;
    return;
    } if (a == 0xFF) D_00373EE4 = 0x3FFFFFF;
}

s32 func_00217220(void) {
    return D_00373EE4;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00217230);

s32 func_00217570(void) {
    return D_0053B850;
}

void func_00217580(void) {
    func_00219288();
    D_00534C1C = 0xFF;
    D_00534C20 = 0;
    func_00217878();
    func_00217688(0);
    func_00230A98();
    func_002208E8();
    func_002205B8();
}

void func_002175D0(void) {
    func_00235ED8();
}

void func_002175D8(void) {
    if (D_0037BB3C == 1) return;
    func_0021E670();
    if (D_00534C1C != 0xFF) { func_00217688(D_00534C1C);
    D_00534C1C = 0xFF;
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_00217630);

s32 func_00217668(void) {
    return D_00534C20;
}

void func_00217678(s32 arg0) {
    D_00534C1C = arg0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00217688);

void func_00217838(void) {
    s32 i;
    for (i = 0;
    i < 8;
    i++) func_002178E0(i);
}

void func_00217870(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_00217878);

INCLUDE_ASM("asm/nonmatchings/main", func_002178E0);

INCLUDE_ASM("asm/nonmatchings/main", func_002179D0);

INCLUDE_ASM("asm/nonmatchings/main", func_00217D50);

INCLUDE_ASM("asm/nonmatchings/main", func_00217EB0);

void func_00217F88(s32 arg0) {
    u8 **pp = &D_0053A630[arg0];
    **pp = 1;
    *(s32 *)(*pp + 0x48) = 1;
    *(s32 *)(*pp + 4) = 0;
}

void func_00217FB8(s32 arg0) {
    u8 *p = D_0053A630[arg0];
    if (*(s8 *)p != 0) *(s32 *)(p + 4) = 7;
}

void func_00217FE8(void) {
    s32 i;
    for (i = 0;
    i < 8;
    i++) func_00217FB8(i);
}

s32 func_00218020(s32 i) {
    u8 **p = &D_0053A630[i];
    s32 r = func_0033EBE0((s32)*p, 0, 0x5A0);
    **p = 0;
    return r;
}

void func_00218068(void) {
    s32 i;
    for (i = 0;
    i < 8;
    i++) func_00218020(i);
}

INCLUDE_ASM("asm/nonmatchings/main", func_002180A0);

void func_002183A0(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_002183A8);

void func_00218458(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_00218468(arg0, arg1, arg2, arg3, -1, -1);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00218468);

INCLUDE_ASM("asm/nonmatchings/main", func_00218750);

INCLUDE_ASM("asm/nonmatchings/main", func_00218858);

INCLUDE_ASM("asm/nonmatchings/main", func_002189A0);

INCLUDE_ASM("asm/nonmatchings/main", func_00218A20);

INCLUDE_ASM("asm/nonmatchings/main", func_00218A98);

void func_00218B30(s32 arg0, s32 arg1) {
    D_0053A630[arg0][8] = arg1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00218B50);

void func_00218CE0(s32 i) {
    s32 j;
    u8 **p = D_0053A630;
    for (j = 7;
    j >= 0;
    j--) { (*p)[9] = 0;
    p++;
    } D_0053A630[i][9] = 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00218D28);

s32 func_00218E40(void) {
    return D_0053B854;
}

s32 func_00218E50(void) {
    return D_0053B858;
}

s32 func_00218E60(void) {
    return D_0053B85C;
}

s32 func_00218E70(void) {
    return D_0053B860;
}

s32 func_00218E80(void) {
    return D_0053B864;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00218E90);

void func_00218F08(void) {
    u8 *p = func_001D1578();
    u16 a = D_0037BB5C;
    u16 b = D_0037BB5E;
    *(u16 *)(p + 0x5C) = a;
    *(u16 *)(p + 0x5E) = b;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00218F40);

s32 func_00219008(s32 arg0) {
    return *(s32 *)(D_00520260 + arg0 * 16);
}

s32 func_00219020(s32 arg0) {
    s32 *p = (s32 *)(D_00520260 + arg0 * 16);
    return p[1];
}

s32 func_00219038(void) {
    return D_005202BC;
}

s32 func_00219048(void) {
    return D_005202C0;
}

s32 func_00219058(void) {
    return D_005202B8;
}

s32 func_00219068(void) {
    return D_005202B4;
}

s32 func_00219078(void) {
    return D_005202C4;
}

s32 func_00219088(void) {
    return D_005202D4;
}

s32 func_00219098(void) {
    return D_005202D8;
}

void *func_002190A8(void) {
    return &D_005202E0;
}

void func_002190B8(s32 a) {
    ((void (*)(s32))func_001CF738)(a);
    D_0037BAA4 = 0;
    if (a == 1) D_0037BAA8 = 4;
    else D_0037BAA8 = 0x12;
    D_0037BAAC = 0;
    D_0037BAB0 = 0;
    D_0037BAB4 = 0;
}

s32 func_00219120(void) {
    return D_0037BAAC;
}

s32 func_00219130(void) {
    return D_0037BAAC;
}

s32 func_00219140(void) {
    return D_0037BAB0;
}

s32 func_00219150(void) {
    s32 v = func_00218E60();
    if (v == 1 && func_001CF6E8() == v) return 4;
    return 0x12;
}

void func_002191A0(s32 a) {
    func_001CF738();
    D_0037BAB8 = 0;
    if (a == 1) D_0037BABC = 4;
    else D_0037BABC = 0x12;
    D_0037BAC0 = 0;
}

s32 func_002191F8(void) {
    return D_0037BAC0;
}

void func_00219208(void) {
}

s32 func_00219210(s32 arg0) {
    s32 r;
    if (arg0 >= 15) r = func_001CD9B0(arg0);
    else r = func_001D0160(arg0);
    return r;
}

s32 func_00219248(s32 a) {
    s32 v;
    u16 *p = (u16 *)func_001CE7D8(a, func_001D1CD8(a), &v);
    return v + *p;
}

void func_00219288(void) {
    func_0033EBE0((s32)D_0037BAF0, 0, 0x1E);
}

INCLUDE_ASM("asm/nonmatchings/main", func_002192A0);

INCLUDE_ASM("asm/nonmatchings/main", func_00219500);

void func_00219730(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    func_00219500(arg0, arg1, 0, arg2, arg3, arg4, arg5, arg6);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00219758);

INCLUDE_ASM("asm/nonmatchings/main", func_002197F8);

INCLUDE_ASM("asm/nonmatchings/main", func_00219988);

void func_00219AF8(void) {
    u8 *e = D_00520260 + func_00217630() * 16;
    func_00219730(*(s32 *)e, 0x3C00, 0x14, 0, 0, *(s16 *)(e + 0xC), *(s16 *)(e + 0xE));
    func_00219730(D_005202C4, 0x2EA0, 0, 0, 0, 0x40, 0x40);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00219B68);

INCLUDE_ASM("asm/nonmatchings/main", func_00219C48);

INCLUDE_ASM("asm/nonmatchings/main", func_00219D60);

void func_00219EA8(void) {
    s32 *a = func_002BCFF8(func_002F6F38(), 2, 0);
    s32 *b = func_002BCFF8(func_002F6F38(), 3, 0);
    func_002DF988(a, 1);
    func_002DFC70(b, 1);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00219F18);

INCLUDE_ASM("asm/nonmatchings/main", func_00219F90);

INCLUDE_ASM("asm/nonmatchings/main", func_0021A038);

s32 func_0021A0B8(void) {
    s32 r = ((s32 (*)(s32))*(s32 *)((u8 *)func_00172340() + 8))(1);
    return r;
}

s32 func_0021A0E0(void) {
    s32 r = ((s32 (*)(s32))*(s32 *)((u8 *)func_00172340() + 8))(0);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0021A108);

void *func_0021A328(void) {
    return &D_00483D38;
}

void *func_0021A338(void) {
    return &D_00483D38;
}

void *func_0021A348(void) {
    return &D_00483D38;
}

void *func_0021A358(void) {
    return &D_00483D38;
}

void func_0021A368(void) {
}

void func_0021A370(void) {
    func_0034B160(D_00483D50);
    func_00219288();
    func_002205B8();
    D_0037BB3C = 1;
    D_0037BB40 = 0;
    D_0053BAE8 = 0;
}

void func_0021A3C0(void) {
    D_0037BB40 = 1;
    if (D_0053BAE8 & 1) func_002179D0();
    D_0053BAE8++;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0021A410);

void func_0021A668(void) {
    func_0034B160(D_00483D60);
    D_0037BB40 = 0;
    D_0037BB3C = 0;
}

void func_0021A698(void) {
    D_0037BB44 = 0;
}

s32 func_0021A6A8(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0021A6B0);

s32 func_0021AA68(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_0021A6B0(arg0, arg1, 0, 0, arg2 | 0x10000);
    return r;
}

s32 func_0021AA90(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 r = func_0021A6B0(arg0, arg1, arg2, 0, arg3 | 0x10000);
    return r;
}

s32 func_0021AAB8(s32 arg0, s32 arg1) {
    s32 r = func_0021A6B0(arg0, arg1, 0, 0, 0x20000);
    return r;
}

s32 func_0021AAE0(s32 arg0, s32 arg1) {
    s32 r = func_0021A6B0(0, arg1, arg0, 0, 0x10004);
    return r;
}

s32 func_0021AB10(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_0021A6B0(arg0, arg2, arg1, 0, 0x10008);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0021AB40);

INCLUDE_ASM("asm/nonmatchings/main", func_0021AE50);

s32 func_0021B0C0(s32 arg0, s32 arg1) {
    s32 b[4];
    func_0021B148(arg0, b, 0, arg1);
    return b[0];
}

INCLUDE_ASM("asm/nonmatchings/main", func_0021B0E8);

INCLUDE_ASM("asm/nonmatchings/main", func_0021B148);

s32 func_0021B3B8(s32 arg0, s32 * arg1, s32 arg2, s32 arg3) {
    s32 r = func_0021B148(arg0, arg1, arg2, arg3);
    return r;
}

s32 func_0021B3D8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_0021B500(-1, arg0, arg1, arg2, 0, 0, 0);
    return r;
}

s32 func_0021B410(s32 a, s32 b, s32 c, s32 d, s32 e) {
    s32 r = func_0021B500(-1, a, b, c, d, e, 0);
    return r;
}

s32 func_0021B450(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 r = func_0021B500(arg0, arg1, arg2, arg3, 0, 0, 0);
    return r;
}

s32 func_0021B478(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 r = func_0021B500(arg0, arg1, arg2, arg3, arg4, arg5, 0);
    return r;
}

s32 func_0021B498(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 r = func_0021B500(arg0, arg1, arg2, arg3, arg4, arg5, 1);
    return r;
}

s32 func_0021B4B8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 r = func_0021B500(arg0, arg1, arg2, arg3, 0, 0, 2);
    return r;
}

s32 func_0021B4E0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 r = func_0021B500(arg0, arg1, arg2, arg3, arg4, arg5, 2);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0021B500);

void func_0021BB70(s32 arg0, s32 arg1, u8 arg2) {
    *(arg1 * 8 + D_0053B750[arg0]) = arg2;
}

void func_0021BB98(s32 arg0, s32 arg1, s32 arg2) {
    *(s32 *)(arg1 * 8 + D_0053B750[arg0] + 4) = arg2;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0021BBC0);

INCLUDE_ASM("asm/nonmatchings/main", func_0021BBF0);

INCLUDE_ASM("asm/nonmatchings/main", func_0021BC18);

void func_0021BC48(s32 arg0, s32 arg1, s32 arg2) {
    *(s32 *)(arg1 * 8 + D_0053B750[arg0] + 4) = arg2;
}

s32 func_0021BC70(s32 arg0, s32 arg1) {
    return *(s32 *)(arg1 * 8 + D_0053B750[arg0] + 4);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0021BC98);

s32 func_0021BD90(s32 arg0) {
    s32 b[4];
    u16 *p = (u16 *)func_001CE6B8(arg0, b);
    return b[0] + *p;
}

s32 func_0021BDB8(s32 arg0) {
    s32 b[4];
    u16 *p = (u16 *)func_001CE858(arg0, b);
    return b[0] + *p;
}

s32 func_0021BDE0(s32 arg0) {
    s32 r = func_001DFEC0(arg0);
    return r;
}

s32 func_0021BE00(s32 arg0) {
    s32 b[4];
    u16 *p = (u16 *)func_001CE7D8(-1, arg0, b);
    return b[0] + *p;
}

s32 func_0021BE30(s32 arg0) {
    s32 b[4];
    u16 *p = (u16 *)func_001CE830(arg0, b);
    return b[0] + *p;
}

s32 func_0021BE58(void) {
    s32 r = func_001D3CE0();
    return r;
}

s32 func_0021BE78(s32 arg0) {
    s32 b[4];
    u16 *p = (u16 *)func_001CE088(arg0, b);
    return b[0] + *p;
}

s32 func_0021BEA0(s32 arg0) {
    s32 b[4];
    u16 *p = (u16 *)func_001CE6E0(arg0, b);
    return b[0] + *p;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0021BEC8);

INCLUDE_ASM("asm/nonmatchings/main", func_0021C430);

INCLUDE_ASM("asm/nonmatchings/main", func_0021C4D8);

s32 func_0021C6B0(void) {
    s32 r = func_0021BEC8();
    return r;
}

s32 func_0021C6D0(s32 arg0) {
    s32 r = func_0021C430(-1, arg0);
    return r;
}

void func_0021C6F0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0021C4D8(-1, arg0, arg1, arg2, arg3);
}

s32 func_0021C710(s32 arg0, s32 arg1) {
    s32 r = func_0021C430(arg0, arg1);
    return r;
}

void func_0021C730(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_0021C4D8(arg0, arg1, arg2, arg3, arg4);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0021C738);

INCLUDE_ASM("asm/nonmatchings/main", func_0021C8E0);

void func_0021CC88(s32 arg0) {
    u8 *p = D_0053A630[arg0];
    if (*(s8 *)p != 0) *(s32 *)(p + 0x48) = 3;
}

void func_0021CCB8(s32 arg0, s32 arg1) {
    *(s32 *)(D_0053A630[arg0] + 0x48) = arg1;
}

s32 func_0021CCD8(s32 arg0) {
    return *(s32 *)(D_0053A630[arg0] + 0x48);
}

void func_0021CCF8(s32 arg0, s32 arg1) {
    *(s32 *)(D_0053A630[arg0] + 0x44) = arg1;
}

void func_0021CD18(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    u8 **pp = &D_0053A630[arg0];
    (*pp)[0x34] = arg1;
    (*pp)[0x35] = arg2;
    (*pp)[0x36] = arg3;
    (*pp)[0x37] = arg4;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0021CD50);

s32 func_0021CE18(u8 *arg0) {
    arg0[0x37] = 0;
    *(s16 *)(arg0 + 0x50) = 0;
    arg0[0x36] = 0x80;
    arg0[0x35] = 0x80;
    arg0[0x34] = 0x80;
    return 0;
}

s32 func_0021CE38(u8 *p) {
    *(s16 *)(p + 0x50) += 0x2AA;
    if (*(s16 *)(p + 0x50) >= 0x1000) *(s16 *)(p + 0x50) = 0x1000;
    if (*(s16 *)(p + 0x50) == 0x1000) *(s32 *)(p + 0x48) = 2;
    return 0;
}

s32 func_0021CE78(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0021CE80);

s32 func_0021CEB0(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0x48) = 0;
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0021CEC0);

s32 func_0021CFD8(u8 *arg0) {
    *(s16 *)(arg0 + 0x50) = 0;
    arg0[0x37] = 0;
    arg0[0x36] = 0;
    arg0[0x35] = 0;
    arg0[0x34] = 0;
    return 0;
}

s32 func_0021CFF8(u8 *p) {
    s32 w = (s16)*(u16 *)(p + 0x4C) / 2;
    s32 h = (s16)*(u16 *)(p + 0x4E) / 2;
    s32 x = *(s32 *)(p + 0x1C);
    s32 y = *(s32 *)(p + 0x20);
    *(s32 *)(p + 0x24) = x - w;
    *(s32 *)(p + 0x2C) = x + w;
    *(s32 *)(p + 0x28) = y - h;
    *(s32 *)(p + 0x30) = y + h;
    *(s32 *)(p + 0x48) = 2;
    return 0;
}

s32 func_0021D060(void) {
    return 0;
}

s32 func_0021D068(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0x48) = 4;
    return 0;
}

s32 func_0021D078(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0x48) = 0;
    return 1;
}

s32 func_0021D088(u8 *arg0) {
    func_0020D3B8(*(s32 *)(arg0 + 0x24), *(s32 *)(arg0 + 0x28), *(s32 *)(arg0 + 0x2C), *(s32 *)(arg0 + 0x30));
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0021D0B8);

INCLUDE_ASM("asm/nonmatchings/main", func_0021D110);

INCLUDE_ASM("asm/nonmatchings/main", func_0021D330);

INCLUDE_ASM("asm/nonmatchings/main", func_0021D438);

INCLUDE_ASM("asm/nonmatchings/main", func_0021D4F8);

u8 *func_0021D560(u8 *p) {
    while (!(*p < 3)) p = func_0021E4C8(p);
    return p;
}

s32 func_0021D598(s32 arg0, s32 arg1) {
    s32 r = func_0021D5B8(arg0, arg1, 1);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0021D5B8);

INCLUDE_ASM("asm/nonmatchings/main", func_0021D708);

INCLUDE_ASM("asm/nonmatchings/main", func_0021D848);

INCLUDE_ASM("asm/nonmatchings/main", func_0021E180);

void func_0021E1E0(s32 arg0) {
    *(s32 *)(D_0053A630[arg0] + 0x70) = 4;
}

void func_0021E200(void) {
}

void func_0021E208(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_0021E210);

void func_0021E2E8(void) {
}

s32 func_0021E2F0(void) {
    return 19;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0021E2F8);

INCLUDE_ASM("asm/nonmatchings/main", func_0021E348);

INCLUDE_ASM("asm/nonmatchings/main", func_0021E478);

INCLUDE_ASM("asm/nonmatchings/main", func_0021E4C8);

INCLUDE_ASM("asm/nonmatchings/main", func_0021E540);

INCLUDE_ASM("asm/nonmatchings/main", func_0021E600);

void func_0021E658(void) {
    func_0033EBE0((s32)D_0037BAF0, 0, 0x1E);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0021E670);

s32 func_0021E888(void) {
    return D_0037BB02;
}

s32 func_0021E898(void) {
    return D_0037BB04;
}

s32 func_0021E8A8(void) {
    return D_0037BB06;
}

void func_0021E8B8(s32 arg0) {
    if (D_0037BB04 & 0x20) *(s32 *)(D_0053A630[arg0] + 4) = 4;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0021E8F0);

INCLUDE_ASM("asm/nonmatchings/main", func_0021EA50);

s32 func_0021ED10(u8 *p) {
    s16 t = *(s16 *)(p + 0x88);
    *(s32 *)(p + 0x114) = 0x1E;
    *(s32 *)(p + 0x110) = 0x1E;
    *(s32 *)(p + 0x108) = 0;
    *(s32 *)(p + 0x104) = 0;
    *(s32 *)(p + 0x118) = 0;
    *(s32 *)(p + 0x11C) = 0;
    p[0x86] = 0x80;
    p[0x85] = 0x80;
    p[0x84] = 0x80;
    if (t == 1) p[0x87] = 0;
    else { p[0x87] = 0x80;
    *(s16 *)(p + 0x8A) = 0x80;
    *(s16 *)(p + 0x8C) = 0x80;
    } return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0021ED70);

INCLUDE_ASM("asm/nonmatchings/main", func_0021EFD0);

INCLUDE_ASM("asm/nonmatchings/main", func_0021F050);

s32 func_0021F148(u8 *p) {
    if (*(s32 *)(p + 0x70) == 5) return 0;
    if (*(s16 *)(p + 0x88) == 1) { if (p[0x87] - *(s16 *)(p + 0x8C) < 0) p[0x87] = 0;
    else p[0x87] -= *(s16 *)(p + 0x8C);
    if (!p[0x87]) *(s32 *)(p + 0x70) = 5;
    } else *(s32 *)(p + 0x70) = 5;
    return 0;
}

s32 func_0021F1A8(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0x70) = 0;
    return 0;
}

s32 func_0021F1B8(s8 *arg0) {
    func_0021D708(arg0[1]);
    return 0;
}

s32 func_0021F1D8(s8 *arg0) {
    func_0021D708(arg0[1]);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0021F1F8);

INCLUDE_ASM("asm/nonmatchings/main", func_0021F260);

INCLUDE_ASM("asm/nonmatchings/main", func_0021F298);

s32 func_0021F2D0(s32 arg0) {
    return *(s32 *)(D_0053A630[arg0] + 0x70);
}

void func_0021F2F0(s32 arg0, s32 arg1) {
    *(s32 *)(D_0053A630[arg0] + 0x70) = arg1;
}

s32 func_0021F310(s32 arg0) {
    return *(s16 *)(D_0053A630[arg0] + 0x140);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0021F330);

INCLUDE_ASM("asm/nonmatchings/main", func_0021F360);

s32 func_0021F3A0(s32 arg0, s32 arg1) {
    return *(s32 *)(arg0 * 4 + D_00520248[arg1] - 0x4C);
}

s32 func_0021F3C8(s32 arg0) {
    return *(s32 *)(D_00520248[arg0] + 0x2C);
}

s32 func_0021F3E8(s32 arg0) {
    u8 *p = D_0053A630[arg0];
    if (*(s16 *)(p + 0x140) == 1) return *(s8 *)(p + 0x144);
    return -1;
}

s32 func_0021F420(s32 arg0) {
    return *(s32 *)(D_0053A630[arg0] + 0x14C);
}

s32 func_0021F440(void) {
    return D_00520240;
}

s32 func_0021F450(s32 arg0, s32 arg1, s32 arg2) {
    func_0021B3D8(arg0, arg1, arg2);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0021F470);

INCLUDE_ASM("asm/nonmatchings/main", func_0021F498);

INCLUDE_ASM("asm/nonmatchings/main", func_0021F5F8);

INCLUDE_ASM("asm/nonmatchings/main", func_0021F6E8);

INCLUDE_ASM("asm/nonmatchings/main", func_0021F778);

s32 func_0021F808(s32 id, s32 *a, s32 *b) {
    s16 *e;
    id -= 0xBB8;
    if (id >= D_0053BB04) { if (a) *a = 0;
    if (b) *b = 0;
    return 0;
    } e = (s16 *)(D_0053BB00 + id * 4);
    if (a) *a = e[0];
    if (b) *b = e[1];
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0021F868);

INCLUDE_ASM("asm/nonmatchings/main", func_0021F8B0);

INCLUDE_ASM("asm/nonmatchings/main", func_0021F8F8);

INCLUDE_ASM("asm/nonmatchings/main", func_0021F9B8);

INCLUDE_ASM("asm/nonmatchings/main", func_0021FA48);

void func_0021FAD8(void) {
    func_0033EBE0((s32)D_0053BB20, 0, 0x280);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0021FAF0);

void func_0021FB78(s32 i, s32 a1, s32 a2) {
    u8 *p = D_0053BB20 + i * 0x14;
    if (*(s16 *)p) func_00214B18(a1, a2, *(s32 *)(D_0053BB20 + i * 0x14 + 4), *(s16 *)(p + 8), *(s16 *)(p + 0xA), *(s16 *)(p + 0xE), *(s16 *)(p + 0x10));
}

INCLUDE_ASM("asm/nonmatchings/main", func_0021FBC8);

s32 func_0021FCE0(s32 arg0) {
    *(s16 *)(D_0053BB20 + arg0 * 0x14) = 0;
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0021FD00);

s32 func_0021FD30(s32 arg0, s32 arg1) {
    s32 r = func_0021FBC8(D_0037C340, arg0, arg1, 0x3D40, 0x2EA8);
    return r;
}

s32 func_0021FD68(s32 arg0, s32 arg1) {
    s32 r = func_0021FBC8(D_0037C344, arg0, arg1, 0x3E00, 0x2EC8);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0021FDA0);

s32 func_00220028(s32 arg0) {
    s32 buf[8];
    func_0021FDA0(arg0, buf);
    return buf[0];
}

s32 func_00220048(s32 arg0) {
    s32 buf[8];
    func_0021FDA0(arg0, buf);
    return buf[1];
}

s32 func_00220068(s32 arg0) {
    s32 buf[8];
    func_0021FDA0(arg0, buf);
    return buf[2];
}

s32 func_00220088(s32 arg0) {
    s32 buf[8];
    func_0021FDA0(arg0, buf);
    return buf[3];
}

s32 func_002200A8(s32 arg0) {
    s32 buf[8];
    func_0021FDA0(arg0, buf);
    return buf[4];
}

void func_002200C8(void) {
    u8 *b = D_0053BDA0;
    u8 *a = D_0053BDA8;
    a[0] = 0x40;
    b[0] = 0;
    b[1] = 0;
    b[2] = 0;
    a[1] = 0x20;
    a[2] = 0x10;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00220100);

s32 func_002201A0(s32 arg0) {
    return D_0053BDA0[arg0];
}

s32 func_002201B8(s32 arg0) {
    return D_0037BAE0[arg0];
}

INCLUDE_ASM("asm/nonmatchings/main", func_002201D0);

INCLUDE_ASM("asm/nonmatchings/main", func_00220280);

INCLUDE_ASM("asm/nonmatchings/main", func_00220330);

INCLUDE_ASM("asm/nonmatchings/main", func_00220440);

s32 func_002204C8(void) {
    if (func_00218E40()) { D_0037BAEC = 0;
    return 0;
    } if (!D_0037BAEC) return 0;
    D_0037BAEC = func_0021A0B8();
    return D_0037BAEC;
}

void func_00220520(void) {
    s32 i;
    if (func_00218E40()) return;
    for (i = 0;
    i < 3;
    i++) { s32 x = func_00220330(func_002366E0(i));
    func_00219F18(0x25, x, func_002201B8(i));
    };
}

s32 func_00220590(void) {
    return *((u8 *)func_001D0A70() + 0x6A) & 3;
}

void func_002205B8(void) {
    func_0033EBE0((s32)D_0053BDB0, 0, 0x800);
    D_0053C5B0 = 0;
    D_0053C5B2 = 10;
    D_0053C5B4 = 10;
    D_0053C5B6 = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00220608);

INCLUDE_ASM("asm/nonmatchings/main", func_002206D8);

INCLUDE_ASM("asm/nonmatchings/main", func_00220738);

INCLUDE_ASM("asm/nonmatchings/main", func_002207C0);

INCLUDE_ASM("asm/nonmatchings/main", func_00220868);

void func_002208A8(s16 a, s16 b, s32 c) {
    func_00220608(a, b);
    func_002207C0(D_004840A0, c);
}

INCLUDE_ASM("asm/nonmatchings/main", func_002208E8);

INCLUDE_ASM("asm/nonmatchings/main", func_00220A38);

INCLUDE_ASM("asm/nonmatchings/main", func_00220C20);

INCLUDE_ASM("asm/nonmatchings/main", func_00220D10);

INCLUDE_ASM("asm/nonmatchings/main", func_00220E48);

void func_00221140(void) {
    func_002F7148();
    func_00219288();
    func_00217678(0);
    D_0037C348 = 0;
}

void func_00221178(void) {
}

void func_00221180(void) {
}

void func_00221188(s32 a) {
    D_0037C35C = a;
    D_0037C358 = 0;
    if (a != 0xFF) { func_0022C450(1);
    func_0022C450(2);
    func_0022C450(3);
    func_0022C450(4);
    };
}

void func_002211E0(s32 arg0) {
    D_0037C34C = arg0;
}

s32 func_002211F0(s32 arg0) {
    return ((s32 *)D_0053CFE4)[arg0];
}

s32 func_00221208(s32 x) {
    s32 i;
    s32 *p = (s32 *)D_0053CFE4;
    for (i = 0;
    i < 3;
    i++) { if (*p == x) return i;
    p++;
    } return -1;
}

s32 func_00221240(s32 arg0) {
    s32 r = func_001DF1C0(arg0, 0);
    return r;
}

s32 func_00221260(s32 arg0, s32 arg1) {
    if (arg1 == 0) return func_001DF280(arg0) & 1;
    return *func_001DF2C0(arg0);
}

s32 func_00221298(s32 arg0, s32 arg1) {
    if (arg1 == 0) return ((u32)func_001DF280(arg0) >> 1) & 1;
    return func_001DF2C0(arg0)[1];
}

s32 func_002212D0(s32 arg0, s32 arg1) {
    if (arg1 == 0) return ((u32)func_001DF280(arg0) >> 2) & 1;
    return func_001DF2C0(arg0)[2];
}

s32 func_00221308(s32 arg0, s32 arg1) {
    if (arg1 == 0) return ((u32)func_001DF280(arg0) >> 3) & 1;
    return func_001DF2C0(arg0)[3];
}

s32 func_00221340(s32 arg0, s32 arg1) {
    if (arg1 == 0) return ((u32)func_001DF280(arg0) >> 4) & 1;
    return func_001DF2C0(arg0)[4];
}

s32 func_00221378(s32 arg0, s32 arg1) {
    if (arg1 == 0) return ((u32)func_001DF280(arg0) >> 5) & 1;
    return func_001DF2C0(arg0)[5];
}

s32 func_002213B0(s32 arg0, s32 arg1) {
    if (arg1 == 0) return ((u32)func_001DF280(arg0) >> 6) & 1;
    return func_001DF2C0(arg0)[6];
}

s32 func_002213E8(s32 arg0, s32 arg1) {
    if (arg1 == 0) return ((u32)func_001DF280(arg0) >> 7) & 1;
    return func_001DF2C0(arg0)[7];
}

s32 func_00221420(s32 arg0, s32 arg1) {
    if (arg1 == 0) return ((u32)func_001DF280(arg0) >> 8) & 1;
    return func_001DF2C0(arg0)[8];
}

s32 func_00221458(s32 arg0, s32 arg1) {
    if (arg1 == 0) return ((u32)func_001DF280(arg0) >> 10) & 1;
    return func_001DF2C0(arg0)[10];
}

s32 func_00221490(s32 arg0, s32 arg1) {
    if (arg1 == 0) return ((u32)func_001DF280(arg0) >> 16) & 1;
    return func_001DF2C0(arg0)[16];
}

s32 func_002214C8(s32 arg0, s32 arg1) {
    if (arg1 == 0) return ((u32)func_001DF280(arg0) >> 17) & 1;
    return func_001DF2C0(arg0)[17];
}

s32 func_00221500(s32 arg0, s32 arg1) {
    if (arg1 == 0) return ((u32)func_001DF280(arg0) >> 18) & 1;
    return func_001DF2C0(arg0)[18];
}

s32 func_00221538(s32 arg0, s32 arg1) {
    if (arg1 == 0) return *(s8 *)(func_001DF2A0(arg0) + 0x0);
    return func_001DF2E0(arg0)[0x0];
}

s32 func_00221570(s32 arg0, s32 arg1) {
    if (arg1 == 0) return *(s8 *)(func_001DF2A0(arg0) + 0x1);
    return func_001DF2E0(arg0)[0x1];
}

s32 func_002215A8(s32 arg0, s32 arg1) {
    if (arg1 == 0) return *(s8 *)(func_001DF2A0(arg0) + 0x2);
    return func_001DF2E0(arg0)[0x2];
}

s32 func_002215E0(s32 arg0, s32 arg1) {
    if (arg1 == 0) return *(s8 *)(func_001DF2A0(arg0) + 0x3);
    return func_001DF2E0(arg0)[0x3];
}

s32 func_00221618(s32 arg0, s32 arg1) {
    if (arg1 == 0) return *(s8 *)(func_001DF2A0(arg0) + 0x4);
    return func_001DF2E0(arg0)[0x4];
}

s32 func_00221650(s32 arg0, s32 arg1) {
    if (arg1 == 0) return *(s8 *)(func_001DF2A0(arg0) + 0x5);
    return func_001DF2E0(arg0)[0x5];
}

s32 func_00221688(s32 arg0, s32 arg1) {
    if (arg1 == 0) return *(s8 *)(func_001DF2A0(arg0) + 0x6);
    return func_001DF2E0(arg0)[0x6];
}

s32 func_002216C0(s32 arg0, s32 arg1) {
    if (arg1 == 0) return *(s8 *)(func_001DF2A0(arg0) + 0x7);
    return func_001DF2E0(arg0)[0x7];
}

s32 func_002216F8(s32 arg0, s32 arg1) {
    if (arg1 == 0) return *(s8 *)(func_001DF2A0(arg0) + 0x8);
    return func_001DF2E0(arg0)[0x8];
}

s32 func_00221730(s32 arg0, s32 arg1) {
    if (arg1 == 0) return *(s8 *)(func_001DF2A0(arg0) + 0x9);
    return func_001DF2E0(arg0)[0x9];
}

s32 func_00221768(s32 arg0, s32 arg1) {
    if (arg1 == 0) return *(s8 *)(func_001DF2A0(arg0) + 0xA);
    return func_001DF2E0(arg0)[0xA];
}

s32 func_002217A0(s32 arg0, s32 arg1) {
    if (arg1 == 0) return *(s8 *)(func_001DF2A0(arg0) + 0xB);
    return func_001DF2E0(arg0)[0xB];
}

s32 func_002217D8(s32 arg0, s32 arg1) {
    if (arg1 == 0) return *(s8 *)(func_001DF2A0(arg0) + 0xC);
    return func_001DF2E0(arg0)[0xC];
}

s32 func_00221810(s32 arg0, s32 arg1) {
    if (arg1 == 0) return *(s8 *)(func_001DF2A0(arg0) + 0xD);
    return func_001DF2E0(arg0)[0xD];
}

s32 func_00221848(s32 arg0, s32 arg1) {
    if (arg1 == 0) return *(s8 *)(func_001DF2A0(arg0) + 0xE);
    return func_001DF2E0(arg0)[0xE];
}

s32 func_00221880(s32 arg0, s32 arg1) {
    if (arg1 == 0) return *(s8 *)(func_001DF2A0(arg0) + 0xF);
    return func_001DF2E0(arg0)[0xF];
}

s32 func_002218B8(s32 arg0, s32 arg1) {
    if (arg1 == 0) return *(s8 *)(func_001DF2A0(arg0) + 0x10);
    return func_001DF2E0(arg0)[0x10];
}

s32 func_002218F0(s32 arg0, s32 arg1) {
    if (arg1 == 0) return *(s8 *)(func_001DF2A0(arg0) + 0x11);
    return func_001DF2E0(arg0)[0x11];
}

s32 func_00221928(s32 arg0, s32 arg1) {
    s32 r = ((s32 (*)(s32, s32))D_0037C520[arg1])(arg0, 0);
    return r;
}

s32 func_00221958(s32 arg0, s32 arg1) {
    return ((s32 (*)(s32, s32))D_0037C520[arg1])(arg0, 1) == 0xFF;
}

s32 func_00221990(s32 arg0) {
    s32 r = func_001DF038(1, D_0037C4E0[arg0], 0);
    return r;
}

s32 func_002219C8(s32 arg0) {
    s32 r = func_001DF038(1, D_0037C4E0[arg0] + 0xB, 0);
    return r;
}

s32 func_00221A00(s32 arg0, s32 arg1) {
    s32 r = func_00221A40(arg0, arg1, 0);
    return r;
}

s32 func_00221A20(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_00221A40(arg0, arg1, arg2);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00221A40);

INCLUDE_ASM("asm/nonmatchings/main", func_00221B18);

INCLUDE_ASM("asm/nonmatchings/main", func_00221BD8);

INCLUDE_ASM("asm/nonmatchings/main", func_00222110);

void func_002221A0(s32 arg0, s32 arg1) {
    D_0053D0C8[D_0037C350++] = arg0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002221C8);

s32 func_00222318(void) {
    return D_0053D108;
}

s32 func_00222328(void) {
    return D_0053D10C;
}

void func_00222338(void) {
    D_0053D110 = 1;
}

void func_00222348(void) {
    func_002221A0(D_0053D108, 0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00222358);

s32 func_00222448(s32 arg0) {
    s32 r = func_001CD9D8(arg0);
    return r;
}

s32 func_00222468(s32 arg0) {
    s32 r = func_001CD9F8(arg0);
    return r;
}

s32 func_00222488(s32 arg0) {
    s32 r = func_001CDA58(arg0);
    return r;
}

s32 func_002224A8(s32 arg0) {
    s32 r = func_001CDA78(arg0);
    return r;
}

s32 func_002224C8(s32 arg0) {
    s32 r = func_002224E8(arg0, 0, 0);
    return r;
}

s32 func_002224E8(s32 a0, s32 a1, s32 a2) {
    s32 v = func_001CD9B0(a0);
    func_0021B3D8(v, a1, a2);
    return v;
}

s32 func_00222538(void) {
    s32 v = ((s32 (*)())func_001FAE00)();
    s32 x;
    s32 r;
    switch (v) { case 1: x = 2;
    break;
    case 2: x = 0x53;
    break;
    default: x = 0;
    break;
    } r = func_0020FE60(x);
    return r;
}

s32 func_00222588(s32 a, s32 b) {
    switch (func_001FAE00(a, b)) { case 1: return 2;
    case 2: return 0x53;
    } return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002225D0);

INCLUDE_ASM("asm/nonmatchings/main", func_002226C8);

INCLUDE_ASM("asm/nonmatchings/main", func_00222720);

s32 func_002229C0(void) {
    s32 r;
    func_0033EBE0((s32)D_0053D500, 0, 0x400);
    r = func_0033EBE0((s32)D_0053D900, 0, 0x80);
    D_0053D980 = 0;
    return r;
}

s32 func_00222A08(void) {
    s32 i;
    u8 *p = D_0053D900;
    for (i = 0;
    i < 0x20;
    i++) { if (*(s8 *)p == 0) return i;
    p += 4;
    } return -1;
}

void func_00222A40(s32 arg0, s32 arg1) {
    D_0053D900[arg0 * 4] = 1;
    (D_0053D900 + arg0 * 4)[1] = arg1;
    (D_0053D900 + arg0 * 4)[2] = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00222A70);

INCLUDE_ASM("asm/nonmatchings/main", func_00222AF0);

INCLUDE_ASM("asm/nonmatchings/main", func_00222BC8);

INCLUDE_ASM("asm/nonmatchings/main", func_00222D10);

INCLUDE_ASM("asm/nonmatchings/main", func_00222EC0);

INCLUDE_ASM("asm/nonmatchings/main", func_00222F40);

INCLUDE_ASM("asm/nonmatchings/main", func_00223190);

INCLUDE_ASM("asm/nonmatchings/main", func_00223308);

INCLUDE_ASM("asm/nonmatchings/main", func_00223384);

INCLUDE_ASM("asm/nonmatchings/main", func_00223390);

s32 func_00223450(void) {
    return D_0053D1A8;
}

void func_00223460(s32 arg0) {
    D_0037C354 = arg0;
}

void func_00223470(s32 arg0, s32 arg1) {
    u8 *p = D_0053D180[D_0053D1A4];
    *(s16 *)(p + 0x24) = arg0;
    *(s32 *)(p + 0x28) = arg1;
}

void func_00223498(s32 arg0) {
    *(s32 *)(D_0053D180[D_0053D1A4] + 0x2C) = arg0;
}

u16 func_002234C0(void) {
    u8 *p = D_0053D180[D_0053D1A4];
    if (p == 0) return 0xFF;
    return *(u16 *)(p + 0x24);
}

u8 func_002234F8(void) {
    u8 *p = D_0053D180[D_0053D1A4];
    if (p == 0) return 0xFF;
    return p[0x22];
}

s32 func_00223530(void) {
    u8 *p = D_0053D180[D_0053D1A4];
    if (p == 0) return 0;
    return *(s32 *)(p + 0x28);
}

s32 func_00223568(void) {
    u8 *e = D_0053D180[D_0053D1A4];
    s32 n = 0;
    s32 i;
    s32 v;
    if (!e) return 0;
    v = *(s32 *)(e + 0x28);
    for (i = 0;
    i < 0x20;
    i++) n += (v >> i) & 1;
    return n;
}

void func_002235C8(void) {
    s32 *p = D_0053D988;
    func_0033EBE0((s32)p, 0, 0x34);
    D_0053D988[0] = 0;
    p[1] = 0;
    p[5] = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00223610);

INCLUDE_ASM("asm/nonmatchings/main", func_00223C68);

INCLUDE_ASM("asm/nonmatchings/main", func_00223FF8);

void func_002240A8(u8 *arg0) {
    arg0[0x20] = 1;
    D_0053D990 = 1;
}

void func_002240C0(u8 *arg0) {
    arg0[0x20] = 1;
    D_0053D990 = 1;
}

void func_002240D8(u8 *p) {
    p[0x20] = 3;
    D_0053D990 = 4;
    func_0022C450(1);
    func_0022C450(2);
    func_0022C450(3);
    func_0022C450(4);
}

void func_00224120(s32 *arg0) {
    if (arg0[0] == 1) arg0[2] = 5;
}

void func_00224140(void) {
    s32 *p = D_0053D9C0;
    func_0033EBE0((s32)p, 0, 0x34);
    D_0053D9C0[0] = 0;
    p[1] = 0;
    p[5] = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00224188);

INCLUDE_ASM("asm/nonmatchings/main", func_00224620);

INCLUDE_ASM("asm/nonmatchings/main", func_00224900);

void func_00224998(u8 *arg0) {
    arg0[0x20] = 1;
    D_0053D9C8 = 1;
}

void func_002249B0(u8 *arg0) {
    arg0[0x20] = 1;
    D_0053D9C8 = 1;
}

void func_002249C8(u8 *p) {
    p[0x20] = 3;
    D_0053D9C8 = 4;
    func_0022C450(1);
    func_0022C450(2);
    func_0022C450(3);
    func_0022C450(4);
}

void func_00224A10(s32 *arg0) {
    if (arg0[0] == 1) arg0[2] = 5;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00224A30);

INCLUDE_ASM("asm/nonmatchings/main", func_00224AE8);

INCLUDE_ASM("asm/nonmatchings/main", func_00224B78);

INCLUDE_ASM("asm/nonmatchings/main", func_00225310);

INCLUDE_ASM("asm/nonmatchings/main", func_00225828);

void func_00225980(u8 *arg0) {
    u8 *p;
    arg0[0x20] = 1;
    p = (u8 *)D_0053D9F8;
    *(s32 *)(p + 8) = 1;
    *(s16 *)(p + 0x32) = 0;
}

void func_002259A0(u8 *arg0) {
    u8 *p;
    arg0[0x20] = 1;
    p = (u8 *)D_0053D9F8;
    *(s32 *)(p + 8) = 1;
    *(s16 *)(p + 0x32) = *(u16 *)(p + 0x30) - 1;
}

void func_002259C8(u8 *arg0) {
    arg0[0x20] = 2;
    *(s32 *)(D_0053D9F8 + 8) = 4;
}

void func_002259E8(void) {
    func_0033EBE0((s32)D_0053D118, 0, 0x64);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00225A00);

INCLUDE_ASM("asm/nonmatchings/main", func_00225B08);

INCLUDE_ASM("asm/nonmatchings/main", func_002260C0);

void func_002261F8(void) {
    func_002260C0();
}

void func_00226200(u8 *arg0) {
    arg0[0x20] = 3;
    D_0053D120 = 4;
}

void func_00226218(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_00226220);

INCLUDE_ASM("asm/nonmatchings/main", func_002267B8);

INCLUDE_ASM("asm/nonmatchings/main", func_00226C90);

INCLUDE_ASM("asm/nonmatchings/main", func_00227198);

INCLUDE_ASM("asm/nonmatchings/main", func_002272F8);

void func_00227368(void) {
    func_0022AB00();
    func_001F25B8(D_0053CFF0);
    func_002240D8(D_0053D180[D_0053D1A4]);
    func_0022A560(3);
    func_00222BC8();
    func_0022C450(0);
    func_00222348();
}

INCLUDE_ASM("asm/nonmatchings/main", func_002273C8);

INCLUDE_ASM("asm/nonmatchings/main", func_00227690);

INCLUDE_ASM("asm/nonmatchings/main", func_00227B98);

void func_00227D00(void) {
    s32 i;
    for (i = 0;
    i < 0xC;
    i++) { D_0053C5C0[i] = 0;
    D_0053C5D0[i] = 0;
    };
}

void func_00227D40(s32 arg0) {
    if (arg0 < 12) { D_0053C5C0[arg0] = 0;
    D_0053C5D0[arg0] = 0;
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_00227D70);

INCLUDE_ASM("asm/nonmatchings/main", func_00227DA8);

s32 func_00227E58(s32 arg0) {
    s32 r = func_00227ED0(arg0, 0, 0, 0);
    return r;
}

s32 func_00227E80(s32 arg0) {
    s32 r = func_00227ED0(arg0, 1, 0, 0);
    return r;
}

s32 func_00227EA8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_00227ED0(arg0, 1, arg1, arg2);
    return r;
}

s32 func_00227ED0(s32 a, s32 b, s32 c, s32 d) {
    s32 base;
    u16 *t = (u16 *)func_001CE088(a, &base);
    s32 r = base + (b == 0 ? t[0] : t[2]);
    func_0021B3D8(r, c, d);
    return r;
}

s32 func_00227F38(s32 arg0) {
    s32 r = 0xFF;
    if (arg0 != 0xFF) r = *(u8 *)(func_00228040(arg0) + 0xE);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00227F60);

s32 func_00228018(s32 arg0, s32 arg1) {
    s32 b[4];
    func_00228128(arg0, arg1, 0, 0, b);
    return b[0];
}

s32 func_00228040(s32 arg0) {
    u8 buf[16];
    s32 r = func_001CE088(arg0, buf);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00228060);

s32 func_00228108(s32 arg0, s32 arg1) {
    s32 buf[4];
    func_00227DA8(arg0, arg1, buf);
    return buf[0];
}

INCLUDE_ASM("asm/nonmatchings/main", func_00228128);

INCLUDE_ASM("asm/nonmatchings/main", func_00228300);

s32 func_00228448(s32 arg0, s32 arg1) {
    s32 buf[8];
    func_00228300(arg0, arg1, buf);
    return buf[4];
}

INCLUDE_ASM("asm/nonmatchings/main", func_00228468);

INCLUDE_ASM("asm/nonmatchings/main", func_00228560);

INCLUDE_ASM("asm/nonmatchings/main", func_00228598);

INCLUDE_ASM("asm/nonmatchings/main", func_00228830);

INCLUDE_ASM("asm/nonmatchings/main", func_00228BB8);

INCLUDE_ASM("asm/nonmatchings/main", func_00228BE8);

INCLUDE_ASM("asm/nonmatchings/main", func_00228C88);

INCLUDE_ASM("asm/nonmatchings/main", func_00228DD0);

INCLUDE_ASM("asm/nonmatchings/main", func_00228E78);

INCLUDE_ASM("asm/nonmatchings/main", func_00229130);

INCLUDE_ASM("asm/nonmatchings/main", func_002292E0);

INCLUDE_ASM("asm/nonmatchings/main", func_002293B8);

INCLUDE_ASM("asm/nonmatchings/main", func_00229780);

INCLUDE_ASM("asm/nonmatchings/main", func_00229B78);

INCLUDE_ASM("asm/nonmatchings/main", func_0022A480);

INCLUDE_ASM("asm/nonmatchings/main", func_0022A4F0);

void func_0022A560(s32 arg0) {
    D_0053E6E1 = arg0;
}

s32 func_0022A570(void) {
    return D_0053E6E1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0022A580);

void func_0022A7D8(void) {
    func_0033EBE0((s32)D_0053DAA0, 0, 0xC40);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0022A7F0);

INCLUDE_ASM("asm/nonmatchings/main", func_0022A970);

INCLUDE_ASM("asm/nonmatchings/main", func_0022A9B8);

void func_0022A9E8(void) {
    D_0053EA44++;
}

void func_0022AA00(s32 arg0) {
    D_0053EA44 = arg0;
}

s32 func_0022AA10(void) {
    return D_0053EA44;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0022AA20);

void func_0022AAC0(s32 a, s32 b, s32 c, s32 d) {
    if (a != -1) D_0053EA40[0] = a;
    if (b != -1) D_0053EA40[2] = b;
    if (c != -1) D_0053EA40[3] = c;
    if (d != -1) D_0053EA40[1] = d;
}

void func_0022AB00(void) {
    s32 *p = D_0053EA48;
    p[0] = 0;
    p[3] = 0;
    p[1] = 0;
    *(s16 *)((u8 *)p + 8) = 0xFF;
    *(s16 *)((u8 *)p + 0xA) = 0xFF;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0022AB28);

INCLUDE_ASM("asm/nonmatchings/main", func_0022ACE0);

INCLUDE_ASM("asm/nonmatchings/main", func_0022ADF8);

void func_0022AE58(s32 a) {
    u8 *v = (u8 *)func_00228040(a);
    if ((*(u32 *)(v + 0x14) >> 20) & 1) a = 0x3058;
    if (a == 0xFF && !D_0053EA48[0]) return;
    D_0053EA48[0] = 1;
    *(s16 *)((u8 *)D_0053EA48 + 0xA) = a;
}

void func_0022AEC0(void *arg0) {
    func_0021BBC0((u8 *)arg0 + 8);
}

void func_0022AEC8(void *arg0) {
    func_0021BBF0((u8 *)arg0 + 8);
}

void func_0022AED0(void) {
    func_0033EBE0((s32)D_0053EA68, 0, 0x80);
}

void func_0022AEE8(void) {
    s32 i;
    u8 *p = D_0053EA68;
    for (i = 7;
    i >= 0;
    i--) { if (*(s8 *)p) { if (*(s16 *)(p + 0xC) <= 0) *p = 0;
    *(s16 *)(p + 0xC) -= 1;
    } p += 0x10;
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_0022AF30);

INCLUDE_ASM("asm/nonmatchings/main", func_0022B180);

INCLUDE_ASM("asm/nonmatchings/main", func_0022B1B0);

INCLUDE_ASM("asm/nonmatchings/main", func_0022B208);

s32 func_0022B290(s32 a) {
    s32 i = func_0022B1B0();
    func_0022B180(i, 1, 0, func_001DF1C0(0x3000, 0), a);
    return 1;
}

s32 func_0022B2E8(s32 a) {
    s32 i = func_0022B1B0();
    func_0022B180(i, 1, 0, func_001DF1C0(0x3001, 0), a);
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0022B340);

INCLUDE_ASM("asm/nonmatchings/main", func_0022B410);

INCLUDE_ASM("asm/nonmatchings/main", func_0022B4E0);

INCLUDE_ASM("asm/nonmatchings/main", func_0022B608);

INCLUDE_ASM("asm/nonmatchings/main", func_0022B6F0);

INCLUDE_ASM("asm/nonmatchings/main", func_0022B7A0);

INCLUDE_ASM("asm/nonmatchings/main", func_0022B830);

INCLUDE_ASM("asm/nonmatchings/main", func_0022B8C0);

void func_0022B960(s32 a, s32 b) {
    func_002178E0(a);
    func_002183A8(a, 1, 0x401);
    func_0021D330(a, b, b);
    func_00218458(a, 4, 0x100, 0x1C0);
    func_00218B30(a, 4);
    func_00218CE0(a);
    func_00217F88(a);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0022B9E0);

void func_0022BA60(s32 a, s32 b) {
    func_002178E0(a);
    func_002183A8(a, 1, 0x421);
    func_0021D330(a, b, b);
    func_00218458(a, 4, 0x100, 0x1C0);
    func_00218B30(a, 4);
    func_00218CE0(a);
    func_00217F88(a);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0022BAE0);

void func_0022BB90(void) {
    s32 *p = D_0053EAE8;
    func_0033EBE0((s32)p, 0, 0x120);
    D_0053EAE8[0] = 0;
    p[1] = 0;
    p[2] = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0022BBD8);

INCLUDE_ASM("asm/nonmatchings/main", func_0022BD08);

void func_0022BDF8(void) {
    if (D_0053EAE8[0] != 1) { D_0053EAE8[0] = 1;
    D_0053EAE8[2] = 0;
    };
}

void func_0022BE20(void) {
    func_0022BE28();
}

void func_0022BE28(void) {
    D_0053EAE8[0] = 0;
    D_0053EAE8[1] = 0;
    D_0053EAE8[2] = 0;
}

void func_0022BE40(s32 a) {
    u8 *b = D_0053EB08;
    func_0033EBE0((s32)b, 0, 0x100);
    func_0034062C((s32)b, func_00227EA8(a, (s32)(b - 0x10), (s32)(b - 0xC)));
    func_0022BDF8();
}

INCLUDE_ASM("asm/nonmatchings/main", func_0022BEA0);

INCLUDE_ASM("asm/nonmatchings/main", func_0022BF18);

void func_0022BF88(void) {
    func_0033EBE0((s32)D_0053EC08, 0, 0xA0);
}

void func_0022BFA0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0022BFB8(arg0, 1, arg1, arg2, arg3);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0022BFB8);

INCLUDE_ASM("asm/nonmatchings/main", func_0022C090);

INCLUDE_ASM("asm/nonmatchings/main", func_0022C228);

INCLUDE_ASM("asm/nonmatchings/main", func_0022C298);

INCLUDE_ASM("asm/nonmatchings/main", func_0022C350);

INCLUDE_ASM("asm/nonmatchings/main", func_0022C3F0);

INCLUDE_ASM("asm/nonmatchings/main", func_0022C430);

void func_0022C450(s32 arg0) {
    D_0053EC08[arg0 * 0x14] = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0022C470);

INCLUDE_ASM("asm/nonmatchings/main", func_0022C4D8);

INCLUDE_ASM("asm/nonmatchings/main", func_0022C838);

INCLUDE_ASM("asm/nonmatchings/main", func_0022CAD0);

INCLUDE_ASM("asm/nonmatchings/main", func_0022D110);

INCLUDE_ASM("asm/nonmatchings/main", func_0022D170);

void func_0022D1E8(void) {
    s8 *p = &D_0053F0B0;
    func_0033EBE0((s32)p, 0, 0x1B4);
    D_0053F0B0 = 0;
    p[1] = 0;
}

void func_0022D230(void) {
    D_0053F0B0 = 1;
    if (D_0037C358 == 0) func_0022BE20();
}

void func_0022D258(void) {
    D_0053F0B0 = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0022D268);

INCLUDE_ASM("asm/nonmatchings/main", func_0022D510);

INCLUDE_ASM("asm/nonmatchings/main", func_0022D668);

void func_0022D688(void) {
    D_0053F0B1 = 5;
}

s32 func_0022D698(void) {
    return D_0053F0B1;
}

s32 func_0022D6A8(void) {
    return D_0053F0B0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0022D6B8);

INCLUDE_ASM("asm/nonmatchings/main", func_0022D710);

INCLUDE_ASM("asm/nonmatchings/main", func_0022D768);

INCLUDE_ASM("asm/nonmatchings/main", func_0022DDA0);

INCLUDE_ASM("asm/nonmatchings/main", func_0022E4C8);

INCLUDE_ASM("asm/nonmatchings/main", func_0022E520);

INCLUDE_ASM("asm/nonmatchings/main", func_0022E898);

INCLUDE_ASM("asm/nonmatchings/main", func_0022EAD8);

void func_0022EBD0(u8 *arg0) {
    arg0[0x20] = 1;
    D_0053F278 = 2;
}

void func_0022EBE8(u8 *arg0) {
    arg0[0x20] = 1;
    func_0022EC30(1);
    D_0053F278 = 2;
}

void func_0022EC18(u8 *arg0) {
    arg0[0x20] = 3;
    D_0053F278 = 6;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0022EC30);

INCLUDE_ASM("asm/nonmatchings/main", func_0022ECC8);

INCLUDE_ASM("asm/nonmatchings/main", func_0022ED98);

INCLUDE_ASM("asm/nonmatchings/main", func_0022EFD0);

INCLUDE_ASM("asm/nonmatchings/main", func_0022F340);

INCLUDE_ASM("asm/nonmatchings/main", func_0022F608);

INCLUDE_ASM("asm/nonmatchings/main", func_0022F790);

void func_0022F7B0(void) {
    func_0033EBE0((s32)D_0053F300, 0, 0x18);
    *(s16 *)D_0053F300 = 0;
    *(s16 *)(D_0053F300 + 2) = 0;
    if (func_0031A970(0x8000006D)) func_003199A8(0x8000006D);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0022F820);

INCLUDE_ASM("asm/nonmatchings/main", func_0022FA48);

INCLUDE_ASM("asm/nonmatchings/main", func_0022FCC0);

void func_0022FD38(void) {
}

void func_0022FD40(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_0022FD48);

INCLUDE_ASM("asm/nonmatchings/main", func_002300D0);

INCLUDE_ASM("asm/nonmatchings/main", func_002301B8);

INCLUDE_ASM("asm/nonmatchings/main", func_00230220);

INCLUDE_ASM("asm/nonmatchings/main", func_002303E0);

INCLUDE_ASM("asm/nonmatchings/main", func_00230500);

INCLUDE_ASM("asm/nonmatchings/main", func_002305D8);

s32 func_00230618(s32 i) {
    s16 *p = (s16 *)(D_0053F420 + i * 16);
    if (*p != 2) { *p = 2;
    if (!func_0031A970(0x8000004E)) return ((s32 (*)(s32))func_00319508)(0x8000004E);
    };
}

void func_00230670(s32 i) {
    *(s16 *)(D_0053F420 + i * 16) = 1;
    if (func_0031A970(0x8000004E)) func_003199A8(0x8000004E);
}

void func_002306C0(void) {
    s32 i;
    for (i = 0;
    i < 3;
    i++) func_002301B8(i);
}

void func_002306F8(s32 i) {
    *(s16 *)(D_0053F420 + i * 16) = 0;
    if (func_0031A970(0x8000004E)) func_003199A8(0x8000004E);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00230740);

INCLUDE_ASM("asm/nonmatchings/main", func_00230758);

void func_00230798(void) {
    s32 i;
    for (i = 0;
    i < 3;
    i++) func_00230758(i);
}

INCLUDE_ASM("asm/nonmatchings/main", func_002307D0);

INCLUDE_ASM("asm/nonmatchings/main", func_00230840);

void func_00230A30(s32 arg0) {
    if (*(s16 *)(arg0 * 0x14 + D_0053F450) == 1) *(s32 *)(D_0053F450 + arg0 * 0x14 + 4) = 4;
}

s32 func_00230A68(u32 arg0) {
    if (arg0 < 3) return *(s16 *)(D_0053F450 + arg0 * 0x14);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00230A98);

INCLUDE_ASM("asm/nonmatchings/main", func_00230AE0);

void func_00230C60(void) {
    D_0037BB48 = (s32)func_00100398(D_0037BB50);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00230C90);

s32 func_00230CE8(void) {
    return D_0037BB30;
}

s32 func_00230CF8(void) {
    return D_0037C8F4;
}

s32 func_00230D08(void) {
    return D_0037BB02;
}

s32 func_00230D18(void) {
    return D_0037BB04;
}

s32 func_00230D28(void) {
    return D_0037BB06;
}

s32 func_00230D38(void) {
    return D_0037BB02;
}

s32 func_00230D48(void) {
    return D_0037BB04;
}

s32 func_00230D58(void) {
    return D_0037BB06;
}

void func_00230D68(void) {
    func_0015A138(6, 0x1BF4000, 0x1C04000, 0x1C1C000, 0, 0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00230D90);

void func_00230D98(s32 a, s32 b, s32 c) {
    s32 s = func_00147AB8(6);
    func_0014FEB0(0xFFFF, b, 0, a, c);
    func_00147AA8(s);
}

s32 func_00230DF8(void) {
    return 0x1B00000;
}

s32 func_00230E00(void) {
    return 0x180000;
}

s32 func_00230E08(void) {
    return 0;
}

s32 func_00230E10(void) {
    return 0;
}

s32 func_00230E18(void) {
    return 0x1CE0000;
}

s32 func_00230E20(void) {
    return 0x220000;
}

s32 func_00230E28(void) {
    return 0x1CE0000;
}

s32 func_00230E30(void) {
    return 0x220000;
}

s32 func_00230E38(void) {
    return 0x1F00000;
}

s32 func_00230E40(void) {
    return 0x100000;
}

void func_00230E48(void) {
    func_002065A8(0x1F00000);
    func_002065B8();
}

void func_00230E68(void) {
    func_002065E8();
}

s32 func_00230E70(s32 arg0, s32 arg1) {
    u8 buf[16];
    s32 r = func_001CA568(arg0, arg1, buf);
    return r;
}

s32 func_00230E90(s32 arg0) {
    s32 r = func_001DF038(1, arg0, func_001CF578());
    return r;
}

s32 func_00230EC8(s32 arg0) {
    s32 r = func_001DF038(1, arg0, func_001CF578());
    return r;
}

s32 func_00230F00(s32 arg0) {
    s32 r = func_001DF038(1, arg0, func_001CF578());
    return r;
}

s32 func_00230F38(s32 arg0) {
    s32 r = func_001DF038(3, arg0, func_001CF578());
    return r;
}

s32 func_00230F70(s32 arg0) {
    s32 r = func_001DF038(1, arg0, func_001CF578());
    return r;
}

s32 func_00230FA8(s32 arg0) {
    s32 r = func_001DF038(1, arg0, func_001CF578());
    return r;
}

s32 func_00230FE0(s32 arg0) {
    s32 r = func_001DF038(1, arg0, func_001CF578());
    return r;
}

s32 func_00231018(s32 arg0) {
    s32 r = func_001DF038(1, arg0, func_001CF578());
    return r;
}

s32 func_00231050(s32 arg0) {
    s32 r = func_001DF038(1, arg0, func_001CF578());
    return r;
}

s32 func_00231088(s32 arg0) {
    s32 r = func_001DF038(1, arg0, func_001CF578());
    return r;
}

s32 func_002310C0(s32 arg0) {
    s32 r = func_001DF0E0(1, arg0, func_001CF578());
    return r;
}

s32 func_002310F8(s32 arg0) {
    s32 r = func_001DF0E0(1, arg0, func_001CF578());
    return r;
}

s32 func_00231130(s32 arg0) {
    s32 r = func_001DF0E0(1, arg0, func_001CF578());
    return r;
}

s32 func_00231168(s32 arg0) {
    s32 r = func_001DF0E0(1, arg0, func_001CF578());
    return r;
}

s32 func_002311A0(s32 arg0) {
    s32 r = func_001DF0E0(1, arg0, func_001CF578());
    return r;
}

s32 func_002311D8(s32 arg0) {
    s32 r = func_001DF0E0(1, arg0, func_001CF578());
    return r;
}

s32 func_00231210(s32 arg0) {
    s32 r = func_001DF0E0(1, arg0, func_001CF578());
    return r;
}

s32 func_00231248(s32 arg0) {
    s32 r = func_001DF0E0(1, arg0, func_001CF578());
    return r;
}

s32 func_00231280(s32 arg0) {
    s32 r = func_001DF0E0(1, arg0, func_001CF578());
    return r;
}

s32 func_002312B8(s32 arg0) {
    s32 r = func_001DF0E0(1, arg0, func_001CF578());
    return r;
}

s32 func_002312F0(s32 arg0) {
    s32 b[4];
    u16 *p = (u16 *)func_001DFE98(arg0, b);
    b[0] += p[2];
    return b[0];
}

s32 func_00231320(s32 arg0) {
    s32 b[4];
    u16 *p = (u16 *)func_001DFE98(arg0, b);
    b[0] += p[0];
    return b[0];
}

s32 func_00231350(s32 arg0) {
    s32 b[4];
    func_001478A0();
    func_001CE618(arg0, b);
    return b[0];
}

s32 func_00231388(s32 arg0) {
    s32 b[4];
    func_001478A0();
    func_001CE618(arg0, b);
    return b[0];
}

void func_002313C0(s32 arg0, s32 arg1) {
    D_0037C8FC = arg0;
    D_0037C900 = arg1;
}

s32 func_002313D8(void) {
    return D_0037C8FC;
}

s32 func_002313E8(void) {
    return D_0037C900;
}

void func_002313F8(s32 arg0) {
    D_0053F4A4 = arg0;
}

s32 func_00231408(void) {
    return D_0053F4A4;
}

s32 func_00231418(void) {
    return D_0053F490;
}

s32 func_00231428(void) {
    return D_0053F490;
}

s32 func_00231438(void) {
    return D_0053F490;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00231448);

void func_002314C0(s32 arg0) {
    D_0053F494 = arg0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002314D0);

void func_00231538(void) {
    func_00317BE0();
}

INCLUDE_ASM("asm/nonmatchings/main", func_00231540);

void func_002315A0(void) {
}

void func_002315A8(void) {
    D_0053F4A4 = 0;
    D_0053F490 = 0;
    (&D_0053F490)[1] = 0;
    D_0053F498[0] = 0;
    D_0053F498[1] = 0;
    D_0053F498[2] = 0;
    D_0053F498[3] = 0;
    D_0053F4A0[0] = 0;
    D_0053F4A0[1] = 0;
    D_0053F4A0[2] = 0;
    D_0053F4A0[3] = 0;
}

s32 func_002315F8(s32 arg0) {
    s32 b[4];
    func_001478A0();
    func_001CE618(arg0, b);
    return b[0];
}

s32 func_00231630(s32 arg0) {
    s32 b[4];
    func_001478A0();
    func_001CE6E0(arg0, b);
    return b[0];
}

s32 func_00231668(void) {
    return 0;
}

void func_00231670(void) {
    func_002197F8(0xD00, 1, 0, 0, 0x200, 0x1A0, 0x2100, 1, 0, 0, 0x200, 0x1A0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_002316C0);

INCLUDE_ASM("asm/nonmatchings/main", func_00231740);

INCLUDE_ASM("asm/nonmatchings/main", func_002317B8);

INCLUDE_ASM("asm/nonmatchings/main", func_002318E0);

void func_00231A08(s32 arg0) {
    func_002316C0(arg0, 0x6D0000);
}

void func_00231A10(s32 arg0) {
    func_00231740(arg0, 0x6D0000);
}

void func_00231A18(s32 arg0) {
    func_002316C0(arg0, 0x600000);
}

void func_00231A20(s32 arg0) {
    func_00231740(arg0, 0x600000);
}

void func_00231A28(s32 arg0) {
    func_002317B8(arg0, 0x600000);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00231A30);

INCLUDE_ASM("asm/nonmatchings/main", func_00231BC8);

INCLUDE_ASM("asm/nonmatchings/main", func_00231C50);

s32 func_00231EF0(void) {
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00231EF8);

INCLUDE_ASM("asm/nonmatchings/main", func_00231FD8);

INCLUDE_ASM("asm/nonmatchings/main", func_002320B8);

INCLUDE_ASM("asm/nonmatchings/main", func_002321A0);

void func_00232280(void) {
    u8 *p = (u8 *)D_0037C904;
    if (p) { p[0x41] = 1;
    D_0037C904 = 0;
    };
}

s32 func_002322A0(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_00231EF8(arg0, arg1, arg2, 0);
    return r;
}

s32 func_002322C0(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_00231FD8(arg0, arg1, arg2, 0);
    return r;
}

s32 func_002322E0(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_002320B8(arg0, arg1, arg2, 0);
    return r;
}

s32 func_00232300(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_002321A0(arg0, arg1, arg2, 0);
    return r;
}

s32 func_00232320(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 r = func_00231EF8(arg0, arg1, arg2, arg3);
    return r;
}

s32 func_00232340(void) {
    return D_0037C904;
}

void func_00232350(void) {
    u8 *p = (u8 *)D_0037C908;
    if (p) { u8 *q = p + (*(s16 *)(p + 0x4C) * 3 + 1) * 4;
    func_00237198(*(s32 *)(q + 0x5C));
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_00232388);

INCLUDE_ASM("asm/nonmatchings/main", func_00232660);

INCLUDE_ASM("asm/nonmatchings/main", func_002328F0);

void func_00232B18(void) {
}

s32 func_00232B20(void) {
    return 1;
}

s32 func_00232B28(void *arg0) {
    return *(s16 *)((u8 *)arg0 + 0x4A) < 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00232B38);

INCLUDE_ASM("asm/nonmatchings/main", func_00232D60);

INCLUDE_ASM("asm/nonmatchings/main", func_00232DA0);

INCLUDE_ASM("asm/nonmatchings/main", func_00232DE0);

INCLUDE_ASM("asm/nonmatchings/main", func_00232E58);

INCLUDE_ASM("asm/nonmatchings/main", func_00232ED8);

void func_00232F10(void) {
    if (D_0037C908 != 0) { *(u8 *)(D_0037C908 + 0x48) = 0;
    *(s32 *)(D_0037C908 + 0x28) = 1;
    };
}

void func_00232F38(void) {
    if (D_0037C90C != 0) { *(u8 *)(D_0037C90C + 0x48) = 0;
    *(s32 *)(D_0037C90C + 0x28) = 1;
    };
}

void func_00232F60(void) {
    u8 *p = (u8 *)D_0037C908;
    if (p) { p[0x41] = 1;
    D_0037C908 = 0;
    };
}

void func_00232F80(void) {
    u8 *p = (u8 *)D_0037C90C;
    if (p) { p[0x41] = 1;
    D_0037C90C = 0;
    };
}

void func_00232FA0(s32 arg0) {
    u8 *p = (u8 *)D_0037C908;
    if (p) *(s16 *)(p + 0x38) = arg0;
}

void func_00232FB8(s32 arg0) {
    u8 *p = (u8 *)D_0037C90C;
    if (p) *(s16 *)(p + 0x38) = arg0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00232FD0);

INCLUDE_ASM("asm/nonmatchings/main", func_00233930);

void func_00233C90(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_00233C98);

void func_00234000(void) {
    D_0037C94C = 1;
}

void func_00234010(void) {
    D_0037C94C = 1;
}

void func_00234020(s32 a, s32 b) {
    if (!a) D_0037C940 = D_0037C93C;
    else D_0037C940 = a;
    D_0037C93C = b;
    if (D_0037C940 == b) D_0053F73C = 0x1000;
    else D_0053F73C = 0;
}

s32 func_00234068(s32 arg0) {
    s32 r = func_001DF198(arg0, func_001CF578());
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00234098);

INCLUDE_ASM("asm/nonmatchings/main", func_00234160);

INCLUDE_ASM("asm/nonmatchings/main", func_002346A0);

INCLUDE_ASM("asm/nonmatchings/main", func_002348B0);

void func_00234990(void) {
}

void func_00234998(void) {
    func_00230E48();
    func_0020D468(0, 0, 0x1FF, 0x19F);
    if (D_0037C934) func_0020AA60(D_0037C934, 0x11F, 0xC8);
    func_00230E68();
}

INCLUDE_ASM("asm/nonmatchings/main", func_002349E0);

INCLUDE_ASM("asm/nonmatchings/main", func_00234AC8);

s32 func_00234B30(s32 arg0, s32 arg1) {
    s32 t = ((0x134 - arg1 * 0x2C) >> 1) + 0x4C;
    return t + arg0 * 0x2C;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00234B58);

INCLUDE_ASM("asm/nonmatchings/main", func_00234C60);

INCLUDE_ASM("asm/nonmatchings/main", func_00234CF0);

INCLUDE_ASM("asm/nonmatchings/main", func_00234D50);

s32 func_00234DD0(void) {
    return D_00379E80;
}

s32 func_00234DE0(void) {
    s32 r = func_001D1D28();
    return r;
}

s32 func_00234E00(s32 arg0) {
    s32 r = func_001FF7E0(arg0, func_001FF750(arg0));
    return r;
}

s32 func_00234E30(s32 arg0, s32 arg1) {
    s32 r = func_001D1D60(arg0, arg1);
    return r;
}

s32 func_00234E50(s32 arg0) {
    s32 r = func_001FF750(arg0);
    return r;
}

void func_00234E70(s32 arg0) {
    D_00379E84 = arg0;
}

s32 func_00234E80(void) {
    return D_00379E84;
}

s32 func_00234E90(void) {
    s32 r = func_001D08E8();
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00234EB0);

void func_00234EB8(s32 arg0) {
    D_00379E80 = arg0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00234EC8);

INCLUDE_ASM("asm/nonmatchings/main", func_00234EE8);

s32 func_00234F08(void) {
    return D_00379F9C;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00234F18);

INCLUDE_ASM("asm/nonmatchings/main", func_00234F30);

s32 func_00234F48(void) {
    return D_00379FBE;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00234F58);

INCLUDE_ASM("asm/nonmatchings/main", func_00234F70);

s32 func_00234F88(void) {
    return D_00379FE0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00234F98);

INCLUDE_ASM("asm/nonmatchings/main", func_00234FB0);

s32 func_00234FC8(void) {
    return D_0037A002;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00234FD8);

INCLUDE_ASM("asm/nonmatchings/main", func_00234FF0);

s32 func_00235008(void) {
    return D_0037A024;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00235018);

INCLUDE_ASM("asm/nonmatchings/main", func_00235030);

INCLUDE_ASM("asm/nonmatchings/main", func_00235048);

INCLUDE_ASM("asm/nonmatchings/main", func_00235150);

INCLUDE_ASM("asm/nonmatchings/main", func_00235218);

INCLUDE_ASM("asm/nonmatchings/main", func_00235288);

INCLUDE_ASM("asm/nonmatchings/main", func_00235350);

INCLUDE_ASM("asm/nonmatchings/main", func_00235398);

INCLUDE_ASM("asm/nonmatchings/main", func_002353E0);

INCLUDE_ASM("asm/nonmatchings/main", func_00235410);

INCLUDE_ASM("asm/nonmatchings/main", func_00235440);

s32 func_00235598(void *arg0) {
    return *(s16 *)((u8 *)arg0 + 0xa);
}

s32 func_002355A0(void *arg0) {
    return *(s16 *)((u8 *)arg0 + 0xc);
}

s32 func_002355A8(void *arg0) {
    return *(s16 *)((u8 *)arg0 + 0xe);
}

s32 func_002355B0(void *arg0) {
    return *(s16 *)((u8 *)arg0 + 0x4);
}

s32 func_002355B8(void *arg0) {
    return *(s16 *)((u8 *)arg0 + 0x6);
}

void func_002355C0(void *arg0, s32 arg1) {
    *(s16 *)((u8 *)arg0 + 0x4) = arg1;
}

void func_002355C8(void *arg0, s32 arg1) {
    *(s16 *)((u8 *)arg0 + 0x6) = arg1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002355D0);

void func_00235600(s8 *arg0) {
    s8 v = arg0[3];
    *(s16 *)(arg0 + 8) = 0;
    arg0[3] = -v;
}

void func_00235618(s8 *arg0, s32 arg1, s32 arg2) {
    s8 v = arg0[3];
    arg0[0] = arg1;
    arg0[1] = arg2;
    arg0[3] = -v;
    *(s16 *)(arg0 + 8) = 0;
}

void func_00235638(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    arg0[0] = arg1;
    arg0[1] = arg2;
    *(s16 *)(arg0 + 8) = 0;
    arg0[2] = arg3;
}

void *func_00235650(void) {
    return &D_00484880;
}

s32 func_00235660(void) {
    return D_0053F958;
}

s32 func_00235670(void) {
    return D_0053F8EC;
}

void func_00235680(s32 arg0) {
    D_0053F8EC = arg0;
}

void func_00235690(s32 arg0) {
    D_0053F8F0 = arg0;
}

void func_002356A0(void) {
    s32 i;
    for (i = 0;
    i < func_00246398();
    i++) func_001DFF58(i + 0x7000);
}

s32 func_002356E8(void) {
    return D_0053F8F4;
}

void func_002356F8(void) {
}

void func_00235700(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_00235708);

INCLUDE_ASM("asm/nonmatchings/main", func_002357B0);

INCLUDE_ASM("asm/nonmatchings/main", func_00235858);

INCLUDE_ASM("asm/nonmatchings/main", func_00235900);

INCLUDE_ASM("asm/nonmatchings/main", func_002359A8);

s32 func_00235A38(void) {
    return D_00540D10;
}

s32 func_00235A48(void) {
    return *(s32 *)((u8 *)func_00130A40() + 0xBC);
}

s32 func_00235A68(void) {
    return *(s32 *)((u8 *)func_00130A40() + 0x148);
}

s32 func_00235A88(void) {
    return 1;
}

s32 func_00235A90(void) {
    return 1;
}

s32 func_00235A98(u16 *arg0, s32 arg1) {
    return (arg0[arg1 / 16] >> (arg1 % 16)) & 1;
}

s32 func_00235AD0(void) {
    s32 r = func_001D08E8();
    return r;
}

s32 func_00235AF0(void) {
    return *(s32 *)((u8 *)func_001D0A70() + 0x1C);
}

void func_00235B10(s32 arg0, s32 arg1) {
    *(s32 *)((u8 *)func_001D0A70() + 0x1C) = arg1;
}

s32 func_00235B38(void) {
    return *(s32 *)((u8 *)func_001D0A70() + 0x24);
}

s32 func_00235B58(void) {
    return *(s32 *)((u8 *)func_001D0A70() + 0x20);
}

void func_00235B78(s32 arg0, s32 arg1) {
    *(s32 *)((u8 *)func_001D0A70() + 0x20) = arg1;
}

s32 func_00235BA0(void) {
    return *(s32 *)((u8 *)func_001D0A70() + 0x28);
}

void func_00235BC0(s32 arg0) {
    D_00540D00 = arg0;
}

s32 func_00235BD0(void) {
    return D_00540CFC;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00235BE0);

INCLUDE_ASM("asm/nonmatchings/main", func_00235D28);

INCLUDE_ASM("asm/nonmatchings/main", func_00235DD0);

void func_00235EB0(s32 arg0, s32 arg1) {
    func_00235DD0(arg0, arg1, 0x10);
}

void func_00235EB8(s32 *arg0, s32 *arg1) {
    *arg0 = D_0037C958;
    *arg1 = D_0037C95C;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00235ED8);

INCLUDE_ASM("asm/nonmatchings/main", func_00236400);

INCLUDE_ASM("asm/nonmatchings/main", func_002364A0);

void func_00236548(s32 arg0) {
    D_00540EF8 = arg0;
}

s32 func_00236558(void) {
    return D_00540EF8;
}

s32 func_00236568(void) {
    return D_00540EA0;
}

s32 func_00236578(void) {
    return D_00540EA4;
}

s32 func_00236588(s32 i) {
    if (i < 0 || i >= D_00540EA0) return 0xFF;
    return *D_00540E68[i];
}

INCLUDE_ASM("asm/nonmatchings/main", func_002365C0);

s32 func_00236620(void) {
    s32 r = func_002365C0();
    return r;
}

s32 func_00236640(void) {
    s32 r;
    s32 i = func_00236620() + 1;
    if (!(i < D_00540EA0)) i = 0;
    r = func_00236588(i);
    return r;
}

s32 func_00236678(void) {
    s32 r;
    s32 i = func_00236620() - 1;
    if (i < 0) i = D_00540EA0 - 1;
    r = func_00236588(i);
    return r;
}

s32 func_002366B0(void) {
    return D_00540EE0;
}

s32 func_002366C0(void) {
    return D_00540EE4;
}

s32 func_002366D0(void) {
    return D_00540EE8;
}

s32 func_002366E0(s32 i) {
    if (i < 0 || i >= D_00540EE0) return 0xFF;
    return *D_00540EA8[i];
}

INCLUDE_ASM("asm/nonmatchings/main", func_00236718);

s32 func_00236778(void) {
    return D_00540EF4;
}

s32 func_00236788(s32 arg0) {
    if (arg0 < 0) return 0xFF;
    return D_00540EF0[arg0];
}

s32 func_002367A8(s32 a) {
    s32 i;
    for (i = 0;
    i < 3;
    i++) { if (func_00236788(i) == a) return i;
    } return 0xFF;
}

void func_002367F8(s32 arg0) {
    D_00540EFC = arg0;
}

s32 func_00236808(void) {
    return D_00540EFC;
}

s32 func_00236818(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00236820);

u8 *func_002369F8(void) {
    return func_00236620() * 8 + D_00540F00;
}

s32 func_00236A28(s32 arg0) {
    return D_00540F70[arg0];
}

INCLUDE_ASM("asm/nonmatchings/main", func_00236A40);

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

INCLUDE_ASM("asm/nonmatchings/main", func_00236B80);

void func_00236C08(s32 a) {
    if (func_0023A030(2)) func_002EB1B8(a);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00236C48);

INCLUDE_ASM("asm/nonmatchings/main", func_00236CB0);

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

INCLUDE_ASM("asm/nonmatchings/main", func_00236E70);

INCLUDE_ASM("asm/nonmatchings/main", func_00236EB0);

void func_00236F28(u8 *p) {
    *(s16 *)(p + 0x56) += *(u16 *)(p + 0x58);
    if (*(s16 *)(p + 0x56) < 0) *(s16 *)(p + 0x56) = 0;
    if (*(s16 *)(p + 0x56) >= 0x1000) *(s16 *)(p + 0x56) = 0x1000;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00236F68);

INCLUDE_ASM("asm/nonmatchings/main", func_00237020);

INCLUDE_ASM("asm/nonmatchings/main", func_00237090);

INCLUDE_ASM("asm/nonmatchings/main", func_00237110);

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

INCLUDE_ASM("asm/nonmatchings/main", func_00237208);

INCLUDE_ASM("asm/nonmatchings/main", func_00237288);

INCLUDE_ASM("asm/nonmatchings/main", func_00237340);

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

INCLUDE_ASM("asm/nonmatchings/main", func_002374A8);

INCLUDE_ASM("asm/nonmatchings/main", func_00237530);

INCLUDE_ASM("asm/nonmatchings/main", func_00237648);

INCLUDE_ASM("asm/nonmatchings/main", func_00237750);

void func_002377F8(void) {
    s16 *p = &D_00540FA0;
    func_0033EBE0((s32)p, 0, 0x20);
    D_00540FA0 = 0;
    p[1] = -1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00237840);

INCLUDE_ASM("asm/nonmatchings/main", func_00237A28);

void func_00237AE0(void) {
    D_00540FA0 = 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00237AF0);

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

INCLUDE_ASM("asm/nonmatchings/main", func_00237C70);

INCLUDE_ASM("asm/nonmatchings/main", func_00237D08);

INCLUDE_ASM("asm/nonmatchings/main", func_002383C8);

void func_002385E8(void) {
}

void func_002385F0(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_002385F8);

INCLUDE_ASM("asm/nonmatchings/main", func_00238698);

INCLUDE_ASM("asm/nonmatchings/main", func_00238700);

INCLUDE_ASM("asm/nonmatchings/main", func_002387B8);

INCLUDE_ASM("asm/nonmatchings/main", func_00238878);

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

INCLUDE_ASM("asm/nonmatchings/main", func_00238A50);

s32 func_00238AB0(void) {
    return D_0053F94C;
}

void func_00238AC0(s32 arg0) {
    D_00540FD4 = arg0;
}

s32 func_00238AD0(void) {
    return D_00540FD8;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00238AE0);

INCLUDE_ASM("asm/nonmatchings/main", func_00238D80);

INCLUDE_ASM("asm/nonmatchings/main", func_00238DF0);

INCLUDE_ASM("asm/nonmatchings/main", func_00238E60);

INCLUDE_ASM("asm/nonmatchings/main", func_00238EF8);

INCLUDE_ASM("asm/nonmatchings/main", func_00238F68);

INCLUDE_ASM("asm/nonmatchings/main", func_00238FD8);

INCLUDE_ASM("asm/nonmatchings/main", func_00239010);

INCLUDE_ASM("asm/nonmatchings/main", func_002390C0);

s32 func_00239538(void) {
    return D_0053F8F4;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00239548);

INCLUDE_ASM("asm/nonmatchings/main", func_00239818);

INCLUDE_ASM("asm/nonmatchings/main", func_00239B08);

s32 func_00239E20(void) {
    return D_0037C960;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00239E30);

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

INCLUDE_ASM("asm/nonmatchings/main", func_0023A0D0);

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

INCLUDE_ASM("asm/nonmatchings/main", func_0023A230);

INCLUDE_ASM("asm/nonmatchings/main", func_0023A2D8);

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

INCLUDE_ASM("asm/nonmatchings/main", func_0023A430);

INCLUDE_ASM("asm/nonmatchings/main", func_0023A4D0);

INCLUDE_ASM("asm/nonmatchings/main", func_0023A598);

INCLUDE_ASM("asm/nonmatchings/main", func_0023A768);

INCLUDE_ASM("asm/nonmatchings/main", func_0023A7B0);

INCLUDE_ASM("asm/nonmatchings/main", func_0023A840);

INCLUDE_ASM("asm/nonmatchings/main", func_0023A8F8);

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

INCLUDE_ASM("asm/nonmatchings/main", func_0023AA18);

void func_0023AB58(s32 a, s32 b, s32 c) {
    func_0023B118(a, b, 20, 0, 0, 0);
    func_0023A768();
    D_00540FE0 = func_00212AC8(D_00540FE0, a + 0xC, b + 4, c);
    func_0023A7B0();
}

INCLUDE_ASM("asm/nonmatchings/main", func_0023ABD0);

void func_0023AD10(void) {
    func_002EB618();
}

INCLUDE_ASM("asm/nonmatchings/main", func_0023AD18);

void func_0023ADD0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0023AD18(arg0, arg1, arg0 + arg2, arg1 + arg3);
}

void func_0023ADE0(void) {
    func_0023AD18(0, 0, 0x1FF, 0x19F);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0023ADF8);

INCLUDE_ASM("asm/nonmatchings/main", func_0023AF60);

INCLUDE_ASM("asm/nonmatchings/main", func_0023B118);

INCLUDE_ASM("asm/nonmatchings/main", func_0023B1C0);

INCLUDE_ASM("asm/nonmatchings/main", func_0023B268);

INCLUDE_ASM("asm/nonmatchings/main", func_0023B300);

INCLUDE_ASM("asm/nonmatchings/main", func_0023B390);

INCLUDE_ASM("asm/nonmatchings/main", func_0023B4E8);

INCLUDE_ASM("asm/nonmatchings/main", func_0023B7A0);

INCLUDE_ASM("asm/nonmatchings/main", func_0023B9B8);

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

INCLUDE_ASM("asm/nonmatchings/main", func_0023BC28);

INCLUDE_ASM("asm/nonmatchings/main", func_0023BD30);

void func_0023C198(void) {
}

void func_0023C1A0(void) {
    func_00235680(0);
    func_00235690(0);
    func_00237198(func_0023A2D8(func_0023C3A0(0)));
    D_00540FF4 = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0023C1E8);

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

INCLUDE_ASM("asm/nonmatchings/main", func_0023C2E0);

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

INCLUDE_ASM("asm/nonmatchings/main", func_0023C3F8);

INCLUDE_ASM("asm/nonmatchings/main", func_0023C4F0);

INCLUDE_ASM("asm/nonmatchings/main", func_0023C650);

INCLUDE_ASM("asm/nonmatchings/main", func_0023C8F8);

INCLUDE_ASM("asm/nonmatchings/main", func_0023C9A0);

INCLUDE_ASM("asm/nonmatchings/main", func_0023CA50);

INCLUDE_ASM("asm/nonmatchings/main", func_0023CC58);

INCLUDE_ASM("asm/nonmatchings/main", func_0023CD10);

INCLUDE_ASM("asm/nonmatchings/main", func_0023CFF0);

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

INCLUDE_ASM("asm/nonmatchings/main", func_0023D0F8);

INCLUDE_ASM("asm/nonmatchings/main", func_0023D308);

INCLUDE_ASM("asm/nonmatchings/main", func_0023E140);

INCLUDE_ASM("asm/nonmatchings/main", func_0023E258);

INCLUDE_ASM("asm/nonmatchings/main", func_0023E2D8);

INCLUDE_ASM("asm/nonmatchings/main", func_0023E3B8);

INCLUDE_ASM("asm/nonmatchings/main", func_0023E460);

INCLUDE_ASM("asm/nonmatchings/main", func_0023E578);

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

INCLUDE_ASM("asm/nonmatchings/main", func_0023E6F0);

INCLUDE_ASM("asm/nonmatchings/main", func_0023E840);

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

INCLUDE_ASM("asm/nonmatchings/main", func_0023E990);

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

INCLUDE_ASM("asm/nonmatchings/main", func_0023EAB0);

void func_0023EAE0(void) {
}

void func_0023EAE8(void) {
    D_005411E0 = 1;
}

void func_0023EAF8(s32 arg0) {
    func_002385F8(7);
    func_00238700(7, arg0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0023EB28);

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

INCLUDE_ASM("asm/nonmatchings/main", func_0023EC50);

void func_0023ECA0(void) {
}

void func_0023ECA8(void) {
    D_005411E4 = 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0023ECB8);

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

INCLUDE_ASM("asm/nonmatchings/main", func_0023EDE8);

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

INCLUDE_ASM("asm/nonmatchings/main", func_0023EE80);

void func_0023EF68(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_0023EF70);

INCLUDE_ASM("asm/nonmatchings/main", func_0023EFF8);

INCLUDE_ASM("asm/nonmatchings/main", func_0023F088);

void func_0023F110(void) {
    D_0037CEAC = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0023F120);

INCLUDE_ASM("asm/nonmatchings/main", func_0023F930);

INCLUDE_ASM("asm/nonmatchings/main", func_0023FBF8);

INCLUDE_ASM("asm/nonmatchings/main", func_0023FEF0);

INCLUDE_ASM("asm/nonmatchings/main", func_002400B8);

INCLUDE_ASM("asm/nonmatchings/main", func_00240258);

INCLUDE_ASM("asm/nonmatchings/main", func_00240540);

INCLUDE_ASM("asm/nonmatchings/main", func_002405D8);

INCLUDE_ASM("asm/nonmatchings/main", func_00240710);

void func_00240800(u8 *p) {
    if (*(s32 *)func_001D1578() & 1) *(s16 *)(p + 0xC) = 1;
    else *(s16 *)(p + 0xC) = 0;
    func_001589C8();
}

INCLUDE_ASM("asm/nonmatchings/main", func_00240840);

void func_002408C0(s16 *p) {
    s32 v = *(s32 *)func_001D1578();
    if ((v >> 8) & 1) p[0] = 1;
    else p[0] = 0;
    if ((v >> 9) & 1) p[6] = 0;
    else p[6] = 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00240920);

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

INCLUDE_ASM("asm/nonmatchings/main", func_00240C20);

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

INCLUDE_ASM("asm/nonmatchings/main", func_00240DF8);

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

INCLUDE_ASM("asm/nonmatchings/main", func_00240EF8);

INCLUDE_ASM("asm/nonmatchings/main", func_00240F78);

void func_00241028(s32 a, s32 b, s32 c) {
    u8 buf[64];
    func_0033FF08((s32)buf, D_0037CB60, (void *)b, c);
    func_0034062C(a, (s32)buf);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00241070);

INCLUDE_ASM("asm/nonmatchings/main", func_002410F0);

INCLUDE_ASM("asm/nonmatchings/main", func_00241148);

INCLUDE_ASM("asm/nonmatchings/main", func_00241170);

INCLUDE_ASM("asm/nonmatchings/main", func_002412A8);

INCLUDE_ASM("asm/nonmatchings/main", func_00241460);

INCLUDE_ASM("asm/nonmatchings/main", func_00241520);

INCLUDE_ASM("asm/nonmatchings/main", func_00241800);

INCLUDE_ASM("asm/nonmatchings/main", func_00241AB0);

void func_00241B00(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_00241B08);

INCLUDE_ASM("asm/nonmatchings/main", func_00241D38);

s32 func_00241E40(void) {
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00241E48);

void func_00241EC8(void) {
    u8 *p = (u8 *)D_0054140C;
    if (p) { p[0x41] = 1;
    D_0054140C = 0;
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_00241EE8);

INCLUDE_ASM("asm/nonmatchings/main", func_00241F48);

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

INCLUDE_ASM("asm/nonmatchings/main", func_00242088);

INCLUDE_ASM("asm/nonmatchings/main", func_00242170);

void func_002421E0(void) {
    u8 *p = (u8 *)D_00541408;
    if (p) { p[0x41] = 1;
    D_00541408 = 0;
    };
}

void func_00242200(void *arg0) {
    if (arg0) *(s32 *)((u8 *)arg0 + 0x28) = 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00242218);

INCLUDE_ASM("asm/nonmatchings/main", func_00242708);

INCLUDE_ASM("asm/nonmatchings/main", func_002427A8);

INCLUDE_ASM("asm/nonmatchings/main", func_00242C90);

void func_00242E30(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0x28) = 0;
}

s32 func_00242E38(void) {
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00242E40);

void func_00242F20(void) {
    u8 *p = (u8 *)D_00541404;
    if (p) { p[0x41] = 1;
    D_00541404 = 0;
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_00242F40);

INCLUDE_ASM("asm/nonmatchings/main", func_00242FF8);

INCLUDE_ASM("asm/nonmatchings/main", func_00243128);

void func_00243218(void) {
    D_0054144A = 0;
    D_0054144B = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00243230);

INCLUDE_ASM("asm/nonmatchings/main", func_00243260);

INCLUDE_ASM("asm/nonmatchings/main", func_00243788);

INCLUDE_ASM("asm/nonmatchings/main", func_00243890);

void func_00245828(void) {
}

void func_00245830(void) {
    D_00541508 = func_0015E7D0();
    D_00541438 = 0;
}

void func_00245860(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_00245868);

INCLUDE_ASM("asm/nonmatchings/main", func_002458F8);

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

INCLUDE_ASM("asm/nonmatchings/main", func_002459D0);

INCLUDE_ASM("asm/nonmatchings/main", func_00245AF0);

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

INCLUDE_ASM("asm/nonmatchings/main", func_002463A8);

INCLUDE_ASM("asm/nonmatchings/main", func_00246428);

INCLUDE_ASM("asm/nonmatchings/main", func_002464A8);

INCLUDE_ASM("asm/nonmatchings/main", func_002464C8);

INCLUDE_ASM("asm/nonmatchings/main", func_00246550);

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

INCLUDE_ASM("asm/nonmatchings/main", func_00246690);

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

INCLUDE_ASM("asm/nonmatchings/main", func_00246888);

INCLUDE_ASM("asm/nonmatchings/main", func_00246BA0);

s32 func_00246D90(void) {
    return 1;
}

s32 func_00246D98(void) {
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00246DA0);

void func_00246F00(void) {
    u8 *p = (u8 *)D_00541534;
    if (p) { p[0x41] = 1;
    D_00541534 = 0;
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_00246F20);

INCLUDE_ASM("asm/nonmatchings/main", func_00246F70);

INCLUDE_ASM("asm/nonmatchings/main", func_002470C8);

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

INCLUDE_ASM("asm/nonmatchings/main", func_00247A08);

INCLUDE_ASM("asm/nonmatchings/main", func_00247A90);

INCLUDE_ASM("asm/nonmatchings/main", func_00247C48);

INCLUDE_ASM("asm/nonmatchings/main", func_00248410);

INCLUDE_ASM("asm/nonmatchings/main", func_00248548);

s32 func_00248900(void) {
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00248908);

INCLUDE_ASM("asm/nonmatchings/main", func_00248920);

INCLUDE_ASM("asm/nonmatchings/main", func_00248938);

INCLUDE_ASM("asm/nonmatchings/main", func_00248B28);

INCLUDE_ASM("asm/nonmatchings/main", func_00248CB0);

INCLUDE_ASM("asm/nonmatchings/main", func_00248D78);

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

INCLUDE_ASM("asm/nonmatchings/main", func_00248EF0);

INCLUDE_ASM("asm/nonmatchings/main", func_00248F18);

void func_00248F40(s32 arg0) {
    *(s32 *)(D_0054152C + 0x84) = arg0;
}

void func_00248F50(s32 arg0) {
    *(s32 *)(D_00541530 + 0x84) = arg0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00248F60);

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

INCLUDE_ASM("asm/nonmatchings/main", func_002497D8);

void func_002498B8(void) {
    func_00248EA0();
    func_00248EC8();
    func_00246F00();
    func_00232F60();
}

void func_002498E8(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_002498F0);

void func_00249BC0(void) {
    D_00541528++;
}

void func_00249BD8(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_00249BE0);

void func_00249C90(void) {
    func_00248EA0();
    func_00248EC8();
    func_00232F60();
}

void func_00249CB8(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_00249CC0);

void func_0024A0C0(void) {
    D_00541528++;
}

void func_0024A0D8(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_0024A0E0);

INCLUDE_ASM("asm/nonmatchings/main", func_0024A1F8);

void func_0024A288(void) {
}

void func_0024A290(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_0024A298);

INCLUDE_ASM("asm/nonmatchings/main", func_0024A380);

INCLUDE_ASM("asm/nonmatchings/main", func_0024A3F8);

s32 func_0024A440(s32 a) {
    s32 r;
    if (((a >> 12) & 0xFFF) == 2) r = func_001D36B0(a);
    else r = func_001D3B30(a);
    return r;
}

void func_0024A480(s32 arg0) {
    if (((arg0 >> 12) & 0xFFF) == 2) func_001D3510(arg0);
    else func_001D3990(arg0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0024A4A8);

INCLUDE_ASM("asm/nonmatchings/main", func_0024A530);

INCLUDE_ASM("asm/nonmatchings/main", func_0024A730);

void func_0024A9F0(u8 *p) {
    s32 v = *(s32 *)(p + 0x64);
    func_0024A530(0x120, 0xDC, func_00235598(D_005417D8), *(s16 *)(p + 0x4C), v);
}

s32 func_0024AA40(void) {
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0024AA48);

void func_0024AB18(void) {
    s32 p;
    if (D_005416FC != 0) { *(u8 *)(D_005416FC + 0x41) = 1;
    p = D_005416FC;
    D_005416FC = 0;
    *(s32 *)(p + 0x10) = 0;
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_0024AB40);

INCLUDE_ASM("asm/nonmatchings/main", func_0024ABB0);

INCLUDE_ASM("asm/nonmatchings/main", func_0024AC10);

INCLUDE_ASM("asm/nonmatchings/main", func_0024AEC8);

INCLUDE_ASM("asm/nonmatchings/main", func_0024AF60);

s32 func_0024B200(void) {
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0024B208);

void func_0024B310(void) {
    s32 p;
    if (D_005416F4 != 0) { *(u8 *)(D_005416F4 + 0x41) = 1;
    p = D_005416F4;
    *(u8 *)(p + 0x3E) = 2;
    D_005416F4 = 0;
    *(s32 *)(p + 0x10) = 0;
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_0024B340);

INCLUDE_ASM("asm/nonmatchings/main", func_0024B370);

void func_0024B608(u8 *p) {
    s32 v = *(s32 *)(p + 0x64);
    func_0024A530(0x120, 0xDC, func_00235598(D_005417D8), *(s16 *)(p + 0x4C), v);
}

s32 func_0024B658(void) {
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0024B660);

void func_0024B768(void) {
    s32 p;
    if (D_00541700 != 0) { *(u8 *)(D_00541700 + 0x41) = 1;
    p = D_00541700;
    D_00541700 = 0;
    *(s32 *)(p + 0x10) = 0;
    };
}

void func_0024B790(s32 a) {
    if (((s8 *)D_0037C90C)[0x48] > 0) { func_0024C728(a);
    func_0024CDA0(a);
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_0024B7E0);

INCLUDE_ASM("asm/nonmatchings/main", func_0024BAA8);

INCLUDE_ASM("asm/nonmatchings/main", func_0024BB30);

s32 func_0024BDC8(void) {
    return 1;
}

u8 func_0024BDD0(u8 *arg0, s32 arg1) {
    u8 *b = (u8 *)0x1C80600;
    if (arg0[0x46] == 0) b = (u8 *)0x1C80000;
    b += arg1 * 4;
    return b[2];
}

INCLUDE_ASM("asm/nonmatchings/main", func_0024BDF8);

void func_0024BF28(void) {
    s32 p;
    if (D_005416F8 != 0) { *(u8 *)(D_005416F8 + 0x41) = 1;
    p = D_005416F8;
    *(u8 *)(p + 0x3E) = 2;
    D_005416F8 = 0;
    *(s32 *)(p + 0x10) = 0;
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_0024BF58);

void func_0024BF88(void) {
}

void func_0024BF90(void) {
    func_0023A4D0(0x120, 0x170);
}

s32 func_0024BFA0(void) {
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0024BFA8);

void func_0024C018(void) {
    s32 p;
    if (D_005416F0 != 0) { *(u8 *)(D_005416F0 + 0x41) = 1;
    p = D_005416F0;
    D_005416F0 = 0;
    *(s32 *)(p + 0x10) = 0;
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_0024C040);

void func_0024C6D8(void) {
}

void func_0024C6E0(void) {
    func_0024A290();
}

void func_0024C6E8(s32 arg0, s32 arg1) {
    D_005416E0 = arg1;
    func_00246308();
}

void func_0024C6F8(void) {
    func_0024C018();
    func_00232F60();
}

void func_0024C718(void) {
}

void func_0024C720(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_0024C728);

void func_0024CD88(u8 *arg0) {
    if (arg0) { arg0[0x48] = 0;
    *(s32 *)(arg0 + 0x28) = 3;
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_0024CDA0);

s32 func_0024CE28(s32 arg0, s32 arg1) {
    return *(s8 *)(arg1 * 16 + func_0024EEA0(arg0));
}

INCLUDE_ASM("asm/nonmatchings/main", func_0024CE58);

void func_0024D168(void) {
    func_002FA668();
}

void func_0024D170(void) {
}

void func_0024D178(u8 *a, s32 b) {
    *(s32 *)(a + 0x1C) = 0;
    D_0037D088 = 0;
    D_00541A58 = b;
    func_0023E460(((s32 (*)(s32))func_00236620)(b), 0xD8, 0x28);
    func_0023E980();
    func_0024FCD8(b);
    func_0024E808(b);
}

void func_0024D1D8(s32 arg0, s32 arg1) {
    func_002FA500(arg0, arg1);
}

void func_0024D1E0(void) {
}

void func_0024D1E8(void) {
    D_0037D0AC = 17;
}

void func_0024D1F8(s32 a) {
    func_0033ED50(D_004852D0, a);
    func_002385F8(4);
    func_00238700(4, a);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0024D238);

s32 func_0024D290(void) {
    return D_0037D088;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0024D2A0);

INCLUDE_ASM("asm/nonmatchings/main", func_0024D2C0);

INCLUDE_ASM("asm/nonmatchings/main", func_0024DA00);

s32 func_0024DEB8(void) {
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0024DEC0);

INCLUDE_ASM("asm/nonmatchings/main", func_0024DF98);

void func_0024DFC8(void) {
    u8 *p = (u8 *)D_005417E8;
    if (p) { p[0x41] = 1;
    D_005417E8 = 0;
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_0024DFE8);

INCLUDE_ASM("asm/nonmatchings/main", func_0024E1A0);

INCLUDE_ASM("asm/nonmatchings/main", func_0024E580);

void func_0024E648(void) {
    if (D_005417E8 != 0) { *(u8 *)(D_005417E8 + 0x48) = 0;
    *(s32 *)(D_005417E8 + 0x28) = 4;
    };
}

void func_0024E670(void) {
    if (D_005417E8 != 0) { *(u8 *)(D_005417E8 + 0x48) = 0;
    *(s32 *)(D_005417E8 + 0x28) = 4;
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_0024E698);

INCLUDE_ASM("asm/nonmatchings/main", func_0024E760);

INCLUDE_ASM("asm/nonmatchings/main", func_0024E808);

INCLUDE_ASM("asm/nonmatchings/main", func_0024E9E8);

INCLUDE_ASM("asm/nonmatchings/main", func_0024EA78);

INCLUDE_ASM("asm/nonmatchings/main", func_0024EB18);

INCLUDE_ASM("asm/nonmatchings/main", func_0024EE78);

INCLUDE_ASM("asm/nonmatchings/main", func_0024EEA0);

void func_0024EEC0(s32 arg0) {
    func_0024FCD8(arg0);
    func_0024E808(arg0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0024EEE8);

INCLUDE_ASM("asm/nonmatchings/main", func_0024F350);

s32 func_0024F598(void) {
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0024F5A0);

INCLUDE_ASM("asm/nonmatchings/main", func_0024F668);

void func_0024F698(void) {
    if (D_005417EC) { func_00236DA8((u8 *)D_005417EC);
    D_005417EC = 0;
    };
}

s32 func_0024F6D0(void) {
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0024F6D8);

INCLUDE_ASM("asm/nonmatchings/main", func_0024F890);

INCLUDE_ASM("asm/nonmatchings/main", func_0024FAB0);

void func_0024FB60(void) {
}

void func_0024FB68(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_0024FB70);

INCLUDE_ASM("asm/nonmatchings/main", func_0024FC30);

INCLUDE_ASM("asm/nonmatchings/main", func_0024FCD8);

s32 *func_0024FD80(void) {
    if (!func_00218E40()) return &D_0037D094[D_00541A60];
    return &D_0037D0CC[D_00541A60];
}

INCLUDE_ASM("asm/nonmatchings/main", func_0024FDC8);

INCLUDE_ASM("asm/nonmatchings/main", func_0024FE00);

INCLUDE_ASM("asm/nonmatchings/main", func_0024FE70);

INCLUDE_ASM("asm/nonmatchings/main", func_0024FF20);

void func_0024FFB8(void) {
}

void func_0024FFC0(void) {
}

void func_0024FFC8(void) {
    func_00219730(0x1BC4000, 0x33C0, 0x13, 0, 0, 0x100, 0x100);
    func_002065B8();
    func_0020D3A0();
    func_0020C6B8(D_00541A80, 0x18, 0x38);
    func_002065E8();
}

s32 func_00250028(void) {
    return 1;
}

u8 *func_00250030(s32 a) {
    u8 *p = (u8 *)func_00236E20();
    *(s32 *)(p + 0x5C) = a;
    *(void **)(p + 8) = func_0024FFB8;
    *(void **)(p + 0xC) = func_0024FFC0;
    *(void **)(p + 0x10) = func_0024FFC8;
    *(void **)(p + 0x14) = func_00250028;
    p[0x3E] = 3;
    func_00236DF0(p);
    return p;
}

void func_002500A8(void) {
}

void func_002500B0(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_002500B8);

INCLUDE_ASM("asm/nonmatchings/main", func_00250148);

s32 func_00250288(void) {
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00250290);

u8 *func_002502D0(void) {
    u8 *p = (u8 *)func_00236E20();
    *(void **)(p + 8) = func_002500A8;
    *(void **)(p + 0xC) = func_002500B0;
    *(void **)(p + 0x10) = func_00250148;
    *(void **)(p + 0x14) = func_00250288;
    *(void **)(p + 0x1C) = func_00250290;
    p[0x3E] = 3;
    func_00236DF0(p);
    return p;
}

void func_00250348(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_00250350);

INCLUDE_ASM("asm/nonmatchings/main", func_00250428);

void func_00250478(s32 arg0, s32 arg1) {
    D_00541A6C = arg0 + arg1 * 15;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00250490);

INCLUDE_ASM("asm/nonmatchings/main", func_00250640);

INCLUDE_ASM("asm/nonmatchings/main", func_00250680);

INCLUDE_ASM("asm/nonmatchings/main", func_00250E80);

INCLUDE_ASM("asm/nonmatchings/main", func_00250F60);

INCLUDE_ASM("asm/nonmatchings/main", func_00251110);

void func_00251358(s32 arg0) {
    func_00251110(arg0);
    func_00250F60(arg0);
    func_00250E80(arg0, 0, 0);
}

s32 func_00251390(void) {
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00251398);

s32 func_00251548(void) {
    s32 n = 0;
    s32 i;
    for (i = 0;
    D_00541A88[i * 4];
    i++) { if (D_00541A88[i * 4] != 0x3A) n++;
    } return n;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00251598);

void func_00251668(void) {
}

void func_00251670(void) {
}

void func_00251678(s32 arg0, s32 arg1) {
    D_00541A80 = arg1;
}

void func_00251688(void) {
}

void func_00251690(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_00251698);

INCLUDE_ASM("asm/nonmatchings/main", func_00251720);

void func_00251C40(void) {
}

void func_00251C48(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0x1C) = 0;
}

void func_00251C50(s32 arg0, s32 arg1) {
    D_0037C94C = 1;
    D_0037BB34 = 1;
    D_0054EF00 = arg1;
    func_0033ED50(D_00485520, arg1);
}

void func_00251C80(void) {
}

s32 func_00251C88(void) {
    s32 r = func_00230D90();
    D_0037BB34 = 0;
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00251CB0);

void func_00251D98(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_00251DA0);

void func_00251DC8(void) {
    D_0037C94C = 1;
    if (D_0054EF08 != 0) { *(u8 *)(D_0054EF08 + 0x41) = 1;
    D_0054EF08 = 0;
    };
}

void func_00251DF0(void) {
}

s32 func_00251DF8(void) {
    return func_00236568() + 1;
}

void func_00251E18(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_00251E20);

INCLUDE_ASM("asm/nonmatchings/main", func_00252408);

INCLUDE_ASM("asm/nonmatchings/main", func_002525E0);

INCLUDE_ASM("asm/nonmatchings/main", func_00252748);

INCLUDE_ASM("asm/nonmatchings/main", func_00252AF8);

INCLUDE_ASM("asm/nonmatchings/main", func_00252B68);

INCLUDE_ASM("asm/nonmatchings/main", func_00252BD8);

INCLUDE_ASM("asm/nonmatchings/main", func_00252C38);

INCLUDE_ASM("asm/nonmatchings/main", func_00252D10);

INCLUDE_ASM("asm/nonmatchings/main", func_00252E38);

INCLUDE_ASM("asm/nonmatchings/main", func_00252F40);

INCLUDE_ASM("asm/nonmatchings/main", func_00253128);

INCLUDE_ASM("asm/nonmatchings/main", func_00253338);

INCLUDE_ASM("asm/nonmatchings/main", func_002533C0);

INCLUDE_ASM("asm/nonmatchings/main", func_00253440);

INCLUDE_ASM("asm/nonmatchings/main", func_00253498);

s32 func_002534C8(s32 arg0, s32 arg1) {
    s32 old = D_0054F9F4;
    D_0054F9F4 = arg0;
    D_0054F9F8 = arg1;
    return old;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002534E0);

INCLUDE_ASM("asm/nonmatchings/main", func_002535B8);

s32 func_00253618(void) {
    return D_0054F080;
}

s32 func_00253628(void) {
    return D_0054F084;
}

s32 func_00253638(s32 arg0) {
    s32 *p = &D_0054F080;
    return p[arg0];
}

s32 func_00253650(void) {
    return D_0054F074;
}

s32 func_00253660(void) {
    return D_0054F078;
}

void func_00253670(void) {
    func_00252F40(0, 0, 0, 0, 0, 0, 0, 0);
}

void func_00253698(s32 arg0) {
    func_00252F40(1, arg0 & 0x1, 0, 0, 0, 0, 0, 0);
}

void func_002536C0(s32 arg0) {
    func_00252F40(2, arg0, 0, 0, 0, 0, 0, 0);
}

void func_002536E8(s32 arg0) {
    s32 v = arg0;
    s32 m = 3;
    if (m < v) v = 0;
    D_0037D31C = v;
    func_00252F40(m, v, 0, 0, 0, 0, 0, 0);
}

void func_00253720(s32 arg0) {
    func_00252F40(6, arg0, 0, 0, 0, 0, 0, 0);
}

void func_00253748(s32 arg0) {
    func_00252F40(4, arg0, 0, 0, 0, 0, 0, 0);
}

void func_00253770(s32 arg0) {
    func_00252F40(7, arg0, 0, 0, 0, 0, 0, 0);
}

void func_00253798(s32 arg0) {
    func_00252F40(8, arg0, 0, 0, 0, 0, 0, 0);
}

void func_002537C0(s32 arg0) {
    func_00252F40(9, arg0, 0, 0, 0, 0, 0, 0);
}

void func_002537E8(s32 arg0, s32 arg1) {
    func_00252F40(10, arg0, arg1, 0, 0, 0, 0, 0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00253810);

INCLUDE_ASM("asm/nonmatchings/main", func_002538A0);

void func_002538E0(s32 arg0, s32 arg1, s32 arg2) {
    func_00252F40(0xD, arg0, arg1, arg2 & 0x7F, 0, 0, 0, 0);
}

void func_00253908(s32 arg0) {
    func_00252F40(14, arg0, 0, 0, 0, 0, 0, 0);
}

s32 func_00253930(s32 a) {
    func_00252F40(0xF, a, 0, 0, 0, 0, 0, 0);
    return *(s32 *)D_0037D338;
}

s32 func_00253978(s32 a) {
    func_00252F40(0x10, a, 0, 0, 0, 0, 0, 0);
    return *(s32 *)D_0037D338;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002539C0);

void func_00253A30(void) {
    func_002535B8();
    func_00252F40(0x12, 0, 0, 0, 0, 0, 0, 0);
    func_00253128();
}

INCLUDE_ASM("asm/nonmatchings/main", func_00253A70);

void func_00253B78(s32 a, s32 b, s32 c) {
    if (D_0037D318) return;
    if (a) { func_00253338(1, a, D_0054FE50, 0x6000);
    func_002533C0(1, 1);
    } *(s32 *)D_0037D330 = c;
    func_00252D10(4, 0);
}

void func_00253BF0(s32 a, s32 b, s32 c) {
    if (D_0037D318) return;
    if (a) { func_00253338(1, a, D_0054FE54, 0x800);
    func_002533C0(1, 1);
    } *(s32 *)D_0037D330 = c;
    func_00252D10(5, 0);
}

void func_00253C68(s32 arg0) {
    func_0034062C(D_0037D330, arg0);
    func_00252D10(6, 0);
}

void func_00253C98(s32 arg0) {
    func_0034062C(D_0037D330, arg0);
    func_00252D10(7, 0);
}

void func_00253CC8(s32 arg0) {
    func_00252F40(21, arg0, 0, 0, 0, 0, 0, 0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00253CF0);

void func_00253DE8(s32 a) {
    func_002535B8();
    func_00252F40(0x17, a, 0, 0, 0, 0, 0, 0);
    func_00253128();
}

void func_00253E30(s32 arg0) {
    func_00252F40(20, arg0, 0, 0, 0, 0, 0, 0);
}

void func_00253E58(s32 a) {
    func_00252F40(0x18, a, 0, 0, 0, 0, 0, 0);
    D_0054FA0C = 1;
}

void func_00253EA0(s32 a, s32 b) {
    func_00252F40(0x19, a, b, 0, 0, 0, 0, 0);
    D_0054FA0C = 1;
}

void func_00253EE8(s32 a) {
    func_00252F40(0x1A, a, 0, 0, 0, 0, 0, 0);
    D_0054FA0C = 1;
}

void func_00253F30(s32 a, s32 b) {
    func_00252F40(0x1B, a, b, 0, 0, 0, 0, 0);
    D_0054FA0C = 1;
}

void func_00253F78(s32 arg0) {
    func_00252F40(37, arg0, 0, 0, 0, 0, 0, 0);
}

void func_00253FA0(s32 arg0, s32 arg1) {
    func_00252F40(36, arg0, arg1, 0, 0, 0, 0, 0);
}

void func_00253FC8(s32 arg0, s32 arg1) {
    func_00252F40(30, arg0, arg1 & 0x7F, 0, 0, 0, 0, 0);
}

void func_00253FF0(s32 arg0, s32 arg1, s32 arg2) {
    func_00252F40(0x1F, arg0, arg1, arg2 & 0x7F, 0, 0, 0, 0);
}

void func_00254018(s32 arg0, s32 arg1) {
    func_00252F40(38, arg0, arg1, 0, 0, 0, 0, 0);
}

void func_00254040(s32 arg0) {
    func_00252F40(32, arg0 & 0xFF, 0, 0, 0, 0, 0, 0);
}

void func_00254068(s32 arg0, s32 arg1) {
    func_00252F40(33, arg0, arg1 & 0xFF, 0, 0, 0, 0, 0);
}

void func_00254090(s32 arg0, s32 arg1) {
    func_00252F40(0x22, ((arg0 << 8) | arg1) & 0xFFFF, 0, 0, 0, 0, 0, 0);
}

void func_002540C0(s32 arg0, s32 arg1, s32 arg2) {
    func_00252F40(0x23, arg0, ((arg1 << 8) | arg2) & 0xFFFF, 0, 0, 0, 0, 0);
}

void func_002540F0(void) {
    func_00252F40(29, 0, 0, 0, 0, 0, 0, 0);
}

void func_00254118(s32 arg0) {
    func_00252F40(0x1C, arg0 > 0xFF ? -1 : arg0, 0, 0, 0, 0, 0, 0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00254148);

s32 func_002541D8(void) {
    D_0054F07C = (D_0054F07C + 1) & 0x7FFFFFFF;
    if (D_0054F07C == 0) D_0054F07C = 1;
    return D_0054F07C;
}

void func_00254208(s32 arg0) {
    *(s32 *)D_0037D330 = arg0;
    func_00252D10(0xA, 0);
}

void func_00254220(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    ((s32 *)D_0037D330)[0] = arg0;
    ((s32 *)D_0037D330)[1] = arg1;
    ((s32 *)D_0037D330)[2] = arg2;
    ((s32 *)D_0037D330)[3] = arg3;
    ((s32 *)D_0037D330)[4] = arg4;
    ((s32 *)D_0037D330)[5] = arg5;
    ((s32 *)D_0037D330)[6] = arg6;
    ((s32 *)D_0037D330)[7] = arg7;
    func_00252D10(0xB, 0);
}

void func_00254258(u8 *p) {
    if (p) { s32 n = *(s32 *)(p + 0xC);
    if (n > 0) { func_002535B8();
    func_00252F40(0x28, (s32)p, n, 0, 0, 0, 0, 0);
    func_00253128();
    } };
}

s32 func_002542D0(s32 arg0) {
    *(s32 *)D_0037D330 = arg0;
    func_00252D10(0xc, 1);
    return *(s32 *)D_0037D338;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00254308);

INCLUDE_ASM("asm/nonmatchings/main", func_002543E8);

s32 func_00254478(s32 arg0) {
    *(s32 *)D_0037D330 = arg0;
    func_00252D10(0xd, 1);
    return *(s32 *)D_0037D338;
}

s32 func_002544B0(u32 a) {
    s32 r = 0;
    if ((a | 0x80000000) != 0xFFFFFFFF) { *(u32 *)D_0037D330 = a;
    func_00252D10(0xE, 1);
    r = *(s32 *)D_0037D338;
    } return r;
}

s32 func_00254508(s32 arg0) {
    *(s32 *)D_0037D330 = arg0;
    func_00252D10(0xf, 1);
    return *(s32 *)D_0037D338;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00254540);

INCLUDE_ASM("asm/nonmatchings/main", func_002545D0);

void func_00254670(s32 arg0, s32 arg1, s32 arg2) {
    func_00252F40(0x27, arg0, arg1, arg2, 0, 0, 0, 0);
}

void func_00254698(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_00252F40(0x2D, arg0, arg1, arg2, arg3 & 0x7F, 0, 0, 0);
}

void func_002546C8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_00252F40(0x2E, arg0, arg1, arg2, arg3, arg4 & 0x7F, 0, 0);
}

void func_002546F8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_00252F40(0x33, arg0, arg1, arg2, arg3, 0, 0, 0);
}

void func_00254728(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_00252F40(0x2F, arg0, arg1, arg2, arg3 & 0xFF, 0, 0, 0);
}

void func_00254758(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_00252F40(0x30, arg0, arg1, arg2, arg3, arg4 & 0xFF, 0, 0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00254788);

INCLUDE_ASM("asm/nonmatchings/main", func_002547B8);

INCLUDE_ASM("asm/nonmatchings/main", func_002547F0);

void func_00254880(void) {
    func_00252F40(52, 0, 0, 0, 0, 0, 0, 0);
}

s32 func_002548A8(void) {
    return D_0054F098;
}

void func_002548B8(s32 a, s32 b, s32 c) {
    func_002535B8();
    func_00252F40(0x36, a, b, c, 0, 0, 0, 0);
    func_00253128();
}

void func_00254918(s32 a, s32 b) {
    func_00252F40(0x37, a & 0x7F, b & 0x7F, 0, 0, 0, 0, 0);
    D_0054FA2C = 1;
    D_0054F098 = 1;
}

void func_00254968(s32 arg0) {
    func_00252F40(60, arg0 & 0x7F, 0, 0, 0, 0, 0, 0);
}

void func_00254990(s32 arg0, s32 arg1) {
    func_00252F40(61, arg0, arg1 & 0x7F, 0, 0, 0, 0, 0);
}

void func_002549B8(s32 arg0) {
    func_00252F40(62, arg0 & 0x7F, 0, 0, 0, 0, 0, 0);
}

void func_002549E0(s32 arg0, s32 arg1) {
    func_00252F40(63, arg0, arg1 & 0x7F, 0, 0, 0, 0, 0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00254A08);

void func_00254BF8(s32 arg0, s32 arg1) {
    *(s32 *)D_0037D330 = arg0;
    ((s32 *)D_0037D330)[1] = arg1;
    func_00252D10(0x13, 0);
}

void func_00254C18(s32 arg0, s32 arg1) {
    *(s32 *)D_0037D330 = arg0;
    ((s32 *)D_0037D330)[1] = arg1;
    func_00252D10(0x15, 0);
}

void func_00254C38(void) {
    func_00252F40(0x35, 0, 0, 0, 0, 0, 0, 0);
    D_0054F9EC = 3;
    D_0054F9CC = 0;
}

void func_00254C88(void) {
    func_00252F40(53, 1, 0, 0, 0, 0, 0, 0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00254CB0);

s32 func_00254D58(s32 a) {
    func_00253128();
    func_002535B8();
    func_00252F40(0x3B, a, 0, 0, 0, 0, 0, 0);
    func_00253128();
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00254DB8);

void *func_00254EB8(void) {
    u8 *p = D_0054F9D0;
    *(s32 *)(p + 0x14) = D_0054F0A0;
    return p;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00254ED8);

INCLUDE_ASM("asm/nonmatchings/main", func_00255288);

void func_002552E0(s32 arg0) {
    func_00252F40(64, arg0 & 0x7F, 0, 0, 0, 0, 0, 0);
}

void func_00255308(s32 arg0, s32 arg1) {
    func_00252F40(65, arg0, arg1 & 0x7F, 0, 0, 0, 0, 0);
}

s32 func_00255330(s32 arg0) {
    D_0054F070 = arg0;
    D_0054FE48[1] = 0;
    D_0054FE48[0] = 0;
    return D_0054F0C4;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00255358);

INCLUDE_ASM("asm/nonmatchings/main", func_002553D0);

void func_00255500(s32 a, s32 b, s32 c) {
    func_00252F40(0x38, a & 1, b & 0x7F, c & 0x7F, 0, 0, 0, 0);
    D_0054FA2C = 1;
    D_0054F098 = 1;
}

s32 func_00255558(void) {
    return D_0054F0CC;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00255568);

void func_00255650(s32 a) {
    func_00252F40(0x39, a, 0x40, 0x7F, 0, 0, 0, 0);
    D_0054FA3C = 1;
    D_0054F094 = 1;
}

s32 func_002556A0(void) {
    return D_0054F094;
}

s32 func_002556B0(s32 a) {
    func_0034062C(D_0037D330, a);
    func_00252D10(2, 1);
    return *(s32 *)D_0037D338;
}

s32 func_002556F0(void) {
    func_00252D10(3, 1);
    return D_0037D338;
}

void func_00255718(s32 arg0) {
    func_0033FF08(arg0, D_004856B8, D_004856C0);
}

void func_00255730(s32 a, s32 b) {
    if (b) D_0037D320 |= 1 << a;
    else D_0037D320 &= ~(1 << a);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00255778);

s32 func_00255858(s32 arg0) {
    *(s32 *)D_0037D330 = arg0;
    func_00252D10(0x1b, 1);
    return *(s32 *)D_0037D338;
}

s32 func_00255890(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i) {
    ((s32 *)D_0037D330)[0] = a;
    ((s32 *)D_0037D330)[1] = b;
    ((s32 *)D_0037D330)[2] = c;
    ((s32 *)D_0037D330)[3] = d;
    ((s32 *)D_0037D330)[4] = e;
    ((s32 *)D_0037D330)[5] = f;
    ((s32 *)D_0037D330)[6] = g;
    ((s32 *)D_0037D330)[7] = h;
    ((s32 *)D_0037D330)[8] = i;
    func_00252D10(0x1C, 1);
    return *(s32 *)D_0037D338;
}

s32 func_002558F0(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i) {
    ((s32 *)D_0037D330)[0] = a;
    ((s32 *)D_0037D330)[1] = b;
    ((s32 *)D_0037D330)[2] = c;
    ((s32 *)D_0037D330)[3] = d;
    ((s32 *)D_0037D330)[4] = e;
    ((s32 *)D_0037D330)[5] = f;
    ((s32 *)D_0037D330)[6] = g;
    ((s32 *)D_0037D330)[7] = h;
    ((s32 *)D_0037D330)[8] = i;
    func_00252D10(0x1D, 1);
    return *(s32 *)D_0037D338;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00255950);

s32 func_00255980(s32 a, s32 b) {
    ((s32 *)D_0037D330)[0] = a;
    ((s32 *)D_0037D330)[1] = b;
    func_00252D10(0x1F, 1);
    return *(s32 *)D_0037D338;
}

s32 func_002559C0(s32 arg0) {
    *(s32 *)D_0037D330 = arg0;
    func_00252D10(0x21, 1);
    return D_0037D338;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002559F8);

INCLUDE_ASM("asm/nonmatchings/main", func_00255A28);

s32 func_00255A58(s32 arg0) {
    *(s32 *)D_0037D330 = arg0;
    func_00252D10(0x24, 1);
    return *(s32 *)D_0037D338;
}

void func_00255A90(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    *(s32 *)D_0037D330 = arg0;
    ((s32 *)D_0037D330)[1] = arg1;
    ((s32 *)D_0037D330)[2] = arg2;
    ((s32 *)D_0037D330)[3] = arg3;
    func_00252D10(0x2A, 0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00255AB8);

s32 func_00255B78(s32 a) {
    if (func_002533C0(1, 0) < 0) { *(s32 *)D_0037D330 = a;
    func_00252D10(0x17, 0);
    } return *(s32 *)D_0037D338;
}

s32 func_00255BD0(void) {
    func_00252D10(0x18, 1);
    return D_0037D338;
}

s32 func_00255BF8(void) {
    func_00252D10(0x19, 1);
    return D_0037D338;
}

void func_00255C20(void) {
    func_00252D10(0x25, 0);
}

void func_00255C30(void) {
    func_00252D10(0x26, 0);
}

void func_00255C40(void) {
    func_00252D10(0x27, 0);
}

void func_00255C50(void) {
    func_00252D10(0x28, 0);
}

void func_00255C60(s32 arg0) {
    func_00252F40(5, arg0, 0, 0, 0, 0, 0, 0);
}

void func_00255C88(s32 arg0) {
    D_0054F0C8 = arg0;
    func_00252F40(0x42, arg0, 0, 0, 0, 0, 0, 0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00255CB8);

INCLUDE_ASM("asm/nonmatchings/main", func_00255E50);

INCLUDE_ASM("asm/nonmatchings/main", func_00256180);

INCLUDE_ASM("asm/nonmatchings/main", func_00256410);

INCLUDE_ASM("asm/nonmatchings/main", func_00256560);

s32 func_00256740(u8 *p, s32 d, s32 *o) {
    s32 n = p[1] + ((p[4] << 24) + ((p[3] << 16) + (p[2] << 8)));
    func_0033EA2C(d, p + 5, n);
    *o = n;
    return n;
}

s32 func_002567B0(s32 a, u8 *b) {
    s32 r[4];
    ((void (*)(u8 *, s32, s32 *))D_0037D378[*b])(b, a, r);
    return r[0];
}

INCLUDE_ASM("asm/nonmatchings/main", func_002567F8);

void func_00256870(void) {
    s32 i;
    if (!D_0037D4C5) { D_0037D4C5 = 1;
    for (i = 0;
    i < 16;
    i++) { D_00556290[i] = 0;
    D_005562D0[i] = 0;
    } };
}

INCLUDE_ASM("asm/nonmatchings/main", func_002568C0);

void func_002569A0(s32 arg0) {
    D_00556290[arg0] = 0;
    D_005562D0[arg0] = 0;
}

s32 func_002569C8(void) {
    return *(s32 *)((u8 *)func_00172340() + 0x30);
}

INCLUDE_ASM("asm/nonmatchings/main", func_002569E8);

s32 func_00256CD0(s32 arg0) {
    s32 r = func_002569E8(*(s32 *)((u8 *)func_00172340() + 0x20) + arg0);
    return r;
}

s32 func_00256D00(s32 arg0, s32 arg1) {
    s32 r = func_002569E8(*(s16 *)(arg0 * 2 + D_005B7E54) + arg1);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00256D30);

s32 func_00256E18(s32 arg0) {
    s32 r = func_001726A8(D_005B7E48 + arg0);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00256E40);

INCLUDE_ASM("asm/nonmatchings/main", func_00256EB8);

INCLUDE_ASM("asm/nonmatchings/main", func_00256F98);

INCLUDE_ASM("asm/nonmatchings/main", func_002570D0);

INCLUDE_ASM("asm/nonmatchings/main", func_00257628);

void func_00257738(s32 a) {
    u8 *b = D_005B7E28;
    if (*(s32 *)(b + 0x30)) func_00127188(*(s32 *)(b + 0x30), 6);
    *(s32 *)(b + 0x30) = func_00256F98(a, 0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00257790);

INCLUDE_ASM("asm/nonmatchings/main", func_00257898);

INCLUDE_ASM("asm/nonmatchings/main", func_002578D8);

s32 func_00257918(void) {
    s32 r = func_00173D40();
    return r;
}

s32 func_00257938(void) {
    return -1;
}

s32 func_00257940(void) {
    return -1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00257948);

INCLUDE_ASM("asm/nonmatchings/main", func_002579C0);

INCLUDE_ASM("asm/nonmatchings/main", func_00257B38);

INCLUDE_ASM("asm/nonmatchings/main", func_00257CB0);

INCLUDE_ASM("asm/nonmatchings/main", func_00257E5C);

INCLUDE_ASM("asm/nonmatchings/main", func_00257E80);

INCLUDE_ASM("asm/nonmatchings/main", func_0025802C);

INCLUDE_ASM("asm/nonmatchings/main", func_00258050);

void func_002580E8(void *arg0) {
    *(void **)((u8 *)arg0 + 4) = arg0;
    *(void **)arg0 = arg0;
    *(s16 *)((u8 *)arg0 + 0xC) = 0;
    *(s16 *)((u8 *)arg0 + 0xE) = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00258100);

INCLUDE_ASM("asm/nonmatchings/main", func_00258130);

INCLUDE_ASM("asm/nonmatchings/main", func_00258158);

void func_00258188(void) {
}

void func_00258190(s32 *p) {
    func_0033ED50(D_00485808);
    for (;
    p;
    p = (s32 *)*p) func_0033ED50(D_00485818, p);
}

INCLUDE_ASM("asm/nonmatchings/main", func_002581E8);

s32 func_00258270(u8 *a, s32 b, u32 c) {
    s32 r;
    if (c) { if (!(*(u32 *)(a + 8) < c)) r = func_0025D120((s32)a, c);
    else r = func_0025D120(b, c);
    } return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002582B8);

INCLUDE_ASM("asm/nonmatchings/main", func_00258328);

INCLUDE_ASM("asm/nonmatchings/main", func_00258398);

INCLUDE_ASM("asm/nonmatchings/main", func_00258408);

INCLUDE_ASM("asm/nonmatchings/main", func_002584B8);

INCLUDE_ASM("asm/nonmatchings/main", func_00258568);

INCLUDE_ASM("asm/nonmatchings/main", func_00258688);

void func_00258778(u8 *p) {
    u8 *n = *(u8 **)(p + 0x30);
    while (n) { u8 *c = n;
    n = *(u8 **)n;
    func_00258688(c);
    } *(u8 **)(p + 0x30) = 0;
    if (*(s32 *)(p + 0x3C)) { func_00258270((u8 *)D_00556614, D_00556614 + 0x10, *(s32 *)(p + 0x3C));
    *(s32 *)(p + 0x3C) = 0;
    } D_005568C4 = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002587F8);

void func_002588A0(void) {
    func_00320210(D_005566A0, D_00556660, D_00556620);
    func_00320210(D_005567A0, D_00556760, D_005566A0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_002588F0);

INCLUDE_ASM("asm/nonmatchings/main", func_00258A30);

void func_00258A90(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    *(s32 *)((u8 *)arg0 + 0xDC) = arg1;
    *(s32 *)((u8 *)arg0 + 0xE0) = arg2;
    *(s32 *)((u8 *)arg0 + 0xE4) = arg3;
}

void func_00258AA0(u8 *p) {
    void (*fn)(u8 *, s32, s32) = *(void (**)(u8 *, s32, s32))(p + 0xDC);
    if (fn) { fn(p, *(s32 *)(p + 0xE0), *(s32 *)(p + 0xE4));
    *(s32 *)(p + 0xDC) = 0;
    func_002588A0();
    func_002588F0(p);
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_00258AF0);

INCLUDE_ASM("asm/nonmatchings/main", func_00258C98);

INCLUDE_ASM("asm/nonmatchings/main", func_00258DB8);

void func_00258FA8(u8 *a, u8 *b, s32 c, s32 d) {
    D_00556614 = (s32)a;
    if (b) { s32 t0 = *(s32 *)(b + 0x14);
    s32 t1 = *(s32 *)(b + 0x18);
    s32 t2 = *(s32 *)(b + 0x1C);
    s32 t3 = *(s32 *)(b + 0x20);
    *(s32 *)(a + 0x20) = t0;
    *(s32 *)(a + 0x24) = t1;
    *(s32 *)(a + 0x28) = t2;
    *(s32 *)(a + 0x2C) = t3;
    } func_0025D010(a, c, d);
    *(s32 *)(a + 0x14) = 0;
}

void func_00259010(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_00259018);

INCLUDE_ASM("asm/nonmatchings/main", func_002594F8);

INCLUDE_ASM("asm/nonmatchings/main", func_00259588);

INCLUDE_ASM("asm/nonmatchings/main", func_002596F0);

INCLUDE_ASM("asm/nonmatchings/main", func_00259C08);

INCLUDE_ASM("asm/nonmatchings/main", func_00259D78);

INCLUDE_ASM("asm/nonmatchings/main", func_00259DE8);

INCLUDE_ASM("asm/nonmatchings/main", func_00259E50);

INCLUDE_ASM("asm/nonmatchings/main", func_00259E70);

INCLUDE_ASM("asm/nonmatchings/main", func_00259F10);

void func_0025A008(void *arg0, s32 arg1) {
    *(s16 *)((u8 *)arg0 + 0x76) = arg1;
    func_0025A0B8(arg0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0025A010);

void func_0025A0A0(void *arg0, s32 arg1) {
    *(s32 *)((u8 *)arg0 + 0xEC) = arg1;
    func_0025A0B8(arg0);
}

void func_0025A0A8(void *arg0, s32 arg1) {
    *(s32 *)((u8 *)arg0 + 0xe8) = arg1;
}

void func_0025A0B0(void *arg0, s32 arg1) {
    *(s32 *)((u8 *)arg0 + 0x7C) = arg1;
    func_0025A0B8(arg0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0025A0B8);

INCLUDE_ASM("asm/nonmatchings/main", func_0025A238);

INCLUDE_ASM("asm/nonmatchings/main", func_0025A5D0);

INCLUDE_ASM("asm/nonmatchings/main", func_0025A640);

INCLUDE_ASM("asm/nonmatchings/main", func_0025A758);

INCLUDE_ASM("asm/nonmatchings/main", func_0025A810);

INCLUDE_ASM("asm/nonmatchings/main", func_0025A8B8);

void func_0025AB20(s32 a) {
    func_00291F18(0x601);
    func_00291E98(a, 0x8603);
    D_0037FFA8 = 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0025AB60);

s32 func_0025ABB0(void) {
    return D_0037FFB8;
}

s32 func_0025ABC0(void) {
    return D_0037FFBC;
}

s32 func_0025ABD0(void) {
    return D_0037FFAC;
}

s32 func_0025ABE0(void) {
    return D_0037FFB0;
}

s32 func_0025ABF0(void) {
    return D_0037FFB4;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0025AC00);

INCLUDE_ASM("asm/nonmatchings/main", func_0025ACE0);

INCLUDE_ASM("asm/nonmatchings/main", func_0025AE40);

INCLUDE_ASM("asm/nonmatchings/main", func_0025AFA8);

INCLUDE_ASM("asm/nonmatchings/main", func_0025B1F8);

INCLUDE_ASM("asm/nonmatchings/main", func_0025B2B8);

INCLUDE_ASM("asm/nonmatchings/main", func_0025B6A8);

INCLUDE_ASM("asm/nonmatchings/main", func_0025B7B0);

INCLUDE_ASM("asm/nonmatchings/main", func_0025B850);

INCLUDE_ASM("asm/nonmatchings/main", func_0025B8E8);

INCLUDE_ASM("asm/nonmatchings/main", func_0025B9D0);

INCLUDE_ASM("asm/nonmatchings/main", func_0025BA78);

INCLUDE_ASM("asm/nonmatchings/main", func_0025BB18);

INCLUDE_ASM("asm/nonmatchings/main", func_0025BBB8);

INCLUDE_ASM("asm/nonmatchings/main", func_0025BBF0);

INCLUDE_ASM("asm/nonmatchings/main", func_0025BC20);

INCLUDE_ASM("asm/nonmatchings/main", func_0025BCB0);

INCLUDE_ASM("asm/nonmatchings/main", func_0025BD80);

void func_0025BE28(s32 a, s32 b) {
    s32 *q;
    func_0033ED50(D_00485B50, a, b);
    func_0025BCB0(a, 0, &q);
    if (q) { q[1] = b;
    q[2] = 0;
    q[0] |= 2;
    };
}

void func_0025BE98(s32 a, s32 b) {
    s32 *q;
    func_0033ED50(D_00485B78, a, b);
    func_0025BCB0(a, 0, &q);
    if (q) { q[1] = b;
    q[2] = 0;
    q[0] |= 8;
    };
}

void func_0025BF08(s32 a) {
    s32 *p;
    func_0033ED50(D_00485BA8, a);
    func_0025BCB0(a, 0, &p);
    if (p) { p[1] = 0;
    p[2] = 0;
    p[0] &= 0xFFFFFFF0;
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_0025BF70);

INCLUDE_ASM("asm/nonmatchings/main", func_0025C038);

INCLUDE_ASM("asm/nonmatchings/main", func_0025C0C8);

INCLUDE_ASM("asm/nonmatchings/main", func_0025C1A8);

INCLUDE_ASM("asm/nonmatchings/main", func_0025C2C0);

INCLUDE_ASM("asm/nonmatchings/main", func_0025C3E8);

INCLUDE_ASM("asm/nonmatchings/main", func_0025C5C8);

s32 func_0025C7E0(void) {
    return *(u16 *)(D_00562B80 + 4);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0025C7F0);

void func_0025C860(void) {
    s32 v;
    if (D_0037FF98 > 0) { func_00104638();
    while ((v = func_00104648())) func_001142C0((void *)v, D_0037FF9C);
    };
}

void func_0025C8B0(void) {
    D_0037FF94 = 0;
    D_0037FF9C = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0025C8C8);

void func_0025CAE0(void) {
    if (D_0037FF98 > 0) { func_00113DA8();
    D_0037FF98 = 0;
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_0025CB18);

INCLUDE_ASM("asm/nonmatchings/main", func_0025CBB8);

INCLUDE_ASM("asm/nonmatchings/main", func_0025CC50);

INCLUDE_ASM("asm/nonmatchings/main", func_0025CD38);

INCLUDE_ASM("asm/nonmatchings/main", func_0025CDE0);

INCLUDE_ASM("asm/nonmatchings/main", func_0025CE80);

INCLUDE_ASM("asm/nonmatchings/main", func_0025CF18);

s32 func_0025CF80(s32 arg0) {
    s32 r = func_0033ED50(D_00486020, arg0);
    D_005568B4 = arg0;
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0025CFB8);

INCLUDE_ASM("asm/nonmatchings/main", func_0025D010);

INCLUDE_ASM("asm/nonmatchings/main", func_0025D048);

INCLUDE_ASM("asm/nonmatchings/main", func_0025D120);

void func_0025D190(void) {
}

void func_0025D198(void) {
}

void func_0025D1A0(void) {
}

void func_0025D1A8(void) {
}

void func_0025D1B0(void) {
}

void func_0025D1B8(void) {
}

void func_0025D1C0(void) {
}

void func_0025D1C8(void) {
}

void func_0025D1D0(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_0025D1D8);

INCLUDE_ASM("asm/nonmatchings/main", func_0025D238);

INCLUDE_ASM("asm/nonmatchings/main", func_0025D280);

INCLUDE_ASM("asm/nonmatchings/main", func_0025D298);

INCLUDE_ASM("asm/nonmatchings/main", func_0025D300);

INCLUDE_ASM("asm/nonmatchings/main", func_0025D318);

INCLUDE_ASM("asm/nonmatchings/main", func_0025D380);

INCLUDE_ASM("asm/nonmatchings/main", func_0025D398);

INCLUDE_ASM("asm/nonmatchings/main", func_0025D3E0);

INCLUDE_ASM("asm/nonmatchings/main", func_0025D3F8);

INCLUDE_ASM("asm/nonmatchings/main", func_0025D460);

INCLUDE_ASM("asm/nonmatchings/main", func_0025D478);

INCLUDE_ASM("asm/nonmatchings/main", func_0025D4E0);

INCLUDE_ASM("asm/nonmatchings/main", func_0025D4F8);

INCLUDE_ASM("asm/nonmatchings/main", func_0025D540);

INCLUDE_ASM("asm/nonmatchings/main", func_0025D558);

INCLUDE_ASM("asm/nonmatchings/main", func_0025D5C0);

INCLUDE_ASM("asm/nonmatchings/main", func_0025D5D8);

INCLUDE_ASM("asm/nonmatchings/main", func_0025D640);

INCLUDE_ASM("asm/nonmatchings/main", func_0025D658);

INCLUDE_ASM("asm/nonmatchings/main", func_0025D6A0);

INCLUDE_ASM("asm/nonmatchings/main", func_0025D6B8);

INCLUDE_ASM("asm/nonmatchings/main", func_0025D720);

INCLUDE_ASM("asm/nonmatchings/main", func_0025D738);

INCLUDE_ASM("asm/nonmatchings/main", func_0025D7A0);

INCLUDE_ASM("asm/nonmatchings/main", func_0025D7B8);

void func_0025D8B8(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x0) + 0xA0);
    *(s16 *)(p + 0x0) = 0;
    *(s16 *)(p + 0x2) = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0025D8D8);

INCLUDE_ASM("asm/nonmatchings/main", func_0025D9D0);

void func_0025DBF8(void) {
}

void func_0025DC00(void) {
}

void func_0025DC08(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x0) + 0xA0);
    *(s16 *)(p + 0x0) = 0;
    *(s16 *)(p + 0x2) = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0025DC28);

INCLUDE_ASM("asm/nonmatchings/main", func_0025DCE0);

void func_0025DF08(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x0) + 0xA0);
    *(s16 *)(p + 0x0) = 0;
    *(s16 *)(p + 0x2) = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0025DF28);

INCLUDE_ASM("asm/nonmatchings/main", func_0025DFE8);

void func_0025E210(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x0) + 0xA0);
    *(s16 *)(p + 0x0) = 0;
    *(s16 *)(p + 0x2) = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0025E230);

INCLUDE_ASM("asm/nonmatchings/main", func_0025E2C0);

INCLUDE_ASM("asm/nonmatchings/main", func_0025E450);

void func_0025E620(u8 *arg0, u8 *arg1) {
    f32 z = 0.0f;
    f32 *p = (f32 *)(arg0 + (**(s32 **)(arg1 + 0xC) + 0xA0));
    p[2] = z;
    p[1] = z;
    p[0] = z;
}

void func_0025E648(u8 *arg0, u8 *arg1) {
    f32 z = 0.0f;
    u8 *p = arg0 + (**(s32 **)(arg1 + 0xC) + 0xA0);
    *(s32 *)(p + 0xC) = 0;
    *(f32 *)(p + 8) = z;
    *(f32 *)(p + 4) = z;
    *(f32 *)(p + 0) = z;
}

void func_0025E670(u8 *a, u8 *b) {
    u8 *p = a + ((*(s32 **)(b + 0xC))[0] + 0xA0);
    if (*(s32 *)(p + 0xc)) { u8 *q = (u8 *)D_00556614;
    func_00258270(q, (s32)(q + 0x10), *(s32 *)(p + 0xc));
    *(s32 *)(p + 0xc) = 0;
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_0025E6B8);

INCLUDE_ASM("asm/nonmatchings/main", func_0025E720);

INCLUDE_ASM("asm/nonmatchings/main", func_0025E788);

INCLUDE_ASM("asm/nonmatchings/main", func_0025E7F0);

INCLUDE_ASM("asm/nonmatchings/main", func_0025E940);

INCLUDE_ASM("asm/nonmatchings/main", func_0025EA90);

INCLUDE_ASM("asm/nonmatchings/main", func_0025EBE0);

INCLUDE_ASM("asm/nonmatchings/main", func_0025ED30);

INCLUDE_ASM("asm/nonmatchings/main", func_0025EE80);

INCLUDE_ASM("asm/nonmatchings/main", func_0025EFD0);

INCLUDE_ASM("asm/nonmatchings/main", func_0025F078);

INCLUDE_ASM("asm/nonmatchings/main", func_0025F120);

INCLUDE_ASM("asm/nonmatchings/main", func_0025F1C8);

INCLUDE_ASM("asm/nonmatchings/main", func_0025F270);

INCLUDE_ASM("asm/nonmatchings/main", func_0025F318);

INCLUDE_ASM("asm/nonmatchings/main", func_0025F3C0);

INCLUDE_ASM("asm/nonmatchings/main", func_0025F510);

void func_0025F5B8(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_0025F5C0);

INCLUDE_ASM("asm/nonmatchings/main", func_0025F648);

void func_0025F698(u8 *a0, s32 a1, u8 *a2) {
    f32 *q = (f32 *)(a0 + (**(s32 **)(a2 + 0xC) + 0xA0));
    func_00320500(a0 + 0x10);
    *(f32 *)(a0 + 0x40) = q[0];
    *(f32 *)(a0 + 0x44) = q[1];
    *(f32 *)(a0 + 0x48) = q[2];
}

INCLUDE_ASM("asm/nonmatchings/main", func_0025F6F0);

INCLUDE_ASM("asm/nonmatchings/main", func_0025F790);

INCLUDE_ASM("asm/nonmatchings/main", func_0025F808);

INCLUDE_ASM("asm/nonmatchings/main", func_0025F878);

INCLUDE_ASM("asm/nonmatchings/main", func_0025F8F8);

INCLUDE_ASM("asm/nonmatchings/main", func_0025F978);

INCLUDE_ASM("asm/nonmatchings/main", func_0025FA58);

INCLUDE_ASM("asm/nonmatchings/main", func_0025FAF0);

INCLUDE_ASM("asm/nonmatchings/main", func_0025FB88);

INCLUDE_ASM("asm/nonmatchings/main", func_0025FC50);

INCLUDE_ASM("asm/nonmatchings/main", func_0025FD50);

INCLUDE_ASM("asm/nonmatchings/main", func_0025FDF0);

INCLUDE_ASM("asm/nonmatchings/main", func_0025FEF0);

INCLUDE_ASM("asm/nonmatchings/main", func_0025FF88);

INCLUDE_ASM("asm/nonmatchings/main", func_002600E0);

void func_00260220(u8 *arg0, u8 *arg1) {
    f32 z = 0.0f;
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 8) + 0xA0);
    *(f32 *)(p + 0x14) = z;
    *(f32 *)(p + 0x10) = z;
    *(f32 *)(p + 0xc) = z;
    *(f32 *)(p + 0x8) = z;
    *(f32 *)(p + 0x4) = z;
    *(f32 *)(p + 0x0) = z;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00260250);

void func_00260470(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x0) + 0xA0);
    *(s16 *)(p + 0x2) = 0;
    *(s16 *)(p + 0x0) = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00260490);

INCLUDE_ASM("asm/nonmatchings/main", func_00260610);

INCLUDE_ASM("asm/nonmatchings/main", func_002606B8);

void func_00260750(s32 arg0, void *arg1) {
    u8 *p = *(u8 **)(*(u8 **)((u8 *)arg1 + 0xC) + 4);
    *(p + arg0 + 0xA1) = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00260768);

void func_00260850(s32 arg0, void *arg1) {
    u8 *p = *(u8 **)(*(u8 **)((u8 *)arg1 + 0xC) + 0x4) + arg0;
    *(u8 *)(p + 0xA1) = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00260868);

INCLUDE_ASM("asm/nonmatchings/main", func_00260A78);

INCLUDE_ASM("asm/nonmatchings/main", func_00260B70);

INCLUDE_ASM("asm/nonmatchings/main", func_00260C70);

INCLUDE_ASM("asm/nonmatchings/main", func_00260D70);

INCLUDE_ASM("asm/nonmatchings/main", func_00260E78);

INCLUDE_ASM("asm/nonmatchings/main", func_00260F88);

INCLUDE_ASM("asm/nonmatchings/main", func_00261098);

INCLUDE_ASM("asm/nonmatchings/main", func_002611A0);

INCLUDE_ASM("asm/nonmatchings/main", func_002612B0);

INCLUDE_ASM("asm/nonmatchings/main", func_002613C0);

INCLUDE_ASM("asm/nonmatchings/main", func_00261520);

INCLUDE_ASM("asm/nonmatchings/main", func_00261658);

f32 func_00261790(f32 arg0, f32 arg1) {
    return arg0 * arg1 - arg0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002617A0);

f32 func_002618F0(f32 arg0, f32 arg1) {
    return arg0 * arg1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002618F8);

f32 func_00261A50(f32 arg0, f32 arg1) {
    return arg0 * arg1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00261A58);

INCLUDE_ASM("asm/nonmatchings/main", func_00261BB0);

INCLUDE_ASM("asm/nonmatchings/main", func_00261BD0);

INCLUDE_ASM("asm/nonmatchings/main", func_00261D08);

INCLUDE_ASM("asm/nonmatchings/main", func_00261D28);

INCLUDE_ASM("asm/nonmatchings/main", func_00261E68);

INCLUDE_ASM("asm/nonmatchings/main", func_00261E88);

INCLUDE_ASM("asm/nonmatchings/main", func_00261FC8);

INCLUDE_ASM("asm/nonmatchings/main", func_00261FF8);

INCLUDE_ASM("asm/nonmatchings/main", func_00262148);

INCLUDE_ASM("asm/nonmatchings/main", func_00262170);

INCLUDE_ASM("asm/nonmatchings/main", func_002622C8);

INCLUDE_ASM("asm/nonmatchings/main", func_002622F0);

INCLUDE_ASM("asm/nonmatchings/main", func_00262448);

INCLUDE_ASM("asm/nonmatchings/main", func_00262478);

INCLUDE_ASM("asm/nonmatchings/main", func_002625C8);

INCLUDE_ASM("asm/nonmatchings/main", func_002625F0);

INCLUDE_ASM("asm/nonmatchings/main", func_00262748);

INCLUDE_ASM("asm/nonmatchings/main", func_00262770);

f32 func_002628C8(f32 arg0, f32 arg1) {
    return arg0 * arg1 - arg0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002628D8);

INCLUDE_ASM("asm/nonmatchings/main", func_00262948);

f32 func_00262A50(f32 arg0, f32 arg1) {
    return arg0 * arg1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00262A58);

INCLUDE_ASM("asm/nonmatchings/main", func_00262AD8);

f32 func_00262BE0(f32 arg0, f32 arg1) {
    return arg0 * arg1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00262BE8);

INCLUDE_ASM("asm/nonmatchings/main", func_00262C68);

INCLUDE_ASM("asm/nonmatchings/main", func_00262D70);

INCLUDE_ASM("asm/nonmatchings/main", func_00262DA0);

INCLUDE_ASM("asm/nonmatchings/main", func_00262E10);

INCLUDE_ASM("asm/nonmatchings/main", func_00262F20);

INCLUDE_ASM("asm/nonmatchings/main", func_00262F48);

INCLUDE_ASM("asm/nonmatchings/main", func_00262FC8);

INCLUDE_ASM("asm/nonmatchings/main", func_002630D8);

INCLUDE_ASM("asm/nonmatchings/main", func_00263100);

INCLUDE_ASM("asm/nonmatchings/main", func_00263180);

INCLUDE_ASM("asm/nonmatchings/main", func_00263290);

INCLUDE_ASM("asm/nonmatchings/main", func_002632C0);

INCLUDE_ASM("asm/nonmatchings/main", func_00263330);

INCLUDE_ASM("asm/nonmatchings/main", func_00263440);

INCLUDE_ASM("asm/nonmatchings/main", func_00263468);

INCLUDE_ASM("asm/nonmatchings/main", func_002634E8);

INCLUDE_ASM("asm/nonmatchings/main", func_002635F8);

INCLUDE_ASM("asm/nonmatchings/main", func_00263620);

INCLUDE_ASM("asm/nonmatchings/main", func_002636A0);

INCLUDE_ASM("asm/nonmatchings/main", func_002637B0);

INCLUDE_ASM("asm/nonmatchings/main", func_002637E0);

INCLUDE_ASM("asm/nonmatchings/main", func_002638C8);

INCLUDE_ASM("asm/nonmatchings/main", func_00263AD0);

INCLUDE_ASM("asm/nonmatchings/main", func_00263B90);

void func_00263B98(s32 a) {
    s32 h = func_0031E5F0(2);
    FlushCache(0);
    func_0031E940(h, a);
    func_0031EE90(h, 0, 0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00263BF0);

INCLUDE_ASM("asm/nonmatchings/main", func_00263CF0);

INCLUDE_ASM("asm/nonmatchings/main", func_00263D58);

INCLUDE_ASM("asm/nonmatchings/main", func_00263E00);

INCLUDE_ASM("asm/nonmatchings/main", func_00263EC0);

INCLUDE_ASM("asm/nonmatchings/main", func_00263FA8);

INCLUDE_ASM("asm/nonmatchings/main", func_00264108);

INCLUDE_ASM("asm/nonmatchings/main", func_002642D8);

INCLUDE_ASM("asm/nonmatchings/main", func_002643B8);

INCLUDE_ASM("asm/nonmatchings/main", func_00264440);

INCLUDE_ASM("asm/nonmatchings/main", func_002644C0);

void func_002646A0(void) {
    func_00263B90();
}

INCLUDE_ASM("asm/nonmatchings/main", func_002646A8);

INCLUDE_ASM("asm/nonmatchings/main", func_002647B8);

INCLUDE_ASM("asm/nonmatchings/main", func_002648A0);

INCLUDE_ASM("asm/nonmatchings/main", func_002654D8);

INCLUDE_ASM("asm/nonmatchings/main", func_002656A0);

void func_00265898(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x8) + 0xA0);
    *(s32 *)(p + 0x68) = 0;
    *(s32 *)(p + 0x6C) = 0;
    *(s32 *)(p + 0x70) = 0;
}

void func_002658B8(u8 *arg0, u8 *arg1) {
    f32 z = 0.0f;
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 8) + 0xA0);
    *(f32 *)(p + 0x64) = z;
    *(f32 *)(p + 0x60) = z;
    *(f32 *)(p + 0x58) = z;
    *(f32 *)(p + 0x54) = z;
}

void func_002658E0(u8 *a, u8 *b) {
    u8 *q = a + (*(s32 *)(*(u8 **)(b + 0xC) + 8) + 0xA0);
    if (*(s32 *)(q + 0x68)) { func_00258270((u8 *)D_00556614, D_00556614 + 0x10, *(s32 *)(q + 0x68));
    *(s32 *)(q + 0x68) = 0;
    } if (*(s32 *)(q + 0x6C)) { func_00258270((u8 *)D_00556614, D_00556614 + 0x10, *(s32 *)(q + 0x6C));
    *(s32 *)(q + 0x6C) = 0;
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_00265948);

INCLUDE_ASM("asm/nonmatchings/main", func_00265EA0);

void func_002663A8(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x8) + 0xA0);
    *(s32 *)(p + 0xD0) = 0;
    *(s32 *)(p + 0xD4) = 0;
    *(s32 *)(p + 0xD8) = 0;
    *(s32 *)(p + 0xDC) = 0;
}

void func_002663D0(u8 *arg0, u8 *arg1) {
    f32 z = 0.0f;
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 8) + 0xA0);
    *(f32 *)(p + 0xcc) = z;
    *(f32 *)(p + 0xc8) = z;
    *(f32 *)(p + 0xc0) = z;
    *(f32 *)(p + 0xbc) = z;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002663F8);

INCLUDE_ASM("asm/nonmatchings/main", func_00266518);

s32 func_00267260(void) {
    return D_00382B04;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00267270);

void func_002675C8(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x8) + 0xA0);
    *(s32 *)(p + 0x0) = 0;
    *(s32 *)(p + 0x1C) = 0;
}

void func_002675E8(u8 *arg0, u8 *arg1) {
    f32 z = 0.0f;
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 8) + 0xA0);
    *(f32 *)(p + 0x18) = z;
    *(f32 *)(p + 0x14) = z;
    *(f32 *)(p + 0xc) = z;
    *(f32 *)(p + 0x8) = z;
}

void func_00267610(u8 *a0, u8 *a1) {
    s32 *p = (s32 *)(a0 + (*(s32 *)(*(u8 **)(a1 + 0xC) + 8) + 0xA0));
    if (*p) { func_001A78B0((void *)*p);
    func_001A72D0(*p);
    *p = 0;
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_00267660);

INCLUDE_ASM("asm/nonmatchings/main", func_00267950);

INCLUDE_ASM("asm/nonmatchings/main", func_00267AE8);

void func_00267BA0(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x4) + 0xA0);
    *(s32 *)(p + 0x0) = 0;
    *(s32 *)(p + 0x4) = 0;
}

void func_00267BC0(u8 *a, u8 *b) {
    u8 *p = a + ((*(s32 **)(b + 0xC))[1] + 0xA0);
    if (*(s32 *)(p + 0x4)) { u8 *q = (u8 *)D_00556614;
    func_00258270(q, (s32)(q + 0x10), *(s32 *)(p + 0x4));
    *(s32 *)(p + 0x4) = 0;
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_00267C08);

INCLUDE_ASM("asm/nonmatchings/main", func_00267CA0);

INCLUDE_ASM("asm/nonmatchings/main", func_00267ED0);

INCLUDE_ASM("asm/nonmatchings/main", func_00268240);

void func_00268280(s32 arg0, s32 *arg1) {
    *arg1 = arg0;
}

void func_00268288(s32 arg0, void *arg1) {
    u8 *p = *(u8 **)(*(u8 **)((u8 *)arg1 + 0xC) + 0x4) + arg0;
    *(s32 *)(p + 0xA0) = 0;
}

void func_002682A0(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_002682A8);

INCLUDE_ASM("asm/nonmatchings/main", func_002682E8);

void func_002683D8(s32 arg0, void *arg1) {
    u8 *p = *(u8 **)(*(u8 **)((u8 *)arg1 + 0xC) + 0x8) + arg0;
    *(s32 *)(p + 0x128) = 0;
}

void func_002683F0(u8 *arg0, u8 *arg1) {
    f32 z = 0.0f;
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 8) + 0xA0);
    *(f32 *)(p + 0x84) = z;
    *(f32 *)(p + 0x80) = z;
    *(f32 *)(p + 0x78) = z;
    *(f32 *)(p + 0x74) = z;
}

void func_00268418(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_00268420);

INCLUDE_ASM("asm/nonmatchings/main", func_00268988);

INCLUDE_ASM("asm/nonmatchings/main", func_00268A50);

void func_00268AD8(u8 *a, u8 *b) {
    u8 *q = a + (*(s32 *)(*(u8 **)(b + 0xC) + 0) + 0xA0);
    if (*(s32 *)(q + 0x40)) { func_00258270((u8 *)D_00556614, D_00556614 + 0x10, *(s32 *)(q + 0x40));
    *(s32 *)(q + 0x40) = 0;
    } if (*(s32 *)(q + 0x4C)) { func_00258270((u8 *)D_00556614, D_00556614 + 0x10, *(s32 *)(q + 0x4C));
    *(s32 *)(q + 0x4C) = 0;
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_00268B40);

INCLUDE_ASM("asm/nonmatchings/main", func_00268D10);

INCLUDE_ASM("asm/nonmatchings/main", func_00268E20);

INCLUDE_ASM("asm/nonmatchings/main", func_00268F28);

INCLUDE_ASM("asm/nonmatchings/main", func_00269B60);

INCLUDE_ASM("asm/nonmatchings/main", func_00269D28);

INCLUDE_ASM("asm/nonmatchings/main", func_00269DF0);

void func_00269E78(u8 *a, u8 *b) {
    u8 *q = a + (*(s32 *)(*(u8 **)(b + 0xC) + 0) + 0xA0);
    if (*(s32 *)(q + 0x40)) { func_00258270((u8 *)D_00556614, D_00556614 + 0x10, *(s32 *)(q + 0x40));
    *(s32 *)(q + 0x40) = 0;
    } if (*(s32 *)(q + 0x4C)) { func_00258270((u8 *)D_00556614, D_00556614 + 0x10, *(s32 *)(q + 0x4C));
    *(s32 *)(q + 0x4C) = 0;
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_00269EE0);

INCLUDE_ASM("asm/nonmatchings/main", func_0026A0B0);

INCLUDE_ASM("asm/nonmatchings/main", func_0026A1C0);

INCLUDE_ASM("asm/nonmatchings/main", func_0026A2C8);

INCLUDE_ASM("asm/nonmatchings/main", func_0026AF28);

void func_0026B0F0(void) {
}

void func_0026B0F8(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_0026B100);

void func_0026B220(void) {
}

void func_0026B228(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_0026B230);

void func_0026B450(void) {
}

void func_0026B458(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_0026B460);

void func_0026B6A0(void) {
}

void func_0026B6A8(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_0026B6B0);

void func_0026B8F8(void) {
}

void func_0026B900(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_0026B908);

INCLUDE_ASM("asm/nonmatchings/main", func_0026BB68);

void func_0026BB98(s32 arg0, void *arg1) {
    u8 *p = *(u8 **)(*(u8 **)((u8 *)arg1 + 0xC) + 0x8) + arg0;
    *(s32 *)(p + 0xA0) = 0;
}

void func_0026BBB0(u8 *arg0, u8 *arg1) {
    f32 z = 0.0f;
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 8) + 0xA0);
    *(f32 *)(p + 0x18) = z;
    *(f32 *)(p + 0x14) = z;
    *(f32 *)(p + 0xc) = z;
    *(f32 *)(p + 0x8) = z;
}

void func_0026BBD8(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_0026BBE0);

void func_0026BF30(s32 arg0, u8 *arg1) {
    f32 z = 0.0f;
    *(s32 *)(arg1 + 0x10) = arg0;
    *(f32 *)(arg1 + 8) = z;
    *(f32 *)(arg1 + 4) = z;
    *(f32 *)arg1 = z;
}

void func_0026BF48(s32 arg0, void *arg1) {
    u8 *p = *(u8 **)(*(u8 **)((u8 *)arg1 + 0xC) + 0x0) + arg0;
    *(s32 *)(p + 0xB0) = 0;
}

void func_0026BF60(u8 *a, u8 *b) {
    f32 *p = (f32 *)(a + (**(s32 **)(b + 0xC) + 0xA0));
    f32 *q = *(f32 **)(p + 4);
    p[0] -= q[4];
    p[1] -= q[5];
    p[2] -= q[6];
}

INCLUDE_ASM("asm/nonmatchings/main", func_0026BFA8);

void func_0026C050(s32 arg0, s32 *arg1) {
    arg1[4] = arg0;
    arg1[1] = 0;
    arg1[0] = 0;
    arg1[2] = 0;
}

void func_0026C068(s32 arg0, void *arg1) {
    u8 *p = *(u8 **)(*(u8 **)((u8 *)arg1 + 0xC) + 0x0) + arg0;
    *(s32 *)(p + 0xB0) = 0;
}

void func_0026C080(u8 *a, u8 *b) {
    s32 *p = (s32 *)(a + (**(s32 **)(b + 0xC) + 0xA0));
    s32 *q = *(s32 **)(p + 4);
    p[0] -= q[4];
    p[1] -= q[5];
    p[2] -= q[6];
}

INCLUDE_ASM("asm/nonmatchings/main", func_0026C0C8);

void func_0026C170(s32 arg0, u8 *arg1) {
    f32 z = 0.0f;
    *(s32 *)(arg1 + 0x10) = arg0;
    *(f32 *)(arg1 + 8) = z;
    *(f32 *)(arg1 + 4) = z;
    *(f32 *)arg1 = z;
}

void func_0026C188(s32 arg0, void *arg1) {
    u8 *p = *(u8 **)(*(u8 **)((u8 *)arg1 + 0xC) + 0x0) + arg0;
    *(s32 *)(p + 0xB0) = 0;
}

void func_0026C1A0(u8 *a, u8 *b) {
    f32 *p = (f32 *)(a + (**(s32 **)(b + 0xC) + 0xA0));
    f32 *q = *(f32 **)(p + 4);
    p[0] -= q[4];
    p[1] -= q[5];
    p[2] -= q[6];
}

INCLUDE_ASM("asm/nonmatchings/main", func_0026C1E8);

void func_0026C290(void *arg0) {
    func_00320210((u8 *)arg0 + 0x50, D_005567A0, (u8 *)arg0 + 0x10);
}

void func_0026C2A8(u8 *arg0, u8 *arg1) {
    f32 z = 0.0f;
    f32 *p = (f32 *)(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x4) + 0xA0));
    p[2] = z;
    p[1] = z;
    p[0] = z;
}

void func_0026C2D0(u8 * arg0, u8 * arg1) {
    func_0026C2A8(arg0, arg1);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0026C2D8);

void func_0026C380(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x4) + 0xA0);
    *(s32 *)(p + 0x8) = 0;
    *(s32 *)(p + 0x4) = 0;
    *(s32 *)(p + 0x0) = 0;
}

void func_0026C3A0(u8 * arg0, u8 * arg1) {
    func_0026C380(arg0, arg1);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0026C3A8);

void func_0026C450(u8 *arg0, u8 *arg1) {
    f32 z = 0.0f;
    f32 *p = (f32 *)(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x4) + 0xA0));
    p[2] = z;
    p[1] = z;
    p[0] = z;
}

void func_0026C478(u8 * arg0, u8 * arg1) {
    func_0026C450(arg0, arg1);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0026C480);

INCLUDE_ASM("asm/nonmatchings/main", func_0026C528);

void func_0026C650(s32 arg0, void *arg1) {
    u8 *p = *(u8 **)(*(u8 **)((u8 *)arg1 + 0xC) + 0x8) + arg0;
    *(s32 *)(p + 0xA0) = 0;
}

void func_0026C668(u8 *arg0, u8 *arg1) {
    f32 z = 0.0f;
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 8) + 0xA0);
    *(f32 *)(p + 0x18) = z;
    *(f32 *)(p + 0x14) = z;
    *(f32 *)(p + 0xc) = z;
    *(f32 *)(p + 0x8) = z;
}

void func_0026C690(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_0026C698);

void func_0026CB18(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x0) + 0xA0);
    *(s16 *)(p + 0x0) = 0;
    *(s16 *)(p + 0x2) = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0026CB38);

INCLUDE_ASM("asm/nonmatchings/main", func_0026CC50);

INCLUDE_ASM("asm/nonmatchings/main", func_0026CE78);

INCLUDE_ASM("asm/nonmatchings/main", func_0026CFB0);

void func_0026D088(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x14) + 0xA0);
    p[0] = 0;
    p[3] = 0;
    p[2] = 0;
    p[1] = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0026D0B0);

INCLUDE_ASM("asm/nonmatchings/main", func_0026D328);

INCLUDE_ASM("asm/nonmatchings/main", func_0026D458);

void func_0026D510(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (**(s32 **)(arg1 + 0xC) + 0xA0);
    p[0] = 0;
    p[1] = 0;
    *(s16 *)(p + 4) = 0;
    *(s16 *)(p + 2) = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0026D538);

INCLUDE_ASM("asm/nonmatchings/main", func_0026D728);

INCLUDE_ASM("asm/nonmatchings/main", func_0026D808);

INCLUDE_ASM("asm/nonmatchings/main", func_0026D890);

INCLUDE_ASM("asm/nonmatchings/main", func_0026D908);

INCLUDE_ASM("asm/nonmatchings/main", func_0026DAE8);

INCLUDE_ASM("asm/nonmatchings/main", func_0026DC98);

INCLUDE_ASM("asm/nonmatchings/main", func_0026DD80);

INCLUDE_ASM("asm/nonmatchings/main", func_0026E9B8);

INCLUDE_ASM("asm/nonmatchings/main", func_0026EB80);

void func_0026EBB0(s32 arg0, void *arg1) {
    u8 *p = *(u8 **)(*(u8 **)((u8 *)arg1 + 0xC) + 0x8) + arg0;
    *(s32 *)(p + 0xA0) = 0;
}

void func_0026EBC8(u8 *arg0, u8 *arg1) {
    f32 z = 0.0f;
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 8) + 0xA0);
    *(f32 *)(p + 0x18) = z;
    *(f32 *)(p + 0x14) = z;
    *(f32 *)(p + 0xc) = z;
    *(f32 *)(p + 0x8) = z;
}

void func_0026EBF0(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_0026EBF8);

INCLUDE_ASM("asm/nonmatchings/main", func_0026EF68);

void func_0026EF98(s32 arg0, void *arg1) {
    u8 *p = *(u8 **)(*(u8 **)((u8 *)arg1 + 0xC) + 0x8) + arg0;
    *(s32 *)(p + 0xA0) = 0;
}

void func_0026EFB0(u8 *arg0, u8 *arg1) {
    f32 z = 0.0f;
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 8) + 0xA0);
    *(f32 *)(p + 0x18) = z;
    *(f32 *)(p + 0x14) = z;
    *(f32 *)(p + 0xc) = z;
    *(f32 *)(p + 0x8) = z;
}

void func_0026EFD8(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_0026EFE0);

INCLUDE_ASM("asm/nonmatchings/main", func_0026F3B8);

INCLUDE_ASM("asm/nonmatchings/main", func_0026F4C8);

INCLUDE_ASM("asm/nonmatchings/main", func_0026F558);

INCLUDE_ASM("asm/nonmatchings/main", func_0026F5E8);

void func_0026F7F0(void) {
    func_00263B90();
}

INCLUDE_ASM("asm/nonmatchings/main", func_0026F7F8);

INCLUDE_ASM("asm/nonmatchings/main", func_0026F908);

INCLUDE_ASM("asm/nonmatchings/main", func_0026F9F0);

INCLUDE_ASM("asm/nonmatchings/main", func_00270628);

INCLUDE_ASM("asm/nonmatchings/main", func_002707D0);

INCLUDE_ASM("asm/nonmatchings/main", func_002709D0);

INCLUDE_ASM("asm/nonmatchings/main", func_00270A98);

void func_00270B20(u8 *a, u8 *b) {
    u8 *q = a + (*(s32 *)(*(u8 **)(b + 0xC) + 0) + 0xA0);
    if (*(s32 *)(q + 0x40)) { func_00258270((u8 *)D_00556614, D_00556614 + 0x10, *(s32 *)(q + 0x40));
    *(s32 *)(q + 0x40) = 0;
    } if (*(s32 *)(q + 0x4C)) { func_00258270((u8 *)D_00556614, D_00556614 + 0x10, *(s32 *)(q + 0x4C));
    *(s32 *)(q + 0x4C) = 0;
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_00270B88);

INCLUDE_ASM("asm/nonmatchings/main", func_00270D68);

INCLUDE_ASM("asm/nonmatchings/main", func_00270E90);

INCLUDE_ASM("asm/nonmatchings/main", func_00270FC8);

INCLUDE_ASM("asm/nonmatchings/main", func_00271B28);

void func_00271CD8(s32 arg0, s32 *arg1) {
    arg1[1] = 0;
    arg1[2] = 0;
    arg1[0] = arg0;
}

void func_00271CE8(s32 arg0, void *arg1) {
    u8 *p = *(u8 **)(*(u8 **)((u8 *)arg1 + 0xC) + 0x4) + arg0;
    *(s32 *)(p + 0xA0) = 0;
}

void func_00271D00(void) {
}

void func_00271D08(void) {
}

void func_00271D10(u8 *a, s32 b, u8 *c) {
    u8 *e = a + (*(s32 *)(*(u8 **)(c + 0xC) + 4) + 0xA0);
    if (!*(s32 *)e) func_00271CD8(b, (s32 *)e);
    func_00271D88(a, b, c);
    func_00271E20(a, b, c);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00271D88);

INCLUDE_ASM("asm/nonmatchings/main", func_00271E20);

void func_002720C8(s32 arg0) {
    func_00263B98(arg0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_002720D0);

void func_00272238(u8 *arg0, void *arg1) {
    *(s16 *)arg0 = *(u16 *)(*(u8 **)arg1 + 0x12);
    arg0[2] = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00272250);

INCLUDE_ASM("asm/nonmatchings/main", func_002722F0);

INCLUDE_ASM("asm/nonmatchings/main", func_00272368);

void func_00272878(u8 *arg0) {
    func_00320500(arg0 + 0x40);
    *(f32 *)(arg0 + 0xAC) = 1.0f;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002728B0);

INCLUDE_ASM("asm/nonmatchings/main", func_00272B98);

void func_00272C98(u8 *arg0) {
    *(s32 *)(arg0 + 4) = 0;
    arg0[9] = 0;
    *(void **)arg0 = D_00566840;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00272CB0);

void func_00272E50(s32 *arg0) {
    arg0[1] = 0;
    arg0[0] = (s32)D_00566840;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00272E68);

void func_002730A0(s32 *arg0, s32 arg1) {
    arg0[1] = arg1;
    func_00272238((u8 *)(arg0 + 2), (void *)arg1);
}

void func_002730B8(s32 *arg0) {
    arg0[1] = 0;
    arg0[0] = (s32)D_00566840;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002730D0);

void func_002732F8(s32 *arg0) {
    arg0[1] = 0;
    arg0[0] = (s32)D_00566840;
}

void func_00273310(u8 *a0, s32 a1) {
    u8 *p = *(u8 **)(a0 + 0x18);
    a1 |= 8;
    while (p != 0) { *(s32 *)(p + 0xC) = 0;
    *(u16 *)(p + 0x3E) |= a1;
    p = *(u8 **)(p + 8);
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_00273348);

INCLUDE_ASM("asm/nonmatchings/main", func_002737B0);

INCLUDE_ASM("asm/nonmatchings/main", func_00273C78);

INCLUDE_ASM("asm/nonmatchings/main", func_00273EE0);

INCLUDE_ASM("asm/nonmatchings/main", func_00273F20);

INCLUDE_ASM("asm/nonmatchings/main", func_00273F60);

INCLUDE_ASM("asm/nonmatchings/main", func_00274308);

INCLUDE_ASM("asm/nonmatchings/main", func_00274E20);

INCLUDE_ASM("asm/nonmatchings/main", func_00274ED0);

void **func_00274F90(void **arg0) {
    void **p = arg0[1];
    if (!p) return 0;
    arg0[1] = *p;
    return p;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00274FB0);

INCLUDE_ASM("asm/nonmatchings/main", func_00275010);

INCLUDE_ASM("asm/nonmatchings/main", func_00275078);

INCLUDE_ASM("asm/nonmatchings/main", func_00275168);

INCLUDE_ASM("asm/nonmatchings/main", func_002752A8);

void func_002753C8(void *arg0) {
    *(s32 *)arg0 = 0;
    *((u8 *)arg0 + 4) = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002753D8);

void func_00275558(void) {
    D_00382B60 = (D_00382B60 * 0x80D + 7) & 0xFFFF;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00275578);

INCLUDE_ASM("asm/nonmatchings/main", func_002755B8);

INCLUDE_ASM("asm/nonmatchings/main", func_002756A8);

INCLUDE_ASM("asm/nonmatchings/main", func_002756D0);

INCLUDE_ASM("asm/nonmatchings/main", func_002756E8);

INCLUDE_ASM("asm/nonmatchings/main", func_00275700);

INCLUDE_ASM("asm/nonmatchings/main", func_00275718);

INCLUDE_ASM("asm/nonmatchings/main", func_00275730);

INCLUDE_ASM("asm/nonmatchings/main", func_00275748);

INCLUDE_ASM("asm/nonmatchings/main", func_00275760);

INCLUDE_ASM("asm/nonmatchings/main", func_00275778);

INCLUDE_ASM("asm/nonmatchings/main", func_00275790);

INCLUDE_ASM("asm/nonmatchings/main", func_00275800);

INCLUDE_ASM("asm/nonmatchings/main", func_00275868);

INCLUDE_ASM("asm/nonmatchings/main", func_00275898);

INCLUDE_ASM("asm/nonmatchings/main", func_00275918);

f32 func_00275940(s32 n, f32 x) {
    f32 r = 1.0f;
    if (n > 0) { do { r *= x;
    } while (--n != 0);
    } return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00275978);

INCLUDE_ASM("asm/nonmatchings/main", func_002759A0);

INCLUDE_ASM("asm/nonmatchings/main", func_002759D8);

s32 func_00275A00(s32 arg0, s32 arg1) {
    s32 b[4];
    s32 r;
    func_00320410(b, arg0, arg1);
    r = func_002759A0(b);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00275A30);

void func_00275A60(u8 *p, u16 *b, u16 n) {
    u16 i = 1;
    *(u16 **)p = b;
    *(u16 *)(p + 6) = 0;
    *(u16 *)(p + 4) = n;
    for (;
    i < n;
    i++) *b++ = i;
    *b = 0xFFFF;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00275AA8);

INCLUDE_ASM("asm/nonmatchings/main", func_00275D88);

INCLUDE_ASM("asm/nonmatchings/main", func_00275FC0);

INCLUDE_ASM("asm/nonmatchings/main", func_00276210);

INCLUDE_ASM("asm/nonmatchings/main", func_002764F8);

INCLUDE_ASM("asm/nonmatchings/main", func_002769C0);

INCLUDE_ASM("asm/nonmatchings/main", func_00276AC8);

INCLUDE_ASM("asm/nonmatchings/main", func_00276B28);

void func_00276B60(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_00276B68);

void func_00276C18(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x0) + 0xA0);
    *(s32 *)(p + 0x1C) = 0;
    *(s32 *)(p + 0xC) = 0;
}

void func_00276C38(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (**(s32 **)(arg1 + 0xC) + 0xA0);
    *(f32 *)(p + 0xC) = 1.0f;
    *(s32 *)(p + 0x1C) = 0;
}

void func_00276C60(u8 *arg0, u8 *arg1) {
    func_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x1, 0x3);
}

void func_00276C80(u8 *arg0, u8 *arg1) {
    func_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x1, 0x8);
}

void func_00276CA0(u8 *arg0, u8 *arg1) {
    func_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x4, 0x8);
}

void func_00276CC0(u8 *arg0, u8 *arg1) {
    func_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x80, 0x8);
}

void func_00276CE0(u8 *arg0, u8 *arg1) {
    func_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x1, 0x10);
}

void func_00276D00(u8 *arg0, u8 *arg1) {
    func_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x4, 0x10);
}

void func_00276D20(u8 *arg0, u8 *arg1) {
    func_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x40, 0x10);
}

void func_00276D40(u8 *arg0, u8 *arg1) {
    func_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x1, 0x18);
}

void func_00276D60(u8 *arg0, u8 *arg1) {
    func_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x4, 0x18);
}

void func_00276D80(u8 *arg0, u8 *arg1) {
    func_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x1, 0x20);
}

void func_00276DA0(u8 *arg0, u8 *arg1) {
    func_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x4, 0x20);
}

void func_00276DC0(u8 *arg0, u8 *arg1) {
    func_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x20, 0x20);
}

void func_00276DE0(u8 *arg0, u8 *arg1) {
    func_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x1, 0x28);
}

void func_00276E00(u8 *arg0, u8 *arg1) {
    func_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x4, 0x28);
}

void func_00276E20(u8 *arg0, u8 *arg1) {
    func_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x1, 0x30);
}

void func_00276E40(u8 *arg0, u8 *arg1) {
    func_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x4, 0x30);
}

void func_00276E60(u8 *arg0, u8 *arg1) {
    func_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x1, 0x40);
}

void func_00276E80(u8 *arg0, u8 *arg1) {
    func_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x4, 0x40);
}

void func_00276EA0(u8 *arg0, u8 *arg1) {
    func_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x10, 0x40);
}

void func_00276EC0(u8 *arg0, u8 *arg1) {
    func_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x1, 0x80);
}

void func_00276EE0(u8 *arg0, u8 *arg1) {
    func_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x4, 0x80);
}

void func_00276F00(u8 *arg0, u8 *arg1) {
    func_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x8, 0x80);
}

void func_00276F20(u8 *arg0, u8 *arg1) {
    func_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x1, 0xFF);
}

void func_00276F40(u8 *arg0, u8 *arg1) {
    func_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x4, 0xFF);
}

void func_00276F60(u8 *arg0, u8 *arg1) {
    func_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x8, 0x10);
}

void func_00276F80(u8 *arg0, u8 *arg1) {
    func_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x10, 0x10);
}

void func_00276FA0(u8 *arg0, u8 *arg1) {
    func_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x18, 0x10);
}

void func_00276FC0(u8 *arg0, u8 *arg1) {
    func_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x8, 0x18);
}

void func_00276FE0(u8 *arg0, u8 *arg1) {
    func_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x10, 0x18);
}

void func_00277000(u8 *arg0, u8 *arg1) {
    func_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x8, 0x20);
}

void func_00277020(u8 *arg0, u8 *arg1) {
    func_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x10, 0x20);
}

void func_00277040(u8 *arg0, u8 *arg1) {
    func_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x18, 0x20);
}

void func_00277060(u8 *arg0, u8 *arg1) {
    func_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x8, 0x28);
}

void func_00277080(u8 *arg0, u8 *arg1) {
    func_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x10, 0x28);
}

void func_002770A0(u8 *arg0, u8 *arg1) {
    func_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x8, 0x30);
}

void func_002770C0(u8 *arg0, u8 *arg1) {
    func_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x10, 0x30);
}

void func_002770E0(u8 *arg0, u8 *arg1) {
    func_00274FB0(arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0) + 0xA0), 0x8, 0x40);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00277100);

void func_002772D8(s32 arg0, void *arg1) {
    u8 *p = *(u8 **)(*(u8 **)((u8 *)arg1 + 0xC) + 0x4) + arg0;
    *(u8 *)(p + 0xA0) = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002772F0);

INCLUDE_ASM("asm/nonmatchings/main", func_002775C8);

INCLUDE_ASM("asm/nonmatchings/main", func_00277600);

void func_002778E8(s32 arg0, void *arg1) {
    u8 *p = *(u8 **)(*(u8 **)((u8 *)arg1 + 0xC) + 0x0) + arg0;
    *(s16 *)(p + 0xA0) = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00277900);

INCLUDE_ASM("asm/nonmatchings/main", func_00277A28);

void func_00277AE8(s32 arg0, void *arg1) {
    u8 *p = *(u8 **)(*(u8 **)((u8 *)arg1 + 0xC) + 0x0) + arg0;
    *(s16 *)(p + 0xA0) = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00277B00);

INCLUDE_ASM("asm/nonmatchings/main", func_00277C18);

void func_00277CD8(s32 arg0, void *arg1) {
    u8 *p = *(u8 **)(*(u8 **)((u8 *)arg1 + 0xC) + 0x0) + arg0;
    *(s16 *)(p + 0xA0) = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00277CF0);

INCLUDE_ASM("asm/nonmatchings/main", func_00277E38);

void func_00278188(s32 arg0, void *arg1) {
    u8 *p = *(u8 **)(*(u8 **)((u8 *)arg1 + 0xC) + 0x0) + arg0;
    *(s16 *)(p + 0xA0) = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002781A0);

INCLUDE_ASM("asm/nonmatchings/main", func_002782C8);

void func_00278368(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x0) + 0xA0);
    *(s16 *)(p + 0x0) = 0;
    *(s8 *)(p + 0x2) = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00278388);

INCLUDE_ASM("asm/nonmatchings/main", func_002784F0);

void func_00278590(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x0) + 0xA0);
    *(s16 *)(p + 0x0) = 0;
    *(s8 *)(p + 0x2) = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002785B0);

INCLUDE_ASM("asm/nonmatchings/main", func_00278730);

INCLUDE_ASM("asm/nonmatchings/main", func_002788E0);

void func_00278980(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x0) + 0xA0);
    *(s16 *)(p + 0x0) = 0;
    *(s8 *)(p + 0x2) = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002789A0);

INCLUDE_ASM("asm/nonmatchings/main", func_00278BA8);

void func_00278BF0(s32 arg0, void *arg1) {
    u8 *p = *(u8 **)(*(u8 **)((u8 *)arg1 + 0xC) + 0x0) + arg0;
    *(s32 *)(p + 0xA0) = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00278C08);

INCLUDE_ASM("asm/nonmatchings/main", func_00278D88);

INCLUDE_ASM("asm/nonmatchings/main", func_00278EE0);

void func_00279098(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x8) + 0xA0);
    *(s32 *)(p + 0x0) = 0;
    *(s32 *)(p + 0x4) = 0;
    *(s32 *)(p + 0x8) = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002790B8);

void func_00279300(u8 *a, u8 *b) {
    u8 *p = a + ((*(s32 **)(b + 0xC))[2] + 0xA0);
    f32 z = 0.0f;
    *(f32 *)(p + 0x24) = z;
    *(f32 *)(p + 0x20) = z;
    *(f32 *)(p + 0x1C) = z;
    *(f32 *)(p + 0x18) = z;
    *(f32 *)(p + 0x14) = z;
    *(f32 *)(p + 0x10) = z;
    *(f32 *)(p + 0x8) = z;
    *(f32 *)(p + 0x4) = z;
    *(f32 *)p = z;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00279340);

void func_00279538(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x8) + 0xA0);
    *(s32 *)(p + 0x0) = 0;
    *(s32 *)(p + 0x4) = 0;
    *(s32 *)(p + 0x8) = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00279558);

void func_002797E0(u8 *a, u8 *b) {
    u8 *p = a + ((*(s32 **)(b + 0xC))[2] + 0xA0);
    f32 z = 0.0f;
    *(f32 *)(p + 0x24) = z;
    *(f32 *)(p + 0x20) = z;
    *(f32 *)(p + 0x1C) = z;
    *(f32 *)(p + 0x18) = z;
    *(f32 *)(p + 0x14) = z;
    *(f32 *)(p + 0x10) = z;
    *(f32 *)(p + 0x8) = z;
    *(f32 *)(p + 0x4) = z;
    *(f32 *)p = z;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00279820);

void func_00279B00(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x0) + 0xA0);
    *(s64 *)(p + 0x0) = 0;
    *(s32 *)(p + 0x8) = 0;
}

void func_00279B20(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x0) + 0xA0);
    *(s64 *)(p + 0x0) = 0;
    *(s32 *)(p + 0x8) = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00279B40);

INCLUDE_ASM("asm/nonmatchings/main", func_0027A340);

void func_0027AC28(void) {
}

void func_0027AC30(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_0027AC38);

INCLUDE_ASM("asm/nonmatchings/main", func_0027B850);

INCLUDE_ASM("asm/nonmatchings/main", func_0027BA60);

INCLUDE_ASM("asm/nonmatchings/main", func_0027BBF0);

INCLUDE_ASM("asm/nonmatchings/main", func_0027BCD0);

void func_0027C338(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (**(s32 **)(arg1 + 0xC) + 0xA0);
    p[0] = 0x1F;
    *(s16 *)(p + 4) = 0;
    p[1] = 0;
    *(s16 *)(p + 2) = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0027C360);

INCLUDE_ASM("asm/nonmatchings/main", func_0027C440);

void func_0027CAC0(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (**(s32 **)(arg1 + 0xC) + 0xA0);
    p[0] = 0x1F;
    *(s16 *)(p + 4) = 0;
    p[1] = 0;
    *(s16 *)(p + 2) = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0027CAE8);

INCLUDE_ASM("asm/nonmatchings/main", func_0027CE48);

INCLUDE_ASM("asm/nonmatchings/main", func_0027D5D0);

void func_0027D628(u8 *a, u8 *b) {
    u8 *p = a + (**(s32 **)(b + 0xC) + 0xA0);
    p[0x1F8] = 0;
    *(s16 *)(p + 0x1F4) = 0;
    *(s32 *)(p + 0x1F0) = 0;
    *(s64 *)(p + 0) = 0;
    *(s64 *)(p + 8) = 0;
    *(s64 *)(p + 0x10) = 0;
    *(s64 *)(p + 0x18) = 0;
    *(s64 *)(p + 0x20) = 0;
    *(s64 *)(p + 0x28) = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0027D660);

INCLUDE_ASM("asm/nonmatchings/main", func_0027D9F8);

INCLUDE_ASM("asm/nonmatchings/main", func_0027E330);

INCLUDE_ASM("asm/nonmatchings/main", func_0027E398);

void func_0027E3E0(void) {
}

void func_0027E3E8(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_0027E3F0);

void func_0027E420(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_0027E428);

void func_0027E740(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x0) + 0xA0);
    *(s64 *)(p + 0x0) = 0;
    *(s32 *)(p + 0x8) = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0027E760);

void func_0027E858(u8 *a, u8 *b) {
    u8 *p = a + (**(s32 **)(b + 0xC) + 0xA0);
    func_00272878(p);
    *(s32 *)(p + 0x9C) = 0;
    *(s32 *)(p + 0xA8) = 0;
}

void func_0027E898(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x0) + 0xA0);
    *(s32 *)(p + 0x9C) = 0;
    *(s32 *)(p + 0xA8) = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0027E8B8);

INCLUDE_ASM("asm/nonmatchings/main", func_0027E938);

void func_0027EA20(u8 *arg0, void *arg1) {
    func_00272E50((s32 *)(arg0 + (*(s32 *)*(u8 **)((u8 *)arg1 + 0xC) + 0xA0)));
}

INCLUDE_ASM("asm/nonmatchings/main", func_0027EA38);

INCLUDE_ASM("asm/nonmatchings/main", func_0027EAE8);

void func_0027EBE0(u8 *a, u8 *b) {
    u8 *p = a + (**(s32 **)(b + 0xC) + 0xA0);
    func_00272C98(p);
    p[8] = 4;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0027EC20);

INCLUDE_ASM("asm/nonmatchings/main", func_0027EC98);

void func_0027ED90(u8 *arg0, void *arg1) {
    func_002730B8((s32 *)(arg0 + (*(s32 *)*(u8 **)((u8 *)arg1 + 0xC) + 0xA0)));
}

INCLUDE_ASM("asm/nonmatchings/main", func_0027EDA8);

INCLUDE_ASM("asm/nonmatchings/main", func_0027EE28);

void func_0027EF20(u8 *arg0, void *arg1) {
    func_002732F8((s32 *)(arg0 + (*(s32 *)*(u8 **)((u8 *)arg1 + 0xC) + 0xA0)));
}

INCLUDE_ASM("asm/nonmatchings/main", func_0027EF38);

INCLUDE_ASM("asm/nonmatchings/main", func_0027F008);

INCLUDE_ASM("asm/nonmatchings/main", func_0027F430);

void func_0027F4D0(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x0) + 0xA0);
    *(s32 *)(p + 0x9C) = 0;
    *(s32 *)(p + 0xA8) = 0;
}

void func_0027F4F0(u8 *arg0, u8 *arg1) {
    func_00258130(D_0037D4C8, (u8 *)(*(s32 *)*(u8 **)(arg1 + 0xC) + (s32)arg0) + 0x150);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0027F510);

void func_0027F5F0(u8 *p) {
    s32 b[5];
    b[0] = (s32)p;
    b[1] = *(s32 *)(p + 0x34);
    *(f32 *)&b[3] = *(f32 *)(p + 0x30);
    b[2] = (s32)D_00556760;
    b[4] = (s32)(p + 0x10);
    func_00272CB0(b, 4);
}

void func_0027F640(u8 *a0, u8 *a1) {
    u8 *p = a0 + (**(s32 **)(a1 + 0xC) + 0xA0);
    func_00272E50((s32 *)p);
    func_00258100(D_0037D4C8, p + 0x20, func_0027F5F0, p);
}

void func_0027F690(u8 *arg0, u8 *arg1) {
    func_00258130(D_0037D4C8, (u8 *)(*(s32 *)*(u8 **)(arg1 + 0xC) + (s32)arg0) + 0xC0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0027F6B0);

void func_0027F7A0(u8 *p) {
    s32 b[6];
    b[0] = (s32)p;
    *(f32 *)&b[4] = *(f32 *)(p + 0x50);
    b[1] = *(s32 *)(p + 0x58);
    *(f32 *)&b[3] = *(f32 *)(p + 0x54);
    b[2] = (s32)D_00556760;
    b[5] = (s32)(p + 0x30);
    func_002728B0(b, 4);
}

void func_0027F7F8(u8 *a0, u8 *a1) {
    u8 *p = a0 + (**(s32 **)(a1 + 0xC) + 0xA0);
    func_00272C98(p);
    p[8] = 4;
    func_00258100(D_0037D4C8, p + 0x40, func_0027F7A0, p);
}

void func_0027F850(u8 *arg0, u8 *arg1) {
    func_00258130(D_0037D4C8, (u8 *)(*(s32 *)*(u8 **)(arg1 + 0xC) + (s32)arg0) + 0xE0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0027F870);

INCLUDE_ASM("asm/nonmatchings/main", func_0027F970);

void func_0027F9E0(u8 *a0, u8 *a1) {
    u8 *p = a0 + (**(s32 **)(a1 + 0xC) + 0xA0);
    func_002730B8((s32 *)p);
    func_00258100(D_0037D4C8, p + 0x20, func_0027F970, p);
}

void func_0027FA30(u8 *arg0, u8 *arg1) {
    func_00258130(D_0037D4C8, (u8 *)(*(s32 *)*(u8 **)(arg1 + 0xC) + (s32)arg0) + 0xC0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0027FA50);

INCLUDE_ASM("asm/nonmatchings/main", func_0027FB48);

void func_0027FBB0(u8 *a0, u8 *a1) {
    u8 *p = a0 + (**(s32 **)(a1 + 0xC) + 0xA0);
    func_002732F8((s32 *)p);
    func_00258100(D_0037D4C8, p + 0x20, func_0027FB48, p);
}

void func_0027FC00(u8 *arg0, u8 *arg1) {
    func_00258130(D_0037D4C8, (u8 *)(*(s32 *)*(u8 **)(arg1 + 0xC) + (s32)arg0) + 0xC0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0027FC20);

void func_0027FCA8(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x0) + 0xA0);
    *(s32 *)(p + 0x0) = 0;
    *(s32 *)(p + 0x4) = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0027FCC8);

void func_0027FE88(void) {
}

void func_0027FE90(u8 *a0, s32 *a1, u8 *a2) {
    if (*(s32 *)(a0 + 0xC) == a1[0]) { s32 *q = *(s32 **)(a2 + 0xC);
    u8 *d = a0 + (q[1] + 0xA0);
    *(f32 *)d = *(f32 *)&a1[1];
    *(u8 **)(d + 8) = a0 + (q[0] + 0xA0);
    *(f32 *)(d + 4) = *(f32 *)&a1[2];
    };
}

void func_0027FEE0(s32 arg0, void *arg1) {
    u8 *p = *(u8 **)(*(u8 **)((u8 *)arg1 + 0xC) + 0x4) + arg0;
    *(s32 *)(p + 0xA8) = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0027FEF8);

void func_00280038(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_00280040);

void func_00280088(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_00280090);

void func_002801D8(s32 arg0, void *arg1) {
    u8 *p = *(u8 **)(*(u8 **)((u8 *)arg1 + 0xC) + 0x8) + arg0;
    *(u8 *)(p + 0xA0) = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002801F0);

void func_002803E0(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x8) + 0xA0);
    *(f32 *)(p + 0xC) = 1.0f;
    p[0x10] = 0;
}

void func_00280408(u8 *a, s32 *b, u8 *c) {
    if (*(s32 *)(a + 0xC) == b[0]) { f32 *d = (f32 *)(a + (**(s32 **)(c + 0xC) + 0xA0));
    d[0] = *(f32 *)(b + 4);
    d[1] = *(f32 *)(b + 5);
    d[2] = *(f32 *)(b + 6);
    };
}

void func_00280448(u8 *arg0, u8 *arg1) {
    *(f32 *)((u8 *)(*(s32 *)*(u8 **)(arg1 + 0xC) + (s32)arg0) + 0xAC) = 1.0f;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00280468);

void func_00280510(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x0) + 0xA0);
    *(s32 *)(p + 0x80) = 0;
    *(s32 *)(p + 0x84) = 0;
    *(s32 *)(p + 0x88) = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00280530);

INCLUDE_ASM("asm/nonmatchings/main", func_002805D0);

void func_00280A20(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x0) + 0xA0);
    *(s32 *)(p + 0x0) = 0;
    *(s32 *)(p + 0x4) = 0;
    *(s32 *)(p + 0x8) = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00280A40);

INCLUDE_ASM("asm/nonmatchings/main", func_00280AB0);

INCLUDE_ASM("asm/nonmatchings/main", func_00280B68);

INCLUDE_ASM("asm/nonmatchings/main", func_00280C70);

INCLUDE_ASM("asm/nonmatchings/main", func_00280D38);

INCLUDE_ASM("asm/nonmatchings/main", func_00280E58);

INCLUDE_ASM("asm/nonmatchings/main", func_00281008);

void func_002811B8(u8 *arg0, u8 *arg1) {
    f32 z = 0.0f;
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 8) + 0xA0);
    *(f32 *)(p + 0x14) = z;
    *(f32 *)(p + 0x10) = z;
    *(f32 *)(p + 0xc) = z;
    *(f32 *)(p + 0x8) = z;
    *(f32 *)(p + 0x4) = z;
    *(f32 *)(p + 0x0) = z;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002811E8);

INCLUDE_ASM("asm/nonmatchings/main", func_00281448);

INCLUDE_ASM("asm/nonmatchings/main", func_002817A0);

INCLUDE_ASM("asm/nonmatchings/main", func_002819B0);

INCLUDE_ASM("asm/nonmatchings/main", func_00281C38);

void func_00281E80(u8 *arg0, u8 *arg1) {
    f32 z = 0.0f;
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 8) + 0xA0);
    *(f32 *)(p + 0x14) = z;
    *(f32 *)(p + 0x10) = z;
    *(f32 *)(p + 0xc) = z;
    *(f32 *)(p + 0x8) = z;
    *(f32 *)(p + 0x4) = z;
    *(f32 *)(p + 0x0) = z;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00281EB0);

INCLUDE_ASM("asm/nonmatchings/main", func_002821C8);

void func_002823D8(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x8) + 0xA0);
    *(s32 *)(p + 0x0) = 0;
    *(s32 *)(p + 0x4) = 0;
    *(s32 *)(p + 0x8) = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002823F8);

void func_002826A8(u8 *a, u8 *b) {
    u8 *p = a + ((*(s32 **)(b + 0xC))[2] + 0xA0);
    f32 z = 0.0f;
    *(f32 *)(p + 0x24) = z;
    *(f32 *)(p + 0x20) = z;
    *(f32 *)(p + 0x1C) = z;
    *(f32 *)(p + 0x18) = z;
    *(f32 *)(p + 0x14) = z;
    *(f32 *)(p + 0x10) = z;
    *(f32 *)(p + 0x8) = z;
    *(f32 *)(p + 0x4) = z;
    *(f32 *)p = z;
}

void func_002826E8(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x0) + 0xA0);
    *(s16 *)(p + 0x2) = 0;
    *(s16 *)(p + 0x0) = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00282708);

void func_00282950(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x0) + 0xA0);
    *(s16 *)(p + 0x2) = 0;
    *(s16 *)(p + 0x0) = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00282970);

INCLUDE_ASM("asm/nonmatchings/main", func_00282BB8);

INCLUDE_ASM("asm/nonmatchings/main", func_00282C98);

void func_00283318(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (**(s32 **)(arg1 + 0xC) + 0xA0);
    p[0] = 0x1F;
    *(s16 *)(p + 4) = 0;
    p[1] = 0;
    *(s16 *)(p + 2) = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00283340);

INCLUDE_ASM("asm/nonmatchings/main", func_00283420);

void func_00283AB8(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (**(s32 **)(arg1 + 0xC) + 0xA0);
    p[0] = 0x1F;
    *(s16 *)(p + 4) = 0;
    p[1] = 0;
    *(s16 *)(p + 2) = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00283AE0);

INCLUDE_ASM("asm/nonmatchings/main", func_00283E78);

INCLUDE_ASM("asm/nonmatchings/main", func_00284630);

void func_00284688(u8 *a, u8 *b) {
    u8 *p = a + (**(s32 **)(b + 0xC) + 0xA0);
    p[0x1F8] = 0;
    *(s16 *)(p + 0x1F4) = 0;
    *(s32 *)(p + 0x1F0) = 0;
    *(s64 *)(p + 0) = 0;
    *(s64 *)(p + 8) = 0;
    *(s64 *)(p + 0x10) = 0;
    *(s64 *)(p + 0x18) = 0;
    *(s64 *)(p + 0x20) = 0;
    *(s64 *)(p + 0x28) = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002846C0);

INCLUDE_ASM("asm/nonmatchings/main", func_00284A58);

INCLUDE_ASM("asm/nonmatchings/main", func_00285210);

void func_00285268(u8 *a, u8 *b) {
    u8 *p = a + (**(s32 **)(b + 0xC) + 0xA0);
    p[0x1F8] = 0;
    *(s16 *)(p + 0x1F4) = 0;
    *(s32 *)(p + 0x1F0) = 0;
    *(s64 *)(p + 0) = 0;
    *(s64 *)(p + 8) = 0;
    *(s64 *)(p + 0x10) = 0;
    *(s64 *)(p + 0x18) = 0;
    *(s64 *)(p + 0x20) = 0;
    *(s64 *)(p + 0x28) = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002852A0);

void func_00285A70(u8 *arg0, u8 *arg1) {
    f32 z = 0.0f;
    u8 *p = arg0 + (**(s32 **)(arg1 + 0xC) + 0xA0);
    *(f32 *)(p + 0x8) = z;
    *(f32 *)(p + 0x4) = z;
    *(f32 *)(p + 0x0) = z;
    *(f32 *)(p + 0x2c) = z;
}

void func_00285A98(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_00285AA0);

INCLUDE_ASM("asm/nonmatchings/main", func_00285BF0);

void func_00285C98(u8 *arg0, u8 *arg1) {
    f32 z = 0.0f;
    f32 *p = (f32 *)(arg0 + (**(s32 **)(arg1 + 0xC) + 0xA0));
    p[2] = z;
    p[1] = z;
    p[0] = z;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00285CC0);

void func_00285D90(u8 *arg0, u8 *arg1) {
    f32 z = 0.0f;
    u8 *p = arg0 + (**(s32 **)(arg1 + 0xC) + 0xA0);
    *(f32 *)(p + 0x8) = z;
    *(f32 *)(p + 0x4) = z;
    *(f32 *)(p + 0x0) = z;
    *(f32 *)(p + 0x14) = z;
    *(f32 *)(p + 0x10) = z;
    *(f32 *)(p + 0xc) = z;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00285DC0);

INCLUDE_ASM("asm/nonmatchings/main", func_00285F18);

INCLUDE_ASM("asm/nonmatchings/main", func_00286178);

INCLUDE_ASM("asm/nonmatchings/main", func_002862D0);

void func_00286520(u8 *arg0, u8 *arg1) {
    f32 z = 0.0f;
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 8) + 0xA0);
    *(f32 *)(p + 0x14) = z;
    *(f32 *)(p + 0x10) = z;
    *(f32 *)(p + 0xc) = z;
    *(f32 *)(p + 0x8) = z;
    *(f32 *)(p + 0x4) = z;
    *(f32 *)(p + 0x0) = z;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00286550);

INCLUDE_ASM("asm/nonmatchings/main", func_002866A8);

void func_002869D0(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x0) + 0xA0);
    *(s16 *)(p + 0x2) = 0;
    *(s16 *)(p + 0x0) = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002869F0);

INCLUDE_ASM("asm/nonmatchings/main", func_00286C70);

INCLUDE_ASM("asm/nonmatchings/main", func_00286FC0);

INCLUDE_ASM("asm/nonmatchings/main", func_00287150);

void func_00287278(void) {
}

void func_00287280(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_00287288);

INCLUDE_ASM("asm/nonmatchings/main", func_002872C0);

INCLUDE_ASM("asm/nonmatchings/main", func_00287318);

INCLUDE_ASM("asm/nonmatchings/main", func_00287368);

INCLUDE_ASM("asm/nonmatchings/main", func_00287FA0);

INCLUDE_ASM("asm/nonmatchings/main", func_00288320);

INCLUDE_ASM("asm/nonmatchings/main", func_002884F8);

void func_00288738(u8 *a0, u8 *a1, u8 *a2, u8 *a3) {
    if (!a2[0xF4]) { func_00320210(a1, a3, a0 + 0x10);
    func_00320210(a1, D_00556660, a1);
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_00288790);

INCLUDE_ASM("asm/nonmatchings/main", func_00288C58);

INCLUDE_ASM("asm/nonmatchings/main", func_00289018);

INCLUDE_ASM("asm/nonmatchings/main", func_00289078);

INCLUDE_ASM("asm/nonmatchings/main", func_002890F8);

INCLUDE_ASM("asm/nonmatchings/main", func_00289130);

INCLUDE_ASM("asm/nonmatchings/main", func_00289188);

INCLUDE_ASM("asm/nonmatchings/main", func_002891B8);

INCLUDE_ASM("asm/nonmatchings/main", func_00289628);

INCLUDE_ASM("asm/nonmatchings/main", func_00289770);

INCLUDE_ASM("asm/nonmatchings/main", func_00289CB8);

INCLUDE_ASM("asm/nonmatchings/main", func_00289E68);

void func_0028A020(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_0028A028);

INCLUDE_ASM("asm/nonmatchings/main", func_0028A158);

void func_0028A4C0(void) {
    u8 *b = D_00566820;
    func_00320410((s32 *)b, (s32)D_00556A90, (s32)D_00556A80);
    func_003202A0((s32)b, (s32)b);
    *(f32 *)(b + 0xC) = 1.0f;
}

void func_0028A518(u8 *a, u8 *b) {
    u8 *p = a + ((*(s32 **)(b + 0xC))[2] + 0xA0);
    p[0x12] = 1;
    *(f32 *)(p + 0xC) = 1.0f;
    *(s32 *)(p + 4) = 0;
    *(s32 *)(p + 8) = 0;
    *(s16 *)(p + 0x10) = 0;
    *(s32 *)(p + 0) = 0;
}

void func_0028A550(u8 *a, u8 *b) {
    u8 *q = a + (*(s32 *)(*(u8 **)(b + 0xC) + 8) + 0xA0);
    if (*(s32 *)(q + 0x0)) { func_00258270((u8 *)D_00556614, D_00556614 + 0x10, *(s32 *)(q + 0x0));
    *(s32 *)(q + 0x0) = 0;
    } if (*(s32 *)(q + 0x4)) { func_00258270((u8 *)D_00556614, D_00556614 + 0x10, *(s32 *)(q + 0x4));
    *(s32 *)(q + 0x4) = 0;
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_0028A5B8);

INCLUDE_ASM("asm/nonmatchings/main", func_0028A5F0);

INCLUDE_ASM("asm/nonmatchings/main", func_0028A650);

INCLUDE_ASM("asm/nonmatchings/main", func_0028A698);

INCLUDE_ASM("asm/nonmatchings/main", func_0028B620);

INCLUDE_ASM("asm/nonmatchings/main", func_0028BA70);

INCLUDE_ASM("asm/nonmatchings/main", func_0028BBA0);

INCLUDE_ASM("asm/nonmatchings/main", func_0028BD30);

INCLUDE_ASM("asm/nonmatchings/main", func_0028BE00);

INCLUDE_ASM("asm/nonmatchings/main", func_0028C0A8);

INCLUDE_ASM("asm/nonmatchings/main", func_0028C4C0);

INCLUDE_ASM("asm/nonmatchings/main", func_0028C4F8);

INCLUDE_ASM("asm/nonmatchings/main", func_0028C578);

INCLUDE_ASM("asm/nonmatchings/main", func_0028C5B0);

INCLUDE_ASM("asm/nonmatchings/main", func_0028C608);

INCLUDE_ASM("asm/nonmatchings/main", func_0028C638);

INCLUDE_ASM("asm/nonmatchings/main", func_0028CF10);

INCLUDE_ASM("asm/nonmatchings/main", func_0028D058);

INCLUDE_ASM("asm/nonmatchings/main", func_0028D670);

INCLUDE_ASM("asm/nonmatchings/main", func_0028D788);

void func_0028D940(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_0028D948);

INCLUDE_ASM("asm/nonmatchings/main", func_0028DAE8);

void func_0028DE78(void) {
    u8 *b = D_00566830;
    func_00320410((s32 *)b, (s32)D_00556A90, (s32)D_00556A80);
    func_003202A0((s32)b, (s32)b);
    *(f32 *)(b + 0xC) = 1.0f;
}

void func_0028DED0(u8 *a, u8 *b) {
    u8 *p = a + ((*(s32 **)(b + 0xC))[2] + 0xA0);
    p[0x12] = 1;
    *(f32 *)(p + 0xC) = 1.0f;
    *(s32 *)(p + 4) = 0;
    *(s32 *)(p + 8) = 0;
    *(s16 *)(p + 0x10) = 0;
    *(s32 *)(p + 0) = 0;
}

void func_0028DF08(u8 *a, u8 *b) {
    u8 *q = a + (*(s32 *)(*(u8 **)(b + 0xC) + 8) + 0xA0);
    if (*(s32 *)(q + 0x0)) { func_00258270((u8 *)D_00556614, D_00556614 + 0x10, *(s32 *)(q + 0x0));
    *(s32 *)(q + 0x0) = 0;
    } if (*(s32 *)(q + 0x4)) { func_00258270((u8 *)D_00556614, D_00556614 + 0x10, *(s32 *)(q + 0x4));
    *(s32 *)(q + 0x4) = 0;
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_0028DF70);

INCLUDE_ASM("asm/nonmatchings/main", func_0028DFC8);

INCLUDE_ASM("asm/nonmatchings/main", func_0028E060);

INCLUDE_ASM("asm/nonmatchings/main", func_0028E120);

INCLUDE_ASM("asm/nonmatchings/main", func_0028E1C8);

INCLUDE_ASM("asm/nonmatchings/main", func_0028E380);

INCLUDE_ASM("asm/nonmatchings/main", func_0028E3B8);

INCLUDE_ASM("asm/nonmatchings/main", func_0028E4D0);

INCLUDE_ASM("asm/nonmatchings/main", func_0028E500);

INCLUDE_ASM("asm/nonmatchings/main", func_0028E6B8);

INCLUDE_ASM("asm/nonmatchings/main", func_0028E780);

INCLUDE_ASM("asm/nonmatchings/main", func_0028E840);

void func_0028EAD0(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (**(s32 **)(arg1 + 0xC) + 0xA0);
    *(s32 *)(p + 0) = 0;
    *(s32 *)(p + 4) = 0;
    *(s32 *)(p + 8) = 0;
    *(s32 *)(p + 0xC) = 0;
    *(f32 *)(p + 0x10) = 1.0f;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0028EB00);

INCLUDE_ASM("asm/nonmatchings/main", func_0028EBA8);

INCLUDE_ASM("asm/nonmatchings/main", func_0028EC68);

void func_0028EF28(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (**(s32 **)(arg1 + 0xC) + 0xA0);
    *(s32 *)(p + 0) = 0;
    *(s32 *)(p + 4) = 0;
    *(s32 *)(p + 8) = 0;
    *(s32 *)(p + 0xC) = 0;
    *(f32 *)(p + 0x10) = 1.0f;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0028EF58);

void func_0028F120(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (**(s32 **)(arg1 + 0xC) + 0xA0);
    *(s16 *)p = 0;
    p[2] = 0;
    p[3] = 0;
    *(s32 *)(p + 4) = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0028F148);

void func_0028F210(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_0028F218);

void func_0028F328(u8 *arg0, u8 *arg1) {
    f32 z = 0.0f;
    u8 *p = arg0 + (**(s32 **)(arg1 + 0xC) + 0xA0);
    *(f32 *)(p + 0x8) = z;
    *(f32 *)(p + 0x4) = z;
    *(f32 *)(p + 0x0) = z;
    *(f32 *)(p + 0x14) = z;
    *(f32 *)(p + 0x10) = z;
    *(f32 *)(p + 0xc) = z;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0028F358);

INCLUDE_ASM("asm/nonmatchings/main", func_0028F458);

INCLUDE_ASM("asm/nonmatchings/main", func_0028F4F0);

INCLUDE_ASM("asm/nonmatchings/main", func_0028F540);

INCLUDE_ASM("asm/nonmatchings/main", func_0028F5D8);

INCLUDE_ASM("asm/nonmatchings/main", func_0028F628);

INCLUDE_ASM("asm/nonmatchings/main", func_0028F8B8);

INCLUDE_ASM("asm/nonmatchings/main", func_0028F910);

INCLUDE_ASM("asm/nonmatchings/main", func_0028F930);

INCLUDE_ASM("asm/nonmatchings/main", func_0028FB20);

void func_0028FDE8(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x0) + 0xA0);
    *(s16 *)(p + 0x44) = 0;
    *(s8 *)(p + 0x46) = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0028FE08);

void func_0028FF18(s32 arg0, void *arg1) {
    u8 *p = *(u8 **)(*(u8 **)((u8 *)arg1 + 0xC) + 0x0) + arg0;
    *(u8 *)(p + 0xA4) = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0028FF30);

INCLUDE_ASM("asm/nonmatchings/main", func_00290040);

INCLUDE_ASM("asm/nonmatchings/main", func_00290200);

void func_00290280(s32 a, s32 b, s32 c, s32 d) {
    f32 m1[4];
    f32 m2[4];
    func_00320410((s32 *)m1, c, b);
    func_00320410((s32 *)m2, d, b);
    func_00320258(a, m1, m2);
    func_003202A0(a, a);
    *(f32 *)(a + 0xC) = 1.0f;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00290310);

void func_00290688(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_00290690);

INCLUDE_ASM("asm/nonmatchings/main", func_002907C8);

void func_00290938(u8 *arg0, void *arg1) {
    func_00320500(arg0 + (*(s32 *)(*(u8 **)((u8 *)arg1 + 0xC) + 0x10) + 0xA0));
}

INCLUDE_ASM("asm/nonmatchings/main", func_00290950);

INCLUDE_ASM("asm/nonmatchings/main", func_00290A60);

void func_00290BE8(u8 *arg0, void *arg1) {
    func_00320500(arg0 + (*(s32 *)(*(u8 **)((u8 *)arg1 + 0xC) + 0x10) + 0xA0));
}

void func_00290C00(void) {
    s32 *g;
    D_00556B30 = 0;
    g = &D_00556A34;
    func_002580E8(D_0037D4C8);
    func_00125AA8(0x40);
    *g = func_00126F68(0x40000, 3, (s32)D_00486500, 0x15);
}

void func_00290C58(void) {
}

void func_00290C60(void) {
}

void func_00290C68(void) {
}

s32 func_00290C70(void) {
    s32 r = func_0025D048();
    return r;
}

void func_00290C90(void) {
}

void func_00290C98(void) {
}

void *func_00290CA0(void) {
    return &D_0037FFF0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00290CB0);

INCLUDE_ASM("asm/nonmatchings/main", func_00290F90);

INCLUDE_ASM("asm/nonmatchings/main", func_00291128);

INCLUDE_ASM("asm/nonmatchings/main", func_002911B0);

INCLUDE_ASM("asm/nonmatchings/main", func_00291388);

INCLUDE_ASM("asm/nonmatchings/main", func_00291470);

INCLUDE_ASM("asm/nonmatchings/main", func_00291648);

INCLUDE_ASM("asm/nonmatchings/main", func_00291B70);

INCLUDE_ASM("asm/nonmatchings/main", func_00291BC8);

INCLUDE_ASM("asm/nonmatchings/main", func_00291D30);

INCLUDE_ASM("asm/nonmatchings/main", func_00291E28);

INCLUDE_ASM("asm/nonmatchings/main", func_00291E98);

INCLUDE_ASM("asm/nonmatchings/main", func_00291EF8);

INCLUDE_ASM("asm/nonmatchings/main", func_00291F18);

INCLUDE_ASM("asm/nonmatchings/main", func_00291F38);

void func_00291F58(void) {
    f32 pad[2];
    u8 *p = D_005885C0;
    *(f32 *)(p + 0x20) = 8.0f;
    *(s32 *)(p + 0x24) = 0;
    *(f32 *)(p + 0x28) = -32.0f;
    *(f32 *)(p + 0x2C) = 128.0f;
    *(s32 *)(p + 0x30) = 0;
    *(f32 *)(p + 0x34) = 255.0f;
    *(s32 *)(p + 0x38) = 0;
    *(f32 *)(p + 0x3C) = 255.0f;
    *(s32 *)(p + 0x40) = 0;
    *(s32 *)(p + 0x44) = 0;
    *(f32 *)(p + 0x48) = 128.0f;
    *(f32 *)(p + 0x4C) = 128.0f;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00291FC0);

INCLUDE_ASM("asm/nonmatchings/main", func_00292060);

void func_00292118(void) {
    func_002E0D00(0xFFFFFFFF);
}

void func_00292128(s32 arg0) {
    u8 b[0x400];
    func_0033FF08((s32)b, D_00486728, (void *)arg0);
    func_0015C090((s32)b);
}

void func_00292158(s32 arg0) {
    u8 b[0x400];
    func_0033FF08((s32)b, D_00486728, (void *)arg0);
    func_0015C098((s32)b);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00292188);

INCLUDE_ASM("asm/nonmatchings/main", func_002921A8);

INCLUDE_ASM("asm/nonmatchings/main", func_002921C8);

INCLUDE_ASM("asm/nonmatchings/main", func_002921E8);

s32 func_002922F0(u8 *p) {
    u8 *q = *(u8 **)(p + 8);
    s32 i;
    if ((u32)q <= 0x100000) return 0;
    for (i = 0;
    i < 0x20;
    i++) { if (D_00566940[i * 2] == *(s32 *)(q + 8)) return 1;
    } return 0;
}

s32 func_00292340(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00292348);

INCLUDE_ASM("asm/nonmatchings/main", func_00292400);

INCLUDE_ASM("asm/nonmatchings/main", func_00292478);

INCLUDE_ASM("asm/nonmatchings/main", func_002924E8);

s32 func_00292670(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 8);
    if ((u32)p <= 0x100000) return -1;
    return *(s32 *)(p + 8);
}

s32 func_00292698(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0xC);
    if ((u32)p <= 0x100000) return -1;
    return *(s16 *)(p + 2);
}

INCLUDE_ASM("asm/nonmatchings/main", func_002926C0);

INCLUDE_ASM("asm/nonmatchings/main", func_00292720);

INCLUDE_ASM("asm/nonmatchings/main", func_00292768);

INCLUDE_ASM("asm/nonmatchings/main", func_00292830);

s32 func_002928D0(void) {
    return 0;
}

void func_002928D8(s32 a) {
    while (func_00292830(a)) func_00292918();
}

INCLUDE_ASM("asm/nonmatchings/main", func_00292918);

INCLUDE_ASM("asm/nonmatchings/main", func_00292A50);

INCLUDE_ASM("asm/nonmatchings/main", func_00292B08);

INCLUDE_ASM("asm/nonmatchings/main", func_00292CC8);

INCLUDE_ASM("asm/nonmatchings/main", func_00292DE8);

INCLUDE_ASM("asm/nonmatchings/main", func_00292ED0);

void func_00292FD8(u8 *p) {
    if (p[0] == 1) func_003199A8(func_00292670(p));
}

void func_00293010(u8 *p, s32 b) {
    if (p[0] == 1) func_00319738(func_00292670(p), b, 0);
}

s32 func_00293060(void) {
    return D_00588633;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00293070);

INCLUDE_ASM("asm/nonmatchings/main", func_002936A8);

INCLUDE_ASM("asm/nonmatchings/main", func_00293778);

INCLUDE_ASM("asm/nonmatchings/main", func_002939C8);

u8 *func_00293A58(u8 *arg0, u8 *arg1) {
    arg0[0x210] = *(u16 *)(arg0 + 0x21A) >> 9;
    return arg1 + 2;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00293A70);

INCLUDE_ASM("asm/nonmatchings/main", func_00293BD0);

INCLUDE_ASM("asm/nonmatchings/main", func_00293D90);

INCLUDE_ASM("asm/nonmatchings/main", func_00293F00);

INCLUDE_ASM("asm/nonmatchings/main", func_002940C0);

INCLUDE_ASM("asm/nonmatchings/main", func_00294270);

INCLUDE_ASM("asm/nonmatchings/main", func_002942F0);

INCLUDE_ASM("asm/nonmatchings/main", func_00294340);

INCLUDE_ASM("asm/nonmatchings/main", func_00294390);

INCLUDE_ASM("asm/nonmatchings/main", func_002943F0);

INCLUDE_ASM("asm/nonmatchings/main", func_00294420);

INCLUDE_ASM("asm/nonmatchings/main", func_00294450);

INCLUDE_ASM("asm/nonmatchings/main", func_00294500);

INCLUDE_ASM("asm/nonmatchings/main", func_00294590);

INCLUDE_ASM("asm/nonmatchings/main", func_002946C8);

INCLUDE_ASM("asm/nonmatchings/main", func_00294798);

INCLUDE_ASM("asm/nonmatchings/main", func_00294828);

INCLUDE_ASM("asm/nonmatchings/main", func_00294978);

INCLUDE_ASM("asm/nonmatchings/main", func_002949E0);

INCLUDE_ASM("asm/nonmatchings/main", func_00294A40);

INCLUDE_ASM("asm/nonmatchings/main", func_00294C08);

INCLUDE_ASM("asm/nonmatchings/main", func_00294C80);

INCLUDE_ASM("asm/nonmatchings/main", func_00294D00);

INCLUDE_ASM("asm/nonmatchings/main", func_00294D50);

INCLUDE_ASM("asm/nonmatchings/main", func_00294DA8);

INCLUDE_ASM("asm/nonmatchings/main", func_00294E00);

s32 func_00294E38(s32 x) {
    s32 i;
    for (i = 0;
    i < 4;
    i++) { if (D_0058844C[i] == x) return i;
    } return -1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00294E70);

s32 func_00294EB8(s32 a) {
    s32 v = ((s32 (*)())func_001CE408)(a);
    s32 i;
    for (i = 0;
    i < 0x12;
    i++) { if (v == D_003830A8[i]) return i;
    } return 0;
}

s32 func_00294F08(s32 a) {
    s32 v = ((s32 (*)())func_001CE3E0)(a);
    s32 i;
    for (i = 0;
    i < 0x12;
    i++) { if (v == D_003830A8[i]) return i;
    } return 0;
}

s32 func_00294F58(void) {
    s32 v = func_00306C78(0);
    s32 i;
    for (i = 0;
    i < 0x12;
    i++) { if (v == D_003830A8[i]) return i;
    } return 0;
}

s32 func_00294FA8(void) {
    switch (func_00306C78(1)) { case 0: return 0;
    case 1: return 1;
    case 2: return 2;
    } return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00295000);

INCLUDE_ASM("asm/nonmatchings/main", func_002950C0);

INCLUDE_ASM("asm/nonmatchings/main", func_00295130);

f32 func_00295170(s32 a, s32 b) {
    f32 r;
    if (b) r = func_001C77C8(a);
    else r = func_0011A180(D_00459A00[a]);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002951B0);

INCLUDE_ASM("asm/nonmatchings/main", func_00295208);

s32 func_002952B8(s32 a, s32 b) {
    if (b && (func_001C6810(a) || func_001BD7C0())) return 1;
    return 0;
}

void func_002952F8(void) {
}

void func_00295300(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_00295308);

INCLUDE_ASM("asm/nonmatchings/main", func_002953A0);

INCLUDE_ASM("asm/nonmatchings/main", func_00295878);

INCLUDE_ASM("asm/nonmatchings/main", func_00295AB8);

INCLUDE_ASM("asm/nonmatchings/main", func_00295ED0);

s32 func_00295F80(s32 arg0) {
    s32 r = func_00295AB8(arg0 + 0x10);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00295FA0);

void func_00296148(s32 arg0) {
    func_00295FA0(D_004559C0, arg0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00296158);

void func_002962C0(s32 arg0) {
    func_00296158(D_004559C0, arg0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_002962D0);

INCLUDE_ASM("asm/nonmatchings/main", func_002963D0);

s32 func_00296470(s32 arg0) {
    s32 r = func_002963D0(arg0, 0);
    return r;
}

s32 func_00296490(s32 arg0) {
    s32 r = func_002963D0(arg0, 1);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002964B0);

INCLUDE_ASM("asm/nonmatchings/main", func_002966A8);

INCLUDE_ASM("asm/nonmatchings/main", func_00296880);

void func_002968B8(s32 arg0) {
    func_00296880(arg0);
}

void func_002968C0(s32 arg0) {
    func_00296148(arg0);
}

void func_002968C8(s32 arg0) {
    u8 *q = D_2008D88;
    if (D_005892B0 && (*(u16 *)(q + 0x40) & 0x20)) arg0 = *(s32 *)(q + 0x98);
    D_00588448 = arg0;
    func_00296880(arg0);
}

void func_00296900(void) {
    s32 *p = &D_00588440;
    if (p[2]) { func_00296148(p[2]);
    p[2] = 0;
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_00296940);

INCLUDE_ASM("asm/nonmatchings/main", func_002969B8);

INCLUDE_ASM("asm/nonmatchings/main", func_00296A40);

INCLUDE_ASM("asm/nonmatchings/main", func_00296BB0);

void func_00296DB8(void) {
    s32 i;
    s32 *p = (s32 *)D_00453BB0;
    for (i = 0xEF;
    i >= 0;
    i--) { s32 v = *p;
    p += 8;
    if (v) func_00296BB0(v);
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_00296E10);

INCLUDE_ASM("asm/nonmatchings/main", func_00296EA8);

INCLUDE_ASM("asm/nonmatchings/main", func_00296F38);

INCLUDE_ASM("asm/nonmatchings/main", func_00297000);

INCLUDE_ASM("asm/nonmatchings/main", func_00297060);

INCLUDE_ASM("asm/nonmatchings/main", func_00297128);

void func_002971E8(s32 arg0) {
    func_00297AB0(arg0, 0x8000);
}

INCLUDE_ASM("asm/nonmatchings/main", func_002971F0);

INCLUDE_ASM("asm/nonmatchings/main", func_00297238);

INCLUDE_ASM("asm/nonmatchings/main", func_002972D0);

INCLUDE_ASM("asm/nonmatchings/main", func_00297368);

void func_002973C0(void) {
    u8 *p;
    func_0034B160(D_004873B0);
    p = D_00588610;
    p[0x22] = 1;
    p[0x28] = 0;
    func_002975A8();
    if (D_004559C0) ((u8 *)D_004559C0)[0x3A] = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00297408);

void func_002974A8(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_002974B0);

INCLUDE_ASM("asm/nonmatchings/main", func_002975A8);

void func_00297690(void) {
    func_0034B160(D_004874A0);
}

void func_002976A0(void) {
    func_0029A628(-1);
    func_002975A8();
}

s32 func_002976C0(s32 a) {
    s32 i = 0;
    while (D_00383108[i] >= 0) { if (D_00383108[i] == a) return 1;
    i++;
    } return 0;
}

void func_00297710(void) {
    func_0034B160(D_004874C8);
    func_002E0D00(0x40000000);
}

void func_00297738(void) {
    func_0034B160(D_004874E8);
    func_002E0D00(0x40000000);
}

void func_00297760(void) {
    func_0034B160(D_00487508);
    D_0058861B = 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00297790);

INCLUDE_ASM("asm/nonmatchings/main", func_002977C0);

void func_00297A40(s32 a) {
    s32 k = func_00299E60(a, 0, 0);
    if (k >= 0) { u8 *e = ((S20_455A00 *)D_00455A00)[k].w4;
    *(u16 *)(e + 0xB0) |= 0x4000;
    func_0034B160(D_00487718, a);
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_00297AB0);

INCLUDE_ASM("asm/nonmatchings/main", func_00297B30);

void func_00297BB0(s32 a, s32 b) {
    s32 k = func_00299E60(a, 0, 0);
    if (k >= 0) { u8 *e = D_00455A00 + k * 32;
    *(s32 *)(e + 0xC) |= b;
    func_0034B160(D_00487798, a, b);
    };
}

void func_00297C30(s32 a, s32 b) {
    s32 k = func_00299E60(a, 0, 0);
    if (k >= 0) { u8 *e = D_00455A00 + k * 32;
    *(s32 *)(e + 0xC) &= b;
    func_0034B160(D_004877D0, a, b);
    };
}

void func_00297CB0(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_00297CB8);

s32 func_00297D58(s32 arg0) {
    s32 r = func_00297CB8(arg0, 0);
    return r;
}

s32 func_00297D78(s32 arg0) {
    s32 r = func_00297CB8(arg0, 1);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00297D98);

s32 func_00297E40(s32 arg0) {
    s32 r = func_00297D98(arg0, 0);
    return r;
}

s32 func_00297E60(s32 arg0) {
    s32 r = func_00297D98(arg0, 1);
    return r;
}

void func_00297E80(void) {
    s8 v = 0;
    s32 i;
    for (i = 0;
    i < 0xF0;
    i++) v |= D_00459EB0[i];
    if (v) { func_0034B160(D_00487808);
    func_00336D60(1);
    };
}

s32 func_00297EE8(s32 arg0) {
    if (arg0 == D_00588448) return 0;
    return -1;
}

s32 func_00297F00(s32 arg0) {
    if (arg0 == D_00588440) return 0;
    return -1;
}

s32 func_00297F18(s32 arg0) {
    if (arg0 == D_00588650) return 0;
    return -1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00297F30);

INCLUDE_ASM("asm/nonmatchings/main", func_00297F68);

void func_00297FA0(void) {
    s32 i;
    for (i = 0;
    i < 0xF0;
    i++) func_00297FD8(i);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00297FD8);

INCLUDE_ASM("asm/nonmatchings/main", func_00298080);

INCLUDE_ASM("asm/nonmatchings/main", func_00298268);

INCLUDE_ASM("asm/nonmatchings/main", func_00298328);

INCLUDE_ASM("asm/nonmatchings/main", func_00298360);

INCLUDE_ASM("asm/nonmatchings/main", func_002983D0);

INCLUDE_ASM("asm/nonmatchings/main", func_002984D0);

INCLUDE_ASM("asm/nonmatchings/main", func_002985D0);

INCLUDE_ASM("asm/nonmatchings/main", func_00298738);

INCLUDE_ASM("asm/nonmatchings/main", func_00298888);

INCLUDE_ASM("asm/nonmatchings/main", func_00298938);

INCLUDE_ASM("asm/nonmatchings/main", func_002989C8);

void func_00298A28(void) {
    func_002985D0();
}

s32 func_00298A30(s32 x) {
    s32 i = func_00298328(x);
    if (i < 0) return 0;
    return *(s32 *)(D_00453BB0 + i * 32);
}

s32 func_00298A70(s32 x) {
    u8 *p;
    s32 i = func_00298328(x);
    if (i < 0) return -1;
    p = D_00453BB0 + i * 32;
    return *(u16 *)(p + 0xE);
}

s32 func_00298AB0(s32 *out) {
    s32 n = 0, i;
    s32 *p = (s32 *)D_00453BB0;
    for (i = 0xCF;
    i >= 0;
    i--) { if (*p) { *out++ = *p;
    n++;
    } p += 8;
    } return n;
}

s32 func_00298AE8(s32 x) {
    u8 *p;
    s32 i = func_00298080(x, 0, 0);
    if (i < 0) return -1;
    p = D_00453BB0 + i * 32;
    return *(s32 *)(p + 4);
}

s32 func_00298B28(s32 arg0) {
    return D_00459A00[arg0];
}

s32 func_00298B40(s32 i) {
    s32 r = func_00298080(D_00459A00[i], 0, 0);
    if (r < 0) return -1;
    return ((S20_453BB0 *)D_00453BB0)[r].w4;
}

s32 func_00298B98(s32 x) {
    u8 *p;
    s32 i = func_00298080(x, 0, 0);
    if (i < 0) return -1;
    p = D_00453BB0 + i * 32;
    return *(u16 *)(p + 0xE);
}

void func_00298BD8(s32 arg0) {
    func_00298080(arg0, 0, 0);
    func_0029A9C8(arg0);
}

void func_00298C08(void) {
    s32 s = D_004559BC;
    if (s && *(s32 *)(s + 0x320) > 0x1AFFFFF) D_004559BC = 0;
    ((void (*)())func_00298BD8)();
    D_004559BC = s;
}

f32 func_00298C60(s32 a0) {
    f32 v[3];
    if (!D_00588632) { func_00117068(a0, &v[0], &v[1], &v[2]);
    return func_0012AAB0(v[0], v[1] - 1.0f, v[2]);
    } func_001BEF10(v);
    return v[1];
}

INCLUDE_ASM("asm/nonmatchings/main", func_00298CC0);

INCLUDE_ASM("asm/nonmatchings/main", func_00298CF0);

INCLUDE_ASM("asm/nonmatchings/main", func_00298F28);

INCLUDE_ASM("asm/nonmatchings/main", func_00298FD0);

INCLUDE_ASM("asm/nonmatchings/main", func_00299070);

INCLUDE_ASM("asm/nonmatchings/main", func_00299118);

INCLUDE_ASM("asm/nonmatchings/main", func_002991C0);

s32 func_00299270(s32 arg0) {
    s32 r = func_002991C0(arg0, 0);
    return r;
}

s32 func_00299290(s32 arg0) {
    s32 r = func_002991C0(arg0, 1);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002992B0);

INCLUDE_ASM("asm/nonmatchings/main", func_00299310);

INCLUDE_ASM("asm/nonmatchings/main", func_00299378);

INCLUDE_ASM("asm/nonmatchings/main", func_00299498);

INCLUDE_ASM("asm/nonmatchings/main", func_00299528);

s32 func_002995D8(s32 arg0) {
    s32 r = func_00299528(arg0, 0);
    return r;
}

s32 func_002995F8(s32 arg0) {
    s32 r = func_00299528(arg0, 1);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00299618);

void func_002996E0(s32 a) {
    s32 i = func_00298080(a, 0, 0);
    if (i >= 0) { u8 *p = D_00453BB0 + i * 32;
    *(u16 *)(p + 0xC) |= 0x100;
    };
}

void func_00299728(s32 a) {
    s32 i = func_00298080(a, 0, 0);
    if (i >= 0) { u8 *p = D_00453BB0 + i * 32;
    *(u16 *)(p + 0xC) &= 0xFEFF;
    };
}

void func_00299770(s32 a) {
    s32 i = func_00298080(a, 0, 0);
    if (i >= 0) { u8 *p = D_00453BB0 + i * 32;
    *(u16 *)(p + 0xC) |= 0x200;
    };
}

void func_002997B8(s32 a) {
    s32 i = func_00298080(a, 0, 0);
    if (i >= 0) { u8 *p = D_00453BB0 + i * 32;
    *(u16 *)(p + 0xC) &= 0xFDFF;
    };
}

void func_00299800(s32 a) {
    s32 i = func_00298080(a, 0, 0);
    if (i >= 0) { u8 *p = D_00453BB0 + i * 32;
    *(u16 *)(p + 0xC) |= 0x3400;
    };
}

void func_00299848(s32 a) {
    s32 i = func_00298080(a, 0, 0);
    if (i >= 0) { u8 *p = D_00453BB0 + i * 32;
    *(u16 *)(p + 0xC) &= 0xCBFF;
    };
}

void func_00299890(void) {
    u8 *p = D_00588610;
    *(u16 *)(p + 0x20) = (*(u16 *)(p + 0x20) & 0xC3FF) | 0x800;
}

void func_002998B0(void) {
    u8 *p = D_00588610;
    *(u16 *)(p + 0x20) = (*(u16 *)(p + 0x20) & 0xC3FF) | 0x800;
}

void func_002998D0(void) {
    u8 *p = D_00588610;
    *(u16 *)(p + 0x20) |= 0x3c00;
}

void func_002998E8(void) {
    u8 *p = D_00588610;
    *(u16 *)(p + 0x20) &= 0xf7ff;
    func_00299AA0();
}

void func_00299900(void) {
    u8 *p = D_00588610;
    *(u16 *)(p + 0x20) |= 0x800;
}

void func_00299918(void) {
    u8 *p = D_00588610;
    *(u16 *)(p + 0x20) &= 0xefff;
}

void func_00299930(void) {
    u8 *p = D_00588610;
    *(u16 *)(p + 0x20) |= 0x1000;
}

void func_00299948(void) {
    u8 *p = D_00588610;
    *(u16 *)(p + 0x20) &= 0xdfff;
}

void func_00299960(void) {
    u8 *p = D_00588610;
    *(u16 *)(p + 0x20) |= 0x2000;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00299978);

INCLUDE_ASM("asm/nonmatchings/main", func_00299A10);

void func_00299AA0(void) {
    s32 i;
    u8 *p = D_00453BB0;
    for (i = 0xCF;
    i >= 0;
    i--, p += 0x20) { s32 v = *(s32 *)p;
    if (v) p[0x16] = func_00118338(v);
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_00299AF8);

INCLUDE_ASM("asm/nonmatchings/main", func_00299C18);

void func_00299CD0(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_00299CD8);

INCLUDE_ASM("asm/nonmatchings/main", func_00299D50);

INCLUDE_ASM("asm/nonmatchings/main", func_00299DB0);

INCLUDE_ASM("asm/nonmatchings/main", func_00299E60);

s32 func_0029A170(s32 x) {
    s32 i;
    s32 *p = (s32 *)D_00455A00;
    for (i = 0;
    i < 0x200;
    i++) { if (*p == x) return i;
    p += 8;
    } return -1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0029A1A8);

INCLUDE_ASM("asm/nonmatchings/main", func_0029A210);

INCLUDE_ASM("asm/nonmatchings/main", func_0029A268);

INCLUDE_ASM("asm/nonmatchings/main", func_0029A358);

INCLUDE_ASM("asm/nonmatchings/main", func_0029A428);

void func_0029A4E0(void) {
    s32 i;
    for (i = 0xEF;
    i >= 0;
    i--) D_00459A00[i] = 0;
}

s32 func_0029A518(void) {
    s32 n = 0, i;
    s32 *p = (s32 *)D_00455A00;
    for (i = 0x1FF;
    i >= 0;
    i--) { if (*p != -1) n++;
    p += 8;
    } return n;
}

u8 *func_0029A550(void) {
    s32 i;
    u8 *p = D_00455A00;
    for (i = 0;
    i < 0x200;
    i++, p += 0x20) { if (*(s32 *)p != -1 && *(u32 *)(p + 4) > 0x1AFFFFF) return p;
    } return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0029A5A0);

INCLUDE_ASM("asm/nonmatchings/main", func_0029A5E8);

INCLUDE_ASM("asm/nonmatchings/main", func_0029A628);

INCLUDE_ASM("asm/nonmatchings/main", func_0029A848);

INCLUDE_ASM("asm/nonmatchings/main", func_0029A9C8);

void func_0029AAA0(void) {
    s32 i;
    s32 *p = (s32 *)D_00453BB0;
    for (i = 0xEF;
    i >= 0;
    i--) { s32 v = *p;
    p += 8;
    if (v) func_0029A9C8(v);
    };
}

s32 func_0029AAF8(s32 arg0) {
    u8 *p = D_00453BB0 + func_00298080(arg0, 0, 0) * 32;
    return p[0x17] & 1;
}

void func_0029AB30(void) {
    u8 *p = D_00588610;
    p[0xE] |= 0x1;
}

void func_0029AB48(void) {
    u8 *p = D_00588610;
    p[0xE] &= 0xfe;
}

void func_0029AB60(void) {
    u8 *p = D_00588610;
    p[0xE] |= 0x2;
}

void func_0029AB78(void) {
    u8 *p = D_00588610;
    p[0xE] &= 0xfd;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0029AB90);

void func_0029ABD0(s32 arg0) {
    func_00297A40(arg0 + 0x705E0000);
}

void func_0029ABE0(s32 arg0) {
    func_002962C0(arg0 + 0x705E0000);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0029ABF0);

INCLUDE_ASM("asm/nonmatchings/main", func_0029ADC0);

INCLUDE_ASM("asm/nonmatchings/main", func_0029BBE8);

INCLUDE_ASM("asm/nonmatchings/main", func_0029BC48);

s32 func_0029BD08(void) {
    s32 v = func_0029BC48();
    s32 r;
    if (!v) return 0;
    r = func_00298080(v, 0, 0);
    if (r < 0) return 0;
    return ((S20_453BB0 *)D_00453BB0)[r].hE;
}

void func_0029BD60(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_0029BD68);

INCLUDE_ASM("asm/nonmatchings/main", func_0029BE60);

INCLUDE_ASM("asm/nonmatchings/main", func_0029BEE8);

s32 func_0029BF20(void) {
    s32 r = ((s32 (*)(s32))*(s32 *)(*(s32 *)(D_004559C0 + 0x50) + 0x50))(0);
    return r;
}

void func_0029BF50(void) {
    func_002A46F8();
}

void func_0029BF58(void) {
}

void func_0029BF60(void) {
}

s32 func_0029BF68(void) {
    return *(u8 *)(D_004559C0 + 0x3A);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0029BF78);

void func_0029C278(s32 arg0) {
    func_0034B160(D_00487C98, arg0);
    func_00297AB0(arg0, 0x1000);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0029C2B0);

INCLUDE_ASM("asm/nonmatchings/main", func_0029C2F0);

INCLUDE_ASM("asm/nonmatchings/main", func_0029C328);

INCLUDE_ASM("asm/nonmatchings/main", func_0029C390);

void func_0029C438(void) {
    if (D_004559B0) { func_00297A40(D_004559B0);
    D_004559B0 = 0;
    };
}

void func_0029C470(void) {
    D_00588639 = 1;
    func_0029C4F0();
}

void func_0029C480(void) {
    D_00588639 = 0;
    func_0029C4F0();
}

INCLUDE_ASM("asm/nonmatchings/main", func_0029C490);

void func_0029C4F0(void) {
    if (D_00588650) { func_00296148(D_00588650);
    D_00588650 = 0;
    };
}

s32 func_0029C528(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_002977C0(arg0, 0, arg1, (arg2 & 0xFFFFFF) | 0x14000000);
    return r;
}

void func_0029C560(void) {
}

s32 func_0029C568(s32 a, s32 b) {
    if (a == 0x37 || a == 0x54 || a == 0x5A) return ((s32 (*)(s32))func_0029C5D0)(a);
    b &= 0xFFFFFF;
    return func_002977C0(D_00588650, 0, a, b | 0x14000000);
}

s32 func_0029C5D0(s32 a, s32 b) {
    s32 t = (b & 0xFFFFFF) + 0x14000000;
    s32 r = func_002977C0(D_00588650, 0, a, t);
    ((S20_455A00 *)D_00455A00)[func_0029A170(t)].b1E |= 0x80;
    return r;
}

void func_0029C650(s32 arg0, s32 arg1) {
    func_00296EA8(arg0, arg1);
}

void func_0029C658(void) {
    func_00296F38();
}

s32 func_0029C660(s32 a) {
    if (func_00292830(a)) return -1;
    return func_002E0B20(a) ? -1 : 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0029C6A0);

s32 func_0029C708(s32 arg0, void *arg1) {
    return *(s16 *)((u8 *)arg1 + 2) + (s32)arg1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0029C718);

INCLUDE_ASM("asm/nonmatchings/main", func_0029CD30);

INCLUDE_ASM("asm/nonmatchings/main", func_0029D258);

INCLUDE_ASM("asm/nonmatchings/main", func_0029D2E0);

s32 func_0029D308(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x220);
    p += *(s16 *)(arg0 + 0x216) * 4;
    return *(s32 *)(p + 0x20);
}

u8 *func_0029D320(u8 *arg0, u8 *arg1) {
    *(s16 *)(*(u8 **)(arg0 + 0x220) + 0x1A) = *(u16 *)(arg1 + 2);
    return arg1 + 4;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0029D338);

s32 func_0029D370(s32 arg0, s32 arg1) {
    return arg1 + 2;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0029D378);

INCLUDE_ASM("asm/nonmatchings/main", func_0029D4F8);

INCLUDE_ASM("asm/nonmatchings/main", func_0029D540);

INCLUDE_ASM("asm/nonmatchings/main", func_0029D7E8);

INCLUDE_ASM("asm/nonmatchings/main", func_0029DB38);

INCLUDE_ASM("asm/nonmatchings/main", func_0029DF38);

INCLUDE_ASM("asm/nonmatchings/main", func_0029DFC8);

INCLUDE_ASM("asm/nonmatchings/main", func_0029E0C8);

INCLUDE_ASM("asm/nonmatchings/main", func_0029E1A8);

INCLUDE_ASM("asm/nonmatchings/main", func_0029E308);

INCLUDE_ASM("asm/nonmatchings/main", func_0029E3A8);

s16 *func_0029E478(u8 *p, s16 *a1) {
    s32 n = a1[1];
    u8 *q = *(u8 **)(p + 0x220);
    *(s16 **)(q + 0xA8) = a1 + 2;
    q[0xBB] = 8;
    func_00294978(p + 0x300, *(s16 *)(p + 0x214));
    return (s16 *)((u8 *)a1 + (n * 2 + 6));
}

INCLUDE_ASM("asm/nonmatchings/main", func_0029E4D8);

INCLUDE_ASM("asm/nonmatchings/main", func_0029E580);

INCLUDE_ASM("asm/nonmatchings/main", func_0029E608);

INCLUDE_ASM("asm/nonmatchings/main", func_0029E708);

INCLUDE_ASM("asm/nonmatchings/main", func_0029E998);

INCLUDE_ASM("asm/nonmatchings/main", func_0029EAA8);

INCLUDE_ASM("asm/nonmatchings/main", func_0029EBB0);

INCLUDE_ASM("asm/nonmatchings/main", func_0029ECB8);

INCLUDE_ASM("asm/nonmatchings/main", func_0029EE08);

INCLUDE_ASM("asm/nonmatchings/main", func_0029EF38);

INCLUDE_ASM("asm/nonmatchings/main", func_0029F090);

INCLUDE_ASM("asm/nonmatchings/main", func_0029F1D0);

INCLUDE_ASM("asm/nonmatchings/main", func_0029F328);

INCLUDE_ASM("asm/nonmatchings/main", func_0029F420);

INCLUDE_ASM("asm/nonmatchings/main", func_0029F698);

INCLUDE_ASM("asm/nonmatchings/main", func_0029F7B8);

INCLUDE_ASM("asm/nonmatchings/main", func_0029F8D0);

void func_0029FA20(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_0029FA28);

INCLUDE_ASM("asm/nonmatchings/main", func_0029FC28);

INCLUDE_ASM("asm/nonmatchings/main", func_0029FD70);

INCLUDE_ASM("asm/nonmatchings/main", func_0029FE68);

INCLUDE_ASM("asm/nonmatchings/main", func_002A0210);

INCLUDE_ASM("asm/nonmatchings/main", func_002A04A0);

INCLUDE_ASM("asm/nonmatchings/main", func_002A0550);

INCLUDE_ASM("asm/nonmatchings/main", func_002A06A8);

INCLUDE_ASM("asm/nonmatchings/main", func_002A0898);

INCLUDE_ASM("asm/nonmatchings/main", func_002A0988);

INCLUDE_ASM("asm/nonmatchings/main", func_002A0E38);

INCLUDE_ASM("asm/nonmatchings/main", func_002A0F00);

INCLUDE_ASM("asm/nonmatchings/main", func_002A10A8);

INCLUDE_ASM("asm/nonmatchings/main", func_002A1150);

INCLUDE_ASM("asm/nonmatchings/main", func_002A1298);

INCLUDE_ASM("asm/nonmatchings/main", func_002A1390);

INCLUDE_ASM("asm/nonmatchings/main", func_002A1490);

INCLUDE_ASM("asm/nonmatchings/main", func_002A16E0);

INCLUDE_ASM("asm/nonmatchings/main", func_002A1760);

INCLUDE_ASM("asm/nonmatchings/main", func_002A1888);

INCLUDE_ASM("asm/nonmatchings/main", func_002A19A0);

INCLUDE_ASM("asm/nonmatchings/main", func_002A1A98);

INCLUDE_ASM("asm/nonmatchings/main", func_002A1AE0);

INCLUDE_ASM("asm/nonmatchings/main", func_002A1B20);

INCLUDE_ASM("asm/nonmatchings/main", func_002A1B68);

void func_002A1C38(s32 i, f32 *o) {
    s32 v = D_00459A00[i];
    if (v) *o = func_00117518(v);
    else *(s32 *)o = 0;
}

void func_002A1C88(s32 arg0, f32 *arg1) {
    if (arg0) *arg1 = func_00117518(arg0);
    else *(s32 *)arg1 = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002A1CC0);

INCLUDE_ASM("asm/nonmatchings/main", func_002A1D48);

INCLUDE_ASM("asm/nonmatchings/main", func_002A1DC8);

void func_002A1E58(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_002A1E60);

INCLUDE_ASM("asm/nonmatchings/main", func_002A1F18);

INCLUDE_ASM("asm/nonmatchings/main", func_002A2240);

INCLUDE_ASM("asm/nonmatchings/main", func_002A2318);

INCLUDE_ASM("asm/nonmatchings/main", func_002A23A0);

INCLUDE_ASM("asm/nonmatchings/main", func_002A23D8);

INCLUDE_ASM("asm/nonmatchings/main", func_002A2590);

INCLUDE_ASM("asm/nonmatchings/main", func_002A2848);

INCLUDE_ASM("asm/nonmatchings/main", func_002A2950);

INCLUDE_ASM("asm/nonmatchings/main", func_002A2DC0);

INCLUDE_ASM("asm/nonmatchings/main", func_002A2ED0);

u8 *func_002A3008(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x220);
    s16 v = *(s16 *)(arg1 + 2);
    if (*(u16 *)(arg0 + 0x21A) & 0x1000) *(s16 *)(p + 0xC4) = v;
    else *(s16 *)(p + 0xC6) = v;
    return arg1 + 4;
}

u8 *func_002A3030(u8 *arg0, u8 *arg1) {
    *(s16 *)(*(u8 **)(arg0 + 0x220) + 0xC2) = *(u16 *)(arg1 + 2);
    return arg1 + 4;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002A3048);

INCLUDE_ASM("asm/nonmatchings/main", func_002A3150);

INCLUDE_ASM("asm/nonmatchings/main", func_002A3188);

INCLUDE_ASM("asm/nonmatchings/main", func_002A3438);

INCLUDE_ASM("asm/nonmatchings/main", func_002A3668);

INCLUDE_ASM("asm/nonmatchings/main", func_002A38B8);

void func_002A3BF0(void) {
    f32 v[8];
    v[3] = 1.0f;
    v[2] = 1.0f;
    v[1] = 1.0f;
    v[0] = 1.0f;
    func_001839B0(4);
    func_00183640(v);
    func_002A3C38();
}

void func_002A3C38(void) {
    u8 *p = D_00588610;
    if (p[0xF]) { func_00183570(p + 0x10);
    p[0xF] = 0;
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_002A3C78);

INCLUDE_ASM("asm/nonmatchings/main", func_002A3CF0);

INCLUDE_ASM("asm/nonmatchings/main", func_002A4028);

INCLUDE_ASM("asm/nonmatchings/main", func_002A4180);

INCLUDE_ASM("asm/nonmatchings/main", func_002A42A0);

INCLUDE_ASM("asm/nonmatchings/main", func_002A43A8);

void func_002A46F8(void) {
    u8 *p = D_00588610;
    if (p[8]) { func_00121F30(p[9]);
    p[8] = 0;
    };
}

void func_002A4738(void) {
    s32 r = func_00121F30(0);
    u8 *p = D_00588610;
    if (!p[8]) { p[9] = r;
    p[8] = 1;
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_002A4778);

INCLUDE_ASM("asm/nonmatchings/main", func_002A4BD0);

INCLUDE_ASM("asm/nonmatchings/main", func_002A4F60);

INCLUDE_ASM("asm/nonmatchings/main", func_002A50D0);

INCLUDE_ASM("asm/nonmatchings/main", func_002A5148);

void func_002A5710(void) {
    func_002B9390(func_002E0F18(3, 1), 0x31);
}

INCLUDE_ASM("asm/nonmatchings/main", func_002A5738);

INCLUDE_ASM("asm/nonmatchings/main", func_002A5910);

INCLUDE_ASM("asm/nonmatchings/main", func_002A5A50);

INCLUDE_ASM("asm/nonmatchings/main", func_002A5D08);

INCLUDE_ASM("asm/nonmatchings/main", func_002A5FA8);

void func_002A6248(void) {
    func_002B9338(0, 0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_002A6258);

INCLUDE_ASM("asm/nonmatchings/main", func_002A62E8);

INCLUDE_ASM("asm/nonmatchings/main", func_002A63B0);

INCLUDE_ASM("asm/nonmatchings/main", func_002A6498);

INCLUDE_ASM("asm/nonmatchings/main", func_002A65D8);

INCLUDE_ASM("asm/nonmatchings/main", func_002A66F8);

void func_002A6A28(s32 arg0, s32 arg1) {
    func_002E0D90(arg0, (s16)arg1);
}

void func_002A6A38(void) {
    s32 i;
    s32 *p = (s32 *)D_00453BB0;
    for (i = 0xCF;
    i >= 0;
    i--) { s32 v = *p;
    p += 8;
    if (v) func_00121768(v);
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_002A6A90);

INCLUDE_ASM("asm/nonmatchings/main", func_002A6AE8);

INCLUDE_ASM("asm/nonmatchings/main", func_002A6C50);

INCLUDE_ASM("asm/nonmatchings/main", func_002A6D98);

INCLUDE_ASM("asm/nonmatchings/main", func_002A7010);

void func_002A7170(void) {
    func_003209E8(512.0f, 0.800000012f, 0.872850001f, 2048.0f, 2048.0f, 1.0f, 16777215.0f, 1.0f, 65536.0f);
}

INCLUDE_ASM("asm/nonmatchings/main", func_002A71D8);

INCLUDE_ASM("asm/nonmatchings/main", func_002A7278);

INCLUDE_ASM("asm/nonmatchings/main", func_002A74A8);

INCLUDE_ASM("asm/nonmatchings/main", func_002A7528);

INCLUDE_ASM("asm/nonmatchings/main", func_002A78F8);

INCLUDE_ASM("asm/nonmatchings/main", func_002A7A80);

INCLUDE_ASM("asm/nonmatchings/main", func_002A7E00);

INCLUDE_ASM("asm/nonmatchings/main", func_002A7E88);

INCLUDE_ASM("asm/nonmatchings/main", func_002A7F30);

INCLUDE_ASM("asm/nonmatchings/main", func_002A8058);

INCLUDE_ASM("asm/nonmatchings/main", func_002A83E0);

INCLUDE_ASM("asm/nonmatchings/main", func_002A87B0);

INCLUDE_ASM("asm/nonmatchings/main", func_002A8830);

s32 func_002A8BA0(u8 *arg0, s32 arg1) {
    ((void (*)(s32))*(s32 *)(*(s32 *)(arg0 + 0x350) + 0x54))(*(s32 *)(arg0 + 0x220));
    return arg1 + 2;
}

s32 func_002A8BD8(u8 *arg0) {
    return 0xFFFFF < *(u32 *)(arg0 + 0x14);
}

s32 func_002A8BF0(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002A8BF8);

INCLUDE_ASM("asm/nonmatchings/main", func_002A8C58);

INCLUDE_ASM("asm/nonmatchings/main", func_002A8E48);

INCLUDE_ASM("asm/nonmatchings/main", func_002A8F98);

INCLUDE_ASM("asm/nonmatchings/main", func_002A9220);

INCLUDE_ASM("asm/nonmatchings/main", func_002A9618);

INCLUDE_ASM("asm/nonmatchings/main", func_002A9E38);

INCLUDE_ASM("asm/nonmatchings/main", func_002AA360);

INCLUDE_ASM("asm/nonmatchings/main", func_002AA4B8);

INCLUDE_ASM("asm/nonmatchings/main", func_002AA660);

INCLUDE_ASM("asm/nonmatchings/main", func_002AA938);

INCLUDE_ASM("asm/nonmatchings/main", func_002AA9C0);

void func_002AAA08(s32 a0, s32 a1, s32 a2) {
    s32 v = func_00119A70(a1);
    if (v) func_002BDF68(a0, v);
    else func_00109F18((u8 *)a1, a0);
}

void func_002AAA68(s32 a) {
    if (a) { func_001198F0();
    func_00118910(a, 0);
    };
}

void func_002AAAB0(s32 a) {
    if (a) { ((void (*)(s32, s32))func_001198F0)(a, 0);
    if (!func_001BEAD8()) func_00118910(a, 1);
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_002AAB00);

INCLUDE_ASM("asm/nonmatchings/main", func_002AAC30);

s32 func_002AAD68(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_002AAC30(arg0, arg1, arg2, 1, 0);
    return r;
}

s32 func_002AAD88(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_002AAC30(arg0, arg1, arg2, 1, 1);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002AADA8);

void func_002AB038(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_002AADA8(arg0, arg1, arg2, 0, 1, 0, arg3);
}

void func_002AB050(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_002AADA8(arg0, arg1, arg2, 1, 1, 0, arg3);
}

void func_002AB068(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_002AADA8(arg0, arg1, arg2, 0, 1, 1, arg3);
}

void func_002AB080(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_002AADA8(arg0, arg1, arg2, 1, 1, 1, arg3);
}

s32 func_002AB098(void *arg0, s32 arg1) {
    struct { s32 x[4];
    } *p = arg0;
    p += arg1;
    return p[1].x[0];
}

INCLUDE_ASM("asm/nonmatchings/main", func_002AB0A8);

INCLUDE_ASM("asm/nonmatchings/main", func_002AB1A0);

INCLUDE_ASM("asm/nonmatchings/main", func_002AB228);

void func_002AB330(void) {
    s32 *p = (s32 *)D_00577BF0;
    s32 i;
    for (i = 0xF;
    i >= 0;
    i--) { if (*p != 0) *p = 0;
    p += 4;
    };
}

void func_002AB360(s32 x) {
    s32 i;
    s32 *p = (s32 *)D_00577BF0;
    for (i = 0;
    i < 16;
    i++) { if (*p == x) { *p = 0;
    return;
    } p += 4;
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_002AB398);

s32 func_002AB4D8(s32 a, s32 b) {
    if (b && a < 0x20) return func_001D6DE0(a, b) == 0;
    return func_0011EEB8((void *)D_00459A00[a]);
}

INCLUDE_ASM("asm/nonmatchings/main", func_002AB528);

INCLUDE_ASM("asm/nonmatchings/main", func_002ABA20);

INCLUDE_ASM("asm/nonmatchings/main", func_002AC048);

void func_002AC0C0(s32 a0, s32 a1, s32 a2) {
    func_002AAA08(a0, a1, a2);
    if (a2) func_002BE0A8(a0, a0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_002AC110);

INCLUDE_ASM("asm/nonmatchings/main", func_002AC4F0);

INCLUDE_ASM("asm/nonmatchings/main", func_002AC5B0);

INCLUDE_ASM("asm/nonmatchings/main", func_002ACA50);

INCLUDE_ASM("asm/nonmatchings/main", func_002ACA80);

INCLUDE_ASM("asm/nonmatchings/main", func_002ACEE8);

INCLUDE_ASM("asm/nonmatchings/main", func_002AD308);

INCLUDE_ASM("asm/nonmatchings/main", func_002AD7E0);

INCLUDE_ASM("asm/nonmatchings/main", func_002AD830);

INCLUDE_ASM("asm/nonmatchings/main", func_002ADB00);

INCLUDE_ASM("asm/nonmatchings/main", func_002ADB78);

INCLUDE_ASM("asm/nonmatchings/main", func_002ADC70);

INCLUDE_ASM("asm/nonmatchings/main", func_002ADCE0);

INCLUDE_ASM("asm/nonmatchings/main", func_002AE010);

INCLUDE_ASM("asm/nonmatchings/main", func_002AE0A0);

s32 func_002AE1D8(s32 arg0, s32 arg1) {
    return arg1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002AE1E0);

INCLUDE_ASM("asm/nonmatchings/main", func_002AE760);

INCLUDE_ASM("asm/nonmatchings/main", func_002AE850);

INCLUDE_ASM("asm/nonmatchings/main", func_002AE938);

INCLUDE_ASM("asm/nonmatchings/main", func_002AEA48);

INCLUDE_ASM("asm/nonmatchings/main", func_002AED58);

INCLUDE_ASM("asm/nonmatchings/main", func_002AEEE8);

INCLUDE_ASM("asm/nonmatchings/main", func_002AF6A0);

INCLUDE_ASM("asm/nonmatchings/main", func_002AF730);

INCLUDE_ASM("asm/nonmatchings/main", func_002AFB70);

INCLUDE_ASM("asm/nonmatchings/main", func_002AFF08);

INCLUDE_ASM("asm/nonmatchings/main", func_002B0150);

INCLUDE_ASM("asm/nonmatchings/main", func_002B03D0);

INCLUDE_ASM("asm/nonmatchings/main", func_002B0650);

INCLUDE_ASM("asm/nonmatchings/main", func_002B09E8);

void func_002B0A88(s32 *arg0) {
    arg0[0] = 0x20;
    arg0[1] = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002B0A98);

INCLUDE_ASM("asm/nonmatchings/main", func_002B0AE0);

INCLUDE_ASM("asm/nonmatchings/main", func_002B0BC8);

INCLUDE_ASM("asm/nonmatchings/main", func_002B0F08);

INCLUDE_ASM("asm/nonmatchings/main", func_002B11C8);

INCLUDE_ASM("asm/nonmatchings/main", func_002B1318);

void func_002B1588(void) {
    D_003849C8 = func_001D7178();
}

s32 func_002B15B0(void) {
    return func_001D7568() == 0;
}

void func_002B15D0(void) {
    s32 old = D_004559BC;
    D_004559BC = 0;
    ((u8 (*)())func_001D7278)(D_003849C8);
    D_004559BC = old;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002B1618);

s32 func_002B1698(void) {
    return func_001D7568() == 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002B16B8);

void func_002B1758(void) {
    s32 s = D_004559BC;
    s32 v = func_001D6460(D_0058863C);
    D_004559BC = 0;
    ((void (*)(s32))func_001D7278)(v);
    D_004559BC = s;
}

void func_002B17A8(s32 arg0) {
    func_001F4FB0(arg0, 1, 0x1D80000, 0x80000);
}

void func_002B17B8(s32 arg0) {
    func_001F4FB0(arg0, 2, 0x1D00000, 0x100000);
}

s32 func_002B17C8(void) {
    s32 r = 1;
    if (func_001F5078() == r) return 0;
    if (func_001D7568()) r = 0;
    return r;
}

void func_002B1808(s32 arg0) {
    func_001F5088(arg0);
    func_002975A8();
}

INCLUDE_ASM("asm/nonmatchings/main", func_002B1828);

INCLUDE_ASM("asm/nonmatchings/main", func_002B1910);

INCLUDE_ASM("asm/nonmatchings/main", func_002B19D8);

void func_002B1AA8(void) {
    func_00319738(D_00566C98, 0x1E, 0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_002B1AC0);

void func_002B1B48(void) {
}

void func_002B1B50(void) {
}

s32 func_002B1B58(void) {
    return 0;
}

s32 func_002B1B60(void) {
    return 0;
}

void func_002B1B68(void) {
}

u8 *func_002B1B70(u8 *a0, u8 *p) {
    u8 *q = *(u8 **)(a0 + 0x220);
    if (!*(s16 *)(p + 2)) { p += 4;
    func_002FE940(D_00459A00[q[0x18]]);
    } return p;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002B1BC0);

INCLUDE_ASM("asm/nonmatchings/main", func_002B1E28);

INCLUDE_ASM("asm/nonmatchings/main", func_002B21B8);

INCLUDE_ASM("asm/nonmatchings/main", func_002B2688);

INCLUDE_ASM("asm/nonmatchings/main", func_002B2D28);

INCLUDE_ASM("asm/nonmatchings/main", func_002B2D90);

INCLUDE_ASM("asm/nonmatchings/main", func_002B3020);

s32 func_002B36A0(void *arg0) {
    *((u8 *)arg0 + 0x210) = 0xFF;
    return 0;
}

u8 *func_002B36B0(u8 *arg0, s32 arg1, u8 *arg2) {
    arg0[0x210] = *(u16 *)(arg0 + 0x21A) >> 8;
    return arg2 + 2;
}

s32 func_002B36C8(s32 arg0, s32 arg1, void *arg2) {
    return *(s16 *)((u8 *)arg2 + 2) + (s32)arg2;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002B36D8);

INCLUDE_ASM("asm/nonmatchings/main", func_002B3728);

s32 func_002B3798(u8 *arg0, s32 arg1, s32 arg2, u8 *arg3) {
    if (!(*(s16 *)(arg0 + 0x21A) & 0xF000)) arg3[8] |= 0x80;
    return arg2 + 2;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002B37C0);

INCLUDE_ASM("asm/nonmatchings/main", func_002B3880);

INCLUDE_ASM("asm/nonmatchings/main", func_002B39B0);

u8 *func_002B3A90(u8 *arg0, s32 arg1, u8 *arg2, u8 *arg3) {
    *(s16 *)(arg3 + *(s16 *)(((*(u16 *)(arg0 + 0x21A) & 0x7000) >> 11) + D_00384A40)) = *(u16 *)(arg2 + 2);
    return arg2 + 4;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002B3AC0);

INCLUDE_ASM("asm/nonmatchings/main", func_002B3B50);

INCLUDE_ASM("asm/nonmatchings/main", func_002B3B88);

INCLUDE_ASM("asm/nonmatchings/main", func_002B3BC8);

void *func_002B3C10(s32 arg0, s32 arg1, void *arg2, void *arg3) {
    *((u8 *)arg3 + 0x4F) = *((u8 *)arg2 + 2);
    return (u8 *)arg2 + 4;
}

u8 *func_002B3C20(s32 arg0, s32 arg1, u8 *arg2, u8 *arg3) {
    if (--arg3[0x4F] != 0) return arg2 + *(s16 *)(arg2 + 2);
    return arg2 + 4;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002B3C50);

INCLUDE_ASM("asm/nonmatchings/main", func_002B3CE0);

INCLUDE_ASM("asm/nonmatchings/main", func_002B3D58);

u8 *func_002B3DD0(s32 arg0, u8 *arg1, u8 *arg2, u8 *arg3) {
    *(f32 *)(arg3 + arg2[2]) = *(f32 *)(*(u8 **)(arg1 + 0x20) + (*(u16 *)(arg3 + 0x4C) << 8) + arg2[3]);
    return arg2 + 4;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002B3E00);

INCLUDE_ASM("asm/nonmatchings/main", func_002B3E88);

INCLUDE_ASM("asm/nonmatchings/main", func_002B3F18);

INCLUDE_ASM("asm/nonmatchings/main", func_002B4018);

INCLUDE_ASM("asm/nonmatchings/main", func_002B4038);

INCLUDE_ASM("asm/nonmatchings/main", func_002B4168);

u8 *func_002B4208(u8 *a, u8 *b, u8 *c, u8 *d) {
    s32 k = c[2];
    f32 x = func_002951B0(*(*(u8 **)(b + 0x20) + (*(u16 *)(d + 0x4C) << 8) + 0x18), *(s8 *)(a + 0x21E));
    *(f32 *)(d + k) *= x;
    return c + 4;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002B4270);

INCLUDE_ASM("asm/nonmatchings/main", func_002B44D8);

INCLUDE_ASM("asm/nonmatchings/main", func_002B4760);

INCLUDE_ASM("asm/nonmatchings/main", func_002B47E0);

INCLUDE_ASM("asm/nonmatchings/main", func_002B4908);

INCLUDE_ASM("asm/nonmatchings/main", func_002B4A58);

INCLUDE_ASM("asm/nonmatchings/main", func_002B4C38);

INCLUDE_ASM("asm/nonmatchings/main", func_002B4D88);

INCLUDE_ASM("asm/nonmatchings/main", func_002B4ED0);

INCLUDE_ASM("asm/nonmatchings/main", func_002B4FD8);

INCLUDE_ASM("asm/nonmatchings/main", func_002B5418);

INCLUDE_ASM("asm/nonmatchings/main", func_002B56C8);

INCLUDE_ASM("asm/nonmatchings/main", func_002B57F0);

INCLUDE_ASM("asm/nonmatchings/main", func_002B5950);

INCLUDE_ASM("asm/nonmatchings/main", func_002B5AC0);

INCLUDE_ASM("asm/nonmatchings/main", func_002B5C20);

INCLUDE_ASM("asm/nonmatchings/main", func_002B5D68);

INCLUDE_ASM("asm/nonmatchings/main", func_002B5E18);

INCLUDE_ASM("asm/nonmatchings/main", func_002B5FF0);

INCLUDE_ASM("asm/nonmatchings/main", func_002B6178);

INCLUDE_ASM("asm/nonmatchings/main", func_002B62A0);

INCLUDE_ASM("asm/nonmatchings/main", func_002B63A8);

INCLUDE_ASM("asm/nonmatchings/main", func_002B64C0);

INCLUDE_ASM("asm/nonmatchings/main", func_002B65F0);

INCLUDE_ASM("asm/nonmatchings/main", func_002B6710);

INCLUDE_ASM("asm/nonmatchings/main", func_002B67E0);

INCLUDE_ASM("asm/nonmatchings/main", func_002B69B8);

INCLUDE_ASM("asm/nonmatchings/main", func_002B6B58);

void func_002B6BE0(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_002B6BE8);

INCLUDE_ASM("asm/nonmatchings/main", func_002B6C10);

INCLUDE_ASM("asm/nonmatchings/main", func_002B6CD8);

INCLUDE_ASM("asm/nonmatchings/main", func_002B6D98);

INCLUDE_ASM("asm/nonmatchings/main", func_002B6F00);

INCLUDE_ASM("asm/nonmatchings/main", func_002B6FB8);

INCLUDE_ASM("asm/nonmatchings/main", func_002B7070);

INCLUDE_ASM("asm/nonmatchings/main", func_002B7128);

INCLUDE_ASM("asm/nonmatchings/main", func_002B71D8);

INCLUDE_ASM("asm/nonmatchings/main", func_002B7280);

INCLUDE_ASM("asm/nonmatchings/main", func_002B7390);

INCLUDE_ASM("asm/nonmatchings/main", func_002B74C8);

INCLUDE_ASM("asm/nonmatchings/main", func_002B7608);

INCLUDE_ASM("asm/nonmatchings/main", func_002B7768);

INCLUDE_ASM("asm/nonmatchings/main", func_002B7948);

INCLUDE_ASM("asm/nonmatchings/main", func_002B7B08);

INCLUDE_ASM("asm/nonmatchings/main", func_002B7D00);

INCLUDE_ASM("asm/nonmatchings/main", func_002B7ED8);

INCLUDE_ASM("asm/nonmatchings/main", func_002B7FA0);

void func_002B8038(void) {
    D_005892B1 = 0;
}

void func_002B8048(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_002B8050);

INCLUDE_ASM("asm/nonmatchings/main", func_002B8130);

void func_002B8240(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_002B8248);

INCLUDE_ASM("asm/nonmatchings/main", func_002B82C8);

INCLUDE_ASM("asm/nonmatchings/main", func_002B8338);

INCLUDE_ASM("asm/nonmatchings/main", func_002B8510);

void func_002B85B8(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_002B85C0);

INCLUDE_ASM("asm/nonmatchings/main", func_002B8650);

void func_002B86C8(void) {
}

void func_002B86D0(void) {
    func_002B86F8();
    func_002B8840();
    func_002BB090();
}

INCLUDE_ASM("asm/nonmatchings/main", func_002B86F8);

void func_002B8840(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_002B8848);

void func_002B8A98(void) {
    func_002B8848();
}

INCLUDE_ASM("asm/nonmatchings/main", func_002B8AA0);

INCLUDE_ASM("asm/nonmatchings/main", func_002B8B50);

INCLUDE_ASM("asm/nonmatchings/main", func_002B8C28);

s32 func_002B8C50(s32 a0) {
    s32 v = 1, n = 0;
    while (v < a0) { v <<= 1;
    n++;
    } return n;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002B8C88);

INCLUDE_ASM("asm/nonmatchings/main", func_002B8D68);

INCLUDE_ASM("asm/nonmatchings/main", func_002B8E18);

INCLUDE_ASM("asm/nonmatchings/main", func_002B8EC0);

INCLUDE_ASM("asm/nonmatchings/main", func_002B90C0);

void func_002B92F8(s32 a) {
    func_002B90C0(func_002E0F18(3, 1), 0xD00, a, 0x31);
}

INCLUDE_ASM("asm/nonmatchings/main", func_002B9338);

INCLUDE_ASM("asm/nonmatchings/main", func_002B9390);

INCLUDE_ASM("asm/nonmatchings/main", func_002B9470);

INCLUDE_ASM("asm/nonmatchings/main", func_002B9500);

INCLUDE_ASM("asm/nonmatchings/main", func_002B9588);

INCLUDE_ASM("asm/nonmatchings/main", func_002B98A0);

INCLUDE_ASM("asm/nonmatchings/main", func_002B9B70);

void func_002B9D00(void) {
    func_002B92F8(0);
    func_002B9588(0, 0x88, 0x80808080);
    func_002B9338(0xC0C0C0, 0);
    func_002B98A0(1, -0x7F3F, 0x80808080);
}

INCLUDE_ASM("asm/nonmatchings/main", func_002B9D50);

INCLUDE_ASM("asm/nonmatchings/main", func_002B9F30);

INCLUDE_ASM("asm/nonmatchings/main", func_002BA0E8);

INCLUDE_ASM("asm/nonmatchings/main", func_002BA150);

INCLUDE_ASM("asm/nonmatchings/main", func_002BA1A0);

INCLUDE_ASM("asm/nonmatchings/main", func_002BA1F8);

INCLUDE_ASM("asm/nonmatchings/main", func_002BA250);

INCLUDE_ASM("asm/nonmatchings/main", func_002BA2A8);

INCLUDE_ASM("asm/nonmatchings/main", func_002BA338);

INCLUDE_ASM("asm/nonmatchings/main", func_002BA390);

void func_002BA458(s32 arg0) {
    if (arg0) D_00588617 = 1;
    else D_00588617 = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002BA478);

void func_002BA540(void) {
    func_002BA478(0);
}

void func_002BA548(void) {
    func_002BA478(32);
}

void func_002BA550(void) {
    func_002BA478(64);
}

void func_002BA558(void) {
    func_002BA478(96);
}

INCLUDE_ASM("asm/nonmatchings/main", func_002BA560);

s32 func_002BA5F8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 r = func_002BA560(arg0, arg1, arg2, (u16)arg3, 0x0);
    return r;
}

s32 func_002BA618(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 r = func_002BA560(arg0, arg1, arg2, (u16)arg3, 0x20);
    return r;
}

s32 func_002BA638(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 r = func_002BA560(arg0, arg1, arg2, (u16)arg3, 0x40);
    return r;
}

s32 func_002BA658(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 r = func_002BA560(arg0, arg1, arg2, (u16)arg3, 0x60);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002BA678);

void func_002BA718(s32 arg0) {
    func_002BA678(arg0, 0);
}

void func_002BA720(s32 arg0) {
    func_002BA678(arg0, 0x20);
}

void func_002BA728(s32 arg0) {
    func_002BA678(arg0, 0x40);
}

void func_002BA730(s32 arg0) {
    func_002BA678(arg0, 0x60);
}

INCLUDE_ASM("asm/nonmatchings/main", func_002BA738);

INCLUDE_ASM("asm/nonmatchings/main", func_002BA7F8);

void func_002BA928(s32 a, u8 b, u8 c) {
    func_002B8AA0();
    func_002BA7F8(a, b, c);
}

INCLUDE_ASM("asm/nonmatchings/main", func_002BA970);

INCLUDE_ASM("asm/nonmatchings/main", func_002BAC00);

INCLUDE_ASM("asm/nonmatchings/main", func_002BAF10);

INCLUDE_ASM("asm/nonmatchings/main", func_002BAF80);

void func_002BAFA8(void) {
    D_00453B70[0] = 0;
    D_00453B70[1] = 0;
    D_00453B70[2] = 0;
    D_00404B64 = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002BAFC8);

INCLUDE_ASM("asm/nonmatchings/main", func_002BB048);

void func_002BB068(void) {
}

void func_002BB070(void) {
}

void func_002BB078(void) {
}

void func_002BB080(void) {
}

void func_002BB088(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_002BB090);

void func_002BB0C0(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_002BB0C8);

INCLUDE_ASM("asm/nonmatchings/main", func_002BB158);

INCLUDE_ASM("asm/nonmatchings/main", func_002BB350);

INCLUDE_ASM("asm/nonmatchings/main", func_002BB5F8);

INCLUDE_ASM("asm/nonmatchings/main", func_002BB6A8);

INCLUDE_ASM("asm/nonmatchings/main", func_002BB730);

INCLUDE_ASM("asm/nonmatchings/main", func_002BB7B8);

s32 func_002BB838(s32 a) {
    return D_00588790[D_00405300 + 1] < (s32)(D_00588540 + a) ? -1 : 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002BB878);

void func_002BB8B8(void) {
    u8 *p = D_005892A0;
    s8 old = p[0x15];
    p[0x15] = 1;
    func_002BB8F8();
    p[0x15] = old;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002BB8F8);

INCLUDE_ASM("asm/nonmatchings/main", func_002BB9F8);

INCLUDE_ASM("asm/nonmatchings/main", func_002BBA88);

INCLUDE_ASM("asm/nonmatchings/main", func_002BBB00);

INCLUDE_ASM("asm/nonmatchings/main", func_002BBB58);

INCLUDE_ASM("asm/nonmatchings/main", func_002BBBA0);

INCLUDE_ASM("asm/nonmatchings/main", func_002BBBE8);

INCLUDE_ASM("asm/nonmatchings/main", func_002BBC28);

INCLUDE_ASM("asm/nonmatchings/main", func_002BBC98);

INCLUDE_ASM("asm/nonmatchings/main", func_002BBCC0);

INCLUDE_ASM("asm/nonmatchings/main", func_002BBD38);

INCLUDE_ASM("asm/nonmatchings/main", func_002BBED8);

INCLUDE_ASM("asm/nonmatchings/main", func_002BBF40);

INCLUDE_ASM("asm/nonmatchings/main", func_002BC0B0);

void func_002BC158(s32 arg0, s32 arg1) {
    func_002BC0B0(arg0, arg1, 0x100);
}

void func_002BC160(s32 arg0, s32 arg1) {
    func_002BC0B0(arg0, arg1, 0x80);
}

void func_002BC168(s32 arg0, s32 arg1) {
    func_002BC0B0(arg0, arg1, 0x40);
}

void func_002BC170(s32 arg0, s32 arg1) {
    func_002BC0B0(arg0, arg1, 0x20);
}

s32 func_002BC178(void) {
    return D_005892B0 != 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002BC188);

INCLUDE_ASM("asm/nonmatchings/main", func_002BC1F8);

INCLUDE_ASM("asm/nonmatchings/main", func_002BC268);

INCLUDE_ASM("asm/nonmatchings/main", func_002BC2C8);

INCLUDE_ASM("asm/nonmatchings/main", func_002BC328);

INCLUDE_ASM("asm/nonmatchings/main", func_002BC388);

INCLUDE_ASM("asm/nonmatchings/main", func_002BC3D8);

INCLUDE_ASM("asm/nonmatchings/main", func_002BC448);

INCLUDE_ASM("asm/nonmatchings/main", func_002BC4A8);

INCLUDE_ASM("asm/nonmatchings/main", func_002BC508);

INCLUDE_ASM("asm/nonmatchings/main", func_002BC568);

INCLUDE_ASM("asm/nonmatchings/main", func_002BC5C8);

INCLUDE_ASM("asm/nonmatchings/main", func_002BC628);

INCLUDE_ASM("asm/nonmatchings/main", func_002BC678);

void func_002BC6A8(void) {
    u8 *p = D_005892A0;
    if (*(s8 *)(p + 0x10) != 0 || *(s8 *)(p + 0x14) != 0) func_207E9B0();
}

void func_002BC6D8(void) {
    u8 *p = D_005892A0;
    if (*(s8 *)(p + 0x10) != 0 || *(s8 *)(p + 0x14) != 0) func_207E9C0();
}

void func_002BC708(void) {
    u8 *p = D_005892A0;
    if (*(s8 *)(p + 0x10) != 0 || *(s8 *)(p + 0x14) != 0) func_207E780();
}

INCLUDE_ASM("asm/nonmatchings/main", func_002BC738);

INCLUDE_ASM("asm/nonmatchings/main", func_002BC768);

INCLUDE_ASM("asm/nonmatchings/main", func_002BC798);

INCLUDE_ASM("asm/nonmatchings/main", func_002BC7C8);

void func_002BC7F8(void) {
    u8 *p = D_005892A0;
    if (*(s8 *)(p + 0x10) != 0 && *(s8 *)(p + 0x47) != 0) func_2083738();
}

INCLUDE_ASM("asm/nonmatchings/main", func_002BC828);

INCLUDE_ASM("asm/nonmatchings/main", func_002BC858);

INCLUDE_ASM("asm/nonmatchings/main", func_002BC898);

INCLUDE_ASM("asm/nonmatchings/main", func_002BC8F8);

INCLUDE_ASM("asm/nonmatchings/main", func_002BC938);

INCLUDE_ASM("asm/nonmatchings/main", func_002BC978);

INCLUDE_ASM("asm/nonmatchings/main", func_002BC9A8);

INCLUDE_ASM("asm/nonmatchings/main", func_002BC9D8);

INCLUDE_ASM("asm/nonmatchings/main", func_002BCA18);

INCLUDE_ASM("asm/nonmatchings/main", func_002BCA48);

INCLUDE_ASM("asm/nonmatchings/main", func_002BCA78);

INCLUDE_ASM("asm/nonmatchings/main", func_002BCAA8);

INCLUDE_ASM("asm/nonmatchings/main", func_002BCAD8);

void func_002BCB08(void) {
    u8 *p = D_005892A0;
    if (*(s8 *)(p + 0x10) != 0 && *(s8 *)(p + 0x47) != 0) func_20852A8();
}

void func_002BCB38(void) {
    u8 *p = D_005892A0;
    if (*(s8 *)(p + 0x10) != 0 && *(s8 *)(p + 0x47) != 0) func_20853B8();
}

INCLUDE_ASM("asm/nonmatchings/main", func_002BCB68);

s32 func_002BCBA8(void) {
    s8 *p = (s8 *)D_005892A0;
    if (p[0x10] && p[0x47]) { s32 r = func_2085790();
    return r;
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_002BCBE8);

INCLUDE_ASM("asm/nonmatchings/main", func_002BCC08);

INCLUDE_ASM("asm/nonmatchings/main", func_002BCC28);

INCLUDE_ASM("asm/nonmatchings/main", func_002BCC48);

void func_002BCFD8(void *arg0) {
    func_002BCC48(arg0, (u8 *)arg0 + *(s32 *)((u8 *)arg0 + 0x3C));
}

void func_002BCFE8(void *arg0) {
    u8 *p = (u8 *)arg0 + 0x10;
    func_002BCC48(p, p + *(s32 *)(p + 0x3C));
}

INCLUDE_ASM("asm/nonmatchings/main", func_002BCFF8);

INCLUDE_ASM("asm/nonmatchings/main", func_002BD0B0);

s32 func_002BD150(s32 a, s32 b, s32 c) {
    s32 *p = func_002BCFF8(a, 1, b);
    return (s32)p + p[c] + c * 4;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002BD190);

INCLUDE_ASM("asm/nonmatchings/main", func_002BD218);

INCLUDE_ASM("asm/nonmatchings/main", func_002BD288);

INCLUDE_ASM("asm/nonmatchings/main", func_002BD458);

INCLUDE_ASM("asm/nonmatchings/main", func_002BD6D8);

INCLUDE_ASM("asm/nonmatchings/main", func_002BD7C0);

INCLUDE_ASM("asm/nonmatchings/main", func_002BD8B8);

INCLUDE_ASM("asm/nonmatchings/main", func_002BD9A0);

INCLUDE_ASM("asm/nonmatchings/main", func_002BD9F8);

INCLUDE_ASM("asm/nonmatchings/main", func_002BDA28);

INCLUDE_ASM("asm/nonmatchings/main", func_002BDAB0);

INCLUDE_ASM("asm/nonmatchings/main", func_002BDB38);

INCLUDE_ASM("asm/nonmatchings/main", func_002BDBC0);

INCLUDE_ASM("asm/nonmatchings/main", func_002BDC48);

INCLUDE_ASM("asm/nonmatchings/main", func_002BDCD0);

INCLUDE_ASM("asm/nonmatchings/main", func_002BDD58);

INCLUDE_ASM("asm/nonmatchings/main", func_002BDDB8);

INCLUDE_ASM("asm/nonmatchings/main", func_002BDE30);

INCLUDE_ASM("asm/nonmatchings/main", func_002BDE88);

INCLUDE_ASM("asm/nonmatchings/main", func_002BDEE0);

INCLUDE_ASM("asm/nonmatchings/main", func_002BDF08);

INCLUDE_ASM("asm/nonmatchings/main", func_002BDF30);

INCLUDE_ASM("asm/nonmatchings/main", func_002BDF68);

INCLUDE_ASM("asm/nonmatchings/main", func_002BDF90);

INCLUDE_ASM("asm/nonmatchings/main", func_002BDFB8);

INCLUDE_ASM("asm/nonmatchings/main", func_002BDFE8);

INCLUDE_ASM("asm/nonmatchings/main", func_002BE028);

INCLUDE_ASM("asm/nonmatchings/main", func_002BE068);

INCLUDE_ASM("asm/nonmatchings/main", func_002BE0A8);

INCLUDE_ASM("asm/nonmatchings/main", func_002BE130);

INCLUDE_ASM("asm/nonmatchings/main", func_002BE1C0);

INCLUDE_ASM("asm/nonmatchings/main", func_002BE1E8);

INCLUDE_ASM("asm/nonmatchings/main", func_002BE200);

INCLUDE_ASM("asm/nonmatchings/main", func_002BE460);

INCLUDE_ASM("asm/nonmatchings/main", func_002BE718);

INCLUDE_ASM("asm/nonmatchings/main", func_002BE840);

INCLUDE_ASM("asm/nonmatchings/main", func_002BE9E8);

f32 func_002BEA00(f32 *arg0, s32 arg1, s32 arg2) {
    return arg0[arg2];
}

INCLUDE_ASM("asm/nonmatchings/main", func_002BEA10);

INCLUDE_ASM("asm/nonmatchings/main", func_002BEAE0);

INCLUDE_ASM("asm/nonmatchings/main", func_002BEB28);

INCLUDE_ASM("asm/nonmatchings/main", func_002BEB78);

INCLUDE_ASM("asm/nonmatchings/main", func_002BECE8);

INCLUDE_ASM("asm/nonmatchings/main", func_002BED50);

INCLUDE_ASM("asm/nonmatchings/main", func_002BEDC0);

INCLUDE_ASM("asm/nonmatchings/main", func_002BEE60);

INCLUDE_ASM("asm/nonmatchings/main", func_002BEF40);

INCLUDE_ASM("asm/nonmatchings/main", func_002BEF78);

INCLUDE_ASM("asm/nonmatchings/main", func_002BEFE8);

INCLUDE_ASM("asm/nonmatchings/main", func_002BF010);

INCLUDE_ASM("asm/nonmatchings/main", func_002BF050);

INCLUDE_ASM("asm/nonmatchings/main", func_002BF0C0);

INCLUDE_ASM("asm/nonmatchings/main", func_002BF140);

INCLUDE_ASM("asm/nonmatchings/main", func_002BF1A8);

INCLUDE_ASM("asm/nonmatchings/main", func_002BF3E0);

INCLUDE_ASM("asm/nonmatchings/main", func_002BF4B8);

INCLUDE_ASM("asm/nonmatchings/main", func_002BF570);

INCLUDE_ASM("asm/nonmatchings/main", func_002BF6D8);

INCLUDE_ASM("asm/nonmatchings/main", func_002BF948);

INCLUDE_ASM("asm/nonmatchings/main", func_002BFAF8);

INCLUDE_ASM("asm/nonmatchings/main", func_002BFCA8);

INCLUDE_ASM("asm/nonmatchings/main", func_002BFE68);

void func_002C0098(void) {
    func_002DA488(0, 0, 0.0f, 0.0f);
    func_002DB0A8(0, 0, 0, 0, 0, 0, 0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_002C00E0);

INCLUDE_ASM("asm/nonmatchings/main", func_002C0198);

INCLUDE_ASM("asm/nonmatchings/main", func_002C0220);

s32 func_002C03F8(s32 arg0, s32 arg1) {
    s32 r = func_002C0220(arg0, arg1, 0, 0x4000);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002C0418);

INCLUDE_ASM("asm/nonmatchings/main", func_002C0450);

INCLUDE_ASM("asm/nonmatchings/main", func_002C0480);

INCLUDE_ASM("asm/nonmatchings/main", func_002C04D8);

s32 func_002C0598(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002C05A0);

INCLUDE_ASM("asm/nonmatchings/main", func_002C0790);

void func_002C0870(s32 arg0) {
    D_00588810 = 1;
    D_00588812 = 0;
    D_00588814 = 0;
    D_00588818 = arg0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002C0898);

INCLUDE_ASM("asm/nonmatchings/main", func_002C0A48);

void func_002C0A98(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_002C0AA0);

INCLUDE_ASM("asm/nonmatchings/main", func_002C0C58);

INCLUDE_ASM("asm/nonmatchings/main", func_002C0CB8);

INCLUDE_ASM("asm/nonmatchings/main", func_002C0D18);

INCLUDE_ASM("asm/nonmatchings/main", func_002C1058);

s32 func_002C1198(s32 arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 r;
    *(s16 *)(arg1 + 0x42) = 0;
    r = func_002C1058(arg0, arg1, arg2, arg3, arg4, arg5);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002C11B8);

INCLUDE_ASM("asm/nonmatchings/main", func_002C11D8);

INCLUDE_ASM("asm/nonmatchings/main", func_002C1318);

void func_002C1320(void) {
    func_002C11D8();
}

INCLUDE_ASM("asm/nonmatchings/main", func_002C1328);

INCLUDE_ASM("asm/nonmatchings/main", func_002C13B0);

INCLUDE_ASM("asm/nonmatchings/main", func_002C14C0);

s32 func_002C1658(u8 *p) {
    s32 v = func_00119DB8(*(s32 *)p, 0);
    s32 r = 0;
    s32 e;
    func_00119DB8(*(s32 *)p, v);
    e = v == 3;
    if (p[7] & 2) r = e;
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002C16B8);

INCLUDE_ASM("asm/nonmatchings/main", func_002C16E0);

void func_002C4698(void) {
    func_002D7EC8(0, 0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_002C46A8);

INCLUDE_ASM("asm/nonmatchings/main", func_002C62A0);

INCLUDE_ASM("asm/nonmatchings/main", func_002C9C00);

INCLUDE_ASM("asm/nonmatchings/main", func_002CB558);

INCLUDE_ASM("asm/nonmatchings/main", func_002CFA58);

INCLUDE_ASM("asm/nonmatchings/main", func_002D18B0);

INCLUDE_ASM("asm/nonmatchings/main", func_002D3748);

void func_002D3750(void) {
    func_002D3758();
}

INCLUDE_ASM("asm/nonmatchings/main", func_002D3758);

INCLUDE_ASM("asm/nonmatchings/main", func_002D4AF0);

INCLUDE_ASM("asm/nonmatchings/main", func_002D63C0);

INCLUDE_ASM("asm/nonmatchings/main", func_002D6BE0);

INCLUDE_ASM("asm/nonmatchings/main", func_002D6CF8);

INCLUDE_ASM("asm/nonmatchings/main", func_002D7520);

INCLUDE_ASM("asm/nonmatchings/main", func_002D7EC8);

INCLUDE_ASM("asm/nonmatchings/main", func_002D8C20);

INCLUDE_ASM("asm/nonmatchings/main", func_002D93D0);

INCLUDE_ASM("asm/nonmatchings/main", func_002DA1D0);

INCLUDE_ASM("asm/nonmatchings/main", func_002DA488);

INCLUDE_ASM("asm/nonmatchings/main", func_002DA6E0);

s32 func_002DAD58(void) {
    return 0x30040;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002DAD68);

INCLUDE_ASM("asm/nonmatchings/main", func_002DAE68);

INCLUDE_ASM("asm/nonmatchings/main", func_002DAF68);

INCLUDE_ASM("asm/nonmatchings/main", func_002DB0A8);

INCLUDE_ASM("asm/nonmatchings/main", func_002DB8A8);

INCLUDE_ASM("asm/nonmatchings/main", func_002DBA60);

INCLUDE_ASM("asm/nonmatchings/main", func_002DBCB8);

INCLUDE_ASM("asm/nonmatchings/main", func_002DBEC0);

INCLUDE_ASM("asm/nonmatchings/main", func_002DC4F0);

INCLUDE_ASM("asm/nonmatchings/main", func_002DEDD0);

INCLUDE_ASM("asm/nonmatchings/main", func_002DEE60);

INCLUDE_ASM("asm/nonmatchings/main", func_002DEEF0);

INCLUDE_ASM("asm/nonmatchings/main", func_002DEFA0);

void func_002DF140(s32 arg0, s32 arg1) {
    func_002DEFA0(arg0, arg1, 0, 0x4000);
}

INCLUDE_ASM("asm/nonmatchings/main", func_002DF150);

void func_002DF1A0(s32 arg0, s32 arg1, s32 arg2) {
    func_002DF150(arg0, arg1 & 0xFFFF, arg2 & 0xFFFF, 0, 0x4000);
}

void func_002DF1B8(s32 arg0, s32 arg1) {
    func_002DF140(arg0, arg1);
}

INCLUDE_ASM("asm/nonmatchings/main", func_002DF1C0);

s32 func_002DF328(u16 *arg0) {
    s32 m = 7;
    if (arg0[0] & 8) m = 0xE;
    return (m * ((s16 *)arg0)[1] + 7) << 4;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002DF350);

void func_002DF3A0(void) {
    func_002DC4F0();
}

INCLUDE_ASM("asm/nonmatchings/main", func_002DF3A8);

INCLUDE_ASM("asm/nonmatchings/main", func_002DF3F8);

void func_002DF610(s16 *p, s32 b) {
    func_0031D9C8(D_005772F0, p[0], p[1], p[2], p[3], p[4], p[5], p[6]);
    func_0031D4C8(0, 0);
    FlushCache(0);
    func_0031DC88(D_005772F0, b);
    func_0031D4C8(0, 0);
    FlushCache(0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_002DF698);

INCLUDE_ASM("asm/nonmatchings/main", func_002DF7C8);

INCLUDE_ASM("asm/nonmatchings/main", func_002DF988);

INCLUDE_ASM("asm/nonmatchings/main", func_002DFC70);

INCLUDE_ASM("asm/nonmatchings/main", func_002DFCB0);

INCLUDE_ASM("asm/nonmatchings/main", func_002DFDC8);

INCLUDE_ASM("asm/nonmatchings/main", func_002DFDF8);

s32 func_002DFE30(u16 *arg0, s32 arg1) {
    u16 old = *arg0;
    *arg0 = arg1 & 0x3FFF;
    ((u8 *)arg0)[0xF] = 1;
    return old;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002DFE48);

INCLUDE_ASM("asm/nonmatchings/main", func_002DFE70);

INCLUDE_ASM("asm/nonmatchings/main", func_002DFF98);

INCLUDE_ASM("asm/nonmatchings/main", func_002E01E8);

INCLUDE_ASM("asm/nonmatchings/main", func_002E03B0);

INCLUDE_ASM("asm/nonmatchings/main", func_002E06F8);

INCLUDE_ASM("asm/nonmatchings/main", func_002E07B0);

INCLUDE_ASM("asm/nonmatchings/main", func_002E0898);

INCLUDE_ASM("asm/nonmatchings/main", func_002E09B8);

INCLUDE_ASM("asm/nonmatchings/main", func_002E0B20);

INCLUDE_ASM("asm/nonmatchings/main", func_002E0BA0);

INCLUDE_ASM("asm/nonmatchings/main", func_002E0C48);

INCLUDE_ASM("asm/nonmatchings/main", func_002E0D00);

INCLUDE_ASM("asm/nonmatchings/main", func_002E0D90);

void func_002E0EF0(u128 *arg0, u128 *arg1) {
    arg0[0] = arg1[0];
    arg0[1] = arg1[1];
}

void func_002E0F08(u128 *arg0, u128 *arg1) {
    *arg0 = *arg1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002E0F18);

void func_002E1010(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_002E1018);

void func_002E1108(s32 arg0) {
    D_00588616 = arg0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002E1118);

void func_002E1208(void) {
    func_002B8AA0();
    func_002E0BA0(0xFFFF);
}

void func_002E1228(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_002E1230);

INCLUDE_ASM("asm/nonmatchings/main", func_002E1440);

INCLUDE_ASM("asm/nonmatchings/main", func_002E15C8);

INCLUDE_ASM("asm/nonmatchings/main", func_002E1710);

INCLUDE_ASM("asm/nonmatchings/main", func_002E17E8);

INCLUDE_ASM("asm/nonmatchings/main", func_002E19D8);

void func_002E1BC0(u8 *a, s32 b, u8 *c) {
    s32 n = *(s16 *)(a + 0x14);
    f32 *p = *(f32 **)(c + 0x390);
    if (n > 0) { f32 one = 1.0f;
    do { p[3] = one;
    p[2] = one;
    p[1] = one;
    p[0] = one;
    p += 4;
    } while (--n);
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_002E1C00);

s32 func_002E1CC0(void) {
    volatile s32 buf[2];
    return 0;
}

void func_002E1CD0(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_002E1CD8);

INCLUDE_ASM("asm/nonmatchings/main", func_002E1E98);

INCLUDE_ASM("asm/nonmatchings/main", func_002E22E0);

INCLUDE_ASM("asm/nonmatchings/main", func_002E25F8);

INCLUDE_ASM("asm/nonmatchings/main", func_002E28C0);

INCLUDE_ASM("asm/nonmatchings/main", func_002E2B70);

INCLUDE_ASM("asm/nonmatchings/main", func_002E2CE0);

INCLUDE_ASM("asm/nonmatchings/main", func_002E3140);

INCLUDE_ASM("asm/nonmatchings/main", func_002E3298);

s32 func_002E3348(s32 a) {
    s32 r = func_0034C148(D_00589240, 1, 1, D_00589280, 0x20, a, 0x20, 0, 0);
    return r;
}

s32 func_002E3390(s32 a, s32 b) {
    s32 r;
    *(s32 *)D_00589280 = a;
    r = func_0034C148(D_00589240, 2, 1, D_00589280, 0x20, b, 0x20, 0, 0);
    return r;
}

s32 func_002E33D8(s32 a, s32 b) {
    s32 r;
    *(s32 *)D_00589280 = a;
    r = func_0034C148(D_00589240, 3, 1, D_00589280, 0x20, b, 0x20, 0, 0);
    return r;
}

s32 func_002E3420(s32 a) {
    switch (a) { case 0: while (func_0034C338(D_00589240));
    return 0;
    case 1: return func_0034C338(D_00589240);
    } return -1;
}

s32 func_002E3480(void) {
    s8 *p = (s8 *)D_005892A0;
    if (p[0x10] && p[0x47]) { s32 r = func_002E3298();
    return r;
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_002E34C0);

INCLUDE_ASM("asm/nonmatchings/main", func_002E3500);

INCLUDE_ASM("asm/nonmatchings/main", func_002E3540);

INCLUDE_ASM("asm/nonmatchings/main", func_002E3580);

void func_002E35C0(void) {
    func_002E3C68();
    func_002E4F98();
    func_002E51F0();
}

INCLUDE_ASM("asm/nonmatchings/main", func_002E35E8);

INCLUDE_ASM("asm/nonmatchings/main", func_002E35F0);

void func_002E35F8(void) {
    func_00320488();
}

void func_002E3600(s32 a0, s32 a1, f32 *a2) {
    func_003205A0(a0, a1, a2[2]);
    func_00320648(a0, a0, a2[0]);
    func_003206F0(a0, a0, a2[1]);
}

void func_002E3650(s32 a, s32 b, s32 c) {
    f32 m[16];
    func_00320500(m);
    func_002E3600((s32)m, (s32)m, (f32 *)c);
    func_00320458(a, (s32)m, b);
}

INCLUDE_ASM("asm/nonmatchings/main", func_002E36B0);

void func_002E37A8(f32 *p, f32 x) {
    func_00320500(p);
    p[10] = x;
    p[5] = x;
    p[0] = x;
}

void func_002E37E8(s32 a, f32 x) {
    f32 v[4];
    f32 m[4];
    ((void (*)(f32 *))func_003202A0)(v);
    v[3] = 0;
    func_00320D70(m, v, x);
    func_003203F8(a, a, m);
}

void func_002E3850(s32 *arg0, s32 *arg1) {
    s32 i;
    for (i = 3;
    i >= 0;
    i--) { *arg0++ = *arg1++;
    };
}

void func_002E3880(f32 *p, f32 a, f32 b, f32 c, f32 d) {
    p[3] = a;
    p[2] = c;
    p[1] = a * -3.0f + b * 3.0f - (c + c) - d;
    p[0] = (a + a) - (b + b) + c + d;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002E38D0);

INCLUDE_ASM("asm/nonmatchings/main", func_002E39E0);

INCLUDE_ASM("asm/nonmatchings/main", func_002E3AA0);

void func_002E3C68(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_002E3C70);

INCLUDE_ASM("asm/nonmatchings/main", func_002E3CD0);

INCLUDE_ASM("asm/nonmatchings/main", func_002E3DB0);

void func_002E3E90(s32 a, s32 b) {
    func_003202A0(a, b);
    func_003202A0(a + 0x10, b + 0x10);
    func_003202A0(a + 0x20, b + 0x20);
    func_00320488(a + 0x30, b + 0x30);
}

INCLUDE_ASM("asm/nonmatchings/main", func_002E3EE0);

INCLUDE_ASM("asm/nonmatchings/main", func_002E3F38);

INCLUDE_ASM("asm/nonmatchings/main", func_002E42B0);

INCLUDE_ASM("asm/nonmatchings/main", func_002E4428);

INCLUDE_ASM("asm/nonmatchings/main", func_002E46C8);

void func_002E4738(s32 arg0, s32 arg1, s32 arg2) {
    func_00320410((s32 *)arg0, arg2, arg1);
    func_003202A0(arg0, arg0);
}

void func_002E4770(f32 *a, f32 *b, f32 x) {
    f32 m[4];
    f32 n[16];
    func_00320488(m, b + 12);
    func_002E37A8(n, x);
    func_00320210(a, n, b);
    func_00320488(a + 12, m);
}

INCLUDE_ASM("asm/nonmatchings/main", func_002E47E8);

INCLUDE_ASM("asm/nonmatchings/main", func_002E4830);

void func_002E4890(s32 a, s32 b, f32 *c) {
    func_002E3600(a, a, c);
    func_00320458(a, a, b);
}

void func_002E48D0(s32 a, s32 b, s32 c) {
    u8 m[0x10];
    func_00320410((s32 *)m, c, b);
    func_002E36B0(a, m);
    func_00320458(a, a, b);
}

INCLUDE_ASM("asm/nonmatchings/main", func_002E4928);

void func_002E49E8(s32 a, f32 x) {
    u8 m[0x40];
    func_00320500(m);
    func_00320648((s32)m, (s32)m, x);
    func_00320210((void *)a, (void *)a, m);
}

void func_002E4A40(s32 a, f32 x) {
    u8 m[0x40];
    func_00320500(m);
    func_003206F0((s32)m, (s32)m, x);
    func_00320210((void *)a, (void *)a, m);
}

void func_002E4A98(s32 a, f32 x) {
    u8 m[0x40];
    func_00320500(m);
    func_003205A0((s32)m, (s32)m, x);
    func_00320210((void *)a, (void *)a, m);
}

void func_002E4AF0(s32 a, f32 *v) {
    func_002E4A40(a, v[1]);
    func_002E49E8(a, v[0]);
    func_002E4A98(a, v[2]);
}

INCLUDE_ASM("asm/nonmatchings/main", func_002E4B38);

INCLUDE_ASM("asm/nonmatchings/main", func_002E4BA0);

void func_002E4CA0(s32 a, s32 b) {
    u8 buf[16];
    func_00320488(buf, a);
    func_00320488(a, b);
    func_00320488(b, buf);
}

INCLUDE_ASM("asm/nonmatchings/main", func_002E4CF0);

void func_002E4D28(s32 a, s32 b, s32 c, f32 x) {
    f32 m[4];
    func_00320410((s32 *)m, c, b);
    func_00320D70(m, m, x);
    func_003203F8(a, b, m);
}

INCLUDE_ASM("asm/nonmatchings/main", func_002E4D90);

INCLUDE_ASM("asm/nonmatchings/main", func_002E4DE8);

INCLUDE_ASM("asm/nonmatchings/main", func_002E4E48);

INCLUDE_ASM("asm/nonmatchings/main", func_002E4EF0);

void func_002E4F98(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_002E4FA0);

INCLUDE_ASM("asm/nonmatchings/main", func_002E5030);

INCLUDE_ASM("asm/nonmatchings/main", func_002E50C8);

INCLUDE_ASM("asm/nonmatchings/main", func_002E5188);

void func_002E51F0(void) {
}

void func_002E51F8(void) {
}

void func_002E5200(void) {
}

void func_002E5208(void) {
}

void func_002E5210(void) {
}

void func_002E5218(void) {
}

void func_002E5220(void) {
}

void func_002E5228(void) {
}

void func_002E5230(void) {
}

void func_002E5238(void) {
}

void func_002E5240(void) {
}

void func_002E5248(void) {
}

void func_002E5250(void) {
}

void func_002E5258(void) {
}

void func_002E5260(void) {
}

s32 func_002E5268(void) {
    return 0;
}

s32 func_002E5270(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002E5278);

void func_002E52F0(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_002E52F8);

void func_002E53E0(void) {
    func_002E80F0(D_005AA454);
    func_002E57D0();
    func_002E81C0(D_005AA454);
    if (!func_001BE3F8() || D_0046B3A0 < 0x3D) func_002E84A0(-1);
}

INCLUDE_ASM("asm/nonmatchings/main", func_002E5448);

INCLUDE_ASM("asm/nonmatchings/main", func_002E5478);

INCLUDE_ASM("asm/nonmatchings/main", func_002E54C0);

INCLUDE_ASM("asm/nonmatchings/main", func_002E55C8);

INCLUDE_ASM("asm/nonmatchings/main", func_002E56C8);

void func_002E57C8(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_002E57D0);

INCLUDE_ASM("asm/nonmatchings/main", func_002E5C40);

INCLUDE_ASM("asm/nonmatchings/main", func_002E5D18);

INCLUDE_ASM("asm/nonmatchings/main", func_002E6070);

INCLUDE_ASM("asm/nonmatchings/main", func_002E6768);

INCLUDE_ASM("asm/nonmatchings/main", func_002E68D0);

INCLUDE_ASM("asm/nonmatchings/main", func_002E69C0);

INCLUDE_ASM("asm/nonmatchings/main", func_002E6B58);

INCLUDE_ASM("asm/nonmatchings/main", func_002E6DB0);

INCLUDE_ASM("asm/nonmatchings/main", func_002E6EF0);

INCLUDE_ASM("asm/nonmatchings/main", func_002E6FA8);

INCLUDE_ASM("asm/nonmatchings/main", func_002E7668);

INCLUDE_ASM("asm/nonmatchings/main", func_002E7768);

INCLUDE_ASM("asm/nonmatchings/main", func_002E78A0);

void func_002E7EE8(void) {
    *(s32 *)func_0031E5F0(9) |= 0x40;
    *(s32 *)func_0031E5F0(2) |= 0x40;
    *(s32 *)func_0031E5F0(1) |= 0x40;
    *(s32 *)func_0031E5F0(0) |= 0x40;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002E7F50);

INCLUDE_ASM("asm/nonmatchings/main", func_002E8028);

INCLUDE_ASM("asm/nonmatchings/main", func_002E80F0);

INCLUDE_ASM("asm/nonmatchings/main", func_002E81C0);

INCLUDE_ASM("asm/nonmatchings/main", func_002E8288);

INCLUDE_ASM("asm/nonmatchings/main", func_002E83F8);

INCLUDE_ASM("asm/nonmatchings/main", func_002E84A0);

INCLUDE_ASM("asm/nonmatchings/main", func_002E85D0);

INCLUDE_ASM("asm/nonmatchings/main", func_002E8680);

INCLUDE_ASM("asm/nonmatchings/main", func_002E86A8);

INCLUDE_ASM("asm/nonmatchings/main", func_002E8A98);

INCLUDE_ASM("asm/nonmatchings/main", func_002E8AC8);

void func_002E8C70(void) {
    func_002F5010();
}

INCLUDE_ASM("asm/nonmatchings/main", func_002E8C78);

INCLUDE_ASM("asm/nonmatchings/main", func_002E8CB0);

INCLUDE_ASM("asm/nonmatchings/main", func_002E8CC8);

INCLUDE_ASM("asm/nonmatchings/main", func_002E8CE8);

INCLUDE_ASM("asm/nonmatchings/main", func_002E8D30);

INCLUDE_ASM("asm/nonmatchings/main", func_002E8E10);

void func_002E8F08(void) {
    func_002EF758();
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

INCLUDE_ASM("asm/nonmatchings/main", func_002E8FC8);

void func_002E9050(u8 *arg0) {
    func_002371E0(func_001DF0E0(1, *(s16 *)(arg0 + 8) + 0x1088, 0));
}

void func_002E9080(s32 a) {
    if (func_002F8708(D_0046B548)) { func_002EF838(D_0046C2D8);
    return;
    } func_002EFC70((void *)a);
    func_00318AA0(4);
}

INCLUDE_ASM("asm/nonmatchings/main", func_002E90D8);

INCLUDE_ASM("asm/nonmatchings/main", func_002E9358);

INCLUDE_ASM("asm/nonmatchings/main", func_002E9560);

INCLUDE_ASM("asm/nonmatchings/main", func_002E9780);

INCLUDE_ASM("asm/nonmatchings/main", func_002E9928);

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

INCLUDE_ASM("asm/nonmatchings/main", func_002E9AC8);

INCLUDE_ASM("asm/nonmatchings/main", func_002E9B38);

INCLUDE_ASM("asm/nonmatchings/main", func_002E9F50);

INCLUDE_ASM("asm/nonmatchings/main", func_002EA068);

INCLUDE_ASM("asm/nonmatchings/main", func_002EA2C0);

void func_002EA358(s32 *a, s32 *b) {
    s32 r = func_001DF038(1, 0x1094, 0);
    func_0021B3D8(r, (s32)a, (s32)b);
    *a += 0x30;
    *b += 0x10;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002EA3C0);

void func_002EA480(s32 *a, s32 *b) {
    s32 r = func_001DF038(1, 0x108E, 0);
    func_0021B3D8(r, (s32)a, (s32)b);
    *a += 0x30;
    *b += 0x40;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002EA4E8);

INCLUDE_ASM("asm/nonmatchings/main", func_002EA5A8);

void func_002EA760(void) {
    D_005AA481 = 0;
}

s32 func_002EA770(void) {
    return D_005AA481;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002EA780);

INCLUDE_ASM("asm/nonmatchings/main", func_002EA7F0);

INCLUDE_ASM("asm/nonmatchings/main", func_002EA838);

void func_002EA878(void) {
    if (func_002EAAE0() != 0) func_002EABC8();
}

s32 func_002EA8A0(void) {
    return D_005AA4D4;
}

s32 func_002EA8B0(void) {
    return D_005AA4D0;
}

void func_002EA8C0(void) {
    *(s32 *)D_005AA4C0 = func_00230E18();
    *(s32 *)(D_005AA4C0 + 0x10) = 0;
}

void func_002EA8F0(void) {
    u8 *p = D_005AA4C0;
    *(s32 *)(p + 0xC) = 0x1F00000;
    *(s32 *)(p + 0x1C) = 0;
}

void func_002EA908(s32 arg0) {
    u8 *p = D_005AA4C0;
    *(s32 *)(p + 4) = arg0;
    *(s32 *)(p + 0x14) = 0;
    *(s32 *)(p + 8) = 0;
    *(s32 *)(p + 0x18) = 0;
}

void func_002EA928(void) {
    u8 *p = D_005AA4C0;
    s32 a = *(s32 *)(p + 8);
    s32 b = *(s32 *)(p + 0x18);
    *(s32 *)(p + 4) = a;
    *(s32 *)(p + 0x14) = b;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002EA948);

INCLUDE_ASM("asm/nonmatchings/main", func_002EA9A0);

INCLUDE_ASM("asm/nonmatchings/main", func_002EA9F8);

INCLUDE_ASM("asm/nonmatchings/main", func_002EAA60);

INCLUDE_ASM("asm/nonmatchings/main", func_002EAAE0);

INCLUDE_ASM("asm/nonmatchings/main", func_002EAB90);

INCLUDE_ASM("asm/nonmatchings/main", func_002EABC8);

void func_002EAC60(void) {
    u64 *p = *(u64 **)0x70000004;
    if (p != 0) *p |= 0x8000;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002EAC88);

INCLUDE_ASM("asm/nonmatchings/main", func_002EADE0);

void func_002EAEB8(void) {
    s32 a = func_0023A078();
    func_002EAC88(a, func_002BB048());
}

void func_002EAEF0(void) {
    func_002EADE0();
    func_002BB068();
}

s32 func_002EAF10(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 r = func_002EAF38(arg0, arg1, 0, arg2, arg3);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002EAF38);

INCLUDE_ASM("asm/nonmatchings/main", func_002EB0F0);

INCLUDE_ASM("asm/nonmatchings/main", func_002EB1B8);

void func_002EB2B8(void) {
    D_005568C8 = D_005AC524 + 0x20000;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002EB2D8);

INCLUDE_ASM("asm/nonmatchings/main", func_002EB370);

INCLUDE_ASM("asm/nonmatchings/main", func_002EB5A8);

INCLUDE_ASM("asm/nonmatchings/main", func_002EB618);

INCLUDE_ASM("asm/nonmatchings/main", func_002EB680);

INCLUDE_ASM("asm/nonmatchings/main", func_002EB728);

INCLUDE_ASM("asm/nonmatchings/main", func_002EB818);

INCLUDE_ASM("asm/nonmatchings/main", func_002EBA68);

INCLUDE_ASM("asm/nonmatchings/main", func_002EBCC0);

INCLUDE_ASM("asm/nonmatchings/main", func_002EBD48);

INCLUDE_ASM("asm/nonmatchings/main", func_002EBDB0);

INCLUDE_ASM("asm/nonmatchings/main", func_002EBDE0);

INCLUDE_ASM("asm/nonmatchings/main", func_002EBF88);

INCLUDE_ASM("asm/nonmatchings/main", func_002EC130);

INCLUDE_ASM("asm/nonmatchings/main", func_002EC2C0);

INCLUDE_ASM("asm/nonmatchings/main", func_002EC4C0);

INCLUDE_ASM("asm/nonmatchings/main", func_002EC848);

INCLUDE_ASM("asm/nonmatchings/main", func_002EC8D0);

INCLUDE_ASM("asm/nonmatchings/main", func_002EC9C8);

INCLUDE_ASM("asm/nonmatchings/main", func_002ECB00);

INCLUDE_ASM("asm/nonmatchings/main", func_002ECC38);

INCLUDE_ASM("asm/nonmatchings/main", func_002ECD10);

INCLUDE_ASM("asm/nonmatchings/main", func_002ECDE8);

INCLUDE_ASM("asm/nonmatchings/main", func_002ECEB0);

INCLUDE_ASM("asm/nonmatchings/main", func_002ED050);

INCLUDE_ASM("asm/nonmatchings/main", func_002ED208);

INCLUDE_ASM("asm/nonmatchings/main", func_002ED2F8);

INCLUDE_ASM("asm/nonmatchings/main", func_002ED630);

INCLUDE_ASM("asm/nonmatchings/main", func_002ED708);

INCLUDE_ASM("asm/nonmatchings/main", func_002ED7B0);

INCLUDE_ASM("asm/nonmatchings/main", func_002EDC78);

INCLUDE_ASM("asm/nonmatchings/main", func_002EDE18);

INCLUDE_ASM("asm/nonmatchings/main", func_002EE058);

INCLUDE_ASM("asm/nonmatchings/main", func_002EE2E8);

INCLUDE_ASM("asm/nonmatchings/main", func_002EE598);

INCLUDE_ASM("asm/nonmatchings/main", func_002EE888);

INCLUDE_ASM("asm/nonmatchings/main", func_002EEA20);

INCLUDE_ASM("asm/nonmatchings/main", func_002EEBE8);

INCLUDE_ASM("asm/nonmatchings/main", func_002EEE68);

INCLUDE_ASM("asm/nonmatchings/main", func_002EEFC8);

INCLUDE_ASM("asm/nonmatchings/main", func_002EF010);

INCLUDE_ASM("asm/nonmatchings/main", func_002EF060);

INCLUDE_ASM("asm/nonmatchings/main", func_002EF0B8);

INCLUDE_ASM("asm/nonmatchings/main", func_002EF190);

INCLUDE_ASM("asm/nonmatchings/main", func_002EF1E0);

INCLUDE_ASM("asm/nonmatchings/main", func_002EF288);

INCLUDE_ASM("asm/nonmatchings/main", func_002EF348);

s32 func_002EF420(void) {
    return D_005AC76A;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002EF430);

void func_002EF620(s32 arg0) {
    D_005AC768 = arg0;
}

s32 func_002EF630(void) {
    return D_005AC762;
}

void func_002EF640(s32 arg0) {
    D_005AC762 = arg0;
}

s32 func_002EF650(u8 *arg0) {
    return (*(u32 *)(arg0 + 4) & 0xFF00FF) == 0x10000;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002EF670);

s32 func_002EF700(u8 *a) {
    s32 i;
    u8 **p;
    if (!a) return 1;
    p = (u8 **)D_005AC730;
    for (i = 0xB;
    i >= 0;
    i--, p++) { u8 *e = *p;
    if (e && (s8)e[4] < (s8)a[4]) e[4]++;
    } a[4] = 0;
    return 0;
}

void func_002EF758(void) {
    func_002EF760();
}

INCLUDE_ASM("asm/nonmatchings/main", func_002EF760);

INCLUDE_ASM("asm/nonmatchings/main", func_002EF7C8);

INCLUDE_ASM("asm/nonmatchings/main", func_002EF838);

void func_002EFC70(void * arg0) {
    func_002EFC78(arg0);
}

s32 func_002EFC78(u8 *arg0) {
    void (*fp)(void);
    arg0[6] = 5;
    fp = *(void (**)(void))(arg0 + 0x40);
    *(s16 *)(arg0 + 0xC) = 0;
    if (fp != 0) fp();
    return 0;
}

s32 func_002EFCB0(u8 *arg0) {
    *(s16 *)(arg0 + 0xC) = 0;
    arg0[6] = 2;
    return 0;
}

s32 func_002EFCC8(u8 *arg0) {
    *(s16 *)(arg0 + 0xC) = 0;
    arg0[6] = 4;
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002EFCE0);

INCLUDE_ASM("asm/nonmatchings/main", func_002EFD68);

INCLUDE_ASM("asm/nonmatchings/main", func_002EFFB0);

INCLUDE_ASM("asm/nonmatchings/main", func_002F0018);

INCLUDE_ASM("asm/nonmatchings/main", func_002F00A0);

INCLUDE_ASM("asm/nonmatchings/main", func_002F03E0);

INCLUDE_ASM("asm/nonmatchings/main", func_002F0580);

INCLUDE_ASM("asm/nonmatchings/main", func_002F05E0);

INCLUDE_ASM("asm/nonmatchings/main", func_002F0978);

INCLUDE_ASM("asm/nonmatchings/main", func_002F0A30);

INCLUDE_ASM("asm/nonmatchings/main", func_002F0B50);

INCLUDE_ASM("asm/nonmatchings/main", func_002F0CB8);

INCLUDE_ASM("asm/nonmatchings/main", func_002F0D70);

INCLUDE_ASM("asm/nonmatchings/main", func_002F0E28);

INCLUDE_ASM("asm/nonmatchings/main", func_002F0FB8);

void func_002F10F0(u8 *p) {
    u8 b[0x40];
    if (*(s16 *)(p + 0x12)) { u8 *g;
    func_002F2C28(b, *(s32 *)(p + 0x2C));
    g = D_0046B3F0;
    func_002ECEB0(*(s32 *)(g + 0x150), *(s32 *)(g + 0x154), b, *(s16 *)(p + 0x12));
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_002F1148);

INCLUDE_ASM("asm/nonmatchings/main", func_002F11C8);

INCLUDE_ASM("asm/nonmatchings/main", func_002F1318);

INCLUDE_ASM("asm/nonmatchings/main", func_002F13A0);

INCLUDE_ASM("asm/nonmatchings/main", func_002F1848);

INCLUDE_ASM("asm/nonmatchings/main", func_002F20D8);

INCLUDE_ASM("asm/nonmatchings/main", func_002F2628);

INCLUDE_ASM("asm/nonmatchings/main", func_002F28C0);

void func_002F2BA0(void) {
}

void func_002F2BA8(void) {
    func_0033EE50(D_005AC730, 0xC, 4, func_002F2BC8);
}

s32 func_002F2BC8(u8 **a, u8 **b) {
    u8 *x = *a;
    u8 *y = *b;
    s32 p, q;
    if (!x) return y ? -1 : 0;
    if (!y) return 1;
    p = (s8)x[4] + *(s16 *)(x + 0x16);
    q = (s8)y[4] + *(s16 *)(y + 0x16);
    if (p < q) return 1;
    return q < p ? -1 : 0;
}

void func_002F2C20(void *arg0, s32 arg1) {
    *(s16 *)((u8 *)arg0 + 0x10) = arg1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002F2C28);

INCLUDE_ASM("asm/nonmatchings/main", func_002F2D58);

void func_002F2DF8(s32 a0, s32 a1) {
    u8 buf[0x40];
    func_00320210(buf, D_0046BAA0, (void *)a0);
    func_002EE598(func_002ECDE8(2), a1, buf);
}

void func_002F2E48(s32 a) {
    s32 b;
    func_0031D4C8(0, 0);
    b = ~a & 1;
    func_002ECC38(b);
    func_002ECD10(b);
    func_002EA878();
    func_0031D4C8(0, 0);
}

void func_002F2EA0(s32 *a, s32 *b, s32 *c, s32 *d) {
    if (a) *a = ((s16 *)D_0046C4C8)[0];
    if (b) *b = ((s16 *)D_0046C4C8)[1];
    if (c) *c = ((s16 *)D_0046C4C8)[2];
    if (d) *d = ((s16 *)D_0046C4C8)[3];
}

void *func_002F2EE8(void) {
    return &D_0046C4C8;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002F2EF8);

INCLUDE_ASM("asm/nonmatchings/main", func_002F2F58);

INCLUDE_ASM("asm/nonmatchings/main", func_002F32A0);

INCLUDE_ASM("asm/nonmatchings/main", func_002F3300);

INCLUDE_ASM("asm/nonmatchings/main", func_002F33D0);

INCLUDE_ASM("asm/nonmatchings/main", func_002F34A0);

INCLUDE_ASM("asm/nonmatchings/main", func_002F3640);

INCLUDE_ASM("asm/nonmatchings/main", func_002F36F0);

INCLUDE_ASM("asm/nonmatchings/main", func_002F3930);

INCLUDE_ASM("asm/nonmatchings/main", func_002F39F0);

INCLUDE_ASM("asm/nonmatchings/main", func_002F3B78);

INCLUDE_ASM("asm/nonmatchings/main", func_002F3E60);

void func_002F3EF8(s32 a0, s16 *a1) {
    u8 *s = (u8 *)0x70000000;
    s32 v;
    func_002EA878();
    v = func_002151B8(*(s32 *)(s + 8), D_0046B550, a1[0], a1[1], 1);
    *(s32 *)(s + 4) = 0;
    *(s32 *)(s + 8) = v;
    func_002EA878();
}

INCLUDE_ASM("asm/nonmatchings/main", func_002F3F50);

void func_002F4148(s32 arg0) {
    s32 v;
    u8 *r = (u8 *)func_001CE7D8(D_0046B550, arg0, &v);
    func_0022BF18(v + *(u16 *)(r + 4));
}

INCLUDE_ASM("asm/nonmatchings/main", func_002F4180);

INCLUDE_ASM("asm/nonmatchings/main", func_002F4450);

INCLUDE_ASM("asm/nonmatchings/main", func_002F4538);

INCLUDE_ASM("asm/nonmatchings/main", func_002F4678);

INCLUDE_ASM("asm/nonmatchings/main", func_002F47B8);

INCLUDE_ASM("asm/nonmatchings/main", func_002F4920);

INCLUDE_ASM("asm/nonmatchings/main", func_002F4A88);

INCLUDE_ASM("asm/nonmatchings/main", func_002F4B88);

void func_002F4EF8(void) {
    D_005AC7C8 = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002F4F08);

void func_002F4FB0(void) {
    s32 v;
    func_00239FD8(&v);
    func_002EB618();
    func_002EFFB0();
    func_002EB680(v);
    func_002EA838();
    func_002ED708();
    func_002F0018();
    func_002EA878();
    func_0031D4C8(0, 0);
}

void func_002F5010(void) {
    func_002F4F08();
    func_002F4FB0();
}

INCLUDE_ASM("asm/nonmatchings/main", func_002F5030);

INCLUDE_ASM("asm/nonmatchings/main", func_002F50F8);

INCLUDE_ASM("asm/nonmatchings/main", func_002F51C0);

void func_002F52D0(s32 a, s32 b, s32 c, u8 *p, s32 e) {
    *(s16 *)(p + 0x20) = a;
    *(s16 *)(p + 0x22) = b;
    *(s32 *)(p + 0x2C) = e;
    *(s16 *)(p + 0x10) = c;
    *(s16 *)(p + 0x18) = 3;
    *(s32 *)(p + 0x44) = 0;
    *(s16 *)(p + 0x1C) = 1;
    *(s16 *)(p + 8) = 0;
    *(s16 *)(p + 0x24) = 0;
    *(s16 *)(p + 0x26) = 0;
    *(s16 *)(p + 0x14) = 0;
    *(s16 *)(p + 0x16) = 0;
    *(s16 *)(p + 0xE) = 0;
    *(s16 *)(p + 0x12) = 0;
    *(s32 *)(p + 0x30) = 0;
    *(s32 *)(p + 0x34) = 0;
    *(s32 *)(p + 0x38) = 0;
    *(s32 *)(p + 0x3C) = 0;
    *(s32 *)(p + 0x40) = 0;
    *(s16 *)(p + 0x1E) = 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002F5330);

INCLUDE_ASM("asm/nonmatchings/main", func_002F53B8);

INCLUDE_ASM("asm/nonmatchings/main", func_002F54E0);

INCLUDE_ASM("asm/nonmatchings/main", func_002F5558);

INCLUDE_ASM("asm/nonmatchings/main", func_002F5738);

INCLUDE_ASM("asm/nonmatchings/main", func_002F58F8);

INCLUDE_ASM("asm/nonmatchings/main", func_002F59E8);

INCLUDE_ASM("asm/nonmatchings/main", func_002F5E18);

void func_002F6028(s32 arg0) {
    s32 b[4];
    u8 *p = (u8 *)func_001CE830(arg0, b);
    func_002371E0(b[0] + *(u16 *)(p + 4));
}

INCLUDE_ASM("asm/nonmatchings/main", func_002F6058);

INCLUDE_ASM("asm/nonmatchings/main", func_002F60D8);

INCLUDE_ASM("asm/nonmatchings/main", func_002F6160);

INCLUDE_ASM("asm/nonmatchings/main", func_002F61F0);

INCLUDE_ASM("asm/nonmatchings/main", func_002F62D8);

INCLUDE_ASM("asm/nonmatchings/main", func_002F6388);

void func_002F6488(void) {
    D_005AC840[0] = 0;
    D_005AC840[1] = -1;
    D_005AC840[2] = 0;
}

s32 func_002F64A8(void) {
    return D_005AC848;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002F64B8);

void func_002F65D0(void) {
    s32 m = -1;
    s32 *p = D_005AC840;
    if (p[1] != m) { u8 *t = func_00172340();
    (*(void (**)(s32))(t + 0x1C))(p[1]);
    p[1] = m;
    };
}

void func_002F6628(s32 arg0, s32 arg1) {
    func_002EBDE0(arg0, arg1, 0x4005D50621313D40, D_0046C548);
}

void func_002F6650(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_002F6658);

INCLUDE_ASM("asm/nonmatchings/main", func_002F67C8);

INCLUDE_ASM("asm/nonmatchings/main", func_002F6888);

INCLUDE_ASM("asm/nonmatchings/main", func_002F6B58);

INCLUDE_ASM("asm/nonmatchings/main", func_002F6BC8);

void func_002F6C58(u32 arg0) {
    *(volatile u32 *)0x1000B430 = arg0 & 0x0FFFFFFF;
    *(volatile s32 *)0x1000B420 = 0;
    *(volatile s32 *)0x1000B400 = 0x105;
}

void func_002F6C90(u32 a, s32 b) {
    *(volatile u32 *)0x1000B010 = a & 0x0FFFFFFF;
    *(volatile s32 *)0x1000B020 = b << 5;
    *(volatile s32 *)0x1000B000 = 0x100;
}

void func_002F6CD0(void) {
    D_0046B400 = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002F6CE0);

s32 func_002F6F38(void) {
    return D_0046B404;
}

void func_002F6F48(s32 arg0, s32 arg1) {
    func_0033ED50(D_00489838, arg1);
    func_002F7F68(1);
    func_002F6F98();
}

void func_002F6F70(s32 arg0, s32 arg1) {
    func_0033ED50(D_00489850, arg1);
    func_002F8058(0);
    func_002F6F98();
}

INCLUDE_ASM("asm/nonmatchings/main", func_002F6F98);

void func_002F7100(void) {
    func_0033ED50(D_00489868);
    func_002F32A0();
    func_002F8DD0();
    func_002F8E08();
    func_002F7FB8(-1);
    func_002F7DF0(-1);
}

INCLUDE_ASM("asm/nonmatchings/main", func_002F7148);

INCLUDE_ASM("asm/nonmatchings/main", func_002F7170);

INCLUDE_ASM("asm/nonmatchings/main", func_002F72E0);

INCLUDE_ASM("asm/nonmatchings/main", func_002F7410);

s32 func_002F7548(s32 a) {
    s32 v = func_001D1CD8(a);
    if ((u32)(v - 0x5018) < 2) v = 0x500C;
    else if ((u32)(v - 0x501A) < 2) v = 0x500E;
    return v;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002F7598);

INCLUDE_ASM("asm/nonmatchings/main", func_002F7A48);

INCLUDE_ASM("asm/nonmatchings/main", func_002F7B88);

INCLUDE_ASM("asm/nonmatchings/main", func_002F7BE0);

INCLUDE_ASM("asm/nonmatchings/main", func_002F7C38);

INCLUDE_ASM("asm/nonmatchings/main", func_002F7CB0);

INCLUDE_ASM("asm/nonmatchings/main", func_002F7DA0);

INCLUDE_ASM("asm/nonmatchings/main", func_002F7DF0);

INCLUDE_ASM("asm/nonmatchings/main", func_002F7F68);

INCLUDE_ASM("asm/nonmatchings/main", func_002F7FB8);

s32 func_002F8030(s32 arg0, s32 arg1, s32 arg2) {
    return (D_005AC9A8[(arg0 << 6) + arg1] >> arg2) & 1;
}

void func_002F8058(s32 a) {
    s32 i;
    for (i = 0;
    i < 0x20;
    i++) ((void (*)(s32, s32, s32))func_002F9488)(a, i, 0);
}

void func_002F80A8(void) {
    func_002F9488();
}

INCLUDE_ASM("asm/nonmatchings/main", func_002F80B0);

s32 func_002F80B8(void) {
    s32 r = func_002F94D0();
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002F80D8);

s32 func_002F8170(s32 arg0) {
    return D_005AC858[arg0];
}

INCLUDE_ASM("asm/nonmatchings/main", func_002F8188);

INCLUDE_ASM("asm/nonmatchings/main", func_002F8220);

INCLUDE_ASM("asm/nonmatchings/main", func_002F8330);

s32 func_002F8470(s32 arg0) {
    return D_005AC8B0[arg0];
}

s32 func_002F8488(s32 arg0) {
    return D_005AC898[arg0];
}

INCLUDE_ASM("asm/nonmatchings/main", func_002F84A0);

s32 func_002F85E8(s32 arg0) {
    return D_005AC8C8[arg0];
}

void func_002F8600(s32 arg0, s32 arg1, s32 arg2) {
    *(u8 *)(D_005AC850 + (arg0 * 64 + arg1) + 0x800) = arg2;
}

s32 func_002F8620(s32 arg0, s32 arg1) {
    return *(u8 *)(D_005AC850 + (arg0 * 64 + arg1) + 0x800);
}

INCLUDE_ASM("asm/nonmatchings/main", func_002F8640);

INCLUDE_ASM("asm/nonmatchings/main", func_002F86A0);

INCLUDE_ASM("asm/nonmatchings/main", func_002F8708);

INCLUDE_ASM("asm/nonmatchings/main", func_002F8830);

s32 func_002F89E0(s32 a, s32 b) {
    ((void (*)(s32, s32))func_002F86A0)(a, b);
    func_002F9590(func_002BCFF8(func_002EA780(a), 9, 0), b);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002F8A38);

INCLUDE_ASM("asm/nonmatchings/main", func_002F8AC8);

INCLUDE_ASM("asm/nonmatchings/main", func_002F8B70);

INCLUDE_ASM("asm/nonmatchings/main", func_002F8C18);

INCLUDE_ASM("asm/nonmatchings/main", func_002F8D20);

void func_002F8DD0(void) {
    s32 i;
    for (i = 0xBF;
    i >= 0;
    i--) D_005ACB48[i] = 0;
}

void func_002F8E08(void) {
    s32 i;
    for (i = 0x5F;
    i >= 0;
    i--) D_005AD148[i] = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002F8E40);

INCLUDE_ASM("asm/nonmatchings/main", func_002F8E90);

void func_002F8EE0(void) {
    func_001D1C40();
}

s32 func_002F8EE8(void) {
    s32 r = func_001D1C08();
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002F8F08);

INCLUDE_ASM("asm/nonmatchings/main", func_002F8FE8);

INCLUDE_ASM("asm/nonmatchings/main", func_002F9488);

INCLUDE_ASM("asm/nonmatchings/main", func_002F94D0);

INCLUDE_ASM("asm/nonmatchings/main", func_002F9510);

INCLUDE_ASM("asm/nonmatchings/main", func_002F9550);

INCLUDE_ASM("asm/nonmatchings/main", func_002F9590);

INCLUDE_ASM("asm/nonmatchings/main", func_002F96A0);

void func_002F9700(s32 arg0, s32 arg1, s32 arg2) {
    D_005AC9A8[(arg0 << 6) + arg1] |= 1 << arg2;
}

void func_002F9730(s32 arg0, s32 arg1) {
    D_005AC9A8[(arg0 << 6) + arg1] = 0xFFFF;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002F9758);

INCLUDE_ASM("asm/nonmatchings/main", func_002F9840);

INCLUDE_ASM("asm/nonmatchings/main", func_002F98B8);

INCLUDE_ASM("asm/nonmatchings/main", func_002F9918);

INCLUDE_ASM("asm/nonmatchings/main", func_002F99C8);

INCLUDE_ASM("asm/nonmatchings/main", func_002F9B00);

void func_002F9C48(s32 arg0, s32 arg1) {
    func_0033ED50(D_00489998, arg1);
}

INCLUDE_ASM("asm/nonmatchings/main", func_002F9C58);

void func_002F9CE8(void) {
    func_002F5010();
}

void func_002F9CF0(void *arg0) {
    D_005AD4C0 = 2;
    func_002EFC78(arg0);
    func_002EFC78(D_0046C098);
    func_00318AA0(4);
}

void func_002F9D28(void) {
    D_005AD4C0 = 3;
}

void func_002F9D38(void) {
}

void func_002F9D40(u8 *p) {
    s32 r = func_002F8488(*(s16 *)(p + 8));
    D_0046C0A0 = *(u16 *)(p + 8);
    D_005AD4D0 = r;
    func_002F60D8(r);
}

INCLUDE_ASM("asm/nonmatchings/main", func_002F9D80);

void func_002FA090(void) {
    func_002F9D80();
}

INCLUDE_ASM("asm/nonmatchings/main", func_002FA098);

s32 func_002FA118(void) {
    return 0;
}

s32 func_002FA120(void) {
    return 0;
}

s32 func_002FA128(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002FA130);

INCLUDE_ASM("asm/nonmatchings/main", func_002FA1E8);

void func_002FA500(s32 arg0, s32 arg1) {
    func_0033ED50(D_00489A10, arg1);
}

INCLUDE_ASM("asm/nonmatchings/main", func_002FA510);

void func_002FA668(void) {
    func_002F5010();
}

INCLUDE_ASM("asm/nonmatchings/main", func_002FA670);

void func_002FAAE8(s32 arg0, s32 arg1) {
    func_0033ED50(D_00489A68, arg1);
}

INCLUDE_ASM("asm/nonmatchings/main", func_002FAAF8);

void func_002FADD0(void) {
    func_002F5010();
}

INCLUDE_ASM("asm/nonmatchings/main", func_002FADD8);

void func_002FAED0(void) {
    s32 *p = &D_005AD4F0;
    func_0033ED50(D_00489B40, *p);
    p[4] = 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002FAF10);

INCLUDE_ASM("asm/nonmatchings/main", func_002FB010);

INCLUDE_ASM("asm/nonmatchings/main", func_002FB0C8);

INCLUDE_ASM("asm/nonmatchings/main", func_002FB310);

INCLUDE_ASM("asm/nonmatchings/main", func_002FB340);

INCLUDE_ASM("asm/nonmatchings/main", func_002FB3B0);

INCLUDE_ASM("asm/nonmatchings/main", func_002FB518);

INCLUDE_ASM("asm/nonmatchings/main", func_002FB728);

INCLUDE_ASM("asm/nonmatchings/main", func_002FB8B0);

INCLUDE_ASM("asm/nonmatchings/main", func_002FB9F8);

INCLUDE_ASM("asm/nonmatchings/main", func_002FBE58);

INCLUDE_ASM("asm/nonmatchings/main", func_002FBFE0);

INCLUDE_ASM("asm/nonmatchings/main", func_002FC0A8);

void func_002FC130(s32 a) {
    u8 *g = D_0046B3F0;
    func_001D1C78(*(s32 *)(g + 0x160), *(s32 *)(g + 0x164));
    func_002FCFB8(*(s32 *)(g + 0x160), 1);
    func_002EFC70((void *)a);
    func_00318AA0(4);
}

INCLUDE_ASM("asm/nonmatchings/main", func_002FC188);

INCLUDE_ASM("asm/nonmatchings/main", func_002FC2A0);

INCLUDE_ASM("asm/nonmatchings/main", func_002FC2B0);

INCLUDE_ASM("asm/nonmatchings/main", func_002FC370);

void func_002FC400(s32 a) {
    u8 *g = D_0046B3F0;
    ((void (*)(s32, s32))func_002F8EE0)(*(s32 *)(g + 0x160), D_005AD508);
    func_002FCFB8(*(s32 *)(g + 0x160), 1);
    func_002EFC70((void *)a);
    func_00318AA0(4);
}

INCLUDE_ASM("asm/nonmatchings/main", func_002FC458);

INCLUDE_ASM("asm/nonmatchings/main", func_002FC670);

void func_002FC6F0(s32 arg0) {
    s32 v;
    u8 *r = (u8 *)func_001CE830(func_002F8170(arg0), &v);
    func_002371E0(v + *(u16 *)(r + 4));
}

INCLUDE_ASM("asm/nonmatchings/main", func_002FC728);

void func_002FC798(void) {
    u8 *p = D_0046C338;
    func_002EF838(p);
    p -= 0x1E0;
    func_002EFCC8(p);
    func_002EF700(p);
}

void func_002FC7D8(void) {
    func_0033ED50(D_00489BA0);
    if (D_005AD4F0 < 5) D_005AD4F0 = 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002FC810);

INCLUDE_ASM("asm/nonmatchings/main", func_002FC930);

INCLUDE_ASM("asm/nonmatchings/main", func_002FCA28);

INCLUDE_ASM("asm/nonmatchings/main", func_002FCC08);

void func_002FCDE8(void *a) {
    u8 *p;
    func_002EFC70(a);
    func_00318AA0(1);
    p = D_0046C038;
    *(s16 *)(p + 0x128) = 3;
    func_002FB340(p + 0x120);
    func_002FD0C0();
}

void func_002FCE28(void *a) {
    u8 *p;
    func_002EFC70(a);
    func_00318AA0(1);
    p = D_0046C038;
    *(s16 *)(p + 0x128) = 1;
    func_002FB340(p + 0x120);
    func_002FD050();
}

INCLUDE_ASM("asm/nonmatchings/main", func_002FCE68);

INCLUDE_ASM("asm/nonmatchings/main", func_002FCF08);

INCLUDE_ASM("asm/nonmatchings/main", func_002FCFB8);

INCLUDE_ASM("asm/nonmatchings/main", func_002FD050);

void func_002FD0C0(void) {
    u8 *p = D_0046C338;
    func_002EFC78(p);
    func_002EFCB0(p - 0x1E0);
    func_002EF838(p - 0xC0);
    D_005AD4F0 = 3;
    func_002FD1D8();
}

INCLUDE_ASM("asm/nonmatchings/main", func_002FD108);

INCLUDE_ASM("asm/nonmatchings/main", func_002FD1D8);

INCLUDE_ASM("asm/nonmatchings/main", func_002FD280);

void func_002FD398(void) {
    D_005AD500 = 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002FD3A8);

INCLUDE_ASM("asm/nonmatchings/main", func_002FD430);

void func_002FD4E0(u8 *p) {
    s32 v = func_002F8488(*(s16 *)(p + 8));
    u8 *g;
    func_002F60D8(v);
    g = D_0046B3F0;
    func_001D1C78(*(s32 *)(g + 0x160), v);
    func_002FCFB8(*(s32 *)(g + 0x160), 0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_002FD538);

INCLUDE_ASM("asm/nonmatchings/main", func_002FD5D0);

s32 func_002FD658(void) {
    return 0;
}

s32 func_002FD660(void) {
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002FD668);

INCLUDE_ASM("asm/nonmatchings/main", func_002FD760);

INCLUDE_ASM("asm/nonmatchings/main", func_002FD7A8);

INCLUDE_ASM("asm/nonmatchings/main", func_002FD7F0);

INCLUDE_ASM("asm/nonmatchings/main", func_002FD840);

u8 *func_002FD870(void) {
    u8 *p = func_002FEC60();
    if (p != 0) return p + 0x24;
    return 0;
}

s32 func_002FD898(s32 arg0) {
    u8 *p = (u8 *)D_0046C7B0;
    if (!p) return 0;
    *(s32 *)(p + 0x24) = arg0;
    return 1;
}

s32 func_002FD8B8(void) {
    u8 *p = (u8 *)D_0046C7B0;
    if (!p) return 0;
    return *(s32 *)(p + 0x24);
}

INCLUDE_ASM("asm/nonmatchings/main", func_002FD8D8);

void func_002FDA38(void) {
    func_003070C0();
}

s32 func_002FDA40(void) {
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002FDA48);

s32 func_002FDA90(s32 a) {
    s32 *p;
    func_0033ED50(D_00489EE0);
    p = (s32 *)func_00304140(a);
    if (p) { *p = -1;
    func_0033ED50(D_00489F00);
    return 1;
    } func_0033ED50(D_00489F20);
    return 0;
}

s32 func_002FDAF8(void) {
    return *(s32 *)(D_0046C7B0 + 0x18);
}

s32 func_002FDB08(void) {
    return 1;
}

s32 func_002FDB10(s32 a) {
    func_0033ED50(D_00489F40, D_00489F60, D_00489F70);
    func_0033ED50(D_00489F80, 0xAD70);
    *(s32 *)((u8 *)D_0046C7B0 + 0x2C) ^= 1;
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002FDB68);

INCLUDE_ASM("asm/nonmatchings/main", func_002FDDD0);

void func_002FDEA8(void) {
    u8 *p;
    func_0033ED50(D_00489FC8, *(s32 *)((u8 *)D_0046C7B0 + 0x18));
    p = (u8 *)D_0046C7B0;
    func_0029C528(*(s32 *)(p + 0x4280), 0x20, *(s32 *)(p + 0x18));
}

s32 func_002FDEF0(s32 a) {
    s32 d = D_0046C7B0;
    if (d) { *(s32 *)(d + 8) = 0;
    func_002FECE8();
    func_002FEDD8(a);
    func_00303AF8();
    func_00303B60();
    func_0012A370(D_0046C7B0 + 0x4288);
    func_00303D40();
    *(s32 *)(D_0046C7B0 + 0x28) = 0;
    return 1;
    } return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002FDF70);

INCLUDE_ASM("asm/nonmatchings/main", func_002FE0B8);

INCLUDE_ASM("asm/nonmatchings/main", func_002FE0F8);

INCLUDE_ASM("asm/nonmatchings/main", func_002FE170);

s32 func_002FE208(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_00306820(arg0, arg1, arg2, -1, 0);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002FE228);

INCLUDE_ASM("asm/nonmatchings/main", func_002FE290);

INCLUDE_ASM("asm/nonmatchings/main", func_002FE3B0);

INCLUDE_ASM("asm/nonmatchings/main", func_002FE458);

INCLUDE_ASM("asm/nonmatchings/main", func_002FE538);

INCLUDE_ASM("asm/nonmatchings/main", func_002FE5B8);

INCLUDE_ASM("asm/nonmatchings/main", func_002FE658);

INCLUDE_ASM("asm/nonmatchings/main", func_002FE898);

INCLUDE_ASM("asm/nonmatchings/main", func_002FE940);

INCLUDE_ASM("asm/nonmatchings/main", func_002FEA18);

s32 func_002FEA60(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002FEA68);

u8 *func_002FEAD0(s32 arg0, s32 *arg1) {
    u8 *r = func_002FEAF0(arg0, arg1);
    return r;
}

u8 *func_002FEAF0(s32 arg0, s32 *arg1) {
    u8 *p = func_00304140(arg0);
    if (p) { *arg1 = *(s32 *)(p + 4);
    return p + 0x10;
    } return 0;
}

s32 func_002FEB28(void) {
    return 0;
}

s32 func_002FEB30(void) {
    return D_0046C7B0 != 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_002FEB40);

INCLUDE_ASM("asm/nonmatchings/main", func_002FEBC0);

f32 func_002FEC48(s32 arg0) {
    return D_0048A0C8[arg0];
}

INCLUDE_ASM("asm/nonmatchings/main", func_002FEC60);

INCLUDE_ASM("asm/nonmatchings/main", func_002FECB8);

INCLUDE_ASM("asm/nonmatchings/main", func_002FECE8);

INCLUDE_ASM("asm/nonmatchings/main", func_002FEDD8);

INCLUDE_ASM("asm/nonmatchings/main", func_002FF660);

INCLUDE_ASM("asm/nonmatchings/main", func_002FF8E0);

INCLUDE_ASM("asm/nonmatchings/main", func_002FFD68);

INCLUDE_ASM("asm/nonmatchings/main", func_002FFF70);

INCLUDE_ASM("asm/nonmatchings/main", func_002FFFD8);

INCLUDE_ASM("asm/nonmatchings/main", func_00300140);

INCLUDE_ASM("asm/nonmatchings/main", func_00300368);

INCLUDE_ASM("asm/nonmatchings/main", func_00300478);

INCLUDE_ASM("asm/nonmatchings/main", func_003008F0);

INCLUDE_ASM("asm/nonmatchings/main", func_003014E0);

INCLUDE_ASM("asm/nonmatchings/main", func_003015B0);

INCLUDE_ASM("asm/nonmatchings/main", func_00301B48);

INCLUDE_ASM("asm/nonmatchings/main", func_00301E90);

s32 func_00302E48(s32 a, s32 b) {
    if (a < 0 || b < 0 || a >= 0x40 || b >= 0x40) return 0x20;
    return *(s8 *)((u8 *)D_0046C7B0 + (b + (a << 6)) + 0x30);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00302E88);

INCLUDE_ASM("asm/nonmatchings/main", func_003030FC);

INCLUDE_ASM("asm/nonmatchings/main", func_00303200);

INCLUDE_ASM("asm/nonmatchings/main", func_00303488);

INCLUDE_ASM("asm/nonmatchings/main", func_00303760);

INCLUDE_ASM("asm/nonmatchings/main", func_00303928);

INCLUDE_ASM("asm/nonmatchings/main", func_00303A38);

INCLUDE_ASM("asm/nonmatchings/main", func_00303AF8);

INCLUDE_ASM("asm/nonmatchings/main", func_00303B60);

INCLUDE_ASM("asm/nonmatchings/main", func_00303D40);

INCLUDE_ASM("asm/nonmatchings/main", func_00303F10);

INCLUDE_ASM("asm/nonmatchings/main", func_00303F90);

INCLUDE_ASM("asm/nonmatchings/main", func_00304140);

INCLUDE_ASM("asm/nonmatchings/main", func_003041A0);

s32 func_00304220(s32 arg0) {
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00304228);

INCLUDE_ASM("asm/nonmatchings/main", func_00304498);

INCLUDE_ASM("asm/nonmatchings/main", func_00304738);

s32 func_00304A90(s32 a, s32 b) {
    s32 *p = func_00310760(a);
    if (p) { switch (b) { case 0: return p[5];
    case 1: return p[7];
    } } func_0033ED50(D_0048A420, 0xD40);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00304AF0);

INCLUDE_ASM("asm/nonmatchings/main", func_00304C80);

INCLUDE_ASM("asm/nonmatchings/main", func_00304DE8);

INCLUDE_ASM("asm/nonmatchings/main", func_00304F30);

INCLUDE_ASM("asm/nonmatchings/main", func_003050F8);

INCLUDE_ASM("asm/nonmatchings/main", func_00305320);

INCLUDE_ASM("asm/nonmatchings/main", func_00305568);

INCLUDE_ASM("asm/nonmatchings/main", func_003057D0);

INCLUDE_ASM("asm/nonmatchings/main", func_003058E8);

INCLUDE_ASM("asm/nonmatchings/main", func_00305D18);

INCLUDE_ASM("asm/nonmatchings/main", func_00305E58);

INCLUDE_ASM("asm/nonmatchings/main", func_00305F60);

INCLUDE_ASM("asm/nonmatchings/main", func_00306040);

INCLUDE_ASM("asm/nonmatchings/main", func_00306250);

INCLUDE_ASM("asm/nonmatchings/main", func_00306640);

INCLUDE_ASM("asm/nonmatchings/main", func_003066D8);

INCLUDE_ASM("asm/nonmatchings/main", func_00306738);

INCLUDE_ASM("asm/nonmatchings/main", func_00306820);

s32 func_00306980(s32 a) {
    u8 *p = (u8 *)D_0046C7B0;
    s32 r = 0;
    if (p) r = func_003069C0(*(s16 *)(a * 0x38 + p + 0x42C6));
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_003069C0);

INCLUDE_ASM("asm/nonmatchings/main", func_00306A10);

INCLUDE_ASM("asm/nonmatchings/main", func_00306A80);

INCLUDE_ASM("asm/nonmatchings/main", func_00306B90);

INCLUDE_ASM("asm/nonmatchings/main", func_00306C78);

s32 func_00306CC0(s32 arg0) {
    if (arg0 == -1 || D_0046C7B0 == 0) return -1;
    return *(s16 *)(arg0 * 0x38 + D_0046C7B0 + 0x42C6);
}

s32 func_00306CF8(s32 a, s32 b) {
    s32 *p = func_00310760(a);
    if (p) { func_00310D68(p, b);
    return 1;
    } return 0;
}

s32 func_00306D38(s32 a, s32 b) {
    s32 *p = func_00310760(a);
    if (p) { func_00310E80(p, b);
    return 1;
    } return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00306D78);

s32 func_00306DF0(s32 a0, s32 a1, s32 a2) {
    s32 *p = func_00310760(a0);
    if (p) { func_00311148(p, a2, a1);
    return 1;
    } return 0;
}

s32 func_00306E40(s32 a, s32 b) {
    s32 *p = func_00310760(a);
    if (p) { func_00310FA8(p, b);
    return 1;
    } return 0;
}

s32 func_00306E80(s32 a0, s32 a1, s32 a2) {
    s32 *p = func_00310760(a0);
    if (p) { func_00311338(p, a1, a2);
    return 1;
    } return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00306ED0);

INCLUDE_ASM("asm/nonmatchings/main", func_00306F30);

s32 func_00306FA8(s32 arg0) {
    if (D_0046C7B0 == 0) return 0;
    *(s32 *)(D_0046C7B0 + 0xAD68) = arg0;
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00306FD0);

INCLUDE_ASM("asm/nonmatchings/main", func_00307030);

void func_003070B0(s32 arg0, s32 arg1) {
    func_0033ED50(D_0048A5B0, arg1);
}

INCLUDE_ASM("asm/nonmatchings/main", func_003070C0);

void func_003071D0(void) {
    if (D_0046C7B0) { func_002F0018();
    func_002EA878();
    func_0031D4C8(0, 0);
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_00307218);

INCLUDE_ASM("asm/nonmatchings/main", func_003078C0);

void func_00307948(s32 a, s16 *b) {
    if (*(s32 *)((u8 *)D_0046C7B0 + 0x2C)) { func_00304DE8(b[0], b[1]);
    func_002EA878();
    };
}

s32 func_00307988(s32 arg0) {
    return arg0 == 0xFF;
}

s32 func_00307998(s32 arg0) {
    if (D_0046C7B0 == 0) return 0;
    *(s32 *)(D_0046C7B0 + 0xAD64) = arg0;
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_003079C0);

s32 func_00307A38(s32 arg0, s32 arg1) {
    s32 r;
    func_0033ED50(D_0048A628, arg1);
    r = func_002FDB68();
    return r;
}

s32 func_00307A60(void) {
    s32 r = func_002FDDD0();
    return r;
}

s32 func_00307A80(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_002FDEF0(func_0014A470(arg0, arg2));
    return r;
}

s32 func_00307AA8(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    s32 r = func_002FE0F8(func_0014A470(a0, a2), x);
    return r;
}

s32 func_00307B00(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    s32 r = func_002FE0B8(func_0014A470(a0, a2), x);
    return r;
}

s32 func_00307B58(s32 a, s32 b, s32 c) {
    s32 v1 = func_001482A8((u8 **)a, func_0014A470(a, c));
    s32 v2 = func_001482A8((u8 **)a, func_0014A470(a, c));
    s32 r = func_002FE208(func_0014A470(a, c), v2, v1);
    return r;
}

s32 func_00307BE8(s32 a, s32 b, s32 c) {
    s32 v = func_0014A470(a, c);
    s32 r = func_002FE290(func_00148818((void *)a), v);
    return r;
}

s32 func_00307C30(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_002FE458(func_0014A470(arg0, arg2));
    return r;
}

s32 func_00307C58(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_002FE538(func_0014A470(arg0, arg2));
    return r;
}

s32 func_00307C80(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_002FE5B8(func_0014A470(arg0, arg2));
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00307CA8);

s32 func_00307D48(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    s32 r = func_002FE228(func_0014A470(a0, a2), x);
    return r;
}

s32 func_00307DA0(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    s32 r = func_002FE658(func_0014A470(a0, a2), x);
    return r;
}

s32 func_00307DF8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_002FDB10(func_0014A470(arg0, arg2));
    return r;
}

s32 func_00307E20(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    s32 r = func_002FDF70(func_0014A470(a0, a2), x);
    return r;
}

s32 func_00307E78(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    s32 r = ((s32 (*)(s32, s32))func_002FDEA8)(func_0014A470(a0, a2), x);
    return r;
}

s32 func_00307ED0(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    s32 r = func_002FDA48(func_0014A470(a0, a2), x);
    return r;
}

s32 func_00307F28(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_002FD898(func_0014A470(arg0, arg2));
    return r;
}

s32 func_00307F50(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    s32 r = func_002FD760(func_0014A470(a0, a2), x);
    return r;
}

s32 func_00307FA8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_00304220(func_0014A470(arg0, arg2));
    return r;
}

s32 func_00307FD0(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    s32 r = func_002FD7A8(func_0014A470(a0, a2), x);
    return r;
}

s32 func_00308028(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    s32 r = func_00304A90(func_0014A470(a0, a2), x);
    return r;
}

s32 func_00308080(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_00304AF0(func_0014A470(arg0, arg2));
    return r;
}

s32 func_003080A8(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    s32 r = func_002FD668(func_0014A470(a0, a2), x);
    return r;
}

s32 func_00308100(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 r = func_002FD7F0(y, x, func_00148818((void *)a));
    return r;
}

s32 func_00308168(s32 arg0, s32 arg1, s32 arg2) {
    func_0014A470(arg0, arg2);
    func_00312F30();
    return 0;
}

s32 func_00308190(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_003066D8(func_0014A470(arg0, arg2));
    return r;
}

s32 func_003081B8(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    s32 r = func_00306D38(func_0014A470(a0, a2), x);
    return r;
}

s32 func_00308210(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    s32 r = func_00306CF8(func_0014A470(a0, a2), x);
    return r;
}

s32 func_00308268(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_00306CC0(func_0014A470(arg0, arg2));
    return r;
}

s32 func_00308290(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 z = func_0014A470(a, c);
    s32 r = func_00306A80(z, y, x);
    return r;
}

s32 func_00308308(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_00306B90(func_0014A470(arg0, arg2));
    return r;
}

s32 func_00308330(s32 a, s32 b, s32 c) {
    s32 v1 = func_001482A8((u8 **)a, func_0014A470(a, c));
    s32 v2 = func_001482A8((u8 **)a, func_0014A470(a, c));
    s32 r = func_00306A10(func_0014A470(a, c), v2, v1);
    return r;
}

s32 func_003083C0(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_00306980(func_0014A470(arg0, arg2));
    return r;
}

s32 func_003083E8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_003069C0(func_0014A470(arg0, arg2));
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00308410);

s32 func_003084D8(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    s32 r = func_00306738(func_0014A470(a0, a2), x);
    return r;
}

s32 func_00308530(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 z = func_0014A470(a, c);
    s32 r = func_00306DF0(z, y, x);
    return r;
}

s32 func_003085A8(s32 a0, s32 a1, s32 a2) {
    s32 x = func_0014A470(a0, a2);
    s32 r = func_00306E40(func_0014A470(a0, a2), x);
    return r;
}

s32 func_00308600(s32 a, s32 b, s32 c) {
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 z = func_0014A470(a, c);
    s32 r = func_00306E80(z, y, x);
    return r;
}

s32 func_00308678(s32 a, s32 b, s32 c) {
    s32 v = func_001482A8((u8 **)a, func_0014A470(a, c));
    s32 x = func_0014A470(a, c);
    s32 y = func_0014A470(a, c);
    s32 r = func_00306ED0(y, x, v);
    return r;
}

s32 func_003086F8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_00306FA8(func_0014A470(arg0, arg2));
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00308720);

INCLUDE_ASM("asm/nonmatchings/main", func_003087C0);

s32 func_00308878(void *arg0) {
    s32 r = func_00307998(func_00148818(arg0));
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_003088A0);

INCLUDE_ASM("asm/nonmatchings/main", func_00308988);

void func_00308A18(s32 arg0, s32 arg1) {
    D_0046CAD0 = 0;
    func_0033ED50(D_0048A6B0, arg1);
}

void func_00308A30(s32 arg0, s32 arg1) {
    D_0046CAD0 = 1;
    func_0033ED50(D_0048A6C8, arg1);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00308A48);

INCLUDE_ASM("asm/nonmatchings/main", func_00308B48);

INCLUDE_ASM("asm/nonmatchings/main", func_00308BA8);

INCLUDE_ASM("asm/nonmatchings/main", func_00308C08);

INCLUDE_ASM("asm/nonmatchings/main", func_00308E20);

INCLUDE_ASM("asm/nonmatchings/main", func_003092B8);

INCLUDE_ASM("asm/nonmatchings/main", func_003097C0);

INCLUDE_ASM("asm/nonmatchings/main", func_0030A1A8);

INCLUDE_ASM("asm/nonmatchings/main", func_0030A328);

INCLUDE_ASM("asm/nonmatchings/main", func_0030A490);

INCLUDE_ASM("asm/nonmatchings/main", func_0030A620);

INCLUDE_ASM("asm/nonmatchings/main", func_0030A820);

INCLUDE_ASM("asm/nonmatchings/main", func_0030A980);

INCLUDE_ASM("asm/nonmatchings/main", func_0030AD40);

INCLUDE_ASM("asm/nonmatchings/main", func_0030ADE0);

void func_0030B368(s32 a, f32 x) {
    u8 *p = D_005AD570;
    func_00320488(p);
    p -= 0x10;
    func_00320488(p, a);
    *(f32 *)(p + 0x4C) = x;
}

void func_0030B3C0(s32 arg0) {
    D_005AD5A0 = arg0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0030B3D0);

INCLUDE_ASM("asm/nonmatchings/main", func_0030B3E0);

INCLUDE_ASM("asm/nonmatchings/main", func_0030B3F0);

INCLUDE_ASM("asm/nonmatchings/main", func_0030B400);

f32 func_0030B410(void) {
    return D_005AD5AC;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0030B420);

INCLUDE_ASM("asm/nonmatchings/main", func_0030B5F0);

void func_0030B8B0(void) {
    D_0046E944 = 1;
}

void func_0030B8C0(void) {
    D_0046E944 = 0;
    func_0033ED50(D_0048A8A0, D_0046E948);
    D_0046E948 = 1;
}

s32 func_0030B900(void) {
    return D_0046E944;
}

s32 func_0030B910(void) {
    return D_0046E948;
}

void func_0030B920(void) {
    D_0046E948 = 0;
}

void func_0030B930(void) {
    D_0046E940 = 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0030B940);

s32 func_0030B9B8(void) {
    return D_0046E940;
}

f32 func_0030B9C8(void) {
    return D_0046E950;
}

void func_0030B9D8(f32 arg0) {
    D_0046E950 = arg0;
}

f32 func_0030B9E8(s32 arg0) {
    if (arg0 == 0) return D_0046E954;
    return D_0046E958;
}

void func_0030BA08(s32 arg0, f32 arg1) {
    if (arg0 == 0) D_0046E954 = arg1;
    else D_0046E958 = arg1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0030BA28);

s32 func_0030BAC0(s32 arg0, s8 *arg1, s32 arg2) {
    s32 i;
    for (i = 0;
    i < arg2;
    i++, arg1++) { if (*arg1 == arg0) return 1;
    } return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0030BAF0);

INCLUDE_ASM("asm/nonmatchings/main", func_0030BBB0);

f32 func_0030BCA0(void) {
    return D_005AD5E0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0030BCB0);

s32 func_0030BE30(void) {
    s32 r = func_0030D3B0(D_005AD5F0, D_005AD600);
    return r;
}

s32 func_0030BE58(void) {
    s32 r = func_0030D410(D_005AD5F0, D_005AD600);
    return r;
}

s32 func_0030BE80(u8 *p) {
    func_0030AD40(p, D_005AD5F0, D_005AD600);
    *(f32 *)(p + 8) = ((f32 (*)(u8 *, u8 *))func_0030D3B0)(D_005AD5F0, D_005AD600);
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0030BEE0);

INCLUDE_ASM("asm/nonmatchings/main", func_0030BF68);

INCLUDE_ASM("asm/nonmatchings/main", func_0030C528);

INCLUDE_ASM("asm/nonmatchings/main", func_0030C538);

INCLUDE_ASM("asm/nonmatchings/main", func_0030C640);

void func_0030C650(s32 a) {
    if (a >= 5) { func_0033ED50(D_0048A9F8, a, D_0048AA28, 0x28B);
    return;
    } func_0033ED50(D_0048AA38, a);
    D_0046E94C = a;
}

s32 func_0030C6B8(void) {
    return D_0046E94C;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0030C6C8);

s32 func_0030C808(void) {
    s32 i;
    u8 *p = D_0046E960;
    for (i = 0;
    i < 16;
    i++) { if (*(s16 *)p == 0) return i;
    p += 0x70;
    } return -1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0030C840);

INCLUDE_ASM("asm/nonmatchings/main", func_0030C8F8);

s32 func_0030C978(void) {
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0030C980);

INCLUDE_ASM("asm/nonmatchings/main", func_0030CDD8);

INCLUDE_ASM("asm/nonmatchings/main", func_0030D0F0);

INCLUDE_ASM("asm/nonmatchings/main", func_0030D358);

INCLUDE_ASM("asm/nonmatchings/main", func_0030D3B0);

INCLUDE_ASM("asm/nonmatchings/main", func_0030D410);

INCLUDE_ASM("asm/nonmatchings/main", func_0030D470);

INCLUDE_ASM("asm/nonmatchings/main", func_0030D560);

INCLUDE_ASM("asm/nonmatchings/main", func_0030D810);

INCLUDE_ASM("asm/nonmatchings/main", func_0030D9C8);

s16 *func_0030DD20(s32 a, s16 *p) {
    while (*p != -1) { if (*p == a) return p;
    if (p[1] == 1) p = (s16 *)((u8 *)p + 0xE);
    else p += 4;
    } return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0030DD70);

INCLUDE_ASM("asm/nonmatchings/main", func_0030E330);

void func_0030E3D8(s32 arg0, s32 arg1) {
    func_0033ED50(D_0048ABD8, arg1);
    func_0030FDE0();
    func_003120A8(0);
}

void func_0030E408(s32 arg0, s32 arg1) {
    func_0033ED50(D_0048ABF8, arg1);
    func_0030FE78();
}

void func_0030E428(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_0030E430);

s32 func_0030E878(s32 arg0) {
    return (u32)(arg0 - 0x3001) < 0x12;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0030E888);

s32 func_0030EA60(u8 *p, s32 *out) {
    if (*(u16 *)(p + 0x36) & 1) { *out = 0;
    func_0033ED50(D_0048AD48);
    return 1;
    } return 0;
}

s32 func_0030EAA0(u8 *p, s32 *a1, s32 a2) {
    if (((*(u32 *)(p + 0x64) >> 3) & 1) && func_0030E878(a2)) { *a1 = 0;
    func_0033ED50(D_0048AD58);
    return 1;
    } return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0030EB00);

s32 func_0030EB70(u8 *p, s32 *a1, s32 a2) {
    if (((*(u32 *)(p + 0x60) >> 5) & 1) && func_0030E878(a2)) { *a1 <<= 1;
    return 1;
    } return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0030EBC8);

INCLUDE_ASM("asm/nonmatchings/main", func_0030ED60);

INCLUDE_ASM("asm/nonmatchings/main", func_0030EDC8);

s32 func_0030EED0(u8 *p, s32 *q, s32 c) {
    if ((*(u32 *)(p + 0x34) >> 17) & 1 && func_0030E878(c)) { *q <<= 1;
    func_0033ED50(D_0048ADB8);
    return 1;
    } return 0;
}

s32 func_0030EF38(u8 *a, s32 *b, s32 c) {
    if (c == 0x3013) { *b = *b * *(s32 *)(a + 0x174);
    func_0033ED50(D_0048ADD0);
    return 1;
    } return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0030EF80);

INCLUDE_ASM("asm/nonmatchings/main", func_0030F030);

INCLUDE_ASM("asm/nonmatchings/main", func_0030F0D8);

INCLUDE_ASM("asm/nonmatchings/main", func_0030F4B8);

u8 *func_0030F5A8(u8 *arg0) {
    return D_0046F0E0 + arg0[0x34] * 8;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0030F5C0);

INCLUDE_ASM("asm/nonmatchings/main", func_0030F778);

INCLUDE_ASM("asm/nonmatchings/main", func_0030F878);

INCLUDE_ASM("asm/nonmatchings/main", func_0030FB08);

INCLUDE_ASM("asm/nonmatchings/main", func_0030FDE0);

void func_0030FE78(void) {
    s32 i;
    s32 *p = D_005AD618;
    for (i = 0xC;
    i >= 0;
    i--) { func_00127188(*p, 4);
    *p = 0;
    p++;
    };
}

s32 func_0030FEC8(s32 arg0, s32 arg1, void *arg2) {
    s32 r = func_001CA568(arg1, D_005AD618[arg0], arg2);
    return r;
}

s32 func_0030FEF8(s32 a) {
    u8 b[16];
    u8 *p = (u8 *)func_0030FEC8(3, a, b);
    if (!p) func_0033C8F8(D_0048B050, 0x82, D_0048B060);
    return p[0x1A];
}

s32 func_0030FF50(s32 a) {
    u8 b[16];
    u8 *p = (u8 *)func_0030FEC8(3, a, b);
    if (!p) func_0033C8F8(D_0048B050, 0x91, D_0048B060);
    return p[0x19];
}

INCLUDE_ASM("asm/nonmatchings/main", func_0030FFA8);

INCLUDE_ASM("asm/nonmatchings/main", func_00310060);

INCLUDE_ASM("asm/nonmatchings/main", func_00310230);

INCLUDE_ASM("asm/nonmatchings/main", func_00310308);

void func_00310408(u8 *p) {
    func_0033ED50(D_0048B610);
    func_0033ED50(D_0048B628, *(u32 *)(p + 0x74) & 1, (*(u32 *)(p + 0x74) >> 1) & 1);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00310450);

void func_00310710(s32 a) {
    s32 *p = func_00310760(a);
    if (p) { func_00312860(p);
    func_00127188((s32)p, 4);
    };
}

s32 *func_00310760(s32 x) {
    s32 *p = (s32 *)D_0046F7A8;
    while (p) { if (p[1] == x) return p;
    p = (s32 *)p[0];
    } return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00310798);

INCLUDE_ASM("asm/nonmatchings/main", func_003108D0);

INCLUDE_ASM("asm/nonmatchings/main", func_00310AE0);

INCLUDE_ASM("asm/nonmatchings/main", func_00310D68);

INCLUDE_ASM("asm/nonmatchings/main", func_00310E80);

INCLUDE_ASM("asm/nonmatchings/main", func_00310FA8);

INCLUDE_ASM("asm/nonmatchings/main", func_00311148);

INCLUDE_ASM("asm/nonmatchings/main", func_00311338);

INCLUDE_ASM("asm/nonmatchings/main", func_003115A0);

INCLUDE_ASM("asm/nonmatchings/main", func_00311B28);

INCLUDE_ASM("asm/nonmatchings/main", func_00311BC8);

s32 func_00311F50(u8 *p) {
    s32 i;
    u32 *q = (u32 *)(p + 0xA4);
    for (i = 0;
    i < 0x28;
    i++) { if (*q == 0xFFFFFFFF) return i;
    q++;
    } return -1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00311F88);

s32 func_003120A0(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_003120A8);

INCLUDE_ASM("asm/nonmatchings/main", func_00312108);

INCLUDE_ASM("asm/nonmatchings/main", func_003121C8);

s32 func_00312280(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00312288);

void func_00312658(s32 a) {
    s32 *p = func_003126A8(a);
    if (p) { func_00312860(p);
    func_00127188((s32)p, 4);
    };
}

s32 *func_003126A8(s32 x) {
    s32 *p = (s32 *)D_0046F7A8;
    while (p) { if (p[1] == x) return p;
    p = (s32 *)p[0];
    } return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_003126E0);

s32 *func_003127F0(void) {
    s32 *p = (s32 *)D_0046F7A8;
    s32 *last = 0;
    while (p != 0) { last = p;
    p = (s32 *)*p;
    } return last;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00312828);

INCLUDE_ASM("asm/nonmatchings/main", func_00312860);

INCLUDE_ASM("asm/nonmatchings/main", func_003128F8);

INCLUDE_ASM("asm/nonmatchings/main", func_00312950);

INCLUDE_ASM("asm/nonmatchings/main", func_00312990);

INCLUDE_ASM("asm/nonmatchings/main", func_00312B10);

INCLUDE_ASM("asm/nonmatchings/main", func_00312F30);

void func_003130A0(s32 arg0) {
    s32 i;
    for (i = 0;
    i < arg0;
    i++) D_005B27DC++;
}

s32 func_003130D8(void) {
    return D_005B27DC;
}

INCLUDE_ASM("asm/nonmatchings/main", func_003130E8);

INCLUDE_ASM("asm/nonmatchings/main", func_003131B8);

INCLUDE_ASM("asm/nonmatchings/main", func_00313260);

INCLUDE_ASM("asm/nonmatchings/main", func_00313290);

INCLUDE_ASM("asm/nonmatchings/main", func_003132E0);

void func_00313310(s32 arg0) {
    iSignalSema(D_005B06E0[arg0]);
}

void func_00313328(void) {
    SignalSema(D_005B2778);
}

void *func_00313338(void *arg0) {
    void *old = (void *)D_005B2780;
    D_005B2780 = (s32)arg0;
    return old;
}

void func_00313348(void) {
    WaitSema(D_005B2778);
}

void func_00313358(void) {
    iSignalSema(D_005B27A0);
}

void func_00313368(void) {
    s32 st[8];
    ReferSemaStatus(D_005B27A0, st);
    if (st[3]) SignalSema(D_005B27A0);
}

s32 func_003133A8(void) {
    return D_005B27A0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_003133B8);

INCLUDE_ASM("asm/nonmatchings/main", func_00313428);

void func_003134E0(void) {
    func_00313428((s32)func_003152C8);
}

void func_003134F0(void) {
    func_00313428(0);
}

void func_003134F8(void) {
    s32 st[12];
    s32 id = GetThreadId();
    ReferThreadStatus(id, st);
    func_0033ED50(D_0048BDE8, id, st[6]);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00313540);

INCLUDE_ASM("asm/nonmatchings/main", func_003135A8);

void func_00313708(void) {
    s32 *p = D_005B27A8;
    s32 s;
    p[1] = 0x10000;
    p[2] = 0;
    p[5] = 0;
    s = CreateSema(p);
    D_005B27A0 = s;
    func_0033ED50(D_0048BE30, s);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00313750);

INCLUDE_ASM("asm/nonmatchings/main", func_00313918);

void func_003139E8(s32 arg0, s32 arg1, s32 arg2, u8 arg3) {
    *(arg2 + (arg1 << 4) + (arg0 << 4) + D_005B2C00) = arg3;
}

s32 func_00313A10(s32 a, s32 b, s32 c) {
    u8 k = D_0046F7B0[c];
    u8 *p = D_005B2C00 + (a + b) * 16;
    s32 i;
    for (i = 0;
    i < 0x10;
    i++, p++) { if (*p == k) return i;
    } return -1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00313A60);

INCLUDE_ASM("asm/nonmatchings/main", func_00313AE8);

INCLUDE_ASM("asm/nonmatchings/main", func_00313B50);

INCLUDE_ASM("asm/nonmatchings/main", func_00313B88);

INCLUDE_ASM("asm/nonmatchings/main", func_00313BB0);

INCLUDE_ASM("asm/nonmatchings/main", func_00313BD8);

INCLUDE_ASM("asm/nonmatchings/main", func_00313C28);

INCLUDE_ASM("asm/nonmatchings/main", func_00313C50);

INCLUDE_ASM("asm/nonmatchings/main", func_00313C78);

INCLUDE_ASM("asm/nonmatchings/main", func_00313CA0);

u8 func_00313CC8(s32 arg0, s32 arg1, s32 arg2) {
    return *(u8 *)((u8 *)func_00313B50(arg0, arg1, arg2) + 0x0);
}

u8 func_00313CE8(s32 arg0, s32 arg1, s32 arg2) {
    return *(u8 *)((u8 *)func_00313B50(arg0, arg1, arg2) + 0x1);
}

u16 func_00313D08(s32 arg0, s32 arg1, s32 arg2) {
    return *(u16 *)((u8 *)func_00313B50(arg0, arg1, arg2) + 0x4);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00313D28);

u16 func_00313D58(s32 arg0, s32 arg1, s32 arg2) {
    return *(u16 *)((u8 *)func_00313B50(arg0, arg1, arg2) + 0xA);
}

u16 func_00313D78(s32 arg0, s32 arg1, s32 arg2) {
    return *(u16 *)((u8 *)func_00313B50(arg0, arg1, arg2) + 0x1C);
}

u16 func_00313D98(s32 arg0, s32 arg1, s32 arg2) {
    return *(u16 *)((u8 *)func_00313B50(arg0, arg1, arg2) + 0x6);
}

u16 func_00313DB8(s32 arg0, s32 arg1, s32 arg2) {
    return *(u16 *)((u8 *)func_00313B50(arg0, arg1, arg2) + 0x8);
}

u8 func_00313DD8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    return (func_00313B50(arg0, arg1, arg3) + arg2)[0xC];
}

INCLUDE_ASM("asm/nonmatchings/main", func_00313E08);

INCLUDE_ASM("asm/nonmatchings/main", func_00313E30);

INCLUDE_ASM("asm/nonmatchings/main", func_00313EC0);

void func_00313F50(u8 *arg0) {
    arg0[0] = 0xFF;
    *(s16 *)(arg0 + 4) = 0;
    *(s16 *)(arg0 + 6) = 0;
    *(s16 *)(arg0 + 8) = 0;
    *(s16 *)(arg0 + 0xA) = 0;
    *(s16 *)(arg0 + 0x1C) = 0;
    func_00313E30(arg0);
}

void func_00313F78(void *arg0) {
    *((u8 *)arg0 + 0xB6) = 8;
    *((u8 *)arg0 + 0xB7) = 8;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00313F88);

void func_00313FD8(u8 *p) {
    s32 i;
    for (i = 3;
    i >= 0;
    i--) { func_00313F50(p);
    *(s16 *)(p + 2) = 0;
    *(s16 *)(p + 0x1E) = 0;
    p += 0x20;
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_00314020);

INCLUDE_ASM("asm/nonmatchings/main", func_003140B8);

INCLUDE_ASM("asm/nonmatchings/main", func_00314340);

INCLUDE_ASM("asm/nonmatchings/main", func_00314500);

INCLUDE_ASM("asm/nonmatchings/main", func_003145A0);

INCLUDE_ASM("asm/nonmatchings/main", func_003146D8);

INCLUDE_ASM("asm/nonmatchings/main", func_00314710);

void func_00314750(u8 *arg0, s32 arg1, s32 arg2) {
    arg0[0xB0] = arg1;
    arg0[0xB1] = arg2;
    arg0[0xB8] = 0;
    arg0[0xB9] = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00314768);

INCLUDE_ASM("asm/nonmatchings/main", func_00314888);

INCLUDE_ASM("asm/nonmatchings/main", func_00314908);

INCLUDE_ASM("asm/nonmatchings/main", func_00314C88);

INCLUDE_ASM("asm/nonmatchings/main", func_00314D40);

INCLUDE_ASM("asm/nonmatchings/main", func_00314DF8);

INCLUDE_ASM("asm/nonmatchings/main", func_00314EF8);

void func_00314FD8(void) {
    s32 i;
    for (i = 1;
    i >= 0;
    i--) D_005B2800[i] = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00315010);

INCLUDE_ASM("asm/nonmatchings/main", func_00315080);

INCLUDE_ASM("asm/nonmatchings/main", func_00315150);

s32 func_003151B8(void) {
    return 12;
}

s32 func_003151C0(void) {
    return 12;
}

void func_003151C8(void) {
    D_005B2C64 = 0;
}

void func_003151D8(void) {
    D_005B2C64 = 1;
}

s32 func_003151E8(void) {
    return D_005B2C64;
}

void func_003151F8(void) {
    D_005B2C68 = 0;
}

void func_00315208(void) {
    D_005B2C68 = 1;
}

s32 func_00315218(void) {
    return D_005B2C68;
}

void func_00315228(void) {
    D_005B2C6C = 0;
}

void func_00315238(void) {
    D_005B2C6C = 1;
}

s32 func_00315248(void) {
    return D_005B2C6C;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00315258);

INCLUDE_ASM("asm/nonmatchings/main", func_00315280);

INCLUDE_ASM("asm/nonmatchings/main", func_00315290);

INCLUDE_ASM("asm/nonmatchings/main", func_003152C8);

INCLUDE_ASM("asm/nonmatchings/main", func_00315358);

INCLUDE_ASM("asm/nonmatchings/main", func_00315380);

INCLUDE_ASM("asm/nonmatchings/main", func_003153D0);

INCLUDE_ASM("asm/nonmatchings/main", func_00315400);

INCLUDE_ASM("asm/nonmatchings/main", func_00315440);

INCLUDE_ASM("asm/nonmatchings/main", func_00315568);

INCLUDE_ASM("asm/nonmatchings/main", func_00315578);

INCLUDE_ASM("asm/nonmatchings/main", func_00315588);

INCLUDE_ASM("asm/nonmatchings/main", func_00315598);

INCLUDE_ASM("asm/nonmatchings/main", func_003155F8);

void func_00315628(void) {
}

void func_00315630(void) {
}

void func_00315638(void) {
}

void func_00315640(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_00315648);

void func_00315660(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_00315668);

INCLUDE_ASM("asm/nonmatchings/main", func_00315688);

INCLUDE_ASM("asm/nonmatchings/main", func_003156A8);

INCLUDE_ASM("asm/nonmatchings/main", func_003156C8);

INCLUDE_ASM("asm/nonmatchings/main", func_003156E0);

void func_00315718(s32 arg0) {
    func_003202A0(arg0, arg0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00315720);

INCLUDE_ASM("asm/nonmatchings/main", func_00315788);

INCLUDE_ASM("asm/nonmatchings/main", func_00315818);

INCLUDE_ASM("asm/nonmatchings/main", func_00315860);

INCLUDE_ASM("asm/nonmatchings/main", func_00315880);

INCLUDE_ASM("asm/nonmatchings/main", func_003158A8);

INCLUDE_ASM("asm/nonmatchings/main", func_00315930);

INCLUDE_ASM("asm/nonmatchings/main", func_00315950);

INCLUDE_ASM("asm/nonmatchings/main", func_00315970);

INCLUDE_ASM("asm/nonmatchings/main", func_00315A10);

INCLUDE_ASM("asm/nonmatchings/main", func_00315AE0);

INCLUDE_ASM("asm/nonmatchings/main", func_00315B00);

INCLUDE_ASM("asm/nonmatchings/main", func_00315B90);

INCLUDE_ASM("asm/nonmatchings/main", func_00315BE8);

INCLUDE_ASM("asm/nonmatchings/main", func_00315C38);

INCLUDE_ASM("asm/nonmatchings/main", func_00315CA0);

INCLUDE_ASM("asm/nonmatchings/main", func_00315CD8);

INCLUDE_ASM("asm/nonmatchings/main", func_00315D48);

INCLUDE_ASM("asm/nonmatchings/main", func_00315DB8);

INCLUDE_ASM("asm/nonmatchings/main", func_00315DF8);

INCLUDE_ASM("asm/nonmatchings/main", func_00315E38);

INCLUDE_ASM("asm/nonmatchings/main", func_00315EB8);

INCLUDE_ASM("asm/nonmatchings/main", func_00315F60);

INCLUDE_ASM("asm/nonmatchings/main", func_00315FD0);

INCLUDE_ASM("asm/nonmatchings/main", func_00316040);

INCLUDE_ASM("asm/nonmatchings/main", func_003160B0);

INCLUDE_ASM("asm/nonmatchings/main", func_00316118);

INCLUDE_ASM("asm/nonmatchings/main", func_003161A8);

INCLUDE_ASM("asm/nonmatchings/main", func_003162A0);

void func_003165D0(s32 arg0, s32 arg1, s32 arg2) {
    func_003162A0(arg0, arg1, arg2, 1);
}

void func_003165D8(s32 arg0, s32 arg1, s32 arg2) {
    func_003162A0(arg0, arg1, arg2, 0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_003165E0);

void func_00316898(s32 arg0, s32 arg1, s32 arg2) {
    func_003165E0(arg0, arg1, arg2, 1);
}

void func_003168A0(s32 arg0, s32 arg1, s32 arg2) {
    func_003165E0(arg0, arg1, arg2, 0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_003168A8);

INCLUDE_ASM("asm/nonmatchings/main", func_00316990);

INCLUDE_ASM("asm/nonmatchings/main", func_00316A78);

INCLUDE_ASM("asm/nonmatchings/main", func_00316B10);

INCLUDE_ASM("asm/nonmatchings/main", func_00316B38);

INCLUDE_ASM("asm/nonmatchings/main", func_00316BE8);

INCLUDE_ASM("asm/nonmatchings/main", func_00316E90);

INCLUDE_ASM("asm/nonmatchings/main", func_00316F38);

INCLUDE_ASM("asm/nonmatchings/main", func_00316FB0);

s32 func_00316FE0(void) {
    return D_005B4960;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00316FF0);

INCLUDE_ASM("asm/nonmatchings/main", func_003170C0);

void *func_003170F0(void) {
    return &D_005B4B10;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00317100);

void func_00317138(void) {
    D_005B4AE0 = 0;
}

s32 func_00317148(void) {
    return D_005B4AE0;
}

s32 func_00317158(void) {
    return D_005B4AE1;
}

void func_00317168(s32 arg0) {
    D_005B4ADD = arg0 != 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00317178);

INCLUDE_ASM("asm/nonmatchings/main", func_00317208);

INCLUDE_ASM("asm/nonmatchings/main", func_00317260);

INCLUDE_ASM("asm/nonmatchings/main", func_00317298);

INCLUDE_ASM("asm/nonmatchings/main", func_003172B8);

INCLUDE_ASM("asm/nonmatchings/main", func_003172D8);

s32 func_003172F8(void) {
    return D_005B4958;
}

s32 func_00317308(void) {
    return D_005B495C;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00317318);

INCLUDE_ASM("asm/nonmatchings/main", func_00317388);

INCLUDE_ASM("asm/nonmatchings/main", func_00317420);

INCLUDE_ASM("asm/nonmatchings/main", func_00317458);

INCLUDE_ASM("asm/nonmatchings/main", func_00317498);

s32 func_003174E8(void) {
    return D_005B4ADE;
}

INCLUDE_ASM("asm/nonmatchings/main", func_003174F8);

s32 func_00317550(void) {
    return D_005B4ADF;
}

void func_00317560(s32 arg0) {
    D_005B4ADC = arg0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00317570);

INCLUDE_ASM("asm/nonmatchings/main", func_003175B0);

INCLUDE_ASM("asm/nonmatchings/main", func_00317618);

INCLUDE_ASM("asm/nonmatchings/main", func_00317688);

void func_003177F8(s32 arg0) {
    func_00317688(0, arg0);
}

void func_00317808(s32 arg0) {
    func_00317688(-1, arg0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00317818);

INCLUDE_ASM("asm/nonmatchings/main", func_00317850);

s32 func_00317880(void) {
    return D_005B4A18;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00317890);

INCLUDE_ASM("asm/nonmatchings/main", func_003178E8);

INCLUDE_ASM("asm/nonmatchings/main", func_00317928);

INCLUDE_ASM("asm/nonmatchings/main", func_00317950);

void func_00317988(s32 arg0) {
    func_00255C60(arg0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00317990);

void func_00317A50(s32 arg0) {
    D_005B498C = arg0;
}

void func_00317A60(s32 arg0) {
    D_005B4990 = arg0;
}

s32 func_00317A70(void) {
    return D_005B4950;
}

s32 func_00317A80(void) {
    return D_005B494C;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00317A90);

INCLUDE_ASM("asm/nonmatchings/main", func_00317AD8);

INCLUDE_ASM("asm/nonmatchings/main", func_00317B80);

INCLUDE_ASM("asm/nonmatchings/main", func_00317BE0);

INCLUDE_ASM("asm/nonmatchings/main", func_00317C00);

INCLUDE_ASM("asm/nonmatchings/main", func_00317C38);

INCLUDE_ASM("asm/nonmatchings/main", func_00317C88);

INCLUDE_ASM("asm/nonmatchings/main", func_00317CE0);

INCLUDE_ASM("asm/nonmatchings/main", func_00317D18);

INCLUDE_ASM("asm/nonmatchings/main", func_00317D38);

s32 func_00317D58(void) {
    return D_005B495C != 0;
}

s32 func_00317D68(void) {
    return D_005B4948 != 0;
}

s32 func_00317D78(void) {
    return D_005B494C != 0;
}

s32 func_00317D88(void) {
    return D_005B4950 != 0;
}

s32 func_00317D98(void) {
    return D_005B4954 != 0;
}

void func_00317DA8(s32 arg0) {
    D_005B4954 = arg0;
}

void func_00317DB8(s32 arg0) {
    D_005B4988 = arg0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00317DC8);

INCLUDE_ASM("asm/nonmatchings/main", func_00318320);

INCLUDE_ASM("asm/nonmatchings/main", func_00318428);

INCLUDE_ASM("asm/nonmatchings/main", func_00318480);

INCLUDE_ASM("asm/nonmatchings/main", func_003184D8);

INCLUDE_ASM("asm/nonmatchings/main", func_00318500);

INCLUDE_ASM("asm/nonmatchings/main", func_00318530);

INCLUDE_ASM("asm/nonmatchings/main", func_00318578);

INCLUDE_ASM("asm/nonmatchings/main", func_003185C0);

INCLUDE_ASM("asm/nonmatchings/main", func_003185F8);

s32 func_00318638(void) {
    return D_005B4970;
}

s32 func_00318648(void) {
    return D_005B4968;
}

s32 func_00318658(void) {
    return D_005B4978;
}

s32 func_00318668(void) {
    return D_005B4980;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00318678);

INCLUDE_ASM("asm/nonmatchings/main", func_003186B0);

INCLUDE_ASM("asm/nonmatchings/main", func_003186E8);

INCLUDE_ASM("asm/nonmatchings/main", func_00318710);

INCLUDE_ASM("asm/nonmatchings/main", func_00318768);

INCLUDE_ASM("asm/nonmatchings/main", func_00318A18);

s32 func_00318A28(s32 arg0) {
    return arg0 & 0x7FFFFFFF;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00318A38);

INCLUDE_ASM("asm/nonmatchings/main", func_00318A60);

void func_00318A88(s32 arg0, s32 arg1) {
    func_00254670(arg0, 0, arg1);
}

void func_00318A98(s32 arg0, s32 arg1) {
    func_00254670(arg0, arg1, 0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00318AA0);

INCLUDE_ASM("asm/nonmatchings/main", func_00318AC0);

INCLUDE_ASM("asm/nonmatchings/main", func_00318B88);

INCLUDE_ASM("asm/nonmatchings/main", func_00318CC0);

INCLUDE_ASM("asm/nonmatchings/main", func_00318E60);

INCLUDE_ASM("asm/nonmatchings/main", func_00318EC0);

INCLUDE_ASM("asm/nonmatchings/main", func_003190E0);

void func_00319128(void) {
    func_00255288();
}

void func_00319130(void) {
    func_00254C38();
}

INCLUDE_ASM("asm/nonmatchings/main", func_00319138);

INCLUDE_ASM("asm/nonmatchings/main", func_003191B8);

void func_003191D8(s32 arg0) {
    func_002552E0(arg0);
}

void func_003191E0(s32 arg0, s32 arg1) {
    func_00255308(arg0, arg1);
}

INCLUDE_ASM("asm/nonmatchings/main", func_003191E8);

INCLUDE_ASM("asm/nonmatchings/main", func_00319240);

INCLUDE_ASM("asm/nonmatchings/main", func_00319280);

INCLUDE_ASM("asm/nonmatchings/main", func_003192C8);

INCLUDE_ASM("asm/nonmatchings/main", func_00319340);

INCLUDE_ASM("asm/nonmatchings/main", func_003193E0);

INCLUDE_ASM("asm/nonmatchings/main", func_00319490);

INCLUDE_ASM("asm/nonmatchings/main", func_003194B0);

INCLUDE_ASM("asm/nonmatchings/main", func_003194D0);

s32 func_003194F8(void) {
    return D_005B495C;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00319508);

INCLUDE_ASM("asm/nonmatchings/main", func_00319558);

INCLUDE_ASM("asm/nonmatchings/main", func_003195C0);

INCLUDE_ASM("asm/nonmatchings/main", func_00319618);

INCLUDE_ASM("asm/nonmatchings/main", func_00319680);

INCLUDE_ASM("asm/nonmatchings/main", func_003196D8);

INCLUDE_ASM("asm/nonmatchings/main", func_00319738);

INCLUDE_ASM("asm/nonmatchings/main", func_003197A0);

INCLUDE_ASM("asm/nonmatchings/main", func_00319810);

INCLUDE_ASM("asm/nonmatchings/main", func_00319868);

INCLUDE_ASM("asm/nonmatchings/main", func_003198D0);

INCLUDE_ASM("asm/nonmatchings/main", func_00319938);

INCLUDE_ASM("asm/nonmatchings/main", func_003199A8);

INCLUDE_ASM("asm/nonmatchings/main", func_003199E8);

void func_00319A38(void) {
    func_00254208(-1);
}

void func_00319A40(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_00319A48);

void func_00319AB8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    func_00254220(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00319AC0);

INCLUDE_ASM("asm/nonmatchings/main", func_00319B00);

INCLUDE_ASM("asm/nonmatchings/main", func_00319B20);

INCLUDE_ASM("asm/nonmatchings/main", func_00319B40);

INCLUDE_ASM("asm/nonmatchings/main", func_00319B80);

INCLUDE_ASM("asm/nonmatchings/main", func_00319BC0);

INCLUDE_ASM("asm/nonmatchings/main", func_00319BF0);

INCLUDE_ASM("asm/nonmatchings/main", func_00319D88);

INCLUDE_ASM("asm/nonmatchings/main", func_00319F38);

INCLUDE_ASM("asm/nonmatchings/main", func_00319F80);

INCLUDE_ASM("asm/nonmatchings/main", func_0031A028);

s32 func_0031A078(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x8);
}

s32 func_0031A080(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0xc);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0031A088);

INCLUDE_ASM("asm/nonmatchings/main", func_0031A0B0);

INCLUDE_ASM("asm/nonmatchings/main", func_0031A148);

s32 func_0031A1B0(void) {
    return D_005B4AE8;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0031A1C0);

INCLUDE_ASM("asm/nonmatchings/main", func_0031A320);

INCLUDE_ASM("asm/nonmatchings/main", func_0031A340);

INCLUDE_ASM("asm/nonmatchings/main", func_0031A3B0);

INCLUDE_ASM("asm/nonmatchings/main", func_0031A438);

INCLUDE_ASM("asm/nonmatchings/main", func_0031A4A8);

INCLUDE_ASM("asm/nonmatchings/main", func_0031A520);

INCLUDE_ASM("asm/nonmatchings/main", func_0031A578);

INCLUDE_ASM("asm/nonmatchings/main", func_0031A5D8);

void func_0031A6A0(s32 arg0) {
    func_00254040(arg0 & 0xFF);
}

void func_0031A6A8(s32 arg0, s32 arg1) {
    func_00254068(arg0, arg1 & 0xFF);
}

void func_0031A6B0(s32 arg0, s32 arg1) {
    func_00254090(arg0 & 0xFF, arg1);
}

void func_0031A6B8(s32 arg0, s32 arg1, s32 arg2) {
    func_002540C0(arg0, arg1 & 0xFF, arg2);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0031A6C0);

INCLUDE_ASM("asm/nonmatchings/main", func_0031A6F0);

void func_0031A730(s32 arg0) {
    func_002549B8(arg0);
}

void func_0031A738(s32 arg0, s32 arg1) {
    func_002549E0(arg0, arg1);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0031A740);

INCLUDE_ASM("asm/nonmatchings/main", func_0031A788);

INCLUDE_ASM("asm/nonmatchings/main", func_0031A7D0);

INCLUDE_ASM("asm/nonmatchings/main", func_0031A7F8);

INCLUDE_ASM("asm/nonmatchings/main", func_0031A818);

void func_0031A848(s32 arg0) {
    func_00253F78(arg0);
}

void func_0031A850(s32 arg0, s32 arg1) {
    func_00253FA0(arg0, arg1);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0031A858);

INCLUDE_ASM("asm/nonmatchings/main", func_0031A8F0);

INCLUDE_ASM("asm/nonmatchings/main", func_0031A970);

INCLUDE_ASM("asm/nonmatchings/main", func_0031A9C8);

INCLUDE_ASM("asm/nonmatchings/main", func_0031AA30);

INCLUDE_ASM("asm/nonmatchings/main", func_0031AAA8);

INCLUDE_ASM("asm/nonmatchings/main", func_0031AB20);

INCLUDE_ASM("asm/nonmatchings/main", func_0031ABA8);

INCLUDE_ASM("asm/nonmatchings/main", func_0031ABF0);

s32 func_0031AC40(void) {
    return D_005B4AE2;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0031AC50);

INCLUDE_ASM("asm/nonmatchings/main", func_0031AC70);

INCLUDE_ASM("asm/nonmatchings/main", func_0031AC88);

void func_0031AD20(s32 arg0, s32 arg1) {
    func_002537E8(arg0, arg1);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0031AD28);

INCLUDE_ASM("asm/nonmatchings/main", func_0031AD48);

INCLUDE_ASM("asm/nonmatchings/main", func_0031AD68);

void func_0031AD88(void) {
    func_00253670();
}

void func_0031AD90(void) {
    func_00253908(1);
}

void func_0031AD98(void) {
    func_00253908(0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0031ADA0);

INCLUDE_ASM("asm/nonmatchings/main", func_0031ADC0);

INCLUDE_ASM("asm/nonmatchings/main", func_0031ADE8);

INCLUDE_ASM("asm/nonmatchings/main", func_0031AE18);

void func_0031AE58(s32 arg0, s32 arg1) {
    func_00127188(D_005B4B50, arg1);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0031AE68);

INCLUDE_ASM("asm/nonmatchings/main", func_0031AEC0);

INCLUDE_ASM("asm/nonmatchings/main", func_0031AF58);

void func_0031AFA8(s32 arg0) {
    D_005B4B74 = arg0;
}

s32 func_0031AFB8(void) {
    return D_005B4B74;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0031AFC8);

INCLUDE_ASM("asm/nonmatchings/main", func_0031B020);

INCLUDE_ASM("asm/nonmatchings/main", func_0031B038);

INCLUDE_ASM("asm/nonmatchings/main", func_0031B0F8);

INCLUDE_ASM("asm/nonmatchings/main", func_0031B170);

INCLUDE_ASM("asm/nonmatchings/main", func_0031B1E8);

INCLUDE_ASM("asm/nonmatchings/main", func_0031B240);

INCLUDE_ASM("asm/nonmatchings/main", func_0031B2A8);

INCLUDE_ASM("asm/nonmatchings/main", func_0031B300);

INCLUDE_ASM("asm/nonmatchings/main", func_0031B358);

INCLUDE_ASM("asm/nonmatchings/main", func_0031B3C0);

INCLUDE_ASM("asm/nonmatchings/main", func_0031B418);

INCLUDE_ASM("asm/nonmatchings/main", func_0031B470);

INCLUDE_ASM("asm/nonmatchings/main", func_0031B4F8);

INCLUDE_ASM("asm/nonmatchings/main", func_0031B540);

INCLUDE_ASM("asm/nonmatchings/main", func_0031B578);

INCLUDE_ASM("asm/nonmatchings/main", func_0031B5D0);

INCLUDE_ASM("asm/nonmatchings/main", func_0031B608);

void func_0031B660(s32 arg0) {
    D_005B4B6C = arg0;
}

s32 func_0031B670(void) {
    return D_005B4B6C;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0031B680);

INCLUDE_ASM("asm/nonmatchings/main", func_0031B6F0);

INCLUDE_ASM("asm/nonmatchings/main", func_0031B748);

INCLUDE_ASM("asm/nonmatchings/main", func_0031B770);

void func_0031B848(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_0031B850);

INCLUDE_ASM("asm/nonmatchings/main", func_0031BA70);

INCLUDE_ASM("asm/nonmatchings/main", func_0031BBA0);

INCLUDE_ASM("asm/nonmatchings/main", func_0031BDC0);

INCLUDE_ASM("asm/nonmatchings/main", func_0031BF48);

INCLUDE_ASM("asm/nonmatchings/main", func_0031C000);

INCLUDE_ASM("asm/nonmatchings/main", func_0031C070);

INCLUDE_ASM("asm/nonmatchings/main", func_0031C0D8);

s32 func_0031C138(void) {
    return D_00473A50;
}

s32 func_0031C148(void) {
    return D_00473968;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0031C158);

INCLUDE_ASM("asm/nonmatchings/main", func_0031C1A8);

INCLUDE_ASM("asm/nonmatchings/main", func_0031C218);

INCLUDE_ASM("asm/nonmatchings/main", func_0031C5E8);

s32 func_0031C610(void) {
    return D_0048CEA1;
}

s32 func_0031C620(void) {
    return D_00473A54;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0031C630);

INCLUDE_ASM("asm/nonmatchings/main", func_0031C658);

INCLUDE_ASM("asm/nonmatchings/main", func_0031C668);

void func_0031C680(void) {
    func_0031C658();
}

INCLUDE_ASM("asm/nonmatchings/main", func_0031C688);

INCLUDE_ASM("asm/nonmatchings/main", func_0031C6A8);

INCLUDE_ASM("asm/nonmatchings/main", func_0031C720);

INCLUDE_ASM("asm/nonmatchings/main", func_0031C738);

INCLUDE_ASM("asm/nonmatchings/main", func_0031C748);

s32 func_0031C758(void) {
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0031C760);

void *func_0031C8F0(void) {
    return &D_00473A70;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0031C900);

INCLUDE_ASM("asm/nonmatchings/main", func_0031C968);

INCLUDE_ASM("asm/nonmatchings/main", func_0031CBD8);

INCLUDE_ASM("asm/nonmatchings/main", func_0031CC98);

INCLUDE_ASM("asm/nonmatchings/main", func_0031CD60);

INCLUDE_ASM("asm/nonmatchings/main", func_0031CF48);

INCLUDE_ASM("asm/nonmatchings/main", func_0031D050);

INCLUDE_ASM("asm/nonmatchings/main", func_0031D138);

s32 func_0031D3D0(u8 *p, s32 b) {
    s32 f = b & 1;
    s32 r;
    func_0031CBD8(p + f * 0x28);
    if (f) r = ((s32 (*)(u8 *))func_0031D050)(p + 0x140);
    else r = ((s32 (*)(u8 *))func_0031D050)(p + 0x50);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0031D430);

INCLUDE_ASM("asm/nonmatchings/main", func_0031D4C8);

INCLUDE_ASM("asm/nonmatchings/main", func_0031D7E0);

INCLUDE_ASM("asm/nonmatchings/main", func_0031D9C8);

INCLUDE_ASM("asm/nonmatchings/main", func_0031DB08);

INCLUDE_ASM("asm/nonmatchings/main", func_0031DC88);

s32 func_0031E318(s32 a) {
    s32 r = GsGetIMR();
    GsPutIMR(a);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0031E358);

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

INCLUDE_ASM("asm/nonmatchings/main", func_0031E5B8);

s32 func_0031E5F0(u32 arg0) {
    if (arg0 < 10) return D_00473AB0[arg0];
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0031E618);

s32 func_0031E6F8(s32 arg0) {
    s32 old = D_00473AD8;
    D_00473AD8 = arg0;
    return old;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0031E708);

S20 *func_0031E8E0(S20 *d) {
    *d = D_00473B48;
    return d;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0031E918);

INCLUDE_ASM("asm/nonmatchings/main", func_0031E940);

INCLUDE_ASM("asm/nonmatchings/main", func_0031EA18);

INCLUDE_ASM("asm/nonmatchings/main", func_0031EB00);

INCLUDE_ASM("asm/nonmatchings/main", func_0031EBE8);

INCLUDE_ASM("asm/nonmatchings/main", func_0031ECB0);

INCLUDE_ASM("asm/nonmatchings/main", func_0031EDA0);

INCLUDE_ASM("asm/nonmatchings/main", func_0031EE90);

INCLUDE_ASM("asm/nonmatchings/main", func_0031EF58);

INCLUDE_ASM("asm/nonmatchings/main", func_0031F028);

s32 func_0031F070(u32 *arg0, u32 arg1) {
    u32 old = *arg0;
    *arg0 = arg1;
    return (old >> 8) & 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0031F088);

INCLUDE_ASM("asm/nonmatchings/main", func_0031F0A0);

INCLUDE_ASM("asm/nonmatchings/main", func_0031F0B8);

INCLUDE_ASM("asm/nonmatchings/main", func_0031F118);

INCLUDE_ASM("asm/nonmatchings/main", func_0031F168);

INCLUDE_ASM("asm/nonmatchings/main", func_0031F198);

INCLUDE_ASM("asm/nonmatchings/main", func_0031F1C8);

INCLUDE_ASM("asm/nonmatchings/main", func_0031F1D8);

INCLUDE_ASM("asm/nonmatchings/main", func_0031F1E8);

INCLUDE_ASM("asm/nonmatchings/main", func_0031F228);

INCLUDE_ASM("asm/nonmatchings/main", func_0031F238);

INCLUDE_ASM("asm/nonmatchings/main", func_0031F248);

INCLUDE_ASM("asm/nonmatchings/main", func_0031F328);

INCLUDE_ASM("asm/nonmatchings/main", func_0031F498);

INCLUDE_ASM("asm/nonmatchings/main", func_0031F4C8);

INCLUDE_ASM("asm/nonmatchings/main", func_0031F508);

INCLUDE_ASM("asm/nonmatchings/main", func_0031F550);

INCLUDE_ASM("asm/nonmatchings/main", func_0031F568);

INCLUDE_ASM("asm/nonmatchings/main", func_0031F5C8);

INCLUDE_ASM("asm/nonmatchings/main", func_0031F618);

INCLUDE_ASM("asm/nonmatchings/main", func_0031F648);

INCLUDE_ASM("asm/nonmatchings/main", func_0031F678);

INCLUDE_ASM("asm/nonmatchings/main", func_0031F688);

INCLUDE_ASM("asm/nonmatchings/main", func_0031F698);

INCLUDE_ASM("asm/nonmatchings/main", func_0031F6E0);

u16 func_0031F6F0(void) {
    u16 buf[8];
    func_0031F508(buf, 0x43A);
    return buf[0];
}

INCLUDE_ASM("asm/nonmatchings/main", func_0031F718);

INCLUDE_ASM("asm/nonmatchings/main", func_0031F8A8);

void func_0031F9F0(void) {
    *(volatile s32 *)0x10003810 = 1;
    *(volatile s32 *)0x10003820 = 6;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0031FA18);

s32 func_0031FA80(void) {
    if (func_0031FAF0() != 1) return 0;
    *(volatile s32 *)0x10003810 = 8;
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0031FAC0);

INCLUDE_ASM("asm/nonmatchings/main", func_0031FAE0);

s32 func_0031FAF0(void) {
    u32 v = *(volatile u32 *)0x10003800;
    if (!(v & 3)) return 0;
    if (v & 0x700) return 1;
    if (v & 0xC) return 2;
    return (v & 0x3000) ? 3 : 4;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0031FB40);

INCLUDE_ASM("asm/nonmatchings/main", func_0031FCC0);

void func_0031FD20(s32 *arg0, s32 arg1) {
    arg0[2] = 0;
    arg0[1] = arg1;
    arg0[0] = arg1;
}

void func_0031FD30(s32 *arg0) {
    arg0[0] = arg0[1];
    arg0[2] = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0031FD40);

void func_0031FD98(s32 **a, s32 b) {
    s32 *q;
    a[2] = (s32 *)func_0031FD40(a);
    q = a[0];
    *q++ = b | 0x10000000;
    a[3] = 0;
    a[0] = q + 1;
    *q = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0031FDF0);

INCLUDE_ASM("asm/nonmatchings/main", func_0031FE88);

void func_0031FEF8(s32 **a, s32 b) {
    s32 *q;
    a[2] = (s32 *)func_0031FD40(a);
    q = a[0];
    *q++ = b | 0x70000000;
    a[3] = 0;
    a[0] = q + 1;
    *q = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0031FF50);

INCLUDE_ASM("asm/nonmatchings/main", func_0031FFA8);

INCLUDE_ASM("asm/nonmatchings/main", func_0031FFD8);

INCLUDE_ASM("asm/nonmatchings/main", func_0031FFF0);

INCLUDE_ASM("asm/nonmatchings/main", func_00320098);

void func_00320118(s32 **arg0, s32 arg1) {
    *(*arg0)++ = arg1;
}

void func_00320130(s32 **arg0, s32 arg1) {
    *(*arg0)++ = arg1;
}

void func_00320148(s32 **arg0, s32 arg1) {
    *(*arg0)++ = arg1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00320160);

INCLUDE_ASM("asm/nonmatchings/main", func_003201B0);

INCLUDE_ASM("asm/nonmatchings/main", func_003201E0);

INCLUDE_ASM("asm/nonmatchings/main", func_00320210);

INCLUDE_ASM("asm/nonmatchings/main", func_00320258);

INCLUDE_ASM("asm/nonmatchings/main", func_00320278);

INCLUDE_ASM("asm/nonmatchings/main", func_003202A0);

INCLUDE_ASM("asm/nonmatchings/main", func_003202D8);

INCLUDE_ASM("asm/nonmatchings/main", func_00320320);

INCLUDE_ASM("asm/nonmatchings/main", func_00320390);

INCLUDE_ASM("asm/nonmatchings/main", func_003203B0);

INCLUDE_ASM("asm/nonmatchings/main", func_003203D0);

INCLUDE_ASM("asm/nonmatchings/main", func_003203F8);

INCLUDE_ASM("asm/nonmatchings/main", func_00320410);

INCLUDE_ASM("asm/nonmatchings/main", func_00320428);

INCLUDE_ASM("asm/nonmatchings/main", func_00320440);

INCLUDE_ASM("asm/nonmatchings/main", func_00320458);

INCLUDE_ASM("asm/nonmatchings/main", func_00320488);

INCLUDE_ASM("asm/nonmatchings/main", func_00320498);

INCLUDE_ASM("asm/nonmatchings/main", func_003204C0);

INCLUDE_ASM("asm/nonmatchings/main", func_003204D0);

INCLUDE_ASM("asm/nonmatchings/main", func_003204E0);

INCLUDE_ASM("asm/nonmatchings/main", func_003204F0);

INCLUDE_ASM("asm/nonmatchings/main", func_00320500);

INCLUDE_ASM("asm/nonmatchings/main", func_00320528);

INCLUDE_ASM("asm/nonmatchings/main", func_003205A0);

INCLUDE_ASM("asm/nonmatchings/main", func_00320648);

INCLUDE_ASM("asm/nonmatchings/main", func_003206F0);

void func_00320798(s32 a0, s32 a1, f32 *a2) {
    func_003205A0(a0, a1, a2[2]);
    func_003206F0(a0, a0, a2[1]);
    func_00320648(a0, a0, a2[0]);
}

INCLUDE_ASM("asm/nonmatchings/main", func_003207E8);

INCLUDE_ASM("asm/nonmatchings/main", func_00320810);

INCLUDE_ASM("asm/nonmatchings/main", func_003208C0);

void func_00320980(u8 *p, s32 a, s32 b, s32 c, s32 d) {
    func_00320488(p, a);
    func_00320488(p + 0x10, b);
    func_00320488(p + 0x20, c);
    func_00320488(p + 0x30, d);
}

INCLUDE_ASM("asm/nonmatchings/main", func_003209E8);

INCLUDE_ASM("asm/nonmatchings/main", func_00320AF0);

INCLUDE_ASM("asm/nonmatchings/main", func_00320C80);

INCLUDE_ASM("asm/nonmatchings/main", func_00320CD8);

void func_00320D20(f32 *arg0, f32 *arg1) {
    arg0[0] = arg1[0];
    arg0[1] = arg1[1];
    arg0[2] = arg1[2];
}

INCLUDE_ASM("asm/nonmatchings/main", func_00320D40);

INCLUDE_ASM("asm/nonmatchings/main", func_00320D70);

INCLUDE_ASM("asm/nonmatchings/main", func_00320D88);

INCLUDE_ASM("asm/nonmatchings/main", func_00320DD0);

INCLUDE_ASM("asm/nonmatchings/main", func_00320E30);

INCLUDE_ASM("asm/nonmatchings/main", func_00320EC0);

INCLUDE_ASM("asm/nonmatchings/main", func_00320F20);

INCLUDE_ASM("asm/nonmatchings/main", func_00321050);

INCLUDE_ASM("asm/nonmatchings/main", func_00321190);

INCLUDE_ASM("asm/nonmatchings/main", func_00321230);

INCLUDE_ASM("asm/nonmatchings/main", func_003212B0);

INCLUDE_ASM("asm/nonmatchings/main", func_00321498);

INCLUDE_ASM("asm/nonmatchings/main", func_00321550);

INCLUDE_ASM("asm/nonmatchings/main", func_003215B0);

INCLUDE_ASM("asm/nonmatchings/main", func_00321600);

INCLUDE_ASM("asm/nonmatchings/main", func_00321680);

void func_003216F8(u32 arg0, u8 *arg1) {
    if (arg0 < 8) { func_0034062C((s32)arg1, D_00473BB8[arg0]);
    return;
    } *arg1 = D_0048D548;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00321730);

INCLUDE_ASM("asm/nonmatchings/main", func_00321798);

INCLUDE_ASM("asm/nonmatchings/main", func_003217E8);

INCLUDE_ASM("asm/nonmatchings/main", func_00321820);

INCLUDE_ASM("asm/nonmatchings/main", func_00321940);

INCLUDE_ASM("asm/nonmatchings/main", func_00321A60);

INCLUDE_ASM("asm/nonmatchings/main", func_00321B98);

INCLUDE_ASM("asm/nonmatchings/main", func_00321C50);

INCLUDE_ASM("asm/nonmatchings/main", func_00321D08);

INCLUDE_ASM("asm/nonmatchings/main", func_00321DE0);

INCLUDE_ASM("asm/nonmatchings/main", func_00321E98);

INCLUDE_ASM("asm/nonmatchings/main", func_00321F48);

INCLUDE_ASM("asm/nonmatchings/main", func_00321FA8);

INCLUDE_ASM("asm/nonmatchings/main", func_00322000);

INCLUDE_ASM("asm/nonmatchings/main", func_00322058);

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

INCLUDE_ASM("asm/nonmatchings/main", func_003222C8);

INCLUDE_ASM("asm/nonmatchings/main", func_00322480);

INCLUDE_ASM("asm/nonmatchings/main", func_003224B0);

INCLUDE_ASM("asm/nonmatchings/main", func_00322568);

INCLUDE_ASM("asm/nonmatchings/main", func_00322628);

s32 func_00322760(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_00322628(arg0, arg1, arg2, 0x40);
    if (r == 0) D_00473BF8 = 0xB;
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00322798);

INCLUDE_ASM("asm/nonmatchings/main", func_00322850);

INCLUDE_ASM("asm/nonmatchings/main", func_00322928);

INCLUDE_ASM("asm/nonmatchings/main", func_003229B8);

INCLUDE_ASM("asm/nonmatchings/main", func_00322AD8);

INCLUDE_ASM("asm/nonmatchings/main", func_00322C58);

void func_00322C80(u16 a) {
    SetAlarm(a, func_00322C58, GetThreadId());
    SleepThread();
}

INCLUDE_ASM("asm/nonmatchings/main", func_00322CC8);

void func_00322DA8(u32 a) {
    u8 *b = (u8 *)(a | 0x20000000);
    if (D_005B4F68) *D_005B4F68 = *(s32 *)b;
    if (D_005B4F6C) *D_005B4F6C = *(s32 *)(b + 4);
    if (D_005B4F70) *D_005B4F70 = *(s32 *)(b + 0x90);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00322E00);

INCLUDE_ASM("asm/nonmatchings/main", func_00322F88);

INCLUDE_ASM("asm/nonmatchings/main", func_003230E0);

INCLUDE_ASM("asm/nonmatchings/main", func_00323168);

INCLUDE_ASM("asm/nonmatchings/main", func_003232B8);

INCLUDE_ASM("asm/nonmatchings/main", func_00323380);

INCLUDE_ASM("asm/nonmatchings/main", func_003234A8);

INCLUDE_ASM("asm/nonmatchings/main", func_00323560);

INCLUDE_ASM("asm/nonmatchings/main", func_00323738);

INCLUDE_ASM("asm/nonmatchings/main", func_003238A0);

INCLUDE_ASM("asm/nonmatchings/main", func_00323968);

INCLUDE_ASM("asm/nonmatchings/main", func_00323A80);

void func_00323AA8(s32 a) {
    s32 s[6];
    s32 id;
    u16 t = a;
    s[1] = 1;
    s[2] = 0;
    s[5] = 0;
    id = CreateSema(s);
    SetAlarm(t, func_00323A80, id);
    WaitSema(id);
    DeleteSema(id);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00323B10);

INCLUDE_ASM("asm/nonmatchings/main", func_00323B68);

INCLUDE_ASM("asm/nonmatchings/main", func_00323C08);

INCLUDE_ASM("asm/nonmatchings/main", func_00323CC8);

INCLUDE_ASM("asm/nonmatchings/main", func_00323DA0);

INCLUDE_ASM("asm/nonmatchings/main", func_00323E40);

INCLUDE_ASM("asm/nonmatchings/main", func_00323ED8);

INCLUDE_ASM("asm/nonmatchings/main", func_00323F58);

void func_00323FC8(void) {
    void (*fn)(s32) = (void (*)(s32))D_005B6544;
    if (fn && !D_00473C24) fn(D_005B6548);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00324008);

INCLUDE_ASM("asm/nonmatchings/main", func_00324070);

INCLUDE_ASM("asm/nonmatchings/main", func_00324370);

INCLUDE_ASM("asm/nonmatchings/main", func_003244E0);

INCLUDE_ASM("asm/nonmatchings/main", func_00324578);

INCLUDE_ASM("asm/nonmatchings/main", func_00324618);

INCLUDE_ASM("asm/nonmatchings/main", func_00324688);

INCLUDE_ASM("asm/nonmatchings/main", func_003247F8);

INCLUDE_ASM("asm/nonmatchings/main", func_00324AD8);

INCLUDE_ASM("asm/nonmatchings/main", func_00324CD0);

INCLUDE_ASM("asm/nonmatchings/main", func_00324D98);

INCLUDE_ASM("asm/nonmatchings/main", func_00324F78);

INCLUDE_ASM("asm/nonmatchings/main", func_00325048);

INCLUDE_ASM("asm/nonmatchings/main", func_003250F8);

INCLUDE_ASM("asm/nonmatchings/main", func_00325190);

INCLUDE_ASM("asm/nonmatchings/main", func_00325228);

INCLUDE_ASM("asm/nonmatchings/main", func_003252E0);

INCLUDE_ASM("asm/nonmatchings/main", func_00325398);

INCLUDE_ASM("asm/nonmatchings/main", func_00325450);

s32 func_00325548(s32 arg0, s32 arg1, s32 arg2) {
    s32 r;
    D_00475670 = 0;
    r = func_003258C0(arg0, arg1, arg2, 5, D_005B67D8);
    return r;
}

s32 func_00325578(s32 arg0, s32 arg1) {
    s32 r;
    D_00475670 = 1;
    r = func_003258C0(arg0, 0, 0, 1, (u8 *)arg1);
    return r;
}

s32 func_003255B0(s32 arg0) {
    s32 r = func_003258C0(arg0, 0, 0, 9, D_005B67D8);
    return r;
}

s32 func_003255E0(s32 arg0) {
    s32 r = func_003258C0(arg0, 0, 0, 4, D_005B67D8);
    return r;
}

s32 func_00325610(void) {
    s32 r;
    D_00475670 = 0;
    r = func_003258C0(0, 0, 0, 3, D_005B67D8);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00325648);

s32 func_003257D0(void) {
    s32 r;
    D_00475670 = 0;
    if (D_00473C10 > 0) func_0034B160(D_0048D8A8);
    r = func_003258C0(0, 0, 0, 7, D_005B67D8);
    return r;
}

s32 func_00325820(void) {
    s32 r;
    D_00475670 = 1;
    if (D_00473C10 > 0) func_0034B160(D_0048D8C0);
    r = func_003258C0(0, 0, 0, 8, D_005B67D8);
    return r;
}

s32 func_00325878(void) {
    s32 r;
    if (D_00473C10 > 0) func_0034B160(D_0048D8D8);
    r = func_003258C0(0, 0, 0, 6, D_005B67D8);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_003258C0);

void func_00325A28(s32 v) {
    func_00351200();
    *(volatile u32 *)0x1000F590 = *(volatile u32 *)0x1000F520 | 0x10000;
    *(volatile s32 *)0x1000B000 = v;
    *(volatile u32 *)0x1000F590 = *(volatile u32 *)0x1000F520 & ~0x10000;
    func_00351248();
}

void func_00325A90(s32 v) {
    func_00351200();
    *(volatile u32 *)0x1000F590 = *(volatile u32 *)0x1000F520 | 0x10000;
    *(volatile s32 *)0x1000B400 = v;
    *(volatile u32 *)0x1000F590 = *(volatile u32 *)0x1000F520 & ~0x10000;
    func_00351248();
}

INCLUDE_ASM("asm/nonmatchings/main", func_00325AF8);

INCLUDE_ASM("asm/nonmatchings/main", func_00325BE0);

INCLUDE_ASM("asm/nonmatchings/main", func_00325D30);

void func_00325D98(s32 v) {
    func_00351200();
    *(volatile u32 *)0x1000F590 = *(volatile u32 *)0x1000F520 | 0x10000;
    *(volatile s32 *)0x1000B400 = v;
    *(volatile u32 *)0x1000F590 = *(volatile u32 *)0x1000F520 & ~0x10000;
    func_00351248();
}

INCLUDE_ASM("asm/nonmatchings/main", func_00325E00);

INCLUDE_ASM("asm/nonmatchings/main", func_00326038);

INCLUDE_ASM("asm/nonmatchings/main", func_00326608);

INCLUDE_ASM("asm/nonmatchings/main", func_00326940);

INCLUDE_ASM("asm/nonmatchings/main", func_00326D30);

INCLUDE_ASM("asm/nonmatchings/main", func_00327A58);

INCLUDE_ASM("asm/nonmatchings/main", func_00327F78);

INCLUDE_ASM("asm/nonmatchings/main", func_00328280);

INCLUDE_ASM("asm/nonmatchings/main", func_003286B0);

INCLUDE_ASM("asm/nonmatchings/main", func_00328998);

INCLUDE_ASM("asm/nonmatchings/main", func_00328BE8);

INCLUDE_ASM("asm/nonmatchings/main", func_00328FC8);

INCLUDE_ASM("asm/nonmatchings/main", func_00329100);

INCLUDE_ASM("asm/nonmatchings/main", func_00329350);

INCLUDE_ASM("asm/nonmatchings/main", func_00329EB8);

INCLUDE_ASM("asm/nonmatchings/main", func_0032A090);

INCLUDE_ASM("asm/nonmatchings/main", func_0032A1E8);

INCLUDE_ASM("asm/nonmatchings/main", func_0032AB38);

INCLUDE_ASM("asm/nonmatchings/main", func_0032AC40);

INCLUDE_ASM("asm/nonmatchings/main", func_0032AED8);

INCLUDE_ASM("asm/nonmatchings/main", func_0032B2E8);

INCLUDE_ASM("asm/nonmatchings/main", func_0032B330);

INCLUDE_ASM("asm/nonmatchings/main", func_0032B438);

INCLUDE_ASM("asm/nonmatchings/main", func_0032B470);

INCLUDE_ASM("asm/nonmatchings/main", func_0032B490);

INCLUDE_ASM("asm/nonmatchings/main", func_0032B668);

s32 func_0032B6A0(u8 *arg0) {
    s64 v = *(s64 *)(arg0 + 8);
    func_00338BD0(v, v);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0032B6C8);

INCLUDE_ASM("asm/nonmatchings/main", func_0032B8C8);

INCLUDE_ASM("asm/nonmatchings/main", func_0032BA80);

INCLUDE_ASM("asm/nonmatchings/main", func_0032BB78);

INCLUDE_ASM("asm/nonmatchings/main", func_0032BE20);

INCLUDE_ASM("asm/nonmatchings/main", func_0032BE50);

INCLUDE_ASM("asm/nonmatchings/main", func_0032BF38);

INCLUDE_ASM("asm/nonmatchings/main", func_0032BF58);

INCLUDE_ASM("asm/nonmatchings/main", func_0032C040);

INCLUDE_ASM("asm/nonmatchings/main", func_0032C068);

INCLUDE_ASM("asm/nonmatchings/main", func_0032C1C8);

INCLUDE_ASM("asm/nonmatchings/main", func_0032C2B8);

INCLUDE_ASM("asm/nonmatchings/main", func_0032C340);

INCLUDE_ASM("asm/nonmatchings/main", func_0032C430);

INCLUDE_ASM("asm/nonmatchings/main", func_0032C548);

INCLUDE_ASM("asm/nonmatchings/main", func_0032C668);

INCLUDE_ASM("asm/nonmatchings/main", func_0032CA98);

INCLUDE_ASM("asm/nonmatchings/main", func_0032CBA8);

INCLUDE_ASM("asm/nonmatchings/main", func_0032CCA8);

INCLUDE_ASM("asm/nonmatchings/main", func_0032CDD0);

INCLUDE_ASM("asm/nonmatchings/main", func_0032CF10);

INCLUDE_ASM("asm/nonmatchings/main", func_0032D030);

INCLUDE_ASM("asm/nonmatchings/main", func_0032D368);

INCLUDE_ASM("asm/nonmatchings/main", func_0032DA18);

INCLUDE_ASM("asm/nonmatchings/main", func_0032DE38);

INCLUDE_ASM("asm/nonmatchings/main", func_0032DFC8);

INCLUDE_ASM("asm/nonmatchings/main", func_0032E040);

INCLUDE_ASM("asm/nonmatchings/main", func_0032E0D8);

INCLUDE_ASM("asm/nonmatchings/main", func_0032E190);

INCLUDE_ASM("asm/nonmatchings/main", func_0032E260);

INCLUDE_ASM("asm/nonmatchings/main", func_0032E310);

INCLUDE_ASM("asm/nonmatchings/main", func_0032E3C8);

INCLUDE_ASM("asm/nonmatchings/main", func_0032E4C0);

INCLUDE_ASM("asm/nonmatchings/main", func_0032E5C0);

INCLUDE_ASM("asm/nonmatchings/main", func_0032E668);

INCLUDE_ASM("asm/nonmatchings/main", func_0032E718);

INCLUDE_ASM("asm/nonmatchings/main", func_0032E800);

INCLUDE_ASM("asm/nonmatchings/main", func_0032E8E8);

INCLUDE_ASM("asm/nonmatchings/main", func_0032E9C8);

INCLUDE_ASM("asm/nonmatchings/main", func_0032EA98);

INCLUDE_ASM("asm/nonmatchings/main", func_0032EBC0);

INCLUDE_ASM("asm/nonmatchings/main", func_0032ECD8);

INCLUDE_ASM("asm/nonmatchings/main", func_0032ED38);

void func_0032ED98(s32 arg0) {
    *(volatile u32 *)0x10002010 = (*(volatile u32 *)0x10002010 & 0xFF7FFFFF) | (arg0 << 23);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0032EDC0);

s32 func_0032EFA8(void) {
    s32 r = func_00330178(3);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0032EFC8);

INCLUDE_ASM("asm/nonmatchings/main", func_0032F150);

INCLUDE_ASM("asm/nonmatchings/main", func_0032F260);

INCLUDE_ASM("asm/nonmatchings/main", func_0032F388);

INCLUDE_ASM("asm/nonmatchings/main", func_0032F4B0);

INCLUDE_ASM("asm/nonmatchings/main", func_0032F6B0);

INCLUDE_ASM("asm/nonmatchings/main", func_0032F780);

INCLUDE_ASM("asm/nonmatchings/main", func_0032FCA8);

INCLUDE_ASM("asm/nonmatchings/main", func_0032FD30);

INCLUDE_ASM("asm/nonmatchings/main", func_0032FEB0);

INCLUDE_ASM("asm/nonmatchings/main", func_0032FFF0);

INCLUDE_ASM("asm/nonmatchings/main", func_00330020);

INCLUDE_ASM("asm/nonmatchings/main", func_003300C8);

INCLUDE_ASM("asm/nonmatchings/main", func_00330178);

INCLUDE_ASM("asm/nonmatchings/main", func_00330330);

INCLUDE_ASM("asm/nonmatchings/main", func_00330468);

INCLUDE_ASM("asm/nonmatchings/main", func_00330580);

INCLUDE_ASM("asm/nonmatchings/main", func_003306E8);

INCLUDE_ASM("asm/nonmatchings/main", func_00330750);

INCLUDE_ASM("asm/nonmatchings/main", func_003307C0);

INCLUDE_ASM("asm/nonmatchings/main", func_003308E8);

INCLUDE_ASM("asm/nonmatchings/main", func_003309B8);

INCLUDE_ASM("asm/nonmatchings/main", func_00330A68);

void func_00330C98(void) {
    while (func_00330580(1) != 0) func_00330468(8);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00330CD0);

INCLUDE_ASM("asm/nonmatchings/main", func_00330DB0);

INCLUDE_ASM("asm/nonmatchings/main", func_00330E98);

INCLUDE_ASM("asm/nonmatchings/main", func_00330F48);

INCLUDE_ASM("asm/nonmatchings/main", func_00331038);

INCLUDE_ASM("asm/nonmatchings/main", func_003310E8);

INCLUDE_ASM("asm/nonmatchings/main", func_003311C8);

INCLUDE_ASM("asm/nonmatchings/main", func_00331280);

INCLUDE_ASM("asm/nonmatchings/main", func_00331660);

INCLUDE_ASM("asm/nonmatchings/main", func_00331700);

void func_003318F0(void) {
    u8 *p = *(u8 **)((u8 *)D_004758D4 + 0x40);
    if (*(s32 *)(p + 8) != 2) { s32 v = D_00475A04;
    *(s32 *)(p + 8) = 2;
    *(s32 *)(p + 0xAC) = v;
    } D_00476180 = 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00331928);

INCLUDE_ASM("asm/nonmatchings/main", func_00331AC0);

INCLUDE_ASM("asm/nonmatchings/main", func_00331BD8);

INCLUDE_ASM("asm/nonmatchings/main", func_00331D98);

INCLUDE_ASM("asm/nonmatchings/main", func_00331E80);

INCLUDE_ASM("asm/nonmatchings/main", func_00331FC8);

INCLUDE_ASM("asm/nonmatchings/main", func_00332188);

INCLUDE_ASM("asm/nonmatchings/main", func_00332260);

INCLUDE_ASM("asm/nonmatchings/main", func_003324B8);

s32 func_003324F0(u64 *arg0, s32 arg1) {
    return *arg0 >> (64 - arg1);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00332510);

s32 func_003325A8(u64 *a, s32 b) {
    s32 r = func_003324F0(a, b);
    func_00332510(a, b);
    return r;
}

s32 func_003325F8(u64 *a) {
    s32 r = func_003324F0(a, 1);
    func_00332510(a, 1);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00332640);

u32 func_00332698(s32 *arg0, s32 arg1) {
    u32 v = arg0[2] + (arg1 >> 3);
    if (v >= (u32)arg0[9]) v -= arg0[10];
    return v;
}

INCLUDE_ASM("asm/nonmatchings/main", func_003326C8);

INCLUDE_ASM("asm/nonmatchings/main", func_00332750);

INCLUDE_ASM("asm/nonmatchings/main", func_00332950);

s32 func_00332C40(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_00332950(arg0, arg1, arg2, 0, -1);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00332C60);

INCLUDE_ASM("asm/nonmatchings/main", func_00332D58);

INCLUDE_ASM("asm/nonmatchings/main", func_00332EA8);

INCLUDE_ASM("asm/nonmatchings/main", func_00332F18);

INCLUDE_ASM("asm/nonmatchings/main", func_003334A0);

INCLUDE_ASM("asm/nonmatchings/main", func_00333540);

s32 func_00333780(void) {
    return 1;
}

void func_00333788(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = (arg2 + 0x13) / 16 * 16;
    D_004758D8 = arg1;
    D_00475A00 = v;
    func_003342B8(arg1, v);
}

s32 func_003337C0(u8 *p, u32 b, s32 c) {
    s32 r;
    u8 *q = *(u8 **)(p + 0x40);
    *(s32 *)(q + 0xB0) = 1;
    *(u32 *)(q + 0xD8) = (b & 0x0FFFFFFF) | 0x20000000;
    *(s32 *)(q + 0xE4) = c;
    *(s32 *)(q + 0xE0) = 0;
    *(s32 *)(q + 0xDC) = 0;
    r = func_00333BA0(p);
    return r;
}

s32 func_00333808(u8 *p, u32 b, s32 c) {
    s32 r;
    u8 *q = *(u8 **)(p + 0x40);
    *(s32 *)(q + 0xE4) = c;
    *(u32 *)(q + 0xD8) = (b & 0x0FFFFFFF) | 0x20000000;
    *(s32 *)(q + 0xB0) = 0;
    *(s32 *)(q + 0xE0) = 0;
    *(s32 *)(q + 0xDC) = 0;
    r = func_00333BA0(p);
    return r;
}

s32 func_00333850(u8 *p, u32 a1, s32 a2, s32 a3) {
    u8 *q = *(u8 **)(p + 0x40);
    s32 r;
    *(s32 *)(q + 0xE0) = a3 * 16;
    *(u32 *)(q + 0xD8) = (a1 & 0x0FFFFFFF) | 0x20000000;
    *(s32 *)(q + 0xE4) = a2 * a3;
    *(s32 *)(q + 0xDC) = a2 * 16;
    *(s32 *)(q + 0xB0) = 0;
    r = func_00333BA0(p);
    return r;
}

void func_003338A0(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *p = *(u8 **)(arg0 + 0x40);
    *(s32 *)(p + 0x94) = arg1;
    *(s32 *)(p + 0x98) = arg2;
    *(s32 *)(p + 0x9C) = arg3;
}

void func_003338B8(u8 *arg0, s32 *arg1, s32 *arg2, s32 *arg3) {
    u8 *p = *(u8 **)(arg0 + 0x40);
    *arg1 = *(s32 *)(p + 0x94);
    *arg2 = *(s32 *)(p + 0x98);
    *arg3 = *(s32 *)(p + 0x9C);
}

s32 func_003338D8(void *arg0) {
    return *(s32 *)(*(u8 **)((u8 *)arg0 + 0x40) + 0x0);
}

s32 func_003338E8(void *arg0) {
    return *(s32 *)(*(u8 **)((u8 *)arg0 + 0x40) + 4) == 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_003338F8);

INCLUDE_ASM("asm/nonmatchings/main", func_00333938);

INCLUDE_ASM("asm/nonmatchings/main", func_003339A0);

INCLUDE_ASM("asm/nonmatchings/main", func_003339C8);

s32 func_00333A18(s32 arg0) {
    s32 buf[8];
    s32 r;
    buf[0] = 1;
    r = func_003339C8(arg0, buf);
    return r;
}

void func_00333A40(u8 *arg0, s64 arg1) {
    u8 *p = *(u8 **)(arg0 + 0x40);
    *(s32 *)(p + 0x70) = 1;
    *(s64 *)(p + 0x78) = arg1;
}

void func_00333A58(void *arg0) {
    u8 *p = *(u8 **)((u8 *)arg0 + 0x40);
    *(s32 *)(p + 0x70) = 0;
    *(s64 *)(p + 0x78) = 0;
}

void func_00333A68(s32 arg0) {
    *(s32 *)(*(u8 **)(D_004758D4 + 0x40) + 0xD8) = arg0;
}

s32 func_00333A80(void *arg0) {
    return *(s32 *)(*(u8 **)((u8 *)arg0 + 0x40) + 0xCC);
}

s32 func_00333A90(void *arg0) {
    return *(s32 *)(*(u8 **)((u8 *)arg0 + 0x40) + 0xD0);
}

void *func_00333AA0(void *arg0) {
    return *(u8 **)((u8 *)arg0 + 0x40) + 0xB4;
}

void *func_00333AB0(void *arg0) {
    return *(u8 **)((u8 *)arg0 + 0x40) + 0xB4;
}

s32 func_00333AC0(void *arg0, s32 arg1) {
    u8 *p = *(u8 **)((u8 *)arg0 + 0x40);
    s32 old = *(s32 *)(p + 0xE8);
    *(s32 *)(p + 0xE8) = arg1;
    return old;
}

void func_00333AD0(u8 *arg0, s64 arg1) {
    u8 *p = *(u8 **)(arg0 + 0x40);
    *(s64 *)(p + 0xF0) = arg1;
    *(s32 *)(p + 0xF8) = 1;
}

void func_00333AE8(s32 *arg0, s32 arg1, s32 arg2) {
    arg0[0] = arg1;
    arg0[1] = arg2;
    arg0[2] = arg1;
    arg0[3] = arg1;
}

void func_00333B00(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0xC) = *(s32 *)((u8 *)arg0 + 0x8);
}

void func_00333B10(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0x8) = *(s32 *)((u8 *)arg0 + 0xC);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00333B20);

s32 func_00333B88(s32 *arg0) {
    return arg0[0] + arg0[1] - arg0[2];
}

INCLUDE_ASM("asm/nonmatchings/main", func_00333BA0);

INCLUDE_ASM("asm/nonmatchings/main", func_00333D28);

INCLUDE_ASM("asm/nonmatchings/main", func_00333E50);

INCLUDE_ASM("asm/nonmatchings/main", func_00333E90);

INCLUDE_ASM("asm/nonmatchings/main", func_00334000);

void func_00334070(void) {
    D_004761B0 = 0;
    func_0032ED98(1);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00334080);

INCLUDE_ASM("asm/nonmatchings/main", func_00334108);

INCLUDE_ASM("asm/nonmatchings/main", func_00334158);

void func_00334220(s32 arg0) {
    func_0033ED50(D_0048EBA8, arg0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00334230);

void func_00334260(s32 a) {
    s32 b[4];
    u8 *t = (u8 *)D_004758D4;
    if (t && *(u8 **)(t + 0x40) && *(s32 *)(*(u8 **)(t + 0x40) + 0xC)) { b[1] = a;
    b[0] = 0;
    func_003339C8((s32)t, b);
    } else func_00334220(a);
}

INCLUDE_ASM("asm/nonmatchings/main", func_003342B8);

s32 func_00334390(s32 *arg0, s32 arg1, s32 arg2) {
    arg0[1] = arg1;
    arg0[3] = arg1 >> 4;
    arg0[2] = arg2;
    arg0[4] = arg2 >> 4;
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_003343B0);

INCLUDE_ASM("asm/nonmatchings/main", func_00334508);

INCLUDE_ASM("asm/nonmatchings/main", func_00334850);

INCLUDE_ASM("asm/nonmatchings/main", func_00334938);

INCLUDE_ASM("asm/nonmatchings/main", func_003349F8);

INCLUDE_ASM("asm/nonmatchings/main", func_00334B60);

void func_00334C00(void) {
    func_00334260(D_0048EC18);
}

void func_00334C10(void) {
    func_00334260(D_0048EC48);
}

void func_00334C20(void) {
    func_00334260(D_0048EC60);
}

void func_00334C30(void) {
    func_00334260(D_0048EC98);
}

void func_00334C40(void *arg0) {
    func_00325AF8(*(u8 **)((u8 *)arg0 + 0x40) + 0x4C);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00334C50);

INCLUDE_ASM("asm/nonmatchings/main", func_00334C68);

INCLUDE_ASM("asm/nonmatchings/main", func_00334CA0);

INCLUDE_ASM("asm/nonmatchings/main", func_00334CD0);

INCLUDE_ASM("asm/nonmatchings/main", func_00334DE0);

INCLUDE_ASM("asm/nonmatchings/main", func_00334FB8);

INCLUDE_ASM("asm/nonmatchings/main", func_003350A8);

INCLUDE_ASM("asm/nonmatchings/main", func_003355D8);

INCLUDE_ASM("asm/nonmatchings/main", func_00335630);

void func_003356E0(void) {
    if (!D_005BB190) { D_005BB190 = 1;
    func_00335630();
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_00335700);

INCLUDE_ASM("asm/nonmatchings/main", func_00335DF0);

void func_00335E00(void) {
    ((void (*)(void))D_0047621C)();
}

s32 func_00335E28(s32 arg0, s32 arg1, s32 arg2) {
    return func_003404E8(arg0, arg1) ? 0 : arg2;
}

void func_00335E58(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_00335E60);

s32 func_00335EB8(void) {
    s32 r = ((s32 (*)(void))D_00476220)();
    return r;
}

s32 func_00335EE0(void) {
    return ((s32 (*)(void))D_00476220)() + 8;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00335F08);

INCLUDE_ASM("asm/nonmatchings/main", func_00335F30);

s32 func_00335F98(void) {
    return ((s32 (*)(void))D_00476220)() + 4;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00335FC0);

s32 func_00336298(void *arg0) {
    return *(s16 *)((u8 *)arg0 + 0x6);
}

s32 func_003362A0(void *arg0) {
    return *(s16 *)((u8 *)arg0 + 0x4);
}

INCLUDE_ASM("asm/nonmatchings/main", func_003362A8);

INCLUDE_ASM("asm/nonmatchings/main", func_00336380);

INCLUDE_ASM("asm/nonmatchings/main", func_003364C8);

INCLUDE_ASM("asm/nonmatchings/main", func_00336550);

INCLUDE_ASM("asm/nonmatchings/main", func_003365D0);

void func_00336660(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_00336668);

INCLUDE_ASM("asm/nonmatchings/main", func_00336998);

INCLUDE_ASM("asm/nonmatchings/main", func_00336B78);

INCLUDE_ASM("asm/nonmatchings/main", func_00336D60);

INCLUDE_ASM("asm/nonmatchings/main", func_00336D90);

INCLUDE_ASM("asm/nonmatchings/main", func_00336E88);

INCLUDE_ASM("asm/nonmatchings/main", func_00336F20);

INCLUDE_ASM("asm/nonmatchings/main", func_00337000);

INCLUDE_ASM("asm/nonmatchings/main", func_00337668);

INCLUDE_ASM("asm/nonmatchings/main", func_003376C8);

INCLUDE_ASM("asm/nonmatchings/main", func_00337C98);

INCLUDE_ASM("asm/nonmatchings/main", func_003381D8);

INCLUDE_ASM("asm/nonmatchings/main", func_00338308);

INCLUDE_ASM("asm/nonmatchings/main", func_003383A8);

s32 func_003385E8(s64 a, s64 b) {
    u8 x[0x20];
    u8 y[0x20];
    u8 z[0x20];
    s32 r;
    func_00338308(&a, x);
    func_00338308(&b, y);
    r = func_003381D8(func_003383A8(x, y, z));
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00338640);

INCLUDE_ASM("asm/nonmatchings/main", func_003386A8);

INCLUDE_ASM("asm/nonmatchings/main", func_00338950);

INCLUDE_ASM("asm/nonmatchings/main", func_00338AB8);

s32 func_00338BD0(s64 a, s64 b) {
    u8 x[0x20];
    u8 y[0x20];
    s32 r;
    func_00338308(&a, x);
    func_00338308(&b, y);
    r = func_00338AB8(x, y);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00338C20);

INCLUDE_ASM("asm/nonmatchings/main", func_00338CD8);

INCLUDE_ASM("asm/nonmatchings/main", func_00338D70);

INCLUDE_ASM("asm/nonmatchings/main", func_00338E10);

INCLUDE_ASM("asm/nonmatchings/main", func_00338E48);

INCLUDE_ASM("asm/nonmatchings/main", func_00338E78);

INCLUDE_ASM("asm/nonmatchings/main", func_00338ED0);

s32 func_00338F08(s32 arg0) {
    s32 old = D_00476814;
    D_00476814 = arg0;
    return old;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00338F18);

s32 func_00338F58(void) {
    return *(s32 *)((u8 *)func_00335EE0() + 0x0);
}

u8 *func_00338F78(void) {
    u8 *p = *(u8 **)func_00335EE0();
    *(s32 *)(p + 0x14) = 1;
    *(s64 *)(p + 0x20) += 1;
    return p;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00338FB0);

INCLUDE_ASM("asm/nonmatchings/main", func_00338FD8);

INCLUDE_ASM("asm/nonmatchings/main", func_00338FF8);

INCLUDE_ASM("asm/nonmatchings/main", func_00339068);

INCLUDE_ASM("asm/nonmatchings/main", func_003390F8);

INCLUDE_ASM("asm/nonmatchings/main", func_003391C0);

INCLUDE_ASM("asm/nonmatchings/main", func_003391F0);

s32 func_003394E0(u8 **arg0) {
    return *((s32 *(*)(u8 **))*(s32 *)(*arg0 + 4))(arg0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00339508);

void **func_00339538(void **arg0) {
    *arg0 = D_0048F230;
    return arg0;
}

void **func_00339550(void) {
    if (!D_005BB1D0) { func_003395E8();
    func_0033B520((void **)&D_005BB1D0, D_0048F260, &D_004974E0);
    } return (void **)&D_005BB1D0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_003395A0);

void **func_003395D0(void **arg0) {
    *arg0 = D_0048F248;
    return arg0;
}

void **func_003395E8(void) {
    void **p = (void **)&D_004974E0;
    if (!*p) func_0033B540(p, D_0048F270);
    return p;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00339628);

INCLUDE_ASM("asm/nonmatchings/main", func_00339738);

INCLUDE_ASM("asm/nonmatchings/main", func_003397C8);

s32 func_00339A00(f32 a, f32 b) {
    u8 x[0x10];
    u8 y[0x10];
    u8 z[0x10];
    s32 r;
    func_00339738(&a, x);
    func_00339738(&b, y);
    r = func_00339628(func_003397C8(x, y, z));
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00339A58);

INCLUDE_ASM("asm/nonmatchings/main", func_00339AC0);

INCLUDE_ASM("asm/nonmatchings/main", func_00339CB8);

INCLUDE_ASM("asm/nonmatchings/main", func_00339E18);

s32 func_00339F30(f32 a, f32 b) {
    u8 x[0x10];
    u8 y[0x10];
    s32 r;
    func_00339738(&a, x);
    func_00339738(&b, y);
    r = func_00339E18(x, y);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00339F80);

INCLUDE_ASM("asm/nonmatchings/main", func_0033A038);

INCLUDE_ASM("asm/nonmatchings/main", func_0033A0C8);

INCLUDE_ASM("asm/nonmatchings/main", func_0033A160);

s32 func_0033A198(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 b[4];
    s32 r;
    b[0] = arg0;
    b[1] = arg1;
    b[2] = arg2;
    b[3] = arg3;
    r = func_00339628(b);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0033A1C8);

u8 *func_0033A208(u8 *p, s32 *out) {
    u8 c = *p++;
    s32 v = c & 0x7F, sh = 0;
    while (c & 0x80) { c = *p++;
    sh += 7;
    v |= (c & 0x7F) << sh;
    } *out = v;
    return p;
}

u8 *func_0033A250(u8 *p, s32 *out) {
    u32 sh = 0;
    s32 r = 0;
    u8 b;
    do { b = *p++;
    r |= (b & 0x7F) << sh;
    sh += 7;
    } while (b & 0x80);
    if (sh < 32 && (b & 0x40)) r |= -1 << sh;
    *out = r;
    return p;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0033A2A0);

INCLUDE_ASM("asm/nonmatchings/main", func_0033A3A0);

INCLUDE_ASM("asm/nonmatchings/main", func_0033A608);

INCLUDE_ASM("asm/nonmatchings/main", func_0033A650);

INCLUDE_ASM("asm/nonmatchings/main", func_0033A6D8);

INCLUDE_ASM("asm/nonmatchings/main", func_0033A818);

INCLUDE_ASM("asm/nonmatchings/main", func_0033A900);

INCLUDE_ASM("asm/nonmatchings/main", func_0033AA08);

void func_0033ADA0(s32 arg0, s32 *arg1) {
    arg1[2] = arg0;
    arg1[5] = D_005BB1F0;
    D_005BB1F0 = (s32)arg1;
    arg1[0] = 0;
    arg1[3] = 0;
    arg1[4] = 0;
    arg1[1] = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0033ADC8);

void func_0033ADF8(s32 arg0, s32 *arg1) {
    arg1[3] = arg0;
    arg1[5] = D_005BB1F0;
    D_005BB1F0 = (s32)arg1;
    arg1[2] = arg0;
    arg1[0] = 0;
    arg1[4] = 0;
    arg1[1] = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0033AE20);

INCLUDE_ASM("asm/nonmatchings/main", func_0033AE50);

void func_0033AEC8(void) {
    func_001272C0(func_0033AE50());
}

INCLUDE_ASM("asm/nonmatchings/main", func_0033AEE8);

INCLUDE_ASM("asm/nonmatchings/main", func_0033B0C0);

s32 func_0033B238(s32 arg0) {
    s32 old = D_00476BAC;
    D_00476BAC = arg0;
    return old;
}

s32 func_0033B248(s32 arg0, s32 arg1) {
    return arg1;
}

s32 func_0033B250(s32 arg0, s32 arg1) {
    return arg1;
}

void *func_0033B258(void) {
    return &D_0048F350;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0033B268);

INCLUDE_ASM("asm/nonmatchings/main", func_0033B2B8);

INCLUDE_ASM("asm/nonmatchings/main", func_0033B2E8);

INCLUDE_ASM("asm/nonmatchings/main", func_0033B360);

INCLUDE_ASM("asm/nonmatchings/main", func_0033B488);

INCLUDE_ASM("asm/nonmatchings/main", func_0033B4B8);

void func_0033B4F8(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 != 0) { arg0[3] = arg3;
    arg0[0] = arg1;
    arg0[2] = arg2;
    arg0[1] = (s32)D_0048F3C0;
    };
}

void func_0033B520(void **arg0, void *arg1, void *arg2) {
    if (arg0) { arg0[2] = arg2;
    arg0[0] = arg1;
    arg0[1] = D_0048F3D8;
    };
}

void func_0033B540(void **arg0, void *arg1) {
    if (arg0) { arg0[0] = arg1;
    arg0[1] = D_0048F3F0;
    };
}

s32 func_0033B560(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    return func_0033B4B8() ? arg3 : 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0033B590);

INCLUDE_ASM("asm/nonmatchings/main", func_0033B628);

void **func_0033B800(void **arg0, void *arg1, void *arg2, void *arg3) {
    arg0[0] = arg1;
    arg0[1] = D_0048F3C0;
    arg0[2] = arg2;
    arg0[3] = arg3;
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0033B820);

s32 func_0033B870(void) {
    s32 r = func_0033B488();
    return r;
}

void **func_0033B890(void **arg0, void *arg1, void *arg2) {
    arg0[0] = arg1;
    arg0[1] = D_0048F3D8;
    arg0[2] = arg2;
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0033B8B0);

s32 func_0033B900(void) {
    s32 r = func_0033B488();
    return r;
}

void **func_0033B920(void **arg0, void *arg1) {
    arg0[0] = arg1;
    arg0[1] = D_0048F3F0;
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0033B938);

s32 func_0033B988(void) {
    s32 r = func_0033B488();
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0033B9A8);

void **func_0033B9D8(void **arg0) {
    *arg0 = D_0048F408;
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0033B9F0);

INCLUDE_ASM("asm/nonmatchings/main", func_0033BA40);

void **func_0033BA70(void **arg0) {
    *arg0 = D_0048F420;
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0033BA88);

s32 func_0033BAD8(void) {
    return func_0033B4B8() ^ 1;
}

s32 func_0033BAF8(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x0);
}

void **func_0033BB00(void **arg0, void *arg1) {
    arg0[0] = arg1;
    arg0[1] = D_0048F438;
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0033BB18);

u32 func_0033BB58(s32 *arg0, s32 *arg1) {
    return (u32)func_003404E8(*arg0, *arg1) >> 31;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0033BB80);

INCLUDE_ASM("asm/nonmatchings/main", func_0033C048);

void func_0033C098(void **arg0, void *arg1, void *arg2) {
    if (arg0) { arg0[2] = arg2;
    arg0[0] = arg1;
    arg0[1] = D_0048F5B8;
    };
}

void func_0033C0B8(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 != 0) { arg0[3] = arg2;
    arg0[0] = arg1;
    arg0[2] = arg3;
    arg0[1] = (s32)D_0048F5A8;
    };
}

void func_0033C0E0(void **arg0, void *arg1) {
    if (arg0) { arg0[0] = arg1;
    arg0[1] = D_0048F588;
    };
}

void func_0033C100(void **arg0, void *arg1) {
    if (arg0) { arg0[0] = arg1;
    arg0[1] = D_0048F578;
    };
}

void func_0033C120(void **arg0, void *arg1) {
    if (arg0) { arg0[0] = arg1;
    arg0[1] = D_0048F568;
    };
}

void func_0033C140(void **arg0, void *arg1) {
    if (arg0) { arg0[0] = arg1;
    arg0[1] = D_0048F558;
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_0033C160);

INCLUDE_ASM("asm/nonmatchings/main", func_0033C210);

INCLUDE_ASM("asm/nonmatchings/main", func_0033C248);

INCLUDE_ASM("asm/nonmatchings/main", func_0033C280);

INCLUDE_ASM("asm/nonmatchings/main", func_0033C2B8);

INCLUDE_ASM("asm/nonmatchings/main", func_0033C2F0);

INCLUDE_ASM("asm/nonmatchings/main", func_0033C328);

INCLUDE_ASM("asm/nonmatchings/main", func_0033C360);

INCLUDE_ASM("asm/nonmatchings/main", func_0033C398);

INCLUDE_ASM("asm/nonmatchings/main", func_0033C3D0);

INCLUDE_ASM("asm/nonmatchings/main", func_0033C408);

INCLUDE_ASM("asm/nonmatchings/main", func_0033C440);

INCLUDE_ASM("asm/nonmatchings/main", func_0033C478);

INCLUDE_ASM("asm/nonmatchings/main", func_0033C4B0);

INCLUDE_ASM("asm/nonmatchings/main", func_0033C4E8);

INCLUDE_ASM("asm/nonmatchings/main", func_0033C520);

INCLUDE_ASM("asm/nonmatchings/main", func_0033C558);

INCLUDE_ASM("asm/nonmatchings/main", func_0033C590);

INCLUDE_ASM("asm/nonmatchings/main", func_0033C5C8);

s32 func_0033C618(void) {
    s32 r = func_0033B488();
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0033C638);

s32 func_0033C688(void) {
    s32 r = func_0033B488();
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0033C6A8);

s32 func_0033C6F8(void) {
    s32 r = func_0033B488();
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0033C718);

s32 func_0033C768(void) {
    s32 r = func_0033B488();
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0033C788);

s32 func_0033C7D8(void) {
    s32 r = func_0033B488();
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0033C7F8);

s32 func_0033C848(void) {
    s32 r = func_0033B488();
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0033C868);

s32 func_0033C8B8(void) {
    s32 r = func_0033B488();
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0033C8D8);

INCLUDE_ASM("asm/nonmatchings/main", func_0033C8F8);

s32 func_0033C930(s32 arg0) {
    s32 r = func_00341C20(arg0, 0);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0033C950);

s32 func_0033C978(s32 arg0) {
    s32 r = func_00341F78(arg0, 0, 0xA);
    return r;
}

void func_0033C998(u8 *p, u32 n) {
    while (n-- != 0) *p++ = 0;
}

s32 func_0033C9D0(void) {
    return D_0047785C;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0033C9E0);

INCLUDE_ASM("asm/nonmatchings/main", func_0033CAE8);

INCLUDE_ASM("asm/nonmatchings/main", func_0033CBF0);

INCLUDE_ASM("asm/nonmatchings/main", func_0033CC48);

INCLUDE_ASM("asm/nonmatchings/main", func_0033CCB8);

void func_0033CD98(s32 arg0) {
    func_0033D948(arg0, func_0033CAE8);
}

void func_0033CDA8(void) {
    func_0033CD98(D_0047785C);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0033CDB8);

INCLUDE_ASM("asm/nonmatchings/main", func_0033CE48);

INCLUDE_ASM("asm/nonmatchings/main", func_0033CE80);

s32 func_0033CF60(s32 arg0, s32 arg1) {
    s32 r = func_0033CE80(D_0047785C, arg0, arg1);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0033CF90);

INCLUDE_ASM("asm/nonmatchings/main", func_0033CFC8);

INCLUDE_ASM("asm/nonmatchings/main", func_0033D2E8);

INCLUDE_ASM("asm/nonmatchings/main", func_0033D458);

s32 func_0033D8E8(s32 *a, s32 b, u8 *c) {
    s32 r;
    D_004974F0 = 0;
    r = func_00349770(b, c);
    if (r == -1 && D_004974F0) *a = D_004974F0;
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0033D948);

s32 func_0033D9E0(s32 arg0, s32 arg1) {
    s32 r = func_0033DA38(D_0047785C, arg0, (void *)arg1);
    return r;
}

s32 func_0033DA10(s32 arg0) {
    s32 b[4];
    s32 r = func_0033DA38(D_0047785C, arg0, b);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0033DA38);

s32 func_0033DB58(s32 arg0, s32 arg1) {
    u8 buf[16];
    s32 r = func_0033DA38(arg0, arg1, buf);
    return r;
}

s32 func_0033DB78(void) {
    s32 r = func_00340358();
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0033DB98);

s32 func_0033DCE8(s32 arg0, s32 arg1) {
    s32 r = func_0033DD18(D_0047785C, arg0, arg1);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0033DD18);

INCLUDE_ASM("asm/nonmatchings/main", func_0033DEE8);

INCLUDE_ASM("asm/nonmatchings/main", func_0033E140);

INCLUDE_ASM("asm/nonmatchings/main", func_0033E8B8);

INCLUDE_ASM("asm/nonmatchings/main", func_0033E998);

INCLUDE_ASM("asm/nonmatchings/main", func_0033EA2C);

INCLUDE_ASM("asm/nonmatchings/main", func_0033EADC);

INCLUDE_ASM("asm/nonmatchings/main", func_0033EBE0);

void func_0033ECA0(void) {
}

void func_0033ECA8(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_0033ECB0);

INCLUDE_ASM("asm/nonmatchings/main", func_0033ED10);

INCLUDE_ASM("asm/nonmatchings/main", func_0033ED50);

INCLUDE_ASM("asm/nonmatchings/main", func_0033EDA0);

s32 func_0033EE28(s32 arg0) {
    s32 r = func_0033EDA0(D_0047785C, arg0);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0033EE50);

void func_0033F878(s32 arg0) {
    *(s32 *)(D_0047785C + 0x58) = arg0;
}

s32 func_0033F888(void) {
    u8 *p = (u8 *)D_0047785C;
    s32 v = *(s32 *)(p + 0x58) * 0x41C64E6D + 0x3039;
    *(s32 *)(p + 0x58) = v;
    return v & 0x7FFFFFFF;
}

s32 func_0033F8B8(void) {
    s32 r = func_0033CAE8();
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0033F8D8);

s32 func_0033FA50(u8 * arg0, s32 arg1) {
    s32 r = func_00340CD0(arg0, arg1);
    return r;
}

s32 func_0033FA70(s32 *a, s32 b) {
    u32 r;
    D_004974F0 = 0;
    r = func_003496B8(b);
    if (r == 0xFFFFFFFF && D_004974F0) *a = D_004974F0;
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0033FAD0);

INCLUDE_ASM("asm/nonmatchings/main", func_0033FB40);

INCLUDE_ASM("asm/nonmatchings/main", func_0033FBD0);

INCLUDE_ASM("asm/nonmatchings/main", func_0033FCC0);

s32 func_0033FD78(s32 arg0) {
    s32 r = func_0033FBD0(D_0047785C, arg0);
    return r;
}

s32 func_0033FDA0(s32 arg0, s32 arg1) {
    s32 r = func_0033FB40(D_0047785C, arg0, arg1);
    return r;
}

s32 func_0033FDD0(void) {
    s32 r = func_0033FAD0(D_0047785C);
    return r;
}

s32 func_0033FDF8(s32 arg0) {
    s32 r = func_0033FCC0(D_0047785C, arg0);
    return r;
}

s32 func_0033FE20(s32 *a, s32 b, s32 c) {
    s32 r;
    D_004974F0 = 0;
    r = func_00349790(b, c);
    if (r == -1 && D_004974F0) *a = D_004974F0;
    return r;
}

s32 func_0033FE80(void) {
    s32 r = func_00349788();
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0033FEA0);

INCLUDE_ASM("asm/nonmatchings/main", func_0033FF08);

s32 func_0033FF78(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0033FF80);

INCLUDE_ASM("asm/nonmatchings/main", func_00340008);

INCLUDE_ASM("asm/nonmatchings/main", func_00340070);

INCLUDE_ASM("asm/nonmatchings/main", func_003400F0);

s32 func_00340158(u8 *arg0) {
    s32 r = func_003454C0(*(s32 *)(arg0 + 0x54), *(s16 *)(arg0 + 0xE));
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00340178);

INCLUDE_ASM("asm/nonmatchings/main", func_0034022C);

INCLUDE_ASM("asm/nonmatchings/main", func_00340358);

INCLUDE_ASM("asm/nonmatchings/main", func_003404E8);

INCLUDE_ASM("asm/nonmatchings/main", func_0034062C);

INCLUDE_ASM("asm/nonmatchings/main", func_00340740);

INCLUDE_ASM("asm/nonmatchings/main", func_00340878);

INCLUDE_ASM("asm/nonmatchings/main", func_00340958);

INCLUDE_ASM("asm/nonmatchings/main", func_00340B10);

s32 func_00340CD0(u8 *s, s32 c) {
    u8 *last = 0;
    s8 ch = c;
    while (*s) { if ((s8)*s == ch) last = s;
    s++;
    } return (s32)((s8)*s != ch ? last : s);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00340D20);

s32 func_00341C20(s32 arg0, s32 arg1) {
    s32 r = func_00340D20(D_0047785C, arg0, arg1);
    return r;
}

s32 func_00341C50(s32 arg0, s32 arg1) {
    s32 r = func_00338E78(func_00341C20(arg0, arg1));
    return r;
}

s32 func_00341C78(s32 arg0, s32 arg1) {
    s32 r = func_00341CA0(arg0, arg1, D_0047785C + 0x5C);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00341CA0);

INCLUDE_ASM("asm/nonmatchings/main", func_00341D40);

s32 func_00341F78(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_00341D40(D_0047785C, arg0, arg1, arg2);
    return r;
}

s32 func_00341FB0(s32 arg0, s32 arg1) {
    if (arg1 == 0) return 0;
    *(s32 *)func_0033C9D0() = 0x58;
    return -1;
}

s32 func_00341FE8(s32 arg0) {
    s32 r = func_00341FB0(D_0047785C, arg0);
    return r;
}

s32 func_00342010(s32 arg0) {
    return (D_0048F6A1[arg0] & 1) ? arg0 + 0x20 : arg0;
}

s32 func_00342030(s32 arg0) {
    return (D_0048F6A1[arg0] & 2) ? arg0 - 0x20 : arg0;
}

s32 func_00342050(s32 a, s32 *p) {
    s32 r;
    if (p[2] == 0) { p[1] = 0;
    return 0;
    } r = func_00346AD8(a, p);
    p[2] = 0;
    p[1] = 0;
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00342098);

INCLUDE_ASM("asm/nonmatchings/main", func_00342150);

INCLUDE_ASM("asm/nonmatchings/main", func_003421C8);

s32 func_00342D98(s32 a, s32 *p) {
    s32 r;
    if (p[2] == 0) { p[1] = 0;
    return 0;
    } r = func_00346AD8(a, p);
    p[2] = 0;
    p[1] = 0;
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00342DE0);

INCLUDE_ASM("asm/nonmatchings/main", func_00342E98);

INCLUDE_ASM("asm/nonmatchings/main", func_00342F10);

INCLUDE_ASM("asm/nonmatchings/main", func_00344428);

INCLUDE_ASM("asm/nonmatchings/main", func_003445D8);

INCLUDE_ASM("asm/nonmatchings/main", func_003446B8);

INCLUDE_ASM("asm/nonmatchings/main", func_003451C0);

s32 func_003452C8(s32 arg0, s32 arg1) {
    s32 r = func_00342E98(*(s32 *)(D_0047785C + 8), arg0, arg1);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_003452F8);

INCLUDE_ASM("asm/nonmatchings/main", func_00345350);

INCLUDE_ASM("asm/nonmatchings/main", func_003453B0);

s32 func_003454C0(s32 *a, s32 b) {
    s32 r;
    D_004974F0 = 0;
    r = ((s32 (*)(s32))func_003496A0)(b);
    if (r == -1 && D_004974F0) *a = D_004974F0;
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00345518);

INCLUDE_ASM("asm/nonmatchings/main", func_00345730);

void func_00346900(void) {
}

void func_00346908(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_00346910);

INCLUDE_ASM("asm/nonmatchings/main", func_003469B8);

INCLUDE_ASM("asm/nonmatchings/main", func_00346AD8);

INCLUDE_ASM("asm/nonmatchings/main", func_00346EB0);

void *func_00346F38(void) {
    return &D_00490158;
}

s32 func_00346F48(s32 arg0, s32 arg1) {
    s32 r = func_00346EB0(D_0047785C, arg0, arg1);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00346F78);

INCLUDE_ASM("asm/nonmatchings/main", func_00346FA0);

INCLUDE_ASM("asm/nonmatchings/main", func_00347000);

INCLUDE_ASM("asm/nonmatchings/main", func_00347040);

void func_003470E8(u8 *arg0, s32 *arg1) {
    if (arg1 != 0) { s32 *slot = (s32 *)(arg1[1] * 4 + *(s32 *)(arg0 + 0x4C));
    arg1[0] = *slot;
    *slot = (s32)arg1;
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_00347118);

INCLUDE_ASM("asm/nonmatchings/main", func_00347230);

INCLUDE_ASM("asm/nonmatchings/main", func_00347378);

INCLUDE_ASM("asm/nonmatchings/main", func_00347400);

INCLUDE_ASM("asm/nonmatchings/main", func_003474C0);

INCLUDE_ASM("asm/nonmatchings/main", func_003474F8);

INCLUDE_ASM("asm/nonmatchings/main", func_00347728);

INCLUDE_ASM("asm/nonmatchings/main", func_00347828);

INCLUDE_ASM("asm/nonmatchings/main", func_003479A0);

INCLUDE_ASM("asm/nonmatchings/main", func_00347A08);

INCLUDE_ASM("asm/nonmatchings/main", func_00347B98);

INCLUDE_ASM("asm/nonmatchings/main", func_00347C30);

INCLUDE_ASM("asm/nonmatchings/main", func_00347DB0);

INCLUDE_ASM("asm/nonmatchings/main", func_00347F30);

INCLUDE_ASM("asm/nonmatchings/main", func_00347FF0);

INCLUDE_ASM("asm/nonmatchings/main", func_00348060);

INCLUDE_ASM("asm/nonmatchings/main", func_003480C0);

INCLUDE_ASM("asm/nonmatchings/main", func_00348108);

s32 func_00348328(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_00348108(D_0047785C, arg0, arg1, arg2);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00348360);

INCLUDE_ASM("asm/nonmatchings/main", func_00348450);

INCLUDE_ASM("asm/nonmatchings/main", func_003485D8);

INCLUDE_ASM("asm/nonmatchings/main", func_00348698);

INCLUDE_ASM("asm/nonmatchings/main", func_00348C40);

INCLUDE_ASM("asm/nonmatchings/main", ResetEE);

INCLUDE_ASM("asm/nonmatchings/main", SetGsCrt);

INCLUDE_ASM("asm/nonmatchings/main", func_00348C70);

INCLUDE_ASM("asm/nonmatchings/main", KExit);

INCLUDE_ASM("asm/nonmatchings/main", ResumeIntrDispatch);

INCLUDE_ASM("asm/nonmatchings/main", _LoadExecPS2);

INCLUDE_ASM("asm/nonmatchings/main", _ExecPS2);

INCLUDE_ASM("asm/nonmatchings/main", ResumeT3IntrDispatch);

INCLUDE_ASM("asm/nonmatchings/main", RFU009);

INCLUDE_ASM("asm/nonmatchings/main", AddSbusIntcHandler);

INCLUDE_ASM("asm/nonmatchings/main", RemoveSbusIntcHandler);

INCLUDE_ASM("asm/nonmatchings/main", Interrupt2Iop);

INCLUDE_ASM("asm/nonmatchings/main", SetVTLBRefillHandler);

INCLUDE_ASM("asm/nonmatchings/main", SetVCommonHandler);

INCLUDE_ASM("asm/nonmatchings/main", SetVInterruptHandler);

INCLUDE_ASM("asm/nonmatchings/main", func_00348D40);

INCLUDE_ASM("asm/nonmatchings/main", func_00348D50);

INCLUDE_ASM("asm/nonmatchings/main", RemoveIntcHandler);

INCLUDE_ASM("asm/nonmatchings/main", func_00348D70);

INCLUDE_ASM("asm/nonmatchings/main", func_00348D80);

INCLUDE_ASM("asm/nonmatchings/main", RemoveDmacHandler);

INCLUDE_ASM("asm/nonmatchings/main", _EnableIntc);

INCLUDE_ASM("asm/nonmatchings/main", _DisableIntc);

INCLUDE_ASM("asm/nonmatchings/main", _EnableDmac);

INCLUDE_ASM("asm/nonmatchings/main", _DisableDmac);

INCLUDE_ASM("asm/nonmatchings/main", SetAlarm);

INCLUDE_ASM("asm/nonmatchings/main", func_00348DF0);

INCLUDE_ASM("asm/nonmatchings/main", _iEnableIntc);

INCLUDE_ASM("asm/nonmatchings/main", _iDisableIntc);

INCLUDE_ASM("asm/nonmatchings/main", _iEnableDmac);

INCLUDE_ASM("asm/nonmatchings/main", _iDisableDmac);

INCLUDE_ASM("asm/nonmatchings/main", func_00348E40);

INCLUDE_ASM("asm/nonmatchings/main", iReleaseAlarm);

INCLUDE_ASM("asm/nonmatchings/main", CreateThread);

INCLUDE_ASM("asm/nonmatchings/main", DeleteThread);

INCLUDE_ASM("asm/nonmatchings/main", StartThread);

INCLUDE_ASM("asm/nonmatchings/main", ExitThread);

INCLUDE_ASM("asm/nonmatchings/main", ExitDeleteThread);

INCLUDE_ASM("asm/nonmatchings/main", TerminateThread);

INCLUDE_ASM("asm/nonmatchings/main", iTerminateThread);

INCLUDE_ASM("asm/nonmatchings/main", DisableDispatchThread);

INCLUDE_ASM("asm/nonmatchings/main", EnableDispatchThread);

INCLUDE_ASM("asm/nonmatchings/main", ChangeThreadPriority);

INCLUDE_ASM("asm/nonmatchings/main", iChangeThreadPriority);

INCLUDE_ASM("asm/nonmatchings/main", RotateThreadReadyQueue);

INCLUDE_ASM("asm/nonmatchings/main", _iRotateThreadReadyQueue);

INCLUDE_ASM("asm/nonmatchings/main", ReleaseWaitThread);

INCLUDE_ASM("asm/nonmatchings/main", iReleaseWaitThread);

INCLUDE_ASM("asm/nonmatchings/main", GetThreadId);

INCLUDE_ASM("asm/nonmatchings/main", ReferThreadStatus);

INCLUDE_ASM("asm/nonmatchings/main", iReferThreadStatus);

INCLUDE_ASM("asm/nonmatchings/main", SleepThread);

INCLUDE_ASM("asm/nonmatchings/main", WakeupThread);

INCLUDE_ASM("asm/nonmatchings/main", _iWakeupThread);

INCLUDE_ASM("asm/nonmatchings/main", CancelWakeupThread);

INCLUDE_ASM("asm/nonmatchings/main", iCancelWakeupThread);

INCLUDE_ASM("asm/nonmatchings/main", SuspendThread);

INCLUDE_ASM("asm/nonmatchings/main", _iSuspendThread);

INCLUDE_ASM("asm/nonmatchings/main", ResumeThread);

INCLUDE_ASM("asm/nonmatchings/main", iResumeThread);

INCLUDE_ASM("asm/nonmatchings/main", RFU059);

INCLUDE_ASM("asm/nonmatchings/main", RFU060);

INCLUDE_ASM("asm/nonmatchings/main", RFU061);

INCLUDE_ASM("asm/nonmatchings/main", EndOfHeap);

INCLUDE_ASM("asm/nonmatchings/main", func_00349050);

INCLUDE_ASM("asm/nonmatchings/main", CreateSema);

INCLUDE_ASM("asm/nonmatchings/main", DeleteSema);

INCLUDE_ASM("asm/nonmatchings/main", SignalSema);

INCLUDE_ASM("asm/nonmatchings/main", iSignalSema);

INCLUDE_ASM("asm/nonmatchings/main", WaitSema);

INCLUDE_ASM("asm/nonmatchings/main", PollSema);

INCLUDE_ASM("asm/nonmatchings/main", iPollSema);

INCLUDE_ASM("asm/nonmatchings/main", ReferSemaStatus);

INCLUDE_ASM("asm/nonmatchings/main", iReferSemaStatus);

INCLUDE_ASM("asm/nonmatchings/main", func_003490F0);

INCLUDE_ASM("asm/nonmatchings/main", SetOsdConfigParam);

INCLUDE_ASM("asm/nonmatchings/main", GetOsdConfigParam);

INCLUDE_ASM("asm/nonmatchings/main", GetGsHParam);

INCLUDE_ASM("asm/nonmatchings/main", GetGsVParam);

INCLUDE_ASM("asm/nonmatchings/main", SetGsHParam);

INCLUDE_ASM("asm/nonmatchings/main", SetGsVParam);

INCLUDE_ASM("asm/nonmatchings/main", CreateEventFlag);

INCLUDE_ASM("asm/nonmatchings/main", DeleteEventFlag);

INCLUDE_ASM("asm/nonmatchings/main", SetEventFlag);

INCLUDE_ASM("asm/nonmatchings/main", func_00349190);

INCLUDE_ASM("asm/nonmatchings/main", xlaunch);

INCLUDE_ASM("asm/nonmatchings/main", iPutTLBEntry);

INCLUDE_ASM("asm/nonmatchings/main", _SetTLBEntry);

INCLUDE_ASM("asm/nonmatchings/main", GetTLBEntry);

INCLUDE_ASM("asm/nonmatchings/main", iProbeTLBEntry);

INCLUDE_ASM("asm/nonmatchings/main", ExpandScratchPad);

INCLUDE_ASM("asm/nonmatchings/main", func_00349200);

INCLUDE_ASM("asm/nonmatchings/main", func_00349210);

INCLUDE_ASM("asm/nonmatchings/main", EnableIntcHandler);

INCLUDE_ASM("asm/nonmatchings/main", iEnableIntcHandler);

INCLUDE_ASM("asm/nonmatchings/main", DisableIntcHandler);

INCLUDE_ASM("asm/nonmatchings/main", iDisableIntcHandler);

INCLUDE_ASM("asm/nonmatchings/main", EnableDmacHandler);

INCLUDE_ASM("asm/nonmatchings/main", iEnableDmacHandler);

INCLUDE_ASM("asm/nonmatchings/main", DisableDmacHandler);

INCLUDE_ASM("asm/nonmatchings/main", iDisableDmacHandler);

INCLUDE_ASM("asm/nonmatchings/main", KSeg0);

INCLUDE_ASM("asm/nonmatchings/main", EnableCache);

INCLUDE_ASM("asm/nonmatchings/main", DisableCache);

INCLUDE_ASM("asm/nonmatchings/main", GetCop0);

INCLUDE_ASM("asm/nonmatchings/main", FlushCache);

INCLUDE_ASM("asm/nonmatchings/main", CpuConfig);

INCLUDE_ASM("asm/nonmatchings/main", iGetCop0);

INCLUDE_ASM("asm/nonmatchings/main", iFlushCache);

INCLUDE_ASM("asm/nonmatchings/main", iCpuConfig);

INCLUDE_ASM("asm/nonmatchings/main", sceSifStopDma);

INCLUDE_ASM("asm/nonmatchings/main", SetCPUTimerHandler);

INCLUDE_ASM("asm/nonmatchings/main", SetCPUTimer);

INCLUDE_ASM("asm/nonmatchings/main", SetOsdConfigParam2);

INCLUDE_ASM("asm/nonmatchings/main", GetOsdConfigParam2);

INCLUDE_ASM("asm/nonmatchings/main", GsGetIMR);

INCLUDE_ASM("asm/nonmatchings/main", iGsGetIMR);

INCLUDE_ASM("asm/nonmatchings/main", GsPutIMR);

INCLUDE_ASM("asm/nonmatchings/main", iGsPutIMR);

INCLUDE_ASM("asm/nonmatchings/main", SetPgifHandler);

INCLUDE_ASM("asm/nonmatchings/main", SetVSyncFlag);

INCLUDE_ASM("asm/nonmatchings/main", func_003493E0);

INCLUDE_ASM("asm/nonmatchings/main", _print);

INCLUDE_ASM("asm/nonmatchings/main", sceSifDmaStat);

INCLUDE_ASM("asm/nonmatchings/main", isceSifDmaStat);

INCLUDE_ASM("asm/nonmatchings/main", sceSifSetDma);

INCLUDE_ASM("asm/nonmatchings/main", isceSifSetDma);

INCLUDE_ASM("asm/nonmatchings/main", sceSifSetDChain);

INCLUDE_ASM("asm/nonmatchings/main", isceSifSetDChain);

INCLUDE_ASM("asm/nonmatchings/main", sceSifSetReg);

INCLUDE_ASM("asm/nonmatchings/main", sceSifGetReg);

INCLUDE_ASM("asm/nonmatchings/main", _ExecOSD);

INCLUDE_ASM("asm/nonmatchings/main", Deci2Call);

INCLUDE_ASM("asm/nonmatchings/main", PSMode);

INCLUDE_ASM("asm/nonmatchings/main", MachineType);

INCLUDE_ASM("asm/nonmatchings/main", GetMemorySize);

void func_003494D0(void) {
    D_00477CE8 = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_003494E0);

INCLUDE_ASM("asm/nonmatchings/main", func_00349520);

INCLUDE_ASM("asm/nonmatchings/main", func_00349580);

INCLUDE_ASM("asm/nonmatchings/main", func_00349600);

s32 func_00349678(void) {
    *(s32 *)func_0033C9D0() = 5;
    return -1;
}

s32 func_003496A0(void) {
    return -1;
}

s32 func_003496A8(void) {
    return -1;
}

s32 func_003496B0(void) {
    return -1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_003496B8);

s32 func_00349768(void) {
    return 1;
}

s32 func_00349770(s32 arg0, u8 *arg1) {
    *(s64 *)(arg1 + 0x48) = 0;
    *(s32 *)(arg1 + 4) = 0x2000;
    return 0;
}

s32 func_00349788(void) {
    return 1;
}

s32 func_00349790(s32 arg0, s32 arg1) {
    if (arg0 == 1) KExit(arg1);
    return 0;
}

s32 func_003497B8(void) {
    *(s32 *)func_0033C9D0() = 5;
    return -1;
}

s32 func_003497E0(void) {
    *(s32 *)func_0033C9D0() = 5;
    return -1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00349808);

INCLUDE_ASM("asm/nonmatchings/main", func_003498B0);

void func_00349930(u32 arg0, u32 arg1) {
    func_00349808(arg0 & ~0x3Fu, arg1 & ~0x3Fu);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00349948);

INCLUDE_ASM("asm/nonmatchings/main", func_003499F0);

void func_00349A70(u32 arg0, u32 arg1) {
    func_00349948(arg0 & ~0x3Fu, arg1 & ~0x3Fu);
}

INCLUDE_ASM("asm/nonmatchings/main", func_00349A88);

INCLUDE_ASM("asm/nonmatchings/main", func_00349AF0);

INCLUDE_ASM("asm/nonmatchings/main", func_00349B58);

INCLUDE_ASM("asm/nonmatchings/main", func_00349BC0);

INCLUDE_ASM("asm/nonmatchings/main", func_00349C28);

INCLUDE_ASM("asm/nonmatchings/main", func_00349C48);

INCLUDE_ASM("asm/nonmatchings/main", func_00349C68);

INCLUDE_ASM("asm/nonmatchings/main", func_00349C88);

INCLUDE_ASM("asm/nonmatchings/main", func_00349CA8);

INCLUDE_ASM("asm/nonmatchings/main", Copy);

s32 func_00349CC8(s32 *d, s32 *s, u32 n) {
    u32 i;
    n >>= 2;
    for (i = 0;
    i < n;
    i++) *d++ = *s++;
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00349D00);

INCLUDE_ASM("asm/nonmatchings/main", func_00349D10);

INCLUDE_ASM("asm/nonmatchings/main", func_00349DE8);

INCLUDE_ASM("asm/nonmatchings/main", func_00349F98);

INCLUDE_ASM("asm/nonmatchings/main", func_0034A030);

INCLUDE_ASM("asm/nonmatchings/main", func_0034A0B0);

s32 func_0034A148(u16 a, s32 b, s32 c) {
    s32 buf[4];
    s32 r;
    buf[1] = b;
    buf[0] = a;
    buf[2] = c;
    buf[3] = (s32)D_005BBAE0 | 0x20000000;
    r = Deci2Call(1, buf);
    return r;
}

s32 func_0034A190(s32 arg0) {
    s32 buf[4];
    s32 r;
    buf[0] = arg0;
    r = Deci2Call(2, buf);
    return r;
}

s32 func_0034A1B8(s32 arg0, s8 arg1) {
    s32 b[4];
    s32 r;
    b[0] = arg0;
    b[1] = arg1;
    r = Deci2Call(3, b);
    return r;
}

s32 func_0034A1E8(s32 arg0) {
    s32 buf[4];
    s32 r;
    buf[0] = arg0;
    r = Deci2Call(4, buf);
    return r;
}

s32 func_0034A210(s32 arg0, s32 arg1, u16 arg2) {
    s32 b[4];
    s32 r;
    b[0] = arg0;
    b[1] = arg1;
    b[2] = arg2;
    r = Deci2Call(-5, b);
    return r;
}

s32 func_0034A248(s32 arg0, s32 arg1, u16 arg2) {
    s32 b[4];
    s32 r;
    b[0] = arg0;
    b[1] = arg1;
    b[2] = arg2;
    r = Deci2Call(-6, b);
    return r;
}

s32 func_0034A280(s32 arg0, s8 arg1) {
    s32 b[4];
    s32 r;
    b[0] = arg0;
    b[1] = arg1;
    r = Deci2Call(-7, b);
    return r;
}

s32 func_0034A2B0(s32 arg0) {
    s32 buf[4];
    s32 r;
    buf[0] = arg0;
    r = Deci2Call(-8, buf);
    return r;
}

s32 func_0034A2D8(s32 arg0) {
    s32 buf[4];
    s32 r;
    buf[0] = arg0;
    r = Deci2Call(-9, buf);
    return r;
}

s32 func_0034A300(s32 arg0) {
    s32 buf[4];
    s32 r;
    buf[0] = arg0;
    r = Deci2Call(16, buf);
    return r;
}

s32 *func_0034A328(s32 arg0) {
    s32 *p = D_005BBB40;
    p[0] = arg0;
    p[1] = 0;
    p[3] = (s32)(p + 4);
    p[2] = (s32)(p + 4);
    return p;
}

void func_0034A350(s32 *p) {
    u8 *c;
    p[1]++;
    c = (u8 *)p[3] + 1;
    p[3] = (s32)c;
    if (c == (u8 *)p + (p[0] + 0x10)) p[3] = (s32)(p + 4);
}

void func_0034A390(s32 *p) {
    u8 *c;
    p[1]--;
    c = (u8 *)p[2] + 1;
    p[2] = (s32)c;
    if (c == (u8 *)p + (p[0] + 0x10)) p[2] = (s32)(p + 4);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0034A3D0);

INCLUDE_ASM("asm/nonmatchings/main", func_0034A568);

INCLUDE_ASM("asm/nonmatchings/main", func_0034A6B8);

INCLUDE_ASM("asm/nonmatchings/main", func_0034A788);

s32 func_0034A848(s32 c) {
    while (*(volatile s32 *)0x1000F130 & 0x8000);
    *(volatile u8 *)0x1000F180 = c;
    return c;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0034A880);

void func_0034A930(s32 arg0) {
    if (arg0 == 10) { func_0034A848(13);
    func_0034A848(10);
    return;
    } func_0034A848(arg0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0034A968);

INCLUDE_ASM("asm/nonmatchings/main", func_0034A9F8);

INCLUDE_ASM("asm/nonmatchings/main", func_0034AB60);

INCLUDE_ASM("asm/nonmatchings/main", func_0034B128);

INCLUDE_ASM("asm/nonmatchings/main", func_0034B160);

void func_0034B1C0(u8 *arg0, u8 *arg1) {
    s32 *t = *(s32 **)(arg1 + 0x1C);
    t[*(s32 *)(arg0 + 0x10)] = *(s32 *)(arg0 + 0x14);
}

void func_0034B1E0(void *arg0, void *arg1) {
    *(s32 *)((u8 *)arg1 + 0x8) = *(s32 *)((u8 *)arg0 + 0x10);
}

s32 func_0034B1F0(s32 arg0) {
    return D_005BC180[arg0];
}

s32 func_0034B208(s32 arg0, s32 arg1) {
    D_005BC180[arg0] = arg1;
    return arg1;
}

void *func_0034B228(void) {
    return &D_005BC058;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0034B238);

INCLUDE_ASM("asm/nonmatchings/main", func_0034B4B8);

s32 func_0034B4F0(s32 arg0, s32 arg1) {
    u8 *p = D_005BC058;
    s32 old = *(s32 *)(p + 0x14);
    *(s32 *)(p + 0x14) = arg0;
    *(s32 *)(p + 0x18) = arg1;
    return old;
}

s32 func_0034B508(s32 arg0, s32 arg1) {
    u8 *p = D_005BC058;
    s32 old = *(s32 *)(p + 0xC);
    *(s32 *)(p + 0xC) = arg0;
    *(s32 *)(p + 0x10) = arg1;
    return old;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0034B520);

INCLUDE_ASM("asm/nonmatchings/main", func_0034B550);

INCLUDE_ASM("asm/nonmatchings/main", func_0034B578);

s32 func_0034B6B0(s32 a, s32 b, s32 c, s32 d, s32 e, s32 g) {
    s32 r = func_0034B578(a, 0, b, c, d, e, g);
    return r;
}

s32 func_0034B6F0(s32 a, s32 b, s32 c, s32 d, s32 e, s32 g) {
    s32 r = func_0034B578(a, 1, b, c, d, e, g);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0034B730);

INCLUDE_ASM("asm/nonmatchings/main", func_0034B858);

INCLUDE_ASM("asm/nonmatchings/main", func_0034B904);

INCLUDE_ASM("asm/nonmatchings/main", func_0034B908);

void func_0034BAA8(void) {
    func_0034B4B8();
    D_004784A8 = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0034BAD0);

void func_0034BB78(u8 *arg0) {
    *(s32 *)(arg0 + 0x18) = 0;
    *(u32 *)(arg0 + 0x10) &= 0xFFFFFFFE;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0034BB98);

u8 *func_0034BBC8(u8 *p, s32 i) {
    u8 *r;
    if (i < 0 || !(i < *(s32 *)(p + 0x20))) r = func_0034BB98();
    else r = *(u8 **)(p + 0x1C) + (i << 6);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0034BC08);

INCLUDE_ASM("asm/nonmatchings/main", func_0034BCC0);

INCLUDE_ASM("asm/nonmatchings/main", func_0034BD20);

u8 *func_0034BE78(s32 key, u8 *a1) {
    u8 *n = *(u8 **)(a1 + 0x28);
    while (n) { u8 *q = *(u8 **)(n + 8);
    while (q) { if (*(s32 *)q == key) return q;
    q = *(u8 **)(q + 0x38);
    } n = *(u8 **)(n + 0x14);
    } return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0034BEC8);

INCLUDE_ASM("asm/nonmatchings/main", func_0034BF78);

INCLUDE_ASM("asm/nonmatchings/main", func_0034C0B8);

INCLUDE_ASM("asm/nonmatchings/main", func_0034C148);

INCLUDE_ASM("asm/nonmatchings/main", func_0034C338);

INCLUDE_ASM("asm/nonmatchings/main", func_0034C378);

INCLUDE_ASM("asm/nonmatchings/main", func_0034C410);

INCLUDE_ASM("asm/nonmatchings/main", func_0034C4E0);

INCLUDE_ASM("asm/nonmatchings/main", func_0034C578);

s32 func_0034C608(u8 *p) {
    u8 *e;
    func_00351200();
    e = *(u8 **)(p + 0xC);
    if (!e) { *(s32 *)(p + 4) = 0;
    } else { *(s32 *)(p + 4) = 1;
    *(u8 **)(p + 0xC) = *(u8 **)(e + 0x3C);
    } func_00351248();
    return (s32)e;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0034C660);

INCLUDE_ASM("asm/nonmatchings/main", func_0034C828);

void func_0034C868(void) {
    s32 b[6];
    if (D_00478538 == -1) { b[5] = 0;
    b[2] = 1;
    b[1] = 1;
    D_00478538 = CreateSema(b);
    D_0047853C = CreateSema(b);
    };
}

INCLUDE_ASM("asm/nonmatchings/main", func_0034C8C8);

INCLUDE_ASM("asm/nonmatchings/main", func_0034C950);

INCLUDE_ASM("asm/nonmatchings/main", func_0034C9C0);

void func_0034CD80(void) {
    s32 b[6];
    if (D_00478534 == -1) { b[5] = 0;
    b[2] = 1;
    b[1] = 1;
    D_00478534 = CreateSema(b);
    };
}

s32 func_0034CDD0(void) {
    func_0034CD80();
    WaitSema(D_00478534);
    return 0;
}

void func_0034CE00(void) {
    SignalSema(D_00478534);
}

INCLUDE_ASM("asm/nonmatchings/main", func_0034CE10);

INCLUDE_ASM("asm/nonmatchings/main", func_0034CEA0);

INCLUDE_ASM("asm/nonmatchings/main", func_0034CED0);

INCLUDE_ASM("asm/nonmatchings/main", func_0034D098);

s32 func_0034D128(void) {
    D_00478530 = 0;
    func_0033EBE0((s32)D_005BED68, 0, 4);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0034D160);

INCLUDE_ASM("asm/nonmatchings/main", func_0034D3E8);

INCLUDE_ASM("asm/nonmatchings/main", func_0034D568);

INCLUDE_ASM("asm/nonmatchings/main", func_0034D7A0);

INCLUDE_ASM("asm/nonmatchings/main", func_0034DA10);

INCLUDE_ASM("asm/nonmatchings/main", func_0034DCD0);

INCLUDE_ASM("asm/nonmatchings/main", func_0034E020);

INCLUDE_ASM("asm/nonmatchings/main", func_0034E1F8);

s32 func_0034E3A0(s32 arg0) {
    s32 r = func_0034E1F8(arg0, 6);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0034E3C0);

s32 func_0034E570(s32 arg0) {
    s32 r = func_0034E1F8(arg0, 8);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0034E590);

INCLUDE_ASM("asm/nonmatchings/main", func_0034E800);

s32 func_0034E920(s32 arg0) {
    s32 r = func_0034E1F8(arg0, 0x10);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0034E940);

INCLUDE_ASM("asm/nonmatchings/main", func_0034EA08);

INCLUDE_ASM("asm/nonmatchings/main", func_0034EB70);

INCLUDE_ASM("asm/nonmatchings/main", func_0034ECC8);

INCLUDE_ASM("asm/nonmatchings/main", func_0034EE68);

INCLUDE_ASM("asm/nonmatchings/main", func_0034F0A8);

s32 func_0034F298(s32 arg0) {
    s32 r = func_0034E1F8(arg0, 0x12);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0034F2B8);

INCLUDE_ASM("asm/nonmatchings/main", func_0034F450);

s32 func_0034F6C0(s32 arg0) {
    s32 r = func_0034E1F8(arg0, 0x15);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_0034F6E0);

INCLUDE_ASM("asm/nonmatchings/main", func_0034F918);

INCLUDE_ASM("asm/nonmatchings/main", func_0034FB48);

INCLUDE_ASM("asm/nonmatchings/main", func_0034FD28);

INCLUDE_ASM("asm/nonmatchings/main", func_0034FEF0);

INCLUDE_ASM("asm/nonmatchings/main", func_0034FF78);

INCLUDE_ASM("asm/nonmatchings/main", func_0034FFE8);

INCLUDE_ASM("asm/nonmatchings/main", func_00350068);

s32 func_003500E0(void) {
    s32 r = func_00350068();
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00350100);

INCLUDE_ASM("asm/nonmatchings/main", func_003501F0);

INCLUDE_ASM("asm/nonmatchings/main", func_003502F0);

s32 func_00350380(void) {
    D_00478548 = -1;
    func_0033EBE0((s32)D_005BF1E8, 0, 4);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_003503B8);

INCLUDE_ASM("asm/nonmatchings/main", func_003505C0);

INCLUDE_ASM("asm/nonmatchings/main", func_003507C8);

INCLUDE_ASM("asm/nonmatchings/main", func_00350858);

INCLUDE_ASM("asm/nonmatchings/main", func_003508F8);

s32 func_00350988(s32 arg0, s32 arg1, s32 arg2) {
    u8 buf[16];
    s32 r = func_003503B8(arg0, arg1, arg2, buf);
    return r;
}

s32 func_003509A8(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    s32 r = func_003503B8(arg0, arg1, arg2, arg3);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_003509C8);

s32 func_00350BF0(s32 arg0, s32 arg1, s32 arg2) {
    s32 buf[4];
    s32 r = func_003509C8(arg0, arg1, arg2, (s32)buf, 0);
    return r;
}

s32 func_00350C10(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 r = func_003509C8(arg0, arg1, arg2, arg3, 0);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00350C30);

s32 func_00350D38(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_00350C30(arg0, arg1, arg2, 1);
    return r;
}

s32 func_00350D58(s32 arg0, s32 arg1) {
    s32 r = func_00350C30(arg0, (s32)D_00490538, arg1, 1);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/main", func_00350D80);

INCLUDE_ASM("asm/nonmatchings/main", func_00350E70);

INCLUDE_ASM("asm/nonmatchings/main", func_00350F50);

INCLUDE_ASM("asm/nonmatchings/main", func_00351090);

s32 func_003510B8(void) {
    if (sceSifGetReg(4) & 0x40000) { func_003494D0();
    return 1;
    } return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_003510F0);

INCLUDE_ASM("asm/nonmatchings/main", func_00351200);

INCLUDE_ASM("asm/nonmatchings/main", func_00351248);

void func_00351260(void) {
    s32 a[8], b[8];
    a[1] = 1;
    a[2] = 1;
    b[1] = 1;
    b[2] = 1;
    D_00478550 = CreateSema(a);
    D_00478554 = CreateSema(b);
}

void func_003512A8(void) {
    func_00351260();
    func_00349D10();
    func_00349EC0();
}

INCLUDE_ASM("asm/nonmatchings/main", func_003512D0);

INCLUDE_ASM("asm/nonmatchings/main", func_00351330);
