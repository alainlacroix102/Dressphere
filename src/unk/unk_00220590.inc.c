
s32 btl_get_unit_flags_6a_low_00220590(void) {
    return *((u8 *)save_get_player_record_001D0A70() + 0x6A) & 3;
}

void dbg_reset_print_buffer_002205B8(void) {
    memset_lib((s32)D_0053BDB0, 0, 0x800);
    D_0053C5B0 = 0;
    D_0053C5B2 = 10;
    D_0053C5B4 = 10;
    D_0053C5B6 = 0;
}

static inline void put220608(s32 c) {
    D_0053BDB0[D_0053C5B0++] = c;
}

void dbg_set_print_position_00220608(s32 a, s32 b) {
    if (D_0037BB3C != 1) {
        if (D_0053C5B0 < 0x7C0) {
            put220608(8);
            put220608(a / 100);
            D_0053BDB0[D_0053C5B0++] = a % 100;
            put220608(b / 100);
            D_0053BDB0[D_0053C5B0++] = b % 100;
        }
    }
}

void dbg_set_print_color_002206D8(s32 a) {
    if (D_0037BB3C != 1 && D_0053C5B0 < 0x7C0) {
        D_0053BDB0[D_0053C5B0++] = 0xB;
        D_0053BDB0[D_0053C5B0++] = a;
    }
}

void dbg_print_string_00220738(s32 s) {
    if (D_0037BB3C != 1) { s32 n = strlen(s);
    if (n != 0 && D_0053C5B0 + n < 0x7C0) { strcpy((s32)(D_0053BDB0 + D_0053C5B0), s);
    D_0053C5B0 += n;
    } };
}

void dbg_printf_002207C0(s32 fmt, ...) {
    u8 buf[0x100];
    s32 n;
    if (D_0037BB3C != 1) { vsprintf(buf, fmt, (char *)__builtin_next_arg(fmt) - (8 - __builtin_args_info(0)) * 8);
    n = strlen((s32)buf);
    if (n && D_0053C5B0 + n < 0x7C0) { strcpy((s32)(D_0053BDB0 + D_0053C5B0), (s32)buf);
    D_0053C5B0 += n;
    } };
}

void dbg_reset_print_buffer_frame_00220868(void) {
    s32 pad[4];

    switch (D_0037BB3C) {
    case 1:
        dbg_reset_print_buffer_002205B8();
        break;
    default:
        dbg_reset_print_buffer_002205B8();
        break;
    }
}

void dbg_print_at_002208A8(s16 a, s16 b, s32 c) {
    dbg_set_print_position_00220608(a, b);
    dbg_printf_002207C0(D_004840A0, c);
}

void btlwin_reset_menu_memory_002208E8(void) {
    s32 i, j, k;
    for (i = 0; i < 12; i++) {
        D_0053C5C0[i] = 0;
    D_0053C5D0[i] = 0;
    D_0053C5E0[i] = 0xFF;
    }
    for (i = 0; i < 12; i++) {
        for (j = 0; j < 10; j++) {
            memset_lib((s32)D_0053C5F8 + (i * 200 + j * 20), 0, 20);
            for (k = 3; k >= 0; k--) {
                D_0053C5F8[i][j].v[k] = 0xFF;
            }
        }
    }
}

typedef struct {
    s16 a;
    s16 b;
} S_00220A38;

typedef struct {
    u8 pad0[0xD];
    u8 xD;
    u8 xE;
} E_00220A38;

extern S_00220A38 D_0053D1B0[];

void btlwin_compute_category_widths_00220A38(void) {
    s32 i;
    s32 n;
    s32 v;
    s32 w;
    s32 id;
    E_00220A38 *e;

    memset_lib((s32)D_0053D1B0, 0, 0x98);
    n = btl_get_command_count_001CE640();
    for (i = 0; i < n; i++) {
        id = i + 0x3000;
        e = (E_00220A38 *)btlwin_get_command_data_00228040(id);
        if (e->xD & 0xF8) continue;
        if (e->xE == 4) continue;
        if (e->xE == 5) continue;
        if (e->xE == 0x10) continue;
        v = btlwin_get_command_name_width_00228BB8(id);
        if (D_0053D1B0[e->xE].a < v) D_0053D1B0[e->xE].a = v;
        w = btlwin_get_command_entry_width_00228C88(e->xE, id);
        if (D_0053D1B0[e->xE].b < w) D_0053D1B0[e->xE].b = w;
    }
    n = btl_get_item_count_c11c_001D3468();
    for (i = 0; i < n; i++) {
        id = i + 0x2000;
        btlwin_get_command_data_00228040(id);
        v = btlwin_get_command_name_width_00228BB8(id);
        if (D_0053D1B0[4].a < v) D_0053D1B0[4].a = v;
        w = btlwin_get_command_entry_width_00228C88(4, id);
        if (D_0053D1B0[4].b < w) D_0053D1B0[4].b = w;
    }
    D_0053D1B0[5].a = D_0053D1B0[4].a;
    D_0053D1B0[5].b = D_0053D1B0[4].b;
    D_0053D1B0[0x10].a = 0xA0;
    D_0053D1B0[0x10].b = 0xB8;
}

void btlwin_reset_turn_queue_00221B18(void);
void btlwin_clear_menu_memory_valid_00227D70(void);
void btlwin_reset_damage_numbers_0022C470(void);
void btlwin_init_status_rows_002292E0(void);

void btlwin_init_00220C20(void) {
    ky_battle_init_002F7100();
    D_0053D040 = 0;
    D_0053CFE4 = (s32)D_0053CF60;
    D_0053CFE8 = D_0053CF60 + 0x10;
    btlwin_reset_turn_queue_00221B18();
    btlwin_reset_menu_stack_00222BC8();
    btlwin_reset_anim_slots_0022BF88();
    countdown_clear_all_entries_00230798();
    countdown_clear_all_displays_002306C0();
    meswin_clear_pad_state_00219288();
    D_0037C348 = 1;
    btlwin_init_cursor_model_vertices_002225D0();
    meswin_set_buffer_mode_00217688(1);
    meswin_init_all_windows_00217838();
    btlwin_clear_menu_memory_valid_00227D70();
    D_0037C8F2 = 0xFF;
    btlwin_reset_damage_digits_002229C0();
    ((s32 (*)(void))btlwin_reset_damage_numbers_0022C470)();
    D_0037C34C = 1;
    btlwin_init_status_rows_002292E0();
    btlwin_reset_top_banner_0022BB90();
    btlwin_reset_notices_0022AED0();
    btlwin_reset_button_anim_0022A9B8();
    btlwin_reset_help_banner_0022AB00();
    btlwin_reset_scan_window_0022D1E8();
    D_0037C358 = 0;
    btlwin_compute_category_widths_00220A38();
}

void btlwin_update_00220D10(void) {
    s32 r;
    D_0053D040++;
    btlwin_update_turn_queue_00221BD8();
    btlwin_tick_anim_slots_0022C090();
    btlwin_tick_notices_0022AEE8();
    btlwin_update_damage_numbers_0022C4D8();
    countdown_update_all_00230840();
    countdown_tick_display_00230220();
    btlwin_update_status_rows_00229780();
    btlwin_update_scan_window_0022D268();
    r = btl_is_active_001BE388();
    if (r == 1) { btlwin_update_top_banner_0022BBD8();
    if (D_0037C8F2 != 0xFF) { btlwin_rotate_cursor_model_002226C8();
    { s32 c = D_0037C358;
    if (c == r && ((s32 (*)(s32))btl_get_chr_bit_1ec_8_001CE390)(D_0037C8F2) == c) { ky_destroy_002F3300();
    D_0037C358 = 0;
    } } if (D_0037C358 == 0 && btlwin_is_scan_window_active_0022D6A8() == 0) btlwin_update_menu_stack_00222D10();
    btlwin_tick_button_anim_0022A9E8();
    btlwin_update_help_banner_0022AB28();
    btlwin_pack_menu_selection_00228E78(1);
    ky_result_update_002F34A0();
    } };
}

extern void btlwin_draw_notices_0022AF30(void);
extern void btlwin_draw_damage_numbers_0022C838(void);
extern void btlwin_draw_overlay_numbers_00222AF0(void);
extern void btlwin_draw_anim_slots_0022C228(void);
extern void btlwin_draw_menu_stack_00222EC0(void);

void btlwin_draw_00220E48(void) {
    s32 a;
    s32 b;

    if (D_0037C348 != 0) {
        btl_call_battle_draw_001BDDA0();
        if (D_0037BB44 != 0) btlwin_print_atb_debug_00222358();
        meswin_upload_tim2_current_00219EA8();
        btlwin_draw_scan_window_0022D510();
        if (btl_is_active_001BE388() == 1 && D_0037C358 == 0 && btlwin_is_scan_window_active_0022D6A8() == 0) {
            draw_begin_packet_002065B8();
            draw_reset_scissor_0020D3A0();
            layout_get_point_0021F808(0xBC2, &a, &b);
            if (btl_can_time_advance_default_001F6F30() == 0) {
                draw_alt_anim_00214E18(a, b, 1, D_0053D040);
            } else {
                draw_alt_anim_00214E18(a, b, 0, D_0053D040);
            }
            draw_end_and_send_packet_002065E8();
        }
        if (btl_get_flag_36c474_001DF560() == 0) {
            btlwin_draw_notices_0022AF30();
            btlwin_draw_damage_numbers_0022C838();
            btlwin_draw_overlay_numbers_00222AF0();
        }
        if (btl_is_active_001BE388() == 2 || btl_is_active_001BE388() == 1) {
            if (D_0037C358 == 0 && btlwin_is_scan_window_active_0022D6A8() == 0) {
                draw_begin_packet_002065B8();
                btlwin_draw_anim_slots_0022C228();
                draw_end_and_send_packet_002065E8();
            }
            if (D_0037C34C == 1 && btlwin_is_scan_window_active_0022D6A8() == 0) {
                if (btlwin_get_menu_target_mask_00223530() == 0 || ((btlwin_get_menu_target_mask_00223530() & 0x3FFF) && (btlwin_get_menu_target_mask_00223530() & 0xFFFFC000)) || (btlwin_get_menu_target_mask_00223530() & 0xFFFFC000)) {
                    draw_begin_packet_002065B8();
                    btlwin_draw_status_rows_00229B78();
                    draw_end_and_send_packet_002065E8();
                }
            }
            if (D_0037C8F2 != 0xFF && D_0037C358 == 0 && btlwin_is_scan_window_active_0022D6A8() == 0) {
                draw_begin_packet_002065B8();
                btlwin_draw_menu_stack_00222EC0();
                draw_set_scissor_rect_0020D468(0, 0, 0x1FF, 0x19F);
                btlwin_draw_help_banner_0022ACE0();
                draw_end_and_send_packet_002065E8();
            }
            if (D_0037C34C == 1 && btlwin_is_scan_window_active_0022D6A8() == 0 && (btlwin_get_menu_target_mask_00223530() & 0x3FFF)) {
                draw_begin_packet_002065B8();
                btlwin_draw_status_rows_00229B78();
                draw_end_and_send_packet_002065E8();
            }
            ky_result_draw_002F3640();
            draw_begin_packet_002065B8();
            draw_set_scissor_rect_0020D468(0, 0, 0x1FF, 0x19F);
            btlwin_draw_top_banner_0022BD08();
            draw_end_and_send_packet_002065E8();
        }
    }
}

void btlwin_term_00221140(void) {
    ky_battle_end_002F7148();
    meswin_clear_pad_state_00219288();
    meswin_request_buffer_mode_00217678(0);
    D_0037C348 = 0;
}

void stub_221178_00221178(void) {
}

void stub_221180_00221180(void) {
}

void btlwin_set_target_unit_id_00221188(s32 a) {
    D_0037C35C = a;
    D_0037C358 = 0;
    if (a != 0xFF) { btlwin_free_anim_slot_0022C450(1);
    btlwin_free_anim_slot_0022C450(2);
    btlwin_free_anim_slot_0022C450(3);
    btlwin_free_anim_slot_0022C450(4);
    };
}

void btlwin_set_status_visible_002211E0(s32 arg0) {
    D_0037C34C = arg0;
}

s32 btlwin_get_party_id_002211F0(s32 arg0) {
    return ((s32 *)D_0053CFE4)[arg0];
}

s32 btlwin_find_party_index_00221208(s32 x) {
    s32 i;
    s32 *p = (s32 *)D_0053CFE4;
    for (i = 0;
    i < 3;
    i++) { if (*p == x) return i;
    p++;
    } return -1;
}

s32 btlwin_get_message_00221240(s32 arg0) {
    s32 r = menu_get_text0_string_001DF1C0(arg0, 0);
    return r;
}

s32 btlwin_get_status_flag0_or_resist_00221260(s32 arg0, s32 arg1) {
    if (arg1 == 0) return btl_get_chr_status_flags_001DF280(arg0) & 1;
    return *btl_get_chr_field_ptr_1bc_001DF2C0(arg0);
}

s32 btlwin_get_status_flag1_or_resist_00221298(s32 arg0, s32 arg1) {
    if (arg1 == 0) return ((u32)btl_get_chr_status_flags_001DF280(arg0) >> 1) & 1;
    return btl_get_chr_field_ptr_1bc_001DF2C0(arg0)[1];
}

s32 btlwin_get_status_flag2_or_resist_002212D0(s32 arg0, s32 arg1) {
    if (arg1 == 0) return ((u32)btl_get_chr_status_flags_001DF280(arg0) >> 2) & 1;
    return btl_get_chr_field_ptr_1bc_001DF2C0(arg0)[2];
}

s32 btlwin_get_status_flag3_or_resist_00221308(s32 arg0, s32 arg1) {
    if (arg1 == 0) return ((u32)btl_get_chr_status_flags_001DF280(arg0) >> 3) & 1;
    return btl_get_chr_field_ptr_1bc_001DF2C0(arg0)[3];
}

s32 btlwin_get_status_flag4_or_resist_00221340(s32 arg0, s32 arg1) {
    if (arg1 == 0) return ((u32)btl_get_chr_status_flags_001DF280(arg0) >> 4) & 1;
    return btl_get_chr_field_ptr_1bc_001DF2C0(arg0)[4];
}

s32 btlwin_get_status_flag5_or_resist_00221378(s32 arg0, s32 arg1) {
    if (arg1 == 0) return ((u32)btl_get_chr_status_flags_001DF280(arg0) >> 5) & 1;
    return btl_get_chr_field_ptr_1bc_001DF2C0(arg0)[5];
}

s32 btlwin_get_status_flag6_or_resist_002213B0(s32 arg0, s32 arg1) {
    if (arg1 == 0) return ((u32)btl_get_chr_status_flags_001DF280(arg0) >> 6) & 1;
    return btl_get_chr_field_ptr_1bc_001DF2C0(arg0)[6];
}

s32 btlwin_get_status_flag7_or_resist_002213E8(s32 arg0, s32 arg1) {
    if (arg1 == 0) return ((u32)btl_get_chr_status_flags_001DF280(arg0) >> 7) & 1;
    return btl_get_chr_field_ptr_1bc_001DF2C0(arg0)[7];
}

s32 btlwin_get_status_flag8_or_resist_00221420(s32 arg0, s32 arg1) {
    if (arg1 == 0) return ((u32)btl_get_chr_status_flags_001DF280(arg0) >> 8) & 1;
    return btl_get_chr_field_ptr_1bc_001DF2C0(arg0)[8];
}

s32 btlwin_get_status_flag10_or_resist_00221458(s32 arg0, s32 arg1) {
    if (arg1 == 0) return ((u32)btl_get_chr_status_flags_001DF280(arg0) >> 10) & 1;
    return btl_get_chr_field_ptr_1bc_001DF2C0(arg0)[10];
}

s32 btlwin_get_status_flag16_or_resist_00221490(s32 arg0, s32 arg1) {
    if (arg1 == 0) return ((u32)btl_get_chr_status_flags_001DF280(arg0) >> 16) & 1;
    return btl_get_chr_field_ptr_1bc_001DF2C0(arg0)[16];
}

s32 btlwin_get_status_flag17_or_resist_002214C8(s32 arg0, s32 arg1) {
    if (arg1 == 0) return ((u32)btl_get_chr_status_flags_001DF280(arg0) >> 17) & 1;
    return btl_get_chr_field_ptr_1bc_001DF2C0(arg0)[17];
}

s32 btlwin_get_status_flag18_or_resist_00221500(s32 arg0, s32 arg1) {
    if (arg1 == 0) return ((u32)btl_get_chr_status_flags_001DF280(arg0) >> 18) & 1;
    return btl_get_chr_field_ptr_1bc_001DF2C0(arg0)[18];
}

s32 btlwin_get_status_level0_or_resist_00221538(s32 arg0, s32 arg1) {
    if (arg1 == 0) return *(s8 *)(btl_get_chr_status_bytes_1f0_001DF2A0(arg0) + 0x0);
    return btl_get_chr_field_ptr_1d4_001DF2E0(arg0)[0x0];
}

s32 btlwin_get_status_level1_or_resist_00221570(s32 arg0, s32 arg1) {
    if (arg1 == 0) return *(s8 *)(btl_get_chr_status_bytes_1f0_001DF2A0(arg0) + 0x1);
    return btl_get_chr_field_ptr_1d4_001DF2E0(arg0)[0x1];
}

s32 btlwin_get_status_level2_or_resist_002215A8(s32 arg0, s32 arg1) {
    if (arg1 == 0) return *(s8 *)(btl_get_chr_status_bytes_1f0_001DF2A0(arg0) + 0x2);
    return btl_get_chr_field_ptr_1d4_001DF2E0(arg0)[0x2];
}

s32 btlwin_get_status_level3_or_resist_002215E0(s32 arg0, s32 arg1) {
    if (arg1 == 0) return *(s8 *)(btl_get_chr_status_bytes_1f0_001DF2A0(arg0) + 0x3);
    return btl_get_chr_field_ptr_1d4_001DF2E0(arg0)[0x3];
}

s32 btlwin_get_status_level4_or_resist_00221618(s32 arg0, s32 arg1) {
    if (arg1 == 0) return *(s8 *)(btl_get_chr_status_bytes_1f0_001DF2A0(arg0) + 0x4);
    return btl_get_chr_field_ptr_1d4_001DF2E0(arg0)[0x4];
}

s32 btlwin_get_status_level5_or_resist_00221650(s32 arg0, s32 arg1) {
    if (arg1 == 0) return *(s8 *)(btl_get_chr_status_bytes_1f0_001DF2A0(arg0) + 0x5);
    return btl_get_chr_field_ptr_1d4_001DF2E0(arg0)[0x5];
}

s32 btlwin_get_status_level6_or_resist_00221688(s32 arg0, s32 arg1) {
    if (arg1 == 0) return *(s8 *)(btl_get_chr_status_bytes_1f0_001DF2A0(arg0) + 0x6);
    return btl_get_chr_field_ptr_1d4_001DF2E0(arg0)[0x6];
}

s32 btlwin_get_status_level7_or_resist_002216C0(s32 arg0, s32 arg1) {
    if (arg1 == 0) return *(s8 *)(btl_get_chr_status_bytes_1f0_001DF2A0(arg0) + 0x7);
    return btl_get_chr_field_ptr_1d4_001DF2E0(arg0)[0x7];
}

s32 btlwin_get_status_level8_or_resist_002216F8(s32 arg0, s32 arg1) {
    if (arg1 == 0) return *(s8 *)(btl_get_chr_status_bytes_1f0_001DF2A0(arg0) + 0x8);
    return btl_get_chr_field_ptr_1d4_001DF2E0(arg0)[0x8];
}

s32 btlwin_get_status_level9_or_resist_00221730(s32 arg0, s32 arg1) {
    if (arg1 == 0) return *(s8 *)(btl_get_chr_status_bytes_1f0_001DF2A0(arg0) + 0x9);
    return btl_get_chr_field_ptr_1d4_001DF2E0(arg0)[0x9];
}

s32 btlwin_get_status_level10_or_resist_00221768(s32 arg0, s32 arg1) {
    if (arg1 == 0) return *(s8 *)(btl_get_chr_status_bytes_1f0_001DF2A0(arg0) + 0xA);
    return btl_get_chr_field_ptr_1d4_001DF2E0(arg0)[0xA];
}

s32 btlwin_get_status_level11_or_resist_002217A0(s32 arg0, s32 arg1) {
    if (arg1 == 0) return *(s8 *)(btl_get_chr_status_bytes_1f0_001DF2A0(arg0) + 0xB);
    return btl_get_chr_field_ptr_1d4_001DF2E0(arg0)[0xB];
}

s32 btlwin_get_status_level12_or_resist_002217D8(s32 arg0, s32 arg1) {
    if (arg1 == 0) return *(s8 *)(btl_get_chr_status_bytes_1f0_001DF2A0(arg0) + 0xC);
    return btl_get_chr_field_ptr_1d4_001DF2E0(arg0)[0xC];
}

s32 btlwin_get_status_level13_or_resist_00221810(s32 arg0, s32 arg1) {
    if (arg1 == 0) return *(s8 *)(btl_get_chr_status_bytes_1f0_001DF2A0(arg0) + 0xD);
    return btl_get_chr_field_ptr_1d4_001DF2E0(arg0)[0xD];
}

s32 btlwin_get_status_level14_or_resist_00221848(s32 arg0, s32 arg1) {
    if (arg1 == 0) return *(s8 *)(btl_get_chr_status_bytes_1f0_001DF2A0(arg0) + 0xE);
    return btl_get_chr_field_ptr_1d4_001DF2E0(arg0)[0xE];
}

s32 btlwin_get_status_level15_or_resist_00221880(s32 arg0, s32 arg1) {
    if (arg1 == 0) return *(s8 *)(btl_get_chr_status_bytes_1f0_001DF2A0(arg0) + 0xF);
    return btl_get_chr_field_ptr_1d4_001DF2E0(arg0)[0xF];
}

s32 btlwin_get_status_level16_or_resist_002218B8(s32 arg0, s32 arg1) {
    if (arg1 == 0) return *(s8 *)(btl_get_chr_status_bytes_1f0_001DF2A0(arg0) + 0x10);
    return btl_get_chr_field_ptr_1d4_001DF2E0(arg0)[0x10];
}

s32 btlwin_get_status_level17_or_resist_002218F0(s32 arg0, s32 arg1) {
    if (arg1 == 0) return *(s8 *)(btl_get_chr_status_bytes_1f0_001DF2A0(arg0) + 0x11);
    return btl_get_chr_field_ptr_1d4_001DF2E0(arg0)[0x11];
}

s32 btlwin_get_status_value_00221928(s32 arg0, s32 arg1) {
    s32 r = ((s32 (*)(s32, s32))D_0037C520[arg1])(arg0, 0);
    return r;
}

s32 btlwin_is_chr_immune_to_status_00221958(s32 arg0, s32 arg1) {
    return ((s32 (*)(s32, s32))D_0037C520[arg1])(arg0, 1) == 0xFF;
}

s32 btlwin_get_status_name_00221990(s32 arg0) {
    s32 r = menu_get_text_first_string_001DF038(1, D_0037C4E0[arg0], 0);
    return r;
}

s32 btlwin_get_status_description_002219C8(s32 arg0) {
    s32 r = menu_get_text_first_string_001DF038(1, D_0037C4E0[arg0] + 0xB, 0);
    return r;
}

s32 btlwin_get_command_submenu_type_00221A00(s32 arg0, s32 arg1) {
    s32 r = btlwin_check_command_submenu_00221A40(arg0, arg1, 0);
    return r;
}

s32 btlwin_get_command_submenu_type_arg_00221A20(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = btlwin_check_command_submenu_00221A40(arg0, arg1, arg2);
    return r;
}

s32 btlwin_check_command_submenu_00221A40(s32 a, s32 b, s32 c) {
    s32 cnt[4];
    u8 *p;
    s32 t;
    if (b == 0xFF || (p = (u8 *)btlwin_get_command_data_00228040(b), btl_check_command_cost_001FBCA8(a, b, 0, 1) == -1)) return -2;
    t = p[0xD] & 0xF8;
    if (t == 0x10 || t == 0x20 || t == 8) {
        ((s32 (*)(s32, s32, s32 *))btlwin_get_command_list_00227DA8)(a, p[0xE], cnt);
        if (cnt[0] == 0) return (t != 0x10) ? -3 : -4;
        return p[0xE];
    }
    return (*(s32 *)(p + 0x10) & 1) ? 0xFE : 0xFF;
}

extern s32 D_0053CFE0;

void btlwin_reset_turn_queue_00221B18(void) {
    s32 i;
    s32 j;

    for (i = 0; i < 31; i++) {
        D_0053D048[i * 4] = 0xFF;
        D_0053D048[i * 4 + 1] = 0;
        D_0053D048[i * 4 + 2] = 0;
    }
    D_0053D10C = 0;
    D_0053D108 = 0xFF;
    D_0037C350 = 0;
    for (j = 0; j < 2; j++) {
        (&D_0053CF58)[j] = 0;
        for (i = 0; i < 16; i++) {
            D_0053CF60[j * 16 + i] = 0xFF;
        }
    }
    D_0053CFE0 = 0;
}

typedef struct { u8 id; u8 f1; u8 f2; u8 f3; } E_00221BD8;
typedef struct { s32 n; s32 n2; } G_00221BD8;
extern s32 D_0053CFE0;
typedef struct { s32 a[16]; s32 b[16]; } S_00221BD8;

void btlwin_update_turn_queue_00221BD8(void) {
    E_00221BD8 list[31];
    s32 i;
    s32 j;
    s32 k;
    u16 *p;
    s32 count;
    s32 best;
    s32 flag;

    D_0053CFE0 = 0;
    p = ((u16 *(*)(s32, s32, s32 *))btlwin_get_command_list_00227DA8)(0, 0x12, &D_0053CF58);
    for (i = 0; i < D_0053CF58; i++) {
        D_0053CF60[i] = p[i];
        D_0053CFE0 |= 1 << p[i];
    }
    p = ((u16 *(*)(s32, s32, s32 *))btlwin_get_command_list_00227DA8)(0, 0x14, &((G_00221BD8 *)&D_0053CF58)->n2);
    for (i = 0; i < ((G_00221BD8 *)&D_0053CF58)->n2; i++) {
        ((S_00221BD8 *)D_0053CF60)->b[i] = p[i];
        D_0053CFE0 |= 1 << p[i];
    }
    D_0053D108 = 0xFF;
    count = 0;
    best = 0xFF;
    flag = 0;
    if (D_0037C350 > 0) {
        for (i = 0; i < D_0037C350; i++) {
            for (j = 0; j < D_0053D10C; j++) {
                if (((s16 *)D_0053D0C8)[i] == D_0053D048[j * 4]) {
                    (D_0053D048 + 1)[j * 4] = 0;
                    break;
                }
            }
        }
        D_0037C350 = 0;
    }
    for (i = 0; i < 31; i++) {
        list[i].id = 0xFF;
        list[i].f1 = 0;
        list[i].f2 = 0;
    }
    for (i = 0; i < 31; i++) {
        E_00221BD8 *e = &((E_00221BD8 *)D_0053D048)[i];
        if (e->f1 == 1 || e->f2 == 1) {
            s32 f = e->f2;
            list[count] = *e;
            if (f == 1) best = count;
            count++;
        }
    }
    if (best == 0xFF && count > 0) {
        list[0].f2 = 1;
        D_0053D108 = list[0].id;
        flag = 1;
        D_0053D110 = 0;
        goto done;
    } else if (best == 0xFF) {
        D_0053D108 = best;
        flag = 0;
        D_0053D110 = 0;
        goto done;
    } else if (list[best].f1 == 1) {
        D_0053D108 = list[best].id;
        if (D_0053D110 == 1 && count >= 2) {
            for (i = 1; i < count; i++) {
                k = (best + i) % count;
                if (list[k].f1 == 1) {
                    list[k].f2 = 1;
                    flag = 1;
                    D_0053D108 = list[k].id;
                    list[best].f2 = 0;
                    break;
                }
            }
        }
    } else if (count >= 2) {
        for (i = 1; i < count; i++) {
            k = (best + i) % count;
            if (list[k].f1 == 1) {
                list[k].f2 = 1;
                flag = 1;
                D_0053D108 = list[k].id;
                list[best].f2 = 0;
                break;
            }
        }
    } else {
        D_0053D108 = 0xFF;
        flag = 0;
        D_0053D110 = 0;
    }
done:
    best = 0; /* dead store: keeps best live past the 0xFF constant so it is stored from best's register */
    D_0053D110 = 0;
    for (i = 0; i < 31; i++) {
        ((E_00221BD8 *)D_0053D048)[i].id = 0xFF;
        ((E_00221BD8 *)D_0053D048)[i].f1 = 0;
        ((E_00221BD8 *)D_0053D048)[i].f2 = 0;
    }
    D_0053D10C = 0;
    for (i = 0; i < 31; i++) {
        if (list[i].f1 == 1) {
            ((E_00221BD8 *)D_0053D048)[D_0053D10C++] = list[i];
        }
    }
    D_0037C8F2 = D_0053D108;
    if (D_0053D108 == 0xFF) btlwin_reset_menu_stack_00222BC8();
    if (flag == 1) {
        btlwin_reset_menu_stack_00222BC8();
        btlwin_show_unit_turn_002221C8(D_0053D108);
        btlwin_push_root_menu_00223190(0);
    }
    if (D_0053D108 == 0xFF || D_0053D1A4 == 0) {
        btl_swap_byte_f87_001F7090(0);
    } else {
        btl_swap_byte_f87_001F7090(1);
    }
}

typedef struct {
    u8 id;
    u8 flag;
    u8 pad[2];
} Ent222110;

void btlwin_queue_add_unit_00222110(s32 id, s32 unused) {
    s32 r = btl_is_active_001BE388();
    s32 i;

    if (r == 1) {
        for (i = 0; i < 31; i++) {
            if (((Ent222110 *)D_0053D048)[i].id == 0xFF) {
                ((Ent222110 *)D_0053D048)[i].id = id;
                (D_0053D048 + i * 4)[1] = 1;
                break;
            }
        }
    }
}

void btlwin_queue_remove_request_002221A0(s32 arg0, s32 arg1) {
    D_0053D0C8[D_0037C350++] = arg0;
}

void btlwin_show_unit_turn_002221C8(s32 a) {
    s32 i;
    u16 *p;
    btlwin_setup_anim_slot_0022BFB8(0, 0, 8, 9, -1);
    for (i = 0; i < D_0053CF58; i++) if (D_0053CF60[i] == a) btlwin_start_anim_slot_0022C3F0(0, 0x136, i * 0x18 + 0x153);
    D_0037C35C = 0xFF;
    D_0037C358 = 0;
    if (a < 0xC) { p = &D_0053C5E0[a];
    if (*p != save_get_player_job_001D1CD8(a)) { *p = save_get_player_job_001D1CD8(a);
    btlwin_clear_unit_menu_memory_00227D40(a);
    } };
}

s32 btlwin_get_active_unit_00222318(void) {
    return D_0053D108;
}

s32 btlwin_get_queue_count_00222328(void) {
    return D_0053D10C;
}

void btlwin_request_next_actor_menu_00222338(void) {
    D_0053D110 = 1;
}

void btlwin_dequeue_active_unit_00222348(void) {
    btlwin_queue_remove_request_002221A0(D_0053D108, 0);
}

void btlwin_print_atb_debug_00222358(void) {
    s32 i;
    s32 n;
    u8 *p;
    dbg_set_print_position_00220608(10, 0x28);
    dbg_printf_002207C0((s32)D_004840B0, D_0053D10C);
    n = D_0053D10C - 1;
    p = D_0053D048;
    for (i = 0;
    i < 31;
    i++, p += 4) { if (p[1] == 1) { if (p[2] == 1) { dbg_set_print_color_002206D8(0x53);
    dbg_printf_002207C0((s32)D_004840C0, p[0]);
    dbg_set_print_color_002206D8(0);
    } else { dbg_printf_002207C0((s32)D_004840C0, p[0]);
    } if (n-- > 0) dbg_printf_002207C0((s32)D_004840C8);
    } } dbg_printf_002207C0((s32)D_004840D0);
}

s32 btlwin_get_chr_hp_00222448(s32 arg0) {
    s32 r = btl_get_chr_hp_001CD9D8(arg0);
    return r;
}

s32 btlwin_get_chr_mp_00222468(s32 arg0) {
    s32 r = btl_get_chr_mp_001CD9F8(arg0);
    return r;
}

s32 btlwin_get_chr_max_hp_00222488(s32 arg0) {
    s32 r = btl_get_chr_max_hp_001CDA58(arg0);
    return r;
}

s32 btlwin_get_chr_max_mp_002224A8(s32 arg0) {
    s32 r = btl_get_chr_max_mp_001CDA78(arg0);
    return r;
}

s32 btlwin_get_unit_name_002224C8(s32 arg0) {
    s32 r = btlwin_get_unit_name_measured_002224E8(arg0, 0, 0);
    return r;
}

s32 btlwin_get_unit_name_measured_002224E8(s32 a0, s32 a1, s32 a2) {
    s32 v = btl_get_chr_stat_block_001CD9B0(a0);
    meswin_measure_string_0021B3D8(v, a1, a2);
    return v;
}

s32 btlwin_get_hp_status_color_00222538(void) {
    s32 v = ((s32 (*)())btl_get_hp_status_001FAE00)();
    s32 x;
    s32 r;
    switch (v) { case 1: x = 2;
    break;
    case 2: x = 0x53;
    break;
    default: x = 0;
    break;
    } r = draw_get_text_color_by_code_0020FE60(x);
    return r;
}

s32 btlwin_get_hp_status_color_code_00222588(s32 a, s32 b) {
    switch (btl_get_hp_status_001FAE00(a, b)) { case 1: return 2;
    case 2: return 0x53;
    } return 0;
}

void btlwin_init_cursor_model_vertices_002225D0(void) {
    D_0053D250[0] = 0.0f;
    D_0053D250[1] = -0.3f;
    D_0053D250[2] = 0.0f;
    D_0053D250[3] = 1.0f;
    D_0053D260[0] = -1.5f;
    D_0053D260[1] = -3.3f;
    D_0053D260[2] = 0.0f;
    D_0053D260[3] = 1.0f;
    D_0053D270[0] = 1.5f;
    D_0053D270[1] = -3.3f;
    D_0053D270[2] = 0.0f;
    D_0053D270[3] = 1.0f;
    D_0053D280[0] = 0.0f;
    D_0053D280[1] = 0.0f;
    D_0053D280[2] = 0.1f;
    D_0053D280[3] = 1.0f;
    D_0053D290[0] = -1.1f;
    D_0053D290[1] = -2.2f;
    D_0053D290[2] = 0.1f;
    D_0053D290[3] = 1.0f;
    D_0053D2A0[0] = 1.1f;
    D_0053D2A0[1] = -2.2f;
    D_0053D2A0[2] = 0.1f;
    D_0053D2A0[3] = 1.0f;
}

extern f32 D_0053D2C0[];
void btlwin_rotate_cursor_model_002226C8(void) {
    f32 *p = (f32 *)D_0053D2C0;
    f32 x = p[1] + 0.10471976f;
    p[1] = x;
    if (3.14159265f < x) {
        p[1] = x - 6.2831853f;
    }
}

void draw_triangle_3d_0020BB30(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern s32 D_0053D2B0[];
extern f32 D_0053D2C0[];
extern s32 D_0053D2D0[];
extern s32 D_0053D310[];
extern s32 D_0053D350[];
extern s32 D_0053D3D0[];
extern s32 D_0053D410[];
extern s32 D_0053D450[];
extern s32 D_0053D490[];
extern s32 D_0053D4A0[];
extern s32 D_0053D4B0[];

void btlwin_draw_3d_target_cursor_00222720(s32 a) {
    s32 x[3];
    s32 y[3];
    s32 i;

    ((void (*)(s32, s32 *))btl_get_model_point_flip_001C9EE0)(a, D_0053D2B0);
    cam_copy_view_screen_matrix_001BA528((s32)D_0053D410);
    cam_copy_world_view_matrix_001B9608((s32)D_0053D450);
    sceVu0UnitMatrix(D_0053D2D0);
    sceVu0RotMatrix((s32)D_0053D310, (s32)D_0053D2D0, D_0053D2C0);
    sceVu0TransMatrix((s32)D_0053D310, (s32)D_0053D310, (s32)D_0053D2B0);
    sceVu0MulMatrix(D_0053D350, D_0053D450, D_0053D310);
    sceVu0MulMatrix(D_0053D3D0, D_0053D410, D_0053D350);
    if (((f32 (*)(s32 *, s32 *, f32 *, s32))gfx_project_point_to_gs_001BBE58)(D_0053D490, D_0053D3D0, D_0053D250, 1) <= 0.0f) return;
    if (((f32 (*)(s32 *, s32 *, f32 *, s32))gfx_project_point_to_gs_001BBE58)(D_0053D4A0, D_0053D3D0, D_0053D260, 1) <= 0.0f) return;
    if (((f32 (*)(s32 *, s32 *, f32 *, s32))gfx_project_point_to_gs_001BBE58)(D_0053D4B0, D_0053D3D0, D_0053D270, 1) <= 0.0f) return;
    if (btl_get_byte_36c473_001D5270(D_0037C8F2) == 1) return;
    x[0] = (D_0053D490[0] >> 4) - 0x700;
    x[1] = (D_0053D4A0[0] >> 4) - 0x700;
    x[2] = (D_0053D4B0[0] >> 4) - 0x700;
    y[0] = (D_0053D490[1] >> 4) - 0x730;
    y[1] = (D_0053D4A0[1] >> 4) - 0x730;
    y[2] = (D_0053D4B0[1] >> 4) - 0x730;
    for (i = 0; i < 3; i++) {
        if (x[i] <= 0 || x[i] >= 0x1FF) return;
        if (y[i] <= 0 || y[i] >= 0x1A0) return;
    }
    draw_set_scissor_rect_0020D468(0, 0, 0x1FF, 0x19F);
    draw_triangle_3d_0020BB30(x[0], y[0], D_0053D490[2], x[1], y[1], D_0053D4A0[2], x[2], y[2], D_0053D4B0[2], 0x80108080, 0x80101080);
}

s32 btlwin_reset_damage_digits_002229C0(void) {
    s32 r;
    memset_lib((s32)D_0053D500, 0, 0x400);
    r = memset_lib((s32)D_0053D900, 0, 0x80);
    D_0053D980 = 0;
    return r;
}

s32 btlwin_find_free_slot_53d900_00222A08(void) {
    s32 i;
    u8 *p = D_0053D900;
    for (i = 0;
    i < 0x20;
    i++) { if (*(s8 *)p == 0) return i;
    p += 4;
    } return -1;
}

void btlwin_set_slot_53d900_00222A40(s32 arg0, s32 arg1) {
    D_0053D900[arg0 * 4] = 1;
    (D_0053D900 + arg0 * 4)[1] = arg1;
    (D_0053D900 + arg0 * 4)[2] = 0;
}

typedef struct { s16 x; s16 y; s32 v; u8 pad[4]; u8 r; u8 g; u8 b; u8 a; } E222A70;
s32 btlwin_add_overlay_number_00222A70(s16 x, s16 y, s32 v, u8 r, u8 g, u8 b, u8 al) {
    s32 n = D_0053D980;
    if (n >= 0x40) return -1;
    D_0053D500[n].id = v;
    D_0053D500[n].x = x;
    D_0053D500[n].y = y;
    D_0053D500[n].r = r;
    D_0053D500[n].g = g;
    D_0053D500[n].b = b;
    D_0053D500[n].a = al;
    return ++D_0053D980;
}

void btlwin_draw_overlay_numbers_00222AF0(void) {
    u8 buf[4];
    s32 i;
    memset_lib((s32)buf, 0, 4);
    draw_begin_packet_002065B8();
    draw_set_scissor_rect_0020D468(0, 0, 0x1FF, 0x19F);
    dbg_set_print_position_00220608(0x64, 0x64);
    for (i = 0; i < D_0053D980; i++) {
        if (D_0053D500[i].id < 10) {
            draw_digits_0020FC60(D_0053D500[i].id, D_0053D500[i].x, D_0053D500[i].y, D_0053D500[i].r, D_0053D500[i].g, D_0053D500[i].b, D_0053D500[i].a);
        }
    }
    draw_end_and_send_packet_002065E8();
    D_0053D980 = 0;
}

void btlwin_reset_menu_stack_00222BC8(void) {
    s32 i;
    memset_lib((s32)D_0053D180, 0, 0x20);
    D_0053D1A0 = -1;
    D_0053D1A4 = -1;
    D_0053D1A8 = 0;
    (*(void (**)(void *))D_0037C360)(D_0037C360);
    (*(void (**)(void *))D_0037C390)(D_0037C390);
    (*(void (**)(void *))D_0037C3C0)(D_0037C3C0);
    (*(void (**)(void *))D_0037C3F0)(D_0037C3F0);
    D_0037C420(&D_0037C420);
    (*(void (**)(void *))D_0037C450)(D_0037C450);
    (*(void (**)(void *))D_0037C480)(D_0037C480);
    (*(void (**)(void *))D_0037C4B0)(D_0037C4B0);
    if (!btlwin_is_scan_window_active_0022D6A8()) btlwin_reset_top_banner_0022BB90();
    btlwin_reset_help_banner_0022AB00();
    for (i = 1; i < 5; i++) btlwin_free_anim_slot_0022C450(i);
    if (D_0037C358 == 1) ky_destroy_002F3300();
    D_0037C358 = 0;
    for (i = 0; i < 0x20; i++) ef_signal_off_effect_705E_0029ABD0(i);
}

typedef struct State222D10 State222D10;
struct State222D10 {
    s32 unk0;
    void (*update)(State222D10 *);
    s32 unk8;
    void (*unkC)(State222D10 *);
    void (*unk10)(State222D10 *);
    void (*unk14)(State222D10 *);
    void (*unk18)(State222D10 *);
    s32 unk1C;
    u8 unk20;
};

void btlwin_update_menu_stack_00222D10(void) {
    s32 i;

    if (D_0053D1A0 < D_0053D1A4) {
        if (((State222D10 *)D_0053D180[D_0053D1A4])->unk20 == 0) {
            if (D_0053D1A4 > 0) {
                ((State222D10 *)D_0053D180[D_0053D1A0])->unk18((State222D10 *)D_0053D180[D_0053D1A0]);
            }
            ((State222D10 *)D_0053D180[D_0053D1A4])->unkC((State222D10 *)D_0053D180[D_0053D1A4]);
        }
        if (((State222D10 *)D_0053D180[D_0053D1A4])->unk20 == 4) {
            if (D_0053D1A4 > 0) {
                ((State222D10 *)D_0053D180[D_0053D1A0])->unk18((State222D10 *)D_0053D180[D_0053D1A0]);
            }
            ((State222D10 *)D_0053D180[D_0053D1A4])->unk10((State222D10 *)D_0053D180[D_0053D1A4]);
        }
    }
    if (D_0053D1A4 < D_0053D1A0) {
        ((State222D10 *)D_0053D180[D_0053D1A0])->unk18((State222D10 *)D_0053D180[D_0053D1A0]);
        ((State222D10 *)D_0053D180[D_0053D1A4])->unk14((State222D10 *)D_0053D180[D_0053D1A4]);
    }
    D_0053D1A0 = D_0053D1A4;
    for (i = 0; i <= D_0053D1A4; i++) {
        if (((State222D10 *)D_0053D180[i])->update != 0) {
            ((State222D10 *)D_0053D180[i])->update((State222D10 *)D_0053D180[i]);
        }
    }
}

typedef struct { s32 pad[2]; void (*f)(void); } O222EC0;
void btlwin_draw_menu_stack_00222EC0(void) {
    s32 i;
    for (i = 0; i <= D_0053D1A4; i++) {
        /* register pins only to reproduce the original allocation */
        register u8 **b asm("$3") = D_0053D180;
        register O222EC0 *o asm("$4") = (O222EC0 *)b[i];
        if (o->f) o->f();
    }
}

typedef struct W_00222F40 { u8 pad0[0x20]; u8 x20; u8 x21; u8 x22; u8 pad23; s16 x24; s32 x28; } W_00222F40;

s32 btlwin_push_submenu_for_command_00222F40(s32 a0) {
    u8 *e;
    s32 kind;
    if (a0 != 0xFF) {
        D_0053D1A4++;
        btlwin_show_help_banner_0022AE58(a0);
        e = (u8 *)btlwin_get_command_data_00228040(a0);
        kind = e[0xD] & 0xF8;
        if ((u32)(e[0xE] - 0xE) < 2) {
            D_0053D180[D_0053D1A4] = (u8 *)D_0037C480;
            (*(void (**)(void *))D_0037C480)(D_0037C480);
            ((W_00222F40 *)D_0053D180[D_0053D1A4])->x21 = 0x14;
            {
                W_00222F40 *p = (W_00222F40 *)D_0053D180[D_0053D1A4];
                p->x24 = 0xFF;
                p->x28 = 0;
                p->x22 = e[0xE];
            }
            ((W_00222F40 *)D_0053D180[D_0053D1A4])->x20 = 0;
        } else if ((u32)(a0 - 0x30E7) < 4) {
            D_0053D180[D_0053D1A4] = (u8 *)D_0037C4B0;
            (*(void (**)(void *))D_0037C4B0)(D_0037C4B0);
            ((W_00222F40 *)D_0053D180[D_0053D1A4])->x21 = 0x15;
            {
                W_00222F40 *p = (W_00222F40 *)D_0053D180[D_0053D1A4];
                p->x24 = a0;
                p->x28 = 0;
                p->x22 = e[0xE];
            }
            ((W_00222F40 *)D_0053D180[D_0053D1A4])->x20 = 0;
        } else if (kind == 0x10 || kind == 0x20 || kind == 8) {
            D_0053D180[D_0053D1A4] = (u8 *)D_0037C3C0;
            (*(void (**)(void *))D_0037C3C0)(D_0037C3C0);
            ((W_00222F40 *)D_0053D180[D_0053D1A4])->x21 = 0xA;
            {
                W_00222F40 *p = (W_00222F40 *)D_0053D180[D_0053D1A4];
                p->x24 = a0;
                p->x28 = 0;
                p->x22 = e[0xE];
            }
            ((W_00222F40 *)D_0053D180[D_0053D1A4])->x20 = 0;
        } else {
            D_0053D180[D_0053D1A4] = (u8 *)&D_0037C420;
            D_0037C420(&D_0037C420);
            ((W_00222F40 *)D_0053D180[D_0053D1A4])->x21 = 0x19;
            {
                W_00222F40 *p = (W_00222F40 *)D_0053D180[D_0053D1A4];
                p->x22 = 0xFF;
                p->x24 = a0;
                p->x28 = 0;
            }
            ((W_00222F40 *)D_0053D180[D_0053D1A4])->x20 = 0;
        }
    }
}

void btlwin_push_root_menu_00223190(s32 a0) {
    u8 *p;
    btlwin_show_help_banner_0022AE58(0xFF);
    D_0053D1A4++;
    switch (a0) { case 0: D_0053D180[D_0053D1A4] = D_0037C360;
    (*(void (**)(void *))D_0037C360)(D_0037C360);
    D_0053D180[D_0053D1A4][0x21] = 0;
    break;
    case 0x16: D_0053D180[D_0053D1A4] = D_0037C390;
    (*(void (**)(void *))D_0037C390)(D_0037C390);
    D_0053D180[D_0053D1A4][0x21] = 1;
    break;
    case 0xE: case 0xF: D_0053D180[D_0053D1A4] = D_0037C480;
    (*(void (**)(void *))D_0037C480)(D_0037C480);
    D_0053D180[D_0053D1A4][0x21] = 0x14;
    break;
    default: D_0053D180[D_0053D1A4] = D_0037C360;
    (*(void (**)(void *))D_0037C360)(D_0037C360);
    D_0053D180[D_0053D1A4][0x21] = 0;
    break;
    } D_0053D180[D_0053D1A4][0x22] = a0;
    p = D_0053D180[D_0053D1A4];
    *(s16 *)(p + 0x24) = 0xFF;
    *(s32 *)(p + 0x28) = 0;
    p[0x20] = 0;
}

void btlwin_pop_menu_00223308(void) {
    D_0053D1A4--;
    switch (D_0053D180[D_0053D1A4][0x21]) {
    case 0:
    case 1:
        btlwin_reset_help_banner_0022AB00();
        break;
    case 10:
    case 20:
        btlwin_show_help_banner_0022AE58(*(u16 *)(D_0053D180[D_0053D1A4 - 1] + 0x24));
        break;
    case 25:
        break;
    default:
        btlwin_reset_help_banner_0022AB00();
        break;
    }
}


void btlwin_push_menu_37c420_00223390(s32 a) {
    u8 *p;
    s32 i;
    if (a != 0xFF) { D_0053D1A4++;
    D_0053D180[D_0053D1A4] = (u8 *)&D_0037C420;
    D_0037C420(&D_0037C420);
    D_0053D180[D_0053D1A4][0x21] = 0x19;
    p = D_0053D180[D_0053D1A4];
    p[0x22] = 0xFF;
    *(s16 *)(p + 0x24) = a;
    i = D_0053D1A4;
    *(s32 *)(p + 0x28) = 0;
    D_0053D180[i][0x20] = 0;
    };
}

s32 btlwin_get_value_53d1a8_00223450(void) {
    return D_0053D1A8;
}

void btlwin_set_plate_open_block_00223460(s32 arg0) {
    D_0037C354 = arg0;
}

void btlwin_set_menu_selection_00223470(s32 arg0, s32 arg1) {
    u8 *p = D_0053D180[D_0053D1A4];
    *(s16 *)(p + 0x24) = arg0;
    *(s32 *)(p + 0x28) = arg1;
}

void btlwin_set_menu_quantity_00223498(s32 arg0) {
    *(s32 *)(D_0053D180[D_0053D1A4] + 0x2C) = arg0;
}

u16 btlwin_get_menu_selected_command_002234C0(void) {
    u8 *p = D_0053D180[D_0053D1A4];
    if (p == 0) return 0xFF;
    return *(u16 *)(p + 0x24);
}

u8 btlwin_get_menu_category_002234F8(void) {
    u8 *p = D_0053D180[D_0053D1A4];
    if (p == 0) return 0xFF;
    return p[0x22];
}

s32 btlwin_get_menu_target_mask_00223530(void) {
    u8 *p = D_0053D180[D_0053D1A4];
    if (p == 0) return 0;
    return *(s32 *)(p + 0x28);
}

s32 btlwin_count_menu_targets_00223568(void) {
    u8 *e = D_0053D180[D_0053D1A4];
    s32 n = 0;
    s32 i;
    s32 v;
    if (!e) return 0;
    v = *(s32 *)(e + 0x28);
    for (i = 0;
    i < 0x20;
    i++) n += (v >> i) & 1;
    return n;
}

void btlwin_reset_command_list_002235C8(void) {
    s32 *p = D_0053D988;
    memset_lib((s32)p, 0, 0x34);
    D_0053D988[0] = 0;
    p[1] = 0;
    p[5] = 0;
}

typedef struct M_00223610 { s32 x0; s32 x4; s32 x8; s16 xC; s16 xE; u8 *x10; s32 x14; s32 x18; s32 x1C; s32 x20; s32 x24; s16 x28; s16 x2A; s32 x2C; s32 x30; } M_00223610;
typedef struct P_00223610 { u8 pad[0x14]; u16 x14; u16 x16; } P_00223610;
s32 btlwin_check_command_selectable_00228060(s32, s32);
s32 btlwin_push_submenu_for_command_00222F40(s32);

void btlwin_update_command_list_00223610(u8 *a) {
    M_00223610 *m = (M_00223610 *)D_0053D988;
    s32 *st;
    s32 s;
    s32 x, y;
    s32 d, r, top, row;
    u16 pad;
    if (((M_00223610 *)D_0053D988)->x0 != 1) return;
    btlwin_set_menu_selection_00223470(*(u16 *)(m->x10 + (m->x28 + m->x2A) * 2), 0);
    st = &m->x8;
    m->x10 = (u8 *)((s32 (*)(s32, s32, s32 *))btlwin_get_command_list_00227DA8)(D_0037C8F2, 0, &m->x14);
    m->x2C = btlwin_get_list_max_name_width_00228BE8(D_0037C8F2, 0);
    m->x30 = btlwin_get_list_max_entry_width_00228DD0(D_0037C8F2, 0);
    s = *st;
again:
        switch (s) {
        case 0:
            *st = 1;
            s = 1;
            goto again;
        case 1:
            ((M_00223610 *)D_0053D988)->xC = 0;
            btlwin_setup_anim_slot_type1_0022BFA0(1, 0x1E, 0x1F, -1);
            layout_get_point_0021F808(0xBC5, &x, &y);
            btlwin_start_anim_slot_0022C3F0(1, x, y);
            btlwin_setup_anim_slot_type1_0022BFA0(2, 0x21, 0x22, -1);
            layout_get_point_0021F808(0xBC5, &x, &y);
            btlwin_start_anim_slot_0022C3F0(2, x, y);
            btlwin_setup_anim_slot_0022BFB8(3, 0, 0x2A, 0x2B, -1);
            layout_get_point_0021F808(0xBC3, &x, &y);
            btlwin_start_anim_slot_0022C3F0(3, x, y);
            btlwin_setup_anim_slot_0022BFB8(4, 0, 0x2D, 0x2E, -1);
            layout_get_point_0021F808(0xBC3, &x, &y);
            btlwin_start_anim_slot_0022C3F0(4, x, y);
            ((s32 (*)(s32))tk_snd_play_se_00318AA0)(2);
            *st = 2;
            s = 2;
            goto again;
        case 2: {
            M_00223610 *g = (M_00223610 *)D_0053D988;
            g->x4 = 1;
            if (g->xC == 0x1000) *st = 3;
            d = 0x1000 - g->xC;
            g->xC += 0x400;
            g->x18 = d * 10 / 4096;
            g->x1C = d * 20 / 4096;
            g->x20 = d * 40 / 4096;
            g->x24 = d * 80 / 4096;
            if (g->xC >= 0x1000) g->xC = 0x1000;
            break;
        }
        case 3:
            a[0x20] = 2;
            if (D_0037C35C != 0xFF) {
                u8 *p = D_0053CFF0;
                D_0053CFF0[0] = D_0037C8F2;
                p[1] = 1;
                *(u16 *)(p + 0x10) = D_0037C35C;
                *(s32 *)(p + 0x14) = 1 << D_0037C8F2;
                btlwin_confirm_command_without_target_00227368();
                return;
            }
            if ((((P_00223610 *)D_0037BAF0)->x16 & 0x10) && D_0053D10C >= 2 && btl_get_chr_byte_54_001DF300(D_0037C8F2) == 1) {
                btlwin_request_next_actor_menu_00222338();
                return;
            }
            if ((((P_00223610 *)D_0037BAF0)->x14 & 4) && D_0037C8F2 < 0xF) {
                r = ((s32 (*)(s32))btl_is_chr_flag_55_without_56_001DF320)(D_0037C8F2);
                if (r == 1 && ((s32 (*)(s32))btl_get_chr_bit_1ec_8_001CE390)(D_0037C8F2) != r) {
                    if (D_0037C354 == 0) {
                        D_0037C358 = r;
                        ky_result_plate_start_002F2F58();
                    }
                    return;
                }
                tk_snd_play_se_00318AA0(3);
                return;
            }
            if (((P_00223610 *)D_0037BAF0)->x14 & 0x2000) {
                if (btlwin_get_command_list_count_00228108(D_0037C8F2, 0x16) > 0) btlwin_push_root_menu_00223190(0x16);
                return;
            }
            pad = ((P_00223610 *)D_0037BAF0)->x16;
            if (pad & 0x20) {
                M_00223610 *g = (M_00223610 *)D_0053D988;
                if (btlwin_check_command_selectable_00228060(D_0037C8F2, *(u16 *)(g->x10 + (g->x28 + g->x2A) * 2)) == 1) {
                    btlwin_set_menu_selection_00223470(*(u16 *)(g->x10 + (g->x28 + g->x2A) * 2), 0);
                    ((s32 (*)(s32))tk_snd_play_se_00318AA0)(1);
                    btlwin_push_submenu_for_command_00222F40(*(u16 *)(g->x10 + (g->x28 + g->x2A) * 2));
                    return;
                }
                tk_snd_play_se_00318AA0(3);
                return;
            }
            {
                M_00223610 *g = (M_00223610 *)D_0053D988;
                row = g->x2A;
                top = g->x28;
                if (pad & 0x1000) g->x2A--;
                if (pad & 0x4000) g->x2A++;
                if (g->x2A < 0) {
                    g->x2A++;
                    if (g->x28 > 0) g->x28--;
                }
            }
            {
                M_00223610 *g = (M_00223610 *)D_0053D988;
                if (g->x14 >= 5) {
                    if (g->x2A >= 4) {
                        g->x2A--;
                        if (g->x28 < g->x14 - 4) g->x28++;
                    }
                } else {
                    if (g->x2A >= g->x14) g->x2A--;
                }
            }
            {
                M_00223610 *g = (M_00223610 *)D_0053D988;
                if (g->x2A != row || g->x28 != top) tk_snd_play_se_00318AA0(1);
            }
            {
                M_00223610 *g = (M_00223610 *)D_0053D988;
                btlwin_show_command_help_0022BE40(*(u16 *)(g->x10 + (g->x28 + g->x2A) * 2));
                btlwin_set_direction_arrows_0022AAC0(0, 0, 0, 0);
                if (btlwin_get_command_list_count_00228108(D_0037C8F2, 0x16) > 0) btlwin_set_direction_arrows_0022AAC0(-1, -1, -1, 1);
                if (g->x28 > 0) btlwin_set_direction_arrows_0022AAC0(1, -1, -1, -1);
                if (g->x28 < g->x14 - 4) btlwin_set_direction_arrows_0022AAC0(-1, 1, -1, -1);
            }
            break;
        case 4:
            *st = 5;
            s = 5;
            goto again;
        case 5:
            *st = 6;
            s = 6;
            goto again;
        case 6:
            a[0x20] = 4;
            ((M_00223610 *)D_0053D988)->x4 = 0;
            break;
        case 7:
            ((M_00223610 *)D_0053D988)->x0 = 0;
            break;
        }
}

typedef struct M_00223C68 { s32 x0; s32 x4; s32 x8; s16 xC; s16 xE; u8 *x10; s32 x14; s32 x18[4]; s16 x28; s16 x2A; s32 x2C; s32 x30; } M_00223C68;

s32 layout_get_value_0021F868(s32 id, s32 *out);
void btlwin_draw_anim_slot_0022C298(s32 n);

void btlwin_draw_command_list_00223C68(void) {
    M_00223C68 *m = (M_00223C68 *)D_0053D988;
    s32 x, y;
    s32 w, h;
    s32 c, d;
    s32 e, f;
    s32 gx, gy;
    s32 sx, sy;
    s32 i, n, v, r, flag, step, r2;

    if (m->x4 == 0) return;
    if (D_0037C35C != 0xFF) return;
    draw_set_scissor_rect_0020D468(0, 0, 0x1FF, 0x19F);
    sx = 0;
    sy = 0;
    i = 0;
    layout_get_point_0021F808(0xBC6, &x, &y);
    btlwin_draw_direction_arrows_0022AA20(x, y);
    layout_get_rect_6000_0021FA48(0x1770, &w, &h, &c, &d);
    layout_get_value_0021F868(0xFA0, &e);
    layout_get_value_0021F868(0xFA1, &f);
    n = c;
    if (n < m->x2C) n = m->x2C;
    layout_get_point_0021F808(0xBB8, &gx, &gy);
    step = d + 1;
    for (; i < 4; i++) {
        M_00223C68 *g = (M_00223C68 *)D_0053D988;
        draw_cursor_frame_0020C0C0((g->x28 + i) % 8, gx, gy + i * step, g->x30 + 0x28, d);
        draw_window_002117D8(gx, gy + i * step, n, 1, 5);
        draw_window_002117D8(gx, gy + i * step + d - 1, n, 1, 5);
    }
    for (i = 0; i < 4; i++) {
        M_00223C68 *g = (M_00223C68 *)D_0053D988;
        v = g->x28 + i;
        if (v < g->x14) {
            if (*(u16 *)(g->x10 + v * 2) != 0xFF) {
                r = btlwin_get_command_submenu_type_00221A00(D_0037C8F2, *(u16 *)(g->x10 + v * 2));
                if (r != -4) {
                    if (r == -3 || r == -2) flag = 1; else flag = 0;
                    meswin_measure_string_0021B3D8(btlwin_get_command_name_00227E58(*(u16 *)(g->x10 + (g->x28 + i) * 2)), (s32)&c, (s32)&d);
                    x = gx + g->x18[i] + 0x14;
                    y = gy + i * step + 1;
                    draw_command_icon_name_colored_0020EEB8(*(u16 *)(g->x10 + (g->x28 + i) * 2), x, y, flag, 0x80, 0x80, 0x80, g->xC / 32);
                    v = g->x2A;
                    if (i == v) {
                        sx = x + 0x14;
                        sy = y;
                    }
                }
            }
        }
    }
    r2 = ((s32 (*)(s32))btl_is_chr_flag_55_without_56_001DF320)(D_0037C8F2);
    if (r2 == 1 && ((s32 (*)(s32))btl_get_chr_bit_1ec_8_001CE390)(D_0037C8F2) != r2) {
        draw_reset_scissor_0020D3A0();
        btlwin_draw_anim_slot_0022C298(3);
        btlwin_draw_anim_slot_0022C298(4);
        layout_get_point_0021F808(0xBC7, &x, &y);
        draw_common_anim_00214D80(x, y, 0xE, btlwin_get_button_anim_time_0022AA10());
    }
    draw_reset_scissor_0020D3A0();
    draw_common_anim_00214D80(sx, sy, 0x2E, meswin_get_frame_counter_00217570());
}

typedef struct M_00223FF8 { s32 x0; s32 x4; s32 x8; s16 xC; s16 xE; u8 *x10; s32 x14; s32 x18[4]; s16 x28; s16 x2A; s32 x2C; s32 x30; } M_00223FF8;

void btlwin_restore_menu_memory_00227690(u8 *);

void btlwin_open_command_list_00223FF8(u8 *a) {
    M_00223FF8 *m = (M_00223FF8 *)D_0053D988;
    a[0x20] = 1;
    D_0053D988[0] = 1;
    m->x8 = 0;
    m->x10 = (u8 *)((s32 (*)(s32, s32, s32 *))btlwin_get_command_list_00227DA8)(D_0037C8F2, 0, &m->x14);
    m->x28 = 0;
    m->x2A = 0;
    m->x2C = btlwin_get_list_max_name_width_00228BE8(D_0037C8F2, 0);
    m->x30 = btlwin_get_list_max_entry_width_00228DD0(D_0037C8F2, 0);
    ((s32 (*)(u8 *))btlwin_restore_menu_memory_00227690)(a);
    btlwin_show_command_help_0022BE40(*(u16 *)(m->x10 + (m->x28 + m->x2A) * 2));
}

void btlwin_command_list_suspend_002240A8(u8 *arg0) {
    arg0[0x20] = 1;
    D_0053D990 = 1;
}

void btlwin_command_list_resume_002240C0(u8 *arg0) {
    arg0[0x20] = 1;
    D_0053D990 = 1;
}

void btlwin_command_list_close_002240D8(u8 *p) {
    p[0x20] = 3;
    D_0053D990 = 4;
    btlwin_free_anim_slot_0022C450(1);
    btlwin_free_anim_slot_0022C450(2);
    btlwin_free_anim_slot_0022C450(3);
    btlwin_free_anim_slot_0022C450(4);
}

void btlwin_command_list_request_close_00224120(s32 *arg0) {
    if (arg0[0] == 1) arg0[2] = 5;
}

void btlwin_reset_white_list_00224140(void) {
    s32 *p = D_0053D9C0;
    memset_lib((s32)p, 0, 0x34);
    D_0053D9C0[0] = 0;
    p[1] = 0;
    p[5] = 0;
}

void btlwin_update_category16_list_00224188(u8 *a) {
    M_00223610 *m = (M_00223610 *)D_0053D9C0;
    s32 *st;
    s32 s;
    s32 x, y;
    s32 d, r, top, row;
    u16 pad;
    if (((M_00223610 *)D_0053D9C0)->x0 != 1) return;
    btlwin_set_menu_selection_00223470(*(u16 *)(m->x10 + (m->x28 + m->x2A) * 2), 0);
    st = &m->x8;
    m->x10 = (u8 *)((s32 (*)(s32, s32, s32 *))btlwin_get_command_list_00227DA8)(D_0037C8F2, 0x16, &m->x14);
    m->x2C = btlwin_get_list_max_name_width_00228BE8(D_0037C8F2, 0x16);
    m->x30 = btlwin_get_list_max_entry_width_00228DD0(D_0037C8F2, 0x16);
    s = *st;
again:
        switch (s) {
        case 0:
            ((s32 (*)(s32))tk_snd_play_se_00318AA0)(2);
            *st = 1;
            s = 1;
            goto again;
        case 1:
            ((M_00223610 *)D_0053D9C0)->xC = 0;
            btlwin_setup_anim_slot_type1_0022BFA0(1, 0x24, 0x25, -1);
            layout_get_point_0021F808(0xBC5, &x, &y);
            btlwin_start_anim_slot_0022C3F0(1, x, y);
            btlwin_setup_anim_slot_type1_0022BFA0(2, 0x27, 0x28, -1);
            layout_get_point_0021F808(0xBC5, &x, &y);
            ((s32 (*)(s32, s32, s32))btlwin_start_anim_slot_0022C3F0)(2, x, y);
            *st = 2;
            s = 2;
            goto again;
        case 2: {
            M_00223610 *g = (M_00223610 *)D_0053D9C0;
            g->x4 = 1;
            if (g->xC == 0x1000) *st = 3;
            d = 0x1000 - g->xC;
            g->xC += 0x400;
            g->x18 = d * 10 / 4096;
            g->x1C = d * 20 / 4096;
            g->x20 = d * 40 / 4096;
            g->x24 = d * 80 / 4096;
            if (g->xC >= 0x1000) g->xC = 0x1000;
            break;
        }
        case 3:
            a[0x20] = 2;
            if ((((P_00223610 *)D_0037BAF0)->x16 & 0x10) && D_0053D10C >= 2 && btl_get_chr_byte_54_001DF300(D_0037C8F2) == 1) {
                btlwin_request_next_actor_menu_00222338();
                return;
            }
            if (((P_00223610 *)D_0037BAF0)->x14 & 0x8000) {
                btlwin_pop_menu_00223308();
                return;
            }
            pad = ((P_00223610 *)D_0037BAF0)->x16;
            if (pad & 0x20) {
                M_00223610 *g = (M_00223610 *)D_0053D9C0;
                if (btlwin_check_command_selectable_00228060(D_0037C8F2, *(u16 *)(g->x10 + (g->x28 + g->x2A) * 2)) == 1) {
                    btlwin_set_menu_selection_00223470(*(u16 *)(g->x10 + (g->x28 + g->x2A) * 2), 0);
                    ((s32 (*)(s32))tk_snd_play_se_00318AA0)(1);
                    btlwin_push_submenu_for_command_00222F40(*(u16 *)(g->x10 + (g->x28 + g->x2A) * 2));
                    return;
                }
                tk_snd_play_se_00318AA0(3);
                return;
            }
            {
                M_00223610 *g = (M_00223610 *)D_0053D9C0;
                row = g->x2A;
                top = g->x28;
                if (pad & 0x1000) g->x2A--;
                if (pad & 0x4000) g->x2A++;
                if (g->x2A < 0) {
                    g->x2A++;
                    if (g->x28 > 0) g->x28--;
                }
            }
            {
                M_00223610 *g = (M_00223610 *)D_0053D9C0;
                if (g->x14 >= 5) {
                    if (g->x2A >= 4) {
                        g->x2A--;
                        if (g->x28 < g->x14 - 4) g->x28++;
                    }
                } else {
                    if (g->x2A >= g->x14) g->x2A--;
                }
            }
            {
                M_00223610 *g = (M_00223610 *)D_0053D9C0;
                if (g->x28 != top || g->x2A != row) tk_snd_play_se_00318AA0(1);
            }
            {
                M_00223610 *g = (M_00223610 *)D_0053D9C0;
                btlwin_show_command_help_0022BE40(*(u16 *)(g->x10 + (g->x28 + g->x2A) * 2));
                btlwin_set_direction_arrows_0022AAC0(0, 0, 1, 0);
            }
            break;
        case 4:
            *st = 5;
            s = 5;
            goto again;
        case 5:
            *st = 6;
            s = 6;
            goto again;
        case 6:
            ((M_00223610 *)D_0053D9C0)->x4 = 0;
            break;
        case 7:
            ((M_00223610 *)D_0053D9C0)->x0 = 0;
            break;
        }
}

typedef struct M_00224620 { s32 x0; s32 x4; s32 x8; s16 xC; s16 xE; u8 *x10; s32 x14; s32 x18[4]; s16 x28; s16 x2A; s32 x2C; s32 x30; } M_00224620;

s32 layout_get_value_0021F868(s32 id, s32 *out);

void btlwin_draw_category16_list_00224620(void) {
    M_00224620 *m = (M_00224620 *)D_0053D9C0;
    s32 x, y;
    s32 w, h;
    s32 c, d;
    s32 e, f;
    s32 gx, gy;
    s32 sx, sy;
    s32 i, n, v, r, flag, step;

    if (m->x4 == 0) return;
    draw_set_scissor_rect_0020D468(0, 0, 0x1FF, 0x19F);
    sx = 0;
    sy = 0;
    layout_get_point_0021F808(0xBC6, &x, &y);
    i = 0;
    btlwin_draw_direction_arrows_0022AA20(x, y);
    layout_get_rect_6000_0021FA48(0x1770, &w, &h, &c, &d);
    layout_get_value_0021F868(0xFA0, &e);
    layout_get_value_0021F868(0xFA1, &f);
    n = c;
    if (n < m->x2C) n = m->x2C;
    layout_get_point_0021F808(0xBB8, &gx, &gy);
    step = d + 1;
    for (; i < 4; i++) {
        M_00224620 *g = (M_00224620 *)D_0053D9C0;
        draw_cursor_frame_0020C0C0(i, gx, gy + i * step, g->x30 + 0x28, d);
        draw_window_002117D8(gx, gy + i * step, n, 1, 5);
        draw_window_002117D8(gx, gy + i * step + d - 1, n, 1, 5);
    }
    for (i = 0; i < 4; i++) {
        M_00224620 *g = (M_00224620 *)D_0053D9C0;
        v = g->x28 + i;
        if (v < g->x14) {
            if (*(u16 *)(g->x10 + v * 2) != 0xFF) {
                r = btlwin_get_command_submenu_type_00221A00(D_0037C8F2, *(u16 *)(g->x10 + v * 2));
                if (r != -4) {
                    if (r == -3 || r == -2) flag = 1; else flag = 0;
                    meswin_measure_string_0021B3D8(btlwin_get_command_name_00227E58(*(u16 *)(g->x10 + (g->x28 + i) * 2)), (s32)&c, (s32)&d);
                    x = gx + g->x18[i] + 0x14;
                    y = gy + i * step + 1;
                    draw_command_icon_name_colored_0020EEB8(*(u16 *)(g->x10 + (g->x28 + i) * 2), x, y, flag, 0x80, 0x80, 0x80, g->xC / 32);
                    v = g->x2A;
                    if (i == v) {
                        sx = x + 0x14;
                        sy = y;
                    }
                }
            }
        }
    }
    draw_reset_scissor_0020D3A0();
    draw_common_anim_00214D80(sx, sy, 0x2E, meswin_get_frame_counter_00217570());
}

void btlwin_open_category16_list_00224900(u8 *a) {
    s32 *g = D_0053D9C0;
    a[0x20] = 1;
    g[0] = 1;
    g[2] = 0;
    g[4] = ((s32 (*)(s32, s32, s32 *))btlwin_get_command_list_00227DA8)(D_0037C8F2, 0x16, g + 5);
    *(s16 *)((u8 *)g + 0x28) = 0;
    *(s16 *)((u8 *)g + 0x2A) = 0;
    btlwin_set_direction_arrows_0022AAC0(0, 0, 1, 0);
    g[0xB] = btlwin_get_list_max_name_width_00228BE8(D_0037C8F2, 0x16);
    g[0xC] = btlwin_get_list_max_entry_width_00228DD0(D_0037C8F2, 0x16);
}

void btlwin_category16_list_suspend_00224998(u8 *arg0) {
    arg0[0x20] = 1;
    D_0053D9C8 = 1;
}

void btlwin_category16_list_resume_002249B0(u8 *arg0) {
    arg0[0x20] = 1;
    D_0053D9C8 = 1;
}

void btlwin_category16_list_close_002249C8(u8 *p) {
    p[0x20] = 3;
    D_0053D9C8 = 4;
    btlwin_free_anim_slot_0022C450(1);
    btlwin_free_anim_slot_0022C450(2);
    btlwin_free_anim_slot_0022C450(3);
    btlwin_free_anim_slot_0022C450(4);
}

void btlwin_category16_list_request_close_00224A10(s32 *arg0) {
    if (arg0[0] == 1) arg0[2] = 5;
}

typedef struct { u16 y[64][4]; } T224A30;

static inline s32 max224A30(s32 x, s32 y) {
    if (x < y) x = y;
    return x;
}

s32 btlwin_lookup_combined_item_result_00224A30(s32 x, s32 y) {
    u8 buf[0x10];
    u8 *p = (u8 *)btl_get_item_data_001CE6B8(x, buf);
    s32 a = p[0x82];
    u16 b = p[0x83];
    u8 *q = (u8 *)btl_get_item_data_001CE6B8(y, buf);
    s32 c = q[0x82];
    s32 d = q[0x83];
    s32 k = a * 18;
    s32 r = ((s8 *)D_0037C5A0)[c + k];
    s32 v;
    if (r == 99) {
        r = c;
        if (b >= d) {
            r = a;
            v = b;
        } else {
            v = d;
        }
    } else {
        v = b = max224A30(b, d);
    }
    return ((T224A30 *)D_0037C6E8)->y[r][v - 1];
}

void btlwin_reset_item_windows_00224AE8(void) {
    s32 i;
    for (i = 0;
    i < 2;
    i++) { u8 *p = D_0053DA00 + i * 0x50;
    memset_lib((s32)p, 0, 0x50);
    ((s32 *)p)[0] = 0;
    ((s32 *)p)[1] = 0;
    ((s32 *)p)[2] = 0;
    *(s16 *)(p + 0xE) = 0xFF;
    *(s16 *)(p + 0x1A) = 0xFF;
    } D_0053D9F4 = 0;
    D_0053D9F8 = (s32)D_0053DA00;
}

typedef struct { s32 x0; s32 x4; s32 x8; s16 xC; s16 xE; s32 x10; s32 x14; s32 x18; s16 x1C; s16 x1E; s32 x20; s32 x24; s32 x28; s32 x2C; s16 x30; s16 x32; s16 a[2]; s16 b[2]; s32 x3C; s16 x40; s16 x42; s16 x44; s16 x46; s32 x48; s32 x4C; } S224B78;
extern void btlwin_restore_item_cursor_00227B98(void);
extern s32 btlwin_lookup_combined_item_result_00224A30(s32, s32);
extern void btlwin_pop_menu_00223308(void);

typedef struct { u8 pad0[0x16]; u16 trg; } P224B78;

static inline u16 item224B78(S224B78 *g, s32 i) {
    return *(u16 *)(g->x10 + (g->a[i] + g->b[i]) * 2);
}

void btlwin_update_item_window_00224B78(u8 *arg0) {
    s32 *st;
    s32 state;
    s32 d;
    s32 n1, n2;
    s16 h1, h2;
    if (((S224B78 *)D_0053D9F8)->x0 != 1) return;
    btlwin_set_menu_selection_00223470(item224B78(((S224B78 *)D_0053D9F8), ((S224B78 *)D_0053D9F8)->x32), 0);
    ((S224B78 *)D_0053D9F8)->x10 = ((s32 (*)(s32, s32, s32 *))btlwin_get_command_list_00227DA8)(D_0037C8F2, arg0[0x22], &((S224B78 *)D_0053D9F8)->x14);
    st = &((S224B78 *)D_0053D9F8)->x8;
    state = *st;
again:
        switch (state) {
        case 0:
            *st = 1;
            state = 1;
            goto again;
        case 1:
        {
            S224B78 *g = ((S224B78 *)D_0053D9F8);
            *st = 2;
            state = 2;
            g->xC = 0;
            goto again;
        }
        case 2:
{ ((S224B78 *)D_0053D9F8)->x4 = 1; if (((S224B78 *)D_0053D9F8)->xC == 0x1000) *st = 3; { S224B78 *g = ((S224B78 *)D_0053D9F8); s32 d;d = 0x1000 - g->xC; g->xC += 0x400; g->x20 = d * 10 / 4096; g->x24 = d * 20 / 4096; g->x28 = d * 40 / 4096; g->x2C = d * 80 / 4096; g->x44 = g->x40 + d * g->x4C / 4096; g->x46 = g->x42 + d * 0x17 / 4096; if (g->xC >= 0x1000) g->xC = 0x1000; } }
            break;
        case 3: {
            u8 *pad;
            arg0[0x20] = 2;
            pad = D_0037BAF0;
            if (((P224B78 *)pad)->trg & 0x20) {
                S224B78 *g = ((S224B78 *)D_0053D9F8);
                if (g->x30 == 1) {
                    if (((s32 (*)(s32, s32))btlwin_check_command_selectable_00228060)(D_0037C8F2, item224B78(g, 0)) == 1) {
                        btlwin_set_menu_selection_00223470(item224B78(((S224B78 *)D_0053D9F8), 0), 0);
                        tk_snd_play_se_00318AA0(1);
                        ((s32 (*)(s32))btlwin_push_submenu_for_command_00222F40)(item224B78(((S224B78 *)D_0053D9F8), 0));
                        break;
                    }
                } else if (g->x32 == 0) {
                    if (((s32 (*)(s32, s32))btlwin_check_command_selectable_00228060)(D_0037C8F2, item224B78(g, 0)) == 1) {
                        ((S224B78 *)D_0053D9F8)->x32++;
                        tk_snd_play_se_00318AA0(1);
                        {
                            S224B78 *h = ((S224B78 *)D_0053D9F8);
                            h->a[1] = h->a[0];
                            h->b[1] = h->b[0];
                            btl_set_current_item_id_001D3728(item224B78(h, 0));
                        }
                        ((void (*)(void))btlwin_restore_item_cursor_00227B98)();
                        break;
                    }
                } else {
                    if (((s32 (*)(s32, s32))btlwin_check_command_selectable_00228060)(D_0037C8F2, item224B78(g, 1)) == 1) {
                        s32 r;
                        S224B78 *h = ((S224B78 *)D_0053D9F8);
                        h->x32++;
                        r = ((s32 (*)(s32, s32))btlwin_lookup_combined_item_result_00224A30)(item224B78(h, 0), item224B78(h, 1));
                        btlwin_set_menu_selection_00223470(r, 0);
                        tk_snd_play_se_00318AA0(1);
                        ((s32 (*)(s32))btlwin_push_submenu_for_command_00222F40)(r);
                        break;
                    }
                }
                tk_snd_play_se_00318AA0(3);
                break;
            } else if (((P224B78 *)pad)->trg & 0x40) {
                ((S224B78 *)D_0053D9F8)->x32--;
                btl_set_current_item_id_001D3728(0);
                ((s32 (*)(s32))tk_snd_play_se_00318AA0)(4);
                if (((S224B78 *)D_0053D9F8)->x32 < 0) ((void (*)(void))btlwin_pop_menu_00223308)();
                break;
            } else {
                S224B78 *g = ((S224B78 *)D_0053D9F8);
                s32 ob = g->b[g->x32];
                s32 oa = g->a[g->x32];
                if (((P224B78 *)pad)->trg & 0x1000) g->b[g->x32] -= g->x1E;
                if (((P224B78 *)pad)->trg & 0x4000) ((S224B78 *)D_0053D9F8)->b[((S224B78 *)D_0053D9F8)->x32] += ((S224B78 *)D_0053D9F8)->x1E;
                if (((P224B78 *)pad)->trg & 0x8000) {
                    S224B78 *g = ((S224B78 *)D_0053D9F8);
                    s16 *b = g->b;
                    s16 *v = &b[g->x32];
                    if (*v & 1) *v -= 1; else *v += 1;
                }
                if (((P224B78 *)D_0037BAF0)->trg & 0x2000) {
                    s16 *b = ((S224B78 *)D_0053D9F8)->b;
                    s16 *v = &b[((S224B78 *)D_0053D9F8)->x32];
                    if ((s16)(*v % 2) == 1) *v -= 1; else *v += 1;
                }
                if (((S224B78 *)D_0053D9F8)->b[((S224B78 *)D_0053D9F8)->x32] < 0) {
                    ((S224B78 *)D_0053D9F8)->b[((S224B78 *)D_0053D9F8)->x32] += ((S224B78 *)D_0053D9F8)->x1E;
                    if (((S224B78 *)D_0053D9F8)->a[((S224B78 *)D_0053D9F8)->x32] >= ((S224B78 *)D_0053D9F8)->x1E) ((S224B78 *)D_0053D9F8)->a[((S224B78 *)D_0053D9F8)->x32] -= ((S224B78 *)D_0053D9F8)->x1E;
                }
                if (((S224B78 *)D_0053D9F8)->x1E * ((S224B78 *)D_0053D9F8)->x1C - 1 < ((S224B78 *)D_0053D9F8)->b[((S224B78 *)D_0053D9F8)->x32]) {
                    ((S224B78 *)D_0053D9F8)->b[((S224B78 *)D_0053D9F8)->x32] -= ((S224B78 *)D_0053D9F8)->x1E;
                    if (((S224B78 *)D_0053D9F8)->a[((S224B78 *)D_0053D9F8)->x32] < ((S224B78 *)D_0053D9F8)->x14 - ((S224B78 *)D_0053D9F8)->x1E * ((S224B78 *)D_0053D9F8)->x1C) ((S224B78 *)D_0053D9F8)->a[((S224B78 *)D_0053D9F8)->x32] += ((S224B78 *)D_0053D9F8)->x1E;
                }
                if (((P224B78 *)D_0037BAF0)->trg & 2) {
                    s32 n;
                    ((S224B78 *)D_0053D9F8)->a[((S224B78 *)D_0053D9F8)->x32] += ((S224B78 *)D_0053D9F8)->x1E * ((S224B78 *)D_0053D9F8)->x1C;
                    n = (((S224B78 *)D_0053D9F8)->x14 + 1) / 2 * 2;
                    if (((S224B78 *)D_0053D9F8)->a[((S224B78 *)D_0053D9F8)->x32] > n - ((S224B78 *)D_0053D9F8)->x1E * ((S224B78 *)D_0053D9F8)->x1C) ((S224B78 *)D_0053D9F8)->a[((S224B78 *)D_0053D9F8)->x32] = n - ((S224B78 *)D_0053D9F8)->x1E * ((S224B78 *)D_0053D9F8)->x1C;
                }
                if (((P224B78 *)D_0037BAF0)->trg & 1) {
                    ((S224B78 *)D_0053D9F8)->a[((S224B78 *)D_0053D9F8)->x32] -= ((S224B78 *)D_0053D9F8)->x1E * ((S224B78 *)D_0053D9F8)->x1C;
                    if (((S224B78 *)D_0053D9F8)->a[((S224B78 *)D_0053D9F8)->x32] < 0) ((S224B78 *)D_0053D9F8)->a[((S224B78 *)D_0053D9F8)->x32] = 0;
                }
                if (((S224B78 *)D_0053D9F8)->b[((S224B78 *)D_0053D9F8)->x32] != ob || ((S224B78 *)D_0053D9F8)->a[((S224B78 *)D_0053D9F8)->x32] != oa) tk_snd_play_se_00318AA0(1);
                btlwin_show_command_help_0022BE40(item224B78(((S224B78 *)D_0053D9F8), ((S224B78 *)D_0053D9F8)->x32));
                break;
            }
        }
        case 4:
            *st = 5;
            state = 5;
            goto again;
        case 5:
            *st = 6;
            state = 6;
            goto again;
        case 6:
            ((S224B78 *)D_0053D9F8)->x4 = 0;
            break;
        case 7:
            ((S224B78 *)D_0053D9F8)->x0 = 0;
            break;
        default:
            break;
        }
}

typedef struct M_00225310 { s32 x0; s32 x4; s32 x8; s16 xC; u16 xE; u16 *x10; s32 x14; s32 x18; s16 x1C; s16 x1E; s32 x20[4]; s16 x30; s16 x32; s16 x34[2]; u16 x38[2]; s32 x3C; s32 x40; s32 x44; s32 x48; s32 x4C; } M_00225310;
s32 btlwin_draw_command_entry_00228598(s32, s32, s32, s32, s32, s32);

void btlwin_draw_item_window_00225310(void) {
    s32 x, y;
    s32 hh;
    s32 h1, x3;
    s32 w, sel, i, d, bx, by, px, py;
    if (((M_00225310 *)D_0053D9F8)->x4 == 0) return;
    sel = (((M_00225310 *)D_0053D9F8)->x32 >= ((M_00225310 *)D_0053D9F8)->x30) ? ((M_00225310 *)D_0053D9F8)->x30 - 1 : ((M_00225310 *)D_0053D9F8)->x32;
    draw_set_scissor_rect_0020D468(0, 0, 0x1FF, 0x19F);
    layout_get_point_0021F808(0xBB9, &x, &y);
    hh = 0x5C;
    w = ((M_00225310 *)D_0053D9F8)->x4C + 0x10;
    h1 = w - 2;
    bx = x;
    by = y;
    px = bx + 1;
    py = by + 1;
    draw_set_scissor_rect_0020D468(bx, by, (((M_00225310 *)D_0053D9F8)->xC * w) / 4096, (((M_00225310 *)D_0053D9F8)->xC * hh) / 4096);
    ((s32 (*)(s32, s32, s32, s32, s32))draw_window_background_00206BF8)(bx, by, (((M_00225310 *)D_0053D9F8)->xC * w) / 4096, (((M_00225310 *)D_0053D9F8)->xC * hh) / 4096, 5);
    for (i = 0; i < 4; i++) {
        bx = px + ((M_00225310 *)D_0053D9F8)->x20[i];
        draw_title_stripe_0020C020(bx, py, h1, 0x16, 0);
        btlwin_draw_command_entry_00228598(bx + 8, py + 1, ((M_00225310 *)D_0053D9F8)->xE, D_0053D180[D_0053D1A4][0x22], ((M_00225310 *)D_0053D9F8)->x10[i * 2 + ((M_00225310 *)D_0053D9F8)->x34[sel]], ((M_00225310 *)D_0053D9F8)->x4C);
        py += 0x17;
    }
    { s32 t2 = x + 4; bx = t2 + w; }
    x3 = bx + w;
    by = y;
    px = bx + 1;
    py = by + 1;
    draw_set_scissor_rect_0020D468(bx, by, (((M_00225310 *)D_0053D9F8)->xC * w) / 4096, (((M_00225310 *)D_0053D9F8)->xC * hh) / 4096);
    ((s32 (*)(s32, s32, s32, s32, s32))draw_window_background_00206BF8)(bx, by, (((M_00225310 *)D_0053D9F8)->xC * w) / 4096, (((M_00225310 *)D_0053D9F8)->xC * hh) / 4096, 5);
    for (i = 0; i < 4; i++) {
        bx = px + ((M_00225310 *)D_0053D9F8)->x20[i];
        draw_title_stripe_0020C020(bx, py, w - 2, 0x16, 0);
        btlwin_draw_command_entry_00228598(bx + 8, py + 1, ((M_00225310 *)D_0053D9F8)->xE, D_0053D180[D_0053D1A4][0x22], ((M_00225310 *)D_0053D9F8)->x10[i * 2 + ((M_00225310 *)D_0053D9F8)->x34[sel] + 1], ((M_00225310 *)D_0053D9F8)->x4C);
        py += 0x17;
    }
    gfx_reset_scissor_0023A988();
    d = x3;
    ((s32 (*)(s32, s32, s32, s32, s32, s32))draw_if_in_range_00212D50)(d + 0xA, by, hh, (((M_00225310 *)D_0053D9F8)->x14 + 1) / 2 * 2, ((M_00225310 *)D_0053D9F8)->x1E * ((M_00225310 *)D_0053D9F8)->x1C, ((M_00225310 *)D_0053D9F8)->x34[sel]);
    for (i = 0; i < ((M_00225310 *)D_0053D9F8)->x30; i++) {
        if (i > sel) continue;
        if (!(((M_00225310 *)D_0053D9F8)->x38[i] & 1)) bx = x;
        else { s32 t2 = x + 4; bx = t2 + w; }
        if (i == sel) {
            { s32 t = (s16)((M_00225310 *)D_0053D9F8)->x38[i] / 2 * 0x17 + 1; py = y + t; }
        } else {
            d = ((M_00225310 *)D_0053D9F8)->x34[0] + (s16)((M_00225310 *)D_0053D9F8)->x38[0] - ((M_00225310 *)D_0053D9F8)->x34[1];
            if ((u32)d >= 8) continue;
            { s32 t = d / 2 * 0x17 + 1; py = y + t; }
        }
        draw_reset_scissor_0020D3A0();
        if (i == sel) {
            draw_common_anim_00214D80(bx + 0x1C, py, 0x2E, D_0053D040);
            if (((M_00225310 *)D_0053D9F8)->x30 == 2) draw_small_marker_00210E38(bx, py + 5, i + 1);
        } else if (meswin_get_frame_counter_00217570() & 1) {
            ((s32 (*)(s32, s32, s32, s32, s32))draw_common_anim_colored_00214DA0)(bx + 0x32, py, 0x2E, 0, 0x40);
            if (((M_00225310 *)D_0053D9F8)->x30 == 2) draw_small_marker_00210E38(bx + 0x16, py + 5, 1);
        }
    }
}

typedef struct M_00225828 { s32 x0; s32 x4; s32 x8; s16 xC; s16 xE; u8 *x10; s32 x14; s32 x18; s16 x1C; s16 x1E; s32 x20[4]; s16 x30; s16 x32; s16 x34[2]; s16 x38[2]; s32 x3C; s16 x40; s16 x42; s16 x44; s16 x46; s32 x48; s32 x4C; } M_00225828;
typedef struct T_00225828 { s16 a; s16 b; } T_00225828;
extern T_00225828 D_0053D1B0_t[] __asm__("D_0053D1B0");
void btlwin_restore_menu_memory_00227690(u8 *);

void btlwin_open_item_window_00225828(u8 *a) {
    M_00225828 *m = (M_00225828 *)D_0053DA00;
    s32 z = 0;
    a[0x20] = 1;
    ((M_00225828 *)D_0053DA00)->x1E = 2;
    *(M_00225828 **)&D_0053D9F8 = m;
    ((M_00225828 *)D_0053D9F8)->x0 = 1;
    ((M_00225828 *)D_0053DA00)->x4 = z;
    *(s32 *)(D_0053DA00 + 8) = z;
    D_0053D9F4 = z;
    *(s16 *)(D_0053D9F8 + 14) = D_0037C8F2;
    ((M_00225828 *)D_0053D9F8)->x1C = 4;
    ((M_00225828 *)D_0053D9F8)->x10 = (u8 *)((s32 (*)(s32, s32, s32 *))btlwin_get_command_list_00227DA8)(D_0037C8F2, a[0x22], &((M_00225828 *)D_0053D9F8)->x14);
    if (((M_00225828 *)D_0053D9F8)->x14 < 4) ((M_00225828 *)D_0053D9F8)->x1C = ((M_00225828 *)D_0053D9F8)->x14;
    else ((M_00225828 *)D_0053D9F8)->x1C = 4;
    if (a[0x22] == 5) ((M_00225828 *)D_0053D9F8)->x30 = 2;
    else ((M_00225828 *)D_0053D9F8)->x30 = 1;
    ((M_00225828 *)D_0053D9F8)->x32 = 0;
    ((M_00225828 *)D_0053D9F8)->x34[0] = 0;
    ((M_00225828 *)D_0053D9F8)->x38[0] = 0;
    ((M_00225828 *)D_0053D9F8)->x48 = D_0053D1B0_t[a[0x22]].a;
    ((M_00225828 *)D_0053D9F8)->x4C = D_0053D1B0_t[a[0x22]].b;
    ((M_00225828 *)D_0053D9F8)->x20[0] = 0xA;
    ((M_00225828 *)D_0053D9F8)->x20[2] = 0x28;
    ((M_00225828 *)D_0053D9F8)->x20[1] = 0x14;
    ((M_00225828 *)D_0053D9F8)->x20[3] = 0x50;
    ((M_00225828 *)D_0053D9F8)->x40 = 0x28;
    ((M_00225828 *)D_0053D9F8)->x42 = 0x140;
    ((M_00225828 *)D_0053D9F8)->x44 = ((M_00225828 *)D_0053D9F8)->x4C + 0x28;
    ((M_00225828 *)D_0053D9F8)->x46 = 0x157;
    btlwin_restore_menu_memory_00227690(a);
}

void btlwin_item_window_resume_first_00225980(u8 *arg0) {
    u8 *p;
    arg0[0x20] = 1;
    p = (u8 *)D_0053D9F8;
    *(s32 *)(p + 8) = 1;
    *(s16 *)(p + 0x32) = 0;
}

void btlwin_item_window_resume_last_002259A0(u8 *arg0) {
    u8 *p;
    arg0[0x20] = 1;
    p = (u8 *)D_0053D9F8;
    *(s32 *)(p + 8) = 1;
    *(s16 *)(p + 0x32) = *(u16 *)(p + 0x30) - 1;
}

void btlwin_item_window_close_002259C8(u8 *arg0) {
    arg0[0x20] = 2;
    *(s32 *)(D_0053D9F8 + 8) = 4;
}

void btlwin_reset_target_select_002259E8(void) {
    memset_lib((s32)D_0053D118, 0, 0x64);
}

typedef struct G_00225A00 { s32 x0; s32 x4; s32 x8; s32 xC[7]; s32 x28; } G_00225A00;

void btlwin_update_target_select_00225A00(u8 *arg0) {
    G_00225A00 *g = (G_00225A00 *)D_0053D118;
    if (((G_00225A00 *)D_0053D118)->x0 != 0) {
        s32 *st;
        s32 v;
        btlwin_set_menu_selection_00223470(0xFF, g->x28);
        st = &g->x8;
        v = g->x8;
    again:
        switch (v) {
        case 0:
            *st = 1;
            return;
        case 1:
            *st = 2;
            v = 2;
            goto again;
        case 2:
            btlwin_close_top_banner_0022BE20();
            *st = 3;
            v = 3;
            goto again;
        case 3:
            arg0[0x20] = 2;
            ((G_00225A00 *)D_0053D118)->x4 = 1;
            btlwin_reset_status_icon_table_0022A7D8();
            btlwin_collect_status_icons_0022A7F0();
            btlwin_refresh_target_info_002267B8();
            btlwin_handle_target_input_00226C90();
            goto out;
        case 4:
            *st = 5;
            v = 5;
            goto again;
        case 5:
            ((G_00225A00 *)D_0053D118)->x0 = 0;
            ((G_00225A00 *)D_0053D118)->x4 = 0;
            return;
        }
    out:
        ;
    }
}

typedef struct S4_00225B08 { char c[4]; } S4_00225B08;
extern S4_00225B08 D_004841C8;
void draw_setup_blend_state_00207B70(void);
void btlwin_draw_3d_target_cursor_00222720(s32);
typedef struct G_0053D118 { s32 x0; s32 x4; s32 x8[6]; s32 x20; s32 x24; s32 x28; s8 x2C[4]; } G_0053D118;

void btlwin_draw_target_select_00225B08(void) {
    char buf[0x80];
    char buf2[0x40];
    S4_00225B08 sep = D_004841C8;
    s32 v0;
    s32 v1;
    s32 sx;
    s32 sy;

    if (((G_0053D118 *)D_0053D118)->x0 != 0 && ((G_0053D118 *)D_0053D118)->x4 != 0 && ((G_0022A7F0 *)&D_0053CF58)->n > 0) {
        s32 w = 0;
        s32 i;
        s32 tw;
        s16 px0;
        s32 n;

        for (i = 0; i < ((G_0022A7F0 *)&D_0053CF58)->n; i++) {
            meswin_measure_string_0021B3D8(btlwin_get_unit_name_002224C8(D_0053CFE8[i]), (s32)&v0, (s32)&v1);
            if (w < v0 + 0x1C) {
                w = v0 + 0x1C;
            }
        }
        tw = w + 0xA;
        px0 = tw;
        if (btlwin_get_status_mode_0022A570() == 2) {
            s32 m = btlwin_get_max_status_icon_count_0022A970();
            if (m > 0x10 - 1) {
                m = 0x10;
            }
            if (m > 0) {
                w = m * 0x14 + tw;
            }
        }
        layout_get_point_0021F808(0xBBA, &sx, &sy);
        n = ((G_0022A7F0 *)&D_0053CF58)->n;
        sy = 0x14A;
        if (n > 3) {
            sy -= (n - 3) * 0x17;
        }
        {
            s32 wx = sx;
            s32 wy = sy;
            s32 h = n * 0x17;
            px0 += 0xA + wx;
            draw_set_scissor_rect_0020D468(wx, wy, w + 0x10, h);
            ((s32 (*)(s32, s32, s32, s32, s32))draw_window_background_00206BF8)(wx, wy, w + 0x10, h, 5);
        }
        for (i = 0; i < ((G_0022A7F0 *)&D_0053CF58)->n; i++) {
            char *name;
            s32 lv;
            s32 col;
            s32 x;
            s32 top;
            s32 bx;
            s32 by;

            buf[0] = 0;
            buf2[0] = 0;
            name = (char *)btlwin_get_unit_name_002224C8(D_0053CFE8[i]);
            lv = btl_get_chr_byte_410_001CE320(D_0053CFE8[i]);
            if (lv != 0xFF) {
                if (sys_get_language_00218E40() == 0 && config_get_bit15_001CF6E8() == 0) {
                    buf2[0] = 0x2C;
                    buf2[1] = lv + 0x30;
                    buf2[2] = 0;
                } else {
                    buf2[1] = 0;
                    buf2[0] = lv + 0x50;
                }
                strcat((u8 *)buf2, (u8 *)&sep);
            }
            strcat((u8 *)buf, (u8 *)name);
            col = 0x50;
            meswin_measure_string_0021B3D8((s32)buf, (s32)&v0, (s32)&v1);
            x = sx;
            top = sy + i * 0x17;
            bx = x + 1;
            by = top + 1;
            ((s32 (*)(s32, s32, s32, s32, s32))draw_title_stripe_0020C020)(bx, by, w + 0xE, 0x16, 1);
            if (btl_get_chr_byte_161_001E1F60(D_0053CFE8[i]) != 1) {
                col = 0;
            }
            if (!((((G_0053D118 *)D_0053D118)->x20 >> D_0053CFE8[i]) & 1)) {
                col = 1;
            }
            if (lv != 0xFF) {
                draw_string_styled_0020AAA0((s32)buf2, x + 9, top + 2, col);
            }
            draw_string_styled_0020AAA0((s32)buf, x + 0x25, top + 2, col);
            if (btlwin_get_status_mode_0022A570() == 2) {
                s16 px = px0;
                s16 k = 0;
                s32 j;
                for (j = 0; j < 31 && k < 16; j++) {
                    if (((E_0022A7F0 *)D_0053DAA0)[i].a[j] != 0) {
                        if ((u32)(j - 0x14) < 7) {
                            if (((E_0022A7F0 *)D_0053DAA0)[i].a[j] > 0) {
                                draw_icon_plus1e_0020E9E8(j, px, by + 1);
                            } else {
                                draw_icon_plus1e_0020E9E8(j + 0xB, px, by + 1);
                            }
                            draw_small_marker_00210E38(px + 0xA, by + 9, abs(((E_0022A7F0 *)D_0053DAA0)[i].a[j]));
                        } else {
                            draw_icon_plus1e_0020E9E8(j, px, by + 1);
                        }
                        px += 0x14;
                        k++;
                    }
                }
            }
            draw_reset_scissor_0020D3A0();
            if ((((G_0053D118 *)D_0053D118)->x28 >> D_0053CFE8[i]) & 1) {
                if (((G_0053D118 *)D_0053D118)->x2C[3] == 1 || btlwin_count_menu_targets_00223568() >= 2) {
                    if (meswin_get_frame_counter_00217570() & 1) {
                        draw_common_anim_colored_00214DA0(bx + 0x1C, by, 0x2E, meswin_get_frame_counter_00217570(), 0x40);
                    }
                } else {
                    draw_common_anim_00214D80(bx + 0x1C, by, 0x2E, meswin_get_frame_counter_00217570());
                }
            }
        }
        if (btl_get_flag_36c474_001DF560() == 0) {
            for (i = 0; i < 31; i++) {
                if ((((G_0053D118 *)D_0053D118)->x28 >> i) & 1) {
                    if (btl_chr_is_animating_001C6ED8(i) != 0) {
                        draw_setup_blend_state_00207B70();
                        btlwin_draw_3d_target_cursor_00222720(i);
                    }
                }
            }
        }
    }
}

typedef struct {
    s32 x0;
    s32 x4;
    s32 x8;
    u8 padC[0x28 - 0xC];
    s32 x28;
} G_002260C0;

s32 btlwin_build_target_info_00226220(s32 a, s32 b);
void btlwin_restore_menu_memory_00227690(u8 *);
void ef_start_effect_705E_0029AB90(s32);

void btlwin_open_target_select_002260C0(u8 *arg0) {
    s32 i;
    s32 id;

    arg0[0x20] = 1;
    id = 0xFF;
    for (i = D_0053D1A4; i >= 0; i--) {
        if (*(u16 *)(D_0053D180[i] + 0x24) != 0xFF) {
            id = *(u16 *)(D_0053D180[i] + 0x24);
            break;
        }
    }
    btlwin_reset_status_icon_table_0022A7D8();
    if (btlwin_build_target_info_00226220(D_0037C8F2, id) != 0) {
        ((s32 (*)(u8 *))btlwin_restore_menu_memory_00227690)(arg0);
        for (i = 0; i < 0x20; i++) {
            if ((((G_002260C0 *)D_0053D118)->x28 >> i) & 1) {
                ef_start_effect_705E_0029AB90(i);
            }
        }
        ((G_002260C0 *)D_0053D118)->x0 = 1;
        ((G_002260C0 *)D_0053D118)->x8 = 0;
    }
    btlwin_set_menu_selection_00223470(0xFF, ((G_002260C0 *)D_0053D118)->x28);
}

void btlwin_open_target_select_forward_002261F8(u8 *arg0) {
    btlwin_open_target_select_002260C0(arg0);
}

void btlwin_close_target_select_00226200(u8 *arg0) {
    arg0[0x20] = 3;
    D_0053D120 = 4;
}

void stub_00226218(void) {
}

typedef struct {
    u8 pad0[0xC];
    s32 mode;      /* 0x0C */
    u16 f10;
    u16 f12;
    u32 f14;
    u32 f18;
    u32 f1c;
    s32 f20;
    u8 pad24[2];
    s8 f26;
    u8 pad27;
    s32 f28;
    u8 f2c;
    s8 f2d;
    u8 f2e;
    u8 f2f;
    s16 f30;
    s8 chars[2][16];  /* 0x32 */
    s16 cnt[2];    /* 0x52 */
    s16 cur[2];    /* 0x56 */
    u8 pad5a[2];
    s32 mask[2];   /* 0x5C */
} S_0053D118;

typedef struct {
    u8 pad0[0x10];
    u32 b0 : 1;
    u32 b1 : 1;
    u32 mode : 2;
    u32 b4 : 1;
    u32 b5 : 1;
    u32 b6 : 1;
    u32 b7 : 1;
    u32 b8 : 2;
    u32 b10 : 1;
    u32 brest : 21;
    u32 c0 : 19;
    u32 c19 : 1;
    u32 c20 : 1;
    u32 crest : 11;
} E_00228040;

extern s32 D_0053CFE0;
extern s32 D_0053D174[];
s32 btl_get_unit_flags_40c_level_00205220(s32);

s32 btlwin_build_target_info_00226220(s32 a, s32 b) {
    E_00228040 *e;
    s32 i;
    s32 j;
    s32 n;
    s32 r;

    ((S_0053D118 *)D_0053D118)->f10 = a;
    ((S_0053D118 *)D_0053D118)->f12 = b;
    ((S_0053D118 *)D_0053D118)->f2c = 0;
    ((S_0053D118 *)D_0053D118)->f30 = 0;
    ((S_0053D118 *)D_0053D118)->f14 = 0;
    ((S_0053D118 *)D_0053D118)->f18 = 0;
    ((S_0053D118 *)D_0053D118)->f1c = 0;
    for (i = 0; i < 0x1F; i++) {
        if ((D_0053CFE0 >> i) & 1) {
            if (((s32 (*)(s32))btl_chr_get_byte_153e_001C6920)(i) == 1) ((S_0053D118 *)D_0053D118)->f14 |= 1 << i;
            if (btl_chr_is_defeated_001C7948(i) == 0) ((S_0053D118 *)D_0053D118)->f18 |= 1 << i;
            if (btl_chr_get_byte_364_001C67E8(i) == 0) ((S_0053D118 *)D_0053D118)->f1c |= 1 << i;
        }
    }
    e = (E_00228040 *)btlwin_get_command_data_00228040(((S_0053D118 *)D_0053D118)->f12);
    ((S_0053D118 *)D_0053D118)->f18 = 0xFFFFFFFF;
    if (e->b10) ((S_0053D118 *)D_0053D118)->f1c = 0xFFFFFFFF;
    ((S_0053D118 *)D_0053D118)->f26 = 0;
    if (e->c19) ((S_0053D118 *)D_0053D118)->f26 = 1;
    if (e->c20) ((S_0053D118 *)D_0053D118)->f26 = 2;
    ((S_0053D118 *)D_0053D118)->f28 = 0;
    ((S_0053D118 *)D_0053D118)->f20 = ((S_0053D118 *)D_0053D118)->f14 & ((S_0053D118 *)D_0053D118)->f18 & ((S_0053D118 *)D_0053D118)->f1c;
    if (((S_0053D118 *)D_0053D118)->f20 == 0) return 0;
    if (e->b1) ((S_0053D118 *)D_0053D118)->f2d = 1;
    else ((S_0053D118 *)D_0053D118)->f2d = 0;
    if (e->b5) ((S_0053D118 *)D_0053D118)->f2e = 1;
    else ((S_0053D118 *)D_0053D118)->f2e = 0;
    if (((S_0053D118 *)D_0053D118)->f12 == 0x303D) {
        if (btl_get_unit_flags_40c_level_00205220(((S_0053D118 *)D_0053D118)->f10) == 2) ((S_0053D118 *)D_0053D118)->f2e = 1;
        else ((S_0053D118 *)D_0053D118)->f2e = 0;
    }
    for (j = 0; j < 2; j++) {
        n = 0;
        D_0053D174[j] = 0;
        for (i = 0; i < (&D_0053CF58)[j]; i++) {
            if ((((S_0053D118 *)((u8 *)D_0053D174 - 0x5C))->f20 >> *(D_0053CF60 + i + j * 16)) & 1) {
                ((S_0053D118 *)((u8 *)D_0053D174 - 0x5C))->chars[j][n] = *(D_0053CF60 + i + j * 16);
                n++;
                D_0053D174[j] |= 1 << *(D_0053CF60 + i + j * 16);
            }
        }
        ((S_0053D118 *)((u8 *)D_0053D174 - 0x5C))->cnt[j] = n;
        ((S_0053D118 *)((u8 *)D_0053D174 - 0x5C))->cur[j] = 0;
    }
    ((S_0053D118 *)D_0053D118)->mode = e->mode;
    switch (((S_0053D118 *)D_0053D118)->mode) {
    case 0:
        if (e->b6) {
            for (i = 0; i < ((S_0053D118 *)D_0053D118)->cnt[((S_0053D118 *)D_0053D118)->f2d]; i++) {
                r = btl_chr_is_defeated_001C7948(((S_0053D118 *)D_0053D118)->chars[((S_0053D118 *)D_0053D118)->f2d][i]);
                if (r == 1) {
                    ((S_0053D118 *)D_0053D118)->cur[((S_0053D118 *)D_0053D118)->f2d] = i;
                    ((S_0053D118 *)D_0053D118)->f28 = r << ((S_0053D118 *)D_0053D118)->chars[((S_0053D118 *)D_0053D118)->f2d][i];
                    ((S_0053D118 *)D_0053D118)->f2c = r;
                    break;
                }
            }
            if (i >= ((S_0053D118 *)D_0053D118)->cnt[((S_0053D118 *)D_0053D118)->f2d]) {
                ((S_0053D118 *)D_0053D118)->cur[((S_0053D118 *)D_0053D118)->f2d] = 0;
                ((S_0053D118 *)D_0053D118)->f28 = 1 << ((S_0053D118 *)D_0053D118)->chars[((S_0053D118 *)D_0053D118)->f2d][((S_0053D118 *)D_0053D118)->cur[((S_0053D118 *)D_0053D118)->f2d]];
            }
        } else {
            ((S_0053D118 *)D_0053D118)->f28 = 1 << ((S_0053D118 *)D_0053D118)->chars[((S_0053D118 *)D_0053D118)->f2d][((S_0053D118 *)D_0053D118)->cur[((S_0053D118 *)D_0053D118)->f2d]];
        }
        ((S_0053D118 *)D_0053D118)->f30 = e->b7;
        ((S_0053D118 *)D_0053D118)->f2f = 0;
        break;
    case 1:
        ((S_0053D118 *)D_0053D118)->f28 = ((S_0053D118 *)D_0053D118)->mask[((S_0053D118 *)D_0053D118)->f2d];
        ((S_0053D118 *)D_0053D118)->f2f = 0;
        ((S_0053D118 *)D_0053D118)->f30 = 0;
        break;
    case 2:
        ((S_0053D118 *)D_0053D118)->f28 = (((S_0053D118 *)D_0053D118)->mask[0] | ((S_0053D118 *)D_0053D118)->mask[1]) & ~(1 << ((S_0053D118 *)D_0053D118)->f10);
        ((S_0053D118 *)D_0053D118)->f30 = 0;
        ((S_0053D118 *)D_0053D118)->f2f = 0;
        break;
    case 3:
        for (i = 0; i < ((S_0053D118 *)D_0053D118)->cnt[((S_0053D118 *)D_0053D118)->f2d]; i++) {
            if (((S_0053D118 *)D_0053D118)->chars[((S_0053D118 *)D_0053D118)->f2d][i] == ((S_0053D118 *)D_0053D118)->f10) {
                ((S_0053D118 *)D_0053D118)->cur[((S_0053D118 *)D_0053D118)->f2d] = i;
                ((S_0053D118 *)D_0053D118)->f28 = 1 << ((S_0053D118 *)D_0053D118)->chars[((S_0053D118 *)D_0053D118)->f2d][i];
                break;
            }
        }
        ((S_0053D118 *)D_0053D118)->f30 = 0;
        ((S_0053D118 *)D_0053D118)->f2f = 0;
        break;
    }
    if (((S_0053D118 *)D_0053D118)->f26) ((S_0053D118 *)D_0053D118)->f28 = ((S_0053D118 *)D_0053D118)->mask[0] | ((S_0053D118 *)D_0053D118)->mask[1];
    return ((S_0053D118 *)D_0053D118)->f28;
}

/* 0 real diffs: try_c shows 3 lines only because orig %lo(D_0053D14A) == D_0053D118+0x32 (same linked bytes) */

typedef struct G_002267B8 { s32 x0; s32 x4; s32 x8; s32 xC; u16 x10; u16 x12; s32 x14; u32 x18; u32 x1C; s32 x20; s8 x24; s8 x25; s8 x26; s8 x27; s32 x28; s8 x2C; s8 x2D; s8 x2E; s8 x2F; s16 x30; s8 x32[2][16]; s16 x52[2]; s16 x56[2]; s32 x5C[2]; } G_002267B8;
extern s32 D_0053CFE0;
typedef struct Old_002267B8 { s8 a[2][16]; s32 m[2]; } Old_002267B8;

s32 btlwin_refresh_target_info_002267B8(void) {
    Old_002267B8 old;
    s32 i;
    s32 j;
    s32 n;

    memcpy(old.a[0], ((G_002267B8 *)D_0053D118)->x32[0], 16);
    old.m[0] = ((G_002267B8 *)D_0053D118)->x5C[0];
    memcpy(old.a[1], ((G_002267B8 *)D_0053D118)->x32[1], 16);
    old.m[1] = ((G_002267B8 *)D_0053D118)->x5C[1];
    ((G_002267B8 *)D_0053D118)->x14 = 0;
    ((G_002267B8 *)D_0053D118)->x18 = 0;
    ((G_002267B8 *)D_0053D118)->x1C = 0;
    for (i = 0; i < 31; i++) {
        if ((D_0053CFE0 >> i) & 1) {
            if (((s32 (*)(s32))btl_chr_get_byte_153e_001C6920)(i) == 1) ((G_002267B8 *)D_0053D118)->x14 |= 1 << i;
            if (btl_chr_is_defeated_001C7948(i) == 0) ((G_002267B8 *)D_0053D118)->x18 |= 1 << i;
            if (btl_chr_get_byte_364_001C67E8(i) == 0) ((G_002267B8 *)D_0053D118)->x1C |= 1 << i;
        }
    }
    {
        u8 *p = (u8 *)btlwin_get_command_data_00228040(((G_002267B8 *)D_0053D118)->x12);
        ((G_002267B8 *)D_0053D118)->x18 = -1;
        if ((*(u32 *)(p + 0x10) >> 10) & 1) ((G_002267B8 *)D_0053D118)->x1C = -1;
    }
    ((G_002267B8 *)D_0053D118)->x20 = ((G_002267B8 *)D_0053D118)->x14 & ((G_002267B8 *)D_0053D118)->x18 & ((G_002267B8 *)D_0053D118)->x1C;
    if (((G_002267B8 *)D_0053D118)->x20 == 0) return 0;
    for (j = 0; j < 2; j++) {
        n = 0;
        ((G_002267B8 *)D_0053D118)->x5C[j] = 0;
        for (i = 0; i < (&D_0053CF58)[j]; i++) {
            if ((((G_002267B8 *)D_0053D118)->x20 >> *(s32 *)((u8 *)D_0053CF60 + i * 4 + j * 64)) & 1) {
                ((G_002267B8 *)D_0053D118)->x32[j][n] = *(s32 *)((u8 *)D_0053CF60 + i * 4 + j * 64);
                n++;
                ((G_002267B8 *)D_0053D118)->x5C[j] |= 1 << *(s32 *)((u8 *)D_0053CF60 + i * 4 + j * 64);
            }
        }
        ((G_002267B8 *)D_0053D118)->x52[j] = n;
    }
    if (old.m[0] == ((G_002267B8 *)D_0053D118)->x5C[0] && old.m[1] == ((G_002267B8 *)D_0053D118)->x5C[1]) return 1;
    switch (((G_002267B8 *)D_0053D118)->xC) {
    case 0:
        if (((G_002267B8 *)D_0053D118)->x2F == 1 && ((G_002267B8 *)D_0053D118)->x30 == 1) {
            ((G_002267B8 *)D_0053D118)->x56[((G_002267B8 *)D_0053D118)->x2D] = 0;
            ((G_002267B8 *)D_0053D118)->x28 = ((G_002267B8 *)D_0053D118)->x5C[((G_002267B8 *)D_0053D118)->x2D];
        } else {
            for (i = 0; i < ((G_002267B8 *)D_0053D118)->x52[((G_002267B8 *)D_0053D118)->x2D]; i++) {
                if (old.a[((G_002267B8 *)D_0053D118)->x2D][((G_002267B8 *)D_0053D118)->x56[((G_002267B8 *)D_0053D118)->x2D]] == ((G_002267B8 *)D_0053D118)->x32[((G_002267B8 *)D_0053D118)->x2D][i]) {
                    ((G_002267B8 *)D_0053D118)->x56[((G_002267B8 *)D_0053D118)->x2D] = i;
                    ((G_002267B8 *)D_0053D118)->x28 = 1 << ((G_002267B8 *)D_0053D118)->x32[((G_002267B8 *)D_0053D118)->x2D][i];
                    break;
                }
            }
            if (i >= ((G_002267B8 *)D_0053D118)->x52[((G_002267B8 *)D_0053D118)->x2D]) {
                ((G_002267B8 *)D_0053D118)->x56[((G_002267B8 *)D_0053D118)->x2D] = 0;
                ((G_002267B8 *)D_0053D118)->x28 = 1 << ((G_002267B8 *)D_0053D118)->x32[((G_002267B8 *)D_0053D118)->x2D][((G_002267B8 *)D_0053D118)->x56[((G_002267B8 *)D_0053D118)->x2D]];
            }
        }
        break;
    case 1:
        ((G_002267B8 *)D_0053D118)->x28 = ((G_002267B8 *)D_0053D118)->x5C[((G_002267B8 *)D_0053D118)->x2D];
        break;
    case 2:
        ((G_002267B8 *)D_0053D118)->x28 = (((G_002267B8 *)D_0053D118)->x5C[0] | ((G_002267B8 *)D_0053D118)->x5C[1]) & ~(1 << ((G_002267B8 *)D_0053D118)->x10);
        break;
    case 3:
        for (i = 0; i < ((G_002267B8 *)D_0053D118)->x52[((G_002267B8 *)D_0053D118)->x2D]; i++) {
            if (((G_002267B8 *)D_0053D118)->x32[((G_002267B8 *)D_0053D118)->x2D][i] == ((G_002267B8 *)D_0053D118)->x10) {
                ((G_002267B8 *)D_0053D118)->x56[((G_002267B8 *)D_0053D118)->x2D] = i;
                ((G_002267B8 *)D_0053D118)->x28 = 1 << ((G_002267B8 *)D_0053D118)->x32[((G_002267B8 *)D_0053D118)->x2D][i];
                break;
            }
        }
        break;
    }
    if (((G_002267B8 *)D_0053D118)->x26) ((G_002267B8 *)D_0053D118)->x28 = ((G_002267B8 *)D_0053D118)->x5C[0] | ((G_002267B8 *)D_0053D118)->x5C[1];
    return 1;
}

typedef struct { u8 pad[0x16]; u16 trg; } PAD_00226C90;

typedef struct G_00226C90 { s32 x0; s32 x4; s32 x8; s32 xC; u8 pad10[0x16]; s8 x26; u8 x27; s32 x28; s8 x2C; s8 x2D; s8 x2E; s8 x2F; s16 x30; s8 x32[2][16]; s16 x52[2]; s16 x56[2]; s32 x5C[2]; } G_00226C90;
void ef_start_effect_705E_0029AB90(s32);
void btlwin_pop_menu_00223308(void);
void btlwin_compute_target_mask_00227198(void);

void btlwin_handle_target_input_00226C90(void) {
    G_00226C90 *g = (G_00226C90 *)D_0053D118;
    s8 oldCur = g->x2D;
    s32 oldMask = g->x28;
    s32 i;

    if (g->x26 == 0) {
        switch (g->xC) {
        case 0:
            if (g->x2F == 0) {
                if (((PAD_00226C90 *)D_0037BAF0)->trg & 0x1000) {
                    g->x56[g->x2D]--;
                }
                if (((PAD_00226C90 *)D_0037BAF0)->trg & 0x4000) {
                    g->x56[g->x2D]++;
                }
                if (g->x56[g->x2D] < 0) {
                    g->x56[g->x2D] = g->x52[g->x2D] - 1;
                }
                if (g->x52[g->x2D] - 1 < g->x56[g->x2D]) {
                    g->x56[g->x2D] = 0;
                }
                g->x28 = 1 << g->x32[g->x2D][g->x56[g->x2D]];
            }
            {
                G_00226C90 *p = (G_00226C90 *)D_0053D118;
                if (p->x2D == 0) {
                    if (((PAD_00226C90 *)D_0037BAF0)->trg & 0x8000) {
                    if (p->x2E == 1 && p->x2F == 0) {
                        p->x2D = 1;
                        p->x28 = 1 << *(p->x56[1] + p->x32[1]);
                    }
                    if (p->x30 == 1 && p->x2F == 1) {
                        p->x2F = 0;
                        p->x28 = 1 << p->x32[p->x2D][p->x56[p->x2D]];
                    }
                }
                    if (((PAD_00226C90 *)D_0037BAF0)->trg & 0x2000) {
                        G_00226C90 *q = (G_00226C90 *)D_0053D118;
                        if (q->x30 == 1 && q->x2F == 0 && q->x52[q->x2D] > 1) {
                        q->x2F = 1;
                        q->x28 = q->x5C[q->x2D];
                    }
                    }
                } else {
                    if (((PAD_00226C90 *)D_0037BAF0)->trg & 0x2000) {
                    if (p->x2E == 1 && p->x2F == 0) {
                        p->x2D = 0;
                        p->x28 = 1 << p->x32[0][p->x56[0]];
                    }
                    if (p->x30 == 1 && p->x2F == 1) {
                        p->x2F = 0;
                        p->x28 = 1 << p->x32[p->x2D][p->x56[p->x2D]];
                    }
                }
                    if (((PAD_00226C90 *)D_0037BAF0)->trg & 0x8000) {
                        G_00226C90 *q = (G_00226C90 *)D_0053D118;
                        if (q->x30 == 1 && q->x2F == 0 && q->x52[q->x2D] > 1) {
                        q->x2F = 1;
                        q->x28 = q->x5C[q->x2D];
                    }
                    }
                }
            }
            break;
        case 1:
            if (g->x2E == 1) {
                if (((PAD_00226C90 *)D_0037BAF0)->trg & 0x2000) {
                    g->x2D = 0;
                }
                if (((PAD_00226C90 *)D_0037BAF0)->trg & 0x8000) {
                    g->x2D = 1;
                }
            }
            {
                G_00226C90 *p = (G_00226C90 *)D_0053D118;
                p->x28 = p->x5C[p->x2D];
            }
            break;
        case 2:
            break;
        }
    }
    if (oldMask != ((G_00226C90 *)D_0053D118)->x28) {
        for (i = 0; i < 32; i++) {
            if (((((G_00226C90 *)D_0053D118)->x28 >> i) & 1) && !((oldMask >> i) & 1)) {
                ef_start_effect_705E_0029AB90(i);
            }
            if (!((((G_00226C90 *)D_0053D118)->x28 >> i) & 1) && ((oldMask >> i) & 1)) {
                ef_signal_off_effect_705E_0029ABD0(i);
            }
        }
    }
    if (((G_00226C90 *)D_0053D118)->x2D != oldCur || ((G_00226C90 *)D_0053D118)->x28 != oldMask) {
        tk_snd_play_se_00318AA0(1);
    }
    if (((PAD_00226C90 *)D_0037BAF0)->trg & 0x40) {
        for (i = 0; i < 32; i++) {
            if ((((G_00226C90 *)D_0053D118)->x28 >> i) & 1) {
                ef_signal_off_effect_705E_0029ABD0(i);
            }
        }
        btlwin_set_menu_selection_00223470(0xFF, 0);
        btlwin_pop_menu_00223308();
        tk_snd_play_se_00318AA0(4);
    } else if (((PAD_00226C90 *)D_0037BAF0)->trg & 0x20) {
        for (i = 0; i < 32; i++) {
            if ((((G_00226C90 *)D_0053D118)->x28 >> i) & 1) {
                ef_signal_off_effect_705E_0029ABD0(i);
            }
        }
        if (((G_00226C90 *)D_0053D118)->x26 != 0) {
            btlwin_compute_target_mask_00227198();
        }
        btlwin_set_menu_selection_00223470(0xFF, ((G_00226C90 *)D_0053D118)->x28);
        tk_snd_play_se_00318AA0(1);
        ((s32 (*)(void))btlwin_confirm_target_selection_002272F8)();
    }
}

typedef struct G_00227198 { s32 x0; s32 x4; s32 x8; s32 xC; u16 x10; u8 pad12[0x16]; s32 x28; s8 x2C; s8 x2D; s8 x2E; s8 x2F; s16 x30; s8 x32[2][16]; s16 x52[2]; s16 x56[2]; s32 x5C[2]; } G_00227198;

void btlwin_compute_target_mask_00227198(void) {
    G_00227198 *g = (G_00227198 *)D_0053D118;
    s32 i;

    switch (g->xC) {
    case 0:
        g->x28 = 1 << g->x32[g->x2D][rand_next_001BCCD8() % g->x52[g->x2D]];
        break;
    case 1:
        g->x28 = g->x5C[g->x2D];
        break;
    case 2:
        g->x28 = (g->x5C[0] | g->x5C[1]) & ~(1 << g->x10);
        break;
    case 3:
        for (i = 0; i < ((G_00227198 *)D_0053D118)->x52[((G_00227198 *)D_0053D118)->x2D]; i++) {
            if (((G_00227198 *)D_0053D118)->x32[((G_00227198 *)D_0053D118)->x2D][i] == ((G_00227198 *)D_0053D118)->x10) {
                ((G_00227198 *)D_0053D118)->x28 = 1 << ((G_00227198 *)D_0053D118)->x32[((G_00227198 *)D_0053D118)->x2D][i];
                break;
            }
        }
        break;
    default:
        ((G_00227198 *)D_0053D118)->x28 = ((G_00227198 *)D_0053D118)->x5C[((G_00227198 *)D_0053D118)->x2D];
        break;
    }
}

void btlwin_confirm_target_selection_002272F8(void) {
    btlwin_save_menu_memory_002273C8();
    btlwin_reset_help_banner_0022AB00();
    btlwin_pack_menu_selection_00228E78(0);
    btl_queue_player_command_001F25B8(D_0053CFF0);
    btlwin_close_target_select_00226200(D_0053D180[D_0053D1A4]);
    btlwin_set_status_mode_0022A560(3);
    btlwin_reset_menu_stack_00222BC8();
    btlwin_free_anim_slot_0022C450(0);
    btlwin_dequeue_active_unit_00222348();
}

void btlwin_confirm_command_without_target_00227368(void) {
    btlwin_reset_help_banner_0022AB00();
    btl_queue_player_command_001F25B8(D_0053CFF0);
    btlwin_command_list_close_002240D8(D_0053D180[D_0053D1A4]);
    btlwin_set_status_mode_0022A560(3);
    btlwin_reset_menu_stack_00222BC8();
    btlwin_free_anim_slot_0022C450(0);
    btlwin_dequeue_active_unit_00222348();
}

typedef struct { s16 x0; s16 x2; s16 x4; u16 x6; u16 x8; s16 xA; u8 xC; u8 xD; u16 xE; s32 x10; } E_002273C8;
typedef struct { u8 pad0[0x10]; u16 *x10; u8 pad14[0x1C]; s16 x30; s16 x32; s16 x34[2]; s16 x38[2]; } M_002273C8;

typedef struct { E_002273C8 e[10]; } R_002273C8;
typedef struct { R_002273C8 r[12]; } G_002273C8;

void btlwin_save_menu_memory_002273C8(void) {
    s32 i;
    M_002273C8 *m;
    s32 t;

    if (config_get_bit1_001CF4F8() == 0) return;
    if (D_0037C8F2 >= 12) return;
    for (i = 0; i <= D_0053D1A4; i++) {
        if (D_0053D180[i][0x21] == 1) return;
    }
    for (i = 0; i <= D_0053D1A4; i++) {
        switch (D_0053D180[i][0x21]) {
        case 0:
            ((G_002273C8 *)D_0053C5F8)->r[D_0037C8F2].e[i].x4 = 1;
            ((G_002273C8 *)D_0053C5F8)->r[D_0037C8F2].e[i].x0 = 0;
            ((G_002273C8 *)D_0053C5F8)->r[D_0037C8F2].e[i].x6 = *(u16 *)(D_0053D180[i] + 0x24);
            break;
        case 1:
            ((G_002273C8 *)D_0053C5F8)->r[D_0037C8F2].e[i].x0 = 1;
            ((G_002273C8 *)D_0053C5F8)->r[D_0037C8F2].e[i].x4 = 1;
            ((G_002273C8 *)D_0053C5F8)->r[D_0037C8F2].e[i].x6 = *(u16 *)(D_0053D180[i] + 0x24);
            break;
        case 10:
            ((G_002273C8 *)D_0053C5F8)->r[D_0037C8F2].e[i].x0 = 10;
            m = (M_002273C8 *)D_0053D9F8;
            if ((t = m->x30) == 2) {
                ((G_002273C8 *)D_0053C5F8)->r[D_0037C8F2].e[i].x4 = t;
                ((G_002273C8 *)D_0053C5F8)->r[D_0037C8F2].e[i].x6 = m->x10[m->x34[0] + m->x38[0]];
                ((G_002273C8 *)D_0053C5F8)->r[D_0037C8F2].e[i].x8 = m->x10[m->x34[1] + m->x38[1]];
            } else {
                ((G_002273C8 *)D_0053C5F8)->r[D_0037C8F2].e[i].x4 = 1;
                ((G_002273C8 *)D_0053C5F8)->r[D_0037C8F2].e[i].x6 = *(u16 *)(D_0053D180[i] + 0x24);
            }
            break;
        case 20:
            ((G_002273C8 *)D_0053C5F8)->r[D_0037C8F2].e[i].x0 = 20;
            ((G_002273C8 *)D_0053C5F8)->r[D_0037C8F2].e[i].x4 = 1;
            ((G_002273C8 *)D_0053C5F8)->r[D_0037C8F2].e[i].x6 = 0xFF;
            break;
        case 25:
            ((G_002273C8 *)D_0053C5F8)->r[D_0037C8F2].e[i].xC = D_0053D118[0x2D];
            ((G_002273C8 *)D_0053C5F8)->r[D_0037C8F2].e[i].x0 = 25;
            ((G_002273C8 *)D_0053C5F8)->r[D_0037C8F2].e[i].xE = *(u16 *)(D_0053D118 + 0xC);
            ((G_002273C8 *)D_0053C5F8)->r[D_0037C8F2].e[i].xD = D_0053D118[0x2F];
            ((G_002273C8 *)D_0053C5F8)->r[D_0037C8F2].e[i].x10 = *(s32 *)(D_0053D118 + 0x28);
            break;
        }
    }
    D_0053C5C0[D_0037C8F2] = 1;
    D_0053C5D0[D_0037C8F2] = 1;
}

typedef struct { u8 pad0[4]; s16 x4; u16 x6; u8 pad8[4]; u8 xC; u8 xD; s16 xE; s32 x10; } C_00227690;
typedef struct { u8 pad0[0x10]; u16 *list; s32 count; u8 pad18[0x10]; s16 x28; s16 x2A; } M_00227690;
typedef struct { u8 pad0[0x10]; u16 *list; s32 count; u8 pad18[4]; s16 x1C; s16 x1E; u8 pad20[0x12]; s16 x32; s16 top[2]; s16 sel[2]; } N_00227690;
typedef struct { u8 pad0[0xC]; s32 xC; u16 x10; u8 pad12[0x16]; s32 x28; s8 x2C; s8 x2D; s8 x2E; s8 x2F; s16 x30; s8 x32[2][16]; s16 x52[2]; s16 x56[2]; u8 pad5A[2]; s32 x5C[2]; } G_00227690;


static inline N_00227690 *getn_00227690(void) { return (N_00227690 *)D_0053D9F8; }

static inline s32 maxtop_00227690(void) {
    if (((M_00227690 *)D_0053D988)->count <= 3) return 0;
    return ((M_00227690 *)D_0053D988)->count - 4;
}

void btlwin_restore_menu_memory_00227690(u8 *arg0) {
    s32 idx;
    s32 max;
    s32 i;

    if (config_get_bit1_001CF4F8() == 0) return;
    if (D_0037C8F2 >= 0xC) return;
    if ((s8)D_0053C5C0[D_0037C8F2] == 0) return;
    idx = D_0053D1A4 - 1;
    if (idx < 0) idx = 0;
    if (D_0053D1A4 != 0) {
        C_00227690 *c = (C_00227690 *)((u8 *)D_0053C5F8 + (idx * 20 + D_0037C8F2 * 200));
        if (c->x4 != 1) return;
        if (*(u16 *)(D_0053D180[idx] + 0x24) != c->x6) return;
    }
    switch (arg0[0x21]) {
    case 0:
        for (i = 0; i < ((M_00227690 *)D_0053D988)->count; i++) {
            if (((M_00227690 *)D_0053D988)->list[i] == (*(C_00227690 *)((u8 *)D_0053C5F8 + (D_0037C8F2 * 200 + idx * 20))).x6) {
                max = maxtop_00227690();
                ((M_00227690 *)D_0053D988)->x28 = i - 1;
                if (((M_00227690 *)D_0053D988)->x28 < 0) ((M_00227690 *)D_0053D988)->x28 = 0;
                if (max < ((M_00227690 *)D_0053D988)->x28) ((M_00227690 *)D_0053D988)->x28 = max;
                ((M_00227690 *)D_0053D988)->x2A = (i - ((M_00227690 *)D_0053D988)->x28) % 4;
                return;
            }
        }
        break;
    case 1:
    case 2:
        break;
    case 0xA:
        for (i = 0; i < (getn_00227690())->count; i++) {
            if ((getn_00227690())->list[i] == (*(C_00227690 *)((u8 *)D_0053C5F8 + D_0053D1A4 * 20 + D_0037C8F2 * 200)).x6) {
                max = (getn_00227690())->count - (getn_00227690())->x1C * (getn_00227690())->x1E;
                if ((getn_00227690())->count < (getn_00227690())->x1C * (getn_00227690())->x1E) max = 0;
                (getn_00227690())->top[(getn_00227690())->x32] = (i / (getn_00227690())->x1E - 1) * (getn_00227690())->x1E;
                if ((getn_00227690())->top[(getn_00227690())->x32] < 0) (getn_00227690())->top[(getn_00227690())->x32] = 0;
                if (max < (getn_00227690())->top[(getn_00227690())->x32]) (getn_00227690())->top[(getn_00227690())->x32] = max;
                (getn_00227690())->sel[(getn_00227690())->x32] = (i - (getn_00227690())->top[(getn_00227690())->x32]) % ((getn_00227690())->x1C * (getn_00227690())->x1E);
                return;
            }
        }
        break;
    case 0x19:
        if ((s8)D_0053C5D0[D_0037C8F2] != 0) {
            C_00227690 *c;
            s32 a;
            G_00227690 *p;
            s32 mask;
            if (((G_00227690 *)D_0053D118)->x2C == 1) return;
            {
            s32 off = D_0053D1A4 * 20 + D_0037C8F2 * 200;
            c = (C_00227690 *)((u8 *)D_0053C5F8 + off);
            ((G_00227690 *)D_0053D118)->xC = c->xE;
            ((G_00227690 *)D_0053D118)->x28 = *(s32 *)((u8 *)D_0053C5F8 + off + 0x10);
            ((G_00227690 *)D_0053D118)->x2D = c->xC;
            ((G_00227690 *)D_0053D118)->x2F = c->xD;
            }
            switch (((G_00227690 *)D_0053D118)->xC) {
            case 0:
                if (((G_00227690 *)D_0053D118)->x2F == 1 && ((G_00227690 *)D_0053D118)->x30 == 1 && ((G_00227690 *)D_0053D118)->x52[((G_00227690 *)D_0053D118)->x2D] >= 2) {
                    ((G_00227690 *)D_0053D118)->x56[((G_00227690 *)D_0053D118)->x2D] = 0;
                    ((G_00227690 *)D_0053D118)->x28 = ((G_00227690 *)D_0053D118)->x5C[((G_00227690 *)D_0053D118)->x2D];
                    return;
                }
                p = (G_00227690 *)D_0053D118;
                a = p->x2D;
                p->x2F = 0;
                p->x28 &= p->x5C[a];
                mask = p->x28;
                if (mask != 0) {
                    for (i = 0; i < p->x52[a]; i++) {
                        if ((mask >> ((G_00227690 *)D_0053D118)->x32[((G_00227690 *)D_0053D118)->x2D][i]) & 1) goto found;
                    }
                    return;
                } else {
                    p->x56[a] = 0;
                    p->x28 = 1 << p->x32[p->x2D][0];
                }
                break;
            case 1:
                ((G_00227690 *)D_0053D118)->x28 = ((G_00227690 *)D_0053D118)->x5C[((G_00227690 *)D_0053D118)->x2D];
                break;
            case 2:
                ((G_00227690 *)D_0053D118)->x28 = (((G_00227690 *)D_0053D118)->x5C[0] | ((G_00227690 *)D_0053D118)->x5C[1]) & ~(1 << ((G_00227690 *)D_0053D118)->x10);
                break;
            found:
                ((G_00227690 *)D_0053D118)->x56[((G_00227690 *)D_0053D118)->x2D] = i;
                return;
            case 3:
                ((G_00227690 *)D_0053D118)->x28 = 1 << ((G_00227690 *)D_0053D118)->x10;
                break;
            }
        }
        break;
    }
}

typedef struct { s16 x0; s16 x2; s16 x4; u16 x6; u16 x8; s16 xA; u8 xC; u8 xD; u16 xE; s32 x10; } E_00227B98;
typedef struct { u8 pad0[0x10]; u16 *x10; s32 x14; u8 pad18[4]; s16 x1C; s16 x1E; u8 pad20[0x14]; s16 x34[2]; s16 x38[2]; } M_00227B98;

void btlwin_restore_item_cursor_00227B98(void) {
    s32 i;
    if (config_get_bit1_001CF4F8() != 0 && D_0037C8F2 < 12 && ((s8 *)D_0053C5C0)[D_0037C8F2] != 0) {
        if (((E_00227B98 *)((u8 *)D_0053C5F8 + (D_0037C8F2 * 200 + D_0053D1A4 * 20)))->x6 == ((M_00227B98 *)D_0053D9F8)->x10[((M_00227B98 *)D_0053D9F8)->x34[0] + ((M_00227B98 *)D_0053D9F8)->x38[0]]) {
            for (i = 0; i < ((M_00227B98 *)D_0053D9F8)->x14; i++) {
                if (((M_00227B98 *)D_0053D9F8)->x10[i] == ((E_00227B98 *)((u8 *)D_0053C5F8 + (D_0037C8F2 * 200 + D_0053D1A4 * 20)))->x8) {
                    s32 lim = ((M_00227B98 *)D_0053D9F8)->x1C * ((M_00227B98 *)D_0053D9F8)->x1E;
                    s32 rem;
                    if (((M_00227B98 *)D_0053D9F8)->x14 < lim) rem = 0;
                    else rem = ((M_00227B98 *)D_0053D9F8)->x14 - lim;
                    ((M_00227B98 *)D_0053D9F8)->x34[1] = (i / ((M_00227B98 *)D_0053D9F8)->x1E - 1) * ((M_00227B98 *)D_0053D9F8)->x1E;
                    if (((M_00227B98 *)D_0053D9F8)->x34[1] < 0) ((M_00227B98 *)D_0053D9F8)->x34[1] = 0;
                    if (rem < ((M_00227B98 *)D_0053D9F8)->x34[1]) ((M_00227B98 *)D_0053D9F8)->x34[1] = rem;
                    ((M_00227B98 *)D_0053D9F8)->x38[1] = (i - ((M_00227B98 *)D_0053D9F8)->x34[1]) % (((M_00227B98 *)D_0053D9F8)->x1C * ((M_00227B98 *)D_0053D9F8)->x1E);
                    break;
                }
            }
        }
    }
}

void btlwin_clear_menu_memory_flags_00227D00(void) {
    s32 i;
    for (i = 0;
    i < 0xC;
    i++) { D_0053C5C0[i] = 0;
    D_0053C5D0[i] = 0;
    };
}

void btlwin_clear_unit_menu_memory_00227D40(s32 arg0) {
    if (arg0 < 12) { D_0053C5C0[arg0] = 0;
    D_0053C5D0[arg0] = 0;
    };
}

void btlwin_clear_menu_memory_valid_00227D70(void) {
    s32 i;
    u8 *p;
    for (i = 0xB, p = D_0053C5D0 + i; i >= 0; i--, p--) *p = 0;
}

s16 *btlwin_get_command_list_00227DA8(s32 a, s32 b, s32 *out) {
    s32 n = 0;
    s16 *list = btl_get_command_list_001CF8B8(a, b, &n);
    if (b > 0 && (b < 0xE || b == 0x10)) {
        *out = n;
    } else {
        for (; n > 0; n--) {
            if (((u16 *)list)[n - 1] != 0xFF) break;
        }
        *out = n;
    }
    return list;
}

s32 btlwin_get_command_name_00227E58(s32 arg0) {
    s32 r = btlwin_get_command_string_measured_00227ED0(arg0, 0, 0, 0);
    return r;
}

s32 btlwin_get_command_description_00227E80(s32 arg0) {
    s32 r = btlwin_get_command_string_measured_00227ED0(arg0, 1, 0, 0);
    return r;
}

s32 btlwin_get_command_description_measured_00227EA8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = btlwin_get_command_string_measured_00227ED0(arg0, 1, arg1, arg2);
    return r;
}

s32 btlwin_get_command_string_measured_00227ED0(s32 a, s32 b, s32 c, s32 d) {
    s32 base;
    u16 *t = (u16 *)btl_get_data_by_id_001CE088(a, &base);
    s32 r = base + (b == 0 ? t[0] : t[2]);
    meswin_measure_string_0021B3D8(r, c, d);
    return r;
}

s32 btlwin_get_command_category_00227F38(s32 arg0) {
    s32 r = 0xFF;
    if (arg0 != 0xFF) r = *(u8 *)(btlwin_get_command_data_00228040(arg0) + 0xE);
    return r;
}

s32 btlwin_get_command_sublist_00227F60(s32 a, s32 b, s32 c) {
    u8 buf[0x90];
    u8 buf2[0x10];
    u8 *p;
    s32 t;
    s32 r;
    switch (b) { case 0xF0: p = buf;
    buf[0xD] = 0x20;
    buf[0xE] = 0;
    break;
    case 0xF2: buf[0xE] = 0x16;
    buf[0xD] = 0x20;
    p = buf;
    break;
    default: p = (u8 *)btl_get_data_by_id_001CE088(b, buf2);
    break;
    } t = p[0xD] & 0xF8;
    r = 0;
    if (t == 0x10 || t == 0x20 || t == 8) r = ((s32 (*)(s32, s32, s32))btlwin_get_command_list_00227DA8)(a, p[0xE], c);
    return r;
}

s32 btlwin_get_command_sublist_count_00228018(s32 arg0, s32 arg1) {
    s32 b[4];
    btlwin_get_submenu_info_00228128(arg0, arg1, 0, 0, b);
    return b[0];
}

s32 btlwin_get_command_data_00228040(s32 arg0) {
    u8 buf[16];
    s32 r = btl_get_data_by_id_001CE088(arg0, buf);
    return r;
}

typedef struct { u8 pad[0xD]; u8 xD; u8 xE; } E_00228060;

static inline s32 check_00228060(s32 a, E_00228060 *p) {
    s32 cnt;
    if (!((p->xD & 0xF8) == 0x10 || (p->xD & 0xF8) == 0x20 || (p->xD & 0xF8) == 8)) return 1;
    btlwin_get_command_list_00227DA8(a, p->xE, &cnt);
    return cnt > 0;
}

s32 btlwin_check_command_selectable_00228060(s32 a, s32 b) {
    if (b == 0xFF) return 0;
    if (btl_check_command_cost_001FBCA8(a, b, 0, 1) == -1) return 0;
    return check_00228060(a, (E_00228060 *)btlwin_get_command_data_00228040(b));
}

s32 btlwin_get_command_list_count_00228108(s32 arg0, s32 arg1) {
    s32 buf[4];
    btlwin_get_command_list_00227DA8(arg0, arg1, buf);
    return buf[0];
}

s32 btlwin_get_submenu_info_00228128(s32 a0, s32 a1, s32 a2, s32 a3, s32 *a4) {
    u8 buf[0x90];
    s32 tmp;
    s32 v;
    u8 *src;
    s32 t;
    s32 r;
    s32 c;
    src = buf;
    v = 0;
    switch (a1) {
    default:
        src = (u8 *)btl_get_data_by_id_001CE088(a1, &tmp);
        break;
    case 0xF0:
        buf[0xE] = 0;
        buf[0xD] = 0x20;
        break;
    case 0xF2:
        buf[0xE] = 0x16;
        buf[0xD] = 0x20;
        break;
    }
    if (a3) *(S88_00228128 *)a3 = *(S88_00228128 *)src;
    t = src[0xD] & 0xF8;
    if (t == 0x10 || t == 0x20 || t == 8) {
        r = ((s32 (*)(s32, s32, s32 *))btlwin_get_command_list_00227DA8)(a0, src[0xE], &v);
        if (v > 0) {
            c = src[0xE];
        } else {
            c = (t == 0x10) ? -4 : -3;
            r = 0;
        }
    } else {
        c = 0xFE;
        r = 0;
    }
    if (a2) *(s32 *)a2 = v;
    if (a4) *a4 = c;
    return r;
}

typedef struct { u32 x0:16; u32 x2:16; u32 x4:16; u32 pad6:16; u8 pad8[5]; u8 xD; u8 xE; u8 xF; } Ent_00228300;
typedef struct { s32 x0; s32 x4; s32 x8; s32 xC; s32 x10; s32 x14; s32 x18; } Info_00228300;

s32 btlwin_fill_command_entry_00228300(s32 a, s32 b, s32 *info) {
    u8 *base;
    s32 cnt;
    Ent_00228300 *e;
    s32 t;
    if (b == 0xFF) return 0;
    e = (Ent_00228300 *)btl_get_data_by_id_001CE088(b, &base);
    info[0] = b;
    info[1] = (s32)base + e->x0;
    info[2] = (s32)base + e->x4;
    info[3] = e->xF;
    info[6] = 0xFF;
    info[4] = 0;
    info[5] = 0;
    if (btl_check_command_cost_001FBCA8(a, b, 0, 1) == -1) {
        info[4] = 1;
        info[5] = 1;
        return 1;
    } else {
        t = e->xD & 0xF8;
        if (t == 8 || t == 0x20 || t == 0x10) {
            ((s32 (*)(s32, s32, s32 *))btlwin_get_command_list_00227DA8)(a, e->xE, &cnt);
            if (!cnt) {
                if (t == 0x20) {
                    info[4] = 2;
                    info[5] = 1;
                } else {
                    info[4] = 2;
                    info[5] = 2;
                }
            } else {
                info[6] = 0;
            }
        } else {
            info[5] = 0;
            info[6] = 1;
            info[4] = 0;
        }
    }
    return 1;
}

s32 btlwin_is_command_disabled_00228448(s32 arg0, s32 arg1) {
    s32 buf[8];
    btlwin_fill_command_entry_00228300(arg0, arg1, buf);
    return buf[4];
}

void btlwin_measure_sublist_00228468(s32 a0, s32 a1, s32 *a2, s32 *a3) {
    u8 buf[0x90];
    s32 cnt;
    s32 st;
    s32 x;
    s32 y;
    s32 mx;
    s32 my;
    s32 i;
    u16 *r;
    mx = 0;
    my = 0;
    r = ((u16 *(*)(s32, s32, s32 *, u8 *, s32 *))btlwin_get_submenu_info_00228128)(a0, a1, &cnt, buf, &st);
    if (st < 0) return;
    for (i = 0;
    i < cnt;
    i++) { if (r[i] != 0xFF) { btlwin_layout_command_entry_00228830(a0, r[i], 0, 0, 0, &x, &y);
    if (mx < x) mx = x;
    if (my < y) my = y;
    } } *a2 = mx;
    *a3 = my;
}

void btlwin_measure_command_entry_00228560(s32 a, s32 b, s32 c, s32 d, s32 e) {
    s32 x = e;
    btlwin_layout_command_entry_00228830(a, b, 1, c, d, 0, &x);
}

typedef union { s32 w; struct { u8 arg; u8 type; u8 pad[2]; } b; } Ent_00228598;

s32 btlwin_draw_command_entry_00228598(s32 x, s32 y, s32 a, s32 unused, s32 b, s32 pw) {
    s32 info[8];
    Ent_00228598 cmd[4];
    s32 xr;
    s32 yr;
    u32 color;
    u8 *e;
    s32 n;
    s32 flag;
    s32 i;
    s32 arg;
    if (b == 0xFF) return 0;
    xr = x + pw;
    btlwin_fill_command_entry_00228300(a, b, info);
    yr = y + 3;
    if (info[5] == 0) {
        color = 0x80808080;
        flag = 0;
    } else {
        color = 0x804B4B4B;
        flag = 1;
    }
    switch (info[3]) {
    case 1:
    case 2:
    case 3:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
        cmd[0].w = 0x100;
        cmd[1].w = 0x1000;
        cmd[2].w = 0x402;
        n = 3;
        break;
    case 4:
    case 5:
        cmd[0].w = 0x100;
        cmd[1].w = 0x1000;
        cmd[2].w = 0x202;
        n = 3;
        break;
    default:
        cmd[0].w = 0x100;
        cmd[1].w = 0x1000;
        n = 2;
        break;
    }
    e = (u8 *)btlwin_get_command_data_00228040(b);
    for (i = 0; i < n; i++) {
        arg = cmd[i].b.arg;
        switch (cmd[i].b.type) {
        case 1:
            draw_item_icon_colored_0020E8A8(b, x, y, 0x80, 0x80, 0x80, 0x80);
            x += 0x18;
            break;
        case 2:
            x += 0x10;
            draw_digits_right_rgba_00210060(save_get_item_quantity_001D36B0(b), xr, yr, color);
            x += arg * 0xB;
            break;
        case 4:
            if (e[0x26]) {
                x += 0x10;
                draw_digits_right_rgba_00210060(btl_get_command_cost_001FBE70(a, b), xr, yr, color);
                x += arg * 0xB;
            }
            break;
        case 5:
            draw_digits_right_rgba_00210060(btl_get_chr_hp_001CD9D8(a), xr, yr, color);
            x += arg * 0xB;
            break;
        case 6:
            draw_digits_right_rgba_00210060(btl_get_chr_mp_001CD9F8(a), xr, yr, color);
            x += arg * 0xB;
            break;
        case 16:
            draw_string_styled_0020AAA0(btlwin_get_command_name_00227E58(b), x, y, flag);
            break;
        }
    }
    return 1;
}

typedef union { s32 w; struct { u8 arg; u8 type; u8 pad[2]; } b; } CmdEnt;

s32 btlwin_layout_command_entry_00228830(s32 a, s32 b, s32 c, s32 x, s32 y, s32 *ph, s32 *pw) {
    s32 info[8];
    CmdEnt cmd[4];
    s32 xr = x + *pw;
    s32 yr = y + 3;
    u32 color;
    s32 n;
    s32 h;
    s32 flag;
    s32 w;
    s32 i;
    s32 arg;
    btlwin_fill_command_entry_00228300(a, b, info);
    if (info[5] == 2) {
        if (c == 0) {
            *ph = 0;
            *pw = 0;
        }
        return 0;
    }
    if (info[5] == 0) {
        color = 0x80808080;
        flag = 0;
    } else {
        color = 0x80404040;
        flag = 1;
    }
    h = btlwin_get_command_name_width_00228BB8(b);
    w = h;
    switch (info[3]) {
    case 1:
    case 2:
    case 3:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
        cmd[0].w = 0x100;
        cmd[1].w = 0x1000;
        cmd[2].w = 0x402;
        n = 3;
        break;
    case 4:
    case 5:
        cmd[0].w = 0x100;
        cmd[1].w = 0x1000;
        cmd[2].w = 0x202;
        n = 3;
        break;
    default:
        cmd[0].w = 0x100;
        cmd[1].w = 0x1000;
        n = 2;
        break;
    }
    if (c == 0) {
        for (i = 0; i < n; i++) {
            arg = cmd[i].b.arg;
            switch (cmd[i].b.type) {
            case 1:
                w += 0x18;
                break;
            case 2:
                w += arg * 0xC;
                w += 0x10;
                break;
            case 3:
                w += 0xC;
                break;
            case 4:
                w += arg * 0xB;
                w += 0x10;
                break;
            case 5:
                w += arg * 0xC;
                break;
            case 6:
                w += arg * 0xC;
                break;
            case 18:
                w += arg * 0xC;
                break;
            }
        }
        *ph = h;
        *pw = w;
    } else {
        for (i = 0; i < n; i++) {
            arg = cmd[i].b.arg;
            switch (cmd[i].b.type) {
            case 1:
                draw_icon_0020E770(0, x, y);
                x += 0x18;
                break;
            case 2:
                x += 0x10;
                draw_digits_right_rgba_00210060(save_get_item_quantity_001D36B0(b), xr, yr, color);
                x += arg * 0xB;
                break;
            case 4:
                x += 0x10;
                draw_digits_right_rgba_00210060(btl_get_command_cost_001FBE70(a, b), xr, yr, color);
                x += arg * 0xB;
                break;
            case 5:
                draw_digits_right_rgba_00210060(btl_get_chr_hp_001CD9D8(a), xr, yr, color);
                x += arg * 0xB;
                break;
            case 6:
                draw_digits_right_rgba_00210060(btl_get_chr_mp_001CD9F8(a), xr, yr, color);
                x += arg * 0xB;
                break;
            case 16:
                draw_string_styled_0020AAA0(btlwin_get_command_name_00227E58(b), x, y, flag);
                x += h;
                break;
            }
        }
    }
    return 1;
}

s32 btlwin_get_command_name_width_00228BB8(s32 a) {
    s32 b[4];
    meswin_measure_string_0021B3D8(btlwin_get_command_name_00227E58(a), (s32)b, 0);
    return b[0];
}

s32 btlwin_get_list_max_name_width_00228BE8(s32 a, s32 b) {
    s32 cnt;
    s32 max = 0;
    u16 *p;
    s32 i;
    s32 v;

    p = (u16 *)btlwin_get_command_list_00227DA8(a, b, &cnt);
    if (cnt == 0) return 0;
    for (i = 0; i < cnt; i++) {
        if (p[i] != 0xFF) {
            v = btlwin_get_command_name_width_00228BB8(p[i]);
            if (v > max) max = v;
        }
    }
    return max ? max : 0x80;
}

s32 btlwin_get_command_entry_width_00228C88(u32 mode, s32 arg) {
    s32 buf[4];
    s32 n;
    s32 r;
    u8 *x;
    s32 i;
    u8 *p;
    s32 cnt;
    
    switch (mode) {
    case 1: case 2: case 3: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13:
        buf[0] = 0x100;
        buf[1] = 0x1000;
        buf[2] = 0x402;
        n = 3;
        break;
    case 4: case 5:
        buf[0] = 0x100;
        buf[1] = 0x1000;
        buf[2] = 0x202;
        n = 3;
        break;
    case 0: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22:
    default:
        buf[0] = 0x100;
        buf[1] = 0x1000;
        n = 2;
        break;
    }
    r = btlwin_get_command_name_width_00228BB8(arg);
    x = (u8 *)btlwin_get_command_data_00228040(arg);
    for (i = 0; i < n; i++) {
        p = (u8 *)&buf[i];
        cnt = p[0];
        switch (p[1]) {
        case 1:
            r += 0x18;
            break;
        case 2:
            r += cnt * 12;
            r += 0x10;
            break;
        case 3:
            r += 0xC;
            break;
        case 4:
            if (x[0x26]) {
                r += cnt * 11;
                r += 0x10;
            }
            break;
        case 5: case 6: case 18:
            r += cnt * 12;
            break;
        case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17:
            break;
        }
    }
    return r;
}

s32 btlwin_get_list_max_entry_width_00228DD0(s32 a, s32 b) {
    s32 cnt;
    u16 *p;
    s32 max;
    s32 i;

    max = 0;
    p = (u16 *)btlwin_get_command_list_00227DA8(a, b, &cnt);
    if (cnt == 0) {
        return 0;
    }
    for (i = 0; i < cnt; i++) {
        if (p[i] != 0xFF) {
            s32 w = btlwin_get_command_entry_width_00228C88(b, p[i]);
            if (max < w) {
                max = w;
            }
        }
    }
    return max ? max : 0x80;
}

typedef struct E_00228E78 { u16 id; u8 flag; u8 pad; s32 val; } E_00228E78;
typedef struct S_00228E78 { u8 x0; u8 x1; u8 x2; u8 x3; s32 x4; s32 x8; u16 xC; u16 xE; E_00228E78 e[8]; } S_00228E78;
typedef struct M_00228E78 { u8 pad0[0x10]; u16 *x10; u8 pad14[0x1C]; s16 x30; s16 x32; s16 x34[2]; s16 x38[2]; } M_00228E78;

s32 btl_store_request_1f2848_001F2848(u8 *);
extern u8 D_0053D147;

void btlwin_pack_menu_selection_00228E78(s32 mode) {
    S_00228E78 *s = (S_00228E78 *)D_0053CFF0;
    s32 i;
    s32 n;
    s32 idx;
    memset_lib((s32)s, 0, 0x50);
    for (i = 7; i >= 0; i--) s->e[i].id = 0xFF;
    n = 0;
    for (i = 0; i <= D_0053D1A4; i++) {
        u8 *p = D_0053D180[i];
        if (p[0x20] && p[0x21] != 1 && p[0x21] != 0x14 && p[0x21] != 0x19) n++;
    }
    ((S_00228E78 *)D_0053CFF0)->x0 = D_0053D108;
    if (D_0053D108 != 0xFF) ((S_00228E78 *)D_0053CFF0)->x1 = n;
    else ((S_00228E78 *)D_0053CFF0)->x1 = 0;
    idx = -1;
    for (i = 0; i <= D_0053D1A4; i++) {
        if (D_0053D180[i][0x20]) {
            switch (D_0053D180[i][0x21]) {
            case 0:
                idx++;
                ((S_00228E78 *)D_0053CFF0)->e[idx].id = *(u16 *)(D_0053D180[i] + 0x24);
                break;
            case 1:
                if (i == 0) idx++;
                ((S_00228E78 *)D_0053CFF0)->e[idx].id = *(u16 *)(D_0053D180[i] + 0x24);
                break;
            case 0xA:
                idx++;
                ((S_00228E78 *)D_0053CFF0)->e[idx].id = *(u16 *)(D_0053D180[i] + 0x24);
                if (mode == 0) {
                    M_00228E78 *m = (M_00228E78 *)D_0053D9F8;
                    s32 k = m->x30;
                    if (k == 2) {
                        ((S_00228E78 *)D_0053CFF0)->x2 = k;
                        ((S_00228E78 *)D_0053CFF0)->xC = m->x10[m->x34[0] + m->x38[0]];
                        ((S_00228E78 *)D_0053CFF0)->xE = m->x10[m->x34[1] + m->x38[1]];
                    }
                }
                break;
            case 0x14:
                ((S_00228E78 *)D_0053CFF0)->x4 = *(s32 *)(D_0053D180[i] + 0x2C);
                break;
            case 0x19:
                ((S_00228E78 *)D_0053CFF0)->e[idx].val = *(s32 *)(D_0053D180[i] + 0x28);
                ((S_00228E78 *)D_0053CFF0)->e[idx].flag = D_0053D147;
                break;
            }
        }
    }
    if (mode == 1) btl_store_request_1f2848_001F2848(D_0053CFF0);
}

void btlwin_init_status_row_00229130(P_00229130 *p, s32 id, s32 keep) {
    s32 i;
    p->x0 = id;
    p->x4[0] = btl_get_chr_hp_001CD9D8(id);
    p->x4[1] = btl_get_chr_max_hp_001CDA58(id);
    p->x30[0] = btl_get_chr_mp_001CD9F8(id);
    p->x30[1] = btl_get_chr_max_mp_001CDA78(id);
    if (!keep) { for (i = 0; i < 2; i++) { p->xC[i] = p->x4[i];
    p->x14[i] = p->x4[i];
    p->x1C[i] = 0;
    p->x24[i] = 0;
    p->x38[i] = p->x30[i];
    p->x40[i] = p->x30[i];
    p->x48[i] = 0;
    p->x50[i] = 0;
    } } p->x5E = 0;
    for (i = 0; i < 31; i++) { p->x60[i] = 0;
    p->xA0[i] = 0;
    } for (i = 0; i < 0x1F; i++) { if (btlwin_get_status_value_00221928(id, i)) { p->x60[i] = btlwin_get_status_value_00221928(id, i);
    p->xA0[i] = btlwin_get_status_name_00221990(i);
    p->x5E++;
    } };
}

void btlwin_init_status_rows_002292E0(void) {
    s32 i;

    memset_lib((s32)D_0053E6E8, 0, 0x354);
    for (i = 0; i < 3; i++) {
        D_0053E6E8[i].x0 = 0xFF;
    }
    D_0053E6E0 = D_0053CF58;
    for (i = 0; i < D_0053E6E0; i++) {
        btlwin_init_status_row_00229130(&D_0053E6E8[i], ((s32 *)D_0053CFE4)[i], 0);
    }
}

typedef struct S3_002293B8 { P_00229130 e[3]; } S3_002293B8;

void btlwin_sync_status_rows_002293B8(void) {
    P_00229130 buf[3];
    s32 i;
    s32 j;
    s32 f;
    s32 found;

    f = 0;
    if (D_0053E6E0 != D_0053CF58) {
        f = 1;
    } else {
        for (i = 0; i < D_0053E6E0; i++) {
            if (D_0053E6E8[i].x0 != ((s32 *)D_0053CFE4)[i]) {
                f = 1;
                break;
            }
        }
    }
    if (f == 1) {
        memset_lib((s32)buf, 0, sizeof(buf));
        for (i = 0; i < 3; i++) {
            buf[i].x0 = 0xFF;
        }
        D_0053E6E0 = D_0053CF58;
        for (i = 0; i < D_0053E6E0; i++) {
            found = 0;
            for (j = 0; j < 3; j++) {
                if (((s32 *)D_0053CFE4)[i] == D_0053E6E8[j].x0) {
                    buf[i] = D_0053E6E8[j];
                    found = 1;
                    break;
                }
            }
            if (!found) {
                btlwin_init_status_row_00229130(&buf[i], ((s32 *)D_0053CFE4)[i], 0);
            }
        }
        *(S3_002293B8 *)D_0053E6E8 = *(S3_002293B8 *)buf;
    }
    for (i = 0; i < D_0053E6E0; i++) {
        if (D_0053E6E8[i].x0 != 0xFF) {
            btlwin_init_status_row_00229130(&D_0053E6E8[i], D_0053E6E8[i].x0, 1);
        }
    }
}

// linked-word diff 0; try_c flags only symbol+offset relocs (TRYC_INC=inc: P_00229130.x2 u8)

void btlwin_sync_status_rows_002293B8(void);

void btlwin_update_status_rows_00229780(void) {
    s32 i;
    s32 k;
    s32 d;
    s32 n;
    u8 *p;
    btlwin_sync_status_rows_002293B8();
    if (D_0053D1A4 > 0 && (u32)D_0053D108 < 0x16) {
        p = D_0053D180[D_0053D1A4 - 1];
        if (*(u16 *)(p + 0x24) == 0xFF) goto ff;
        {
            u16 x = *(u16 *)((u8 *)btlwin_get_command_data_00228040(*(u16 *)(p + 0x24)) + 0x20);
            if (x & 1) {
                btlwin_set_status_mode_0022A560((x >> 1) & 3);
                goto done;
            }
        }
    }
    btlwin_set_status_mode_0022A560(3);
    goto done;
ff:
    btlwin_set_status_mode_0022A560(3);
done:
    for (i = 0; i < D_0053E6E0; i++) {
        for (k = 0; k < 2; k++) {
            if (D_0053E6E8[i].x4[k] != D_0053E6E8[i].xC[k]) {
                d = D_0053E6E8[i].x4[k] - D_0053E6E8[i].x14[k];
                if (d == 0) {
                    D_0053E6E8[i].x24[k] = 0;
                } else {
                    n = d < 0 ? -d : d;
                    if (n < 10) {
                        D_0053E6E8[i].x24[k] = n;
                    } else {
                        D_0053E6E8[i].x24[k] = 10;
                    }
                    D_0053E6E8[i].x1C[k] = d / D_0053E6E8[i].x24[k];
                }
                D_0053E6E8[i].xC[k] = D_0053E6E8[i].x4[k];
            }
            if (D_0053E6E8[i].x24[k] > 0) {
                D_0053E6E8[i].x14[k] += D_0053E6E8[i].x1C[k];
                D_0053E6E8[i].x24[k]--;
            } else {
                D_0053E6E8[i].x14[k] = D_0053E6E8[i].x4[k];
                D_0053E6E8[i].x1C[k] = 0;
                D_0053E6E8[i].x24[k] = 0;
            }
            D_0053E6E8[i].x2 = btlwin_get_hp_status_color_code_00222588(D_0053E6E8[i].x14[0], D_0053E6E8[i].x4[1]);
            D_0053E6E8[i].x2C = ((s32 (*)(s32, s32))btlwin_get_hp_status_color_00222538)(D_0053E6E8[i].x14[0], D_0053E6E8[i].x4[1]);
            if (D_0053E6E8[i].x30[k] != D_0053E6E8[i].x38[k]) {
                d = D_0053E6E8[i].x30[k] - D_0053E6E8[i].x40[k];
                if (d == 0) {
                    D_0053E6E8[i].x50[k] = 0;
                } else {
                    n = d < 0 ? -d : d;
                    if (n < 10) {
                        D_0053E6E8[i].x50[k] = n;
                    } else {
                        D_0053E6E8[i].x50[k] = 10;
                    }
                    D_0053E6E8[i].x48[k] = d / D_0053E6E8[i].x50[k];
                }
                D_0053E6E8[i].x38[k] = D_0053E6E8[i].x30[k];
            }
            if (D_0053E6E8[i].x50[k] > 0) {
                D_0053E6E8[i].x40[k] += D_0053E6E8[i].x48[k];
                D_0053E6E8[i].x50[k]--;
            } else {
                D_0053E6E8[i].x40[k] = D_0053E6E8[i].x30[k];
                D_0053E6E8[i].x48[k] = 0;
                D_0053E6E8[i].x50[k] = 0;
            }
            D_0053E6E8[i].x58 = ((s32 (*)(s32, s32))btlwin_get_hp_status_color_00222538)(D_0053E6E8[i].x40[0], D_0053E6E8[i].x30[1]);
        }
    }
}

void btlwin_draw_status_rows_00229B78(void) {
    char buf[32];
    s32 tw;
    s32 th;
    s32 w;
    s32 n;
    s32 i;
    s32 y;
    s32 mask;
    s32 cnt;
    
    draw_set_scissor_rect_0020D468(0, 0, 0x1FF, 0x19F);
    w = 0;
    n = 0;
    for (i = 0; i < D_0053E6E0; i++) {
        if (D_0053E6E8[i].x0 != 0xFF) {
            meswin_measure_string_0021B3D8(btlwin_get_unit_name_002224C8(D_0053E6E8[i].x0), (s32)&tw, (s32)&th);
            if (n < D_0053E6E8[i].x5E) n = D_0053E6E8[i].x5E;
            if (n >= 0x10) n = 0x10;
            if (w < tw) w = tw;
        }
    }
    mask = btlwin_get_menu_target_mask_00223530();
    cnt = 0;
    for (i = 0; i < 32; i++) {
        cnt += (mask >> i) & 1;
    }
    y = 0x12C;
    switch (D_0053E6E1) {
    case 3:
        if (btlwin_get_menu_target_mask_00223530()) {
            draw_window_background_corners_00206BA8(0x124 - w, 0x14B, 0x1F8, D_0053E6E0 * 0x18 + 0x151, 5);
        }
        for (i = 0; i < D_0053E6E0; i++) {
            P_00229130 *e = &D_0053E6E8[i];
            if (e->x0 != 0xFF) {
                ((s32 (*)(s32, s32, s32, s32, s32))draw_title_stripe_0020C020)(0x124 - w, i * 0x18 + 0x14F, w + 0xD0, 0x16, 0);
                if (D_0037C8F2 == e->x0) {
                    btlwin_draw_anim_slot_at_0022C350(0, 0x136, i * 0x18 + 0x153);
                }
                draw_string_styled_0020AAA0(btlwin_get_unit_name_002224C8(e->x0), 0x12C - w, i * 0x18 + 0x14F, *(u8 *)&e->x2);
                if (!countdown_get_entry_state_00230A68(e->x0)) {
                    btlwin_draw_time_gauge_0022A580(i, 0x14E, i * 0x18 + 0x15D);
                    ((s32 (*)(s32, s32, s32, s32))draw_common_label_00215038)(0x136, i * 0x18 + 0x153, 7, 0);
                    draw_digits_width_rgba_00210198(D_0053E6E8[i].x14[0], 6, 0x156, i * 0x18 + 0x153, D_0053E6E8[i].x2C);
                    ((s32 (*)(s32, s32, s32, s32))draw_common_label_00215038)(0x1A1, i * 0x18 + 0x153, 8, 0);
                    draw_digits_width_rgba_00210198(D_0053E6E8[i].x40[0], 4, 0x1C1, i * 0x18 + 0x153, D_0053E6E8[i].x58);
                } else {
                    draw_common_anim_00214D80(0x136, i * 0x18 + 0x153, 0xF, meswin_get_frame_counter_00217570());
                    draw_alt_anim_tex3580_00214E98(0x15C, i * 0x18 + 0x150, 0x32, 0);
                    countdown_draw_gauge_002303E0(e->x0, 0x15A, i * 0x18 + 0x15B);
                    countdown_draw_time_00230500(e->x0, 0x1B3, i * 0x18 + 0x152);
                }
            }
        }
        break;
    case 0:
        if (btlwin_get_menu_target_mask_00223530()) {
            draw_window_background_corners_00206BA8(0x124 - w, 0x14B, 0x1F8, D_0053E6E0 * 0x18 + 0x151, 5);
        }
        for (i = 0; i < D_0053E6E0; i++) {
            P_00229130 *e = &D_0053E6E8[i];
            if (e->x0 != 0xFF) {
                ((s32 (*)(s32, s32, s32, s32, s32))draw_title_stripe_0020C020)(0x124 - w, i * 0x18 + 0x14F, w + 0xD0, 0x16, 0);
                if (D_0037C8F2 == e->x0) {
                    btlwin_draw_anim_slot_at_0022C350(0, 0x136, i * 0x18 + 0x153);
                }
                draw_string_styled_0020AAA0(btlwin_get_unit_name_002224C8(e->x0), 0x12C - w, i * 0x18 + 0x14F, *(u8 *)&e->x2);
                btlwin_draw_time_gauge_0022A580(i, 0x14E, i * 0x18 + 0x15D);
                ((s32 (*)(s32, s32, s32, s32))draw_common_label_00215038)(0x136, i * 0x18 + 0x153, 7, 0);
                sprintf((u8 *)buf, (s32)D_00484518, D_0053E6E8[i].x14[0], D_0053E6E8[i].x14[1]);
                draw_digit_chars_rgba_00210330((s32)buf, 0x156, i * 0x18 + 0x153, D_0053E6E8[i].x2C);
            }
        }
        break;
    case 1:
        if (btlwin_get_menu_target_mask_00223530()) {
            draw_window_background_corners_00206BA8(0x124 - w, 0x14B, 0x1F8, D_0053E6E0 * 0x18 + 0x151, 5);
        }
        for (i = 0; i < D_0053E6E0; i++) {
            P_00229130 *e = &D_0053E6E8[i];
            if (e->x0 != 0xFF) {
                ((s32 (*)(s32, s32, s32, s32, s32))draw_title_stripe_0020C020)(0x124 - w, i * 0x18 + 0x14F, w + 0xD0, 0x16, 0);
                if (D_0037C8F2 == e->x0) {
                    btlwin_draw_anim_slot_at_0022C350(0, 0x136, i * 0x18 + 0x153);
                }
                draw_string_styled_0020AAA0(btlwin_get_unit_name_002224C8(e->x0), 0x12C - w, i * 0x18 + 0x14F, *(u8 *)&e->x2);
                btlwin_draw_time_gauge_0022A580(i, 0x14E, i * 0x18 + 0x15D);
                ((s32 (*)(s32, s32, s32, s32))draw_common_label_00215038)(0x136, i * 0x18 + 0x153, 8, 0);
                sprintf((u8 *)buf, (s32)D_00484518, D_0053E6E8[i].x40[0], D_0053E6E8[i].x40[1]);
                draw_digit_chars_rgba_00210330((s32)buf, 0x156, i * 0x18 + 0x153, D_0053E6E8[i].x58);
            }
        }
        break;
    case 2: {
        s32 x;
        if (n * 0x14 + 0x13E >= 0x1F8) {
            y = 0x1E6 - n * 0x14;
        }
        x = y - w;
        draw_window_background_corners_00206BA8(x - 8, 0x14B, 0x1F8, D_0053E6E0 * 0x18 + 0x151, 5);
        for (i = 0; i < D_0053E6E0; i++) {
            P_00229130 *e = &D_0053E6E8[i];
            if (e->x0 != 0xFF) {
                s32 px;
                s32 j;
                s32 k;
                ((s32 (*)(s32, s32, s32, s32, s32))draw_title_stripe_0020C020)(y - w - 8, i * 0x18 + 0x14F, 0x200 - x, 0x16, 0);
                if (D_0037C8F2 == e->x0) {
                    btlwin_draw_anim_slot_at_0022C350(0, y + 0xA, i * 0x18 + 0x153);
                }
                px = y + 0xA;
                draw_string_styled_0020AAA0(btlwin_get_unit_name_002224C8(e->x0), y - w, i * 0x18 + 0x14F, *(u8 *)&e->x2);
                k = 0;
                for (j = 0; j < 31 && k < 16; j++) {
                    if (D_0053E6E8[i].x60[j] != 0) {
                        if ((u32)(j - 0x14) < 7) {
                            if (D_0053E6E8[i].x60[j] > 0) {
                                draw_icon_plus1e_0020E9E8(j, px, i * 0x18 + 0x14F);
                            } else {
                                draw_icon_plus1e_0020E9E8(j + 0xB, px, i * 0x18 + 0x14F);
                            }
                            draw_small_marker_00210E38(px + 0xA, i * 0x18 + 0x157, abs(D_0053E6E8[i].x60[j]));
                        } else {
                            draw_icon_plus1e_0020E9E8(j, px, i * 0x18 + 0x14F);
                        }
                        px += 0x14;
                        k++;
                    }
                }
            }
        }
        break;
    }
    }
    for (i = 0; i < D_0053E6E0; i++) {
        if (D_0053E6E8[i].x0 != 0xFF) {
            if ((mask >> D_0053E6E8[i].x0) & 1) {
                draw_reset_scissor_0020D3A0();
                if (cnt >= 2) {
                    if (meswin_get_frame_counter_00217570() & 1) {
                        draw_common_anim_colored_00214DA0(y - w, i * 0x18 + 0x14F, 0x2E, meswin_get_frame_counter_00217570(), 0x40);
                    }
                } else {
                    draw_common_anim_00214D80(y - w, i * 0x18 + 0x14F, 0x2E, meswin_get_frame_counter_00217570());
                }
            }
        }
    }
}

s32 btlwin_get_displayed_hp_0022A480(s32 id) {
    s32 r = 0;
    s32 i;
    for (i = 0; i < D_0053E6E0; i++) {
        if (D_0053E6E8[i].x0 == id) {
            r = D_0053E6E8[i].x14[0];
            break;
        }
    }
    return r;
}

s32 btlwin_get_displayed_mp_0022A4F0(s32 id) {
    s32 r = 0;
    s32 i;
    for (i = 0; i < D_0053E6E0; i++) {
        if (D_0053E6E8[i].x0 == id) {
            r = D_0053E6E8[i].x40[0];
            break;
        }
    }
    return r;
}

void btlwin_set_status_mode_0022A560(s32 arg0) {
    D_0053E6E1 = arg0;
}

s32 btlwin_get_status_mode_0022A570(void) {
    return D_0053E6E1;
}

void btlwin_draw_time_gauge_0022A580(s32 idx, s32 x, s32 y) {
    s32 max[2];
    s32 hp;
    s32 mp;
    s32 flags;
    s32 i;
    s32 cur;
    s32 diff;
    hp = ((s32 (*)(s32, s32 *))btl_get_chr_wait_gauge_001F7390)(D_0053E6E8[idx].x0, &max[0]);
    mp = ((s32 (*)(s32, s32 *))btl_get_chr_action_gauge_001F73D8)(D_0053E6E8[idx].x0, &max[1]);
    if (max[0] == 0 && max[1] == 0) return;
    if (max[0] > 24000) {
        if (hp > 24000) return;
        max[0] = 24000;
    }
    if (max[1] > 24000) {
        if (mp > 24000) return;
        max[1] = 24000;
    }
    if (max[1] > 0) {
        diff = (max[1] - mp) / 150;
        cur = max[1] / 150;
        flags = 1;
    } else {
        flags = hp <= 0 ? 0 : 5;
        for (i = 0; i < 31; i++) {
            if (D_0053E6E8[idx].x60[i] > 0) {
                if (i == 17) { flags = hp > 0 ? 6 : 2; break; }
                if (i == 18) { flags = hp > 0 ? 7 : 3; break; }
                if (i == 19) { flags = 4; break; }
            }
        }
        diff = (max[0] - hp) / 150;
        cur = max[0] / 150;
    }
    for (i = 0; i < D_0053D10C; i++) {
        if (D_0053E6E8[idx].x0 == D_0053D048[i * 4]) {
            flags |= 0x100;
            break;
        }
    }
    draw_message_window_frame_0020F990(x, y, diff, cur, flags);
}

void btlwin_reset_status_icon_table_0022A7D8(void) {
    memset_lib((s32)D_0053DAA0, 0, 0xC40);
}

void btlwin_collect_status_icons_0022A7F0(void) {
    s32 i;
    s32 j;
    for (i = 0; i < ((G_0022A7F0 *)&D_0053CF58)->n; i++) { if (D_0053CFE8[i] == 0xFF) continue;
    ((E_0022A7F0 *)D_0053DAA0)[i].x0 = 1;
    ((E_0022A7F0 *)D_0053DAA0)[i].x2 = *(u16 *)&D_0053CFE8[i];
    ((E_0022A7F0 *)D_0053DAA0)[i].x6 = 0;
    for (j = 0; j < 31; j++) { ((E_0022A7F0 *)D_0053DAA0)[i].a[j] = 0;
    ((E_0022A7F0 *)D_0053DAA0)[i].b[j] = 0;
    } for (j = 0; j < 0x1F; j++) { if (btlwin_get_status_value_00221928(((E_0022A7F0 *)D_0053DAA0)[i].x2, j)) { ((E_0022A7F0 *)D_0053DAA0)[i].a[j] = btlwin_get_status_value_00221928(((E_0022A7F0 *)D_0053DAA0)[i].x2, j);
    ((E_0022A7F0 *)D_0053DAA0)[i].b[j] = btlwin_get_status_name_00221990(j);
    ((E_0022A7F0 *)D_0053DAA0)[i].x6++;
    } } };
}

s32 btlwin_get_max_status_icon_count_0022A970(void) {
    s32 m = 0;
    u8 *e = D_0053DAA0;
    do { if (*(s16 *)e == 1) { s32 v = *(s16 *)(e + 6);
    if (m < v) m = v;
    } e += 0xC4;
    } while ((s32)e < (s32)(D_0053DAA0 + 0xC40));
    return m;
}

void btlwin_reset_button_anim_0022A9B8(void) {
    memset_lib((s32)D_0053EA40, 0, 4);
    D_0053EA44 = 0;
}

void btlwin_tick_button_anim_0022A9E8(void) {
    D_0053EA44++;
}

void btlwin_set_button_anim_time_0022AA00(s32 arg0) {
    D_0053EA44 = arg0;
}

s32 btlwin_get_button_anim_time_0022AA10(void) {
    return D_0053EA44;
}

void btlwin_draw_direction_arrows_0022AA20(s32 a, s32 b) {
    draw_common_anim_00214D80(a, b, (s8)D_0053EA40[0] + 0x3C, D_0053EA44);
    draw_common_anim_00214D80(a, b, (s8)D_0053EA40[1] + 0x3E, D_0053EA44);
    draw_common_anim_00214D80(a, b, (s8)D_0053EA40[2] + 0x40, D_0053EA44);
    draw_common_anim_00214D80(a, b, (s8)D_0053EA40[3] + 0x42, D_0053EA44);
}

void btlwin_set_direction_arrows_0022AAC0(s32 a, s32 b, s32 c, s32 d) {
    if (a != -1) D_0053EA40[0] = a;
    if (b != -1) D_0053EA40[2] = b;
    if (c != -1) D_0053EA40[3] = c;
    if (d != -1) D_0053EA40[1] = d;
}

void btlwin_reset_help_banner_0022AB00(void) {
    s32 *p = D_0053EA48;
    p[0] = 0;
    p[3] = 0;
    p[1] = 0;
    *(s16 *)((u8 *)p + 8) = 0xFF;
    *(s16 *)((u8 *)p + 0xA) = 0xFF;
}

typedef struct {
    s32 on;
    s32 state;
    u16 cur;
    u16 next;
    void *data;
    u8 win[4];
} Win22AB28;

void btlwin_update_help_banner_0022AB28(void) {
    s32 size[4];
    Win22AB28 *w;
    Win22AB28 *p;
    s32 *st;
    s32 state;

    if (((Win22AB28 *)D_0053EA48)->on == 0) return;
    p = (Win22AB28 *)D_0053EA48;
    state = p->state;
    st = &p->state;
top:
    switch (state) {
    case 0:
        *st = 1;
        state = 1;
        goto top;
    case 1:
        w = (Win22AB28 *)D_0053EA48;
        if (w->cur == 0xFF) {
            w->cur = w->next;
            w->data = (void *)btlwin_get_command_banner_kind_0022ADF8(w->cur);
        }
        meswin_measure_string_0021B3D8(btlwin_get_command_name_00227E58(w->cur), (s32)size, 0);
        if (size[0] < 0x78) size[0] = 0x78;
        ((s32 (*)(u8 *, s32, s32, s32, s32, s32))tween_start_00235410)(w->win, -size[0], 0, 0, 4, 2);
        *st = 2;
        state = 2;
        goto top;
    case 2:
        if (tween_update_00235440(D_0053EA58)) return;
        *st = 3;
        return;
    case 3:
        if (((Win22AB28 *)D_0053EA48)->cur == ((Win22AB28 *)D_0053EA48)->next) return;
        *st = 4;
        state = 4;
        goto top;
    case 4:
        ((s32 (*)(s8 *))tween_reverse_00235600)((s8 *)D_0053EA58);
        *st = 5;
        state = 5;
        goto top;
    case 5:
        if (tween_update_00235440(D_0053EA58)) return;
        *st = 6;
        return;
    case 6:
        w = (Win22AB28 *)D_0053EA48;
        if (w->next != 0xFF) {
            w->cur = w->next;
            w->data = (void *)btlwin_get_command_banner_kind_0022ADF8(w->cur);
            *st = 1;
        } else {
            *st = 7;
        }
        return;
    case 7:
        btlwin_reset_help_banner_0022AB00();
        return;
    default:
        return;
    }
}

void btlwin_draw_help_banner_0022ACE0(void) {
    s32 v;
    s32 t;
    s32 *p = D_0053EA48;
    if (p[0] != 0) { switch (p[3]) { case 0: layout_get_point_0021F808(0xBB9, 0, &v);
    break;
    case 1: v = 0x15E;
    break;
    case 2: v = 0x10E;
    break;
    default: layout_get_point_0021F808(0xBBA, 0, &v);
    v = 0x14A;
    if (D_0053CF5C >= 4) v = 0x14A - (D_0053CF5C - 3) * 0x17;
    break;
    } v -= 0x1A;
    draw_alt_anim_frame_00214E38(tween_get_value_002355A8(D_0053EA58), v, 6, 0);
    t = btlwin_get_command_name_00227E58(*(u16 *)(D_0053EA58 - 8));
    draw_string_0020AA60(t, tween_get_value_002355A8(D_0053EA58) + 10, v);
    };
}

s32 btlwin_get_command_banner_kind_0022ADF8(s32 a) {
    u8 *p = (u8 *)btlwin_get_command_data_00228040(a);
    s32 m = p[0xD] & 0xF8;
    if ((u32)(a - 0x30E7) < 4) return 2;
    if (m == 0x10 || m == 0x20 || m == 8) return 0;
    return 5;
}

void btlwin_show_help_banner_0022AE58(s32 a) {
    u8 *v = (u8 *)btlwin_get_command_data_00228040(a);
    if ((*(u32 *)(v + 0x14) >> 20) & 1) a = 0x3058;
    if (a == 0xFF && !D_0053EA48[0]) return;
    D_0053EA48[0] = 1;
    *(s16 *)((u8 *)D_0053EA48 + 0xA) = a;
}

void btlwin_set_notice_param_type_0022AEC0(void *arg0, s32 b, s32 c) {
    meswin_set_param_type_b_0021BBC0((s32)((u8 *)arg0 + 8), b, c);
}

void btlwin_set_notice_param_value_0022AEC8(void *arg0, s32 b, s32 c) {
    meswin_set_param_value_b_0021BBF0((s32)((u8 *)arg0 + 8), b, c);
}

void btlwin_reset_notices_0022AED0(void) {
    memset_lib((s32)D_0053EA68, 0, 0x80);
}

void btlwin_tick_notices_0022AEE8(void) {
    s32 i;
    u8 *p = D_0053EA68;
    for (i = 7;
    i >= 0;
    i--) { if (*(s8 *)p) { if (*(s16 *)(p + 0xC) <= 0) *p = 0;
    *(s16 *)(p + 0xC) -= 1;
    } p += 0x10;
    };
}

typedef struct { s8 used; s8 type; s16 idx; s32 text; s32 pad[2]; } E_0022AF30;

void btlwin_draw_notices_0022AF30(void) {
    s32 a[31];
    s32 b[31];
    s32 w;
    s32 h;
    s32 x;
    s32 y;
    s32 i;
    E_0022AF30 *p;

    memset_lib((s32)a, 0, 0x7C);
    memset_lib((s32)b, 0, 0x7C);
    p = (E_0022AF30 *)D_0053EA68;
    for (i = 7; i >= 0; i--) {
        if (p->used) {
            a[p->idx]++;
            b[p->idx]++;
        }
        p++;
    }
    draw_begin_packet_002065B8();
    draw_reset_scissor_0020D3A0();
    for (i = 0; i < 8; i++) {
        if (((E_0022AF30 *)D_0053EA68)[i].used) {
            s32 id = i + 8;
            s32 bw;
            s32 bh;

            meswin_measure_string_in_window_0021B450(id, ((E_0022AF30 *)D_0053EA68)[i].text, (s32)&w, (s32)&h);
            bw = w;
            bh = h;
            if (bw < 0x3C) bw = 0x3C;
            bh += 6;
            bw += 0x10;
            switch (((E_0022AF30 *)D_0053EA68)[i].type) {
            case 0:
                btl_chr_get_pair_155c_001C8CA0(((E_0022AF30 *)D_0053EA68)[i].idx, &x, &y);
                if (y - bh * a[((E_0022AF30 *)D_0053EA68)[i].idx] < 0x28) y = bh * a[((E_0022AF30 *)D_0053EA68)[i].idx] + 0x28;
                x -= bw / 2;
                y -= bh * b[((E_0022AF30 *)D_0053EA68)[i].idx];
                b[((E_0022AF30 *)D_0053EA68)[i].idx]--;
                break;
            case 1:
                x = 0x100 - bw / 2;
                y = 0x3C - bh / 2;
                break;
            }
            draw_window_background_00206BF8(x, y, bw, bh, 0);
            draw_alt_anim_frame_00214E38(x, y, 5, 0);
            draw_string_id_styled_0020ABE8(id, ((E_0022AF30 *)D_0053EA68)[i].text, x + (bw - w) / 2, y + 3, 0);
        }
    }
    draw_end_and_send_packet_002065E8();
}

typedef struct { u8 unk0; u8 unk1; s16 unk2; s32 unk4; u8 pad[4]; s16 unkC; u8 pad2[2]; } E22B180;
extern E22B180 D_0053EA68_22B180[] __asm__("D_0053EA68");
void btlwin_set_notice_0022B180(s32 a, s32 b, s32 c, s32 d, s32 e) {
    D_0053EA68_22B180[a].unk0 = 1;
    D_0053EA68_22B180[a].unk1 = b;
    D_0053EA68_22B180[a].unk4 = d;
    D_0053EA68_22B180[a].unk2 = c;
    D_0053EA68_22B180[a].unkC = e;
}

s32 btlwin_alloc_notice_slot_0022B1B0(void) {
    s32 m = 60000;
    s32 r = 0;
    s32 i;
    u8 *p = D_0053EA68;
    for (i = 0; i < 8; i++) { if (!*(s8 *)p) return i;
    if (*(s16 *)(p + 0xC) < m) { m = *(s16 *)(p + 0xC);
    r = i;
    } p += 0x10;
    } return r;
}

s32 btlwin_notify_command_name_0022B208(s32 a, s32 b, s32 c) {
    u8 buf[0x10];
    u8 *q;
    ((void (*)(s32, s32, s32))btlwin_alloc_notice_slot_0022B1B0)(a, b, c);
    q = (u8 *)btl_get_data_by_id_001CE088(c, buf);
    if (((*(u32 *)(q + 0x14) >> 2) & 1) == 0) return 0;
    { s32 k = btlwin_get_command_name_00227E58(c);
    btlwin_set_notice_0022B180(btlwin_alloc_notice_slot_0022B1B0(), 0, a, k, b);
    } return 1;
}

s32 btlwin_notify_message_3000_0022B290(s32 a) {
    s32 i = btlwin_alloc_notice_slot_0022B1B0();
    btlwin_set_notice_0022B180(i, 1, 0, menu_get_text0_string_001DF1C0(0x3000, 0), a);
    return 1;
}

s32 btlwin_notify_message_3001_0022B2E8(s32 a) {
    s32 i = btlwin_alloc_notice_slot_0022B1B0();
    btlwin_set_notice_0022B180(i, 1, 0, menu_get_text0_string_001DF1C0(0x3001, 0), a);
    return 1;
}

s32 btlwin_notify_ability_learned_alt_0022B340(s32 a, s32 b, s32 c) {
    s32 p = btlwin_alloc_notice_slot_0022B1B0();
    s32 base;
    s32 v;

    ((void (*)(s32, s32, s32))btlwin_set_notice_param_type_0022AEC0)(p, 0, 0);
    ((void (*)(s32, s32, s32))btlwin_set_notice_param_value_0022AEC8)(p, 0, meswin_get_name_string_00219210(a));
    {
        s32 n = *(u16 *)btl_get_data_by_id_001CE088(c, &base);

        v = base;
        v += n;
    }
    ((void (*)(s32, s32, s32))btlwin_set_notice_param_type_0022AEC0)(p, 1, 0);
    ((void (*)(s32, s32, s32))btlwin_set_notice_param_value_0022AEC8)(p, 1, v);
    btlwin_set_notice_0022B180(p, 0, a, menu_get_text0_string_001DF1C0(0x300A, 0), b);
    return 1;
}

s32 btlwin_notify_ability_learned_0022B410(s32 a, s32 b, s32 c) {
    s32 p = btlwin_alloc_notice_slot_0022B1B0();
    s32 base;
    s32 v;

    ((void (*)(s32, s32, s32))btlwin_set_notice_param_type_0022AEC0)(p, 0, 0);
    ((void (*)(s32, s32, s32))btlwin_set_notice_param_value_0022AEC8)(p, 0, meswin_get_name_string_00219210(a));
    {
        s32 n = *(u16 *)btl_get_data_by_id_001CE088(c, &base);

        v = base;
        v += n;
    }
    ((void (*)(s32, s32, s32))btlwin_set_notice_param_type_0022AEC0)(p, 1, 0);
    ((void (*)(s32, s32, s32))btlwin_set_notice_param_value_0022AEC8)(p, 1, v);
    btlwin_set_notice_0022B180(p, 0, a, menu_get_text0_string_001DF1C0(0x3009, 0), b);
    return 1;
}

s32 btlwin_notify_item_stolen_0022B4E0(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 h;
    s32 v;
    h = btlwin_alloc_notice_slot_0022B1B0();
    v = btlwin_get_command_name_00227E58(a2);
    ((void (*)(s32, s32, s32))btlwin_set_notice_param_type_0022AEC0)(h, 0, 0);
    ((void (*)(s32, s32, s32))btlwin_set_notice_param_value_0022AEC8)(h, 0, v);
    ((void (*)(s32, s32, s32))btlwin_set_notice_param_type_0022AEC0)(h, 1, 1);
    ((void (*)(s32, s32, s32))btlwin_set_notice_param_value_0022AEC8)(h, 1, a3);
    if (a3 == -1) v = menu_get_text0_string_001DF1C0(0x3004, 0);
    if (a3 == 0) v = menu_get_text0_string_001DF1C0(0x3005, 0);
    if (a3 == 1) v = menu_get_text0_string_001DF1C0(0x3002, 0);
    if (a3 >= 2) v = menu_get_text0_string_001DF1C0(0x3003, 0);
    btlwin_set_notice_0022B180(h, 0, a0, v, a1);
    return 1;
}

s32 btlwin_notify_item_obtained_0022B608(s32 a, s32 b, s32 c, s32 d) {
    s32 h = btlwin_alloc_notice_slot_0022B1B0();
    s32 v = btlwin_get_command_name_00227E58(c);
    ((void (*)(s32, s32, s32))btlwin_set_notice_param_type_0022AEC0)(h, 0, 0);
    ((void (*)(s32, s32, s32))btlwin_set_notice_param_value_0022AEC8)(h, 0, v);
    ((void (*)(s32, s32, s32))btlwin_set_notice_param_type_0022AEC0)(h, 1, 1);
    ((void (*)(s32, s32, s32))btlwin_set_notice_param_value_0022AEC8)(h, 1, d);
    if (d == 1) { v = menu_get_text0_string_001DF1C0(0x302A, 0);
    } else { v = menu_get_text0_string_001DF1C0(0x302B, 0);
    } btlwin_set_notice_0022B180(h, 0, a, v, b);
    return 1;
}

s32 btlwin_notify_gil_stolen_0022B6F0(s32 a, s32 b, s32 c) {
    s32 h = btlwin_alloc_notice_slot_0022B1B0();
    s32 t;
    ((void (*)(s32, s32, s32))btlwin_set_notice_param_type_0022AEC0)(h, 0, 1);
    ((void (*)(s32, s32, s32))btlwin_set_notice_param_value_0022AEC8)(h, 0, c);
    if (c > 0) t = menu_get_text0_string_001DF1C0(0x3006, 0);
    else if (c < 0) t = menu_get_text0_string_001DF1C0(0x3008, 0);
    else t = menu_get_text0_string_001DF1C0(0x3007, 0);
    btlwin_set_notice_0022B180(h, 0, a, t, b);
    return 1;
}

s32 btlwin_notify_name_message_300b_0022B7A0(s32 a, s32 b) {
    s32 h = btlwin_alloc_notice_slot_0022B1B0();
    ((void (*)(s32, s32, s32))btlwin_set_notice_param_type_0022AEC0)(h, 0, 0);
    ((void (*)(s32, s32, s32))btlwin_set_notice_param_value_0022AEC8)(h, 0, meswin_get_name_string_00219210(a));
    btlwin_set_notice_0022B180(h, 0, a, menu_get_text0_string_001DF1C0(0x300B, 0), b);
    return 1;
}

s32 btlwin_notify_gil_spent_0022B830(s32 a, s32 b, s32 c) {
    s32 h = btlwin_alloc_notice_slot_0022B1B0();
    ((void (*)(s32, s32, s32))btlwin_set_notice_param_type_0022AEC0)(h, 0, 1);
    ((void (*)(s32, s32, s32))btlwin_set_notice_param_value_0022AEC8)(h, 0, c);
    btlwin_set_notice_0022B180(h, 0, a, menu_get_text0_string_001DF1C0(0x302C, 0), b);
    return 1;
}

void meswin_open_at_rect_0022B8C0(s32 a, s32 b, s32 c, s32 d, s32 e) {
    meswin_init_window_002178E0(a);
    meswin_set_style_002183A8(a, 0, 1);
    meswin_set_message_0021D330(a, b, b);
    meswin_set_position_00218458(a, e, c, d);
    meswin_set_priority_00218B30(a, 4);
    meswin_set_focus_00218CE0(a);
    meswin_open_00217F88(a);
}

void meswin_open_bottom_message_0022B960(s32 a, s32 b) {
    meswin_init_window_002178E0(a);
    meswin_set_style_002183A8(a, 1, 0x401);
    meswin_set_message_0021D330(a, b, b);
    meswin_set_position_00218458(a, 4, 0x100, 0x1C0);
    meswin_set_priority_00218B30(a, 4);
    meswin_set_focus_00218CE0(a);
    meswin_open_00217F88(a);
}

void meswin_open_center_message_0022B9E0(s32 a, s32 b) {
    meswin_init_window_002178E0(a);
    meswin_set_style_002183A8(a, 1, 0x411);
    meswin_set_message_0021D330(a, b, b);
    meswin_set_position_00218458(a, 4, 0x100, 0xE0);
    meswin_set_priority_00218B30(a, 4);
    meswin_set_focus_00218CE0(a);
    meswin_open_00217F88(a);
}

void meswin_open_bottom_message_421_0022BA60(s32 a, s32 b) {
    meswin_init_window_002178E0(a);
    meswin_set_style_002183A8(a, 1, 0x421);
    meswin_set_message_0021D330(a, b, b);
    meswin_set_position_00218458(a, 4, 0x100, 0x1C0);
    meswin_set_priority_00218B30(a, 4);
    meswin_set_focus_00218CE0(a);
    meswin_open_00217F88(a);
}

void meswin_open_choice_style_0022BAE0(s32 a, s32 b, s32 c, s32 d) {
    meswin_init_window_002178E0(a);
    meswin_set_style_002183A8(a, 0xA, 0x400);
    meswin_set_message_0021D330(a, b, b);
    ((void (*)(s32, s32, s32, s32, s32))stub_21e2e8_0021E2E8)(a, 0, 0xC, 0x200, 0xC);
    meswin_set_position_00218458(a, 4, c, d);
    meswin_set_priority_00218B30(a, 4);
    meswin_set_focus_00218CE0(a);
    meswin_open_00217F88(a);
}

void btlwin_reset_top_banner_0022BB90(void) {
    s32 *p = D_0053EAE8;
    memset_lib((s32)p, 0, 0x120);
    D_0053EAE8[0] = 0;
    p[1] = 0;
    p[2] = 0;
}

void btlwin_update_top_banner_0022BBD8(void) {
    s32 s;
    s32 v;
    s32 *q;
    if (D_0053EAE8[0] != 1) return;
    q = &D_0053EAE8[2];
    s = *q;
    loop:
        switch (s) {
        case 0:
            *q = 1;
            s = 1;
            goto loop;
        case 1:
            D_0053EAE8[3] = 0;
            *q = 2;
            s = 2;
            goto loop;
        case 2:
            D_0053EAE8[1] = 1;
            v = D_0053EAE8[3];
            if (v == 0x1000) *q = 3;
            D_0053EAE8[3] = v + 0x400;
            D_0053EAE8[6] = v / 32;
            if (D_0053EAE8[3] >= 0x1000) D_0053EAE8[3] = 0x1000;
            return;
        case 4:
            D_0053EAE8[3] = 0x1000;
            *q = 5;
            s = 5;
            goto loop;
        case 5:
            v = D_0053EAE8[3];
            if (v == 0) *q = 6;
            D_0053EAE8[3] = v - 0x400;
            D_0053EAE8[6] = (0x1000 - v) / 32;
            if (D_0053EAE8[3] <= 0x1000) D_0053EAE8[3] = 0;
            return;
        case 6:
            D_0053EAE8[0] = 0;
            D_0053EAE8[1] = 0;
            return;
        default:
            return;
        }
}

void btlwin_draw_top_banner_0022BD08(void) {
    if (!((*(s32 *)config_get_ptr_001D1578() >> 10) & 1) && !D_0037C358 && !btlwin_is_scan_window_active_0022D6A8()) return;
    if (!D_0037C358 && btlwin_is_scan_window_active_0022D6A8() == 1 && btlwin_get_scan_window_state_0022D698() != 4) return;
    if (!D_0053EAE8[1]) return;
    draw_set_scissor_rect_0020D468(0, 0, 0x1FF, 0x19F);
    draw_fade_edges_rect_colored_00211250(0, 4, 0x200, 0x20, 0x80000000, 0);
    draw_string_styled_0020AAA0((s32)(D_0053EAE8 + 8), 8, 0xC, 0);
}

void btlwin_open_top_banner_0022BDF8(void) {
    if (D_0053EAE8[0] != 1) { D_0053EAE8[0] = 1;
    D_0053EAE8[2] = 0;
    };
}

void btlwin_close_top_banner_0022BE20(void) {
    btlwin_clear_top_banner_0022BE28();
}

void btlwin_clear_top_banner_0022BE28(void) {
    D_0053EAE8[0] = 0;
    D_0053EAE8[1] = 0;
    D_0053EAE8[2] = 0;
}

void btlwin_show_command_help_0022BE40(s32 a) {
    u8 *b = D_0053EB08;
    memset_lib((s32)b, 0, 0x100);
    strcpy((s32)b, btlwin_get_command_description_measured_00227EA8(a, (s32)(b - 0x10), (s32)(b - 0xC)));
    btlwin_open_top_banner_0022BDF8();
}

void btlwin_show_unit_name_banner_0022BEA0(s32 a) {
    u8 *p;
    if (a != 0xFF) { p = D_0053EB08;
    memset_lib((s32)p, 0, 0x100);
    strcpy((s32)p, btlwin_get_unit_name_measured_002224E8(a, (s32)(p - 0x10), (s32)(p - 0xC)));
    };
}

void btlwin_show_text_banner_0022BF18(s32 a) {
    u8 *p;
    if (a) { p = D_0053EB08;
    memset_lib((s32)p, 0, 0x100);
    strcpy((s32)p, a);
    meswin_measure_string_0021B3D8((s32)p, (s32)(p - 0x10), (s32)(p - 0xC));
    };
}

void btlwin_reset_anim_slots_0022BF88(void) {
    memset_lib((s32)D_0053EC08, 0, 0xA0);
}

void btlwin_setup_anim_slot_type1_0022BFA0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    btlwin_setup_anim_slot_0022BFB8(arg0, 1, arg1, arg2, arg3);
}

void btlwin_setup_anim_slot_0022BFB8(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    u8 *p = D_0053EC08 + a0 * 0x14;
    p[1] = a1;
    p[0] = 0;
    p[4] = a2;
    if (a2 != -1) p[5] = draw_get_anim_length_00214070(D_0037C344, a2);
    p[6] = a3;
    if (a3 != -1) p[7] = draw_get_anim_length_00214070(D_0037C344, a3);
    *(s16 *)(D_0053EC08 + a0 * 0x14 + 8) = a4;
    if (a4 != -1) p[0xA] = draw_get_anim_length_00214070(D_0037C344, a4);
    *(s16 *)(D_0053EC08 + a0 * 0x14 + 0xC) = 0;
    *(s16 *)(D_0053EC08 + a0 * 0x14 + 0xE) = 0;
}

typedef struct {
    s8 f0;
    u8 pad1;
    s16 f2;
    s8 f4;
    u8 f5;
    s8 f6;
    u8 f7;
    s16 f8;
    u8 fA;
    u8 padB;
    s16 fC;
    u16 fE;
    u8 pad10[4];
} Ent22C090;
extern Ent22C090 D_0053EC08_22C090[] __asm__("D_0053EC08");

void btlwin_tick_anim_slots_0022C090(void) {
    s32 i;

    for (i = 0; i < 8; i++) {
        if (D_0053EC08_22C090[i].f0 != 1) {
            continue;
        }
        if (D_0053EC08_22C090[i].f2 == 1) {
            D_0053EC08_22C090[i].f2 = 0;
            continue;
        }
        D_0053EC08_22C090[i].fE++;
    again:
        switch (D_0053EC08_22C090[i].fC) {
        case 0:
            if (D_0053EC08_22C090[i].f4 == -1) {
                D_0053EC08_22C090[i].fC++;
                goto again;
            }
            if (D_0053EC08_22C090[i].fE >= D_0053EC08_22C090[i].f5) {
                D_0053EC08_22C090[i].fC++;
                D_0053EC08_22C090[i].fE = 0;
            }
            break;
        case 1:
            if (D_0053EC08_22C090[i].f6 == -1) {
                D_0053EC08_22C090[i].fC++;
                goto again;
            }
            if (D_0053EC08_22C090[i].fE >= D_0053EC08_22C090[i].f7) {
                D_0053EC08_22C090[i].fE = 0;
            }
            break;
        case 2:
            if (D_0053EC08_22C090[i].f8 == -1) {
                D_0053EC08_22C090[i].f0 = 0;
            } else if (D_0053EC08_22C090[i].fE >= D_0053EC08_22C090[i].fA) {
                D_0053EC08_22C090[i].f0 = 0;
            }
            break;
        }
    }
}

typedef struct { s8 f0; s8 f1; u8 pad[0x12]; } E22C228;
extern E22C228 D_0053EC08_22C228[] __asm__("D_0053EC08");
extern void btlwin_draw_anim_slot_0022C298(s32);
void btlwin_draw_anim_slots_0022C228(void) {
    s32 i;
    for (i = 0; i < 8; i++) {
        if (D_0053EC08_22C228[i].f0 == 1 && D_0053EC08_22C228[i].f1 == 1) ((void (*)(s32))btlwin_draw_anim_slot_0022C298)(i);
    }
}

typedef struct {
    s8 f0;
    u8 pad1[3];
    s8 f4;
    u8 pad5;
    s8 f6;
    u8 pad7;
    s16 f8;
    u8 padA[2];
    s16 fC;
    u16 fE;
    s16 f10;
    s16 f12;
} Ent22C298;
extern Ent22C298 D_0053EC08_22C298[] __asm__("D_0053EC08");

void btlwin_draw_anim_slot_0022C298(s32 n) {
    if (D_0053EC08_22C298[n].f0 != 1) {
        return;
    }
    switch (D_0053EC08_22C298[n].fC) {
    case 0:
        draw_alt_anim_frame_00214E38(D_0053EC08_22C298[n].f10, D_0053EC08_22C298[n].f12, D_0053EC08_22C298[n].f4, D_0053EC08_22C298[n].fE);
        return;
    case 1:
        draw_alt_anim_frame_00214E38(D_0053EC08_22C298[n].f10, D_0053EC08_22C298[n].f12, D_0053EC08_22C298[n].f6, D_0053EC08_22C298[n].fE);
        return;
    case 2:
        draw_alt_anim_frame_00214E38(D_0053EC08_22C298[n].f10, D_0053EC08_22C298[n].f12, D_0053EC08_22C298[n].f8, D_0053EC08_22C298[n].fE);
        return;
    default:
        return;
    }
}

typedef struct {
    s8 f0;
    u8 pad1[3];
    s8 f4;
    u8 pad5;
    s8 f6;
    u8 pad7;
    s16 f8;
    u8 padA[2];
    s16 fC;
    u16 fE;
    u8 pad10[4];
} Ent22C350;
extern Ent22C350 D_0053EC08_22C350[] __asm__("D_0053EC08");

void draw_alt_anim_frame_00214E38(s32 a, s32 b, s32 c, s32 d);

void btlwin_draw_anim_slot_at_0022C350(s32 n, s32 x, s32 y) {
    if (D_0053EC08_22C350[n].f0 != 1) {
        return;
    }
    switch (D_0053EC08_22C350[n].fC) {
    case 0:
        draw_alt_anim_frame_00214E38(x, y, D_0053EC08_22C350[n].f4, D_0053EC08_22C350[n].fE);
        return;
    case 1:
        draw_alt_anim_frame_00214E38(x, y, D_0053EC08_22C350[n].f6, D_0053EC08_22C350[n].fE);
        return;
    case 2:
        draw_alt_anim_frame_00214E38(x, y, D_0053EC08_22C350[n].f8, D_0053EC08_22C350[n].fE);
        return;
    default:
        return;
    }
}

typedef struct { u8 f0; u8 pad1; s16 f2; u8 pad4[0xC]; s16 f10; s16 f12; } Ent22C3F0;
extern Ent22C3F0 D_0053EC08_22C3F0[] __asm__("D_0053EC08");
void btlwin_start_anim_slot_0022C3F0(s32 i, s32 a, s32 b) {
    D_0053EC08_22C3F0[i].f0 = 1;
    D_0053EC08_22C3F0[i].f2 = 1;
    D_0053EC08_22C3F0[i].f10 = a;
    D_0053EC08_22C3F0[i].f12 = b;
}

typedef struct { u8 pad[0xC]; s16 unkC; u8 pad2[6]; } E22C430;
extern E22C430 D_0053EC08_22C430[] __asm__("D_0053EC08");
void btlwin_end_anim_slot_0022C430(s32 a) {
    D_0053EC08_22C430[a].unkC = 2;
}

void btlwin_free_anim_slot_0022C450(s32 arg0) {
    D_0053EC08[arg0 * 0x14] = 0;
}
