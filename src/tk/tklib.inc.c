__asm__(".balign 8");

/* Steering: .sdata makes cc1 emit the assembler-macro load; the space in the
   asm label (exists only to reproduce the original) keeps fix_cc_asm.py from
   turning it into a %gp_rel access. */
extern volatile s32 D_0049B760_v __asm__(" D_0049B760") __attribute__((section(".sdata")));

s32 func_0012FA20(void) {
    return D_0049B760_v;
}
__asm__(".balign 16");

/* See func_0012FA08: .sdata makes cc1 emit the assembler-macro load; the space in
   the asm label keeps fix_cc_asm.py from turning it into a %gp_rel access. */
extern volatile s32 D_0049B764_m __asm__(" D_0049B764") __attribute__((section(".sdata")));

s32 func_0012FA30(void) {
    return D_0049B764_m;
}
__asm__(".balign 16");

void func_0012FA40(u8 *a) {
    /* Fixed-register asm block: exists only to reproduce the original qword copy. */
    __asm__ volatile("lq $8, 0(%0)\n\tlui $9, %%hi(D_0049B750)\n\taddiu $9, $9, %%lo(D_0049B750)\n\tsq $8, 0($9)" : : "r"(a) : "$8", "$9");
}
__asm__(".balign 8");

u8 *func_0012FA58(u8 *out, u8 *data) {
    __asm__ volatile(
        ".set noreorder\n\t"
        "lui $15, %%hi(D_0049B760)\n\t"
        "lw $15, %%lo(D_0049B760)($15)\n\t"
        "lui $24, %%hi(D_0049B764)\n\t"
        "lw $24, %%lo(D_0049B764)($24)\n\t"
        "lui $8, (0x70003F00 >> 16)\n\t"
        "ori $8, $8, (0x70003F00 & 0xFFFF)\n\t"
        "sd $16, 0x10($8)\n\t"
        "sd $17, 0x20($8)\n\t"
        "daddu $9, %1, $0\n\t"
        "addi $7, $9, 0x4\n\t"
        "lbu $8, 0x1($9)\n\t"
        "addu %1, $9, $8\n\t"
        "lbu $8, 0x2($9)\n\t"
        "add $6, $7, $8\n\t"
        "lui $16, (0x7FFF0 >> 16)\n\t"
        "ori $16, $16, (0x7FFF0 & 0xFFFF)\n\t"
        "lui $17, (0x80000 >> 16)\n\t"
        "1:\n\t"
        "lbu $12, 0x0($7)\n\t"
        "sw $12, 0xC(%0)\n\t"
        "sll $12, $12, 3\n\t"
        "add $12, $12, %1\n\t"
        "2:\n\t"
        "ld $3, 0x0(%1)\n\t"
        "sll $8, $3, 4\n\t"
        "srl $2, $3, 12\n\t"
        "and $9, $8, $17\n\t"
        "and $10, $2, $17\n\t"
        "bnez $9, 3f\n\t"
        "and $13, $8, $16\n\t"
        "addu $9, $13, $15\n\t"
        "b 4f\n\t"
        "lq $11, 0x0($9)\n\t"
        "3:\n\t"
        "sub $9, %0, $13\n\t"
        "lq $11, 0x20($9)\n\t"
        "4:\n\t"
        "bnez $10, 5f\n\t"
        "and $14, $2, $16\n\t"
        "addu $10, $14, $24\n\t"
        "b 6f\n\t"
        "lq $10, 0x0($10)\n\t"
        "5:\n\t"
        "sub $10, %0, $14\n\t"
        "lq $10, 0x0($10)\n\t"
        "6:\n\t"
        "dsrl32 $9, $3, 0\n\t"
        "dsrl32 $13, $3, 16\n\t"
        "andi $14, $9, 0xFFFF\n\t"
        "dsll32 $8, $13, 0\n\t"
        "dadd $9, $14, $8\n\t"
        "sq $11, 0x20(%0)\n\t"
        "sq $10, 0x10(%0)\n\t"
        "sd $9, 0x0(%0)\n\t"
        "addi %1, %1, 0x8\n\t"
        "addi %0, %0, 0x30\n\t"
        "bne %1, $12, 2b\n\t"
        "nop\n\t"
        "addi $7, $7, 0x1\n\t"
        "bne $6, $7, 1b\n\t"
        "nop\n\t"
        "lui $8, (0x70003F00 >> 16)\n\t"
        "ori $8, $8, (0x70003F00 & 0xFFFF)\n\t"
        "ld $16, 0x10($8)\n\t"
        "ld $17, 0x20($8)\n\t"
        "lui $8, (0x17000000 >> 16)\n\t"
        "sd $0, 0x8(%0)\n\t"
        "sd $8, 0x0(%0)\n\t"
        "addi %0, %0, 0x10\n\t"
        ".set reorder\n\t"
        : "+r"(out), "+r"(data)
        :
        : "$2", "$3", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$24", "memory");
    return out;
}

u8 *func_0012FB5C(u8 *d, u8 *src, s32 n) {
    __asm__ volatile(
        ".set noreorder\n\t"
        "lui $8, (0x70003F00 >> 16)\n\t"
        "ori $8, $8, (0x70003F00 & 0xFFFF)\n\t"
        "sd $16, 0x10($8)\n\t"
        "sd $17, 0x20($8)\n\t"
        "sd $18, 0x30($8)\n\t"
        "sd $19, 0x40($8)\n\t"
        "sd $20, 0x50($8)\n\t"
        "sd $21, 0x60($8)\n\t"
        "sd $22, 0x70($8)\n\t"
        "sd $23, 0x80($8)\n\t"
        "lui $15, %%hi(D_0049B760)\n\t"
        "lw $15, %%lo(D_0049B760)($15)\n\t"
        "lui $24, %%hi(D_0049B764)\n\t"
        "lw $24, %%lo(D_0049B764)($24)\n\t"
        "sll $6, $6, 3\n\t"
        "add $6, $6, $5\n\t"
        "lui $7, (0x7FFF0 >> 16)\n\t"
        "ori $7, $7, (0x7FFF0 & 0xFFFF)\n\t"
        "lui $12, (0x80000 >> 16)\n\t"
        ".L0012FBA8:\n\t"
        "ld $3, 0x0($5)\n\t"
        "ld $16, 0x8($5)\n\t"
        "ld $17, 0x10($5)\n\t"
        "pref 0x00, 0x18($5)\n\t"
        "pref 0x00, 0x20($5)\n\t"
        "pref 0x00, 0x28($5)\n\t"
        "sll $8, $3, 4\n\t"
        "srl $2, $3, 12\n\t"
        "and $9, $8, $12\n\t"
        "and $10, $2, $12\n\t"
        "bnez $9, .L0012FBE4\n\t"
        "and $9, $8, $7\n\t"
        "addu $13, $9, $15\n\t"
        "b .L0012FBEC\n\t"
        "lq $18, 0x0($13)\n\t"
        ".L0012FBE4:\n\t"
        "sub $13, $4, $9\n\t"
        "lq $18, 0x20($13)\n\t"
        ".L0012FBEC:\n\t"
        "bnez $10, .L0012FC00\n\t"
        "and $10, $2, $7\n\t"
        "addu $14, $10, $24\n\t"
        "b .L0012FC08\n\t"
        "lq $19, 0x0($14)\n\t"
        ".L0012FC00:\n\t"
        "sub $14, $4, $10\n\t"
        "lq $19, 0x0($14)\n\t"
        ".L0012FC08:\n\t"
        "dsrl32 $9, $3, 0\n\t"
        "dsrl32 $13, $3, 16\n\t"
        "andi $14, $9, 0xFFFF\n\t"
        "dsll32 $8, $13, 0\n\t"
        "dadd $20, $14, $8\n\t"
        "sq $18, 0x20($4)\n\t"
        "sq $19, 0x10($4)\n\t"
        "sd $20, 0x0($4)\n\t"
        "sll $8, $16, 4\n\t"
        "srl $2, $16, 12\n\t"
        "and $9, $8, $12\n\t"
        "and $10, $2, $12\n\t"
        "bnez $9, .L0012FC4C\n\t"
        "and $9, $8, $7\n\t"
        "addu $13, $9, $15\n\t"
        "b .L0012FC54\n\t"
        "lq $21, 0x0($13)\n\t"
        ".L0012FC4C:\n\t"
        "sub $13, $4, $9\n\t"
        "lq $21, 0x50($13)\n\t"
        ".L0012FC54:\n\t"
        "bnez $10, .L0012FC68\n\t"
        "and $10, $2, $7\n\t"
        "addu $14, $10, $24\n\t"
        "b .L0012FC70\n\t"
        "lq $22, 0x0($14)\n\t"
        ".L0012FC68:\n\t"
        "sub $14, $4, $10\n\t"
        "lq $22, 0x30($14)\n\t"
        ".L0012FC70:\n\t"
        "dsrl32 $9, $16, 0\n\t"
        "dsrl32 $13, $16, 16\n\t"
        "andi $14, $9, 0xFFFF\n\t"
        "dsll32 $8, $13, 0\n\t"
        "dadd $23, $14, $8\n\t"
        "sq $21, 0x50($4)\n\t"
        "sq $22, 0x40($4)\n\t"
        "sd $23, 0x30($4)\n\t"
        "daddu $3, $17, $0\n\t"
        "sll $8, $3, 4\n\t"
        "srl $2, $3, 12\n\t"
        "and $9, $8, $12\n\t"
        "and $10, $2, $12\n\t"
        "bnez $9, .L0012FCB8\n\t"
        "and $9, $8, $7\n\t"
        "addu $13, $9, $15\n\t"
        "b .L0012FCC0\n\t"
        "lq $11, 0x0($13)\n\t"
        ".L0012FCB8:\n\t"
        "sub $13, $4, $9\n\t"
        "lq $11, 0x80($13)\n\t"
        ".L0012FCC0:\n\t"
        "bnez $10, .L0012FCD4\n\t"
        "and $10, $2, $7\n\t"
        "addu $14, $10, $24\n\t"
        "b .L0012FCDC\n\t"
        "lq $10, 0x0($14)\n\t"
        ".L0012FCD4:\n\t"
        "sub $14, $4, $10\n\t"
        "lq $10, 0x60($14)\n\t"
        ".L0012FCDC:\n\t"
        "dsrl32 $9, $3, 0\n\t"
        "dsrl32 $13, $3, 16\n\t"
        "andi $14, $9, 0xFFFF\n\t"
        "dsll32 $8, $13, 0\n\t"
        "dadd $9, $14, $8\n\t"
        "sq $11, 0x80($4)\n\t"
        "sq $10, 0x70($4)\n\t"
        "sd $9, 0x60($4)\n\t"
        "addi $5, $5, 0x18\n\t"
        "addi $4, $4, 0x90\n\t"
        "bne $5, $6, .L0012FBA8\n\t"
        "nop\n\t"
        "lui $8, (0x70003F00 >> 16)\n\t"
        "ori $8, $8, (0x70003F00 & 0xFFFF)\n\t"
        "ld $16, 0x10($8)\n\t"
        "ld $17, 0x20($8)\n\t"
        "ld $18, 0x30($8)\n\t"
        "ld $19, 0x40($8)\n\t"
        "ld $20, 0x50($8)\n\t"
        "ld $21, 0x60($8)\n\t"
        "ld $22, 0x70($8)\n\t"
        "ld $23, 0x80($8)\n\t"
        ".set reorder\n\t"
        : : : "$2", "$3", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$24", "memory");
    return d;
}

void func_0012FD3C(u8 *d, u16 *idx, s32 n) {
    __asm__ volatile(
        ".set noreorder\n\t"
        "lui $15, %%hi(D_0049B760)\n\t"
        "lw $15, %%lo(D_0049B760)($15)\n\t"
        "lui $24, %%hi(D_0049B764)\n\t"
        "lw $24, %%lo(D_0049B764)($24)\n\t"
        ".L0012FD4C:\n\t"
        "lhu $8, 0x0($5)\n\t"
        "sll $8, $8, 4\n\t"
        "addu $9, $8, $15\n\t"
        "lq $11, 0x0($9)\n\t"
        "lhu $8, 0x2($5)\n\t"
        "sll $8, $8, 4\n\t"
        "addu $9, $8, $24\n\t"
        "lq $10, 0x0($9)\n\t"
        "sq $11, 0x0($4)\n\t"
        "sq $10, 0x10($4)\n\t"
        "addi $6, $6, -0x1\n\t"
        "addi $5, $5, 0x4\n\t"
        "addi $4, $4, 0x30\n\t"
        "bne $0, $6, .L0012FD4C\n\t"
        "nop\n\t"
        ".set reorder\n\t"
        : : : "$4", "$5", "$6", "$8", "$9", "$10", "$11", "$15", "$24", "memory");
}

void func_0012FD90(u128 *d, s32 *s) {
    __asm__ volatile("lw $8, 0x4(%1)\n\t"
        "dsll32 $8, $8, 0\n\t"
        "lw $10, 0x0(%1)\n\t"
        "or $8, $8, $10\n\t"
        "pextlh $9, $0, $8\n\t"
        "sq $9, 0x0(%0)\n\t"
        "lqc2 $vf8, 0x0(%0)\n\t"
        ".word 0x4BC8413C\n\t" /* vitof0.xyz $vf8, $vf8 */
        ".word 0x4BE821BC\n\t" /* vmulax.xyzw ACC, $vf4, $vf8x */
        ".word 0x4BE828BD\n\t" /* vmadday.xyzw ACC, $vf5, $vf8y */
        ".word 0x4BE830BE\n\t" /* vmaddaz.xyzw ACC, $vf6, $vf8z */
        ".word 0x4BE83A4B\n\t" /* vmaddw.xyzw $vf9, $vf7, $vf8w */
        "sqc2 $vf9, 0x0(%0)\n\t"
        ".set noreorder\n\t"
        "nop\n\t"
        ".set reorder" : : "r"(d), "r"(s) : "$8", "$9", "$10", "memory");
}

void func_0012FDD0(u32 a) {
    u32 st;
    /* one hand-written VU0 block: status poll loop, then ctc2 */
    __asm__ volatile(
        "1:\n\t"
        ".set noreorder\n\t"
        "cfc2 %0, $vi29\n\t"
        "andi %0, %0, 0x100\n\t"
        "nop\n\t"
        "bnez %0, 1b\n\t"
        "nop\n\t"
        "ctc2.ni %1, $vi28\n\t"
        ".set reorder"
        : "=&r"(st) : "r"(a));
}

s32 func_0012FDF0(void) {
    s32 r;
    __asm__ __volatile__("cfc2.ni %0, $vi28" : "=r"(r));
    return r;
}

void func_0012FDFC(void) {
    __asm__ volatile("break 0");
}

void func_0012FE08(u8 *d, u8 *idx, s32 n, s32 stride) {
    __asm__ volatile(
        ".set noreorder\n\t"
        "lui $15, %%hi(D_0049B760)\n\t"
        "lw $15, %%lo(D_0049B760)($15)\n\t"
        "1:\n\t"
        "lhu $8, 0x0(%1)\n\t"
        "addu %1, %1, %3\n\t"
        "sll $8, $8, 4\n\t"
        "addu $9, $8, $15\n\t"
        "lqc2 $vf8, 0x0($9)\n\t"
        ".word 0x4BE821BC\n\t" /* vmulax.xyzw ACC, $vf4, $vf8x */
        ".word 0x4BE828BD\n\t" /* vmadday.xyzw ACC, $vf5, $vf8y */
        ".word 0x4BE830BE\n\t" /* vmaddaz.xyzw ACC, $vf6, $vf8z */
        ".word 0x4BE83B0B\n\t" /* vmaddw.xyzw $vf12, $vf7, $vf8w */
        ".word 0x4BEC03BC\n\t" /* vdiv Q, $vf0w, $vf12w */
        "vwaitq\n\t"
        ".word 0x4BE0631C\n\t" /* vmulq.xyzw $vf12, $vf12, Q */
        ".word 0x4BED617D\n\t" /* vftoi4.xyzw $vf13, $vf12 */
        "sqc2 $vf13, 0x0(%0)\n\t"
        "addi %0, %0, 0x10\n\t"
        "addi %2, %2, -0x1\n\t"
        "bne $0, %2, 1b\n\t"
        "nop\n\t"
        ".set reorder"
        : "+r"(d), "+r"(idx), "+r"(n)
        : "r"(stride)
        : "$8", "$9", "$15", "memory");
}

void func_0012FE60(void) {
}

void func_0012FE68(s32 a, s32 b, void *m) {
    __asm__ volatile(
        ".set noreorder\n\t"
        "lui $1, %%hi(D_0049B770)\n\t"
        "swc1 $f21, %%lo(D_0049B770)($1)\n\t"
        "lui $1, %%hi(D_0049B774)\n\t"
        "swc1 $f12, %%lo(D_0049B774)($1)\n\t"
        "lqc2 $vf4, 0x0(%2)\n\t"
        "lqc2 $vf5, 0x10(%2)\n\t"
        "lqc2 $vf6, 0x20(%2)\n\t"
        "lqc2 $vf7, 0x30(%2)\n\t"
        ".word 0x4BE9033C\n\t" /* vmove.xyzw $vf9, $vf0 */
        "lwc1 $f21, %%gp_rel(D_00497208)($28)\n\t"
        "lhu $8, 0x0(%0)\n\t"
        "sll $8, $8, 3\n\t"
        "addu $24, %0, $8\n\t"
        "addiu $24, $24, 0x4\n\t"
        "addiu %0, %0, 0x4\n\t"
        "beq %0, $24, 2f\n\t"
        "nop\n\t"
        "1:\n\t"
        "lh $8, 0x0(%0)\n\t"
        "lh $9, 0x2(%0)\n\t"
        "lh $10, 0x4(%0)\n\t"
        "pextlw $11, $9, $8\n\t"
        "pcpyld $8, $10, $11\n\t"
        "qmtc2.ni $8, $vf3\n\t"
        "lhu $11, 0x6(%0)\n\t"
        ".word 0x4BC8193C\n\t" /* vitof0.xyz $vf8, $vf3 */
        "addiu %0, %0, 0x8\n\t"
        ".word 0x4BC821BC\n\t" /* vmulax.xyz ACC, $vf4, $vf8x */
        ".word 0x4BC828BD\n\t" /* vmadday.xyz ACC, $vf5, $vf8y */
        ".word 0x4BC830BE\n\t" /* vmaddaz.xyz ACC, $vf6, $vf8z */
        ".word 0x4BC83A4B\n\t" /* vmaddw.xyz $vf9, $vf7, $vf8w */
        "sll $11, $11, 4\n\t"
        "add $11, $11, %1\n\t"
        "bne %0, $24, 1b\n\t"
        "sqc2 $vf9, 0x0($11)\n\t"
        "2:\n\t"
        "ori $9, $0, 0xFFFF\n\t"
        "lhu $8, 0x0(%0)\n\t"
        "sll $10, $8, 3\n\t"
        "addu $24, %0, $10\n\t"
        "addiu $24, $24, 0x4\n\t"
        "beq $8, $9, 4f\n\t"
        "nop\n\t"
        "lhu $8, 0x2(%0)\n\t"
        "sll $8, $8, 12\n\t"
        "add $13, %1, $8\n\t"
        "addiu %0, %0, 0x4\n\t"
        "beq %0, $24, 4f\n\t"
        "nop\n\t"
        "3:\n\t"
        "lh $8, 0x0(%0)\n\t"
        "lh $9, 0x2(%0)\n\t"
        "lh $10, 0x4(%0)\n\t"
        "pextlw $11, $9, $8\n\t"
        "pcpyld $8, $10, $11\n\t"
        "qmtc2.ni $8, $vf3\n\t"
        "lhu $11, 0x6(%0)\n\t"
        "andi $12, $11, 0xFF\n\t"
        ".word 0x4BC8193C\n\t" /* vitof0.xyz $vf8, $vf3 */
        "mtc1 $12, $f12\n\t"
        "cvt.s.w $f12, $f12\n\t"
        ".set noreorder\n\t"
        "mul.s $f12, $f12, $f21\n\t"
        ".word 0x4BC821BC\n\t" /* vmulax.xyz ACC, $vf4, $vf8x */
        ".word 0x4BC828BD\n\t" /* vmadday.xyz ACC, $vf5, $vf8y */
        ".word 0x4BC830BE\n\t" /* vmaddaz.xyz ACC, $vf6, $vf8z */
        ".word 0x4BC8384B\n\t" /* vmaddw.xyz $vf1, $vf7, $vf8w */
        "mfc1 $8, $f12\n\t"
        "qmtc2.ni $8, $vf2\n\t"
        ".set noreorder\n\t"
        ".word 0x4BC20A58\n\t" /* vmulx.xyz $vf9, $vf1, $vf2x */
        "srl $11, $11, 4\n\t"
        "andi $11, $11, 0xFF0\n\t"
        "add $11, $11, $13\n\t"
        "addiu %0, %0, 0x8\n\t"
        "bne %0, $24, 3b\n\t"
        "sqc2 $vf9, 0x0($11)\n\t"
        "j 2b\n\t"
        "nop\n\t"
        "4:\n\t"
        "addiu %0, %0, 0x4\n\t"
        "5:\n\t"
        "ori $9, $0, 0xFFFF\n\t"
        "lhu $8, 0x0(%0)\n\t"
        "sll $10, $8, 3\n\t"
        "addu $24, %0, $10\n\t"
        "addiu $24, $24, 0x4\n\t"
        "beq $8, $9, 7f\n\t"
        "nop\n\t"
        "lhu $8, 0x2(%0)\n\t"
        "sll $8, $8, 12\n\t"
        "add $13, %1, $8\n\t"
        "addiu %0, %0, 0x4\n\t"
        "beq %0, $24, 7f\n\t"
        "nop\n\t"
        "6:\n\t"
        "lh $8, 0x0(%0)\n\t"
        "lh $9, 0x2(%0)\n\t"
        "lh $10, 0x4(%0)\n\t"
        "pextlw $11, $9, $8\n\t"
        "pcpyld $8, $10, $11\n\t"
        "qmtc2.ni $8, $vf3\n\t"
        "lhu $11, 0x6(%0)\n\t"
        ".word 0x4BC8193C\n\t" /* vitof0.xyz $vf8, $vf3 */
        "andi $12, $11, 0xFF\n\t"
        "mtc1 $12, $f12\n\t"
        "cvt.s.w $f12, $f12\n\t"
        ".set noreorder\n\t"
        "mul.s $f12, $f12, $f21\n\t"
        ".word 0x4BC821BC\n\t" /* vmulax.xyz ACC, $vf4, $vf8x */
        ".word 0x4BC828BD\n\t" /* vmadday.xyz ACC, $vf5, $vf8y */
        ".word 0x4BC830BE\n\t" /* vmaddaz.xyz ACC, $vf6, $vf8z */
        ".word 0x4BC8384B\n\t" /* vmaddw.xyz $vf1, $vf7, $vf8w */
        "mfc1 $8, $f12\n\t"
        "qmtc2.ni $8, $vf2\n\t"
        ".set noreorder\n\t"
        ".word 0x4BC20A58\n\t" /* vmulx.xyz $vf9, $vf1, $vf2x */
        "srl $11, $11, 4\n\t"
        "andi $11, $11, 0xFF0\n\t"
        "add $11, $11, $13\n\t"
        "lqc2 $vf3, 0x0($11)\n\t"
        ".word 0x4BC34A68\n\t" /* vadd.xyz $vf9, $vf9, $vf3 */
        "addiu %0, %0, 0x8\n\t"
        "bne %0, $24, 6b\n\t"
        "sqc2 $vf9, 0x0($11)\n\t"
        "j 5b\n\t"
        "nop\n\t"
        "7:\n\t"
        "lui $1, %%hi(D_0049B770)\n\t"
        "lwc1 $f21, %%lo(D_0049B770)($1)\n\t"
        "lui $1, %%hi(D_0049B774)\n\t"
        "lwc1 $f12, %%lo(D_0049B774)($1)\n\t"
        ".set reorder"
        : "+r"(a)
        : "r"(b), "r"(m)
        : "$8", "$9", "$10", "$11", "$12", "$13", "$24", "memory");
}

void func_00130054(s32 a, s32 b, void *m) {
    __asm__ volatile(
        ".set noreorder\n\t"
        "lqc2 $vf4, 0x0(%2)\n\t"
        "lqc2 $vf5, 0x10(%2)\n\t"
        "lqc2 $vf6, 0x20(%2)\n\t"
        "lqc2 $vf7, 0x30(%2)\n\t"
        "lui $1, %%hi(D_0049B770)\n\t"
        "swc1 $f22, %%lo(D_0049B770)($1)\n\t"
        "lwc1 $f22, %%gp_rel(D_0049720C)($28)\n\t"
        "mfc1 $8, $f22\n\t"
        "lui $1, %%hi(D_0049B770)\n\t"
        ".set noreorder\n\t"
        "lwc1 $f22, %%lo(D_0049B770)($1)\n\t"
        "qmtc2.ni $8, $vf11\n\t"
        ".word 0x4BE9033C\n\t" /* vmove.xyzw $vf9, $vf0 */
        "lhu $8, 0x0(%0)\n\t"
        "sll $8, $8, 3\n\t"
        "addu $24, %0, $8\n\t"
        "addiu $24, $24, 0x4\n\t"
        "addiu %0, %0, 0x4\n\t"
        "beq %0, $24, 2f\n\t"
        "nop\n\t"
        "1:\n\t"
        "lh $8, 0x0(%0)\n\t"
        "lh $9, 0x2(%0)\n\t"
        "lh $10, 0x4(%0)\n\t"
        "pextlw $13, $9, $8\n\t"
        "pcpyld $8, $10, $13\n\t"
        "qmtc2.ni $8, $vf3\n\t"
        "lhu $11, 0x6(%0)\n\t"
        ".word 0x4BC8193C\n\t" /* vitof0.xyz $vf8, $vf3 */
        "addiu %0, %0, 0x8\n\t"
        ".word 0x4BC821BC\n\t" /* vmulax.xyz ACC, $vf4, $vf8x */
        ".word 0x4BC828BD\n\t" /* vmadday.xyz ACC, $vf5, $vf8y */
        ".word 0x4BC830BE\n\t" /* vmaddaz.xyz ACC, $vf6, $vf8z */
        ".word 0x4BC03A4B\n\t" /* vmaddw.xyz $vf9, $vf7, $vf0w */
        "sll $11, $11, 4\n\t"
        "add $11, $11, %1\n\t"
        "bne %0, $24, 1b\n\t"
        "sqc2 $vf9, 0x0($11)\n\t"
        "2:\n\t"
        "lhu $8, 0x0(%0)\n\t"
        "sll $10, $8, 3\n\t"
        "addu $10, $10, $8\n\t"
        "addu $10, $10, $8\n\t"
        "addiu %0, %0, 0x2\n\t"
        "addu $24, %0, $10\n\t"
        "beqz $8, 4f\n\t"
        "nop\n\t"
        "3:\n\t"
        "lh $8, 0x0(%0)\n\t"
        "lh $9, 0x2(%0)\n\t"
        "lh $10, 0x4(%0)\n\t"
        "lhu $11, 0x6(%0)\n\t"
        "lhu $12, 0x8(%0)\n\t"
        "pextlw $13, $9, $8\n\t"
        "pextlw $14, $12, $10\n\t"
        "pcpyld $8, $14, $13\n\t"
        "qmtc2.ni $8, $vf3\n\t"
        ".word 0x4BE8193C\n\t" /* vitof0.xyzw $vf8, $vf3 */
        ".word 0x4A2B4218\n\t" /* vmulx.w $vf8, $vf8, $vf11x */
        ".word 0x4BC821BC\n\t" /* vmulax.xyz ACC, $vf4, $vf8x */
        ".word 0x4BC828BD\n\t" /* vmadday.xyz ACC, $vf5, $vf8y */
        ".word 0x4BC830BE\n\t" /* vmaddaz.xyz ACC, $vf6, $vf8z */
        ".word 0x4BC0384B\n\t" /* vmaddw.xyz $vf1, $vf7, $vf0w */
        "addiu %0, %0, 0xA\n\t"
        ".word 0x4BC80A5B\n\t" /* vmulw.xyz $vf9, $vf1, $vf8w */
        "sll $11, $11, 4\n\t"
        "add $11, $11, %1\n\t"
        "bne %0, $24, 3b\n\t"
        "sqc2 $vf9, 0x0($11)\n\t"
        "4:\n\t"
        "lhu $8, 0x0(%0)\n\t"
        "sll $10, $8, 3\n\t"
        "addu $10, $10, $8\n\t"
        "addu $10, $10, $8\n\t"
        "addiu %0, %0, 0x2\n\t"
        "addu $24, %0, $10\n\t"
        "beqz $8, 6f\n\t"
        "nop\n\t"
        "5:\n\t"
        "lh $8, 0x0(%0)\n\t"
        "lh $9, 0x2(%0)\n\t"
        "lh $10, 0x4(%0)\n\t"
        "pextlw $13, $9, $8\n\t"
        "lhu $12, 0x8(%0)\n\t"
        "lhu $11, 0x6(%0)\n\t"
        "pextlw $14, $12, $10\n\t"
        "pcpyld $8, $14, $13\n\t"
        "qmtc2.ni $8, $vf3\n\t"
        ".word 0x4BE8193C\n\t" /* vitof0.xyzw $vf8, $vf3 */
        "pref 0x00, 0xA(%0)\n\t"
        "pref 0x00, 0xE(%0)\n\t"
        ".word 0x4A2B4218\n\t" /* vmulx.w $vf8, $vf8, $vf11x */
        ".word 0x4BC821BC\n\t" /* vmulax.xyz ACC, $vf4, $vf8x */
        ".word 0x4BC828BD\n\t" /* vmadday.xyz ACC, $vf5, $vf8y */
        ".word 0x4BC830BE\n\t" /* vmaddaz.xyz ACC, $vf6, $vf8z */
        ".word 0x4BC0384B\n\t" /* vmaddw.xyz $vf1, $vf7, $vf0w */
        "sll $11, $11, 4\n\t"
        "add $11, $11, %1\n\t"
        "lqc2 $vf3, 0x0($11)\n\t"
        ".word 0x4BC80A5B\n\t" /* vmulw.xyz $vf9, $vf1, $vf8w */
        "pref 0x00, 0x12(%0)\n\t"
        ".word 0x4BC34A68\n\t" /* vadd.xyz $vf9, $vf9, $vf3 */
        "addiu %0, %0, 0xA\n\t"
        "bne %0, $24, 5b\n\t"
        "sqc2 $vf9, 0x0($11)\n\t"
        "6:\n\t"
        ".set reorder"
        : "+r"(a)
        : "r"(b), "r"(m)
        : "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$24", "memory");
}

void func_001301E8(s32 a, s32 b, void *c) {
    __asm__ volatile(
        ".set noreorder\n\t"
        ".set noat\n\t"
        "lui $8, %%hi(D_0049B770)\n\t"
        "addiu $8, $8, %%lo(D_0049B770)\n\t"
        "swc1 $f21, 0x0($8)\n\t"
        "swc1 $f12, 0x4($8)\n\t"
        "lqc2 $vf4, 0x0(%2)\n\t"
        "lqc2 $vf5, 0x10(%2)\n\t"
        "lqc2 $vf6, 0x20(%2)\n\t"
        "lqc2 $vf7, 0x30(%2)\n\t"
        "lui $7, (0x70000000 >> 16)\n\t"
        "addiu $8, $0, 0x1\n\t"
        "sw $8, (0x7000000C & 0xFFFF)($7)\n\t"
        "lui $15, (0x3F800000 >> 16)\n\t"
        "lui $1, (0x437F0000 >> 16)\n\t"
        "mtc1 $1, $f21\n\t"
        "lhu $8, 0x0(%0)\n\t"
        ".set noreorder\n\t"
        "sll $8, $8, 3\n\t"
        "addu $24, %0, $8\n\t"
        "addiu $24, $24, 0x4\n\t"
        "addiu %0, %0, 0x4\n\t"
        "beq %0, $24, 2f\n\t"
        "nop\n\t"
        "1:\n\t"
        "lh $8, 0x0(%0)\n\t"
        "lh $9, 0x2(%0)\n\t"
        "lh $10, 0x4(%0)\n\t"
        "lhu $11, 0x6(%0)\n\t"
        "sw $8, (0x70000000 & 0xFFFF)($7)\n\t"
        "sw $9, (0x70000004 & 0xFFFF)($7)\n\t"
        "sw $10, (0x70000008 & 0xFFFF)($7)\n\t"
        "lqc2 $vf3, (0x70000000 & 0xFFFF)($7)\n\t"
        ".word 0x4BC8193C\n\t" /* vitof0.xyz $vf8, $vf3 */
        ".word 0x4BC821BC\n\t" /* vmulax.xyz ACC, $vf4, $vf8x */
        ".word 0x4BC828BD\n\t" /* vmadday.xyz ACC, $vf5, $vf8y */
        ".word 0x4BC8324A\n\t" /* vmaddz.xyz $vf9, $vf6, $vf8z */
        "sll $11, $11, 4\n\t"
        "add $11, $11, %1\n\t"
        "sqc2 $vf9, 0x0($11)\n\t"
        "addiu %0, %0, 0x8\n\t"
        "bne %0, $24, 1b\n\t"
        "nop\n\t"
        "2:\n\t"
        "ori $9, $0, 0xFFFF\n\t"
        "lhu $8, 0x0(%0)\n\t"
        "sll $10, $8, 3\n\t"
        "addu $24, %0, $10\n\t"
        "addiu $24, $24, 0x4\n\t"
        "beq $8, $9, 4f\n\t"
        "nop\n\t"
        "lhu $8, 0x2(%0)\n\t"
        "sll $8, $8, 12\n\t"
        "add $13, %1, $8\n\t"
        "addiu %0, %0, 0x4\n\t"
        "beq %0, $24, 4f\n\t"
        "nop\n\t"
        "3:\n\t"
        "lh $8, 0x0(%0)\n\t"
        "lh $9, 0x2(%0)\n\t"
        "lh $10, 0x4(%0)\n\t"
        "lhu $11, 0x6(%0)\n\t"
        "sw $8, (0x70000000 & 0xFFFF)($7)\n\t"
        "sw $9, (0x70000004 & 0xFFFF)($7)\n\t"
        "sw $10, (0x70000008 & 0xFFFF)($7)\n\t"
        "andi $12, $11, 0xFF\n\t"
        "mtc1 $12, $f12\n\t"
        "cvt.s.w $f12, $f12\n\t"
        ".set noreorder\n\t"
        "div.s $f12, $f12, $f21\n\t"
        "lqc2 $vf3, (0x70000000 & 0xFFFF)($7)\n\t"
        ".word 0x4BC8193C\n\t" /* vitof0.xyz $vf8, $vf3 */
        ".word 0x4BC821BC\n\t" /* vmulax.xyz ACC, $vf4, $vf8x */
        ".word 0x4BC828BD\n\t" /* vmadday.xyz ACC, $vf5, $vf8y */
        ".word 0x4BC8304A\n\t" /* vmaddz.xyz $vf1, $vf6, $vf8z */
        "mfc1 $8, $f12\n\t"
        "qmtc2.ni $8, $vf2\n\t"
        ".set noreorder\n\t"
        ".word 0x4BC208D8\n\t" /* vmulx.xyz $vf3, $vf1, $vf2x */
        "srl $11, $11, 4\n\t"
        "andi $11, $11, 0xFF0\n\t"
        "add $11, $11, $13\n\t"
        "sqc2 $vf3, 0x0($11)\n\t"
        "addiu %0, %0, 0x8\n\t"
        "bne %0, $24, 3b\n\t"
        "sw $15, 0xC($11)\n\t"
        "j 2b\n\t"
        "nop\n\t"
        "4:\n\t"
        "addiu %0, %0, 0x4\n\t"
        "5:\n\t"
        "ori $9, $0, 0xFFFF\n\t"
        "lhu $8, 0x0(%0)\n\t"
        "sll $10, $8, 3\n\t"
        "addu $24, %0, $10\n\t"
        "addiu $24, $24, 0x4\n\t"
        "beq $8, $9, 7f\n\t"
        "nop\n\t"
        "lhu $8, 0x2(%0)\n\t"
        "sll $8, $8, 12\n\t"
        "add $13, %1, $8\n\t"
        "addiu %0, %0, 0x4\n\t"
        "beq %0, $24, 7f\n\t"
        "nop\n\t"
        "6:\n\t"
        "lh $8, 0x0(%0)\n\t"
        "lh $9, 0x2(%0)\n\t"
        "lh $10, 0x4(%0)\n\t"
        "lhu $11, 0x6(%0)\n\t"
        "sw $8, (0x70000000 & 0xFFFF)($7)\n\t"
        "sw $9, (0x70000004 & 0xFFFF)($7)\n\t"
        "sw $10, (0x70000008 & 0xFFFF)($7)\n\t"
        "andi $12, $11, 0xFF\n\t"
        "mtc1 $12, $f12\n\t"
        "cvt.s.w $f12, $f12\n\t"
        ".set noreorder\n\t"
        "div.s $f12, $f12, $f21\n\t"
        "lqc2 $vf3, (0x70000000 & 0xFFFF)($7)\n\t"
        ".word 0x4BC8193C\n\t" /* vitof0.xyz $vf8, $vf3 */
        ".word 0x4BC821BC\n\t" /* vmulax.xyz ACC, $vf4, $vf8x */
        ".word 0x4BC828BD\n\t" /* vmadday.xyz ACC, $vf5, $vf8y */
        ".word 0x4BC8304A\n\t" /* vmaddz.xyz $vf1, $vf6, $vf8z */
        "mfc1 $8, $f12\n\t"
        "qmtc2.ni $8, $vf2\n\t"
        ".set noreorder\n\t"
        ".word 0x4BC208D8\n\t" /* vmulx.xyz $vf3, $vf1, $vf2x */
        "srl $11, $11, 4\n\t"
        "andi $11, $11, 0xFF0\n\t"
        "add $11, $11, $13\n\t"
        "lqc2 $vf9, 0x0($11)\n\t"
        ".word 0x4BC918E8\n\t" /* vadd.xyz $vf3, $vf3, $vf9 */
        "sqc2 $vf3, 0x0($11)\n\t"
        "addiu %0, %0, 0x8\n\t"
        "bne %0, $24, 6b\n\t"
        "sw $15, 0xC($11)\n\t"
        "j 5b\n\t"
        "nop\n\t"
        "7:\n\t"
        "lui $8, %%hi(D_0049B770)\n\t"
        "addiu $8, $8, %%lo(D_0049B770)\n\t"
        "lwc1 $f21, 0x0($8)\n\t"
        "lwc1 $f12, 0x4($8)\n\t"
        ".set at\n\t"
        ".set reorder"
        : "+r"(a)
        : "r"(b), "r"(c)
        : "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$15", "$24", "memory");
}

void func_001303F0(s32 a, s32 b, void *c) {
    __asm__ volatile(
        ".set noreorder\n\t"
        ".set noat\n\t"
        "lqc2 $vf4, 0x0(%2)\n\t"
        "lqc2 $vf5, 0x10(%2)\n\t"
        "lqc2 $vf6, 0x20(%2)\n\t"
        "lui $1, %%hi(D_0049B770)\n\t"
        "swc1 $f22, %%lo(D_0049B770)($1)\n\t"
        "lwc1 $f22, %%gp_rel(D_00497210)($28)\n\t"
        "mfc1 $8, $f22\n\t"
        "lui $1, %%hi(D_0049B770)\n\t"
        ".set noreorder\n\t"
        "lwc1 $f22, %%lo(D_0049B770)($1)\n\t"
        "qmtc2.ni $8, $vf11\n\t"
        ".word 0x4BE9033C\n\t" /* vmove.xyzw $vf9, $vf0 */
        "lhu $8, 0x0(%0)\n\t"
        "sll $8, $8, 3\n\t"
        "addu $24, %0, $8\n\t"
        "addiu $24, $24, 0x4\n\t"
        "addiu %0, %0, 0x4\n\t"
        "beq %0, $24, 2f\n\t"
        "nop\n\t"
        "1:\n\t"
        "lh $8, 0x0(%0)\n\t"
        "lh $9, 0x2(%0)\n\t"
        "lh $10, 0x4(%0)\n\t"
        "pextlw $13, $9, $8\n\t"
        "pcpyld $8, $10, $13\n\t"
        "qmtc2.ni $8, $vf3\n\t"
        "lhu $11, 0x6(%0)\n\t"
        ".word 0x4BC8193C\n\t" /* vitof0.xyz $vf8, $vf3 */
        "addiu %0, %0, 0x8\n\t"
        ".word 0x4BC821BC\n\t" /* vmulax.xyz ACC, $vf4, $vf8x */
        ".word 0x4BC828BD\n\t" /* vmadday.xyz ACC, $vf5, $vf8y */
        ".word 0x4BC8324A\n\t" /* vmaddz.xyz $vf9, $vf6, $vf8z */
        "sll $11, $11, 4\n\t"
        "add $11, $11, %1\n\t"
        "bne %0, $24, 1b\n\t"
        "sqc2 $vf9, 0x0($11)\n\t"
        "2:\n\t"
        "lhu $8, 0x0(%0)\n\t"
        "sll $10, $8, 3\n\t"
        "addu $10, $10, $8\n\t"
        "addu $10, $10, $8\n\t"
        "addiu %0, %0, 0x2\n\t"
        "addu $24, %0, $10\n\t"
        "beqz $8, 4f\n\t"
        "nop\n\t"
        "3:\n\t"
        "lh $8, 0x0(%0)\n\t"
        "lh $9, 0x2(%0)\n\t"
        "lh $10, 0x4(%0)\n\t"
        "lhu $11, 0x6(%0)\n\t"
        "lhu $12, 0x8(%0)\n\t"
        "pextlw $13, $9, $8\n\t"
        "pextlw $14, $11, $10\n\t"
        "pcpyld $8, $14, $13\n\t"
        "qmtc2.ni $8, $vf3\n\t"
        ".word 0x4BE8193C\n\t" /* vitof0.xyzw $vf8, $vf3 */
        ".word 0x4A2B4218\n\t" /* vmulx.w $vf8, $vf8, $vf11x */
        ".word 0x4BC821BC\n\t" /* vmulax.xyz ACC, $vf4, $vf8x */
        ".word 0x4BC828BD\n\t" /* vmadday.xyz ACC, $vf5, $vf8y */
        ".word 0x4BC8304A\n\t" /* vmaddz.xyz $vf1, $vf6, $vf8z */
        "addiu %0, %0, 0xA\n\t"
        ".word 0x4BC80A5B\n\t" /* vmulw.xyz $vf9, $vf1, $vf8w */
        "sll $12, $12, 4\n\t"
        "add $12, $12, %1\n\t"
        "bne %0, $24, 3b\n\t"
        "sqc2 $vf9, 0x0($12)\n\t"
        "4:\n\t"
        "lhu $8, 0x0(%0)\n\t"
        "sll $10, $8, 3\n\t"
        "addu $10, $10, $8\n\t"
        "addu $10, $10, $8\n\t"
        "addiu %0, %0, 0x2\n\t"
        "addu $24, %0, $10\n\t"
        "beqz $8, 6f\n\t"
        "nop\n\t"
        "5:\n\t"
        "lh $8, 0x0(%0)\n\t"
        "lh $9, 0x2(%0)\n\t"
        "lh $10, 0x4(%0)\n\t"
        "pextlw $13, $9, $8\n\t"
        "lhu $11, 0x6(%0)\n\t"
        "lhu $12, 0x8(%0)\n\t"
        "pextlw $14, $11, $10\n\t"
        "pcpyld $8, $14, $13\n\t"
        "qmtc2.ni $8, $vf3\n\t"
        ".word 0x4BE8193C\n\t" /* vitof0.xyzw $vf8, $vf3 */
        "pref 0x00, 0xA(%0)\n\t"
        "pref 0x00, 0xE(%0)\n\t"
        ".word 0x4A2B4218\n\t" /* vmulx.w $vf8, $vf8, $vf11x */
        ".word 0x4BC821BC\n\t" /* vmulax.xyz ACC, $vf4, $vf8x */
        ".word 0x4BC828BD\n\t" /* vmadday.xyz ACC, $vf5, $vf8y */
        ".word 0x4BC8304A\n\t" /* vmaddz.xyz $vf1, $vf6, $vf8z */
        "sll $12, $12, 4\n\t"
        "add $12, $12, %1\n\t"
        "lqc2 $vf3, 0x0($12)\n\t"
        ".word 0x4BC80A5B\n\t" /* vmulw.xyz $vf9, $vf1, $vf8w */
        "pref 0x00, 0x12(%0)\n\t"
        ".word 0x4BC34A68\n\t" /* vadd.xyz $vf9, $vf9, $vf3 */
        "addiu %0, %0, 0xA\n\t"
        "bne %0, $24, 5b\n\t"
        "sqc2 $vf9, 0x0($12)\n\t"
        "6:\n\t"
        ".set at\n\t"
        ".set reorder"
        : "+r"(a)
        : "r"(b), "r"(c)
        : "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$24", "memory");
}

void func_00130578(s32 p, s32 n) {
    __asm__ volatile(
        ".set noreorder\n\t"
        "beqz %1, 2f\n\t"
        "sll %1, %1, 4\n\t"
        "add %1, %1, %0\n\t"
        "lqc2 $vf4, 0x0(%0)\n\t"
        "1:\n\t"
        ".word 0x4BC4216A\n\t" /* vmul.xyz $vf5, $vf4, $vf4 */
        ".word 0x4B052941\n\t" /* vaddy.x $vf5, $vf5, $vf5y */
        ".word 0x4B052942\n\t" /* vaddz.x $vf5, $vf5, $vf5z */
        ".word 0x4A0503BD\n\t" /* vsqrt      Q, $vf5x */
        "addiu %0, %0, 0x10\n\t"
        "vwaitq\n\t"
        ".word 0x4B000160\n\t" /* vaddq.x $vf5, $vf0, Q */
        ".word 0x4A6503BC\n\t" /* vdiv Q, $vf0w, $vf5x */
        ".word 0x4BE001AC\n\t" /* vsub.xyzw $vf6, $vf0, $vf0 */
        ".word 0x4BE5233C\n\t" /* vmove.xyzw $vf5, $vf4 */
        "lqc2 $vf4, 0x0(%0)\n\t"
        "vwaitq\n\t"
        ".word 0x4BC0299C\n\t" /* vmulq.xyz $vf6, $vf5, Q */
        "bne %0, %1, 1b\n\t"
        "sqc2 $vf6, -0x10(%0)\n\t"
        "2:\n\t"
        ".set reorder"
        : "+r"(p), "+r"(n)
        : 
        : "memory");
}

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

void func_00130920(void) {
    func_00125A40(0, D_0047B468, 0x196);
    func_00125A40(1, D_0047B468, 0x197);
}

void func_00130960(void) {
    func_00125A40(0, D_0047B468, 0x1A1);
    func_00125A40(1, D_0047B468, 0x1A2);
}

extern u8 D_0047B468[];

void func_001309A0(s32 a) {
    ((void (*)(s32, s32))func_00127188)(a, 3);
    ((void (*)(s32, u8 *, s32))func_00125A40)(0, D_0047B468, 0x1B1);
    ((void (*)(s32, u8 *, s32))func_00125A40)(1, D_0047B468, 0x1B2);
}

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

extern u8 D_0047B470[];
extern u8 D_0047B490[];
s32 func_0033C950(u8 *);

void func_00130AE0(u8 *p) {
    u8 name[0x200];
    u8 word[0x1000];
    u8 *w = word;
    s32 active = 1;
    s32 id = -1;
    s32 val = 0;
    s32 state = 0;
    u8 c;

    name[0] = 0;
    func_0033ED50(D_0047B470);
    if (func_00100150()) {
        func_0033ED50(D_0047B490, func_00100150());
        for (;;) {
            c = *p++;
            if (c == 9 || c == ' ' || c == 13 || c == 10 || c == 26 || c == 0) {
                if (w != word) {
                    *w = 0;
                    switch (state) {
                    case 0:
                        func_0034062C((s32)name, (s32)word);
                        break;
                    case 1:
                        id = func_0033C950(word);
                        break;
                    case 2:
                        val = func_0033C950(word);
                        break;
                    }
                    state++;
                }
                w = word;
                word[0] = 0;
                if (c == 13 || c == 10 || c == 26 || c == 0) {
                    if (active && func_003404E8((s32)name, func_00100150()) == 0 && id >= 0) {
                        func_00130A88(id, val);
                    }
                    active = 1;
                    val = 0;
                    id = -1;
                    state = 0;
                    w = word;
                    if (c == 26) goto end;
                    if (c == 0) goto end;
                }
            } else {
                if (c == '#') active = 0;
                if (active) *w++ = c;
            }
        }
        end:;
    }
}

extern u8 D_00359A70[];
extern u8 D_0047B4A0[];
extern s32 func_2068920(s32);
extern s32 func_2068AF0(s32);
extern void func_2068A78(s32, u32, s32);
extern void func_2068B58(s32);
void func_00130AE0(u8 *p);

void func_00130CD8(void) {
    s32 fd = func_2068920((s32)D_00359A70);
    if (fd >= 0) {
        s32 size = func_2068AF0(fd);
        s32 total = size + 4;
        s32 buf = func_001308C8(total);
        func_0033EBE0(buf, 0, total);
        func_2068A78(fd, buf, size);
        func_2068B58(fd);
        func_00130AE0((u8 *)buf);
        func_001309A0(buf);
    } else {
        func_0033ED50(D_0047B4A0);
    }
}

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

/* 0 diffs */
void func_00130F10(s32 id, s32 v) {
    u8 *q = (u8 *)func_00130A40();
    s32 old = id;
    if (old < 0) {
        v = *(u16 *)(q + 0xB8);
        id = *(u16 *)(q + 0xBA);
        *(u16 *)(q + 0xB8) = 0;
    }
    q[0xD] = q[0xC];
    *(u16 *)(q + 2) = *(u16 *)q;
    *(u16 *)q = id;
    q[0xC] = v;
    if (old < 0) func_00130770(q);
    D_0049B784 = 1;
}

void func_00130F88(void) {
    D_0049B788 = 0;
    func_00130F10(-1, 0);
    D_0049B78C = 0;
}

void func_00130FB8(s32 arg0) {
    ChangeThreadPriority(GetThreadId(), arg0);
}

void func_00130FE8(void) {
    func_0033ED50(D_0047B4B0);
    if (D_0049B78C) { if (func_0031C5E8() && D_0049B7A5) { func_0033ED50(D_0047B4C8);
    func_206A088();
    } func_0033ED50(D_0047B4E0);
    func_00217838();
    func_0033ED50(D_0047B500);
    func_0015E588();
    D_0049B78C = 0;
    } else func_0033ED50(D_0047B520);
    func_0033ED50(D_0047B538);
}

u32 func_00131090(u32 a, u32 b) {
    return (a + b - 1) / b * b;
}

void func_001310B0(s32 a) {
    func_001B4D10(a);
    func_00217FE8();
    func_00217838();
    func_0033ED50(D_0047B550, a);
    func_00130FE8();
    func_0033ED50(D_0047B568);
    func_0015DEA0(a);
    D_0049B784 = 0;
    D_0049B78C = 1;
    D_0049B788 = 0;
    D_0049B7A0 = func_001D08B0();
}

void func_00131138(void) {
    func_0015DD50();
    D_0049B780 = 1;
}

s32 func_00131160(void) {
    return 0;
}

void func_206B6D0(void);

void func_00131168(void) {
    if (D_0049B784) {
        if (D_0049B788 <= 0) {
            func_001310B0(*(u16 *)func_00130A40());
        } else {
            D_0049B788--;
        }
    }
    func_0015DC90();
    D_0049B780 = 0;
    func_00131138();
    ((void (*)(s32))func_001480D8)(1);
    if (func_0031C5E8()) {
        if (func_00315218()) {
            func_206B6D0();
            func_003151F8();
        }
    }
    func_00317C00();
}

void func_00131200(void) {
    func_001312E0(0, 0);
}

void func_00131210(s32 a) {
    s32 *p;
    func_00131200();
    FlushCache(0);
    __asm__ volatile("sync");
    __asm__ volatile("sync.p");
    p = (s32 *)func_0031E5F0(1);
    *p |= 0x40;
    func_0031E940((s32)p, a);
}

extern s32 func_2077300();
void func_0015DE50(void);


void func_00131260(a, b)
s32 a;
s32 b;
{
    s32 r;
    ((s32 (*)(s32, s32))func_0015DE50)(a, b);
    r = ((s32 (*)(s32, s32, s32))func_2077300)(0, 0, 0);
    
    if (((s32 (*)(void))func_00130820)()) {
        ((void (*)(s32))func_00131210)(r);
        ((void (*)(s32, s32))func_001312E0)(0, 0);
    }
    ((void (*)(s32))func_00130810)(0);
}

void func_001312C0(void) {
    func_0015DD58();
    func_00317C00();
}

s32 func_001312E0(s32 arg0, s32 arg1) {
    s32 r = func_0031D4C8(arg0, arg1 & 0xFFFF);
    return r;
}

void func_206B6D0(void);
void func_2077590(s32);
void func_2073EB8(s32);
void func_2077698(void);
s32 func_2075F08(void);
void func_00131210(s32);
void func_00131260();

void func_00131300(void) {
    if (func_0031C5E8()) {
        if (func_00315218()) {
            func_206B6D0();
            func_003151F8();
        }
        func_2077590(0);
        func_2073EB8(0);
        func_2077590(1);
        func_2073EB8(1);
        func_2077698();
        if (func_00130820()) {
            func_00131210(func_2075F08());
            func_001312E0(0, 0);
        }
        func_00131260();
    }
}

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

extern u8 D_0047B578[];
extern u8 D_0047B598[];
extern void func_20749C8(void);
extern void func_00313918(void);
extern void func_00314EF8(s32 a, s32 b);

void func_00131418(void) {
    func_00153348();
    func_0031B848();
    func_00314EF8(-1, 0);
    func_00313918();
    if (func_0031C5E8()) {
        func_20749C8();
    }
    func_00321230();
    if (func_0031C5E8()) {
        func_0033ED50(D_0047B578);
        ((void (*)(void))func_0031AE58)();
        func_0033ED50(D_0047B598);
    }
    func_00130FB8(0);
    func_00217870();
}

s32 func_001314A8(s32 a, s32 b) {
    u8 *t = func_00172340();
    u8 *p;
    (*(s32 (**)(s32))(t + 0x10))(a);
    p = (u8 *)func_001308C8((*(s32 (**)(s32))(t + 0x14))(b));
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    FlushCache(0);
    (*(s32 (**)(s32, u8 *, s32, s32))(t + 0))(b, p, 0, 0);
    (*(s32 (**)(s32))(t + 8))(0);
    return (s32)p;
}

extern u8 D_0047B5C0[];
extern u8 D_0047B5D0[];
extern u8 D_0047B5E8[];
extern u8 D_0047B5F8[];

u8 *func_00131548(s32 a, s32 b) {
    u8 *t = func_00172340();
    u8 *p;
    s32 r;
    (*(s32 (**)(s32))(t + 0x10))(a);
    r = (*(s32 (**)(s32))(t + 0x14))(b);
    ((void (*)(u8 *))func_0015C090)(D_0047B5C0);
    p = (u8 *)func_001308C8(r);
    ((void (*)(u8 *))func_0015C090)(D_0047B5D0);
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    FlushCache(0);
    ((void (*)(u8 *))func_0015C090)(D_0047B5E8);
    (*(s32 (**)(s32, u8 *, s32, s32))(t + 0))(b, p, 0, 0);
    ((void (*)(u8 *))func_0015C090)(D_0047B5F8);
    (*(s32 (**)(s32))(t + 8))(0);
    FlushCache(0);
    return p;
}

void func_00131628(s32 a, s32 b, void *c) {
    u8 *t = func_00172340();
    (*(s32 (**)(s32))(t + 0x10))(a);
    (*(s32 (**)(s32))(t + 0x14))(b);
    FlushCache(0);
    (*(s32 (**)(s32, void *, s32, s32))(t + 0))(b, c, 0, 0);
    (*(s32 (**)(s32))(t + 8))(0);
    FlushCache(0);
}

void func_001316B8(s32 a, s32 b, s32 c) {
    void **p;
    func_0033ED50(D_0047B608, a, b, c);
    p = func_00172340();
    ((void (*)(s32))p[4])(a);
    FlushCache(0);
    ((s32 (*)(s32, s32, s32, s32))p[0])(b, c, 0, 0);
}

s32 func_00131748(s32 arg0) {
    s32 r = ((s32 (*)(s32))*(s32 *)((u8 *)func_00172340() + 8))(arg0);
    return r;
}

s32 func_00131778(s32 a, s32 b, s32 c) {
    u8 *t = func_00172340();
    u8 *p;
    s32 r;
    (*(s32 (**)(s32))(t + 0x10))(a);
    r = (*(s32 (**)(s32))(t + 0x14))(b);
    if (r < c) r = c;
    p = (u8 *)func_001308C8(r);
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    FlushCache(0);
    (*(s32 (**)(s32, u8 *, s32, s32))(t + 0))(b, p, 0, 0);
    (*(s32 (**)(s32))(t + 8))(0);
    FlushCache(0);
    return (s32)p;
}

typedef struct { u8 pad[0x10]; void (*f10)(s32); s32 (*f14)(s32); } S_00131838;
s32 func_00131838(s32 a, s32 b) {
    S_00131838 *s = (S_00131838 *)func_00172340();
    s->f10(a);
    return s->f14(b);
}
__asm__(".balign 8");

void func_00131890(void) {
    D_00359A94 = func_001314A8(0x18, 4);
    func_0033ED50(D_0047B630);
}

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

void func_00131938(u8 *s) {
    u8 buf[0x20];
    u8 out[0x100];
    s32 i;
    if (!*(s8 *)((u8 *)func_001306A0() + 0xC)) return;
    func_0031D4C8(0, 0);
    func_00340B10(buf, (s32)s, 0x17);
    for (i = func_00340740((s32)s); i < 0x17; i++) buf[i] = ' ';
    buf[0x17] = 0;
    func_0033FF08((s32)out, D_0047B648, D_0049B7B0, buf);
    func_0016DFD8(0x30, D_0049B7AC + 0x20, out, func_00105830(), 1);
    func_00131900();
}

void func_00131A20(void) {
    if (D_00359A90) func_001309A0(D_00359A90);
    D_00359A90 = func_00131778(0x19, 0, 0x8000);
}

void func_00131A68(void) {
    s32 *p;
    func_001318F0();
    D_0049B7B0 = 0;
    func_00315660();
    func_00314FD8();
    func_00315598();
    D_0049B7A4 = 1;
    D_0049B7A5 = 0;
    D_00359A90 = 0;
    func_00130608(0);
    func_00130880(0);
    func_00130810(0);
    p = func_00130A40();
    p[4] = (p[4] | 0x2000000) & ~0x4000000;
}

void func_00131AF8(void) {
    func_0033ED50(D_0047B650, 0);
    if (func_00130650() != 0) { S12_00131AF8 t = D_0047B6B0;
    if (D_0048CEA1 == 0) { func_0033ED50(D_0047B6C0, t.a);
    func_0033ED50(D_0047B6D0, t.b);
    func_0033ED50(D_0047B6E0, t.c);
    func_001757A8(&t);
    } } func_001741A8(0);
    func_0033ED50(D_0047B6F0);
    func_0016B4C0(0);
    func_0033ED50(D_0047B708);
    func_0033ED50(D_0047B728);
    func_00130A70(0x17, 0);
    func_00130A88(0x17, 0);
    D_00359A94 = 0;
    if (func_0031C5E8()) { func_0033ED50(D_0047B748);
    func_00130CD8();
    };
}

void func_00131C00(void) {
    s32 x;
    s32 y;
    func_00131938(D_0047B760);
    func_0033ED50(D_0047B768);
    x = func_00131838(0x18, 5);
    y = func_001314A8(0x18, 5);
    func_00131938(D_0047B788);
    func_0033ED50(D_0047B790, y, x);
    func_00319280(y, x);
    func_00131938(D_0047B7A8);
    func_0031A7D0(1);
    if (y) func_001309A0(y);
    func_0033ED50(D_0047B7B0);
    func_00131938(D_0047B7D8);
}

void func_00131CC0(void) {
    s32 v;
    func_00131938(D_0047B7E0);
    func_0033ED50(D_0047B7F0);
    v = func_00131838(0x26, 0xE);
    func_0033ED50(D_0047B818, 0xE, v);
    if (v > 0x7FFF) func_0033ED50(D_0047B848);
    func_00131938(D_0047B8A8);
    func_00131628(0x26, 0xE, func_001307F0());
    D_004AF800 = v;
    func_0033ED50(D_0047B8B8);
}

void func_00131D68(void) {
    s32 h;
    func_00131938(D_0047B8E0);
    func_00131838(0x18, 0);
    h = func_001314A8(0x18, 0);
    func_00131938(D_0047B8F0);
    func_00254258((u8 *)h);
    func_00131938(D_0047B900);
    func_0031A7D0(1);
    func_002534E0(1);
    func_00131938(D_0047B910);
    func_001309A0(h);
}

extern void t_00131938(u8 *) __asm__("func_00131938");
extern void t_0033ED50(u8 *) __asm__("func_0033ED50");
extern void t_002543E8(s32, s32) __asm__("func_002543E8");
extern s32 t_002534E0(s32) __asm__("func_002534E0");

extern u8 D_0047B920[];
extern u8 D_0047B930[];
extern u8 D_0047B948[];
extern u8 D_0047B960[];

void func_00131DF0(void) {
    s32 i;
    t_00131938(D_0047B920);
    t_0033ED50(D_0047B930);
    for (i = 0; i < 0x62; i++) {
        t_002543E8(i, 1);
        t_002534E0(1);
    }
    t_00131938(D_0047B948);
    t_0033ED50(D_0047B960);
}

void func_00131E68(s32 a) {
    s32 x;
    s32 y;
    u8 *v;
    s32 n;
    if (D_0048CEA1) return;
    func_00131938(D_0047B980);
    if (a) { x = func_001314A8(0x2C, 1);
    y = func_00131838(0x2C, 1);
    } else { x = 0;
    y = 0;
    } func_00131938(D_0047B9A0);
    v = func_00172340();
    ((s32 (*)(s32))*(s32 *)(v + 0x10))(0x2C);
    n = ((s32 (*)(s32))*(s32 *)(v + 4))(0);
    func_0033ED50(D_0047B9B8, n);
    func_00131938(D_0047B9D8);
    func_00253B78(x, y, n);
    func_00131938(D_0047B9F0);
    if (x) func_001309A0(x);
}

void func_00131F60(s32 a) {
    s32 x;
    s32 y;
    u8 *v;
    s32 n;
    if (D_0048CEA1) return;
    func_00131938(D_0047BA08);
    if (a) { x = func_001314A8(0x2D, 1);
    y = func_00131838(0x2D, 1);
    } else { x = 0;
    y = 0;
    } v = func_00172340();
    ((s32 (*)(s32))*(s32 *)(v + 0x10))(0x2D);
    n = ((s32 (*)(s32))*(s32 *)(v + 4))(0);
    func_0033ED50(D_0047BA20, n);
    func_00131938(D_0047BA48);
    func_00253BF0(x, y, n);
    func_00131938(D_0047BA60);
    if (x) func_001309A0(x);
}

void func_00132048(void) {
    func_00131938(D_0047BA78);
    func_0031A0B0();
    func_00131938(D_0047BA88);
    func_00131E68(1);
    func_00131938(D_0047BA98);
    func_0031A028(0);
    func_00131938(D_0047BAA8);
    func_00131D68();
    func_00131938(D_0047BAB8);
    func_00131DF0();
    func_00131938(D_0047BAC8);
    func_00131F60(1);
    func_00131938(D_0047BAD8);
    func_00131C00();
    func_00131938(D_0047BAE0);
    func_00131CC0();
}

void func_001320F8(void) {
    s32 def = (s32)D_0047BAE8;
    s32 r = def;
    func_0033ED50(D_0047BAF0);
    if (D_00473A58) r = (s32)func_00176868(0x2C);
    func_0033ED50(D_0047BB08, r);
    func_00253C68(r);
    r = def;
    func_0033ED50(D_0047BB20);
    func_0033ED50(D_0047BB48);
    if (D_00473A58) r = (s32)func_00176868(0x2D);
    func_0033ED50(D_0047BB60, r);
    func_00253C98(r);
    func_0033ED50(D_0047BB80);
}

void func_001321C0(void) {
    func_00131E68(0);
}

void func_001321C8(void) {
    func_001321C0();
}

typedef struct {
    u16 x0, x2, x4, x6, x8, xA;
    u8 xC, xD;
    u16 xE;
    u32 x10;
    s32 x14, x18, x1C;
    u8 x20, x21, x22, x23;
    s32 x24;
    u8 x28, x29, x2A, x2B;
    s32 x2C[8];
    s32 x4C[20];
    u8 x9C[0x10];
    u8 xAC[8];
    u16 xB4, xB6, xB8, xBA;
    u8 xBC[0x14];
    u8 xD0, xD1, xD2, xD3;
    u16 xD4;
    u8 xD6, xD7;
    u8 xD8[0xC];
    s32 xE4;
    u16 xE8, xEA;
    u8 xEC;
    u8 xED[0x1F];
    s32 x10C[56];
} S001321D0;

extern char D_0047BBA8[];
extern char D_0047BBC0[];

void func_001321D0(void) {
    S001321D0 *p;
    s32 i;

    func_0033ED50(D_0047BBA8);
    p = (S001321D0 *)func_00130A40();
    p->x0 = 0;
    p->xC = 0;
    p->x4 = 0xFFFF;
    p->x2 = 0;
    p->x6 = 0xFFFF;
    p->xD = 0;
    p->xE = 0;
    p->x10 = ((p->x10 & 0x7FFFFFF) | 0x2000000) & 0xFBFFFFFF;
    p->x14 = 0;
    p->x18 = 0;
    p->x1C = 0;
    p->xD2 = 0;
    p->xD3 = 0;
    p->xD4 = 0;
    p->xD6 = 0;
    p->xD7 = 0;
    for (i = 55; i >= 0; i--) p->x10C[i] = 0;
    for (i = 7; i >= 0; i--) p->x2C[i] = 0;
    for (i = 19; i >= 0; i--) p->x4C[i] = 0;
    /* the repeated store is needed to match (makes cc1 strength-reduce the address) */
    for (i = 7; i >= 0; i--) { p->xAC[i] = i; p->xAC[i] = i; }
    p->x2A = 0;
    p->xB8 = 0;
    p->xBA = 0;
    p->xB4 = 0;
    p->xB6 = 0;
    p->x20 = 0;
    p->x21 = 0xFF;
    p->x22 = 0xFF;
    p->x23 = 0xFF;
    p->xD0 = 2;
    p->x24 = 0;
    p->x28 = 0;
    p->x29 = 0;
    p->x2B = 0;
    p->xE4 = 0;
    p->xE8 = 0;
    p->xEA = 0;
    p->xEC = 0;
    func_001536B0();
    func_001589C8();
    if (func_00145618()) {
        func_0033ED50(D_0047BBC0);
        func_001CF738(1);
    }
}

u16 func_00132398(s32 arg0) {
    return D_00359A98[arg0 / 64];
}

u16 func_001323C8(s32 arg0) {
    return D_00359A98[(0x1000 - arg0) / 64];
}

void func_00132400(void) {
    u16 *p = (u16 *)D_00359A98;
    s32 v = 0x1000;
    s32 i = 0;
    p += 0x40;
    *p = v;
    for (; i < 0x40; i++) {
        p--;
        *p = v;
        v = v * 9 / 10;
    }
    p[-1] = 0;
}

void func_00132458(s32 arg0, s32 arg1) {
    func_0033ED50(D_0047BBE0, arg1);
    func_00131628(0x18, 8, D_004AB800);
}

void func_00132488(s32 arg0, s32 arg1) {
    func_00132458(arg0, arg1);
}

extern u8 D_0047BBF8[];
extern u8 D_0047BC08[];
extern u8 D_0047BC20[];
extern u8 D_0047BC38[];
extern u8 D_0047BC58[];
extern u8 D_0047BC70[];
extern u8 D_0047BC88[];
extern u8 D_0047BC98[];
extern u8 D_0047BCB0[];
extern u8 D_0047BCE8[];
extern u8 D_0047BD08[];
extern u8 D_0047BD28[];
extern u8 D_0047BD48[];
extern u8 D_0047BD68[];
extern u8 D_0047BD88[];
extern u8 D_0047BDA8[];
extern u8 D_0047BDC8[];
extern u8 D_0047BDE8[];
extern u8 D_0047BE08[];
extern u8 D_0047BE18[];
extern u8 D_0047BE20[];
extern u8 D_0047BE38[];
extern u8 D_0047BE50[];
extern u8 D_0047BE68[];
extern u8 D_0047BE88[];
extern u8 D_0047BEB0[];
extern u8 D_0047BEC0[];
extern u8 D_0047BED8[];
extern u8 D_0047BEF0[];
extern u8 D_0047BEF8[];
extern u8 D_0047BF10[];
extern u8 D_0047BF28[];
extern u8 D_0047BF38[];
extern u8 D_0047BF48[];
extern u8 D_0047BF50[];
extern u8 D_0047BF58[];
extern u8 D_0047BF60[];
extern u8 D_0047BF70[];
extern u8 D_0047BF88[];
extern s32 func_2074968(void);
extern void func_0031AF58(void);
extern void func_00313750(void);
extern void func_00217230(void);
extern void func_0031AE68(void);
extern void func_001533F0(void);
extern void func_00132400(void);

void func_00132490(void) {
    u8 *p;
    u8 *d;
    u8 *t;
    u8 *m;
    u8 *fmt;
    s32 i;
    s32 v;

    func_00130FB8(0x20);
    func_0033ED50(D_0047BBF8);
    func_0033ED50(D_0047BC08);
    ((void (*)(void))func_00131A68)();
    func_0033ED50(D_0047BC20);
    if (func_0031C5E8()) {
        v = func_2074968();
        func_0033ED50(D_0047BC38, v);
        ((void (*)(void))func_0031AF58)();
    }
    ((void (*)(void))func_00313750)();
    ((void (*)(void))func_001313B8)();
    func_00314DF8(0, 0);
    func_00314DF8(1, 0);
    func_0033ED50(D_0047BC58);
    ((void (*)(void))func_0031B770)();
    func_00315440(2);
    func_0033EBE0((s32)func_001306A0(), 0, 0x40);
    d = func_001306A0();
    d[0xE] = D_00473A58;
    d[0xF] = 1;
    d[0x10] = 1;
    for (i = 0; i < 8; i++) {
        d[0x11 + i] = 0;
    }
    d[0x11] |= 2;
    d[0x13] |= 0x20;
    d[0x17] |= 2;
    d[0x14] |= 0xA;
    if (!func_00130650()) {
        func_0033ED50(D_0047BC70);
        func_0031BDC0(D_0047BC88, (s32)func_001306A0(), 0x40);
        func_0033ED50(D_0047BC98);
    }
    p = func_001306A0();
    func_00175380(((s8 *)p)[8]);
    func_0033ED50(D_0047BCB0);
    func_0033ED50(D_0047BCE8, ((s8 *)p)[8]);
    func_0033ED50(D_0047BD08, ((s8 *)p)[0xA]);
    func_0033ED50(D_0047BD28, ((s8 *)p)[0xF]);
    func_0033ED50(D_0047BD48, ((s8 *)p)[0xB]);
    func_0033ED50(D_0047BD68, ((s8 *)p)[9]);
    func_0033ED50(D_0047BD88, ((s8 *)p)[0xC]);
    func_0033ED50(D_0047BDA8, ((s8 *)p)[0xD]);
    func_0033ED50(D_0047BDC8, ((s8 *)p)[0xE]);
    func_0033ED50(D_0047BDE8, ((s8 *)p)[0x10]);
    func_0033ED50(D_0047BCB0);
    func_00317560(((s8 *)p)[0xD]);
    D_00473A58 = ((s8 *)p)[0xE];
    func_00131AF8();
    func_00172330();
    m = func_00172340();
    t = func_001306A0();
    (*(void (**)(s32))(m + 0x7C))(((s8 *)t)[0xA]);
    (*(void (**)(s32))(m + 0x84))(((s8 *)t)[0xF]);
    func_00131938(D_0047BE08);
    ((void (*)(void))func_00131890)();
    func_00131938(D_0047BE18);
    func_0033ED50(D_0047BE20);
    ((void (*)(void))func_00217230)();
    func_0033ED50(D_0047BE38);
    ((void (*)(void))func_001318C0)();
    func_0033ED50(D_0047BE50);
    if (func_0031C5E8()) {
        func_0033ED50(D_0047BE68);
        ((void (*)(void))func_0031AE68)();
        func_0033ED50(D_0047BE88);
    }
    func_00131938(D_0047BEB0);
    func_0033ED50(D_0047BEC0);
    ((void (*)(void))func_001533F0)();
    func_0033ED50(D_0047BED8);
    func_00131938(D_0047BEF0);
    ((void (*)(void))func_00132400)();
    v = func_0031C688();
    if (v == 0) {
        func_00317950((s32)D_0047BEF8);
    } else if (v >= 0) {
        if (v < 7) {
            func_00317950((s32)D_0047BF10);
        }
    }
    switch (func_0031C720()) {
    case 0:
        func_00317988(0);
        break;
    case 1:
        func_00317988(1);
        break;
    }
    fmt = D_0047BF70;
    func_00131938(D_0047BF28);
    ((void (*)(void))func_00132048)();
    func_00131938(D_0047BF38);
    ((void (*)(void))func_00131A20)();
    func_00131938(D_0047BF48);
    ((void (*)(void))func_001320F8)();
    func_00131938(D_0047BF50);
    ((void (*)(void))func_00132488)();
    func_00131938(D_0047BF58);
    func_00131938(D_0047BF60);
    ((void (*)(void))func_002356F8)();
    ((void (*)(void))func_001305D0)();
    func_0033ED50(fmt, func_0031C720());
    func_00131938(D_0047BF88);
}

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

s32 func_00132958(s32 a, s32 b, s32 c) {
    return func_0014A538(a, c) * 32768.0f;
}

f32 func_00132988(s32 arg0, s32 arg1, s32 arg2) {
    f32 r = ((f32 (*)(f32))func_00315CD8)(func_0014A538(arg0, arg2));
    return r;
}
