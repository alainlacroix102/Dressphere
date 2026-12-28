
/* crt0 entry point (hand-written): clear .bss, set up gp/sp/heap, run main, exit. */
__asm__(
    ".text\n"
    ".align 3\n"
    ".globl _start\n"
    ".ent _start\n"
    "_start:\n"
    ".set noreorder\n"
    ".set noat\n"
    "lui $2, %hi(D_00497480)\n"
    "lui $3, %hi(D_5BF268)\n"
    "addiu $2, $2, %lo(D_00497480)\n"
    "addiu $3, $3, %lo(D_5BF268)\n"
    "L00100018:\n"
    "nop\n"
    "nop\n"
    "sq $0, 0x0($2)\n"
    "sltu $1, $2, $3\n"
    "nop\n"
    "bnez $1, L00100018\n"
    "addiu $2, $2, 0x10\n"
    "lui $4, %hi(D_0049EDF0)\n"
    "lui $5, %hi(D_5F0000)\n"
    "lui $6, %hi(D_10000)\n"
    "lui $7, %hi(D_00497500)\n"
    "lui $8, %hi(func_001000C0)\n"
    "addiu $4, $4, %lo(D_0049EDF0)\n"
    "addiu $5, $5, %lo(D_5F0000)\n"
    "addiu $6, $6, %lo(D_10000)\n"
    "addiu $7, $7, %lo(D_00497500)\n"
    "addiu $8, $8, %lo(func_001000C0)\n"
    "daddu $28, $4, $0\n"
    "addiu $3, $0, 0x3C\n"
    "syscall 0\n"
    "daddu $29, $2, $0\n"
    "lui $4, %hi(D_5BF268)\n"
    "lui $5, 0x0\n"
    "addiu $4, $4, %lo(D_5BF268)\n"
    "addiu $5, $5, -0x1\n"
    "addiu $3, $0, 0x3D\n"
    "syscall 0\n"
    "jal func_003512A8\n"
    "nop\n"
    "jal FlushCache\n"
    "daddu $4, $0, $0\n"
    "ei\n"
    "lui $2, %hi(D_00497500)\n"
    "addiu $2, $2, %lo(D_00497500)\n"
    "lw $4, 0x0($2)\n"
    "jal func_00101910\n"
    "addiu $5, $2, 0x4\n"
    "j KExit\n"
    "daddu $4, $2, $0\n"
    ".set at\n"
    ".set reorder\n"
    ".end _start\n");

void sys_exit_program_001000B8() {
    KExit(0);
}

__asm__(
    ".text\n"
    ".align 3\n"
    ".globl func_001000C0\n"
    ".ent func_001000C0\n"
    "func_001000C0:\n"
    ".set noreorder\n"
    "addiu $3, $0, 0x23\n"
    "syscall 0\n"
    "addiu $29, $29, -0x10\n"
    "daddu $4, $0, $0\n"
    "sd $31, 0x0($29)\n"
    "daddu $5, $0, $0\n"
    "daddu $6, $0, $0\n"
    "daddu $7, $0, $0\n"
    "daddu $8, $0, $0\n"
    "daddu $9, $0, $0\n"
    "jal func_0031D138\n"
    "daddu $10, $0, $0\n"
    "ld $31, 0x0($29)\n"
    "daddu $4, $0, $0\n"
    "daddu $5, $0, $0\n"
    "j func_0031D3D0\n"
    "addiu $29, $29, 0x10\n"
    "nop\n"
    ".set reorder\n"
    ".end func_001000C0\n");

s32 sys_get_program_mode_00100108(void) {
    return D_00497982;
}

void sys_copy_program_arg1_00100118(void) {
    s32 *p = &D_00351480;
    *p = str_dup_dev_heap_00127238();
}

s32 sys_is_dev_mode_00100140(void) {
    return D_00497980;
}

s32 sys_get_program_arg1_00100150(void) {
    return D_00351480;
}

s32 sys_get_name_or_sugimoto_00100160(void) {
    return sys_is_dev_mode_00100140() ? (s32)D_00478588 : D_00351480;
}

extern u8 D_00478598[];
extern u8 D_004785D0[];
extern u8 D_004785E0[];
extern u8 D_00478610[];
extern u8 D_00478620[];
extern u8 D_00478630[];
extern u8 D_00478660[];
extern u8 D_00478670[];
extern u8 D_004786A8[];
extern u8 D_004786B8[];
extern u8 D_004786E8[];
void Sg_AnalysysELFformat(s32);

void sys_initialize_00100198(s32 argc, s32 argv) {
    char **av = (char **)argv;
    u8 *name;
    u8 *p;

sys_set_main_program_mode_0011D460(0);
D_00497982 = -1;
D_00497981 = 0;
D_00497980 = 0;
if (D_00473A54) {
dbg_printf_0012A1B8(D_00478598);
((void (*)(u8 *, char *))strcpy)(D_00358EB0, av[0]);
name = D_00358EB0;
p = (u8 *)strrchr(name, '/');
if (p) name = p + 1;
if (!strcmp((s32)name, (s32)D_004785D0)) {
dbg_printf_0012A1B8(D_004785E0);
D_00497980 = 1;
sys_set_main_program_mode_0011D460(1);
D_00497982 = 0;
} else {
if (!strcmp((s32)name, (s32)D_00478610)) {
dbg_printf_0012A1B8(D_004785E0);
D_00497980 = 1;
sys_set_main_program_mode_0011D460(1);
D_00497982 = 0;
} else {
if (!strcmp((s32)name, (s32)D_00478620)) {
dbg_printf_0012A1B8(D_00478630);
D_00497981 = 1;
D_00497980 = 1;
D_00497982 = 1;
} else {
if (!strcmp((s32)name, (s32)D_00478660)) {
dbg_printf_0012A1B8(D_00478670);
D_00497981 = 1;
D_00497982 = 2;
} else {
if (!strcmp((s32)name, (s32)D_004786A8)) {
dbg_printf_0012A1B8(D_004786B8);
D_00497980 = 1;
D_00497982 = 3;
}
}
}
}
}
if (argc >= 2) {
D_00351480 = (s32)av[1];
((void (*)(char *))sys_copy_program_arg1_00100118)(av[1]);
mapsel_set_slot_name_0012CFF8(D_00351480, 0);
if (D_00351480) dbg_printf_0012A1B8(D_004786E8, D_00351480);
}
Sg_AnalysysELFformat((s32)av[0]);
}
}

void *gfx_get_display_buffer_00100398(s32 *arg0) {
    if (arg0) *arg0 = D_003514A8;
    return D_00497650;
}

s32 gfx_get_screen_width_001003B8(void) {
    return D_003514BC;
}

s32 gfx_get_screen_height_001003C8(void) {
    return D_003514C0;
}

s32 gfx_get_video_mode_flag_001003D8(void) {
    return D_00497983;
}

void gfx_set_screen_size_001003E8(s32 arg0, s32 arg1) {
    D_003514BC = arg0;
    D_003514C0 = arg1;
}

void gfx_set_video_mode_flag_00100400(s32 arg0) {
    D_00497983 = arg0;
}

void gfx_set_flag_00497984_00100410(s32 arg0) {
    D_00497984 = arg0;
}

void gfx_set_scene_draw_suppressed_00100420(s32 arg0) {
    D_00497985 = arg0;
}

typedef struct { u64 fbp : 9; u64 rest : 55; } FBP_00100430;
typedef struct { u64 pmode; u64 smode2; FBP_00100430 dispfb; u64 display; u64 bgcolor; } Disp_00100430;
typedef struct { u64 nloop : 15; u64 eop : 1; u64 pad16 : 16; u64 id : 14; u64 pre : 1; u64 prim : 11; u64 flg : 2; u64 nreg : 4; u64 regs0 : 4; u64 regs : 60; } Gif_00100430;
typedef struct { FBP_00100430 frame; u64 a1; FBP_00100430 zbuf; u64 r[13]; } Draw_00100430;
typedef struct { Gif_00100430 giftag; Draw_00100430 draw1; Draw_00100430 draw2; u8 clear[0x60]; } Half_00100430;
typedef struct { Disp_00100430 disp[2]; Half_00100430 h[2]; } DB_00100430;

extern s16 D_00351488[];
void sys_set_display_offset_env_00218E90(void);
void sceGsSetDefDispEnv();

void gfx_setup_display_env_00100430(s32 arg0) {
    s32 dy = 0xE;
    s32 ztest = 3;
    s32 w;
    s32 h;
    s32 page1;
    s64 page0;
    s32 odd;

    if (tk_sys_get_video_mode_0031C720() == 1) dy = 0x34;
    gfx_set_screen_size_001003E8(D_00351488[D_00497983 * 2], D_00351488[D_00497983 * 2 + 1]);
    if (D_00497983) ztest = 0;
    w = D_003514BC;
    h = D_003514C0;
    /* both arms are equal: cross-jumping removes the branch, but it still splits the block for sched1 */
    if (D_00497983) { page0 = 0; page1 = w * h / 2048; } else { page0 = 0; page1 = w * h / 2048; }
    odd = arg0 & 1;
    if (odd) {
        ((void (*)(Disp_00100430 *, s16, s16, s16, s16, s16))sceGsSetDefDispEnv)(&((DB_00100430 *)D_00497650)->disp[0], 1, w, h, 0, dy);
        ((DB_00100430 *)D_00497650)->disp[0].dispfb.fbp = page0;
    } else {
        ((void (*)(Disp_00100430 *, s16, s16, s16, s16, s16))sceGsSetDefDispEnv)(&((DB_00100430 *)D_00497650)->disp[1], 1, w, h, 0, dy);
        ((DB_00100430 *)D_00497650)->disp[1].dispfb.fbp = page1;
    }
    sys_set_display_offset_env_00218E90();
    if (!odd) {
        ((DB_00100430 *)D_00497650)->h[0].giftag.nloop = 16;
        ((DB_00100430 *)D_00497650)->h[0].giftag.eop = 1;
        ((DB_00100430 *)D_00497650)->h[0].giftag.nreg = 1;
        ((DB_00100430 *)D_00497650)->h[0].giftag.pre = 0;
        ((DB_00100430 *)D_00497650)->h[0].giftag.regs0 = 0xE;
        sceGsSetDefDrawEnv((u8 *)&((DB_00100430 *)D_00497650)->h[0].draw1, 1, w, h, ztest, 0x31);
        gs_set_def_draw_env2_0031E358((u8 *)&((DB_00100430 *)D_00497650)->h[0].draw2, 1, w, h, ztest, 0x31);
        ((DB_00100430 *)D_00497650)->h[0].draw2.frame.fbp = page1;
        ((DB_00100430 *)D_00497650)->h[0].draw1.frame.fbp = page1;
        { s32 zp = gfx_get_z_buffer_address_00122F28() / 2048;
        ((DB_00100430 *)D_00497650)->h[0].draw2.zbuf.fbp = zp;
        ((DB_00100430 *)D_00497650)->h[0].draw1.zbuf.fbp = zp; }
    } else {
        ((DB_00100430 *)D_00497650)->h[1].giftag.nloop = 16;
        ((DB_00100430 *)D_00497650)->h[1].giftag.eop = 1;
        ((DB_00100430 *)D_00497650)->h[1].giftag.nreg = 1;
        ((DB_00100430 *)D_00497650)->h[1].giftag.pre = 0;
        ((DB_00100430 *)D_00497650)->h[1].giftag.regs0 = 0xE;
        sceGsSetDefDrawEnv((u8 *)&((DB_00100430 *)D_00497650)->h[1].draw1, 1, w, h, ztest, 0x31);
        gs_set_def_draw_env2_0031E358((u8 *)&((DB_00100430 *)D_00497650)->h[1].draw2, 1, w, h, ztest, 0x31);
        ((DB_00100430 *)D_00497650)->h[1].draw2.frame.fbp = 0;
        ((DB_00100430 *)D_00497650)->h[1].draw1.frame.fbp = 0;
        { s32 zp = gfx_get_z_buffer_address_00122F28() / 2048;
        ((DB_00100430 *)D_00497650)->h[1].draw2.zbuf.fbp = zp;
        ((DB_00100430 *)D_00497650)->h[1].draw1.zbuf.fbp = zp; }
    }
}

s32 gfx_apply_video_mode_change_001007D0(void) {
    if (D_00497983 == 0) {
        if (D_003514A4 == 4) {
            sceGsResetGraph(0, 1, tk_sys_get_video_mode_0031C720() == 1 ? 3 : 2, 0);
        }
    }
    D_003514A4 = D_00497983;
}

s32 sys_set_flag_00497986_00100850(s32 arg0) {
    s8 old = D_00497986;
    D_00497986 = arg0 & 1;
    return old;
}

s32 sys_get_flag_00497986_00100868(void) {
    return D_00497986;
}

s32 sys_set_chr_update_enabled_00100878(s32 arg0) {
    s8 old = D_00497987;
    D_00497987 = arg0 & 1;
    return old;
}

s32 sys_get_chr_update_enabled_00100890(void) {
    return D_00497987;
}

s32 sys_set_paused_camera_update_enabled_001008A0(s32 arg0) {
    s8 old = D_00497988;
    D_00497988 = arg0 & 1;
    return old;
}

s32 sys_get_paused_camera_update_enabled_001008B8(void) {
    return D_00497988;
}

s32 sys_set_map_enabled_001008C8(s32 arg0) {
    s8 old = D_00497989;
    D_00497989 = arg0 & 1;
    return old;
}

s32 sys_get_map_enabled_001008E0(void) {
    return D_00497989;
}

s32 sys_set_chr_draw_enabled_001008F0(s32 arg0) {
    s8 old = D_0049798A;
    D_0049798A = arg0 & 1;
    return old;
}

s32 sys_get_chr_draw_enabled_00100908(void) {
    return D_0049798A;
}

s32 sys_set_flag_0049798B_00100918(s32 arg0) {
    s8 old = D_0049798B;
    D_0049798B = arg0 & 1;
    return old;
}

s32 sys_get_flag_0049798B_00100930(void) {
    return D_0049798B;
}

s32 sys_set_meswin_dng_draw_enabled_00100940(s32 arg0) {
    s8 old = D_0049798C;
    D_0049798C = arg0 & 1;
    return old;
}

s32 sys_get_meswin_dng_draw_enabled_00100958(void) {
    return D_0049798C;
}

void stub_00100968(void) {
}

s32 sys_get_main_view_index_00100970(void) {
    return D_0049798D;
}

void sys_set_chr_draw_after_map_00100980(s32 arg0) {
    D_0049798E = arg0;
}

s32 sys_get_chr_draw_after_map_00100990(void) {
    return D_0049798E;
}

void sys_set_map_draw_setting_001009A0(s32 arg0) {
    D_00497991 = arg0 & 1;
}

s32 sys_get_map_draw_setting_001009B0(void) {
    return D_00497991;
}

void sys_set_chr_draw_setting_001009C0(s32 arg0) {
    D_00497992 = arg0;
}

s32 sys_get_chr_draw_setting_001009D0(void) {
    return D_00497992;
}

s32 sys_toggle_map_draw_setting_001009E0(void) {
    u8 v = (*(u8 *)&D_00497991 + 1) & 1;
    D_00497991 = v;
    res_set_entry9_inverted_001064C8(v);
    return 1 - D_00497991;
}

void sys_toggle_ppp_draw_enabled_00100A28(void) {
    *(u8 *)&D_0049798F = (*(u8 *)&D_0049798F + 1) & 1;
}

s32 sys_get_ppp_draw_enabled_00100A40(void) {
    return D_0049798F;
}

s32 sys_set_ppp_draw_enabled_00100A50(s32 arg0) {
    s8 old = D_0049798F;
    D_0049798F = arg0 & 1;
    return old;
}

void sys_set_scene_draw_enabled_00100A68(s32 arg0) {
    D_00497990 = arg0;
}

void sys_toggle_effect_mode_flag_00100A78(void) {
    D_00497981 = (D_00497981 + 1) & 1;
}

void sys_set_anim_paused_00100A90(s32 arg0) {
    D_00497993 = arg0;
}

s32 sys_get_anim_paused_00100AA0(void) {
    return D_00497993;
}

typedef struct {
    s32 unk0[14];
} Func00100AB0Stats;

void perf_latch_frame_timers_00100AB0(void) {
    *(s32 *)D_00497998 += *(volatile s32 *)0x10000800;
    *(Func00100AB0Stats *)&D_004979D0 = *(Func00100AB0Stats *)D_00497998;
}

s32 perf_get_total_time_00100B50(void) {
    return D_004979D0;
}

void perf_reset_timers_00100B60(void) {
    memset_lib(D_00497998, 0, 0x38);
    *(volatile u32 *)0x10000800 = 0;
}
__asm__(".balign 8");

s32 perf_get_sampled_total_time_00100B98(void) {
    return D_00497A0C;
}

s32 perf_get_stat_00100BA8(s32 arg0) {
    return (&D_004979D0)[arg0];
}

void perf_sample_total_time_00100BC0(void) {
    D_00497A0C = *(s32 *)D_00497998 + *(volatile s32 *)0x10000800;
}
__asm__(".balign 8");

s32 perf_add_timer_to_slot_00100BE8(s32 a) {
    s32 t = *(volatile s32 *)0x10000800;
    *(s32 *)D_00497998 += t;
    if (a != -1) ((s32 *)D_00497998)[a] += t;
    *(volatile s32 *)0x10000800 = 0;
    return 0;
}

s32 sys_exchange_frame_time_mode_00100C38(s32 arg0) {
    s8 old = D_00497A14;
    D_00497A14 = arg0;
    return old;
}

s8 sys_get_frame_time_mode_00100C48(void) {
    return D_00497A14;
}

f32 sys_get_frame_time_scale_00100C58(void) {
    return D_003514B8;
}

s32 sys_get_frame_time_00100C68(void) {
    return D_003514B4;
}

void sys_vblank_handler_00100C78(void) {
    D_003514AC++;
    D_003514B0++;
    ffx_pad_process_all_ports_00314D40();
    if (D_00473A54) func_203E888();
}

extern s32 D_003514C4;
extern s32 D_003514C8;
extern u8 D_00478718[];
extern u8 D_00478730[];
void vu0_reset_0031F0A0(void);
void vu1_reset_0031F550(void);
void sceVpu0Reset(void);
s32 sceDmaReset(s32);
void btl_env_load_001BCFC8(void);
void sceGsResetPath(void);
void cache_init_0011CE70(void);
s32 scePadInit(s32);
void movie_init_0016B588(void);
void chr_hardware_init_00105848(void);
void ffx_init_00290CB0(void);
void sys_vblank_handler_00100C78(void);
void tk_init_00132490(void);
void btl_system_load_001BD1D0(void);
void tk_sys_init_modules_0031C218(void);
void func_203E600(void);
void func_2039790(void);

void sys_main_init_routine_00100CC8(void) {
    s32 mode = 3;

    vif0_reset_0031F9F0();
    vu0_reset_0031F0A0();
    vu1_reset_0031F550();
    sceVpu0Reset();
    sceDmaReset(1);
    btl_work_reset_001BCE20();
    btl_env_load_001BCFC8();
    if (tk_sys_get_video_mode_0031C720() != 1) mode = 2;
    sceGsResetGraph(0, 1, mode, 0);
    sceGsResetPath();
    D_003514CC = sceDmaGetChan(2);
    D_003514C4 = sceDmaGetChan(0);
    D_003514C8 = sceDmaGetChan(1);
    sceGsSyncPath(0, 0);
    gfx_set_video_mode_flag_00100400(0);
    sceGsResetGraph(0, 1, mode, 0);
    gfx_setup_display_env_00100430(1);
    gfx_setup_display_env_00100430(0);
    FlushCache(0);
    sceGsSwapDBuffDc(D_00497650, 0);
    gfx_clear_screen_001227E8(-1);
    tk_sys_init_modules_0031C218();
    ((s32 (*)(s32))tk_snd_init_00317990)(0);
    if (D_0048CEA1) ((void (*)(u8 *))tk_snd_set_project_base_00317950)(D_00478718);
    cache_init_0011CE70();
    scePadInit(0);
    movie_init_0016B588();
    tk_init_00132490();
    chr_hardware_init_00105848();
    chr_system_init_001053B8();
    mapsel_load_settings_0012CE38();
    map_work_init_00181DE0();
    cam_set_screen_size_001B4CF8(0x200, 0x1A0);
    ((void (*)(void))cam_system_init_001B4D10)();
    if (D_00473A54) {
        func_203E600();
        func_2039790();
    }
    mapid_clear_0012CE30();
    pad_reset_control_0011D968();
    btl_system_load_001BD1D0();
    ppp_lib_init_00290C00();
    ffx_init_00290CB0();
    ffx_frame_end_00291128();
    ffx_frame_begin_002911B0();
    btl_load_effect_data_wrapper_001BD788();
    call_three_stubs_002E35C0();
    ky_clear_flag_0046B400_002F6CD0();
    chr_heap_place_marker_00103B70();
    sys_set_fast_forward_step_count_0011D470(6);
    gfx_set_display_offset_enabled_00129DA0(1);
    sys_set_map_enabled_001008C8(1);
    sys_set_chr_draw_enabled_001008F0(1);
    sys_set_flag_00497986_00100850(1);
    sys_set_chr_update_enabled_00100878(1);
    sys_set_paused_camera_update_enabled_001008A0(1);
    sys_set_flag_0049798B_00100918(1);
    sys_set_meswin_dng_draw_enabled_00100940(1);
    camera_set_debug_enable_001237B8(1);
    sys_set_scene_draw_enabled_00100A68(1);
    sys_set_ppp_draw_enabled_00100A50(1);
    ((void (*)(s32))stub_00100968)(0);
    sys_set_map_draw_setting_001009A0(1);
    sys_set_chr_draw_setting_001009C0(1);
    chr_draw_set_texture_anim_enabled_00111BE8(1);
    sys_set_anim_paused_00100A90(0);
    sys_request_menu_00100FC8(-1);
    ffx_register_handler_thread_00315380(1, (s32)sys_vblank_handler_00100C78);
    gfx_set_scene_draw_suppressed_00100420(0);
    D_00497A10 = D_003514AC;
    D_003514A8 = 0;
    tk_init_scene_001310B0(D_00473A54 ? 0 : 0x17);
    camera_set_screen_offset_00123518(0x100, 0xD0);
    ((s32 (*)(void))camera_apply_view_screen_matrix_00123560)();
    if (D_00473A54) dbg_printf_0012A1B8(D_00478730);
}

void sys_request_menu_00100FC8(s32 arg0) {
    D_00497A18 = arg0;
    D_00497A1C = -1;
}

s32 sys_get_menu_result_00100FE0(void) {
    return D_00497A1C;
}

s32 sys_process_pending_request_00100FF0(void) {
    s32 r = 0;
    if (D_00497A18 != -1) { s32 s = D_003514AC;
    s32 v = menu_run_00230AE0(D_00497A18);
    D_00497A1C = v;
    if (!v) { D_003514AC = s + 1;
    r = 1;
    D_00497A10 = s + 1;
    } D_00497A18 = -1;
    } if (D_00354740 & 0x10) sys_request_menu_00100FC8(0);
    return r;
}

void sys_update_frame_delta_00101090(void) {
    u32 d = (D_003514AC - D_00497A10) << 7;
    D_003514B4 = d;
    D_003514B8 = (f32)d * 0.00390625f;
    D_00497A10 = D_003514AC;
    if (sys_get_frame_step_count_0011D4C8() != 1) { D_003514B4 = 0x100;
    D_003514B8 = 1.0f;
    };
}

void func_203E8A8(s32, s32);
void func_2037440(void);

void sys_end_frame_debug_00101138(void) {
    mapid_debug_draw_0012DA38();
    perf_add_timer_to_slot_00100BE8(4);
    if (D_00473A54) {
        dbgdraw_flush_00128878();
        if (capture_is_frame_pending_00129928() == 0 && D_0049798B) {
            func_203E8A8(D_003514CC, sys_get_stack_top_003543C8_00105830());
            res_delayed_flush_update_00106488();
        }
        func_2037440();
        if (capture_update_00129B10()) {
            ((s32 (*)(s32, s32, s32))gfx_set_display_offset_00129DB8)(0, 1, 0x80);
        }
    }
}

void pad_update_chr_control_0011D9D0(void);
void btl_main_update_001D4428(void);
void tk_scene_frame_update_00131168(void);
void ffx_frame_end_00291128(void);
void chr_all_update_movement_0010CF68(void);
void camera_update_follow_00123C88(void);
void chr_all_update_calc_0010E9C0(void);
void gfx_setup_field_draw_00123190(void);
void gfx_begin_frame_draw_00122F78(void);
void screen_effect_set_chr_render_target_00122DA0(void);
void btl_call_2045C20_001BDD78(void);
void op_frame_draw_002B9D50(void);
void screen_effect_update_draw_00122388(void);
void screen_effect_draw_pending_frame_00122AF0(void);
void meswin_draw_all_00217D50(void);
void tk_scene_end_frame_00131300(void);
void dbg_call_207C538_002BC388(void);
void sys_end_frame_debug_00101138(void);
void ffx_frame_update_00291470(void);
void perf_latch_frame_timers_00100AB0(void);
void perf_reset_timers_00100B60(void);
void chr_all_clear_flags_bit56_58_0010BF48(void);
s32 gfx_apply_video_mode_change_001007D0(void);
void screen_effect_apply_target_area_001232A0(s32);
void gfx_setup_display_env_00100430(s32);
void chr_draw_shadows_00112C18(s32);
void map_set_view_screen_matrix_00183210(void *);
void gfx_apply_display_env_00129CF8(u8 *);
void sys_main_loop_frame_001011D8(void) {
    S64x8 a;
    S64x8 b;
    f32 v[3];
    u8 *p;
    s32 i;
    s32 n;
    s32 flag;
    s32 r;
    v[0] = v[1] = v[2] = 10.0f;
    pad_read_update_0011D520();
    if (!sys_process_pending_request_00100FF0()) {
        sys_update_frame_delta_00101090();
        i = 0;
        perf_reset_timers_00100B60();
        chr_all_clear_flags_bit56_58_0010BF48();
        while (i < sys_get_frame_step_count_0011D4C8()) {
            pad_update_chr_control_0011D9D0();
            btl_main_update_001D4428();
            tk_scene_frame_update_00131168();
            dng_update_menu_fade_wrapper_002FDA38();
            meswin_update_all_002179D0();
            perf_add_timer_to_slot_00100BE8(5);
            if (!D_00497983) {
                ffx_frame_end_00291128();
                btl_effect_callback_all_001D5BA0(0);
                perf_add_timer_to_slot_00100BE8(0xB);
            }
            cam_system_update_001B5010();
            if (!D_00497983) {
                rcbg_fp_update_001AB0D8();
                perf_add_timer_to_slot_00100BE8(5);
            }
            if (D_00497987) chr_all_update_movement_0010CF68();
            perf_add_timer_to_slot_00100BE8(2);
            camera_update_follow_00123C88();
            i++;
        }
        if (!sys_get_frame_step_count_0011D4C8()) {
            btl_effect_callback_all_001D5BA0(0);
            if (D_00497988) {
                camera_update_follow_00123C88();
                cam_system_update_001B5010();
            }
        }
        perf_add_timer_to_slot_00100BE8(5);
        if (D_00497987) {
            chr_all_update_calc_0010E9C0();
            perf_add_timer_to_slot_00100BE8(2);
        }
        if (D_00497989 && D_00497991) {
            map_update_global_00182FD8();
            perf_add_timer_to_slot_00100BE8(4);
        }
        *(u8 *)&D_00497984 = *(u8 *)&D_00497983;
        perf_add_timer_to_slot_00100BE8(7);
        gfx_setup_display_env_00100430(D_003514A8);
        if (D_00497983) {
            gfx_setup_field_draw_00123190();
            if (D_00497983) goto end;
        }
        gfx_begin_frame_draw_00122F78();
        flag = 1;
        rcbg_fp_draw_post_001AB118();
        dma_init_packet_chain_00114690();
        camera_fetch_from_scene_001235F0();
        for (n = 0; n < 2; n++) {
            i = 0;
            while ((r = cam_build_view_001B9AE8(i, flag)) <= 0) {
                if (r == 0) {
                    s32 t;
                    flag = 0;
                    t = ((s32 (*)(s32, s32, s32, s32, s32))cam_view_get_viewport_001BA1F8)(0, 0, 0, 0, 0);
                    if (t == 0 && n == 0) goto next;
                    if (t == 1 && n != 0) goto next;
                    if (t == 0) D_0049798D = i;
                    if (*(s8 *)&D_00497981) {
                        ((void (*)(S64x8 *, S64x8 *))stub_00290C58)(&b, &a);
                    } else {
                        ((void (*)(S64x8 *))cam_copy_world_view_matrix_001B9608)(&b);
                        ((void (*)(S64x8 *))cam_copy_view_screen_matrix_001BA528)(&a);
                        ((void (*)(S64x8 *, S64x8 *))stub_00290C60)(&b, &a);
                    }
                    map_set_position_00183338(v);
                    map_set_view_screen_matrix_00183210(&a);
                    map_set_world_view_matrix_00183288(&b);
                    gfx_set_view_screen_matrix_00108B68(&a);
                    gfx_set_world_view_matrix_00108BB8(&b);
                    screen_effect_apply_target_area_001232A0(i);
                    perf_add_timer_to_slot_00100BE8(3);
                    ((s32 (*)())screen_effect_apply_depth_pass_00122E10)();
                    if (D_00497989 && D_00497991) {
                        screen_effect_set_map_render_target_00122D10();
                        map_update_pass0_00183168();
                        perf_add_timer_to_slot_00100BE8(4);
                    }
                    if (D_0049798E) {
                        if (D_00497989 && D_00497991) {
                            map_update_pass1_00183190();
                            perf_add_timer_to_slot_00100BE8(4);
                        }
                        if (D_0049798A && D_00497992) {
                            screen_effect_set_chr_render_target_00122DA0();
                            chr_draw_all_00112F18();
                            perf_add_timer_to_slot_00100BE8(2);
                        }
                    } else {
                        if (D_0049798A && D_00497992) {
                            screen_effect_set_chr_render_target_00122DA0();
                            chr_draw_all_00112F18();
                            perf_add_timer_to_slot_00100BE8(2);
                        }
                        if (D_00497989 && D_00497991) {
                            screen_effect_set_map_render_target_00122D10();
                            map_update_pass1_00183190();
                            perf_add_timer_to_slot_00100BE8(4);
                        }
                    }
                }
            next:
                i++;
            }
        }
        cam_build_view_001B9AE8(D_0049798D, flag);
        screen_effect_apply_target_area_001232A0(D_0049798D);
        pkt_end_chain_00114A60();
        dma_wait_from_scratchpad_00114A98();
        dma_sync_vif1_with_timeout_00114AC8();
        perf_add_timer_to_slot_00100BE8(8);
        if (D_00497990 && !D_00497984 && !D_00497985) {
            i = 0;
            while ((r = sys_get_frame_step_count_0011D4C8()) ? i < r : i <= 0) {
                ffx_frame_begin_002911B0();
                perf_add_timer_to_slot_00100BE8(0xB);
                if (i == 0) {
                    btl_call_2045C20_001BDD78();
                    tk_scene_draw_frame_001312C0();
                    perf_add_timer_to_slot_00100BE8(3);
                    if (D_00497989 && D_00497991) {
                        rcbg_fp_draw_objects_001AB0F8();
                        if (chr_draw_is_shadow_disabled_by_map_00115518()) chr_draw_shadows_00112C18(0);
                        perf_add_timer_to_slot_00100BE8(4);
                    }
                }
                ((s32 (*)())gs_send_env_packet_002B8AA0)();
                if (D_0049798F) map_ppp_fp_loop_if_enabled_001831A0();
                btl_effect_callback_all_001D5BA0(1);
                i++;
                stub_00290C68();
                perf_add_timer_to_slot_00100BE8(0xB);
                dma_sync_vif1_with_timeout_00114AC8();
                perf_add_timer_to_slot_00100BE8(8);
                op_frame_draw_002B9D50();
                perf_add_timer_to_slot_00100BE8(0xC);
            }
        }
    end:
        dma_sync_vif1_with_timeout_00114AC8();
        perf_add_timer_to_slot_00100BE8(8);
        movie_state_update_0016B718();
        perf_add_timer_to_slot_00100BE8(7);
        screen_effect_update_draw_00122388();
        ((s32 (*)(void))screen_effect_draw_pending_frame_00122AF0)();
        if (!D_00497983) {
            if (D_00497989 && D_00497991) map_draw_scene_effect_if_enabled_00183020();
            tk_update_letterbox_flag_001313A0();
            if (D_0049798C) {
                meswin_draw_all_00217D50();
                dng_draw_002FD8D8();
            }
            tk_scene_end_frame_00131300();
            perf_add_timer_to_slot_00100BE8(3);
            if (D_00497990 && D_00473A54) dbg_call_207C538_002BC388();
            perf_add_timer_to_slot_00100BE8(0xB);
            sys_end_frame_debug_00101138();
            perf_add_timer_to_slot_00100BE8(1);
            ffx_frame_update_00291470();
            perf_add_timer_to_slot_00100BE8(0xB);
        }
    }
    p = D_00497650;
    FlushCache(0);
    sceGsSyncPath(0, 0);
    cache_compact_step_0011CF90(1);
    chr_move_memory_step_001050B0();
    perf_add_timer_to_slot_00100BE8(3);
    perf_latch_frame_timers_00100AB0();
    ((s32 (*)())ffx_wait_vsync_00315440)(2);
    sceGsSwapDBuffDc(p, ++D_003514A8);
    gfx_set_display_offset_00129DB8(0, 1, 0x80);
    gfx_apply_display_env_00129CF8(p + (D_003514A8 & 1) * 0x28);
    r = gfx_apply_video_mode_change_001007D0();
}

void sys_main_00101910(s32 a, s32 b) {
    __main();
    mem_system_init_00125378();
    sys_initialize_00100198(a, b);
    sys_main_init_routine_00100CC8();
    while (1) sys_main_loop_frame_001011D8();
}

void chr_init_transform_block_00101958(u8 *a) {
    *(s32 *)a = 0;
    sceVu0UnitMatrix(a + 0x90);
    sceVu0UnitMatrix(a + 0x10);
    *(f32 *)(a + 0xF0) = *(f32 *)(a + 0xF4) = *(f32 *)(a + 0xF8) = *(f32 *)(a + 0xFC) = 0.0f;
    *(f32 *)(a + 0x100) = *(f32 *)(a + 0x104) = *(f32 *)(a + 0x108) = *(f32 *)(a + 0x10C) = 0.0f;
    *(f32 *)(a + 0x110) = *(f32 *)(a + 0x114) = *(f32 *)(a + 0x118) = *(f32 *)(a + 0x11C) = 1.0f;
}

static inline s32 calc_1019C8(s32 a, s32 b) {
    return a * 0x28 + b;
}

s32 chr_get_version_entry_001019C8(s32 a, s32 b, s32 c) {
    if (c >= 0x1314) {
        return calc_1019C8(a, b);
    }
    if (c >= 0x831) {
        return calc_1019C8(a, b) - a * 0x10;
    }
    return calc_1019C8(a, b);
}

extern u8 D_00478770[];
extern u8 D_00478788[];
extern u8 D_00478798[];
extern u8 D_004787C8[];

typedef struct { u8 pad0[8]; u8 *x8; } Q_101A08;
typedef struct { u8 pad0[8]; u8 *x8; u8 *xC; u8 pad10[4]; u8 *x14; u8 pad18[8]; u8 *x20; } R_101A08;
typedef struct { u8 pad0[6]; u16 n6; u8 *p8; u8 *pC; Q_101A08 *p10; u8 pad14[4]; u16 n18; u8 pad1A[2]; R_101A08 *p1C; } B_101A08;
typedef struct { u8 *self; u16 ver; u16 n6; u16 n8; u16 padA; u16 nC; u16 padE; u8 *p10; Q_101A08 *p14; u8 **p18; u8 *p1C; u16 n20; u16 pad22; Q_101A08 *p24; u8 pad28[8]; u8 *p30; } A_101A08;
s32 chr_get_version_entry_001019C8(s32 a, s32 b, s32 c);

void chr_relocate_model_data_00101A08(A_101A08 *a) {
    u8 buf[0x40];
    s32 ra;
    s32 ra2;
    s32 d;
    s32 i;
    s32 j;
    B_101A08 *b;
    Q_101A08 *e;
    if (a->ver < 0x1521) {
        SAVE_RA(ra);
        dbg_assert_printf_0012A130(1, D_00478770, D_00478788, 0x44, D_00478798, ra);
    }
    d = (u8 *)a - a->self;
    if (d == 0) return;
    a->p10 += d;
    a->p1C += d;
    a->self = (u8 *)a;
    if (a->p14) a->p14 = (Q_101A08 *)((u8 *)a->p14 + d);
    if (a->p24) a->p24 = (Q_101A08 *)((u8 *)a->p24 + d);
    a->p18 = (u8 **)((u8 *)a->p18 + d);
    if (a->p30) a->p30 += d;
    for (i = 0; i < a->n6; i++) {
        b = chr_get_version_entry_001019C8(i, a->p10, a->ver);
        b->p8 += d;
        b->pC += d;
        b->p10 = (Q_101A08 *)((u8 *)b->p10 + d);
        for (j = 0; j < b->n6; j++) b->p10[j].x8 += d;
        b->p1C = (R_101A08 *)((u8 *)b->p1C + d);
        for (j = 0; j < b->n18; j++) {
            b->p1C[j].xC += d;
            b->p1C[j].x8 += d;
            if (b->p1C[j].x14) b->p1C[j].x14 += d;
            if (b->p1C[j].x20) b->p1C[j].x20 += d;
        }
    }
    for (i = 0; i < a->nC; i++) a->p18[i] += d;
    e = a->p14;
    for (i = 0; i < a->n8; i++) {
        if (!e[i].x8) {
            SAVE_RA(ra2);
            dbg_assert_printf_0012A130(1, D_004787C8, D_00478788, 0x6D, 0, ra2);
        }
        e[i].x8 += d;
    }
    e = a->p24;
    for (i = 0; i < a->n20; i++) {
        if (e[i].x8) e[i].x8 += d;
    }
}

s32 chr_free_texture_buffers_00101D10(s32 arg0, s32 n) {
    u8 *a = (u8 *)arg0;
    s32 i;
    s32 sum;
    u8 *e;
    if ((s32)(*(s64 *)(a + 0x1B0) >> 5) & 1) return 0;
    ((struct { u64 x : 5; u64 b : 1; } *)(a + 0x1B0))->b = 1;
    sum = 0;
    for (i = 0; i < *(u16 *)(*(u8 **)(a + 0x1DC) + 6); i++) {
        e = *(u8 **)(a + 0x1D8) + i * 0x30;
        sum += mem_get_block_size_00125410(*(u8 **)(e + 8));
        sum += mem_get_block_size_00125410(*(u8 **)(e + 4));
        mem_free_00127188(*(s32 *)(e + 8), 5);
        *(s32 *)(e + 8) = 0;
        mem_free_00127188(*(s32 *)(e + 4), 5);
        *(s32 *)(e + 4) = 0;
        if (n > 0) {
            sum += mem_get_block_size_00125410(*(u8 **)(e + 0xC));
            mem_free_00127188(*(s32 *)(e + 0xC), 5);
            *(s32 *)(e + 0xC) = 0;
        }
    }
    chr_request_memory_compaction_00104E80();
    dbg_printf_0012A1B8(D_004787E0, *(s32 *)(a + 4), n, sum);
    return sum;
}

extern u8 D_00478818[];
extern u8 D_00478840[];
extern u8 D_00478858[];
extern u8 D_00478860[];
extern u8 D_00478868[];
typedef struct { s16 x, y, z; } V16_101E50;
typedef struct { f32 x, y, z, w; } V4_101E50;
typedef struct { u8 pad0[0x13]; s8 x13; u8 pad14[8]; s16 x1C; u8 pad1E[6]; } R24_101E50;
typedef struct { u8 pad0[4]; u16 n4; u8 pad6[2]; V16_101E50 *v8; V16_101E50 *vC; u8 pad10[6]; u16 n16; u16 n18; u8 pad1A[2]; R24_101E50 *r1C; } D_101E50;
typedef struct { D_101E50 *d; V4_101E50 *b4; V4_101E50 *b8; u8 *bC; s32 x10; u8 pad14[0x1C]; } E_101E50;
typedef struct { u64 x0 : 5; u64 b5 : 1; u64 x6 : 5; u64 b11 : 1; } F_101E50;

void chr_build_vertex_buffers_00101E50(u8 *a) {
    u8 buf[0x20];
    s32 ra;
    s32 flag;
    s32 i, j;
    V16_101E50 *s;

    flag = 0;
    if ((s32)(*(u64 *)(a + 0x1B0) >> 5) & 1) {
        dbg_printf_0012A1B8(D_00478818, *(s32 *)(a + 4));
    }
    ((F_101E50 *)(a + 0x1B0))->b11 = 1;
    for (i = 0; i < *(u16 *)(*(u8 **)(a + 0x1DC) + 6); i++) {
        E_101E50 *e = &(*(E_101E50 **)(a + 0x1D8))[i];
        if (e->b8 == 0) {
            if (e->d->n4 == 0) {
                SAVE_RA(ra);
                dbg_assert_printf_0012A130(1, D_00478840, D_00478788, 0xA4, 0, ra);
            }
            e->b8 = (V4_101E50 *)mem_alloc_named_00126F68(e->d->n4 * 0x10, 5, (s32)D_00478788, 0xA5);
            s = e->d->v8;
            for (j = 0; j < e->d->n4; j++, s++) {
                e->b8[j].x = s->x;
                e->b8[j].y = s->y;
                e->b8[j].z = s->z;
                e->b8[j].w = 1.0f;
            }
            sprintf(buf, (s32)D_00478858, *(s32 *)(a + 4));
            mem_set_block_name_00124FF0((s32)e->b8, buf, i);
            mem_set_block_tag_bits_00126BB8((u8 *)e->b8, 1);
        }
        if (e->b4 == 0) {
            e->b4 = (V4_101E50 *)mem_alloc_named_00126F68(e->d->n16 * 0x10, 5, (s32)D_00478788, 0xB3);
            s = e->d->vC;
            for (j = 0; j < e->d->n16; j++, s++) {
                V4_101E50 *v = (V4_101E50 *)(j * 16 + (s32)e->b4);
                v->x = s->x;
                v->y = s->y;
                v->z = s->z;
                v->w = 1.0f;
                sceVu0Normalize((s32)v, (s32)v);
            }
            sprintf(buf, (s32)D_00478860, *(s32 *)(a + 4));
            mem_set_block_name_00124FF0((s32)e->b4, buf, i);
            mem_set_block_tag_bits_00126BB8((u8 *)e->b4, 1);
        }
        if (e->bC == 0) {
            D_101E50 *d = e->d;
            if (d->n18 != 0) {
                s32 sum = 0;
                s32 k = 0;
                if (k < d->n18) {
                    do {
                        R24_101E50 *r = (R24_101E50 *)(k * 0x24 + (s32)*(R24_101E50 * volatile *)&d->r1C);
                        sum += r->x1C + r->x13;
                        k++;
                    } while (k < *(volatile u16 *)&d->n18);
                }
                e->x10 = sum;
                flag = 1;
                e->bC = (u8 *)mem_alloc_named_00126F68(sum * 0x30, 5, (s32)D_00478788, 0xC8);
                sprintf(buf, (s32)D_00478868, *(s32 *)(a + 4));
                mem_set_block_name_00124FF0((s32)e->bC, buf, i);
                mem_set_block_tag_bits_00126BB8(e->bC, 1);
            }
        }
    }
    if (((s32)(*(u64 *)(a + 0x1B0) >> 5) & 1) && flag) {
        chr_reset_physics_0010F748((s32)a);
    }
    ((F_101E50 *)(a + 0x1B0))->b11 = 0;
    ((F_101E50 *)(a + 0x1B0))->b5 = 0;
}

extern u8 D_00478878[], D_00478880[], D_00478888[], D_00478890[];
extern f32 D_00496E00 __attribute__((section(".sdata"))), D_00496E04 __attribute__((section(".sdata"))), D_00496E08 __attribute__((section(".sdata"))), D_00496E0C __attribute__((section(".sdata"))), D_00496E10 __attribute__((section(".sdata"))), D_00496E14 __attribute__((section(".sdata"))), D_00496E18 __attribute__((section(".sdata"))), D_00496E1C __attribute__((section(".sdata"))), D_00496E20 __attribute__((section(".sdata"))), D_00496E24 __attribute__((section(".sdata"))), D_00496E28 __attribute__((section(".sdata"))), D_00496E2C __attribute__((section(".sdata")));
void chr_init_transform_block_00101958(u8 *);
void chr_build_vertex_buffers_00101E50(u8 *);
typedef struct { u16 parent; s16 rx, ry, rz, tx, ty, tz, sx, sy, sz; } E_00102238;
typedef struct { s32 parent; s32 id; u8 pad[0xE8]; f32 rx, ry, rz, rw; f32 tx, ty, tz, tw; f32 sx, sy, sz, sw; u8 pad120[0x20]; } N_00102238;
typedef union { u64 d; struct { u64 lo : 53; u64 b53 : 1; u64 hi : 10; } b; } U_00102238;

void chr_alloc_instance_work_00102238(u8 *p) {
    u8 buf[0x20];
    u8 *q = *(u8 **)(p + 0x1DC);
    s32 i;

    *(u8 **)(p + 0x330) = (u8 *)mem_alloc_named_00126F68(*(u16 *)(q + 0xA) * 0x140, 5, (s32)D_00478788, 0xE1);
    sprintf(buf, (s32)D_00478878, *(s32 *)(p + 4));
    mem_set_block_name_00124FF0((s32)*(u8 **)(p + 0x330), buf, -1);
    mem_set_block_tag_bits_00126BB8(*(u8 **)(p + 0x330), 1);
    bzero(*(u8 **)(p + 0x330), *(u16 *)(q + 0xA) * 0x140);
    *(u8 **)(p + 0x774) = (u8 *)mem_alloc_named_00126F68(*(u16 *)(q + 0xA) * 0x168, 5, (s32)D_00478788, 0xE7);
    sprintf(buf, (s32)D_00478880, *(s32 *)(p + 4));
    mem_set_block_name_00124FF0((s32)*(u8 **)(p + 0x774), buf, -1);
    mem_set_block_tag_bits_00126BB8(*(u8 **)(p + 0x774), 1);
    bzero(*(u8 **)(p + 0x774), *(u16 *)(q + 0xA) * 0x168);
    *(u8 **)(p + 0x1D8) = (u8 *)mem_alloc_named_00126F68(*(u16 *)(q + 6) * 0x30, 5, (s32)D_00478788, 0xED);
    sprintf(buf, (s32)D_00478888, *(s32 *)(p + 4));
    mem_set_block_name_00124FF0((s32)*(u8 **)(p + 0x1D8), buf, -1);
    mem_set_block_tag_bits_00126BB8(*(u8 **)(p + 0x1D8), 1);
    /* must be a value-returning call: keeps $2 busy, so the count test below lands in $3 */
    ((u8 *(*)(u8 *, s32))bzero)(*(u8 **)(p + 0x1D8), *(u16 *)(q + 6) * 0x30);
    if (*(u16 *)(q + 0x2C) != 0) {
        *(u8 **)(p + 0x334) = (u8 *)mem_alloc_named_00126F68(*(u16 *)(q + 0x2C) * 0x60, 5, (s32)D_00478788, 0xF4);
        sprintf(buf, (s32)D_00478890, *(s32 *)(p + 4));
        mem_set_block_name_00124FF0((s32)*(u8 **)(p + 0x334), buf, -1);
        mem_set_block_tag_bits_00126BB8(*(u8 **)(p + 0x334), 1);
        bzero(*(u8 **)(p + 0x334), *(u16 *)(q + 0x2C) * 0x30);
    }
    for (i = 0; i < *(u16 *)(q + 0xA); i++) {
        chr_init_transform_block_00101958(*(u8 **)(p + 0x330) + i * 0x140);
    }
    chr_init_transform_block_00101958(p + 0x1F0);
    *(s32 *)(p + 0x1F4) = -1;
    for (i = 0; i < *(u16 *)(q + 0xA); i++) {
        E_00102238 *e = (E_00102238 *)(*(u8 **)(q + 0x1C)) + i;
        N_00102238 *n = (N_00102238 *)(*(u8 **)(p + 0x330)) + i;
        n->id = i;
        if (e->parent == i) {
            n->parent = (s32)(p + 0x1F0);
        } else {
            n->parent = (s32)(*(u8 **)(p + 0x330) + e->parent * 0x140);
        }
        {
        f32 r;
        r = e->rx / 100.0f * D_00496E00 / 180.0f;
        { f32 k = D_00496E00;
        if (r > k) do { r -= (*(volatile f32 *)&D_00496E04); } while (r > k); }
        { f32 k = (*(volatile f32 *)&D_00496E08);
        if (r < k) { f32 t = (*(volatile f32 *)&D_00496E0C); do { r += t; } while (r < k); } }
        n->rx = r;
        }
        {
        f32 r;
        r = e->ry / 100.0f * D_00496E10 / 180.0f;
        { f32 k = D_00496E10;
        if (r > k) { f32 t = (*(volatile f32 *)&D_00496E14); do { r -= t; } while (r > k); } }
        { f32 k = (*(volatile f32 *)&D_00496E18);
        if (r < k) { f32 t = (*(volatile f32 *)&D_00496E1C); do { r += t; } while (r < k); } }
        n->ry = r;
        }
        {
        f32 r;
        r = e->rz / 100.0f * D_00496E20 / 180.0f;
        { f32 k = D_00496E20;
        if (r > k) { f32 t = (*(volatile f32 *)&D_00496E24); do { r -= t; } while (r > k); } }
        { f32 k = (*(volatile f32 *)&D_00496E28);
        if (r < k) { f32 t = (*(volatile f32 *)&D_00496E2C); do { r += t; } while (r < k); } }
        n->rz = r;
        }
        n->tx = e->tx;
        n->ty = e->ty;
        n->tz = e->tz;
        n->sx = e->sx / 0x1000;
        n->sy = e->sy / 0x1000;
        n->sz = e->sz / 0x1000;
    }
    for (i = 0; i < *(u16 *)(*(u8 **)(p + 0x1DC) + 6); i++) {
        u8 *it = *(u8 **)(p + 0x1D8) + i * 0x30;
        u8 *r = ((u8 *(*)(s32, s32, s32))chr_get_version_entry_001019C8)(i, *(s32 *)(q + 0x10), *(u16 *)(q + 4));
        *(u8 **)it = r;
        *(f32 *)(it + 0x14) = 1.0f;
        {
            U_00102238 *f = (U_00102238 *)(p + 0x1A8);
            u32 v = f->b.b53 & 1;
            if (*(u16 *)(r + 0x18)) v |= 1;
            f->d = (f->d & ~((u64)1 << 53)) | ((u64)v << 53);
        }
    }
    chr_build_vertex_buffers_00101E50(p);
}

extern void chr_relocate_model_data_00101A08();
extern void tex_relocate_texture_header_00120760(s32);

typedef struct { s32 ptr; s32 pad; } Ent_00102878;
typedef struct { s32 self; u32 count; u8 pad8[8]; Ent_00102878 ent[1]; } Hdr_00102878;

void chr_relocate_block_header_00102878(void *a) {
    Hdr_00102878 *h = (Hdr_00102878 *)a;
    s32 delta = (s32)h - h->self;
    u32 i;

    if (delta != 0) {
        h->self = (s32)h;
        for (i = 0; i < h->count; i++) {
            if (h->ent[i].ptr != 0) {
                h->ent[i].ptr += delta;
                switch ((s32)i) {
                case 0:
                    ((void (*)(s32))chr_relocate_model_data_00101A08)(h->ent[0].ptr);
                    break;
                case 4:
                    chr_relocate_pointer_list_001078A0((s32 *)&h->ent[4], delta);
                    break;
                case 1:
                    tex_relocate_texture_header_00120760(h->ent[1].ptr);
                    break;
                }
            }
        }
    }
}

extern u8 D_00478788[];
extern u8 D_004788A0[];
void chr_relocate_block_header_00102878(void *);
typedef struct { s32 x0; f32 x4, x8, xC, x10, x14, x18, x1C, x20; u8 x24, x25, x26, x27; f32 x28, x2C, x30, x34, x38, x3C; u8 x40, x41, x42, x43, x44, x45; } P_00102958;
typedef struct { s32 x0; u32 x4; u8 pad8[8]; s32 x10; u8 pad14[4]; s32 x18; u8 *x1C; u8 pad20[0x10]; s32 x30; u16 x34; u8 pad36[0x22]; P_00102958 *x58; u8 pad5C[4]; s32 x60; } S_00102958;
typedef struct { s32 x0; s32 x4; u8 pad8[0xC]; u8 *x14; s32 x18; f32 x1C, x20, x24, x28, x2C, x30, x34, x38, x3C; u8 x40, x41, x42, x43; f32 x44, x48, x4C, x50; s32 x54; f32 x58, x5C; u8 x60, x61, x62, x63, x64, x65; u8 pad66[6]; s32 x6C; u8 pad70[0xA0]; u16 x110; u8 pad112[2]; u8 *x114; u8 pad118[8]; s32 x120; } E_00102958;

void chr_init_block_info_00102958(u8 *a, s32 b) {
    E_00102958 *e = (E_00102958 *)a;
    S_00102958 *s = (S_00102958 *)b;
    chr_relocate_block_header_00102878((void *)s);
    e->x14 = (u8 *)s->x18;
    e->x4 = s->x10;
    e->x18 = (s32)s->x1C;
    e->x6C = b;
    e->x110 = s->x34;
    e->x114 = (u8 *)s->x30;
    if (s->x4 < 0xB) {
        e->x120 = 0;
    } else {
        e->x120 = s->x60;
    }
    e->x1C = 1.0f;
    e->x20 = 1.0f;
    e->x24 = 1.0f;
    e->x2C = 8.0f;
    e->x30 = 1.0f;
    e->x34 = 1.0f;
    e->x38 = 1.0f;
    e->x43 = 1;
    e->x42 = 2;
    e->x40 = 0;
    e->x44 = e->x48 = e->x4C = 0.0f;
    e->x50 = 1.0f;
    e->x58 = 1.0f;
    e->x5C = 2.0f;
    e->x60 = 0x80;
    e->x61 = 0x80;
    e->x62 = 0x80;
    e->x63 = 0x7F;
    e->x64 = 0;
    e->x65 = 0;
    if (((e->x0 & 0xF000) >> 12) == 2) {
        e->x40 = 1;
        e->x43 = 0;
    }
    e->x54 = 0;
    e->x3C = 1000.0f;
    if (s->x4 >= 0xA) {
        P_00102958 *p = s->x58;
        f32 f;
        e->x54 = p->x0;
        if (p->x0 < 0x1621) {
            s32 ra;
            GET_RA(ra);
            dbg_assert_printf_0012A130(1, D_004788A0, D_00478788, 0x171, 0, ra);
        }
        f = p->xC;
        e->x30 = f;
        e->x3C = 1000.0f / f;
        e->x28 = p->x14;
        e->x2C = p->x8;
        e->x1C = p->x4;
        e->x20 = p->x10;
        e->x24 = p->x18;
        e->x34 = p->x1C;
        e->x38 = p->x20;
        e->x40 = p->x24;
        e->x42 = p->x26;
        e->x43 = p->x27;
        e->x44 = p->x28;
        e->x48 = p->x2C;
        e->x4C = p->x30;
        e->x50 = p->x34;
        if (p->x0 >= 0x1624) {
            e->x58 = p->x38;
            e->x5C = p->x3C;
            e->x60 = p->x40;
            e->x61 = p->x41;
            e->x62 = p->x42;
            e->x63 = p->x43;
            e->x64 = p->x44;
            e->x65 = p->x45;
        }
    }
}

u8 *Ch_BlkAllocate(s32 a, u8 *b) {
    s32 i;
    u8 *e = 0;
    for (i = 0; i < 40; i++) {
        if (*(s32 *)(D_003514E8 + i * 0x12C) == -1) {
            e = D_003514E8 + i * 0x12C;
            break;
        }
    }
    if (i == 40) { s32 ra;
    GET_RA(ra);
    dbg_assert_printf_0012A130(1, D_004788B8, D_00478788, 0x19D, D_004788C8, ra);
    } dbg_printf_0012A1B8(D_004788E0, a);
    ((u8 *(*)(u8 *, u32))bzero)(e, 0x12C);
    *(s32 *)e = a;
    *(s32 *)(e + 0x70) |= 1;
    chr_init_block_info_00102958(e, (s32)b);
    if (*(s32 *)(e + 0x120) == 0) return e;
    *(s32 *)(e + 0x128) = mem_get_block_size_00125410(b) - (*(s32 *)(e + 0x120) - (s32)b);
    dbg_printf_0012A1B8(D_004788F8, chr_format_type_name_001065A0(a), *(s32 *)(e + 0x128));
    *(s32 *)(e + 0x124) = mem_alloc_named_00126F68(*(s32 *)(e + 0x128), 5, (s32)D_00478788, 0x1A6);
    sprintf(D_00358EB0, (s32)D_00478918, chr_format_type_name_001065A0(a));
    mem_set_block_name_00124FF0(*(s32 *)(e + 0x124), D_00358EB0, -1);
    mem_set_block_tag_bits_00126BB8(*(u8 **)(e + 0x124), 5);
    memcpy_lib(*(s32 *)(e + 0x124), *(u8 **)(e + 0x120), *(s32 *)(e + 0x128));
    return e;
}

extern const f32 D_00496E30 __attribute__((section(".sdata")));
extern void chr_relocate_model_data_00101A08();

u8 *chr_block_allocate_from_data_00102D78(s32 a, s32 b, s32 c) {
    s32 i;
    u8 *e = 0;
    for (i = 0; i < 40; i++) {
        if (*(s32 *)(D_003514E8 + i * 0x12C) == -1) {
            e = D_003514E8 + i * 0x12C;
            break;
        }
    }
    if (i == 40) {
        s32 ra;
        GET_RA(ra);
        dbg_assert_printf_0012A130(1, D_004788B8, D_00478788, 0x1BB, D_004788C8, ra);
    }
    bzero(e, 0x12C);
    *(s32 *)e = a;
    *(s32 *)(e + 4) = b;
    chr_relocate_model_data_00101A08(b);
    *(s32 *)(e + 0x14) = c;
    *(f32 *)(e + 0x30) = 1.0f;
    *(f32 *)(e + 0x34) = 1.0f;
    *(f32 *)(e + 0x38) = D_00496E30;
    return e;
}

extern char D_00478928[];
extern char D_00478930[];
extern char D_00478938[];
extern char D_00478940[];
extern char D_00478948[];
extern char D_00478950[];
extern char D_00478958[];
extern u8 D_00478960[];

s32 chr_get_type_name_00102E88(s32 a) {
    switch (a) {
    case 0x6B: case 6: return (s32)D_00478928;
    case 0x63: case 0: return (s32)D_00478930;
    case 0x6D: case 1: return (s32)D_00478938;
    case 0x6E: case 2: return (s32)D_00478940;
    case 0x73: case 3: return (s32)D_00478948;
    case 0x77: case 4: return (s32)D_00478950;
    case 0x66: case 5: return (s32)D_00478958;
    default: return (s32)D_00478960;
    }
}

s32 chr_type_from_letter_00102F10(s32 c) {
    switch (c) {
    case 'k': return 6;
    case 'c': return 0;
    case 'm': return 1;
    case 'n': return 2;
    case 's': return 3;
    case 'w': return 4;
    case 'f': return 5;
    }
    return -1;
}

s32 chr_type_to_letter_00102F78(u32 a) {
    switch (a) { case 6: return 0x6B;
    case 0: return 0x63;
    case 1: return 0x6D;
    case 2: return 0x6E;
    case 3: return 0x73;
    case 4: return 0x77;
    case 5: return 0x66;
    } return 0x2D;
}

s32 chr_register_prototype_name_00102FE0(s32 a0, s32 a1) {
    s32 i;
    u8 *p;
    for (i = 0;
    i < D_00497A60;
    i++) { if (strcmp(D_00497A68[i * 3], a1) == 0 && strcmp(D_00497A68[i * 3 + 2], a0) == 0) return i + 0xF000;
    } i = D_00497A60;
    D_00497A60 = i + 1;
    D_00497A68[i * 3] = str_dup_001272C8(a1);
    p = (u8 *)str_dup_001272C8(a1);
    D_00497A68[i * 3 + 1] = (s32)p;
    if ((u32)(*(s8 *)p - 'a') < 26) *p = *p - 0x20;
    D_00497A68[i * 3 + 2] = str_dup_001272C8(a0);
    return i + 0xF000;
}

s32 chr_block_find_00103140(s32 a) {
    u8 *p = D_003514E8;
    u8 *e = p + 0x2EE0;
    do {
        if (*(s32 *)p == a) return (s32)p;
        p += 0x12C;
    } while ((s32)p < (s32)e);
    return 0;
}
__asm__(".balign 8");

extern u8 D_00478960[], D_00478BD0[], D_00478BF0[], D_00478BF8[], D_00478C08[], D_00478C18[], D_00478C38[];
extern u8 D_00478C48[], D_00478C60[], D_00478C70[], D_00478C80[], D_00478CA0[];
void tex_relocate_texture_header_00120760(s32);
u8 *chr_block_allocate_from_data_00102D78(s32, s32, s32);

typedef struct { s32 name; s32 unk4; s32 ext; } Ent103178;
typedef struct { s32 id; u8 pad[0x7C]; } Rec103178;

u8 *chr_block_load_00103178(s32 a) {
    u8 path[0x100];
    u8 dir[0x40];
    u8 *r;
    u8 *x;
    s32 name;
    s32 ext;
    s32 file;
    s32 sub;
    u8 *found;
    s32 id;
    s32 t;

    r = (u8 *)chr_block_find_00103140(a);
    if (r != 0) {
        return r;
    }
    found = 0;
    if ((a & 0xF000) == 0xF000) {
        id = a & 0xFFF;
        name = ((Ent103178 *)D_00497A68)[id].name;
        ext = D_00497A68[id * 3 + 2];
        sprintf(dir, (s32)D_00478BD0, ext, name);
        x = D_00478BF0;
        sprintf(path, (s32)D_00478BF8, dir, name);
        file = pcfile_read_00129140((s32)path);
        if (file != 0) {
            r = Ch_BlkAllocate(a, (u8 *)file);
            *(u8 **)(r + 0xB4) = x;
            *(s32 *)(r + 0x70) |= 2;
            sprintf(path, (s32)D_00478C08, dir, name);
            mem_set_next_alignment_00125AA8(0x80);
            sub = pcfile_read_00129140((s32)path);
            if (sub != 0) {
                mem_set_block_name_00124FF0(sub, path, -1);
                ((s32 (*)(s32))tex_relocate_texture_header_00120760)(sub);
                *(s32 *)(r + 0x14) = sub;
                *(s32 *)(r + 0x70) |= 4;
            }
            strcpy((s32)(r + 0xB8), (s32)dir);
            strcpy((s32)(r + 0x71), name);
            strcpy((s32)(r + 0x91), ext);
            if (*(s32 *)(r + 0x54) < 0x1621) {
                assert_dialog_00189D78(1, D_00478C18, D_00478C38, r + 0x91, r + 0x71, *(s32 *)(r + 0x54));
            }
            sprintf(path, (s32)D_00478C48, r + 0x91, r + 0x71);
            mem_set_block_name_00124FF0(file, path, -1);
        } else {
            sprintf(path, (s32)D_00478C60, dir, name);
            file = pcfile_read_00129140((s32)path);
            if (file == 0) {
                return 0;
            }
            mem_set_block_name_00124FF0(file, path, -1);
            sprintf(path, (s32)D_00478C08, dir, name);
            mem_set_next_alignment_00125AA8(0x80);
            sub = pcfile_read_00129140((s32)path);
            mem_set_block_name_00124FF0(sub, path, -1);
            ((s32 (*)(s32))tex_relocate_texture_header_00120760)(sub);
            r = chr_block_allocate_from_data_00102D78(a, file, sub);
            *(u8 **)(r + 0xB4) = x;
            strcpy((s32)(r + 0xB8), (s32)dir);
            strcpy((s32)(r + 0x71), name);
            strcpy((s32)(r + 0x91), ext);
            if (*(s32 *)(r + 0x54) < 0x1621) {
                assert_dialog_00189D78(1, D_00478C18, D_00478C38, r + 0x91, r + 0x71, *(s32 *)(r + 0x54));
            }
            chr_load_system_motion_tables_001078D8(r);
            sprintf(path, (s32)D_00478C70, ext, name);
            mem_set_block_name_00124FF0(file, path, -1);
        }
    } else {
        if (D_00473A54 != 0) {
            s32 i;
            id = a & 0xFFF;
            t = a >> 12;
            for (i = 0; i < D_00497A40[t]; i++) {
                if (((Rec103178 **)D_00497A20)[t][i].id == id) {
                    found = (u8 *)&((Rec103178 **)D_00497A20)[t][i];
                }
            }
            if (found == 0) {
                dbg_printf_0012A1B8(D_00478C80, a);
                return 0;
            }
            x = found + 0x30;
        } else {
            x = D_00478960;
        }
        name = chr_format_short_name_00106628(a);
        ext = chr_get_type_name_of_id_001066A0(a);
        file = cache_find_data_0011CA38(1, a);
        if (file == 0) {
            chr_data_request_chr_read_0011FB80(a);
            chr_data_read_sync_0011FB58(0);
            file = cache_find_data_0011CA38(1, a);
            if (file == 0) {
                return 0;
            }
        }
        if (cache_exist_0011C958(1, a) == 1) {
            chr_data_read_sync_0011FB58(0);
        }
        cache_lock_entry_0011CB58(1, a);
        r = Ch_BlkAllocate(a, (u8 *)file);
        *(u8 **)(r + 0xB4) = x;
        if (D_00473A54 != 0) {
            sprintf(dir, (s32)D_00478CA0, ext, name);
            strcpy((s32)(r + 0xB8), (s32)dir);
        } else {
            r[0xB8] = D_00478960[0];
        }
        strcpy((s32)(r + 0x71), chr_format_short_name_00106628(a));
        strcpy((s32)(r + 0x91), chr_get_type_name_of_id_001066A0(a));
        if (*(s32 *)(r + 0x54) < 0x1621) {
            assert_dialog_00189D78(1, D_00478C18, D_00478C38, r + 0x91, r + 0x71, *(s32 *)(r + 0x54));
        }
    }
    return r;
}

s32 chr_get_block_name_00103658(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x1E0) + 0xB8;
}

void chr_block_free_00103668(s32 arg) {
    s32 *p = (s32 *)arg;
    if (p[0] != -1) { if (p[0x70 / 4] & 1) { chr_mgrp_remove_event_00107230(p[0], 0);
    chr_mgrp_remove_event_00107230(p[0], 1);
    chr_mgrp_remove_event_00107230(p[0], 2);
    chr_mgrp_remove_event_00107230(p[0], 3);
    cache_unlock_entry_0011CC18(1, p[0]);
    if (p[0x124 / 4]) { mem_free_00127188(p[0x124 / 4], 5);
    p[0x124 / 4] = 0;
    } } else { mem_free_00127188(p[1], 5);
    mem_free_00127188(p[0x14 / 4], 5);
    mem_free_00127188(p[0x10C / 4], 5);
    mem_free_00127188(p[0x108 / 4], 5);
    } if ((p[0x70 / 4] & 3) == 3) { mem_free_00127188(p[0x6C / 4], 5);
    if (p[0x70 / 4] & 4) mem_free_00127188(p[0x14 / 4], 5);
    } mem_free_00127188(p[0x11C / 4], 5);
    mem_free_00127188(p[0x68 / 4], 5);
    mem_free_00127188(p[0x100 / 4], 5);
    p[0x100 / 4] = 0;
    p[0] = -1;
    };
}

s32 chr_find_instance_by_id_00103798(s32 id) {
    u8 *p = D_003514DC;
    for (; p != D_003514DC + D_003514E0 * 0x860; p += 0x860) {
        if (*(s8 *)(p + 2) && *(u16 *)p == id) {
            return (s32)p;
        }
    }
    return 0;
}

s32 Ch_DataDispose(s32 a, s32 b) {
    s32 r;
    dbg_printf_0012A1B8(D_00478CC0, chr_format_type_name_001065A0(a));
    if (chr_find_instance_by_id_00103798(a)) { dbg_printf_0012A1B8(D_00478CE0);
    dbg_printf_japanese_0012A200(D_00478CE8, chr_format_type_name_001065A0(a));
    if (b) assert_dialog_00189D78(0, D_00478D28, D_00478D40, (s32)chr_format_type_name_001065A0(a));
    return -1;
    } r = chr_block_find_00103140(a);
    if (r) chr_block_free_00103668(r);
    return 0;
}

void chr_block_free_all_001038C8(void) {
    s32 i;
    for (i = 0; i < 40; i++) {
        u8 *p = D_003514E8 + i * 0x12C;
        if (*(s32 *)p != -1) ((void (*)(u8 *))chr_block_free_00103668)(p);
    }
}

typedef struct { s32 id; u8 pad[0x128]; } E_103928;

void chr_block_free_by_id_00103928(s32 id) {
    E_103928 *t = (E_103928 *)D_003514E8;
    s32 i;
    for (i = 0; i < 40; i++) {
        if (t[i].id == id) {
            ((void (*)(void *))chr_block_free_00103668)(&t[i]);
            cache_dispose_chr_entries_0011D250(id);
            break;
        }
    }
}

extern u8 D_00478D70[];
extern u8 D_00478D90[];
extern u8 D_00478DA0[];
extern u8 D_00478DC8[];
s32 chr_type_from_letter_00102F10(s32);
s32 atoi(u8 *);

typedef struct { u8 *x0; u8 *x4; s32 x8; } R_00103988;

typedef struct { u64 lo : 38; u64 b38 : 1; u64 m : 24; u64 b63 : 1; } F_00103988;

void chr_load_animation_file_00103988(u8 *p, s32 b, u8 *name, s32 n) {
    u8 buf[0x80];
    u8 *q = *(u8 **)(p + 0x1E0);
    R_00103988 *r;
    s32 i;
    ((F_00103988 *)(p + 0x1A8))->b63 = 0;
    if (*(s8 *)(q + 0xF8) != 0) return;
    dbg_printf_0012A1B8(D_00478D70, b, name, n);
    if ((*(u16 *)p & 0xF000) == 0xF000) sprintf(buf, (s32)D_00478D90, q + 0xB8, n);
    else sprintf(buf, (s32)D_00478DA0, b, name, n);
    b = pcfile_read_00129140((s32)buf);
    if (!b) return;
    r = (R_00103988 *)(q + 0xFC);
    if (r->x4) { mem_free_00127188((s32)r->x4, 5);
    r->x4 = 0;
    }
    r->x4 = (u8 *)b;
    r->x8 = str_dup_001272C8(n);
    if (*(u16 *)((u8 *)b + 8) < 2) {
        *(u16 *)(q + 0xFC) = *(u16 *)b;
        *(s32 *)(p + 0x76C) = 0;
        *(s16 *)(p + 0x780) = 0x100;
        ((F_00103988 *)(p + 0x1A8))->b63 = 1;
    } else chr_anim_start_0011F1A0(p, (s32)r->x4, 0, 0, -1);
    b = chr_type_from_letter_00102F10(*(s8 *)name);
    { s32 v = atoi(name + 1);
    b <<= 12;
    b |= v; }
    *(s32 *)(p + 0x784) = 0;
    if (*(s16 ***)(q + 0x114)) {
        for (i = 0; i < *(s16 *)(q + 0x110); i++) {
            s16 *e = (*(s16 ***)(q + 0x114))[i];
            if (*e == b) {
                *(s16 **)(p + 0x784) = e;
                dbg_printf_0012A1B8(D_00478DC8);
                break;
            }
        }
    }
    *(R_00103988 **)(p + 0x830) = r;
    *(s16 *)(p + 0x77E) = 4;
    ((F_00103988 *)(p + 0x1A8))->b38 = 1;
}

void chr_heap_place_marker_00103B70(void) {
    s32 h = mem_alloc_named_00126F68(0x1000, 5, (s32)D_00478788, 0x323);
    mem_realloc_heap0_00127210(h, 0);
    mem_set_block_name_00124FF0(h, D_00478DD8, -1);
    mem_set_compaction_start_00126970(h);
}

void chr_work_destroy_00103BD0(void) {
    if (D_003514DC) { u8 *p;
    for (p = D_003514DC;
    p != D_003514DC + D_003514E0 * 0x860;
    p += 0x860) { if (*(s8 *)(p + 2)) Ch_Dispose(p);
    } mem_free_00127188((s32)D_003514DC, 5);
    D_003514DC = 0;
    D_003514E0 = 0;
    };
}

void chr_work_create_00103C78(s32 n) {
    s32 i;
    D_00497B58 = 0;
    D_003514DC = (u8 *)mem_alloc_named_00126F68(n * 0x10C0, 5, (s32)D_00478788, 0x340);
    D_003514E0 = n;
    for (i = 0; i < D_003514E0; i++) (D_003514DC + i * 0x860)[2] = 0;
    mem_set_block_name_00124FF0((s32)D_003514DC, D_00478DF0, -1);
    chr_reset_update_cursor_0010A768();
    chr_set_jump_move_speed_scale_0010C4D0(1.0f);
    chr_set_default_gravity_0010C3D0(-1.0f);
    chr_set_default_jump_speed_0010C400(-1.0f);
}

typedef struct { u64 a[268]; } Blk_00103D60;
s32 chr_copy_first_to_end_00103D60(s32 a) {
    Blk_00103D60 *p = (Blk_00103D60 *)a;
    p[D_003514E0] = p[0];
    return (s32)&p[D_003514E0];
}
__asm__(".balign 8");

typedef struct { u64 d[28]; } B103DC8_E0;
typedef union { u64 d; u32 w[2]; } U103DC8;
typedef struct { u8 x[16]; } B103DC8_10;
typedef struct { f32 x[21]; } B103DC8_54;
typedef struct { f32 x[32]; } B103DC8_80;
/* record copied member by member by chr_copy_instance_state_00103DC8 */
typedef struct {
    u8 pad0[0x10];
    U103DC8 x10;
    U103DC8 x18;
    U103DC8 x20;
    U103DC8 x28;
    U103DC8 x30;
    U103DC8 x38;
    u8 pad40[0x20];
    U103DC8 x60;
    U103DC8 x68;
    U103DC8 x70;
    U103DC8 x78;
    U103DC8 x80;
    U103DC8 x88;
    u8 pad90[0x30];
    U103DC8 xC0;
    U103DC8 xC8;
    u8 padD0[0x90];
    f32 x160;
    f32 x164;
    f32 x168;
    f32 x16C;
    f32 x170;
    f32 x174;
    f32 x178;
    f32 x17C;
    f32 x180;
    u8 pad184[0x4];
    f32 x188;
    f32 x18C;
    f32 x190;
    u8 pad194[0x4];
    u8 x198;
    u8 x199;
    u8 x19A;
    u8 x19B;
    u8 x19C;
    u8 x19D;
    u8 x19E;
    u8 pad19F[0x1];
    u8 x1A0;
    u8 x1A1;
    u8 x1A2;
    u8 x1A3;
    u8 pad1A4[0x4];
    u64 : 32; u64 a0 : 1; u64 a1 : 1; u64 a2 : 1; u64 : 3; u64 a6 : 1; u64 a7 : 1; u64 a8 : 1; u64 : 2; u64 a11 : 1; u64 : 6; u64 a18 : 1; u64 a19 : 1; u64 a20 : 1; u64 a21 : 1; u64 a22 : 1; u64 : 6; u64 a29 : 1; u64 a30 : 1; u64 a31 : 1;
    u64 : 1; u64 b1 : 1; u64 b2 : 1; u64 b3 : 1; u64 : 3; u64 b7 : 1; u64 b8 : 1; u64 b9 : 1; u64 : 4; u64 b14 : 1;
    s32 x1B4;
    s32 x1B8;
    u8 pad1BC[0x4];
    U103DC8 x1C0;
    U103DC8 x1C8;
    f32 x1D0;
    s32 x1D4;
    u8 pad1D8[0x160];
    B103DC8_54 x338;
    u8 pad38C[0x88];
    s32 x414;
    u8 pad418[0x8];
    B103DC8_E0 x420;
    B103DC8_10 x500;
    f32 x510;
    u8 pad514[0x4];
    f32 x518;
    f32 x51C;
    f32 x520;
    f32 x524;
    f32 x528;
    f32 x52C;
    u8 pad530[0x1D4];
    s32 x704;
    u8 pad708[0x74];
    u16 x77C;
    u8 pad77E[0xA];
    B103DC8_80 x788;
    u8 pad808[0x3C];
    f32 x844;
    f32 x848;
    f32 x84C;
} S103DC8;


void chr_copy_instance_state_00103DC8(s32 d, s32 s) {
    ((S103DC8 *)d)->x10.d = ((S103DC8 *)s)->x10.d;
    ((S103DC8 *)d)->x18.d = ((S103DC8 *)s)->x18.d;
    ((S103DC8 *)d)->x20.d = ((S103DC8 *)s)->x20.d;
    ((S103DC8 *)d)->x28.d = ((S103DC8 *)s)->x28.d;
    ((S103DC8 *)d)->x30.d = ((S103DC8 *)s)->x30.d;
    ((S103DC8 *)d)->x38.d = ((S103DC8 *)s)->x38.d;
    ((S103DC8 *)d)->x60.d = ((S103DC8 *)s)->x60.d;
    ((S103DC8 *)d)->x68.d = ((S103DC8 *)s)->x68.d;
    ((S103DC8 *)d)->x70.d = ((S103DC8 *)s)->x70.d;
    ((S103DC8 *)d)->x78.d = ((S103DC8 *)s)->x78.d;
    ((S103DC8 *)d)->x80.d = ((S103DC8 *)s)->x80.d;
    ((S103DC8 *)d)->x88.d = ((S103DC8 *)s)->x88.d;
    ((S103DC8 *)d)->xC0.d = ((S103DC8 *)s)->xC0.d;
    ((S103DC8 *)d)->xC8.d = ((S103DC8 *)s)->xC8.d;
    ((S103DC8 *)d)->x160 = ((S103DC8 *)s)->x160;
    ((S103DC8 *)d)->x164 = ((S103DC8 *)s)->x164;
    ((S103DC8 *)d)->x168 = ((S103DC8 *)s)->x168;
    ((S103DC8 *)d)->x16C = ((S103DC8 *)s)->x16C;
    ((S103DC8 *)d)->x170 = ((S103DC8 *)s)->x170;
    ((S103DC8 *)d)->x174 = ((S103DC8 *)s)->x174;
    ((S103DC8 *)d)->x178 = ((S103DC8 *)s)->x178;
    ((S103DC8 *)d)->x17C = ((S103DC8 *)s)->x17C;
    ((S103DC8 *)d)->x180 = ((S103DC8 *)s)->x180;
    ((S103DC8 *)d)->x188 = ((S103DC8 *)s)->x188;
    ((S103DC8 *)d)->x18C = ((S103DC8 *)s)->x18C;
    ((S103DC8 *)d)->x190 = ((S103DC8 *)s)->x190;
    ((S103DC8 *)d)->x198 = ((S103DC8 *)s)->x198;
    ((S103DC8 *)d)->x199 = ((S103DC8 *)s)->x199;
    ((S103DC8 *)d)->x19A = ((S103DC8 *)s)->x19A;
    ((S103DC8 *)d)->x19B = ((S103DC8 *)s)->x19B;
    ((S103DC8 *)d)->x19C = ((S103DC8 *)s)->x19C;
    ((S103DC8 *)d)->x19D = ((S103DC8 *)s)->x19D;
    ((S103DC8 *)d)->x19E = ((S103DC8 *)s)->x19E;
    ((S103DC8 *)d)->x1A0 = ((S103DC8 *)s)->x1A0;
    ((S103DC8 *)d)->x1A1 = ((S103DC8 *)s)->x1A1;
    ((S103DC8 *)d)->x1A2 = ((S103DC8 *)s)->x1A2;
    ((S103DC8 *)d)->x1A3 = ((S103DC8 *)s)->x1A3;
    ((S103DC8 *)d)->a0 = (s32)(*(u64 *)(s + 0x1A8) >> 32) & 1;
    ((S103DC8 *)d)->a1 = (s32)(*(u64 *)(s + 0x1A8) >> 33) & 1;
    ((S103DC8 *)d)->a2 = (s32)(*(u64 *)(s + 0x1A8) >> 34) & 1;
    ((S103DC8 *)d)->a6 = (s32)(*(u64 *)(s + 0x1A8) >> 38) & 1;
    ((S103DC8 *)d)->a7 = (s32)(*(u64 *)(s + 0x1A8) >> 39) & 1;
    ((S103DC8 *)d)->a8 = (s32)(*(u64 *)(s + 0x1A8) >> 40) & 1;
    ((S103DC8 *)d)->a11 = (s32)(*(u64 *)(s + 0x1A8) >> 43) & 1;
    ((S103DC8 *)d)->a18 = (s32)(*(u64 *)(s + 0x1A8) >> 50) & 1;
    ((S103DC8 *)d)->a19 = (s32)(*(u64 *)(s + 0x1A8) >> 51) & 1;
    ((S103DC8 *)d)->a20 = (s32)(*(u64 *)(s + 0x1A8) >> 52) & 1;
    ((S103DC8 *)d)->a21 = (s32)(*(u64 *)(s + 0x1A8) >> 53) & 1;
    ((S103DC8 *)d)->a22 = (s32)(*(u64 *)(s + 0x1A8) >> 54) & 1;
    ((S103DC8 *)d)->a29 = (s32)(*(u64 *)(s + 0x1A8) >> 61) & 1;
    ((S103DC8 *)d)->a30 = (s32)(*(u64 *)(s + 0x1A8) >> 62) & 1;
    ((S103DC8 *)d)->a31 = (s32)(*(u64 *)(s + 0x1A8) >> 63) & 1;
    ((S103DC8 *)d)->b1 = (s32)(*(u64 *)(s + 0x1B0) >> 1) & 1;
    ((S103DC8 *)d)->b2 = (s32)(*(u64 *)(s + 0x1B0) >> 2) & 1;
    ((S103DC8 *)d)->b3 = (s32)(*(u64 *)(s + 0x1B0) >> 3) & 1;
    ((S103DC8 *)d)->b7 = (s32)(*(u64 *)(s + 0x1B0) >> 7) & 1;
    ((S103DC8 *)d)->b8 = (s32)(*(u64 *)(s + 0x1B0) >> 8) & 1;
    ((S103DC8 *)d)->b9 = (s32)(*(u64 *)(s + 0x1B0) >> 9) & 1;
    ((S103DC8 *)d)->b14 = (s32)(*(u64 *)(s + 0x1B0) >> 14) & 1;
    ((S103DC8 *)d)->x1B8 = ((S103DC8 *)s)->x1B8;
    ((S103DC8 *)d)->x1C0.d = ((S103DC8 *)s)->x1C0.d;
    ((S103DC8 *)d)->x1C8.d = ((S103DC8 *)s)->x1C8.d;
    ((S103DC8 *)d)->x1D4 = ((S103DC8 *)s)->x1D4;
    ((S103DC8 *)d)->x1D0 = ((S103DC8 *)s)->x1D0;
    ((S103DC8 *)d)->x414 = ((S103DC8 *)s)->x414;
    ((S103DC8 *)d)->x420 = ((S103DC8 *)s)->x420;
    ((S103DC8 *)d)->x500 = ((S103DC8 *)s)->x500;
    ((S103DC8 *)d)->x510 = ((S103DC8 *)s)->x510;
    ((S103DC8 *)d)->x518 = ((S103DC8 *)s)->x518;
    ((S103DC8 *)d)->x51C = ((S103DC8 *)s)->x51C;
    ((S103DC8 *)d)->x520 = ((S103DC8 *)s)->x520;
    ((S103DC8 *)d)->x524 = ((S103DC8 *)s)->x524;
    ((S103DC8 *)d)->x528 = ((S103DC8 *)s)->x528;
    ((S103DC8 *)d)->x52C = ((S103DC8 *)s)->x52C;
    ((S103DC8 *)d)->x704 = ((S103DC8 *)s)->x704;
    ((S103DC8 *)d)->x77C = ((S103DC8 *)s)->x77C;
    ((S103DC8 *)d)->x844 = ((S103DC8 *)s)->x844;
    ((S103DC8 *)d)->x848 = ((S103DC8 *)s)->x848;
    ((S103DC8 *)d)->x84C = ((S103DC8 *)s)->x84C;
    ((S103DC8 *)d)->x338 = ((S103DC8 *)s)->x338;
    ((S103DC8 *)d)->x788 = ((S103DC8 *)s)->x788;
    if (((S103DC8 *)d)->x1D4 == -1) {
        ((S103DC8 *)d)->x1B4 = 0;
    } else {
        ((S103DC8 *)d)->x1B4 = atel_get_actor_model_ctx0_00156720(((S103DC8 *)d)->x1D4);
    }
}

s32 chr_count_active_001045D8(void) {
    u8 *p = D_003514DC;
    s32 n = 0;
    for (; p != D_003514DC + D_003514E0 * 0x860; p += 0x860) {
        if (*(s8 *)(p + 2)) {
            n++;
        }
    }
    return n;
}

s32 chr_get_name_ptr_00104628(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x4);
}

s32 chr_get_id_00104630(void *arg0) {
    return *(u16 *)((u8 *)arg0 + 0x0);
}

void chr_iter_reset_00104638(void) {
    D_00497B5C = 0;
}

s32 chr_iter_next_00104648(void) {
    u8 *p;
    while (D_00497B5C < D_003514E0) { p = D_003514DC + D_00497B5C++ * 0x860;
    if (*(s8 *)(p + 2)) return (s32)p;
    } return 0;
}

void chr_set_allocate_optional_001046A8(void) {
    D_00497B58 = 1;
}

void chr_allocate_with_param_001046B8(void *arg0, s32 arg1) {
    *(s32 *)((u8 *)Ch_Allocate(arg0) + 0x1A8) = arg1;
}

typedef struct { u16 ver; u16 pad2; u16 n4; u16 n6; u8 pad8[8]; u8 *p10; } Src_1046E0;
typedef struct { u16 ver; u16 pad2; Src_1046E0 *p4; } In_1046E0;
typedef struct { s32 x0; u8 pad4[0x2C]; } Ent_1046E0;
typedef struct { u16 ver; u16 pad2; u8 *x4; u8 pad8[0x1D0]; Ent_1046E0 *x1D8; Src_1046E0 *x1DC; } Obj_1046E0;
/* drop when applying: src/main.c already declares this (returning B_101A08 *) */

void chr_bind_model_data_001046E0(u8 *a, u8 *b) {
    Obj_1046E0 *o = (Obj_1046E0 *)a;
    In_1046E0 *in = (In_1046E0 *)b;
    Src_1046E0 *p;
    u32 h;
    s32 i;

    p = in->p4;
    h = (u16)*(s32 *)b;
    o->x1DC = p;
    o->ver = h;
    o->x4 = b + 0x71;
    if (o->x1D8 != 0) {
        for (i = 0; i < p->n6; i++) {
            o->x1D8[i].x0 = (s32)chr_get_version_entry_001019C8(i, p->p10, p->n4);
        }
    }
}

extern u8 D_00478E08[], D_00478E30[], D_00478E50[], D_003514D0[];
extern u8 D_00478E68[], D_00478E70[], D_00478E78[], D_00478E80[], D_00478E88[], D_00478E90[], D_00478E98[];
extern f32 D_00496E34 __attribute__((section(".sdata")));
u8 *chr_block_load_00103178(s32);
void chr_alloc_instance_work_00102238(u8 *);
void chr_calc_matrices_0010AD68(u8 *);
void chr_update_locator_positions_0010B690(u8 *);

void *Ch_Allocate(void *arg0) {
    u8 unused[0x40];
    u8 *p;
    u8 *q;
    u8 *e;
    s32 i;

    p = 0;
    mem_set_heap_check_enabled_00125258(0);
    for (i = 0; i < D_003514E0; i++) {
        e = (u8 *)(i * 0x860 + (s32)D_003514DC);
        if (*(s8 *)(e + 2) == 0) {
            p = e;
            break;
        }
    }
    if (p == 0) {
        s32 ra;
        SAVE_RA(ra);
        dbg_assert_printf_0012A130(1, D_00478E00, D_00478788, 0x3EE, D_00478E08, ra);
    }
    q = chr_block_load_00103178((s32)arg0);
    if (q == 0) {
        if (D_00497B58 != 0) {
            D_00497B58 = 0;
            return 0;
        }
        q = chr_block_load_00103178(1);
        q[0xF8] = 1;
    }
    D_00497B58 = 0;
    if (D_00473A54 != 0) {
        ((void (*)(u8 *, u8 *, u8 *, s32))dbg_printf_japanese_0012A200)(D_00478E30, q + 0x91, q + 0x71, *(s32 *)(q + 0xB4));
    } else {
        dbg_printf_0012A1B8(D_00478E50, q + 0x91, q + 0x71);
    }
    memset_lib((s32)p, 0, 0x860);
    *(u8 **)(p + 0x1E0) = q;
    p[2] = 1;
    chr_bind_model_data_001046E0(p, q);
    *(s32 *)(p + 0x810) = -1;
    *(s32 *)(p + 0x1A8) = -1;
    *(s32 *)(p + 0x1D4) = -1;
    chr_set_position_00116F48(p, 0.0f, 0.0f, 0.0f);
    chr_set_byte_19D_00119610(p, 1);
    chr_set_interpolator_368_00117B90(p, 1.0f, 0);
    ((void (*)(u8 *, f32, f32, f32, s32))chr_set_interpolator_338_xyz_00117E18)(p, 1.0f, 1.0f, 1.0f, 0);
    chr_set_vector_C0_00117F28(p, 1.0f, 1.0f, 1.0f);
    chr_set_interpolator_374_00117D30(p, 1.0f, 0);
    chr_set_interpolator_35C_00118008(p, 1.0f, 0);
    chr_set_interpolator_380_001180E0(p, 1.0f, 0);
    chr_set_motion_speed_00119780(p, 0x100);
    chr_exchange_draw_distance_00119F38(p, 50.0f);
    chr_exchange_field_52C_00119E78(p, 1.0f);
    chr_set_scale_uniform_00119060(p, *(f32 *)(q + 0x34));
    chr_set_field_520_0011A550(p, -1.0f);
    chr_set_height_0011A6D8(p, -1.0f);
    chr_exchange_shadow_radius_0011A238(p, -1.0f);
    chr_set_field_518_0011A3C8(p, -1.0f);
    chr_set_shadow_disc_y_00110D90(p, D_00496E34);
    chr_set_jump_speed_0010C448(p, -1.0f);
    chr_set_gravity_0010C450(p, -1.0f);
    chr_anim_set_flags_1A8_0011F678(p, 1);
    chr_set_slot_value_or_default_00119BE0(p, 0, 0);
    chr_set_slot_value_or_default_00119BE0(p, 1, 1);
    chr_set_slot_value_or_default_00119BE0(p, 2, 2);
    chr_set_slot_value_or_default_00119BE0(p, 0x10, -1);
    chr_set_slot_value_or_default_00119BE0(p, 0x11, -1);
    chr_set_slot_value_or_default_00119BE0(p, 0x12, -1);
    chr_set_slot_value_or_default_00119BE0(p, 0x13, -1);
    chr_set_next_motion_blend_frames_0011A9F8(p, 1);
    chr_set_flag_1A8_bit43_00118910(p, 1);
    chr_set_run_speed_threshold_00119CD8(p, -1.0f);
    chr_set_flag_1A8_bit42_001179C8(p, 1);
    chr_set_flag_1A8_bit50_0010BB98(p, 1);
    chr_reset_map_id_info_0012BE18(p);
    chr_set_flag_1A8_bit51_00112250(p, 1);
    chr_set_attach_scale_00109E58(p, 1.0f);
    chr_set_flag_1A8_bit62_0011B240(p, 1);
    chr_set_flag_1A8_bit54_0011BB50(p, 1);
    chr_set_flag_850_bit0_0010F978(p, 1);
    chr_set_flag_1B0_bit3_0011BC38(p, 0);
    chr_look_set_speed_0010DD00(p, 0.0f);
    chr_set_flag_1B0_bit8_00111B10(p, 1);
    chr_set_normal_matrix_scale_001199B0(p, 1.0f);
    chr_set_flag_1B0_bit14_0011C0B8(p, 1);
    ((s32 (*)(s32, s32, s32))cache_set_byte7_0011C900)(1, (s32)arg0, 1);
    *(u64 *)(p + 0x1B0) |= 0x400;
    chr_alloc_instance_work_00102238(p);
    chr_tex_alloc_work_00121648(p);
    chr_set_texture_vram_base_00113818(p, -1, -1);
    chr_set_clut_vram_base_00113840(p, -1, -1);
    op_et_monster_init((s32)p, (s32)arg0);
    chr_set_field_414_0011B0C8(p, 1);
    cache_set_byte7_0011C900(1, (s32)arg0, 0);
    *(u64 *)(p + 0x1B0) &= ~0x400;
    switch (*(u16 *)p >> 12) {
    case 0: case 1: case 2: case 3:
        chr_exchange_byte_19E_00119DB8(p, 1);
        break;
    case 4: case 5: case 6:
        chr_exchange_byte_19E_00119DB8(p, 0);
        break;
    case 15:
        chr_exchange_byte_19E_00119DB8(p, 3);
        *(u64 *)(p + 0x1A8) |= (u64)0x8000 << 23;
        break;
    }
    chr_set_field_504_default_0010D350(p);
    chr_calc_matrices_0010AD68(p);
    chr_update_locator_positions_0010B690(p);
    chr_look_init_limits_0010DEA8(p);
    ((void (*)(u8 *))chr_reset_physics_0010F748)(p);
    chr_init_physics_settle_count_0010F8A8(p);
        { u8 *g = D_003514D0;
    *(u64 *)(p + 0x1A8) |= (u64)0x8000 << 19;
    do {
    *(f32 *)(p + 0x844) = *(f32 *)(g + 4);
    *(f32 *)(p + 0x848) = *(f32 *)(g + 8);
    } while (0);
    }
    switch (*(u16 *)p) {
    case 0x111A: case 0x111B: case 0x111F: case 0x5063: case 0x506F: case 0x507C: case 0x507D:
        *(u64 *)(p + 0x1B0) |= 0x80;
        break;
    }
    if (sys_is_dev_mode_00100140() != 0) {
        if (strcmp(*(s32 *)(p + 4), (s32)D_00478E68) == 0 || strcmp(*(s32 *)(p + 4), (s32)D_00478E70) == 0 ||
            strcmp(*(s32 *)(p + 4), (s32)D_00478E78) == 0 || strcmp(*(s32 *)(p + 4), (s32)D_00478E80) == 0 ||
            strcmp(*(s32 *)(p + 4), (s32)D_00478E88) == 0 || strcmp(*(s32 *)(p + 4), (s32)D_00478E90) == 0 ||
            strcmp(*(s32 *)(p + 4), (s32)D_00478E98) == 0) {
            *(u64 *)(p + 0x1B0) |= 0x80;
        }
    }
    ((void (*)(s32, f32, f32, f32))stub_0012DBE8)(0, 0.0f, 0.0f, 0.0f);
    return p;
}

s32 chr_check_handle_00104E20(s32 a) {
    u8 *p;
    if (a == 0) return -1;
    for (p = D_003514DC; p != D_003514DC + D_003514E0 * 0x860; p += 0x860) {
        if (*(s8 *)(p + 2) && p == (u8 *)a) return 0;
    }
    return -1;
}

void chr_request_memory_compaction_00104E80(void) {
    D_00497B60 = 1;
}

void Ch_Dispose(u8 *a) {
    s32 i;
    u8 *h;
    if (chr_check_handle_00104E20((s32)a) != 0) return;
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00478E00, D_00478788, 0x4CC, D_00478EE0, ra);
    } chr_history_record_00105660(a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00478F00, D_00478788, 0x4CC, 0, ra);
    } dbg_printf_0012A1B8(D_00478F18, *(s32 *)(a + 4));
    chr_tex_dispose_stone_00121768((s32)a);
    if (!(*(s32 *)(*(u8 **)(a + 0x1E0) + 0x70) & 2)) op_et_monster_free((s32)a);
    a[2] = 0;
    if (pad_get_controlled_chr_0011D300() == (s32)a) pad_set_controlled_chr_0011D2D0(0);
    h = *(u8 **)(a + 0x1DC);
    for (i = 0; i < *(u16 *)(h + 6); i++) {
        u8 *e = *(u8 **)(a + 0x1D8) + i * 0x30;
        mem_free_00127188(*(s32 *)(e + 4), 5);
        mem_free_00127188(*(s32 *)(e + 8), 5);
        mem_free_00127188(*(s32 *)(e + 0xC), 5);
    }
    if (*(s32 *)(a + 0x728)) tex_anim_slot_free_0016DB10(*(s32 *)(a + 0x72C));
    mem_free_00127188(*(s32 *)(a + 0x330), 5);
    mem_free_00127188(*(s32 *)(a + 0x1D8), 5);
    mem_free_00127188(*(s32 *)(a + 0x774), 5);
    mem_free_00127188(*(s32 *)(a + 0x708), 5);
    mem_free_00127188(*(s32 *)(a + 0x334), 5);
    chr_request_memory_compaction_00104E80();
}

void chr_relocate_element_pointers_00105068(u8 *p, s32 d) {
    u8 *h = *(u8 **)(p + 0x1DC);
    s32 i = 0;
    u8 **q = *(u8 ***)(p + 0x330);
    if (i < *(u16 *)(h + 0xA)) {
        do {
            if (*q != p + 0x1F0) {
                *q += d;
            }
            i++;
            q = (u8 **)((u8 *)q + 0x140);
        } while (i < *(volatile u16 *)(h + 0xA));
    }
}

extern u8 D_00478F30[];
void chr_relocate_element_pointers_00105068();
void chr_anim_relocate_channels_0011E770();
s32 tex_anim_get_slot_object_0016D8B0();
void tex_anim_move_slot_object_0016D8D0();
void chr_tex_update_stone_records_001217E0();
void ef_model_copy_cue_update_002AB228();
extern u8 D_00478F50[];
extern u8 D_00478F78[];

s32 chr_move_memory_step_001050B0(void) {
    s32 n = 0;
    s32 h;
    if (D_00497B60) {
        u8 *p;
        chr_check_all_bodies_0010EC20((s32)D_00478788, 0x53E);
        n = 0;
        for (p = D_003514DC; p != D_003514DC + D_003514E0 * 0x860; p += 0x860) {
            if (*(s8 *)(p + 2) && !((s32)(*(u64 *)(p + 0x1B0) >> 10) & 1) && !((s32)(*(u64 *)(p + 0x1B0) >> 11) & 1)) {
                s32 r;
                s32 i;
                r = ((s32 (*)(u8 *, s32 *))mem_compact_block_00126998)(p + 0x330, &n);
                if (r) ((void (*)(u8 *, s32))chr_relocate_element_pointers_00105068)(p, r);
                r = ((s32 (*)(u8 *, s32 *))mem_compact_block_00126998)(p + 0x774, &n);
                if (r) ((void (*)(u8 *, s32))chr_anim_relocate_channels_0011E770)(p, r);
                ((s32 (*)(u8 *, s32 *))mem_compact_block_00126998)(p + 0x1D8, &n);
                ((s32 (*)(u8 *, s32 *))mem_compact_block_00126998)(p + 0x334, &n);
                if (*(u8 **)(p + 0x1D8)) {
                    for (i = 0; i < *(u16 *)(*(u8 **)(p + 0x1DC) + 6); i++) {
                        u8 *e = *(u8 **)(p + 0x1D8) + i * 0x30;
                        ((s32 (*)(u8 *, s32 *))mem_compact_block_00126998)(e + 8, &n);
                        ((s32 (*)(u8 *, s32 *))mem_compact_block_00126998)(e + 4, &n);
                        ((s32 (*)(u8 *, s32 *))mem_compact_block_00126998)(e + 0xC, &n);
                    }
                }
                if (((s32 (*)(u8 *, s32 *))mem_compact_block_00126998)(p + 0x708, &n)) chr_tex_setup_work_00120E28(p);
                if (*(s32 *)(p + 0x728)) {
                    h = ((s32 (*)(s32))tex_anim_get_slot_object_0016D8B0)(*(s32 *)(p + 0x72C));
                    r = ((s32 (*)(s32 *, s32 *))mem_compact_block_00126998)(&h, &n);
                    if (r) ((void (*)(s32, s32))tex_anim_move_slot_object_0016D8D0)(*(s32 *)(p + 0x72C), r);
                }
                if (*(s32 *)(p + 0x730)) {
                    ((s32 (*)(u8 *, s32 *))mem_compact_block_00126998)(p + 0x730, &n);
                    ((void (*)(u8 *, s32))chr_tex_update_stone_records_001217E0)(p, 0);
                    chr_tex_select_stone_clut_00121720((s32)p, *(s8 *)(p + 0x734));
                }
                if (n) {
                    dbg_printf_0012A1B8(D_00478F30, D_003514A8, *(s32 *)(p + 4), n);
                    ((void (*)(void))ef_model_copy_cue_update_002AB228)();
                    n = 0;
                    return 1;
                }
            }
        }
        chr_check_all_bodies_0010EC20((s32)D_00478788, 0x571);
        if (chr_motion_compact_memory_step_00108AD8()) {
            dbg_printf_0012A1B8(D_00478F50, D_003514A8);
            return 1;
        }
        if (((s32 (*)(void *, s32 *))mem_compact_block_00126998)(light_point_get_work_pointer_00113D48(), &n)) {
            dbg_printf_0012A1B8(D_00478F78, D_003514A8);
            return 1;
        }
        D_00497B60 = 0;
    }
    return 0;
}

s32 chr_move_memory_all_00105380(void) {
    s32 n = 0;
    while (chr_move_memory_step_001050B0() != 0) n++;
    return n;
}

void chr_system_init_001053B8(void) {
    s8 buf[0x70];
    s32 i;
    bzero(D_003514E8, 0x2EE0);
    for (i = 0; i < 40; i++) *(s32 *)(D_003514E8 + i * 0x12C) = -1;
    chr_data_load_bank_tables_0011F990();
    D_003514DC = 0;
    D_003514E0 = 0;
    D_00497A60 = 0;
    chr_draw_init_00112B90();
    for (i = 0; i < 7; i++) { if (D_00473A54) { sprintf((s32)buf, D_00478FA0, chr_get_type_name_00102E88(i));
    D_00497A20[i] = pcfile_read_mode1_00129178((s32)buf);
    D_00497A40[i] = (u32)pcfile_get_last_size_00128DF0() >> 7;
    } else { D_00497A20[i] = 0;
    D_00497A40[i] = 0;
    } } dbg_printf_0012A1B8(D_00478FC0, 0x860);
    chr_work_destroy_00103BD0();
    light_init_matrices_00108C90();
    camera_init_00123748();
}
