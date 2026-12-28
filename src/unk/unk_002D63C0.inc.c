
extern u8 D_004055A0[];
extern u8 D_00404B80[];
extern s32 D_00577270[];
u8 *md_setup_draw_work_002C0AA0(u8 *, u8 *, u8 *);
void omd_light_vertices_specular_002E2CE0(u8 *a, u8 *b, u8 *c, f32 x0, f32 x1);

/* The register pins, empty asms and the extra $16-$19 clobbers only reproduce the original
 * register allocation and scheduling. */
s32 omd_draw_specular_002D63C0(u8 *a, u8 *b0, f32 x, f32 y) {
    register u8 *b asm("$21") = b0;
    register u8 *w asm("$20");
    register u8 *p asm("$24");
    s32 v;
    register s32 v6 asm("$6");
    register s32 n asm("$5");
    register u8 *h asm("$7");
    register s32 q asm("$25");
    register s32 r asm("$22");
    __asm__("" : : : "memory"); /* steering */

    __asm__("" : "=r"(w) : "0"(op_spr_alloc(0x1800))); /* steering */
    b = md_setup_draw_work_002C0AA0(a, b, w);
    __asm__ volatile("sq $0, 0x1E0(%0)" : : "r"(w) : "memory");
    v6 = *(s32 *)(b + 0x18);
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
        : : "r"(w), "r"(v6) : "$2", "$3", "memory");
    h = b + 0x1C;
    __asm__ volatile(
        "lw $2, 0x0(%1)\n\t"
        "pextlb $2, $0, $2\n\t"
        "pextlh $2, $0, $2\n\t"
        "qmtc2.ni $2, $vf31\n\t"
        ".word 0x4BFFF93C\n\t" /* vitof0.xyzw $vf31, $vf31 */
        "sqc2 $vf31, 0x370(%0)\n\t"
        : : "r"(w), "r"(h) : "$2", "memory");
    n = *(s16 *)(a + 0x12);
    *(s32 *)(w + 0x390) = *(s32 *)(b + 4) + (n << 5);
    omd_light_vertices_specular_002E2CE0(a, b, w, x, y);
    q = *(s32 *)(w + 0x394);
    r = *(s32 *)(w + 0x390);
    p = a + *(s32 *)(a + 4);
    __asm__ volatile("lqc2 $vf27, 0x30(%0)\n\tlqc2 $vf28, 0x40(%0)\n\tlqc2 $vf29, 0x50(%0)" : : "r"(D_004055A0), "r"(r));
loop:
    if (*(s8 *)(p + 1) == 7) {
        *(u64 *)(w + 0x1F0) = 0xC02E400000008001ULL;
        *(s32 *)(w + 0x120) = *(s32 *)(p + 8) + *(u16 *)(b + 0xC);
        *(u64 *)(w + 0x1F8) = 0x412412412412ULL;
        *(s32 *)(w + 0x124) = *(s32 *)(p + 0xC) + (*(u16 *)(b + 0xE) << 5);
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
        "bnez $5, 2f\n\t"
        "div $0, %0, $5\n\t"
        "break 0, 7\n\t"
        "2:\n\t"
        "addiu $1, $0, -0x1\n\t"
        "bne $5, $1, 3f\n\t"
        "lui $1, (0x80000000 >> 16)\n\t"
        "bne %0, $1, 3f\n\t"
        "nop\n\t"
        "break 0, 6\n\t"
        "3:\n\t"
        "mflo %0\n\t"
        "mfhi $5\n\t"
        "dsra $5, $5, 4\n\t"
        "bnez $3, 4f\n\t"
        "div $0, $5, $3\n\t"
        "break 0, 7\n\t"
        "4:\n\t"
        "addiu $1, $0, -0x1\n\t"
        "bne $3, $1, 5f\n\t"
        "lui $1, (0x80000000 >> 16)\n\t"
        "bne $5, $1, 5f\n\t"
        "nop\n\t"
        "break 0, 6\n\t"
        "5:\n\t"
        "mflo $5\n\t"
        "mflo $5\n\t"
        "sw $5, 0x360(%2)\n\t"
        "dsll $5, $4, 16\n\t"
        "bnez $5, 6f\n\t"
        "div $0, %1, $5\n\t"
        "break 0, 7\n\t"
        "6:\n\t"
        "addiu $1, $0, -0x1\n\t"
        "bne $5, $1, 7f\n\t"
        "lui $1, (0x80000000 >> 16)\n\t"
        "bne %1, $1, 7f\n\t"
        "nop\n\t"
        "break 0, 6\n\t"
        "7:\n\t"
        "mflo %1\n\t"
        "mfhi $5\n\t"
        "dsra $5, $5, 4\n\t"
        "bnez $4, 8f\n\t"
        "div $0, $5, $4\n\t"
        "break 0, 7\n\t"
        "8:\n\t"
        "addiu $1, $0, -0x1\n\t"
        "bne $4, $1, 9f\n\t"
        "lui $1, (0x80000000 >> 16)\n\t"
        "bne $5, $1, 9f\n\t"
        "nop\n\t"
        "break 0, 6\n\t"
        "9:\n\t"
        "mflo $5\n\t"
        "mflo $5\n\t"
        "sw $5, 0x364(%2)\n\t"
                ".set at\n\t"
                ".set reorder"
                : "+r"(x10), "+r"(x14)
                : "r"(w), "r"(tbl)
                : "$2", "$3", "$4", "$5", "hi", "lo", "memory");
        }
        __asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
        "lui $2, (0x1000A000 >> 16)\n\t"
        "ori $2, $2, (0x1000A000 & 0xFFFF)\n\t"
        "10:\n\t"
        "lw $3, 0x0($2)\n\t"
        "nop\n\t"
        "nop\n\t"
        "nop\n\t"
        "nop\n\t"
        "andi $3, $3, 0x100\n\t"
        "bne $0, $3, 10b\n\t"
        "addi $4, %1, 0x100\n\t"
        "lui $5, (0x80000000 >> 16)\n\t"
        "or $4, $5, $4\n\t"
        "addiu $5, $0, -0x1\n\t"
        "lw $6, 0x30($2)\n\t"
        "bnel $6, $5, 11f\n\t"
        "sw $4, 0x30($2)\n\t"
        "11:\n\t"
        "lui $4, (0xFFFFFFF3 >> 16)\n\t"
        "ori $4, $4, (0xFFFFFFF3 & 0xFFFF)\n\t"
        "sw $0, 0x20($2)\n\t"
        "and $4, $4, $3\n\t"
        "ori $4, $4, 0x105\n\t"
        "sw $4, 0x0($2)\n\t"
        "lh $19, 0x2(%0)\n\t"
        "lw $2, %4\n\t"
        "addiu %0, %0, 0x10\n\t"
        "addu $2, $2, $19\n\t"
        "sw $2, %4\n\t"
        "sq $16, 0x3F0(%1)\n\t"
        "sq $17, 0x3E0(%1)\n\t"
        "sq $18, 0x3D0(%1)\n\t"
        "lw $18, 0x300(%1)\n\t"
        "daddu $17, %3, $0\n\t"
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
        "qmtc2.ni $3, $vf20\n\t"
        ".word 0x4BF3993C\n\t" /* vitof0.xyzw $vf19, $vf19 */
        ".word 0x4BF4A13C\n\t" /* vitof0.xyzw $vf20, $vf20 */
        "12:\n\t"
        "beqz $19, 19f\n\t"
        "addi $13, $13, 0x1\n\t"
        "andi $13, $13, 0x1\n\t"
        "lq $2, 0x1F0(%1)\n\t"
        "sll $3, $13, 11\n\t"
        "add $15, %1, $3\n\t"
        "addi $15, $15, 0x820\n\t"
        "sq $2, -0x10($15)\n\t"
        "daddu $14, $0, $0\n\t"
        "13:\n\t"
        "daddu $8, $0, $0\n\t"
        "lhu $2, 0x10(%0)\n\t"
        "lhu $3, 0x12(%0)\n\t"
        "lhu $4, 0x14(%0)\n\t"
        "lhu $5, 0x16(%0)\n\t"
        "dsll $2, $2, 5\n\t"
        "dsll $3, $3, 5\n\t"
        "dsll $4, $4, 5\n\t"
        "dsll $5, $5, 5\n\t"
        "add $2, $2, $17\n\t"
        "add $3, $3, $17\n\t"
        "add $4, $4, $17\n\t"
        "add $5, $5, $17\n\t"
        "lqc2 $vf15, 0x0($2)\n\t"
        "lqc2 $vf16, 0x0($3)\n\t"
        "lqc2 $vf17, 0x0($4)\n\t"
        "lqc2 $vf18, 0x0($5)\n\t"
        "andi $2, $18, 0x10\n\t"
        "beqz $2, 14f\n\t"
        "nop\n\t"
        ".word 0x4BF079EC\n\t" /* vsub.xyzw $vf7, $vf15, $vf16 */
        ".word 0x4BF08A2C\n\t" /* vsub.xyzw $vf8, $vf17, $vf16 */
        ".word 0x4BC83AFE\n\t" /* vopmula.xyz ACC, $vf7, $vf8 */
        ".word 0x4BC7426E\n\t" /* vopmsub.xyz $vf9, $vf8, $vf7 */
        ".word 0x4A49497D\n\t" /* vftoi4.z $vf9, $vf9 */
        "qmfc2.ni $6, $vf9\n\t"
        "pextuw $2, $0, $6\n\t"
        "sll $2, $2, 0\n\t"
        "bgez $2, 15f\n\t"
        "nop\n\t"
        "14:\n\t"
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
        ".word 0x4A5B29FF\n\t"
        ".set noreorder\n\t"
        ".word 0x4A5B31FF\n\t"
        "and $4, $4, $2\n\t"
        "bnez $4, 15f\n\t"
        "nop\n\t"
        "vnop\n\t"
        "vnop\n\t"
        "vnop\n\t"
        "vnop\n\t"
        "cfc2.ni $4, $vi18\n\t"
        "and $4, $4, $3\n\t"
        ".set noreorder\n\t"
        "bnez $4, 15f\n\t"
        "nop\n\t"
        "lhu $2, 0x28(%0)\n\t"
        "lhu $3, 0x2A(%0)\n\t"
        "lhu $4, 0x2C(%0)\n\t"
        "lhu $5, 0x2E(%0)\n\t"
        "dsll $2, $2, 4\n\t"
        "dsll $3, $3, 4\n\t"
        "dsll $4, $4, 4\n\t"
        "dsll $5, $5, 4\n\t"
        "add $2, $2, %2\n\t"
        "add $3, $3, %2\n\t"
        "add $4, $4, %2\n\t"
        "add $5, $5, %2\n\t"
        "lqc2 $vf22, 0x0($2)\n\t"
        "lqc2 $vf23, 0x0($3)\n\t"
        "lqc2 $vf24, 0x0($4)\n\t"
        "lqc2 $vf25, 0x0($5)\n\t"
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
        "qmtc2.ni $2, $vf1\n\t"
        "qmtc2.ni $3, $vf2\n\t"
        "qmtc2.ni $4, $vf3\n\t"
        "qmtc2.ni $5, $vf4\n\t"
        ".word 0x4BE1093C\n\t" /* vitof0.xyzw $vf1, $vf1 */
        ".word 0x4BE2113C\n\t" /* vitof0.xyzw $vf2, $vf2 */
        ".word 0x4BE3193C\n\t" /* vitof0.xyzw $vf3, $vf3 */
        ".word 0x4BE4213C\n\t" /* vitof0.xyzw $vf4, $vf4 */
        "lqc2 $vf9, 0x370(%1)\n\t"
        "lqc2 $vf10, 0x350(%1)\n\t"
        ".word 0x4BD6086A\n\t" /* vmul.xyz $vf1, $vf1, $vf22 */
        ".word 0x4BD710AA\n\t" /* vmul.xyz $vf2, $vf2, $vf23 */
        ".word 0x4BD818EA\n\t" /* vmul.xyz $vf3, $vf3, $vf24 */
        ".word 0x4BD9212A\n\t" /* vmul.xyz $vf4, $vf4, $vf25 */
        ".word 0x4BEA086A\n\t" /* vmul.xyzw $vf1, $vf1, $vf10 */
        ".word 0x4BEA10AA\n\t" /* vmul.xyzw $vf2, $vf2, $vf10 */
        ".word 0x4BEA18EA\n\t" /* vmul.xyzw $vf3, $vf3, $vf10 */
        ".word 0x4BEA212A\n\t" /* vmul.xyzw $vf4, $vf4, $vf10 */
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
        "qmtc2.ni $3, $vf2\n\t"
        "qmtc2.ni $4, $vf3\n\t"
        "qmtc2.ni $5, $vf4\n\t"
        ".word 0x4BC1093E\n\t" /* vitof12.xyz $vf1, $vf1 */
        ".word 0x4BC2113E\n\t" /* vitof12.xyz $vf2, $vf2 */
        ".word 0x4BC3193E\n\t" /* vitof12.xyz $vf3, $vf3 */
        ".word 0x4BC4213E\n\t" /* vitof12.xyz $vf4, $vf4 */
        "lhu $2, 0x10(%0)\n\t"
        "lhu $3, 0x12(%0)\n\t"
        "lhu $4, 0x14(%0)\n\t"
        "lhu $5, 0x16(%0)\n\t"
        "dsll $2, $2, 5\n\t"
        "dsll $3, $3, 5\n\t"
        "dsll $4, $4, 5\n\t"
        "dsll $5, $5, 5\n\t"
        "add $2, $2, $17\n\t"
        "add $3, $3, $17\n\t"
        "add $4, $4, $17\n\t"
        "add $5, $5, $17\n\t"
        "lqc2 $vf5, 0x10($2)\n\t"
        "lqc2 $vf6, 0x10($3)\n\t"
        "lqc2 $vf7, 0x10($4)\n\t"
        "lqc2 $vf8, 0x10($5)\n\t"
        ".word 0x4B850868\n\t" /* vadd.xy $vf1, $vf1, $vf5 */
        ".word 0x4B8610A8\n\t" /* vadd.xy $vf2, $vf2, $vf6 */
        ".word 0x4B8718E8\n\t" /* vadd.xy $vf3, $vf3, $vf7 */
        ".word 0x4B882128\n\t" /* vadd.xy $vf4, $vf4, $vf8 */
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
        "15:\n\t"
        "addi $19, $19, -0x1\n\t"
        "addi $2, $14, -0x8\n\t"
        "addi %0, %0, 0x30\n\t"
        "bgez $2, 16f\n\t"
        "addi $3, $3, 0x1\n\t"
        "bgtz $19, 13b\n\t"
        "nop\n\t"
        "16:\n\t"
        "lw $2, 0x1E4(%1)\n\t"
        "add $2, $2, $14\n\t"
        "sw $2, 0x1E4(%1)\n\t"
        "beqz $14, 12b\n\t"
        "sll $4, $13, 11\n\t"
        "add $4, %1, $4\n\t"
        "addi $4, $4, 0x800\n\t"
        "lui $2, (0x1000A000 >> 16)\n\t"
        "ori $2, $2, (0x1000A000 & 0xFFFF)\n\t"
        "17:\n\t"
        "lw $3, 0x0($2)\n\t"
        "nop\n\t"
        "nop\n\t"
        "nop\n\t"
        "nop\n\t"
        "andi $3, $3, 0x100\n\t"
        "bne $0, $3, 17b\n\t"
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
        "bnel $6, $5, 18f\n\t"
        "sw $4, 0x30($2)\n\t"
        "18:\n\t"
        "lui $4, (0xFFFFFFF3 >> 16)\n\t"
        "ori $4, $4, (0xFFFFFFF3 & 0xFFFF)\n\t"
        "sw $0, 0x20($2)\n\t"
        "and $4, $4, $3\n\t"
        "ori $4, $4, 0x105\n\t"
        "sw $4, 0x0($2)\n\t"
        "b 12b\n\t"
        "nop\n\t"
        "19:\n\t"
        "lq $18, 0x3D0(%1)\n\t"
        "lq $17, 0x3E0(%1)\n\t"
        "lq $16, 0x3F0(%1)\n\t"
            ".set at\n\t"
            ".set reorder"
            : "+r"(p)
            : "r"(w), "r"(r), "r"(q), "m"(D_00577270[0])
            : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$16", "$17", "$18", "$19", "hi", "lo", "memory");
        goto loop;
    }
    D_00577270[4] += *(s32 *)(w + 0x1E0);
    D_00577270[3] += *(s32 *)(w + 0x1E4);
wait:
    if (*(volatile u32 *)0x1000A000 & 0x100) goto wait;
    op_spr_free(0x1800);
    return *(s32 *)(w + 0x334);
}

s32 omd_draw_specular_002D63C0(u8 *, u8 *, f32, f32);

s32 omd_draw_specular_two_pass_002D6BE0(s32 a, s32 b, u8 *e, f32 x, f32 y) {
    u8 h;
    volatile u128 save;
    s32 flags = *(s32 *)e;
    u32 m;
    s32 r;
    e[0x4C] = 0x80;
    e[0x4D] = 0x80;
    do { } while (0);
    save = *(u128 *)(*(u8 **)(e + 0x28) + 0x30);
    __asm__ volatile("sq $0, 0x30(%0)" : : "r"(*(u8 **)(e + 0x28)) : "memory");
    *(s32 *)e = (flags | 4) & ~8;
    h = 0x50;
    r = md_draw_002C0D18(a, e);
    m = flags & 8;
    *(s32 *)e = (*(s32 *)e | 0x44) & ~0x28;
    e[8] = 0x68;
    e[9] = h;
    __asm__ volatile("lq $2, 0(%1)\n\tsq $2, 0x30(%0)" : : "r"(*(u8 **)(e + 0x28)), "r"(&save) : "$2", "memory");
    omd_draw_specular_002D63C0((u8 *)b, e, x, y);
    e[9] = h;
    e[8] = 0x62;
    *(s32 *)e |= m;
    md_draw_002C0D18(b, e);
    *(s32 *)e = flags;
    return r;
}

extern u8 D_004055A0[];
extern u8 D_00404B80[];
extern s32 D_00577270[];
void omd_calc_envmap_uv_002E2B70(u8 *a, u8 *b, s32 c, u8 *s, u8 *d);

/* Sibling of omd_draw_specular_002D63C0: the VU0/MMI loops, the texture offset division in front of them and the
 * DMA starts are hand-written blocks, the rest is C. Steering, only to reproduce the original
 * allocation and scheduling: the register pins, the empty asms, the "r"(r) operand of the last big
 * block, and the clobbers $5/$6 of the vertex transform and $7 of the first DMA start. */
void omd_draw_envmap_002D6CF8(u8 *a, u8 *b, u8 *e, u8 *d) {
    u8 *w;
    u8 *p;
    register s32 v6 asm("$6");
    s32 n;
    register u8 *h asm("$7");
    s32 q;
    register s32 r asm("$22");
    s32 t;

    __asm__("" : : : "memory"); /* steering */

    __asm__("" : "=r"(w) : "0"(op_spr_alloc(0x1800))); /* steering */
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
        ".set noreorder\n\t"
        "lui $3, (0x3C000000 >> 16)\n\t"
        "pextlw $3, $3, $3\n\t"
        "pextlw $3, $3, $3\n\t"
        "qmtc2.ni $3, $vf30\n\t"
        ".set noreorder\n\t"
        ".word 0x4BFFF93C\n\t" /* vitof0.xyzw $vf31, $vf31 */
        ".word 0x4BFEFFEA\n\t" /* vmul.xyzw $vf31, $vf31, $vf30 */
        "sqc2 $vf31, 0x350(%0)\n\t"
        ".set at\n\t"
        ".set reorder"
        : : "r"(w), "r"(v6) : "$2", "$3", "memory");
    h = b + 0x1C;
    __asm__ volatile(
        ".set noreorder\n\t"
        ".set noat\n\t"
        "lw $2, 0x0(%1)\n\t"
        "pextlb $2, $0, $2\n\t"
        "pextlh $2, $0, $2\n\t"
        "qmtc2.ni $2, $vf31\n\t"
        ".set noreorder\n\t"
        ".word 0x4BFFF93C\n\t" /* vitof0.xyzw $vf31, $vf31 */
        "sqc2 $vf31, 0x370(%0)\n\t"
        ".set at\n\t"
        ".set reorder"
        : : "r"(w), "r"(h) : "$2", "memory");
    t = *(s32 *)(w + 0x390);
    { register s32 o asm("$4") = *(s16 *)(a + 0x14) << 4; t += o; }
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
        "addiu $8, $8, 0x6\n\t"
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
        "addiu $8, $8, 0x6\n\t"
        "bgtz $10, 5b\n\t"
        "addiu $7, $7, 0x10\n\t"
        "8:\n\t"
        ".set at\n\t"
        ".set reorder"
        : : "r"(a), "r"(b), "r"(w) : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "memory");
    omd_calc_envmap_uv_002E2B70(a, b, (s32)w, d, (u8 *)t);
    p = a + *(s32 *)(a + 4);
    q = *(s32 *)(w + 0x394);
    r = *(s32 *)(w + 0x390);
    __asm__ volatile("lqc2 $vf27, 0x30(%0)\n\tlqc2 $vf28, 0x40(%0)\n\tlqc2 $vf29, 0x50(%0)" : : "r"(D_004055A0));
loop:
    if (*(s8 *)(p + 1) == 3) {
        *(u64 *)(w + 0x1F0) = 0x902DC00000008001ULL;
        *(u64 *)(w + 0x1F8) = 0x412412412ULL;
        *(u64 *)(w + 0x120) = *(u64 *)e;
        {
            register s32 x10 asm("$19") = *(s32 *)(b + 0x10);
            s32 x14 = *(s32 *)(b + 0x14);
            register u8 *tbl asm("$8") = D_00404B80;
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
                : "r"(w), "r"(tbl)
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
            : : "r"(w) : "$2", "$3", "$4", "$5", "$6", "$7", "memory");
        n = *(s16 *)(p + 2);
        D_00577270[1] += n;
        p += 0x10;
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
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf20\n\t"
            ".set noreorder\n\t"
            ".word 0x4BF3993C\n\t" /* vitof0.xyzw $vf19, $vf19 */
            ".word 0x4BF4A13C\n\t" /* vitof0.xyzw $vf20, $vf20 */
            "1:\n\t"
            "beqz %0, 8f\n\t"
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
            "lhu $2, 0xC(%1)\n\t"
            "lhu $3, 0xE(%1)\n\t"
            "lhu $4, 0x10(%1)\n\t"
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
            ".set noreorder\n\t"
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
            ".set noreorder\n\t"
            ".word 0x4A5B29FF\n\t" /* vclipw.z $vf5, $vf27w */
            ".word 0x4A5B31FF\n\t" /* vclipw.z $vf6, $vf27w */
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
            ".set noreorder\n\t"
            "lw $2, 0x0(%1)\n\t"
            "lw $3, 0x4(%1)\n\t"
            "lw $4, 0x8(%1)\n\t"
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
            "lhu $2, 0x20(%1)\n\t"
            "lhu $3, 0x22(%1)\n\t"
            "lhu $4, 0x24(%1)\n\t"
            "dsll $2, $2, 4\n\t"
            "dsll $3, $3, 4\n\t"
            "dsll $4, $4, 4\n\t"
            "add $2, $2, $5\n\t"
            "add $3, $3, $5\n\t"
            "add $4, $4, $5\n\t"
            "lqc2 $vf1, 0x0($2)\n\t"
            "lqc2 $vf2, 0x0($3)\n\t"
            "lqc2 $vf3, 0x0($4)\n\t"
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
            ".set noreorder\n\t"
            "qmfc2.ni $3, $vf16\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $4, $vf17\n\t"
            ".set noreorder\n\t"
            "pand $2, $2, $11\n\t"
            "pand $3, $3, $11\n\t"
            "pand $4, $4, $11\n\t"
            "paddw $5, $0, $0\n\t"
            "addiu $5, $0, 0x4000\n\t"
            "prot3w $5, $5\n\t"
            "paddw $2, $2, $5\n\t"
            "paddw $3, $3, $5\n\t"
            "paddw $4, $4, $5\n\t"
            "sq $2, 0x20($15)\n\t"
            "sq $3, 0x50($15)\n\t"
            "sq $4, 0x80($15)\n\t"
            "addi $15, $15, 0x90\n\t"
            "addi $14, $14, 0x1\n\t"
            "4:\n\t"
            "addi %0, %0, -0x1\n\t"
            "addi $2, $14, -0x8\n\t"
            "addi %1, %1, 0x28\n\t"
            "bgez $2, 5f\n\t"
            "addi $3, $3, 0x1\n\t"
            "bgtz %0, 2b\n\t"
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
            : "+r"(n), "+r"(p)
            : "r"(w), "r"(q), "r"(r)
            : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$16", "$17", "$18", "hi", "lo", "memory");
        __asm__ volatile("lq $18, 0x3D0(%0)\n\tlq $17, 0x3E0(%0)\n\tlq $16, 0x3F0(%0)" : : "r"(w) : "memory");
        goto loop;
    }
    D_00577270[4] += *(s32 *)(w + 0x1E0);
    D_00577270[3] += *(s32 *)(w + 0x1E4);
wait:
    if (*(volatile u32 *)0x1000A000 & 0x100) goto wait;
    op_spr_free(0x1800);
}

extern u8 D_004055A0[];
extern s32 D_00577270[];
extern s8 D_00488BB0[];

/* Plane shadow draw routine (sibling of md_draw_flag4_002C62A0): the VU0/MMI loops and the DMA starts are
 * hand-written blocks, the rest is C. The "r"(x) operand of the big blocks and the "$7" clobber of
 * the DMA blocks are steering: the text does not use them, the original's allocation does.
 * omd_transform_vertices_s16_002E1440 and omd_transform_vertices_float_002E15C8 stay undeclared here: a void prototype changes omd_draw_model_path3_002DBEC0. */
s32 omd_draw_plane_shadow_002D7520(u8 *a, u8 *b) {
    struct { u8 pad[0xA0]; } L;
    u8 *w;
    u8 *q;
    u8 *p;
    s32 x;
    register s32 y __asm__("$20"); /* steering: pinned, only the allocation order needs it */
    s32 n;

    /* steering, no code: keeps b out of $5, as in the original prologue */
    __asm__ volatile("" : : : "$4", "$5");
    {
        s32 idx = D_00405174;
        s32 *tbl = (s32 *)D_00588540;

        w = (u8 *)tbl[idx];
        idx++;
        D_00405174 = idx;
        tbl[idx] = (s32)(w + 0x1800);
    }
    q = w;
    b = md_setup_draw_work_002C0AA0(a, b, w);
    __asm__ volatile("sq $0, 0x1E0(%0)" : : "r"(q) : "memory");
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
        : : "r"(q), "r"(*(s32 *)(b + 0x18)) : "$2", "$3", "$4", "$5", "memory");
    __asm__ volatile(
        "lw $2, 0x0(%1)\n\t"
        "pextlb $2, $0, $2\n\t"
        "pextlh $2, $0, $2\n\t"
        "qmtc2.ni $2, $vf31\n\t"
        ".word 0x4BFFF93C\n\t" /* vitof0.xyzw $vf31, $vf31 */
        "sqc2 $vf31, 0x370(%0)\n\t"
        : : "r"(q), "r"(b + 0x1C) : "$2", "memory");
    {
        register s32 c __asm__("$4") = *(s32 *)(b + 4); /* steering: pinned, nothing else gave $4 */

        *(s32 *)(w + 0x394) = c;
    }
    if ((*(s32 *)b | *(s32 *)a) & 0x400) {
        omd_transform_vertices_float_002E15C8(a, b, w);
    } else {
        omd_transform_vertices_s16_002E1440(a, b, w);
    }
    p = a + *(s32 *)(a + 4);
    y = *(s32 *)(w + 0x394);
    x = *(s32 *)(w + 0x390);
    __asm__ volatile("lqc2 $vf27, 0x30(%0)\n\tlqc2 $vf28, 0x40(%0)\n\tlqc2 $vf29, 0x50(%0)" : : "r"(D_004055A0));
loop:
    switch (*(s8 *)(p + 1)) {
    case 2:
        *(u64 *)(w + 0x1F0) = 0x6025C00000008001ULL;
        *(u64 *)(w + 0x1F8) = 0x414141;
        __asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "lui $2, (0x1000A000 >> 16)\n\t"
            "ori $2, $2, (0x1000A000 & 0xFFFF)\n\t"
            ".LkD76A8_%=:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, .LkD76A8_%=\n\t"
            "addi $4, %0, 0x100\n\t"
            "lui $5, (0x80000000 >> 16)\n\t"
            "or $4, $5, $4\n\t"
            "addiu $5, $0, -0x1\n\t"
            "lw $6, 0x30($2)\n\t"
            "bnel $6, $5, .LkD76E0_%=\n\t"
            "sw $4, 0x30($2)\n\t"
            ".LkD76E0_%=:\n\t"
            "lui $4, (0xFFFFFFF3 >> 16)\n\t"
            "ori $4, $4, (0xFFFFFFF3 & 0xFFFF)\n\t"
            "sw $0, 0x20($2)\n\t"
            "and $4, $4, $3\n\t"
            "ori $4, $4, 0x105\n\t"
            "sw $4, 0x0($2)\n\t"
            ".set at\n\t"
            ".set reorder"
            :
            : "r"(q)
            : "$2", "$3", "$4", "$5", "$6", "$7", "memory");
        n = *(s16 *)(p + 2);
        D_00577270[1] += n;
        p += 0x10;
        __asm__ volatile("sq $16, 0x3F0(%0)" : : "r"(q) : "memory");
        __asm__ volatile("sq $17, 0x3E0(%0)" : : "r"(q) : "memory");
        __asm__ volatile("sq $18, 0x3D0(%0)" : : "r"(q) : "memory");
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
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf20\n\t"
            ".set noreorder\n\t"
            ".word 0x4BF3993C\n\t" /* vitof0.xyzw $vf19, $vf19 */
            ".word 0x4BF4A13C\n\t" /* vitof0.xyzw $vf20, $vf20 */
            ".LkD7784_%=:\n\t"
            "beqz %0, .LkD7A1C_%=\n\t"
            "addi $13, $13, 0x1\n\t"
            "andi $13, $13, 0x1\n\t"
            "lq $2, 0x1F0(%2)\n\t"
            "sll $3, $13, 11\n\t"
            "add $15, %2, $3\n\t"
            "addi $15, $15, 0x820\n\t"
            "sq $2, -0x10($15)\n\t"
            "daddu $14, $0, $0\n\t"
            ".LkD77A8_%=:\n\t"
            "daddu $8, $0, $0\n\t"
            "lhu $2, 0xC(%1)\n\t"
            "lhu $3, 0xE(%1)\n\t"
            "lhu $4, 0x10(%1)\n\t"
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
            "beqz $2, .LkD7810_%=\n\t"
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
            "bgez $2, .LkD7960_%=\n\t"
            "nop\n\t"
            ".LkD7810_%=:\n\t"
            "daddu $9, $0, $0\n\t"
            ".word 0x4BDB786C\n\t" /* vsub.xyz $vf1, $vf15, $vf27 */
            ".word 0x4BDB80AC\n\t" /* vsub.xyz $vf2, $vf16, $vf27 */
            ".word 0x4BDB88EC\n\t" /* vsub.xyz $vf3, $vf17, $vf27 */
            "vnop\n\t"
            ".word 0x4BC2096B\n\t" /* vmax.xyz $vf5, $vf1, $vf2 */
            ".word 0x4BC3296B\n\t" /* vmax.xyz $vf5, $vf5, $vf3 */
            ".word 0x4BC209AF\n\t" /* vmini.xyz $vf6, $vf1, $vf2 */
            ".word 0x4BC331AF\n\t" /* vmini.xyz $vf6, $vf6, $vf3 */
            ".word 0x4B9C29FF\n\t" /* vclipw.xy  $vf5, $vf28w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2> */
            ".word 0x4B9C31FF\n\t" /* vclipw.xy  $vf6, $vf28w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2> */
            ".word 0x4B9D29FF\n\t" /* vclipw.xy  $vf5, $vf29w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2> */
            ".word 0x4B9D31FF\n\t" /* vclipw.xy  $vf6, $vf29w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2> */
            "lui $2, (0x28514A >> 16)\n\t"
            "ori $2, $2, (0x28514A & 0xFFFF)\n\t"
            "addiu $3, $0, 0x810\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            ".word 0x4A5B29FF\n\t" /* vclipw.z   $vf5, $vf27w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2> */
            ".word 0x4A5B31FF\n\t" /* vclipw.z   $vf6, $vf27w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2> */
            "and $4, $4, $2\n\t"
            "bnez $4, .LkD7960_%=\n\t"
            "nop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            "and $4, $4, $3\n\t"
            "bnez $4, .LkD7960_%=\n\t"
            "nop\n\t"
            "qmfc2.ni $6, $vf21\n\t"
            ".set noreorder\n\t"
            "lw $2, 0x0(%1)\n\t"
            "lw $3, 0x4(%1)\n\t"
            "lw $4, 0x8(%1)\n\t"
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
            ".set noreorder\n\t"
            "qmfc2.ni $3, $vf16\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $4, $vf17\n\t"
            ".set noreorder\n\t"
            "pand $2, $2, $11\n\t"
            "pand $3, $3, $11\n\t"
            "pand $4, $4, $11\n\t"
            "sq $2, 0x10($15)\n\t"
            "sq $3, 0x30($15)\n\t"
            "sq $4, 0x50($15)\n\t"
            "addi $15, $15, 0x60\n\t"
            "addi $14, $14, 0x1\n\t"
            ".LkD7960_%=:\n\t"
            "addi %0, %0, -0x1\n\t"
            "addi $2, $14, -0x8\n\t"
            "addi %1, %1, 0x20\n\t"
            "bgez $2, .LkD797C_%=\n\t"
            "addi $3, $3, 0x1\n\t"
            "bgtz %0, .LkD77A8_%=\n\t"
            "nop\n\t"
            ".LkD797C_%=:\n\t"
            "lw $2, 0x1E0(%2)\n\t"
            "add $2, $2, $14\n\t"
            "sw $2, 0x1E0(%2)\n\t"
            "beqz $14, .LkD7784_%=\n\t"
            "sll $4, $13, 11\n\t"
            "add $4, %2, $4\n\t"
            "addi $4, $4, 0x800\n\t"
            "lui $2, (0x1000A000 >> 16)\n\t"
            "ori $2, $2, (0x1000A000 & 0xFFFF)\n\t"
            ".LkD79A0_%=:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, .LkD79A0_%=\n\t"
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
            "bnel $6, $5, .LkD79FC_%=\n\t"
            "sw $4, 0x30($2)\n\t"
            ".LkD79FC_%=:\n\t"
            "lui $4, (0xFFFFFFF3 >> 16)\n\t"
            "ori $4, $4, (0xFFFFFFF3 & 0xFFFF)\n\t"
            "sw $0, 0x20($2)\n\t"
            "and $4, $4, $3\n\t"
            "ori $4, $4, 0x105\n\t"
            "sw $4, 0x0($2)\n\t"
            "b .LkD7784_%=\n\t"
            "nop\n\t"
            ".LkD7A1C_%=:\n\t"
            ".set at\n\t"
            ".set reorder"
            : "+r"(n), "+r"(p)
            : "r"(q), "r"(y), "r"(x)
            : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$16", "$17", "$18", "hi", "lo", "memory");
        __asm__ volatile("lq $18, 0x3D0(%0)" : : "r"(q) : "memory");
        __asm__ volatile("lq $17, 0x3E0(%0)" : : "r"(q) : "memory");
        __asm__ volatile("lq $16, 0x3F0(%0)" : : "r"(q) : "memory");
        goto loop;
    case 7:
        *(u64 *)(w + 0x1F0) = 0x8026400000008001ULL;
        *(u64 *)(w + 0x1F8) = 0x41414141;
        __asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "lui $2, (0x1000A000 >> 16)\n\t"
            "ori $2, $2, (0x1000A000 & 0xFFFF)\n\t"
            ".LkD7A58_%=:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, .LkD7A58_%=\n\t"
            "addi $4, %0, 0x100\n\t"
            "lui $5, (0x80000000 >> 16)\n\t"
            "or $4, $5, $4\n\t"
            "addiu $5, $0, -0x1\n\t"
            "lw $6, 0x30($2)\n\t"
            "bnel $6, $5, .LkD7A90_%=\n\t"
            "sw $4, 0x30($2)\n\t"
            ".LkD7A90_%=:\n\t"
            "lui $4, (0xFFFFFFF3 >> 16)\n\t"
            "ori $4, $4, (0xFFFFFFF3 & 0xFFFF)\n\t"
            "sw $0, 0x20($2)\n\t"
            "and $4, $4, $3\n\t"
            "ori $4, $4, 0x105\n\t"
            "sw $4, 0x0($2)\n\t"
            ".set at\n\t"
            ".set reorder"
            :
            : "r"(q)
            : "$2", "$3", "$4", "$5", "$6", "$7", "memory");
        n = *(s16 *)(p + 2);
        D_00577270[0] += n;
        p += 0x10;
        __asm__ volatile("sq $16, 0x3F0(%0)" : : "r"(q) : "memory");
        __asm__ volatile("sq $17, 0x3E0(%0)" : : "r"(q) : "memory");
        __asm__ volatile("sq $18, 0x3D0(%0)" : : "r"(q) : "memory");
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
            ".set noreorder\n\t"
            "qmtc2.ni $3, $vf20\n\t"
            ".set noreorder\n\t"
            ".word 0x4BF3993C\n\t" /* vitof0.xyzw $vf19, $vf19 */
            ".word 0x4BF4A13C\n\t" /* vitof0.xyzw $vf20, $vf20 */
            ".LkD7B30_%=:\n\t"
            "beqz %0, .LkD7E28_%=\n\t"
            "addi $13, $13, 0x1\n\t"
            "andi $13, $13, 0x1\n\t"
            "lq $2, 0x1F0(%2)\n\t"
            "sll $3, $13, 11\n\t"
            "add $15, %2, $3\n\t"
            "addi $15, $15, 0x820\n\t"
            "sq $2, -0x10($15)\n\t"
            "daddu $14, $0, $0\n\t"
            ".LkD7B54_%=:\n\t"
            "daddu $8, $0, $0\n\t"
            "lhu $2, 0x10(%1)\n\t"
            "lhu $3, 0x12(%1)\n\t"
            "lhu $4, 0x14(%1)\n\t"
            "lhu $5, 0x16(%1)\n\t"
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
            "beqz $2, .LkD7BCC_%=\n\t"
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
            "bgez $2, .LkD7D6C_%=\n\t"
            "nop\n\t"
            ".LkD7BCC_%=:\n\t"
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
            ".word 0x4B9C29FF\n\t" /* vclipw.xy  $vf5, $vf28w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2> */
            ".word 0x4B9C31FF\n\t" /* vclipw.xy  $vf6, $vf28w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2> */
            ".word 0x4B9D29FF\n\t" /* vclipw.xy  $vf5, $vf29w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2> */
            ".word 0x4B9D31FF\n\t" /* vclipw.xy  $vf6, $vf29w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2> */
            "lui $2, (0x28514A >> 16)\n\t"
            "ori $2, $2, (0x28514A & 0xFFFF)\n\t"
            "addiu $3, $0, 0x810\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            ".word 0x4A5B29FF\n\t" /* vclipw.z   $vf5, $vf27w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2> */
            ".word 0x4A5B31FF\n\t" /* vclipw.z   $vf6, $vf27w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2> */
            "and $4, $4, $2\n\t"
            "bnez $4, .LkD7D6C_%=\n\t"
            "nop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            "and $4, $4, $3\n\t"
            "bnez $4, .LkD7D6C_%=\n\t"
            "nop\n\t"
            "qmfc2.ni $6, $vf21\n\t"
            ".set noreorder\n\t"
            "lw $2, 0x0(%1)\n\t"
            "lw $3, 0x4(%1)\n\t"
            "lw $4, 0x8(%1)\n\t"
            "lw $5, 0xC(%1)\n\t"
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
            ".set noreorder\n\t"
            "qmfc2.ni $3, $vf16\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $4, $vf17\n\t"
            ".set noreorder\n\t"
            "qmfc2.ni $5, $vf18\n\t"
            ".set noreorder\n\t"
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
            ".LkD7D6C_%=:\n\t"
            "addi %0, %0, -0x1\n\t"
            "addi $2, $14, -0x8\n\t"
            "addi %1, %1, 0x30\n\t"
            "bgez $2, .LkD7D88_%=\n\t"
            "addi $3, $3, 0x1\n\t"
            "bgtz %0, .LkD7B54_%=\n\t"
            "nop\n\t"
            ".LkD7D88_%=:\n\t"
            "lw $2, 0x1E4(%2)\n\t"
            "add $2, $2, $14\n\t"
            "sw $2, 0x1E4(%2)\n\t"
            "beqz $14, .LkD7B30_%=\n\t"
            "sll $4, $13, 11\n\t"
            "add $4, %2, $4\n\t"
            "addi $4, $4, 0x800\n\t"
            "lui $2, (0x1000A000 >> 16)\n\t"
            "ori $2, $2, (0x1000A000 & 0xFFFF)\n\t"
            ".LkD7DAC_%=:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, .LkD7DAC_%=\n\t"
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
            "bnel $6, $5, .LkD7E08_%=\n\t"
            "sw $4, 0x30($2)\n\t"
            ".LkD7E08_%=:\n\t"
            "lui $4, (0xFFFFFFF3 >> 16)\n\t"
            "ori $4, $4, (0xFFFFFFF3 & 0xFFFF)\n\t"
            "sw $0, 0x20($2)\n\t"
            "and $4, $4, $3\n\t"
            "ori $4, $4, 0x105\n\t"
            "sw $4, 0x0($2)\n\t"
            "b .LkD7B30_%=\n\t"
            "nop\n\t"
            ".LkD7E28_%=:\n\t"
            ".set at\n\t"
            ".set reorder"
            : "+r"(n), "+r"(p)
            : "r"(q), "r"(y), "r"(x)
            : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$16", "$17", "$18", "hi", "lo", "memory");
        __asm__ volatile("lq $18, 0x3D0(%0)" : : "r"(q) : "memory");
        __asm__ volatile("lq $17, 0x3E0(%0)" : : "r"(q) : "memory");
        __asm__ volatile("lq $16, 0x3F0(%0)" : : "r"(q) : "memory");
        goto loop;
    case 0:
    case 1:
    case 3:
    case 4:
    case 5:
    case 6:
        scePrintf(D_00488BB0);
    }
    D_00577270[4] += *(s32 *)(w + 0x1E0);
    D_00577270[3] += *(s32 *)(w + 0x1E4);
end_wait:
    if (*(volatile u32 *)0x1000A000 & 0x100) goto end_wait;
    { s32 i3 = D_00405174; i3--; D_00405174 = i3; }
    return *(s32 *)(w + 0x334);
}

extern u8 D_004055A0[];
extern s32 D_00577270[];

/* Register pins and empty asms only reproduce the original allocation and scheduling; the
 * vector renderer blocks are hand-written in the original. */

s32 omd_draw_flat_colour_002D7EC8(s32 a0, s32 b0) {
    u8 *a = (u8 *)a0;
    /* pins only reproduce the original register allocation */
    register u8 *r asm("$22") = (u8 *)b0;
    register u8 *s asm("$21");
    register u8 *s2 asm("$19");
    u8 *p;
    register u32 x394 asm("$20");
    register u32 x390 asm("$23");
    s32 cnt;
    u8 pad[0x20]; /* unused stack space present in the original frame */

    __asm__("" : "+r"(r)); /* steering: copy b to $22 first */
    __asm__ volatile("" : : : "$4"); /* steering: keeps prologue saves first and the a0 reload */
    {
        register s32 idx asm("$6") = D_00405174;
        register s32 *q asm("$7") = (s32 *)D_00588540;
        s = (u8 *)q[idx];
        idx++;
        D_00405174 = idx;
        q[idx] = (s32)(s + 0x1800);
    }
    __asm__("" : "=r"(s2) : "0"(s)); /* steering: keeps calls using s, not this copy */
    r = md_setup_draw_work_002C0AA0(a, r, s);
    *(u32 *)(r + 0x18) = 0x60404040;
    *(s32 *)(r + 0x1C) = 0;
    *(s32 *)(r + 0x44) = 0;
    {
    register s32 col asm("$7") = 0x60404040;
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
        : : "r"(col), "r"(s2) : "$2", "$3", "memory");
    }
    {
    register u8 *c1 asm("$6") = r + 0x1C;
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
        : : "r"(c1), "r"(s2) : "$2", "memory");
    }
    {
        s32 u = *(s32 *)(r + 4);
        register s32 n asm("$4") = *(s16 *)(a + 0x12);
        register s32 t asm("$4");
        t = u + n * 16;
        *(s32 *)(s + 0x394) = u;
        *(s32 *)(s + 0x390) = t;
    }
    if ((*(s32 *)r | *(s32 *)a) & 0x400) {
        omd_transform_vertices_float_002E15C8(a, r, s);
    } else {
        omd_transform_vertices_s16_002E1440(a, r, s);
    }
    p = a + *(s32 *)(a + 4);
    x394 = *(u32 *)(s + 0x394);
    x390 = *(u32 *)(s + 0x390);
    __asm__ volatile("lqc2 $vf27, 0x30(%0)\n\tlqc2 $vf28, 0x40(%0)\n\tlqc2 $vf29, 0x50(%0)" : : "r"(D_004055A0), "r"(x390));
    cnt = *(s32 *)(s + 0x1E0);
loop:
    {
        switch (*(s8 *)(p + 1)) {
        case 0:
            *(u64 *)(s + 0x1F0) = 0x6025400000008001ULL;
            {
                /* pinned only to reproduce the original register */
                register u64 k asm("$8") = 0x414141;
                *(u64 *)(s + 0x1F8) = k;
            }
            /* empty asms, only to lengthen live ranges so that cnt (not the address of D_00405174) is spilled */
            __asm__ volatile("");
            __asm__ volatile("");
            __asm__ volatile("");
            __asm__ volatile("");
            __asm__ volatile("");
            __asm__ volatile("");
            /* hand-written vector renderer blocks (DMA send, setup, vertex loop) */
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
                "addi $4, %1, 0x100\n\t"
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
                "lh $24, 0x2(%0)\n\t"
                "addiu %0, %0, 0x10\n\t"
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
                "3:\n\t"
                "beqz $24, 10f\n\t"
                "addi $13, $13, 0x1\n\t"
                "andi $13, $13, 0x1\n\t"
                "lq $2, 0x1F0(%1)\n\t"
                "sll $3, $13, 11\n\t"
                "add $15, %1, $3\n\t"
                "addi $15, $15, 0x820\n\t"
                "sq $2, -0x10($15)\n\t"
                "daddu $14, $0, $0\n\t"
                "4:\n\t"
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
                "beqz $2, 5f\n\t"
                "nop\n\t"
                ".word 0x4BF079EC\n\t" /* vsub.xyzw $vf7, $vf15, $vf16 */
                ".word 0x4BF08A2C\n\t" /* vsub.xyzw $vf8, $vf17, $vf16 */
                ".word 0x4BC83AFE\n\t" /* vopmula.xyz ACC, $vf7, $vf8 */
                ".word 0x4BC7426E\n\t" /* vopmsub.xyz $vf9, $vf8, $vf7 */
                ".word 0x4A49497D\n\t" /* vftoi4.z $vf9, $vf9 */
                "qmfc2.ni $6, $vf9\n\t"
                "pextuw $2, $0, $6\n\t"
                "sll $2, $2, 0\n\t"
                "bgez $2, 6f\n\t"
                "nop\n\t"
                "5:\n\t"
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
                "bnez $4, 6f\n\t"
                "nop\n\t"
                "vnop\n\t"
                "vnop\n\t"
                "vnop\n\t"
                "vnop\n\t"
                "cfc2.ni $4, $vi18\n\t"
                ".set noreorder\n\t"
                "and $4, $4, $3\n\t"
                "bnez $4, 6f\n\t"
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
                "ori $2, $0, 0x8000\n\t"
                "sw $2, 0x1C($15)\n\t"
                "addi $15, $15, 0x60\n\t"
                "addi $14, $14, 0x1\n\t"
                "6:\n\t"
                "addi $24, $24, -0x1\n\t"
                "addi $2, $14, -0x8\n\t"
                "addi %0, %0, 0x14\n\t"
                "bgez $2, 7f\n\t"
                "addi $3, $3, 0x1\n\t"
                "bgtz $24, 4b\n\t"
                "nop\n\t"
                "7:\n\t"
                "beqz $14, 3b\n\t"
                "sll $4, $13, 11\n\t"
                "add $4, %1, $4\n\t"
                "addi $4, $4, 0x800\n\t"
                "lui $2, (0x1000A000 >> 16)\n\t"
                "ori $2, $2, (0x1000A000 & 0xFFFF)\n\t"
                "8:\n\t"
                "lw $3, 0x0($2)\n\t"
                "nop\n\t"
                "nop\n\t"
                "nop\n\t"
                "nop\n\t"
                "andi $3, $3, 0x100\n\t"
                "bne $0, $3, 8b\n\t"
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
                "bnel $6, $5, 9f\n\t"
                "sw $4, 0x30($2)\n\t"
                "9:\n\t"
                "lui $4, (0xFFFFFFF3 >> 16)\n\t"
                "ori $4, $4, (0xFFFFFFF3 & 0xFFFF)\n\t"
                "sw $0, 0x20($2)\n\t"
                "and $4, $4, $3\n\t"
                "ori $4, $4, 0x105\n\t"
                "sw $4, 0x0($2)\n\t"
                "b 3b\n\t"
                "nop\n\t"
                "10:\n\t"
                "lq $18, 0x3D0(%1)\n\t"
                "lq $17, 0x3E0(%1)\n\t"
                "lq $16, 0x3F0(%1)\n\t"
                ".set at\n\t"
                ".set reorder"
            : "+r"(p)
            : "r"(s2), "r"(x394), "r"(x390) /* x390 is not used by the block: it only keeps $23 live, as in the original */
            : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$16", "$17", "$18", "$24", "memory");
            goto loop;
        case 1:
            *(u64 *)(s + 0x1F0) = 0x6025400000008001ULL;
            {
                /* pinned only to reproduce the original register */
                register u64 k asm("$8") = 0x414141;
                *(u64 *)(s + 0x1F8) = k;
            }
            /* empty asms, only to lengthen live ranges so that cnt (not the address of D_00405174) is spilled */
            __asm__ volatile("");
            __asm__ volatile("");
            __asm__ volatile("");
            __asm__ volatile("");
            __asm__ volatile("");
            __asm__ volatile("");
            /* hand-written vector renderer blocks (DMA send, setup, vertex loop) */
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
                "addi $4, %1, 0x100\n\t"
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
                "lh $24, 0x2(%0)\n\t"
                "addiu %0, %0, 0x10\n\t"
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
                "3:\n\t"
                "beqz $24, 10f\n\t"
                "addi $13, $13, 0x1\n\t"
                "andi $13, $13, 0x1\n\t"
                "lq $2, 0x1F0(%1)\n\t"
                "sll $3, $13, 11\n\t"
                "add $15, %1, $3\n\t"
                "addi $15, $15, 0x820\n\t"
                "sq $2, -0x10($15)\n\t"
                "daddu $14, $0, $0\n\t"
                "4:\n\t"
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
                "beqz $2, 5f\n\t"
                "nop\n\t"
                ".word 0x4BF079EC\n\t" /* vsub.xyzw $vf7, $vf15, $vf16 */
                ".word 0x4BF08A2C\n\t" /* vsub.xyzw $vf8, $vf17, $vf16 */
                ".word 0x4BC83AFE\n\t" /* vopmula.xyz ACC, $vf7, $vf8 */
                ".word 0x4BC7426E\n\t" /* vopmsub.xyz $vf9, $vf8, $vf7 */
                ".word 0x4A49497D\n\t" /* vftoi4.z $vf9, $vf9 */
                "qmfc2.ni $6, $vf9\n\t"
                "pextuw $2, $0, $6\n\t"
                "sll $2, $2, 0\n\t"
                "bgez $2, 6f\n\t"
                "nop\n\t"
                "5:\n\t"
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
                "bnez $4, 6f\n\t"
                "nop\n\t"
                "vnop\n\t"
                "vnop\n\t"
                "vnop\n\t"
                "vnop\n\t"
                "cfc2.ni $4, $vi18\n\t"
                ".set noreorder\n\t"
                "and $4, $4, $3\n\t"
                "bnez $4, 6f\n\t"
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
                "ori $2, $0, 0x8000\n\t"
                "sw $2, 0x1C($15)\n\t"
                "addi $15, $15, 0x60\n\t"
                "addi $14, $14, 0x1\n\t"
                "6:\n\t"
                "addi $24, $24, -0x1\n\t"
                "addi $2, $14, -0x8\n\t"
                "addi %0, %0, 0x1C\n\t"
                "bgez $2, 7f\n\t"
                "addi $3, $3, 0x1\n\t"
                "bgtz $24, 4b\n\t"
                "nop\n\t"
                "7:\n\t"
                "beqz $14, 3b\n\t"
                "sll $4, $13, 11\n\t"
                "add $4, %1, $4\n\t"
                "addi $4, $4, 0x800\n\t"
                "lui $2, (0x1000A000 >> 16)\n\t"
                "ori $2, $2, (0x1000A000 & 0xFFFF)\n\t"
                "8:\n\t"
                "lw $3, 0x0($2)\n\t"
                "nop\n\t"
                "nop\n\t"
                "nop\n\t"
                "nop\n\t"
                "andi $3, $3, 0x100\n\t"
                "bne $0, $3, 8b\n\t"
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
                "bnel $6, $5, 9f\n\t"
                "sw $4, 0x30($2)\n\t"
                "9:\n\t"
                "lui $4, (0xFFFFFFF3 >> 16)\n\t"
                "ori $4, $4, (0xFFFFFFF3 & 0xFFFF)\n\t"
                "sw $0, 0x20($2)\n\t"
                "and $4, $4, $3\n\t"
                "ori $4, $4, 0x105\n\t"
                "sw $4, 0x0($2)\n\t"
                "b 3b\n\t"
                "nop\n\t"
                "10:\n\t"
                "lq $18, 0x3D0(%1)\n\t"
                "lq $17, 0x3E0(%1)\n\t"
                "lq $16, 0x3F0(%1)\n\t"
                ".set at\n\t"
                ".set reorder"
            : "+r"(p)
            : "r"(s2), "r"(x394), "r"(x390) /* x390 is not used by the block: it only keeps $23 live, as in the original */
            : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$16", "$17", "$18", "$24", "memory");
            goto loop;
        case 7:
            *(u64 *)(s + 0x1F0) = 0x8025400000008001ULL;
            {
                register u64 k asm("$8") = 0x41414141;
                *(u64 *)(s + 0x1F8) = k;
            }
            /* empty asms, only to lengthen live ranges so that cnt (not the address of D_00405174) is spilled */
            __asm__ volatile("");
            __asm__ volatile("");
            __asm__ volatile("");
            __asm__ volatile("");
            __asm__ volatile("");
            __asm__ volatile("");
            /* hand-written vector renderer blocks (DMA send, setup, vertex loop) */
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
                "addi $4, %1, 0x100\n\t"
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
                "lh $24, 0x2(%0)\n\t"
                "addiu %0, %0, 0x10\n\t"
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
                "3:\n\t"
                "beqz $24, 10f\n\t"
                "addi $13, $13, 0x1\n\t"
                "andi $13, $13, 0x1\n\t"
                "lq $2, 0x1F0(%1)\n\t"
                "sll $3, $13, 11\n\t"
                "add $15, %1, $3\n\t"
                "addi $15, $15, 0x820\n\t"
                "sq $2, -0x10($15)\n\t"
                "daddu $14, $0, $0\n\t"
                "4:\n\t"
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
                "beqz $2, 5f\n\t"
                "nop\n\t"
                ".word 0x4BF079EC\n\t" /* vsub.xyzw $vf7, $vf15, $vf16 */
                ".word 0x4BF08A2C\n\t" /* vsub.xyzw $vf8, $vf17, $vf16 */
                ".word 0x4BC83AFE\n\t" /* vopmula.xyz ACC, $vf7, $vf8 */
                ".word 0x4BC7426E\n\t" /* vopmsub.xyz $vf9, $vf8, $vf7 */
                ".word 0x4A49497D\n\t" /* vftoi4.z $vf9, $vf9 */
                "qmfc2.ni $6, $vf9\n\t"
                "pextuw $2, $0, $6\n\t"
                "sll $2, $2, 0\n\t"
                "bgez $2, 6f\n\t"
                "nop\n\t"
                "5:\n\t"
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
                "bnez $4, 6f\n\t"
                "nop\n\t"
                "vnop\n\t"
                "vnop\n\t"
                "vnop\n\t"
                "vnop\n\t"
                "cfc2.ni $4, $vi18\n\t"
                ".set noreorder\n\t"
                "and $4, $4, $3\n\t"
                "bnez $4, 6f\n\t"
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
                "sq $2, 0x10($15)\n\t"
                "sq $3, 0x30($15)\n\t"
                "sq $4, 0x70($15)\n\t"
                "sq $5, 0x50($15)\n\t"
                "ori $2, $0, 0x8000\n\t"
                "sw $2, 0x1C($15)\n\t"
                "addi $15, $15, 0x80\n\t"
                "addi $14, $14, 0x1\n\t"
                "6:\n\t"
                "addi $24, $24, -0x1\n\t"
                "addi $2, $14, -0x8\n\t"
                "addi %0, %0, 0x30\n\t"
                "bgez $2, 7f\n\t"
                "addi $3, $3, 0x1\n\t"
                "bgtz $24, 4b\n\t"
                "nop\n\t"
                "7:\n\t"
                "beqz $14, 3b\n\t"
                "sll $4, $13, 11\n\t"
                "add $4, %1, $4\n\t"
                "addi $4, $4, 0x800\n\t"
                "lui $2, (0x1000A000 >> 16)\n\t"
                "ori $2, $2, (0x1000A000 & 0xFFFF)\n\t"
                "8:\n\t"
                "lw $3, 0x0($2)\n\t"
                "nop\n\t"
                "nop\n\t"
                "nop\n\t"
                "nop\n\t"
                "andi $3, $3, 0x100\n\t"
                "bne $0, $3, 8b\n\t"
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
                "bnel $6, $5, 9f\n\t"
                "sw $4, 0x30($2)\n\t"
                "9:\n\t"
                "lui $4, (0xFFFFFFF3 >> 16)\n\t"
                "ori $4, $4, (0xFFFFFFF3 & 0xFFFF)\n\t"
                "sw $0, 0x20($2)\n\t"
                "and $4, $4, $3\n\t"
                "ori $4, $4, 0x105\n\t"
                "sw $4, 0x0($2)\n\t"
                "b 3b\n\t"
                "nop\n\t"
                "10:\n\t"
                "lq $18, 0x3D0(%1)\n\t"
                "lq $17, 0x3E0(%1)\n\t"
                "lq $16, 0x3F0(%1)\n\t"
                ".set at\n\t"
                ".set reorder"
            : "+r"(p)
            : "r"(s2), "r"(x394), "r"(x390) /* x390 is not used by the block: it only keeps $23 live, as in the original */
            : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$16", "$17", "$18", "$24", "memory");
            goto loop;
        default:
            goto done;
        }
    }
done:
    D_00577270[4] += cnt;
    D_00577270[3] += *(s32 *)(s + 0x1E4);
    if (*(s32 *)r & 8) {
        gs_send_reg_packet_002B8B50();
    }
wait:
    if (*(volatile u32 *)0x1000A000 & 0x100) goto wait;
    {
        s32 idx = D_00405174;
        idx--;
        D_00405174 = idx;
    }
    return *(s32 *)(s + 0x334);
}

extern u8 D_004055A0[];
void omd_transform_vertices_s16_002E1440(u8 *a, u8 *b, u8 *c);

void gs_send_reg_packet_002B8B50(void);

static inline u8 *push_002D8C20(s32 size) {
    s32 idx = D_00405174;
    s32 *q = (s32 *)D_00588540;
    register u8 *p asm("$20") = (u8 *)q[idx];
    idx++;
    D_00405174 = idx;
    q[idx] = (s32)(p + size);
    return p;
}

static inline void pop_002D8C20(void) {
    s32 idx = D_00405174;
    idx--;
    D_00405174 = idx;
}

/* Register pins, empty asms, the $4/$5 clobber, the split temporaries and the unused asm operands
 * only reproduce the original register allocation and scheduling. */
s32 omd_draw_flat_colour_extruded_002D8C20(s32 a0, u8 *b, f32 x) {
    u8 *a = (u8 *)a0;
    register u8 *w asm("$20");
    register u8 *s2 asm("$21");
    u8 *d;
    u8 *src;
    u8 *p;
    register s32 i asm("$24");
    register s32 n asm("$3");
    register s32 m asm("$12");
    s32 flags;
    register s32 off asm("$8");
    register s32 q asm("$19");
    s32 q0;
    s32 r;
    register s32 k asm("$7");
    register s32 t asm("$7");
    u8 *s3c;
    register u8 *e asm("$2");
    register s32 nn asm("$8");
    register s32 mm asm("$9");
    register u8 *h asm("$6");
    register u8 *r0 asm("$4");
    s32 h14;
    u8 pad[0x20];

    __asm__ volatile("" : : : "$4", "$5");
    w = push_002D8C20(0x1800);
    s2 = w;
    b = md_setup_draw_work_002C0AA0(a, b, w);
    __asm__("" : "+r"(w));
    *(s32 *)(b + 0x18) = 0x60404040;
    k = 0x60404040;
    *(s32 *)(b + 0x1C) = 0;
    *(s32 *)(b + 0x44) = 0;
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
        "sqc2 $vf31, 0x350(%0)"
        : : "r"(s2), "r"(k) : "$2", "$3", "memory");
    h = b + 0x1C;
    __asm__ volatile(
        "lw $2, 0x0(%1)\n\t"
        "pextlb $2, $0, $2\n\t"
        "pextlh $2, $0, $2\n\t"
        "qmtc2.ni $2, $vf31\n\t"
        ".word 0x4BFFF93C\n\t" /* vitof0.xyzw $vf31, $vf31 */
        "sqc2 $vf31, 0x370(%0)"
        : : "r"(s2), "r"(h) : "$2", "memory");
    t = *(s32 *)(b + 4) + (*(s16 *)(a + 0x12) << 4);
    *(s32 *)(w + 0x394) = *(s32 *)(b + 4);
    *(s32 *)(w + 0x390) = t;
    omd_transform_vertices_s16_002E1440(a, b, w);
    mat_copy_002BDF68((s32)(w + 0x400), *(s32 *)(b + 0x20));
    h14 = *(s16 *)(a + 0x14);
    r0 = *(u8 **)(w + 0x390);
    n = *(u16 *)(a + 0x12);
    h14 <<= 4;
    e = r0 + h14;
    m = *(u16 *)(a + 0x14);
    __asm__("" : "+r"(m));
    src = *(u8 **)(b + 0x38);
    nn = n << 16;
    *(u8 **)(w + 0x444) = e;
    d = e;
    for (i = 0; i < (nn >> 16); i++) {
        __asm__ volatile(
            "lh $2, 0x0(%1)\n\t"
            "lh $3, 0x2(%1)\n\t"
            "lh $4, 0x4(%1)\n\t"
            "addiu $5, $0, 0x1\n\t"
            "pextlw $2, $4, $2\n\t"
            "pextlw $4, $5, $3\n\t"
            "pextlw $2, $4, $2\n\t"
            "qmtc2.ni $2, $vf31\n\t"
            ".word 0x4BFFF93C\n\t" /* vitof0.xyzw $vf31, $vf31 */
            "sqc2 $vf31, 0x0(%2)"
            : "+r"(nn) : "r"(src), "r"(d) : "$2", "$3", "$4", "$5");
        src += 6;
        d += 0x10;
    }
    src = *(u8 **)(b + 0x3C);
    *(s32 *)(w + 0x440) = (s32)d;
    mm = m;
    mm <<= 16;
    i = 0;
    if (i < (mm >> 16)) {
        flags = *(s32 *)b;
        off = *(s32 *)(a + 4);
        do {
            __asm__ volatile(
                "mfc1 $2, %3\n\t"
                "qmtc2.ni $2, $vf30\n\t"
                "lh $2, 0x0(%1)\n\t"
                "lh $3, 0x2(%1)\n\t"
                "lh $4, 0x4(%1)\n\t"
                "addiu $5, $0, 0x1000\n\t"
                "pextlw $2, $4, $2\n\t"
                "pextlw $4, $5, $3\n\t"
                "pextlw $2, $4, $2\n\t"
                "qmtc2.ni $2, $vf31\n\t"
                ".word 0x4BFFF93E\n\t" /* vitof12.xyzw $vf31, $vf31 */
                ".word 0x4B9EFFD8\n\t" /* vmulx.xy $vf31, $vf31, $vf30x */
                "sqc2 $vf31, 0x0(%2)"
                : "+r"(mm) : "r"(src), "r"(d), "f"(x) : "$2", "$3", "$4", "$5");
            src += 6;
            d += 0x10;
            i++;
        } while (i < (mm >> 16));
        __asm__("" : "+r"(off));
        p = a + off;
    } else {
        flags = *(s32 *)b;
        __asm__("" : : "r"(flags));
        off = *(s32 *)(a + 4);
        p = a + off;
    }
    q0 = *(s32 *)(w + 0x394);
    __asm__("" : "=r"(q) : "0"(q0));
    r = *(s32 *)(w + 0x390);
    __asm__ volatile("lqc2 $vf27, 0x30(%0)\n\tlqc2 $vf28, 0x40(%0)\n\tlqc2 $vf29, 0x50(%0)" : : "r"(D_004055A0), "r"(r));
loop:
    if (*(s8 *)(p + 1) == 7) {
        *(u64 *)(w + 0x1F0) = 0x9024C00000008001ULL;
        {
            register u64 k8 asm("$8") = 0x444444441ULL;
            *(u64 *)(w + 0x1F8) = k8;
        }
        __asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
        "lui $2, (0x1000A000 >> 16)\n\t"
        "ori $2, $2, (0x1000A000 & 0xFFFF)\n\t"
        "8:\n\t"
        "lw $3, 0x0($2)\n\t"
        "nop\n\t"
        "nop\n\t"
        "nop\n\t"
        "nop\n\t"
        "andi $3, $3, 0x100\n\t"
        "bne $0, $3, 8b\n\t"
        "addi $4, $21, 0x100\n\t"
        "lui $5, (0x80000000 >> 16)\n\t"
        "or $4, $5, $4\n\t"
        "addiu $5, $0, -0x1\n\t"
        "lw $6, 0x30($2)\n\t"
        "bnel $6, $5, 9f\n\t"
        "sw $4, 0x30($2)\n\t"
        "9:\n\t"
        "lui $4, (0xFFFFFFF3 >> 16)\n\t"
        "ori $4, $4, (0xFFFFFFF3 & 0xFFFF)\n\t"
        "sw $0, 0x20($2)\n\t"
        "and $4, $4, $3\n\t"
        "ori $4, $4, 0x105\n\t"
        "sw $4, 0x0($2)\n\t"
        "lh $24, 0x2($25)\n\t"
        "addiu $25, $25, 0x10\n\t"
        "sq $16, 0x3F0($21)\n\t"
        "sq $17, 0x3E0($21)\n\t"
        "sq $18, 0x3D0($21)\n\t"
        "lw $18, 0x300($21)\n\t"
        "daddu $17, $19, $0\n\t"
        "addiu $12, $0, 0x1000\n\t"
        "lui $10, (0xFFFF0000 >> 16)\n\t"
        "dsrl32 $10, $10, 0\n\t"
        "dsll32 $11, $10, 0\n\t"
        "or $11, $11, $10\n\t"
        "pcpyld $11, $10, $11\n\t"
        "lbu $2, 0x1F7($21)\n\t"
        "srl $2, $2, 4\n\t"
        "addiu $2, $2, 0x2\n\t"
        "sh $2, 0x2C2($21)\n\t"
        "sll $2, $2, 4\n\t"
        "sh $2, 0x2C0($21)\n\t"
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
        "10:\n\t"
        "beqz $24, 17f\n\t"
        "addi $13, $13, 0x1\n\t"
        "andi $13, $13, 0x1\n\t"
        "lq $2, 0x1F0($21)\n\t"
        "sll $3, $13, 11\n\t"
        "add $15, $21, $3\n\t"
        "addi $15, $15, 0x820\n\t"
        "sq $2, -0x10($15)\n\t"
        "daddu $14, $0, $0\n\t"
        "11:\n\t"
        "daddu $8, $0, $0\n\t"
        "lhu $2, 0x10($25)\n\t"
        "lhu $3, 0x12($25)\n\t"
        "lhu $4, 0x14($25)\n\t"
        "lhu $5, 0x16($25)\n\t"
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
        "beqz $2, 12f\n\t"
        "nop\n\t"
        ".word 0x4BF079EC\n\t" /* vsub.xyzw $vf7, $vf15, $vf16 */
        ".word 0x4BF08A2C\n\t" /* vsub.xyzw $vf8, $vf17, $vf16 */
        ".word 0x4BC83AFE\n\t" /* vopmula.xyz ACC, $vf7, $vf8 */
        ".word 0x4BC7426E\n\t" /* vopmsub.xyz $vf9, $vf8, $vf7 */
        ".word 0x4A49497D\n\t" /* vftoi4.z $vf9, $vf9 */
        "qmfc2.ni $6, $vf9\n\t"
        "pextuw $2, $0, $6\n\t"
        "sll $2, $2, 0\n\t"
        "bgez $2, 13f\n\t"
        "nop\n\t"
        "12:\n\t"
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
        ".word 0x4A5B29FF\n\t"
        ".set noreorder\n\t"
        ".word 0x4A5B31FF\n\t"
        "and $4, $4, $2\n\t"
        "bnez $4, 13f\n\t"
        "nop\n\t"
        "vnop\n\t"
        "vnop\n\t"
        "vnop\n\t"
        "vnop\n\t"
        "cfc2.ni $4, $vi18\n\t"
        "and $4, $4, $3\n\t"
        ".set noreorder\n\t"
        "bnez $4, 13f\n\t"
        "nop\n\t"
        "qmfc2.ni $6, $vf21\n\t"
        "lw $2, 0x0($25)\n\t"
        "pextlb $2, $0, $2\n\t"
        "pextlh $2, $0, $2\n\t"
        "qmtc2.ni $2, $vf5\n\t"
        "lqc2 $vf9, 0x370($21)\n\t"
        "lqc2 $vf10, 0x350($21)\n\t"
        ".word 0x4BE5293C\n\t" /* vitof0.xyzw $vf5, $vf5 */
        ".word 0x4BEA286A\n\t" /* vmul.xyzw $vf1, $vf5, $vf10 */
        ".word 0x4BE90868\n\t" /* vadd.xyzw $vf1, $vf1, $vf9 */
        ".word 0x4BF4086F\n\t" /* vmini.xyzw $vf1, $vf1, $vf20 */
        ".word 0x4BF3086B\n\t" /* vmax.xyzw $vf1, $vf1, $vf19 */
        ".word 0x4BE1097C\n\t" /* vftoi0.xyzw $vf1, $vf1 */
        "sqc2 $vf1, 0x0($15)\n\t"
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
        "sq $2, 0x10($15)\n\t"
        "sq $3, 0x30($15)\n\t"
        "sq $4, 0x50($15)\n\t"
        "sq $5, 0x70($15)\n\t"
        "ori $2, $0, 0x8000\n\t"
        "sw $2, 0x1C($15)\n\t"
        "sw $2, 0x3C($15)\n\t"
        "sw $2, 0x5C($15)\n\t"
        "sw $2, 0x7C($15)\n\t"
        "lw $6, 0x444($21)\n\t"
        "lhu $2, 0x10($25)\n\t"
        "lhu $3, 0x12($25)\n\t"
        "lhu $4, 0x14($25)\n\t"
        "lhu $5, 0x16($25)\n\t"
        "dsll $2, $2, 4\n\t"
        "dsll $3, $3, 4\n\t"
        "dsll $4, $4, 4\n\t"
        "dsll $5, $5, 4\n\t"
        "add $2, $2, $6\n\t"
        "add $3, $3, $6\n\t"
        "add $4, $4, $6\n\t"
        "add $5, $5, $6\n\t"
        "lqc2 $vf15, 0x0($2)\n\t"
        "lqc2 $vf16, 0x0($3)\n\t"
        "lqc2 $vf17, 0x0($4)\n\t"
        "lqc2 $vf18, 0x0($5)\n\t"
        "lw $6, 0x440($21)\n\t"
        "lhu $2, 0x10($25)\n\t"
        "lhu $3, 0x12($25)\n\t"
        "lhu $4, 0x14($25)\n\t"
        "lhu $5, 0x16($25)\n\t"
        "dsll $2, $2, 4\n\t"
        "dsll $3, $3, 4\n\t"
        "dsll $4, $4, 4\n\t"
        "dsll $5, $5, 4\n\t"
        "add $2, $2, $6\n\t"
        "add $3, $3, $6\n\t"
        "add $4, $4, $6\n\t"
        "add $5, $5, $6\n\t"
        "lqc2 $vf1, 0x0($2)\n\t"
        "lqc2 $vf2, 0x0($3)\n\t"
        "lqc2 $vf3, 0x0($4)\n\t"
        "lqc2 $vf4, 0x0($5)\n\t"
        ".word 0x4BCF0868\n\t" /* vadd.xyz $vf1, $vf1, $vf15 */
        ".word 0x4BD010A8\n\t" /* vadd.xyz $vf2, $vf2, $vf16 */
        ".word 0x4BD118E8\n\t" /* vadd.xyz $vf3, $vf3, $vf17 */
        ".word 0x4BD22128\n\t" /* vadd.xyz $vf4, $vf4, $vf18 */
        "lqc2 $vf5, 0x400($21)\n\t"
        "lqc2 $vf6, 0x410($21)\n\t"
        "lqc2 $vf7, 0x420($21)\n\t"
        "lqc2 $vf8, 0x430($21)\n\t"
        ".word 0x4BE129BC\n\t" /* vmulax.xyzw ACC, $vf5, $vf1x */
        ".word 0x4BE130BD\n\t" /* vmadday.xyzw ACC, $vf6, $vf1y */
        ".word 0x4BE138BE\n\t" /* vmaddaz.xyzw ACC, $vf7, $vf1z */
        ".word 0x4BE0404B\n\t" /* vmaddw.xyzw $vf1, $vf8, $vf0w */
        ".word 0x4BE103BC\n\t" /* vdiv Q, $vf0w, $vf1w */
        "vwaitq\n\t"
        ".word 0x4BC0085C\n\t" /* vmulq.xyz $vf1, $vf1, Q */
        ".word 0x4BE1097D\n\t" /* vftoi4.xyzw $vf1, $vf1 */
        ".word 0x4BE229BC\n\t" /* vmulax.xyzw ACC, $vf5, $vf2x */
        ".word 0x4BE230BD\n\t" /* vmadday.xyzw ACC, $vf6, $vf2y */
        ".word 0x4BE238BE\n\t" /* vmaddaz.xyzw ACC, $vf7, $vf2z */
        ".word 0x4BE0408B\n\t" /* vmaddw.xyzw $vf2, $vf8, $vf0w */
        ".word 0x4BE203BC\n\t" /* vdiv Q, $vf0w, $vf2w */
        "vwaitq\n\t"
        ".word 0x4BC0109C\n\t" /* vmulq.xyz $vf2, $vf2, Q */
        ".word 0x4BE2117D\n\t" /* vftoi4.xyzw $vf2, $vf2 */
        ".word 0x4BE329BC\n\t" /* vmulax.xyzw ACC, $vf5, $vf3x */
        ".word 0x4BE330BD\n\t" /* vmadday.xyzw ACC, $vf6, $vf3y */
        ".word 0x4BE338BE\n\t" /* vmaddaz.xyzw ACC, $vf7, $vf3z */
        ".word 0x4BE040CB\n\t" /* vmaddw.xyzw $vf3, $vf8, $vf0w */
        ".word 0x4BE303BC\n\t" /* vdiv Q, $vf0w, $vf3w */
        "vwaitq\n\t"
        ".word 0x4BC018DC\n\t" /* vmulq.xyz $vf3, $vf3, Q */
        ".word 0x4BE3197D\n\t" /* vftoi4.xyzw $vf3, $vf3 */
        ".word 0x4BE429BC\n\t" /* vmulax.xyzw ACC, $vf5, $vf4x */
        ".word 0x4BE430BD\n\t" /* vmadday.xyzw ACC, $vf6, $vf4y */
        ".word 0x4BE438BE\n\t" /* vmaddaz.xyzw ACC, $vf7, $vf4z */
        ".word 0x4BE0410B\n\t" /* vmaddw.xyzw $vf4, $vf8, $vf0w */
        ".word 0x4BE403BC\n\t" /* vdiv Q, $vf0w, $vf4w */
        "vwaitq\n\t"
        ".word 0x4BC0211C\n\t" /* vmulq.xyz $vf4, $vf4, Q */
        ".word 0x4BE4217D\n\t" /* vftoi4.xyzw $vf4, $vf4 */
        "qmfc2.ni $2, $vf1\n\t"
        "qmfc2.ni $3, $vf2\n\t"
        "qmfc2.ni $4, $vf3\n\t"
        "qmfc2.ni $5, $vf4\n\t"
        "pand $2, $2, $11\n\t"
        "pand $3, $3, $11\n\t"
        "pand $4, $4, $11\n\t"
        "pand $5, $5, $11\n\t"
        "sq $2, 0x20($15)\n\t"
        "sq $3, 0x40($15)\n\t"
        "sq $4, 0x60($15)\n\t"
        "sq $5, 0x80($15)\n\t"
        "addi $15, $15, 0x90\n\t"
        "addi $14, $14, 0x1\n\t"
        "13:\n\t"
        "addi $24, $24, -0x1\n\t"
        "addi $2, $14, -0x8\n\t"
        "addi $25, $25, 0x30\n\t"
        "bgez $2, 14f\n\t"
        "addi $3, $3, 0x1\n\t"
        "bgtz $24, 11b\n\t"
        "nop\n\t"
        "14:\n\t"
        "beqz $14, 10b\n\t"
        "sll $4, $13, 11\n\t"
        "add $4, $21, $4\n\t"
        "addi $4, $4, 0x800\n\t"
        "lui $2, (0x1000A000 >> 16)\n\t"
        "ori $2, $2, (0x1000A000 & 0xFFFF)\n\t"
        "15:\n\t"
        "lw $3, 0x0($2)\n\t"
        "nop\n\t"
        "nop\n\t"
        "nop\n\t"
        "nop\n\t"
        "andi $3, $3, 0x100\n\t"
        "bne $0, $3, 15b\n\t"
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
        "bnel $6, $5, 16f\n\t"
        "sw $4, 0x30($2)\n\t"
        "16:\n\t"
        "lui $4, (0xFFFFFFF3 >> 16)\n\t"
        "ori $4, $4, (0xFFFFFFF3 & 0xFFFF)\n\t"
        "sw $0, 0x20($2)\n\t"
        "and $4, $4, $3\n\t"
        "ori $4, $4, 0x105\n\t"
        "sw $4, 0x0($2)\n\t"
        "b 10b\n\t"
        "nop\n\t"
        "17:\n\t"
        "lq $18, 0x3D0($21)\n\t"
        "lq $17, 0x3E0($21)\n\t"
        "lq $16, 0x3F0($21)\n\t"
            ".set at\n\t"
            ".set reorder"
            : "+r"(p)
            : "r"(w), "r"(s2), "r"(q), "r"(r)
            : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$16", "$17", "$18", "$24", "hi", "lo", "memory");
        __asm__("" : "+r"(flags));
        goto loop;
    }
    if (flags & 8) {
        gs_send_reg_packet_002B8B50();
    }
wait:
    if (*(volatile u32 *)0x1000A000 & 0x100) goto wait;
    pop_002D8C20();
    return *(s32 *)(w + 0x334);
}

extern u8 D_004055A0[];
extern u8 D_005885D0[];
extern u8 D_005771A0[];
extern u8 D_00488C00[];
extern u8 D_00404B80[];
extern s32 D_00577270[];

/* Register pins and empty asms only reproduce the original allocation and scheduling; the
 * vector blocks (transform, renderers), the gouraud-step division and the DMA send are
 * hand-written in the original. */
s32 omd_draw_model_002D93D0(u8 *a, u8 *b0, s32 c0) {
    register u8 *b asm("$17") = b0;
    register s32 c asm("$18") = c0;
    register u8 *s asm("$20");
    register u8 *s2 asm("$21");
    register u8 *h asm("$22");
    register u8 *p asm("$24");
    register u32 x394 asm("$25");
    register u32 x390 asm("$23");
    register u32 flags asm("$13");
    register s32 n asm("$19");
    u8 pad[0x20]; /* unused stack space present in the original frame */

    __asm__("" : "+r"(b), "+r"(c)); /* steering: copy the arguments first */
    __asm__ volatile("" : : : "$4"); /* steering: keeps prologue saves first */
    {
        register s32 idx asm("$3") = D_00405174;
        register s32 *q asm("$5") = (s32 *)D_00588540;
        s = (u8 *)q[idx];
        idx++;
        D_00405174 = idx;
        q += idx;
        idx = (s32)(s + 0x1800);
        __asm__("" : "=r"(s2) : "0"(s), "r"(idx)); /* steering */
        h = s + 0x300;
        __asm__("" : "+r"(h) : "r"(s2)); /* steering */
        *q = idx;
    }
    __asm__ volatile("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r"(h), "r"(b) : "$2", "memory");
    __asm__ volatile("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r"(s + 0x310), "r"(b + 0x10) : "$2", "memory");
    __asm__ volatile("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r"(s + 0x320), "r"(b + 0x20) : "$2", "memory");
    __asm__ volatile("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r"(s + 0x330), "r"(b + 0x30) : "$2", "memory");
    {
        register u8 *src asm("$5") = b + 0x40;
        register u8 *dst asm("$3") = s + 0x340;
        __asm__ volatile("lq $2, 0x0(%0)\n\tsq $2, 0x0(%1)" : : "r"(src), "r"(dst) : "$2", "memory");
    }
    b = h;
    __asm__ volatile("sq $0, 0x1E0(%0)" : : "r"(s2) : "memory");
    {
        register s32 x asm("$2") = *(s32 *)(h + 0x38);
        register s32 v asm("$3") = x;
        if (x == 0) {
            x = *(s32 *)(a + 8);
            v = (s32)(a + x);
        }
        x = *(s32 *)(h + 0x3C);
        if (x == 0) x = (s32)(a + *(s32 *)(a + 0xC));
        *(s32 *)(h + 0x38) = v;
        *(s32 *)(h + 0x3C) = x;
    }
    {
        register u32 col asm("$7") = *(u32 *)(h + 0x18);
        __asm__ volatile(
                "daddu $2, %0, $0\n\t"
                "pextlb $2, $0, $2\n\t"
                "pextlh $2, $0, $2\n\t"
                "qmtc2.ni $2, $vf31\n\t"
                "lui $3, (0x3C000000 >> 16)\n\t"
                "pextlw $3, $3, $3\n\t"
                "pextlw $3, $3, $3\n\t"
                "qmtc2.ni $3, $vf30\n\t"
                ".word 0x4BFFF93C\n\t" /* vitof0.xyzw $vf31, $vf31 */
                ".word 0x4BFEFFEA\n\t" /* vmul.xyzw $vf31, $vf31, $vf30 */
                "sqc2 $vf31, 0x350(%1)\n\t"
            : : "r"(col), "r"(s2) : "$2", "$3", "memory");
    }
    {
        register s32 col2 asm("$7") = return_zero_002E1CC0();
        register u8 *c1 asm("$6") = h + 0x1C;
        register u32 k asm("$5") = *(u8 *)(h + 0x4C);
        __asm__ volatile(
                ".set noreorder\n\t"
                ".set noat\n\t"
                "lw $2, 0x0(%0)\n\t"
                "pextlb $2, $0, $2\n\t"
                "pextlh $2, $0, $2\n\t"
                "qmtc2.ni $2, $vf31\n\t"
                ".set noreorder\n\t"
                ".word 0x4BFFF93C\n\t" /* vitof0.xyzw $vf31, $vf31 */
                "pextlb $2, $0, %1\n\t"
                "pextlh $2, $0, $2\n\t"
                "qmtc2.ni $2, $vf30\n\t"
                ".set noreorder\n\t"
                ".word 0x4BFEF13C\n\t" /* vitof0.xyzw $vf30, $vf30 */
                "pextlw $2, %2, %2\n\t"
                "pextlw $2, $2, $2\n\t"
                "lui $3, (0x3C000000 >> 16)\n\t"
                "qmtc2.ni $2, $vf29\n\t"
                ".set noreorder\n\t"
                "qmtc2.ni $3, $vf28\n\t"
                ".set noreorder\n\t"
                ".word 0x4BFDE93C\n\t" /* vitof0.xyzw $vf29, $vf29 */
                ".word 0x4BFCEF58\n\t" /* vmulx.xyzw $vf29, $vf29, $vf28x */
                ".word 0x4A3D076C\n\t" /* vsub.w $vf29, $vf0, $vf29 */
                ".word 0x4BFDFFDB\n\t" /* vmulw.xyzw $vf31, $vf31, $vf29w */
                ".word 0x4BFDF798\n\t" /* vmulx.xyzw $vf30, $vf30, $vf29x */
                ".word 0x4BFEFFE8\n\t" /* vadd.xyzw $vf31, $vf31, $vf30 */
                "sqc2 $vf31, 0x370(%3)\n\t"
                ".set at\n\t"
                ".set reorder"
            : : "r"(c1), "r"(col2), "r"(k), "r"(s2) : "$2", "$3", "memory");
    }
    *(f32 *)(s + 0x3A8) = (f32)(*(s16 *)(h + 0x42) << 4);
    {
        s32 u = *(s32 *)(h + 4);
        s32 t = u + *(s16 *)(a + 0x12) * 32;
        *(s32 *)(s + 0x394) = u;
        *(s32 *)(s + 0x390) = t;
    }
    __asm__("" : : : "memory"); /* steering */
    flags = *(u32 *)h;
    if (!(flags & 0x40)) {
        register s32 x14n asm("$12");
        register u32 t asm("$2");
        __asm__ volatile(
                ".set noreorder\n\t"
                ".set noat\n\t"
                "lui $11, %%hi(D_005885D0)\n\t"
                "addiu $11, $11, %%lo(D_005885D0)\n\t"
                ".word 0x4BFC033C\n\t" /* vmove.xyzw $vf28, $vf0 */
                "lui $9, (0xFFFF0000 >> 16)\n\t"
                "dsrl32 $9, $9, 0\n\t"
                "lw $2, 0x20(%1)\n\t"
                "lqc2 $vf24, 0x0($2)\n\t"
                "lqc2 $vf25, 0x10($2)\n\t"
                "lqc2 $vf26, 0x20($2)\n\t"
                "lqc2 $vf27, 0x30($2)\n\t"
                "lhu $10, 0x12(%2)\n\t"
                "lwu $8, 0x38(%1)\n\t"
                "lwu $7, 0x394(%3)\n\t"
                "lqc2 $vf20, 0x0($11)\n\t"
                "lw $2, 0x20(%1)\n\t"
                "sw $2, 0x44(%1)\n\t"
                "blez $10, 4f\n\t"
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
                ".word 0x4A34FF98\n\t" /* vmulx.w $vf30, $vf31, $vf20x */
                ".word 0x4A34F7A8\n\t" /* vadd.w $vf30, $vf30, $vf20 */
                ".word 0x4A34F797\n\t" /* vminiw.w $vf30, $vf30, $vf20w */
                "vwaitq\n\t"
                ".word 0x4A34F791\n\t" /* vmaxy.w $vf30, $vf30, $vf20y */
                ".word 0x4BC0FF5C\n\t" /* vmulq.xyz $vf29, $vf31, Q */
                ".word 0x4BFEF17D\n\t" /* vftoi4.xyzw $vf30, $vf30 */
                ".word 0x4A20075C\n\t" /* vmulq.w $vf29, $vf0, Q */
                "sqc2 $vf30, 0x10($7)\n\t"
                "sqc2 $vf29, 0x0($7)\n\t"
                "3:\n\t"
                "addi $10, $10, -0x1\n\t"
                "addiu $8, $8, 0x10\n\t"
                "bgtz $10, 1b\n\t"
                "addiu $7, $7, 0x20\n\t"
                "b 4f\n\t"
                "nop\n\t"
                "4:\n\t"
                "lh %0, 0x14(%2)\n\t"
                ".set at\n\t"
                ".set reorder"
            : "=r"(x14n)
            : "r"(b), "r"(a), "r"(s2)
            : "$2", "$7", "$8", "$9", "$10", "$11", "memory");
        if (x14n != 0 && !(t = flags & 0x20)) {
            omd_light_vertices_002E1CD8(a, h, s, c);
        }
    } else {
        omd_transform_light_vertices_indexed_002E1E98(a, h, s, c);
    }
    {
    u8 *q0 = D_005770F0;
    u8 *q1;
    {
        register u64 k4 asm("$4") = 0x4000000000008001ULL;
        register u64 k3 asm("$3") = 0x70000005;
        register u64 k5 asm("$5") = 0xEEEEEEEE;
        register u64 k6 asm("$6") = 6;
        *(u64 *)(s + 0x110) = k4;
        *(u64 *)(s + 0x100) = k3;
        *(u64 *)(s + 0x118) = k5;
        *(u64 *)(s + 0x128) = k6;
        *(u64 *)(s + 0x108) = 0;
    }
    q1 = D_005771A0;
    p = a + *(s32 *)(a + 4);
    x394 = *(u32 *)(s + 0x394);
    x390 = *(u32 *)(s + 0x390);
    {
        register s32 v asm("$3");
        if (*(s16 *)(h + 8) != 0) {
            *(u32 *)(s + 0x130) = *(u8 *)(h + 8);
            v = *(u8 *)(h + 9);
        } else {
            *(u32 *)(s + 0x130) = *(u8 *)(a + 0x16);
            v = *(u8 *)(a + 0x17);
        }
        *(u32 *)(s + 0x134) = v;
    }
    {
        register u128 q asm("$2");
        register u32 f8 asm("$2");
        register u64 k42 asm("$3");
        f8 = *(u32 *)h;
        __asm__ volatile("" : "+r"(f8)); /* steering */
        k42 = 0x42;
        *(u64 *)(s + 0x138) = k42;
        if (f8 & 8) {
            q = *(u128 *)(q1 + 0x30);
        } else {
            q = *(u128 *)(q0 + 0x30);
        }
        *(u128 *)(s + 0x140) = q;
        __asm__("" : : : "memory"); /* steering */
    }
    if (*(u32 *)a & 4) {
        *(u64 *)(s + 0x150) = 0;
    } else {
        *(u64 *)(s + 0x150) = 5;
    }
    *(u64 *)(s + 0x158) = 8;
    }
    __asm__ volatile("lqc2 $vf27, 0x30(%0)\n\tlqc2 $vf28, 0x40(%0)\n\tlqc2 $vf29, 0x50(%0)" : : "r"(D_004055A0));
loop:
    switch (*(s8 *)(p + 1)) {
    case 0:
    case 1:
        *(u64 *)(s + 0x1F0) = 0x6005C00000008001ULL;
        *(u64 *)(s + 0x1F8) = 0x414141;
        scePrintf(D_00488C00, p);
        exit(1);
    case 0x10:
        {
            s32 a8 = *(s32 *)(p + 8);
            register u64 tag asm("$5") = 0x903DC00000008001ULL;
            register u32 hc asm("$4") = *(u16 *)(h + 0xC);
            register u64 regs asm("$6") = 0x412412412ULL;
            register u32 he asm("$3") = *(u16 *)(h + 0xE);
            *(u64 *)(s + 0x1F0) = tag;
            *(s32 *)(s + 0x120) = a8 + hc;
            *(u64 *)(s + 0x1F8) = regs;
            hc = *(s32 *)(p + 0xC);
            hc += he << 5;
            *(s32 *)(s + 0x124) = hc;
        }
        __asm__("" : : : "memory"); /* steering */
        {
            register f32 f asm("$f12") = (f32)*(u8 *)(p + 7);
            *(f32 *)(s2 + 0x2EC) = f;
        }
        __asm__("" : : : "memory"); /* steering */
        *(u32 *)(s2 + 0x2E0) = 0x43800000;
        *(u32 *)(s2 + 0x2E4) = 0x43800000;
        __asm__("" : : : "memory"); /* steering */
        *(u32 *)(s2 + 0x2E8) = 0x43800000;
        __asm__("" : : : "memory"); /* steering */
        {
            register s32 x10 asm("$19") = *(s32 *)(h + 0x10);
            register s32 x14 asm("$9") = *(s32 *)(h + 0x14);
            register u8 *tbl asm("$8") = D_00404B80;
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
                : "r"(s2), "r"(tbl)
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
            : : "r"(s2) : "$2", "$3", "$4", "$5", "$6", "memory");
        {
            register s32 *g asm("$4") = D_00577270;
            n = *(s16 *)(p + 2);
            g[1] += n;
        }
        p += 0x20;
        if (*(u32 *)h & 0x20) {
            /* hand-written vector renderer block */
            __asm__ volatile(
                ".set noreorder\n\t"
                ".set noat\n\t"
                "sq $16, 0x3F0(%2)\n\t"
                "sq $17, 0x3E0(%2)\n\t"
                "sq $18, 0x3D0(%2)\n\t"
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
                ".set noreorder\n\t"
                "qmtc2.ni $3, $vf20\n\t"
                ".set noreorder\n\t"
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
                "dsll $2, $2, 5\n\t"
                "dsll $3, $3, 5\n\t"
                "dsll $4, $4, 5\n\t"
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
                "lqc2 $vf1, 0x2E0(%2)\n\t"
                "lqc2 $vf2, 0x2E0(%2)\n\t"
                "lqc2 $vf3, 0x2E0(%2)\n\t"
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
                "lw $2, 0x8(%0)\n\t"
                "lw $3, 0xC(%0)\n\t"
                "lw $4, 0x10(%0)\n\t"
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
                "lqc2 $vf1, 0x3A0(%2)\n\t"
                ".word 0x4A417BE8\n\t" /* vadd.z $vf15, $vf15, $vf1 */
                ".word 0x4A418428\n\t" /* vadd.z $vf16, $vf16, $vf1 */
                ".word 0x4A418C68\n\t" /* vadd.z $vf17, $vf17, $vf1 */
                ".word 0x4BEF797D\n\t" /* vftoi4.xyzw $vf15, $vf15 */
                ".word 0x4BF0817D\n\t" /* vftoi4.xyzw $vf16, $vf16 */
                ".word 0x4BF1897D\n\t" /* vftoi4.xyzw $vf17, $vf17 */
                "sqc2 $vf15, 0x20($15)\n\t"
                "sqc2 $vf16, 0x50($15)\n\t"
                "sqc2 $vf17, 0x80($15)\n\t"
                "lhu $2, 0x0(%0)\n\t"
                "lhu $3, 0x2(%0)\n\t"
                "lhu $4, 0x4(%0)\n\t"
                "dsll $2, $2, 5\n\t"
                "dsll $3, $3, 5\n\t"
                "dsll $4, $4, 5\n\t"
                "add $2, $2, $17\n\t"
                "add $3, $3, $17\n\t"
                "add $4, $4, $17\n\t"
                "lw $2, 0x1C($2)\n\t"
                "lw $3, 0x1C($3)\n\t"
                "lw $4, 0x1C($4)\n\t"
                "sw $2, 0x2C($15)\n\t"
                "sw $3, 0x5C($15)\n\t"
                "sw $4, 0x8C($15)\n\t"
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
                "lq $18, 0x3D0(%2)\n\t"
                "lq $17, 0x3E0(%2)\n\t"
                "lq $16, 0x3F0(%2)\n\t"
                ".set at\n\t"
                ".set reorder"
            : "+r"(p), "+r"(n)
            : "r"(s2), "r"(x394), "r"(x390) /* x390 is not used by this block: it only keeps $23 live, as in the original */
            : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$16", "$17", "$18", "memory");
        } else {
            /* hand-written vector renderer block, textured */
            __asm__ volatile(
                ".set noreorder\n\t"
                ".set noat\n\t"
                "sq $16, 0x3F0(%2)\n\t"
                "sq $17, 0x3E0(%2)\n\t"
                "sq $18, 0x3D0(%2)\n\t"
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
                ".set noreorder\n\t"
                "qmtc2.ni $3, $vf20\n\t"
                ".set noreorder\n\t"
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
                "dsll $2, $2, 5\n\t"
                "dsll $3, $3, 5\n\t"
                "dsll $4, $4, 5\n\t"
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
                "lhu $2, 0x14(%0)\n\t"
                "lhu $3, 0x16(%0)\n\t"
                "lhu $4, 0x18(%0)\n\t"
                "dsll $2, $2, 4\n\t"
                "dsll $3, $3, 4\n\t"
                "dsll $4, $4, 4\n\t"
                "add $2, $2, %4\n\t"
                "add $3, $3, %4\n\t"
                "add $4, $4, %4\n\t"
                "lqc2 $vf22, 0x0($2)\n\t"
                "lqc2 $vf23, 0x0($3)\n\t"
                "lqc2 $vf24, 0x0($4)\n\t"
                "lqc2 $vf1, 0x2E0(%2)\n\t"
                "lqc2 $vf2, 0x2E0(%2)\n\t"
                "lqc2 $vf3, 0x2E0(%2)\n\t"
                "lqc2 $vf9, 0x370(%2)\n\t"
                "lqc2 $vf10, 0x350(%2)\n\t"
                ".word 0x4BD6086A\n\t" /* vmul.xyz $vf1, $vf1, $vf22 */
                ".word 0x4BD710AA\n\t" /* vmul.xyz $vf2, $vf2, $vf23 */
                ".word 0x4BD818EA\n\t" /* vmul.xyz $vf3, $vf3, $vf24 */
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
                "lw $2, 0x8(%0)\n\t"
                "lw $3, 0xC(%0)\n\t"
                "lw $4, 0x10(%0)\n\t"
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
                "lqc2 $vf1, 0x3A0(%2)\n\t"
                ".word 0x4A417BE8\n\t" /* vadd.z $vf15, $vf15, $vf1 */
                ".word 0x4A418428\n\t" /* vadd.z $vf16, $vf16, $vf1 */
                ".word 0x4A418C68\n\t" /* vadd.z $vf17, $vf17, $vf1 */
                ".word 0x4BEF797D\n\t" /* vftoi4.xyzw $vf15, $vf15 */
                ".word 0x4BF0817D\n\t" /* vftoi4.xyzw $vf16, $vf16 */
                ".word 0x4BF1897D\n\t" /* vftoi4.xyzw $vf17, $vf17 */
                "sqc2 $vf15, 0x20($15)\n\t"
                "sqc2 $vf16, 0x50($15)\n\t"
                "sqc2 $vf17, 0x80($15)\n\t"
                "lhu $2, 0x0(%0)\n\t"
                "lhu $3, 0x2(%0)\n\t"
                "lhu $4, 0x4(%0)\n\t"
                "dsll $2, $2, 5\n\t"
                "dsll $3, $3, 5\n\t"
                "dsll $4, $4, 5\n\t"
                "add $2, $2, $17\n\t"
                "add $3, $3, $17\n\t"
                "add $4, $4, $17\n\t"
                "lw $2, 0x1C($2)\n\t"
                "lw $3, 0x1C($3)\n\t"
                "lw $4, 0x1C($4)\n\t"
                "sw $2, 0x2C($15)\n\t"
                "sw $3, 0x5C($15)\n\t"
                "sw $4, 0x8C($15)\n\t"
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
                "lq $18, 0x3D0(%2)\n\t"
                "lq $17, 0x3E0(%2)\n\t"
                "lq $16, 0x3F0(%2)\n\t"
                ".set at\n\t"
                ".set reorder"
            : "+r"(p), "+r"(n)
            : "r"(s2), "r"(x394), "r"(x390)
            : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$16", "$17", "$18", "memory");
        }
        goto loop;
    default:
        goto done;
    }
done:
    D_00577270[4] += *(s32 *)(s + 0x1E0);
    D_00577270[3] += *(s32 *)(s + 0x1E4);
wait:
    if (*(volatile u32 *)0x1000A000 & 0x100) goto wait;
    {
        s32 idx = D_00405174;
        idx--;
        D_00405174 = idx;
    }
    return *(s32 *)(s + 0x334);
}

extern u8 D_00488C30[];
void omd_calc_bounds_002C13B0();

void omd_shatter_init_002DA1D0(u8 *obj, u8 *st, s32 a2, s32 a3, s32 t0, void *t1, s32 t2) {
    f32 m[16];
    u8 *p;
    u8 *ent;
    u8 *q;
    u8 *base;
    u16 *e;
    u8 *h;
    s32 i;
    s32 j;
    s32 n;
    f32 *a;
    f32 x;
    f32 y;
    f32 z;
    s32 k;

    *(s32 *)(st + 0x10) = a2;
    *(s32 *)(st + 0x14) = a3;
    *(s32 *)(st + 4) = 0;
    *(u8 **)(st + 8) = obj;
    st[0x18] = t0;
    *(s16 *)st = 0;
    *(u8 **)(st + 0xC) = st + 0x40;
    *(s16 *)(st + 2) = t2;
    ((s32 (*)(u8 *, void *, u8 *, u8 *))omd_calc_bounds_002C13B0)(obj, t1, st + 0x20, st + 0x30);
    ent = obj + 0x10;
    p = *(u8 **)(st + 0xC);
    for (i = 0; i < *(u16 *)(obj + 4); i++, ent += 0x10) {
        mat_mul_002BDDB8(m, t1, *(void **)(ent + 4));
        __asm__ volatile("lqc2 $vf16, 0x0(%0)\n\tlqc2 $vf17, 0x10(%0)\n\tlqc2 $vf18, 0x20(%0)\n\tlqc2 $vf19, 0x30(%0)" : : "r"(m));
        h = *(u8 **)ent;
        q = h + 0x20;
        base = (u8 *)(*(s32 *)(h + 8) + (s32)h);
        while ((s8)q[1] != -1) {
            if ((s8)q[1] != 0x10) {
                scePrintf(D_00488C30);
                exit(1);
            }
            n = *(s16 *)(q + 2);
            e = (u16 *)(q + 0x20);
            if (*(s32 *)(st + 4) + n >= 0x1000) {
                e = (u16 *)((u8 *)e + n * 0x1C);
            } else {
                *(s32 *)(st + 4) += n;
                for (j = 0; j < *(s16 *)(q + 2); j++) {
                    p[0] = 0;
                    p[1] = 0;
                    p[2] = 0;
                    p[3] = rand_int_rand0_002BBB58(*(s32 *)(st + 0x10));
                    *(f32 *)(p + 0x14) = 1.0f;
                    *(f32 *)(p + 0xC) = rand_float_signed_002BBBA0(0.2f);
                    *(s32 *)(p + 8) = 0;
                    *(s8 *)(p + 4) = -16;
                    if (t0 < rand_int_rand0_002BBB58(0x63)) {
                        p[0] |= 0x10;
                    }
                    k = e[0];
                    a = (f32 *)(base + k * 16);
                    x = a[0];
                    y = a[1];
                    z = a[2];
                    k = e[1];
                    a = (f32 *)(base + k * 16);
                    {
                        /* pinned only to reproduce the original register choice */
                        register f32 ax asm("$f1") = a[0];
                        register f32 ay asm("$f2") = a[1];
                        x += ax;
                        y += ay;
                    }
                    z += a[2];
                    k = e[2];
                    a = (f32 *)(base + k * 16);
                    x += a[0];
                    y += a[1];
                    z += a[2];
                    z /= 3.0f;
                    x /= 3.0f;
                    y /= 3.0f;
                    *(f32 *)(p + 0x28) = z;
                    *(f32 *)(p + 0x20) = x;
                    *(f32 *)(p + 0x24) = y;
                    __asm__ volatile("lqc2 $vf24, 0x20(%0)\n\t.word 0x4BF881BC /* vmulax.xyzw ACC, $vf16, $vf24x */\n\t.word 0x4BF888BD /* vmadday.xyzw ACC, $vf17, $vf24y */\n\t.word 0x4BF890BE /* vmaddaz.xyzw ACC, $vf18, $vf24z */\n\t.word 0x4BE09F0B /* vmaddw.xyzw $vf28, $vf19, $vf0w */\n\tsqc2 $vf28, 0x20(%0)" : : "r"(p) : "memory");
                    e = (u16 *)((u8 *)e + 0x1C);
                    p += 0x30;
                }
            }
            q = (u8 *)e;
        }
    }
}

typedef struct {
    u8 flags;
    s8 count;
    u8 pad2;
    s8 delay;
    s8 pos;
    u8 pad5[3];
    f32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
    u8 pad18[0xC];
    f32 unk24;
    u8 pad28[8];
} Line_002DA488;

typedef struct {
    u16 unk0;
    u16 flags;
    s32 num;
    u8 pad8[0xC];
    s32 len;
    u8 pad18[0xC];
    f32 unk24;
    u8 pad28[0xC];
    f32 unk34;
    u8 pad38[8];
    Line_002DA488 line[1];
} Wipe_002DA488;

typedef struct { s8 c; } Cnt_002DA488;

void omd_shatter_update_002DA488(s32 arg0, s32 arg1, f32 a, f32 b) {
    Wipe_002DA488 *w = (Wipe_002DA488 *)arg0;
    f32 lim = w->unk34 - (w->unk34 - w->unk24) * b;
    Line_002DA488 *l = w->line;
    s32 i;
    s32 n = w->len;
    s32 half = n / 2;
    f32 fh = (f32)n * 0.5f;

    for (i = 0; i < w->num; i++, l++) {
        if (l->flags & 0x10) continue;
        if ((w->flags & 2) && l->unk24 < lim) continue;
        if ((w->flags & 4) && lim < l->unk24) continue;
        if (l->delay != 0) {
            if (arg1 == 0) l->delay = (u8)l->delay - 1;
        } else {
            Cnt_002DA488 v;
            s32 k;
            v.c = l->count;
            if (n >= l->count && arg1 == 0) {
                l->count = v.c + 1;
                v.c = l->count;
            }
            k = *(s8 *)&v;
            if (k <= half) {
                if (!(w->flags & 1)) {
                    l->unk14 = (f32)(half - k) / fh + 0.1f;
                } else {
                    l->unk14 = (f32)k / fh + 0.1f;
                }
                l->flags |= 1;
                l->unk10 = a * l->unkC + a;
                l->pos = v.c * (0xF0 / half);
            } else if (k <= n) {
                k -= half;
                l->pos = -0x10 - k * (0xF0 / half);
                if (!(w->flags & 1)) {
                    l->unk14 = (f32)k * (0.1f / fh);
                } else {
                    l->unk14 = (f32)k * (0.1f / fh) + 1.0f;
                }
                l->flags |= 1;
                l->unk10 = a * l->unkC + a;
            }
            if (v.c >= n) {
                l->flags = 2;
                l->unk8 = 1.0f;
            }
        }
    }
}

typedef struct {
    s32 x0;
    u8 pad4[0xE];
    u16 x12;
    u16 x14;
    u8 pad16[0xA];
} Loc_002DA6E0;

typedef struct {
    u8 pad0[4];
    s32 x4;
    u8 pad8[0x14];
    u8 *x1C;
    u8 pad20[0x1C];
    u8 *x3C;
    u8 pad40[0xC];
    u8 x4C;
    u8 x4D;
} Obj_002DA6E0;

u8 *md_setup_draw_work_002C0AA0(u8 *, u8 *, u8 *);
void mat_project_float_002BE068(void *, void *, void *);
extern u8 D_004055A0[];
extern u128 D_00405790[];

void omd_shatter_draw_streaks_002DA6E0(Obj_002DA6E0 *a, u8 *b, u8 *c, u8 *d, u8 *e) {
    f32 m[16];
    Loc_002DA6E0 loc;
    u8 *w;
    u8 *src;
    u8 *dst;
    s32 i;
    s32 n;

    w = (u8 *)op_spr_alloc(0x1800);
    /* the two volatile casts only keep the original store order */
    *(volatile s32 *)&loc.x0 = 0;
    loc.x14 = loc.x12 = *(volatile u16 *)(b + 4);
    a = ((Obj_002DA6E0 *(*)(Loc_002DA6E0 *, Obj_002DA6E0 *, u8 *))md_setup_draw_work_002C0AA0)(&loc, a, w);
    {
        s32 u = a->x4;
        s32 t = u + *(s32 *)(b + 4) * 16;
        s32 m2;
        *(s32 *)(w + 0x394) = u;
        *(s32 *)(w + 0x390) = t;
        m2 = *(s32 *)(b + 4);
        a->x4D = 0x80;
        a->x4C = 0;
        a->x3C = (u8 *)(m2 * 16 + t);
    }
    __asm__("" : : : "memory"); /* empty barrier, only to reproduce the original scheduling */
    mat_mul_002BDDB8(m, e, d);
    *(u128 *)w = *(u128 *)c;
    __asm__("" : : : "memory"); /* empty barrier, only to reproduce the original scheduling */
    mat_project_float_002BE068(w + 0x10, m, w);
    src = b + 0x40;
    dst = a->x3C;
    n = *(s32 *)(b + 4);
    for (i = 0; i < n; i++, src += 0x30, dst += 0x10) {
        __asm__ volatile(
            "lqc2 $vf16, 0x0(%2)\n\t"
            "lqc2 $vf1, 0x20(%1)\n\t"
            ".word 0x4BF008AC /* vsub.xyzw $vf2, $vf1, $vf16 */\n\t"
            ".word 0x4BC210EA /* vmul.xyz $vf3, $vf2, $vf2 */\n\t"
            ".word 0x4B0318C1 /* vaddy.x $vf3, $vf3, $vf3y */\n\t"
            ".word 0x4B0318C2 /* vaddz.x $vf3, $vf3, $vf3z */\n\t"
            ".word 0x4A0303BD /* vsqrt Q, $vf3x */\n\t"
            "vwaitq\n\t"
            ".word 0x4B0000E0 /* vaddq.x $vf3, $vf0, Q */\n\t"
            ".word 0x4A6303BC /* vdiv Q, $vf0w, $vf3x */\n\t"
            "vwaitq\n\t"
            ".word 0x4BC0109C /* vmulq.xyz $vf2, $vf2, Q */\n\t"
            "sqc2 $vf2, 0x0(%0)"
            : : "r"(dst), "r"(src), "r"(w) : "memory", "$16", "$17", "$18");
        /* $16-$18 are not used by the block: clobbered only to reproduce the original allocation */
    }
    omd_light_vertices_002E1CD8((u8 *)&loc, (u8 *)a, w, 0);
    *(u64 *)(w + 0x1F0) = 0xC026400000008001ULL;
    {
        /* pinned only to reproduce the original register */
        register u64 k asm("$8") = 0x414141414141ULL;
        *(u64 *)(w + 0x1F8) = k;
    }
    __asm__ volatile(
        ".set noreorder\n\t"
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
        "lw $2, 0x1C(%1)\n\t"
        "pextlb $2, $0, $2\n\t"
        "pextlh $2, $0, $2\n\t"
        "qmtc2.ni $2, $vf31\n\t"
        ".set noreorder\n\t"
        ".word 0x4BFFF93C\n\t" /* vitof0.xyzw $vf31, $vf31 */
        "sqc2 $vf31, 0x370(%0)\n\t"
        ".set reorder"
        : : "r"(w), "r"(a) : "$2", "$3", "memory");
    /* The block above also writes $4-$6. They are left off its clobber list on purpose: with them listed,
       the tangent loop below gets other registers. Nothing is live in them across the block. */
    {
        s32 n = 0x100;
        s32 j;
        for (j = 0; j < 8; n += 0x200, j++) {
            ((f32 *)(w + 0x410))[j] = D_00405C20[n] / D_00405C20[(n + 0x400) & 0xFFF];
        }
    }
    __asm__ volatile(
        ".set noreorder\n\t"
        "lqc2 $vf27, 0x30(%0)\n\t"
        "lqc2 $vf28, 0x40(%0)\n\t"
        "lqc2 $vf29, 0x50(%0)\n\t"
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
        "lqc2 $vf8, %1\n\t"
        "lqc2 $vf9, %2\n\t"
        "lqc2 $vf10, %3\n\t"
        "lqc2 $vf11, %4\n\t"
        ".set reorder"
        : : "r"(D_004055A0), "m"(*(u128 *)&m[0]), "m"(*(u128 *)&m[4]), "m"(*(u128 *)&m[8]), "m"(*(u128 *)&m[12]) : "$2", "$3", "$4", "$5", "$6", "$7");
    __asm__("" : : : "memory"); /* empty barrier, only to reproduce the original scheduling */
    __asm__ volatile(
        ".set noreorder\n\t"
        "addi $8, %1, 0x40\n\t"
        "lqc2 $vf17, 0x0(%0)\n\t"
        "lqc2 $vf18, 0x10(%0)\n\t"
        ".word 0x4BF7897D\n\t" /* vftoi4.xyzw $vf23, $vf17 */
        "lw $9, 0x4(%1)\n\t"
        "lw $10, 0x390(%0)\n\t"
        "ori $11, $0, 0x8000\n\t"
        "pextlw $11, $11, $11\n\t"
        "daddu $13, $0, $0\n\t"
        "1:\n\t"
        "beqz $9, 11f\n\t"
        "addi $13, $13, 0x1\n\t"
        "andi $13, $13, 0x1\n\t"
        "lq $2, 0x1F0(%0)\n\t"
        "sll $3, $13, 11\n\t"
        "add $15, %0, $3\n\t"
        "addi $15, $15, 0x820\n\t"
        "sq $2, -0x10($15)\n\t"
        "daddu $14, $0, $0\n\t"
        "2:\n\t"
        "lb $2, 0x0($8)\n\t"
        "andi $3, $2, 0x10\n\t"
        "bnez $3, 7f\n\t"
        "andi $3, $2, 0x1\n\t"
        "beqz $3, 7f\n\t"
        "lqc2 $vf15, 0x20($8)\n\t"
        ".word 0x4BF178AC\n\t" /* vsub.xyzw $vf2, $vf15, $vf17 */
        ".word 0x4BC210EA\n\t" /* vmul.xyz $vf3, $vf2, $vf2 */
        ".word 0x4B0318C1\n\t" /* vaddy.x $vf3, $vf3, $vf3y */
        ".word 0x4B0318C2\n\t" /* vaddz.x $vf3, $vf3, $vf3z */
        ".word 0x4A0303BD\n\t"
        "vwaitq\n\t"
        ".word 0x4B0000E0\n\t" /* vaddq.x $vf3, $vf0, Q */
        ".word 0x4A6303BC\n\t" /* vdiv Q, $vf0w, $vf3x */
        "vwaitq\n\t"
        ".word 0x4BC0109C\n\t" /* vmulq.xyz $vf2, $vf2, Q */
        "lqc2 $vf5, 0x10($8)\n\t"
        ".word 0x4A852958\n\t" /* vmulx.y $vf5, $vf5, $vf5x */
        ".word 0x4BC51119\n\t" /* vmuly.xyz $vf4, $vf2, $vf5y */
        ".word 0x4BCF2428\n\t" /* vadd.xyz $vf16, $vf4, $vf15 */
        ".word 0x4BEF41BC\n\t" /* vmulax.xyzw ACC, $vf8, $vf15x */
        ".word 0x4BEF48BD\n\t" /* vmadday.xyzw ACC, $vf9, $vf15y */
        ".word 0x4BEF50BE\n\t" /* vmaddaz.xyzw ACC, $vf10, $vf15z */
        ".word 0x4BE05BCB\n\t" /* vmaddw.xyzw $vf15, $vf11, $vf0w */
        ".word 0x4BEF03BC\n\t" /* vdiv Q, $vf0w, $vf15w */
        "vwaitq\n\t"
        ".word 0x4BC07BDC\n\t" /* vmulq.xyz $vf15, $vf15, Q */
        ".word 0x4BF041BC\n\t" /* vmulax.xyzw ACC, $vf8, $vf16x */
        ".word 0x4BF048BD\n\t" /* vmadday.xyzw ACC, $vf9, $vf16y */
        ".word 0x4BF050BE\n\t" /* vmaddaz.xyzw ACC, $vf10, $vf16z */
        ".word 0x4BE05C0B\n\t" /* vmaddw.xyzw $vf16, $vf11, $vf0w */
        ".word 0x4BF003BC\n\t" /* vdiv Q, $vf0w, $vf16w */
        "vwaitq\n\t"
        ".word 0x4BC0841C\n\t" /* vmulq.xyz $vf16, $vf16, Q */
        ".word 0x4BDB786C\n\t" /* vsub.xyz $vf1, $vf15, $vf27 */
        ".word 0x4BDB80AC\n\t" /* vsub.xyz $vf2, $vf16, $vf27 */
        ".word 0x4BC2096B\n\t" /* vmax.xyz $vf5, $vf1, $vf2 */
        ".word 0x4BC209AF\n\t" /* vmini.xyz $vf6, $vf1, $vf2 */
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
        "bnez $4, 7f\n\t"
        "vnop\n\t"
        "vnop\n\t"
        "vnop\n\t"
        "vnop\n\t"
        "cfc2.ni $4, $vi18\n\t"
        ".set noreorder\n\t"
        "and $4, $4, $3\n\t"
        "bnez $4, 7f\n\t"
        "psubw $2, $2, $2\n\t"
        "lbu $3, 0x4($8)\n\t"
        "addiu $4, $0, 0x0\n\t"
        "sq $2, 0x0($15)\n\t"
        "sq $2, 0x40($15)\n\t"
        "sw $3, 0x4C($15)\n\t"
        "sq $2, 0x80($15)\n\t"
        "lqc2 $vf1, 0x0($10)\n\t"
        "lqc2 $vf2, 0x370(%0)\n\t"
        ".word 0x4BE20868\n\t" /* vadd.xyzw $vf1, $vf1, $vf2 */
        ".word 0x4BF4086F\n\t" /* vmini.xyzw $vf1, $vf1, $vf20 */
        ".word 0x4BF3086B\n\t" /* vmax.xyzw $vf1, $vf1, $vf19 */
        ".word 0x4BE1097C\n\t" /* vftoi0.xyzw $vf1, $vf1 */
        "sqc2 $vf1, 0x20($15)\n\t"
        "sqc2 $vf1, 0x60($15)\n\t"
        "sqc2 $vf1, 0xA0($15)\n\t"
        "sw $2, 0x2C($15)\n\t"
        "sw $4, 0x6C($15)\n\t"
        "sw $2, 0xAC($15)\n\t"
        ".word 0x4B8F806C\n\t" /* vsub.xy $vf1, $vf16, $vf15 */
        ".word 0x4A210BBC\n\t" /* vdiv Q, $vf1y, $vf1x */
        ".word 0x4B81097C\n\t" /* vftoi0.xy $vf1, $vf1 */
        "qmfc2.ni $2, $vf1\n\t"
        ".set noreorder\n\t"
        "sll $3, $2, 0\n\t"
        "vwaitq\n\t"
        ".word 0x4B0000A0\n\t" /* vaddq.x $vf2, $vf0, Q */
        ".word 0x4B0200AC\n\t" /* vsub.x $vf2, $vf0, $vf2 */
        "qmfc2.ni $4, $vf2\n\t"
        ".set noreorder\n\t"
        "mtc1 $4, $f12\n\t"
        ".set noreorder\n\t"
        "bgez $3, 4f\n\t"
        "nop\n\t"
        "bgez $2, 3f\n\t"
        "lwc1 $f13, 0x418(%0)\n\t"
        "addiu $4, $0, 0x2\n\t"
        "c.le.s $f12, $f13\n\t"
        "bc1t 6f\n\t"
        "lwc1 $f13, 0x41C(%0)\n\t"
        "addiu $4, $0, 0x3\n\t"
        "c.le.s $f12, $f13\n\t"
        "bc1t 6f\n\t"
        "nop\n\t"
        "b 6f\n\t"
        "addiu $4, $0, 0x4\n\t"
        "3:\n\t"
        "lwc1 $f13, 0x420(%0)\n\t"
        "addiu $4, $0, 0x4\n\t"
        "c.le.s $f12, $f13\n\t"
        "bc1t 6f\n\t"
        "lwc1 $f13, 0x424(%0)\n\t"
        "addiu $4, $0, 0x5\n\t"
        "c.le.s $f12, $f13\n\t"
        "bc1t 6f\n\t"
        "nop\n\t"
        "b 6f\n\t"
        "addiu $4, $0, 0x6\n\t"
        "4:\n\t"
        "nop\n\t"
        "bgez $2, 5f\n\t"
        "lwc1 $f13, 0x410(%0)\n\t"
        "addiu $4, $0, 0x0\n\t"
        "c.le.s $f12, $f13\n\t"
        "bc1t 6f\n\t"
        "lwc1 $f13, 0x414(%0)\n\t"
        "addiu $4, $0, 0x1\n\t"
        "c.le.s $f12, $f13\n\t"
        "bc1t 6f\n\t"
        "nop\n\t"
        "b 6f\n\t"
        "addiu $4, $0, 0x2\n\t"
        "5:\n\t"
        "lwc1 $f13, 0x428(%0)\n\t"
        "addiu $4, $0, 0x6\n\t"
        "c.le.s $f12, $f13\n\t"
        "bc1t 6f\n\t"
        "lwc1 $f13, 0x42C(%0)\n\t"
        "addiu $4, $0, 0x7\n\t"
        "c.le.s $f12, $f13\n\t"
        "bc1t 6f\n\t"
        "nop\n\t"
        "b 6f\n\t"
        "addiu $4, $0, 0x0\n\t"
        "6:\n\t"
        "sll $4, $4, 6\n\t"
        "add $4, $4, %2\n\t"
        ".word 0x4BEF797D\n\t" /* vftoi4.xyzw $vf15, $vf15 */
        ".word 0x4BF0817D\n\t" /* vftoi4.xyzw $vf16, $vf16 */
        "qmfc2.ni $2, $vf15\n\t"
        ".set noreorder\n\t"
        "qmfc2.ni $3, $vf16\n\t"
        ".set noreorder\n\t"
        "sq $2, 0x50($15)\n\t"
        "sq $3, 0x70($15)\n\t"
        "lq $5, 0x0($4)\n\t"
        "paddw $5, $5, $2\n\t"
        "sq $5, 0x10($15)\n\t"
        "lq $5, 0x20($4)\n\t"
        "paddw $5, $5, $3\n\t"
        "sq $5, 0x30($15)\n\t"
        "lq $5, 0x10($4)\n\t"
        "paddw $5, $5, $2\n\t"
        "sq $5, 0x90($15)\n\t"
        "lq $5, 0x30($4)\n\t"
        "paddw $5, $5, $3\n\t"
        "sq $5, 0xB0($15)\n\t"
        "ori $2, $0, 0x8000\n\t"
        "sw $2, 0x1C($15)\n\t"
        "sw $2, 0x3C($15)\n\t"
        "sw $0, 0x5C($15)\n\t"
        "sw $0, 0x7C($15)\n\t"
        "sw $0, 0x9C($15)\n\t"
        "sw $0, 0xBC($15)\n\t"
        "addi $15, $15, 0xC0\n\t"
        "addi $14, $14, 0x1\n\t"
        "7:\n\t"
        "addi $9, $9, -0x1\n\t"
        "addi $2, $14, -0x8\n\t"
        "addi $8, $8, 0x30\n\t"
        "addi $10, $10, 0x10\n\t"
        "bgez $2, 8f\n\t"
        "nop\n\t"
        "bgtz $9, 2b\n\t"
        "nop\n\t"
        "8:\n\t"
        "beqz $14, 1b\n\t"
        "sll $4, $13, 11\n\t"
        "add $4, %0, $4\n\t"
        "addi $4, $4, 0x800\n\t"
        "lui $2, (0x1000A000 >> 16)\n\t"
        "ori $2, $2, (0x1000A000 & 0xFFFF)\n\t"
        "9:\n\t"
        "lw $3, 0x0($2)\n\t"
        "nop\n\t"
        "nop\n\t"
        "nop\n\t"
        "nop\n\t"
        "andi $3, $3, 0x100\n\t"
        "bne $0, $3, 9b\n\t"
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
        "lui $5, (0x93800000 >> 16)\n\t"
        "or $4, $5, $4\n\t"
        "addiu $5, $0, -0x1\n\t"
        "lw $6, 0x30($2)\n\t"
        "bnel $6, $5, 10f\n\t"
        "sw $4, 0x30($2)\n\t"
        "10:\n\t"
        "lui $4, (0xFFFFFFF3 >> 16)\n\t"
        "ori $4, $4, (0xFFFFFFF3 & 0xFFFF)\n\t"
        "sw $0, 0x20($2)\n\t"
        "and $4, $4, $3\n\t"
        "ori $4, $4, 0x105\n\t"
        "sw $4, 0x0($2)\n\t"
        "b 1b\n\t"
        "nop\n\t"
        "11:\n\t"
        ".set reorder"
        : : "r"(w), "r"(b), "r"(D_00405790) : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$f12", "$f13", "memory");
    op_spr_free(0x1800);
}

s32 omd_get_const_30040_002DAD58(void) {
    return 0x30040;
}

void omd_calc_height_fade_down_002DAD68(u8 *a, u8 *b, u8 *c) {
    __asm__ volatile(
        ".set noreorder\n\t"
        "addiu $29, $29, -0x10\n\t"
        "daddu $15, %1, $0\n\t"
        "sd $16, 0x0($29)\n\t"
        "daddu $14, %2, $0\n\t"
        "daddu $16, %0, $0\n\t"
        "lui $13, (0x70003F00 >> 16)\n\t"
        "ori $13, $13, (0x70003F00 & 0xFFFF)\n\t"
        "lw $11, 0x400($14)\n\t"
        "lw $12, 0x404($14)\n\t"
        ".word 0x4BFC033C\n\t" /* vmove.xyzw $vf28, $vf0 */
        "lui $9, (0xFFFF0000 >> 16)\n\t"
        "dsrl32 $9, $9, 0\n\t"
        "lw $2, 0x2C($15)\n\t"
        "lqc2 $vf24, 0x0($2)\n\t"
        "lqc2 $vf25, 0x10($2)\n\t"
        "lqc2 $vf26, 0x20($2)\n\t"
        "lqc2 $vf27, 0x30($2)\n\t"
        "lhu $10, 0x12($16)\n\t"
        "lwu $8, 0x38($15)\n\t"
        "lwu $7, 0x394($14)\n\t"
        "lwc1 $f12, 0x414($14)\n\t"
        "lwc1 $f13, 0x420($14)\n\t"
        "lwc1 $f14, 0x428($14)\n\t"
        "mtc1 $0, $f0\n\t"
        "lui $2, (0x3F800000 >> 16)\n\t"
        ".set noreorder\n\t"
        "mtc1 $2, $f1\n\t"
        "lui $2, (0x43800000 >> 16)\n\t"
        ".set noreorder\n\t"
        "mtc1 $2, $f2\n\t"
        "lw $2, 0x20($15)\n\t"
        ".set noreorder\n\t"
        "sw $2, 0x44($15)\n\t"
        "blez $10, 5f\n\t"
        "nop\n\t"
        "1:\n\t"
        "lqc2 $vf28, 0x0($8)\n\t"
        ".word 0x4BFCC1BC\n\t" /* vmulax.xyzw ACC, $vf24, $vf28x */
        ".word 0x4BFCC8BD\n\t" /* vmadday.xyzw ACC, $vf25, $vf28y */
        ".word 0x4BFCD0BE\n\t" /* vmaddaz.xyzw ACC, $vf26, $vf28z */
        ".word 0x4BE0DFCB\n\t" /* vmaddw.xyzw $vf31, $vf27, $vf0w */
        "qmfc2.ni $2, $vf31\n\t"
        "dsra32 $2, $2, 0\n\t"
        "mtc1 $2, $f15\n\t"
        "c.le.s $f15, $f12\n\t"
        ".set noreorder\n\t"
        "bc1f 2f\n\t"
        "nop\n\t"
        "mov.s $f15, $f0\n\t"
        "mov.s $f16, $f0\n\t"
        "b 4f\n\t"
        "nop\n\t"
        "2:\n\t"
        "sub.s $f15, $f15, $f12\n\t"
        "mul.s $f15, $f15, $f13\n\t"
        "c.le.s $f15, $f1\n\t"
        "bc1t 3f\n\t"
        "nop\n\t"
        "mov.s $f15, $f1\n\t"
        "3:\n\t"
        "mul.s $f16, $f15, $f2\n\t"
        "4:\n\t"
        "swc1 $f15, 0x0($11)\n\t"
        "swc1 $f16, 0x4($11)\n\t"
        "addi $10, $10, -0x1\n\t"
        "addiu $8, $8, 0x10\n\t"
        "addiu $11, $11, 0x10\n\t"
        "bgtz $10, 1b\n\t"
        "nop\n\t"
        "5:\n\t"
        ".set reorder\n\t"
        "ld $16, 0x0($29)\n\t"
        "addiu $29, $29, 0x10\n\t"
        : 
        : "r"(a), "r"(b), "r"(c)
        : "$2", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$f0", "$f1", "$f2", "$f12", "$f13", "$f14", "memory");
}

void omd_calc_height_fade_up_002DAE68(u8 *a, u8 *b, u8 *c) {
    __asm__ volatile(
        ".set noreorder\n\t"
        "addiu $29, $29, -0x10\n\t"
        "daddu $15, %1, $0\n\t"
        "sd $16, 0x0($29)\n\t"
        "daddu $14, %2, $0\n\t"
        "daddu $16, %0, $0\n\t"
        "lui $13, (0x70003F00 >> 16)\n\t"
        "ori $13, $13, (0x70003F00 & 0xFFFF)\n\t"
        "lw $11, 0x400($14)\n\t"
        "lw $12, 0x404($14)\n\t"
        ".word 0x4BFC033C\n\t" /* vmove.xyzw $vf28, $vf0 */
        "lui $9, (0xFFFF0000 >> 16)\n\t"
        "dsrl32 $9, $9, 0\n\t"
        "lw $2, 0x2C($15)\n\t"
        "lqc2 $vf24, 0x0($2)\n\t"
        "lqc2 $vf25, 0x10($2)\n\t"
        "lqc2 $vf26, 0x20($2)\n\t"
        "lqc2 $vf27, 0x30($2)\n\t"
        "lhu $10, 0x12($16)\n\t"
        "lwu $8, 0x38($15)\n\t"
        "lwu $7, 0x394($14)\n\t"
        "lwc1 $f12, 0x414($14)\n\t"
        "lwc1 $f13, 0x420($14)\n\t"
        "lwc1 $f14, 0x428($14)\n\t"
        "mtc1 $0, $f0\n\t"
        "lui $2, (0x3F800000 >> 16)\n\t"
        ".set noreorder\n\t"
        "mtc1 $2, $f1\n\t"
        "lui $2, (0x43800000 >> 16)\n\t"
        ".set noreorder\n\t"
        "mtc1 $2, $f2\n\t"
        "lw $2, 0x20($15)\n\t"
        ".set noreorder\n\t"
        "sw $2, 0x44($15)\n\t"
        "blez $10, 5f\n\t"
        "nop\n\t"
        "1:\n\t"
        "lqc2 $vf28, 0x0($8)\n\t"
        ".word 0x4BFCC1BC\n\t" /* vmulax.xyzw ACC, $vf24, $vf28x */
        ".word 0x4BFCC8BD\n\t" /* vmadday.xyzw ACC, $vf25, $vf28y */
        ".word 0x4BFCD0BE\n\t" /* vmaddaz.xyzw ACC, $vf26, $vf28z */
        ".word 0x4BE0DFCB\n\t" /* vmaddw.xyzw $vf31, $vf27, $vf0w */
        "qmfc2.ni $2, $vf31\n\t"
        "dsra32 $2, $2, 0\n\t"
        "mtc1 $2, $f15\n\t"
        "c.le.s $f15, $f12\n\t"
        ".set noreorder\n\t"
        "bc1f 3f\n\t"
        "nop\n\t"
        "sub.s $f15, $f12, $f15\n\t"
        "mul.s $f15, $f15, $f13\n\t"
        "c.le.s $f15, $f1\n\t"
        "bc1t 2f\n\t"
        "nop\n\t"
        "mov.s $f15, $f1\n\t"
        "2:\n\t"
        "mul.s $f16, $f15, $f2\n\t"
        "b 4f\n\t"
        "nop\n\t"
        "3:\n\t"
        "mov.s $f15, $f0\n\t"
        "mov.s $f16, $f0\n\t"
        "4:\n\t"
        "swc1 $f15, 0x0($11)\n\t"
        "swc1 $f16, 0x4($11)\n\t"
        "addi $10, $10, -0x1\n\t"
        "addiu $8, $8, 0x10\n\t"
        "addiu $11, $11, 0x10\n\t"
        "bgtz $10, 1b\n\t"
        "nop\n\t"
        "5:\n\t"
        ".set reorder\n\t"
        "ld $16, 0x0($29)\n\t"
        "addiu $29, $29, 0x10\n\t"
        : 
        : "r"(a), "r"(b), "r"(c)
        : "$2", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$f0", "$f1", "$f2", "$f12", "$f13", "$f14", "memory");
}

void omd_calc_height_fade_band_002DAF68(u8 *a, u8 *b, u8 *c) {
    __asm__ volatile(
        ".set noreorder\n\t"
        "addiu $29, $29, -0x10\n\t"
        "daddu $15, %1, $0\n\t"
        "sd $16, 0x0($29)\n\t"
        "daddu $14, %2, $0\n\t"
        "daddu $16, %0, $0\n\t"
        "lui $13, (0x70003F00 >> 16)\n\t"
        "ori $13, $13, (0x70003F00 & 0xFFFF)\n\t"
        "lw $11, 0x400($14)\n\t"
        "lw $12, 0x404($14)\n\t"
        ".word 0x4BFC033C\n\t" /* vmove.xyzw $vf28, $vf0 */
        "lui $9, (0xFFFF0000 >> 16)\n\t"
        "dsrl32 $9, $9, 0\n\t"
        "lw $2, 0x2C($15)\n\t"
        "lqc2 $vf24, 0x0($2)\n\t"
        "lqc2 $vf25, 0x10($2)\n\t"
        "lqc2 $vf26, 0x20($2)\n\t"
        "lqc2 $vf27, 0x30($2)\n\t"
        "lhu $10, 0x12($16)\n\t"
        "lwu $8, 0x38($15)\n\t"
        "lwu $7, 0x394($14)\n\t"
        "lwc1 $f12, 0x414($14)\n\t"
        "lwc1 $f13, 0x420($14)\n\t"
        "lwc1 $f14, 0x428($14)\n\t"
        "lwc1 $f17, 0x430($14)\n\t"
        "mtc1 $0, $f0\n\t"
        "lui $2, (0x3F800000 >> 16)\n\t"
        ".set noreorder\n\t"
        "mtc1 $2, $f1\n\t"
        "lui $2, (0x43800000 >> 16)\n\t"
        ".set noreorder\n\t"
        "mtc1 $2, $f2\n\t"
        "lw $2, 0x20($15)\n\t"
        ".set noreorder\n\t"
        "sw $2, 0x44($15)\n\t"
        "blez $10, 7f\n\t"
        "nop\n\t"
        "1:\n\t"
        "lqc2 $vf28, 0x0($8)\n\t"
        ".word 0x4BFCC1BC\n\t" /* vmulax.xyzw ACC, $vf24, $vf28x */
        ".word 0x4BFCC8BD\n\t" /* vmadday.xyzw ACC, $vf25, $vf28y */
        ".word 0x4BFCD0BE\n\t" /* vmaddaz.xyzw ACC, $vf26, $vf28z */
        ".word 0x4BE0DFCB\n\t" /* vmaddw.xyzw $vf31, $vf27, $vf0w */
        "qmfc2.ni $2, $vf31\n\t"
        "dsra32 $2, $2, 0\n\t"
        "mtc1 $2, $f15\n\t"
        "add.s $f18, $f12, $f17\n\t"
        ".set noreorder\n\t"
        "c.le.s $f15, $f18\n\t"
        "bc1f 4f\n\t"
        "nop\n\t"
        "sub.s $f18, $f12, $f17\n\t"
        "c.le.s $f15, $f18\n\t"
        "bc1t 2f\n\t"
        "nop\n\t"
        "mov.s $f15, $f1\n\t"
        "b 6f\n\t"
        "mov.s $f16, $f2\n\t"
        "2:\n\t"
        "sub.s $f15, $f18, $f15\n\t"
        "mul.s $f15, $f15, $f13\n\t"
        "c.le.s $f15, $f1\n\t"
        "bc1t 3f\n\t"
        "nop\n\t"
        "mov.s $f15, $f1\n\t"
        "3:\n\t"
        "sub.s $f15, $f1, $f15\n\t"
        "mul.s $f16, $f15, $f2\n\t"
        "b 6f\n\t"
        "nop\n\t"
        "4:\n\t"
        "sub.s $f15, $f15, $f18\n\t"
        "mul.s $f15, $f15, $f13\n\t"
        "c.le.s $f15, $f1\n\t"
        "bc1t 5f\n\t"
        "nop\n\t"
        "mov.s $f15, $f1\n\t"
        "5:\n\t"
        "sub.s $f15, $f1, $f15\n\t"
        "mul.s $f16, $f15, $f2\n\t"
        "6:\n\t"
        "swc1 $f15, 0x0($11)\n\t"
        "swc1 $f16, 0x4($11)\n\t"
        "addi $10, $10, -0x1\n\t"
        "addiu $8, $8, 0x10\n\t"
        "addiu $11, $11, 0x10\n\t"
        "bgtz $10, 1b\n\t"
        "nop\n\t"
        "7:\n\t"
        ".set reorder\n\t"
        "ld $16, 0x0($29)\n\t"
        "addiu $29, $29, 0x10\n\t"
        : 
        : "r"(a), "r"(b), "r"(c)
        : "$2", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$f0", "$f1", "$f2", "$f12", "$f13", "$f14", "$f17", "$f18", "memory");
}

extern u8 D_004055A0[];
extern u8 D_00404B80[];

/* The register pins, empty asms and the $23 clobber below only reproduce the original
 * register allocation and scheduling. */
void omd_shatter_draw_002DB0A8(s32 o0, s32 b, s32 c0, s32 d, s32 e0, s32 f0, s32 g0) {
    s32 o = o0;
    register s32 c asm("$22") = c0;
    s32 e = e0;
    register s32 f asm("$18") = f0;
    register s32 g asm("$16") = g0;
    u8 pad[0x20];
    register u8 *w asm("$19");
    u8 *t;
    s32 v;
    register s32 q asm("$24");

    __asm__("" : : : "memory"); /* steering */

    __asm__("" : "+r"(o)); /* steering */
    __asm__("" : "=r"(w) : "0"(op_spr_alloc(0x1800))); /* steering */
    t = *(u8 **)((u8 *)o + 0x10);
    b = (s32)md_setup_draw_work_002C0AA0(t, (u8 *)b, w);
    __asm__ volatile("sq $0, 0x1E0(%0)" : : "r"(w) : "memory");
    v = *(s32 *)((u8 *)b + 0x18);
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
        : : "r"(w), "r"(v) : "$2", "$3", "$23", "memory");
    v = return_zero_002E1CC0();
    __asm__ volatile(
        "lw $2, 0x0(%1)\n\t"
        "pextlb $2, $0, $2\n\t"
        "pextlh $2, $0, $2\n\t"
        "qmtc2.ni $2, $vf31\n\t"
        ".word 0x4BFFF93C\n\t" /* vitof0.xyzw $vf31, $vf31 */
        "pextlb $2, $0, %2\n\t"
        "pextlh $2, $0, $2\n\t"
        "qmtc2.ni $2, $vf30\n\t"
        ".word 0x4BFEF13C\n\t" /* vitof0.xyzw $vf30, $vf30 */
        "pextlw $2, %3, %3\n\t"
        "pextlw $2, $2, $2\n\t"
        "lui $3, (0x3C000000 >> 16)\n\t"
        "qmtc2.ni $2, $vf29\n\t"
        "qmtc2.ni $3, $vf28\n\t"
        ".word 0x4BFDE93C\n\t" /* vitof0.xyzw $vf29, $vf29 */
        ".word 0x4BFCEF58\n\t" /* vmulx.xyzw $vf29, $vf29, $vf28x */
        ".word 0x4A3D076C\n\t" /* vsub.w $vf29, $vf0, $vf29 */
        ".word 0x4BFDFFDB\n\t" /* vmulw.xyzw $vf31, $vf31, $vf29w */
        ".word 0x4BFDF798\n\t" /* vmulx.xyzw $vf30, $vf30, $vf29x */
        ".word 0x4BFEFFE8\n\t" /* vadd.xyzw $vf31, $vf31, $vf30 */
        "sqc2 $vf31, 0x370(%0)\n\t"
        : : "r"(w), "r"((u8 *)b + 0x1C), "r"(v), "r"(((u8 *)b)[0x4C]) : "$2", "$3", "memory");
    *(s32 *)(w + 0x400) = e;
    g <<= 4;
    __asm__("" : "+r"(g)); /* steering: keeps the shift ahead of the store */
    *(s32 *)(w + 0x430) = f;
    *(f32 *)(w + 0x3A8) = (f32)g;
    *(s32 *)(w + 0x390) = d;
    *(s32 *)(w + 0x394) = c;
    *(s32 *)(w + 0x434) = f;
    t += *(s32 *)(t + 4);
    q = d;
    __asm__ volatile("lqc2 $vf27, 0x30(%0)\n\tlqc2 $vf28, 0x40(%0)\n\tlqc2 $vf29, 0x50(%0)" : : "r"(D_004055A0), "r"(f));
    *(u64 *)(w + 0x1F0) = 0xB03DC00000008001ULL;
    *(u64 *)(w + 0x1F8) = 0x0412412412E6ULL;
    {
        register u8 *tbl asm("$9") = D_00404B80;
        __asm__ volatile(
            ".set noreorder\n\t"
            ".set noat\n\t"
            "lw $21, 0x14(%2)\n\t"
            "lw $8, 0x10(%2)\n\t"
        "sq $0, 0x360(%0)\n\t"
        "ld $2, 0x120(%0)\n\t"
        "dsra $2, $2, 24\n\t"
        "andi $3, $2, 0x3C\n\t"
        "dsra $2, $2, 4\n\t"
        "andi $4, $2, 0x3C\n\t"
        "add $3, $3, %1\n\t"
        "add $4, $4, %1\n\t"
        "lw $3, 0x0($3)\n\t"
        "lw $4, 0x0($4)\n\t"
        "dsll $5, $3, 16\n\t"
        "bnez $5, 1f\n\t"
        "div $0, $8, $5\n\t"
        "break 0, 7\n\t"
        "1:\n\t"
        "addiu $1, $0, -0x1\n\t"
        "bne $5, $1, 2f\n\t"
        "lui $1, (0x80000000 >> 16)\n\t"
        "bne $8, $1, 2f\n\t"
        "nop\n\t"
        "break 0, 6\n\t"
        "2:\n\t"
        "mflo $8\n\t"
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
        "sw $5, 0x360(%0)\n\t"
        "dsll $5, $4, 16\n\t"
        "bnez $5, 5f\n\t"
        "div $0, $21, $5\n\t"
        "break 0, 7\n\t"
        "5:\n\t"
        "addiu $1, $0, -0x1\n\t"
        "bne $5, $1, 6f\n\t"
        "lui $1, (0x80000000 >> 16)\n\t"
        "bne $21, $1, 6f\n\t"
        "nop\n\t"
        "break 0, 6\n\t"
        "6:\n\t"
        "mflo $21\n\t"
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
        "sw $5, 0x364(%0)\n\t"
            ".set at\n\t"
            ".set reorder"
            :
            : "r"(w), "r"(tbl), "r"((u8 *)b)
            : "$2", "$3", "$4", "$5", "$8", "$21", "hi", "lo", "memory");
    }
    __asm__ volatile(
        ".set noreorder\n\t"
        ".set noat\n\t"
        "lui $2, (0x1000A000 >> 16)\n\t"
        "ori $2, $2, (0x1000A000 & 0xFFFF)\n\t"
        "9:\n\t"
        "lw $3, 0x0($2)\n\t"
        "nop\n\t"
        "nop\n\t"
        "nop\n\t"
        "nop\n\t"
        "andi $3, $3, 0x100\n\t"
        "bne $0, $3, 9b\n\t"
        "addi $4, %1, 0x100\n\t"
        "lui $5, (0x80000000 >> 16)\n\t"
        "or $4, $5, $4\n\t"
        "addiu $5, $0, -0x1\n\t"
        "lw $6, 0x30($2)\n\t"
        "bnel $6, $5, 10f\n\t"
        "sw $4, 0x30($2)\n\t"
        "10:\n\t"
        "lui $4, (0xFFFFFFF3 >> 16)\n\t"
        "ori $4, $4, (0xFFFFFFF3 & 0xFFFF)\n\t"
        "sw $0, 0x20($2)\n\t"
        "and $4, $4, $3\n\t"
        "ori $4, $4, 0x105\n\t"
        "sw $4, 0x0($2)\n\t"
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
        "daddu $2, $0, $0\n\t"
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
        "11:\n\t"
        "lw $2, 0x434(%1)\n\t"
        "nop\n\t"
        "beqz $2, 20f\n\t"
        "addi $13, $13, 0x1\n\t"
        "lw $3, 0x0($2)\n\t"
        "andi $13, $13, 0x1\n\t"
        "beqz $3, 20f\n\t"
        "lq $2, 0x1F0(%1)\n\t"
        "sll $3, $13, 11\n\t"
        "add $15, %1, $3\n\t"
        "addi $15, $15, 0x820\n\t"
        "sq $2, -0x10($15)\n\t"
        "daddu $14, $0, $0\n\t"
        "12:\n\t"
        "lw $2, 0x434(%1)\n\t"
        "13:\n\t"
        "sw $2, 0x430(%1)\n\t"
        "lw $3, 0x0($2)\n\t"
        "sw $3, 0x434(%1)\n\t"
        "lw $4, 0x8($2)\n\t"
        "beqz $3, 17f\n\t"
        "lw %0, 0x4($2)\n\t"
        "bnez $4, 14f\n\t"
        "sw $4, 0x438(%1)\n\t"
        "b 13b\n\t"
        "daddu $2, $3, $0\n\t"
        "14:\n\t"
        "lw $7, 0xC($2)\n\t"
        "sw $7, 0x440(%1)\n\t"
        "daddu $8, $0, $0\n\t"
        "lhu $7, 0x440(%1)\n\t"
        "lhu $2, 0x0(%0)\n\t"
        "lhu $3, 0x2(%0)\n\t"
        "lhu $4, 0x4(%0)\n\t"
        "add $2, $2, $7\n\t"
        "add $3, $3, $7\n\t"
        "add $4, $4, $7\n\t"
        "dsll $2, $2, 5\n\t"
        "dsll $3, $3, 5\n\t"
        "dsll $4, $4, 5\n\t"
        "add $2, $2, $17\n\t"
        "add $3, $3, $17\n\t"
        "add $4, $4, $17\n\t"
        "lqc2 $vf15, 0x0($2)\n\t"
        "lqc2 $vf16, 0x0($3)\n\t"
        "lqc2 $vf17, 0x0($4)\n\t"
        "andi $2, $18, 0x10\n\t"
        "beqz $2, 15f\n\t"
        "nop\n\t"
        ".word 0x4BF079EC\n\t" /* vsub.xyzw $vf7, $vf15, $vf16 */
        ".word 0x4BF08A2C\n\t" /* vsub.xyzw $vf8, $vf17, $vf16 */
        ".word 0x4BC83AFE\n\t" /* vopmula.xyz ACC, $vf7, $vf8 */
        ".word 0x4BC7426E\n\t" /* vopmsub.xyz $vf9, $vf8, $vf7 */
        ".word 0x4A49497D\n\t" /* vftoi4.z $vf9, $vf9 */
        "qmfc2.ni $6, $vf9\n\t"
        "pextuw $2, $0, $6\n\t"
        "sll $2, $2, 0\n\t"
        "blez $2, 16f\n\t"
        "nop\n\t"
        "15:\n\t"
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
        ".word 0x4A5B29FF\n\t"
        ".set noreorder\n\t"
        ".word 0x4A5B31FF\n\t"
        "and $4, $4, $2\n\t"
        "bnez $4, 16f\n\t"
        "nop\n\t"
        "vnop\n\t"
        "vnop\n\t"
        "vnop\n\t"
        "vnop\n\t"
        "cfc2.ni $4, $vi18\n\t"
        "and $4, $4, $3\n\t"
        ".set noreorder\n\t"
        "bnez $4, 16f\n\t"
        "nop\n\t"
        "lw $4, 0x438(%1)\n\t"
        "lw $6, 0x8($4)\n\t"
        "lw $7, 0xC($4)\n\t"
        "sw $6, 0x0($15)\n\t"
        "sw $7, 0x4($15)\n\t"
        "addiu $5, $0, 0x42\n\t"
        "lb $6, 0x10($4)\n\t"
        "lb $7, 0x11($4)\n\t"
        "sd $5, 0x18($15)\n\t"
        "sb $6, 0x10($15)\n\t"
        "sb $7, 0x14($15)\n\t"
        "lbu $2, 0x7($4)\n\t"
        "dsll $2, $2, 16\n\t"
        "ori $2, $2, 0x100\n\t"
        "dsll32 $2, $2, 0\n\t"
        "lui $4, (0x1000100 >> 16)\n\t"
        "ori $4, $4, (0x1000100 & 0xFFFF)\n\t"
        "or $2, $2, $4\n\t"
        "pextlh $2, $0, $2\n\t"
        "qmtc2.ni $2, $vf1\n\t"
        ".word 0x4BE1093C\n\t" /* vitof0.xyzw $vf1, $vf1 */
        "sqc2 $vf1, 0x2E0(%1)\n\t"
        "lhu $7, 0x440(%1)\n\t"
        "lw $5, 0x400(%1)\n\t"
        "lhu $2, 0x0(%0)\n\t"
        "lhu $3, 0x2(%0)\n\t"
        "lhu $4, 0x4(%0)\n\t"
        "add $2, $2, $7\n\t"
        "add $3, $3, $7\n\t"
        "add $4, $4, $7\n\t"
        "dsll $2, $2, 4\n\t"
        "dsll $3, $3, 4\n\t"
        "dsll $4, $4, 4\n\t"
        "add $2, $2, $5\n\t"
        "add $3, $3, $5\n\t"
        "add $4, $4, $5\n\t"
        "lqc2 $vf6, 0x0($2)\n\t"
        "lqc2 $vf7, 0x0($3)\n\t"
        "lqc2 $vf8, 0x0($4)\n\t"
        "lhu $7, 0x442(%1)\n\t"
        "lhu $2, 0x14(%0)\n\t"
        "lhu $3, 0x16(%0)\n\t"
        "lhu $4, 0x18(%0)\n\t"
        "add $2, $2, $7\n\t"
        "add $3, $3, $7\n\t"
        "add $4, $4, $7\n\t"
        "dsll $2, $2, 4\n\t"
        "dsll $3, $3, 4\n\t"
        "dsll $4, $4, 4\n\t"
        "add $2, $2, %3\n\t"
        "add $3, $3, %3\n\t"
        "add $4, $4, %3\n\t"
        "lqc2 $vf22, 0x0($2)\n\t"
        "lqc2 $vf23, 0x0($3)\n\t"
        "lqc2 $vf24, 0x0($4)\n\t"
        "lqc2 $vf1, 0x2E0(%1)\n\t"
        "lqc2 $vf2, 0x2E0(%1)\n\t"
        "lqc2 $vf3, 0x2E0(%1)\n\t"
        "lqc2 $vf9, 0x370(%1)\n\t"
        "lqc2 $vf10, 0x350(%1)\n\t"
        ".word 0x4BD6086A\n\t" /* vmul.xyz $vf1, $vf1, $vf22 */
        ".word 0x4BD710AA\n\t" /* vmul.xyz $vf2, $vf2, $vf23 */
        ".word 0x4BD818EA\n\t" /* vmul.xyz $vf3, $vf3, $vf24 */
        ".word 0x4BEA086A\n\t" /* vmul.xyzw $vf1, $vf1, $vf10 */
        ".word 0x4BEA10AA\n\t" /* vmul.xyzw $vf2, $vf2, $vf10 */
        ".word 0x4BEA18EA\n\t" /* vmul.xyzw $vf3, $vf3, $vf10 */
        ".word 0x4BE90868\n\t" /* vadd.xyzw $vf1, $vf1, $vf9 */
        ".word 0x4BE910A8\n\t" /* vadd.xyzw $vf2, $vf2, $vf9 */
        ".word 0x4BE918E8\n\t" /* vadd.xyzw $vf3, $vf3, $vf9 */
        ".word 0x4BE60858\n\t" /* vmulx.xyzw $vf1, $vf1, $vf6x */
        ".word 0x4BE71098\n\t" /* vmulx.xyzw $vf2, $vf2, $vf7x */
        ".word 0x4BE818D8\n\t" /* vmulx.xyzw $vf3, $vf3, $vf8x */
        ".word 0x4BF4086F\n\t" /* vmini.xyzw $vf1, $vf1, $vf20 */
        ".word 0x4BF410AF\n\t" /* vmini.xyzw $vf2, $vf2, $vf20 */
        ".word 0x4BF418EF\n\t" /* vmini.xyzw $vf3, $vf3, $vf20 */
        ".word 0x4BF3086B\n\t" /* vmax.xyzw $vf1, $vf1, $vf19 */
        ".word 0x4BF310AB\n\t" /* vmax.xyzw $vf2, $vf2, $vf19 */
        ".word 0x4BF318EB\n\t" /* vmax.xyzw $vf3, $vf3, $vf19 */
        ".word 0x4BE1097C\n\t" /* vftoi0.xyzw $vf1, $vf1 */
        ".word 0x4BE2117C\n\t" /* vftoi0.xyzw $vf2, $vf2 */
        ".word 0x4BE3197C\n\t" /* vftoi0.xyzw $vf3, $vf3 */
        "sqc2 $vf1, 0x30($15)\n\t"
        "sqc2 $vf2, 0x60($15)\n\t"
        "sqc2 $vf3, 0x90($15)\n\t"
        "lq $6, 0x360(%1)\n\t"
        "lw $2, 0x8(%0)\n\t"
        "lw $3, 0xC(%0)\n\t"
        "lw $4, 0x10(%0)\n\t"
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
        "sqc2 $vf4, 0x20($15)\n\t"
        "sqc2 $vf5, 0x50($15)\n\t"
        "sqc2 $vf6, 0x80($15)\n\t"
        "lqc2 $vf1, 0x3A0(%1)\n\t"
        ".word 0x4A417BE8\n\t" /* vadd.z $vf15, $vf15, $vf1 */
        ".word 0x4A418428\n\t" /* vadd.z $vf16, $vf16, $vf1 */
        ".word 0x4A418C68\n\t" /* vadd.z $vf17, $vf17, $vf1 */
        ".word 0x4BEF797D\n\t" /* vftoi4.xyzw $vf15, $vf15 */
        ".word 0x4BF0817D\n\t" /* vftoi4.xyzw $vf16, $vf16 */
        ".word 0x4BF1897D\n\t" /* vftoi4.xyzw $vf17, $vf17 */
        "sqc2 $vf15, 0x40($15)\n\t"
        "sqc2 $vf16, 0x70($15)\n\t"
        "sqc2 $vf17, 0xA0($15)\n\t"
        "lhu $2, 0x0(%0)\n\t"
        "lhu $3, 0x2(%0)\n\t"
        "lhu $4, 0x4(%0)\n\t"
        "dsll $2, $2, 5\n\t"
        "dsll $3, $3, 5\n\t"
        "dsll $4, $4, 5\n\t"
        "add $2, $2, $17\n\t"
        "add $3, $3, $17\n\t"
        "add $4, $4, $17\n\t"
        "lw $2, 0x1C($2)\n\t"
        "lw $3, 0x1C($3)\n\t"
        "lw $4, 0x1C($4)\n\t"
        "sw $2, 0x4C($15)\n\t"
        "sw $3, 0x7C($15)\n\t"
        "sw $4, 0xAC($15)\n\t"
        "addi $15, $15, 0xB0\n\t"
        "addi $14, $14, 0x1\n\t"
        "16:\n\t"
        "addi $2, $14, -0x8\n\t"
        "addi $3, $3, 0x1\n\t"
        "bgez $2, 17f\n\t"
        "nop\n\t"
        "b 12b\n\t"
        "nop\n\t"
        "17:\n\t"
        "beqz $14, 11b\n\t"
        "sll $4, $13, 11\n\t"
        "add $4, %1, $4\n\t"
        "addi $4, $4, 0x800\n\t"
        "lui $2, (0x1000A000 >> 16)\n\t"
        "ori $2, $2, (0x1000A000 & 0xFFFF)\n\t"
        "18:\n\t"
        "lw $3, 0x0($2)\n\t"
        "nop\n\t"
        "nop\n\t"
        "nop\n\t"
        "nop\n\t"
        "andi $3, $3, 0x100\n\t"
        "bne $0, $3, 18b\n\t"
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
        "bnel $6, $5, 19f\n\t"
        "sw $4, 0x30($2)\n\t"
        "19:\n\t"
        "lui $4, (0xFFFFFFF3 >> 16)\n\t"
        "ori $4, $4, (0xFFFFFFF3 & 0xFFFF)\n\t"
        "sw $0, 0x20($2)\n\t"
        "and $4, $4, $3\n\t"
        "ori $4, $4, 0x105\n\t"
        "sw $4, 0x0($2)\n\t"
        "b 11b\n\t"
        "nop\n\t"
        "20:\n\t"
        "lq $18, 0x3D0(%1)\n\t"
        "lq $17, 0x3E0(%1)\n\t"
        "lq $16, 0x3F0(%1)\n\t"
        ".set at\n\t"
        ".set reorder"
        : "+r"(t)
        : "r"(w), "r"(c), "r"(q)
        : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "hi", "lo", "memory");
wait:
    if (*(volatile u32 *)0x1000A000 & 0x100) goto wait;
    op_spr_free(0x1800);
}

void omd_light_model_parts_002DB8A8(u8 *a, u8 *b, void *c, void *d, s32 e, s32 f, s32 g) {
    u8 m0[0x40];
    u8 m1[0x40];
    u8 *r;
    u8 *q;
    u8 *p;
    u8 *o;
    s32 n;
    r = (u8 *)op_spr_alloc(0x800);
    q = r + 0x300;
    __asm__ volatile ("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r"(q), "r"(b) : "$2", "memory");
    __asm__ volatile ("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r"(r + 0x310), "r"(b + 0x10) : "$2", "memory");
    __asm__ volatile ("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r"(r + 0x320), "r"(b + 0x20) : "$2", "memory");
    __asm__ volatile ("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r"(r + 0x330), "r"(b + 0x30) : "$2", "memory");
    __asm__ volatile ("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r"(r + 0x340), "r"(b + 0x40) : "$2", "memory");
    *(s32 *)(r + 0x390) = g;
    n = *(u16 *)(a + 4);
    p = a + 0x10;
    *(s32 *)(r + 0x394) = f;
    *(u8 **)(q + 0x20) = m1;
    *(u8 **)(q + 0x2C) = m0;
    for (; n > 0; n--) {
        o = *(u8 **)p;
        mat_mul_002BDDB8(m0, c, *(void **)(p + 4));
        mat_mul_002BDDB8(m1, d, m0);
        *(u8 **)(q + 0x38) = o + *(s32 *)(o + 8);
        *(u8 **)(q + 0x3C) = o + *(s32 *)(o + 0xC);
        if (*(s32 *)q & 0x40) {
            omd_transform_light_vertices_indexed_002E1E98(o, q, r, *(s32 *)a);
        } else {
            omd_light_vertices_002E1CD8(o, q, r, *(s32 *)a);
            omd_transform_vertices_fog_002E1710(o, q, r);
        }
        p += 0x10;
        *(s32 *)(r + 0x390) += *(s16 *)(o + 0x14) * 16;
        *(s32 *)(r + 0x394) += *(s16 *)(o + 0x12) * 32;
    }
    op_spr_free(0x800);
}

void omd_apply_height_fade_002DBA60(u8 *a, u8 *b, s32 mode, u8 *v, void *c, s32 g, f32 x, f32 y, f32 z) {
    u8 m0[0x40];
    u8 m1[0x40];
    u8 *r;
    u8 *q;
    u8 *p;
    u8 *o;
    s32 n;
    f32 off;
    f32 d;
    f32 t;
    r = (u8 *)op_spr_alloc(0x800);
    q = r + 0x300;
    __asm__ volatile ("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r"(q), "r"(b) : "$2", "memory");
    __asm__ volatile ("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r"(r + 0x310), "r"(b + 0x10) : "$2", "memory");
    __asm__ volatile ("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r"(r + 0x320), "r"(b + 0x20) : "$2", "memory");
    __asm__ volatile ("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r"(r + 0x330), "r"(b + 0x30) : "$2", "memory");
    __asm__ volatile ("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r"(r + 0x340), "r"(b + 0x40) : "$2", "memory");
    *(s32 *)(r + 0x400) = g;
    *(u8 **)(q + 0x2C) = m0;
    switch (mode) {
    case 0:
        off = -y;
        break;
    case 1:
        off = y;
        break;
    case 2:
        off = 0.0f;
        *(f32 *)(r + 0x430) = y * 0.5f;
        break;
    }
    d = *(f32 *)(v + 0x14) - *(f32 *)(v + 4);
    t = *(f32 *)(v + 0x14) - d * (x + off);
    d = d * z;
    *(f32 *)(r + 0x428) = d;
    *(f32 *)(r + 0x420) = d;
    *(f32 *)(r + 0x414) = t;
    *(f32 *)(r + 0x410) = t - d;
    *(f32 *)(r + 0x418) = t + d;
    n = *(u16 *)(a + 4);
    p = a + 0x10;
    for (; n > 0; n--) {
        o = *(u8 **)p;
        mat_mul_002BDDB8(m0, c, *(void **)(p + 4));
        *(u8 **)(q + 0x38) = o + *(s32 *)(o + 8);
        *(u8 **)(q + 0x3C) = o + *(s32 *)(o + 0xC);
        switch (mode) {
        case 0:
            omd_calc_height_fade_down_002DAD68(o, q, r);
            break;
        case 1:
            omd_calc_height_fade_up_002DAE68(o, q, r);
            break;
        case 2:
            omd_calc_height_fade_band_002DAF68(o, q, r);
            break;
        }
        p += 0x10;
        *(s32 *)(r + 0x400) += *(s16 *)(o + 0x12) * 16;
    }
    op_spr_free(0x800);
}

typedef struct Pk_002DBCB8 { struct Pk_002DBCB8 *next; u8 *vert; u8 *strip; s16 base; s16 mat; } Pk_002DBCB8;
typedef struct Ot_002DBCB8 { void *next; Pk_002DBCB8 *last; s32 x8; s32 xC; } Ot_002DBCB8;
typedef struct Rec_002DBCB8 { u8 pad0[0x12]; s16 nvert; s16 nmat; } Rec_002DBCB8;
typedef struct Ent_002DBCB8 { Rec_002DBCB8 *rec; u8 pad4[0xC]; } Ent_002DBCB8;
typedef struct Hdr_002DBCB8 { u8 pad0[4]; u16 count; u8 pad6[0xA]; } Hdr_002DBCB8;
typedef struct Strip_002DBCB8 { u8 x0; s8 x1; s16 n; u8 pad4[0x1C]; } Strip_002DBCB8;
typedef struct Tri_002DBCB8 { u16 i0; u16 i1; u16 i2; u8 pad6[0x16]; } Tri_002DBCB8;
typedef struct Vtx_002DBCB8 { f32 x; f32 y; f32 z; u8 padC[0x14]; } Vtx_002DBCB8;
typedef struct Clp_002DBCB8 { f32 x; f32 y; f32 z; f32 w; } Clp_002DBCB8;

void omd_sort_triangles_by_depth_002DBCB8(Hdr_002DBCB8 *hdr, Vtx_002DBCB8 *vin, s32 unused, Clp_002DBCB8 *clip, Ot_002DBCB8 *oin) {
    Ot_002DBCB8 *p;
    Pk_002DBCB8 *pk;
    Rec_002DBCB8 *rec;
    Strip_002DBCB8 *strip;
    Tri_002DBCB8 *tri;
    void *prev;
    f32 scale;
    Vtx_002DBCB8 *verts;
    Ot_002DBCB8 *ot;
    s32 n;
    Ent_002DBCB8 *first;
    s32 k;
    s32 i;
    s32 base;
    s32 mat;
    s32 a, b, c;
    Clp_002DBCB8 *ca, *cb, *cc;
    Vtx_002DBCB8 *va, *vb, *vc;
    s32 z;

    first = (Ent_002DBCB8 *)(hdr + 1);
    ot = oin;
    p = ot;
    scale = 1.0f / 9216.0f;
    hdr = (Hdr_002DBCB8 *)(u32)hdr->count;
    k = 0x3FF;
    do {
    } while (0);
    verts = vin;
    for (; k >= 0; k--, p++) {
        p->next = p + 1;
        p->last = 0;
        p->x8 = 0;
    }
    p->next = 0;
    n = (s32)hdr;
    hdr = (Hdr_002DBCB8 *)first;
    pk = (Pk_002DBCB8 *)ot;
    pk += 0x410;
    mat = 0;
    for (base = 0; n > 0; n--) {
        rec = ((Ent_002DBCB8 *)hdr)->rec;
        strip = (Strip_002DBCB8 *)((u8 *)rec + 0x20);
        while (strip->x1 != -1) {
            tri = (Tri_002DBCB8 *)(strip + 1);
            for (i = 0; i < strip->n; i++) {
                a = tri->i0 + base;
                b = tri->i1 + base;
                c = tri->i2 + base;
                ca = &clip[a];
                cb = &clip[b];
                cc = &clip[c];
                if (ca->x + cb->x + cc->x > 0.0f) {
                    va = &verts[a];
                    vb = &verts[b];
                    vc = &verts[c];
                    z = (s32)((va->z + vb->z + vc->z) * scale);
                    if (z < 0) {
                        z = 0;
                    } else if (z >= 0x400) {
                        z = 0x3FF;
                    }
                    z = (s32)&ot[z];
                    if (((Ot_002DBCB8 *)z)->last != 0) {
                        prev = ((Ot_002DBCB8 *)z)->last->next;
                        ((Ot_002DBCB8 *)z)->last->next = pk;
                    } else {
                        prev = ((Ot_002DBCB8 *)z)->next;
                        ((Ot_002DBCB8 *)z)->next = pk;
                    }
                    pk->base = base;
                    pk->mat = mat;
                    ((Ot_002DBCB8 *)z)->last = pk;
                    pk->next = prev;
                    pk->vert = (u8 *)tri;
                    pk->strip = (u8 *)strip;
                    pk++;
                }
                tri++;
            }
            strip = (Strip_002DBCB8 *)tri;
        }
        base += rec->nvert;
        mat += rec->nmat;
        hdr = (Hdr_002DBCB8 *)((Ent_002DBCB8 *)hdr + 1);
    }
}

extern u8 D_004055A0[];
extern u8 D_00488C40[];
extern s32 D_00577270[];
u8 *md_setup_draw_work_002C0AA0(u8 *, u8 *, u8 *);

/* push/pop of the scratch stack, as in spl_eval_3d_002BE840. The pinned registers in this
 * draft and the empty asms only steer the compiler to the original allocation/order. */
static inline u8 *push_002DBEC0(s32 size) {
    register s32 idx asm("$5") = D_00405174;
    register s32 *q asm("$6") = (s32 *)D_00588540;
    u8 *p = (u8 *)q[idx];
    idx++;
    D_00405174 = idx;
    q[idx] = (s32)(p + size);
    return p;
}

static inline void pop_002DBEC0(void) {
    s32 idx = D_00405174;
    idx--;
    D_00405174 = idx;
}

s32 omd_draw_model_path3_002DBEC0(u8 *a, u8 *b) {
    u8 *s;
    register u8 *r asm("$17");
    register s32 old asm("$16");
    u8 pad[0x20]; /* unused stack space present in the original frame */
    u64 *t;
    s32 c;
    register s32 k asm("$7");
    register u8 *p asm("$24");
    register u8 *s2 asm("$21");
    register u32 x394 asm("$25");
    register u32 x390 asm("$23");

    __asm__ volatile("" : : : "$4"); /* steering: keeps prologue saves first and the a0 reload */
    s = push_002DBEC0(0x1800);
    __asm__("" : "=r"(s2) : "0"(s)); /* steering: keeps calls using s, not this copy */
    k = 0x18;
    old = *(s32 *)b;
    *(s32 *)b = k;
    r = (u8 *)((u8 *(*)(u8 *, u8 *, u8 *, s32))md_setup_draw_work_002C0AA0)(a, b, s, k);
    *(s32 *)b = old;
    __asm__("" : "+r"(r)); /* steering */
    { register s32 v asm("$3") = 0x44;
    *(s32 *)(s + 0x130) = v; }
    __asm__ volatile("sq $0, 0x1E0(%0)" : : "r"(s2) : "memory");
    *(u32 *)(s + 0x394) = *(u32 *)(r + 4);
    t = (u64 *)(s + 0x800);
    omd_transform_vertices_float_002E15C8(a, r, s);
    *(u64 *)(s + 0x800) = 0x70000002;
    t[2] = 0x1000000000008001;
    t[3] = 0xE;
    t[5] = 0x22;
    t[4] = 2;
    sceGsSyncPath(0, 0);
    sceDmaSend(D_00404BDC, (s32)t | 0x80000000);
    sceGsSyncPath(0, 0);
    { register u8 *m asm("$3");
      register s32 o asm("$2");
      o = *(s32 *)(a + 4);
      m = D_004055A0;
    x394 = *(u32 *)(s + 0x394);
    x390 = *(u32 *)(s + 0x390);
      p = a + o;
    __asm__ volatile("lqc2 $vf27, 0x30(%0)\n\tlqc2 $vf28, 0x40(%0)\n\tlqc2 $vf29, 0x50(%0)" : : "r"(m), "r"(x390));
    }
loop:
    c = *(s8 *)(p + 1);
    if (c != -1) {
        if (c == 0x10) {
            *(u64 *)(s + 0x1F0) = 0x902DC00000008001;
            *(u32 *)(s + 0x120) = *(u32 *)(p + 8);
            *(u64 *)(s + 0x1F8) = 0x412412412;
            *(u32 *)(s + 0x124) = *(u32 *)(p + 0xC);
            __asm__ volatile("sq $0, 0x360(%0)" : : "r"(s2) : "memory");
            /* hand-written vector renderer block: fixed registers as in the original */
            __asm__ volatile(
                ".set noreorder\n\t"
                ".set noat\n\t"
                "lui $2, 0x1000\n\t"
                "ori $2, $2, 0xA000\n\t"
                "1:\n\t"
                "lw $3, 0x0($2)\n\t"
                "nop\n\t"
                "nop\n\t"
                "nop\n\t"
                "nop\n\t"
                "andi $3, $3, 0x100\n\t"
                "bne $0, $3, 1b\n\t"
                "addi $4, $21, 0x100\n\t"
                "lui $5, 0x8000\n\t"
                "or $4, $5, $4\n\t"
                "addiu $5, $0, -0x1\n\t"
                "lw $6, 0x30($2)\n\t"
                "bnel $6, $5, 2f\n\t"
                "sw $4, 0x30($2)\n\t"
                "2:\n\t"
                "lui $4, 0xffff\n\t"
                "ori $4, $4, 0xfff3\n\t"
                "sw $0, 0x20($2)\n\t"
                "and $4, $4, $3\n\t"
                "ori $4, $4, 0x105\n\t"
                "sw $4, 0x0($2)\n\t"
                "lui $8, %%hi(D_00577270)\n\t"
                "lh $19, 0x2($24)\n\t"
                "addiu $8, $8, %%lo(D_00577270)\n\t"
                "addiu $24, $24, 0x20\n\t"
                "lw $2, 0x4($8)\n\t"
                "addu $2, $2, $19\n\t"
                "sw $2, 0x4($8)\n\t"
                "sq $16, 0x3F0($21)\n\t"
                "sq $17, 0x3E0($21)\n\t"
                "sq $18, 0x3D0($21)\n\t"
                "lw $18, 0x300($21)\n\t"
                "daddu $17, $25, $0\n\t"
                "addiu $12, $0, 0x1000\n\t"
                "lui $10, 0xffff\n\t"
                "dsrl32 $10, $10, 0\n\t"
                "dsll32 $11, $10, 0\n\t"
                "or $11, $11, $10\n\t"
                "pcpyld $11, $10, $11\n\t"
                "lbu $2, 0x1F7($21)\n\t"
                "srl $2, $2, 4\n\t"
                "addiu $2, $2, 0x2\n\t"
                "sh $2, 0x2C2($21)\n\t"
                "sll $2, $2, 4\n\t"
                "sh $2, 0x2C0($21)\n\t"
                "daddu $13, $0, $0\n\t"
                "lui $2, 0x100\n\t"
                "lui $3, 0xffff\n\t"
                "ori $3, $3, 0xffff\n\t"
                "pextlb $2, $0, $2\n\t"
                "pextlh $2, $0, $2\n\t"
                "pextlb $3, $0, $3\n\t"
                "pextlh $3, $0, $3\n\t"
                "qmtc2.ni $2, $vf19\n\t"
                "qmtc2.ni $3, $vf20\n\t"
                ".word 0x4BF3993C\n\t"
                ".word 0x4BF4A13C\n\t"
                "3:\n\t"
                "beqz $19, 10f\n\t"
                "addi $13, $13, 0x1\n\t"
                "andi $13, $13, 0x1\n\t"
                "lq $2, 0x1F0($21)\n\t"
                "sll $3, $13, 11\n\t"
                "add $15, $21, $3\n\t"
                "addi $15, $15, 0x820\n\t"
                "sq $2, -0x10($15)\n\t"
                "daddu $14, $0, $0\n\t"
                "4:\n\t"
                "daddu $8, $0, $0\n\t"
                "lhu $2, 0x0($24)\n\t"
                "lhu $3, 0x2($24)\n\t"
                "lhu $4, 0x4($24)\n\t"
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
                "beqz $2, 5f\n\t"
                "nop\n\t"
                ".word 0x4BF079EC\n\t"
                ".word 0x4BF08A2C\n\t"
                ".word 0x4BC83AFE\n\t"
                ".word 0x4BC7426E\n\t"
                ".word 0x4A49497D\n\t"
                "qmfc2.ni $6, $vf9\n\t"
                "pextuw $2, $0, $6\n\t"
                "sll $2, $2, 0\n\t"
                "blez $2, 6f\n\t"
                "nop\n\t"
                "5:\n\t"
                "daddu $9, $0, $0\n\t"
                ".word 0x4BDB786C\n\t"
                ".word 0x4BDB80AC\n\t"
                ".word 0x4BDB88EC\n\t"
                "vnop\n\t"
                ".word 0x4BC2096B\n\t"
                ".word 0x4BC3296B\n\t"
                ".word 0x4BC209AF\n\t"
                ".word 0x4BC331AF\n\t"
                ".word 0x4B9C29FF\n\t"
                ".word 0x4B9C31FF\n\t"
                ".word 0x4B9D29FF\n\t"
                ".word 0x4B9D31FF\n\t"
                "lui $2, 0x28\n\t"
                "ori $2, $2, 0x514a\n\t"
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
                "bnez $4, 6f\n\t"
                "nop\n\t"
                "vnop\n\t"
                "vnop\n\t"
                "vnop\n\t"
                "vnop\n\t"
                "cfc2.ni $4, $vi18\n\t"
                ".set noreorder\n\t"
                "and $4, $4, $3\n\t"
                "bnez $4, 6f\n\t"
                "nop\n\t"
                "lui $2, 0x8000\n\t"
                "pextlb $2, $0, $2\n\t"
                "pextlh $2, $0, $2\n\t"
                "sq $2, 0x10($15)\n\t"
                "sq $2, 0x40($15)\n\t"
                "sq $2, 0x70($15)\n\t"
                "lq $6, 0x360($21)\n\t"
                "lw $2, 0x8($24)\n\t"
                "lw $3, 0xC($24)\n\t"
                "lw $4, 0x10($24)\n\t"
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
                ".word 0x4BC1093E\n\t"
                ".word 0x4BC2113E\n\t"
                ".word 0x4BC3193E\n\t"
                ".word 0x4BCF091B\n\t"
                ".word 0x4BD0115B\n\t"
                ".word 0x4BD1199B\n\t"
                "sqc2 $vf4, 0x0($15)\n\t"
                "sqc2 $vf5, 0x30($15)\n\t"
                "sqc2 $vf6, 0x60($15)\n\t"
                ".word 0x4BCF797D\n\t"
                ".word 0x4BD0817D\n\t"
                ".word 0x4BD1897D\n\t"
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
                "6:\n\t"
                "addi $19, $19, -0x1\n\t"
                "addi $2, $14, -0x8\n\t"
                "addi $24, $24, 0x1C\n\t"
                "bgez $2, 7f\n\t"
                "addi $3, $3, 0x1\n\t"
                "bgtz $19, 4b\n\t"
                "nop\n\t"
                "7:\n\t"
                "lw $2, 0x1E0($21)\n\t"
                "add $2, $2, $14\n\t"
                "sw $2, 0x1E0($21)\n\t"
                "beqz $14, 3b\n\t"
                "sll $4, $13, 11\n\t"
                "add $4, $21, $4\n\t"
                "addi $4, $4, 0x800\n\t"
                "lui $2, 0x1000\n\t"
                "ori $2, $2, 0xA000\n\t"
                "8:\n\t"
                "lw $3, 0x0($2)\n\t"
                "nop\n\t"
                "nop\n\t"
                "nop\n\t"
                "nop\n\t"
                "andi $3, $3, 0x100\n\t"
                "bne $0, $3, 8b\n\t"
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
                "lui $5, 0x8000\n\t"
                "or $4, $5, $4\n\t"
                "addiu $5, $0, -0x1\n\t"
                "lw $6, 0x30($2)\n\t"
                "bnel $6, $5, 9f\n\t"
                "sw $4, 0x30($2)\n\t"
                "9:\n\t"
                "lui $4, 0xffff\n\t"
                "ori $4, $4, 0xfff3\n\t"
                "sw $0, 0x20($2)\n\t"
                "and $4, $4, $3\n\t"
                "ori $4, $4, 0x105\n\t"
                "sw $4, 0x0($2)\n\t"
                "b 3b\n\t"
                "nop\n\t"
                "10:\n\t"
                "lq $18, 0x3D0($21)\n\t"
                "lq $17, 0x3E0($21)\n\t"
                "lq $16, 0x3F0($21)\n\t"
                ".set at\n\t"
                ".set reorder"
                : "+r"(p)
                : "r"(s2), "r"(x394)
                : "$2", "$3", "$4", "$5", "$6", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$16", "$17", "$18", "$19", "memory");
            goto loop;
        } else {
            scePrintf(D_00488C40, p);
            exit(1);
        }
    }
    D_00577270[4] += *(s32 *)(s + 0x1E0);
    D_00577270[3] += *(s32 *)(s + 0x1E4);
wait:
    if (*(volatile u32 *)0x1000A000 & 0x100) goto wait;
    *(u64 *)(s + 0x800) = 0x70000002;
    t[4] = 0;
    t[2] = 0x1000000000008001;
    t[3] = 0xE;
    t[5] = 0x22;
    sceGsSyncPath(0, 0);
    sceDmaSend(D_00404BDC, (s32)t | 0x80000000);
    sceGsSyncPath(0, 0);
    pop_002DBEC0();
    return *(s32 *)(s + 0x334);
}

extern u8 D_004055A0[];
extern u32 D_00577FB0[];
extern s32 D_00577270[];

/* Register pins, empty asm barriers, unused asm operands and the statement-expression
 * register temporaries only reproduce the original allocation and scheduling; the twelve
 * vertex loops and the two ordering-table inserts are hand-written in the original. */
s32 oef_draw_model_002DC4F0(u8 *a0, u8 *b0) {
    register u8 *a = a0;
    register u8 *b = b0;
    register u8 *w asm("$17");
    register u8 *start asm("$18");
    register u8 *p;
    register u8 *q;
    register u8 *q24 asm("$24");
    register u8 *q25 asm("$25");
    register u32 flags;
    register u32 type;
    register s32 cnt asm("$9");

    __asm__("" : "+r"(b));
    flags = *(u16 *)(b + 2);
    w = a;
    if (flags & 4) {
        p = (u8 *)op_spr_alloc(0x1800);
        flags = *(u16 *)(b + 2);
    } else {
        register u32 v asm("$4") = *(u32 *)(b + 0x14);
        register u32 m = 0xFFFFFFF0;
        register u32 g = flags & 0xA0;
        register u8 *x asm("$3");
        v += 0xF;
        p = (u8 *)(v & m);
        __asm__("" : "+r"(p)); /* steering */
        x = p - 0x10;
        if (!g) p = x;
    }
   
    start = p;
    if (a[0xF] != 3) goto half2;
    {
        q = a + 0x10;
        D_00577270[2] += *(s16 *)(a + 2);
        __asm__ volatile("lqc2 $vf12, 0x30(%0)\n\tlqc2 $vf13, 0x40(%0)\n\tlqc2 $vf14, 0x50(%0)" : : "r"(D_004055A0));
        p += 0x40;
        type = *(u16 *)a;
        {
            register u32 f4 asm("$4") = flags & 0x18;
            register u8 *x asm("$2") = p + 0x20;
            __asm__("" : "+r"(f4)); /* steering */
            if (f4) p = x;
        }
        if (!(type & 8)) {
            if (!(flags & 0xC00)) {
                if (*(s32 *)(b + 0x1C) == 0) {
                    /* hand-written vertex loop */
                    __asm__ volatile(
                        ".set noreorder\n\t"
                        ".set noat\n\t"
                        "lhu $15, 0x2(%3)\n\t"
                        "daddu %2, $0, $0\n\t"
                        "lw $2, 0x4(%4)\n\t"
                        "lui $3, (0x3C000000 >> 16)\n\t"
                        "qmtc2.ni $3, $vf1\n\t"
                        ".set noreorder\n\t"
                        "pextlb $2, $0, $2\n\t"
                        "pextlh $2, $0, $2\n\t"
                        "qmtc2.ni $2, $vf15\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4BEF793C\n\t" /* vitof0.xyzw $vf15, $vf15 */
                        ".word 0x4BE17BD8\n\t" /* vmulx.xyzw $vf15, $vf15, $vf1x */
                        "lw $2, 0x10(%4)\n\t"
                        "lqc2 $vf28, 0x0($2)\n\t"
                        "lqc2 $vf29, 0x10($2)\n\t"
                        "lqc2 $vf30, 0x20($2)\n\t"
                        "lqc2 $vf31, 0x30($2)\n\t"
                        "paddw $14, $0, $0\n\t"
                        "lui $14, (0x3F800000 >> 16)\n\t"
                        "prot3w $14, $14\n\t"
                        "paddw $13, $0, $0\n\t"
                        "ppacw $12, $14, $0\n\t"
                        "lhu $2, 0xA(%4)\n\t"
                        "lhu $3, 0x8(%4)\n\t"
                        "dsll32 $2, $2, 5\n\t"
                        "or $11, $2, $3\n\t"
                        "ori $10, $0, 0x8000\n\t"
                        "1:\n\t"
                        "lh $2, 0x10(%0)\n\t"
                        "lh $3, 0x12(%0)\n\t"
                        "pextlw $2, $3, $2\n\t"
                        "daddu $12, $2, $0\n\t"
                        "qmtc2.ni $12, $vf20\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B94A13D\n\t" /* vitof4.xy $vf20, $vf20 */
                        ".word 0x4BF4E1BC\n\t" /* vmulax.xyzw ACC, $vf28, $vf20x */
                        ".word 0x4BF4E8BD\n\t" /* vmadday.xyzw ACC, $vf29, $vf20y */
                        ".word 0x4BF4F0BE\n\t" /* vmaddaz.xyzw ACC, $vf30, $vf20z */
                        ".word 0x4BF4FD0B\n\t" /* vmaddw.xyzw $vf20, $vf31, $vf20w */
                        "vnop\n\t"
                        "vnop\n\t"
                        "vnop\n\t"
                        ".word 0x4BF403BC\n\t" /* vdiv Q, $vf0w, $vf20w */
                        "cfc2.ni $2, $vi17\n\t"
                        ".set noreorder\n\t"
                        "andi $2, $2, 0x11\n\t"
                        "bnez $2, 2f\n\t"
                        "lh $2, 0x14(%0)\n\t"
                        "lh $3, 0x16(%0)\n\t"
                        "pextlw $2, $3, $2\n\t"
                        "daddu $12, $2, $0\n\t"
                        "qmtc2.ni $12, $vf23\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B97B93D\n\t" /* vitof4.xy $vf23, $vf23 */
                        "vwaitq\n\t"
                        ".word 0x4BC0A51C\n\t" /* vmulq.xyz $vf20, $vf20, Q */
                        ".word 0x4BF7E1BC\n\t" /* vmulax.xyzw ACC, $vf28, $vf23x */
                        ".word 0x4BF7E8BD\n\t" /* vmadday.xyzw ACC, $vf29, $vf23y */
                        ".word 0x4BF7F0BE\n\t" /* vmaddaz.xyzw ACC, $vf30, $vf23z */
                        ".word 0x4BF7FDCB\n\t" /* vmaddw.xyzw $vf23, $vf31, $vf23w */
                        ".word 0x4BF703BC\n\t" /* vdiv Q, $vf0w, $vf23w */
                        "vwaitq\n\t"
                        ".word 0x4BC0BDDC\n\t" /* vmulq.xyz $vf23, $vf23, Q */
                        ".word 0x4BCCA06C\n\t" /* vsub.xyz $vf1, $vf20, $vf12 */
                        ".word 0x4BCCB92C\n\t" /* vsub.xyz $vf4, $vf23, $vf12 */
                        "vnop\n\t"
                        "vnop\n\t"
                        ".word 0x4BC4096B\n\t" /* vmax.xyz $vf5, $vf1, $vf4 */
                        ".word 0x4BC409AF\n\t" /* vmini.xyz $vf6, $vf1, $vf4 */
                        ".word 0x4B8D29FF\n\t" /* vclipw.xy  $vf5, $vf13w */
                        ".word 0x4B8D31FF\n\t" /* vclipw.xy  $vf6, $vf13w */
                        ".word 0x4B8E29FF\n\t" /* vclipw.xy  $vf5, $vf14w */
                        ".word 0x4B8E31FF\n\t" /* vclipw.xy  $vf6, $vf14w */
                        "lui $2, (0x28514A >> 16)\n\t"
                        "ori $2, $2, (0x28514A & 0xFFFF)\n\t"
                        "vnop\n\t"
                        "vnop\n\t"
                        "vnop\n\t"
                        "vnop\n\t"
                        "cfc2.ni $3, $vi18\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4A4C29FF\n\t" /* vclipw.z   $vf5, $vf12w */
                        ".word 0x4A4C31FF\n\t" /* vclipw.z   $vf6, $vf12w */
                        "and $3, $3, $2\n\t"
                        "bnez $3, 2f\n\t"
                        "addiu $2, $0, 0x810\n\t"
                        ".word 0x4BF4A17D\n\t" /* vftoi4.xyzw $vf20, $vf20 */
                        ".word 0x4BF7B97D\n\t" /* vftoi4.xyzw $vf23, $vf23 */
                        "vnop\n\t"
                        "vnop\n\t"
                        "cfc2.ni $3, $vi18\n\t"
                        ".set noreorder\n\t"
                        "and $3, $3, $2\n\t"
                        "bnez $3, 2f\n\t"
                        "paddw $2, $0, $0\n\t"
                        "ld $2, 0x0(%0)\n\t"
                        "paddw $2, $2, $11\n\t"
                        "sq $2, 0x0(%1)\n\t"
                        "lw $2, 0xC(%0)\n\t"
                        "addiu $3, $0, 0x42\n\t"
                        "pextlb $2, $0, $2\n\t"
                        "pextlh $2, $0, $2\n\t"
                        "sd $2, 0x10(%1)\n\t"
                        "sd $3, 0x18(%1)\n\t"
                        "lw $2, 0x8(%0)\n\t"
                        "pextlb $2, $0, $2\n\t"
                        "pextlh $2, $0, $2\n\t"
                        "qmtc2.ni $2, $vf1\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4BE1093C\n\t" /* vitof0.xyzw $vf1, $vf1 */
                        ".word 0x4BEF086A\n\t" /* vmul.xyzw $vf1, $vf1, $vf15 */
                        ".word 0x4BE1097C\n\t" /* vftoi0.xyzw $vf1, $vf1 */
                        "sqc2 $vf1, 0x30(%1)\n\t"
                        "lh $2, 0x18(%0)\n\t"
                        "lh $3, 0x1A(%0)\n\t"
                        "pextlw $2, $3, $2\n\t"
                        "daddu $14, $2, $0\n\t"
                        "qmtc2.ni $14, $vf1\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B81093E\n\t" /* vitof12.xy $vf1, $vf1 */
                        "lh $2, 0x1C(%0)\n\t"
                        "lh $3, 0x1E(%0)\n\t"
                        "pextlw $2, $3, $2\n\t"
                        "daddu $14, $2, $0\n\t"
                        "qmtc2.ni $14, $vf4\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B84213E\n\t" /* vitof12.xy $vf4, $vf4 */
                        ".word 0x4B840928\n\t" /* vadd.xy $vf4, $vf1, $vf4 */
                        "sqc2 $vf20, 0x40(%1)\n\t"
                        "sqc2 $vf23, 0x60(%1)\n\t"
                        "sw $0, 0x4C(%1)\n\t"
                        "sw $0, 0x6C(%1)\n\t"
                        "sqc2 $vf1, 0x20(%1)\n\t"
                        "sqc2 $vf4, 0x50(%1)\n\t"
                        "addiu %2, %2, 0x1\n\t"
                        "addiu %1, %1, 0x70\n\t"
                        "2:\n\t"
                        "addi $15, $15, -0x1\n\t"
                        "addi %0, %0, 0x20\n\t"
                        "bgtz $15, 1b\n\t"
                        "nop\n\t"
                        ".set at\n\t"
                        ".set reorder"
                        : "+r"(q), "+r"(p), "=r"(cnt)
                        : "r"(w), "r"(b)
                        : "$2", "$3", "$4", "$5", "$8", "$10", "$11", "$12", "$13", "$14", "$15", "memory");
                } else {
                    /* hand-written vertex loop */
                    __asm__ volatile(
                        ".set noreorder\n\t"
                        ".set noat\n\t"
                        "lhu $15, 0x2(%3)\n\t"
                        "daddu %2, $0, $0\n\t"
                        "lw $2, 0x4(%4)\n\t"
                        "lui $3, (0x3C000000 >> 16)\n\t"
                        "qmtc2.ni $3, $vf1\n\t"
                        ".set noreorder\n\t"
                        "pextlb $2, $0, $2\n\t"
                        "pextlh $2, $0, $2\n\t"
                        "qmtc2.ni $2, $vf15\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4BEF793C\n\t" /* vitof0.xyzw $vf15, $vf15 */
                        ".word 0x4BE17BD8\n\t" /* vmulx.xyzw $vf15, $vf15, $vf1x */
                        "lw $2, 0x10(%4)\n\t"
                        "lqc2 $vf28, 0x0($2)\n\t"
                        "lqc2 $vf29, 0x10($2)\n\t"
                        "lqc2 $vf30, 0x20($2)\n\t"
                        "lqc2 $vf31, 0x30($2)\n\t"
                        "lw $3, 0x1C(%4)\n\t"
                        "bnez $3, 1f\n\t"
                        "nop\n\t"
                        "daddu $3, $2, $0\n\t"
                        "1:\n\t"
                        "lqc2 $vf8, 0x0($3)\n\t"
                        "lqc2 $vf9, 0x10($3)\n\t"
                        "lqc2 $vf10, 0x20($3)\n\t"
                        "lqc2 $vf11, 0x30($3)\n\t"
                        "paddw $14, $0, $0\n\t"
                        "lui $14, (0x3F800000 >> 16)\n\t"
                        "prot3w $14, $14\n\t"
                        "paddw $13, $0, $0\n\t"
                        "ppacw $12, $14, $0\n\t"
                        "lhu $2, 0xA(%4)\n\t"
                        "lhu $3, 0x8(%4)\n\t"
                        "dsll32 $2, $2, 5\n\t"
                        "or $11, $2, $3\n\t"
                        "ori $10, $0, 0x8000\n\t"
                        "2:\n\t"
                        "lh $2, 0x10(%0)\n\t"
                        "lh $3, 0x12(%0)\n\t"
                        "pextlw $2, $3, $2\n\t"
                        "daddu $12, $2, $0\n\t"
                        "qmtc2.ni $12, $vf20\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B94A13D\n\t" /* vitof4.xy $vf20, $vf20 */
                        "qmtc2.ni $12, $vf24\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B98C13D\n\t" /* vitof4.xy $vf24, $vf24 */
                        ".word 0x4BF4E1BC\n\t" /* vmulax.xyzw ACC, $vf28, $vf20x */
                        ".word 0x4BF4E8BD\n\t" /* vmadday.xyzw ACC, $vf29, $vf20y */
                        ".word 0x4BF4F0BE\n\t" /* vmaddaz.xyzw ACC, $vf30, $vf20z */
                        ".word 0x4BF4FD0B\n\t" /* vmaddw.xyzw $vf20, $vf31, $vf20w */
                        "vnop\n\t"
                        "vnop\n\t"
                        "vnop\n\t"
                        ".word 0x4BF403BC\n\t" /* vdiv Q, $vf0w, $vf20w */
                        "cfc2.ni $2, $vi17\n\t"
                        ".set noreorder\n\t"
                        "andi $2, $2, 0x11\n\t"
                        "bnez $2, 3f\n\t"
                        ".word 0x4BF841BC\n\t" /* vmulax.xyzw ACC, $vf8, $vf24x */
                        ".word 0x4BF848BD\n\t" /* vmadday.xyzw ACC, $vf9, $vf24y */
                        ".word 0x4BF850BE\n\t" /* vmaddaz.xyzw ACC, $vf10, $vf24z */
                        ".word 0x4BF85E0B\n\t" /* vmaddw.xyzw $vf24, $vf11, $vf24w */
                        "vwaitq\n\t"
                        ".word 0x4BC0A51C\n\t" /* vmulq.xyz $vf20, $vf20, Q */
                        ".word 0x4BF803BC\n\t" /* vdiv Q, $vf0w, $vf24w */
                        "lh $2, 0x14(%0)\n\t"
                        "lh $3, 0x16(%0)\n\t"
                        "pextlw $2, $3, $2\n\t"
                        "daddu $12, $2, $0\n\t"
                        "qmtc2.ni $12, $vf23\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B97B93D\n\t" /* vitof4.xy $vf23, $vf23 */
                        "vwaitq\n\t"
                        ".word 0x4A40C61C\n\t" /* vmulq.z $vf24, $vf24, Q */
                        ".word 0x4BF7E1BC\n\t" /* vmulax.xyzw ACC, $vf28, $vf23x */
                        ".word 0x4BF7E8BD\n\t" /* vmadday.xyzw ACC, $vf29, $vf23y */
                        ".word 0x4BF7F0BE\n\t" /* vmaddaz.xyzw ACC, $vf30, $vf23z */
                        ".word 0x4BF7FDCB\n\t" /* vmaddw.xyzw $vf23, $vf31, $vf23w */
                        ".word 0x4BF703BC\n\t" /* vdiv Q, $vf0w, $vf23w */
                        ".word 0x4A54C33C\n\t" /* vmove.z $vf20, $vf24 */
                        "vwaitq\n\t"
                        ".word 0x4BC0BDDC\n\t" /* vmulq.xyz $vf23, $vf23, Q */
                        ".word 0x4A57C33C\n\t" /* vmove.z $vf23, $vf24 */
                        ".word 0x4BCCA06C\n\t" /* vsub.xyz $vf1, $vf20, $vf12 */
                        ".word 0x4BCCB92C\n\t" /* vsub.xyz $vf4, $vf23, $vf12 */
                        "vnop\n\t"
                        "vnop\n\t"
                        ".word 0x4BC4096B\n\t" /* vmax.xyz $vf5, $vf1, $vf4 */
                        ".word 0x4BC409AF\n\t" /* vmini.xyz $vf6, $vf1, $vf4 */
                        ".word 0x4B8D29FF\n\t" /* vclipw.xy  $vf5, $vf13w */
                        ".word 0x4B8D31FF\n\t" /* vclipw.xy  $vf6, $vf13w */
                        ".word 0x4B8E29FF\n\t" /* vclipw.xy  $vf5, $vf14w */
                        ".word 0x4B8E31FF\n\t" /* vclipw.xy  $vf6, $vf14w */
                        "lui $2, (0x28514A >> 16)\n\t"
                        "ori $2, $2, (0x28514A & 0xFFFF)\n\t"
                        "vnop\n\t"
                        "vnop\n\t"
                        "vnop\n\t"
                        "vnop\n\t"
                        "cfc2.ni $3, $vi18\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4A4C29FF\n\t" /* vclipw.z   $vf5, $vf12w */
                        ".word 0x4A4C31FF\n\t" /* vclipw.z   $vf6, $vf12w */
                        "and $3, $3, $2\n\t"
                        "bnez $3, 3f\n\t"
                        "addiu $2, $0, 0x810\n\t"
                        ".word 0x4BF4A17D\n\t" /* vftoi4.xyzw $vf20, $vf20 */
                        ".word 0x4BF7B97D\n\t" /* vftoi4.xyzw $vf23, $vf23 */
                        "vnop\n\t"
                        "vnop\n\t"
                        "cfc2.ni $3, $vi18\n\t"
                        ".set noreorder\n\t"
                        "and $3, $3, $2\n\t"
                        "bnez $3, 3f\n\t"
                        "paddw $2, $0, $0\n\t"
                        "ld $2, 0x0(%0)\n\t"
                        "paddw $2, $2, $11\n\t"
                        "sq $2, 0x0(%1)\n\t"
                        "lw $2, 0xC(%0)\n\t"
                        "addiu $3, $0, 0x42\n\t"
                        "pextlb $2, $0, $2\n\t"
                        "pextlh $2, $0, $2\n\t"
                        "sd $2, 0x10(%1)\n\t"
                        "sd $3, 0x18(%1)\n\t"
                        "lw $2, 0x8(%0)\n\t"
                        "pextlb $2, $0, $2\n\t"
                        "pextlh $2, $0, $2\n\t"
                        "qmtc2.ni $2, $vf1\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4BE1093C\n\t" /* vitof0.xyzw $vf1, $vf1 */
                        ".word 0x4BEF086A\n\t" /* vmul.xyzw $vf1, $vf1, $vf15 */
                        ".word 0x4BE1097C\n\t" /* vftoi0.xyzw $vf1, $vf1 */
                        "sqc2 $vf1, 0x30(%1)\n\t"
                        "lh $2, 0x18(%0)\n\t"
                        "lh $3, 0x1A(%0)\n\t"
                        "pextlw $2, $3, $2\n\t"
                        "daddu $14, $2, $0\n\t"
                        "qmtc2.ni $14, $vf1\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B81093E\n\t" /* vitof12.xy $vf1, $vf1 */
                        "lh $2, 0x1C(%0)\n\t"
                        "lh $3, 0x1E(%0)\n\t"
                        "pextlw $2, $3, $2\n\t"
                        "daddu $14, $2, $0\n\t"
                        "qmtc2.ni $14, $vf4\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B84213E\n\t" /* vitof12.xy $vf4, $vf4 */
                        ".word 0x4B840928\n\t" /* vadd.xy $vf4, $vf1, $vf4 */
                        "sqc2 $vf20, 0x40(%1)\n\t"
                        "sqc2 $vf23, 0x60(%1)\n\t"
                        "sw $0, 0x4C(%1)\n\t"
                        "sw $0, 0x6C(%1)\n\t"
                        "sqc2 $vf1, 0x20(%1)\n\t"
                        "sqc2 $vf4, 0x50(%1)\n\t"
                        "addiu %2, %2, 0x1\n\t"
                        "addiu %1, %1, 0x70\n\t"
                        "3:\n\t"
                        "addi $15, $15, -0x1\n\t"
                        "addi %0, %0, 0x20\n\t"
                        "bgtz $15, 2b\n\t"
                        "nop\n\t"
                        ".set at\n\t"
                        ".set reorder"
                        : "+r"(q), "+r"(p), "=r"(cnt)
                        : "r"(w), "r"(b)
                        : "$2", "$3", "$4", "$5", "$8", "$10", "$11", "$12", "$13", "$14", "$15", "memory");
                }
            } else {
                    /* hand-written vertex loop */
                    __asm__ volatile(
                        ".set noreorder\n\t"
                        ".set noat\n\t"
                        "lui $4, %%hi(D_005885C0)\n\t"
                        "addiu $4, $4, %%lo(D_005885C0)\n\t"
                        "lhu $15, 0x2(%3)\n\t"
                        "daddu %2, $0, $0\n\t"
                        "lw $2, 0x4(%4)\n\t"
                        "lui $3, (0x3C000000 >> 16)\n\t"
                        "qmtc2.ni $3, $vf1\n\t"
                        ".set noreorder\n\t"
                        "pextlb $2, $0, $2\n\t"
                        "pextlh $2, $0, $2\n\t"
                        "qmtc2.ni $2, $vf15\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4BEF793C\n\t" /* vitof0.xyzw $vf15, $vf15 */
                        ".word 0x4BE17BD8\n\t" /* vmulx.xyzw $vf15, $vf15, $vf1x */
                        "lw $2, 0x10(%4)\n\t"
                        "lqc2 $vf28, 0x0($2)\n\t"
                        "lqc2 $vf29, 0x10($2)\n\t"
                        "lqc2 $vf30, 0x20($2)\n\t"
                        "lqc2 $vf31, 0x30($2)\n\t"
                        "lw $3, 0x1C(%4)\n\t"
                        "bnez $3, 1f\n\t"
                        "nop\n\t"
                        "daddu $3, $2, $0\n\t"
                        "1:\n\t"
                        "lqc2 $vf8, 0x0($3)\n\t"
                        "lqc2 $vf9, 0x10($3)\n\t"
                        "lqc2 $vf10, 0x20($3)\n\t"
                        "lqc2 $vf11, 0x30($3)\n\t"
                        "paddw $14, $0, $0\n\t"
                        "lui $14, (0x3F800000 >> 16)\n\t"
                        "prot3w $14, $14\n\t"
                        "paddw $13, $0, $0\n\t"
                        "ppacw $12, $14, $0\n\t"
                        "lhu $2, 0xA(%4)\n\t"
                        "lhu $3, 0x8(%4)\n\t"
                        "dsll32 $2, $2, 5\n\t"
                        "or $11, $2, $3\n\t"
                        "ori $10, $0, 0x8000\n\t"
                        "lhu $2, 0x2(%4)\n\t"
                        "andi $3, $2, 0x400\n\t"
                        "lqc2 $vf19, 0x20($4)\n\t"
                        "bnez $3, 2f\n\t"
                        "nop\n\t"
                        "lqc2 $vf19, 0x40($4)\n\t"
                        "2:\n\t"
                        "andi $3, $2, 0x800\n\t"
                        "lqc2 $vf7, 0x10($4)\n\t"
                        "bnez $3, 3f\n\t"
                        "nop\n\t"
                        "lqc2 $vf7, 0x30($4)\n\t"
                        "3:\n\t"
                        "lh $2, 0x10(%0)\n\t"
                        "lh $3, 0x12(%0)\n\t"
                        "pextlw $2, $3, $2\n\t"
                        "daddu $12, $2, $0\n\t"
                        "qmtc2.ni $12, $vf20\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B94A13D\n\t" /* vitof4.xy $vf20, $vf20 */
                        "qmtc2.ni $12, $vf24\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B98C13D\n\t" /* vitof4.xy $vf24, $vf24 */
                        ".word 0x4BF4E1BC\n\t" /* vmulax.xyzw ACC, $vf28, $vf20x */
                        ".word 0x4BF4E8BD\n\t" /* vmadday.xyzw ACC, $vf29, $vf20y */
                        ".word 0x4BF4F0BE\n\t" /* vmaddaz.xyzw ACC, $vf30, $vf20z */
                        ".word 0x4BF4FD0B\n\t" /* vmaddw.xyzw $vf20, $vf31, $vf20w */
                        "vnop\n\t"
                        "vnop\n\t"
                        "vnop\n\t"
                        ".word 0x4BF403BC\n\t" /* vdiv Q, $vf0w, $vf20w */
                        "cfc2.ni $2, $vi17\n\t"
                        ".set noreorder\n\t"
                        "andi $2, $2, 0x11\n\t"
                        "bnez $2, 4f\n\t"
                        ".word 0x4BF841BC\n\t" /* vmulax.xyzw ACC, $vf8, $vf24x */
                        ".word 0x4BF848BD\n\t" /* vmadday.xyzw ACC, $vf9, $vf24y */
                        ".word 0x4BF850BE\n\t" /* vmaddaz.xyzw ACC, $vf10, $vf24z */
                        ".word 0x4BF85E0B\n\t" /* vmaddw.xyzw $vf24, $vf11, $vf24w */
                        ".word 0x4BF2A33C\n\t" /* vmove.xyzw $vf18, $vf20 */
                        ".word 0x4A27A118\n\t" /* vmulx.w $vf4, $vf20, $vf7x */
                        "vwaitq\n\t"
                        ".word 0x4BC0A51C\n\t" /* vmulq.xyz $vf20, $vf20, Q */
                        ".word 0x4BF803BC\n\t" /* vdiv Q, $vf0w, $vf24w */
                        ".word 0x4A272128\n\t" /* vadd.w $vf4, $vf4, $vf7 */
                        ".word 0x4A272117\n\t" /* vminiw.w $vf4, $vf4, $vf7w */
                        ".word 0x4A272111\n\t" /* vmaxy.w $vf4, $vf4, $vf7y */
                        "lh $2, 0x14(%0)\n\t"
                        "lh $3, 0x16(%0)\n\t"
                        "pextlw $2, $3, $2\n\t"
                        "daddu $12, $2, $0\n\t"
                        "qmtc2.ni $12, $vf23\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B97B93D\n\t" /* vitof4.xy $vf23, $vf23 */
                        "vwaitq\n\t"
                        ".word 0x4A40C61C\n\t" /* vmulq.z $vf24, $vf24, Q */
                        ".word 0x4BF7E1BC\n\t" /* vmulax.xyzw ACC, $vf28, $vf23x */
                        ".word 0x4BF7E8BD\n\t" /* vmadday.xyzw ACC, $vf29, $vf23y */
                        ".word 0x4BF7F0BE\n\t" /* vmaddaz.xyzw ACC, $vf30, $vf23z */
                        ".word 0x4BF7FDCB\n\t" /* vmaddw.xyzw $vf23, $vf31, $vf23w */
                        ".word 0x4BF703BC\n\t" /* vdiv Q, $vf0w, $vf23w */
                        ".word 0x4A54C33C\n\t" /* vmove.z $vf20, $vf24 */
                        ".word 0x4A34233C\n\t" /* vmove.w $vf20, $vf4 */
                        "vwaitq\n\t"
                        ".word 0x4BC0BDDC\n\t" /* vmulq.xyz $vf23, $vf23, Q */
                        ".word 0x4A57C33C\n\t" /* vmove.z $vf23, $vf24 */
                        ".word 0x4A37233C\n\t" /* vmove.w $vf23, $vf4 */
                        ".word 0x4BCCA06C\n\t" /* vsub.xyz $vf1, $vf20, $vf12 */
                        ".word 0x4BCCB92C\n\t" /* vsub.xyz $vf4, $vf23, $vf12 */
                        "vnop\n\t"
                        "vnop\n\t"
                        ".word 0x4BC4096B\n\t" /* vmax.xyz $vf5, $vf1, $vf4 */
                        ".word 0x4BC409AF\n\t" /* vmini.xyz $vf6, $vf1, $vf4 */
                        ".word 0x4B8D29FF\n\t" /* vclipw.xy  $vf5, $vf13w */
                        ".word 0x4B8D31FF\n\t" /* vclipw.xy  $vf6, $vf13w */
                        ".word 0x4B8E29FF\n\t" /* vclipw.xy  $vf5, $vf14w */
                        ".word 0x4B8E31FF\n\t" /* vclipw.xy  $vf6, $vf14w */
                        "lui $2, (0x28514A >> 16)\n\t"
                        "ori $2, $2, (0x28514A & 0xFFFF)\n\t"
                        "vnop\n\t"
                        "vnop\n\t"
                        "vnop\n\t"
                        "vnop\n\t"
                        "cfc2.ni $3, $vi18\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4A4C29FF\n\t" /* vclipw.z   $vf5, $vf12w */
                        ".word 0x4A4C31FF\n\t" /* vclipw.z   $vf6, $vf12w */
                        "and $3, $3, $2\n\t"
                        "bnez $3, 4f\n\t"
                        "addiu $2, $0, 0x810\n\t"
                        ".word 0x4BF4A17D\n\t" /* vftoi4.xyzw $vf20, $vf20 */
                        ".word 0x4BF7B97D\n\t" /* vftoi4.xyzw $vf23, $vf23 */
                        "vnop\n\t"
                        "vnop\n\t"
                        "cfc2.ni $3, $vi18\n\t"
                        ".set noreorder\n\t"
                        "and $3, $3, $2\n\t"
                        "bnez $3, 4f\n\t"
                        "paddw $2, $0, $0\n\t"
                        "ld $2, 0x0(%0)\n\t"
                        "paddw $2, $2, $11\n\t"
                        "sq $2, 0x0(%1)\n\t"
                        "lw $2, 0xC(%0)\n\t"
                        "addiu $3, $0, 0x42\n\t"
                        "pextlb $2, $0, $2\n\t"
                        "pextlh $2, $0, $2\n\t"
                        "sd $2, 0x10(%1)\n\t"
                        "sd $3, 0x18(%1)\n\t"
                        "lw $2, 0x8(%0)\n\t"
                        "pextlb $2, $0, $2\n\t"
                        "pextlh $2, $0, $2\n\t"
                        "qmtc2.ni $2, $vf1\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4BE1093C\n\t" /* vitof0.xyzw $vf1, $vf1 */
                        ".word 0x4BEF086A\n\t" /* vmul.xyzw $vf1, $vf1, $vf15 */
                        "lui $3, (0x3C000000 >> 16)\n\t"
                        "qmtc2.ni $3, $vf2\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4A339118\n\t" /* vmulx.w $vf4, $vf18, $vf19x */
                        ".word 0x4A332102\n\t" /* vaddz.w $vf4, $vf4, $vf19z */
                        ".word 0x4A332117\n\t" /* vminiw.w $vf4, $vf4, $vf19w */
                        ".word 0x4A202110\n\t" /* vmaxx.w $vf4, $vf4, $vf0x */
                        ".word 0x4BE4085B\n\t" /* vmulw.xyzw $vf1, $vf1, $vf4w */
                        ".word 0x4BE20858\n\t" /* vmulx.xyzw $vf1, $vf1, $vf2x */
                        ".word 0x4BE1097C\n\t" /* vftoi0.xyzw $vf1, $vf1 */
                        "sqc2 $vf1, 0x30(%1)\n\t"
                        "lh $2, 0x18(%0)\n\t"
                        "lh $3, 0x1A(%0)\n\t"
                        "pextlw $2, $3, $2\n\t"
                        "daddu $14, $2, $0\n\t"
                        "qmtc2.ni $14, $vf1\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B81093E\n\t" /* vitof12.xy $vf1, $vf1 */
                        "lh $2, 0x1C(%0)\n\t"
                        "lh $3, 0x1E(%0)\n\t"
                        "pextlw $2, $3, $2\n\t"
                        "daddu $14, $2, $0\n\t"
                        "qmtc2.ni $14, $vf4\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B84213E\n\t" /* vitof12.xy $vf4, $vf4 */
                        ".word 0x4B840928\n\t" /* vadd.xy $vf4, $vf1, $vf4 */
                        "sqc2 $vf20, 0x40(%1)\n\t"
                        "sqc2 $vf23, 0x60(%1)\n\t"
                        "sqc2 $vf1, 0x20(%1)\n\t"
                        "sqc2 $vf4, 0x50(%1)\n\t"
                        "addiu %2, %2, 0x1\n\t"
                        "addiu %1, %1, 0x70\n\t"
                        "4:\n\t"
                        "addi $15, $15, -0x1\n\t"
                        "addi %0, %0, 0x20\n\t"
                        "bgtz $15, 3b\n\t"
                        "nop\n\t"
                        ".set at\n\t"
                        ".set reorder"
                        : "+r"(q), "+r"(p), "=r"(cnt)
                        : "r"(w), "r"(b)
                        : "$2", "$3", "$4", "$5", "$8", "$10", "$11", "$12", "$13", "$14", "$15", "memory");
            }
        } else {
            if (!(flags & 0xC00)) {
                if (*(s32 *)(b + 0x1C) == 0) {
                    /* hand-written vertex loop */
                    __asm__ volatile(
                        ".set noreorder\n\t"
                        ".set noat\n\t"
                        "lhu $15, 0x2(%3)\n\t"
                        "daddu %2, $0, $0\n\t"
                        "lw $2, 0x4(%4)\n\t"
                        "lui $3, (0x3C000000 >> 16)\n\t"
                        "qmtc2.ni $3, $vf1\n\t"
                        ".set noreorder\n\t"
                        "pextlb $2, $0, $2\n\t"
                        "pextlh $2, $0, $2\n\t"
                        "qmtc2.ni $2, $vf15\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4BEF793C\n\t" /* vitof0.xyzw $vf15, $vf15 */
                        ".word 0x4BE17BD8\n\t" /* vmulx.xyzw $vf15, $vf15, $vf1x */
                        "lw $2, 0x10(%4)\n\t"
                        "lqc2 $vf28, 0x0($2)\n\t"
                        "lqc2 $vf29, 0x10($2)\n\t"
                        "lqc2 $vf30, 0x20($2)\n\t"
                        "lqc2 $vf31, 0x30($2)\n\t"
                        "paddw $14, $0, $0\n\t"
                        "lui $14, (0x3F800000 >> 16)\n\t"
                        "prot3w $14, $14\n\t"
                        "paddw $13, $0, $0\n\t"
                        "ppacw $12, $14, $0\n\t"
                        "lhu $2, 0xA(%4)\n\t"
                        "lhu $3, 0x8(%4)\n\t"
                        "dsll32 $2, $2, 5\n\t"
                        "or $11, $2, $3\n\t"
                        "ori $10, $0, 0x8000\n\t"
                        "1:\n\t"
                        "lh $2, 0x10(%0)\n\t"
                        "lh $3, 0x12(%0)\n\t"
                        "pextlw $2, $3, $2\n\t"
                        "daddu $12, $2, $0\n\t"
                        "qmtc2.ni $12, $vf20\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B94A13D\n\t" /* vitof4.xy $vf20, $vf20 */
                        ".word 0x4BF4E1BC\n\t" /* vmulax.xyzw ACC, $vf28, $vf20x */
                        ".word 0x4BF4E8BD\n\t" /* vmadday.xyzw ACC, $vf29, $vf20y */
                        ".word 0x4BF4F0BE\n\t" /* vmaddaz.xyzw ACC, $vf30, $vf20z */
                        ".word 0x4BF4FD0B\n\t" /* vmaddw.xyzw $vf20, $vf31, $vf20w */
                        "vnop\n\t"
                        "vnop\n\t"
                        "vnop\n\t"
                        ".word 0x4BF403BC\n\t" /* vdiv Q, $vf0w, $vf20w */
                        "cfc2.ni $2, $vi17\n\t"
                        ".set noreorder\n\t"
                        "andi $2, $2, 0x11\n\t"
                        "bnez $2, 2f\n\t"
                        "lh $2, 0x14(%0)\n\t"
                        "lh $3, 0x16(%0)\n\t"
                        "pextlw $2, $3, $2\n\t"
                        "daddu $12, $2, $0\n\t"
                        "qmtc2.ni $12, $vf21\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B95A93D\n\t" /* vitof4.xy $vf21, $vf21 */
                        "vwaitq\n\t"
                        ".word 0x4BC0A51C\n\t" /* vmulq.xyz $vf20, $vf20, Q */
                        ".word 0x4BF5E1BC\n\t" /* vmulax.xyzw ACC, $vf28, $vf21x */
                        ".word 0x4BF5E8BD\n\t" /* vmadday.xyzw ACC, $vf29, $vf21y */
                        ".word 0x4BF5F0BE\n\t" /* vmaddaz.xyzw ACC, $vf30, $vf21z */
                        ".word 0x4BF5FD4B\n\t" /* vmaddw.xyzw $vf21, $vf31, $vf21w */
                        "vnop\n\t"
                        "vnop\n\t"
                        "vnop\n\t"
                        ".word 0x4BF503BC\n\t" /* vdiv Q, $vf0w, $vf21w */
                        "cfc2.ni $2, $vi17\n\t"
                        ".set noreorder\n\t"
                        "andi $2, $2, 0x11\n\t"
                        "bnez $2, 2f\n\t"
                        "lh $2, 0x18(%0)\n\t"
                        "lh $3, 0x1A(%0)\n\t"
                        "pextlw $2, $3, $2\n\t"
                        "daddu $12, $2, $0\n\t"
                        "qmtc2.ni $12, $vf22\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B96B13D\n\t" /* vitof4.xy $vf22, $vf22 */
                        "vwaitq\n\t"
                        ".word 0x4BC0AD5C\n\t" /* vmulq.xyz $vf21, $vf21, Q */
                        ".word 0x4BF6E1BC\n\t" /* vmulax.xyzw ACC, $vf28, $vf22x */
                        ".word 0x4BF6E8BD\n\t" /* vmadday.xyzw ACC, $vf29, $vf22y */
                        ".word 0x4BF6F0BE\n\t" /* vmaddaz.xyzw ACC, $vf30, $vf22z */
                        ".word 0x4BF6FD8B\n\t" /* vmaddw.xyzw $vf22, $vf31, $vf22w */
                        "vnop\n\t"
                        "vnop\n\t"
                        "vnop\n\t"
                        ".word 0x4BF603BC\n\t" /* vdiv Q, $vf0w, $vf22w */
                        "cfc2.ni $2, $vi17\n\t"
                        ".set noreorder\n\t"
                        "andi $2, $2, 0x11\n\t"
                        "bnez $2, 2f\n\t"
                        "lh $2, 0x1C(%0)\n\t"
                        "lh $3, 0x1E(%0)\n\t"
                        "pextlw $2, $3, $2\n\t"
                        "daddu $12, $2, $0\n\t"
                        "qmtc2.ni $12, $vf23\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B97B93D\n\t" /* vitof4.xy $vf23, $vf23 */
                        "vwaitq\n\t"
                        ".word 0x4BC0B59C\n\t" /* vmulq.xyz $vf22, $vf22, Q */
                        ".word 0x4BF7E1BC\n\t" /* vmulax.xyzw ACC, $vf28, $vf23x */
                        ".word 0x4BF7E8BD\n\t" /* vmadday.xyzw ACC, $vf29, $vf23y */
                        ".word 0x4BF7F0BE\n\t" /* vmaddaz.xyzw ACC, $vf30, $vf23z */
                        ".word 0x4BF7FDCB\n\t" /* vmaddw.xyzw $vf23, $vf31, $vf23w */
                        "vnop\n\t"
                        "vnop\n\t"
                        "vnop\n\t"
                        ".word 0x4BF703BC\n\t" /* vdiv Q, $vf0w, $vf23w */
                        "cfc2.ni $2, $vi17\n\t"
                        ".set noreorder\n\t"
                        "andi $2, $2, 0x11\n\t"
                        "bnez $2, 2f\n\t"
                        "nop\n\t"
                        "vwaitq\n\t"
                        ".word 0x4BC0BDDC\n\t" /* vmulq.xyz $vf23, $vf23, Q */
                        ".word 0x4BCCA06C\n\t" /* vsub.xyz $vf1, $vf20, $vf12 */
                        ".word 0x4BCCA8AC\n\t" /* vsub.xyz $vf2, $vf21, $vf12 */
                        ".word 0x4BCCB0EC\n\t" /* vsub.xyz $vf3, $vf22, $vf12 */
                        ".word 0x4BCCB92C\n\t" /* vsub.xyz $vf4, $vf23, $vf12 */
                        ".word 0x4BC2096B\n\t" /* vmax.xyz $vf5, $vf1, $vf2 */
                        ".word 0x4BC209AF\n\t" /* vmini.xyz $vf6, $vf1, $vf2 */
                        ".word 0x4BC3296B\n\t" /* vmax.xyz $vf5, $vf5, $vf3 */
                        ".word 0x4BC331AF\n\t" /* vmini.xyz $vf6, $vf6, $vf3 */
                        ".word 0x4BC4296B\n\t" /* vmax.xyz $vf5, $vf5, $vf4 */
                        ".word 0x4BC431AF\n\t" /* vmini.xyz $vf6, $vf6, $vf4 */
                        ".word 0x4B8D29FF\n\t" /* vclipw.xy  $vf5, $vf13w */
                        ".word 0x4B8D31FF\n\t" /* vclipw.xy  $vf6, $vf13w */
                        ".word 0x4B8E29FF\n\t" /* vclipw.xy  $vf5, $vf14w */
                        ".word 0x4B8E31FF\n\t" /* vclipw.xy  $vf6, $vf14w */
                        "lui $2, (0x28514A >> 16)\n\t"
                        "ori $2, $2, (0x28514A & 0xFFFF)\n\t"
                        "vnop\n\t"
                        "vnop\n\t"
                        "vnop\n\t"
                        "vnop\n\t"
                        "cfc2.ni $3, $vi18\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4A4C29FF\n\t" /* vclipw.z   $vf5, $vf12w */
                        ".word 0x4A4C31FF\n\t" /* vclipw.z   $vf6, $vf12w */
                        "and $3, $3, $2\n\t"
                        "bnez $3, 2f\n\t"
                        "addiu $2, $0, 0x810\n\t"
                        ".word 0x4BF4A17D\n\t" /* vftoi4.xyzw $vf20, $vf20 */
                        ".word 0x4BF5A97D\n\t" /* vftoi4.xyzw $vf21, $vf21 */
                        ".word 0x4BF6B17D\n\t" /* vftoi4.xyzw $vf22, $vf22 */
                        ".word 0x4BF7B97D\n\t" /* vftoi4.xyzw $vf23, $vf23 */
                        "cfc2.ni $3, $vi18\n\t"
                        ".set noreorder\n\t"
                        "and $3, $3, $2\n\t"
                        "bnez $3, 2f\n\t"
                        "paddw $2, $0, $0\n\t"
                        "ld $2, 0x0(%0)\n\t"
                        "paddw $2, $2, $11\n\t"
                        "sq $2, 0x0(%1)\n\t"
                        "lw $2, 0xC(%0)\n\t"
                        "addiu $3, $0, 0x42\n\t"
                        "pextlb $2, $0, $2\n\t"
                        "pextlh $2, $0, $2\n\t"
                        "sd $2, 0x10(%1)\n\t"
                        "sd $3, 0x18(%1)\n\t"
                        "lw $2, 0x8(%0)\n\t"
                        "pextlb $2, $0, $2\n\t"
                        "pextlh $2, $0, $2\n\t"
                        "qmtc2.ni $2, $vf1\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4BE1093C\n\t" /* vitof0.xyzw $vf1, $vf1 */
                        ".word 0x4BEF086A\n\t" /* vmul.xyzw $vf1, $vf1, $vf15 */
                        ".word 0x4BE1097C\n\t" /* vftoi0.xyzw $vf1, $vf1 */
                        "sqc2 $vf1, 0x30(%1)\n\t"
                        "sqc2 $vf1, 0x60(%1)\n\t"
                        "sqc2 $vf1, 0x90(%1)\n\t"
                        "sqc2 $vf1, 0xC0(%1)\n\t"
                        "lh $2, 0x20(%0)\n\t"
                        "lh $3, 0x22(%0)\n\t"
                        "pextlw $2, $3, $2\n\t"
                        "daddu $14, $2, $0\n\t"
                        "qmtc2.ni $14, $vf1\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B81093E\n\t" /* vitof12.xy $vf1, $vf1 */
                        "lh $2, 0x24(%0)\n\t"
                        "lh $3, 0x26(%0)\n\t"
                        "pextlw $2, $3, $2\n\t"
                        "daddu $14, $2, $0\n\t"
                        "qmtc2.ni $14, $vf4\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B84213E\n\t" /* vitof12.xy $vf4, $vf4 */
                        ".word 0x4BE20B3C\n\t" /* vmove.xyzw $vf2, $vf1 */
                        ".word 0x4BE30B3C\n\t" /* vmove.xyzw $vf3, $vf1 */
                        ".word 0x4B0410A8\n\t" /* vadd.x $vf2, $vf2, $vf4 */
                        ".word 0x4A8418E8\n\t" /* vadd.y $vf3, $vf3, $vf4 */
                        ".word 0x4B840928\n\t" /* vadd.xy $vf4, $vf1, $vf4 */
                        "sqc2 $vf20, 0x40(%1)\n\t"
                        "sqc2 $vf21, 0x70(%1)\n\t"
                        "sqc2 $vf22, 0xA0(%1)\n\t"
                        "sqc2 $vf23, 0xD0(%1)\n\t"
                        "sw $10, 0x4C(%1)\n\t"
                        "sw $10, 0x7C(%1)\n\t"
                        "sw $0, 0xAC(%1)\n\t"
                        "sw $0, 0xDC(%1)\n\t"
                        "sqc2 $vf1, 0x20(%1)\n\t"
                        "sqc2 $vf2, 0x50(%1)\n\t"
                        "sqc2 $vf3, 0x80(%1)\n\t"
                        "sqc2 $vf4, 0xB0(%1)\n\t"
                        "addiu %2, %2, 0x1\n\t"
                        "addiu %1, %1, 0xE0\n\t"
                        "2:\n\t"
                        "addi $15, $15, -0x1\n\t"
                        "addi %0, %0, 0x28\n\t"
                        "bgtz $15, 1b\n\t"
                        "nop\n\t"
                        ".set at\n\t"
                        ".set reorder"
                        : "+r"(q), "+r"(p), "=r"(cnt)
                        : "r"(w), "r"(b)
                        : "$2", "$3", "$4", "$5", "$8", "$10", "$11", "$12", "$13", "$14", "$15", "memory");
                } else {
                    /* hand-written vertex loop */
                    __asm__ volatile(
                        ".set noreorder\n\t"
                        ".set noat\n\t"
                        "lhu $15, 0x2(%3)\n\t"
                        "daddu %2, $0, $0\n\t"
                        "lw $2, 0x4(%4)\n\t"
                        "lui $3, (0x3C000000 >> 16)\n\t"
                        "qmtc2.ni $3, $vf1\n\t"
                        ".set noreorder\n\t"
                        "pextlb $2, $0, $2\n\t"
                        "pextlh $2, $0, $2\n\t"
                        "qmtc2.ni $2, $vf15\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4BEF793C\n\t" /* vitof0.xyzw $vf15, $vf15 */
                        ".word 0x4BE17BD8\n\t" /* vmulx.xyzw $vf15, $vf15, $vf1x */
                        "lw $2, 0x10(%4)\n\t"
                        "lqc2 $vf28, 0x0($2)\n\t"
                        "lqc2 $vf29, 0x10($2)\n\t"
                        "lqc2 $vf30, 0x20($2)\n\t"
                        "lqc2 $vf31, 0x30($2)\n\t"
                        "lw $3, 0x1C(%4)\n\t"
                        "bnez $3, 1f\n\t"
                        "nop\n\t"
                        "daddu $3, $2, $0\n\t"
                        "1:\n\t"
                        "lqc2 $vf8, 0x0($3)\n\t"
                        "lqc2 $vf9, 0x10($3)\n\t"
                        "lqc2 $vf10, 0x20($3)\n\t"
                        "lqc2 $vf11, 0x30($3)\n\t"
                        "paddw $14, $0, $0\n\t"
                        "lui $14, (0x3F800000 >> 16)\n\t"
                        "prot3w $14, $14\n\t"
                        "paddw $13, $0, $0\n\t"
                        "ppacw $12, $14, $0\n\t"
                        "lhu $2, 0xA(%4)\n\t"
                        "lhu $3, 0x8(%4)\n\t"
                        "dsll32 $2, $2, 5\n\t"
                        "or $11, $2, $3\n\t"
                        "ori $10, $0, 0x8000\n\t"
                        "2:\n\t"
                        "lh $2, 0x10(%0)\n\t"
                        "lh $3, 0x12(%0)\n\t"
                        "pextlw $2, $3, $2\n\t"
                        "daddu $12, $2, $0\n\t"
                        "qmtc2.ni $12, $vf20\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B94A13D\n\t" /* vitof4.xy $vf20, $vf20 */
                        "qmtc2.ni $12, $vf24\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B98C13D\n\t" /* vitof4.xy $vf24, $vf24 */
                        ".word 0x4BF4E1BC\n\t" /* vmulax.xyzw ACC, $vf28, $vf20x */
                        ".word 0x4BF4E8BD\n\t" /* vmadday.xyzw ACC, $vf29, $vf20y */
                        ".word 0x4BF4F0BE\n\t" /* vmaddaz.xyzw ACC, $vf30, $vf20z */
                        ".word 0x4BF4FD0B\n\t" /* vmaddw.xyzw $vf20, $vf31, $vf20w */
                        ".word 0x4BF403BC\n\t" /* vdiv Q, $vf0w, $vf20w */
                        "cfc2.ni $2, $vi17\n\t"
                        ".set noreorder\n\t"
                        "andi $2, $2, 0x11\n\t"
                        "bnez $2, 3f\n\t"
                        ".word 0x4BF841BC\n\t" /* vmulax.xyzw ACC, $vf8, $vf24x */
                        ".word 0x4BF848BD\n\t" /* vmadday.xyzw ACC, $vf9, $vf24y */
                        ".word 0x4BF850BE\n\t" /* vmaddaz.xyzw ACC, $vf10, $vf24z */
                        ".word 0x4BF85E0B\n\t" /* vmaddw.xyzw $vf24, $vf11, $vf24w */
                        "vwaitq\n\t"
                        ".word 0x4BC0A51C\n\t" /* vmulq.xyz $vf20, $vf20, Q */
                        ".word 0x4BF803BC\n\t" /* vdiv Q, $vf0w, $vf24w */
                        "lh $2, 0x14(%0)\n\t"
                        "lh $3, 0x16(%0)\n\t"
                        "pextlw $2, $3, $2\n\t"
                        "daddu $12, $2, $0\n\t"
                        "qmtc2.ni $12, $vf21\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B95A93D\n\t" /* vitof4.xy $vf21, $vf21 */
                        "qmtc2.ni $12, $vf25\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B99C93D\n\t" /* vitof4.xy $vf25, $vf25 */
                        "vwaitq\n\t"
                        ".word 0x4A40C51C\n\t" /* vmulq.z $vf20, $vf24, Q */
                        ".word 0x4BF5E1BC\n\t" /* vmulax.xyzw ACC, $vf28, $vf21x */
                        ".word 0x4BF5E8BD\n\t" /* vmadday.xyzw ACC, $vf29, $vf21y */
                        ".word 0x4BF5F0BE\n\t" /* vmaddaz.xyzw ACC, $vf30, $vf21z */
                        ".word 0x4BF5FD4B\n\t" /* vmaddw.xyzw $vf21, $vf31, $vf21w */
                        ".word 0x4BF503BC\n\t" /* vdiv Q, $vf0w, $vf21w */
                        "cfc2.ni $2, $vi17\n\t"
                        ".set noreorder\n\t"
                        "andi $2, $2, 0x11\n\t"
                        "bnez $2, 3f\n\t"
                        ".word 0x4BF941BC\n\t" /* vmulax.xyzw ACC, $vf8, $vf25x */
                        ".word 0x4BF948BD\n\t" /* vmadday.xyzw ACC, $vf9, $vf25y */
                        ".word 0x4BF950BE\n\t" /* vmaddaz.xyzw ACC, $vf10, $vf25z */
                        ".word 0x4BF95E4B\n\t" /* vmaddw.xyzw $vf25, $vf11, $vf25w */
                        "vwaitq\n\t"
                        ".word 0x4BC0AD5C\n\t" /* vmulq.xyz $vf21, $vf21, Q */
                        ".word 0x4BF903BC\n\t" /* vdiv Q, $vf0w, $vf25w */
                        "lh $2, 0x18(%0)\n\t"
                        "lh $3, 0x1A(%0)\n\t"
                        "pextlw $2, $3, $2\n\t"
                        "daddu $12, $2, $0\n\t"
                        "qmtc2.ni $12, $vf22\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B96B13D\n\t" /* vitof4.xy $vf22, $vf22 */
                        "qmtc2.ni $12, $vf26\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B9AD13D\n\t" /* vitof4.xy $vf26, $vf26 */
                        "vwaitq\n\t"
                        ".word 0x4A40CD5C\n\t" /* vmulq.z $vf21, $vf25, Q */
                        ".word 0x4BF6E1BC\n\t" /* vmulax.xyzw ACC, $vf28, $vf22x */
                        ".word 0x4BF6E8BD\n\t" /* vmadday.xyzw ACC, $vf29, $vf22y */
                        ".word 0x4BF6F0BE\n\t" /* vmaddaz.xyzw ACC, $vf30, $vf22z */
                        ".word 0x4BF6FD8B\n\t" /* vmaddw.xyzw $vf22, $vf31, $vf22w */
                        ".word 0x4BF603BC\n\t" /* vdiv Q, $vf0w, $vf22w */
                        "cfc2.ni $2, $vi17\n\t"
                        ".set noreorder\n\t"
                        "andi $2, $2, 0x11\n\t"
                        "bnez $2, 3f\n\t"
                        ".word 0x4BFA41BC\n\t" /* vmulax.xyzw ACC, $vf8, $vf26x */
                        ".word 0x4BFA48BD\n\t" /* vmadday.xyzw ACC, $vf9, $vf26y */
                        ".word 0x4BFA50BE\n\t" /* vmaddaz.xyzw ACC, $vf10, $vf26z */
                        ".word 0x4BFA5E8B\n\t" /* vmaddw.xyzw $vf26, $vf11, $vf26w */
                        "vwaitq\n\t"
                        ".word 0x4BC0B59C\n\t" /* vmulq.xyz $vf22, $vf22, Q */
                        ".word 0x4BFA03BC\n\t" /* vdiv Q, $vf0w, $vf26w */
                        "lh $2, 0x1C(%0)\n\t"
                        "lh $3, 0x1E(%0)\n\t"
                        "pextlw $2, $3, $2\n\t"
                        "daddu $12, $2, $0\n\t"
                        "qmtc2.ni $12, $vf23\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B97B93D\n\t" /* vitof4.xy $vf23, $vf23 */
                        "qmtc2.ni $12, $vf27\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B9BD93D\n\t" /* vitof4.xy $vf27, $vf27 */
                        "vwaitq\n\t"
                        ".word 0x4A40D59C\n\t" /* vmulq.z $vf22, $vf26, Q */
                        ".word 0x4BF7E1BC\n\t" /* vmulax.xyzw ACC, $vf28, $vf23x */
                        ".word 0x4BF7E8BD\n\t" /* vmadday.xyzw ACC, $vf29, $vf23y */
                        ".word 0x4BF7F0BE\n\t" /* vmaddaz.xyzw ACC, $vf30, $vf23z */
                        ".word 0x4BF7FDCB\n\t" /* vmaddw.xyzw $vf23, $vf31, $vf23w */
                        "vnop\n\t"
                        "vnop\n\t"
                        "vnop\n\t"
                        ".word 0x4BF703BC\n\t" /* vdiv Q, $vf0w, $vf23w */
                        "cfc2.ni $2, $vi17\n\t"
                        ".set noreorder\n\t"
                        "andi $2, $2, 0x11\n\t"
                        "bnez $2, 3f\n\t"
                        ".word 0x4BFBE1BC\n\t" /* vmulax.xyzw ACC, $vf28, $vf27x */
                        ".word 0x4BFBE8BD\n\t" /* vmadday.xyzw ACC, $vf29, $vf27y */
                        ".word 0x4BFBF0BE\n\t" /* vmaddaz.xyzw ACC, $vf30, $vf27z */
                        ".word 0x4BFBFECB\n\t" /* vmaddw.xyzw $vf27, $vf31, $vf27w */
                        "vwaitq\n\t"
                        ".word 0x4BC0BDDC\n\t" /* vmulq.xyz $vf23, $vf23, Q */
                        ".word 0x4BFB03BC\n\t" /* vdiv Q, $vf0w, $vf27w */
                        "vwaitq\n\t"
                        ".word 0x4A40DDDC\n\t" /* vmulq.z $vf23, $vf27, Q */
                        ".word 0x4BCCA06C\n\t" /* vsub.xyz $vf1, $vf20, $vf12 */
                        ".word 0x4BCCA8AC\n\t" /* vsub.xyz $vf2, $vf21, $vf12 */
                        ".word 0x4BCCB0EC\n\t" /* vsub.xyz $vf3, $vf22, $vf12 */
                        ".word 0x4BCCB92C\n\t" /* vsub.xyz $vf4, $vf23, $vf12 */
                        ".word 0x4BC2096B\n\t" /* vmax.xyz $vf5, $vf1, $vf2 */
                        ".word 0x4BC209AF\n\t" /* vmini.xyz $vf6, $vf1, $vf2 */
                        ".word 0x4BC3296B\n\t" /* vmax.xyz $vf5, $vf5, $vf3 */
                        ".word 0x4BC331AF\n\t" /* vmini.xyz $vf6, $vf6, $vf3 */
                        ".word 0x4BC4296B\n\t" /* vmax.xyz $vf5, $vf5, $vf4 */
                        ".word 0x4BC431AF\n\t" /* vmini.xyz $vf6, $vf6, $vf4 */
                        ".word 0x4B8D29FF\n\t" /* vclipw.xy  $vf5, $vf13w */
                        ".word 0x4B8D31FF\n\t" /* vclipw.xy  $vf6, $vf13w */
                        ".word 0x4B8E29FF\n\t" /* vclipw.xy  $vf5, $vf14w */
                        ".word 0x4B8E31FF\n\t" /* vclipw.xy  $vf6, $vf14w */
                        "lui $2, (0x28514A >> 16)\n\t"
                        "ori $2, $2, (0x28514A & 0xFFFF)\n\t"
                        "vnop\n\t"
                        "vnop\n\t"
                        "vnop\n\t"
                        "vnop\n\t"
                        "cfc2.ni $3, $vi18\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4A4C29FF\n\t" /* vclipw.z   $vf5, $vf12w */
                        ".word 0x4A4C31FF\n\t" /* vclipw.z   $vf6, $vf12w */
                        "and $3, $3, $2\n\t"
                        "bnez $3, 3f\n\t"
                        "addiu $2, $0, 0x810\n\t"
                        ".word 0x4BF4A17D\n\t" /* vftoi4.xyzw $vf20, $vf20 */
                        ".word 0x4BF5A97D\n\t" /* vftoi4.xyzw $vf21, $vf21 */
                        ".word 0x4BF6B17D\n\t" /* vftoi4.xyzw $vf22, $vf22 */
                        ".word 0x4BF7B97D\n\t" /* vftoi4.xyzw $vf23, $vf23 */
                        "cfc2.ni $3, $vi18\n\t"
                        ".set noreorder\n\t"
                        "and $3, $3, $2\n\t"
                        "bnez $3, 3f\n\t"
                        "paddw $2, $0, $0\n\t"
                        "ld $2, 0x0(%0)\n\t"
                        "paddw $2, $2, $11\n\t"
                        "sq $2, 0x0(%1)\n\t"
                        "lw $2, 0xC(%0)\n\t"
                        "addiu $3, $0, 0x42\n\t"
                        "pextlb $2, $0, $2\n\t"
                        "pextlh $2, $0, $2\n\t"
                        "sd $2, 0x10(%1)\n\t"
                        "sd $3, 0x18(%1)\n\t"
                        "lw $2, 0x8(%0)\n\t"
                        "pextlb $2, $0, $2\n\t"
                        "pextlh $2, $0, $2\n\t"
                        "qmtc2.ni $2, $vf1\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4BE1093C\n\t" /* vitof0.xyzw $vf1, $vf1 */
                        ".word 0x4BEF086A\n\t" /* vmul.xyzw $vf1, $vf1, $vf15 */
                        ".word 0x4BE1097C\n\t" /* vftoi0.xyzw $vf1, $vf1 */
                        "sqc2 $vf1, 0x30(%1)\n\t"
                        "sqc2 $vf1, 0x60(%1)\n\t"
                        "sqc2 $vf1, 0x90(%1)\n\t"
                        "sqc2 $vf1, 0xC0(%1)\n\t"
                        "lh $2, 0x20(%0)\n\t"
                        "lh $3, 0x22(%0)\n\t"
                        "pextlw $2, $3, $2\n\t"
                        "daddu $14, $2, $0\n\t"
                        "qmtc2.ni $14, $vf1\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B81093E\n\t" /* vitof12.xy $vf1, $vf1 */
                        "lh $2, 0x24(%0)\n\t"
                        "lh $3, 0x26(%0)\n\t"
                        "pextlw $2, $3, $2\n\t"
                        "daddu $14, $2, $0\n\t"
                        "qmtc2.ni $14, $vf4\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B84213E\n\t" /* vitof12.xy $vf4, $vf4 */
                        ".word 0x4BE20B3C\n\t" /* vmove.xyzw $vf2, $vf1 */
                        ".word 0x4BE30B3C\n\t" /* vmove.xyzw $vf3, $vf1 */
                        ".word 0x4B0410A8\n\t" /* vadd.x $vf2, $vf2, $vf4 */
                        ".word 0x4A8418E8\n\t" /* vadd.y $vf3, $vf3, $vf4 */
                        ".word 0x4B840928\n\t" /* vadd.xy $vf4, $vf1, $vf4 */
                        "sqc2 $vf20, 0x40(%1)\n\t"
                        "sqc2 $vf21, 0x70(%1)\n\t"
                        "sqc2 $vf22, 0xA0(%1)\n\t"
                        "sqc2 $vf23, 0xD0(%1)\n\t"
                        "sw $10, 0x4C(%1)\n\t"
                        "sw $10, 0x7C(%1)\n\t"
                        "sw $0, 0xAC(%1)\n\t"
                        "sw $0, 0xDC(%1)\n\t"
                        "sqc2 $vf1, 0x20(%1)\n\t"
                        "sqc2 $vf2, 0x50(%1)\n\t"
                        "sqc2 $vf3, 0x80(%1)\n\t"
                        "sqc2 $vf4, 0xB0(%1)\n\t"
                        "addiu %2, %2, 0x1\n\t"
                        "addiu %1, %1, 0xE0\n\t"
                        "3:\n\t"
                        "addi $15, $15, -0x1\n\t"
                        "addi %0, %0, 0x28\n\t"
                        "bgtz $15, 2b\n\t"
                        "nop\n\t"
                        ".set at\n\t"
                        ".set reorder"
                        : "+r"(q), "+r"(p), "=r"(cnt)
                        : "r"(w), "r"(b)
                        : "$2", "$3", "$4", "$5", "$8", "$10", "$11", "$12", "$13", "$14", "$15", "memory");
                }
            } else {
                    /* hand-written vertex loop */
                    __asm__ volatile(
                        ".set noreorder\n\t"
                        ".set noat\n\t"
                        "lui $4, %%hi(D_005885C0)\n\t"
                        "addiu $4, $4, %%lo(D_005885C0)\n\t"
                        "lhu $15, 0x2(%3)\n\t"
                        "daddu %2, $0, $0\n\t"
                        "lw $2, 0x4(%4)\n\t"
                        "lui $3, (0x3C000000 >> 16)\n\t"
                        "qmtc2.ni $3, $vf1\n\t"
                        ".set noreorder\n\t"
                        "pextlb $2, $0, $2\n\t"
                        "pextlh $2, $0, $2\n\t"
                        "qmtc2.ni $2, $vf15\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4BEF793C\n\t" /* vitof0.xyzw $vf15, $vf15 */
                        ".word 0x4BE17BD8\n\t" /* vmulx.xyzw $vf15, $vf15, $vf1x */
                        "lw $2, 0x10(%4)\n\t"
                        "lqc2 $vf28, 0x0($2)\n\t"
                        "lqc2 $vf29, 0x10($2)\n\t"
                        "lqc2 $vf30, 0x20($2)\n\t"
                        "lqc2 $vf31, 0x30($2)\n\t"
                        "lw $3, 0x1C(%4)\n\t"
                        "bnez $3, 1f\n\t"
                        "nop\n\t"
                        "daddu $3, $2, $0\n\t"
                        "1:\n\t"
                        "lqc2 $vf8, 0x0($3)\n\t"
                        "lqc2 $vf9, 0x10($3)\n\t"
                        "lqc2 $vf10, 0x20($3)\n\t"
                        "lqc2 $vf11, 0x30($3)\n\t"
                        "paddw $14, $0, $0\n\t"
                        "lui $14, (0x3F800000 >> 16)\n\t"
                        "prot3w $14, $14\n\t"
                        "paddw $13, $0, $0\n\t"
                        "ppacw $12, $14, $0\n\t"
                        "lhu $2, 0xA(%4)\n\t"
                        "lhu $3, 0x8(%4)\n\t"
                        "dsll32 $2, $2, 5\n\t"
                        "or $11, $2, $3\n\t"
                        "ori $10, $0, 0x8000\n\t"
                        "lhu $2, 0x2(%4)\n\t"
                        "andi $3, $2, 0x400\n\t"
                        "lqc2 $vf19, 0x20($4)\n\t"
                        "bnez $3, 2f\n\t"
                        "nop\n\t"
                        "lqc2 $vf19, 0x40($4)\n\t"
                        "2:\n\t"
                        "andi $3, $2, 0x800\n\t"
                        "lqc2 $vf7, 0x10($4)\n\t"
                        "bnez $3, 3f\n\t"
                        "nop\n\t"
                        "lqc2 $vf7, 0x30($4)\n\t"
                        "3:\n\t"
                        "lh $2, 0x10(%0)\n\t"
                        "lh $3, 0x12(%0)\n\t"
                        "pextlw $2, $3, $2\n\t"
                        "daddu $12, $2, $0\n\t"
                        "qmtc2.ni $12, $vf20\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B94A13D\n\t" /* vitof4.xy $vf20, $vf20 */
                        "qmtc2.ni $12, $vf24\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B98C13D\n\t" /* vitof4.xy $vf24, $vf24 */
                        ".word 0x4BF4E1BC\n\t" /* vmulax.xyzw ACC, $vf28, $vf20x */
                        ".word 0x4BF4E8BD\n\t" /* vmadday.xyzw ACC, $vf29, $vf20y */
                        ".word 0x4BF4F0BE\n\t" /* vmaddaz.xyzw ACC, $vf30, $vf20z */
                        ".word 0x4BF4FD0B\n\t" /* vmaddw.xyzw $vf20, $vf31, $vf20w */
                        ".word 0x4BF403BC\n\t" /* vdiv Q, $vf0w, $vf20w */
                        "cfc2.ni $2, $vi17\n\t"
                        ".set noreorder\n\t"
                        "andi $2, $2, 0x11\n\t"
                        "bnez $2, 4f\n\t"
                        ".word 0x4BF841BC\n\t" /* vmulax.xyzw ACC, $vf8, $vf24x */
                        ".word 0x4BF848BD\n\t" /* vmadday.xyzw ACC, $vf9, $vf24y */
                        ".word 0x4BF850BE\n\t" /* vmaddaz.xyzw ACC, $vf10, $vf24z */
                        ".word 0x4BF85E0B\n\t" /* vmaddw.xyzw $vf24, $vf11, $vf24w */
                        ".word 0x4BF2A33C\n\t" /* vmove.xyzw $vf18, $vf20 */
                        ".word 0x4A27A118\n\t" /* vmulx.w $vf4, $vf20, $vf7x */
                        "vwaitq\n\t"
                        ".word 0x4BC0A51C\n\t" /* vmulq.xyz $vf20, $vf20, Q */
                        ".word 0x4BF803BC\n\t" /* vdiv Q, $vf0w, $vf24w */
                        ".word 0x4A272128\n\t" /* vadd.w $vf4, $vf4, $vf7 */
                        ".word 0x4A272117\n\t" /* vminiw.w $vf4, $vf4, $vf7w */
                        ".word 0x4A272111\n\t" /* vmaxy.w $vf4, $vf4, $vf7y */
                        "lh $2, 0x14(%0)\n\t"
                        "lh $3, 0x16(%0)\n\t"
                        "pextlw $2, $3, $2\n\t"
                        "daddu $12, $2, $0\n\t"
                        "qmtc2.ni $12, $vf21\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B95A93D\n\t" /* vitof4.xy $vf21, $vf21 */
                        "qmtc2.ni $12, $vf25\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B99C93D\n\t" /* vitof4.xy $vf25, $vf25 */
                        "vwaitq\n\t"
                        ".word 0x4A40C51C\n\t" /* vmulq.z $vf20, $vf24, Q */
                        ".word 0x4A34233C\n\t" /* vmove.w $vf20, $vf4 */
                        ".word 0x4BF5E1BC\n\t" /* vmulax.xyzw ACC, $vf28, $vf21x */
                        ".word 0x4BF5E8BD\n\t" /* vmadday.xyzw ACC, $vf29, $vf21y */
                        ".word 0x4BF5F0BE\n\t" /* vmaddaz.xyzw ACC, $vf30, $vf21z */
                        ".word 0x4BF5FD4B\n\t" /* vmaddw.xyzw $vf21, $vf31, $vf21w */
                        ".word 0x4BF503BC\n\t" /* vdiv Q, $vf0w, $vf21w */
                        "cfc2.ni $2, $vi17\n\t"
                        ".set noreorder\n\t"
                        "andi $2, $2, 0x11\n\t"
                        "bnez $2, 4f\n\t"
                        ".word 0x4BF941BC\n\t" /* vmulax.xyzw ACC, $vf8, $vf25x */
                        ".word 0x4BF948BD\n\t" /* vmadday.xyzw ACC, $vf9, $vf25y */
                        ".word 0x4BF950BE\n\t" /* vmaddaz.xyzw ACC, $vf10, $vf25z */
                        ".word 0x4BF95E4B\n\t" /* vmaddw.xyzw $vf25, $vf11, $vf25w */
                        "vwaitq\n\t"
                        ".word 0x4BC0AD5C\n\t" /* vmulq.xyz $vf21, $vf21, Q */
                        ".word 0x4BF903BC\n\t" /* vdiv Q, $vf0w, $vf25w */
                        "lh $2, 0x18(%0)\n\t"
                        "lh $3, 0x1A(%0)\n\t"
                        "pextlw $2, $3, $2\n\t"
                        "daddu $12, $2, $0\n\t"
                        "qmtc2.ni $12, $vf22\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B96B13D\n\t" /* vitof4.xy $vf22, $vf22 */
                        "qmtc2.ni $12, $vf26\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B9AD13D\n\t" /* vitof4.xy $vf26, $vf26 */
                        "vwaitq\n\t"
                        ".word 0x4A40CD5C\n\t" /* vmulq.z $vf21, $vf25, Q */
                        ".word 0x4A35233C\n\t" /* vmove.w $vf21, $vf4 */
                        ".word 0x4BF6E1BC\n\t" /* vmulax.xyzw ACC, $vf28, $vf22x */
                        ".word 0x4BF6E8BD\n\t" /* vmadday.xyzw ACC, $vf29, $vf22y */
                        ".word 0x4BF6F0BE\n\t" /* vmaddaz.xyzw ACC, $vf30, $vf22z */
                        ".word 0x4BF6FD8B\n\t" /* vmaddw.xyzw $vf22, $vf31, $vf22w */
                        ".word 0x4BF603BC\n\t" /* vdiv Q, $vf0w, $vf22w */
                        "cfc2.ni $2, $vi17\n\t"
                        ".set noreorder\n\t"
                        "andi $2, $2, 0x11\n\t"
                        "bnez $2, 4f\n\t"
                        ".word 0x4BFA41BC\n\t" /* vmulax.xyzw ACC, $vf8, $vf26x */
                        ".word 0x4BFA48BD\n\t" /* vmadday.xyzw ACC, $vf9, $vf26y */
                        ".word 0x4BFA50BE\n\t" /* vmaddaz.xyzw ACC, $vf10, $vf26z */
                        ".word 0x4BFA5E8B\n\t" /* vmaddw.xyzw $vf26, $vf11, $vf26w */
                        "vwaitq\n\t"
                        ".word 0x4BC0B59C\n\t" /* vmulq.xyz $vf22, $vf22, Q */
                        ".word 0x4BFA03BC\n\t" /* vdiv Q, $vf0w, $vf26w */
                        "lh $2, 0x1C(%0)\n\t"
                        "lh $3, 0x1E(%0)\n\t"
                        "pextlw $2, $3, $2\n\t"
                        "daddu $12, $2, $0\n\t"
                        "qmtc2.ni $12, $vf23\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B97B93D\n\t" /* vitof4.xy $vf23, $vf23 */
                        "qmtc2.ni $12, $vf27\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B9BD93D\n\t" /* vitof4.xy $vf27, $vf27 */
                        "vwaitq\n\t"
                        ".word 0x4A40D59C\n\t" /* vmulq.z $vf22, $vf26, Q */
                        ".word 0x4A36233C\n\t" /* vmove.w $vf22, $vf4 */
                        ".word 0x4BF7E1BC\n\t" /* vmulax.xyzw ACC, $vf28, $vf23x */
                        ".word 0x4BF7E8BD\n\t" /* vmadday.xyzw ACC, $vf29, $vf23y */
                        ".word 0x4BF7F0BE\n\t" /* vmaddaz.xyzw ACC, $vf30, $vf23z */
                        ".word 0x4BF7FDCB\n\t" /* vmaddw.xyzw $vf23, $vf31, $vf23w */
                        "vnop\n\t"
                        "vnop\n\t"
                        "vnop\n\t"
                        ".word 0x4BF703BC\n\t" /* vdiv Q, $vf0w, $vf23w */
                        "cfc2.ni $2, $vi17\n\t"
                        ".set noreorder\n\t"
                        "andi $2, $2, 0x11\n\t"
                        "bnez $2, 4f\n\t"
                        ".word 0x4BFBE1BC\n\t" /* vmulax.xyzw ACC, $vf28, $vf27x */
                        ".word 0x4BFBE8BD\n\t" /* vmadday.xyzw ACC, $vf29, $vf27y */
                        ".word 0x4BFBF0BE\n\t" /* vmaddaz.xyzw ACC, $vf30, $vf27z */
                        ".word 0x4BFBFECB\n\t" /* vmaddw.xyzw $vf27, $vf31, $vf27w */
                        "vwaitq\n\t"
                        ".word 0x4BC0BDDC\n\t" /* vmulq.xyz $vf23, $vf23, Q */
                        ".word 0x4BFB03BC\n\t" /* vdiv Q, $vf0w, $vf27w */
                        "vwaitq\n\t"
                        ".word 0x4A40DDDC\n\t" /* vmulq.z $vf23, $vf27, Q */
                        ".word 0x4A37233C\n\t" /* vmove.w $vf23, $vf4 */
                        ".word 0x4BCCA06C\n\t" /* vsub.xyz $vf1, $vf20, $vf12 */
                        ".word 0x4BCCA8AC\n\t" /* vsub.xyz $vf2, $vf21, $vf12 */
                        ".word 0x4BCCB0EC\n\t" /* vsub.xyz $vf3, $vf22, $vf12 */
                        ".word 0x4BCCB92C\n\t" /* vsub.xyz $vf4, $vf23, $vf12 */
                        ".word 0x4BC2096B\n\t" /* vmax.xyz $vf5, $vf1, $vf2 */
                        ".word 0x4BC209AF\n\t" /* vmini.xyz $vf6, $vf1, $vf2 */
                        ".word 0x4BC3296B\n\t" /* vmax.xyz $vf5, $vf5, $vf3 */
                        ".word 0x4BC331AF\n\t" /* vmini.xyz $vf6, $vf6, $vf3 */
                        ".word 0x4BC4296B\n\t" /* vmax.xyz $vf5, $vf5, $vf4 */
                        ".word 0x4BC431AF\n\t" /* vmini.xyz $vf6, $vf6, $vf4 */
                        ".word 0x4B8D29FF\n\t" /* vclipw.xy  $vf5, $vf13w */
                        ".word 0x4B8D31FF\n\t" /* vclipw.xy  $vf6, $vf13w */
                        ".word 0x4B8E29FF\n\t" /* vclipw.xy  $vf5, $vf14w */
                        ".word 0x4B8E31FF\n\t" /* vclipw.xy  $vf6, $vf14w */
                        "lui $2, (0x28514A >> 16)\n\t"
                        "ori $2, $2, (0x28514A & 0xFFFF)\n\t"
                        "vnop\n\t"
                        "vnop\n\t"
                        "vnop\n\t"
                        "vnop\n\t"
                        "cfc2.ni $3, $vi18\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4A4C29FF\n\t" /* vclipw.z   $vf5, $vf12w */
                        ".word 0x4A4C31FF\n\t" /* vclipw.z   $vf6, $vf12w */
                        "and $3, $3, $2\n\t"
                        "bnez $3, 4f\n\t"
                        "addiu $2, $0, 0x810\n\t"
                        ".word 0x4BF4A17D\n\t" /* vftoi4.xyzw $vf20, $vf20 */
                        ".word 0x4BF5A97D\n\t" /* vftoi4.xyzw $vf21, $vf21 */
                        ".word 0x4BF6B17D\n\t" /* vftoi4.xyzw $vf22, $vf22 */
                        ".word 0x4BF7B97D\n\t" /* vftoi4.xyzw $vf23, $vf23 */
                        "cfc2.ni $3, $vi18\n\t"
                        ".set noreorder\n\t"
                        "and $3, $3, $2\n\t"
                        "bnez $3, 4f\n\t"
                        "paddw $2, $0, $0\n\t"
                        "ld $2, 0x0(%0)\n\t"
                        "paddw $2, $2, $11\n\t"
                        "sq $2, 0x0(%1)\n\t"
                        "lw $2, 0xC(%0)\n\t"
                        "addiu $3, $0, 0x42\n\t"
                        "pextlb $2, $0, $2\n\t"
                        "pextlh $2, $0, $2\n\t"
                        "sd $2, 0x10(%1)\n\t"
                        "sd $3, 0x18(%1)\n\t"
                        "lw $2, 0x8(%0)\n\t"
                        "pextlb $2, $0, $2\n\t"
                        "pextlh $2, $0, $2\n\t"
                        "qmtc2.ni $2, $vf1\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4BE1093C\n\t" /* vitof0.xyzw $vf1, $vf1 */
                        ".word 0x4BEF086A\n\t" /* vmul.xyzw $vf1, $vf1, $vf15 */
                        "lui $3, (0x3C000000 >> 16)\n\t"
                        "qmtc2.ni $3, $vf2\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4A339118\n\t" /* vmulx.w $vf4, $vf18, $vf19x */
                        ".word 0x4A332102\n\t" /* vaddz.w $vf4, $vf4, $vf19z */
                        ".word 0x4A332117\n\t" /* vminiw.w $vf4, $vf4, $vf19w */
                        ".word 0x4A202110\n\t" /* vmaxx.w $vf4, $vf4, $vf0x */
                        ".word 0x4BE4085B\n\t" /* vmulw.xyzw $vf1, $vf1, $vf4w */
                        ".word 0x4BE20858\n\t" /* vmulx.xyzw $vf1, $vf1, $vf2x */
                        ".word 0x4BE1097C\n\t" /* vftoi0.xyzw $vf1, $vf1 */
                        "sqc2 $vf1, 0x30(%1)\n\t"
                        "sqc2 $vf1, 0x60(%1)\n\t"
                        "sqc2 $vf1, 0x90(%1)\n\t"
                        "sqc2 $vf1, 0xC0(%1)\n\t"
                        "lh $2, 0x20(%0)\n\t"
                        "lh $3, 0x22(%0)\n\t"
                        "pextlw $2, $3, $2\n\t"
                        "daddu $14, $2, $0\n\t"
                        "qmtc2.ni $14, $vf1\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B81093E\n\t" /* vitof12.xy $vf1, $vf1 */
                        "lh $2, 0x24(%0)\n\t"
                        "lh $3, 0x26(%0)\n\t"
                        "pextlw $2, $3, $2\n\t"
                        "daddu $14, $2, $0\n\t"
                        "qmtc2.ni $14, $vf4\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B84213E\n\t" /* vitof12.xy $vf4, $vf4 */
                        ".word 0x4BE20B3C\n\t" /* vmove.xyzw $vf2, $vf1 */
                        ".word 0x4BE30B3C\n\t" /* vmove.xyzw $vf3, $vf1 */
                        ".word 0x4B0410A8\n\t" /* vadd.x $vf2, $vf2, $vf4 */
                        ".word 0x4A8418E8\n\t" /* vadd.y $vf3, $vf3, $vf4 */
                        ".word 0x4B840928\n\t" /* vadd.xy $vf4, $vf1, $vf4 */
                        "sqc2 $vf20, 0x40(%1)\n\t"
                        "sqc2 $vf21, 0x70(%1)\n\t"
                        "sqc2 $vf22, 0xA0(%1)\n\t"
                        "sqc2 $vf23, 0xD0(%1)\n\t"
                        "lw $2, 0xDC(%1)\n\t"
                        "or $2, $10, $2\n\t"
                        "sw $2, 0x4C(%1)\n\t"
                        "sw $2, 0x7C(%1)\n\t"
                        "sqc2 $vf1, 0x20(%1)\n\t"
                        "sqc2 $vf2, 0x50(%1)\n\t"
                        "sqc2 $vf3, 0x80(%1)\n\t"
                        "sqc2 $vf4, 0xB0(%1)\n\t"
                        "addiu %2, %2, 0x1\n\t"
                        "addiu %1, %1, 0xE0\n\t"
                        "4:\n\t"
                        "addi $15, $15, -0x1\n\t"
                        "addi %0, %0, 0x28\n\t"
                        "bgtz $15, 3b\n\t"
                        "nop\n\t"
                        ".set at\n\t"
                        ".set reorder"
                        : "+r"(q), "+r"(p), "=r"(cnt)
                        : "r"(w), "r"(b)
                        : "$2", "$3", "$4", "$5", "$8", "$10", "$11", "$12", "$13", "$14", "$15", "memory");
            }
        }
    }
done:
    __asm__("" : "+r"(flags), "+r"(type)); /* steering */
    {
        register s32 *st = D_00577270;
        register s32 n asm("$16") = cnt;
        register s32 f8;
        register s32 total asm("$4") = st[5];
        {
            register u32 c = flags & 0x800;
            register s32 k = 0x20;
           
            f8 = 0;
           
           
            __asm__ volatile("" : "+r"(f8)); /* steering */
            total += n;
            if (c) f8 = k;
        }
        st[5] = total;
        if (n != 0) {
            if (flags & 0x18) {
                u8 *t;
                register u64 x2;
                register u64 x3 asm("$3");
                register u64 x4;
                register u64 x5;
                {
                    register u64 k6 asm("$6");
                    x3 = 0x3000000000000001ULL;
                    t = D_005770F0;
                    x4 = 0xEE8;
                    x5 = 5;
                    k6 = 0x47;
                    *(u64 *)(start + 0x10) = x3;
                    *(u64 *)(start + 0x18) = x4;
                    *(u64 *)(start + 0x20) = x5;
                    *(u64 *)(start + 0x38) = k6;
                }
                if (flags & 0x10) {
                    *(u64 *)(start + 0x30) = 0x3000D;
                } else {
                    *(u64 *)(start + 0x30) = *(u64 *)(t + 0x60);
                }
                *(u64 *)(start + 0x48) = 0x4E;
                if (flags & 8) {
                    x2 = *(u64 *)(t + 0x30);
                    x3 = 0xFFFFFFFEFFFFFFFFULL;
                    x2 &= x3;
                } else {
                    x2 = *(u64 *)(t + 0x30);
                }
                *(u64 *)(start + 0x40) = x2;
                if (({ register u32 m8 = type & 8; m8; })) {
                    x2 = f8 | 0x54;
                    x4 = 0xE000000000000000ULL; __asm__ volatile(""); /* steering */
                    x3 = n & 0xFFFF;
                    x2 <<= 47;
                    x5 = 0x400000000000ULL;
                    x3 |= x4; __asm__ volatile(""); /* steering */
                    x4 = 0x412412412412E6ULL;
                    x2 |= x5;
                } else {
                    x2 = f8 | 0x56;
                    x4 = 0x7000000000000000ULL; __asm__ volatile(""); /* steering */
                    x3 = n & 0xFFFF;
                    x2 <<= 47;
                    x5 = 0x400000000000ULL;
                    x3 |= x4;
                    x2 |= x5; __asm__ volatile(""); /* steering */
                    x4 = 0x42412E6ULL;
                }
                x3 |= x2;
                *(u64 *)(start + 0x58) = x4;
                *(u64 *)(start + 0x50) = x3;
                __asm__("" : : : "memory"); /* steering */
                {
                    register u128 g = *(u128 *)(t + 0x60);
                    x3 = 0x2000000000008001ULL;
                    x4 = 0xEE;
                    *(u64 *)p = x3;
                    *(u128 *)(p + 0x10) = g;
                    *(u64 *)(p + 8) = x4;
                    __asm__("" : : : "memory"); /* steering */
                    g = *(u128 *)(t + 0x30);
                    *(u128 *)(p + 0x20) = g;
                }
                p += 0x30;
            } else {
                register u64 x2 asm("$2");
                register u64 x3;
                register u64 x4;
                register u64 x5;
                x2 = 0x1000000000000001ULL;
                x3 = 8;
                x4 = 5;
                *(u64 *)(start + 0x10) = x2;
                *(u64 *)(start + 0x18) = x3;
                __asm__("" : : : "memory"); /* steering */
                *(u64 *)(start + 0x20) = x4;
                if (({ register u32 m8 = type & 8; m8; })) {
                    x2 = n | 0x8000;
                    x3 = f8 | 0x54;
                    x4 = 0xE000000000000000ULL; __asm__ volatile(""); /* steering */
                    x2 &= 0xFFFF;
                    x3 <<= 47;
                    x5 = 0x400000000000ULL; __asm__ volatile(""); /* steering */
                    x2 |= x4;
                    x3 |= x5;
                    x4 = 0x412412412412E6ULL;
                    x2 |= x3;
                } else {
                    x2 = n | 0x8000;
                    x3 = f8 | 0x56;
                    x4 = 0x7000000000000000ULL; __asm__ volatile(""); /* steering */
                    x2 &= 0xFFFF;
                    x3 <<= 47;
                    x5 = 0x400000000000ULL; __asm__ volatile(""); /* steering */
                    x2 |= x4;
                    x3 |= x5;
                    x2 |= x3;
                    x4 = 0x42412E6ULL;
                }
                *(u64 *)(start + 0x30) = x2;
               
                *(u64 *)(start + 0x38) = x4;
            }
            {
                register s32 d4 = p - start;
                register s32 e3 asm("$3");
                register s32 qwc;
                __asm__ volatile("" : "+r"(d4)); /* steering */
                {
                    register s32 m1 asm("$2") = -1;
                   
                    m1 = m1 < d4;
                    __asm__ volatile(""); /* steering */
                    e3 = d4 + 0xF;
                    if (m1) e3 = d4;
                    __asm__ volatile(""); /* steering */
                }
                qwc = e3 >> 4;
                if (({ register u32 m5 asm("$5") = flags & 4; m5; })) {
                    {
                        register s32 v2 = 0x6FFFFFFF;
                        v2 = qwc + v2;
                        *(u64 *)start = v2;
                    }
                    dma_wait_gif_002BAF80();
                    {
                        register s32 z2 asm("$2");
                        __asm__ volatile("" : "=r"(z2)); /* steering: keeps $2 busy */
                        sceDmaSend(D_00404BDC, (s32)start | 0x80000000);
                        __asm__ volatile("" : : "r"(z2)); /* steering */
                    }
                    dma_wait_gif_002BAF80();
                    goto release;
                }
                {
                register u32 m2 asm("$2") = flags & 0x20;
                if (m2) {
                    register s32 idx asm("$5") = *(s16 *)(b + 0xC);
                   
                    if (idx < 0) idx = 0;
                    else if (idx > 0x103B) idx = 0x103B;
                    {
                        register u8 *tbl = (u8 *)D_00577DF0;
                        __asm__ volatile(
                            ".set noreorder\n\t"
                            ".set noat\n\t"
                            "psubw $2, $2, $2\n\t"
                            "lui $2, (0x20000000 >> 16)\n\t"
                            "addi $3, %0, -0x1\n\t"
                            "or $2, $2, $3\n\t"
                            "sq $2, 0x0(%1)\n\t"
                            "dsll $2, %3, 4\n\t"
                            "add $2, $2, %2\n\t"
                            "lw $3, 0x8($2)\n\t"
                            "sw %1, 0x8($2)\n\t"
                            "addiu $2, $2, 0x10\n\t"
                            "sw %1, 0x4($3)\n\t"
                            "sw $2, 0x4(%1)\n\t"
                            ".set at\n\t"
                            ".set reorder"
                            : : "r"(qwc), "r"(start), "r"(tbl), "r"(idx) : "$2", "$3", "memory");
                    }
ret_p:
                    __asm__ volatile(""); /* steering */
                    return (s32)p;
                } else {
                    if (!({ register u32 m2 asm("$2") = flags & 0x80; m2; })) goto ret_p;
                    {
                    register s32 d asm("$2") = *(s32 *)(p - 8) / 0x3000;
                    register s32 idx;
                    __asm__("" : "+r"(d)); /* steering */
                    idx = d;
                    if (idx < 0) idx = 0;
                    else if (idx > 0xFFF) idx = 0xFFF;
                    {
                        register u8 *tbl = (u8 *)D_00577FB0;
                        __asm__ volatile(
                            ".set noreorder\n\t"
                            ".set noat\n\t"
                            "psubw $2, $2, $2\n\t"
                            "lui $2, (0x20000000 >> 16)\n\t"
                            "addi $3, %0, -0x1\n\t"
                            "or $2, $2, $3\n\t"
                            "sq $2, 0x0(%1)\n\t"
                            "dsll $2, %3, 4\n\t"
                            "add $2, $2, %2\n\t"
                            "lw $3, 0x8($2)\n\t"
                            "sw %1, 0x8($2)\n\t"
                            "addiu $2, $2, 0x10\n\t"
                            "sw %1, 0x4($3)\n\t"
                            "sw $2, 0x4(%1)\n\t"
                            ".set at\n\t"
                            ".set reorder"
                            : : "r"(qwc), "r"(start), "r"(tbl), "r"(idx) : "$2", "$3", "memory");
                    }
                }
                }
                }
                return (s32)p;
            }
        }
    }
    if (({ register u32 m2 = flags & 4; m2; })) {
release:
        op_spr_free(0x1800);
    }
    return *(s32 *)(b + 0x14);
half2:
    {
        {
            register s32 n6 = *(s16 *)(a + 2);
            register s32 n4 = *(s32 *)(a + 4);
            D_00577270[2] += n6;
            q24 = a + n4;
            q25 = a + 0x20;
        }
        __asm__ volatile("lqc2 $vf12, 0x30(%0)\n\tlqc2 $vf13, 0x40(%0)\n\tlqc2 $vf14, 0x50(%0)" : : "r"(D_004055A0));
{
            register u32 ty asm("$2") = *(u16 *)a;
            register u32 f4;
            register u8 *x;
            p += 0x40;
            __asm__("" : "+r"(ty)); /* steering */
           
            f4 = flags & 0x18;
           
            x = p + 0x20;
            __asm__ volatile(""); /* steering */
            type = ty;
            if (f4) p = x;
        }
        if (!(type & 8)) {
            if (!(flags & 0xC00)) {
                if (*(s32 *)(b + 0x1C) == 0) {
                    /* hand-written vertex loop */
                    __asm__ volatile(
                        ".set noreorder\n\t"
                        ".set noat\n\t"
                        "lhu $15, 0x2(%4)\n\t"
                        "daddu %3, $0, $0\n\t"
                        "lw $2, 0x4(%5)\n\t"
                        "lui $3, (0x3C000000 >> 16)\n\t"
                        "qmtc2.ni $3, $vf1\n\t"
                        ".set noreorder\n\t"
                        "pextlb $2, $0, $2\n\t"
                        "pextlh $2, $0, $2\n\t"
                        "qmtc2.ni $2, $vf15\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4BEF793C\n\t" /* vitof0.xyzw $vf15, $vf15 */
                        ".word 0x4BE17BD8\n\t" /* vmulx.xyzw $vf15, $vf15, $vf1x */
                        "lw $2, 0x10(%5)\n\t"
                        "lqc2 $vf28, 0x0($2)\n\t"
                        "lqc2 $vf29, 0x10($2)\n\t"
                        "lqc2 $vf30, 0x20($2)\n\t"
                        "lqc2 $vf31, 0x30($2)\n\t"
                        "paddw $14, $0, $0\n\t"
                        "lui $14, (0x3F800000 >> 16)\n\t"
                        "prot3w $14, $14\n\t"
                        "paddw $13, $0, $0\n\t"
                        "ppacw $12, $14, $0\n\t"
                        "ld $11, 0x10(%4)\n\t"
                        "lhu $2, 0xA(%5)\n\t"
                        "lhu $3, 0x8(%5)\n\t"
                        "dsll32 $2, $2, 5\n\t"
                        "or $2, $2, $3\n\t"
                        "dadd $11, $11, $2\n\t"
                        "ori $10, $0, 0x8000\n\t"
                        "1:\n\t"
                        "lh $2, 0x0(%1)\n\t"
                        "lh $3, 0x2(%1)\n\t"
                        "pextlw $2, $3, $2\n\t"
                        "daddu $12, $2, $0\n\t"
                        "qmtc2.ni $12, $vf20\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B94A13D\n\t" /* vitof4.xy $vf20, $vf20 */
                        ".word 0x4BF4E1BC\n\t" /* vmulax.xyzw ACC, $vf28, $vf20x */
                        ".word 0x4BF4E8BD\n\t" /* vmadday.xyzw ACC, $vf29, $vf20y */
                        ".word 0x4BF4F0BE\n\t" /* vmaddaz.xyzw ACC, $vf30, $vf20z */
                        ".word 0x4BF4FD0B\n\t" /* vmaddw.xyzw $vf20, $vf31, $vf20w */
                        "vnop\n\t"
                        "vnop\n\t"
                        "vnop\n\t"
                        ".word 0x4BF403BC\n\t" /* vdiv Q, $vf0w, $vf20w */
                        "cfc2.ni $2, $vi17\n\t"
                        ".set noreorder\n\t"
                        "andi $2, $2, 0x11\n\t"
                        "bnez $2, 2f\n\t"
                        "lh $2, 0x4(%1)\n\t"
                        "lh $3, 0x6(%1)\n\t"
                        "pextlw $2, $3, $2\n\t"
                        "daddu $12, $2, $0\n\t"
                        "qmtc2.ni $12, $vf23\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B97B93D\n\t" /* vitof4.xy $vf23, $vf23 */
                        "vwaitq\n\t"
                        ".word 0x4BC0A51C\n\t" /* vmulq.xyz $vf20, $vf20, Q */
                        ".word 0x4BF7E1BC\n\t" /* vmulax.xyzw ACC, $vf28, $vf23x */
                        ".word 0x4BF7E8BD\n\t" /* vmadday.xyzw ACC, $vf29, $vf23y */
                        ".word 0x4BF7F0BE\n\t" /* vmaddaz.xyzw ACC, $vf30, $vf23z */
                        ".word 0x4BF7FDCB\n\t" /* vmaddw.xyzw $vf23, $vf31, $vf23w */
                        ".word 0x4BF703BC\n\t" /* vdiv Q, $vf0w, $vf23w */
                        "vwaitq\n\t"
                        ".word 0x4BC0BDDC\n\t" /* vmulq.xyz $vf23, $vf23, Q */
                        ".word 0x4BCCA06C\n\t" /* vsub.xyz $vf1, $vf20, $vf12 */
                        ".word 0x4BCCB92C\n\t" /* vsub.xyz $vf4, $vf23, $vf12 */
                        "vnop\n\t"
                        "vnop\n\t"
                        ".word 0x4BC4096B\n\t" /* vmax.xyz $vf5, $vf1, $vf4 */
                        ".word 0x4BC409AF\n\t" /* vmini.xyz $vf6, $vf1, $vf4 */
                        ".word 0x4B8D29FF\n\t" /* vclipw.xy  $vf5, $vf13w */
                        ".word 0x4B8D31FF\n\t" /* vclipw.xy  $vf6, $vf13w */
                        ".word 0x4B8E29FF\n\t" /* vclipw.xy  $vf5, $vf14w */
                        ".word 0x4B8E31FF\n\t" /* vclipw.xy  $vf6, $vf14w */
                        "lui $2, (0x28514A >> 16)\n\t"
                        "ori $2, $2, (0x28514A & 0xFFFF)\n\t"
                        "vnop\n\t"
                        "vnop\n\t"
                        "vnop\n\t"
                        "vnop\n\t"
                        "cfc2.ni $3, $vi18\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4A4C29FF\n\t" /* vclipw.z   $vf5, $vf12w */
                        ".word 0x4A4C31FF\n\t" /* vclipw.z   $vf6, $vf12w */
                        "and $3, $3, $2\n\t"
                        "bnez $3, 2f\n\t"
                        "addiu $2, $0, 0x810\n\t"
                        ".word 0x4BF4A17D\n\t" /* vftoi4.xyzw $vf20, $vf20 */
                        ".word 0x4BF7B97D\n\t" /* vftoi4.xyzw $vf23, $vf23 */
                        "vnop\n\t"
                        "vnop\n\t"
                        "cfc2.ni $3, $vi18\n\t"
                        ".set noreorder\n\t"
                        "and $3, $3, $2\n\t"
                        "bnez $3, 2f\n\t"
                        "lbu $13, 0x7(%0)\n\t"
                        "paddw $2, $0, $0\n\t"
                        "dsll32 $2, $13, 5\n\t"
                        "paddw $2, $2, $11\n\t"
                        "sq $2, 0x0(%2)\n\t"
                        "lw $2, 0x4(%0)\n\t"
                        "addiu $3, $0, 0x42\n\t"
                        "pextlb $2, $0, $2\n\t"
                        "pextlh $2, $0, $2\n\t"
                        "sd $2, 0x10(%2)\n\t"
                        "sd $3, 0x18(%2)\n\t"
                        "lw $2, 0x0(%0)\n\t"
                        "pextlb $2, $0, $2\n\t"
                        "pextlh $2, $0, $2\n\t"
                        "qmtc2.ni $2, $vf1\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4BE1093C\n\t" /* vitof0.xyzw $vf1, $vf1 */
                        ".word 0x4BEF086A\n\t" /* vmul.xyzw $vf1, $vf1, $vf15 */
                        ".word 0x4BE1097C\n\t" /* vftoi0.xyzw $vf1, $vf1 */
                        "sqc2 $vf1, 0x30(%2)\n\t"
                        "lh $2, 0x8(%1)\n\t"
                        "lh $3, 0xA(%1)\n\t"
                        "pextlw $2, $3, $2\n\t"
                        "daddu $14, $2, $0\n\t"
                        "qmtc2.ni $14, $vf1\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B81093E\n\t" /* vitof12.xy $vf1, $vf1 */
                        "lh $2, 0xC(%1)\n\t"
                        "lh $3, 0xE(%1)\n\t"
                        "pextlw $2, $3, $2\n\t"
                        "daddu $14, $2, $0\n\t"
                        "qmtc2.ni $14, $vf4\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B84213E\n\t" /* vitof12.xy $vf4, $vf4 */
                        ".word 0x4B840928\n\t" /* vadd.xy $vf4, $vf1, $vf4 */
                        "sqc2 $vf20, 0x40(%2)\n\t"
                        "sqc2 $vf23, 0x60(%2)\n\t"
                        "sw $0, 0x4C(%2)\n\t"
                        "sw $0, 0x6C(%2)\n\t"
                        "sqc2 $vf1, 0x20(%2)\n\t"
                        "sqc2 $vf4, 0x50(%2)\n\t"
                        "addiu %3, %3, 0x1\n\t"
                        "addiu %2, %2, 0x70\n\t"
                        "2:\n\t"
                        "addi $15, $15, -0x1\n\t"
                        "addi %1, %1, 0x10\n\t"
                        "addi %0, %0, 0x8\n\t"
                        "bgtz $15, 1b\n\t"
                        "nop\n\t"
                        ".set at\n\t"
                        ".set reorder"
                        : "+r"(q24), "+r"(q25), "+r"(p), "=r"(cnt)
                        : "r"(w), "r"(b)
                        : "$2", "$3", "$4", "$8", "$10", "$11", "$12", "$13", "$14", "$15", "memory");
                } else {
                    /* hand-written vertex loop */
                    __asm__ volatile(
                        ".set noreorder\n\t"
                        ".set noat\n\t"
                        "lhu $15, 0x2(%4)\n\t"
                        "daddu %3, $0, $0\n\t"
                        "lw $2, 0x4(%5)\n\t"
                        "lui $3, (0x3C000000 >> 16)\n\t"
                        "qmtc2.ni $3, $vf1\n\t"
                        ".set noreorder\n\t"
                        "pextlb $2, $0, $2\n\t"
                        "pextlh $2, $0, $2\n\t"
                        "qmtc2.ni $2, $vf15\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4BEF793C\n\t" /* vitof0.xyzw $vf15, $vf15 */
                        ".word 0x4BE17BD8\n\t" /* vmulx.xyzw $vf15, $vf15, $vf1x */
                        "lw $2, 0x10(%5)\n\t"
                        "lqc2 $vf28, 0x0($2)\n\t"
                        "lqc2 $vf29, 0x10($2)\n\t"
                        "lqc2 $vf30, 0x20($2)\n\t"
                        "lqc2 $vf31, 0x30($2)\n\t"
                        "lw $3, 0x1C(%5)\n\t"
                        "bnez $3, 1f\n\t"
                        "nop\n\t"
                        "daddu $3, $2, $0\n\t"
                        "1:\n\t"
                        "lqc2 $vf8, 0x0($3)\n\t"
                        "lqc2 $vf9, 0x10($3)\n\t"
                        "lqc2 $vf10, 0x20($3)\n\t"
                        "lqc2 $vf11, 0x30($3)\n\t"
                        "paddw $14, $0, $0\n\t"
                        "lui $14, (0x3F800000 >> 16)\n\t"
                        "prot3w $14, $14\n\t"
                        "paddw $13, $0, $0\n\t"
                        "ppacw $12, $14, $0\n\t"
                        "ld $11, 0x10(%4)\n\t"
                        "lhu $2, 0xA(%5)\n\t"
                        "lhu $3, 0x8(%5)\n\t"
                        "dsll32 $2, $2, 5\n\t"
                        "or $2, $2, $3\n\t"
                        "dadd $11, $11, $2\n\t"
                        "ori $10, $0, 0x8000\n\t"
                        "2:\n\t"
                        "lh $2, 0x0(%1)\n\t"
                        "lh $3, 0x2(%1)\n\t"
                        "pextlw $2, $3, $2\n\t"
                        "daddu $12, $2, $0\n\t"
                        "qmtc2.ni $12, $vf20\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B94A13D\n\t" /* vitof4.xy $vf20, $vf20 */
                        "qmtc2.ni $12, $vf24\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B98C13D\n\t" /* vitof4.xy $vf24, $vf24 */
                        ".word 0x4BF4E1BC\n\t" /* vmulax.xyzw ACC, $vf28, $vf20x */
                        ".word 0x4BF4E8BD\n\t" /* vmadday.xyzw ACC, $vf29, $vf20y */
                        ".word 0x4BF4F0BE\n\t" /* vmaddaz.xyzw ACC, $vf30, $vf20z */
                        ".word 0x4BF4FD0B\n\t" /* vmaddw.xyzw $vf20, $vf31, $vf20w */
                        "vnop\n\t"
                        "vnop\n\t"
                        "vnop\n\t"
                        ".word 0x4BF403BC\n\t" /* vdiv Q, $vf0w, $vf20w */
                        "cfc2.ni $2, $vi17\n\t"
                        ".set noreorder\n\t"
                        "andi $2, $2, 0x11\n\t"
                        "bnez $2, 3f\n\t"
                        ".word 0x4BF841BC\n\t" /* vmulax.xyzw ACC, $vf8, $vf24x */
                        ".word 0x4BF848BD\n\t" /* vmadday.xyzw ACC, $vf9, $vf24y */
                        ".word 0x4BF850BE\n\t" /* vmaddaz.xyzw ACC, $vf10, $vf24z */
                        ".word 0x4BF85E0B\n\t" /* vmaddw.xyzw $vf24, $vf11, $vf24w */
                        "vwaitq\n\t"
                        ".word 0x4BC0A51C\n\t" /* vmulq.xyz $vf20, $vf20, Q */
                        ".word 0x4BF803BC\n\t" /* vdiv Q, $vf0w, $vf24w */
                        "lh $2, 0x4(%1)\n\t"
                        "lh $3, 0x6(%1)\n\t"
                        "pextlw $2, $3, $2\n\t"
                        "daddu $12, $2, $0\n\t"
                        "qmtc2.ni $12, $vf23\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B97B93D\n\t" /* vitof4.xy $vf23, $vf23 */
                        "vwaitq\n\t"
                        ".word 0x4A40C61C\n\t" /* vmulq.z $vf24, $vf24, Q */
                        ".word 0x4BF7E1BC\n\t" /* vmulax.xyzw ACC, $vf28, $vf23x */
                        ".word 0x4BF7E8BD\n\t" /* vmadday.xyzw ACC, $vf29, $vf23y */
                        ".word 0x4BF7F0BE\n\t" /* vmaddaz.xyzw ACC, $vf30, $vf23z */
                        ".word 0x4BF7FDCB\n\t" /* vmaddw.xyzw $vf23, $vf31, $vf23w */
                        ".word 0x4BF703BC\n\t" /* vdiv Q, $vf0w, $vf23w */
                        ".word 0x4A54C33C\n\t" /* vmove.z $vf20, $vf24 */
                        "vwaitq\n\t"
                        ".word 0x4BC0BDDC\n\t" /* vmulq.xyz $vf23, $vf23, Q */
                        ".word 0x4A57C33C\n\t" /* vmove.z $vf23, $vf24 */
                        ".word 0x4BCCA06C\n\t" /* vsub.xyz $vf1, $vf20, $vf12 */
                        ".word 0x4BCCB92C\n\t" /* vsub.xyz $vf4, $vf23, $vf12 */
                        "vnop\n\t"
                        "vnop\n\t"
                        ".word 0x4BC4096B\n\t" /* vmax.xyz $vf5, $vf1, $vf4 */
                        ".word 0x4BC409AF\n\t" /* vmini.xyz $vf6, $vf1, $vf4 */
                        ".word 0x4B8D29FF\n\t" /* vclipw.xy  $vf5, $vf13w */
                        ".word 0x4B8D31FF\n\t" /* vclipw.xy  $vf6, $vf13w */
                        ".word 0x4B8E29FF\n\t" /* vclipw.xy  $vf5, $vf14w */
                        ".word 0x4B8E31FF\n\t" /* vclipw.xy  $vf6, $vf14w */
                        "lui $2, (0x28514A >> 16)\n\t"
                        "ori $2, $2, (0x28514A & 0xFFFF)\n\t"
                        "vnop\n\t"
                        "vnop\n\t"
                        "vnop\n\t"
                        "vnop\n\t"
                        "cfc2.ni $3, $vi18\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4A4C29FF\n\t" /* vclipw.z   $vf5, $vf12w */
                        ".word 0x4A4C31FF\n\t" /* vclipw.z   $vf6, $vf12w */
                        "and $3, $3, $2\n\t"
                        "bnez $3, 3f\n\t"
                        "addiu $2, $0, 0x810\n\t"
                        ".word 0x4BF4A17D\n\t" /* vftoi4.xyzw $vf20, $vf20 */
                        ".word 0x4BF7B97D\n\t" /* vftoi4.xyzw $vf23, $vf23 */
                        "vnop\n\t"
                        "vnop\n\t"
                        "cfc2.ni $3, $vi18\n\t"
                        ".set noreorder\n\t"
                        "and $3, $3, $2\n\t"
                        "bnez $3, 3f\n\t"
                        "lbu $13, 0x7(%0)\n\t"
                        "paddw $2, $0, $0\n\t"
                        "dsll32 $2, $13, 5\n\t"
                        "paddw $2, $2, $11\n\t"
                        "sq $2, 0x0(%2)\n\t"
                        "lw $2, 0x4(%0)\n\t"
                        "addiu $3, $0, 0x42\n\t"
                        "pextlb $2, $0, $2\n\t"
                        "pextlh $2, $0, $2\n\t"
                        "sd $2, 0x10(%2)\n\t"
                        "sd $3, 0x18(%2)\n\t"
                        "lw $2, 0x0(%0)\n\t"
                        "pextlb $2, $0, $2\n\t"
                        "pextlh $2, $0, $2\n\t"
                        "qmtc2.ni $2, $vf1\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4BE1093C\n\t" /* vitof0.xyzw $vf1, $vf1 */
                        ".word 0x4BEF086A\n\t" /* vmul.xyzw $vf1, $vf1, $vf15 */
                        ".word 0x4BE1097C\n\t" /* vftoi0.xyzw $vf1, $vf1 */
                        "sqc2 $vf1, 0x30(%2)\n\t"
                        "lh $2, 0x8(%1)\n\t"
                        "lh $3, 0xA(%1)\n\t"
                        "pextlw $2, $3, $2\n\t"
                        "daddu $14, $2, $0\n\t"
                        "qmtc2.ni $14, $vf1\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B81093E\n\t" /* vitof12.xy $vf1, $vf1 */
                        "lh $2, 0xC(%1)\n\t"
                        "lh $3, 0xE(%1)\n\t"
                        "pextlw $2, $3, $2\n\t"
                        "daddu $14, $2, $0\n\t"
                        "qmtc2.ni $14, $vf4\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B84213E\n\t" /* vitof12.xy $vf4, $vf4 */
                        ".word 0x4B840928\n\t" /* vadd.xy $vf4, $vf1, $vf4 */
                        "sqc2 $vf20, 0x40(%2)\n\t"
                        "sqc2 $vf23, 0x60(%2)\n\t"
                        "sw $0, 0x4C(%2)\n\t"
                        "sw $0, 0x6C(%2)\n\t"
                        "sqc2 $vf1, 0x20(%2)\n\t"
                        "sqc2 $vf4, 0x50(%2)\n\t"
                        "addiu %3, %3, 0x1\n\t"
                        "addiu %2, %2, 0x70\n\t"
                        "3:\n\t"
                        "addi $15, $15, -0x1\n\t"
                        "addi %1, %1, 0x10\n\t"
                        "addi %0, %0, 0x8\n\t"
                        "bgtz $15, 2b\n\t"
                        "nop\n\t"
                        ".set at\n\t"
                        ".set reorder"
                        : "+r"(q24), "+r"(q25), "+r"(p), "=r"(cnt)
                        : "r"(w), "r"(b)
                        : "$2", "$3", "$4", "$5", "$8", "$10", "$11", "$12", "$13", "$14", "$15", "memory");
                }
            } else {
                    /* hand-written vertex loop */
                    __asm__ volatile(
                        ".set noreorder\n\t"
                        ".set noat\n\t"
                        "lui $4, %%hi(D_005885C0)\n\t"
                        "addiu $4, $4, %%lo(D_005885C0)\n\t"
                        "lhu $15, 0x2(%4)\n\t"
                        "daddu %3, $0, $0\n\t"
                        "lw $2, 0x4(%5)\n\t"
                        "lui $3, (0x3C000000 >> 16)\n\t"
                        "qmtc2.ni $3, $vf1\n\t"
                        ".set noreorder\n\t"
                        "pextlb $2, $0, $2\n\t"
                        "pextlh $2, $0, $2\n\t"
                        "qmtc2.ni $2, $vf15\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4BEF793C\n\t" /* vitof0.xyzw $vf15, $vf15 */
                        ".word 0x4BE17BD8\n\t" /* vmulx.xyzw $vf15, $vf15, $vf1x */
                        "lw $2, 0x10(%5)\n\t"
                        "lqc2 $vf28, 0x0($2)\n\t"
                        "lqc2 $vf29, 0x10($2)\n\t"
                        "lqc2 $vf30, 0x20($2)\n\t"
                        "lqc2 $vf31, 0x30($2)\n\t"
                        "lw $3, 0x1C(%5)\n\t"
                        "bnez $3, 1f\n\t"
                        "nop\n\t"
                        "daddu $3, $2, $0\n\t"
                        "1:\n\t"
                        "lqc2 $vf8, 0x0($3)\n\t"
                        "lqc2 $vf9, 0x10($3)\n\t"
                        "lqc2 $vf10, 0x20($3)\n\t"
                        "lqc2 $vf11, 0x30($3)\n\t"
                        "paddw $14, $0, $0\n\t"
                        "lui $14, (0x3F800000 >> 16)\n\t"
                        "prot3w $14, $14\n\t"
                        "paddw $13, $0, $0\n\t"
                        "ppacw $12, $14, $0\n\t"
                        "ld $11, 0x10(%4)\n\t"
                        "lhu $2, 0xA(%5)\n\t"
                        "lhu $3, 0x8(%5)\n\t"
                        "dsll32 $2, $2, 5\n\t"
                        "or $2, $2, $3\n\t"
                        "dadd $11, $11, $2\n\t"
                        "ori $10, $0, 0x8000\n\t"
                        "lhu $2, 0x2(%5)\n\t"
                        "andi $3, $2, 0x400\n\t"
                        "lqc2 $vf19, 0x20($4)\n\t"
                        "bnez $3, 2f\n\t"
                        "nop\n\t"
                        "lqc2 $vf19, 0x40($4)\n\t"
                        "2:\n\t"
                        "andi $3, $2, 0x800\n\t"
                        "lqc2 $vf7, 0x10($4)\n\t"
                        "bnez $3, 3f\n\t"
                        "nop\n\t"
                        "lqc2 $vf7, 0x30($4)\n\t"
                        "3:\n\t"
                        "lh $2, 0x0(%1)\n\t"
                        "lh $3, 0x2(%1)\n\t"
                        "pextlw $2, $3, $2\n\t"
                        "daddu $12, $2, $0\n\t"
                        "qmtc2.ni $12, $vf20\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B94A13D\n\t" /* vitof4.xy $vf20, $vf20 */
                        "qmtc2.ni $12, $vf24\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B98C13D\n\t" /* vitof4.xy $vf24, $vf24 */
                        ".word 0x4BF4E1BC\n\t" /* vmulax.xyzw ACC, $vf28, $vf20x */
                        ".word 0x4BF4E8BD\n\t" /* vmadday.xyzw ACC, $vf29, $vf20y */
                        ".word 0x4BF4F0BE\n\t" /* vmaddaz.xyzw ACC, $vf30, $vf20z */
                        ".word 0x4BF4FD0B\n\t" /* vmaddw.xyzw $vf20, $vf31, $vf20w */
                        "vnop\n\t"
                        "vnop\n\t"
                        "vnop\n\t"
                        ".word 0x4BF403BC\n\t" /* vdiv Q, $vf0w, $vf20w */
                        "cfc2.ni $2, $vi17\n\t"
                        ".set noreorder\n\t"
                        "andi $2, $2, 0x11\n\t"
                        "bnez $2, 4f\n\t"
                        ".word 0x4BF841BC\n\t" /* vmulax.xyzw ACC, $vf8, $vf24x */
                        ".word 0x4BF848BD\n\t" /* vmadday.xyzw ACC, $vf9, $vf24y */
                        ".word 0x4BF850BE\n\t" /* vmaddaz.xyzw ACC, $vf10, $vf24z */
                        ".word 0x4BF85E0B\n\t" /* vmaddw.xyzw $vf24, $vf11, $vf24w */
                        ".word 0x4BF2A33C\n\t" /* vmove.xyzw $vf18, $vf20 */
                        ".word 0x4A27A118\n\t" /* vmulx.w $vf4, $vf20, $vf7x */
                        "vwaitq\n\t"
                        ".word 0x4BC0A51C\n\t" /* vmulq.xyz $vf20, $vf20, Q */
                        ".word 0x4BF803BC\n\t" /* vdiv Q, $vf0w, $vf24w */
                        ".word 0x4A272128\n\t" /* vadd.w $vf4, $vf4, $vf7 */
                        ".word 0x4A272117\n\t" /* vminiw.w $vf4, $vf4, $vf7w */
                        ".word 0x4A272111\n\t" /* vmaxy.w $vf4, $vf4, $vf7y */
                        "lh $2, 0x4(%1)\n\t"
                        "lh $3, 0x6(%1)\n\t"
                        "pextlw $2, $3, $2\n\t"
                        "daddu $12, $2, $0\n\t"
                        "qmtc2.ni $12, $vf23\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B97B93D\n\t" /* vitof4.xy $vf23, $vf23 */
                        "vwaitq\n\t"
                        ".word 0x4A40C61C\n\t" /* vmulq.z $vf24, $vf24, Q */
                        ".word 0x4BF7E1BC\n\t" /* vmulax.xyzw ACC, $vf28, $vf23x */
                        ".word 0x4BF7E8BD\n\t" /* vmadday.xyzw ACC, $vf29, $vf23y */
                        ".word 0x4BF7F0BE\n\t" /* vmaddaz.xyzw ACC, $vf30, $vf23z */
                        ".word 0x4BF7FDCB\n\t" /* vmaddw.xyzw $vf23, $vf31, $vf23w */
                        ".word 0x4BF703BC\n\t" /* vdiv Q, $vf0w, $vf23w */
                        ".word 0x4A54C33C\n\t" /* vmove.z $vf20, $vf24 */
                        ".word 0x4A34233C\n\t" /* vmove.w $vf20, $vf4 */
                        "vwaitq\n\t"
                        ".word 0x4BC0BDDC\n\t" /* vmulq.xyz $vf23, $vf23, Q */
                        ".word 0x4A57C33C\n\t" /* vmove.z $vf23, $vf24 */
                        ".word 0x4A37233C\n\t" /* vmove.w $vf23, $vf4 */
                        ".word 0x4BCCA06C\n\t" /* vsub.xyz $vf1, $vf20, $vf12 */
                        ".word 0x4BCCB92C\n\t" /* vsub.xyz $vf4, $vf23, $vf12 */
                        "vnop\n\t"
                        "vnop\n\t"
                        ".word 0x4BC4096B\n\t" /* vmax.xyz $vf5, $vf1, $vf4 */
                        ".word 0x4BC409AF\n\t" /* vmini.xyz $vf6, $vf1, $vf4 */
                        ".word 0x4B8D29FF\n\t" /* vclipw.xy  $vf5, $vf13w */
                        ".word 0x4B8D31FF\n\t" /* vclipw.xy  $vf6, $vf13w */
                        ".word 0x4B8E29FF\n\t" /* vclipw.xy  $vf5, $vf14w */
                        ".word 0x4B8E31FF\n\t" /* vclipw.xy  $vf6, $vf14w */
                        "lui $2, (0x28514A >> 16)\n\t"
                        "ori $2, $2, (0x28514A & 0xFFFF)\n\t"
                        "vnop\n\t"
                        "vnop\n\t"
                        "vnop\n\t"
                        "vnop\n\t"
                        "cfc2.ni $3, $vi18\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4A4C29FF\n\t" /* vclipw.z   $vf5, $vf12w */
                        ".word 0x4A4C31FF\n\t" /* vclipw.z   $vf6, $vf12w */
                        "and $3, $3, $2\n\t"
                        "bnez $3, 4f\n\t"
                        "addiu $2, $0, 0x810\n\t"
                        ".word 0x4BF4A17D\n\t" /* vftoi4.xyzw $vf20, $vf20 */
                        ".word 0x4BF7B97D\n\t" /* vftoi4.xyzw $vf23, $vf23 */
                        "vnop\n\t"
                        "vnop\n\t"
                        "cfc2.ni $3, $vi18\n\t"
                        ".set noreorder\n\t"
                        "and $3, $3, $2\n\t"
                        "bnez $3, 4f\n\t"
                        "lbu $13, 0x7(%0)\n\t"
                        "paddw $2, $0, $0\n\t"
                        "dsll32 $2, $13, 5\n\t"
                        "paddw $2, $2, $11\n\t"
                        "sq $2, 0x0(%2)\n\t"
                        "lw $2, 0x4(%0)\n\t"
                        "addiu $3, $0, 0x42\n\t"
                        "pextlb $2, $0, $2\n\t"
                        "pextlh $2, $0, $2\n\t"
                        "sd $2, 0x10(%2)\n\t"
                        "sd $3, 0x18(%2)\n\t"
                        "lw $2, 0x0(%0)\n\t"
                        "pextlb $2, $0, $2\n\t"
                        "pextlh $2, $0, $2\n\t"
                        "qmtc2.ni $2, $vf1\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4BE1093C\n\t" /* vitof0.xyzw $vf1, $vf1 */
                        ".word 0x4BEF086A\n\t" /* vmul.xyzw $vf1, $vf1, $vf15 */
                        "lui $3, (0x3C000000 >> 16)\n\t"
                        "qmtc2.ni $3, $vf2\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4A339118\n\t" /* vmulx.w $vf4, $vf18, $vf19x */
                        ".word 0x4A332102\n\t" /* vaddz.w $vf4, $vf4, $vf19z */
                        ".word 0x4A332117\n\t" /* vminiw.w $vf4, $vf4, $vf19w */
                        ".word 0x4A202110\n\t" /* vmaxx.w $vf4, $vf4, $vf0x */
                        ".word 0x4BE4085B\n\t" /* vmulw.xyzw $vf1, $vf1, $vf4w */
                        ".word 0x4BE20858\n\t" /* vmulx.xyzw $vf1, $vf1, $vf2x */
                        ".word 0x4BE1097C\n\t" /* vftoi0.xyzw $vf1, $vf1 */
                        "sqc2 $vf1, 0x30(%2)\n\t"
                        "lh $2, 0x8(%1)\n\t"
                        "lh $3, 0xA(%1)\n\t"
                        "pextlw $2, $3, $2\n\t"
                        "daddu $14, $2, $0\n\t"
                        "qmtc2.ni $14, $vf1\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B81093E\n\t" /* vitof12.xy $vf1, $vf1 */
                        "lh $2, 0xC(%1)\n\t"
                        "lh $3, 0xE(%1)\n\t"
                        "pextlw $2, $3, $2\n\t"
                        "daddu $14, $2, $0\n\t"
                        "qmtc2.ni $14, $vf4\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B84213E\n\t" /* vitof12.xy $vf4, $vf4 */
                        ".word 0x4B840928\n\t" /* vadd.xy $vf4, $vf1, $vf4 */
                        "sqc2 $vf20, 0x40(%2)\n\t"
                        "sqc2 $vf23, 0x60(%2)\n\t"
                        "sqc2 $vf1, 0x20(%2)\n\t"
                        "sqc2 $vf4, 0x50(%2)\n\t"
                        "addiu %3, %3, 0x1\n\t"
                        "addiu %2, %2, 0x70\n\t"
                        "4:\n\t"
                        "addi $15, $15, -0x1\n\t"
                        "addi %1, %1, 0x10\n\t"
                        "addi %0, %0, 0x8\n\t"
                        "bgtz $15, 3b\n\t"
                        "nop\n\t"
                        ".set at\n\t"
                        ".set reorder"
                        : "+r"(q24), "+r"(q25), "+r"(p), "=r"(cnt)
                        : "r"(w), "r"(b)
                        : "$2", "$3", "$4", "$5", "$8", "$10", "$11", "$12", "$13", "$14", "$15", "memory");
            }
        } else {
            if (!(flags & 0xC00)) {
                if (*(s32 *)(b + 0x1C) == 0) {
                    /* hand-written vertex loop */
                    __asm__ volatile(
                        ".set noreorder\n\t"
                        ".set noat\n\t"
                        "lhu $15, 0x2(%4)\n\t"
                        "daddu %3, $0, $0\n\t"
                        "lw $2, 0x4(%5)\n\t"
                        "lui $3, (0x3C000000 >> 16)\n\t"
                        "qmtc2.ni $3, $vf1\n\t"
                        ".set noreorder\n\t"
                        "pextlb $2, $0, $2\n\t"
                        "pextlh $2, $0, $2\n\t"
                        "qmtc2.ni $2, $vf15\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4BEF793C\n\t" /* vitof0.xyzw $vf15, $vf15 */
                        ".word 0x4BE17BD8\n\t" /* vmulx.xyzw $vf15, $vf15, $vf1x */
                        "lw $2, 0x10(%5)\n\t"
                        "lqc2 $vf28, 0x0($2)\n\t"
                        "lqc2 $vf29, 0x10($2)\n\t"
                        "lqc2 $vf30, 0x20($2)\n\t"
                        "lqc2 $vf31, 0x30($2)\n\t"
                        "paddw $14, $0, $0\n\t"
                        "lui $14, (0x3F800000 >> 16)\n\t"
                        "prot3w $14, $14\n\t"
                        "paddw $13, $0, $0\n\t"
                        "ppacw $12, $14, $0\n\t"
                        "ld $11, 0x10(%4)\n\t"
                        "lhu $2, 0xA(%5)\n\t"
                        "lhu $3, 0x8(%5)\n\t"
                        "dsll32 $2, $2, 5\n\t"
                        "or $2, $2, $3\n\t"
                        "dadd $11, $11, $2\n\t"
                        "ori $10, $0, 0x8000\n\t"
                        "1:\n\t"
                        "lh $2, 0x0(%1)\n\t"
                        "lh $3, 0x2(%1)\n\t"
                        "pextlw $2, $3, $2\n\t"
                        "daddu $12, $2, $0\n\t"
                        "qmtc2.ni $12, $vf20\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B94A13D\n\t" /* vitof4.xy $vf20, $vf20 */
                        ".word 0x4BF4E1BC\n\t" /* vmulax.xyzw ACC, $vf28, $vf20x */
                        ".word 0x4BF4E8BD\n\t" /* vmadday.xyzw ACC, $vf29, $vf20y */
                        ".word 0x4BF4F0BE\n\t" /* vmaddaz.xyzw ACC, $vf30, $vf20z */
                        ".word 0x4BF4FD0B\n\t" /* vmaddw.xyzw $vf20, $vf31, $vf20w */
                        "vnop\n\t"
                        "vnop\n\t"
                        "vnop\n\t"
                        ".word 0x4BF403BC\n\t" /* vdiv Q, $vf0w, $vf20w */
                        "cfc2.ni $2, $vi17\n\t"
                        ".set noreorder\n\t"
                        "andi $2, $2, 0x11\n\t"
                        "bnez $2, 2f\n\t"
                        "lh $2, 0x4(%1)\n\t"
                        "lh $3, 0x6(%1)\n\t"
                        "pextlw $2, $3, $2\n\t"
                        "daddu $12, $2, $0\n\t"
                        "qmtc2.ni $12, $vf21\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B95A93D\n\t" /* vitof4.xy $vf21, $vf21 */
                        "vwaitq\n\t"
                        ".word 0x4BC0A51C\n\t" /* vmulq.xyz $vf20, $vf20, Q */
                        ".word 0x4BF5E1BC\n\t" /* vmulax.xyzw ACC, $vf28, $vf21x */
                        ".word 0x4BF5E8BD\n\t" /* vmadday.xyzw ACC, $vf29, $vf21y */
                        ".word 0x4BF5F0BE\n\t" /* vmaddaz.xyzw ACC, $vf30, $vf21z */
                        ".word 0x4BF5FD4B\n\t" /* vmaddw.xyzw $vf21, $vf31, $vf21w */
                        "vnop\n\t"
                        "vnop\n\t"
                        "vnop\n\t"
                        ".word 0x4BF503BC\n\t" /* vdiv Q, $vf0w, $vf21w */
                        "cfc2.ni $2, $vi17\n\t"
                        ".set noreorder\n\t"
                        "andi $2, $2, 0x11\n\t"
                        "bnez $2, 2f\n\t"
                        "lh $2, 0x8(%1)\n\t"
                        "lh $3, 0xA(%1)\n\t"
                        "pextlw $2, $3, $2\n\t"
                        "daddu $12, $2, $0\n\t"
                        "qmtc2.ni $12, $vf22\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B96B13D\n\t" /* vitof4.xy $vf22, $vf22 */
                        "vwaitq\n\t"
                        ".word 0x4BC0AD5C\n\t" /* vmulq.xyz $vf21, $vf21, Q */
                        ".word 0x4BF6E1BC\n\t" /* vmulax.xyzw ACC, $vf28, $vf22x */
                        ".word 0x4BF6E8BD\n\t" /* vmadday.xyzw ACC, $vf29, $vf22y */
                        ".word 0x4BF6F0BE\n\t" /* vmaddaz.xyzw ACC, $vf30, $vf22z */
                        ".word 0x4BF6FD8B\n\t" /* vmaddw.xyzw $vf22, $vf31, $vf22w */
                        "vnop\n\t"
                        "vnop\n\t"
                        "vnop\n\t"
                        ".word 0x4BF603BC\n\t" /* vdiv Q, $vf0w, $vf22w */
                        "cfc2.ni $2, $vi17\n\t"
                        ".set noreorder\n\t"
                        "andi $2, $2, 0x11\n\t"
                        "bnez $2, 2f\n\t"
                        "lh $2, 0xC(%1)\n\t"
                        "lh $3, 0xE(%1)\n\t"
                        "pextlw $2, $3, $2\n\t"
                        "daddu $12, $2, $0\n\t"
                        "qmtc2.ni $12, $vf23\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B97B93D\n\t" /* vitof4.xy $vf23, $vf23 */
                        "vwaitq\n\t"
                        ".word 0x4BC0B59C\n\t" /* vmulq.xyz $vf22, $vf22, Q */
                        ".word 0x4BF7E1BC\n\t" /* vmulax.xyzw ACC, $vf28, $vf23x */
                        ".word 0x4BF7E8BD\n\t" /* vmadday.xyzw ACC, $vf29, $vf23y */
                        ".word 0x4BF7F0BE\n\t" /* vmaddaz.xyzw ACC, $vf30, $vf23z */
                        ".word 0x4BF7FDCB\n\t" /* vmaddw.xyzw $vf23, $vf31, $vf23w */
                        "vnop\n\t"
                        "vnop\n\t"
                        "vnop\n\t"
                        ".word 0x4BF703BC\n\t" /* vdiv Q, $vf0w, $vf23w */
                        "cfc2.ni $2, $vi17\n\t"
                        ".set noreorder\n\t"
                        "andi $2, $2, 0x11\n\t"
                        "bnez $2, 2f\n\t"
                        "nop\n\t"
                        "vwaitq\n\t"
                        ".word 0x4BC0BDDC\n\t" /* vmulq.xyz $vf23, $vf23, Q */
                        ".word 0x4BCCA06C\n\t" /* vsub.xyz $vf1, $vf20, $vf12 */
                        ".word 0x4BCCA8AC\n\t" /* vsub.xyz $vf2, $vf21, $vf12 */
                        ".word 0x4BCCB0EC\n\t" /* vsub.xyz $vf3, $vf22, $vf12 */
                        ".word 0x4BCCB92C\n\t" /* vsub.xyz $vf4, $vf23, $vf12 */
                        ".word 0x4BC2096B\n\t" /* vmax.xyz $vf5, $vf1, $vf2 */
                        ".word 0x4BC209AF\n\t" /* vmini.xyz $vf6, $vf1, $vf2 */
                        ".word 0x4BC3296B\n\t" /* vmax.xyz $vf5, $vf5, $vf3 */
                        ".word 0x4BC331AF\n\t" /* vmini.xyz $vf6, $vf6, $vf3 */
                        ".word 0x4BC4296B\n\t" /* vmax.xyz $vf5, $vf5, $vf4 */
                        ".word 0x4BC431AF\n\t" /* vmini.xyz $vf6, $vf6, $vf4 */
                        ".word 0x4B8D29FF\n\t" /* vclipw.xy  $vf5, $vf13w */
                        ".word 0x4B8D31FF\n\t" /* vclipw.xy  $vf6, $vf13w */
                        ".word 0x4B8E29FF\n\t" /* vclipw.xy  $vf5, $vf14w */
                        ".word 0x4B8E31FF\n\t" /* vclipw.xy  $vf6, $vf14w */
                        "lui $2, (0x28514A >> 16)\n\t"
                        "ori $2, $2, (0x28514A & 0xFFFF)\n\t"
                        "vnop\n\t"
                        "vnop\n\t"
                        "vnop\n\t"
                        "vnop\n\t"
                        "cfc2.ni $3, $vi18\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4A4C29FF\n\t" /* vclipw.z   $vf5, $vf12w */
                        ".word 0x4A4C31FF\n\t" /* vclipw.z   $vf6, $vf12w */
                        "and $3, $3, $2\n\t"
                        "bnez $3, 2f\n\t"
                        "addiu $2, $0, 0x810\n\t"
                        ".word 0x4BF4A17D\n\t" /* vftoi4.xyzw $vf20, $vf20 */
                        ".word 0x4BF5A97D\n\t" /* vftoi4.xyzw $vf21, $vf21 */
                        ".word 0x4BF6B17D\n\t" /* vftoi4.xyzw $vf22, $vf22 */
                        ".word 0x4BF7B97D\n\t" /* vftoi4.xyzw $vf23, $vf23 */
                        "cfc2.ni $3, $vi18\n\t"
                        ".set noreorder\n\t"
                        "and $3, $3, $2\n\t"
                        "bnez $3, 2f\n\t"
                        "lbu $13, 0x7(%0)\n\t"
                        "paddw $2, $0, $0\n\t"
                        "dsll32 $2, $13, 5\n\t"
                        "paddw $2, $2, $11\n\t"
                        "sq $2, 0x0(%2)\n\t"
                        "lw $2, 0x4(%0)\n\t"
                        "addiu $3, $0, 0x42\n\t"
                        "pextlb $2, $0, $2\n\t"
                        "pextlh $2, $0, $2\n\t"
                        "sd $2, 0x10(%2)\n\t"
                        "sd $3, 0x18(%2)\n\t"
                        "lw $2, 0x0(%0)\n\t"
                        "pextlb $2, $0, $2\n\t"
                        "pextlh $2, $0, $2\n\t"
                        "qmtc2.ni $2, $vf1\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4BE1093C\n\t" /* vitof0.xyzw $vf1, $vf1 */
                        ".word 0x4BEF086A\n\t" /* vmul.xyzw $vf1, $vf1, $vf15 */
                        ".word 0x4BE1097C\n\t" /* vftoi0.xyzw $vf1, $vf1 */
                        "sqc2 $vf1, 0x30(%2)\n\t"
                        "sqc2 $vf1, 0x60(%2)\n\t"
                        "sqc2 $vf1, 0x90(%2)\n\t"
                        "sqc2 $vf1, 0xC0(%2)\n\t"
                        "lh $2, 0x10(%1)\n\t"
                        "lh $3, 0x12(%1)\n\t"
                        "pextlw $2, $3, $2\n\t"
                        "daddu $14, $2, $0\n\t"
                        "qmtc2.ni $14, $vf1\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B81093E\n\t" /* vitof12.xy $vf1, $vf1 */
                        "lh $2, 0x14(%1)\n\t"
                        "lh $3, 0x16(%1)\n\t"
                        "pextlw $2, $3, $2\n\t"
                        "daddu $14, $2, $0\n\t"
                        "qmtc2.ni $14, $vf4\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B84213E\n\t" /* vitof12.xy $vf4, $vf4 */
                        ".word 0x4BE20B3C\n\t" /* vmove.xyzw $vf2, $vf1 */
                        ".word 0x4BE30B3C\n\t" /* vmove.xyzw $vf3, $vf1 */
                        ".word 0x4B0410A8\n\t" /* vadd.x $vf2, $vf2, $vf4 */
                        ".word 0x4A8418E8\n\t" /* vadd.y $vf3, $vf3, $vf4 */
                        ".word 0x4B840928\n\t" /* vadd.xy $vf4, $vf1, $vf4 */
                        "sqc2 $vf20, 0x40(%2)\n\t"
                        "sqc2 $vf21, 0x70(%2)\n\t"
                        "sqc2 $vf22, 0xA0(%2)\n\t"
                        "sqc2 $vf23, 0xD0(%2)\n\t"
                        "sw $10, 0x4C(%2)\n\t"
                        "sw $10, 0x7C(%2)\n\t"
                        "sw $0, 0xAC(%2)\n\t"
                        "sw $0, 0xDC(%2)\n\t"
                        "sqc2 $vf1, 0x20(%2)\n\t"
                        "sqc2 $vf2, 0x50(%2)\n\t"
                        "sqc2 $vf3, 0x80(%2)\n\t"
                        "sqc2 $vf4, 0xB0(%2)\n\t"
                        "addiu %3, %3, 0x1\n\t"
                        "addiu %2, %2, 0xE0\n\t"
                        "2:\n\t"
                        "addi $15, $15, -0x1\n\t"
                        "addi %1, %1, 0x18\n\t"
                        "addi %0, %0, 0x8\n\t"
                        "bgtz $15, 1b\n\t"
                        "nop\n\t"
                        ".set at\n\t"
                        ".set reorder"
                        : "+r"(q24), "+r"(q25), "+r"(p), "=r"(cnt)
                        : "r"(w), "r"(b)
                        : "$2", "$3", "$4", "$5", "$8", "$10", "$11", "$12", "$13", "$14", "$15", "memory");
                } else {
                    /* hand-written vertex loop */
                    __asm__ volatile(
                        ".set noreorder\n\t"
                        ".set noat\n\t"
                        "lhu $15, 0x2(%4)\n\t"
                        "daddu %3, $0, $0\n\t"
                        "lw $2, 0x4(%5)\n\t"
                        "lui $3, (0x3C000000 >> 16)\n\t"
                        "qmtc2.ni $3, $vf1\n\t"
                        ".set noreorder\n\t"
                        "pextlb $2, $0, $2\n\t"
                        "pextlh $2, $0, $2\n\t"
                        "qmtc2.ni $2, $vf15\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4BEF793C\n\t" /* vitof0.xyzw $vf15, $vf15 */
                        ".word 0x4BE17BD8\n\t" /* vmulx.xyzw $vf15, $vf15, $vf1x */
                        "lw $2, 0x10(%5)\n\t"
                        "lqc2 $vf28, 0x0($2)\n\t"
                        "lqc2 $vf29, 0x10($2)\n\t"
                        "lqc2 $vf30, 0x20($2)\n\t"
                        "lqc2 $vf31, 0x30($2)\n\t"
                        "lw $3, 0x1C(%5)\n\t"
                        "bnez $3, 1f\n\t"
                        "nop\n\t"
                        "daddu $3, $2, $0\n\t"
                        "1:\n\t"
                        "lqc2 $vf8, 0x0($3)\n\t"
                        "lqc2 $vf9, 0x10($3)\n\t"
                        "lqc2 $vf10, 0x20($3)\n\t"
                        "lqc2 $vf11, 0x30($3)\n\t"
                        "paddw $14, $0, $0\n\t"
                        "lui $14, (0x3F800000 >> 16)\n\t"
                        "prot3w $14, $14\n\t"
                        "paddw $13, $0, $0\n\t"
                        "ppacw $12, $14, $0\n\t"
                        "ld $11, 0x10(%4)\n\t"
                        "lhu $2, 0xA(%5)\n\t"
                        "lhu $3, 0x8(%5)\n\t"
                        "dsll32 $2, $2, 5\n\t"
                        "or $2, $2, $3\n\t"
                        "dadd $11, $11, $2\n\t"
                        "ori $10, $0, 0x8000\n\t"
                        "2:\n\t"
                        "lh $2, 0x0(%1)\n\t"
                        "lh $3, 0x2(%1)\n\t"
                        "pextlw $2, $3, $2\n\t"
                        "daddu $12, $2, $0\n\t"
                        "qmtc2.ni $12, $vf20\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B94A13D\n\t" /* vitof4.xy $vf20, $vf20 */
                        "qmtc2.ni $12, $vf24\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B98C13D\n\t" /* vitof4.xy $vf24, $vf24 */
                        ".word 0x4BF4E1BC\n\t" /* vmulax.xyzw ACC, $vf28, $vf20x */
                        ".word 0x4BF4E8BD\n\t" /* vmadday.xyzw ACC, $vf29, $vf20y */
                        ".word 0x4BF4F0BE\n\t" /* vmaddaz.xyzw ACC, $vf30, $vf20z */
                        ".word 0x4BF4FD0B\n\t" /* vmaddw.xyzw $vf20, $vf31, $vf20w */
                        ".word 0x4BF403BC\n\t" /* vdiv Q, $vf0w, $vf20w */
                        "cfc2.ni $2, $vi17\n\t"
                        ".set noreorder\n\t"
                        "andi $2, $2, 0x11\n\t"
                        "bnez $2, 3f\n\t"
                        ".word 0x4BF841BC\n\t" /* vmulax.xyzw ACC, $vf8, $vf24x */
                        ".word 0x4BF848BD\n\t" /* vmadday.xyzw ACC, $vf9, $vf24y */
                        ".word 0x4BF850BE\n\t" /* vmaddaz.xyzw ACC, $vf10, $vf24z */
                        ".word 0x4BF85E0B\n\t" /* vmaddw.xyzw $vf24, $vf11, $vf24w */
                        "vwaitq\n\t"
                        ".word 0x4BC0A51C\n\t" /* vmulq.xyz $vf20, $vf20, Q */
                        ".word 0x4BF803BC\n\t" /* vdiv Q, $vf0w, $vf24w */
                        "lh $2, 0x4(%1)\n\t"
                        "lh $3, 0x6(%1)\n\t"
                        "pextlw $2, $3, $2\n\t"
                        "daddu $12, $2, $0\n\t"
                        "qmtc2.ni $12, $vf21\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B95A93D\n\t" /* vitof4.xy $vf21, $vf21 */
                        "qmtc2.ni $12, $vf25\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B99C93D\n\t" /* vitof4.xy $vf25, $vf25 */
                        "vwaitq\n\t"
                        ".word 0x4A40C51C\n\t" /* vmulq.z $vf20, $vf24, Q */
                        ".word 0x4BF5E1BC\n\t" /* vmulax.xyzw ACC, $vf28, $vf21x */
                        ".word 0x4BF5E8BD\n\t" /* vmadday.xyzw ACC, $vf29, $vf21y */
                        ".word 0x4BF5F0BE\n\t" /* vmaddaz.xyzw ACC, $vf30, $vf21z */
                        ".word 0x4BF5FD4B\n\t" /* vmaddw.xyzw $vf21, $vf31, $vf21w */
                        ".word 0x4BF503BC\n\t" /* vdiv Q, $vf0w, $vf21w */
                        "cfc2.ni $2, $vi17\n\t"
                        ".set noreorder\n\t"
                        "andi $2, $2, 0x11\n\t"
                        "bnez $2, 3f\n\t"
                        ".word 0x4BF941BC\n\t" /* vmulax.xyzw ACC, $vf8, $vf25x */
                        ".word 0x4BF948BD\n\t" /* vmadday.xyzw ACC, $vf9, $vf25y */
                        ".word 0x4BF950BE\n\t" /* vmaddaz.xyzw ACC, $vf10, $vf25z */
                        ".word 0x4BF95E4B\n\t" /* vmaddw.xyzw $vf25, $vf11, $vf25w */
                        "vwaitq\n\t"
                        ".word 0x4BC0AD5C\n\t" /* vmulq.xyz $vf21, $vf21, Q */
                        ".word 0x4BF903BC\n\t" /* vdiv Q, $vf0w, $vf25w */
                        "lh $2, 0x8(%1)\n\t"
                        "lh $3, 0xA(%1)\n\t"
                        "pextlw $2, $3, $2\n\t"
                        "daddu $12, $2, $0\n\t"
                        "qmtc2.ni $12, $vf22\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B96B13D\n\t" /* vitof4.xy $vf22, $vf22 */
                        "qmtc2.ni $12, $vf26\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B9AD13D\n\t" /* vitof4.xy $vf26, $vf26 */
                        "vwaitq\n\t"
                        ".word 0x4A40CD5C\n\t" /* vmulq.z $vf21, $vf25, Q */
                        ".word 0x4BF6E1BC\n\t" /* vmulax.xyzw ACC, $vf28, $vf22x */
                        ".word 0x4BF6E8BD\n\t" /* vmadday.xyzw ACC, $vf29, $vf22y */
                        ".word 0x4BF6F0BE\n\t" /* vmaddaz.xyzw ACC, $vf30, $vf22z */
                        ".word 0x4BF6FD8B\n\t" /* vmaddw.xyzw $vf22, $vf31, $vf22w */
                        ".word 0x4BF603BC\n\t" /* vdiv Q, $vf0w, $vf22w */
                        "cfc2.ni $2, $vi17\n\t"
                        ".set noreorder\n\t"
                        "andi $2, $2, 0x11\n\t"
                        "bnez $2, 3f\n\t"
                        ".word 0x4BFA41BC\n\t" /* vmulax.xyzw ACC, $vf8, $vf26x */
                        ".word 0x4BFA48BD\n\t" /* vmadday.xyzw ACC, $vf9, $vf26y */
                        ".word 0x4BFA50BE\n\t" /* vmaddaz.xyzw ACC, $vf10, $vf26z */
                        ".word 0x4BFA5E8B\n\t" /* vmaddw.xyzw $vf26, $vf11, $vf26w */
                        "vwaitq\n\t"
                        ".word 0x4BC0B59C\n\t" /* vmulq.xyz $vf22, $vf22, Q */
                        ".word 0x4BFA03BC\n\t" /* vdiv Q, $vf0w, $vf26w */
                        "lh $2, 0xC(%1)\n\t"
                        "lh $3, 0xE(%1)\n\t"
                        "pextlw $2, $3, $2\n\t"
                        "daddu $12, $2, $0\n\t"
                        "qmtc2.ni $12, $vf23\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B97B93D\n\t" /* vitof4.xy $vf23, $vf23 */
                        "qmtc2.ni $12, $vf27\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B9BD93D\n\t" /* vitof4.xy $vf27, $vf27 */
                        "vwaitq\n\t"
                        ".word 0x4A40D59C\n\t" /* vmulq.z $vf22, $vf26, Q */
                        ".word 0x4BF7E1BC\n\t" /* vmulax.xyzw ACC, $vf28, $vf23x */
                        ".word 0x4BF7E8BD\n\t" /* vmadday.xyzw ACC, $vf29, $vf23y */
                        ".word 0x4BF7F0BE\n\t" /* vmaddaz.xyzw ACC, $vf30, $vf23z */
                        ".word 0x4BF7FDCB\n\t" /* vmaddw.xyzw $vf23, $vf31, $vf23w */
                        "vnop\n\t"
                        "vnop\n\t"
                        "vnop\n\t"
                        ".word 0x4BF703BC\n\t" /* vdiv Q, $vf0w, $vf23w */
                        "cfc2.ni $2, $vi17\n\t"
                        ".set noreorder\n\t"
                        "andi $2, $2, 0x11\n\t"
                        "bnez $2, 3f\n\t"
                        ".word 0x4BFBE1BC\n\t" /* vmulax.xyzw ACC, $vf28, $vf27x */
                        ".word 0x4BFBE8BD\n\t" /* vmadday.xyzw ACC, $vf29, $vf27y */
                        ".word 0x4BFBF0BE\n\t" /* vmaddaz.xyzw ACC, $vf30, $vf27z */
                        ".word 0x4BFBFECB\n\t" /* vmaddw.xyzw $vf27, $vf31, $vf27w */
                        "vwaitq\n\t"
                        ".word 0x4BC0BDDC\n\t" /* vmulq.xyz $vf23, $vf23, Q */
                        ".word 0x4BFB03BC\n\t" /* vdiv Q, $vf0w, $vf27w */
                        "vwaitq\n\t"
                        ".word 0x4A40DDDC\n\t" /* vmulq.z $vf23, $vf27, Q */
                        ".word 0x4BCCA06C\n\t" /* vsub.xyz $vf1, $vf20, $vf12 */
                        ".word 0x4BCCA8AC\n\t" /* vsub.xyz $vf2, $vf21, $vf12 */
                        ".word 0x4BCCB0EC\n\t" /* vsub.xyz $vf3, $vf22, $vf12 */
                        ".word 0x4BCCB92C\n\t" /* vsub.xyz $vf4, $vf23, $vf12 */
                        ".word 0x4BC2096B\n\t" /* vmax.xyz $vf5, $vf1, $vf2 */
                        ".word 0x4BC209AF\n\t" /* vmini.xyz $vf6, $vf1, $vf2 */
                        ".word 0x4BC3296B\n\t" /* vmax.xyz $vf5, $vf5, $vf3 */
                        ".word 0x4BC331AF\n\t" /* vmini.xyz $vf6, $vf6, $vf3 */
                        ".word 0x4BC4296B\n\t" /* vmax.xyz $vf5, $vf5, $vf4 */
                        ".word 0x4BC431AF\n\t" /* vmini.xyz $vf6, $vf6, $vf4 */
                        ".word 0x4B8D29FF\n\t" /* vclipw.xy  $vf5, $vf13w */
                        ".word 0x4B8D31FF\n\t" /* vclipw.xy  $vf6, $vf13w */
                        ".word 0x4B8E29FF\n\t" /* vclipw.xy  $vf5, $vf14w */
                        ".word 0x4B8E31FF\n\t" /* vclipw.xy  $vf6, $vf14w */
                        "lui $2, (0x28514A >> 16)\n\t"
                        "ori $2, $2, (0x28514A & 0xFFFF)\n\t"
                        "vnop\n\t"
                        "vnop\n\t"
                        "vnop\n\t"
                        "vnop\n\t"
                        "cfc2.ni $3, $vi18\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4A4C29FF\n\t" /* vclipw.z   $vf5, $vf12w */
                        ".word 0x4A4C31FF\n\t" /* vclipw.z   $vf6, $vf12w */
                        "and $3, $3, $2\n\t"
                        "bnez $3, 3f\n\t"
                        "addiu $2, $0, 0x810\n\t"
                        ".word 0x4BF4A17D\n\t" /* vftoi4.xyzw $vf20, $vf20 */
                        ".word 0x4BF5A97D\n\t" /* vftoi4.xyzw $vf21, $vf21 */
                        ".word 0x4BF6B17D\n\t" /* vftoi4.xyzw $vf22, $vf22 */
                        ".word 0x4BF7B97D\n\t" /* vftoi4.xyzw $vf23, $vf23 */
                        "cfc2.ni $3, $vi18\n\t"
                        ".set noreorder\n\t"
                        "and $3, $3, $2\n\t"
                        "bnez $3, 3f\n\t"
                        "lbu $13, 0x7(%0)\n\t"
                        "paddw $2, $0, $0\n\t"
                        "dsll32 $2, $13, 5\n\t"
                        "paddw $2, $2, $11\n\t"
                        "sq $2, 0x0(%2)\n\t"
                        "lw $2, 0x4(%0)\n\t"
                        "addiu $3, $0, 0x42\n\t"
                        "pextlb $2, $0, $2\n\t"
                        "pextlh $2, $0, $2\n\t"
                        "sd $2, 0x10(%2)\n\t"
                        "sd $3, 0x18(%2)\n\t"
                        "lw $2, 0x0(%0)\n\t"
                        "pextlb $2, $0, $2\n\t"
                        "pextlh $2, $0, $2\n\t"
                        "qmtc2.ni $2, $vf1\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4BE1093C\n\t" /* vitof0.xyzw $vf1, $vf1 */
                        ".word 0x4BEF086A\n\t" /* vmul.xyzw $vf1, $vf1, $vf15 */
                        ".word 0x4BE1097C\n\t" /* vftoi0.xyzw $vf1, $vf1 */
                        "sqc2 $vf1, 0x30(%2)\n\t"
                        "sqc2 $vf1, 0x60(%2)\n\t"
                        "sqc2 $vf1, 0x90(%2)\n\t"
                        "sqc2 $vf1, 0xC0(%2)\n\t"
                        "lh $2, 0x10(%1)\n\t"
                        "lh $3, 0x12(%1)\n\t"
                        "pextlw $2, $3, $2\n\t"
                        "daddu $14, $2, $0\n\t"
                        "qmtc2.ni $14, $vf1\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B81093E\n\t" /* vitof12.xy $vf1, $vf1 */
                        "lh $2, 0x14(%1)\n\t"
                        "lh $3, 0x16(%1)\n\t"
                        "pextlw $2, $3, $2\n\t"
                        "daddu $14, $2, $0\n\t"
                        "qmtc2.ni $14, $vf4\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B84213E\n\t" /* vitof12.xy $vf4, $vf4 */
                        ".word 0x4BE20B3C\n\t" /* vmove.xyzw $vf2, $vf1 */
                        ".word 0x4BE30B3C\n\t" /* vmove.xyzw $vf3, $vf1 */
                        ".word 0x4B0410A8\n\t" /* vadd.x $vf2, $vf2, $vf4 */
                        ".word 0x4A8418E8\n\t" /* vadd.y $vf3, $vf3, $vf4 */
                        ".word 0x4B840928\n\t" /* vadd.xy $vf4, $vf1, $vf4 */
                        "sqc2 $vf20, 0x40(%2)\n\t"
                        "sqc2 $vf21, 0x70(%2)\n\t"
                        "sqc2 $vf22, 0xA0(%2)\n\t"
                        "sqc2 $vf23, 0xD0(%2)\n\t"
                        "sw $10, 0x4C(%2)\n\t"
                        "sw $10, 0x7C(%2)\n\t"
                        "sw $0, 0xAC(%2)\n\t"
                        "sw $0, 0xDC(%2)\n\t"
                        "sqc2 $vf1, 0x20(%2)\n\t"
                        "sqc2 $vf2, 0x50(%2)\n\t"
                        "sqc2 $vf3, 0x80(%2)\n\t"
                        "sqc2 $vf4, 0xB0(%2)\n\t"
                        "addiu %3, %3, 0x1\n\t"
                        "addiu %2, %2, 0xE0\n\t"
                        "3:\n\t"
                        "addi $15, $15, -0x1\n\t"
                        "addi %1, %1, 0x18\n\t"
                        "addi %0, %0, 0x8\n\t"
                        "bgtz $15, 2b\n\t"
                        "nop\n\t"
                        ".set at\n\t"
                        ".set reorder"
                        : "+r"(q24), "+r"(q25), "+r"(p), "=r"(cnt)
                        : "r"(w), "r"(b)
                        : "$2", "$3", "$4", "$5", "$8", "$10", "$11", "$12", "$13", "$14", "$15", "memory");
                }
            } else {
                    /* hand-written vertex loop */
                    __asm__ volatile(
                        ".set noreorder\n\t"
                        ".set noat\n\t"
                        "lui $4, %%hi(D_005885C0)\n\t"
                        "addiu $4, $4, %%lo(D_005885C0)\n\t"
                        "lhu $15, 0x2(%4)\n\t"
                        "daddu %3, $0, $0\n\t"
                        "lw $2, 0x4(%5)\n\t"
                        "lui $3, (0x3C000000 >> 16)\n\t"
                        "qmtc2.ni $3, $vf1\n\t"
                        ".set noreorder\n\t"
                        "pextlb $2, $0, $2\n\t"
                        "pextlh $2, $0, $2\n\t"
                        "qmtc2.ni $2, $vf15\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4BEF793C\n\t" /* vitof0.xyzw $vf15, $vf15 */
                        ".word 0x4BE17BD8\n\t" /* vmulx.xyzw $vf15, $vf15, $vf1x */
                        "lw $2, 0x10(%5)\n\t"
                        "lqc2 $vf28, 0x0($2)\n\t"
                        "lqc2 $vf29, 0x10($2)\n\t"
                        "lqc2 $vf30, 0x20($2)\n\t"
                        "lqc2 $vf31, 0x30($2)\n\t"
                        "lw $3, 0x1C(%5)\n\t"
                        "bnez $3, 1f\n\t"
                        "nop\n\t"
                        "daddu $3, $2, $0\n\t"
                        "1:\n\t"
                        "lqc2 $vf8, 0x0($3)\n\t"
                        "lqc2 $vf9, 0x10($3)\n\t"
                        "lqc2 $vf10, 0x20($3)\n\t"
                        "lqc2 $vf11, 0x30($3)\n\t"
                        "paddw $14, $0, $0\n\t"
                        "lui $14, (0x3F800000 >> 16)\n\t"
                        "prot3w $14, $14\n\t"
                        "paddw $13, $0, $0\n\t"
                        "ppacw $12, $14, $0\n\t"
                        "ld $11, 0x10(%4)\n\t"
                        "lhu $2, 0xA(%5)\n\t"
                        "lhu $3, 0x8(%5)\n\t"
                        "dsll32 $2, $2, 5\n\t"
                        "or $2, $2, $3\n\t"
                        "dadd $11, $11, $2\n\t"
                        "ori $10, $0, 0x8000\n\t"
                        "lhu $2, 0x2(%5)\n\t"
                        "andi $3, $2, 0x400\n\t"
                        "lqc2 $vf19, 0x20($4)\n\t"
                        "bnez $3, 2f\n\t"
                        "nop\n\t"
                        "lqc2 $vf19, 0x40($4)\n\t"
                        "2:\n\t"
                        "andi $3, $2, 0x800\n\t"
                        "lqc2 $vf7, 0x10($4)\n\t"
                        "bnez $3, 3f\n\t"
                        "nop\n\t"
                        "lqc2 $vf7, 0x30($4)\n\t"
                        "3:\n\t"
                        "lh $2, 0x0(%1)\n\t"
                        "lh $3, 0x2(%1)\n\t"
                        "pextlw $2, $3, $2\n\t"
                        "daddu $12, $2, $0\n\t"
                        "qmtc2.ni $12, $vf20\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B94A13D\n\t" /* vitof4.xy $vf20, $vf20 */
                        "qmtc2.ni $12, $vf24\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B98C13D\n\t" /* vitof4.xy $vf24, $vf24 */
                        ".word 0x4BF4E1BC\n\t" /* vmulax.xyzw ACC, $vf28, $vf20x */
                        ".word 0x4BF4E8BD\n\t" /* vmadday.xyzw ACC, $vf29, $vf20y */
                        ".word 0x4BF4F0BE\n\t" /* vmaddaz.xyzw ACC, $vf30, $vf20z */
                        ".word 0x4BF4FD0B\n\t" /* vmaddw.xyzw $vf20, $vf31, $vf20w */
                        ".word 0x4BF403BC\n\t" /* vdiv Q, $vf0w, $vf20w */
                        "cfc2.ni $2, $vi17\n\t"
                        ".set noreorder\n\t"
                        "andi $2, $2, 0x11\n\t"
                        "bnez $2, 4f\n\t"
                        ".word 0x4BF841BC\n\t" /* vmulax.xyzw ACC, $vf8, $vf24x */
                        ".word 0x4BF848BD\n\t" /* vmadday.xyzw ACC, $vf9, $vf24y */
                        ".word 0x4BF850BE\n\t" /* vmaddaz.xyzw ACC, $vf10, $vf24z */
                        ".word 0x4BF85E0B\n\t" /* vmaddw.xyzw $vf24, $vf11, $vf24w */
                        ".word 0x4BF2A33C\n\t" /* vmove.xyzw $vf18, $vf20 */
                        ".word 0x4A27A118\n\t" /* vmulx.w $vf4, $vf20, $vf7x */
                        "vwaitq\n\t"
                        ".word 0x4BC0A51C\n\t" /* vmulq.xyz $vf20, $vf20, Q */
                        ".word 0x4BF803BC\n\t" /* vdiv Q, $vf0w, $vf24w */
                        ".word 0x4A272128\n\t" /* vadd.w $vf4, $vf4, $vf7 */
                        ".word 0x4A272117\n\t" /* vminiw.w $vf4, $vf4, $vf7w */
                        ".word 0x4A272111\n\t" /* vmaxy.w $vf4, $vf4, $vf7y */
                        "lh $2, 0x4(%1)\n\t"
                        "lh $3, 0x6(%1)\n\t"
                        "pextlw $2, $3, $2\n\t"
                        "daddu $12, $2, $0\n\t"
                        "qmtc2.ni $12, $vf21\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B95A93D\n\t" /* vitof4.xy $vf21, $vf21 */
                        "qmtc2.ni $12, $vf25\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B99C93D\n\t" /* vitof4.xy $vf25, $vf25 */
                        "vwaitq\n\t"
                        ".word 0x4A40C51C\n\t" /* vmulq.z $vf20, $vf24, Q */
                        ".word 0x4A34233C\n\t" /* vmove.w $vf20, $vf4 */
                        ".word 0x4BF5E1BC\n\t" /* vmulax.xyzw ACC, $vf28, $vf21x */
                        ".word 0x4BF5E8BD\n\t" /* vmadday.xyzw ACC, $vf29, $vf21y */
                        ".word 0x4BF5F0BE\n\t" /* vmaddaz.xyzw ACC, $vf30, $vf21z */
                        ".word 0x4BF5FD4B\n\t" /* vmaddw.xyzw $vf21, $vf31, $vf21w */
                        ".word 0x4BF503BC\n\t" /* vdiv Q, $vf0w, $vf21w */
                        "cfc2.ni $2, $vi17\n\t"
                        ".set noreorder\n\t"
                        "andi $2, $2, 0x11\n\t"
                        "bnez $2, 4f\n\t"
                        ".word 0x4BF941BC\n\t" /* vmulax.xyzw ACC, $vf8, $vf25x */
                        ".word 0x4BF948BD\n\t" /* vmadday.xyzw ACC, $vf9, $vf25y */
                        ".word 0x4BF950BE\n\t" /* vmaddaz.xyzw ACC, $vf10, $vf25z */
                        ".word 0x4BF95E4B\n\t" /* vmaddw.xyzw $vf25, $vf11, $vf25w */
                        "vwaitq\n\t"
                        ".word 0x4BC0AD5C\n\t" /* vmulq.xyz $vf21, $vf21, Q */
                        ".word 0x4BF903BC\n\t" /* vdiv Q, $vf0w, $vf25w */
                        "lh $2, 0x8(%1)\n\t"
                        "lh $3, 0xA(%1)\n\t"
                        "pextlw $2, $3, $2\n\t"
                        "daddu $12, $2, $0\n\t"
                        "qmtc2.ni $12, $vf22\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B96B13D\n\t" /* vitof4.xy $vf22, $vf22 */
                        "qmtc2.ni $12, $vf26\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B9AD13D\n\t" /* vitof4.xy $vf26, $vf26 */
                        "vwaitq\n\t"
                        ".word 0x4A40CD5C\n\t" /* vmulq.z $vf21, $vf25, Q */
                        ".word 0x4A35233C\n\t" /* vmove.w $vf21, $vf4 */
                        ".word 0x4BF6E1BC\n\t" /* vmulax.xyzw ACC, $vf28, $vf22x */
                        ".word 0x4BF6E8BD\n\t" /* vmadday.xyzw ACC, $vf29, $vf22y */
                        ".word 0x4BF6F0BE\n\t" /* vmaddaz.xyzw ACC, $vf30, $vf22z */
                        ".word 0x4BF6FD8B\n\t" /* vmaddw.xyzw $vf22, $vf31, $vf22w */
                        ".word 0x4BF603BC\n\t" /* vdiv Q, $vf0w, $vf22w */
                        "cfc2.ni $2, $vi17\n\t"
                        ".set noreorder\n\t"
                        "andi $2, $2, 0x11\n\t"
                        "bnez $2, 4f\n\t"
                        ".word 0x4BFA41BC\n\t" /* vmulax.xyzw ACC, $vf8, $vf26x */
                        ".word 0x4BFA48BD\n\t" /* vmadday.xyzw ACC, $vf9, $vf26y */
                        ".word 0x4BFA50BE\n\t" /* vmaddaz.xyzw ACC, $vf10, $vf26z */
                        ".word 0x4BFA5E8B\n\t" /* vmaddw.xyzw $vf26, $vf11, $vf26w */
                        "vwaitq\n\t"
                        ".word 0x4BC0B59C\n\t" /* vmulq.xyz $vf22, $vf22, Q */
                        ".word 0x4BFA03BC\n\t" /* vdiv Q, $vf0w, $vf26w */
                        "lh $2, 0xC(%1)\n\t"
                        "lh $3, 0xE(%1)\n\t"
                        "pextlw $2, $3, $2\n\t"
                        "daddu $12, $2, $0\n\t"
                        "qmtc2.ni $12, $vf23\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B97B93D\n\t" /* vitof4.xy $vf23, $vf23 */
                        "qmtc2.ni $12, $vf27\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B9BD93D\n\t" /* vitof4.xy $vf27, $vf27 */
                        "vwaitq\n\t"
                        ".word 0x4A40D59C\n\t" /* vmulq.z $vf22, $vf26, Q */
                        ".word 0x4A36233C\n\t" /* vmove.w $vf22, $vf4 */
                        ".word 0x4BF7E1BC\n\t" /* vmulax.xyzw ACC, $vf28, $vf23x */
                        ".word 0x4BF7E8BD\n\t" /* vmadday.xyzw ACC, $vf29, $vf23y */
                        ".word 0x4BF7F0BE\n\t" /* vmaddaz.xyzw ACC, $vf30, $vf23z */
                        ".word 0x4BF7FDCB\n\t" /* vmaddw.xyzw $vf23, $vf31, $vf23w */
                        "vnop\n\t"
                        "vnop\n\t"
                        "vnop\n\t"
                        ".word 0x4BF703BC\n\t" /* vdiv Q, $vf0w, $vf23w */
                        "cfc2.ni $2, $vi17\n\t"
                        ".set noreorder\n\t"
                        "andi $2, $2, 0x11\n\t"
                        "bnez $2, 4f\n\t"
                        ".word 0x4BFBE1BC\n\t" /* vmulax.xyzw ACC, $vf28, $vf27x */
                        ".word 0x4BFBE8BD\n\t" /* vmadday.xyzw ACC, $vf29, $vf27y */
                        ".word 0x4BFBF0BE\n\t" /* vmaddaz.xyzw ACC, $vf30, $vf27z */
                        ".word 0x4BFBFECB\n\t" /* vmaddw.xyzw $vf27, $vf31, $vf27w */
                        "vwaitq\n\t"
                        ".word 0x4BC0BDDC\n\t" /* vmulq.xyz $vf23, $vf23, Q */
                        ".word 0x4BFB03BC\n\t" /* vdiv Q, $vf0w, $vf27w */
                        "vwaitq\n\t"
                        ".word 0x4A40DDDC\n\t" /* vmulq.z $vf23, $vf27, Q */
                        ".word 0x4A37233C\n\t" /* vmove.w $vf23, $vf4 */
                        ".word 0x4BCCA06C\n\t" /* vsub.xyz $vf1, $vf20, $vf12 */
                        ".word 0x4BCCA8AC\n\t" /* vsub.xyz $vf2, $vf21, $vf12 */
                        ".word 0x4BCCB0EC\n\t" /* vsub.xyz $vf3, $vf22, $vf12 */
                        ".word 0x4BCCB92C\n\t" /* vsub.xyz $vf4, $vf23, $vf12 */
                        ".word 0x4BC2096B\n\t" /* vmax.xyz $vf5, $vf1, $vf2 */
                        ".word 0x4BC209AF\n\t" /* vmini.xyz $vf6, $vf1, $vf2 */
                        ".word 0x4BC3296B\n\t" /* vmax.xyz $vf5, $vf5, $vf3 */
                        ".word 0x4BC331AF\n\t" /* vmini.xyz $vf6, $vf6, $vf3 */
                        ".word 0x4BC4296B\n\t" /* vmax.xyz $vf5, $vf5, $vf4 */
                        ".word 0x4BC431AF\n\t" /* vmini.xyz $vf6, $vf6, $vf4 */
                        ".word 0x4B8D29FF\n\t" /* vclipw.xy  $vf5, $vf13w */
                        ".word 0x4B8D31FF\n\t" /* vclipw.xy  $vf6, $vf13w */
                        ".word 0x4B8E29FF\n\t" /* vclipw.xy  $vf5, $vf14w */
                        ".word 0x4B8E31FF\n\t" /* vclipw.xy  $vf6, $vf14w */
                        "lui $2, (0x28514A >> 16)\n\t"
                        "ori $2, $2, (0x28514A & 0xFFFF)\n\t"
                        "vnop\n\t"
                        "vnop\n\t"
                        "vnop\n\t"
                        "vnop\n\t"
                        "cfc2.ni $3, $vi18\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4A4C29FF\n\t" /* vclipw.z   $vf5, $vf12w */
                        ".word 0x4A4C31FF\n\t" /* vclipw.z   $vf6, $vf12w */
                        "and $3, $3, $2\n\t"
                        "bnez $3, 4f\n\t"
                        "addiu $2, $0, 0x810\n\t"
                        ".word 0x4BF4A17D\n\t" /* vftoi4.xyzw $vf20, $vf20 */
                        ".word 0x4BF5A97D\n\t" /* vftoi4.xyzw $vf21, $vf21 */
                        ".word 0x4BF6B17D\n\t" /* vftoi4.xyzw $vf22, $vf22 */
                        ".word 0x4BF7B97D\n\t" /* vftoi4.xyzw $vf23, $vf23 */
                        "cfc2.ni $3, $vi18\n\t"
                        ".set noreorder\n\t"
                        "and $3, $3, $2\n\t"
                        "bnez $3, 4f\n\t"
                        "lbu $13, 0x7(%0)\n\t"
                        "paddw $2, $0, $0\n\t"
                        "dsll32 $2, $13, 5\n\t"
                        "paddw $2, $2, $11\n\t"
                        "sq $2, 0x0(%2)\n\t"
                        "lw $2, 0x4(%0)\n\t"
                        "addiu $3, $0, 0x42\n\t"
                        "pextlb $2, $0, $2\n\t"
                        "pextlh $2, $0, $2\n\t"
                        "sd $2, 0x10(%2)\n\t"
                        "sd $3, 0x18(%2)\n\t"
                        "lw $2, 0x0(%0)\n\t"
                        "pextlb $2, $0, $2\n\t"
                        "pextlh $2, $0, $2\n\t"
                        "qmtc2.ni $2, $vf1\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4BE1093C\n\t" /* vitof0.xyzw $vf1, $vf1 */
                        ".word 0x4BEF086A\n\t" /* vmul.xyzw $vf1, $vf1, $vf15 */
                        "lui $3, (0x3C000000 >> 16)\n\t"
                        "qmtc2.ni $3, $vf2\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4A339118\n\t" /* vmulx.w $vf4, $vf18, $vf19x */
                        ".word 0x4A332102\n\t" /* vaddz.w $vf4, $vf4, $vf19z */
                        ".word 0x4A332117\n\t" /* vminiw.w $vf4, $vf4, $vf19w */
                        ".word 0x4A202110\n\t" /* vmaxx.w $vf4, $vf4, $vf0x */
                        ".word 0x4BE4085B\n\t" /* vmulw.xyzw $vf1, $vf1, $vf4w */
                        ".word 0x4BE20858\n\t" /* vmulx.xyzw $vf1, $vf1, $vf2x */
                        ".word 0x4BE1097C\n\t" /* vftoi0.xyzw $vf1, $vf1 */
                        "sqc2 $vf1, 0x30(%2)\n\t"
                        "sqc2 $vf1, 0x60(%2)\n\t"
                        "sqc2 $vf1, 0x90(%2)\n\t"
                        "sqc2 $vf1, 0xC0(%2)\n\t"
                        "lh $2, 0x10(%1)\n\t"
                        "lh $3, 0x12(%1)\n\t"
                        "pextlw $2, $3, $2\n\t"
                        "daddu $14, $2, $0\n\t"
                        "qmtc2.ni $14, $vf1\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B81093E\n\t" /* vitof12.xy $vf1, $vf1 */
                        "lh $2, 0x14(%1)\n\t"
                        "lh $3, 0x16(%1)\n\t"
                        "pextlw $2, $3, $2\n\t"
                        "daddu $14, $2, $0\n\t"
                        "qmtc2.ni $14, $vf4\n\t"
                        ".set noreorder\n\t"
                        ".word 0x4B84213E\n\t" /* vitof12.xy $vf4, $vf4 */
                        ".word 0x4BE20B3C\n\t" /* vmove.xyzw $vf2, $vf1 */
                        ".word 0x4BE30B3C\n\t" /* vmove.xyzw $vf3, $vf1 */
                        ".word 0x4B0410A8\n\t" /* vadd.x $vf2, $vf2, $vf4 */
                        ".word 0x4A8418E8\n\t" /* vadd.y $vf3, $vf3, $vf4 */
                        ".word 0x4B840928\n\t" /* vadd.xy $vf4, $vf1, $vf4 */
                        "sqc2 $vf20, 0x40(%2)\n\t"
                        "sqc2 $vf21, 0x70(%2)\n\t"
                        "sqc2 $vf22, 0xA0(%2)\n\t"
                        "sqc2 $vf23, 0xD0(%2)\n\t"
                        "lw $2, 0xDC(%2)\n\t"
                        "or $2, $10, $2\n\t"
                        "sw $2, 0x4C(%2)\n\t"
                        "sw $2, 0x7C(%2)\n\t"
                        "sqc2 $vf1, 0x20(%2)\n\t"
                        "sqc2 $vf2, 0x50(%2)\n\t"
                        "sqc2 $vf3, 0x80(%2)\n\t"
                        "sqc2 $vf4, 0xB0(%2)\n\t"
                        "addiu %3, %3, 0x1\n\t"
                        "addiu %2, %2, 0xE0\n\t"
                        "4:\n\t"
                        "addi $15, $15, -0x1\n\t"
                        "addi %1, %1, 0x18\n\t"
                        "addi %0, %0, 0x8\n\t"
                        "bgtz $15, 3b\n\t"
                        "nop\n\t"
                        ".set at\n\t"
                        ".set reorder"
                        : "+r"(q24), "+r"(q25), "+r"(p), "=r"(cnt)
                        : "r"(w), "r"(b)
                        : "$2", "$3", "$4", "$5", "$8", "$10", "$11", "$12", "$13", "$14", "$15", "memory");
            }
        }
    }
    goto done;
}

typedef struct { f32 f __attribute__((packed)); } PackedF32_002DEDD0;

s32 oef_draw_at_position_002DEDD0(void *a0, u8 *a1, f32 *a2) {
    f32 m[16] __attribute__((aligned(16)));

    do {
        f32 one = 1.0f;

        __asm__ volatile ("sq $0, 0x0(%0)" : : "r" (m) : "memory");
        __asm__ volatile ("sq $0, 0x10(%0)" : : "r" (m) : "memory");
        __asm__ volatile ("sq $0, 0x20(%0)" : : "r" (m) : "memory");
        __asm__ volatile ("sq $0, 0x30(%0)" : : "r" (m) : "memory");
        ((PackedF32_002DEDD0 *)&m[0])->f = one;
        ((PackedF32_002DEDD0 *)&m[5])->f = one;
        ((PackedF32_002DEDD0 *)&m[10])->f = one;
        ((PackedF32_002DEDD0 *)&m[15])->f = one;
    } while (0);
    *(s32 *)&a2[3] = 0x3F800000;
    sceVu0ApplyMatrix(&m[12], D_004051C0, a2);
    sceVu0MulMatrix(m, D_00405200, m);
    *(s32 *)(a1 + 0x1C) = 0;
    *(f32 **)(a1 + 0x10) = m;
    return ((s32 (*)(void *, void *))oef_draw_model_002DC4F0)(a0, a1);
}

typedef struct { f32 f __attribute__((packed)); } PackedF32_002DEE60;

void oef_draw_at_position_lit_002DEE60(void *a0, void *a1, f32 *a2) {
    f32 m[16] __attribute__((aligned(16)));

    do {
        f32 one = 1.0f;

        __asm__ volatile ("sq $0, 0x0(%0)" : : "r" (m) : "memory");
        __asm__ volatile ("sq $0, 0x10(%0)" : : "r" (m) : "memory");
        __asm__ volatile ("sq $0, 0x20(%0)" : : "r" (m) : "memory");
        __asm__ volatile ("sq $0, 0x30(%0)" : : "r" (m) : "memory");
        ((PackedF32_002DEE60 *)&m[0])->f = one;
        ((PackedF32_002DEE60 *)&m[5])->f = one;
        ((PackedF32_002DEE60 *)&m[10])->f = one;
        ((PackedF32_002DEE60 *)&m[15])->f = one;
    } while (0);
    *(s32 *)&a2[3] = 0x3F800000;
    sceVu0ApplyMatrix(&m[12], D_004051C0, a2);
    sceVu0MulMatrix(m, D_00405200, m);
    *(f32 **)((u8 *)a1 + 0x10) = m;
    *(f32 **)((u8 *)a1 + 0x1C) = m;
    ((void (*)(void *, void *))oef_draw_model_wrapper_002DF3A0)(a0, a1);
}

void mat_rotate_zyx_002BD9A0(u8 *, u8 *, u8 *);

typedef struct { f32 f __attribute__((packed)); } PackedF32_002DEEF0;

void oef_draw_at_position_rotated_002DEEF0(void *a0, void *a1, f32 *a2, u8 *a3) {
    f32 m[16] __attribute__((aligned(16)));

    do {
        f32 one = 1.0f;

        __asm__ volatile ("sq $0, 0x0(%0)" : : "r" (m) : "memory");
        __asm__ volatile ("sq $0, 0x10(%0)" : : "r" (m) : "memory");
        __asm__ volatile ("sq $0, 0x20(%0)" : : "r" (m) : "memory");
        __asm__ volatile ("sq $0, 0x30(%0)" : : "r" (m) : "memory");
        ((PackedF32_002DEEF0 *)&m[0])->f = one;
        ((PackedF32_002DEEF0 *)&m[5])->f = one;
        ((PackedF32_002DEEF0 *)&m[10])->f = one;
        ((PackedF32_002DEEF0 *)&m[15])->f = one;
    } while (0);
    mat_rotate_zyx_002BD9A0((u8 *)m, (u8 *)m, a3);
    *(s32 *)&a2[3] = 0x3F800000;
    sceVu0ApplyMatrix(&m[12], D_004051C0, a2);
    sceVu0MulMatrix(m, D_00405200, m);
    *(f32 **)((u8 *)a1 + 0x10) = m;
    *(f32 **)((u8 *)a1 + 0x1C) = m;
    ((void (*)(void *, void *))oef_draw_model_wrapper_002DF3A0)(a0, a1);
}

typedef struct {
    u16 flags;
    u16 count;
    u8 pad[0xC];
    u8 data[1];
} Ent2DEFA0;

void oef_replace_tex_reg_in_range_002DEFA0(u8 *a, u64 val, s32 lo, s32 hi) {
    u8 *p;
    u8 *q;
    Ent2DEFA0 *e;
    s32 n;
    s32 j;
    s32 v;

    lo &= 0xFFFF;
    hi &= 0xFFFF;
    p = a + 0x10;
    if (a[0xC] == 0) {
        for (n = *(s16 *)(a + 6); n > 0; n--) {
            p += 8;
        }
        p = a + 0x10;
        for (n = *(s16 *)(a + 6); n > 0; n--) {
            Ent2DEFA0 *f = (Ent2DEFA0 *)(a + *(s16 *)p);
            v = *(u32 *)f->data & 0x3FFF;
            if (v >= (u16)lo && v <= hi) {
                *(u64 *)f->data = val;
            }
            p += 8;
        }
    } else {
        for (n = *(s16 *)(a + 6); n > 0; n--) {
            e = (Ent2DEFA0 *)(a + *(s16 *)p);
            q = e->data;
            for (j = 0; j < (s16)e->count; j++) {
                if (e->flags & 8) {
                    q += 0x28;
                } else {
                    q += 0x20;
                }
            }
            p += 8;
        }
        for (n = *(s16 *)(a + 6); n > 0; n--) {
            q = e->data;
            for (j = 0; j < (s16)e->count; j++) {
                v = *(u32 *)q & 0x3FFF;
                if (v >= (u16)lo && v <= hi) {
                    *(u64 *)q = val;
                }
                if (e->flags & 8) {
                    q += 0x28;
                } else {
                    q += 0x20;
                }
            }
        }
    }
}

void oef_replace_tex_reg_all_002DF140(s32 arg0, s32 arg1) {
    oef_replace_tex_reg_in_range_002DEFA0((u8 *)arg0, arg1, 0, 0x4000);
}

/* Hand-written: replaces the two 14-bit fields of the 64-bit register value and tail-jumps to oef_replace_tex_reg_in_range_002DEFA0. */
__asm__(
    ".section .text\n"
    ".align 3\n"
    ".set noreorder\n"
    ".globl func_002DF150\n"
    ".ent func_002DF150\n"
    "func_002DF150:\n"
    "andi $10, $7, 0xFFFF\n"
    "lh $9, 0x10($4)\n"
    "andi $7, $8, 0xFFFF\n"
    "andi $6, $6, 0xFFFF\n"
    "andi $8, $5, 0xFFFF\n"
    "addu $9, $4, $9\n"
    "ld $5, 0x10($9)\n"
    "addi $2, $0, -0x1\n"
    "addiu $3, $0, 0x3FFF\n"
    "dsll32 $3, $3, 5\n"
    "ori $3, $3, 0x3FFF\n"
    "xor $3, $3, $2\n"
    "and $5, $5, $3\n"
    "andi $2, $8, 0x3FFF\n"
    "andi $3, $6, 0x3FFF\n"
    "dsll32 $3, $3, 5\n"
    "or $2, $2, $3\n"
    "or $5, $5, $2\n"
    "j func_002DEFA0\n"
    "daddu $6, $10, $0\n"
    ".end func_002DF150\n"
    ".set reorder\n"
);

void oef_replace_tex_reg_all_002DF1A0(s32 arg0, s32 arg1, s32 arg2) {
    func_002DF150(arg0, arg1 & 0xFFFF, arg2 & 0xFFFF, 0, 0x4000);
}

void oef_replace_tex_reg_wrapper_002DF1B8(s32 arg0, s32 arg1) {
    oef_replace_tex_reg_all_002DF140(arg0, arg1);
}

typedef struct {
    u16 flags;
    u16 count;
    u8 pad[0xC];
    u8 data[1];
} Ent2DF1C0;

void oef_remap_tbp_cbp_002DF1C0(u8 *a, s32 b, s32 c, s32 d, s32 f) {
    u8 *p;
    u8 *q;
    Ent2DF1C0 *e;
    u32 v;
    u32 k;
    s32 n;
    s32 j;

    c = (c & 0xFFFF) << 5;
    f = (f & 0xFFFF) << 5;
    b &= 0xFFFF;
    d &= 0xFFFF;
    p = a + 0x10;
    if (a[0xC] == 0) {
        for (n = *(s16 *)(a + 6); n > 0; n--) {
            {
                Ent2DF1C0 *g = (Ent2DF1C0 *)(a + *(s16 *)p);
                v = *(u32 *)g->data;
                k = v & 0x3FFF;
                if (k == b) {
                    *(u32 *)g->data = (v & 0xFFFFC000) | d;
                }
                v = *(u32 *)(g->data + 4);
                k = v & 0x7FFE0;
                if (k == c) {
                    *(u32 *)(g->data + 4) = (v & 0xFFF8001F) | f;
                }
            }
            p += 8;
        }
    } else {
        for (n = *(s16 *)(a + 6); n > 0; n--) {
            e = (Ent2DF1C0 *)(a + *(s16 *)p);
            q = e->data;
            for (j = 0; j < (s16)e->count; j++) {
                v = *(u32 *)q;
                k = v & 0x3FFF;
                if (k == b) {
                    *(u32 *)q = (v & 0xFFFFC000) | d;
                }
                v = *(u32 *)(q + 4);
                k = v & 0x7FFE0;
                if (k == c) {
                    *(u32 *)(q + 4) = (v & 0xFFF8001F) | f;
                }
                if (e->flags & 8) {
                    q += 0x28;
                } else {
                    q += 0x20;
                }
            }
            p += 8;
        }
    }
}

s32 oef_calc_data_size_002DF328(u16 *arg0) {
    s32 m = 7;
    if (arg0[0] & 8) m = 0xE;
    return (m * ((s16 *)arg0)[1] + 7) << 4;
}

u8 *oef_get_table_entry_002DF350(u8 *p, s32 i) {
    u32 o = *(u32 *)(p + 0x18);
    u32 v;
    if (o > 0xFFFFF) {
        o += i * 4;
        v = *(u32 *)(o + 0);
        return v != (u32)p ? (u8 *)v : 0;
    }
    o += i * 4;
    o += (u32)p;
    v = *(u32 *)(o + 0);
    if (v == 0) return 0;
    return (u8 *)(v + (u32)p);
}

void oef_draw_model_wrapper_002DF3A0(u8 *a, u8 *b) {
    oef_draw_model_002DC4F0(a, b);
}

typedef struct { s32 a[0x40]; s32 b[0x40]; s32 c[0x40]; u16 x300; u16 x302; } A_2DF3A8;
typedef struct { u16 h; u8 pad[0xE]; s32 v[0x40]; } B_2DF3A8;
void op_texqueue_clear_002DF3A8(void) {
    s32 i;
    for (i = 0; i < 0x40; i++) {
        ((A_2DF3A8 *)D_00588AA0)->c[i] = 0;
        ((A_2DF3A8 *)D_00588AA0)->a[i] = 0;
        ((A_2DF3A8 *)D_00588AA0)->b[i] = 0;
        ((B_2DF3A8 *)&D_00588DB0)->v[i] = 0;
    }
    ((B_2DF3A8 *)&D_00588DB0)->h = 0;
    ((A_2DF3A8 *)D_00588AA0)->x300 = 0;
    ((A_2DF3A8 *)D_00588AA0)->x302 = 0;
}

extern u8 D_00577290[];
extern s32 D_00405AE8[];
extern s32 D_00405B40[];
typedef struct { s16 dbp, dbw, psm, x, y, w, h; } LoadRect_002DF3F8;
void gs_load_image_split_002DF3F8(LoadRect_002DF3F8 *p, s32 src) {
    s32 dbg = 0;
    LoadRect_002DF3F8 *q = p;
    s32 size = p->w * p->h * D_00405AE8[p->psm] / 16;
    /* q == p: these stores change nothing and emit no code. They only keep gcse from carrying p->h into
       the loop below, as in the original (matching aid). */
    q->w = p->w;
    q->h = p->h;
    if (size <= 0x3FFFF) {
        sceGsSetDefLoadImage(D_00577290, p->dbp, p->dbw, p->psm, p->x, p->y, p->w, p->h);
        FlushCache(0);
        sceGsSyncPath(0, 0);
        sceGsExecLoadImage(D_00577290, src);
        sceGsSyncPath(0, 0);
    } else {
        s32 y;
        s32 rows;
        s32 qwc;
        u16 dbp;
        u16 step;

        /* Empty asm, no instruction: exists only to reproduce the original's register choice and schedule. */
        __asm__("" : "=m"(*(f32 *)src) : "r"(p->psm * 4));
        size = p->w * 128;
        qwc = (size * D_00405AE8[p->psm]) >> 4;
        step = size * D_00405B40[p->psm] / 4096;
        rows = 0x80;
        dbp = p->dbp;
        for (y = 0; y < p->h; dbp += step) {
            if (p->h < y + rows) {
                rows = p->h - y;
            }
            /* Dead debug print (dbg is always 0): leaves the original's 16 unused stack bytes. */
            if (dbg) {
                printf(p, 1, 2, 3, 4, 5, 6, 7, 8);
            }
            y += rows;
            sceGsSetDefLoadImage(D_00577290, (s16)dbp, p->dbw, p->psm, p->x, 0, p->w, (s16)rows);
            FlushCache(0);
            sceGsSyncPath(0, 0);
            sceGsExecLoadImage(D_00577290, src);
            src += qwc;
            sceGsSyncPath(0, 0);
        }
    }
}

void gs_store_image_002DF610(s16 *p, s32 b) {
    sceGsSetDefStoreImage(D_005772F0, p[0], p[1], p[2], p[3], p[4], p[5], p[6]);
    sceGsSyncPath(0, 0);
    FlushCache(0);
    sceGsExecStoreImage(D_005772F0, b);
    sceGsSyncPath(0, 0);
    FlushCache(0);
}

extern u8 D_00405AD0[];

typedef struct { u32 total; s32 clutSize; s32 imageSize; u8 pad0C[6]; u8 clutType; u8 type; s16 w; s16 h; u16 tex0lo; u16 pad1A; u32 tex0hi; u8 pad20[8]; u8 sw; u8 pad29; u8 ox; u8 oy; } Pic_002DF698;

void tim2_upload_to_vram_002DF698(u8 *tex) {
    u8 buf[0x60];
    u8 buf2[0x60];
    Pic_002DF698 *pic = (Pic_002DF698 *)(tex + 0x10);
    u8 *image;
    if (pic->imageSize) {
        s32 tbp;
        s32 sw;
        s32 psm;
        s32 w;
        s32 h;
        tbp = pic->tex0lo;
        psm = D_00405AD0[pic->type];
        tex[0xF] = 0x6F;
        h = pic->h;
        sw = pic->sw;
        w = pic->w;
        sceGsSetDefLoadImage(buf, tbp & 0x3FFF, sw / 4, psm, pic->ox << 4, pic->oy << 4, w, h);
        sceGsSyncPath(0, 0);
        FlushCache(0);
        sceGsExecLoadImage(buf, (u32)(image = tex + 0x40));
    }
    if (pic->clutSize) {
        sceGsSetDefLoadImage(buf2, (pic->tex0hi >> 5) & 0x3FFF, 1, D_00405AD0[pic->clutType], 0, 0, 0x10, (s16)(pic->clutSize >> 6));
        sceGsSyncPath(0, 0);
        FlushCache(0);
        sceGsExecLoadImage(buf2, (u32)(image + pic->imageSize));
    }
}

void gs_texflush_002B9500(void);
/* Steering: the empty asms only stop the scheduler from mixing the steps. The original writes each step in
 * strict order, and its DMA start has a dead "li $3, 4" with $2-$4 in fixed roles, so that part was probably
 * hand-written inline asm. */
void op_oef2_clut_upload_chain_002DF7C8(u8 *a, s32 n, u16 tex, s32 flag) {
    u8 unused[0xC0];
    if (n < 0x11) {
        u8 *p = (u8 *)op_spr_alloc(0x800);
        u8 *q;
        u8 *src;
        u16 cbp;
        u32 tag;
        s32 i;
        u32 addr;
        u8 *d;
        register s32 mode __asm__("$3");
        register s32 chcr __asm__("$4");
        sceGsSetDefLoadImage(p, (s16)tex, 1, 0, 0, 0, 0x10, 0x10);
        q = p + 0x100;
        __asm__("" : "=r"(q) : "0"(q));
        tag = 0x30000005; *(u32 *)q = tag;
        __asm__ volatile("");
        *(volatile u32 *)(q + 4) = (s32)p - (s32)0x80000000;
        __asm__ volatile("");
        src = (((u32)a & 0x70000000) == 0x70000000) ? (u8 *)((s32)a - (s32)0x80000000) : a;
        cbp = tex;
        q = p + 0x110;
        sceGsSyncPath(0, 0);
        for (i = 0; i < n; i++) {
            __asm__ volatile("sq $0, 0(%0)" : : "r"(q) : "memory");
            tag = 0x10000003; *(u32 *)q = tag;
            __asm__ volatile("");
            *(u64 *)(q + 0x10) = 0x1000000000008001;
            *(u64 *)(q + 0x18) = 0xE;
            *(u128 *)(q + 0x20) = *(u128 *)(p + 0x10);
            *(u16 *)(q + 0x24) = cbp;
            __asm__ volatile("");
            *(u128 *)(q + 0x30) = *(u128 *)(p + 0x50);
            __asm__ volatile("sq $0, 0x40(%0)" : : "r"(q) : "memory");
            tag = 0x30000040; *(u32 *)(q + 0x40) = tag;
            __asm__ volatile("");
            *(u8 **)(q + 0x44) = src;
            __asm__ volatile("");
            cbp += 4;
            src += 0x400;
            q += 0x50;
        }
        __asm__ volatile("sq $0, 0(%0)" : : "r"(q) : "memory");
        *(u32 *)q = 0x70000000;
    wait:
        if (*(volatile u32 *)0x1000A000 & 0x100) goto wait;
        addr = (u32)p + 0x80000100;
        __asm__ volatile("");
        d = (u8 *)0x10008000;
        __asm__ volatile("");
        mode = 4;
        chcr = mode | 0x101;
        __asm__ volatile("" : : "r"(mode), "r"(chcr)); /* keeps the dead constant 4 */
        *(volatile u32 *)(d + 0x2020) = 0;
        *(volatile u32 *)(d + 0x2030) = addr;
        *(volatile u32 *)(d + 0x2000) = chcr;
        if (flag) {
            sceGsSyncPath(0, 0);
            gs_texflush_002B9500();
        }
        op_spr_free(0x800);
    }
}

extern u8 D_00488C70[];
extern u8 D_00488C98[];
extern u8 D_00488CA8[];
extern u8 D_00488CB8[];
extern u8 D_00488CC8[];
extern u8 D_00488CD8[];

typedef struct {
    u16 dbp;
    u8 unk2[6];
    u8 x;
    u8 y;
    u8 bw;
    u8 unkB;
    u16 w;
    u16 h;
    u8 unk10[4];
    u32 data;
    u8 psm;
} Tex_002DF988;

void op_oef2_texture_load(s32 *a, s32 flag) {
    Tex_002DF988 *t = (Tex_002DF988 *)a;
    u8 img[0x60];

    if (t->data == 0) {
        /* debug register dump to the scratchpad: a hand-written block */
        __asm__ volatile(
            ".set noreorder\n\t"
            "lui $2, (0x70003F00 >> 16)\n\t"
            "ori $2, $2, (0x70003F00 & 0xFFFF)\n\t"
            "sw $0, 0x0($2)\n\t"
            "sw $2, 0x8($2)\n\t"
            "sw $3, 0xC($2)\n\t"
            "sw $4, 0x10($2)\n\t"
            "sw $5, 0x14($2)\n\t"
            "sw $6, 0x18($2)\n\t"
            "sw $7, 0x1C($2)\n\t"
            "sw $8, 0x20($2)\n\t"
            "sw $9, 0x24($2)\n\t"
            "sw $10, 0x28($2)\n\t"
            "sw $11, 0x2C($2)\n\t"
            "sw $12, 0x30($2)\n\t"
            "sw $13, 0x34($2)\n\t"
            "sw $14, 0x38($2)\n\t"
            "sw $15, 0x3C($2)\n\t"
            "sw $16, 0x40($2)\n\t"
            "sw $17, 0x44($2)\n\t"
            "sw $18, 0x48($2)\n\t"
            "sw $19, 0x4C($2)\n\t"
            "sw $20, 0x50($2)\n\t"
            "sw $21, 0x54($2)\n\t"
            "sw $22, 0x58($2)\n\t"
            "sw $23, 0x5C($2)\n\t"
            "sw $24, 0x60($2)\n\t"
            "sw $25, 0x64($2)\n\t"
            "sw $26, 0x68($2)\n\t"
            "sw $27, 0x6C($2)\n\t"
            "sw $28, 0x70($2)\n\t"
            "sw $29, 0x74($2)\n\t"
            "sw $30, 0x78($2)\n\t"
            "sw $31, 0x7C($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            ".set reorder\n\t" : : : "$2", "memory");
        scePrintf(D_00488C70);
        dbg_dump_memory_32_002BC170((s32)&D_00588DB0, (s32)D_00488C98);
        dbg_dump_memory_256_002BC158((s32)&D_00588DB0 + 0x10, (s32)D_00488CA8);
        dbg_dump_memory_64_002BC168((s32)&D_00588DB0 + 0x110, (s32)D_00488CB8);
        dbg_dump_memory_256_002BC158((s32)&D_00588DB0 + 0x150, (s32)D_00488CC8);
        dbg_dump_memory_128_002BC160(0x70003F00, (s32)D_00488CD8);
        exit(1);
    }
    {
        /* declaration order matters: gcse hashes on pseudo numbers, which sets the two spill slots */
        s32 xx;
        u32 x;
        s32 rh;
        u32 y;
        s32 bw;
        s32 w;
        s32 top;
        u16 h;
        u16 wl;
        u16 dbp;
        w = t->w;
        h = t->h;
        dbp = t->dbp & 0x3FFF;
        bw = t->bw << 4;
        x = t->x;
        y = t->y;
        if ((s32)(w * h) <= 0x3FFFF) {
            sceGsSetDefLoadImage(img, dbp, bw / 64, t->psm, x << 4, y << 4, (s16)w, (s16)h);
            FlushCache(0);
            sceGsSyncPath(0, 0);
            sceGsExecLoadImage(img, t->data);
        } else {
            s32 next;
            s32 data;
            u16 bp;

            xx = x << 4;
            bp = dbp;
            wl = w;
            data = t->data;
            for (top = 0; top < h; top += 0x100) {
                next = top + 0x100;
                rh = h - top;
                if (h >= next) rh = 0x100;
                sceGsSetDefLoadImage(img, (s16)bp, bw / 64, t->psm, (s16)xx, 0, (s16)w, (s16)rh);
                FlushCache(0);
                sceGsSyncPath(0, 0);
                sceGsExecLoadImage(img, data);
                sceGsSyncPath(0, 0);
                data += wl << 8;
                bp += wl;
            }
        }
    }
    if (flag != 0) {
        sceGsSyncPath(0, 0);
        gs_texflush_002B9500();
    }
}

extern u8 D_00488CE0[];
void op_oef2_clut_load(s32 *p, s32 x) {
    if (p[1] == 0) {
        scePrintf(D_00488CE0);
        exit(1);
    }
    op_oef2_clut_upload_chain_002DF7C8((u8 *)p[1], ((u8 *)p)[9], *(u16 *)p, x);
}

void op_oef2_clut_upload_chain_002DF7C8(u8 *a, s32 b, u16 c, s32 d);

void op_oef2_clut_load_inverted_002DFCB0(u8 *obj, s16 a, s32 b) {
    u8 *buf;
    u8 *d;
    u8 *s;
    s32 n;
    s32 i;

    if ((u32)obj - 0x07000001 < 0x3FFFFF) {
        stub_002BB070();
    }
    buf = (u8 *)op_spr_alloc(obj[9] << 10);
    d = buf;
    s = *(u8 **)(obj + 4);
    n = obj[9] << 8;
    for (i = 0; i < n; i++) {
        if (i & 0xFF) {
            if (*(u32 *)s & 0xFFFFFF) {
                d[0] = ~s[0];
                d[1] = ~s[1];
                d[2] = ~s[2];
                d[3] = s[3];
            } else {
                *(u32 *)d = 0;
            }
        } else {
            *(u32 *)d = 0;
        }
        d += 4;
        s += 4;
    }
    op_oef2_clut_upload_chain_002DF7C8(buf, obj[9], a, b);
    op_spr_free(obj[9] << 10);
}

s32 oef2_texture_set_tbp_002DFDC8(u8 *o, s32 a) {
s32 v = *(s32 *)o;
u16 h = *(s32 *)o;
o[0x1F] = 1;
*(s32 *)o = (v & 0xFFFFC000) | (a & 0x3FFF);
return h & 0x3FFF;
}

s32 oef2_texture_set_tbp_offset_002DFDF8(u8 *o, u32 a) {
    a = (a & 0x3FFF) + (*(u16 *)o & 0xFC);
    o[0x1F] = 1;
    *(s32 *)o = (*(s32 *)o & 0xFFFFC000) | a;
    return a;
}

s32 oef2_clut_set_cbp_002DFE30(u16 *arg0, s32 arg1) {
    u16 old = *arg0;
    *arg0 = arg1 & 0x3FFF;
    ((u8 *)arg0)[0xF] = 1;
    return old;
}

s32 oef2_clut_set_cbp_offset_002DFE48(u8 *o, u32 a) {
    a = (a & 0x3FFF) + (*(u16 *)o & 0x3C);
    *(u16 *)o = a;
    o[0xF] = 1;
    return a;
}

s32 sprite_calc_uv_002DFE70(u8 *a, u8 *b, u8 *c) {
    s32 ret;
    __asm__ volatile(
        ".set noreorder\n\t"
        ".set noat\n\t"
        "lui $7, %%hi(D_00404B80)\n\t"
        "daddu $10, %1, $0\n\t"
        "daddu $9, %2, $0\n\t"
        "daddu $8, %3, $0\n\t"
        "addiu $7, $7, %%lo(D_00404B80)\n\t"
        "daddu %0, $10, $0\n\t"
        "dsra %0, %0, 24\n\t"
        "andi $3, %0, 0x3C\n\t"
        "dsra %0, %0, 4\n\t"
        "andi %1, %0, 0x3C\n\t"
        "add $3, $3, $7\n\t"
        "add %1, %1, $7\n\t"
        "lw $3, 0x0($3)\n\t"
        "lw %1, 0x0(%1)\n\t"
        "dsll %2, $3, 16\n\t"
        "dsll $9, $9, 16\n\t"
        "bnez %2, 1f\n\t"
        "div $0, $9, %2\n\t"
        "break 0, 7\n\t"
        "1:\n\t"
        "addiu $1, $0, -0x1\n\t"
        "bne %2, $1, 2f\n\t"
        "lui $1, (0x80000000 >> 16)\n\t"
        "bne $9, $1, 2f\n\t"
        "nop\n\t"
        "break 0, 6\n\t"
        "2:\n\t"
        "mflo $9\n\t"
        "mfhi %2\n\t"
        "dsra %2, %2, 4\n\t"
        "bnez $3, 3f\n\t"
        "div $0, %2, $3\n\t"
        "break 0, 7\n\t"
        "3:\n\t"
        "addiu $1, $0, -0x1\n\t"
        "bne $3, $1, 4f\n\t"
        "lui $1, (0x80000000 >> 16)\n\t"
        "bne %2, $1, 4f\n\t"
        "nop\n\t"
        "break 0, 6\n\t"
        "4:\n\t"
        "mflo %2\n\t"
        "mflo %3\n\t"
        "dsll %2, %1, 16\n\t"
        "dsll $8, $8, 16\n\t"
        "bnez %2, 5f\n\t"
        "div $0, $8, %2\n\t"
        "break 0, 7\n\t"
        "5:\n\t"
        "addiu $1, $0, -0x1\n\t"
        "bne %2, $1, 6f\n\t"
        "lui $1, (0x80000000 >> 16)\n\t"
        "bne $8, $1, 6f\n\t"
        "nop\n\t"
        "break 0, 6\n\t"
        "6:\n\t"
        "mflo $8\n\t"
        "mfhi %2\n\t"
        "dsra %2, %2, 4\n\t"
        "bnez %1, 7f\n\t"
        "div $0, %2, %1\n\t"
        "break 0, 7\n\t"
        "7:\n\t"
        "addiu $1, $0, -0x1\n\t"
        "bne %1, $1, 8f\n\t"
        "lui $1, (0x80000000 >> 16)\n\t"
        "bne %2, $1, 8f\n\t"
        "nop\n\t"
        "break 0, 6\n\t"
        "8:\n\t"
        "mflo %2\n\t"
        "mflo %2\n\t"
        "addiu %0, $0, 0x1000\n\t"
        "pextlw %3, %0, %3\n\t"
        "pextlw %2, $0, %2\n\t"
        "pextlw %0, %2, %3\n\t"
        "qmtc2.ni %0, $vf31\n\t"
        ".word 0x4BFFF93E\n\t" /* vitof12.xyzw $vf31, $vf31 */
        "qmfc2.ni %0, $vf31\n\t"
        ".set at\n\t"
        ".set reorder"
        : "=r"(ret), "+r"(a), "+r"(b), "+r"(c)
        : 
        : "$3", "$7", "$8", "$9", "$10", "hi", "lo", "memory");
    return ret;
}

s32 sprite_calc_uv_002DFE70(u8 *a, u8 *b, u8 *c);

static inline u128 Widen_002DFF98(s32 v) {
    u128 q;
    __asm__("por %0, $0, %1" : "=&r"(q) : "r"(v));
    return q;
}
static inline void StoreRgba_002DFF98(u128 *d, s32 c) {
    __asm__ volatile("pextlb %1, $0, %1\n\tpextlh %1, $0, %1\n\tsq %1, %0" : "=m"(*d) : "r"(c));
}
/* *d = q + (1.0f, 1.0f, 0, 0) */
static inline void AddOne_002DFF98(u128 *d, u128 q) {
    s64 one;
    __asm__ volatile("pextlw %0, %2, %2\n\tqmtc2.ni %3, $vf31\n\tqmtc2.ni %0, $vf30\n\t.word 0x4BFEFFE8 /* vadd.xyzw $vf31, $vf31, $vf30 */\n\tsqc2 $vf31, %1" : "=r"(one), "=m"(*d) : "r"(0x3F800000), "r"(q));
}

/* old-style definition: ef_op_sprite_draw_commands_002A5148 calls it through a prototype with promoted (s32) arguments */
s32 sprite_build_packet_002DFF98(pkt, sprite, x, clut, e, f, g, col, f9, f10) s32 pkt; s32 *sprite; s32 x; u16 clut; s32 e; s32 f; s32 g; s32 col; u8 f9; u8 f10; {
    u8 *p = (u8 *)pkt;
    u8 *b = (u8 *)sprite;
    u8 *m = D_005770F0;
    s32 t = b[0xA];
    s32 u = b[0xB];
    s32 w = t << 4;
    s32 h = u << 4;
    s32 px = *(s32 *)(m + 0x40);
    s32 py = *(s32 *)(m + 0x44);
    u128 q = Widen_002DFF98(((s32 (*)(u64, s32, s32))sprite_calc_uv_002DFE70)(*(u64 *)b, f, g));

    *(u64 *)(p + 0x10) = 0xC02B400000000001;
    *(u64 *)(p + 0x18) = 0x42412EEEEEEE;
    *(u64 *)(p + 0x20) = (u64)(x / 32) | ((u64)(w / 64) << 16);
    *(u64 *)(p + 0x28) = 0x4C;
    *(u64 *)(p + 0x30) = ((s64)(w - 1) << 16) | ((s64)(h - 1) << 48);
    *(u64 *)(p + 0x38) = 0x40;
    *(u64 *)(p + 0x40) = clut;
    *(u64 *)(p + 0x48) = 0x47;
    *(u64 *)(p + 0x50) = 1;
    *(u64 *)(p + 0x58) = 0x14;
    *(u64 *)(p + 0x60) = 0;
    *(u64 *)(p + 0x68) = 8;
    p[0x70] = f9;
    p[0x74] = f10;
    *(u64 *)(p + 0x78) = 0x42;
    *(u64 *)(p + 0x80) = *(u64 *)b;
    *(u64 *)(p + 0x88) = 6;
    *(u128 *)(p + 0x90) = q;
    StoreRgba_002DFF98((u128 *)(p + 0xA0), col);
    *(s32 *)(p + 0xB0) = px;
    *(s32 *)(p + 0xB4) = py;
    *(u64 *)(p + 0xB8) = 0xFFFFFFFE;
    /* steering: emits nothing; keeps the vector code below the stores and t, u ahead of b in allocation */
    __asm__ volatile("" : : "r"(t), "r"(u));
    AddOne_002DFF98((u128 *)(p + 0xC0), q);
    *(u128 *)(p + 0xF0) = *(u128 *)(m + 0x20);
    *(s32 *)(p + 0xD0) = px + (t << 8);
    *(s32 *)(p + 0xD4) = py + (u << 8);
    *(u64 *)(p + 0xD8) = 0xFFFFFFFE;
    *(u64 *)(p + 0xE0) = 0x4000000000008001;
    *(u64 *)(p + 0xE8) = 0xEEEE;
    *(u128 *)(p + 0x100) = *(u128 *)(m + 0x50);
    *(u128 *)(p + 0x110) = *(u128 *)(m + 0x60);
    *(u128 *)(p + 0x120) = *(u128 *)(m + 0x70);
    ot_add_16_002BA1A0(p, 0x13, e, 0);
    return (s32)(p + 0x130);
}

typedef struct { u32 total; s32 clutSize; s32 imageSize; u8 pad0C[7]; u8 type; u16 w; u16 h; u16 tex0lo; u16 pad1A; u32 tex0hi; u8 pad20[8]; u8 sw; u8 pad29; u8 ox; u8 oy; } Pic_002E01E8;
extern u8 D_00405AD0[];

s32 tim2_build_upload_packet_002E01E8(s32 pkt, s32 mode, s32 data, s32 a3, s32 a4) {
    u8 *tex = (u8 *)data;
    u8 *p;
    Pic_002E01E8 *pic = (Pic_002E01E8 *)(tex + 0x10);
    s16 tbp = a3;
    s16 cbp = a4;
    u8 *image;
    u8 *clut;
    u32 v;
    s32 x, y, sw;
    u16 w, h;

    p = (u8 *)pkt;
    if (tbp == 0) tbp = pic->tex0lo & 0x3FFF;
    if (cbp == 0) cbp = (pic->tex0hi >> 5) & 0x3FFF;
    image = tex + 0x40;
    clut = image + pic->imageSize;
    if (pic->clutSize) {
        sceGsSetDefLoadImage(p + 0x10, cbp, 1, 0, 0, 0, 0x10, 0x10);
        v = (*(u32 *)(p + 0x60) & 0x7FFF) | 0x30000000;
        __asm__ volatile ("sq $0, 0x70(%0)" : : "r" (p) : "memory");
        *(u32 *)(p + 0x70) = v;
        *(u8 **)(p + 0x74) = clut;
        p += 0x80;
    }
    if (tex[0xF]) {
        x = pic->ox << 4;
        y = pic->oy << 4;
        sw = pic->sw << 4;
        w = pic->w;
        h = pic->h;
    } else {
        x = 0;
        y = 0;
        h = pic->h;
        w = pic->w;
        sw = w;
    }
    *(u32 *)p = 0x10000006;
    sceGsSetDefLoadImage(p + 0x10, tbp, sw / 64, D_00405AD0[pic->type], x, y, (s16)w, (s16)h);
    v = (*(u32 *)(p + 0x60) & 0x7FFF) | 0x30000000;
    __asm__ volatile ("sq $0, 0x70(%0)" : : "r" (p) : "memory");
    *(u32 *)(p + 0x70) = v;
    *(u8 **)(p + 0x74) = image;
    ot_add_main_002BA338((u8 *)pkt, 1, mode, 0);
    p += 0x80;
    __asm__ volatile ("sq $0, 0(%0)" : : "r" (pkt) : "memory");
    *(u32 *)pkt = 0x10000006;
    ot_add_main_002BA338(p, 1, mode, 0);
    return (s32)(p + 0x10);
}

extern u8 D_00405AA0[];

s32 op_vram_register_002E03B0(u8 *obj, s32 mask, s32 flag) {
    S_002E0C48 *s = &D_00588DB0;
    s32 u;
    s32 x;
    s32 ch;
    s32 w;
    s32 psm;
    s32 found;
    s32 i;
    s32 v;
    s32 n;
    s32 cw;
    s32 end;
    if (flag == 0) {
        psm = obj[0x18];
        u = obj[8] << 4;
        v = obj[9] << 4;
        w = obj[10] << 4;
        cw = *(u16 *)(obj + 0xC) - 1;
        ch = *(u16 *)(obj + 0xE) - 1;
        x = *(u32 *)obj & 0x3FFF;
    } else {
        psm = obj[8];
        x = *(u16 *)obj;
        u = 0;
        v = 0;
        w = 0x10;
        cw = 0xF;
        ch = 0xF;
    }
    end = x + w * ch * D_00405AA0[psm] / 4096 - 1;
    for (i = 0; i < 64; i++) {
        if (s->m[i] & mask) {
            s32 w2;
            s32 cw2;
            s32 ch2;
            s32 x2;
            s32 end2;
            s32 v2;
            s32 u2;
            s32 psm2;
            if (s->f[i] == 0) {
                u8 *o = (u8 *)s->p[i];
                x2 = *(u32 *)o & 0x3FFF;
                u2 = o[8] << 4;
                v2 = o[9] << 4;
                w2 = o[10] << 4;
                cw2 = *(u16 *)(o + 0xC) - 1;
                ch2 = *(u16 *)(o + 0xE) - 1;
                psm2 = o[0x18];
            } else {
                u8 *o = (u8 *)s->p[i];
                psm2 = o[8];
                u2 = 0;
                v2 = 0;
                w2 = 0x10;
                cw2 = 0xF;
                x2 = *(u16 *)o;
                ch2 = 0xF;
            }
            end2 = x2 + w2 * ch2 * D_00405AA0[psm2] / 4096 - 1;
            if (x2 >= x ? x2 <= end : x <= end2) {
                if (x == x2 && w == w2) {
                    if (u2 >= u ? u + cw < u2 : u2 + cw2 < u) continue;
                    if (v2 >= v ? v + ch < v2 : v2 + ch2 < v) continue;
                }
                s->m[i] = 0;
            }
        }
    }
    found = 0;
    n = 0;
    for (i = 0; i < 64; i++) {
        if (s->m[i] != 0) {
            s->m[n] = s->m[i];
            s->f[n] = s->f[i];
            s->p[n] = s->p[i];
            if (s->p[i] == (s32 *)obj) found++;
            n++;
        }
    }
    for (i = n; i < 64; i++) {
        s->m[i] = 0;
        s->f[i] = 0;
        s->p[i] = 0;
    }
    if (found) return -1;
    if (n >= 64) return -1;
    s->m[n] = mask;
    s->f[n] = flag;
    s->p[n] = (s32 *)obj;
    s->n = n + 1;
    return n;
}

// diff 0
typedef struct { s32 *a[64]; u8 *b[64]; s32 c[64]; u16 head; u16 count; } Queue_002E06F8;
s32 op_texqueue_add_texture_002E06F8(s32 *obj, s32 mask) {
    Queue_002E06F8 *q;
    u32 n;
    s32 i;
    if (obj == 0) return -1;
    if (obj[5] == 0) goto fail;
    if (!((u32)((*(u32 *)obj & 0x3FFF) - 0x3800) < 0x400) && *(u8 *)&D_00588616 != 0) {
        if ((((s32 (*)(s32 *, s32, s32))op_vram_register_002E03B0)(obj, mask, 0)) >= 0) goto ok;
    fail:
        return -1;
    }
    q = (Queue_002E06F8 *)D_00588AA0;
    n = q->count;
    if (n >= 0x40) goto fail;
    i = (q->head + n) & 0x3F;
    q->count = n + 1;
    q->a[i] = obj;
    q->b[i] = 0;
    q->c[i] = mask;
    ok:
    return 0;
}

typedef struct { s32 *a[64]; u8 *b[64]; s32 c[64]; u16 head; u16 count; } Queue_002E07B0;
typedef struct { s32 *obj[64]; s32 mask[64]; u16 count; } Log_002E07B0;
extern Log_002E07B0 D_00589000;
static inline void log_002E07B0(s32 *obj, s32 mask) {
    Log_002E07B0 *g = &D_00589000;
    u32 j = g->count % 64;
    g->obj[j] = obj;
    g->mask[j] = mask;
    g->count++;
}
s32 op_texqueue_add_clut_002E07B0(s32 *obj, s32 mask) {
    Queue_002E07B0 *q;
    u32 n;
    u32 i;
    if (obj == 0) return -1;
    if (obj[1] == 0) goto fail;
    if (!((u32)(*(u16 *)obj - 0x3800) < 0x400) && *(u8 *)&D_00588616 != 0) {
        if (((s32 (*)(s32 *, s32, s32))op_vram_register_002E03B0)(obj, mask, 1) >= 0) goto ok;
    fail:
        return -1;
    }
    q = (Queue_002E07B0 *)D_00588AA0;
    n = q->count;
    if (n >= 0x40) goto fail;
    i = (q->head + n) & 0x3F;
    q->a[i] = 0;
    q->b[i] = (u8 *)obj;
    q->c[i] = mask;
    q->count = n + 1;
    log_002E07B0(obj, mask);
    ok:
    return 0;
}

s32 op_texqueue_add_range_002E0898(s32 arg0, s32 arg1, s32 arg2, s32 d) {
    u8 *a = (u8 *)arg0;
    u16 b = arg1;
    u16 c = arg2;
    s32 n1;
    u16 h;
    s32 i;
    if ((*(u64 *)(a + 0x40) & 0xFFFFFFFF00000000) == 0) {
        return 0;
    }
    h = c + 1;
    n1 = h < *(u16 *)(a + 0x44) ? h : *(u16 *)(a + 0x44);
    if (h >= *(u16 *)(a + 0x46)) h = *(u16 *)(a + 0x46);
    for (i = b; i < n1; i++) {
        op_texqueue_add_texture_002E06F8(oef_get_data_002BCFF8((s32)a, 2, i), d);
    }
    for (i = b; i < h; i++) {
        op_texqueue_add_clut_002E07B0(oef_get_data_002BCFF8((s32)a, 3, i), d);
    }
}

typedef struct {
    s32 *a[64];
    s32 *b[64];
    s32 c[64];
    u16 head;
    u16 count;
} Queue_002E09B8;

void op_texqueue_process_002E09B8(void) {
    Queue_002E09B8 *q = (Queue_002E09B8 *)D_00588AA0;
    s32 total;
    s32 head;
    u16 i;
    s32 *p;

    if (q->count != 0) {
        total = 0;
        head = q->head;
        i = 0;
        while (i < q->count) {
            u16 idx = (head + i) % 64;
            p = q->a[idx];
            if (p != NULL) {
                op_oef2_texture_load(p, 1);
                q->a[idx] = NULL;
                q->c[idx] = 0;
                total += p[4];
            }
            p = q->b[idx];
            if (p != NULL) {
                op_oef2_clut_load(p, 1);
                q->b[idx] = NULL;
                q->c[idx] = 0;
                total += ((u16 *)p)[1] << 4;
            }
            i++;
            if (total > 0xFFFFF) {
                break;
            }
        }
        q->head = (head + i) % 64;
        q->count -= i;
    }
}

s32 op_texqueue_check_pending_002E0B20(s32 a) {
    struct S_002E0B20 *b = (struct S_002E0B20 *)D_00588AA0;
    u16 i = 0;
    u16 n = b->n;
    u16 s = b->s;
    for (;
    i < n;
    i++) { if (b->arr[(u16)((s + i) % 64)] & a) return -1;
    } return 0;
}

void op_texqueue_flush_all_002E0BA0(s32 a) {
    u8 *base = D_00588AA0;
    s32 *c = (s32 *)(base + 0x200);
    s32 *b = (s32 *)(base + 0x100);
    s32 *a = (s32 *)base;
    s32 i;
    for (i = 63;
    i >= 0;
    i--) { s32 *x = (s32 *)*a;
    s32 *y = (s32 *)*b;
    if (x) { op_oef2_texture_load(x, 1);
    } if (y) { op_oef2_clut_load(y, 1);
    } *a = 0;
    *b = 0;
    *c = 0;
    a++;
    b++;
    c++;
    } *(s16 *)(base + 0x300) = 0;
    *(s16 *)(base + 0x302) = 0;
}

void op_vram_reload_002E0C48(s32 m) {
    s32 i;
    S_002E0C48 *s;
    if (*(u8 *)&D_00588616 == 0) return;
    s = &D_00588DB0;
    if (s->n == 0) return;
    for (i = 0;
    i < s->n;
    i++) { if (s->m[i] & m) { if (s->f[i] == 0) op_oef2_texture_load(s->p[i], 1);
    else op_oef2_clut_load(s->p[i], 1);
    } };
}

void op_vram_unregister_002E0D00(u32 mask) {
    S_002E0C48 *s = &D_00588DB0;
    Log_002E07B0 *g;
    s32 last = -1;
    s32 i;
    for (i = 0; i < 64; i++) {
        if (s->m[i] != 0) {
            if (s->m[i] & mask) s->m[i] = 0;
            else last = i;
        }
    }
    s->n = last + 1;
    g = &D_00589000;
    for (i = 0; i < 64; i++) {
        if (g->mask[i] & mask) {
            g->obj[i] = 0;
            g->mask[i] = 0;
        }
    }
}

typedef struct {
    u64 tex;
    u32 uv;
    u32 wh;
    s32 x10;
    s32 x14;
    u8 type;
    u8 x19;
} S_002E0D90;

void op_get_texture_info_002E0D90(s32 arg0, s32 id, u8 *dst) {
    s32 h;
    id = (s16)id;
    if (id >= 0) {
        u128 *src = (u128 *)oef_get_data_002BCFF8(arg0, 2, id);
        ((u128 *)dst)[0] = src[0];
        ((u128 *)dst)[1] = src[1];
        return;
    }
    switch (id) {
    case -0x8000:
        ((S_002E0D90 *)dst)->tex = 0x264A21A00;
        ((S_002E0D90 *)dst)->type = 10;
        break;
    case -0x7FF0:
        h = (s32)(D_00577110 & 0x1FF);
        h <<= 5;
        goto set;
    case -0x7FEF:
        h = (s32)(D_00577110 & 0x1FF);
        if (h != 0) h = 0;
        else h = 0xD00;
    set:
        ((S_002E0D90 *)dst)->type = 1;
        ((S_002E0D90 *)dst)->tex = (u64)(0x24120000 | h) | ((u64)0x9000 << 18);
        break;
    case -0x7FE0:
        h = 0x2700;
        if (D_005892E8 == 0) h = 0x2100;
        ((S_002E0D90 *)dst)->type = 1;
        ((S_002E0D90 *)dst)->tex = (u64)(0x24120000 | h) | ((u64)0x9000 << 18);
        break;
    }
    ((S_002E0D90 *)dst)->uv = 0x20200000;
    ((S_002E0D90 *)dst)->wh = 0x2000200;
    ((S_002E0D90 *)dst)->x10 = 0;
    ((S_002E0D90 *)dst)->x14 = 0;
    ((S_002E0D90 *)dst)->x19 = 0;
}

void copy_32_bytes_002E0EF0(u128 *arg0, u128 *arg1) {
    arg0[0] = arg1[0];
    arg0[1] = arg1[1];
}

void copy_16_bytes_002E0F08(u128 *arg0, u128 *arg1) {
    *arg0 = *arg1;
}

s32 gs_get_buffer_address_002E0F18(s32 a, s32 b) {
    s32 r = D_00577110 & 0x1FF;
    s32 step;

    if (b == 0) {
        b = 0x800;
        step = 1;
    } else {
        b = 0x40;
        step = 0x20;
    }
    switch (a) {
    case 0:
        if (r == 0) {
            r = r / b;
        } else {
            r = 0x34000 / b;
        }
        break;
    case 1:
        if (r != 0) {
            r = 0 / b;
        } else {
            r = 0x34000 / b;
        }
        break;
    case 2:
        r = 0x68000 / b;
        break;
    case 3:
        if (D_005892E8 == 0) {
            r = 0x84000 / b;
        } else {
            r = step * 0x138;
        }
        break;
    }
    return r;
}

void stub_002E1010(void) {
}

extern u8 D_0041FC50[];
extern s16 D_00405AD8[];
typedef struct {
    u8 unk0[3];
    u8 unk3;
    u8 unk4[0x30];
    s32 unk34;
} S_002E1018;
void op_oef2_clut_load_inverted_002DFCB0(u8 *obj, s16 a, s32 b);

static inline S_002E1018 *get_002E1018(void) {
    return (S_002E1018 *)D_00588610;
}
void op_load_system_textures_002E1018(void) {
    u8 *tbl;
    s32 i;
    if (!get_002E1018()->unk3) return;
    tbl = D_0041FC50;
    oef_set_from_header_002BCFD8(tbl);
    for (i = 0; i < 7; i++) {
        op_oef2_texture_load(oef_get_data_002BCFF8((s32)tbl, 2, i), 1);
        op_oef2_clut_load(oef_get_data_002BCFF8((s32)tbl, 3, i), 1);
    }
    if (!get_002E1018()->unk34) return;
    for (i = 0; i < 7; i++) {
        if (D_00405AD8[i]) {
            op_oef2_clut_load_inverted_002DFCB0((u8 *)oef_get_data_002BCFF8((s32)tbl, 3, i), D_00405AD8[i], 1);
        }
    }
}

void op_vram_set_enable_002E1108(s32 arg0) {
    D_00588616 = arg0;
}

extern u8 D_00588613;

typedef struct {
    u8 pad0[0x60];
    s8 active[0x20];
    s32 *first[8][2];
    s32 *second[8][2];
} Work002E1118;

void op_reload_slot_textures_002E1118(void) {
    Work002E1118 *w;
    s32 i;
    s32 j;

    if (D_00588613) {
        w = (Work002E1118 *)&D_00588440;
        for (i = 0; i < 8; i++) {
            if (w->active[i]) {
                for (j = 0; j < 2; j++) {
                    if (w->first[i][j]) op_oef2_texture_load(w->first[i][j], 1);
                    if (w->second[i][j]) op_oef2_clut_load(w->second[i][j], 1);
                }
            }
        }
    }
}

void op_texture_reset_002E1208(void) {
    gs_send_env_packet_002B8AA0();
    op_texqueue_flush_all_002E0BA0(0xFFFF);
}

void stub_002E1228(void) {
}

void image_apply_colour_matrix_002E1230(u8 *a, u8 *b, u8 *c, u8 *d, f32 x0, f32 x1) {
    __asm__ volatile(
        ".set noreorder\n\t"
        "lui $8, %%hi(D_00405BA0)\n\t"
        "daddu $10, %0, $0\n\t"
        "daddu $9, %1, $0\n\t"
        "addiu $8, $8, %%lo(D_00405BA0)\n\t"
        "lqc2 $vf12, 0x0($8)\n\t"
        "lqc2 $vf13, 0x10($8)\n\t"
        "lqc2 $vf14, 0x20($8)\n\t"
        "lqc2 $vf15, 0x30($8)\n\t"
        "pextlb $2, $0, %3\n\t"
        "pextlh $2, $0, $2\n\t"
        "qmtc2.ni $2, $vf20\n\t"
        ".word 0x4BF4A13C\n\t" /* vitof0.xyzw $vf20, $vf20 */
        "lui $2, (0x3C000000 >> 16)\n\t"
        "qmtc2.ni $2, $vf31\n\t"
        ".word 0x4BFFA518\n\t" /* vmulx.xyzw $vf20, $vf20, $vf31x */
        "mfc1 $2, %5\n\t"
        "qmtc2.ni $2, $vf24\n\t"
        ".set noreorder\n\t"
        "mfc1 $2, %4\n\t"
        "qmtc2.ni $2, $vf21\n\t"
        ".set noreorder\n\t"
        "lui $2, (0x437F0000 >> 16)\n\t"
        "qmtc2.ni $2, $vf22\n\t"
        "1:\n\t"
        "beqz %2, 2f\n\t"
        "lw $2, 0x0($9)\n\t"
        "lw $3, 0x4($9)\n\t"
        "lw %0, 0x8($9)\n\t"
        "lw %1, 0xC($9)\n\t"
        "pextlb $2, $0, $2\n\t"
        "pextlb $3, $0, $3\n\t"
        "pextlb %0, $0, %0\n\t"
        "pextlb %1, $0, %1\n\t"
        "pextlh $2, $0, $2\n\t"
        "pextlh $3, $0, $3\n\t"
        "pextlh %0, $0, %0\n\t"
        "pextlh %1, $0, %1\n\t"
        "qmtc2.ni $2, $vf16\n\t"
        "qmtc2.ni $3, $vf17\n\t"
        "qmtc2.ni %0, $vf18\n\t"
        "qmtc2.ni %1, $vf19\n\t"
        ".word 0x4BF0813C\n\t" /* vitof0.xyzw $vf16, $vf16 */
        ".word 0x4BF1893C\n\t" /* vitof0.xyzw $vf17, $vf17 */
        ".word 0x4BF2913C\n\t" /* vitof0.xyzw $vf18, $vf18 */
        ".word 0x4BF3993C\n\t" /* vitof0.xyzw $vf19, $vf19 */
        ".word 0x4BF061BC\n\t" /* vmulax.xyzw ACC, $vf12, $vf16x */
        ".word 0x4BF068BD\n\t" /* vmadday.xyzw ACC, $vf13, $vf16y */
        ".word 0x4BF070BE\n\t" /* vmaddaz.xyzw ACC, $vf14, $vf16z */
        ".word 0x4BF07F0B\n\t" /* vmaddw.xyzw $vf28, $vf15, $vf16w */
        ".word 0x4BF161BC\n\t" /* vmulax.xyzw ACC, $vf12, $vf17x */
        ".word 0x4BF168BD\n\t" /* vmadday.xyzw ACC, $vf13, $vf17y */
        ".word 0x4BF170BE\n\t" /* vmaddaz.xyzw ACC, $vf14, $vf17z */
        ".word 0x4BF17F4B\n\t" /* vmaddw.xyzw $vf29, $vf15, $vf17w */
        ".word 0x4BF261BC\n\t" /* vmulax.xyzw ACC, $vf12, $vf18x */
        ".word 0x4BF268BD\n\t" /* vmadday.xyzw ACC, $vf13, $vf18y */
        ".word 0x4BF270BE\n\t" /* vmaddaz.xyzw ACC, $vf14, $vf18z */
        ".word 0x4BF27F8B\n\t" /* vmaddw.xyzw $vf30, $vf15, $vf18w */
        ".word 0x4BF361BC\n\t" /* vmulax.xyzw ACC, $vf12, $vf19x */
        ".word 0x4BF368BD\n\t" /* vmadday.xyzw ACC, $vf13, $vf19y */
        ".word 0x4BF370BE\n\t" /* vmaddaz.xyzw ACC, $vf14, $vf19z */
        ".word 0x4BF37FCB\n\t" /* vmaddw.xyzw $vf31, $vf15, $vf19w */
        "qmfc2.ni $2, $vf28\n\t"
        "qmfc2.ni $3, $vf29\n\t"
        "qmfc2.ni %0, $vf30\n\t"
        "qmfc2.ni %1, $vf31\n\t"
        "pextlw $2, $2, $2\n\t"
        "pextlw $3, $3, $3\n\t"
        "pextlw %0, %0, %0\n\t"
        "pextlw %1, %1, %1\n\t"
        "pextlw $2, $2, $2\n\t"
        "pextlw $3, $3, $3\n\t"
        "pextlw %0, %0, %0\n\t"
        "pextlw %1, %1, %1\n\t"
        "qmtc2.ni $2, $vf8\n\t"
        "qmtc2.ni $3, $vf9\n\t"
        "qmtc2.ni %0, $vf10\n\t"
        "qmtc2.ni %1, $vf11\n\t"
        ".word 0x4BDC433C\n\t" /* vmove.xyz $vf28, $vf8 */
        ".word 0x4BDD4B3C\n\t" /* vmove.xyz $vf29, $vf9 */
        ".word 0x4BDE533C\n\t" /* vmove.xyz $vf30, $vf10 */
        ".word 0x4BDF5B3C\n\t" /* vmove.xyz $vf31, $vf11 */
        ".word 0x4BD4E72A\n\t" /* vmul.xyz $vf28, $vf28, $vf20 */
        ".word 0x4BD4EF6A\n\t" /* vmul.xyz $vf29, $vf29, $vf20 */
        ".word 0x4BD4F7AA\n\t" /* vmul.xyz $vf30, $vf30, $vf20 */
        ".word 0x4BD4FFEA\n\t" /* vmul.xyz $vf31, $vf31, $vf20 */
        ".word 0x4BD0E72C\n\t" /* vsub.xyz $vf28, $vf28, $vf16 */
        ".word 0x4BD1EF6C\n\t" /* vsub.xyz $vf29, $vf29, $vf17 */
        ".word 0x4BD2F7AC\n\t" /* vsub.xyz $vf30, $vf30, $vf18 */
        ".word 0x4BD3FFEC\n\t" /* vsub.xyz $vf31, $vf31, $vf19 */
        ".word 0x4BD5E718\n\t" /* vmulx.xyz $vf28, $vf28, $vf21x */
        ".word 0x4BD5EF58\n\t" /* vmulx.xyz $vf29, $vf29, $vf21x */
        ".word 0x4BD5F798\n\t" /* vmulx.xyz $vf30, $vf30, $vf21x */
        ".word 0x4BD5FFD8\n\t" /* vmulx.xyz $vf31, $vf31, $vf21x */
        ".word 0x4BD0E728\n\t" /* vadd.xyz $vf28, $vf28, $vf16 */
        ".word 0x4BD1EF68\n\t" /* vadd.xyz $vf29, $vf29, $vf17 */
        ".word 0x4BD2F7A8\n\t" /* vadd.xyz $vf30, $vf30, $vf18 */
        ".word 0x4BD3FFE8\n\t" /* vadd.xyz $vf31, $vf31, $vf19 */
        ".word 0x4BD8E718\n\t" /* vmulx.xyz $vf28, $vf28, $vf24x */
        ".word 0x4BD8EF58\n\t" /* vmulx.xyz $vf29, $vf29, $vf24x */
        ".word 0x4BD8F798\n\t" /* vmulx.xyz $vf30, $vf30, $vf24x */
        ".word 0x4BD8FFD8\n\t" /* vmulx.xyz $vf31, $vf31, $vf24x */
        ".word 0x4BD6E714\n\t" /* vminix.xyz $vf28, $vf28, $vf22x */
        ".word 0x4BD6EF54\n\t" /* vminix.xyz $vf29, $vf29, $vf22x */
        ".word 0x4BD6F794\n\t" /* vminix.xyz $vf30, $vf30, $vf22x */
        ".word 0x4BD6FFD4\n\t" /* vminix.xyz $vf31, $vf31, $vf22x */
        ".word 0x4BC0E710\n\t" /* vmaxx.xyz $vf28, $vf28, $vf0x */
        ".word 0x4BC0EF50\n\t" /* vmaxx.xyz $vf29, $vf29, $vf0x */
        ".word 0x4BC0F790\n\t" /* vmaxx.xyz $vf30, $vf30, $vf0x */
        ".word 0x4BC0FFD0\n\t" /* vmaxx.xyz $vf31, $vf31, $vf0x */
        ".word 0x4BFCE17C\n\t" /* vftoi0.xyzw $vf28, $vf28 */
        ".word 0x4BFDE97C\n\t" /* vftoi0.xyzw $vf29, $vf29 */
        ".word 0x4BFEF17C\n\t" /* vftoi0.xyzw $vf30, $vf30 */
        ".word 0x4BFFF97C\n\t" /* vftoi0.xyzw $vf31, $vf31 */
        "qmfc2.ni $2, $vf28\n\t"
        "qmfc2.ni $3, $vf29\n\t"
        "qmfc2.ni %0, $vf30\n\t"
        "qmfc2.ni %1, $vf31\n\t"
        "ppach $2, $0, $2\n\t"
        "ppach $3, $0, $3\n\t"
        "ppach %0, $0, %0\n\t"
        "ppach %1, $0, %1\n\t"
        "ppacb $2, $0, $2\n\t"
        "ppacb $3, $0, $3\n\t"
        "ppacb %0, $0, %0\n\t"
        "ppacb %1, $0, %1\n\t"
        "sw $2, 0x0($10)\n\t"
        "sw $3, 0x4($10)\n\t"
        "sw %0, 0x8($10)\n\t"
        "sw %1, 0xC($10)\n\t"
        "addi %2, %2, -0x4\n\t"
        "addi $10, $10, 0x10\n\t"
        "b 1b\n\t"
        "addi $9, $9, 0x10\n\t"
        "2:\n\t"
        ".set reorder"
        : "+r"(a), "+r"(b), "+r"(c)
        : "r"(d), "f"(x0), "f"(x1)
        : "$2", "$3", "$8", "$9", "$10", "memory");
}

void omd_transform_vertices_s16_002E1440(u8 *a, u8 *b, u8 *c) {
    __asm__ volatile(
        ".set noreorder\n\t"
        "daddu $13, %0, $0\n\t"
        "daddu $12, %1, $0\n\t"
        "daddu $11, %2, $0\n\t"
        ".word 0x4BFC033C\n\t" /* vmove.xyzw $vf28, $vf0 */
        "lui $9, (0xFFFF0000 >> 16)\n\t"
        "dsrl32 $9, $9, 0\n\t"
        "lw $2, 0x20($12)\n\t"
        "lqc2 $vf24, 0x0($2)\n\t"
        "lqc2 $vf25, 0x10($2)\n\t"
        "lqc2 $vf26, 0x20($2)\n\t"
        "lqc2 $vf27, 0x30($2)\n\t"
        "lhu $10, 0x12($13)\n\t"
        "lwu $8, 0x38($12)\n\t"
        "lw $2, 0x44($12)\n\t"
        "bnez $2, 4f\n\t"
        "lwu $7, 0x394($11)\n\t"
        "lw $2, 0x20($12)\n\t"
        "sw $2, 0x44($12)\n\t"
        "blez $10, 8f\n\t"
        "1:\n\t"
        "lh $2, 0x4($8)\n\t"
        "and $2, $2, $9\n\t"
        "lh $3, 0x2($8)\n\t"
        "lh %0, 0x0($8)\n\t"
        "and %0, %0, $9\n\t"
        "dsll32 $3, $3, 0\n\t"
        "or $3, $3, %0\n\t"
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
        "andi $2, $2, 0x11\n\t"
        ".set noreorder\n\t"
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
        "addiu $8, $8, 0x6\n\t"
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
        "lh $2, 0x4($8)\n\t"
        "and $2, $2, $9\n\t"
        "lh $3, 0x2($8)\n\t"
        "lh %0, 0x0($8)\n\t"
        "and %0, %0, $9\n\t"
        "dsll32 $3, $3, 0\n\t"
        "or $3, $3, %0\n\t"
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
        "andi $2, $2, 0x11\n\t"
        ".set noreorder\n\t"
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
        "addiu $8, $8, 0x6\n\t"
        "bgtz $10, 5b\n\t"
        "addiu $7, $7, 0x10\n\t"
        "8:\n\t"
        ".set reorder"
        : "+r"(a)
        : "r"(b), "r"(c)
        : "$2", "$3", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "memory");
}

void omd_transform_vertices_float_002E15C8(u8 *a, u8 *b, u8 *c) {
    __asm__ volatile(
        ".set noreorder\n\t"
        "daddu $13, %0, $0\n\t"
        "daddu $12, %1, $0\n\t"
        "daddu $11, %2, $0\n\t"
        ".word 0x4BFC033C\n\t" /* vmove.xyzw $vf28, $vf0 */
        "lui $9, (0xFFFF0000 >> 16)\n\t"
        "dsrl32 $9, $9, 0\n\t"
        "lw $2, 0x20($12)\n\t"
        "lqc2 $vf24, 0x0($2)\n\t"
        "lqc2 $vf25, 0x10($2)\n\t"
        "lqc2 $vf26, 0x20($2)\n\t"
        "lqc2 $vf27, 0x30($2)\n\t"
        "lhu $10, 0x12($13)\n\t"
        "lwu $8, 0x38($12)\n\t"
        "lw $2, 0x44($12)\n\t"
        "bnez $2, 4f\n\t"
        "lwu $7, 0x394($11)\n\t"
        "lw $2, 0x20($12)\n\t"
        "sw $2, 0x44($12)\n\t"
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
        "andi $2, $2, 0x11\n\t"
        ".set noreorder\n\t"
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
        "andi $2, $2, 0x11\n\t"
        ".set noreorder\n\t"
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
        ".set reorder"
        : 
        : "r"(a), "r"(b), "r"(c)
        : "$2", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "memory");
}

void omd_transform_vertices_fog_002E1710(u8 *a, u8 *b, u8 *c) {
    __asm__ volatile(
        ".set noreorder\n\t"
        "daddu $14, %0, $0\n\t"
        "daddu $13, %1, $0\n\t"
        "daddu $12, %2, $0\n\t"
        "lui $11, %%hi(D_005885D0)\n\t"
        "addiu $11, $11, %%lo(D_005885D0)\n\t"
        ".word 0x4BFC033C\n\t" /* vmove.xyzw $vf28, $vf0 */
        "lui $9, (0xFFFF0000 >> 16)\n\t"
        "dsrl32 $9, $9, 0\n\t"
        "lw $2, 0x20($13)\n\t"
        "lqc2 $vf24, 0x0($2)\n\t"
        "lqc2 $vf25, 0x10($2)\n\t"
        "lqc2 $vf26, 0x20($2)\n\t"
        "lqc2 $vf27, 0x30($2)\n\t"
        "lhu $10, 0x12($14)\n\t"
        "lwu $8, 0x38($13)\n\t"
        "lwu $7, 0x394($12)\n\t"
        "lqc2 $vf20, 0x0($11)\n\t"
        "lw $2, 0x20($13)\n\t"
        "sw $2, 0x44($13)\n\t"
        "blez $10, 4f\n\t"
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
        "andi $2, $2, 0x11\n\t"
        ".set noreorder\n\t"
        "beqz $2, 2f\n\t"
        "sqc2 $vf0, 0x0($7)\n\t"
        "b 3f\n\t"
        "2:\n\t"
        ".word 0x4A34FF98\n\t" /* vmulx.w $vf30, $vf31, $vf20x */
        ".word 0x4A34F7A8\n\t" /* vadd.w $vf30, $vf30, $vf20 */
        ".word 0x4A34F797\n\t" /* vminiw.w $vf30, $vf30, $vf20w */
        "vwaitq\n\t"
        ".word 0x4A34F791\n\t" /* vmaxy.w $vf30, $vf30, $vf20y */
        ".word 0x4BC0FF5C\n\t" /* vmulq.xyz $vf29, $vf31, Q */
        ".word 0x4BFEF17D\n\t" /* vftoi4.xyzw $vf30, $vf30 */
        ".word 0x4A20075C\n\t" /* vmulq.w $vf29, $vf0, Q */
        "sqc2 $vf30, 0x10($7)\n\t"
        "sqc2 $vf29, 0x0($7)\n\t"
        "3:\n\t"
        "addi $10, $10, -0x1\n\t"
        "addiu $8, $8, 0x10\n\t"
        "bgtz $10, 1b\n\t"
        "addiu $7, $7, 0x20\n\t"
        "b 4f\n\t"
        "nop\n\t"
        "4:\n\t"
        ".set reorder"
        : 
        : "r"(a), "r"(b), "r"(c)
        : "$2", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "memory");
}

void mat4_normalize_transpose_mul_002E17E8(u8 *a, u8 *b, u8 *c) {
    __asm__ volatile(
        ".set noreorder\n\t"
        "lui $10, (0x70003F00 >> 16)\n\t"
        "daddu $13, %0, $0\n\t"
        "daddu $12, %1, $0\n\t"
        "daddu $11, %2, $0\n\t"
        "ori $10, $10, (0x70003F00 & 0xFFFF)\n\t"
        "lui $2, (0xBF800000 >> 16)\n\t"
        "qmtc2.ni $2, $vf19\n\t"
        "lqc2 $vf28, 0x0($12)\n\t"
        "lqc2 $vf29, 0x10($12)\n\t"
        "lqc2 $vf30, 0x20($12)\n\t"
        "lqc2 $vf31, 0x30($12)\n\t"
        ".word 0x4BD3E718\n\t" /* vmulx.xyz $vf28, $vf28, $vf19x */
        ".word 0x4BD3EF58\n\t" /* vmulx.xyz $vf29, $vf29, $vf19x */
        ".word 0x4BD3F798\n\t" /* vmulx.xyz $vf30, $vf30, $vf19x */
        ".word 0x4BD3FFD8\n\t" /* vmulx.xyz $vf31, $vf31, $vf19x */
        ".word 0x4BDCE4AA\n\t" /* vmul.xyz $vf18, $vf28, $vf28 */
        ".word 0x4B129481\n\t" /* vaddy.x $vf18, $vf18, $vf18y */
        ".word 0x4B129482\n\t" /* vaddz.x $vf18, $vf18, $vf18z */
        ".word 0x4A1203BD\n\t"
        "vwaitq\n\t"
        ".word 0x4B0004A0\n\t" /* vaddq.x $vf18, $vf0, Q */
        ".word 0x4A7203BC\n\t" /* vdiv Q, $vf0w, $vf18x */
        "vwaitq\n\t"
        ".word 0x4BC0E71C\n\t" /* vmulq.xyz $vf28, $vf28, Q */
        ".word 0x4BDDECAA\n\t" /* vmul.xyz $vf18, $vf29, $vf29 */
        ".word 0x4B129481\n\t" /* vaddy.x $vf18, $vf18, $vf18y */
        ".word 0x4B129482\n\t" /* vaddz.x $vf18, $vf18, $vf18z */
        ".word 0x4A1203BD\n\t"
        "vwaitq\n\t"
        ".word 0x4B0004A0\n\t" /* vaddq.x $vf18, $vf0, Q */
        ".word 0x4A7203BC\n\t" /* vdiv Q, $vf0w, $vf18x */
        "vwaitq\n\t"
        ".word 0x4BC0EF5C\n\t" /* vmulq.xyz $vf29, $vf29, Q */
        ".word 0x4BDEF4AA\n\t" /* vmul.xyz $vf18, $vf30, $vf30 */
        ".word 0x4B129481\n\t" /* vaddy.x $vf18, $vf18, $vf18y */
        ".word 0x4B129482\n\t" /* vaddz.x $vf18, $vf18, $vf18z */
        ".word 0x4A1203BD\n\t"
        "vwaitq\n\t"
        ".word 0x4B0004A0\n\t" /* vaddq.x $vf18, $vf0, Q */
        ".word 0x4A7203BC\n\t" /* vdiv Q, $vf0w, $vf18x */
        "vwaitq\n\t"
        ".word 0x4BC0F79C\n\t" /* vmulq.xyz $vf30, $vf30, Q */
        ".word 0x4BDFFCAA\n\t" /* vmul.xyz $vf18, $vf31, $vf31 */
        ".word 0x4B129481\n\t" /* vaddy.x $vf18, $vf18, $vf18y */
        ".word 0x4B129482\n\t" /* vaddz.x $vf18, $vf18, $vf18z */
        ".word 0x4A1203BD\n\t"
        "vwaitq\n\t"
        ".word 0x4B0004A0\n\t" /* vaddq.x $vf18, $vf0, Q */
        ".word 0x4A7203BC\n\t" /* vdiv Q, $vf0w, $vf18x */
        "vwaitq\n\t"
        ".word 0x4BC0FFDC\n\t" /* vmulq.xyz $vf31, $vf31, Q */
        "qmtc2.ni $0, $vf18\n\t"
        ".word 0x4BDCE71B\n\t" /* vmulw.xyz $vf28, $vf28, $vf28w */
        ".word 0x4BDDEF5B\n\t" /* vmulw.xyz $vf29, $vf29, $vf29w */
        ".word 0x4BDEF79B\n\t" /* vmulw.xyz $vf30, $vf30, $vf30w */
        ".word 0x4BDFFFDB\n\t" /* vmulw.xyz $vf31, $vf31, $vf31w */
        ".word 0x4A3C933C\n\t" /* vmove.w $vf28, $vf18 */
        ".word 0x4A3D933C\n\t" /* vmove.w $vf29, $vf18 */
        ".word 0x4A3E933C\n\t" /* vmove.w $vf30, $vf18 */
        ".word 0x4A3F933C\n\t" /* vmove.w $vf31, $vf18 */
        "qmfc2.ni $2, $vf28\n\t"
        "qmfc2.ni $3, $vf29\n\t"
        "qmfc2.ni %0, $vf30\n\t"
        "qmfc2.ni %1, $vf31\n\t"
        "pextlw %2, $3, $2\n\t"
        "pextuw $7, $3, $2\n\t"
        "pextlw $8, %1, %0\n\t"
        "pextuw $9, %1, %0\n\t"
        "pcpyld $2, $8, %2\n\t"
        "pcpyud $3, %2, $8\n\t"
        "pcpyld %0, $9, $7\n\t"
        "pcpyud %1, $7, $9\n\t"
        "qmtc2.ni $2, $vf28\n\t"
        "qmtc2.ni $3, $vf29\n\t"
        "qmtc2.ni %0, $vf30\n\t"
        "qmtc2.ni %1, $vf31\n\t"
        "lqc2 $vf24, 0x0($11)\n\t"
        "lqc2 $vf25, 0x10($11)\n\t"
        "lqc2 $vf26, 0x20($11)\n\t"
        ".word 0x4A38933C\n\t" /* vmove.w $vf24, $vf18 */
        ".word 0x4A39933C\n\t" /* vmove.w $vf25, $vf18 */
        ".word 0x4A3A933C\n\t" /* vmove.w $vf26, $vf18 */
        ".word 0x4BD8C4AA\n\t" /* vmul.xyz $vf18, $vf24, $vf24 */
        ".word 0x4B129481\n\t" /* vaddy.x $vf18, $vf18, $vf18y */
        ".word 0x4B129482\n\t" /* vaddz.x $vf18, $vf18, $vf18z */
        ".word 0x4A1203BD\n\t"
        "vwaitq\n\t"
        ".word 0x4B0004A0\n\t" /* vaddq.x $vf18, $vf0, Q */
        ".word 0x4A7203BC\n\t" /* vdiv Q, $vf0w, $vf18x */
        "vwaitq\n\t"
        ".word 0x4BC0C61C\n\t" /* vmulq.xyz $vf24, $vf24, Q */
        ".word 0x4BD9CCAA\n\t" /* vmul.xyz $vf18, $vf25, $vf25 */
        ".word 0x4B129481\n\t" /* vaddy.x $vf18, $vf18, $vf18y */
        ".word 0x4B129482\n\t" /* vaddz.x $vf18, $vf18, $vf18z */
        ".word 0x4A1203BD\n\t"
        "vwaitq\n\t"
        ".word 0x4B0004A0\n\t" /* vaddq.x $vf18, $vf0, Q */
        ".word 0x4A7203BC\n\t" /* vdiv Q, $vf0w, $vf18x */
        "vwaitq\n\t"
        ".word 0x4BC0CE5C\n\t" /* vmulq.xyz $vf25, $vf25, Q */
        ".word 0x4BDAD4AA\n\t" /* vmul.xyz $vf18, $vf26, $vf26 */
        ".word 0x4B129481\n\t" /* vaddy.x $vf18, $vf18, $vf18y */
        ".word 0x4B129482\n\t" /* vaddz.x $vf18, $vf18, $vf18z */
        ".word 0x4A1203BD\n\t"
        "vwaitq\n\t"
        ".word 0x4B0004A0\n\t" /* vaddq.x $vf18, $vf0, Q */
        ".word 0x4A7203BC\n\t" /* vdiv Q, $vf0w, $vf18x */
        "vwaitq\n\t"
        ".word 0x4BC0D69C\n\t" /* vmulq.xyz $vf26, $vf26, Q */
        ".word 0x4BF8E1BC\n\t" /* vmulax.xyzw ACC, $vf28, $vf24x */
        ".word 0x4BF8E8BD\n\t" /* vmadday.xyzw ACC, $vf29, $vf24y */
        ".word 0x4BF8F50A\n\t" /* vmaddz.xyzw $vf20, $vf30, $vf24z */
        ".word 0x4BF9E1BC\n\t" /* vmulax.xyzw ACC, $vf28, $vf25x */
        ".word 0x4BF9E8BD\n\t" /* vmadday.xyzw ACC, $vf29, $vf25y */
        ".word 0x4BF9F54A\n\t" /* vmaddz.xyzw $vf21, $vf30, $vf25z */
        ".word 0x4BFAE1BC\n\t" /* vmulax.xyzw ACC, $vf28, $vf26x */
        ".word 0x4BFAE8BD\n\t" /* vmadday.xyzw ACC, $vf29, $vf26y */
        ".word 0x4BFAF58A\n\t" /* vmaddz.xyzw $vf22, $vf30, $vf26z */
        "sqc2 $vf20, 0x0($13)\n\t"
        "sqc2 $vf21, 0x10($13)\n\t"
        ".set reorder\n\t"
        "sqc2 $vf22, 0x20($13)\n\t"
        "sqc2 $vf31, 0x30($13)\n\t"
        : "+r"(a), "+r"(b), "+r"(c)
        : 
        : "$2", "$3", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "memory");
}

void mat4_normalize_transpose_mul_002E19D8(void *d, void *m, void *n) {
    __asm__ volatile("lui $2, 0x3F80\n\tqmtc2.ni $2, $vf19\n\tlqc2 $vf28, 0x0(%1)\n\tlqc2 $vf29, 0x10(%1)\n\tlqc2 $vf30, 0x20(%1)\n\tlqc2 $vf31, 0x30(%1)\n\t.word 0x4BD3E718 /* vmulx.xyz $vf28, $vf28, $vf19x */\n\t.word 0x4BD3EF58 /* vmulx.xyz $vf29, $vf29, $vf19x */\n\t.word 0x4BD3F798 /* vmulx.xyz $vf30, $vf30, $vf19x */\n\t.word 0x4BD3FFD8 /* vmulx.xyz $vf31, $vf31, $vf19x */\n\t.word 0x4BDCE4AA /* vmul.xyz $vf18, $vf28, $vf28 */\n\t.word 0x4B129481 /* vaddy.x $vf18, $vf18, $vf18y */\n\t.word 0x4B129482 /* vaddz.x $vf18, $vf18, $vf18z */\n\t.word 0x4A1203BD /* vsqrt      Q, $vf18x */\n\tvwaitq\n\t.word 0x4B0004A0 /* vaddq.x $vf18, $vf0, Q */\n\t.word 0x4A7203BC /* vdiv Q, $vf0w, $vf18x */\n\tvwaitq\n\t.word 0x4BC0E71C /* vmulq.xyz $vf28, $vf28, Q */\n\t.word 0x4BDDECAA /* vmul.xyz $vf18, $vf29, $vf29 */\n\t.word 0x4B129481 /* vaddy.x $vf18, $vf18, $vf18y */\n\t.word 0x4B129482 /* vaddz.x $vf18, $vf18, $vf18z */\n\t.word 0x4A1203BD /* vsqrt      Q, $vf18x */\n\tvwaitq\n\t.word 0x4B0004A0 /* vaddq.x $vf18, $vf0, Q */\n\t.word 0x4A7203BC /* vdiv Q, $vf0w, $vf18x */\n\tvwaitq\n\t.word 0x4BC0EF5C /* vmulq.xyz $vf29, $vf29, Q */\n\t.word 0x4BDEF4AA /* vmul.xyz $vf18, $vf30, $vf30 */\n\t.word 0x4B129481 /* vaddy.x $vf18, $vf18, $vf18y */\n\t.word 0x4B129482 /* vaddz.x $vf18, $vf18, $vf18z */\n\t.word 0x4A1203BD /* vsqrt      Q, $vf18x */\n\tvwaitq\n\t.word 0x4B0004A0 /* vaddq.x $vf18, $vf0, Q */\n\t.word 0x4A7203BC /* vdiv Q, $vf0w, $vf18x */\n\tvwaitq\n\t.word 0x4BC0F79C /* vmulq.xyz $vf30, $vf30, Q */\n\t.word 0x4BDFFCAA /* vmul.xyz $vf18, $vf31, $vf31 */\n\t.word 0x4B129481 /* vaddy.x $vf18, $vf18, $vf18y */\n\t.word 0x4B129482 /* vaddz.x $vf18, $vf18, $vf18z */\n\t.word 0x4A1203BD /* vsqrt      Q, $vf18x */\n\tvwaitq\n\t.word 0x4B0004A0 /* vaddq.x $vf18, $vf0, Q */\n\t.word 0x4A7203BC /* vdiv Q, $vf0w, $vf18x */\n\tvwaitq\n\t.word 0x4BC0FFDC /* vmulq.xyz $vf31, $vf31, Q */\n\tqmtc2.ni $0, $vf18\n\t.word 0x4BDCE71B /* vmulw.xyz $vf28, $vf28, $vf28w */\n\t.word 0x4BDDEF5B /* vmulw.xyz $vf29, $vf29, $vf29w */\n\t.word 0x4BDEF79B /* vmulw.xyz $vf30, $vf30, $vf30w */\n\t.word 0x4BDFFFDB /* vmulw.xyz $vf31, $vf31, $vf31w */\n\t.word 0x4A3C933C /* vmove.w $vf28, $vf18 */\n\t.word 0x4A3D933C /* vmove.w $vf29, $vf18 */\n\t.word 0x4A3E933C /* vmove.w $vf30, $vf18 */\n\t.word 0x4A3F933C /* vmove.w $vf31, $vf18 */\n\tqmfc2.ni $2, $vf28\n\tqmfc2.ni $3, $vf29\n\tqmfc2.ni $4, $vf30\n\tqmfc2.ni $5, $vf31\n\tpextlw $6, $3, $2\n\tpextuw $7, $3, $2\n\tpextlw $8, $5, $4\n\tpextuw $9, $5, $4\n\tpcpyld $2, $8, $6\n\tpcpyud $3, $6, $8\n\tpcpyld $4, $9, $7\n\tpcpyud $5, $7, $9\n\tqmtc2.ni $2, $vf28\n\tqmtc2.ni $3, $vf29\n\tqmtc2.ni $4, $vf30\n\tqmtc2.ni $5, $vf31\n\tlqc2 $vf24, 0x0(%2)\n\tlqc2 $vf25, 0x10(%2)\n\tlqc2 $vf26, 0x20(%2)\n\t.word 0x4BD8C4AA /* vmul.xyz $vf18, $vf24, $vf24 */\n\t.word 0x4B129481 /* vaddy.x $vf18, $vf18, $vf18y */\n\t.word 0x4B129482 /* vaddz.x $vf18, $vf18, $vf18z */\n\t.word 0x4A1203BD /* vsqrt      Q, $vf18x */\n\tvwaitq\n\t.word 0x4B0004A0 /* vaddq.x $vf18, $vf0, Q */\n\t.word 0x4A7203BC /* vdiv Q, $vf0w, $vf18x */\n\tvwaitq\n\t.word 0x4BC0C61C /* vmulq.xyz $vf24, $vf24, Q */\n\t.word 0x4BD9CCAA /* vmul.xyz $vf18, $vf25, $vf25 */\n\t.word 0x4B129481 /* vaddy.x $vf18, $vf18, $vf18y */\n\t.word 0x4B129482 /* vaddz.x $vf18, $vf18, $vf18z */\n\t.word 0x4A1203BD /* vsqrt      Q, $vf18x */\n\tvwaitq\n\t.word 0x4B0004A0 /* vaddq.x $vf18, $vf0, Q */\n\t.word 0x4A7203BC /* vdiv Q, $vf0w, $vf18x */\n\tvwaitq\n\t.word 0x4BC0CE5C /* vmulq.xyz $vf25, $vf25, Q */\n\t.word 0x4BDAD4AA /* vmul.xyz $vf18, $vf26, $vf26 */\n\t.word 0x4B129481 /* vaddy.x $vf18, $vf18, $vf18y */\n\t.word 0x4B129482 /* vaddz.x $vf18, $vf18, $vf18z */\n\t.word 0x4A1203BD /* vsqrt      Q, $vf18x */\n\tvwaitq\n\t.word 0x4B0004A0 /* vaddq.x $vf18, $vf0, Q */\n\t.word 0x4A7203BC /* vdiv Q, $vf0w, $vf18x */\n\tvwaitq\n\t.word 0x4BC0D69C /* vmulq.xyz $vf26, $vf26, Q */\n\t.word 0x4A38933C /* vmove.w $vf24, $vf18 */\n\t.word 0x4A39933C /* vmove.w $vf25, $vf18 */\n\t.word 0x4A3A933C /* vmove.w $vf26, $vf18 */\n\t.word 0x4BF8E1BC /* vmulax.xyzw ACC, $vf28, $vf24x */\n\t.word 0x4BF8E8BD /* vmadday.xyzw ACC, $vf29, $vf24y */\n\t.word 0x4BF8F50A /* vmaddz.xyzw $vf20, $vf30, $vf24z */\n\t.word 0x4BF9E1BC /* vmulax.xyzw ACC, $vf28, $vf25x */\n\t.word 0x4BF9E8BD /* vmadday.xyzw ACC, $vf29, $vf25y */\n\t.word 0x4BF9F54A /* vmaddz.xyzw $vf21, $vf30, $vf25z */\n\t.word 0x4BFAE1BC /* vmulax.xyzw ACC, $vf28, $vf26x */\n\t.word 0x4BFAE8BD /* vmadday.xyzw ACC, $vf29, $vf26y */\n\t.word 0x4BFAF58A /* vmaddz.xyzw $vf22, $vf30, $vf26z */\n\tsqc2 $vf20, 0x0(%0)\n\tsqc2 $vf21, 0x10(%0)\n\tsqc2 $vf22, 0x20(%0)\n\tsqc2 $vf31, 0x30(%0)" : : "r"(d), "r"(m), "r"(n) : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "memory");
}

void omd_fill_vertex_colour_one_002E1BC0(u8 *a, s32 b, u8 *c) {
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

// only diff: 0xC/0x1C/0x2C sw interleaved with call arg moves

void omd_setup_negated_matrix_002E1C00(u8 *a, u8 *m) {
    u8 unused[16];

    ((void (*)(s32, u8 *))light_get_direction_00108D90)(0, m);
    ((void (*)(s32, u8 *))light_get_direction_00108D90)(1, m + 0x10);
    ((void (*)(s32, u8 *))light_get_direction_00108D90)(2, m + 0x20);
    __asm__ volatile("sq $0, 0x30(%0)" : : "r"(m) : "memory");
    __asm__ volatile("lui $2, 0x3F80\n\tlqc2 $vf28, 0x0(%0)\n\tlqc2 $vf29, 0x10(%0)\n\tlqc2 $vf30, 0x20(%0)\n\t.word 0x4BFC072C /* vsub.xyzw $vf28, $vf0, $vf28 */\n\t.word 0x4BFD076C /* vsub.xyzw $vf29, $vf0, $vf29 */\n\t.word 0x4BFE07AC /* vsub.xyzw $vf30, $vf0, $vf30 */\n\t.word 0x4A3C033C /* vmove.w $vf28, $vf0 */\n\t.word 0x4A3D033C /* vmove.w $vf29, $vf0 */\n\t.word 0x4A3E033C /* vmove.w $vf30, $vf0 */\n\tsqc2 $vf28, 0x0(%0)\n\tsqc2 $vf29, 0x10(%0)\n\tsqc2 $vf30, 0x20(%0)\n\tsw $2, 0xC(%0)\n\tsw $2, 0x1C(%0)\n\tsw $2, 0x2C(%0)" : : "r"(m) : "$2", "memory");
    ((void (*)(s32, u8 *))light_get_color_00108EE8)(0, a);
    ((void (*)(s32, u8 *))light_get_color_00108EE8)(1, a + 0x10);
    ((void (*)(s32, u8 *))light_get_color_00108EE8)(2, a + 0x20);
    ((void (*)(s32, u8 *))light_get_color_00108EE8)(3, a + 0x30);
}

s32 return_zero_002E1CC0(void) {
    volatile s32 buf[2];
    return 0;
}

void stub_002E1CD0(void) {
}

extern void omd_setup_negated_matrix_002E1C00();
extern void mat4_normalize_transpose_mul_002E17E8();
void omd_light_vertices_002E1CD8(u8 *a, u8 *b, u8 *c, s32 d) {
    u8 *p = *(u8 **)(c + 0x390);
    u8 *p2 = p + 0xC0;

    ((void (*)(u8 *, u8 *))omd_setup_negated_matrix_002E1C00)(p + 0x80, p2);
    ((void (*)(u8 *, s32, s32))mat4_normalize_transpose_mul_002E17E8)(p + 0x40, *(s32 *)(b + 0x28), *(s32 *)(b + 0x2C));
    ((void (*)(u8 *, u8 *, s32))mat4_normalize_transpose_mul_002E17E8)(p2, p2, *(s32 *)(b + 0x2C));
    if (d) {
        chr_calc_color_scale_00112460((u8 *)d, (f32 *)(p + 0x110), (f32 *)(p + 0x114), (f32 *)(p + 0x118));
    } else {
        *(f32 *)(p + 0x118) = 1.0f;
        *(f32 *)(p + 0x114) = 1.0f;
        *(f32 *)(p + 0x110) = 1.0f;
    }
    __asm__ volatile(
        "lui $4, 0x7000\n\t"
        "ori $4, $4, 0x3F00\n\t"
        "lw $2, 0x24(%0)\n\t"
        "lqc2 $vf20, 0x0($2)\n\t"
        "lqc2 $vf21, 0x10($2)\n\t"
        "lqc2 $vf22, 0x20($2)\n\t"
        "lqc2 $vf23, 0x30($2)\n\t"
        "lqc2 $vf24, 0x40(%1)\n\t"
        "lqc2 $vf25, 0x50(%1)\n\t"
        "lqc2 $vf26, 0x60(%1)\n\t"
        "lqc2 $vf27, 0x70(%1)\n\t"
        "lqc2 $vf12, 0x80(%1)\n\t"
        "lqc2 $vf13, 0x90(%1)\n\t"
        "lqc2 $vf14, 0xA0(%1)\n\t"
        "lqc2 $vf15, 0xB0(%1)\n\t"
        "lqc2 $vf16, 0xC0(%1)\n\t"
        "lqc2 $vf17, 0xD0(%1)\n\t"
        "lqc2 $vf18, 0xE0(%1)\n\t"
        "lqc2 $vf19, 0xF0(%1)\n\t"
        "lqc2 $vf9, 0x110(%1)\n\t"
        "lbu $2, 0x4C(%0)\n\t"
        "lbu $3, 0x4D(%0)\n\t"
        "pextlw $2, $3, $2\n\t"
        "lui $3, 0x3C00\n\t"
        "qmtc2 $2, $vf11\n\t"
        "qmtc2 $3, $vf31\n\t"
        ".word 0x4BEB593C\n\t" /* vitof0.xyzw $vf11, $vf11 */
        ".word 0x4BFF5AD8\n\t" /* vmulx.xyzw $vf11, $vf11, $vf31x */
        ".word 0x4BEA52AC\n\t" /* vsub.xyzw $vf10, $vf10, $vf10 */
        "lhu $8, 0x14(%2)\n\t"
        "lw $9, 0x3C(%0)\n\t"
        "lw $10, 0x390(%3)\n\t"
        ".set noreorder\n\t"
        "1:\n\t"
        "beqz $8, 2f\n\t"
        "lqc2 $vf30, 0x0($9)\n\t"
        ".word 0x4BDE07AC\n\t" /* vsub.xyz $vf30, $vf0, $vf30 */
        ".word 0x4A3E033C\n\t" /* vmove.w $vf30, $vf0 */
        ".word 0x4BFEC1BC\n\t" /* vmulax.xyzw ACC, $vf24, $vf30x */
        ".word 0x4BFEC8BD\n\t" /* vmadday.xyzw ACC, $vf25, $vf30y */
        ".word 0x4BFED0BE\n\t" /* vmaddaz.xyzw ACC, $vf26, $vf30z */
        ".word 0x4BFEDF4B\n\t" /* vmaddw.xyzw $vf29, $vf27, $vf30w */
        ".word 0x4BEAEF6B\n\t" /* vmax.xyzw $vf29, $vf29, $vf10 */
        ".word 0x4BFDA1BC\n\t" /* vmulax.xyzw ACC, $vf20, $vf29x */
        ".word 0x4BFDA8BD\n\t" /* vmadday.xyzw ACC, $vf21, $vf29y */
        ".word 0x4BFDB0BE\n\t" /* vmaddaz.xyzw ACC, $vf22, $vf29z */
        ".word 0x4BFDBF4B\n\t" /* vmaddw.xyzw $vf29, $vf23, $vf29w */
        ".word 0x4BEAEF6B\n\t" /* vmax.xyzw $vf29, $vf29, $vf10 */
        ".word 0x4BFE81BC\n\t" /* vmulax.xyzw ACC, $vf16, $vf30x */
        ".word 0x4BFE88BD\n\t" /* vmadday.xyzw ACC, $vf17, $vf30y */
        ".word 0x4BFE90BE\n\t" /* vmaddaz.xyzw ACC, $vf18, $vf30z */
        ".word 0x4BFE9F0B\n\t" /* vmaddw.xyzw $vf28, $vf19, $vf30w */
        ".word 0x4BEAE72B\n\t" /* vmax.xyzw $vf28, $vf28, $vf10 */
        ".word 0x4BFC61BC\n\t" /* vmulax.xyzw ACC, $vf12, $vf28x */
        ".word 0x4BFC68BD\n\t" /* vmadday.xyzw ACC, $vf13, $vf28y */
        ".word 0x4BFC70BE\n\t" /* vmaddaz.xyzw ACC, $vf14, $vf28z */
        ".word 0x4BE07F0B\n\t" /* vmaddw.xyzw $vf28, $vf15, $vf0w */
        ".word 0x4BC9E72A\n\t" /* vmul.xyz $vf28, $vf28, $vf9 */
        ".word 0x4BEAE72B\n\t" /* vmax.xyzw $vf28, $vf28, $vf10 */
        ".word 0x4BEBEF59\n\t" /* vmuly.xyzw $vf29, $vf29, $vf11y */
        ".word 0x4BEBE718\n\t" /* vmulx.xyzw $vf28, $vf28, $vf11x */
        ".word 0x4BFCEF68\n\t" /* vadd.xyzw $vf29, $vf29, $vf28 */
        "addi $8, $8, -0x1\n\t"
        "addiu $9, $9, 0x10\n\t"
        "sqc2 $vf29, 0x0($10)\n\t"
        "b 1b\n\t"
        "addiu $10, $10, 0x10\n\t"
        "2:\n\t"
        ".set reorder\n\t"
        : : "r"(b), "r"(p), "r"(a), "r"(c) : "$2", "$3", "$4", "$8", "$9", "$10", "memory");
}

extern u8 D_005885C0[];

void omd_transform_light_vertices_indexed_002E1E98(u8 *a, u8 *b, u8 *c, s32 d) {
    u8 *p = *(u8 **)(c + 0x390);
    u8 *p2 = p + 0xC0;
    u8 buf[0x100];

    ((void (*)(u8 *, u8 *))omd_setup_negated_matrix_002E1C00)(p + 0x80, p2);
    ((void (*)(u8 *, u8 *, s32))mat4_normalize_transpose_mul_002E17E8)(p2, p2, *(s32 *)(b + 0x2C));
    if (d) {
        chr_calc_color_scale_00112460((u8 *)d, (f32 *)(p + 0x110), (f32 *)(p + 0x114), (f32 *)(p + 0x118));
    } else {
        *(f32 *)(p + 0x118) = 1.0f;
        *(f32 *)(p + 0x114) = 1.0f;
        *(f32 *)(p + 0x110) = 1.0f;
    }
    __asm__ volatile(
        ".set noreorder\n\t"
        "lui $3, %%hi(D_005885C0)\n\t"
        "addiu $3, $3, %%lo(D_005885C0)\n\t"
        "lq $2, 0x10($3)\n\t"
        "sq $2, 0x280(%0)\n\t"
        "lq $2, 0x40($3)\n\t"
        "sq $2, 0x290(%0)\n\t"
        "lw $16, 0x1C(%2)\n\t"
        "addu $16, $16, %2\n\t"
        "addiu $16, $16, 0x10\n\t"
        "lbu $2, 0x4C(%1)\n\t"
        "lbu $3, 0x4D(%1)\n\t"
        "addiu $4, $0, 0xFF\n\t"
        "dsll32 $4, $4, 0\n\t"
        "or $3, $3, $4\n\t"
        "pextlw $2, $3, $2\n\t"
        "lui $3, 0x3c00\n\t"
        "qmtc2 $2, $vf3\n\t"
        "qmtc2 $3, $vf31\n\t"
        ".word 0x4BE3193C\n\t" /* vitof0.xyzw $vf3, $vf3 */
        ".word 0x4B9F18D8\n\t" /* vmulx.xy $vf3, $vf3, $vf31x */
        ".word 0x4BE210AC\n\t" /* vsub.xyzw $vf2, $vf2, $vf2 */
        "lw $2, 0x20(%1)\n\t"
        "lqc2 $vf16, 0x0($2)\n\t"
        "lqc2 $vf17, 0x10($2)\n\t"
        "lqc2 $vf18, 0x20($2)\n\t"
        "lqc2 $vf19, 0x30($2)\n\t"
        "sqc2 $vf16, 0x240(%0)\n\t"
        "sqc2 $vf17, 0x250(%0)\n\t"
        "sqc2 $vf18, 0x260(%0)\n\t"
        "sqc2 $vf19, 0x270(%0)\n\t"
        "lw $2, 0x24(%1)\n\t"
        "lqc2 $vf20, 0x0($2)\n\t"
        "lqc2 $vf21, 0x10($2)\n\t"
        "lqc2 $vf22, 0x20($2)\n\t"
        "lqc2 $vf23, 0x30($2)\n\t"
        "lw $2, 0x28(%1)\n\t"
        "lqc2 $vf24, 0x0($2)\n\t"
        "lqc2 $vf25, 0x10($2)\n\t"
        "lqc2 $vf26, 0x20($2)\n\t"
        "lqc2 $vf27, 0x30($2)\n\t"
        "lw $2, 0x2C(%1)\n\t"
        "lqc2 $vf28, 0x0($2)\n\t"
        "lqc2 $vf29, 0x10($2)\n\t"
        "lqc2 $vf30, 0x20($2)\n\t"
        "lqc2 $vf31, 0x30($2)\n\t"
        "lqc2 $vf4, 0x80(%3)\n\t"
        "lqc2 $vf5, 0x90(%3)\n\t"
        "lqc2 $vf6, 0xA0(%3)\n\t"
        "lqc2 $vf7, 0xB0(%3)\n\t"
        "lqc2 $vf8, 0xC0(%3)\n\t"
        "lqc2 $vf9, 0xD0(%3)\n\t"
        "lqc2 $vf10, 0xE0(%3)\n\t"
        "lqc2 $vf11, 0xF0(%3)\n\t"
        "lq $2, 0x110(%3)\n\t"
        "sq $2, 0x230(%0)\n\t"
        ".word 0x4BDCE06A\n\t" /* vmul.xyz $vf1, $vf28, $vf28 */
        ".word 0x4B010841\n\t" /* vaddy.x $vf1, $vf1, $vf1y */
        ".word 0x4B010842\n\t" /* vaddz.x $vf1, $vf1, $vf1z */
        ".word 0x4A0103BD\n\t" /* vsqrt      Q, $vf1x */
        "vwaitq\n\t"
        ".word 0x4B000060\n\t" /* vaddq.x $vf1, $vf0, Q */
        ".word 0x4A6103BC\n\t" /* vdiv Q, $vf0w, $vf1x */
        "vwaitq\n\t"
        ".word 0x4BC0E31C\n\t" /* vmulq.xyz $vf12, $vf28, Q */
        ".word 0x4BDDE86A\n\t" /* vmul.xyz $vf1, $vf29, $vf29 */
        ".word 0x4B010841\n\t" /* vaddy.x $vf1, $vf1, $vf1y */
        ".word 0x4B010842\n\t" /* vaddz.x $vf1, $vf1, $vf1z */
        ".word 0x4A0103BD\n\t" /* vsqrt      Q, $vf1x */
        "vwaitq\n\t"
        ".word 0x4B000060\n\t" /* vaddq.x $vf1, $vf0, Q */
        ".word 0x4A6103BC\n\t" /* vdiv Q, $vf0w, $vf1x */
        "vwaitq\n\t"
        ".word 0x4BC0EB5C\n\t" /* vmulq.xyz $vf13, $vf29, Q */
        ".word 0x4BDEF06A\n\t" /* vmul.xyz $vf1, $vf30, $vf30 */
        ".word 0x4B010841\n\t" /* vaddy.x $vf1, $vf1, $vf1y */
        ".word 0x4B010842\n\t" /* vaddz.x $vf1, $vf1, $vf1z */
        ".word 0x4A0103BD\n\t" /* vsqrt      Q, $vf1x */
        "vwaitq\n\t"
        ".word 0x4B000060\n\t" /* vaddq.x $vf1, $vf0, Q */
        ".word 0x4A6103BC\n\t" /* vdiv Q, $vf0w, $vf1x */
        "vwaitq\n\t"
        ".word 0x4BC0F39C\n\t" /* vmulq.xyz $vf14, $vf30, Q */
        "sqc2 $vf12, 0x200(%0)\n\t"
        "sqc2 $vf13, 0x210(%0)\n\t"
        "sqc2 $vf14, 0x220(%0)\n\t"
        "lhu $11, 0x12(%2)\n\t"
        "lw $12, 0x3C(%1)\n\t"
        "lw $13, 0x390(%0)\n\t"
        "lw $14, 0x38(%1)\n\t"
        "lw $15, 0x394(%0)\n\t"
        "1:\n\t"
        "blez $11, 4f\n\t"
        "nop\n\t"
        "addi $11, $11, -0x1\n\t"
        "lqc2 $vf1, 0x0($14)\n\t"
        ".word 0x4BE1E1BC\n\t" /* vmulax.xyzw ACC, $vf28, $vf1x */
        ".word 0x4BE1E8BD\n\t" /* vmadday.xyzw ACC, $vf29, $vf1y */
        ".word 0x4BE1F0BE\n\t" /* vmaddaz.xyzw ACC, $vf30, $vf1z */
        ".word 0x4BE1F84B\n\t" /* vmaddw.xyzw $vf1, $vf31, $vf1w */
        ".word 0x4BC1C42C\n\t" /* vsub.xyz $vf16, $vf24, $vf1 */
        ".word 0x4BC1CC6C\n\t" /* vsub.xyz $vf17, $vf25, $vf1 */
        ".word 0x4BC1D4AC\n\t" /* vsub.xyz $vf18, $vf26, $vf1 */
        ".word 0x4BC1DCEC\n\t" /* vsub.xyz $vf19, $vf27, $vf1 */
        ".word 0x4BD0832A\n\t" /* vmul.xyz $vf12, $vf16, $vf16 */
        ".word 0x4BD18B6A\n\t" /* vmul.xyz $vf13, $vf17, $vf17 */
        ".word 0x4BD293AA\n\t" /* vmul.xyz $vf14, $vf18, $vf18 */
        ".word 0x4BD39BEA\n\t" /* vmul.xyz $vf15, $vf19, $vf19 */
        ".word 0x4B0C6301\n\t" /* vaddy.x $vf12, $vf12, $vf12y */
        ".word 0x4B0D6B41\n\t" /* vaddy.x $vf13, $vf13, $vf13y */
        ".word 0x4B0E7381\n\t" /* vaddy.x $vf14, $vf14, $vf14y */
        ".word 0x4B0F7BC1\n\t" /* vaddy.x $vf15, $vf15, $vf15y */
        ".word 0x4B0C6302\n\t" /* vaddz.x $vf12, $vf12, $vf12z */
        ".word 0x4B0D6B42\n\t" /* vaddz.x $vf13, $vf13, $vf13z */
        ".word 0x4B0E7382\n\t" /* vaddz.x $vf14, $vf14, $vf14z */
        ".word 0x4B0F7BC2\n\t" /* vaddz.x $vf15, $vf15, $vf15z */
        ".word 0x4A6C03BC\n\t" /* vdiv Q, $vf0w, $vf12x */
        ".word 0x4BD8841B\n\t" /* vmulw.xyz $vf16, $vf16, $vf24w */
        "vwaitq\n\t"
        ".word 0x4BC0841C\n\t" /* vmulq.xyz $vf16, $vf16, Q */
        ".word 0x4A6D03BC\n\t" /* vdiv Q, $vf0w, $vf13x */
        ".word 0x4BD98C5B\n\t" /* vmulw.xyz $vf17, $vf17, $vf25w */
        "vwaitq\n\t"
        ".word 0x4BC08C5C\n\t" /* vmulq.xyz $vf17, $vf17, Q */
        ".word 0x4A6E03BC\n\t" /* vdiv Q, $vf0w, $vf14x */
        ".word 0x4BDA949B\n\t" /* vmulw.xyz $vf18, $vf18, $vf26w */
        "vwaitq\n\t"
        ".word 0x4BC0949C\n\t" /* vmulq.xyz $vf18, $vf18, Q */
        ".word 0x4A6F03BC\n\t" /* vdiv Q, $vf0w, $vf15x */
        ".word 0x4BDB9CDB\n\t" /* vmulw.xyz $vf19, $vf19, $vf27w */
        "vwaitq\n\t"
        ".word 0x4BC09CDC\n\t" /* vmulq.xyz $vf19, $vf19, Q */
        ".word 0x4A30133C\n\t" /* vmove.w $vf16, $vf2 */
        ".word 0x4A31133C\n\t" /* vmove.w $vf17, $vf2 */
        ".word 0x4A32133C\n\t" /* vmove.w $vf18, $vf2 */
        ".word 0x4A33133C\n\t" /* vmove.w $vf19, $vf2 */
        "qmfc2 $2, $vf16\n\t"
        "qmfc2 $3, $vf17\n\t"
        "qmfc2 $4, $vf18\n\t"
        "qmfc2 $5, $vf19\n\t"
        "pextlw $6, $3, $2\n\t"
        "pextuw $7, $3, $2\n\t"
        "pextlw $8, $5, $4\n\t"
        "pextuw $9, $5, $4\n\t"
        "pcpyld $2, $8, $6\n\t"
        "pcpyud $3, $6, $8\n\t"
        "pcpyld $4, $9, $7\n\t"
        "pcpyud $5, $7, $9\n\t"
        "qmtc2 $2, $vf16\n\t"
        "qmtc2 $3, $vf17\n\t"
        "qmtc2 $4, $vf18\n\t"
        "qmtc2 $5, $vf19\n\t"
        "lqc2 $vf1, 0x0($14)\n\t"
        "lqc2 $vf12, 0x240(%0)\n\t"
        "lqc2 $vf13, 0x250(%0)\n\t"
        "lqc2 $vf14, 0x260(%0)\n\t"
        "lqc2 $vf15, 0x270(%0)\n\t"
        ".word 0x4BE161BC\n\t" /* vmulax.xyzw ACC, $vf12, $vf1x */
        ".word 0x4BE168BD\n\t" /* vmadday.xyzw ACC, $vf13, $vf1y */
        ".word 0x4BE170BE\n\t" /* vmaddaz.xyzw ACC, $vf14, $vf1z */
        ".word 0x4BE1784B\n\t" /* vmaddw.xyzw $vf1, $vf15, $vf1w */
        ".word 0x4BE103BC\n\t" /* vdiv Q, $vf0w, $vf1w */
        "lqc2 $vf12, 0x280(%0)\n\t"
        ".word 0x4A2C0B98\n\t" /* vmulx.w $vf14, $vf1, $vf12x */
        ".word 0x4A2C73A8\n\t" /* vadd.w $vf14, $vf14, $vf12 */
        ".word 0x4A2C7397\n\t" /* vminiw.w $vf14, $vf14, $vf12w */
        ".word 0x4A2C7391\n\t" /* vmaxy.w $vf14, $vf14, $vf12y */
        ".word 0x4A2E1BAC\n\t" /* vsub.w $vf14, $vf3, $vf14 */
        ".word 0x4A237398\n\t" /* vmulx.w $vf14, $vf14, $vf3x */
        ".word 0x4A2E1BAC\n\t" /* vsub.w $vf14, $vf3, $vf14 */
        ".word 0x4BEE717D\n\t" /* vftoi4.xyzw $vf14, $vf14 */
        "sqc2 $vf14, 0x10($15)\n\t"
        "vwaitq\n\t"
        ".word 0x4BC0085C\n\t" /* vmulq.xyz $vf1, $vf1, Q */
        ".word 0x4A20005C\n\t" /* vmulq.w $vf1, $vf0, Q */
        "sqc2 $vf1, 0x0($15)\n\t"
        "lqc2 $vf12, 0x200(%0)\n\t"
        "lqc2 $vf13, 0x210(%0)\n\t"
        "lqc2 $vf14, 0x220(%0)\n\t"
        ".word 0x4BEC81BC\n\t" /* vmulax.xyzw ACC, $vf16, $vf12x */
        ".word 0x4BEC88BD\n\t" /* vmadday.xyzw ACC, $vf17, $vf12y */
        ".word 0x4BEC930A\n\t" /* vmaddz.xyzw $vf12, $vf18, $vf12z */
        ".word 0x4BED81BC\n\t" /* vmulax.xyzw ACC, $vf16, $vf13x */
        ".word 0x4BED88BD\n\t" /* vmadday.xyzw ACC, $vf17, $vf13y */
        ".word 0x4BED934A\n\t" /* vmaddz.xyzw $vf13, $vf18, $vf13z */
        ".word 0x4BEE81BC\n\t" /* vmulax.xyzw ACC, $vf16, $vf14x */
        ".word 0x4BEE88BD\n\t" /* vmadday.xyzw ACC, $vf17, $vf14y */
        ".word 0x4BEE938A\n\t" /* vmaddz.xyzw $vf14, $vf18, $vf14z */
        "lhu $10, 0x0($16)\n\t"
        "beqz $10, 3f\n\t"
        "addiu $16, $16, 0x2\n\t"
        "2:\n\t"
        "lhu $2, 0x0($16)\n\t"
        "dsll $2, $2, 4\n\t"
        "add $3, $2, $12\n\t"
        "lqc2 $vf1, 0x0($3)\n\t"
        ".word 0x4A21033C\n\t" /* vmove.w $vf1, $vf0 */
        ".word 0x4BE161BC\n\t" /* vmulax.xyzw ACC, $vf12, $vf1x */
        ".word 0x4BE168BD\n\t" /* vmadday.xyzw ACC, $vf13, $vf1y */
        ".word 0x4BE170BE\n\t" /* vmaddaz.xyzw ACC, $vf14, $vf1z */
        ".word 0x4BE1584B\n\t" /* vmaddw.xyzw $vf1, $vf11, $vf1w */
        ".word 0x4BE2086B\n\t" /* vmax.xyzw $vf1, $vf1, $vf2 */
        ".word 0x4BE1A1BC\n\t" /* vmulax.xyzw ACC, $vf20, $vf1x */
        ".word 0x4BE1A8BD\n\t" /* vmadday.xyzw ACC, $vf21, $vf1y */
        ".word 0x4BE1B0BE\n\t" /* vmaddaz.xyzw ACC, $vf22, $vf1z */
        ".word 0x4BE1B84B\n\t" /* vmaddw.xyzw $vf1, $vf23, $vf1w */
        ".word 0x4BE20C2B\n\t" /* vmax.xyzw $vf16, $vf1, $vf2 */
        "lqc2 $vf1, 0x0($3)\n\t"
        "lqc2 $vf18, 0x230(%0)\n\t"
        ".word 0x4BC1006C\n\t" /* vsub.xyz $vf1, $vf0, $vf1 */
        ".word 0x4A21033C\n\t" /* vmove.w $vf1, $vf0 */
        ".word 0x4BE141BC\n\t" /* vmulax.xyzw ACC, $vf8, $vf1x */
        ".word 0x4BE148BD\n\t" /* vmadday.xyzw ACC, $vf9, $vf1y */
        ".word 0x4BE150BE\n\t" /* vmaddaz.xyzw ACC, $vf10, $vf1z */
        ".word 0x4BE1584B\n\t" /* vmaddw.xyzw $vf1, $vf11, $vf1w */
        ".word 0x4BE2086B\n\t" /* vmax.xyzw $vf1, $vf1, $vf2 */
        ".word 0x4BE121BC\n\t" /* vmulax.xyzw ACC, $vf4, $vf1x */
        ".word 0x4BE128BD\n\t" /* vmadday.xyzw ACC, $vf5, $vf1y */
        ".word 0x4BE130BE\n\t" /* vmaddaz.xyzw ACC, $vf6, $vf1z */
        ".word 0x4BE0384B\n\t" /* vmaddw.xyzw $vf1, $vf7, $vf0w */
        ".word 0x4BD2086A\n\t" /* vmul.xyz $vf1, $vf1, $vf18 */
        ".word 0x4BE20C6B\n\t" /* vmax.xyzw $vf17, $vf1, $vf2 */
        ".word 0x4BE38419\n\t" /* vmuly.xyzw $vf16, $vf16, $vf3y */
        ".word 0x4BE38C58\n\t" /* vmulx.xyzw $vf17, $vf17, $vf3x */
        ".word 0x4BF18068\n\t" /* vadd.xyzw $vf1, $vf16, $vf17 */
        "add $2, $2, $13\n\t"
        "addi $10, $10, -0x1\n\t"
        "sqc2 $vf1, 0x0($2)\n\t"
        "bgtz $10, 2b\n\t"
        "addiu $16, $16, 0x2\n\t"
        "3:\n\t"
        "addiu $14, $14, 0x10\n\t"
        "addiu $15, $15, 0x20\n\t"
        "b 1b\n\t"
        "nop\n\t"
        "4:\n\t"
        ".set reorder\n\t"
        /* the second "r"(c) and "r"(a) are unreferenced duplicates: they exist only to reproduce the original register allocation */
        : : "r"(c), "r"(b), "r"(a), "r"(p), "r"(c), "r"(a) : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$16", "memory");
}

void omd_light_vertices_4point_s16_002E22E0(u8 *a, u8 *b, u8 *c) {
    __asm__ volatile(
        ".set noreorder\n\t"
        "addiu $29, $29, -0x30\n\t"
        "daddu $13, %1, $0\n\t"
        "sd $18, 0x20($29)\n\t"
        "daddu $18, %0, $0\n\t"
        "sd $17, 0x10($29)\n\t"
        "sd $16, 0x0($29)\n\t"
        "lw $2, 0x20($13)\n\t"
        "lqc2 $vf16, 0x0($2)\n\t"
        "lqc2 $vf17, 0x10($2)\n\t"
        "lqc2 $vf18, 0x20($2)\n\t"
        "lqc2 $vf19, 0x30($2)\n\t"
        "lw $3, 0x24($13)\n\t"
        "lqc2 $vf20, 0x0($3)\n\t"
        "lqc2 $vf21, 0x10($3)\n\t"
        "lqc2 $vf22, 0x20($3)\n\t"
        "lqc2 $vf23, 0x30($3)\n\t"
        "lw $2, 0x28($13)\n\t"
        "lqc2 $vf24, 0x0($2)\n\t"
        "lqc2 $vf25, 0x10($2)\n\t"
        "lqc2 $vf26, 0x20($2)\n\t"
        "lqc2 $vf27, 0x30($2)\n\t"
        "lw $3, 0x2C($13)\n\t"
        "lqc2 $vf28, 0x0($3)\n\t"
        "lqc2 $vf29, 0x10($3)\n\t"
        "lqc2 $vf30, 0x20($3)\n\t"
        "lqc2 $vf31, 0x30($3)\n\t"
        "lw $17, 0x390(%2)\n\t"
        "lw $16, 0x38($13)\n\t"
        "lw $15, 0x3C($13)\n\t"
        "lw $14, 0x394(%2)\n\t"
        ".word 0x4BDCE06A\n\t" /* vmul.xyz $vf1, $vf28, $vf28 */
        ".word 0x4B010841\n\t" /* vaddy.x $vf1, $vf1, $vf1y */
        ".word 0x4B010842\n\t" /* vaddz.x $vf1, $vf1, $vf1z */
        ".word 0x4A0103BD\n\t"
        "vwaitq\n\t"
        ".word 0x4B000060\n\t" /* vaddq.x $vf1, $vf0, Q */
        ".word 0x4A6103BC\n\t" /* vdiv Q, $vf0w, $vf1x */
        ".word 0x4BE000AC\n\t" /* vsub.xyzw $vf2, $vf0, $vf0 */
        "vwaitq\n\t"
        ".word 0x4BC0E31C\n\t" /* vmulq.xyz $vf12, $vf28, Q */
        ".word 0x4BDDE86A\n\t" /* vmul.xyz $vf1, $vf29, $vf29 */
        ".word 0x4B010841\n\t" /* vaddy.x $vf1, $vf1, $vf1y */
        ".word 0x4B010842\n\t" /* vaddz.x $vf1, $vf1, $vf1z */
        ".word 0x4A0103BD\n\t"
        "vwaitq\n\t"
        ".word 0x4B000060\n\t" /* vaddq.x $vf1, $vf0, Q */
        ".word 0x4A6103BC\n\t" /* vdiv Q, $vf0w, $vf1x */
        ".word 0x4BE000AC\n\t" /* vsub.xyzw $vf2, $vf0, $vf0 */
        "vwaitq\n\t"
        ".word 0x4BC0EB5C\n\t" /* vmulq.xyz $vf13, $vf29, Q */
        ".word 0x4BDEF06A\n\t" /* vmul.xyz $vf1, $vf30, $vf30 */
        ".word 0x4B010841\n\t" /* vaddy.x $vf1, $vf1, $vf1y */
        ".word 0x4B010842\n\t" /* vaddz.x $vf1, $vf1, $vf1z */
        ".word 0x4A0103BD\n\t"
        "vwaitq\n\t"
        ".word 0x4B000060\n\t" /* vaddq.x $vf1, $vf0, Q */
        ".word 0x4A6103BC\n\t" /* vdiv Q, $vf0w, $vf1x */
        ".word 0x4BE000AC\n\t" /* vsub.xyzw $vf2, $vf0, $vf0 */
        "vwaitq\n\t"
        ".word 0x4BC0F39C\n\t" /* vmulq.xyz $vf14, $vf30, Q */
        "lbu $2, 0x4C($13)\n\t"
        "lbu $3, 0x4D($13)\n\t"
        "pextlw $2, $3, $2\n\t"
        "lui $3, (0x3C000000 >> 16)\n\t"
        "qmtc2.ni $2, $vf15\n\t"
        "qmtc2.ni $3, $vf1\n\t"
        ".word 0x4BEF793C\n\t" /* vitof0.xyzw $vf15, $vf15 */
        ".word 0x4BE17BD8\n\t" /* vmulx.xyzw $vf15, $vf15, $vf1x */
        "lui $11, (0xFFFF0000 >> 16)\n\t"
        "dsrl32 $11, $11, 0\n\t"
        "addiu $10, $0, 0x1\n\t"
        "dsll32 $10, $10, 0\n\t"
        "lhu $12, 0x12($18)\n\t"
        "1:\n\t"
        "blez $12, 2f\n\t"
        "nop\n\t"
        "addi $12, $12, -0x1\n\t"
        "lh %2, 0x4($16)\n\t"
        "lh $7, 0x2($16)\n\t"
        "lh $8, 0x0($16)\n\t"
        "and %2, %2, $11\n\t"
        "or %2, $10, %2\n\t"
        "and $8, $8, $11\n\t"
        "dsll32 $7, $7, 0\n\t"
        "or $7, $7, $8\n\t"
        "pcpyld %2, %2, $7\n\t"
        "qmtc2.ni %2, $vf1\n\t"
        ".word 0x4BE1093C\n\t" /* vitof0.xyzw $vf1, $vf1 */
        ".word 0x4BE1E1BC\n\t" /* vmulax.xyzw ACC, $vf28, $vf1x */
        ".word 0x4BE1E8BD\n\t" /* vmadday.xyzw ACC, $vf29, $vf1y */
        ".word 0x4BE1F0BE\n\t" /* vmaddaz.xyzw ACC, $vf30, $vf1z */
        ".word 0x4BE1F88B\n\t" /* vmaddw.xyzw $vf2, $vf31, $vf1w */
        ".word 0x4BC2C22C\n\t" /* vsub.xyz $vf8, $vf24, $vf2 */
        ".word 0x4BC2CA6C\n\t" /* vsub.xyz $vf9, $vf25, $vf2 */
        ".word 0x4BC2D2AC\n\t" /* vsub.xyz $vf10, $vf26, $vf2 */
        ".word 0x4BC2DAEC\n\t" /* vsub.xyz $vf11, $vf27, $vf2 */
        ".word 0x4BC8412A\n\t" /* vmul.xyz $vf4, $vf8, $vf8 */
        ".word 0x4BC9496A\n\t" /* vmul.xyz $vf5, $vf9, $vf9 */
        ".word 0x4BCA51AA\n\t" /* vmul.xyz $vf6, $vf10, $vf10 */
        ".word 0x4BCB59EA\n\t" /* vmul.xyz $vf7, $vf11, $vf11 */
        ".word 0x4B042101\n\t" /* vaddy.x $vf4, $vf4, $vf4y */
        ".word 0x4B052941\n\t" /* vaddy.x $vf5, $vf5, $vf5y */
        ".word 0x4B063181\n\t" /* vaddy.x $vf6, $vf6, $vf6y */
        ".word 0x4B0739C1\n\t" /* vaddy.x $vf7, $vf7, $vf7y */
        ".word 0x4B042102\n\t" /* vaddz.x $vf4, $vf4, $vf4z */
        ".word 0x4B052942\n\t" /* vaddz.x $vf5, $vf5, $vf5z */
        ".word 0x4B063182\n\t" /* vaddz.x $vf6, $vf6, $vf6z */
        ".word 0x4B0739C2\n\t" /* vaddz.x $vf7, $vf7, $vf7z */
        ".word 0x4BE318EC\n\t" /* vsub.xyzw $vf3, $vf3, $vf3 */
        ".word 0x4A6403BC\n\t" /* vdiv Q, $vf0w, $vf4x */
        ".word 0x4BD8421B\n\t" /* vmulw.xyz $vf8, $vf8, $vf24w */
        "vwaitq\n\t"
        ".word 0x4BC0421C\n\t" /* vmulq.xyz $vf8, $vf8, Q */
        ".word 0x4A6503BC\n\t" /* vdiv Q, $vf0w, $vf5x */
        ".word 0x4BD94A5B\n\t" /* vmulw.xyz $vf9, $vf9, $vf25w */
        "vwaitq\n\t"
        ".word 0x4BC04A5C\n\t" /* vmulq.xyz $vf9, $vf9, Q */
        ".word 0x4A6603BC\n\t" /* vdiv Q, $vf0w, $vf6x */
        ".word 0x4BDA529B\n\t" /* vmulw.xyz $vf10, $vf10, $vf26w */
        "vwaitq\n\t"
        ".word 0x4BC0529C\n\t" /* vmulq.xyz $vf10, $vf10, Q */
        ".word 0x4A6703BC\n\t" /* vdiv Q, $vf0w, $vf7x */
        ".word 0x4BDB5ADB\n\t" /* vmulw.xyz $vf11, $vf11, $vf27w */
        "vwaitq\n\t"
        ".word 0x4BC05ADC\n\t" /* vmulq.xyz $vf11, $vf11, Q */
        ".word 0x4A281B3C\n\t" /* vmove.w $vf8, $vf3 */
        ".word 0x4A291B3C\n\t" /* vmove.w $vf9, $vf3 */
        ".word 0x4A2A1B3C\n\t" /* vmove.w $vf10, $vf3 */
        ".word 0x4A2B1B3C\n\t" /* vmove.w $vf11, $vf3 */
        "qmfc2.ni $2, $vf8\n\t"
        "qmfc2.ni $3, $vf9\n\t"
        "qmfc2.ni %0, $vf10\n\t"
        "qmfc2.ni %1, $vf11\n\t"
        "pextlw %2, $3, $2\n\t"
        "pextuw $7, $3, $2\n\t"
        "pextlw $8, %1, %0\n\t"
        "pextuw $9, %1, %0\n\t"
        "pcpyld $2, $8, %2\n\t"
        "pcpyud $3, %2, $8\n\t"
        "pcpyld %0, $9, $7\n\t"
        "pcpyud %1, $7, $9\n\t"
        "qmtc2.ni $2, $vf8\n\t"
        "qmtc2.ni $3, $vf9\n\t"
        "qmtc2.ni %0, $vf10\n\t"
        "qmtc2.ni %1, $vf11\n\t"
        ".word 0x4BEC41BC\n\t" /* vmulax.xyzw ACC, $vf8, $vf12x */
        ".word 0x4BEC48BD\n\t" /* vmadday.xyzw ACC, $vf9, $vf12y */
        ".word 0x4BEC510A\n\t" /* vmaddz.xyzw $vf4, $vf10, $vf12z */
        ".word 0x4BED41BC\n\t" /* vmulax.xyzw ACC, $vf8, $vf13x */
        ".word 0x4BED48BD\n\t" /* vmadday.xyzw ACC, $vf9, $vf13y */
        ".word 0x4BED514A\n\t" /* vmaddz.xyzw $vf5, $vf10, $vf13z */
        ".word 0x4BEE41BC\n\t" /* vmulax.xyzw ACC, $vf8, $vf14x */
        ".word 0x4BEE48BD\n\t" /* vmadday.xyzw ACC, $vf9, $vf14y */
        ".word 0x4BEE518A\n\t" /* vmaddz.xyzw $vf6, $vf10, $vf14z */
        ".word 0x4BE181BC\n\t" /* vmulax.xyzw ACC, $vf16, $vf1x */
        ".word 0x4BE188BD\n\t" /* vmadday.xyzw ACC, $vf17, $vf1y */
        ".word 0x4BE190BE\n\t" /* vmaddaz.xyzw ACC, $vf18, $vf1z */
        ".word 0x4BE1988B\n\t" /* vmaddw.xyzw $vf2, $vf19, $vf1w */
        ".word 0x4BE203BC\n\t" /* vdiv Q, $vf0w, $vf2w */
        "vwaitq\n\t"
        ".word 0x4BC0109C\n\t" /* vmulq.xyz $vf2, $vf2, Q */
        ".word 0x4A20009C\n\t" /* vmulq.w $vf2, $vf0, Q */
        "sqc2 $vf2, 0x0($14)\n\t"
        "lh %2, 0x4($15)\n\t"
        "lh $7, 0x2($15)\n\t"
        "lh $8, 0x0($15)\n\t"
        "and %2, %2, $11\n\t"
        "or %2, $10, %2\n\t"
        "and $8, $8, $11\n\t"
        "dsll32 $7, $7, 0\n\t"
        "or $7, $7, $8\n\t"
        "pcpyld %2, %2, $7\n\t"
        "qmtc2.ni %2, $vf1\n\t"
        ".word 0x4BE1093E\n\t" /* vitof12.xyzw $vf1, $vf1 */
        ".word 0x4BE318EC\n\t" /* vsub.xyzw $vf3, $vf3, $vf3 */
        ".word 0x4BE121BC\n\t" /* vmulax.xyzw ACC, $vf4, $vf1x */
        ".word 0x4BE128BD\n\t" /* vmadday.xyzw ACC, $vf5, $vf1y */
        ".word 0x4BE130BE\n\t" /* vmaddaz.xyzw ACC, $vf6, $vf1z */
        ".word 0x4BE1584B\n\t" /* vmaddw.xyzw $vf1, $vf11, $vf1w */
        ".word 0x4BE3086B\n\t" /* vmax.xyzw $vf1, $vf1, $vf3 */
        ".word 0x4BE1A1BC\n\t" /* vmulax.xyzw ACC, $vf20, $vf1x */
        ".word 0x4BE1A8BD\n\t" /* vmadday.xyzw ACC, $vf21, $vf1y */
        ".word 0x4BE1B0BE\n\t" /* vmaddaz.xyzw ACC, $vf22, $vf1z */
        ".word 0x4BE1B84B\n\t" /* vmaddw.xyzw $vf1, $vf23, $vf1w */
        ".word 0x4BE3086B\n\t" /* vmax.xyzw $vf1, $vf1, $vf3 */
        ".word 0x4BEF0859\n\t" /* vmuly.xyzw $vf1, $vf1, $vf15y */
        ".word 0x4BEF0840\n\t" /* vaddx.xyzw $vf1, $vf1, $vf15x */
        "sqc2 $vf1, 0x0($17)\n\t"
        "addiu $16, $16, 0x6\n\t"
        "addiu $14, $14, 0x10\n\t"
        "addiu $15, $15, 0x6\n\t"
        "b 1b\n\t"
        "addiu $17, $17, 0x10\n\t"
        "2:\n\t"
        "ld $18, 0x20($29)\n\t"
        "ld $17, 0x10($29)\n\t"
        ".set reorder\n\t"
        "ld $16, 0x0($29)\n\t"
        "addiu $29, $29, 0x30\n\t"
        : "+r"(a), "+r"(b), "+r"(c)
        : 
        : "$2", "$3", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "memory");
}
