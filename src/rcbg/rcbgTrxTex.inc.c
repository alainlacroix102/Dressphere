
void *rcbg_trxtex_create_001A9A40(void) {
    s32 r = rc_malloc_0019F180(0xA0, (s32)D_004815C0, 0x18);
    rcbg_trxtex_init_001A9AA8(r);
    return (void *)r;
}

void rcbg_trxtex_delete_001A9A88(s32 p) {
    rcbg_trxtex_free_data_001A9B10(p);
    rc_free_0019F1F8(p);
}

extern void t_001A94D8(u8 *) __asm__("func_001A94D8");
extern void D_001A9C40(u8 *);


void rcbg_trxtex_init_001A9AA8(s32 a) {
    u8 *p = (u8 *)a;
    *(s32 *)(p + 8) = 0;
    *(s16 *)(p + 0x12) = 0;
    *(s16 *)(p + 0x10) = 0;
    *(u64 *)(p + 0x18) = 0;
    *(s32 *)p = 0x20003;
    *(u8 **)(p + 4) = (u8 *)rcbg_trxtex_create_001A9A40 + 0x40;
    *(u8 **)(p + 0xC) = (u8 *)D_001A9C40;
    *(s32 *)(p + 0x14) = -1;
    t_001A94D8(p + 0x20);
    t_001A94D8(p + 0x60);
}

extern void t_001A9528(u8 *) __asm__("func_001A9528");
extern void t_001A9738(u8 *, s32) __asm__("func_001A9738");

void rcbg_trxtex_free_data_001A9B10(s32 a) {
    u8 *p = (u8 *)a;
    t_001A9528(p + 0x20);
    t_001A9528(p + 0x60);
}

void stub_rcbg_trxtex_001A9B40(void) {
}

void rcbg_trxtex_set_frame_001A9B48(s32 b, s32 a) {
    u8 *p = (u8 *)b;
    t_001A9738(p + 0x20, a);
    t_001A9738(p + 0x60, a);
}

s32 rcbg_trxtex_get_frame_count_001A9B88(u8 *p) {
    s32 r = rcbg_trx_get_frame_count_001A9740(p + 0x20);
    return r;
}

void rcbg_trxtex_set_tex_001A9BA8(u8 *p, u64 tex) {
    s32 tbw = (tex >> 14) & 0x3F;
    s32 cbp = (tex >> 37) & 0x3FFF;
    s32 tbp = tex & 0x3FFF;
    *(u64 *)(p + 0x18) = tex;
    rcbg_trx_set_blit_regs_001A9610(p + 0x20, tbp, tbw, 0x13, 0, 0, *(s16 *)(p + 0x10), *(s16 *)(p + 0x12));
    rcbg_trx_set_blit_regs_001A9610(p + 0x60, cbp, 1, 0, 0, 0, 0x10, 0x10);
}

void D_001A9C40(u8 *p) {
    rcbg_trx_flush_001A9748(p + 0x60);
    rcbg_trx_flush_001A9748(p + 0x20);
}

s32 *rcbg_trxtex_create_type6_001A9C70(void) {
    s32 *p = rcbg_trxtex_create_001A9A40();
    *p = 0x20006;
    return p;
}

void rcbg_clip_set_local_matrix_001A9CA0(s32 arg0) {
    sceVu0CopyMatrix((s32)D_00366610, (void *)arg0);
}

void rcbg_clip_make_matrix_001A9CB0(f32 a, f32 b, f32 c, f32 d, f32 e) {
    f32 *m = (f32 *)D_003666D0;

    sceVu0UnitMatrix(m);
    m[0] = (c + c) / a;
    m[5] = (c + c) / b;
    m[10] = (e + d) / (e - d);
    m[11] = 1.0f;
    m[14] = e * -2.0f * d / (e - d);
    m[15] = 0.0f;
}

void rcbg_clip_update_from_camera_001A9D90(void) {
    f32 *p = (f32 *)D_003670B0;

    rcbg_clip_make_matrix_001A9CB0(512.0f / p[4], 416.0f / p[5], p[7], p[2], p[3]);
}

void rcbg_clip_calc_matrices_001A9DD8(void) {
    sceVu0MulMatrix(D_00366650, D_00367060, D_00366610);
    sceVu0MulMatrix(D_00366710, D_003666D0, D_00366650);
    sceVu0MulMatrix(D_00366690, D_00367020, D_00366650);
}

s32 rcbg_clip_test_box_001A9E40(u8 *a, u8 *b, u8 *c) {
    s32 ret;
    __asm__ volatile(
        ".set noreorder\n\t"
        "lqc2 $vf4, 0x0(%3)\n\t"
        "lqc2 $vf5, 0x10(%3)\n\t"
        "lqc2 $vf6, 0x20(%3)\n\t"
        "lqc2 $vf7, 0x30(%3)\n\t"
        "addiu %0, $0, 0x3F\n\t"
        "1:\n\t"
        "lqc2 $vf8, 0x0(%1)\n\t"
        "addi %1, %1, 0x10\n\t"
        ".word 0x4BE821BC\n\t" /* vmulax.xyzw ACC, $vf4, $vf8x */
        ".word 0x4BE828BD\n\t" /* vmadday.xyzw ACC, $vf5, $vf8y */
        ".word 0x4BE830BE\n\t" /* vmaddaz.xyzw ACC, $vf6, $vf8z */
        ".word 0x4BE83A4B\n\t" /* vmaddw.xyzw $vf9, $vf7, $vf8w */
        ".word 0x4BC949FF\n\t"
        "vnop\n\t"
        "vnop\n\t"
        "vnop\n\t"
        "vnop\n\t"
        "vnop\n\t"
        "cfc2.ni $3, $vi18\n\t"
        "and %0, %0, $3\n\t"
        ".set noreorder\n\t"
        "beqz %0, 2f\n\t"
        "nop\n\t"
        "addi %2, %2, -0x1\n\t"
        "bgtz %2, 1b\n\t"
        "nop\n\t"
        "2:\n\t"
        ".set reorder"
        : "=&r"(ret), "+r"(b), "+r"(c)
        : "r"(a)
        : "$3", "memory");
    return ret;
}

void mat_rot_trans_yxz_002BDBC0();

static inline void vscale_001A9EA8(f32 *d, f32 *s, f32 k) {
    __asm__ volatile("lqc2 $vf31, 0(%1)\n\tqmtc2.ni %2, $vf30\n\t.word 0x4BDEFFD8\n\tsqc2 $vf31, 0(%0)" : : "r"(d), "r"(s), "r"(k) : "memory");
}
