
void omd_light_vertices_4point_002E25F8(u8 *a, u8 *b, u8 *c) {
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
        "lqc2 $vf1, 0x0($16)\n\t"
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
        "lqc2 $vf1, 0x0($15)\n\t"
        ".word 0x4A21033C\n\t" /* vmove.w $vf1, $vf0 */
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
        "addiu $16, $16, 0x10\n\t"
        "addiu $14, $14, 0x10\n\t"
        "addiu $15, $15, 0x10\n\t"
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

void omd_project_screen_uv_002E28C0(u8 *a, u8 *b, s32 c, u8 *d, s32 e, s32 f, s32 g) {
    u8 *m;

    /* unreferenced operand: only there to reproduce the original's prologue scheduling */
    __asm__("" : : "r"(b));
    ((void (*)(u8 *, u8 *))sceVu0Normalize)(d, *(u8 **)(b + 0x2C));
    m = d + 0x40;
    ((void (*)(u8 *, u8 *))sceVu0Normalize)(d + 0x10, *(u8 **)(b + 0x2C) + 0x10);
    ((void (*)(u8 *, u8 *))sceVu0Normalize)(d + 0x20, *(u8 **)(b + 0x2C) + 0x20);
    /* unreferenced operands: only give m the register priority of the original */
    __asm__ volatile("" : : "r"(m), "r"(m), "r"(m), "r"(m), "r"(m));
    ((void (*)(u8 *, f32))mat_scale_uniform_002BDF08)(m, (f32)e * (1.0f / 4096.0f));
    mat_mul_002BDDB8(m, d, m);
    *(f32 *)(d + 0x70) = 1048576.0f;
    *(f32 *)(d + 0x74) = 1048576.0f;
    /* c (%5) and the scratchpad address (%6) are unreferenced operands: the original saves/loads
       them and never reads them. */
    /* clobbers $5-$7, $24, $25 are not used by the block: they make the compiler put the scratchpad
       address in $16 as the original does */
    __asm__ volatile(
        ".set noreorder\n\t"
        "lqc2 $vf28, 0x0(%0)\n\t"
        "lqc2 $vf29, 0x10(%0)\n\t"
        "lqc2 $vf30, 0x20(%0)\n\t"
        "lqc2 $vf31, 0x30(%0)\n\t"
        "lqc2 $vf24, 0x40(%0)\n\t"
        "lqc2 $vf25, 0x50(%0)\n\t"
        "lqc2 $vf26, 0x60(%0)\n\t"
        "lqc2 $vf27, 0x70(%0)\n\t"
        "lui $2, (0x40400000 >> 16)\n\t"
        "lui $3, (0x3F000000 >> 16)\n\t"
        "pextlw $2, $3, $2\n\t"
        "qmtc2.ni $2, $vf18\n\t"
        "pextlw $2, %4, %3\n\t"
        "qmtc2.ni $2, $vf19\n\t"
        ".word 0x4BF3993C\n\t" /* vitof0.xyzw $vf19, $vf19 */
        "pcpyld $14, %4, %3\n\t"
        "addiu $2, $0, 0x1000\n\t"
        "pextlw $2, $2, $2\n\t"
        "pextlw $2, $2, $2\n\t"
        "pdivw $2, $14\n\t"
        "pmflo $15\n\t"
        "lw $9, 0x38(%1)\n\t"
        "lw $11, 0x3C(%1)\n\t"
        "lw $12, 0x1C(%2)\n\t"
        "beqz $12, 5f\n\t"
        "nop\n\t"
        "add $12, $12, %2\n\t" /* handwritten instruction */
        "addiu $12, $12, 0x10\n\t"
        "lhu $8, 0x12(%2)\n\t"
        "1:\n\t"
        "blez $8, 2f\n\t"
        "nop\n\t"
        "addi $8, $8, -0x1\n\t" /* handwritten instruction */
        "lqc2 $vf1, 0x0($9)\n\t"
        ".word 0x4BE1C1BC\n\t" /* vmulax.xyzw ACC, $vf24, $vf1x */
        ".word 0x4BE1C8BD\n\t" /* vmadday.xyzw ACC, $vf25, $vf1y */
        ".word 0x4BE1D0BE\n\t" /* vmaddaz.xyzw ACC, $vf26, $vf1z */
        ".word 0x4BE1004B\n\t" /* vmaddw.xyzw $vf1, $vf0, $vf1w */
        ".word 0x4BE1097C\n\t" /* vftoi0.xyzw $vf1, $vf1 */
        "qmfc2.ni $2, $vf1\n\t"
        "prot3w $3, $2\n\t"
        "dsll32 $2, $2, 0\n\t"
        "dsll32 $3, $3, 0\n\t"
        "dsra32 $2, $2, 0\n\t"
        "dsra32 $3, $3, 0\n\t"
        "pcpyld $2, $3, $2\n\t"
        "pdivw $2, $14\n\t"
        "pmfhi $13\n\t"
        "pmultw $13, $13, $15\n\t"
        "pmflo $13\n\t"
        "pexcw $13, $13\n\t"
        "lhu $10, 0x0($12)\n\t"
        "beqz $10, 4f\n\t"
        "addiu $12, $12, 0x2\n\t"
        "3:\n\t"
        "lhu $2, 0x0($12)\n\t"
        "dsll $2, $2, 4\n\t"
        "add $3, $2, $11\n\t" /* handwritten instruction */
        "lqc2 $vf1, 0x0($3)\n\t"
        ".word 0x4A21033C\n\t" /* vmove.w $vf1, $vf0 */
        ".word 0x4BE1E1BC\n\t" /* vmulax.xyzw ACC, $vf28, $vf1x */
        ".word 0x4BE1E8BD\n\t" /* vmadday.xyzw ACC, $vf29, $vf1y */
        ".word 0x4BE1F0BE\n\t" /* vmaddaz.xyzw ACC, $vf30, $vf1z */
        ".word 0x4BE1044B\n\t" /* vmaddw.xyzw $vf17, $vf0, $vf1w */
        ".word 0x4B928C40\n\t" /* vaddx.xy $vf17, $vf17, $vf18x */
        ".word 0x4B928C59\n\t" /* vmuly.xy $vf17, $vf17, $vf18y */
        ".word 0x4BF1897E\n\t" /* vftoi12.xyzw $vf17, $vf17 */
        "qmfc2.ni $4, $vf17\n\t"
        "paddw $4, $4, $13\n\t"
        "add $2, $2, %0\n\t" /* handwritten instruction */
        "addi $10, $10, -0x1\n\t" /* handwritten instruction */
        "sq $4, 0x0($2)\n\t"
        "bgtz $10, 3b\n\t"
        "addiu $12, $12, 0x2\n\t"
        "4:\n\t"
        "addiu $9, $9, 0x10\n\t"
        "b 1b\n\t"
        "nop\n\t"
        "5:\n\t"
        "lhu $8, 0x12(%2)\n\t"
        "6:\n\t"
        "blez $8, 2f\n\t"
        "nop\n\t"
        "addi $8, $8, -0x1\n\t" /* handwritten instruction */
        "lqc2 $vf1, 0x0($9)\n\t"
        ".word 0x4BE1C1BC\n\t" /* vmulax.xyzw ACC, $vf24, $vf1x */
        ".word 0x4BE1C8BD\n\t" /* vmadday.xyzw ACC, $vf25, $vf1y */
        ".word 0x4BE1D0BE\n\t" /* vmaddaz.xyzw ACC, $vf26, $vf1z */
        ".word 0x4BE1004B\n\t" /* vmaddw.xyzw $vf1, $vf0, $vf1w */
        ".word 0x4BE1097C\n\t" /* vftoi0.xyzw $vf1, $vf1 */
        "qmfc2.ni $2, $vf1\n\t"
        "prot3w $3, $2\n\t"
        "dsll32 $2, $2, 0\n\t"
        "dsll32 $3, $3, 0\n\t"
        "dsra32 $2, $2, 0\n\t"
        "dsra32 $3, $3, 0\n\t"
        "pcpyld $2, $3, $2\n\t"
        "pdivw $2, $14\n\t"
        "pmfhi $13\n\t"
        "pmultw $13, $13, $15\n\t"
        "pmflo $13\n\t"
        "pexcw $13, $13\n\t"
        "lqc2 $vf1, 0x0($11)\n\t"
        ".word 0x4A21033C\n\t" /* vmove.w $vf1, $vf0 */
        ".word 0x4BE1E1BC\n\t" /* vmulax.xyzw ACC, $vf28, $vf1x */
        ".word 0x4BE1E8BD\n\t" /* vmadday.xyzw ACC, $vf29, $vf1y */
        ".word 0x4BE1F0BE\n\t" /* vmaddaz.xyzw ACC, $vf30, $vf1z */
        ".word 0x4BE1044B\n\t" /* vmaddw.xyzw $vf17, $vf0, $vf1w */
        ".word 0x4B928C40\n\t" /* vaddx.xy $vf17, $vf17, $vf18x */
        ".word 0x4B928C59\n\t" /* vmuly.xy $vf17, $vf17, $vf18y */
        ".word 0x4BF1897E\n\t" /* vftoi12.xyzw $vf17, $vf17 */
        "qmfc2.ni $4, $vf17\n\t"
        "paddw $4, $4, $13\n\t"
        "sq $4, 0x0(%0)\n\t"
        "addiu %0, %0, 0x10\n\t"
        "addiu $9, $9, 0x10\n\t"
        "b 6b\n\t"
        "addiu $11, $11, 0x10\n\t"
        "nop\n\t"
        "2:\n\t"
        ".set reorder"
        : "+r"(d)
        : "r"(b), "r"(a), "r"(f), "r"(g), "r"(c), "r"((u8 *)0x70003F00)
        : "$5", "$6", "$7", "$2", "$3", "$4", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "memory");
}

void omd_calc_envmap_uv_002E2B70(u8 *a, u8 *b, s32 c, u8 *s, u8 *d) {
    /* unreferenced operand: only there to reproduce the original's prologue scheduling */
    __asm__("" : : "r"(d));
    ((void (*)(u8 *, u8 *))sceVu0Normalize)(d, *(u8 **)(b + 0x2C));
    ((void (*)(u8 *, u8 *))sceVu0Normalize)(d + 0x10, *(u8 **)(b + 0x2C) + 0x10);
    ((void (*)(u8 *, u8 *))sceVu0Normalize)(d + 0x20, *(u8 **)(b + 0x2C) + 0x20);
    ((void (*)(u8 *, u8 *))sceVu0Normalize)(d + 0x40, s);
    /* c is an unreferenced operand (%3): only there to reproduce the original's saved register.
       The "$16" load of the scratchpad address is never read by the original either. */
    __asm__ volatile(
        ".set noreorder\n\t"
        "lui $16, (0x70003F00 >> 16)\n\t"
        "ori $16, $16, (0x70003F00 & 0xFFFF)\n\t"
        "lqc2 $vf28, 0x0(%0)\n\t"
        "lqc2 $vf29, 0x10(%0)\n\t"
        "lqc2 $vf30, 0x20(%0)\n\t"
        "lui $14, (0xFFFF0000 >> 16)\n\t"
        "dsrl32 $14, $14, 0\n\t"
        "lqc2 $vf18, 0x40(%0)\n\t"
        ".word 0x4BD204AC\n\t" /* vsub.xyz $vf18, $vf0, $vf18 */
        "lui $2, (0x40000000 >> 16)\n\t"
        "lui $3, (0x3F800000 >> 16)\n\t"
        "lui $4, (0x3F000000 >> 16)\n\t"
        "dsll32 $3, $3, 0\n\t"
        "or $2, $3, $2\n\t"
        "pextlw $2, $4, $2\n\t"
        "qmtc2.ni $2, $vf19\n\t"
        "lhu $10, 0x14(%1)\n\t"
        "lw $11, 0x3C(%2)\n\t"
        ".align 3\n\t"
        "1:\n\t"
        "blez $10, 2f\n\t"
        "lh $2, 0x4($11)\n\t"
        "and $2, $2, $14\n\t"
        "lh $3, 0x2($11)\n\t"
        "lh $4, 0x0($11)\n\t"
        "and $4, $4, $14\n\t"
        "dsll32 $3, $3, 0\n\t"
        "or $3, $3, $4\n\t"
        "pcpyld $2, $2, $3\n\t"
        "qmtc2.ni $2, $vf4\n\t"
        ".word 0x4BC4213E\n\t" /* vitof12.xyz $vf4, $vf4 */
        ".word 0x4BE4E1BC\n\t" /* vmulax.xyzw ACC, $vf28, $vf4x */
        ".word 0x4BE4E8BD\n\t" /* vmadday.xyzw ACC, $vf29, $vf4y */
        ".word 0x4BE4F10A\n\t" /* vmaddz.xyzw $vf4, $vf30, $vf4z */
        ".word 0x4BD2216A\n\t" /* vmul.xyz $vf5, $vf4, $vf18 */
        ".word 0x4B052941\n\t" /* vaddy.x $vf5, $vf5, $vf5y */
        ".word 0x4B052942\n\t" /* vaddz.x $vf5, $vf5, $vf5z */
        ".word 0x4B13296A\n\t" /* vmul.x $vf5, $vf5, $vf19 */
        ".word 0x4BC52158\n\t" /* vmulx.xyz $vf5, $vf4, $vf5x */
        ".word 0x4BD2296C\n\t" /* vsub.xyz $vf5, $vf5, $vf18 */
        ".word 0x4BC62B3C\n\t" /* vmove.xyz $vf6, $vf5 */
        ".word 0x4A4599A8\n\t" /* vadd.z $vf6, $vf19, $vf5 */
        ".word 0x4BC631AA\n\t" /* vmul.xyz $vf6, $vf6, $vf6 */
        ".word 0x4B063181\n\t" /* vaddy.x $vf6, $vf6, $vf6y */
        ".word 0x4B063182\n\t" /* vaddz.x $vf6, $vf6, $vf6z */
        ".word 0x4A0603BD\n\t" /* vsqrt Q, $vf6x */
        "vwaitq\n\t"
        ".word 0x4B0001A0\n\t" /* vaddq.x $vf6, $vf0, Q */
        ".word 0x4B1331AA\n\t" /* vmul.x $vf6, $vf6, $vf19 */
        ".word 0x4A6603BC\n\t" /* vdiv Q, $vf0w, $vf6x */
        ".word 0x4A469B3C\n\t" /* vmove.z $vf6, $vf19 */
        "vwaitq\n\t"
        ".word 0x4B80299C\n\t" /* vmulq.xy $vf6, $vf5, Q */
        ".word 0x4B933181\n\t" /* vaddy.xy $vf6, $vf6, $vf19y */
        "sqc2 $vf6, 0x0(%0)\n\t"
        "addiu %0, %0, 0x10\n\t"
        "addi $10, $10, -0x1\n\t"
        "b 1b\n\t"
        "addiu $11, $11, 0x6\n\t"
        ".align 3\n\t"
        "2:\n\t"
        ".set reorder"
        : "+r"(d)
        : "r"(a), "r"(b), "r"(c)
        : "$2", "$3", "$4", "$10", "$11", "$14", "$16", "memory");
}

void omd_light_vertices_specular_002E2CE0(u8 *a, u8 *b, u8 *c, f32 x0, f32 x1) {
    __asm__ volatile(
        ".set noreorder\n\t"
        ".set noat\n\t"
        "addiu $29, $29, -0x60\n\t"
        "daddu $25, %0, $0\n\t"
        "sd $16, 0x10($29)\n\t"
        "daddu $24, %1, $0\n\t"
        "swc1 $f26, 0x50($29)\n\t"
        "swc1 $f25, 0x48($29)\n\t"
        "swc1 $f24, 0x40($29)\n\t"
        "swc1 $f23, 0x38($29)\n\t"
        "swc1 $f22, 0x30($29)\n\t"
        "swc1 $f21, 0x28($29)\n\t"
        "swc1 $f20, 0x20($29)\n\t"
        "lui $1, (0x322BCC77 >> 16)\n\t"
        "ori $1, $1, (0x322BCC77 & 0xFFFF)\n\t"
        "mtc1 $1, $f0\n\t"
        "c.lt.s %3, $f0\n\t"
        ".set noreorder\n\t"
        "nop\n\t"
        "bc1tl 1f\n\t"
        "mov.s %3, $f0\n\t"
        "1:\n\t"
        "lui $1, (0x3F800000 >> 16)\n\t"
        "mtc1 $1, $f0\n\t"
        "c.lt.s $f0, %3\n\t"
        ".set noreorder\n\t"
        "nop\n\t"
        "bc1tl 2f\n\t"
        "mov.s %3, $f0\n\t"
        "2:\n\t"
        "lw $2, 0x20($24)\n\t"
        "lqc2 $vf16, 0x0($2)\n\t"
        "lqc2 $vf17, 0x10($2)\n\t"
        "lqc2 $vf18, 0x20($2)\n\t"
        "lqc2 $vf19, 0x30($2)\n\t"
        "lw $3, 0x24($24)\n\t"
        "lqc2 $vf20, 0x0($3)\n\t"
        "lqc2 $vf21, 0x10($3)\n\t"
        "lqc2 $vf22, 0x20($3)\n\t"
        "lqc2 $vf23, 0x30($3)\n\t"
        "lw $2, 0x28($24)\n\t"
        "lqc2 $vf24, 0x0($2)\n\t"
        "lqc2 $vf25, 0x10($2)\n\t"
        "lqc2 $vf26, 0x20($2)\n\t"
        "lqc2 $vf27, 0x30($2)\n\t"
        "lw $3, 0x2C($24)\n\t"
        "lqc2 $vf28, 0x0($3)\n\t"
        "lqc2 $vf29, 0x10($3)\n\t"
        "lqc2 $vf30, 0x20($3)\n\t"
        "lqc2 $vf31, 0x30($3)\n\t"
        "lw $16, 0x390(%2)\n\t"
        "lw $15, 0x38($24)\n\t"
        "lw $14, 0x3C($24)\n\t"
        "lw $13, 0x394(%2)\n\t"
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
        "lbu $2, 0x4C($24)\n\t"
        "lbu $3, 0x4D($24)\n\t"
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
        "lhu $12, 0x12($25)\n\t"
        "3:\n\t"
        "blez $12, 10f\n\t"
        "nop\n\t"
        "addi $12, $12, -0x1\n\t"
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
        ".word 0x4BE1093C\n\t" /* vitof0.xyzw $vf1, $vf1 */
        ".word 0x4BE1E1BC\n\t" /* vmulax.xyzw ACC, $vf28, $vf1x */
        ".word 0x4BE1E8BD\n\t" /* vmadday.xyzw ACC, $vf29, $vf1y */
        ".word 0x4BE1F0BE\n\t" /* vmaddaz.xyzw ACC, $vf30, $vf1z */
        ".word 0x4BE1F88B\n\t" /* vmaddw.xyzw $vf2, $vf31, $vf1w */
        ".word 0x4BC2C22C\n\t" /* vsub.xyz $vf8, $vf24, $vf2 */
        ".word 0x4BC2CA6C\n\t" /* vsub.xyz $vf9, $vf25, $vf2 */
        ".word 0x4BC2D2AC\n\t" /* vsub.xyz $vf10, $vf26, $vf2 */
        ".word 0x4BC2DAEC\n\t" /* vsub.xyz $vf11, $vf27, $vf2 */
        "sqc2 $vf11, 0x0($29)\n\t"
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
        "sqc2 $vf2, 0x0($13)\n\t"
        "lh %2, 0x4($14)\n\t"
        "lh $7, 0x2($14)\n\t"
        "lh $8, 0x0($14)\n\t"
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
        "sqc2 $vf1, 0x0($16)\n\t"
        "lqc2 $vf11, 0x0($29)\n\t"
        ".word 0x4BCB586A\n\t" /* vmul.xyz $vf1, $vf11, $vf11 */
        ".word 0x4B010841\n\t" /* vaddy.x $vf1, $vf1, $vf1y */
        ".word 0x4B010842\n\t" /* vaddz.x $vf1, $vf1, $vf1z */
        ".word 0x4A0103BD\n\t"
        "vwaitq\n\t"
        ".word 0x4B000060\n\t" /* vaddq.x $vf1, $vf0, Q */
        ".word 0x4A6103BC\n\t" /* vdiv Q, $vf0w, $vf1x */
        "vwaitq\n\t"
        ".word 0x4BC0585C\n\t" /* vmulq.xyz $vf1, $vf11, Q */
        "qmfc2.ni $2, $vf1\n\t"
        "dsrl32 $3, $2, 0\n\t"
        "mtc1 $2, $f20\n\t"
        "mtc1 $3, $f21\n\t"
        ".set noreorder\n\t"
        "mtc1 $0, $f22\n\t"
        ".set noreorder\n\t"
        "lui $2, (0x3F800000 >> 16)\n\t"
        ".set noreorder\n\t"
        "mtc1 $2, $f23\n\t"
        "sub.s $f24, $f22, $f23\n\t"
        ".set noreorder\n\t"
        "abs.s $f25, $f20\n\t"
        "c.lt.s $f25, %3\n\t"
        "bc1f 4f\n\t"
        "nop\n\t"
        "b 6f\n\t"
        "div.s $f20, $f20, %3\n\t"
        "4:\n\t"
        "c.lt.s $f20, $f22\n\t"
        "bc1t 5f\n\t"
        "sub.s $f26, $f23, %3\n\t"
        "sub.s $f20, $f20, %3\n\t"
        "div.s $f20, $f20, $f26\n\t"
        "b 6f\n\t"
        "sub.s $f20, $f23, $f20\n\t"
        "5:\n\t"
        "sub.s $f26, $f24, %3\n\t"
        "sub.s $f20, $f20, %3\n\t"
        "div.s $f20, $f20, $f26\n\t"
        "sub.s $f20, $f23, $f20\n\t"
        "mul.s $f20, $f20, $f24\n\t"
        "6:\n\t"
        "abs.s $f25, $f21\n\t"
        "c.lt.s $f25, %3\n\t"
        "bc1f 7f\n\t"
        "nop\n\t"
        "b 9f\n\t"
        "div.s $f21, $f21, %3\n\t"
        "7:\n\t"
        "c.lt.s $f21, $f22\n\t"
        "bc1t 8f\n\t"
        "sub.s $f26, $f23, %3\n\t"
        "sub.s $f21, $f21, %3\n\t"
        "div.s $f21, $f21, $f26\n\t"
        "b 9f\n\t"
        "sub.s $f21, $f23, $f21\n\t"
        "8:\n\t"
        "sub.s $f26, $f24, %3\n\t"
        "sub.s $f21, $f21, %3\n\t"
        "div.s $f21, $f21, $f26\n\t"
        "sub.s $f21, $f23, $f21\n\t"
        "mul.s $f21, $f21, $f24\n\t"
        "9:\n\t"
        "mul.s $f20, $f20, %4\n\t"
        "mul.s $f21, $f21, %4\n\t"
        "swc1 $f20, 0x10($13)\n\t"
        "swc1 $f21, 0x14($13)\n\t"
        "addiu $15, $15, 0x6\n\t"
        "addiu $13, $13, 0x20\n\t"
        "addiu $14, $14, 0x6\n\t"
        "b 3b\n\t"
        "addiu $16, $16, 0x10\n\t"
        "10:\n\t"
        "ld $16, 0x10($29)\n\t"
        "lwc1 $f26, 0x50($29)\n\t"
        "lwc1 $f25, 0x48($29)\n\t"
        "lwc1 $f24, 0x40($29)\n\t"
        "lwc1 $f23, 0x38($29)\n\t"
        "lwc1 $f22, 0x30($29)\n\t"
        "lwc1 $f21, 0x28($29)\n\t"
        ".set reorder\n\t"
        "lwc1 $f20, 0x20($29)\n\t"
        ".set at\n\t"
        "addiu $29, $29, 0x60\n\t"
        : "+r"(a), "+r"(b), "+r"(c), "+f"(x1)
        : "f"(x0)
        : "$2", "$3", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$24", "$25", "$f0", "memory");
}

void mat4_make_shadow_projection_002E3140(f32 *m, void *v, f32 *p) {
    f32 n[4];
    f32 d, x, y, z;
    sceVu0Normalize((s32)n, (s32)v);
    /* one VU0 block: scale n by 2048.0 (noreorder keeps gas from padding li.s before lqc2) */
    __asm__ volatile(".set noreorder\n\tli.s $f0, 2048.0\n\tlqc2 $vf31, 0x0(%0)\n\tmfc1 $2, $f0\n\tqmtc2.ni $2, $vf30\n\t.word 0x4BFEFFD8 /* vmulx.xyzw $vf31, $vf31, $vf30x */\n\tsqc2 $vf31, 0x0(%0)\n\t.set reorder" : : "r"(n) : "$2", "$f0", "memory");
    d = p[0] * n[0] + p[1] * n[1] + p[2] * n[2] + p[3];
    x = -n[0];
    y = -n[1];
    z = -n[2];
    m[0] = d - p[0] * n[0];
    m[1] = y * p[0];
    m[2] = z * p[0];
    m[3] = -p[0];
    m[4] = x * p[1];
    m[5] = d - n[1] * p[1];
    m[6] = z * p[1];
    m[7] = -p[1];
    m[8] = x * p[2];
    m[9] = y * p[2];
    m[10] = d - n[2] * p[2];
    m[11] = -p[2];
    m[12] = x * p[3];
    m[13] = y * p[3];
    m[14] = z * p[3];
    m[15] = d - p[3];
}

typedef struct {
    u8 pad[0x24];
    void *server;
} Client_002E3298;

extern u8 D_00589240[];
extern u8 D_00488D08[];

s32 rpc80000210_bind_002E3298(void) {
    u32 i;

    sceSifInitRpc(0);
    while (1) {
        if (sceSifBindRpc(D_00589240, 0x80000210, 0) < 0) {
            scePrintf(D_00488D08);
            while (1) {
            }
        }
        if (((Client_002E3298 *)D_00589240)->server != 0) break;
        i = 0x10000;
        while (--i != -1) {
        }
    }
    return 0;
}

s32 rpc80000210_call1_002E3348(s32 a) {
    s32 r = sceSifCallRpc(D_00589240, 1, 1, D_00589280, 0x20, a, 0x20, 0, 0);
    return r;
}

s32 rpc80000210_call2_002E3390(s32 a, s32 b) {
    s32 r;
    *(s32 *)D_00589280 = a;
    r = sceSifCallRpc(D_00589240, 2, 1, D_00589280, 0x20, b, 0x20, 0, 0);
    return r;
}

s32 rpc80000210_call3_002E33D8(s32 a, s32 b) {
    s32 r;
    *(s32 *)D_00589280 = a;
    r = sceSifCallRpc(D_00589240, 3, 1, D_00589280, 0x20, b, 0x20, 0, 0);
    return r;
}

s32 rpc80000210_sync_002E3420(s32 a) {
    switch (a) { case 0: while (sceSifCheckStatRpc(D_00589240));
    return 0;
    case 1: return sceSifCheckStatRpc(D_00589240);
    } return -1;
}

s32 rpc80000210_bind_checked_002E3480(void) {
    s8 *p = (s8 *)D_005892A0;
    if (p[0x10] && p[0x47]) { s32 r = rpc80000210_bind_002E3298();
    return r;
    };
}

s32 rpc80000210_call1_checked_002E34C0(s32 a) {
    s8 *p = (s8 *)D_005892A0;
    if (p[0x10] && p[0x47]) { s32 r = rpc80000210_call1_002E3348(a);
    return r;
    };
}

s32 rpc80000210_call2_checked_002E3500(s32 a, s32 b) {
    s8 *p = (s8 *)D_005892A0;
    if (p[0x10] && p[0x47]) { s32 r = rpc80000210_call2_002E3390(a, b);
    return r;
    };
}

s32 rpc80000210_call3_checked_002E3540(s32 a, s32 b) {
    s8 *p = (s8 *)D_005892A0;
    if (p[0x10] && p[0x47]) { s32 r = rpc80000210_call3_002E33D8(a, b);
    return r;
    };
}

s32 rpc80000210_sync_checked_002E3580(s32 a) {
    s8 *p = (s8 *)D_005892A0;
    if (p[0x10] && p[0x47]) { s32 r = rpc80000210_sync_002E3420(a);
    return r;
    };
}

void call_three_stubs_002E35C0(void) {
    stub_002E3C68();
    stub_002E4F98();
    stub_002E51F0();
}

void vec4_copy_from_20_002E35E8(s32 a, s32 b) {
    sceVu0CopyVector(a, b + 0x20);
}

void vec4_copy_from_10_002E35F0(s32 a, s32 b) {
    sceVu0CopyVector(a, b + 0x10);
}

void vec4_copy_002E35F8(void) {
    sceVu0CopyVector();
}

void mat4_rotate_zxy_002E3600(s32 a0, s32 a1, f32 *a2) {
    sceVu0RotMatrixZ(a0, a1, a2[2]);
    sceVu0RotMatrixX(a0, a0, a2[0]);
    sceVu0RotMatrixY(a0, a0, a2[1]);
}

void mat4_make_rot_trans_002E3650(s32 a, s32 b, s32 c) {
    f32 m[16];
    sceVu0UnitMatrix(m);
    mat4_rotate_zxy_002E3600((s32)m, (s32)m, (f32 *)c);
    sceVu0TransMatrix(a, (s32)m, b);
}

void mat4_look_direction_002E36B0(s32 m0, void *v) {
    f32 *m = (f32 *)m0;
    f32 t0, t1, t2, t4, t5, t6, t8, t9, t10;
    u128 r[4];
    *(V16_00108FF8 *)&r[3] = D_00488D20;
    sceVu0Normalize((s32)&r[2], (s32)v);
    sceVu0OuterProduct((s32)&r[0], (f32 *)&r[3], (f32 *)&r[2]);
    sceVu0OuterProduct((s32)&r[1], (f32 *)&r[2], (f32 *)&r[0]);
    sceVu0Normalize((s32)&r[0], (s32)&r[0]);
    sceVu0Normalize((s32)&r[1], (s32)&r[1]);
    *(u128 *)(m + 12) = 0;
    t0 = ((f32 *)&r[0])[0];
    t1 = ((f32 *)&r[0])[1];
    t2 = ((f32 *)&r[0])[2];
    t4 = ((f32 *)&r[1])[0];
    t5 = ((f32 *)&r[1])[1];
    t6 = ((f32 *)&r[1])[2];
    t8 = ((f32 *)&r[2])[0];
    t9 = ((f32 *)&r[2])[1];
    t10 = ((f32 *)&r[2])[2];
    m[0] = t0;
    m[15] = 1.0f;
    m[1] = t1;
    m[2] = t2;
    m[4] = t4;
    m[5] = t5;
    m[6] = t6;
    m[8] = t8;
    m[9] = t9;
    m[10] = t10;
    m[7] = 0;
    m[11] = 0;
    m[3] = 0;
}

void mat4_make_scale_uniform_002E37A8(f32 *p, f32 x) {
    sceVu0UnitMatrix(p);
    p[10] = x;
    p[5] = x;
    p[0] = x;
}

void mat4_rotate_about_axis_002E37E8(s32 a, f32 x) {
    f32 v[4];
    f32 m[4];
    ((void (*)(f32 *))sceVu0Normalize)(v);
    v[3] = 0;
    sceVu0ScaleVectorXYZ(m, v, x);
    sceVu0AddVector(a, a, m);
}

void vec4_copy_words_002E3850(s32 *arg0, s32 *arg1) {
    s32 i;
    for (i = 3;
    i >= 0;
    i--) { *arg0++ = *arg1++;
    };
}

void spline_hermite_coeffs_002E3880(f32 *p, f32 a, f32 b, f32 c, f32 d) {
    p[3] = a;
    p[2] = c;
    p[1] = a * -3.0f + b * 3.0f - (c + c) - d;
    p[0] = (a + a) - (b + b) + c + d;
}

void spline_catmull_rom_coeffs_002E38D0(f32 *outp, f32 *ptsp, s32 n) {
    s32 i;
    s32 j;
    f32 (*out)[4] = (f32 (*)[4])outp;
    f32 (*pts)[4] = (f32 (*)[4])ptsp;
    for (i = 0; i < n - 1; i++, pts++, out += 4) {
        for (j = 0; j < 4; j++) {
            f32 p0 = pts[0][j];
            f32 p1 = pts[1][j];
            f32 m0;
            f32 m1;
            if (i > 0) {
                m0 = (p1 - pts[-1][j]) * 0.5f;
            } else {
                m0 = p1 - p0;
            }
            m1 = m0;
            if (i < n - 2) {
                m1 = (pts[2][j] - pts[0][j]) * 0.5f;
            }
            spline_hermite_coeffs_002E3880(out[j], p0, p1, m0, m1);
        }
    }
}

/* The empty asm is steering only: it makes the argument copies come first, which gives the original register choice. */
void spline_eval_cubic_002E39E0(f32 *out, f32 *m, f32 t) {
    f32 t2;
    f32 t3;
    __asm__("" : : "r"(out));
    t2 = t * t;
    t3 = t2 * t;
    out[0] = m[0] * t3 + m[1] * t2 + m[2] * t + m[3];
    out[1] = m[4] * t3 + m[5] * t2 + m[6] * t + m[7];
    out[2] = m[8] * t3 + m[9] * t2 + m[10] * t + m[11];
    out[3] = m[12] * t3 + m[13] * t2 + m[14] * t + m[15];
}

s32 ray_circle_intersect_002E3AA0(f32 *a, f32 *b, f32 *c, s32 *cnt, f32 *out, f32 r) {
    f32 z = 0.0f;
    f32 t[4];
    f32 L, cc, B, M, A, disc, s, inv;
    a[3] = z;
    a[2] = z;
    b[3] = z;
    b[2] = z;
    c[3] = z;
    c[2] = z;
    sceVu0SubVector((s32 *)t, (s32)a, (s32)c);
    L = sqrtf(sceVu0InnerProduct(t, t));
    cc = L * L - r * r;
    B = sceVu0InnerProduct(b, t);
    M = sqrtf(sceVu0InnerProduct(b, b));
    A = M * M;
    disc = B * B - cc * A;
    if (z < disc) {
        *cnt = 2;
        inv = 1.0f / A;
        disc = sqrtf(disc);
        out[0] = (-B - disc) * inv;
        out[1] = (-B + disc) * inv;
    } else if (disc < z) {
        *cnt = 0;
    } else {
        *cnt = 1;
        out[0] = -B / A;
    }
    return *cnt != 0;
}

void stub_002E3C68(void) {
}

s32 ray_circle_intersect_xz_002E3C70(f32 *a, f32 *b, f32 *c, s32 *d, f32 *e, f32 f) {
    f32 s0[4];
    f32 s1[4];
    f32 s2[4];
    s0[0] = a[0];
    s0[1] = a[2];
    s1[0] = b[0];
    s1[1] = b[2];
    s2[0] = c[0];
    s2[1] = c[2];
    return ray_circle_intersect_002E3AA0(s0, s1, s2, d, e, f);
}

s32 segment_circle_hit_002E3CD0(f32 *a, f32 *b, f32 *c, f32 r) {
    f32 t[4];
    s32 cnt;

    ray_circle_intersect_002E3AA0(a, b, c, &cnt, t, r);
    if (cnt == 0)
        return 0;
    if (cnt == 1) {
        if (0.0f <= t[0] && t[0] <= 1.0f)
            return 1;
    } else if (cnt == 2) {
        if (0.0f <= t[0] && t[0] <= 1.0f)
            return 1;
        if (0.0f <= t[1] && t[1] <= 1.0f)
            return 1;
    }
    return 0;
}

s32 ray_circle_intersect_xz_002E3C70(f32 *, f32 *, f32 *, s32 *, f32 *, f32);

s32 segment_circle_hit_xz_002E3DB0(f32 *a, f32 *b, f32 *c, f32 r) {
    f32 t[4];
    s32 cnt;

    ray_circle_intersect_xz_002E3C70(a, b, c, &cnt, t, r);
    if (cnt == 0)
        return 0;
    if (cnt == 1) {
        if (0.0f <= t[0] && t[0] <= 1.0f)
            return 1;
    } else if (cnt == 2) {
        if (0.0f <= t[0] && t[0] <= 1.0f)
            return 1;
        if (0.0f <= t[1] && t[1] <= 1.0f)
            return 1;
    }
    return 0;
}

void mat4_copy_002E3E90(s32 a, s32 b) {
    sceVu0Normalize(a, b);
    sceVu0Normalize(a + 0x10, b + 0x10);
    sceVu0Normalize(a + 0x20, b + 0x20);
    sceVu0CopyVector(a + 0x30, b + 0x30);
}

void mat4_transpose_002E3EE0(f32 *d, f32 *s) {
    s32 i, j;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) ((f32 (*)[4])d)[i][j] = ((f32 (*)[4])s)[j][i];
    }
}

void quat_from_matrix_002E3F38(f32 *mat, f32 *quat) {
    f32 q[4];
    f32 m[4][4];
    s32 nxt[3] = { 1, 2, 0 };
    f32 tr;
    f32 s;
    s32 i;
    s32 j;
    s32 k;

    mat4_transpose_002E3EE0((f32 *)m, mat);
    tr = m[0][0] + m[1][1] + m[2][2];
    if (tr > 0.0) {
        s = sqrt(tr + 1.0);
        quat[3] = s * 0.5;
        s = 0.5 / s;
        quat[0] = (m[1][2] - m[2][1]) * s;
        quat[1] = (m[2][0] - m[0][2]) * s;
        quat[2] = (m[0][1] - m[1][0]) * s;
    } else {
        i = 0;
        if (m[1][1] > m[0][0]) {
            i = 1;
        }
        if (m[2][2] > m[i][i]) {
            i = 2;
        }
        j = nxt[i];
        k = nxt[j];
        s = sqrt((m[i][i] - (m[j][j] + m[k][k])) + 1.0);
        q[i] = s * 0.5;
        if (s != 0.0) {
            s = 0.5 / s;
        }
        q[3] = (m[j][k] - m[k][j]) * s;
        q[j] = (m[i][j] + m[j][i]) * s;
        q[k] = (m[i][k] + m[k][i]) * s;
        quat[0] = q[0];
        quat[1] = q[1];
        quat[2] = q[2];
        quat[3] = q[3];
    }
}

void mat4_from_quat_002E42B0(f32 *q, f32 *dst) {
    f32 m[4][4];
    f32 x = q[0];
    f32 y = q[1];
    f32 z = q[2];
    f32 w = q[3];
    f32 x2 = x + x;
    f32 y2 = y + y;
    f32 z2 = z + z;
    f32 xx = x * x2;
    f32 xy = x * y2;
    f32 xz = x * z2;
    f32 yy = y * y2;
    f32 yz = y * z2;
    f32 zz = z * z2;
    f32 wx = w * x2;
    f32 wy = w * y2;
    f32 wz = w * z2;
    
    m[0][0] = 1.0 - (yy + zz);
    m[1][0] = xy - wz;
    m[0][1] = xy + wz;
    m[2][0] = xz + wy;
    m[3][0] = 0.0f;
    m[1][1] = 1.0 - (xx + zz);
    m[0][2] = xz - wy;
    m[2][1] = yz - wx;
    m[1][2] = yz + wx;
    m[3][1] = 0.0f;
    m[2][2] = 1.0 - (xx + yy);
    m[3][3] = 1.0f;
    m[3][2] = 0.0f;
    m[0][3] = 0.0f;
    m[1][3] = 0.0f;
    m[2][3] = 0.0f;
    mat4_transpose_002E3EE0(dst, (f32 *)m);
}

void quat_slerp_002E4428(f32 *a, f32 *b, f32 *dst, f32 t) {
    f32 q[4];
    f32 x = b[0];
    f32 y = b[1];
    f32 z = b[2];
    f32 w = b[3];
    double d;
    double sinom = 0.0;
    double s0;
    double s1;

    d = a[0] * x + a[1] * y + a[2] * z + a[3] * w;
    if (d < sinom) {
        d = sinom - d;
        q[0] = -x;
        q[1] = -y;
        q[2] = -z;
        q[3] = -w;
    } else {
        q[0] = x;
        q[1] = y;
        q[2] = z;
        q[3] = w;
    }
    d = acos(d);
    sinom = sin(d);
    s0 = sin((1.0 - t) * d) / sinom;
    s1 = sin(t * d) / sinom;
    dst[0] = s0 * a[0] + s1 * q[0];
    dst[1] = s0 * a[1] + s1 * q[1];
    dst[2] = s0 * a[2] + s1 * q[2];
    dst[3] = s0 * a[3] + s1 * q[3];
}

f32 angle_lerp_002E46C8(f32 a, f32 b, f32 t) {
    f32 d = b - a;
    if (3.14159274101257324f < d) {
        b -= 6.28318548202514648f;
        d = b - a;
    }
    if (d < -3.14159274101257324f) {
        b += 6.28318548202514648f;
        d = b - a;
    }
    return a + t * d;
}

void vec3_direction_002E4738(s32 arg0, s32 arg1, s32 arg2) {
    sceVu0SubVector((s32 *)arg0, arg2, arg1);
    sceVu0Normalize(arg0, arg0);
}

void mat4_scale_keep_translation_002E4770(f32 *a, f32 *b, f32 x) {
    f32 m[4];
    f32 n[16];
    sceVu0CopyVector(m, b + 12);
    mat4_make_scale_uniform_002E37A8(n, x);
    sceVu0MulMatrix(a, n, b);
    sceVu0CopyVector(a + 12, m);
}

void mat4_apply_scale_002E47E8(void *a, void *b) {
    u8 buf[0x40];
    ((void (*)(u8 *))mat4_make_scale_uniform_002E37A8)(buf);
    sceVu0MulMatrix(a, buf, b);
}

f32 rand_float_range_002E4830(f32 a, f32 b) {
    return a + (b - a) * ((rand() & 0x7FFF) / 32767.0f);
}

void mat4_rotate_then_translate_002E4890(s32 a, s32 b, f32 *c) {
    mat4_rotate_zxy_002E3600(a, a, c);
    sceVu0TransMatrix(a, a, b);
}

void mat4_make_look_at_002E48D0(s32 a, s32 b, s32 c) {
    u8 m[0x10];
    sceVu0SubVector((s32 *)m, c, b);
    mat4_look_direction_002E36B0(a, m);
    sceVu0TransMatrix(a, a, b);
}

void mat4_make_orbit_look_at_002E4928(u8 *m, u8 *b, s32 c, f32 z) {
    f32 v[4];
    f32 w[4];
    sceVu0UnitMatrix(m);
    mat4_rotate_zxy_002E3600((s32)m, (s32)m, (f32 *)c);
    v[2] = z;
    v[3] = 1.0f;
    v[0] = 0;
    v[1] = 0;
    sceVu0ApplyMatrix(v, m, v);
    sceVu0AddVector((s32)v, (s32)v, (f32 *)b);
    sceVu0SubVector((s32 *)w, (s32)b, (s32)v);
    mat4_look_direction_002E36B0((s32)m, w);
    sceVu0TransMatrix((s32)m, (s32)m, (s32)v);
}

void mat4_premul_rot_00320648_002E49E8(s32 a, f32 x) {
    u8 m[0x40];
    sceVu0UnitMatrix(m);
    sceVu0RotMatrixX((s32)m, (s32)m, x);
    sceVu0MulMatrix((void *)a, (void *)a, m);
}

void mat4_premul_rot_003206F0_002E4A40(s32 a, f32 x) {
    u8 m[0x40];
    sceVu0UnitMatrix(m);
    sceVu0RotMatrixY((s32)m, (s32)m, x);
    sceVu0MulMatrix((void *)a, (void *)a, m);
}

void mat4_premul_rot_003205A0_002E4A98(s32 a, f32 x) {
    u8 m[0x40];
    sceVu0UnitMatrix(m);
    sceVu0RotMatrixZ((s32)m, (s32)m, x);
    sceVu0MulMatrix((void *)a, (void *)a, m);
}

void mat4_premul_rot_vec_002E4AF0(s32 a, f32 *v) {
    mat4_premul_rot_003206F0_002E4A40(a, v[1]);
    mat4_premul_rot_00320648_002E49E8(a, v[0]);
    mat4_premul_rot_003205A0_002E4A98(a, v[2]);
}

void angle_wrap_002E4B38(f32 *p) {
    if (*p < -3.14159274101257324f) *p += 6.28318548202514648f;
    if (3.14159274101257324f < *p) *p += -6.28318548202514648f;
}

void vec3_angle_wrap_002E4BA0(f32 *v) {
    if (v[0] < -3.1415927f) {
        v[0] += 6.2831855f;
    }
    if (v[0] > 3.1415927f) {
        v[0] += -6.2831855f;
    }
    if (v[1] < -3.1415927f) {
        v[1] += 6.2831855f;
    }
    if (v[1] > 3.1415927f) {
        v[1] += -6.2831855f;
    }
    if (v[2] < -3.1415927f) {
        v[2] += 6.2831855f;
    }
    if (v[2] > 3.1415927f) {
        v[2] += -6.2831855f;
    }
}

void vec4_swap_002E4CA0(s32 a, s32 b) {
    u8 buf[16];
    sceVu0CopyVector(buf, a);
    sceVu0CopyVector(a, b);
    sceVu0CopyVector(b, buf);
}

f32 float_clamp_ptr_002E4CF0(f32 *p, f32 lo, f32 hi) {
    f32 f = *p;
    if (f < lo) { *p = lo;
    f = lo;
    } if (hi < f) { *p = hi;
    f = hi;
    } return f;
}

void vec_rotate_axis_002E4D28(s32 a, s32 b, s32 c, f32 x) {
    f32 m[4];
    sceVu0SubVector((s32 *)m, c, b);
    sceVu0ScaleVectorXYZ(m, m, x);
    sceVu0AddVector(a, b, m);
}

f32 vec3_length_002E4D90(void *v) {
    return sqrtf(sceVu0InnerProduct(v, v));
}

f32 vec3_distance_002E4DE8(s32 a, s32 b) {
    s32 t[4];
    sceVu0SubVector(t, b, a);
    return sqrtf(sceVu0InnerProduct(t, t));
}

f32 vec3_distance_xz_002E4E48(void *a, void *b) {
    f32 t[4];
    f32 u[4];
    f32 v[4];
    sceVu0CopyVector(u, a);
    sceVu0CopyVector(v, b);
    u[1] = 0.0f;
    v[1] = 0.0f;
    sceVu0SubVector((s32 *)t, (s32)v, (s32)u);
    return sqrtf(sceVu0InnerProduct(t, t));
}

typedef union { u128 q; u64 d[2]; u32 w[4]; } Tag_002E4EF0;

void dma_send_chain_end_tag_002E4EF0(Tag_002E4EF0 *p, s32 n, s32 sync) {
    s32 chan;
    u32 mask = 0x80000000;

    if (--n > 0) {
        p->q = (u128)0;
        if ((u32)p <= 0x6FFFFFFF) mask = 0;
        p->w[0] = n | 0x70000000;
        sceGsSyncPath(0, 0);
        chan = sceDmaGetChan(2);
        FlushCache(0);
        sceDmaSend(chan, (s32)p | mask);
        if (!sync) return;
        sceGsSyncPath(0, 0);
    }
}

void stub_002E4F98(void) {
}

void effs_parse_header_002E4FA0(s32 *a0, s32 *a1) {
    s32 i;
    a0[0] = 0;
    a0[1] = (s32)a1;
    if (a1[0] == D_00488D40 && a1[1] == 1) { for (i = 0;
    i < 3;
    i++) { s32 p = (s32)a1 + a1[2 + i * 2];
    switch (i) { case 0: a0[2] = p;
    break;
    case 1: a0[4] = p;
    break;
    case 2: a0[3] = p;
    break;
    } } };
}

typedef struct { void (*f)(u8 *); s32 x4; s32 n; s32 v[16]; } E_002E5030;
typedef struct { s32 v; s32 x4; } P_002E5030;
extern E_002E5030 D_0046B2B0[];

void effs_dispatch_event_002E5030(u8 *a, struct S12_002E50C8 *q) {
    E_002E5030 *e = &D_0046B2B0[q->a];
    P_002E5030 *p = (P_002E5030 *)(*(u8 **)(a + 0xC)) + q->b;
    s32 i;

    if (e->n == q->c) {
        for (i = 0; i < e->n; i++) {
            if (e->v[i] != p[i].v) return;
        }
        if (e->f) e->f((u8 *)p);
    }
}

s32 effs_step_frame_002E50C8(u8 *a) {
    struct S12_002E50C8 *s = *(struct S12_002E50C8 **)(a + 8);
    struct S12_002E50C8 *q;
    s32 i;
    if (s->a == *(s32 *)a) { q = (struct S12_002E50C8 *)(*(u8 **)(a + 0x10) + s->b * 12);
    for (i = 0;
    i < s->c;
    i++, q++) { effs_dispatch_event_002E5030(a, q);
    } *(struct S12_002E50C8 **)(a + 8) += 1;
    } if (*(s32 *)a == *(s32 *)(*(u8 **)(a + 4) + 0x20)) return 1;
    *(s32 *)a += 1;
    return 0;
}

s32 effs_step_frames_002E5188(u8 *a, s32 n) {
    s32 i;
    for (i = 0; i < n; i++) { s32 r = effs_step_frame_002E50C8(a);
    if (r) return r;
    } return 0;
}

void stub_002E51F0(void) {
}

void stub_002E51F8(void) {
}

void stub_002E5200(void) {
}

void stub_002E5208(void) {
}

void stub_002E5210(void) {
}

void stub_002E5218(void) {
}

void stub_002E5220(void) {
}

void stub_002E5228(void) {
}

void stub_002E5230(void) {
}

void stub_002E5238(void) {
}

void stub_002E5240(void) {
}

void stub_002E5248(void) {
}

void stub_002E5250(void) {
}

void stub_002E5258(void) {
}

void stub_002E5260(void) {
}

s32 return_zero_002E5268(void) {
    return 0;
}

s32 return_zero_002E5270(void) {
    return 0;
}

void komem_init_002E5478(s32, s32);
void kobreak_alloc_buffers_002E56C8(void);
void kobreak_start_002E5278(void) {
    D_0046B3A0 = 0;
    D_0046B3A8 = 0x80;
    D_0046B3A4 = 0x78;
    btl_set_flag_36c44a_001D6538(1);
    kobreak_init_dma_002E5448();
    komem_init_002E5478(0x1B00000, 0x300000);
    kobreak_alloc_buffers_002E56C8();
    D_005AA458 = task_add_group96_002BA658((s32)kobreak_frame_002E53E0, 0, 0, 0);
}

void stub_002E52F0(void) {
}

void kobreak_watch_002E52F8(void) {
    D_0046B3A4--;
    D_0046B3A0++;
    if (btl_is_cmd_state_flag_001BE3F8() && D_0046B3A0 >= 0x3D) { sys_set_flag_00497989_001008C8(1);
    sys_set_flag_0049798A_001008F0(1);
    sys_set_flag_0049798C_00100940(1);
    D_0046B3A8 -= 4;
    if (D_0046B3A8 < 0) D_0046B3A8 = 0;
    } if (D_0046B3A4 >= 0) return;
    if (D_0046B3A8) return;
    sys_set_flag_0049798B_00100918(1);
    screen_effect_start_type1_00121D30(0);
    btl_set_flag_36c44a_001D6538(0);
    stub_002E57C8();
    ef_stop_common_keyed_0029C438();
    task_remove_group96_002BA730(D_005AA458);
}

void kobreak_frame_002E53E0(void) {
    kobreak_save_zbuffer_002E80F0(D_005AA454);
    kobreak_update_draw_002E57D0();
    kobreak_restore_zbuffer_002E81C0(D_005AA454);
    if (!btl_is_cmd_state_flag_001BE3F8() || D_0046B3A0 < 0x3D) kobreak_fill_z_rect_002E84A0(-1);
}

void kobreak_init_dma_002E5448(void) {
    s32 *p = (s32 *)sceDmaGetChan(2);
    s32 v = *p;
    D_005AA45C = (s32)p;
    *p = v | 0x40;
}

extern N_002E55C8 *D_005AA464;
void komem_init_002E5478(s32 addr, s32 size) {
    N_002E55C8 *n = (N_002E55C8 *)addr;
    D_005AA460 = n;
    D_005AA464 = n;
    n->tag = 0x46;
    n->size = (size >> 4) - 1;
    n->p4 = D_00488D80;
    n->prev = 0;
    n->next = 0;
}

extern u8 D_00488D88[];

u8 *komem_alloc_002E54C0(s32 bytes, void *name) {
    N_002E55C8 *n;
    s32 units = (bytes + 0xF) >> 4;
    u8 *r = 0;
    units++;
    n = D_005AA460;
    while (n) {
        if (n->tag == 0x46 && (s32)n->size >= units - 1) {
            if (units < (s32)n->size) {
                N_002E55C8 *m = n + units;
                m->tag = 0x46;
                m->size = n->size - units;
                m->next = n->next;
                m->p4 = n->p4;
                m->prev = n;
                if (m->next) m->next->prev = m;
                n->next = m;
                n->size = units - 1;
                n->p4 = name;
                n->tag = 0x55;
            } else {
                n->tag = 0x55;
                n->p4 = name;
            }
            r = (u8 *)(n + 1);
            break;
        }
        n = n->next;
    }
    if (!r) printf(D_00488D88, units - 1);
    return r;
}

void komem_free_002E55C8(u8 *a) {
    N_002E55C8 *n = D_005AA460;
    while (n) { if (n == ((N_002E55C8 *)(a - 0x10))) { N_002E55C8 *x;
    ((N_002E55C8 *)(a - 0x10))->tag = 0x46;
    n->p4 = D_00488D80;
    x = n->next;
    if (x && x->tag == 0x46) { ((N_002E55C8 *)(a - 0x10))->size = ((N_002E55C8 *)(a - 0x10))->size + (x->size + 1);
    if ((n->next = n->next->next) != 0) n->next->prev = n;
    } x = n->prev;
    if (x && x->tag == 0x46) { x->size = x->size + (n->size + 1);
    n->prev->next = n->next;
    if (n->next) n->next->prev = n->prev;
    } return;
    } n = n->next;
    };
}

typedef struct { f32 x, y, z, w; } V_002E5D18;
typedef struct N_002E5D18 { s32 count; struct N_002E5D18 *prev; struct N_002E5D18 *next; u8 padC[0x64]; V_002E5D18 *verts; } N_002E5D18;

extern s32 D_0046B3B0;
extern s32 D_0046B3E0;
extern s32 D_0046B3E4;
extern N_002E5D18 *D_005AA46C;
extern u8 D_00488DC0[];
extern u8 D_00488DD0[];
extern u8 D_00488DE0[];
extern u8 D_00488DE8[];
u8 *komem_alloc_002E54C0(s32, void *);

void kobreak_alloc_buffers_002E56C8(void) {
    N_002E5D18 *p;
    V_002E5D18 *v;

    D_0046B3B0 = 0;
    D_0046B3E0 = 0;
    D_0046B3E4 = 0;
    D_005AA478 = (s32)komem_alloc_002E54C0(0x9C000, D_00488DC0);
    D_005AA454 = (s32)komem_alloc_002E54C0(0x9C000, D_00488DD0);
    D_005AA468 = (T_2E68D0 *)komem_alloc_002E54C0(0xA0, D_00488DE0);
    D_0046B3B0++;
    ((N_002E5D18 *)D_005AA468)->count = 4;
    v = (V_002E5D18 *)komem_alloc_002E54C0(0x40, D_00488DE8);
    p = (N_002E5D18 *)D_005AA468;
    p->prev = 0;
    p->next = 0;
    v[0].x = -1024.0f;
    v[0].y = -1024.0f;
    D_005AA46C = p;
    v[1].x = -1024.0f;
    v[1].y = 1024.0f;
    v[2].x = 1024.0f;
    v[2].y = 1024.0f;
    v[3].x = 1024.0f;
    p->verts = v;
    v[3].y = -1024.0f;
}

void stub_002E57C8(void) {
}

typedef union { s64 d[2]; s32 w[4]; } U_002E57D0;
typedef struct { f32 a[4]; f32 b[4]; } E_002E57D0;
typedef struct { f32 x, y, z, w; } V_002E57D0;

extern s32 D_0046B3AC;
extern s32 D_0046B3E0;
extern s32 D_0046B3E4;
extern u8 D_0046B3C0[];
extern f32 D_0046B3D0[];
extern E_002E57D0 *D_005AA470;
extern u8 D_00488DF0[];
f32 rand_float_signed_002BBBA0(f32);
f32 sinf(f32);
f32 cosf(f32);
u8 *komem_alloc_002E54C0(s32, void *);
void kobreak_split_polygons_002E5D18(E_002E57D0 *);
void kobreak_build_shard_meshes_002E6070(void);

void kobreak_restore_frame_002E8028(s32);
void kobreak_clear_screen_002E8288(void);
void kobreak_draw_screen_copy_002E6B58(void);
s32 func_002E83F8(void);
void kobreak_draw_fade_rect_002E6DB0(s32, void *);
void kobreak_move_shards_002E69C0(s32);
void kobreak_draw_shards_002E78A0(void);
void kobreak_draw_crack_lines_002E6FA8(f32);

void kobreak_update_draw_002E57D0(void) {
    U_002E57D0 a;
    union { U_002E57D0 u; f32 f[4]; } b;
    s32 step;
    s32 i;
    f32 one;

    memset_lib((s32)&b, 0, 0x10);
    b.u.w[3] = D_0046B3A8;
    a = b.u;
    step = sys_get_frame_step_count_0011D4C8();
    step = step < 2 ? step : 1;
    switch (D_0046B3E0) {
    case 0:
        D_005AA470 = komem_alloc_002E54C0(D_0046B3AC << 5, D_00488DF0);
        for (i = 0; i < D_0046B3AC; i++) {
            f32 r0 = rand_float_signed_002BBBA0(3.14159265f);
            f32 r1 = rand_float_signed_002BBBA0(3.14159265f);
            { V_002E57D0 *p = (V_002E57D0 *)(i * 32 + (s32)D_005AA470); p->x = sinf(r0) * 1500.0f; }
            { V_002E57D0 *p = (V_002E57D0 *)(i * 32 + (s32)D_005AA470); p->y = cosf(r0) * 1500.0f; }
            { V_002E57D0 *p = (V_002E57D0 *)(i * 32 + (s32)D_005AA470 + 16); p->x = sinf(r1) * 1500.0f; }
            { V_002E57D0 *p = (V_002E57D0 *)(i * 32 + (s32)D_005AA470 + 16); p->y = cosf(r1) * 1500.0f; }
            kobreak_split_polygons_002E5D18(&D_005AA470[i]);
        }
        one = 1.0f;
        kobreak_build_shard_meshes_002E6070();
        D_0046B3E4 = 0;
        if (rand_float_signed_002BBBA0(one) < 0.0f) b.f[0] = -1.0f; else b.f[0] = 1.0f;
        if (rand_float_signed_002BBBA0(1.0f) < 0.0f) b.f[1] = -1.0f; else b.f[1] = 1.0f;
        {
            f32 *d = D_0046B3D0;
            d[0] = b.f[0] * 0.1f;
            d[1] = b.f[1] * 0.1f;
        }
        ((void (*)(s32, s32))kobreak_save_frame_002E7F50)(0, 0);
        kobreak_restore_frame_002E8028(D_005AA478);
        kobreak_clear_screen_002E8288();
        kobreak_draw_screen_copy_002E6B58();
        sys_set_flag_00497989_001008C8(0);
        sys_set_flag_0049798A_001008F0(0);
        sys_set_flag_0049798C_00100940(0);
        sys_set_flag_0049798B_00100918(0);
        func_002E83F8();
        D_0046B3E0++;
        break;
    case 1:
        kobreak_draw_fade_rect_002E6DB0(0x44, &a);
        kobreak_restore_frame_002E8028(D_005AA478);
        kobreak_clear_screen_002E8288();
        kobreak_tilt_shards_002E68D0(D_0046B3E4 - 10);
        kobreak_move_shards_002E69C0(0);
        kobreak_draw_shards_002E78A0();
        kobreak_draw_crack_lines_002E6FA8((f32)D_0046B3E4 / 20.0f * 2.0f);
        func_002E83F8();
        D_0046B3E4 += step;
        ((void (*)(u8 *, u8 *, f32 *))sceVu0AddVector)(D_0046B3C0, D_0046B3C0, D_0046B3D0);
        if (D_0046B3E4 >= 0x15) {
            ((s32 (*)(s32))screen_effect_start_type1_00121D30)(0x40);
            D_0046B3E4 = 0;
            D_0046B3E0++;
        }
        break;
    case 2:
        kobreak_draw_fade_rect_002E6DB0(0x44, &a);
        kobreak_restore_frame_002E8028(D_005AA478);
        kobreak_clear_screen_002E8288();
        kobreak_tilt_shards_002E68D0(D_0046B3E4);
        kobreak_move_shards_002E69C0(0);
        kobreak_draw_shards_002E78A0();
        kobreak_draw_crack_lines_002E6FA8(2.0f);
        func_002E83F8();
        ((void (*)(u8 *, u8 *, f32 *))sceVu0AddVector)(D_0046B3C0, D_0046B3C0, D_0046B3D0);
        D_0046B3E4 += step;
        if (D_0046B3E4 > 10) {
            D_0046B3E4 = 0;
            D_0046B3E0++;
        }
        break;
    case 3:
        kobreak_draw_fade_rect_002E6DB0(0x44, &a);
        kobreak_restore_frame_002E8028(D_005AA478);
        kobreak_clear_screen_002E8288();
        kobreak_move_shards_002E69C0(D_0046B3E4);
        kobreak_draw_shards_002E78A0();
        func_002E83F8();
        D_0046B3E4 += step;
        break;
    }
}

typedef struct { f32 x, y, z, w; } V_002E5C40;

s32 kobreak_segment_line_intersect_002E5C40(V_002E5C40 *a, V_002E5C40 *b, V_002E5C40 *out) {
    V_002E5C40 d1;
    V_002E5C40 d2;
    f32 cross;
    f32 t;

    d1.x = a[1].x - a[0].x;
    d1.y = a[1].y - a[0].y;
    d2.x = b[1].x - b[0].x;
    d2.y = b[1].y - b[0].y;
    cross = d1.x * d2.y - d1.y * d2.x;
    if (cross == 0.0f) {
        return 0;
    }
    t = ((a[0].y - b[0].y) * d2.x - (a[0].x - b[0].x) * d2.y) / cross;
    if (t <= 0.0f || 1.0f <= t) {
        return 0;
    }
    out->x = a[0].x + d1.x * t;
    out->y = a[0].y + d1.y * t;
    return 1;
}


extern s32 D_0046B3B0;
extern N_002E5D18 *D_005AA46C;
extern u8 D_00488DE8[];
extern u8 D_00488DF8[];
u8 *komem_alloc_002E54C0(s32, void *);
s32 kobreak_segment_line_intersect_002E5C40();

void kobreak_split_polygons_002E5D18(E_002E57D0 *e) {
    N_002E5D18 *p = (N_002E5D18 *)D_005AA468;
    s32 n = D_0046B3B0;

    for (n--; n != -1; n--) {
        V_002E5D18 out;
        V_002E5D18 line[2];
        V_002E5D18 a[64];
        V_002E5D18 b[64];
        s32 cnt = 0;
        s32 flag = 0;
        s32 nb = 0;
        s32 na = 1;
        s32 i;

        line[1].x = p->verts[0].x;
        line[1].y = p->verts[0].y;
        a[0].x = line[1].x;
        a[0].y = line[1].y;
        for (i = 1; i <= p->count; i++) {
            V_002E5D18 *v;

            line[0].x = line[1].x;
            line[0].y = line[1].y;
            { s32 j = (i == p->count) ? 0 : i; v = (V_002E5D18 *)(j * 16 + (s32)p->verts); }
            line[1].x = v->x;
            line[1].y = v->y;
            if (kobreak_segment_line_intersect_002E5C40(line, e, &out)) {
                a[na].x = out.x;
                a[na].y = out.y;
                na++;
                b[nb].x = out.x;
                b[nb].y = out.y;
                nb++;
                if (flag) {
                    a[na].x = line[1].x;
                    a[na].y = line[1].y;
                    na++;
                } else {
                    b[nb].x = line[1].x;
                    b[nb].y = line[1].y;
                    nb++;
                }
                flag ^= 1;
                cnt++;
            } else {
                if (!flag) {
                    a[na].x = line[1].x;
                    a[na].y = line[1].y;
                    na++;
                } else {
                    b[nb].x = line[1].x;
                    b[nb].y = line[1].y;
                    nb++;
                }
            }
        }
        if (cnt >= 2) {
            N_002E5D18 *m;

            na--;
            komem_free_002E55C8((u8 *)p->verts);
            p->verts = (V_002E5D18 *)komem_alloc_002E54C0(na * 16, D_00488DE8);
            p->count = na;
            for (i = 0; i < na; i++) {
                p->verts[i].x = a[i].x;
                p->verts[i].y = a[i].y;
            }
            m = (N_002E5D18 *)komem_alloc_002E54C0(0xA0, D_00488DF8);
            D_0046B3B0++;
            D_005AA46C->next = m;
            m->next = NULL;
            m->prev = D_005AA46C;
            D_005AA46C = m;
            m->verts = (V_002E5D18 *)komem_alloc_002E54C0(nb * 16, D_00488DE8);
            m->count = nb;
            for (i = 0; i < nb; i++) {
                m->verts[i].x = b[i].x;
                m->verts[i].y = b[i].y;
            }
        }
        p = p->next;
    }
}

typedef struct { s32 u, v; } UV_002E6070;
typedef struct N_002E6070 {
    s32 count; s32 pad4; struct N_002E6070 *next; u16 xC; u16 xE; f32 x10; f32 x14; u8 pad18[8];
    f32 x20; f32 x24; f32 x28; u8 pad2C[4]; f32 x30; f32 x34; f32 x38; f32 x3C; u8 pad40[8]; s32 x48; u8 pad4C[0x24];
    f32 (*x70)[4]; f32 (*x74)[4]; f32 (*x78)[4]; f32 (*x7C)[4]; f32 (*x80)[4]; f32 (*x84)[4];
    UV_002E6070 *x88; UV_002E6070 *x8C; UV_002E6070 *x90;
} N_002E6070;
extern u8 D_00488E00[];
extern u8 *komem_alloc_002E54C0(s32, void *);

void kobreak_build_shard_meshes_002E6070(void) {
    N_002E6070 *n;
    f32 a[4];
    f32 b[4];
    f32 c[4];
    f32 d[4];
    s32 i, j, k, nx;
    for (n = (N_002E6070 *)D_005AA468; n != NULL; n = n->next) {
        n->xC = 0;
        n->xE = 0;
        n->x10 = 0;
        n->x14 = 0;
        i = 0;
        n->x7C = (f32 (*)[4])komem_alloc_002E54C0(n->count * 0x130, D_00488E00);
        n->x80 = n->x7C + n->count;
        n->x84 = n->x80 + n->count;
        n->x74 = n->x84 + n->count * 6;
        n->x78 = n->x74 + n->count;
        n->x88 = (UV_002E6070 *)(n->x78 + n->count * 6);
        n->x8C = n->x88 + n->count;
        n->x90 = n->x8C + n->count;
        for (; i < n->count; i++) {
            n->x88[i].u = ((s32)(n->x70[i][0] * 256.0f * (1.0f / 1024.0f)) + 0x100) << 4;
            n->x88[i].v = ((s32)(n->x70[i][1] * 208.0f * (1.0f / 1024.0f)) + 0xD0) << 4;
        }
        for (i = 0; i < n->count; i++) {
            n->x10 += n->x70[i][0];
            n->x14 += n->x70[i][1];
        }
        n->x10 /= n->count;
        n->x14 /= n->count;
        for (i = 0; i < n->count; i++) {
            n->x70[i][0] -= (s32)n->x10;
            n->x70[i][1] -= (s32)n->x14;
            n->x70[i][2] = 0;
            n->x7C[i][1] = 0;
            n->x7C[i][2] = 1.0f;
            n->x7C[i][0] = 0;
            n->x74[i][0] = n->x70[i][0];
            n->x8C[i].u = n->x88[i].u;
            n->x74[i][1] = n->x70[i][1];
            n->x74[i][2] = 2.0f;
            n->x8C[i].v = n->x88[i].v;
            n->x80[i][1] = 0;
            n->x80[i][2] = -1.0f;
            n->x80[i][0] = 0;
        }
        j = 0;
        for (i = 0; i < n->count; i++) {
            a[0] = n->x70[i][0];
            nx = i + 1;
            a[1] = n->x70[i][1];
            a[2] = n->x70[i][2];
            b[0] = n->x74[i][0];
            k = j;
            b[1] = n->x74[i][1];
            if (i + 1 == n->count) nx = 0;
            b[2] = n->x74[i][2];
            c[0] = n->x70[nx][0];
            c[1] = n->x70[nx][1];
            c[2] = n->x70[nx][2];
            sceVu0SubVector((s32 *)a, (s32)b, (s32)a);
            sceVu0SubVector((s32 *)c, (s32)b, (s32)c);
            sceVu0OuterProduct((s32)d, a, c);
            sceVu0Normalize((s32)d, (s32)d);
            n->x90[j].u = n->x88[i].u;
            n->x84[j][0] = d[0];
            n->x84[j][1] = d[1];
            n->x84[j][2] = d[2];
            n->x78[j][0] = n->x70[i][0];
            n->x78[j][1] = n->x70[i][1];
            n->x78[j][2] = n->x70[i][2];
            n->x84[j][0] = n->x84[k][0];
            n->x90[j].v = n->x88[i].v;
            n->x84[j][1] = n->x84[k][1];
            n->x84[j][2] = n->x84[k][2];
            j++;
            n->x78[j][0] = n->x74[i][0];
            n->x78[j][1] = n->x74[i][1];
            n->x78[j][2] = n->x74[i][2];
            n->x90[j].u = n->x8C[i].u;
            n->x84[j][0] = n->x84[k][0];
            n->x90[j].v = n->x8C[i].v;
            n->x84[j][1] = n->x84[k][1];
            n->x84[j][2] = n->x84[k][2];
            j++;
            n->x78[j][0] = n->x70[nx][0];
            n->x78[j][1] = n->x70[nx][1];
            n->x78[j][2] = n->x70[nx][2];
            n->x84[j][0] = n->x84[k][0];
            n->x84[j][1] = n->x84[k][1];
            n->x84[j][2] = n->x84[k][2];
            n->x90[j].u = n->x88[nx].u;
            n->x90[j].v = n->x88[nx].v;
            j++;
            n->x78[j][0] = n->x70[nx][0];
            n->x78[j][1] = n->x70[nx][1];
            n->x78[j][2] = n->x70[nx][2];
            n->x84[j][0] = n->x84[k][0];
            n->x90[j].u = n->x88[nx].u;
            n->x84[j][1] = n->x84[k][1];
            n->x90[j].v = n->x88[nx].v;
            n->x84[j][2] = n->x84[k][2];
            j++;
            n->x78[j][0] = n->x74[i][0];
            n->x90[j].u = n->x8C[i].u;
            n->x78[j][1] = n->x74[i][1];
            n->x78[j][2] = n->x74[i][2];
            n->x90[j].v = n->x8C[i].v;
            n->x84[j][0] = n->x84[k][0];
            n->x84[j][1] = n->x84[k][1];
            n->x84[j][2] = n->x84[k][2];
            j++;
            n->x78[j][0] = n->x74[nx][0];
            n->x78[j][1] = n->x74[nx][1];
            n->x78[j][2] = n->x74[nx][2];
            n->x84[j][0] = n->x84[k][0];
            n->x84[j][1] = n->x84[k][1];
            n->x84[j][2] = n->x84[k][2];
            n->x90[j].u = n->x8C[nx].u;
            n->x90[j].v = n->x8C[nx].v;
            j++;
        }
        n->x30 = n->x10;
        n->x34 = n->x14;
        n->x38 = 512.0f;
        n->x3C = 1.0f;
        n->x20 = 0;
        n->x24 = 0;
        n->x28 = 0;
        n->x48 = 0;
    }
}

s32 kobreak_release_shard_002E6768(u8 *e, s32 b) {
    f32 v = (f32)b;
    f32 t = v * 0.45f * v * 1000.4f;
    if (*(f32 *)(e + 0x10) * *(f32 *)(e + 0x10) + *(f32 *)(e + 0x14) * *(f32 *)(e + 0x14) < t * t) {
        *(u16 *)(e + 0xC) |= 2;
        *(f32 *)(e + 0x50) = *(f32 *)(e + 0x10);
        *(f32 *)(e + 0x54) = *(f32 *)(e + 0x14);
        *(f32 *)(e + 0x58) = -50.0f;
        *(f32 *)(e + 0x40) = rand_float_signed_002BBBA0(0.2f);
        *(f32 *)(e + 0x44) = rand_float_signed_002BBBA0(0.1f);
        sceVu0Normalize((s32)(e + 0x50), (s32)(e + 0x50));
        sceVu0ScaleVector(e + 0x60, e + 0x50, -0.3f);
        *(f32 *)(e + 0x60) *= 0.5f;
        *(f32 *)(e + 0x64) += rand_float_002BBBE8(2.0f) + 2.0f;
        sceVu0ScaleVector(e + 0x50, e + 0x50, 30.0f);
        *(f32 *)(e + 0x50) *= 0.5f;
        *(f32 *)(e + 0x54) -= 25.0f;
    }
    return *(u16 *)(e + 0xC);
}

void kobreak_tilt_shards_002E68D0(s32 a) {
    T_2E68D0 *n = D_005AA468;
    f32 r;
    if (sys_get_frame_step_count_0011D4C8() == 0) return;
    r = (f32)(10 - a) / 10.0f * 1024.0f;
    for (; n != NULL; n = n->next) {
        if (n->flags & 1) continue;
        if (!(r * r <= n->x10 * n->x10 + n->x14 * n->x14)) continue;
        n->x20 = rand_float_signed_002BBBA0(0.2f);
        n->x24 = rand_float_signed_002BBBA0(0.2f);
        n->flags |= 1;
    }
}

void kobreak_move_shards_002E69C0(s32 a) {
    u8 *e = (u8 *)D_005AA468;

    if (sys_get_frame_step_count_0011D4C8() == 0) return;
    for (; e != NULL; e = *(u8 **)(e + 8)) {
        if (*(u16 *)(e + 0xC) & 2) continue;
        kobreak_release_shard_002E6768(e, a);
    }
    for (e = (u8 *)D_005AA468; e != NULL; e = *(u8 **)(e + 8)) {
        f32 *r;

        if (!(*(u16 *)(e + 0xC) & 2)) continue;
        r = (f32 *)(e + 0x20);
        sceVu0AddVector((s32)r, (s32)r, (f32 *)(e + 0x40));
        sceVu0AddVector((s32)(e + 0x30), (s32)(e + 0x30), (f32 *)(e + 0x50));
        sceVu0AddVector((s32)(e + 0x50), (s32)(e + 0x50), (f32 *)(e + 0x60));
        if (*(f32 *)(e + 0x20) < -3.14159265f) *(f32 *)(e + 0x20) += 6.2831853f;
        if (3.14159265f < *(f32 *)(e + 0x20)) *(f32 *)(e + 0x20) -= 6.2831853f;
        if (*(f32 *)(e + 0x24) < -3.14159265f) *(f32 *)(e + 0x24) += 6.2831853f;
        if (3.14159265f < *(f32 *)(e + 0x24)) *(f32 *)(e + 0x24) -= 6.2831853f;
        if (*(f32 *)(e + 0x28) < -3.14159265f) *(f32 *)(e + 0x28) += 6.2831853f;
        if (3.14159265f < *(f32 *)(e + 0x28)) *(f32 *)(e + 0x28) -= 6.2831853f;
        (*(u16 *)(e + 0xE))++;
    }
}

typedef union { u128 q; u64 d[2]; s32 w[4]; } Q_002E6B58;
typedef struct { u64 a, b; } Col_002E6B58;
extern const Col_002E6B58 D_00488E10;
void kobreak_draw_screen_copy_002E6B58(void) {
    s32 w = 0x2000;
    s32 h = 0x1A00;
    s32 x = 0x7000;
    s32 y = 0x7300;
    u64 tex = gs_get_buffer_address_002E0F18(3, 1);
    ((Q_002E6B58 *)0x1F00000)[0].q = 0;
    ((Q_002E6B58 *)0x1F00000)[1].d[0] = 0x1000000000008007;
    tex |= 0x20000;
    ((Q_002E6B58 *)0x1F00000)[1].d[1] = 0xE;
    ((Q_002E6B58 *)0x1F00000)[2].d[0] = tex | ((u64)0xCC82 << 19);
    ((Q_002E6B58 *)0x1F00000)[2].d[1] = 7;
    ((Q_002E6B58 *)0x1F00000)[3].d[0] = 0x65;
    ((Q_002E6B58 *)0x1F00000)[3].d[1] = 0x14;
    ((Q_002E6B58 *)0x1F00000)[4].d[0] = 0x31001;
    ((Q_002E6B58 *)0x1F00000)[4].d[1] = 0x48;
    ((Q_002E6B58 *)0x1F00000)[5].d[0] = 0x44;
    ((Q_002E6B58 *)0x1F00000)[5].d[1] = 0x43;
    ((Q_002E6B58 *)0x1F00000)[6].d[1] = 0x4B;
    ((Q_002E6B58 *)0x1F00000)[6].d[0] = 0;
    ((Q_002E6B58 *)0x1F00000)[7].d[0] = 0x8000008080;
    ((Q_002E6B58 *)0x1F00000)[7].d[1] = 0x3B;
    ((Q_002E6B58 *)0x1F00000)[8].d[0] = 5;
    ((Q_002E6B58 *)0x1F00000)[8].d[1] = 9;
    {
        s32 a[4] = { x - 0x10, y - 0x10, 0, 0 };
        s32 b[4] = { x + w, y + h, 0, 0 };
        s32 u[4] = { 0, 0, 0, 0 };
        s32 v[4] = { w, h, 0, 0 };
        Col_002E6B58 col = D_00488E10;
        ((Q_002E6B58 *)0x1F00000)[9].d[0] = 0x31AB400000008002;
        ((Q_002E6B58 *)0x1F00000)[9].d[1] = 0x431;
        ((Q_002E6B58 *)0x1F00000)[10].q = *(u128 *)&col;
        ((Q_002E6B58 *)0x1F00000)[11].q = *(u128 *)u;
        ((Q_002E6B58 *)0x1F00000)[12].q = *(u128 *)a;
        ((Q_002E6B58 *)0x1F00000)[13].q = *(u128 *)&col;
        ((Q_002E6B58 *)0x1F00000)[14].q = *(u128 *)v;
        ((Q_002E6B58 *)0x1F00000)[15].q = *(u128 *)b;
        ((Q_002E6B58 *)0x1F00000)[0].w[0] = 0x7000000F;
        FlushCache(0);
        sceDmaSend(D_005AA45C, 0x1F00000);
        sceDmaSync(D_005AA45C, 0, 0);
    }
}
__asm__(".balign 8");

typedef union { u128 q; u64 d[2]; s32 w[4]; } Q_002E6DB0;

void kobreak_draw_fade_rect_002E6DB0(s32 alpha, void *col) {
    s32 x = 0x7000;
    s32 y = 0x7300;
    ((Q_002E6DB0 *)0x1F00000)[0].q = 0;
    ((Q_002E6DB0 *)0x1F00000)[1].d[0] = 0x1000000000008002;
    ((Q_002E6DB0 *)0x1F00000)[1].d[1] = 0xE;
    ((Q_002E6DB0 *)0x1F00000)[2].d[0] = 0x31001;
    ((Q_002E6DB0 *)0x1F00000)[2].d[1] = 0x48;
    ((Q_002E6DB0 *)0x1F00000)[3].d[0] = alpha;
    ((Q_002E6DB0 *)0x1F00000)[3].d[1] = 0x43;
    {
    s32 a[4] = { x, y, 0, 0 };
    s32 b[4] = { x + 0x2000, y + 0x1A00, 0, 0 };
    ((Q_002E6DB0 *)0x1F00000)[4].d[0] = 0x2123400000008002;
    ((Q_002E6DB0 *)0x1F00000)[4].d[1] = 0x41;
    ((Q_002E6DB0 *)0x1F00000)[5].q = *(u128 *)col;
    ((Q_002E6DB0 *)0x1F00000)[6].q = *(u128 *)a;
    ((Q_002E6DB0 *)0x1F00000)[7].q = *(u128 *)col;
    ((Q_002E6DB0 *)0x1F00000)[8].q = *(u128 *)b;
    ((Q_002E6DB0 *)0x1F00000)[0].w[0] = 0x70000008;
    FlushCache(0);
    sceDmaSend(D_005AA45C, 0x1F00000);
    sceDmaSync(D_005AA45C, 0, 0);
    }
}

void kobreak_emit_line_vertices_002E6EF0(u8 *d, u8 *s, u8 *c, s32 n) {
    __asm__ volatile(
        ".set noreorder\n\t"
        "ori $2, $0, 0x8000\n\t"
        "ctc2.ni $2, $vi1\n\t"
        "addiu $9, $0, 0x0\n\t"
        ".word 0x4A58033C\n\t" /* vmove.z $vf24, $vf0 */
        ".word 0x4A59033C\n\t" /* vmove.z $vf25, $vf0 */
        "daddu $10, %3, $0\n\t"
        "1:\n\t"
        "lqc2 $vf8, 0x0(%1)\n\t"
        "lqc2 $vf28, 0x0(%2)\n\t"
        ".word 0x4BE821BC\n\t" /* vmulax.xyzw ACC, $vf4, $vf8x */
        ".word 0x4BE828BD\n\t" /* vmadday.xyzw ACC, $vf5, $vf8y */
        ".word 0x4BE830BE\n\t" /* vmaddaz.xyzw ACC, $vf6, $vf8z */
        ".word 0x4BE03B0B\n\t" /* vmaddw.xyzw $vf12, $vf7, $vf0w */
        ".word 0x4BEC03BC\n\t" /* vdiv Q, $vf0w, $vf12w */
        "vwaitq\n\t"
        ".word 0x4BC0631C\n\t" /* vmulq.xyz $vf12, $vf12, Q */
        ".word 0x4BED617D\n\t" /* vftoi4.xyzw $vf13, $vf12 */
        "vnop\n\t"
        "vnop\n\t"
        "ctc2.ni $0, $vi16\n\t"
        ".word 0x4BBE602C\n\t" /* vsub.xyw $vf0, $vf12, $vf30 */
        ".word 0x4B8CE82C\n\t" /* vsub.xy $vf0, $vf29, $vf12 */
        "vnop\n\t"
        "vnop\n\t"
        "vnop\n\t"
        "vnop\n\t"
        "sll $9, $9, 1\n\t"
        "andi $9, $9, 0x6\n\t"
        "cfc2.ni $2, $vi16\n\t"
        ".set noreorder\n\t"
        "andi $2, $2, 0xC0\n\t"
        "beqz $2, 2f\n\t"
        "nop\n\t"
        "ori $9, $9, 0x1\n\t"
        "2:\n\t"
        "beqz $9, 3f\n\t"
        "nop\n\t"
        ".word 0x4A2D0BFD\n\t" /* vmfir.w $vf13, $vi1 */
        "3:\n\t"
        "sqc2 $vf28, 0x0(%0)\n\t"
        "sqc2 $vf13, 0x10(%0)\n\t"
        "addi %0, %0, 0x20\n\t"
        "addi %1, %1, 0x10\n\t"
        "addi %2, %2, 0x10\n\t"
        "addi $10, $10, -0x1\n\t"
        "bne $0, $10, 1b\n\t"
        "nop\n\t"
        ".set reorder"
        : "+r"(d), "+r"(s), "+r"(c)
        : "r"(n)
        : "$2", "$9", "$10", "memory");
}

#ifdef M2CTX
typedef struct { f32 a[4]; f32 b[4]; } E_002E57D0_002E6FA8;
extern E_002E57D0_002E6FA8 *D_005AA470;
extern s32 D_0046B3AC;
void kobreak_emit_line_vertices_002E6EF0(u8 *, u8 *, u8 *, s32);
#endif

typedef union { struct { u64 a[12]; } q; s32 c[6][4]; } C_002E6FA8;
typedef union { u64 d[2]; u32 w[4]; u128 q; } G_002E6FA8;
extern const Q16 D_00488E40;
extern const Q16 D_00488E20;
extern const Q16 D_00488E30;
extern const C_002E6FA8 D_00488E50;
extern f32 D_0046B3B4;
extern f32 D_0046B3B8;

static inline void gsad_002E6FA8(G_002E6FA8 *q, u64 data, u64 reg) {
    q->d[0] = data;
    q->d[1] = reg;
}

void kobreak_draw_crack_lines_002E6FA8(f32 t) {
    f32 m[4][4];
    f32 proj[4][4];
    Q16 v190 = D_00488E20;
    Q16 v1A0 = D_00488E30;
    G_002E6FA8 *p = (G_002E6FA8 *)op_spr_alloc(0x1000);
    f32 pa[4];
    f32 pb[4];
    f32 dir[4];
    Q16 vE0 = D_00488E40;
    f32 v[6][4];
    s32 col0[4];
    s32 col1[4];
    C_002E6FA8 col = D_00488E50;
    s32 i;
    s32 k;
    s32 j;
    s32 cnt;
    s32 sign;
    f32 sf;
    f32 f;
    f32 t1;

    ((void (*)(void *))sceVu0UnitMatrix)(m);
    m[0][0] = D_0046B3B4;
    m[1][1] = D_0046B3B8;
    ((void (*)(f32 *, f32, f32, f32, f32, f32, f32, f32, f32, f32))sceVu0ViewScreenMatrix)((f32 *)proj, 1024.0f, 1.0f, 1.0f, 2048.0f, 2048.0f, 1.0f, 65535.0f, 1.0f, 600.0f);
    ((void (*)(void *, void *, void *))sceVu0MulMatrix)(m, proj, m);
    __asm__ volatile("lqc2 $vf30, 0x0(%0)\n\tlqc2 $vf29, 0x0(%1)" : : "r"(&v1A0), "r"(&v190));
    if (1.0f < t) {
        col.c[3][3] = (s32)((f32)col.c[3][3] * (1.0f - (t - 1.0f)));
        if (col.c[3][3] > 0x80) col.c[3][3] = 0x80;
        t = 1.0f;
    }
    for (i = 0; i < D_0046B3AC; i++) {
        pa[0] = D_005AA470[i].a[0];
        pa[1] = D_005AA470[i].a[1];
        pa[2] = 512.0f;
        pb[0] = D_005AA470[i].b[0];
        pb[1] = D_005AA470[i].b[1];
        pb[2] = 512.0f;
        ((void (*)(void *, void *, void *))sceVu0SubVector)(pa, pb, pa);
        ((void (*)(void *, void *, void *))sceVu0OuterProduct)(dir, pa, &vE0);
        ((void (*)(void *, void *))sceVu0Normalize)(dir, dir);
        __asm__ volatile(
            "lqc2 $vf4, 0x0(%0)\n\t"
            "lqc2 $vf5, 0x10(%0)\n\t"
            "lqc2 $vf6, 0x20(%0)\n\t"
            "lqc2 $vf7, 0x30(%0)"
            : : "r"(m));
        p->q = 0;
        gsad_002E6FA8(&p[1], 0x1000000000008002UL, 0xE);
        gsad_002E6FA8(&p[2], 0x31000, 0x48);
        gsad_002E6FA8(&p[3], 0x48, 0x43);
        cnt = 4;
        sign = 1;
        for (k = 0; k < 2; k++) {
            sf = (f32)sign;
            p[cnt].d[0] = ((u64)0x21264000 << 32) | 0x8004;
            p[cnt].d[1] = 0x41;
            cnt++;
            for (j = 0; j < 2; j++) {
                f = (f32)j * 80.0f * sf;
                if (t < 1.0f) {
                    v[0][0] = D_005AA470[i].a[0] + dir[0] * f;
                    v[0][1] = D_005AA470[i].a[1] + dir[1] * f;
                    v[0][2] = 512.0f;
                    v[1][0] = v[0][0] + pa[0] * t;
                    v[1][1] = v[0][1] + pa[1] * t;
                    v[1][2] = 512.0f;
                } else {
                    v[0][0] = D_005AA470[i].a[0] + dir[0] * f;
                    v[0][1] = D_005AA470[i].a[1] + dir[1] * f;
                    v[0][2] = 512.0f;
                    v[1][0] = v[0][0] + pa[0];
                    v[1][1] = v[0][1] + pa[1];
                    v[1][2] = 512.0f;
                    v[0][0] += pa[0] * (t - 1.0f);
                    v[0][1] += pa[1] * (t - 1.0f);
                }
                ((void (*)(void *, void *))sceVu0CopyVector)(col0, col.c[3 + j]);
                ((void (*)(void *, void *))sceVu0CopyVector)(col1, col.c[3 + j]);
                kobreak_emit_line_vertices_002E6EF0((u8 *)&p[cnt], (u8 *)v, (u8 *)col0, 2);
                cnt += 4;
            }
            sign = -(f32)sign;
        }
        if (t < 1.0f) {
            t1 = t + 0.01f;
            sign = 1;
            for (k = 0; k < 2; k++) {
                sf = (f32)sign;
                p[cnt].d[0] = ((u64)0x21264000 << 32) | 0x8004;
            p[cnt].d[1] = 0x41;
                cnt++;
                for (j = 0; j < 2; j++) {
                    f32 g = (f32)j * 80.0f * sf;
                    v[0][0] = D_005AA470[i].a[0] + dir[0] * g;
                    v[0][1] = D_005AA470[i].a[1] + dir[1] * g;
                    v[0][2] = 512.0f;
                    v[0][0] += pa[0] * t;
                    v[0][1] += pa[1] * t;
                    v[1][0] = v[0][0] + pa[0] * t1;
                    v[1][1] = v[0][1] + pa[1] * t1;
                    v[1][2] = 512.0f;
                    ((void (*)(void *, void *))sceVu0CopyVector)(col0, col.c[3 + j]);
                    ((void (*)(void *, void *))sceVu0CopyVector)(col1, col.c[j]);
                    kobreak_emit_line_vertices_002E6EF0((u8 *)&p[cnt], (u8 *)v, (u8 *)col0, 2);
                    cnt += 4;
                }
                sign = -(f32)sign;
            }
        }
        p->w[0] = (cnt - 1) | 0x70000000;
        ((void (*)(s32, s32))sceDmaSend)(D_005AA45C, (s32)p | 0x80000000);
        ((s32 (*)(s32, s32, s32))sceDmaSync)(D_005AA45C, 0, 0);
    }
    op_spr_free(0x1000);
}

void kobreak_emit_shard_textured_002E7668(u8 *d, u8 *s, u8 *st, u8 *nm, s32 n) {
    __asm__ volatile(
        ".set noreorder\n\t"
        "ori $2, $0, 0x8000\n\t"
        "ctc2.ni $2, $vi1\n\t"
        "addiu $9, $0, 0x0\n\t"
        "daddu $10, %4, $0\n\t"
        "1:\n\t"
        "lqc2 $vf8, 0x0(%1)\n\t"
        "lqc2 $vf10, 0x0(%3)\n\t"
        "lw $13, 0x0(%2)\n\t"
        "lw $14, 0x4(%2)\n\t"
        "pextlw $13, $14, $13\n\t"
        "qmtc2.ni $13, $vf9\n\t"
        ".word 0x4BE821BC\n\t" /* vmulax.xyzw ACC, $vf4, $vf8x */
        ".word 0x4BE828BD\n\t" /* vmadday.xyzw ACC, $vf5, $vf8y */
        ".word 0x4BE830BE\n\t" /* vmaddaz.xyzw ACC, $vf6, $vf8z */
        ".word 0x4BE03B0B\n\t" /* vmaddw.xyzw $vf12, $vf7, $vf0w */
        ".word 0x4BEAA1BC\n\t" /* vmulax.xyzw ACC, $vf20, $vf10x */
        ".word 0x4BEAA8BD\n\t" /* vmadday.xyzw ACC, $vf21, $vf10y */
        ".word 0x4BEAB28A\n\t" /* vmaddz.xyzw $vf10, $vf22, $vf10z */
        ".word 0x4BEC03BC\n\t" /* vdiv Q, $vf0w, $vf12w */
        ".word 0x4BE052AB\n\t" /* vmax.xyzw $vf10, $vf10, $vf0 */
        ".word 0x4BEAE6DA\n\t" /* vmulz.xyzw $vf27, $vf28, $vf10z */
        ".word 0x4BFBD97C\n\t" /* vftoi0.xyzw $vf27, $vf27 */
        "vwaitq\n\t"
        ".word 0x4BC0631C\n\t" /* vmulq.xyz $vf12, $vf12, Q */
        ".word 0x4BED617D\n\t" /* vftoi4.xyzw $vf13, $vf12 */
        "ctc2.ni $0, $vi16\n\t"
        ".word 0x4BBE602C\n\t" /* vsub.xyw $vf0, $vf12, $vf30 */
        ".word 0x4B8CE82C\n\t" /* vsub.xy $vf0, $vf29, $vf12 */
        "vnop\n\t"
        "vnop\n\t"
        "vnop\n\t"
        "vnop\n\t"
        "sll $9, $9, 1\n\t"
        "andi $9, $9, 0x6\n\t"
        "cfc2.ni $2, $vi16\n\t"
        ".set noreorder\n\t"
        "andi $2, $2, 0xC0\n\t"
        "beqz $2, 2f\n\t"
        "nop\n\t"
        "ori $9, $9, 0x1\n\t"
        "2:\n\t"
        "beqz $9, 3f\n\t"
        "nop\n\t"
        ".word 0x4A2D0BFD\n\t" /* vmfir.w $vf13, $vi1 */
        "3:\n\t"
        ".word 0x4A40502C\n\t" /* vsub.z $vf0, $vf10, $vf0 */
        "vnop\n\t"
        "vnop\n\t"
        "vnop\n\t"
        "vnop\n\t"
        "cfc2.ni $2, $vi17\n\t"
        ".set noreorder\n\t"
        "andi $2, $2, 0x2\n\t"
        "beqz $2, 4f\n\t"
        "nop\n\t"
        "nop\n\t"
        ".word 0x4A2D0BFD\n\t" /* vmfir.w $vf13, $vi1 */
        "4:\n\t"
        "sqc2 $vf27, 0x0(%0)\n\t"
        "sqc2 $vf9, 0x10(%0)\n\t"
        "sqc2 $vf13, 0x20(%0)\n\t"
        "addi %0, %0, 0x30\n\t"
        "addi %1, %1, 0x10\n\t"
        "addi %2, %2, 0x8\n\t"
        "addi %3, %3, 0x10\n\t"
        "addi $10, $10, -0x1\n\t"
        "bne $0, $10, 1b\n\t"
        "nop\n\t"
        ".set reorder"
        : "+r"(d), "+r"(s), "+r"(st), "+r"(nm)
        : "r"(n)
        : "$2", "$9", "$10", "$13", "$14", "memory");
}

void kobreak_emit_shard_flat_002E7768(u8 *d, u8 *s, u8 *nm, s32 n) {
    __asm__ volatile(
        ".set noreorder\n\t"
        "ori $2, $0, 0x8000\n\t"
        "ctc2.ni $2, $vi1\n\t"
        "addiu $9, $0, 0x0\n\t"
        "daddu $10, %3, $0\n\t"
        "1:\n\t"
        "lqc2 $vf8, 0x0(%1)\n\t"
        "lqc2 $vf10, 0x0(%2)\n\t"
        ".word 0x4BE821BC\n\t" /* vmulax.xyzw ACC, $vf4, $vf8x */
        ".word 0x4BE828BD\n\t" /* vmadday.xyzw ACC, $vf5, $vf8y */
        ".word 0x4BE830BE\n\t" /* vmaddaz.xyzw ACC, $vf6, $vf8z */
        ".word 0x4BE03B0B\n\t" /* vmaddw.xyzw $vf12, $vf7, $vf0w */
        ".word 0x4BEAA1BC\n\t" /* vmulax.xyzw ACC, $vf20, $vf10x */
        ".word 0x4BEAA8BD\n\t" /* vmadday.xyzw ACC, $vf21, $vf10y */
        ".word 0x4BEAB28A\n\t" /* vmaddz.xyzw $vf10, $vf22, $vf10z */
        ".word 0x4BEC03BC\n\t" /* vdiv Q, $vf0w, $vf12w */
        "vwaitq\n\t"
        ".word 0x4BC0631C\n\t" /* vmulq.xyz $vf12, $vf12, Q */
        ".word 0x4BED617D\n\t" /* vftoi4.xyzw $vf13, $vf12 */
        ".word 0x4BFB42EC\n\t" /* vsub.xyzw $vf11, $vf8, $vf27 */
        ".word 0x4BCB5DEA\n\t" /* vmul.xyz $vf23, $vf11, $vf11 */
        ".word 0x4B17BDC1\n\t" /* vaddy.x $vf23, $vf23, $vf23y */
        ".word 0x4B17BDC2\n\t" /* vaddz.x $vf23, $vf23, $vf23z */
        ".word 0x4A7703BE\n\t" /* vrsqrt Q, $vf0w, $vf23x */
        "vwaitq\n\t"
        ".word 0x4BC05ADC\n\t" /* vmulq.xyz $vf11, $vf11, Q */
        ".word 0x4BCB55EA\n\t" /* vmul.xyz $vf23, $vf10, $vf11 */
        ".word 0x4B17BDC1\n\t" /* vaddy.x $vf23, $vf23, $vf23y */
        ".word 0x4B17BDC2\n\t" /* vaddz.x $vf23, $vf23, $vf23z */
        ".word 0x4B17BDE8\n\t" /* vadd.x $vf23, $vf23, $vf23 */
        ".word 0x4BD75618\n\t" /* vmulx.xyz $vf24, $vf10, $vf23x */
        ".word 0x4BCBC62C\n\t" /* vsub.xyz $vf24, $vf24, $vf11 */
        ".word 0x4BF871BC\n\t" /* vmulax.xyzw ACC, $vf14, $vf24x */
        ".word 0x4BF878BD\n\t" /* vmadday.xyzw ACC, $vf15, $vf24y */
        ".word 0x4BF8860A\n\t" /* vmaddz.xyzw $vf24, $vf16, $vf24z */
        ".word 0x4BE0C62B\n\t" /* vmax.xyzw $vf24, $vf24, $vf0 */
        ".word 0x4BF8E6DA\n\t" /* vmulz.xyzw $vf27, $vf28, $vf24z */
        ".word 0x4BFBD97C\n\t" /* vftoi0.xyzw $vf27, $vf27 */
        ".word 0x4BE052AB\n\t" /* vmax.xyzw $vf10, $vf10, $vf0 */
        "ctc2.ni $0, $vi16\n\t"
        ".word 0x4BBE602C\n\t" /* vsub.xyw $vf0, $vf12, $vf30 */
        ".word 0x4B8CE82C\n\t" /* vsub.xy $vf0, $vf29, $vf12 */
        "vnop\n\t"
        "vnop\n\t"
        "vnop\n\t"
        "vnop\n\t"
        "sll $9, $9, 1\n\t"
        "andi $9, $9, 0x6\n\t"
        "cfc2.ni $2, $vi16\n\t"
        ".set noreorder\n\t"
        "andi $2, $2, 0xC0\n\t"
        "beqz $2, 2f\n\t"
        "nop\n\t"
        "ori $9, $9, 0x1\n\t"
        "2:\n\t"
        "beqz $9, 3f\n\t"
        "nop\n\t"
        ".word 0x4A2D0BFD\n\t" /* vmfir.w $vf13, $vi1 */
        "3:\n\t"
        ".word 0x4A40502C\n\t" /* vsub.z $vf0, $vf10, $vf0 */
        "vnop\n\t"
        "vnop\n\t"
        "vnop\n\t"
        "vnop\n\t"
        "cfc2.ni $2, $vi17\n\t"
        ".set noreorder\n\t"
        "andi $2, $2, 0x2\n\t"
        "beqz $2, 4f\n\t"
        "nop\n\t"
        "nop\n\t"
        ".word 0x4A2D0BFD\n\t" /* vmfir.w $vf13, $vi1 */
        "4:\n\t"
        "vnop\n\t"
        "vnop\n\t"
        "sqc2 $vf27, 0x0(%0)\n\t"
        "sqc2 $vf13, 0x10(%0)\n\t"
        "addi %0, %0, 0x20\n\t"
        "addi %1, %1, 0x10\n\t"
        "addi %2, %2, 0x10\n\t"
        "addi $10, $10, -0x1\n\t"
        "bne $0, $10, 1b\n\t"
        "nop\n\t"
        ".set reorder"
        : "+r"(d), "+r"(s), "+r"(nm)
        : "r"(n)
        : "$2", "$9", "$10", "memory");
}

extern const Q16 D_00488E20;
extern const Q16 D_00488E30;
extern const Q16 D_00488EB0;
extern const Q16 D_00488EC0;
extern u8 D_0046B3C0[];
extern f32 D_0046B3B4;
extern f32 D_0046B3B8;
void kobreak_emit_shard_textured_002E7668(u8 *, u8 *, u8 *, u8 *, s32);
void kobreak_emit_shard_flat_002E7768(u8 *, u8 *, u8 *, s32);

typedef struct N_002E78A0 {
    s32 count;
    s32 pad4;
    struct N_002E78A0 *next;
    u16 flags;
    u8 padE[0x12];
    f32 rot[4];
    f32 pos[4];
    u8 pad40[0x30];
    u8 *v[3];
    u8 *nm[3];
    u8 *st[3];
} N_002E78A0;

typedef union { u64 d[2]; u32 w[4]; u128 q; } G_002E78A0;

static inline void gsad_002E78A0(G_002E78A0 *q, u64 data, u64 reg) {
    q->d[0] = data;
    q->d[1] = reg;
}

void kobreak_draw_shards_002E78A0(void) {
    f32 m[4][4];
    f32 unused[4][4];
    f32 proj[4][4];
    f32 rotm[4][4];
    f32 inv[4][4];
    f32 cam[4][4];
    Q16 v190 = D_00488E20;
    Q16 v1A0 = D_00488E30;
    Q16 v1B0 = D_00488EB0;
    Q16 v1C0 = D_00488EC0;
    f32 v1D0[4];
    f32 v1E0[4];
    N_002E78A0 *n;
    G_002E78A0 *p;
    s32 i;

    memset_lib((s32)v1D0, 0, 0x10);
    v1D0[3] = 1.01f;
    n = (N_002E78A0 *)D_005AA468;
    p = (G_002E78A0 *)op_spr_alloc(0x1000);
    ((void (*)(f32 *, f32, f32, f32, f32, f32, f32, f32, f32, f32))sceVu0ViewScreenMatrix)((f32 *)proj, 1024.0f, 1.0f, 1.0f, 2048.0f, 2048.0f, 1.0f, 65535.0f, 1.0f, 1000.0f);
    if (((f32 *)D_0046B3C0)[0] < -3.14159265f) ((f32 *)D_0046B3C0)[0] = -3.14159265f;
    if (((f32 *)D_0046B3C0)[1] < -3.14159265f) ((f32 *)D_0046B3C0)[1] = -3.14159265f;
    if (((f32 *)D_0046B3C0)[2] < -3.14159265f) ((f32 *)D_0046B3C0)[2] = -3.14159265f;
    if (3.14159265f < ((f32 *)D_0046B3C0)[0]) ((f32 *)D_0046B3C0)[0] = 3.14159265f;
    if (3.14159265f < ((f32 *)D_0046B3C0)[1]) ((f32 *)D_0046B3C0)[1] = 3.14159265f;
    if (3.14159265f < ((f32 *)D_0046B3C0)[2]) ((f32 *)D_0046B3C0)[2] = 3.14159265f;
    ((void (*)(void *))sceVu0UnitMatrix)(cam);
    ((void (*)(void *, void *, void *))sceVu0RotMatrix)(cam, cam, D_0046B3C0);
    i = gs_get_buffer_address_002E0F18(3, 1);
    p->q = 0;
    gsad_002E78A0(&p[1], 0x1000000000008005UL, 0xE);
    gsad_002E78A0(&p[2], 0x80808080UL, 1);
    gsad_002E78A0(&p[3], 0x48, 0x43);
    gsad_002E78A0(&p[4], 0x5000C, 0x48);
    gsad_002E78A0(&p[5], (i | 0x24120000) | ((u64)0x9000 << 18), 7);
    gsad_002E78A0(&p[6], 0x60, 0x15);
    p->w[0] = 0x70000006;
    ((void (*)(s32, s32))sceDmaSend)(D_005AA45C, (s32)p | 0x80000000);
    ((void (*)(s32, s32, s32))sceDmaSync)(D_005AA45C, 0, 0);
    for (; n != 0; n = n->next) {
        ((void (*)(void *))sceVu0UnitMatrix)(m);
        m[0][0] = D_0046B3B4;
        m[1][1] = D_0046B3B8;
        ((void (*)(void *, void *, void *))sceVu0RotMatrix)(m, m, n->rot);
        m[3][0] = n->pos[0] * D_0046B3B4;
        m[3][1] = n->pos[1] * D_0046B3B8;
        m[3][2] = n->pos[2];
        ((void (*)(void *, void *))sceVu0InversMatrix)(inv, m);
        ((void (*)(void *, void *, void *))sceVu0MulMatrix)(m, proj, m);
        ((void (*)(void *))sceVu0UnitMatrix)(rotm);
        ((void (*)(void *, void *, void *))sceVu0RotMatrix)(rotm, rotm, n->rot);
        ((void (*)(void *, void *, void *))sceVu0ApplyMatrix)(v1E0, inv, v1D0);
        __asm__ volatile(
            "lqc2 $vf4, 0x0(%0)\n\t"
            "lqc2 $vf5, 0x10(%0)\n\t"
            "lqc2 $vf6, 0x20(%0)\n\t"
            "lqc2 $vf7, 0x30(%0)\n\t"
            "lqc2 $vf20, 0x0(%1)\n\t"
            "lqc2 $vf21, 0x10(%1)\n\t"
            "lqc2 $vf22, 0x20(%1)\n\t"
            "lqc2 $vf14, 0x0(%2)\n\t"
            "lqc2 $vf15, 0x10(%2)\n\t"
            "lqc2 $vf16, 0x20(%2)"
            : : "r"(m), "r"(rotm), "r"(cam));
        __asm__ volatile(
            "lqc2 $vf30, 0x0(%0)\n\t"
            "lqc2 $vf29, 0x0(%1)\n\t"
            "lqc2 $vf28, 0x0(%2)\n\t"
            "lqc2 $vf27, 0x0(%3)"
            : : "r"(&v1A0), "r"(&v190), "r"(&v1B0), "r"(v1E0));
        p->q = 0;
        gsad_002E78A0(&p[1], (n->count | 0x8000) | ((u64)0xC62B << 46), 0x431);
        kobreak_emit_shard_textured_002E7668((u8 *)&p[2], n->v[0], n->st[0], n->nm[0], n->count);
        i = n->count * 3 + 2;
        gsad_002E78A0(&p[i], (n->count | 0x8000) | ((u64)0xC62B << 46), 0x431);
        i++;
        kobreak_emit_shard_textured_002E7668((u8 *)&p[i], n->v[1], n->st[1], n->nm[1], n->count);
        i += n->count * 3;
        gsad_002E78A0(&p[i], (n->count * 6 | 0x8000) | ((u64)0xC627 << 46), 0x431);
        i++;
        kobreak_emit_shard_textured_002E7668((u8 *)&p[i], n->v[2], n->st[2], n->nm[2], n->count * 6);
        i += n->count * 18;
        if (n->flags & 1) {
            __asm__ volatile("lqc2 $vf28, 0x0(%0)" : : "r"(&v1C0));
            p[i].d[0] = (n->count | 0x8000) | ((u64)0x849B << 46);
    p[i].d[1] = 0x41;
            i++;
            kobreak_emit_shard_flat_002E7768((u8 *)&p[i], n->v[0], n->nm[0], n->count);
            i += n->count * 2;
            gsad_002E78A0(&p[i], (n->count | 0x8000) | ((u64)0x849B << 46), 0x41);
            i++;
            kobreak_emit_shard_flat_002E7768((u8 *)&p[i], n->v[1], n->nm[1], n->count);
            i += n->count * 2;
            gsad_002E78A0(&p[i], (n->count * 6 | 0x8000) | ((u64)0x8497 << 46), 0x41);
            i++;
            kobreak_emit_shard_flat_002E7768((u8 *)&p[i], n->v[2], n->nm[2], n->count * 6);
            i += n->count * 12;
        }
        p->w[0] = (i - 1) | 0x70000000;
        ((void (*)(s32, s32))sceDmaSend)(D_005AA45C, (s32)p | 0x80000000);
        ((void (*)(s32, s32, s32))sceDmaSync)(D_005AA45C, 0, 0);
    }
    op_spr_free(0x1000);
}

void kobreak_set_dma_tte_002E7EE8(void) {
    *(s32 *)sceDmaGetChan(9) |= 0x40;
    *(s32 *)sceDmaGetChan(2) |= 0x40;
    *(s32 *)sceDmaGetChan(1) |= 0x40;
    *(s32 *)sceDmaGetChan(0) |= 0x40;
}

void kobreak_save_frame_002E7F50(void) {
    u8 buf[0x70];
    s32 a = D_005AA478;
    s16 h = gs_get_buffer_address_002E0F18(1, 1);
    sceGsSetDefStoreImage(buf, h, 8, 1, 0, 0, 0x200, 0x100);
    FlushCache(0);
    sceGsExecStoreImage(buf, a);
    sceGsSyncPath(0, 0);
    sceGsSetDefStoreImage(buf, h, 8, 1, 0, 0x100, 0x200, 0xA0);
    FlushCache(0);
    sceGsExecStoreImage(buf, a + 0x60000);
    sceGsSyncPath(0, 0);
    kobreak_set_dma_tte_002E7EE8();
}

void kobreak_restore_frame_002E8028(s32 a) {
    u8 buf[0x60];
    s16 h = gs_get_buffer_address_002E0F18(3, 1);
    sceGsSetDefLoadImage(buf, h, 8, 1, 0, 0, 0x200, 0x100);
    FlushCache(0);
    sceGsExecLoadImage(buf, a);
    sceGsSyncPath(0, 0);
    sceGsSetDefLoadImage(buf, h, 8, 1, 0, 0x100, 0x200, 0xA0);
    FlushCache(0);
    sceGsExecLoadImage(buf, a + 0x60000);
    sceGsSyncPath(0, 0);
}

void kobreak_save_zbuffer_002E80F0(s32 a) {
    u8 buf[0x70];
    s16 h = gs_get_buffer_address_002E0F18(3, 1);
    sceGsSetDefStoreImage(buf, h, 8, 0x31, 0, 0, 0x200, 0x100);
    FlushCache(0);
    sceGsExecStoreImage(buf, a);
    sceGsSyncPath(0, 0);
    sceGsSetDefStoreImage(buf, h, 8, 0x31, 0, 0x100, 0x200, 0xA0);
    FlushCache(0);
    sceGsExecStoreImage(buf, a + 0x60000);
    sceGsSyncPath(0, 0);
    kobreak_set_dma_tte_002E7EE8();
}

void kobreak_restore_zbuffer_002E81C0(s32 a) {
    u8 buf[0x60];
    s16 h = gs_get_buffer_address_002E0F18(3, 1);
    sceGsSetDefLoadImage(buf, h, 8, 0x31, 0, 0, 0x200, 0x100);
    FlushCache(0);
    sceGsExecLoadImage(buf, a);
    sceGsSyncPath(0, 0);
    sceGsSetDefLoadImage(buf, h, 8, 0x31, 0, 0x100, 0x200, 0xA0);
    FlushCache(0);
    sceGsExecLoadImage(buf, a + 0x60000);
    sceGsSyncPath(0, 0);
}

typedef union { u128 q; u64 d[2]; s32 w[4]; } Q_002E8288;

void kobreak_clear_screen_002E8288(void) {
    s32 x = 0x7000;
    s32 y = 0x7300;
    Q_002E8288 *p = (Q_002E8288 *)op_spr_alloc(0x1000);
    p[1].d[1] = 0xE;
    p[0].q = 0;
    p[1].d[0] = 0x1000000000008001;
    p[2].d[0] = gs_get_buffer_address_002E0F18(2, 0) | 0x3A000000;
    p[4].d[1] = 0x48;
    p[2].d[1] = 0x4F;
    p[3].d[1] = 0xE;
    p[3].d[0] = 0x1000000000008002;
    p[4].d[0] = 0x30000;
    p[5].d[0] = 0x48;
    p[5].d[1] = 0x43;
    {
    s32 a[4] = { x, y, 0, 0 };
    s32 b[4] = { x + 0x2000, y + 0x1A00, 0, 0 };
    s32 c[4] = { 0 };
    p[6].d[0] = 0x2123400000008002;
    p[6].d[1] = 0x41;
    p[7].q = *(u128 *)c;
    p[8].q = *(u128 *)a;
    p[9].q = *(u128 *)c;
    p[10].q = *(u128 *)b;
    p[0].w[0] = 0x7000000A;
    sceDmaSend(D_005AA45C, (s32)p | 0x80000000);
    sceDmaSync(D_005AA45C, 0, 0);
    }
    op_spr_free(0x1000);
}

typedef union {
    u128 q;
    u64 d[2];
    u32 w[4];
} U_002E83F8;

void func_002E83F8_v(void) __asm__("func_002E83F8");
void func_002E83F8_v(void) {
    U_002E83F8 *p = (U_002E83F8 *)op_spr_alloc(0x1000);

    p[1].d[0] = 0x1000000000008001;
    p[1].d[1] = 0xE;
    p[0].q = 0;
    p[2].d[0] = gs_get_buffer_address_002E0F18(3, 0) | 0x31000000;
    p[2].d[1] = 0x4F;
    p[0].w[0] = 0x70000002;
    sceDmaSend(D_005AA45C, (s32)p | 0x80000000);
    sceDmaSync(D_005AA45C, 0, 0);
    op_spr_free(0x1000);
}

typedef union { u128 q; u64 d[2]; s32 w[4]; } Q_002E84A0;
extern const Q16 D_00488ED0;

void kobreak_fill_z_rect_002E84A0(s32 z) {
    Q_002E84A0 *p = (Q_002E84A0 *)op_spr_alloc(0x3000);
    p[0].q = 0;
    p[1].d[0] = 0x1000000000008002;
    p[1].d[1] = 0xE;
    p[2].d[0] = 0x30000;
    p[2].d[1] = 0x48;
    p[3].d[0] = 0x44;
    p[3].d[1] = 0x43;
    {
    s32 a[4] = { 0x6FF0, 0x72F0, z, 0 };
    s32 b[4] = { 0x9000, 0x8D00, z, 0 };
    Q16 c = D_00488ED0;
    p[4].d[0] = 0x21A3400000008002;
    p[4].d[1] = 0x41;
    p[5].q = *(u128 *)&c;
    p[6].q = *(u128 *)a;
    p[7].q = *(u128 *)&c;
    p[8].q = *(u128 *)b;
    p[0].w[0] = 0x70000008;
    sceDmaSend(D_005AA45C, (s32)p | 0x80000000);
    sceDmaSync(D_005AA45C, 0, 0);
    }
    op_spr_free(0x3000);
}
