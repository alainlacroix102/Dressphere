
s32 atel_op_snd_event_sound_cmd2_00144010(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 z = atel_pop_int_0014A470(a, c);
    tk_snd_play_event_sound_00318768(2, z, y, x);
    return 1;
}

s32 atel_op_snd_event_sound_cmd3_00144090(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 z = atel_pop_int_0014A470(a, c);
    tk_snd_play_event_sound_00318768(3, z, y, x);
    return 1;
}

s32 atel_op_snd_event_sound_cmd4_00144110(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 z = atel_pop_int_0014A470(a, c);
    tk_snd_play_event_sound_00318768(4, z, y, x);
    return 1;
}

s32 atel_op_snd_event_sound_cmd6_00144190(s32 arg0, s32 arg1, s32 arg2) {
    tk_snd_play_event_sound_00318768(6, atel_pop_int_0014A470(arg0, arg2), 0, 0);
    return 1;
}

s32 atel_op_snd_event_sound_cmd7_001441C8(s32 arg0, s32 arg1, s32 arg2) {
    tk_snd_play_event_sound_00318768(7, atel_pop_int_0014A470(arg0, arg2), 0, 0);
    return 1;
}

s32 atel_op_return_popped_int_00144200(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = atel_pop_int_0014A470(arg0, arg2);
    return r;
}

s32 atel_op_pop_int_e_00144220(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = atel_pop_int_0014A470(arg0, arg2);
    return r;
}

s32 atel_op_dbg_set_flag_0049798B_00144240(s32 a, s32 b, s32 c) {
    s32 v = atel_pop_int_0014A470(a, c);
    if (tk_sys_is_host_available_0031C5E8()) { s32 r = sys_set_flag_0049798B_00100918(v);
    return r;
    } return 1;
}

s32 atel_op_actor_query_model_ptrs_00144288(s32 a0, s32 a1, s32 a2) {
    f32 buf[16];
    s32 v0;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    u8 *o;
    v0 = atel_pop_int_0014A470(a0, a2);
    v1 = atel_pop_int_0014A470(a0, a2);
    v2 = atel_pop_int_0014A470(a0, a2);
    v3 = atel_pop_int_0014A470(a0, a2);
    v4 = atel_pop_int_0014A470(a0, a2);
    v2 = atel_resolve_ptr_001482A8((u8 **)a0, v2);
    v1 = atel_resolve_ptr_001482A8((u8 **)a0, v1);
    v0 = atel_resolve_ptr_001482A8((u8 **)a0, v0);
    o = atel_get_actor_00148118(v4);
    if (*(s32 *)(o + 0x9C) == 0) { *(f32 *)v2 = 0;
    *(f32 *)v1 = 0;
    *(f32 *)v0 = 0;
    } else { chr_get_node_world_matrix_00109E98(*(u8 **)(o + 0x9C), v3, buf);
    *(f32 *)v2 = buf[12];
    *(f32 *)v1 = buf[13];
    *(f32 *)v0 = buf[14];
    } return 1;
}

void atel_op_change_map_00144398(s32 a, s32 b, s32 c) {
    s32 x;
    atel_pop_int_0014A470(a, c);
    x = atel_pop_int_0014A470(a, c);
    atel_map_load_init_00153EF0(atel_get_map_no_00147780());
    atel_map_teardown_00154110(atel_get_map_no_00147780());
    atel_change_map_00156018(1, x, atel_get_map_no_00147780(), 0);
}

s32 return_one_00144410(void) {
    return 1;
}

s32 atel_op_copy_text_if_fits_00144418(s32 a, s32 b, s32 c) {
    s32 r = 0;
    s32 s = msg_get_string_type0_00147DA8(atel_pop_int_0014A470(a, c));
    u32 n = ((s32 (*)(s32))return_40_001D0210)(0);
    if ((u32)strlen(s) < n) { s32 p = btl_get_player_base_record_001D0160(0);
    if (p) { strcpy(p, s);
    r = 1;
    } } return r;
}

s32 atel_op_snd_music_standby_001444A0(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    tk_snd_music_standby_0031A148(atel_resolve_ptr_001482A8((u8 **)a, atel_pop_int_0014A470(a, c)), x);
    return 1;
}

s32 atel_op_debug_set_flags_700a_off_00144508(void) {
    s32 i;
    if (tk_sys_is_host_available_0031C5E8()) { meswin_set_font_flag_mask_002171C0(-1);
    for (i = 0;
    i < 0x1A;
    i++) ((void (*)(s32))tk_remove_important_item_001306F0)(i + 0x700A);
    } return 0;
}

s32 atel_op_debug_set_flags_700a_on_00144558(void) {
    s32 i;
    if (tk_sys_is_host_available_0031C5E8()) for (i = 0;
    i < 0x1A;
    i++) tk_give_important_item_001306B0(i + 0x700A);
    return 1;
}

typedef struct { u8 pad0[0x24]; f32 f24; u8 pad28[0x20]; } Ent001445A0;
typedef struct { u8 pad0[0x32]; u8 idx; u8 pad33[0x831]; Ent001445A0 ents[1]; } Obj001445A0;

s32 atel_op_select_value_by_bit1_001445A0(u8 *a, s32 b, s32 c) {
    u8 *p = atel_actor_get_position_00147BA0(a);
    Ent001445A0 *e = &((Obj001445A0 *)a)->ents[((Obj001445A0 *)a)->idx];
    s32 x = atel_pop_int_0014A470((s32)a, c);
    s32 y = atel_pop_int_0014A470((s32)a, c);
    s32 k = atel_pop_int_0014A470((s32)a, c);
    math_wrap_angle_00315788(e->f24 - *(f32 *)(p + 0x34));
    return (k & 2) ? x : y;
}

s32 atel_op_dbg_set_byte_0049B7A5_00144658(u8 *p, s32 b, s32 c) {
    s32 v = atel_pop_int_0014A470((s32)p, c);
    if (tk_sys_is_host_available_0031C5E8()) { tk_set_byte_0049B7A5_00130830(v);
    if (tk_sys_is_host_available_0031C5E8() && v) func_206A018();
    } return v;
}

s32 atel_op_get_option_bit26_001446B8(void) {
    s32 r = save_get_option_bit26_00150BB0();
    return r;
}

s32 atel_op_set_option_bit26_001446D8(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2);
    save_set_option_bit26_00150B68(v);
    return v;
}

typedef struct { u32 lo : 16; u32 flag : 1; u32 hi : 15; u8 pad[0x204]; f32 f208; } P_00144710;

s32 atel_op_set_underwater_height_and_flag16_00144710(s32 a, s32 b, s32 c) {
    P_00144710 *p = (P_00144710 *)atel_get_context_00147A80();
    f32 f = atel_pop_float_0014A538(a, c);
    s32 v = atel_pop_int_0014A470(a, c);

    p->flag = v != 0;
    p->f208 = f;
    return v != 0;
}

s32 atel_op_get_context_field_1f4_00144798(void) {
    u8 *p = (u8 *)atel_get_context_00147A80();
    tk_sys_is_host_available_0031C5E8();
    return *(s32 *)(p + 0x1F4);
}

s32 atel_op_get_level_context_noop_001447C8(u8 *arg0) {
    atel_chr_get_level_context_00149F60(arg0, arg0[0x32]);
    return 1;
}

s32 atel_op_chr_draw_get_enabled_001447E8(void) {
    s32 r = chr_draw_get_textures_enabled_00110CA8();
    return r;
}

s32 atel_op_dbg_chr_draw_enable_00144808(s32 arg0, s32 arg1, s32 arg2) {
    atel_pop_int_0014A470(arg0, arg2);
    if (tk_sys_is_host_available_0031C5E8() != 0) chr_draw_set_textures_enabled_00110C58(1);
    return 1;
}

s32 atel_op_get_model_by_member_00144840(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = atel_get_model_by_member_a_00148600(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 atel_op_ppp_fp_disp_b_00144868(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2) != 0;
    pppFpDisp(v);
    return v;
}

s32 atel_op_get_meswin_string_by_language_bit_001448A0(s32 a0, s32 a1, s32 a2) {
    s32 v = atel_pop_int_0014A470(a0, a2);
    u8 *t = (u8 *)meswin_get_common_string_table_0021F440();
    s32 i = v * 2;
    if (atel_get_config_bit3_001478A0()) i++;
    return (s32)(t + *(u16 *)(t + i * 2));
}

typedef struct {
    s32 (*unk0)(s32, s32, s32, s32);
    u8 pad4[0xC];
    void (*unk10)(s32);
} Ops_001448F8;

s32 atel_op_mscd_call_slots_10_and_0_001448F8(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 z = atel_pop_int_0014A470(a, c);
    Ops_001448F8 *t;
    x = atel_resolve_ptr_001482A8((u8 **)a, x);
    t = mscd_get_env_00172340();
    t->unk10(z);
    t->unk0(y, x, 0, 0);
    return 1;
}

void atel_op_mscd_call_slot_8_001449A8(s32 a0, s32 a1, s32 a2) {
    u8 *t = mscd_get_env_00172340();
    (*(void (**)(s32))(t + 8))(atel_pop_int_0014A470(a0, a2));
}

s32 atel_op_snd_start_255650_00144A00(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 z = atel_pop_int_0014A470(a, c);
    tk_snd_play_chr_shout_003192C8(z, y, x);
    return 1;
}

s32 atel_op_give_all_items_00144A78(void) {
    save_give_all_items_2000_001CF040();
    return 1;
}

s32 atel_op_give_all_abilities_00144A98(void) {
    save_give_all_abilities_3000_001CEF58();
    return 1;
}

s32 atel_op_set_or_clear_signal_00144AB8(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    if (x) atel_set_signal_bit_00158760(y);
    else atel_clear_signal_bit_00158780(y);
    return x;
}

s32 atel_op_snd_get_se_status_00144B28(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = tk_snd_get_se_status_0031A970(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 atel_op_snd_set_output_mode_00144B50(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2);
    tk_snd_set_output_mode_00317498(v);
    return v;
}

s32 atel_op_snd_get_output_mode_b_00144B88(void) {
    s32 r = tk_snd_get_output_mode_003174E8();
    return r;
}

s32 atel_op_snd_set_sound_type_00144BA8(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2);
    tk_snd_set_sound_type_003174F8(v);
    return v;
}

s32 atel_op_snd_get_sound_type_00144BE0(void) {
    s32 r = tk_snd_get_sound_type_00317550();
    return r;
}

s32 atel_op_snd_stop_all_se_00144C00(void) {
    tk_snd_stop_all_se_00319A38();
    return 1;
}

s32 atel_op_call_stub_00315640_00144C20(s32 a, s32 b, s32 c) {
    ((void (*)(s32))stub_00315640)(atel_pop_int_0014A470(a, c));
    return 0;
}

s32 atel_op_ffx_get_slot_value_00144C48(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = ffx_get_slot_value_00315648(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 atel_op_call_stub_00315638_00144C70(s32 a, s32 b, s32 c) {
    ((void (*)(s32))stub_00315638)(atel_pop_int_0014A470(a, c));
    return 0;
}

f32 atel_op_get_save_work_float_00144C98(s32 arg0, s32 arg1, s32 arg2) {
    s32 o = atel_pop_int_0014A470(arg0, arg2);
    return *(f32 *)((u8 *)tk_get_work_00130A40() + o);
}

s32 atel_op_get_save_work_s32_00144CD0(s32 arg0, s32 arg1, s32 arg2) {
    s32 o = atel_pop_int_0014A470(arg0, arg2);
    return *(s32 *)((u8 *)tk_get_work_00130A40() + o);
}

s32 atel_op_get_save_work_s16_00144D08(s32 arg0, s32 arg1, s32 arg2) {
    s32 o = atel_pop_int_0014A470(arg0, arg2);
    return *(s16 *)((u8 *)tk_get_work_00130A40() + o);
}

s32 atel_op_get_save_work_s8_00144D40(s32 arg0, s32 arg1, s32 arg2) {
    s32 o = atel_pop_int_0014A470(arg0, arg2);
    return *(s8 *)((u8 *)tk_get_work_00130A40() + o);
}

f32 atel_op_set_save_float_00144D78(s32 a0, s32 a1, s32 a2) {
    f32 v = atel_pop_float_0014A538(a0, a2);
    s32 o = atel_pop_int_0014A470(a0, a2);
    *(f32 *)((u8 *)tk_get_work_00130A40() + o) = v;
    return v;
}

s32 atel_op_set_save_work_s32_00144DD8(s32 a, s32 b, s32 c) {
    s32 v = atel_pop_float_0014A538(a, c);
    s32 o = atel_pop_int_0014A470(a, c);
    *(s32 *)((u8 *)tk_get_work_00130A40() + o) = v;
    return v;
}

s32 atel_op_set_save_work_s16_00144E40(s32 a, s32 b, s32 c) {
    s32 v = atel_pop_float_0014A538(a, c);
    s32 o = atel_pop_int_0014A470(a, c);
    *(s16 *)((u8 *)tk_get_work_00130A40() + o) = v;
    return v;
}

s32 atel_op_set_save_work_s8_00144EA8(s32 a, s32 b, s32 c) {
    s32 v = atel_pop_float_0014A538(a, c);
    s32 o = atel_pop_int_0014A470(a, c);
    *(s8 *)((u8 *)tk_get_work_00130A40() + o) = v;
    return v;
}

s32 return_one_00144F10(void) {
    return 1;
}

s32 atel_op_movie_stub_if_active_00144F18(void) {
    if (movie_is_active_0016BFC0() != 0) stub_0016BBB8();
    return 1;
}

s32 atel_op_tk_set_byte_004761C6_00144F48(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2) != 0;
    tk_set_byte_004761C6_00130638(v);
    return v;
}

s32 atel_op_tk_get_byte_004761C6_00144F80(void) {
    s32 r = tk_get_byte_004761C6_00130650();
    return r;
}

s32 atel_op_load_tutorial_savedata_00144FA0(s32 a, s32 b, s32 c) {
    u8 path[0x100];
    u8 name[0x100];
    s32 v1 = atel_pop_int_0014A470(a, c);
    s32 v2 = atel_pop_int_0014A470(a, c);
    s32 v3 = atel_pop_int_0014A470(a, c);
    s32 r;
    u8 *fmt;
    s32 fd;
    b = atel_pop_int_0014A470(a, c);
    sprintf(path, (s32)D_0037CBC8, b);
    r = tk_mc_read_file_0031BDC0(path, v2, v1);
    if (r) {
        sprintf(name, (s32)D_0047C1C0, v3);
        switch (tk_sys_get_language_0031C688()) {
        case 1: fmt = D_0047C1D0;
    break;
        case 2: fmt = D_0047C200;
    break;
        case 3: fmt = D_0047C230;
    break;
        case 4: fmt = D_0047C260;
    break;
        case 5: fmt = D_0047C290;
    break;
        case 6: fmt = D_0047C2C0;
    break;
        default: fmt = D_0047C2F0;
    break;
        }
        sprintf(path, (s32)fmt, name);
        fd = sceOpen((s32)path, 0x203);
        if (fd >= 0) {
            sceWrite(fd, v2, 0xD428);
            sceClose(fd);
        }
    }
    return r;
}

s32 atel_op_alloc_sector_aligned_00145120(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = tk_alloc_sector_aligned_001308C8(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 atel_op_free_00145148(s32 arg0, s32 arg1, s32 arg2) {
    tk_free_001309A0(atel_pop_int_0014A470(arg0, arg2));
    return 1;
}

s32 atel_op_copy_to_saveram_00145170(s32 a, s32 b, s32 c) {
    typedef struct { s32 d[0xD3E8 / 4];
    } Blk;
    u8 *r = (u8 *)atel_pop_int_0014A470(a, c);
    printf(D_0047C338);
    *(Blk *)D_0036C710 = *(Blk *)(r + 0x40);
    return 1;
}

s32 atel_op_read_group_index_00145270(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 z = atel_pop_int_0014A470(a, c);
    printf(D_0047C350, z, y, x);
    tk_file_read_into_00131628(z, y, x);
    return 1;
}

s32 atel_op_get_ptr_00145308(u8 **arg0, s32 arg1, s32 arg2) {
    s32 r = atel_resolve_ptr_001482A8(arg0, atel_pop_int_0014A470((s32)arg0, arg2));
    return r;
}

s32 atel_op_call_return_zero_1D1A00_00145340(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 r;
    if (x) x = 1;
    r = ((s32 (*)(s32))return_zero_001D1A00)(y);
    ((s32 (*)(s32, s32))return_zero_001D1A08)(y, x);
    return r;
}

s32 atel_op_snd_event_sound_cmd_ff_001453B8(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    tk_snd_play_event_sound_00318768(0xFF, y, 0, x);
    return 1;
}

s32 atel_op_debug_print_int_00145420(u8 *p, s32 a1, s32 a2) {
    u8 buf[0x20];
    s32 v = atel_pop_int_0014A470((s32)p, a2);
    sprintf((s32)buf, D_0047C380, *(u16 *)(p + 0x2E), v);
    dbg_print_line18_0015C098((s32)buf);
    return v;
}

s32 atel_op_debug_print_hex_00145478(u8 *p, s32 a1, s32 a2) {
    u8 buf[0x20];
    s32 v = atel_pop_int_0014A470((s32)p, a2);
    sprintf((s32)buf, D_0047C390, *(u16 *)(p + 0x2E), v);
    dbg_print_line18_0015C098((s32)buf);
    return v;
}

s32 atel_op_set_language_001454D0(s32 a, s32 b, s32 c) {
    s32 r = atel_pop_int_0014A470(a, c);
    ((void (*)(s32))tk_sys_set_language_0031C680)(r);
    return r;
}

s32 atel_op_tk_set_byte_004761C7_00145508(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2) != 0;
    tk_set_byte_004761C7_00130660(v);
    return v;
}

s32 atel_op_tk_get_byte_004761C7_00145540(void) {
    s32 r = tk_get_byte_004761C7_00130670();
    return r;
}

s32 atel_op_tk_set_byte_004761C8_00145560(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2) != 0;
    tk_set_byte_004761C8_00130680(v);
    return v;
}

s32 atel_op_tk_get_byte_004761C8_00145598(void) {
    s32 r = tk_get_byte_004761C8_00130690();
    return r;
}

s32 atel_op_save_apply_data_001455B8(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    save_apply_data_thunk_0023A0C8(atel_pop_int_0014A470(a0, a2), x);
    return 0;
}

s32 is_1BF7D8_active_00145618(void) {
    return btl_call_31C738_001BF7D8() != 0;
}

s32 get_language_id_00145638(void) {
    s32 r = config_get_bit15_001CF6E8();
    return r;
}

void atel_set_clear_level_waits_on_discard_00145658(s32 arg0) {
    D_004B0F48 = arg0;
}

void meswin_reset_text_speeds_00145668(void) {
    s32 i;
    for (i = 1;
    i >= 0;
    i--) D_004AFD88[i] = 2.0f;
}

f32 meswin_get_text_speed_001456A8(s32 arg0) {
    s32 i = arg0 != 0;
    return D_004AFD88[i];
}

void meswin_set_text_speed_001456C8(s32 arg0, f32 arg1) {
    s32 i = arg0 != 0;
    D_004AFD88[i] = arg1;
}

void stub_001456E8(void *a, void *b) {
}

void stub_001456F0(void *a, void *b) {
}

void dbg_save_and_print_lights_001456F8(void) {
    ((void (*)(void *, void *))light_get_color_00108EE8)(0, D_004B0F50);
    stub_001456E8(D_0047C3A0, D_004B0F50);
    light_get_color_00108EE8(1, D_004B0F60);
    stub_001456E8(D_0047C3A8, D_004B0F60);
    light_get_color_00108EE8(2, D_004B0F70);
    stub_001456E8(D_0047C3B0, D_004B0F70);
    light_get_color_00108EE8(3, D_004B0F80);
    stub_001456E8(D_0047C3B8, D_004B0F80);
    light_get_direction_00108D90(0, D_004B0F90);
    stub_001456F0(D_0047C3C0, D_004B0F90);
    light_get_direction_00108D90(1, D_004B0FA0);
    stub_001456F0(D_0047C3C8, D_004B0FA0);
    light_get_direction_00108D90(2, D_004B0FB0);
    stub_001456F0(D_0047C3D0, D_004B0FB0);
}

void dbg_restore_and_print_lights_00145810(void) {
    light_set_color_00108DF8(0, (f32 *)D_004B0F50);
    stub_001456E8(D_0047C3A0, D_004B0F50);
    light_set_color_00108DF8(1, (f32 *)D_004B0F60);
    stub_001456E8(D_0047C3A8, D_004B0F60);
    light_set_color_00108DF8(2, (f32 *)D_004B0F70);
    stub_001456E8(D_0047C3B0, D_004B0F70);
    light_set_color_00108DF8(3, (f32 *)D_004B0F80);
    stub_001456E8(D_0047C3B8, D_004B0F80);
    light_set_direction_00108CF0(0, (f32 *)D_004B0F90);
    stub_001456F0(D_0047C3C0, D_004B0F90);
    light_set_direction_00108CF0(1, (f32 *)D_004B0FA0);
    stub_001456F0(D_0047C3C8, D_004B0FA0);
    light_set_direction_00108CF0(2, (f32 *)D_004B0FB0);
    stub_001456F0(D_0047C3D0, D_004B0FB0);
}

void atel_stub_call_31adc0_saved_reverb_00145928(void) {
    stub_0031ADC0(D_004B0FC0, D_004B0FC4, D_004B0FC8);
}

void atel_dbg_set_saved_reverb_params_00145948(void) {
    tk_dbg_set_params_2538e0_0031ADA0(*(s32 *)D_004B0FC0, *(s32 *)D_004B0FC4, *(s32 *)D_004B0FC8);
}

s32 save_get_max_counter_index_00145968(void) {
    s32 r = 0;
    s32 m = -1;
    s32 i;
    s32 *p = (s32 *)((u8 *)tk_get_work_00130A40() + 0x2C);
    for (i = 0; i < 8; i++) { if (m < *p) { m = *p;
    r = i;
    } p++;
    } return r;
}

void atel_clear_member_points_block_mask_001459D0(void) {
    D_004B0DC8 = 0;
}

s32 atel_get_member_points_block_mask_001459E0(void) {
    return D_004B0DC8;
}

void atel_set_member_points_block_bit_001459F0(s32 a, s32 b) {
    if (a < 8) { if (b) D_004B0DC8 |= 1 << a;
    else D_004B0DC8 &= ~(1 << a);
    };
}

void atel_flags_update_any_00145A40(void) {
    s32 i;
    s32 *p = D_004B0DD0;
    D_004B0E10 = 0;
    for (i = 0xF;
    i >= 0;
    i--) { D_004B0E10 |= *p;
    p++;
    };
}

s32 atel_flags_any_00145A80(void) {
    return D_004B0E10;
}

void atel_flags_set_bit_00145A90(s32 a) {
    if (a < 0x200) {
        /* dead 9-argument call: reserves the 16-byte outgoing area the original has */
        if (0) ((void (*)(s32, s32, s32, s32, s32, s32, s32, s32, s32))atel_flags_update_any_00145A40)(0, 0, 0, 0, 0, 0, 0, 0, 0);
        D_004B0DD0[a / 32] |= 1 << a;
        atel_flags_update_any_00145A40();
    }
}

void atel_flags_clear_bit_00145AE8(s32 a) {
    if (a < 0x200) {
        /* dead 9-argument call: reserves the 16-byte outgoing area the original has */
        if (0) ((void (*)(s32, s32, s32, s32, s32, s32, s32, s32, s32))atel_flags_update_any_00145A40)(0, 0, 0, 0, 0, 0, 0, 0, 0);
        D_004B0DD0[a / 32] &= ~(1 << a);
        atel_flags_update_any_00145A40();
    }
}
__asm__(".balign 8");

void atel_flags_clear_all_00145B48(void) {
    s32 i;
    for (i = 0xF;
    i >= 0;
    i--) D_004B0DD0[i] = 0;
    atel_flags_update_any_00145A40();
}

void *get_build_date_string_c_00145B80(void) {
    return &D_0047C3D8;
}

void atel_set_delayed_screen_fade_00145B90(s32 arg0, s32 arg1, s32 arg2) {
    D_004B0DBC = arg0;
    D_004B0DC0 = arg1;
    D_004B0DC4 = arg2;
}

void atel_queue_reset_00145BB0(void) {
    D_004B132C = 0;
}

void atel_queue_push_00145BC0(s32 arg0, s32 arg1) {
    s32 i = D_004B132C;
    D_004B1330[i] = arg0;
    D_004B1350[i] = arg1;
    D_004B132C = i + 1;
}

void atel_queue_flush_00145BF8(void) {
    s32 i;
    for (i = 0;
    i < D_004B132C;
    i++) tk_snd_call_2546f8_0031A520(D_004B1330[i], D_004B1350[i]);
    atel_queue_reset_00145BB0();
}

void chr_model_start_effect_00145C80(u8 *a, s32 b) {
    ((void (*)(s32))ef_bind_effect2_on_00299378)(*(s32 *)(a + 0x9C));
    ef_chr_clear_hide_bit8_002995D8(*(s32 *)(a + 0x9C));
    switch (b) { case 0: ef_chr_clear_entry_flag100_00299728(*(s32 *)(a + 0x9C));
    *(s32 *)(a + 0x38) |= 0x20;
    break;
    case 1: ef_chr_clear_entry_flag200_002997B8(*(s32 *)(a + 0x9C));
    *(s32 *)(a + 0x38) |= 0x40;
    break;
    case 2: ef_chr_lookup_stub_f_00299848(*(s32 *)(a + 0x9C));
    *(s32 *)(a + 0x38) |= 0x80;
    break;
    };
}

void chr_model_stop_effect_00145D30(u8 *a, s32 b) {
    switch (b) { case 0: ef_chr_set_entry_flag100_002996E0(*(s32 *)(a + 0x9C));
    ((BF_00145D30 *)(a + 0x38))->b5 = 0;
    break;
    case 1: ef_chr_set_entry_flag200_00299770(*(s32 *)(a + 0x9C));
    ((BF_00145D30 *)(a + 0x38))->b6 = 0;
    break;
    case 2: ef_chr_lookup_stub_e_00299800(*(s32 *)(a + 0x9C));
    ((BF_00145D30 *)(a + 0x38))->b7 = 0;
    break;
    } if (!(((BF_00145D30 *)(a + 0x38))->b5 | ((BF_00145D30 *)(a + 0x38))->b6 | ((BF_00145D30 *)(a + 0x38))->b7)) { ef_chr_set_hide_bit8_on_002995F8(*(s32 *)(a + 0x9C));
    ef_bind_effect2_off_00299498(*(s32 *)(a + 0x9C));
    };
}

void atel_mask_4B0D64_clear_00145E08(void) {
    D_004B0D64 = 0;
}

void atel_mask_4B0D64_set_bit_00145E18(s32 arg0) {
    D_004B0D64 |= 1 << arg0;
}

void atel_mask_4B0D64_clear_bit_00145E38(s32 arg0) {
    D_004B0D64 &= ~(1 << arg0);
}

s32 atel_mask_4B0D64_get_00145E58(void) {
    return D_004B0D64;
}

typedef struct S_00145E68 { u8 pad0[0xBC]; s32 xBC; u8 padC0[0x6C]; s32 x12C; s32 x130; s32 x134; } S_00145E68;
extern s32 D_004B131C;

void atel_update_play_timers_00145E68(void) {
    S_00145E68 *p = (S_00145E68 *)tk_get_work_00130A40();
    u32 n;
    s32 t;
    switch (tk_sys_get_video_mode_0031C720()) {
    case 0:
        n = 60;
        break;
    case 1:
        n = 50;
        break;
    }
    if (!((*(u32 *)((u8 *)D_004B0D18 + 0x210) >> 2) & 1)) {
        D_004B131C++;
        if (D_004B131C >= n) {
            t = p->xBC;
            if (t < 0) {
                p->xBC = 0;
            } else if (t < 0x36EE7F) {
                t++;
                p->xBC = t;
            } else {
                p->xBC = 0x36EE7F;
            }
            D_004B131C = 0;
        }
    }
    if (p->x134 & 4) {
        if (atel_is_battle_active_or_flag_001460B0()) return;
    }
    if (p->x134 & 4) {
        if (!menu_get_closed_flag_00230CF8()) return;
    }
    switch (p->x134 & 3) {
    case 1:
        p->x130 += sys_get_frame_step_count_0011D4C8();
        while (p->x130 >= n) {
            p->x130 -= n;
            p->x12C++;
        }
        break;
    case 2:
        if (p->x12C >= 0 && p->x130 >= 0) {
            p->x130 -= sys_get_frame_step_count_0011D4C8();
            while (p->x130 < 0) {
                if (p->x12C > 0) {
                    p->x12C--;
                    p->x130 += n;
                } else {
                    p->x130 = 0;
                    p->x12C = 0;
                }
            }
        }
        break;
    }
}

void atel_set_callbacks_00146048(s32 arg0, s32 arg1) {
    D_004B1314 = arg0;
    D_004B1318 = arg1;
}

void atel_call_map_jump_callback_00146060(void) {
    if (D_004B1314 != 0) ((void (*)(void))D_004B1314)();
}

void atel_call_callback_b_00146088(void) {
    if (D_004B1318 != 0) ((void (*)(void))D_004B1318)();
}

s32 atel_is_battle_active_or_flag_001460B0(void) {
    s32 r = btl_is_active_or_flag_001BEAA0();
    return r;
}

s32 atel_get_underwater_flag_001460D0(void) {
    return D_004B1311;
}

void atel_set_underwater_flag_001460E0(s32 arg0) {
    D_004B1311 = arg0;
}

s32 atel_get_byte_4B0D48_001460F0(void) {
    return D_004B0D48;
}

void atel_set_byte_4B0D48_00146100(s32 arg0) {
    D_004B0D48 = arg0;
}

void atel_clear_entry_group_mask_00146110(void) {
    D_004B1312 = 0;
}

void atel_clear_entry_group_bit_00146120(s32 arg0) {
    D_004B1312 &= ~(1 << arg0);
}

void atel_set_entry_group_bit_00146140(s32 arg0) {
    D_004B1312 |= 1 << arg0;
}

s32 atel_get_entry_group_mask_or_1_00146160(void) {
    return D_004B1312 | 1;
}

s32 atel_get_window_page_00146170(void) {
    return D_004B1310;
}

void atel_set_window_page_00146180(s32 arg0) {
    D_004B1310 = arg0;
}

f32 return_one_float_00146190(void) {
    return 1.0f;
}

typedef struct { u8 pad[0x18]; s32 bits[2]; } S_001461A0;

s32 save_set_bit_64_001461A0(s32 id) {
    S_001461A0 *q = (S_001461A0 *)tk_get_work_00130A40();
    s32 w = id / 32;
    s32 bit = id - w * 32;
    switch (w < 2) {
    case 0:
        return 0;
    }
    q->bits[w] |= 1 << bit;
    return 1;
}

typedef struct {
    u8 pad[0x18];
    s32 bits[1];
} S_146218;

s32 save_test_bit_00146218(s32 a) {
    S_146218 *p = (S_146218 *)tk_get_work_00130A40();
    return (p->bits[a / 32] >> a) & 1;
}

void *evdata_get_header_00146268(void *arg0) {
    s32 off = *(s32 *)((u8 *)arg0 + 0x2C);
    return off ? (u8 *)arg0 + off : 0;
}

s32 *evdata_get_ext_00146280(s32 a) {
    s32 r = 0;
    u8 *p = evdata_get_header_00146268((void *)a);
    if (p) { s32 o = *(s32 *)(p + 0x3C);
    if (o) r = a + o;
    } return (s32 *)r;
}

s32 evdata_get_word1_001462C8(void *arg0) {
    s32 *p = evdata_get_header_00146268(arg0);
    s32 r = 0;
    if (p != 0) r = p[1];
    return r;
}

s32 evdata_get_word14_001462F8(void *arg0) {
    s32 *p = evdata_get_header_00146268(arg0);
    s32 r = 0;
    if (p != 0) r = p[14];
    return r;
}

u8 *evdata_get_header_2c_00146328(u8 *a) {
    u8 *p = evdata_get_header_00146268(a);
    s32 o;
    if (!p) return 0;
    o = *(s32 *)(p + 0x2C);
    return o ? a + o : 0;
}

s32 evdata_get_word2_00146368(void *arg0) {
    s32 *p = evdata_get_header_00146268(arg0);
    s32 r = 0;
    if (p != 0) r = p[2];
    return r;
}

s32 evdata_get_entry_count_00146398(u8 *a) {
    u8 *p = evdata_get_header_00146268(a);
    s32 r;
    if (p) { s32 o = *(s32 *)(p + 0xC);
    if (o) r = *(s32 *)(a + o);
    else r = 0;
    } else r = 0;
    return r;
}

typedef struct { s32 n; struct { s32 v; s32 w; } e[1]; } T001463E0;
s32 evdata_get_entry_value_001463E0(u8 *a, s32 i) {
    u8 *p = (u8 *)evdata_get_header_00146268(a);
    s32 r;
    if (p) { s32 o = *(s32 *)(p + 0xC);
    if (o) r = ((T001463E0 *)(a + o))->e[i].v;
    else r = 0;
    } else r = 0;
    return r;
}

typedef struct { s32 n; struct { s32 v; s32 w; } e[1]; } T00146438;
s32 evdata_get_entry_flags_00146438(u8 *a, s32 i) {
    u8 *p = (u8 *)evdata_get_header_00146268(a);
    s32 r;
    if (p) { s32 o = *(s32 *)(p + 0xC);
    if (o) r = ((T00146438 *)(a + o))->e[i].w;
    else r = 0;
    } else r = 0;
    return r;
}

u8 *evdata_get_table_10_00146490(u8 *a) {
    u8 *p = evdata_get_header_00146268(a);
    s32 o;
    if (p && (o = *(s32 *)(p + 0x10))) return a + o;
    return D_0047C3F0;
}

f32 evdata_get_float_14_001464D0(void *arg0) {
    u8 *p = evdata_get_header_00146268(arg0);
    f32 r = 0.0f;
    if (p != 0) r = *(f32 *)(p + 0x14);
    return r;
}

f32 evdata_get_float_indexed_001464F8(s32 a, s32 i) {
    s32 *p = evdata_get_ext_00146280(a);
    if (!p) return evdata_get_float_14_001464D0((void *)a);
    return *(f32 *)((u8 *)p + (i << 2) + 0x44);
}

s32 evdata_get_ext_offset2_00146550(s32 a) {
    s32 *r = evdata_get_ext_00146280(a);
    s32 v = 0;
    if (r) v = a + r[2];
    return v;
}

s32 evdata_get_table18_count_00146588(u8 *a) {
    u8 *p = evdata_get_header_00146268(a);
    s32 r;
    if (p) { s32 o = *(s32 *)(p + 0x18);
    if (o) r = *(s32 *)(a + o);
    else r = 0;
    } else r = 0;
    return r;
}

typedef struct { u16 v; u8 pad2[6]; } E_001465D0;
typedef struct { u8 n[8]; E_001465D0 e[1]; } T_001465D0;
s32 evdata_get_table18_actor_id_001465D0(u8 *a, s32 b) {
    u8 *p = evdata_get_header_00146268(a);
    s32 r;
    if (p) { s32 o;
    o = *(s32 *)(p + 0x18); if (o) r = ((T_001465D0 *)(a + o))->e[b].v; else r = 0;
    } else r = 0;
    return r;
}

typedef struct { s32 n; struct { s32 v; s32 w; } e[1]; } T00146628;
s32 evdata_get_table18_entry_flags_00146628(u8 *a, s32 i) {
    u8 *p = (u8 *)evdata_get_header_00146268(a);
    s32 r;
    if (p) { s32 o = *(s32 *)(p + 0x18);
    if (o) r = ((T00146628 *)(a + o))->e[i].v;
    else r = 0;
    } else r = 0;
    return r;
}

s32 *evdata_get_section_00146680(u8 *a, s32 kind, s32 i) {
    u8 *p = evdata_get_header_00146268(a);
    u8 *r = 0;
    if (p) {
        switch (kind) {
        case 0: kind = *(s32 *)(p + 0x1C); break;
        case 1: kind = *(s32 *)(p + 0x20); break;
        case 2: kind = *(s32 *)(p + 0x30); break;
        case 3: kind = *(s32 *)(p + 0x34); break;
        }
        if (kind) {
            u8 *base = a + kind;
            u16 off = *(u16 *)(base + (i << 1));
            if (off) r = base + off;
        }
    }
    return (s32 *)r;
}

void *evdata_get_table_24_00146730(void *a) {
    u8 *p = evdata_get_header_00146268(a);
    u8 *r = 0;
    if (p) { s32 o = *(s32 *)(p + 0x24);
    if (o) r = (u8 *)a + o;
    } return r;
}

s32 evdata_get_table_24_count_00146770(void *arg0) {
    s32 *p = evdata_get_table_24_00146730(arg0);
    s32 r = 0;
    if (p != 0) r = p[0];
    return r;
}

s32 evdata_get_cached_index_001467A0(s32 arg0, s32 arg1) {
    if (arg1 == D_004B0D4C && arg1 == D_004B0D50) return D_004B0D54;
    return -1;
}

u8 *evdata_get_ext_offset1_001467D0(s32 a) {
    s32 *p = evdata_get_ext_00146280(a);
    u8 *r = 0;
    if (p) { s32 o = p[1];
    if (o) r = (u8 *)a + o;
    } return r;
}

typedef struct {
    u16 a;
    u16 b;
    s32 unk4;
} Entry146810;

typedef struct {
    s32 count;
    Entry146810 e[1];
} Table146810;

void evdata_lookup_pair_00146810(s32 unused, s32 a, s32 b) {
    s32 s;
    Table146810 *t;
    s32 h;
    s32 i;
    if (atel_is_battle_active_or_flag_001460B0()) return;
    t = 0;
    s = atel_select_context_00147AB8(0);
    h = *(s32 *)(D_004B0D18 + 0x48);
    if (h) t = (Table146810 *)evdata_get_ext_offset1_001467D0(h);
    if (t) {
        s32 n;
        i = ((s32 (*)(Table146810 *, s32, s32))evdata_get_cached_index_001467A0)(t, a, b);
        n = t->count;
        while (i >= 0) {
            s32 j = i + 1;
            if (j >= n) {
                i = -1;
            } else {
                u16 *e = (u16 *)&t->e[j];
                i = -1;
                if (e[0] == a && e[1] == b) i = j;
            }
        }
    }
    atel_set_context_00147AA8(s);
}

u8 *evdata_get_table_28_00146908(u8 *a) {
    u8 *p = evdata_get_header_00146268(a);
    s32 o;
    if (p && (o = *(s32 *)(p + 0x28))) return a + o;
    return D_0035CDD0;
}

u8 *evdata_get_current_table_28_00146948(s32 a) {
    s32 s = atel_select_context_00147AB8(0);
    u8 *p;
    s32 n;
    if (*(s32 *)((u8 *)D_004B0D18 + 0x48)) p = evdata_get_table_28_00146908(*(u8 **)((u8 *)D_004B0D18 + 0x48));
    else p = D_0035CDD0;
    atel_set_context_00147AA8(s);
    if (a) for (n = *(u16 *)p;
    n != 0;
    n--);
    return p;
}

void atel_clear_context_flag_8000_001469E8(void) {
    s32 s = atel_select_context_00147AB8(0);
    u32 *p = (u32 *)D_004B0D18;
    if (*p & 0x8000) { *p &= ~0x8000;
    stub_rcbg_fp_001AC298();
    } atel_set_context_00147AA8(s);
}

void atel_set_context_flag_8000_00146A40(void) {
    s32 s = atel_select_context_00147AB8(0);
    u32 *p = (u32 *)D_004B0D18;
    if (!(*p & 0x8000)) { *p |= 0x8000;
    stub_rcbg_fp_001AC290();
    } atel_set_context_00147AA8(s);
}

void atel_set_flag_8000_and_guide_corner_0_00146A90(void) {
    atel_set_context_flag_8000_00146A40();
    rcbg_fp_guide_set_corner_001AC308(0);
}

typedef struct { u8 pad0[0x2C]; s32 total[8]; s32 bits[20]; } Obj146AB0;
typedef struct { s32 flags; u16 addA; u16 addB; u8 pad8[0x1E7 - 8]; u8 last; } State146AB0;

void atel_add_member_points_once_per_event_00146AB0(s32 a, s32 b) {
    Obj146AB0 *g;
    s32 id, add;
    s32 n, i, bit;
    if (!((*(State146AB0 **)&D_004B0D18)->flags & 0x400000)) return;
    if (b) return;
    if (!atel_actor_has_model_00148D88(a)) return;
    g = tk_get_work_00130A40();
    id = *(s32 *)(atel_get_actor_00148118(a) + 0x40);
    if ((u32)id >= 8) return;
    if ((atel_get_member_points_block_mask_001459E0() >> id) & 1) return;
    add = 0;
    if (((s32 (*)(s32))return_one_001D1570)(id) == 1) add = (*(State146AB0 **)&D_004B0D18)->addA;
    if (((s32 (*)(s32))return_zero_001D1568)(id) == 1) add = (*(State146AB0 **)&D_004B0D18)->addB;
    n = atel_get_event_no_00147740();
    bit = n % 32;
    i = n / 32;
    if (i < 20) {
        if (!((g->bits[i] >> bit) & 1)) {
            g->bits[i] |= 1 << bit;
            g->total[id] += add;
            (*(State146AB0 **)&D_004B0D18)->last = id;
        }
    }
}

void atel_bgm_switch_00146C08(s32 a, s32 b, s32 c) {
    if (a > 0) {
        if (c) {
            if (b) {
                map_load_sync_dir1a_00182EE0(a, 0);
            } else {
                map_load_sync_dir1a_00182EE0(a, 0);
            }
        } else {
            if (b) {
                map_load_sync_dir13_00182E98(a, 0);
            } else {
                map_load_sync_dir13_00182E98(a, 0);
            }
        }
    }
}

void atel_bgm_call_0_0_00146C50(s32 arg0) {
    tk_work_set_map_00130DA8(arg0, 0);
    atel_bgm_switch_00146C08(arg0, 0, 0);
}

void atel_bgm_call_0_1_00146C88(s32 arg0) {
    tk_work_set_map_00130DA8(arg0, 0);
    atel_bgm_switch_00146C08(arg0, 0, 1);
}

void atel_bgm_call_1_0_00146CC0(s32 arg0) {
    tk_work_set_map_00130DA8(arg0, 0);
    atel_bgm_switch_00146C08(arg0, 1, 0);
}

void atel_register_event_entries_00146CF8(s32 a, s32 b, s32 c) {
    s32 buf[16];
    s32 i, k, n, ok, r, f, save;
    u8 *p;
    for (i = 15;
    i >= 0;
    i--) buf[i] = -1;
    k = 0;
    save = atel_select_context_00147AB8(0);
    p = *(u8 **)(D_004B0D18 + 0x48);
    n = evdata_get_entry_count_00146398(p);
    atel_entry_queue_reset_00156E98();
    for (i = 0; i < n; i++) {
        r = evdata_get_entry_value_001463E0(p, i);
        ok = 1;
        f = evdata_get_entry_flags_00146438(p, i);
        if (b) {
            if (c >= 0 && ((atel_get_entry_group_mask_or_1_00146160() >> c) & 1)) {
                if ((f >> (c + 16)) & 1) ok = 1;
    else ok = 0;
            } else if (f & 1) {
                ok = atel_entry_queue_add_00156EA8(r, f);
            } else {
                ok = 1;
            }
        } else {
            if (f & 2) {
                if (!(f & 4)) ok = atel_entry_queue_add_00156EA8(r, f);
            } else if (f & 8) {
                ok = atel_entry_queue_add_00156EA8(r, f);
            }
        }
        if (ok != 1 && !(r & 0x80000000)) {
            buf[k] = r;
            if (k < 15) k++;
        }
    }
    if (c >= 0) atel_clear_entry_group_bit_00146120(c);
    atel_set_context_00147AA8(save);
    if (buf[0] != -1) {
        tk_snd_call_254220_00319AB8(buf[0], buf[1], buf[2], buf[3], buf[4], buf[5], buf[6], buf[7]);
    } else {
        tk_snd_stop_all_se_00319A38();
    }
    atel_clear_entry_group_mask_00146110();
}

void atel_register_event_entries_all_00146F08(s32 arg0, s32 arg1) {
    atel_register_event_entries_00146CF8(arg0, arg1, -1);
}

void atel_load_header_2c_00146F10(u8 *arg0) {
    tk_snd_set_event_source_buffer_00317A50((s32)evdata_get_header_2c_00146328(arg0));
}

void atel_start_map_event_00146F30(s32 a, s32 b, s32 c) {
    s32 s = atel_select_context_00147AB8(0);
    if (c == 1) *(s32 *)((u8 *)D_004B0D18 + 0x204) = b;
    atel_load_entry_data_00156D18(a, b, c, -1, 0);
    tk_snd_sync_status_00319AC0(1);
    atel_set_context_00147AA8(s);
    snd3d_set_master_level_001435F8(0.0f);
    snd3d_set_fade_step_00143608(0.016666668f);
}

void atel_reload_current_entries_00146FD0(s32 a) {
    s32 s;
    s32 h;
    tk_snd_voice_stop_00319490();
    s = atel_select_context_00147AB8(0);
    h = *(s32 *)(D_004B0D18 + 0x48);
    if (h) { atel_register_event_entries_all_00146F08(h, a);
    atel_set_context_00147AA8(s);
    };
}

s32 atel_halve_if_save_28_00147038(s32 a) {
    if (((u8 *)tk_get_work_00130A40())[0x28]) a /= 2;
    return a;
}

void atel_load_entry_resources_00147078(s32 a, s32 b) {
    s32 n;
    s32 i;
    s32 k;
    s32 f;
    s32 ok;
    s32 vol;
    s32 v;
    s32 j;
    s32 t;
    n = evdata_get_entry_count_00146398((u8 *)a);
    if (b) atel_queue_flush_00145BF8();
    for (i = 0; i < n; i++) {
        k = evdata_get_entry_value_001463E0((u8 *)a, i);
        f = evdata_get_entry_flags_00146438((u8 *)a, i);
        if (!(f & 2)) continue;
        if (b) { s32 x = f & 0x80; ok = x == 0; }
        else { s32 x = f & 4; ok = x != 0; }
        if (f & 0x300) ok = 0;
        if (!ok) continue;
        vol = 0;
        if (!(f & 0x30)) vol = atel_halve_if_save_28_00147038(0x7F);
        v = (f & 0x1C00) ? 0 : vol;
        for (j = 0; j < D_0035CD94; j++) {
            if (D_004B12D0[j].b & 0x8000) {
                ok = 1;
                if (k == D_004B12D0[j].a) {
                    ok = 0;
                    break;
                }
            }
        }
        if (!ok) continue;
        ((s32 (*)(s32, s32, s32))tk_snd_play_se_vol_pan_00319558)(k, 0x3F, v);
        t = (f & 0x400) ? 0xF0 : 0;
        if (f & 0x800) t = 0x78;
        if (f & 0x1000) t = 0x168;
        if (t) tk_snd_fade_se_volume_00319738(k, t, vol);
    }
}

void atel_event_se_set_volume_00147250(s32 a, s32 b, s32 c) {
    u8 *t = (u8 *)tk_get_work_00130A40();
    s32 s = atel_select_context_00147AB8(0);
    s32 i;
    if (*(s32 *)D_004B0D18 & 1) { u8 *g = *(u8 **)(D_004B0D18 + 0x48);
    s32 n = evdata_get_entry_count_00146398(g);
    for (i = 0; i < n; i++) { s32 k = evdata_get_entry_value_001463E0(g, i);
    s32 f = evdata_get_entry_flags_00146438(g, i);
    s32 m;
    s32 v;
    if (f & 0x30) continue;
    m = f & 2;
    if (c) m = f & 0xA;
    if (!m) continue;
    if (f & 0x80) { if (t[0x28]) { if (f & 0x40) v = b;
    else v = atel_halve_if_save_28_00147038(b);
    } else v = 0;
    } else v = atel_halve_if_save_28_00147038(b);
    tk_snd_fade_se_volume_00319738(k, a, v);
    } } atel_set_context_00147AA8(s);
}

void atel_event_se_set_volume_default_001473A0(s32 arg0, s32 arg1) {
    atel_event_se_set_volume_00147250(arg0, arg1, 0);
}

void atel_clear_204_001473A8(s32 arg0) {
    s32 r = atel_select_context_00147AB8(arg0);
    *(s32 *)(D_004B0D18 + 0x204) = 0;
    atel_set_context_00147AA8(r);
}

extern u8 D_0047C3F8[];
extern u8 D_0047C410[];
extern u8 D_0047C430[];

s32 evdata_get_map_no_001473D8(u8 *a, s32 b) {
    s32 n = *(s32 *)(a + 4);
    u8 *p;
    s32 i;
    if (n == 0) {
        printf(D_0047C3F8);
        return -1;
    }
    n = *(s16 *)(a + n + b * 0x20);
    p = (u8 *)evdata_get_ext_00146280((s32)a);
    if (p) {
        if (*(s32 *)(p + 0xC)) {
            i = tk_sys_get_language_0031C688();
            if (get_language_id_00145638()) i = 1;
            if (i >= 0x10) i = 0;
            if (i < 0) i = 0;
            n = ((s32 *)(a + *(s32 *)(p + 0xC)))[i];
            printf(D_0047C410, n, i);
            return n;
        } else {
            printf(D_0047C430, n);
        }
    } else {
        printf(D_0047C430, n);
    }
    return n;
}

s32 make_odd_id_001474D0(s32 arg0) {
    return (arg0 << 1) | 1;
}

s32 make_even_id_001474E0(s32 arg0) {
    return arg0 << 1;
}

void save_set_byte_12_001474E8(s32 arg0) {
    ((u8 *)tk_get_work_00130A40())[0x12] = arg0;
}

void save_set_byte_11_00147510(s32 arg0) {
    ((u8 *)tk_get_work_00130A40())[0x11] = arg0;
}

u8 save_get_byte_12_00147538(void) {
    return *(u8 *)((u8 *)tk_get_work_00130A40() + 0x12);
}

u8 save_get_byte_11_00147558(void) {
    return *(u8 *)((u8 *)tk_get_work_00130A40() + 0x11);
}

void atel_request_map_jump_00147578(s32 a, s32 b, s32 c) {
    if (*(u32 *)D_004B0D18 & 0x80) { atel_player_control_off_00152AB8();
    tk_request_scene_change_00130F10(a, b);
    atel_call_map_jump_callback_00146060();
    btl_encounter_take_state_001BE920();
    { s32 *p = (s32 *)D_004B0D18;
    p[0] &= ~0x80;
    p[0x84] |= 2;
    } snd3d_set_fade_step_00143608(-0.06666667f);
    if (c) { u8 h = save_get_byte_12_00147538();
    tk_set_scene_change_delay_00130A60(h);
    switch (save_get_byte_11_00147558()) { case 0: screen_effect_start_simple_00_00121CF0(h);
    break;
    case 1: screen_effect_start_simple_01_00121CE0(h);
    break;
    } } else tk_set_scene_change_delay_00130A60(0);
    };
}

void atel_request_map_jump_default_001476B8(s32 arg0, s32 arg1) {
    atel_request_map_jump_00147578(arg0, arg1, 0);
}

s32 atel_get_work_field_2_001476C0(void) {
    s32 r = tk_work_get_prev_scene_id_00130E10();
    return r;
}

s32 atel_get_prev_map_no_001476E0(void) {
    s32 r = tk_work_get_prev_map_id_00130E30();
    return r;
}

s32 atel_get_prev_map_section_00147700(void) {
    s32 r = tk_work_get_prev_map_sub_id_00130E50();
    return r;
}

s32 atel_get_work_byte_d_00147720(void) {
    s32 r = tk_work_get_byte_D_00130E70();
    return r;
}

s32 atel_get_event_no_00147740(void) {
    s32 r = tk_work_get_scene_id_00130E90();
    return r;
}

s32 atel_get_work_byte_c_00147760(void) {
    s32 r = tk_work_get_byte_C_00130EF0();
    return r;
}

s32 atel_get_map_no_00147780(void) {
    s32 r = tk_work_get_map_id_00130EB0();
    return r;
}

s32 atel_get_map_section_001477A0(void) {
    s32 r = tk_work_get_map_sub_id_00130ED0();
    return r;
}

void atel_set_map_keep_section_001477C0(s32 arg0) {
    tk_work_set_map_00130DA8(arg0, tk_work_get_map_sub_id_00130ED0());
}

extern u8 D_0035CDD8[];
s32 evdata_get_record32_001477F0(s32 x, s32 i) {
    s32 base = *(s32 *)(x + 4);
    s32 end = *(s32 *)(x + 8);
    if (i < 0) i = atel_get_work_byte_c_00147760();
    if (base) {
        i <<= 5;
        i += base;
        if (i >= end) i = base;
        return x + i;
    }
    return (s32)D_0035CDD8;
}

u8 *evdata_get_current_record32_00147860(u8 *a) {
    u8 *r = ((u8 *(*)(s32, s32))evdata_get_record32_001477F0)(*(s32 *)(a + 4), -1);
    return r;
}

s32 evdata_get_record32_of_00147880(u8 *arg0) {
    s32 r = ((s32 (*)(s32))evdata_get_record32_001477F0)(*(s32 *)(arg0 + 4));
    return r;
}

s32 atel_get_config_bit3_001478A0(void) {
    s32 r = config_get_bit3_001CF578();
    return r;
}

void atel_set_saved_param_001478C0(u8 *a, s32 x, s32 i, s32 v) {
    u16 *p = (u16 *)atel_resolve_ptr_001482A8((u8 **)a, x);
    if (*(u16 **)(a + 0x44) == 0) {
        u16 *s = atel_get_default_param_table_00159B80(**(u8 **)a);
        s32 n;
        for (n = 0; n < 8; n++) p[n] = s[n];
    }
    *(u16 **)(a + 0x44) = p;
    if (i >= 8) i = 7;
    p[i] = v;
}

s32 ptr_add_3c_00147970(s32 arg0) {
    return arg0 + 0x3c;
}

u8 *atel_get_actor_3c_00147978(void) {
    return atel_get_actor_00148118() + 0x3C;
}

s32 atel_get_actor_flags34_bits10_12_clamped_00147998(s32 a) {
    u8 *p = ((u8 *(*)(void))atel_get_actor_00148118)();
    s32 v = (*(u32 *)(p + 0x34) >> 10) & 7;
    s16 x;
    if (v >= 0) x = v < 6 ? v : 5; else x = 0;
    return x;
}
__asm__(".balign 8");

s32 strlen_local_001479E0(u8 *s) {
    s32 n = 0;
    while (*s++) n++;
    return n;
}

void strcat_local_00147A18(u8 *d, u8 *s) {
    while (*d++) {
    }
    d--;
    while ((*d++ = *s++) != 0) {
    }
}

void strcpy_local_00147A70(u8 *arg0, u8 *s) {
    *arg0 = 0;
    strcat_local_00147A18(arg0, s);
}

s32 atel_get_context_00147A80(void) {
    return D_004B0D18;
}

u8 *atel_context_by_index_00147A90(s32 arg0) {
    return D_004AFD90 + arg0 * 0x238;
}

s32 atel_set_context_00147AA8(s32 arg0) {
    s32 old = D_004B0D18;
    D_004B0D18 = arg0;
    return old;
}

s32 atel_select_context_00147AB8(s32 arg0) {
    s32 r = atel_set_context_00147AA8((s32)atel_context_by_index_00147A90(arg0));
    return r;
}

s32 atel_calc_work_size_00147AE0(u8 *ev) {
    s32 total = atel_hdr_get_36_00148780(ev);
    s32 a = atel_hdr_get_14_00148788(ev);
    s32 b = atel_hdr_get_1c_00148790(ev);
    s32 c = atel_hdr_get_16_00148798(ev);
    s32 end = atel_hdr_get_34_001487C0(ev);
    s32 extra = end - total;
    total = total - (b + a + c);
    extra *= 0x30;
    c *= 0x558;
    return total * 0xB98 + a * 0x5B8 + b * 0x2E8 + c + extra;
}

u8 *atel_actor_get_position_00147BA0(u8 *a) {
    switch (**(u8 **)a) {
    case 5:
    case 6:
        return a + 0x284;
    case 4:
        return 0;
    default:
        return a + 0x558;
    }
}

void atel_win_request_close_00147BE0(s32 a) {
    u8 *p = atel_get_window_00148070(a);
    u16 t = *(u16 *)(p + 0x14);
    ((s8 *)p)[0x1E] = -1;
    ((s8 *)p)[0x1F] = -1;
    if (t && t != 3) { *(s16 *)(p + 0x14) = 3;
    meswin_request_close_00217FB8(a);
    };
}

s32 atel_win_clamp_cursor_00147C40(u8 *a, s32 b) {
    u16 h;
    s32 lo;
    s32 hi;
    if (b & 2) { h = *(u16 *)(a + 0x16);
    lo = h & 0xF;
    hi = h >> 8;
    if (lo == 0) { a[0x22] = 0;
    a[0x23] = 0;
    b &= ~0x40;
    } else { if (a[0x22] >= lo) a[0x22] = lo - 1;
    if (a[0x23] >= lo) a[0x23] = lo - 1;
    } if (hi == 0) { a[0x1E] = 0;
    a[0x1F] = 0;
    b &= ~2;
    } else { if (*(s8 *)(a + 0x1E) >= hi) a[0x1E] = hi - 1;
    if (*(s8 *)(a + 0x1F) >= hi) a[0x1F] = hi - 1;
    } } return b;
}

void *msg_table_entry_u16_00147CE8(void *arg0, s32 arg1) {
    struct { u16 off; u16 b; s32 c; } *p = arg0;
    p += arg1;
    return (u8 *)arg0 + p->off;
}

u8 *msg_table_entry_u32_00147D00(u8 *arg0, s32 arg1) {
    return arg0 + *(u16 *)(arg0 + ((arg1 << 3) | 4));
}

s32 msg_table_entry_attr_00147D18(void *arg0, s32 arg1) {
    struct { u16 a; u16 b; s32 c; } *p = arg0;
    p += arg1;
    return p->b;
}

s32 msg_get_string_00147D28(s32 a, s32 b, s32 c) {
    u8 *p = (u8 *)((s32 (*)(s32, s32, s32))atel_get_context_00147A80)(a, b, c);
    if (c) p = *(u8 **)(p + 0x38); else p = *(u8 **)(p + 0x34);
    if (p) {
        if (b) return (s32)msg_table_entry_u32_00147D00(p, a);
        return (s32)msg_table_entry_u16_00147CE8(p, a);
    }
    return (s32)D_0035CD90;
}
__asm__(".balign 8");

s32 msg_get_string_type0_00147DA8(s32 arg0) {
    s32 r = msg_get_string_00147D28(arg0, 0, 0);
    return r;
}

s32 msg_get_string_type1_00147DC8(s32 arg0) {
    s32 r = msg_get_string_00147D28(arg0, 1, 0);
    return r;
}

s32 msg_get_string_alt_00147DE8(s32 arg0) {
    s32 r = msg_get_string_00147D28(arg0, 0, 1);
    return r;
}

s32 msg_get_attr_00147E08(s32 a, s32 b) {
    s32 x = *(s32 *)(((u8 *(*)(s32))atel_get_context_00147A80)(a) + 0x34);
    if (x) {
        return ((s32 (*)(s32, s32))msg_table_entry_attr_00147D18)(x, a);
    }
    return 0;
}

s32 ffx_get_frame_vsync_count_00315578(void);
extern s32 tk_get_value_0049B780_00130D98(void) __attribute__((weak));

void atel_update_pads_00147E48(void) {
    s32 i;
    if (tk_get_value_0049B780_00130D98) {
        i = ffx_get_frame_vsync_count_00315578() - 1;
        D_004B1372 = 0;
        D_004B1370 = 0;
        i = -i;
        D_004B1374 = 0;
        D_004B1376 = 0;
        D_004B1378 = 0;
        D_004B137A = 0;
        for (; i <= 0; i++) {
            D_004B1372 |= ffx_pad_get_held_buttons_00313D08(1, 0, i);
            D_004B1370 |= ffx_pad_get_held_buttons_00313D08(0, 0, i);
            D_004B1374 |= ffx_pad_get_repeat_buttons_00313D58(0, 0, i);
            D_004B1376 |= ffx_pad_get_repeat_buttons_with_stick_00313D78(0, 0, i);
            D_004B1378 |= ffx_pad_get_pressed_buttons_00313D98(0, 0, i);
            D_004B137A |= ffx_pad_get_released_buttons_00313DB8(0, 0, i);
        }
    } else {
        D_004B1372 = 0;
        D_004B1374 = 0;
        D_004B1376 = 0;
        D_004B1378 = 0;
        D_004B137A = 0;
    }
}

u16 atel_get_pad_4B1370_00147FE0(void) {
    return D_004B1370;
}

s32 atel_get_pad_4B1372_00147FF0(void) {
    return D_004B1372;
}

u16 atel_get_pad_4B1374_00148000(void) {
    return D_004B1374;
}

u16 atel_get_pad_4B1376_00148010(void) {
    return D_004B1376;
}

u16 atel_get_pad_4B1378_00148020(void) {
    return D_004B1378;
}

u16 atel_get_pad_4B137A_00148030(void) {
    return D_004B137A;
}

void atel_record_error_00148040(s32 a, s32 op) {
 s32 *p = &D_004B137C;
 if (op != 0xA) *p = 0;
 __asm__("" : "+r"(op)); /* matching only */
 if (op == 0xA) *p = (*p + 1) & 0xFF;
}

typedef struct { u8 b[0x30]; } E_00148070;
extern E_00148070 D_004B0FD0[][8];
u8 *atel_get_window_00148070(s32 a) {
    a = a < 0 ? 0 : (a < 8 ? a : 7);
    return D_004B0FD0[atel_get_window_page_00146170()][a].b;
}

s32 atel_get_actor_count_001480D0(void *arg0) {
    return *(u16 *)((u8 *)arg0 + 0xc);
}

void stub_001480D8(void) {
}

s32 atel_get_actor_count_if_active_001480E0(void) {
    u8 *p = (u8 *)D_004B0D18;
    s32 r = 0;
    if (*(s32 *)p & 1) r = *(u16 *)(p + 0xC);
    return r;
}

void atel_clear_actor_cache_00148108(void) {
    D_004B1384 = 0;
}

typedef struct {
    u8 pad0[0xC];
    u16 total;
    u8 padE[2];
    u16 count;
    u8 pad12[2];
    u16 n14;
    u16 n16;
    u16 n18;
    u16 x1A;
    u8 *base;
} Hdr148118;

extern s16 D_004B1380;
extern s16 D_004B1382;

u8 *atel_get_actor_00148118(id)
    s32 id;
{
    s32 n;
    u8 *p;
    u8 *base;
    if (D_004B1384 != 0 && ((Hdr148118 *)D_004B0D18)->x1A == D_004B1380 && id == D_004B1382) return (u8 *)D_004B1384;
    base = ((Hdr148118 *)D_004B0D18)->base;
    D_004B1380 = ((Hdr148118 *)D_004B0D18)->x1A;
    D_004B1382 = id;
    if (id < 0) {
        id = 0;
        atel_record_error_00148040(0, 9);
    }
    if (id >= ((Hdr148118 *)D_004B0D18)->count) {
        id = 0;
        atel_record_error_00148040(0, 10);
    }
    n = ((Hdr148118 *)D_004B0D18)->total - (((Hdr148118 *)D_004B0D18)->n14 + ((Hdr148118 *)D_004B0D18)->n18 + ((Hdr148118 *)D_004B0D18)->n16);
    if (id < n) {
        p = base + id * 0xB98;
    } else {
        id -= n;
        p = base + n * 0xB98;
        if (id < ((Hdr148118 *)D_004B0D18)->n16) {
            p += id * 0x558;
        } else {
            id -= ((Hdr148118 *)D_004B0D18)->n16;
            p += ((Hdr148118 *)D_004B0D18)->n16 * 0x558;
            if (id < ((Hdr148118 *)D_004B0D18)->n14) {
                p += id * 0x5B8;
            } else {
                id -= ((Hdr148118 *)D_004B0D18)->n14;
                p += ((Hdr148118 *)D_004B0D18)->n14 * 0x5B8;
                if (id < ((Hdr148118 *)D_004B0D18)->n18) {
                    p += id * 0x2E8;
                } else {
                    id -= ((Hdr148118 *)D_004B0D18)->n18;
                    p += ((Hdr148118 *)D_004B0D18)->n18 * 0x2E8;
                    p += id * 0x30;
                }
            }
        }
    }
    D_004B1384 = (s32)p;
    return p;
}

s32 atel_resolve_ptr_001482A8(u8 **a, u32 x) {
    u32 r = 0;
    u32 t = (x >> 25) & 7;
    u8 *h;
    s32 (*fn)(u8 **, u32);
    x &= 0x0FFFFFFF;
    switch (t) {
    case 0:
        x &= 0xF0FFFFFF;
        r = *(s32 *)((u8 *)D_004B0D18 + 0x2C) + x;
        break;
    case 1:
        x &= 0xF0FFFFFF;
        r = *(s32 *)((u8 *)D_004B0D18 + 0x30) + x;
        break;
    case 6:
        x &= 0xF0FFFFFF;
        r = (u32)a[1] + *(s32 *)(a[1] + 0x20);
        r += x;
        break;
    case 2:
        x &= 0xF0FFFFFF;
        r = (u32)a[1] + *(s32 *)(a[0] + 0x28);
        r += x;
        break;
    case 3:
        fn = *(s32 (**)(u8 **, u32))((u8 *)D_004B0D18 + 0x54);
        if (fn == 0) {
            x &= 0xF0FFFFFF;
            r = (u32)a[1] + *(s32 *)(a[0] + 0x2C);
            r += x;
        } else {
            r = fn(a, x & 0xF0FFFFFF);
        }
        break;
    case 4:
        x &= 0xF0FFFFFF;
        r = (u32)a[1] + *(s32 *)(a[0] + 0x30);
        r += x;
        break;
    case 5:
        x &= 0xF0FFFFFF;
        r = (u32)&((u8 *)a)[x + 0x48];
        break;
    default:
        atel_chr_get_level_context_00149F60((u8 *)a, ((u8 *)a)[0x32]);
        break;
    }
    if (*(u16 *)((u8 *)D_004B0D18 + 0x1A) == 0) {
        h = tk_get_work_00130A40();
        if (r < (u32)a[1] + *(s32 *)(a[1] + 0x10) && r >= (u32)a[1]) return r;
        if (r < (u32)h || r >= (u32)h + 0x2000) {
            atel_chr_get_level_context_00149F60((u8 *)a, ((u8 *)a)[0x32]);
        }
    }
    return r;
}

s32 atel_find_actor_by_40_00148498(s32 v) {
    s32 n = *(u16 *)((u8 *)D_004B0D18 + 0xC);
    s32 i;
    for (i = 0; i < n; i++) { if (v == *(s32 *)(((u8 *(*)(s32))atel_get_actor_00148118)(i) + 0x40)) return i;
    } return -1;
}

s32 atel_find_party_actor_00148510(s32 i) {
    s32 b[3];
    if (i >= 3) return -1;
    save_get_party_members_001D05F0(&b[0], &b[1], &b[2]);
    i = b[i];
    if (i == 0xFF) return -1;
    return atel_find_actor_by_40_00148498(i);
}

s32 atel_chr_get_40_00148570(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x40);
}

s32 atel_actor_get_40_00148578(void) {
    s32 r = atel_chr_get_40_00148570(atel_get_actor_00148118());
    return r;
}

s32 atel_chr_get_a0_001485A0(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0xa0);
}

s32 atel_actor_get_a0_001485A8(void) {
    return *(s32 *)((u8 *)atel_get_actor_00148118() + 0xA0);
}

s32 atel_chr_get_flag38_100_001485C8(void *arg0) {
    return (*(u32 *)((u8 *)arg0 + 0x38) >> 8) & 1;
}

s32 atel_actor_get_flag38_100_001485D8(void) {
    return (*(u32 *)(atel_get_actor_00148118() + 0x38) >> 8) & 1;
}

s32 atel_get_model_by_member_a_00148600(s32 a) {
    s32 i = atel_find_actor_by_40_00148498(a);
    if (i >= 0) {
        u8 *p = (u8 *)atel_get_actor_00148118(i);
        if (atel_actor_has_model_00148D88(i)) return *(s32 *)(p + 0x9C);
    }
    return 0;
}
__asm__(".balign 8");

s32 atel_get_model_by_member_b_00148658(s32 a) {
    s32 i = atel_find_actor_by_40_00148498(a);
    if (i >= 0) {
        u8 *p = (u8 *)atel_get_actor_00148118(i);
        if (atel_actor_has_model_00148D88(i)) return *(s32 *)(p + 0x9C);
    }
    return 0;
}
__asm__(".balign 8");

s32 atel_get_part_model_by_member_a_001486B0(s32 a, s32 b) {
    s32 i = atel_find_actor_by_40_00148498(a);
    if (i >= 0 && atel_actor_has_part_model_00148DC8(i, b)) return atel_chr_get_part_model_00148820(atel_get_actor_00148118(i), b);
    return 0;
}

s32 atel_get_part_model_by_member_b_00148718(s32 a, s32 b) {
    s32 i = atel_find_actor_by_40_00148498(a);
    if (i >= 0 && atel_actor_has_part_model_00148DC8(i, b)) return atel_chr_get_part_model_00148820(atel_get_actor_00148118(i), b);
    return 0;
}

s32 atel_hdr_get_36_00148780(void *arg0) {
    return *(u16 *)((u8 *)arg0 + 0x36);
}

s32 atel_hdr_get_14_00148788(void *arg0) {
    return *(u16 *)((u8 *)arg0 + 0x14);
}

s32 atel_hdr_get_1c_00148790(void *arg0) {
    return *(u16 *)((u8 *)arg0 + 0x1c);
}

s32 atel_hdr_get_16_00148798(void *arg0) {
    return *(u16 *)((u8 *)arg0 + 0x16);
}

s32 atel_hdr_get_16_thunk_001487A0(void * arg0) {
    s32 r = atel_hdr_get_16_00148798(arg0);
    return r;
}

s32 atel_hdr_get_34_001487C0(void *arg0) {
    return *(u16 *)((u8 *)arg0 + 0x34);
}

void *atel_hdr_get_offset_ptr_001487C8(void *arg0, s32 arg1) {
    s32 *p = (s32 *)arg0;
    p += arg1;
    return (u8 *)arg0 + p[0xE];
}

f32 atel_hdr_get_28_001487E0(void *arg0) {
    return *(f32 *)((u8 *)arg0 + 0x28);
}

void atel_chr_set_work_int_5bc_001487E8(void *arg0, s32 arg1, s32 arg2) {
    *(s16 *)((u8 *)arg0 + arg1 * 0x4C + 0x5BC) = arg2;
}

void atel_chr_set_work_int_86c_00148800(void *arg0, s32 arg1, s32 arg2) {
    *(s16 *)((u8 *)arg0 + arg1 * 0x48 + 0x86C) = arg2;
}

s32 atel_chr_get_model_00148818(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x9c);
}

s32 atel_chr_get_part_model_00148820(void *arg0, s32 arg1) {
    return ((struct { u8 pad[0xB18];
    s32 arr[1];
    } *)arg0)->arr[arg1];
}

void atel_chr_set_part_model_00148830(void *arg0, s32 arg1, s32 arg2) {
    ((struct { u8 pad[0xB18];
    s32 arr[1];
    } *)arg0)->arr[arg1] = arg2;
}

void atel_chr_set_5bc_all_00148840(s32 a, s32 b) {
    s32 i;
    for (i = 0;
    i < 9;
    i++) atel_chr_set_work_int_5bc_001487E8((void *)a, i, b);
}

void atel_chr_set_86c_all_001488A0(s32 a, s32 b) {
    s32 i;
    for (i = 0;
    i < 9;
    i++) atel_chr_set_work_int_86c_00148800((void *)a, i, b);
}

void atel_chr_set_work_5f0_00148900(void *arg0, s32 arg1, f32 arg2) {
    *(f32 *)((u8 *)arg0 + arg1 * 0x4C + 0x5F0) = arg2;
}

void atel_chr_set_move_arrive_radius_all_00148918(u8 *a0, f32 a1) {
    s32 i;
    for (i = 8;
    i >= 0;
    i--) *(f32 *)(a0 + 0x850 - (8 - i) * 0x4C) = a1;
}

void atel_chr_set_cur_work_10_00148948(u8 *arg0, f32 arg1) {
    *(f32 *)(arg0 + arg0[0x32] * 0x4C + 0x5C8) = arg1;
}

void atel_chr_set_cur_work_14_00148960(u8 *arg0, s32 arg1) {
    *(s32 *)(arg0 + arg0[0x32] * 0x4C + 0x5CC) = arg1;
}

void atel_chr_set_move_duration_00148978(u8 *arg0, f32 arg1) {
    *(f32 *)(arg0 + arg0[0x32] * 0x4C + 0x5C4) = arg1;
}

void atel_chr_set_move_elapsed_00148990(u8 *arg0, f32 arg1) {
    *(f32 *)(arg0 + arg0[0x32] * 0x4C + 0x5C0) = arg1;
}

void atel_chr_set_cur_work_34_001489A8(u8 *arg0, f32 arg1) {
    *(f32 *)(arg0 + arg0[0x32] * 0x4C + 0x5EC) = arg1;
}

void atel_chr_set_move_speed_all_001489C0(u8 *a0, f32 a1) {
    s32 i;
    f32 *p = (f32 *)(a0 + 0x828);
    for (i = 8;
    i >= 0;
    i--) { *p = a1;
    p = (f32 *)((u8 *)p - 0x4C);
    };
}

f32 atel_chr_set_work_5f4_001489F0(u8 *arg0, s32 arg1, f32 arg2) {
    *(f32 *)(arg0 + arg1 * 0x4C + 0x5F4) = arg2;
    return arg2;
}

f32 atel_chr_set_work_5f8_00148A08(u8 *arg0, s32 arg1, f32 arg2) {
    *(f32 *)(arg0 + arg1 * 0x4C + 0x5F8) = arg2;
    return arg2;
}

f32 atel_chr_set_work_878_00148A20(u8 *arg0, s32 arg1, f32 arg2) {
    *(f32 *)(arg0 + arg1 * 0x48 + 0x878) = arg2;
    return arg2;
}

f32 atel_chr_set_work_87c_00148A38(u8 *arg0, s32 arg1, f32 arg2) {
    *(f32 *)(arg0 + arg1 * 0x48 + 0x87C) = arg2;
    return arg2;
}

f32 atel_chr_set_work_880_00148A50(u8 *arg0, s32 arg1, f32 arg2) {
    *(f32 *)(arg0 + arg1 * 0x48 + 0x880) = arg2;
    return arg2;
}

f32 atel_chr_set_work_884_00148A68(u8 *arg0, s32 arg1, f32 arg2) {
    *(f32 *)(arg0 + arg1 * 0x48 + 0x884) = arg2;
    return arg2;
}

void atel_chr_set_work_5f4_all_00148A80(u8 *p, f32 x) {
    s32 i;
    for (i = 0;
    i < 9;
    i++) atel_chr_set_work_5f4_001489F0(p, i, x);
}

f32 atel_chr_set_work_87c_all_00148AE0(u8 *p, f32 x) {
    s32 i;
    for (i = 0;
    i < 9;
    i++) atel_chr_set_work_87c_00148A38(p, i, x);
    return x;
}

void atel_chr_set_work_5f8_all_00148B40(u8 *p, f32 x) {
    s32 i;
    for (i = 0;
    i < 9;
    i++) atel_chr_set_work_5f8_00148A08(p, i, x);
}

void atel_chr_set_work_878_all_00148BA0(u8 *p, f32 x) {
    s32 i;
    for (i = 0;
    i < 9;
    i++) atel_chr_set_work_878_00148A20(p, i, x);
}

void atel_chr_set_work_880_all_00148C00(u8 *p, f32 x) {
    s32 i;
    for (i = 0;
    i < 9;
    i++) atel_chr_set_work_880_00148A50(p, i, x);
}

void atel_chr_set_work_884_all_00148C60(u8 *p, f32 x) {
    s32 i;
    for (i = 0;
    i < 9;
    i++) atel_chr_set_work_884_00148A68(p, i, x);
}

f32 atel_actor_get_angle_34_00148CC0(void) {
    return *(f32 *)(atel_actor_get_position_00147BA0(atel_get_actor_00148118()) + 0x34);
}

f32 atel_actor_get_angle_30_00148CE8(void) {
    return *(f32 *)(atel_actor_get_position_00147BA0(atel_get_actor_00148118()) + 0x30);
}

f32 atel_actor_get_angle_38_00148D10(void) {
    return *(f32 *)(atel_actor_get_position_00147BA0(atel_get_actor_00148118()) + 0x38);
}

f32 atel_actor_get_angle_20_00148D38(void) {
    return *(f32 *)(atel_actor_get_position_00147BA0(atel_get_actor_00148118()) + 0x20);
}

f32 atel_actor_get_angle_24_00148D60(void) {
    return *(f32 *)(atel_actor_get_position_00147BA0(atel_get_actor_00148118()) + 0x24);
}

s32 atel_actor_has_model_00148D88(s32 a) {
    /* register pins and empty asms only reproduce the original register choice and load order */
    register u8 *p asm("$5") = ((u8 *(*)(void))atel_get_actor_00148118)();
    register s32 st asm("$4") = p[0xAA];
    register s32 r asm("$2") = 0;
    if (st == 1) {
        s32 x = *(s32 *)(p + 0x9C);
        __asm__("" : : "r"(x));
        r = st;
        __asm__("" : "+r"(r));
        if (x == 0) r = 0;
    }
    return r;
}

s32 atel_actor_has_part_model_00148DC8(s32 a, s32 b) {
    typedef struct { u8 pad[0x9C]; s32 x9C; u8 p2[0xAA - 0xA0]; u8 kind; u8 p3[0xB18 - 0xAB]; s32 t[4]; } S;
    S *p = (S *)atel_get_actor_00148118(a);
    /* k and r are pinned, and the empty asm below exists, only to reproduce the original */
    register s32 k asm("$5");
    register s32 r asm("$2") = 0;
    k = p->kind;
    if (k == 1) {
        if (p->x9C) {
            s32 y = p->t[b];
            r = k;
            __asm__("" : "+r"(r));
            if (!y) r = 0;
        }
    }
    return r;
}

typedef union V_00148E20 { struct { f32 x, y, z, w; } s; s32 i[4]; } V_00148E20;
typedef struct G_00148E20 { u8 pad[0x218]; V_00148E20 cur; V_00148E20 prev; } G_00148E20;

void atel_chr_set_position_xz_00148E20(s32 a, s32 b, f32 x, f32 y) {
    u8 *p = (u8 *)a;
    f32 *v = (f32 *)atel_actor_get_position_00147BA0(p);

    v[0] = x;
    v[1] = 0.0f;
    v[2] = y;
    if (p[0xAA] == 1 && *(s32 *)(p + 0x9C) != 0) {
        chr_set_position_xz_00116E40(*(s32 *)(p + 0x9C), x, y);
        chr_reset_physics_0010F748(*(s32 *)(p + 0x9C));
    }
    if (*(u16 *)(p + 0x2E) == *(u16 *)((u8 *)D_004B0D18 + 0xA)) {
        f32 *w = (f32 *)atel_actor_get_position_00147BA0(p);
        G_00148E20 *g = (G_00148E20 *)D_004B0D18;
        g->prev.s.x = g->cur.s.x;
        g->prev.s.y = g->cur.s.y;
        g->prev.s.z = g->cur.s.z;
        g->prev.s.w = g->cur.s.w;
        g->cur.s.x = w[0];
        g->cur.s.y = w[1];
        g->cur.s.z = w[2];
        g->cur.s.w = 1.0f;
        if (!(*(s32 *)(p + 0x34) & 0x10) || b != 0) {
            g->prev.s.x = g->cur.s.x;
            g->prev.s.y = g->cur.s.y;
            g->prev.s.z = g->cur.s.z;
            g->prev.s.w = g->cur.s.w;
        }
        if (*(s32 *)(p + 0x9C) != 0) {
            save_set_10_00156528(chr_get_map_attr_bit7_0012BBE0(*(u8 **)(p + 0x9C)));
            atel_apply_map_default_e_00156550(chr_get_map_attr_bit11_0012BBD0(*(u8 **)(p + 0x9C)));
        } else {
            save_set_10_00156528(0);
            atel_apply_map_default_e_00156550(0);
        }
    }
    if (!(*(s32 *)(p + 0x34) & 0x10) || b != 0) {
        v[4] = v[0];
        v[5] = v[1];
        v[6] = v[2];
    }
    *(s32 *)D_004B0D18 |= 0x100000;
}

void chr_model_set_position_00148FD0(u8 *a, f32 x, f32 y, f32 z) {
    chr_set_position_00116F48(a, x, y, z);
}

typedef union F_00148FD8 { s32 i; f32 f; } F_00148FD8;
typedef struct D_00148FD8 { s32 flags; u8 pad4[6]; u16 xA; u8 padC[0x20C]; f32 x218[4]; f32 x228[4]; } D_00148FD8;

void atel_chr_set_position_xyz_00148FD8(u8 *a, s32 b, f32 x, f32 y, f32 z) {
    f32 v[4];
    f32 *p;
    f32 u0, u1, u2;
    D_00148FD8 *d;

    p = (f32 *)atel_actor_get_position_00147BA0(a);
    if (p) {
        p[0] = x;
        p[1] = y;
        p[2] = z;
        switch (a[0xAA]) {
        case 1:
            if (*(u8 **)(a + 0x9C)) {
                chr_model_set_position_00148FD0(*(u8 **)(a + 0x9C), x, y, z);
                chr_reset_physics_0010F748((s32)*(u8 **)(a + 0x9C));
            }
            break;
        case 2:
            v[0] = x;
            v[1] = y;
            v[2] = z;
            v[3] = 1.0f;
            cam_set_position_001B6ED8(*(s32 *)(a + 0x3C), 1, v);
            break;
        }
        if (*(u16 *)(a + 0x2E) == ((D_00148FD8 *)D_004B0D18)->xA) {
            d = (D_00148FD8 *)D_004B0D18;
            d->x228[0] = d->x218[0]; d->x228[1] = d->x218[1]; d->x228[2] = d->x218[2]; d->x228[3] = d->x218[3];
            u0 = p[0]; d->x218[0] = u0; u1 = p[1]; d->x218[1] = u1; u2 = p[2]; d->x218[2] = u2; d->x218[3] = 1.0f;
            if (!(((F_00148FD8 *)(a + 0x34))->i & 0x10) || b) {
                d->x228[0] = u0; d->x228[1] = u1; d->x228[2] = u2; d->x228[3] = 1.0f;
            }
            if (*(u8 **)(a + 0x9C)) {
                save_set_10_00156528(chr_get_map_attr_bit7_0012BBE0(*(u8 **)(a + 0x9C)));
                atel_apply_map_default_e_00156550(chr_get_map_attr_bit11_0012BBD0(*(u8 **)(a + 0x9C)));
            } else {
                save_set_10_00156528(0);
                atel_apply_map_default_e_00156550(0);
            }
        }
        if (!(((F_00148FD8 *)(a + 0x34))->i & 0x10) || b) {
            p[4] = p[0];
            p[5] = p[1];
            p[6] = p[2];
        }
        ((D_00148FD8 *)D_004B0D18)->flags |= 0x100000;
    }
}

u8 *atel_chr_get_cur_move_work_001491D0(u8 *arg0) {
    return arg0 + (arg0[0x32] * 0x4C + 0x5B8);
}

void atel_chr_set_move_target_001491E8(u8 *a, f32 x, f32 y, f32 z) {
    f32 *v = (f32 *)((s32 (*)(u8 *))atel_actor_get_position_00147BA0)(a);
    a += a[0x32] * 0x4C + 0x5B8; *(f32 *)(a + 0x28) = x; *(f32 *)(a + 0x2C) = y; *(f32 *)(a + 0x30) = z; *(f32 *)(a + 0x1C) = v[0]; *(f32 *)(a + 0x20) = v[1]; *(f32 *)(a + 0x24) = v[2];
}

void atel_chr_set_move_target_xz_00149268(u8 *p, f32 arg0, f32 arg1) {
    atel_chr_set_move_target_001491E8(p, arg0, 0.0f, arg1);
}

void atel_chr_release_move_work_00149278(u8 *a0, s32 a1) {
    u8 *t;
    s32 i;
    u8 *d;
    u8 *r;
    if (a1 < 0) a1 = a0[0x32];
    t = *(u8 **)(atel_chr_get_level_context_00149F60(a0, a1) + 0x44);
    if (*(u16 *)(t + 2) & 0x4000) atel_chr_release_turn_work_00149360(a0, a1);
    for (i = 0;
    i < 9;
    i++) { d = a0 + 0x5B8 + i * 0x4C;
    r = atel_chr_get_level_context_00149F60(a0, i);
    if (*(u8 **)(r + 0x44) == t) { *(u8 **)(r + 0x44) = d;
    *(f32 *)(d + 0x28) = *(f32 *)(t + 0x28);
    *(s16 *)(d + 2) = 0;
    *(f32 *)(d + 0x2C) = *(f32 *)(t + 0x2C);
    *(f32 *)(d + 0x30) = *(f32 *)(t + 0x30);
    *(f32 *)(d + 0x38) = *(f32 *)(t + 0x38);
    *(f32 *)(d + 0x44) = *(f32 *)(t + 0x44);
    *(f32 *)(d + 0x48) = *(f32 *)(t + 0x48);
    *(f32 *)(d + 0x8) = *(f32 *)(t + 0x8);
    *(f32 *)(d + 0xC) = *(f32 *)(t + 0xC);
    } };
}

void atel_chr_release_turn_work_00149360(u8 *a, s32 b) {
    struct S149360 *src;
    struct S149360 *dst;
    struct E149360 *e;
    s32 i;
    if (b < 0) b = a[0x32];
    src = ((struct E149360 *)atel_chr_get_level_context_00149F60(a, b))->p;
    for (i = 0;
    i < 9;
    i++) { e = (struct E149360 *)atel_chr_get_level_context_00149F60(a, i);
    if (e->p == src) { dst = &((struct S149360 *)(a + 0x864))[i];
    e->p = dst;
    dst->x24 = src->x24;
    dst->x4 = 0;
    dst->x28 = src->x28;
    dst->x2C = src->x2C;
    dst->x30 = src->x30;
    dst->x34 = src->x34;
    dst->x38 = src->x38;
    dst->x10 = src->x10;
    dst->xC = src->xC;
    } };
}

void atel_chr_assign_move_work_00149428(u8 *a, s32 n, s32 mask, s32 flags) {
    s32 i = 0;
    u8 *r;
    u8 *o;
    u8 *s = atel_chr_get_level_context_00149F60(a, n);
    r = a + (n * 0x4C + 0x5B8);
    mask |= 1 << n;
    if (flags & 0x20) n = 7;
    *(u8 **)(s + 0x44) = r;
    for (;
    i <= n;
    i++) { o = atel_chr_get_level_context_00149F60(a, i);
    if ((mask >> i) & 1) { if (!(flags & 0x100) || !(*(u16 *)(*(u8 **)(o + 0x44) + 2) & 0xFF80)) *(u8 **)(o + 0x44) = r;
    } };
}

void atel_chr_assign_turn_work_00149508(u8 *a, s32 n, s32 mask, s32 flags) {
    s32 i = 0;
    u8 *r;
    u8 *o;
    u8 *s = atel_chr_get_level_context_00149F60(a, n);
    r = a + (n * 0x48 + 0x864);
    mask |= 1 << n;
    if (flags & 0x20) n = 7;
    *(u8 **)(s + 0x48) = r;
    for (;
    i <= n;
    i++) { o = atel_chr_get_level_context_00149F60(a, i);
    if ((mask >> i) & 1) { if (!(flags & 0x100) || !(*(u32 *)(*(u8 **)(o + 0x48) + 4) & 0x1FFE0)) *(u8 **)(o + 0x48) = r;
    } };
}

void atel_chr_start_move_00149600(u8 *a, s32 b, s32 c, s32 d) {
    atel_chr_get_level_context_00149F60(a, a[0x32]);
    *(s16 *)(a[0x32] * 0x4C + a + 0x5B8) = d;
    *(s16 *)(a[0x32] * 0x4C + a + 0x5BA) = c;
    *(s16 *)(a[0x32] * 0x4C + a + 0x5BE) = 0;
    atel_chr_assign_move_work_00149428(a, a[0x32], b, c);
}

void atel_chr_start_turn_00149690(u8 *p, s32 a, s32 b, s32 c) {
    *(s32 *)(p + p[0x32] * 0x48 + 0x864) = c;
    *(s32 *)(p + p[0x32] * 0x48 + 0x868) = b;
    *(s16 *)(p + p[0x32] * 0x48 + 0x86E) = 0;
    atel_chr_assign_turn_work_00149508(p, p[0x32], a, b);
}

void atel_chr_save_angles_001496E0(u8 *p, s32 f) {
    u8 *q = atel_actor_get_position_00147BA0(p);
    u8 *e = *(u8 **)(atel_chr_get_level_context_00149F60(p, p[0x32]) + 0x48);
    if (f & 1) *(f32 *)(e + 0x3C) = *(f32 *)(q + 0x34);
    if (f & 2) *(f32 *)(e + 0x40) = *(f32 *)(q + 0x30);
    if (f & 4) *(f32 *)(e + 0x44) = *(f32 *)(q + 0x38);
}

void atel_init_all_actors_00149760(u8 *a) {
    s32 n = atel_get_actor_count_001480D0(a);
    s32 b = a[8];
    s32 i;
    u8 *o;
    for (i = 0;
    i < n;
    i++) { o = atel_get_actor_00148118(i);
    do { atel_vm_execute_0014E370(o, b, 1);
    } while (!(*(s32 *)(o + 0x34) & 0x10));
    } for (i = 0;
    i < n;
    i++) atel_actor_start_next_request_00150038(i, -1);
    *(s32 *)a |= 8;
}

void atel_set_pending_1e4_00149828(s32 arg0) {
    *(u8 *)(D_004B0D18 + 0x1E6) = arg0;
    *(u8 *)(D_004B0D18 + 0x1E4) = 1;
    *(u16 *)(D_004B0D18 + 0x1E8) = 0xFFFF;
}

void atel_clear_pending_1e4_00149850(void) {
    *(u8 *)(D_004B0D18 + 0x1E4) = 0;
}

void atel_add_member_points_once_per_event_00146AB0(s32, s32);

typedef struct {
    u32 lo : 23;
    u32 cnt : 2;
    u32 next : 2;
    u32 x27 : 1;
    u32 x28 : 1;
} Flags149860;

typedef struct {
    s32 flags;
} Act149860;

void atel_exec_all_actors_00149860(s32 *a, s32 b, s32 c) {
    u8 *p = tk_get_work_00130A40();
    s32 n = atel_get_actor_count_001480D0(a);
    s32 f;
    s32 m;
    s32 i;
    u16 trg;
    u16 rep;
    u8 *o;
    u8 *g;
    u32 x;
    f = ((u8 *)a)[8];
    if (*(u16 *)(p + 0x124) & 0x10) return;
    do {
        m = 0;
        if (b) {
            atel_clear_pending_1e4_00149850();
            ((Act149860 *)a)->flags &= ~4;
            if (D_004B0D20 < 2) {
                trg = ffx_pad_remap_buttons_00313AE8(0, 0, atel_get_pad_4B1378_00148020());
                ffx_pad_remap_buttons_00313AE8(0, 0, atel_get_pad_4B1370_00147FE0());
                rep = ffx_pad_remap_buttons_00313AE8(0, 0, atel_get_pad_4B1372_00147FF0());
            } else {
                trg = 0;
                rep = 0;
            }
            if (*(s32 *)(p + 0x10) & 0x4000000) goto off;
            btl_set_flag_36A8F7_001BEB50(0);
            if (tk_sys_is_host_available_0031C5E8()) {
                if (rep & 0xA0) {
                    if (*(s32 *)(p + 0x10) & 0x2000000) {
                    off:
                        *(s32 *)D_004B0D18 &= ~0x10;
                        btl_set_flag_36A8F7_001BEB50(1);
                    } else {
                        *(s32 *)D_004B0D18 |= 0x10;
                    }
                } else {
                    *(s32 *)D_004B0D18 &= ~0x10;
                }
            } else {
                *(s32 *)D_004B0D18 &= ~0x10;
            }
            if (trg & 0xA0) {
                switch (atel_window_get_busy_state_001525D8()) {
                case 0:
                    if (*(s32 *)D_004B0D18 & 0x22) { s32 v = 1; if (trg & 0x20) v = 0; atel_set_pending_1e4_00149828(v); }
                    break;
                case 1:
                    if (trg & 0x20) ((Act149860 *)a)->flags |= 4;
                    break;
                case 2:
                    break;
                }
            }
        }
        for (i = 0; i < n; i++) {
            s32 r;
            u8 *q;
            D_004B0D1C = i;
            q = atel_get_actor_00148118(i);
            if (b) r = atel_vm_execute_0014E370(q, f, 1);
            else if (*(s32 *)(q + 0x34) & 0x1800000) r = atel_vm_execute_0014E370(q, f, 0);
            else r = 0;
            m |= r;
        }
        g = (u8 *)D_004B0D18;
        x = *(u32 *)g;
        *(u32 *)g = x & 0xFFEFFFFF;
        if (g[0x1E4] == 1 && *(u16 *)(g + 0x1E8) != 0xFFFF && (x & 0x22) && b) {
            atel_add_member_points_once_per_event_00146AB0(*(u16 *)(g + 0x1E8), g[0x1E6]);
            atel_request_actor_event_mode0_00159DA8(0xFFFF, *(u16 *)(D_004B0D18 + 0x1E8), *(u8 *)(D_004B0D18 + 0x1E6));
        }
        for (i = 0; i < n; i++) {
            o = atel_get_actor_00148118(i);
            if (b) {
                u32 v;
                u32 k1;
                u32 k2;
                atel_actor_start_next_request_00150038(i, -1);
                k1 = 0xFE7FFFFF;
                k2 = 0xF9FFFFFF;
                v = *(u32 *)(o + 0x34);
                *(u32 *)(o + 0x34) = ((v & k1) | (((v >> 25) & 3) << 23)) & k2;
            } else {
                u32 v;
                v = *(u32 *)(o + 0x34);
                if (v & 0x6000000) {
                    u32 k1 = 0xFE7FFFFF;
                    u32 k2 = 0xF9FFFFFF;
                    *(u32 *)(o + 0x34) = ((v & k1) | (((v >> 25) & 3) << 23)) & k2;
                    v = *(u32 *)(o + 0x34);
                }
                if (v & 0x1800000) {
                    u32 k1;
                    u32 n2;
                    atel_actor_start_next_request_00150038(i, -1);
                    v = *(u32 *)(o + 0x34);
                    k1 = 0xFE7FFFFF;
                    n2 = (v >> 23) & 3;
                    v &= k1;
                    *(u32 *)(o + 0x34) = v = v | (((n2 - 1) & 3) << 23);
                }
            }
            if (c) ((Flags149860 *)(o + 0x34))->x28 = 0;
        }
        if (m & 0x8000) {
            *(u8 *)(D_004B0D18 + 8) = 3;
            m &= ~0x8000;
        }
        m &= 0xFFFF3FFF;
    } while (m);
}

extern u8 D_0047C560[];
extern u8 D_0047C578[];
extern u8 D_0047C588[];
extern u8 D_0047C598[];

typedef struct {
    u32 lo : 2;
    u32 x2 : 1;
    u32 done : 1;
    u32 hi : 28;
} Flags149CA8;

void atel_update_event_00149CA8(s32 *a, s32 b) {
    u8 buf[0x80];
    s32 n;
    s32 i;
    s32 f;
    u8 *o;
    u8 *p;
    s32 trg;
    if (b) btl_encounter_take_state_001BE920();
    f = 1;
    n = atel_get_actor_count_001480D0(a);
    ((Flags149CA8 *)a)->x2 = 0;
    if (D_004B0D20 < 2) trg = ffx_pad_remap_buttons_00313AE8(0, 0, atel_get_pad_4B1378_00148020());
    else trg = 0;
    if (trg & 0x20) {
        if (atel_window_get_busy_state_001525D8() == 1) ((Flags149CA8 *)a)->x2 = 1;
    }
    p = (u8 *)a[0x12];
    if (*(s32 *)(p + 0xC)) dbg_print_line18_0015C098((s32)(p + *(s32 *)(p + 0xC)));
    for (i = 0; i < n; i++) {
        D_004B0D1C = i;
        sprintf(buf, (s32)D_0047C560, i, a[0x83]);
        dbg_print_line0_0015C090((s32)buf);
        o = atel_get_actor_00148118(D_004B0D1C);
        if (!(*(s32 *)(o + 0x34) & 0x10)) atel_vm_execute_0014E370(o, 0, 1);
        if (!(*(s32 *)(o + 0x34) & 0x10)) f = 0;
    }
    ((Flags149CA8 *)a)->done = f;
    if (f) {
        dbg_print_line0_0015C090((s32)D_0047C578);
        for (i = 0; i < n; i++) atel_actor_start_next_request_00150038(i, -1);
        dbg_print_line0_0015C090((s32)D_0047C588);
        op_event_effect_init();
        atel_reset_menu_request_0015D798();
        a[0x84] |= 0x10;
    } else {
        sprintf(buf, (s32)D_0047C598, a[0x83]);
        ((s32 (*)(s32))dbg_print_line0_0015C090)((s32)buf);
        a[0x83]++;
    }
}

void atel_step_event_single_00149EB8(s32 *arg0) {
    if (*arg0 & 8) atel_exec_all_actors_00149860(arg0, 1, 1);
    else atel_update_event_00149CA8(arg0, 0);
}

void atel_step_event_00149ED8(s32 *a) {
    if (*a & 8) { atel_exec_all_actors_00149860(a, 1, 0);
    atel_exec_all_actors_00149860(a, 0, 0);
    atel_exec_all_actors_00149860(a, 0, 1);
    } else atel_update_event_00149CA8(a, 1);
    if (task_is_busy_00142F18(0)) task_run_list_00142E58(0);
}

u8 *atel_chr_get_level_context_00149F60(u8 *a, s32 i) {
    u8 t = **(u8 **)a;
    if (i < 0) i = 0;
    switch (t) {
    case 5:
    case 6:
        if (i >= 2) i = 1;
        return a + 0x12C + i * 0x4C;
    default:
        if (i >= 9) i = 8;
        break;
    }
    return a + 0x12C + i * 0x4C;
}

s32 atel_script_get_entry_20_00149FC8(u8 **arg0, s32 arg1) {
    return ((s32 *)(arg0[1] + *(s32 *)(arg0[0] + 0x20)))[arg1];
}

s32 atel_actor_get_entry_20_00149FE8(s32 arg0, s32 arg1) {
    s32 r = atel_script_get_entry_20_00149FC8((u8 **)atel_get_actor_00148118(), arg1);
    return r;
}

s32 atel_script_get_entry_24_0014A018(u8 **arg0, s32 arg1) {
    return ((s32 *)(arg0[1] + *(s32 *)(arg0[0] + 0x24)))[arg1];
}

s32 atel_actor_get_entry_24_0014A038(s32 arg0, s32 arg1) {
    s32 r = atel_script_get_entry_24_0014A018((u8 **)atel_get_actor_00148118(), arg1);
    return r;
}

void atel_context_set_pc_0014A068(u8 *arg0, u8 *arg1, s32 arg2) {
    u8 *p;
    arg1[0x1E] = 0;
    p = *(u8 **)(arg0 + 4);
    *(s32 *)(arg1 + 0x18) = (s32)(p + *(s32 *)(p + 0x30) + arg2);
}

void atel_actor_set_pc_0014A088(s32 a0, s32 a1, s32 a2) {
    u8 *p = atel_get_actor_00148118(a0);
    atel_context_set_pc_0014A068(p, atel_chr_get_level_context_00149F60(p, a1), a2);
}

s32 atel_context_get_pc_offset_0014A0E0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 4);
    return *(s32 *)(arg1 + 0x18) - (s32)(p + *(s32 *)(p + 0x30));
}

typedef struct {
    u8 pad0[0x10];
    u16 stack[6];
} func_0014A0F8_Ctx;

void atel_context_call_entry_24_0014A0F8(u8 *p, u8 *ctx, s32 arg) {
    s32 n = *(s8 *)(ctx + 0x1D);
    if (n <= 0) {
        atel_context_set_pc_0014A068(p, ctx, atel_script_get_entry_24_0014A018((u8 **)p, arg));
    } else {
        atel_context_set_pc_0014A068(p, ctx, atel_script_get_entry_24_0014A018((u8 **)atel_get_actor_00148118(((func_0014A0F8_Ctx *)ctx)->stack[n - 1]), arg));
    }
}

s32 atel_context_get_pc_0014A190(void *arg0, void *arg1) {
    return *(s32 *)((u8 *)arg1 + 0x18);
}

void *atel_script_code_ptr_0014A198(void *arg0, s32 arg1) {
    u8 *p = *(u8 **)((u8 *)arg0 + 4);
    return p + *(s32 *)(p + 0x30) + arg1;
}

s32 atel_script_get_table_28_entry_0014A1B0(s32 *p, s32 i) {
    s32 b = p[1];
    return b + *(s32 *)(b + *(s32 *)(p[0] + 0x28) + (i << 2));
}

s32 atel_var_get_count_0014A1D8(u8 **arg0, s32 arg1) {
    u8 *p = arg0[1] + *(s32 *)(arg0[0] + 0x14);
    p += arg1 * 8;
    return *(u16 *)(p + 4);
}

s32 atel_var_get_desc_field6_0014A1F8(u8 **arg0, s32 arg1) {
    u8 *p = arg0[1] + *(s32 *)(arg0[0] + 0x14);
    p += arg1 * 8;
    return *(u16 *)(p + 6);
}

u32 atel_var_get_desc_0014A218(u8 **arg0, s32 arg1) {
    u8 *p = arg0[1] + *(s32 *)(arg0[0] + 0x14);
    p += arg1 * 8;
    return *(u32 *)p;
}

s32 atel_opcode_has_operand_0014A238(s32 arg0) {
    return arg0 & 0x80;
}

s32 atel_decode_instruction_0014A240(s32 a, u8 *p) {
    s32 c = p[0];
    s32 v;
    if (atel_opcode_has_operand_0014A238(c) || a) { c &= 0x7F;
    v = p[1] | (p[2] << 8);
    } else v = 0;
    return (c << 24) | v;
}

s32 atel_fetch_instruction_0014A2B0(void *arg0, void *arg1) {
    s32 r = atel_decode_instruction_0014A240(0, (u8 *)atel_context_get_pc_0014A190(arg0, arg1));
    return r;
}

void atel_context_skip_instruction_0014A2D8(u8 *a, u8 *b, s32 c) {
    u8 v;
    s32 r, k;
    if (c < 0) v = *(u8 *)atel_context_get_pc_0014A190(a, b);
    else v = c;
    r = atel_context_get_pc_offset_0014A0E0(a, b);
    if (atel_opcode_has_operand_0014A238(v)) k = 3;
    else k = 1;
    atel_context_set_pc_0014A068(a, b, r + k);
}

void atel_actor_skip_instruction_0014A360(s32 a, s32 b) {
    u8 *p = atel_get_actor_00148118(a);
    atel_context_skip_instruction_0014A2D8(p, atel_chr_get_level_context_00149F60(p, p[0x32]), b);
}

typedef union { f32 f; s32 i; } FI_0014A3A8;

/* register pins only reproduce the original register choice */
void atel_push_float_0014A3A8(s32 a, s32 b, f32 v) {
    register s32 *p asm("$7") = (s32 *)b;
    register s32 n asm("$6");
    register u8 *q asm("$5");
    __asm__("" : "+r"(p));
    n = *p;
    q = (u8 *)p + n;
    if (n >= 0x13) {
        ((s32 (*)(s32, s32))atel_record_error_00148040)(a, 1);
    } else {
        register u8 *r asm("$5") = q;
        register s32 two asm("$4") = 2;
        register s32 x asm("$4");
        register s32 y asm("$2");
        register u8 *s asm("$3");
        FI_0014A3A8 u;
        __asm__("" : "+r"(n) : "m"(r[0x54])); /* only to reproduce the original order */
        r[0x54] = two;
        u.f = v;
        s = (u8 *)(n << 2);
        x = u.i;
        s = (u8 *)p + (s32)s;
        n = n + 1;
        y = x;
        *(s32 *)(s + 4) = y;
        *(s32 *)p = n;
    }
}

s32 atel_stack_top_is_int_one_0014A408(s32 a, s32 p) {
    /* Register pins and the empty asm barriers exist only to reproduce the original allocation. */
    register u8 *q __asm__("$6");
    register u8 *r __asm__("$3");
    register u32 x __asm__("$4");
    register u8 y __asm__("$3");
    register s32 o __asm__("$3");
    register s32 ret __asm__("$2");
    o = *(s32 *)p;
    p += 0x54;
    q = (u8 *)(o + p);
    r = q;
    __asm__("" : "+r"(r));
    x = q[-2];
    __asm__ volatile("" : "+r"(x));
    y = r[-1];
    ret = 0;
    if (y == x) ret = y == 1;
    return ret;
}

typedef struct { s32 n; s32 v[20]; u8 f[20]; } S_0014A438;
void atel_push_int_0014A438(s32 a, s32 b, s32 v) {
    S_0014A438 *p = (S_0014A438 *)b;
    s32 n = p->n;
    if (n >= 0x13) ((void (*)(s32, s32))atel_record_error_00148040)(a, 1);
    else {
        p->f[n] = 1;
        p->v[n++] = v;
        p->n = n;
    }
}

s32 atel_pop_int_0014A470(s32 a, s32 sv) {
    ScrStk *s = (ScrStk *)sv;
    s32 i = s->sp;
    s32 r;
    if (i <= 0) {
        atel_record_error_00148040(a, 2);
        return 0;
    }
    i--;
    if (s->type[i] == 1) r = s->v[i].i;
    else r = (s32)((f32 *)s)[i + 1];
    s->sp = i;
    return r;
}

s32 atel_peek_int_0014A4D8(s32 a, s32 sv) {
    ScrStk *s = (ScrStk *)sv;
    s32 i = s->sp;
    s32 r;
    if (i <= 0) {
        atel_record_error_00148040(a, 2);
        return 0;
    }
    i--;
    if (s->type[i] == 1) r = s->v[i].i;
    else r = (s32)((f32 *)s)[i + 1];
    return r;
}

typedef union { f32 f; s32 i; } Val14A538;
typedef struct { s32 n; Val14A538 v[20]; u8 type[20]; } Stack14A538;
extern char D_0047C5B0[];
extern char D_0047C5C8[];
f32 atel_pop_float_0014A538(s32 a, s32 b) {
    u8 *p = (u8 *)a;
    Stack14A538 *s = (Stack14A538 *)b;
    f32 f;
    u8 *q;
    s32 n = s->n;
    if (n <= 0) {
        printf(D_0047C5B0, n);
        q = atel_chr_get_level_context_00149F60(p, p[0x32]);
        printf(D_0047C5C8, *(u16 *)(p + 0x2E), atel_context_get_pc_offset_0014A0E0(p, q));
        atel_record_error_00148040((s32)p, 2);
        return 0.0f;
    }
    n--;
    if (s->type[n] == 2) f = *(f32 *)(n * 4 + (u8 *)s + 4);
    else f = *(s32 *)(n * 4 + (u8 *)s + 4);
    s->n = n;
    return f;
}

s32 atel_var_get_base_ptr_0014A600(u8 **arg0, s32 arg1) {
    s32 r = atel_resolve_ptr_001482A8(arg0, atel_var_get_desc_0014A218(arg0, arg1));
    return r;
}

u32 atel_var_get_type_0014A630(u8 **arg0, s32 arg1) {
    return atel_var_get_desc_0014A218(arg0, arg1) >> 28;
}

s32 atel_var_get_count_thunk_0014A650(u8 ** arg0, s32 arg1) {
    s32 r = atel_var_get_count_0014A1D8(arg0, arg1);
    return r;
}

s32 atel_type_size_0014A670(u32 a) {
    s32 r = 0;
    switch (a) { case 2: case 3: r = 2;
    break;
    case 4: case 5: case 6: r = 4;
    break;
    case 0: case 1: case 7: r = 1;
    break;
    } return r;
}

u8 *atel_var_element_ptr_0014A6B8(u8 **a, s32 b, s32 c) {
    u32 x = atel_var_get_desc_0014A218(a, b);
    u32 hi = x >> 28;
    s32 y = atel_var_get_count_0014A1D8(a, b);
    u8 *p = (u8 *)atel_resolve_ptr_001482A8(a, x);
    if (c < 0) c = 0;
    if (!(c < y)) c = y - 1;
    return p + atel_type_size_0014A670(hi) * c;
}

void atel_var_store_int_0014A758(s32 a0, s32 a1, s32 a2, s32 v, s32 clamp) {
    u8 *p = atel_var_element_ptr_0014A6B8((u8 **)a0, a1, a2);
    switch (atel_var_get_type_0014A630((u8 **)a0, a1)) {
    case 0:
        if (clamp) v = clamp_s32(v, 0, 0xFF);
        *(u8 *)p = v;
        break;
    case 1:
        if (clamp) v = clamp_s32(v, -0x80, 0x7F);
        *(s8 *)p = v;
        break;
    case 2:
        if (clamp) v = clamp_s32(v, 0, 0xFFFF);
        *(u16 *)p = v;
        break;
    case 3:
        if (clamp) v = clamp_s32(v, -0x8000, 0x7FFF);
        *(s16 *)p = v;
        break;
    case 4: case 5:
        *(s32 *)p = v;
        break;
    case 6:
        *(f32 *)p = v;
        break;
    }
}

void atel_var_store_float_0014A880(s32 a0, s32 a1, s32 a2, f32 f, s32 clamp) {
    u8 *p = atel_var_element_ptr_0014A6B8((u8 **)a0, a1, a2);
    s32 v;
    u32 k = atel_var_get_type_0014A630((u8 **)a0, a1);
    v = f;
    switch (k) {
    case 0:
        if (clamp) v = clamp_s32(v, 0, 0xFF);
        *(u8 *)p = v;
        break;
    case 1:
        if (clamp) v = clamp_s32(v, -0x80, 0x7F);
        *(s8 *)p = v;
        break;
    case 2:
        if (clamp) v = clamp_s32(v, 0, 0xFFFF);
        *(u16 *)p = v;
        break;
    case 3:
        if (clamp) v = clamp_s32(v, -0x8000, 0x7FFF);
        *(s16 *)p = v;
        break;
    case 4: case 5:
        *(s32 *)p = v;
        break;
    case 6:
        *(f32 *)p = f;
        break;
    }
}

s32 atel_var_load_int_0014A9A8(s32 a0, s32 a1, s32 a2) {
    u8 *p = atel_var_element_ptr_0014A6B8((u8 **)a0, a1, a2);
    s32 r = 0;
    switch (atel_var_get_type_0014A630((u8 **)a0, a1)) { case 0: r = *(u8 *)p;
    break;
    case 1: r = *(s8 *)p;
    break;
    case 2: r = *(u16 *)p;
    break;
    case 3: r = *(s16 *)p;
    break;
    case 4: case 5: r = *(s32 *)p;
    break;
    case 6: r = *(f32 *)p;
    break;
    } return r;
}

f32 atel_var_load_float_0014AA60(s32 a0, s32 a1, s32 a2) {
    u8 *p = atel_var_element_ptr_0014A6B8((u8 **)a0, a1, a2);
    u32 k = atel_var_get_type_0014A630((u8 **)a0, a1);
    f32 r = 0.0f;
    switch (k) { case 0: r = *(u8 *)p;
    break;
    case 1: r = *(s8 *)p;
    break;
    case 2: r = *(u16 *)p;
    break;
    case 3: r = *(s16 *)p;
    break;
    case 4: r = *(u32 *)p;
    break;
    case 5: r = *(s32 *)p;
    break;
    case 6: r = *(f32 *)p;
    break;
    } return r;
}

void atel_var_push_0014AB70(s32 a, s32 b, s32 c, s32 d) {
    if ((atel_var_get_desc_0014A218((u8 **)a, c) >> 28) == 6) atel_push_float_0014A3A8(a, b, atel_var_load_float_0014AA60(a, c, d));
    else atel_push_int_0014A438(a, b, atel_var_load_int_0014A9A8(a, c, d));
}

void atel_var_push_index0_0014AC18(s32 arg0, s32 arg1, s32 arg2) {
    atel_var_push_0014AB70(arg0, arg1, arg2, 0);
}

void atel_var_push_indexed_0014AC20(s32 a, s32 b, s32 c) {
    atel_var_push_0014AB70(a, b, c, atel_pop_int_0014A470(a, b));
}

void atel_var_push_address_0014AC70(u8 **a, s32 b, s32 c) {
    u32 h = atel_var_get_desc_0014A218(a, c);
    s32 k = atel_var_get_type_0014A630(a, c);
    s32 v = atel_pop_int_0014A470((s32)a, b);
    s32 n = atel_var_get_count_0014A1D8(a, c);
    if (v < 0) v = 0;
    if (v >= n) v = n - 1;
    atel_push_int_0014A438((s32)a, b, h + atel_type_size_0014A670(k) * v);
}

s32 get_word0_0014AD28(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x0);
}

void set_word0_0014AD30(void *arg0, s32 arg1) {
    *(s32 *)((u8 *)arg0 + 0x0) = arg1;
}

void clear_word0_0014AD38(void *arg0) {
    set_word0_0014AD30(arg0, 0);
}

typedef struct N_0014AD40 { struct N_0014AD40 *next; u8 pad[4]; u16 a; u16 b; u8 pad2[2]; u16 c; } N_0014AD40;
s32 atel_find_object_by_ids_0014AD40(u8 *a, u8 *b) {
    u16 *k = (u16 *)(b + 0x2C);
    u16 k0 = k[0], k2 = k[2], k1 = k[1];
    u8 *res = 0;
    u8 *n;
    u8 *next;
    for (n = *(u8 **)(a + 0x80); n; n = next) {
        next = *(u8 **)n;
        if (n[0xF] == 3 && *(u16 *)(n + 0xA) == k1 && *(u16 *)(n + 8) == k0 && (*(u16 *)(n + 0xE) & 0xF) == k2) res = n;
    }
    return (s32)res;
}

f32 atel_chr_get_speed_scaled_0014ADB0(void *arg0) {
    return *(f32 *)((u8 *)arg0 + 0x94) * D_004B0F20;
}

void atel_actor_set_94_0014ADC8(f32 arg0) {
    *(f32 *)(atel_get_actor_00148118() + 0x94) = arg0;
}

void atel_set_speed_scale_0014ADF0(f32 arg0) {
    D_004B0F20 = arg0;
}

s32 atel_chr_is_point_in_sphere_0014AE00(u8 *p, f32 a, f32 b, f32 c, f32 d) {
    f32 *q = (f32 *)atel_actor_get_position_00147BA0(p);
    s32 r = math_is_within_radius_00315CA0(a, b - q[0], c - q[1], d - q[2]);
    return r;
}

s32 atel_chr_is_point_in_circle_xz_0014AE68(u8 *a0, f32 a, f32 b, f32 c, f32 d) {
    f32 *v = (f32 *)atel_actor_get_position_00147BA0(a0);
    s32 r = math_is_within_radius_00315CA0(a, b - v[0], 0.0f, d - v[2]);
    return r;
}

void path_eval_bezier_clamped_flag1_0014AEC0(s32 a, s32 *b, f32 x) {
    if (x < 0.0f) x = 0.0f;
    if (1.0f < x) x = 1.0f;
    math_quadratic_spline_position_003165D0(a, (s32)(b + 4), b[0], x);
}

void path_eval_bezier_clamped_flag0_0014AEF8(s32 a, s32 *b, f32 x) {
    if (x < 0.0f) x = 0.0f;
    if (1.0f < x) x = 1.0f;
    math_quadratic_spline_tangent_003165D8(a, (s32)(b + 4), b[0], x);
}

void path_eval_spline_clamped_flag0_0014AF30(s32 a, s32 *b, f32 x) {
    if (x < 0.0f) x = 0.0f;
    if (1.0f < x) x = 1.0f;
    math_cubic_spline_tangent_003168A0(a, (s32)(b + 4), b[0], x);
}

void path_eval_spline_clamped_flag1_0014AF68(s32 a, s32 *b, f32 x) {
    if (x < 0.0f) x = 0.0f;
    if (1.0f < x) x = 1.0f;
    math_cubic_spline_position_00316898(a, (s32)(b + 4), b[0], x);
}

void atel_chr_sync_position_from_model_0014AFA0(u8 *a) {
    f32 *v = (f32 *)atel_actor_get_position_00147BA0(a);
    u8 *g;
    v[4] = v[0];
    v[5] = v[1];
    v[6] = v[2];
    if (a[0xAA] == 1 && *(s32 *)(a + 0x9C)) { chr_get_position_00117068(*(s32 *)(a + 0x9C), v, v + 1, v + 2);
    a[0xAC] = chr_get_byte_1A0_00118338(*(s32 *)(a + 0x9C));
    } g = (u8 *)D_004B0D18;
    if (*(u16 *)(a + 0x2E) == *(u16 *)(g + 0xA)) { f32 t0 = *(f32 *)(g + 0x218);
    f32 t1 = *(f32 *)(g + 0x21C);
    f32 t2 = *(f32 *)(g + 0x220);
    f32 t3 = *(f32 *)(g + 0x224);
    *(f32 *)(g + 0x228) = t0;
    *(f32 *)(g + 0x22C) = t1;
    *(f32 *)(g + 0x230) = t2;
    *(f32 *)(g + 0x234) = t3;
    *(f32 *)(g + 0x218) = v[0];
    *(f32 *)(g + 0x21C) = v[1];
    *(f32 *)(g + 0x220) = v[2];
    *(f32 *)(g + 0x224) = 1.0f;
    if (*(s32 *)(a + 0x9C)) { save_set_10_00156528(chr_get_map_attr_bit7_0012BBE0(*(u8 **)(a + 0x9C)));
    atel_apply_map_default_e_00156550(chr_get_map_attr_bit11_0012BBD0(*(void **)(a + 0x9C)));
    } else { save_set_10_00156528(0);
    atel_apply_map_default_e_00156550(0);
    } };
}

f32 math_sqrt_003156E0(f32);

void atel_chr_update_move_0014B0D0(u8 *a, s32 b) {
    f32 v[4];
    f32 w[4];
    f32 o0;
    f32 o1;
    f32 *p;
    u8 *q;
    s32 flags;
    f32 scale;

    p = (f32 *)atel_actor_get_position_00147BA0(a);
    q = *(u8 **)((u8 *)b + 0x44);
    flags = *(u16 *)(q + 2);
    if ((flags & 0xA000) == 0xA000) atel_chr_set_move_to_actor_0014C318(a, *(u16 *)q);
    scale = 1.0f;
    flags &= 0xFFFF007F;
    if (*(s16 *)(q + 4) > 0 || flags == 9 || flags == 7) {
        if (*(s16 *)(q + 6) < 0x7FFE) (*(s16 *)(q + 6))++;
        if (*(s16 *)(q + 4) < *(s16 *)(q + 6)) {
            scale = (f32)*(s16 *)(q + 6) / (f32)*(s16 *)(q + 4);
            if (scale > 8.0f) scale = 8.0f;
        }
    }
    switch (flags) {
    case 1:
        *(f32 *)(q + 0x2C) = p[1];
    case 2: {
        f32 spd;
        f32 d;
        f32 k;
        if (*(u16 *)(q + 2) & 0x8000) {
            f32 x = *(f32 *)(q + 0x28);
            f32 y = *(f32 *)(q + 0x2C);
            f32 z = *(f32 *)(q + 0x30);
            if (x == p[0] && z == p[2]) {
                if (y < p[1]) p[9] = -3.1415927f;
                else p[9] = 3.1415927f;
            } else {
                f32 r0;
                f32 r1;
                math_direction_yaw_pitch_00315A10(&o0, &o1, p[0], p[1], p[2], x, y, z);
                r0 = *(f32 *)(q + 0x3C);
                r1 = *(f32 *)(q + 0x40);
                if (*(u16 *)(q + 2) & 0x200) {
                    r1 = 6.2831855f;
                    r0 = r1;
                }
                r0 *= scale;
                r1 *= scale;
                p[8] = ((f32 (*)(f32, f32, f32))math_angle_approach_00315B00)(p[8], o0, r0);
                p[9] = ((f32 (*)(f32, f32, f32))math_angle_approach_00315B00)(p[9], o1, r1);
            }
        }
        v[0] = *(f32 *)(q + 0x28) - p[0];
        v[1] = *(f32 *)(q + 0x2C) - p[1];
        v[2] = *(f32 *)(q + 0x30) - p[2];
        spd = *(f32 *)(q + 0x10);
        d = math_sqrt_003156E0(math_length_squared_003156C8(v[0], v[1], v[2]));
        k = 10.0f;
        if (a[0xAA] == 4 || a[0xAA] == 5) k = 1.0f;
        if (d <= spd / k) {
            *(u16 *)(q + 2) |= 0x1000;
            spd = d * k;
        }
        p[3] = spd;
        break;
    }
    case 3:
        *(f32 *)(q + 0x2C) = p[1];
    case 4: {
        f32 d;
        f32 s;
        f32 max;
        f32 lim;
        v[0] = *(f32 *)(q + 0x28) - p[0];
        v[1] = *(f32 *)(q + 0x2C) - p[1];
        v[2] = *(f32 *)(q + 0x30) - p[2];
        d = math_sqrt_003156E0(math_length_squared_003156C8(v[0], v[1], v[2]));
        s = p[3];
        s += *(f32 *)(q + 0x34);
        max = *(f32 *)(q + 0x10);
        lim = math_sqrt_003156E0((*(f32 *)(q + 0x34) + *(f32 *)(q + 0x34)) * d);
        if (lim < max) s = s < 0.001f ? 0.001f : (lim < s ? lim : s);
        s = s < 0.001f ? 0.001f : (max < s ? max : s);
        p[3] = s;
        if (d <= s / 10.0f) *(u16 *)(q + 2) |= 0x1000;
        break;
    }
    case 7: {
        f32 t;
        f32 u;
        t = *(f32 *)(q + 8) / *(f32 *)(q + 0xC);
        *(f32 *)(q + 8) += 1.0f;
        if (t < 0.0f) t = 0.0f;
        if (t > 1.0f) t = 1.0f;
        u = 1.0f - t;
        p[0] = *(f32 *)(q + 0x1C) * u + *(f32 *)(q + 0x28) * t;
        p[1] = *(f32 *)(q + 0x20) * u + *(f32 *)(q + 0x2C) * t;
        p[2] = *(f32 *)(q + 0x24) * u + *(f32 *)(q + 0x30) * t;
        p[3] = 0.0f;
        break;
    }
    case 5:
    case 6: {
        f32 t;
        s32 *path;
        t = *(f32 *)(q + 8) / *(f32 *)(q + 0xC);
        *(f32 *)(q + 8) += 1.0f;
        if (t < 0.0f) t = 0.0f;
        if (t > 1.0f) t = 1.0f;
        path = *(s32 **)(q + 0x14);
        if (path) {
            if (flags == 5) path_eval_bezier_clamped_flag1_0014AEC0((s32)w, path, t);
            else path_eval_spline_clamped_flag1_0014AF68((s32)w, path, t);
            math_direction_yaw_pitch_00315A10(&p[8], &p[9], p[0], p[1], p[2], w[0], w[1], w[2]);
            p[3] = math_sqrt_003156E0(math_length_squared_003156C8(w[0] - p[0], w[1] - p[1], w[2] - p[2]));
        } else {
            *(f32 *)(q + 8) = *(f32 *)(q + 0xC) + 1.0f;
            p[3] = 0.0f;
        }
        break;
    }
    case 9: {
        f32 t;
        if (*(s16 *)(q + 6) >= *(u16 *)(a + 0xB56)) {
            *(f32 *)(q + 8) += 1.0f;
            t = *(f32 *)(q + 8) / *(f32 *)(q + 0xC);
            if (*(f32 *)(q + 0xC) <= *(f32 *)(q + 8)) {
                t = 1.0f;
                *(u16 *)(q + 2) |= 0x1000;
            }
        } else {
            t = 0.0f;
        }
        {
        f32 x = *(f32 *)(q + 0x28) * t + *(f32 *)(q + 0x1C) * (1.0f - t);
        f32 z = *(f32 *)(q + 0x30) * t + *(f32 *)(q + 0x24) * (1.0f - t);
        f32 y = (*(f32 *)(q + 0x18) + *(f32 *)(q + 0x34) * 0.5f * t) * t + *(f32 *)(q + 0x20);
        p[3] = 0.0f;
        p[0] = x;
        p[1] = y;
        p[2] = z;
        }
        break;
    }
    case 0:
    case 8:
    case 10:
    case 11:
    default:
        p[3] = 0.0f;
        break;
    }
}

f32 math_angle_turn_00315BE8(s32, f32, f32, f32);

void atel_chr_update_turn_0014B6E8(u8 *a, s32 b) {
    u8 *p;
    u8 *m;
    u8 *q;
    f32 scale;
    f32 ease;
    s32 flags;
    f32 spd;

    p = atel_actor_get_position_00147BA0(a);
    scale = 1.0f;
    q = *(u8 **)((u8 *)b + 0x48);
    m = *(u8 **)((u8 *)b + 0x44);
    ease = 1.0f;
    flags = *(s32 *)(q + 4);
    if (*(s16 *)(q + 8) > 0) {
        if (*(s16 *)(q + 0xA) < 0x7FFE) (*(s16 *)(q + 0xA))++;
        if (*(s16 *)(q + 8) < *(s16 *)(q + 0xA)) {
            scale = (f32)*(s16 *)(q + 0xA) / (f32)*(s16 *)(q + 8);
            if (scale > 8.0f) scale = 8.0f;
        }
    }
    if (flags & 0x10000) return;
    if (flags & 0x200) spd = *(f32 *)(q + 0x18);
    else spd = *(f32 *)(q + 0x14);
    switch (flags & 0xFFFE001F) {
    case 0:
        break;
    case 2: {
        f32 t = *(f32 *)(q + 0xC);
        f32 u;
        t += *(f32 *)(q + 0x10);
        if (t < 0.0f) t = 0.0f;
        if (t >= 1.0f) {
            if (*(f32 *)(q + 0x24) == *(f32 *)(p + 0x34)) *(s32 *)(q + 4) = (flags & 0x1FFE0) | 1;
            t = 1.0f;
        }
        u = t - 0.5f;
        ease = (u * -4.0f * u + 1.0f) * 0.6f + 0.4f;
        *(f32 *)(q + 0xC) = t;
        if (ease < 0.0f) ease = 0.0f;
        if (ease > 1.0f) ease = 1.0f;
    }
    case 1:
    case 5:
        if (flags & 0x8000) {
            f32 o0;
            f32 o1;
            s32 mode = 0;
            if (flags & 0x800) mode = 1;
            if (flags & 0x400) mode = 2;
            if (flags & 0x2000) atel_chr_face_actor_0014C418(a, *(s32 *)q);
            math_direction_yaw_pitch_00315A10(&o0, &o1, *(f32 *)p, *(f32 *)(p + 4), *(f32 *)(p + 8), *(f32 *)(m + 0x28), *(f32 *)(m + 0x2C), *(f32 *)(m + 0x30));
            *(f32 *)(q + 0x30) = math_wrap_angle_00315788(*(f32 *)(q + 0x30) + o0 - *(f32 *)(q + 0x24));
            *(f32 *)(q + 0x34) = math_wrap_angle_00315788(*(f32 *)(q + 0x34) + o1 - *(f32 *)(q + 0x28));
            *(f32 *)(q + 0x24) = o0;
            *(f32 *)(q + 0x28) = o1;
            *(f32 *)(p + 0x34) = math_angle_turn_00315BE8(mode, *(f32 *)(p + 0x34), *(f32 *)(q + 0x24), spd * ease * scale);
            *(f32 *)(p + 0x30) = math_angle_turn_00315BE8(mode, *(f32 *)(p + 0x30), *(f32 *)(q + 0x28), *(f32 *)(q + 0x1C) * ease * scale);
        } else {
            *(f32 *)(p + 0x34) = math_wrap_angle_00315788(*(f32 *)(p + 0x34) + *(f32 *)(q + 0x14));
            *(f32 *)(p + 0x30) = math_wrap_angle_00315788(*(f32 *)(p + 0x30) + *(f32 *)(q + 0x1C));
            *(f32 *)(p + 0x38) = math_wrap_angle_00315788(*(f32 *)(p + 0x38) + *(f32 *)(q + 0x20));
        }
        break;
    case 3:
        scale = (*(f32 *)(q + 0xC) += 1.0f) / *(f32 *)(q + 0x10);
        if (scale < 0.0f) scale = 0.0f;
        if (scale > 1.0f) scale = 1.0f;
        if (flags & 0x8000) {
            f32 o0;
            f32 o1;
            if (flags & 0x2000) atel_chr_face_actor_0014C418(a, *(s32 *)q);
            math_direction_yaw_pitch_00315A10(&o0, &o1, *(f32 *)p, *(f32 *)(p + 4), *(f32 *)(p + 8), *(f32 *)(m + 0x28), *(f32 *)(m + 0x2C), *(f32 *)(m + 0x30));
            *(f32 *)(q + 0x30) = math_wrap_angle_00315788(*(f32 *)(q + 0x30) + o0 - *(f32 *)(q + 0x24));
            *(f32 *)(q + 0x34) = math_wrap_angle_00315788(*(f32 *)(q + 0x34) + o1 - *(f32 *)(q + 0x28));
        }
        if (scale >= 1.0f) {
            *(f32 *)(p + 0x34) = *(f32 *)(q + 0x24);
            *(f32 *)(p + 0x30) = *(f32 *)(q + 0x28);
            *(f32 *)(p + 0x38) = *(f32 *)(q + 0x2C);
        } else if (scale == 0.0f) {
            *(f32 *)(p + 0x34) = math_wrap_angle_00315788(*(f32 *)(q + 0x24) + *(f32 *)(q + 0x30));
            *(f32 *)(p + 0x30) = math_wrap_angle_00315788(*(f32 *)(q + 0x28) + *(f32 *)(q + 0x34));
            *(f32 *)(p + 0x38) = math_wrap_angle_00315788(*(f32 *)(q + 0x2C) + *(f32 *)(q + 0x38));
        } else {
            f32 r0;
            f32 r1;
            f32 r2;
            f32 w;
            r1 = 0.0f;
            r0 = r1;
            r2 = r1;
            if (flags & 0x800) {
                if (*(f32 *)(q + 0x30) > 0.0f) r0 = -6.2831855f;
                if (*(f32 *)(q + 0x34) > 0.0f) r1 = -6.2831855f;
                if (*(f32 *)(q + 0x38) > 0.0f) r2 = -6.2831855f;
            }
            if (flags & 0x400) {
                if (*(f32 *)(q + 0x30) < 0.0f) r0 = 6.2831855f;
                if (*(f32 *)(q + 0x34) < 0.0f) r1 = 6.2831855f;
                if (*(f32 *)(q + 0x38) < 0.0f) r2 = 6.2831855f;
            }
            w = 1.0f - scale;
            *(f32 *)(p + 0x34) = math_wrap_angle_00315788(*(f32 *)(q + 0x24) + (*(f32 *)(q + 0x30) + r0) * w);
            *(f32 *)(p + 0x30) = math_wrap_angle_00315788(*(f32 *)(q + 0x28) + (*(f32 *)(q + 0x34) + r1) * w);
            *(f32 *)(p + 0x38) = math_wrap_angle_00315788(*(f32 *)(q + 0x2C) + (*(f32 *)(q + 0x38) + r2) * w);
        }
        break;
    case 4:
        scale = (*(f32 *)(q + 0xC) += 1.0f) / *(f32 *)(q + 0x10);
        if (scale < 0.0f) scale = 0.0f;
        if (scale > 1.0f) scale = 1.0f;
        if (flags & 0x8000) {
            f32 o0;
            f32 o1;
            if (flags & 0x2000) atel_chr_face_actor_0014C418(a, *(s32 *)q);
            math_direction_yaw_pitch_00315A10(&o0, &o1, *(f32 *)p, *(f32 *)(p + 4), *(f32 *)(p + 8), *(f32 *)(m + 0x28), *(f32 *)(m + 0x2C), *(f32 *)(m + 0x30));
            *(f32 *)(q + 0x30) = math_wrap_angle_00315788(*(f32 *)(q + 0x30) + o0 - *(f32 *)(q + 0x24));
            *(f32 *)(q + 0x34) = math_wrap_angle_00315788(*(f32 *)(q + 0x34) + o1 - *(f32 *)(q + 0x28));
        }
        if (scale >= 0.5f) {
            scale = 1.0f - scale;
            scale = 1.0f - (scale + scale) * scale;
        } else {
            scale = scale * (scale + scale);
        }
        if (scale >= 1.0f) {
            *(f32 *)(p + 0x34) = *(f32 *)(q + 0x24);
            *(f32 *)(p + 0x30) = *(f32 *)(q + 0x28);
            *(f32 *)(p + 0x38) = *(f32 *)(q + 0x2C);
        } else if (scale <= 0.0f) {
            *(f32 *)(p + 0x34) = math_wrap_angle_00315788(*(f32 *)(q + 0x30) + *(f32 *)(q + 0x24));
            *(f32 *)(p + 0x30) = math_wrap_angle_00315788(*(f32 *)(q + 0x34) + *(f32 *)(q + 0x28));
            *(f32 *)(p + 0x38) = math_wrap_angle_00315788(*(f32 *)(q + 0x38) + *(f32 *)(q + 0x2C));
        } else {
            f32 r0;
            f32 r1;
            f32 r2;
            f32 w;
            r1 = 0.0f;
            r0 = r1;
            r2 = r1;
            if (flags & 0x800) {
                if (*(f32 *)(q + 0x30) > 0.0f) r0 = -6.2831855f;
                if (*(f32 *)(q + 0x34) > 0.0f) r1 = -6.2831855f;
                if (*(f32 *)(q + 0x38) > 0.0f) r2 = -6.2831855f;
            }
            if (flags & 0x400) {
                if (*(f32 *)(q + 0x30) < 0.0f) r0 = 6.2831855f;
                if (*(f32 *)(q + 0x34) < 0.0f) r1 = 6.2831855f;
                if (*(f32 *)(q + 0x38) < 0.0f) r2 = 6.2831855f;
            }
            w = 1.0f - scale;
            *(f32 *)(p + 0x34) = math_wrap_angle_00315788(*(f32 *)(q + 0x24) + (*(f32 *)(q + 0x30) + r0) * w);
            *(f32 *)(p + 0x30) = math_wrap_angle_00315788(*(f32 *)(q + 0x28) + (*(f32 *)(q + 0x34) + r1) * w);
            *(f32 *)(p + 0x38) = math_wrap_angle_00315788(*(f32 *)(q + 0x2C) + (*(f32 *)(q + 0x38) + r2) * w);
        }
        break;
    }
    if (flags & 0x1000) {
        *(f32 *)(p + 0x20) = *(f32 *)(p + 0x34);
        *(f32 *)(p + 0x24) = *(f32 *)(p + 0x30);
    }
}

void atel_chr_sync_angle_20_0014BE08(u8 *p) {
    u8 *q = atel_actor_get_position_00147BA0(p);
    if (p[0xAA] == 1 && *(s32 *)(p + 0x9C)) *(f32 *)(q + 0x20) = chr_get_target_direction_00117638(*(s32 *)(p + 0x9C));
}

void atel_chr_sync_yaw_from_model_0014BE60(u8 *p) {
    u8 *q = atel_actor_get_position_00147BA0(p);
    if (p[0xAA] == 1 && *(s32 *)(p + 0x9C)) *(f32 *)(q + 0x34) = math_wrap_angle_00315788(chr_get_direction_wrapped_00117518(*(s32 *)(p + 0x9C)));
}

void atel_chr_sync_yaw_from_model_target_0014BEC0(u8 *p) {
    u8 *q = atel_actor_get_position_00147BA0(p);
    if (p[0xAA] == 1 && *(s32 *)(p + 0x9C)) *(f32 *)(q + 0x34) = math_wrap_angle_00315788(chr_get_target_direction_00117638(*(s32 *)(p + 0x9C)));
}

void atel_chr_apply_angle_20_0014BF20(u8 *a, s32 b) {
    f32 f = *(f32 *)(atel_actor_get_position_00147BA0(a) + 0x20);
    u32 flags = *(u32 *)(*(u8 **)((u8 *)b + 0x48) + 4);

    if (a[0xAA] == 1 && *(s32 *)(a + 0x9C) != 0 && !(flags & 0x10000)) {
        if (chr_get_target_direction_00117638(*(s32 *)(a + 0x9C)) != f) {
            chr_set_target_direction_00117838(*(u8 **)(a + 0x9C), f);
        }
    }
}

void atel_chr_apply_yaw_and_finish_turn_0014BFC0(u8 *a, s32 b) {
    u8 *q = atel_actor_get_position_00147BA0(a);
    u8 *s = *(u8 **)((u8 *)b + 0x48);
    f32 ang = *(f32 *)(q + 0x34);
    s32 flags = *(s32 *)(s + 4);
    if (a[0xAA] == 1 && *(s32 *)(a + 0x9C) && !(flags & 0x10000)) {
        if (chr_get_direction_wrapped_00117518(*(s32 *)(a + 0x9C)) != ang) chr_set_direction_001176E8(*(s32 *)(a + 0x9C), ang);
    }
    if (flags & 0x10000) {
        f32 cur;
        f32 tgt;
        f32 hi;
        f32 lo;
        if (!*(s32 *)(a + 0x9C)) return;
        cur = fmod((double)chr_get_direction_wrapped_00117518(*(s32 *)(a + 0x9C)) + 6.283185307179586, 6.283185307179586);
        tgt = fmod((double)*(f32 *)(s + 0x24) + 6.283185307179586, 6.283185307179586);
        lo = tgt - 0.0031415927f;
        hi = tgt + 0.0031415927f;
        if (hi > 6.283185307179586) {
            if ((lo <= cur && cur <= 6.283185307179586) || (0.0f <= cur && cur <= hi - 6.283185307179586)) {
                f32 v = chr_get_direction_wrapped_00117518(*(s32 *)(a + 0x9C));
                *(f32 *)(q + 0x34) = v;
                *(f32 *)(q + 0x20) = v;
                atel_chr_release_turn_work_00149360(a, -1);
            }
        } else if (lo <= cur && cur <= hi) {
            f32 v = chr_get_direction_wrapped_00117518(*(s32 *)(a + 0x9C));
            *(f32 *)(q + 0x34) = v;
            *(f32 *)(q + 0x20) = v;
            atel_chr_release_turn_work_00149360(a, -1);
        }
        if (*(f32 *)(s + 0x30) == chr_get_direction_wrapped_00117518(*(s32 *)(a + 0x9C))) {
            chr_set_flag_1A8_bit42_001179C8(*(u8 **)(a + 0x9C), 1);
            chr_set_target_direction_00117838(*(u8 **)(a + 0x9C), *(f32 *)(s + 0x24));
        }
        *(f32 *)(s + 0x30) = chr_get_direction_wrapped_00117518(*(s32 *)(a + 0x9C));
    } else {
        switch ((s32)(flags & 0xFFFE001F)) {
        case 5:
            return;
        case 3:
        case 4:
            if (*(f32 *)(s + 0xC) > *(f32 *)(s + 0x10)) {
                s32 f = *(s32 *)(s + 4);
                if (!(f & 0x4000)) {
                    *(s32 *)(s + 4) = f & 0x5000;
                    atel_chr_release_turn_work_00149360(a, -1);
                }
            }
            break;
        }
        if (*(f32 *)(q + 0x34) == *(f32 *)(s + 0x24)) {
            s32 f = *(s32 *)(s + 4);
            if ((!(f & 0x80) || *(f32 *)(q + 0x30) == *(f32 *)(s + 0x28)) &&
                (!(f & 0x40) || *(f32 *)(q + 0x38) == *(f32 *)(s + 0x2C)) && !(f & 0x4000)) {
                *(s32 *)(s + 4) = f & 0x5000;
                atel_chr_release_turn_work_00149360(a, -1);
            }
        }
    }
}

void atel_chr_set_move_to_actor_0014C318(u8 *p, s32 b) {
    u8 *e = (u8 *)atel_chr_get_level_context_00149F60(p, p[0x32]);
    f32 *q = (f32 *)atel_actor_get_position_00147BA0(atel_get_actor_00148118(b));
    **(s16 **)(e + 0x44) = b;
    atel_chr_set_move_target_001491E8(p, q[0], q[1], q[2]);
}

void atel_chr_calc_face_point_0014C380(u8 *a, f32 x, f32 y, f32 z) {
    u8 *q = *(u8 **)(atel_chr_get_level_context_00149F60(a, a[0x32]) + 0x48);
    f32 *p = (f32 *)atel_actor_get_position_00147BA0(a);
    f32 o0;
    f32 o1;
    math_direction_yaw_pitch_00315A10(&o0, &o1, p[0], p[1], p[2], x, y, z);
    *(f32 *)(q + 0x24) = o0;
    *(f32 *)(q + 0x28) = o1;
}

void atel_chr_face_actor_0014C418(u8 *p, s32 b) {
    u8 *e = atel_chr_get_level_context_00149F60(p, p[0x32]);
    f32 *v;
    **(s32 **)(e + 0x48) = b;
    v = (f32 *)atel_actor_get_position_00147BA0(atel_get_actor_00148118(b));
    atel_chr_calc_face_point_0014C380(p, v[0], v[1], v[2]);
}

extern void chr_set_velocity_y_scaled_001173A8(s32, f32);

void atel_chr_update_velocity_0014C478(u8 *a, s32 b) {
    u8 *p = atel_actor_get_position_00147BA0(a);
    u8 *q = *(u8 **)((u8 *)b + 0x44);
    f32 spd = 0.0f;

    if (*(volatile u16 *)(q + 2) != 0) spd = *(f32 *)(p + 0xC);
    if (a[0xAA] == 1 && *(s32 *)(a + 0x9C)) {
        switch (chr_get_byte_1A0_00118338(*(s32 *)(a + 0x9C))) {
        case 2: {
            f32 x = sinf(*(f32 *)(p + 0x24)) * spd;
            spd *= cosf(*(f32 *)(p + 0x24));
            chr_set_velocity_y_scaled_001173A8(*(s32 *)(a + 0x9C), x);
            break;
        }
        case 0:
            switch (*(volatile u16 *)(q + 2) & 0x7F) {
            case 2:
            case 4: {
                f32 x = sinf(*(f32 *)(p + 0x24)) * spd;
                spd *= cosf(*(f32 *)(p + 0x24));
                chr_set_velocity_y_scaled_001173A8(*(s32 *)(a + 0x9C), x);
                break;
            }
            case 5:
            case 6: {
                f32 x;
                spd *= cosf(*(f32 *)(p + 0x24));
                x = sinf(*(f32 *)(p + 0x24)) * spd;
                spd *= 10.0f;
                chr_set_velocity_y_scaled_001173A8(*(s32 *)(a + 0x9C), x * 10.0f);
                break;
            }
            case 7:
            case 9:
                if (*(s32 *)(a + 0x9C)) {
                    spd = 0.0f;
                    chr_model_set_position_00148FD0((u8 *)*(s32 *)(a + 0x9C), *(f32 *)(p + 0), *(f32 *)(p + 4), *(f32 *)(p + 8));
                }
                break;
            }
            break;
        }
        chr_set_speed_00117160((u8 *)*(s32 *)(a + 0x9C), spd);
    }
    switch (*(u16 *)(q + 2) & 0x7F) {
    case 0:
        switch (a[0xAA]) {
        case 1:
            if (*(s32 *)(a + 0x9C) && (*(volatile u16 *)(q + 2) & 0x800)) {
                chr_model_set_position_00148FD0((u8 *)*(s32 *)(a + 0x9C), *(f32 *)(q + 0x28), *(f32 *)(q + 0x2C), *(f32 *)(q + 0x30));
                *(volatile u16 *)(q + 2) &= 0xF7FF;
            }
            break;
        case 4:
        case 5:
            atel_chr_update_attachment_00158190(a);
            break;
        }
        break;
    case 7:
    case 9:
        if (*(f32 *)(q + 8) > *(f32 *)(q + 0xC)) {
            atel_chr_release_move_work_00149278(a, -1);
            *(volatile u16 *)(q + 2) = 0;
            *(f32 *)(p + 0) = *(f32 *)(q + 0x28);
            *(f32 *)(p + 4) = *(f32 *)(q + 0x2C);
            *(f32 *)(p + 8) = *(f32 *)(q + 0x30);
        }
        break;
    case 5:
    case 6:
        if (*(f32 *)(q + 8) > *(f32 *)(q + 0xC)) {
            atel_chr_release_move_work_00149278(a, -1);
            *(u16 *)(q + 2) = 0;
            *(s32 *)(q + 0x14) = 0;
        }
        break;
    default: {
        s32 r;
        if (*(volatile u16 *)(q + 2) & 0x400)
            r = atel_chr_is_point_in_sphere_0014AE00(a, *(f32 *)(q + 0x38), *(f32 *)(q + 0x28), *(f32 *)(q + 0x2C), *(f32 *)(q + 0x30));
        else
            r = atel_chr_is_point_in_circle_xz_0014AE68(a, *(f32 *)(q + 0x38), *(f32 *)(q + 0x28), *(f32 *)(q + 0x2C), *(f32 *)(q + 0x30));
        if (r) {
            if (*(volatile u16 *)(q + 2) & 0x7F) atel_chr_release_move_work_00149278(a, -1);
            *(volatile u16 *)(q + 2) = 0;
        }
        if (*(u16 *)(q + 2) & 0x1000) {
            if (*(volatile u16 *)(q + 2) & 0x7F) {
                atel_chr_release_move_work_00149278(a, -1);
                *(volatile u16 *)(q + 2) &= 0x800;
            }
        }
        break;
    }
    }
}

extern s32 math_segments_intersect_xz_003168A8(f32 *, f32 *, f32 *, f32 *);
extern f32 math_segments_height_gap_xz_00316990(f32 *, f32 *, f32 *, f32 *);

void atel_chr_update_look_at_0014C788(u8 *a, s32 b, s32 id, u8 *w) {
    f32 v0[4];
    f32 v1[4];
    f32 v2[4];
    f32 v3[4];
    f32 *p = (f32 *)atel_actor_get_position_00147BA0(a);
    f32 *q;
    f32 h;
    s32 hit;

    if (id == 0xFFFF) {
        v2[0] = *(f32 *)(*(u8 **)&D_004B0D18 + 0x228);
        v2[1] = *(f32 *)(*(u8 **)&D_004B0D18 + 0x22C);
        v2[2] = *(f32 *)(*(u8 **)&D_004B0D18 + 0x230);
        v3[0] = *(f32 *)(*(u8 **)&D_004B0D18 + 0x218);
        v3[1] = *(f32 *)(*(u8 **)&D_004B0D18 + 0x21C);
        v3[2] = *(f32 *)(*(u8 **)&D_004B0D18 + 0x220);
    } else {
        q = (f32 *)atel_actor_get_position_00147BA0(atel_get_actor_00148118(id));
        v2[0] = q[4];
        v2[1] = q[5];
        v2[2] = q[6];
        v3[0] = q[0];
        v3[1] = q[1];
        v3[2] = q[2];
    }
    v0[0] = p[0];
    v0[1] = p[1];
    v0[2] = p[2];
    v1[0] = p[12];
    v1[1] = p[13];
    v1[2] = p[14];
    h = p[7];
    if (!(v2[0] == v3[0] && v2[2] == v3[2] && !(*(s32 *)(a + 0x34) & 0x10000))) {
        *(s32 *)(a + 0x34) &= ~0x10000;
        hit = math_segments_intersect_xz_003168A8(v2, v3, v0, v1);
        if (hit) {
            f32 s = math_segments_height_gap_xz_00316990(v2, v3, v0, v1);
            if (h <= 0.0f || s <= h) {
                if (!w) {
                    if (hit > 0) *(s32 *)(a + 0x34) = (*(s32 *)(a + 0x34) & ~0x60000) | 0x20000;
                    else *(s32 *)(a + 0x34) &= ~0x60000;
                    atel_request_actor_event_mode0_00159DA8(0xFFFF, *(u16 *)(a + 0x2E), 4);
                } else {
                    if (hit > 0) w[4] = 1;
                    else w[4] = 0;
                    atel_request_actor_event_mode2_arg_00159E08(0xFFFF, *(u16 *)(a + 0x2E), 4, *(u16 *)(w + 2));
                }
            }
        }
    }
}

typedef struct {
    u16 id;
    u16 flag;
    u8 pad4[4];
} Ent_0014C9D0;

void atel_chr_update_look_at_0014C788(u8 *a, s32 b, s32 id, u8 *w);

void atel_chr_update_look_targets_0014C9D0(u8 *a, s32 b) {
    Ent_0014C9D0 *t;
    Ent_0014C9D0 *p;
    u16 *f;
    s32 i;
    s32 none;

    atel_chr_update_look_at_0014C788(a, b, *(u16 *)(atel_actor_get_position_00147BA0(a) + 0x28), 0);
    t = *(Ent_0014C9D0 **)(a + 0x2E4);
    if (t != 0) {
        none = 0xFFFF;
        f = &t->flag;
        p = t;
        for (i = 0; i < 8; i++) {
            u16 id = p->id;
            u16 flag = *f;
            if (id != none && flag != 0) {
                atel_chr_update_look_at_0014C788(a, b, id, (u8 *)p);
            }
            f += 4;
            p++;
        }
    }
}

extern s32 math_segments_intersect_xz_003168A8(f32 *, f32 *, f32 *, f32 *);
extern f32 math_segments_height_gap_xz_00316990(f32 *, f32 *, f32 *, f32 *);
extern f32 math_point_segment_distance_00316F38(f32 *, f32 *, f32 *);

void atel_trigger_check_line_cross_and_radius_0014CA80(u8 *a, s32 b, u8 *c) {
    f32 v0[4];
    f32 v1[4];
    f32 v2[4];
    f32 v3[4];
    s32 hit = 0;
    f32 *p = (f32 *)atel_actor_get_position_00147BA0(a);
    u8 *o = atel_actor_get_position_00147BA0(c);
    u8 *g;
    f32 h;
    f32 zero;
    f32 x;
    f32 y;
    f32 z;
    f32 ox;
    f32 oy;
    f32 oz;
    f32 d;
    f32 r;
    s32 was;

    v0[0] = p[0];
    v0[1] = p[1];
    v0[2] = p[2];
    v1[0] = p[12];
    v1[1] = p[13];
    v1[2] = p[14];
    v2[0] = *(f32 *)(*(u8 **)&D_004B0D18 + 0x228);
    v2[1] = *(f32 *)(*(u8 **)&D_004B0D18 + 0x22C);
    v2[2] = *(f32 *)(*(u8 **)&D_004B0D18 + 0x230);
    v3[0] = *(f32 *)(*(u8 **)&D_004B0D18 + 0x218);
    v3[1] = *(f32 *)(*(u8 **)&D_004B0D18 + 0x21C);
    v3[2] = *(f32 *)(*(u8 **)&D_004B0D18 + 0x220);
    h = p[7];
    if (!(v2[0] == v3[0] && v2[2] == v3[2] && !(*(s32 *)(a + 0x34) & 0x10000))) {
        *(s32 *)(a + 0x34) &= ~0x10000;
        hit = math_segments_intersect_xz_003168A8(v2, v3, v0, v1);
        if (hit) {
            f32 s = math_segments_height_gap_xz_00316990(v2, v3, v0, v1);
            if (h <= 0.0f || s <= h) {
                if (hit > 0) *(s32 *)(a + 0x34) = (*(s32 *)(a + 0x34) & ~0x60000) | 0x20000;
                else *(s32 *)(a + 0x34) &= ~0x60000;
                hit = 1;
                atel_request_actor_event_mode0_00159DA8(0xFFFF, *(u16 *)(a + 0x2E), 4);
            } else {
                hit = 0;
            }
        }
    }
    zero = 0.0f;
    r = math_point_segment_distance_00316F38(v3, v0, v1);
    x = (v1[0] - v0[0]) * r + v0[0];
    z = (v1[2] - v0[2]) * r + v0[2];
    y = (v1[1] - v0[1]) * r + v0[1];
    ox = v3[0];
    oz = v3[2];
    oy = v3[1];
    d = math_length_squared_003156C8(x - ox, zero, z - oz);
    r = p[18] * p[18];
    was = (*(u32 *)(a + 0x34) >> 6) & 1;
    if (d <= r && (h <= zero || (oy <= y + h && y - h <= oy))) {
        *(s32 *)(a + 0x34) |= 0x40;
        atel_request_actor_event_mode0_00159DA8(0xFFFF, *(u16 *)(a + 0x2E), 3);
        if (!was) atel_request_actor_event_mode0_00159DA8(0xFFFF, *(u16 *)(a + 0x2E), 5);
    } else {
        *(s32 *)(a + 0x34) &= ~0x40;
        if (hit) atel_request_actor_event_mode0_00159DA8(0xFFFF, *(u16 *)(a + 0x2E), 5);
        if (was == 1 || hit) atel_request_actor_event_mode0_00159DA8(0xFFFF, *(u16 *)(a + 0x2E), 6);
    }
    if (a[0xAB] & 1) {
        g = *(u8 **)&D_004B0D18;
        if (g[0x1E4] == 1) {
            f32 s = p[16] + *(f32 *)(g + 0x1F0);
            r = s * s;
            if (d <= r && (h <= 0.0f || (oy <= y + h && y - h <= oy))) {
                if (*(u16 *)(g + 0x1E8) == 0xFFFF || r < *(f32 *)(g + 0x1EC)) {
                    if (((s32 (*)(f32, f32, f32, f32, f32, f32))math_is_within_view_angle_00315C38)(*(f32 *)(o + 0x34), p[15], ox, oz, x, z)) {
                        u8 *w = *(u8 **)&D_004B0D18;
                        *(f32 *)(w + 0x1EC) = r;
                        *(u16 *)(w + 0x1E8) = *(u16 *)(a + 0x2E);
                    }
                }
            }
        }
    }
}

void atel_trigger_check_box_tracked_0014CED0(u8 *a, s32 b) {
    f32 pz, ang, y, px, h, w, r;
    f32 x2, c, s;
    u8 *e;
    s32 hit = 0;
    f32 bx, bz, ay, ax, by, az;
    s32 inside;
    s32 c1, c2;
    s32 old;

    inside = 0;
    e = atel_actor_get_position_00147BA0(a);
    ang = -*(f32 *)(e + 0x34);
    y = *(f32 *)(e + 4);
    px = *(f32 *)(e + 0);
    pz = *(f32 *)(e + 8);
    h = *(f32 *)(e + 0x38);
    w = *(f32 *)(e + 0x30);
    r = *(f32 *)(e + 0x1C);

    if (*(u16 *)(e + 0x28) == 0xFFFF) {
        u8 *g = *(u8 **)&D_004B0D18;
        bx = *(f32 *)(g + 0x228);
        by = *(f32 *)(g + 0x22C);
        bz = *(f32 *)(g + 0x230);
        ax = *(f32 *)(g + 0x218);
        ay = *(f32 *)(g + 0x21C);
        az = *(f32 *)(g + 0x220);
    } else {
        f32 *q = (f32 *)atel_actor_get_position_00147BA0(atel_get_actor_00148118(*(u16 *)(e + 0x28)));
        bx = q[4];
        by = q[5];
        bz = q[6];
        ax = q[0];
        ay = q[1];
        az = q[2];
    }
    s = sinf(ang);
    bx -= px;
    c = cosf(ang);
    bz -= pz;
    *(s32 *)(a + 0x34) &= ~0x10000;
    ax -= px;
    by -= y;
    ay -= y;
    az -= pz;
    x2 = c * bx + -s * bz;
    px = c * ax + -s * az;
    bz = s * bx + c * bz;
    bx = x2;
    pz = s * ax + c * az;
    c1 = 0;
    c2 = 0;
    if (w <= bx) c1 = 1;
    if (bx <= -w) c1 |= 2;
    if (h <= bz) c1 |= 4;
    if (bz <= -h) c1 |= 8;
    if (0.0f < r) {
        if (r <= by) c1 |= 0x10;
        if (by <= -r) c1 |= 0x20;
    }
    bx = px;
    bz = pz;
    if (w <= px) {
        bx = w;
        c2 = 1;
    }
    if (px <= -w) {
        bx = -w;
        c2 |= 2;
    }
    if (h <= pz) {
        bz = h;
        c2 |= 4;
    }
    if (pz <= -h) {
        bz = -h;
        c2 |= 8;
    }
    if (0.0f < r) {
        if (r <= ay) c2 |= 0x10;
        if (ay <= -r) c2 |= 0x20;
    }
    if (!(c1 & c2) && (c1 | c2)) hit = 1;
    old = ((u32)*(s32 *)(a + 0x34) >> 6) & 1;
    if (c2 == 0) {
        *(s32 *)(a + 0x34) |= 0x100;
        inside = 1;
    } else {
        *(s32 *)(a + 0x34) &= ~0x100;
        if (r <= 0.0f || (by <= r && -r <= by)) {
            if (math_length_squared_003156C8(px - bx, 0.0f, pz - bz) <= *(f32 *)(e + 0x48) * *(f32 *)(e + 0x48)) inside = 1;
        }
    }
    *(s32 *)(a + 0x34) = (*(s32 *)(a + 0x34) & ~0x40) | (inside << 6);
    if (inside) {
        if (!old) atel_request_actor_event_mode1_00159DC8(0xFFFF, *(u16 *)(a + 0x2E), 5);
    } else {
        if (hit && !old) atel_request_actor_event_mode1_00159DC8(0xFFFF, *(u16 *)(a + 0x2E), 5);
        if (old == 1 || hit) atel_request_actor_event_mode1_00159DC8(0xFFFF, *(u16 *)(a + 0x2E), 6);
    }
}

void atel_trigger_check_box_0014D338(u8 *a, s32 b, u8 *c) {
    s32 hit = 0;
    s32 inside = 0;
    s32 f2 = 0;
    s32 f1;
    u8 *p = atel_actor_get_position_00147BA0(a);
    u8 *q = atel_actor_get_position_00147BA0(c);
    f32 ang, rx, rz, ex, ey, ez, sx, sy, sz, d, w, h, t1, t2, t3, t4;
    s32 was;

    ang = -*(f32 *)(p + 0x34);
    rx = *(f32 *)(p + 0);
    rz = *(f32 *)(p + 8);
    w = *(f32 *)(p + 0x30);
    d = *(f32 *)(p + 0x38);
    h = *(f32 *)(p + 0x1C);
    ex = *(f32 *)((u8 *)D_004B0D18 + 0x228);
    ex -= rx;
    ey = *(f32 *)((u8 *)D_004B0D18 + 0x22C);
    ey -= *(f32 *)(p + 4);
    ez = *(f32 *)((u8 *)D_004B0D18 + 0x230);
    ez -= rz;
    sx = *(f32 *)((u8 *)D_004B0D18 + 0x218);
    sx -= rx;
    sy = *(f32 *)((u8 *)D_004B0D18 + 0x21C);
    sy -= *(f32 *)(p + 4);
    sz = *(f32 *)((u8 *)D_004B0D18 + 0x220);
    sz -= rz;
    t1 = cosf(ang) * ex;
    rx = t1 - sinf(ang) * ez;
    t2 = sinf(ang) * ex;
    ez = t2 + cosf(ang) * ez;
    ex = rx;
    t3 = cosf(ang) * sx;
    rx = t3 - sinf(ang) * sz;
    t4 = sinf(ang) * sx;
    rz = t4 + cosf(ang) * sz;
    *(u32 *)(a + 0x34) &= 0xFFFEFFFF;

    f1 = 0;
    if (ex >= w) f1 = 1;
    if (ex <= -w) f1 |= 2;
    if (ez >= d) f1 |= 4;
    if (ez <= -d) f1 |= 8;
    if (h > 0.0f) {
        if (ey >= h) f1 |= 0x10;
        if (ey <= -h) f1 |= 0x20;
    }
    ex = rx;
    ez = rz;
    if (rx >= w) { ex = w; f2 = 1; }
    if (rx <= -w) { ex = -w; f2 |= 2; }
    if (rz >= d) { ez = d; f2 |= 4; }
    if (rz <= -d) { ez = -d; f2 |= 8; }
    if (h > 0.0f) {
        if (sy >= h) f2 |= 0x10;
        if (sy <= -h) f2 |= 0x20;
    }
    if (!(f1 & f2) && (f1 | f2)) hit = 1;
    if (hit && !(*(s32 *)(a + 0x34) & 0x100)) atel_request_actor_event_mode0_00159DA8(0xFFFF, *(u16 *)(a + 0x2E), 4);
    was = (*(u32 *)(a + 0x34) >> 6) & 1;
    if (f2 == 0) {
        *(s32 *)(a + 0x34) |= 0x100;
        inside = 1;
    } else {
        *(s32 *)(a + 0x34) &= ~0x100;
        if (h <= 0.0f || (ey <= h && -h <= ey)) {
            if (math_length_squared_003156C8(rx - ex, 0.0f, rz - ez) <= *(f32 *)(p + 0x48) * *(f32 *)(p + 0x48)) inside = 1;
        }
    }
    *(s32 *)(a + 0x34) = (*(s32 *)(a + 0x34) & ~0x40) | (inside << 6);
    if (inside) {
        atel_request_actor_event_mode0_00159DA8(0xFFFF, *(u16 *)(a + 0x2E), 3);
        if (!was) atel_request_actor_event_mode0_00159DA8(0xFFFF, *(u16 *)(a + 0x2E), 5);
    } else {
        if (hit && !was) atel_request_actor_event_mode0_00159DA8(0xFFFF, *(u16 *)(a + 0x2E), 5);
        if (was == 1 || hit) atel_request_actor_event_mode0_00159DA8(0xFFFF, *(u16 *)(a + 0x2E), 6);
    }
    if (*(a + 0xAB) & 1) {
        s32 ok = 0;
        if (*((u8 *)D_004B0D18 + 0x1E4) == 1) {
            u8 *g = (u8 *)D_004B0D18;
            f32 t = *(f32 *)(p + 0x40) + *(f32 *)(g + 0x1F0);
            f32 r2 = t * t;
            if (f2 == 0 || ((h <= 0.0f || (ey <= h && -h <= ey)) && math_length_squared_003156C8(rx - ex, 0.0f, rz - ez) <= r2)) ok = 1;
            if (ok) {
                g = (u8 *)D_004B0D18;
                if (*(u16 *)(g + 0x1E8) == 0xFFFF || r2 < *(f32 *)(g + 0x1EC)) {
                    if (((s32 (*)(f32, f32, f32, f32, f32, f32))math_is_within_view_angle_00315C38)(*(f32 *)(q + 0x34), *(f32 *)(p + 0x3C), *(f32 *)(g + 0x218), *(f32 *)(g + 0x220), *(f32 *)(p + 0), *(f32 *)(p + 8))) {
                        u8 *e = (u8 *)D_004B0D18;
                        *(f32 *)(e + 0x1EC) = r2;
                        *(u16 *)(e + 0x1E8) = *(u16 *)(a + 0x2E);
                    }
                }
            }
        }
    }
}

s32 atel_trigger_check_cylinder_0014D830(u8 *a, s32 b, u8 *c) {
    s32 ret = 0;
    s32 inside;
    u8 *p;
    u8 *q;
    f32 h, sx, sy, sz, rx, ry, rz, dist, t, r2;
    u32 fl;

    p = atel_actor_get_position_00147BA0(a);
    q = atel_actor_get_position_00147BA0(c);
    inside = 0;
    if (ret) inside = 1;
    fl = *(u32 *)(a + 0x34);
    h = *(f32 *)(p + 0x1C);
    rx = *(f32 *)(p + 0);
    ry = *(f32 *)(p + 4);
    rz = *(f32 *)(p + 8);
    sx = *(f32 *)((u8 *)D_004B0D18 + 0x218);
    sy = *(f32 *)((u8 *)D_004B0D18 + 0x21C);
    sz = *(f32 *)((u8 *)D_004B0D18 + 0x220);
    if (*(a + 0xAA) != 1) return ret;
    *(u32 *)(a + 0x34) = fl & 0xFFFEFFFF;
    if (__builtin_fabsf(sy - ry) < h) {
        if (math_length_squared_003156C8(sx - rx, 0.0f, sz - rz) <= (dist = *(f32 *)(p + 0x48) * *(f32 *)(p + 0x48))) inside = 1;
    }
    if (inside) ret = atel_request_actor_event_mode0_00159DA8(0xFFFF, *(u16 *)(a + 0x2E), 3);
    *(s32 *)(a + 0x34) = (*(s32 *)(a + 0x34) & ~0x40) | (inside << 6);
    if (*(a + 0xAB) & 1) {
        inside = 0;
        if (*((u8 *)D_004B0D18 + 0x1E4) == 1) {
            rx = *(f32 *)(p + 0);
            ry = *(f32 *)(p + 4);
            rz = *(f32 *)(p + 8);
            sx = *(f32 *)((u8 *)D_004B0D18 + 0x218);
            sy = *(f32 *)((u8 *)D_004B0D18 + 0x21C);
            sz = *(f32 *)((u8 *)D_004B0D18 + 0x220);
            if (*(f32 *)(p + 0x2C) < 0.0f) {
                dist = math_length_squared_003156C8(sx - rx, sy - ry, sz - rz);
            } else {
                dist = math_length_squared_003156C8(sx - rx, 0.0f, sz - rz);
            }
            t = *(f32 *)(p + 0x40) + *(f32 *)((u8 *)D_004B0D18 + 0x1F0);
            r2 = t * t;
            if (*(f32 *)(p + 0x2C) < 0.0f) {
                if (dist < r2) { s32 m = *(s32 *)(a + 0x34) & 0x80220; inside = !m; }
            } else {
                if (dist < r2 && !(*(s32 *)(a + 0x34) & 0x80220)) {
                    if (__builtin_fabsf(sy - ry) < *(f32 *)(p + 0x2C)) inside = 1;
                }
            }
            if (inside) {
                u8 *g = (u8 *)D_004B0D18;
                if (*(u16 *)(g + 0x1E8) == 0xFFFF || dist < *(f32 *)(g + 0x1EC)) {
                    if (((s32 (*)(f32, f32, f32, f32, f32, f32))math_is_within_view_angle_00315C38)(*(f32 *)(q + 0x34), *(f32 *)(p + 0x3C), sx, sz, rx, rz)) {
                        u8 *e = (u8 *)D_004B0D18;
                        *(f32 *)(e + 0x1EC) = dist;
                        *(u16 *)(e + 0x1E8) = *(u16 *)(a + 0x2E);
                    }
                }
            }
        }
    }
    return ret;
}

void atel_chr_apply_polar_velocity_0014DAF0(u8 *a, s32 b) {
    f32 move[4];
    f32 pos[4];
    u8 *e;
    f32 *v;
    f32 len;

    switch (a[0xAA]) {
    case 2:
    case 3:
    case 4:
    case 5:
        e = atel_chr_get_level_context_00149F60(a, a[0x32]);
        v = (f32 *)atel_actor_get_position_00147BA0(a);
        len = v[3];
        if (a[0xAA] != 4 && a[0xAA] != 5) {
            len *= return_one_float_00146190();
        } else {
            len /= 10.0f;
        }
        math_polar_to_vector_003161A8((s32)move, len, v[8], v[9]);
        v[0] += move[0];
        v[1] += move[1];
        v[2] += move[2];
        switch (a[0xAA]) {
        case 2:
            if (*(u16 *)(*(u8 **)(e + 0x44) + 2) != 0 || *(s32 *)(*(u8 **)(e + 0x48) + 4) != 0) {
                pos[0] = v[0];
                pos[1] = v[1];
                pos[2] = v[2];
                pos[3] = 1.0f;
                cam_set_position_001B6ED8(*(s32 *)(a + 0x3C), 1, pos);
            }
            break;
        case 4:
        case 5:
            atel_chr_update_attachment_00158190(a);
            break;
        }
        break;
    }
}

void atel_chr_sync_model_position_0014DC60(u8 *a, s32 b) {
    f32 *v;

    if (**(u8 **)a == 1) {
        if (*(u8 **)(a + 0x9C) != 0 && (*(s32 *)(a + 0x38) & 1)) {
            v = (f32 *)atel_actor_get_position_00147BA0(a);
            if (chr_get_byte_19D_001196D0(*(u8 **)(a + 0x9C)) == 0) {
                chr_model_set_position_00148FD0(*(u8 **)(a + 0x9C), v[0], v[1], v[2]);
            } else {
                chr_model_set_position_00148FD0(*(u8 **)(a + 0x9C), v[0], v[1] - 0.2f, v[2]);
            }
            ((s32 (*)(s32))chr_reset_physics_0010F748)(*(s32 *)(a + 0x9C));
            *(s32 *)(a + 0x38) &= ~1;
        }
        ((void (*)(u8 *, s32))atel_chr_sync_position_from_model_0014AFA0)(a, b);
        if (*(s32 *)(a + 0x38) & 4) {
            if (*(s32 *)D_004B0D18 & 0x3000000) {
                v = (f32 *)atel_actor_get_position_00147BA0(a);
                atel_chr_sync_angle_20_0014BE08(a);
                v[13] = v[8];
            }
        }
    }
}

void atel_trigger_update_0014DD80(u8 *a, s32 b) {
    u16 id;
    if (!(*(s32 *)(a + 0x34) & 0x80)) return;
    id = *(u16 *)(*(u8 **)&D_004B0D18 + 0xA);
    switch (**(u8 **)a) {
    case 2:
        if (id != 0xFFFF) atel_trigger_check_line_cross_and_radius_0014CA80(a, b, atel_get_actor_00148118(id));
        break;
    case 5:
        atel_chr_update_look_targets_0014C9D0(a, b);
        break;
    case 3:
        if (id != 0xFFFF) atel_trigger_check_box_0014D338(a, b, atel_get_actor_00148118(id));
        break;
    case 6:
        atel_trigger_check_box_tracked_0014CED0(a, b);
        break;
    case 1:
        atel_chr_update_move_0014B0D0(a, b);
        atel_chr_update_turn_0014B6E8(a, b);
        if (!(*(s32 *)(a + 0x34) & 0x20)) {
            atel_chr_update_velocity_0014C478(a, b);
            atel_chr_apply_angle_20_0014BF20(a, b);
            atel_chr_apply_yaw_and_finish_turn_0014BFC0(a, b);
            atel_chr_apply_polar_velocity_0014DAF0(a, b);
        } else {
            atel_chr_sync_angle_20_0014BE08(a);
            atel_chr_sync_yaw_from_model_0014BE60(a);
        }
        if (id != 0xFFFF) atel_trigger_check_cylinder_0014D830(a, b, atel_get_actor_00148118(id));
        break;
    }
}

s32 return_one_0014DF10(void) {
    return 1;
}

s32 atel_exec_request_opcode_type1_0014DF18(s32 op, u8 *ctx, u8 *obj, s32 d) {
    s32 ok = 1;
    s32 v1, v2, v3, r;
    op &= 0xFF;
    switch (op) {
    case 0x4c:
    case 0x4d:
    case 0x4e:
        ok = ((s32 (*)(void))*(s32 *)(D_004B0D18 + 0x60))();
        break;
    }
    v1 = atel_pop_int_0014A470((s32)ctx, d);
    v2 = atel_pop_int_0014A470((s32)ctx, d);
    v3 = atel_pop_int_0014A470((s32)ctx, d);
    if (ok && v1) {
        switch (op) {
        case 0x4b:
        case 0x4e:
            r = atel_request_post_unique_id_args_0014FEB0(*(u16 *)(ctx + 0x2E), v2, 1, v3, v1);
            break;
        case 0x4a:
        case 0x4d:
            r = atel_request_post_args_0014FD58(*(u16 *)(ctx + 0x2E), v2, 1, v3, v1);
            break;
        case 0x37:
        default:
            r = atel_request_post_unique_level_args_0014FE08(*(u16 *)(ctx + 0x2E), v2, 1, v3, v1);
            break;
        }
    } else {
        r = 0;
    }
    atel_push_int_0014A438((s32)ctx, d, r);
    if (r) {
        s16 *pp = (s16 *)(obj + 0x2C);
        pp[0] = v1;
        pp[1] = v2;
        pp[2] = v3;
        obj[0x1F] = 1;
    }
    return 0;
}

s32 atel_exec_request_opcode_type2_0014E0A0(s32 op, u8 *ctx, u8 *obj, s32 d) {
    s32 ok = 1;
    s32 v1, v2, v3, r;
    op &= 0xFF;
    switch (op) {
    case 0x51:
    case 0x52:
    case 0x53:
        ok = ((s32 (*)(void))*(s32 *)(D_004B0D18 + 0x60))();
        break;
    }
    v1 = atel_pop_int_0014A470((s32)ctx, d);
    v2 = atel_pop_int_0014A470((s32)ctx, d);
    v3 = atel_pop_int_0014A470((s32)ctx, d);
    if (ok && v1) {
        switch (op) {
        case 0x50:
        case 0x53:
            r = atel_request_post_unique_id_args_0014FEB0(*(u16 *)(ctx + 0x2E), v2, 2, v3, v1);
            break;
        case 0x4f:
        case 0x52:
            r = atel_request_post_args_0014FD58(*(u16 *)(ctx + 0x2E), v2, 2, v3, v1);
            break;
        case 0x38:
        default:
            r = atel_request_post_unique_level_args_0014FE08(*(u16 *)(ctx + 0x2E), v2, 2, v3, v1);
            break;
        }
    } else {
        r = 0;
    }
    atel_push_int_0014A438((s32)ctx, d, r);
    if (r) {
        s16 *pp = (s16 *)(obj + 0x2C);
        pp[0] = v1;
        pp[1] = v2;
        pp[2] = v3;
        obj[0x1F] = 1;
    }
    return 0;
}

void atel_exec_request_opcode_type0_0014E228(s32 op, s32 b, u8 *ctx, s32 d) {
    s32 ok = 1;
    s32 v1, v2, v3, r;
    op &= 0xFF;
    switch (op) {
    case 0x47:
    case 0x48:
    case 0x49:
        ok = ((s32 (*)(void))*(s32 *)(D_004B0D18 + 0x60))();
        break;
    }
    v1 = atel_pop_int_0014A470((s32)ctx, d);
    v2 = atel_pop_int_0014A470((s32)ctx, d);
    v3 = atel_pop_int_0014A470((s32)ctx, d);
    if (ok && v1) {
        switch (op) {
        case 0x46:
        case 0x49:
            r = atel_request_post_unique_id_args_0014FEB0(*(u16 *)(ctx + 0x2E), v2, 0, v3, v1);
            break;
        case 0x45:
        case 0x48:
            r = atel_request_post_args_0014FD58(*(u16 *)(ctx + 0x2E), v2, 0, v3, v1);
            break;
        case 0x36:
        default:
            r = atel_request_post_unique_level_args_0014FE08(*(u16 *)(ctx + 0x2E), v2, 0, v3, v1);
            break;
        }
    } else {
        r = 0;
    }
    atel_push_int_0014A438((s32)ctx, d, r);
}

s32 atel_vm_execute_0014E370(u8 *p, s32 a1, s32 a2) {
    u8 *ctx;
    s32 st;
    s32 run;
    f32 t;
    s32 adv;
    s32 c;
    s32 f10;
    s32 ret;
    s32 cnt;
    u32 arg;
    u32 op;
    s32 a, b;
    u8 *q;
    f32 fa;
    
    if (!(*(s32 *)(p + 0x34) & 2)) return 0;
    if (!(*(s32 *)(p + 0x34) & 4)) {
        if (!(*(s32 *)(p + 0x34) & 0x400000) && atel_is_battle_active_or_flag_001460B0()) return 0;
    }
    switch (*(u8 *)(*(u8 **)&D_004B0D18 + 3) & 3) {
    case 1:
        return 0;
    case 2:
        if (*(s32 *)(p + 0x34) >= 0) return 0;
        break;
    }
    st = (s32)(p + 0xC4);
    ctx = atel_chr_get_level_context_00149F60(p, p[0x32]);
    t = *(f32 *)(p + 0x98);
    t += atel_chr_get_speed_scaled_0014ADB0(p);
    if (atel_chr_get_speed_scaled_0014ADB0(p) >= 1.0f) {
        run = 1;
        t -= 1.0f;
    } else {
        run = 0;
    }
    ret = 0;
    *(f32 *)(p + 0x98) = t;
    if (t >= 1.0f) ret = 1;
    f10 = 1;
    c = -1;
    if (a2) ((void (*)(u8 *, u8 *))*(s32 *)(*(u8 **)&D_004B0D18 + 0x58))(p, ctx);
    loop:
    switch (ctx[0x1F]) {
    case 2:
        if (atel_actor_has_request_id_0014FF70(*(u16 *)(ctx + 0x2E), *(u16 *)(ctx + 0x2C))) goto end;
        ctx[0x1F] = 0;
        goto loop;
    case 1: {
        s32 k = atel_find_object_by_ids_0014AD40(p, ctx);
        if (k == 0) goto end;
        atel_actor_request_node_free_0014FA98(*(u16 *)(p + 0x2E), k);
        ctx[0x1F] = 0;
    }
    case 0:
        break;
    default:
        goto end;
    }
    ((ScrFlags_0014E370 *)(p + 0x34))->state = 1;
    cnt = 0;
    while (1) {
        if (++cnt > 0x10000) {
            ((ScrFlags_0014E370 *)(p + 0x34))->state = 5;
            run = 0;
            atel_record_error_00148040((s32)p, 6);
        }
        if (a1 == 1) {
            if (!run) {
                if (get_word0_0014AD28((void *)st)) f10 = 0;
                break;
            }
        } else if (!run && !get_word0_0014AD28((void *)st)) {
            break;
        }
        op = atel_fetch_instruction_0014A2B0(p, ctx);
        adv = 1;
        f10 = 1;
        arg = op & 0xFFFFFF;
        op >>= 24;
    dispatch:
        switch (op) {
        case 64: {
            s32 i;
            q = *(u8 **)&D_004B0D18 + 0x64;
            ((ScrFlags_0014E370 *)(p + 0x34))->state = 0;
            adv = 0;
            run = 0;
            for (i = 0; i < 4; i++, q += 0x10) {
                s32 v = atel_context_get_pc_0014A190(p, ctx);
                c = q[0xE];
                if (*(s32 *)q >= 0 && *(s32 *)(q + 8) == v) {
                    if (q[0xF] != 0 || a1 == 1) {
                        q[0xF] = 0;
                        adv = 1;
                        run = 1;
                        b = ((s32 (*)(u8))atel_opcode_has_operand_0014A238)(c);
                        arg = atel_decode_instruction_0014A240(b, (u8 *)atel_context_get_pc_0014A190(p, ctx)) & 0xFFFFFF;
                        op = c & 0xFFFFFF7F;
                        op = (u8)op;
                        goto dispatch;
                    }
                    q[0xF] = 1;
                    ret |= 0x8000;
                    a1 = 1;
                    goto brk;
                }
            }
            break;
        }
        case 1:
            a = atel_pop_int_0014A470((s32)p, st);
            b = atel_pop_int_0014A470((s32)p, st);
            if (b || a) b = 1;
            atel_push_int_0014A438((s32)p, st, b);
            break;
        case 2:
            a = atel_pop_int_0014A470((s32)p, st);
            if (!atel_pop_int_0014A470((s32)p, st) || !a) b = 0;
            else b = 1;
            atel_push_int_0014A438((s32)p, st, b);
            break;
        case 5:
            a = atel_pop_int_0014A470((s32)p, st);
            atel_push_int_0014A438((s32)p, st, atel_pop_int_0014A470((s32)p, st) & a);
            break;
        case 3:
            a = atel_pop_int_0014A470((s32)p, st);
            atel_push_int_0014A438((s32)p, st, atel_pop_int_0014A470((s32)p, st) | a);
            break;
        case 4:
            a = atel_pop_int_0014A470((s32)p, st);
            atel_push_int_0014A438((s32)p, st, atel_pop_int_0014A470((s32)p, st) ^ a);
            break;
        case 6:
        case 7:
            b = 0;
            if (atel_stack_top_is_int_one_0014A408((s32)p, st)) {
                a = atel_pop_int_0014A470((s32)p, st);
                b = atel_pop_int_0014A470((s32)p, st) == a;
            } else {
                fa = atel_pop_float_0014A538((s32)p, st);
                if (fa == atel_pop_float_0014A538((s32)p, st)) b = 1;
            }
            atel_push_int_0014A438((s32)p, st, op == 7 ? !b : b);
            break;
        case 8:
        case 13:
            b = 0;
            if (atel_stack_top_is_int_one_0014A408((s32)p, st)) {
                b = atel_pop_int_0014A470((s32)p, st);
                b = (u32)b < (u32)atel_pop_int_0014A470((s32)p, st);
            } else {
                fa = atel_pop_float_0014A538((s32)p, st);
                if (fa < atel_pop_float_0014A538((s32)p, st)) b = 1;
            }
            atel_push_int_0014A438((s32)p, st, op == 13 ? !b : b);
            break;
        case 9:
        case 12:
            b = 0;
            if (atel_stack_top_is_int_one_0014A408((s32)p, st)) {
                b = atel_pop_int_0014A470((s32)p, st);
                b = (u32)b <= (u32)atel_pop_int_0014A470((s32)p, st);
            } else {
                fa = atel_pop_float_0014A538((s32)p, st);
                if (fa <= atel_pop_float_0014A538((s32)p, st)) b = 1;
            }
            atel_push_int_0014A438((s32)p, st, op == 9 ? !b : b);
            break;
        case 10:
        case 15:
            b = 0;
            if (atel_stack_top_is_int_one_0014A408((s32)p, st)) {
                a = atel_pop_int_0014A470((s32)p, st);
                b = a < atel_pop_int_0014A470((s32)p, st);
            } else {
                fa = atel_pop_float_0014A538((s32)p, st);
                if (fa < atel_pop_float_0014A538((s32)p, st)) b = 1;
            }
            atel_push_int_0014A438((s32)p, st, op == 15 ? !b : b);
            break;
        case 11:
        case 14:
            b = 0;
            if (atel_stack_top_is_int_one_0014A408((s32)p, st)) {
                a = atel_pop_int_0014A470((s32)p, st);
                b = a <= atel_pop_int_0014A470((s32)p, st);
            } else {
                fa = atel_pop_float_0014A538((s32)p, st);
                if (fa <= atel_pop_float_0014A538((s32)p, st)) b = 1;
            }
            atel_push_int_0014A438((s32)p, st, op == 11 ? !b : b);
            break;
        case 16:
            a = atel_pop_int_0014A470((s32)p, st);
            atel_push_int_0014A438((s32)p, st, (atel_pop_int_0014A470((s32)p, st) >> a) & 1);
            break;
        case 17:
            a = atel_pop_int_0014A470((s32)p, st);
            atel_push_int_0014A438((s32)p, st, ((atel_pop_int_0014A470((s32)p, st) >> a) & 1) ^ 1);
            break;
        case 18:
            a = atel_pop_int_0014A470((s32)p, st);
            atel_push_int_0014A438((s32)p, st, atel_pop_int_0014A470((s32)p, st) << a);
            break;
        case 19:
            a = atel_pop_int_0014A470((s32)p, st);
            atel_push_int_0014A438((s32)p, st, atel_pop_int_0014A470((s32)p, st) >> a);
            break;
        case 20:
            if (atel_stack_top_is_int_one_0014A408((s32)p, st)) {
                a = atel_pop_int_0014A470((s32)p, st);
                atel_push_int_0014A438((s32)p, st, atel_pop_int_0014A470((s32)p, st) + a);
            } else {
                fa = atel_pop_float_0014A538((s32)p, st);
                atel_push_float_0014A3A8((s32)p, st, atel_pop_float_0014A538((s32)p, st) + fa);
            }
            break;
        case 21:
            if (atel_stack_top_is_int_one_0014A408((s32)p, st)) {
                a = atel_pop_int_0014A470((s32)p, st);
                atel_push_int_0014A438((s32)p, st, atel_pop_int_0014A470((s32)p, st) - a);
            } else {
                fa = atel_pop_float_0014A538((s32)p, st);
                atel_push_float_0014A3A8((s32)p, st, atel_pop_float_0014A538((s32)p, st) - fa);
            }
            break;
        case 22:
            if (atel_stack_top_is_int_one_0014A408((s32)p, st)) {
                a = atel_pop_int_0014A470((s32)p, st);
                atel_push_int_0014A438((s32)p, st, atel_pop_int_0014A470((s32)p, st) * a);
            } else {
                fa = atel_pop_float_0014A538((s32)p, st);
                atel_push_float_0014A3A8((s32)p, st, atel_pop_float_0014A538((s32)p, st) * fa);
            }
            break;
        case 23:
            if (atel_stack_top_is_int_one_0014A408((s32)p, st)) {
                a = atel_pop_int_0014A470((s32)p, st);
                atel_push_int_0014A438((s32)p, st, atel_pop_int_0014A470((s32)p, st) / a);
            } else {
                fa = atel_pop_float_0014A538((s32)p, st);
                atel_push_float_0014A3A8((s32)p, st, atel_pop_float_0014A538((s32)p, st) / fa);
            }
            break;
        case 24:
            a = atel_pop_int_0014A470((s32)p, st);
            atel_push_int_0014A438((s32)p, st, atel_pop_int_0014A470((s32)p, st) % a);
            break;
        case 25:
            b = atel_pop_int_0014A470((s32)p, st);
            if (b) b = 0;
            else b = 1;
            atel_push_int_0014A438((s32)p, st, b);
            break;
        case 28:
            atel_push_int_0014A438((s32)p, st, ~atel_pop_int_0014A470((s32)p, st));
            break;
        case 26:
            atel_push_float_0014A3A8((s32)p, st, -atel_pop_float_0014A538((s32)p, st));
            break;
        case 34:
            atel_var_push_indexed_0014AC20((s32)p, st, arg);
            break;
        case 39:
            atel_var_push_address_0014AC70((u8 **)p, st, arg);
            break;
        case 35:
            b = atel_var_get_desc_0014A218((u8 **)p, arg);
            a = (u32)b >> 28;
            atel_var_get_count_0014A1D8((u8 **)p, arg);
            atel_resolve_ptr_001482A8((u8 **)p, b);
            if (a != 6) {
                b = atel_pop_int_0014A470((s32)p, st);
                atel_var_store_int_0014A758((s32)p, arg, atel_pop_int_0014A470((s32)p, st), b, 0);
            } else {
                fa = atel_pop_float_0014A538((s32)p, st);
                atel_var_store_float_0014A880((s32)p, arg, atel_pop_int_0014A470((s32)p, st), fa, 0);
            }
            break;
        case 36:
            b = atel_var_get_desc_0014A218((u8 **)p, arg);
            a = (u32)b >> 28;
            atel_var_get_count_0014A1D8((u8 **)p, arg);
            atel_resolve_ptr_001482A8((u8 **)p, b);
            if (a != 6) {
                b = atel_pop_int_0014A470((s32)p, st);
                atel_var_store_int_0014A758((s32)p, arg, atel_pop_int_0014A470((s32)p, st), b, 1);
            } else {
                fa = atel_pop_float_0014A538((s32)p, st);
                atel_var_store_float_0014A880((s32)p, arg, atel_pop_int_0014A470((s32)p, st), fa, 1);
            }
            break;
        case 31:
            atel_var_push_index0_0014AC18((s32)p, st, arg);
            break;
        case 32:
            b = atel_var_get_desc_0014A218((u8 **)p, arg);
            a = (u32)b >> 28;
            atel_var_get_count_0014A1D8((u8 **)p, arg);
            atel_resolve_ptr_001482A8((u8 **)p, b);
            if (a != 6) {
                atel_var_store_int_0014A758((s32)p, arg, 0, atel_pop_int_0014A470((s32)p, st), 0);
            } else {
                atel_var_store_float_0014A880((s32)p, arg, 0, atel_pop_float_0014A538((s32)p, st), 0);
            }
            break;
        case 33:
            b = atel_var_get_desc_0014A218((u8 **)p, arg);
            a = (u32)b >> 28;
            atel_var_get_count_0014A1D8((u8 **)p, arg);
            atel_resolve_ptr_001482A8((u8 **)p, b);
            if (a != 6) {
                atel_var_store_int_0014A758((s32)p, arg, 0, atel_pop_int_0014A470((s32)p, st), 1);
            } else {
                atel_var_store_float_0014A880((s32)p, arg, 0, atel_pop_float_0014A538((s32)p, st), 1);
            }
            break;
        case 38:
            atel_push_float_0014A3A8((s32)p, st, *(f32 *)(ctx + 0x28));
            break;
        case 103: case 104: case 105: case 106: {
            s32 i = (op - 0x67) * 4;
            atel_push_int_0014A438((s32)p, st, *(s32 *)(p + i + 0x48));
            break;
        }
        case 107: case 108: case 109: case 110: case 111:
        case 112: case 113: case 114: case 115: case 116: {
            s32 i = (op - 0x6B) * 4;
            atel_push_float_0014A3A8((s32)p, st, *(f32 *)(p + i + 0x58));
            break;
        }
        case 89: case 90: case 91: case 92: {
            s32 v = atel_pop_int_0014A470((s32)p, st);
            s32 i = (op - 0x59) * 4;
            *(s32 *)(p + i + 0x48) = v;
            break;
        }
        case 93: case 94: case 95: case 96: case 97:
        case 98: case 99: case 100: case 101: case 102: {
            f32 v = atel_pop_float_0014A538((s32)p, st);
            s32 i = (op - 0x5D) * 4;
            *(f32 *)(p + i + 0x58) = v;
            break;
        }
        case 117:
            atel_push_int_0014A438((s32)p, st, D_0035CD98[arg]);
            break;
        case 40:
            atel_push_int_0014A438((s32)p, st, *(s32 *)(ctx + 0x20));
            break;
        case 41:
            atel_push_int_0014A438((s32)p, st, *(s32 *)(ctx + 0x24));
            break;
        case 42:
            *(s32 *)(ctx + 0x20) = atel_pop_int_0014A470((s32)p, st);
            break;
        case 44:
            *(s32 *)(ctx + 0x24) = atel_pop_int_0014A470((s32)p, st);
            break;
        case 43:
            atel_push_int_0014A438((s32)p, st, atel_peek_int_0014A4D8((s32)p, st));
            break;
        case 45: {
            u8 **pp = (u8 **)p;
            atel_push_int_0014A438((s32)p, st, ((s32 *)(pp[1] + *(s32 *)(pp[0] + 0x18)))[arg]);
            break;
        }
        case 46:
            atel_push_int_0014A438((s32)p, st, (s16)arg);
            break;
        case 47: {
            u8 **pp = (u8 **)p;
            atel_push_float_0014A3A8((s32)p, st, ((f32 *)(pp[1] + *(s32 *)(pp[0] + 0x1C)))[arg]);
            break;
        }
        case 85:
            *(s32 *)(ctx + 0x20) = atel_pop_int_0014A470((s32)p, st);
            goto case48;
        case 86:
            *(s32 *)(ctx + 0x20) = atel_pop_int_0014A470((s32)p, st);
        case 49:
            b = *(s32 *)(ctx + 0x20);
            if (b != 0) {
                adv = 0;
                atel_context_call_entry_24_0014A0F8(p, ctx, arg);
            }
            break;
        case 87:
            *(s32 *)(ctx + 0x20) = atel_pop_int_0014A470((s32)p, st);
        case 50:
            b = *(s32 *)(ctx + 0x20);
            if (b != 0) break;
        case 48:
        case48:
            adv = 0;
            atel_context_call_entry_24_0014A0F8(p, ctx, arg);
            break;
        case 51:
            b = *(s8 *)(ctx + 0x1D);
            if (b >= 3) {
                atel_record_error_00148040((s32)p, 4);
                break;
            }
            {
                s32 r = atel_context_get_pc_offset_0014A0E0(p, ctx) + 3;
                adv = 0;
                *(s32 *)(ctx + (b << 2)) = r;
            }
            *(s16 *)(ctx + (b << 1) + 0x10) = arg;
            *(s8 *)(ctx + 0x1D) = ++b;
            atel_context_set_pc_0014A068(p, ctx, atel_script_get_entry_20_00149FC8((u8 **)atel_get_actor_00148118(arg), 0));
            break;
        case 52:
            b = *(s8 *)(ctx + 0x1D);
            if (b <= 0) {
                atel_record_error_00148040((s32)p, 5);
                break;
            }
            b--;
            adv = 0;
            atel_context_set_pc_0014A068(p, ctx, *(s32 *)(ctx + (b << 2)));
            *(s8 *)(ctx + 0x1D) = b;
            break;
        case 53:
        case 88: {
            s32 r = 1;
            ((ScrFlags_0014E370 *)(p + 0x34))->state = 1;
            adv = 0;
            run = 0;
            switch (ctx[0x1E]) {
            case 0:
                ctx[0x1E] = 1;
                q = ctx + 0x2C;
                atel_call_function_init_0015A0B8(arg, p, q, st);
            case 1:
                q = ctx + 0x2C;
                r = atel_call_function_poll_0015A068(arg, (s32)p, (s32)q);
                if (r & 2) f10 = 0;
                if (r & 4) run = 1;
                else run = 0;
                if (r & 1) {
                    atel_call_function_result_00159FA8(arg, (s32)p, (s32)q, st);
                    adv = 1;
                    ctx[0x1E] = 0;
                    if (op == 0x58) goto case37;
                }
                break;
            }
            break;
        }
        case 37:
        case37:
            *(f32 *)(ctx + 0x28) = atel_pop_float_0014A538((s32)p, st);
            break;
        case 57: {
            s32 x = atel_pop_int_0014A470((s32)p, st);
            b = atel_pop_int_0014A470((s32)p, st);
            a = atel_pop_int_0014A470((s32)p, st);
            b = atel_find_party_actor_00148510(b);
            if (x != 0 && b >= 0) b = atel_request_post_unique_level_args_0014FE08(*(u16 *)(p + 0x2E), b, 0, a, x);
            else b = 0;
            atel_push_int_0014A438((s32)p, st, b);
            break;
        }
        case 54: case 69: case 70: case 71: case 72: case 73:
            ((void (*)(u8, u8 *, u8 *, s32))atel_exec_request_opcode_type0_0014E228)(op, ctx, p, st);
            break;
        case 58: {
            s32 x = atel_pop_int_0014A470((s32)p, st);
            s32 y;
            a = atel_pop_int_0014A470((s32)p, st);
            y = atel_pop_int_0014A470((s32)p, st);
            a = atel_find_party_actor_00148510(a);
            if (x != 0 && a >= 0) b = atel_request_post_unique_level_args_0014FE08(*(u16 *)(p + 0x2E), a, 1, y, x);
            else b = 0;
            atel_push_int_0014A438((s32)p, st, b);
            if (b) {
                q = ctx + 0x2C;
                ((s16 *)q)[0] = x;
                ((s16 *)q)[1] = a;
                ((s16 *)q)[2] = y;
                ctx[0x1F] = 1;
            }
            run = 0;
            ((ScrFlags_0014E370 *)(p + 0x34))->state = 2;
            break;
        }
        case 55: case 74: case 75: case 76: case 77: case 78:
            run = ((s32 (*)(u8, u8 *, u8 *, s32, s32))atel_exec_request_opcode_type1_0014DF18)(op, p, ctx, st, run);
            ((ScrFlags_0014E370 *)(p + 0x34))->state = 2;
            break;
        case 59: {
            s32 x = atel_pop_int_0014A470((s32)p, st);
            s32 y;
            a = atel_pop_int_0014A470((s32)p, st);
            y = atel_pop_int_0014A470((s32)p, st);
            a = atel_find_party_actor_00148510(a);
            if (x != 0 && a >= 0) b = atel_request_post_unique_level_args_0014FE08(*(u16 *)(p + 0x2E), a, 2, y, x);
            else b = 0;
            atel_push_int_0014A438((s32)p, st, b);
            if (b) {
                q = ctx + 0x2C;
                ((s16 *)q)[0] = x;
                ((s16 *)q)[1] = a;
                ((s16 *)q)[2] = y;
                ctx[0x1F] = 1;
            }
            run = 0;
            ((ScrFlags_0014E370 *)(p + 0x34))->state = 2;
            break;
        }
        case 56: case 79: case 80: case 81: case 82: case 83:
            run = ((s32 (*)(u8, u8 *, u8 *, s32, s32))atel_exec_request_opcode_type2_0014E0A0)(op, p, ctx, st, run);
            ((ScrFlags_0014E370 *)(p + 0x34))->state = 2;
            break;
        case 120:
            a = atel_pop_int_0014A470((s32)p, st);
            b = atel_find_party_actor_00148510(atel_pop_int_0014A470((s32)p, st));
            if (atel_actor_has_request_id_0014FF70(b, a) == 0) break;
            if (b < 0) break;
            *(u16 *)(ctx + 0x2E) = b;
            *(u16 *)(ctx + 0x2C) = a;
            run = 0;
            ((ScrFlags_0014E370 *)(p + 0x34))->state = 1;
            ctx[0x1F] = 2;
            break;
        case 119:
            a = atel_pop_int_0014A470((s32)p, st);
            b = atel_pop_int_0014A470((s32)p, st);
            if (atel_actor_has_request_id_0014FF70(b, a) == 0) break;
            *(u16 *)(ctx + 0x2E) = b;
            *(u16 *)(ctx + 0x2C) = a;
            run = 0;
            ((ScrFlags_0014E370 *)(p + 0x34))->state = 1;
            ctx[0x1F] = 2;
            break;
        case 121:
            a = atel_pop_int_0014A470((s32)p, st);
            b = atel_pop_int_0014A470((s32)p, st);
            atel_set_saved_param_001478C0(p, atel_pop_int_0014A470((s32)p, st), b, a);
            break;
        case 122:
            b = atel_pop_int_0014A470((s32)p, st);
            atel_push_int_0014A438((s32)p, st, atel_actor_find_target_slot_001518B0(p, atel_pop_int_0014A470((s32)p, st), b));
            break;
        case 84:
            ((ScrFlags_0014E370 *)(p + 0x34))->state = 4;
            run = 0;
            adv = 0;
            atel_actor_end_request_discard_mode2_00150658(*(u16 *)(p + 0x2E), 0, 0);
            break;
        case 60: {
            u8 *d = *(u8 **)&D_004B0D18;
            ((ScrFlags_0014E370 *)(p + 0x34))->state = 3;
            adv = 0;
            run = 0;
            if (*(s32 *)(d + 0x28)) ((void (*)(s32, s32))*(s32 *)(d + 0x28))(*(u16 *)(p + 0x2E), op);
            else atel_actor_end_request_discard_mode2_00150658(*(u16 *)(p + 0x2E), -1, 0);
            break;
        }
        case 61: {
            s32 v;
            ((ScrFlags_0014E370 *)(p + 0x34))->state = 3;
            adv = 0;
            run = 0;
            v = atel_pop_int_0014A470((s32)p, st);
            atel_actor_end_request_discard_mode2_00150658(*(u16 *)(p + 0x2E), v, 0);
            break;
        }
        case 62: {
            u8 *d = *(u8 **)&D_004B0D18;
            ((ScrFlags_0014E370 *)(p + 0x34))->state = 3;
            adv = 0;
            run = 0;
            if (*(s32 *)(d + 0x28)) ((void (*)(s32, s32))*(s32 *)(d + 0x28))(*(u16 *)(p + 0x2E), op);
            else atel_actor_end_request_discard_mode2_00150658(*(u16 *)(p + 0x2E), -1, 1);
            break;
        }
        case 63: {
            s32 v;
            ((ScrFlags_0014E370 *)(p + 0x34))->state = 3;
            adv = 0;
            run = 0;
            v = atel_pop_int_0014A470((s32)p, st);
            atel_actor_end_request_discard_mode2_00150658(*(u16 *)(p + 0x2E), v, 1);
            break;
        }
        default:
            atel_record_error_00148040((s32)p, 7);
            adv = 0;
            break;
        case 0: case 29: case 30: case 118:
            break;
        }
    brk:
        if (adv) atel_context_skip_instruction_0014A2D8(p, ctx, c);
        c = -1;
        if (a1 == 1) {
            if (run) ret |= 0x4000;
            run = 0;
            ret &= 0xC000;
        }
    }
    end:
    ctx = atel_chr_get_level_context_00149F60(p, p[0x32]);
    if (a2) ((void (*)(u8 *, u8 *))*(s32 *)(*(u8 **)&D_004B0D18 + 0x5C))(p, ctx);
    *(s32 *)(p + 0x34) = (*(s32 *)(p + 0x34) & ~8) | ((f10 & 1) << 3);
    return ret;
}

extern u8 * t_00147A90(s32) __asm__("func_00147A90");
extern void t_00153350(s32, s32, s32, s32) __asm__("func_00153350");

void atel_context_load_tables_0014F818(u8 *a, u8 *b) {
    u8 *p = t_00147A90(*(u16 *)(b + 0x40));
    s32 *t = *(s32 **)(p + 0x1F8);
    if (t) {
        s32 y;
        s32 *u = *(s32 **)(p + 0x1FC);
        s32 x = t[*(u16 *)(b + 0x3E)];
        if (u) {
            y = u[*(u16 *)(b + 0x3E)];
        } else {
            y = 0;
        }
        t_00153350(*(u16 *)(a + 0x2E), x, y, *(u16 *)(b + 0x3C));
    }
}

void atel_chr_restore_request_0014F898(u8 *a0, u8 *a1) {
    if (a1) { s32 k = *(u16 *)(a1 + 0xE) & 0xF;
    u16 m = *(u16 *)(a1 + 8);
    u8 *e = atel_chr_get_level_context_00149F60(a0, k);
    a0[0x32] = k;
    *(u16 *)(a0 + 0x2C) = m;
    atel_chr_get_level_context_00149F60(a0, k)[0x1D] = 0;
    *(u16 *)(e + 0x3E) = *(u16 *)(a1 + 0x12);
    *(u16 *)(e + 0x3C) = *(u16 *)(a1 + 0x10);
    *(u16 *)(e + 0x40) = *(u16 *)(a1 + 0x14);
    atel_chr_init_level_move_turn_work_00150448(a0, e, k);
    atel_context_load_tables_0014F818(a0, e);
    atel_context_set_pc_0014A068(a0, e, atel_script_get_entry_20_00149FC8((u8 **)a0, m));
    };
}

s32 atel_actor_execute_0014F980(s32 a, s32 b) {
    return atel_vm_execute_0014E370(atel_get_actor_00148118(a), b, 1);
}

void dlist_insert_before_0014F9B8(void **arg0, void **arg1) {
    void **old = arg0[1];
    if (old) old[0] = arg1;
    arg0[1] = arg1;
    arg1[1] = old;
    arg1[0] = arg0;
}

typedef struct N_14F9D8 {
    struct N_14F9D8 *next;
    struct N_14F9D8 *prev;
} N_14F9D8;

static inline void ins_14F9D8(N_14F9D8 *a, N_14F9D8 *b) {
    N_14F9D8 *n = a->next;
    if (n) {
        n->prev = b;
    }
    a->next = b;
    b->prev = a;
    b->next = n;
}

void dlist_append_0014F9D8(void *list, void *node) {
    N_14F9D8 *a = (N_14F9D8 *)list;
    while (a->next) {
        a = a->next;
    }
    ins_14F9D8(a, (N_14F9D8 *)node);
}

void dlist_unlink_0014FA20(void **arg0) {
    void **next = arg0[1];
    void **prev = arg0[0];
    if (next) next[0] = prev;
    if (prev) prev[1] = next;
}

void atel_request_node_free_0014FA40(u8 *a, s32 *n) {
    s32 **h;
    s32 *f;
    if (!n) return;
    dlist_unlink_0014FA20((void **)n);
    h = *(s32 ***)(a + 0x88);
    f = *h;
    if (f) f[1] = (s32)n;
    n[0] = (s32)f;
    n[1] = (s32)h;
    *h = n;
}

void atel_actor_request_node_free_0014FA98(s32 arg0, s32 arg1) {
    atel_request_node_free_0014FA40(atel_get_actor_00148118(), arg1);
}

typedef struct Node_0014FAC8 {
    struct Node_0014FAC8 *next;
    struct Node_0014FAC8 *prev;
    u16 x8;
    u16 xA;
    u32 id : 16;
    u32 prio : 4;
    u32 mode : 3;
    u32 on : 1;
    u32 type : 8;
    u16 x10;
    u16 x12;
    u16 x14;
} Node_0014FAC8;

void dlist_append_0014F9D8(void *, void *);

s32 atel_request_add_0014FAC8(u8 *a, s32 b) {
    s32 *p = (s32 *)a;
    s32 id = p[1];
    s32 from = p[0];
    s32 type = p[2];
    s32 val = p[4];
    s32 prio = p[3];
    u8 *q;
    Node_0014FAC8 *n;
    Node_0014FAC8 *cur;
    s32 x14, x12, x10;

    if (id == 0xFFFF) return 0;
    q = ((u8 *(*)(s32))atel_get_actor_00148118)(id);
    switch (**(u8 **)q) {
    case 5:
    case 6:
        prio = prio < 2 ? prio : 1;
        break;
    }
    n = *(Node_0014FAC8 **)(q + 0x88);
    if (!n) {
        atel_record_error_00148040((s32)q, 3);
        return 0;
    }
    dlist_unlink_0014FA20((void **)n);
    if (*(s32 *)((u8 *)D_004B0D18 + 0x1F8)) {
        x14 = p[5];
        x12 = p[6];
        x10 = p[7];
    } else {
        u8 *e = atel_chr_get_level_context_00149F60(q, 0);
        x14 = *(u16 *)(e + 0x40);
        x12 = *(u16 *)(e + 0x3E);
        x10 = *(u16 *)(e + 0x3C);
    }
    n->prio = prio;
    n->id = id;
    n->type = type;
    n->x8 = val;
    n->mode = 1;
    n->on = 1;
    n->x14 = x14;
    n->x12 = x12;
    n->x10 = x10;
    n->xA = from;
    if (type == 3) {
        dlist_append_0014F9D8(q + 0x80, n);
    } else {
        u8 k = n->prio;
        cur = ((Node_0014FAC8 *)(q + 0x80))->next;
        if (!cur) {
            ((Node_0014FAC8 *)(q + 0x80))->next = n;
            n->prev = (Node_0014FAC8 *)(q + 0x80);
            n->next = 0;
        } else {
            while (cur) {
                Node_0014FAC8 *next = cur->next;
                if (cur->type == 3) {
                    dlist_insert_before_0014F9B8((void **)cur, (void **)n);
                    break;
                }
                if (cur->prio < k) {
                    dlist_insert_before_0014F9B8((void **)cur, (void **)n);
                    break;
                }
                if (!next) {
                    cur->next = n;
                    n->prev = cur;
                    n->next = 0;
                    break;
                }
                cur = next;
            }
        }
    }
    if (*(u16 *)((u8 *)D_004B0D18 + 0x1A) == 0 && from != 0xFFFF) {
        u8 *r = ((u8 *(*)(s32))atel_get_actor_00148118)(from);
        if (*(u32 *)(r + 0x34) & 0x10000000) {
            *(u32 *)(q + 0x34) = (*(u32 *)(q + 0x34) & 0xF9FFFFFF) | 0x2000000;
        }
    }
    return 1;
}

s32 atel_request_post_0014FD28(s32 *p) {
    if (p[1] == 0xFFFF) return 0;
    return ((s32 (*)(s32 *, s32))atel_request_add_0014FAC8)(p, -1);
}
__asm__(".balign 8");

s32 atel_request_post_args_0014FD58(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 b[8];
    s32 r;
    b[0] = arg0;
    b[1] = arg1;
    b[2] = arg2;
    b[3] = arg3;
    b[4] = arg4;
    r = atel_request_post_0014FD28(b);
    return r;
}

s32 atel_request_post_unique_level_0014FD88(s32 *p) {
    u8 *e;
    if (p[1] == 0xFFFF) return 0;
    e = *(u8 **)(((u8 *(*)(s32))atel_get_actor_00148118)(p[1]) + 0x80);
    while (e) { if (e[0xF] != 3 && (*(u16 *)(e + 0xE) & 0xF) == p[3]) return 0;
    e = *(u8 **)e;
    } return ((s32 (*)(u8 *, s32))atel_request_add_0014FAC8)((u8 *)p, -1);
}

s32 atel_request_post_unique_level_args_0014FE08(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 b[8];
    s32 r;
    b[0] = arg0;
    b[1] = arg1;
    b[2] = arg2;
    b[3] = arg3;
    b[4] = arg4;
    r = atel_request_post_unique_level_0014FD88(b);
    return r;
}

s32 atel_request_post_unique_id_0014FE38(s32 *p) {
    u8 *e;
    if (p[1] == 0xFFFF) return 0;
    e = *(u8 **)(((u8 *(*)(s32))atel_get_actor_00148118)(p[1]) + 0x80);
    while (e) { if (e[0xF] != 3 && *(u16 *)(e + 8) == p[4]) return 0;
    e = *(u8 **)e;
    } return ((s32 (*)(u8 *, s32))atel_request_add_0014FAC8)((u8 *)p, -1);
}

s32 atel_request_post_unique_id_args_0014FEB0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 b[8];
    s32 r;
    b[0] = arg0;
    b[1] = arg1;
    b[2] = arg2;
    b[3] = arg3;
    b[4] = arg4;
    r = atel_request_post_unique_id_0014FE38(b);
    return r;
}
