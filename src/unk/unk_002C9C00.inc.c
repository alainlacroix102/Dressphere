
typedef unsigned int Q_002C9C00 __attribute__((mode(TI)));

extern u8 D_004055A0[];
extern u8 D_00404B80[];
extern s32 D_00577270[];
extern u8 D_005771A0[];
extern u32 D_00577FB0[];

/* Draw routine (sibling of md_draw_zbuf): VU0/MMI vertex and primitive loops are hand-written
 * blocks, the rest is C. The register pins, the empty asm and the split temporaries only
 * reproduce the original register allocation and scheduling (steering). */
s32 md_draw_flag4_300_002C9C00(u8 *a0, u8 *b0) {
    u8 pad[0xA0]; /* unused, but the original frame has it */
    register u8 *a asm("$15") = a0; /* pinned to the original register */
    register u8 *b asm("$14") = b0;
    /* register pins (here and in the case blocks): steering, the original allocation */
    register u8 *w asm("$21");
    register u8 *q asm("$25");
    u8 *nb;
    register u8 *p asm("$24");
    u8 *g;
    u8 *h;
    register u8 *m asm("$12");
    register u8 *v7 asm("$7");
    register s32 v38 asm("$3");
    register s32 v3C asm("$2");
    register s32 idx asm("$3");
    register s32 *tbl0 asm("$5");
    register s32 v6 asm("$6");
    register s32 n asm("$19");
    register s32 c asm("$13");
    register s32 t asm("$11");
    register s32 src asm("$20");
    register s32 src2 asm("$23");

    __asm__("" : "+r"(b)); /* steering */
    __asm__ volatile("" : : : "$4"); /* steering */
    idx = D_00405174;
    __asm__("" : "+r"(a)); /* steering */
    tbl0 = (s32 *)D_00588540;
    w = (u8 *)tbl0[idx];
    idx++;
    D_00405174 = idx;
    { register s32 *slot asm("$4") = &tbl0[idx]; idx = (s32)(w + 0x1800); *slot = idx; }
    q = w;
    nb = w + 0x300;
    __asm__ volatile("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r"(nb), "r"(b) : "$2", "memory");
    __asm__ volatile("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r"(w + 0x310), "r"(b + 0x10) : "$2", "memory");
    __asm__ volatile("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r"(w + 0x320), "r"(b + 0x20) : "$2", "memory");
    __asm__ volatile("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r"(w + 0x330), "r"(b + 0x30) : "$2", "memory");
    {
    register u8 *s40 asm("$5") = b + 0x40;
    __asm__ volatile("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r"(w + 0x340), "r"(s40) : "$2", "memory");
    }
    b = nb;
    __asm__ volatile("sq $0, 0x1E0(%0)" : : "r"(q) : "memory");
    v3C = *(s32 *)(nb + 0x38);
    v38 = v3C;
    if (v3C == 0) { v3C = *(s32 *)(a + 8); v38 = (s32)(a + v3C); }
    v3C = *(s32 *)(nb + 0x3C);
    if (v3C == 0) v3C = (s32)(a + *(s32 *)(a + 0xC));
    *(s32 *)(nb + 0x38) = v38;
    *(s32 *)(nb + 0x3C) = v3C;
    v6 = *(s32 *)(nb + 0x18);
    __asm__ volatile(
        "daddu $2, %1, $0\n\t"
        "pextlb $2, $0, $2\n\t"
        "pextlh $2, $0, $2\n\t"
        "qmtc2.ni $2, $vf31\n\t"
        "lui $3, (0x3C000000 >> 16)\n\t"
        "pextlw $3, $3, $3\n\t"
        "pextlw $3, $3, $3\n\t"
        "qmtc2.ni $3, $vf30\n\t"
        ".word 0x4BFFF93C\n\t" /* vitof0.xyzw $vf31, $vf31 */
        ".word 0x4BFEFFEA\n\t" /* vmul.xyzw $vf31, $vf31, $vf30 */
        "sqc2 $vf31, 0x350(%0)\n\t"
        : : "r"(q), "r"(v6) : "$2", "$3", "memory");
    __asm__("" : "+r"(nb)); /* steering */
    v7 = nb + 0x1C;
    __asm__ volatile(
        "lw $2, 0x0(%1)\n\t"
        "pextlb $2, $0, $2\n\t"
        "pextlh $2, $0, $2\n\t"
        "qmtc2.ni $2, $vf31\n\t"
        ".word 0x4BFFF93C\n\t" /* vitof0.xyzw $vf31, $vf31 */
        "sqc2 $vf31, 0x370(%0)\n\t"
        : : "r"(q), "r"(v7) : "$2", "memory");
    c = *(s32 *)(nb + 4);
    m = D_005885C0;
    *(s32 *)(w + 0x394) = c;
    t = c + (*(s16 *)(a + 0x12) << 4);
    *(s32 *)(w + 0x39C) = t;
__asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            ".word 0x4BFC033C\n\t" /* vmove.xyzw $vf28, $vf0 */
            "lui $9, (0xFFFF0000 >> 16)\n\t"
            "dsrl32 $9, $9, 0\n\t"
            "lw $2, 0x20($14)\n\t"
            "lqc2 $vf24, 0x0($2)\n\t"
            "lqc2 $vf25, 0x10($2)\n\t"
            "lqc2 $vf26, 0x20($2)\n\t"
            "lqc2 $vf27, 0x30($2)\n\t"
            "lhu $10, 0x12($15)\n\t"
            "lwu $8, 0x38($14)\n\t"
            "lw $2, 0x0($14)\n\t"
            "lqc2 $vf16, 0x10($12)\n\t"
            "andi $3, $2, 0x200\n\t"
            "bnez $3, .LkC9DA0_%=\n\t"
            "nop\n\t"
            "lqc2 $vf16, 0x30($12)\n\t"
            ".LkC9DA0_%=:\n\t"
            "lqc2 $vf17, 0x20($12)\n\t"
            "andi $3, $2, 0x100\n\t"
            "bnez $3, .LkC9DB4_%=\n\t"
            "nop\n\t"
            "lqc2 $vf17, 0x40($12)\n\t"
            ".LkC9DB4_%=:\n\t"
            "lui $2, (0x3C000000 >> 16)\n\t"
            "qmtc2.ni $2, $vf18\n\t"
            ".set noreorder\n\t"
            "lwu $7, 0x394($25)\n\t"
            "lw $2, 0x44($14)\n\t"
            "bnez $2, .LkC9E8C_%=\n\t"
            "lwu $6, 0x39C($25)\n\t"
            "lw $2, 0x20($14)\n\t"
            "sw $2, 0x44($14)\n\t"
            "blez $10, .LkC9F68_%=\n\t"
            ".LkC9DD8_%=:\n\t"
            "lh $2, 0x4($8)\n\t"
            "and $2, $2, $9\n\t"
            "lh $3, 0x2($8)\n\t"
            "lh $4, 0x0($8)\n\t"
            "and $4, $4, $9\n\t"
            "dsll32 $3, $3, 0\n\t"
            "or $3, $3, $4\n\t"
            "pcpyld $2, $2, $3\n\t"
            "qmtc2.ni $2, $vf29\n\t"
            ".set noreorder\n\t"
            ".word 0x4BDCE93C\n\t" /* vitof0.xyz $vf28, $vf29 */
            ".word 0x4BFCC1BC\n\t" /* vmulax.xyzw ACC, $vf24, $vf28x */
            ".word 0x4BFCC8BD\n\t" /* vmadday.xyzw ACC, $vf25, $vf28y */
            ".word 0x4BFCD0BE\n\t" /* vmaddaz.xyzw ACC, $vf26, $vf28z */
            ".word 0x4BFCDFCB\n\t" /* vmaddw.xyzw $vf31, $vf27, $vf28w */
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            ".word 0x4BFF03BC\n\t" /* vdiv Q, $vf0w, $vf31w */
            "cfc2.ni $2, $vi17\n\t"
            ".set noreorder\n\t"
            "andi $2, $2, 0x11\n\t"
            "beqz $2, .LkC9E34_%=\n\t"
            "sqc2 $vf0, 0x0($7)\n\t"
            "b .LkC9E70_%=\n\t"
            ".LkC9E34_%=:\n\t"
            ".word 0x4A31F898\n\t" /* vmulx.w $vf2, $vf31, $vf17x */
            ".word 0x4A30F858\n\t" /* vmulx.w $vf1, $vf31, $vf16x */
            "vwaitq\n\t"
            ".word 0x4BC0FF5C\n\t" /* vmulq.xyz $vf29, $vf31, Q */
            ".word 0x4A20075C\n\t" /* vmulq.w $vf29, $vf0, Q */
            ".word 0x4A300868\n\t" /* vadd.w $vf1, $vf1, $vf16 */
            ".word 0x4A300857\n\t" /* vminiw.w $vf1, $vf1, $vf16w */
            ".word 0x4A300851\n\t" /* vmaxy.w $vf1, $vf1, $vf16y */
            ".word 0x4A311082\n\t" /* vaddz.w $vf2, $vf2, $vf17z */
            ".word 0x4A311097\n\t" /* vminiw.w $vf2, $vf2, $vf17w */
            ".word 0x4A201090\n\t" /* vmaxx.w $vf2, $vf2, $vf0x */
            ".word 0x4A321098\n\t" /* vmulx.w $vf2, $vf2, $vf18x */
            ".word 0x4A41133D\n\t" /* vmr32.z $vf1, $vf2 */
            "sqc2 $vf29, 0x0($7)\n\t"
            "sqc2 $vf1, 0x0($6)\n\t"
            ".LkC9E70_%=:\n\t"
            "addi $10, $10, -0x1\n\t"
            "addiu $8, $8, 0x6\n\t"
            "addiu $6, $6, 0x10\n\t"
            "bgtz $10, .LkC9DD8_%=\n\t"
            "addiu $7, $7, 0x10\n\t"
            "b .LkC9F68_%=\n\t"
            "nop\n\t"
            ".LkC9E8C_%=:\n\t"
            "lqc2 $vf20, 0x0($2)\n\t"
            "lqc2 $vf21, 0x10($2)\n\t"
            "lqc2 $vf22, 0x20($2)\n\t"
            "lqc2 $vf23, 0x30($2)\n\t"
            "blez $10, .LkC9F68_%=\n\t"
            ".LkC9EA0_%=:\n\t"
            "lh $2, 0x4($8)\n\t"
            "and $2, $2, $9\n\t"
            "lh $3, 0x2($8)\n\t"
            "lh $4, 0x0($8)\n\t"
            "and $4, $4, $9\n\t"
            "dsll32 $3, $3, 0\n\t"
            "or $3, $3, $4\n\t"
            "pcpyld $2, $2, $3\n\t"
            "qmtc2.ni $2, $vf29\n\t"
            ".set noreorder\n\t"
            ".word 0x4BDCE93C\n\t" /* vitof0.xyz $vf28, $vf29 */
            ".word 0x4BFCC1BC\n\t" /* vmulax.xyzw ACC, $vf24, $vf28x */
            ".word 0x4BFCC8BD\n\t" /* vmadday.xyzw ACC, $vf25, $vf28y */
            ".word 0x4BFCD0BE\n\t" /* vmaddaz.xyzw ACC, $vf26, $vf28z */
            ".word 0x4BFCDFCB\n\t" /* vmaddw.xyzw $vf31, $vf27, $vf28w */
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            ".word 0x4BFF03BC\n\t" /* vdiv Q, $vf0w, $vf31w */
            "cfc2.ni $2, $vi17\n\t"
            ".set noreorder\n\t"
            "andi $2, $2, 0x11\n\t"
            "beqz $2, .LkC9EFC_%=\n\t"
            "sqc2 $vf0, 0x0($7)\n\t"
            "b .LkC9F54_%=\n\t"
            ".LkC9EFC_%=:\n\t"
            ".word 0x4A31F898\n\t" /* vmulx.w $vf2, $vf31, $vf17x */
            ".word 0x4A30F858\n\t" /* vmulx.w $vf1, $vf31, $vf16x */
            ".word 0x4BFCA1BC\n\t" /* vmulax.xyzw ACC, $vf20, $vf28x */
            ".word 0x4BFCA8BD\n\t" /* vmadday.xyzw ACC, $vf21, $vf28y */
            ".word 0x4BFCB0BE\n\t" /* vmaddaz.xyzw ACC, $vf22, $vf28z */
            ".word 0x4BFCBF8B\n\t" /* vmaddw.xyzw $vf30, $vf23, $vf28w */
            "vwaitq\n\t"
            ".word 0x4BC0FF5C\n\t" /* vmulq.xyz $vf29, $vf31, Q */
            ".word 0x4A20075C\n\t" /* vmulq.w $vf29, $vf0, Q */
            ".word 0x4BFE03BC\n\t" /* vdiv Q, $vf0w, $vf30w */
            ".word 0x4A300868\n\t" /* vadd.w $vf1, $vf1, $vf16 */
            ".word 0x4A300857\n\t" /* vminiw.w $vf1, $vf1, $vf16w */
            ".word 0x4A300851\n\t" /* vmaxy.w $vf1, $vf1, $vf16y */
            "vwaitq\n\t"
            ".word 0x4A40F75C\n\t" /* vmulq.z $vf29, $vf30, Q */
            ".word 0x4A311082\n\t" /* vaddz.w $vf2, $vf2, $vf17z */
            ".word 0x4A311097\n\t" /* vminiw.w $vf2, $vf2, $vf17w */
            ".word 0x4A201090\n\t" /* vmaxx.w $vf2, $vf2, $vf0x */
            ".word 0x4A321098\n\t" /* vmulx.w $vf2, $vf2, $vf18x */
            ".word 0x4A41133D\n\t" /* vmr32.z $vf1, $vf2 */
            "sqc2 $vf29, 0x0($7)\n\t"
            "sqc2 $vf1, 0x0($6)\n\t"
            ".LkC9F54_%=:\n\t"
            "addi $10, $10, -0x1\n\t"
            "addiu $8, $8, 0x6\n\t"
            "addiu $6, $6, 0x10\n\t"
            "bgtz $10, .LkC9EA0_%=\n\t"
            "addiu $7, $7, 0x10\n\t"
            ".LkC9F68_%=:\n\t"
            ".set at\n\t"
            ".set reorder"
            : : "r"(a), "r"(b), "r"(q), "r"(m)
            : "$2", "$3", "$4", "$6", "$7", "$8", "$9", "$10", "memory");
    g = D_005770F0;
    h = D_005771A0;
    *(u64 *)(w + 0x100) = 0x70000005;
    *(u64 *)(w + 0x110) = 0x4000000000008001ULL;
    *(u64 *)(w + 0x118) = 0xEEEE;
    src = c;
    *(u64 *)(w + 0x128) = 6;
    src2 = t;
    *(u64 *)(w + 0x108) = 0;
    p = a + *(s32 *)(a + 4);
    if (*(s16 *)(nb + 8)) {
        *(s32 *)(w + 0x130) = *(u8 *)(nb + 8);
        *(s32 *)(w + 0x134) = *(u8 *)(nb + 9);
    } else {
        *(s32 *)(w + 0x130) = a[0x16];
        *(s32 *)(w + 0x134) = a[0x17];
    }
    *(u64 *)(w + 0x138) = 0x42;
    if (*(s32 *)nb & 8) {
        *(Q_002C9C00 *)(w + 0x140) = *(Q_002C9C00 *)(h + 0x30);
    } else {
        *(Q_002C9C00 *)(w + 0x140) = *(Q_002C9C00 *)(g + 0x30);
    }
    if (*(s32 *)a & 4) {
        *(u64 *)(w + 0x150) = 0;
    } else {
        *(u64 *)(w + 0x150) = 5;
    }
    *(u64 *)(w + 0x158) = 8;
    __asm__ volatile("lqc2 $vf27, 0x30(%0)\n\tlqc2 $vf28, 0x40(%0)\n\tlqc2 $vf29, 0x50(%0)" : : "r"(D_004055A0));
loop:
    switch (*(s8 *)(p + 1)) {
    case 0:
        *(u64 *)(w + 0x1F0) = 0x6035C00000008001ULL;
        {
            register u64 k8 asm("$8"); /* pinned */
            k8 = 0x414141;
            *(u64 *)(w + 0x1F8) = k8;
        }
__asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "lui $2, (0x1000A000 >> 16)\n\t"
            "ori $2, $2, (0x1000A000 & 0xFFFF)\n\t"
            ".LkCA0A8_%=:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, .LkCA0A8_%=\n\t"
            "addi $4, $25, 0x100\n\t"
            "lui $5, (0x80000000 >> 16)\n\t"
            "or $4, $5, $4\n\t"
            "addiu $5, $0, -0x1\n\t"
            "lw $6, 0x30($2)\n\t"
            "bnel $6, $5, .LkCA0E0_%=\n\t"
            "sw $4, 0x30($2)\n\t"
            ".LkCA0E0_%=:\n\t"
            "lui $4, (0xFFFFFFF3 >> 16)\n\t"
            "ori $4, $4, (0xFFFFFFF3 & 0xFFFF)\n\t"
            "sw $0, 0x20($2)\n\t"
            "and $4, $4, $3\n\t"
            "ori $4, $4, 0x105\n\t"
            "sw $4, 0x0($2)\n\t"
            ".set at\n\t"
            ".set reorder"
            : : "r"(q)
            : "$2", "$3", "$4", "$5", "$6", "memory");
            n = *(s16 *)(p + 2);
            p += 0x10;
            { register s32 *d8 asm("$8") = D_00577270; d8[1] += n; }
            __asm__ volatile("sq $16, 0x3F0(%0)\n\tsq $17, 0x3E0(%0)\n\tsq $18, 0x3D0(%0)" : : "r"(q) : "memory");
__asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "lw $18, 0x300($25)\n\t"
            "daddu $17, $20, $0\n\t"
            "addiu $12, $0, 0x1000\n\t"
            "lui $10, (0xFFFF0000 >> 16)\n\t"
            "dsrl32 $10, $10, 0\n\t"
            "dsll32 $11, $10, 0\n\t"
            "or $11, $11, $10\n\t"
            "pcpyld $11, $10, $11\n\t"
            "lbu $2, 0x1F7($25)\n\t"
            "srl $2, $2, 4\n\t"
            "addiu $2, $2, 0x2\n\t"
            "sh $2, 0x2C2($25)\n\t"
            "sll $2, $2, 4\n\t"
            "sh $2, 0x2C0($25)\n\t"
            "daddu $13, $0, $0\n\t"
            "lui $2, (0x1000000 >> 16)\n\t"
            "lui $3, (0xFFFFFFFF >> 16)\n\t"
            "ori $3, $3, (0xFFFFFFFF & 0xFFFF)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlh $3, $0, $3\n\t"
            "qmtc2.ni $2, $vf19\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf20\n\t"
            ".set noreorder\n\t"
            ".word 0x4BF3993C\n\t" /* vitof0.xyzw $vf19, $vf19 */
            ".word 0x4BF4A13C\n\t" /* vitof0.xyzw $vf20, $vf20 */
            ".LkCA184_%=:\n\t"
            "beqz $19, .LkCA458_%=\n\t"
            "addi $13, $13, 0x1\n\t"
            "andi $13, $13, 0x1\n\t"
            "lq $2, 0x1F0($25)\n\t"
            "sll $3, $13, 11\n\t"
            "add $15, $25, $3\n\t"
            "addi $15, $15, 0x820\n\t"
            "sq $2, -0x10($15)\n\t"
            "daddu $14, $0, $0\n\t"
            ".LkCA1A8_%=:\n\t"
            "daddu $8, $0, $0\n\t"
            "lhu $2, 0xC($24)\n\t"
            "lhu $3, 0xE($24)\n\t"
            "lhu $4, 0x10($24)\n\t"
            "dsll $2, $2, 4\n\t"
            "dsll $3, $3, 4\n\t"
            "dsll $4, $4, 4\n\t"
            "add $2, $2, $17\n\t"
            "add $3, $3, $17\n\t"
            "add $4, $4, $17\n\t"
            "lqc2 $vf15, 0x0($2)\n\t"
            "lqc2 $vf16, 0x0($3)\n\t"
            "lqc2 $vf17, 0x0($4)\n\t"
            "andi $2, $18, 0x10\n\t"
            "beqz $2, .LkCA210_%=\n\t"
            "nop\n\t"
            ".word 0x4BF079EC\n\t" /* vsub.xyzw $vf7, $vf15, $vf16 */
            ".word 0x4BF08A2C\n\t" /* vsub.xyzw $vf8, $vf17, $vf16 */
            ".word 0x4BC83AFE\n\t" /* vopmula.xyz ACC, $vf7, $vf8 */
            ".word 0x4BC7426E\n\t" /* vopmsub.xyz $vf9, $vf8, $vf7 */
            ".word 0x4A49497D\n\t" /* vftoi4.z $vf9, $vf9 */
            "qmfc2.ni $6, $vf9\n\t"
            ".set noreorder\n\t"
            "pextuw $2, $0, $6\n\t"
            "sll $2, $2, 0\n\t"
            "bgez $2, .LkCA39C_%=\n\t"
            "nop\n\t"
            ".LkCA210_%=:\n\t"
            "daddu $9, $0, $0\n\t"
            ".word 0x4BDB786C\n\t" /* vsub.xyz $vf1, $vf15, $vf27 */
            ".word 0x4BDB80AC\n\t" /* vsub.xyz $vf2, $vf16, $vf27 */
            ".word 0x4BDB88EC\n\t" /* vsub.xyz $vf3, $vf17, $vf27 */
            "vnop\n\t"
            ".word 0x4BC2096B\n\t" /* vmax.xyz $vf5, $vf1, $vf2 */
            ".word 0x4BC3296B\n\t" /* vmax.xyz $vf5, $vf5, $vf3 */
            ".word 0x4BC209AF\n\t" /* vmini.xyz $vf6, $vf1, $vf2 */
            ".word 0x4BC331AF\n\t" /* vmini.xyz $vf6, $vf6, $vf3 */
            ".word 0x4B9C29FF\n\t"
            ".word 0x4B9C31FF\n\t"
            ".word 0x4B9D29FF\n\t"
            ".word 0x4B9D31FF\n\t"
            "lui $2, (0x28514A >> 16)\n\t"
            "ori $2, $2, (0x28514A & 0xFFFF)\n\t"
            "addiu $3, $0, 0x810\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            ".word 0x4A5B29FF\n\t"
            ".word 0x4A5B31FF\n\t"
            "and $4, $4, $2\n\t"
            "bnez $4, .LkCA39C_%=\n\t"
            "nop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            "and $4, $4, $3\n\t"
            "bnez $4, .LkCA39C_%=\n\t"
            "nop\n\t"
            "qmfc2.ni $6, $vf21\n\t"
            ".set noreorder\n\t"
            "lw $2, 0x0($24)\n\t"
            "lw $3, 0x4($24)\n\t"
            "lw $4, 0x8($24)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlb $4, $0, $4\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlh $3, $0, $3\n\t"
            "pextlh $4, $0, $4\n\t"
            "qmtc2.ni $2, $vf4\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf5\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $4, $vf6\n\t"
            ".set noreorder\n\t"
            "lhu $2, 0xC($24)\n\t"
            "lhu $3, 0xE($24)\n\t"
            "lhu $4, 0x10($24)\n\t"
            "dsll $2, $2, 4\n\t"
            "dsll $3, $3, 4\n\t"
            "dsll $4, $4, 4\n\t"
            "add $2, $2, $23\n\t"
            "add $3, $3, $23\n\t"
            "add $4, $4, $23\n\t"
            "lqc2 $vf22, 0x0($2)\n\t"
            "lqc2 $vf23, 0x0($3)\n\t"
            "lqc2 $vf24, 0x0($4)\n\t"
            "lqc2 $vf9, 0x370($25)\n\t"
            "lqc2 $vf10, 0x350($25)\n\t"
            ".word 0x4BE4213C\n\t" /* vitof0.xyzw $vf4, $vf4 */
            ".word 0x4BE5293C\n\t" /* vitof0.xyzw $vf5, $vf5 */
            ".word 0x4BE6313C\n\t" /* vitof0.xyzw $vf6, $vf6 */
            ".word 0x4BEA206A\n\t" /* vmul.xyzw $vf1, $vf4, $vf10 */
            ".word 0x4BEA28AA\n\t" /* vmul.xyzw $vf2, $vf5, $vf10 */
            ".word 0x4BEA30EA\n\t" /* vmul.xyzw $vf3, $vf6, $vf10 */
            ".word 0x4BF6085A\n\t" /* vmulz.xyzw $vf1, $vf1, $vf22z */
            ".word 0x4BF7109A\n\t" /* vmulz.xyzw $vf2, $vf2, $vf23z */
            ".word 0x4BF818DA\n\t" /* vmulz.xyzw $vf3, $vf3, $vf24z */
            ".word 0x4BE90868\n\t" /* vadd.xyzw $vf1, $vf1, $vf9 */
            ".word 0x4BE910A8\n\t" /* vadd.xyzw $vf2, $vf2, $vf9 */
            ".word 0x4BE918E8\n\t" /* vadd.xyzw $vf3, $vf3, $vf9 */
            ".word 0x4BF4086F\n\t" /* vmini.xyzw $vf1, $vf1, $vf20 */
            ".word 0x4BF410AF\n\t" /* vmini.xyzw $vf2, $vf2, $vf20 */
            ".word 0x4BF418EF\n\t" /* vmini.xyzw $vf3, $vf3, $vf20 */
            ".word 0x4BF3086B\n\t" /* vmax.xyzw $vf1, $vf1, $vf19 */
            ".word 0x4BF310AB\n\t" /* vmax.xyzw $vf2, $vf2, $vf19 */
            ".word 0x4BF318EB\n\t" /* vmax.xyzw $vf3, $vf3, $vf19 */
            ".word 0x4BE1097C\n\t" /* vftoi0.xyzw $vf1, $vf1 */
            ".word 0x4BE2117C\n\t" /* vftoi0.xyzw $vf2, $vf2 */
            ".word 0x4BE3197C\n\t" /* vftoi0.xyzw $vf3, $vf3 */
            "sqc2 $vf1, 0x0($15)\n\t"
            "sqc2 $vf2, 0x20($15)\n\t"
            "sqc2 $vf3, 0x40($15)\n\t"
            ".word 0x4A2FB33C\n\t" /* vmove.w $vf15, $vf22 */
            ".word 0x4A30BB3C\n\t" /* vmove.w $vf16, $vf23 */
            ".word 0x4A31C33C\n\t" /* vmove.w $vf17, $vf24 */
            ".word 0x4BEF797D\n\t" /* vftoi4.xyzw $vf15, $vf15 */
            ".word 0x4BF0817D\n\t" /* vftoi4.xyzw $vf16, $vf16 */
            ".word 0x4BF1897D\n\t" /* vftoi4.xyzw $vf17, $vf17 */
            "qmfc2.ni $2, $vf15\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $3, $vf16\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $4, $vf17\n\t"
            ".set noreorder\n\t"
            "sqc2 $vf15, 0x10($15)\n\t"
            "sqc2 $vf16, 0x30($15)\n\t"
            "sqc2 $vf17, 0x50($15)\n\t"
            "addi $15, $15, 0x60\n\t"
            "addi $14, $14, 0x1\n\t"
            ".LkCA39C_%=:\n\t"
            "addi $19, $19, -0x1\n\t"
            "addi $2, $14, -0x8\n\t"
            "addi $24, $24, 0x14\n\t"
            "bgez $2, .LkCA3B8_%=\n\t"
            "addi $3, $3, 0x1\n\t"
            "bgtz $19, .LkCA1A8_%=\n\t"
            "nop\n\t"
            ".LkCA3B8_%=:\n\t"
            "lw $2, 0x1E0($25)\n\t"
            "add $2, $2, $14\n\t"
            "sw $2, 0x1E0($25)\n\t"
            "beqz $14, .LkCA184_%=\n\t"
            "sll $4, $13, 11\n\t"
            "add $4, $25, $4\n\t"
            "addi $4, $4, 0x800\n\t"
            "lui $2, (0x1000A000 >> 16)\n\t"
            "ori $2, $2, (0x1000A000 & 0xFFFF)\n\t"
            ".LkCA3DC_%=:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, .LkCA3DC_%=\n\t"
            "lbu $6, 0x17($4)\n\t"
            "srl $6, $6, 4\n\t"
            "multu $6, $14\n\t"
            "sb $14, 0x10($4)\n\t"
            "sq $0, 0x0($4)\n\t"
            "addiu $7, $0, 0x70\n\t"
            "sb $7, 0x3($4)\n\t"
            "mflo $6\n\t"
            "addi $6, $6, 0x1\n\t"
            "sh $6, 0x0($4)\n\t"
            "lui $5, (0x80000000 >> 16)\n\t"
            "or $4, $5, $4\n\t"
            "addiu $5, $0, -0x1\n\t"
            "lw $6, 0x30($2)\n\t"
            "bnel $6, $5, .LkCA438_%=\n\t"
            "sw $4, 0x30($2)\n\t"
            ".LkCA438_%=:\n\t"
            "lui $4, (0xFFFFFFF3 >> 16)\n\t"
            "ori $4, $4, (0xFFFFFFF3 & 0xFFFF)\n\t"
            "sw $0, 0x20($2)\n\t"
            "and $4, $4, $3\n\t"
            "ori $4, $4, 0x105\n\t"
            "sw $4, 0x0($2)\n\t"
            "b .LkCA184_%=\n\t"
            "nop\n\t"
            ".LkCA458_%=:\n\t"
            ".set at\n\t"
            ".set reorder"
            : "+r"(p), "+r"(n)
            : "r"(q), "r"(src), "r"(src2)
            : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$16", "$17", "$18", "hi", "lo", "memory");
            __asm__ volatile("lq $18, 0x3D0(%0)\n\tlq $17, 0x3E0(%0)\n\tlq $16, 0x3F0(%0)" : : "r"(q) : "memory");
            goto loop;
    case 2:
            *(s32 *)(w + 0x120) = *(s32 *)(p + 8) + *(u16 *)(nb + 0xC);
            *(u64 *)(w + 0x1F0) = 0x903DC00000008001ULL;
            *(u64 *)(w + 0x1F8) = 0x412412412ULL;
            *(s32 *)(w + 0x124) = *(s32 *)(p + 0xC) + (*(u16 *)(nb + 0xE) << 5);
            {
            register u8 *tbl asm("$19");
            tbl = D_00404B80;
{
                register s32 x10 asm("$9") = *(s32 *)(nb + 0x10);
                register s32 x14 asm("$8") = *(s32 *)(nb + 0x14);
                __asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "sq $0, 0x360($25)\n\t"
            "ld $2, 0x120($25)\n\t"
            "dsra $2, $2, 24\n\t"
            "andi $3, $2, 0x3C\n\t"
            "dsra $2, $2, 4\n\t"
            "andi $4, $2, 0x3C\n\t"
            "add $3, $3, $19\n\t"
            "add $4, $4, $19\n\t"
            "lw $3, 0x0($3)\n\t"
            "lw $4, 0x0($4)\n\t"
            "dsll $5, $3, 16\n\t"
            "bnez $5, .LkCA504_%=\n\t"
            "div $0, $9, $5\n\t"
            "break 0, 7\n\t"
            ".LkCA504_%=:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $5, $1, .LkCA51C_%=\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $9, $1, .LkCA51C_%=\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            ".LkCA51C_%=:\n\t"
            "mflo $9\n\t"
            "mfhi $5\n\t"
            "dsra $5, $5, 4\n\t"
            "bnez $3, .LkCA534_%=\n\t"
            "div $0, $5, $3\n\t"
            "break 0, 7\n\t"
            ".LkCA534_%=:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $3, $1, .LkCA54C_%=\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $5, $1, .LkCA54C_%=\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            ".LkCA54C_%=:\n\t"
            "mflo $5\n\t"
            "mflo $5\n\t"
            "sw $5, 0x360($25)\n\t"
            "dsll $5, $4, 16\n\t"
            "bnez $5, .LkCA568_%=\n\t"
            "div $0, $8, $5\n\t"
            "break 0, 7\n\t"
            ".LkCA568_%=:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $5, $1, .LkCA580_%=\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $8, $1, .LkCA580_%=\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            ".LkCA580_%=:\n\t"
            "mflo $8\n\t"
            "mfhi $5\n\t"
            "dsra $5, $5, 4\n\t"
            "bnez $4, .LkCA598_%=\n\t"
            "div $0, $5, $4\n\t"
            "break 0, 7\n\t"
            ".LkCA598_%=:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $4, $1, .LkCA5B0_%=\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $5, $1, .LkCA5B0_%=\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            ".LkCA5B0_%=:\n\t"
            "mflo $5\n\t"
            "mflo $5\n\t"
            "sw $5, 0x364($25)\n\t"
            ".set at\n\t"
            ".set reorder"
                    : "+r"(x10), "+r"(x14), "+r"(tbl)
                    : "r"(q)
                    : "$2", "$3", "$4", "$5", "hi", "lo", "memory");
            }
            }
__asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "lui $2, (0x1000A000 >> 16)\n\t"
            "ori $2, $2, (0x1000A000 & 0xFFFF)\n\t"
            ".LkCA5C4_%=:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, .LkCA5C4_%=\n\t"
            "addi $4, $25, 0x100\n\t"
            "lui $5, (0x80000000 >> 16)\n\t"
            "or $4, $5, $4\n\t"
            "addiu $5, $0, -0x1\n\t"
            "lw $6, 0x30($2)\n\t"
            "bnel $6, $5, .LkCA5FC_%=\n\t"
            "sw $4, 0x30($2)\n\t"
            ".LkCA5FC_%=:\n\t"
            "lui $4, (0xFFFFFFF3 >> 16)\n\t"
            "ori $4, $4, (0xFFFFFFF3 & 0xFFFF)\n\t"
            "sw $0, 0x20($2)\n\t"
            "and $4, $4, $3\n\t"
            "ori $4, $4, 0x105\n\t"
            "sw $4, 0x0($2)\n\t"
            ".set at\n\t"
            ".set reorder"
            : : "r"(q)
            : "$2", "$3", "$4", "$5", "$6", "memory");
            n = *(s16 *)(p + 2);
            p += 0x10;
            { register s32 *d8 asm("$8") = D_00577270; d8[1] += n; }
            __asm__ volatile("sq $16, 0x3F0(%0)\n\tsq $17, 0x3E0(%0)\n\tsq $18, 0x3D0(%0)" : : "r"(q) : "memory");
__asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "lw $18, 0x300($25)\n\t"
            "daddu $17, $20, $0\n\t"
            "addiu $12, $0, 0x1000\n\t"
            "lui $10, (0xFFFF0000 >> 16)\n\t"
            "dsrl32 $10, $10, 0\n\t"
            "dsll32 $11, $10, 0\n\t"
            "or $11, $11, $10\n\t"
            "pcpyld $11, $10, $11\n\t"
            "lbu $2, 0x1F7($25)\n\t"
            "srl $2, $2, 4\n\t"
            "addiu $2, $2, 0x2\n\t"
            "sh $2, 0x2C2($25)\n\t"
            "sll $2, $2, 4\n\t"
            "sh $2, 0x2C0($25)\n\t"
            "daddu $13, $0, $0\n\t"
            "lui $2, (0x1000000 >> 16)\n\t"
            "lui $3, (0xFFFFFFFF >> 16)\n\t"
            "ori $3, $3, (0xFFFFFFFF & 0xFFFF)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlh $3, $0, $3\n\t"
            "qmtc2.ni $2, $vf19\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf20\n\t"
            ".set noreorder\n\t"
            ".word 0x4BF3993C\n\t" /* vitof0.xyzw $vf19, $vf19 */
            ".word 0x4BF4A13C\n\t" /* vitof0.xyzw $vf20, $vf20 */
            ".LkCA6A0_%=:\n\t"
            "beqz $19, .LkCA9FC_%=\n\t"
            "addi $13, $13, 0x1\n\t"
            "andi $13, $13, 0x1\n\t"
            "lq $2, 0x1F0($25)\n\t"
            "sll $3, $13, 11\n\t"
            "add $15, $25, $3\n\t"
            "addi $15, $15, 0x820\n\t"
            "sq $2, -0x10($15)\n\t"
            "daddu $14, $0, $0\n\t"
            ".LkCA6C4_%=:\n\t"
            "daddu $8, $0, $0\n\t"
            "lhu $2, 0xC($24)\n\t"
            "lhu $3, 0xE($24)\n\t"
            "lhu $4, 0x10($24)\n\t"
            "dsll $2, $2, 4\n\t"
            "dsll $3, $3, 4\n\t"
            "dsll $4, $4, 4\n\t"
            "add $2, $2, $17\n\t"
            "add $3, $3, $17\n\t"
            "add $4, $4, $17\n\t"
            "lqc2 $vf15, 0x0($2)\n\t"
            "lqc2 $vf16, 0x0($3)\n\t"
            "lqc2 $vf17, 0x0($4)\n\t"
            "andi $2, $18, 0x10\n\t"
            "beqz $2, .LkCA72C_%=\n\t"
            "nop\n\t"
            ".word 0x4BF079EC\n\t" /* vsub.xyzw $vf7, $vf15, $vf16 */
            ".word 0x4BF08A2C\n\t" /* vsub.xyzw $vf8, $vf17, $vf16 */
            ".word 0x4BC83AFE\n\t" /* vopmula.xyz ACC, $vf7, $vf8 */
            ".word 0x4BC7426E\n\t" /* vopmsub.xyz $vf9, $vf8, $vf7 */
            ".word 0x4A49497D\n\t" /* vftoi4.z $vf9, $vf9 */
            "qmfc2.ni $6, $vf9\n\t"
            ".set noreorder\n\t"
            "pextuw $2, $0, $6\n\t"
            "sll $2, $2, 0\n\t"
            "bgez $2, .LkCA940_%=\n\t"
            "nop\n\t"
            ".LkCA72C_%=:\n\t"
            "daddu $9, $0, $0\n\t"
            ".word 0x4BDB786C\n\t" /* vsub.xyz $vf1, $vf15, $vf27 */
            ".word 0x4BDB80AC\n\t" /* vsub.xyz $vf2, $vf16, $vf27 */
            ".word 0x4BDB88EC\n\t" /* vsub.xyz $vf3, $vf17, $vf27 */
            "vnop\n\t"
            ".word 0x4BC2096B\n\t" /* vmax.xyz $vf5, $vf1, $vf2 */
            ".word 0x4BC3296B\n\t" /* vmax.xyz $vf5, $vf5, $vf3 */
            ".word 0x4BC209AF\n\t" /* vmini.xyz $vf6, $vf1, $vf2 */
            ".word 0x4BC331AF\n\t" /* vmini.xyz $vf6, $vf6, $vf3 */
            ".word 0x4B9C29FF\n\t"
            ".word 0x4B9C31FF\n\t"
            ".word 0x4B9D29FF\n\t"
            ".word 0x4B9D31FF\n\t"
            "lui $2, (0x28514A >> 16)\n\t"
            "ori $2, $2, (0x28514A & 0xFFFF)\n\t"
            "addiu $3, $0, 0x810\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            ".word 0x4A5B29FF\n\t"
            ".word 0x4A5B31FF\n\t"
            "and $4, $4, $2\n\t"
            "bnez $4, .LkCA940_%=\n\t"
            "nop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            "and $4, $4, $3\n\t"
            "bnez $4, .LkCA940_%=\n\t"
            "nop\n\t"
            "qmfc2.ni $6, $vf21\n\t"
            ".set noreorder\n\t"
            "lw $2, 0x0($24)\n\t"
            "lw $3, 0x4($24)\n\t"
            "lw $4, 0x8($24)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlb $4, $0, $4\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlh $3, $0, $3\n\t"
            "pextlh $4, $0, $4\n\t"
            "qmtc2.ni $2, $vf4\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf5\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $4, $vf6\n\t"
            ".set noreorder\n\t"
            "lhu $2, 0xC($24)\n\t"
            "lhu $3, 0xE($24)\n\t"
            "lhu $4, 0x10($24)\n\t"
            "dsll $2, $2, 4\n\t"
            "dsll $3, $3, 4\n\t"
            "dsll $4, $4, 4\n\t"
            "add $2, $2, $23\n\t"
            "add $3, $3, $23\n\t"
            "add $4, $4, $23\n\t"
            "lqc2 $vf22, 0x0($2)\n\t"
            "lqc2 $vf23, 0x0($3)\n\t"
            "lqc2 $vf24, 0x0($4)\n\t"
            "lqc2 $vf9, 0x370($25)\n\t"
            "lqc2 $vf10, 0x350($25)\n\t"
            ".word 0x4BE4213C\n\t" /* vitof0.xyzw $vf4, $vf4 */
            ".word 0x4BE5293C\n\t" /* vitof0.xyzw $vf5, $vf5 */
            ".word 0x4BE6313C\n\t" /* vitof0.xyzw $vf6, $vf6 */
            ".word 0x4BEA206A\n\t" /* vmul.xyzw $vf1, $vf4, $vf10 */
            ".word 0x4BEA28AA\n\t" /* vmul.xyzw $vf2, $vf5, $vf10 */
            ".word 0x4BEA30EA\n\t" /* vmul.xyzw $vf3, $vf6, $vf10 */
            ".word 0x4BF6085A\n\t" /* vmulz.xyzw $vf1, $vf1, $vf22z */
            ".word 0x4BF7109A\n\t" /* vmulz.xyzw $vf2, $vf2, $vf23z */
            ".word 0x4BF818DA\n\t" /* vmulz.xyzw $vf3, $vf3, $vf24z */
            ".word 0x4BE90868\n\t" /* vadd.xyzw $vf1, $vf1, $vf9 */
            ".word 0x4BE910A8\n\t" /* vadd.xyzw $vf2, $vf2, $vf9 */
            ".word 0x4BE918E8\n\t" /* vadd.xyzw $vf3, $vf3, $vf9 */
            ".word 0x4BF4086F\n\t" /* vmini.xyzw $vf1, $vf1, $vf20 */
            ".word 0x4BF410AF\n\t" /* vmini.xyzw $vf2, $vf2, $vf20 */
            ".word 0x4BF418EF\n\t" /* vmini.xyzw $vf3, $vf3, $vf20 */
            ".word 0x4BF3086B\n\t" /* vmax.xyzw $vf1, $vf1, $vf19 */
            ".word 0x4BF310AB\n\t" /* vmax.xyzw $vf2, $vf2, $vf19 */
            ".word 0x4BF318EB\n\t" /* vmax.xyzw $vf3, $vf3, $vf19 */
            ".word 0x4BE1097C\n\t" /* vftoi0.xyzw $vf1, $vf1 */
            ".word 0x4BE2117C\n\t" /* vftoi0.xyzw $vf2, $vf2 */
            ".word 0x4BE3197C\n\t" /* vftoi0.xyzw $vf3, $vf3 */
            "sqc2 $vf1, 0x10($15)\n\t"
            "sqc2 $vf2, 0x40($15)\n\t"
            "sqc2 $vf3, 0x70($15)\n\t"
            "lq $6, 0x360($25)\n\t"
            "lw $2, 0x14($24)\n\t"
            "lw $3, 0x18($24)\n\t"
            "lw $4, 0x1C($24)\n\t"
            "and $2, $2, $10\n\t"
            "and $3, $3, $10\n\t"
            "and $4, $4, $10\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlh $3, $0, $3\n\t"
            "pextlh $4, $0, $4\n\t"
            "psllw $2, $2, 16\n\t"
            "psllw $3, $3, 16\n\t"
            "psllw $4, $4, 16\n\t"
            "psraw $2, $2, 16\n\t"
            "psraw $3, $3, 16\n\t"
            "psraw $4, $4, 16\n\t"
            "pcpyld $2, $12, $2\n\t"
            "pcpyld $3, $12, $3\n\t"
            "pcpyld $4, $12, $4\n\t"
            "paddw $2, $2, $6\n\t"
            "paddw $3, $3, $6\n\t"
            "paddw $4, $4, $6\n\t"
            "qmtc2.ni $2, $vf1\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf2\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $4, $vf3\n\t"
            ".set noreorder\n\t"
            ".word 0x4BC1093E\n\t" /* vitof12.xyz $vf1, $vf1 */
            ".word 0x4BC2113E\n\t" /* vitof12.xyz $vf2, $vf2 */
            ".word 0x4BC3193E\n\t" /* vitof12.xyz $vf3, $vf3 */
            ".word 0x4BCF091B\n\t" /* vmulw.xyz $vf4, $vf1, $vf15w */
            ".word 0x4BD0115B\n\t" /* vmulw.xyz $vf5, $vf2, $vf16w */
            ".word 0x4BD1199B\n\t" /* vmulw.xyz $vf6, $vf3, $vf17w */
            "sqc2 $vf4, 0x0($15)\n\t"
            "sqc2 $vf5, 0x30($15)\n\t"
            "sqc2 $vf6, 0x60($15)\n\t"
            ".word 0x4A2FB33C\n\t" /* vmove.w $vf15, $vf22 */
            ".word 0x4A30BB3C\n\t" /* vmove.w $vf16, $vf23 */
            ".word 0x4A31C33C\n\t" /* vmove.w $vf17, $vf24 */
            ".word 0x4BEF797D\n\t" /* vftoi4.xyzw $vf15, $vf15 */
            ".word 0x4BF0817D\n\t" /* vftoi4.xyzw $vf16, $vf16 */
            ".word 0x4BF1897D\n\t" /* vftoi4.xyzw $vf17, $vf17 */
            "qmfc2.ni $2, $vf15\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $3, $vf16\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $4, $vf17\n\t"
            ".set noreorder\n\t"
            "sqc2 $vf15, 0x20($15)\n\t"
            "sqc2 $vf16, 0x50($15)\n\t"
            "sqc2 $vf17, 0x80($15)\n\t"
            "addi $15, $15, 0x90\n\t"
            "addi $14, $14, 0x1\n\t"
            ".LkCA940_%=:\n\t"
            "addi $19, $19, -0x1\n\t"
            "addi $2, $14, -0x8\n\t"
            "addi $24, $24, 0x20\n\t"
            "bgez $2, .LkCA95C_%=\n\t"
            "addi $3, $3, 0x1\n\t"
            "bgtz $19, .LkCA6C4_%=\n\t"
            "nop\n\t"
            ".LkCA95C_%=:\n\t"
            "lw $2, 0x1E0($25)\n\t"
            "add $2, $2, $14\n\t"
            "sw $2, 0x1E0($25)\n\t"
            "beqz $14, .LkCA6A0_%=\n\t"
            "sll $4, $13, 11\n\t"
            "add $4, $25, $4\n\t"
            "addi $4, $4, 0x800\n\t"
            "lui $2, (0x1000A000 >> 16)\n\t"
            "ori $2, $2, (0x1000A000 & 0xFFFF)\n\t"
            ".LkCA980_%=:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, .LkCA980_%=\n\t"
            "lbu $6, 0x17($4)\n\t"
            "srl $6, $6, 4\n\t"
            "multu $6, $14\n\t"
            "sb $14, 0x10($4)\n\t"
            "sq $0, 0x0($4)\n\t"
            "addiu $7, $0, 0x70\n\t"
            "sb $7, 0x3($4)\n\t"
            "mflo $6\n\t"
            "addi $6, $6, 0x1\n\t"
            "sh $6, 0x0($4)\n\t"
            "lui $5, (0x80000000 >> 16)\n\t"
            "or $4, $5, $4\n\t"
            "addiu $5, $0, -0x1\n\t"
            "lw $6, 0x30($2)\n\t"
            "bnel $6, $5, .LkCA9DC_%=\n\t"
            "sw $4, 0x30($2)\n\t"
            ".LkCA9DC_%=:\n\t"
            "lui $4, (0xFFFFFFF3 >> 16)\n\t"
            "ori $4, $4, (0xFFFFFFF3 & 0xFFFF)\n\t"
            "sw $0, 0x20($2)\n\t"
            "and $4, $4, $3\n\t"
            "ori $4, $4, 0x105\n\t"
            "sw $4, 0x0($2)\n\t"
            "b .LkCA6A0_%=\n\t"
            "nop\n\t"
            ".LkCA9FC_%=:\n\t"
            ".set at\n\t"
            ".set reorder"
            : "+r"(p), "+r"(n)
            : "r"(q), "r"(src), "r"(src2)
            : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$16", "$17", "$18", "hi", "lo", "memory");
            __asm__ volatile("lq $18, 0x3D0(%0)\n\tlq $17, 0x3E0(%0)\n\tlq $16, 0x3F0(%0)" : : "r"(q) : "memory");
            goto loop;
    case 4:
        *(u64 *)(w + 0x1F0) = 0x8036400000008001ULL;
        {
            register u64 k8 asm("$8"); /* pinned */
            k8 = 0x41414141;
            *(u64 *)(w + 0x1F8) = k8;
        }
__asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "lui $2, (0x1000A000 >> 16)\n\t"
            "ori $2, $2, (0x1000A000 & 0xFFFF)\n\t"
            ".LkCAA38_%=:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, .LkCAA38_%=\n\t"
            "addi $4, $25, 0x100\n\t"
            "lui $5, (0x80000000 >> 16)\n\t"
            "or $4, $5, $4\n\t"
            "addiu $5, $0, -0x1\n\t"
            "lw $6, 0x30($2)\n\t"
            "bnel $6, $5, .LkCAA70_%=\n\t"
            "sw $4, 0x30($2)\n\t"
            ".LkCAA70_%=:\n\t"
            "lui $4, (0xFFFFFFF3 >> 16)\n\t"
            "ori $4, $4, (0xFFFFFFF3 & 0xFFFF)\n\t"
            "sw $0, 0x20($2)\n\t"
            "and $4, $4, $3\n\t"
            "ori $4, $4, 0x105\n\t"
            "sw $4, 0x0($2)\n\t"
            ".set at\n\t"
            ".set reorder"
            : : "r"(q)
            : "$2", "$3", "$4", "$5", "$6", "memory");
            n = *(s16 *)(p + 2);
            p += 0x10;
            D_00577270[0] += n;
            __asm__ volatile("sq $16, 0x3F0(%0)\n\tsq $17, 0x3E0(%0)\n\tsq $18, 0x3D0(%0)" : : "r"(q) : "memory");
__asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "lw $18, 0x300($25)\n\t"
            "daddu $17, $20, $0\n\t"
            "addiu $12, $0, 0x1000\n\t"
            "lui $10, (0xFFFF0000 >> 16)\n\t"
            "dsrl32 $10, $10, 0\n\t"
            "dsll32 $11, $10, 0\n\t"
            "or $11, $11, $10\n\t"
            "pcpyld $11, $10, $11\n\t"
            "lbu $2, 0x1F7($25)\n\t"
            "srl $2, $2, 4\n\t"
            "addiu $2, $2, 0x2\n\t"
            "sh $2, 0x2C2($25)\n\t"
            "sll $2, $2, 4\n\t"
            "sh $2, 0x2C0($25)\n\t"
            "daddu $13, $0, $0\n\t"
            "lui $2, (0x1000000 >> 16)\n\t"
            "lui $3, (0xFFFFFFFF >> 16)\n\t"
            "ori $3, $3, (0xFFFFFFFF & 0xFFFF)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlh $3, $0, $3\n\t"
            "qmtc2.ni $2, $vf19\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf20\n\t"
            ".set noreorder\n\t"
            ".word 0x4BF3993C\n\t" /* vitof0.xyzw $vf19, $vf19 */
            ".word 0x4BF4A13C\n\t" /* vitof0.xyzw $vf20, $vf20 */
            ".LkCAB10_%=:\n\t"
            "beqz $19, .LkCAE64_%=\n\t"
            "addi $13, $13, 0x1\n\t"
            "andi $13, $13, 0x1\n\t"
            "lq $2, 0x1F0($25)\n\t"
            "sll $3, $13, 11\n\t"
            "add $15, $25, $3\n\t"
            "addi $15, $15, 0x820\n\t"
            "sq $2, -0x10($15)\n\t"
            "daddu $14, $0, $0\n\t"
            ".LkCAB34_%=:\n\t"
            "daddu $8, $0, $0\n\t"
            "lhu $2, 0x10($24)\n\t"
            "lhu $3, 0x12($24)\n\t"
            "lhu $4, 0x14($24)\n\t"
            "lhu $5, 0x16($24)\n\t"
            "dsll $2, $2, 4\n\t"
            "dsll $3, $3, 4\n\t"
            "dsll $4, $4, 4\n\t"
            "dsll $5, $5, 4\n\t"
            "add $2, $2, $17\n\t"
            "add $3, $3, $17\n\t"
            "add $4, $4, $17\n\t"
            "add $5, $5, $17\n\t"
            "lqc2 $vf15, 0x0($2)\n\t"
            "lqc2 $vf16, 0x0($3)\n\t"
            "lqc2 $vf17, 0x0($4)\n\t"
            "lqc2 $vf18, 0x0($5)\n\t"
            "andi $2, $18, 0x10\n\t"
            "beqz $2, .LkCABAC_%=\n\t"
            "nop\n\t"
            ".word 0x4BF079EC\n\t" /* vsub.xyzw $vf7, $vf15, $vf16 */
            ".word 0x4BF08A2C\n\t" /* vsub.xyzw $vf8, $vf17, $vf16 */
            ".word 0x4BC83AFE\n\t" /* vopmula.xyz ACC, $vf7, $vf8 */
            ".word 0x4BC7426E\n\t" /* vopmsub.xyz $vf9, $vf8, $vf7 */
            ".word 0x4A49497D\n\t" /* vftoi4.z $vf9, $vf9 */
            "qmfc2.ni $6, $vf9\n\t"
            ".set noreorder\n\t"
            "pextuw $2, $0, $6\n\t"
            "sll $2, $2, 0\n\t"
            "bgez $2, .LkCADA8_%=\n\t"
            "nop\n\t"
            ".LkCABAC_%=:\n\t"
            "daddu $9, $0, $0\n\t"
            ".word 0x4BDB786C\n\t" /* vsub.xyz $vf1, $vf15, $vf27 */
            ".word 0x4BDB80AC\n\t" /* vsub.xyz $vf2, $vf16, $vf27 */
            ".word 0x4BDB88EC\n\t" /* vsub.xyz $vf3, $vf17, $vf27 */
            ".word 0x4BDB912C\n\t" /* vsub.xyz $vf4, $vf18, $vf27 */
            ".word 0x4BC2096B\n\t" /* vmax.xyz $vf5, $vf1, $vf2 */
            ".word 0x4BC3296B\n\t" /* vmax.xyz $vf5, $vf5, $vf3 */
            ".word 0x4BC4296B\n\t" /* vmax.xyz $vf5, $vf5, $vf4 */
            ".word 0x4BC209AF\n\t" /* vmini.xyz $vf6, $vf1, $vf2 */
            ".word 0x4BC331AF\n\t" /* vmini.xyz $vf6, $vf6, $vf3 */
            ".word 0x4BC431AF\n\t" /* vmini.xyz $vf6, $vf6, $vf4 */
            ".word 0x4B9C29FF\n\t"
            ".word 0x4B9C31FF\n\t"
            ".word 0x4B9D29FF\n\t"
            ".word 0x4B9D31FF\n\t"
            "lui $2, (0x28514A >> 16)\n\t"
            "ori $2, $2, (0x28514A & 0xFFFF)\n\t"
            "addiu $3, $0, 0x810\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            ".word 0x4A5B29FF\n\t"
            ".word 0x4A5B31FF\n\t"
            "and $4, $4, $2\n\t"
            "bnez $4, .LkCADA8_%=\n\t"
            "nop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            "and $4, $4, $3\n\t"
            "bnez $4, .LkCADA8_%=\n\t"
            "nop\n\t"
            "qmfc2.ni $6, $vf21\n\t"
            ".set noreorder\n\t"
            "lw $2, 0x0($24)\n\t"
            "lw $3, 0x4($24)\n\t"
            "lw $4, 0x8($24)\n\t"
            "lw $5, 0xC($24)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlb $4, $0, $4\n\t"
            "pextlb $5, $0, $5\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlh $3, $0, $3\n\t"
            "pextlh $4, $0, $4\n\t"
            "pextlh $5, $0, $5\n\t"
            "qmtc2.ni $2, $vf5\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf6\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $4, $vf7\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $5, $vf8\n\t"
            ".set noreorder\n\t"
            "lhu $2, 0x10($24)\n\t"
            "lhu $3, 0x12($24)\n\t"
            "lhu $4, 0x14($24)\n\t"
            "lhu $5, 0x16($24)\n\t"
            "dsll $2, $2, 4\n\t"
            "dsll $3, $3, 4\n\t"
            "dsll $4, $4, 4\n\t"
            "dsll $5, $5, 4\n\t"
            "add $2, $2, $23\n\t"
            "add $3, $3, $23\n\t"
            "add $4, $4, $23\n\t"
            "add $5, $5, $23\n\t"
            "lqc2 $vf22, 0x0($2)\n\t"
            "lqc2 $vf23, 0x0($3)\n\t"
            "lqc2 $vf24, 0x0($4)\n\t"
            "lqc2 $vf25, 0x0($5)\n\t"
            "lqc2 $vf9, 0x370($25)\n\t"
            "lqc2 $vf10, 0x350($25)\n\t"
            ".word 0x4BE5293C\n\t" /* vitof0.xyzw $vf5, $vf5 */
            ".word 0x4BE6313C\n\t" /* vitof0.xyzw $vf6, $vf6 */
            ".word 0x4BE7393C\n\t" /* vitof0.xyzw $vf7, $vf7 */
            ".word 0x4BE8413C\n\t" /* vitof0.xyzw $vf8, $vf8 */
            ".word 0x4BEA286A\n\t" /* vmul.xyzw $vf1, $vf5, $vf10 */
            ".word 0x4BEA30AA\n\t" /* vmul.xyzw $vf2, $vf6, $vf10 */
            ".word 0x4BEA38EA\n\t" /* vmul.xyzw $vf3, $vf7, $vf10 */
            ".word 0x4BEA412A\n\t" /* vmul.xyzw $vf4, $vf8, $vf10 */
            ".word 0x4BF6085A\n\t" /* vmulz.xyzw $vf1, $vf1, $vf22z */
            ".word 0x4BF7109A\n\t" /* vmulz.xyzw $vf2, $vf2, $vf23z */
            ".word 0x4BF818DA\n\t" /* vmulz.xyzw $vf3, $vf3, $vf24z */
            ".word 0x4BF9211A\n\t" /* vmulz.xyzw $vf4, $vf4, $vf25z */
            ".word 0x4BE90868\n\t" /* vadd.xyzw $vf1, $vf1, $vf9 */
            ".word 0x4BE910A8\n\t" /* vadd.xyzw $vf2, $vf2, $vf9 */
            ".word 0x4BE918E8\n\t" /* vadd.xyzw $vf3, $vf3, $vf9 */
            ".word 0x4BE92128\n\t" /* vadd.xyzw $vf4, $vf4, $vf9 */
            ".word 0x4BF4086F\n\t" /* vmini.xyzw $vf1, $vf1, $vf20 */
            ".word 0x4BF410AF\n\t" /* vmini.xyzw $vf2, $vf2, $vf20 */
            ".word 0x4BF418EF\n\t" /* vmini.xyzw $vf3, $vf3, $vf20 */
            ".word 0x4BF4212F\n\t" /* vmini.xyzw $vf4, $vf4, $vf20 */
            ".word 0x4BF3086B\n\t" /* vmax.xyzw $vf1, $vf1, $vf19 */
            ".word 0x4BF310AB\n\t" /* vmax.xyzw $vf2, $vf2, $vf19 */
            ".word 0x4BF318EB\n\t" /* vmax.xyzw $vf3, $vf3, $vf19 */
            ".word 0x4BF3212B\n\t" /* vmax.xyzw $vf4, $vf4, $vf19 */
            ".word 0x4BE1097C\n\t" /* vftoi0.xyzw $vf1, $vf1 */
            ".word 0x4BE2117C\n\t" /* vftoi0.xyzw $vf2, $vf2 */
            ".word 0x4BE3197C\n\t" /* vftoi0.xyzw $vf3, $vf3 */
            ".word 0x4BE4217C\n\t" /* vftoi0.xyzw $vf4, $vf4 */
            "sqc2 $vf1, 0x0($15)\n\t"
            "sqc2 $vf2, 0x20($15)\n\t"
            "sqc2 $vf3, 0x40($15)\n\t"
            "sqc2 $vf4, 0x60($15)\n\t"
            ".word 0x4A2FB33C\n\t" /* vmove.w $vf15, $vf22 */
            ".word 0x4A30BB3C\n\t" /* vmove.w $vf16, $vf23 */
            ".word 0x4A31C33C\n\t" /* vmove.w $vf17, $vf24 */
            ".word 0x4A32CB3C\n\t" /* vmove.w $vf18, $vf25 */
            ".word 0x4BEF797D\n\t" /* vftoi4.xyzw $vf15, $vf15 */
            ".word 0x4BF0817D\n\t" /* vftoi4.xyzw $vf16, $vf16 */
            ".word 0x4BF1897D\n\t" /* vftoi4.xyzw $vf17, $vf17 */
            ".word 0x4BF2917D\n\t" /* vftoi4.xyzw $vf18, $vf18 */
            "qmfc2.ni $2, $vf15\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $3, $vf16\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $4, $vf17\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $5, $vf18\n\t"
            ".set noreorder\n\t"
            "sqc2 $vf15, 0x10($15)\n\t"
            "sqc2 $vf16, 0x30($15)\n\t"
            "sqc2 $vf17, 0x50($15)\n\t"
            "sqc2 $vf18, 0x70($15)\n\t"
            "lw $6, 0x1C($15)\n\t"
            "lw $7, 0x3C($15)\n\t"
            "ori $6, $6, 0x8000\n\t"
            "ori $7, $7, 0x8000\n\t"
            "sw $6, 0x1C($15)\n\t"
            "sw $7, 0x3C($15)\n\t"
            "addi $15, $15, 0x80\n\t"
            "addi $14, $14, 0x1\n\t"
            ".LkCADA8_%=:\n\t"
            "addi $19, $19, -0x1\n\t"
            "addi $2, $14, -0x8\n\t"
            "addi $24, $24, 0x18\n\t"
            "bgez $2, .LkCADC4_%=\n\t"
            "addi $3, $3, 0x1\n\t"
            "bgtz $19, .LkCAB34_%=\n\t"
            "nop\n\t"
            ".LkCADC4_%=:\n\t"
            "lw $2, 0x1E4($25)\n\t"
            "add $2, $2, $14\n\t"
            "sw $2, 0x1E4($25)\n\t"
            "beqz $14, .LkCAB10_%=\n\t"
            "sll $4, $13, 11\n\t"
            "add $4, $25, $4\n\t"
            "addi $4, $4, 0x800\n\t"
            "lui $2, (0x1000A000 >> 16)\n\t"
            "ori $2, $2, (0x1000A000 & 0xFFFF)\n\t"
            ".LkCADE8_%=:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, .LkCADE8_%=\n\t"
            "lbu $6, 0x17($4)\n\t"
            "srl $6, $6, 4\n\t"
            "multu $6, $14\n\t"
            "sb $14, 0x10($4)\n\t"
            "sq $0, 0x0($4)\n\t"
            "addiu $7, $0, 0x70\n\t"
            "sb $7, 0x3($4)\n\t"
            "mflo $6\n\t"
            "addi $6, $6, 0x1\n\t"
            "sh $6, 0x0($4)\n\t"
            "lui $5, (0x80000000 >> 16)\n\t"
            "or $4, $5, $4\n\t"
            "addiu $5, $0, -0x1\n\t"
            "lw $6, 0x30($2)\n\t"
            "bnel $6, $5, .LkCAE44_%=\n\t"
            "sw $4, 0x30($2)\n\t"
            ".LkCAE44_%=:\n\t"
            "lui $4, (0xFFFFFFF3 >> 16)\n\t"
            "ori $4, $4, (0xFFFFFFF3 & 0xFFFF)\n\t"
            "sw $0, 0x20($2)\n\t"
            "and $4, $4, $3\n\t"
            "ori $4, $4, 0x105\n\t"
            "sw $4, 0x0($2)\n\t"
            "b .LkCAB10_%=\n\t"
            "nop\n\t"
            ".LkCAE64_%=:\n\t"
            ".set at\n\t"
            ".set reorder"
            : "+r"(p), "+r"(n)
            : "r"(q), "r"(src), "r"(src2)
            : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$16", "$17", "$18", "hi", "lo", "memory");
            __asm__ volatile("lq $18, 0x3D0(%0)\n\tlq $17, 0x3E0(%0)\n\tlq $16, 0x3F0(%0)" : : "r"(q) : "memory");
            goto loop;
    case 6:
            *(s32 *)(w + 0x120) = *(s32 *)(p + 8) + *(u16 *)(nb + 0xC);
            *(u64 *)(w + 0x1F0) = 0xC03E400000008001ULL;
            *(u64 *)(w + 0x1F8) = 0x412412412412ULL;
            *(s32 *)(w + 0x124) = *(s32 *)(p + 0xC) + (*(u16 *)(nb + 0xE) << 5);
            {
            register u8 *tbl asm("$19");
            tbl = D_00404B80;
{
                register s32 x10 asm("$9") = *(s32 *)(nb + 0x10);
                register s32 x14 asm("$8") = *(s32 *)(nb + 0x14);
                __asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "sq $0, 0x360($25)\n\t"
            "ld $2, 0x120($25)\n\t"
            "dsra $2, $2, 24\n\t"
            "andi $3, $2, 0x3C\n\t"
            "dsra $2, $2, 4\n\t"
            "andi $4, $2, 0x3C\n\t"
            "add $3, $3, $19\n\t"
            "add $4, $4, $19\n\t"
            "lw $3, 0x0($3)\n\t"
            "lw $4, 0x0($4)\n\t"
            "dsll $5, $3, 16\n\t"
            "bnez $5, .LkCAF10_%=\n\t"
            "div $0, $9, $5\n\t"
            "break 0, 7\n\t"
            ".LkCAF10_%=:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $5, $1, .LkCAF28_%=\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $9, $1, .LkCAF28_%=\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            ".LkCAF28_%=:\n\t"
            "mflo $9\n\t"
            "mfhi $5\n\t"
            "dsra $5, $5, 4\n\t"
            "bnez $3, .LkCAF40_%=\n\t"
            "div $0, $5, $3\n\t"
            "break 0, 7\n\t"
            ".LkCAF40_%=:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $3, $1, .LkCAF58_%=\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $5, $1, .LkCAF58_%=\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            ".LkCAF58_%=:\n\t"
            "mflo $5\n\t"
            "mflo $5\n\t"
            "sw $5, 0x360($25)\n\t"
            "dsll $5, $4, 16\n\t"
            "bnez $5, .LkCAF74_%=\n\t"
            "div $0, $8, $5\n\t"
            "break 0, 7\n\t"
            ".LkCAF74_%=:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $5, $1, .LkCAF8C_%=\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $8, $1, .LkCAF8C_%=\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            ".LkCAF8C_%=:\n\t"
            "mflo $8\n\t"
            "mfhi $5\n\t"
            "dsra $5, $5, 4\n\t"
            "bnez $4, .LkCAFA4_%=\n\t"
            "div $0, $5, $4\n\t"
            "break 0, 7\n\t"
            ".LkCAFA4_%=:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $4, $1, .LkCAFBC_%=\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $5, $1, .LkCAFBC_%=\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            ".LkCAFBC_%=:\n\t"
            "mflo $5\n\t"
            "mflo $5\n\t"
            "sw $5, 0x364($25)\n\t"
            ".set at\n\t"
            ".set reorder"
                    : "+r"(x10), "+r"(x14), "+r"(tbl)
                    : "r"(q)
                    : "$2", "$3", "$4", "$5", "hi", "lo", "memory");
            }
            }
__asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "lui $2, (0x1000A000 >> 16)\n\t"
            "ori $2, $2, (0x1000A000 & 0xFFFF)\n\t"
            ".LkCAFD0_%=:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, .LkCAFD0_%=\n\t"
            "addi $4, $25, 0x100\n\t"
            "lui $5, (0x80000000 >> 16)\n\t"
            "or $4, $5, $4\n\t"
            "addiu $5, $0, -0x1\n\t"
            "lw $6, 0x30($2)\n\t"
            "bnel $6, $5, .LkCB008_%=\n\t"
            "sw $4, 0x30($2)\n\t"
            ".LkCB008_%=:\n\t"
            "lui $4, (0xFFFFFFF3 >> 16)\n\t"
            "ori $4, $4, (0xFFFFFFF3 & 0xFFFF)\n\t"
            "sw $0, 0x20($2)\n\t"
            "and $4, $4, $3\n\t"
            "ori $4, $4, 0x105\n\t"
            "sw $4, 0x0($2)\n\t"
            ".set at\n\t"
            ".set reorder"
            : : "r"(q)
            : "$2", "$3", "$4", "$5", "$6", "memory");
            n = *(s16 *)(p + 2);
            p += 0x10;
            D_00577270[0] += n;
            __asm__ volatile("sq $16, 0x3F0(%0)\n\tsq $17, 0x3E0(%0)\n\tsq $18, 0x3D0(%0)" : : "r"(q) : "memory");
__asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "lw $18, 0x300($25)\n\t"
            "daddu $17, $20, $0\n\t"
            "addiu $12, $0, 0x1000\n\t"
            "lui $10, (0xFFFF0000 >> 16)\n\t"
            "dsrl32 $10, $10, 0\n\t"
            "dsll32 $11, $10, 0\n\t"
            "or $11, $11, $10\n\t"
            "pcpyld $11, $10, $11\n\t"
            "lbu $2, 0x1F7($25)\n\t"
            "srl $2, $2, 4\n\t"
            "addiu $2, $2, 0x2\n\t"
            "sh $2, 0x2C2($25)\n\t"
            "sll $2, $2, 4\n\t"
            "sh $2, 0x2C0($25)\n\t"
            "daddu $13, $0, $0\n\t"
            "lui $2, (0x1000000 >> 16)\n\t"
            "lui $3, (0xFFFFFFFF >> 16)\n\t"
            "ori $3, $3, (0xFFFFFFFF & 0xFFFF)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlh $3, $0, $3\n\t"
            "qmtc2.ni $2, $vf19\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf20\n\t"
            ".set noreorder\n\t"
            ".word 0x4BF3993C\n\t" /* vitof0.xyzw $vf19, $vf19 */
            ".word 0x4BF4A13C\n\t" /* vitof0.xyzw $vf20, $vf20 */
            ".LkCB0A8_%=:\n\t"
            "beqz $19, .LkCB4B0_%=\n\t"
            "addi $13, $13, 0x1\n\t"
            "andi $13, $13, 0x1\n\t"
            "lq $2, 0x1F0($25)\n\t"
            "sll $3, $13, 11\n\t"
            "add $15, $25, $3\n\t"
            "addi $15, $15, 0x820\n\t"
            "sq $2, -0x10($15)\n\t"
            "daddu $14, $0, $0\n\t"
            ".LkCB0CC_%=:\n\t"
            "daddu $8, $0, $0\n\t"
            "lhu $2, 0x10($24)\n\t"
            "lhu $3, 0x12($24)\n\t"
            "lhu $4, 0x14($24)\n\t"
            "lhu $5, 0x16($24)\n\t"
            "dsll $2, $2, 4\n\t"
            "dsll $3, $3, 4\n\t"
            "dsll $4, $4, 4\n\t"
            "dsll $5, $5, 4\n\t"
            "add $2, $2, $17\n\t"
            "add $3, $3, $17\n\t"
            "add $4, $4, $17\n\t"
            "add $5, $5, $17\n\t"
            "lqc2 $vf15, 0x0($2)\n\t"
            "lqc2 $vf16, 0x0($3)\n\t"
            "lqc2 $vf17, 0x0($4)\n\t"
            "lqc2 $vf18, 0x0($5)\n\t"
            "andi $2, $18, 0x10\n\t"
            "beqz $2, .LkCB144_%=\n\t"
            "nop\n\t"
            ".word 0x4BF079EC\n\t" /* vsub.xyzw $vf7, $vf15, $vf16 */
            ".word 0x4BF08A2C\n\t" /* vsub.xyzw $vf8, $vf17, $vf16 */
            ".word 0x4BC83AFE\n\t" /* vopmula.xyz ACC, $vf7, $vf8 */
            ".word 0x4BC7426E\n\t" /* vopmsub.xyz $vf9, $vf8, $vf7 */
            ".word 0x4A49497D\n\t" /* vftoi4.z $vf9, $vf9 */
            "qmfc2.ni $6, $vf9\n\t"
            ".set noreorder\n\t"
            "pextuw $2, $0, $6\n\t"
            "sll $2, $2, 0\n\t"
            "bgez $2, .LkCB3F4_%=\n\t"
            "nop\n\t"
            ".LkCB144_%=:\n\t"
            "daddu $9, $0, $0\n\t"
            ".word 0x4BDB786C\n\t" /* vsub.xyz $vf1, $vf15, $vf27 */
            ".word 0x4BDB80AC\n\t" /* vsub.xyz $vf2, $vf16, $vf27 */
            ".word 0x4BDB88EC\n\t" /* vsub.xyz $vf3, $vf17, $vf27 */
            ".word 0x4BDB912C\n\t" /* vsub.xyz $vf4, $vf18, $vf27 */
            ".word 0x4BC2096B\n\t" /* vmax.xyz $vf5, $vf1, $vf2 */
            ".word 0x4BC3296B\n\t" /* vmax.xyz $vf5, $vf5, $vf3 */
            ".word 0x4BC4296B\n\t" /* vmax.xyz $vf5, $vf5, $vf4 */
            ".word 0x4BC209AF\n\t" /* vmini.xyz $vf6, $vf1, $vf2 */
            ".word 0x4BC331AF\n\t" /* vmini.xyz $vf6, $vf6, $vf3 */
            ".word 0x4BC431AF\n\t" /* vmini.xyz $vf6, $vf6, $vf4 */
            ".word 0x4B9C29FF\n\t"
            ".word 0x4B9C31FF\n\t"
            ".word 0x4B9D29FF\n\t"
            ".word 0x4B9D31FF\n\t"
            "lui $2, (0x28514A >> 16)\n\t"
            "ori $2, $2, (0x28514A & 0xFFFF)\n\t"
            "addiu $3, $0, 0x810\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            ".word 0x4A5B29FF\n\t"
            ".word 0x4A5B31FF\n\t"
            "and $4, $4, $2\n\t"
            "bnez $4, .LkCB3F4_%=\n\t"
            "nop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            "and $4, $4, $3\n\t"
            "bnez $4, .LkCB3F4_%=\n\t"
            "nop\n\t"
            "qmfc2.ni $6, $vf21\n\t"
            ".set noreorder\n\t"
            "lw $2, 0x0($24)\n\t"
            "lw $3, 0x4($24)\n\t"
            "lw $4, 0x8($24)\n\t"
            "lw $5, 0xC($24)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlb $4, $0, $4\n\t"
            "pextlb $5, $0, $5\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlh $3, $0, $3\n\t"
            "pextlh $4, $0, $4\n\t"
            "pextlh $5, $0, $5\n\t"
            "qmtc2.ni $2, $vf5\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf6\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $4, $vf7\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $5, $vf8\n\t"
            ".set noreorder\n\t"
            "lhu $2, 0x10($24)\n\t"
            "lhu $3, 0x12($24)\n\t"
            "lhu $4, 0x14($24)\n\t"
            "lhu $5, 0x16($24)\n\t"
            "dsll $2, $2, 4\n\t"
            "dsll $3, $3, 4\n\t"
            "dsll $4, $4, 4\n\t"
            "dsll $5, $5, 4\n\t"
            "add $2, $2, $23\n\t"
            "add $3, $3, $23\n\t"
            "add $4, $4, $23\n\t"
            "add $5, $5, $23\n\t"
            "lqc2 $vf22, 0x0($2)\n\t"
            "lqc2 $vf23, 0x0($3)\n\t"
            "lqc2 $vf24, 0x0($4)\n\t"
            "lqc2 $vf25, 0x0($5)\n\t"
            "lqc2 $vf9, 0x370($25)\n\t"
            "lqc2 $vf10, 0x350($25)\n\t"
            ".word 0x4BE5293C\n\t" /* vitof0.xyzw $vf5, $vf5 */
            ".word 0x4BE6313C\n\t" /* vitof0.xyzw $vf6, $vf6 */
            ".word 0x4BE7393C\n\t" /* vitof0.xyzw $vf7, $vf7 */
            ".word 0x4BE8413C\n\t" /* vitof0.xyzw $vf8, $vf8 */
            ".word 0x4BEA286A\n\t" /* vmul.xyzw $vf1, $vf5, $vf10 */
            ".word 0x4BEA30AA\n\t" /* vmul.xyzw $vf2, $vf6, $vf10 */
            ".word 0x4BEA38EA\n\t" /* vmul.xyzw $vf3, $vf7, $vf10 */
            ".word 0x4BEA412A\n\t" /* vmul.xyzw $vf4, $vf8, $vf10 */
            ".word 0x4BF6085A\n\t" /* vmulz.xyzw $vf1, $vf1, $vf22z */
            ".word 0x4BF7109A\n\t" /* vmulz.xyzw $vf2, $vf2, $vf23z */
            ".word 0x4BF818DA\n\t" /* vmulz.xyzw $vf3, $vf3, $vf24z */
            ".word 0x4BF9211A\n\t" /* vmulz.xyzw $vf4, $vf4, $vf25z */
            ".word 0x4BE90868\n\t" /* vadd.xyzw $vf1, $vf1, $vf9 */
            ".word 0x4BE910A8\n\t" /* vadd.xyzw $vf2, $vf2, $vf9 */
            ".word 0x4BE918E8\n\t" /* vadd.xyzw $vf3, $vf3, $vf9 */
            ".word 0x4BE92128\n\t" /* vadd.xyzw $vf4, $vf4, $vf9 */
            ".word 0x4BF4086F\n\t" /* vmini.xyzw $vf1, $vf1, $vf20 */
            ".word 0x4BF410AF\n\t" /* vmini.xyzw $vf2, $vf2, $vf20 */
            ".word 0x4BF418EF\n\t" /* vmini.xyzw $vf3, $vf3, $vf20 */
            ".word 0x4BF4212F\n\t" /* vmini.xyzw $vf4, $vf4, $vf20 */
            ".word 0x4BF3086B\n\t" /* vmax.xyzw $vf1, $vf1, $vf19 */
            ".word 0x4BF310AB\n\t" /* vmax.xyzw $vf2, $vf2, $vf19 */
            ".word 0x4BF318EB\n\t" /* vmax.xyzw $vf3, $vf3, $vf19 */
            ".word 0x4BF3212B\n\t" /* vmax.xyzw $vf4, $vf4, $vf19 */
            ".word 0x4BE1097C\n\t" /* vftoi0.xyzw $vf1, $vf1 */
            ".word 0x4BE2117C\n\t" /* vftoi0.xyzw $vf2, $vf2 */
            ".word 0x4BE3197C\n\t" /* vftoi0.xyzw $vf3, $vf3 */
            ".word 0x4BE4217C\n\t" /* vftoi0.xyzw $vf4, $vf4 */
            "sqc2 $vf1, 0x10($15)\n\t"
            "sqc2 $vf2, 0x40($15)\n\t"
            "sqc2 $vf3, 0x70($15)\n\t"
            "sqc2 $vf4, 0xA0($15)\n\t"
            "lq $6, 0x360($25)\n\t"
            "lw $2, 0x18($24)\n\t"
            "lw $3, 0x1C($24)\n\t"
            "lw $4, 0x20($24)\n\t"
            "lw $5, 0x24($24)\n\t"
            "and $2, $2, $10\n\t"
            "and $3, $3, $10\n\t"
            "and $4, $4, $10\n\t"
            "and $5, $5, $10\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlh $3, $0, $3\n\t"
            "pextlh $4, $0, $4\n\t"
            "pextlh $5, $0, $5\n\t"
            "psllw $2, $2, 16\n\t"
            "psllw $3, $3, 16\n\t"
            "psllw $4, $4, 16\n\t"
            "psllw $5, $5, 16\n\t"
            "psraw $2, $2, 16\n\t"
            "psraw $3, $3, 16\n\t"
            "psraw $4, $4, 16\n\t"
            "psraw $5, $5, 16\n\t"
            "pcpyld $2, $12, $2\n\t"
            "pcpyld $3, $12, $3\n\t"
            "pcpyld $4, $12, $4\n\t"
            "pcpyld $5, $12, $5\n\t"
            "paddw $2, $2, $6\n\t"
            "paddw $3, $3, $6\n\t"
            "paddw $4, $4, $6\n\t"
            "paddw $5, $5, $6\n\t"
            "qmtc2.ni $2, $vf1\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf2\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $4, $vf3\n\t"
            ".set noreorder\n\t"
            "qmtc2.ni $5, $vf4\n\t"
            ".set noreorder\n\t"
            ".word 0x4BC1093E\n\t" /* vitof12.xyz $vf1, $vf1 */
            ".word 0x4BC2113E\n\t" /* vitof12.xyz $vf2, $vf2 */
            ".word 0x4BC3193E\n\t" /* vitof12.xyz $vf3, $vf3 */
            ".word 0x4BC4213E\n\t" /* vitof12.xyz $vf4, $vf4 */
            ".word 0x4BCF095B\n\t" /* vmulw.xyz $vf5, $vf1, $vf15w */
            ".word 0x4BD0119B\n\t" /* vmulw.xyz $vf6, $vf2, $vf16w */
            ".word 0x4BD119DB\n\t" /* vmulw.xyz $vf7, $vf3, $vf17w */
            ".word 0x4BD2221B\n\t" /* vmulw.xyz $vf8, $vf4, $vf18w */
            "sqc2 $vf5, 0x0($15)\n\t"
            "sqc2 $vf6, 0x30($15)\n\t"
            "sqc2 $vf7, 0x60($15)\n\t"
            "sqc2 $vf8, 0x90($15)\n\t"
            ".word 0x4A2FB33C\n\t" /* vmove.w $vf15, $vf22 */
            ".word 0x4A30BB3C\n\t" /* vmove.w $vf16, $vf23 */
            ".word 0x4A31C33C\n\t" /* vmove.w $vf17, $vf24 */
            ".word 0x4A32CB3C\n\t" /* vmove.w $vf18, $vf25 */
            ".word 0x4BEF797D\n\t" /* vftoi4.xyzw $vf15, $vf15 */
            ".word 0x4BF0817D\n\t" /* vftoi4.xyzw $vf16, $vf16 */
            ".word 0x4BF1897D\n\t" /* vftoi4.xyzw $vf17, $vf17 */
            ".word 0x4BF2917D\n\t" /* vftoi4.xyzw $vf18, $vf18 */
            "qmfc2.ni $2, $vf15\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $3, $vf16\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $4, $vf17\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $5, $vf18\n\t"
            ".set noreorder\n\t"
            "sqc2 $vf15, 0x20($15)\n\t"
            "sqc2 $vf16, 0x50($15)\n\t"
            "sqc2 $vf17, 0x80($15)\n\t"
            "sqc2 $vf18, 0xB0($15)\n\t"
            "lw $6, 0x2C($15)\n\t"
            "lw $7, 0x5C($15)\n\t"
            "ori $6, $6, 0x8000\n\t"
            "ori $7, $7, 0x8000\n\t"
            "sw $6, 0x2C($15)\n\t"
            "sw $7, 0x5C($15)\n\t"
            "addi $15, $15, 0xC0\n\t"
            "addi $14, $14, 0x1\n\t"
            ".LkCB3F4_%=:\n\t"
            "addi $19, $19, -0x1\n\t"
            "addi $2, $14, -0x8\n\t"
            "addi $24, $24, 0x28\n\t"
            "bgez $2, .LkCB410_%=\n\t"
            "addi $3, $3, 0x1\n\t"
            "bgtz $19, .LkCB0CC_%=\n\t"
            "nop\n\t"
            ".LkCB410_%=:\n\t"
            "lw $2, 0x1E4($25)\n\t"
            "add $2, $2, $14\n\t"
            "sw $2, 0x1E4($25)\n\t"
            "beqz $14, .LkCB0A8_%=\n\t"
            "sll $4, $13, 11\n\t"
            "add $4, $25, $4\n\t"
            "addi $4, $4, 0x800\n\t"
            "lui $2, (0x1000A000 >> 16)\n\t"
            "ori $2, $2, (0x1000A000 & 0xFFFF)\n\t"
            ".LkCB434_%=:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, .LkCB434_%=\n\t"
            "lbu $6, 0x17($4)\n\t"
            "srl $6, $6, 4\n\t"
            "multu $6, $14\n\t"
            "sb $14, 0x10($4)\n\t"
            "sq $0, 0x0($4)\n\t"
            "addiu $7, $0, 0x70\n\t"
            "sb $7, 0x3($4)\n\t"
            "mflo $6\n\t"
            "addi $6, $6, 0x1\n\t"
            "sh $6, 0x0($4)\n\t"
            "lui $5, (0x80000000 >> 16)\n\t"
            "or $4, $5, $4\n\t"
            "addiu $5, $0, -0x1\n\t"
            "lw $6, 0x30($2)\n\t"
            "bnel $6, $5, .LkCB490_%=\n\t"
            "sw $4, 0x30($2)\n\t"
            ".LkCB490_%=:\n\t"
            "lui $4, (0xFFFFFFF3 >> 16)\n\t"
            "ori $4, $4, (0xFFFFFFF3 & 0xFFFF)\n\t"
            "sw $0, 0x20($2)\n\t"
            "and $4, $4, $3\n\t"
            "ori $4, $4, 0x105\n\t"
            "sw $4, 0x0($2)\n\t"
            "b .LkCB0A8_%=\n\t"
            "nop\n\t"
            ".LkCB4B0_%=:\n\t"
            ".set at\n\t"
            ".set reorder"
            : "+r"(p), "+r"(n)
            : "r"(q), "r"(src), "r"(src2)
            : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$16", "$17", "$18", "hi", "lo", "memory");
            __asm__ volatile("lq $18, 0x3D0(%0)\n\tlq $17, 0x3E0(%0)\n\tlq $16, 0x3F0(%0)" : : "r"(q) : "memory");
            goto loop;
    }
    D_00577270[4] += *(s32 *)(w + 0x1E0);
    D_00577270[3] += *(s32 *)(w + 0x1E4);
    if (*(s32 *)nb & 8) gs_send_reg_packet_002B8B50();
end_wait: /* goto loop: the DMA register address is reloaded inside, as in the original */
    if (*(volatile u32 *)0x1000A000 & 0x100) goto end_wait;
    { s32 i3 = D_00405174; i3--; D_00405174 = i3; }
    return *(s32 *)(w + 0x334);
}

extern u8 D_004055A0[];
extern u8 D_00404B80[];
extern s32 D_00577270[];
/* steering: one alias per use, so cc1 does not share the address's high half between them */
extern s32 D_00577270_a[] asm("D_00577270");
extern s32 D_00577270_b[] asm("D_00577270");
extern s32 D_00577270_c[] asm("D_00577270");
extern s32 D_00577270_d[] asm("D_00577270");
extern s32 D_00577270_e[] asm("D_00577270");
extern u8 D_005770F0[];
extern u8 D_005771A0[];

/* Draw routine for primitives with flag 0x2000 (sibling of md_draw_flag4_002C62A0). The VU0/MMI loops and DMA
 * kicks are hand-written blocks; the rest is C. Register pins, empty asm statements, unreferenced asm
 * operands, the extra clobbers and the D_00577270 aliases only reproduce the original register
 * allocation and scheduling (steering). */
s32 md_draw_flag2000_002CB558(u8 *a0, u8 *b0) {
    register u8 *a asm("$17") = a0;
    f32 one;
    register u8 *w asm("$21");
    register u8 *q asm("$20");
    register u8 *nb asm("$22");
    register u8 *src asm("$18");
    register u8 *p asm("$24");
    register s32 y asm("$25");
    register s32 n asm("$19");
    register s32 cnt asm("$16");
    register s32 y15 asm("$15");
    register s32 y14 asm("$14");
    u8 *m1;
    u8 *m2;
    u8 *m3;

    __asm__ volatile(""); /* steering: saves before the body */
    __asm__("" : "+r"(a)); /* steering: keep the parameter in $17 */
    {
        register s32 idx asm("$3");
        register s32 *tbl0 asm("$6");
        idx = D_00405174;
        tbl0 = (s32 *)D_00588540;
        w = (u8 *)tbl0[idx];
        __asm__("" : "=r"(q) : "0"(w)); /* steering: q = w */
        idx++;
        D_00405174 = idx;
        {
            s32 e = (s32)(w + 0x1800);
            nb = w + 0x300;
            __asm__("" : "+r"(nb)); /* steering: keep nb in $22 */
            tbl0[idx] = e;
            __asm__("" : : "r"(e)); /* steering: order of the two adds */
        }
    }
    __asm__ volatile("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r"(nb), "r"(b0) : "$2", "memory");
    __asm__ volatile("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r"(w + 0x310), "r"(b0 + 0x10) : "$2", "memory");
    __asm__ volatile("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r"(w + 0x320), "r"(b0 + 0x20) : "$2", "memory");
    __asm__ volatile("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r"(w + 0x330), "r"(b0 + 0x30) : "$2", "memory");
    __asm__ volatile("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r"(w + 0x340), "r"(b0 + 0x40) : "$2", "memory");
    __asm__ volatile("sq $0, 0x1E0(%0)" : : "r"(q) : "memory");
    {
        register s32 v asm("$2") = *(s32 *)(nb + 0x38);
        src = (u8 *)v;
        if (!v) {
            v = *(s32 *)(a + 8);
            src = a + v;
        }
    }
    {
        s32 t = *(s32 *)(nb + 0x3C);
        if (!t) t = (s32)a + *(s32 *)(a + 0xC);
        *(s32 *)(nb + 0x3C) = t;
    }
    *(u8 **)(nb + 0x38) = src;
    {
        register s32 v6 asm("$15") = *(s32 *)(nb + 0x18);
        __asm__ volatile(
            "daddu $2, %1, $0\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlh $2, $0, $2\n\t"
            "qmtc2.ni $2, $vf31\n\t"
            "lui $3, (0x3C000000 >> 16)\n\t"
            "pextlw $3, $3, $3\n\t"
            "pextlw $3, $3, $3\n\t"
            "qmtc2.ni $3, $vf30\n\t"
            ".word 0x4BFFF93C\n\t" /* vitof0.xyzw $vf31, $vf31 */
            ".word 0x4BFEFFEA\n\t" /* vmul.xyzw $vf31, $vf31, $vf30 */
            "sqc2 $vf31, 0x350(%0)\n\t"
            : : "r"(q), "r"(v6) : "$2", "$3", "memory");
    }
    {
        register u8 *v7 asm("$6") = nb + 0x1C;
        __asm__ volatile(
            "lw $2, 0x0(%1)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlh $2, $0, $2\n\t"
            "qmtc2.ni $2, $vf31\n\t"
            ".word 0x4BFFF93C\n\t" /* vitof0.xyzw $vf31, $vf31 */
            "sqc2 $vf31, 0x370(%0)\n\t"
            : : "r"(q), "r"(v7) : "$2", "memory");
    }
    {
        register u8 *m asm("$16") = w + 0x200;
        __asm__("" : "+r"(m)); /* steering */
        one = 1.0f;
        mat_identity_002BDEE0(m);
        *(f32 *)(w + 0x200) = one;
        *(f32 *)(m + 0x14) = one;
        *(f32 *)(m + 0x2C) = one;
        *(s32 *)(m + 0x3C) = 0;
        *(f32 *)(m + 0x28) = 1.000030517578125f;
        *(f32 *)(m + 0x38) = -2.000030517578125f;
        mat_mul_002BDDB8(m, m, *(u8 **)(nb + 0x30));
        {
            register s32 c asm("$7");
            register s32 c15 asm("$15");
            register u8 *r8 asm("$8");
            register s32 cn asm("$14");
            register s32 d1 asm("$6");
            register s32 d2 asm("$9");
            c = *(s32 *)(nb + 4);
            c15 = 0;
            r8 = *(u8 **)(nb + 0x20);
            *(s32 *)(w + 0x390) = c;
            cn = *(s16 *)(a + 0x12);
            {
            register s32 o1 asm("$3") = cn << 4;
            register s32 o2 asm("$4") = cn << 5;
            d1 = c + o1;
            d2 = c + o2;
            }
            *(s32 *)(w + 0x394) = d1;
            *(s32 *)(w + 0x398) = d2;
            ((u128 *)(w + 0x240))[0] = ((u128 *)r8)[0];
            ((u128 *)(w + 0x240))[1] = ((u128 *)r8)[1];
            ((u128 *)(w + 0x240))[2] = ((u128 *)r8)[2];
            ((u128 *)(w + 0x240))[3] = ((u128 *)r8)[3];
            if ((*(s32 *)nb | *(s32 *)a) & 0x400) {
                register u8 *r3 asm("$3") = m;
                register u8 *r13 asm("$13") = src;
                register s32 r12 asm("$12") = c;
                register s32 r11 asm("$11") = d2;
                register s32 r10 asm("$10") = d1;
__asm__ volatile(
    ".set noreorder\n\t"
    ".set noat\n\t"
    "lqc2 $vf24, 0x0($8)\n\t"
    "lqc2 $vf25, 0x10($8)\n\t"
    "lqc2 $vf26, 0x20($8)\n\t"
    "lqc2 $vf27, 0x30($8)\n\t"
    "lqc2 $vf20, 0x0($3)\n\t"
    "lqc2 $vf21, 0x10($3)\n\t"
    "lqc2 $vf22, 0x20($3)\n\t"
    "lqc2 $vf23, 0x30($3)\n\t"
    "qmtc2.ni $15, $vf19\n\t"
    ".set at\n\t"
    ".set reorder"
    : 
    :  "r"(r8), "r"(r3), "r"(r13), "r"(r12), "r"(r11), "r"(r10), "r"(c15)
    : "memory");
                {
                    register s32 ta asm("$2");
                    if (cn > 0) {
                        ta = cn;
                        y15 = *(s32 *)(a + 4);
                        y14 = d1;
                        cnt = *(u16 *)(nb + 8);
                        m3 = D_005770F0;
                        m2 = D_005771A0;
                        m1 = D_004055A0;
__asm__ volatile(
    ".set noreorder\n\t"
    ".set noat\n\t"
    ".LgCB7A0_%=:\n\t"
    "lqc2 $vf29, 0x0($13)\n\t"
    "sqc2 $vf29, 0x0($10)\n\t"
    ".word 0x4BFDA1BC\n\t" /* vmulax.xyzw ACC, $vf20, $vf29x */
    ".word 0x4BFDA8BD\n\t" /* vmadday.xyzw ACC, $vf21, $vf29y */
    ".word 0x4BFDB0BE\n\t" /* vmaddaz.xyzw ACC, $vf22, $vf29z */
    ".word 0x4BFDBF8B\n\t" /* vmaddw.xyzw $vf30, $vf23, $vf29w */
    ".word 0x4BFDC1BC\n\t" /* vmulax.xyzw ACC, $vf24, $vf29x */
    ".word 0x4BFDC8BD\n\t" /* vmadday.xyzw ACC, $vf25, $vf29y */
    ".word 0x4BFDD0BE\n\t" /* vmaddaz.xyzw ACC, $vf26, $vf29z */
    ".word 0x4BFDDFCB\n\t" /* vmaddw.xyzw $vf31, $vf27, $vf29w */
    "sqc2 $vf30, 0x0($11)\n\t"
    "vnop\n\t"
    "vnop\n\t"
    ".word 0x4BFF03BC\n\t" /* vdiv Q, $vf0w, $vf31w */
    "cfc2.ni $6, $vi17\n\t"
    ".set noreorder\n\t"
    "andi $6, $6, 0x11\n\t"
    "beqz $6, .LgCB7F0_%=\n\t"
    "nop\n\t"
    "b .LgCB804_%=\n\t"
    "sqc2 $vf0, 0x0($12)\n\t"
    ".LgCB7F0_%=:\n\t"
    "vwaitq\n\t"
    ".word 0x4BC0FF5C\n\t" /* vmulq.xyz $vf29, $vf31, Q */
    ".word 0x4A20075C\n\t" /* vmulq.w $vf29, $vf0, Q */
    ".word 0x4A53EF40\n\t" /* vaddx.z $vf29, $vf29, $vf19x */
    "sqc2 $vf29, 0x0($12)\n\t"
    ".LgCB804_%=:\n\t"
    "addiu $13, $13, 0x10\n\t"
    "addiu $12, $12, 0x10\n\t"
    "addiu $10, $10, 0x10\n\t"
    "addiu $11, $11, 0x10\n\t"
    "addiu $2, $2, -0x1\n\t"
    "bgtz $2, .LgCB7A0_%=\n\t"
    "nop\n\t"
    ".set at\n\t"
    ".set reorder"
    : "+r"(ta), "+r"(r13), "+r"(r12), "+r"(r11), "+r"(r10)
    : 
    : "$6", "$23", "memory");
                        goto join;
                    }
                }
                goto skip1;
            } else {
                register u8 *r3 asm("$3") = m;
                register u8 *r13 asm("$13") = src;
                register s32 r12 asm("$12") = c;
                register s32 r11 asm("$11") = d2;
                register s32 r10 asm("$10") = d1;
__asm__ volatile(
    ".set noreorder\n\t"
    ".set noat\n\t"
    "lqc2 $vf24, 0x0($8)\n\t"
    "lqc2 $vf25, 0x10($8)\n\t"
    "lqc2 $vf26, 0x20($8)\n\t"
    "lqc2 $vf27, 0x30($8)\n\t"
    "lqc2 $vf20, 0x0($3)\n\t"
    "lqc2 $vf21, 0x10($3)\n\t"
    "lqc2 $vf22, 0x20($3)\n\t"
    "lqc2 $vf23, 0x30($3)\n\t"
    "qmtc2.ni $15, $vf19\n\t"
    ".set at\n\t"
    ".set reorder"
    : 
    :  "r"(r8), "r"(r3), "r"(r13), "r"(r12), "r"(r11), "r"(r10), "r"(c15)
    : "memory");
                {
                    register s32 tx asm("$3") = cn;
                    __asm__("" : "+r"(r10)); /* steering: keep y14 a copy of $10 */
                    y14 = r10;
                    if (tx > 0) {
                        y15 = *(s32 *)(a + 4);
                        cnt = *(u16 *)(nb + 8);
                        __asm__("" : : "r"(cnt)); /* steering: load cnt before the address high parts */
                        m3 = D_005770F0;
                        m2 = D_005771A0;
                        m1 = D_004055A0;
__asm__ volatile(
    ".set noreorder\n\t"
    ".set noat\n\t"
    ".LgCB880_%=:\n\t"
    "lui $9, (0xFFFF0000 >> 16)\n\t"
    "dsrl32 $9, $9, 0\n\t"
    "addiu $6, $0, 0x1\n\t"
    "lh $7, 0x4($13)\n\t"
    "and $7, $7, $9\n\t"
    "dsll32 $6, $6, 0\n\t"
    "or $6, $6, $7\n\t"
    "lh $7, 0x2($13)\n\t"
    "lh $8, 0x0($13)\n\t"
    "and $8, $8, $9\n\t"
    "dsll32 $7, $7, 0\n\t"
    "or $7, $7, $8\n\t"
    "pcpyld $6, $6, $7\n\t"
    "qmtc2.ni $6, $vf29\n\t"
    ".word 0x4BFDE93C\n\t" /* vitof0.xyzw $vf29, $vf29 */
    "sqc2 $vf29, 0x0($10)\n\t"
    ".word 0x4BFDA1BC\n\t" /* vmulax.xyzw ACC, $vf20, $vf29x */
    ".word 0x4BFDA8BD\n\t" /* vmadday.xyzw ACC, $vf21, $vf29y */
    ".word 0x4BFDB0BE\n\t" /* vmaddaz.xyzw ACC, $vf22, $vf29z */
    ".word 0x4BFDBF8B\n\t" /* vmaddw.xyzw $vf30, $vf23, $vf29w */
    ".word 0x4BFDC1BC\n\t" /* vmulax.xyzw ACC, $vf24, $vf29x */
    ".word 0x4BFDC8BD\n\t" /* vmadday.xyzw ACC, $vf25, $vf29y */
    ".word 0x4BFDD0BE\n\t" /* vmaddaz.xyzw ACC, $vf26, $vf29z */
    ".word 0x4BFDDFCB\n\t" /* vmaddw.xyzw $vf31, $vf27, $vf29w */
    "sqc2 $vf30, 0x0($11)\n\t"
    "vnop\n\t"
    "vnop\n\t"
    ".word 0x4BFF03BC\n\t" /* vdiv Q, $vf0w, $vf31w */
    "cfc2.ni $6, $vi17\n\t"
    ".set noreorder\n\t"
    "andi $6, $6, 0x11\n\t"
    "beqz $6, .LgCB908_%=\n\t"
    "nop\n\t"
    "b .LgCB91C_%=\n\t"
    "sqc2 $vf0, 0x0($12)\n\t"
    ".LgCB908_%=:\n\t"
    "vwaitq\n\t"
    ".word 0x4BC0FF5C\n\t" /* vmulq.xyz $vf29, $vf31, Q */
    ".word 0x4A20075C\n\t" /* vmulq.w $vf29, $vf0, Q */
    ".word 0x4A53EF40\n\t" /* vaddx.z $vf29, $vf29, $vf19x */
    "sqc2 $vf29, 0x0($12)\n\t"
    ".LgCB91C_%=:\n\t"
    "addiu $13, $13, 0x6\n\t"
    "addiu $12, $12, 0x10\n\t"
    "addiu $10, $10, 0x10\n\t"
    "addiu $11, $11, 0x10\n\t"
    "addiu $3, $3, -0x1\n\t"
    "bgtz $3, .LgCB880_%=\n\t"
    "nop\n\t"
    ".set at\n\t"
    ".set reorder"
    : "+r"(tx), "+r"(r13), "+r"(r12), "+r"(r11), "+r"(r10)
    : 
    : "$6", "$7", "$8", "$9", "$23", "memory");
                        goto join;
                    }
                }
                goto skip2;
            }
skip1:
            y14 = d1;
            y15 = *(s32 *)(a + 4);
            m3 = D_005770F0;
            m2 = D_005771A0;
            cnt = *(u16 *)(nb + 8);
            goto join2;
skip2:
            y15 = *(s32 *)(a + 4);
            y14 = d1;
            cnt = *(u16 *)(nb + 8);
            m3 = D_005770F0;
            m2 = D_005771A0;
join2:
            m1 = D_004055A0;
        }
    }
join:
    p = a + y15;
    y = y14;
    m3 = D_005770F0;
    m2 = D_005771A0;
    *(u64 *)(w + 0x100) = 0x70000005;
    *(u64 *)(w + 0x110) = 0x4000000000008001ULL;
    *(u64 *)(w + 0x118) = 0xEEEE;
    *(u64 *)(w + 0x128) = 6;
    *(u64 *)(w + 0x108) = 0;
    if (cnt) {
        *(s32 *)(w + 0x130) = nb[8];
        *(s32 *)(w + 0x134) = nb[9];
    } else {
        *(s32 *)(w + 0x130) = a[0x16];
        *(s32 *)(w + 0x134) = a[0x17];
    }
    *(u64 *)(w + 0x138) = 0x42;
    if (*(s32 *)nb & 8) {
        *(u128 *)(w + 0x140) = *(u128 *)(m2 + 0x30);
    } else {
        *(u128 *)(w + 0x140) = *(u128 *)(m3 + 0x30);
    }
    if (*(s32 *)a & 4) {
        *(u64 *)(w + 0x150) = 0;
    } else {
        *(u64 *)(w + 0x150) = 5;
    }
    *(u64 *)(w + 0x158) = 8;
    {
        m1 = D_004055A0;
        __asm__ volatile("lqc2 $vf27, 0x30(%0)\n\tlqc2 $vf28, 0x40(%0)\n\tlqc2 $vf29, 0x50(%0)" : : "r"(m1));
    }
loop:
    switch (*(s8 *)(p + 1)) {
    case 0:
    case 1:
        *(u64 *)(w + 0x1F0) = 0x2025C00000008000ULL;
        *(u64 *)(w + 0x280) = 0x2026C00000008000ULL;
        {
            register u64 k8 asm("$8");
            k8 = 0x41;
            *(u64 *)(w + 0x1F8) = k8;
            *(u64 *)(w + 0x288) = k8;
        }
__asm__ volatile(
    ".set noreorder\n\t"
    ".set noat\n\t"
    "lui $2, (0x1000A000 >> 16)\n\t"
    "ori $2, $2, (0x1000A000 & 0xFFFF)\n\t"
    ".LgCBA90_%=:\n\t"
    "lw $3, 0x0($2)\n\t"
    "nop\n\t"
    "nop\n\t"
    "nop\n\t"
    "nop\n\t"
    "andi $3, $3, 0x100\n\t"
    "bne $0, $3, .LgCBA90_%=\n\t"
    "addi $4, $20, 0x100\n\t"
    "lui $5, (0x80000000 >> 16)\n\t"
    "or $4, $5, $4\n\t"
    "addiu $5, $0, -0x1\n\t"
    "lw $6, 0x30($2)\n\t"
    "bnel $6, $5, .LgCBAC8_%=\n\t"
    "sw $4, 0x30($2)\n\t"
    ".LgCBAC8_%=:\n\t"
    "lui $4, (0xFFFFFFF3 >> 16)\n\t"
    "ori $4, $4, (0xFFFFFFF3 & 0xFFFF)\n\t"
    "sw $0, 0x20($2)\n\t"
    "and $4, $4, $3\n\t"
    "ori $4, $4, 0x105\n\t"
    "sw $4, 0x0($2)\n\t"
    ".set at\n\t"
    ".set reorder"
    : 
    :  "r"(q)
    : "memory");
        {
            register s32 *d8 asm("$8") = D_00577270;
            n = *(s16 *)(p + 2);
            __asm__("" : "+r"(d8) : "m"(*D_00577270)); /* steering: keep %hi out of $8 */
            d8[1] += n;
            p += 0x10;
        }
__asm__ volatile("sq $16, 0x3F0(%0)\n\tsq $17, 0x3E0(%0)\n\tsq $18, 0x3D0(%0)" : : "r"(q) : "memory");
__asm__ volatile(
    ".set noreorder\n\t"
    ".set noat\n\t"
    "lw $18, 0x300($20)\n\t"
    "daddu $17, $25, $0\n\t"
    "addiu $12, $0, 0x1000\n\t"
    "lui $10, (0xFFFF0000 >> 16)\n\t"
    "dsrl32 $10, $10, 0\n\t"
    "dsll32 $11, $10, 0\n\t"
    "or $11, $11, $10\n\t"
    "pcpyld $11, $10, $11\n\t"
    "lbu $2, 0x1F7($20)\n\t"
    "srl $2, $2, 4\n\t"
    "addiu $2, $2, 0x2\n\t"
    "sh $2, 0x2C2($20)\n\t"
    "sll $2, $2, 4\n\t"
    "sh $2, 0x2C0($20)\n\t"
    "daddu $13, $0, $0\n\t"
    "lui $2, (0x1000000 >> 16)\n\t"
    "lui $3, (0xFFFFFFFF >> 16)\n\t"
    "ori $3, $3, (0xFFFFFFFF & 0xFFFF)\n\t"
    "pextlb $2, $0, $2\n\t"
    "pextlh $2, $0, $2\n\t"
    "pextlb $3, $0, $3\n\t"
    "pextlh $3, $0, $3\n\t"
    "qmtc2.ni $2, $vf19\n\t"
    "qmtc2.ni $3, $vf20\n\t"
    ".word 0x4BF3993C\n\t" /* vitof0.xyzw $vf19, $vf19 */
    ".word 0x4BF4A13C\n\t" /* vitof0.xyzw $vf20, $vf20 */
    ".LgCBB70_%=:\n\t"
    "beqz $19, .LgCC848_%=\n\t"
    "addi $13, $13, 0x1\n\t"
    "andi $13, $13, 0x1\n\t"
    "lq $2, 0x1F0($20)\n\t"
    "sll $3, $13, 11\n\t"
    "add $15, $20, $3\n\t"
    "addi $15, $15, 0x820\n\t"
    "addi $4, $15, -0x10\n\t"
    "sq $2, 0x0($4)\n\t"
    "sw $4, 0x290($20)\n\t"
    "daddu $14, $0, $0\n\t"
    ".LgCBB9C_%=:\n\t"
    "daddu $8, $0, $0\n\t"
    "lhu $2, 0xC($24)\n\t"
    "lhu $3, 0xE($24)\n\t"
    "lhu $4, 0x10($24)\n\t"
    "dsll $2, $2, 4\n\t"
    "dsll $3, $3, 4\n\t"
    "dsll $4, $4, 4\n\t"
    "add $2, $2, $17\n\t"
    "add $3, $3, $17\n\t"
    "add $4, $4, $17\n\t"
    "lqc2 $vf15, 0x0($2)\n\t"
    "lqc2 $vf16, 0x0($3)\n\t"
    "lqc2 $vf17, 0x0($4)\n\t"
    "andi $7, $18, 0x10\n\t"
    "beqz $7, .LgCBBFC_%=\n\t"
    ".word 0x4BF079EC\n\t" /* vsub.xyzw $vf7, $vf15, $vf16 */
    ".word 0x4BF08A2C\n\t" /* vsub.xyzw $vf8, $vf17, $vf16 */
    ".word 0x4BC83AFE\n\t" /* vopmula.xyz ACC, $vf7, $vf8 */
    ".word 0x4BC7426E\n\t" /* vopmsub.xyz $vf9, $vf8, $vf7 */
    ".word 0x4A49497D\n\t" /* vftoi4.z $vf9, $vf9 */
    "qmfc2.ni $7, $vf9\n\t"
    "pextuw $7, $0, $7\n\t"
    "sll $7, $7, 0\n\t"
    "bgez $7, .LgCC768_%=\n\t"
    ".LgCBBFC_%=:\n\t"
    "daddu $9, $0, $0\n\t"
    "lw $6, 0x398($20)\n\t"
    "sub $7, $6, $17\n\t"
    "add $2, $2, $7\n\t"
    "add $3, $3, $7\n\t"
    "add $4, $4, $7\n\t"
    "lqc2 $vf22, 0x0($2)\n\t"
    "lqc2 $vf23, 0x0($3)\n\t"
    "lqc2 $vf24, 0x0($4)\n\t"
    ".word 0x4BD6B1FF\n\t" /* vclipw.xyz $vf22, $vf22w */
    ".word 0x4BD7B9FF\n\t" /* vclipw.xyz $vf23, $vf23w */
    ".word 0x4BD8C1FF\n\t" /* vclipw.xyz $vf24, $vf24w */
    "vnop\n\t"
    "vnop\n\t"
    "vnop\n\t"
    "vnop\n\t"
    "cfc2.ni $7, $vi18\n\t"
    ".set noreorder\n\t"
    "addiu $2, $0, 0x1041\n\t"
    "and $3, $7, $2\n\t"
    "beq $3, $2, .LgCC768_%=\n\t"
    "dsll $2, $2, 1\n\t"
    "and $3, $7, $2\n\t"
    "beq $3, $2, .LgCC768_%=\n\t"
    "dsll $2, $2, 1\n\t"
    "and $3, $7, $2\n\t"
    "beq $3, $2, .LgCC768_%=\n\t"
    "dsll $2, $2, 1\n\t"
    "and $3, $7, $2\n\t"
    "beq $3, $2, .LgCC768_%=\n\t"
    "dsll $2, $2, 1\n\t"
    "and $3, $7, $2\n\t"
    "beq $3, $2, .LgCC768_%=\n\t"
    "dsll $2, $2, 1\n\t"
    "and $3, $7, $2\n\t"
    "beq $3, $2, .LgCC768_%=\n\t"
    ".word 0x4BDB786C\n\t" /* vsub.xyz $vf1, $vf15, $vf27 */
    ".word 0x4BDB80AC\n\t" /* vsub.xyz $vf2, $vf16, $vf27 */
    ".word 0x4BDB88EC\n\t" /* vsub.xyz $vf3, $vf17, $vf27 */
    ".word 0x4B9C09FF\n\t" /* vclipw.xy  $vf1, $vf28w */
    ".word 0x4B9C11FF\n\t" /* vclipw.xy  $vf2, $vf28w */
    ".word 0x4B9C19FF\n\t" /* vclipw.xy  $vf3, $vf28w */
    "ori $2, $0, 0xF3CF\n\t"
    "lui $3, (0x30C30 >> 16)\n\t"
    "ori $3, $3, (0x30C30 & 0xFFFF)\n\t"
    "vnop\n\t"
    "vnop\n\t"
    "vnop\n\t"
    "vnop\n\t"
    "cfc2.ni $4, $vi18\n\t"
    ".set noreorder\n\t"
    ".word 0x4A5B09FF\n\t" /* vclipw.z   $vf1, $vf27w */
    ".word 0x4A5B11FF\n\t" /* vclipw.z   $vf2, $vf27w */
    ".word 0x4A5B19FF\n\t" /* vclipw.z   $vf3, $vf27w */
    "and $4, $4, $2\n\t"
    "bnez $4, .LgCBCFC_%=\n\t"
    "vnop\n\t"
    "vnop\n\t"
    "vnop\n\t"
    "vnop\n\t"
    "cfc2.ni $4, $vi18\n\t"
    ".set noreorder\n\t"
    "and $4, $4, $3\n\t"
    "bnez $4, .LgCBCFC_%=\n\t"
    "nop\n\t"
    "b .LgCC6A0_%=\n\t"
    "nop\n\t"
    ".LgCBCFC_%=:\n\t"
    "lw $6, 0x394($20)\n\t"
    "lhu $2, 0xC($24)\n\t"
    "lhu $3, 0xE($24)\n\t"
    "lhu $4, 0x10($24)\n\t"
    "dsll $2, $2, 4\n\t"
    "dsll $3, $3, 4\n\t"
    "dsll $4, $4, 4\n\t"
    "add $2, $2, $6\n\t"
    "add $3, $3, $6\n\t"
    "add $4, $4, $6\n\t"
    "lqc2 $vf4, 0x0($2)\n\t"
    "lqc2 $vf5, 0x0($3)\n\t"
    "lqc2 $vf6, 0x0($4)\n\t"
    "sqc2 $vf4, 0x410($20)\n\t"
    "sqc2 $vf5, 0x440($20)\n\t"
    "sqc2 $vf6, 0x470($20)\n\t"
    "sqc2 $vf4, 0x4A0($20)\n\t"
    "qmfc2.ni $6, $vf21\n\t"
    "lw $2, 0x0($24)\n\t"
    "lw $3, 0x4($24)\n\t"
    "lw $4, 0x8($24)\n\t"
    "pextlb $2, $0, $2\n\t"
    "pextlb $3, $0, $3\n\t"
    "pextlb $4, $0, $4\n\t"
    "pextlh $2, $0, $2\n\t"
    "pextlh $3, $0, $3\n\t"
    "pextlh $4, $0, $4\n\t"
    "qmtc2.ni $2, $vf4\n\t"
    "qmtc2.ni $3, $vf5\n\t"
    "qmtc2.ni $4, $vf6\n\t"
    "lqc2 $vf9, 0x370($20)\n\t"
    "lqc2 $vf10, 0x350($20)\n\t"
    ".word 0x4BE4213C\n\t" /* vitof0.xyzw $vf4, $vf4 */
    ".word 0x4BE5293C\n\t" /* vitof0.xyzw $vf5, $vf5 */
    ".word 0x4BE6313C\n\t" /* vitof0.xyzw $vf6, $vf6 */
    ".word 0x4BEA206A\n\t" /* vmul.xyzw $vf1, $vf4, $vf10 */
    ".word 0x4BEA28AA\n\t" /* vmul.xyzw $vf2, $vf5, $vf10 */
    ".word 0x4BEA30EA\n\t" /* vmul.xyzw $vf3, $vf6, $vf10 */
    ".word 0x4BE90868\n\t" /* vadd.xyzw $vf1, $vf1, $vf9 */
    ".word 0x4BE910A8\n\t" /* vadd.xyzw $vf2, $vf2, $vf9 */
    ".word 0x4BE918E8\n\t" /* vadd.xyzw $vf3, $vf3, $vf9 */
    ".word 0x4BF4086F\n\t" /* vmini.xyzw $vf1, $vf1, $vf20 */
    ".word 0x4BF410AF\n\t" /* vmini.xyzw $vf2, $vf2, $vf20 */
    ".word 0x4BF418EF\n\t" /* vmini.xyzw $vf3, $vf3, $vf20 */
    ".word 0x4BF3086B\n\t" /* vmax.xyzw $vf1, $vf1, $vf19 */
    ".word 0x4BF310AB\n\t" /* vmax.xyzw $vf2, $vf2, $vf19 */
    ".word 0x4BF318EB\n\t" /* vmax.xyzw $vf3, $vf3, $vf19 */
    "sqc2 $vf1, 0x420($20)\n\t"
    "sqc2 $vf2, 0x450($20)\n\t"
    "sqc2 $vf3, 0x480($20)\n\t"
    "sqc2 $vf1, 0x4B0($20)\n\t"
    "addiu $3, $0, 0x3\n\t"
    "addi $2, $3, -0x3\n\t"
    ".word 0x4BE94A6C\n\t" /* vsub.xyzw $vf9, $vf9, $vf9 */
    "addiu $4, $20, 0x400\n\t"
    "sqc2 $vf22, 0x0($4)\n\t"
    "sqc2 $vf23, 0x30($4)\n\t"
    "sqc2 $vf24, 0x60($4)\n\t"
    "blez $2, .LgCBDF8_%=\n\t"
    "sqc2 $vf22, 0x90($4)\n\t"
    "sqc2 $vf25, 0x60($4)\n\t"
    "sqc2 $vf24, 0x90($4)\n\t"
    "sqc2 $vf22, 0xC0($4)\n\t"
    ".LgCBDF8_%=:\n\t"
    "addiu $4, $20, 0x400\n\t"
    "addiu $5, $20, 0x600\n\t"
    "daddu $6, $3, $0\n\t"
    "daddu $3, $0, $0\n\t"
    ".LgCBE08_%=:\n\t"
    "lqc2 $vf1, 0x0($4)\n\t"
    "lqc2 $vf5, 0x30($4)\n\t"
    ".word 0x4BC109FF\n\t" /* vclipw.xyz $vf1, $vf1w */
    ".word 0x4BC529FF\n\t" /* vclipw.xyz $vf5, $vf5w */
    "lqc2 $vf2, 0x10($4)\n\t"
    "lqc2 $vf3, 0x20($4)\n\t"
    "vnop\n\t"
    "vnop\n\t"
    "cfc2.ni $7, $vi18\n\t"
    ".set noreorder\n\t"
    "andi $2, $7, 0x800\n\t"
    "andi $7, $7, 0x20\n\t"
    "beqz $2, .LgCBEB4_%=\n\t"
    "nop\n\t"
    "bnez $7, .LgCBF50_%=\n\t"
    "lqc2 $vf6, 0x40($4)\n\t"
    "lqc2 $vf7, 0x50($4)\n\t"
    ".word 0x4A214D87\n\t" /* vsubw.w $vf22, $vf9, $vf1w */
    ".word 0x4A254DC7\n\t" /* vsubw.w $vf23, $vf9, $vf5w */
    ".word 0x4BF60D87\n\t" /* vsubw.xyzw $vf22, $vf1, $vf22w */
    ".word 0x4BF72DC7\n\t" /* vsubw.xyzw $vf23, $vf5, $vf23w */
    ".word 0x4BD6BE2C\n\t" /* vsub.xyz $vf24, $vf23, $vf22 */
    ".word 0x4B58B3BC\n\t" /* vdiv Q, $vf22z, $vf24z */
    "vwaitq\n\t"
    ".word 0x4B000660\n\t" /* vaddq.x $vf25, $vf0, Q */
    ".word 0x4B19C9FD\n\t" /* vabs.x $vf25, $vf25 */
    ".word 0x4BE12AAC\n\t" /* vsub.xyzw $vf10, $vf5, $vf1 */
    ".word 0x4BE232EC\n\t" /* vsub.xyzw $vf11, $vf6, $vf2 */
    ".word 0x4BE33B2C\n\t" /* vsub.xyzw $vf12, $vf7, $vf3 */
    "vnop\n\t"
    ".word 0x4BF95298\n\t" /* vmulx.xyzw $vf10, $vf10, $vf25x */
    ".word 0x4BF95AD8\n\t" /* vmulx.xyzw $vf11, $vf11, $vf25x */
    ".word 0x4BF96318\n\t" /* vmulx.xyzw $vf12, $vf12, $vf25x */
    "vnop\n\t"
    ".word 0x4BE152A8\n\t" /* vadd.xyzw $vf10, $vf10, $vf1 */
    ".word 0x4BE25AE8\n\t" /* vadd.xyzw $vf11, $vf11, $vf2 */
    ".word 0x4BE36328\n\t" /* vadd.xyzw $vf12, $vf12, $vf3 */
    "vnop\n\t"
    "sqc2 $vf10, 0x0($5)\n\t"
    "sqc2 $vf11, 0x10($5)\n\t"
    "sqc2 $vf12, 0x20($5)\n\t"
    "addiu $5, $5, 0x30\n\t"
    "b .LgCBF50_%=\n\t"
    "addiu $3, $3, 0x1\n\t"
    ".LgCBEB4_%=:\n\t"
    "nop\n\t"
    "bnez $7, .LgCBED4_%=\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "addiu $5, $5, 0x30\n\t"
    "b .LgCBF50_%=\n\t"
    "addiu $3, $3, 0x1\n\t"
    ".LgCBED4_%=:\n\t"
    "lqc2 $vf6, 0x40($4)\n\t"
    "lqc2 $vf7, 0x50($4)\n\t"
    ".word 0x4A214D87\n\t" /* vsubw.w $vf22, $vf9, $vf1w */
    ".word 0x4A254DC7\n\t" /* vsubw.w $vf23, $vf9, $vf5w */
    ".word 0x4BF60D87\n\t" /* vsubw.xyzw $vf22, $vf1, $vf22w */
    ".word 0x4BF72DC7\n\t" /* vsubw.xyzw $vf23, $vf5, $vf23w */
    ".word 0x4BD6BE2C\n\t" /* vsub.xyz $vf24, $vf23, $vf22 */
    ".word 0x4B58B3BC\n\t" /* vdiv Q, $vf22z, $vf24z */
    "vwaitq\n\t"
    ".word 0x4B000660\n\t" /* vaddq.x $vf25, $vf0, Q */
    ".word 0x4B19C9FD\n\t" /* vabs.x $vf25, $vf25 */
    ".word 0x4BE12AAC\n\t" /* vsub.xyzw $vf10, $vf5, $vf1 */
    ".word 0x4BE232EC\n\t" /* vsub.xyzw $vf11, $vf6, $vf2 */
    ".word 0x4BE33B2C\n\t" /* vsub.xyzw $vf12, $vf7, $vf3 */
    "vnop\n\t"
    ".word 0x4BF95298\n\t" /* vmulx.xyzw $vf10, $vf10, $vf25x */
    ".word 0x4BF95AD8\n\t" /* vmulx.xyzw $vf11, $vf11, $vf25x */
    ".word 0x4BF96318\n\t" /* vmulx.xyzw $vf12, $vf12, $vf25x */
    "vnop\n\t"
    ".word 0x4BE152A8\n\t" /* vadd.xyzw $vf10, $vf10, $vf1 */
    ".word 0x4BE25AE8\n\t" /* vadd.xyzw $vf11, $vf11, $vf2 */
    ".word 0x4BE36328\n\t" /* vadd.xyzw $vf12, $vf12, $vf3 */
    "vnop\n\t"
    "sqc2 $vf10, 0x30($5)\n\t"
    "sqc2 $vf11, 0x40($5)\n\t"
    "sqc2 $vf12, 0x50($5)\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "addiu $5, $5, 0x60\n\t"
    "addiu $3, $3, 0x2\n\t"
    ".LgCBF50_%=:\n\t"
    "addiu $4, $4, 0x30\n\t"
    "addi $6, $6, -0x1\n\t"
    "bgtz $6, .LgCBE08_%=\n\t"
    "nop\n\t"
    "dsrl $4, $5, 9\n\t"
    "dsll $4, $4, 9\n\t"
    "lqc2 $vf1, 0x0($4)\n\t"
    "lqc2 $vf2, 0x10($4)\n\t"
    "lqc2 $vf3, 0x20($4)\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "daddu $6, $3, $0\n\t"
    "addiu $4, $20, 0x600\n\t"
    "addiu $5, $20, 0x400\n\t"
    ".LgCBF8C_%=:\n\t"
    "bltz $6, .LgCBFB8_%=\n\t"
    "lqc2 $vf1, 0x0($4)\n\t"
    "lqc2 $vf2, 0x10($4)\n\t"
    "lqc2 $vf3, 0x20($4)\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "addi $6, $6, -0x1\n\t"
    "addiu $4, $4, 0x30\n\t"
    "b .LgCBF8C_%=\n\t"
    "addiu $5, $5, 0x30\n\t"
    ".LgCBFB8_%=:\n\t"
    "addiu $4, $20, 0x400\n\t"
    "addiu $5, $20, 0x600\n\t"
    "daddu $6, $3, $0\n\t"
    "daddu $3, $0, $0\n\t"
    ".LgCBFC8_%=:\n\t"
    "lqc2 $vf1, 0x0($4)\n\t"
    "lqc2 $vf5, 0x30($4)\n\t"
    ".word 0x4BC109FF\n\t" /* vclipw.xyz $vf1, $vf1w */
    ".word 0x4BC529FF\n\t" /* vclipw.xyz $vf5, $vf5w */
    "lqc2 $vf2, 0x10($4)\n\t"
    "lqc2 $vf3, 0x20($4)\n\t"
    "vnop\n\t"
    "vnop\n\t"
    "cfc2.ni $7, $vi18\n\t"
    ".set noreorder\n\t"
    "andi $2, $7, 0x80\n\t"
    "andi $7, $7, 0x2\n\t"
    "beqz $2, .LgCC074_%=\n\t"
    "nop\n\t"
    "bnez $7, .LgCC110_%=\n\t"
    "lqc2 $vf6, 0x40($4)\n\t"
    "lqc2 $vf7, 0x50($4)\n\t"
    ".word 0x4A214D87\n\t" /* vsubw.w $vf22, $vf9, $vf1w */
    ".word 0x4A254DC7\n\t" /* vsubw.w $vf23, $vf9, $vf5w */
    ".word 0x4BF60D87\n\t" /* vsubw.xyzw $vf22, $vf1, $vf22w */
    ".word 0x4BF72DC7\n\t" /* vsubw.xyzw $vf23, $vf5, $vf23w */
    ".word 0x4BD6BE2C\n\t" /* vsub.xyz $vf24, $vf23, $vf22 */
    ".word 0x4A18B3BC\n\t" /* vdiv Q, $vf22x, $vf24x */
    "vwaitq\n\t"
    ".word 0x4B000660\n\t" /* vaddq.x $vf25, $vf0, Q */
    ".word 0x4B19C9FD\n\t" /* vabs.x $vf25, $vf25 */
    ".word 0x4BE12AAC\n\t" /* vsub.xyzw $vf10, $vf5, $vf1 */
    ".word 0x4BE232EC\n\t" /* vsub.xyzw $vf11, $vf6, $vf2 */
    ".word 0x4BE33B2C\n\t" /* vsub.xyzw $vf12, $vf7, $vf3 */
    "vnop\n\t"
    ".word 0x4BF95298\n\t" /* vmulx.xyzw $vf10, $vf10, $vf25x */
    ".word 0x4BF95AD8\n\t" /* vmulx.xyzw $vf11, $vf11, $vf25x */
    ".word 0x4BF96318\n\t" /* vmulx.xyzw $vf12, $vf12, $vf25x */
    "vnop\n\t"
    ".word 0x4BE152A8\n\t" /* vadd.xyzw $vf10, $vf10, $vf1 */
    ".word 0x4BE25AE8\n\t" /* vadd.xyzw $vf11, $vf11, $vf2 */
    ".word 0x4BE36328\n\t" /* vadd.xyzw $vf12, $vf12, $vf3 */
    "vnop\n\t"
    "sqc2 $vf10, 0x0($5)\n\t"
    "sqc2 $vf11, 0x10($5)\n\t"
    "sqc2 $vf12, 0x20($5)\n\t"
    "addiu $5, $5, 0x30\n\t"
    "b .LgCC110_%=\n\t"
    "addiu $3, $3, 0x1\n\t"
    ".LgCC074_%=:\n\t"
    "nop\n\t"
    "bnez $7, .LgCC094_%=\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "addiu $5, $5, 0x30\n\t"
    "b .LgCC110_%=\n\t"
    "addiu $3, $3, 0x1\n\t"
    ".LgCC094_%=:\n\t"
    "lqc2 $vf6, 0x40($4)\n\t"
    "lqc2 $vf7, 0x50($4)\n\t"
    ".word 0x4A214D87\n\t" /* vsubw.w $vf22, $vf9, $vf1w */
    ".word 0x4A254DC7\n\t" /* vsubw.w $vf23, $vf9, $vf5w */
    ".word 0x4BF60D87\n\t" /* vsubw.xyzw $vf22, $vf1, $vf22w */
    ".word 0x4BF72DC7\n\t" /* vsubw.xyzw $vf23, $vf5, $vf23w */
    ".word 0x4BD6BE2C\n\t" /* vsub.xyz $vf24, $vf23, $vf22 */
    ".word 0x4A18B3BC\n\t" /* vdiv Q, $vf22x, $vf24x */
    "vwaitq\n\t"
    ".word 0x4B000660\n\t" /* vaddq.x $vf25, $vf0, Q */
    ".word 0x4B19C9FD\n\t" /* vabs.x $vf25, $vf25 */
    ".word 0x4BE12AAC\n\t" /* vsub.xyzw $vf10, $vf5, $vf1 */
    ".word 0x4BE232EC\n\t" /* vsub.xyzw $vf11, $vf6, $vf2 */
    ".word 0x4BE33B2C\n\t" /* vsub.xyzw $vf12, $vf7, $vf3 */
    ".word 0x4BE4436C\n\t" /* vsub.xyzw $vf13, $vf8, $vf4 */
    ".word 0x4BF95298\n\t" /* vmulx.xyzw $vf10, $vf10, $vf25x */
    ".word 0x4BF95AD8\n\t" /* vmulx.xyzw $vf11, $vf11, $vf25x */
    ".word 0x4BF96318\n\t" /* vmulx.xyzw $vf12, $vf12, $vf25x */
    ".word 0x4BF96B58\n\t" /* vmulx.xyzw $vf13, $vf13, $vf25x */
    ".word 0x4BE152A8\n\t" /* vadd.xyzw $vf10, $vf10, $vf1 */
    ".word 0x4BE25AE8\n\t" /* vadd.xyzw $vf11, $vf11, $vf2 */
    ".word 0x4BE36328\n\t" /* vadd.xyzw $vf12, $vf12, $vf3 */
    ".word 0x4BE46B68\n\t" /* vadd.xyzw $vf13, $vf13, $vf4 */
    "sqc2 $vf10, 0x30($5)\n\t"
    "sqc2 $vf11, 0x40($5)\n\t"
    "sqc2 $vf12, 0x50($5)\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "addiu $5, $5, 0x60\n\t"
    "addiu $3, $3, 0x2\n\t"
    ".LgCC110_%=:\n\t"
    "addiu $4, $4, 0x30\n\t"
    "addi $6, $6, -0x1\n\t"
    "bgtz $6, .LgCBFC8_%=\n\t"
    "nop\n\t"
    "dsrl $4, $5, 9\n\t"
    "dsll $4, $4, 9\n\t"
    "lqc2 $vf1, 0x0($4)\n\t"
    "lqc2 $vf2, 0x10($4)\n\t"
    "lqc2 $vf3, 0x20($4)\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "addiu $4, $20, 0x600\n\t"
    "addiu $5, $20, 0x400\n\t"
    "daddu $6, $3, $0\n\t"
    "daddu $3, $0, $0\n\t"
    ".LgCC150_%=:\n\t"
    "lqc2 $vf1, 0x0($4)\n\t"
    "lqc2 $vf5, 0x30($4)\n\t"
    ".word 0x4BC109FF\n\t" /* vclipw.xyz $vf1, $vf1w */
    ".word 0x4BC529FF\n\t" /* vclipw.xyz $vf5, $vf5w */
    "lqc2 $vf2, 0x10($4)\n\t"
    "lqc2 $vf3, 0x20($4)\n\t"
    "vnop\n\t"
    "vnop\n\t"
    "cfc2.ni $7, $vi18\n\t"
    ".set noreorder\n\t"
    "andi $2, $7, 0x40\n\t"
    "andi $7, $7, 0x1\n\t"
    "beqz $2, .LgCC1FC_%=\n\t"
    "nop\n\t"
    "bnez $7, .LgCC298_%=\n\t"
    "lqc2 $vf6, 0x40($4)\n\t"
    "lqc2 $vf7, 0x50($4)\n\t"
    ".word 0x4A214D83\n\t" /* vaddw.w $vf22, $vf9, $vf1w */
    ".word 0x4A254DC3\n\t" /* vaddw.w $vf23, $vf9, $vf5w */
    ".word 0x4BF60D87\n\t" /* vsubw.xyzw $vf22, $vf1, $vf22w */
    ".word 0x4BF72DC7\n\t" /* vsubw.xyzw $vf23, $vf5, $vf23w */
    ".word 0x4BD6BE2C\n\t" /* vsub.xyz $vf24, $vf23, $vf22 */
    ".word 0x4A18B3BC\n\t" /* vdiv Q, $vf22x, $vf24x */
    "vwaitq\n\t"
    ".word 0x4B000660\n\t" /* vaddq.x $vf25, $vf0, Q */
    ".word 0x4B19C9FD\n\t" /* vabs.x $vf25, $vf25 */
    ".word 0x4BE12AAC\n\t" /* vsub.xyzw $vf10, $vf5, $vf1 */
    ".word 0x4BE232EC\n\t" /* vsub.xyzw $vf11, $vf6, $vf2 */
    ".word 0x4BE33B2C\n\t" /* vsub.xyzw $vf12, $vf7, $vf3 */
    "vnop\n\t"
    ".word 0x4BF95298\n\t" /* vmulx.xyzw $vf10, $vf10, $vf25x */
    ".word 0x4BF95AD8\n\t" /* vmulx.xyzw $vf11, $vf11, $vf25x */
    ".word 0x4BF96318\n\t" /* vmulx.xyzw $vf12, $vf12, $vf25x */
    "vnop\n\t"
    ".word 0x4BE152A8\n\t" /* vadd.xyzw $vf10, $vf10, $vf1 */
    ".word 0x4BE25AE8\n\t" /* vadd.xyzw $vf11, $vf11, $vf2 */
    ".word 0x4BE36328\n\t" /* vadd.xyzw $vf12, $vf12, $vf3 */
    "vnop\n\t"
    "sqc2 $vf10, 0x0($5)\n\t"
    "sqc2 $vf11, 0x10($5)\n\t"
    "sqc2 $vf12, 0x20($5)\n\t"
    "addiu $5, $5, 0x30\n\t"
    "b .LgCC298_%=\n\t"
    "addiu $3, $3, 0x1\n\t"
    ".LgCC1FC_%=:\n\t"
    "nop\n\t"
    "bnez $7, .LgCC21C_%=\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "addiu $5, $5, 0x30\n\t"
    "b .LgCC298_%=\n\t"
    "addiu $3, $3, 0x1\n\t"
    ".LgCC21C_%=:\n\t"
    "lqc2 $vf6, 0x40($4)\n\t"
    "lqc2 $vf7, 0x50($4)\n\t"
    ".word 0x4A214D83\n\t" /* vaddw.w $vf22, $vf9, $vf1w */
    ".word 0x4A254DC3\n\t" /* vaddw.w $vf23, $vf9, $vf5w */
    ".word 0x4BF60D87\n\t" /* vsubw.xyzw $vf22, $vf1, $vf22w */
    ".word 0x4BF72DC7\n\t" /* vsubw.xyzw $vf23, $vf5, $vf23w */
    ".word 0x4BD6BE2C\n\t" /* vsub.xyz $vf24, $vf23, $vf22 */
    ".word 0x4A18B3BC\n\t" /* vdiv Q, $vf22x, $vf24x */
    "vwaitq\n\t"
    ".word 0x4B000660\n\t" /* vaddq.x $vf25, $vf0, Q */
    ".word 0x4B19C9FD\n\t" /* vabs.x $vf25, $vf25 */
    ".word 0x4BE12AAC\n\t" /* vsub.xyzw $vf10, $vf5, $vf1 */
    ".word 0x4BE232EC\n\t" /* vsub.xyzw $vf11, $vf6, $vf2 */
    ".word 0x4BE33B2C\n\t" /* vsub.xyzw $vf12, $vf7, $vf3 */
    "vnop\n\t"
    ".word 0x4BF95298\n\t" /* vmulx.xyzw $vf10, $vf10, $vf25x */
    ".word 0x4BF95AD8\n\t" /* vmulx.xyzw $vf11, $vf11, $vf25x */
    ".word 0x4BF96318\n\t" /* vmulx.xyzw $vf12, $vf12, $vf25x */
    "vnop\n\t"
    ".word 0x4BE152A8\n\t" /* vadd.xyzw $vf10, $vf10, $vf1 */
    ".word 0x4BE25AE8\n\t" /* vadd.xyzw $vf11, $vf11, $vf2 */
    ".word 0x4BE36328\n\t" /* vadd.xyzw $vf12, $vf12, $vf3 */
    "vnop\n\t"
    "sqc2 $vf10, 0x30($5)\n\t"
    "sqc2 $vf11, 0x40($5)\n\t"
    "sqc2 $vf12, 0x50($5)\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "addiu $5, $5, 0x60\n\t"
    "addiu $3, $3, 0x2\n\t"
    ".LgCC298_%=:\n\t"
    "addiu $4, $4, 0x30\n\t"
    "addi $6, $6, -0x1\n\t"
    "bgtz $6, .LgCC150_%=\n\t"
    "nop\n\t"
    "dsrl $4, $5, 9\n\t"
    "dsll $4, $4, 9\n\t"
    "lqc2 $vf1, 0x0($4)\n\t"
    "lqc2 $vf2, 0x10($4)\n\t"
    "lqc2 $vf3, 0x20($4)\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "addiu $4, $20, 0x400\n\t"
    "addiu $5, $20, 0x600\n\t"
    "daddu $6, $3, $0\n\t"
    "daddu $3, $0, $0\n\t"
    ".LgCC2D8_%=:\n\t"
    "lqc2 $vf1, 0x0($4)\n\t"
    "lqc2 $vf5, 0x30($4)\n\t"
    ".word 0x4BC109FF\n\t" /* vclipw.xyz $vf1, $vf1w */
    ".word 0x4BC529FF\n\t" /* vclipw.xyz $vf5, $vf5w */
    "lqc2 $vf2, 0x10($4)\n\t"
    "lqc2 $vf3, 0x20($4)\n\t"
    "vnop\n\t"
    "vnop\n\t"
    "cfc2.ni $7, $vi18\n\t"
    ".set noreorder\n\t"
    "andi $2, $7, 0x200\n\t"
    "andi $7, $7, 0x8\n\t"
    "beqz $2, .LgCC384_%=\n\t"
    "nop\n\t"
    "bnez $7, .LgCC420_%=\n\t"
    "lqc2 $vf6, 0x40($4)\n\t"
    "lqc2 $vf7, 0x50($4)\n\t"
    ".word 0x4A214D87\n\t" /* vsubw.w $vf22, $vf9, $vf1w */
    ".word 0x4A254DC7\n\t" /* vsubw.w $vf23, $vf9, $vf5w */
    ".word 0x4BF60D87\n\t" /* vsubw.xyzw $vf22, $vf1, $vf22w */
    ".word 0x4BF72DC7\n\t" /* vsubw.xyzw $vf23, $vf5, $vf23w */
    ".word 0x4BD6BE2C\n\t" /* vsub.xyz $vf24, $vf23, $vf22 */
    ".word 0x4AB8B3BC\n\t" /* vdiv Q, $vf22y, $vf24y */
    "vwaitq\n\t"
    ".word 0x4B000660\n\t" /* vaddq.x $vf25, $vf0, Q */
    ".word 0x4B19C9FD\n\t" /* vabs.x $vf25, $vf25 */
    ".word 0x4BE12AAC\n\t" /* vsub.xyzw $vf10, $vf5, $vf1 */
    ".word 0x4BE232EC\n\t" /* vsub.xyzw $vf11, $vf6, $vf2 */
    ".word 0x4BE33B2C\n\t" /* vsub.xyzw $vf12, $vf7, $vf3 */
    "vnop\n\t"
    ".word 0x4BF95298\n\t" /* vmulx.xyzw $vf10, $vf10, $vf25x */
    ".word 0x4BF95AD8\n\t" /* vmulx.xyzw $vf11, $vf11, $vf25x */
    ".word 0x4BF96318\n\t" /* vmulx.xyzw $vf12, $vf12, $vf25x */
    "vnop\n\t"
    ".word 0x4BE152A8\n\t" /* vadd.xyzw $vf10, $vf10, $vf1 */
    ".word 0x4BE25AE8\n\t" /* vadd.xyzw $vf11, $vf11, $vf2 */
    ".word 0x4BE36328\n\t" /* vadd.xyzw $vf12, $vf12, $vf3 */
    "vnop\n\t"
    "sqc2 $vf10, 0x0($5)\n\t"
    "sqc2 $vf11, 0x10($5)\n\t"
    "sqc2 $vf12, 0x20($5)\n\t"
    "addiu $5, $5, 0x30\n\t"
    "b .LgCC420_%=\n\t"
    "addiu $3, $3, 0x1\n\t"
    ".LgCC384_%=:\n\t"
    "nop\n\t"
    "bnez $7, .LgCC3A4_%=\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "addiu $5, $5, 0x30\n\t"
    "b .LgCC420_%=\n\t"
    "addiu $3, $3, 0x1\n\t"
    ".LgCC3A4_%=:\n\t"
    "lqc2 $vf6, 0x40($4)\n\t"
    "lqc2 $vf7, 0x50($4)\n\t"
    ".word 0x4A214D87\n\t" /* vsubw.w $vf22, $vf9, $vf1w */
    ".word 0x4A254DC7\n\t" /* vsubw.w $vf23, $vf9, $vf5w */
    ".word 0x4BF60D87\n\t" /* vsubw.xyzw $vf22, $vf1, $vf22w */
    ".word 0x4BF72DC7\n\t" /* vsubw.xyzw $vf23, $vf5, $vf23w */
    ".word 0x4BD6BE2C\n\t" /* vsub.xyz $vf24, $vf23, $vf22 */
    ".word 0x4AB8B3BC\n\t" /* vdiv Q, $vf22y, $vf24y */
    "vwaitq\n\t"
    ".word 0x4B000660\n\t" /* vaddq.x $vf25, $vf0, Q */
    ".word 0x4B19C9FD\n\t" /* vabs.x $vf25, $vf25 */
    ".word 0x4BE12AAC\n\t" /* vsub.xyzw $vf10, $vf5, $vf1 */
    ".word 0x4BE232EC\n\t" /* vsub.xyzw $vf11, $vf6, $vf2 */
    ".word 0x4BE33B2C\n\t" /* vsub.xyzw $vf12, $vf7, $vf3 */
    "vnop\n\t"
    ".word 0x4BF95298\n\t" /* vmulx.xyzw $vf10, $vf10, $vf25x */
    ".word 0x4BF95AD8\n\t" /* vmulx.xyzw $vf11, $vf11, $vf25x */
    ".word 0x4BF96318\n\t" /* vmulx.xyzw $vf12, $vf12, $vf25x */
    "vnop\n\t"
    ".word 0x4BE152A8\n\t" /* vadd.xyzw $vf10, $vf10, $vf1 */
    ".word 0x4BE25AE8\n\t" /* vadd.xyzw $vf11, $vf11, $vf2 */
    ".word 0x4BE36328\n\t" /* vadd.xyzw $vf12, $vf12, $vf3 */
    "vnop\n\t"
    "sqc2 $vf10, 0x30($5)\n\t"
    "sqc2 $vf11, 0x40($5)\n\t"
    "sqc2 $vf12, 0x50($5)\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "addiu $5, $5, 0x60\n\t"
    "addiu $3, $3, 0x2\n\t"
    ".LgCC420_%=:\n\t"
    "addiu $4, $4, 0x30\n\t"
    "addi $6, $6, -0x1\n\t"
    "bgtz $6, .LgCC2D8_%=\n\t"
    "nop\n\t"
    "dsrl $4, $5, 9\n\t"
    "dsll $4, $4, 9\n\t"
    "lqc2 $vf1, 0x0($4)\n\t"
    "lqc2 $vf2, 0x10($4)\n\t"
    "lqc2 $vf3, 0x20($4)\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "addiu $4, $20, 0x600\n\t"
    "addiu $5, $20, 0x400\n\t"
    "daddu $6, $3, $0\n\t"
    "daddu $3, $0, $0\n\t"
    ".LgCC460_%=:\n\t"
    "lqc2 $vf1, 0x0($4)\n\t"
    "lqc2 $vf5, 0x30($4)\n\t"
    ".word 0x4BC109FF\n\t" /* vclipw.xyz $vf1, $vf1w */
    ".word 0x4BC529FF\n\t" /* vclipw.xyz $vf5, $vf5w */
    "lqc2 $vf2, 0x10($4)\n\t"
    "lqc2 $vf3, 0x20($4)\n\t"
    "vnop\n\t"
    "vnop\n\t"
    "cfc2.ni $7, $vi18\n\t"
    ".set noreorder\n\t"
    "andi $2, $7, 0x100\n\t"
    "andi $7, $7, 0x4\n\t"
    "beqz $2, .LgCC50C_%=\n\t"
    "nop\n\t"
    "bnez $7, .LgCC5A8_%=\n\t"
    "lqc2 $vf6, 0x40($4)\n\t"
    "lqc2 $vf7, 0x50($4)\n\t"
    ".word 0x4A214D83\n\t" /* vaddw.w $vf22, $vf9, $vf1w */
    ".word 0x4A254DC3\n\t" /* vaddw.w $vf23, $vf9, $vf5w */
    ".word 0x4BF60D87\n\t" /* vsubw.xyzw $vf22, $vf1, $vf22w */
    ".word 0x4BF72DC7\n\t" /* vsubw.xyzw $vf23, $vf5, $vf23w */
    ".word 0x4BD6BE2C\n\t" /* vsub.xyz $vf24, $vf23, $vf22 */
    ".word 0x4AB8B3BC\n\t" /* vdiv Q, $vf22y, $vf24y */
    "vwaitq\n\t"
    ".word 0x4B000660\n\t" /* vaddq.x $vf25, $vf0, Q */
    ".word 0x4B19C9FD\n\t" /* vabs.x $vf25, $vf25 */
    ".word 0x4BE12AAC\n\t" /* vsub.xyzw $vf10, $vf5, $vf1 */
    ".word 0x4BE232EC\n\t" /* vsub.xyzw $vf11, $vf6, $vf2 */
    ".word 0x4BE33B2C\n\t" /* vsub.xyzw $vf12, $vf7, $vf3 */
    "vnop\n\t"
    ".word 0x4BF95298\n\t" /* vmulx.xyzw $vf10, $vf10, $vf25x */
    ".word 0x4BF95AD8\n\t" /* vmulx.xyzw $vf11, $vf11, $vf25x */
    ".word 0x4BF96318\n\t" /* vmulx.xyzw $vf12, $vf12, $vf25x */
    "vnop\n\t"
    ".word 0x4BE152A8\n\t" /* vadd.xyzw $vf10, $vf10, $vf1 */
    ".word 0x4BE25AE8\n\t" /* vadd.xyzw $vf11, $vf11, $vf2 */
    ".word 0x4BE36328\n\t" /* vadd.xyzw $vf12, $vf12, $vf3 */
    "vnop\n\t"
    "sqc2 $vf10, 0x0($5)\n\t"
    "sqc2 $vf11, 0x10($5)\n\t"
    "sqc2 $vf12, 0x20($5)\n\t"
    "addiu $5, $5, 0x30\n\t"
    "b .LgCC5A8_%=\n\t"
    "addiu $3, $3, 0x1\n\t"
    ".LgCC50C_%=:\n\t"
    "nop\n\t"
    "bnez $7, .LgCC52C_%=\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "addiu $5, $5, 0x30\n\t"
    "b .LgCC5A8_%=\n\t"
    "addiu $3, $3, 0x1\n\t"
    ".LgCC52C_%=:\n\t"
    "lqc2 $vf6, 0x40($4)\n\t"
    "lqc2 $vf7, 0x50($4)\n\t"
    ".word 0x4A214D83\n\t" /* vaddw.w $vf22, $vf9, $vf1w */
    ".word 0x4A254DC3\n\t" /* vaddw.w $vf23, $vf9, $vf5w */
    ".word 0x4BF60D87\n\t" /* vsubw.xyzw $vf22, $vf1, $vf22w */
    ".word 0x4BF72DC7\n\t" /* vsubw.xyzw $vf23, $vf5, $vf23w */
    ".word 0x4BD6BE2C\n\t" /* vsub.xyz $vf24, $vf23, $vf22 */
    ".word 0x4AB8B3BC\n\t" /* vdiv Q, $vf22y, $vf24y */
    "vwaitq\n\t"
    ".word 0x4B000660\n\t" /* vaddq.x $vf25, $vf0, Q */
    ".word 0x4B19C9FD\n\t" /* vabs.x $vf25, $vf25 */
    ".word 0x4BE12AAC\n\t" /* vsub.xyzw $vf10, $vf5, $vf1 */
    ".word 0x4BE232EC\n\t" /* vsub.xyzw $vf11, $vf6, $vf2 */
    ".word 0x4BE33B2C\n\t" /* vsub.xyzw $vf12, $vf7, $vf3 */
    "vnop\n\t"
    ".word 0x4BF95298\n\t" /* vmulx.xyzw $vf10, $vf10, $vf25x */
    ".word 0x4BF95AD8\n\t" /* vmulx.xyzw $vf11, $vf11, $vf25x */
    ".word 0x4BF96318\n\t" /* vmulx.xyzw $vf12, $vf12, $vf25x */
    "vnop\n\t"
    ".word 0x4BE152A8\n\t" /* vadd.xyzw $vf10, $vf10, $vf1 */
    ".word 0x4BE25AE8\n\t" /* vadd.xyzw $vf11, $vf11, $vf2 */
    ".word 0x4BE36328\n\t" /* vadd.xyzw $vf12, $vf12, $vf3 */
    "vnop\n\t"
    "sqc2 $vf10, 0x30($5)\n\t"
    "sqc2 $vf11, 0x40($5)\n\t"
    "sqc2 $vf12, 0x50($5)\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "addiu $5, $5, 0x60\n\t"
    "addiu $3, $3, 0x2\n\t"
    ".LgCC5A8_%=:\n\t"
    "addiu $4, $4, 0x30\n\t"
    "addi $6, $6, -0x1\n\t"
    "bgtz $6, .LgCC460_%=\n\t"
    "nop\n\t"
    "dsrl $4, $5, 9\n\t"
    "dsll $4, $4, 9\n\t"
    "lqc2 $vf1, 0x0($4)\n\t"
    "lqc2 $vf2, 0x10($4)\n\t"
    "lqc2 $vf3, 0x20($4)\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "lw $2, 0x290($20)\n\t"
    "sub $5, $15, $2\n\t"
    "addi $7, $5, -0x10\n\t"
    "blez $7, .LgCC60C_%=\n\t"
    "lbu $6, 0x7($2)\n\t"
    "dsrl $6, $6, 4\n\t"
    "dsll $6, $6, 4\n\t"
    "bnez $6, .LgCC600_%=\n\t"
    "divu $0, $7, $6\n\t"
    "break 0, 7\n\t"
    ".LgCC600_%=:\n\t"
    "mflo $7\n\t"
    "mflo $6\n\t"
    "sb $6, 0x0($2)\n\t"
    ".LgCC60C_%=:\n\t"
    "lq $2, 0x280($20)\n\t"
    "sq $2, 0x0($15)\n\t"
    "sb $3, 0x0($15)\n\t"
    "addiu $15, $15, 0x10\n\t"
    "lqc2 $vf15, 0x240($20)\n\t"
    "lqc2 $vf16, 0x250($20)\n\t"
    "lqc2 $vf17, 0x260($20)\n\t"
    "lqc2 $vf18, 0x270($20)\n\t"
    "daddu $2, $0, $0\n\t"
    "addiu $5, $20, 0x400\n\t"
    ".LgCC634_%=:\n\t"
    "beq $2, $3, .LgCC688_%=\n\t"
    "lqc2 $vf2, 0x10($5)\n\t"
    "lqc2 $vf3, 0x20($5)\n\t"
    ".word 0x4BE279BC\n\t" /* vmulax.xyzw ACC, $vf15, $vf2x */
    ".word 0x4BE280BD\n\t" /* vmadday.xyzw ACC, $vf16, $vf2y */
    ".word 0x4BE288BE\n\t" /* vmaddaz.xyzw ACC, $vf17, $vf2z */
    ".word 0x4BE2908B\n\t" /* vmaddw.xyzw $vf2, $vf18, $vf2w */
    ".word 0x4BE203BC\n\t" /* vdiv Q, $vf0w, $vf2w */
    "sltiu $4, $2, 0x2\n\t"
    "dsll $4, $4, 15\n\t"
    "addiu $2, $2, 0x1\n\t"
    ".word 0x4BE3197C\n\t" /* vftoi0.xyzw $vf3, $vf3 */
    "vwaitq\n\t"
    ".word 0x4BC0109C\n\t" /* vmulq.xyz $vf2, $vf2, Q */
    ".word 0x4BC2117D\n\t" /* vftoi4.xyz $vf2, $vf2 */
    "sqc2 $vf3, 0x0($15)\n\t"
    "sqc2 $vf2, 0x10($15)\n\t"
    "sw $4, 0x1C($15)\n\t"
    "addiu $5, $5, 0x30\n\t"
    "b .LgCC634_%=\n\t"
    "addiu $15, $15, 0x20\n\t"
    ".LgCC688_%=:\n\t"
    "add $14, $14, $3\n\t"
    "lq $2, 0x1F0($20)\n\t"
    "sq $2, 0x0($15)\n\t"
    "sw $15, 0x290($20)\n\t"
    "b .LgCC768_%=\n\t"
    "addiu $15, $15, 0x10\n\t"
    ".LgCC6A0_%=:\n\t"
    "qmfc2.ni $6, $vf21\n\t"
    "lw $2, 0x0($24)\n\t"
    "lw $3, 0x4($24)\n\t"
    "lw $4, 0x8($24)\n\t"
    "pextlb $2, $0, $2\n\t"
    "pextlb $3, $0, $3\n\t"
    "pextlb $4, $0, $4\n\t"
    "pextlh $2, $0, $2\n\t"
    "pextlh $3, $0, $3\n\t"
    "pextlh $4, $0, $4\n\t"
    "qmtc2.ni $2, $vf4\n\t"
    "qmtc2.ni $3, $vf5\n\t"
    "qmtc2.ni $4, $vf6\n\t"
    "lqc2 $vf9, 0x370($20)\n\t"
    "lqc2 $vf10, 0x350($20)\n\t"
    ".word 0x4BE4213C\n\t" /* vitof0.xyzw $vf4, $vf4 */
    ".word 0x4BE5293C\n\t" /* vitof0.xyzw $vf5, $vf5 */
    ".word 0x4BE6313C\n\t" /* vitof0.xyzw $vf6, $vf6 */
    ".word 0x4BEA206A\n\t" /* vmul.xyzw $vf1, $vf4, $vf10 */
    ".word 0x4BEA28AA\n\t" /* vmul.xyzw $vf2, $vf5, $vf10 */
    ".word 0x4BEA30EA\n\t" /* vmul.xyzw $vf3, $vf6, $vf10 */
    ".word 0x4BE90868\n\t" /* vadd.xyzw $vf1, $vf1, $vf9 */
    ".word 0x4BE910A8\n\t" /* vadd.xyzw $vf2, $vf2, $vf9 */
    ".word 0x4BE918E8\n\t" /* vadd.xyzw $vf3, $vf3, $vf9 */
    ".word 0x4BF4086F\n\t" /* vmini.xyzw $vf1, $vf1, $vf20 */
    ".word 0x4BF410AF\n\t" /* vmini.xyzw $vf2, $vf2, $vf20 */
    ".word 0x4BF418EF\n\t" /* vmini.xyzw $vf3, $vf3, $vf20 */
    ".word 0x4BF3086B\n\t" /* vmax.xyzw $vf1, $vf1, $vf19 */
    ".word 0x4BF310AB\n\t" /* vmax.xyzw $vf2, $vf2, $vf19 */
    ".word 0x4BF318EB\n\t" /* vmax.xyzw $vf3, $vf3, $vf19 */
    ".word 0x4BE1097C\n\t" /* vftoi0.xyzw $vf1, $vf1 */
    ".word 0x4BE2117C\n\t" /* vftoi0.xyzw $vf2, $vf2 */
    ".word 0x4BE3197C\n\t" /* vftoi0.xyzw $vf3, $vf3 */
    "sqc2 $vf1, 0x0($15)\n\t"
    "sqc2 $vf2, 0x20($15)\n\t"
    "sqc2 $vf3, 0x40($15)\n\t"
    ".word 0x4BCF797D\n\t" /* vftoi4.xyz $vf15, $vf15 */
    ".word 0x4BD0817D\n\t" /* vftoi4.xyz $vf16, $vf16 */
    ".word 0x4BD1897D\n\t" /* vftoi4.xyz $vf17, $vf17 */
    "qmfc2.ni $2, $vf15\n\t"
    "qmfc2.ni $3, $vf16\n\t"
    "qmfc2.ni $4, $vf17\n\t"
    "pand $2, $2, $11\n\t"
    "pand $3, $3, $11\n\t"
    "pand $4, $4, $11\n\t"
    "sq $2, 0x10($15)\n\t"
    "sq $3, 0x30($15)\n\t"
    "sq $4, 0x50($15)\n\t"
    "addi $15, $15, 0x60\n\t"
    "addi $14, $14, 0x3\n\t"
    ".LgCC768_%=:\n\t"
    "addi $19, $19, -0x1\n\t"
    "addi $2, $14, -0x14\n\t"
    "addi $24, $24, 0x14\n\t"
    "bgez $2, .LgCC784_%=\n\t"
    "addi $3, $3, 0x1\n\t"
    "bgtz $19, .LgCBB9C_%=\n\t"
    "nop\n\t"
    ".LgCC784_%=:\n\t"
    "lw $2, 0x1E0($20)\n\t"
    "add $2, $2, $14\n\t"
    "sw $2, 0x1E0($20)\n\t"
    "beqz $14, .LgCBB70_%=\n\t"
    "sll $4, $13, 11\n\t"
    "add $4, $20, $4\n\t"
    "addi $4, $4, 0x800\n\t"
    "lui $2, (0x1000A000 >> 16)\n\t"
    "ori $2, $2, (0x1000A000 & 0xFFFF)\n\t"
    ".LgCC7A8_%=:\n\t"
    "lw $3, 0x0($2)\n\t"
    "nop\n\t"
    "nop\n\t"
    "nop\n\t"
    "nop\n\t"
    "andi $3, $3, 0x100\n\t"
    "bne $0, $3, .LgCC7A8_%=\n\t"
    "lw $3, 0x290($20)\n\t"
    "sub $5, $15, $3\n\t"
    "addi $7, $5, -0x10\n\t"
    "blez $7, .LgCC7F8_%=\n\t"
    "lbu $6, 0x7($3)\n\t"
    "dsrl $6, $6, 4\n\t"
    "dsll $6, $6, 4\n\t"
    "bnez $6, .LgCC7EC_%=\n\t"
    "divu $0, $7, $6\n\t"
    "break 0, 7\n\t"
    ".LgCC7EC_%=:\n\t"
    "mflo $7\n\t"
    "mflo $6\n\t"
    "sb $6, 0x0($3)\n\t"
    ".LgCC7F8_%=:\n\t"
    "sub $7, $15, $4\n\t"
    "dsrl $7, $7, 4\n\t"
    "addi $7, $7, -0x1\n\t"
    "sh $7, 0x0($4)\n\t"
    "addiu $7, $0, 0x70\n\t"
    "sb $7, 0x3($4)\n\t"
    "lui $5, (0x80000000 >> 16)\n\t"
    "or $4, $5, $4\n\t"
    "addiu $5, $0, -0x1\n\t"
    "lw $6, 0x30($2)\n\t"
    "bnel $6, $5, .LgCC828_%=\n\t"
    "sw $4, 0x30($2)\n\t"
    ".LgCC828_%=:\n\t"
    "lui $4, (0xFFFFFFF3 >> 16)\n\t"
    "ori $4, $4, (0xFFFFFFF3 & 0xFFFF)\n\t"
    "sw $0, 0x20($2)\n\t"
    "and $4, $4, $3\n\t"
    "ori $4, $4, 0x105\n\t"
    "sw $4, 0x0($2)\n\t"
    "b .LgCBB70_%=\n\t"
    "nop\n\t"
    ".LgCC848_%=:\n\t"
    ".set at\n\t"
    ".set reorder"
    : "+r"(n), "+r"(p)
    : "r"(q), "r"(y)
    : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$16", "$17", "$18", "$23", "$fp", "hi", "lo", "memory");
__asm__ volatile("lq $18, 0x3D0(%0)\n\tlq $17, 0x3E0(%0)\n\tlq $16, 0x3F0(%0)" : : "r"(q) : "memory");
        goto loop;
    case 2:
    case 3:
        *(s32 *)(w + 0x120) = *(s32 *)(p + 8) + *(u16 *)(nb + 0xC);
        *(u64 *)(w + 0x1F0) = 0x302DC00000008000ULL;
        *(u64 *)(w + 0x280) = 0x302EC00000008000ULL;
        *(s32 *)(w + 0x124) = *(s32 *)(p + 0xC) + (*(u16 *)(nb + 0xE) << 5);
        *(u64 *)(w + 0x1F8) = 0x412;
        *(u64 *)(w + 0x288) = 0x412;
        {
            register u8 *tbl asm("$19");
            register s32 x10 asm("$9");
            register s32 x14 asm("$8");
            tbl = D_00404B80;
            x10 = *(s32 *)(nb + 0x10);
            x14 = *(s32 *)(nb + 0x14);
__asm__ volatile(
    ".set noreorder\n\t"
    ".set noat\n\t"
    "sq $0, 0x360($20)\n\t"
    "ld $2, 0x120($20)\n\t"
    "dsra $2, $2, 24\n\t"
    "andi $3, $2, 0x3C\n\t"
    "dsra $2, $2, 4\n\t"
    "andi $4, $2, 0x3C\n\t"
    "add $3, $3, $19\n\t"
    "add $4, $4, $19\n\t"
    "lw $3, 0x0($3)\n\t"
    "lw $4, 0x0($4)\n\t"
    "dsll $5, $3, 16\n\t"
    "bnez $5, .LgCC8FC_%=\n\t"
    "div $0, $9, $5\n\t"
    "break 0, 7\n\t"
    ".LgCC8FC_%=:\n\t"
    "addiu $1, $0, -0x1\n\t"
    "bne $5, $1, .LgCC914_%=\n\t"
    "lui $1, (0x80000000 >> 16)\n\t"
    "bne $9, $1, .LgCC914_%=\n\t"
    "nop\n\t"
    "break 0, 6\n\t"
    ".LgCC914_%=:\n\t"
    "mflo $9\n\t"
    "mfhi $5\n\t"
    "dsra $5, $5, 4\n\t"
    "bnez $3, .LgCC92C_%=\n\t"
    "div $0, $5, $3\n\t"
    "break 0, 7\n\t"
    ".LgCC92C_%=:\n\t"
    "addiu $1, $0, -0x1\n\t"
    "bne $3, $1, .LgCC944_%=\n\t"
    "lui $1, (0x80000000 >> 16)\n\t"
    "bne $5, $1, .LgCC944_%=\n\t"
    "nop\n\t"
    "break 0, 6\n\t"
    ".LgCC944_%=:\n\t"
    "mflo $5\n\t"
    "mflo $5\n\t"
    "sw $5, 0x360($20)\n\t"
    "dsll $5, $4, 16\n\t"
    "bnez $5, .LgCC960_%=\n\t"
    "div $0, $8, $5\n\t"
    "break 0, 7\n\t"
    ".LgCC960_%=:\n\t"
    "addiu $1, $0, -0x1\n\t"
    "bne $5, $1, .LgCC978_%=\n\t"
    "lui $1, (0x80000000 >> 16)\n\t"
    "bne $8, $1, .LgCC978_%=\n\t"
    "nop\n\t"
    "break 0, 6\n\t"
    ".LgCC978_%=:\n\t"
    "mflo $8\n\t"
    "mfhi $5\n\t"
    "dsra $5, $5, 4\n\t"
    "bnez $4, .LgCC990_%=\n\t"
    "div $0, $5, $4\n\t"
    "break 0, 7\n\t"
    ".LgCC990_%=:\n\t"
    "addiu $1, $0, -0x1\n\t"
    "bne $4, $1, .LgCC9A8_%=\n\t"
    "lui $1, (0x80000000 >> 16)\n\t"
    "bne $5, $1, .LgCC9A8_%=\n\t"
    "nop\n\t"
    "break 0, 6\n\t"
    ".LgCC9A8_%=:\n\t"
    "mflo $5\n\t"
    "mflo $5\n\t"
    "sw $5, 0x364($20)\n\t"
    ".set at\n\t"
    ".set reorder"
    : "+r"(x14), "+r"(x10)
    : "r"(tbl), "r"(q)
    : "$2", "$3", "$4", "$5", "hi", "lo", "memory");
        }
__asm__ volatile(
    ".set noreorder\n\t"
    ".set noat\n\t"
    "lui $2, (0x1000A000 >> 16)\n\t"
    "ori $2, $2, (0x1000A000 & 0xFFFF)\n\t"
    ".LgCC9BC_%=:\n\t"
    "lw $3, 0x0($2)\n\t"
    "nop\n\t"
    "nop\n\t"
    "nop\n\t"
    "nop\n\t"
    "andi $3, $3, 0x100\n\t"
    "bne $0, $3, .LgCC9BC_%=\n\t"
    "addi $4, $20, 0x100\n\t"
    "lui $5, (0x80000000 >> 16)\n\t"
    "or $4, $5, $4\n\t"
    "addiu $5, $0, -0x1\n\t"
    "lw $6, 0x30($2)\n\t"
    "bnel $6, $5, .LgCC9F4_%=\n\t"
    "sw $4, 0x30($2)\n\t"
    ".LgCC9F4_%=:\n\t"
    "lui $4, (0xFFFFFFF3 >> 16)\n\t"
    "ori $4, $4, (0xFFFFFFF3 & 0xFFFF)\n\t"
    "sw $0, 0x20($2)\n\t"
    "and $4, $4, $3\n\t"
    "ori $4, $4, 0x105\n\t"
    "sw $4, 0x0($2)\n\t"
    ".set at\n\t"
    ".set reorder"
    : 
    :  "r"(q)
    : "memory");
        {
            register s32 *d8 asm("$8") = D_00577270_a;
            n = *(s16 *)(p + 2);
            __asm__("" : "+r"(d8) : "m"(*D_00577270_a)); /* steering: keep %hi out of $8 */
            {
                register s32 v asm("$2") = d8[1];
                d8[1] = v + n;
            }
            p += 0x10;
        }
__asm__ volatile("sq $16, 0x3F0(%0)\n\tsq $17, 0x3E0(%0)\n\tsq $18, 0x3D0(%0)" : : "r"(q) : "memory");
__asm__ volatile(
    ".set noreorder\n\t"
    ".set noat\n\t"
    "lw $18, 0x300($20)\n\t"
    "daddu $17, $25, $0\n\t"
    "addiu $12, $0, 0x1000\n\t"
    "lui $10, (0xFFFF0000 >> 16)\n\t"
    "dsrl32 $10, $10, 0\n\t"
    "dsll32 $11, $10, 0\n\t"
    "or $11, $11, $10\n\t"
    "pcpyld $11, $10, $11\n\t"
    "lbu $2, 0x1F7($20)\n\t"
    "srl $2, $2, 4\n\t"
    "addiu $2, $2, 0x2\n\t"
    "sh $2, 0x2C2($20)\n\t"
    "sll $2, $2, 4\n\t"
    "sh $2, 0x2C0($20)\n\t"
    "daddu $13, $0, $0\n\t"
    "lui $2, (0x1000000 >> 16)\n\t"
    "lui $3, (0xFFFFFFFF >> 16)\n\t"
    "ori $3, $3, (0xFFFFFFFF & 0xFFFF)\n\t"
    "pextlb $2, $0, $2\n\t"
    "pextlh $2, $0, $2\n\t"
    "pextlb $3, $0, $3\n\t"
    "pextlh $3, $0, $3\n\t"
    "qmtc2.ni $2, $vf19\n\t"
    "qmtc2.ni $3, $vf20\n\t"
    ".word 0x4BF3993C\n\t" /* vitof0.xyzw $vf19, $vf19 */
    ".word 0x4BF4A13C\n\t" /* vitof0.xyzw $vf20, $vf20 */
    ".LgCCA9C_%=:\n\t"
    "beqz $19, .LgCD918_%=\n\t"
    "addi $13, $13, 0x1\n\t"
    "andi $13, $13, 0x1\n\t"
    "lq $2, 0x1F0($20)\n\t"
    "sll $3, $13, 11\n\t"
    "add $15, $20, $3\n\t"
    "addi $15, $15, 0x820\n\t"
    "addi $4, $15, -0x10\n\t"
    "sq $2, 0x0($4)\n\t"
    "sw $4, 0x290($20)\n\t"
    "daddu $14, $0, $0\n\t"
    ".LgCCAC8_%=:\n\t"
    "daddu $8, $0, $0\n\t"
    "lhu $2, 0xC($24)\n\t"
    "lhu $3, 0xE($24)\n\t"
    "lhu $4, 0x10($24)\n\t"
    "dsll $2, $2, 4\n\t"
    "dsll $3, $3, 4\n\t"
    "dsll $4, $4, 4\n\t"
    "add $2, $2, $17\n\t"
    "add $3, $3, $17\n\t"
    "add $4, $4, $17\n\t"
    "lqc2 $vf15, 0x0($2)\n\t"
    "lqc2 $vf16, 0x0($3)\n\t"
    "lqc2 $vf17, 0x0($4)\n\t"
    "andi $7, $18, 0x10\n\t"
    "beqz $7, .LgCCB28_%=\n\t"
    ".word 0x4BF079EC\n\t" /* vsub.xyzw $vf7, $vf15, $vf16 */
    ".word 0x4BF08A2C\n\t" /* vsub.xyzw $vf8, $vf17, $vf16 */
    ".word 0x4BC83AFE\n\t" /* vopmula.xyz ACC, $vf7, $vf8 */
    ".word 0x4BC7426E\n\t" /* vopmsub.xyz $vf9, $vf8, $vf7 */
    ".word 0x4A49497D\n\t" /* vftoi4.z $vf9, $vf9 */
    "qmfc2.ni $7, $vf9\n\t"
    "pextuw $7, $0, $7\n\t"
    "sll $7, $7, 0\n\t"
    "bgez $7, .LgCD838_%=\n\t"
    ".LgCCB28_%=:\n\t"
    "daddu $9, $0, $0\n\t"
    "lw $6, 0x398($20)\n\t"
    "sub $7, $6, $17\n\t"
    "add $2, $2, $7\n\t"
    "add $3, $3, $7\n\t"
    "add $4, $4, $7\n\t"
    "lqc2 $vf22, 0x0($2)\n\t"
    "lqc2 $vf23, 0x0($3)\n\t"
    "lqc2 $vf24, 0x0($4)\n\t"
    ".word 0x4BD6B1FF\n\t" /* vclipw.xyz $vf22, $vf22w */
    ".word 0x4BD7B9FF\n\t" /* vclipw.xyz $vf23, $vf23w */
    ".word 0x4BD8C1FF\n\t" /* vclipw.xyz $vf24, $vf24w */
    "vnop\n\t"
    "vnop\n\t"
    "vnop\n\t"
    "vnop\n\t"
    "cfc2.ni $7, $vi18\n\t"
    ".set noreorder\n\t"
    "addiu $2, $0, 0x1041\n\t"
    "and $3, $7, $2\n\t"
    "beq $3, $2, .LgCD838_%=\n\t"
    "dsll $2, $2, 1\n\t"
    "and $3, $7, $2\n\t"
    "beq $3, $2, .LgCD838_%=\n\t"
    "dsll $2, $2, 1\n\t"
    "and $3, $7, $2\n\t"
    "beq $3, $2, .LgCD838_%=\n\t"
    "dsll $2, $2, 1\n\t"
    "and $3, $7, $2\n\t"
    "beq $3, $2, .LgCD838_%=\n\t"
    "dsll $2, $2, 1\n\t"
    "and $3, $7, $2\n\t"
    "beq $3, $2, .LgCD838_%=\n\t"
    "dsll $2, $2, 1\n\t"
    "and $3, $7, $2\n\t"
    "beq $3, $2, .LgCD838_%=\n\t"
    ".word 0x4BDB786C\n\t" /* vsub.xyz $vf1, $vf15, $vf27 */
    ".word 0x4BDB80AC\n\t" /* vsub.xyz $vf2, $vf16, $vf27 */
    ".word 0x4BDB88EC\n\t" /* vsub.xyz $vf3, $vf17, $vf27 */
    ".word 0x4B9C09FF\n\t" /* vclipw.xy  $vf1, $vf28w */
    ".word 0x4B9C11FF\n\t" /* vclipw.xy  $vf2, $vf28w */
    ".word 0x4B9C19FF\n\t" /* vclipw.xy  $vf3, $vf28w */
    "ori $2, $0, 0xF3CF\n\t"
    "lui $3, (0x30C30 >> 16)\n\t"
    "ori $3, $3, (0x30C30 & 0xFFFF)\n\t"
    "vnop\n\t"
    "vnop\n\t"
    "vnop\n\t"
    "vnop\n\t"
    "cfc2.ni $4, $vi18\n\t"
    ".set noreorder\n\t"
    ".word 0x4A5B09FF\n\t" /* vclipw.z   $vf1, $vf27w */
    ".word 0x4A5B11FF\n\t" /* vclipw.z   $vf2, $vf27w */
    ".word 0x4A5B19FF\n\t" /* vclipw.z   $vf3, $vf27w */
    "and $4, $4, $2\n\t"
    "bnez $4, .LgCCC28_%=\n\t"
    "vnop\n\t"
    "vnop\n\t"
    "vnop\n\t"
    "vnop\n\t"
    "cfc2.ni $4, $vi18\n\t"
    ".set noreorder\n\t"
    "and $4, $4, $3\n\t"
    "bnez $4, .LgCCC28_%=\n\t"
    "nop\n\t"
    "b .LgCD6E8_%=\n\t"
    "nop\n\t"
    ".LgCCC28_%=:\n\t"
    "lw $6, 0x394($20)\n\t"
    "lhu $2, 0xC($24)\n\t"
    "lhu $3, 0xE($24)\n\t"
    "lhu $4, 0x10($24)\n\t"
    "dsll $2, $2, 4\n\t"
    "dsll $3, $3, 4\n\t"
    "dsll $4, $4, 4\n\t"
    "add $2, $2, $6\n\t"
    "add $3, $3, $6\n\t"
    "add $4, $4, $6\n\t"
    "lqc2 $vf4, 0x0($2)\n\t"
    "lqc2 $vf5, 0x0($3)\n\t"
    "lqc2 $vf6, 0x0($4)\n\t"
    "sqc2 $vf4, 0x410($20)\n\t"
    "sqc2 $vf5, 0x450($20)\n\t"
    "sqc2 $vf6, 0x490($20)\n\t"
    "sqc2 $vf4, 0x4D0($20)\n\t"
    "qmfc2.ni $6, $vf21\n\t"
    "lw $2, 0x0($24)\n\t"
    "lw $3, 0x4($24)\n\t"
    "lw $4, 0x8($24)\n\t"
    "pextlb $2, $0, $2\n\t"
    "pextlb $3, $0, $3\n\t"
    "pextlb $4, $0, $4\n\t"
    "pextlh $2, $0, $2\n\t"
    "pextlh $3, $0, $3\n\t"
    "pextlh $4, $0, $4\n\t"
    "qmtc2.ni $2, $vf4\n\t"
    "qmtc2.ni $3, $vf5\n\t"
    "qmtc2.ni $4, $vf6\n\t"
    "lqc2 $vf9, 0x370($20)\n\t"
    "lqc2 $vf10, 0x350($20)\n\t"
    ".word 0x4BE4213C\n\t" /* vitof0.xyzw $vf4, $vf4 */
    ".word 0x4BE5293C\n\t" /* vitof0.xyzw $vf5, $vf5 */
    ".word 0x4BE6313C\n\t" /* vitof0.xyzw $vf6, $vf6 */
    ".word 0x4BEA206A\n\t" /* vmul.xyzw $vf1, $vf4, $vf10 */
    ".word 0x4BEA28AA\n\t" /* vmul.xyzw $vf2, $vf5, $vf10 */
    ".word 0x4BEA30EA\n\t" /* vmul.xyzw $vf3, $vf6, $vf10 */
    ".word 0x4BE90868\n\t" /* vadd.xyzw $vf1, $vf1, $vf9 */
    ".word 0x4BE910A8\n\t" /* vadd.xyzw $vf2, $vf2, $vf9 */
    ".word 0x4BE918E8\n\t" /* vadd.xyzw $vf3, $vf3, $vf9 */
    ".word 0x4BF4086F\n\t" /* vmini.xyzw $vf1, $vf1, $vf20 */
    ".word 0x4BF410AF\n\t" /* vmini.xyzw $vf2, $vf2, $vf20 */
    ".word 0x4BF418EF\n\t" /* vmini.xyzw $vf3, $vf3, $vf20 */
    ".word 0x4BF3086B\n\t" /* vmax.xyzw $vf1, $vf1, $vf19 */
    ".word 0x4BF310AB\n\t" /* vmax.xyzw $vf2, $vf2, $vf19 */
    ".word 0x4BF318EB\n\t" /* vmax.xyzw $vf3, $vf3, $vf19 */
    "sqc2 $vf1, 0x420($20)\n\t"
    "sqc2 $vf2, 0x460($20)\n\t"
    "sqc2 $vf3, 0x4A0($20)\n\t"
    "sqc2 $vf1, 0x4E0($20)\n\t"
    "lq $6, 0x360($20)\n\t"
    "lw $2, 0x14($24)\n\t"
    "lw $3, 0x18($24)\n\t"
    "lw $4, 0x1C($24)\n\t"
    "and $2, $2, $10\n\t"
    "and $3, $3, $10\n\t"
    "and $4, $4, $10\n\t"
    "pextlh $2, $0, $2\n\t"
    "pextlh $3, $0, $3\n\t"
    "pextlh $4, $0, $4\n\t"
    "pcpyld $2, $12, $2\n\t"
    "pcpyld $3, $12, $3\n\t"
    "pcpyld $4, $12, $4\n\t"
    "paddw $2, $2, $6\n\t"
    "paddw $3, $3, $6\n\t"
    "paddw $4, $4, $6\n\t"
    "qmtc2.ni $2, $vf1\n\t"
    "qmtc2.ni $3, $vf2\n\t"
    "qmtc2.ni $4, $vf3\n\t"
    ".word 0x4BC1093E\n\t" /* vitof12.xyz $vf1, $vf1 */
    ".word 0x4BC2113E\n\t" /* vitof12.xyz $vf2, $vf2 */
    ".word 0x4BC3193E\n\t" /* vitof12.xyz $vf3, $vf3 */
    "sqc2 $vf1, 0x430($20)\n\t"
    "sqc2 $vf2, 0x470($20)\n\t"
    "sqc2 $vf3, 0x4B0($20)\n\t"
    "sqc2 $vf1, 0x4F0($20)\n\t"
    "addiu $3, $0, 0x3\n\t"
    "addi $2, $3, -0x3\n\t"
    ".word 0x4BE94A6C\n\t" /* vsub.xyzw $vf9, $vf9, $vf9 */
    "addiu $4, $20, 0x400\n\t"
    "sqc2 $vf22, 0x0($4)\n\t"
    "sqc2 $vf23, 0x40($4)\n\t"
    "sqc2 $vf24, 0x80($4)\n\t"
    "blez $2, .LgCCD8C_%=\n\t"
    "sqc2 $vf22, 0xC0($4)\n\t"
    "sqc2 $vf25, 0x80($4)\n\t"
    "sqc2 $vf24, 0xC0($4)\n\t"
    "sqc2 $vf22, 0x100($4)\n\t"
    ".LgCCD8C_%=:\n\t"
    "addiu $4, $20, 0x400\n\t"
    "addiu $5, $20, 0x600\n\t"
    "daddu $6, $3, $0\n\t"
    "daddu $3, $0, $0\n\t"
    ".LgCCD9C_%=:\n\t"
    "lqc2 $vf1, 0x0($4)\n\t"
    "lqc2 $vf5, 0x40($4)\n\t"
    ".word 0x4BC109FF\n\t" /* vclipw.xyz $vf1, $vf1w */
    ".word 0x4BC529FF\n\t" /* vclipw.xyz $vf5, $vf5w */
    "lqc2 $vf2, 0x10($4)\n\t"
    "lqc2 $vf3, 0x20($4)\n\t"
    "lqc2 $vf4, 0x30($4)\n\t"
    "vnop\n\t"
    "cfc2.ni $7, $vi18\n\t"
    ".set noreorder\n\t"
    "andi $2, $7, 0x800\n\t"
    "andi $7, $7, 0x20\n\t"
    "beqz $2, .LgCCE50_%=\n\t"
    "nop\n\t"
    "bnez $7, .LgCCEFC_%=\n\t"
    "lqc2 $vf6, 0x50($4)\n\t"
    "lqc2 $vf7, 0x60($4)\n\t"
    "lqc2 $vf8, 0x70($4)\n\t"
    ".word 0x4A214D87\n\t" /* vsubw.w $vf22, $vf9, $vf1w */
    ".word 0x4A254DC7\n\t" /* vsubw.w $vf23, $vf9, $vf5w */
    ".word 0x4BF60D87\n\t" /* vsubw.xyzw $vf22, $vf1, $vf22w */
    ".word 0x4BF72DC7\n\t" /* vsubw.xyzw $vf23, $vf5, $vf23w */
    ".word 0x4BD6BE2C\n\t" /* vsub.xyz $vf24, $vf23, $vf22 */
    ".word 0x4B58B3BC\n\t" /* vdiv Q, $vf22z, $vf24z */
    "vwaitq\n\t"
    ".word 0x4B000660\n\t" /* vaddq.x $vf25, $vf0, Q */
    ".word 0x4B19C9FD\n\t" /* vabs.x $vf25, $vf25 */
    ".word 0x4BE12AAC\n\t" /* vsub.xyzw $vf10, $vf5, $vf1 */
    ".word 0x4BE232EC\n\t" /* vsub.xyzw $vf11, $vf6, $vf2 */
    ".word 0x4BE33B2C\n\t" /* vsub.xyzw $vf12, $vf7, $vf3 */
    ".word 0x4BE4436C\n\t" /* vsub.xyzw $vf13, $vf8, $vf4 */
    ".word 0x4BF95298\n\t" /* vmulx.xyzw $vf10, $vf10, $vf25x */
    ".word 0x4BF95AD8\n\t" /* vmulx.xyzw $vf11, $vf11, $vf25x */
    ".word 0x4BF96318\n\t" /* vmulx.xyzw $vf12, $vf12, $vf25x */
    ".word 0x4BF96B58\n\t" /* vmulx.xyzw $vf13, $vf13, $vf25x */
    ".word 0x4BE152A8\n\t" /* vadd.xyzw $vf10, $vf10, $vf1 */
    ".word 0x4BE25AE8\n\t" /* vadd.xyzw $vf11, $vf11, $vf2 */
    ".word 0x4BE36328\n\t" /* vadd.xyzw $vf12, $vf12, $vf3 */
    ".word 0x4BE46B68\n\t" /* vadd.xyzw $vf13, $vf13, $vf4 */
    "sqc2 $vf10, 0x0($5)\n\t"
    "sqc2 $vf11, 0x10($5)\n\t"
    "sqc2 $vf12, 0x20($5)\n\t"
    "sqc2 $vf13, 0x30($5)\n\t"
    "addiu $5, $5, 0x40\n\t"
    "b .LgCCEFC_%=\n\t"
    "addiu $3, $3, 0x1\n\t"
    ".LgCCE50_%=:\n\t"
    "nop\n\t"
    "bnez $7, .LgCCE74_%=\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "sqc2 $vf4, 0x30($5)\n\t"
    "addiu $5, $5, 0x40\n\t"
    "b .LgCCEFC_%=\n\t"
    "addiu $3, $3, 0x1\n\t"
    ".LgCCE74_%=:\n\t"
    "lqc2 $vf6, 0x50($4)\n\t"
    "lqc2 $vf7, 0x60($4)\n\t"
    "lqc2 $vf8, 0x70($4)\n\t"
    ".word 0x4A214D87\n\t" /* vsubw.w $vf22, $vf9, $vf1w */
    ".word 0x4A254DC7\n\t" /* vsubw.w $vf23, $vf9, $vf5w */
    ".word 0x4BF60D87\n\t" /* vsubw.xyzw $vf22, $vf1, $vf22w */
    ".word 0x4BF72DC7\n\t" /* vsubw.xyzw $vf23, $vf5, $vf23w */
    ".word 0x4BD6BE2C\n\t" /* vsub.xyz $vf24, $vf23, $vf22 */
    ".word 0x4B58B3BC\n\t" /* vdiv Q, $vf22z, $vf24z */
    "vwaitq\n\t"
    ".word 0x4B000660\n\t" /* vaddq.x $vf25, $vf0, Q */
    ".word 0x4B19C9FD\n\t" /* vabs.x $vf25, $vf25 */
    ".word 0x4BE12AAC\n\t" /* vsub.xyzw $vf10, $vf5, $vf1 */
    ".word 0x4BE232EC\n\t" /* vsub.xyzw $vf11, $vf6, $vf2 */
    ".word 0x4BE33B2C\n\t" /* vsub.xyzw $vf12, $vf7, $vf3 */
    ".word 0x4BE4436C\n\t" /* vsub.xyzw $vf13, $vf8, $vf4 */
    ".word 0x4BF95298\n\t" /* vmulx.xyzw $vf10, $vf10, $vf25x */
    ".word 0x4BF95AD8\n\t" /* vmulx.xyzw $vf11, $vf11, $vf25x */
    ".word 0x4BF96318\n\t" /* vmulx.xyzw $vf12, $vf12, $vf25x */
    ".word 0x4BF96B58\n\t" /* vmulx.xyzw $vf13, $vf13, $vf25x */
    ".word 0x4BE152A8\n\t" /* vadd.xyzw $vf10, $vf10, $vf1 */
    ".word 0x4BE25AE8\n\t" /* vadd.xyzw $vf11, $vf11, $vf2 */
    ".word 0x4BE36328\n\t" /* vadd.xyzw $vf12, $vf12, $vf3 */
    ".word 0x4BE46B68\n\t" /* vadd.xyzw $vf13, $vf13, $vf4 */
    "sqc2 $vf10, 0x40($5)\n\t"
    "sqc2 $vf11, 0x50($5)\n\t"
    "sqc2 $vf12, 0x60($5)\n\t"
    "sqc2 $vf13, 0x70($5)\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "sqc2 $vf4, 0x30($5)\n\t"
    "addiu $5, $5, 0x80\n\t"
    "addiu $3, $3, 0x2\n\t"
    ".LgCCEFC_%=:\n\t"
    "addiu $4, $4, 0x40\n\t"
    "addi $6, $6, -0x1\n\t"
    "bgtz $6, .LgCCD9C_%=\n\t"
    "nop\n\t"
    "dsrl $4, $5, 9\n\t"
    "dsll $4, $4, 9\n\t"
    "lqc2 $vf1, 0x0($4)\n\t"
    "lqc2 $vf2, 0x10($4)\n\t"
    "lqc2 $vf3, 0x20($4)\n\t"
    "lqc2 $vf4, 0x30($4)\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "sqc2 $vf4, 0x30($5)\n\t"
    "daddu $6, $3, $0\n\t"
    "addiu $4, $20, 0x600\n\t"
    "addiu $5, $20, 0x400\n\t"
    ".LgCCF40_%=:\n\t"
    "bltz $6, .LgCCF74_%=\n\t"
    "lqc2 $vf1, 0x0($4)\n\t"
    "lqc2 $vf2, 0x10($4)\n\t"
    "lqc2 $vf3, 0x20($4)\n\t"
    "lqc2 $vf4, 0x30($4)\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "sqc2 $vf4, 0x30($5)\n\t"
    "addi $6, $6, -0x1\n\t"
    "addiu $4, $4, 0x40\n\t"
    "b .LgCCF40_%=\n\t"
    "addiu $5, $5, 0x40\n\t"
    ".LgCCF74_%=:\n\t"
    "addiu $4, $20, 0x400\n\t"
    "addiu $5, $20, 0x600\n\t"
    "daddu $6, $3, $0\n\t"
    "daddu $3, $0, $0\n\t"
    ".LgCCF84_%=:\n\t"
    "lqc2 $vf1, 0x0($4)\n\t"
    "lqc2 $vf5, 0x40($4)\n\t"
    ".word 0x4BC109FF\n\t" /* vclipw.xyz $vf1, $vf1w */
    ".word 0x4BC529FF\n\t" /* vclipw.xyz $vf5, $vf5w */
    "lqc2 $vf2, 0x10($4)\n\t"
    "lqc2 $vf3, 0x20($4)\n\t"
    "lqc2 $vf4, 0x30($4)\n\t"
    "vnop\n\t"
    "cfc2.ni $7, $vi18\n\t"
    ".set noreorder\n\t"
    "andi $2, $7, 0x80\n\t"
    "andi $7, $7, 0x2\n\t"
    "beqz $2, .LgCD038_%=\n\t"
    "nop\n\t"
    "bnez $7, .LgCD0E4_%=\n\t"
    "lqc2 $vf6, 0x50($4)\n\t"
    "lqc2 $vf7, 0x60($4)\n\t"
    "lqc2 $vf8, 0x70($4)\n\t"
    ".word 0x4A214D87\n\t" /* vsubw.w $vf22, $vf9, $vf1w */
    ".word 0x4A254DC7\n\t" /* vsubw.w $vf23, $vf9, $vf5w */
    ".word 0x4BF60D87\n\t" /* vsubw.xyzw $vf22, $vf1, $vf22w */
    ".word 0x4BF72DC7\n\t" /* vsubw.xyzw $vf23, $vf5, $vf23w */
    ".word 0x4BD6BE2C\n\t" /* vsub.xyz $vf24, $vf23, $vf22 */
    ".word 0x4A18B3BC\n\t" /* vdiv Q, $vf22x, $vf24x */
    "vwaitq\n\t"
    ".word 0x4B000660\n\t" /* vaddq.x $vf25, $vf0, Q */
    ".word 0x4B19C9FD\n\t" /* vabs.x $vf25, $vf25 */
    ".word 0x4BE12AAC\n\t" /* vsub.xyzw $vf10, $vf5, $vf1 */
    ".word 0x4BE232EC\n\t" /* vsub.xyzw $vf11, $vf6, $vf2 */
    ".word 0x4BE33B2C\n\t" /* vsub.xyzw $vf12, $vf7, $vf3 */
    ".word 0x4BE4436C\n\t" /* vsub.xyzw $vf13, $vf8, $vf4 */
    ".word 0x4BF95298\n\t" /* vmulx.xyzw $vf10, $vf10, $vf25x */
    ".word 0x4BF95AD8\n\t" /* vmulx.xyzw $vf11, $vf11, $vf25x */
    ".word 0x4BF96318\n\t" /* vmulx.xyzw $vf12, $vf12, $vf25x */
    ".word 0x4BF96B58\n\t" /* vmulx.xyzw $vf13, $vf13, $vf25x */
    ".word 0x4BE152A8\n\t" /* vadd.xyzw $vf10, $vf10, $vf1 */
    ".word 0x4BE25AE8\n\t" /* vadd.xyzw $vf11, $vf11, $vf2 */
    ".word 0x4BE36328\n\t" /* vadd.xyzw $vf12, $vf12, $vf3 */
    ".word 0x4BE46B68\n\t" /* vadd.xyzw $vf13, $vf13, $vf4 */
    "sqc2 $vf10, 0x0($5)\n\t"
    "sqc2 $vf11, 0x10($5)\n\t"
    "sqc2 $vf12, 0x20($5)\n\t"
    "sqc2 $vf13, 0x30($5)\n\t"
    "addiu $5, $5, 0x40\n\t"
    "b .LgCD0E4_%=\n\t"
    "addiu $3, $3, 0x1\n\t"
    ".LgCD038_%=:\n\t"
    "nop\n\t"
    "bnez $7, .LgCD05C_%=\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "sqc2 $vf4, 0x30($5)\n\t"
    "addiu $5, $5, 0x40\n\t"
    "b .LgCD0E4_%=\n\t"
    "addiu $3, $3, 0x1\n\t"
    ".LgCD05C_%=:\n\t"
    "lqc2 $vf6, 0x50($4)\n\t"
    "lqc2 $vf7, 0x60($4)\n\t"
    "lqc2 $vf8, 0x70($4)\n\t"
    ".word 0x4A214D87\n\t" /* vsubw.w $vf22, $vf9, $vf1w */
    ".word 0x4A254DC7\n\t" /* vsubw.w $vf23, $vf9, $vf5w */
    ".word 0x4BF60D87\n\t" /* vsubw.xyzw $vf22, $vf1, $vf22w */
    ".word 0x4BF72DC7\n\t" /* vsubw.xyzw $vf23, $vf5, $vf23w */
    ".word 0x4BD6BE2C\n\t" /* vsub.xyz $vf24, $vf23, $vf22 */
    ".word 0x4A18B3BC\n\t" /* vdiv Q, $vf22x, $vf24x */
    "vwaitq\n\t"
    ".word 0x4B000660\n\t" /* vaddq.x $vf25, $vf0, Q */
    ".word 0x4B19C9FD\n\t" /* vabs.x $vf25, $vf25 */
    ".word 0x4BE12AAC\n\t" /* vsub.xyzw $vf10, $vf5, $vf1 */
    ".word 0x4BE232EC\n\t" /* vsub.xyzw $vf11, $vf6, $vf2 */
    ".word 0x4BE33B2C\n\t" /* vsub.xyzw $vf12, $vf7, $vf3 */
    ".word 0x4BE4436C\n\t" /* vsub.xyzw $vf13, $vf8, $vf4 */
    ".word 0x4BF95298\n\t" /* vmulx.xyzw $vf10, $vf10, $vf25x */
    ".word 0x4BF95AD8\n\t" /* vmulx.xyzw $vf11, $vf11, $vf25x */
    ".word 0x4BF96318\n\t" /* vmulx.xyzw $vf12, $vf12, $vf25x */
    ".word 0x4BF96B58\n\t" /* vmulx.xyzw $vf13, $vf13, $vf25x */
    ".word 0x4BE152A8\n\t" /* vadd.xyzw $vf10, $vf10, $vf1 */
    ".word 0x4BE25AE8\n\t" /* vadd.xyzw $vf11, $vf11, $vf2 */
    ".word 0x4BE36328\n\t" /* vadd.xyzw $vf12, $vf12, $vf3 */
    ".word 0x4BE46B68\n\t" /* vadd.xyzw $vf13, $vf13, $vf4 */
    "sqc2 $vf10, 0x40($5)\n\t"
    "sqc2 $vf11, 0x50($5)\n\t"
    "sqc2 $vf12, 0x60($5)\n\t"
    "sqc2 $vf13, 0x70($5)\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "sqc2 $vf4, 0x30($5)\n\t"
    "addiu $5, $5, 0x80\n\t"
    "addiu $3, $3, 0x2\n\t"
    ".LgCD0E4_%=:\n\t"
    "addiu $4, $4, 0x40\n\t"
    "addi $6, $6, -0x1\n\t"
    "bgtz $6, .LgCCF84_%=\n\t"
    "nop\n\t"
    "dsrl $4, $5, 9\n\t"
    "dsll $4, $4, 9\n\t"
    "lqc2 $vf1, 0x0($4)\n\t"
    "lqc2 $vf2, 0x10($4)\n\t"
    "lqc2 $vf3, 0x20($4)\n\t"
    "lqc2 $vf4, 0x30($4)\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "sqc2 $vf4, 0x30($5)\n\t"
    "addiu $4, $20, 0x600\n\t"
    "addiu $5, $20, 0x400\n\t"
    "daddu $6, $3, $0\n\t"
    "daddu $3, $0, $0\n\t"
    ".LgCD12C_%=:\n\t"
    "lqc2 $vf1, 0x0($4)\n\t"
    "lqc2 $vf5, 0x40($4)\n\t"
    ".word 0x4BC109FF\n\t" /* vclipw.xyz $vf1, $vf1w */
    ".word 0x4BC529FF\n\t" /* vclipw.xyz $vf5, $vf5w */
    "lqc2 $vf2, 0x10($4)\n\t"
    "lqc2 $vf3, 0x20($4)\n\t"
    "lqc2 $vf4, 0x30($4)\n\t"
    "vnop\n\t"
    "cfc2.ni $7, $vi18\n\t"
    ".set noreorder\n\t"
    "andi $2, $7, 0x40\n\t"
    "andi $7, $7, 0x1\n\t"
    "beqz $2, .LgCD1E0_%=\n\t"
    "nop\n\t"
    "bnez $7, .LgCD28C_%=\n\t"
    "lqc2 $vf6, 0x50($4)\n\t"
    "lqc2 $vf7, 0x60($4)\n\t"
    "lqc2 $vf8, 0x70($4)\n\t"
    ".word 0x4A214D83\n\t" /* vaddw.w $vf22, $vf9, $vf1w */
    ".word 0x4A254DC3\n\t" /* vaddw.w $vf23, $vf9, $vf5w */
    ".word 0x4BF60D87\n\t" /* vsubw.xyzw $vf22, $vf1, $vf22w */
    ".word 0x4BF72DC7\n\t" /* vsubw.xyzw $vf23, $vf5, $vf23w */
    ".word 0x4BD6BE2C\n\t" /* vsub.xyz $vf24, $vf23, $vf22 */
    ".word 0x4A18B3BC\n\t" /* vdiv Q, $vf22x, $vf24x */
    "vwaitq\n\t"
    ".word 0x4B000660\n\t" /* vaddq.x $vf25, $vf0, Q */
    ".word 0x4B19C9FD\n\t" /* vabs.x $vf25, $vf25 */
    ".word 0x4BE12AAC\n\t" /* vsub.xyzw $vf10, $vf5, $vf1 */
    ".word 0x4BE232EC\n\t" /* vsub.xyzw $vf11, $vf6, $vf2 */
    ".word 0x4BE33B2C\n\t" /* vsub.xyzw $vf12, $vf7, $vf3 */
    ".word 0x4BE4436C\n\t" /* vsub.xyzw $vf13, $vf8, $vf4 */
    ".word 0x4BF95298\n\t" /* vmulx.xyzw $vf10, $vf10, $vf25x */
    ".word 0x4BF95AD8\n\t" /* vmulx.xyzw $vf11, $vf11, $vf25x */
    ".word 0x4BF96318\n\t" /* vmulx.xyzw $vf12, $vf12, $vf25x */
    ".word 0x4BF96B58\n\t" /* vmulx.xyzw $vf13, $vf13, $vf25x */
    ".word 0x4BE152A8\n\t" /* vadd.xyzw $vf10, $vf10, $vf1 */
    ".word 0x4BE25AE8\n\t" /* vadd.xyzw $vf11, $vf11, $vf2 */
    ".word 0x4BE36328\n\t" /* vadd.xyzw $vf12, $vf12, $vf3 */
    ".word 0x4BE46B68\n\t" /* vadd.xyzw $vf13, $vf13, $vf4 */
    "sqc2 $vf10, 0x0($5)\n\t"
    "sqc2 $vf11, 0x10($5)\n\t"
    "sqc2 $vf12, 0x20($5)\n\t"
    "sqc2 $vf13, 0x30($5)\n\t"
    "addiu $5, $5, 0x40\n\t"
    "b .LgCD28C_%=\n\t"
    "addiu $3, $3, 0x1\n\t"
    ".LgCD1E0_%=:\n\t"
    "nop\n\t"
    "bnez $7, .LgCD204_%=\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "sqc2 $vf4, 0x30($5)\n\t"
    "addiu $5, $5, 0x40\n\t"
    "b .LgCD28C_%=\n\t"
    "addiu $3, $3, 0x1\n\t"
    ".LgCD204_%=:\n\t"
    "lqc2 $vf6, 0x50($4)\n\t"
    "lqc2 $vf7, 0x60($4)\n\t"
    "lqc2 $vf8, 0x70($4)\n\t"
    ".word 0x4A214D83\n\t" /* vaddw.w $vf22, $vf9, $vf1w */
    ".word 0x4A254DC3\n\t" /* vaddw.w $vf23, $vf9, $vf5w */
    ".word 0x4BF60D87\n\t" /* vsubw.xyzw $vf22, $vf1, $vf22w */
    ".word 0x4BF72DC7\n\t" /* vsubw.xyzw $vf23, $vf5, $vf23w */
    ".word 0x4BD6BE2C\n\t" /* vsub.xyz $vf24, $vf23, $vf22 */
    ".word 0x4A18B3BC\n\t" /* vdiv Q, $vf22x, $vf24x */
    "vwaitq\n\t"
    ".word 0x4B000660\n\t" /* vaddq.x $vf25, $vf0, Q */
    ".word 0x4B19C9FD\n\t" /* vabs.x $vf25, $vf25 */
    ".word 0x4BE12AAC\n\t" /* vsub.xyzw $vf10, $vf5, $vf1 */
    ".word 0x4BE232EC\n\t" /* vsub.xyzw $vf11, $vf6, $vf2 */
    ".word 0x4BE33B2C\n\t" /* vsub.xyzw $vf12, $vf7, $vf3 */
    ".word 0x4BE4436C\n\t" /* vsub.xyzw $vf13, $vf8, $vf4 */
    ".word 0x4BF95298\n\t" /* vmulx.xyzw $vf10, $vf10, $vf25x */
    ".word 0x4BF95AD8\n\t" /* vmulx.xyzw $vf11, $vf11, $vf25x */
    ".word 0x4BF96318\n\t" /* vmulx.xyzw $vf12, $vf12, $vf25x */
    ".word 0x4BF96B58\n\t" /* vmulx.xyzw $vf13, $vf13, $vf25x */
    ".word 0x4BE152A8\n\t" /* vadd.xyzw $vf10, $vf10, $vf1 */
    ".word 0x4BE25AE8\n\t" /* vadd.xyzw $vf11, $vf11, $vf2 */
    ".word 0x4BE36328\n\t" /* vadd.xyzw $vf12, $vf12, $vf3 */
    ".word 0x4BE46B68\n\t" /* vadd.xyzw $vf13, $vf13, $vf4 */
    "sqc2 $vf10, 0x40($5)\n\t"
    "sqc2 $vf11, 0x50($5)\n\t"
    "sqc2 $vf12, 0x60($5)\n\t"
    "sqc2 $vf13, 0x70($5)\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "sqc2 $vf4, 0x30($5)\n\t"
    "addiu $5, $5, 0x80\n\t"
    "addiu $3, $3, 0x2\n\t"
    ".LgCD28C_%=:\n\t"
    "addiu $4, $4, 0x40\n\t"
    "addi $6, $6, -0x1\n\t"
    "bgtz $6, .LgCD12C_%=\n\t"
    "nop\n\t"
    "dsrl $4, $5, 9\n\t"
    "dsll $4, $4, 9\n\t"
    "lqc2 $vf1, 0x0($4)\n\t"
    "lqc2 $vf2, 0x10($4)\n\t"
    "lqc2 $vf3, 0x20($4)\n\t"
    "lqc2 $vf4, 0x30($4)\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "sqc2 $vf4, 0x30($5)\n\t"
    "addiu $4, $20, 0x400\n\t"
    "addiu $5, $20, 0x600\n\t"
    "daddu $6, $3, $0\n\t"
    "daddu $3, $0, $0\n\t"
    ".LgCD2D4_%=:\n\t"
    "lqc2 $vf1, 0x0($4)\n\t"
    "lqc2 $vf5, 0x40($4)\n\t"
    ".word 0x4BC109FF\n\t" /* vclipw.xyz $vf1, $vf1w */
    ".word 0x4BC529FF\n\t" /* vclipw.xyz $vf5, $vf5w */
    "lqc2 $vf2, 0x10($4)\n\t"
    "lqc2 $vf3, 0x20($4)\n\t"
    "lqc2 $vf4, 0x30($4)\n\t"
    "vnop\n\t"
    "cfc2.ni $7, $vi18\n\t"
    ".set noreorder\n\t"
    "andi $2, $7, 0x200\n\t"
    "andi $7, $7, 0x8\n\t"
    "beqz $2, .LgCD388_%=\n\t"
    "nop\n\t"
    "bnez $7, .LgCD434_%=\n\t"
    "lqc2 $vf6, 0x50($4)\n\t"
    "lqc2 $vf7, 0x60($4)\n\t"
    "lqc2 $vf8, 0x70($4)\n\t"
    ".word 0x4A214D87\n\t" /* vsubw.w $vf22, $vf9, $vf1w */
    ".word 0x4A254DC7\n\t" /* vsubw.w $vf23, $vf9, $vf5w */
    ".word 0x4BF60D87\n\t" /* vsubw.xyzw $vf22, $vf1, $vf22w */
    ".word 0x4BF72DC7\n\t" /* vsubw.xyzw $vf23, $vf5, $vf23w */
    ".word 0x4BD6BE2C\n\t" /* vsub.xyz $vf24, $vf23, $vf22 */
    ".word 0x4AB8B3BC\n\t" /* vdiv Q, $vf22y, $vf24y */
    "vwaitq\n\t"
    ".word 0x4B000660\n\t" /* vaddq.x $vf25, $vf0, Q */
    ".word 0x4B19C9FD\n\t" /* vabs.x $vf25, $vf25 */
    ".word 0x4BE12AAC\n\t" /* vsub.xyzw $vf10, $vf5, $vf1 */
    ".word 0x4BE232EC\n\t" /* vsub.xyzw $vf11, $vf6, $vf2 */
    ".word 0x4BE33B2C\n\t" /* vsub.xyzw $vf12, $vf7, $vf3 */
    ".word 0x4BE4436C\n\t" /* vsub.xyzw $vf13, $vf8, $vf4 */
    ".word 0x4BF95298\n\t" /* vmulx.xyzw $vf10, $vf10, $vf25x */
    ".word 0x4BF95AD8\n\t" /* vmulx.xyzw $vf11, $vf11, $vf25x */
    ".word 0x4BF96318\n\t" /* vmulx.xyzw $vf12, $vf12, $vf25x */
    ".word 0x4BF96B58\n\t" /* vmulx.xyzw $vf13, $vf13, $vf25x */
    ".word 0x4BE152A8\n\t" /* vadd.xyzw $vf10, $vf10, $vf1 */
    ".word 0x4BE25AE8\n\t" /* vadd.xyzw $vf11, $vf11, $vf2 */
    ".word 0x4BE36328\n\t" /* vadd.xyzw $vf12, $vf12, $vf3 */
    ".word 0x4BE46B68\n\t" /* vadd.xyzw $vf13, $vf13, $vf4 */
    "sqc2 $vf10, 0x0($5)\n\t"
    "sqc2 $vf11, 0x10($5)\n\t"
    "sqc2 $vf12, 0x20($5)\n\t"
    "sqc2 $vf13, 0x30($5)\n\t"
    "addiu $5, $5, 0x40\n\t"
    "b .LgCD434_%=\n\t"
    "addiu $3, $3, 0x1\n\t"
    ".LgCD388_%=:\n\t"
    "nop\n\t"
    "bnez $7, .LgCD3AC_%=\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "sqc2 $vf4, 0x30($5)\n\t"
    "addiu $5, $5, 0x40\n\t"
    "b .LgCD434_%=\n\t"
    "addiu $3, $3, 0x1\n\t"
    ".LgCD3AC_%=:\n\t"
    "lqc2 $vf6, 0x50($4)\n\t"
    "lqc2 $vf7, 0x60($4)\n\t"
    "lqc2 $vf8, 0x70($4)\n\t"
    ".word 0x4A214D87\n\t" /* vsubw.w $vf22, $vf9, $vf1w */
    ".word 0x4A254DC7\n\t" /* vsubw.w $vf23, $vf9, $vf5w */
    ".word 0x4BF60D87\n\t" /* vsubw.xyzw $vf22, $vf1, $vf22w */
    ".word 0x4BF72DC7\n\t" /* vsubw.xyzw $vf23, $vf5, $vf23w */
    ".word 0x4BD6BE2C\n\t" /* vsub.xyz $vf24, $vf23, $vf22 */
    ".word 0x4AB8B3BC\n\t" /* vdiv Q, $vf22y, $vf24y */
    "vwaitq\n\t"
    ".word 0x4B000660\n\t" /* vaddq.x $vf25, $vf0, Q */
    ".word 0x4B19C9FD\n\t" /* vabs.x $vf25, $vf25 */
    ".word 0x4BE12AAC\n\t" /* vsub.xyzw $vf10, $vf5, $vf1 */
    ".word 0x4BE232EC\n\t" /* vsub.xyzw $vf11, $vf6, $vf2 */
    ".word 0x4BE33B2C\n\t" /* vsub.xyzw $vf12, $vf7, $vf3 */
    ".word 0x4BE4436C\n\t" /* vsub.xyzw $vf13, $vf8, $vf4 */
    ".word 0x4BF95298\n\t" /* vmulx.xyzw $vf10, $vf10, $vf25x */
    ".word 0x4BF95AD8\n\t" /* vmulx.xyzw $vf11, $vf11, $vf25x */
    ".word 0x4BF96318\n\t" /* vmulx.xyzw $vf12, $vf12, $vf25x */
    ".word 0x4BF96B58\n\t" /* vmulx.xyzw $vf13, $vf13, $vf25x */
    ".word 0x4BE152A8\n\t" /* vadd.xyzw $vf10, $vf10, $vf1 */
    ".word 0x4BE25AE8\n\t" /* vadd.xyzw $vf11, $vf11, $vf2 */
    ".word 0x4BE36328\n\t" /* vadd.xyzw $vf12, $vf12, $vf3 */
    ".word 0x4BE46B68\n\t" /* vadd.xyzw $vf13, $vf13, $vf4 */
    "sqc2 $vf10, 0x40($5)\n\t"
    "sqc2 $vf11, 0x50($5)\n\t"
    "sqc2 $vf12, 0x60($5)\n\t"
    "sqc2 $vf13, 0x70($5)\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "sqc2 $vf4, 0x30($5)\n\t"
    "addiu $5, $5, 0x80\n\t"
    "addiu $3, $3, 0x2\n\t"
    ".LgCD434_%=:\n\t"
    "addiu $4, $4, 0x40\n\t"
    "addi $6, $6, -0x1\n\t"
    "bgtz $6, .LgCD2D4_%=\n\t"
    "nop\n\t"
    "dsrl $4, $5, 9\n\t"
    "dsll $4, $4, 9\n\t"
    "lqc2 $vf1, 0x0($4)\n\t"
    "lqc2 $vf2, 0x10($4)\n\t"
    "lqc2 $vf3, 0x20($4)\n\t"
    "lqc2 $vf4, 0x30($4)\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "sqc2 $vf4, 0x30($5)\n\t"
    "addiu $4, $20, 0x600\n\t"
    "addiu $5, $20, 0x400\n\t"
    "daddu $6, $3, $0\n\t"
    "daddu $3, $0, $0\n\t"
    ".LgCD47C_%=:\n\t"
    "lqc2 $vf1, 0x0($4)\n\t"
    "lqc2 $vf5, 0x40($4)\n\t"
    ".word 0x4BC109FF\n\t" /* vclipw.xyz $vf1, $vf1w */
    ".word 0x4BC529FF\n\t" /* vclipw.xyz $vf5, $vf5w */
    "lqc2 $vf2, 0x10($4)\n\t"
    "lqc2 $vf3, 0x20($4)\n\t"
    "lqc2 $vf4, 0x30($4)\n\t"
    "vnop\n\t"
    "cfc2.ni $7, $vi18\n\t"
    ".set noreorder\n\t"
    "andi $2, $7, 0x100\n\t"
    "andi $7, $7, 0x4\n\t"
    "beqz $2, .LgCD530_%=\n\t"
    "nop\n\t"
    "bnez $7, .LgCD5DC_%=\n\t"
    "lqc2 $vf6, 0x50($4)\n\t"
    "lqc2 $vf7, 0x60($4)\n\t"
    "lqc2 $vf8, 0x70($4)\n\t"
    ".word 0x4A214D83\n\t" /* vaddw.w $vf22, $vf9, $vf1w */
    ".word 0x4A254DC3\n\t" /* vaddw.w $vf23, $vf9, $vf5w */
    ".word 0x4BF60D87\n\t" /* vsubw.xyzw $vf22, $vf1, $vf22w */
    ".word 0x4BF72DC7\n\t" /* vsubw.xyzw $vf23, $vf5, $vf23w */
    ".word 0x4BD6BE2C\n\t" /* vsub.xyz $vf24, $vf23, $vf22 */
    ".word 0x4AB8B3BC\n\t" /* vdiv Q, $vf22y, $vf24y */
    "vwaitq\n\t"
    ".word 0x4B000660\n\t" /* vaddq.x $vf25, $vf0, Q */
    ".word 0x4B19C9FD\n\t" /* vabs.x $vf25, $vf25 */
    ".word 0x4BE12AAC\n\t" /* vsub.xyzw $vf10, $vf5, $vf1 */
    ".word 0x4BE232EC\n\t" /* vsub.xyzw $vf11, $vf6, $vf2 */
    ".word 0x4BE33B2C\n\t" /* vsub.xyzw $vf12, $vf7, $vf3 */
    ".word 0x4BE4436C\n\t" /* vsub.xyzw $vf13, $vf8, $vf4 */
    ".word 0x4BF95298\n\t" /* vmulx.xyzw $vf10, $vf10, $vf25x */
    ".word 0x4BF95AD8\n\t" /* vmulx.xyzw $vf11, $vf11, $vf25x */
    ".word 0x4BF96318\n\t" /* vmulx.xyzw $vf12, $vf12, $vf25x */
    ".word 0x4BF96B58\n\t" /* vmulx.xyzw $vf13, $vf13, $vf25x */
    ".word 0x4BE152A8\n\t" /* vadd.xyzw $vf10, $vf10, $vf1 */
    ".word 0x4BE25AE8\n\t" /* vadd.xyzw $vf11, $vf11, $vf2 */
    ".word 0x4BE36328\n\t" /* vadd.xyzw $vf12, $vf12, $vf3 */
    ".word 0x4BE46B68\n\t" /* vadd.xyzw $vf13, $vf13, $vf4 */
    "sqc2 $vf10, 0x0($5)\n\t"
    "sqc2 $vf11, 0x10($5)\n\t"
    "sqc2 $vf12, 0x20($5)\n\t"
    "sqc2 $vf13, 0x30($5)\n\t"
    "addiu $5, $5, 0x40\n\t"
    "b .LgCD5DC_%=\n\t"
    "addiu $3, $3, 0x1\n\t"
    ".LgCD530_%=:\n\t"
    "nop\n\t"
    "bnez $7, .LgCD554_%=\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "sqc2 $vf4, 0x30($5)\n\t"
    "addiu $5, $5, 0x40\n\t"
    "b .LgCD5DC_%=\n\t"
    "addiu $3, $3, 0x1\n\t"
    ".LgCD554_%=:\n\t"
    "lqc2 $vf6, 0x50($4)\n\t"
    "lqc2 $vf7, 0x60($4)\n\t"
    "lqc2 $vf8, 0x70($4)\n\t"
    ".word 0x4A214D83\n\t" /* vaddw.w $vf22, $vf9, $vf1w */
    ".word 0x4A254DC3\n\t" /* vaddw.w $vf23, $vf9, $vf5w */
    ".word 0x4BF60D87\n\t" /* vsubw.xyzw $vf22, $vf1, $vf22w */
    ".word 0x4BF72DC7\n\t" /* vsubw.xyzw $vf23, $vf5, $vf23w */
    ".word 0x4BD6BE2C\n\t" /* vsub.xyz $vf24, $vf23, $vf22 */
    ".word 0x4AB8B3BC\n\t" /* vdiv Q, $vf22y, $vf24y */
    "vwaitq\n\t"
    ".word 0x4B000660\n\t" /* vaddq.x $vf25, $vf0, Q */
    ".word 0x4B19C9FD\n\t" /* vabs.x $vf25, $vf25 */
    ".word 0x4BE12AAC\n\t" /* vsub.xyzw $vf10, $vf5, $vf1 */
    ".word 0x4BE232EC\n\t" /* vsub.xyzw $vf11, $vf6, $vf2 */
    ".word 0x4BE33B2C\n\t" /* vsub.xyzw $vf12, $vf7, $vf3 */
    ".word 0x4BE4436C\n\t" /* vsub.xyzw $vf13, $vf8, $vf4 */
    ".word 0x4BF95298\n\t" /* vmulx.xyzw $vf10, $vf10, $vf25x */
    ".word 0x4BF95AD8\n\t" /* vmulx.xyzw $vf11, $vf11, $vf25x */
    ".word 0x4BF96318\n\t" /* vmulx.xyzw $vf12, $vf12, $vf25x */
    ".word 0x4BF96B58\n\t" /* vmulx.xyzw $vf13, $vf13, $vf25x */
    ".word 0x4BE152A8\n\t" /* vadd.xyzw $vf10, $vf10, $vf1 */
    ".word 0x4BE25AE8\n\t" /* vadd.xyzw $vf11, $vf11, $vf2 */
    ".word 0x4BE36328\n\t" /* vadd.xyzw $vf12, $vf12, $vf3 */
    ".word 0x4BE46B68\n\t" /* vadd.xyzw $vf13, $vf13, $vf4 */
    "sqc2 $vf10, 0x40($5)\n\t"
    "sqc2 $vf11, 0x50($5)\n\t"
    "sqc2 $vf12, 0x60($5)\n\t"
    "sqc2 $vf13, 0x70($5)\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "sqc2 $vf4, 0x30($5)\n\t"
    "addiu $5, $5, 0x80\n\t"
    "addiu $3, $3, 0x2\n\t"
    ".LgCD5DC_%=:\n\t"
    "addiu $4, $4, 0x40\n\t"
    "addi $6, $6, -0x1\n\t"
    "bgtz $6, .LgCD47C_%=\n\t"
    "nop\n\t"
    "dsrl $4, $5, 9\n\t"
    "dsll $4, $4, 9\n\t"
    "lqc2 $vf1, 0x0($4)\n\t"
    "lqc2 $vf2, 0x10($4)\n\t"
    "lqc2 $vf3, 0x20($4)\n\t"
    "lqc2 $vf4, 0x30($4)\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "sqc2 $vf4, 0x30($5)\n\t"
    "lw $2, 0x290($20)\n\t"
    "sub $5, $15, $2\n\t"
    "addi $7, $5, -0x10\n\t"
    "blez $7, .LgCD648_%=\n\t"
    "lbu $6, 0x7($2)\n\t"
    "dsrl $6, $6, 4\n\t"
    "dsll $6, $6, 4\n\t"
    "bnez $6, .LgCD63C_%=\n\t"
    "divu $0, $7, $6\n\t"
    "break 0, 7\n\t"
    ".LgCD63C_%=:\n\t"
    "mflo $7\n\t"
    "mflo $6\n\t"
    "sb $6, 0x0($2)\n\t"
    ".LgCD648_%=:\n\t"
    "lq $2, 0x280($20)\n\t"
    "sq $2, 0x0($15)\n\t"
    "sb $3, 0x0($15)\n\t"
    "addiu $15, $15, 0x10\n\t"
    "lqc2 $vf15, 0x240($20)\n\t"
    "lqc2 $vf16, 0x250($20)\n\t"
    "lqc2 $vf17, 0x260($20)\n\t"
    "lqc2 $vf18, 0x270($20)\n\t"
    "daddu $2, $0, $0\n\t"
    "addiu $5, $20, 0x400\n\t"
    ".LgCD670_%=:\n\t"
    "beq $2, $3, .LgCD6D0_%=\n\t"
    "lqc2 $vf2, 0x10($5)\n\t"
    "lqc2 $vf3, 0x20($5)\n\t"
    "lqc2 $vf4, 0x30($5)\n\t"
    ".word 0x4BE279BC\n\t" /* vmulax.xyzw ACC, $vf15, $vf2x */
    ".word 0x4BE280BD\n\t" /* vmadday.xyzw ACC, $vf16, $vf2y */
    ".word 0x4BE288BE\n\t" /* vmaddaz.xyzw ACC, $vf17, $vf2z */
    ".word 0x4BE2908B\n\t" /* vmaddw.xyzw $vf2, $vf18, $vf2w */
    ".word 0x4BE203BC\n\t" /* vdiv Q, $vf0w, $vf2w */
    "sltiu $4, $2, 0x2\n\t"
    "dsll $4, $4, 15\n\t"
    "addiu $2, $2, 0x1\n\t"
    ".word 0x4BE3197C\n\t" /* vftoi0.xyzw $vf3, $vf3 */
    "vwaitq\n\t"
    ".word 0x4BC0109C\n\t" /* vmulq.xyz $vf2, $vf2, Q */
    ".word 0x4BC0211C\n\t" /* vmulq.xyz $vf4, $vf4, Q */
    ".word 0x4BC2117D\n\t" /* vftoi4.xyz $vf2, $vf2 */
    "sqc2 $vf3, 0x10($15)\n\t"
    "sqc2 $vf4, 0x0($15)\n\t"
    "sqc2 $vf2, 0x20($15)\n\t"
    "sw $4, 0x2C($15)\n\t"
    "addiu $5, $5, 0x40\n\t"
    "b .LgCD670_%=\n\t"
    "addiu $15, $15, 0x30\n\t"
    ".LgCD6D0_%=:\n\t"
    "add $14, $14, $3\n\t"
    "lq $2, 0x1F0($20)\n\t"
    "sq $2, 0x0($15)\n\t"
    "sw $15, 0x290($20)\n\t"
    "b .LgCD838_%=\n\t"
    "addiu $15, $15, 0x10\n\t"
    ".LgCD6E8_%=:\n\t"
    "qmfc2.ni $6, $vf21\n\t"
    "lw $2, 0x0($24)\n\t"
    "lw $3, 0x4($24)\n\t"
    "lw $4, 0x8($24)\n\t"
    "pextlb $2, $0, $2\n\t"
    "pextlb $3, $0, $3\n\t"
    "pextlb $4, $0, $4\n\t"
    "pextlh $2, $0, $2\n\t"
    "pextlh $3, $0, $3\n\t"
    "pextlh $4, $0, $4\n\t"
    "qmtc2.ni $2, $vf4\n\t"
    "qmtc2.ni $3, $vf5\n\t"
    "qmtc2.ni $4, $vf6\n\t"
    "lqc2 $vf9, 0x370($20)\n\t"
    "lqc2 $vf10, 0x350($20)\n\t"
    ".word 0x4BE4213C\n\t" /* vitof0.xyzw $vf4, $vf4 */
    ".word 0x4BE5293C\n\t" /* vitof0.xyzw $vf5, $vf5 */
    ".word 0x4BE6313C\n\t" /* vitof0.xyzw $vf6, $vf6 */
    ".word 0x4BEA206A\n\t" /* vmul.xyzw $vf1, $vf4, $vf10 */
    ".word 0x4BEA28AA\n\t" /* vmul.xyzw $vf2, $vf5, $vf10 */
    ".word 0x4BEA30EA\n\t" /* vmul.xyzw $vf3, $vf6, $vf10 */
    ".word 0x4BE90868\n\t" /* vadd.xyzw $vf1, $vf1, $vf9 */
    ".word 0x4BE910A8\n\t" /* vadd.xyzw $vf2, $vf2, $vf9 */
    ".word 0x4BE918E8\n\t" /* vadd.xyzw $vf3, $vf3, $vf9 */
    ".word 0x4BF4086F\n\t" /* vmini.xyzw $vf1, $vf1, $vf20 */
    ".word 0x4BF410AF\n\t" /* vmini.xyzw $vf2, $vf2, $vf20 */
    ".word 0x4BF418EF\n\t" /* vmini.xyzw $vf3, $vf3, $vf20 */
    ".word 0x4BF3086B\n\t" /* vmax.xyzw $vf1, $vf1, $vf19 */
    ".word 0x4BF310AB\n\t" /* vmax.xyzw $vf2, $vf2, $vf19 */
    ".word 0x4BF318EB\n\t" /* vmax.xyzw $vf3, $vf3, $vf19 */
    ".word 0x4BE1097C\n\t" /* vftoi0.xyzw $vf1, $vf1 */
    ".word 0x4BE2117C\n\t" /* vftoi0.xyzw $vf2, $vf2 */
    ".word 0x4BE3197C\n\t" /* vftoi0.xyzw $vf3, $vf3 */
    "sqc2 $vf1, 0x10($15)\n\t"
    "sqc2 $vf2, 0x40($15)\n\t"
    "sqc2 $vf3, 0x70($15)\n\t"
    "lq $6, 0x360($20)\n\t"
    "lw $2, 0x14($24)\n\t"
    "lw $3, 0x18($24)\n\t"
    "lw $4, 0x1C($24)\n\t"
    "and $2, $2, $10\n\t"
    "and $3, $3, $10\n\t"
    "and $4, $4, $10\n\t"
    "pextlh $2, $0, $2\n\t"
    "pextlh $3, $0, $3\n\t"
    "pextlh $4, $0, $4\n\t"
    "psllw $2, $2, 16\n\t"
    "psllw $3, $3, 16\n\t"
    "psllw $4, $4, 16\n\t"
    "psraw $2, $2, 16\n\t"
    "psraw $3, $3, 16\n\t"
    "psraw $4, $4, 16\n\t"
    "pcpyld $2, $12, $2\n\t"
    "pcpyld $3, $12, $3\n\t"
    "pcpyld $4, $12, $4\n\t"
    "paddw $2, $2, $6\n\t"
    "paddw $3, $3, $6\n\t"
    "paddw $4, $4, $6\n\t"
    "qmtc2.ni $2, $vf1\n\t"
    "qmtc2.ni $3, $vf2\n\t"
    "qmtc2.ni $4, $vf3\n\t"
    ".word 0x4BC1093E\n\t" /* vitof12.xyz $vf1, $vf1 */
    ".word 0x4BC2113E\n\t" /* vitof12.xyz $vf2, $vf2 */
    ".word 0x4BC3193E\n\t" /* vitof12.xyz $vf3, $vf3 */
    ".word 0x4BCF091B\n\t" /* vmulw.xyz $vf4, $vf1, $vf15w */
    ".word 0x4BD0115B\n\t" /* vmulw.xyz $vf5, $vf2, $vf16w */
    ".word 0x4BD1199B\n\t" /* vmulw.xyz $vf6, $vf3, $vf17w */
    "sqc2 $vf4, 0x0($15)\n\t"
    "sqc2 $vf5, 0x30($15)\n\t"
    "sqc2 $vf6, 0x60($15)\n\t"
    ".word 0x4BCF797D\n\t" /* vftoi4.xyz $vf15, $vf15 */
    ".word 0x4BD0817D\n\t" /* vftoi4.xyz $vf16, $vf16 */
    ".word 0x4BD1897D\n\t" /* vftoi4.xyz $vf17, $vf17 */
    "qmfc2.ni $2, $vf15\n\t"
    "qmfc2.ni $3, $vf16\n\t"
    "qmfc2.ni $4, $vf17\n\t"
    "pand $2, $2, $11\n\t"
    "pand $3, $3, $11\n\t"
    "pand $4, $4, $11\n\t"
    "sq $2, 0x20($15)\n\t"
    "sq $3, 0x50($15)\n\t"
    "sq $4, 0x80($15)\n\t"
    "addi $15, $15, 0x90\n\t"
    "addi $14, $14, 0x3\n\t"
    ".LgCD838_%=:\n\t"
    "addi $19, $19, -0x1\n\t"
    "addi $2, $14, -0x14\n\t"
    "addi $24, $24, 0x20\n\t"
    "bgez $2, .LgCD854_%=\n\t"
    "addi $3, $3, 0x1\n\t"
    "bgtz $19, .LgCCAC8_%=\n\t"
    "nop\n\t"
    ".LgCD854_%=:\n\t"
    "lw $2, 0x1E0($20)\n\t"
    "add $2, $2, $14\n\t"
    "sw $2, 0x1E0($20)\n\t"
    "beqz $14, .LgCCA9C_%=\n\t"
    "sll $4, $13, 11\n\t"
    "add $4, $20, $4\n\t"
    "addi $4, $4, 0x800\n\t"
    "lui $2, (0x1000A000 >> 16)\n\t"
    "ori $2, $2, (0x1000A000 & 0xFFFF)\n\t"
    ".LgCD878_%=:\n\t"
    "lw $3, 0x0($2)\n\t"
    "nop\n\t"
    "nop\n\t"
    "nop\n\t"
    "nop\n\t"
    "andi $3, $3, 0x100\n\t"
    "bne $0, $3, .LgCD878_%=\n\t"
    "lw $3, 0x290($20)\n\t"
    "sub $5, $15, $3\n\t"
    "addi $7, $5, -0x10\n\t"
    "blez $7, .LgCD8C8_%=\n\t"
    "lbu $6, 0x7($3)\n\t"
    "dsrl $6, $6, 4\n\t"
    "dsll $6, $6, 4\n\t"
    "bnez $6, .LgCD8BC_%=\n\t"
    "divu $0, $7, $6\n\t"
    "break 0, 7\n\t"
    ".LgCD8BC_%=:\n\t"
    "mflo $7\n\t"
    "mflo $6\n\t"
    "sb $6, 0x0($3)\n\t"
    ".LgCD8C8_%=:\n\t"
    "sub $7, $15, $4\n\t"
    "dsrl $7, $7, 4\n\t"
    "addi $7, $7, -0x1\n\t"
    "sh $7, 0x0($4)\n\t"
    "addiu $7, $0, 0x70\n\t"
    "sb $7, 0x3($4)\n\t"
    "lui $5, (0x80000000 >> 16)\n\t"
    "or $4, $5, $4\n\t"
    "addiu $5, $0, -0x1\n\t"
    "lw $6, 0x30($2)\n\t"
    "bnel $6, $5, .LgCD8F8_%=\n\t"
    "sw $4, 0x30($2)\n\t"
    ".LgCD8F8_%=:\n\t"
    "lui $4, (0xFFFFFFF3 >> 16)\n\t"
    "ori $4, $4, (0xFFFFFFF3 & 0xFFFF)\n\t"
    "sw $0, 0x20($2)\n\t"
    "and $4, $4, $3\n\t"
    "ori $4, $4, 0x105\n\t"
    "sw $4, 0x0($2)\n\t"
    "b .LgCCA9C_%=\n\t"
    "nop\n\t"
    ".LgCD918_%=:\n\t"
    ".set at\n\t"
    ".set reorder"
    : "+r"(n), "+r"(p)
    : "r"(q), "r"(y)
    : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$16", "$17", "$18", "$23", "$fp", "hi", "lo", "memory");
__asm__ volatile("lq $18, 0x3D0(%0)\n\tlq $17, 0x3E0(%0)\n\tlq $16, 0x3F0(%0)" : : "r"(q) : "memory");
        goto loop;
    case 4:
    case 5:
        *(u64 *)(w + 0x1F0) = 0x2026400000008000ULL;
        *(u64 *)(w + 0x280) = 0x2026C00000008000ULL;
        {
            register u64 k8 asm("$8");
            k8 = 0x41;
            *(u64 *)(w + 0x1F8) = k8;
            *(u64 *)(w + 0x288) = k8;
        }
__asm__ volatile(
    ".set noreorder\n\t"
    ".set noat\n\t"
    "lui $2, (0x1000A000 >> 16)\n\t"
    "ori $2, $2, (0x1000A000 & 0xFFFF)\n\t"
    ".LgCD968_%=:\n\t"
    "lw $3, 0x0($2)\n\t"
    "nop\n\t"
    "nop\n\t"
    "nop\n\t"
    "nop\n\t"
    "andi $3, $3, 0x100\n\t"
    "bne $0, $3, .LgCD968_%=\n\t"
    "addi $4, $20, 0x100\n\t"
    "lui $5, (0x80000000 >> 16)\n\t"
    "or $4, $5, $4\n\t"
    "addiu $5, $0, -0x1\n\t"
    "lw $6, 0x30($2)\n\t"
    "bnel $6, $5, .LgCD9A0_%=\n\t"
    "sw $4, 0x30($2)\n\t"
    ".LgCD9A0_%=:\n\t"
    "lui $4, (0xFFFFFFF3 >> 16)\n\t"
    "ori $4, $4, (0xFFFFFFF3 & 0xFFFF)\n\t"
    "sw $0, 0x20($2)\n\t"
    "and $4, $4, $3\n\t"
    "ori $4, $4, 0x105\n\t"
    "sw $4, 0x0($2)\n\t"
    ".set at\n\t"
    ".set reorder"
    : 
    :  "r"(q)
    : "memory");
        {
            n = *(s16 *)(p + 2);
            D_00577270_b[0] += n;
            p += 0x10;
        }
__asm__ volatile("sq $16, 0x3F0(%0)\n\tsq $17, 0x3E0(%0)\n\tsq $18, 0x3D0(%0)" : : "r"(q) : "memory");
__asm__ volatile(
    ".set noreorder\n\t"
    ".set noat\n\t"
    "lw $18, 0x300($20)\n\t"
    "daddu $17, $25, $0\n\t"
    "addiu $12, $0, 0x1000\n\t"
    "lui $10, (0xFFFF0000 >> 16)\n\t"
    "dsrl32 $10, $10, 0\n\t"
    "dsll32 $11, $10, 0\n\t"
    "or $11, $11, $10\n\t"
    "pcpyld $11, $10, $11\n\t"
    "lbu $2, 0x1F7($20)\n\t"
    "srl $2, $2, 4\n\t"
    "addiu $2, $2, 0x2\n\t"
    "sh $2, 0x2C2($20)\n\t"
    "sll $2, $2, 4\n\t"
    "sh $2, 0x2C0($20)\n\t"
    "daddu $13, $0, $0\n\t"
    "lui $2, (0x1000000 >> 16)\n\t"
    "lui $3, (0xFFFFFFFF >> 16)\n\t"
    "ori $3, $3, (0xFFFFFFFF & 0xFFFF)\n\t"
    "pextlb $2, $0, $2\n\t"
    "pextlh $2, $0, $2\n\t"
    "pextlb $3, $0, $3\n\t"
    "pextlh $3, $0, $3\n\t"
    "qmtc2.ni $2, $vf19\n\t"
    "qmtc2.ni $3, $vf20\n\t"
    ".word 0x4BF3993C\n\t" /* vitof0.xyzw $vf19, $vf19 */
    ".word 0x4BF4A13C\n\t" /* vitof0.xyzw $vf20, $vf20 */
    ".LgCDA44_%=:\n\t"
    "beqz $19, .LgCE7D0_%=\n\t"
    "addi $13, $13, 0x1\n\t"
    "andi $13, $13, 0x1\n\t"
    "lq $2, 0x1F0($20)\n\t"
    "sll $3, $13, 11\n\t"
    "add $15, $20, $3\n\t"
    "addi $15, $15, 0x820\n\t"
    "addi $4, $15, -0x10\n\t"
    "sq $2, 0x0($4)\n\t"
    "sw $4, 0x290($20)\n\t"
    "daddu $14, $0, $0\n\t"
    ".LgCDA70_%=:\n\t"
    "daddu $8, $0, $0\n\t"
    "lhu $2, 0x10($24)\n\t"
    "lhu $3, 0x12($24)\n\t"
    "lhu $4, 0x14($24)\n\t"
    "lhu $5, 0x16($24)\n\t"
    "dsll $2, $2, 4\n\t"
    "dsll $3, $3, 4\n\t"
    "dsll $4, $4, 4\n\t"
    "dsll $5, $5, 4\n\t"
    "add $2, $2, $17\n\t"
    "add $3, $3, $17\n\t"
    "add $4, $4, $17\n\t"
    "add $5, $5, $17\n\t"
    "lqc2 $vf15, 0x0($2)\n\t"
    "lqc2 $vf16, 0x0($3)\n\t"
    "lqc2 $vf17, 0x0($4)\n\t"
    "lqc2 $vf18, 0x0($5)\n\t"
    "andi $7, $18, 0x10\n\t"
    "beqz $7, .LgCDAE0_%=\n\t"
    ".word 0x4BF079EC\n\t" /* vsub.xyzw $vf7, $vf15, $vf16 */
    ".word 0x4BF08A2C\n\t" /* vsub.xyzw $vf8, $vf17, $vf16 */
    ".word 0x4BC83AFE\n\t" /* vopmula.xyz ACC, $vf7, $vf8 */
    ".word 0x4BC7426E\n\t" /* vopmsub.xyz $vf9, $vf8, $vf7 */
    ".word 0x4A49497D\n\t" /* vftoi4.z $vf9, $vf9 */
    "qmfc2.ni $7, $vf9\n\t"
    "pextuw $7, $0, $7\n\t"
    "sll $7, $7, 0\n\t"
    "bgez $7, .LgCE6F0_%=\n\t"
    ".LgCDAE0_%=:\n\t"
    "daddu $9, $0, $0\n\t"
    "lw $6, 0x398($20)\n\t"
    "sub $7, $6, $17\n\t"
    "add $2, $2, $7\n\t"
    "add $3, $3, $7\n\t"
    "add $4, $4, $7\n\t"
    "add $5, $5, $7\n\t"
    "lqc2 $vf22, 0x0($2)\n\t"
    "lqc2 $vf23, 0x0($3)\n\t"
    "lqc2 $vf24, 0x0($4)\n\t"
    "lqc2 $vf25, 0x0($5)\n\t"
    ".word 0x4BD6B1FF\n\t" /* vclipw.xyz $vf22, $vf22w */
    ".word 0x4BD7B9FF\n\t" /* vclipw.xyz $vf23, $vf23w */
    ".word 0x4BD8C1FF\n\t" /* vclipw.xyz $vf24, $vf24w */
    ".word 0x4BD9C9FF\n\t" /* vclipw.xyz $vf25, $vf25w */
    "vnop\n\t"
    "vnop\n\t"
    "vnop\n\t"
    "vnop\n\t"
    "cfc2.ni $7, $vi18\n\t"
    ".set noreorder\n\t"
    "lui $2, (0x41041 >> 16)\n\t"
    "ori $2, $2, (0x41041 & 0xFFFF)\n\t"
    "and $3, $7, $2\n\t"
    "beq $3, $2, .LgCE6F0_%=\n\t"
    "dsll $2, $2, 1\n\t"
    "and $3, $7, $2\n\t"
    "beq $3, $2, .LgCE6F0_%=\n\t"
    "dsll $2, $2, 1\n\t"
    "and $3, $7, $2\n\t"
    "beq $3, $2, .LgCE6F0_%=\n\t"
    "dsll $2, $2, 1\n\t"
    "and $3, $7, $2\n\t"
    "beq $3, $2, .LgCE6F0_%=\n\t"
    "dsll $2, $2, 1\n\t"
    "and $3, $7, $2\n\t"
    "beq $3, $2, .LgCE6F0_%=\n\t"
    "dsll $2, $2, 1\n\t"
    "and $3, $7, $2\n\t"
    "beq $3, $2, .LgCE6F0_%=\n\t"
    ".word 0x4BDB786C\n\t" /* vsub.xyz $vf1, $vf15, $vf27 */
    ".word 0x4BDB80AC\n\t" /* vsub.xyz $vf2, $vf16, $vf27 */
    ".word 0x4BDB88EC\n\t" /* vsub.xyz $vf3, $vf17, $vf27 */
    ".word 0x4BDB912C\n\t" /* vsub.xyz $vf4, $vf18, $vf27 */
    ".word 0x4B9C09FF\n\t" /* vclipw.xy  $vf1, $vf28w */
    ".word 0x4B9C11FF\n\t" /* vclipw.xy  $vf2, $vf28w */
    ".word 0x4B9C19FF\n\t" /* vclipw.xy  $vf3, $vf28w */
    ".word 0x4B9C21FF\n\t" /* vclipw.xy  $vf4, $vf28w */
    "lui $2, (0x3CF3CF >> 16)\n\t"
    "ori $2, $2, (0x3CF3CF & 0xFFFF)\n\t"
    "lui $3, (0x30C30 >> 16)\n\t"
    "ori $3, $3, (0x30C30 & 0xFFFF)\n\t"
    "vnop\n\t"
    "vnop\n\t"
    "vnop\n\t"
    "vnop\n\t"
    "cfc2.ni $4, $vi18\n\t"
    ".set noreorder\n\t"
    ".word 0x4A5B09FF\n\t" /* vclipw.z   $vf1, $vf27w */
    ".word 0x4A5B11FF\n\t" /* vclipw.z   $vf2, $vf27w */
    ".word 0x4A5B19FF\n\t" /* vclipw.z   $vf3, $vf27w */
    ".word 0x4A5B21FF\n\t" /* vclipw.z   $vf4, $vf27w */
    "and $4, $4, $2\n\t"
    "bnez $4, .LgCDC00_%=\n\t"
    "vnop\n\t"
    "vnop\n\t"
    "vnop\n\t"
    "vnop\n\t"
    "cfc2.ni $4, $vi18\n\t"
    ".set noreorder\n\t"
    "and $4, $4, $3\n\t"
    "bnez $4, .LgCDC00_%=\n\t"
    "nop\n\t"
    "b .LgCE5E0_%=\n\t"
    "nop\n\t"
    ".LgCDC00_%=:\n\t"
    "lw $6, 0x394($20)\n\t"
    "lhu $2, 0x10($24)\n\t"
    "lhu $3, 0x12($24)\n\t"
    "lhu $4, 0x14($24)\n\t"
    "lhu $5, 0x16($24)\n\t"
    "dsll $2, $2, 4\n\t"
    "dsll $3, $3, 4\n\t"
    "dsll $4, $4, 4\n\t"
    "dsll $5, $5, 4\n\t"
    "add $2, $2, $6\n\t"
    "add $3, $3, $6\n\t"
    "add $4, $4, $6\n\t"
    "add $5, $5, $6\n\t"
    "lqc2 $vf4, 0x0($2)\n\t"
    "lqc2 $vf5, 0x0($3)\n\t"
    "lqc2 $vf6, 0x0($4)\n\t"
    "lqc2 $vf7, 0x0($5)\n\t"
    "sqc2 $vf4, 0x410($20)\n\t"
    "sqc2 $vf5, 0x440($20)\n\t"
    "sqc2 $vf7, 0x470($20)\n\t"
    "sqc2 $vf6, 0x4A0($20)\n\t"
    "sqc2 $vf4, 0x4D0($20)\n\t"
    "qmfc2.ni $6, $vf21\n\t"
    "lw $2, 0x0($24)\n\t"
    "lw $3, 0x4($24)\n\t"
    "lw $4, 0x8($24)\n\t"
    "lw $5, 0xC($24)\n\t"
    "pextlb $2, $0, $2\n\t"
    "pextlb $3, $0, $3\n\t"
    "pextlb $4, $0, $4\n\t"
    "pextlb $5, $0, $5\n\t"
    "pextlh $2, $0, $2\n\t"
    "pextlh $3, $0, $3\n\t"
    "pextlh $4, $0, $4\n\t"
    "pextlh $5, $0, $5\n\t"
    "qmtc2.ni $2, $vf4\n\t"
    "qmtc2.ni $3, $vf5\n\t"
    "qmtc2.ni $4, $vf6\n\t"
    "qmtc2.ni $5, $vf7\n\t"
    "lqc2 $vf9, 0x370($20)\n\t"
    "lqc2 $vf10, 0x350($20)\n\t"
    ".word 0x4BE4213C\n\t" /* vitof0.xyzw $vf4, $vf4 */
    ".word 0x4BE5293C\n\t" /* vitof0.xyzw $vf5, $vf5 */
    ".word 0x4BE6313C\n\t" /* vitof0.xyzw $vf6, $vf6 */
    ".word 0x4BE7393C\n\t" /* vitof0.xyzw $vf7, $vf7 */
    ".word 0x4BEA206A\n\t" /* vmul.xyzw $vf1, $vf4, $vf10 */
    ".word 0x4BEA28AA\n\t" /* vmul.xyzw $vf2, $vf5, $vf10 */
    ".word 0x4BEA30EA\n\t" /* vmul.xyzw $vf3, $vf6, $vf10 */
    ".word 0x4BEA392A\n\t" /* vmul.xyzw $vf4, $vf7, $vf10 */
    ".word 0x4BE90868\n\t" /* vadd.xyzw $vf1, $vf1, $vf9 */
    ".word 0x4BE910A8\n\t" /* vadd.xyzw $vf2, $vf2, $vf9 */
    ".word 0x4BE918E8\n\t" /* vadd.xyzw $vf3, $vf3, $vf9 */
    ".word 0x4BE92128\n\t" /* vadd.xyzw $vf4, $vf4, $vf9 */
    ".word 0x4BF4086F\n\t" /* vmini.xyzw $vf1, $vf1, $vf20 */
    ".word 0x4BF410AF\n\t" /* vmini.xyzw $vf2, $vf2, $vf20 */
    ".word 0x4BF418EF\n\t" /* vmini.xyzw $vf3, $vf3, $vf20 */
    ".word 0x4BF4212F\n\t" /* vmini.xyzw $vf4, $vf4, $vf20 */
    ".word 0x4BF3086B\n\t" /* vmax.xyzw $vf1, $vf1, $vf19 */
    ".word 0x4BF310AB\n\t" /* vmax.xyzw $vf2, $vf2, $vf19 */
    ".word 0x4BF318EB\n\t" /* vmax.xyzw $vf3, $vf3, $vf19 */
    ".word 0x4BF3212B\n\t" /* vmax.xyzw $vf4, $vf4, $vf19 */
    "sqc2 $vf1, 0x420($20)\n\t"
    "sqc2 $vf2, 0x450($20)\n\t"
    "sqc2 $vf4, 0x480($20)\n\t"
    "sqc2 $vf3, 0x4B0($20)\n\t"
    "sqc2 $vf1, 0x4E0($20)\n\t"
    "addiu $3, $0, 0x4\n\t"
    "addi $2, $3, -0x3\n\t"
    ".word 0x4BE94A6C\n\t" /* vsub.xyzw $vf9, $vf9, $vf9 */
    "addiu $4, $20, 0x400\n\t"
    "sqc2 $vf22, 0x0($4)\n\t"
    "sqc2 $vf23, 0x30($4)\n\t"
    "sqc2 $vf24, 0x60($4)\n\t"
    "blez $2, .LgCDD38_%=\n\t"
    "sqc2 $vf22, 0x90($4)\n\t"
    "sqc2 $vf25, 0x60($4)\n\t"
    "sqc2 $vf24, 0x90($4)\n\t"
    "sqc2 $vf22, 0xC0($4)\n\t"
    ".LgCDD38_%=:\n\t"
    "addiu $4, $20, 0x400\n\t"
    "addiu $5, $20, 0x600\n\t"
    "daddu $6, $3, $0\n\t"
    "daddu $3, $0, $0\n\t"
    ".LgCDD48_%=:\n\t"
    "lqc2 $vf1, 0x0($4)\n\t"
    "lqc2 $vf5, 0x30($4)\n\t"
    ".word 0x4BC109FF\n\t" /* vclipw.xyz $vf1, $vf1w */
    ".word 0x4BC529FF\n\t" /* vclipw.xyz $vf5, $vf5w */
    "lqc2 $vf2, 0x10($4)\n\t"
    "lqc2 $vf3, 0x20($4)\n\t"
    "vnop\n\t"
    "vnop\n\t"
    "cfc2.ni $7, $vi18\n\t"
    ".set noreorder\n\t"
    "andi $2, $7, 0x800\n\t"
    "andi $7, $7, 0x20\n\t"
    "beqz $2, .LgCDDF4_%=\n\t"
    "nop\n\t"
    "bnez $7, .LgCDE90_%=\n\t"
    "lqc2 $vf6, 0x40($4)\n\t"
    "lqc2 $vf7, 0x50($4)\n\t"
    ".word 0x4A214D87\n\t" /* vsubw.w $vf22, $vf9, $vf1w */
    ".word 0x4A254DC7\n\t" /* vsubw.w $vf23, $vf9, $vf5w */
    ".word 0x4BF60D87\n\t" /* vsubw.xyzw $vf22, $vf1, $vf22w */
    ".word 0x4BF72DC7\n\t" /* vsubw.xyzw $vf23, $vf5, $vf23w */
    ".word 0x4BD6BE2C\n\t" /* vsub.xyz $vf24, $vf23, $vf22 */
    ".word 0x4B58B3BC\n\t" /* vdiv Q, $vf22z, $vf24z */
    "vwaitq\n\t"
    ".word 0x4B000660\n\t" /* vaddq.x $vf25, $vf0, Q */
    ".word 0x4B19C9FD\n\t" /* vabs.x $vf25, $vf25 */
    ".word 0x4BE12AAC\n\t" /* vsub.xyzw $vf10, $vf5, $vf1 */
    ".word 0x4BE232EC\n\t" /* vsub.xyzw $vf11, $vf6, $vf2 */
    ".word 0x4BE33B2C\n\t" /* vsub.xyzw $vf12, $vf7, $vf3 */
    "vnop\n\t"
    ".word 0x4BF95298\n\t" /* vmulx.xyzw $vf10, $vf10, $vf25x */
    ".word 0x4BF95AD8\n\t" /* vmulx.xyzw $vf11, $vf11, $vf25x */
    ".word 0x4BF96318\n\t" /* vmulx.xyzw $vf12, $vf12, $vf25x */
    "vnop\n\t"
    ".word 0x4BE152A8\n\t" /* vadd.xyzw $vf10, $vf10, $vf1 */
    ".word 0x4BE25AE8\n\t" /* vadd.xyzw $vf11, $vf11, $vf2 */
    ".word 0x4BE36328\n\t" /* vadd.xyzw $vf12, $vf12, $vf3 */
    "vnop\n\t"
    "sqc2 $vf10, 0x0($5)\n\t"
    "sqc2 $vf11, 0x10($5)\n\t"
    "sqc2 $vf12, 0x20($5)\n\t"
    "addiu $5, $5, 0x30\n\t"
    "b .LgCDE90_%=\n\t"
    "addiu $3, $3, 0x1\n\t"
    ".LgCDDF4_%=:\n\t"
    "nop\n\t"
    "bnez $7, .LgCDE14_%=\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "addiu $5, $5, 0x30\n\t"
    "b .LgCDE90_%=\n\t"
    "addiu $3, $3, 0x1\n\t"
    ".LgCDE14_%=:\n\t"
    "lqc2 $vf6, 0x40($4)\n\t"
    "lqc2 $vf7, 0x50($4)\n\t"
    ".word 0x4A214D87\n\t" /* vsubw.w $vf22, $vf9, $vf1w */
    ".word 0x4A254DC7\n\t" /* vsubw.w $vf23, $vf9, $vf5w */
    ".word 0x4BF60D87\n\t" /* vsubw.xyzw $vf22, $vf1, $vf22w */
    ".word 0x4BF72DC7\n\t" /* vsubw.xyzw $vf23, $vf5, $vf23w */
    ".word 0x4BD6BE2C\n\t" /* vsub.xyz $vf24, $vf23, $vf22 */
    ".word 0x4B58B3BC\n\t" /* vdiv Q, $vf22z, $vf24z */
    "vwaitq\n\t"
    ".word 0x4B000660\n\t" /* vaddq.x $vf25, $vf0, Q */
    ".word 0x4B19C9FD\n\t" /* vabs.x $vf25, $vf25 */
    ".word 0x4BE12AAC\n\t" /* vsub.xyzw $vf10, $vf5, $vf1 */
    ".word 0x4BE232EC\n\t" /* vsub.xyzw $vf11, $vf6, $vf2 */
    ".word 0x4BE33B2C\n\t" /* vsub.xyzw $vf12, $vf7, $vf3 */
    "vnop\n\t"
    ".word 0x4BF95298\n\t" /* vmulx.xyzw $vf10, $vf10, $vf25x */
    ".word 0x4BF95AD8\n\t" /* vmulx.xyzw $vf11, $vf11, $vf25x */
    ".word 0x4BF96318\n\t" /* vmulx.xyzw $vf12, $vf12, $vf25x */
    "vnop\n\t"
    ".word 0x4BE152A8\n\t" /* vadd.xyzw $vf10, $vf10, $vf1 */
    ".word 0x4BE25AE8\n\t" /* vadd.xyzw $vf11, $vf11, $vf2 */
    ".word 0x4BE36328\n\t" /* vadd.xyzw $vf12, $vf12, $vf3 */
    "vnop\n\t"
    "sqc2 $vf10, 0x30($5)\n\t"
    "sqc2 $vf11, 0x40($5)\n\t"
    "sqc2 $vf12, 0x50($5)\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "addiu $5, $5, 0x60\n\t"
    "addiu $3, $3, 0x2\n\t"
    ".LgCDE90_%=:\n\t"
    "addiu $4, $4, 0x30\n\t"
    "addi $6, $6, -0x1\n\t"
    "bgtz $6, .LgCDD48_%=\n\t"
    "nop\n\t"
    "dsrl $4, $5, 9\n\t"
    "dsll $4, $4, 9\n\t"
    "lqc2 $vf1, 0x0($4)\n\t"
    "lqc2 $vf2, 0x10($4)\n\t"
    "lqc2 $vf3, 0x20($4)\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "daddu $6, $3, $0\n\t"
    "addiu $4, $20, 0x600\n\t"
    "addiu $5, $20, 0x400\n\t"
    ".LgCDECC_%=:\n\t"
    "bltz $6, .LgCDEF8_%=\n\t"
    "lqc2 $vf1, 0x0($4)\n\t"
    "lqc2 $vf2, 0x10($4)\n\t"
    "lqc2 $vf3, 0x20($4)\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "addi $6, $6, -0x1\n\t"
    "addiu $4, $4, 0x30\n\t"
    "b .LgCDECC_%=\n\t"
    "addiu $5, $5, 0x30\n\t"
    ".LgCDEF8_%=:\n\t"
    "addiu $4, $20, 0x400\n\t"
    "addiu $5, $20, 0x600\n\t"
    "daddu $6, $3, $0\n\t"
    "daddu $3, $0, $0\n\t"
    ".LgCDF08_%=:\n\t"
    "lqc2 $vf1, 0x0($4)\n\t"
    "lqc2 $vf5, 0x30($4)\n\t"
    ".word 0x4BC109FF\n\t" /* vclipw.xyz $vf1, $vf1w */
    ".word 0x4BC529FF\n\t" /* vclipw.xyz $vf5, $vf5w */
    "lqc2 $vf2, 0x10($4)\n\t"
    "lqc2 $vf3, 0x20($4)\n\t"
    "vnop\n\t"
    "vnop\n\t"
    "cfc2.ni $7, $vi18\n\t"
    ".set noreorder\n\t"
    "andi $2, $7, 0x80\n\t"
    "andi $7, $7, 0x2\n\t"
    "beqz $2, .LgCDFB4_%=\n\t"
    "nop\n\t"
    "bnez $7, .LgCE050_%=\n\t"
    "lqc2 $vf6, 0x40($4)\n\t"
    "lqc2 $vf7, 0x50($4)\n\t"
    ".word 0x4A214D87\n\t" /* vsubw.w $vf22, $vf9, $vf1w */
    ".word 0x4A254DC7\n\t" /* vsubw.w $vf23, $vf9, $vf5w */
    ".word 0x4BF60D87\n\t" /* vsubw.xyzw $vf22, $vf1, $vf22w */
    ".word 0x4BF72DC7\n\t" /* vsubw.xyzw $vf23, $vf5, $vf23w */
    ".word 0x4BD6BE2C\n\t" /* vsub.xyz $vf24, $vf23, $vf22 */
    ".word 0x4A18B3BC\n\t" /* vdiv Q, $vf22x, $vf24x */
    "vwaitq\n\t"
    ".word 0x4B000660\n\t" /* vaddq.x $vf25, $vf0, Q */
    ".word 0x4B19C9FD\n\t" /* vabs.x $vf25, $vf25 */
    ".word 0x4BE12AAC\n\t" /* vsub.xyzw $vf10, $vf5, $vf1 */
    ".word 0x4BE232EC\n\t" /* vsub.xyzw $vf11, $vf6, $vf2 */
    ".word 0x4BE33B2C\n\t" /* vsub.xyzw $vf12, $vf7, $vf3 */
    "vnop\n\t"
    ".word 0x4BF95298\n\t" /* vmulx.xyzw $vf10, $vf10, $vf25x */
    ".word 0x4BF95AD8\n\t" /* vmulx.xyzw $vf11, $vf11, $vf25x */
    ".word 0x4BF96318\n\t" /* vmulx.xyzw $vf12, $vf12, $vf25x */
    "vnop\n\t"
    ".word 0x4BE152A8\n\t" /* vadd.xyzw $vf10, $vf10, $vf1 */
    ".word 0x4BE25AE8\n\t" /* vadd.xyzw $vf11, $vf11, $vf2 */
    ".word 0x4BE36328\n\t" /* vadd.xyzw $vf12, $vf12, $vf3 */
    "vnop\n\t"
    "sqc2 $vf10, 0x0($5)\n\t"
    "sqc2 $vf11, 0x10($5)\n\t"
    "sqc2 $vf12, 0x20($5)\n\t"
    "addiu $5, $5, 0x30\n\t"
    "b .LgCE050_%=\n\t"
    "addiu $3, $3, 0x1\n\t"
    ".LgCDFB4_%=:\n\t"
    "nop\n\t"
    "bnez $7, .LgCDFD4_%=\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "addiu $5, $5, 0x30\n\t"
    "b .LgCE050_%=\n\t"
    "addiu $3, $3, 0x1\n\t"
    ".LgCDFD4_%=:\n\t"
    "lqc2 $vf6, 0x40($4)\n\t"
    "lqc2 $vf7, 0x50($4)\n\t"
    ".word 0x4A214D87\n\t" /* vsubw.w $vf22, $vf9, $vf1w */
    ".word 0x4A254DC7\n\t" /* vsubw.w $vf23, $vf9, $vf5w */
    ".word 0x4BF60D87\n\t" /* vsubw.xyzw $vf22, $vf1, $vf22w */
    ".word 0x4BF72DC7\n\t" /* vsubw.xyzw $vf23, $vf5, $vf23w */
    ".word 0x4BD6BE2C\n\t" /* vsub.xyz $vf24, $vf23, $vf22 */
    ".word 0x4A18B3BC\n\t" /* vdiv Q, $vf22x, $vf24x */
    "vwaitq\n\t"
    ".word 0x4B000660\n\t" /* vaddq.x $vf25, $vf0, Q */
    ".word 0x4B19C9FD\n\t" /* vabs.x $vf25, $vf25 */
    ".word 0x4BE12AAC\n\t" /* vsub.xyzw $vf10, $vf5, $vf1 */
    ".word 0x4BE232EC\n\t" /* vsub.xyzw $vf11, $vf6, $vf2 */
    ".word 0x4BE33B2C\n\t" /* vsub.xyzw $vf12, $vf7, $vf3 */
    ".word 0x4BE4436C\n\t" /* vsub.xyzw $vf13, $vf8, $vf4 */
    ".word 0x4BF95298\n\t" /* vmulx.xyzw $vf10, $vf10, $vf25x */
    ".word 0x4BF95AD8\n\t" /* vmulx.xyzw $vf11, $vf11, $vf25x */
    ".word 0x4BF96318\n\t" /* vmulx.xyzw $vf12, $vf12, $vf25x */
    ".word 0x4BF96B58\n\t" /* vmulx.xyzw $vf13, $vf13, $vf25x */
    ".word 0x4BE152A8\n\t" /* vadd.xyzw $vf10, $vf10, $vf1 */
    ".word 0x4BE25AE8\n\t" /* vadd.xyzw $vf11, $vf11, $vf2 */
    ".word 0x4BE36328\n\t" /* vadd.xyzw $vf12, $vf12, $vf3 */
    ".word 0x4BE46B68\n\t" /* vadd.xyzw $vf13, $vf13, $vf4 */
    "sqc2 $vf10, 0x30($5)\n\t"
    "sqc2 $vf11, 0x40($5)\n\t"
    "sqc2 $vf12, 0x50($5)\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "addiu $5, $5, 0x60\n\t"
    "addiu $3, $3, 0x2\n\t"
    ".LgCE050_%=:\n\t"
    "addiu $4, $4, 0x30\n\t"
    "addi $6, $6, -0x1\n\t"
    "bgtz $6, .LgCDF08_%=\n\t"
    "nop\n\t"
    "dsrl $4, $5, 9\n\t"
    "dsll $4, $4, 9\n\t"
    "lqc2 $vf1, 0x0($4)\n\t"
    "lqc2 $vf2, 0x10($4)\n\t"
    "lqc2 $vf3, 0x20($4)\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "addiu $4, $20, 0x600\n\t"
    "addiu $5, $20, 0x400\n\t"
    "daddu $6, $3, $0\n\t"
    "daddu $3, $0, $0\n\t"
    ".LgCE090_%=:\n\t"
    "lqc2 $vf1, 0x0($4)\n\t"
    "lqc2 $vf5, 0x30($4)\n\t"
    ".word 0x4BC109FF\n\t" /* vclipw.xyz $vf1, $vf1w */
    ".word 0x4BC529FF\n\t" /* vclipw.xyz $vf5, $vf5w */
    "lqc2 $vf2, 0x10($4)\n\t"
    "lqc2 $vf3, 0x20($4)\n\t"
    "vnop\n\t"
    "vnop\n\t"
    "cfc2.ni $7, $vi18\n\t"
    ".set noreorder\n\t"
    "andi $2, $7, 0x40\n\t"
    "andi $7, $7, 0x1\n\t"
    "beqz $2, .LgCE13C_%=\n\t"
    "nop\n\t"
    "bnez $7, .LgCE1D8_%=\n\t"
    "lqc2 $vf6, 0x40($4)\n\t"
    "lqc2 $vf7, 0x50($4)\n\t"
    ".word 0x4A214D83\n\t" /* vaddw.w $vf22, $vf9, $vf1w */
    ".word 0x4A254DC3\n\t" /* vaddw.w $vf23, $vf9, $vf5w */
    ".word 0x4BF60D87\n\t" /* vsubw.xyzw $vf22, $vf1, $vf22w */
    ".word 0x4BF72DC7\n\t" /* vsubw.xyzw $vf23, $vf5, $vf23w */
    ".word 0x4BD6BE2C\n\t" /* vsub.xyz $vf24, $vf23, $vf22 */
    ".word 0x4A18B3BC\n\t" /* vdiv Q, $vf22x, $vf24x */
    "vwaitq\n\t"
    ".word 0x4B000660\n\t" /* vaddq.x $vf25, $vf0, Q */
    ".word 0x4B19C9FD\n\t" /* vabs.x $vf25, $vf25 */
    ".word 0x4BE12AAC\n\t" /* vsub.xyzw $vf10, $vf5, $vf1 */
    ".word 0x4BE232EC\n\t" /* vsub.xyzw $vf11, $vf6, $vf2 */
    ".word 0x4BE33B2C\n\t" /* vsub.xyzw $vf12, $vf7, $vf3 */
    "vnop\n\t"
    ".word 0x4BF95298\n\t" /* vmulx.xyzw $vf10, $vf10, $vf25x */
    ".word 0x4BF95AD8\n\t" /* vmulx.xyzw $vf11, $vf11, $vf25x */
    ".word 0x4BF96318\n\t" /* vmulx.xyzw $vf12, $vf12, $vf25x */
    "vnop\n\t"
    ".word 0x4BE152A8\n\t" /* vadd.xyzw $vf10, $vf10, $vf1 */
    ".word 0x4BE25AE8\n\t" /* vadd.xyzw $vf11, $vf11, $vf2 */
    ".word 0x4BE36328\n\t" /* vadd.xyzw $vf12, $vf12, $vf3 */
    "vnop\n\t"
    "sqc2 $vf10, 0x0($5)\n\t"
    "sqc2 $vf11, 0x10($5)\n\t"
    "sqc2 $vf12, 0x20($5)\n\t"
    "addiu $5, $5, 0x30\n\t"
    "b .LgCE1D8_%=\n\t"
    "addiu $3, $3, 0x1\n\t"
    ".LgCE13C_%=:\n\t"
    "nop\n\t"
    "bnez $7, .LgCE15C_%=\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "addiu $5, $5, 0x30\n\t"
    "b .LgCE1D8_%=\n\t"
    "addiu $3, $3, 0x1\n\t"
    ".LgCE15C_%=:\n\t"
    "lqc2 $vf6, 0x40($4)\n\t"
    "lqc2 $vf7, 0x50($4)\n\t"
    ".word 0x4A214D83\n\t" /* vaddw.w $vf22, $vf9, $vf1w */
    ".word 0x4A254DC3\n\t" /* vaddw.w $vf23, $vf9, $vf5w */
    ".word 0x4BF60D87\n\t" /* vsubw.xyzw $vf22, $vf1, $vf22w */
    ".word 0x4BF72DC7\n\t" /* vsubw.xyzw $vf23, $vf5, $vf23w */
    ".word 0x4BD6BE2C\n\t" /* vsub.xyz $vf24, $vf23, $vf22 */
    ".word 0x4A18B3BC\n\t" /* vdiv Q, $vf22x, $vf24x */
    "vwaitq\n\t"
    ".word 0x4B000660\n\t" /* vaddq.x $vf25, $vf0, Q */
    ".word 0x4B19C9FD\n\t" /* vabs.x $vf25, $vf25 */
    ".word 0x4BE12AAC\n\t" /* vsub.xyzw $vf10, $vf5, $vf1 */
    ".word 0x4BE232EC\n\t" /* vsub.xyzw $vf11, $vf6, $vf2 */
    ".word 0x4BE33B2C\n\t" /* vsub.xyzw $vf12, $vf7, $vf3 */
    "vnop\n\t"
    ".word 0x4BF95298\n\t" /* vmulx.xyzw $vf10, $vf10, $vf25x */
    ".word 0x4BF95AD8\n\t" /* vmulx.xyzw $vf11, $vf11, $vf25x */
    ".word 0x4BF96318\n\t" /* vmulx.xyzw $vf12, $vf12, $vf25x */
    "vnop\n\t"
    ".word 0x4BE152A8\n\t" /* vadd.xyzw $vf10, $vf10, $vf1 */
    ".word 0x4BE25AE8\n\t" /* vadd.xyzw $vf11, $vf11, $vf2 */
    ".word 0x4BE36328\n\t" /* vadd.xyzw $vf12, $vf12, $vf3 */
    "vnop\n\t"
    "sqc2 $vf10, 0x30($5)\n\t"
    "sqc2 $vf11, 0x40($5)\n\t"
    "sqc2 $vf12, 0x50($5)\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "addiu $5, $5, 0x60\n\t"
    "addiu $3, $3, 0x2\n\t"
    ".LgCE1D8_%=:\n\t"
    "addiu $4, $4, 0x30\n\t"
    "addi $6, $6, -0x1\n\t"
    "bgtz $6, .LgCE090_%=\n\t"
    "nop\n\t"
    "dsrl $4, $5, 9\n\t"
    "dsll $4, $4, 9\n\t"
    "lqc2 $vf1, 0x0($4)\n\t"
    "lqc2 $vf2, 0x10($4)\n\t"
    "lqc2 $vf3, 0x20($4)\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "addiu $4, $20, 0x400\n\t"
    "addiu $5, $20, 0x600\n\t"
    "daddu $6, $3, $0\n\t"
    "daddu $3, $0, $0\n\t"
    ".LgCE218_%=:\n\t"
    "lqc2 $vf1, 0x0($4)\n\t"
    "lqc2 $vf5, 0x30($4)\n\t"
    ".word 0x4BC109FF\n\t" /* vclipw.xyz $vf1, $vf1w */
    ".word 0x4BC529FF\n\t" /* vclipw.xyz $vf5, $vf5w */
    "lqc2 $vf2, 0x10($4)\n\t"
    "lqc2 $vf3, 0x20($4)\n\t"
    "vnop\n\t"
    "vnop\n\t"
    "cfc2.ni $7, $vi18\n\t"
    ".set noreorder\n\t"
    "andi $2, $7, 0x200\n\t"
    "andi $7, $7, 0x8\n\t"
    "beqz $2, .LgCE2C4_%=\n\t"
    "nop\n\t"
    "bnez $7, .LgCE360_%=\n\t"
    "lqc2 $vf6, 0x40($4)\n\t"
    "lqc2 $vf7, 0x50($4)\n\t"
    ".word 0x4A214D87\n\t" /* vsubw.w $vf22, $vf9, $vf1w */
    ".word 0x4A254DC7\n\t" /* vsubw.w $vf23, $vf9, $vf5w */
    ".word 0x4BF60D87\n\t" /* vsubw.xyzw $vf22, $vf1, $vf22w */
    ".word 0x4BF72DC7\n\t" /* vsubw.xyzw $vf23, $vf5, $vf23w */
    ".word 0x4BD6BE2C\n\t" /* vsub.xyz $vf24, $vf23, $vf22 */
    ".word 0x4AB8B3BC\n\t" /* vdiv Q, $vf22y, $vf24y */
    "vwaitq\n\t"
    ".word 0x4B000660\n\t" /* vaddq.x $vf25, $vf0, Q */
    ".word 0x4B19C9FD\n\t" /* vabs.x $vf25, $vf25 */
    ".word 0x4BE12AAC\n\t" /* vsub.xyzw $vf10, $vf5, $vf1 */
    ".word 0x4BE232EC\n\t" /* vsub.xyzw $vf11, $vf6, $vf2 */
    ".word 0x4BE33B2C\n\t" /* vsub.xyzw $vf12, $vf7, $vf3 */
    "vnop\n\t"
    ".word 0x4BF95298\n\t" /* vmulx.xyzw $vf10, $vf10, $vf25x */
    ".word 0x4BF95AD8\n\t" /* vmulx.xyzw $vf11, $vf11, $vf25x */
    ".word 0x4BF96318\n\t" /* vmulx.xyzw $vf12, $vf12, $vf25x */
    "vnop\n\t"
    ".word 0x4BE152A8\n\t" /* vadd.xyzw $vf10, $vf10, $vf1 */
    ".word 0x4BE25AE8\n\t" /* vadd.xyzw $vf11, $vf11, $vf2 */
    ".word 0x4BE36328\n\t" /* vadd.xyzw $vf12, $vf12, $vf3 */
    "vnop\n\t"
    "sqc2 $vf10, 0x0($5)\n\t"
    "sqc2 $vf11, 0x10($5)\n\t"
    "sqc2 $vf12, 0x20($5)\n\t"
    "addiu $5, $5, 0x30\n\t"
    "b .LgCE360_%=\n\t"
    "addiu $3, $3, 0x1\n\t"
    ".LgCE2C4_%=:\n\t"
    "nop\n\t"
    "bnez $7, .LgCE2E4_%=\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "addiu $5, $5, 0x30\n\t"
    "b .LgCE360_%=\n\t"
    "addiu $3, $3, 0x1\n\t"
    ".LgCE2E4_%=:\n\t"
    "lqc2 $vf6, 0x40($4)\n\t"
    "lqc2 $vf7, 0x50($4)\n\t"
    ".word 0x4A214D87\n\t" /* vsubw.w $vf22, $vf9, $vf1w */
    ".word 0x4A254DC7\n\t" /* vsubw.w $vf23, $vf9, $vf5w */
    ".word 0x4BF60D87\n\t" /* vsubw.xyzw $vf22, $vf1, $vf22w */
    ".word 0x4BF72DC7\n\t" /* vsubw.xyzw $vf23, $vf5, $vf23w */
    ".word 0x4BD6BE2C\n\t" /* vsub.xyz $vf24, $vf23, $vf22 */
    ".word 0x4AB8B3BC\n\t" /* vdiv Q, $vf22y, $vf24y */
    "vwaitq\n\t"
    ".word 0x4B000660\n\t" /* vaddq.x $vf25, $vf0, Q */
    ".word 0x4B19C9FD\n\t" /* vabs.x $vf25, $vf25 */
    ".word 0x4BE12AAC\n\t" /* vsub.xyzw $vf10, $vf5, $vf1 */
    ".word 0x4BE232EC\n\t" /* vsub.xyzw $vf11, $vf6, $vf2 */
    ".word 0x4BE33B2C\n\t" /* vsub.xyzw $vf12, $vf7, $vf3 */
    "vnop\n\t"
    ".word 0x4BF95298\n\t" /* vmulx.xyzw $vf10, $vf10, $vf25x */
    ".word 0x4BF95AD8\n\t" /* vmulx.xyzw $vf11, $vf11, $vf25x */
    ".word 0x4BF96318\n\t" /* vmulx.xyzw $vf12, $vf12, $vf25x */
    "vnop\n\t"
    ".word 0x4BE152A8\n\t" /* vadd.xyzw $vf10, $vf10, $vf1 */
    ".word 0x4BE25AE8\n\t" /* vadd.xyzw $vf11, $vf11, $vf2 */
    ".word 0x4BE36328\n\t" /* vadd.xyzw $vf12, $vf12, $vf3 */
    "vnop\n\t"
    "sqc2 $vf10, 0x30($5)\n\t"
    "sqc2 $vf11, 0x40($5)\n\t"
    "sqc2 $vf12, 0x50($5)\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "addiu $5, $5, 0x60\n\t"
    "addiu $3, $3, 0x2\n\t"
    ".LgCE360_%=:\n\t"
    "addiu $4, $4, 0x30\n\t"
    "addi $6, $6, -0x1\n\t"
    "bgtz $6, .LgCE218_%=\n\t"
    "nop\n\t"
    "dsrl $4, $5, 9\n\t"
    "dsll $4, $4, 9\n\t"
    "lqc2 $vf1, 0x0($4)\n\t"
    "lqc2 $vf2, 0x10($4)\n\t"
    "lqc2 $vf3, 0x20($4)\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "addiu $4, $20, 0x600\n\t"
    "addiu $5, $20, 0x400\n\t"
    "daddu $6, $3, $0\n\t"
    "daddu $3, $0, $0\n\t"
    ".LgCE3A0_%=:\n\t"
    "lqc2 $vf1, 0x0($4)\n\t"
    "lqc2 $vf5, 0x30($4)\n\t"
    ".word 0x4BC109FF\n\t" /* vclipw.xyz $vf1, $vf1w */
    ".word 0x4BC529FF\n\t" /* vclipw.xyz $vf5, $vf5w */
    "lqc2 $vf2, 0x10($4)\n\t"
    "lqc2 $vf3, 0x20($4)\n\t"
    "vnop\n\t"
    "vnop\n\t"
    "cfc2.ni $7, $vi18\n\t"
    ".set noreorder\n\t"
    "andi $2, $7, 0x100\n\t"
    "andi $7, $7, 0x4\n\t"
    "beqz $2, .LgCE44C_%=\n\t"
    "nop\n\t"
    "bnez $7, .LgCE4E8_%=\n\t"
    "lqc2 $vf6, 0x40($4)\n\t"
    "lqc2 $vf7, 0x50($4)\n\t"
    ".word 0x4A214D83\n\t" /* vaddw.w $vf22, $vf9, $vf1w */
    ".word 0x4A254DC3\n\t" /* vaddw.w $vf23, $vf9, $vf5w */
    ".word 0x4BF60D87\n\t" /* vsubw.xyzw $vf22, $vf1, $vf22w */
    ".word 0x4BF72DC7\n\t" /* vsubw.xyzw $vf23, $vf5, $vf23w */
    ".word 0x4BD6BE2C\n\t" /* vsub.xyz $vf24, $vf23, $vf22 */
    ".word 0x4AB8B3BC\n\t" /* vdiv Q, $vf22y, $vf24y */
    "vwaitq\n\t"
    ".word 0x4B000660\n\t" /* vaddq.x $vf25, $vf0, Q */
    ".word 0x4B19C9FD\n\t" /* vabs.x $vf25, $vf25 */
    ".word 0x4BE12AAC\n\t" /* vsub.xyzw $vf10, $vf5, $vf1 */
    ".word 0x4BE232EC\n\t" /* vsub.xyzw $vf11, $vf6, $vf2 */
    ".word 0x4BE33B2C\n\t" /* vsub.xyzw $vf12, $vf7, $vf3 */
    "vnop\n\t"
    ".word 0x4BF95298\n\t" /* vmulx.xyzw $vf10, $vf10, $vf25x */
    ".word 0x4BF95AD8\n\t" /* vmulx.xyzw $vf11, $vf11, $vf25x */
    ".word 0x4BF96318\n\t" /* vmulx.xyzw $vf12, $vf12, $vf25x */
    "vnop\n\t"
    ".word 0x4BE152A8\n\t" /* vadd.xyzw $vf10, $vf10, $vf1 */
    ".word 0x4BE25AE8\n\t" /* vadd.xyzw $vf11, $vf11, $vf2 */
    ".word 0x4BE36328\n\t" /* vadd.xyzw $vf12, $vf12, $vf3 */
    "vnop\n\t"
    "sqc2 $vf10, 0x0($5)\n\t"
    "sqc2 $vf11, 0x10($5)\n\t"
    "sqc2 $vf12, 0x20($5)\n\t"
    "addiu $5, $5, 0x30\n\t"
    "b .LgCE4E8_%=\n\t"
    "addiu $3, $3, 0x1\n\t"
    ".LgCE44C_%=:\n\t"
    "nop\n\t"
    "bnez $7, .LgCE46C_%=\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "addiu $5, $5, 0x30\n\t"
    "b .LgCE4E8_%=\n\t"
    "addiu $3, $3, 0x1\n\t"
    ".LgCE46C_%=:\n\t"
    "lqc2 $vf6, 0x40($4)\n\t"
    "lqc2 $vf7, 0x50($4)\n\t"
    ".word 0x4A214D83\n\t" /* vaddw.w $vf22, $vf9, $vf1w */
    ".word 0x4A254DC3\n\t" /* vaddw.w $vf23, $vf9, $vf5w */
    ".word 0x4BF60D87\n\t" /* vsubw.xyzw $vf22, $vf1, $vf22w */
    ".word 0x4BF72DC7\n\t" /* vsubw.xyzw $vf23, $vf5, $vf23w */
    ".word 0x4BD6BE2C\n\t" /* vsub.xyz $vf24, $vf23, $vf22 */
    ".word 0x4AB8B3BC\n\t" /* vdiv Q, $vf22y, $vf24y */
    "vwaitq\n\t"
    ".word 0x4B000660\n\t" /* vaddq.x $vf25, $vf0, Q */
    ".word 0x4B19C9FD\n\t" /* vabs.x $vf25, $vf25 */
    ".word 0x4BE12AAC\n\t" /* vsub.xyzw $vf10, $vf5, $vf1 */
    ".word 0x4BE232EC\n\t" /* vsub.xyzw $vf11, $vf6, $vf2 */
    ".word 0x4BE33B2C\n\t" /* vsub.xyzw $vf12, $vf7, $vf3 */
    "vnop\n\t"
    ".word 0x4BF95298\n\t" /* vmulx.xyzw $vf10, $vf10, $vf25x */
    ".word 0x4BF95AD8\n\t" /* vmulx.xyzw $vf11, $vf11, $vf25x */
    ".word 0x4BF96318\n\t" /* vmulx.xyzw $vf12, $vf12, $vf25x */
    "vnop\n\t"
    ".word 0x4BE152A8\n\t" /* vadd.xyzw $vf10, $vf10, $vf1 */
    ".word 0x4BE25AE8\n\t" /* vadd.xyzw $vf11, $vf11, $vf2 */
    ".word 0x4BE36328\n\t" /* vadd.xyzw $vf12, $vf12, $vf3 */
    "vnop\n\t"
    "sqc2 $vf10, 0x30($5)\n\t"
    "sqc2 $vf11, 0x40($5)\n\t"
    "sqc2 $vf12, 0x50($5)\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "addiu $5, $5, 0x60\n\t"
    "addiu $3, $3, 0x2\n\t"
    ".LgCE4E8_%=:\n\t"
    "addiu $4, $4, 0x30\n\t"
    "addi $6, $6, -0x1\n\t"
    "bgtz $6, .LgCE3A0_%=\n\t"
    "nop\n\t"
    "dsrl $4, $5, 9\n\t"
    "dsll $4, $4, 9\n\t"
    "lqc2 $vf1, 0x0($4)\n\t"
    "lqc2 $vf2, 0x10($4)\n\t"
    "lqc2 $vf3, 0x20($4)\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "lw $2, 0x290($20)\n\t"
    "sub $5, $15, $2\n\t"
    "addi $7, $5, -0x10\n\t"
    "blez $7, .LgCE54C_%=\n\t"
    "lbu $6, 0x7($2)\n\t"
    "dsrl $6, $6, 4\n\t"
    "dsll $6, $6, 4\n\t"
    "bnez $6, .LgCE540_%=\n\t"
    "divu $0, $7, $6\n\t"
    "break 0, 7\n\t"
    ".LgCE540_%=:\n\t"
    "mflo $7\n\t"
    "mflo $6\n\t"
    "sb $6, 0x0($2)\n\t"
    ".LgCE54C_%=:\n\t"
    "lq $2, 0x280($20)\n\t"
    "sq $2, 0x0($15)\n\t"
    "sb $3, 0x0($15)\n\t"
    "addiu $15, $15, 0x10\n\t"
    "lqc2 $vf15, 0x240($20)\n\t"
    "lqc2 $vf16, 0x250($20)\n\t"
    "lqc2 $vf17, 0x260($20)\n\t"
    "lqc2 $vf18, 0x270($20)\n\t"
    "daddu $2, $0, $0\n\t"
    "addiu $5, $20, 0x400\n\t"
    ".LgCE574_%=:\n\t"
    "beq $2, $3, .LgCE5C8_%=\n\t"
    "lqc2 $vf2, 0x10($5)\n\t"
    "lqc2 $vf3, 0x20($5)\n\t"
    ".word 0x4BE279BC\n\t" /* vmulax.xyzw ACC, $vf15, $vf2x */
    ".word 0x4BE280BD\n\t" /* vmadday.xyzw ACC, $vf16, $vf2y */
    ".word 0x4BE288BE\n\t" /* vmaddaz.xyzw ACC, $vf17, $vf2z */
    ".word 0x4BE2908B\n\t" /* vmaddw.xyzw $vf2, $vf18, $vf2w */
    ".word 0x4BE203BC\n\t" /* vdiv Q, $vf0w, $vf2w */
    "sltiu $4, $2, 0x2\n\t"
    "dsll $4, $4, 15\n\t"
    "addiu $2, $2, 0x1\n\t"
    ".word 0x4BE3197C\n\t" /* vftoi0.xyzw $vf3, $vf3 */
    "vwaitq\n\t"
    ".word 0x4BC0109C\n\t" /* vmulq.xyz $vf2, $vf2, Q */
    ".word 0x4BC2117D\n\t" /* vftoi4.xyz $vf2, $vf2 */
    "sqc2 $vf3, 0x0($15)\n\t"
    "sqc2 $vf2, 0x10($15)\n\t"
    "sw $4, 0x1C($15)\n\t"
    "addiu $5, $5, 0x30\n\t"
    "b .LgCE574_%=\n\t"
    "addiu $15, $15, 0x20\n\t"
    ".LgCE5C8_%=:\n\t"
    "add $14, $14, $3\n\t"
    "lq $2, 0x1F0($20)\n\t"
    "sq $2, 0x0($15)\n\t"
    "sw $15, 0x290($20)\n\t"
    "b .LgCE6F0_%=\n\t"
    "addiu $15, $15, 0x10\n\t"
    ".LgCE5E0_%=:\n\t"
    "qmfc2.ni $6, $vf21\n\t"
    "lw $2, 0x0($24)\n\t"
    "lw $3, 0x4($24)\n\t"
    "lw $4, 0x8($24)\n\t"
    "lw $5, 0xC($24)\n\t"
    "pextlb $2, $0, $2\n\t"
    "pextlb $3, $0, $3\n\t"
    "pextlb $4, $0, $4\n\t"
    "pextlb $5, $0, $5\n\t"
    "pextlh $2, $0, $2\n\t"
    "pextlh $3, $0, $3\n\t"
    "pextlh $4, $0, $4\n\t"
    "pextlh $5, $0, $5\n\t"
    "qmtc2.ni $2, $vf5\n\t"
    "qmtc2.ni $3, $vf6\n\t"
    "qmtc2.ni $4, $vf7\n\t"
    "qmtc2.ni $5, $vf8\n\t"
    "lqc2 $vf9, 0x370($20)\n\t"
    "lqc2 $vf10, 0x350($20)\n\t"
    ".word 0x4BE5293C\n\t" /* vitof0.xyzw $vf5, $vf5 */
    ".word 0x4BE6313C\n\t" /* vitof0.xyzw $vf6, $vf6 */
    ".word 0x4BE7393C\n\t" /* vitof0.xyzw $vf7, $vf7 */
    ".word 0x4BE8413C\n\t" /* vitof0.xyzw $vf8, $vf8 */
    ".word 0x4BEA286A\n\t" /* vmul.xyzw $vf1, $vf5, $vf10 */
    ".word 0x4BEA30AA\n\t" /* vmul.xyzw $vf2, $vf6, $vf10 */
    ".word 0x4BEA38EA\n\t" /* vmul.xyzw $vf3, $vf7, $vf10 */
    ".word 0x4BEA412A\n\t" /* vmul.xyzw $vf4, $vf8, $vf10 */
    ".word 0x4BE90868\n\t" /* vadd.xyzw $vf1, $vf1, $vf9 */
    ".word 0x4BE910A8\n\t" /* vadd.xyzw $vf2, $vf2, $vf9 */
    ".word 0x4BE918E8\n\t" /* vadd.xyzw $vf3, $vf3, $vf9 */
    ".word 0x4BE92128\n\t" /* vadd.xyzw $vf4, $vf4, $vf9 */
    ".word 0x4BF4086F\n\t" /* vmini.xyzw $vf1, $vf1, $vf20 */
    ".word 0x4BF410AF\n\t" /* vmini.xyzw $vf2, $vf2, $vf20 */
    ".word 0x4BF418EF\n\t" /* vmini.xyzw $vf3, $vf3, $vf20 */
    ".word 0x4BF4212F\n\t" /* vmini.xyzw $vf4, $vf4, $vf20 */
    ".word 0x4BF3086B\n\t" /* vmax.xyzw $vf1, $vf1, $vf19 */
    ".word 0x4BF310AB\n\t" /* vmax.xyzw $vf2, $vf2, $vf19 */
    ".word 0x4BF318EB\n\t" /* vmax.xyzw $vf3, $vf3, $vf19 */
    ".word 0x4BF3212B\n\t" /* vmax.xyzw $vf4, $vf4, $vf19 */
    ".word 0x4BE1097C\n\t" /* vftoi0.xyzw $vf1, $vf1 */
    ".word 0x4BE2117C\n\t" /* vftoi0.xyzw $vf2, $vf2 */
    ".word 0x4BE3197C\n\t" /* vftoi0.xyzw $vf3, $vf3 */
    ".word 0x4BE4217C\n\t" /* vftoi0.xyzw $vf4, $vf4 */
    "sqc2 $vf1, 0x0($15)\n\t"
    "sqc2 $vf2, 0x20($15)\n\t"
    "sqc2 $vf3, 0x40($15)\n\t"
    "sqc2 $vf4, 0x60($15)\n\t"
    ".word 0x4BCF797D\n\t" /* vftoi4.xyz $vf15, $vf15 */
    ".word 0x4BD0817D\n\t" /* vftoi4.xyz $vf16, $vf16 */
    ".word 0x4BD1897D\n\t" /* vftoi4.xyz $vf17, $vf17 */
    ".word 0x4BD2917D\n\t" /* vftoi4.xyz $vf18, $vf18 */
    "qmfc2.ni $2, $vf15\n\t"
    "qmfc2.ni $3, $vf16\n\t"
    "qmfc2.ni $4, $vf17\n\t"
    "qmfc2.ni $5, $vf18\n\t"
    "pand $2, $2, $11\n\t"
    "pand $3, $3, $11\n\t"
    "pand $4, $4, $11\n\t"
    "pand $5, $5, $11\n\t"
    "ori $6, $0, 0x8000\n\t"
    "sq $2, 0x10($15)\n\t"
    "sq $3, 0x30($15)\n\t"
    "sq $4, 0x50($15)\n\t"
    "sq $5, 0x70($15)\n\t"
    "sw $6, 0x1C($15)\n\t"
    "sw $6, 0x3C($15)\n\t"
    "addi $15, $15, 0x80\n\t"
    "addi $14, $14, 0x4\n\t"
    ".LgCE6F0_%=:\n\t"
    "addi $19, $19, -0x1\n\t"
    "addi $2, $14, -0x14\n\t"
    "addi $24, $24, 0x18\n\t"
    "bgez $2, .LgCE70C_%=\n\t"
    "addi $3, $3, 0x1\n\t"
    "bgtz $19, .LgCDA70_%=\n\t"
    "nop\n\t"
    ".LgCE70C_%=:\n\t"
    "lw $2, 0x1E4($20)\n\t"
    "add $2, $2, $14\n\t"
    "sw $2, 0x1E4($20)\n\t"
    "beqz $14, .LgCDA44_%=\n\t"
    "sll $4, $13, 11\n\t"
    "add $4, $20, $4\n\t"
    "addi $4, $4, 0x800\n\t"
    "lui $2, (0x1000A000 >> 16)\n\t"
    "ori $2, $2, (0x1000A000 & 0xFFFF)\n\t"
    ".LgCE730_%=:\n\t"
    "lw $3, 0x0($2)\n\t"
    "nop\n\t"
    "nop\n\t"
    "nop\n\t"
    "nop\n\t"
    "andi $3, $3, 0x100\n\t"
    "bne $0, $3, .LgCE730_%=\n\t"
    "lw $3, 0x290($20)\n\t"
    "sub $5, $15, $3\n\t"
    "addi $7, $5, -0x10\n\t"
    "blez $7, .LgCE780_%=\n\t"
    "lbu $6, 0x7($3)\n\t"
    "dsrl $6, $6, 4\n\t"
    "dsll $6, $6, 4\n\t"
    "bnez $6, .LgCE774_%=\n\t"
    "divu $0, $7, $6\n\t"
    "break 0, 7\n\t"
    ".LgCE774_%=:\n\t"
    "mflo $7\n\t"
    "mflo $6\n\t"
    "sb $6, 0x0($3)\n\t"
    ".LgCE780_%=:\n\t"
    "sub $7, $15, $4\n\t"
    "dsrl $7, $7, 4\n\t"
    "addi $7, $7, -0x1\n\t"
    "sh $7, 0x0($4)\n\t"
    "addiu $7, $0, 0x70\n\t"
    "sb $7, 0x3($4)\n\t"
    "lui $5, (0x80000000 >> 16)\n\t"
    "or $4, $5, $4\n\t"
    "addiu $5, $0, -0x1\n\t"
    "lw $6, 0x30($2)\n\t"
    "bnel $6, $5, .LgCE7B0_%=\n\t"
    "sw $4, 0x30($2)\n\t"
    ".LgCE7B0_%=:\n\t"
    "lui $4, (0xFFFFFFF3 >> 16)\n\t"
    "ori $4, $4, (0xFFFFFFF3 & 0xFFFF)\n\t"
    "sw $0, 0x20($2)\n\t"
    "and $4, $4, $3\n\t"
    "ori $4, $4, 0x105\n\t"
    "sw $4, 0x0($2)\n\t"
    "b .LgCDA44_%=\n\t"
    "nop\n\t"
    ".LgCE7D0_%=:\n\t"
    ".set at\n\t"
    ".set reorder"
    : "+r"(n), "+r"(p)
    : "r"(q), "r"(y)
    : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$16", "$17", "$18", "$23", "$fp", "hi", "lo", "memory");
__asm__ volatile("lq $18, 0x3D0(%0)\n\tlq $17, 0x3E0(%0)\n\tlq $16, 0x3F0(%0)" : : "r"(q) : "memory");
        goto loop;
    case 6:
    case 7:
        *(s32 *)(w + 0x120) = *(s32 *)(p + 8) + *(u16 *)(nb + 0xC);
        *(u64 *)(w + 0x1F0) = 0x302E400000008000ULL;
        *(u64 *)(w + 0x280) = 0x302EC00000008000ULL;
        *(s32 *)(w + 0x124) = *(s32 *)(p + 0xC) + (*(u16 *)(nb + 0xE) << 5);
        *(u64 *)(w + 0x1F8) = 0x412;
        *(u64 *)(w + 0x288) = 0x412;
        {
            register u8 *tbl asm("$19");
            register s32 x10 asm("$9");
            register s32 x14 asm("$8");
            tbl = D_00404B80;
            x10 = *(s32 *)(nb + 0x10);
            x14 = *(s32 *)(nb + 0x14);
__asm__ volatile(
    ".set noreorder\n\t"
    ".set noat\n\t"
    "sq $0, 0x360($20)\n\t"
    "ld $2, 0x120($20)\n\t"
    "dsra $2, $2, 24\n\t"
    "andi $3, $2, 0x3C\n\t"
    "dsra $2, $2, 4\n\t"
    "andi $4, $2, 0x3C\n\t"
    "add $3, $3, $19\n\t"
    "add $4, $4, $19\n\t"
    "lw $3, 0x0($3)\n\t"
    "lw $4, 0x0($4)\n\t"
    "dsll $5, $3, 16\n\t"
    "bnez $5, .LgCE884_%=\n\t"
    "div $0, $9, $5\n\t"
    "break 0, 7\n\t"
    ".LgCE884_%=:\n\t"
    "addiu $1, $0, -0x1\n\t"
    "bne $5, $1, .LgCE89C_%=\n\t"
    "lui $1, (0x80000000 >> 16)\n\t"
    "bne $9, $1, .LgCE89C_%=\n\t"
    "nop\n\t"
    "break 0, 6\n\t"
    ".LgCE89C_%=:\n\t"
    "mflo $9\n\t"
    "mfhi $5\n\t"
    "dsra $5, $5, 4\n\t"
    "bnez $3, .LgCE8B4_%=\n\t"
    "div $0, $5, $3\n\t"
    "break 0, 7\n\t"
    ".LgCE8B4_%=:\n\t"
    "addiu $1, $0, -0x1\n\t"
    "bne $3, $1, .LgCE8CC_%=\n\t"
    "lui $1, (0x80000000 >> 16)\n\t"
    "bne $5, $1, .LgCE8CC_%=\n\t"
    "nop\n\t"
    "break 0, 6\n\t"
    ".LgCE8CC_%=:\n\t"
    "mflo $5\n\t"
    "mflo $5\n\t"
    "sw $5, 0x360($20)\n\t"
    "dsll $5, $4, 16\n\t"
    "bnez $5, .LgCE8E8_%=\n\t"
    "div $0, $8, $5\n\t"
    "break 0, 7\n\t"
    ".LgCE8E8_%=:\n\t"
    "addiu $1, $0, -0x1\n\t"
    "bne $5, $1, .LgCE900_%=\n\t"
    "lui $1, (0x80000000 >> 16)\n\t"
    "bne $8, $1, .LgCE900_%=\n\t"
    "nop\n\t"
    "break 0, 6\n\t"
    ".LgCE900_%=:\n\t"
    "mflo $8\n\t"
    "mfhi $5\n\t"
    "dsra $5, $5, 4\n\t"
    "bnez $4, .LgCE918_%=\n\t"
    "div $0, $5, $4\n\t"
    "break 0, 7\n\t"
    ".LgCE918_%=:\n\t"
    "addiu $1, $0, -0x1\n\t"
    "bne $4, $1, .LgCE930_%=\n\t"
    "lui $1, (0x80000000 >> 16)\n\t"
    "bne $5, $1, .LgCE930_%=\n\t"
    "nop\n\t"
    "break 0, 6\n\t"
    ".LgCE930_%=:\n\t"
    "mflo $5\n\t"
    "mflo $5\n\t"
    "sw $5, 0x364($20)\n\t"
    ".set at\n\t"
    ".set reorder"
    : "+r"(x14), "+r"(x10)
    : "r"(tbl), "r"(q)
    : "$2", "$3", "$4", "$5", "hi", "lo", "memory");
        }
__asm__ volatile(
    ".set noreorder\n\t"
    ".set noat\n\t"
    "lui $2, (0x1000A000 >> 16)\n\t"
    "ori $2, $2, (0x1000A000 & 0xFFFF)\n\t"
    ".LgCE944_%=:\n\t"
    "lw $3, 0x0($2)\n\t"
    "nop\n\t"
    "nop\n\t"
    "nop\n\t"
    "nop\n\t"
    "andi $3, $3, 0x100\n\t"
    "bne $0, $3, .LgCE944_%=\n\t"
    "addi $4, $20, 0x100\n\t"
    "lui $5, (0x80000000 >> 16)\n\t"
    "or $4, $5, $4\n\t"
    "addiu $5, $0, -0x1\n\t"
    "lw $6, 0x30($2)\n\t"
    "bnel $6, $5, .LgCE97C_%=\n\t"
    "sw $4, 0x30($2)\n\t"
    ".LgCE97C_%=:\n\t"
    "lui $4, (0xFFFFFFF3 >> 16)\n\t"
    "ori $4, $4, (0xFFFFFFF3 & 0xFFFF)\n\t"
    "sw $0, 0x20($2)\n\t"
    "and $4, $4, $3\n\t"
    "ori $4, $4, 0x105\n\t"
    "sw $4, 0x0($2)\n\t"
    ".set at\n\t"
    ".set reorder"
    : 
    :  "r"(q)
    : "memory");
        {
            n = *(s16 *)(p + 2);
            D_00577270_c[0] += n;
            p += 0x10;
        }
__asm__ volatile("sq $16, 0x3F0(%0)\n\tsq $17, 0x3E0(%0)\n\tsq $18, 0x3D0(%0)" : : "r"(q) : "memory");
__asm__ volatile(
    ".set noreorder\n\t"
    ".set noat\n\t"
    "lw $18, 0x300($20)\n\t"
    "daddu $17, $25, $0\n\t"
    "addiu $12, $0, 0x1000\n\t"
    "lui $10, (0xFFFF0000 >> 16)\n\t"
    "dsrl32 $10, $10, 0\n\t"
    "dsll32 $11, $10, 0\n\t"
    "or $11, $11, $10\n\t"
    "pcpyld $11, $10, $11\n\t"
    "lbu $2, 0x1F7($20)\n\t"
    "srl $2, $2, 4\n\t"
    "addiu $2, $2, 0x2\n\t"
    "sh $2, 0x2C2($20)\n\t"
    "sll $2, $2, 4\n\t"
    "sh $2, 0x2C0($20)\n\t"
    "daddu $13, $0, $0\n\t"
    "lui $2, (0x1000000 >> 16)\n\t"
    "lui $3, (0xFFFFFFFF >> 16)\n\t"
    "ori $3, $3, (0xFFFFFFFF & 0xFFFF)\n\t"
    "pextlb $2, $0, $2\n\t"
    "pextlh $2, $0, $2\n\t"
    "pextlb $3, $0, $3\n\t"
    "pextlh $3, $0, $3\n\t"
    "qmtc2.ni $2, $vf19\n\t"
    "qmtc2.ni $3, $vf20\n\t"
    ".word 0x4BF3993C\n\t" /* vitof0.xyzw $vf19, $vf19 */
    ".word 0x4BF4A13C\n\t" /* vitof0.xyzw $vf20, $vf20 */
    ".LgCEA20_%=:\n\t"
    "beqz $19, .LgCF99C_%=\n\t"
    "addi $13, $13, 0x1\n\t"
    "andi $13, $13, 0x1\n\t"
    "lq $2, 0x1F0($20)\n\t"
    "sll $3, $13, 11\n\t"
    "add $15, $20, $3\n\t"
    "addi $15, $15, 0x820\n\t"
    "addi $4, $15, -0x10\n\t"
    "sq $2, 0x0($4)\n\t"
    "sw $4, 0x290($20)\n\t"
    "daddu $14, $0, $0\n\t"
    ".LgCEA4C_%=:\n\t"
    "daddu $8, $0, $0\n\t"
    "lhu $2, 0x10($24)\n\t"
    "lhu $3, 0x12($24)\n\t"
    "lhu $4, 0x14($24)\n\t"
    "lhu $5, 0x16($24)\n\t"
    "dsll $2, $2, 4\n\t"
    "dsll $3, $3, 4\n\t"
    "dsll $4, $4, 4\n\t"
    "dsll $5, $5, 4\n\t"
    "add $2, $2, $17\n\t"
    "add $3, $3, $17\n\t"
    "add $4, $4, $17\n\t"
    "add $5, $5, $17\n\t"
    "lqc2 $vf15, 0x0($2)\n\t"
    "lqc2 $vf16, 0x0($3)\n\t"
    "lqc2 $vf17, 0x0($4)\n\t"
    "lqc2 $vf18, 0x0($5)\n\t"
    "andi $7, $18, 0x10\n\t"
    "beqz $7, .LgCEABC_%=\n\t"
    ".word 0x4BF079EC\n\t" /* vsub.xyzw $vf7, $vf15, $vf16 */
    ".word 0x4BF08A2C\n\t" /* vsub.xyzw $vf8, $vf17, $vf16 */
    ".word 0x4BC83AFE\n\t" /* vopmula.xyz ACC, $vf7, $vf8 */
    ".word 0x4BC7426E\n\t" /* vopmsub.xyz $vf9, $vf8, $vf7 */
    ".word 0x4A49497D\n\t" /* vftoi4.z $vf9, $vf9 */
    "qmfc2.ni $7, $vf9\n\t"
    "pextuw $7, $0, $7\n\t"
    "sll $7, $7, 0\n\t"
    "bgez $7, .LgCF8BC_%=\n\t"
    ".LgCEABC_%=:\n\t"
    "daddu $9, $0, $0\n\t"
    "lw $6, 0x398($20)\n\t"
    "sub $7, $6, $17\n\t"
    "add $2, $2, $7\n\t"
    "add $3, $3, $7\n\t"
    "add $4, $4, $7\n\t"
    "add $5, $5, $7\n\t"
    "lqc2 $vf22, 0x0($2)\n\t"
    "lqc2 $vf23, 0x0($3)\n\t"
    "lqc2 $vf24, 0x0($4)\n\t"
    "lqc2 $vf25, 0x0($5)\n\t"
    ".word 0x4BD6B1FF\n\t" /* vclipw.xyz $vf22, $vf22w */
    ".word 0x4BD7B9FF\n\t" /* vclipw.xyz $vf23, $vf23w */
    ".word 0x4BD8C1FF\n\t" /* vclipw.xyz $vf24, $vf24w */
    ".word 0x4BD9C9FF\n\t" /* vclipw.xyz $vf25, $vf25w */
    "vnop\n\t"
    "vnop\n\t"
    "vnop\n\t"
    "vnop\n\t"
    "cfc2.ni $7, $vi18\n\t"
    ".set noreorder\n\t"
    "lui $2, (0x41041 >> 16)\n\t"
    "ori $2, $2, (0x41041 & 0xFFFF)\n\t"
    "and $3, $7, $2\n\t"
    "beq $3, $2, .LgCF8BC_%=\n\t"
    "dsll $2, $2, 1\n\t"
    "and $3, $7, $2\n\t"
    "beq $3, $2, .LgCF8BC_%=\n\t"
    "dsll $2, $2, 1\n\t"
    "and $3, $7, $2\n\t"
    "beq $3, $2, .LgCF8BC_%=\n\t"
    "dsll $2, $2, 1\n\t"
    "and $3, $7, $2\n\t"
    "beq $3, $2, .LgCF8BC_%=\n\t"
    "dsll $2, $2, 1\n\t"
    "and $3, $7, $2\n\t"
    "beq $3, $2, .LgCF8BC_%=\n\t"
    "dsll $2, $2, 1\n\t"
    "and $3, $7, $2\n\t"
    "beq $3, $2, .LgCF8BC_%=\n\t"
    ".word 0x4BDB786C\n\t" /* vsub.xyz $vf1, $vf15, $vf27 */
    ".word 0x4BDB80AC\n\t" /* vsub.xyz $vf2, $vf16, $vf27 */
    ".word 0x4BDB88EC\n\t" /* vsub.xyz $vf3, $vf17, $vf27 */
    ".word 0x4BDB912C\n\t" /* vsub.xyz $vf4, $vf18, $vf27 */
    ".word 0x4B9C09FF\n\t" /* vclipw.xy  $vf1, $vf28w */
    ".word 0x4B9C11FF\n\t" /* vclipw.xy  $vf2, $vf28w */
    ".word 0x4B9C19FF\n\t" /* vclipw.xy  $vf3, $vf28w */
    ".word 0x4B9C21FF\n\t" /* vclipw.xy  $vf4, $vf28w */
    "lui $2, (0x3CF3CF >> 16)\n\t"
    "ori $2, $2, (0x3CF3CF & 0xFFFF)\n\t"
    "lui $3, (0x30C30 >> 16)\n\t"
    "ori $3, $3, (0x30C30 & 0xFFFF)\n\t"
    "vnop\n\t"
    "vnop\n\t"
    "vnop\n\t"
    "vnop\n\t"
    "cfc2.ni $4, $vi18\n\t"
    ".set noreorder\n\t"
    ".word 0x4A5B09FF\n\t" /* vclipw.z   $vf1, $vf27w */
    ".word 0x4A5B11FF\n\t" /* vclipw.z   $vf2, $vf27w */
    ".word 0x4A5B19FF\n\t" /* vclipw.z   $vf3, $vf27w */
    ".word 0x4A5B21FF\n\t" /* vclipw.z   $vf4, $vf27w */
    "and $4, $4, $2\n\t"
    "bnez $4, .LgCEBDC_%=\n\t"
    "vnop\n\t"
    "vnop\n\t"
    "vnop\n\t"
    "vnop\n\t"
    "cfc2.ni $4, $vi18\n\t"
    ".set noreorder\n\t"
    "and $4, $4, $3\n\t"
    "bnez $4, .LgCEBDC_%=\n\t"
    "nop\n\t"
    "b .LgCF6F8_%=\n\t"
    "nop\n\t"
    ".LgCEBDC_%=:\n\t"
    "lw $6, 0x394($20)\n\t"
    "lhu $2, 0x10($24)\n\t"
    "lhu $3, 0x12($24)\n\t"
    "lhu $4, 0x14($24)\n\t"
    "lhu $5, 0x16($24)\n\t"
    "dsll $2, $2, 4\n\t"
    "dsll $3, $3, 4\n\t"
    "dsll $4, $4, 4\n\t"
    "dsll $5, $5, 4\n\t"
    "add $2, $2, $6\n\t"
    "add $3, $3, $6\n\t"
    "add $4, $4, $6\n\t"
    "add $5, $5, $6\n\t"
    "lqc2 $vf4, 0x0($2)\n\t"
    "lqc2 $vf5, 0x0($3)\n\t"
    "lqc2 $vf6, 0x0($4)\n\t"
    "lqc2 $vf7, 0x0($5)\n\t"
    "sqc2 $vf4, 0x410($20)\n\t"
    "sqc2 $vf5, 0x450($20)\n\t"
    "sqc2 $vf7, 0x490($20)\n\t"
    "sqc2 $vf6, 0x4D0($20)\n\t"
    "sqc2 $vf4, 0x510($20)\n\t"
    "qmfc2.ni $6, $vf21\n\t"
    "lw $2, 0x0($24)\n\t"
    "lw $3, 0x4($24)\n\t"
    "lw $4, 0x8($24)\n\t"
    "lw $5, 0xC($24)\n\t"
    "pextlb $2, $0, $2\n\t"
    "pextlb $3, $0, $3\n\t"
    "pextlb $4, $0, $4\n\t"
    "pextlb $5, $0, $5\n\t"
    "pextlh $2, $0, $2\n\t"
    "pextlh $3, $0, $3\n\t"
    "pextlh $4, $0, $4\n\t"
    "pextlh $5, $0, $5\n\t"
    "qmtc2.ni $2, $vf4\n\t"
    "qmtc2.ni $3, $vf5\n\t"
    "qmtc2.ni $4, $vf6\n\t"
    "qmtc2.ni $5, $vf7\n\t"
    "lqc2 $vf9, 0x370($20)\n\t"
    "lqc2 $vf10, 0x350($20)\n\t"
    ".word 0x4BE4213C\n\t" /* vitof0.xyzw $vf4, $vf4 */
    ".word 0x4BE5293C\n\t" /* vitof0.xyzw $vf5, $vf5 */
    ".word 0x4BE6313C\n\t" /* vitof0.xyzw $vf6, $vf6 */
    ".word 0x4BE7393C\n\t" /* vitof0.xyzw $vf7, $vf7 */
    ".word 0x4BEA206A\n\t" /* vmul.xyzw $vf1, $vf4, $vf10 */
    ".word 0x4BEA28AA\n\t" /* vmul.xyzw $vf2, $vf5, $vf10 */
    ".word 0x4BEA30EA\n\t" /* vmul.xyzw $vf3, $vf6, $vf10 */
    ".word 0x4BEA392A\n\t" /* vmul.xyzw $vf4, $vf7, $vf10 */
    ".word 0x4BE90868\n\t" /* vadd.xyzw $vf1, $vf1, $vf9 */
    ".word 0x4BE910A8\n\t" /* vadd.xyzw $vf2, $vf2, $vf9 */
    ".word 0x4BE918E8\n\t" /* vadd.xyzw $vf3, $vf3, $vf9 */
    ".word 0x4BE92128\n\t" /* vadd.xyzw $vf4, $vf4, $vf9 */
    ".word 0x4BF4086F\n\t" /* vmini.xyzw $vf1, $vf1, $vf20 */
    ".word 0x4BF410AF\n\t" /* vmini.xyzw $vf2, $vf2, $vf20 */
    ".word 0x4BF418EF\n\t" /* vmini.xyzw $vf3, $vf3, $vf20 */
    ".word 0x4BF4212F\n\t" /* vmini.xyzw $vf4, $vf4, $vf20 */
    ".word 0x4BF3086B\n\t" /* vmax.xyzw $vf1, $vf1, $vf19 */
    ".word 0x4BF310AB\n\t" /* vmax.xyzw $vf2, $vf2, $vf19 */
    ".word 0x4BF318EB\n\t" /* vmax.xyzw $vf3, $vf3, $vf19 */
    ".word 0x4BF3212B\n\t" /* vmax.xyzw $vf4, $vf4, $vf19 */
    "sqc2 $vf1, 0x420($20)\n\t"
    "sqc2 $vf2, 0x460($20)\n\t"
    "sqc2 $vf4, 0x4A0($20)\n\t"
    "sqc2 $vf3, 0x4E0($20)\n\t"
    "sqc2 $vf1, 0x520($20)\n\t"
    "lq $6, 0x360($20)\n\t"
    "lw $2, 0x18($24)\n\t"
    "lw $3, 0x1C($24)\n\t"
    "lw $4, 0x20($24)\n\t"
    "lw $5, 0x24($24)\n\t"
    "and $2, $2, $10\n\t"
    "and $3, $3, $10\n\t"
    "and $4, $4, $10\n\t"
    "and $5, $5, $10\n\t"
    "pextlh $2, $0, $2\n\t"
    "pextlh $3, $0, $3\n\t"
    "pextlh $4, $0, $4\n\t"
    "pextlh $5, $0, $5\n\t"
    "pcpyld $2, $12, $2\n\t"
    "pcpyld $3, $12, $3\n\t"
    "pcpyld $4, $12, $4\n\t"
    "pcpyld $5, $12, $5\n\t"
    "paddw $2, $2, $6\n\t"
    "paddw $3, $3, $6\n\t"
    "paddw $4, $4, $6\n\t"
    "paddw $5, $5, $6\n\t"
    "qmtc2.ni $2, $vf1\n\t"
    "qmtc2.ni $3, $vf2\n\t"
    "qmtc2.ni $4, $vf3\n\t"
    "qmtc2.ni $5, $vf4\n\t"
    ".word 0x4BC1093E\n\t" /* vitof12.xyz $vf1, $vf1 */
    ".word 0x4BC2113E\n\t" /* vitof12.xyz $vf2, $vf2 */
    ".word 0x4BC3193E\n\t" /* vitof12.xyz $vf3, $vf3 */
    ".word 0x4BC4213E\n\t" /* vitof12.xyz $vf4, $vf4 */
    "sqc2 $vf1, 0x430($20)\n\t"
    "sqc2 $vf2, 0x470($20)\n\t"
    "sqc2 $vf4, 0x4B0($20)\n\t"
    "sqc2 $vf3, 0x4F0($20)\n\t"
    "sqc2 $vf1, 0x530($20)\n\t"
    "addiu $3, $0, 0x4\n\t"
    "addi $2, $3, -0x3\n\t"
    ".word 0x4BE94A6C\n\t" /* vsub.xyzw $vf9, $vf9, $vf9 */
    "addiu $4, $20, 0x400\n\t"
    "sqc2 $vf22, 0x0($4)\n\t"
    "sqc2 $vf23, 0x40($4)\n\t"
    "sqc2 $vf24, 0x80($4)\n\t"
    "blez $2, .LgCED9C_%=\n\t"
    "sqc2 $vf22, 0xC0($4)\n\t"
    "sqc2 $vf25, 0x80($4)\n\t"
    "sqc2 $vf24, 0xC0($4)\n\t"
    "sqc2 $vf22, 0x100($4)\n\t"
    ".LgCED9C_%=:\n\t"
    "addiu $4, $20, 0x400\n\t"
    "addiu $5, $20, 0x600\n\t"
    "daddu $6, $3, $0\n\t"
    "daddu $3, $0, $0\n\t"
    ".LgCEDAC_%=:\n\t"
    "lqc2 $vf1, 0x0($4)\n\t"
    "lqc2 $vf5, 0x40($4)\n\t"
    ".word 0x4BC109FF\n\t" /* vclipw.xyz $vf1, $vf1w */
    ".word 0x4BC529FF\n\t" /* vclipw.xyz $vf5, $vf5w */
    "lqc2 $vf2, 0x10($4)\n\t"
    "lqc2 $vf3, 0x20($4)\n\t"
    "lqc2 $vf4, 0x30($4)\n\t"
    "vnop\n\t"
    "cfc2.ni $7, $vi18\n\t"
    ".set noreorder\n\t"
    "andi $2, $7, 0x800\n\t"
    "andi $7, $7, 0x20\n\t"
    "beqz $2, .LgCEE60_%=\n\t"
    "nop\n\t"
    "bnez $7, .LgCEF0C_%=\n\t"
    "lqc2 $vf6, 0x50($4)\n\t"
    "lqc2 $vf7, 0x60($4)\n\t"
    "lqc2 $vf8, 0x70($4)\n\t"
    ".word 0x4A214D87\n\t" /* vsubw.w $vf22, $vf9, $vf1w */
    ".word 0x4A254DC7\n\t" /* vsubw.w $vf23, $vf9, $vf5w */
    ".word 0x4BF60D87\n\t" /* vsubw.xyzw $vf22, $vf1, $vf22w */
    ".word 0x4BF72DC7\n\t" /* vsubw.xyzw $vf23, $vf5, $vf23w */
    ".word 0x4BD6BE2C\n\t" /* vsub.xyz $vf24, $vf23, $vf22 */
    ".word 0x4B58B3BC\n\t" /* vdiv Q, $vf22z, $vf24z */
    "vwaitq\n\t"
    ".word 0x4B000660\n\t" /* vaddq.x $vf25, $vf0, Q */
    ".word 0x4B19C9FD\n\t" /* vabs.x $vf25, $vf25 */
    ".word 0x4BE12AAC\n\t" /* vsub.xyzw $vf10, $vf5, $vf1 */
    ".word 0x4BE232EC\n\t" /* vsub.xyzw $vf11, $vf6, $vf2 */
    ".word 0x4BE33B2C\n\t" /* vsub.xyzw $vf12, $vf7, $vf3 */
    ".word 0x4BE4436C\n\t" /* vsub.xyzw $vf13, $vf8, $vf4 */
    ".word 0x4BF95298\n\t" /* vmulx.xyzw $vf10, $vf10, $vf25x */
    ".word 0x4BF95AD8\n\t" /* vmulx.xyzw $vf11, $vf11, $vf25x */
    ".word 0x4BF96318\n\t" /* vmulx.xyzw $vf12, $vf12, $vf25x */
    ".word 0x4BF96B58\n\t" /* vmulx.xyzw $vf13, $vf13, $vf25x */
    ".word 0x4BE152A8\n\t" /* vadd.xyzw $vf10, $vf10, $vf1 */
    ".word 0x4BE25AE8\n\t" /* vadd.xyzw $vf11, $vf11, $vf2 */
    ".word 0x4BE36328\n\t" /* vadd.xyzw $vf12, $vf12, $vf3 */
    ".word 0x4BE46B68\n\t" /* vadd.xyzw $vf13, $vf13, $vf4 */
    "sqc2 $vf10, 0x0($5)\n\t"
    "sqc2 $vf11, 0x10($5)\n\t"
    "sqc2 $vf12, 0x20($5)\n\t"
    "sqc2 $vf13, 0x30($5)\n\t"
    "addiu $5, $5, 0x40\n\t"
    "b .LgCEF0C_%=\n\t"
    "addiu $3, $3, 0x1\n\t"
    ".LgCEE60_%=:\n\t"
    "nop\n\t"
    "bnez $7, .LgCEE84_%=\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "sqc2 $vf4, 0x30($5)\n\t"
    "addiu $5, $5, 0x40\n\t"
    "b .LgCEF0C_%=\n\t"
    "addiu $3, $3, 0x1\n\t"
    ".LgCEE84_%=:\n\t"
    "lqc2 $vf6, 0x50($4)\n\t"
    "lqc2 $vf7, 0x60($4)\n\t"
    "lqc2 $vf8, 0x70($4)\n\t"
    ".word 0x4A214D87\n\t" /* vsubw.w $vf22, $vf9, $vf1w */
    ".word 0x4A254DC7\n\t" /* vsubw.w $vf23, $vf9, $vf5w */
    ".word 0x4BF60D87\n\t" /* vsubw.xyzw $vf22, $vf1, $vf22w */
    ".word 0x4BF72DC7\n\t" /* vsubw.xyzw $vf23, $vf5, $vf23w */
    ".word 0x4BD6BE2C\n\t" /* vsub.xyz $vf24, $vf23, $vf22 */
    ".word 0x4B58B3BC\n\t" /* vdiv Q, $vf22z, $vf24z */
    "vwaitq\n\t"
    ".word 0x4B000660\n\t" /* vaddq.x $vf25, $vf0, Q */
    ".word 0x4B19C9FD\n\t" /* vabs.x $vf25, $vf25 */
    ".word 0x4BE12AAC\n\t" /* vsub.xyzw $vf10, $vf5, $vf1 */
    ".word 0x4BE232EC\n\t" /* vsub.xyzw $vf11, $vf6, $vf2 */
    ".word 0x4BE33B2C\n\t" /* vsub.xyzw $vf12, $vf7, $vf3 */
    ".word 0x4BE4436C\n\t" /* vsub.xyzw $vf13, $vf8, $vf4 */
    ".word 0x4BF95298\n\t" /* vmulx.xyzw $vf10, $vf10, $vf25x */
    ".word 0x4BF95AD8\n\t" /* vmulx.xyzw $vf11, $vf11, $vf25x */
    ".word 0x4BF96318\n\t" /* vmulx.xyzw $vf12, $vf12, $vf25x */
    ".word 0x4BF96B58\n\t" /* vmulx.xyzw $vf13, $vf13, $vf25x */
    ".word 0x4BE152A8\n\t" /* vadd.xyzw $vf10, $vf10, $vf1 */
    ".word 0x4BE25AE8\n\t" /* vadd.xyzw $vf11, $vf11, $vf2 */
    ".word 0x4BE36328\n\t" /* vadd.xyzw $vf12, $vf12, $vf3 */
    ".word 0x4BE46B68\n\t" /* vadd.xyzw $vf13, $vf13, $vf4 */
    "sqc2 $vf10, 0x40($5)\n\t"
    "sqc2 $vf11, 0x50($5)\n\t"
    "sqc2 $vf12, 0x60($5)\n\t"
    "sqc2 $vf13, 0x70($5)\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "sqc2 $vf4, 0x30($5)\n\t"
    "addiu $5, $5, 0x80\n\t"
    "addiu $3, $3, 0x2\n\t"
    ".LgCEF0C_%=:\n\t"
    "addiu $4, $4, 0x40\n\t"
    "addi $6, $6, -0x1\n\t"
    "bgtz $6, .LgCEDAC_%=\n\t"
    "nop\n\t"
    "dsrl $4, $5, 9\n\t"
    "dsll $4, $4, 9\n\t"
    "lqc2 $vf1, 0x0($4)\n\t"
    "lqc2 $vf2, 0x10($4)\n\t"
    "lqc2 $vf3, 0x20($4)\n\t"
    "lqc2 $vf4, 0x30($4)\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "sqc2 $vf4, 0x30($5)\n\t"
    "daddu $6, $3, $0\n\t"
    "addiu $4, $20, 0x600\n\t"
    "addiu $5, $20, 0x400\n\t"
    ".LgCEF50_%=:\n\t"
    "bltz $6, .LgCEF84_%=\n\t"
    "lqc2 $vf1, 0x0($4)\n\t"
    "lqc2 $vf2, 0x10($4)\n\t"
    "lqc2 $vf3, 0x20($4)\n\t"
    "lqc2 $vf4, 0x30($4)\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "sqc2 $vf4, 0x30($5)\n\t"
    "addi $6, $6, -0x1\n\t"
    "addiu $4, $4, 0x40\n\t"
    "b .LgCEF50_%=\n\t"
    "addiu $5, $5, 0x40\n\t"
    ".LgCEF84_%=:\n\t"
    "addiu $4, $20, 0x400\n\t"
    "addiu $5, $20, 0x600\n\t"
    "daddu $6, $3, $0\n\t"
    "daddu $3, $0, $0\n\t"
    ".LgCEF94_%=:\n\t"
    "lqc2 $vf1, 0x0($4)\n\t"
    "lqc2 $vf5, 0x40($4)\n\t"
    ".word 0x4BC109FF\n\t" /* vclipw.xyz $vf1, $vf1w */
    ".word 0x4BC529FF\n\t" /* vclipw.xyz $vf5, $vf5w */
    "lqc2 $vf2, 0x10($4)\n\t"
    "lqc2 $vf3, 0x20($4)\n\t"
    "lqc2 $vf4, 0x30($4)\n\t"
    "vnop\n\t"
    "cfc2.ni $7, $vi18\n\t"
    ".set noreorder\n\t"
    "andi $2, $7, 0x80\n\t"
    "andi $7, $7, 0x2\n\t"
    "beqz $2, .LgCF048_%=\n\t"
    "nop\n\t"
    "bnez $7, .LgCF0F4_%=\n\t"
    "lqc2 $vf6, 0x50($4)\n\t"
    "lqc2 $vf7, 0x60($4)\n\t"
    "lqc2 $vf8, 0x70($4)\n\t"
    ".word 0x4A214D87\n\t" /* vsubw.w $vf22, $vf9, $vf1w */
    ".word 0x4A254DC7\n\t" /* vsubw.w $vf23, $vf9, $vf5w */
    ".word 0x4BF60D87\n\t" /* vsubw.xyzw $vf22, $vf1, $vf22w */
    ".word 0x4BF72DC7\n\t" /* vsubw.xyzw $vf23, $vf5, $vf23w */
    ".word 0x4BD6BE2C\n\t" /* vsub.xyz $vf24, $vf23, $vf22 */
    ".word 0x4A18B3BC\n\t" /* vdiv Q, $vf22x, $vf24x */
    "vwaitq\n\t"
    ".word 0x4B000660\n\t" /* vaddq.x $vf25, $vf0, Q */
    ".word 0x4B19C9FD\n\t" /* vabs.x $vf25, $vf25 */
    ".word 0x4BE12AAC\n\t" /* vsub.xyzw $vf10, $vf5, $vf1 */
    ".word 0x4BE232EC\n\t" /* vsub.xyzw $vf11, $vf6, $vf2 */
    ".word 0x4BE33B2C\n\t" /* vsub.xyzw $vf12, $vf7, $vf3 */
    ".word 0x4BE4436C\n\t" /* vsub.xyzw $vf13, $vf8, $vf4 */
    ".word 0x4BF95298\n\t" /* vmulx.xyzw $vf10, $vf10, $vf25x */
    ".word 0x4BF95AD8\n\t" /* vmulx.xyzw $vf11, $vf11, $vf25x */
    ".word 0x4BF96318\n\t" /* vmulx.xyzw $vf12, $vf12, $vf25x */
    ".word 0x4BF96B58\n\t" /* vmulx.xyzw $vf13, $vf13, $vf25x */
    ".word 0x4BE152A8\n\t" /* vadd.xyzw $vf10, $vf10, $vf1 */
    ".word 0x4BE25AE8\n\t" /* vadd.xyzw $vf11, $vf11, $vf2 */
    ".word 0x4BE36328\n\t" /* vadd.xyzw $vf12, $vf12, $vf3 */
    ".word 0x4BE46B68\n\t" /* vadd.xyzw $vf13, $vf13, $vf4 */
    "sqc2 $vf10, 0x0($5)\n\t"
    "sqc2 $vf11, 0x10($5)\n\t"
    "sqc2 $vf12, 0x20($5)\n\t"
    "sqc2 $vf13, 0x30($5)\n\t"
    "addiu $5, $5, 0x40\n\t"
    "b .LgCF0F4_%=\n\t"
    "addiu $3, $3, 0x1\n\t"
    ".LgCF048_%=:\n\t"
    "nop\n\t"
    "bnez $7, .LgCF06C_%=\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "sqc2 $vf4, 0x30($5)\n\t"
    "addiu $5, $5, 0x40\n\t"
    "b .LgCF0F4_%=\n\t"
    "addiu $3, $3, 0x1\n\t"
    ".LgCF06C_%=:\n\t"
    "lqc2 $vf6, 0x50($4)\n\t"
    "lqc2 $vf7, 0x60($4)\n\t"
    "lqc2 $vf8, 0x70($4)\n\t"
    ".word 0x4A214D87\n\t" /* vsubw.w $vf22, $vf9, $vf1w */
    ".word 0x4A254DC7\n\t" /* vsubw.w $vf23, $vf9, $vf5w */
    ".word 0x4BF60D87\n\t" /* vsubw.xyzw $vf22, $vf1, $vf22w */
    ".word 0x4BF72DC7\n\t" /* vsubw.xyzw $vf23, $vf5, $vf23w */
    ".word 0x4BD6BE2C\n\t" /* vsub.xyz $vf24, $vf23, $vf22 */
    ".word 0x4A18B3BC\n\t" /* vdiv Q, $vf22x, $vf24x */
    "vwaitq\n\t"
    ".word 0x4B000660\n\t" /* vaddq.x $vf25, $vf0, Q */
    ".word 0x4B19C9FD\n\t" /* vabs.x $vf25, $vf25 */
    ".word 0x4BE12AAC\n\t" /* vsub.xyzw $vf10, $vf5, $vf1 */
    ".word 0x4BE232EC\n\t" /* vsub.xyzw $vf11, $vf6, $vf2 */
    ".word 0x4BE33B2C\n\t" /* vsub.xyzw $vf12, $vf7, $vf3 */
    ".word 0x4BE4436C\n\t" /* vsub.xyzw $vf13, $vf8, $vf4 */
    ".word 0x4BF95298\n\t" /* vmulx.xyzw $vf10, $vf10, $vf25x */
    ".word 0x4BF95AD8\n\t" /* vmulx.xyzw $vf11, $vf11, $vf25x */
    ".word 0x4BF96318\n\t" /* vmulx.xyzw $vf12, $vf12, $vf25x */
    ".word 0x4BF96B58\n\t" /* vmulx.xyzw $vf13, $vf13, $vf25x */
    ".word 0x4BE152A8\n\t" /* vadd.xyzw $vf10, $vf10, $vf1 */
    ".word 0x4BE25AE8\n\t" /* vadd.xyzw $vf11, $vf11, $vf2 */
    ".word 0x4BE36328\n\t" /* vadd.xyzw $vf12, $vf12, $vf3 */
    ".word 0x4BE46B68\n\t" /* vadd.xyzw $vf13, $vf13, $vf4 */
    "sqc2 $vf10, 0x40($5)\n\t"
    "sqc2 $vf11, 0x50($5)\n\t"
    "sqc2 $vf12, 0x60($5)\n\t"
    "sqc2 $vf13, 0x70($5)\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "sqc2 $vf4, 0x30($5)\n\t"
    "addiu $5, $5, 0x80\n\t"
    "addiu $3, $3, 0x2\n\t"
    ".LgCF0F4_%=:\n\t"
    "addiu $4, $4, 0x40\n\t"
    "addi $6, $6, -0x1\n\t"
    "bgtz $6, .LgCEF94_%=\n\t"
    "nop\n\t"
    "dsrl $4, $5, 9\n\t"
    "dsll $4, $4, 9\n\t"
    "lqc2 $vf1, 0x0($4)\n\t"
    "lqc2 $vf2, 0x10($4)\n\t"
    "lqc2 $vf3, 0x20($4)\n\t"
    "lqc2 $vf4, 0x30($4)\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "sqc2 $vf4, 0x30($5)\n\t"
    "addiu $4, $20, 0x600\n\t"
    "addiu $5, $20, 0x400\n\t"
    "daddu $6, $3, $0\n\t"
    "daddu $3, $0, $0\n\t"
    ".LgCF13C_%=:\n\t"
    "lqc2 $vf1, 0x0($4)\n\t"
    "lqc2 $vf5, 0x40($4)\n\t"
    ".word 0x4BC109FF\n\t" /* vclipw.xyz $vf1, $vf1w */
    ".word 0x4BC529FF\n\t" /* vclipw.xyz $vf5, $vf5w */
    "lqc2 $vf2, 0x10($4)\n\t"
    "lqc2 $vf3, 0x20($4)\n\t"
    "lqc2 $vf4, 0x30($4)\n\t"
    "vnop\n\t"
    "cfc2.ni $7, $vi18\n\t"
    ".set noreorder\n\t"
    "andi $2, $7, 0x40\n\t"
    "andi $7, $7, 0x1\n\t"
    "beqz $2, .LgCF1F0_%=\n\t"
    "nop\n\t"
    "bnez $7, .LgCF29C_%=\n\t"
    "lqc2 $vf6, 0x50($4)\n\t"
    "lqc2 $vf7, 0x60($4)\n\t"
    "lqc2 $vf8, 0x70($4)\n\t"
    ".word 0x4A214D83\n\t" /* vaddw.w $vf22, $vf9, $vf1w */
    ".word 0x4A254DC3\n\t" /* vaddw.w $vf23, $vf9, $vf5w */
    ".word 0x4BF60D87\n\t" /* vsubw.xyzw $vf22, $vf1, $vf22w */
    ".word 0x4BF72DC7\n\t" /* vsubw.xyzw $vf23, $vf5, $vf23w */
    ".word 0x4BD6BE2C\n\t" /* vsub.xyz $vf24, $vf23, $vf22 */
    ".word 0x4A18B3BC\n\t" /* vdiv Q, $vf22x, $vf24x */
    "vwaitq\n\t"
    ".word 0x4B000660\n\t" /* vaddq.x $vf25, $vf0, Q */
    ".word 0x4B19C9FD\n\t" /* vabs.x $vf25, $vf25 */
    ".word 0x4BE12AAC\n\t" /* vsub.xyzw $vf10, $vf5, $vf1 */
    ".word 0x4BE232EC\n\t" /* vsub.xyzw $vf11, $vf6, $vf2 */
    ".word 0x4BE33B2C\n\t" /* vsub.xyzw $vf12, $vf7, $vf3 */
    ".word 0x4BE4436C\n\t" /* vsub.xyzw $vf13, $vf8, $vf4 */
    ".word 0x4BF95298\n\t" /* vmulx.xyzw $vf10, $vf10, $vf25x */
    ".word 0x4BF95AD8\n\t" /* vmulx.xyzw $vf11, $vf11, $vf25x */
    ".word 0x4BF96318\n\t" /* vmulx.xyzw $vf12, $vf12, $vf25x */
    ".word 0x4BF96B58\n\t" /* vmulx.xyzw $vf13, $vf13, $vf25x */
    ".word 0x4BE152A8\n\t" /* vadd.xyzw $vf10, $vf10, $vf1 */
    ".word 0x4BE25AE8\n\t" /* vadd.xyzw $vf11, $vf11, $vf2 */
    ".word 0x4BE36328\n\t" /* vadd.xyzw $vf12, $vf12, $vf3 */
    ".word 0x4BE46B68\n\t" /* vadd.xyzw $vf13, $vf13, $vf4 */
    "sqc2 $vf10, 0x0($5)\n\t"
    "sqc2 $vf11, 0x10($5)\n\t"
    "sqc2 $vf12, 0x20($5)\n\t"
    "sqc2 $vf13, 0x30($5)\n\t"
    "addiu $5, $5, 0x40\n\t"
    "b .LgCF29C_%=\n\t"
    "addiu $3, $3, 0x1\n\t"
    ".LgCF1F0_%=:\n\t"
    "nop\n\t"
    "bnez $7, .LgCF214_%=\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "sqc2 $vf4, 0x30($5)\n\t"
    "addiu $5, $5, 0x40\n\t"
    "b .LgCF29C_%=\n\t"
    "addiu $3, $3, 0x1\n\t"
    ".LgCF214_%=:\n\t"
    "lqc2 $vf6, 0x50($4)\n\t"
    "lqc2 $vf7, 0x60($4)\n\t"
    "lqc2 $vf8, 0x70($4)\n\t"
    ".word 0x4A214D83\n\t" /* vaddw.w $vf22, $vf9, $vf1w */
    ".word 0x4A254DC3\n\t" /* vaddw.w $vf23, $vf9, $vf5w */
    ".word 0x4BF60D87\n\t" /* vsubw.xyzw $vf22, $vf1, $vf22w */
    ".word 0x4BF72DC7\n\t" /* vsubw.xyzw $vf23, $vf5, $vf23w */
    ".word 0x4BD6BE2C\n\t" /* vsub.xyz $vf24, $vf23, $vf22 */
    ".word 0x4A18B3BC\n\t" /* vdiv Q, $vf22x, $vf24x */
    "vwaitq\n\t"
    ".word 0x4B000660\n\t" /* vaddq.x $vf25, $vf0, Q */
    ".word 0x4B19C9FD\n\t" /* vabs.x $vf25, $vf25 */
    ".word 0x4BE12AAC\n\t" /* vsub.xyzw $vf10, $vf5, $vf1 */
    ".word 0x4BE232EC\n\t" /* vsub.xyzw $vf11, $vf6, $vf2 */
    ".word 0x4BE33B2C\n\t" /* vsub.xyzw $vf12, $vf7, $vf3 */
    ".word 0x4BE4436C\n\t" /* vsub.xyzw $vf13, $vf8, $vf4 */
    ".word 0x4BF95298\n\t" /* vmulx.xyzw $vf10, $vf10, $vf25x */
    ".word 0x4BF95AD8\n\t" /* vmulx.xyzw $vf11, $vf11, $vf25x */
    ".word 0x4BF96318\n\t" /* vmulx.xyzw $vf12, $vf12, $vf25x */
    ".word 0x4BF96B58\n\t" /* vmulx.xyzw $vf13, $vf13, $vf25x */
    ".word 0x4BE152A8\n\t" /* vadd.xyzw $vf10, $vf10, $vf1 */
    ".word 0x4BE25AE8\n\t" /* vadd.xyzw $vf11, $vf11, $vf2 */
    ".word 0x4BE36328\n\t" /* vadd.xyzw $vf12, $vf12, $vf3 */
    ".word 0x4BE46B68\n\t" /* vadd.xyzw $vf13, $vf13, $vf4 */
    "sqc2 $vf10, 0x40($5)\n\t"
    "sqc2 $vf11, 0x50($5)\n\t"
    "sqc2 $vf12, 0x60($5)\n\t"
    "sqc2 $vf13, 0x70($5)\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "sqc2 $vf4, 0x30($5)\n\t"
    "addiu $5, $5, 0x80\n\t"
    "addiu $3, $3, 0x2\n\t"
    ".LgCF29C_%=:\n\t"
    "addiu $4, $4, 0x40\n\t"
    "addi $6, $6, -0x1\n\t"
    "bgtz $6, .LgCF13C_%=\n\t"
    "nop\n\t"
    "dsrl $4, $5, 9\n\t"
    "dsll $4, $4, 9\n\t"
    "lqc2 $vf1, 0x0($4)\n\t"
    "lqc2 $vf2, 0x10($4)\n\t"
    "lqc2 $vf3, 0x20($4)\n\t"
    "lqc2 $vf4, 0x30($4)\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "sqc2 $vf4, 0x30($5)\n\t"
    "addiu $4, $20, 0x400\n\t"
    "addiu $5, $20, 0x600\n\t"
    "daddu $6, $3, $0\n\t"
    "daddu $3, $0, $0\n\t"
    ".LgCF2E4_%=:\n\t"
    "lqc2 $vf1, 0x0($4)\n\t"
    "lqc2 $vf5, 0x40($4)\n\t"
    ".word 0x4BC109FF\n\t" /* vclipw.xyz $vf1, $vf1w */
    ".word 0x4BC529FF\n\t" /* vclipw.xyz $vf5, $vf5w */
    "lqc2 $vf2, 0x10($4)\n\t"
    "lqc2 $vf3, 0x20($4)\n\t"
    "lqc2 $vf4, 0x30($4)\n\t"
    "vnop\n\t"
    "cfc2.ni $7, $vi18\n\t"
    ".set noreorder\n\t"
    "andi $2, $7, 0x200\n\t"
    "andi $7, $7, 0x8\n\t"
    "beqz $2, .LgCF398_%=\n\t"
    "nop\n\t"
    "bnez $7, .LgCF444_%=\n\t"
    "lqc2 $vf6, 0x50($4)\n\t"
    "lqc2 $vf7, 0x60($4)\n\t"
    "lqc2 $vf8, 0x70($4)\n\t"
    ".word 0x4A214D87\n\t" /* vsubw.w $vf22, $vf9, $vf1w */
    ".word 0x4A254DC7\n\t" /* vsubw.w $vf23, $vf9, $vf5w */
    ".word 0x4BF60D87\n\t" /* vsubw.xyzw $vf22, $vf1, $vf22w */
    ".word 0x4BF72DC7\n\t" /* vsubw.xyzw $vf23, $vf5, $vf23w */
    ".word 0x4BD6BE2C\n\t" /* vsub.xyz $vf24, $vf23, $vf22 */
    ".word 0x4AB8B3BC\n\t" /* vdiv Q, $vf22y, $vf24y */
    "vwaitq\n\t"
    ".word 0x4B000660\n\t" /* vaddq.x $vf25, $vf0, Q */
    ".word 0x4B19C9FD\n\t" /* vabs.x $vf25, $vf25 */
    ".word 0x4BE12AAC\n\t" /* vsub.xyzw $vf10, $vf5, $vf1 */
    ".word 0x4BE232EC\n\t" /* vsub.xyzw $vf11, $vf6, $vf2 */
    ".word 0x4BE33B2C\n\t" /* vsub.xyzw $vf12, $vf7, $vf3 */
    ".word 0x4BE4436C\n\t" /* vsub.xyzw $vf13, $vf8, $vf4 */
    ".word 0x4BF95298\n\t" /* vmulx.xyzw $vf10, $vf10, $vf25x */
    ".word 0x4BF95AD8\n\t" /* vmulx.xyzw $vf11, $vf11, $vf25x */
    ".word 0x4BF96318\n\t" /* vmulx.xyzw $vf12, $vf12, $vf25x */
    ".word 0x4BF96B58\n\t" /* vmulx.xyzw $vf13, $vf13, $vf25x */
    ".word 0x4BE152A8\n\t" /* vadd.xyzw $vf10, $vf10, $vf1 */
    ".word 0x4BE25AE8\n\t" /* vadd.xyzw $vf11, $vf11, $vf2 */
    ".word 0x4BE36328\n\t" /* vadd.xyzw $vf12, $vf12, $vf3 */
    ".word 0x4BE46B68\n\t" /* vadd.xyzw $vf13, $vf13, $vf4 */
    "sqc2 $vf10, 0x0($5)\n\t"
    "sqc2 $vf11, 0x10($5)\n\t"
    "sqc2 $vf12, 0x20($5)\n\t"
    "sqc2 $vf13, 0x30($5)\n\t"
    "addiu $5, $5, 0x40\n\t"
    "b .LgCF444_%=\n\t"
    "addiu $3, $3, 0x1\n\t"
    ".LgCF398_%=:\n\t"
    "nop\n\t"
    "bnez $7, .LgCF3BC_%=\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "sqc2 $vf4, 0x30($5)\n\t"
    "addiu $5, $5, 0x40\n\t"
    "b .LgCF444_%=\n\t"
    "addiu $3, $3, 0x1\n\t"
    ".LgCF3BC_%=:\n\t"
    "lqc2 $vf6, 0x50($4)\n\t"
    "lqc2 $vf7, 0x60($4)\n\t"
    "lqc2 $vf8, 0x70($4)\n\t"
    ".word 0x4A214D87\n\t" /* vsubw.w $vf22, $vf9, $vf1w */
    ".word 0x4A254DC7\n\t" /* vsubw.w $vf23, $vf9, $vf5w */
    ".word 0x4BF60D87\n\t" /* vsubw.xyzw $vf22, $vf1, $vf22w */
    ".word 0x4BF72DC7\n\t" /* vsubw.xyzw $vf23, $vf5, $vf23w */
    ".word 0x4BD6BE2C\n\t" /* vsub.xyz $vf24, $vf23, $vf22 */
    ".word 0x4AB8B3BC\n\t" /* vdiv Q, $vf22y, $vf24y */
    "vwaitq\n\t"
    ".word 0x4B000660\n\t" /* vaddq.x $vf25, $vf0, Q */
    ".word 0x4B19C9FD\n\t" /* vabs.x $vf25, $vf25 */
    ".word 0x4BE12AAC\n\t" /* vsub.xyzw $vf10, $vf5, $vf1 */
    ".word 0x4BE232EC\n\t" /* vsub.xyzw $vf11, $vf6, $vf2 */
    ".word 0x4BE33B2C\n\t" /* vsub.xyzw $vf12, $vf7, $vf3 */
    ".word 0x4BE4436C\n\t" /* vsub.xyzw $vf13, $vf8, $vf4 */
    ".word 0x4BF95298\n\t" /* vmulx.xyzw $vf10, $vf10, $vf25x */
    ".word 0x4BF95AD8\n\t" /* vmulx.xyzw $vf11, $vf11, $vf25x */
    ".word 0x4BF96318\n\t" /* vmulx.xyzw $vf12, $vf12, $vf25x */
    ".word 0x4BF96B58\n\t" /* vmulx.xyzw $vf13, $vf13, $vf25x */
    ".word 0x4BE152A8\n\t" /* vadd.xyzw $vf10, $vf10, $vf1 */
    ".word 0x4BE25AE8\n\t" /* vadd.xyzw $vf11, $vf11, $vf2 */
    ".word 0x4BE36328\n\t" /* vadd.xyzw $vf12, $vf12, $vf3 */
    ".word 0x4BE46B68\n\t" /* vadd.xyzw $vf13, $vf13, $vf4 */
    "sqc2 $vf10, 0x40($5)\n\t"
    "sqc2 $vf11, 0x50($5)\n\t"
    "sqc2 $vf12, 0x60($5)\n\t"
    "sqc2 $vf13, 0x70($5)\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "sqc2 $vf4, 0x30($5)\n\t"
    "addiu $5, $5, 0x80\n\t"
    "addiu $3, $3, 0x2\n\t"
    ".LgCF444_%=:\n\t"
    "addiu $4, $4, 0x40\n\t"
    "addi $6, $6, -0x1\n\t"
    "bgtz $6, .LgCF2E4_%=\n\t"
    "nop\n\t"
    "dsrl $4, $5, 9\n\t"
    "dsll $4, $4, 9\n\t"
    "lqc2 $vf1, 0x0($4)\n\t"
    "lqc2 $vf2, 0x10($4)\n\t"
    "lqc2 $vf3, 0x20($4)\n\t"
    "lqc2 $vf4, 0x30($4)\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "sqc2 $vf4, 0x30($5)\n\t"
    "addiu $4, $20, 0x600\n\t"
    "addiu $5, $20, 0x400\n\t"
    "daddu $6, $3, $0\n\t"
    "daddu $3, $0, $0\n\t"
    ".LgCF48C_%=:\n\t"
    "lqc2 $vf1, 0x0($4)\n\t"
    "lqc2 $vf5, 0x40($4)\n\t"
    ".word 0x4BC109FF\n\t" /* vclipw.xyz $vf1, $vf1w */
    ".word 0x4BC529FF\n\t" /* vclipw.xyz $vf5, $vf5w */
    "lqc2 $vf2, 0x10($4)\n\t"
    "lqc2 $vf3, 0x20($4)\n\t"
    "lqc2 $vf4, 0x30($4)\n\t"
    "vnop\n\t"
    "cfc2.ni $7, $vi18\n\t"
    ".set noreorder\n\t"
    "andi $2, $7, 0x100\n\t"
    "andi $7, $7, 0x4\n\t"
    "beqz $2, .LgCF540_%=\n\t"
    "nop\n\t"
    "bnez $7, .LgCF5EC_%=\n\t"
    "lqc2 $vf6, 0x50($4)\n\t"
    "lqc2 $vf7, 0x60($4)\n\t"
    "lqc2 $vf8, 0x70($4)\n\t"
    ".word 0x4A214D83\n\t" /* vaddw.w $vf22, $vf9, $vf1w */
    ".word 0x4A254DC3\n\t" /* vaddw.w $vf23, $vf9, $vf5w */
    ".word 0x4BF60D87\n\t" /* vsubw.xyzw $vf22, $vf1, $vf22w */
    ".word 0x4BF72DC7\n\t" /* vsubw.xyzw $vf23, $vf5, $vf23w */
    ".word 0x4BD6BE2C\n\t" /* vsub.xyz $vf24, $vf23, $vf22 */
    ".word 0x4AB8B3BC\n\t" /* vdiv Q, $vf22y, $vf24y */
    "vwaitq\n\t"
    ".word 0x4B000660\n\t" /* vaddq.x $vf25, $vf0, Q */
    ".word 0x4B19C9FD\n\t" /* vabs.x $vf25, $vf25 */
    ".word 0x4BE12AAC\n\t" /* vsub.xyzw $vf10, $vf5, $vf1 */
    ".word 0x4BE232EC\n\t" /* vsub.xyzw $vf11, $vf6, $vf2 */
    ".word 0x4BE33B2C\n\t" /* vsub.xyzw $vf12, $vf7, $vf3 */
    ".word 0x4BE4436C\n\t" /* vsub.xyzw $vf13, $vf8, $vf4 */
    ".word 0x4BF95298\n\t" /* vmulx.xyzw $vf10, $vf10, $vf25x */
    ".word 0x4BF95AD8\n\t" /* vmulx.xyzw $vf11, $vf11, $vf25x */
    ".word 0x4BF96318\n\t" /* vmulx.xyzw $vf12, $vf12, $vf25x */
    ".word 0x4BF96B58\n\t" /* vmulx.xyzw $vf13, $vf13, $vf25x */
    ".word 0x4BE152A8\n\t" /* vadd.xyzw $vf10, $vf10, $vf1 */
    ".word 0x4BE25AE8\n\t" /* vadd.xyzw $vf11, $vf11, $vf2 */
    ".word 0x4BE36328\n\t" /* vadd.xyzw $vf12, $vf12, $vf3 */
    ".word 0x4BE46B68\n\t" /* vadd.xyzw $vf13, $vf13, $vf4 */
    "sqc2 $vf10, 0x0($5)\n\t"
    "sqc2 $vf11, 0x10($5)\n\t"
    "sqc2 $vf12, 0x20($5)\n\t"
    "sqc2 $vf13, 0x30($5)\n\t"
    "addiu $5, $5, 0x40\n\t"
    "b .LgCF5EC_%=\n\t"
    "addiu $3, $3, 0x1\n\t"
    ".LgCF540_%=:\n\t"
    "nop\n\t"
    "bnez $7, .LgCF564_%=\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "sqc2 $vf4, 0x30($5)\n\t"
    "addiu $5, $5, 0x40\n\t"
    "b .LgCF5EC_%=\n\t"
    "addiu $3, $3, 0x1\n\t"
    ".LgCF564_%=:\n\t"
    "lqc2 $vf6, 0x50($4)\n\t"
    "lqc2 $vf7, 0x60($4)\n\t"
    "lqc2 $vf8, 0x70($4)\n\t"
    ".word 0x4A214D83\n\t" /* vaddw.w $vf22, $vf9, $vf1w */
    ".word 0x4A254DC3\n\t" /* vaddw.w $vf23, $vf9, $vf5w */
    ".word 0x4BF60D87\n\t" /* vsubw.xyzw $vf22, $vf1, $vf22w */
    ".word 0x4BF72DC7\n\t" /* vsubw.xyzw $vf23, $vf5, $vf23w */
    ".word 0x4BD6BE2C\n\t" /* vsub.xyz $vf24, $vf23, $vf22 */
    ".word 0x4AB8B3BC\n\t" /* vdiv Q, $vf22y, $vf24y */
    "vwaitq\n\t"
    ".word 0x4B000660\n\t" /* vaddq.x $vf25, $vf0, Q */
    ".word 0x4B19C9FD\n\t" /* vabs.x $vf25, $vf25 */
    ".word 0x4BE12AAC\n\t" /* vsub.xyzw $vf10, $vf5, $vf1 */
    ".word 0x4BE232EC\n\t" /* vsub.xyzw $vf11, $vf6, $vf2 */
    ".word 0x4BE33B2C\n\t" /* vsub.xyzw $vf12, $vf7, $vf3 */
    ".word 0x4BE4436C\n\t" /* vsub.xyzw $vf13, $vf8, $vf4 */
    ".word 0x4BF95298\n\t" /* vmulx.xyzw $vf10, $vf10, $vf25x */
    ".word 0x4BF95AD8\n\t" /* vmulx.xyzw $vf11, $vf11, $vf25x */
    ".word 0x4BF96318\n\t" /* vmulx.xyzw $vf12, $vf12, $vf25x */
    ".word 0x4BF96B58\n\t" /* vmulx.xyzw $vf13, $vf13, $vf25x */
    ".word 0x4BE152A8\n\t" /* vadd.xyzw $vf10, $vf10, $vf1 */
    ".word 0x4BE25AE8\n\t" /* vadd.xyzw $vf11, $vf11, $vf2 */
    ".word 0x4BE36328\n\t" /* vadd.xyzw $vf12, $vf12, $vf3 */
    ".word 0x4BE46B68\n\t" /* vadd.xyzw $vf13, $vf13, $vf4 */
    "sqc2 $vf10, 0x40($5)\n\t"
    "sqc2 $vf11, 0x50($5)\n\t"
    "sqc2 $vf12, 0x60($5)\n\t"
    "sqc2 $vf13, 0x70($5)\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "sqc2 $vf4, 0x30($5)\n\t"
    "addiu $5, $5, 0x80\n\t"
    "addiu $3, $3, 0x2\n\t"
    ".LgCF5EC_%=:\n\t"
    "addiu $4, $4, 0x40\n\t"
    "addi $6, $6, -0x1\n\t"
    "bgtz $6, .LgCF48C_%=\n\t"
    "nop\n\t"
    "dsrl $4, $5, 9\n\t"
    "dsll $4, $4, 9\n\t"
    "lqc2 $vf1, 0x0($4)\n\t"
    "lqc2 $vf2, 0x10($4)\n\t"
    "lqc2 $vf3, 0x20($4)\n\t"
    "lqc2 $vf4, 0x30($4)\n\t"
    "sqc2 $vf1, 0x0($5)\n\t"
    "sqc2 $vf2, 0x10($5)\n\t"
    "sqc2 $vf3, 0x20($5)\n\t"
    "sqc2 $vf4, 0x30($5)\n\t"
    "lw $2, 0x290($20)\n\t"
    "sub $5, $15, $2\n\t"
    "addi $7, $5, -0x10\n\t"
    "blez $7, .LgCF658_%=\n\t"
    "lbu $6, 0x7($2)\n\t"
    "dsrl $6, $6, 4\n\t"
    "dsll $6, $6, 4\n\t"
    "bnez $6, .LgCF64C_%=\n\t"
    "divu $0, $7, $6\n\t"
    "break 0, 7\n\t"
    ".LgCF64C_%=:\n\t"
    "mflo $7\n\t"
    "mflo $6\n\t"
    "sb $6, 0x0($2)\n\t"
    ".LgCF658_%=:\n\t"
    "lq $2, 0x280($20)\n\t"
    "sq $2, 0x0($15)\n\t"
    "sb $3, 0x0($15)\n\t"
    "addiu $15, $15, 0x10\n\t"
    "lqc2 $vf15, 0x240($20)\n\t"
    "lqc2 $vf16, 0x250($20)\n\t"
    "lqc2 $vf17, 0x260($20)\n\t"
    "lqc2 $vf18, 0x270($20)\n\t"
    "daddu $2, $0, $0\n\t"
    "addiu $5, $20, 0x400\n\t"
    ".LgCF680_%=:\n\t"
    "beq $2, $3, .LgCF6E0_%=\n\t"
    "lqc2 $vf2, 0x10($5)\n\t"
    "lqc2 $vf3, 0x20($5)\n\t"
    "lqc2 $vf4, 0x30($5)\n\t"
    ".word 0x4BE279BC\n\t" /* vmulax.xyzw ACC, $vf15, $vf2x */
    ".word 0x4BE280BD\n\t" /* vmadday.xyzw ACC, $vf16, $vf2y */
    ".word 0x4BE288BE\n\t" /* vmaddaz.xyzw ACC, $vf17, $vf2z */
    ".word 0x4BE2908B\n\t" /* vmaddw.xyzw $vf2, $vf18, $vf2w */
    ".word 0x4BE203BC\n\t" /* vdiv Q, $vf0w, $vf2w */
    "sltiu $4, $2, 0x2\n\t"
    "dsll $4, $4, 15\n\t"
    "addiu $2, $2, 0x1\n\t"
    ".word 0x4BE3197C\n\t" /* vftoi0.xyzw $vf3, $vf3 */
    "vwaitq\n\t"
    ".word 0x4BC0109C\n\t" /* vmulq.xyz $vf2, $vf2, Q */
    ".word 0x4BC0211C\n\t" /* vmulq.xyz $vf4, $vf4, Q */
    ".word 0x4BC2117D\n\t" /* vftoi4.xyz $vf2, $vf2 */
    "sqc2 $vf3, 0x10($15)\n\t"
    "sqc2 $vf4, 0x0($15)\n\t"
    "sqc2 $vf2, 0x20($15)\n\t"
    "sw $4, 0x2C($15)\n\t"
    "addiu $5, $5, 0x40\n\t"
    "b .LgCF680_%=\n\t"
    "addiu $15, $15, 0x30\n\t"
    ".LgCF6E0_%=:\n\t"
    "add $14, $14, $3\n\t"
    "lq $2, 0x1F0($20)\n\t"
    "sq $2, 0x0($15)\n\t"
    "sw $15, 0x290($20)\n\t"
    "b .LgCF8BC_%=\n\t"
    "addiu $15, $15, 0x10\n\t"
    ".LgCF6F8_%=:\n\t"
    "qmfc2.ni $6, $vf21\n\t"
    "lw $2, 0x0($24)\n\t"
    "lw $3, 0x4($24)\n\t"
    "lw $4, 0x8($24)\n\t"
    "lw $5, 0xC($24)\n\t"
    "pextlb $2, $0, $2\n\t"
    "pextlb $3, $0, $3\n\t"
    "pextlb $4, $0, $4\n\t"
    "pextlb $5, $0, $5\n\t"
    "pextlh $2, $0, $2\n\t"
    "pextlh $3, $0, $3\n\t"
    "pextlh $4, $0, $4\n\t"
    "pextlh $5, $0, $5\n\t"
    "qmtc2.ni $2, $vf5\n\t"
    "qmtc2.ni $3, $vf6\n\t"
    "qmtc2.ni $4, $vf7\n\t"
    "qmtc2.ni $5, $vf8\n\t"
    "lqc2 $vf9, 0x370($20)\n\t"
    "lqc2 $vf10, 0x350($20)\n\t"
    ".word 0x4BE5293C\n\t" /* vitof0.xyzw $vf5, $vf5 */
    ".word 0x4BE6313C\n\t" /* vitof0.xyzw $vf6, $vf6 */
    ".word 0x4BE7393C\n\t" /* vitof0.xyzw $vf7, $vf7 */
    ".word 0x4BE8413C\n\t" /* vitof0.xyzw $vf8, $vf8 */
    ".word 0x4BEA286A\n\t" /* vmul.xyzw $vf1, $vf5, $vf10 */
    ".word 0x4BEA30AA\n\t" /* vmul.xyzw $vf2, $vf6, $vf10 */
    ".word 0x4BEA38EA\n\t" /* vmul.xyzw $vf3, $vf7, $vf10 */
    ".word 0x4BEA412A\n\t" /* vmul.xyzw $vf4, $vf8, $vf10 */
    ".word 0x4BE90868\n\t" /* vadd.xyzw $vf1, $vf1, $vf9 */
    ".word 0x4BE910A8\n\t" /* vadd.xyzw $vf2, $vf2, $vf9 */
    ".word 0x4BE918E8\n\t" /* vadd.xyzw $vf3, $vf3, $vf9 */
    ".word 0x4BE92128\n\t" /* vadd.xyzw $vf4, $vf4, $vf9 */
    ".word 0x4BF4086F\n\t" /* vmini.xyzw $vf1, $vf1, $vf20 */
    ".word 0x4BF410AF\n\t" /* vmini.xyzw $vf2, $vf2, $vf20 */
    ".word 0x4BF418EF\n\t" /* vmini.xyzw $vf3, $vf3, $vf20 */
    ".word 0x4BF4212F\n\t" /* vmini.xyzw $vf4, $vf4, $vf20 */
    ".word 0x4BF3086B\n\t" /* vmax.xyzw $vf1, $vf1, $vf19 */
    ".word 0x4BF310AB\n\t" /* vmax.xyzw $vf2, $vf2, $vf19 */
    ".word 0x4BF318EB\n\t" /* vmax.xyzw $vf3, $vf3, $vf19 */
    ".word 0x4BF3212B\n\t" /* vmax.xyzw $vf4, $vf4, $vf19 */
    ".word 0x4BE1097C\n\t" /* vftoi0.xyzw $vf1, $vf1 */
    ".word 0x4BE2117C\n\t" /* vftoi0.xyzw $vf2, $vf2 */
    ".word 0x4BE3197C\n\t" /* vftoi0.xyzw $vf3, $vf3 */
    ".word 0x4BE4217C\n\t" /* vftoi0.xyzw $vf4, $vf4 */
    "sqc2 $vf1, 0x10($15)\n\t"
    "sqc2 $vf2, 0x40($15)\n\t"
    "sqc2 $vf3, 0x70($15)\n\t"
    "sqc2 $vf4, 0xA0($15)\n\t"
    "lq $6, 0x360($20)\n\t"
    "lw $2, 0x18($24)\n\t"
    "lw $3, 0x1C($24)\n\t"
    "lw $4, 0x20($24)\n\t"
    "lw $5, 0x24($24)\n\t"
    "and $2, $2, $10\n\t"
    "and $3, $3, $10\n\t"
    "and $4, $4, $10\n\t"
    "and $5, $5, $10\n\t"
    "pextlh $2, $0, $2\n\t"
    "pextlh $3, $0, $3\n\t"
    "pextlh $4, $0, $4\n\t"
    "pextlh $5, $0, $5\n\t"
    "psllw $2, $2, 16\n\t"
    "psllw $3, $3, 16\n\t"
    "psllw $4, $4, 16\n\t"
    "psllw $5, $5, 16\n\t"
    "psraw $2, $2, 16\n\t"
    "psraw $3, $3, 16\n\t"
    "psraw $4, $4, 16\n\t"
    "psraw $5, $5, 16\n\t"
    "pcpyld $2, $12, $2\n\t"
    "pcpyld $3, $12, $3\n\t"
    "pcpyld $4, $12, $4\n\t"
    "pcpyld $5, $12, $5\n\t"
    "paddw $2, $2, $6\n\t"
    "paddw $3, $3, $6\n\t"
    "paddw $4, $4, $6\n\t"
    "paddw $5, $5, $6\n\t"
    "qmtc2.ni $2, $vf1\n\t"
    "qmtc2.ni $3, $vf2\n\t"
    "qmtc2.ni $4, $vf3\n\t"
    "qmtc2.ni $5, $vf4\n\t"
    ".word 0x4BC1093E\n\t" /* vitof12.xyz $vf1, $vf1 */
    ".word 0x4BC2113E\n\t" /* vitof12.xyz $vf2, $vf2 */
    ".word 0x4BC3193E\n\t" /* vitof12.xyz $vf3, $vf3 */
    ".word 0x4BC4213E\n\t" /* vitof12.xyz $vf4, $vf4 */
    ".word 0x4BCF095B\n\t" /* vmulw.xyz $vf5, $vf1, $vf15w */
    ".word 0x4BD0119B\n\t" /* vmulw.xyz $vf6, $vf2, $vf16w */
    ".word 0x4BD119DB\n\t" /* vmulw.xyz $vf7, $vf3, $vf17w */
    ".word 0x4BD2221B\n\t" /* vmulw.xyz $vf8, $vf4, $vf18w */
    "sqc2 $vf5, 0x0($15)\n\t"
    "sqc2 $vf6, 0x30($15)\n\t"
    "sqc2 $vf7, 0x60($15)\n\t"
    "sqc2 $vf8, 0x90($15)\n\t"
    ".word 0x4BCF797D\n\t" /* vftoi4.xyz $vf15, $vf15 */
    ".word 0x4BD0817D\n\t" /* vftoi4.xyz $vf16, $vf16 */
    ".word 0x4BD1897D\n\t" /* vftoi4.xyz $vf17, $vf17 */
    ".word 0x4BD2917D\n\t" /* vftoi4.xyz $vf18, $vf18 */
    "qmfc2.ni $2, $vf15\n\t"
    "qmfc2.ni $3, $vf16\n\t"
    "qmfc2.ni $4, $vf17\n\t"
    "qmfc2.ni $5, $vf18\n\t"
    "pand $2, $2, $11\n\t"
    "pand $3, $3, $11\n\t"
    "pand $4, $4, $11\n\t"
    "pand $5, $5, $11\n\t"
    "ori $6, $0, 0x8000\n\t"
    "sq $2, 0x20($15)\n\t"
    "sq $3, 0x50($15)\n\t"
    "sq $4, 0x80($15)\n\t"
    "sq $5, 0xB0($15)\n\t"
    "sw $6, 0x2C($15)\n\t"
    "sw $6, 0x5C($15)\n\t"
    "addi $15, $15, 0xC0\n\t"
    "addi $14, $14, 0x4\n\t"
    ".LgCF8BC_%=:\n\t"
    "addi $19, $19, -0x1\n\t"
    "addi $2, $14, -0x14\n\t"
    "addi $24, $24, 0x28\n\t"
    "bgez $2, .LgCF8D8_%=\n\t"
    "addi $3, $3, 0x1\n\t"
    "bgtz $19, .LgCEA4C_%=\n\t"
    "nop\n\t"
    ".LgCF8D8_%=:\n\t"
    "lw $2, 0x1E4($20)\n\t"
    "add $2, $2, $14\n\t"
    "sw $2, 0x1E4($20)\n\t"
    "beqz $14, .LgCEA20_%=\n\t"
    "sll $4, $13, 11\n\t"
    "add $4, $20, $4\n\t"
    "addi $4, $4, 0x800\n\t"
    "lui $2, (0x1000A000 >> 16)\n\t"
    "ori $2, $2, (0x1000A000 & 0xFFFF)\n\t"
    ".LgCF8FC_%=:\n\t"
    "lw $3, 0x0($2)\n\t"
    "nop\n\t"
    "nop\n\t"
    "nop\n\t"
    "nop\n\t"
    "andi $3, $3, 0x100\n\t"
    "bne $0, $3, .LgCF8FC_%=\n\t"
    "lw $3, 0x290($20)\n\t"
    "sub $5, $15, $3\n\t"
    "addi $7, $5, -0x10\n\t"
    "blez $7, .LgCF94C_%=\n\t"
    "lbu $6, 0x7($3)\n\t"
    "dsrl $6, $6, 4\n\t"
    "dsll $6, $6, 4\n\t"
    "bnez $6, .LgCF940_%=\n\t"
    "divu $0, $7, $6\n\t"
    "break 0, 7\n\t"
    ".LgCF940_%=:\n\t"
    "mflo $7\n\t"
    "mflo $6\n\t"
    "sb $6, 0x0($3)\n\t"
    ".LgCF94C_%=:\n\t"
    "sub $7, $15, $4\n\t"
    "dsrl $7, $7, 4\n\t"
    "addi $7, $7, -0x1\n\t"
    "sh $7, 0x0($4)\n\t"
    "addiu $7, $0, 0x70\n\t"
    "sb $7, 0x3($4)\n\t"
    "lui $5, (0x80000000 >> 16)\n\t"
    "or $4, $5, $4\n\t"
    "addiu $5, $0, -0x1\n\t"
    "lw $6, 0x30($2)\n\t"
    "bnel $6, $5, .LgCF97C_%=\n\t"
    "sw $4, 0x30($2)\n\t"
    ".LgCF97C_%=:\n\t"
    "lui $4, (0xFFFFFFF3 >> 16)\n\t"
    "ori $4, $4, (0xFFFFFFF3 & 0xFFFF)\n\t"
    "sw $0, 0x20($2)\n\t"
    "and $4, $4, $3\n\t"
    "ori $4, $4, 0x105\n\t"
    "sw $4, 0x0($2)\n\t"
    "b .LgCEA20_%=\n\t"
    "nop\n\t"
    ".LgCF99C_%=:\n\t"
    ".set at\n\t"
    ".set reorder"
    : "+r"(n), "+r"(p)
    : "r"(q), "r"(y)
    : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$16", "$17", "$18", "$23", "$fp", "hi", "lo", "memory");
__asm__ volatile("lq $18, 0x3D0(%0)\n\tlq $17, 0x3E0(%0)\n\tlq $16, 0x3F0(%0)" : : "r"(q) : "memory");
        goto loop;
    }
    {
        s32 *d5 = D_00577270_d;
        d5[4] += *(s32 *)(w + 0x1E0);
        d5[3] += *(s32 *)(w + 0x1E4);
        if (*(s32 *)nb & 8) {
            __asm__("" : : "r"(d5)); /* steering: d5 lives across the branch, so %hi is not tied to it */
            gs_send_reg_packet_002B8B50();
        }
    }
end_wait:
    if (*(volatile u32 *)0x1000A000 & 0x100) goto end_wait;
    {
        s32 i3 = D_00405174;
        i3--;
        D_00405174 = i3;
    }
    return *(s32 *)(w + 0x334);
}

typedef unsigned int Q_002CFA58 __attribute__((mode(TI)));

extern u8 D_004055A0[];
extern u8 D_00404B80[];
extern s32 D_00577270[];
extern u8 D_005771A0[];
extern u32 D_00577FB0[];
extern u8 D_00488AA0[];

/* Draw routine (sibling of op_md0_onef): VU0/MMI vertex loops and DMA kicks are hand-written
 * blocks, the rest is C. The register pins, the empty asm, the split temporaries, the reuse of v3C
 * and the goto layout around x/y only reproduce the original register allocation, block order and
 * scheduling (steering). */
s32 md_draw_one8_002CFA58(u8 *a, u8 *b) {
    u8 pad[0xA0]; /* 0x20..0x60 is a matrix, the rest is unused */
    register u8 *w asm("$21");
    register u8 *q asm("$19");
    u8 *nb;
    register u8 *p asm("$25");
    u8 *g;
    u8 *h;
    register u8 *b2 asm("$16");
    register u8 *v7 asm("$7");
    register s32 n8 asm("$8");
    register s32 v38 asm("$3");
    register s32 v3C asm("$2");
    register s32 x38 asm("$4");
    register s32 idx asm("$3");
    register s32 *tbl asm("$5");
    register s32 v6 asm("$6");
    register s32 n asm("$24");
    register s32 c asm("$12");
    register s32 t asm("$13");
    register s32 flags asm("$14");
    register s32 x asm("$14");
    register s32 y asm("$12");
    register s32 e asm("$11");
    register u8 *uv asm("$2");
    register u8 *dst asm("$17");
    register s32 src asm("$20");
    register s32 src2 asm("$23");

    if (((s32 (*)(u8 *, s32, s32))return_zero_002C0598)(a, *(s32 *)(b + 0x34), 1)) return *(s32 *)(b + 0x34);
    __asm__ volatile(""); /* steering */
    idx = D_00405174;
    tbl = (s32 *)D_00588540;
    w = (u8 *)tbl[idx];
    idx++;
    D_00405174 = idx;
    tbl[idx] = (s32)(w + 0x2800);
    q = w;
    nb = w + 0x300;
    __asm__ volatile("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r"(nb), "r"(b) : "$2", "memory");
    __asm__ volatile("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r"(w + 0x310), "r"(b + 0x10) : "$2", "memory");
    __asm__ volatile("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r"(w + 0x320), "r"(b + 0x20) : "$2", "memory");
    __asm__ volatile("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r"(w + 0x330), "r"(b + 0x30) : "$2", "memory");
    __asm__ volatile("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r"(w + 0x340), "r"(b + 0x40) : "$2", "memory");
    b2 = nb;
    __asm__ volatile("sq $0, 0x1E0(%0)" : : "r"(q) : "memory");
    *(s32 *)(nb + 0x34) = (*(s32 *)(nb + 0x34) + 0x3F) & 0x0FFFFFC0;
    x38 = *(s32 *)(nb + 0x38);
    if (x38 == 0) { v3C = *(s32 *)(a + 8); v38 = (s32)(a + v3C); }
    else v38 = x38;
    v3C = *(s32 *)(nb + 0x3C);
    if (v3C == 0) v3C = (s32)(a + *(s32 *)(a + 0xC));
    *(s32 *)(nb + 0x38) = v38;
    *(s32 *)(nb + 0x3C) = v3C;
    v6 = *(s32 *)(nb + 0x18);
    __asm__ volatile(
        "daddu $2, %1, $0\n\t"
        "pextlb $2, $0, $2\n\t"
        "pextlh $2, $0, $2\n\t"
        "qmtc2.ni $2, $vf31\n\t"
        "lui $3, (0x3C000000 >> 16)\n\t"
        "pextlw $3, $3, $3\n\t"
        "pextlw $3, $3, $3\n\t"
        "qmtc2.ni $3, $vf30\n\t"
        ".word 0x4BFFF93C\n\t" /* vitof0.xyzw $vf31, $vf31 */
        ".word 0x4BFEFFEA\n\t" /* vmul.xyzw $vf31, $vf31, $vf30 */
        "sqc2 $vf31, 0x350(%0)\n\t"
        : : "r"(q), "r"(v6) : "$2", "$3", "memory");
    v7 = nb + 0x1C;
    __asm__ volatile(
        "lw $2, 0x0(%1)\n\t"
        "pextlb $2, $0, $2\n\t"
        "pextlh $2, $0, $2\n\t"
        "qmtc2.ni $2, $vf31\n\t"
        ".word 0x4BFFF93C\n\t" /* vitof0.xyzw $vf31, $vf31 */
        "sqc2 $vf31, 0x370(%0)\n\t"
        : : "r"(q), "r"(v7) : "$2", "memory");
    c = *(s32 *)(nb + 4);
    v3C = *(s16 *)(a + 0x12);
    v3C <<= 4;
    t = c + v3C;
    *(s32 *)(w + 0x394) = c;
    *(s32 *)(w + 0x390) = t;
    flags = *(s32 *)nb;
    if (!(flags & 0x40)) {
    __asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            ".word 0x4BFC033C\n\t" /* vmove.xyzw $vf28, $vf0 */
            "lui $9, (0xFFFF0000 >> 16)\n\t"
            "dsrl32 $9, $9, 0\n\t"
            "lw $2, 0x20(%1)\n\t"
            "lqc2 $vf24, 0x0($2)\n\t"
            "lqc2 $vf25, 0x10($2)\n\t"
            "lqc2 $vf26, 0x20($2)\n\t"
            "lqc2 $vf27, 0x30($2)\n\t"
            "lhu $10, 0x12(%0)\n\t"
            "lwu $8, 0x38(%1)\n\t"
            "lw $2, 0x44(%1)\n\t"
            "bnez $2, 6f\n\t"
            "lwu $7, 0x394(%2)\n\t"
            "lw $2, 0x20(%1)\n\t"
            "sw $2, 0x44(%1)\n\t"
            "blez $10, 10f\n\t"
            "3:\n\t"
            "lh $2, 0x4($8)\n\t"
            "and $2, $2, $9\n\t"
            "lh $3, 0x2($8)\n\t"
            "lh $4, 0x0($8)\n\t"
            "and $4, $4, $9\n\t"
            "dsll32 $3, $3, 0\n\t"
            "or $3, $3, $4\n\t"
            "pcpyld $2, $2, $3\n\t"
            "qmtc2.ni $2, $vf29\n\t"
            ".word 0x4BDCE93C\n\t" /* vitof0.xyz $vf28, $vf29 */
            ".word 0x4BFCC1BC\n\t" /* vmulax.xyzw ACC, $vf24, $vf28x */
            ".word 0x4BFCC8BD\n\t" /* vmadday.xyzw ACC, $vf25, $vf28y */
            ".word 0x4BFCD0BE\n\t" /* vmaddaz.xyzw ACC, $vf26, $vf28z */
            ".word 0x4BFCDFCB\n\t" /* vmaddw.xyzw $vf31, $vf27, $vf28w */
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            ".word 0x4BFF03BC\n\t" /* vdiv Q, $vf0w, $vf31w */
            "cfc2.ni $2, $vi17\n\t"
            ".set noreorder\n\t"
            "andi $2, $2, 0x11\n\t"
            "beqz $2, 4f\n\t"
            "sqc2 $vf0, 0x0($7)\n\t"
            "b 5f\n\t"
            "4:\n\t"
            "vwaitq\n\t"
            ".word 0x4BC0FF5C\n\t" /* vmulq.xyz $vf29, $vf31, Q */
            ".word 0x4A20075C\n\t" /* vmulq.w $vf29, $vf0, Q */
            "sqc2 $vf29, 0x0($7)\n\t"
            "5:\n\t"
            "addi $10, $10, -0x1\n\t"
            "addiu $8, $8, 0x6\n\t"
            "bgtz $10, 3b\n\t"
            "addiu $7, $7, 0x10\n\t"
            "b 10f\n\t"
            "nop\n\t"
            "6:\n\t"
            "lqc2 $vf20, 0x0($2)\n\t"
            "lqc2 $vf21, 0x10($2)\n\t"
            "lqc2 $vf22, 0x20($2)\n\t"
            "lqc2 $vf23, 0x30($2)\n\t"
            "blez $10, 10f\n\t"
            "7:\n\t"
            "lh $2, 0x4($8)\n\t"
            "and $2, $2, $9\n\t"
            "lh $3, 0x2($8)\n\t"
            "lh $4, 0x0($8)\n\t"
            "and $4, $4, $9\n\t"
            "dsll32 $3, $3, 0\n\t"
            "or $3, $3, $4\n\t"
            "pcpyld $2, $2, $3\n\t"
            "qmtc2.ni $2, $vf29\n\t"
            ".word 0x4BDCE93C\n\t" /* vitof0.xyz $vf28, $vf29 */
            ".word 0x4BFCC1BC\n\t" /* vmulax.xyzw ACC, $vf24, $vf28x */
            ".word 0x4BFCC8BD\n\t" /* vmadday.xyzw ACC, $vf25, $vf28y */
            ".word 0x4BFCD0BE\n\t" /* vmaddaz.xyzw ACC, $vf26, $vf28z */
            ".word 0x4BFCDFCB\n\t" /* vmaddw.xyzw $vf31, $vf27, $vf28w */
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            ".word 0x4BFF03BC\n\t" /* vdiv Q, $vf0w, $vf31w */
            "cfc2.ni $2, $vi17\n\t"
            ".set noreorder\n\t"
            "andi $2, $2, 0x11\n\t"
            "beqz $2, 8f\n\t"
            "sqc2 $vf0, 0x0($7)\n\t"
            "b 9f\n\t"
            "8:\n\t"
            ".word 0x4BFCA1BC\n\t" /* vmulax.xyzw ACC, $vf20, $vf28x */
            ".word 0x4BFCA8BD\n\t" /* vmadday.xyzw ACC, $vf21, $vf28y */
            ".word 0x4BFCB0BE\n\t" /* vmaddaz.xyzw ACC, $vf22, $vf28z */
            ".word 0x4BFCBF8B\n\t" /* vmaddw.xyzw $vf30, $vf23, $vf28w */
            "vwaitq\n\t"
            ".word 0x4BC0FF5C\n\t" /* vmulq.xyz $vf29, $vf31, Q */
            ".word 0x4A20075C\n\t" /* vmulq.w $vf29, $vf0, Q */
            ".word 0x4BFE03BC\n\t" /* vdiv Q, $vf0w, $vf30w */
            "vwaitq\n\t"
            ".word 0x4A40F75C\n\t" /* vmulq.z $vf29, $vf30, Q */
            "sqc2 $vf29, 0x0($7)\n\t"
            "9:\n\t"
            "addi $10, $10, -0x1\n\t"
            "addiu $8, $8, 0x6\n\t"
            "bgtz $10, 7b\n\t"
            "addiu $7, $7, 0x10\n\t"
            "10:\n\t"
            ".set at\n\t"
            ".set reorder"
        : : "r"(a), "r"(b2), "r"(q)
        : "$2", "$3", "$4", "$7", "$8", "$9", "$10");
        e = *(s16 *)(a + 0x14);
        if (e && !(v3C = flags & 0x20)) {
            dst = (u8 *)t;
            ((void (*)(u8 *, s32, s32))mat4_normalize_transpose_mul_002E17E8)(pad + 0x20, *(s32 *)(nb + 0x28), *(s32 *)(nb + 0x2C));
            __asm__ volatile("lqc2 $vf20, 0x0(%0)\n\tlqc2 $vf21, 0x10(%0)\n\tlqc2 $vf22, 0x20(%0)\n\tlqc2 $vf23, 0x30(%0)" : : "r"(pad + 0x20) : "memory");
            __asm__ volatile("lqc2 $vf24, 0x0(%0)\n\tlqc2 $vf25, 0x10(%0)\n\tlqc2 $vf26, 0x20(%0)\n\tlqc2 $vf27, 0x30(%0)" : : "r"(*(s32 *)(nb + 0x24)) : "memory");
            uv = *(u8 **)(nb + 0x3C);
            n = *(s16 *)(a + 0x14);
            if (n > 0) {
                x = *(s32 *)(w + 0x394);
                y = *(s32 *)(w + 0x390);
                do {
                __asm__ volatile(
                    "lui $9, (0xFFFF0000 >> 16)\n\t"
                    "dsrl32 $9, $9, 0\n\t"
                    "addiu $6, $0, 0x1000\n\t"
                    "lh $7, 0x4(%0)\n\t"
                    "and $7, $7, $9\n\t"
                    "dsll32 $6, $6, 0\n\t"
                    "or $6, $6, $7\n\t"
                    "lh $7, 0x2(%0)\n\t"
                    "lh $8, 0x0(%0)\n\t"
                    "and $8, $8, $9\n\t"
                    "dsll32 $7, $7, 0\n\t"
                    "or $7, $7, $8\n\t"
                    "pcpyld $6, $6, $7\n\t"
                    "qmtc2.ni $6, $vf29\n\t"
                    ".word 0x4BFEE93E\n\t" /* vitof12.xyzw $vf30, $vf29 */
                    ".word 0x4BFFFFEC\n\t" /* vsub.xyzw $vf31, $vf31, $vf31 */
                    ".word 0x4BFEA1BC\n\t" /* vmulax.xyzw ACC, $vf20, $vf30x */
                    ".word 0x4BFEA8BD\n\t" /* vmadday.xyzw ACC, $vf21, $vf30y */
                    ".word 0x4BFEB0BE\n\t" /* vmaddaz.xyzw ACC, $vf22, $vf30z */
                    ".word 0x4BFEBF8B\n\t" /* vmaddw.xyzw $vf30, $vf23, $vf30w */
                    ".word 0x4BFFF7AB\n\t" /* vmax.xyzw $vf30, $vf30, $vf31 */
                    ".word 0x4BFEC1BC\n\t" /* vmulax.xyzw ACC, $vf24, $vf30x */
                    ".word 0x4BFEC8BD\n\t" /* vmadday.xyzw ACC, $vf25, $vf30y */
                    ".word 0x4BFED0BE\n\t" /* vmaddaz.xyzw ACC, $vf26, $vf30z */
                    ".word 0x4BFEDF8B\n\t" /* vmaddw.xyzw $vf30, $vf27, $vf30w */
                    ".word 0x4BFFF7AB\n\t" /* vmax.xyzw $vf30, $vf30, $vf31 */
                    "sqc2 $vf30, 0x0(%1)"
                    : : "r"(uv), "r"(dst) : "$6", "$7", "$8", "$9");
                    dst += 0x10;
                    uv += 6;
                } while (--n > 0);
            } else {
                goto skip;
            }
            goto done;
        } else {
            goto plain;
        }
    } else {
        if (*(s32 *)(nb + 0x44) == 0) *(s32 *)(nb + 0x44) = *(s32 *)(nb + 0x20);
        ((void (*)(u8 *, u8 *, u8 *))omd_light_vertices_4point_s16_002E22E0)(a, nb, w);
        x = *(s32 *)(w + 0x394);
        y = *(s32 *)(w + 0x390);
        goto done;
    }
plain:
    x = c;
    y = t;
    goto done;
skip:
    x = *(s32 *)(w + 0x394);
    y = *(s32 *)(w + 0x390);
done:
    src = x;
    src2 = y;
    p = a + *(s32 *)(a + 4);
    g = D_005770F0;
    h = D_005771A0;
    *(u64 *)(w + 0x100) = 0x20000000;
    *(u64 *)(w + 0x108) = 0;
    *(u64 *)(w + 0x110) = 0x5000000000008001ULL;
    *(u64 *)(w + 0x118) = 0xEEEEE;
    *(u64 *)(w + 0x128) = 6;
    if (*(s16 *)(nb + 8)) {
        *(s32 *)(w + 0x130) = *(u8 *)(nb + 8);
        *(s32 *)(w + 0x134) = *(u8 *)(nb + 9);
    } else {
        *(s32 *)(w + 0x130) = a[0x16];
        *(s32 *)(w + 0x134) = a[0x17];
    }
    *(u64 *)(w + 0x138) = 0x42;
    *(Q_002CFA58 *)(w + 0x140) = *(Q_002CFA58 *)(h + 0x60);
    if (*(s32 *)nb & 8) {
        *(Q_002CFA58 *)(w + 0x150) = *(Q_002CFA58 *)(h + 0x30);
    } else {
        *(Q_002CFA58 *)(w + 0x150) = *(Q_002CFA58 *)(g + 0x30);
    }
    if (*(s32 *)a & 4) {
        *(u64 *)(w + 0x160) = 0;
    } else {
        *(u64 *)(w + 0x160) = 5;
    }
    *(u64 *)(w + 0x168) = 8;
    *(u64 *)(w + 0x2E0) = 0x1000000000008001ULL;
    *(u64 *)(w + 0x2E8) = 0xE;
    __asm__ volatile("lqc2 $vf27, 0x30(%0)\n\tlqc2 $vf28, 0x40(%0)\n\tlqc2 $vf29, 0x50(%0)" : : "r"(D_004055A0));
    *(u32 **)(w + 0x180) = D_00577FB0;
    __asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "lui $2, (0x1000D000 >> 16)\n\t"
            "ori $2, $2, (0x1000D000 & 0xFFFF)\n\t"
            "1:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, 1b\n\t"
            "addiu $3, $0, 0x7\n\t"
            "sw $3, 0x20($2)\n\t"
            "lw $4, 0x334(%0)\n\t"
            "sw $4, 0x10($2)\n\t"
            "addiu $5, %0, 0x100\n\t"
            "sw $5, 0x80($2)\n\t"
            "addiu $6, $0, 0x100\n\t"
            "sw $6, 0x0($2)\n\t"
            "sq $0, 0x2D0(%0)\n\t"
            "sw $4, 0x2D0(%0)\n\t"
            "sll $3, $3, 4\n\t"
            "add $3, $3, $4\n\t"
            "sw $3, 0x334(%0)\n\t"
            "lw $2, 0x344(%0)\n\t"
            "lqc2 $vf1, 0x30($2)\n\t"
            ".word 0x4BE103BC\n\t" /* vdiv Q, $vf0w, $vf1w */
            "vwaitq\n\t"
            ".word 0x4A40089C\n\t" /* vmulq.z $vf2, $vf1, Q */
            ".word 0x4A42117D\n\t" /* vftoi4.z $vf2, $vf2 */
            "qmfc2.ni $2, $vf2\n\t"
            "pexew $2, $2\n\t"
            "addiu $3, $0, 0x3000\n\t"
            "pdivw $2, $3\n\t"
            "lw $7, 0x180(%0)\n\t"
            "pmflo $2\n\t"
            "sltiu $3, $2, 0x1000\n\t"
            "bnez $3, 3f\n\t"
            "slt $4, $2, $0\n\t"
            "bnez $4, 2f\n\t"
            "addiu $2, $0, 0xFFF\n\t"
            "b 3f\n\t"
            "nop\n\t"
            "2:\n\t"
            "daddu $2, $0, $0\n\t"
            "3:\n\t"
            "sll $2, $2, 4\n\t"
            "add $7, $7, $2\n\t"
            "sw $7, 0x2D8(%0)\n\t"
            ".set at\n\t"
            ".set reorder"
        : : "r"(q)
        : "$2", "$3", "$4", "$5", "$6", "$7", "hi", "lo", "memory");
    next:
    {
        switch (*(s8 *)(p + 1)) {
        case 0:
        case 1:
            *(u64 *)(w + 0x1F0) = 0x6025C00000008001ULL;
            *(u64 *)(w + 0x1F8) = 0x414141;
            n = *(s16 *)(p + 2);
            D_00577270[1] += n;
            if (*(s8 *)(p + 1) == 1) goto err;
            p += 0x10;
            __asm__ volatile("sq $16, 0x3F0(%0)\n\tsq $17, 0x3E0(%0)\n\tsq $18, 0x3D0(%0)" : : "r"(q) : "memory");
            __asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "lw $18, 0x300(%2)\n\t"
            "daddu $17, %3, $0\n\t"
            "addiu $12, $0, 0x1000\n\t"
            "lui $10, (0xFFFF0000 >> 16)\n\t"
            "dsrl32 $10, $10, 0\n\t"
            "dsll32 $11, $10, 0\n\t"
            "or $11, $11, $10\n\t"
            "pcpyld $11, $10, $11\n\t"
            "lbu $2, 0x1F7(%2)\n\t"
            "srl $2, $2, 4\n\t"
            "sh $2, 0x2C2(%2)\n\t"
            "sll $2, $2, 4\n\t"
            "sh $2, 0x2C0(%2)\n\t"
            "daddu $13, $0, $0\n\t"
            "lui $2, (0x1000000 >> 16)\n\t"
            "lui $3, (0xFFFFFFFF >> 16)\n\t"
            "ori $3, $3, (0xFFFFFFFF & 0xFFFF)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlh $3, $0, $3\n\t"
            "qmtc2.ni $2, $vf19\n\t"
            "qmtc2.ni $3, $vf20\n\t"
            ".word 0x4BF3993C\n\t" /* vitof0.xyzw $vf19, $vf19 */
            ".word 0x4BF4A13C\n\t" /* vitof0.xyzw $vf20, $vf20 */
            "lw $3, 0x334(%2)\n\t"
            "sw $3, 0x2D4(%2)\n\t"
            "addiu $3, $3, 0x10\n\t"
            "sw $3, 0x334(%2)\n\t"
            "1:\n\t"
            "beqz %1, 11f\n\t"
            "andi $13, $13, 0x1\n\t"
            "sll $3, $13, 12\n\t"
            "add $15, %2, $3\n\t"
            "addi $15, $15, 0x800\n\t"
            "daddu $14, $0, $0\n\t"
            "2:\n\t"
            "daddu $8, $0, $0\n\t"
            "lhu $2, 0xC(%0)\n\t"
            "lhu $3, 0xE(%0)\n\t"
            "lhu $4, 0x10(%0)\n\t"
            "dsll $2, $2, 4\n\t"
            "dsll $3, $3, 4\n\t"
            "dsll $4, $4, 4\n\t"
            "add $2, $2, $17\n\t"
            "add $3, $3, $17\n\t"
            "add $4, $4, $17\n\t"
            "lqc2 $vf15, 0x0($2)\n\t"
            "lqc2 $vf16, 0x0($3)\n\t"
            "lqc2 $vf17, 0x0($4)\n\t"
            "andi $2, $18, 0x10\n\t"
            "beqz $2, 3f\n\t"
            "nop\n\t"
            ".word 0x4BF079EC\n\t" /* vsub.xyzw $vf7, $vf15, $vf16 */
            ".word 0x4BF08A2C\n\t" /* vsub.xyzw $vf8, $vf17, $vf16 */
            ".word 0x4BC83AFE\n\t" /* vopmula.xyz ACC, $vf7, $vf8 */
            ".word 0x4BC7426E\n\t" /* vopmsub.xyz $vf9, $vf8, $vf7 */
            ".word 0x4A49497D\n\t" /* vftoi4.z $vf9, $vf9 */
            "qmfc2.ni $6, $vf9\n\t"
            "pextuw $2, $0, $6\n\t"
            "sll $2, $2, 0\n\t"
            "bgez $2, 4f\n\t"
            "nop\n\t"
            "3:\n\t"
            "daddu $9, $0, $0\n\t"
            ".word 0x4BDB786C\n\t" /* vsub.xyz $vf1, $vf15, $vf27 */
            ".word 0x4BDB80AC\n\t" /* vsub.xyz $vf2, $vf16, $vf27 */
            ".word 0x4BDB88EC\n\t" /* vsub.xyz $vf3, $vf17, $vf27 */
            "vnop\n\t"
            ".word 0x4BC2096B\n\t" /* vmax.xyz $vf5, $vf1, $vf2 */
            ".word 0x4BC3296B\n\t" /* vmax.xyz $vf5, $vf5, $vf3 */
            ".word 0x4BC209AF\n\t" /* vmini.xyz $vf6, $vf1, $vf2 */
            ".word 0x4BC331AF\n\t" /* vmini.xyz $vf6, $vf6, $vf3 */
            ".word 0x4B9C29FF\n\t" /* vclipw.xy  $vf5, $vf28w */
            ".word 0x4B9C31FF\n\t" /* vclipw.xy  $vf6, $vf28w */
            ".word 0x4B9D29FF\n\t" /* vclipw.xy  $vf5, $vf29w */
            ".word 0x4B9D31FF\n\t" /* vclipw.xy  $vf6, $vf29w */
            "lui $2, (0x28514A >> 16)\n\t"
            "ori $2, $2, (0x28514A & 0xFFFF)\n\t"
            "addiu $3, $0, 0x810\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            ".word 0x4A5B29FF\n\t" /* vclipw.z   $vf5, $vf27w */
            ".word 0x4A5B31FF\n\t" /* vclipw.z   $vf6, $vf27w */
            "and $4, $4, $2\n\t"
            "bnez $4, 4f\n\t"
            "nop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            "and $4, $4, $3\n\t"
            "bnez $4, 4f\n\t"
            "nop\n\t"
            "qmfc2.ni $6, $vf21\n\t"
            "lw $2, 0x0(%0)\n\t"
            "lw $3, 0x4(%0)\n\t"
            "lw $4, 0x8(%0)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlb $4, $0, $4\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlh $3, $0, $3\n\t"
            "pextlh $4, $0, $4\n\t"
            "qmtc2.ni $2, $vf4\n\t"
            "qmtc2.ni $3, $vf5\n\t"
            "qmtc2.ni $4, $vf6\n\t"
            "lqc2 $vf9, 0x370(%2)\n\t"
            "lqc2 $vf10, 0x350(%2)\n\t"
            ".word 0x4BE4213C\n\t" /* vitof0.xyzw $vf4, $vf4 */
            ".word 0x4BE5293C\n\t" /* vitof0.xyzw $vf5, $vf5 */
            ".word 0x4BE6313C\n\t" /* vitof0.xyzw $vf6, $vf6 */
            ".word 0x4BEA206A\n\t" /* vmul.xyzw $vf1, $vf4, $vf10 */
            ".word 0x4BEA28AA\n\t" /* vmul.xyzw $vf2, $vf5, $vf10 */
            ".word 0x4BEA30EA\n\t" /* vmul.xyzw $vf3, $vf6, $vf10 */
            ".word 0x4BE90868\n\t" /* vadd.xyzw $vf1, $vf1, $vf9 */
            ".word 0x4BE910A8\n\t" /* vadd.xyzw $vf2, $vf2, $vf9 */
            ".word 0x4BE918E8\n\t" /* vadd.xyzw $vf3, $vf3, $vf9 */
            ".word 0x4BF4086F\n\t" /* vmini.xyzw $vf1, $vf1, $vf20 */
            ".word 0x4BF410AF\n\t" /* vmini.xyzw $vf2, $vf2, $vf20 */
            ".word 0x4BF418EF\n\t" /* vmini.xyzw $vf3, $vf3, $vf20 */
            ".word 0x4BF3086B\n\t" /* vmax.xyzw $vf1, $vf1, $vf19 */
            ".word 0x4BF310AB\n\t" /* vmax.xyzw $vf2, $vf2, $vf19 */
            ".word 0x4BF318EB\n\t" /* vmax.xyzw $vf3, $vf3, $vf19 */
            ".word 0x4BE1097C\n\t" /* vftoi0.xyzw $vf1, $vf1 */
            ".word 0x4BE2117C\n\t" /* vftoi0.xyzw $vf2, $vf2 */
            ".word 0x4BE3197C\n\t" /* vftoi0.xyzw $vf3, $vf3 */
            "sqc2 $vf1, 0x0($15)\n\t"
            "sqc2 $vf2, 0x20($15)\n\t"
            "sqc2 $vf3, 0x40($15)\n\t"
            ".word 0x4BCF797D\n\t" /* vftoi4.xyz $vf15, $vf15 */
            ".word 0x4BD0817D\n\t" /* vftoi4.xyz $vf16, $vf16 */
            ".word 0x4BD1897D\n\t" /* vftoi4.xyz $vf17, $vf17 */
            "qmfc2.ni $2, $vf15\n\t"
            "qmfc2.ni $3, $vf16\n\t"
            "qmfc2.ni $4, $vf17\n\t"
            "pand $2, $2, $11\n\t"
            "pand $3, $3, $11\n\t"
            "pand $4, $4, $11\n\t"
            "sq $2, 0x10($15)\n\t"
            "sq $3, 0x30($15)\n\t"
            "sq $4, 0x50($15)\n\t"
            "addi $15, $15, 0x60\n\t"
            "addi $14, $14, 0x1\n\t"
            "4:\n\t"
            "addi %1, %1, -0x1\n\t"
            "addi $2, $14, -0x8\n\t"
            "addi %0, %0, 0x14\n\t"
            "bgez $2, 5f\n\t"
            "addi $3, $3, 0x1\n\t"
            "bgtz %1, 2b\n\t"
            "nop\n\t"
            "5:\n\t"
            "lw $2, 0x1E0(%2)\n\t"
            "add $2, $2, $14\n\t"
            "sw $2, 0x1E0(%2)\n\t"
            "beqz $14, 1b\n\t"
            "sll $4, $13, 12\n\t"
            "add $4, %2, $4\n\t"
            "addi $4, $4, 0x800\n\t"
            "lui $2, (0x1000D000 >> 16)\n\t"
            "ori $2, $2, (0x1000D000 & 0xFFFF)\n\t"
            "6:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, 6b\n\t"
            "lhu $6, 0x2C2(%2)\n\t"
            "multu $6, $14\n\t"
            "sw $4, 0x80($2)\n\t"
            "lw $5, 0x334(%2)\n\t"
            "sw $5, 0x10($2)\n\t"
            "mflo $6\n\t"
            "sw $6, 0x20($2)\n\t"
            "sll $6, $6, 4\n\t"
            "add $6, $6, $5\n\t"
            "sw $6, 0x334(%2)\n\t"
            "addiu $4, $0, 0x100\n\t"
            "sw $4, 0x0($2)\n\t"
            "addi $13, $13, 0x1\n\t"
            "lw $3, 0x2D0(%2)\n\t"
            "sub $4, $6, $3\n\t"
            "lui $7, (0xF0000 >> 16)\n\t"
            "sltu $7, $4, $7\n\t"
            "bnez $7, 1b\n\t"
            "nop\n\t"
            "lw $6, 0x334(%2)\n\t"
            "lw $5, 0x2D4(%2)\n\t"
            "sub $2, $6, $5\n\t"
            "lhu $7, 0x2C0(%2)\n\t"
            "bnez $7, 7f\n\t"
            "div $0, $2, $7\n\t"
            "break 0, 7\n\t"
            "7:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $7, $1, 8f\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $2, $1, 8f\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            "8:\n\t"
            "mflo $2\n\t"
            "mflo $2\n\t"
            "beq $0, $2, 10f\n\t"
            "lui $7, (0x1000D000 >> 16)\n\t"
            "ori $7, $7, (0x1000D000 & 0xFFFF)\n\t"
            "9:\n\t"
            "lw $3, 0x0($7)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, 9b\n\t"
            "lq $3, 0x1F0(%2)\n\t"
            "sq $3, 0x0($5)\n\t"
            "ori $2, $2, 0x8000\n\t"
            "sw $2, 0x0($5)\n\t"
            "lw $4, 0x2D0(%2)\n\t"
            "sq $0, 0x0($4)\n\t"
            "sub $2, $6, $4\n\t"
            "srl $2, $2, 4\n\t"
            "addi $2, $2, -0x1\n\t"
            "sw $2, 0x0($4)\n\t"
            "addiu $2, $0, 0x2000\n\t"
            "sh $2, 0x2($4)\n\t"
            "lw $2, 0x2D8(%2)\n\t"
            "lw $3, 0x8($2)\n\t"
            "sw $4, 0x8($2)\n\t"
            "addiu $2, $2, 0x10\n\t"
            "sw $4, 0x4($3)\n\t"
            "sw $2, 0x4($4)\n\t"
            "sw $6, 0x2D0(%2)\n\t"
            "addiu $6, $6, 0x10\n\t"
            "sw $6, 0x334(%2)\n\t"
            "10:\n\t"
            "nop\n\t"
            "b 2b\n\t"
            "nop\n\t"
            "nop\n\t"
            "11:\n\t"
            "lw $6, 0x334(%2)\n\t"
            "lw $5, 0x2D4(%2)\n\t"
            "sub $2, $6, $5\n\t"
            "lhu $7, 0x2C0(%2)\n\t"
            "bnez $7, 12f\n\t"
            "div $0, $2, $7\n\t"
            "break 0, 7\n\t"
            "12:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $7, $1, 13f\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $2, $1, 13f\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            "13:\n\t"
            "mflo $2\n\t"
            "mflo $2\n\t"
            "bne $0, $2, 14f\n\t"
            "nop\n\t"
            "sw $5, 0x334(%2)\n\t"
            "b 16f\n\t"
            "14:\n\t"
            "lui $7, (0x10000000 >> 16)\n\t"
            "ori $7, $7, 0xD000\n\t"
            "15:\n\t"
            "lw $3, 0x0($7)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, 15b\n\t"
            "lq $3, 0x1F0(%2)\n\t"
            "sq $3, 0x0($5)\n\t"
            "ori $2, $2, 0x8000\n\t"
            "sw $2, 0x0($5)\n\t"
            "16:\n\t"
            ".set at\n\t"
            ".set reorder"
                : "+r"(p), "+r"(n)
                : "r"(q), "r"(src), "r"(src2)
                : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$16", "$17", "$18", "hi", "lo", "memory");
            __asm__ volatile("lq $18, 0x3D0(%0)\n\tlq $17, 0x3E0(%0)\n\tlq $16, 0x3F0(%0)" : : "r"(q) : "memory");
            goto next;
        case 2:
        case 3:
            *(u64 *)(w + 0x1F0) = 0x902DC00000008001ULL;
            *(s32 *)(w + 0x120) = *(s32 *)(p + 8) + *(u16 *)(nb + 0xC);
            *(u64 *)(w + 0x1F8) = 0x412412412ULL;
            *(s32 *)(w + 0x124) = *(s32 *)(p + 0xC) + (*(u16 *)(nb + 0xE) << 5);
            {
                register s32 x10 asm("$7") = *(s32 *)(nb + 0x10);
                register s32 x14 asm("$6") = *(s32 *)(nb + 0x14);
                register u8 *tbl asm("$8") = D_00404B80;
                __asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "sq $0, 0x360(%3)\n\t"
            "ld $2, 0x120(%3)\n\t"
            "dsra $2, $2, 24\n\t"
            "andi $3, $2, 0x3C\n\t"
            "dsra $2, $2, 4\n\t"
            "andi $4, $2, 0x3C\n\t"
            "add $3, $3, %2\n\t"
            "add $4, $4, %2\n\t"
            "lw $3, 0x0($3)\n\t"
            "lw $4, 0x0($4)\n\t"
            "dsll $5, $3, 16\n\t"
            "bnez $5, 1f\n\t"
            "div $0, %0, $5\n\t"
            "break 0, 7\n\t"
            "1:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $5, $1, 2f\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne %0, $1, 2f\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            "2:\n\t"
            "mflo %0\n\t"
            "mfhi $5\n\t"
            "dsra $5, $5, 4\n\t"
            "bnez $3, 3f\n\t"
            "div $0, $5, $3\n\t"
            "break 0, 7\n\t"
            "3:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $3, $1, 4f\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $5, $1, 4f\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            "4:\n\t"
            "mflo $5\n\t"
            "mflo $5\n\t"
            "sw $5, 0x360(%3)\n\t"
            "dsll $5, $4, 16\n\t"
            "bnez $5, 5f\n\t"
            "div $0, %1, $5\n\t"
            "break 0, 7\n\t"
            "5:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $5, $1, 6f\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne %1, $1, 6f\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            "6:\n\t"
            "mflo %1\n\t"
            "mfhi $5\n\t"
            "dsra $5, $5, 4\n\t"
            "bnez $4, 7f\n\t"
            "div $0, $5, $4\n\t"
            "break 0, 7\n\t"
            "7:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $4, $1, 8f\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $5, $1, 8f\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            "8:\n\t"
            "mflo $5\n\t"
            "mflo $5\n\t"
            "sw $5, 0x364(%3)\n\t"
            ".set at\n\t"
            ".set reorder"
                    : "+r"(x10), "+r"(x14), "+r"(tbl)
                    : "r"(q)
                    : "$2", "$3", "$4", "$5", "hi", "lo", "memory");
            }
            n = *(s16 *)(p + 2);
            D_00577270[1] += n;
            if (*(s8 *)(p + 1) == 3) goto err;
            p += 0x10;
            __asm__ volatile("sq $16, 0x3F0(%0)\n\tsq $17, 0x3E0(%0)\n\tsq $18, 0x3D0(%0)" : : "r"(q) : "memory");
            __asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "lw $18, 0x300(%2)\n\t"
            "daddu $17, %3, $0\n\t"
            "addiu $12, $0, 0x1000\n\t"
            "lui $10, (0xFFFF0000 >> 16)\n\t"
            "dsrl32 $10, $10, 0\n\t"
            "dsll32 $11, $10, 0\n\t"
            "or $11, $11, $10\n\t"
            "pcpyld $11, $10, $11\n\t"
            "lbu $2, 0x1F7(%2)\n\t"
            "srl $2, $2, 4\n\t"
            "sh $2, 0x2C2(%2)\n\t"
            "sll $2, $2, 4\n\t"
            "sh $2, 0x2C0(%2)\n\t"
            "daddu $13, $0, $0\n\t"
            "lui $2, (0x1000000 >> 16)\n\t"
            "lui $3, (0xFFFFFFFF >> 16)\n\t"
            "ori $3, $3, (0xFFFFFFFF & 0xFFFF)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlh $3, $0, $3\n\t"
            "qmtc2.ni $2, $vf19\n\t"
            "qmtc2.ni $3, $vf20\n\t"
            ".word 0x4BF3993C\n\t" /* vitof0.xyzw $vf19, $vf19 */
            ".word 0x4BF4A13C\n\t" /* vitof0.xyzw $vf20, $vf20 */
            "lui $2, (0x20000010 >> 16)\n\t"
            "lw $3, 0x334(%2)\n\t"
            "or $4, $3, $2\n\t"
            "lq $5, 0x2E0(%2)\n\t"
            "lq $6, 0x120(%2)\n\t"
            "sq $5, (0x20000000 & 0xFFFF)($4)\n\t"
            "sq $6, (0x20000010 & 0xFFFF)($4)\n\t"
            "addiu $3, $3, 0x20\n\t"
            "sw $3, 0x2D4(%2)\n\t"
            "addiu $3, $3, 0x10\n\t"
            "sw $3, 0x334(%2)\n\t"
            "1:\n\t"
            "beqz %1, 11f\n\t"
            "andi $13, $13, 0x1\n\t"
            "sll $3, $13, 12\n\t"
            "add $15, %2, $3\n\t"
            "addi $15, $15, 0x800\n\t"
            "daddu $14, $0, $0\n\t"
            "2:\n\t"
            "daddu $8, $0, $0\n\t"
            "lhu $2, 0xC(%0)\n\t"
            "lhu $3, 0xE(%0)\n\t"
            "lhu $4, 0x10(%0)\n\t"
            "dsll $2, $2, 4\n\t"
            "dsll $3, $3, 4\n\t"
            "dsll $4, $4, 4\n\t"
            "add $2, $2, $17\n\t"
            "add $3, $3, $17\n\t"
            "add $4, $4, $17\n\t"
            "lqc2 $vf15, 0x0($2)\n\t"
            "lqc2 $vf16, 0x0($3)\n\t"
            "lqc2 $vf17, 0x0($4)\n\t"
            "andi $2, $18, 0x10\n\t"
            "beqz $2, 3f\n\t"
            "nop\n\t"
            ".word 0x4BF079EC\n\t" /* vsub.xyzw $vf7, $vf15, $vf16 */
            ".word 0x4BF08A2C\n\t" /* vsub.xyzw $vf8, $vf17, $vf16 */
            ".word 0x4BC83AFE\n\t" /* vopmula.xyz ACC, $vf7, $vf8 */
            ".word 0x4BC7426E\n\t" /* vopmsub.xyz $vf9, $vf8, $vf7 */
            ".word 0x4A49497D\n\t" /* vftoi4.z $vf9, $vf9 */
            "qmfc2.ni $6, $vf9\n\t"
            "pextuw $2, $0, $6\n\t"
            "sll $2, $2, 0\n\t"
            "bgez $2, 4f\n\t"
            "nop\n\t"
            "3:\n\t"
            "daddu $9, $0, $0\n\t"
            ".word 0x4BDB786C\n\t" /* vsub.xyz $vf1, $vf15, $vf27 */
            ".word 0x4BDB80AC\n\t" /* vsub.xyz $vf2, $vf16, $vf27 */
            ".word 0x4BDB88EC\n\t" /* vsub.xyz $vf3, $vf17, $vf27 */
            "vnop\n\t"
            ".word 0x4BC2096B\n\t" /* vmax.xyz $vf5, $vf1, $vf2 */
            ".word 0x4BC3296B\n\t" /* vmax.xyz $vf5, $vf5, $vf3 */
            ".word 0x4BC209AF\n\t" /* vmini.xyz $vf6, $vf1, $vf2 */
            ".word 0x4BC331AF\n\t" /* vmini.xyz $vf6, $vf6, $vf3 */
            ".word 0x4B9C29FF\n\t" /* vclipw.xy  $vf5, $vf28w */
            ".word 0x4B9C31FF\n\t" /* vclipw.xy  $vf6, $vf28w */
            ".word 0x4B9D29FF\n\t" /* vclipw.xy  $vf5, $vf29w */
            ".word 0x4B9D31FF\n\t" /* vclipw.xy  $vf6, $vf29w */
            "lui $2, (0x28514A >> 16)\n\t"
            "ori $2, $2, (0x28514A & 0xFFFF)\n\t"
            "addiu $3, $0, 0x810\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            ".word 0x4A5B29FF\n\t" /* vclipw.z   $vf5, $vf27w */
            ".word 0x4A5B31FF\n\t" /* vclipw.z   $vf6, $vf27w */
            "and $4, $4, $2\n\t"
            "bnez $4, 4f\n\t"
            "nop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            "and $4, $4, $3\n\t"
            "bnez $4, 4f\n\t"
            "nop\n\t"
            "qmfc2.ni $6, $vf21\n\t"
            "lw $2, 0x0(%0)\n\t"
            "lw $3, 0x4(%0)\n\t"
            "lw $4, 0x8(%0)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlb $4, $0, $4\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlh $3, $0, $3\n\t"
            "pextlh $4, $0, $4\n\t"
            "qmtc2.ni $2, $vf4\n\t"
            "qmtc2.ni $3, $vf5\n\t"
            "qmtc2.ni $4, $vf6\n\t"
            "lqc2 $vf9, 0x370(%2)\n\t"
            "lqc2 $vf10, 0x350(%2)\n\t"
            ".word 0x4BE4213C\n\t" /* vitof0.xyzw $vf4, $vf4 */
            ".word 0x4BE5293C\n\t" /* vitof0.xyzw $vf5, $vf5 */
            ".word 0x4BE6313C\n\t" /* vitof0.xyzw $vf6, $vf6 */
            ".word 0x4BEA206A\n\t" /* vmul.xyzw $vf1, $vf4, $vf10 */
            ".word 0x4BEA28AA\n\t" /* vmul.xyzw $vf2, $vf5, $vf10 */
            ".word 0x4BEA30EA\n\t" /* vmul.xyzw $vf3, $vf6, $vf10 */
            ".word 0x4BE90868\n\t" /* vadd.xyzw $vf1, $vf1, $vf9 */
            ".word 0x4BE910A8\n\t" /* vadd.xyzw $vf2, $vf2, $vf9 */
            ".word 0x4BE918E8\n\t" /* vadd.xyzw $vf3, $vf3, $vf9 */
            ".word 0x4BF4086F\n\t" /* vmini.xyzw $vf1, $vf1, $vf20 */
            ".word 0x4BF410AF\n\t" /* vmini.xyzw $vf2, $vf2, $vf20 */
            ".word 0x4BF418EF\n\t" /* vmini.xyzw $vf3, $vf3, $vf20 */
            ".word 0x4BF3086B\n\t" /* vmax.xyzw $vf1, $vf1, $vf19 */
            ".word 0x4BF310AB\n\t" /* vmax.xyzw $vf2, $vf2, $vf19 */
            ".word 0x4BF318EB\n\t" /* vmax.xyzw $vf3, $vf3, $vf19 */
            ".word 0x4BE1097C\n\t" /* vftoi0.xyzw $vf1, $vf1 */
            ".word 0x4BE2117C\n\t" /* vftoi0.xyzw $vf2, $vf2 */
            ".word 0x4BE3197C\n\t" /* vftoi0.xyzw $vf3, $vf3 */
            "sqc2 $vf1, 0x10($15)\n\t"
            "sqc2 $vf2, 0x40($15)\n\t"
            "sqc2 $vf3, 0x70($15)\n\t"
            "lq $6, 0x360(%2)\n\t"
            "lw $2, 0x14(%0)\n\t"
            "lw $3, 0x18(%0)\n\t"
            "lw $4, 0x1C(%0)\n\t"
            "and $2, $2, $10\n\t"
            "and $3, $3, $10\n\t"
            "and $4, $4, $10\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlh $3, $0, $3\n\t"
            "pextlh $4, $0, $4\n\t"
            "psllw $2, $2, 16\n\t"
            "psllw $3, $3, 16\n\t"
            "psllw $4, $4, 16\n\t"
            "psraw $2, $2, 16\n\t"
            "psraw $3, $3, 16\n\t"
            "psraw $4, $4, 16\n\t"
            "pcpyld $2, $12, $2\n\t"
            "pcpyld $3, $12, $3\n\t"
            "pcpyld $4, $12, $4\n\t"
            "paddw $2, $2, $6\n\t"
            "paddw $3, $3, $6\n\t"
            "paddw $4, $4, $6\n\t"
            "qmtc2.ni $2, $vf1\n\t"
            "qmtc2.ni $3, $vf2\n\t"
            "qmtc2.ni $4, $vf3\n\t"
            ".word 0x4BC1093E\n\t" /* vitof12.xyz $vf1, $vf1 */
            ".word 0x4BC2113E\n\t" /* vitof12.xyz $vf2, $vf2 */
            ".word 0x4BC3193E\n\t" /* vitof12.xyz $vf3, $vf3 */
            ".word 0x4BCF091B\n\t" /* vmulw.xyz $vf4, $vf1, $vf15w */
            ".word 0x4BD0115B\n\t" /* vmulw.xyz $vf5, $vf2, $vf16w */
            ".word 0x4BD1199B\n\t" /* vmulw.xyz $vf6, $vf3, $vf17w */
            "sqc2 $vf4, 0x0($15)\n\t"
            "sqc2 $vf5, 0x30($15)\n\t"
            "sqc2 $vf6, 0x60($15)\n\t"
            ".word 0x4BCF797D\n\t" /* vftoi4.xyz $vf15, $vf15 */
            ".word 0x4BD0817D\n\t" /* vftoi4.xyz $vf16, $vf16 */
            ".word 0x4BD1897D\n\t" /* vftoi4.xyz $vf17, $vf17 */
            "qmfc2.ni $2, $vf15\n\t"
            "qmfc2.ni $3, $vf16\n\t"
            "qmfc2.ni $4, $vf17\n\t"
            "pand $2, $2, $11\n\t"
            "pand $3, $3, $11\n\t"
            "pand $4, $4, $11\n\t"
            "sq $2, 0x20($15)\n\t"
            "sq $3, 0x50($15)\n\t"
            "sq $4, 0x80($15)\n\t"
            "addi $15, $15, 0x90\n\t"
            "addi $14, $14, 0x1\n\t"
            "4:\n\t"
            "addi %1, %1, -0x1\n\t"
            "addi $2, $14, -0x8\n\t"
            "addi %0, %0, 0x20\n\t"
            "bgez $2, 5f\n\t"
            "addi $3, $3, 0x1\n\t"
            "bgtz %1, 2b\n\t"
            "nop\n\t"
            "5:\n\t"
            "lw $2, 0x1E0(%2)\n\t"
            "add $2, $2, $14\n\t"
            "sw $2, 0x1E0(%2)\n\t"
            "beqz $14, 1b\n\t"
            "sll $4, $13, 12\n\t"
            "add $4, %2, $4\n\t"
            "addi $4, $4, 0x800\n\t"
            "lui $2, (0x1000D000 >> 16)\n\t"
            "ori $2, $2, (0x1000D000 & 0xFFFF)\n\t"
            "6:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, 6b\n\t"
            "lhu $6, 0x2C2(%2)\n\t"
            "multu $6, $14\n\t"
            "sw $4, 0x80($2)\n\t"
            "lw $5, 0x334(%2)\n\t"
            "sw $5, 0x10($2)\n\t"
            "mflo $6\n\t"
            "sw $6, 0x20($2)\n\t"
            "sll $6, $6, 4\n\t"
            "add $6, $6, $5\n\t"
            "sw $6, 0x334(%2)\n\t"
            "addiu $4, $0, 0x100\n\t"
            "sw $4, 0x0($2)\n\t"
            "addi $13, $13, 0x1\n\t"
            "lw $3, 0x2D0(%2)\n\t"
            "sub $4, $6, $3\n\t"
            "lui $7, (0xF0000 >> 16)\n\t"
            "sltu $7, $4, $7\n\t"
            "bnez $7, 1b\n\t"
            "nop\n\t"
            "lw $6, 0x334(%2)\n\t"
            "lw $5, 0x2D4(%2)\n\t"
            "sub $2, $6, $5\n\t"
            "lhu $7, 0x2C0(%2)\n\t"
            "bnez $7, 7f\n\t"
            "div $0, $2, $7\n\t"
            "break 0, 7\n\t"
            "7:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $7, $1, 8f\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $2, $1, 8f\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            "8:\n\t"
            "mflo $2\n\t"
            "mflo $2\n\t"
            "beq $0, $2, 10f\n\t"
            "lui $7, (0x1000D000 >> 16)\n\t"
            "ori $7, $7, (0x1000D000 & 0xFFFF)\n\t"
            "9:\n\t"
            "lw $3, 0x0($7)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, 9b\n\t"
            "lq $3, 0x1F0(%2)\n\t"
            "sq $3, 0x0($5)\n\t"
            "ori $2, $2, 0x8000\n\t"
            "sw $2, 0x0($5)\n\t"
            "lw $4, 0x2D0(%2)\n\t"
            "sq $0, 0x0($4)\n\t"
            "sub $2, $6, $4\n\t"
            "srl $2, $2, 4\n\t"
            "addi $2, $2, -0x1\n\t"
            "sw $2, 0x0($4)\n\t"
            "addiu $2, $0, 0x2000\n\t"
            "sh $2, 0x2($4)\n\t"
            "lw $2, 0x2D8(%2)\n\t"
            "lw $3, 0x8($2)\n\t"
            "sw $4, 0x8($2)\n\t"
            "addiu $2, $2, 0x10\n\t"
            "sw $4, 0x4($3)\n\t"
            "sw $2, 0x4($4)\n\t"
            "sw $6, 0x2D0(%2)\n\t"
            "addiu $6, $6, 0x10\n\t"
            "sw $6, 0x334(%2)\n\t"
            "10:\n\t"
            "nop\n\t"
            "b 2b\n\t"
            "nop\n\t"
            "nop\n\t"
            "11:\n\t"
            "lw $6, 0x334(%2)\n\t"
            "lw $5, 0x2D4(%2)\n\t"
            "sub $2, $6, $5\n\t"
            "lhu $7, 0x2C0(%2)\n\t"
            "bnez $7, 12f\n\t"
            "div $0, $2, $7\n\t"
            "break 0, 7\n\t"
            "12:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $7, $1, 13f\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $2, $1, 13f\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            "13:\n\t"
            "mflo $2\n\t"
            "mflo $2\n\t"
            "bne $0, $2, 14f\n\t"
            "nop\n\t"
            "sw $5, 0x334(%2)\n\t"
            "b 16f\n\t"
            "14:\n\t"
            "lui $7, (0x10000000 >> 16)\n\t"
            "ori $7, $7, 0xD000\n\t"
            "15:\n\t"
            "lw $3, 0x0($7)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, 15b\n\t"
            "lq $3, 0x1F0(%2)\n\t"
            "sq $3, 0x0($5)\n\t"
            "ori $2, $2, 0x8000\n\t"
            "sw $2, 0x0($5)\n\t"
            "16:\n\t"
            ".set at\n\t"
            ".set reorder"
                : "+r"(p), "+r"(n)
                : "r"(q), "r"(src), "r"(src2)
                : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$16", "$17", "$18", "hi", "lo", "memory");
            __asm__ volatile("lq $18, 0x3D0(%0)\n\tlq $17, 0x3E0(%0)\n\tlq $16, 0x3F0(%0)" : : "r"(q) : "memory");
            goto next;
        case 4:
        case 5:
            *(u64 *)(w + 0x1F0) = 0x8026400000008001ULL;
            *(u64 *)(w + 0x1F8) = 0x41414141;
            n = *(s16 *)(p + 2);
            D_00577270[0] += n;
            if (*(s8 *)(p + 1) == 5) goto err;
            p += 0x10;
            __asm__ volatile("sq $16, 0x3F0(%0)\n\tsq $17, 0x3E0(%0)\n\tsq $18, 0x3D0(%0)" : : "r"(q) : "memory");
            __asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "lw $18, 0x300(%2)\n\t"
            "daddu $17, %3, $0\n\t"
            "addiu $12, $0, 0x1000\n\t"
            "lui $10, (0xFFFF0000 >> 16)\n\t"
            "dsrl32 $10, $10, 0\n\t"
            "dsll32 $11, $10, 0\n\t"
            "or $11, $11, $10\n\t"
            "pcpyld $11, $10, $11\n\t"
            "lbu $2, 0x1F7(%2)\n\t"
            "srl $2, $2, 4\n\t"
            "sh $2, 0x2C2(%2)\n\t"
            "sll $2, $2, 4\n\t"
            "sh $2, 0x2C0(%2)\n\t"
            "daddu $13, $0, $0\n\t"
            "lui $2, (0x1000000 >> 16)\n\t"
            "lui $3, (0xFFFFFFFF >> 16)\n\t"
            "ori $3, $3, (0xFFFFFFFF & 0xFFFF)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlh $3, $0, $3\n\t"
            "qmtc2.ni $2, $vf19\n\t"
            "qmtc2.ni $3, $vf20\n\t"
            ".word 0x4BF3993C\n\t" /* vitof0.xyzw $vf19, $vf19 */
            ".word 0x4BF4A13C\n\t" /* vitof0.xyzw $vf20, $vf20 */
            "lw $3, 0x334(%2)\n\t"
            "sw $3, 0x2D4(%2)\n\t"
            "addiu $3, $3, 0x10\n\t"
            "sw $3, 0x334(%2)\n\t"
            "1:\n\t"
            "beqz %1, 11f\n\t"
            "andi $13, $13, 0x1\n\t"
            "sll $3, $13, 12\n\t"
            "add $15, %2, $3\n\t"
            "addi $15, $15, 0x800\n\t"
            "daddu $14, $0, $0\n\t"
            "2:\n\t"
            "daddu $8, $0, $0\n\t"
            "lhu $2, 0x10(%0)\n\t"
            "lhu $3, 0x12(%0)\n\t"
            "lhu $4, 0x14(%0)\n\t"
            "lhu $5, 0x16(%0)\n\t"
            "dsll $2, $2, 4\n\t"
            "dsll $3, $3, 4\n\t"
            "dsll $4, $4, 4\n\t"
            "dsll $5, $5, 4\n\t"
            "add $2, $2, $17\n\t"
            "add $3, $3, $17\n\t"
            "add $4, $4, $17\n\t"
            "add $5, $5, $17\n\t"
            "lqc2 $vf15, 0x0($2)\n\t"
            "lqc2 $vf16, 0x0($3)\n\t"
            "lqc2 $vf17, 0x0($4)\n\t"
            "lqc2 $vf18, 0x0($5)\n\t"
            "andi $2, $18, 0x10\n\t"
            "beqz $2, 3f\n\t"
            "nop\n\t"
            ".word 0x4BF079EC\n\t" /* vsub.xyzw $vf7, $vf15, $vf16 */
            ".word 0x4BF08A2C\n\t" /* vsub.xyzw $vf8, $vf17, $vf16 */
            ".word 0x4BC83AFE\n\t" /* vopmula.xyz ACC, $vf7, $vf8 */
            ".word 0x4BC7426E\n\t" /* vopmsub.xyz $vf9, $vf8, $vf7 */
            ".word 0x4A49497D\n\t" /* vftoi4.z $vf9, $vf9 */
            "qmfc2.ni $6, $vf9\n\t"
            "pextuw $2, $0, $6\n\t"
            "sll $2, $2, 0\n\t"
            "bgez $2, 4f\n\t"
            "nop\n\t"
            "3:\n\t"
            "daddu $9, $0, $0\n\t"
            ".word 0x4BDB786C\n\t" /* vsub.xyz $vf1, $vf15, $vf27 */
            ".word 0x4BDB80AC\n\t" /* vsub.xyz $vf2, $vf16, $vf27 */
            ".word 0x4BDB88EC\n\t" /* vsub.xyz $vf3, $vf17, $vf27 */
            ".word 0x4BDB912C\n\t" /* vsub.xyz $vf4, $vf18, $vf27 */
            ".word 0x4BC2096B\n\t" /* vmax.xyz $vf5, $vf1, $vf2 */
            ".word 0x4BC3296B\n\t" /* vmax.xyz $vf5, $vf5, $vf3 */
            ".word 0x4BC4296B\n\t" /* vmax.xyz $vf5, $vf5, $vf4 */
            ".word 0x4BC209AF\n\t" /* vmini.xyz $vf6, $vf1, $vf2 */
            ".word 0x4BC331AF\n\t" /* vmini.xyz $vf6, $vf6, $vf3 */
            ".word 0x4BC431AF\n\t" /* vmini.xyz $vf6, $vf6, $vf4 */
            ".word 0x4B9C29FF\n\t" /* vclipw.xy  $vf5, $vf28w */
            ".word 0x4B9C31FF\n\t" /* vclipw.xy  $vf6, $vf28w */
            ".word 0x4B9D29FF\n\t" /* vclipw.xy  $vf5, $vf29w */
            ".word 0x4B9D31FF\n\t" /* vclipw.xy  $vf6, $vf29w */
            "lui $2, (0x28514A >> 16)\n\t"
            "ori $2, $2, (0x28514A & 0xFFFF)\n\t"
            "addiu $3, $0, 0x810\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            ".word 0x4A5B29FF\n\t" /* vclipw.z   $vf5, $vf27w */
            ".word 0x4A5B31FF\n\t" /* vclipw.z   $vf6, $vf27w */
            "and $4, $4, $2\n\t"
            "bnez $4, 4f\n\t"
            "nop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            "and $4, $4, $3\n\t"
            "bnez $4, 4f\n\t"
            "nop\n\t"
            "qmfc2.ni $6, $vf21\n\t"
            "lw $2, 0x0(%0)\n\t"
            "lw $3, 0x4(%0)\n\t"
            "lw $4, 0x8(%0)\n\t"
            "lw $5, 0xC(%0)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlb $4, $0, $4\n\t"
            "pextlb $5, $0, $5\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlh $3, $0, $3\n\t"
            "pextlh $4, $0, $4\n\t"
            "pextlh $5, $0, $5\n\t"
            "qmtc2.ni $2, $vf5\n\t"
            "qmtc2.ni $3, $vf6\n\t"
            "qmtc2.ni $4, $vf7\n\t"
            "qmtc2.ni $5, $vf8\n\t"
            "lqc2 $vf9, 0x370(%2)\n\t"
            "lqc2 $vf10, 0x350(%2)\n\t"
            ".word 0x4BE5293C\n\t" /* vitof0.xyzw $vf5, $vf5 */
            ".word 0x4BE6313C\n\t" /* vitof0.xyzw $vf6, $vf6 */
            ".word 0x4BE7393C\n\t" /* vitof0.xyzw $vf7, $vf7 */
            ".word 0x4BE8413C\n\t" /* vitof0.xyzw $vf8, $vf8 */
            ".word 0x4BEA286A\n\t" /* vmul.xyzw $vf1, $vf5, $vf10 */
            ".word 0x4BEA30AA\n\t" /* vmul.xyzw $vf2, $vf6, $vf10 */
            ".word 0x4BEA38EA\n\t" /* vmul.xyzw $vf3, $vf7, $vf10 */
            ".word 0x4BEA412A\n\t" /* vmul.xyzw $vf4, $vf8, $vf10 */
            ".word 0x4BE90868\n\t" /* vadd.xyzw $vf1, $vf1, $vf9 */
            ".word 0x4BE910A8\n\t" /* vadd.xyzw $vf2, $vf2, $vf9 */
            ".word 0x4BE918E8\n\t" /* vadd.xyzw $vf3, $vf3, $vf9 */
            ".word 0x4BE92128\n\t" /* vadd.xyzw $vf4, $vf4, $vf9 */
            ".word 0x4BF4086F\n\t" /* vmini.xyzw $vf1, $vf1, $vf20 */
            ".word 0x4BF410AF\n\t" /* vmini.xyzw $vf2, $vf2, $vf20 */
            ".word 0x4BF418EF\n\t" /* vmini.xyzw $vf3, $vf3, $vf20 */
            ".word 0x4BF4212F\n\t" /* vmini.xyzw $vf4, $vf4, $vf20 */
            ".word 0x4BF3086B\n\t" /* vmax.xyzw $vf1, $vf1, $vf19 */
            ".word 0x4BF310AB\n\t" /* vmax.xyzw $vf2, $vf2, $vf19 */
            ".word 0x4BF318EB\n\t" /* vmax.xyzw $vf3, $vf3, $vf19 */
            ".word 0x4BF3212B\n\t" /* vmax.xyzw $vf4, $vf4, $vf19 */
            ".word 0x4BE1097C\n\t" /* vftoi0.xyzw $vf1, $vf1 */
            ".word 0x4BE2117C\n\t" /* vftoi0.xyzw $vf2, $vf2 */
            ".word 0x4BE3197C\n\t" /* vftoi0.xyzw $vf3, $vf3 */
            ".word 0x4BE4217C\n\t" /* vftoi0.xyzw $vf4, $vf4 */
            "sqc2 $vf1, 0x0($15)\n\t"
            "sqc2 $vf2, 0x20($15)\n\t"
            "sqc2 $vf3, 0x40($15)\n\t"
            "sqc2 $vf4, 0x60($15)\n\t"
            ".word 0x4BCF797D\n\t" /* vftoi4.xyz $vf15, $vf15 */
            ".word 0x4BD0817D\n\t" /* vftoi4.xyz $vf16, $vf16 */
            ".word 0x4BD1897D\n\t" /* vftoi4.xyz $vf17, $vf17 */
            ".word 0x4BD2917D\n\t" /* vftoi4.xyz $vf18, $vf18 */
            "qmfc2.ni $2, $vf15\n\t"
            "qmfc2.ni $3, $vf16\n\t"
            "qmfc2.ni $4, $vf17\n\t"
            "qmfc2.ni $5, $vf18\n\t"
            "pand $2, $2, $11\n\t"
            "pand $3, $3, $11\n\t"
            "pand $4, $4, $11\n\t"
            "pand $5, $5, $11\n\t"
            "ori $6, $0, 0x8000\n\t"
            "sq $2, 0x10($15)\n\t"
            "sq $3, 0x30($15)\n\t"
            "sq $4, 0x50($15)\n\t"
            "sq $5, 0x70($15)\n\t"
            "sw $6, 0x1C($15)\n\t"
            "sw $6, 0x3C($15)\n\t"
            "addi $15, $15, 0x80\n\t"
            "addi $14, $14, 0x1\n\t"
            "4:\n\t"
            "addi %1, %1, -0x1\n\t"
            "addi $2, $14, -0x8\n\t"
            "addi %0, %0, 0x18\n\t"
            "bgez $2, 5f\n\t"
            "addi $3, $3, 0x1\n\t"
            "bgtz %1, 2b\n\t"
            "nop\n\t"
            "5:\n\t"
            "lw $2, 0x1E4(%2)\n\t"
            "add $2, $2, $14\n\t"
            "sw $2, 0x1E4(%2)\n\t"
            "beqz $14, 1b\n\t"
            "sll $4, $13, 12\n\t"
            "add $4, %2, $4\n\t"
            "addi $4, $4, 0x800\n\t"
            "lui $2, (0x1000D000 >> 16)\n\t"
            "ori $2, $2, (0x1000D000 & 0xFFFF)\n\t"
            "6:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, 6b\n\t"
            "lhu $6, 0x2C2(%2)\n\t"
            "multu $6, $14\n\t"
            "sw $4, 0x80($2)\n\t"
            "lw $5, 0x334(%2)\n\t"
            "sw $5, 0x10($2)\n\t"
            "mflo $6\n\t"
            "sw $6, 0x20($2)\n\t"
            "sll $6, $6, 4\n\t"
            "add $6, $6, $5\n\t"
            "sw $6, 0x334(%2)\n\t"
            "addiu $4, $0, 0x100\n\t"
            "sw $4, 0x0($2)\n\t"
            "addi $13, $13, 0x1\n\t"
            "lw $3, 0x2D0(%2)\n\t"
            "sub $4, $6, $3\n\t"
            "lui $7, (0xF0000 >> 16)\n\t"
            "sltu $7, $4, $7\n\t"
            "bnez $7, 1b\n\t"
            "nop\n\t"
            "lw $6, 0x334(%2)\n\t"
            "lw $5, 0x2D4(%2)\n\t"
            "sub $2, $6, $5\n\t"
            "lhu $7, 0x2C0(%2)\n\t"
            "bnez $7, 7f\n\t"
            "div $0, $2, $7\n\t"
            "break 0, 7\n\t"
            "7:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $7, $1, 8f\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $2, $1, 8f\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            "8:\n\t"
            "mflo $2\n\t"
            "mflo $2\n\t"
            "beq $0, $2, 10f\n\t"
            "lui $7, (0x1000D000 >> 16)\n\t"
            "ori $7, $7, (0x1000D000 & 0xFFFF)\n\t"
            "9:\n\t"
            "lw $3, 0x0($7)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, 9b\n\t"
            "lq $3, 0x1F0(%2)\n\t"
            "sq $3, 0x0($5)\n\t"
            "ori $2, $2, 0x8000\n\t"
            "sw $2, 0x0($5)\n\t"
            "lw $4, 0x2D0(%2)\n\t"
            "sq $0, 0x0($4)\n\t"
            "sub $2, $6, $4\n\t"
            "srl $2, $2, 4\n\t"
            "addi $2, $2, -0x1\n\t"
            "sw $2, 0x0($4)\n\t"
            "addiu $2, $0, 0x2000\n\t"
            "sh $2, 0x2($4)\n\t"
            "lw $2, 0x2D8(%2)\n\t"
            "lw $3, 0x8($2)\n\t"
            "sw $4, 0x8($2)\n\t"
            "addiu $2, $2, 0x10\n\t"
            "sw $4, 0x4($3)\n\t"
            "sw $2, 0x4($4)\n\t"
            "sw $6, 0x2D0(%2)\n\t"
            "addiu $6, $6, 0x10\n\t"
            "sw $6, 0x334(%2)\n\t"
            "10:\n\t"
            "nop\n\t"
            "b 2b\n\t"
            "nop\n\t"
            "nop\n\t"
            "11:\n\t"
            "lw $6, 0x334(%2)\n\t"
            "lw $5, 0x2D4(%2)\n\t"
            "sub $2, $6, $5\n\t"
            "lhu $7, 0x2C0(%2)\n\t"
            "bnez $7, 12f\n\t"
            "div $0, $2, $7\n\t"
            "break 0, 7\n\t"
            "12:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $7, $1, 13f\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $2, $1, 13f\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            "13:\n\t"
            "mflo $2\n\t"
            "mflo $2\n\t"
            "bne $0, $2, 14f\n\t"
            "nop\n\t"
            "sw $5, 0x334(%2)\n\t"
            "b 16f\n\t"
            "14:\n\t"
            "lui $7, (0x10000000 >> 16)\n\t"
            "ori $7, $7, 0xD000\n\t"
            "15:\n\t"
            "lw $3, 0x0($7)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, 15b\n\t"
            "lq $3, 0x1F0(%2)\n\t"
            "sq $3, 0x0($5)\n\t"
            "ori $2, $2, 0x8000\n\t"
            "sw $2, 0x0($5)\n\t"
            "16:\n\t"
            ".set at\n\t"
            ".set reorder"
                : "+r"(p), "+r"(n)
                : "r"(q), "r"(src), "r"(src2)
                : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$16", "$17", "$18", "hi", "lo", "memory");
            __asm__ volatile("lq $18, 0x3D0(%0)\n\tlq $17, 0x3E0(%0)\n\tlq $16, 0x3F0(%0)" : : "r"(q) : "memory");
            goto next;
        case 6:
        case 7:
            *(u64 *)(w + 0x1F0) = 0xC02E400000008001ULL;
            *(s32 *)(w + 0x120) = *(s32 *)(p + 8) + *(u16 *)(nb + 0xC);
            *(u64 *)(w + 0x1F8) = 0x412412412412ULL;
            *(s32 *)(w + 0x124) = *(s32 *)(p + 0xC) + (*(u16 *)(nb + 0xE) << 5);
            {
                register s32 x10 asm("$7") = *(s32 *)(nb + 0x10);
                register s32 x14 asm("$6") = *(s32 *)(nb + 0x14);
                register u8 *tbl asm("$8") = D_00404B80;
                __asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "sq $0, 0x360(%3)\n\t"
            "ld $2, 0x120(%3)\n\t"
            "dsra $2, $2, 24\n\t"
            "andi $3, $2, 0x3C\n\t"
            "dsra $2, $2, 4\n\t"
            "andi $4, $2, 0x3C\n\t"
            "add $3, $3, %2\n\t"
            "add $4, $4, %2\n\t"
            "lw $3, 0x0($3)\n\t"
            "lw $4, 0x0($4)\n\t"
            "dsll $5, $3, 16\n\t"
            "bnez $5, 1f\n\t"
            "div $0, %0, $5\n\t"
            "break 0, 7\n\t"
            "1:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $5, $1, 2f\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne %0, $1, 2f\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            "2:\n\t"
            "mflo %0\n\t"
            "mfhi $5\n\t"
            "dsra $5, $5, 4\n\t"
            "bnez $3, 3f\n\t"
            "div $0, $5, $3\n\t"
            "break 0, 7\n\t"
            "3:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $3, $1, 4f\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $5, $1, 4f\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            "4:\n\t"
            "mflo $5\n\t"
            "mflo $5\n\t"
            "sw $5, 0x360(%3)\n\t"
            "dsll $5, $4, 16\n\t"
            "bnez $5, 5f\n\t"
            "div $0, %1, $5\n\t"
            "break 0, 7\n\t"
            "5:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $5, $1, 6f\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne %1, $1, 6f\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            "6:\n\t"
            "mflo %1\n\t"
            "mfhi $5\n\t"
            "dsra $5, $5, 4\n\t"
            "bnez $4, 7f\n\t"
            "div $0, $5, $4\n\t"
            "break 0, 7\n\t"
            "7:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $4, $1, 8f\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $5, $1, 8f\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            "8:\n\t"
            "mflo $5\n\t"
            "mflo $5\n\t"
            "sw $5, 0x364(%3)\n\t"
            ".set at\n\t"
            ".set reorder"
                    : "+r"(x10), "+r"(x14), "+r"(tbl)
                    : "r"(q)
                    : "$2", "$3", "$4", "$5", "hi", "lo", "memory");
            }
            n = *(s16 *)(p + 2);
            D_00577270[0] += n;
            if (*(s8 *)(p + 1) == 7) goto err;
            p += 0x10;
            __asm__ volatile("sq $16, 0x3F0(%0)\n\tsq $17, 0x3E0(%0)\n\tsq $18, 0x3D0(%0)" : : "r"(q) : "memory");
            __asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "lw $18, 0x300(%2)\n\t"
            "daddu $17, %3, $0\n\t"
            "addiu $12, $0, 0x1000\n\t"
            "lui $10, (0xFFFF0000 >> 16)\n\t"
            "dsrl32 $10, $10, 0\n\t"
            "dsll32 $11, $10, 0\n\t"
            "or $11, $11, $10\n\t"
            "pcpyld $11, $10, $11\n\t"
            "lbu $2, 0x1F7(%2)\n\t"
            "srl $2, $2, 4\n\t"
            "sh $2, 0x2C2(%2)\n\t"
            "sll $2, $2, 4\n\t"
            "sh $2, 0x2C0(%2)\n\t"
            "daddu $13, $0, $0\n\t"
            "lui $2, (0x1000000 >> 16)\n\t"
            "lui $3, (0xFFFFFFFF >> 16)\n\t"
            "ori $3, $3, (0xFFFFFFFF & 0xFFFF)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlh $3, $0, $3\n\t"
            "qmtc2.ni $2, $vf19\n\t"
            "qmtc2.ni $3, $vf20\n\t"
            ".word 0x4BF3993C\n\t" /* vitof0.xyzw $vf19, $vf19 */
            ".word 0x4BF4A13C\n\t" /* vitof0.xyzw $vf20, $vf20 */
            "lui $2, (0x20000010 >> 16)\n\t"
            "lw $3, 0x334(%2)\n\t"
            "or $4, $3, $2\n\t"
            "lq $5, 0x2E0(%2)\n\t"
            "lq $6, 0x120(%2)\n\t"
            "sq $5, (0x20000000 & 0xFFFF)($4)\n\t"
            "sq $6, (0x20000010 & 0xFFFF)($4)\n\t"
            "addiu $3, $3, 0x20\n\t"
            "sw $3, 0x2D4(%2)\n\t"
            "addiu $3, $3, 0x10\n\t"
            "sw $3, 0x334(%2)\n\t"
            "1:\n\t"
            "beqz %1, 11f\n\t"
            "andi $13, $13, 0x1\n\t"
            "sll $3, $13, 12\n\t"
            "add $15, %2, $3\n\t"
            "addi $15, $15, 0x800\n\t"
            "daddu $14, $0, $0\n\t"
            "2:\n\t"
            "daddu $8, $0, $0\n\t"
            "lhu $2, 0x10(%0)\n\t"
            "lhu $3, 0x12(%0)\n\t"
            "lhu $4, 0x14(%0)\n\t"
            "lhu $5, 0x16(%0)\n\t"
            "dsll $2, $2, 4\n\t"
            "dsll $3, $3, 4\n\t"
            "dsll $4, $4, 4\n\t"
            "dsll $5, $5, 4\n\t"
            "add $2, $2, $17\n\t"
            "add $3, $3, $17\n\t"
            "add $4, $4, $17\n\t"
            "add $5, $5, $17\n\t"
            "lqc2 $vf15, 0x0($2)\n\t"
            "lqc2 $vf16, 0x0($3)\n\t"
            "lqc2 $vf17, 0x0($4)\n\t"
            "lqc2 $vf18, 0x0($5)\n\t"
            "andi $2, $18, 0x10\n\t"
            "beqz $2, 3f\n\t"
            "nop\n\t"
            ".word 0x4BF079EC\n\t" /* vsub.xyzw $vf7, $vf15, $vf16 */
            ".word 0x4BF08A2C\n\t" /* vsub.xyzw $vf8, $vf17, $vf16 */
            ".word 0x4BC83AFE\n\t" /* vopmula.xyz ACC, $vf7, $vf8 */
            ".word 0x4BC7426E\n\t" /* vopmsub.xyz $vf9, $vf8, $vf7 */
            ".word 0x4A49497D\n\t" /* vftoi4.z $vf9, $vf9 */
            "qmfc2.ni $6, $vf9\n\t"
            "pextuw $2, $0, $6\n\t"
            "sll $2, $2, 0\n\t"
            "bgez $2, 4f\n\t"
            "nop\n\t"
            "3:\n\t"
            "daddu $9, $0, $0\n\t"
            ".word 0x4BDB786C\n\t" /* vsub.xyz $vf1, $vf15, $vf27 */
            ".word 0x4BDB80AC\n\t" /* vsub.xyz $vf2, $vf16, $vf27 */
            ".word 0x4BDB88EC\n\t" /* vsub.xyz $vf3, $vf17, $vf27 */
            ".word 0x4BDB912C\n\t" /* vsub.xyz $vf4, $vf18, $vf27 */
            ".word 0x4BC2096B\n\t" /* vmax.xyz $vf5, $vf1, $vf2 */
            ".word 0x4BC3296B\n\t" /* vmax.xyz $vf5, $vf5, $vf3 */
            ".word 0x4BC4296B\n\t" /* vmax.xyz $vf5, $vf5, $vf4 */
            ".word 0x4BC209AF\n\t" /* vmini.xyz $vf6, $vf1, $vf2 */
            ".word 0x4BC331AF\n\t" /* vmini.xyz $vf6, $vf6, $vf3 */
            ".word 0x4BC431AF\n\t" /* vmini.xyz $vf6, $vf6, $vf4 */
            ".word 0x4B9C29FF\n\t" /* vclipw.xy  $vf5, $vf28w */
            ".word 0x4B9C31FF\n\t" /* vclipw.xy  $vf6, $vf28w */
            ".word 0x4B9D29FF\n\t" /* vclipw.xy  $vf5, $vf29w */
            ".word 0x4B9D31FF\n\t" /* vclipw.xy  $vf6, $vf29w */
            "lui $2, (0x28514A >> 16)\n\t"
            "ori $2, $2, (0x28514A & 0xFFFF)\n\t"
            "addiu $3, $0, 0x810\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            ".word 0x4A5B29FF\n\t" /* vclipw.z   $vf5, $vf27w */
            ".word 0x4A5B31FF\n\t" /* vclipw.z   $vf6, $vf27w */
            "and $4, $4, $2\n\t"
            "bnez $4, 4f\n\t"
            "nop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            "and $4, $4, $3\n\t"
            "bnez $4, 4f\n\t"
            "nop\n\t"
            "qmfc2.ni $6, $vf21\n\t"
            "lw $2, 0x0(%0)\n\t"
            "lw $3, 0x4(%0)\n\t"
            "lw $4, 0x8(%0)\n\t"
            "lw $5, 0xC(%0)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlb $4, $0, $4\n\t"
            "pextlb $5, $0, $5\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlh $3, $0, $3\n\t"
            "pextlh $4, $0, $4\n\t"
            "pextlh $5, $0, $5\n\t"
            "qmtc2.ni $2, $vf5\n\t"
            "qmtc2.ni $3, $vf6\n\t"
            "qmtc2.ni $4, $vf7\n\t"
            "qmtc2.ni $5, $vf8\n\t"
            "lqc2 $vf9, 0x370(%2)\n\t"
            "lqc2 $vf10, 0x350(%2)\n\t"
            ".word 0x4BE5293C\n\t" /* vitof0.xyzw $vf5, $vf5 */
            ".word 0x4BE6313C\n\t" /* vitof0.xyzw $vf6, $vf6 */
            ".word 0x4BE7393C\n\t" /* vitof0.xyzw $vf7, $vf7 */
            ".word 0x4BE8413C\n\t" /* vitof0.xyzw $vf8, $vf8 */
            ".word 0x4BEA286A\n\t" /* vmul.xyzw $vf1, $vf5, $vf10 */
            ".word 0x4BEA30AA\n\t" /* vmul.xyzw $vf2, $vf6, $vf10 */
            ".word 0x4BEA38EA\n\t" /* vmul.xyzw $vf3, $vf7, $vf10 */
            ".word 0x4BEA412A\n\t" /* vmul.xyzw $vf4, $vf8, $vf10 */
            ".word 0x4BE90868\n\t" /* vadd.xyzw $vf1, $vf1, $vf9 */
            ".word 0x4BE910A8\n\t" /* vadd.xyzw $vf2, $vf2, $vf9 */
            ".word 0x4BE918E8\n\t" /* vadd.xyzw $vf3, $vf3, $vf9 */
            ".word 0x4BE92128\n\t" /* vadd.xyzw $vf4, $vf4, $vf9 */
            ".word 0x4BF4086F\n\t" /* vmini.xyzw $vf1, $vf1, $vf20 */
            ".word 0x4BF410AF\n\t" /* vmini.xyzw $vf2, $vf2, $vf20 */
            ".word 0x4BF418EF\n\t" /* vmini.xyzw $vf3, $vf3, $vf20 */
            ".word 0x4BF4212F\n\t" /* vmini.xyzw $vf4, $vf4, $vf20 */
            ".word 0x4BF3086B\n\t" /* vmax.xyzw $vf1, $vf1, $vf19 */
            ".word 0x4BF310AB\n\t" /* vmax.xyzw $vf2, $vf2, $vf19 */
            ".word 0x4BF318EB\n\t" /* vmax.xyzw $vf3, $vf3, $vf19 */
            ".word 0x4BF3212B\n\t" /* vmax.xyzw $vf4, $vf4, $vf19 */
            ".word 0x4BE1097C\n\t" /* vftoi0.xyzw $vf1, $vf1 */
            ".word 0x4BE2117C\n\t" /* vftoi0.xyzw $vf2, $vf2 */
            ".word 0x4BE3197C\n\t" /* vftoi0.xyzw $vf3, $vf3 */
            ".word 0x4BE4217C\n\t" /* vftoi0.xyzw $vf4, $vf4 */
            "sqc2 $vf1, 0x10($15)\n\t"
            "sqc2 $vf2, 0x40($15)\n\t"
            "sqc2 $vf3, 0x70($15)\n\t"
            "sqc2 $vf4, 0xA0($15)\n\t"
            "lq $6, 0x360(%2)\n\t"
            "lw $2, 0x18(%0)\n\t"
            "lw $3, 0x1C(%0)\n\t"
            "lw $4, 0x20(%0)\n\t"
            "lw $5, 0x24(%0)\n\t"
            "and $2, $2, $10\n\t"
            "and $3, $3, $10\n\t"
            "and $4, $4, $10\n\t"
            "and $5, $5, $10\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlh $3, $0, $3\n\t"
            "pextlh $4, $0, $4\n\t"
            "pextlh $5, $0, $5\n\t"
            "psllw $2, $2, 16\n\t"
            "psllw $3, $3, 16\n\t"
            "psllw $4, $4, 16\n\t"
            "psllw $5, $5, 16\n\t"
            "psraw $2, $2, 16\n\t"
            "psraw $3, $3, 16\n\t"
            "psraw $4, $4, 16\n\t"
            "psraw $5, $5, 16\n\t"
            "pcpyld $2, $12, $2\n\t"
            "pcpyld $3, $12, $3\n\t"
            "pcpyld $4, $12, $4\n\t"
            "pcpyld $5, $12, $5\n\t"
            "paddw $2, $2, $6\n\t"
            "paddw $3, $3, $6\n\t"
            "paddw $4, $4, $6\n\t"
            "paddw $5, $5, $6\n\t"
            "qmtc2.ni $2, $vf1\n\t"
            "qmtc2.ni $3, $vf2\n\t"
            "qmtc2.ni $4, $vf3\n\t"
            "qmtc2.ni $5, $vf4\n\t"
            ".word 0x4BC1093E\n\t" /* vitof12.xyz $vf1, $vf1 */
            ".word 0x4BC2113E\n\t" /* vitof12.xyz $vf2, $vf2 */
            ".word 0x4BC3193E\n\t" /* vitof12.xyz $vf3, $vf3 */
            ".word 0x4BC4213E\n\t" /* vitof12.xyz $vf4, $vf4 */
            ".word 0x4BCF095B\n\t" /* vmulw.xyz $vf5, $vf1, $vf15w */
            ".word 0x4BD0119B\n\t" /* vmulw.xyz $vf6, $vf2, $vf16w */
            ".word 0x4BD119DB\n\t" /* vmulw.xyz $vf7, $vf3, $vf17w */
            ".word 0x4BD2221B\n\t" /* vmulw.xyz $vf8, $vf4, $vf18w */
            "sqc2 $vf5, 0x0($15)\n\t"
            "sqc2 $vf6, 0x30($15)\n\t"
            "sqc2 $vf7, 0x60($15)\n\t"
            "sqc2 $vf8, 0x90($15)\n\t"
            ".word 0x4BCF797D\n\t" /* vftoi4.xyz $vf15, $vf15 */
            ".word 0x4BD0817D\n\t" /* vftoi4.xyz $vf16, $vf16 */
            ".word 0x4BD1897D\n\t" /* vftoi4.xyz $vf17, $vf17 */
            ".word 0x4BD2917D\n\t" /* vftoi4.xyz $vf18, $vf18 */
            "qmfc2.ni $2, $vf15\n\t"
            "qmfc2.ni $3, $vf16\n\t"
            "qmfc2.ni $4, $vf17\n\t"
            "qmfc2.ni $5, $vf18\n\t"
            "pand $2, $2, $11\n\t"
            "pand $3, $3, $11\n\t"
            "pand $4, $4, $11\n\t"
            "pand $5, $5, $11\n\t"
            "ori $6, $0, 0x8000\n\t"
            "sq $2, 0x20($15)\n\t"
            "sq $3, 0x50($15)\n\t"
            "sq $4, 0x80($15)\n\t"
            "sq $5, 0xB0($15)\n\t"
            "sw $6, 0x2C($15)\n\t"
            "sw $6, 0x5C($15)\n\t"
            "addi $15, $15, 0xC0\n\t"
            "addi $14, $14, 0x1\n\t"
            "4:\n\t"
            "addi %1, %1, -0x1\n\t"
            "addi $2, $14, -0x8\n\t"
            "addi %0, %0, 0x28\n\t"
            "bgez $2, 5f\n\t"
            "addi $3, $3, 0x1\n\t"
            "bgtz %1, 2b\n\t"
            "nop\n\t"
            "5:\n\t"
            "lw $2, 0x1E4(%2)\n\t"
            "add $2, $2, $14\n\t"
            "sw $2, 0x1E4(%2)\n\t"
            "beqz $14, 1b\n\t"
            "sll $4, $13, 12\n\t"
            "add $4, %2, $4\n\t"
            "addi $4, $4, 0x800\n\t"
            "lui $2, (0x1000D000 >> 16)\n\t"
            "ori $2, $2, (0x1000D000 & 0xFFFF)\n\t"
            "6:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, 6b\n\t"
            "lhu $6, 0x2C2(%2)\n\t"
            "multu $6, $14\n\t"
            "sw $4, 0x80($2)\n\t"
            "lw $5, 0x334(%2)\n\t"
            "sw $5, 0x10($2)\n\t"
            "mflo $6\n\t"
            "sw $6, 0x20($2)\n\t"
            "sll $6, $6, 4\n\t"
            "add $6, $6, $5\n\t"
            "sw $6, 0x334(%2)\n\t"
            "addiu $4, $0, 0x100\n\t"
            "sw $4, 0x0($2)\n\t"
            "addi $13, $13, 0x1\n\t"
            "lw $3, 0x2D0(%2)\n\t"
            "sub $4, $6, $3\n\t"
            "lui $7, (0xF0000 >> 16)\n\t"
            "sltu $7, $4, $7\n\t"
            "bnez $7, 1b\n\t"
            "nop\n\t"
            "lw $6, 0x334(%2)\n\t"
            "lw $5, 0x2D4(%2)\n\t"
            "sub $2, $6, $5\n\t"
            "lhu $7, 0x2C0(%2)\n\t"
            "bnez $7, 7f\n\t"
            "div $0, $2, $7\n\t"
            "break 0, 7\n\t"
            "7:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $7, $1, 8f\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $2, $1, 8f\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            "8:\n\t"
            "mflo $2\n\t"
            "mflo $2\n\t"
            "beq $0, $2, 10f\n\t"
            "lui $7, (0x1000D000 >> 16)\n\t"
            "ori $7, $7, (0x1000D000 & 0xFFFF)\n\t"
            "9:\n\t"
            "lw $3, 0x0($7)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, 9b\n\t"
            "lq $3, 0x1F0(%2)\n\t"
            "sq $3, 0x0($5)\n\t"
            "ori $2, $2, 0x8000\n\t"
            "sw $2, 0x0($5)\n\t"
            "lw $4, 0x2D0(%2)\n\t"
            "sq $0, 0x0($4)\n\t"
            "sub $2, $6, $4\n\t"
            "srl $2, $2, 4\n\t"
            "addi $2, $2, -0x1\n\t"
            "sw $2, 0x0($4)\n\t"
            "addiu $2, $0, 0x2000\n\t"
            "sh $2, 0x2($4)\n\t"
            "lw $2, 0x2D8(%2)\n\t"
            "lw $3, 0x8($2)\n\t"
            "sw $4, 0x8($2)\n\t"
            "addiu $2, $2, 0x10\n\t"
            "sw $4, 0x4($3)\n\t"
            "sw $2, 0x4($4)\n\t"
            "sw $6, 0x2D0(%2)\n\t"
            "addiu $6, $6, 0x10\n\t"
            "sw $6, 0x334(%2)\n\t"
            "10:\n\t"
            "nop\n\t"
            "b 2b\n\t"
            "nop\n\t"
            "nop\n\t"
            "11:\n\t"
            "lw $6, 0x334(%2)\n\t"
            "lw $5, 0x2D4(%2)\n\t"
            "sub $2, $6, $5\n\t"
            "lhu $7, 0x2C0(%2)\n\t"
            "bnez $7, 12f\n\t"
            "div $0, $2, $7\n\t"
            "break 0, 7\n\t"
            "12:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $7, $1, 13f\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $2, $1, 13f\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            "13:\n\t"
            "mflo $2\n\t"
            "mflo $2\n\t"
            "bne $0, $2, 14f\n\t"
            "nop\n\t"
            "sw $5, 0x334(%2)\n\t"
            "b 16f\n\t"
            "14:\n\t"
            "lui $7, (0x10000000 >> 16)\n\t"
            "ori $7, $7, 0xD000\n\t"
            "15:\n\t"
            "lw $3, 0x0($7)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, 15b\n\t"
            "lq $3, 0x1F0(%2)\n\t"
            "sq $3, 0x0($5)\n\t"
            "ori $2, $2, 0x8000\n\t"
            "sw $2, 0x0($5)\n\t"
            "16:\n\t"
            ".set at\n\t"
            ".set reorder"
                : "+r"(p), "+r"(n)
                : "r"(q), "r"(src), "r"(src2)
                : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$16", "$17", "$18", "hi", "lo", "memory");
            __asm__ volatile("lq $18, 0x3D0(%0)\n\tlq $17, 0x3E0(%0)\n\tlq $16, 0x3F0(%0)" : : "r"(q) : "memory");
            goto next;
        err:
            scePrintf(D_00488AA0);
            exit(1);
        default:
            goto end;
        }
    }
end:
    D_00577270[4] += *(s32 *)(w + 0x1E0);
    D_00577270[3] += *(s32 *)(w + 0x1E4);
    __asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "lw $6, 0x334(%0)\n\t"
            "lw $5, 0x2D4(%0)\n\t"
            "sub $2, $6, $5\n\t"
            "lhu $7, 0x2C0(%0)\n\t"
            "bnez $7, 1f\n\t"
            "div $0, $2, $7\n\t"
            "break 0, 7\n\t"
            "1:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $7, $1, 2f\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $2, $1, 2f\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            "2:\n\t"
            "mflo $2\n\t"
            "mflo $2\n\t"
            "beq $0, $2, 4f\n\t"
            "lui $7, (0x1000D000 >> 16)\n\t"
            "ori $7, $7, (0x1000D000 & 0xFFFF)\n\t"
            "3:\n\t"
            "lw $3, 0x0($7)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, 3b\n\t"
            "lw $4, 0x2D0(%0)\n\t"
            "sq $0, 0x0($4)\n\t"
            "sub $2, $6, $4\n\t"
            "srl $2, $2, 4\n\t"
            "addi $2, $2, -0x1\n\t"
            "sw $2, 0x0($4)\n\t"
            "addiu $2, $0, 0x2000\n\t"
            "sh $2, 0x2($4)\n\t"
            "lw $2, 0x2D8(%0)\n\t"
            "lw $3, 0x8($2)\n\t"
            "sw $4, 0x8($2)\n\t"
            "addiu $2, $2, 0x10\n\t"
            "sw $4, 0x4($3)\n\t"
            "sw $2, 0x4($4)\n\t"
            "4:\n\t"
            "nop\n\t"
            ".set at\n\t"
            ".set reorder"
        : : "r"(q)
        : "$2", "$3", "$4", "$5", "$6", "$7", "hi", "lo", "memory");
    n8 = D_00405174;
    n8--;
    D_00405174 = n8;
    return *(s32 *)(w + 0x334) + 0x40;
}

typedef unsigned int Q_002D18B0 __attribute__((mode(TI)));

extern u8 D_004055A0[];
extern u8 D_00404B80[];
extern s32 D_00577270[];
extern u8 D_005771A0[];
extern u32 D_00577FB0[];
extern u8 D_00488B10[];

/* Draw routine: VU0/MMI vertex loops and DMA kicks are hand-written blocks, the rest is C.
 * The register pins, the empty asm, the split temporaries and the reuse of v3C only reproduce
 * the original register allocation and scheduling (steering). */
s32 op_md0_onef(u8 *a, u8 *b) {
    u8 pad[0x80]; /* unused, but the original frame has it */
    register u8 *w asm("$21");
    register u8 *q asm("$25");
    u8 *nb;
    register u8 *p asm("$19");
    u8 *g;
    u8 *h;
    register u8 *b2 asm("$16");
    register u8 *m asm("$12");
    register u8 *v7 asm("$7");
    register s32 n8 asm("$8");
    register s32 v38 asm("$3");
    register s32 v3C asm("$2");
    register s32 x38 asm("$4");
    register s32 idx asm("$3");
    register s32 *tbl asm("$5");
    register s32 v6 asm("$6");
    register s32 n asm("$24");
    register s32 c asm("$13");
    register s32 t asm("$11");
    register s32 src asm("$20");
    register s32 src2 asm("$23");

    if (((s32 (*)(u8 *, s32, s32))return_zero_002C0598)(a, *(s32 *)(b + 0x34), 1)) return *(s32 *)(b + 0x34);
    __asm__ volatile(""); /* steering */
    idx = D_00405174;
    tbl = (s32 *)D_00588540;
    w = (u8 *)tbl[idx];
    idx++;
    D_00405174 = idx;
    tbl[idx] = (s32)(w + 0x2800);
    q = w;
    nb = w + 0x300;
    __asm__ volatile("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r"(nb), "r"(b) : "$2", "memory");
    __asm__ volatile("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r"(w + 0x310), "r"(b + 0x10) : "$2", "memory");
    __asm__ volatile("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r"(w + 0x320), "r"(b + 0x20) : "$2", "memory");
    __asm__ volatile("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r"(w + 0x330), "r"(b + 0x30) : "$2", "memory");
    __asm__ volatile("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r"(w + 0x340), "r"(b + 0x40) : "$2", "memory");
    b2 = nb;
    __asm__ volatile("sq $0, 0x1E0(%0)" : : "r"(q) : "memory");
    *(s32 *)(nb + 0x34) = (*(s32 *)(nb + 0x34) + 0x3F) & 0x0FFFFFC0;
    x38 = *(s32 *)(nb + 0x38);
    if (x38 == 0) { v3C = *(s32 *)(a + 8); v38 = (s32)(a + v3C); }
    else v38 = x38;
    v3C = *(s32 *)(nb + 0x3C);
    if (v3C == 0) v3C = (s32)(a + *(s32 *)(a + 0xC));
    *(s32 *)(nb + 0x38) = v38;
    *(s32 *)(nb + 0x3C) = v3C;
    v6 = *(s32 *)(nb + 0x18);
    __asm__ volatile(
        "daddu $2, %1, $0\n\t"
        "pextlb $2, $0, $2\n\t"
        "pextlh $2, $0, $2\n\t"
        "qmtc2.ni $2, $vf31\n\t"
        "lui $3, (0x3C000000 >> 16)\n\t"
        "pextlw $3, $3, $3\n\t"
        "pextlw $3, $3, $3\n\t"
        "qmtc2.ni $3, $vf30\n\t"
        ".word 0x4BFFF93C\n\t" /* vitof0.xyzw $vf31, $vf31 */
        ".word 0x4BFEFFEA\n\t" /* vmul.xyzw $vf31, $vf31, $vf30 */
        "sqc2 $vf31, 0x350(%0)\n\t"
        : : "r"(q), "r"(v6) : "$2", "$3", "memory");
    v7 = nb + 0x1C;
    __asm__ volatile(
        "lw $2, 0x0(%1)\n\t"
        "pextlb $2, $0, $2\n\t"
        "pextlh $2, $0, $2\n\t"
        "qmtc2.ni $2, $vf31\n\t"
        ".word 0x4BFFF93C\n\t" /* vitof0.xyzw $vf31, $vf31 */
        "sqc2 $vf31, 0x370(%0)\n\t"
        : : "r"(q), "r"(v7) : "$2", "memory");
    c = *(s32 *)(nb + 4);
    m = D_005885C0;
    *(s32 *)(w + 0x394) = c;
    t = c + (*(s16 *)(a + 0x12) << 4);
    *(s32 *)(w + 0x39C) = t;
    __asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            ".word 0x4BFC033C\n\t" /* vmove.xyzw $vf28, $vf0 */
            "lui $9, (0xFFFF0000 >> 16)\n\t"
            "dsrl32 $9, $9, 0\n\t"
            "lw $2, 0x20(%1)\n\t"
            "lqc2 $vf24, 0x0($2)\n\t"
            "lqc2 $vf25, 0x10($2)\n\t"
            "lqc2 $vf26, 0x20($2)\n\t"
            "lqc2 $vf27, 0x30($2)\n\t"
            "lhu $10, 0x12(%0)\n\t"
            "lwu $8, 0x38(%1)\n\t"
            "lw $2, 0x0(%1)\n\t"
            "lqc2 $vf16, 0x10(%3)\n\t"
            "andi $3, $2, 0x200\n\t"
            "bnez $3, 1f\n\t"
            "nop\n\t"
            "lqc2 $vf16, 0x30(%3)\n\t"
            "1:\n\t"
            "lqc2 $vf17, 0x20(%3)\n\t"
            "andi $3, $2, 0x100\n\t"
            "bnez $3, 2f\n\t"
            "nop\n\t"
            "lqc2 $vf17, 0x40(%3)\n\t"
            "2:\n\t"
            "lui $2, (0x3C000000 >> 16)\n\t"
            "qmtc2.ni $2, $vf18\n\t"
            "lwu $7, 0x394(%2)\n\t"
            "lw $2, 0x44(%1)\n\t"
            "bnez $2, 6f\n\t"
            "lwu $6, 0x39C(%2)\n\t"
            "lw $2, 0x20(%1)\n\t"
            "sw $2, 0x44(%1)\n\t"
            "blez $10, 10f\n\t"
            "3:\n\t"
            "lh $2, 0x4($8)\n\t"
            "and $2, $2, $9\n\t"
            "lh $3, 0x2($8)\n\t"
            "lh $4, 0x0($8)\n\t"
            "and $4, $4, $9\n\t"
            "dsll32 $3, $3, 0\n\t"
            "or $3, $3, $4\n\t"
            "pcpyld $2, $2, $3\n\t"
            "qmtc2.ni $2, $vf29\n\t"
            ".word 0x4BDCE93C\n\t" /* vitof0.xyz $vf28, $vf29 */
            ".word 0x4BFCC1BC\n\t" /* vmulax.xyzw ACC, $vf24, $vf28x */
            ".word 0x4BFCC8BD\n\t" /* vmadday.xyzw ACC, $vf25, $vf28y */
            ".word 0x4BFCD0BE\n\t" /* vmaddaz.xyzw ACC, $vf26, $vf28z */
            ".word 0x4BFCDFCB\n\t" /* vmaddw.xyzw $vf31, $vf27, $vf28w */
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            ".word 0x4BFF03BC\n\t" /* vdiv Q, $vf0w, $vf31w */
            "cfc2.ni $2, $vi17\n\t"
            ".set noreorder\n\t"
            "andi $2, $2, 0x11\n\t"
            "beqz $2, 4f\n\t"
            "sqc2 $vf0, 0x0($7)\n\t"
            "b 5f\n\t"
            "4:\n\t"
            ".word 0x4A31F898\n\t" /* vmulx.w $vf2, $vf31, $vf17x */
            ".word 0x4A30F858\n\t" /* vmulx.w $vf1, $vf31, $vf16x */
            "vwaitq\n\t"
            ".word 0x4BC0FF5C\n\t" /* vmulq.xyz $vf29, $vf31, Q */
            ".word 0x4A20075C\n\t" /* vmulq.w $vf29, $vf0, Q */
            ".word 0x4A300868\n\t" /* vadd.w $vf1, $vf1, $vf16 */
            ".word 0x4A300857\n\t" /* vminiw.w $vf1, $vf1, $vf16w */
            ".word 0x4A300851\n\t" /* vmaxy.w $vf1, $vf1, $vf16y */
            ".word 0x4A311082\n\t" /* vaddz.w $vf2, $vf2, $vf17z */
            ".word 0x4A311097\n\t" /* vminiw.w $vf2, $vf2, $vf17w */
            ".word 0x4A201090\n\t" /* vmaxx.w $vf2, $vf2, $vf0x */
            ".word 0x4A321098\n\t" /* vmulx.w $vf2, $vf2, $vf18x */
            ".word 0x4A41133D\n\t" /* vmr32.z $vf1, $vf2 */
            "sqc2 $vf29, 0x0($7)\n\t"
            "sqc2 $vf1, 0x0($6)\n\t"
            "5:\n\t"
            "addi $10, $10, -0x1\n\t"
            "addiu $8, $8, 0x6\n\t"
            "addiu $6, $6, 0x10\n\t"
            "bgtz $10, 3b\n\t"
            "addiu $7, $7, 0x10\n\t"
            "b 10f\n\t"
            "nop\n\t"
            "6:\n\t"
            "lqc2 $vf20, 0x0($2)\n\t"
            "lqc2 $vf21, 0x10($2)\n\t"
            "lqc2 $vf22, 0x20($2)\n\t"
            "lqc2 $vf23, 0x30($2)\n\t"
            "blez $10, 10f\n\t"
            "7:\n\t"
            "lh $2, 0x4($8)\n\t"
            "and $2, $2, $9\n\t"
            "lh $3, 0x2($8)\n\t"
            "lh $4, 0x0($8)\n\t"
            "and $4, $4, $9\n\t"
            "dsll32 $3, $3, 0\n\t"
            "or $3, $3, $4\n\t"
            "pcpyld $2, $2, $3\n\t"
            "qmtc2.ni $2, $vf29\n\t"
            ".word 0x4BDCE93C\n\t" /* vitof0.xyz $vf28, $vf29 */
            ".word 0x4BFCC1BC\n\t" /* vmulax.xyzw ACC, $vf24, $vf28x */
            ".word 0x4BFCC8BD\n\t" /* vmadday.xyzw ACC, $vf25, $vf28y */
            ".word 0x4BFCD0BE\n\t" /* vmaddaz.xyzw ACC, $vf26, $vf28z */
            ".word 0x4BFCDFCB\n\t" /* vmaddw.xyzw $vf31, $vf27, $vf28w */
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            ".word 0x4BFF03BC\n\t" /* vdiv Q, $vf0w, $vf31w */
            "cfc2.ni $2, $vi17\n\t"
            ".set noreorder\n\t"
            "andi $2, $2, 0x11\n\t"
            "beqz $2, 8f\n\t"
            "sqc2 $vf0, 0x0($7)\n\t"
            "b 9f\n\t"
            "8:\n\t"
            ".word 0x4A31F898\n\t" /* vmulx.w $vf2, $vf31, $vf17x */
            ".word 0x4A30F858\n\t" /* vmulx.w $vf1, $vf31, $vf16x */
            ".word 0x4BFCA1BC\n\t" /* vmulax.xyzw ACC, $vf20, $vf28x */
            ".word 0x4BFCA8BD\n\t" /* vmadday.xyzw ACC, $vf21, $vf28y */
            ".word 0x4BFCB0BE\n\t" /* vmaddaz.xyzw ACC, $vf22, $vf28z */
            ".word 0x4BFCBF8B\n\t" /* vmaddw.xyzw $vf30, $vf23, $vf28w */
            "vwaitq\n\t"
            ".word 0x4BC0FF5C\n\t" /* vmulq.xyz $vf29, $vf31, Q */
            ".word 0x4A20075C\n\t" /* vmulq.w $vf29, $vf0, Q */
            ".word 0x4BFE03BC\n\t" /* vdiv Q, $vf0w, $vf30w */
            ".word 0x4A300868\n\t" /* vadd.w $vf1, $vf1, $vf16 */
            ".word 0x4A300857\n\t" /* vminiw.w $vf1, $vf1, $vf16w */
            ".word 0x4A300851\n\t" /* vmaxy.w $vf1, $vf1, $vf16y */
            "vwaitq\n\t"
            ".word 0x4A40F75C\n\t" /* vmulq.z $vf29, $vf30, Q */
            ".word 0x4A311082\n\t" /* vaddz.w $vf2, $vf2, $vf17z */
            ".word 0x4A311097\n\t" /* vminiw.w $vf2, $vf2, $vf17w */
            ".word 0x4A201090\n\t" /* vmaxx.w $vf2, $vf2, $vf0x */
            ".word 0x4A321098\n\t" /* vmulx.w $vf2, $vf2, $vf18x */
            ".word 0x4A41133D\n\t" /* vmr32.z $vf1, $vf2 */
            "sqc2 $vf29, 0x0($7)\n\t"
            "sqc2 $vf1, 0x0($6)\n\t"
            "9:\n\t"
            "addi $10, $10, -0x1\n\t"
            "addiu $8, $8, 0x6\n\t"
            "addiu $6, $6, 0x10\n\t"
            "bgtz $10, 7b\n\t"
            "addiu $7, $7, 0x10\n\t"
            "10:\n\t"
            ".set at\n\t"
            ".set reorder"
        : : "r"(a), "r"(b2), "r"(q), "r"(m)
        : "$2", "$3", "$4", "$6", "$7", "$8", "$9", "$10", "memory");
    g = D_005770F0;
    h = D_005771A0;
    *(u64 *)(w + 0x100) = 0x20000000;
    *(u64 *)(w + 0x108) = 0;
    *(u64 *)(w + 0x110) = 0x5000000000008001ULL;
    *(u64 *)(w + 0x118) = 0xEEEEE;
    src = c;
    *(u64 *)(w + 0x128) = 6;
    src2 = t;
    v3C = *(s32 *)(a + 4);
    p = a + v3C;
    if (*(s16 *)(nb + 8)) {
        *(s32 *)(w + 0x130) = *(u8 *)(nb + 8);
        *(s32 *)(w + 0x134) = *(u8 *)(nb + 9);
    } else {
        *(s32 *)(w + 0x130) = a[0x16];
        *(s32 *)(w + 0x134) = a[0x17];
    }
    *(u64 *)(w + 0x138) = 0x42;
    *(Q_002D18B0 *)(w + 0x140) = *(Q_002D18B0 *)(h + 0x60);
    if (*(s32 *)nb & 8) {
        *(Q_002D18B0 *)(w + 0x150) = *(Q_002D18B0 *)(h + 0x30);
    } else {
        *(Q_002D18B0 *)(w + 0x150) = *(Q_002D18B0 *)(g + 0x30);
    }
    if (*(s32 *)a & 4) {
        *(u64 *)(w + 0x160) = 0;
    } else {
        *(u64 *)(w + 0x160) = 5;
    }
    *(u64 *)(w + 0x168) = 8;
    *(u64 *)(w + 0x2E0) = 0x1000000000008001ULL;
    *(u64 *)(w + 0x2E8) = 0xE;
    __asm__ volatile("lqc2 $vf27, 0x30(%0)\n\tlqc2 $vf28, 0x40(%0)\n\tlqc2 $vf29, 0x50(%0)" : : "r"(D_004055A0));
    *(u32 **)(w + 0x180) = D_00577FB0;
    __asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "lui $2, (0x1000D000 >> 16)\n\t"
            "ori $2, $2, (0x1000D000 & 0xFFFF)\n\t"
            "1:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, 1b\n\t"
            "addiu $3, $0, 0x7\n\t"
            "sw $3, 0x20($2)\n\t"
            "lw $4, 0x334(%0)\n\t"
            "sw $4, 0x10($2)\n\t"
            "addiu $5, %0, 0x100\n\t"
            "sw $5, 0x80($2)\n\t"
            "addiu $6, $0, 0x100\n\t"
            "sw $6, 0x0($2)\n\t"
            "sq $0, 0x2D0(%0)\n\t"
            "sw $4, 0x2D0(%0)\n\t"
            "sll $3, $3, 4\n\t"
            "add $3, $3, $4\n\t"
            "sw $3, 0x334(%0)\n\t"
            "lw $2, 0x344(%0)\n\t"
            "lqc2 $vf1, 0x30($2)\n\t"
            ".word 0x4BE103BC\n\t" /* vdiv Q, $vf0w, $vf1w */
            "vwaitq\n\t"
            ".word 0x4A40089C\n\t" /* vmulq.z $vf2, $vf1, Q */
            ".word 0x4A42117D\n\t" /* vftoi4.z $vf2, $vf2 */
            "qmfc2.ni $2, $vf2\n\t"
            "pexew $2, $2\n\t"
            "addiu $3, $0, 0x3000\n\t"
            "pdivw $2, $3\n\t"
            "lw $7, 0x180(%0)\n\t"
            "pmflo $2\n\t"
            "sltiu $3, $2, 0x1000\n\t"
            "bnez $3, 3f\n\t"
            "slt $4, $2, $0\n\t"
            "bnez $4, 2f\n\t"
            "addiu $2, $0, 0xFFF\n\t"
            "b 3f\n\t"
            "nop\n\t"
            "2:\n\t"
            "daddu $2, $0, $0\n\t"
            "3:\n\t"
            "sll $2, $2, 4\n\t"
            "add $7, $7, $2\n\t"
            "sw $7, 0x2D8(%0)\n\t"
            ".set at\n\t"
            ".set reorder"
        : : "r"(q)
        : "$2", "$3", "$4", "$5", "$6", "$7", "hi", "lo", "memory");
    next:
    {
        switch (*(s8 *)(p + 1)) {
        case 0:
            *(u64 *)(w + 0x1F0) = 0x6035C00000008001ULL;
            *(u64 *)(w + 0x1F8) = 0x414141;
            n = *(s16 *)(p + 2);
            p += 0x10;
            D_00577270[1] += n;
            __asm__ volatile("sq $16, 0x3F0(%0)\n\tsq $17, 0x3E0(%0)\n\tsq $18, 0x3D0(%0)" : : "r"(q) : "memory");
            __asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "lw $18, 0x300(%2)\n\t"
            "daddu $17, %3, $0\n\t"
            "addiu $12, $0, 0x1000\n\t"
            "lui $10, (0xFFFF0000 >> 16)\n\t"
            "dsrl32 $10, $10, 0\n\t"
            "dsll32 $11, $10, 0\n\t"
            "or $11, $11, $10\n\t"
            "pcpyld $11, $10, $11\n\t"
            "lbu $2, 0x1F7(%2)\n\t"
            "srl $2, $2, 4\n\t"
            "sh $2, 0x2C2(%2)\n\t"
            "sll $2, $2, 4\n\t"
            "sh $2, 0x2C0(%2)\n\t"
            "daddu $13, $0, $0\n\t"
            "lui $2, (0x1000000 >> 16)\n\t"
            "lui $3, (0xFFFFFFFF >> 16)\n\t"
            "ori $3, $3, (0xFFFFFFFF & 0xFFFF)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlh $3, $0, $3\n\t"
            "qmtc2.ni $2, $vf19\n\t"
            "qmtc2.ni $3, $vf20\n\t"
            ".word 0x4BF3993C\n\t" /* vitof0.xyzw $vf19, $vf19 */
            ".word 0x4BF4A13C\n\t" /* vitof0.xyzw $vf20, $vf20 */
            "lw $3, 0x334(%2)\n\t"
            "sw $3, 0x2D4(%2)\n\t"
            "addiu $3, $3, 0x10\n\t"
            "sw $3, 0x334(%2)\n\t"
            "1:\n\t"
            "beqz %1, 11f\n\t"
            "andi $13, $13, 0x1\n\t"
            "sll $3, $13, 12\n\t"
            "add $15, %2, $3\n\t"
            "addi $15, $15, 0x800\n\t"
            "daddu $14, $0, $0\n\t"
            "2:\n\t"
            "daddu $8, $0, $0\n\t"
            "lhu $2, 0xC(%0)\n\t"
            "lhu $3, 0xE(%0)\n\t"
            "lhu $4, 0x10(%0)\n\t"
            "dsll $2, $2, 4\n\t"
            "dsll $3, $3, 4\n\t"
            "dsll $4, $4, 4\n\t"
            "add $2, $2, $17\n\t"
            "add $3, $3, $17\n\t"
            "add $4, $4, $17\n\t"
            "lqc2 $vf15, 0x0($2)\n\t"
            "lqc2 $vf16, 0x0($3)\n\t"
            "lqc2 $vf17, 0x0($4)\n\t"
            "andi $2, $18, 0x10\n\t"
            "beqz $2, 3f\n\t"
            "nop\n\t"
            ".word 0x4BF079EC\n\t" /* vsub.xyzw $vf7, $vf15, $vf16 */
            ".word 0x4BF08A2C\n\t" /* vsub.xyzw $vf8, $vf17, $vf16 */
            ".word 0x4BC83AFE\n\t" /* vopmula.xyz ACC, $vf7, $vf8 */
            ".word 0x4BC7426E\n\t" /* vopmsub.xyz $vf9, $vf8, $vf7 */
            ".word 0x4A49497D\n\t" /* vftoi4.z $vf9, $vf9 */
            "qmfc2.ni $6, $vf9\n\t"
            "pextuw $2, $0, $6\n\t"
            "sll $2, $2, 0\n\t"
            "bgez $2, 4f\n\t"
            "nop\n\t"
            "3:\n\t"
            "daddu $9, $0, $0\n\t"
            ".word 0x4BDB786C\n\t" /* vsub.xyz $vf1, $vf15, $vf27 */
            ".word 0x4BDB80AC\n\t" /* vsub.xyz $vf2, $vf16, $vf27 */
            ".word 0x4BDB88EC\n\t" /* vsub.xyz $vf3, $vf17, $vf27 */
            "vnop\n\t"
            ".word 0x4BC2096B\n\t" /* vmax.xyz $vf5, $vf1, $vf2 */
            ".word 0x4BC3296B\n\t" /* vmax.xyz $vf5, $vf5, $vf3 */
            ".word 0x4BC209AF\n\t" /* vmini.xyz $vf6, $vf1, $vf2 */
            ".word 0x4BC331AF\n\t" /* vmini.xyz $vf6, $vf6, $vf3 */
            ".word 0x4B9C29FF\n\t" /* vclipw.xy  $vf5, $vf28w */
            ".word 0x4B9C31FF\n\t" /* vclipw.xy  $vf6, $vf28w */
            ".word 0x4B9D29FF\n\t" /* vclipw.xy  $vf5, $vf29w */
            ".word 0x4B9D31FF\n\t" /* vclipw.xy  $vf6, $vf29w */
            "lui $2, (0x28514A >> 16)\n\t"
            "ori $2, $2, (0x28514A & 0xFFFF)\n\t"
            "addiu $3, $0, 0x810\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            ".word 0x4A5B29FF\n\t" /* vclipw.z   $vf5, $vf27w */
            ".word 0x4A5B31FF\n\t" /* vclipw.z   $vf6, $vf27w */
            "and $4, $4, $2\n\t"
            "bnez $4, 4f\n\t"
            "nop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            "and $4, $4, $3\n\t"
            "bnez $4, 4f\n\t"
            "nop\n\t"
            "qmfc2.ni $6, $vf21\n\t"
            "lw $2, 0x0(%0)\n\t"
            "lw $3, 0x4(%0)\n\t"
            "lw $4, 0x8(%0)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlb $4, $0, $4\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlh $3, $0, $3\n\t"
            "pextlh $4, $0, $4\n\t"
            "qmtc2.ni $2, $vf4\n\t"
            "qmtc2.ni $3, $vf5\n\t"
            "qmtc2.ni $4, $vf6\n\t"
            "lhu $2, 0xC(%0)\n\t"
            "lhu $3, 0xE(%0)\n\t"
            "lhu $4, 0x10(%0)\n\t"
            "dsll $2, $2, 4\n\t"
            "dsll $3, $3, 4\n\t"
            "dsll $4, $4, 4\n\t"
            "add $2, $2, %4\n\t"
            "add $3, $3, %4\n\t"
            "add $4, $4, %4\n\t"
            "lqc2 $vf22, 0x0($2)\n\t"
            "lqc2 $vf23, 0x0($3)\n\t"
            "lqc2 $vf24, 0x0($4)\n\t"
            "lqc2 $vf9, 0x370(%2)\n\t"
            "lqc2 $vf10, 0x350(%2)\n\t"
            ".word 0x4BE4213C\n\t" /* vitof0.xyzw $vf4, $vf4 */
            ".word 0x4BE5293C\n\t" /* vitof0.xyzw $vf5, $vf5 */
            ".word 0x4BE6313C\n\t" /* vitof0.xyzw $vf6, $vf6 */
            ".word 0x4BEA206A\n\t" /* vmul.xyzw $vf1, $vf4, $vf10 */
            ".word 0x4BEA28AA\n\t" /* vmul.xyzw $vf2, $vf5, $vf10 */
            ".word 0x4BEA30EA\n\t" /* vmul.xyzw $vf3, $vf6, $vf10 */
            ".word 0x4BF6085A\n\t" /* vmulz.xyzw $vf1, $vf1, $vf22z */
            ".word 0x4BF7109A\n\t" /* vmulz.xyzw $vf2, $vf2, $vf23z */
            ".word 0x4BF818DA\n\t" /* vmulz.xyzw $vf3, $vf3, $vf24z */
            ".word 0x4BE90868\n\t" /* vadd.xyzw $vf1, $vf1, $vf9 */
            ".word 0x4BE910A8\n\t" /* vadd.xyzw $vf2, $vf2, $vf9 */
            ".word 0x4BE918E8\n\t" /* vadd.xyzw $vf3, $vf3, $vf9 */
            ".word 0x4BF4086F\n\t" /* vmini.xyzw $vf1, $vf1, $vf20 */
            ".word 0x4BF410AF\n\t" /* vmini.xyzw $vf2, $vf2, $vf20 */
            ".word 0x4BF418EF\n\t" /* vmini.xyzw $vf3, $vf3, $vf20 */
            ".word 0x4BF3086B\n\t" /* vmax.xyzw $vf1, $vf1, $vf19 */
            ".word 0x4BF310AB\n\t" /* vmax.xyzw $vf2, $vf2, $vf19 */
            ".word 0x4BF318EB\n\t" /* vmax.xyzw $vf3, $vf3, $vf19 */
            ".word 0x4BE1097C\n\t" /* vftoi0.xyzw $vf1, $vf1 */
            ".word 0x4BE2117C\n\t" /* vftoi0.xyzw $vf2, $vf2 */
            ".word 0x4BE3197C\n\t" /* vftoi0.xyzw $vf3, $vf3 */
            "sqc2 $vf1, 0x0($15)\n\t"
            "sqc2 $vf2, 0x20($15)\n\t"
            "sqc2 $vf3, 0x40($15)\n\t"
            ".word 0x4A2FB33C\n\t" /* vmove.w $vf15, $vf22 */
            ".word 0x4A30BB3C\n\t" /* vmove.w $vf16, $vf23 */
            ".word 0x4A31C33C\n\t" /* vmove.w $vf17, $vf24 */
            ".word 0x4BEF797D\n\t" /* vftoi4.xyzw $vf15, $vf15 */
            ".word 0x4BF0817D\n\t" /* vftoi4.xyzw $vf16, $vf16 */
            ".word 0x4BF1897D\n\t" /* vftoi4.xyzw $vf17, $vf17 */
            "qmfc2.ni $2, $vf15\n\t"
            "qmfc2.ni $3, $vf16\n\t"
            "qmfc2.ni $4, $vf17\n\t"
            "sqc2 $vf15, 0x10($15)\n\t"
            "sqc2 $vf16, 0x30($15)\n\t"
            "sqc2 $vf17, 0x50($15)\n\t"
            "addi $15, $15, 0x60\n\t"
            "addi $14, $14, 0x1\n\t"
            "4:\n\t"
            "addi %1, %1, -0x1\n\t"
            "addi $2, $14, -0x8\n\t"
            "addi %0, %0, 0x14\n\t"
            "bgez $2, 5f\n\t"
            "addi $3, $3, 0x1\n\t"
            "bgtz %1, 2b\n\t"
            "nop\n\t"
            "5:\n\t"
            "lw $2, 0x1E0(%2)\n\t"
            "add $2, $2, $14\n\t"
            "sw $2, 0x1E0(%2)\n\t"
            "beqz $14, 1b\n\t"
            "sll $4, $13, 12\n\t"
            "add $4, %2, $4\n\t"
            "addi $4, $4, 0x800\n\t"
            "lui $2, (0x1000D000 >> 16)\n\t"
            "ori $2, $2, (0x1000D000 & 0xFFFF)\n\t"
            "6:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, 6b\n\t"
            "lhu $6, 0x2C2(%2)\n\t"
            "multu $6, $14\n\t"
            "sw $4, 0x80($2)\n\t"
            "lw $5, 0x334(%2)\n\t"
            "sw $5, 0x10($2)\n\t"
            "mflo $6\n\t"
            "sw $6, 0x20($2)\n\t"
            "sll $6, $6, 4\n\t"
            "add $6, $6, $5\n\t"
            "sw $6, 0x334(%2)\n\t"
            "addiu $4, $0, 0x100\n\t"
            "sw $4, 0x0($2)\n\t"
            "addi $13, $13, 0x1\n\t"
            "lw $3, 0x2D0(%2)\n\t"
            "sub $4, $6, $3\n\t"
            "lui $7, (0xF0000 >> 16)\n\t"
            "sltu $7, $4, $7\n\t"
            "bnez $7, 1b\n\t"
            "nop\n\t"
            "lw $6, 0x334(%2)\n\t"
            "lw $5, 0x2D4(%2)\n\t"
            "sub $2, $6, $5\n\t"
            "lhu $7, 0x2C0(%2)\n\t"
            "bnez $7, 7f\n\t"
            "div $0, $2, $7\n\t"
            "break 0, 7\n\t"
            "7:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $7, $1, 8f\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $2, $1, 8f\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            "8:\n\t"
            "mflo $2\n\t"
            "mflo $2\n\t"
            "beq $0, $2, 10f\n\t"
            "lui $7, (0x1000D000 >> 16)\n\t"
            "ori $7, $7, (0x1000D000 & 0xFFFF)\n\t"
            "9:\n\t"
            "lw $3, 0x0($7)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, 9b\n\t"
            "lq $3, 0x1F0(%2)\n\t"
            "sq $3, 0x0($5)\n\t"
            "ori $2, $2, 0x8000\n\t"
            "sw $2, 0x0($5)\n\t"
            "lw $4, 0x2D0(%2)\n\t"
            "sq $0, 0x0($4)\n\t"
            "sub $2, $6, $4\n\t"
            "srl $2, $2, 4\n\t"
            "addi $2, $2, -0x1\n\t"
            "sw $2, 0x0($4)\n\t"
            "addiu $2, $0, 0x2000\n\t"
            "sh $2, 0x2($4)\n\t"
            "lw $2, 0x2D8(%2)\n\t"
            "lw $3, 0x8($2)\n\t"
            "sw $4, 0x8($2)\n\t"
            "addiu $2, $2, 0x10\n\t"
            "sw $4, 0x4($3)\n\t"
            "sw $2, 0x4($4)\n\t"
            "sw $6, 0x2D0(%2)\n\t"
            "addiu $6, $6, 0x10\n\t"
            "sw $6, 0x334(%2)\n\t"
            "10:\n\t"
            "nop\n\t"
            "b 2b\n\t"
            "nop\n\t"
            "nop\n\t"
            "11:\n\t"
            "lw $6, 0x334(%2)\n\t"
            "lw $5, 0x2D4(%2)\n\t"
            "sub $2, $6, $5\n\t"
            "lhu $7, 0x2C0(%2)\n\t"
            "bnez $7, 12f\n\t"
            "div $0, $2, $7\n\t"
            "break 0, 7\n\t"
            "12:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $7, $1, 13f\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $2, $1, 13f\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            "13:\n\t"
            "mflo $2\n\t"
            "mflo $2\n\t"
            "bne $0, $2, 14f\n\t"
            "nop\n\t"
            "sw $5, 0x334(%2)\n\t"
            "b 16f\n\t"
            "14:\n\t"
            "lui $7, (0x10000000 >> 16)\n\t"
            "ori $7, $7, 0xD000\n\t"
            "15:\n\t"
            "lw $3, 0x0($7)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, 15b\n\t"
            "lq $3, 0x1F0(%2)\n\t"
            "sq $3, 0x0($5)\n\t"
            "ori $2, $2, 0x8000\n\t"
            "sw $2, 0x0($5)\n\t"
            "16:\n\t"
            ".set at\n\t"
            ".set reorder"
                : "+r"(p), "+r"(n)
                : "r"(q), "r"(src), "r"(src2)
                : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$16", "$17", "$18", "hi", "lo", "memory");
            __asm__ volatile("lq $18, 0x3D0(%0)\n\tlq $17, 0x3E0(%0)\n\tlq $16, 0x3F0(%0)" : : "r"(q) : "memory");
            goto next;
        case 2:
            *(u64 *)(w + 0x1F0) = 0x903DC00000008001ULL;
            *(s32 *)(w + 0x120) = *(s32 *)(p + 8) + *(u16 *)(nb + 0xC);
            *(u64 *)(w + 0x1F8) = 0x412412412ULL;
            *(s32 *)(w + 0x124) = *(s32 *)(p + 0xC) + (*(u16 *)(nb + 0xE) << 5);
            {
                register s32 x10 asm("$8") = *(s32 *)(nb + 0x10);
                register s32 x14 asm("$6") = *(s32 *)(nb + 0x14);
                register u8 *tbl asm("$9") = D_00404B80;
                __asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "sq $0, 0x360(%2)\n\t"
            "ld $2, 0x120(%2)\n\t"
            "dsra $2, $2, 24\n\t"
            "andi $3, $2, 0x3C\n\t"
            "dsra $2, $2, 4\n\t"
            "andi $4, $2, 0x3C\n\t"
            "add $3, $3, %3\n\t"
            "add $4, $4, %3\n\t"
            "lw $3, 0x0($3)\n\t"
            "lw $4, 0x0($4)\n\t"
            "dsll $5, $3, 16\n\t"
            "bnez $5, 1f\n\t"
            "div $0, %0, $5\n\t"
            "break 0, 7\n\t"
            "1:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $5, $1, 2f\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne %0, $1, 2f\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            "2:\n\t"
            "mflo %0\n\t"
            "mfhi $5\n\t"
            "dsra $5, $5, 4\n\t"
            "bnez $3, 3f\n\t"
            "div $0, $5, $3\n\t"
            "break 0, 7\n\t"
            "3:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $3, $1, 4f\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $5, $1, 4f\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            "4:\n\t"
            "mflo $5\n\t"
            "mflo $5\n\t"
            "sw $5, 0x360(%2)\n\t"
            "dsll $5, $4, 16\n\t"
            "bnez $5, 5f\n\t"
            "div $0, %1, $5\n\t"
            "break 0, 7\n\t"
            "5:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $5, $1, 6f\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne %1, $1, 6f\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            "6:\n\t"
            "mflo %1\n\t"
            "mfhi $5\n\t"
            "dsra $5, $5, 4\n\t"
            "bnez $4, 7f\n\t"
            "div $0, $5, $4\n\t"
            "break 0, 7\n\t"
            "7:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $4, $1, 8f\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $5, $1, 8f\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            "8:\n\t"
            "mflo $5\n\t"
            "mflo $5\n\t"
            "sw $5, 0x364(%2)\n\t"
            ".set at\n\t"
            ".set reorder"
                    : "+r"(x10), "+r"(x14)
                    : "r"(q), "r"(tbl)
                    : "$2", "$3", "$4", "$5", "hi", "lo", "memory");
            }
            n = *(s16 *)(p + 2);
            p += 0x10;
            D_00577270[1] += n;
            __asm__ volatile("sq $16, 0x3F0(%0)\n\tsq $17, 0x3E0(%0)\n\tsq $18, 0x3D0(%0)" : : "r"(q) : "memory");
            __asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "lw $18, 0x300(%2)\n\t"
            "daddu $17, %3, $0\n\t"
            "addiu $12, $0, 0x1000\n\t"
            "lui $10, (0xFFFF0000 >> 16)\n\t"
            "dsrl32 $10, $10, 0\n\t"
            "dsll32 $11, $10, 0\n\t"
            "or $11, $11, $10\n\t"
            "pcpyld $11, $10, $11\n\t"
            "lbu $2, 0x1F7(%2)\n\t"
            "srl $2, $2, 4\n\t"
            "sh $2, 0x2C2(%2)\n\t"
            "sll $2, $2, 4\n\t"
            "sh $2, 0x2C0(%2)\n\t"
            "daddu $13, $0, $0\n\t"
            "lui $2, (0x1000000 >> 16)\n\t"
            "lui $3, (0xFFFFFFFF >> 16)\n\t"
            "ori $3, $3, (0xFFFFFFFF & 0xFFFF)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlh $3, $0, $3\n\t"
            "qmtc2.ni $2, $vf19\n\t"
            "qmtc2.ni $3, $vf20\n\t"
            ".word 0x4BF3993C\n\t" /* vitof0.xyzw $vf19, $vf19 */
            ".word 0x4BF4A13C\n\t" /* vitof0.xyzw $vf20, $vf20 */
            "lui $2, (0x20000010 >> 16)\n\t"
            "lw $3, 0x334(%2)\n\t"
            "or $4, $3, $2\n\t"
            "lq $5, 0x2E0(%2)\n\t"
            "lq $6, 0x120(%2)\n\t"
            "sq $5, (0x20000000 & 0xFFFF)($4)\n\t"
            "sq $6, (0x20000010 & 0xFFFF)($4)\n\t"
            "addiu $3, $3, 0x20\n\t"
            "sw $3, 0x2D4(%2)\n\t"
            "addiu $3, $3, 0x10\n\t"
            "sw $3, 0x334(%2)\n\t"
            "1:\n\t"
            "beqz %1, 11f\n\t"
            "andi $13, $13, 0x1\n\t"
            "sll $3, $13, 12\n\t"
            "add $15, %2, $3\n\t"
            "addi $15, $15, 0x800\n\t"
            "daddu $14, $0, $0\n\t"
            "2:\n\t"
            "daddu $8, $0, $0\n\t"
            "lhu $2, 0xC(%0)\n\t"
            "lhu $3, 0xE(%0)\n\t"
            "lhu $4, 0x10(%0)\n\t"
            "dsll $2, $2, 4\n\t"
            "dsll $3, $3, 4\n\t"
            "dsll $4, $4, 4\n\t"
            "add $2, $2, $17\n\t"
            "add $3, $3, $17\n\t"
            "add $4, $4, $17\n\t"
            "lqc2 $vf15, 0x0($2)\n\t"
            "lqc2 $vf16, 0x0($3)\n\t"
            "lqc2 $vf17, 0x0($4)\n\t"
            "andi $2, $18, 0x10\n\t"
            "beqz $2, 3f\n\t"
            "nop\n\t"
            ".word 0x4BF079EC\n\t" /* vsub.xyzw $vf7, $vf15, $vf16 */
            ".word 0x4BF08A2C\n\t" /* vsub.xyzw $vf8, $vf17, $vf16 */
            ".word 0x4BC83AFE\n\t" /* vopmula.xyz ACC, $vf7, $vf8 */
            ".word 0x4BC7426E\n\t" /* vopmsub.xyz $vf9, $vf8, $vf7 */
            ".word 0x4A49497D\n\t" /* vftoi4.z $vf9, $vf9 */
            "qmfc2.ni $6, $vf9\n\t"
            "pextuw $2, $0, $6\n\t"
            "sll $2, $2, 0\n\t"
            "bgez $2, 4f\n\t"
            "nop\n\t"
            "3:\n\t"
            "daddu $9, $0, $0\n\t"
            ".word 0x4BDB786C\n\t" /* vsub.xyz $vf1, $vf15, $vf27 */
            ".word 0x4BDB80AC\n\t" /* vsub.xyz $vf2, $vf16, $vf27 */
            ".word 0x4BDB88EC\n\t" /* vsub.xyz $vf3, $vf17, $vf27 */
            "vnop\n\t"
            ".word 0x4BC2096B\n\t" /* vmax.xyz $vf5, $vf1, $vf2 */
            ".word 0x4BC3296B\n\t" /* vmax.xyz $vf5, $vf5, $vf3 */
            ".word 0x4BC209AF\n\t" /* vmini.xyz $vf6, $vf1, $vf2 */
            ".word 0x4BC331AF\n\t" /* vmini.xyz $vf6, $vf6, $vf3 */
            ".word 0x4B9C29FF\n\t" /* vclipw.xy  $vf5, $vf28w */
            ".word 0x4B9C31FF\n\t" /* vclipw.xy  $vf6, $vf28w */
            ".word 0x4B9D29FF\n\t" /* vclipw.xy  $vf5, $vf29w */
            ".word 0x4B9D31FF\n\t" /* vclipw.xy  $vf6, $vf29w */
            "lui $2, (0x28514A >> 16)\n\t"
            "ori $2, $2, (0x28514A & 0xFFFF)\n\t"
            "addiu $3, $0, 0x810\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            ".word 0x4A5B29FF\n\t" /* vclipw.z   $vf5, $vf27w */
            ".word 0x4A5B31FF\n\t" /* vclipw.z   $vf6, $vf27w */
            "and $4, $4, $2\n\t"
            "bnez $4, 4f\n\t"
            "nop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            "and $4, $4, $3\n\t"
            "bnez $4, 4f\n\t"
            "nop\n\t"
            "qmfc2.ni $6, $vf21\n\t"
            "lw $2, 0x0(%0)\n\t"
            "lw $3, 0x4(%0)\n\t"
            "lw $4, 0x8(%0)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlb $4, $0, $4\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlh $3, $0, $3\n\t"
            "pextlh $4, $0, $4\n\t"
            "qmtc2.ni $2, $vf4\n\t"
            "qmtc2.ni $3, $vf5\n\t"
            "qmtc2.ni $4, $vf6\n\t"
            "lhu $2, 0xC(%0)\n\t"
            "lhu $3, 0xE(%0)\n\t"
            "lhu $4, 0x10(%0)\n\t"
            "dsll $2, $2, 4\n\t"
            "dsll $3, $3, 4\n\t"
            "dsll $4, $4, 4\n\t"
            "add $2, $2, %4\n\t"
            "add $3, $3, %4\n\t"
            "add $4, $4, %4\n\t"
            "lqc2 $vf22, 0x0($2)\n\t"
            "lqc2 $vf23, 0x0($3)\n\t"
            "lqc2 $vf24, 0x0($4)\n\t"
            "lqc2 $vf9, 0x370(%2)\n\t"
            "lqc2 $vf10, 0x350(%2)\n\t"
            ".word 0x4BE4213C\n\t" /* vitof0.xyzw $vf4, $vf4 */
            ".word 0x4BE5293C\n\t" /* vitof0.xyzw $vf5, $vf5 */
            ".word 0x4BE6313C\n\t" /* vitof0.xyzw $vf6, $vf6 */
            ".word 0x4BEA206A\n\t" /* vmul.xyzw $vf1, $vf4, $vf10 */
            ".word 0x4BEA28AA\n\t" /* vmul.xyzw $vf2, $vf5, $vf10 */
            ".word 0x4BEA30EA\n\t" /* vmul.xyzw $vf3, $vf6, $vf10 */
            ".word 0x4BF6085A\n\t" /* vmulz.xyzw $vf1, $vf1, $vf22z */
            ".word 0x4BF7109A\n\t" /* vmulz.xyzw $vf2, $vf2, $vf23z */
            ".word 0x4BF818DA\n\t" /* vmulz.xyzw $vf3, $vf3, $vf24z */
            ".word 0x4BE90868\n\t" /* vadd.xyzw $vf1, $vf1, $vf9 */
            ".word 0x4BE910A8\n\t" /* vadd.xyzw $vf2, $vf2, $vf9 */
            ".word 0x4BE918E8\n\t" /* vadd.xyzw $vf3, $vf3, $vf9 */
            ".word 0x4BF4086F\n\t" /* vmini.xyzw $vf1, $vf1, $vf20 */
            ".word 0x4BF410AF\n\t" /* vmini.xyzw $vf2, $vf2, $vf20 */
            ".word 0x4BF418EF\n\t" /* vmini.xyzw $vf3, $vf3, $vf20 */
            ".word 0x4BF3086B\n\t" /* vmax.xyzw $vf1, $vf1, $vf19 */
            ".word 0x4BF310AB\n\t" /* vmax.xyzw $vf2, $vf2, $vf19 */
            ".word 0x4BF318EB\n\t" /* vmax.xyzw $vf3, $vf3, $vf19 */
            ".word 0x4BE1097C\n\t" /* vftoi0.xyzw $vf1, $vf1 */
            ".word 0x4BE2117C\n\t" /* vftoi0.xyzw $vf2, $vf2 */
            ".word 0x4BE3197C\n\t" /* vftoi0.xyzw $vf3, $vf3 */
            "sqc2 $vf1, 0x10($15)\n\t"
            "sqc2 $vf2, 0x40($15)\n\t"
            "sqc2 $vf3, 0x70($15)\n\t"
            "lq $6, 0x360(%2)\n\t"
            "lw $2, 0x14(%0)\n\t"
            "lw $3, 0x18(%0)\n\t"
            "lw $4, 0x1C(%0)\n\t"
            "and $2, $2, $10\n\t"
            "and $3, $3, $10\n\t"
            "and $4, $4, $10\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlh $3, $0, $3\n\t"
            "pextlh $4, $0, $4\n\t"
            "psllw $2, $2, 16\n\t"
            "psllw $3, $3, 16\n\t"
            "psllw $4, $4, 16\n\t"
            "psraw $2, $2, 16\n\t"
            "psraw $3, $3, 16\n\t"
            "psraw $4, $4, 16\n\t"
            "pcpyld $2, $12, $2\n\t"
            "pcpyld $3, $12, $3\n\t"
            "pcpyld $4, $12, $4\n\t"
            "paddw $2, $2, $6\n\t"
            "paddw $3, $3, $6\n\t"
            "paddw $4, $4, $6\n\t"
            "qmtc2.ni $2, $vf1\n\t"
            "qmtc2.ni $3, $vf2\n\t"
            "qmtc2.ni $4, $vf3\n\t"
            ".word 0x4BC1093E\n\t" /* vitof12.xyz $vf1, $vf1 */
            ".word 0x4BC2113E\n\t" /* vitof12.xyz $vf2, $vf2 */
            ".word 0x4BC3193E\n\t" /* vitof12.xyz $vf3, $vf3 */
            ".word 0x4BCF091B\n\t" /* vmulw.xyz $vf4, $vf1, $vf15w */
            ".word 0x4BD0115B\n\t" /* vmulw.xyz $vf5, $vf2, $vf16w */
            ".word 0x4BD1199B\n\t" /* vmulw.xyz $vf6, $vf3, $vf17w */
            "sqc2 $vf4, 0x0($15)\n\t"
            "sqc2 $vf5, 0x30($15)\n\t"
            "sqc2 $vf6, 0x60($15)\n\t"
            ".word 0x4A2FB33C\n\t" /* vmove.w $vf15, $vf22 */
            ".word 0x4A30BB3C\n\t" /* vmove.w $vf16, $vf23 */
            ".word 0x4A31C33C\n\t" /* vmove.w $vf17, $vf24 */
            ".word 0x4BEF797D\n\t" /* vftoi4.xyzw $vf15, $vf15 */
            ".word 0x4BF0817D\n\t" /* vftoi4.xyzw $vf16, $vf16 */
            ".word 0x4BF1897D\n\t" /* vftoi4.xyzw $vf17, $vf17 */
            "qmfc2.ni $2, $vf15\n\t"
            "qmfc2.ni $3, $vf16\n\t"
            "qmfc2.ni $4, $vf17\n\t"
            "sqc2 $vf15, 0x20($15)\n\t"
            "sqc2 $vf16, 0x50($15)\n\t"
            "sqc2 $vf17, 0x80($15)\n\t"
            "addi $15, $15, 0x90\n\t"
            "addi $14, $14, 0x1\n\t"
            "4:\n\t"
            "addi %1, %1, -0x1\n\t"
            "addi $2, $14, -0x8\n\t"
            "addi %0, %0, 0x20\n\t"
            "bgez $2, 5f\n\t"
            "addi $3, $3, 0x1\n\t"
            "bgtz %1, 2b\n\t"
            "nop\n\t"
            "5:\n\t"
            "lw $2, 0x1E0(%2)\n\t"
            "add $2, $2, $14\n\t"
            "sw $2, 0x1E0(%2)\n\t"
            "beqz $14, 1b\n\t"
            "sll $4, $13, 12\n\t"
            "add $4, %2, $4\n\t"
            "addi $4, $4, 0x800\n\t"
            "lui $2, (0x1000D000 >> 16)\n\t"
            "ori $2, $2, (0x1000D000 & 0xFFFF)\n\t"
            "6:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, 6b\n\t"
            "lhu $6, 0x2C2(%2)\n\t"
            "multu $6, $14\n\t"
            "sw $4, 0x80($2)\n\t"
            "lw $5, 0x334(%2)\n\t"
            "sw $5, 0x10($2)\n\t"
            "mflo $6\n\t"
            "sw $6, 0x20($2)\n\t"
            "sll $6, $6, 4\n\t"
            "add $6, $6, $5\n\t"
            "sw $6, 0x334(%2)\n\t"
            "addiu $4, $0, 0x100\n\t"
            "sw $4, 0x0($2)\n\t"
            "addi $13, $13, 0x1\n\t"
            "lw $3, 0x2D0(%2)\n\t"
            "sub $4, $6, $3\n\t"
            "lui $7, (0xF0000 >> 16)\n\t"
            "sltu $7, $4, $7\n\t"
            "bnez $7, 1b\n\t"
            "nop\n\t"
            "lw $6, 0x334(%2)\n\t"
            "lw $5, 0x2D4(%2)\n\t"
            "sub $2, $6, $5\n\t"
            "lhu $7, 0x2C0(%2)\n\t"
            "bnez $7, 7f\n\t"
            "div $0, $2, $7\n\t"
            "break 0, 7\n\t"
            "7:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $7, $1, 8f\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $2, $1, 8f\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            "8:\n\t"
            "mflo $2\n\t"
            "mflo $2\n\t"
            "beq $0, $2, 10f\n\t"
            "lui $7, (0x1000D000 >> 16)\n\t"
            "ori $7, $7, (0x1000D000 & 0xFFFF)\n\t"
            "9:\n\t"
            "lw $3, 0x0($7)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, 9b\n\t"
            "lq $3, 0x1F0(%2)\n\t"
            "sq $3, 0x0($5)\n\t"
            "ori $2, $2, 0x8000\n\t"
            "sw $2, 0x0($5)\n\t"
            "lw $4, 0x2D0(%2)\n\t"
            "sq $0, 0x0($4)\n\t"
            "sub $2, $6, $4\n\t"
            "srl $2, $2, 4\n\t"
            "addi $2, $2, -0x1\n\t"
            "sw $2, 0x0($4)\n\t"
            "addiu $2, $0, 0x2000\n\t"
            "sh $2, 0x2($4)\n\t"
            "lw $2, 0x2D8(%2)\n\t"
            "lw $3, 0x8($2)\n\t"
            "sw $4, 0x8($2)\n\t"
            "addiu $2, $2, 0x10\n\t"
            "sw $4, 0x4($3)\n\t"
            "sw $2, 0x4($4)\n\t"
            "sw $6, 0x2D0(%2)\n\t"
            "addiu $6, $6, 0x10\n\t"
            "sw $6, 0x334(%2)\n\t"
            "10:\n\t"
            "nop\n\t"
            "b 2b\n\t"
            "nop\n\t"
            "nop\n\t"
            "11:\n\t"
            "lw $6, 0x334(%2)\n\t"
            "lw $5, 0x2D4(%2)\n\t"
            "sub $2, $6, $5\n\t"
            "lhu $7, 0x2C0(%2)\n\t"
            "bnez $7, 12f\n\t"
            "div $0, $2, $7\n\t"
            "break 0, 7\n\t"
            "12:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $7, $1, 13f\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $2, $1, 13f\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            "13:\n\t"
            "mflo $2\n\t"
            "mflo $2\n\t"
            "bne $0, $2, 14f\n\t"
            "nop\n\t"
            "sw $5, 0x334(%2)\n\t"
            "b 16f\n\t"
            "14:\n\t"
            "lui $7, (0x10000000 >> 16)\n\t"
            "ori $7, $7, 0xD000\n\t"
            "15:\n\t"
            "lw $3, 0x0($7)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, 15b\n\t"
            "lq $3, 0x1F0(%2)\n\t"
            "sq $3, 0x0($5)\n\t"
            "ori $2, $2, 0x8000\n\t"
            "sw $2, 0x0($5)\n\t"
            "16:\n\t"
            ".set at\n\t"
            ".set reorder"
                : "+r"(p), "+r"(n)
                : "r"(q), "r"(src), "r"(src2)
                : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$16", "$17", "$18", "hi", "lo", "memory");
            __asm__ volatile("lq $18, 0x3D0(%0)\n\tlq $17, 0x3E0(%0)\n\tlq $16, 0x3F0(%0)" : : "r"(q) : "memory");
            goto next;
        case 4:
            *(u64 *)(w + 0x1F0) = 0x8036400000008001ULL;
            *(u64 *)(w + 0x1F8) = 0x41414141;
            n = *(s16 *)(p + 2);
            p += 0x10;
            D_00577270[0] += n;
            __asm__ volatile("sq $16, 0x3F0(%0)\n\tsq $17, 0x3E0(%0)\n\tsq $18, 0x3D0(%0)" : : "r"(q) : "memory");
            __asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "lw $18, 0x300(%2)\n\t"
            "daddu $17, %3, $0\n\t"
            "addiu $12, $0, 0x1000\n\t"
            "lui $10, (0xFFFF0000 >> 16)\n\t"
            "dsrl32 $10, $10, 0\n\t"
            "dsll32 $11, $10, 0\n\t"
            "or $11, $11, $10\n\t"
            "pcpyld $11, $10, $11\n\t"
            "lbu $2, 0x1F7(%2)\n\t"
            "srl $2, $2, 4\n\t"
            "sh $2, 0x2C2(%2)\n\t"
            "sll $2, $2, 4\n\t"
            "sh $2, 0x2C0(%2)\n\t"
            "daddu $13, $0, $0\n\t"
            "lui $2, (0x1000000 >> 16)\n\t"
            "lui $3, (0xFFFFFFFF >> 16)\n\t"
            "ori $3, $3, (0xFFFFFFFF & 0xFFFF)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlh $3, $0, $3\n\t"
            "qmtc2.ni $2, $vf19\n\t"
            "qmtc2.ni $3, $vf20\n\t"
            ".word 0x4BF3993C\n\t" /* vitof0.xyzw $vf19, $vf19 */
            ".word 0x4BF4A13C\n\t" /* vitof0.xyzw $vf20, $vf20 */
            "lw $3, 0x334(%2)\n\t"
            "sw $3, 0x2D4(%2)\n\t"
            "addiu $3, $3, 0x10\n\t"
            "sw $3, 0x334(%2)\n\t"
            "1:\n\t"
            "beqz %1, 11f\n\t"
            "andi $13, $13, 0x1\n\t"
            "sll $3, $13, 12\n\t"
            "add $15, %2, $3\n\t"
            "addi $15, $15, 0x800\n\t"
            "daddu $14, $0, $0\n\t"
            "2:\n\t"
            "daddu $8, $0, $0\n\t"
            "lhu $2, 0x10(%0)\n\t"
            "lhu $3, 0x12(%0)\n\t"
            "lhu $4, 0x14(%0)\n\t"
            "lhu $5, 0x16(%0)\n\t"
            "dsll $2, $2, 4\n\t"
            "dsll $3, $3, 4\n\t"
            "dsll $4, $4, 4\n\t"
            "dsll $5, $5, 4\n\t"
            "add $2, $2, $17\n\t"
            "add $3, $3, $17\n\t"
            "add $4, $4, $17\n\t"
            "add $5, $5, $17\n\t"
            "lqc2 $vf15, 0x0($2)\n\t"
            "lqc2 $vf16, 0x0($3)\n\t"
            "lqc2 $vf17, 0x0($4)\n\t"
            "lqc2 $vf18, 0x0($5)\n\t"
            "andi $2, $18, 0x10\n\t"
            "beqz $2, 3f\n\t"
            "nop\n\t"
            ".word 0x4BF079EC\n\t" /* vsub.xyzw $vf7, $vf15, $vf16 */
            ".word 0x4BF08A2C\n\t" /* vsub.xyzw $vf8, $vf17, $vf16 */
            ".word 0x4BC83AFE\n\t" /* vopmula.xyz ACC, $vf7, $vf8 */
            ".word 0x4BC7426E\n\t" /* vopmsub.xyz $vf9, $vf8, $vf7 */
            ".word 0x4A49497D\n\t" /* vftoi4.z $vf9, $vf9 */
            "qmfc2.ni $6, $vf9\n\t"
            "pextuw $2, $0, $6\n\t"
            "sll $2, $2, 0\n\t"
            "bgez $2, 4f\n\t"
            "nop\n\t"
            "3:\n\t"
            "daddu $9, $0, $0\n\t"
            ".word 0x4BDB786C\n\t" /* vsub.xyz $vf1, $vf15, $vf27 */
            ".word 0x4BDB80AC\n\t" /* vsub.xyz $vf2, $vf16, $vf27 */
            ".word 0x4BDB88EC\n\t" /* vsub.xyz $vf3, $vf17, $vf27 */
            ".word 0x4BDB912C\n\t" /* vsub.xyz $vf4, $vf18, $vf27 */
            ".word 0x4BC2096B\n\t" /* vmax.xyz $vf5, $vf1, $vf2 */
            ".word 0x4BC3296B\n\t" /* vmax.xyz $vf5, $vf5, $vf3 */
            ".word 0x4BC4296B\n\t" /* vmax.xyz $vf5, $vf5, $vf4 */
            ".word 0x4BC209AF\n\t" /* vmini.xyz $vf6, $vf1, $vf2 */
            ".word 0x4BC331AF\n\t" /* vmini.xyz $vf6, $vf6, $vf3 */
            ".word 0x4BC431AF\n\t" /* vmini.xyz $vf6, $vf6, $vf4 */
            ".word 0x4B9C29FF\n\t" /* vclipw.xy  $vf5, $vf28w */
            ".word 0x4B9C31FF\n\t" /* vclipw.xy  $vf6, $vf28w */
            ".word 0x4B9D29FF\n\t" /* vclipw.xy  $vf5, $vf29w */
            ".word 0x4B9D31FF\n\t" /* vclipw.xy  $vf6, $vf29w */
            "lui $2, (0x28514A >> 16)\n\t"
            "ori $2, $2, (0x28514A & 0xFFFF)\n\t"
            "addiu $3, $0, 0x810\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            ".word 0x4A5B29FF\n\t" /* vclipw.z   $vf5, $vf27w */
            ".word 0x4A5B31FF\n\t" /* vclipw.z   $vf6, $vf27w */
            "and $4, $4, $2\n\t"
            "bnez $4, 4f\n\t"
            "nop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            "and $4, $4, $3\n\t"
            "bnez $4, 4f\n\t"
            "nop\n\t"
            "qmfc2.ni $6, $vf21\n\t"
            "lw $2, 0x0(%0)\n\t"
            "lw $3, 0x4(%0)\n\t"
            "lw $4, 0x8(%0)\n\t"
            "lw $5, 0xC(%0)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlb $4, $0, $4\n\t"
            "pextlb $5, $0, $5\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlh $3, $0, $3\n\t"
            "pextlh $4, $0, $4\n\t"
            "pextlh $5, $0, $5\n\t"
            "qmtc2.ni $2, $vf5\n\t"
            "qmtc2.ni $3, $vf6\n\t"
            "qmtc2.ni $4, $vf7\n\t"
            "qmtc2.ni $5, $vf8\n\t"
            "lhu $2, 0x10(%0)\n\t"
            "lhu $3, 0x12(%0)\n\t"
            "lhu $4, 0x14(%0)\n\t"
            "lhu $5, 0x16(%0)\n\t"
            "dsll $2, $2, 4\n\t"
            "dsll $3, $3, 4\n\t"
            "dsll $4, $4, 4\n\t"
            "dsll $5, $5, 4\n\t"
            "add $2, $2, %4\n\t"
            "add $3, $3, %4\n\t"
            "add $4, $4, %4\n\t"
            "add $5, $5, %4\n\t"
            "lqc2 $vf22, 0x0($2)\n\t"
            "lqc2 $vf23, 0x0($3)\n\t"
            "lqc2 $vf24, 0x0($4)\n\t"
            "lqc2 $vf25, 0x0($5)\n\t"
            "lqc2 $vf9, 0x370(%2)\n\t"
            "lqc2 $vf10, 0x350(%2)\n\t"
            ".word 0x4BE5293C\n\t" /* vitof0.xyzw $vf5, $vf5 */
            ".word 0x4BE6313C\n\t" /* vitof0.xyzw $vf6, $vf6 */
            ".word 0x4BE7393C\n\t" /* vitof0.xyzw $vf7, $vf7 */
            ".word 0x4BE8413C\n\t" /* vitof0.xyzw $vf8, $vf8 */
            ".word 0x4BEA286A\n\t" /* vmul.xyzw $vf1, $vf5, $vf10 */
            ".word 0x4BEA30AA\n\t" /* vmul.xyzw $vf2, $vf6, $vf10 */
            ".word 0x4BEA38EA\n\t" /* vmul.xyzw $vf3, $vf7, $vf10 */
            ".word 0x4BEA412A\n\t" /* vmul.xyzw $vf4, $vf8, $vf10 */
            ".word 0x4BF6085A\n\t" /* vmulz.xyzw $vf1, $vf1, $vf22z */
            ".word 0x4BF7109A\n\t" /* vmulz.xyzw $vf2, $vf2, $vf23z */
            ".word 0x4BF818DA\n\t" /* vmulz.xyzw $vf3, $vf3, $vf24z */
            ".word 0x4BF9211A\n\t" /* vmulz.xyzw $vf4, $vf4, $vf25z */
            ".word 0x4BE90868\n\t" /* vadd.xyzw $vf1, $vf1, $vf9 */
            ".word 0x4BE910A8\n\t" /* vadd.xyzw $vf2, $vf2, $vf9 */
            ".word 0x4BE918E8\n\t" /* vadd.xyzw $vf3, $vf3, $vf9 */
            ".word 0x4BE92128\n\t" /* vadd.xyzw $vf4, $vf4, $vf9 */
            ".word 0x4BF4086F\n\t" /* vmini.xyzw $vf1, $vf1, $vf20 */
            ".word 0x4BF410AF\n\t" /* vmini.xyzw $vf2, $vf2, $vf20 */
            ".word 0x4BF418EF\n\t" /* vmini.xyzw $vf3, $vf3, $vf20 */
            ".word 0x4BF4212F\n\t" /* vmini.xyzw $vf4, $vf4, $vf20 */
            ".word 0x4BF3086B\n\t" /* vmax.xyzw $vf1, $vf1, $vf19 */
            ".word 0x4BF310AB\n\t" /* vmax.xyzw $vf2, $vf2, $vf19 */
            ".word 0x4BF318EB\n\t" /* vmax.xyzw $vf3, $vf3, $vf19 */
            ".word 0x4BF3212B\n\t" /* vmax.xyzw $vf4, $vf4, $vf19 */
            ".word 0x4BE1097C\n\t" /* vftoi0.xyzw $vf1, $vf1 */
            ".word 0x4BE2117C\n\t" /* vftoi0.xyzw $vf2, $vf2 */
            ".word 0x4BE3197C\n\t" /* vftoi0.xyzw $vf3, $vf3 */
            ".word 0x4BE4217C\n\t" /* vftoi0.xyzw $vf4, $vf4 */
            "sqc2 $vf1, 0x0($15)\n\t"
            "sqc2 $vf2, 0x20($15)\n\t"
            "sqc2 $vf3, 0x40($15)\n\t"
            "sqc2 $vf4, 0x60($15)\n\t"
            ".word 0x4A2FB33C\n\t" /* vmove.w $vf15, $vf22 */
            ".word 0x4A30BB3C\n\t" /* vmove.w $vf16, $vf23 */
            ".word 0x4A31C33C\n\t" /* vmove.w $vf17, $vf24 */
            ".word 0x4A32CB3C\n\t" /* vmove.w $vf18, $vf25 */
            ".word 0x4BEF797D\n\t" /* vftoi4.xyzw $vf15, $vf15 */
            ".word 0x4BF0817D\n\t" /* vftoi4.xyzw $vf16, $vf16 */
            ".word 0x4BF1897D\n\t" /* vftoi4.xyzw $vf17, $vf17 */
            ".word 0x4BF2917D\n\t" /* vftoi4.xyzw $vf18, $vf18 */
            "qmfc2.ni $2, $vf15\n\t"
            "qmfc2.ni $3, $vf16\n\t"
            "qmfc2.ni $4, $vf17\n\t"
            "qmfc2.ni $5, $vf18\n\t"
            "sqc2 $vf15, 0x10($15)\n\t"
            "sqc2 $vf16, 0x30($15)\n\t"
            "sqc2 $vf17, 0x50($15)\n\t"
            "sqc2 $vf18, 0x70($15)\n\t"
            "lw $6, 0x1C($15)\n\t"
            "lw $7, 0x3C($15)\n\t"
            "ori $6, $6, 0x8000\n\t"
            "ori $7, $7, 0x8000\n\t"
            "sw $6, 0x1C($15)\n\t"
            "sw $7, 0x3C($15)\n\t"
            "addi $15, $15, 0x80\n\t"
            "addi $14, $14, 0x1\n\t"
            "4:\n\t"
            "addi %1, %1, -0x1\n\t"
            "addi $2, $14, -0x8\n\t"
            "addi %0, %0, 0x18\n\t"
            "bgez $2, 5f\n\t"
            "addi $3, $3, 0x1\n\t"
            "bgtz %1, 2b\n\t"
            "nop\n\t"
            "5:\n\t"
            "lw $2, 0x1E4(%2)\n\t"
            "add $2, $2, $14\n\t"
            "sw $2, 0x1E4(%2)\n\t"
            "beqz $14, 1b\n\t"
            "sll $4, $13, 12\n\t"
            "add $4, %2, $4\n\t"
            "addi $4, $4, 0x800\n\t"
            "lui $2, (0x1000D000 >> 16)\n\t"
            "ori $2, $2, (0x1000D000 & 0xFFFF)\n\t"
            "6:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, 6b\n\t"
            "lhu $6, 0x2C2(%2)\n\t"
            "multu $6, $14\n\t"
            "sw $4, 0x80($2)\n\t"
            "lw $5, 0x334(%2)\n\t"
            "sw $5, 0x10($2)\n\t"
            "mflo $6\n\t"
            "sw $6, 0x20($2)\n\t"
            "sll $6, $6, 4\n\t"
            "add $6, $6, $5\n\t"
            "sw $6, 0x334(%2)\n\t"
            "addiu $4, $0, 0x100\n\t"
            "sw $4, 0x0($2)\n\t"
            "addi $13, $13, 0x1\n\t"
            "lw $3, 0x2D0(%2)\n\t"
            "sub $4, $6, $3\n\t"
            "lui $7, (0xF0000 >> 16)\n\t"
            "sltu $7, $4, $7\n\t"
            "bnez $7, 1b\n\t"
            "nop\n\t"
            "lw $6, 0x334(%2)\n\t"
            "lw $5, 0x2D4(%2)\n\t"
            "sub $2, $6, $5\n\t"
            "lhu $7, 0x2C0(%2)\n\t"
            "bnez $7, 7f\n\t"
            "div $0, $2, $7\n\t"
            "break 0, 7\n\t"
            "7:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $7, $1, 8f\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $2, $1, 8f\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            "8:\n\t"
            "mflo $2\n\t"
            "mflo $2\n\t"
            "beq $0, $2, 10f\n\t"
            "lui $7, (0x1000D000 >> 16)\n\t"
            "ori $7, $7, (0x1000D000 & 0xFFFF)\n\t"
            "9:\n\t"
            "lw $3, 0x0($7)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, 9b\n\t"
            "lq $3, 0x1F0(%2)\n\t"
            "sq $3, 0x0($5)\n\t"
            "ori $2, $2, 0x8000\n\t"
            "sw $2, 0x0($5)\n\t"
            "lw $4, 0x2D0(%2)\n\t"
            "sq $0, 0x0($4)\n\t"
            "sub $2, $6, $4\n\t"
            "srl $2, $2, 4\n\t"
            "addi $2, $2, -0x1\n\t"
            "sw $2, 0x0($4)\n\t"
            "addiu $2, $0, 0x2000\n\t"
            "sh $2, 0x2($4)\n\t"
            "lw $2, 0x2D8(%2)\n\t"
            "lw $3, 0x8($2)\n\t"
            "sw $4, 0x8($2)\n\t"
            "addiu $2, $2, 0x10\n\t"
            "sw $4, 0x4($3)\n\t"
            "sw $2, 0x4($4)\n\t"
            "sw $6, 0x2D0(%2)\n\t"
            "addiu $6, $6, 0x10\n\t"
            "sw $6, 0x334(%2)\n\t"
            "10:\n\t"
            "nop\n\t"
            "b 2b\n\t"
            "nop\n\t"
            "nop\n\t"
            "11:\n\t"
            "lw $6, 0x334(%2)\n\t"
            "lw $5, 0x2D4(%2)\n\t"
            "sub $2, $6, $5\n\t"
            "lhu $7, 0x2C0(%2)\n\t"
            "bnez $7, 12f\n\t"
            "div $0, $2, $7\n\t"
            "break 0, 7\n\t"
            "12:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $7, $1, 13f\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $2, $1, 13f\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            "13:\n\t"
            "mflo $2\n\t"
            "mflo $2\n\t"
            "bne $0, $2, 14f\n\t"
            "nop\n\t"
            "sw $5, 0x334(%2)\n\t"
            "b 16f\n\t"
            "14:\n\t"
            "lui $7, (0x10000000 >> 16)\n\t"
            "ori $7, $7, 0xD000\n\t"
            "15:\n\t"
            "lw $3, 0x0($7)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, 15b\n\t"
            "lq $3, 0x1F0(%2)\n\t"
            "sq $3, 0x0($5)\n\t"
            "ori $2, $2, 0x8000\n\t"
            "sw $2, 0x0($5)\n\t"
            "16:\n\t"
            ".set at\n\t"
            ".set reorder"
                : "+r"(p), "+r"(n)
                : "r"(q), "r"(src), "r"(src2)
                : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$16", "$17", "$18", "hi", "lo", "memory");
            __asm__ volatile("lq $18, 0x3D0(%0)\n\tlq $17, 0x3E0(%0)\n\tlq $16, 0x3F0(%0)" : : "r"(q) : "memory");
            goto next;
        case 6:
            *(u64 *)(w + 0x1F0) = 0xC03E400000008001ULL;
            *(s32 *)(w + 0x120) = *(s32 *)(p + 8) + *(u16 *)(nb + 0xC);
            *(u64 *)(w + 0x1F8) = 0x412412412412ULL;
            *(s32 *)(w + 0x124) = *(s32 *)(p + 0xC) + (*(u16 *)(nb + 0xE) << 5);
            {
                register s32 x10 asm("$7") = *(s32 *)(nb + 0x10);
                register s32 x14 asm("$6") = *(s32 *)(nb + 0x14);
                register u8 *tbl asm("$8") = D_00404B80;
                __asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "sq $0, 0x360(%3)\n\t"
            "ld $2, 0x120(%3)\n\t"
            "dsra $2, $2, 24\n\t"
            "andi $3, $2, 0x3C\n\t"
            "dsra $2, $2, 4\n\t"
            "andi $4, $2, 0x3C\n\t"
            "add $3, $3, %2\n\t"
            "add $4, $4, %2\n\t"
            "lw $3, 0x0($3)\n\t"
            "lw $4, 0x0($4)\n\t"
            "dsll $5, $3, 16\n\t"
            "bnez $5, 1f\n\t"
            "div $0, %0, $5\n\t"
            "break 0, 7\n\t"
            "1:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $5, $1, 2f\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne %0, $1, 2f\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            "2:\n\t"
            "mflo %0\n\t"
            "mfhi $5\n\t"
            "dsra $5, $5, 4\n\t"
            "bnez $3, 3f\n\t"
            "div $0, $5, $3\n\t"
            "break 0, 7\n\t"
            "3:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $3, $1, 4f\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $5, $1, 4f\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            "4:\n\t"
            "mflo $5\n\t"
            "mflo $5\n\t"
            "sw $5, 0x360(%3)\n\t"
            "dsll $5, $4, 16\n\t"
            "bnez $5, 5f\n\t"
            "div $0, %1, $5\n\t"
            "break 0, 7\n\t"
            "5:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $5, $1, 6f\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne %1, $1, 6f\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            "6:\n\t"
            "mflo %1\n\t"
            "mfhi $5\n\t"
            "dsra $5, $5, 4\n\t"
            "bnez $4, 7f\n\t"
            "div $0, $5, $4\n\t"
            "break 0, 7\n\t"
            "7:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $4, $1, 8f\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $5, $1, 8f\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            "8:\n\t"
            "mflo $5\n\t"
            "mflo $5\n\t"
            "sw $5, 0x364(%3)\n\t"
            ".set at\n\t"
            ".set reorder"
                    : "+r"(x10), "+r"(x14), "+r"(tbl)
                    : "r"(q)
                    : "$2", "$3", "$4", "$5", "hi", "lo", "memory");
            }
            n = *(s16 *)(p + 2);
            p += 0x10;
            D_00577270[0] += n;
            __asm__ volatile("sq $16, 0x3F0(%0)\n\tsq $17, 0x3E0(%0)\n\tsq $18, 0x3D0(%0)" : : "r"(q) : "memory");
            __asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "lw $18, 0x300(%2)\n\t"
            "daddu $17, %3, $0\n\t"
            "addiu $12, $0, 0x1000\n\t"
            "lui $10, (0xFFFF0000 >> 16)\n\t"
            "dsrl32 $10, $10, 0\n\t"
            "dsll32 $11, $10, 0\n\t"
            "or $11, $11, $10\n\t"
            "pcpyld $11, $10, $11\n\t"
            "lbu $2, 0x1F7(%2)\n\t"
            "srl $2, $2, 4\n\t"
            "sh $2, 0x2C2(%2)\n\t"
            "sll $2, $2, 4\n\t"
            "sh $2, 0x2C0(%2)\n\t"
            "daddu $13, $0, $0\n\t"
            "lui $2, (0x1000000 >> 16)\n\t"
            "lui $3, (0xFFFFFFFF >> 16)\n\t"
            "ori $3, $3, (0xFFFFFFFF & 0xFFFF)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlh $3, $0, $3\n\t"
            "qmtc2.ni $2, $vf19\n\t"
            "qmtc2.ni $3, $vf20\n\t"
            ".word 0x4BF3993C\n\t" /* vitof0.xyzw $vf19, $vf19 */
            ".word 0x4BF4A13C\n\t" /* vitof0.xyzw $vf20, $vf20 */
            "lui $2, (0x20000010 >> 16)\n\t"
            "lw $3, 0x334(%2)\n\t"
            "or $4, $3, $2\n\t"
            "lq $5, 0x2E0(%2)\n\t"
            "lq $6, 0x120(%2)\n\t"
            "sq $5, (0x20000000 & 0xFFFF)($4)\n\t"
            "sq $6, (0x20000010 & 0xFFFF)($4)\n\t"
            "addiu $3, $3, 0x20\n\t"
            "sw $3, 0x2D4(%2)\n\t"
            "addiu $3, $3, 0x10\n\t"
            "sw $3, 0x334(%2)\n\t"
            "1:\n\t"
            "beqz %1, 11f\n\t"
            "andi $13, $13, 0x1\n\t"
            "sll $3, $13, 12\n\t"
            "add $15, %2, $3\n\t"
            "addi $15, $15, 0x800\n\t"
            "daddu $14, $0, $0\n\t"
            "2:\n\t"
            "daddu $8, $0, $0\n\t"
            "lhu $2, 0x10(%0)\n\t"
            "lhu $3, 0x12(%0)\n\t"
            "lhu $4, 0x14(%0)\n\t"
            "lhu $5, 0x16(%0)\n\t"
            "dsll $2, $2, 4\n\t"
            "dsll $3, $3, 4\n\t"
            "dsll $4, $4, 4\n\t"
            "dsll $5, $5, 4\n\t"
            "add $2, $2, $17\n\t"
            "add $3, $3, $17\n\t"
            "add $4, $4, $17\n\t"
            "add $5, $5, $17\n\t"
            "lqc2 $vf15, 0x0($2)\n\t"
            "lqc2 $vf16, 0x0($3)\n\t"
            "lqc2 $vf17, 0x0($4)\n\t"
            "lqc2 $vf18, 0x0($5)\n\t"
            "andi $2, $18, 0x10\n\t"
            "beqz $2, 3f\n\t"
            "nop\n\t"
            ".word 0x4BF079EC\n\t" /* vsub.xyzw $vf7, $vf15, $vf16 */
            ".word 0x4BF08A2C\n\t" /* vsub.xyzw $vf8, $vf17, $vf16 */
            ".word 0x4BC83AFE\n\t" /* vopmula.xyz ACC, $vf7, $vf8 */
            ".word 0x4BC7426E\n\t" /* vopmsub.xyz $vf9, $vf8, $vf7 */
            ".word 0x4A49497D\n\t" /* vftoi4.z $vf9, $vf9 */
            "qmfc2.ni $6, $vf9\n\t"
            "pextuw $2, $0, $6\n\t"
            "sll $2, $2, 0\n\t"
            "bgez $2, 4f\n\t"
            "nop\n\t"
            "3:\n\t"
            "daddu $9, $0, $0\n\t"
            ".word 0x4BDB786C\n\t" /* vsub.xyz $vf1, $vf15, $vf27 */
            ".word 0x4BDB80AC\n\t" /* vsub.xyz $vf2, $vf16, $vf27 */
            ".word 0x4BDB88EC\n\t" /* vsub.xyz $vf3, $vf17, $vf27 */
            ".word 0x4BDB912C\n\t" /* vsub.xyz $vf4, $vf18, $vf27 */
            ".word 0x4BC2096B\n\t" /* vmax.xyz $vf5, $vf1, $vf2 */
            ".word 0x4BC3296B\n\t" /* vmax.xyz $vf5, $vf5, $vf3 */
            ".word 0x4BC4296B\n\t" /* vmax.xyz $vf5, $vf5, $vf4 */
            ".word 0x4BC209AF\n\t" /* vmini.xyz $vf6, $vf1, $vf2 */
            ".word 0x4BC331AF\n\t" /* vmini.xyz $vf6, $vf6, $vf3 */
            ".word 0x4BC431AF\n\t" /* vmini.xyz $vf6, $vf6, $vf4 */
            ".word 0x4B9C29FF\n\t" /* vclipw.xy  $vf5, $vf28w */
            ".word 0x4B9C31FF\n\t" /* vclipw.xy  $vf6, $vf28w */
            ".word 0x4B9D29FF\n\t" /* vclipw.xy  $vf5, $vf29w */
            ".word 0x4B9D31FF\n\t" /* vclipw.xy  $vf6, $vf29w */
            "lui $2, (0x28514A >> 16)\n\t"
            "ori $2, $2, (0x28514A & 0xFFFF)\n\t"
            "addiu $3, $0, 0x810\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            ".word 0x4A5B29FF\n\t" /* vclipw.z   $vf5, $vf27w */
            ".word 0x4A5B31FF\n\t" /* vclipw.z   $vf6, $vf27w */
            "and $4, $4, $2\n\t"
            "bnez $4, 4f\n\t"
            "nop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            "and $4, $4, $3\n\t"
            "bnez $4, 4f\n\t"
            "nop\n\t"
            "qmfc2.ni $6, $vf21\n\t"
            "lw $2, 0x0(%0)\n\t"
            "lw $3, 0x4(%0)\n\t"
            "lw $4, 0x8(%0)\n\t"
            "lw $5, 0xC(%0)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlb $4, $0, $4\n\t"
            "pextlb $5, $0, $5\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlh $3, $0, $3\n\t"
            "pextlh $4, $0, $4\n\t"
            "pextlh $5, $0, $5\n\t"
            "qmtc2.ni $2, $vf5\n\t"
            "qmtc2.ni $3, $vf6\n\t"
            "qmtc2.ni $4, $vf7\n\t"
            "qmtc2.ni $5, $vf8\n\t"
            "lhu $2, 0x10(%0)\n\t"
            "lhu $3, 0x12(%0)\n\t"
            "lhu $4, 0x14(%0)\n\t"
            "lhu $5, 0x16(%0)\n\t"
            "dsll $2, $2, 4\n\t"
            "dsll $3, $3, 4\n\t"
            "dsll $4, $4, 4\n\t"
            "dsll $5, $5, 4\n\t"
            "add $2, $2, %4\n\t"
            "add $3, $3, %4\n\t"
            "add $4, $4, %4\n\t"
            "add $5, $5, %4\n\t"
            "lqc2 $vf22, 0x0($2)\n\t"
            "lqc2 $vf23, 0x0($3)\n\t"
            "lqc2 $vf24, 0x0($4)\n\t"
            "lqc2 $vf25, 0x0($5)\n\t"
            "lqc2 $vf9, 0x370(%2)\n\t"
            "lqc2 $vf10, 0x350(%2)\n\t"
            ".word 0x4BE5293C\n\t" /* vitof0.xyzw $vf5, $vf5 */
            ".word 0x4BE6313C\n\t" /* vitof0.xyzw $vf6, $vf6 */
            ".word 0x4BE7393C\n\t" /* vitof0.xyzw $vf7, $vf7 */
            ".word 0x4BE8413C\n\t" /* vitof0.xyzw $vf8, $vf8 */
            ".word 0x4BEA286A\n\t" /* vmul.xyzw $vf1, $vf5, $vf10 */
            ".word 0x4BEA30AA\n\t" /* vmul.xyzw $vf2, $vf6, $vf10 */
            ".word 0x4BEA38EA\n\t" /* vmul.xyzw $vf3, $vf7, $vf10 */
            ".word 0x4BEA412A\n\t" /* vmul.xyzw $vf4, $vf8, $vf10 */
            ".word 0x4BF6085A\n\t" /* vmulz.xyzw $vf1, $vf1, $vf22z */
            ".word 0x4BF7109A\n\t" /* vmulz.xyzw $vf2, $vf2, $vf23z */
            ".word 0x4BF818DA\n\t" /* vmulz.xyzw $vf3, $vf3, $vf24z */
            ".word 0x4BF9211A\n\t" /* vmulz.xyzw $vf4, $vf4, $vf25z */
            ".word 0x4BE90868\n\t" /* vadd.xyzw $vf1, $vf1, $vf9 */
            ".word 0x4BE910A8\n\t" /* vadd.xyzw $vf2, $vf2, $vf9 */
            ".word 0x4BE918E8\n\t" /* vadd.xyzw $vf3, $vf3, $vf9 */
            ".word 0x4BE92128\n\t" /* vadd.xyzw $vf4, $vf4, $vf9 */
            ".word 0x4BF4086F\n\t" /* vmini.xyzw $vf1, $vf1, $vf20 */
            ".word 0x4BF410AF\n\t" /* vmini.xyzw $vf2, $vf2, $vf20 */
            ".word 0x4BF418EF\n\t" /* vmini.xyzw $vf3, $vf3, $vf20 */
            ".word 0x4BF4212F\n\t" /* vmini.xyzw $vf4, $vf4, $vf20 */
            ".word 0x4BF3086B\n\t" /* vmax.xyzw $vf1, $vf1, $vf19 */
            ".word 0x4BF310AB\n\t" /* vmax.xyzw $vf2, $vf2, $vf19 */
            ".word 0x4BF318EB\n\t" /* vmax.xyzw $vf3, $vf3, $vf19 */
            ".word 0x4BF3212B\n\t" /* vmax.xyzw $vf4, $vf4, $vf19 */
            ".word 0x4BE1097C\n\t" /* vftoi0.xyzw $vf1, $vf1 */
            ".word 0x4BE2117C\n\t" /* vftoi0.xyzw $vf2, $vf2 */
            ".word 0x4BE3197C\n\t" /* vftoi0.xyzw $vf3, $vf3 */
            ".word 0x4BE4217C\n\t" /* vftoi0.xyzw $vf4, $vf4 */
            "sqc2 $vf1, 0x10($15)\n\t"
            "sqc2 $vf2, 0x40($15)\n\t"
            "sqc2 $vf3, 0x70($15)\n\t"
            "sqc2 $vf4, 0xA0($15)\n\t"
            "lq $6, 0x360(%2)\n\t"
            "lw $2, 0x18(%0)\n\t"
            "lw $3, 0x1C(%0)\n\t"
            "lw $4, 0x20(%0)\n\t"
            "lw $5, 0x24(%0)\n\t"
            "and $2, $2, $10\n\t"
            "and $3, $3, $10\n\t"
            "and $4, $4, $10\n\t"
            "and $5, $5, $10\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlh $3, $0, $3\n\t"
            "pextlh $4, $0, $4\n\t"
            "pextlh $5, $0, $5\n\t"
            "psllw $2, $2, 16\n\t"
            "psllw $3, $3, 16\n\t"
            "psllw $4, $4, 16\n\t"
            "psllw $5, $5, 16\n\t"
            "psraw $2, $2, 16\n\t"
            "psraw $3, $3, 16\n\t"
            "psraw $4, $4, 16\n\t"
            "psraw $5, $5, 16\n\t"
            "pcpyld $2, $12, $2\n\t"
            "pcpyld $3, $12, $3\n\t"
            "pcpyld $4, $12, $4\n\t"
            "pcpyld $5, $12, $5\n\t"
            "paddw $2, $2, $6\n\t"
            "paddw $3, $3, $6\n\t"
            "paddw $4, $4, $6\n\t"
            "paddw $5, $5, $6\n\t"
            "qmtc2.ni $2, $vf1\n\t"
            "qmtc2.ni $3, $vf2\n\t"
            "qmtc2.ni $4, $vf3\n\t"
            "qmtc2.ni $5, $vf4\n\t"
            ".word 0x4BC1093E\n\t" /* vitof12.xyz $vf1, $vf1 */
            ".word 0x4BC2113E\n\t" /* vitof12.xyz $vf2, $vf2 */
            ".word 0x4BC3193E\n\t" /* vitof12.xyz $vf3, $vf3 */
            ".word 0x4BC4213E\n\t" /* vitof12.xyz $vf4, $vf4 */
            ".word 0x4BCF095B\n\t" /* vmulw.xyz $vf5, $vf1, $vf15w */
            ".word 0x4BD0119B\n\t" /* vmulw.xyz $vf6, $vf2, $vf16w */
            ".word 0x4BD119DB\n\t" /* vmulw.xyz $vf7, $vf3, $vf17w */
            ".word 0x4BD2221B\n\t" /* vmulw.xyz $vf8, $vf4, $vf18w */
            "sqc2 $vf5, 0x0($15)\n\t"
            "sqc2 $vf6, 0x30($15)\n\t"
            "sqc2 $vf7, 0x60($15)\n\t"
            "sqc2 $vf8, 0x90($15)\n\t"
            ".word 0x4A2FB33C\n\t" /* vmove.w $vf15, $vf22 */
            ".word 0x4A30BB3C\n\t" /* vmove.w $vf16, $vf23 */
            ".word 0x4A31C33C\n\t" /* vmove.w $vf17, $vf24 */
            ".word 0x4A32CB3C\n\t" /* vmove.w $vf18, $vf25 */
            ".word 0x4BEF797D\n\t" /* vftoi4.xyzw $vf15, $vf15 */
            ".word 0x4BF0817D\n\t" /* vftoi4.xyzw $vf16, $vf16 */
            ".word 0x4BF1897D\n\t" /* vftoi4.xyzw $vf17, $vf17 */
            ".word 0x4BF2917D\n\t" /* vftoi4.xyzw $vf18, $vf18 */
            "qmfc2.ni $2, $vf15\n\t"
            "qmfc2.ni $3, $vf16\n\t"
            "qmfc2.ni $4, $vf17\n\t"
            "qmfc2.ni $5, $vf18\n\t"
            "sqc2 $vf15, 0x20($15)\n\t"
            "sqc2 $vf16, 0x50($15)\n\t"
            "sqc2 $vf17, 0x80($15)\n\t"
            "sqc2 $vf18, 0xB0($15)\n\t"
            "lw $6, 0x2C($15)\n\t"
            "lw $7, 0x5C($15)\n\t"
            "ori $6, $6, 0x8000\n\t"
            "ori $7, $7, 0x8000\n\t"
            "sw $6, 0x2C($15)\n\t"
            "sw $7, 0x5C($15)\n\t"
            "addi $15, $15, 0xC0\n\t"
            "addi $14, $14, 0x1\n\t"
            "4:\n\t"
            "addi %1, %1, -0x1\n\t"
            "addi $2, $14, -0x8\n\t"
            "addi %0, %0, 0x28\n\t"
            "bgez $2, 5f\n\t"
            "addi $3, $3, 0x1\n\t"
            "bgtz %1, 2b\n\t"
            "nop\n\t"
            "5:\n\t"
            "lw $2, 0x1E4(%2)\n\t"
            "add $2, $2, $14\n\t"
            "sw $2, 0x1E4(%2)\n\t"
            "beqz $14, 1b\n\t"
            "sll $4, $13, 12\n\t"
            "add $4, %2, $4\n\t"
            "addi $4, $4, 0x800\n\t"
            "lui $2, (0x1000D000 >> 16)\n\t"
            "ori $2, $2, (0x1000D000 & 0xFFFF)\n\t"
            "6:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, 6b\n\t"
            "lhu $6, 0x2C2(%2)\n\t"
            "multu $6, $14\n\t"
            "sw $4, 0x80($2)\n\t"
            "lw $5, 0x334(%2)\n\t"
            "sw $5, 0x10($2)\n\t"
            "mflo $6\n\t"
            "sw $6, 0x20($2)\n\t"
            "sll $6, $6, 4\n\t"
            "add $6, $6, $5\n\t"
            "sw $6, 0x334(%2)\n\t"
            "addiu $4, $0, 0x100\n\t"
            "sw $4, 0x0($2)\n\t"
            "addi $13, $13, 0x1\n\t"
            "lw $3, 0x2D0(%2)\n\t"
            "sub $4, $6, $3\n\t"
            "lui $7, (0xF0000 >> 16)\n\t"
            "sltu $7, $4, $7\n\t"
            "bnez $7, 1b\n\t"
            "nop\n\t"
            "lw $6, 0x334(%2)\n\t"
            "lw $5, 0x2D4(%2)\n\t"
            "sub $2, $6, $5\n\t"
            "lhu $7, 0x2C0(%2)\n\t"
            "bnez $7, 7f\n\t"
            "div $0, $2, $7\n\t"
            "break 0, 7\n\t"
            "7:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $7, $1, 8f\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $2, $1, 8f\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            "8:\n\t"
            "mflo $2\n\t"
            "mflo $2\n\t"
            "beq $0, $2, 10f\n\t"
            "lui $7, (0x1000D000 >> 16)\n\t"
            "ori $7, $7, (0x1000D000 & 0xFFFF)\n\t"
            "9:\n\t"
            "lw $3, 0x0($7)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, 9b\n\t"
            "lq $3, 0x1F0(%2)\n\t"
            "sq $3, 0x0($5)\n\t"
            "ori $2, $2, 0x8000\n\t"
            "sw $2, 0x0($5)\n\t"
            "lw $4, 0x2D0(%2)\n\t"
            "sq $0, 0x0($4)\n\t"
            "sub $2, $6, $4\n\t"
            "srl $2, $2, 4\n\t"
            "addi $2, $2, -0x1\n\t"
            "sw $2, 0x0($4)\n\t"
            "addiu $2, $0, 0x2000\n\t"
            "sh $2, 0x2($4)\n\t"
            "lw $2, 0x2D8(%2)\n\t"
            "lw $3, 0x8($2)\n\t"
            "sw $4, 0x8($2)\n\t"
            "addiu $2, $2, 0x10\n\t"
            "sw $4, 0x4($3)\n\t"
            "sw $2, 0x4($4)\n\t"
            "sw $6, 0x2D0(%2)\n\t"
            "addiu $6, $6, 0x10\n\t"
            "sw $6, 0x334(%2)\n\t"
            "10:\n\t"
            "nop\n\t"
            "b 2b\n\t"
            "nop\n\t"
            "nop\n\t"
            "11:\n\t"
            "lw $6, 0x334(%2)\n\t"
            "lw $5, 0x2D4(%2)\n\t"
            "sub $2, $6, $5\n\t"
            "lhu $7, 0x2C0(%2)\n\t"
            "bnez $7, 12f\n\t"
            "div $0, $2, $7\n\t"
            "break 0, 7\n\t"
            "12:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $7, $1, 13f\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $2, $1, 13f\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            "13:\n\t"
            "mflo $2\n\t"
            "mflo $2\n\t"
            "bne $0, $2, 14f\n\t"
            "nop\n\t"
            "sw $5, 0x334(%2)\n\t"
            "b 16f\n\t"
            "14:\n\t"
            "lui $7, (0x10000000 >> 16)\n\t"
            "ori $7, $7, 0xD000\n\t"
            "15:\n\t"
            "lw $3, 0x0($7)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, 15b\n\t"
            "lq $3, 0x1F0(%2)\n\t"
            "sq $3, 0x0($5)\n\t"
            "ori $2, $2, 0x8000\n\t"
            "sw $2, 0x0($5)\n\t"
            "16:\n\t"
            ".set at\n\t"
            ".set reorder"
                : "+r"(p), "+r"(n)
                : "r"(q), "r"(src), "r"(src2)
                : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$16", "$17", "$18", "hi", "lo", "memory");
            __asm__ volatile("lq $18, 0x3D0(%0)\n\tlq $17, 0x3E0(%0)\n\tlq $16, 0x3F0(%0)" : : "r"(q) : "memory");
            goto next;
        case 1:
        case 3:
        case 5:
        case 7:
            scePrintf(D_00488B10);
            exit(1);
        default:
            goto end;
        }
    }
end:
    D_00577270[4] += *(s32 *)(w + 0x1E0);
    D_00577270[3] += *(s32 *)(w + 0x1E4);
    __asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "lw $6, 0x334(%0)\n\t"
            "lw $5, 0x2D4(%0)\n\t"
            "sub $2, $6, $5\n\t"
            "lhu $7, 0x2C0(%0)\n\t"
            "bnez $7, 1f\n\t"
            "div $0, $2, $7\n\t"
            "break 0, 7\n\t"
            "1:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $7, $1, 2f\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $2, $1, 2f\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            "2:\n\t"
            "mflo $2\n\t"
            "mflo $2\n\t"
            "beq $0, $2, 4f\n\t"
            "lui $7, (0x1000D000 >> 16)\n\t"
            "ori $7, $7, (0x1000D000 & 0xFFFF)\n\t"
            "3:\n\t"
            "lw $3, 0x0($7)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, 3b\n\t"
            "lw $4, 0x2D0(%0)\n\t"
            "sq $0, 0x0($4)\n\t"
            "sub $2, $6, $4\n\t"
            "srl $2, $2, 4\n\t"
            "addi $2, $2, -0x1\n\t"
            "sw $2, 0x0($4)\n\t"
            "addiu $2, $0, 0x2000\n\t"
            "sh $2, 0x2($4)\n\t"
            "lw $2, 0x2D8(%0)\n\t"
            "lw $3, 0x8($2)\n\t"
            "sw $4, 0x8($2)\n\t"
            "addiu $2, $2, 0x10\n\t"
            "sw $4, 0x4($3)\n\t"
            "sw $2, 0x4($4)\n\t"
            "4:\n\t"
            "nop\n\t"
            ".set at\n\t"
            ".set reorder"
        : : "r"(q)
        : "$2", "$3", "$4", "$5", "$6", "$7", "hi", "lo", "memory");
    n8 = D_00405174;
    n8--;
    D_00405174 = n8;
    return *(s32 *)(w + 0x334) + 0x40;
}

void md_draw_normal_uv_scale4000_002D3748(s32 a, s32 b, s32 c) {
    func_002D3758(a, b, c, 0x4000);
}

void md_draw_normal_uv_thunk_002D3750(void) {
    func_002D3758();
}

extern u8 D_004055A0[];
extern u8 D_00404B80[];
extern s32 D_00577270[];

void omd_calc_normal_uv_offset_002E28C0();
/* The shared header declares func_002D3758 without a prototype, which cannot describe the float
 * argument: define it under an alias with the real symbol name. */
void draw_002D3758(u8 *a, u8 *b, u8 *c, s32 d, f32 f) __asm__("func_002D3758");

/* Draw routine: VU0/MMI vertex loops and DMA kicks are hand-written blocks, the rest is C.
 * The register pins only reproduce the original register allocation (steering). */
void draw_002D3758(u8 *a, u8 *b, u8 *c, s32 d, f32 f) {
    u8 *w;
    register s32 e asm("$4");
    register u8 *p asm("$24");
    register u8 *v7 asm("$7");
    register s32 v6 asm("$6");
    register s32 n asm("$19");
    register s32 t asm("$11");
    register s32 src asm("$25");
    register s32 src2 asm("$22");

    __asm__ volatile("" : : : "$4"); /* steering: reproduces the original prologue save order */
    w = (u8 *)((s32 (*)(s32))op_spr_alloc)(0x1800);
    *(s32 *)a |= 4;
    b = md_setup_draw_work_002C0AA0(a, b, w);
    v6 = *(s32 *)(b + 0x18);
    __asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "daddu $2, %1, $0\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlh $2, $0, $2\n\t"
            "qmtc2.ni $2, $vf31\n\t"
            "lui $3, (0x3C000000 >> 16)\n\t"
            "pextlw $3, $3, $3\n\t"
            "pextlw $3, $3, $3\n\t"
            "qmtc2.ni $3, $vf30\n\t"
            ".word 0x4BFFF93C\n\t" /* vitof0.xyzw $vf31, $vf31 */
            ".word 0x4BFEFFEA\n\t" /* vmul.xyzw $vf31, $vf31, $vf30 */
            "sqc2 $vf31, 0x350(%0)\n\t"
            ".set at\n\t"
            ".set reorder"
            : 
            : "r"(w), "r"(v6)
            : "$2", "$3", "memory");
    v7 = b + 0x1C;
    __asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "lw $2, 0x0(%1)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlh $2, $0, $2\n\t"
            "qmtc2.ni $2, $vf31\n\t"
            ".word 0x4BFFF93C\n\t" /* vitof0.xyzw $vf31, $vf31 */
            "sqc2 $vf31, 0x370(%0)\n\t"
            ".set at\n\t"
            ".set reorder"
            : 
            : "r"(w), "r"(v7)
            : "$2", "memory");
    e = *(s16 *)(a + 0x14);
    t = *(s32 *)(w + 0x390);
    t += e << 4;
    *(s32 *)(w + 0x400) = t;
    __asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            ".word 0x4BFC033C\n\t" /* vmove.xyzw $vf28, $vf0 */
            "lui $9, (0xFFFF0000 >> 16)\n\t"
            "dsrl32 $9, $9, 0\n\t"
            "lw $2, 0x20(%1)\n\t"
            "lqc2 $vf24, 0x0($2)\n\t"
            "lqc2 $vf25, 0x10($2)\n\t"
            "lqc2 $vf26, 0x20($2)\n\t"
            "lqc2 $vf27, 0x30($2)\n\t"
            "lhu $10, 0x12(%0)\n\t"
            "lwu $8, 0x38(%1)\n\t"
            "lw $2, 0x44(%1)\n\t"
            "bnez $2, 4f\n\t"
            "lwu $7, 0x394(%2)\n\t"
            "lw $2, 0x20(%1)\n\t"
            "sw $2, 0x44(%1)\n\t"
            "blez $10, 8f\n\t"
            "1:\n\t"
            "lqc2 $vf28, 0x0($8)\n\t"
            ".word 0x4A3C033C\n\t" /* vmove.w $vf28, $vf0 */
            ".word 0x4BFCC1BC\n\t" /* vmulax.xyzw ACC, $vf24, $vf28x */
            ".word 0x4BFCC8BD\n\t" /* vmadday.xyzw ACC, $vf25, $vf28y */
            ".word 0x4BFCD0BE\n\t" /* vmaddaz.xyzw ACC, $vf26, $vf28z */
            ".word 0x4BFCDFCB\n\t" /* vmaddw.xyzw $vf31, $vf27, $vf28w */
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            ".word 0x4BFF03BC\n\t" /* vdiv Q, $vf0w, $vf31w */
            "cfc2.ni $2, $vi17\n\t"
            ".set noreorder\n\t"
            "andi $2, $2, 0x11\n\t"
            "beqz $2, 2f\n\t"
            "sqc2 $vf0, 0x0($7)\n\t"
            "b 3f\n\t"
            "2:\n\t"
            "vwaitq\n\t"
            ".word 0x4BC0FF5C\n\t" /* vmulq.xyz $vf29, $vf31, Q */
            ".word 0x4A20075C\n\t" /* vmulq.w $vf29, $vf0, Q */
            "sqc2 $vf29, 0x0($7)\n\t"
            "3:\n\t"
            "addi $10, $10, -0x1\n\t"
            "addiu $8, $8, 0x10\n\t"
            "bgtz $10, 1b\n\t"
            "addiu $7, $7, 0x10\n\t"
            "b 8f\n\t"
            "nop\n\t"
            "4:\n\t"
            "lqc2 $vf20, 0x0($2)\n\t"
            "lqc2 $vf21, 0x10($2)\n\t"
            "lqc2 $vf22, 0x20($2)\n\t"
            "lqc2 $vf23, 0x30($2)\n\t"
            "blez $10, 8f\n\t"
            "5:\n\t"
            "lqc2 $vf28, 0x0($8)\n\t"
            ".word 0x4A3C033C\n\t" /* vmove.w $vf28, $vf0 */
            ".word 0x4BFCC1BC\n\t" /* vmulax.xyzw ACC, $vf24, $vf28x */
            ".word 0x4BFCC8BD\n\t" /* vmadday.xyzw ACC, $vf25, $vf28y */
            ".word 0x4BFCD0BE\n\t" /* vmaddaz.xyzw ACC, $vf26, $vf28z */
            ".word 0x4BFCDFCB\n\t" /* vmaddw.xyzw $vf31, $vf27, $vf28w */
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            ".word 0x4BFF03BC\n\t" /* vdiv Q, $vf0w, $vf31w */
            "cfc2.ni $2, $vi17\n\t"
            ".set noreorder\n\t"
            "andi $2, $2, 0x11\n\t"
            "beqz $2, 6f\n\t"
            "sqc2 $vf0, 0x0($7)\n\t"
            "b 7f\n\t"
            "6:\n\t"
            ".word 0x4BFCA1BC\n\t" /* vmulax.xyzw ACC, $vf20, $vf28x */
            ".word 0x4BFCA8BD\n\t" /* vmadday.xyzw ACC, $vf21, $vf28y */
            ".word 0x4BFCB0BE\n\t" /* vmaddaz.xyzw ACC, $vf22, $vf28z */
            ".word 0x4BFCBF8B\n\t" /* vmaddw.xyzw $vf30, $vf23, $vf28w */
            "vwaitq\n\t"
            ".word 0x4BC0FF5C\n\t" /* vmulq.xyz $vf29, $vf31, Q */
            ".word 0x4A20075C\n\t" /* vmulq.w $vf29, $vf0, Q */
            ".word 0x4BFE03BC\n\t" /* vdiv Q, $vf0w, $vf30w */
            "vwaitq\n\t"
            ".word 0x4A40F75C\n\t" /* vmulq.z $vf29, $vf30, Q */
            "sqc2 $vf29, 0x0($7)\n\t"
            "7:\n\t"
            "addi $10, $10, -0x1\n\t"
            "addiu $8, $8, 0x10\n\t"
            "bgtz $10, 5b\n\t"
            "addiu $7, $7, 0x10\n\t"
            "8:\n\t"
            ".set at\n\t"
            ".set reorder"
            : 
            : "r"(a), "r"(b), "r"(w)
            : "$2", "$7", "$8", "$9", "$10", "memory");
    {
        register s32 g1 asm("$9") = c[0xA];
        register s32 fi asm("$8") = (s32)f;
        register s32 g2 asm("$10") = c[0xB];
        register u8 *a0 asm("$4");
        register s32 tt asm("$7") = t;
        g1 <<= 4;
        __asm__("" : : "r"(tt), "r"(g1)); /* steering: keeps the original order */
        a0 = a;
        g2 <<= 4;
        __asm__("" : : "r"(a0), "r"(g2));
        ((void (*)(u8 *, u8 *, u8 *, s32, s32, s32, s32))omd_calc_normal_uv_offset_002E28C0)(a0, b, w, tt, fi, g1, g2);
    }
    *(f32 *)(w + 0x3A8) = (f32)(d / 16);
    src = *(s32 *)(w + 0x394);
    src2 = *(s32 *)(w + 0x390);
    p = a + *(s32 *)(a + 4);
    __asm__ volatile("lqc2 $vf27, 0x30(%0)\n\tlqc2 $vf28, 0x40(%0)\n\tlqc2 $vf29, 0x50(%0)" : : "r"(D_004055A0));
next:
    switch (*(s8 *)(p + 1)) {
    case 3:
        *(u64 *)(w + 0x1F0) = 0x902DC00000008001ULL;
        *(u64 *)(w + 0x1F8) = 0x412412412ULL;
        {
            register s32 x10 asm("$19") = *(s32 *)(b + 0x10);
            register s32 x14 asm("$9");
            register u8 *tbl asm("$8") = D_00404B80;
            *(u64 *)(w + 0x120) = *(u64 *)c;
            x14 = *(s32 *)(b + 0x14);
            __asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "sq $0, 0x360(%3)\n\t"
            "ld $2, 0x120(%3)\n\t"
            "dsra $2, $2, 24\n\t"
            "andi $3, $2, 0x3C\n\t"
            "dsra $2, $2, 4\n\t"
            "andi $4, $2, 0x3C\n\t"
            "add $3, $3, %2\n\t"
            "add $4, $4, %2\n\t"
            "lw $3, 0x0($3)\n\t"
            "lw $4, 0x0($4)\n\t"
            "dsll $5, $3, 16\n\t"
            "bnez $5, 1f\n\t"
            "div $0, %0, $5\n\t"
            "break 0, 7\n\t"
            "1:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $5, $1, 2f\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne %0, $1, 2f\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            "2:\n\t"
            "mflo %0\n\t"
            "mfhi $5\n\t"
            "dsra $5, $5, 4\n\t"
            "bnez $3, 3f\n\t"
            "div $0, $5, $3\n\t"
            "break 0, 7\n\t"
            "3:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $3, $1, 4f\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $5, $1, 4f\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            "4:\n\t"
            "mflo $5\n\t"
            "mflo $5\n\t"
            "sw $5, 0x360(%3)\n\t"
            "dsll $5, $4, 16\n\t"
            "bnez $5, 5f\n\t"
            "div $0, %1, $5\n\t"
            "break 0, 7\n\t"
            "5:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $5, $1, 6f\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne %1, $1, 6f\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            "6:\n\t"
            "mflo %1\n\t"
            "mfhi $5\n\t"
            "dsra $5, $5, 4\n\t"
            "bnez $4, 7f\n\t"
            "div $0, $5, $4\n\t"
            "break 0, 7\n\t"
            "7:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $4, $1, 8f\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $5, $1, 8f\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            "8:\n\t"
            "mflo $5\n\t"
            "mflo $5\n\t"
            "sw $5, 0x364(%3)\n\t"
            ".set at\n\t"
            ".set reorder"
            : "+r"(x10), "+r"(x14), "+r"(tbl)
            : "r"(w)
            : "$2", "$3", "$4", "$5", "hi", "lo", "memory");
        }
        __asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "lui $2, (0x1000A000 >> 16)\n\t"
            "ori $2, $2, (0x1000A000 & 0xFFFF)\n\t"
            "1:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, 1b\n\t"
            "addi $4, %0, 0x100\n\t"
            "lui $5, (0x80000000 >> 16)\n\t"
            "or $4, $5, $4\n\t"
            "addiu $5, $0, -0x1\n\t"
            "lw $6, 0x30($2)\n\t"
            "bnel $6, $5, 2f\n\t"
            "sw $4, 0x30($2)\n\t"
            "2:\n\t"
            "lui $4, (0xFFFFFFF3 >> 16)\n\t"
            "ori $4, $4, (0xFFFFFFF3 & 0xFFFF)\n\t"
            "sw $0, 0x20($2)\n\t"
            "and $4, $4, $3\n\t"
            "ori $4, $4, 0x105\n\t"
            "sw $4, 0x0($2)\n\t"
            ".set at\n\t"
            ".set reorder"
            : 
            : "r"(w)
            : "$2", "$3", "$4", "$5", "$6", "memory");
        n = *(s16 *)(p + 2);
        p += 0x10;
        {
            register s32 *d8 asm("$8") = D_00577270; /* pinned */
            d8[1] += n;
        }
        __asm__ volatile("sq $16, 0x3F0(%0)\n\tsq $17, 0x3E0(%0)\n\tsq $18, 0x3D0(%0)" : : "r"(w) : "memory");
        __asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "lw $18, 0x300(%2)\n\t"
            "daddu $17, %3, $0\n\t"
            "addiu $12, $0, 0x1000\n\t"
            "lui $10, (0xFFFF0000 >> 16)\n\t"
            "dsrl32 $10, $10, 0\n\t"
            "dsll32 $11, $10, 0\n\t"
            "or $11, $11, $10\n\t"
            "pcpyld $11, $10, $11\n\t"
            "lbu $2, 0x1F7(%2)\n\t"
            "srl $2, $2, 4\n\t"
            "addiu $2, $2, 0x2\n\t"
            "sh $2, 0x2C2(%2)\n\t"
            "sll $2, $2, 4\n\t"
            "sh $2, 0x2C0(%2)\n\t"
            "daddu $13, $0, $0\n\t"
            "lui $2, (0x1000000 >> 16)\n\t"
            "lui $3, (0xFFFFFFFF >> 16)\n\t"
            "ori $3, $3, (0xFFFFFFFF & 0xFFFF)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlh $3, $0, $3\n\t"
            "qmtc2.ni $2, $vf19\n\t"
            "qmtc2.ni $3, $vf20\n\t"
            ".word 0x4BF3993C\n\t" /* vitof0.xyzw $vf19, $vf19 */
            ".word 0x4BF4A13C\n\t" /* vitof0.xyzw $vf20, $vf20 */
            "1:\n\t"
            "beqz %1, 8f\n\t"
            "addi $13, $13, 0x1\n\t"
            "andi $13, $13, 0x1\n\t"
            "lq $2, 0x1F0(%2)\n\t"
            "sll $3, $13, 11\n\t"
            "add $15, %2, $3\n\t"
            "addi $15, $15, 0x820\n\t"
            "sq $2, -0x10($15)\n\t"
            "daddu $14, $0, $0\n\t"
            "2:\n\t"
            "daddu $8, $0, $0\n\t"
            "lhu $2, 0xC(%0)\n\t"
            "lhu $3, 0xE(%0)\n\t"
            "lhu $4, 0x10(%0)\n\t"
            "dsll $2, $2, 4\n\t"
            "dsll $3, $3, 4\n\t"
            "dsll $4, $4, 4\n\t"
            "add $2, $2, $17\n\t"
            "add $3, $3, $17\n\t"
            "add $4, $4, $17\n\t"
            "lqc2 $vf15, 0x0($2)\n\t"
            "lqc2 $vf16, 0x0($3)\n\t"
            "lqc2 $vf17, 0x0($4)\n\t"
            "andi $2, $18, 0x10\n\t"
            "beqz $2, 3f\n\t"
            "nop\n\t"
            ".word 0x4BF079EC\n\t" /* vsub.xyzw $vf7, $vf15, $vf16 */
            ".word 0x4BF08A2C\n\t" /* vsub.xyzw $vf8, $vf17, $vf16 */
            ".word 0x4BC83AFE\n\t" /* vopmula.xyz ACC, $vf7, $vf8 */
            ".word 0x4BC7426E\n\t" /* vopmsub.xyz $vf9, $vf8, $vf7 */
            ".word 0x4A49497D\n\t" /* vftoi4.z $vf9, $vf9 */
            "qmfc2.ni $6, $vf9\n\t"
            "pextuw $2, $0, $6\n\t"
            "sll $2, $2, 0\n\t"
            "bgez $2, 4f\n\t"
            "nop\n\t"
            "3:\n\t"
            "daddu $9, $0, $0\n\t"
            ".word 0x4BDB786C\n\t" /* vsub.xyz $vf1, $vf15, $vf27 */
            ".word 0x4BDB80AC\n\t" /* vsub.xyz $vf2, $vf16, $vf27 */
            ".word 0x4BDB88EC\n\t" /* vsub.xyz $vf3, $vf17, $vf27 */
            "vnop\n\t"
            ".word 0x4BC2096B\n\t" /* vmax.xyz $vf5, $vf1, $vf2 */
            ".word 0x4BC3296B\n\t" /* vmax.xyz $vf5, $vf5, $vf3 */
            ".word 0x4BC209AF\n\t" /* vmini.xyz $vf6, $vf1, $vf2 */
            ".word 0x4BC331AF\n\t" /* vmini.xyz $vf6, $vf6, $vf3 */
            ".word 0x4B9C29FF\n\t" /* vclipw.xy  $vf5, $vf28w */
            ".word 0x4B9C31FF\n\t" /* vclipw.xy  $vf6, $vf28w */
            ".word 0x4B9D29FF\n\t" /* vclipw.xy  $vf5, $vf29w */
            ".word 0x4B9D31FF\n\t" /* vclipw.xy  $vf6, $vf29w */
            "lui $2, (0x28514A >> 16)\n\t"
            "ori $2, $2, (0x28514A & 0xFFFF)\n\t"
            "addiu $3, $0, 0x810\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            ".word 0x4A5B29FF\n\t" /* vclipw.z   $vf5, $vf27w */
            ".word 0x4A5B31FF\n\t" /* vclipw.z   $vf6, $vf27w */
            "and $4, $4, $2\n\t"
            "bnez $4, 4f\n\t"
            "nop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            "and $4, $4, $3\n\t"
            "bnez $4, 4f\n\t"
            "nop\n\t"
            "qmfc2.ni $6, $vf21\n\t"
            "lw $2, 0x0(%0)\n\t"
            "lw $3, 0x4(%0)\n\t"
            "lw $4, 0x8(%0)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlb $4, $0, $4\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlh $3, $0, $3\n\t"
            "pextlh $4, $0, $4\n\t"
            "qmtc2.ni $2, $vf4\n\t"
            "qmtc2.ni $3, $vf5\n\t"
            "qmtc2.ni $4, $vf6\n\t"
            "lqc2 $vf9, 0x370(%2)\n\t"
            "lqc2 $vf10, 0x350(%2)\n\t"
            ".word 0x4BE4213C\n\t" /* vitof0.xyzw $vf4, $vf4 */
            ".word 0x4BE5293C\n\t" /* vitof0.xyzw $vf5, $vf5 */
            ".word 0x4BE6313C\n\t" /* vitof0.xyzw $vf6, $vf6 */
            ".word 0x4BEA206A\n\t" /* vmul.xyzw $vf1, $vf4, $vf10 */
            ".word 0x4BEA28AA\n\t" /* vmul.xyzw $vf2, $vf5, $vf10 */
            ".word 0x4BEA30EA\n\t" /* vmul.xyzw $vf3, $vf6, $vf10 */
            ".word 0x4BE90868\n\t" /* vadd.xyzw $vf1, $vf1, $vf9 */
            ".word 0x4BE910A8\n\t" /* vadd.xyzw $vf2, $vf2, $vf9 */
            ".word 0x4BE918E8\n\t" /* vadd.xyzw $vf3, $vf3, $vf9 */
            ".word 0x4BF4086F\n\t" /* vmini.xyzw $vf1, $vf1, $vf20 */
            ".word 0x4BF410AF\n\t" /* vmini.xyzw $vf2, $vf2, $vf20 */
            ".word 0x4BF418EF\n\t" /* vmini.xyzw $vf3, $vf3, $vf20 */
            ".word 0x4BF3086B\n\t" /* vmax.xyzw $vf1, $vf1, $vf19 */
            ".word 0x4BF310AB\n\t" /* vmax.xyzw $vf2, $vf2, $vf19 */
            ".word 0x4BF318EB\n\t" /* vmax.xyzw $vf3, $vf3, $vf19 */
            ".word 0x4BE1097C\n\t" /* vftoi0.xyzw $vf1, $vf1 */
            ".word 0x4BE2117C\n\t" /* vftoi0.xyzw $vf2, $vf2 */
            ".word 0x4BE3197C\n\t" /* vftoi0.xyzw $vf3, $vf3 */
            "sqc2 $vf1, 0x10($15)\n\t"
            "sqc2 $vf2, 0x40($15)\n\t"
            "sqc2 $vf3, 0x70($15)\n\t"
            "lq $6, 0x360(%2)\n\t"
            "lq $5, 0x400(%2)\n\t"
            "lhu $2, 0x20(%0)\n\t"
            "lhu $3, 0x22(%0)\n\t"
            "lhu $4, 0x24(%0)\n\t"
            "dsll $2, $2, 4\n\t"
            "dsll $3, $3, 4\n\t"
            "dsll $4, $4, 4\n\t"
            "add $2, $2, $5\n\t"
            "add $3, $3, $5\n\t"
            "add $4, $4, $5\n\t"
            "lq $2, 0x0($2)\n\t"
            "lq $3, 0x0($3)\n\t"
            "lq $4, 0x0($4)\n\t"
            "pcpyld $2, $12, $2\n\t"
            "pcpyld $3, $12, $3\n\t"
            "pcpyld $4, $12, $4\n\t"
            "paddw $2, $2, $6\n\t"
            "paddw $3, $3, $6\n\t"
            "paddw $4, $4, $6\n\t"
            "qmtc2.ni $2, $vf1\n\t"
            "qmtc2.ni $3, $vf2\n\t"
            "qmtc2.ni $4, $vf3\n\t"
            ".word 0x4BC1093E\n\t" /* vitof12.xyz $vf1, $vf1 */
            ".word 0x4BC2113E\n\t" /* vitof12.xyz $vf2, $vf2 */
            ".word 0x4BC3193E\n\t" /* vitof12.xyz $vf3, $vf3 */
            ".word 0x4BCF091B\n\t" /* vmulw.xyz $vf4, $vf1, $vf15w */
            ".word 0x4BD0115B\n\t" /* vmulw.xyz $vf5, $vf2, $vf16w */
            ".word 0x4BD1199B\n\t" /* vmulw.xyz $vf6, $vf3, $vf17w */
            "sqc2 $vf4, 0x0($15)\n\t"
            "sqc2 $vf5, 0x30($15)\n\t"
            "sqc2 $vf6, 0x60($15)\n\t"
            "lqc2 $vf1, 0x3A0(%2)\n\t"
            ".word 0x4A417BE8\n\t" /* vadd.z $vf15, $vf15, $vf1 */
            ".word 0x4A418428\n\t" /* vadd.z $vf16, $vf16, $vf1 */
            ".word 0x4A418C68\n\t" /* vadd.z $vf17, $vf17, $vf1 */
            ".word 0x4BCF797D\n\t" /* vftoi4.xyz $vf15, $vf15 */
            ".word 0x4BD0817D\n\t" /* vftoi4.xyz $vf16, $vf16 */
            ".word 0x4BD1897D\n\t" /* vftoi4.xyz $vf17, $vf17 */
            "qmfc2.ni $2, $vf15\n\t"
            "qmfc2.ni $3, $vf16\n\t"
            "qmfc2.ni $4, $vf17\n\t"
            "pand $2, $2, $11\n\t"
            "pand $3, $3, $11\n\t"
            "pand $4, $4, $11\n\t"
            "sq $2, 0x20($15)\n\t"
            "sq $3, 0x50($15)\n\t"
            "sq $4, 0x80($15)\n\t"
            "addi $15, $15, 0x90\n\t"
            "addi $14, $14, 0x1\n\t"
            "4:\n\t"
            "addi %1, %1, -0x1\n\t"
            "addi $2, $14, -0x8\n\t"
            "addi %0, %0, 0x28\n\t"
            "bgez $2, 5f\n\t"
            "addi $3, $3, 0x1\n\t"
            "bgtz %1, 2b\n\t"
            "nop\n\t"
            "5:\n\t"
            "lw $2, 0x1E0(%2)\n\t"
            "add $2, $2, $14\n\t"
            "sw $2, 0x1E0(%2)\n\t"
            "beqz $14, 1b\n\t"
            "sll $4, $13, 11\n\t"
            "add $4, %2, $4\n\t"
            "addi $4, $4, 0x800\n\t"
            "lui $2, (0x1000A000 >> 16)\n\t"
            "ori $2, $2, (0x1000A000 & 0xFFFF)\n\t"
            "6:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, 6b\n\t"
            "lbu $6, 0x17($4)\n\t"
            "srl $6, $6, 4\n\t"
            "multu $6, $14\n\t"
            "sb $14, 0x10($4)\n\t"
            "sq $0, 0x0($4)\n\t"
            "addiu $7, $0, 0x70\n\t"
            "sb $7, 0x3($4)\n\t"
            "mflo $6\n\t"
            "addi $6, $6, 0x1\n\t"
            "sh $6, 0x0($4)\n\t"
            "lui $5, (0x80000000 >> 16)\n\t"
            "or $4, $5, $4\n\t"
            "addiu $5, $0, -0x1\n\t"
            "lw $6, 0x30($2)\n\t"
            "bnel $6, $5, 7f\n\t"
            "sw $4, 0x30($2)\n\t"
            "7:\n\t"
            "lui $4, (0xFFFFFFF3 >> 16)\n\t"
            "ori $4, $4, (0xFFFFFFF3 & 0xFFFF)\n\t"
            "sw $0, 0x20($2)\n\t"
            "and $4, $4, $3\n\t"
            "ori $4, $4, 0x105\n\t"
            "sw $4, 0x0($2)\n\t"
            "b 1b\n\t"
            "nop\n\t"
            "8:\n\t"
            ".set at\n\t"
            ".set reorder"
            : "+r"(p), "+r"(n)
            : "r"(w), "r"(src), "r"(src2)
            : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$16", "$17", "$18", "hi", "lo", "memory");
        __asm__ volatile("lq $18, 0x3D0(%0)\n\tlq $17, 0x3E0(%0)\n\tlq $16, 0x3F0(%0)" : : "r"(w) : "memory");
        goto next;
    case 7:
        *(u64 *)(w + 0x1F0) = 0xC02E400000008001ULL;
        *(u64 *)(w + 0x1F8) = 0x412412412412ULL;
        {
            register s32 x10 asm("$19") = *(s32 *)(b + 0x10);
            register s32 x14 asm("$9");
            register u8 *tbl asm("$8") = D_00404B80;
            *(u64 *)(w + 0x120) = *(u64 *)c;
            x14 = *(s32 *)(b + 0x14);
            __asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "sq $0, 0x360(%3)\n\t"
            "ld $2, 0x120(%3)\n\t"
            "dsra $2, $2, 24\n\t"
            "andi $3, $2, 0x3C\n\t"
            "dsra $2, $2, 4\n\t"
            "andi $4, $2, 0x3C\n\t"
            "add $3, $3, %2\n\t"
            "add $4, $4, %2\n\t"
            "lw $3, 0x0($3)\n\t"
            "lw $4, 0x0($4)\n\t"
            "dsll $5, $3, 16\n\t"
            "bnez $5, 1f\n\t"
            "div $0, %0, $5\n\t"
            "break 0, 7\n\t"
            "1:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $5, $1, 2f\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne %0, $1, 2f\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            "2:\n\t"
            "mflo %0\n\t"
            "mfhi $5\n\t"
            "dsra $5, $5, 4\n\t"
            "bnez $3, 3f\n\t"
            "div $0, $5, $3\n\t"
            "break 0, 7\n\t"
            "3:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $3, $1, 4f\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $5, $1, 4f\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            "4:\n\t"
            "mflo $5\n\t"
            "mflo $5\n\t"
            "sw $5, 0x360(%3)\n\t"
            "dsll $5, $4, 16\n\t"
            "bnez $5, 5f\n\t"
            "div $0, %1, $5\n\t"
            "break 0, 7\n\t"
            "5:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $5, $1, 6f\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne %1, $1, 6f\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            "6:\n\t"
            "mflo %1\n\t"
            "mfhi $5\n\t"
            "dsra $5, $5, 4\n\t"
            "bnez $4, 7f\n\t"
            "div $0, $5, $4\n\t"
            "break 0, 7\n\t"
            "7:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $4, $1, 8f\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $5, $1, 8f\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            "8:\n\t"
            "mflo $5\n\t"
            "mflo $5\n\t"
            "sw $5, 0x364(%3)\n\t"
            ".set at\n\t"
            ".set reorder"
            : "+r"(x10), "+r"(x14), "+r"(tbl)
            : "r"(w)
            : "$2", "$3", "$4", "$5", "hi", "lo", "memory");
        }
        __asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "lui $2, (0x1000A000 >> 16)\n\t"
            "ori $2, $2, (0x1000A000 & 0xFFFF)\n\t"
            "1:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, 1b\n\t"
            "addi $4, %0, 0x100\n\t"
            "lui $5, (0x80000000 >> 16)\n\t"
            "or $4, $5, $4\n\t"
            "addiu $5, $0, -0x1\n\t"
            "lw $6, 0x30($2)\n\t"
            "bnel $6, $5, 2f\n\t"
            "sw $4, 0x30($2)\n\t"
            "2:\n\t"
            "lui $4, (0xFFFFFFF3 >> 16)\n\t"
            "ori $4, $4, (0xFFFFFFF3 & 0xFFFF)\n\t"
            "sw $0, 0x20($2)\n\t"
            "and $4, $4, $3\n\t"
            "ori $4, $4, 0x105\n\t"
            "sw $4, 0x0($2)\n\t"
            ".set at\n\t"
            ".set reorder"
            : 
            : "r"(w)
            : "$2", "$3", "$4", "$5", "$6", "memory");
        n = *(s16 *)(p + 2);
        p += 0x10;
        D_00577270[0] += n;
        __asm__ volatile("sq $16, 0x3F0(%0)\n\tsq $17, 0x3E0(%0)\n\tsq $18, 0x3D0(%0)" : : "r"(w) : "memory");
        __asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "lw $18, 0x300(%2)\n\t"
            "daddu $17, %3, $0\n\t"
            "addiu $12, $0, 0x1000\n\t"
            "lui $10, (0xFFFF0000 >> 16)\n\t"
            "dsrl32 $10, $10, 0\n\t"
            "dsll32 $11, $10, 0\n\t"
            "or $11, $11, $10\n\t"
            "pcpyld $11, $10, $11\n\t"
            "lbu $2, 0x1F7(%2)\n\t"
            "srl $2, $2, 4\n\t"
            "addiu $2, $2, 0x2\n\t"
            "sh $2, 0x2C2(%2)\n\t"
            "sll $2, $2, 4\n\t"
            "sh $2, 0x2C0(%2)\n\t"
            "daddu $13, $0, $0\n\t"
            "lui $2, (0x1000000 >> 16)\n\t"
            "lui $3, (0xFFFFFFFF >> 16)\n\t"
            "ori $3, $3, (0xFFFFFFFF & 0xFFFF)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlh $3, $0, $3\n\t"
            "qmtc2.ni $2, $vf19\n\t"
            "qmtc2.ni $3, $vf20\n\t"
            ".word 0x4BF3993C\n\t" /* vitof0.xyzw $vf19, $vf19 */
            ".word 0x4BF4A13C\n\t" /* vitof0.xyzw $vf20, $vf20 */
            "1:\n\t"
            "beqz %1, 8f\n\t"
            "addi $13, $13, 0x1\n\t"
            "andi $13, $13, 0x1\n\t"
            "lq $2, 0x1F0(%2)\n\t"
            "sll $3, $13, 11\n\t"
            "add $15, %2, $3\n\t"
            "addi $15, $15, 0x820\n\t"
            "sq $2, -0x10($15)\n\t"
            "daddu $14, $0, $0\n\t"
            "2:\n\t"
            "daddu $8, $0, $0\n\t"
            "lhu $2, 0x10(%0)\n\t"
            "lhu $3, 0x12(%0)\n\t"
            "lhu $4, 0x14(%0)\n\t"
            "lhu $5, 0x16(%0)\n\t"
            "dsll $2, $2, 4\n\t"
            "dsll $3, $3, 4\n\t"
            "dsll $4, $4, 4\n\t"
            "dsll $5, $5, 4\n\t"
            "add $2, $2, $17\n\t"
            "add $3, $3, $17\n\t"
            "add $4, $4, $17\n\t"
            "add $5, $5, $17\n\t"
            "lqc2 $vf15, 0x0($2)\n\t"
            "lqc2 $vf16, 0x0($3)\n\t"
            "lqc2 $vf17, 0x0($4)\n\t"
            "lqc2 $vf18, 0x0($5)\n\t"
            "andi $2, $18, 0x10\n\t"
            "beqz $2, 3f\n\t"
            "nop\n\t"
            ".word 0x4BF079EC\n\t" /* vsub.xyzw $vf7, $vf15, $vf16 */
            ".word 0x4BF08A2C\n\t" /* vsub.xyzw $vf8, $vf17, $vf16 */
            ".word 0x4BC83AFE\n\t" /* vopmula.xyz ACC, $vf7, $vf8 */
            ".word 0x4BC7426E\n\t" /* vopmsub.xyz $vf9, $vf8, $vf7 */
            ".word 0x4A49497D\n\t" /* vftoi4.z $vf9, $vf9 */
            "qmfc2.ni $6, $vf9\n\t"
            "pextuw $2, $0, $6\n\t"
            "sll $2, $2, 0\n\t"
            "bgez $2, 4f\n\t"
            "nop\n\t"
            "3:\n\t"
            "daddu $9, $0, $0\n\t"
            ".word 0x4BDB786C\n\t" /* vsub.xyz $vf1, $vf15, $vf27 */
            ".word 0x4BDB80AC\n\t" /* vsub.xyz $vf2, $vf16, $vf27 */
            ".word 0x4BDB88EC\n\t" /* vsub.xyz $vf3, $vf17, $vf27 */
            ".word 0x4BDB912C\n\t" /* vsub.xyz $vf4, $vf18, $vf27 */
            ".word 0x4BC2096B\n\t" /* vmax.xyz $vf5, $vf1, $vf2 */
            ".word 0x4BC3296B\n\t" /* vmax.xyz $vf5, $vf5, $vf3 */
            ".word 0x4BC4296B\n\t" /* vmax.xyz $vf5, $vf5, $vf4 */
            ".word 0x4BC209AF\n\t" /* vmini.xyz $vf6, $vf1, $vf2 */
            ".word 0x4BC331AF\n\t" /* vmini.xyz $vf6, $vf6, $vf3 */
            ".word 0x4BC431AF\n\t" /* vmini.xyz $vf6, $vf6, $vf4 */
            ".word 0x4B9C29FF\n\t" /* vclipw.xy  $vf5, $vf28w */
            ".word 0x4B9C31FF\n\t" /* vclipw.xy  $vf6, $vf28w */
            ".word 0x4B9D29FF\n\t" /* vclipw.xy  $vf5, $vf29w */
            ".word 0x4B9D31FF\n\t" /* vclipw.xy  $vf6, $vf29w */
            "lui $2, (0x28514A >> 16)\n\t"
            "ori $2, $2, (0x28514A & 0xFFFF)\n\t"
            "addiu $3, $0, 0x810\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            ".word 0x4A5B29FF\n\t" /* vclipw.z   $vf5, $vf27w */
            ".word 0x4A5B31FF\n\t" /* vclipw.z   $vf6, $vf27w */
            "and $4, $4, $2\n\t"
            "bnez $4, 4f\n\t"
            "nop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            "and $4, $4, $3\n\t"
            "bnez $4, 4f\n\t"
            "nop\n\t"
            "qmfc2.ni $6, $vf21\n\t"
            "lw $2, 0x0(%0)\n\t"
            "lw $3, 0x4(%0)\n\t"
            "lw $4, 0x8(%0)\n\t"
            "lw $5, 0xC(%0)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlb $4, $0, $4\n\t"
            "pextlb $5, $0, $5\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlh $3, $0, $3\n\t"
            "pextlh $4, $0, $4\n\t"
            "pextlh $5, $0, $5\n\t"
            "qmtc2.ni $2, $vf5\n\t"
            "qmtc2.ni $3, $vf6\n\t"
            "qmtc2.ni $4, $vf7\n\t"
            "qmtc2.ni $5, $vf8\n\t"
            "lqc2 $vf9, 0x370(%2)\n\t"
            "lqc2 $vf10, 0x350(%2)\n\t"
            ".word 0x4BE5293C\n\t" /* vitof0.xyzw $vf5, $vf5 */
            ".word 0x4BE6313C\n\t" /* vitof0.xyzw $vf6, $vf6 */
            ".word 0x4BE7393C\n\t" /* vitof0.xyzw $vf7, $vf7 */
            ".word 0x4BE8413C\n\t" /* vitof0.xyzw $vf8, $vf8 */
            ".word 0x4BEA286A\n\t" /* vmul.xyzw $vf1, $vf5, $vf10 */
            ".word 0x4BEA30AA\n\t" /* vmul.xyzw $vf2, $vf6, $vf10 */
            ".word 0x4BEA38EA\n\t" /* vmul.xyzw $vf3, $vf7, $vf10 */
            ".word 0x4BEA412A\n\t" /* vmul.xyzw $vf4, $vf8, $vf10 */
            ".word 0x4BE90868\n\t" /* vadd.xyzw $vf1, $vf1, $vf9 */
            ".word 0x4BE910A8\n\t" /* vadd.xyzw $vf2, $vf2, $vf9 */
            ".word 0x4BE918E8\n\t" /* vadd.xyzw $vf3, $vf3, $vf9 */
            ".word 0x4BE92128\n\t" /* vadd.xyzw $vf4, $vf4, $vf9 */
            ".word 0x4BF4086F\n\t" /* vmini.xyzw $vf1, $vf1, $vf20 */
            ".word 0x4BF410AF\n\t" /* vmini.xyzw $vf2, $vf2, $vf20 */
            ".word 0x4BF418EF\n\t" /* vmini.xyzw $vf3, $vf3, $vf20 */
            ".word 0x4BF4212F\n\t" /* vmini.xyzw $vf4, $vf4, $vf20 */
            ".word 0x4BF3086B\n\t" /* vmax.xyzw $vf1, $vf1, $vf19 */
            ".word 0x4BF310AB\n\t" /* vmax.xyzw $vf2, $vf2, $vf19 */
            ".word 0x4BF318EB\n\t" /* vmax.xyzw $vf3, $vf3, $vf19 */
            ".word 0x4BF3212B\n\t" /* vmax.xyzw $vf4, $vf4, $vf19 */
            ".word 0x4BE1097C\n\t" /* vftoi0.xyzw $vf1, $vf1 */
            ".word 0x4BE2117C\n\t" /* vftoi0.xyzw $vf2, $vf2 */
            ".word 0x4BE3197C\n\t" /* vftoi0.xyzw $vf3, $vf3 */
            ".word 0x4BE4217C\n\t" /* vftoi0.xyzw $vf4, $vf4 */
            "sqc2 $vf1, 0x10($15)\n\t"
            "sqc2 $vf2, 0x40($15)\n\t"
            "sqc2 $vf3, 0x70($15)\n\t"
            "sqc2 $vf4, 0xA0($15)\n\t"
            "lq $6, 0x360(%2)\n\t"
            "lq $7, 0x400(%2)\n\t"
            "lhu $2, 0x28(%0)\n\t"
            "lhu $3, 0x2A(%0)\n\t"
            "lhu $4, 0x2C(%0)\n\t"
            "lhu $5, 0x2E(%0)\n\t"
            "dsll $2, $2, 4\n\t"
            "dsll $3, $3, 4\n\t"
            "dsll $4, $4, 4\n\t"
            "dsll $5, $5, 4\n\t"
            "add $2, $2, $7\n\t"
            "add $3, $3, $7\n\t"
            "add $4, $4, $7\n\t"
            "add $5, $5, $7\n\t"
            "lq $2, 0x0($2)\n\t"
            "lq $3, 0x0($3)\n\t"
            "lq $4, 0x0($4)\n\t"
            "lq $5, 0x0($5)\n\t"
            "pcpyld $2, $12, $2\n\t"
            "pcpyld $3, $12, $3\n\t"
            "pcpyld $4, $12, $4\n\t"
            "pcpyld $5, $12, $4\n\t"
            "paddw $2, $2, $6\n\t"
            "paddw $3, $3, $6\n\t"
            "paddw $4, $4, $6\n\t"
            "paddw $5, $5, $6\n\t"
            "qmtc2.ni $2, $vf1\n\t"
            "qmtc2.ni $3, $vf2\n\t"
            "qmtc2.ni $4, $vf3\n\t"
            "qmtc2.ni $5, $vf4\n\t"
            ".word 0x4BC1093E\n\t" /* vitof12.xyz $vf1, $vf1 */
            ".word 0x4BC2113E\n\t" /* vitof12.xyz $vf2, $vf2 */
            ".word 0x4BC3193E\n\t" /* vitof12.xyz $vf3, $vf3 */
            ".word 0x4BC4213E\n\t" /* vitof12.xyz $vf4, $vf4 */
            ".word 0x4BCF095B\n\t" /* vmulw.xyz $vf5, $vf1, $vf15w */
            ".word 0x4BD0119B\n\t" /* vmulw.xyz $vf6, $vf2, $vf16w */
            ".word 0x4BD119DB\n\t" /* vmulw.xyz $vf7, $vf3, $vf17w */
            ".word 0x4BD2221B\n\t" /* vmulw.xyz $vf8, $vf4, $vf18w */
            "sqc2 $vf5, 0x0($15)\n\t"
            "sqc2 $vf6, 0x30($15)\n\t"
            "sqc2 $vf7, 0x60($15)\n\t"
            "sqc2 $vf8, 0x90($15)\n\t"
            "lqc2 $vf1, 0x3A0(%2)\n\t"
            ".word 0x4A417BE8\n\t" /* vadd.z $vf15, $vf15, $vf1 */
            ".word 0x4A418428\n\t" /* vadd.z $vf16, $vf16, $vf1 */
            ".word 0x4A418C68\n\t" /* vadd.z $vf17, $vf17, $vf1 */
            ".word 0x4A4194A8\n\t" /* vadd.z $vf18, $vf18, $vf1 */
            ".word 0x4BCF797D\n\t" /* vftoi4.xyz $vf15, $vf15 */
            ".word 0x4BD0817D\n\t" /* vftoi4.xyz $vf16, $vf16 */
            ".word 0x4BD1897D\n\t" /* vftoi4.xyz $vf17, $vf17 */
            ".word 0x4BD2917D\n\t" /* vftoi4.xyz $vf18, $vf18 */
            "qmfc2.ni $2, $vf15\n\t"
            "qmfc2.ni $3, $vf16\n\t"
            "qmfc2.ni $4, $vf17\n\t"
            "qmfc2.ni $5, $vf18\n\t"
            "pand $2, $2, $11\n\t"
            "pand $3, $3, $11\n\t"
            "pand $4, $4, $11\n\t"
            "pand $5, $5, $11\n\t"
            "sq $2, 0x20($15)\n\t"
            "sq $3, 0x50($15)\n\t"
            "sq $4, 0x80($15)\n\t"
            "sq $5, 0xB0($15)\n\t"
            "addi $15, $15, 0xC0\n\t"
            "addi $14, $14, 0x1\n\t"
            "4:\n\t"
            "addi %1, %1, -0x1\n\t"
            "addi $2, $14, -0x8\n\t"
            "addi %0, %0, 0x30\n\t"
            "bgez $2, 5f\n\t"
            "addi $3, $3, 0x1\n\t"
            "bgtz %1, 2b\n\t"
            "nop\n\t"
            "5:\n\t"
            "lw $2, 0x1E4(%2)\n\t"
            "add $2, $2, $14\n\t"
            "sw $2, 0x1E4(%2)\n\t"
            "beqz $14, 1b\n\t"
            "sll $4, $13, 11\n\t"
            "add $4, %2, $4\n\t"
            "addi $4, $4, 0x800\n\t"
            "lui $2, (0x1000A000 >> 16)\n\t"
            "ori $2, $2, (0x1000A000 & 0xFFFF)\n\t"
            "6:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, 6b\n\t"
            "lbu $6, 0x17($4)\n\t"
            "srl $6, $6, 4\n\t"
            "multu $6, $14\n\t"
            "sb $14, 0x10($4)\n\t"
            "sq $0, 0x0($4)\n\t"
            "addiu $7, $0, 0x70\n\t"
            "sb $7, 0x3($4)\n\t"
            "mflo $6\n\t"
            "addi $6, $6, 0x1\n\t"
            "sh $6, 0x0($4)\n\t"
            "lui $5, (0x80000000 >> 16)\n\t"
            "or $4, $5, $4\n\t"
            "addiu $5, $0, -0x1\n\t"
            "lw $6, 0x30($2)\n\t"
            "bnel $6, $5, 7f\n\t"
            "sw $4, 0x30($2)\n\t"
            "7:\n\t"
            "lui $4, (0xFFFFFFF3 >> 16)\n\t"
            "ori $4, $4, (0xFFFFFFF3 & 0xFFFF)\n\t"
            "sw $0, 0x20($2)\n\t"
            "and $4, $4, $3\n\t"
            "ori $4, $4, 0x105\n\t"
            "sw $4, 0x0($2)\n\t"
            "b 1b\n\t"
            "nop\n\t"
            "8:\n\t"
            ".set at\n\t"
            ".set reorder"
            : "+r"(p), "+r"(n)
            : "r"(w), "r"(src), "r"(src2)
            : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$16", "$17", "$18", "hi", "lo", "memory");
        __asm__ volatile("lq $18, 0x3D0(%0)\n\tlq $17, 0x3E0(%0)\n\tlq $16, 0x3F0(%0)" : : "r"(w) : "memory");
        goto next;
    case 0x10:
        *(u64 *)(w + 0x1F0) = 0x902DC00000008001ULL;
        *(u64 *)(w + 0x1F8) = 0x412412412ULL;
        {
            register s32 x10 asm("$19") = *(s32 *)(b + 0x10);
            register s32 x14 asm("$9");
            register u8 *tbl asm("$8") = D_00404B80;
            *(u64 *)(w + 0x120) = *(u64 *)c;
            x14 = *(s32 *)(b + 0x14);
            __asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "sq $0, 0x360(%3)\n\t"
            "ld $2, 0x120(%3)\n\t"
            "dsra $2, $2, 24\n\t"
            "andi $3, $2, 0x3C\n\t"
            "dsra $2, $2, 4\n\t"
            "andi $4, $2, 0x3C\n\t"
            "add $3, $3, %2\n\t"
            "add $4, $4, %2\n\t"
            "lw $3, 0x0($3)\n\t"
            "lw $4, 0x0($4)\n\t"
            "dsll $5, $3, 16\n\t"
            "bnez $5, 1f\n\t"
            "div $0, %0, $5\n\t"
            "break 0, 7\n\t"
            "1:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $5, $1, 2f\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne %0, $1, 2f\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            "2:\n\t"
            "mflo %0\n\t"
            "mfhi $5\n\t"
            "dsra $5, $5, 4\n\t"
            "bnez $3, 3f\n\t"
            "div $0, $5, $3\n\t"
            "break 0, 7\n\t"
            "3:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $3, $1, 4f\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $5, $1, 4f\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            "4:\n\t"
            "mflo $5\n\t"
            "mflo $5\n\t"
            "sw $5, 0x360(%3)\n\t"
            "dsll $5, $4, 16\n\t"
            "bnez $5, 5f\n\t"
            "div $0, %1, $5\n\t"
            "break 0, 7\n\t"
            "5:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $5, $1, 6f\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne %1, $1, 6f\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            "6:\n\t"
            "mflo %1\n\t"
            "mfhi $5\n\t"
            "dsra $5, $5, 4\n\t"
            "bnez $4, 7f\n\t"
            "div $0, $5, $4\n\t"
            "break 0, 7\n\t"
            "7:\n\t"
            "addiu $1, $0, -0x1\n\t"
            "bne $4, $1, 8f\n\t"
            "lui $1, (0x80000000 >> 16)\n\t"
            "bne $5, $1, 8f\n\t"
            "nop\n\t"
            "break 0, 6\n\t"
            "8:\n\t"
            "mflo $5\n\t"
            "mflo $5\n\t"
            "sw $5, 0x364(%3)\n\t"
            ".set at\n\t"
            ".set reorder"
            : "+r"(x10), "+r"(x14), "+r"(tbl)
            : "r"(w)
            : "$2", "$3", "$4", "$5", "hi", "lo", "memory");
        }
        __asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "lui $2, (0x1000A000 >> 16)\n\t"
            "ori $2, $2, (0x1000A000 & 0xFFFF)\n\t"
            "1:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, 1b\n\t"
            "addi $4, %0, 0x100\n\t"
            "lui $5, (0x80000000 >> 16)\n\t"
            "or $4, $5, $4\n\t"
            "addiu $5, $0, -0x1\n\t"
            "lw $6, 0x30($2)\n\t"
            "bnel $6, $5, 2f\n\t"
            "sw $4, 0x30($2)\n\t"
            "2:\n\t"
            "lui $4, (0xFFFFFFF3 >> 16)\n\t"
            "ori $4, $4, (0xFFFFFFF3 & 0xFFFF)\n\t"
            "sw $0, 0x20($2)\n\t"
            "and $4, $4, $3\n\t"
            "ori $4, $4, 0x105\n\t"
            "sw $4, 0x0($2)\n\t"
            ".set at\n\t"
            ".set reorder"
            : 
            : "r"(w)
            : "$2", "$3", "$4", "$5", "$6", "memory");
        n = *(s16 *)(p + 2);
        p += 0x20;
        {
            register s32 *d8 asm("$8") = D_00577270; /* pinned */
            d8[1] += n;
        }
        __asm__ volatile("sq $16, 0x3F0(%0)\n\tsq $17, 0x3E0(%0)\n\tsq $18, 0x3D0(%0)" : : "r"(w) : "memory");
        __asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "lw $18, 0x300(%2)\n\t"
            "daddu $17, %3, $0\n\t"
            "addiu $12, $0, 0x1000\n\t"
            "lui $10, (0xFFFF0000 >> 16)\n\t"
            "dsrl32 $10, $10, 0\n\t"
            "dsll32 $11, $10, 0\n\t"
            "or $11, $11, $10\n\t"
            "pcpyld $11, $10, $11\n\t"
            "lbu $2, 0x1F7(%2)\n\t"
            "srl $2, $2, 4\n\t"
            "addiu $2, $2, 0x2\n\t"
            "sh $2, 0x2C2(%2)\n\t"
            "sll $2, $2, 4\n\t"
            "sh $2, 0x2C0(%2)\n\t"
            "daddu $13, $0, $0\n\t"
            "lui $2, (0x1000000 >> 16)\n\t"
            "lui $3, (0xFFFFFFFF >> 16)\n\t"
            "ori $3, $3, (0xFFFFFFFF & 0xFFFF)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlh $3, $0, $3\n\t"
            "qmtc2.ni $2, $vf19\n\t"
            "qmtc2.ni $3, $vf20\n\t"
            ".word 0x4BF3993C\n\t" /* vitof0.xyzw $vf19, $vf19 */
            ".word 0x4BF4A13C\n\t" /* vitof0.xyzw $vf20, $vf20 */
            "1:\n\t"
            "beqz %1, 8f\n\t"
            "addi $13, $13, 0x1\n\t"
            "andi $13, $13, 0x1\n\t"
            "lq $2, 0x1F0(%2)\n\t"
            "sll $3, $13, 11\n\t"
            "add $15, %2, $3\n\t"
            "addi $15, $15, 0x820\n\t"
            "sq $2, -0x10($15)\n\t"
            "daddu $14, $0, $0\n\t"
            "2:\n\t"
            "daddu $8, $0, $0\n\t"
            "lhu $2, 0x0(%0)\n\t"
            "lhu $3, 0x2(%0)\n\t"
            "lhu $4, 0x4(%0)\n\t"
            "dsll $2, $2, 4\n\t"
            "dsll $3, $3, 4\n\t"
            "dsll $4, $4, 4\n\t"
            "add $2, $2, $17\n\t"
            "add $3, $3, $17\n\t"
            "add $4, $4, $17\n\t"
            "lqc2 $vf15, 0x0($2)\n\t"
            "lqc2 $vf16, 0x0($3)\n\t"
            "lqc2 $vf17, 0x0($4)\n\t"
            "andi $2, $18, 0x10\n\t"
            "beqz $2, 3f\n\t"
            "nop\n\t"
            ".word 0x4BF079EC\n\t" /* vsub.xyzw $vf7, $vf15, $vf16 */
            ".word 0x4BF08A2C\n\t" /* vsub.xyzw $vf8, $vf17, $vf16 */
            ".word 0x4BC83AFE\n\t" /* vopmula.xyz ACC, $vf7, $vf8 */
            ".word 0x4BC7426E\n\t" /* vopmsub.xyz $vf9, $vf8, $vf7 */
            ".word 0x4A49497D\n\t" /* vftoi4.z $vf9, $vf9 */
            "qmfc2.ni $6, $vf9\n\t"
            "pextuw $2, $0, $6\n\t"
            "sll $2, $2, 0\n\t"
            "blez $2, 4f\n\t"
            "nop\n\t"
            "3:\n\t"
            "daddu $9, $0, $0\n\t"
            ".word 0x4BDB786C\n\t" /* vsub.xyz $vf1, $vf15, $vf27 */
            ".word 0x4BDB80AC\n\t" /* vsub.xyz $vf2, $vf16, $vf27 */
            ".word 0x4BDB88EC\n\t" /* vsub.xyz $vf3, $vf17, $vf27 */
            "vnop\n\t"
            ".word 0x4BC2096B\n\t" /* vmax.xyz $vf5, $vf1, $vf2 */
            ".word 0x4BC3296B\n\t" /* vmax.xyz $vf5, $vf5, $vf3 */
            ".word 0x4BC209AF\n\t" /* vmini.xyz $vf6, $vf1, $vf2 */
            ".word 0x4BC331AF\n\t" /* vmini.xyz $vf6, $vf6, $vf3 */
            ".word 0x4B9C29FF\n\t" /* vclipw.xy  $vf5, $vf28w */
            ".word 0x4B9C31FF\n\t" /* vclipw.xy  $vf6, $vf28w */
            ".word 0x4B9D29FF\n\t" /* vclipw.xy  $vf5, $vf29w */
            ".word 0x4B9D31FF\n\t" /* vclipw.xy  $vf6, $vf29w */
            "lui $2, (0x28514A >> 16)\n\t"
            "ori $2, $2, (0x28514A & 0xFFFF)\n\t"
            "addiu $3, $0, 0x810\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            ".word 0x4A5B29FF\n\t" /* vclipw.z   $vf5, $vf27w */
            ".word 0x4A5B31FF\n\t" /* vclipw.z   $vf6, $vf27w */
            "and $4, $4, $2\n\t"
            "bnez $4, 4f\n\t"
            "nop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            "and $4, $4, $3\n\t"
            "bnez $4, 4f\n\t"
            "nop\n\t"
            "lui $2, (0x80808080 >> 16)\n\t"
            "ori $2, $2, (0x80808080 & 0xFFFF)\n\t"
            "daddu $3, $2, $0\n\t"
            "daddu $4, $2, $0\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlb $3, $0, $3\n\t"
            "pextlb $4, $0, $4\n\t"
            "pextlh $2, $0, $2\n\t"
            "pextlh $3, $0, $3\n\t"
            "pextlh $4, $0, $4\n\t"
            "qmtc2.ni $2, $vf1\n\t"
            "qmtc2.ni $3, $vf2\n\t"
            "qmtc2.ni $4, $vf3\n\t"
            ".word 0x4BE1093C\n\t" /* vitof0.xyzw $vf1, $vf1 */
            ".word 0x4BE2113C\n\t" /* vitof0.xyzw $vf2, $vf2 */
            ".word 0x4BE3193C\n\t" /* vitof0.xyzw $vf3, $vf3 */
            "lqc2 $vf9, 0x370(%2)\n\t"
            "lqc2 $vf10, 0x350(%2)\n\t"
            ".word 0x4BEA086A\n\t" /* vmul.xyzw $vf1, $vf1, $vf10 */
            ".word 0x4BEA10AA\n\t" /* vmul.xyzw $vf2, $vf2, $vf10 */
            ".word 0x4BEA18EA\n\t" /* vmul.xyzw $vf3, $vf3, $vf10 */
            ".word 0x4BE90868\n\t" /* vadd.xyzw $vf1, $vf1, $vf9 */
            ".word 0x4BE910A8\n\t" /* vadd.xyzw $vf2, $vf2, $vf9 */
            ".word 0x4BE918E8\n\t" /* vadd.xyzw $vf3, $vf3, $vf9 */
            ".word 0x4BF4086F\n\t" /* vmini.xyzw $vf1, $vf1, $vf20 */
            ".word 0x4BF410AF\n\t" /* vmini.xyzw $vf2, $vf2, $vf20 */
            ".word 0x4BF418EF\n\t" /* vmini.xyzw $vf3, $vf3, $vf20 */
            ".word 0x4BF3086B\n\t" /* vmax.xyzw $vf1, $vf1, $vf19 */
            ".word 0x4BF310AB\n\t" /* vmax.xyzw $vf2, $vf2, $vf19 */
            ".word 0x4BF318EB\n\t" /* vmax.xyzw $vf3, $vf3, $vf19 */
            ".word 0x4BE1097C\n\t" /* vftoi0.xyzw $vf1, $vf1 */
            ".word 0x4BE2117C\n\t" /* vftoi0.xyzw $vf2, $vf2 */
            ".word 0x4BE3197C\n\t" /* vftoi0.xyzw $vf3, $vf3 */
            "sqc2 $vf1, 0x10($15)\n\t"
            "sqc2 $vf2, 0x40($15)\n\t"
            "sqc2 $vf3, 0x70($15)\n\t"
            "lq $6, 0x360(%2)\n\t"
            "lq $5, 0x400(%2)\n\t"
            "lhu $2, 0x14(%0)\n\t"
            "lhu $3, 0x16(%0)\n\t"
            "lhu $4, 0x18(%0)\n\t"
            "dsll $2, $2, 4\n\t"
            "dsll $3, $3, 4\n\t"
            "dsll $4, $4, 4\n\t"
            "add $2, $2, $5\n\t"
            "add $3, $3, $5\n\t"
            "add $4, $4, $5\n\t"
            "lq $2, 0x0($2)\n\t"
            "lq $3, 0x0($3)\n\t"
            "lq $4, 0x0($4)\n\t"
            "pcpyld $2, $12, $2\n\t"
            "pcpyld $3, $12, $3\n\t"
            "pcpyld $4, $12, $4\n\t"
            "paddw $2, $2, $6\n\t"
            "paddw $3, $3, $6\n\t"
            "paddw $4, $4, $6\n\t"
            "qmtc2.ni $2, $vf1\n\t"
            "qmtc2.ni $3, $vf2\n\t"
            "qmtc2.ni $4, $vf3\n\t"
            ".word 0x4BC1093E\n\t" /* vitof12.xyz $vf1, $vf1 */
            ".word 0x4BC2113E\n\t" /* vitof12.xyz $vf2, $vf2 */
            ".word 0x4BC3193E\n\t" /* vitof12.xyz $vf3, $vf3 */
            ".word 0x4BCF091B\n\t" /* vmulw.xyz $vf4, $vf1, $vf15w */
            ".word 0x4BD0115B\n\t" /* vmulw.xyz $vf5, $vf2, $vf16w */
            ".word 0x4BD1199B\n\t" /* vmulw.xyz $vf6, $vf3, $vf17w */
            "sqc2 $vf4, 0x0($15)\n\t"
            "sqc2 $vf5, 0x30($15)\n\t"
            "sqc2 $vf6, 0x60($15)\n\t"
            "lqc2 $vf1, 0x3A0(%2)\n\t"
            ".word 0x4A417BE8\n\t" /* vadd.z $vf15, $vf15, $vf1 */
            ".word 0x4A418428\n\t" /* vadd.z $vf16, $vf16, $vf1 */
            ".word 0x4A418C68\n\t" /* vadd.z $vf17, $vf17, $vf1 */
            ".word 0x4BCF797D\n\t" /* vftoi4.xyz $vf15, $vf15 */
            ".word 0x4BD0817D\n\t" /* vftoi4.xyz $vf16, $vf16 */
            ".word 0x4BD1897D\n\t" /* vftoi4.xyz $vf17, $vf17 */
            "qmfc2.ni $2, $vf15\n\t"
            "qmfc2.ni $3, $vf16\n\t"
            "qmfc2.ni $4, $vf17\n\t"
            "pand $2, $2, $11\n\t"
            "pand $3, $3, $11\n\t"
            "pand $4, $4, $11\n\t"
            "sq $2, 0x20($15)\n\t"
            "sq $3, 0x50($15)\n\t"
            "sq $4, 0x80($15)\n\t"
            "addi $15, $15, 0x90\n\t"
            "addi $14, $14, 0x1\n\t"
            "4:\n\t"
            "addi %1, %1, -0x1\n\t"
            "addi $2, $14, -0x8\n\t"
            "addi %0, %0, 0x1C\n\t"
            "bgez $2, 5f\n\t"
            "addi $3, $3, 0x1\n\t"
            "bgtz %1, 2b\n\t"
            "nop\n\t"
            "5:\n\t"
            "lw $2, 0x1E0(%2)\n\t"
            "add $2, $2, $14\n\t"
            "sw $2, 0x1E0(%2)\n\t"
            "beqz $14, 1b\n\t"
            "sll $4, $13, 11\n\t"
            "add $4, %2, $4\n\t"
            "addi $4, $4, 0x800\n\t"
            "lui $2, (0x1000A000 >> 16)\n\t"
            "ori $2, $2, (0x1000A000 & 0xFFFF)\n\t"
            "6:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, 6b\n\t"
            "lbu $6, 0x17($4)\n\t"
            "srl $6, $6, 4\n\t"
            "multu $6, $14\n\t"
            "sb $14, 0x10($4)\n\t"
            "sq $0, 0x0($4)\n\t"
            "addiu $7, $0, 0x70\n\t"
            "sb $7, 0x3($4)\n\t"
            "mflo $6\n\t"
            "addi $6, $6, 0x1\n\t"
            "sh $6, 0x0($4)\n\t"
            "lui $5, (0x80000000 >> 16)\n\t"
            "or $4, $5, $4\n\t"
            "addiu $5, $0, -0x1\n\t"
            "lw $6, 0x30($2)\n\t"
            "bnel $6, $5, 7f\n\t"
            "sw $4, 0x30($2)\n\t"
            "7:\n\t"
            "lui $4, (0xFFFFFFF3 >> 16)\n\t"
            "ori $4, $4, (0xFFFFFFF3 & 0xFFFF)\n\t"
            "sw $0, 0x20($2)\n\t"
            "and $4, $4, $3\n\t"
            "ori $4, $4, 0x105\n\t"
            "sw $4, 0x0($2)\n\t"
            "b 1b\n\t"
            "nop\n\t"
            "8:\n\t"
            ".set at\n\t"
            ".set reorder"
            : "+r"(p), "+r"(n)
            : "r"(w), "r"(src), "r"(src2)
            : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$16", "$17", "$18", "hi", "lo", "memory");
        __asm__ volatile("lq $18, 0x3D0(%0)\n\tlq $17, 0x3E0(%0)\n\tlq $16, 0x3F0(%0)" : : "r"(w) : "memory");
        goto next;
    }
    D_00577270[4] += *(s32 *)(w + 0x1E0);
    D_00577270[3] += *(s32 *)(w + 0x1E4);
end_wait: /* goto loop: the DMA register address is reloaded inside, as in the original */
    if (*(volatile u32 *)0x1000A000 & 0x100) goto end_wait;
    op_spr_free(0x1800);
}

extern u8 D_004055A0[];
extern u8 D_00404B80[];
extern s32 D_00577270[];
extern u8 D_00488B60[];
u8 *md_setup_draw_work_002C0AA0(u8 *, u8 *, u8 *);
void dma_wait_gif_002BAF80(void);

/* The hand-written VU0/MMI blocks (vertex transform, DMA kick, primitive loops) are asm; the rest
 * is C. Register pins, empty asms and the order of the GS packet stores only reproduce the
 * original register allocation and scheduling. */
s32 md_draw_zbuf(u8 *a, u8 *b0, s32 c0, u32 d0) {
    register s32 c asm("$17") = c0; /* pinned to the original register */
    register u32 d asm("$18") = d0;
    register u8 *b asm("$22") = b0; /* pinned to the original register */
    register u8 *s asm("$21");
    register u8 *s2 asm("$20");
    register u8 *p asm("$24");
    register u32 x394 asm("$25");
    register u32 x390 asm("$23");
    register u16 n asm("$11"); /* pinned */
    f32 z;
    f32 *fp;
    register s32 i asm("$19"); /* pinned */

    __asm__("" : "+r"(b), "+r"(d), "+r"(c)); /* steering: copy b, d, c first */
    __asm__ volatile("" : : : "$4"); /* steering */
    *(s32 *)b |= 8;
    {
        register s32 idx asm("$3") = D_00405174;
        register s32 *q asm("$7") = (s32 *)D_00588540;
        s = (u8 *)q[idx];
        idx++;
        D_00405174 = idx;
        q[idx] = (s32)(s + 0x1800);
    }
    __asm__("" : "=r"(s2) : "0"(s)); /* steering */
    b = md_setup_draw_work_002C0AA0(a, b, s);
    __asm__ volatile("sq $0, 0x1E0(%0)" : : "r"(s2) : "memory");
    {
        register s32 v6 asm("$6") = *(s32 *)(b + 0x18);
        __asm__ volatile(
            ".set noreorder\n\t"
            "daddu $2, %0, $0\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlh $2, $0, $2\n\t"
            "qmtc2.ni $2, $vf31\n\t"
            ".set noreorder\n\t"
            "lui $3, (0x3C000000 >> 16)\n\t"
            "pextlw $3, $3, $3\n\t"
            "pextlw $3, $3, $3\n\t"
            "qmtc2.ni $3, $vf30\n\t"
            ".set noreorder\n\t"
            ".word 0x4BFFF93C\n\t" /* vitof0.xyzw $vf31, $vf31 */
            ".word 0x4BFEFFEA\n\t" /* vmul.xyzw $vf31, $vf31, $vf30 */
            "sqc2 $vf31, 0x350(%1)\n\t"
            ".set reorder"
            : : "r"(v6), "r"(s2) : "$2", "$3", "memory");
    }
    {
        register u8 *h asm("$7") = b + 0x1C;
        __asm__ volatile(
            ".set noreorder\n\t"
            "lw $2, 0x0(%0)\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlh $2, $0, $2\n\t"
            "qmtc2.ni $2, $vf31\n\t"
            ".set noreorder\n\t"
            ".word 0x4BFFF93C\n\t" /* vitof0.xyzw $vf31, $vf31 */
            "sqc2 $vf31, 0x370(%1)\n\t"
            ".set reorder"
            : : "r"(h), "r"(s2) : "$2", "memory");
    }
    {
        s32 u = *(s32 *)(b + 4);
        s32 t = u + *(s16 *)(a + 0x12) * 16;
        n = *(u16 *)(a + 0x12);
        *(s32 *)(s + 0x394) = u;
        *(s32 *)(s + 0x390) = t;
    }
    if ((*(s32 *)b | *(s32 *)a) & 0x400) {
        __asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            ".word 0x4BFC033C\n\t" /* vmove.xyzw $vf28, $vf0 */
            "lui $9, (0xFFFF0000 >> 16)\n\t"
            "dsrl32 $9, $9, 0\n\t"
            "lw $2, 0x20(%1)\n\t"
            "lqc2 $vf24, 0x0($2)\n\t"
            "lqc2 $vf25, 0x10($2)\n\t"
            "lqc2 $vf26, 0x20($2)\n\t"
            "lqc2 $vf27, 0x30($2)\n\t"
            "lhu $10, 0x12(%0)\n\t"
            "lwu $8, 0x38(%1)\n\t"
            "lw $2, 0x44(%1)\n\t"
            "bnez $2, .Lk4CAC_%=\n\t"
            "lwu $7, 0x394(%2)\n\t"
            "lw $2, 0x20(%1)\n\t"
            "sw $2, 0x44(%1)\n\t"
            "blez $10, .Lk4D38_%=\n\t"
            ".Lk4C48_%=:\n\t"
            "lqc2 $vf28, 0x0($8)\n\t"
            ".word 0x4A3C033C\n\t" /* vmove.w $vf28, $vf0 */
            ".word 0x4BFCC1BC\n\t" /* vmulax.xyzw ACC, $vf24, $vf28x */
            ".word 0x4BFCC8BD\n\t" /* vmadday.xyzw ACC, $vf25, $vf28y */
            ".word 0x4BFCD0BE\n\t" /* vmaddaz.xyzw ACC, $vf26, $vf28z */
            ".word 0x4BFCDFCB\n\t" /* vmaddw.xyzw $vf31, $vf27, $vf28w */
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            ".word 0x4BFF03BC\n\t" /* vdiv Q, $vf0w, $vf31w */
            "cfc2.ni $2, $vi17\n\t"
            "andi $2, $2, 0x11\n\t"
            ".set noreorder\n\t"
            "beqz $2, .Lk4C84_%=\n\t"
            "sqc2 $vf0, 0x0($7)\n\t"
            "b .Lk4C94_%=\n\t"
            ".Lk4C84_%=:\n\t"
            "vwaitq\n\t"
            ".word 0x4BC0FF5C\n\t" /* vmulq.xyz $vf29, $vf31, Q */
            ".word 0x4A20075C\n\t" /* vmulq.w $vf29, $vf0, Q */
            "sqc2 $vf29, 0x0($7)\n\t"
            ".Lk4C94_%=:\n\t"
            "addi $10, $10, -0x1\n\t"
            "addiu $8, $8, 0x10\n\t"
            "bgtz $10, .Lk4C48_%=\n\t"
            "addiu $7, $7, 0x10\n\t"
            "b .Lk4D38_%=\n\t"
            "nop\n\t"
            ".Lk4CAC_%=:\n\t"
            "lqc2 $vf20, 0x0($2)\n\t"
            "lqc2 $vf21, 0x10($2)\n\t"
            "lqc2 $vf22, 0x20($2)\n\t"
            "lqc2 $vf23, 0x30($2)\n\t"
            "blez $10, .Lk4D38_%=\n\t"
            ".Lk4CC0_%=:\n\t"
            "lqc2 $vf28, 0x0($8)\n\t"
            ".word 0x4A3C033C\n\t" /* vmove.w $vf28, $vf0 */
            ".word 0x4BFCC1BC\n\t" /* vmulax.xyzw ACC, $vf24, $vf28x */
            ".word 0x4BFCC8BD\n\t" /* vmadday.xyzw ACC, $vf25, $vf28y */
            ".word 0x4BFCD0BE\n\t" /* vmaddaz.xyzw ACC, $vf26, $vf28z */
            ".word 0x4BFCDFCB\n\t" /* vmaddw.xyzw $vf31, $vf27, $vf28w */
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            ".word 0x4BFF03BC\n\t" /* vdiv Q, $vf0w, $vf31w */
            "cfc2.ni $2, $vi17\n\t"
            "andi $2, $2, 0x11\n\t"
            ".set noreorder\n\t"
            "beqz $2, .Lk4CFC_%=\n\t"
            "sqc2 $vf0, 0x0($7)\n\t"
            "b .Lk4D28_%=\n\t"
            ".Lk4CFC_%=:\n\t"
            ".word 0x4BFCA1BC\n\t" /* vmulax.xyzw ACC, $vf20, $vf28x */
            ".word 0x4BFCA8BD\n\t" /* vmadday.xyzw ACC, $vf21, $vf28y */
            ".word 0x4BFCB0BE\n\t" /* vmaddaz.xyzw ACC, $vf22, $vf28z */
            ".word 0x4BFCBF8B\n\t" /* vmaddw.xyzw $vf30, $vf23, $vf28w */
            "vwaitq\n\t"
            ".word 0x4BC0FF5C\n\t" /* vmulq.xyz $vf29, $vf31, Q */
            ".word 0x4A20075C\n\t" /* vmulq.w $vf29, $vf0, Q */
            ".word 0x4BFE03BC\n\t" /* vdiv Q, $vf0w, $vf30w */
            "vwaitq\n\t"
            ".word 0x4A40F75C\n\t" /* vmulq.z $vf29, $vf30, Q */
            "sqc2 $vf29, 0x0($7)\n\t"
            ".Lk4D28_%=:\n\t"
            "addi $10, $10, -0x1\n\t"
            "addiu $8, $8, 0x10\n\t"
            "bgtz $10, .Lk4CC0_%=\n\t"
            "addiu $7, $7, 0x10\n\t"
            ".Lk4D38_%=:\n\t"
            ".set at\n\t"
            ".set reorder"
            :
            : "r"(a), "r"(b), "r"(s2)
            : "$2", "$7", "$8", "$9", "$10", "memory");
    } else {
        __asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            ".word 0x4BFC033C\n\t" /* vmove.xyzw $vf28, $vf0 */
            "lui $9, (0xFFFF0000 >> 16)\n\t"
            "dsrl32 $9, $9, 0\n\t"
            "lw $2, 0x20(%1)\n\t"
            "lqc2 $vf24, 0x0($2)\n\t"
            "lqc2 $vf25, 0x10($2)\n\t"
            "lqc2 $vf26, 0x20($2)\n\t"
            "lqc2 $vf27, 0x30($2)\n\t"
            "lhu $10, 0x12(%0)\n\t"
            "lwu $8, 0x38(%1)\n\t"
            "lw $2, 0x44(%1)\n\t"
            "bnez $2, .Lk4E04_%=\n\t"
            "lwu $7, 0x394(%2)\n\t"
            "lw $2, 0x20(%1)\n\t"
            "sw $2, 0x44(%1)\n\t"
            "blez $10, .Lk4EB0_%=\n\t"
            ".Lk4D80_%=:\n\t"
            "lh $2, 0x4($8)\n\t"
            "and $2, $2, $9\n\t"
            "lh $3, 0x2($8)\n\t"
            "lh $4, 0x0($8)\n\t"
            "and $4, $4, $9\n\t"
            "dsll32 $3, $3, 0\n\t"
            "or $3, $3, $4\n\t"
            "pcpyld $2, $2, $3\n\t"
            "qmtc2.ni $2, $vf29\n\t"
            ".set noreorder\n\t"
            ".word 0x4BDCE93C\n\t" /* vitof0.xyz $vf28, $vf29 */
            ".word 0x4BFCC1BC\n\t" /* vmulax.xyzw ACC, $vf24, $vf28x */
            ".word 0x4BFCC8BD\n\t" /* vmadday.xyzw ACC, $vf25, $vf28y */
            ".word 0x4BFCD0BE\n\t" /* vmaddaz.xyzw ACC, $vf26, $vf28z */
            ".word 0x4BFCDFCB\n\t" /* vmaddw.xyzw $vf31, $vf27, $vf28w */
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            ".word 0x4BFF03BC\n\t" /* vdiv Q, $vf0w, $vf31w */
            "cfc2.ni $2, $vi17\n\t"
            "andi $2, $2, 0x11\n\t"
            ".set noreorder\n\t"
            "beqz $2, .Lk4DDC_%=\n\t"
            "sqc2 $vf0, 0x0($7)\n\t"
            "b .Lk4DEC_%=\n\t"
            ".Lk4DDC_%=:\n\t"
            "vwaitq\n\t"
            ".word 0x4BC0FF5C\n\t" /* vmulq.xyz $vf29, $vf31, Q */
            ".word 0x4A20075C\n\t" /* vmulq.w $vf29, $vf0, Q */
            "sqc2 $vf29, 0x0($7)\n\t"
            ".Lk4DEC_%=:\n\t"
            "addi $10, $10, -0x1\n\t"
            "addiu $8, $8, 0x6\n\t"
            "bgtz $10, .Lk4D80_%=\n\t"
            "addiu $7, $7, 0x10\n\t"
            "b .Lk4EB0_%=\n\t"
            "nop\n\t"
            ".Lk4E04_%=:\n\t"
            "lqc2 $vf20, 0x0($2)\n\t"
            "lqc2 $vf21, 0x10($2)\n\t"
            "lqc2 $vf22, 0x20($2)\n\t"
            "lqc2 $vf23, 0x30($2)\n\t"
            "blez $10, .Lk4EB0_%=\n\t"
            ".Lk4E18_%=:\n\t"
            "lh $2, 0x4($8)\n\t"
            "and $2, $2, $9\n\t"
            "lh $3, 0x2($8)\n\t"
            "lh $4, 0x0($8)\n\t"
            "and $4, $4, $9\n\t"
            "dsll32 $3, $3, 0\n\t"
            "or $3, $3, $4\n\t"
            "pcpyld $2, $2, $3\n\t"
            "qmtc2.ni $2, $vf29\n\t"
            ".set noreorder\n\t"
            ".word 0x4BDCE93C\n\t" /* vitof0.xyz $vf28, $vf29 */
            ".word 0x4BFCC1BC\n\t" /* vmulax.xyzw ACC, $vf24, $vf28x */
            ".word 0x4BFCC8BD\n\t" /* vmadday.xyzw ACC, $vf25, $vf28y */
            ".word 0x4BFCD0BE\n\t" /* vmaddaz.xyzw ACC, $vf26, $vf28z */
            ".word 0x4BFCDFCB\n\t" /* vmaddw.xyzw $vf31, $vf27, $vf28w */
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            ".word 0x4BFF03BC\n\t" /* vdiv Q, $vf0w, $vf31w */
            "cfc2.ni $2, $vi17\n\t"
            "andi $2, $2, 0x11\n\t"
            ".set noreorder\n\t"
            "beqz $2, .Lk4E74_%=\n\t"
            "sqc2 $vf0, 0x0($7)\n\t"
            "b .Lk4EA0_%=\n\t"
            ".Lk4E74_%=:\n\t"
            ".word 0x4BFCA1BC\n\t" /* vmulax.xyzw ACC, $vf20, $vf28x */
            ".word 0x4BFCA8BD\n\t" /* vmadday.xyzw ACC, $vf21, $vf28y */
            ".word 0x4BFCB0BE\n\t" /* vmaddaz.xyzw ACC, $vf22, $vf28z */
            ".word 0x4BFCBF8B\n\t" /* vmaddw.xyzw $vf30, $vf23, $vf28w */
            "vwaitq\n\t"
            ".word 0x4BC0FF5C\n\t" /* vmulq.xyz $vf29, $vf31, Q */
            ".word 0x4A20075C\n\t" /* vmulq.w $vf29, $vf0, Q */
            ".word 0x4BFE03BC\n\t" /* vdiv Q, $vf0w, $vf30w */
            "vwaitq\n\t"
            ".word 0x4A40F75C\n\t" /* vmulq.z $vf29, $vf30, Q */
            "sqc2 $vf29, 0x0($7)\n\t"
            ".Lk4EA0_%=:\n\t"
            "addi $10, $10, -0x1\n\t"
            "addiu $8, $8, 0x6\n\t"
            "bgtz $10, .Lk4E18_%=\n\t"
            "addiu $7, $7, 0x10\n\t"
            ".Lk4EB0_%=:\n\t"
            ".set at\n\t"
            ".set reorder"
            :
            : "r"(a), "r"(b), "r"(s2)
            : "$2", "$7", "$8", "$9", "$10", "memory");
    }
    z = c;
    fp = *(f32 **)(s + 0x394);
    {
        register s32 m asm("$5") = n << 16; /* pinned */
        {
            register s32 h asm("$2"); /* pinned */
            i = 0;
            if (m > 0) {
                do {
                    __asm__("" : "+r"(m)); /* steering: keeps the extension inside the loop */
                    fp[2] = z;
                    i++;
                    h = m >> 16;
                    fp += 4;
                    h = i < h;
                } while (h);
            }
        }
    }
    {
    u8 *g = D_005770F0;
    *(u64 *)(s + 0x400) = 0x70000004;
    *(u64 *)(s + 0x408) = 0;
    *(u64 *)(s + 0x410) = 0x3000000000008001ULL;
    *(u64 *)(s + 0x418) = 0xEEEEEEEE;
    *(u64 *)(s + 0x428) = *(u64 *)(g + 0x68);
    *(u32 *)(s + 0x420) = 0x3000D;
    *(u32 *)(s + 0x430) = *(u32 *)(g + 0x20);
    *(u32 *)(s + 0x434) = d;
    *(u64 *)(s + 0x438) = *(u64 *)(g + 0x28);
    *(u128 *)(s + 0x4A0) = *(u128 *)(g + 0x60);
    *(u32 *)(s + 0x440) = *(u32 *)(g + 0x30);
    *(u128 *)(s + 0x4B0) = *(u128 *)(g + 0x20);
    *(u64 *)(s + 0x448) = *(u64 *)(g + 0x38);
    *(u32 *)(s + 0x444) = 0;
    *(u64 *)(s + 0x480) = 0x70000004;
    *(u64 *)(s + 0x488) = 0;
    *(u64 *)(s + 0x490) = 0x3000000000008001ULL;
    *(u64 *)(s + 0x498) = 0xEEEEEEEE;
    *(u128 *)(s + 0x4C0) = *(u128 *)(g + 0x30);
    }
    dma_wait_gif_002BAF80();
    sceDmaSend(D_00404BDC, (s32)(s + 0x80000400));
    p = a + *(s32 *)(a + 4);
    x394 = *(u32 *)(s + 0x394);
    x390 = *(u32 *)(s + 0x390);
    __asm__ volatile("lqc2 $vf27, 0x30(%0)\n\tlqc2 $vf28, 0x40(%0)\n\tlqc2 $vf29, 0x50(%0)" : : "r"(D_004055A0), "r"(x390));
loop:
    switch (*(s8 *)(p + 1)) {
    case 0:
        *(u64 *)(s + 0x1F0) = 0x6025C00000008001ULL;
        {
            register u64 k asm("$8") = 0x414141; /* pinned */
            *(u64 *)(s + 0x1F8) = k;
        }
            __asm__ volatile(
                ".set noreorder\n\t"
                ".set noat\n\t"
                "lui $2, (0x1000A000 >> 16)\n\t"
                "ori $2, $2, (0x1000A000 & 0xFFFF)\n\t"
                ".Lk5020_%=:\n\t"
                "lw $3, 0x0($2)\n\t"
                "nop\n\t"
                "nop\n\t"
                "nop\n\t"
                "nop\n\t"
                "andi $3, $3, 0x100\n\t"
                "bne $0, $3, .Lk5020_%=\n\t"
                "addi $4, %1, 0x100\n\t"
                "lui $5, (0x80000000 >> 16)\n\t"
                "or $4, $5, $4\n\t"
                "addiu $5, $0, -0x1\n\t"
                "lw $6, 0x30($2)\n\t"
                "bnel $6, $5, .Lk5058_%=\n\t"
                "sw $4, 0x30($2)\n\t"
                ".Lk5058_%=:\n\t"
                "lui $4, (0xFFFFFFF3 >> 16)\n\t"
                "ori $4, $4, (0xFFFFFFF3 & 0xFFFF)\n\t"
                "sw $0, 0x20($2)\n\t"
                "and $4, $4, $3\n\t"
                "ori $4, $4, 0x105\n\t"
                "sw $4, 0x0($2)\n\t"
                "lui $8, %%hi(D_00577270)\n\t"
                "lh $19, 0x2(%0)\n\t"
                "addiu $8, $8, %%lo(D_00577270)\n\t"
                "addiu %0, %0, 0x10\n\t"
                "lw $2, 0x4($8)\n\t"
                "addu $2, $2, $19\n\t"
                "sw $2, 0x4($8)\n\t"
                "sq $16, 0x3F0(%1)\n\t"
                "sq $17, 0x3E0(%1)\n\t"
                "sq $18, 0x3D0(%1)\n\t"
                "lw $18, 0x300(%1)\n\t"
                "daddu $17, %2, $0\n\t"
                "addiu $12, $0, 0x1000\n\t"
                "lui $10, (0xFFFF0000 >> 16)\n\t"
                "dsrl32 $10, $10, 0\n\t"
                "dsll32 $11, $10, 0\n\t"
                "or $11, $11, $10\n\t"
                "pcpyld $11, $10, $11\n\t"
                "lbu $2, 0x1F7(%1)\n\t"
                "srl $2, $2, 4\n\t"
                "addiu $2, $2, 0x2\n\t"
                "sh $2, 0x2C2(%1)\n\t"
                "sll $2, $2, 4\n\t"
                "sh $2, 0x2C0(%1)\n\t"
                "daddu $13, $0, $0\n\t"
                "lui $2, (0x1000000 >> 16)\n\t"
                "lui $3, (0xFFFFFFFF >> 16)\n\t"
                "ori $3, $3, (0xFFFFFFFF & 0xFFFF)\n\t"
                "pextlb $2, $0, $2\n\t"
                "pextlh $2, $0, $2\n\t"
                "pextlb $3, $0, $3\n\t"
                "pextlh $3, $0, $3\n\t"
                "qmtc2.ni $2, $vf19\n\t"
                ".set noreorder\n\t"
                "qmtc2.ni $3, $vf20\n\t"
                ".set noreorder\n\t"
                ".word 0x4BF3993C\n\t" /* vitof0.xyzw $vf19, $vf19 */
                ".word 0x4BF4A13C\n\t" /* vitof0.xyzw $vf20, $vf20 */
                ".Lk5100_%=:\n\t"
                "beqz $19, .Lk5398_%=\n\t"
                "addi $13, $13, 0x1\n\t"
                "andi $13, $13, 0x1\n\t"
                "lq $2, 0x1F0(%1)\n\t"
                "sll $3, $13, 11\n\t"
                "add $15, %1, $3\n\t"
                "addi $15, $15, 0x820\n\t"
                "sq $2, -0x10($15)\n\t"
                "daddu $14, $0, $0\n\t"
                ".Lk5124_%=:\n\t"
                "daddu $8, $0, $0\n\t"
                "lhu $2, 0xC(%0)\n\t"
                "lhu $3, 0xE(%0)\n\t"
                "lhu $4, 0x10(%0)\n\t"
                "dsll $2, $2, 4\n\t"
                "dsll $3, $3, 4\n\t"
                "dsll $4, $4, 4\n\t"
                "add $2, $2, $17\n\t"
                "add $3, $3, $17\n\t"
                "add $4, $4, $17\n\t"
                "lqc2 $vf15, 0x0($2)\n\t"
                "lqc2 $vf16, 0x0($3)\n\t"
                "lqc2 $vf17, 0x0($4)\n\t"
                "andi $2, $18, 0x10\n\t"
                "beqz $2, .Lk518C_%=\n\t"
                "nop\n\t"
                ".word 0x4BF079EC\n\t" /* vsub.xyzw $vf7, $vf15, $vf16 */
                ".word 0x4BF08A2C\n\t" /* vsub.xyzw $vf8, $vf17, $vf16 */
                ".word 0x4BC83AFE\n\t" /* vopmula.xyz ACC, $vf7, $vf8 */
                ".word 0x4BC7426E\n\t" /* vopmsub.xyz $vf9, $vf8, $vf7 */
                ".word 0x4A49497D\n\t" /* vftoi4.z $vf9, $vf9 */
                "qmfc2.ni $6, $vf9\n\t"
                "pextuw $2, $0, $6\n\t"
                "sll $2, $2, 0\n\t"
                "bgez $2, .Lk52DC_%=\n\t"
                "nop\n\t"
                ".Lk518C_%=:\n\t"
                "daddu $9, $0, $0\n\t"
                ".word 0x4BDB786C\n\t" /* vsub.xyz $vf1, $vf15, $vf27 */
                ".word 0x4BDB80AC\n\t" /* vsub.xyz $vf2, $vf16, $vf27 */
                ".word 0x4BDB88EC\n\t" /* vsub.xyz $vf3, $vf17, $vf27 */
                "vnop\n\t"
                ".word 0x4BC2096B\n\t" /* vmax.xyz $vf5, $vf1, $vf2 */
                ".word 0x4BC3296B\n\t" /* vmax.xyz $vf5, $vf5, $vf3 */
                ".word 0x4BC209AF\n\t" /* vmini.xyz $vf6, $vf1, $vf2 */
                ".word 0x4BC331AF\n\t" /* vmini.xyz $vf6, $vf6, $vf3 */
                ".word 0x4B9C29FF\n\t" /* vclipw.xy $vf5, $vf28w */
                ".word 0x4B9C31FF\n\t" /* vclipw.xy $vf6, $vf28w */
                ".word 0x4B9D29FF\n\t" /* vclipw.xy $vf5, $vf29w */
                ".word 0x4B9D31FF\n\t" /* vclipw.xy $vf6, $vf29w */
                "lui $2, (0x28514A >> 16)\n\t"
                "ori $2, $2, (0x28514A & 0xFFFF)\n\t"
                "addiu $3, $0, 0x810\n\t"
                "vnop\n\t"
                "vnop\n\t"
                "vnop\n\t"
                "vnop\n\t"
                "cfc2.ni $4, $vi18\n\t"
                ".word 0x4A5B29FF\n\t" /* vclipw.z $vf5, $vf27w */
                ".set noreorder\n\t"
                ".word 0x4A5B31FF\n\t" /* vclipw.z $vf6, $vf27w */
                "and $4, $4, $2\n\t"
                "bnez $4, .Lk52DC_%=\n\t"
                "nop\n\t"
                "vnop\n\t"
                "vnop\n\t"
                "vnop\n\t"
                "vnop\n\t"
                "cfc2.ni $4, $vi18\n\t"
                "and $4, $4, $3\n\t"
                ".set noreorder\n\t"
                "bnez $4, .Lk52DC_%=\n\t"
                "nop\n\t"
                "qmfc2.ni $6, $vf21\n\t"
                "lw $2, 0x0(%0)\n\t"
                "lw $3, 0x4(%0)\n\t"
                "lw $4, 0x8(%0)\n\t"
                "pextlb $2, $0, $2\n\t"
                "pextlb $3, $0, $3\n\t"
                "pextlb $4, $0, $4\n\t"
                "pextlh $2, $0, $2\n\t"
                "pextlh $3, $0, $3\n\t"
                "pextlh $4, $0, $4\n\t"
                "qmtc2.ni $2, $vf4\n\t"
                ".set noreorder\n\t"
                "qmtc2.ni $3, $vf5\n\t"
                ".set noreorder\n\t"
                "qmtc2.ni $4, $vf6\n\t"
                ".set noreorder\n\t"
                "lqc2 $vf9, 0x370(%1)\n\t"
                "lqc2 $vf10, 0x350(%1)\n\t"
                ".word 0x4BE4213C\n\t" /* vitof0.xyzw $vf4, $vf4 */
                ".word 0x4BE5293C\n\t" /* vitof0.xyzw $vf5, $vf5 */
                ".word 0x4BE6313C\n\t" /* vitof0.xyzw $vf6, $vf6 */
                ".word 0x4BEA206A\n\t" /* vmul.xyzw $vf1, $vf4, $vf10 */
                ".word 0x4BEA28AA\n\t" /* vmul.xyzw $vf2, $vf5, $vf10 */
                ".word 0x4BEA30EA\n\t" /* vmul.xyzw $vf3, $vf6, $vf10 */
                ".word 0x4BE90868\n\t" /* vadd.xyzw $vf1, $vf1, $vf9 */
                ".word 0x4BE910A8\n\t" /* vadd.xyzw $vf2, $vf2, $vf9 */
                ".word 0x4BE918E8\n\t" /* vadd.xyzw $vf3, $vf3, $vf9 */
                ".word 0x4BF4086F\n\t" /* vmini.xyzw $vf1, $vf1, $vf20 */
                ".word 0x4BF410AF\n\t" /* vmini.xyzw $vf2, $vf2, $vf20 */
                ".word 0x4BF418EF\n\t" /* vmini.xyzw $vf3, $vf3, $vf20 */
                ".word 0x4BF3086B\n\t" /* vmax.xyzw $vf1, $vf1, $vf19 */
                ".word 0x4BF310AB\n\t" /* vmax.xyzw $vf2, $vf2, $vf19 */
                ".word 0x4BF318EB\n\t" /* vmax.xyzw $vf3, $vf3, $vf19 */
                ".word 0x4BE1097C\n\t" /* vftoi0.xyzw $vf1, $vf1 */
                ".word 0x4BE2117C\n\t" /* vftoi0.xyzw $vf2, $vf2 */
                ".word 0x4BE3197C\n\t" /* vftoi0.xyzw $vf3, $vf3 */
                "sqc2 $vf1, 0x0($15)\n\t"
                "sqc2 $vf2, 0x20($15)\n\t"
                "sqc2 $vf3, 0x40($15)\n\t"
                ".word 0x4BCF797D\n\t" /* vftoi4.xyz $vf15, $vf15 */
                ".word 0x4BD0817D\n\t" /* vftoi4.xyz $vf16, $vf16 */
                ".word 0x4BD1897D\n\t" /* vftoi4.xyz $vf17, $vf17 */
                "qmfc2.ni $2, $vf15\n\t"
                "qmfc2.ni $3, $vf16\n\t"
                "qmfc2.ni $4, $vf17\n\t"
                "pand $2, $2, $11\n\t"
                "pand $3, $3, $11\n\t"
                "pand $4, $4, $11\n\t"
                "sq $2, 0x10($15)\n\t"
                "sq $3, 0x30($15)\n\t"
                "sq $4, 0x50($15)\n\t"
                "addi $15, $15, 0x60\n\t"
                "addi $14, $14, 0x1\n\t"
                ".Lk52DC_%=:\n\t"
                "addi $19, $19, -0x1\n\t"
                "addi $2, $14, -0x8\n\t"
                "addi %0, %0, 0x14\n\t"
                "bgez $2, .Lk52F8_%=\n\t"
                "addi $3, $3, 0x1\n\t"
                "bgtz $19, .Lk5124_%=\n\t"
                "nop\n\t"
                ".Lk52F8_%=:\n\t"
                "lw $2, 0x1E0(%1)\n\t"
                "add $2, $2, $14\n\t"
                "sw $2, 0x1E0(%1)\n\t"
                "beqz $14, .Lk5100_%=\n\t"
                "sll $4, $13, 11\n\t"
                "add $4, %1, $4\n\t"
                "addi $4, $4, 0x800\n\t"
                "lui $2, (0x1000A000 >> 16)\n\t"
                "ori $2, $2, (0x1000A000 & 0xFFFF)\n\t"
                ".Lk531C_%=:\n\t"
                "lw $3, 0x0($2)\n\t"
                "nop\n\t"
                "nop\n\t"
                "nop\n\t"
                "nop\n\t"
                "andi $3, $3, 0x100\n\t"
                "bne $0, $3, .Lk531C_%=\n\t"
                "lbu $6, 0x17($4)\n\t"
                "srl $6, $6, 4\n\t"
                "multu $6, $14\n\t"
                "sb $14, 0x10($4)\n\t"
                "sq $0, 0x0($4)\n\t"
                "addiu $7, $0, 0x70\n\t"
                "sb $7, 0x3($4)\n\t"
                "mflo $6\n\t"
                "addi $6, $6, 0x1\n\t"
                "sh $6, 0x0($4)\n\t"
                "lui $5, (0x80000000 >> 16)\n\t"
                "or $4, $5, $4\n\t"
                "addiu $5, $0, -0x1\n\t"
                "lw $6, 0x30($2)\n\t"
                "bnel $6, $5, .Lk5378_%=\n\t"
                "sw $4, 0x30($2)\n\t"
                ".Lk5378_%=:\n\t"
                "lui $4, (0xFFFFFFF3 >> 16)\n\t"
                "ori $4, $4, (0xFFFFFFF3 & 0xFFFF)\n\t"
                "sw $0, 0x20($2)\n\t"
                "and $4, $4, $3\n\t"
                "ori $4, $4, 0x105\n\t"
                "sw $4, 0x0($2)\n\t"
                "b .Lk5100_%=\n\t"
                "nop\n\t"
                ".Lk5398_%=:\n\t"
                "lq $18, 0x3D0(%1)\n\t"
                "lq $17, 0x3E0(%1)\n\t"
                "lq $16, 0x3F0(%1)\n\t"
                ".set at\n\t"
                ".set reorder"
                : "+r"(p)
                : "r"(s2), "r"(x394), "r"(x390)
                : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$19", "hi", "lo", "memory");
        goto loop;
    case 2:
            *(u64 *)(s + 0x1F0) = 0x902DC00000008001ULL;
            *(s32 *)(s + 0x120) = *(s32 *)(p + 8) + *(u16 *)(b + 0xC);
            *(u64 *)(s + 0x1F8) = 0x412412412ULL;
            *(s32 *)(s + 0x124) = *(s32 *)(p + 0xC) + (*(u16 *)(b + 0xE) << 5);
            {
                register s32 x10 asm("$9") = *(s32 *)(b + 0x10);
                register s32 x14 asm("$8") = *(s32 *)(b + 0x14);
                register u8 *tbl asm("$19") = D_00404B80;
                __asm__ volatile(
                    ".set noreorder\n\t"
                    ".set noat\n\t"
                    "sq $0, 0x360(%2)\n\t"
                    "ld $2, 0x120(%2)\n\t"
                    "dsra $2, $2, 24\n\t"
                    "andi $3, $2, 0x3C\n\t"
                    "dsra $2, $2, 4\n\t"
                    "andi $4, $2, 0x3C\n\t"
                    "add $3, $3, %3\n\t"
                    "add $4, $4, %3\n\t"
                    "lw $3, 0x0($3)\n\t"
                    "lw $4, 0x0($4)\n\t"
                    "dsll $5, $3, 16\n\t"
                    "bnez $5, .Lk5444_%=\n\t"
                    "div $0, %0, $5\n\t"
                    "break 0, 7\n\t"
                    ".Lk5444_%=:\n\t"
                    "addiu $1, $0, -0x1\n\t"
                    "bne $5, $1, .Lk545C_%=\n\t"
                    "lui $1, (0x80000000 >> 16)\n\t"
                    "bne %0, $1, .Lk545C_%=\n\t"
                    "nop\n\t"
                    "break 0, 6\n\t"
                    ".Lk545C_%=:\n\t"
                    "mflo %0\n\t"
                    "mfhi $5\n\t"
                    "dsra $5, $5, 4\n\t"
                    "bnez $3, .Lk5474_%=\n\t"
                    "div $0, $5, $3\n\t"
                    "break 0, 7\n\t"
                    ".Lk5474_%=:\n\t"
                    "addiu $1, $0, -0x1\n\t"
                    "bne $3, $1, .Lk548C_%=\n\t"
                    "lui $1, (0x80000000 >> 16)\n\t"
                    "bne $5, $1, .Lk548C_%=\n\t"
                    "nop\n\t"
                    "break 0, 6\n\t"
                    ".Lk548C_%=:\n\t"
                    "mflo $5\n\t"
                    "mflo $5\n\t"
                    "sw $5, 0x360(%2)\n\t"
                    "dsll $5, $4, 16\n\t"
                    "bnez $5, .Lk54A8_%=\n\t"
                    "div $0, %1, $5\n\t"
                    "break 0, 7\n\t"
                    ".Lk54A8_%=:\n\t"
                    "addiu $1, $0, -0x1\n\t"
                    "bne $5, $1, .Lk54C0_%=\n\t"
                    "lui $1, (0x80000000 >> 16)\n\t"
                    "bne %1, $1, .Lk54C0_%=\n\t"
                    "nop\n\t"
                    "break 0, 6\n\t"
                    ".Lk54C0_%=:\n\t"
                    "mflo %1\n\t"
                    "mfhi $5\n\t"
                    "dsra $5, $5, 4\n\t"
                    "bnez $4, .Lk54D8_%=\n\t"
                    "div $0, $5, $4\n\t"
                    "break 0, 7\n\t"
                    ".Lk54D8_%=:\n\t"
                    "addiu $1, $0, -0x1\n\t"
                    "bne $4, $1, .Lk54F0_%=\n\t"
                    "lui $1, (0x80000000 >> 16)\n\t"
                    "bne $5, $1, .Lk54F0_%=\n\t"
                    "nop\n\t"
                    "break 0, 6\n\t"
                    ".Lk54F0_%=:\n\t"
                    "mflo $5\n\t"
                    "mflo $5\n\t"
                    "sw $5, 0x364(%2)\n\t"
                    ".set at\n\t"
                    ".set reorder"
                    : "+r"(x10), "+r"(x14)
                    : "r"(s2), "r"(tbl)
                    : "$2", "$3", "$4", "$5", "hi", "lo", "memory");
            }
            __asm__ volatile(
                ".set noreorder\n\t"
                ".set noat\n\t"
                "lui $2, (0x1000A000 >> 16)\n\t"
                "ori $2, $2, (0x1000A000 & 0xFFFF)\n\t"
                ".Lk5504_%=:\n\t"
                "lw $3, 0x0($2)\n\t"
                "nop\n\t"
                "nop\n\t"
                "nop\n\t"
                "nop\n\t"
                "andi $3, $3, 0x100\n\t"
                "bne $0, $3, .Lk5504_%=\n\t"
                "addi $4, %1, 0x100\n\t"
                "lui $5, (0x80000000 >> 16)\n\t"
                "or $4, $5, $4\n\t"
                "addiu $5, $0, -0x1\n\t"
                "lw $6, 0x30($2)\n\t"
                "bnel $6, $5, .Lk553C_%=\n\t"
                "sw $4, 0x30($2)\n\t"
                ".Lk553C_%=:\n\t"
                "lui $4, (0xFFFFFFF3 >> 16)\n\t"
                "ori $4, $4, (0xFFFFFFF3 & 0xFFFF)\n\t"
                "sw $0, 0x20($2)\n\t"
                "and $4, $4, $3\n\t"
                "ori $4, $4, 0x105\n\t"
                "sw $4, 0x0($2)\n\t"
                "lui $8, %%hi(D_00577270)\n\t"
                "lh $19, 0x2(%0)\n\t"
                "addiu $8, $8, %%lo(D_00577270)\n\t"
                "addiu %0, %0, 0x10\n\t"
                "lw $2, 0x4($8)\n\t"
                "addu $2, $2, $19\n\t"
                "sw $2, 0x4($8)\n\t"
                "sq $16, 0x3F0(%1)\n\t"
                "sq $17, 0x3E0(%1)\n\t"
                "sq $18, 0x3D0(%1)\n\t"
                "lw $18, 0x300(%1)\n\t"
                "daddu $17, %2, $0\n\t"
                "addiu $12, $0, 0x1000\n\t"
                "lui $10, (0xFFFF0000 >> 16)\n\t"
                "dsrl32 $10, $10, 0\n\t"
                "dsll32 $11, $10, 0\n\t"
                "or $11, $11, $10\n\t"
                "pcpyld $11, $10, $11\n\t"
                "lbu $2, 0x1F7(%1)\n\t"
                "srl $2, $2, 4\n\t"
                "addiu $2, $2, 0x2\n\t"
                "sh $2, 0x2C2(%1)\n\t"
                "sll $2, $2, 4\n\t"
                "sh $2, 0x2C0(%1)\n\t"
                "daddu $13, $0, $0\n\t"
                "lui $2, (0x1000000 >> 16)\n\t"
                "lui $3, (0xFFFFFFFF >> 16)\n\t"
                "ori $3, $3, (0xFFFFFFFF & 0xFFFF)\n\t"
                "pextlb $2, $0, $2\n\t"
                "pextlh $2, $0, $2\n\t"
                "pextlb $3, $0, $3\n\t"
                "pextlh $3, $0, $3\n\t"
                "qmtc2.ni $2, $vf19\n\t"
                ".set noreorder\n\t"
                "qmtc2.ni $3, $vf20\n\t"
                ".set noreorder\n\t"
                ".word 0x4BF3993C\n\t" /* vitof0.xyzw $vf19, $vf19 */
                ".word 0x4BF4A13C\n\t" /* vitof0.xyzw $vf20, $vf20 */
                ".Lk55E4_%=:\n\t"
                "beqz $19, .Lk5904_%=\n\t"
                "addi $13, $13, 0x1\n\t"
                "andi $13, $13, 0x1\n\t"
                "lq $2, 0x1F0(%1)\n\t"
                "sll $3, $13, 11\n\t"
                "add $15, %1, $3\n\t"
                "addi $15, $15, 0x820\n\t"
                "sq $2, -0x10($15)\n\t"
                "daddu $14, $0, $0\n\t"
                ".Lk5608_%=:\n\t"
                "daddu $8, $0, $0\n\t"
                "lhu $2, 0xC(%0)\n\t"
                "lhu $3, 0xE(%0)\n\t"
                "lhu $4, 0x10(%0)\n\t"
                "dsll $2, $2, 4\n\t"
                "dsll $3, $3, 4\n\t"
                "dsll $4, $4, 4\n\t"
                "add $2, $2, $17\n\t"
                "add $3, $3, $17\n\t"
                "add $4, $4, $17\n\t"
                "lqc2 $vf15, 0x0($2)\n\t"
                "lqc2 $vf16, 0x0($3)\n\t"
                "lqc2 $vf17, 0x0($4)\n\t"
                "andi $2, $18, 0x10\n\t"
                "beqz $2, .Lk5670_%=\n\t"
                "nop\n\t"
                ".word 0x4BF079EC\n\t" /* vsub.xyzw $vf7, $vf15, $vf16 */
                ".word 0x4BF08A2C\n\t" /* vsub.xyzw $vf8, $vf17, $vf16 */
                ".word 0x4BC83AFE\n\t" /* vopmula.xyz ACC, $vf7, $vf8 */
                ".word 0x4BC7426E\n\t" /* vopmsub.xyz $vf9, $vf8, $vf7 */
                ".word 0x4A49497D\n\t" /* vftoi4.z $vf9, $vf9 */
                "qmfc2.ni $6, $vf9\n\t"
                "pextuw $2, $0, $6\n\t"
                "sll $2, $2, 0\n\t"
                "bgez $2, .Lk5848_%=\n\t"
                "nop\n\t"
                ".Lk5670_%=:\n\t"
                "daddu $9, $0, $0\n\t"
                ".word 0x4BDB786C\n\t" /* vsub.xyz $vf1, $vf15, $vf27 */
                ".word 0x4BDB80AC\n\t" /* vsub.xyz $vf2, $vf16, $vf27 */
                ".word 0x4BDB88EC\n\t" /* vsub.xyz $vf3, $vf17, $vf27 */
                "vnop\n\t"
                ".word 0x4BC2096B\n\t" /* vmax.xyz $vf5, $vf1, $vf2 */
                ".word 0x4BC3296B\n\t" /* vmax.xyz $vf5, $vf5, $vf3 */
                ".word 0x4BC209AF\n\t" /* vmini.xyz $vf6, $vf1, $vf2 */
                ".word 0x4BC331AF\n\t" /* vmini.xyz $vf6, $vf6, $vf3 */
                ".word 0x4B9C29FF\n\t" /* vclipw.xy $vf5, $vf28w */
                ".word 0x4B9C31FF\n\t" /* vclipw.xy $vf6, $vf28w */
                ".word 0x4B9D29FF\n\t" /* vclipw.xy $vf5, $vf29w */
                ".word 0x4B9D31FF\n\t" /* vclipw.xy $vf6, $vf29w */
                "lui $2, (0x28514A >> 16)\n\t"
                "ori $2, $2, (0x28514A & 0xFFFF)\n\t"
                "addiu $3, $0, 0x810\n\t"
                "vnop\n\t"
                "vnop\n\t"
                "vnop\n\t"
                "vnop\n\t"
                "cfc2.ni $4, $vi18\n\t"
                ".word 0x4A5B29FF\n\t" /* vclipw.z $vf5, $vf27w */
                ".set noreorder\n\t"
                ".word 0x4A5B31FF\n\t" /* vclipw.z $vf6, $vf27w */
                "and $4, $4, $2\n\t"
                "bnez $4, .Lk5848_%=\n\t"
                "nop\n\t"
                "vnop\n\t"
                "vnop\n\t"
                "vnop\n\t"
                "vnop\n\t"
                "cfc2.ni $4, $vi18\n\t"
                "and $4, $4, $3\n\t"
                ".set noreorder\n\t"
                "bnez $4, .Lk5848_%=\n\t"
                "nop\n\t"
                "qmfc2.ni $6, $vf21\n\t"
                "lw $2, 0x0(%0)\n\t"
                "lw $3, 0x4(%0)\n\t"
                "lw $4, 0x8(%0)\n\t"
                "pextlb $2, $0, $2\n\t"
                "pextlb $3, $0, $3\n\t"
                "pextlb $4, $0, $4\n\t"
                "pextlh $2, $0, $2\n\t"
                "pextlh $3, $0, $3\n\t"
                "pextlh $4, $0, $4\n\t"
                "qmtc2.ni $2, $vf4\n\t"
                ".set noreorder\n\t"
                "qmtc2.ni $3, $vf5\n\t"
                ".set noreorder\n\t"
                "qmtc2.ni $4, $vf6\n\t"
                ".set noreorder\n\t"
                "lqc2 $vf9, 0x370(%1)\n\t"
                "lqc2 $vf10, 0x350(%1)\n\t"
                ".word 0x4BE4213C\n\t" /* vitof0.xyzw $vf4, $vf4 */
                ".word 0x4BE5293C\n\t" /* vitof0.xyzw $vf5, $vf5 */
                ".word 0x4BE6313C\n\t" /* vitof0.xyzw $vf6, $vf6 */
                ".word 0x4BEA206A\n\t" /* vmul.xyzw $vf1, $vf4, $vf10 */
                ".word 0x4BEA28AA\n\t" /* vmul.xyzw $vf2, $vf5, $vf10 */
                ".word 0x4BEA30EA\n\t" /* vmul.xyzw $vf3, $vf6, $vf10 */
                ".word 0x4BE90868\n\t" /* vadd.xyzw $vf1, $vf1, $vf9 */
                ".word 0x4BE910A8\n\t" /* vadd.xyzw $vf2, $vf2, $vf9 */
                ".word 0x4BE918E8\n\t" /* vadd.xyzw $vf3, $vf3, $vf9 */
                ".word 0x4BF4086F\n\t" /* vmini.xyzw $vf1, $vf1, $vf20 */
                ".word 0x4BF410AF\n\t" /* vmini.xyzw $vf2, $vf2, $vf20 */
                ".word 0x4BF418EF\n\t" /* vmini.xyzw $vf3, $vf3, $vf20 */
                ".word 0x4BF3086B\n\t" /* vmax.xyzw $vf1, $vf1, $vf19 */
                ".word 0x4BF310AB\n\t" /* vmax.xyzw $vf2, $vf2, $vf19 */
                ".word 0x4BF318EB\n\t" /* vmax.xyzw $vf3, $vf3, $vf19 */
                ".word 0x4BE1097C\n\t" /* vftoi0.xyzw $vf1, $vf1 */
                ".word 0x4BE2117C\n\t" /* vftoi0.xyzw $vf2, $vf2 */
                ".word 0x4BE3197C\n\t" /* vftoi0.xyzw $vf3, $vf3 */
                "sqc2 $vf1, 0x10($15)\n\t"
                "sqc2 $vf2, 0x40($15)\n\t"
                "sqc2 $vf3, 0x70($15)\n\t"
                "lq $6, 0x360(%1)\n\t"
                "lw $2, 0x14(%0)\n\t"
                "lw $3, 0x18(%0)\n\t"
                "lw $4, 0x1C(%0)\n\t"
                "and $2, $2, $10\n\t"
                "and $3, $3, $10\n\t"
                "and $4, $4, $10\n\t"
                "pextlh $2, $0, $2\n\t"
                "pextlh $3, $0, $3\n\t"
                "pextlh $4, $0, $4\n\t"
                "psllw $2, $2, 16\n\t"
                "psllw $3, $3, 16\n\t"
                "psllw $4, $4, 16\n\t"
                "psraw $2, $2, 16\n\t"
                "psraw $3, $3, 16\n\t"
                "psraw $4, $4, 16\n\t"
                "pcpyld $2, $12, $2\n\t"
                "pcpyld $3, $12, $3\n\t"
                "pcpyld $4, $12, $4\n\t"
                "paddw $2, $2, $6\n\t"
                "paddw $3, $3, $6\n\t"
                "paddw $4, $4, $6\n\t"
                "qmtc2.ni $2, $vf1\n\t"
                ".set noreorder\n\t"
                "qmtc2.ni $3, $vf2\n\t"
                ".set noreorder\n\t"
                "qmtc2.ni $4, $vf3\n\t"
                ".set noreorder\n\t"
                ".word 0x4BC1093E\n\t" /* vitof12.xyz $vf1, $vf1 */
                ".word 0x4BC2113E\n\t" /* vitof12.xyz $vf2, $vf2 */
                ".word 0x4BC3193E\n\t" /* vitof12.xyz $vf3, $vf3 */
                ".word 0x4BCF091B\n\t" /* vmulw.xyz $vf4, $vf1, $vf15w */
                ".word 0x4BD0115B\n\t" /* vmulw.xyz $vf5, $vf2, $vf16w */
                ".word 0x4BD1199B\n\t" /* vmulw.xyz $vf6, $vf3, $vf17w */
                "sqc2 $vf4, 0x0($15)\n\t"
                "sqc2 $vf5, 0x30($15)\n\t"
                "sqc2 $vf6, 0x60($15)\n\t"
                ".word 0x4BCF797D\n\t" /* vftoi4.xyz $vf15, $vf15 */
                ".word 0x4BD0817D\n\t" /* vftoi4.xyz $vf16, $vf16 */
                ".word 0x4BD1897D\n\t" /* vftoi4.xyz $vf17, $vf17 */
                "qmfc2.ni $2, $vf15\n\t"
                "qmfc2.ni $3, $vf16\n\t"
                "qmfc2.ni $4, $vf17\n\t"
                "pand $2, $2, $11\n\t"
                "pand $3, $3, $11\n\t"
                "pand $4, $4, $11\n\t"
                "sq $2, 0x20($15)\n\t"
                "sq $3, 0x50($15)\n\t"
                "sq $4, 0x80($15)\n\t"
                "addi $15, $15, 0x90\n\t"
                "addi $14, $14, 0x1\n\t"
                ".Lk5848_%=:\n\t"
                "addi $19, $19, -0x1\n\t"
                "addi $2, $14, -0x8\n\t"
                "addi %0, %0, 0x20\n\t"
                "bgez $2, .Lk5864_%=\n\t"
                "addi $3, $3, 0x1\n\t"
                "bgtz $19, .Lk5608_%=\n\t"
                "nop\n\t"
                ".Lk5864_%=:\n\t"
                "lw $2, 0x1E0(%1)\n\t"
                "add $2, $2, $14\n\t"
                "sw $2, 0x1E0(%1)\n\t"
                "beqz $14, .Lk55E4_%=\n\t"
                "sll $4, $13, 11\n\t"
                "add $4, %1, $4\n\t"
                "addi $4, $4, 0x800\n\t"
                "lui $2, (0x1000A000 >> 16)\n\t"
                "ori $2, $2, (0x1000A000 & 0xFFFF)\n\t"
                ".Lk5888_%=:\n\t"
                "lw $3, 0x0($2)\n\t"
                "nop\n\t"
                "nop\n\t"
                "nop\n\t"
                "nop\n\t"
                "andi $3, $3, 0x100\n\t"
                "bne $0, $3, .Lk5888_%=\n\t"
                "lbu $6, 0x17($4)\n\t"
                "srl $6, $6, 4\n\t"
                "multu $6, $14\n\t"
                "sb $14, 0x10($4)\n\t"
                "sq $0, 0x0($4)\n\t"
                "addiu $7, $0, 0x70\n\t"
                "sb $7, 0x3($4)\n\t"
                "mflo $6\n\t"
                "addi $6, $6, 0x1\n\t"
                "sh $6, 0x0($4)\n\t"
                "lui $5, (0x80000000 >> 16)\n\t"
                "or $4, $5, $4\n\t"
                "addiu $5, $0, -0x1\n\t"
                "lw $6, 0x30($2)\n\t"
                "bnel $6, $5, .Lk58E4_%=\n\t"
                "sw $4, 0x30($2)\n\t"
                ".Lk58E4_%=:\n\t"
                "lui $4, (0xFFFFFFF3 >> 16)\n\t"
                "ori $4, $4, (0xFFFFFFF3 & 0xFFFF)\n\t"
                "sw $0, 0x20($2)\n\t"
                "and $4, $4, $3\n\t"
                "ori $4, $4, 0x105\n\t"
                "sw $4, 0x0($2)\n\t"
                "b .Lk55E4_%=\n\t"
                "nop\n\t"
                ".Lk5904_%=:\n\t"
                "lq $18, 0x3D0(%1)\n\t"
                "lq $17, 0x3E0(%1)\n\t"
                "lq $16, 0x3F0(%1)\n\t"
                ".set at\n\t"
                ".set reorder"
                : "+r"(p)
                : "r"(s2), "r"(x394), "r"(x390)
                : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$19", "hi", "lo", "memory");
        goto loop;
    case 4:
        *(u64 *)(s + 0x1F0) = 0x8026400000008001ULL;
        {
            register u64 k asm("$8") = 0x41414141; /* pinned */
            *(u64 *)(s + 0x1F8) = k;
        }
            __asm__ volatile(
                ".set noreorder\n\t"
                ".set noat\n\t"
                "lui $2, (0x1000A000 >> 16)\n\t"
                "ori $2, $2, (0x1000A000 & 0xFFFF)\n\t"
                ".Lk5940_%=:\n\t"
                "lw $3, 0x0($2)\n\t"
                "nop\n\t"
                "nop\n\t"
                "nop\n\t"
                "nop\n\t"
                "andi $3, $3, 0x100\n\t"
                "bne $0, $3, .Lk5940_%=\n\t"
                "addi $4, %1, 0x100\n\t"
                "lui $5, (0x80000000 >> 16)\n\t"
                "or $4, $5, $4\n\t"
                "addiu $5, $0, -0x1\n\t"
                "lw $6, 0x30($2)\n\t"
                "bnel $6, $5, .Lk5978_%=\n\t"
                "sw $4, 0x30($2)\n\t"
                ".Lk5978_%=:\n\t"
                "lui $4, (0xFFFFFFF3 >> 16)\n\t"
                "ori $4, $4, (0xFFFFFFF3 & 0xFFFF)\n\t"
                "sw $0, 0x20($2)\n\t"
                "and $4, $4, $3\n\t"
                "ori $4, $4, 0x105\n\t"
                "sw $4, 0x0($2)\n\t"
                "lui $8, %%hi(D_00577270)\n\t"
                "lh $19, 0x2(%0)\n\t"
                "lw $2, %%lo(D_00577270)($8)\n\t"
                "addiu %0, %0, 0x10\n\t"
                "addu $2, $2, $19\n\t"
                "sw $2, %%lo(D_00577270)($8)\n\t"
                "sq $16, 0x3F0(%1)\n\t"
                "sq $17, 0x3E0(%1)\n\t"
                "sq $18, 0x3D0(%1)\n\t"
                "lw $18, 0x300(%1)\n\t"
                "daddu $17, %2, $0\n\t"
                "addiu $12, $0, 0x1000\n\t"
                "lui $10, (0xFFFF0000 >> 16)\n\t"
                "dsrl32 $10, $10, 0\n\t"
                "dsll32 $11, $10, 0\n\t"
                "or $11, $11, $10\n\t"
                "pcpyld $11, $10, $11\n\t"
                "lbu $2, 0x1F7(%1)\n\t"
                "srl $2, $2, 4\n\t"
                "addiu $2, $2, 0x2\n\t"
                "sh $2, 0x2C2(%1)\n\t"
                "sll $2, $2, 4\n\t"
                "sh $2, 0x2C0(%1)\n\t"
                "daddu $13, $0, $0\n\t"
                "lui $2, (0x1000000 >> 16)\n\t"
                "lui $3, (0xFFFFFFFF >> 16)\n\t"
                "ori $3, $3, (0xFFFFFFFF & 0xFFFF)\n\t"
                "pextlb $2, $0, $2\n\t"
                "pextlh $2, $0, $2\n\t"
                "pextlb $3, $0, $3\n\t"
                "pextlh $3, $0, $3\n\t"
                "qmtc2.ni $2, $vf19\n\t"
                ".set noreorder\n\t"
                "qmtc2.ni $3, $vf20\n\t"
                ".set noreorder\n\t"
                ".word 0x4BF3993C\n\t" /* vitof0.xyzw $vf19, $vf19 */
                ".word 0x4BF4A13C\n\t" /* vitof0.xyzw $vf20, $vf20 */
                ".Lk5A1C_%=:\n\t"
                "beqz $19, .Lk5D14_%=\n\t"
                "addi $13, $13, 0x1\n\t"
                "andi $13, $13, 0x1\n\t"
                "lq $2, 0x1F0(%1)\n\t"
                "sll $3, $13, 11\n\t"
                "add $15, %1, $3\n\t"
                "addi $15, $15, 0x820\n\t"
                "sq $2, -0x10($15)\n\t"
                "daddu $14, $0, $0\n\t"
                ".Lk5A40_%=:\n\t"
                "daddu $8, $0, $0\n\t"
                "lhu $2, 0x10(%0)\n\t"
                "lhu $3, 0x12(%0)\n\t"
                "lhu $4, 0x14(%0)\n\t"
                "lhu $5, 0x16(%0)\n\t"
                "dsll $2, $2, 4\n\t"
                "dsll $3, $3, 4\n\t"
                "dsll $4, $4, 4\n\t"
                "dsll $5, $5, 4\n\t"
                "add $2, $2, $17\n\t"
                "add $3, $3, $17\n\t"
                "add $4, $4, $17\n\t"
                "add $5, $5, $17\n\t"
                "lqc2 $vf15, 0x0($2)\n\t"
                "lqc2 $vf16, 0x0($3)\n\t"
                "lqc2 $vf17, 0x0($4)\n\t"
                "lqc2 $vf18, 0x0($5)\n\t"
                "andi $2, $18, 0x10\n\t"
                "beqz $2, .Lk5AB8_%=\n\t"
                "nop\n\t"
                ".word 0x4BF079EC\n\t" /* vsub.xyzw $vf7, $vf15, $vf16 */
                ".word 0x4BF08A2C\n\t" /* vsub.xyzw $vf8, $vf17, $vf16 */
                ".word 0x4BC83AFE\n\t" /* vopmula.xyz ACC, $vf7, $vf8 */
                ".word 0x4BC7426E\n\t" /* vopmsub.xyz $vf9, $vf8, $vf7 */
                ".word 0x4A49497D\n\t" /* vftoi4.z $vf9, $vf9 */
                "qmfc2.ni $6, $vf9\n\t"
                "pextuw $2, $0, $6\n\t"
                "sll $2, $2, 0\n\t"
                "bgez $2, .Lk5C58_%=\n\t"
                "nop\n\t"
                ".Lk5AB8_%=:\n\t"
                "daddu $9, $0, $0\n\t"
                ".word 0x4BDB786C\n\t" /* vsub.xyz $vf1, $vf15, $vf27 */
                ".word 0x4BDB80AC\n\t" /* vsub.xyz $vf2, $vf16, $vf27 */
                ".word 0x4BDB88EC\n\t" /* vsub.xyz $vf3, $vf17, $vf27 */
                ".word 0x4BDB912C\n\t" /* vsub.xyz $vf4, $vf18, $vf27 */
                ".word 0x4BC2096B\n\t" /* vmax.xyz $vf5, $vf1, $vf2 */
                ".word 0x4BC3296B\n\t" /* vmax.xyz $vf5, $vf5, $vf3 */
                ".word 0x4BC4296B\n\t" /* vmax.xyz $vf5, $vf5, $vf4 */
                ".word 0x4BC209AF\n\t" /* vmini.xyz $vf6, $vf1, $vf2 */
                ".word 0x4BC331AF\n\t" /* vmini.xyz $vf6, $vf6, $vf3 */
                ".word 0x4BC431AF\n\t" /* vmini.xyz $vf6, $vf6, $vf4 */
                ".word 0x4B9C29FF\n\t" /* vclipw.xy $vf5, $vf28w */
                ".word 0x4B9C31FF\n\t" /* vclipw.xy $vf6, $vf28w */
                ".word 0x4B9D29FF\n\t" /* vclipw.xy $vf5, $vf29w */
                ".word 0x4B9D31FF\n\t" /* vclipw.xy $vf6, $vf29w */
                "lui $2, (0x28514A >> 16)\n\t"
                "ori $2, $2, (0x28514A & 0xFFFF)\n\t"
                "addiu $3, $0, 0x810\n\t"
                "vnop\n\t"
                "vnop\n\t"
                "vnop\n\t"
                "vnop\n\t"
                "cfc2.ni $4, $vi18\n\t"
                ".word 0x4A5B29FF\n\t" /* vclipw.z $vf5, $vf27w */
                ".set noreorder\n\t"
                ".word 0x4A5B31FF\n\t" /* vclipw.z $vf6, $vf27w */
                "and $4, $4, $2\n\t"
                "bnez $4, .Lk5C58_%=\n\t"
                "nop\n\t"
                "vnop\n\t"
                "vnop\n\t"
                "vnop\n\t"
                "vnop\n\t"
                "cfc2.ni $4, $vi18\n\t"
                "and $4, $4, $3\n\t"
                ".set noreorder\n\t"
                "bnez $4, .Lk5C58_%=\n\t"
                "nop\n\t"
                "qmfc2.ni $6, $vf21\n\t"
                "lw $2, 0x0(%0)\n\t"
                "lw $3, 0x4(%0)\n\t"
                "lw $4, 0x8(%0)\n\t"
                "lw $5, 0xC(%0)\n\t"
                "pextlb $2, $0, $2\n\t"
                "pextlb $3, $0, $3\n\t"
                "pextlb $4, $0, $4\n\t"
                "pextlb $5, $0, $5\n\t"
                "pextlh $2, $0, $2\n\t"
                "pextlh $3, $0, $3\n\t"
                "pextlh $4, $0, $4\n\t"
                "pextlh $5, $0, $5\n\t"
                "qmtc2.ni $2, $vf5\n\t"
                ".set noreorder\n\t"
                "qmtc2.ni $3, $vf6\n\t"
                ".set noreorder\n\t"
                "qmtc2.ni $4, $vf7\n\t"
                ".set noreorder\n\t"
                "qmtc2.ni $5, $vf8\n\t"
                ".set noreorder\n\t"
                "lqc2 $vf9, 0x370(%1)\n\t"
                "lqc2 $vf10, 0x350(%1)\n\t"
                ".word 0x4BE5293C\n\t" /* vitof0.xyzw $vf5, $vf5 */
                ".word 0x4BE6313C\n\t" /* vitof0.xyzw $vf6, $vf6 */
                ".word 0x4BE7393C\n\t" /* vitof0.xyzw $vf7, $vf7 */
                ".word 0x4BE8413C\n\t" /* vitof0.xyzw $vf8, $vf8 */
                ".word 0x4BEA286A\n\t" /* vmul.xyzw $vf1, $vf5, $vf10 */
                ".word 0x4BEA30AA\n\t" /* vmul.xyzw $vf2, $vf6, $vf10 */
                ".word 0x4BEA38EA\n\t" /* vmul.xyzw $vf3, $vf7, $vf10 */
                ".word 0x4BEA412A\n\t" /* vmul.xyzw $vf4, $vf8, $vf10 */
                ".word 0x4BE90868\n\t" /* vadd.xyzw $vf1, $vf1, $vf9 */
                ".word 0x4BE910A8\n\t" /* vadd.xyzw $vf2, $vf2, $vf9 */
                ".word 0x4BE918E8\n\t" /* vadd.xyzw $vf3, $vf3, $vf9 */
                ".word 0x4BE92128\n\t" /* vadd.xyzw $vf4, $vf4, $vf9 */
                ".word 0x4BF4086F\n\t" /* vmini.xyzw $vf1, $vf1, $vf20 */
                ".word 0x4BF410AF\n\t" /* vmini.xyzw $vf2, $vf2, $vf20 */
                ".word 0x4BF418EF\n\t" /* vmini.xyzw $vf3, $vf3, $vf20 */
                ".word 0x4BF4212F\n\t" /* vmini.xyzw $vf4, $vf4, $vf20 */
                ".word 0x4BF3086B\n\t" /* vmax.xyzw $vf1, $vf1, $vf19 */
                ".word 0x4BF310AB\n\t" /* vmax.xyzw $vf2, $vf2, $vf19 */
                ".word 0x4BF318EB\n\t" /* vmax.xyzw $vf3, $vf3, $vf19 */
                ".word 0x4BF3212B\n\t" /* vmax.xyzw $vf4, $vf4, $vf19 */
                ".word 0x4BE1097C\n\t" /* vftoi0.xyzw $vf1, $vf1 */
                ".word 0x4BE2117C\n\t" /* vftoi0.xyzw $vf2, $vf2 */
                ".word 0x4BE3197C\n\t" /* vftoi0.xyzw $vf3, $vf3 */
                ".word 0x4BE4217C\n\t" /* vftoi0.xyzw $vf4, $vf4 */
                "sqc2 $vf1, 0x0($15)\n\t"
                "sqc2 $vf2, 0x20($15)\n\t"
                "sqc2 $vf3, 0x40($15)\n\t"
                "sqc2 $vf4, 0x60($15)\n\t"
                ".word 0x4BCF797D\n\t" /* vftoi4.xyz $vf15, $vf15 */
                ".word 0x4BD0817D\n\t" /* vftoi4.xyz $vf16, $vf16 */
                ".word 0x4BD1897D\n\t" /* vftoi4.xyz $vf17, $vf17 */
                ".word 0x4BD2917D\n\t" /* vftoi4.xyz $vf18, $vf18 */
                "qmfc2.ni $2, $vf15\n\t"
                "qmfc2.ni $3, $vf16\n\t"
                "qmfc2.ni $4, $vf17\n\t"
                "qmfc2.ni $5, $vf18\n\t"
                "pand $2, $2, $11\n\t"
                "pand $3, $3, $11\n\t"
                "pand $4, $4, $11\n\t"
                "pand $5, $5, $11\n\t"
                "ori $6, $0, 0x8000\n\t"
                "sq $2, 0x10($15)\n\t"
                "sq $3, 0x30($15)\n\t"
                "sq $4, 0x50($15)\n\t"
                "sq $5, 0x70($15)\n\t"
                "sw $6, 0x1C($15)\n\t"
                "sw $6, 0x3C($15)\n\t"
                "addi $15, $15, 0x80\n\t"
                "addi $14, $14, 0x1\n\t"
                ".Lk5C58_%=:\n\t"
                "addi $19, $19, -0x1\n\t"
                "addi $2, $14, -0x8\n\t"
                "addi %0, %0, 0x18\n\t"
                "bgez $2, .Lk5C74_%=\n\t"
                "addi $3, $3, 0x1\n\t"
                "bgtz $19, .Lk5A40_%=\n\t"
                "nop\n\t"
                ".Lk5C74_%=:\n\t"
                "lw $2, 0x1E4(%1)\n\t"
                "add $2, $2, $14\n\t"
                "sw $2, 0x1E4(%1)\n\t"
                "beqz $14, .Lk5A1C_%=\n\t"
                "sll $4, $13, 11\n\t"
                "add $4, %1, $4\n\t"
                "addi $4, $4, 0x800\n\t"
                "lui $2, (0x1000A000 >> 16)\n\t"
                "ori $2, $2, (0x1000A000 & 0xFFFF)\n\t"
                ".Lk5C98_%=:\n\t"
                "lw $3, 0x0($2)\n\t"
                "nop\n\t"
                "nop\n\t"
                "nop\n\t"
                "nop\n\t"
                "andi $3, $3, 0x100\n\t"
                "bne $0, $3, .Lk5C98_%=\n\t"
                "lbu $6, 0x17($4)\n\t"
                "srl $6, $6, 4\n\t"
                "multu $6, $14\n\t"
                "sb $14, 0x10($4)\n\t"
                "sq $0, 0x0($4)\n\t"
                "addiu $7, $0, 0x70\n\t"
                "sb $7, 0x3($4)\n\t"
                "mflo $6\n\t"
                "addi $6, $6, 0x1\n\t"
                "sh $6, 0x0($4)\n\t"
                "lui $5, (0x80000000 >> 16)\n\t"
                "or $4, $5, $4\n\t"
                "addiu $5, $0, -0x1\n\t"
                "lw $6, 0x30($2)\n\t"
                "bnel $6, $5, .Lk5CF4_%=\n\t"
                "sw $4, 0x30($2)\n\t"
                ".Lk5CF4_%=:\n\t"
                "lui $4, (0xFFFFFFF3 >> 16)\n\t"
                "ori $4, $4, (0xFFFFFFF3 & 0xFFFF)\n\t"
                "sw $0, 0x20($2)\n\t"
                "and $4, $4, $3\n\t"
                "ori $4, $4, 0x105\n\t"
                "sw $4, 0x0($2)\n\t"
                "b .Lk5A1C_%=\n\t"
                "nop\n\t"
                ".Lk5D14_%=:\n\t"
                "lq $18, 0x3D0(%1)\n\t"
                "lq $17, 0x3E0(%1)\n\t"
                "lq $16, 0x3F0(%1)\n\t"
                ".set at\n\t"
                ".set reorder"
                : "+r"(p)
                : "r"(s2), "r"(x394), "r"(x390)
                : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$19", "hi", "lo", "memory");
        goto loop;
    case 6:
            *(u64 *)(s + 0x1F0) = 0xC02E400000008001ULL;
            *(s32 *)(s + 0x120) = *(s32 *)(p + 8) + *(u16 *)(b + 0xC);
            *(u64 *)(s + 0x1F8) = 0x412412412412ULL;
            *(s32 *)(s + 0x124) = *(s32 *)(p + 0xC) + (*(u16 *)(b + 0xE) << 5);
            {
                register s32 x10 asm("$9") = *(s32 *)(b + 0x10);
                register s32 x14 asm("$8") = *(s32 *)(b + 0x14);
                register u8 *tbl asm("$19") = D_00404B80;
                __asm__ volatile(
                    ".set noreorder\n\t"
                    ".set noat\n\t"
                    "sq $0, 0x360(%2)\n\t"
                    "ld $2, 0x120(%2)\n\t"
                    "dsra $2, $2, 24\n\t"
                    "andi $3, $2, 0x3C\n\t"
                    "dsra $2, $2, 4\n\t"
                    "andi $4, $2, 0x3C\n\t"
                    "add $3, $3, %3\n\t"
                    "add $4, $4, %3\n\t"
                    "lw $3, 0x0($3)\n\t"
                    "lw $4, 0x0($4)\n\t"
                    "dsll $5, $3, 16\n\t"
                    "bnez $5, .Lk5DC0_%=\n\t"
                    "div $0, %0, $5\n\t"
                    "break 0, 7\n\t"
                    ".Lk5DC0_%=:\n\t"
                    "addiu $1, $0, -0x1\n\t"
                    "bne $5, $1, .Lk5DD8_%=\n\t"
                    "lui $1, (0x80000000 >> 16)\n\t"
                    "bne %0, $1, .Lk5DD8_%=\n\t"
                    "nop\n\t"
                    "break 0, 6\n\t"
                    ".Lk5DD8_%=:\n\t"
                    "mflo %0\n\t"
                    "mfhi $5\n\t"
                    "dsra $5, $5, 4\n\t"
                    "bnez $3, .Lk5DF0_%=\n\t"
                    "div $0, $5, $3\n\t"
                    "break 0, 7\n\t"
                    ".Lk5DF0_%=:\n\t"
                    "addiu $1, $0, -0x1\n\t"
                    "bne $3, $1, .Lk5E08_%=\n\t"
                    "lui $1, (0x80000000 >> 16)\n\t"
                    "bne $5, $1, .Lk5E08_%=\n\t"
                    "nop\n\t"
                    "break 0, 6\n\t"
                    ".Lk5E08_%=:\n\t"
                    "mflo $5\n\t"
                    "mflo $5\n\t"
                    "sw $5, 0x360(%2)\n\t"
                    "dsll $5, $4, 16\n\t"
                    "bnez $5, .Lk5E24_%=\n\t"
                    "div $0, %1, $5\n\t"
                    "break 0, 7\n\t"
                    ".Lk5E24_%=:\n\t"
                    "addiu $1, $0, -0x1\n\t"
                    "bne $5, $1, .Lk5E3C_%=\n\t"
                    "lui $1, (0x80000000 >> 16)\n\t"
                    "bne %1, $1, .Lk5E3C_%=\n\t"
                    "nop\n\t"
                    "break 0, 6\n\t"
                    ".Lk5E3C_%=:\n\t"
                    "mflo %1\n\t"
                    "mfhi $5\n\t"
                    "dsra $5, $5, 4\n\t"
                    "bnez $4, .Lk5E54_%=\n\t"
                    "div $0, $5, $4\n\t"
                    "break 0, 7\n\t"
                    ".Lk5E54_%=:\n\t"
                    "addiu $1, $0, -0x1\n\t"
                    "bne $4, $1, .Lk5E6C_%=\n\t"
                    "lui $1, (0x80000000 >> 16)\n\t"
                    "bne $5, $1, .Lk5E6C_%=\n\t"
                    "nop\n\t"
                    "break 0, 6\n\t"
                    ".Lk5E6C_%=:\n\t"
                    "mflo $5\n\t"
                    "mflo $5\n\t"
                    "sw $5, 0x364(%2)\n\t"
                    ".set at\n\t"
                    ".set reorder"
                    : "+r"(x10), "+r"(x14)
                    : "r"(s2), "r"(tbl)
                    : "$2", "$3", "$4", "$5", "hi", "lo", "memory");
            }
            __asm__ volatile(
                ".set noreorder\n\t"
                ".set noat\n\t"
                "lui $2, (0x1000A000 >> 16)\n\t"
                "ori $2, $2, (0x1000A000 & 0xFFFF)\n\t"
                ".Lk5E80_%=:\n\t"
                "lw $3, 0x0($2)\n\t"
                "nop\n\t"
                "nop\n\t"
                "nop\n\t"
                "nop\n\t"
                "andi $3, $3, 0x100\n\t"
                "bne $0, $3, .Lk5E80_%=\n\t"
                "addi $4, %1, 0x100\n\t"
                "lui $5, (0x80000000 >> 16)\n\t"
                "or $4, $5, $4\n\t"
                "addiu $5, $0, -0x1\n\t"
                "lw $6, 0x30($2)\n\t"
                "bnel $6, $5, .Lk5EB8_%=\n\t"
                "sw $4, 0x30($2)\n\t"
                ".Lk5EB8_%=:\n\t"
                "lui $4, (0xFFFFFFF3 >> 16)\n\t"
                "ori $4, $4, (0xFFFFFFF3 & 0xFFFF)\n\t"
                "sw $0, 0x20($2)\n\t"
                "and $4, $4, $3\n\t"
                "ori $4, $4, 0x105\n\t"
                "sw $4, 0x0($2)\n\t"
                "lui $8, %%hi(D_00577270)\n\t"
                "lh $19, 0x2(%0)\n\t"
                "lw $2, %%lo(D_00577270)($8)\n\t"
                "addiu %0, %0, 0x10\n\t"
                "addu $2, $2, $19\n\t"
                "sw $2, %%lo(D_00577270)($8)\n\t"
                "sq $16, 0x3F0(%1)\n\t"
                "sq $17, 0x3E0(%1)\n\t"
                "sq $18, 0x3D0(%1)\n\t"
                "lw $18, 0x300(%1)\n\t"
                "daddu $17, %2, $0\n\t"
                "addiu $12, $0, 0x1000\n\t"
                "lui $10, (0xFFFF0000 >> 16)\n\t"
                "dsrl32 $10, $10, 0\n\t"
                "dsll32 $11, $10, 0\n\t"
                "or $11, $11, $10\n\t"
                "pcpyld $11, $10, $11\n\t"
                "lbu $2, 0x1F7(%1)\n\t"
                "srl $2, $2, 4\n\t"
                "addiu $2, $2, 0x2\n\t"
                "sh $2, 0x2C2(%1)\n\t"
                "sll $2, $2, 4\n\t"
                "sh $2, 0x2C0(%1)\n\t"
                "daddu $13, $0, $0\n\t"
                "lui $2, (0x1000000 >> 16)\n\t"
                "lui $3, (0xFFFFFFFF >> 16)\n\t"
                "ori $3, $3, (0xFFFFFFFF & 0xFFFF)\n\t"
                "pextlb $2, $0, $2\n\t"
                "pextlh $2, $0, $2\n\t"
                "pextlb $3, $0, $3\n\t"
                "pextlh $3, $0, $3\n\t"
                "qmtc2.ni $2, $vf19\n\t"
                ".set noreorder\n\t"
                "qmtc2.ni $3, $vf20\n\t"
                ".set noreorder\n\t"
                ".word 0x4BF3993C\n\t" /* vitof0.xyzw $vf19, $vf19 */
                ".word 0x4BF4A13C\n\t" /* vitof0.xyzw $vf20, $vf20 */
                ".Lk5F5C_%=:\n\t"
                "beqz $19, .Lk6308_%=\n\t"
                "addi $13, $13, 0x1\n\t"
                "andi $13, $13, 0x1\n\t"
                "lq $2, 0x1F0(%1)\n\t"
                "sll $3, $13, 11\n\t"
                "add $15, %1, $3\n\t"
                "addi $15, $15, 0x820\n\t"
                "sq $2, -0x10($15)\n\t"
                "daddu $14, $0, $0\n\t"
                ".Lk5F80_%=:\n\t"
                "daddu $8, $0, $0\n\t"
                "lhu $2, 0x10(%0)\n\t"
                "lhu $3, 0x12(%0)\n\t"
                "lhu $4, 0x14(%0)\n\t"
                "lhu $5, 0x16(%0)\n\t"
                "dsll $2, $2, 4\n\t"
                "dsll $3, $3, 4\n\t"
                "dsll $4, $4, 4\n\t"
                "dsll $5, $5, 4\n\t"
                "add $2, $2, $17\n\t"
                "add $3, $3, $17\n\t"
                "add $4, $4, $17\n\t"
                "add $5, $5, $17\n\t"
                "lqc2 $vf15, 0x0($2)\n\t"
                "lqc2 $vf16, 0x0($3)\n\t"
                "lqc2 $vf17, 0x0($4)\n\t"
                "lqc2 $vf18, 0x0($5)\n\t"
                "andi $2, $18, 0x10\n\t"
                "beqz $2, .Lk5FF8_%=\n\t"
                "nop\n\t"
                ".word 0x4BF079EC\n\t" /* vsub.xyzw $vf7, $vf15, $vf16 */
                ".word 0x4BF08A2C\n\t" /* vsub.xyzw $vf8, $vf17, $vf16 */
                ".word 0x4BC83AFE\n\t" /* vopmula.xyz ACC, $vf7, $vf8 */
                ".word 0x4BC7426E\n\t" /* vopmsub.xyz $vf9, $vf8, $vf7 */
                ".word 0x4A49497D\n\t" /* vftoi4.z $vf9, $vf9 */
                "qmfc2.ni $6, $vf9\n\t"
                "pextuw $2, $0, $6\n\t"
                "sll $2, $2, 0\n\t"
                "bgez $2, .Lk624C_%=\n\t"
                "nop\n\t"
                ".Lk5FF8_%=:\n\t"
                "daddu $9, $0, $0\n\t"
                ".word 0x4BDB786C\n\t" /* vsub.xyz $vf1, $vf15, $vf27 */
                ".word 0x4BDB80AC\n\t" /* vsub.xyz $vf2, $vf16, $vf27 */
                ".word 0x4BDB88EC\n\t" /* vsub.xyz $vf3, $vf17, $vf27 */
                ".word 0x4BDB912C\n\t" /* vsub.xyz $vf4, $vf18, $vf27 */
                ".word 0x4BC2096B\n\t" /* vmax.xyz $vf5, $vf1, $vf2 */
                ".word 0x4BC3296B\n\t" /* vmax.xyz $vf5, $vf5, $vf3 */
                ".word 0x4BC4296B\n\t" /* vmax.xyz $vf5, $vf5, $vf4 */
                ".word 0x4BC209AF\n\t" /* vmini.xyz $vf6, $vf1, $vf2 */
                ".word 0x4BC331AF\n\t" /* vmini.xyz $vf6, $vf6, $vf3 */
                ".word 0x4BC431AF\n\t" /* vmini.xyz $vf6, $vf6, $vf4 */
                ".word 0x4B9C29FF\n\t" /* vclipw.xy $vf5, $vf28w */
                ".word 0x4B9C31FF\n\t" /* vclipw.xy $vf6, $vf28w */
                ".word 0x4B9D29FF\n\t" /* vclipw.xy $vf5, $vf29w */
                ".word 0x4B9D31FF\n\t" /* vclipw.xy $vf6, $vf29w */
                "lui $2, (0x28514A >> 16)\n\t"
                "ori $2, $2, (0x28514A & 0xFFFF)\n\t"
                "addiu $3, $0, 0x810\n\t"
                "vnop\n\t"
                "vnop\n\t"
                "vnop\n\t"
                "vnop\n\t"
                "cfc2.ni $4, $vi18\n\t"
                ".word 0x4A5B29FF\n\t" /* vclipw.z $vf5, $vf27w */
                ".set noreorder\n\t"
                ".word 0x4A5B31FF\n\t" /* vclipw.z $vf6, $vf27w */
                "and $4, $4, $2\n\t"
                "bnez $4, .Lk624C_%=\n\t"
                "nop\n\t"
                "vnop\n\t"
                "vnop\n\t"
                "vnop\n\t"
                "vnop\n\t"
                "cfc2.ni $4, $vi18\n\t"
                "and $4, $4, $3\n\t"
                ".set noreorder\n\t"
                "bnez $4, .Lk624C_%=\n\t"
                "nop\n\t"
                "qmfc2.ni $6, $vf21\n\t"
                "lw $2, 0x0(%0)\n\t"
                "lw $3, 0x4(%0)\n\t"
                "lw $4, 0x8(%0)\n\t"
                "lw $5, 0xC(%0)\n\t"
                "pextlb $2, $0, $2\n\t"
                "pextlb $3, $0, $3\n\t"
                "pextlb $4, $0, $4\n\t"
                "pextlb $5, $0, $5\n\t"
                "pextlh $2, $0, $2\n\t"
                "pextlh $3, $0, $3\n\t"
                "pextlh $4, $0, $4\n\t"
                "pextlh $5, $0, $5\n\t"
                "qmtc2.ni $2, $vf5\n\t"
                ".set noreorder\n\t"
                "qmtc2.ni $3, $vf6\n\t"
                ".set noreorder\n\t"
                "qmtc2.ni $4, $vf7\n\t"
                ".set noreorder\n\t"
                "qmtc2.ni $5, $vf8\n\t"
                ".set noreorder\n\t"
                "lqc2 $vf9, 0x370(%1)\n\t"
                "lqc2 $vf10, 0x350(%1)\n\t"
                ".word 0x4BE5293C\n\t" /* vitof0.xyzw $vf5, $vf5 */
                ".word 0x4BE6313C\n\t" /* vitof0.xyzw $vf6, $vf6 */
                ".word 0x4BE7393C\n\t" /* vitof0.xyzw $vf7, $vf7 */
                ".word 0x4BE8413C\n\t" /* vitof0.xyzw $vf8, $vf8 */
                ".word 0x4BEA286A\n\t" /* vmul.xyzw $vf1, $vf5, $vf10 */
                ".word 0x4BEA30AA\n\t" /* vmul.xyzw $vf2, $vf6, $vf10 */
                ".word 0x4BEA38EA\n\t" /* vmul.xyzw $vf3, $vf7, $vf10 */
                ".word 0x4BEA412A\n\t" /* vmul.xyzw $vf4, $vf8, $vf10 */
                ".word 0x4BE90868\n\t" /* vadd.xyzw $vf1, $vf1, $vf9 */
                ".word 0x4BE910A8\n\t" /* vadd.xyzw $vf2, $vf2, $vf9 */
                ".word 0x4BE918E8\n\t" /* vadd.xyzw $vf3, $vf3, $vf9 */
                ".word 0x4BE92128\n\t" /* vadd.xyzw $vf4, $vf4, $vf9 */
                ".word 0x4BF4086F\n\t" /* vmini.xyzw $vf1, $vf1, $vf20 */
                ".word 0x4BF410AF\n\t" /* vmini.xyzw $vf2, $vf2, $vf20 */
                ".word 0x4BF418EF\n\t" /* vmini.xyzw $vf3, $vf3, $vf20 */
                ".word 0x4BF4212F\n\t" /* vmini.xyzw $vf4, $vf4, $vf20 */
                ".word 0x4BF3086B\n\t" /* vmax.xyzw $vf1, $vf1, $vf19 */
                ".word 0x4BF310AB\n\t" /* vmax.xyzw $vf2, $vf2, $vf19 */
                ".word 0x4BF318EB\n\t" /* vmax.xyzw $vf3, $vf3, $vf19 */
                ".word 0x4BF3212B\n\t" /* vmax.xyzw $vf4, $vf4, $vf19 */
                ".word 0x4BE1097C\n\t" /* vftoi0.xyzw $vf1, $vf1 */
                ".word 0x4BE2117C\n\t" /* vftoi0.xyzw $vf2, $vf2 */
                ".word 0x4BE3197C\n\t" /* vftoi0.xyzw $vf3, $vf3 */
                ".word 0x4BE4217C\n\t" /* vftoi0.xyzw $vf4, $vf4 */
                "sqc2 $vf1, 0x10($15)\n\t"
                "sqc2 $vf2, 0x40($15)\n\t"
                "sqc2 $vf3, 0x70($15)\n\t"
                "sqc2 $vf4, 0xA0($15)\n\t"
                "lq $6, 0x360(%1)\n\t"
                "lw $2, 0x18(%0)\n\t"
                "lw $3, 0x1C(%0)\n\t"
                "lw $4, 0x20(%0)\n\t"
                "lw $5, 0x24(%0)\n\t"
                "and $2, $2, $10\n\t"
                "and $3, $3, $10\n\t"
                "and $4, $4, $10\n\t"
                "and $5, $5, $10\n\t"
                "pextlh $2, $0, $2\n\t"
                "pextlh $3, $0, $3\n\t"
                "pextlh $4, $0, $4\n\t"
                "pextlh $5, $0, $5\n\t"
                "psllw $2, $2, 16\n\t"
                "psllw $3, $3, 16\n\t"
                "psllw $4, $4, 16\n\t"
                "psllw $5, $5, 16\n\t"
                "psraw $2, $2, 16\n\t"
                "psraw $3, $3, 16\n\t"
                "psraw $4, $4, 16\n\t"
                "psraw $5, $5, 16\n\t"
                "pcpyld $2, $12, $2\n\t"
                "pcpyld $3, $12, $3\n\t"
                "pcpyld $4, $12, $4\n\t"
                "pcpyld $5, $12, $5\n\t"
                "paddw $2, $2, $6\n\t"
                "paddw $3, $3, $6\n\t"
                "paddw $4, $4, $6\n\t"
                "paddw $5, $5, $6\n\t"
                "qmtc2.ni $2, $vf1\n\t"
                ".set noreorder\n\t"
                "qmtc2.ni $3, $vf2\n\t"
                ".set noreorder\n\t"
                "qmtc2.ni $4, $vf3\n\t"
                ".set noreorder\n\t"
                "qmtc2.ni $5, $vf4\n\t"
                ".set noreorder\n\t"
                ".word 0x4BC1093E\n\t" /* vitof12.xyz $vf1, $vf1 */
                ".word 0x4BC2113E\n\t" /* vitof12.xyz $vf2, $vf2 */
                ".word 0x4BC3193E\n\t" /* vitof12.xyz $vf3, $vf3 */
                ".word 0x4BC4213E\n\t" /* vitof12.xyz $vf4, $vf4 */
                ".word 0x4BCF095B\n\t" /* vmulw.xyz $vf5, $vf1, $vf15w */
                ".word 0x4BD0119B\n\t" /* vmulw.xyz $vf6, $vf2, $vf16w */
                ".word 0x4BD119DB\n\t" /* vmulw.xyz $vf7, $vf3, $vf17w */
                ".word 0x4BD2221B\n\t" /* vmulw.xyz $vf8, $vf4, $vf18w */
                "sqc2 $vf5, 0x0($15)\n\t"
                "sqc2 $vf6, 0x30($15)\n\t"
                "sqc2 $vf7, 0x60($15)\n\t"
                "sqc2 $vf8, 0x90($15)\n\t"
                ".word 0x4BCF797D\n\t" /* vftoi4.xyz $vf15, $vf15 */
                ".word 0x4BD0817D\n\t" /* vftoi4.xyz $vf16, $vf16 */
                ".word 0x4BD1897D\n\t" /* vftoi4.xyz $vf17, $vf17 */
                ".word 0x4BD2917D\n\t" /* vftoi4.xyz $vf18, $vf18 */
                "qmfc2.ni $2, $vf15\n\t"
                "qmfc2.ni $3, $vf16\n\t"
                "qmfc2.ni $4, $vf17\n\t"
                "qmfc2.ni $5, $vf18\n\t"
                "pand $2, $2, $11\n\t"
                "pand $3, $3, $11\n\t"
                "pand $4, $4, $11\n\t"
                "pand $5, $5, $11\n\t"
                "ori $6, $0, 0x8000\n\t"
                "sq $2, 0x20($15)\n\t"
                "sq $3, 0x50($15)\n\t"
                "sq $4, 0x80($15)\n\t"
                "sq $5, 0xB0($15)\n\t"
                "sw $6, 0x2C($15)\n\t"
                "sw $6, 0x5C($15)\n\t"
                "addi $15, $15, 0xC0\n\t"
                "addi $14, $14, 0x1\n\t"
                ".Lk624C_%=:\n\t"
                "addi $19, $19, -0x1\n\t"
                "addi $2, $14, -0x8\n\t"
                "addi %0, %0, 0x28\n\t"
                "bgez $2, .Lk6268_%=\n\t"
                "addi $3, $3, 0x1\n\t"
                "bgtz $19, .Lk5F80_%=\n\t"
                "nop\n\t"
                ".Lk6268_%=:\n\t"
                "lw $2, 0x1E4(%1)\n\t"
                "add $2, $2, $14\n\t"
                "sw $2, 0x1E4(%1)\n\t"
                "beqz $14, .Lk5F5C_%=\n\t"
                "sll $4, $13, 11\n\t"
                "add $4, %1, $4\n\t"
                "addi $4, $4, 0x800\n\t"
                "lui $2, (0x1000A000 >> 16)\n\t"
                "ori $2, $2, (0x1000A000 & 0xFFFF)\n\t"
                ".Lk628C_%=:\n\t"
                "lw $3, 0x0($2)\n\t"
                "nop\n\t"
                "nop\n\t"
                "nop\n\t"
                "nop\n\t"
                "andi $3, $3, 0x100\n\t"
                "bne $0, $3, .Lk628C_%=\n\t"
                "lbu $6, 0x17($4)\n\t"
                "srl $6, $6, 4\n\t"
                "multu $6, $14\n\t"
                "sb $14, 0x10($4)\n\t"
                "sq $0, 0x0($4)\n\t"
                "addiu $7, $0, 0x70\n\t"
                "sb $7, 0x3($4)\n\t"
                "mflo $6\n\t"
                "addi $6, $6, 0x1\n\t"
                "sh $6, 0x0($4)\n\t"
                "lui $5, (0x80000000 >> 16)\n\t"
                "or $4, $5, $4\n\t"
                "addiu $5, $0, -0x1\n\t"
                "lw $6, 0x30($2)\n\t"
                "bnel $6, $5, .Lk62E8_%=\n\t"
                "sw $4, 0x30($2)\n\t"
                ".Lk62E8_%=:\n\t"
                "lui $4, (0xFFFFFFF3 >> 16)\n\t"
                "ori $4, $4, (0xFFFFFFF3 & 0xFFFF)\n\t"
                "sw $0, 0x20($2)\n\t"
                "and $4, $4, $3\n\t"
                "ori $4, $4, 0x105\n\t"
                "sw $4, 0x0($2)\n\t"
                "b .Lk5F5C_%=\n\t"
                "nop\n\t"
                ".Lk6308_%=:\n\t"
                "lq $18, 0x3D0(%1)\n\t"
                "lq $17, 0x3E0(%1)\n\t"
                "lq $16, 0x3F0(%1)\n\t"
                ".set at\n\t"
                ".set reorder"
                : "+r"(p)
                : "r"(s2), "r"(x394), "r"(x390)
                : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$19", "hi", "lo", "memory");
        goto loop;
    case 1:
    case 3:
    case 5:
    case 7:
        scePrintf(D_00488B60);
        exit(1);
        break;
    }
    D_00577270[4] += *(s32 *)(s + 0x1E0);
    D_00577270[3] += *(s32 *)(s + 0x1E4);
    dma_wait_gif_002BAF80();
    sceDmaSend(D_00404BDC, (s32)(s + 0x80000480));
    dma_wait_gif_002BAF80();
    {
        register s32 idx asm("$3") = D_00405174;
        idx--;
        D_00405174 = idx;
    }
    return *(s32 *)(s + 0x334);
}
