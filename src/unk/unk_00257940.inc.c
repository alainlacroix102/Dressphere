
s32 file_return_minus_one_b_00257940(void) {
    return -1;
}

extern s32 D_005B7E28_257948[] __asm__("D_005B7E28");
extern void file_process_load_queue_002570D0(void);
void file_register_vtable_00257948(void) {
    D_005B7E28_257948[0x14 / 4] = (s32)file_get_size_by_index_00256D30;
    D_005B7E28_257948[0x58 / 4] = (s32)file_get_name_rel_00256CD0;
    D_005B7E28_257948[0x54 / 4] = (s32)file_load_alloc_00256EB8;
    D_005B7E28_257948[0x68 / 4] = (s32)file_process_load_queue_002570D0;
    D_005B7E28_257948[0x60 / 4] = (s32)file_reload_fid_00257738;
    D_005B7E28_257948[0x78 / 4] = (s32)file_queue_read_sector_00257918;
    D_005B7E28_257948[0x88 / 4] = (s32)file_return_minus_one_a_00257938;
    D_005B7E28_257948[0x8C / 4] = (s32)file_return_minus_one_b_00257940;
    D_005B7E28_257948[0x4 / 4] = (s32)file_get_cur_dir_file_lsn_00256E18;
}

/* hand-written routine */
__asm__(
    ".set noreorder\n"
    ".set noat\n"
    ".globl func_002579C0\n"
    ".ent func_002579C0\n"
    "func_002579C0:\n"
    "    addu $12, $0, $4\n"
    "    addiu $4, $4, 0x5\n"
    "    addiu $10, $5, 0x7FF\n"
    "    addu $11, $0, $5\n"
    ".L002579D0:\n"
    "    lbu $25, 0x0($4)\n"
    "    addiu $4, $4, 0x1\n"
    "    andi $1, $25, 0x80\n"
    "    bnez $1, .L00257A5C\n"
    "    addiu $1, $25, -0x7E\n"
    "    bltz $1, .L00257AFC\n"
    "    nop\n"
    "    beqz $1, .L00257A2C\n"
    "    nop\n"
    "    lbu $15, 0x1($4)\n"
    "    lbu $24, 0x0($4)\n"
    "    sll $15, $15, 8\n"
    "    or $15, $15, $24\n"
    "    lbu $14, 0x2($4)\n"
    ".L00257A08:\n"
    "    addiu $15, $15, -0x1\n"
    "    sb $14, 0x0($5)\n"
    "    addiu $5, $5, 0x1\n"
    "    nop\n"
    "    nop\n"
    "    bnez $15, .L00257A08\n"
    "    nop\n"
    "    j .L002579D0\n"
    "    addiu $4, $4, 0x3\n"
    ".L00257A2C:\n"
    "    lbu $15, 0x0($4)\n"
    "    lbu $14, 0x1($4)\n"
    "    addiu $15, $15, 0x4\n"
    ".L00257A38:\n"
    "    addiu $15, $15, -0x1\n"
    "    sb $14, 0x0($5)\n"
    "    addiu $5, $5, 0x1\n"
    "    nop\n"
    "    nop\n"
    "    bnez $15, .L00257A38\n"
    "    nop\n"
    "    j .L002579D0\n"
    "    addiu $4, $4, 0x2\n"
    ".L00257A5C:\n"
    "    srl $15, $25, 3\n"
    "    andi $15, $15, 0xF\n"
    "    addiu $15, $15, 0x3\n"
    "    andi $1, $25, 0x7\n"
    "    lbu $14, 0x0($4)\n"
    "    addiu $4, $4, 0x1\n"
    "    sll $1, $1, 8\n"
    "    or $14, $14, $1\n"
    "    addiu $14, $14, 0x1\n"
    "    sltu $1, $10, $5\n"
    "    beqz $1, .L00257AB4\n"
    "    nop\n"
    "    subu $13, $5, $14\n"
    ".L00257A90:\n"
    "    lbu $1, 0x0($13)\n"
    "    addiu $15, $15, -0x1\n"
    "    addiu $13, $13, 0x1\n"
    "    sb $1, 0x0($5)\n"
    "    addiu $5, $5, 0x1\n"
    "    bnez $15, .L00257A90\n"
    "    nop\n"
    "    j .L002579D0\n"
    "    nop\n"
    ".L00257AB4:\n"
    "    addu $1, $14, $11\n"
    "    sltu $1, $5, $1\n"
    "    bnez $1, .L00257AE4\n"
    "    nop\n"
    "    subu $13, $5, $14\n"
    "    lbu $1, 0x0($13)\n"
    "    addiu $15, $15, -0x1\n"
    "    sb $1, 0x0($5)\n"
    "    bnez $15, .L00257AB4\n"
    "    addiu $5, $5, 0x1\n"
    "    j .L002579D0\n"
    "    nop\n"
    ".L00257AE4:\n"
    "    sb $0, 0x0($5)\n"
    "    addiu $15, $15, -0x1\n"
    "    bnez $15, .L00257AB4\n"
    "    addiu $5, $5, 0x1\n"
    "    j .L002579D0\n"
    "    nop\n"
    ".L00257AFC:\n"
    "    beqz $25, .L00257B28\n"
    "    nop\n"
    ".L00257B04:\n"
    "    lbu $1, 0x0($4)\n"
    "    addiu $4, $4, 0x1\n"
    "    addiu $25, $25, -0x1\n"
    "    sb $1, 0x0($5)\n"
    "    addiu $5, $5, 0x1\n"
    "    bnez $25, .L00257B04\n"
    "    nop\n"
    "    j .L002579D0\n"
    "    nop\n"
    ".L00257B28:\n"
    "    subu $1, $5, $11\n"
    "    sw $1, 0x0($6)\n"
    "    jr $31\n"
    "    subu $2, $4, $12\n"
    ".end func_002579C0\n"
    ".set at\n"
    ".set reorder\n"
);

/* Hand-written routine (whole-function asm). */
__asm__(
    "\t.section .text\n"
    "\t.set noat\n"
    "\t.set noreorder\n"
    "\t.align 3\n"
    "\t.globl func_00257B38\n"
    "\t.type func_00257B38, @function\n"
    "\t.ent func_00257B38\n"
    "func_00257B38:\n"
    "\taddu $12, $0, $4\n"
    "\taddiu $4, $4, 0x5\n"
    "\taddiu $10, $5, 0xFFF\n"
    "\taddu $11, $0, $5\n"
    "\t.globl func_00257B48\n"
    "func_00257B48:\n"
    "\tlbu $25, 0x0($4)\n"
    "\taddiu $4, $4, 0x1\n"
    "\tandi $1, $25, 0x80\n"
    "\tbnez $1, .L00257BD4\n"
    "\taddiu $1, $25, -0x7E\n"
    "\tbltz $1, .L00257C74\n"
    "\tnop\n"
    "\tbeqz $1, .L00257BA4\n"
    "\tnop\n"
    "\tlbu $15, 0x1($4)\n"
    "\tlbu $24, 0x0($4)\n"
    "\tsll $15, $15, 8\n"
    "\tor $15, $15, $24\n"
    "\tlbu $14, 0x2($4)\n"
    ".L00257B80:\n"
    "\taddiu $15, $15, -0x1\n"
    "\tsb $14, 0x0($5)\n"
    "\taddiu $5, $5, 0x1\n"
    "\tnop\n"
    "\tnop\n"
    "\tbnez $15, .L00257B80\n"
    "\tnop\n"
    "\tj func_00257B48\n"
    "\taddiu $4, $4, 0x3\n"
    ".L00257BA4:\n"
    "\tlbu $15, 0x0($4)\n"
    "\tlbu $14, 0x1($4)\n"
    "\taddiu $15, $15, 0x4\n"
    ".L00257BB0:\n"
    "\taddiu $15, $15, -0x1\n"
    "\tsb $14, 0x0($5)\n"
    "\taddiu $5, $5, 0x1\n"
    "\tnop\n"
    "\tnop\n"
    "\tbnez $15, .L00257BB0\n"
    "\tnop\n"
    "\tj func_00257B48\n"
    "\taddiu $4, $4, 0x2\n"
    ".L00257BD4:\n"
    "\tsrl $15, $25, 4\n"
    "\tandi $15, $15, 0x7\n"
    "\taddiu $15, $15, 0x3\n"
    "\tandi $1, $25, 0xF\n"
    "\tlbu $14, 0x0($4)\n"
    "\taddiu $4, $4, 0x1\n"
    "\tsll $1, $1, 8\n"
    "\tor $14, $14, $1\n"
    "\taddiu $14, $14, 0x1\n"
    "\tsltu $1, $10, $5\n"
    "\tbeqz $1, .L00257C2C\n"
    "\tnop\n"
    "\tsubu $13, $5, $14\n"
    ".L00257C08:\n"
    "\tlbu $1, 0x0($13)\n"
    "\taddiu $15, $15, -0x1\n"
    "\taddiu $13, $13, 0x1\n"
    "\tsb $1, 0x0($5)\n"
    "\taddiu $5, $5, 0x1\n"
    "\tbnez $15, .L00257C08\n"
    "\tnop\n"
    "\tj func_00257B48\n"
    "\tnop\n"
    ".L00257C2C:\n"
    "\taddu $1, $14, $11\n"
    "\tsltu $1, $5, $1\n"
    "\tbnez $1, .L00257C5C\n"
    "\tnop\n"
    "\tsubu $13, $5, $14\n"
    "\tlbu $1, 0x0($13)\n"
    "\taddiu $15, $15, -0x1\n"
    "\tsb $1, 0x0($5)\n"
    "\tbnez $15, .L00257C2C\n"
    "\taddiu $5, $5, 0x1\n"
    "\tj func_00257B48\n"
    "\tnop\n"
    ".L00257C5C:\n"
    "\tsb $0, 0x0($5)\n"
    "\taddiu $15, $15, -0x1\n"
    "\tbnez $15, .L00257C2C\n"
    "\taddiu $5, $5, 0x1\n"
    "\tj func_00257B48\n"
    "\tnop\n"
    ".L00257C74:\n"
    "\tbeqz $25, .L00257CA0\n"
    "\tnop\n"
    ".L00257C7C:\n"
    "\tlbu $1, 0x0($4)\n"
    "\taddiu $4, $4, 0x1\n"
    "\taddiu $25, $25, -0x1\n"
    "\tsb $1, 0x0($5)\n"
    "\taddiu $5, $5, 0x1\n"
    "\tbnez $25, .L00257C7C\n"
    "\tnop\n"
    "\tj func_00257B48\n"
    "\tnop\n"
    ".L00257CA0:\n"
    "\tsubu $1, $5, $11\n"
    "\tsw $1, 0x0($6)\n"
    "\tjr $31\n"
    "\tsubu $2, $4, $12\n"
    "\t.end func_00257B38\n"
    "\t.size func_00257B38, . - func_00257B38\n"
    "\t.set reorder\n"
    "\t.set at\n"
);

/* Hand-written routine (whole-function asm). */
__asm__(
    "\t.section .text\n"
    "\t.set noat\n"
    "\t.set noreorder\n"
    "\t.align 3\n"
    "\t.globl func_00257CB0\n"
    "\t.type func_00257CB0, @function\n"
    "\t.ent func_00257CB0\n"
    "func_00257CB0:\n"
    "\taddu $12, $0, $31\n"
    "\taddu $6, $6, $4\n"
    "\taddu $8, $0, $0\n"
    "\taddiu $4, $4, 0x5\n"
    "\taddiu $10, $5, 0x7FF\n"
    "\taddu $11, $0, $5\n"
    "\t.globl func_00257CC8\n"
    "func_00257CC8:\n"
    "\tlbu $25, 0x0($4)\n"
    "\tjal func_00257E5C\n"
    "\taddiu $4, $4, 0x1\n"
    "\tandi $1, $25, 0x80\n"
    "\tbnez $1, .L00257D80\n"
    "\taddiu $1, $25, -0x7E\n"
    "\tbltz $1, .L00257E24\n"
    "\tnop\n"
    "\tbeqz $1, .L00257D40\n"
    "\tnop\n"
    "\tlbu $24, 0x0($4)\n"
    "\tjal func_00257E5C\n"
    "\taddiu $4, $4, 0x1\n"
    "\tlbu $15, 0x0($4)\n"
    "\tjal func_00257E5C\n"
    "\taddiu $4, $4, 0x1\n"
    "\tsll $15, $15, 8\n"
    "\tor $15, $15, $24\n"
    "\tlbu $14, 0x0($4)\n"
    "\tjal func_00257E5C\n"
    "\taddiu $4, $4, 0x1\n"
    ".L00257D1C:\n"
    "\taddiu $15, $15, -0x1\n"
    "\tsb $14, 0x0($5)\n"
    "\taddiu $5, $5, 0x1\n"
    "\tnop\n"
    "\tnop\n"
    "\tbnez $15, .L00257D1C\n"
    "\tnop\n"
    "\tj func_00257CC8\n"
    "\tnop\n"
    ".L00257D40:\n"
    "\tlbu $15, 0x0($4)\n"
    "\tjal func_00257E5C\n"
    "\taddiu $4, $4, 0x1\n"
    "\tlbu $14, 0x0($4)\n"
    "\tjal func_00257E5C\n"
    "\taddiu $4, $4, 0x1\n"
    "\taddiu $15, $15, 0x4\n"
    ".L00257D5C:\n"
    "\taddiu $15, $15, -0x1\n"
    "\tsb $14, 0x0($5)\n"
    "\taddiu $5, $5, 0x1\n"
    "\tnop\n"
    "\tnop\n"
    "\tbnez $15, .L00257D5C\n"
    "\tnop\n"
    "\tj func_00257CC8\n"
    "\tnop\n"
    ".L00257D80:\n"
    "\tsrl $15, $25, 3\n"
    "\tandi $15, $15, 0xF\n"
    "\taddiu $15, $15, 0x3\n"
    "\tandi $1, $25, 0x7\n"
    "\tlbu $14, 0x0($4)\n"
    "\tjal func_00257E5C\n"
    "\taddiu $4, $4, 0x1\n"
    "\tsll $1, $1, 8\n"
    "\tor $14, $14, $1\n"
    "\taddiu $14, $14, 0x1\n"
    "\tsltu $1, $10, $5\n"
    "\tbeqz $1, .L00257DDC\n"
    "\tnop\n"
    "\tsubu $13, $5, $14\n"
    ".L00257DB8:\n"
    "\tlbu $1, 0x0($13)\n"
    "\taddiu $15, $15, -0x1\n"
    "\taddiu $13, $13, 0x1\n"
    "\tsb $1, 0x0($5)\n"
    "\taddiu $5, $5, 0x1\n"
    "\tbnez $15, .L00257DB8\n"
    "\tnop\n"
    "\tj func_00257CC8\n"
    "\tnop\n"
    ".L00257DDC:\n"
    "\taddu $1, $14, $11\n"
    "\tsltu $1, $5, $1\n"
    "\tbnez $1, .L00257E0C\n"
    "\tnop\n"
    "\tsubu $13, $5, $14\n"
    "\tlbu $1, 0x0($13)\n"
    "\taddiu $15, $15, -0x1\n"
    "\tsb $1, 0x0($5)\n"
    "\tbnez $15, .L00257DDC\n"
    "\taddiu $5, $5, 0x1\n"
    "\tj func_00257CC8\n"
    "\tnop\n"
    ".L00257E0C:\n"
    "\tsb $0, 0x0($5)\n"
    "\taddiu $15, $15, -0x1\n"
    "\tbnez $15, .L00257DDC\n"
    "\taddiu $5, $5, 0x1\n"
    "\tj func_00257CC8\n"
    "\tnop\n"
    ".L00257E24:\n"
    "\tbeqz $25, .L00257E50\n"
    "\tnop\n"
    ".L00257E2C:\n"
    "\tlbu $1, 0x0($4)\n"
    "\tjal func_00257E5C\n"
    "\taddiu $4, $4, 0x1\n"
    "\taddiu $25, $25, -0x1\n"
    "\tsb $1, 0x0($5)\n"
    "\tbnez $25, .L00257E2C\n"
    "\taddiu $5, $5, 0x1\n"
    "\tj func_00257CC8\n"
    "\tnop\n"
    ".L00257E50:\n"
    "\taddu $31, $0, $12\n"
    "\tjr $31\n"
    "\tnop\n"
    "\t.end func_00257CB0\n"
    "\t.size func_00257CB0, . - func_00257CB0\n"
    "\t.set reorder\n"
    "\t.set at\n"
);

void math_wrap_once_a_00257E5C(s32 a, s32 b, s32 c, s32 d, s32 e) {
    __asm__ volatile(
        ".set noreorder\n\t"
        "bnez %3, .L00257E78\n\t"
        "nop\n\t"
        "subu $9, %0, %1\n\t"
        "bltz $9, .L00257E78\n\t"
        "nop\n\t"
        "addiu %3, $0, 0x1\n\t"
        "addu %0, $0, %2\n\t"
        ".L00257E78:\n\t"
        ".set reorder\n\t"
        : "+r"(a) : "r"(c), "r"(d), "r"(e) : "$9");
}

/* Hand-written routine (whole-function asm). */
__asm__(
    "\t.section .text\n"
    "\t.set noat\n"
    "\t.set noreorder\n"
    "\t.align 3\n"
    "\t.globl func_00257E80\n"
    "\t.type func_00257E80, @function\n"
    "\t.ent func_00257E80\n"
    "func_00257E80:\n"
    "\taddu $12, $0, $31\n"
    "\taddu $6, $6, $4\n"
    "\taddu $8, $0, $0\n"
    "\taddiu $4, $4, 0x5\n"
    "\taddiu $10, $5, 0xFFF\n"
    "\taddu $11, $0, $5\n"
    "\t.globl func_00257E98\n"
    "func_00257E98:\n"
    "\tlbu $25, 0x0($4)\n"
    "\tjal func_0025802C\n"
    "\taddiu $4, $4, 0x1\n"
    "\tandi $1, $25, 0x80\n"
    "\tbnez $1, .L00257F50\n"
    "\taddiu $1, $25, -0x7E\n"
    "\tbltz $1, .L00257FF4\n"
    "\tnop\n"
    "\tbeqz $1, .L00257F10\n"
    "\tnop\n"
    "\tlbu $24, 0x0($4)\n"
    "\tjal func_0025802C\n"
    "\taddiu $4, $4, 0x1\n"
    "\tlbu $15, 0x0($4)\n"
    "\tjal func_0025802C\n"
    "\taddiu $4, $4, 0x1\n"
    "\tsll $15, $15, 8\n"
    "\tor $15, $15, $24\n"
    "\tlbu $14, 0x0($4)\n"
    "\tjal func_0025802C\n"
    "\taddiu $4, $4, 0x1\n"
    ".L00257EEC:\n"
    "\taddiu $15, $15, -0x1\n"
    "\tsb $14, 0x0($5)\n"
    "\taddiu $5, $5, 0x1\n"
    "\tnop\n"
    "\tnop\n"
    "\tbnez $15, .L00257EEC\n"
    "\tnop\n"
    "\tj func_00257E98\n"
    "\tnop\n"
    ".L00257F10:\n"
    "\tlbu $15, 0x0($4)\n"
    "\tjal func_0025802C\n"
    "\taddiu $4, $4, 0x1\n"
    "\tlbu $14, 0x0($4)\n"
    "\tjal func_0025802C\n"
    "\taddiu $4, $4, 0x1\n"
    "\taddiu $15, $15, 0x4\n"
    ".L00257F2C:\n"
    "\taddiu $15, $15, -0x1\n"
    "\tsb $14, 0x0($5)\n"
    "\taddiu $5, $5, 0x1\n"
    "\tnop\n"
    "\tnop\n"
    "\tbnez $15, .L00257F2C\n"
    "\tnop\n"
    "\tj func_00257E98\n"
    "\tnop\n"
    ".L00257F50:\n"
    "\tsrl $15, $25, 4\n"
    "\tandi $15, $15, 0x7\n"
    "\taddiu $15, $15, 0x3\n"
    "\tandi $1, $25, 0xF\n"
    "\tlbu $14, 0x0($4)\n"
    "\tjal func_0025802C\n"
    "\taddiu $4, $4, 0x1\n"
    "\tsll $1, $1, 8\n"
    "\tor $14, $14, $1\n"
    "\taddiu $14, $14, 0x1\n"
    "\tsltu $1, $10, $5\n"
    "\tbeqz $1, .L00257FAC\n"
    "\tnop\n"
    "\tsubu $13, $5, $14\n"
    ".L00257F88:\n"
    "\tlbu $1, 0x0($13)\n"
    "\taddiu $15, $15, -0x1\n"
    "\taddiu $13, $13, 0x1\n"
    "\tsb $1, 0x0($5)\n"
    "\taddiu $5, $5, 0x1\n"
    "\tbnez $15, .L00257F88\n"
    "\tnop\n"
    "\tj func_00257E98\n"
    "\tnop\n"
    ".L00257FAC:\n"
    "\taddu $1, $14, $11\n"
    "\tsltu $1, $5, $1\n"
    "\tbnez $1, .L00257FDC\n"
    "\tnop\n"
    "\tsubu $13, $5, $14\n"
    "\tlbu $1, 0x0($13)\n"
    "\taddiu $15, $15, -0x1\n"
    "\tsb $1, 0x0($5)\n"
    "\tbnez $15, .L00257FAC\n"
    "\taddiu $5, $5, 0x1\n"
    "\tj func_00257E98\n"
    "\tnop\n"
    ".L00257FDC:\n"
    "\tsb $0, 0x0($5)\n"
    "\taddiu $15, $15, -0x1\n"
    "\tbnez $15, .L00257FAC\n"
    "\taddiu $5, $5, 0x1\n"
    "\tj func_00257E98\n"
    "\tnop\n"
    ".L00257FF4:\n"
    "\tbeqz $25, .L00258020\n"
    "\tnop\n"
    ".L00257FFC:\n"
    "\tlbu $1, 0x0($4)\n"
    "\tjal func_0025802C\n"
    "\taddiu $4, $4, 0x1\n"
    "\taddiu $25, $25, -0x1\n"
    "\tsb $1, 0x0($5)\n"
    "\tbnez $25, .L00257FFC\n"
    "\taddiu $5, $5, 0x1\n"
    "\tj func_00257E98\n"
    "\tnop\n"
    ".L00258020:\n"
    "\taddu $31, $0, $12\n"
    "\tjr $31\n"
    "\tnop\n"
    "\t.end func_00257E80\n"
    "\t.size func_00257E80, . - func_00257E80\n"
    "\t.set reorder\n"
    "\t.set at\n"
);

void math_wrap_once_b_0025802C(s32 a, s32 b, s32 c, s32 d, s32 e) {
    __asm__ volatile(
        ".set noreorder\n\t"
        "bnez %3, .L00258048\n\t"
        "nop\n\t"
        "subu $9, %0, %1\n\t"
        "bltz $9, .L00258048\n\t"
        "nop\n\t"
        "addiu %3, $0, 0x1\n\t"
        "addu %0, $0, %2\n\t"
        ".L00258048:\n\t"
        ".set reorder\n\t"
        : "+r"(a) : "r"(c), "r"(d), "r"(e) : "$9");
}

typedef struct Node258050 {
    struct Node258050 *next;
    s32 unk4;
    void (*func)(s32, s32, s32);
    s32 arg;
} Node258050;

typedef struct {
    Node258050 *head;
    u8 unk4[8];
    u16 count;
    u16 frame;
} List258050;


void list_run_callbacks_per_frame_00258050(u8 *arg0) {
    u8 pad[0x20];
    List258050 *list = (List258050 *)arg0;
    Node258050 *node;
    s32 i;
    s32 frame;

    cam_copy_view_screen_matrix_001BA528((s32)D_00556760);
    cam_copy_world_view_matrix_001B9608((s32)D_00556660);
    frame = list->frame;
    node = list->head;
    for (i = 0; i < list->count; i++) {
        node->func(node->arg, i, frame);
        node = node->next;
    }
    list->frame++;
}

void list_init_002580E8(void *arg0) {
    *(void **)((u8 *)arg0 + 4) = arg0;
    *(void **)arg0 = arg0;
    *(s16 *)((u8 *)arg0 + 0xC) = 0;
    *(s16 *)((u8 *)arg0 + 0xE) = 0;
}

typedef struct N258100 { struct N258100 *unk0; struct N258100 *unk4; void *unk8; u8 *unkC; } N258100;
typedef struct L258100 { N258100 *unk0; N258100 *unk4; s32 unk8; u16 unkC; } L258100;

void list_insert_tail_00258100(u8 *a, u8 *b, void *c, u8 *d) {
    L258100 *l = (L258100 *)a;
    N258100 *n = (N258100 *)b;
    N258100 *p = l->unk4;

    n->unk0 = (N258100 *)l;
    p->unk0 = n;
    n->unk8 = c;
    n->unkC = d;
    n->unk4 = p;
    l->unk4 = n;
    l->unkC++;
}
__asm__(".balign 16");

void list_unlink_00258130(void *l0, u8 *n0) {
    u8 *l = l0;
    s32 *n = (s32 *)n0;
    *(s32 *)n[1] = n[0];
    *(u16 *)(l + 0xC) -= 1;
    ((s32 *)n[0])[1] = n[1];
}

typedef struct { s32 a, b, c; } Vec258158;
extern const Vec258158 D_004857F8;
void ppp_noop_258158_00258158(void) {
    Vec258158 t = D_004857F8;
}

void stub_00258188(void) {
}

void ppp_dump_pobj_list_00258190(s32 *p) {
    printf(D_00485808);
    for (;
    p;
    p = (s32 *)*p) printf(D_00485818, p);
}

s32 ppp_mem_alloc_002581E8(s32 a, s32 b, s32 c) {
    s32 r = ppp_heap_alloc_0025D048((void *)a, c);

    D_0037D4DC = 0;
    if (r) return r;
    if (*(s32 *)(b + 4)) {
        r = ppp_heap_alloc_0025D048((void *)b, c);
        if (r) return r;
    }
    printf(D_00485820, c);
    D_0037D4DC = 1;
    return 0;
}

s32 ppp_mem_free_00258270(u8 *a, s32 b, u32 c) {
    s32 r;
    if (c) { if (!(*(u32 *)(a + 8) < c)) r = ppp_heap_free_0025D120((s32)a, c);
    else r = ppp_heap_free_0025D120(b, c);
    } return r;
}

void ppp_call_prog_cb10_002582B8(u8 *p) {
    s32 i;
    for (i = 0; i < *(s32 *)(p + 0x14); i++) { void (*f)(u8 *) = *(void (**)(u8 *))(((u8 **)*(s32 *)(p + 0x34))[i] + 0x10);
    if (f) f(p);
    };
}

void ppp_call_prog_cb14_00258328(u8 *p) {
    s32 i;
    for (i = 0; i < *(s32 *)(p + 0x14); i++) { void (*f)(u8 *) = *(void (**)(u8 *))(((u8 **)*(s32 *)(p + 0x34))[i] + 0x14);
    if (f) f(p);
    };
}

void ppp_call_prog_cb18_00258398(u8 *p) {
    s32 i;
    for (i = 0; i < *(s32 *)(p + 0x14); i++) { void (*f)(u8 *) = *(void (**)(u8 *))(((u8 **)*(s32 *)(p + 0x34))[i] + 0x18);
    if (f) f(p);
    };
}

typedef struct { u8 *t; s32 x4; s32 val; s32 xc; } Ent00258408;
typedef struct { u8 pad[0x20]; s32 off; u16 x24; s16 n; Ent00258408 e[1]; } Hdr00258408;
void ppp_call_entry_cb20_00258408(u8 *a) {
    Hdr00258408 *h = **(Hdr00258408 ***)(a + 8);
    s32 *out = (s32 *)(a + h->off);
    s32 i;
    for (i = 0; i < h->n; i++) {
        Ent00258408 *e = &h->e[i];
        u8 *t = e->t;
        *out++ = e->val;
        if (t) {
            void (*cb)(u8 *, void *) = *(void (**)(u8 *, void *))(t + 0x20);
            if (cb) cb(a, e);
        }
    }
}

typedef struct { u8 *t; s32 x4; s32 val; s32 xc; } Ent002584B8;
typedef struct { u8 pad[0x20]; s32 off; u16 x24; s16 n; Ent002584B8 e[1]; } Hdr002584B8;
void ppp_call_entry_cb1C_002584B8(u8 *a) {
    Hdr002584B8 *h = **(Hdr002584B8 ***)(a + 8);
    s32 *out = (s32 *)(a + h->off);
    s32 i;
    for (i = 0; i < h->n; i++) {
        Ent002584B8 *e = &h->e[i];
        u8 *t = e->t;
        *out++ = e->val;
        if (t) {
            void (*cb)(u8 *, void *) = *(void (**)(u8 *, void *))(t + 0x1C);
            if (cb) cb(a, e);
        }
    }
}

typedef struct L_00258568 { struct N_00258568 *first; struct N_00258568 *last; s32 pad8; u16 count; } L_00258568;
typedef struct N_00258568 { struct N_00258568 *next; s32 pad4; u8 **x8; s32 xC; u8 pad10[0x80]; s32 x90; s32 x94; } N_00258568;

void ppp_call_entry_cb1C_002584B8(u8 *);

u8 *ppp_obj_alloc_00258568(u8 *a, u8 *b) {
    u8 *c = *(u8 **)b;
    N_00258568 *r = (N_00258568 *)ppp_mem_alloc_002581E8(D_00556614, D_00556614 + 0x10, *(s32 *)(c + 0x20) + *(s16 *)(c + 0x26) * 4);
    N_00258568 *p;
    N_00258568 *prev;
    if (!r) return 0;
    r->xC = 0;
    r->x90 = 0;
    r->x94 = 0;
    r->x8 = (u8 **)b;
    p = *(N_00258568 **)(a + 0x30);
    if (!p) {
        ((L_00258568 *)b)->last = r;
        *(N_00258568 **)(a + 0x30) = r;
        r->next = 0;
    } else if (((L_00258568 *)b)->last) {
        r->next = (((L_00258568 *)b)->last)->next;
        (((L_00258568 *)b)->last)->next = r;
    } else {
        prev = (N_00258568 *)(a + 0x30);
        for (; p; prev = p, p = p->next) {
            if (*(s16 *)(*p->x8 + 0x24) >= *(s16 *)(c + 0x24)) {
                ((L_00258568 *)b)->last = r;
                prev->next = r;
                r->next = p;
                goto done;
            }
        }
        ((L_00258568 *)b)->last = r;
        prev->next = r;
        r->next = 0;
    }
done:
    *(u16 *)(b + 0xC) += 1;
    ppp_call_entry_cb1C_002584B8((u8 *)r);
    return (u8 *)r;
}

void ppp_obj_free_00258688(u8 *a) {
    u8 *b = *(u8 **)(a + 8);
    u8 *c = *(u8 **)b;
    s32 i;
    u8 *el;
    u8 *e;
    for (i = 0;
    i < *(s16 *)(c + 0x26);
    i++) { el = c + (i * 16 + 0x28);
    e = *(u8 **)el;
    if (e && *(void (**)(u8 *, u8 *))(e + 0x24)) (*(void (**)(u8 *, u8 *))(e + 0x24))(a, el);
    } if (--*(u16 *)(b + 0xC) == 0) *(s32 *)(b + 4) = 0;
    else if (*(u8 **)(b + 4) == a) *(s32 *)(b + 4) = *(s32 *)a;
    ppp_mem_free_00258270((u8 *)D_00556614, D_00556614 + 0x10, (u32)a);
}

void ppp_obj_free_all_00258778(u8 *p) {
    u8 *n = *(u8 **)(p + 0x30);
    while (n) { u8 *c = n;
    n = *(u8 **)n;
    ppp_obj_free_00258688(c);
    } *(u8 **)(p + 0x30) = 0;
    if (*(s32 *)(p + 0x3C)) { ppp_mem_free_00258270((u8 *)D_00556614, D_00556614 + 0x10, *(s32 *)(p + 0x3C));
    *(s32 *)(p + 0x3C) = 0;
    } D_005568C4 = 0;
}

static inline void scaleRow_002587F8(u8 *v, f32 s) {
    __asm__ __volatile__("qmtc2.ni %1, $vf9\n\tlqc2 $vf10, 0x0(%0)\n\t.word 0x4BC95298\n\tsqc2 $vf10, 0x0(%0)" : : "r"(v), "r"(s) : "memory");
}
void ppp_build_scaled_matrix_002587F8(u8 *a) {
    u8 *m = D_00556620;
    ((void (*)(u8 *, u8 *))mtx_rot_zyx_0025E7F0)(m, a + 0x50);
    scaleRow_002587F8(m, *(f32 *)(a + 0x60));
    scaleRow_002587F8(m + 0x10, *(f32 *)(a + 0x64));
    scaleRow_002587F8(m + 0x20, *(f32 *)(a + 0x68));
    *(f32 *)(m + 0x30) = *(f32 *)(a + 0x40);
    *(f32 *)(m + 0x34) = *(f32 *)(a + 0x44);
    *(f32 *)(m + 0x38) = *(f32 *)(a + 0x48);
}

void ppp_compose_view_matrices_002588A0(void) {
    sceVu0MulMatrix(D_005566A0, D_00556660, D_00556620);
    sceVu0MulMatrix(D_005567A0, D_00556760, D_005566A0);
}

void ppp_compute_billboard_basis_002588F0(u8 *arg0) {
    f32 w[4];
    f32 v[4];
    f32 m[4];
    u8 *src;
    u8 *dst;
    u8 *base;
    sceVu0InversMatrix(D_00556A40, D_00556660);
    sceVu0UnitMatrix(D_00556AA0);
    v[3] = 0;
    src = D_005566A0;
    v[0] = *(f32 *)(src + 0x10);
    v[1] = *(f32 *)(src + 0x14);
    v[2] = *(f32 *)(src + 0x18);
    sceVu0Normalize((s32)v, (s32)v);
    dst = D_005566F0;
    *(u128 *)dst = *(u128 *)v;
    w[0] = v[1];
    w[1] = -v[0];
    *(s32 *)&w[2] = 0;
    *(s32 *)&w[3] = 0;
    base = dst - 0x10;
    sceVu0Normalize((s32)w, (s32)w);
    *(u128 *)(dst - 0x10) = *(u128 *)w;
    sceVu0OuterProduct((s32)m, w, v);
    sceVu0Normalize((s32)m, (s32)m);
    *(u128 *)(base + 0x30) = *(u128 *)(src + 0x30);
    *(u128 *)(base + 0x20) = *(u128 *)m;
    sceVu0MulMatrix(D_005567E0, D_00556760, base);
    cam_get_channel_pos_001B9710(1, (f32 *)D_00556A80);
    cam_get_channel_pos_001B9710(0, (f32 *)D_00556A90);
}

typedef union { f32 f[4]; u128 q; } Vec4U_00258A30;
extern u8 D_00556620[];

void ppp_add_translation_00258A30(u8 *a) {
    u8 *p = D_00556620;
    mat_mul_rot_keep_trans_a_002BDE88(p, p, a + 0x80);
    __asm__ __volatile__(
        "lqc2 $vf30, 0x0(%0)\n"
        "lqc2 $vf31, 0x0(%1)\n"
        ".word 0x4BDFF7A8\n.word 0x4A3E033C\n"
        "sqc2 $vf30, 0x0(%0)"
        : : "r"(p + 0x30), "r"(a + 0xB0) : "memory");
}

void ppp_set_callback_00258A90(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    *(s32 *)((u8 *)arg0 + 0xDC) = arg1;
    *(s32 *)((u8 *)arg0 + 0xE0) = arg2;
    *(s32 *)((u8 *)arg0 + 0xE4) = arg3;
}

void ppp_run_callback_00258AA0(u8 *p) {
    void (*fn)(u8 *, s32, s32) = *(void (**)(u8 *, s32, s32))(p + 0xDC);
    if (fn) { fn(p, *(s32 *)(p + 0xE0), *(s32 *)(p + 0xE4));
    *(s32 *)(p + 0xDC) = 0;
    ppp_compose_view_matrices_002588A0();
    ppp_compute_billboard_basis_002588F0(p);
    };
}

// diff lines: 20 (NOT matching; register allocation only)

typedef struct E_258AF0 {
    s32 *node;
    void *x4;
    void *x8;
    s16 xC;
    u8 xE;
} E_258AF0;

extern void ppp_noop_258158_00258158();

void ppp_mng_init_00258AF0(u8 *o, s32 a, s32 *d, s32 flag) {
    s32 *base;
    s32 *p;
    s32 *q;
    s32 *node;
    E_258AF0 *e;
    u8 i;

    D_00556610 = o;
    ppp_noop_258158_00258158();
    *(s32 *)(o + 0xD8) = 0;
    *(s16 *)(o + 0xD0) = 0x1000;
    *(s16 *)(o + 0xD2) = 0x1000;
    *(s16 *)(o + 0xD4) = 0x1000;
    *(s16 *)(o + 0xD6) = 0x1000;
    base = d;
    /* cancelling pair, no code: only lengthens live ranges (register choice) */
    d += 4;
    d -= 4;
    *(s32 *)(o + 4) = *d++;
    o[0x1C] = *(u8 *)d;
    d++;
    p = (s32 *)((u8 *)base + *d++);
    q = (s32 *)((u8 *)base + *d++);
    *(s32 *)(o + 0x14) = *p++;
    *(s32 **)(o + 0x34) = p;
    *(s32 *)(o + 0x18) = *q++;
    *(s32 **)(o + 0x38) = q;
    if (*(s32 *)(o + 0x18)) {
        *(s32 *)(o + 0x3C) = ppp_mem_alloc_002581E8(D_00556614, D_00556614 + 0x10, *(s32 *)(o + 0x18) * 16);
        if (!*(s32 *)(o + 0x3C)) {
            *(s32 *)o = -0x1000;
            return;
        }
    } else {
        *(s32 *)(o + 0x3C) = 0;
    }
    node = d;
    if (*node) *(s32 *)(o + 0x2C) = 0;
    *(s32 *)(o + 8) = 0;
    o[0x1D] = 0;
    if (*(s32 *)(o + 0x18) == 0) {
        *(s32 *)(o + 0x2C) = 0;
    } else {
        *(s32 **)(o + 0x2C) = node;
    }
    *(s32 *)(o + 0x10) = a;
    i = 0;
    *(s32 *)(o + 0x30) = 0;
    e = *(E_258AF0 **)(o + 0x3C);
    do {
        s32 v = node[4];
        e->node = node;
        e->x8 = (void *)v;
        e->x4 = 0;
        e->xC = 0;
        e->xE = i++;
        node = (s32 *)*node;
        e++;
    } while (node);
    if (flag) ppp_call_prog_cb10_002582B8(o);
    *(s32 *)(o + 0x70) = 0;
    *(s32 *)(o + 0x78) = 0;
    *(s32 *)(o + 0x7C) = 0;
    *(s32 *)(o + 0xE8) = 0;
    *(s32 *)(o + 0xEC) = 0;
    *(s32 *)(o + 0xDC) = 0;
    *(s16 *)(o + 0x74) = -1;
    ppp_chara_dlg_update_scale_0025A0B8(o);
}

typedef struct {
    s32 index;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} Reloc258C98Entry;

typedef struct {
    s32 next;
    u8 unk4[0x22];
    u16 count;
    Reloc258C98Entry entries[1];
} Reloc258C98Node;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 ofsA;
    s32 ofsB;
    Reloc258C98Node node;
} Reloc258C98Head;

/* Matching notes: the do/while(0) blocks set loop depth (register allocation priority) and the
 * scheduling order; removing any one of them breaks the match, so keep them as written. */
void ppp_relocate_program_data_00258C98(s32 arg0, u8 *arg1) {
    u8 *base = (u8 *)arg0;
    s32 table = (s32)arg1;
    Reloc258C98Head *head = (Reloc258C98Head *)base;
    Reloc258C98Node *node;
    s32 *listB;
    s32 *listA;
    s32 numA;
    s32 more;
    s32 numB;
    s32 j;
    u16 n;
    s32 i;
    Reloc258C98Node *next;
    s32 first;
    s32 ofsA;
    s32 ofsB;
    ofsA = head->ofsA;
    node = &head->node;
    do {
        ofsB = head->ofsB;
        do {
            listA = (s32 *)(base + ofsA);
        } while (0);
        first = head->node.next;
        listB = (s32 *)(base + ofsB);
        numA = *listA++;
        numB = *listB++;
        if (first == 0) {
            return;
        }
    } while (0);
    for (;;) {
        i = 0;
        {
            s32 t = (s32)(base + node->next);
            node->next = t;
        }
        n = node->count;
        if ((s16)n > 0) {
            do {
            } while (0);
            do {
                do {
                    do {
                        do {
                            do {
                                next = (Reloc258C98Node *)node->next;
                            } while (0);
                        } while (0);
                    } while (0);
                } while (0);
            } while (0);
            do {
                do {
                    do {
                        do {
loop:
                            {
                                Reloc258C98Entry *e = node->entries + i;
                                e->index = e->index * 0x28 + table;
                                e->unk8 = (s32)(base + e->unk8);
                                e->unkC = (s32)(base + e->unkC);
                                i++;
                                more = i < (s16)n;
                            }
                        } while (0);
                    } while (0);
                } while (0);
            } while (0);
            if (more) {
                goto loop;
            }
        } else {
            next = (Reloc258C98Node *)node->next;
        }
        if (next->next == 0) {
            break;
        }
        node = next;
    }
    node->next = 0;
    for (j = 0; j < numA; j++) {
        listA[j] = listA[j] * 0x28 + table;
    }
    for (j = 0; j < numB; j++) {
        listB[j] += (s32)base;
    }
}

extern u8 D_00485840[];
extern u8 D_0037D4E8[];
void ppp_relocate_program_data_00258C98(s32, u8 *);

typedef struct {
    s32 pad0[5];
    s32 a;
    s32 b;
    s32 c;
} Ent00258DB8;

typedef struct {
    u8 type;
    u8 pad1[2];
    u8 flags;
    u16 pad4;
    u16 n6;
    u16 n8;
    u16 nA;
    u16 nC;
    u16 padE;
    s32 x10;
    s32 x14;
    s32 x18;
    s32 x1C;
    s32 x20;
} Hdr00258DB8;

void ppp_relocate_pdt_00258DB8(u8 *arg) {
    Hdr00258DB8 *h = (Hdr00258DB8 *)arg;
    s32 i;
    s32 j;
    s32 k;
    s32 l;
    s32 *p;
    Ent00258DB8 *e;
    s32 *q;
    s32 *r;
    s32 nA;
    s32 nC;
    s32 *q0;
    s32 *r0;
    if (h->flags & 1) return;
    h->flags |= 1;
    h->x10 += (s32)h;
    h->x14 += (s32)h;
    h->x18 += (s32)h;
    h->x1C += (s32)h;
    if (h->type < 0x33) goto err;
    h->x20 += (s32)h;
    p = (s32 *)h->x10;
    i = h->n6;
    if (--i != -1) {
    goto body;
err:
        printf(D_00485840, h->type - 0x30);
        for (;;) *(volatile s32 *)0x70003F00 = 0;
body:
    do {
        *p += (s32)h;
        ppp_relocate_program_data_00258C98(*p, D_0037D4E8);
        p++;
    } while (--i != -1);
    }
    e = (Ent00258DB8 *)h->x14;
    j = h->n8;
    if (--j != -1) {
    do {
    q0 = (s32 *)h->x18;
    r0 = (s32 *)h->x1C;
    } while (0);
    nA = h->nA;
    nC = h->nC;
    loop:
        e->a += (s32)h;
        e->b += (s32)h;
        e->c += (s32)h;
        e++;
    if (--j != -1) goto loop;
    } else {
    q0 = (s32 *)h->x18;
    r0 = (s32 *)h->x1C;
    nA = h->nA;
    nC = h->nC;
    }
    q = q0;
    if (nA != 0) {
        k = nA - 1;
        do {
            *q += (s32)h;
            q++;
        } while (--k != -1);
    }
    r = r0;
    l = nC;
    while (--l != -1) {
        r[1] += (s32)h;
        r += 2;
    }
}

void ppp_mem_setup_00258FA8(u8 *a, u8 *b, s32 c, s32 d) {
    D_00556614 = (s32)a;
    if (b) { s32 t0 = *(s32 *)(b + 0x14);
    s32 t1 = *(s32 *)(b + 0x18);
    s32 t2 = *(s32 *)(b + 0x1C);
    s32 t3 = *(s32 *)(b + 0x20);
    *(s32 *)(a + 0x20) = t0;
    *(s32 *)(a + 0x24) = t1;
    *(s32 *)(a + 0x28) = t2;
    *(s32 *)(a + 0x2C) = t3;
    } ppp_heap_init_0025D010(a, c, d);
    *(s32 *)(a + 0x14) = 0;
}

void stub_00259010(void) {
}

extern u8 D_00556970[];
extern u8 D_005569B0[];
extern s32 D_0037D4E4;
extern u8 D_00485878[];
void ppp_call_entry_cb20_00258408(u8 *p);

typedef struct { s32 flag : 1; } Bits_00259018;

void ppp_mng_draw_00259018(u8 *a) {
    s32 i;
    u8 *e;
    u8 *m;
    D_00556A30 = 0;
    mat_copy_002BDF68((s32)D_00556920, (s32)D_00556620);
    mat_copy_002BDF68((s32)D_00556970, (s32)D_005566A0);
    mat_copy_002BDF68((s32)D_005569B0, (s32)D_005567A0);
    for (i = 0; i < *(s32 *)(a + 0x18); i++) {
        s32 j;
        e = *(u8 **)(a + 0x3C) + i * 16;
        if (e == 0) continue;
        m = *(u8 **)e;
        if (m == 0) continue;
        D_0037D4E4 += *(u16 *)(e + 0xC);
        if (*(u16 *)(e + 0xC) == 0) continue;
        for (j = 0; j < *(s16 *)(m + 0x26); j++) {
            u8 *el = m + (j * 16 + 0x28);
            u8 *t = *(u8 **)el;
            if (t) {
                void (*f4)(u8 *, u8 *, u8 *, s32) = *(void (**)(u8 *, u8 *, u8 *, s32))(t + 4);
                if (f4) {
                    f4(e, m, el, j);
                } else {
                    void (*f8)(u8 *, u8 *, u8 *);
                    void (*fC)(u8 *, u8 *, u8 *);
                    u8 *node;
                    f8 = *(void (**)(u8 *, u8 *, u8 *))(t + 8);
                    /* the do-while(0) keeps the original load order f8, fC, node */
                    do { fC = *(void (**)(u8 *, u8 *, u8 *))(t + 0xC); } while (0);
                    node = *(u8 **)(e + 4);
                    if (f8) {
                        s32 n = *(u16 *)(e + 0xC);
                        if (fC == 0) {
                            do {
                                u8 **slot = (u8 **)(node + *(s32 *)(m + 0x20)) + j;
                                u8 *d = *slot;
                                u8 *next;
                                if (*(s32 *)(d + *(u16 *)(el + 4)) == *(s32 *)(node + 0xC)) {
                                    d += *(u16 *)(el + 4);
                                    *slot = d;
                                }
                                next = *(u8 **)node;
                                f8(node, d, el);
                                node = next;
                            } while (--n);
                        } else {
                            do {
                                u8 **slot = (u8 **)(node + *(s32 *)(m + 0x20)) + j;
                                u8 *d = *slot;
                                u8 *next;
                                if (*(s32 *)(d + *(u16 *)(el + 4)) == *(s32 *)(node + 0xC)) {
                                    d += *(u16 *)(el + 4);
                                    *slot = d;
                                }
                                next = *(u8 **)node;
                                f8(node, d, el);
                                if (!((Bits_00259018 *)(m + 0xC))->flag) fC(node, d, el);
                                node = next;
                            } while (--n);
                        }
                    } else if (fC) {
                        if (!((Bits_00259018 *)(m + 0xC))->flag) {
                            s32 n = *(u16 *)(e + 0xC);
                            do {
                                u8 **slot = (u8 **)(node + *(s32 *)(m + 0x20)) + j;
                                u8 *d = *slot;
                                if (*(s32 *)(d + *(u16 *)(el + 4)) == *(s32 *)(node + 0xC)) {
                                    d += *(u16 *)(el + 4);
                                    *slot = d;
                                }
                                n--;
                                fC(node, d, el);
                                node = *(u8 **)node;
                            } while (n);
                        }
                    }
                }
            } else {
                printf(D_00485878);
            }
        }
        if (D_005568B4 == 0) {
            u8 *node;
            s32 n;
            node = *(u8 **)(e + 4);
            n = *(u16 *)(e + 0xC);
            do {
                *(s32 *)(node + 0xC) += 0x1000;
                node = *(u8 **)node;
            } while (--n);
        }
        if (D_00556A30) {
            D_00556A30 = 0;
            mat_copy_002BDF68((s32)D_00556620, (s32)D_00556920);
            mat_copy_002BDF68((s32)D_005566A0, (s32)D_00556970);
            mat_copy_002BDF68((s32)D_005567A0, (s32)D_005569B0);
        }
    }
    if (D_005568B4 == 0) {
        u8 **prev = (u8 **)(a + 0x30);
        u8 *node = *prev;
        u32 acc = 0;
        while (node) {
            u8 *next = *(u8 **)node;
            u8 *c = **(u8 ***)(node + 8);
            if (a[0x1D] == 0 && *(s32 *)(node + 0xC) >= *(s32 *)(c + 0x1C)) {
                *(s32 *)(node + 0xC) = *(s32 *)(c + 0x18);
                ppp_call_entry_cb20_00258408(node);
                goto keep;
            } else {
                u32 lim = *(u32 *)(c + 0x14);
                acc |= lim;
                if (*(u32 *)(node + 0xC) >= lim) {
                    *prev = next;
                    ppp_obj_free_00258688(node);
                } else {
                keep:
                    prev = (u8 **)node;
                }
            }
            node = next;
        }
        if (a[0x1D] && acc == 0x70000000) {
            u8 *p = *(u8 **)(a + 0x30);
            while (p) {
                u8 *c = p;
                p = *(u8 **)p;
                ppp_obj_free_00258688(c);
            }
            *(u8 **)(a + 0x30) = 0;
        }
    }
}

void ppp_mng_spawn_due_002594F8(u8 *a) {
    s32 i;
    for (i = 0; i < *(s32 *)(0x18 + a); i++) { u8 *e;
    e = *(u8 **)(a + 0x3C) + 16 * i;
    if (*(u8 **)(0x3C + a) == 0) continue;
    if (e == 0) continue;
    if (*(s32 *)(a + 8) < *(s32 *)(e + 8)) continue;
    *(s32 *)(e + 8) = 0x7FFFFFFF;
    if (ppp_obj_alloc_00258568(a, e) == 0) break;
    };
}

static inline void CopyQ_00259588(void *d, void *s) {
    __asm__ volatile("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r"(d), "r"(s) : "$2", "memory");
}
static inline void Vu0Mul_00259588(void *d, void *a, void *b) {
    __asm__ volatile("lqc2 $vf30, 0x0(%1)\n\tlqc2 $vf31, 0x0(%2)\n\t.word 0x4BDFF7EA /* vmul.xyz $vf31, $vf30, $vf31 */\n\tsqc2 $vf31, 0x0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory");
}
s32 ppp_mng_update_frame_00259588(u8 *a, s32 flags) {
    s32 n;
    ((s32 (*)(u8 *))return_zero_002A8BF0)(a);
    if (D_00556B30 == 0) {
        if (!ppp_chara_dlg_get_phase_0025A010(a)) return 0;
        ppp_chara_dlg_update_attach_0025A238(a);
        ppp_add_translation_00258A30(a);
    }
    CopyQ_00259588(&D_00556960, a + 0x60);
    Vu0Mul_00259588(a + 0x60, a + 0x60, D_00556910);
    ppp_compose_view_matrices_002588A0();
    ppp_compute_billboard_basis_002588F0(a);
    ppp_run_callback_00258AA0(a);
    D_00556610 = a;
    if (flags & 0x10) ppp_call_prog_cb14_00258328(a);
    ppp_mng_spawn_due_002594F8(a);
    ppp_mng_draw_00259018(a);
    if (flags & 0x20) ppp_call_prog_cb18_00258398(a);
    CopyQ_00259588(a + 0x60, &D_00556960);
    if (D_005568B4) return 0;
    n = *(s32 *)(a + 8) + *(s32 *)(a + 0x10);
    *(s32 *)(a + 0xC) = *(s32 *)(a + 8);
    *(s32 *)(a + 8) = n;
    if (*(u8 *)(a + 0x1C)) {
        if (*(u8 *)(a + 0x1D)) return *(u32 *)(a + 0x30) == 0;
        if (n > 0x6FFFFFFF) {
            *(s32 *)(a + 8) = 0x70000000;
            *(s32 *)(a + 0xC) = 0x70000000 - *(s32 *)(a + 0x10);
        }
        return 0;
    }
    return n >= *(s32 *)(a + 4);
}

extern u8 D_00556970[];
extern u8 D_005569B0[];
extern u8 D_00485878[];
extern s32 D_0037D4E4;
void ppp_call_entry_cb20_00258408(u8 *p);

typedef struct {
    u8 pad[0xC];
    s32 flag : 1;
} Ffx2Obj2596F0;

void ppp_mng_run_progs_002596F0(u8 *a) {
    s32 i;
    s32 j;
    u8 *e;
    u8 *obj;
    u8 *ent;
    u8 *x;
    u8 *el;
    s32 n;

    D_00556A30 = 0;
    mat_copy_002BDF68((s32)D_00556920, (s32)D_00556620);
    mat_copy_002BDF68((s32)D_00556970, (s32)D_005566A0);
    mat_copy_002BDF68((s32)D_005569B0, (s32)D_005567A0);
    for (i = 0; i < *(s32 *)(a + 0x18); i++) {
        e = *(u8 **)(a + 0x3C) + 16 * i;
        if (*(u8 **)(a + 0x3C) == 0) continue;
        if (e == 0) continue;
        obj = *(u8 **)e;
        if (obj == 0) continue;
        D_0037D4E4 += *(u16 *)(e + 0xC);
        if (*(u16 *)(e + 0xC) == 0) continue;
        for (j = 0; j < *(s16 *)(obj + 0x26); j++) {
            ent = obj + (j * 16 + 0x28);
            x = *(u8 **)ent;
            if (x) {
                if (*(void **)(x + 4)) {
                    (*(void (**)(u8 *, u8 *, u8 *, s32))(x + 4))(e, obj, ent, j);
                } else {
                    void (*f)(u8 *, u8 *, u8 *) = *(void (**)(u8 *, u8 *, u8 *))(x + 8);
                    void (*g)(u8 *, u8 *, u8 *) = *(void (**)(u8 *, u8 *, u8 *))(x + 0xC);
                    el = *(u8 **)(e + 4);
                    if (f) {
                        if (g == 0) {
                            n = *(u16 *)(e + 0xC);
                            do {
                                u8 *next;
                                u8 **pp = (u8 **)(el + *(s32 *)(obj + 0x20) + j * 4);
                                u8 *d = *pp;
                                u8 *v = d + *(u16 *)(ent + 4);
                                if (*(u8 **)v == *(u8 **)(el + 0xC)) {
                                    d = v;
                                    *pp = d;
                                }
                                next = *(u8 **)el;
                                f(el, d, ent);
                                if (D_0037D4DC) return;
                                el = next;
                            } while (--n);
                        } else {
                            n = *(u16 *)(e + 0xC);
                            do {
                                u8 *next;
                                u8 **pp = (u8 **)(el + *(s32 *)(obj + 0x20) + j * 4);
                                u8 *d = *pp;
                                u8 *v = d + *(u16 *)(ent + 4);
                                if (*(u8 **)v == *(u8 **)(el + 0xC)) {
                                    d = v;
                                    *pp = d;
                                }
                                next = *(u8 **)el;
                                f(el, d, ent);
                                if (D_0037D4DC) return;
                                if (!((Ffx2Obj2596F0 *)obj)->flag) g(el, d, ent);
                                if (D_0037D4DC) return;
                                el = next;
                            } while (--n);
                        }
                    } else if (g) {
                        if (!((Ffx2Obj2596F0 *)obj)->flag) {
                            n = *(u16 *)(e + 0xC);
                            do {
                                u8 *next;
                                u8 **pp = (u8 **)(el + *(s32 *)(obj + 0x20) + j * 4);
                                u8 *d = *pp;
                                u8 *v = d + *(u16 *)(ent + 4);
                                if (*(u8 **)v == *(u8 **)(el + 0xC)) {
                                    d = v;
                                    *pp = d;
                                }
                                g(el, d, ent);
                                if (D_0037D4DC) return;
                                el = *(u8 **)el;
                            } while (--n);
                        }
                    }
                }
            } else {
                printf(D_00485878);
            }
        }
        if (D_005568B4 == 0) {
            u8 *k = *(u8 **)(e + 4);
            s32 m = *(u16 *)(e + 0xC);
            do { *(s32 *)(k + 0xC) += 0x1000; k = *(u8 **)k; } while (--m);
        }
        if (D_00556A30) {
            D_00556A30 = 0;
            mat_copy_002BDF68((s32)D_00556620, (s32)D_00556920);
            mat_copy_002BDF68((s32)D_005566A0, (s32)D_00556970);
            mat_copy_002BDF68((s32)D_005567A0, (s32)D_005569B0);
        }
    }
    if (D_005568B4 == 0) {
        u8 **prev = (u8 **)(a + 0x30);
        u8 *p = *(u8 **)(a + 0x30);
        u32 acc = 0;
        while (p) {
            u8 *nx = *(u8 **)p;
            u8 *t = **(u8 ***)(p + 8);
            if (a[0x1D] == 0 && *(s32 *)(p + 0xC) >= *(s32 *)(t + 0x1C)) {
                *(s32 *)(p + 0xC) = *(s32 *)(t + 0x18);
                ppp_call_entry_cb20_00258408(p);
                goto keep;
            } else {
                acc |= *(u32 *)(t + 0x14);
                if (*(u32 *)(p + 0xC) >= *(u32 *)(t + 0x14)) {
                    *prev = nx;
                    ppp_obj_free_00258688(p);
                } else {
                keep:
                    prev = (u8 **)p;
                }
            }
            p = nx;
        }
        if (a[0x1D]) {
            if (acc == 0x70000000) {
                u8 *q = *(u8 **)(a + 0x30);
                while (q) {
                    u8 *c = q;
                    q = *(u8 **)q;
                    ppp_obj_free_00258688(c);
                }
                *(u8 **)(a + 0x30) = 0;
            }
        }
    }
}

s32 ppp_mng_update_identity_00259C08(u8 *a, s32 flags) {
    u128 *s;
    u128 *p;
    s32 t, w, n;
    D_00556910[3] = 1.0f;
    D_00556910[2] = 1.0f;
    D_00556910[1] = 1.0f;
    D_00556910[0] = 1.0f;
    mat_identity_002BDEE0(D_005568D0);
    p = (u128 *)(a + 0x60);
    s = &D_00556960;
    __asm__ volatile ("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r" (s), "r" (p) : "$2", "memory");
    D_00556610 = a;
    if (flags & 0x10) ppp_call_prog_cb14_00258328(a);
    D_0037D4DC = 0;
    ppp_mng_spawn_due_002594F8(a);
    if (D_0037D4DC == 0) ppp_mng_run_progs_002596F0(a);
    if (D_0037D4DC != 0) {
        if (flags & 0x20) ppp_call_prog_cb18_00258398(a);
        return 1;
    }
    if (flags & 0x20) ppp_call_prog_cb18_00258398(a);
    __asm__ volatile ("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r" (p), "r" (s) : "$2", "memory");
    if (D_005568B4 != 0) return 0;
    t = *(s32 *)(a + 8);
    w = *(s32 *)(a + 0x10);
    n = t + w;
    *(s32 *)(a + 0xC) = t;
    *(s32 *)(a + 8) = n;
    if (a[0x1C]) {
        if (a[0x1D]) return *(s32 *)(a + 0x30) == 0;
        if (0x6FFFFFFF < n) {
            *(s32 *)(a + 8) = 0x70000000;
            *(s32 *)(a + 0xC) = 0x70000000 - w;
        }
        return 0;
    }
    return n >= *(s32 *)(a + 4);
}

void ppp_call_table_by_type_00259D78(u8 *a, s32 *t, s32 c) {
    u8 *p = *(u8 **)(a + 0x30);
    while (p) { u8 *n = *(u8 **)p;
    void (*f)(u8 *, s32) = (void (*)(u8 *, s32))t[*(u8 *)(*(u8 **)(p + 8) + 0xE)];
    if (f) f(p, c);
    p = n;
    };
}

static inline u8 *get_00259DE8(u8 *p, s32 i, s32 c) {
    u8 *q;
    u8 *r;

    if (!c) {
        q = p + 0x40;
        r = q + i * 0x50;
    } else {
        q = p + 0x40;
        r = q + i * 0x10;
    }
    return r;
}

static inline u8 *getk_00259DE8(u8 *p, s32 i, s32 c) {
    /* Pin: keeps the 0x20 offset in $3 so it is not folded into the address. */
    register s32 k asm("$3") = 0x20;
    u8 *q;
    u8 *r;

    if (!c) {
        q = p + 0x40;
        r = q + i * 0x50;
        /* Matching only: stops the two identical tails from being cross-jumped. */
        __asm__ volatile("" : "+r"(k));
        return r - k;
    }
    q = p + 0x40;
    r = q + i * 0x10;
    __asm__ volatile("" : "+r"(k));
    return r - k;
}

u8 *ppp_get_entry_data_00259DE8(s32 a, s32 i, s32 c) {
    u8 *p = (u8 *)a;
    if (p[0] >= 0x33) return get_00259DE8(p, i, c);
    return getk_00259DE8(p, i, c);
}

void ppp_mng_disable_entry_draw_00259E50(u8 *p, s32 i) {
    u8 *q = *(u8 **)(*(u8 **)(p + 0x3C) + (i << 4));
    *(s32 *)(q + 0xC) |= 1;
}

extern s32 D_00556AE0[];
extern f32 D_00556AF0[];

void ppp_set_screen_rect_00259E70(s32 a, s32 b, s32 c, s32 d) {
    D_00556AE0[0] = a;
    D_00556AE0[1] = b;
    D_00556AE0[2] = c;
    D_00556AE0[3] = d;
    D_00556AF0[0] = 0.5f;
    D_00556AF0[1] = 0.5f;
    D_00556AF0[4] = c * (1.0f / 512.0f);
    D_00556AF0[5] = d / 416.0f;
    D_00556AF0[8] = a * (1.0f / 512.0f) + D_00556AF0[4] * 0.5f;
    D_00556AF0[9] = b * (1.0f / 512.0f) + D_00556AF0[5] * 0.5f;
}

extern u8 D_00485890[];
extern u8 D_004858C0[];

typedef struct {
    u8 pad0[0x70];
    u8 *data;
    s16 index;
    u16 flags;
    u8 pad78[4];
    s32 unk7C;
} Obj259F10;

typedef struct {
    u8 pad0[0x40];
    s32 ofs[16];
} Tbl259F10;

void ppp_chara_dlg_set_message_00259F10(u8 *a, Obj259F10 *o, s32 i, s32 j, s32 k) {
    u8 *base = *(u8 **)(a + 0x2C);
    Tbl259F10 *p;
    s32 n;

    if (base == NULL) {
        printf(D_00485890);
        o->data = NULL;
        o->index = -1;
        o->unk7C = 0;
    } else {
        p = (Tbl259F10 *)(base + ((s32 *)base)[i]);
        if (j >= 0) {
            if (p->ofs[j] != 0) {
            set:
                o->index = j;
                o->data = (u8 *)p + p->ofs[j];
                o->unk7C = k;
                o->flags = 0xFFFF;
            } else {
                o->data = NULL;
            fail:
                o->index = 0;
                if (j != -1) {
                    printf(D_004858C0, j);
                }
            }
        } else {
            for (n = 0; n < 16; n++) {
                if (p->ofs[n] != 0) {
                    j = n;
                    goto set;
                }
            }
            o->data = NULL;
            goto fail;
        }
    }
    ppp_chara_dlg_update_scale_0025A0B8(o);
}

void ppp_chara_dlg_set_flags_0025A008(void *arg0, s32 arg1) {
    *(s16 *)((u8 *)arg0 + 0x76) = arg1;
    ppp_chara_dlg_update_scale_0025A0B8(arg0);
}

typedef struct {
    u8 pad0[8];
    u16 unk8;
    u16 unkA;
} F25A010Data;

typedef struct {
    u8 pad0[0x10];
    s32 unk10;
    u8 pad14[0x5C];
    F25A010Data *unk70;
    u16 unk74;
    u16 unk76;
    s32 unk78;
} F25A010Obj;

s32 ppp_chara_dlg_get_phase_0025A010(F25A010Obj *o) {
    s32 n = o->unk78 / o->unk10;

    if (D_005568B4 == 0) {
        o->unk78 += o->unk10;
    }
    if (o->unk70 == NULL) return 4;
    if (!(o->unk76 & 8)) return 4;
    if (n < o->unk70->unk8) return 0;
    if (o->unk70->unkA == 0) return 3;
    return (o->unk70->unk8 + o->unk70->unkA < n) ? 2 : 1;
}

void ppp_chara_dlg_set_target_chr_0025A0A0(void *arg0, s32 arg1) {
    *(s32 *)((u8 *)arg0 + 0xEC) = arg1;
    ppp_chara_dlg_update_scale_0025A0B8(arg0);
}

void stub_0025A0A8(void *arg0, s32 arg1) {
    *(s32 *)((u8 *)arg0 + 0xe8) = arg1;
}

void ppp_chara_dlg_set_chr_0025A0B0(void *arg0, s32 arg1) {
    *(s32 *)((u8 *)arg0 + 0x7C) = arg1;
    ppp_chara_dlg_update_scale_0025A0B8(arg0);
}

void ppp_chara_dlg_update_scale_0025A0B8(void *arg0) {
    u8 *a = arg0;
    u8 buf[0xD0];
    u8 *o;
    u8 *v;
    s32 r;
    f32 s;
    
    *(f32 *)(a + 0xF0) = 1.0f;
    o = *(u8 **)(a + 0x70);
    if (o == 0) {
    fill:
        *(f32 *)(a + 0xCC) = 1.0f;
        *(f32 *)(a + 0xC8) = 1.0f;
        *(f32 *)(a + 0xC4) = 1.0f;
        *(f32 *)(a + 0xC0) = 1.0f;
        return;
    }
    if (!(*(u16 *)(a + 0x76) & 2)) goto fill;
    v = a + 0xC0;
    __asm__ volatile ("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r" (v), "r" (o + 0x30) : "$2", "memory");
    r = ef_chr_valid_or_first_002989C8(*(s32 *)(a + 0x7C));
    if (r == 0) return;
    switch (*(s8 *)(o + 0x28)) {
    case 2:
        r = *(s32 *)(a + 0xEC);
    case 1:
        s = ef_chr_get_abs_value_00295208(r);
        goto clamp;
    case 3:
        s = ef_chr_get_height_scale_002950C0(r);
        s = s / ef_chr_get_height_scale_002950C0(*(s32 *)(a + 0xEC));
    clamp:
        if (s < *(f32 *)(o + 0x20)) s = *(f32 *)(o + 0x20);
        if (*(f32 *)(o + 0x24) < s) s = *(f32 *)(o + 0x24);
        break;
    case 4:
        s = ef_chr_get_height_scale_002950C0(r) / 0.888889f;
        break;
    default:
        s = 1.0f;
        break;
    }
    vec3_scale_002BE1C0(v, s, v);
    *(f32 *)(a + 0xF0) = s;
}

extern u8 D_004858E8[];
extern u8 D_00485930[];
extern u8 D_00485960[];
typedef int qw_25A238 __attribute__((mode(TI)));
void mat_rotate_y_002BD7C0(u8 *, u8 *, f32);
static inline void cpq_25A238(void *d, void *s) {
    __asm__ volatile("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r"(d), "r"(s) : "$2", "memory");
}
static inline void cpt_25A238(void *d, void *s) {
    __asm__ volatile("lq $2, 0x30(%1)\n\tsq $2, 0x30(%0)" : : "r"(d), "r"(s) : "$2", "memory");
}
s32 ef_chr_get_target_position_002AC4F0();
void ef_chr_get_joint_world_matrix_002AC048();
static inline void sqzt_25A238(void *d) {
    __asm__ volatile("sqc2 $vf0, 0x30(%0)" : : "r"(d) : "memory");
}
static inline void setscale_25A238(void *d, u32 *v) {
    __asm__ volatile(
        "sqc2 $vf0, 0x0(%0)\n\t"
        "sqc2 $vf0, 0x10(%0)\n\t"
        "sqc2 $vf0, 0x20(%0)\n\t"
        "lw $2, 0x0(%1)\n\t"
        "lw $3, 0x4(%1)\n\t"
        "lw $4, 0x8(%1)\n\t"
        "sw $2, 0x0(%0)\n\t"
        "sw $3, 0x14(%0)\n\t"
        "sw $4, 0x28(%0)"
        : : "r"(d), "r"(v) : "$2", "$3", "$4", "memory");
}
void ppp_chara_dlg_update_attach_0025A238(u8 *obj) {
    u8 m0[0x40] __attribute__((aligned(16)));
    u8 m1[0x40] __attribute__((aligned(16)));
    u8 m2[0x40] __attribute__((aligned(16)));
    u8 unused[16];
    u8 *e = *(u8 **)(obj + 0x70);
    u8 *w2;
    u32 *src;
    s32 n;
    s32 fl;
    s32 r;
    s32 id;
    s32 a4;
    u32 flags;
    f32 f;
    f32 k;

    if (!e) {
    reset:
        cpq_25A238(D_00556910, obj + 0xC0);
        mat_identity_002BDEE0(obj + 0x80);
        return;
    }
    if (!(*(u16 *)(obj + 0x76) & 8)) goto reset;
    n = (*(s32 *)(obj + 0x78) - *(s32 *)(obj + 0x10)) / *(s32 *)(obj + 0x10);
    if (n < *(u16 *)(e + 8)) return;
    if (*(u16 *)(e + 0xA) == 0 || n < *(u16 *)(e + 8) + *(u16 *)(e + 0xA)) {
        if (!*(u16 *)(obj + 0x76)) goto reset;
        r = ef_chr_valid_or_first_002989C8(*(s32 *)(obj + 0x7C));
        if (r) {
            mat_copy_002BDF68((s32)(obj + 0x80), (s32)(e + 0x40));
            w2 = obj + 0x80;
            vec3_scale_002BE1C0(obj + 0xB0, *(f32 *)(obj + 0xF0), obj + 0xB0);
            id = *(u16 *)(e + 6);
            if (id == 0x8010) {
                if (!*(s32 *)(obj + 0xEC)) {
                    printf(D_004858E8);
                    printf(D_00485930);
                    printf(D_004858E8);
                }
                id = ef_chr_get_target_position_002AC4F0(*(s32 *)(obj + 0xEC), r, 0);
            }
            ef_chr_get_joint_world_matrix_002AC048(m0, r, id, 1);
            flags = *(u32 *)e;
            if (flags & 0x40) {
                u8 *p1 = m1;
                mat_copy_002BDF68((s32)p1, (s32)m0);
                f = ef_angle_rad_to_units_002A1A98(chr_get_direction_wrapped_00117518(r));
                mat_identity_002BDEE0(m0);
                mat_rotate_y_002BD7C0(m0, m0, f);
                cpt_25A238(m0, p1);
                flags = *(u32 *)e;
            }
            if (flags & 8) {
                u8 *p2;
                a4 = *(s32 *)(obj + 0xE8);
                if (!a4) a4 = r;
                k = 2048.0f;
                f = ef_angle_rad_to_units_002A1A98(chr_get_direction_wrapped_00117518(a4)) + k;
                p2 = m1;
                mat_identity_002BDEE0(p2);
                mat_rotate_y_002BD7C0(p2, p2, f);
                if (*(u32 *)e & 0x20) {
                    u8 *p3 = m2;
                    mat_identity_002BDEE0(p3);
                    mat_rotate_y_002BD7C0(p3, p3, k);
                    mat_mul_002BDDB8(p2, p3, p2);
                    mat_mul_rot_keep_trans_b_002BDE30(w2, p2, w2);
                    mat_apply_vec_002BDFB8((s32)(w2 + 0x30), m0, (s32)(w2 + 0x30));
                } else {
                    mat_mul_rot_keep_trans_b_002BDE30(w2, p2, w2);
                    mat_apply_vec_002BDFB8((s32)(w2 + 0x30), m0, (s32)(w2 + 0x30));
                }
            } else {
                mat_mul_002BDDB8(w2, m0, w2);
            }
            if (*(u32 *)e & 0x20) {
                if (!*(s32 *)(obj + 0xE8)) {
                    printf(D_004858E8);
                    printf(D_00485960);
                    printf(D_004858E8);
                }
            }
        } else {
            mat_identity_002BDEE0((obj + 0x80));
        }
        src = (u32 *)(obj + 0xC0);
        mat_scale_vec_002BDF30(m0, (u8 *)src);
        mat_mul_002BDDB8((obj + 0x80), (obj + 0x80), m0);
        if (*(u32 *)e & 2) {
            f = ef_chr_get_ground_height_00298C60(r);
            *(f32 *)(obj + 0xB4) = f - 0.2f;
        }
        fl = *(u16 *)(obj + 0x76);
        if (!(fl & 1)) sqzt_25A238(obj + 0x80);
        if (!(fl & 4)) setscale_25A238(obj + 0x80, src);
    } else {
        src = (u32 *)(obj + 0xC0);
    }
    mat_copy_002BDF68((s32)D_005568D0, (s32)(obj + 0x80));
    cpq_25A238(D_00556910, src);
}

s32 ppp_clip_code_2d_0025A5D0(f32 x, f32 y) {
    s32 r;
    if (x < -0.5f) r = 1;
    else if (x >= 0.5f) r = 2;
    else r = 0;
    if (y < -0.5f) r |= 4;
    else if (y >= 0.5f) r |= 8;
    return r;
}

s32 ppp_clip_code_2d_0025A5D0(f32 x, f32 y);

s32 ppp_sphere_is_clipped_0025A640(u8 *m, u8 *src, f32 a, f32 b, f32 c) {
    f32 v[4];
    f32 s;
    f32 x;
    f32 y;
    f32 rx;
    f32 ry;
    f32 x0;
    f32 x1;
    f32 y0;
    f32 y1;
    s32 r;
    if (a < 0.0f) return 0;
    sceVu0ApplyMatrix(v, m, src);
    if (a < v[2]) return 0xF;
    v[2] += b;
    if (v[2] <= 0.0f) return 0xF;
    s = 1.0f / v[2];
    x = v[0] * s;
    y = v[1] * s;
    rx = b * s;
    ry = c * s;
    y1 = y + ry;
    x0 = x - rx;
    x1 = x + rx;
    y0 = y - ry;
    r = ppp_clip_code_2d_0025A5D0(x0, y1);
    r &= ppp_clip_code_2d_0025A5D0(x1, y1);
    r &= ppp_clip_code_2d_0025A5D0(x0, y0);
    r &= ppp_clip_code_2d_0025A5D0(x1, y0);
    return r;
}

void ppp_fp_texture_setup_0025A758(u8 *a) {
    s32 i;
    op_fp_effect_init();
    oef_set_from_header_002BCFD8(a);
    for (i = 0;
    i < *(u16 *)(a + 0x44);
    i++) op_oef2_texture_load(oef_get_data_002BCFF8((s32)a, 2, i), 1);
    for (i = 0;
    i < *(u16 *)(a + 0x46);
    i++) op_oef2_clut_load(oef_get_data_002BCFF8((s32)a, 3, i), 1);
}

void ppp_fp_load_texture_0025A810(u8 *a0, s32 a1) {
    if (D_0037FFA0 == 0 && a1 > 0) { D_0037FFA0 = mem_alloc_named_00126F68(a1, 0, (s32)D_004859B0, 0);
    memcpy_lib(D_0037FFA0, a0, a1);
    oef_set_from_header_002BCFD8((void *)D_0037FFA0);
    op_texqueue_add_range_002E0898(D_0037FFA0, 0, 10000, 0x40000000);
    };
}

extern s32 D_00566790;
extern u8 D_004859C0[];
extern u8 D_004859C8[];

void ppp_fp_init_0025A8B8(s32 a) {
    s32 i;
    u8 *q;
    u8 *p;
    u8 *e;
    s32 n;
    D_0037FF90 = 1;
    D_00562B80 = a;
    ((void (*)(s32))ppp_relocate_pdt_00258DB8)(a);
    ppp_mem_setup_00258FA8(D_00562B40, (u8 *)D_00562B80, D_00556A34, 0x40000);
    if (D_0037FFC4 == 0) {
        if (*(u8 *)(D_00562B80 + 1)) {
            n = *(u8 *)(D_00562B80 + 1);
            n <<= 13;
            D_0037FFC4 = mem_alloc_named_00126F68(n, 0, (s32)D_004859C0, 0);
            ((void (*)(u8 *, s32, s32))ppp_heap_init_0025D010)(D_00562B40 + 0x10, D_0037FFC4, n);
        }
    }
    D_0037FFB8 = D_0037FFBC = 0;
    ppp_fp_set_packet_buffer_0025AB20((s32)D_00562B40);
    D_00566790 = 0;
    for (i = 0; i < *(u16 *)(D_00562B80 + 4); i++) {
        q = (u8 *)((s32 (*)(s32, s32, s32))ppp_get_entry_data_00259DE8)(D_00562B80, i, 0);
        p = D_00556B40 + i * 0x100;
        *(u128 *)(p + 0x40) = *(u128 *)q;
        *(f32 *)(p + 0x20) = *(f32 *)(q + 0x38);
        *(u128 *)(p + 0x50) = *(u128 *)(q + 0x10);
        *(f32 *)(p + 0x24) = *(f32 *)(q + 0x3C);
        *(s32 *)p = *(s32 *)(q + 0x30);
        *(u128 *)(p + 0x60) = *(u128 *)(q + 0x20);
        *(f32 *)(p + 0x28) = *(f32 *)(q + 0x40);
        *(s32 *)(p + 0x10) = 0x1000;
        *(u8 **)(p + 0x30) = 0;
        *(u8 **)(p + 0x3C) = 0;
        *(u8 **)(p + 0xDC) = 0;
        e = (u8 *)D_00562B90 + i * 0x50;
        *(s32 *)e = 0;
        *(s32 *)(e + 4) = 0;
        *(s32 *)(e + 8) = 0;
        sceVu0UnitMatrix(e + 0x10);
        if (q[0x4A] == 2) D_00566790 = 1;
    }
    if (D_0037FFC0 == 0) {
        switch (*(u8 *)(D_00562B80 + 2)) {
        case 0:
            D_0037FFAC = 0xC0000;
            break;
        case 1:
            D_0037FFAC = 0x100000;
            break;
        case 2:
            D_0037FFAC = 0x140000;
            break;
        default:
            D_0037FFAC = 0xC0000;
            break;
        }
        D_0037FFC0 = mem_alloc_named_00126F68(D_0037FFAC, 0, (s32)D_004859C8, 0);
        D_0037FFB0 = D_0037FFB4 = 0;
    }
}

void ppp_fp_set_packet_buffer_0025AB20(s32 a) {
    ffx_overlay_call_20832A0_00291F18(0x601);
    ffx_overlay_call_a_b_00291E98(a, 0x8603);
    D_0037FFA8 = 1;
}

typedef struct { s32 unk0, s1, e1, unkC, unk10, s2, e2; } S_0025AB60;
extern S_0025AB60 A_00562B40 __asm__("D_00562B40");

s32 ppp_fp_get_heap_total_size_0025AB60(void) {
    s32 r = 0;
    if (A_00562B40.e1 != 0 && A_00562B40.s1 != 0) r = A_00562B40.e1 - A_00562B40.s1 + 0x10;
    if (A_00562B40.e2 != 0 && A_00562B40.s2 != 0) r += A_00562B40.e2 - A_00562B40.s2 + 0x10;
    return r;
}

s32 ppp_fp_get_heap_used_0025ABB0(void) {
    return D_0037FFB8;
}

s32 ppp_fp_get_heap_used_peak_0025ABC0(void) {
    return D_0037FFBC;
}

s32 ppp_fp_get_packet_buffer_size_0025ABD0(void) {
    return D_0037FFAC;
}

s32 ppp_fp_get_packet_bytes_used_0025ABE0(void) {
    return D_0037FFB0;
}

s32 ppp_fp_get_packet_bytes_peak_0025ABF0(void) {
    return D_0037FFB4;
}

extern u8 D_00556730[];

void ppp_compute_billboard_axes_0025AC00(void) {
    f32 x[4];
    f32 y[4];
    f32 z[4];
    f32 *src = (f32 *)D_00556660;
    u8 *m;

    y[0] = src[4];
    y[1] = src[5];
    y[2] = src[6];
    y[3] = 0.0f;
    ((void (*)(f32 *, f32 *))sceVu0Normalize)(y, y);
    *(u128 *)D_00556730 = *(u128 *)y;
    m = D_00556730 - 0x10;
    x[0] = y[1];
    x[1] = -y[0];
    x[2] = 0.0f;
    x[3] = 0.0f;
    ((void (*)(f32 *, f32 *))sceVu0Normalize)(x, x);
    *(u128 *)m = *(u128 *)x;
    ((void (*)(f32 *, f32 *, f32 *))sceVu0OuterProduct)(z, x, y);
    ((void (*)(f32 *, f32 *))sceVu0Normalize)(z, z);
    *(u128 *)(m + 0x30) = *(u128 *)(D_00556660 + 0x30);
    *(u128 *)(m + 0x20) = *(u128 *)z;
}

static inline void Vu0Scale_0025ACE0(u8 *d, f32 k) {
    __asm__ volatile("qmtc2.ni %1, $vf9\n\tlqc2 $vf10, 0x0(%0)\n\t.word 0x4BC95298 /* vmulx.xyz $vf10, $vf10, $vf9x */\n\tsqc2 $vf10, 0x0(%0)" : : "r"(d), "r"(k) : "memory");
}
void ppp_build_rot_scale_matrix_0025ACE0(u8 *a, u8 n) {
    switch (n) {
    case 0: mtx_rot_zyx_0025E7F0(D_00556620, (s32 *)(a + 0x50)); break;
    case 1: mtx_rot_yzx_0025E940(D_00556620, (s32 *)(a + 0x50)); break;
    case 2: mtx_rot_zxy_0025EBE0(D_00556620, (s32 *)(a + 0x50)); break;
    case 3: mtx_rot_xzy_0025EA90(D_00556620, (s32 *)(a + 0x50)); break;
    case 4: mtx_rot_yxz_0025ED30(D_00556620, (s32 *)(a + 0x50)); break;
    case 5: mtx_rot_xyz_0025EE80(D_00556620, (s32 *)(a + 0x50)); break;
    default: mtx_rot_zyx_0025E7F0(D_00556620, (s32 *)(a + 0x50)); break;
    }
    Vu0Scale_0025ACE0(D_00556620, *(f32 *)(a + 0x60));
    Vu0Scale_0025ACE0(D_00556620 + 0x10, *(f32 *)(a + 0x64));
    Vu0Scale_0025ACE0(D_00556620 + 0x20, *(f32 *)(a + 0x68));
    *(f32 *)(D_00556620 + 0x30) = *(f32 *)(a + 0x40);
    *(f32 *)(D_00556620 + 0x34) = *(f32 *)(a + 0x44);
    *(f32 *)(D_00556620 + 0x38) = *(f32 *)(a + 0x48);
}

void ppp_compose_by_billboard_mode_0025AE40(u8 a) {
    switch (a) { case 0: sceVu0MulMatrix(D_005566A0, D_00556660, D_00556620);
    sceVu0MulMatrix(D_005567A0, D_00556760, D_005566A0);
    break;
    case 1: sceVu0CopyMatrix((s32)D_005566A0, D_00556620);
    sceVu0ApplyMatrix(D_005566A0 + 0x30, D_00556660, D_00556620 + 0x30);
    sceVu0MulMatrix(D_005567A0, D_00556760, D_005566A0);
    break;
    case 2: sceVu0MulMatrix(D_005566A0, D_00556720, D_00556620);
    sceVu0MulMatrix(D_005567A0, D_00556760, D_005566A0);
    break;
    default: sceVu0MulMatrix(D_005566A0, D_00556660, D_00556620);
    sceVu0MulMatrix(D_005567A0, D_00556760, D_005566A0);
    break;
    };
}

void ppp_build_rot_scale_matrix_0025ACE0(u8 *a, u8 n);
static inline void Vu0Scale_0025AFA8(f32 *d, s32 k) {
    __asm__ volatile("qmtc2.ni %1, $vf9\n\tlqc2 $vf10, 0x0(%0)\n\t.word 0x4BC95298 /* vmulx.xyz $vf10, $vf10, $vf9x */\n\tsqc2 $vf10, 0x0(%0)" : : "r"(d), "r"(k) : "memory");
}
static inline void Vu0Len_0025AFA8(f32 *out, u8 *in) {
    __asm__ volatile("lqc2 $vf10, 0x0(%1)\n\t.word 0x4BCA52AA /* vmul.xyz $vf10, $vf10, $vf10 */\n\t.word 0x4BC9533C /* vmove.xyz $vf9, $vf10 */\n\t.word 0x4A894A40 /* vaddx.y $vf9, $vf9, $vf9x */\n\t.word 0x4A494A41 /* vaddy.z $vf9, $vf9, $vf9y */\n\t.word 0x4B0903BD /* vsqrt Q, $vf9z */\n\tvwaitq\n\t.word 0x4B0002A0 /* vaddq.x $vf10, $vf0, Q */\n\tsqc2 $vf10, 0x0(%0)" : : "r"(out), "r"(in) : "$2" /* unused; only to reproduce the original register allocation */);
}
void ppp_fp_build_object_matrix_0025AFA8(u8 *a, u32 *e, u8 *q) {
    f32 m[16];
    f32 len[4];
    ppp_build_rot_scale_matrix_0025ACE0(a, q[0x4B]);
    if (e[0] & 0xF) {
        f32 *t = (f32 *)D_00556620;
        f32 z = 0.0f;
        t[14] = z;
        t[13] = z;
        t[12] = z;
        sceVu0UnitMatrix(m);
        if (e[1]) {
            if (e[0] & 1) {
                chr_get_node_world_matrix_00109E98((u8 *)e[1], e[2], m);
                Vu0Scale_0025AFA8(m, 0x447A0000);
                Vu0Scale_0025AFA8(&m[4], 0x447A0000);
                Vu0Scale_0025AFA8(&m[8], 0x447A0000);
            } else if (e[0] & 2) {
                map_obj_get_matrix_by_id_00184168(e[1], m);
            } else if (e[0] & 8) {
                map_obj_get_matrix_001840D8(e[1], m);
            }
        }
        if (e[0] & 0x20) {
            sceVu0Normalize((s32)m, (s32)m);
            sceVu0Normalize((s32)&m[4], (s32)&m[4]);
            sceVu0Normalize((s32)&m[8], (s32)&m[8]);
        }
        if (e[0] & 0x40) {
            sceVu0CopyMatrix((s32)D_00556620, (u8 *)e + 0x10);
            sceVu0MulMatrix(D_00556620, m, D_00556620);
            Vu0Len_0025AFA8(len, D_00556620);
            *(f32 *)(a + 0x60) = len[0];
            Vu0Len_0025AFA8(len, D_00556620 + 0x10);
            *(f32 *)(a + 0x64) = len[0];
            Vu0Len_0025AFA8(len, D_00556620 + 0x20);
            *(f32 *)(a + 0x68) = len[0];
        } else {
            sceVu0MulMatrix(D_00556620, (u8 *)e + 0x10, D_00556620);
            sceVu0MulMatrix(D_00556620, m, D_00556620);
        }
    } else if (e[0] & 0x100) {
        sceVu0CopyMatrix((s32)D_00556620, (u8 *)e + 0x10);
    } else {
        ppp_build_rot_scale_matrix_0025ACE0(a, q[0x4B]);
    }
    ppp_compose_by_billboard_mode_0025AE40(q[0x4A]);
    ppp_compute_billboard_basis_002588F0(a);
}

typedef struct { u128 a, b, c; u128 m[4]; u128 pad[16]; u128 out; } S_0025B1F8;
void ppp_compute_camera_vector_0025B1F8(void) {
    S_0025B1F8 s;
    u8 *q;
    sceVu0InversMatrix(s.m, D_00556660);
    ((void (*)(void *, void *))sceVu0CopyVector)(&s.a, &s.m[3]);
    ((f32 *)&s.a)[3] = 0;
    q = (u8 *)pad_get_controlled_chr_0011D300();
    if (q != 0) {
        chr_get_position_00117068(q, (f32 *)&s.b, (f32 *)&s.b + 1, (f32 *)&s.b + 2);
        ((s32 *)&s.b)[3] = 0;
    } else {
        f32 z = 0.0f;
        ((f32 *)&s.b)[3] = z;
        ((f32 *)&s.b)[2] = z;
        ((f32 *)&s.b)[1] = z;
        ((f32 *)&s.b)[0] = z;
    }
    ((void (*)(void *, void *, void *))sceVu0SubVector)(&s.c, &s.b, &s.a);
/* An unused register clobber exists only to reproduce the original register use */
    __asm__ __volatile__("lqc2 $vf10, 0x0(%1)\n\t.word 0x4BCA52AA /* vmul.xyz $vf10, $vf10, $vf10 */\n\t.word 0x4BC9533C /* vmove.xyz $vf9, $vf10 */\n\t.word 0x4A894A40 /* vaddx.y $vf9, $vf9, $vf9x */\n\t.word 0x4A494A41 /* vaddy.z $vf9, $vf9, $vf9y */\n\t.word 0x4B0903BD /* vsqrt Q, $vf9z */\n\tvwaitq\n\t.word 0x4B0002A0 /* vaddq.x $vf10, $vf0, Q */\n\tsqc2 $vf10, 0x0(%0)" : : "r"(&s.out), "r"(&s.c) : "$2", "memory");
}

typedef struct { u8 pad[4]; u16 n; u8 pad2[0xA]; s32 *tbl; } H_562B80;
typedef struct { u8 pad[0x34]; s32 x34; u8 pad2[0xC]; u16 x44; u8 pad3[0xA]; } Q_259DE8;
extern s32 D_00566790;
extern u8 D_004859F8[];
s32 ppp_sphere_is_clipped_0025A640(u8 *m, u8 *src, f32 a, f32 b, f32 c);
void ppp_fp_build_object_matrix_0025AFA8();
void ppp_mng_init_00258AF0(u8 *, s32, s32 *, s32);
void ppp_point_light_resize_0025C8C8(void);
void ppp_compute_billboard_axes_0025AC00(void);
s32 ppp_fp_get_heap_total_size_0025AB60(void);

static inline void report_0025B2B8(void) {
    s32 used;
    s32 end;
    s32 lim;
    s32 on = tk_sys_get_debug_enable_flag_0031C620();
    used = D_005568C8 - D_0037FFC0;
    if (on && D_0037FFAC < used) {
        printf(D_004859F8, used / 1024);
        __asm__ volatile("break 0");
    }
    D_0037FFB0 = used;
    if (D_0037FFB4 < used) D_0037FFB4 = used;
    D_005568C8 = 0;
    { u8 *b = D_00562B40; end = *(s32 *)(b + 0xC) + *(s32 *)(b + 0x1C); }
    lim = ppp_fp_get_heap_total_size_0025AB60();
    D_0037FFB8 = end;
    if (D_0037FFBC < end) D_0037FFBC = end;
    if (on) {
        ((void (*)(s32, s32, s32))ffx_overlay_call_20832E0_00291EF8)(used, D_0037FFAC, 0x601);
        ((void (*)(s32, s32, s32))ffx_overlay_call_20832E0_00291EF8)(end, lim, 0x603);
    }
}

void ppp_fp_loop_0025B2B8(void) {
    f32 v[4];
    s32 i;
    u8 *p;
    s32 *e;
    u8 *q;
    s32 r;
    if (D_0037FF90) {
        D_00556910[3] = 1.0f;
        D_00556910[2] = 1.0f;
        D_00556910[1] = 1.0f;
        D_00556910[0] = 1.0f;
        mat_identity_002BDEE0(D_005568D0);
        cam_copy_view_screen_matrix_001BA528((s32)D_00556760);
        ((s32 (*)(s32))cam_copy_world_view_matrix_001B9608)((s32)D_00556660);
        if (D_00566790) ppp_compute_billboard_axes_0025AC00();
        D_005568C8 = D_0037FFC0;
        D_00556614 = (s32)D_00562B40;
        ppp_point_light_reset_count_0025C8B0();
        for (i = 0; i < *(u16 *)(D_00562B80 + 4); i++) {
            p = D_00556B40 + i * 0x100;
            e = (s32 *)((u8 *)D_00562B90 + i * 0x50);
            if (!(*e & 0x10) && *(s32 *)p != -0x1000) {
                q = ppp_get_entry_data_00259DE8(D_00562B80, i, 0);
                if (*(u16 *)(q + 0x44) == 0) {
                    if (((s32 (*)(u8 *, u8 *, f32, f32, f32))ppp_sphere_is_clipped_0025A640)(D_00556660, p + 0x40, *(f32 *)(p + 0x20), *(f32 *)(p + 0x24), *(f32 *)(p + 0x28))) continue;
                }
                if (*(s32 *)p < 0) {
                draw:
                    ((void (*)(u8 *, s32 *, u8 *))ppp_fp_build_object_matrix_0025AFA8)(p, e, q);
                    map_get_vec_004e3db0_00183650(v);
                    if (v[0] > 1.0f) v[0] = 1.0f;
                    if (v[1] > 1.0f) v[1] = 1.0f;
                    if (v[2] > 1.0f) v[2] = 1.0f;
                    if (v[3] > 1.0f) v[3] = 1.0f;
                    sceVu0ScaleVector(v, v, 4096.0f);
                    D_00556614 = (s32)D_00562B40;
                    *(s16 *)(p + 0xD0) = v[0];
                    *(s16 *)(p + 0xD2) = v[1];
                    *(s16 *)(p + 0xD4) = v[2];
                    *(s16 *)(p + 0xD6) = v[3];
                    if (ppp_mng_update_identity_00259C08(p, 0x30)) {
                        D_00556614 = (s32)D_00562B40;
                        ppp_obj_free_all_00258778(p);
                        *(s32 *)p = -0x1000;
                    }
                } else {
                    if (--*(s32 *)p < 0) {
                        r = p[0x1D] == 2;
                        D_00556614 = (s32)D_00562B40;
                        ppp_obj_free_all_00258778(p);
                        q = ppp_get_entry_data_00259DE8(D_00562B80, i, 0);
                        D_00556614 = (s32)D_00562B40;
                        ((void (*)(u8 *, s32, s32, s32))ppp_mng_init_00258AF0)(p, 0x1000, ((H_562B80 *)D_00562B80)->tbl[((Q_259DE8 *)q)->x34], 1);
                        if (r) p[0x1D] = 1;
                        goto draw;
                    }
                }
            }
        }
        ((void (*)(void))ppp_point_light_resize_0025C8C8)();
        report_0025B2B8();
    }
}

void ppp_fp_release_0025B6A8(void) {
    s32 i;
    op_fp_effect_free();
    if (D_00562B80) { D_00556614 = (s32)D_00562B40;
    for (i = 0;
    i < *(u16 *)(D_00562B80 + 4);
    i++) { D_00556614 = (s32)D_00562B40;
    ppp_obj_free_all_00258778(&D_00556B40[i << 8]);
    } D_00562B80 = 0;
    } if (D_0037FFC4) { mem_free_00127188(D_0037FFC4, 0);
    D_0037FFC4 = 0;
    } if (D_0037FFC0) { mem_free_00127188(D_0037FFC0, 0);
    D_0037FFC0 = 0;
    } ppp_point_light_release_0025CAE0();
}

void pppFpIDon(u16 a0) {
    u16 a = a0;
    printf(D_00485A20, a);
    if (D_00562B80) { s32 n = *(u16 *)(D_00562B80 + 4);
    u8 *q = ppp_get_entry_data_00259DE8(D_00562B80, 0, 0);
    u8 *e = D_00556B40;
    for (n--;
    n != -1;
    n--) { if (*(u16 *)(q + 0x44) == a) { *(s32 *)e = 0;
    e[0x1D] = 0;
    } q += 0x50;
    e += 0x100;
    } };
}

void pppFpIDoff(u16 a0) {
    u16 a = a0;
    printf(D_00485A38, a);
    if (D_00562B80) { s32 n = *(u16 *)(D_00562B80 + 4);
    u8 *q = ppp_get_entry_data_00259DE8(D_00562B80, 0, 0);
    u8 *e = D_00556B40;
    for (n--;
    n != -1;
    n--) { if (*(u16 *)(q + 0x44) == a) e[0x1D] = 1;
    q += 0x50;
    e += 0x100;
    } };
}

void pppFpIDforceOff(s32 a0) {
    u16 k = a0;
    u8 *e;
    u8 *q;
    s32 n;
    printf(D_00485A50, k);
    if (D_00562B80) { n = *(u16 *)(D_00562B80 + 4);
    e = ppp_get_entry_data_00259DE8(D_00562B80, 0, 0);
    q = D_00556B40;
    D_00556614 = (s32)D_00562B40;
    for (n--;
    n != -1;
    n--) { if (*(u16 *)(e + 0x44) == k) { D_00556614 = (s32)D_00562B40;
    ppp_obj_free_all_00258778(q);
    *(s32 *)q = -0x1000;
    } e += 0x50;
    q += 0x100;
    } };
}

extern u8 D_00485A70[];
void pppFpIDdispOn(u16 id) {
    u8 *p;
    printf(D_00485A70, id);
    p = (u8 *)D_00562B80;
    if (p) {
        s32 n = *(u16 *)(p + 4);
        u8 *e = ppp_get_entry_data_00259DE8((s32)p, 0, 0);
        u8 *q = (u8 *)D_00562B90;
        for (n--; n != -1; n--, q += 0x50) {
            u16 v = *(u16 *)(e + 0x44);
            e += 0x50;
            if (v == id) *(u32 *)q &= 0xFFFFFFEF;
        }
    }
}

void pppFpIDdispOff(u16 a0) {
    u16 a = a0;
    printf(D_00485A90, a);
    if (D_00562B80) { s32 n = *(u16 *)(D_00562B80 + 4);
    u8 *q = ppp_get_entry_data_00259DE8(D_00562B80, 0, 0);
    s32 *e = D_00562B90;
    for (n--;
    n != -1;
    n--) { if (*(u16 *)(q + 0x44) == a) *e |= 0x10;
    q += 0x50;
    e += 0x14;
    } };
}

void pppFpIDstart(u16 a0) {
    u16 a = a0;
    printf(D_00485AB0, a);
    if (D_00562B80) { s32 n = *(u16 *)(D_00562B80 + 4);
    u8 *q = ppp_get_entry_data_00259DE8(D_00562B80, 0, 0);
    u8 *e = D_00556B40;
    for (n--;
    n != -1;
    n--) { if (*(u16 *)(q + 0x44) == a) { *(s32 *)e = 0;
    e[0x1D] = 2;
    } q += 0x50;
    e += 0x100;
    } };
}

void pppFpDisp(s32 a) {
    printf(D_00485AD0);
    D_0037FF90 = a;
}

s32 ppp_fp_get_state_0025BBF0(u8 *a) {
    s32 r;
    switch (*(s32 *)a) {
    case -0x1000:
        r = 0;
        break;
    default:
        r = a[0x1D] ? 2 : 1;
        break;
    }
    return r;
}

s32 ppp_fp_get_state_by_id_0025BC20(s32 a0) {
    u16 id = a0;
    u8 *p = (u8 *)D_00562B80;
    s32 n;
    u8 *e;
    u8 *q;
    if (p) { n = *(u16 *)(p + 4);
    e = ppp_get_entry_data_00259DE8((s32)p, 0, 0);
    q = D_00556B40;
    for (n--;
    n != -1;
    n--) { if (*(u16 *)(e + 0x44) == id) return ppp_fp_get_state_0025BBF0(q);
    e += 0x50;
    q += 0x100;
    } } return -1;
}

void ppp_fp_find_by_id_0025BCB0(s32 a, s32 b0, s32 **c) {
    u8 **b = (u8 **)b0;
    s32 n;
    u8 *q;
    u8 *e;
    s32 *f;
    if (b) *b = 0;
    if (c) *c = 0;
    if (!D_00562B80) return;
    n = *(u16 *)(D_00562B80 + 4);
    q = ppp_get_entry_data_00259DE8(D_00562B80, 0, 0);
    e = D_00556B40;
    f = D_00562B90;
    for (n--; n != -1; n--) { if (*(u16 *)(q + 0x44) == a) { if (b) *b = e;
    if (c) *c = f;
    return;
    } q += 0x50;
    e += 0x100;
    f += 0x14;
    };
}

void pppFpSetStickChr(s32 a0, s32 a1, s32 a2) {
    s32 *p;
    printf(D_00485AE0, a0, a1, a2);
    if (chr_check_handle_00104E20(a1) != -1) { ppp_fp_find_by_id_0025BCB0(a0, 0, &p);
    if (p) { p[2] = a2;
    p[1] = a1;
    p[0] |= 1;
    } } else { printf(D_00485B18, a1);
    };
}

void pppFpSetStickMap(s32 a, s32 b) {
    s32 *q;
    printf(D_00485B50, a, b);
    ppp_fp_find_by_id_0025BCB0(a, 0, &q);
    if (q) { q[1] = b;
    q[2] = 0;
    q[0] |= 2;
    };
}

void pppFpSetStickMapDObj(s32 a, s32 b) {
    s32 *q;
    printf(D_00485B78, a, b);
    ppp_fp_find_by_id_0025BCB0(a, 0, &q);
    if (q) { q[1] = b;
    q[2] = 0;
    q[0] |= 8;
    };
}

void pppFpResetStick(s32 a) {
    s32 *p;
    printf(D_00485BA8, a);
    ppp_fp_find_by_id_0025BCB0(a, 0, &p);
    if (p) { p[1] = 0;
    p[2] = 0;
    p[0] &= 0xFFFFFFF0;
    };
}

void pppFpSetStickPos(s32 a, f32 *v) {
    s32 *obj;
    char *fmt = D_00485BC8;
    s64 x = fptodp(v[0]);
    s64 y = fptodp(v[1]);
    s64 z = fptodp(v[2]);
    printf(fmt, a, x, y, z);
    ppp_fp_find_by_id_0025BCB0(a, 0, &obj);
    if (obj) { sceVu0UnitMatrix(obj + 4);
    ((f32 *)obj)[16] = v[0];
    ((f32 *)obj)[17] = v[1];
    ((f32 *)obj)[18] = v[2];
    };
}

void pppFpIDonAll(void) {
    u8 *p;
    s32 n;
    u8 *e;
    printf(D_00485BF8);
    p = (u8 *)D_00562B80;
    if (p) { n = *(u16 *)(p + 4);
    e = ppp_get_entry_data_00259DE8((s32)p, 0, 0);
    for (n--;
    n != -1;
    n--) { if (*(u16 *)(e + 0x44)) pppFpIDon(*(u16 *)(e + 0x44));
    e += 0x50;
    } };
}

void pppFpIDoffAll(void) {
    s32 n;
    u8 *q;
    u8 *e;
    printf(D_00485C10);
    if (!D_00562B80) return;
    n = *(u16 *)(D_00562B80 + 4);
    q = ppp_get_entry_data_00259DE8(D_00562B80, 0, 0);
    e = D_00556B40;
    D_00556614 = (s32)D_00562B40;
    for (n--; n != -1; n--) { if (*(u16 *)(q + 0x44)) { D_00556614 = (s32)D_00562B40;
    ppp_obj_free_all_00258778(e);
    *(s32 *)e = -0x1000;
    } q += 0x50;
    e += 0x100;
    };
}

void pppFpSaveStat(u8 *p) {
    s32 bit;
    u8 *q;
    s32 *f;
    s32 n;
    u8 *d;
    printf(D_00485C28);
    if (p != 0 && (d = (u8 *)D_00562B80) != 0) { n = *(u16 *)(d + 4);
    q = ppp_get_entry_data_00259DE8((s32)d, 0, 0);
    bit = 0;
    f = D_00562B90;
    *p = 0;
    for (n = n - 1;
    n != -1;
    n--) { if (*(u16 *)(q + 0x44) != 0) { if (ppp_fp_get_state_by_id_0025BC20(*(u16 *)(q + 0x44)) == 1) *p |= 1 << bit;
    if (*f & 0x10) *p |= 1 << (bit + 1);
    bit += 2;
    if (bit >= 8) { p++;
    bit = 0;
    *p = 0;
    } } q += 0x50;
    f += 0x14;
    } };
}

/* APPLY: also in src/main.c atel_task_map_register_00154990 and atel_task_add_mapreg_00154AE8, replace `pppFpLoadStat(D_004B0E20);`
   with `((s32 (*)(void *))pppFpLoadStat)(D_004B0E20);` (functions.h prototype becomes void). */
extern char D_00485C40[];

void pppFpLoadStat(void *a) {
    u8 *p;
    s32 bit;
    u8 *q;
    u32 *f;
    s32 n;
    u8 *d;
    printf(D_00485C40);
    if (a != 0 && (d = (u8 *)D_00562B80) != 0) { n = *(u16 *)(d + 4);
    q = ppp_get_entry_data_00259DE8((s32)d, 0, 0);
    p = (u8 *)a;
    f = (u32 *)D_00562B90;
    bit = 0;
    for (n = n - 1;
    n != -1;
    n--) { if (*(u16 *)(q + 0x44) != 0) { if ((*p >> bit) & 1) pppFpIDon(*(u16 *)(q + 0x44));
    if ((*p >> (bit + 1)) & 1) *f |= 0x10;
    else *f &= ~0x10;
    bit += 2;
    if (bit >= 8) { bit = 0;
    p++;
    } } q += 0x50;
    f += 0x14;
    } };
}

void ppp_fp_dump_object_0025C3E8(u8 *p) {
    printf(D_00485C58, *(s32 *)(p + 0x0));
    printf(D_00485C68, *(s32 *)(p + 0x4));
    printf(D_00485C78, *(s32 *)(p + 0x8));
    printf(D_00485C88, *(s32 *)(p + 0xC));
    printf(D_00485C98, *(s32 *)(p + 0x10));
    printf(D_00485CA8, *(s32 *)(p + 0x14));
    printf(D_00485CB8, *(s32 *)(p + 0x18));
    printf(D_00485CC8, p[0x1C]);
    printf(D_00485CD8, p[0x1D]);
    printf(D_00485CF0, *(u16 *)(p + 0x1E));
    printf(D_00485D00, fptodp(*(f32 *)(p + 0x20)));
    printf(D_00485D10, fptodp(*(f32 *)(p + 0x24)));
    printf(D_00485D18, fptodp(*(f32 *)(p + 0x28)));
    printf(D_00485D20, *(s32 *)(p + 0x2C));
    printf(D_00485D30, *(s32 *)(p + 0x30));
    printf(D_00485D40, *(s32 *)(p + 0x34));
    printf(D_00485D50, *(s32 *)(p + 0x38));
    printf(D_00485D60, *(s32 *)(p + 0x3C));
    printf(D_00485D70, *(s32 *)(p + 0x70));
    printf(D_00485D80, *(s16 *)(p + 0x74));
    printf(D_00485D90, *(s32 *)(p + 0x78));
    printf(D_00485DA0, *(s32 *)(p + 0x7C));
    printf(D_00485DB0, *(u16 *)(p + 0xD0), *(u16 *)(p + 0xD2), *(u16 *)(p + 0xD4), *(u16 *)(p + 0xD6));
    printf(D_00485DC8, p[0xD8], p[0xD9], p[0xDA], p[0xDB]);
}

void pppFpDispDebug(void) {
    s32 n;
    u8 *e;
    s32 i;
    u8 *obj;
    s32 *q;
    s32 k;
    u32 f;
    s32 t;
    printf(D_00485DE0);
    printf(D_00485DF8);
    printf(D_00485E18, D_0037FF90 ? D_00485E28 : D_00485E30);
    printf(D_00485E38);
    printf(D_00485E68);
    if (D_00562B80 != 0) { n = *(u16 *)(D_00562B80 + 4);
    e = ppp_get_entry_data_00259DE8(D_00562B80, 0, 0);
    i = 0;
    obj = D_00556B40;
    q = D_00562B90;
    while (--n != -1) { k = ppp_fp_get_state_0025BBF0(obj);
    f = q[0];
    t = 0;
    switch (f & 0xF) { case 1: t = 1;
    break;
    case 2: t = 2;
    break;
    case 4: t = 3;
    break;
    case 8: t = 4;
    break;
    } printf(D_00485ED8, i, *(u16 *)(e + 0x44), *(u16 *)(e + 0x46), D_0037FFC8[k], (f & 0x10) ? D_00485E30 : D_00485F00, D_0037FFD8[t], q[1], q[2], f);
    e += 0x50;
    q += 0x14;
    i++;
    ppp_fp_dump_object_0025C3E8(obj);
    obj += 0x100;
    } } printf(D_00485F08);
}

s32 ppp_fp_get_count_0025C7E0(void) {
    return *(u16 *)(D_00562B80 + 4);
}

void ppp_fp_get_object_by_index_0025C7F0(s32 n, u8 **a, u8 **b) {
    u8 *p;
    if (a) *a = 0;
    if (b) *b = 0;
    p = (u8 *)D_00562B80;
    if (p) {
        s32 count = *(u16 *)(p + 4);
        u8 *e = D_00556B40;
        u8 *f = D_00562B90;
        s32 i;
        for (i = 0; i < count; i++) {
            if (i == n) {
                if (a) *a = e;
                if (b) *b = f;
                return;
            }
            e += 0x100;
            f += 0x50;
        }
    }
}

void ppp_point_light_set_chr_mask_0025C860(void) {
    s32 v;
    if (D_0037FF98 > 0) { chr_iter_reset_00104638();
    while ((v = chr_iter_next_00104648())) chr_set_light_override_mask_001142C0((void *)v, D_0037FF9C);
    };
}

void ppp_point_light_reset_count_0025C8B0(void) {
    D_0037FF94 = 0;
    D_0037FF9C = 0;
}

typedef struct {
    f32 x, y, z;
    f32 size;
    s32 r, g, b;
    s32 slot;
    f32 power;
} E_0025C8C8;
extern u8 D_00485F28[];

void ppp_point_light_resize_0025C8C8(void) {
    s32 n = D_0037FF98;
    s32 i;

    if (n < D_0037FF94) {
        E_0025C8C8 *buf = 0;
        if (n > 0) {
            i = 0;
            buf = (E_0025C8C8 *)mem_alloc_named_00126F68(n * 0x24, 0, (s32)D_00485F28, 0);
            for (; i < n; i++) {
                light_point_get_position_00113F20(i, &buf[i].x, &buf[i].y, &buf[i].z);
                buf[i].size = light_point_get_radius_001140B8(i);
                light_point_get_color_00113F80(i, &buf[i].r, &buf[i].g, &buf[i].b);
                buf[i].slot = light_point_get_slot_001141A8(i);
                buf[i].power = ((s32 (*)(s32))light_point_get_falloff_power_00114130)(i);
            }
            light_point_free_thunk_00113DA8();
        }
        light_point_alloc_00113DB0(D_0037FF94);
        D_0037FF98 = D_0037FF94;
        for (i = 0; i < n; i++) {
            ((void (*)(s32, f32, f32, f32, f32, s32, s32, s32, s32))light_point_setup_001141E0)(i, buf[i].x, buf[i].y, buf[i].z, buf[i].size, buf[i].r, buf[i].g, buf[i].b, buf[i].slot);
            ((void (*)(s32, s64))light_point_set_falloff_power_001140F8)(i, fptodp(buf[i].power));
        }
        for (; i < D_0037FF94; i++) light_point_set_enabled_00114010(i, 0);
        if (buf) mem_free_00127188((s32)buf, 0);
    } else {
        for (i = D_0037FF94; i < D_0037FF98; i++) light_point_set_enabled_00114010(i, 0);
    }
    ppp_point_light_set_chr_mask_0025C860();
}

void ppp_point_light_release_0025CAE0(void) {
    if (D_0037FF98 > 0) { light_point_free_thunk_00113DA8();
    D_0037FF98 = 0;
    };
}

void pppFpGrpOn(u16 a0) {
    u16 a = a0;
    printf(D_00485F40, a);
    if (D_00562B80) { s32 n = *(u16 *)(D_00562B80 + 4);
    u8 *q = ppp_get_entry_data_00259DE8(D_00562B80, 0, 0);
    u8 *e = D_00556B40;
    for (n--;
    n != -1;
    n--) { if (*(u16 *)(q + 0x46) == a) { *(s32 *)e = 0;
    e[0x1D] = 0;
    } q += 0x50;
    e += 0x100;
    } };
}

void pppFpGrpOff(u16 a0) {
    u16 a = a0;
    printf(D_00485F60, a);
    if (D_00562B80) { s32 n = *(u16 *)(D_00562B80 + 4);
    u8 *q = ppp_get_entry_data_00259DE8(D_00562B80, 0, 0);
    u8 *e = D_00556B40;
    for (n--;
    n != -1;
    n--) { if (*(u16 *)(q + 0x46) == a) e[0x1D] = 1;
    q += 0x50;
    e += 0x100;
    } };
}

void pppFpGrpForceOff(s32 a0) {
    u16 k = a0;
    u8 *e;
    u8 *q;
    s32 n;
    printf(D_00485F80, k);
    if (D_00562B80) { n = *(u16 *)(D_00562B80 + 4);
    e = ppp_get_entry_data_00259DE8(D_00562B80, 0, 0);
    q = D_00556B40;
    D_00556614 = (s32)D_00562B40;
    for (n--;
    n != -1;
    n--) { if (*(u16 *)(e + 0x46) == k) { D_00556614 = (s32)D_00562B40;
    ppp_obj_free_all_00258778(q);
    *(s32 *)q = -0x1000;
    } e += 0x50;
    q += 0x100;
    } };
}

extern u8 D_00485FA0[];
void pppFpGrpDispOn(u16 id) {
    u8 *p;
    printf(D_00485FA0, id);
    p = (u8 *)D_00562B80;
    if (p) {
        s32 n = *(u16 *)(p + 4);
        u8 *e = ppp_get_entry_data_00259DE8((s32)p, 0, 0);
        u8 *q = (u8 *)D_00562B90;
        for (n--; n != -1; n--, q += 0x50) {
            u16 v = *(u16 *)(e + 0x46);
            e += 0x50;
            if (v == id) *(u32 *)q &= 0xFFFFFFEF;
        }
    }
}

void pppFpGrpDispOff(u16 a0) {
    u16 a = a0;
    printf(D_00485FC0, a);
    if (D_00562B80) { s32 n = *(u16 *)(D_00562B80 + 4);
    u8 *q = ppp_get_entry_data_00259DE8(D_00562B80, 0, 0);
    s32 *e = D_00562B90;
    for (n--;
    n != -1;
    n--) { if (*(u16 *)(q + 0x46) == a) *e |= 0x10;
    q += 0x50;
    e += 0x14;
    } };
}

void pppFpIDresetTime(u16 a0) {
    u16 a = a0;
    printf(D_00485FE0, a);
    if (D_00562B80) { s32 n = *(u16 *)(D_00562B80 + 4);
    u8 *q = ppp_get_entry_data_00259DE8(D_00562B80, 0, 0);
    u8 *e = D_00556B40;
    for (n--;
    n != -1;
    n--) { if (*(u16 *)(q + 0x44) == a) *(s32 *)(e + 8) = 0;
    q += 0x50;
    e += 0x100;
    } };
}

extern u8 D_00486000[];
void pppFpIDresetTimeAll(void) {
    u8 *p;
    printf(D_00486000);
    p = (u8 *)D_00562B80;
    if (p) {
        s32 i = *(u16 *)(p + 4);
        s32 *q = (s32 *)D_00556B40;
        while (--i != -1) {
            *q = 0;
            q += 0x40;
        }
    }
}

s32 pppFpStopStatus(s32 arg0) {
    s32 r = printf(D_00486020, arg0);
    D_005568B4 = arg0;
    return r;
}

void ppp_heap_dump_0025CFB8(u8 *a) {
    s32 *p = *(s32 **)(a + 4);
    do {
        printf(D_00486040, p[2], p, p[0], p[1], p[0] - (s32)p);
        p = (s32 *)p[0];
    } while (p != 0);
}

void ppp_heap_init_0025D010(u8 *a, s32 b, s32 c) {
    s32 *l = (s32 *)a;
    s32 *p = (s32 *)b;
    s32 *q = (s32 *)(b + c - 0x10);
    p[1] = 0;
    p[2] = 0;
    p[0] = (s32)q;
    q[2] = 1;
    q[1] = (s32)p;
    q[0] = 0;
    l[3] = 0;
    /* only steering: keeps l[0] = 0 in the jr delay slot */
    __asm__ volatile("");
    l[1] = (s32)p;
    l[2] = (s32)q;
    l[0] = 0;
}

typedef struct Blk_0025D048 {
    struct Blk_0025D048 *next;
    struct Blk_0025D048 *prev;
    s32 used;
} Blk_0025D048;

typedef struct Heap_0025D048 {
    Blk_0025D048 *cur;
    Blk_0025D048 *head;
    Blk_0025D048 *tail;
    s32 used;
} Heap_0025D048;

s32 ppp_heap_alloc_0025D048(Heap_0025D048 *h, u32 size) {
    Blk_0025D048 *p;
    size = ((size + 0xF) & 0xFFFFFFF0) + 0x10;
    if (h->cur) {
        p = h->cur->next;
    } else if (0) {
    wrap:
        p = h->tail;
        h->cur = 0;
    } else {
        h->cur = h->head;
        p = *(Blk_0025D048 **)h->cur;
    }
    while (1) {
        if (!p->prev) {
            if (h->cur) {
                goto wrap;
            }
            return 0;
        }
        p = p->prev;
        if (!p->used && (s32)p->next - (s32)p >= (s32)size) {
            Blk_0025D048 *end = p->next;
            Blk_0025D048 *n = (Blk_0025D048 *)((s32)end - size);
            h->used += size;
            if (n != p && (u32)((s32)n - (s32)p) >= 0x10) {
                n->prev = p;
                n->next = end;
                end->prev = n;
                h->cur = p;
                p->next = n;
                p = n;
            } else {
                h->cur = 0;
            }
            p->used = 1;
            return (s32)p + 0x10;
        }
    }
}

typedef struct B25D120 { struct B25D120 *next; struct B25D120 *prev; s32 used; s32 pad; } B25D120;
typedef struct { B25D120 *free; s32 x4; s32 x8; s32 xC; } P25D120;
s32 ppp_heap_free_0025D120(s32 ap, u32 m) {
    u8 *mem = (u8 *)m;
    P25D120 *a = (P25D120 *)ap;
    B25D120 *n = (B25D120 *)(mem - 0x10);
    s32 size = (u8 *)((B25D120 *)(mem - 0x10))->next - (u8 *)n;
    B25D120 *q;
    n->used = 0;
    q = n->prev;
    a->free = n;
    a->xC -= size;
    if (q && !q->used) {
        q->next = ((B25D120 *)(mem - 0x10))->next;
        mem = (u8 *)((B25D120 *)(mem - 0x10))->next;
        ((B25D120 *)mem)->prev = q;
        n = q;
    }
    mem = (u8 *)n->next;
    if (!((B25D120 *)mem)->used) {
        n->next = ((B25D120 *)mem)->next;
        mem = (u8 *)((B25D120 *)mem)->next;
        ((B25D120 *)mem)->prev = n;
    }
}

void stub_0025D190(void) {
}

void stub_0025D198(void) {
}

void stub_0025D1A0(void) {
}

void stub_0025D1A8(void) {
}

void stub_0025D1B0(void) {
}

void stub_0025D1B8(void) {
}

void stub_0025D1C0(void) {
}

void stub_0025D1C8(void) {
}

void stub_0025D1D0(void) {
}

typedef struct { u8 pad[0xA0]; s32 fA0; } O25D1D8;
void ppp_set_field_a0_and_hook_0025D1D8(u8 *a, u8 *b, u8 *c) {
    ((O25D1D8 *)(**(s32 **)(c + 0xC) + (s32)a))->fA0 = *(s32 *)(b + 4);
    if (D_005568C4) {
        void (*f)(u8 *, s32) = ((void (**)(u8 *, s32))D_005568C4)[*(u8 *)(*(u8 **)(a + 8) + 0xE)];
        if (f) f(a, *(s32 *)(b + 4));
    }
}

static inline void Vu0Add(void *d, void *a, void *b) {
    __asm__ volatile("lqc2 $vf10, 0x0(%1)\n\tlqc2 $vf11, 0x0(%2)\n\t.word 0x4BEB52A8\n\tsqc2 $vf10, 0x0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory");
}
void ppp_op_add_key_vec4f_0025D238(u8 *a, u8 *b, u8 *c) {
    if (D_005568B4 == 0 && *(s32 *)b == *(s32 *)(a + 0xC)) {
        u8 *d = a + (**(s32 **)(c + 0xC) + 0xA0);
        Vu0Add(d, d, b + 0x10);
    }
}

void ppp_op_clear_vec4f_slot0_0025D280(u8 *a, u8 *c) {
    a += **(s32 **)(c + 0xC) + 0xA0;
    __asm__ volatile("sqc2 $vf0, 0x0(%0)" : : "r"(a) : "memory");
}

static inline void Vu0Add0025D298(void *d, void *a, void *b) {
    __asm__ volatile("lqc2 $vf10, 0x0(%1)\n\tlqc2 $vf11, 0x0(%2)\n\t.word 0x4BEB52A8 /* vadd.xyzw $vf10, $vf10, $vf11 */\n\tsqc2 $vf10, 0x0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory");
}

void ppp_op_accum_vec4f_0025D298(u8 *a, u8 *b, u8 *c) {
    s32 *p = *(s32 **)(c + 0xC);
    s32 y = p[0];
    s32 x = p[1];
    u8 *d = a + (x + 0xA0);
    u8 *e = a + (y + 0xA0);
    if (D_005568B4 == 0) {
        if (*(s32 *)b == *(s32 *)(a + 0xC)) Vu0Add0025D298(d, d, b + 0x10);
        Vu0Add0025D298(e, e, d);
    }
}

void ppp_op_clear_vec4f_slot1_0025D300(u8 *a, u8 *b) {
    u8 *p = a + (*(s32 *)(*(u8 **)(b + 0xC) + 4) + 0xA0);
    __asm__ __volatile__("sqc2 $vf0, 0x0(%0)" : : "r"(p) : "memory");
}

static inline void Vu0Add_0025D318(void *d, void *a, void *b) {
    __asm__ volatile("lqc2 $vf10, 0x0(%1)\n\tlqc2 $vf11, 0x0(%2)\n\t.word 0x4BEB52A8 /* vadd.xyzw $vf10, $vf10, $vf11 */\n\tsqc2 $vf10, 0x0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory");
}

void ppp_op_accum_vec4f_0025D318(u8 *a, u8 *b, u8 *c) {
    s32 *p = *(s32 **)(c + 0xC);
    s32 y = p[0];
    s32 x = p[1];
    u8 *d = a + (x + 0xA0);
    u8 *e = a + (y + 0xA0);
    if (D_005568B4 == 0) {
        if (*(s32 *)b == *(s32 *)(a + 0xC)) Vu0Add_0025D318(d, d, b + 0x10);
        Vu0Add_0025D318(e, e, d);
    }
}

void ppp_op_clear_vec4f_slot1_0025D380(u8 *a, u8 *b) {
    u8 *p = a + (*(s32 *)(*(u8 **)(b + 0xC) + 4) + 0xA0);
    __asm__ volatile("sqc2 $vf0, 0x0(%0)" : : "r"(p) : "memory");
}

typedef int q_0025D398 __attribute__((mode(TI)));
static inline void Vu0PAddW(q_0025D398 *d, q_0025D398 *a, q_0025D398 *b) {
    q_0025D398 x = *(volatile q_0025D398 *)a;
    q_0025D398 y = *(volatile q_0025D398 *)b;
    q_0025D398 r;
    __asm__("paddw %0, %1, %2" : "=r"(r) : "r"(x), "r"(y));
    *d = r;
}
void ppp_op_add_vec4i_0025D398(u8 *a, u8 *b, u8 *c) {
    if (D_005568B4 == 0 && *(s32 *)b == *(s32 *)(a + 0xC)) {
        u8 *d = a + (**(s32 **)(c + 0xC) + 0xA0);
        b += 0x10;
        Vu0PAddW((q_0025D398 *)d, (q_0025D398 *)d, (q_0025D398 *)b);
    }
}

void ppp_op_clear_vec4i_slot0_0025D3E0(u8 *a, u8 *b) {
    __asm__ volatile("sq $0, 0x0(%0)" : : "r"(a + (**(s32 **)(b + 0xC) + 0xA0)) : "memory");
}

typedef int q_25D3F8 __attribute__((mode(TI)));

static inline void addw_25D3F8(void *d, void *s, void *t) {
    __asm__ volatile("lq $2, 0x0(%1)\n\tlq $3, 0x0(%2)\n\tpaddw $2, $2, $3\n\tsq $2, 0x0(%0)" : : "r"(d), "r"(s), "r"(t) : "$2", "$3", "memory");
}

void ppp_op_accum_vec4i_0025D3F8(u8 *a, s32 *b, u8 *c) {
    s32 *t = *(s32 **)(c + 0xC);
    s32 v = D_005568B4;
    s32 x = t[0] + 0xA0;
    s32 y = t[1] + 0xA0;
    u8 *p = a + y;
    u8 *o = a + x;

    if (v == 0) {
        if (b[0] == *(s32 *)(a + 0xC)) {
            addw_25D3F8(p, p, b + 4);
        }
        addw_25D3F8(o, o, p);
    }
}

void ppp_op_clear_vec4i_slot1_0025D460(u8 *a, u8 *c) {
    a += ((s32 *)*(s32 *)(c + 0xC))[1] + 0xA0;
    __asm__ volatile("sq $0, 0x0(%0)" : : "r"(a) : "memory");
}

/* hand-written MMI block in the original: *r = *a + *b (four words) */
static inline void paddw3_0025D478(void *r, void *a, void *b) {
    __asm__ volatile(
        "lq $2, 0x0(%1)\n"
        "lq $3, 0x0(%2)\n"
        "paddw $2, $2, $3\n"
        "sq $2, 0x0(%0)"
        : : "r"(r), "r"(a), "r"(b) : "$2", "$3", "memory");
}

typedef struct { s32 x, y; } V2_0025D478;
static inline u8 *At_0025D478(u8 *a, s32 o) { return a + (o + 0xA0); }

void ppp_op_accum_vec4i_0025D478(u8 *a, s32 *b, u8 *c) {
    V2_0025D478 *off = *(V2_0025D478 **)(c + 0xC);
    u8 *d;
    u8 *e;
    e = At_0025D478(a, off->x);
    d = At_0025D478(a, off->y);
    if (D_005568B4 == 0) {
        if (*b == *(s32 *)(a + 0xC)) {
            paddw3_0025D478(d, d, b + 4);
        }
        paddw3_0025D478(e, e, d);
    }
}

void ppp_op_clear_vec4i_slot1_0025D4E0(u8 *a, u8 *c) {
    a += ((s32 *)*(s32 *)(c + 0xC))[1] + 0xA0;
    __asm__ volatile("sq $0, 0x0(%0)" : : "r"(a) : "memory");
}

void ppp_op_add_key_vec4f_0025D4F8(u8 *a, u8 *b, u8 *c) {
    if (D_005568B4 == 0 && *(s32 *)b == *(s32 *)(a + 0xC)) {
        u8 *p = a + (**(s32 **)(c + 0xC) + 0xA0);
        __asm__ volatile("lqc2 $vf10, 0x0(%0)\n\tlqc2 $vf11, 0x0(%1)\n\t.word 0x4BEB52A8 /* vadd.xyzw $vf10, $vf10, $vf11 */\n\tsqc2 $vf10, 0x0(%0)" : : "r"(p), "r"(b + 0x10) : "memory");
    }
}

void ppp_op_clear_vec4f_slot0_0025D540(u8 *a, u8 *c) {
    __asm__ volatile("sqc2 $vf0, 0x0(%0)" : : "r"(a + (**(s32 **)(c + 0xC) + 0xA0)) : "memory");
}

static inline void Vu0Add_0025D558(void *d, void *a, void *b) {
    __asm__ volatile("lqc2 $vf10, 0x0(%1)\n\tlqc2 $vf11, 0x0(%2)\n\t.word 0x4BEB52A8 /* vadd.xyzw $vf10, $vf10, $vf11 */\n\tsqc2 $vf10, 0x0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory");
}

void ppp_op_accum_vec4f_0025D558(u8 *a, u8 *b, u8 *c) {
    s32 *p = *(s32 **)(c + 0xC);
    s32 y = p[0];
    s32 x = p[1];
    u8 *d = a + (x + 0xA0);
    u8 *e = a + (y + 0xA0);
    if (D_005568B4 == 0) {
        if (*(s32 *)b == *(s32 *)(a + 0xC)) Vu0Add_0025D558(d, d, b + 0x10);
        Vu0Add_0025D558(e, e, d);
    }
}

void ppp_op_clear_vec4f_e_0025D5C0(u8 *a, u8 *c) {
    a += ((s32 *)*(s32 *)(c + 0xC))[1] + 0xA0;
    __asm__ volatile("sqc2 $vf0, 0x0(%0)" : : "r"(a) : "memory");
}

static inline void Vu0Add_0025D5D8(void *d, void *a, void *b) {
    __asm__ volatile("lqc2 $vf10, 0x0(%1)\n\tlqc2 $vf11, 0x0(%2)\n\t.word 0x4BEB52A8\n\tsqc2 $vf10, 0x0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory");
}
void ppp_op_accum_vec4f_0025D5D8(u8 *a, u8 *b, u8 *c) {
    s32 *p = *(s32 **)(c + 0xC);
    s32 y = p[0];
    s32 x = p[1];
    u8 *d = a + (x + 0xA0);
    u8 *e = a + (y + 0xA0);
    if (D_005568B4 == 0) {
        if (*(s32 *)b == *(s32 *)(a + 0xC)) Vu0Add_0025D5D8(d, d, b + 0x10);
        Vu0Add_0025D5D8(e, e, d);
    }
}

void ppp_op_clear_vec4f_f_0025D640(u8 *a, u8 *b) {
    u8 *p = a + (*(s32 *)(*(u8 **)(b + 0xC) + 4) + 0xA0);
    __asm__ __volatile__("sqc2 $vf0, 0x0(%0)" : : "r"(p) : "memory");
}

static inline void paddh_0025D658(u8 *d, u8 *s) {
    __asm__ __volatile__(
        "ld $2, 0x0(%0)\n\t"
        "ld $3, 0x0(%1)\n\t"
        "paddh $2, $2, $3\n\t"
        "sd $2, 0x0(%0)"
        : : "r"(d), "r"(s) : "$2", "$3", "memory");
}

void ppp_op_add_vec4s_0025D658(u8 *a, u8 *b, u8 *c) {
    if (D_005568B4 == 0) {
        if (*(s32 *)b == *(s32 *)(a + 0xC)) {
            s32 x = **(s32 **)(c + 0xC) + 0xA0;
            paddh_0025D658(a + x, b + 8);
        }
    }
}

void ppp_op_clear_vec4s_slot0_0025D6A0(u8 *a, u8 *c) {
    a += ((s32 *)*(s32 *)(c + 0xC))[0] + 0xA0;
    /* sd $0 in asm: exists only to reproduce the original. */
    __asm__ volatile("sd $0, 0x0(%0)" : : "r"(a) : "memory");
}

static inline u8 *Bone(u8 *a, s8 *c, s32 n) {
return a + ((*(s32 **)(c + 0xC))[n] + 0xA0);
}
static inline void paddh_0025D6B8(s32 *d, u8 *s) {
__asm__ __volatile__( "ld $2, 0x0(%0)\n\t" "ld $3, 0x0(%1)\n\t" "paddh $2, $2, $3\n\t" "sd $2, 0x0(%0)" : : "r"(d), "r"(s) : "$2", "$3", "memory");
}
void ppp_op_accum_vec4s_0025D6B8(u8 *a, u8 *b, s8 *c) {
s32 f;
u8 *d;
u32 *e;
f = D_005568B4;
e = Bone(a, c, 0);
d = Bone(a, c, 1);
if (0 == f) {
__asm__("" : "=r"(d) : "0"(d)); /* steering only: reproduces the original scheduling */
if (*(s32 *)b == *(s32 *)(a + 0xC)) {
paddh_0025D6B8(d, b + 8);
}
paddh_0025D6B8(e, d);
}
}

void ppp_op_clear_vec4s_slot1_0025D720(u8 *a, u8 *c) {
    a += ((s32 *)*(s32 *)(c + 0xC))[1] + 0xA0;
    /* sd $0 in asm: exists only to reproduce the original. */
    __asm__ volatile("sd $0, 0x0(%0)" : : "r"(a) : "memory");
}

static inline void paddh_0025D738(u8 *d, u8 *s) {
    __asm__ __volatile__("ld $2, 0x0(%0)\n\tld $3, 0x0(%1)\n\tpaddh $2, $2, $3\n\tsd $2, 0x0(%0)" : : "r"(d), "r"(s) : "$2", "$3", "memory");
}

/* register pins and empty asms only steer allocation and load order */
void ppp_op_accum_vec4s_0025D738(u8 *a, u8 *b, u8 *c) {
    s32 *p = *(s32 **)(c + 0xC);
    register s32 x asm("$3"), y asm("$2");
    register u8 *d asm("$6"), *e asm("$7");
    register s32 g asm("$4");
     g = D_005568B4;
    x = p[1];
    __asm__("" : "+r"(x) : "r"(g));
    y = p[0];
    __asm__("" : "+r"(y) : "r"(x));
    x += 0xA0;
    y += 0xA0;
    d = a + x;
    e = a + y;
    if (g == 0) {
    if (*(s32 *)b == *(s32 *)(a + 0xC)) paddh_0025D738(d, b + 8);
    paddh_0025D738(e, d);
    }
}

void ppp_op_clear_vec4s_slot1_0025D7A0(u8 *a, u8 *c) {
    s32 off = *(s32 *)(*(u8 **)(c + 0xC) + 4);
    off += 0xA0;
    a += off;
    *(volatile s64 *)a = 0;
}

void ppp_op_pos_from_mesh_vertex_0025D7B8(u8 *a, u8 *b, u8 *c) {
    u128 v[1]; u8 *c10; u8 *g; u8 *p5; s16 *pt; u8 *e; u32 k; s32 idx; f32 x, y, z;
    if (*(u32 *)(b + 4) == 0xFFFFFFFF) return;
    idx = *(s16 *)(b + 0xC);
    if (idx < 0) return;
    c10 = *(u8 **)(c + 0xC);
    g = (u8 *)D_00556614;
    p5 = *(u8 **)(g + 0x28) + idx * 8;
    k = *(u16 *)(*(u8 **)(p5 + 4) + *(u16 *)((u8 *)*(s32 *)c10 + (s32)a + 0xA0) * 2);
    pt = (s16 *)(*(u8 **)(*(s16 *)p5 * 32 + *(u8 **)(g + 0x20) + 0x14) + k * 6);
    e = a + (*(s32 *)(c10 + 4) + 0xA0);
    ((f32 *)v)[0] = pt[0];
    ((f32 *)v)[1] = pt[1];
    ((f32 *)v)[2] = pt[2];
    ((f32 *)v)[3] = 1.0f;
    sceVu0ApplyMatrix(v, *(u8 **)(a + 4) + 0x10, v);
    x = ((f32 *)v)[0];
    y = ((f32 *)v)[1];
    z = ((f32 *)v)[2];
    ((f32 *)e)[0] = x;
    ((f32 *)e)[1] = y;
    ((f32 *)e)[2] = z;
}

void ppp_op_clear_emit_counter_0025D8B8(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x0) + 0xA0);
    *(s16 *)(p + 0x0) = 0;
    *(s16 *)(p + 0x2) = 0;
}

void ppp_spawn_at_point_transformed_0025D8D8(u8 *a, u8 *b, s16 *c) {
    u128 v[1];
    u8 *e;
    u8 *t;
    f32 *p;
    if (*(u32 *)(b + 0xC) != 0xFFFFFFFF) {
        t = *(u8 **)(D_00556610 + 0x3C) + *(s32 *)(b + 0xC) * 16;
        if (t == 0) {
            e = 0;
        } else {
            e = ppp_obj_alloc_00258568(D_00556610, t);
            if (e == 0) return;
            *(u8 **)(e + 4) = a;
        }
        ((f32 *)v)[0] = c[0];
        ((f32 *)v)[1] = c[1];
        ((f32 *)v)[2] = c[2];
        ((f32 *)v)[3] = 1.0f;
        sceVu0ApplyMatrix(v, a + 0x10, v);
        p = (f32 *)(e + (*(s32 *)(b + 0x10) + 0xA0));
        p[0] = ((f32 *)v)[0];
        p[1] = ((f32 *)v)[1];
        p[2] = ((f32 *)v)[2];
    }
}

void ppp_spawn_at_point_transformed_0025D8D8(u8 *, u8 *, s16 *);
typedef struct { s16 a; s16 b; s16 c; } R_25D9D0;
static inline f32 rand_25D9D0(void) {
    f32 rnd;
    __asm__ volatile("lui $2, 0x3F80\n\tqmtc2.ni $2, $vf2\n\tlui $2, 0x3FF1\n\tori $2, $2, 0x9120\n\tqmtc2.ni $2, $vf4\n\t.word 0x4BE1043C /* vrnext.xyzw $vf1, R */\n\t.word 0x4A2408C4 /* vsubx.w $vf3, $vf1, $vf4x */\n\t.word 0x4B02086C /* vsub.x $vf1, $vf1, $vf2 */\n\tqmfc2.ni %0, $vf1\n\t.word 0x4A601C3E /* vrinit R, $vf3w */" : "=r"(rnd) : : "$2", "$3" /* $3 is unused; only to reproduce the original register allocation */);
    return rnd;
}
void ppp_op_emit_from_vertices_transformed_0025D9D0(u8 *obj, u8 *e, u8 *ctx) {
    R_25D9D0 r;
    u8 *d = obj + (**(s32 **)(ctx + 0xC) + 0xA0);
    u8 *p;
    u8 *tbl;
    s32 n;
    f32 rnd;

    if (D_005568B4 == 0 && *(s16 *)(e + 4) >= 0) {
        if (*(u16 *)(d + 2) == 0) {
            tbl = *(u8 **)(obj + 0x90);
            p = *(u8 **)(*(u8 **)&D_00556614 + 0x28) + *(s16 *)(e + 4) * 8;
            if (tbl == 0) tbl = *(u8 **)(*(u8 **)(*(u8 **)&D_00556614 + 0x20) + *(s16 *)p * 32 + 0x14);
            n = e[6];
            switch (e[8]) {
            case 0:
                while (--n != -1) {
                    if (*(u16 *)d >= *(s16 *)(p + 2)) *(u16 *)d = 0;
                    { s32 k = (*(u16 *)d)++; r = *(R_25D9D0 *)(tbl + (*(u16 **)(p + 4))[k] * 6); }
                    ppp_spawn_at_point_transformed_0025D8D8(obj, e, (s16 *)&r);
                }
                break;
            case 1:
                while (--n != -1) {
                    r = *(R_25D9D0 *)(tbl + (*(u16 **)(p + 4))[(s32)(rand_25D9D0() * *(s16 *)(p + 2))] * 6);
                    ppp_spawn_at_point_transformed_0025D8D8(obj, e, (s16 *)&r);
                }
                break;
            }
            *(u16 *)(d + 2) = e[7];
        }
        (*(u16 *)(d + 2))--;
    }
}

void stub_0025DBF8(void) {
}

void stub_0025DC00(void) {
}

void ppp_op_clear_emit_counter_0025DC08(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x0) + 0xA0);
    *(s16 *)(p + 0x0) = 0;
    *(s16 *)(p + 0x2) = 0;
}

void ppp_spawn_at_point_0025DC28(u8 *a, u8 *b, s16 *c) {
    u8 *e;
    u8 *t;
    f32 *p;
    if (*(u32 *)(b + 0xC) != 0xFFFFFFFF) {
        t = *(u8 **)(D_00556610 + 0x3C) + *(s32 *)(b + 0xC) * 16;
        if (t == 0) {
            e = 0;
        } else {
            e = ppp_obj_alloc_00258568(D_00556610, t);
            if (e == 0) return;
            *(u8 **)(e + 4) = a;
        }
        p = (f32 *)(e + (*(s32 *)(b + 0x10) + 0xA0));
        p[0] = c[0];
        p[1] = c[1];
        p[2] = c[2];
    }
}

void ppp_spawn_at_point_0025DC28(u8 *a, u8 *b, s16 *c);
typedef struct { s16 a; s16 b; s16 c; } R_25DCE0;
static inline f32 rand_25DCE0(void) {
    f32 rnd;
    __asm__ volatile("lui $2, 0x3F80\n\tqmtc2.ni $2, $vf2\n\tlui $2, 0x3FF1\n\tori $2, $2, 0x9120\n\tqmtc2.ni $2, $vf4\n\t.word 0x4BE1043C /* vrnext.xyzw $vf1, R */\n\t.word 0x4A2408C4 /* vsubx.w $vf3, $vf1, $vf4x */\n\t.word 0x4B02086C /* vsub.x $vf1, $vf1, $vf2 */\n\tqmfc2.ni %0, $vf1\n\t.word 0x4A601C3E /* vrinit R, $vf3w */" : "=r"(rnd) : : "$2", "$3" /* $3 is unused; only to reproduce the original register allocation */);
    return rnd;
}
void ppp_op_emit_from_vertices_at_point_0025DCE0(u8 *obj, u8 *e, u8 *ctx) {
    R_25DCE0 r;
    u8 *d = obj + (**(s32 **)(ctx + 0xC) + 0xA0);
    u8 *p;
    u8 *tbl;
    s32 n;
    f32 rnd;

    if (D_005568B4 == 0 && *(s16 *)(e + 4) >= 0) {
        if (*(u16 *)(d + 2) == 0) {
            tbl = *(u8 **)(obj + 0x90);
            p = *(u8 **)(*(u8 **)&D_00556614 + 0x28) + *(s16 *)(e + 4) * 8;
            if (tbl == 0) tbl = *(u8 **)(*(u8 **)(*(u8 **)&D_00556614 + 0x20) + *(s16 *)p * 32 + 0x14);
            n = e[6];
            switch (e[8]) {
            case 0:
                while (--n != -1) {
                    if (*(u16 *)d >= *(s16 *)(p + 2)) *(u16 *)d = 0;
                    { s32 k = (*(u16 *)d)++; r = *(R_25DCE0 *)(tbl + (*(u16 **)(p + 4))[k] * 6); }
                    ppp_spawn_at_point_0025DC28(obj, e, (s16 *)&r);
                }
                break;
            case 1:
                while (--n != -1) {
                    r = *(R_25DCE0 *)(tbl + (*(u16 **)(p + 4))[(s32)(rand_25DCE0() * *(s16 *)(p + 2))] * 6);
                    ppp_spawn_at_point_0025DC28(obj, e, (s16 *)&r);
                }
                break;
            }
            *(u16 *)(d + 2) = e[7];
        }
        (*(u16 *)(d + 2))--;
    }
}

void ppp_op_clear_emit_counter_0025DF08(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x0) + 0xA0);
    *(s16 *)(p + 0x0) = 0;
    *(s16 *)(p + 0x2) = 0;
}

void ppp_spawn_at_interp_point_0025DF28(u8 *a, u8 *b, s32 c) {
    f32 v[4];
    if (*(u32 *)(b + 0xC) != 0xFFFFFFFF) { u8 *t = *(u8 **)(D_00556610 + 0x3C) + *(s32 *)(b + 0xC) * 16;
    u8 *e;
    f32 *d;
    if (t == 0) e = 0;
    else { e = ppp_obj_alloc_00258568(D_00556610, t);
    if (e == 0) return;
    *(u8 **)(e + 4) = a;
    } ((s32 (*)(f32 *, s32, s32, s32))ppp_transform_svec_by_space_0028E060)(v, (s32)a, c, 2);
    d = (f32 *)(e + (*(s32 *)(b + 0x10) + 0xA0));
    d[0] = v[0];
    d[1] = v[1];
    d[2] = v[2];
    };
}

void ppp_spawn_at_interp_point_0025DF28(u8 *, u8 *, s32);
typedef struct { s16 a; s16 b; s16 c; } R_25DFE8;
static inline f32 rand_25DFE8(void) {
    f32 rnd;
    __asm__ volatile("lui $2, 0x3F80\n\tqmtc2.ni $2, $vf2\n\tlui $2, 0x3FF1\n\tori $2, $2, 0x9120\n\tqmtc2.ni $2, $vf4\n\t.word 0x4BE1043C /* vrnext.xyzw $vf1, R */\n\t.word 0x4A2408C4 /* vsubx.w $vf3, $vf1, $vf4x */\n\t.word 0x4B02086C /* vsub.x $vf1, $vf1, $vf2 */\n\tqmfc2.ni %0, $vf1\n\t.word 0x4A601C3E /* vrinit R, $vf3w */" : "=r"(rnd) : : "$2", "$3" /* $3 is unused; only to reproduce the original register allocation */);
    return rnd;
}
void ppp_op_emit_from_vertices_interp_0025DFE8(u8 *obj, u8 *e, u8 *ctx) {
    R_25DFE8 r;
    u8 *d = obj + (**(s32 **)(ctx + 0xC) + 0xA0);
    u8 *p;
    u8 *tbl;
    s32 n;
    f32 rnd;

    if (D_005568B4 == 0 && *(s16 *)(e + 4) >= 0) {
        if (*(u16 *)(d + 2) == 0) {
            tbl = *(u8 **)(obj + 0x90);
            p = *(u8 **)(*(u8 **)&D_00556614 + 0x28) + *(s16 *)(e + 4) * 8;
            if (tbl == 0) tbl = *(u8 **)(*(u8 **)(*(u8 **)&D_00556614 + 0x20) + *(s16 *)p * 32 + 0x14);
            n = e[6];
            switch (e[8]) {
            case 0:
                while (--n != -1) {
                    if (*(u16 *)d >= *(s16 *)(p + 2)) *(u16 *)d = 0;
                    { s32 k = (*(u16 *)d)++; r = *(R_25DFE8 *)(tbl + (*(u16 **)(p + 4))[k] * 6); }
                    ((void (*)(u8 *, u8 *, s16 *))ppp_spawn_at_interp_point_0025DF28)(obj, e, (s16 *)&r);
                }
                break;
            case 1:
                while (--n != -1) {
                    r = *(R_25DFE8 *)(tbl + (*(u16 **)(p + 4))[(s32)(rand_25DFE8() * *(s16 *)(p + 2))] * 6);
                    ((void (*)(u8 *, u8 *, s16 *))ppp_spawn_at_interp_point_0025DF28)(obj, e, (s16 *)&r);
                }
                break;
            }
            *(u16 *)(d + 2) = e[7];
        }
        (*(u16 *)(d + 2))--;
    }
}

void ppp_op_clear_emit_counter_0025E210(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x0) + 0xA0);
    *(s16 *)(p + 0x0) = 0;
    *(s16 *)(p + 0x2) = 0;
}

void ppp_spawn_with_index_0025E230(s32 a, u8 *b, u16 c) {
    if (*(u32 *)(b + 0xC) != 0xFFFFFFFF) { u8 *t = *(u8 **)(D_00556610 + 0x3C) + *(s32 *)(b + 0xC) * 16;
    u8 *e;
    if (t == 0) e = 0;
    else { e = ppp_obj_alloc_00258568(D_00556610, t);
    if (e == 0) return;
    *(s32 *)(e + 4) = a;
    } *(u16 *)(*(s32 *)(b + 0x10) + 0xA0 + e) = c;
    };
}

static inline f32 func_0025E2C0_rand(void) {
    union { u32 i; f32 f; } r;
    __asm__ volatile("lui $2, 0x3F80\n\tqmtc2.ni $2, $vf2\n\tlui $2, 0x3FF1\n\tori $2, $2, 0x9120\n\tqmtc2.ni $2, $vf4\n\t.word 0x4BE1043C /* vrnext.xyzw $vf1, R */\n\t.word 0x4A2408C4 /* vsubx.w $vf3, $vf1, $vf4x */\n\t.word 0x4B02086C /* vsub.x $vf1, $vf1, $vf2 */\n\tqmfc2.ni %0, $vf1\n\t.word 0x4A601C3E /* vrinit R, $vf3w */" : "=r"(r.i) : : "$2");
    return r.f;
}

void ppp_op_emit_indices_0025E2C0(s32 a0, u8 *a1, u8 *a2) {
    s32 off = **(s32 **)(a2 + 0xC);
    u16 *p;

    off += 0xA0;
    p = (u16 *)(a0 + off);

    if (D_005568B4 == 0 && *(s16 *)(a1 + 4) >= 0) {
        if (p[1] == 0) {
            u8 *q = *(u8 **)(*(u8 **)&D_00556614 + 0x28) + *(s16 *)(a1 + 4) * 8;
            s32 n = a1[6];

            switch (a1[8]) {
            case 0:
                while (--n != -1) {
                    if (p[0] >= *(s16 *)(q + 2)) {
                        p[0] = 0;
                    }
                    ppp_spawn_with_index_0025E230(a0, a1, p[0]++);
                }
                break;
            case 1:
                for (n--; n != -1; n--) {
                    /* register pins only reproduce the original allocation */
                    { register f32 r asm("$f1") = func_0025E2C0_rand(); register s32 k asm("$2") = *(s16 *)(q + 2); register f32 h asm("$f0") = k; r *= h; ppp_spawn_with_index_0025E230(a0, a1, (s32)r); }
                }
                break;
            }
            p[1] = a1[7];
        }
        p[1]--;
    }
}

typedef struct { s32 n; u8 pad[0x10]; u8 *data; u8 pad2[8]; } E_0025E450;

void ppp_op_scroll_uv_or_morph_0025E450(u8 *a, u8 *b, u8 *c) {
    f32 *p = (f32 *)(a + (*(s32 *)*(u8 **)(c + 0xC) + 0xA0));
    s32 x;
    s32 y;
    u8 *tbl;
    u8 *g;
    E_0025E450 *e1;
    E_0025E450 *e2;
    u8 *buf;
    u8 *s;
    u8 *t;
    u8 *d;
    f32 w;
    s32 n;

    if (D_005568B4 == 0) {
        p[1] += p[2];
        p[0] += p[1];
        if (*(s32 *)b == *(s32 *)(a + 0xC)) {
            p[0] += *(f32 *)(b + 0xC);
            p[1] += *(f32 *)(b + 0x10);
            p[2] += *(f32 *)(b + 0x14);
        }
    }
    x = *(s32 *)(b + 4);
    if (x == 0xFFFF) {
        if ((y = *(s32 *)(b + 8)) == x) return;
    } else {
        y = *(s32 *)(b + 8);
    }
    g = (u8 *)D_00556614;
    tbl = *(u8 **)(g + 0x20);
    buf = *(u8 **)((u8 *)p + 0xC);
    w = p[0];
    x = (x << 5) + (s32)tbl;
    e1 = (E_0025E450 *)x;
    e2 = (E_0025E450 *)((y << 5) + (s32)tbl);
    t = e2->data;
    n = e1->n;
    s = e1->data;
    if (buf == 0) {
        u8 *r = (u8 *)ppp_mem_alloc_002581E8((s32)g, (s32)(g + 0x10), n * 8);
        *(u8 **)((u8 *)p + 0xC) = r;
        if (r == 0) {
            return;
        }
        buf = r;
    }
    d = buf;
    __asm__ volatile("mfc1 $2, %0\n\tqmtc2.ni $2, $vf6" : : "f"(w) : "$2");
    n--;
    while (n != -1) {
        __asm__ volatile(
            "lh $8, 0x0(%0)\n\t"
            "lh $9, 0x2(%0)\n\t"
            "lh $10, 0x4(%0)\n\t"
            "pextlw $8, $10, $8\n\t"
            "pextlw $10, $11, $9\n\t"
            "pextlw $8, $9, $8\n\t"
            "qmtc2 $8, $vf4\n\t"
            ".word 0x4BC4213C\n\t" /* vitof0.xyz $vf4, $vf4 */
            "lh $8, 0x0(%1)\n\t"
            "lh $9, 0x2(%1)\n\t"
            "lh $10, 0x4(%1)\n\t"
            "pextlw $8, $10, $8\n\t"
            "pextlw $10, $11, $9\n\t"
            "pextlw $8, $9, $8\n\t"
            "qmtc2 $8, $vf5\n\t"
            ".word 0x4BC5293C\n\t" /* vitof0.xyz $vf5, $vf5 */
            ".word 0x4BC4296C\n\t" /* vsub.xyz $vf5, $vf5, $vf4 */
            ".word 0x4BC62958\n\t" /* vmulx.xyz $vf5, $vf5, $vf6x */
            "addi %0, %0, 0x6\n\t"
            "addi %1, %1, 0x6\n\t"
            ".word 0x4BC42968\n\t" /* vadd.xyz $vf5, $vf5, $vf4 */
            ".word 0x4BC5297C\n\t" /* vftoi0.xyz $vf5, $vf5 */
            "qmfc2 $8, $vf5\n\t"
            "sh $8, 0x0(%2)\n\t"
            "prot3w $8, $8\n\t"
            "sh $8, 0x2(%2)\n\t"
            "prot3w $8, $8\n\t"
            "sh $8, 0x4(%2)\n\t"
            "addi %2, %2, 0x6"
            /* the p, p, n inputs are unreferenced: they only give p and n the original register priority */
            : "+r"(s), "+r"(t), "+r"(d) : "r"(p), "r"(p), "r"(n) : "$8", "$9", "$10", "memory");
        n--;
    }
    *(u8 **)(a + 0x90) = buf;
}

void ppp_op_clear_vec3f_0025E620(u8 *arg0, u8 *arg1) {
    f32 z = 0.0f;
    f32 *p = (f32 *)(arg0 + (**(s32 **)(arg1 + 0xC) + 0xA0));
    p[2] = z;
    p[1] = z;
    p[0] = z;
}

void ppp_op_clear_vec4f_g_0025E648(u8 *arg0, u8 *arg1) {
    f32 z = 0.0f;
    u8 *p = arg0 + (**(s32 **)(arg1 + 0xC) + 0xA0);
    *(s32 *)(p + 0xC) = 0;
    *(f32 *)(p + 8) = z;
    *(f32 *)(p + 4) = z;
    *(f32 *)(p + 0) = z;
}

void ppp_op_free_work_buffer_0025E670(u8 *a, u8 *b) {
    u8 *p = a + ((*(s32 **)(b + 0xC))[0] + 0xA0);
    if (*(s32 *)(p + 0xc)) { u8 *q = (u8 *)D_00556614;
    ppp_mem_free_00258270(q, (s32)(q + 0x10), *(s32 *)(p + 0xc));
    *(s32 *)(p + 0xc) = 0;
    };
}

void mtx_rot_x_0025E6B8(void *o, s32 a) {
    f32 *m = o;
    f32 s, c;
    s = D_00405C20[((u32)a >> 4) & 0xFFF];
    c = D_00405C20[((u32)(a + 0x4000) >> 4) & 0xFFF];
    __asm__ volatile("sq $0, 0x0(%0)" : : "r"(m) : "memory");
    __asm__ volatile("sq $0, 0x10(%0)" : : "r"(m) : "memory");
    __asm__ volatile("sq $0, 0x20(%0)" : : "r"(m) : "memory");
    __asm__ volatile("sq $0, 0x30(%0)" : : "r"(m) : "memory");
    m[0] = 1.0f;
    m[5] = c;
    m[6] = s;
    m[10] = c;
    m[15] = 1.0f;
    m[9] = -s;
}

void mtx_rot_y_0025E720(void *o, s32 a) {
    f32 *m = o;
    f32 s, c;
    s = D_00405C20[((u32)a >> 4) & 0xFFF];
    c = D_00405C20[((u32)(a + 0x4000) >> 4) & 0xFFF];
    __asm__ volatile("sq $0, 0x0(%0)\n\tsq $0, 0x10(%0)\n\tsq $0, 0x20(%0)\n\tsq $0, 0x30(%0)" : : "r"(m) : "memory");
    m[2] = -s;
    m[8] = s;
    m[0] = c;
    m[10] = c;
    m[5] = 1.0f;
    m[15] = 1.0f;
}

void mtx_rot_z_0025E788(void *o, s32 a) {
    f32 *m = o;
    f32 s, c;
    s = D_00405C20[((u32)a >> 4) & 0xFFF];
    c = D_00405C20[((u32)(a + 0x4000) >> 4) & 0xFFF];
    __asm__ volatile("sq $0, 0x0(%0)" : : "r"(m) : "memory");
    __asm__ volatile("sq $0, 0x10(%0)" : : "r"(m) : "memory");
    __asm__ volatile("sq $0, 0x20(%0)" : : "r"(m) : "memory");
    __asm__ volatile("sq $0, 0x30(%0)" : : "r"(m) : "memory");
    m[0] = c;
    m[1] = s;
    m[10] = 1.0f;
    m[5] = c;
    m[15] = 1.0f;
    m[4] = -s;
}

void mtx_rot_zyx_0025E7F0(void *out, s32 *arg) {
    f32 a[4][4];
    f32 b[4][4];
    f32 c[4][4];
    f32 d[4][4];
    mtx_rot_z_0025E788(a, arg[2]);
    mtx_rot_y_0025E720(b, arg[1]);
    VU0_MUL_MATRIX(c, a, b);
    mtx_rot_x_0025E6B8(d, arg[0]);
    VU0_MUL_MATRIX(out, c, d);
}

void mtx_rot_yzx_0025E940(void *out, s32 *arg) {
    f32 a[4][4];
    f32 b[4][4];
    f32 c[4][4];
    f32 d[4][4];
    mtx_rot_y_0025E720(a, arg[1]);
    mtx_rot_z_0025E788(b, arg[2]);
    VU0_MUL_MATRIX(c, a, b);
    mtx_rot_x_0025E6B8(d, arg[0]);
    VU0_MUL_MATRIX(out, c, d);
}

void mtx_rot_xzy_0025EA90(void *out, s32 *arg) {
    f32 a[4][4];
    f32 b[4][4];
    f32 c[4][4];
    f32 d[4][4];
    mtx_rot_x_0025E6B8(a, arg[0]);
    mtx_rot_z_0025E788(b, arg[2]);
    VU0_MUL_MATRIX(c, a, b);
    mtx_rot_y_0025E720(d, arg[1]);
    VU0_MUL_MATRIX(out, c, d);
}

void mtx_rot_zxy_0025EBE0(void *out, s32 *arg) {
    f32 a[4][4];
    f32 b[4][4];
    f32 c[4][4];
    f32 d[4][4];
    mtx_rot_z_0025E788(a, arg[2]);
    mtx_rot_x_0025E6B8(b, arg[0]);
    VU0_MUL_MATRIX(c, a, b);
    mtx_rot_y_0025E720(d, arg[1]);
    VU0_MUL_MATRIX(out, c, d);
}

void mtx_rot_yxz_0025ED30(void *out, s32 *arg) {
    f32 a[4][4];
    f32 b[4][4];
    f32 c[4][4];
    f32 d[4][4];
    mtx_rot_y_0025E720(a, arg[1]);
    mtx_rot_x_0025E6B8(b, arg[0]);
    VU0_MUL_MATRIX(c, a, b);
    mtx_rot_z_0025E788(d, arg[2]);
    VU0_MUL_MATRIX(out, c, d);
}

void mtx_rot_xyz_0025EE80(void *out, s32 *arg) {
    f32 a[4][4];
    f32 b[4][4];
    f32 c[4][4];
    f32 d[4][4];
    mtx_rot_x_0025E6B8(a, arg[0]);
    mtx_rot_y_0025E720(b, arg[1]);
    VU0_MUL_MATRIX(c, a, b);
    mtx_rot_z_0025E788(d, arg[2]);
    VU0_MUL_MATRIX(out, c, d);
}

void ppp_op_matrix_rot_zyx_scale_0025EFD0(u8 *a, u8 *b, u8 *c) {
    s32 *t = *(s32 **)(c + 0xC);
    u8 *p;
    u8 *r;
    u8 *s;
    p = a + (t[0] + 0xA0);
    r = a + (t[1] + 0xA0);
    s = a + (t[2] + 0xA0);
    mtx_rot_zyx_0025E7F0(a + 0x10, (s32 *)r);
    VU0_SCALE_MATRIX(a + 0x10, s);
    *(u64 *)(a + 0x40) = *(u64 *)p;
    *(f32 *)(a + 0x48) = *(f32 *)(p + 8);
}

void ppp_op_matrix_rot_yzx_scale_0025F078(u8 *a, u8 *b, u8 *c) {
    s32 *t = *(s32 **)(c + 0xC);
    u8 *p;
    u8 *r;
    u8 *s;
    p = a + (t[0] + 0xA0);
    r = a + (t[1] + 0xA0);
    s = a + (t[2] + 0xA0);
    mtx_rot_yzx_0025E940(a + 0x10, (s32 *)r);
    VU0_SCALE_MATRIX(a + 0x10, s);
    *(u64 *)(a + 0x40) = *(u64 *)p;
    *(f32 *)(a + 0x48) = *(f32 *)(p + 8);
}

void ppp_op_matrix_rot_zxy_scale_0025F120(u8 *a, u8 *b, u8 *c) {
    s32 *t = *(s32 **)(c + 0xC);
    u8 *p;
    u8 *r;
    u8 *s;
    p = a + (t[0] + 0xA0);
    r = a + (t[1] + 0xA0);
    s = a + (t[2] + 0xA0);
    mtx_rot_zxy_0025EBE0(a + 0x10, (s32 *)r);
    VU0_SCALE_MATRIX(a + 0x10, s);
    *(u64 *)(a + 0x40) = *(u64 *)p;
    *(f32 *)(a + 0x48) = *(f32 *)(p + 8);
}

void ppp_op_matrix_rot_xzy_scale_0025F1C8(u8 *a, u8 *b, u8 *c) {
    s32 *t = *(s32 **)(c + 0xC);
    u8 *p;
    u8 *r;
    u8 *s;
    p = a + (t[0] + 0xA0);
    r = a + (t[1] + 0xA0);
    s = a + (t[2] + 0xA0);
    mtx_rot_xzy_0025EA90(a + 0x10, (s32 *)r);
    VU0_SCALE_MATRIX(a + 0x10, s);
    *(u64 *)(a + 0x40) = *(u64 *)p;
    *(f32 *)(a + 0x48) = *(f32 *)(p + 8);
}

void ppp_op_matrix_rot_yxz_scale_0025F270(u8 *a, u8 *b, u8 *c) {
    s32 *t = *(s32 **)(c + 0xC);
    u8 *p;
    u8 *r;
    u8 *s;
    p = a + (t[0] + 0xA0);
    r = a + (t[1] + 0xA0);
    s = a + (t[2] + 0xA0);
    mtx_rot_yxz_0025ED30(a + 0x10, (s32 *)r);
    VU0_SCALE_MATRIX(a + 0x10, s);
    *(u64 *)(a + 0x40) = *(u64 *)p;
    *(f32 *)(a + 0x48) = *(f32 *)(p + 8);
}

void ppp_op_matrix_rot_xyz_scale_0025F318(u8 *a, u8 *b, u8 *c) {
    s32 *t = *(s32 **)(c + 0xC);
    u8 *p;
    u8 *r;
    u8 *s;
    p = a + (t[0] + 0xA0);
    r = a + (t[1] + 0xA0);
    s = a + (t[2] + 0xA0);
    mtx_rot_xyz_0025EE80(a + 0x10, (s32 *)r);
    VU0_SCALE_MATRIX(a + 0x10, s);
    *(u64 *)(a + 0x40) = *(u64 *)p;
    *(f32 *)(a + 0x48) = *(f32 *)(p + 8);
}

void ppp_op_matrix_rot_scale_trans_0025F3C0(u8 *obj, s32 unused, u8 *c) {
    u128 m[4];
    u8 *p = *(u8 **)(c + 0xC);
    volatile s32 *h = (s32 *)p;
    s32 x = h[2], y = h[0], z = h[1];
    u8 *q = obj + (x + 0xA0);
    u8 *r = obj + (y + 0xA0);
    u8 *o;

    mtx_rot_zyx_0025E7F0(m, (s32 *)(obj + (z + 0xA0)));
    __asm__ volatile(
        "lqc2 $vf9, 0x0(%0)\n"
        "lqc2 $vf10, 0x0(%1)\n"
        "lqc2 $vf11, 0x10(%1)\n"
        "lqc2 $vf12, 0x20(%1)\n"
        "vmulx.xyz $vf10, $vf10, $vf9x\n"
        "vmuly.xyz $vf11, $vf11, $vf9y\n"
        "vmulz.xyz $vf12, $vf12, $vf9z\n"
        "sqc2 $vf10, 0x0(%1)\n"
        "sqc2 $vf11, 0x10(%1)\n"
        "sqc2 $vf12, 0x20(%1)"
        : : "r"(q), "r"(m) : "memory");
    *(u64 *)(obj + 0x40) = *(u64 *)r;
    ((f32 *)&m[3])[2] = *(f32 *)(r + 8);
    *(u64 *)m = *(u64 *)r;
    __asm__ volatile(
        "lqc2 $vf27, 0x0(%0)\n"
        "lqc2 $vf28, 0x0(%1)\n"
        "lqc2 $vf29, 0x10(%1)\n"
        "lqc2 $vf30, 0x20(%1)\n"
        "lqc2 $vf31, 0x30(%1)\n"
        "vmulax.xyzw $ACC, $vf28, $vf27x\n"
        "vmadday.xyzw $ACC, $vf29, $vf27y\n"
        "vmaddaz.xyzw $ACC, $vf30, $vf27z\n"
        "vmaddw.xyzw $vf26, $vf31, $vf0w\n"
        "sqc2 $vf26, 0x0(%0)"
        : : "r"(&m[3]), "r"(D_005566A0) : "memory");
    o = obj + 0x50;
    VU0_MUL_MATRIX(o, D_00556760, m);
}

static inline void Vu0ScaleRows(void *d, void *s) {
    __asm__ volatile("lqc2 $vf9, 0x0(%1)\n\tlqc2 $vf10, 0x0(%0)\n\tlqc2 $vf11, 0x10(%0)\n\tlqc2 $vf12, 0x20(%0)\n\t.word 0x4BC95298\n\t.word 0x4BC95AD9\n\t.word 0x4BC9631A\n\tsqc2 $vf10, 0x0(%0)\n\tsqc2 $vf11, 0x10(%0)\n\tsqc2 $vf12, 0x20(%0)" : : "r"(d), "r"(s) : "memory");
}
void ppp_op_matrix_rot_zyx_scale_trans_0025F510(u8 *a, u8 *b, u8 *c) {
    s32 *idx = *(s32 **)(c + 0xC);
    s32 y = idx[0] + 0xA0;
    s32 z = idx[1] + 0xA0;
    s32 x = idx[2] + 0xA0;
    u8 *s = a + x;
    u8 *t = a + y;
    u8 *u = a + z;
    u8 *m = a + 0x10;
    mtx_rot_zyx_0025E7F0(m, (s32 *)u);
    Vu0ScaleRows(m, s);
    *(u64 *)(a + 0x40) = *(u64 *)t;
    *(f32 *)(a + 0x48) = *(f32 *)(t + 8);
}

void stub_0025F5B8(void) {
}

void ppp_op_matrix_scale_trans_0025F5C0(u8 *a, s32 b, u8 *c) {
    u8 *s;
    u8 *t = a + (**(s32 **)(c + 0xC) + 0xA0);
    s = a + (*(s32 *)(*(s32 *)(c + 0xC) + 4) + 0xA0);
    sceVu0UnitMatrix(a + 0x10);
    *(f32 *)(a + 0x10) = *(f32 *)s;
    *(f32 *)(a + 0x24) = *(f32 *)(s + 4);
    *(f32 *)(a + 0x38) = *(f32 *)(s + 8);
    *(f32 *)(a + 0x40) = *(f32 *)t;
    *(f32 *)(a + 0x44) = *(f32 *)(t + 4);
    *(f32 *)(a + 0x48) = *(f32 *)(t + 8);
}

void ppp_op_transform_position_0025F648(u8 *a, u8 *b) {
    if (*(u32 *)(b + 4) != 0xFFFFFFFF) {
        __asm__ volatile("lqc2 $vf27, 0x0(%0)\n\tlqc2 $vf28, 0x0(%1)\n\tlqc2 $vf29, 0x10(%1)\n\tlqc2 $vf30, 0x20(%1)\n\tlqc2 $vf31, 0x30(%1)\n\t.word 0x4BFBE1BC\n\t.word 0x4BFBE8BD\n\t.word 0x4BFBF0BE\n\t.word 0x4BE0FE8B\n\tsqc2 $vf26, 0x0(%0)" : : "r"(a + 0x40), "r"(*(u8 **)(a + 4) + 0x10) : "memory");
    }
}

void ppp_op_matrix_translate_0025F698(u8 *a0, s32 a1, u8 *a2) {
    f32 *q = (f32 *)(a0 + (**(s32 **)(a2 + 0xC) + 0xA0));
    sceVu0UnitMatrix(a0 + 0x10);
    *(f32 *)(a0 + 0x40) = q[0];
    *(f32 *)(a0 + 0x44) = q[1];
    *(f32 *)(a0 + 0x48) = q[2];
}

void ppp_op_matrix_scale_xyz_clamped_0025F6F0(u8 *a, f32 *b) {
    f32 m[16];
    sceVu0UnitMatrix(m);
    m[0] = D_005568A0[0] + D_005568A0[0] * b[1];
    if (b[2] < m[0]) m[0] = b[2];
    m[10] = m[0];
    m[5] = D_005568A0[1] + D_005568A0[1] * b[1];
    if (b[2] < m[5]) m[5] = b[2];
    sceVu0MulMatrix(a + 0x10, m, a + 0x10);
}

void ppp_op_matrix_scale_xz_clamped_0025F790(u8 *a, f32 *b) {
    f32 m[16];
    f32 v;
    sceVu0UnitMatrix(m);
    v = D_005568A0[0] + D_005568A0[0] * b[1];
    m[0] = v;
    if (b[2] < v) m[0] = b[2];
    m[10] = m[0];
    sceVu0MulMatrix(a + 0x10, m, a + 0x10);
}

void ppp_op_matrix_scale_y_clamped_0025F808(u8 *a, f32 *b) {
    f32 m[16];
    f32 v;
    sceVu0UnitMatrix(m);
    v = D_005568A4 + D_005568A4 * b[1];
    m[5] = v;
    if (b[2] < v) m[5] = b[2];
    sceVu0MulMatrix(a + 0x10, m, a + 0x10);
}

void ppp_op_matrix_scale_y_clamped_0025F878(u8 *a, f32 *b) {
    f32 m[16];
    f32 v;
    sceVu0UnitMatrix(m);
    v = D_005568A4 + D_005568A4 * b[1];
    m[5] = v;
    if (b[2] < v) m[5] = b[2];
    m[5] = m[10];
    m[0] = m[10];
    sceVu0MulMatrix(a + 0x10, m, a + 0x10);
}

void ppp_op_matrix_scale_uniform_clamped_0025F8F8(u8 *a, f32 *b) {
    f32 m[16];
    f32 v;
    sceVu0UnitMatrix(m);
    v = D_005568A0[0] + D_005568A0[0] * b[1];
    m[0] = v;
    if (b[2] < v) m[0] = b[2];
    m[10] = m[0];
    m[5] = m[0];
    sceVu0MulMatrix(a + 0x10, m, a + 0x10);
}

void ppp_op_world_matrix_scaled_0025F978(u8 *a) {
    if (D_00556A30 == 0) {
        sceVu0MulMatrix(a + 0x50, D_005567A0, a + 0x10);
    } else {
        u8 *s = D_00556610;
        u8 *p = a + 0x50;
        u8 *q = a + 0x10;
        sceVu0ScaleVector(p, q, *(f32 *)(s + 0x60));
        sceVu0ScaleVector(a + 0x60, a + 0x20, *(f32 *)(s + 0x64));
        sceVu0ScaleVector(a + 0x70, a + 0x30, *(f32 *)(s + 0x68));
        __asm__ volatile("lq $2, 0x30(%1)\n\tsq $2, 0x30(%0)" : : "r"(p), "r"(q) : "$2", "memory");
        mat_mul_rot_keep_trans_b_002BDE30(p, D_005569F0, p);
        sceVu0MulMatrix(p, D_005567A0, p);
    }
}

void ppp_op_screen_matrix_0025FA58(u8 *a) {
    u8 *g = D_00556610;
    u8 buf[16];
    sceVu0ScaleVector(a + 0x50, a + 0x10, *(f32 *)(g + 0x60));
    sceVu0ScaleVector(a + 0x60, a + 0x20, *(f32 *)(g + 0x64));
    sceVu0ScaleVector(a + 0x70, a + 0x30, *(f32 *)(g + 0x68));
    sceVu0ApplyMatrix(a + 0x80, D_005566A0, a + 0x40);
    sceVu0MulMatrix(a + 0x50, D_00556760, a + 0x50);
}

void ppp_op_screen_matrix_0025FAF0(u8 *a) {
    u8 *g = D_00556610;
    u8 buf[16];
    sceVu0ScaleVector(a + 0x50, a + 0x10, *(f32 *)(g + 0x60));
    sceVu0ScaleVector(a + 0x60, a + 0x20, *(f32 *)(g + 0x64));
    sceVu0ScaleVector(a + 0x70, a + 0x30, *(f32 *)(g + 0x68));
    sceVu0ApplyMatrix(a + 0x80, D_005566A0, a + 0x40);
    sceVu0MulMatrix(a + 0x50, D_00556760, a + 0x50);
}

void ppp_op_screen_matrix_scaled_pos_0025FB88(u8 *a) {
    u8 unused[16];
    u8 *m;
    u8 *s = D_00556610;
    u8 *p = a + 0x50;
    sceVu0ScaleVector(p, a + 0x10, *(f32 *)(s + 0x60));
    sceVu0ScaleVector(a + 0x60, a + 0x20, *(f32 *)(s + 0x64));
    sceVu0ScaleVector(a + 0x70, a + 0x30, *(f32 *)(s + 0x68));
    sceVu0MulVector(a + 0x80, a + 0x40, s + 0x60);
    m = D_005566A0;
    *(f32 *)(a + 0x80) += *(f32 *)(m + 0x30);
    *(f32 *)(a + 0x84) += *(f32 *)(m + 0x34);
    *(f32 *)(a + 0x88) += *(f32 *)(m + 0x38);
    sceVu0MulMatrix(p, D_00556760, p);
}

void ppp_op_billboard_axes_0025FC50(void) {
    u128 v[3];
    u128 *p;
    u128 *m;
    u8 *g = D_005566A0;
    ((f32 *)&v[1])[3] = 0;
    ((f32 *)&v[1])[0] = *(f32 *)(g + 0x10);
    ((f32 *)&v[1])[1] = *(f32 *)(g + 0x14);
    ((f32 *)&v[1])[2] = *(f32 *)(g + 0x18);
    sceVu0Normalize((s32)&v[1], (s32)&v[1]);
    p = (u128 *)D_005566F0;
    *p = v[1];
    ((f32 *)&v[0])[0] = ((f32 *)&v[1])[1];
    ((f32 *)&v[0])[1] = -((f32 *)&v[1])[0];
    ((f32 *)&v[0])[2] = 0;
    ((f32 *)&v[0])[3] = 0;
    m = p - 1;
    sceVu0Normalize((s32)&v[0], (s32)&v[0]);
    m[0] = v[0];
    sceVu0OuterProduct(&v[2], &v[0], &v[1]);
    sceVu0Normalize((s32)&v[2], (s32)&v[2]);
    m[3] = *(u128 *)(g + 0x30);
    m[2] = v[2];
    sceVu0MulMatrix(D_005567E0, D_00556760, m);
}

void ppp_op_billboard_matrix_0025FD50(u8 *a) {
    u8 unused[16];
    u8 *s = D_00556610;
    u8 *p = a + 0x50;
    s32 r;
    u128 t;
    sceVu0ScaleVector(p, a + 0x10, *(f32 *)(s + 0x60));
    sceVu0ScaleVector(a + 0x60, a + 0x20, *(f32 *)(s + 0x64));
    sceVu0ScaleVector(a + 0x70, a + 0x30, *(f32 *)(s + 0x68));
    t = *(u128 *)(a + 0x40);
    *(u128 *)(a + 0x80) = t;
    sceVu0MulMatrix(p, D_005567E0, p);
    sceVu0ApplyMatrix(a + 0x80, D_005567A0, a + 0x40);
}

void ppp_op_billboard_axes_0025FDF0(void) {
    u128 v[3];
    u128 *p;
    u128 *m;
    u8 *g = D_005566A0;
    ((f32 *)&v[1])[3] = 0;
    ((f32 *)&v[1])[0] = *(f32 *)(g + 0x10);
    ((f32 *)&v[1])[1] = *(f32 *)(g + 0x14);
    ((f32 *)&v[1])[2] = *(f32 *)(g + 0x18);
    sceVu0Normalize((s32)&v[1], (s32)&v[1]);
    p = (u128 *)D_005566F0;
    *p = v[1];
    ((f32 *)&v[0])[0] = ((f32 *)&v[1])[1];
    ((f32 *)&v[0])[1] = -((f32 *)&v[1])[0];
    ((f32 *)&v[0])[2] = 0;
    ((f32 *)&v[0])[3] = 0;
    m = p - 1;
    sceVu0Normalize((s32)&v[0], (s32)&v[0]);
    m[0] = v[0];
    sceVu0OuterProduct(&v[2], &v[0], &v[1]);
    sceVu0Normalize((s32)&v[2], (s32)&v[2]);
    m[3] = *(u128 *)(g + 0x30);
    m[2] = v[2];
    sceVu0MulMatrix(D_005567E0, D_00556760, m);
}

void ppp_op_billboard_matrix_0025FEF0(u8 *a) {
    u8 *s = D_00556610;
    u8 *p = a + 0x50;
    sceVu0ScaleVector(p, a + 0x10, *(f32 *)(s + 0x60));
    sceVu0ScaleVector(a + 0x60, a + 0x20, *(f32 *)(s + 0x64));
    sceVu0ScaleVector(a + 0x70, a + 0x30, *(f32 *)(s + 0x68));
    *(u128 *)(a + 0x80) = *(u128 *)(a + 0x40);
    sceVu0MulMatrix(p, D_005567E0, p);
    sceVu0ApplyMatrix(a + 0x80, D_005567A0, a + 0x40);
}

/* MATCH ppp_op_draw_shape_0025FF88 */
typedef struct { s32 f0; s32 f4; u16 x8; u8 xA; u8 padB; s32 fC; u64 f10; u8 col[4]; s32 f1C; u8 *f20; u8 *f24; u8 *f28; u8 *f2C; f32 *f30; s32 f34; s32 f38; s32 f3C; s32 f40; u8 *f44; u8 pad48[0x28]; } Spr_280E58;
/* MMI: (x * y) >> 19 per channel, packed back to 4 bytes */
typedef struct { u8 pad[0x1C]; u8 *tex; } SprEnt_0025FF88;
typedef struct { u8 pad[0x20]; SprEnt_0025FF88 *e; } SprTab_0025FF88;
static inline void ColorMul_0025FF88(void *d, void *x, void *y) {
    __asm__ volatile("ld $8, 0x0(%1)\n\tld $9, 0x0(%2)\n\tpextlh $8, $0, $8\n\tpextlh $9, $0, $9\n\tpmulth $8, $8, $9\n\tpsrlw $8, $8, 19\n\tppach $8, $0, $8\n\tppacb $8, $0, $8\n\tsw $8, 0x0(%0)" : : "r"(d), "r"(x), "r"(y) : "$8", "$9", "memory");
}
extern u8 D_00556860[];
extern u8 D_00556820[];
s32 md_draw_zbuf();
void ppp_op_draw_shape_0025FF88(u8 *o, u8 *item, u8 *c) {
    Spr_280E58 pk;
    u8 *tex;
    if (*(s32 *)(item + 4) != 0xFFFF) {
        { s32 off = *(s32 *)*(u8 **)(c + 0xC) + 0xA0; u8 *col = o + off; ColorMul_0025FF88(pk.col, col, D_00556610 + 0xD0); }
        if (pk.col[3] != 0) {
            { SprEnt_0025FF88 *e = &((SprTab_0025FF88 *)D_00556614)->e[*(s32 *)(item + 4)]; tex = e->tex; }
            if (*(s32 *)tex & 1) pk.f0 = 1; else pk.f0 = 0xC;
            if (!(*(s32 *)tex & 2)) pk.f0 |= 0x10;

            pk.x8 = *(u16 *)(tex + 0x16);
            pk.xA = 0;
            pk.f1C = *(s32 *)(D_00556610 + 0xD8);
            pk.f38 = *(s32 *)(o + 0x90);
            pk.f3C = *(s32 *)(o + 0x94);
            pk.f4 = D_003543C8;
            pk.f20 = o + 0x50;
            pk.f24 = D_00556860;
            pk.f28 = D_00556820;
            pk.f2C = o + 0x10;
            pk.f34 = D_005568C8;
            pk.fC = 0;
            pk.f10 = 0;
            pk.f40 = 0;
            pk.f44 = 0;

            D_005568C8 = md_draw_002C0D18((s32)tex, &pk);
        }
    }
}

typedef struct { s32 f0; s32 f4; u16 x8; u8 xA; u8 padB; s32 fC; u64 f10; u8 col[4]; s32 f1C; u8 *f20; u8 *f24; u8 *f28; u8 *f2C; f32 *f30; s32 f34; s32 f38; s32 f3C; s32 f40; u8 *f44; u8 pad48[0x28]; } Spr_28F628_002600E0;
typedef struct { u8 pad[0x1C]; u8 *tex; } SprEnt_002600E0;
typedef struct { u8 pad[0x20]; SprEnt_002600E0 *e; } SprTab_002600E0;
/* MMI: (x * y) >> 19 per channel, packed back to 4 bytes */
static inline void ColorMul_002600E0(void *d, void *x, void *y) {
    __asm__ volatile("ld $8, 0x0(%1)\n\tld $9, 0x0(%2)\n\tpextlh $8, $0, $8\n\tpextlh $9, $0, $9\n\tpmulth $8, $8, $9\n\tpsrlw $8, $8, 19\n\tppach $8, $0, $8\n\tppacb $8, $0, $8\n\tsw $8, 0x0(%0)" : : "r"(d), "r"(x), "r"(y) : "$8", "$9", "memory");
}
extern u8 D_00556860[];
extern u8 D_00556820[];
void ppp_op_draw_shape_flag80_002600E0(u8 *o, u8 *item, u8 *c) {
    Spr_28F628_002600E0 s;
    u8 *tex;
    u8 *p;
    if (*(s32 *)(item + 4) == 0xFFFF) return;
    { s32 off = *(s32 *)*(u8 **)(c + 0xC) + 0xA0; u8 *col = o + off; ColorMul_002600E0(s.col, col, D_00556610 + 0xD0); }
    if (s.col[3] == 0) return;
    s.f0 = 0x80;
    { SprEnt_002600E0 *e = &((SprTab_002600E0 *)D_00556614)->e[*(s32 *)(item + 4)]; tex = e->tex; }
    if (!(*(s32 *)tex & 2)) s.f0 = 0x90;
    s.x8 = *(u16 *)(item + 8);
    s.xA = 0;
    s.f1C = *(s32 *)(D_00556610 + 0xD8);
    s.f38 = *(s32 *)(o + 0x90);
    p = o + 0x50;
    s.fC = 0;
    s.f10 = 0;
    s.f40 = 0;
    s.f20 = p;
    s.f3C = *(s32 *)(o + 0x94);
    s.f4 = D_003543C8;
    s.f44 = p;
    s.f24 = D_00556860;
    s.f28 = D_00556820;
    s.f2C = o + 0x10;
    s.f34 = D_005568C8;
    D_005568C8 = md_draw_002C0D18((s32)tex, &s);
}

void ppp_op_clear_vec6f_00260220(u8 *arg0, u8 *arg1) {
    f32 z = 0.0f;
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 8) + 0xA0);
    *(f32 *)(p + 0x14) = z;
    *(f32 *)(p + 0x10) = z;
    *(f32 *)(p + 0xc) = z;
    *(f32 *)(p + 0x8) = z;
    *(f32 *)(p + 0x4) = z;
    *(f32 *)(p + 0x0) = z;
}

/* NOT MATCHED: 55 diff lines (tail scheduling / registers). */
typedef struct { s32 f0; s32 f4; u16 x8; u8 xA; u8 padB; s32 fC; union { u64 d; s32 uv[2]; } f10; u8 col[4]; s32 f1C; u8 *f20; u8 *f24; u8 *f28; u8 *f2C; f32 *f30; s32 f34; s32 f38; s32 f3C; s32 f40; u8 *f44; u8 pad48[0x28]; } Spr_260250;
typedef struct { u8 pad[0x1C]; u8 *tex; } SprEnt_260250;
typedef struct { u8 pad[0x20]; SprEnt_260250 *e; } SprTab_260250;
/* MMI: (x * y) >> 19 per channel, packed back to 4 bytes */
static inline void ColorMul_260250(void *d, void *x, void *y) {
    __asm__ volatile("ld $8, 0x0(%1)\n\tld $9, 0x0(%2)\n\tpextlh $8, $0, $8\n\tpextlh $9, $0, $9\n\tpmulth $8, $8, $9\n\tpsrlw $8, $8, 19\n\tppach $8, $0, $8\n\tppacb $8, $0, $8\n\tsw $8, 0x0(%0)" : : "r"(d), "r"(x), "r"(y) : "$8", "$9", "memory");
}
extern u8 D_00556860[];
extern u8 D_00556820[];
void ppp_op_draw_shape_scroll_00260250(u8 *a, u8 *o, u8 *c) {
    Spr_260250 s;
    u8 *tex;
    f32 *p = (f32 *)(a + (*(s32 *)(*(u8 **)(c + 0xC) + 8) + 0xA0));
    if (D_005568B4 == 0) {
        p[1] += p[2];
        p[4] += p[5];
        p[0] += p[1];
        p[3] += p[4];
        if (*(s32 *)o == *(s32 *)(a + 0xC)) {
            p[0] += *(f32 *)(o + 8);
            p[1] += *(f32 *)(o + 0xC);
            p[2] += *(f32 *)(o + 0x10);
            p[3] += *(f32 *)(o + 0x14);
            p[4] += *(f32 *)(o + 0x18);
            p[5] += *(f32 *)(o + 0x1C);
        }
    }
    if (*(s32 *)(o + 4) == 0xFFFF) return;
    { s32 off = *(s32 *)*(u8 **)(c + 0xC) + 0xA0; u8 *col = a + off; ColorMul_260250(s.col, col, D_00556610 + 0xD0); }
    if (s.col[3] == 0) return;
    { SprEnt_260250 *e = ((SprTab_260250 *)D_00556614)->e; e += *(s32 *)(o + 4); tex = e->tex; }
    if (*(s32 *)tex & 1) s.f0 = 1;
    else s.f0 = 0xC;
    if (!(*(s32 *)tex & 2)) s.f0 |= 0x10;
    s.x8 = *(u16 *)(tex + 0x16);
    s.xA = 0;
    s.f1C = *(s32 *)(D_00556610 + 0xD8);
    s.f38 = *(s32 *)(a + 0x90);
    s.f3C = *(s32 *)(a + 0x94);
    s.f4 = D_003543C8;
    s.f10.uv[0] = p[0] * 65536.0f;
    s.f10.uv[1] = p[3] * 65536.0f;
    s.f20 = a + 0x50;
    s.f24 = D_00556860;
    s.f28 = D_00556820;
    s.f2C = a + 0x10;
    s.f34 = D_005568C8;
    s.fC = 0;
    s.f40 = 0;
    s.f44 = 0;
    D_005568C8 = md_draw_002C0D18((s32)tex, &s);
}

void ppp_op_clear_anim_counter_00260470(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x0) + 0xA0);
    *(s16 *)(p + 0x2) = 0;
    *(s16 *)(p + 0x0) = 0;
}

typedef struct { u16 x0; u16 flags; u8 col[4]; u64 x8; s32 x10; s32 x14; u8 x18; u8 pad19[3]; u8 *x1C; u8 pad20[0x10]; } Pk_260490;
typedef struct { u8 pad0[4]; s32 x4; u16 x8; u8 pad0A[2]; u8 xC; u8 xD; u8 xE; } Ent_282708_00260490;
typedef struct { s32 x0; s32 x4; s32 x8; s32 xC; } Ofs_282708_00260490;
typedef struct { u8 pad0[4]; u16 x4; u8 pad6[6]; Ofs_282708_00260490 *xC; } C_282708_00260490;
typedef struct { u8 pad0[0xC]; s32 hidden : 1; u8 pad10[0x10]; s32 x20; } B_282708_00260490;
typedef struct { u16 x0; u16 x2; } Anim_282708_00260490;
static inline void ColorMul_00260490(void *d, void *x, void *y) {
    __asm__ volatile("ld $8, 0x0(%1)\n\tld $9, 0x0(%2)\n\tpextlh $8, $0, $8\n\tpextlh $9, $0, $9\n\tpmulth $8, $8, $9\n\tpsrlw $8, $8, 19\n\tppach $8, $0, $8\n\tppacb $8, $0, $8\n\tsw $8, 0x0(%0)" : : "r"(d), "r"(x), "r"(y) : "$8", "$9", "memory");
}
void ppp_draw_anim_frame_00260490(u8 *a, s32 a1, u8 *c) {
    u8 *b = (u8 *)a1;
    Pk_260490 pk;
    u16 k;
    Ofs_282708_00260490 *o = ((C_282708_00260490 *)c)->xC;
    Anim_282708_00260490 *anim = (Anim_282708_00260490 *)(a + (o->x0 + 0xA0));
    s16 *col = (s16 *)(a + (o->x4 + 0xA0));
    u8 **ent;
    u8 *tex;
    u8 *f;
    if (*(s32 *)(b + 4) != 0xFFFF) {
       ent = &(*(u8 ***)((u8 *)D_00556614 + 0x24))[*(s32 *)(b + 4)];
        pk.x8 = 0;
        pk.x18 = 0;
        pk.x1C = a + 0x50;
        pk.x10 = (s32)(a + 0x50);
        pk.flags = 0x80;
       ColorMul_00260490(pk.col, col, D_00556610 + 0xD0);
        tex = *ent;
        f = tex + (anim->x2 * 8 + 0x10);
        D_005568C8 = ((s32 (*)(u8 *, void *))oef_draw_model_002DC4F0)(tex + *(s16 *)f, (pk.x14 = D_005568C8, &pk));
        if (D_005568B4 == 0) {
            anim->x0 += *(u16 *)(b + 8);
            if (anim->x0 >= *(s16 *)(f + 2)) {
                anim->x0 -= *(u16 *)(f + 2);
                k = anim->x2;
                anim->x2 = k + 1;
                if (anim->x2 >= *(s16 *)(tex + 6)) {
                    if (*(s8 *)(f + 4) & 0x80) {
                        anim->x2 = 0; anim->x0 = 0;
                    } else {
                        anim->x2 = k; anim->x0 = 0;
                    }
                }
            }
        }
    }
}

void ppp_op_draw_anim_all_00260610(u8 *a0, u8 *a1, u8 *a2, s32 a3) {
    u8 *p = *(u8 **)(a0 + 4);
    s32 n;
    s32 *q;
    s32 v;
    if (((struct BF *)(a1 + 0xC))->b == 0) { n = *(u16 *)(a0 + 0xC);
    do { q = (s32 *)(p + *(s32 *)(a1 + 0x20) + a3 * 4);
    v = *q;
    if (*(s32 *)(v + *(u16 *)(a2 + 4)) == *(s32 *)(p + 0xC)) { v = v + *(u16 *)(a2 + 4);
    *q = v;
    } ppp_draw_anim_frame_00260490(p, v, a2);
    n--;
    p = *(u8 **)p;
    } while (n);
    };
}

void ppp_op_copy_position_from_ptr_002606B8(u8 *a, s32 *b, u8 *c) {
    if (D_005568B4 == 0) {
        u8 *p = a + (**(s32 **)(c + 0xC) + 0xA0);
        if (b[0] == *(s32 *)(a + 0xC)) {
            if ((u32)b[1] != 0xFFFFFFFF) {
                *(u8 **)(p + 0x10) = *(u8 **)(*(u8 **)(D_00556610 + 0x3C) + b[1] * 16 + 4) + (b[2] + 0xA0);
            } else {
                *(u8 **)(p + 0x10) = D_00566840;
            }
        }
        ((f32 *)p)[0] = (*(f32 **)(p + 0x10))[0];
        ((f32 *)p)[1] = (*(f32 **)(p + 0x10))[1];
        ((f32 *)p)[2] = (*(f32 **)(p + 0x10))[2];
    }
}

void ppp_op_clear_byte_a1_00260750(s32 arg0, void *arg1) {
    u8 *p = *(u8 **)(*(u8 **)((u8 *)arg1 + 0xC) + 4);
    *(p + arg0 + 0xA1) = 0;
}

void ppp_op_emit_at_position_timed_00260768(u8 *a, u8 *b, u8 *c) {
    s32 *t = *(s32 **)(c + 0xC);
    f32 *p17 = (f32 *)(a + (t[0] + 0xA0));
    u8 *p19 = a + (t[1] + 0xA0);
    u8 *n;
    u32 idx;
    f32 *dst;
    u8 *g;
    u8 *m;
    if (D_005568B4) return;
    if (p19[1] == 0) { idx = *(u32 *)(b + 4);
    if (idx == 0xFFFFFFFF) return;
    g = D_00556610;
    m = *(u8 **)(g + 0x3C) + idx * 16;
    if (m != 0) { n = ppp_obj_alloc_00258568(g, m);
    if (!n) return;
    *(u8 **)(n + 4) = a;
    } else n = 0;
    dst = (f32 *)(n + (*(s32 *)(b + 8) + 0xA0));
    dst[0] = p17[0];
    dst[1] = p17[1];
    dst[2] = p17[2];
    p19[1] = b[0xC];
    } p19[1]--;
}

void ppp_op_clear_byte_a1_00260850(s32 arg0, void *arg1) {
    u8 *p = *(u8 **)(*(u8 **)((u8 *)arg1 + 0xC) + 0x4) + arg0;
    *(u8 *)(p + 0xA1) = 0;
}

typedef struct { s32 x0; f32 x4; f32 x8; s32 xC; s32 x10; s32 x14; s32 x18; u8 x1C; } E_00260868;

void ppp_op_emit_random_velocity_00260868(u8 *p, E_00260868 *e, u8 *c) {
    s32 *h = *(s32 **)(c + 0xC);
    u8 *cnt = p + (h[1] + 0xA0);
    if (D_005568B4 == 0) {
        if (cnt[1] == 0) {
            f32 *src = (f32 *)(p + (h[0] + 0xA0));
            u8 *q;
            f32 *pos, *vel;
            f32 c2;
            /* register pins only reproduce the original register choice */
            register f32 sn asm("$f5"); register f32 cs asm("$f3");
            register f32 x0 asm("$f4"); register f32 s2 asm("$f2");
            u32 ang;
            if (*(u32 *)&e->xC == 0xFFFFFFFF) return;
            {
                u8 *t;
                t = *(u8 **)(D_00556610 + 0x3C) + e->xC * 16;
                if (t == 0) {
                    q = 0;
                } else {
                    q = ppp_obj_alloc_00258568(D_00556610, t);
                    if (!q) return;
                    *(u8 **)(q + 4) = p;
                }
            }
            {
                register f32 k asm("$f1");
                register f32 k2 asm("$f2");
                f32 r = vu0_rand();
                k = 32768.0f;
                k2 = 16384.0f;
                ang = (s32)(r * k - k2);
            }
            { register f32 r asm("$f4") = e->x4;
            sn = D_00405C20[(ang >> 4) & 0xFFF] * r;
            cs = D_00405C20[((ang + 0x4000) >> 4) & 0xFFF] * r; }
            {
                register f32 y asm("$f1") = vu0_rand() * 32768.0f;
                y = y + y;
                ang = (s32)y;
            }
            x0 = src[0];
            pos = (f32 *)(q + (e->x10 + 0xA0));
            vel = (f32 *)(q + (e->x18 + 0xA0));
            s2 = D_00405C20[(ang >> 4) & 0xFFF] * cs;
            c2 = D_00405C20[((ang + 0x4000) >> 4) & 0xFFF];
            cs *= c2;
            pos[0] = x0 + s2;
            pos[1] = src[1] + sn;
            pos[2] = src[2] + cs;
            vel[0] = s2 * e->x8;
            vel[1] = sn * e->x8;
            vel[2] = cs * e->x8;
            cnt[1] = e->x1C;
        }
        cnt[1]--;
    }
}

void ppp_op_rand_f32_sum_00260A78(u8 *a, u8 *b, u8 *c) {
    f32 *q;
    f32 *d;
    f32 r;
    f32 k;
    if (D_005568B4 != 0) {
        return;
    }
    if (*(s32 *)(a + 0xC) == 0) {
        r = vu0_rand();
        if (b[0xC]) {
            r += vu0_rand();
        } else {
            r += r;
        }
        q = (f32 *)(a + (**(s32 **)(c + 0xC) + 0xA0));
        *q = r;
    } else {
        if (*(s32 *)b != *(s32 *)(a + 0xC)) {
            return;
        }
        q = (f32 *)(a + (**(s32 **)(c + 0xC) + 0xA0));
    }
    if (*(s32 *)(b + 4) != -1) {
        d = (f32 *)(a + (*(s32 *)(b + 4) + 0xA0));
    } else {
        d = (f32 *)D_00566840;
    }
    k = *(f32 *)(b + 8);
    *d += k * *q - k;
}
