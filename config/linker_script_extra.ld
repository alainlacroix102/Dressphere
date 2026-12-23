/* Pass this file to the linker with the `-T linker_script_extra.ld` flag */
ENTRY(_start);
D_02008D8A = 0x02008D8A;
D_02004ABC = 0x02004ABC;
D_02004AC0 = 0x02004AC0;
D_02004AC4 = 0x02004AC4;
fptodp = 0x0033A1C8;
/* func_0033EBE0: GCC emits memset calls for zero-filled aggregate initialisers */
memset = 0x0033EBE0;
D_02008D88 = 0x02008D88;
D_02000088 = 0x02000088;
/* EE-GCC soft-float double libcalls (fp-bit.c / libgcc2), used by C written with `double` */
dpadd = 0x003385E8;
dpsub = 0x00338640;
dpmul = 0x003386A8;
dpdiv = 0x00338950;
/* sqrtf: GCC inlines sqrt.s and calls the libm wrapper only for NaN results */
sqrtf = 0x0032CF10;
/* sqrt: the double builtin is only emitted under this name (func_0029ADC0) */
sqrt = 0x0032CA98;
dpcmp = 0x00338BD0;
litodp = 0x00338C20;
dptoli = 0x00338CD8;
dptoul = 0x00338D70;
dptofp = 0x00338E78;
__floatdidf = 0x00336E88;
__floatdisf = 0x00336F20;
__umoddi3 = 0x00337C98;
__udivdi3 = 0x003376C8;
__muldi3 = 0x00337668;
__fixunssfdi = 0x00336D90;
__moddi3 = 0x00337000;
__divdi3 = 0x00335700;
fptoui = 0x0033A0C8;
D_00497484 = 0x00497484;
D_00497488 = 0x00497488;
D_02004A1C = 0x02004A1C;
D_02004A20 = 0x02004A20;
D_02004A24 = 0x02004A24;
D_02004A28 = 0x02004A28;
D_02004A2C = 0x02004A2C;
__fixdfdi = 0x003512D0;
D_001B45C8 = 0x001B45C8;
D_001B46B8 = 0x001B46B8;
