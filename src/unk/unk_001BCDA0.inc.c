
s32 rand_stream_next_001BCDA0(s32 n) {
    s32 x = D_00518730[n] * D_0036A710[n] * 5 + D_0036A820[n] + 1;
    D_00518730[n] = (x >> 16) + (x << 16);
    return D_00518730[n] & 0x7FFFFFFF;
}

void *btl_get_build_date_001BCE10(void) {
    return &D_00481A40;
}

void btl_work_reset_001BCE20(void) {
    D_00518860 = 0;
    mem_clear_001D5968((s32)D_0036A8D0, 0x1BAC);
    btl_clear_effect_data_ptr_001D7650();
}

s32 btl_get_region_dir_001BCE50(u8 *b) {
    s32 r = 0;
    switch (tk_sys_get_language_0031C688()) {
    case 0:
        r = 0;
        if (b) sprintf(b, (s32)D_00481A58);
        break;
    case 1:
        r = 0;
        if (b) sprintf(b, (s32)D_00481A60);
        break;
    case 2:
        r = 1;
        if (b) sprintf(b, (s32)D_00481A68);
        break;
    case 3:
        r = 1;
        if (b) sprintf(b, (s32)D_00481A70);
        break;
    case 4:
        r = 1;
        if (b) sprintf(b, (s32)D_00481A78);
        break;
    case 5:
        r = 1;
        if (b) sprintf(b, (s32)D_00481A80);
        break;
    case 6:
        r = 1;
        if (b) sprintf(b, (s32)D_00481A88);
        break;
    case 7:
        r = 0;
        if (b) sprintf(b, (s32)D_00481A90);
        break;
    case 8:
        r = 0;
        if (b) sprintf(b, (s32)D_00481A98);
        break;
    }
    return r;
}

extern s32 D_0036C4A8;
extern u8 D_0036C488[];
extern u8 D_0036A8B0[];
extern u8 D_00481AC8[];
extern u8 D_00481AD8[];
s32 func_205CCD0(u8 *path, void *out);

typedef struct {
    s32 unk0[4];
} Func001BCFC8Info;

void btl_env_load_001BCFC8(void) {
    Func001BCFC8Info info;

    D_0036C4A8 = tk_sys_get_video_mode_0031C720();
    D_00518868 = 7;
    D_0036A8D0[0x53] = D_0036A8D0[0x38] = *(s32 *)(D_0036A8D0 + 0xF8C) = 1;
    if (tk_sys_get_debug_enable_flag_0031C620()) {
        sprintf(D_0036C488, (s32)D_00481AC8, D_0036A8B0);
        D_00518860 = func_205CCD0(D_0036C488, &info);
        if (info.unk0[0] != 0) {
            sprintf(D_0036C488, (s32)D_00481AD8, sys_get_program_arg1_00100150(), D_0036A8B0);
            D_00518860 = func_205CCD0(D_0036C488, &info);
        }
    }
    if (tk_sys_get_flag_004761c9_0031C738()) {
        ((void (*)(s32))tk_sys_set_language_0031C680)(0);
        config_set_bit15_001CF738(1);
    }
    btl_get_region_dir_001BCE50(D_0036C480);
}

void btl_load_host_file_tables_001BD0D0(void) {
    u8 buf[0x80];
    if (tk_sys_get_debug_enable_flag_0031C620() == 0) return;
    btl_get_region_dir_001BCE50(D_0036C480);
    if (((struct S_001BD0D0 *)D_0036A8D0)->a == 2) { if (((struct S_001BD0D0 *)D_0036A8D0)->b) sprintf((s32)buf, D_00481AF0, sys_get_program_arg1_00100150(), D_0036C480);
    else sprintf((s32)buf, D_00481B20, D_0036C480);
    if (((struct S_001BD0D0 *)D_0036A8D0)->b) file_reload_mdg_sa_fid_00257628(buf, 13);
    else ((void (*)(u8 *, s32))file_reload_fid_00257738)(buf, 13);
    } else if (((struct S_001BD0D0 *)D_0036A8D0)->b) { sprintf((s32)buf, D_00481B50, sys_get_program_arg1_00100150(), D_0036C480);
    file_reload_mdg_sa_fid_00257628(buf, 13);
    };
}

typedef struct { s32 w[0x26]; } S_001BD1D0;
extern u8 D_00481B88[], D_00481B90[], D_00481BA0[], D_00481BB0[], D_00481BB8[];
s32 mem_alloc_named_00126F68(s32, s32, s32, s32);
void btl_add_work_reserve_001E1630(s32, s32);
void btl_clear_ply_win_ptr_001CA638(void);
s32 btl_load_table_step_001BF248(s32);
void func_205ADE8(s32, s32, s32, s32, s32);
void func_2061638(void);
void btl_init_effect_ids_001D7620();
void btl_reset_voice_queue_001E0050();
void btl_reserve_work_mem_001E1668();
void btl_system_load_001BD1D0(void) {
    u8 *b;
    u8 *c;
    s32 p;
    s32 n;
    s32 q;
    s32 i;
    D_00518864 = config_get_bit15_001CF6E8();
    btl_load_counters_reset_001BF8D8();
    btl_clear_ply_win_ptr_001CA638();
    btl_reset_voice_queue_001E0050();
    menu_clear_text_slots_001DEE70();
    btl_motion_tables_reset_001C1808();
    btl_init_effect_ids_001D7620();
    btl_set_special_overlay_mode_001DD838(0);
    eff_reset_module_state_00200520();
    btl_reset_important_text_ptr_001DFDE0();
    btl_clear_effect_buf_ptr_001D5D00();
    btl_clear_main_result_buffer_001DF570();
    menu_init_all_command_lists_00204148();
    btl_reset_work_reserve_001E1618();
    if (!tk_sys_get_language_0031C688()) { mem_set_next_alignment_00125AA8(0x40);
    p = mem_alloc_named_00126F68(0x380, 4, (s32)D_00481B88, -1);
    { u8 *g = D_0036A8D0; *(s32 *)(g + 0x1878) = p; }
    btl_add_work_reserve_001E1630(p, 0x380); }
    b = D_0036A8D0;
    ((s32 (*)(s32))*(void **)(((u8 *)mscd_get_env_00172340()) + 0x10))(0xD);
    *(s16 *)(b + 0x1006) = ((s32 (*)(s32))*(void **)(((u8 *)mscd_get_env_00172340()) + 0x14))(0);
    mem_set_next_alignment_00125AA8(0x40);
    *(s32 *)(b + 0xFF8) = mem_alloc_named_00126F68(*(s16 *)(b + 0x1006), 4, (s32)D_00481B90, -1);
    btl_add_work_reserve_001E1630(*(s32 *)(b + 0xFF8), *(s16 *)(b + 0x1006));
    ((s32 (*)(s32, s32, s32, s32))*(void **)(((u8 *)mscd_get_env_00172340()) + 0))(0, *(s32 *)(b + 0xFF8), 0, 0);
    ((s32 (*)(s32))*(void **)(((u8 *)mscd_get_env_00172340()) + 8))(0);
    *(s32 *)(b + 0x1890) = ((s32 (*)(s32))*(void **)(((u8 *)mscd_get_env_00172340()) + 0x14))(0x1B);
    mem_set_next_alignment_00125AA8(0x40);
    *(s32 *)(b + 0x1858) = mem_alloc_named_00126F68(*(s32 *)(b + 0x1890), 4, (s32)D_00481BA0, -1);
    btl_add_work_reserve_001E1630(*(s32 *)(b + 0x1858), *(s32 *)(b + 0x1890));
    ((s32 (*)(s32, s32, s32, s32))*(void **)(((u8 *)mscd_get_env_00172340()) + 0))(0x1B, *(s32 *)(b + 0x1858), 0, 0);
    ((s32 (*)(s32))*(void **)(((u8 *)mscd_get_env_00172340()) + 8))(0);
    *(s32 *)(b + 0x1894) = ((s32 (*)(s32))*(void **)(((u8 *)mscd_get_env_00172340()) + 0x14))(0x1D);
    mem_set_next_alignment_00125AA8(0x40);
    *(s32 *)(b + 0x185C) = mem_alloc_named_00126F68(*(s32 *)(b + 0x1894), 4, (s32)D_00481BB0, -1);
    btl_add_work_reserve_001E1630(*(s32 *)(b + 0x185C), *(s32 *)(b + 0x1894));
    ((s32 (*)(s32, s32, s32, s32))*(void **)(((u8 *)mscd_get_env_00172340()) + 0))(0x1D, *(s32 *)(b + 0x185C), 0, 0);
    ((s32 (*)(s32))*(void **)(((u8 *)mscd_get_env_00172340()) + 8))(0);
    n = ((s32 (*)(s32))*(void **)(((u8 *)mscd_get_env_00172340()) + 0x14))(0x1E);
    mem_set_next_alignment_00125AA8(0x40);
    q = mem_alloc_named_00126F68(n, 4, (s32)D_00481BB8, -1);
    btl_add_work_reserve_001E1630(q, n);
    ((s32 (*)(s32, s32, s32, s32))*(void **)(((u8 *)mscd_get_env_00172340()) + 0))(0x1E, q, 0, 0);
    ((s32 (*)(s32))*(void **)(((u8 *)mscd_get_env_00172340()) + 8))(0);
    *(S_001BD1D0 *)(b + 0x15E4) = *(S_001BD1D0 *)((s32 (*)(s32, s32, s32))tbl_get_entry_by_id_001CA568)(0, q, 0);
    mem_free_00127188(q, 4);
    for (i = 0; btl_load_table_step_001BF248(i); i++) ((s32 (*)(s32))*(void **)(((u8 *)mscd_get_env_00172340()) + 8))(0);
    for (i = 0; btl_load_table_extra_step_001BF6F8(i); i++) ((s32 (*)(s32))*(void **)(((u8 *)mscd_get_env_00172340()) + 8))(0);
    btl_load_important_text_001DFDF8();
    c = D_0036A8D0;
    ((s32 (*)(s32))*(void **)(((u8 *)mscd_get_env_00172340()) + 8))(0);
    btl_load_treasure_data_001DF980();
    ((s32 (*)(s32))*(void **)(((u8 *)mscd_get_env_00172340()) + 8))(0);
    c[0x54] = 0xFF;
    *(f32 *)(c + 0x1048) = -16.0f;
    btl_scene_table_setup_001C3550();
    btl_load_scene_001BDDD8(-1, 0, 0, 1);
    ((s32 (*)(s32))*(void **)(((u8 *)mscd_get_env_00172340()) + 8))(0);
    btl_scene_parse_header_001BFEE8();
    btl_load_commit_header_001BF740();
    btl_encounter_init_001BDA18(0);
    if (D_00518860) { btl_encounter_request_001BE890(D_00518860, 0, 0);
    if (tk_sys_get_debug_enable_flag_0031C620()) func_205ADE8(*(s16 *)(c + 0x18EE), *(s8 *)(c + 0x18F0), *(s8 *)(c + 0x18F1), (u32)D_00518860 >> 16, D_00518860 & 0xFFFF);
    c[0x11] = c[0x24];
    } else c[0x11] = 0;
    btl_reserve_work_mem_001E1668(0x80000);
    btl_alloc_plate_mem_001E1738();
    save_init_party_data_001CE8B8();
    if (tk_sys_get_debug_enable_flag_0031C620()) { save_copy_party_from_btl_001D0680(); func_2061638(); }
    { u8 *g2 = D_0036A8D0; if (*(s8 *)(g2 + 0x39)) {
    save_give_all_items_2000_001CF040();
    save_give_all_items_9000_001CF100();
    save_give_all_abilities_3000_001CEF58();
    save_give_all_abilities_8000_001CEFC8();
    save_reset_players_001CEE88();
    save_set_gil_max_001CF2C8();
    save_recalc_all_players_001D0B18();
    } }
}

void btl_load_effect_data_wrapper_001BD788(void) {
    btl_load_effect_data_001D7710();
}

void btl_encounter_reset_counters_001BD790(s32 a) {
    if (a) { ((T8_0036A8D0 *)D_0036A8D0)->a1008 = 0;
    ((T8_0036A8D0 *)D_0036A8D0)->a1009 = 0;
    } ((T8_0036A8D0 *)D_0036A8D0)->a1024 = 1.0f;
    ((T8_0036A8D0 *)D_0036A8D0)->a1020 = 0;
    ((T8_0036A8D0 *)D_0036A8D0)->a101C = 0;
}

s32 return_zero_001BD7C0(void) {
    return 0;
}

s32 btl_get_value_158950_div1000_001BD7C8(void) {
    return ((s32 (*)(void))save_get_bec_00158950)() / 1000;
}

s32 btl_encounter_sum_weights_001BD7F8(s32 a, s32 b, s32 c, s32 d) {
    s32 m = 1 << c;
    s32 sum = 0;
    s32 h = btl_scene_table_find_area_001C3778(a);
    s32 i;
    s32 j;
    u8 *q;
    if (h >= 0) { q = (u8 *)btl_scene_table_get_area_data_001C35E0(h);
    for (i = 0; i < q[1]; i++) { u8 *r = btl_scene_table_get_group_001C3610(h, i);
    u8 *e = r + 4;
    for (j = 0; j < r[0]; j++, e += 4) { if (!d) e[3] = (e[3] & 0xF) | ((e[3] & 0xF) << 4);
    if (b == i && (e[0] & m)) sum += e[3] >> 4;
    } } } return sum;
}

u8 *btl_encounter_find_entry_001BD920(s32 a0, s32 a1, s32 a2, s32 a3) {
    u16 id = a0;
    s32 i;
    s32 h;
    u8 *t;
    s32 j;
    u8 *p;
    u8 *e;
    h = btl_scene_table_find_area_001C3778((u32)a0 >> 16);
    if (h < 0) return 0;
    t = (u8 *)btl_scene_table_get_area_data_001C35E0(h);
    for (i = 0;
    i < t[1];
    i++) { e = btl_scene_table_get_group_001C3610(h, i);
    p = e + 4;
    for (j = 0;
    j < e[0];
    j++, p += 4) { if (id == p[2]) { if (a1) *(s32 *)a1 = h;
    if (a2) *(s32 *)a2 = i;
    if (a3) *(s32 *)a3 = j;
    return p;
    } } } return 0;
}

void btl_encounter_init_001BDA18(s32 a) {
    u8 *d = D_0036A8D0;
    *(f32 *)(d + 0x1028) = 1.0f;
    *(f32 *)(d + 0x1030) = 2.0f;
    *(s32 *)(d + 0x102C) = 0;
    d[0x100D] = 0;
    eff_reset_module_state_00200520();
    btl_encounter_reset_counters_001BD790(1);
    btl_encounter_sum_weights_001BD7F8(a, 0, btl_get_value_158950_div1000_001BD7C8(), 0);
}

void stub_btl_001BDA88(void) {
}

void btl_encounter_reset_weights_001BDA90(s32 a) {
    btl_encounter_reset_counters_001BD790(0);
    btl_encounter_sum_weights_001BD7F8(a, 0, btl_get_value_158950_div1000_001BD7C8(), 0);
}

void btl_system_exit_001BDAD0(void) {
    u8 *g;
    btl_scene_cleanup_001BDBF0();
    btl_free_buffer_slot_001BDCE8(0);
    menu_free_text_slot_001DEF98(0);
    menu_free_text_slot_001DEF98(1);
    menu_free_text_slot_001DEF98(3);
    menu_free_text_slot_001DEF98(4);
    btl_free_treasure_data_001DFA28();
    btl_free_reserve_mem_001E1700();
    btl_free_plate_mem_001E1790();
    g = D_0036A8D0;
    if (*(s32 *)(g + 0x1878)) { mem_free_00127188(*(s32 *)(g + 0x1878), 4);
    *(s32 *)(g + 0x1878) = 0;
    } mem_free_00127188(*(s32 *)(g + 0xFF8), 4);
    mem_free_00127188(*(s32 *)(g + 0x1840), 4);
    mem_free_00127188(*(s32 *)(g + 0x1844), 4);
    mem_free_00127188(*(s32 *)(g + 0x1850), 4);
    mem_free_00127188(*(s32 *)(g + 0x1854), 4);
    mem_free_00127188(*(s32 *)(g + 0x1848), 4);
    mem_free_00127188(*(s32 *)(g + 0x184C), 4);
    mem_free_00127188(*(s32 *)(g + 0x1864), 4);
    mem_free_00127188(*(s32 *)(g + 0x1868), 4);
    mem_free_00127188(*(s32 *)(g + 0x186C), 4);
    mem_free_00127188(*(s32 *)(g + 0x1870), 4);
    mem_free_00127188(*(s32 *)(g + 0x1858), 4);
    mem_free_00127188(*(s32 *)(g + 0x185C), 4);
}

void btl_scene_cleanup_001BDBF0(void) {
    u8 *d = D_0036A8D0;
    if (!*(s8 *)(d + 0x10)) return;
    kz_cam_exit_00308988();
    btl_free_bufplate_mem_001E1848();
    btl_reset_special_job_party_001D0830();
    save_update_party_ability_flags_001D14B8();
    mapid_set_event_table_index_0012BE38(0);
    btl_free_buffer_18b0_001BDD38();
    btl_free_ply_win_mem_001CA690();
    btl_free_special_overlay_001DD888();
    btl_free_all_sounds_001E07C0();
    btl_free_foot_data_001C0D88();
    btl_free_battle_effects_001D7800();
    btl_reset_word_51b8f8_001D52B0();
    btlwin_term_00221140();
    btl_release_scene_models_001BED68();
    btl_free_buffer_slot_001BDCE8(1);
    btl_release_all_chrs_001C5760();
    btl_motion_tables_free_001C1870();
    btl_free_effect_buf_001D5D10();
    btl_chr_memory_free_001C50A8();
    menu_init_all_command_lists_00204148();
    effect_stop_bank_all_001675E8(2);
    effect_free_bank_handle_00167538(2, 0);
    btl_set_current_item_id_001D3728(0);
    d[0x18BA] = 0;
    d[0x10] = 0;
}

void btl_free_buffer_slot_001BDCE8(s32 i) {
    u8 *b = D_0036A8D0;
    s32 *p;
    b += 0xF9C;
    p = (s32 *)(i * 0x34 + b);
    if (*p) { mem_free_00127188(*p, 4);
    *p = 0;
    };
}

void btl_free_buffer_18b0_001BDD38(void) {
    u8 *p = D_0036A8D0;
    if (*(s32 *)(p + 0x18B0)) { mem_free_00127188(*(s32 *)(p + 0x18B0), 4);
    *(s32 *)(p + 0x18B0) = 0;
    };
}

void btl_call_2045C20_001BDD78(void) {
    if (tk_sys_get_debug_enable_flag_0031C620()) func_2045C20();
}

void btl_call_battle_draw_001BDDA0(void) {
    if (btl_is_active_001BE388() != 0) { btl_update_chr_screen_positions_001DD310();
    btl_draw_chr_countdown_numbers_001DD5A0();
    };
}

extern u8 D_00518840[];
extern u8 D_00481BC8[];
extern u8 D_00481BE8[];
extern u8 D_00481BF0[];
s32 btl_scene_table_get_file_index_001C3680(s32, s32 *, s32 *);
u8 *btl_load_get_entry_001BE340(s32);
void btl_load_update_001BF900(void);
s32 btl_map_kind_to_code_001BE3A8(s32, s32 *);
void btl_reset_voice_queue_001E0050(void);
void kz_cam_initialization_003088A0(void);
void btl_shift_result_exp_column_001DF588(void);
void btlwin_init_00220C20(void);
void cam_set_request_lock_001B6300(s32);
s32 btl_init_action_queue_001F6090(u8 *, s32);
s32 btl_init_command_queue_001F0A78(s32, u8 *, s32, s32, s32);
s32 queue_init_00205750(u8 *, s32 (*)(s32, u8 *), s32 (*)(s32, u8 *), void (*)(void));
s32 msg_abort_voiced_entry_00206270(s32 a, u8 *b);
void func_205ADE8(s32, s32, s32, s32, s32);

struct S_001BDDD8_name { u8 pad[0x18F2]; u8 name[10]; };

struct S_001BDDD8_list { u8 pad[6]; u8 d[8]; };

struct S_001BDDD8_tbl { u8 pad[4]; s32 e[1]; };

void btl_load_scene_001BDDD8(s32 a, s32 b, s32 c, s32 d) {
    u8 *s;
    u8 *g;
    s32 h;
    u8 *p;
    u8 *q;
    u8 *q2;
    s32 r;
    s32 i;
    s32 x;
    s32 e;
    if (tk_sys_get_debug_enable_flag_0031C620() && a == 0) { sprintf(D_00518840, (s32)D_00481BC8, D_0036C480);
    tk_snd_set_project_base_00317950((s32)D_00518840);
    }
    eff_stop_sync_002006D8();
    D_0036A8D0[0x11] = 0;
    h = btl_scene_table_get_file_index_001C3680(b, &c, &d);
    p = btl_load_get_entry_001BE340(h);
    if (p == 0) return;
    q = btl_scene_table_get_group_001C3610(b, c);
    *(u16 *)(D_0036A8D0 + 0x18EC) = q[1] + (q[2] << 8);
    if (a != 0) {
        r = *(s32 *)(D_0036A8D0 + 0xF9C);
        if (r == 0) {
            mem_set_next_alignment_00125AA8(0x40);
            r = mem_alloc_named_00126F68((s32)p, 4, (s32)D_00481BE8, -1);
            btl_add_work_reserve_001E1630(r, (s32)p);
        }
    } else {
        pad_get_controlled_chr_0011D300();
        screen_effect_set_frame_blend_00121D30(0);
        cam_views_reset_screen_blur_001BA690();
        cam_shake_clear_all_001BB918();
        screen_effect_start_simple_10_00121D10(0);
        sys_set_frame_step_setting_0011D490(1);
        pad_set_controlled_chr_0011D2D0(0);
        btl_scene_cleanup_001BDBF0();
        mem_set_next_alignment_00125AA8(0x40);
        r = mem_alloc_named_00126F68((s32)p, 4, (s32)D_00481BE8, -1);
    }
    s = D_0036A8D0 + 0xFC4;
    *(u8 **)(s + 8) = p;
    *(s32 *)(s + 0xC) = r;
    btl_load_counters_reset_001BF8D8();
    btl_reset_voice_queue_001E0050();
    btl_snd_clear_voices_001E24B8();
    btl_encounter_reset_counters_001BD790(0);
    btl_clear_sound_handles_001D65D8();
    cam_set_request_lock_001B6300((s8)D_0036A8D0[0x55]);
    btl_clear_remap_table_001D9A70();
    btl_clear_event_queue_001E3F90();
    kz_cam_initialization_003088A0();
    btl_init_action_queue_001F6090(D_0036A8D0 + 0x700, 0);
    btl_init_command_queue_001F0A78(0, D_0036A8D0 + 0x60, 0, 0, 0);
    queue_init_00205750(D_0036A8D0 + 0xE70, msg_step_voiced_entry_00206110, msg_step_voiced_entry_00206110, msg_abort_voiced_entry_00206270);
    btl_set_current_item_id_001D3728(0);
    btl_reset_byte_36bf4c_001E2A10();
    btl_take_value_1b38_001E2488();
    *(s32 *)(D_0036A8D0 + 0xF88) = *(s16 *)(D_0036A8D0 + config_get_byte_373efb_001CF638() * 2 + 0x1608);
    D_0036A8D0[0x1B70] = 1;
    D_0036A8D0[0x1B82] = 0xFF;
    D_0036A8D0[0x18F0] = c;
    *(s32 *)(D_0036A8D0 + 0x1B54) = -1;
    *(s8 *)(D_0036A8D0 + 0x1B83) = -1;
    *(s8 *)(D_0036A8D0 + 0x1B84) = -1;
    *(s8 *)(D_0036A8D0 + 0x1B85) = -1;
    *(s32 *)(D_0036A8D0 + 0x1C) = h;
    D_0036A8D0[0xF84] = 0;
    D_0036A8D0[0xF87] = 0;
    D_0036A8D0[0xF85] = 0;
    D_0036A8D0[0xF86] = 0;
    D_0036A8D0[0x1B6C] = 0;
    D_0036A8D0[0x18BA] = 0;
    *(s32 *)(D_0036A8D0 + 0x18B0) = 0;
    *(s32 *)(D_0036A8D0 + 0x18B4) = 0;
    D_0036A8D0[0x18BB] = 0;
    D_0036A8D0[0x1B71] = 0;
    D_0036A8D0[0x1B7D] = a;
    D_0036A8D0[0x1B80] = 0;
    D_0036A8D0[0x1B81] = 0;
    D_0036A8D0[0x1B7A] = 0;
    D_0036A8D0[0x1B7C] = 0;
    D_0036A8D0[0x12] = 0;
    D_0036A8D0[0x13] = 0;
    D_0036A8D0[0x1B90] = 0;
    D_0036A8D0[0x14] = 0;
    D_0036A8D0[0x1B7F] = 0;
    *(u16 *)(D_0036A8D0 + 0x18EE) = b;
    D_0036A8D0[0x18F1] = d;
    *(s32 *)(D_0036A8D0 + 0x1B2C) = 0xFF;
    D_0036A8D0[0x16] = 0;
    D_0036A8D0[0x17] = 0;
    D_0036A8D0[0x18] = 0;
    *(s32 *)(D_0036A8D0 + 0x1B18) = 0;
    *(s32 *)(D_0036A8D0 + 0x1B1C) = 0;
    *(s32 *)(D_0036A8D0 + 0x1B20) = 0;
    *(s32 *)(D_0036A8D0 + 0x1B24) = 0;
    *(s32 *)(D_0036A8D0 + 0x1B28) = 0;
    *(s32 *)(D_0036A8D0 + 0x1B3C) = 0;
    *(s32 *)(D_0036A8D0 + 0x1B40) = -1;
    *(s32 *)(D_0036A8D0 + 0x1B44) = 0;
    *(s32 *)(D_0036A8D0 + 0x1B48) = -1;
    *(s32 *)(D_0036A8D0 + 0x1B4C) = 0;
    D_0036A8D0[0x32] = 0;
    D_0036A8D0[0x4D] = 0;
    D_0036A8D0[0x15D8] = 0;
    *(s32 *)(D_0036A8D0 + 0x15DC) = 0;
    *(s32 *)(D_0036A8D0 + 0x15E0) = 0;
    D_0036A8D0[0x1B7E] = 0;
    D_0036A8D0[0x1B86] = 0;
    D_0036A8D0[0x1B9D] = 0;
    D_0036A8D0[0x1B9E] = 0;
    if (tk_sys_get_language_0031C688() == 5) *(u16 *)(D_0036A8D0 + 0x1B5E) = 0x2C8; else *(u16 *)(D_0036A8D0 + 0x1B5E) = 0x29E;
    g = D_0036A8D0;
    *(u16 *)(g + 0x1B60) = 0xFFFF;
    D_0036A8D0[0x1B69] = 0xFF;
    *(u16 *)(D_0036A8D0 + 0x1B62) = 0;
    D_0036A8D0[0x1B68] = 0;
    D_0036A8D0[0x1B6B] = config_get_bits14_15_001CF5B8();
    *(s32 *)(D_0036A8D0 + 0x1B34) = -1;
    D_0036A8D0[0x1B99] = 1;
    D_0036A8D0[0x1B74] = 0;
    D_0036A8D0[0x1B87] = 0;
    D_0036A8D0[0x1B88] = 0;
    D_0036A8D0[0x1B89] = 0;
    D_0036A8D0[0x1B8A] = 0;
    D_0036A8D0[0x1B8B] = 0;
    D_0036A8D0[0x1B8C] = 0;
    D_0036A8D0[0x1B8E] = 0;
    D_0036A8D0[0x1B93] = 0;
    D_0036A8D0[0x1B7B] = 0;
    *(s32 *)(D_0036A8D0 + 0x20) = 0;
    D_0036A8D0[0x1B91] = 0;
    *(s32 *)(D_0036A8D0 + 0x1B30) = 0;
    D_0036A8D0[0x1B6A] = 0;
    D_0036A8D0[0x1B92] = 0;
    D_0036A8D0[0x1B72] = 0;
    D_0036A8D0[0x1B9A] = 0;
    D_0036A8D0[0x183C] = 0;
    D_0036A8D0[0x183D] = 0;
    D_0036A8D0[0x183F] = 0;
    D_0036A8D0[0x1B94] = 0;
    D_0036A8D0[0x1B75] = 0;
    D_0036A8D0[0x1B76] = 0;
    D_0036A8D0[0x1B77] = 0;
    D_0036A8D0[0x1B78] = 0;
    D_0036A8D0[0x1B79] = 0;
    D_0036A8D0[0x1B95] = 0;
    D_0036A8D0[0x1B98] = 0;
    D_0036A8D0[0x1B9B] = 0;
    D_0036A8D0[0x1B9C] = 0;
    D_0036A8D0[0x1BA1] = 1;
    D_0036A8D0[0x1BA2] = 1;
    D_0036A8D0[0x1BA3] = 0;
    D_0036A8D0[0x1BA4] = 0;
    D_0036A8D0[0x1BA5] = 1;
    D_0036A8D0[0x1BA6] = 1;
    D_0036A8D0[0x1BA7] = 1;
    D_0036A8D0[0x1BA8] = 1;
    *(u8 **)(D_0036A8D0 + 0x1034) = btl_scene_table_get_area_001C3598(b);
    *(s32 *)(D_0036A8D0 + 0x1038) = btl_scene_table_get_area_data_001C35E0(b);
    *(u8 **)(D_0036A8D0 + 0x103C) = q;
    q2 = q + 4;
    *(u8 **)(D_0036A8D0 + 0x1040) = q2 + d * 4;
    if (a == 0 && tk_sys_get_debug_enable_flag_0031C620()) {
        func_205ADE8(b, c, d, *(s16 *)*(u8 **)(D_0036A8D0 + 0x1034), (*(u8 **)(D_0036A8D0 + 0x1040))[2]);
    }
    for (i = 0; i < 8; i++) ((struct S_001BDDD8_name *)D_0036A8D0)->name[i] = ((struct S_001BDDD8_list *)*(u8 **)(D_0036A8D0 + 0x1034))->d[i];
    ((struct S_001BDDD8_name *)D_0036A8D0)->name[i] = 0;
    sprintf(((struct S_001BDDD8_name *)D_0036A8D0)->name, (s32)D_00481BF0, ((struct S_001BDDD8_name *)D_0036A8D0)->name, (*(u8 **)(D_0036A8D0 + 0x1040))[2]);
    if (a == 0) {
        D_0036A8D0[0x1B96] = sys_exchange_frame_time_mode_00100C38(0);
        btl_chr_memory_alloc_001C5028();
        btl_alloc_ply_win_mem_001CA648();
        btl_shift_result_exp_column_001DF588();
        btlwin_init_00220C20();
        btl_init_battle_effects_001D77D0();
        x = btl_map_kind_to_code_001BE3A8((s8)D_0036A8D0[0x1009], &e);
        if (x >= 0) ((void (*)(s32, s32))btl_start_global_effect_001D7DF0)(x, e);
        atel_map_load_init_00153EF0(*(s16 *)(D_0036A8D0 + 0x18EC));
        D_0036A8D0[0x10] = 4;
    } else {
        D_0036A8D0[0x10] = 5;
    }
    btl_load_update_001BF900();
    btl_load_queue_update_001C12A8();
}

u8 *btl_load_get_entry_001BE340(s32 a) {
    ((s32 (*)(s32))*(s32 *)((u8 *)mscd_get_env_00172340() + 0x10))(0xE);
    return ((u8 *(*)(s32))*(s32 *)((u8 *)mscd_get_env_00172340() + 0x14))(a);
}

s32 btl_is_active_001BE388(void) {
    return D_0036A8E0;
}

s32 btl_get_load_ready_flag_001BE398(void) {
    return D_0036C441;
}

s32 btl_map_kind_to_code_001BE3A8(s32 a, s32 *out) {
    s32 v = 0;
    s32 r = -1;
    switch (a) {
    case -1:
        break;
    case 1:
    case 2:
    case 3:
        r = 1;
        v = 0x42;
        break;
    case 0:
    default:
        r = 0;
        v = 0x31;
        break;
    }
    if (out) {
        *out = v;
    }
    return r;
}

/* register pins and empty asms only reproduce the original register choice and address reloads */
s32 btl_is_cmd_state_flag_001BE3F8(void) {
    register s32 r asm("$4") = 0;
    u8 *b = D_0036A8D0;
    s32 s = *(s8 *)&b[0x1009];
    switch (s) {
    case 1:
    case 2:
    case 3: {
        u8 x = b[0x10];
        if ((u32)(x - 0x17) < 3 || (s8)x == 1) r = 1;
        break;
    }
    case 0:
    default:
        { u8 *c; __asm__("" : "=r"(c) : "0"(D_0036A8D0)); { register s32 t __asm__("$3"); t = *(s8 *)&c[0x1B71]; r = t != 0; } }
        break;
    }
    __asm__("" : "+r"(r));
    return r;
}

s32 btl_get_36A91F_001BE468(void) {
    return D_0036A91F;
}

static inline s32 atLeast_1BE478(s32 lo, s32 v) {
    s32 k = 1;
    if (lo < v) {
        k = v;
    }
    return k;
}

s32 btl_encounter_check_random_001BE478(s32 a, s32 b, f32 t) {
    s32 mask[1];
    s32 id;
    u8 *g;
    u8 *z;
    u8 *h;
    u8 *w;
    u8 *e;
    s32 kind;
    s32 total;
    u8 *r;
    s32 n;

    id = btl_scene_table_find_area_001C3778(a);
    g = D_0036A8D0;
    kind = btl_get_value_158950_div1000_001BD7C8();
    total = btl_encounter_sum_weights_001BD7F8(a, b, kind, 2);
    mask[0] = 1 << kind;
    if ((s8)g[0x11] == 2) {
        return 0;
    }
    if (id < 0) {
        return 0;
    }
    if (dpcmp(fptodp(t), 0) == 0) {
        return 0;
    }
    if ((*(u64 *)(g + 0x1008) & 0xFF00FF000000) == 0) {
        return 0;
    }
    e = (u8 *)btl_scene_table_get_area_data_001C35E0(id);
    if (b < 0) {
        return 0;
    }
    if (b >= e[1]) {
        return 0;
    }
    r = btl_scene_table_get_group_001C3610(id, b);
    if (r[3] == 0) {
        return 0;
    }
    if (total <= 0) {
        return 0;
    }
    t *= *(f32 *)(g + 0x1028);
    if (g[0x100C] != 0) {
        t = dptofp(dpmul(fptodp(t), 0x4024000000000000));
    }
    *(f32 *)(g + 0x101C) += t;
    *(f32 *)(g + 0x1020) += t;
    g[0x100A] = r[3];
    h = D_0036A8D0;
    n = dptoli(dpdiv(fptodp(*(f32 *)(g + 0x1020)), 0x4024000000000000));
    while (dpcmp(fptodp(*(f32 *)(h + 0x101C)), 0x4024000000000000) > 0) {
        u32 x = r[3];
        s32 q = x >> 3;

        if (q < n) {
            s32 v;
            s32 k;

            n -= q;
            v = (n << 9) / (s32)(x << 5);
            k = atLeast_1BE478(0, v);
            *(f32 *)(h + 0x1024) *= 1.0f - (f32)k * 0.001953125f;
            if ((rand_stream_next_001BCDA0(0) & 0x1FF) < k) {
                s32 i = 0;
                s32 rnd = rand_stream_next_001BCDA0(1) % total;
                s32 count = r[0];
                s32 sum = 0;
                u8 *p = r + 4;

                if (i < count) {
                    /* dead store: stops gcc propagating h = g into the outer loop */
                    g = 0;
                    z = D_0036C710;
                    for (; i < count; i++) {
                        if (p[0] & mask[0]) {
                            sum += p[3] >> 4;
                            if (rnd < sum) {
                                u8 *q2 = D_0036A8D0;

                                if (*(s8 *)(q2 + 0x27) != 0) {
                                    ((s32 (*)(s32))screen_effect_start_simple_11_00121D00)(3);
                                    (*(s32 *)(z + 0x77E4))++;
                                } else {
                                    q2[0x11] = 1;
                                }
                                w = D_0036A8D0;
                                *(s16 *)(w + 0x18EE) = id;
                                w[0x18F0] = b;
                                w[0x18F1] = i;
                                btl_encounter_reset_counters_001BD790(1);
                                return -1;
                            }
                        }
                        p += 4;
                    }
                }
            }
        }
        *(f32 *)(h + 0x101C) = dptofp(dpsub(fptodp(*(f32 *)(h + 0x101C)), 0x4024000000000000));
    }
    return 0;
}

void btl_field_regen_tick_001BE7B8(f32 dt) {
    s32 i;
    u8 *p;
    s32 v;
    u8 *d = D_0036A8D0;
    *(f32 *)(d + 0x102C) += dt;
    if (*(f32 *)(d + 0x1030) < *(f32 *)(d + 0x102C)) { *(s32 *)(d + 0x102C) = 0;
    for (i = 0; i < 0x17; i++) { if (!save_is_player_joined_001D0218(i)) continue;
    p = save_get_player_record_001D0A70(i);
    v = *(s32 *)(p + 0x4C);
    if (v & 1) continue;
    if ((v >> 1) & 1) continue;
    if ((*(u16 *)(p + 0x52) >> 11) & 1) save_add_player_hp_001D17C0(i, 1);
    if ((*(u16 *)(p + 0x52) >> 12) & 1) save_add_player_mp_001D1810(i, 1);
    } };
}

s32 btl_encounter_request_001BE890(s32 a, s32 b, s32 c) {
    s32 x;
    s32 y;
    s32 z;
    if (btl_is_active_001BE388() == 0) { if (btl_encounter_find_entry_001BD920(a, (s32)&x, (s32)&y, (s32)&z)) { D_0036A8D0[0x11] = 2;
    *(u16 *)(D_0036A8D0 + 0x18EE) = *(u16 *)&x;
    D_0036A8D0[0x18F0] = *(u8 *)&y;
    D_0036A8D0[0x18F1] = *(u8 *)&z;
    D_0036A8D0[0x1008] = b;
    D_0036A8D0[0x1009] = c;
    } } return -1;
}

s32 btl_encounter_take_state_001BE920(void) {
    s8 r = ((T4_0036A8D0 *)D_0036A8D0)->a11;
    if (((T4_0036A8D0 *)D_0036A8D0)->a24 == 0) ((T4_0036A8D0 *)D_0036A8D0)->a11 = 0;
    return r;
}

void btl_encounter_reset_weights_by_id_001BE940(s32 a) {
    if (btl_encounter_find_entry_001BD920(a, 0, 0, 0)) btl_encounter_sum_weights_001BD7F8(a >> 16, 0, btl_get_value_158950_div1000_001BD7C8(), 0);
}

s32 btl_encounter_get_entry_byte1_001BE9A0(s32 a) {
    s32 r = 0;
    u8 *p;
    if (a <= 0) a = btl_get_scene_id_001BEAF8();
    p = btl_encounter_find_entry_001BD920(a, 0, 0, 0);
    if (p) r = p[1];
    return r;
}

s32 btl_encounter_get_entry_weight_001BE9F0(s32 a) {
    u8 *r = btl_encounter_find_entry_001BD920(a, 0, 0, 0);
    if (r) return r[3] >> 4;
    return 0;
}

s32 btl_encounter_set_entry_weight_001BEA28(s32 a, s32 v) {
    s32 r = 0;
    u8 *p = btl_encounter_find_entry_001BD920(a, 0, 0, 0);
    if (p) { u8 x = p[3];
    r = x >> 4;
    if (v < 0) v = 0;
    else if (v >= 0x10) v = 0xF;
    p[3] = (x & 0xF) + (v << 4);
    } return r;
}

s32 btl_is_active_or_flag_001BEAA0(void) {
    if (btl_is_active_001BE388() || D_0036A8E1) return 1;
    return 0;
}

s32 btl_has_chr_memory_001BEAD8(void) {
    return btl_get_chr_memory_001C5098() != 0;
}

s32 btl_get_scene_id_001BEAF8(void) {
    u8 *g;
    s32 r;
    if (btl_is_active_001BE388()) { g = D_0036A8D0;
    r = (*(s16 *)(*(u8 **)(g + 0xFFC) + *(s16 *)(g + 0x18EE) * 0xE) << 16) | (*(u8 **)(g + 0x1040))[2];
    } else r = 0;
    return r;
}

void btl_set_flag_36A8F7_001BEB50(s32 arg0) {
    D_0036A8F7 = arg0 & 1;
}

u8 *btl_find_chr_by_model_id_001BEB60(s32 a, s32 b, s32 *c, s32 *d) {
    u8 *r = 0;
    s32 i;
    if ((u32)a != 0xFFFFFFFF && a >= 0 && a < 0x1F) { u8 *p = ((u8 *(*)(s32))btl_get_chr_001C5200)(a);
    s32 k = *(s32 *)(p + 4);
    if (*(s8 *)(p + 0x13) && *(s32 *)p == 0 && k == b) { r = p;
    if (c) *c = 1;
    if (d) *d = a;
    } } if (r) return r;
    for (i = 0; i < 0x1F; i++) { u8 *p = ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
    s32 k = *(s32 *)(p + 4);
    if (!*(s8 *)(p + 0x13)) continue;
    if (*(s32 *)p) continue;
    if (k != b) continue;
    r = p;
    if (c) *c = 2;
    if (d) *d = i;
    break;
    } return r;
}

void btl_update_map_actors_001BEC80(void) {
    s32 n = atel_get_actor_count_ctx0_00156688();
    s32 i;
    s32 t;
    s32 a;
    s32 f;
    s32 m;
    s32 h;
    s32 v[4];
    for (i = 0; i < n; i++) { t = atel_get_actor_kind_ctx0_00156AD8(i);
    a = atel_get_actor_data_id_ctx0_00156B28(i);
    f = atel_get_actor_model_ctx0_00156720(i);
    m = atel_get_actor_byte33_001565E8(i);
    h = ((s32 (*)(s32))atel_actor_get_40_00148578)(i);
    v[0] = 0;
    v[1] = 0xFF;
    if (t == 1 && f) { btl_find_chr_by_model_id_001BEB60(h, a, &v[0], &v[1]);
    m |= 0x33;
    } atel_set_actor_byte33_00156638(i, m & 0xFF);
    };
}

void btl_release_scene_models_001BED68(void) {
    s32 i;
    s32 n;
    u8 *p;
    s32 a;
    s32 b;
    s32 c;
    s32 f;
    s32 x;
    s32 v[2];
    for (i = 0; i < 0x1F; i++) btl_stop_all_status_effects_001D8218(i);
    for (i = 0; i < 0x9B; i++) { p = ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
    c = *(s32 *)p;
    if (!c) continue;
    if (*(s8 *)(p + 0x18)) continue;
    chr_exchange_shadow_radius_0011A238((u8 *)c, -1.0f);
    chr_tex_anim_set_slot_step_00121C20((u8 *)c, 1);
    chr_tex_select_stone_clut_00121720(c, 0);
    chr_tex_dispose_stone_00121768(c);
    chr_set_flag_19B_bit4_00118E30(c, 0);
    chr_set_flag_19B_bit1_00118D68(c, 0);
    } n = atel_get_actor_count_ctx0_00156688();
    for (i = 0; i < n; i++) { a = atel_get_actor_kind_ctx0_00156AD8(i);
    b = atel_get_actor_data_id_ctx0_00156B28(i);
    c = atel_get_actor_model_ctx0_00156720(i);
    f = atel_get_actor_byte33_001565E8(i);
    x = ((s32 (*)(s32))atel_actor_get_40_00148578)(i);
    ((s32 (*)(s32))atel_actor_get_a0_001485A8)(i);
    ((s32 (*)(s32))atel_actor_get_flag38_100_001485D8)(i);
    v[0] = 0;
    v[1] = 0xFF;
    if (a == 1 && c) { btl_find_chr_by_model_id_001BEB60(x, b, &v[0], &v[1]);
    f |= 4;
    } atel_set_actor_byte33_00156638(i, (u8)f);
    };
}

s32 return_one_001BEF08(void) {
    return 1;
}

static inline void cp_X(void *d, void *s) { __asm__ volatile ("lq $8, 0x0(%1)\n\tsq $8, 0x0(%0)" : : "r" (d), "r" (s) : "$8", "memory"); }
void btl_get_field_center_001BEF10(f32 *d) {
    u8 *p = D_0036A8D0;
    if (*(s8 *)(p + 0x1B9A)) {
        __asm__ volatile ("lq $8, 0x0(%1)\n\tsq $8, 0x0(%0)" : : "r" (d), "r" (p) : "$8", "memory");
        return;
    }
    map_get_vec_scaled_00184570((u128 *)d);
}

s32 btl_get_36C442_001BEF38(void) {
    return D_0036C442;
}

s32 btl_get_fe4_if_loaded_001BEF48(void) {
    u8 *p = D_0036A8D0;
    if (*(s8 *)(p + 0x10) != 0) return *(s32 *)(p + 0xFE4);
    return 0;
}

s32 btl_get_36B8D8_001BEF70(void) {
    return D_0036B8D8;
}

s32 btl_get_current_scene_id_001BEF80(void) {
    u8 *p = D_0036A8D0;
    s32 r = 0;
    if (*(s8 *)(p + 0x10)) { s16 *q = *(s16 **)(p + 0x1034);
    if (q) r = (*q << 16) + (*(u8 **)(p + 0x1040))[2];
    } return r;
}

s32 btl_archive_get_max_size_001BEFC0(s32 a, s32 b, s32 c) {
    s32 n = 0;
    s32 m;
    ((s32 (*)(s32))*(s32 *)((u8 *)mscd_get_env_00172340() + 0x10))(a);
    m = ((s32 (*)(s32))*(s32 *)((u8 *)mscd_get_env_00172340() + 0x14))(c);
    if (return_zero_001CF668()) { ((s32 (*)(s32))*(s32 *)((u8 *)mscd_get_env_00172340() + 0x10))(b);
    n = ((s32 (*)(s32))*(s32 *)((u8 *)mscd_get_env_00172340() + 0x14))(c);
    if (!config_get_bit15_001CF6E8()) ((s32 (*)(s32))*(s32 *)((u8 *)mscd_get_env_00172340() + 0x10))(a);
    } return n < m ? m : n;
}

typedef struct { u8 pad[8]; s32 (*f)(s32); } Obj_001BF098;

s32 btl_load_run_blocking_001BF098(void) {
    s32 r = 0;
    s32 i = 0;
    while (btl_load_step_001BF0F8(i)) {
        r = -1;
        ((Obj_001BF098 *)mscd_get_env_00172340())->f(0);
        i++;
    }
    return r;
}

s32 btl_load_step_001BF0F8(s32 a0) {
    s32 ret = 0;
    s32 v;
    if (return_zero_001CF668() != 0) {
    v = config_get_bit15_001CF6E8();
    if (v != D_00518864) {
    ret = -1;
    if (a0 == 0) {
        D_0051886C = 0;
        D_00518870 = 0;
    }
    switch (D_0051886C) {
    case 0:
        btl_load_scene_001BDDD8(-1, 0, 0, 1);
        D_0051886C = 1;
        break;
    case 1:
        btl_scene_parse_header_001BFEE8();
        btl_load_commit_header_001BF740();
        D_0051886C = 2;
        break;
    case 2:
        if (btl_load_table_step_001BF248(D_00518870)) {
            D_00518870++;
        } else {
            D_00518870 = 0;
            D_0051886C = 3;
        }
        break;
    case 3:
        if (btl_load_table_extra_step_001BF6F8(D_00518870)) {
            D_00518870++;
        } else {
            D_00518870 = 0;
            D_0051886C = 4;
        }
        break;
    case 4:
        btl_load_important_text_001DFDF8();
        D_0051886C = 5;
        break;
    default:
        D_00518864 = v;
        ret = 0;
        break;
    }
    }
    }
    return ret;
}

extern u8 D_00481C18[], D_00481C20[], D_00481C28[], D_00481C38[], D_00481C40[], D_00481C48[], D_00481C58[], D_00481C68[], D_00481C78[], D_00481C80[];
s32 btl_load_table_step_001BF248(s32 i) {
    s32 r = -1;
    s32 n;
    switch (i) {
    case 0: {
        u8 *b;
        s32 p;
        n = btl_archive_get_max_size_001BEFC0(0xD, 0xD, 0x2);
        b = D_0036A8D0;
        *(s32 *)(b + 0x187C) = n;
        if (!*(s32 *)(b + 0x1840)) {
            mem_set_next_alignment_00125AA8(0x40);
            p = mem_alloc_named_00126F68(*(s32 *)(b + 0x187C), 4, (s32)D_00481C18, -1);
            *(s32 *)(b + 0x1840) = p;
            btl_add_work_reserve_001E1630(p, *(s32 *)(b + 0x187C));
        }
        ((s32 (*)(s32, s32, s32, s32))*(void **)(u8 *)mscd_get_env_00172340())(0x2, *(s32 *)(b + 0x1840), 0, 0);
        break;
    }
    case 1: {
        u8 *b;
        s32 p;
        n = btl_archive_get_max_size_001BEFC0(0xD, 0xD, 0x8);
        b = D_0036A8D0;
        *(s32 *)(b + 0x1880) = n;
        if (!*(s32 *)(b + 0x1848)) {
            mem_set_next_alignment_00125AA8(0x40);
            p = mem_alloc_named_00126F68(*(s32 *)(b + 0x1880), 4, (s32)D_00481C20, -1);
            *(s32 *)(b + 0x1848) = p;
            btl_add_work_reserve_001E1630(p, *(s32 *)(b + 0x1880));
        }
        ((s32 (*)(s32, s32, s32, s32))*(void **)(u8 *)mscd_get_env_00172340())(0x8, *(s32 *)(b + 0x1848), 0, 0);
        break;
    }
    case 2: {
        u8 *b;
        s32 p;
        n = btl_archive_get_max_size_001BEFC0(0xD, 0xD, 0x9);
        b = D_0036A8D0;
        *(s32 *)(b + 0x1888) = n;
        if (!*(s32 *)(b + 0x1850)) {
            mem_set_next_alignment_00125AA8(0x40);
            p = mem_alloc_named_00126F68(*(s32 *)(b + 0x1888), 4, (s32)D_00481C28, -1);
            *(s32 *)(b + 0x1850) = p;
            btl_add_work_reserve_001E1630(p, *(s32 *)(b + 0x1888));
        }
        ((s32 (*)(s32, s32, s32, s32))*(void **)(u8 *)mscd_get_env_00172340())(0x9, *(s32 *)(b + 0x1850), 0, 0);
        break;
    }
    case 3: {
        u8 *b;
        s32 p;
        n = btl_archive_get_max_size_001BEFC0(0xD, 0xD, 0xA);
        b = D_0036A8D0;
        *(s32 *)(b + 0x188C) = n;
        if (!*(s32 *)(b + 0x1854)) {
            mem_set_next_alignment_00125AA8(0x40);
            p = mem_alloc_named_00126F68(*(s32 *)(b + 0x188C), 4, (s32)D_00481C38, -1);
            *(s32 *)(b + 0x1854) = p;
            btl_add_work_reserve_001E1630(p, *(s32 *)(b + 0x188C));
        }
        ((s32 (*)(s32, s32, s32, s32))*(void **)(u8 *)mscd_get_env_00172340())(0xA, *(s32 *)(b + 0x1854), 0, 0);
        break;
    }
    case 4: {
        u8 *b;
        s32 p;
        n = btl_archive_get_max_size_001BEFC0(0xD, 0xD, 0xD);
        b = D_0036A8D0;
        *(s32 *)(b + 0x1884) = n;
        if (!*(s32 *)(b + 0x184C)) {
            mem_set_next_alignment_00125AA8(0x40);
            p = mem_alloc_named_00126F68(*(s32 *)(b + 0x1884), 4, (s32)D_00481C40, -1);
            *(s32 *)(b + 0x184C) = p;
            btl_add_work_reserve_001E1630(p, *(s32 *)(b + 0x1884));
        }
        ((s32 (*)(s32, s32, s32, s32))*(void **)(u8 *)mscd_get_env_00172340())(0xD, *(s32 *)(b + 0x184C), 0, 0);
        break;
    }
    case 5: {
        u8 *b;
        s32 p;
        n = btl_archive_get_max_size_001BEFC0(0xD, 0xD, 0xE);
        b = D_0036A8D0;
        *(s32 *)(b + 0x18A0) = n;
        if (!*(s32 *)(b + 0x186C)) {
            mem_set_next_alignment_00125AA8(0x40);
            p = mem_alloc_named_00126F68(*(s32 *)(b + 0x18A0), 4, (s32)D_00481C48, -1);
            *(s32 *)(b + 0x186C) = p;
            btl_add_work_reserve_001E1630(p, *(s32 *)(b + 0x18A0));
        }
        ((s32 (*)(s32, s32, s32, s32))*(void **)(u8 *)mscd_get_env_00172340())(0xE, *(s32 *)(b + 0x186C), 0, 0);
        break;
    }
    case 6: {
        u8 *b;
        s32 p;
        n = btl_archive_get_max_size_001BEFC0(0xD, 0xD, 0xF);
        b = D_0036A8D0;
        *(s32 *)(b + 0x189C) = n;
        if (!*(s32 *)(b + 0x1870)) {
            mem_set_next_alignment_00125AA8(0x40);
            p = mem_alloc_named_00126F68(*(s32 *)(b + 0x189C), 4, (s32)D_00481C58, -1);
            *(s32 *)(b + 0x1870) = p;
            btl_add_work_reserve_001E1630(p, *(s32 *)(b + 0x189C));
        }
        ((s32 (*)(s32, s32, s32, s32))*(void **)(u8 *)mscd_get_env_00172340())(0xF, *(s32 *)(b + 0x1870), 0, 0);
        break;
    }
    case 7: {
        u8 *b;
        s32 p;
        n = btl_archive_get_max_size_001BEFC0(0xD, 0xD, 0x13);
        b = D_0036A8D0;
        if (!*(s32 *)(b + 0x1844)) {
            mem_set_next_alignment_00125AA8(0x40);
            p = mem_alloc_named_00126F68(n, 4, (s32)D_00481C68, -1);
            *(s32 *)(b + 0x1844) = p;
            btl_add_work_reserve_001E1630(p, n);
        }
        ((s32 (*)(s32, s32, s32, s32))*(void **)(u8 *)mscd_get_env_00172340())(0x13, *(s32 *)(b + 0x1844), 0, 0);
        break;
    }
    case 8: {
        u8 *b;
        s32 p;
        n = btl_archive_get_max_size_001BEFC0(0xD, 0xD, 0x14);
        b = D_0036A8D0;
        if (!*(s32 *)(b + 0x1864)) {
            mem_set_next_alignment_00125AA8(0x40);
            p = mem_alloc_named_00126F68(n, 4, (s32)D_00481C78, -1);
            *(s32 *)(b + 0x1864) = p;
            btl_add_work_reserve_001E1630(p, n);
        }
        ((s32 (*)(s32, s32, s32, s32))*(void **)(u8 *)mscd_get_env_00172340())(0x14, *(s32 *)(b + 0x1864), 0, 0);
        break;
    }
    case 9: {
        u8 *b;
        s32 p;
        n = btl_archive_get_max_size_001BEFC0(0xD, 0xD, 0x15);
        b = D_0036A8D0;
        if (!*(s32 *)(b + 0x1868)) {
            mem_set_next_alignment_00125AA8(0x40);
            p = mem_alloc_named_00126F68(n, 4, (s32)D_00481C80, -1);
            *(s32 *)(b + 0x1868) = p;
            btl_add_work_reserve_001E1630(p, n);
        }
        ((s32 (*)(s32, s32, s32, s32))*(void **)(u8 *)mscd_get_env_00172340())(0x15, *(s32 *)(b + 0x1868), 0, 0);
        break;
    }
    default:
        r = 0;
        break;
    }
    return r;
}

s32 btl_load_table_extra_step_001BF6F8(s32 i) {
    s32 r = 0;
    s32 v = D_0036A8C0[i];
    if (v >= 0) { r = -1;
    menu_load_text_001DEEC0(v, 1);
    } return r;
}

typedef struct { s32 x[13]; } Blk_001BF740;

void btl_load_commit_header_001BF740(void) {
    u8 *g = D_0036A8D0;
    *(Blk_001BF740 *)(g + 0xF90) = *(Blk_001BF740 *)(g + 0xFC4);
    g[0x10] = 0;
    *(s32 *)(g + 0xFD0) = 0;
}

s32 btl_set_flag_34_001BF7C0(s32 arg0) {
    u8 *p = D_0036A8D0;
    s8 old = *(s8 *)(p + 0x34);
    *(s8 *)(p + 0x34) = arg0 & 1;
    return old;
}

s32 btl_call_31C738_001BF7D8(void) {
    s32 r = tk_sys_get_flag_004761c9_0031C738();
    return r;
}

s32 btl_get_518868_001BF7F8(void) {
    return D_00518868;
}

s32 btl_set_518868_001BF808(s32 arg0, s32 arg1) {
    s32 old = D_00518868;
    D_00518868 = arg1;
    return old;
}

typedef struct { u8 pad[0x1840]; s32 a1840; } S_001BF818;

void btl_scan_message_strings_001BF818(void) {
    s8 *p;
    s32 i;
    s8 c;
    s32 n = btl_get_command_count_001CE640();

    for (i = 0; i < n; i++) {
        p += *(u16 *)tbl_get_entry_by_id_001CA568(i, ((S_001BF818 *)D_0036A8D0)->a1840, &p);
        do { c = *p; p++; } while (c);
    }
}

void stub_btl_001BF8B8(void) {
}

void stub_btl_001BF8C0(void) {
}

void stub_btl_001BF8C8(void) {
}

void stub_btl_001BF8D0(void) {
}

void btl_load_counters_reset_001BF8D8(void) {
    u8 *p = D_0036A8D0;
    p[0x183E] = 0;
    D_00518874 = 0;
    p[0x183D] = 0;
    D_00518878 = 0;
}

extern u8 D_0036B894[];
extern s32 D_0051887C;
extern s32 D_00518880;
extern s32 D_00518884;

void btl_load_update_001BF900(void) {
    u8 *s;
    s32 i;
    s32 j;
    u8 *q;
    u8 *p = D_0036A8D0;

    if (*(s8 *)(p + 0x4C) && *(s8 *)(p + 0x4D)) {
        p[0x4D]--;
        return;
    }
    s = D_0036B894;
    switch ((s8)(s[-0xFB4] - 4)) {
    case 0:
        if (task_is_list0_busy_00143030()) return;
        D_0036A8D0[0x10] = 5;
    case 1: {
        u8 *b = D_0036A8D0;
        s32 v = *(s32 *)(s + 0xC);
        b[0x10] = 6;
        btl_load_get_entry_001BE340(*(s32 *)(b + 0x1C));
        (*(s32 (**)(s32, s32, void *, s32))mscd_get_env_00172340())(*(s32 *)(b + 0x1C), v, btl_load_done_callback_001BFED8, 0);
        break;
    }
    case 3:
        FlushCache(0);
        if (btl_scene_parse_header_001BFEE8() == 10) goto ready;
    case 4: {
        u8 *b = D_0036A8D0;
        s32 v;
        s32 a;
        s32 f;
        b[0x10] = 9;
        b[0x1B7E] = 1;
        v = *(u16 *)(b + 0x18EC);
        a = v & 0x3FF;
        f = v & 0x400;
        if (f) map_load_both_dir1a_00182F80(a, 0);
        else map_load_both_dir13_00182F28(a, 0);
    }
    case 5:
        if (map_get_flags_001839D8() & 0x20) return;
        if (map_get_flags_001839D8() & 0x40) return;
        D_0036A8D0[0x10] = 10;
    case 6:
    ready: {
        u8 *b = D_0036A8D0;
        u8 *buf;
        u8 t;
        b[0x1B71] = 1;
        btl_update_party_angles_001C9098();
        buf = b + 0x18F2;
        btl_motion_bank_add_001C18F0(0, buf, *(s32 *)(b + 0xFA0));
        btl_motion_bank_add_001C18F0(0, buf, *(s32 *)(s + 0x10));
        btl_motion_bank_build_001C1940(0);
        t = b[0x54];
        if (t != 0xFF) b[0x1B80] = t;
        tk_dbg_set_params_2538e0_0031ADA0(2, 8, *(s8 *)(*(u8 **)(b + 0xFF4) + 1));
        if (*(s8 *)(*(u8 **)(b + 0xFF4) + 2) == 1) tk_dbg_reverb_on_0031AD90();
        else tk_dbg_reverb_off_0031AD98();
        kz_cam_reset_to_party_center_00308A48();
        kz_cam_next_00308E20(0);
    }
        {
            u8 *c = D_0036C710;
            if (*(u32 *)(c + 0x77E4) <= 0x0FFFFFFE) (*(u32 *)(c + 0x77E4))++;
        }
        btl_play_action_001C2B58(0, 0xFF, 0x18, 0xFFFF, 0, 1, 0, 0);
        {
            u8 *b = D_0036A8D0;
            b[0x4D] = 0x3C;
            if (*(s8 *)(b + 0x1B7E)) btl_reposition_enemy_models_001C11F0();
            b[0x10] = 0xB;
        }
    case 7:
        btl_mark_chr_appear_001C04A0(0, 3);
        btl_start_appearing_chrs_001C05A8(0, 3, 1);
        D_0036A8D0[0x10] = 0xC;
    case 8:
        if (btl_load_queue_get_count_001C1298()) return;
        btl_play_action_001C2B58(0, 0xFF, 0x3C, 0xFFFF, 0, 1, 0, 0);
        D_0036A8D0[0x4D] = 0x3C;
        btl_load_monster_data_001C00D8();
        break;
    case 10:
        D_0051887C = 0;
        D_00518880 = 0;
        D_00518884 = 0;
        for (i = 0; i < 0x10; i++) {
            j = i + 0xF;
            q = ((u8 *(*)(s32))btl_get_chr_001C5200)(j);
            btl_chr_set_show1_001C6C10(j, 0);
            if (*(u16 *)(q + 0xE) != 0xFFFF && *(s8 *)(q + 0x32)) {
                s32 w = *(s32 *)(q + 8);
                btl_load_queue_push_001C15C0(0, j, j, *(s32 *)(q + 4), 0, 0, 0);
                btl_load_queue_push_001C15C0(2, j, j, w, *(s8 *)(q + 0x31), 3, 0);
            }
        }
        D_0036A8D0[0x10] = 0xF;
    case 11:
        if (btl_load_queue_get_count_001C1298()) return;
        ((s32 (*)(s32, s32, s32, s32, s32, s32, s32, s32))btl_play_action_001C2B58)(0, 0xFF, 0x3D, 0xFFFF, 0, 1, 0, 0);
        D_0036A8D0[0x4D] = 0x3C;
        D_0036A8D0[0x10] = 0x10;
    case 12:
        btl_start_appearing_chrs_001C05A8(0, 3, 0);
        for (j = 0; j < 3; j++) {
            q = ((u8 *(*)(s32))btl_get_chr_001C5200)(j);
            if (*(s8 *)(q + 0x152C)) btl_load_queue_push_001C15C0(2, j, j, *(s32 *)(q + 8), *(s8 *)(q + 0x31), 2, 0);
        }
        D_0036A8D0[0x10] = 0x11;
    case 13:
        if (btl_load_queue_get_count_001C1298()) return;
        D_0036A8D0[0x10] = 0x12;
    case 14:
        D_0036A8D0[0x10] = 0x14;
        btl_load_foot_data_001C0C98(*(s8 *)(*(u8 **)(s + 0x30) + 3));
        break;
    case 17:
        D_0036A8D0[0x10] = 0x16;
        for (j = 0; j < 3; j++) {
            if (*(s8 *)(((u8 *(*)(s32))btl_get_chr_001C5200)(j) + 0x152C)) btl_load_chr_weapons_001C1690(j, save_get_player_job_001D1CD8(j), -1);
        }
    case 18:
        if (btl_load_queue_get_count_001C1298()) return;
        D_0036A8D0[0x10] = 0x17;
    case 19:
        btl_decide_battle_opening_001FABC8();
        D_0036A8D0[0x10] = 0x18;
    case 20:
        if (btl_is_voice_queue_busy_001E00A8()) return;
        btl_play_and_load_motion_001C3100(6, 1, 0, 0);
        D_0036A8D0[0x10] = 0x19;
    case 21: {
        u8 *b;
        if (btl_find_chr_flag_b4e_001C10D8()) return;
        b = D_0036A8D0;
        if (*(s8 *)(b + 0x1B7A)) return;
        btl_normalize_initial_wait_001F7530();
        ((s32 (*)(void))chr_debug_check_battle_chr_count_0010ED48)();
        b[0x10] = 1;
        b[0x18BA] = 1;
        btl_play_and_load_motion_001C3100(5, 1, 0, 0);
        btl_play_action_001C2B58(0, 0xFF, 0x3E, 0xFFFF, 0, 1, 0, 0);
        break;
    }
    }
}

void btl_load_done_callback_001BFED8(void) {
    D_0036A8E0 = 7;
}

s32 btl_scene_parse_header_001BFEE8(void) {
    u8 *s;
    s8 f;
    u8 *h;
    s32 v;
    s32 w;
    s32 r;
    s32 t;
    s32 x;
    u8 *p;
    u8 *b;
    u8 *b0;
    b0 = D_0036A8D0;
    s = b0 + 0xFC4;
    f = b0[0x1B7D];
    h = *(u8 **)(s + 0xC);
    *(u8 **)(s + 0x10) = h + *(s32 *)(h + 4);
    *(u8 **)(s + 0x18) = h + *(s32 *)(h + 8);
    *(u8 **)(s + 0x30) = h + *(s32 *)(h + 0x18);
    v = *(s32 *)(h + 0x1C);
    if (v) *(u8 **)(s + 0x14) = h + v;
    else *(u8 **)(s + 0x14) = 0;
    v = *(s32 *)(h + 0xC);
    if (v) { p = h + v; s[4] = *p; p += 4; *(u8 **)(s + 0x24) = p; }
    else { s[4] = 0; *(u8 **)(s + 0x24) = 0; }
    v = *(s32 *)(h + 0x10);
    if (v) { p = h + v; s[5] = *p; p += 4; *(u8 **)(s + 0x28) = p; }
    else { s[5] = 0; *(u8 **)(s + 0x28) = 0; }
    v = *(s32 *)(h + 0x14);
    if (v) { p = h + v; s[6] = *p; p += 4; *(u8 **)(s + 0x2C) = p; }
    else { s[6] = 0; *(u8 **)(s + 0x2C) = 0; }
    x = *(s32 *)(h + 0x20);
    *(u8 **)(s + 0x1C) = 0;
    *(u8 **)(s + 0x20) = 0;
    w = *(s32 *)(h + 0x24);
    if (x) {
        *(u8 **)(s + 0x1C) = h + x;
        if (w && f == 0) {
            *(u8 **)(s + 0x20) = h + w;
            meswin_register_resource_file_002192A0(h + w);
        }
    }
    *(s32 *)s = **(u8 **)(s + 0x18);
    if (f == 0) {
        if (tk_sys_get_debug_enable_flag_0031C620()) func_20566A8();
    }
    r = 0;
    if (f == 0) {
        b = D_0036A8D0;
        btl_alloc_bufplate_mem_001E17E8(0x25800);
        btl_clear_request_block_001F76F0();
        btl_reset_player_lists_001CE440();
        save_recalc_all_players_001D0B18();
        btl_init_chr_works_001CAE78();
        t = btl_pick_formation_pattern_001C3B00();
        b[0x1B81] = t;
        btl_place_party_and_enemies_001C3C58((s8)t);
        btl_update_map_actors_001BEC80();
        atel_map_teardown_00154110(*(s16 *)(b + 0x18EC));
        pad_set_controlled_chr_0011D2D0(0);
        mapid_set_event_table_index_0012BE38(1);
        r = atel_get_map_no_00147780() != *(s16 *)(b + 0x18EC) ? 8 : 10;
    }
    D_0036A8D0[0x10] = r;
    return r;
}

extern u8 D_00481D18[];
void btl_monster_data_loaded_cb_001C02E8(u8 *);

typedef struct {
    u8 pad0[0xC];
    s32 index;
    u8 pad10[0x10];
} Func001C00D8Arg;

s32 btl_load_monster_data_001C00D8(void) {
    Func001C00D8Arg arg;
    u8 *p;
    s32 i;
    s32 n;
    s32 h;
    s32 m;

    D_0036A8D0[0x10] = 0xD;
    for (i = *(s8 *)(D_0036A8D0 + 0x183E); i < 0x1F; i++) {
        p = ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
        if (((s32 (*)(s32))btl_chr_get_model_class_001C51D8)(i) != 1) continue;
        (*(s32 (**)(s32))((u8 *)mscd_get_env_00172340() + 0x10))(0x10);
        n = ((s32 (*)(s32))btl_setup_chr_model_id_001CA7D0)(i);
        h = (*(s32 (**)(s32))((u8 *)mscd_get_env_00172340() + 0x14))(n);
        if (h == 0) continue;
        m = btl_find_shared_monster_data_001C0258(i);
        if (m == 0) {
            mem_set_next_alignment_00125AA8(0x40);
            m = mem_alloc_named_00126F68(h, 4, (s32)D_00481D18, -1);
            *(s32 *)(p + 0x74) = m;
            D_0036A8D0[0x183E] = i + 1;
            arg.index = i;
            (*(s32 (**)(s32, s32, void *, void *))mscd_get_env_00172340())(n, m, btl_monster_data_loaded_cb_001C02E8, &arg);
            return 1;
        }
        *(s32 *)(p + 0x74) = m;
        btl_relocate_monster_data_001C0308(i, 1);
    }
    btl_register_monster_act_data_001C03F0();
    D_0036A8D0[0x10] = 0xE;
    return 0;
}

s32 btl_find_shared_monster_data_001C0258(s32 n) {
    u8 *p, *q;
    s32 i;
    s32 r = 0;
    s32 t;
    p = ((u8 *(*)(s32))btl_get_chr_001C5200)(n);
    for (i = 0xF;
    i < n;
    i++) { q = ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
    if (*(u16 *)(q + 0xE) != *(u16 *)(p + 0xE)) continue;
    t = *(s32 *)(q + 0x74);
    if (t == 0) continue;
    p[0x15] = i;
    r = t;
    p[0x14] = 0;
    break;
    } return r;
}

void btl_monster_data_loaded_cb_001C02E8(u8 *arg0) {
    btl_relocate_monster_data_001C0308(*(s32 *)(arg0 + 0xC), 1);
    btl_load_monster_data_001C00D8();
}

void btl_relocate_monster_data_001C0308(s32 a, s32 b) {
    u8 *p = ((u8 *(*)(s32))btl_get_chr_001C5200)(a);
    u8 *d = *(u8 **)(p + 0x74);
    s32 v;
    if (d == 0) return;
    *(u8 **)(p + 0x484) = d + *(s32 *)(d + 4);
    *(u8 **)(p + 0x488) = d + *(s32 *)(d + 8);
    *(u8 **)(p + 0x1574) = d + *(s32 *)(d + 0x10);
    *(u8 **)(p + 0x1578) = d + *(s32 *)(d + 0x14);
    v = *(s32 *)d;
    if (*(s32 *)(d + 0x1C)) *(u8 **)(p + 0x1570) = d + *(s32 *)(d + 0x1C);
    if (*(s32 *)(d + 0xC)) *(u8 **)(p + 0x157C) = d + *(s32 *)(d + 0xC) + 4;
    else *(u8 **)(p + 0x157C) = 0;
    if (*(s8 *)(p + 0x14)) { s32 t = *(s32 *)(d + 0x18);
    if (v >= 7 && t) btl_load_voice_handles_001E0380((s32)p, d + t);
    } if (b) { p[0x481] = **(u8 **)(p + 0x488);
    p[0x480] = *(u8 *)&D_00518874;
    D_00518874++;
    };
}

void btl_register_monster_act_data_001C03F0(void) {
    u8 buf[0x10];
    s32 i;
    s32 n = 0;
    u8 *p;
    btl_refresh_active_party_001CB628();
    for (i = 0;
    i < 0x1F;
    i++) { p = ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
    if (*(s32 *)(p + 0x74)) { sprintf((s32)buf, D_00481D28, i);
    n++;
    btl_motion_bank_add_001C18F0(1, buf, *(s32 *)(p + 0x484));
    } } if (n > 0) { D_0036C44F = 1;
    btl_motion_bank_build_001C1940(1);
    } btl_assign_duplicate_variants_001C07C0();
}

typedef struct { u8 pad0[8]; u8 b8; u8 pad9[3]; } E_001C04A0;

s32 btl_mark_chr_appear_001C04A0(s32 start, s32 count) {
    s32 i;
    s32 n = 0;
    u8 *p;
    s32 a;
    s32 b;
    for (i = start; i < start + count; i++) {
        p = ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
        if (*(s8 *)(p + 0x152C) == 0) continue;
        ((E_001C04A0 *)&D_00379E80)[btl_get_chr_type_id_001CE4D8(i)].b8 = 1;
        a = *(s32 *)(p + 4);
        b = *(s32 *)(p + 8);
        if (btl_is_chr_normal_player_001CE4F8(i) == 0) continue;
        if (chr_data_cache_exist_00105810(a) != 0) continue;
        if (chr_motion_group_state_00107390(b, 3) != 0) continue;
        if (btl_chr_is_defeated_001C7948(i) != 0) continue;
        p[0x53] = 1;
        n++;
    }
    return n;
}

s32 btl_has_chr_with_model_001C06E0(s32, s32, s32);
s32 btl_has_chr_with_motion_001C0750(s32, s32, s32);

s32 btl_start_appearing_chrs_001C05A8(s32 start, s32 count, s32 type) {
    s32 i;
    u8 *p;
    for (i = start; i < start + count; i++) {
        p = ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
        if (*(s8 *)(p + 0x152C) && *(s8 *)(p + 0x53) == type) {
            s32 a = *(s32 *)(p + 4);
            s32 b = *(s32 *)(p + 8);
            *(s8 *)(p + 0x4D) = btl_has_chr_with_model_001C06E0(0xF, 0x10, a);
            *(s8 *)(p + 0x4E) = btl_has_chr_with_motion_001C0750(0xF, 0x10, b);
            btl_chr_set_show1_001C6C10(i, 0);
            if (*(s8 *)(p + 0xBE)) btl_load_queue_push_001C15C0(2, i, i, b, 3, 0, 0);
            btl_load_queue_push_001C15C0(0, i, i, a, 0, 1, 0);
            btl_request_chr_motion_001EED48(i, 1, 0, 0x100, 1, 1, 1);
        }
    }
    return 0;
}

s32 btl_has_chr_with_model_001C06E0(s32 start, s32 count, s32 v) {
    s32 found = 0;
    s32 i;
    for (i = start; i < start + count; i++) {
        if (v == *(s32 *)(((u8 *(*)(s32))btl_get_chr_001C5200)(i) + 4)) {
            found = 1;
            break;
        }
    }
    return found;
}
__asm__(".balign 8");

s32 btl_has_chr_with_motion_001C0750(s32 start, s32 count, s32 v) {
    s32 found = 0;
    s32 i;
    for (i = start; i < start + count; i++) {
        if (v == *(s32 *)(((u8 *(*)(s32))btl_get_chr_001C5200)(i) + 8)) {
            found = 1;
            break;
        }
    }
    return found;
}
__asm__(".balign 8");

void btl_assign_duplicate_variants_001C07C0(void) {
    u8 buf[16];
    s32 i, j, k, n, m, c, x;
    u8 *p;
    u8 *t;
    for (i = 0xF; i < 0x1F; i++) {
        t = ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
        if (*(s8 *)(t + 0x1530) == 0) continue;
        if (*(s8 *)(t + 0x13) == 0) continue;
        if (*(s8 *)(t + 0x14) == 0) continue;
        n = 1;
        for (j = i + 1; j < 0x1F; j++) {
            if (i == ((u8 *(*)(s32))btl_get_chr_001C5200)(j)[0x15]) n++;
        }
        if (n < 2) continue;
        for (k = 0; k < n; k++) {
            buf[k] = k * 8 + (rand_stream_next_001BCDA0(btl_get_random_stream_index_001FC0D8(i, 0)) & 3);
        }
        c = 0;
        for (j = i; j < 0x1F; j++) {
            p = ((u8 *(*)(s32))btl_get_chr_001C5200)(j);
            if (i == p[0x15]) {
                m = rand_stream_next_001BCDA0(btl_get_random_stream_index_001FC0D8(j, 0)) % n;
                n--;
                p[0xA6] = buf[m];
                for (x = m;
    x < n;
    x++) buf[x] = buf[x + 1];
                p[0x410] = c;
                c++;
            }
        }
    }
}

void btl_weapon_data_loaded_cb_001C0998(u8 *p) {
    s32 m = *(s32 *)(p + 0x10);
    btl_relocate_weapon_data_001C0BD8(*(s32 *)(p + 0xC));
    switch (m) { case 0: btl_load_party_weapons_001C0AF8();
    break;
    case 2: btl_load_queue_mark_ready_001C17D8();
    break;
    };
}

extern u8 D_00481D30[];

typedef struct {
    u8 x0[0xC];
    s32 chr;
    s32 mode;
} Req_001C09F0;

s32 btl_load_weapon_data_001C09F0(s32 chr, u8 *a, s32 kind, s32 mode) {
    Req_001C09F0 req;
    s32 id;
    if (*(s32 *)(a + 0x78) == 0 && chr < 3) {
        (*(s32 (**)(s32))((u8 *)mscd_get_env_00172340() + 0x10))(0x28);
        kind = btl_get_job_kind_001CE770(kind) - 1;
        if (kind >= 0) {
            id = chr * 0x1D + kind;
            kind = (*(s32 (**)(s32))((u8 *)mscd_get_env_00172340() + 0x14))(id);
            mem_set_next_alignment_00125AA8(0x40);
            kind = mem_alloc_named_00126F68(kind, 4, (s32)D_00481D30, chr);
            req.chr = chr;
            *(s32 *)(a + 0x78) = kind;
            req.mode = mode;
            (*(s32 (**)(s32, s32, void *, void *))mscd_get_env_00172340())(id, kind, btl_weapon_data_loaded_cb_001C0998, &req);
            return 0;
        }
    } else {
        btl_relocate_weapon_data_001C0BD8(chr);
    }
    return 1;
}

s32 btl_load_weapon_data_001C09F0(s32 chr, u8 *a, s32 kind, s32 mode);

s32 btl_load_party_weapons_001C0AF8(void) {
    s32 i;
    u8 *p;
    D_0036A8D0[0x10] = 0x13;
    for (i = (s8)D_0036A8D0[0x183D]; i < 3; i++) {
        p = ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
        if (i < 3 && *(s8 *)(p + 0x152C) && btl_is_chr_normal_player_001CE4F8(i)) {
            if (btl_load_weapon_data_001C09F0(i, p, save_get_player_job_001D1CD8(i), 0) == 0) {
                D_0036A8D0[0x183D] = i + 1;
                return -1;
            }
        }
    }
    D_0036A8D0[0x10] = 0x15;
    return 0;
}

void btl_relocate_weapon_data_001C0BD8(s32 chr) {
    u8 *p = ((u8 *(*)(s32))btl_get_chr_001C5200)(chr);
    s32 *d = *(s32 **)(p + 0x78);
    s32 n = d[0];
    s32 o;
    if (*(s8 *)(p + 0x14)) {
        if (*(s32 *)(p + 0x7C) == 0) {
            o = d[2];
            if (n < 3 || !o) {
                *(s32 *)(p + 0x7C) = 0;
            } else {
                *(u8 **)(p + 0x7C) = (u8 *)d + o;
                btl_attach_chr_weapon_effect_001D5E08((s32)d + o, chr);
            }
        }
        o = d[1];
        if (n >= 2 && o) btl_load_voice_handles_001E0380((s32)p, (u8 *)d + o);
    }
}

void btl_load_foot_data_001C0C98(s32 a) {
    s32 n;
    (*(s32 (**)(s32))((u8 *)mscd_get_env_00172340() + 0x10))(0x29);
    n = (*(s32 (**)(s32))((u8 *)mscd_get_env_00172340() + 0x14))(a);
    mem_set_next_alignment_00125AA8(0x40);
    D_00518878 = mem_alloc_named_00126F68(n, 4, (s32)D_00481D40, -1);
    (*(s32 (**)(s32, s32, void *, s32))mscd_get_env_00172340())(a, D_00518878, btl_foot_data_loaded_cb_001C0D38, 0);
}

void btl_foot_data_loaded_cb_001C0D38(void) {
    s32 *p = (s32 *)D_00518878;
    s32 o = p[1];
    if (p[0] >= 2 && o != 0) { btl_load_voice_handles_001E0380(0, (u8 *)p + o);
    } else { btl_free_foot_data_001C0D88();
    } btl_load_party_weapons_001C0AF8();
}

void btl_free_foot_data_001C0D88(void) {
    if (D_00518878) { mem_free_00127188(D_00518878, 4);
    D_00518878 = 0;
    };
}

void btl_chr_create_model_default_001C0DC0(s32 a) {
    btl_chr_create_model_001C5A88(a, *(s32 *)(((u8 *(*)(s32))btl_get_chr_001C5200)(a) + 4));
}

s32 btl_chr_step_back_30_001C4C38(s32);

void btl_chr_setup_model_001C0DF0(s32 chr, s32 kind) {
    u8 *p = ((u8 *(*)(s32))btl_get_chr_001C5200)(chr);
    s32 m;
    s32 r;
    s32 flag;
    u8 *q;
    s32 x;
    s32 h;
    p[0x4A] = 0;
    p[0xB1D] = 0;
    p[0x28] = 0;
    p[0x13E9] = 0;
    p[0x47] = 1;
    *(f32 *)(p + 0x58) = 1.0f;
    *(s32 *)(p + 0x64) = -1;
    ((void (*)(s32))btl_take_chr_pending_b1d_001D7098)(chr);
    x = *(s32 *)(p + 4);
    if (kind != 2) btl_chr_create_model_001C5A88(chr, x);
    h = *(s32 *)p;
    if (chr < 3) ((void (*)(s32))ef_bind_effect2_on_00299378)(h);
    m = 2;
    r = 0;
    q = p + 0x560;
    if (kind == 5) goto do_c5;
    if (kind == 6) goto do_c6;
    flag = 1;
    if (!*(s8 *)(p + 0x53)) goto build;
    goto post;
do_c5:
    btl_chr_set_show1_001C6C10(chr, 0);
    btl_chr_warp_model_001C8238(chr, (s32 *)q);
    btl_chr_set_angle_001C8788(chr, *(f32 *)(q + 0x44));
    goto done;
do_c6:
    ((s32 (*)(s32, s32))btl_set_chr_bytes_7d9_7da_001F0A40)(chr, 0);
    *(u16 *)(p + 0x9E) = 0xFFFF;
    btl_chr_set_show1_001C6C10(chr, 0);
    btl_chr_warp_model_001C8238(chr, (s32 *)q);
    btl_chr_set_angle_001C8788(chr, *(f32 *)(q + 0x44));
    goto done;
build:
    if (btl_chr_is_defeated_001C7948(chr) || btl_chr_is_locked_001C7AC0(chr)) {
        m = 0x49;
        r = 2;
    } else if (btl_is_chr_special_type_001CE558(chr)) {
        flag = 0;
        btl_request_chr_motion_001EED48(chr, 0x4A, 0, 0x100, 1, 1, 1);
        m = 0x1C;
        r = 2;
    } else {
        btl_chr_step_back_30_001C4C38(chr);
        m = 0x44;
        r = 2;
        btl_set_chr_jump_params_001DA698(chr, 2, 0, 2, 0, 8, 0);
    }
post:
    if (flag) btl_chr_set_show1_001C6C10(chr, 1);
    btl_update_all_status_effects_001D7EE0(chr);
done:
    btl_update_unit_status_001FAE38(chr, -1);
    btl_chr_show_weapon_by_type_001C7450(chr);
    ((void (*)(s32, s32, s32, s32, s32, s32, s32))btl_request_chr_motion_001EED48)(chr, m, r, 0x100, 1, 1, 1);
}

s32 btl_chr_reset_model_001C0FF8(s32 a0) {
    s32 r = 0;
    u8 *p = ((u8 *(*)(s32))btl_get_chr_001C5200)(a0);
    s32 x = *(s32 *)(p + 4);
    s32 m;
    if (*(u16 *)(p + 0xE) != 0xFFFF && *(s8 *)(p + 0x32) != 0) { p[0x4A] = 0;
    p[0xB1D] = 0;
    ((void (*)(s32))btl_take_chr_pending_b1d_001D7098)(a0);
    btl_chr_create_model_001C5A88(a0, x);
    if (p[0xA7] & 2) { m = 0x1C;
    r = 2;
    } else { btl_chr_fade_motion_speed_001C70B0(a0, 8, *(s8 *)(p + 0x26), 0.0f, 1.0f);
    m = 2;
    } r = btl_request_chr_motion_001EED48(a0, m, r, 0x100, 1, 1, 1);
    btl_update_all_status_effects_001D7EE0(a0);
    } return r;
}

s32 btl_find_chr_flag_b4e_001C10D8(void) {
    s32 r = 0;
    s32 i = 0;
    s32 v = 0xD0;
    u8 *b = D_0036A8D0;
    while (i < 0x1F) { if (((u8 *(*)(s32))btl_get_chr_001C5200)(i)[0xB4E]) { b[0x1B9D] = i;
    r = 1;
    b[0x1B9E] = v;
    break;
    } i++;
    } return r;
}

s32 btl_find_party_flag_b4e_001C1158(void) {
    s32 v = 0xD0;
    s32 r = 0;
    u8 *b = D_0036A8D0;
    s32 i = 0;

    while (i < 9) {
        u8 *p = ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
        if (btl_is_chr_down_001F50E8(i, 0) == 0 && p[0xB4E] != 0) {
            b[0x1B9D] = i;
            r = 1;
            b[0x1B9E] = v;
            break;
        }
        i++;
    }
    return r;
}

s32 btl_reposition_enemy_models_001C11F0(void) {
    s32 cnt = 0;
    s32 i;
    u8 *p;
    s32 o;
    f32 v[4];
    for (i = 15;
    i < 31;
    i++) { p = ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
    o = *(s32 *)p;
    if (o) { btl_chr_get_target_pos_001C8998(i, (s32 *)v);
    cnt++;
    chr_set_flag_19B_bit0_00118CA0(o, 0);
    ((void (*)(s32, f32, f32, f32))chr_set_position_00116F48)(o, v[0], v[1], v[2]);
    if (!*(s8 *)(p + 0xA4)) btl_chr_set_show1_001C6C10(i, 0);
    } } return cnt;
}

s32 btl_load_queue_get_count_001C1298(void) {
    return D_0036C189;
}

typedef struct {
    u8 type;
    u8 chr;
    u8 chr2;
    u8 state;
    u8 kind;
    u8 x5;
    u8 x6;
    u8 x7;
    u8 x8[2];
    u16 xA;
} Ent_001C12A8;

s32 btl_load_weapon_data_001C09F0();
void btl_chr_setup_model_001C0DF0(s32, s32);
s32 btl_chr_setup_weapon_model_001C5E08(s32, s32);

void btl_load_queue_update_001C12A8(void) {
    Ent_001C12A8 *e;
    s32 run;
    s32 idx;
    s32 chr;
    u8 *a;
    u8 *c;
    if (!D_0036A8D0[0x18B9]) return;
    run = 1;
    do {
        idx = D_0036A8D0[0x18B8];
        e = &((Ent_001C12A8 *)(D_0036A8D0 + 0x1054))[idx];
        chr = e->chr;
        if (btl_get_chr_memory_001C5098()) {
            a = ((u8 *(*)(s32))btl_get_chr_001C5200)(chr);
            c = ((u8 *(*)(s32))btl_get_chr_001C5200)(e->chr2);
        } else {
            a = 0;
            c = 0;
        }
        switch (e->state) {
        case 0:
            switch (e->type) {
            case 0:
                if (a && *(s32 *)a) {
                    e->state = 2;
                } else {
                    chr_data_request_chr_read_0011FB80(e->xA);
                    e->state = 1;
                }
                break;
            case 1:
                break;
            case 2:
                if (a && !*(s8 *)(a + 0x14)) {
                    e->state = 2;
                } else if (e->xA) {
                    ((void (*)(s32, s32))chr_load_motion_group_thunk_00107358)(e->xA, e->x6);
                    e->state = 1;
                } else {
                    e->state = 2;
                }
                break;
            case 3:
                if (a && btl_load_weapon_data_001C09F0(chr, a, save_get_player_job_001D1CD8(chr), 2)) {
                    e->state = 2;
                } else {
                    run = 0;
                    e->state = 1;
                }
                break;
            case 4:
                if (meswin_start_portrait_load_00220440(chr)) e->state = 1;
                else e->state = 2;
                break;
            }
            break;
        case 1:
            switch (e->type) {
            case 0:
                if (!chr_data_check_read_sync_0011FD08(e->xA)) e->state = 2;
                else run = 0;
                break;
            case 2:
                if (!chr_motion_group_status_00107360(e->xA, e->x6)) e->state = 2;
                else run = 0;
                break;
            case 4:
                if (meswin_poll_portrait_load_002204C8()) {
            case 1:
            case 3:
                    run = 0;
                } else {
                    e->state = 2;
                }
                break;
            }
            break;
        case 2:
            switch (e->type) {
            case 2:
                if (e->xA) chr_mgrp_load_event_001073B8(e->xA, e->x6);
                break;
            case 0:
            case 1:
            case 3:
            case 4:
                break;
            }
            switch (e->kind) {
            case 0:
                break;
            case 1:
                ((void (*)(s32, s32))btl_chr_create_model_default_001C0DC0)(chr, e->x7);
                break;
            case 2:
            case 5:
            case 6:
            case 7:
                btl_chr_setup_model_001C0DF0(chr, e->kind);
                break;
            case 3:
                btl_chr_reset_model_001C0FF8(chr);
                break;
            case 4:
                if (c) btl_chr_setup_weapon_model_001C5E08(e->chr2, e->x5);
                break;
            }
            D_0036A8D0[0x18B8] = (idx + 1) % 32;
            if (!--D_0036A8D0[0x18B9]) run = 0;
            break;
        }
    } while (run);
    e->x7 = 0;
}

typedef struct {
    u8 x0;
    u8 x1;
    u8 x2;
    u8 x3;
    u8 x4;
    u8 x5;
    u8 x6;
    u8 x7;
    u8 pad8[2];
    s16 xA;
} Ent_001C15C0;

typedef struct {
    u8 pad0[0x1054];
    Ent_001C15C0 ent[32];
    u8 pad11D4[0x18B8 - 0x11D4];
    u8 head;
    u8 count;
} Queue_001C15C0;

void btl_load_queue_push_001C15C0(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) {
    Queue_001C15C0 *q = (Queue_001C15C0 *)D_0036A8D0;
    if (q->count < 32) {
        Ent_001C15C0 *tab = q->ent;
        Ent_001C15C0 *p = &tab[(q->head + q->count) % 32];
        p->x5 = g;
        p->x0 = a;
        p->x1 = b;
        p->x2 = c;
        p->xA = d;
        p->x6 = e;
        p->x7 = 1;
        p->x4 = f;
        p->x3 = 0;
        q->count++;
        btl_load_queue_update_001C12A8();
    }
}

s32 btl_is_id_in_list_001C1658(s32 arg0) {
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

void btl_load_chr_weapons_001C1690(s32 a, s32 b, s32 c) {
    s32 tmp;
    s32 i;
    ((void (*)(s32))btl_get_chr_001C5200)(a);
    for (i = 0; i < 4; i++) { s32 k;
    u8 *q;
    s32 r;
    if (!((c >> i) & 1)) continue;
    k = btl_get_chr_offset_pair_001D3CF8(a, b, i, &tmp);
    if (!k) continue;
    q = ((u8 *(*)(s32, s32))btl_get_chr_weapon_001C5270)(a, i);
    *(s32 *)(q + 4) = k;
    r = ((s32 (*)(s32, s32))btl_get_weapon_id_001C5298)(a, i);
    if (btl_is_id_in_list_001C1658(k)) { *(s32 *)(q + 8) = k;
    btl_load_queue_push_001C15C0(0, r, a, k, 0, 0, 0);
    btl_load_queue_push_001C15C0(2, r, a, k, *(s8 *)(q + 0x31), 4, i);
    } else { *(s32 *)(q + 8) = 0;
    btl_load_queue_push_001C15C0(0, r, a, k, 0, 4, i);
    } };
}

void btl_load_queue_mark_ready_001C17D8(void) {
    if (((TA_0036A8D0 *)D_0036A8D0)->on) ((T9_0036A8D0 *)D_0036A8D0)->a[((TA_0036A8D0 *)D_0036A8D0)->i * 12] = 2;
}

void btl_motion_tables_reset_001C1808(void) {
    s32 *q = (s32 *)D_00518888;
    s32 *e = (s32 *)(D_00518888 + 0x128);
    do { q[0] = 0;
    q[1] = 0;
    q[2] = 0;
    q[3] = 0;
    q[4] = 0;
    q += 0x25;
    } while ((s32)q < (s32)e);
    mem_clear_001D5968((s32)D_00518A48, 0x1000);
    mem_clear_001D5968((s32)D_00519A48, 0x800);
    btl_motion_request_clear_001C1DB8();
}

void btl_motion_tables_free_001C1870(void) {
    s32 i;
    u8 *b = D_00518888;
    u8 *p = b + 0xC;
    for (i = 1;
    i >= 0;
    i--) { if (*(s32 *)(p - 8)) mem_free_00127188(*(s32 *)(p - 8), 4);
    if (*(s32 *)p) mem_free_00127188(*(s32 *)p, 4);
    p += 0x94;
    } btl_motion_extra_bank_free_001C3518();
    atel_context_deactivate_thunk_0015A668(2);
    atel_context_deactivate_thunk_0015A668(3);
    btl_motion_tables_reset_001C1808();
}

s32 btl_motion_bank_add_001C18F0(s32 i, void *unused, s32 v) {
register s32 off asm("$4") = i * 0x94; u8 *b = D_00518888; register u8 *s asm("$5") = (u8 *)(off + (s32)b); register s32 n asm("$3") = *(s32 *)s; register s32 r asm("$8") = 0;
if (n < 16) { register s32 o asm("$2") = n * 4; register u8 *p asm("$4"); register u8 *q asm("$2"); r = 1; o += off; n++; p = (u8 *)((s32)b - -o); /* "- -o" only keeps the addu operand order */ *(s32 *)s = n; __asm__("" : "=r"(q) : "0"(p)); *(s32 *)(p + 0x14) = v; *(s32 *)(q + 0x54) = 0; }
return r;
}

extern u8 D_00481DD0[];
extern u8 D_00481DE0[];
extern u8 D_00481DF0[];
extern s32 atel_calc_work_size_00147AE0(u8 *);
void atel_battle_setup_0015A680(void **list, void **list2, s32 count, s32 arg3, s32 arg4, s32 arg5, s32 id, s32 arg7);

typedef struct {
    s32 n;
    u8 *x4;
    s32 x8;
    u8 *xC;
    s32 x10;
    void *ids[16];
    s32 arr[16];
} E1C1940;
extern E1C1940 E1C1940_tbl[] __asm__("D_00518888");

void btl_motion_bank_build_001C1940(s32 a) {
    s32 i;
    s32 mode;
    void (*cb)(void *);
    for (i = 0; i < E1C1940_tbl[a].n; i++) {
        E1C1940_tbl[a].x8 += ((s32 (*)(void *))atel_calc_work_size_00147AE0)(E1C1940_tbl[a].ids[i]);
        E1C1940_tbl[a].x10 += atel_calc_actors_data_size_00152118(E1C1940_tbl[a].ids[i]);
    }
    if (a != 2) {
        E1C1940_tbl[a].x4 = (u8 *)mem_alloc_named_00126F68(E1C1940_tbl[a].x8, 4, (s32)D_00481DD0, -1);
        E1C1940_tbl[a].xC = (u8 *)mem_alloc_named_00126F68(E1C1940_tbl[a].x10, 4, (s32)D_00481DE0, -1);
    } else {
        s32 p;
        s32 q;
        s32 m;
        s32 n;
        m = E1C1940_tbl[2].x10;
        n = E1C1940_tbl[2].x8;
        E1C1940_tbl[2].x4 = D_00519A48;
        p = (n + 15) / 16 * 16;
        q = (m + 15) / 16 * 16;
        E1C1940_tbl[2].xC = D_00519A48 + p;
        if (p + q > 0x800) hang_forever_001D5A50(D_00481DF0);
    }
    mode = 0;
    cb = 0;
    switch (a) {
    case 0:
        mode = 2;
        cb = btl_motion_cancel_all_sync_001C1BA0;
        break;
    case 1:
        mode = 3;
        cb = btl_motion_cancel_all_001C1C68;
        break;
    case 2:
        mode = 4;
        cb = btl_motion_cancel_all_b_001C1D10;
        break;
    }
    if (cb) atel_battle_setup_0015A680(E1C1940_tbl[a].ids, (void **)E1C1940_tbl[a].arr, E1C1940_tbl[a].n, (s32)D_00518A48, (s32)E1C1940_tbl[a].xC, (s32)E1C1940_tbl[a].x4, mode, (s32)cb);
}

void btl_motion_cancel_all_sync_001C1BA0(void *a) {
    s32 i;
    s32 n;
    btl_update_all_queue_7c0_001EE6D8();
    n = atel_get_actor_count_001480D0(a);
    for (i = 0;
    i < n;
    i++) atel_actor_start_next_request_00150038(i, -1);
    for (i = 0;
    i < n;
    i++) atel_actor_execute_0014F980(i, 0);
    btl_update_all_motion_queues_001EE720();
    btl_update_special_overlay_001DD8D0();
    for (i = 0;
    i < n;
    i++) atel_actor_start_next_request_00150038(i, -1);
}

void btl_motion_cancel_all_001C1C68(void *a) {
    s32 i;
    s32 n = atel_get_actor_count_001480D0(a);
    for (i = 0;
    i < n;
    i++) atel_actor_start_next_request_00150038(i, -1);
    for (i = 0;
    i < n;
    i++) atel_actor_execute_0014F980(i, 0);
    for (i = 0;
    i < n;
    i++) atel_actor_start_next_request_00150038(i, -1);
}

void btl_motion_cancel_all_b_001C1D10(void *a) {
    s32 i;
    s32 n = atel_get_actor_count_001480D0(a);
    for (i = 0;
    i < n;
    i++) atel_actor_start_next_request_00150038(i, -1);
    for (i = 0;
    i < n;
    i++) atel_actor_execute_0014F980(i, 0);
    for (i = 0;
    i < n;
    i++) atel_actor_start_next_request_00150038(i, -1);
}

void btl_motion_request_clear_001C1DB8(void) {
    D_0051A248 = 0;
}

typedef struct { s16 h0; s16 h2; s16 h4; s16 h6; } E_001C2078;
extern E_001C2078 D_0051A250[];

void btl_motion_request_push_001C1DC8(s32 a, s32 b, s32 c, s32 d) {
    if (c != 0xFF && D_0051A248 < 0x10) {
        s32 n = D_0051A248;
        D_0051A250[n].h0 = a;
        D_0051A250[n].h2 = b;
        D_0051A250[n].h4 = c;
        D_0051A250[n].h6 = d;
        D_0051A248 = n + 1;
    }
}

typedef struct { s16 h0; s16 off; } Ent_001C1E30;

/* The $3/$4 pins and the two empty asms only reproduce the original register choice and instruction order. */
u8 *btl_motion_table_get_entry_001C1E30(s32 a, s32 idx, s32 *out) {
    u8 *p = (u8 *)a;
    register s32 c asm("$3");
    register s32 k asm("$4");
    u8 *ids;
    u8 *q;
    s32 n;
    Ent_001C1E30 *e;
    s32 m;
    s32 cnt;
    u16 *t;

    if (p) {
        n = *out;
        ids = p + 2;
        q = ids + idx;
        cnt = p[1];
        c = *q;
        if (c != 0xFF && idx < cnt) {
            m = (cnt + 1) & ~1;
            __asm__("" : "+r"(m));
            k = c;
            __asm__("" : "+r"(k) : "r"(q));
            e = (Ent_001C1E30 *)(p + m + 2);
            e += k;
            t = (u16 *)(p + e->off);
            if (n < *t++) {
                if (t[n] == 0xFFFF) goto neg;
                *out = t[n];
                return (u8 *)e;
            }
neg:
            *out = -1;
            return (u8 *)e;
        }
    }
    return 0;
}

extern u8 *btl_motion_table_get_entry_001C1E30(s32, s32, s32 *);

typedef struct { s32 n; u8 pad[0x30]; } S_001C1EC8;
typedef struct { u8 pad[0xF90]; S_001C1EC8 n[2]; } A_001C1EC8;
typedef struct { u8 pad[0xFA8]; S_001C1EC8 x[2]; } B_001C1EC8;

u8 *btl_motion_find_entry_001C1EC8(s32 a, s32 b, s32 c, s32 *out) {
    u8 *ret = 0;
    s32 sum = 0;
    s32 v = 0;
    s32 i;
    u8 *p;
    switch (a) {
    case 2:
        if ((u32)b >= 2) return 0;
        ret = btl_motion_table_get_entry_001C1E30(((B_001C1EC8 *)D_0036A8D0)->x[b].n, c, &v);
        for (i = 0; i < b; i++) sum += ((A_001C1EC8 *)D_0036A8D0)->n[i].n;
        break;
    case 3:
        if (!D_0036C44F) return 0;
        p = ((u8 *(*)(s32))btl_get_chr_001C5200)(b);
        if (btl_is_chr_id_001C5188(b)) {
        if (!*(s32 *)(p + 0x74)) return 0;
        ret = btl_motion_table_get_entry_001C1E30(*(s32 *)(p + 0x488), c, &v);
        for (i = 0; i < b; i++) sum += *(s8 *)(((u8 *(*)(s32))btl_get_chr_001C5200)(i) + 0x481);
        } else return 0;
        break;
    case 4:
        if (b) return 0;
        if (!D_0051A2D0) return 0;
        sum = 0;
        ret = btl_motion_table_get_entry_001C1E30(D_0051A2D8, c, &v);
        break;
    }
    if (out) *out = sum;
    return ret;
}

typedef struct { s32 w0; s32 w4; s32 w8; s32 wC; s32 w10; s32 w14; s32 w18; s32 w1C; } R_001C2078;
typedef struct { s32 x; u8 pad[0x30]; } S_001C2078;
typedef struct { u8 pad[0xFA8]; S_001C2078 e[8]; } E36_001C2078;
extern u8 *btl_motion_table_get_entry_001C1E30(s32, s32, s32 *);

s32 btl_motion_start_requests_001C2078(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    R_001C2078 rec;
    s32 v;
    s32 w;
    s32 ret;
    s32 s;
    u8 flag;
    u8 *p;
    s32 h;
    s32 type;
    s = atel_select_context_00147AB8(a);
    type = 0;
    flag = 0;
    h = 0;
    p = btl_motion_find_entry_001C1EC8(a, b, c, &v);
    ret = -1;
    if (p) {
        u8 *q = 0;
        s32 i;
        for (i = 0; i < D_0051A248; i++) {
            w = D_0051A250[i].h6;
            switch (D_0051A250[i].h0) {
            case 2:
                h = D_0051A250[i].h2;
                q = btl_motion_table_get_entry_001C1E30(((E36_001C2078 *)D_0036A8D0)->e[h].x, D_0051A250[i].h4, &w);
                type = 0;
                break;
            case 3: {
                u8 *u;
                type = 1;
                u = ((u8 *(*)(s32))btl_get_chr_001C5200)(D_0051A250[i].h2);
                h = *(s8 *)(u + 0x480);
                q = btl_motion_table_get_entry_001C1E30(*(s32 *)(u + 0x488), D_0051A250[i].h4, &w);
                break;
            }
            case 4:
                q = btl_motion_table_get_entry_001C1E30(D_0051A2D8, D_0051A250[i].h4, &w);
                type = 2;
                h = 0;
                break;
            }
            if (q && w >= 0) break;
        }
        if (q && w >= 0) {
            s32 n = d & 3;
            if (e) {
                s32 x = atel_chr_get_ae_low_001530D0((void *)e);
                s32 y = atel_chr_get_id_001530C8((void *)e);
                if (a == x) flag = (*p + v) == y;
            }
            if (n == 2) n = flag ^ 1;
            ret = type;
            ((u8 *(*)(s32))atel_actor_get_c0_00151A58)(*p + v)[1] = 0;
            atel_actor_discard_requests_mode1_001503C0(*p + v, 0);
            atel_actor_end_request_if_level_nonzero_00150738(*p + v, 0, 0);
            rec.w0 = 0xFFFF;
            rec.w4 = *p + v;
            rec.wC = 7;
            rec.w10 = w;
            rec.w14 = D_0051A250[i].h0;
            rec.w18 = h;
            rec.w8 = 0;
            rec.w1C = *q;
            atel_request_post_0014FD28((s32 *)&rec);
            if (d & 4) btl_motion_stop_camera_bank_001C2AD0();
            if (n == 1) {
                atel_actor_start_next_request_00150038(*p + v, -1);
                atel_actor_execute_0014F980(*p + v, 0);
            }
        }
    }
    if (f) *(s32 *)f = flag;
    btl_motion_request_clear_001C1DB8();
    atel_set_context_00147AA8(s);
    return ret;
}

s32 btl_motion_load_wait_001C23A0(s32 a, s32 b, s32 c) {
    s32 s = atel_select_context_00147AB8(a);
    s32 r = -1;
    s32 v;
    u8 *p;
    s32 k;
    p = btl_motion_find_entry_001C1EC8(a, b, c, &v);
    if (p) { k = *p + v;
    do { atel_actor_execute_0014F980(k, 0);
    atel_actor_start_next_request_00150038(k, -1);
    } while (((s32 (*)(s32))atel_actor_get_level_0014FF50)(k) >= 7);
    r = 0;
    } atel_set_context_00147AA8(s);
    return r;
}

s32 btl_motion_is_ready_001C2458(s32 a, s32 b, s32 c) {
    s32 r = -1;
    s32 n;
    s32 h = atel_select_context_00147AB8(a);
    u8 *q = btl_motion_find_entry_001C1EC8(a, b, c, &n);
    if (q) { if (((u8 (*)(s32))atel_actor_get_level_0014FF50)(*q + n) == 7) r = 0;
    } atel_set_context_00147AA8(h);
    return r;
}

s32 btl_motion_get_actor_c0_001C24F0(s32 a, s32 b, s32 c) {
    s32 r = 0;
    s32 n;
    s32 h = atel_select_context_00147AB8(a);
    u8 *q = btl_motion_find_entry_001C1EC8(a, b, c, &n);
    if (q) r = ((s32 (*)(s32))atel_actor_get_c0_00151A58)(*q + n);
    atel_set_context_00147AA8(h);
    return r;
}

s32 btl_motion_set_value_byte_001C2580(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 buf[4];
    u8 *r = btl_motion_find_entry_001C1EC8(a0, a1, a2, buf);
    if (r) { *((u8 *(*)())atel_actor_get_c0_00151A58)(*r + buf[0]) = a3;
    return 1;
    } return 0;
}

s32 btl_motion_init_value_map_001C25D0(s32 a) {
    s32 s;
    s32 n;
    s32 i;
    s = atel_select_context_00147AB8(a);
    n = atel_get_actor_count_if_active_001480E0();
    for (i = 0; i < n; i++) *(u8 *)((s32 (*)(s32))atel_actor_get_c0_00151A58)(i) = 0xFF;
    switch (a) { case 2: ((void (*)(s32, s32, s32, s32, s32, f32))cam_set_external_matrices_001B97E0)(0, 0, 0, 0, 0, 0.0f);
    btl_motion_load_actor_effect_001C32D8(0, 2, 1, 0);
    btl_motion_load_actor_effect_001C32D8(0, 2, 0, 5);
    btl_motion_map_range_001C2738(2, 1, 0x35, 0x42);
    btl_motion_map_range_001C2738(2, 0, 0x16, 0x34);
    btl_motion_map_range_001C2738(2, 0, 0x46, 0x64);
    btl_motion_map_range_001C2738(2, 0, 0x65, 0x83);
    break;
    case 3: btl_motion_map_per_chr_001C27E8(3, 0x44);
    btl_motion_map_per_chr_001C27E8(3, 0x45);
    btl_motion_map_per_chr_001C27E8(3, 0x14);
    btl_motion_map_per_chr_001C27E8(3, 0x15);
    break;
    } atel_set_context_00147AA8(s);
    return n;
}

s32 btl_motion_map_range_001C2738(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 buf;
    s32 cnt = 0;
    s32 j = 0;
    u8 *p;
    for (;
    a2 <= a3;
    a2++, j++) { p = btl_motion_find_entry_001C1EC8(a0, a1, a2, &buf);
    if (p) { cnt++;
    *(u8 *)((s32 (*)(s32))atel_actor_get_c0_00151A58)(*p + buf) = j;
    } } return cnt;
}

s32 btl_motion_map_per_chr_001C27E8(s32 a, s32 b) {
    s32 n = 0;
    s32 i;
    s32 off;
    u8 *r;
    for (i = 0;
    i < 0x1F;
    i++) { r = btl_motion_find_entry_001C1EC8(a, i, b, &off);
    if (r) { n++;
    *((u8 *(*)(s32))atel_actor_get_c0_00151A58)(*r + off) = i;
    } } return n;
}

void btl_target_add_value_001C2878(u8 a, s32 b, f32 *out) {
    f32 v[3];
    switch (b) { case 1: case 10: case 11: atel_get_actor_position_001508E8(a, &v[0], &v[1], &v[2]);
    break;
    case 2: v[0] = ((f32 (*)(s32))atel_actor_get_angle_34_00148CC0)(a);
    break;
    case 7: v[0] = ((f32 (*)(s32))atel_actor_get_angle_34_00148CC0)(a) + 3.1415927f;
    break;
    case 3: case 12: v[0] = 18.0f;
    break;
    case 4: case 13: v[0] = 10.0f;
    break;
    case 5: case 6: case 8: case 9: break;
    } if (out != 0) { out[0] += v[0];
    out[1] += v[1];
    out[2] += v[2];
    };
}

s32 btl_target_average_001C2960(s32 id, s32 a1, u128 *out) {
    s32 ret = 0;
    s32 count = 0;
    s32 n = atel_get_remaining_actor_count_00153070();
    f32 acc[3];
    s32 i;
    acc[0] = 0.0f;
    acc[1] = 0.0f;
    acc[2] = 0.0f;
    switch (id) {
    case -5:
    case -21:
        for (i = 0; i < n; i++) {
            if (atel_actor_has_model_00148D88(i)) {
                ((void (*)(s32, s32, f32 *))btl_target_add_value_001C2878)(i, a1, acc);
                count++;
            }
        }
        break;
    case -2:
        id = atel_get_player_actor_00152FD8();
    default:
        if (id >= 0 && id < n) {
            ((void (*)(s32, s32, f32 *))btl_target_add_value_001C2878)(id, a1, acc);
            count = 1;
        }
        break;
    }
    if (count > 0 && out != 0) {
        f32 c = count;
        ((f32 *)out)[3] = 0.0f;
        ((f32 *)out)[0] = acc[0] / c;
        ((f32 *)out)[1] = acc[1] / c;
        ((f32 *)out)[2] = acc[2] / c;
        ret = 1;
    }
    return ret;
}

void btl_motion_stop_camera_bank_001C2AD0(void) {
    s32 s;
    screen_effect_set_frame_blend_00121D30(0);
    s = atel_select_context_00147AB8(2);
    btl_motion_set_camera_suspend_001C3328(2, 1, 0, 0);
    btl_motion_set_camera_suspend_001C3328(2, 0, 5, 0);
    btl_motion_set_camera_suspend_001C3328(2, 0, 6, 0);
    btl_motion_set_camera_suspend_001C3328(2, 0, 7, 0);
    atel_set_context_00147AA8(s);
}

s32 btl_play_action_001C2B58(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 *h) {
    u8 *p = D_0036A8D0;
    if (*(s8 *)(p + 0x32) != 0 || (g == 0 && (*(s8 *)(p + 0x14) == 2 || *(s8 *)(p + 0x1B7B) != 0))) return -1;
    if (e != 0) btl_restore_hidden_chrs_001C6F88();
    btl_motion_request_clear_001C1DB8();
    if (c != 0xFFFF) btl_motion_request_push_001C1DC8(2, 1, a + 5, c);
    if (d != 0xFFFF) btl_motion_request_push_001C1DC8(2, 1, a + 5, d);
    if (b != 0xFF && btl_is_enemy_id_001CDB20(b) != 0) {
        if (c != 0xFFFF) btl_motion_request_push_001C1DC8(3, b, a + 5, c);
        if (d != 0xFFFF) btl_motion_request_push_001C1DC8(3, b, a + 5, d);
    }
    if (c != 0xFFFF) btl_motion_request_push_001C1DC8(2, 0, a + 5, c);
    if (d != 0xFFFF) btl_motion_request_push_001C1DC8(2, 0, a + 5, d);
    return btl_motion_start_requests_001C2078(2, 0, a + 5, f | 4, g, (s32)h);
}

s32 btl_play_command_action_001C2CF8(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i) {
    u8 *p = D_0036A8D0;
    s32 n;
    s32 lo;
    s32 r;
    if (*(s8 *)(p + 0x32) != 0) return -1;
    if (h == 0 && (*(s8 *)(p + 0x14) == 2 || *(s8 *)(p + 0x1B7B) != 0)) return -1;
    lo = c & 0xFFF;
    if (f != 0) {
        btl_restore_hidden_chrs_001C6F88();
    }
    n = 0xFF;
    switch (c >> 12) {
    case 2:
        n = 0xB;
        break;
    case 3:
        n = 8;
        break;
    case 4:
        n = 0xE;
        break;
    }
    btl_motion_request_clear_001C1DB8();
    if (n != 0xFF) btl_motion_request_push_001C1DC8(2, 1, n + a, lo);
    if (d != 0xFFFF) btl_motion_request_push_001C1DC8(2, 1, a + 5, d);
    if (e != 0xFFFF) btl_motion_request_push_001C1DC8(2, 1, a + 5, e);
    if (b != 0xFF && btl_is_enemy_id_001CDB20(b) != 0) {
        if (n != 0xFF) btl_motion_request_push_001C1DC8(3, b, n + a, lo);
        if (d != 0xFFFF) btl_motion_request_push_001C1DC8(3, b, a + 5, d);
        if (e != 0xFFFF) btl_motion_request_push_001C1DC8(3, b, a + 5, e);
    }
    if (d != 0xFFFF) btl_motion_request_push_001C1DC8(4, 0, a + 5, d);
    if (e != 0xFFFF) btl_motion_request_push_001C1DC8(4, 0, a + 5, e);
    if (n != 0xFF) btl_motion_request_push_001C1DC8(2, 0, n + a, lo);
    if (d != 0xFFFF) btl_motion_request_push_001C1DC8(2, 0, a + 5, d);
    if (e != 0xFFFF) btl_motion_request_push_001C1DC8(2, 0, a + 5, e);
    r = btl_motion_start_requests_001C2078(2, 0, a + 5, g | 4, h, i);
    return r;
}

s32 btl_play_command_action_for_001C2F58(s32 a, u8 *b, s32 c, s32 d) {
    s32 r = btl_play_command_action_001C2CF8(0, a, *(u16 *)(b + 0x628), c, d, 0, 1, 0, 0);
    return r;
}

s32 btl_scene_param_byte0_is_set_001C2FA0(void) {
    return *(s8 *)D_0036B8C4 != 0;
}

s32 btl_play_effect_motion_001C2FB8(u32 a, s32 b, s32 c, s32 d) {
    s32 r = -1;
    if (a < 8) { D_0036A8E5 = 0;
    btl_motion_request_clear_001C1DB8();
    btl_motion_request_push_001C1DC8(2, 1, 0, a);
    r = btl_motion_start_requests_001C2078(2, 1, 0, b, c, d);
    } else if (a - 8 < 0x10) { D_0036A8E5 = 1;
    if (btl_scene_param_byte0_is_set_001C2FA0()) { btl_motion_request_clear_001C1DB8();
    btl_motion_request_push_001C1DC8(2, 1, 1, a);
    btl_motion_request_push_001C1DC8(2, 0, 1, a);
    r = btl_motion_start_requests_001C2078(2, 0, 1, b, c, d);
    } else { btl_motion_request_clear_001C1DB8();
    btl_motion_request_push_001C1DC8(2, 1, 1, a);
    r = btl_motion_start_requests_001C2078(2, 1, 1, b, c, d);
    } } return r;
}

s32 btl_play_and_load_motion_001C3100(s32 a, s32 b, s32 c, s32 d) {
    s32 r;
    btl_motion_request_clear_001C1DB8();
    btl_motion_request_push_001C1DC8(2, 1, 3, a);
    if (btl_motion_start_requests_001C2078(2, 1, 3, b, c, d) >= 0) btl_motion_load_wait_001C23A0(2, 1, 3);
    if (btl_scene_param_byte0_is_set_001C2FA0()) { btl_motion_request_clear_001C1DB8();
    btl_motion_request_push_001C1DC8(2, 1, 4, a);
    btl_motion_request_push_001C1DC8(2, 0, 4, a);
    r = btl_motion_start_requests_001C2078(2, 0, 4, b, c, d);
    if (r >= 0) btl_motion_load_wait_001C23A0(2, 0, 4);
    } else { btl_motion_request_clear_001C1DB8();
    btl_motion_request_push_001C1DC8(2, 1, 4, a);
    r = btl_motion_start_requests_001C2078(2, 1, 4, b, c, d);
    if (r >= 0) btl_motion_load_wait_001C23A0(2, 1, 4);
    } return r;
}

void btl_motion_release_entry_001C3260(s32 a, s32 b, s32 c) {
    s32 h = atel_select_context_00147AB8(a);
    s32 n;
    u8 *q = btl_motion_find_entry_001C1EC8(a, b, c, &n);
    if (q) atel_actor_clear_arrays_00151600(*q + n);
    atel_set_context_00147AA8(h);
}

void btl_motion_load_actor_effect_001C32D8(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 buf[4];
    u8 *r = btl_motion_find_entry_001C1EC8(a1, a2, a3, buf);
    if (r) { atel_chr_load_effect_kind_001677D0((s32)atel_get_actor_00148118(*r + buf[0]), 2, 0);
    };
}

void btl_motion_set_camera_suspend_001C3328(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 buf[4];
    u8 *r = btl_motion_find_entry_001C1EC8(a0, a1, a2, buf);
    if (r) { s32 *q = (s32 *)ptr_add_3c_00147970((s32)atel_get_actor_00148118(*r + buf[0]));
    if (*q) cam_request_set_suspend_001B62B0(*q, a3);
    };
}

s32 btl_motion_stop_entry_001C3380(s32 a, s32 b, s32 c) {
    s32 buf[4];
    s32 ret = -1;
    s32 h = atel_select_context_00147AB8(a);
    u8 *p = btl_motion_find_entry_001C1EC8(a, b, c, buf);
    if (p) { ret = 0;
    atel_actor_discard_requests_mode1_001503C0(*p + buf[0], 0);
    atel_actor_end_request_if_level_nonzero_00150738(*p + buf[0], 0, 0);
    atel_actor_start_next_request_00150038(*p + buf[0], -1);
    } atel_set_context_00147AA8(h);
    return ret;
}

void btl_motion_release_entry_001C3260(s32, s32, s32);

s32 btl_motion_load_extra_bank_001C3440(s32 a) {
    u8 *p = (u8 *)a;
    u8 *q;
    u8 *r;
    if (p) {
        btl_motion_release_entry_001C3260(2, 0, 5);
        btl_motion_release_entry_001C3260(2, 0, 6);
        btl_motion_release_entry_001C3260(2, 0, 7);
        q = p + *(s32 *)(p + 4);
        r = p + *(s32 *)(p + 8);
        D_0051A2D4 = (s32)q;
        D_0051A2D8 = (s32)r;
        btl_motion_bank_add_001C18F0(2, 0, (s32)q);
        btl_motion_bank_build_001C1940(2);
        D_0051A2D0 = -1;
        return -1;
    }
    return 0;
}

typedef struct { u8 pad[0x128]; s32 a[5]; } S_001C34E0;
void btl_motion_extra_bank_clear_001C34E0(void) {
    S_001C34E0 *p;
    D_0051A2D0 = 0;
    D_0051A2D4 = 0;
    *(void **)&D_0051A2D8 = 0;
    p = (S_001C34E0 *)D_00518888;
    p->a[0] = 0;
    p->a[1] = 0;
    p->a[2] = 0;
    p->a[3] = 0;
    p->a[4] = 0;
}

void btl_motion_extra_bank_free_001C3518(void) {
    if (D_0051A2D0) { btl_motion_extra_bank_clear_001C34E0();
    atel_context_deactivate_thunk_0015A668(4);
    };
}

void btl_scene_table_setup_001C3550(void) {
    u8 *g = D_0036A8D0;
    u8 *p;
    p = *(u8 **)(g + 0xFF8);
    *(s16 *)(g + 0x1004) = (u32)(*(s32 *)(p + 8) - *(s32 *)(p + 4)) / 14;
    *(u8 **)(g + 0xFFC) = p + *(s32 *)(p + 4);
    *(u8 **)(g + 0x1000) = p + *(s32 *)(p + 8);
}

typedef struct { u8 b[0xE]; } E_1C3598;
typedef struct { u8 pad[0xFFC]; E_1C3598 *e; u8 p2[4]; s16 n; } W_1C3598;
u8 *btl_scene_table_get_area_001C3598(s32 i) {
    if (i < 0 || i >= ((W_1C3598 *)D_0036A8D0)->n) i = 0;
    return (u8 *)&((W_1C3598 *)D_0036A8D0)->e[i];
}
__asm__(".balign 8");

s32 btl_scene_table_get_area_data_001C35E0(s32 arg0) {
    s16 v = *(s16 *)(btl_scene_table_get_area_001C3598(arg0) + 2);
    return D_0036B8D0 + v;
}

u8 *btl_scene_table_get_group_001C3610(s32 a, s32 i) {
    u8 *p = ((u8 *(*)(s32))btl_scene_table_get_area_data_001C35E0)(a);
    s32 j;
    if (i < 0 || i >= p[1]) {
        i = 0;
    }
    p += 2;
    for (j = 0; j < i; j++) {
        { s32 n = p[0]; p += 4; p += n * 4; }
    }
    return p;
}

s32 btl_scene_table_get_file_index_001C3680(s32, s32 *, s32 *);

s32 btl_scene_table_get_file_index_001C3680(s32 a, s32 *b, s32 *c) {
    u8 *h;
    u8 *q;
    u8 *e;
    s32 i;
    s32 sum;
    h = btl_scene_table_get_area_001C3598(a);
    q = (u8 *)btl_scene_table_get_area_data_001C35E0(a);
    if (*b < 0 || *b >= q[1]) {
        *b = 0;
    }
    sum = 0;
    for (i = 0; i < *b; i++) {
        sum += *btl_scene_table_get_group_001C3610(a, i);
    }
    e = btl_scene_table_get_group_001C3610(a, *b);
    if (*c < 0 || *c >= e[0]) {
        *c = 0;
    }
    return *(s16 *)(h + 4) + sum + *c;
}

s32 btl_scene_table_find_area_001C3778(u32 a0) {
    s32 a = a0;
    s32 r = -1;
    s32 i;
    for (i = 0;
    i < ((struct S_001C3778 *)D_0036A8D0)->n;
    i++) { if (*(s16 *)(((struct S_001C3778 *)D_0036A8D0)->p + i * 14) == a) { if (a > 0) { r = i;
    break;
    } } } return r;
}

s32 btl_scene_get_position_001C37F8(s32 mode, u8 *p, s32 index, s32 kind, s32 sub, s32 arg5) {
    s32 ret = 0;
    f32 *vec = 0;
    f32 *val = 0;
    u8 *base;
    f32 *buf = (f32 *)arg5;

    p = (u8 *)D_0036B8A8;
    base = p;
    if (index < 0 || index >= *(s8 *)(p + 1)) return -1;
    if (*(s8 *)p != 0) {
        p += index * 0x20;
        if (kind != 3) return -1;
    } else {
        p += index * 0x60;
    }
    switch (kind) {
    case 3:
        if (sub >= 0 && sub < *(s8 *)(p + 4)) { vec = (f32 *)(base + *(s32 *)(p + 0x10)); vec += sub * 4; }
        break;
    case 6:
        if (sub >= 0 && sub < *(s8 *)(p + 4)) { vec = (f32 *)(base + *(s32 *)(p + 0x14)); vec += sub * 4; }
        break;
    case 5:
        if (sub >= 0 && sub < *(s8 *)(p + 6)) { vec = (f32 *)(base + *(s32 *)(p + 0x20)); vec += sub * 4; }
        break;
    case 8:
        if (sub >= 0 && sub < *(s8 *)(p + 6)) { vec = (f32 *)(base + *(s32 *)(p + 0x24)); vec += sub * 4; }
        break;
    case 4:
        if (sub >= 0 && sub < *(s8 *)(p + 5)) { vec = (f32 *)(base + *(s32 *)(p + 0x18)); vec += sub * 4; }
        break;
    case 7:
        if (sub >= 0 && sub < *(s8 *)(p + 5)) { vec = (f32 *)(base + *(s32 *)(p + 0x1C)); vec += sub * 4; }
        break;
    case 9:
        vec = (f32 *)(p + 0x40);
        ret = *(s8 *)(p + 2);
        break;
    case 10:
        vec = (f32 *)(p + 0x50);
        ret = *(s8 *)(p + 3);
        break;
    case 2:
        vec = (f32 *)(p + 0x30);
        break;
    case 11:
        if (sub >= 0 && sub < *(s8 *)(p + 9)) { val = (f32 *)base; val = (f32 *)((u8 *)val + *(s32 *)(p + 0x2C)); val += sub; }
        break;
    }
    if (vec) {
        if (buf) {
            if (mode) {
                vec[0] = buf[0];
                vec[1] = buf[1];
                vec[2] = buf[2];
                vec[3] = buf[3];
            } else {
                buf[0] = vec[0];
                buf[1] = vec[1];
                buf[2] = vec[2];
                buf[3] = vec[3];
            }
        }
    } else if (val) {
        if (buf) {
            if (mode) *val = *buf;
            else *buf = *val;
        }
    } else {
        ret = -1;
    }
    return ret;
}

void btl_scene_copy_positions_offset_001C3A18(u8 *a, u8 *b, s32 index) {
    u8 *e;
    u8 *q;
    s32 i;
    s32 j;
    s32 n;
    s32 count;
    f32 *src;
    f32 *dst;

    e = a;
    if (index >= 0 && index < *(s8 *)(e + 1)) {
        q = b;
        e += index * 0x20;
        count = *(s8 *)(q + 1);
        for (i = 0; i < count; i++) {
            src = (f32 *)(a + *(s32 *)(e + 0x10));
            dst = (f32 *)(b + *(s32 *)(q + 0x10));
            n = *(s8 *)(e + 4);
            if (*(s8 *)(q + 4) < n) {
                n = *(s8 *)(q + 4);
            }
            for (j = 0; j < n; j++) {
                dst[0] = src[0] + *(f32 *)(q + 0x30);
                dst[1] = src[1] + *(f32 *)(q + 0x34);
                dst[2] = src[2] + *(f32 *)(q + 0x38);
                src += 4;
                dst += 4;
            }
            q += 0x60;
        }
    }
}

s32 btl_scene_get_position_count_001C3AF0(void) {
    return *(s8 *)(D_0036B8A8 + 1);
}

extern u8 D_0036B894[];

s32 btl_pick_formation_pattern_001C3B00(void) {
    u8 *d = D_0036B894;
    s32 i = (*(u8 **)(d + 0x30))[5] + (*(u8 **)(d + 0x30))[6] + (*(u8 **)(d + 0x30))[7];
    s32 r;
    s32 res;

    if (i > 0) {
        r = rand_stream_next_001BCDA0(0x11) % i;
    } else {
        r = 0;
    }
    D_0036A8D0[0x104C] = 0;
    D_0036A8D0[0x104D] = 0;
    for (i = 0; i < 9; i++) {
        if (((s8 *)((u8 *(*)())btl_get_chr_001C5200)(i))[0x152C] != 0) {
            D_0036A8D0[0x104C]++;
        }
    }
    for (i = 0; i < 16; i++) {
        if (*(u16 *)((u8 *)btl_get_reserve_chr_001C5250(i) + 0xE) != 0xFFFF) {
            D_0036A8D0[0x104D]++;
        }
    }
    if (r < (*(u8 **)(d + 0x30))[5]) {
        res = 0;
    } else {
        r -= (*(u8 **)(d + 0x30))[5];
        if (r < (*(u8 **)(d + 0x30))[6]) {
            res = (s8)D_0036A8D0[0x104C] != 1;
        } else {
            res = 2;
            if ((s8)D_0036A8D0[0x104D] == 1) {
                res = 0;
            }
        }
    }
    return res;
}

s32 btl_place_party_and_enemies_001C3C58(s32 a) {
    u8 *p;
    u8 *q1;
    u8 *q2;
    s32 i;
    s32 n;
    s32 k;
    s32 c;
    f32 base;
    f32 ang;
    f32 d;
    f32 max;
    f32 u;
    f32 t;
    f32 w;
    n = 0;
    k = rand_stream_next_001BCDA0(0x11) & 0x1FFF;
    base = (f32)(k * 2) * 3.1415927f * (1.0f / 8192.0f);
    switch (a) {
    case 1:
        max = 0.0f;
        for (i = 0; i < 16; i++) {
            p = (u8 *)btl_get_reserve_chr_001C5250(i);
            if (*(u16 *)(p + 0xE) == 0xFFFF) continue;
            k = 0x1000 - (rand_stream_next_001BCDA0(0x11) & 0x1FFF);
            ang = base + (f32)(n * 2) * 3.1415927f / (f32)(s8)D_0036A8D0[0x104D] + (f32)k * 3.1415927f / 8000.0f;
            k = rand_stream_next_001BCDA0(0x11) & 0x1FFF;
            d = k / 250 + 5.0;
            if (max < d) max = d;
            ang += 3.1415927f;
            n++;
            *(f32 *)(p + 0xD0) = cosf(ang) * d;
            *(f32 *)(p + 0xD4) = 0;
            *(f32 *)(p + 0xD8) = sinf(ang) * d;
            *(f32 *)(p + 0xDC) = 1.0f;
        }
        max *= 0.5f;
        n = 0;
        for (i = 0; i < 3; i++) { f32 ang;
            c = D_00373EF8[i];
            if ((u16)c == 0xFF) continue;
            p = btl_get_chr_001C5200(c);
            k = 0x1000 - (rand_stream_next_001BCDA0(0x11) & 0x1FFF);
            u = (f32)(n * 2) * 3.1415927f / (f32)(s8)D_0036A8D0[0x104C];
            t = base + u;
            w = (f32)k * 3.1415927f / 8000.0f;
            ang = t + w;
            n++;
            k = (u16)(rand_stream_next_001BCDA0(0x11) & 0x1FFF);
            d = max + (f32)(k / 250);
            *(f32 *)(p + 0xD0) = cosf(ang) * d;
            *(f32 *)(p + 0xD4) = 0;
            *(f32 *)(p + 0xD8) = sinf(ang) * d;
            *(f32 *)(p + 0xDC) = 1.0f;
        }
        break;
    case 2:
        max = 0.0f;
        q1 = D_00373EF8;
        for (i = 0; i < 3; i++) {
            c = *(u8 *)(i + (s32)q1);
            if (c == 0xFF) continue;
            p = btl_get_chr_001C5200(c);
            k = 0x1000 - (rand_stream_next_001BCDA0(0x11) & 0x1FFF);
            ang = base + (f32)(n * 2) * 3.1415927f / (f32)(s8)D_0036A8D0[0x104C] + (f32)k * 3.1415927f / 8000.0f;
            k = rand_stream_next_001BCDA0(0x11) & 0x1FFF;
            d = k / 250 + 5.0;
            if (max < d) max = d;
            n++;
            *(f32 *)(p + 0xD0) = cosf(ang) * d;
            *(f32 *)(p + 0xD4) = 0;
            *(f32 *)(p + 0xD8) = sinf(ang) * d;
            *(f32 *)(p + 0xDC) = 1.0f;
        }
        n = 0;
        for (i = 0; i < 16; i++) { f32 ang;
            p = (u8 *)btl_get_reserve_chr_001C5250(i);
            if (*(u16 *)(p + 0xE) == 0xFFFF) continue;
            k = 0x1000 - (rand_stream_next_001BCDA0(0x11) & 0x1FFF);
            u = (f32)(n * 2) * 3.1415927f / (f32)(s8)D_0036A8D0[0x104D];
            t = base + u;
            w = (f32)k * 3.1415927f / 8000.0f;
            ang = t + w;
            n++;
            k = rand_stream_next_001BCDA0(0x11) & 0x1FFF;
            d = max + (f32)(k / 250);
            ang += 3.1415927f;
            *(f32 *)(p + 0xD0) = cosf(ang) * d;
            *(f32 *)(p + 0xD4) = 0;
            *(f32 *)(p + 0xD8) = sinf(ang) * d;
            *(f32 *)(p + 0xDC) = 1.0f;
        }
        break;
    case 0:
    default:
        n = 0;
        q2 = D_00373EF8;
        for (i = 0; i < 3; i++) {
            c = *(u8 *)(i + (s32)q2);
            if (c == 0xFF) continue;
            p = btl_get_chr_001C5200(c);
            k = 0x1000 - (rand_stream_next_001BCDA0(0x11) & 0x1FFF);
            ang = base + (f32)n * 3.1415927f * 0.25f - (f32)((s8)D_0036A8D0[0x104C] - 1) * 3.1415927f * 0.125f + (f32)k * 3.1415927f / 40000.0f;
            n++;
            k = rand_stream_next_001BCDA0(0x11) & 0x1FFF;
            d = btl_chr_get_radius_001C77C8(i) + (f32)(k / 200) + 5.0;
            *(f32 *)(p + 0xD0) = cosf(ang) * d;
            *(f32 *)(p + 0xD4) = 0;
            *(f32 *)(p + 0xD8) = sinf(ang) * d;
            *(f32 *)(p + 0xDC) = 1.0f;
        }
        n = 0;
        for (i = 0; i < 16; i++) {
            p = (u8 *)btl_get_reserve_chr_001C5250(i);
            if (*(u16 *)(p + 0xE) == 0xFFFF) continue;
            k = 0x1000 - (rand_stream_next_001BCDA0(0x11) & 0x1FFF);
            ang = base + (f32)n * 3.1415927f * 0.25f - (f32)((s8)D_0036A8D0[0x104D] - 1) * 3.1415927f * 0.125f + (f32)k * 3.1415927f / 40000.0f;
            n++;
            k = rand_stream_next_001BCDA0(0x11) & 0x1FFF;
            d = btl_chr_get_radius_001C77C8(i + 15) + (f32)(k / 200) + 5.0;
            ang += 3.1415927f;
            *(f32 *)(p + 0xD0) = cosf(ang) * d;
            *(f32 *)(p + 0xD4) = 0;
            *(f32 *)(p + 0xD8) = sinf(ang) * d;
            *(f32 *)(p + 0xDC) = 1.0f;
        }
        break;
    case 3:
        n = 0;
        for (i = 0; i < 3; i++) {
            c = D_00373EF8[i];
            if (c == 0xFF) continue;
            p = btl_get_chr_001C5200(c);
            *(f32 *)(p + 0xD4) = 0;
            *(f32 *)(p + 0xD0) = n * 30 - 30;
            n++;
            *(f32 *)(p + 0xD8) = 40.0f;
            *(f32 *)(p + 0xDC) = 1.0f;
        }
        n = 0;
        for (i = 0; i < 16; i++) {
            p = (u8 *)btl_get_reserve_chr_001C5250(i);
            if (*(u16 *)(p + 0xE) == 0xFFFF) continue;
            *(f32 *)(p + 0xD4) = 0;
            *(f32 *)(p + 0xD0) = n * 30 - 30;
            n++;
            *(f32 *)(p + 0xD8) = -40.0f;
            *(f32 *)(p + 0xDC) = 1.0f;
        }
        break;
    }
    for (i = 0; i < 10; i++) {
        if (!btl_resolve_all_collisions_001C4910()) break;
    }
    for (i = 0; i < 31; i++) {
        p = ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
        btl_scene_get_position_001C37F8(0, p, (s8)p[0x108], (s8)p[0x109], (s8)p[0x10A], (s32)(p + 0xD0));
    }
    return a;
}

s32 btl_chr_calc_offset_pos_001C45F0(s32 a0, s32 a1, f32 s) {
    u8 *p = ((u8 *(*)())btl_get_chr_001C5200)(a0);
    f32 ang = 0.0f;
    s32 r = *(s32 *)p;
    
    if (r != 0) {
        if (a1 != 0) {
            ang = (f32)(rand_stream_next_001BCDA0(0x11) % (a1 * 2) - a1) * 3.1415927f / 180.0f;
        }
        ang = math_angle_nearest_001B5850(0.0f, chr_get_direction_wrapped_00117518(r) + ang + 3.1415927f);
    }
    btl_chr_get_position_001C7CA8(a0, (s32)(p + 0xD0));
    *(f32 *)(p + 0xD0) += cosf(ang) * s;
    *(f32 *)(p + 0xD4) = btl_chr_get_ground_height_001C68C0(a0);
    *(f32 *)(p + 0xD8) += sinf(ang) * s;
    return r;
}

s32 btl_chr_calc_approach_pos_001C4720(f32 f, s32 a, u8 *p, void *c) {
    u128 v[2];
    btl_chr_get_position_001C7CA8(a, (s32)&v[0]);
    vec3_sub_vu0_001BBDE8(&v[1], &v[0], c);
    *(s32 *)((u8 *)&v[1] + 4) = 0;
    vec3_normalize_vu0_001BBC08((s32)&v[1], &v[1]);
    vec4_scale_vu0_001BC510(&v[1], f);
    vec3_add_vu0_001BBDD0(&v[0], &v[0], &v[1]);
    *(f32 *)((u8 *)&v[0] + 4) = btl_chr_get_ground_height_001C68C0(a);
    __asm__ volatile ("lq $8, 0x0(%1)\n\tsq $8, 0x0(%0)" : : "r" (p + 0xD0), "r" (&v[0]) : "$8", "memory");
    return 0;
}

void btl_chr_snap_target_to_ground_001C47D0(s32 a, u8 *b) {
    btl_chr_get_position_001C7CA8(a, (s32)(b + 0xD0));
    *(f32 *)(b + 0xD4) = btl_chr_get_ground_height_001C68C0(a);
}

void btl_all_chr_snap_target_001C4810(void) {
    s32 i;
    for (i = 0;
    i < 0x1F;
    i++) { u8 *p = ((u8 *(*)())btl_get_chr_001C5200)(i);
    if (((s8 *)p)[0x13]) btl_chr_snap_target_to_ground_001C47D0(i, p);
    };
}

void btl_chr_get_pos_to_e0_001C4860(s32 arg0, s32 arg1) {
    btl_chr_get_position_001C7CA8(arg0, arg1 + 0xE0);
}

void btl_all_chr_save_pos_001C4868(void) {
    s32 i;
    for (i = 0; i < 0x1F; i++) { u8 *e = ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
    if (*(s8 *)(e + 0x13)) { btl_chr_get_pos_to_e0_001C4860(i, (s32)e);
    if (!*(s8 *)(e + 0x10F)) btl_chr_get_angle_001C8640(i, (f32 *)(e + 0xF0));
    } };
}

f32 btl_get_field_radius_001C48E0(void) {
    return *(s32 *)((u8 *)D_0036B8C4 + 8) / 10;
}

s32 btl_resolve_all_collisions_001C4910(void) {
    f32 buf[4];
    s32 r = 0;
    s32 i = 0;
    u8 *p;
    f32 f = btl_get_field_radius_001C48E0();
    btl_get_field_center_001BEF10(buf);
    do { p = ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
    if (*(s8 *)(p + 0x13) != 0 && *(s8 *)(p + 0x152C) != 0 && *(s8 *)(p + 0x1533) != 0) { r += btl_chr_push_out_of_others_001C49C0(i, p);
    r += btl_chr_clamp_inside_field_001C4B40(i, p, buf, f);
    } i++;
    } while (i < 31);
    return r;
}

s32 btl_chr_push_out_of_others_001C49C0(s32 self, u8 *b) {
    u128 tmp;
    s32 cnt = 0;
    s32 i;
    u8 *e;
    u8 *pe;
    u8 *pb;
    f32 r0 = btl_chr_get_radius_001C77C8(self);
    f32 r;
    
    for (i = 0; i < 31; i++) {
        if (self == i) continue;
        e = ((u8 *(*)())btl_get_chr_001C5200)(i);
        if (*(s8 *)(e + 0x13) == 0) continue;
        if (*(s8 *)(e + 0x152C) == 0) continue;
        if (*(s8 *)(e + 0x1533) == 0) continue;
        r = r0 + btl_chr_get_radius_001C77C8(i);
        pe = e + 0xD0;
        pb = b + 0xD0;
        vec3_sub_vu0_001BBDE8(&tmp, pb, pe);
        if (vec3_length_xz_001BBD10(&tmp) < r + 10.0) {
            vec3_normalize_xz_001BBC68(&tmp, &tmp);
            cnt++;
            vec3_add_scaled_001BC528(&tmp, pe, &tmp, (f32)(r + 10.0 + 0.01));
            __asm__ volatile ("lq $8, 0x0(%1)\n\tsq $8, 0x0(%0)" : : "r" (pb), "r" (&tmp) : "$8", "memory");
        }
    }
    return cnt;
}

s32 btl_chr_clamp_inside_field_001C4B40(s32 self, u8 *b, f32 *pos, f32 radius) {
    u128 tmp;
    s32 cnt = 0;
    u8 *pb = b + 0xD0;
    radius -= btl_chr_get_radius_001C77C8(self);
    vec3_sub_vu0_001BBDE8(&tmp, pb, pos);
    if (vec3_length_xz_001BBD10(&tmp) > radius - 5.0) {
        vec3_normalize_xz_001BBC68(&tmp, &tmp);
        cnt = 1;
        vec3_add_scaled_001BC528(&tmp, pos, &tmp, (f32)(radius - 5.0));
        __asm__ volatile ("lq $8, 0x0(%1)\n\tsq $8, 0x0(%0)" : : "r" (pb), "r" (&tmp) : "$8", "memory");
    }
    return cnt;
}

s32 btl_chr_step_back_30_001C4C38(s32 chr) {
    f32 m[4];
    f32 v[4];
    u8 c = chr;
    u8 *p = btl_get_chr_001C5200(c);
    f32 a;
    btl_chr_get_target_pos_001C8998(c, (s32 *)m);
    a = *(f32 *)(p + 0xF0) + 3.1415927f;
    v[0] = cosf(a);
    v[1] = 0.0f;
    v[2] = sinf(a);
    vec4_scale_vu0_001BC510(v, 30.0f);
    vec3_add_vu0_001BBDD0(m, m, v);
    btl_chr_set_flag_41_001C85D0(c, 0);
    btl_chr_set_model_position_001C8158(c, (s32 *)m);
}

void btl_chr_place_at_field_edge_001C4CF0(s32 chr) {
    f32 m[4];
    f32 v[4];
    f32 w[4];
    u8 c = chr;
    u8 *p = btl_get_chr_001C5200(c);
    f32 r;
    f32 *d;
    btl_chr_get_position_001C7CA8(c, (s32)m);
    btl_get_field_center_001BEF10(w);
    r = btl_get_field_radius_001C48E0();
    d = v;
    vec3_set_distance_from_001BBC30(dptofp(((s64 (*)(s64, s64))dpadd)(fptodp(r), (s64)0x807C << 47)), (u8 *)d, (u8 *)m, (s32)w);
    vec3_add_vu0_001BBDD0(p + 0xD0, w, d);
}

s32 btl_chr_resolve_position_001C4D98(s32 chr, u8 *pos) {
    f32 buf[4];
    u8 c = chr;
    u8 *p = btl_get_chr_001C5200(c);
    f32 f;
    s32 r;
    __asm__ volatile ("lq $8, 0x0(%1)\n\tsq $8, 0x0(%0)" : : "r" (p + 0xD0), "r" (pos) : "$8", "memory");
    f = btl_get_field_radius_001C48E0();
    btl_get_field_center_001BEF10(buf);
    r = btl_chr_push_out_of_others_001C49C0(c, p);
    r += btl_chr_clamp_inside_field_001C4B40(c, p, buf, f);
    return r;
}

s32 btl_chr_keep_in_field_001C4E28(s32 arg0) {
    u8 a = arg0;
    s32 b[4];
    s32 r;
    btl_chr_get_position_001C7CA8(a, (s32)b);
    r = btl_clamp_pos_to_field_001C4E80(a, b);
    if (r) btl_chr_set_model_position_001C8158(a, b);
    return r;
}

s32 btl_clamp_pos_to_field_001C4E80(s32 arg0, s32 *pos) {
    f32 buf[4];
    u8 id = arg0;
    s32 hit = 0;
    f32 r = btl_get_field_radius_001C48E0();
    btl_get_field_center_001BEF10(buf);
    r -= btl_chr_get_radius_001C77C8(id);
    vec3_sub_vu0_001BBDE8(pos, pos, buf);
    if (vec3_length_xz_001BBD10(pos) > r - 1.0) {
        vec3_normalize_xz_001BBC68(pos, pos);
        hit = 1;
        vec3_add_scaled_001BC528(pos, buf, pos, (f32)(r - 1.0));
    }
    return hit;
}

void btl_chr_apply_angle_and_pos_001C4F78(s32 arg0) {
    u8 a = arg0;
    s32 buf[4];
    btl_chr_set_angle_001C8788(a, *(f32 *)(btl_get_chr_001C5200(a) + 0xF0));
    btl_chr_get_target_pos_001C8998(a, buf);
    btl_chr_warp_model_001C8238(a, buf);
}

void btl_chr_apply_pos_001C4FC8(u8 a) {
    s32 buf[4];
    btl_get_chr_001C5200(a);
    btl_chr_get_target_pos_001C8998(a, buf);
    btl_chr_set_model_position_001C8158(a, buf);
}

void btl_chr_memory_clear_ptrs_001C5008(void) {
    D_0051B860 = 0;
    D_0051B864 = 0;
    D_0051B868 = 0;
}

void btl_chr_memory_alloc_001C5028(void) {
    s32 r = mem_alloc_named_00126F68(0x29A80, 4, (s32)D_00481E70, -1);
    D_0051B860 = r;
    D_0051B864 = r + 0x14280;
    D_0051B868 = mem_alloc_named_00126F68(0x3E00, 4, (s32)D_00481E78, -1);
    btl_chr_memory_clear_001C50E8();
}

s32 btl_get_chr_memory_001C5098(void) {
    return D_0051B860;
}

void btl_chr_memory_free_001C50A8(void) {
    if (D_0051B860) mem_free_00127188(D_0051B860, 4);
    if (D_0051B868) mem_free_00127188(D_0051B868, 4);
    btl_chr_memory_clear_ptrs_001C5008();
}

void btl_chr_memory_clear_001C50E8(void) {
    s32 off = 0;
    s32 i = 0x1E;
    do { i--;
    mem_clear_001D5968(D_0051B860 + off, 0x1580);
    off += 0x1580;
    } while (i >= 0);
    mem_clear_001D5968((s32)D_0051A2E0, 0x1580);
    i = 0;
    do { mem_clear_001D5968(D_0051B868 + (i << 7), 0x80);
    i++;
    } while (i < 0x7C);
}

s32 btl_is_chr_id_001C5188(s32 arg0) {
    return (u32)(arg0 & 0xFF) < 0x1F;
}

s32 btl_is_chr_id_below_17_001C5198(s32 arg0) {
    return (u32)(arg0 & 0xFF) < 0x17;
}

s32 btl_is_chr_id_below_9_001C51A8(s32 arg0) {
    return (u32)(arg0 & 0xFF) < 9;
}

s32 btl_is_chr_id_15_to_22_001C51B8(s32 arg0) {
    return (u32)((arg0 & 0xFF) - 0xF) < 8;
}

s32 btl_is_chr_id_below_3_001C51C8(s32 arg0) {
    return (u32)(arg0 & 0xFF) < 3;
}

s32 btl_chr_get_model_class_001C51D8(u8 arg0) {
    return *(u16 *)(btl_get_chr_001C5200(arg0) + 0xE) >> 12;
}

u8 *btl_get_chr_001C5200(u8 a) {
    s32 x = a;
    if (x < 0x1F) return (u8 *)D_0051B860 + x * 0x1580;
    if (x < 0x9B) return (u8 *)D_0051B868 + (x * 0x80 - 0xF80);
    return D_0051A2E0;
}

s32 btl_get_reserve_chr_001C5250(s32 arg0) {
    return D_0051B864 + (arg0 & 0xFF) * 0x1580;
}

u8 *btl_get_chr_weapon_001C5270(u8 arg0) {
    u8 *r = btl_get_chr_001C5200(((u8 (*)(u8))btl_get_weapon_id_001C5298)(arg0));
    return r;
}

s32 btl_get_weapon_id_001C5298(s32 a, s32 b) {
    u32 n = a & 0xFF;
    /* steering only: a is still live here, so n is not put in $4 */
    __asm__("" : : "r"(n), "r"(a));
    a = 0x1F;
    if (n < 0x1F && b < 4) { s32 t; n <<= 2; /* steering only: orders the shift before the add */ __asm__("" : : "r"(n)); t = b + 0x1F; a = n + t; }
    return a;
}

s32 btl_get_party_part_id_001C52C8(s32 a, s32 b) {
    s32 r = a & 0xFF;
    if (((s32 (*)(s32))btl_is_chr_id_below_3_001C51C8)(r) && b < 2) {
        s32 t = r << 1;
        s32 u = b + 3;
        r = t + u;
    }
    return r;
}

s32 btl_get_paired_chr_id_001C5318(u8 a) {
    s32 r = a;
    if (a == 0xD) r = 0xE;
    else if (btl_is_chr_id_below_3_001C51C8(a)) r = a + 9;
    return r;
}

u8 *btl_get_chr_link_001C5360(s32 a, s32 *out) {
    s32 k = ((u8 *(*)(s32))btl_get_chr_001C5200)(a)[0x16];
    u8 *r = btl_get_chr_001C5200(k);
    if (out) *out = k;
    return r;
}

s32 btl_chr_release_model_001C53A0(s32 a, u8 *p, s32 fl) {
    s32 r = 0;
    s32 h;
    s32 g;
    h = *(s32 *)p;
    p[0x53] = 0;
    if (h) { if (fl & 8) { if (!(fl & 0x80)) { chr_free_texture_buffers_00101D10(h, 1);
    p[0x4C] = 1;
    } } if (fl & 1) { if (!(fl & 0x80)) Ch_Dispose((u8 *)h);
    *(s32 *)p = 0;
    } } if (*(s8 *)(p + 0x14) != 0 && *(s8 *)(p + 0x18) == 0) { btl_free_chr_weapon_effect_001D5E50(a);
    r = 1;
    h = *(s32 *)(p + 8);
    g = *(s32 *)(p + 4);
    if (h && (fl & 4)) { if (!(fl & 0x80) && !p[0x4E]) { chr_mgrp_remove_event_00107230(h, *(s8 *)(p + 0x31));
    chr_mgrp_remove_event_00107230(h, 3);
    } *(s32 *)(p + 8) = 0;
    p[0x4A] = 1;
    } if (g && (fl & 2)) { if (!(fl & 0x80) && !p[0x4D]) Ch_DataDispose(g, 0);
    *(s32 *)(p + 4) = 0;
    } if (!((s32 (*)(s32))btl_chr_get_model_class_001C51D8)(a) && !(fl & 0x80)) chr_vu_request_variants_001056E0(g);
    if (*(s32 *)(p + 0x74) && (fl & 0x10)) { mem_free_00127188(*(s32 *)(p + 0x74), 4);
    *(s32 *)(p + 0x74) = 0;
    } if (*(s32 *)(p + 0x78) && (fl & 0x20)) { mem_free_00127188(*(s32 *)(p + 0x78), 4);
    *(s32 *)(p + 0x78) = 0;
    } if (a < 0x1F) btl_free_chr_sound_entries_001E0698(a, 1);
    } return r;
}

s32 btl_weapon_release_001C5570(u8 *p) {
    u8 a = p[0xC];
    s32 h = *(s32 *)p;
    s32 g;
    s32 m;
    s32 i;
    u8 *q;
    u8 c;
    p[0x53] = 0;
    c = 0xFF;
    q = p + 0x21;
    for (i = 3; i >= 0; i--) *q-- = c;
    if (h) { Ch_Dispose((u8 *)h);
    *(s32 *)p = 0;
    } g = *(s32 *)(p + 8);
    m = *(s32 *)(p + 4);
    if (g) { if (!btl_count_chrs_sharing_motion_001C56E0(a)) { chr_mgrp_remove_event_00107230(g, *(s8 *)(p + 0x31));
    chr_mgrp_remove_event_00107230(g, 3);
    } *(s32 *)(p + 8) = 0;
    p[0x4A] = 1;
    } if (m) { if (!btl_count_chrs_sharing_model_001C5660(a)) Ch_DataDispose(m, 0);
    *(s32 *)(p + 4) = 0;
    } return m;
}

s32 btl_count_chrs_sharing_model_001C5660(s32 a0) {
    u8 a = a0;
    s32 r = 0;
    s32 i = 0;
    s32 v = *(s32 *)(btl_get_chr_001C5200(a) + 4);
    for (;
    i < 0x1F;
    i++) { if (i == a) continue;
    if (v == *(s32 *)(((u8 *(*)(s32))btl_get_chr_001C5200)(i) + 4)) r++;
    } return r;
}

s32 btl_count_chrs_sharing_motion_001C56E0(s32 a0) {
    u8 a = a0;
    s32 r = 0;
    s32 i = 0;
    s32 v = *(s32 *)(btl_get_chr_001C5200(a) + 8);
    for (;
    i < 0x1F;
    i++) { if (i == a) continue;
    if (v == *(s32 *)(((u8 *(*)(s32))btl_get_chr_001C5200)(i) + 8)) r++;
    } return r;
}

void btl_release_all_chrs_001C5760(void) {
    s32 i;
    u8 *p;
    for (i = 0;
    i < 0x9B;
    i++) { p = ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
    if (*(u8 **)p && !*(s8 *)(p + 0x18)) { Ch_Dispose(*(u8 **)p);
    *(s32 *)p = 0;
    } } for (i = 0;
    i < 0x9B;
    i++) { btl_chr_release_model_001C53A0(i, ((u8 *(*)(s32))btl_get_chr_001C5200)(i), 0x37);
    };
}

s32 btl_chr_leave_draw_list_001C57F0(u8 *p) {
    s32 r = 0; s32 h = *(s32 *)p;
    if (*(s8 *)(p + 0x4C) && h) {
        r = 1;
        ((void (*)(s32))chr_build_vertex_buffers_00101E50)(h);
    }
    p[0x4C] = 0;
    return r;
}

void btl_chr_destroy_001C5840(s32 a0, s32 b) {
    u8 a = a0;
    u8 *p = btl_get_chr_001C5200(a);
    s32 i;
    if (!(b & 0x80)) btl_chr_set_show1_001C6C10(a, 0);
    btl_chr_get_angle_001C8640(a, (f32 *)(p + 0x5A4));
    btl_free_chr_bound_effect_001D6468(a);
    btl_stop_all_status_effects_001D8218(a);
    btl_stop_chr_icons_001D8CA8(a);
    btl_request_chr_motion_3e_001EEFE0(a);
    btl_chr_release_model_001C53A0(a, p, b);
    for (i = 0; i < 4; i++) btl_release_chr_model_parts_001E1440(a, i, b, (s32)((u8 *(*)(s32, s32))btl_get_chr_weapon_001C5270)(a, i));
    btl_chr_reset_links_001C59E8(a);
}

void btl_chr_destroy_resources_001C5918(s32 a0) {
    u8 a;
    s32 i;
    u8 *p;
    s32 r;
    s32 v;
    s32 w;
    a = a0;
    btl_chr_set_show1_001C6C10(a, 0);
    btl_request_chr_motion_3e_001EEFE0(a);
    r = btl_weapon_release_001C5570(btl_get_chr_001C5200(a));
    if (r) chr_vu_request_variants_001056E0(r);
    for (i = 0;
    i < 4;
    i++) { p = ((u8 *(*)(s32, s32))btl_get_chr_weapon_001C5270)(a, i);
    v = ((s32 (*)(s32, s32))btl_chr_get_paired_for_weapon_001C5DA0)(a, i);
    w = *(s32 *)p;
    btl_weapon_release_001C5570(p);
    ((void (*)(s32, u8 *, s32, s32))btl_replace_chr_part_entry_001E1578)(v, p, w, 0x37);
    } btl_chr_reset_links_001C59E8(a);
}

void btl_chr_reset_links_001C59E8(s32 a0) {
    u8 a = a0;
    u8 *p = btl_get_chr_001C5200(a);
    s32 i;
    u8 *q;
    *(s32 *)(p + 0x7C) = 0;
    p[0x1A] = 0xFF;
    q = p + 0x21;
    for (i = 3; i >= 0; i--) *q-- = 0xFF;
    p[0x1C] = 0;
    p[0x24] = 0xFF;
    p[0x23] = 0;
    for (i = 0; i < 0x1F; i++) {
        p = ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
        if (p[0x17] == a) p[0x17] = i;
    }
}

s32 btl_chr_leave_draw_list_001C57F0(u8 *);
u16 *btl_select_message_entry_001E1FF0(u8 *a, s32 b);
void btl_chr_init_model_params_001C61F8(u8 *, u8 *);

s32 btl_chr_create_model_001C5A88(s32 a0, s32 b) {
    u8 a = a0;
    u8 *p;
    u8 *m;
    s32 made = 0;
    f32 v[4];
    f32 t;
    s8 f;
    s32 flag;
    p = btl_get_chr_001C5200(a);
    p[0x17] = a;
    btl_chr_leave_draw_list_001C57F0(p);
    m = *(u8 **)p;
    if (!m) {
        *(u8 **)p = Ch_Allocate((void *)b);
        m = *(u8 **)p;
        made = 1;
    }
    chr_set_btl_chr_id_0011AD40(m, a);
    btl_update_chr_height_offset_001DA818(a);
    btl_chr_get_target_pos_001C8998(a, (s32 *)v);
    chr_set_position_00116F48(m, v[0], v[1], v[2]);
    ((s32 (*)(u8 *))chr_reset_physics_0010F748)(m);
    if (!*(s8 *)(p + 0x514)) *(f32 *)(p + 0x53C) = chr_get_body_radius_0011A7B0(m);
    t = btl_get_chr_speed_param_001DD060(a, 9);
    if ((*(u32 *)(p + 0x1EC) >> 1) & 1) t = -1.0f;
    chr_set_flag_1A8_bit42_001179C8(m, 0);
    chr_set_motion_speed_00119780(m, *(u16 *)(p + 0x9E));
    chr_exchange_shadow_radius_0011A238(m, *(f32 *)(p + 0x53C));
    chr_exchange_field_52C_00119E78(m, t);
    chr_set_direction_immediate_001178F8(m, *(f32 *)(p + 0xF0));
    chr_set_scale_masked_00119128(m, 7, *(f32 *)(p + 0x80), *(f32 *)(p + 0x84), *(f32 *)(p + 0x88));
    chr_set_attach_scale_00109E58(m, *(f32 *)(p + 0x90));
    chr_set_speed_00117160(m, 0.0f);
    chr_set_interpolator_35C_00118008(m, 1.0f, 0);
    chr_set_field_414_0011B0C8(m, *(s32 *)(p + 0x141C));
    btl_chr_has_flags_50_001C5D28(p);
    btl_select_message_entry_001E1FF0(p, p[0x517]);
    btl_chr_reset_fields_7c8_001C62C8(p);
    btl_chr_init_model_params_001C61F8(p, m);
    if (!*(s32 *)(p + 0x7C) && btl_chr_get_model_class_001C51D8(a) == 1) *(s32 *)(p + 0x7C) = chr_get_body_field_124_0011AEB0(m);
    ef_thunk_chr_link_field_battle_00298A28();
    flag = 1;
    f = *(s8 *)(p + 0xA7);
    if (f & 1) {
        p[0x26] |= 1;
        flag = 0;
    }
    if (f & 4) flag = 0;
    if (made && !*(s8 *)(p + 0x53) && (f & 8)) {
        p[0x26] |= 1;
        flag = 0;
    }
    if (*(s8 *)(p + 0x2F)) {
        p[0x30] = 1;
        ef_bind_effect_on_00298CF0((s32)m);
    }
    btl_chr_set_show1_001C6C10(a, flag);
    btl_open_chr_command_voice_001F7710(a, 0xFF, 5, 0);
    btl_request_chr_motion_001EED48(a, 0, 0, 0x100, 1, 1, 1);
    return (s32)m;
}

s32 btl_chr_has_flags_50_001C5D28(u8 *arg0) {
    if (*(u32 *)(arg0 + 0x50) & 0xFFFF00) return 1;
    return 0;
}

s32 btl_clear_all_flag_52_001C5D40(void) {
    s32 n = 0;
    s32 i;
    for (i = 0;
    i < 0x1F;
    i++) { u8 *p = ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
    if (*(s8 *)(p + 0x52)) { n++;
    p[0x52] = 0;
    btl_chr_has_flags_50_001C5D28(p);
    } } return n;
}

s32 btl_chr_get_paired_for_weapon_001C5DA0(s32 a) {
    s32 r = 0;
    u8 *p = ((u8 *(*)(s32))btl_get_chr_weapon_001C5270)(a);
    if (p && btl_is_id_in_list_001C1658(*(s32 *)(p + 4))) { s32 k = ((s32 (*)(s32))btl_get_paired_chr_id_001C5318)(a);
    if (k != a) r = (s32)((u8 *(*)(s32))btl_get_chr_001C5200)(k);
    } return r;
}

/* MATCH 1/1. The dead "if (x) i = base[0];" keeps x live past the base[] stores during sched1; it emits no code. */
s32 btl_chr_leave_draw_list_001C57F0();
u16 *btl_select_message_entry_001E1FF0(u8 *a, s32 b);
void btl_chr_init_model_params_001C61F8();
s32 btl_find_entry_by_id_001CAA30();
void btl_chr_fill_show_flags_001C6E80();


typedef struct { u8 pad[0x3C]; u8 x3C[5]; } S5E08;

static inline s32 lt_s32(s32 x, s32 y) { return x < y; }

s32 btl_chr_setup_weapon_model_001C5E08(s32 a, s32 b) {
    s32 out;
    f32 fv;
    s32 k;
    s32 flag;
    s32 f;
    s32 late = 0;
    s32 z = 0;
    s32 v;
    u8 *s;
    u8 *base;
    u8 *q;
    u8 *o;
    s32 h;
    s32 x;
    s32 i;
    s32 id;
    s = ((u8 *(*)(s32))btl_get_chr_001C5200)(a);
    k = ((s32 (*)(s32, s32))btl_get_weapon_id_001C5298)(a, b);
    base = ((u8 *(*)(s32))btl_get_chr_001C5200)(k);
    o = (u8 *)btl_get_chr_offset_pair_001D3CF8(a, save_get_player_job_001D1CD8(a), b, &out);
    if (*(u8 **)(base + 4) != o) {
        *(u8 **)(base + 4) = o;
        if (*(s32 *)base) {
            Ch_Dispose((u8 *)*(s32 *)base);
            Ch_DataDispose(*(s32 *)(base + 4), 0);
            *(s32 *)base = 0;
            *(s32 *)(base + 4) = 0;
        }
    }
    h = *(s32 *)base;
    ((void (*)(u8 *))btl_chr_leave_draw_list_001C57F0)(base);
    if (o && !h) {
        h = (s32)Ch_Allocate(o);
        *(s32 *)base = h;
        late = btl_chr_set_show2_001C6C30(k, 1);
    }
    if (h) {
        f = 0;
        x = 1;
        flag = lt_s32(out, 0) ^ 1;
        s[0x1B] = flag;
        q = (u8 *)((s32 (*)(s32, s32))btl_chr_get_paired_for_weapon_001C5DA0)(a, b);
        if (q) {
            id = q[0xC];
            v = 1;
            *(s32 *)q = h;
            s[0x1A] = id;
            q[0x15] = a;
            f = 1;
            q[0x16] = a;
            *(s32 *)(q + 4) = *(s32 *)(base + 4);
            *(s32 *)(q + 8) = *(s32 *)(base + 8);
            q[0x18] = x;
            q[0x27] = x;
            q[0xD] = out;
            q[0x39] = 0;
            for (i = 0; i < 5; i++) ((S5E08 *)q)->x3C[i] = f;
            q[0x42] = 0;
            q[0x41] = 0;
            q[0x7DB] = 0;
            *(s32 *)(q + 0x7C8) = -1;
            *(s32 *)(q + 0x7E8) = -1;
            ((void (*)(u8 *, s32))btl_select_message_entry_001E1FF0)(q, q[0x517]);
            btl_chr_reset_fields_7c8_001C62C8(q);
            ((void (*)(u8 *, s32))btl_chr_init_model_params_001C61F8)(q, h);
            ((void (*)(u8 *, s32))btl_find_entry_by_id_001CAA30)(q, *(s32 *)(q + 8));
            ((void (*)(s32, s32))btl_chr_fill_show_flags_001C6E80)(id, 1);
            chr_set_btl_chr_id_0011AD40((u8 *)h, id);
            chr_exchange_field_52C_00119E78((u8 *)h, ((f32 (*)(s32, s32))btl_get_chr_speed_param_001DD060)(id, 9));
            {
                s32 r = btl_handle_command_side_effect_001CA928(id, a, *(s32 *)(base + 8), b);
                x = *(s8 *)(q + 0x44);
                q[0x43] = x;
                if (*(s32 *)(base + 8)) {
                    q[0x4A] = 0;
                    btl_request_chr_motion_001EED48(id, 0, 0, 0x100, 1, 1, 1);
                    btl_request_chr_motion_001EED48(id, 2, 0, 0x100, 1, 1, 1);
                    if (r) {
                        v = 0;
                        btl_request_chr_motion_3e_001EEFE0(id);
                    }
                }
            }
            q[0xB1E] = v;
            if (!flag) {
                btl_chr_get_angle_001C8640(a, &fv);
                btl_chr_set_angle_001C8788(id, fv);
                btl_move_chr_to_point_001D9FB0(id, 8);
            }
        }
        base[0xD] = out;
        base[0x39] = z;
        for (i = 0; i < 5; i++) ((S5E08 *)base)->x3C[i] = f;
        base[0x41] = 0;
        base[0x43] = x;
        base[0x42] = 0;
        base[0x44] = x;
        ((void (*)(u8 *, s32))btl_chr_init_model_params_001C61F8)(base, h);
        if (!*(s8 *)(s + 0x27) || !*(s8 *)(s + 0x2D)) {
            chr_set_flag_19B_bit4_00118E30((u8 *)h, 1);
            chr_set_flag_19B_bit1_00118D68((u8 *)h, 1);
        } else if (late) {
            chr_set_interpolator_35C_00118008((u8 *)h, 0.0f, 0);
            chr_set_interpolator_35C_00118008((u8 *)h, 1.0f, 8);
        }
        btl_chr_weapon_attach_001C6438(a, b);
        if (s[0x22]) ((void (*)(s32, s32))btl_update_chr_overhead_icons_001D8AD0)(a, -1);
        btl_apply_model_status_001D8088(k, btl_get_chr_model_status_flags_001D8DC8(a));
        if (x) i = base[0]; /* dead: emits nothing, fixes the store order above */
    }
    return h;
}

extern void func_001C7720_v(u8 *, s32, s32) __asm__("func_001C7720");

void btl_chr_init_model_params_001C61F8(u8 *a, u8 *m) {
    chr_set_vector_70_00119228(m, 0.0f, 0.0f, 0.0f);
    chr_set_byte_19C_0011AB90(m, *(s8 *)(a + 0x48));
    chr_set_byte_1A1_001181B8(m, *(s8 *)(a + 0x31));
    chr_set_byte_1A0_00118278(m, *(s8 *)(a + 0x31));
    ((void (*)(u8 *, s32))chr_set_flag_1A8_bit39_inverted_001184A8)(m, *(s8 *)(a + 0x41));
    chr_set_byte_19D_00119610(m, *(s8 *)(a + 0x43));
    chr_set_flag_1A8_bit32_0010A3C0(m, *(s8 *)(a + 0x45));
    ((void (*)(u8 *, s32))stub_001122A8)(m, 1);
    ((void (*)(u8 *, f32))chr_exchange_draw_distance_00119F38)(m, 8000.0f);
    ((void (*)(u8 *, s32))chr_set_flag_1A8_bit43_00118910)(m, 0);
    ((void (*)(u8 *, s32, s32))btl_chr_set_draw_flag_001C75A0)(a, 3, 1);
    func_001C7720_v(a, 2, -1);
}

void btl_chr_reset_fields_7c8_001C62C8(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0x7C8) = -1;
    *(s32 *)((u8 *)arg0 + 0x7E8) = -1;
    *((u8 *)arg0 + 0x7DB) = 0;
}

s32 btl_chr_get_model_data_001C62E0(s32 arg0) {
    return *(s32 *)(btl_get_chr_001C5200(arg0) + 0x4);
}

s32 btl_chr_get_model_001C6300(u8 arg0) {
    u8 *p = btl_get_chr_001C5200(arg0);
    s32 r = *(s32 *)p;
    if (!r) r = *(s32 *)btl_get_chr_001C5200(p[0x17]);
    return r;
}

s32 btl_chr_get_weapon_model_001C6338(s32 a, s32 b) {
    s32 r = 0;
    s32 x = btl_chr_get_attached_id_001C6380(a, b);
    if (x != 0xFF) r = ((s32 (*)(s32))btl_chr_get_model_001C6300)(x);
    return r;
}

s32 btl_chr_get_attached_id_001C6380(s32 a0, s32 b) {
    u8 a = a0;
    s32 r = 0xFF;
    s32 n;
    s32 i;
    if (btl_get_chr_001C5200(a)[0x25]) { n = 0;
    for (i = 0;
    i < 0x1F;
    i++) { if (((u8 *(*)(s32))btl_get_chr_001C5200)(i)[0x24] == a) { n++;
    if (b < n) { r = i;
    break;
    } } } } if (r == 0xFF) r = ((s32 (*)(s32, s32))btl_get_weapon_id_001C5298)(a, b);
    return r;
}

s32 btl_chr_weapon_attach_001C6438(s32 a0, s32 b) {
    u8 id = a0;
    s32 r = 0;
    u8 *p = ((u8 *(*)(s32))btl_get_chr_001C5200)(btl_chr_get_attached_id_001C6380(id, b));
    if (p) {
        s32 flag = 0;
        u8 *q = btl_get_chr_001C5200(id);
        s32 s;
        r = *(s32 *)p;
        s = btl_chr_get_model_001C6300(id);
        if (p[0x24] != 0xFF) {
            if (!p[0x23]) {
                flag = 1;
                p[0x23] = flag;
            }
        } else {
            u8 *x = ((u8 *(*)(s32, s32))btl_chr_get_paired_for_weapon_001C5DA0)(id, b);
            flag = 1;
            if (x) x[0x1C] = flag;
        }
        if (flag && r && s) {
            if (*(s8 *)(q + 0x1B)) chr_attach_to_parent_by_locator_00109E60((u8 *)r, (u8 *)s, p[0xD]);
        }
    }
    return r;
}

s32 btl_chr_weapon_detach_001C6540(u8 id, s32 b) {
    u8 *o;
    u8 *p;
    u8 *x;
    s32 r = 0;
    s32 q;
    s32 flag;
    f32 v[4];
    f32 f;
    o = ((u8 *(*)(s32))btl_get_chr_001C5200)(btl_chr_get_attached_id_001C6380(id, b));
    if (o) { flag = 0;
    p = btl_get_chr_001C5200(id);
    r = *(s32 *)o;
    q = btl_chr_get_model_001C6300(id);
    if (o[0x24] != 0xFF) { if (o[0x23]) { flag = 1;
    o[0x23] = 0;
    } } else { x = (u8 *)((s32 (*)(s32, s32))btl_chr_get_paired_for_weapon_001C5DA0)(id, b);
    flag = 1;
    if (x) { btl_chr_set_draw_flag_001C75A0(x, 0, 1);
    if (*(s8 *)(x + 0x1C)) x[0x1C] = 0;
    else flag = 0;
    } } if (flag && r && q && *(s8 *)(p + 0x1B)) { chr_get_locator_position_0010B548(q, o[0xD], (s32)v);
    f = chr_get_direction_wrapped_00117518(q);
    chr_attach_to_parent_by_locator_00109E60(r, 0, 0);
    ((void (*)(s32, f32, f32, f32))chr_set_position_00116F48)(r, v[0], v[1], v[2]);
    chr_set_direction_immediate_001178F8(r, f);
    } } return r;
}

void stub_btl_chr_probe_001C66B0(s32 arg0) {
    u8 a = arg0;
    if (((u8 *(*)())btl_get_chr_001C5200)(((s32 (*)(s32))btl_chr_get_attached_id_001C6380)(a))) { btl_get_chr_001C5200(a);
    btl_chr_get_model_001C6300(a);
    };
}

s32 btl_chr_get_flag_152c_001C6700(s32 arg0) {
    u8 a = arg0;
    s8 *p;
    if (!btl_is_chr_id_001C5188(a)) return 0;
    p = (s8 *)btl_get_chr_001C5200(a);
    return p[0x13] ? p[0x152C] : 0;
}

s32 btl_chr_get_byte_108_001C6750(u8 a) {
    return btl_is_chr_id_001C5188(a) ? *(s8 *)(btl_get_chr_001C5200(a) + 0x108) : 0;
}

s32 btl_chr_set_byte_108_001C6790(s32 arg0, s32 v) {
    u8 a = arg0;
    if (btl_is_chr_id_001C5188(a)) { btl_get_chr_001C5200(a)[0x108] = v;
    return -1;
    } return 0;
}

s32 return_zero_001C67E0(void) {
    return 0;
}

s32 btl_chr_get_byte_364_001C67E8(s32 arg0) {
    return *(u8 *)(btl_get_chr_001C5200(arg0) + 0x364);
}

s32 return_zero_001C6808(void) {
    return 0;
}

s32 btl_chr_get_byte_10c_001C6810(s32 arg0) {
    u8 a = arg0;
    s32 r = 0;
    if (btl_is_chr_id_001C5188(a)) r = ((s8 *)btl_get_chr_001C5200(a))[0x10C];
    return r;
}

s32 btl_chr_set_byte_10c_001C6860(u8 a, s32 b) {
    s32 r = 0;
    if (btl_is_chr_id_001C5188(a)) { s8 *p = (s8 *)btl_get_chr_001C5200(a);
    r = p[0x10C];
    p[0x10C] = b;
    } return r;
}

f32 btl_chr_get_ground_height_001C68C0(s32 arg0) {
    u8 a = arg0;
    if (btl_is_chr_id_001C5188(a)) { s32 v = *(s32 *)btl_get_chr_001C5200(a);
    if (v) return chr_get_floor_height_00116D90(v);
    } return 0.0f;
}

s32 return_zero_001C6918(void) {
    return 0;
}

s32 btl_chr_get_byte_153e_001C6920(u8 a) {
    return btl_is_chr_id_001C5188(a) ? *(s8 *)(btl_get_chr_001C5200(a) + 0x153E) : 0;
}

s32 btl_chr_get_model_value_11B018_001C6960(s32 arg0) {
    u8 a = arg0;
    s32 v;
    if (!btl_is_chr_id_001C5188(a)) return 0;
    v = *(s32 *)btl_get_chr_001C5200(a);
    return v ? (u8)chr_get_field_414_0011B018(v) : 0;
}

s32 btl_chr_get_byte_1401_001C69B0(u8 a) {
    return btl_is_chr_id_001C5188(a) ? btl_get_chr_001C5200(a)[0x1401] : 0;
}

s32 btl_chr_get_value_94_001C69F0(s32 a0) {
    u8 a = a0;
    s32 r = 0;
    if (btl_is_chr_id_001C5188(a)) { u8 *p;
    r = -1;
    p = btl_get_chr_001C5200(a);
    if (!btl_get_chr_queue_busy_mask_001EFDC8(a, 3, 3)) r = *(s32 *)(p + 0x94);
    } return r;
}

s32 btl_chr_take_value_94_001C6A60(u8 arg0) {
    u8 *p = btl_get_chr_001C5200(arg0);
    s32 r = *(s32 *)(p + 0x94);
    *(s32 *)(p + 0x94) = -1;
    return r;
}

s32 btl_count_all_c30_001C6A90(s32 a) {
    s32 r = btl_count_party_c30_001C6AD0(a);
    return r + btl_count_enemy_c30_001C6B30(a);
}

s32 btl_count_party_c30_001C6AD0(s32 a) {
    s32 n = 0;
    s32 i;
    for (i = 0; i < 9; i++) n += btl_chr_set_show2_001C6C30(i, a);
    return n;
}

s32 btl_count_enemy_c30_001C6B30(s32 a) {
    s32 n = 0;
    s32 i;
    for (i = 0xF; i < 0x1F; i++) n += btl_chr_set_show2_001C6C30(i, a);
    return n;
}

s32 btl_count_all_c50_001C6B90(s32 a) {
    s32 n = 0;
    s32 i;
    for (i = 0; i < 0x1F; i++) n += btl_chr_set_show3_001C6C50(i, a);
    return n;
}

s32 btl_chr_set_show0_001C6BF0(s32 arg0, s32 arg1) {
    s32 r = btl_chr_set_show_flag_001C6C80(arg0, 0, arg1);
    return r;
}

s32 btl_chr_set_show1_001C6C10(s32 arg0, s32 arg1) {
    s32 r = btl_chr_set_show_flag_001C6C80(arg0, 1, arg1);
    return r;
}

s32 btl_chr_set_show2_001C6C30(s32 arg0, s32 arg1) {
    s32 r = btl_chr_set_show_flag_001C6C80(arg0, 2, arg1);
    return r;
}

s32 btl_chr_set_show3_001C6C50(s32 arg0, s32 arg1) {
    s32 r;
    D_0036C46B = 1;
    r = btl_chr_set_show_flag_001C6C80(arg0, 3, arg1);
    return r;
}

typedef struct { u8 pad0[0x29]; s8 x29[4]; } T001C6C80;

s32 btl_chr_set_show_flag_001C6C80(s32 a0, s32 b, s32 c) {
    u8 a = a0;
    s32 r = 1;
    s32 f = 1;
    u8 *p = btl_get_chr_001C5200(a);
    s32 o;
    s32 i;
    ((T001C6C80 *)p)->x29[b] = c;
    o = *(s32 *)p;
    for (i = 0; i < 4; i++) { if (!((T001C6C80 *)p)->x29[i]) { r = 0;
    f = 0;
    } } p[0x27] = f;
    if (f && *(s8 *)(p + 0x47) && o) { p[0x47] = 0;
    p[0x30] = 1;
    ef_bind_effect_on_00298CF0(o);
    } if (o) { if (f) { chr_set_flag_19B_bit4_00118E30((u8 *)o, 0);
    chr_set_flag_19B_bit1_00118D68((u8 *)o, 0);
    btl_chr_set_priority_001C7720(p, 1, -1);
    } else { chr_set_flag_19B_bit4_00118E30((u8 *)o, 1);
    chr_set_flag_19B_bit1_00118D68((u8 *)o, 1);
    btl_chr_set_priority_001C7720(p, 1, 0);
    } btl_chr_set_draw_flag_001C75A0(p, 1, f);
    } if (p[0x25]) for (i = 0; i < 0x1F; i++) if (((u8 *(*)(s32))btl_get_chr_001C5200)(i)[0x24] == a) btl_chr_set_show_flag_001C6C80(i, b, c);
    if (*(s8 *)(p + 0x12)) { f = c;
    if (p[0x1A] != 0xFF) btl_chr_set_show_flag_001C6C80(p[0x1A], b, f);
    if (!*(s8 *)(p + 0x2D)) f = 0;
    for (i = 0; i < 4; i++) btl_chr_set_show_flag_001C6C80(((s32 (*)(s32, s32))btl_get_weapon_id_001C5298)(a, i), b, f);
    } return r;
}

void btl_chr_fill_show_flags_001C6E80(s32 a, s32 v) {
    u8 x = a;
    s32 s = v;
    u8 *p = btl_get_chr_001C5200(x);
    s32 i;
    u8 *q;
    p[0x27] = s;
    p[0x2D] = s;
    q = p + 0x2C;
    for (i = 3; i >= 0; i--) {
        *q = s;
        q--;
    }
}

s32 btl_chr_is_animating_001C6ED8(s32 a) {
    s32 r = 0;
    u8 *p = btl_get_chr_001C5200(a);
    if (*(s8 *)(p + 0x27)) {
        if (*(f32 *)(p + 0x58) != 0.0) {
            r = 1;
        }
    }
    return r;
}

s32 btl_chr_is_busy_29_2a_001C6F30(u8 a) {
    s32 r = 0;
    s8 *p = (s8 *)btl_get_chr_001C5200(a);
    if ((p[0x29] && p[0x2A]) || p[0x28]) r = 1;
    return r;
}

void btl_restore_hidden_chrs_001C6F88(void) {
    u8 *p = D_0036A8D0;
    if (*(s8 *)(p + 0x1B9B) != 0) { p[0x1B9B] = 0;
    btl_count_all_c50_001C6B90(1);
    };
}

s32 btl_chr_set_motion_speed_001C6FB0(s32 a0, s32 b, f32 f) {
    u8 a = a0;
    s32 r = 0;
    u8 *p = btl_get_chr_001C5200(a);
    s32 i;
    *(f32 *)(p + 0x58) = f;
    if (*(s32 *)p) { chr_set_interpolator_35C_00118008(*(s32 *)p, f, b);
    r = 1;
    } if (*(s8 *)(p + 0x12)) { for (i = 0; i < 4; i++) ((s32 (*)(s32, f32, s32))btl_chr_set_motion_speed_001C6FB0)(((u8 (*)(u8, s32))btl_get_weapon_id_001C5298)(a, i), f, b);
    } if (p[0x25]) { for (i = 0; i < 0x1F; i++) { if (((u8 *(*)(s32))btl_get_chr_001C5200)(i)[0x24] == a) ((s32 (*)(s32, f32, s32))btl_chr_set_motion_speed_001C6FB0)(i, f, b);
    } } return r;
}

s32 btl_chr_fade_motion_speed_001C70B0(s32 a0, s32 b, s32 c, f32 x, f32 y) {
    u8 id = a0;
    u8 *p;
    s32 o;
    s32 r = 0;
    s32 i;
    p = btl_get_chr_001C5200(id);
    o = *(s32 *)p;
    if (o && (c & 1)) { *(f32 *)(p + 0x58) = y;
    p[0x26] = 0;
    btl_chr_set_show1_001C6C10(id, 1);
    r = 1;
    chr_set_interpolator_35C_00118008(o, x, 0);
    chr_set_interpolator_35C_00118008(o, y, b);
    if (*(s8 *)(p + 0x12)) for (i = 0; i < 4; i++) ((s32 (*)(s32, f32, f32, s32, s32))btl_chr_fade_motion_speed_001C70B0)(((s32 (*)(s32, s32))btl_get_weapon_id_001C5298)(id, i), x, y, b, c);
    if (p[0x25]) for (i = 0; i < 0x1F; i++) if (((u8 *(*)(s32))btl_get_chr_001C5200)(i)[0x24] == id) ((s32 (*)(s32, f32, f32, s32, s32))btl_chr_fade_motion_speed_001C70B0)(i, x, y, b, c);
    } return r;
}

s32 btl_chr_set_model_byte_19c_001C7208(s32 a0, s32 b) {
    u8 a = a0;
    s32 r = 0;
    u8 *p = btl_get_chr_001C5200(a);
    s32 i;
    p[0x48] = b;
    if (*(s32 *)p) { r = 1;
    chr_set_byte_19C_0011AB90(*(s32 *)p, b);
    } if (*(s8 *)(p + 0x12)) for (i = 0; i < 4; i++) btl_chr_set_model_byte_19c_001C7208(((u8 (*)(s32, s32))btl_get_weapon_id_001C5298)(a, i), b);
    if (p[0x25]) for (i = 0; i < 0x1F; i++) if (((u8 *(*)(s32))btl_get_chr_001C5200)(i)[0x24] == a) btl_chr_set_model_byte_19c_001C7208(i, b);
    return r;
}

s32 btl_all_chr_set_model_byte_19c_001C72F0(s32 a) {
    s32 n = 0;
    s32 i;
    for (i = 0; i < 0x1F; i++) n += btl_chr_set_model_byte_19c_001C7208(i, a);
    return n;
}

s32 btl_chr_set_model_interpolator_380_001C7350(s32 a0, s32 b, f32 f) {
    u8 a = a0;
    s32 r = 0;
    u8 *p = btl_get_chr_001C5200(a);
    s32 i;
    if (*(s32 *)p) { chr_set_interpolator_380_001180E0(*(s32 *)p, f, b);
    r = 1;
    } if (*(s8 *)(p + 0x12)) { for (i = 0; i < 4; i++) ((s32 (*)(s32, f32, s32))btl_chr_set_model_interpolator_380_001C7350)(((u8 (*)(u8, s32))btl_get_weapon_id_001C5298)(a, i), f, b);
    } if (p[0x25]) { for (i = 0; i < 0x1F; i++) { if (((u8 *(*)(s32))btl_get_chr_001C5200)(i)[0x24] == a) ((s32 (*)(s32, f32, s32))btl_chr_set_model_interpolator_380_001C7350)(i, f, b);
    } } return r;
}

s32 btl_chr_show_weapon_by_type_001C7450(s32 a0) {
    u8 a = a0;
    s32 r = save_get_player_job_001D1CD8(a);
    s32 b = r != 0x5001;
    btl_chr_set_show0_001C6BF0(((s32 (*)(s32, s32))btl_get_weapon_id_001C5298)(a, 1), b);
    return r;
}

void btl_all_chr_set_vis_flag3_001C74B0(s32 a) {
    s32 i;
    for (i = 0; i < 0x1F; i++) btl_chr_set_draw_flag_001C75A0(((u8 *(*)(s32))btl_get_chr_001C5200)(i), 3, a);
}

void btl_mask_chr_clear_vis_flag3_001C7500(s32 m) {
    s32 i;
    for (i = 0; i < 0x1F; i++) { if ((m >> i) & 1) btl_chr_set_draw_flag_001C75A0(((u8 *(*)(s32))btl_get_chr_001C5200)(i), 3, 0);
    };
}

s32 btl_chr_set_vis_flag3_001C7568(u8 arg0, s32 arg1) {
    s32 r = btl_chr_set_draw_flag_001C75A0(btl_get_chr_001C5200(arg0), 3, arg1);
    return r;
}

s32 btl_chr_set_draw_flag_001C75A0(u8 *p, s32 i, s32 v) {
    s32 h = *(s32 *)p;
    if (v >= 0 && i < 5) {
        *(u8 *)((s32)p + i + 0x3C) = v;
    }
    i = 1;
    for (v = 0; v < 5; v++) {
        if (!*(s8 *)((s32)p + v + 0x3C)) {
            i = 0;
            break;
        }
    }
    p[0x3B] = i;
    if (h) {
        ((void (*)(s32))chr_set_flag_1A8_bit40_inverted_001186A0)(h);
    }
    return h;
}

s32 btl_chr_set_priority2_001C7618(s32 arg0, s32 arg1) {
    s32 r = btl_chr_set_priority_recursive_001C7638(arg0, 2, arg1);
    return r;
}

s32 btl_chr_set_priority_recursive_001C7638(s32 a0, s32 b, s32 c) {
    u8 a = a0;
    u8 *p = btl_get_chr_001C5200(a);
    u8 *q;
    s32 i;
    btl_chr_set_priority_001C7720(p, b, c);
    if (*(s8 *)(p + 0x12)) for (i = 0; i < 4; i++) { q = ((u8 *(*)(s32, s32))btl_get_chr_weapon_001C5270)(a, i);
    if (q) btl_chr_set_priority_001C7720(q, b, c);
    } if (p[0x25]) for (i = 0; i < 0x1F; i++) if (((u8 *(*)(s32))btl_get_chr_001C5200)(i)[0x24] == a) btl_chr_set_priority_recursive_001C7638(i, b, c);
    return 0;
}

typedef struct { s32 p; u8 pad[0x2F]; s8 x33; s8 x34[3]; s8 x37; s8 x38[8]; } S_001C7720;
s32 btl_chr_set_priority_001C7720(u8 *a, s32 b, s32 c) {
    S_001C7720 *s = (S_001C7720 *)a;
    s32 p = s->p;
    s32 v;
    s32 i;
    s32 y;
    if (b < 3) s->x34[b] = c;
    v = 0;
    for (i = 0;i < 3;i++) {
        if (s->x34[i] >= 0) {
            v = s->x34[i];
            if (v == 0) break;
        }
    }
    s->x33 = v;
    y = s->x38[v];
    s->x37 = y;
    if (p) ((s32 (*)(s32, s32))chr_exchange_byte_19E_00119DB8)(p, y);
    return p;
}

f32 btl_chr_get_radius_001C77C8(s32 arg0) {
    u8 a = arg0;
    u8 *p = btl_get_chr_001C5200(a);
    f32 v;
    if (*(s32 *)p) v = chr_get_body_radius_0011A7B0(*(s32 *)p);
    else v = *(f32 *)(p + 0x554);
    return v * *(f32 *)(p + 0x88);
}

f32 btl_chr_get_scaled_height_001C7810(u8 a) {
    u8 *p = btl_get_chr_001C5200(a);
    f32 v;
    if (*(s32 *)p) v = chr_get_height_0011A628(*(s32 *)p);
    else v = *(f32 *)(p + 0x558);
    return v * *(f32 *)(p + 0x84);
}

f32 btl_chr_get_scaled_width_001C7858(u8 a) {
    u8 *p = btl_get_chr_001C5200(a);
    f32 v;
    if (*(s32 *)p) v = chr_get_field_518_0011A318(*(s32 *)p);
    else v = *(f32 *)(p + 0x554);
    return v * *(f32 *)(p + 0x88);
}

f32 btl_chr_get_scaled_height_520_halved_type2_001C78A0(u8 a) {
    s8 *p = (s8 *)btl_get_chr_001C5200(a);
    f32 v = btl_chr_get_scaled_height_520_001C7900(a);
    if (p[0x10D] == 2) v *= 0.5f;
    return v;
}

f32 btl_chr_get_scaled_height_520_001C7900(u8 a) {
    u8 *p = btl_get_chr_001C5200(a);
    f32 v;
    if (*(s32 *)p) v = chr_get_field_520_0011A4A0(*(s32 *)p);
    else v = *(f32 *)(p + 0x558);
    return v * *(f32 *)(p + 0x84);
}

s32 btl_chr_is_defeated_001C7948(s32 arg0) {
    u8 a = arg0;
    s32 r = 0;
    if (btl_is_chr_id_001C5188(a)) r = ((s8 *)btl_get_chr_001C5200(a))[0x152F] != 0;
    return r;
}

s32 btl_chr_is_unavailable_001C7998(s32 a) {
    s32 r = 0;
    if (btl_chr_is_defeated_001C7948(a) || ((s32 (*)())btl_chr_get_flag_1ec_bit1_001C7A90)(a)) r = 1;
    return r;
}

s32 btl_chr_is_state3_and_free_001C79E8(s32 a) {
    u8 x = a;
    if (btl_is_chr_id_001C5188(x)) if (*(s8 *)(btl_get_chr_001C5200(x) + 0x152F) == 3) if (!btl_get_chr_queued_count_001F1FA0(x)) return 1; return 0;
}

s32 btl_chr_get_flag_1ec_bit5_001C7A48(s32 a) {
    u8 i = a;
    if (((s32 (*)(s32))btl_is_chr_id_001C5188)(i)) {
        return (*(u32 *)(((u8 *(*)(s32))btl_get_chr_001C5200)(i) + 0x1EC) >> 5) & 1;
    }
    return 0;
}

s32 btl_chr_get_flag_1ec_bit1_001C7A90(u8 arg0) {
    return (*(u32 *)(btl_get_chr_001C5200(arg0) + 0x1EC) >> 1) & 1;
}

s32 return_zero_001C7AB8(void) {
    return 0;
}

s32 btl_chr_is_locked_001C7AC0(s32 a0) {
    u8 a = a0;
    u8 *p = btl_get_chr_001C5200(a);
    s32 r = 0;
    if (*(s8 *)(p + 0x153A) || p[0x425] == 2 || btl_is_chr_down_001F50E8(a, 0)) r = 1;
    return r;
}

s32 btl_chr_get_linked_byte_425_001C7B28(s32 arg0) {
    u8 a = arg0;
    s32 r = 0;
    if (btl_is_chr_id_001C5188(a)) r = btl_get_chr_link_001C5360(a, 0)[0x425];
    return r;
}

extern s32 t_001C6300(s32) __asm__("func_001C6300");
extern void t_0010B548(s32, s32, s32) __asm__("func_0010B548");
extern void t_001C8998(s32, s32) __asm__("func_001C8998");

void btl_chr_calc_pos_fallback_001C7B78(u8 *p, f32 *v) {
    s32 a = (s32)v;
    if (p[0x24] != 0xFF) {
        s32 r = t_001C6300(p[0x24]);
        if (r) {
            t_0010B548(r, p[0xD], a);
        }
    } else {
        t_001C8998(p[0xC], a);
    }
}

void btl_chr_calc_pos_fallback_001C7B78(u8 *a, f32 *v);

void btl_chr_calc_position_001C7BF8(u8 *a, s32 b) {
    f32 *v = (f32 *)b;
    u8 *m = *(u8 **)a;
    s32 q = 0;
    u8 x = a[0x24];

    if (x != 0xFF) {
        q = btl_chr_get_model_001C6300(x);
        if (q) chr_get_locator_position_0010B548(q, a[0xD], b);
    }
    if (!q) {
        if (m) {
            chr_get_position_00117068(m, v, v + 1, v + 2);
        } else {
            btl_chr_calc_pos_fallback_001C7B78(a, v);
        }
    }
    v[3] = 1.0f;
}

s32 btl_chr_get_position_001C7CA8(s32 arg0, s32 b) {
    u8 a = arg0;
    if (btl_is_chr_id_001C5188(a)) btl_chr_calc_position_001C7BF8(btl_get_chr_001C5200(a), b);
    return 0;
}

s32 btl_chr_get_position_bottom_adjusted_001C7D00(s32 a0_, f32 *a1) {
    u8 a0 = a0_;
    s32 r = 0;
    u8 *o;
    f32 f;
    if (btl_is_chr_id_001C5188(a0)) { r = 1;
    o = btl_get_chr_001C5200(a0);
    btl_chr_calc_position_001C7BF8(o, (s32)a1);
    f = btl_chr_get_scaled_height_001C7810(a0);
    if (*(s8 *)(o + 0x10D) == 2) { a1[1] -= f * 0.5f;
    } else { a1[1] -= f;
    } } return r;
}

s32 btl_chr_get_position_center_001C7DB0(s32 a0, f32 *b) {
    u8 a = a0;
    s32 r = 0;
    if (btl_is_chr_id_001C5188(a)) { u8 *p;
    r = 1;
    p = btl_get_chr_001C5200(a);
    btl_chr_calc_position_001C7BF8(p, (s32)b);
    if (*(s8 *)(p + 0x10D) != 2) b[1] -= btl_chr_get_scaled_height_001C7810(a) * 0.5f;
    } return r;
}

s32 btl_chr_get_position_center_alt_001C7E50(s32 a0, f32 *b) {
    u8 a = a0;
    s32 r = 0;
    if (btl_is_chr_id_001C5188(a)) { u8 *p;
    r = 1;
    p = btl_get_chr_001C5200(a);
    btl_chr_calc_position_001C7BF8(p, (s32)b);
    if (*(s8 *)(p + 0x10D) == 2) b[1] += btl_chr_get_scaled_height_001C7810(a) * 0.5f;
    } return r;
}

s32 btl_chr_get_target_position_001C7EF0(s32 a0, f32 *b) {
    u8 a = a0;
    s32 r = 0;
    u8 *p;
    u8 *q;
    if (btl_is_chr_id_001C5188(a)) { r = 1;
    p = btl_get_chr_001C5200(a);
    q = *(s32 *)p ? (u8 *)chr_get_root_matrix_override_00119A70(*(s32 *)p) : 0;
    if (q) { b[0] = *(f32 *)(q + 0x30);
    b[1] = *(f32 *)(q + 0x34);
    b[2] = *(f32 *)(q + 0x38);
    } else { btl_chr_get_position_center_alt_001C7E50(a, b);
    if (D_0036C471 && *(s8 *)(p + 0x152F) == 3) b[1] = *(f32 *)(p + 0x156C);
    } b[3] = 1.0f;
    } return r;
}

void btl_chr_calc_pos_in_direction_001C7FC0(s32 a, s32 b, f32 x, f32 y) {
    f32 v;
    f32 *p = (f32 *)b;
    f32 r, t;

    btl_chr_get_angle_001C8640(a, &v);
    v += x;
    v = math_angle_nearest_001B5850(0.0f, v);
    btl_chr_get_position_001C7CA8(a, b);
    p[0] += cosf(v) * y;
    r = btl_chr_get_ground_height_001C68C0(a);
    t = v;
    p[1] = r;
    p[2] += sinf(t) * y;
}

f32 btl_chr_face_angle_nearest_001C8070(s32 a0, f32 x) {
    u8 a = a0;
    f32 y = 0.0f;
    if (btl_is_chr_id_001C5188(a)) { u8 *e = btl_get_chr_001C5200(a);
    if (*(s8 *)(e + 0x10E)) y = *(f32 *)(e + 0x104);
    else y = *(f32 *)(e + 0x100);
    } return math_angle_nearest_001B5850(x, y);
}

s32 btl_chr_get_scale_001C80E0(s32 a0, f32 *d) {
    u8 a = a0;
    s32 r = 0;
    u8 *e;
    if (btl_is_chr_id_001C5188(a) && d) { r = 1;
    e = btl_get_chr_001C5200(a);
    d[0] = *(f32 *)(e + 0x80);
    d[1] = *(f32 *)(e + 0x84);
    d[2] = *(f32 *)(e + 0x88);
    } return r;
}

s32 btl_chr_set_model_position_001C8158(s32 a, s32 *v) {
    u8 x = a;
    u8 *p;
    if (btl_is_chr_id_001C5188(x)) { p = btl_get_chr_001C5200(x); if (*(u8 **)p) { if (*(s8 *)(p + 0x43) == 0) { chr_set_position_00116F48(*(u8 **)p, ((f32 *)v)[0], ((f32 *)v)[1], ((f32 *)v)[2]); return -1; } else { chr_set_position_xz_00116E40(*(s32 *)p, ((f32 *)v)[0], ((f32 *)v)[2]); return -1; } } } return 0;
}

s32 btl_chr_set_model_xz_001C81D8(s32 a0, f32 *p) {
    u8 a = a0;
    if (btl_is_chr_id_001C5188(a)) { u8 *e = btl_get_chr_001C5200(a);
    if (*(s32 *)e) { chr_set_position_xz_00116E40(*(s32 *)e, p[0], p[2]);
    return -1;
    } } return 0;
}

s32 btl_chr_warp_model_001C8238(s32 a0, s32 *b) {
    u8 a = a0;
    u8 *p;
    s32 o;
    f32 *v = (f32 *)b;
    if (btl_is_chr_id_001C5188(a)) { p = btl_get_chr_001C5200(a);
    o = *(s32 *)p;
    if (o) { if (!*(s8 *)(p + 0x43)) ((void (*)(s32, f32, f32, f32))chr_set_position_00116F48)(o, v[0], v[1], v[2]);
    else chr_set_position_xz_00116E40(o, v[0], v[2]);
    chr_reset_physics_0010F748(o);
    return -1;
    } } return 0;
}

void btl_chr_attach_to_001C82C8(s32 a0, s32 b, s32 c) {
    u8 a = a0;
    s32 s;
    s32 t;
    s32 buf[4];
    if (btl_is_chr_id_001C5188(a)) { s = btl_chr_get_model_001C6300(a);
    if (s) { if (b >= 0) { t = btl_chr_get_model_001C6300(b);
    if (t) { chr_attach_to_parent_by_locator_00109E60(s, t, c);
    chr_get_locator_position_0010B548(t, c, (s32)buf);
    btl_chr_set_model_position_001C8158(a, buf);
    } } else { chr_attach_to_parent_by_locator_00109E60(s, 0, c);
    } } };
}

void btl_chr_set_hidden_state_001C8388(s32 a0, s32 b) {
    u8 a = a0;
    u8 *p;
    if (btl_is_chr_id_001C5188(a)) { p = btl_get_chr_001C5200(a);
    if (b) { btl_chr_set_flag_41_001C85D0(a, 0);
    btl_chr_set_no_gravity_43_001C8508(a, 0);
    btl_chr_set_shadow_height_001C8B08(a, -1);
    } else { btl_chr_set_flag_41_001C85D0(a, *(s8 *)(p + 0x42));
    btl_chr_set_no_gravity_43_001C8508(a, *(s8 *)(p + 0x44));
    btl_chr_set_shadow_height_001C8B08(a, 1);
    } };
}

void btl_chr_set_hidden_state_b_001C8448(s32 a0, s32 b) {
    u8 a = a0;
    u8 *p;
    if (btl_is_chr_id_001C5188(a)) { p = btl_get_chr_001C5200(a);
    if (b) { btl_chr_set_flag_41_001C85D0(a, 0);
    btl_chr_set_no_gravity_43_001C8508(a, 0);
    btl_chr_set_shadow_height_001C8B08(a, 0);
    } else { btl_chr_set_flag_41_001C85D0(a, *(s8 *)(p + 0x42));
    btl_chr_set_no_gravity_43_001C8508(a, *(s8 *)(p + 0x44));
    btl_chr_set_shadow_height_001C8B08(a, 1);
    } };
}

s32 btl_chr_set_no_gravity_43_001C8508(s32 a0, s32 v) {
    u8 a = a0;
    s32 r = 1;
    if (btl_is_chr_id_001C5188(a)) { u8 *p = btl_get_chr_001C5200(a);
    s32 h;
    r = *(s8 *)(p + 0x43);
    h = *(s32 *)p;
    p[0x43] = v;
    if (h) chr_set_byte_19D_00119610(h, (s8)v);
    } return r;
}

s32 btl_chr_set_flag_44_001C8578(s32 arg0, s32 b) {
    u8 a = arg0;
    s32 f = b == 0;
    u8 *p = btl_get_chr_001C5200(a);
    btl_chr_set_no_gravity_43_001C8508(a, f);
    p[0x44] = f;
    return f;
}

s32 btl_chr_set_flag_41_001C85D0(s32 a0, s32 v) {
    u8 a = a0;
    s32 r = 0;
    if (btl_is_chr_id_001C5188(a)) { u8 *p = btl_get_chr_001C5200(a);
    s32 h;
    r = *(s8 *)(p + 0x41);
    h = *(s32 *)p;
    p[0x41] = v;
    if (h) chr_set_flag_1A8_bit39_inverted_001184A8(h, (s8)v);
    } return r;
}

s32 btl_chr_get_angle_001C8640(s32 a0, f32 *o) {
    u8 a = a0;
    s32 r = 0;
    if (btl_is_chr_id_001C5188(a)) { s32 h = btl_chr_get_model_001C6300(btl_get_chr_model_owner_001D0A38(a));
    if (h) { r = -1;
    if (o) *o = chr_get_direction_wrapped_00117518(h);
    } } return r;
}

f32 btl_chr_get_base_angle_001C86B8(u8 a) {
    f32 r;
    if (btl_is_chr_id_001C5188(a)) r = *(f32 *)(btl_get_chr_001C5200(a) + 0xF0);
    else r = 0.0f;
    return r;
}

s32 btl_chr_set_direction_001C8700(s32 a0, f32 x) {
    u8 a = a0;
    s32 r = 0;
    if (btl_is_chr_id_001C5188(a)) { u8 *p = btl_get_chr_001C5200(a);
    if (!(*(s32 *)(p + 0x510) & 0x400)) { *(f32 *)(p + 0x5CC) = x;
    if (*(s32 *)p) { r = *(s32 *)p;
    chr_set_direction_001176E8(r, x);
    } } } return r;
}

s32 btl_chr_set_angle_001C8788(s32 a0, f32 x) {
    u8 a = a0;
    s32 r = 0;
    if (btl_is_chr_id_001C5188(a)) { u8 *p = btl_get_chr_001C5200(a);
    if (!(*(s32 *)(p + 0x510) & 0x400)) { *(f32 *)(p + 0x5CC) = x;
    if (*(s32 *)p) { r = *(s32 *)p;
    chr_set_direction_immediate_001178F8(r, x);
    } } } return r;
}

s32 btl_chr_set_angle_with_speed_001C8810(s32 a0, f32 x, f32 y) {
    u8 a = a0;
    s32 r = 0;
    if (btl_is_chr_id_001C5188(a)) { u8 *p = btl_get_chr_001C5200(a);
    if (!(*(s32 *)(p + 0x510) & 0x400)) { *(f32 *)(p + 0x5CC) = x;
    if (*(s32 *)p) { r = *(s32 *)p;
    chr_set_target_direction_00117838(r, x);
    chr_set_direction_001176E8(r, y);
    } } } return r;
}

s32 btl_chr_get_byte_ab_001C88B0(s32 arg0) {
    return *(s8 *)(btl_get_chr_001C5200(arg0) + 0xab);
}

s32 btl_chr_set_byte_ab_001C88D0(s32 arg0, s32 v) {
    u8 a = arg0;
    if (btl_is_chr_id_001C5188(a)) { btl_get_chr_001C5200(a)[0xAB] = v;
    return -1;
    } return 0;
}

s32 return_zero_001C8920(void) {
    return 0;
}

s32 btl_chr_start_jump_type6_or_10_001C8928(s32 a, s32 b, s32 c, s32 d, s32 e, s32 g) {
    s32 x, y, r;
    if (d == 0xFF) { x = 0xA;
    y = 0;
    } else { x = 6;
    y = 1 << d;
    } r = ((s32 (*)(s32, s32, s32, s32, s32, f32))btl_move_start_jump_002028C8)(a, x, y, e, g, 0.0f);
    return r;
}

s32 btl_move_start_jump_forward_001C8970(void) {
    s32 r = ((s32 (*)(void))btl_move_start_jump_002028C8)();
    return r;
}

void stub_btl_001C8990(void) {
}

s32 btl_chr_get_target_pos_001C8998(s32 a, s32 *out) {
    u8 x = a;
    s32 r = 0;
    if (btl_is_chr_id_001C5188(x)) {
        u8 *p = btl_get_chr_001C5200(x);
        r = 1;
        __asm__ volatile("lq $8,0x0(%0)\n\tsq $8,0x0(%1)" : : "r"(p + 0xD0), "r"(out) : "$8", "memory");
        ((f32 *)out)[1] += *(f32 *)(p + 0xF8);
    }
    return r;
}

s32 btl_chr_get_saved_pos_001C8A08(u8 a, u8 *out) {
    s32 r = 0;
    if (btl_is_chr_id_001C5188(a)) {
        u8 *p = btl_get_chr_001C5200(a);
        r = 1;
        __asm__ volatile("lq $8,0x0(%0)\n\tsq $8,0x0(%1)" : : "r"(p + 0xE0), "r"(out) : "$8", "memory");
    }
    return r;
}

f32 btl_chr_get_y_offset_001C8A68(s32 arg0) {
    u8 a = arg0;
    f32 r = 0.0f;
    if (btl_is_chr_id_001C5188(a)) r = *(f32 *)(btl_get_chr_001C5200(a) + 0xF8);
    return r;
}

f32 btl_chr_get_y_offset_b_001C8AB8(s32 arg0) {
    u8 a = arg0;
    f32 r = 0.0f;
    if (btl_is_chr_id_001C5188(a)) r = *(f32 *)(btl_get_chr_001C5200(a) + 0xF8);
    return r;
}

void btl_chr_set_shadow_height_001C8B08(s32 a0, s32 b) {
    u8 a = a0;
    u8 *p;
    f32 v;
    if (btl_is_chr_id_001C5188(a)) {
        p = *(u8 **)btl_get_chr_001C5200(a);
        if (p) {
            if (b > 0) {
                v = btl_get_chr_speed_param_001DD060(a, 9);
            } else {
                v = 0.0f;
                if (b < 0) v = -1.0f;
            }
            chr_exchange_field_52C_00119E78(p, v);
        }
    }
}

void btl_chr_model_set_field_52c_001C8BA8(s32 *arg0, f32 b) {
    s32 v = *arg0;
    if (v) chr_exchange_field_52C_00119E78((u8 *)v, b);
}

s32 btl_chr_get_scene_position_001C8BC8(s32 a0, s32 b) {
    u8 a = a0;
    if (btl_is_chr_id_001C5188(a)) { u8 *p = btl_get_chr_001C5200(a);
    btl_scene_get_position_001C37F8(0, p, *(s8 *)(p + 0x108), *(s8 *)(p + 0x109) + 3, *(s8 *)(p + 0x10A), b);
    return -1;
    } return 0;
}

void btl_chr_get_pair_154c_001C8C30(s32 a0, s32 *x, s32 *y) {
    u8 a = a0;
    if (btl_is_chr_id_001C5188(a)) { u8 *p = btl_get_chr_001C5200(a);
    if (x) *x = *(s32 *)(p + 0x154C);
    if (y) *y = *(s32 *)(p + 0x1550);
    };
}

void btl_chr_get_pair_155c_001C8CA0(s32 a0, s32 *x, s32 *y) {
    u8 a = a0;
    if (btl_is_chr_id_001C5188(a)) { u8 *p = btl_get_chr_001C5200(a);
    if (x) *x = *(s32 *)(p + 0x155C);
    if (y) *y = *(s32 *)(p + 0x1560);
    };
}

void btl_chr_get_pair_1554_001C8D10(s32 a0, s32 *x, s32 *y) {
    u8 a = a0;
    if (btl_is_chr_id_001C5188(a)) { u8 *p = btl_get_chr_001C5200(a);
    if (x) *x = *(s32 *)(p + 0x1554);
    if (y) *y = *(s32 *)(p + 0x1558);
    };
}
