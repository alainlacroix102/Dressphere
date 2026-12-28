
s32 return_zero_001D3E10(void) {
    return 0;
}

s32 return_zero_001D3E18(void) {
    return 0;
}

s32 return_zero_001D3E20(void) {
    return 0;
}

s32 return_zero_001D3E28(void) {
    return 0;
}

s32 return_zero_001D3E30(void) {
    return 0;
}

s32 btl_is_chr_coverable_001D3E38(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 ret = 0;
    u8 *p = ((u8 *(*)(s32))btl_get_chr_001C5200)(a0);
    s32 f = *(s32 *)(p + 0x1EC);
    if (a0 != a1) { if (!btl_get_chr_incapacity_flags_001FA6E0(a0, 1) && !((f >> 6) & 1) && !(a3 && ((f >> 7) & 1)) && !((f >> 10) & 1) && !((f >> 17) & 1)) { if (!a2 || *(s8 *)(p + 0x152C)) ret = 1;
    } } return ret;
}

s32 btl_check_bit18_clear_160_001D3F20(s32 a, u8 *b, s32 c, u32 d) {
    s32 r = -1;
    if ((d >> 18) & 1) r = 0;
    else b[0x160] = 0;
    return r;
}

s32 btl_collect_usable_commands_001D4170(s32, s16 *, s32, u16 *, s16 *, s32, s32, s32);

s32 btl_choose_random_command_001D3F40(s32 a, u8 *p) {
    u16 ids[0x14];
    s16 sub[0x14];
    s32 n;
    s32 id = 0xFF;
    s32 x = 0;
    s32 r = 0;
    s16 *list;
    s32 cnt;
    s32 i;

    list = btl_get_command_list_001CF8B8(a, 0, &n);
    if (btl_is_enemy_id_001CDB20(a) == 1) {
        list++;
        n--;
    }
    cnt = btl_collect_usable_commands_001D4170(a, list, n, ids, sub, 0, 0x14, -1);
    list = btl_get_command_list_001CF8B8(a, 0x16, &n);
    cnt = btl_collect_usable_commands_001D4170(a, list, n, ids, sub, cnt, 0x14, -1);
    if (cnt > 0) {
        i = rand_stream_next_001BCDA0(btl_get_random_stream_index_001FC0D8(a, 0)) % cnt;
        id = ids[i];
        cnt = sub[i];
        if (cnt >= 0) {
            s32 j = rand_stream_next_001BCDA0(btl_get_random_stream_index_001FC0D8(a, 0)) % cnt;
            list = btl_get_command_list_001CF8B8(a, ((u8 *)btl_get_data_by_id_001CE088(id, 0))[0xE], &n);
            id = btl_collect_usable_commands_001D4170(a, list, n, 0, 0, 0, 0, j);
        }
        r = btl_get_command_default_targets_001D5318(a, id, 5);
        if (((u64)((u8 *)btl_get_data_by_id_001CE088(id, 0))[0x10] << 56) >> 63) {
            x = rand_stream_next_001BCDA0(btl_get_random_stream_index_001FC0D8(a, 0)) & 1;
        }
        r = btl_narrow_targets_001D5488(a, id, r, x, 0);
    }
    btl_queue_command_request_001D43A0(a, p, id, r, x);
    return r ? 8 : 0;
}

s32 btl_collect_usable_commands_001D4170(s32 a, s16 *list, s32 n, u16 *ids, s16 *sub, s32 cnt, s32 max, s32 idx) {
    s32 n2;
    s32 i;

    for (i = 0; i < n; i++) {
        s32 id = (u16)list[i];

        if (id != 0xFF) {
            s32 r = 0;
            s32 k = btl_chr_has_ability_001CB898(a, id, 0);
            u8 *p = (u8 *)btl_get_data_by_id_001CE088(id, 0);

            if (k == 0 && ((*(u32 *)(p + 0x14) >> 29) & 1)) {
                if (p[0xD] & 0xF8) {
                    s16 *l = btl_get_command_list_001CF8B8(a, p[0xE], &n2);

                    if (ids && sub && idx < 0) {
                        r = btl_collect_usable_commands_001D4170(a, l, n2, 0, 0, 0, 0, -1);
                    }
                } else {
                    r = -1;
                }
            }
            if (r) {
                if (idx >= 0 && cnt >= idx) {
                    cnt = id;
                    break;
                }
                if (ids && sub && idx < 0) {
                    ids[cnt] = id;
                    sub[cnt] = r;
                    cnt += cnt < max;
                } else {
                    cnt++;
                }
            }
        }
    }
    return cnt;
}

s32 btl_queue_auto_command_001D4318(s32 a, u8 *p) {
    s32 k = *(u16 *)(p + 0x40E);
    s32 r = btl_narrow_targets_001D5488(a, k, btl_get_command_default_targets_001D5318(a, k, 4), 0, 1);
    btl_queue_command_request_001D43A0(a, p, k, r, 0);
    return r ? 8 : 0;
}

void btl_queue_command_request_001D43A0(s32 a, u8 *b, s32 c, s32 d, s32 e) {
    u8 buf[0xD0];
    if (d) { mem_clear_001D5968((s32)buf, 0xCC);
    *(s16 *)(buf + 0xA4) = c;
    buf[0xE] = 1;
    buf[0x27] = e;
    *(s32 *)(buf + 0xB8) = d;
    buf[0xF] = 0;
    btl_command_queue_push_001F11C8(a, b + 0xC10, (s32)buf);
    };
}

typedef struct {
    u8 p0[0x10]; s8 st; s8 x11; s8 x12; s8 x13; u8 p14[0x1008 - 0x14]; u8 x1008; u8 p1009[0x1034 - 0x1009];
    s16 *x1034; u8 p1038[8]; u8 *x1040; u8 p1044[0x15D7 - 0x1044]; s8 x15D7; u8 p15D8[4]; s32 x15DC; s32 x15E0;
    u8 p15E4[0x18EC - 0x15E4]; s16 x18EC; s16 x18EE; s8 x18F0; s8 x18F1; u8 p18F2[0x1B4C - 0x18F2];
    s32 x1B4C; s32 x1B50; s32 x1B54; u8 p1B58[0x1B86 - 0x1B58]; u8 x1B86; u8 p1B87[0x1B96 - 0x1B87]; s8 x1B96;
} __attribute__((aligned(8))) S_001D4428;

void btl_load_update_001BF900(void);
s32 btl_snd_update_voices_001E2778(void);
s32 btl_update_atb_ready_001D47A0(s32);
s32 btl_update_all_chr_timers_001F70C8(void);
s32 btl_update_status_timers_001DDDE0(void);
s32 btl_update_chr_event_queue_001E4058(void);
s32 btl_tick_delayed_command_00206478(void);
void btl_main_state_machine_001D49C8(void);
s32 btl_is_input_allowed_001D46F0(void);
void btl_restore_result_exp_for_dead_001DF5C0(void);
s32 func_205AF28(void);

void btl_main_update_001D4428(void) {
    meswin_update_pad_and_bank_002175D8();
    btl_load_update_001BF900();
    btl_load_queue_update_001C12A8();
    if (btl_is_active_001BE388()) {
        S_001D4428 *g;
        u16 btn;
        return_zero_0021A6A8();
        g = (S_001D4428 *)D_0036A8D0;
        btn = ffx_pad_get_held_buttons_00313D08(0, 0, 0);
        g->x1B50 = btn;
        btl_tick_all_queue_7c0_001EE970();
        g->x15D7 = btl_snd_update_voices_001E2778();
        g->x1B86 = 0;
        g->x1B4C++;
        g->x15DC = 0;
        g->x15E0 = 0;
        btl_update_voice_queue_001E0208();
        btl_check_group_change_done_001F5E68();
        g->x13 = btl_update_atb_ready_001D47A0(0);
        btl_update_all_chr_timers_001F70C8();
        btlwin_update_00220D10();
        btl_update_all_command_queues_001F1E50();
        btl_update_action_queue_001F3EB8((s32)((u8 *)g + 0x700));
        btl_action_queue_run_all_001F5630((u8 *)g + 0x700);
        btl_update_status_timers_001DDDE0();
        btl_update_chr_event_queue_001E4058();
        btl_update_all_units_00200958();
        queue_update_global_00205EE8();
        btl_tick_delayed_command_00206478();
        btl_main_state_machine_001D49C8();
        if (atel_is_reset_combo_held_00155AA0() && btl_is_input_allowed_001D46F0()) {
            g->x12 = 6;
        } else if (((S_001D4428 *)D_0036A8D0)->st == 1 && ((S_001D4428 *)D_0036A8D0)->x12 == 0) {
            if ((btn & 0x90F) == 0x800 && !(((S_001D4428 *)D_0036A8D0)->x1B54 & 0x800)) sys_request_menu_00100FC8(0x4000000);
        }
        if (((S_001D4428 *)D_0036A8D0)->st == 0x26 || ((S_001D4428 *)D_0036A8D0)->x12 == 5 || ((S_001D4428 *)D_0036A8D0)->x12 == 6) {
            S_001D4428 *h;
            btl_play_and_load_motion_001C3100(7, 1, 0, 0);
            h = (S_001D4428 *)D_0036A8D0;
            effect_stop_bank_all_001675E8(2);
            tk_snd_set_voice_reverb_0031ABA8(0);
            sys_exchange_frame_time_mode_00100C38(h->x1B96);
            meswin_kill_all_00218068();
            atel_get_map_no_00147780();
            btl_restore_result_exp_for_dead_001DF5C0();
            save_sync_all_player_status_001D06C0();
            btl_scene_cleanup_001BDBF0();
            atel_change_map_00156018(h->x1008, (h->x1034[0] << 16) | h->x1040[2], h->x18EC, h->x12);
            h->x1008 = 0;
        }
        ((S_001D4428 *)D_0036A8D0)->x1B54 = ((S_001D4428 *)D_0036A8D0)->x1B50;
    } else {
        if (tk_sys_get_debug_build_flag_0031C610() == 1 && tk_sys_get_debug_enable_flag_0031C620() && (ffx_pad_get_held_buttons_00313D08(0, 0, 0) & 0x4A) == 0x4A) {
            meswin_kill_all_00218068();
            btl_encounter_request_001BE890(func_205AF28(), 0, 0);
        }
        if (((S_001D4428 *)D_0036A8D0)->x11)
            btl_load_scene_001BDDD8(0, ((S_001D4428 *)D_0036A8D0)->x18EE, ((S_001D4428 *)D_0036A8D0)->x18F0, ((S_001D4428 *)D_0036A8D0)->x18F1);
    }
    eff_unload_module_00200640();
}

s32 btl_is_input_allowed_001D46F0(void) {
    s32 result = 0;

    if (!btl_load_queue_get_count_001C1298() && !btl_get_voice_queue_count_001E00B8() && !btl_is_ui_busy_001E21C0(1)) {
        u8 *base = D_0036A8D0;
        s32 state = *(s8 *)(base + 0x10);

        if (state == 1 && !btl_count_active_effects_001D63D8() && *(s32 *)(base + 0x18BC) == 0 && *(s8 *)(base + 0x1B7A) == 0) {
            if (!btl_get_event_pending_count_001E4168()) {
                result = state;
            }
        }
    }
    return result;
}

s32 btl_update_atb_ready_001D47A0(s32 a) {
    u8 *g = D_0036A8D0;
    s32 r = g[0x1B90];
    s32 i;
    s32 n;
    s32 m;
    u8 *p;
    s32 tbl;
    if (!*(s8 *)(g + 0x1B6C) && !btl_is_time_stopped_001F7038(0xFF, 1, 0) && !r) {
    tbl = (s32)(g + 0x1B12);
    m = 0;
    n = 0;
    for (i = 0; i < 3; i++) {
        u8 c = *(u8 *)(i + tbl);
        if (c != 0xFF) {
            p = btl_get_chr_001C5200(c);
            if (*(s8 *)(p + 0x1530) && *(s8 *)(p + 0x153B)) {
                if (!*(s8 *)(p + 0x152F)) {
                    u32 w = *(u32 *)(p + 0x1EC);
                    if (!(w & 1) && !((w >> 1) & 1)) {
                        n++;
                        if (*(s8 *)(p + 0x152C)) m++;
                    }
                } else {
                    n = (u32)(*(s32 *)(p + 0x16C) > 0) + (u32)n;
                }
            }
        }
    }
    if (!n) {
        r = 1;
    } else if (!m) {
        r = 3;
    } else {
        n = 1;
        for (i = 0; i < 0x10; i++) {
            p = (u8 *)btl_get_reserve_chr_001C5250(i);
            if (*(s8 *)(p + 0x152C) && *(s8 *)(p + 0x1530) && !*(s8 *)(p + 0x152F)) {
                u32 w = *(u32 *)(p + 0x1EC);
                if (!(w & 1) && !((w >> 1) & 1)) n = 0;
            }
        }
        if (n) {
            r = 4;
            if (D_0036A8D0[0x1B88]) r = 2;
        }
    }
    }
    return r;
}

s32 btl_is_not_paused_001D4960(s32 a) {
    s32 r = 1;
    if (D_0036A8E4 || btl_is_prompt_open_001E23B0() || (a && tk_snd_get_shout_voice_status_00317A80())) r = 0;
    return r;
}

typedef struct {
    u8 p0[0x10]; s8 st; u8 p11; s8 x12; s8 x13; u8 p14[0x20]; s8 x34; u8 p35; s8 x36;
    u8 p37[0x15D7 - 0x37]; s8 x15D7; u8 x15D8; u8 p15D9[0x1B50 - 0x15D9]; s32 x1B50; s32 x1B54; u8 p1B58[4];
    u16 x1B5C; u16 x1B5E; u8 p1B60[0x29]; u8 x1B89; u8 x1B8A; u8 x1B8B; u8 x1B8C; u8 x1B8D; s8 x1B8E; u8 x1B8F;
    u8 x1B90; u8 x1B91; u8 x1B92; u8 p1B93[0x12]; s8 x1BA5; u8 x1BA6; u8 x1BA7; u8 x1BA8;
} S_001D49C8;

s32 btl_update_atb_ready_001D47A0(s32);
s32 btl_check_chr_ready_001D5110(s32);
s32 eff_start_module_00200768(s32);

void btl_main_state_machine_001D49C8(void) {
    s32 i;
    s32 st;
    s32 a;
    s32 b;
    s32 t;
    s32 n;
    s32 r;
    S_001D49C8 *q;
    {
    S_001D49C8 *p = (S_001D49C8 *)D_0036A8D0;
    if (p->x1B89) { p->x1B89--; return; }
    if (p->x1B8A) p->x1B8A--;
    st = p->st;
    }
    switch (st) {
    case 1:
        if (!((S_001D49C8 *)D_0036A8D0)->x13) break;
        ((S_001D49C8 *)D_0036A8D0)->st = 2;
        for (i = 0; i < 0x1F; i++) btl_reset_chr_input_state_001F7458(i, 3);
    case 2:
        if (!((s32 (*)(s32))btl_count_all_queued_commands_001F2198)(((S_001D49C8 *)D_0036A8D0)->x13)) {
            if (!btl_count_effect_slots_busy_001F4F68((u8 *)D_0036A8D0 + 0x700, 0) && !btl_get_pending_timer_00206370())
                if (((s32 (*)(s32))btl_update_atb_ready_001D47A0)(0)) ((S_001D49C8 *)D_0036A8D0)->st = 0x1A;
                else ((S_001D49C8 *)D_0036A8D0)->st = 1;
        }
        if (((S_001D49C8 *)D_0036A8D0)->st != 0x1A) break;
    case 0x1A:
        if (!btl_is_not_paused_001D4960(0)) break;
        r = ((s32 (*)(s32))btl_update_atb_ready_001D47A0)(0);
        ((S_001D49C8 *)D_0036A8D0)->st = 0x1B;
        ((S_001D49C8 *)D_0036A8D0)->x1B90 = r;
        btl_reset_byte_36bf4c_001E2A10();
        btl_command_queue_clear_all_chrs_001F1A28();
        btl_play_and_load_motion_001C3100(4, 1, 0, 0);
    case 0x1B:
        if (!btl_is_not_paused_001D4960(0)) break;
        meswin_request_close_all_00217FE8();
        q = (S_001D49C8 *)D_0036A8D0;
        a = q->x1B90;
        t = 0;
        st = 0x21;
        switch (a) {
        case 2:
            r = atel_is_mode_flag_100_clear_001559C0();
            if (r == 1) {
                q->x1B8D = 0xC;
                q->x1B5C = 0xD;
                q->x1B91 = r;
                t = 0xA;
                st = 0x1C;
            }
            break;
        case 1:
            if (atel_is_mode_flag_200_clear_001559D8()) {
                q->x1B8D = 0x14;
                q->x1B5C = 0x15;
                q->x1B92 = a;
                t = 0x1E;
                st = 0x1C;
            }
            break;
        case 3:
        case 4:
            t = 0x1E;
            break;
        }
        ((S_001D49C8 *)D_0036A8D0)->st = st;
        ((S_001D49C8 *)D_0036A8D0)->x1B89 = t;
        break;
    case 0x1C:
        ((S_001D49C8 *)D_0036A8D0)->st = 0x1D;
        ((S_001D49C8 *)D_0036A8D0)->x1B8A = ((S_001D49C8 *)D_0036A8D0)->x1B8D;
        if (((S_001D49C8 *)D_0036A8D0)->x1B8A) ((S_001D49C8 *)D_0036A8D0)->x1B8C = 0x100 / ((S_001D49C8 *)D_0036A8D0)->x1B8A + 1;
        else ((S_001D49C8 *)D_0036A8D0)->x1B8C = 0;
        tk_snd_music_fadeout_start_0031A4A8(tk_snd_get_current_music_00317880(), ((S_001D49C8 *)D_0036A8D0)->x1B8D);
        break;
    case 0x1D:
        if (((S_001D49C8 *)D_0036A8D0)->x1B8A) break;
        ((S_001D49C8 *)D_0036A8D0)->st = 0x1E;
        btl_free_all_effects_001D6750();
        break;
    case 0x1E:
        ((S_001D49C8 *)D_0036A8D0)->st = 0x1F;
        btl_stop_current_music_001E0BF8();
        break;
    case 0x1F:
        ((S_001D49C8 *)D_0036A8D0)->st = 0x20;
        ((S_001D49C8 *)D_0036A8D0)->x1B89 = 0xA;
        btl_read_music_001E0B68(((S_001D49C8 *)D_0036A8D0)->x1B5C);
        break;
    case 0x20:
        if (!btl_try_start_music_001E0B70(((S_001D49C8 *)D_0036A8D0)->x1B5C)) break;
        ((S_001D49C8 *)D_0036A8D0)->st = 0x21;
    case 0x21:
        ((S_001D49C8 *)D_0036A8D0)->st = 0x22;
    case 0x22: {
        s32 m;
        s32 k;
        S_001D49C8 *w;
        w = (S_001D49C8 *)D_0036A8D0;
        w->st = 0x23;
        k = w->x1B90;
        b = -1;
        n = -1;
        w->x12 = k;
        btl_free_all_effects_001D6750();
        t = 0;
        m = 0xA;
        switch ((s8)(*(u8 *)&((S_001D49C8 *)D_0036A8D0)->x12 - 1)) {
        case 0:
            m = 0x2D;
            ((S_001D49C8 *)D_0036A8D0)->x1BA5 = ((S_001D49C8 *)D_0036A8D0)->x1BA7;
            t = 0x3C;
            b = 1;
            n = 0x36;
            break;
        case 1:
            t = 0x42;
            if (((S_001D49C8 *)D_0036A8D0)->x1B91) t = 0x4C;
            ((S_001D49C8 *)D_0036A8D0)->x1BA5 = ((S_001D49C8 *)D_0036A8D0)->x1BA6;
            b = 0;
            n = 0x35;
            break;
        case 2:
        case 4:
            ((S_001D49C8 *)D_0036A8D0)->x1BA5 = ((S_001D49C8 *)D_0036A8D0)->x1BA8;
            b = 2;
            n = 0x37;
            break;
        case 3:
            ((S_001D49C8 *)D_0036A8D0)->x1BA5 = ((S_001D49C8 *)D_0036A8D0)->x1BA8;
            b = 3;
            n = 0x38;
            break;
        }
        if (b >= 0) btl_play_and_load_motion_001C3100(b, 1, 0, 0);
        if (!atel_is_mode_flag_10000_clear_001559A8() && !((S_001D49C8 *)D_0036A8D0)->x1B92) {
            if (((S_001D49C8 *)D_0036A8D0)->x12 != 2 || !((S_001D49C8 *)D_0036A8D0)->x1B91) t = 0;
        } else {
            if (n >= 0) ((void (*)(s32, s32, s32, s32, s32, s32, s32, s32))btl_play_action_001C2B58)(0, 0xFF, n, 0xFFFF, 1, 1, 0, 0);
        }
        w = (S_001D49C8 *)D_0036A8D0;
        w->x1B8A = t;
        w->x1B8F = m;
        w->x1B89 = 0;
        w->x1B8B = 0;
        return_zero_001E2A08();
        if (w->x1B92 && !w->x34) {
            w->x1B8E = 1;
            w->x1B54 = -1;
        }
    }
    case 0x23:
        if (((S_001D49C8 *)D_0036A8D0)->x12 == 2 && ((S_001D49C8 *)D_0036A8D0)->x1B91) {
            for (i = 0; i < 9; i++) {
                if (((s32 (*)(s32))btl_check_chr_ready_001D5110)(i)) {
                    btl_request_chr_motion_001EED48(i, 0x3D, 0, 0x100, 0, 1, 1);
                    if (((S_001D49C8 *)D_0036A8D0)->x1B8B < 0x14) btl_start_chr_voice_stream_b_001E0A78(i, 0xB, 1, 0, 0);
                }
            }
        }
        ((S_001D49C8 *)D_0036A8D0)->x1B8B++;
        if (!((S_001D49C8 *)D_0036A8D0)->x1B8A) {
            ((S_001D49C8 *)D_0036A8D0)->x15D8 = 1;
            btl_snd_fade_out_all_001E2980(0xA);
        }
        if (((S_001D49C8 *)D_0036A8D0)->x1B8E) {
            switch (eff_get_module_state_00200738()) {
            case 0:
                if (btl_is_not_paused_001D4960(0) && !btl_get_event_pending_count_001E4168()) {
                    s32 v = ((S_001D49C8 *)D_0036A8D0)->x1B5E;
                    if (((S_001D49C8 *)D_0036A8D0)->x36) v = 0;
                    if (!eff_load_module_00200570(v))
                        ((S_001D49C8 *)D_0036A8D0)->x1B8E = 0;
                }
                break;
            case 3:
                ((s32 (*)(s32))eff_start_module_00200768)(0);
                ((S_001D49C8 *)D_0036A8D0)->x1B8A = 0x3C;
                break;
            case 6:
                {
                    s32 f = ((S_001D49C8 *)D_0036A8D0)->x1B50;
                    if (!((S_001D49C8 *)D_0036A8D0)->x1B8A && !((S_001D49C8 *)D_0036A8D0)->x1B54 && (f & 0xF0)) ((S_001D49C8 *)D_0036A8D0)->x1B8E = -1;
                }
                break;
            }
        }
        if (!btl_is_not_paused_001D4960(0)) break;
        if (((S_001D49C8 *)D_0036A8D0)->x1B8A) break;
        if (((S_001D49C8 *)D_0036A8D0)->x1B8E > 0) break;
        if (btl_get_event_pending_count_001E4168()) break;
        if (btl_count_party_b51_001D51E8()) break;
        if (atel_is_mode_flag_10000_clear_001559A8() || ((S_001D49C8 *)D_0036A8D0)->x1B92) {
            ((S_001D49C8 *)D_0036A8D0)->st = 0x24;
            ((S_001D49C8 *)D_0036A8D0)->x1B8A = ((S_001D49C8 *)D_0036A8D0)->x1B8F;
            if (((S_001D49C8 *)D_0036A8D0)->x1BA5) screen_effect_start_simple_00_00121CF0(((S_001D49C8 *)D_0036A8D0)->x1B8A);
            if (((S_001D49C8 *)D_0036A8D0)->x1B92) {
                atel_event_se_set_volume_default_001473A0(((S_001D49C8 *)D_0036A8D0)->x1B8F, 0);
                tk_snd_music_fadeout_start_0031A4A8(tk_snd_get_current_music_00317880(), ((S_001D49C8 *)D_0036A8D0)->x1B8F);
            }
        } else {
            ((S_001D49C8 *)D_0036A8D0)->st = 0x24;
        }
    case 0x24:
        if (!btl_is_not_paused_001D4960(1)) break;
        if (((S_001D49C8 *)D_0036A8D0)->x1B8A) break;
        if (((S_001D49C8 *)D_0036A8D0)->x15D7) break;
        if (((S_001D49C8 *)D_0036A8D0)->x1B8E) {
            btl_free_overlay_effect_001D6758(((S_001D49C8 *)D_0036A8D0)->x1B5E);
            ((S_001D49C8 *)D_0036A8D0)->st = 0x25;
        } else {
            ((S_001D49C8 *)D_0036A8D0)->st = 0x26;
        }
        break;
    case 0x25:
        if (eff_get_module_state_00200738()) break;
        ((S_001D49C8 *)D_0036A8D0)->st = 0x26;
        break;
    }
}

s32 btl_check_chr_ready_001D5110(s32 a) {
    s32 r;
    s32 id = a & 0xFF;
    u8 *p;
    u8 c;
    r = 0;
    p = btl_get_chr_001C5200(id);
    if (*(s8 *)(p + 0x152C) && *(s8 *)(p + 0x1530) && !*(s8 *)(p + 0x152F) && !*(s8 *)(p + 0xC3)
        && *(s8 *)(p + 0xB8) && !p[0x422] && !btl_count_chr_pending_actions_001EF168(id, 1)) r = !btl_get_chr_incapacity_flags_001FA6E0(id, 1);
    c = p[0x1A];
    if (c != 0xFF && !*(s8 *)(btl_get_chr_001C5200(c) + 0x1C)) r = 0;
    if (r) *(s8 *)(p + 0xC3) = r;
    return r;
}

s32 btl_count_party_b51_001D51E8(void) {
    s32 n = 0;
    s32 i;
    for (i = 0; i < 9; i++) { u8 *e = ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
    if (*(s8 *)(e + 0x152C)) { if (btl_get_chr_incapacity_flags_001FA6E0(i, 1)) continue;
    if (e[0xB51]) n++;
    } } return n;
}

void stub_001D5268(void) {
}

s32 btl_get_byte_36c473_001D5270(s32 a) {
    s32 r = D_0036C473;
    if (a != 0xFF) { if (!btl_chr_is_animating_001C6ED8(a)) r = 0;
    } return r;
}

void btl_reset_word_51b8f8_001D52B0(void) {
    D_0051B8F8 = -1;
}

s32 btl_get_command_target_kind_001D52C0(s32 a, s32 b, s32 *out) {
    u8 *p = (u8 *)btl_get_data_by_id_001CE088(a, 0);
    s32 r = (*(u32 *)(p + 0x10) >> 2) & 3; if (!r && b) r = 1;
    if (out) *out = (s32)p;
    return r;
}

s32 btl_get_command_default_targets_001D5318(s32 a, s32 b, s32 c) {
    u8 k = a;
    s32 m = c & 0xFF;
    s32 r = -1;
    u8 *p = (u8 *)btl_get_data_by_id_001CE088(b, 0);
    if (c & 0x200) {
        r = m;
    } else {
        s32 t = btl_is_enemy_id_001CDB20(k);
        if (m == 5) {
            m = 4;
            if ((*(u32 *)(p + 0x10) >> 5) & 1) m = 2;
        }
        if (m == 4) {
            u32 f = *(u32 *)(p + 0x10);
            if (((f >> 2) & 3) == 2) m = 3;
            else m = ((f >> 1) & 1) ^ 1;
        }
        switch (m) {
        case 1:
            r = -15;
            if (!t) r = -14;
            break;
        case 0:
            r = -14;
            if (!t) r = -15;
            break;
        case 2:
            r = -5;
            break;
        case 3:
            r = -29;
            break;
        }
    }
    {
        s32 res = btl_filter_target_mask_001D5640(btl_get_target_mask_001C95E0(k, r, 0, 1), (s32)p);
        if (c & 0x100) res &= ~(1 << k);
        return res;
    }
}

s32 btl_narrow_targets_001D5488(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    u8 k = a0;
    s32 x;
    s32 y;
    u32 r = btl_get_command_target_kind_001D52C0(a1, a3, &x);
    switch (r) { case 0: if (a2) { btl_select_targets_by_stat_001F7A60(k, a2, 0, 0, 4, 0, 1, &y, a4);
    r = y;
    a2 = 1 << r;
    } break;
    case 1: a2 = btl_pick_random_side_001D5780(a2, x);
    break;
    case 2: a2 = identity_int_001D58E0(a2);
    break;
    case 3: a2 &= 1 << k;
    break;
    } return a2;
}

s32 btl_pick_random_targets_001D5570(u8 a, s32 b, s32 c, s32 d) {
    s32 tmp;
    u8 t;
    switch ((u32)btl_get_command_target_kind_001D52C0(b, d, &tmp)) { case 0: if (c) { t = ((u8 (*)(s32, s32, s32, s32, s32))btl_pick_target_by_position_001F7CC0)(a, c, 5, 0, 1);
    if (t != 0xFF) c = 1 << t;
    } break;
    case 1: c = btl_pick_random_side_001D5780(c, tmp);
    break;
    case 2: c = ((s32 (*)(s32, s32))identity_int_001D58E0)(c, tmp);
    break;
    case 3: c &= 1 << a;
    break;
    } return c;
}

typedef struct {
    u8 pad0[0x10];
    u32 lo : 6;
    u32 b6 : 1;
    u32 mid : 3;
    u32 b10 : 1;
} F1D5640Flags;

s32 btl_filter_target_mask_001D5640(s32 a0, s32 a1) {
    u8 *p = (u8 *)a1;
    u32 mask = a0;
    s32 i;
    for (i = 0; i < 31; i++) {
        if ((mask >> i) & 1) {
            u8 *u = ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
            s32 f = 0;
            if (!((s32 (*)(s32))btl_chr_get_byte_153e_001C6920)(i)) f = 1;
            if (!((F1D5640Flags *)p)->b10) {
                if (btl_chr_get_byte_364_001C67E8(i) == 1) f = 1;
            }
            if (*(s32 *)u == 0) {
                if (*(s8 *)(u + 0x152C) == 0) f = 1;
            }
            if (!((F1D5640Flags *)p)->b6) {
                u32 x = *(u32 *)(u + 0x1EC);
                if (!*(s8 *)(u + 0x152C) || ((x >> 10) & 1) || btl_chr_is_defeated_001C7948(i)) f = 1;
            }
            if (f) mask &= ~(1 << i);
        }
    }
    return mask;
}

s32 btl_get_command_flag_bit10_001D5770(s32 arg0, void *arg1) {
    return (*(u32 *)((u8 *)arg1 + 0x10) >> 10) & 1;
}

s32 btl_pick_random_side_001D5780(s32 a, s32 b) {
    s32 cnt[2];
    s32 i, m;
    s32 r = a;
    if ((*(u32 *)(b + 0x10) >> 5) & 1) {
        for (i = 1;
    i >= 0;
    i--) cnt[i] = 0;
        for (i = 0; i < 31; i++) {
            if (((u32)a >> i) & 1) cnt[btl_is_enemy_id_001CDB20(i)] |= 1 << i;
        }
        a = 0;
        for (i = 0; i < 2; i++) {
            if (cnt[i]) a++;
        }
        if (a == 0) return r;
        m = rand_stream_next_001BCDA0(5) % a;
        a = 0;
        for (i = 0; i < 2; i++) {
            if (cnt[i]) {
                a++;
                if (m < a) {
                    r = cnt[i];
                    break;
                }
            }
        }
    }
    return r;
}

s32 identity_int_001D58E0(s32 arg0) {
    return arg0;
}

s32 btl_resolve_targets_by_kind_001D58E8(s32 a, s32 b, s32 c, s32 d, s32 e) {
    s32 out[4];
    switch ((u32)btl_get_command_target_kind_001D52C0(d, e, out)) {
    case 0:
        break;
    case 1:
    case 2:
        c = b;
        break;
    case 3:
        c &= 1 << a;
        break;
    }
    return c;
}

void mem_clear_001D5968(s32 a, s32 n) {
    s32 *p = (s32 *)a;
    u32 w = (u32)n >> 2;
    s32 rem = n - w * 4;
    u32 i;
    u8 *q;
    if (w) { i = w; do { *p++ = 0; i--; } while (i); }
    q = (u8 *)p;
    if (rem > 0) { i = rem; do { *q++ = 0; i--; } while (i); }
}

void mem_fill_u16_001D59D0(s16 *p, s32 n, s32 v) {
    s32 i = n / 2;
    if (i > 0) do { *p++ = v;
    } while (--i != 0);
}

f32 float_abs_001D5A10(f32 x) {
    if (dpcmp(fptodp(x), 0) < 0) x = -x;
    return x;
}

void hang_forever_001D5A50(u8 *a) {
    for (;;) {
    }
}
__asm__(".balign 8");

typedef struct {
    u8 pad0[0x1B30];
    s32 x1B30;
} Unk001D5A70;
void op_ovl_effect_init(s32);
void btl_start_action_effect_001D5A70(s32 n, u8 *c, u8 *p, u8 *q, s32 old) {
    s32 x;
    s32 kind;
    s32 r;
    u8 *f;
    D_0036A8D0[0x1B82] = n;
    D_0036A8D0[0x31] = D_0036A8D0[0x30];
    D_0036A8D0[0x30] = 0;
    x = *(u16 *)(q + 0xA4);
    f = *(u8 **)(p + 0x18);
    r = *(s32 *)(p + 4);
    kind = x >> 12;
    if (old != 0xF) {
        r = btl_make_effect_handle_001D5CE0(*(u16 *)(c + 0x140E), 2, n);
        (*(u16 *)(c + 0x140E))++;
        if (kind == 5) btl_stop_all_status_effects_001D8218(n);
        else btl_stop_chr_action_effects_001D8A28(n, 1);
        if ((*(u32 *)((u8 *)btl_get_data_by_id_001CE088(x, 0) + 0x14) >> 23) & 1) D_0036A8D0[0x1BA4] = 1;
    }
    ((Unk001D5A70 *)D_0036A8D0)->x1B30 = *(s16 *)(p + 0x14);
    *(s32 *)(p + 4) = r;
    ((void (*)(s32))op_ovl_effect_init)(r);
    ((void (*)(s32))FlushCache)(0);
    ((void (*)(s32))FlushCache)(2);
    (*(void (**)(s32))f)(r);
}

void btl_effect_callback_all_001D5BA0(s32 a) {
    switch (a) { case 0: D_00384AEC(0);
    break;
    case 1: D_00384AF0(0);
    break;
    } if (btl_get_chr_memory_001C5098()) { u8 *g = D_0036AFD0;
    s32 n = g[0xD];
    s32 i;
    for (i = 0; i < n; i++) { u8 *e = g + 0x70 + ((g[0xC] + i) & 0x1F) * 0x1C;
    s32 t = e[0xD];
    if (t < 7) if (t >= 5) { u8 *f = *(u8 **)(e + 0x18);
    switch (a) { case 0: ((void (*)(s32))FlushCache)(0);
    (*(void (**)(s32))(f + 0xC))(0);
    break;
    case 1: ((void (*)(s32))FlushCache)(0);
    (*(void (**)(s32))(f + 0x10))(0);
    break;
    } } } } eff_call_module_hook_00200828(a);
}

s32 btl_make_effect_handle_001D5CE0(s32 arg0, s32 arg1, s32 arg2) {
    struct { u8 a;
    u8 b;
    u16 c;
    } s;
    s.a = arg2;
    s.b = arg1;
    s.c = arg0 & 0xFFF;
    return *(s32 *)&s;
}

void btl_clear_effect_buf_ptr_001D5D00(void) {
    D_0051B8FC = 0;
}

void btl_free_effect_buf_001D5D10(void) {
    if (D_0051B8FC) { mem_free_00127188(D_0051B8FC, 4);
    D_0051B8FC = 0;
    };
}

extern s8 D_0036A926;
s32 func_205EC18(s32);
s32 btl_motion_load_extra_bank_001C3440(s32);

void btl_load_effect_buf_001D5D48(u8 *w, u8 *t) {
    u8 *p;
    s32 h;
    if (!D_0051B8FC && D_0036A926 && D_0048CEA1 == 1 && tk_sys_get_debug_enable_flag_0031C620()) {
        D_0051B8FC = func_205EC18(*(s16 *)(t + 0x14));
    }
    h = D_0051B8FC;
    p = *(u8 **)(t + 0x18);
    if (h) {
        btl_motion_load_extra_bank_001C3440(h);
    } else if (!t[0xE] && p && *(s32 *)(p + 0x1C)) {
        btl_motion_load_extra_bank_001C3440(*(s32 *)(p + 0x1C));
    }
}

void btl_attach_chr_weapon_effect_001D5E08(s32 a, s32 b) {
    ((u8 *(*)())btl_get_chr_001C5200)(b)[0x46] = 1;
    ef_weapon_add_00296EA8(a, b);
}

void btl_free_chr_weapon_effect_001D5E50(s32 a) {
    u8 *p = ((u8 *(*)())btl_get_chr_001C5200)(a);
    if (*(s32 *)(p + 0x7C) && ((s8 *)p)[0x46]) { ((void (*)(s32))op_et_weapon_free)(*(s32 *)(p + 0x7C));
    *(s32 *)(p + 0x7C) = 0;
    p[0x46] = 0;
    };
}

extern u16 *D_0036C128;
s32 tbl_get_range_index_001D5EA0(s32 id, s32 n) {
    s32 r = -1;
    if ((u32)id < 0x400) {
        s32 a = D_0036C128[id];
        s32 b = D_0036C128[id + 1] - a;
        n++;
        if (n < b) r = a + n;
    }
    return r;
}
__asm__(".balign 8");

void btl_effect_event_start_001D5EE8(u8 *a) {
    u8 c = a[0xC];
    u8 n = a[0xD];
    btl_get_chr_001C5200(c);
    if (btl_is_chr_id_001C5188(c)) {
        u8 *p = btl_get_chr_001C5200(c);
        if (n == 10) {
            u8 *w = btl_get_chr_head_command_001F1E98(c);
            u8 *g = D_0036A8D0;
            g[0x1B82] = 0xFF;
            *(s32 *)(g + 0x1B34) = -1;
            g[0x1B6A] = 0;
            if (*(s8 *)(p + 0x13EB) == 2) {
                btl_motion_stop_entry_001C3380(2, 0, 5);
                btl_motion_stop_entry_001C3380(2, 0, 6);
                btl_motion_stop_entry_001C3380(2, 0, 7);
                p[0x13EB] = 0;
            }
            btl_take_value_1b38_001E2488();
            btl_motion_extra_bank_free_001C3518();
            if (D_0051B8FC) {
                mem_free_00127188(D_0051B8FC, 4);
                D_0051B8FC = 0;
            }
            if (!a[0xE]) {
                FlushCache(0);
                (*(void (**)(s32))(*(u8 **)(a + 0x18) + 4))(0);
                FlushCache(0);
                op_ovl_effect_free();
                g[0x30] = g[0x31];
            }
            { s32 t = *(u16 *)(w + 0xA4); if ((t >> 12) == 5) btl_enable_chr_icons_001D8C68(c); }
            btl_update_all_status_effects_001D7EE0(c);
        }
    }
}

void btl_effect_event_signal_001D6078(s32 x, s32 b) {
    u8 k = ((u8 *)&x)[1];
    u8 i = ((u8 *)&x)[0];
    switch (k) { case 2: { u8 *q = btl_get_chr_001C5200(i);
    u8 *w = btl_get_chr_head_command_001F1E98(i);
    u8 *e = (u8 *)btl_action_queue_find_entry_001F6268(D_0036AFD0, *(s32 *)(w + 4));
    if (e[0xD] == 5) { e[0xD] = 6;
    if (w[0x16] == 0) { btl_play_chr_reaction_motion_001D69C8(q, b, 0x400, 1, 0, 0);
    btl_set_effect_wait_001D6548(x, 0);
    } } w[0x16]++;
    } break;
    case 4: case 5: break;
    case 0x80: if (eff_get_module_state_00200738() == 5) eff_swap_module_state_00200758(6);
    break;
    };
}

void btl_effect_event_end_001D6190(s32 x) {
    u8 *p = (u8 *)&x;
    u8 i = p[0];
    u8 *q = btl_get_chr_memory_001C5098() ? btl_get_chr_001C5200(i) : 0;
    switch (p[1]) {
    case 2: {
        u8 *w = btl_get_chr_head_command_001F1E98(i);
        u8 *e = (u8 *)btl_action_queue_find_entry_001F6268(D_0036AFD0, *(s32 *)(w + 4));
        if (e) {
            btl_reset_all_chr_display_state_001CA208(i, 1);
            e[0xD] = 7;
        }
        btl_play_command_action_for_001C2F58(i, q, 0x41, 0xFFFF);
        kz_cam_finish_message_0030B940();
        break;
    }
    case 0x80:
        eff_swap_module_state_00200758(7);
        break;
    case 4:
        if (q[0x9A]) q[0x9A] = 0;
        btl_end_chr_state_2_001D9E70(i, 1);
        break;
    case 5:
        if (q[0x1406]) q[0x1406]--;
        break;
    case 6:
        if (q[0x1407]) q[0x1407]--;
        break;
    case 0xD:
        if (x == *(s32 *)(q + 0x1494)) *(s32 *)(q + 0x1494) = 0;
        break;
    case 7:
        { u8 *g = D_0036A8D0;
        if (*(s32 *)(g + 0x18BC)) *(s32 *)(g + 0x18BC) = 0; }
        break;
    case 0xA:
        { u8 *g = D_0036A8D0;
        if (*(s32 *)(g + 0x1B44)) (*(s32 *)(g + 0x1B44))--; }
        break;
    case 0xB:
        if (q[0x9A]) {
            { u8 *g = D_0036A8D0;
            if (*(s8 *)(g + 0xF81) > 0) (*(s8 *)(g + 0xF81))--; }
            q[0x9A] = 0;
        }
        btl_end_chr_state_2_001D9E70(i, 1);
        break;
    }
    { u8 *g = D_0036A8D0;
    if (*(s8 *)(g + 0x1B7B) && *(s32 *)(g + 0x20) == x) g[0x1B7B] = 0; }
}

s32 btl_count_active_effects_001D63D8(void) {
    s32 cnt = 0;
    s32 i, n;
    u8 *b;
    if (btl_get_chr_memory_001C5098()) { b = D_0036AFD0;
    n = b[0xD];
    for (i = 0;
    i < n;
    i++) { s32 v = b[((b[0xC] + i) & 0x1F) * 0x1C + 0x7D];
    if (v < 7) { if (v >= 5) cnt++;
    } } } return cnt;
}

s32 get_low_byte_001D6460(s32 arg0) {
    return arg0 & 0xff;
}

void btl_free_chr_bound_effect_001D6468(s32 a) {
    u8 *p = btl_get_chr_001C5200(a);
    s32 v = *(s32 *)p;
    if (v) { p[0x30] = 0;
    chr_set_field_414_0011B0C8(v, 0);
    ef_bindeff_off_signal_00298FD0(v);
    };
}

void btl_off_chr_effect_1498_001D64B8(u8 *arg0) {
    if (*(s32 *)(arg0 + 0x1498)) { ef_send_signal_8000_002971E8(*(s32 *)(arg0 + 0x1498));
    *(s32 *)(arg0 + 0x1498) = 0;
    };
}

void btl_reset_all_chr_motion_001D64F0(void) {
    s32 i;
    for (i = 0;
    i < 0x1F;
    i++) { ((u8 *(*)())btl_get_chr_001C5200)(i)[0xA0] = 0;
    btl_chr_set_model_interpolator_380_001C7350(i, 0x1E, 0.0f);
    };
}

void btl_set_flag_36c44a_001D6538(s32 arg0) {
    D_0036C44A = arg0 & 1;
}

void btl_set_effect_wait_001D6548(s32 a, s32 b) {
    if (a >= 0) ((T6_0036A8D0 *)D_0036A8D0)->x20 = a;
    ((T6_0036A8D0 *)D_0036A8D0)->x1B7B = b;
}

s32 btl_get_value_36c400_001D6568(void) {
    return D_0036C400;
}

s32 btl_get_effect_value_if_kind2_001D6578(s32 arg0) {
    s32 b = arg0;
    s32 r = -1;
    if (((u8 *)&b)[1] == 2) r = D_0036C400;
    return r;
}

s32 btl_get_chr_byte_1409_001D65A8(s32 arg0) {
    return *(s8 *)(btl_get_chr_001C5200(arg0) + 0x1409);
}

s32 return_255_001D65C8(void) {
    return 255;
}

s32 return_zero_001D65D0(void) {
    return 0;
}

void btl_clear_sound_handles_001D65D8(void) {
    s32 i;
    s32 *p = (s32 *)D_0036A8D0;
    for (i = 7;
    i >= 0;
    i--) p[i + 0x631] = 0;
}

typedef struct {
    u8 pad0[0x10];
    s8 a10;
    u8 pad11[0x18BB - 0x11];
    u8 a18BB;
    u8 pad18BC[8];
    s32 a18C4[8];
} S_001D6610;

s32 btl_release_sound_handles_001D6610(s32 a) {
    s32 n = 0;
    s32 i;

    for (i = 0; i < 8; i++) {
        if (((S_001D6610 *)D_0036A8D0)->a18C4[i]) {
            cam_request_release_001B6120(((S_001D6610 *)D_0036A8D0)->a18C4[i]);
            n++;
            ((S_001D6610 *)D_0036A8D0)->a18C4[i] = 0;
        }
    }
    if (a) {
        S_001D6610 *g = (S_001D6610 *)D_0036A8D0;
        if (g->a10) {
            ((void (*)(void))kz_cam_wakeup_00308A30)();
            if (n) kz_cam_next_00308E20(2);
            if (g->a18BB) {
                g->a18BB = 0;
                btl_play_action_001C2B58(0, 0, 0x1B, 0xFFFF, 1, 1, 0, 0);
            }
        }
    }
    return n;
}

s32 btl_get_sound_handle_001D66F0(s32 a, s32 i, s32 c) {
    s32 r = 0;
    if ((u32)i < 8) {
        u8 *g = D_0036A8D0 + 0;
        s32 *t = (s32 *)(g + 0x18C4);
        s32 *p = &t[i];
        r = *p;
        if (r == 0) {
            r = cam_request_acquire_001B5E88(a, i, c);
            *p = r;
        }
    }
    return r;
}
__asm__(".balign 8");

void btl_free_all_effects_001D6750(void) {
    op_oef2_sep_free_all(0xFFFF);
}

void btl_free_overlay_effect_001D6758(s32 a) {
    if (a != 0x29F && a != 0x2C9) { ef_ovl_effect_free_all_002976A0();
    return;
    } FlushCache(0);
    FlushCache(2);
    (*(void (**)(s32))0x1B00020)(eff_get_module_handle_00200748());
}

s32 btl_filter_group_targets_001D67B0(u32 a) {
    s32 r = 0;
    s32 cnt = 0;
    s32 i = 0;
    do { if ((a >> i) & 1) { cnt++;
    if (*(s8 *)(((u8 *(*)(s32))btl_get_chr_001C5200)(i) + 0x1409)) r |= 1 << i;
    } i++;
    } while (i < 0x1F);
    return cnt > 1 ? r : a;
}

s32 btl_is_chr_alive_state_001D6850(void *arg0) {
    return *(s8 *)((u8 *)arg0 + 0x152F) < 2;
}

s32 btl_play_chr_reaction_type1_001D6860(u8 arg0) {
    s32 r = btl_play_chr_reaction_motion_001D69C8(btl_get_chr_001C5200(arg0), 1, 0x400, 0, 1, 0);
    return r;
}

s32 btl_request_chr_reaction_100_001D6898(s32 a0) {
    u8 a = a0;
    s32 r = 0;
    if (!btl_is_id_9_to_11_001CDB00(a)) { u8 *q = btl_get_chr_head_command_001F1E98(a);
    if (q[0xB] == 3) { if (q[0x12]) { if (q[0x15]) r = ((s32 (*)(s32, s32))btl_play_chr_reaction_type1_001D6860)(a, 0x100);
    } else r = btl_play_chr_queued_motion_001D6928(a, 0x100);
    } } return r;
}

s32 btl_play_chr_queued_motion_001D6928(s32 a0, s32 flags) {
    u8 id = a0;
    s32 r = 0;
    u8 *p = btl_get_chr_001C5200(id);
    if (btl_is_chr_alive_state_001D6850(p)) {
        s32 arg = *(u16 *)(p + 0x13F4) | flags;
        s32 cmd = *(u16 *)(p + 0x13EC);
        s32 cur = *(s32 *)(p + 0xB08);
        if (cmd != 0xFFFF && cmd != cur) {
            s32 v = btl_request_chr_motion_001EED48(id, cmd, 2, arg, 0, 1, 1);
            if (v) {
                *(s32 *)(p + 0xC00) = v;
                r = 1;
            }
        }
    }
    return r;
}

s32 btl_play_chr_reaction_motion_001D69C8(u8 *p, s32 mode, s32 flags, s32 a3, s32 a4, s32 a5) {
    s32 cnt;
    s32 done;
    u8 id = p[0xC];
    u8 *w = btl_get_chr_head_command_001F1E98(id);
    s32 extra = 0;
    done = 0;
    p[0xA1] = a5;
    cnt = 0;
    if (btl_is_chr_alive_state_001D6850(p)) {
        s32 cmd;
        s32 arg;
        if (mode < 3) {
            if (mode > 0 && a3) {
                if (btl_play_chr_queued_motion_001D6928(id, flags)) {
                    flags = 0;
                    extra = 1;
                }
            }
        }
        cmd = 0xFFFF;
        arg = 0;
        switch (mode) {
        case 1:
            arg = *(u16 *)(p + 0x13F6) | flags;
            cmd = *(u16 *)(p + 0x13EE);
            if (cmd != 0xFFFF) {
                if (btl_request_chr_motion_001EED48(id, cmd, 2, arg, 0, 1, 1)) cnt++;
            }
            cmd = *(u16 *)(p + 0x13F0);
            arg = *(u16 *)(p + 0x13F8);
            break;
        case 2:
            cmd = *(u16 *)(p + 0x13F2);
            arg = *(u16 *)(p + 0x13FA) | flags;
            break;
        }
        if (cmd != 0xFFFF) {
            if (btl_request_chr_motion_001EED48(id, cmd, 2, arg, 0, 1, 1)) cnt++;
        }
    }
    if (cnt) {
        done = 1;
    } else {
        if (a4) btl_chr_take_value_94_001C6A60(id);
        p[0x1402]++;
    }
    p[0x13EB] = btl_play_command_action_for_001C2F58(id, p, *(u16 *)(p + 0x13FC), *(u16 *)(p + 0x13FE));
    w[0x13] = done;
    w[0x12] = 1;
    w[0x15] = 0;
    return extra + cnt;
}

s32 btl_is_not_enemy_id_001D6B90(u8 arg0) {
    return btl_is_enemy_id_001CDB20(arg0) != 1;
}

s32 btl_is_effect_handle_done_001D6BB8(s32 a) {
    s32 r;
    u8 id = ((u8 *)&a)[0];
    if (((u8 *)&a)[1] == 2) {
        u8 *o = btl_get_chr_head_command_001F1E98(id);
u32 x;
        r = btl_get_chr_hit_count_001D6C40(id);
        x = *(u32 *)(o + 0xC0);
        if (*(s32 *)(o + 0xC4) || (x && btl_count_mask_slot1_effects_001D7D78(x))) r = 0;
    } else {
        r = 1;
    }
    return r;
}

s32 btl_get_chr_hit_count_001D6C40(s32 arg0) {
    u8 a = arg0;
    s32 v = ((s8 *)btl_get_chr_001C5200(a))[0x1402];
    return btl_is_chr_down_001F50E8(a, 0) ? v + 1 : v;
}

s32 btl_start_chr_damage_and_get_001D6C90(s32 a, s32 b, s32 c) {
    s32 r;
    btl_start_chr_damage_motion_001D6CD0(a, b, c, 0x100);
    r = btl_get_chr_motion_time_001EF4F8(a, c);
    return r;
}

s32 btl_start_chr_damage_motion_001D6CD0(s32 a0, s32 a1, s32 a2, s32 a3) {
    u8 a;
    u8 b;
    s32 r;
    u8 *p;
    a = a0;
    b = a1;
    r = 0;
    if (btl_is_chr_id_001C5188(a) != 0) { p = btl_get_chr_001C5200(a);
    if (*(s32 *)p != 0 && *(s8 *)(p + 0x4A) == 0 && !((*(u32 *)(p + 0x1EC) >> 1) & 1) && btl_get_chr_queue_busy_mask_001EFDC8(a, 1, 3) == 0) { btl_cancel_or_advance_command_001F2A48(b, a);
    btl_mark_chr_turn_end_001D70E0(a);
    if (p[0xA0] == 0) btl_set_chr_override_a2_001D7048(a, *(u16 *)(p + 0x9C));
    r = btl_motion_queue_request_001EDC50(a, p + 0x7C0, a2, 6, a3, 0, 0, 0);
    } } return r;
}

s32 btl_check_chr_motion_done_001D6DE0(s32 a0, s32 b) {
    u8 a = a0;
    s32 r = -1;
    u8 *p = btl_get_chr_001C5200(a);
    u8 *q = p + 0x7C0;
    btl_motion_queue_update_001EE538(a, q);
    if (btl_motion_queue_get_state_001ED650(a, q, *(s32 *)(q + 0x64))) { if (*(u16 *)(p + 0x9E)) r = 0;
    } return r;
}

s32 btl_check_chr_motion_done_queued_001D6E60(s32 a0) {
    u8 a = a0;
    s32 r = -1;
    u8 *p = btl_get_chr_001C5200(a);
    u8 *q = p + 0x7C0;
    btl_motion_queue_update_001EE538(a, q);
    if (btl_motion_queue_get_state_001ED650(a, q, *(s32 *)(q + 0x64)) && *(u16 *)(p + 0x9E)) { if (*(s32 *)(p + 0x7C4) >= 1) r = 0;
    } return r;
}

s32 btl_test_chr_damage_frame_001D6EF0(u8 a, s32 b) {
    u8 *p = btl_get_chr_001C5200(a) + 0x7C0;
    s32 r;
    btl_motion_queue_update_001EE538(a, p);
    r = btl_motion_queue_get_state_001ED650(a, p, b);
    return r;
}

void btl_change_chr_state_motion_001D6F50(s32 a0, s32 b) {
    u8 a = a0;
    u8 *c = btl_get_chr_001C5200(a);
    s32 v;
    if (btl_take_chr_pending_b1d_001D7098(a) == 0) return;
    btl_end_chr_state_2_001D9E70(a, 1);
    v = 0xFFFF;
    switch ((u32)b) {
    case 0:
        break;
    case 4:
        btl_advance_chr_death_state_001F0210(a, c, 1, 4);
        v = 2;
        break;
    case 1:
        v = 2;
        break;
    case 2:
        v = 2;
        break;
    case 3:
        v = 2;
        break;
    }
    btl_update_unit_status_001FAE38(a, -1);
    btl_set_chr_next_motion_001D9E58(c, v);
    if (v == 0xFFFF) return;
    btl_request_chr_motion_001EED48(a, v, 0, 0x100, 0, 1, 1);
}

void btl_set_chr_override_a2_001D7048(u8 a, s32 b) {
    u8 *p = btl_get_chr_001C5200(a);
    if (b < 0) p[0xA0] = 0;
    else { *(s16 *)(p + 0xA2) = b;
    p[0xA0] = 1;
    };
}

s32 return_zero_001D7090(void) {
    return 0;
}

u8 btl_take_chr_pending_b1d_001D7098(u8 a) {
    u8 *p = btl_get_chr_001C5200(a);
    u8 v = p[0xB1D];
    p[0xB1D] = 0;
    if (v) btl_take_chr_pending_c25_001EFEE0(a);
    return v;
}

void btl_mark_chr_turn_end_001D70E0(u8 a) {
    u8 *p;
    u8 *g;
    if (btl_is_chr_id_001C5188(a) != 0) {
        p = btl_get_chr_001C5200(a);
        btl_request_chr_motion_3e_001EEFE0(a);
        p[0xB1D] = 1;
        btl_set_chr_pending_c25_001EFEA8(a, 1);
        g = D_0036A8D0;
        if (g[0x1B6D] == a) {
            if (btl_get_chr_byte_c25_001F2248(a) != 2) g[0x1B6E] = 1;
        } else {
            g[0x1B6F] = 1;
        }
    }
}

s32 btl_setup_temp_chr_slot_12_001D7178(u8 id) {
    s32 r = -1;
    u8 *p;
    s32 v;
    if (btl_is_chr_id_below_3_001C51C8(id)) {
        r = 0xC;
        p = btl_get_chr_001C5200(0xC);
        if (*(s32 *)p == 0) {
            btl_move_reset_00200DE8(0, id, p + 0x560, 0);
            btl_chr_get_position_001C7CA8(id, (s32)(p + 0x560));
            btl_chr_get_angle_001C8640(id, (f32 *)(p + 0x5A4));
            v = btl_get_party_byte_5e0_001CA780(id);
            *(s32 *)(p + 4) = v;
            *(s32 *)(p + 8) = v;
            btl_chr_set_show1_001C6C10(0xC, 0);
            btl_load_queue_push_001C15C0(0, 0xC, 0xC, v, 0, 0, 0);
            btl_load_queue_push_001C15C0(2, 0xC, 0xC, v, *(s8 *)(p + 0x31), 5, 0);
        } else {
            r = -1;
        }
    }
    return r;
}

u8 btl_chr_destroy_flags_37_001D7278(u8 arg0) {
    btl_chr_destroy_001C5840(arg0, 0x37);
    return arg0;
}

s32 btl_start_dressphere_change_001D72A8(s32 a0, u8 *a1) {
    s32 r;
    s32 id;
    u8 *p;
    u8 *q;
    r = (u8)a0;
    id = r;
    if (btl_is_chr_id_below_3_001C51C8(r) != 0) { ky_job_change_after_002F39F0(r);
    p = btl_get_chr_001C5200(r);
    p[0x22] = 0;
    btl_command_queue_remove_all_001F1828(r, p + 0xC10, 1, 1);
    q = p + 0x560;
    btl_chr_get_pos_to_e0_001C4860(r, (s32)p);
    save_increment_job_stat_count_001D24A0(r, 0, *(u16 *)(p + 0x624));
    save_increment_job_stat_count_001D24A0(r, 2, *(u16 *)(p + 0x626));
    save_set_player_job_001D1C78(r, *(u16 *)(p + 0x626));
    r = 0xD;
    btl_move_reset_00200DE8(0, id, q, 0);
    btl_chr_get_position_001C7CA8(id, (s32)q);
    btl_copy_chr_state_001CA370(id, 0xD);
    btl_chr_destroy_001C5840(id, 0xB7);
    btl_request_chr_motion_001EED48(btl_get_paired_chr_id_001C5318(0xD), 0x48, 0, 0x100, 0, 1, 1);
    btl_request_chr_motion_001EED48(0xD, 0x46, 0, 0x100, 0, 1, 1);
    btl_recalc_chr_001CD848(id, 1);
    btl_reload_chr_model_001D7400(id, 6, 1);
    } return r;
}

s32 btl_reload_chr_model_001D7400(s32 a0, s32 a1, s32 a2) {
    u8 id;
    u8 *p;
    s32 w4;
    s32 w8;
    s32 r;
    id = a0;
    p = btl_get_chr_001C5200(id);
    btl_setup_chr_model_id_001CA7D0(id);
    w4 = *(s32 *)(p + 4);
    w8 = *(s32 *)(p + 8);
    r = save_get_player_job_001D1CD8(id);
    btl_chr_set_show1_001C6C10(id, 0);
    if (btl_is_chr_special_type_001CE558(id) != 0) btl_relocate_monster_data_001C0308(id, 0);
    else btl_load_queue_push_001C15C0(3, id, id, 0, 0, 0, 0);
    btl_load_queue_push_001C15C0(4, id, id, 0, 0, 0, 0);
    btl_load_queue_push_001C15C0(0, id, id, w4, 0, 0, 0);
    if (*(s8 *)(p + 0xBE) != 0) btl_load_queue_push_001C15C0(2, id, id, w8, 3, 0, 0);
    btl_load_queue_push_001C15C0(2, id, id, w8, *(s8 *)(p + 0x31), a1, 0);
    btl_load_chr_weapons_001C1690(id, r, -1);
    return r;
}

s32 return_13_001D7560(void) {
    return 13;
}

s32 btl_get_voice_load_busy_001D7568(void) {
    s32 a = btl_get_voice_queue_count_001E00B8();
    return (a << 16) + btl_load_queue_get_count_001C1298();
}

s32 btl_assign_effect_ids_001D75A0(u8 *p, s32 n) {
    while (*(u16 *)p || *(u16 *)(p + 2)) { if (*(u16 *)p != 0xFF) { *(s16 *)(p + 2) = n;
    n++;
    if (n >= 0x19) hang_forever_001D5A50(D_00482230);
    } p += 6;
    } return n;
}

extern s32 btl_assign_effect_ids_001D75A0(u8 *, s32);
void btl_init_effect_ids_001D7620(void) {
    s32 r = btl_assign_effect_ids_001D75A0(D_00379B10, 0);
    btl_assign_effect_ids_001D75A0(D_00379BA8, r);
}

void btl_clear_effect_data_ptr_001D7650(void) {
    D_0051B900 = 0;
}

void btl_load_effect_tim_001D7660(void) {
    s32 r;
    ((s32 (*)(s32))*(s32 *)((u8 *)mscd_get_env_00172340() + 0x10))(0xD);
    r = ((s32 (*)(s32))*(s32 *)((u8 *)mscd_get_env_00172340() + 0x14))(6);
    mem_set_next_alignment_00125AA8(0x40);
    r = mem_alloc_named_00126F68(r, 4, (s32)D_00482238, -1);
    ((s32 (*)(s32, s32, s32, s32))*(s32 *)mscd_get_env_00172340())(6, r, 0, 0);
    ((s32 (*)(s32))*(s32 *)((u8 *)mscd_get_env_00172340() + 8))(0);
    ((void (*)(s32))stub_002E1010)(r);
    mem_free_00127188(r, 4);
}

void btl_load_effect_data_001D7710(void) {
    s32 n;
    ((s32 (*)(s32))*(s32 *)((u8 *)mscd_get_env_00172340() + 0x10))(0xD);
    n = ((s32 (*)(s32))*(s32 *)((u8 *)mscd_get_env_00172340() + 0x14))(7);
    if (n > 0x68000) hang_forever_001D5A50(D_00482240);
    mem_set_next_alignment_00125AA8(0x40);
    D_0051B900 = mem_alloc_named_00126F68(0x68000, 4, (s32)D_00482250, -1);
    ((s32 (*)(s32, s32, s32, s32))*(s32 *)mscd_get_env_00172340())(7, D_0051B900, 0, 0);
    ((s32 (*)(s32))*(s32 *)((u8 *)mscd_get_env_00172340() + 8))(0);
    ef_start_battle_data_00296940(D_0051B900);
}

void btl_init_battle_effects_001D77D0(void) {
    op_et_battle_effect_init();
    D_0036C130 = D_0051B900;
}

void btl_free_battle_effects_001D7800(void) {
    if (D_0051B900) op_et_battle_effect_free();
}

void btl_unload_effect_data_001D7820(void) {
    if (D_0051B900) { op_et_battle_effect_free();
    mem_free_00127188(D_0051B900, 4);
    D_0051B900 = 0;
    D_0036C130 = 0;
    };
}

typedef struct { u16 id; u16 slot; u16 flags; } Ent1D7870;

s32 btl_update_status_effect_001D7870(s32 a, u8 *p, u8 *e, s32 on, u8 *slots) {
    s32 r = 0;
    u16 id;
    if (((Ent1D7870 *)e)->id != 0xFF) {
        s32 *slot = (s32 *)(((Ent1D7870 *)e)->slot * 4 + (s32)slots);
        u16 flags = ((Ent1D7870 *)e)->flags;
        s32 h = *slot;
        if (on) {
            if (h == 0) {
                h = btl_make_effect_handle_001D5CE0(*(u16 *)(p + 0x1412), 3, a);
                ++*(u16 *)(p + 0x1412);
                id = ((Ent1D7870 *)e)->id;
                if (!(flags & 1)) {
                    if (op_et_eff(D_0036C130, 0, id, h) > 0) {
                        r = h;
                        *slot = r;
                    }
                }
            }
        } else if (h != 0) {
            ef_send_off_signal_00297A40(h);
            *slot = 0;
        }
    }
    return r;
}

s32 btl_start_chr_slot_effect_001D7958(s32 a, s32 b, s32 c, s32 d) {
    s32 r = 0;
    u8 *p = ((u8 *(*)(s32))btl_get_chr_001C5200)(a);
    s32 *base = (s32 *)(p + 0x1490);
    s32 *slot = base + c;
    if (*slot == 0) { s32 h = btl_make_effect_handle_001D5CE0(*(u16 *)(p + 0x141A), c + 0xC, a);
    (*(u16 *)(p + 0x141A))++;
    if (op_et_eff(b, 0, d, h) > 0) { r = h;
    *slot = h;
    } } return r;
}

static inline s32 *tbl_001D7A20(u8 *p) { return (s32 *)(p + 0x1490); }
s32 btl_stop_chr_slot_effect_001D7A20(s32 a, s32 i) {
    s32 *p = tbl_001D7A20(btl_get_chr_001C5200(a)) + i;
    s32 r = *p;
    if (r != 0) {
        ef_send_off_signal_00297A40(r);
        *p = 0;
    }
    return r;
}

s32 btl_start_command_prep_effect_001D7A78(s32 a) {
    u8 n = a;
    s32 kind = 0;
    s32 ret = 0;
    u8 *w = btl_get_chr_head_command_001F1E98(n);
    if (w[0xB] == 3) {
        u16 id = *(u16 *)(w + 0xA4);
        s16 x = *(s16 *)((u8 *)btl_get_data_by_id_001CE088(id, 0) + 8);
        switch (id) {
        case 0x30B1:
            kind = 0x23;
            break;
        case 0x30B2:
            kind = 0x22;
            break;
        }
        if (kind != 0) {
            if (x != 0) {
                ret = btl_start_effect_type6_001D8380(n, 0, x);
            }
            btl_play_chr_voice_001E0F30(n, kind);
        }
    }
    return ret;
}

s32 btl_set_chr_slot3_effect_001D7B38(s32 a, s32 b) {
    s32 r = 0;
    u8 *p = ((u8 *(*)(s32))btl_get_chr_001C5200)(a);
    if (b == 1) {
        r = btl_start_chr_slot_effect_001D7958(a, D_0036C130, 3, 0x58);
        if (r != 0) p[0xC2A] = b;
    } else if (*(s32 *)(p + 0x149C) != 0) {
        ef_send_off_signal_00297A40(*(s32 *)(p + 0x149C));
        *(s32 *)(p + 0x149C) = 0;
    }
    return r;
}

s32 btl_start_chr_slot5_effect_001D7BD0(s32 arg0) {
    s32 r = btl_start_chr_slot_effect_001D7958(arg0, D_0036C130, 5, 0x60);
    return r;
}

s32 btl_stop_chr_slot5_effect_001D7BF8(s32 arg0) {
    s32 r = btl_stop_chr_slot_effect_001D7A20(arg0, 5);
    return r;
}

s32 btl_start_chr_slot4_effect_001D7C18(s32 a) {
    u8 n = a;
    s32 r = 0;
    u8 *p = btl_get_chr_001C5200(n);
    if (p[0x421] != 0 && *(s32 *)(p + 0x14A0) == 0) {
        s32 h = btl_make_effect_handle_001D5CE0(*(u16 *)(p + 0x141A), 0x10, n);
        (*(u16 *)(p + 0x141A))++;
        ef_weapon_effect_start_type0c_002971F0(n, h);
        *(s32 *)(p + 0x14A0) = h;
        r = h;
    }
    return r;
}

s32 btl_stop_chr_slot4_effect_001D7CB0(s32 arg0) {
    s32 r = btl_stop_chr_slot_effect_001D7A20(arg0, 4);
    return r;
}

s32 btl_start_chr_slot1_effect_001D7CD0(s32 arg0) {
    s32 r = btl_start_chr_slot_effect_001D7958(arg0, D_0036C130, 1, 0xF);
    return r;
}

s32 btl_start_slot1_effect_mask_001D7CF8(u32 m) {
    s32 n = 0;
    s32 i;
    for (i = 0; i < 0x1F; i++) { if ((m >> i) & 1) { if (btl_start_chr_slot1_effect_001D7CD0(i)) { btl_play_chr_voice_line_forced_001E1230(i, 0x3B);
    n++;
    } } } return n;
}

s32 btl_count_mask_slot1_effects_001D7D78(u32 m) {
    s32 n = 0;
    s32 i;
    for (i = 0; i < 0x1F; i++) { if ((m >> i) & 1) { if (*(s32 *)(((u8 *(*)(s32))btl_get_chr_001C5200)(i) + 0x1494)) n++;
    } } return n;
}

s32 btl_start_global_effect_001D7DF0(s32 a) {
    u8 *d = D_0036A8D0;
    s32 r = 0;
    if (*(s32 *)(d + 0x18BC) == 0) { ((s32 (*)(s32))btl_play_chr_voice_line_forced_001E1230)(0xFF);
    r = btl_make_effect_handle_001D5CE0(d[0x18C0], 7, 0);
    d[0x18C0]++;
    ef_start_common_keyed_0029C390(a, r);
    *(s32 *)(d + 0x18BC) = r;
    } return r;
}

typedef struct { u8 pad[0x1410]; u16 n; } T_001D7E70;
s32 btl_start_chr_effect_36_001D7E70(s32 a, s32 b) {
    T_001D7E70 *p = ((T_001D7E70 *(*)(s32))btl_get_chr_001C5200)(a);
    s32 h = btl_make_effect_handle_001D5CE0(p->n, 8, a);
    p->n++;
    op_et_eff(D_0036C130, 0, 0x36, h);
    return h;
}

s32 btl_update_status_effect_001D7870(s32 a, u8 *p, u8 *e, s32 on, u8 *slots);

void btl_update_all_status_effects_001D7EE0(s32 a) {
    u8 c = a;
    u8 *p = btl_get_chr_001C5200(c);
    s32 v = 0;
    s8 *q;
    s32 i;
    u8 *t;
    if (*(s32 *)p != 0 && btl_is_chr_status_visible_001DDD90(p) != 0) {
        v = *(s32 *)(p + 0x1EC);
        q = (s8 *)(p + 0x1F0);
    } else {
        v = 0;
        q = 0;
    }
    t = D_00379B10;
    for (i = 0; i < 0x18; i++, t += 6) {
        btl_update_status_effect_001D7870(c, p, t, (v >> i) & 1, p + 0x1420);
    }
    {
        s32 n = 0;
        t = D_00379BA8;
        for (i = 0; i < 0x18; i++, t += 6) {
            if (q != 0) n = q[i];
            btl_update_status_effect_001D7870(c, p, t, n, p + 0x1420);
        }
    }
    btl_update_chr_status_look_001D7FF8(c);
}

s32 btl_update_chr_status_look_001D7FF8(s32 a0) {
    u8 a = a0;
    u8 *p;
    s32 r;
    s32 i;
    p = btl_get_chr_001C5200(a);
    r = btl_get_chr_model_status_flags_001D8DC8(a);
    btl_apply_model_status_001D8088(a, r);
    if (*(s8 *)(p + 0x12)) { for (i = 0;
    i < 4;
    i++) btl_apply_model_status_001D8088(((s32 (*)(s32, s32))btl_get_weapon_id_001C5298)(a, i), r);
    } return r;
}

void btl_apply_model_status_001D8088(s32 a0, s32 v) {
    u8 a = a0;
    u8 *p = btl_get_chr_001C5200(a);
    s32 h = btl_chr_get_model_001C6300(a);
    if (h) { s32 old = *(s32 *)(p + 0x64);
    *(s32 *)(p + 0x60) = v;
    if (v != old) ef_chr_abnormal_status_on_0029A848(h, v);
    *(s32 *)(p + 0x64) = v;
    };
}

s32 btl_start_status_recover_effects_001D80F8(s32 a0, s32 a1, s32 a2) {
    s32 n = 0;
    if (a2) { if (a2 & 0x20) { n = 1;
    btl_start_common_effect_001D8428(a1, 0, 0xD);
    } if (a2 & 0x40) { n++;
    btl_start_common_effect_001D8428(a1, 0, 0xE);
    } if (a2 & 0x8) { n++;
    btl_start_common_effect_001D8428(a1, 0, 0x15);
    } if (a2 & 0x200) { n++;
    btl_start_common_effect_001D8428(a1, 0, 2);
    } if (a2 & 0x400) { n++;
    btl_start_common_effect_001D8428(a1, 0, 3);
    } if (a2 & 0x800) { n++;
    btl_start_common_effect_001D8428(a1, 0, 4);
    } if (a2 & 0x1000) { n++;
    btl_start_common_effect_001D8428(a1, 0, 5);
    } if (a2 & 0x4000) { n++;
    btl_start_common_effect_001D8428(a1, 0, 7);
    } } return n;
}

s32 btl_stop_all_status_effects_001D8218(s32 a0) {
    u8 *p = btl_get_chr_001C5200(a0);
    s32 n = 0;
    s32 i;
    s32 *q = (s32 *)(p + 0x1420);
    for (i = 0x17;
    i >= 0;
    i--) { if (*q) { ef_send_off_signal_00297A40(*q);
    n++;
    *q = 0;
    } q++;
    } return n;
}

s32 btl_start_chr_effect_6_001D8280(s32 a0, s32 a1, s32 a2) {
    if (!btl_start_chr_effect_001D8530(a0, a1, 6, a2, 1)) return 0;
    ((u8 *(*)())btl_get_chr_001C5200)(a0)[0x1407]++;
    return 1;
}

s32 btl_start_effect_type5_001D82D8(s32 a, s32 b, s32 c) {
    s32 ret = 0;
    u8 *p = ((u8 *(*)(s32))btl_get_chr_001C5200)(a);
    s32 id = btl_make_effect_handle_001D5CE0(*(u16 *)(p + 0x1410), 5, a);
    s32 d = D_0036C130;
    (*(u16 *)(p + 0x1410))++;
    if (op_et_eff(d, b, c, id) > 0) { p[0x1406]++;
    ret = id;
    } return ret;
}

s32 btl_start_effect_type6_001D8380(s32 a, s32 b, s32 c) {
    s32 ret = 0;
    u8 *p = ((u8 *(*)(s32))btl_get_chr_001C5200)(a);
    s32 id = btl_make_effect_handle_001D5CE0(*(u16 *)(p + 0x1410), 6, a);
    s32 d = D_0036C130;
    (*(u16 *)(p + 0x1410))++;
    if (op_et_eff(d, b, c, id) > 0) { p[0x1407]++;
    ret = id;
    } return ret;
}

s32 btl_start_common_effect_001D8428(s32 a, s32 b, s32 c) {
    s32 r = 0;
    u8 *p = ((u8 *(*)(s32))btl_get_chr_001C5200)(a);
    s32 x = btl_make_effect_handle_001D5CE0(*(u16 *)(p + 0x1418), 10, a);
    u8 *d;
    (*(u16 *)(p + 0x1418))++;
    d = D_0036A8D0;
    if (op_et_eff(*(s32 *)(d + 0x1860), b, c, x) > 0) { (*(s32 *)(d + 0x1B44))++;
    r = x;
    } return r;
}

s32 btl_start_common_effect_9_10_001D84E0(s32 arg0, s32 arg1) {
    s32 r = btl_start_common_effect_001D8428(arg0, 0, arg1 == 0 ? 9 : 10);
    return r;
}

s32 btl_start_common_effect_4c_4d_001D8508(s32 arg0, s32 arg1) {
    s32 r = btl_start_common_effect_001D8428(arg0, 0, arg1 == 0 ? 0x4C : 0x4D);
    return r;
}

extern s8 D_0036A91A;

s32 btl_start_chr_effect_001D8530(s32 a, s32 b, s32 c, s32 d, s32 e) {
    u8 *p;
    s32 n;
    s32 m;
    s32 x;
    s32 y;
    s32 ret = 0;

    if (a != 0xFF) {
        p = ((u8 *(*)(s32))btl_get_chr_001C5200)(a);
        if (c == 6) {
            n = *(u16 *)(p + 0x1410);
            *(u16 *)(p + 0x1410) = n + 1;
        } else {
            n = *(u16 *)(p + 0x1414);
            *(u16 *)(p + 0x1414) = n + 1;
        }
        x = btl_make_effect_handle_001D5CE0(n, c, a);
        y = 0;
        if (e == 0 || D_0036A91A == 0) {
            y = *(s32 *)(p + 0x7C);
        }
        m = op_et_eff(y, b, d, x) <= 0; 
        /* steering only: the empty asm statements keep the compare before the unconditional copy of x */
        __asm__("" : "+r"(m));
        __asm__("" : "=r"(ret) : "0"(x)); if (m) ret = 0;
    }
    return ret;
}

typedef struct { s32 a; u8 pad[0x78]; s32 b; } S_1D8610;

s32 btl_send_chr_effect_signal_001D8610(s32 a, s32 b) {
    S_1D8610 *p = ((S_1D8610 *(*)(s32))btl_get_chr_001C5200)(a);
    s32 x = p->b;
    s32 y = p->a;
    if (x && y) {
        if (b) {
            ((s32 (*)(void))ef_chr_clear_hide_bit4_00299270)();
            return 1;
        } else {
            ((s32 (*)(void))ef_chr_set_hide_bit4_on_00299290)();
            return 1;
        }
    }
    return 0;
}

s32 btl_send_all_chr_effect_signal_001D8678(s32 a) {
    s32 n = 0;
    s32 i;
    for (i = 0; i < 0x1F; i++) n += btl_send_chr_effect_signal_001D8610(i, a);
    return n;
}

void btl_bind_effect2_on_001D86D8(void) {
    ef_bind_effect2_on_00299378();
}

typedef struct { u16 a, b, c; } E_001D86E0;
extern E_001D86E0 D_t_001D86E0[] __asm__("D_00379B10");
s32 btl_get_primary_status_flags_001D86E0(s32 a) {
    return D_t_001D86E0[a].c;
}
__asm__(".balign 8");

typedef struct { u16 a, b, c; } E_001D8700;
extern E_001D8700 D_t_001D8700[] __asm__("D_00379BA8");
s32 btl_get_secondary_status_flags_001D8700(s32 a) {
    return D_t_001D8700[a].c;
}
__asm__(".balign 8");

s32 btl_command_is_eligible_by_status_001D8720(u8 *a) {
    u8 *t = D_00379B10;
    s32 i;
    s32 n;
    if (!((*(u32 *)(a + 0x1C) >> 4) & 1)) {
        u8 *p;
        if (a[0x27] & 7) {
            return -1;
        }
        p = a + 0x2F;
        for (i = 0; i < 0x18; i++, t += 6) {
            n = p[i];
            if (n > 0 && (*(u16 *)(t + 4) & 0x20)) {
                return -1;
            }
        }
        i = 0;
    loop:
        i++;
        if (i < 0x18) goto loop;
    }
    return 0;
}

typedef struct { u8 pad[0x140A]; s16 x, y; } T_001D87B0;
void btl_get_chr_motion_pair_001D87B0(u8 *a, u8 *b) {
    T_001D87B0 *t = (T_001D87B0 *)b; if (btl_is_enemy_id_001CDB20((s32)a) || btl_is_id_3_to_8_001CDAE0((s32)a)) { t->x = 0x37; t->y = 0x38; } else { t->x = 0x1E; t->y = 0x1F; }
}

s32 btl_start_action_cast_effect_001D8810(s32 a0, s32 b) {
    u8 a = a0;
    s32 ret = 0;
    u8 *p;
    u8 *q;
    s32 type;
    s32 id;
    s32 n;
    if (btl_is_chr_id_001C5188(a) && !btl_is_id_9_to_11_001CDB00(a)) {
        p = btl_get_chr_001C5200(a);
        q = btl_get_chr_head_command_001F1E98(a);
        type = 2;
        {
            s32 v = *(u16 *)(q + 0xA4);
            v >>= 12;
            if (q[0xB] == 3) type = v;
        }
        if (type == 5) {
            id = 0x54;
            if (q[0x1D]) id = 0x56;
        } else {
            id = btl_chr_get_byte_10c_001C6810(a) ? *(u16 *)(p + 0x140C) : *(u16 *)(p + 0x140A);
        }
        n = id;
        if (id) {
            if (*(s32 *)(p + 0x1490) == 0 && p[0x1404]) {
                s32 h = btl_make_effect_handle_001D5CE0(*(u16 *)(p + 0x141A), 0xC, a);
                s32 d;
                (*(u16 *)(p + 0x141A))++;
                if (id & 0x8000) {
                    n = id & 0x7FFF;
                    d = *(s32 *)(p + 0x7C);
                } else {
                    d = D_0036C130;
                }
                if (d && op_et_eff(d, 0, n, h) > 0) {
                    ret = h;
                    *(s32 *)(p + 0x1490) = h;
                }
            }
        }
        {
            s32 r1 = 0;
            s32 r2 = 0;
            if (*(s32 *)(p + 0x508) == 0) {
                switch (id) {
                case 0x37:
                case 0x38:
                    r1 = btl_play_chr_voice_unless_muted_001E1040(a, b);
                    if (ret) r2 = btl_play_chr_voice_line_001E11C0(a, 0x19);
                    break;
                case 0x1E:
                case 0x1F:
                    if (ret) r1 = btl_play_chr_voice_001E0F30(a, b);
                    break;
                case 0x54:
                    if (ret) r1 = btl_play_chr_voice_line_001E11C0(a, 0x3E);
                    break;
                case 0x56:
                    if (ret) r1 = btl_play_chr_voice_line_001E11C0(a, 0x3F);
                    break;
                default:
                    r1 = btl_play_chr_voice_001E0F30(a, b);
                    break;
                }
                *(u16 *)(p + 0x508) = r1;
                *(u16 *)(p + 0x50A) = r2;
            }
        }
    }
    return ret;
}

s32 btl_stop_chr_action_effects_001D8A28(s32 a0, s32 b) {
    u8 a = a0;
    s32 n = 0;
    u8 *p;
    if (a != 0xFF) { p = btl_get_chr_001C5200(a);
    if (b) { u16 *q = (u16 *)(p + 0x508);
    s32 i;
    for (i = 1; i >= 0; i--) { s32 v = *q;
    if (v) { btl_snd_fade_out_by_handle_001E2928(v, 10);
    n++;
    *q = 0;
    } q++;
    } } if (*(s32 *)(p + 0x1490)) { op_et_prayeff_send_read_through(*(s32 *)(p + 0x1490));
    n++;
    *(s32 *)(p + 0x1490) = 0;
    } } return n;
}

s32 btl_update_chr_overhead_icons_001D8AD0(u8 a, s32 a1) {
    s32 ret = 0;
    s32 flags = 0;
    u8 *p = ((u8 *(*)(s32))btl_get_chr_001C5200)(a);
    s32 i;
    s32 t;
    u8 *d;

    if (a1 < 0) {
        if (!*(s8 *)(p + 0x153A)) {
            flags = p[0x167];
        }
    } else {
        flags = a1;
    }
    for (i = 0; i < 4; i++) {
        s32 *slot = (s32 *)(p + 0x1480) + i;
        s32 bit = 0;
        s32 icon = 0;
        s32 h;

        switch (i) {
        case 0:
            bit = flags & 1;
            icon = 0x3C;
            break;
        case 1:
            t = flags >> 1;
            bit = t & 1;
            icon = 0x3D;
            break;
        case 2:
            t = flags >> 2;
            bit = t & 1;
            icon = 0x3E;
            break;
        case 3:
            t = flags >> 3;
            bit = t & 1;
            icon = 0x3F;
            break;
        }
        h = *slot;
        if (bit) {
            if (h == 0) {
                h = btl_make_effect_handle_001D5CE0(*(u16 *)(p + 0x1416), 9, a);
                (*(u16 *)(p + 0x1416))++;
                d = D_0036A8D0;
                if (op_et_eff(*(s32 *)(d + 0x1860), 0, icon, h) > 0) {
                    *slot = h;
                    ret++;
                }
            }
        } else if (h != 0) {
            ef_send_off_signal_00297A40(h);
            ret++;
            *slot = 0;
        }
    }
    return ret;
}

s32 btl_enable_chr_icons_001D8C68(u8 a) {
    s32 r;
    btl_get_chr_001C5200(a)[0x22] = 1;
    r = btl_update_chr_overhead_icons_001D8AD0(a, -1);
    return r;
}

s32 btl_stop_chr_icons_001D8CA8(s32 a0) {
    u8 *p = btl_get_chr_001C5200(a0);
    s32 n = 0;
    s32 i;
    s32 *q = (s32 *)(p + 0x1480);
    for (i = 3;
    i >= 0;
    i--) { if (*q) { ef_send_off_signal_00297A40(*q);
    n++;
    *q = 0;
    } q++;
    } return n;
}

s32 btl_show_command_target_icons_001D8D10(s32 a0) {
    u8 a = a0;
    s32 r = 0;
    u8 *p = btl_get_chr_001C5200(a);
    u8 *q = btl_get_chr_head_command_001F1E98(a);
    if (q[0xB] == 3) { u8 *e = (u8 *)btl_get_data_by_id_001CE088(*(u16 *)(q + 0xA4), 0);
    s32 v;
    if (*(u16 *)(e + 0x16) & 1) v = e[0x2E] | p[0x167];
    else v = e[0x2E];
    r = btl_update_chr_overhead_icons_001D8AD0(a, v);
    } return r;
}

s32 btl_refresh_chr_icons_001D8DA8(s32 arg0) {
    s32 r = btl_update_chr_overhead_icons_001D8AD0(arg0, -1);
    return r;
}

typedef struct { u32 f0:1; u32 f1:1; u32 p2:5; u32 f7:1; u32 f8:1; u32 p9:8; u32 f17:1; u32 rest:14; } Flags_001D8DC8;
typedef struct { u8 pad0[0x51]; u8 unk51; u8 pad52[0xDC - 0x52]; Flags_001D8DC8 f; u8 padE0[4]; s8 unkE4; s8 unkE5; } S_001D8DC8;
s32 btl_get_chr_model_status_flags_001D8DC8(s32 a) {
    S_001D8DC8 *p = (S_001D8DC8 *)(btl_get_chr_001C5200(a) + 0x110);
    s32 r = 0;
    if (p->unk51) r |= 1;
    if (p->f.f1) r |= 2;
    if (p->f.f7) r |= 4;
    if (p->f.f8) r |= 32;
    if (p->unkE4) r |= 8;
    if (p->unkE5) r |= 16;
    if (p->f.f17) r |= 64;
    return r;
}

void btl_send_chr_model_signal_001D8E50(s32 a, s32 b) {
    s32 r = ((s32 (*)(s32))btl_chr_get_model_001C6300)(a);
    if (r) ef_bindeff_send_common_signal_00299118(r, b);
}

s32 btl_play_chr_effect_15_001D8E90(s32 a) {
    if (btl_is_chr_id_001C5188(a)) { btl_play_chr_voice_line_001E11C0(a, 0x3A);
    btl_start_common_effect_001D8428(a, 0, 0x15);
    } return 0;
}

s32 save_get_job_stat_count_001D23E0(s32, s32);

s32 btl_select_job_change_effect_001D8ED8(s32 a0, u8 *s, s32 *out, s32 *p1, s32 *p2) {
    u8 a = a0;
    s32 v8;
    s32 vC;
    s32 m;
    s32 kind;
    s32 v10;
    s32 v14;
    u8 *p;
    s32 mode;
    s32 y;
    s32 x;
    s32 z;
    s32 v;
    /* steering: $2 keeps the address load below the copy of the last call result */
    register u8 *g __asm__("$2");
    p = btl_get_chr_001C5200(a);
    v8 = 0x12;
    mode = config_get_bits14_15_001CF5B8();
    vC = 0x13;
    v10 = 0x79;
    m = 0;
    y = btl_is_special_job_id_001CE798(*(u16 *)(p + 0x626), 1);
    x = btl_is_special_job_id_001CE798(*(u16 *)(p + 0x624), 1);
    kind = 0;
    v14 = 0;
    g = D_0036A8D0;
    if (!*(s8 *)(g + 0x59)) {
        if ((!save_get_job_stat_count_001D23E0(a, 0) && !y) || (!save_get_job_stat_count_001D23E0(a, 2) && !x)) mode = 0;
    }
    if (y) {
        kind = 1;
    } else if (x) {
        p[0x1404] = 0;
        kind = 2;
        if (btl_chr_is_defeated_001C7948(a)) {
            v8 = 0x14;
            m = 2;
            vC = 0xF;
            v10 = 0x49;
        } else {
            v8 = 2;
            m = 1;
            vC = 0xFFFF;
            v10 = 0x10;
        }
    }
    if (kind) {
        s[0x1D] = kind;
        x = btl_get_special_job_change_table_entry_001D9298(a, m);
        switch (mode) {
        case 2:
            if (!m) {
                x = 0x2DE;
                v14 = 2;
            }
            break;
        case 3:
            x = 0;
            break;
        }
        y = x;
        z = x;
    } else {
        x = btl_get_job_change_table_entry_001D91C0(a, 0);
        y = btl_get_job_change_table_entry_001D91C0(a, 1);
        z = btl_get_job_change_table_entry_001D91C0(a, 2);
        switch (mode) {
        case 1:
            x = z;
            v14 = 1;
            break;
        case 2:
            x = 0x2DE;
            v14 = 2;
            break;
        case 3:
            x = 0;
            break;
        }
    }
    v = 0;
    if (out) v = *out;
    { u8 *g2 = D_0036A8D0;
    if (*(s8 *)(g2 + 0x2F) || *(s8 *)(g2 + 0x34) || !x || !y || !z) {
        x = -2;
        v14 = 3;
    } else {
        v = 3;
    } }
    if (p1) *p1 = v8;
    if (p2) *p2 = vC;
    *(s32 *)(p + 0x7E0) = v10;
    if (out) *out = v;
    s[0x20] = v14;
    s[0x1F] = mode;
    return x;
}

s32 btl_get_job_change_table_entry_001D91C0(s32 a0, s32 a1) {
    u8 a = a0;
    s32 r = 0;
    u8 *p = btl_get_chr_001C5200(a);
    s32 v5 = *(u16 *)(p + 0x624);
    s32 v6 = *(u16 *)(p + 0x626);
    v5 &= 0xFFF;
    v6 &= 0xFFF;
    switch (a1) { case 0: r = D_00379C40[v5][a];
    break;
    case 1: r = D_00379D00[v6][a];
    break;
    case 2: r = D_00379DC0[v6][a];
    break;
    } return r;
}

s32 btl_get_special_job_change_table_entry_001D9298(s32 a0, s32 a1) {
    u8 a = a0;
    s32 r = 0;
    u8 *p = btl_get_chr_001C5200(a);
    s32 v6 = *(u16 *)(p + 0x624);
    s32 v5 = *(u16 *)(p + 0x626);
    v5 &= 0xFFF;
    v6 &= 0xFFF;
    switch (a1) { case 0: r = D_00379C40[v5][a];
    break;
    case 1: r = D_00379D00[v6][a];
    break;
    case 2: r = D_00379DC0[v6][a];
    break;
    } return r;
}

void btl_commit_chr_jobs_001D9370(u8 arg0) {
    u8 *p = btl_get_chr_001C5200(arg0);
    u16 a = *(u16 *)(p + 0x624);
    u16 b = *(u16 *)(p + 0x626);
    *(u16 *)(p + 0x620) = a;
    *(u16 *)(p + 0x622) = b;
}

void btl_revert_chr_jobs_001D93A0(u8 arg0) {
    u8 *p = btl_get_chr_001C5200(arg0);
    u16 a = *(u16 *)(p + 0x620);
    u16 b = *(u16 *)(p + 0x622);
    *(u16 *)(p + 0x624) = a;
    *(u16 *)(p + 0x626) = b;
}

s32 btl_get_special_job_command_value_001D93D0(u8 *a, s32 b) {
    s32 r = a[0x12B4];
    s32 f = 0;
    switch (*(u16 *)(a + 0x622)) { case 0x5001: r = 10;
    switch (b) { case 0x3032: r = 0x17;
    break;
    case 0x3033: r = 0x11;
    break;
    case 0x3034: r = 0xD;
    break;
    case 0x3035: r = 0xB;
    break;
    case 0x3036: r = 0xC;
    break;
    case 0x3037: r = 0x14;
    break;
    case 0x3038: r = 0xF;
    break;
    case 0x3039: break;
    case 0x303A: r = 0xE;
    break;
    case 0x303B: r = 0x10;
    f = 1;
    break;
    case 0x303C: r = 0x13;
    f = 1;
    break;
    } break;
    case 0x5002: r = 10;
    break;
    case 0x5003: r = 10;
    break;
    case 0x5015: switch (b) { case 0x3150: r = 0xC;
    break;
    case 0x3151: r = 0xD;
    break;
    case 0x3153: r = 0xF;
    break;
    case 0x3152: r = 0xE;
    break;
    case 0x3154: r = 0x12;
    break;
    case 0x3155: break;
    case 0x3156: r = 0x10;
    break;
    case 0x3157: r = 0x11;
    break;
    } break;
    } if (f) a[0x1403] = f;
    return r;
}

s32 btl_get_special_job_command_value_b_001D94E8(u8 *a, s32 b) {
    s32 r = 0;
    switch (*(u16 *)(a + 0x622)) {
    case 0x5001: r = 8; if (b == 0x3032) r = a[0x41E] ? 0x16 : 0x15; break; case 0x5002: r = 8; break; case 0x5003: r = 8; break;
    }
    return r;
}

s32 btl_start_special_job_effect_001D9558(s32 a0) {
    u8 a = a0;
    s32 r = 0;
    u8 *p = btl_get_chr_001C5200(a);
    switch (*(u16 *)(p + 0x622)) { case 0x500F: r = 10;
    break;
    case 0x5015: { s32 v = btl_get_special_job_command_value_001D93D0(p, *(u16 *)(p + 0x628));
    r = v + 8;
    if (v == p[0x12B4]) r = 0;
    break;
    } } if (r) ((s32 (*)(s32, s32, s32, s32))btl_start_chr_effect_6_001D8280)(a, 0, r, 1);
    return r;
}

s32 btl_start_chr_cue_effect_default_001D95F8(s32 arg0, s32 arg1) {
    s32 r = btl_start_chr_cue_effect_001D9618(arg0, arg1, 1);
    return r;
}

s32 btl_start_chr_cue_effect_001D9618(s32 a0, s32 a1, s32 a2) {
    s32 r = 0;
    u8 id = a0;
    if (id != 0xFF) {
        if (a2 == 1) {
            u8 *p = btl_get_chr_001C5200(id);
            if (p[0x9A] == 0) {
                s32 kind = 4;
                s32 msg = 0;
                s32 snd = 0;
                switch (a1) {
                case 0:
                case 1:
                    break;
                case 2:
                    msg = 0x29;
                    snd = 0x4C;
                    break;
                case 3:
                    msg = 0x2A;
                    snd = 0x1C;
                    break;
                case 4:
                    msg = 0x2B;
                    snd = 0x1B;
                    break;
                case 9:
                    msg = 0x2B;
                    snd = 0x76;
                    break;
                case 10:
                    msg = 0x2B;
                    snd = 0x78;
                    break;
                case 5:
                    msg = 0x2C;
                    snd = 0x49;
                    break;
                case 8:
                    msg = 0x2C;
                    break;
                case 7:
                    msg = 0x39;
                    snd = 0x58;
                    kind = 0xB;
                    break;
                }
                if (snd) btl_play_chr_voice_line_001E11C0(id, snd);
                if (msg) {
                    s32 v = btl_make_effect_handle_001D5CE0(*(u16 *)(p + 0x1410), kind, id);
                    s32 d = D_0036C130;
                    (*(u16 *)(p + 0x1410))++;
                    if (op_et_eff(d, 0, msg, v) > 0) {
                        r = v;
                        p[0x9A] = 1;
                    }
                }
            }
        } else {
            r = 2;
        }
    }
    return r;
}

void btl_shift_party_order_001D9780(void) {
    u8 *g = D_0036A8D0 + 0;
    u8 *p = g + 0x1B12;
    s32 i;
    for (i = 2; i >= 0; i--) {
        u8 c = p[3];
        *p++ = c;
        if (c != 0xFF) ((void (*)(s32))btl_get_chr_001C5200)(c);
    }
}
__asm__(".balign 8");

void btl_show_reserve_chrs_001D97F0(void) {
    s32 i;
    u8 v;
    u8 *p;
    for (i = 0;
    i < 3;
    i++) { v = D_0036C3E5[i];
    if (v != 0xFF) { p = btl_get_chr_001C5200(v);
    if (*(s8 *)(p + 0x153A) == 0) p[0x152C] = 1;
    } };
}

void btl_sort_command_lists_001D9870(s32 a) {
    u8 *g = (u8 *)D_0036C5E8;

    btl_sort_commands_by_key_001D9958((u16 *)a, g + 0xEA0, 0x10);
    btl_sort_commands_by_key_001D9958((u16 *)(a + 0x20), g + 0xEC0, 0x4);
    btl_sort_commands_by_key_001D9958((u16 *)(a + 0x44), g + 0xEE4, 0x10);
    btl_sort_commands_by_key_001D9958((u16 *)(a + 0x28), g + 0xEC8, 0xE);
    btl_sort_commands_by_key_001D9958((u16 *)(a + 0x64), g + 0xF04, 0x10);
    btl_sort_commands_by_key_001D9958((u16 *)(a + 0x84), g + 0xF24, 0xC);
    btl_sort_commands_by_key_001D9958((u16 *)(a + 0x9C), g + 0xF3C, 0x10);
    btl_sort_commands_by_key_001D9958((u16 *)(a + 0xBC), g + 0xF5C, 0xC);
    btl_sort_commands_by_key_001D9958((u16 *)(a + 0xD4), g + 0xF74, 0xC);
    btl_sort_commands_by_key_001D9958((u16 *)(a + 0xEC), g + 0xF8C, 0x8);
    btl_sort_commands_by_key_001D9958((u16 *)(a + 0xFC), g + 0xF9C, 0xA);
    btl_sort_commands_by_key_001D9958((u16 *)(a + 0x110), g + 0xFB0, 0xA);
}

void btl_sort_commands_by_key_001D9958(u16 *ids, u8 *keys, s32 n) {
    u16 *k = (u16 *)keys;
    s32 i;
    s32 v;

    for (i = 0; i < n; i++) {
        s32 c = ids[i];
        v = 0x100;
        if (c != 0xFF && (c >> 12) == 3) {
            v = ((u8 *(*)(s32, s32))btl_get_command_data_001CE618)(c, 0)[0x80];
        }
        k[i] = v;
    }
    do {
        v = 0;
        for (i = 0; i < n - 1; i++) {
            if (k[i + 1] < k[i]) {
                s32 t;
                t = k[i + 1];
                v = 1;
                k[i + 1] = k[i];
                k[i] = t;
                t = ids[i + 1];
                ids[i + 1] = ids[i];
                ids[i] = t;
            }
        }
    } while (v);
}

void btl_clear_remap_table_001D9A70(void) {
    D_0051B908 = 0;
}

s32 btl_add_remap_entry_001D9A80(s32 a0, s32 a1, s32 a2) {
    s32 r = 0;
    s32 n = D_0051B908;
    if (n < 8) { s16 *q = D_0051B910[n];
    D_0051B908 = n + 1;
    r = 1;
    q[0] = a0;
    q[1] = a1;
    q[2] = a2;
    } return r;
}

s32 btl_lookup_remap_entry_001D9AD0(s32 a, s32 b, u8 *c) {
    s32 n = D_0051B908;
    u16 *p = (u16 *)D_0051B910;
    s32 r = *(s16 *)(c + 8);
    if (n > 0) {
        s32 i = n;
        do {
            if (b == p[0]) {
                r = p[1];
            }
            i--;
            p += 3;
        } while (i != 0);
    }
    return r;
}

s32 btl_get_target_group_points_001D9B10(s32 a, s32 b, f32 *c, f32 *d, f32 *e) {
    f32 tmp;
    s32 h;
    s32 r;
    h = btl_filter_group_targets_001D67B0(btl_get_chr_mask_1528_001CA450(a));
    r = btl_is_target_mask_within_own_units_002037A0(a, h);
    btl_get_group_point_001C94E0(b, h, 0, c);
    btl_get_group_point_001C94E0(4, h, 0, &tmp);
    if (d) *d = tmp;
    btl_get_group_point_001C94E0(3, h, 0, &tmp);
    if (e) *e = tmp;
    return r;
}

s32 btl_check_turn_to_target_takes_frames_001D9BE0(s32 id, u8 *p, s32 a2, s32 limit, f32 step) {
    s32 count[2];
    f32 pos[4];
    f32 tgt[4];
    s32 flag;
    f32 ang0;
    f32 ang1;
    s32 result = 0;
    s32 obj = *(s32 *)p;
    ((void (*)(s32, s32, u8 *, s32, s32, f32 *, s32 *))btl_move_get_target_pos_00200ED8)(0, id, p, 0, a2, tgt, &flag);
    if (flag != 0 && obj != 0) {
        s32 n = 1;
        f32 scale = btl_get_unit_speed_factor_00203548(p);
        f32 speed;
        f32 max;
        s32 i;
        btl_chr_get_position_001C7CA8(id, (s32)pos);
        vec3_to_spherical_001BC208((u8 *)tgt, (u8 *)pos, (s32)&ang0, (s32)&ang1, 0);
        speed = ((f32 (*)(s32, u32))btl_get_chr_speed_param_001DD060)(id, 8) * scale;
        max = ((f32 (*)(s32, u32))btl_get_chr_speed_param_001DD060)(id, 7) * scale;
        if (*(s8 *)(p + 0x43) == 0) n = 2;
        count[0] = 0;
        count[1] = 0;
        for (i = 0; i < n; i++) {
            f32 diff;
            f32 cur;
            if (i == 1) {
                diff = ang1;
                cur = *(f32 *)(p + 0x5D0);
            } else {
                cur = chr_get_direction_wrapped_00117518(obj);
                diff = ang0;
            }
            diff = math_angle_nearest_001B5850(0.0f, math_angle_nearest_001B5850(cur, diff) - cur);
            if (diff < 0.0) diff = -diff;
            if (*(s8 *)(p + 0x590) < 3) {
                if (*(s8 *)(p + 0x590) > 0) {
                    cur = *(f32 *)(p + (i << 2) + 0x5DC);
                } else {
                    cur = 0.0f;
                }
            } else {
                cur = 0.0f;
            }
            if (speed > 0.0) {
                while (diff > step) {
                    cur += speed;
                    if (cur > max) cur = max;
                    diff -= cur;
                    count[i]++;
                }
            }
        }
        if (count[0] >= limit || count[1] >= limit) result = 1;
    }
    return result;
}

f32 return_zero_float_001D9E48(void) {
    return 0.0f;
}

void btl_set_chr_next_motion_001D9E58(void *arg0, s32 arg1) {
    *(s32 *)((u8 *)arg0 + 0xAFC) = arg1;
    *((u8 *)arg0 + 0xB1C) = 0;
    *((u8 *)arg0 + 0xA0) = 0;
    *((u8 *)arg0 + 0xA1) = 0;
}

void btl_end_chr_state_2_001D9E70(s32 a0, s32 b) {
    u8 a = a0;
    u8 *p = btl_get_chr_001C5200(a);
    if (*(s8 *)(p + 0x152F) == 2) { if (!p[0x9A]) p[0x152F] = 3;
    btl_clear_chr_status_001CBC68(a, 0, 1);
    btl_update_all_status_effects_001D7EE0(a);
    if (b) btl_free_chr_bound_effect_001D6468(a);
    };
}

f32 btl_get_chr_distance_edge_001D9F00(s32 a, s32 b, s32 c) {
    f32 v0[4];
    f32 v1[4];
    f32 s;
    btl_chr_get_position_001C7CA8(a, (s32)v0);
    btl_chr_get_position_001C7CA8(b, (s32)v1);
    s = btl_chr_get_radius_001C77C8(a);
    s = s + btl_chr_get_radius_001C77C8(b);
    vec3_sub_vu0_001BBDE8(v0, v0, v1);
    if (c) return vec3_length_vu0_001BBCD0(v0) - s;
    return vec3_length_xz_001BBD10(v0) - s;
}

void btl_move_chr_to_point_001D9FB0(s32 a, s32 b) {
    s32 buf[4];
    btl_move_get_target_pos_00200ED8(0, a, ((u8 *(*)())btl_get_chr_001C5200)(a), 0, b, buf, 0);
    btl_chr_set_model_position_001C8158(a, buf);
}

s32 btl_is_chr_within_range_001DA010(s32 a, s32 b, f32 t) {
    s32 r = 1;
    f32 v = btl_get_distance_to_target_point_001DA120(a, b, 1);
    if (v - btl_chr_get_radius_001C77C8(a) < t) r = 0;
    return r;
}

f32 btl_get_distance_to_move_point_001DA080(s32 a, s32 b) {
    f32 v0[4];
    f32 v1[4];
    f32 s;
    s = btl_move_get_target_pos_00200ED8(0, a, ((u8 *(*)())btl_get_chr_001C5200)(a), 0, b, (s32 *)v1, 0);
    btl_chr_get_position_001C7CA8(a, (s32)v0);
    vec3_sub_vu0_001BBDE8(v0, v0, v1);
    return vec3_length_vu0_001BBCD0(v0) - s;
}

f32 return_zero_float_001DA108(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4) {
    if (arg4) *arg4 = 0;
    return 0.0f;
}

f32 btl_get_distance_to_target_point_001DA120(s32 a, s32 b, s32 c) {
    f32 v0[4];
    f32 v1[4];
    f32 s;
    s = btl_move_get_target_pos_00200ED8(0, a, ((u8 *(*)())btl_get_chr_001C5200)(a), 0, b, (s32 *)v1, 0);
    btl_chr_get_position_001C7CA8(a, (s32)v0);
    vec3_sub_vu0_001BBDE8(v0, v0, v1);
    if (c) v0[1] = 0.0f;
    return vec3_length_vu0_001BBCD0(v0) - s;
}

void btl_calc_chr_approach_angle_001DA1C0(s32 a) {
    f32 v0[4];
    f32 v1[4];
    f32 r[4];
    f32 x;
    f32 y;
    btl_chr_get_scene_position_001C8BC8(a, (s32)v1);
    btl_chr_get_position_001C7CA8(a, (s32)v0);
    vec3_to_spherical_001BC208((u8 *)v1, (u8 *)v0, (s32)r, 0, 0);
    x = math_angle_nearest_001B5850(0.0f, r[0]);
    /* empty asm with an unreferenced $f0 clobber: steering only, reproduces the copy of the result to $f1 */
    __asm__("" : "=f"(y) : "0"(x) : "$f0");
    r[0] = y;
}

void stub_001DA230(void) {
}

void btl_set_chr_dest_point_001DA238(u8 *p, s32 s, s32 v) {
    if (s) {
        __asm__ volatile ("lq $8, 0x0(%1)\n\tsq $8, 0x0(%0)" : : "r" (p + 0x560), "r" (s) : "$8", "memory");
    }
    *(s32 *)(p + 0x5A0) = v;
}

void btl_start_chr_accel_move_001DA250(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, f32 f) {
    u8 a;
    f32 f5;
    f32 f4;
    f32 f6;
    f32 f7;
    a = a0;
    btl_set_chr_dest_point_001DA238(btl_get_chr_001C5200(a), a4, a2);
    f5 = ((f32 (*)(u8, s32))btl_get_chr_speed_param_001DD060)(a, 5);
    f4 = ((f32 (*)(u8, s32))btl_get_chr_speed_param_001DD060)(a, 4);
    f6 = ((f32 (*)(u8, s32))btl_get_chr_speed_param_001DD060)(a, 6);
    f7 = ((f32 (*)(u8, s32))btl_get_chr_speed_param_001DD060)(a, 7);
    f = btl_move_start_accel_00201680(a, a1, a2, a3, f5, f4, f6, f7, ((f32 (*)(u8, s32))btl_get_chr_speed_param_001DD060)(a, 8), f);
}

void btl_start_chr_decel_move_001DA360(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, f32 f, s32 a6, s32 a7) {
    u8 a;
    f32 f4;
    f32 f6;
    f32 f7;
    a = a0;
    btl_set_chr_dest_point_001DA238(btl_get_chr_001C5200(a), a4, a2);
    f4 = ((f32 (*)(u8, s32))btl_get_chr_speed_param_001DD060)(a, 4);
    f6 = ((f32 (*)(u8, s32))btl_get_chr_speed_param_001DD060)(a, 6);
    f7 = ((f32 (*)(u8, s32))btl_get_chr_speed_param_001DD060)(a, 7);
    f = btl_move_start_curve_00201A38(a, a1, 0.0f, f4, f6, f7, ((f32 (*)(u8, s32))btl_get_chr_speed_param_001DD060)(a, 8), f, a3, a6, a7);
}

void btl_start_chr_face_move_001DA470(s32 a0, s32 b, s32 c, s32 d, s32 e) {
    u8 a = a0;
    f32 f1;
    btl_set_chr_dest_point_001DA238(btl_get_chr_001C5200(a), e, c);
    f1 = ((f32 (*)(u8, s32))btl_get_chr_speed_param_001DD060)(a, 7);
    ((void (*)(s32, s32, s32, f32, f32))btl_move_start_face_00202588)(a, b, d, f1, ((f32 (*)(u8, s32))btl_get_chr_speed_param_001DD060)(a, 8));
}

s32 btl_start_chr_timed_move_001DA518(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    u8 id = a0;
    f32 x, y, z, w;
    s32 r;
    btl_set_chr_dest_point_001DA238(btl_get_chr_001C5200(id), a4, a2);
    z = 0.0f;
    x = ((f32 (*)(u8, s32))btl_get_chr_speed_param_001DD060)(id, 6);
    y = ((f32 (*)(u8, s32))btl_get_chr_speed_param_001DD060)(id, 7);
    w = ((f32 (*)(u8, s32))btl_get_chr_speed_param_001DD060)(id, 8);
    r = btl_move_start_timed_00202C98(z, z, id, a1, x, y, w, a3, a3 / 2, a5, a6);
    return r;
}

s32 btl_is_chr_move_close_001DA618(s32 id, f32 x) {
    u8 *p;
    s32 r;
    id &= 0xFF;
    p = ((u8 *(*)(s32))btl_get_chr_001C5200)(id);
    r = 0;
    if (btl_get_distance_to_target_point_001DA120(id, *(u16 *)(p + 0x59A), 1) < x || !btl_move_is_turning_002017D0(id)) r = 1;
    return r;
}

void btl_move_stop_chr_001DA690(s32 arg0) {
    btl_move_stop_unit_00200DB0(arg0);
}

typedef struct {
    u8 pad0[0x560];
    u8 unk560[0x32];
    u8 unk592;
    u8 unk593;
    u8 pad594[0x78];
    s32 unk60C;
    s32 unk610;
    s32 unk614;
} Chr001DA698;

void btl_set_chr_jump_params_001DA698(s32 id, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    Chr001DA698 *chr = ((Chr001DA698 *(*)(s32))btl_get_chr_001C5200)(id & 0xFF);

    chr->unk592 = a1;
    chr->unk60C = a2;
    chr->unk593 = a3;
    chr->unk610 = a4;
    chr->unk614 = a5;
    if (a6 != 0) {
        __asm__ volatile("lq $8, 0x0(%1)\n\tsq $8, 0x0(%0)" : : "r"(chr->unk560), "r"(a6) : "$8", "memory");
    }
}

s32 btl_start_chr_motion_42_001DA720(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    u8 id = a0;
    s32 r = 0;
    if (!btl_get_chr_queue_busy_mask_001EFDC8(id, 0, 0)) { btl_set_chr_jump_params_001DA698(id, a1, a2, a3, a4, a5, a6);
    r = btl_request_chr_motion_001EED48(id, 0x42, 2, 0x100, 0, 1, 1);
    btl_cancel_or_advance_command_001F2A48(id, id);
    } return r;
}

void stub_001DA800(void) {
}

void stub_001DA808(void) {
}

void stub_001DA810(void) {
}

extern f32 D_0036B918;

f32 btl_update_chr_height_offset_001DA818(s32 a) {
    f32 r = 0.0f;
    u8 *p = ((u8 *(*)(s32))btl_get_chr_001C5200)(a);
    switch (((s8 *)p)[0x10D]) {
    case 1:
        r = D_0036B918 + *(f32 *)(p + 0xFC);
        break;
    case 2:
        r = D_0036B918 - ((f32 (*)(s32))btl_chr_get_scaled_height_520_001C7900)(a) * 0.5f + *(f32 *)(p + 0xFC);
        break;
    }
    *(f32 *)(p + 0xF8) = r;
    return r;
}

s32 return_zero_001DA8B8(void) {
    return 0;
}

void btl_set_chr_override_100_001DA8C0(void *arg0) {
    *((u8 *)arg0 + 0xA0) = 1;
    *(s16 *)((u8 *)arg0 + 0xA2) = 0x100;
}

void btl_clear_chr_override_001DA8D8(void *arg0) {
    *(s16 *)((u8 *)arg0 + 0xA2) = 0x100;
    *((u8 *)arg0 + 0xA0) = 0;
}

s32 btl_get_chr_word_510_001DA8E8(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x510);
}

s32 btl_get_target_group_stat_001DA8F0(u8 id, s32 kind, s32 x, s32 *out) {
    s32 mask;
    s32 count, sum, i;
    u8 *p, *q, *a, *b;
    
    mask = btl_get_target_mask_001C95E0(id, x, 0, 1);
    count = 0;
    sum = 0;
    for (i = 0; i < 31; i++) {
        if (!((mask >> i) & 1)) continue;
        p = ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
        q = ((u8 *(*)(s32))btl_get_chr_head_command_001F1E98)(i);
        a = p + 0x110;
        b = p + 0x620;
        switch (kind) {
        case 1:
            count++;
    sum += btl_get_chr_hp_001CD9D8(i);
    break;
        case 2:
            count++;
    sum += btl_get_chr_mp_001CD9F8(i);
    break;
        case 3:
            count++;
    sum += btl_get_chr_max_hp_001CDA58(i);
    break;
        case 4:
            count++;
    sum += btl_get_chr_max_mp_001CDA78(i);
    break;
        case 5:
            count++;
    sum += btl_chr_get_linked_byte_425_001C7B28(i);
    break;
        case 6:
            if (*(s8 *)(p + 0x152C)) sum++;
    break;
        case 7:
            if (btl_get_chr_return_zero_001CDAA0(i)) sum++;
    break;
        case 8:
            if (btl_get_chr_return_one_001CDAC0(i)) sum++;
    break;
        case 9:
            if (btl_is_enemy_id_001CDB20(i)) sum++;
    break;
        case 10:
            if (btl_chr_get_byte_10c_001C6810(i)) sum++;
    break;
        case 11:
            count++;
    sum += *(u8 *)(a + 0x3E);
    break;
        case 12:
            count++;
    sum += *(u8 *)(a + 0x3F);
    break;
        case 13:
            count++;
    sum += *(u8 *)(a + 0x40);
    break;
        case 14:
            count++;
    sum += *(u8 *)(a + 0x41);
    break;
        case 15:
            count++;
    sum += *(u8 *)(a + 0x42);
    break;
        case 16:
            count++;
    sum += *(u8 *)(a + 0x43);
    break;
        case 17:
            count++;
    sum += *(u8 *)(a + 0x44);
    break;
        case 18:
            count++;
    sum += *(u8 *)(a + 0x45);
    break;
        case 19:
            count++;
    sum += *(s8 *)(a + 0x46);
    break;
        case 20:
            count++;
    sum += *(s8 *)(a + 0x47);
    break;
        case 21:
            count++;
    sum += *(s8 *)(a + 0x48);
    break;
        case 22:
            count++;
    sum += *(s8 *)(a + 0x49);
    break;
        case 23:
            count++;
    sum += *(s8 *)(a + 0x4A);
    break;
        case 24:
            count++;
    sum += *(s8 *)(a + 0x4B);
    break;
        case 25:
            count++;
    sum += *(s8 *)(a + 0x4C);
    break;
        case 26:
            count++;
    sum += *(s8 *)(a + 0x4D);
    break;
        case 27:
            sum += (*(u8 *)(a + 0x58) & 0x1);
    break;
        case 28:
            sum += ((*(u8 *)(a + 0x58) >> 1) & 0x1);
    break;
        case 29:
            sum += ((*(u8 *)(a + 0x58) >> 2) & 0x1);
    break;
        case 30:
            sum += ((*(u8 *)(a + 0x58) >> 3) & 0x1);
    break;
        case 31:
            sum += ((*(u8 *)(a + 0x58) >> 5) & 0x1);
    break;
        case 32:
            sum += ((*(u8 *)(a + 0x58) >> 4) & 0x1);
    break;
        case 33:
            sum += (*(u8 *)(a + 0x59) & 0x1);
    break;
        case 34:
            sum += ((*(u8 *)(a + 0x59) >> 1) & 0x1);
    break;
        case 35:
            sum += ((*(u8 *)(a + 0x59) >> 2) & 0x1);
    break;
        case 36:
            sum += ((*(u8 *)(a + 0x59) >> 3) & 0x1);
    break;
        case 37:
            sum += ((*(u8 *)(a + 0x59) >> 5) & 0x1);
    break;
        case 38:
            sum += ((*(u8 *)(a + 0x59) >> 4) & 0x1);
    break;
        case 39:
            sum += (*(u8 *)(a + 0x5A) & 0x1);
    break;
        case 40:
            sum += ((*(u8 *)(a + 0x5A) >> 1) & 0x1);
    break;
        case 41:
            sum += ((*(u8 *)(a + 0x5A) >> 2) & 0x1);
    break;
        case 42:
            sum += ((*(u8 *)(a + 0x5A) >> 3) & 0x1);
    break;
        case 43:
            sum += ((*(u8 *)(a + 0x5A) >> 5) & 0x1);
    break;
        case 44:
            sum += ((*(u8 *)(a + 0x5A) >> 4) & 0x1);
    break;
        case 45:
            sum += (*(u8 *)(a + 0x5B) & 0x1);
    break;
        case 46:
            sum += ((*(u8 *)(a + 0x5B) >> 1) & 0x1);
    break;
        case 47:
            sum += ((*(u8 *)(a + 0x5B) >> 2) & 0x1);
    break;
        case 48:
            sum += ((*(u8 *)(a + 0x5B) >> 3) & 0x1);
    break;
        case 49:
            sum += ((*(u8 *)(a + 0x5B) >> 5) & 0x1);
    break;
        case 50:
            sum += ((*(u8 *)(a + 0x5B) >> 4) & 0x1);
    break;
        case 51:
            count++;
    sum += *(s32 *)(a + 0x33C);
    break;
        case 52:
            count++;
    sum += *(s8 *)(p + 0x108);
    break;
        case 53:
            count++;
    sum += *(s8 *)(p + 0x10A);
    break;
        case 54:
            count++;
    sum += *(s8 *)(p + 0x10B);
    break;
        case 55:
            if (!btl_chr_is_defeated_001C7948(i)) sum++;
    break;
        case 56:
            if (((s32 (*)(s32))btl_chr_get_flag_1ec_bit1_001C7A90)(i) == 1) sum++;
    break;
        case 57:
            sum += ((*(u32 *)(a + 0xDC) >> 2) & 0x1);
    break;
        case 58:
            sum += ((*(u32 *)(a + 0xDC) >> 3) & 0x1);
    break;
        case 59:
            sum += ((*(u32 *)(a + 0xDC) >> 4) & 0x1);
    break;
        case 60:
            if (btl_chr_get_flag_1ec_bit5_001C7A48(i) == 1) sum++;
    break;
        case 61:
            sum += ((*(u32 *)(a + 0xDC) >> 6) & 0x1);
    break;
        case 62:
            sum += (*(u32 *)(a + 0xDC) >> 7) & 1;
    break;
        case 63:
            sum += ((*(u32 *)(a + 0xDC) >> 8) & 0x1);
    break;
        case 64:
            sum += ((*(u32 *)(a + 0xDC) >> 9) & 0x1);
    break;
        case 65:
            sum += ((*(u32 *)(a + 0xDC) >> 10) & 0x1);
    break;
        case 66:
            sum += ((*(u32 *)(a + 0xDC) >> 11) & 0x1);
    break;
        case 67:
            sum += ((*(u32 *)(a + 0xDC) >> 12) & 0x1);
    break;
        case 68:
            sum += ((*(u32 *)(a + 0xDC) >> 13) & 0x1);
    break;
        case 69:
            sum += ((*(u32 *)(a + 0xDC) >> 14) & 0x1);
    break;
        case 70:
            sum += ((*(u32 *)(a + 0xDC) >> 15) & 0x1);
    break;
        case 71:
            sum += (*(u16 *)(a + 0xDE) & 0x1);
    break;
        case 72:
            sum += ((*(u32 *)(a + 0xDC) >> 17) & 0x1);
    break;
        case 73:
            sum += ((*(u32 *)(a + 0xDC) >> 18) & 0x1);
    break;
        case 74:
            if (*(s8 *)(a + 0xE0)) sum++;
    break;
        case 75:
            if (*(s8 *)(a + 0xE1)) sum++;
    break;
        case 76:
            if (*(s8 *)(a + 0xE2)) sum++;
    break;
        case 77:
            if (*(s8 *)(a + 0xE3)) sum++;
    break;
        case 78:
            if (*(s8 *)(a + 0xE4)) sum++;
    break;
        case 79:
            if (*(s8 *)(a + 0xE5)) sum++;
    break;
        case 80:
            if (*(s8 *)(a + 0xE6)) sum++;
    break;
        case 81:
            if (*(s8 *)(a + 0xE7)) sum++;
    break;
        case 82:
            if (*(s8 *)(a + 0xE8)) sum++;
    break;
        case 83:
            if (*(s8 *)(a + 0xE9)) sum++;
    break;
        case 84:
            if (*(s8 *)(a + 0xEA)) sum++;
    break;
        case 85:
            if (*(s8 *)(a + 0xEB)) sum++;
    break;
        case 86:
            if (*(s8 *)(a + 0xED)) sum++;
    break;
        case 87:
            if (*(s8 *)(a + 0xEE)) sum++;
    break;
        case 88: case 168:
            if (*(s8 *)(a + 0xEF)) sum++;
    break;
        case 89: case 167:
            if (*(s8 *)(a + 0xF0)) sum++;
    break;
        case 90: case 166:
            if (*(s8 *)(a + 0xF1)) sum++;
    break;
        case 91:
            sum += (*(u32 *)(a + 0x1DC) & 0x1);
    break;
        case 92:
            sum += ((*(u32 *)(a + 0x1DC) >> 1) & 0x1);
    break;
        case 93:
            sum += ((*(u32 *)(a + 0x1DC) >> 2) & 0x1);
    break;
        case 94:
            sum += ((*(u32 *)(a + 0x1DC) >> 3) & 0x1);
    break;
        case 95:
            sum += ((*(u32 *)(a + 0x1DC) >> 4) & 0x1);
    break;
        case 96:
            sum += ((*(u32 *)(a + 0x1DC) >> 5) & 0x1);
    break;
        case 97:
            sum += ((*(u32 *)(a + 0x1DC) >> 6) & 0x1);
    break;
        case 98:
            sum += (*(u32 *)(a + 0x1DC) >> 7) & 1;
    break;
        case 99:
            sum += ((*(u32 *)(a + 0x1DC) >> 8) & 0x1);
    break;
        case 100:
            sum += ((*(u32 *)(a + 0x1DC) >> 9) & 0x1);
    break;
        case 101:
            sum += ((*(u32 *)(a + 0x1DC) >> 10) & 0x1);
    break;
        case 102:
            sum += ((*(u32 *)(a + 0x1DC) >> 11) & 0x1);
    break;
        case 103:
            sum += ((*(u32 *)(a + 0x1DC) >> 12) & 0x1);
    break;
        case 104:
            sum += ((*(u32 *)(a + 0x1DC) >> 13) & 0x1);
    break;
        case 105:
            sum += ((*(u32 *)(a + 0x1DC) >> 14) & 0x1);
    break;
        case 106:
            sum += ((*(u32 *)(a + 0x1DC) >> 15) & 0x1);
    break;
        case 107:
            sum += (*(u16 *)(a + 0x1DE) & 0x1);
    break;
        case 108:
            sum += ((*(u32 *)(a + 0x1DC) >> 17) & 0x1);
    break;
        case 109:
            sum += ((*(u32 *)(a + 0x1DC) >> 18) & 0x1);
    break;
        case 110:
            if (*(s8 *)(a + 0x1E0)) sum++;
    break;
        case 111:
            if (*(s8 *)(a + 0x1E1)) sum++;
    break;
        case 112:
            if (*(s8 *)(a + 0x1E2)) sum++;
    break;
        case 113:
            if (*(s8 *)(a + 0x1E3)) sum++;
    break;
        case 114:
            if (*(s8 *)(a + 0x1E4)) sum++;
    break;
        case 115:
            if (*(s8 *)(a + 0x1E5)) sum++;
    break;
        case 116:
            if (*(s8 *)(a + 0x1E6)) sum++;
    break;
        case 117:
            if (*(s8 *)(a + 0x1E7)) sum++;
    break;
        case 118:
            if (*(s8 *)(a + 0x1E8)) sum++;
    break;
        case 119:
            if (*(s8 *)(a + 0x1E9)) sum++;
    break;
        case 120:
            if (*(s8 *)(a + 0x1EA)) sum++;
    break;
        case 121:
            if (*(s8 *)(a + 0x1EB)) sum++;
    break;
        case 122:
            if (*(s8 *)(a + 0x1ED)) sum++;
    break;
        case 123:
            if (*(s8 *)(a + 0x1EE)) sum++;
    break;
        case 124:
            if (*(s8 *)(a + 0x1EF)) sum++;
    break;
        case 125:
            if (*(s8 *)(a + 0x1F0)) sum++;
    break;
        case 126:
            if (*(s8 *)(a + 0x1F1)) sum++;
    break;
        case 127:
            count++;
    sum += *(u8 *)(a + 0xAC);
    break;
        case 128:
            count++;
    sum += *(u8 *)(a + 0xAD);
    break;
        case 129:
            count++;
    sum += *(u8 *)(a + 0xAE);
    break;
        case 130:
            count++;
    sum += *(u8 *)(a + 0xAF);
    break;
        case 131:
            count++;
    sum += *(u8 *)(a + 0xB0);
    break;
        case 132:
            count++;
    sum += *(u8 *)(a + 0xB1);
    break;
        case 133:
            count++;
    sum += *(u8 *)(a + 0xB2);
    break;
        case 134:
            count++;
    sum += *(u8 *)(a + 0xB3);
    break;
        case 135:
            count++;
    sum += *(u8 *)(a + 0xB4);
    break;
        case 136:
            count++;
    sum += *(u8 *)(a + 0xB5);
    break;
        case 137:
            count++;
    sum += *(u8 *)(a + 0xB6);
    break;
        case 138:
            count++;
    sum += *(u8 *)(a + 0xB7);
    break;
        case 139:
            count++;
    sum += *(u8 *)(a + 0xB8);
    break;
        case 140:
            count++;
    sum += *(u8 *)(a + 0xB9);
    break;
        case 141:
            count++;
    sum += *(u8 *)(a + 0xBA);
    break;
        case 142:
            count++;
    sum += *(u8 *)(a + 0xBB);
    break;
        case 143:
            count++;
    sum += *(u8 *)(a + 0xBC);
    break;
        case 144:
            count++;
    sum += *(u8 *)(a + 0xBD);
    break;
        case 145:
            count++;
    sum += *(u8 *)(a + 0xBE);
    break;
        case 146:
            count++;
    sum += *(u8 *)(a + 0xC4);
    break;
        case 147:
            count++;
    sum += *(u8 *)(a + 0xC5);
    break;
        case 148:
            count++;
    sum += *(u8 *)(a + 0xC6);
    break;
        case 149:
            count++;
    sum += *(u8 *)(a + 0xC7);
    break;
        case 150:
            count++;
    sum += *(u8 *)(a + 0xC8);
    break;
        case 151:
            count++;
    sum += *(u8 *)(a + 0xC9);
    break;
        case 152:
            count++;
    sum += *(u8 *)(a + 0xCA);
    break;
        case 153:
            count++;
    sum += *(u8 *)(a + 0xCB);
    break;
        case 154:
            count++;
    sum += *(u8 *)(a + 0xCC);
    break;
        case 155:
            count++;
    sum += *(u8 *)(a + 0xCD);
    break;
        case 156:
            count++;
    sum += *(u8 *)(a + 0xCE);
    break;
        case 157:
            count++;
    sum += *(u8 *)(a + 0xCF);
    break;
        case 158:
            count++;
    sum += *(u8 *)(a + 0xD1);
    break;
        case 159:
            count++;
    sum += *(u8 *)(a + 0xD2);
    break;
        case 160:
            count++;
    sum += *(u8 *)(a + 0xD3);
    break;
        case 161:
            count++;
    sum += *(u8 *)(a + 0xD4);
    break;
        case 162:
            count++;
    sum += *(u8 *)(a + 0xD5);
    break;
        case 163:
            sum += ((*(u16 *)(a + 0x4E) >> 9) & 0x1);
    break;
        case 164:
            sum += ((*(u16 *)(a + 0x4E) >> 8) & 0x1);
    break;
        case 165:
            sum += ((*(u16 *)(a + 0x4E) >> 7) & 0x1);
    break;
        case 169:
            sum += ((*(u16 *)(a + 0x4E) >> 6) & 0x1);
    break;
        case 170:
            sum += ((*(u16 *)(a + 0x4E) >> 2) & 0x1);
    break;
        case 171:
            sum += (*(u16 *)(a + 0x4E) & 0x1);
    break;
        case 172:
            sum += ((*(u16 *)(a + 0x4E) >> 1) & 0x1);
    break;
        case 173:
            count++;
    sum += *(s32 *)(a + 0x344);
    break;
        case 174:
            count++;
    sum += *(u16 *)(a + 0x348);
    break;
        case 175:
            count++;
    sum += *(s32 *)(a + 0x34C);
    break;
        case 176:
            count++;
    sum += *(s32 *)(a + 0x350);
    break;
        case 177:
            count++;
    sum += *(u8 *)(a + 0x354);
    break;
        case 178:
            count++;
    sum += *(u8 *)(a + 0x355);
    break;
        case 179:
            count++;
    sum += *(s32 *)(a + 0x320);
    break;
        case 180:
            sum = *(u16 *)(a + 0x358);
    break;
        case 181:
            sum = *(u16 *)(a + 0x35A);
    break;
        case 182:
            sum = *(u16 *)(a + 0x35C);
    break;
        case 183:
            sum = *(u16 *)(a + 0x35E);
    break;
        case 184:
            sum = *(u16 *)(a + 0x360);
    break;
        case 185:
            sum = *(u16 *)(a + 0x362);
    break;
        case 186:
            sum = *(u16 *)(a + 0x364);
    break;
        case 187:
            sum = *(u16 *)(a + 0x366);
    break;
        case 188:
            sum = *(u16 *)(a + 0x368);
    break;
        case 189:
            sum = *(u16 *)(a + 0x36A);
    break;
        case 190:
            sum = *(u16 *)(a + 0x36C);
    break;
        case 191:
            sum = *(u16 *)(a + 0x36E);
    break;
        case 192:
            sum += *(u8 *)(p + 0xA6);
    break;
        case 193:
            count++;
    sum += *(s16 *)(p + 0x546);
    break;
        case 194:
            sum += *(u8 *)(p + 0x517);
    break;
        case 195:
            sum += *(u8 *)(p + 0x54C);
    break;
        case 196:
            sum += *(u8 *)(p + 0x54D);
    break;
        case 197:
            { s32 v = *(u16 *)(p + 0x54E); if (*(u16 *)(p + 0x9E)) v = (v << 8) / *(u16 *)(p + 0x9E); sum += v; } break;
        case 201:
            sum += *(s8 *)(p + 0xB9);
    break;
        case 202:
            sum += *(u8 *)(p + 0x12B4);
    break;
        case 203:
            sum += btl_get_chr_word_510_001DA8E8(p);
    break;
        case 205:
            sum += *(s8 *)(p + 0x516);
    break;
        case 206:
            sum += (s8)(*(u8 *)(p + 0x2A) ^ 1);
    break;
        case 207:
            sum += *(u8 *)(p + 0xAE);
    break;
        case 208:
            sum += *(u8 *)(p + 0xAF);
    break;
        case 209:
            sum += *(s8 *)(p + 0x3B);
    break;
        case 210:
            sum += *(s8 *)(p + 0x1409);
    break;
        case 211:
            count++;
    sum += *(u8 *)(p + 0x98);
    break;
        case 212:
            sum += *(s8 *)(p + 0xAD);
    break;
        case 213:
            sum += *(s32 *)(p + 0x13DC);
    break;
        case 214:
            sum += *(s32 *)(p + 0x13E0);
    break;
        case 215:
            sum += *(s32 *)(p + 0x13E4);
    break;
        case 216:
            sum += *(s8 *)(p + 0x153E);
    break;
        case 217:
            sum += *(s8 *)(p + 0x1542);
    break;
        case 218:
            sum += *(s8 *)(p + 0x29);
    break;
        case 219:
            sum += *(s8 *)(p + 0x2C);
    break;
        case 220:
            sum += *(s8 *)(p + 0x2B);
    break;
        case 221:
            sum += *(u8 *)(p + 0x1401);
    break;
        case 222:
            if (*(s32 *)p) sum += chr_get_field_414_0011B018(*(s32 *)p);
    break;
        case 223:
            sum += *(s8 *)(p + 0xAB);
    break;
        case 224:
            sum += *(s8 *)(p + 0x1530);
    break;
        case 225:
            sum += btl_count_type2_commands_001F2060(id, i);
    break;
        case 226:
            sum += btl_count_type2_commands_001F2060(id, -1);
    break;
        case 227:
            count++;
    sum += (s32)(btl_get_chr_distance_edge_001D9F00(id, i, 0) * 100.0f);
    break;
        case 228:
            count++;
    sum += (s32)(btl_get_chr_distance_edge_001D9F00(id, i, 1) * 100.0f);
    break;
        case 229:
            count++;
    sum += *(s32 *)(p + 0x790);
    break;
        case 230:
            count++;
    sum += *(s32 *)(p + 0x794);
    break;
        case 231:
            count++;
    sum += *(s32 *)(q + 0xA8);
    break;
        case 232:
            count++;
    sum += *(s32 *)(q + 0xAC);
    break;
        case 233:
            if (*(u8 *)(q + 0xB) == 3 && *(s32 *)(q + 4)) sum++;
    break;
        case 234:
            sum += *(s8 *)(p + 0x1531);
    break;
        case 235:
            sum += *(s8 *)(p + 0x153D);
    break;
        case 236:
            sum += *(s8 *)(p + 0xA7);
    break;
        case 237:
            sum += *(s8 *)(p + 0x153B);
    break;
        case 238:
            sum += *(s8 *)(p + 0x153A);
    break;
        case 239:
            sum += *(s8 *)(p + 0xB8);
    break;
        case 240:
            if (btl_chr_is_defeated_001C7948(i) == 1) sum++;
    break;
        case 241:
            if (btl_chr_is_defeated_001C7948(i) == 1 || ((s32 (*)(s32))btl_chr_get_flag_1ec_bit1_001C7A90)(i) == 1) sum++;
    break;
        case 242:
            count++;
    sum += (s32)((f32 (*)(s32))btl_chr_get_scaled_width_001C7858)(i) * 100;
    break;
        case 243:
            count++;
    sum += (s32)((f32 (*)(s32))btl_chr_get_scaled_height_520_001C7900)(i) * 100;
    break;
        case 244:
            count++;
    sum += (s32)btl_chr_get_radius_001C77C8(i) * 100;
    break;
        case 245:
            count++;
    sum += (s32)((f32 (*)(s32))btl_chr_get_scaled_height_001C7810)(i) * 100;
    break;
        case 246:
            sum = *(u8 *)(p + 0x592);
    break;
        case 247:
            sum = *(u8 *)(p + 0x593);
    break;
        case 248:
            sum = *(s32 *)(p + 0x614);
    break;
        case 249:
            sum = *(s32 *)(p + 0x60C);
    break;
        case 250:
            sum = *(s32 *)(p + 0x610);
    break;
        case 251:
            sum += save_is_player_joined_001D0218(i);
    break;
        case 252:
            sum += *(u8 *)(p + 0xB0);
    break;
        case 253:
            sum += *(u8 *)(p + 0x1398);
    break;
        case 254:
            sum += *(u8 *)(p + 0x1399);
    break;
        case 255:
            sum += *(u8 *)(a + 0x301);
    break;
        case 256:
            sum += *(s8 *)(p + 0x152E);
    break;
        case 257:
            sum += *(s8 *)(p + 0x1532);
    break;
        case 258:
            sum += *(s8 *)(p + 0x1533);
    break;
        case 259:
            sum += *(s8 *)(p + 0x18);
    break;
        case 260:
            sum += *(u8 *)(p + 0xAA);
    break;
        case 261:
            sum += *(u8 *)(p + 0xB1E);
    break;
        case 262:
            sum += *(u8 *)(q + 0x28);
    break;
        case 264:
            sum += *(s8 *)(btl_get_chr_link_001C5360(i, 0) + 0x1B);
    break;
        case 265:
            sum += *(u16 *)(b + 0x0);
    break;
        case 266:
            sum += *(u16 *)(b + 0x2);
    break;
        case 267:
            sum += *(u16 *)(b + 0x8);
    break;
        case 268:
            sum += *(u8 *)(a + 0x300);
    break;
        case 269:
            if (btl_get_chr_byte_161_001E1F60(i)) sum++;
    break;
        case 270:
            sum += btl_get_chr_u16_162_001E1BF8(i);
    break;
        case 271:
            count++;
    sum += save_get_learn_progress_001E1C18(btl_get_chr_u16_162_001E1BF8(i));
    break;
        case 272:
            count++;
    sum += btl_get_monster_progress_max_001E1D40(btl_get_chr_u16_162_001E1BF8(i));
    break;
        case 273:
            if (save_get_bit_3747a0_001E1D78(*(u16 *)(p + 0xE))) sum++;
    break;
        case 274:
            if (*(u32 *)(a + 0x5C) >= *(u32 *)(a + 0x2C)) sum++;
    break;
        case 275:
            if (*(u32 *)(a + 0x5C) < (*(u32 *)(a + 0x2C) >> 1)) sum++;
    break;
        case 276:
            if (*(u32 *)(a + 0x5C) < (*(u32 *)(a + 0x2C) >> 2)) sum++;
    break;
        case 277:
            if (*(u32 *)(a + 0x60) >= *(u32 *)(a + 0x30)) sum++;
    break;
        case 278:
            if (!((*(u32 *)(a + 0xDC) >> 2) & 1) && *(u8 *)(a + 0x312)) sum++;
    break;
        case 279:
            sum += *(s8 *)(p + 0x53);
    break;
        case 280:
            sum += *(s8 *)(p + 0x54);
    break;
        case 281:
            sum += *(s8 *)(p + 0x55);
    break;
        case 282:
            sum += (*(u16 *)(a + 0x2F8) & 0x1);
    break;
        case 283:
            sum += ((*(u16 *)(a + 0x2F8) >> 1) & 0x1);
    break;
        case 284:
            sum += ((*(u16 *)(a + 0x2F8) >> 2) & 0x1);
    break;
        case 285:
            sum += ((*(u16 *)(a + 0x2F8) >> 3) & 0x1);
    break;
        case 286:
            sum += ((*(u16 *)(a + 0x2F8) >> 4) & 0x1);
    break;
        case 287:
            sum += ((*(u16 *)(a + 0x2F8) >> 5) & 0x1);
    break;
        case 288:
            sum += ((*(u16 *)(a + 0x2F8) >> 6) & 0x1);
    break;
        case 289:
            sum += ((*(u16 *)(a + 0x2F8) >> 7) & 0x1);
    break;
        case 290:
            sum += ((*(u16 *)(a + 0x2F8) >> 8) & 0x1);
    break;
        case 291:
            sum += ((*(u16 *)(a + 0x2F8) >> 9) & 0x1);
    break;
        case 292:
            sum += ((*(u16 *)(a + 0x2F8) >> 10) & 0x1);
    break;
        case 293:
            sum += ((*(u16 *)(a + 0x2F8) >> 11) & 0x1);
    break;
        case 294:
            sum += ((*(u16 *)(a + 0x2F8) >> 12) & 0x1);
    break;
        case 295:
            sum += ((*(u16 *)(a + 0x2F8) >> 13) & 0x1);
    break;
        case 296:
            sum += ((*(u16 *)(a + 0x2F8) >> 14) & 0x1);
    break;
        case 297:
            sum += (*(u16 *)(a + 0x2F8) >> 15);
    break;
        case 298:
            sum += (*(u16 *)(a + 0x2FA) & 0x1);
    break;
        case 299:
            sum += ((*(u16 *)(a + 0x2FA) >> 1) & 0x1);
    break;
        case 300:
            sum += ((*(u16 *)(a + 0x2FA) >> 2) & 0x1);
    break;
        case 301:
            sum += ((*(u16 *)(a + 0x2FA) >> 3) & 0x1);
    break;
        case 302:
            sum += ((*(u16 *)(a + 0x2FA) >> 4) & 0x1);
    break;
        case 303:
            sum += ((*(u16 *)(a + 0x2FA) >> 5) & 0x1);
    break;
        case 304:
            sum += ((*(u16 *)(a + 0x2FA) >> 6) & 0x1);
    break;
        case 305:
            sum += ((*(u16 *)(a + 0x2FA) >> 7) & 0x1);
    break;
        case 306:
            sum += ((*(u16 *)(a + 0x2FA) >> 8) & 0x1);
    break;
        case 307:
            sum += ((*(u16 *)(a + 0x2FA) >> 9) & 0x1);
    break;
        case 308:
            sum += ((*(u16 *)(a + 0x2FA) >> 10) & 0x1);
    break;
        case 309:
            sum += ((*(u16 *)(a + 0x2FA) >> 11) & 0x1);
    break;
        case 310:
            sum += ((*(u16 *)(a + 0x2FA) >> 12) & 0x1);
    break;
        case 311:
            sum += ((*(u16 *)(a + 0x2FA) >> 13) & 0x1);
    break;
        case 312:
            sum += ((*(u16 *)(a + 0x2FA) >> 14) & 0x1);
    break;
        case 313:
            sum += (*(u16 *)(a + 0x2FA) >> 15);
    break;
        case 314:
            sum += (*(u16 *)(a + 0x2FC) & 0x1);
    break;
        case 315:
            sum += ((*(u16 *)(a + 0x2FC) >> 1) & 0x1);
    break;
        case 316:
            sum += ((*(u16 *)(a + 0x2FC) >> 2) & 0x1);
    break;
        case 317:
            sum += ((*(u16 *)(a + 0x2FC) >> 3) & 0x1);
    break;
        case 318:
            if (!*(s8 *)(p + 0x152C)) break;
        case 263:
            if (!btl_chr_is_defeated_001C7948(i) && !((s32 (*)(s32))btl_chr_get_flag_1ec_bit1_001C7A90)(i)) sum++;
    break;
        case 319:
            if (*(s8 *)(p + 0x152C) && !btl_chr_is_defeated_001C7948(i) && !((s32 (*)(s32))btl_chr_get_flag_1ec_bit1_001C7A90)(i) && !((*(u32 *)(a + 0xDC) >> 6) & 1) && !((*(u32 *)(a + 0xDC) >> 7) & 1)) sum++;
    break;
        case 320:
            if (*(s8 *)(p + 0x152C) && !btl_chr_is_defeated_001C7948(i) && !((s32 (*)(s32))btl_chr_get_flag_1ec_bit1_001C7A90)(i) && !((*(u32 *)(a + 0xDC) >> 6) & 1) && !((*(u32 *)(a + 0xDC) >> 7) & 1) && btl_unit_check_ready_001FAF30(i)) sum++;
    break;
        case 321:
            if (*(s8 *)(p + 0x152C) && !((s32 (*)(s32))btl_chr_get_flag_1ec_bit1_001C7A90)(i) && !((*(u32 *)(a + 0xDC) >> 10) & 1)) sum++;
    break;
        case 322:
            if (*(u32 *)(a + 0xE0) & 0xFF00FF) sum++;
    break;
        case 323:
            if (*(u32 *)(a + 0xE0) & 0xFFFF00) sum++;
    break;
        case 324:
            if (*(s8 *)(a + 0xE4)) { sum++; break; } if (!*(s8 *)(a + 0xE2)) break;
        case 0:
            sum++;
    break;
        case 325:
            sum += *(s8 *)(p + 0x1403);
    break;
        case 326:
            sum += *(u8 *)(a + 0x30B);
    break;
        case 327:
            if (btl_chr_is_locked_001C7AC0(i)) sum++;
    break;
        case 328:
            sum += *(s8 *)(p + 0x7D9);
    break;
        case 329:
            sum += *(s8 *)(p + 0x34);
    break;
        case 330:
            sum += *(s8 *)(p + 0xBD);
    break;
        case 331:
            sum += *(s8 *)(p + 0x26);
    break;
        case 332:
            sum += *(s8 *)(p + 0x32);
    break;
        case 333:
            sum += (*(u8 *)(p + 0xAC) & 0x1);
    break;
        case 334:
            sum += (*(u8 *)(p + 0xAC) & 0x2);
    break;
        case 335:
            sum += btl_unit_check_ready_001FAF30(i);
    break;
        case 336:
            sum += *(u8 *)(p + 0x12B3);
    break;
        case 337:
            sum += *(u16 *)(p + 0x140A);
    break;
        case 338:
            sum += *(u16 *)(p + 0x140C);
    break;
        case 339:
            sum += *(u8 *)(p + 0x1536);
    break;
        case 340:
            sum += *(u8 *)(p + 0x1537);
    break;
        case 341:
            sum += *(u16 *)(p + 0x9E);
    break;
        case 342:
            sum += *(u8 *)(p + 0xA1);
    break;
        case 343:
            sum += btl_is_chr_coverable_001D3E38(i, 0xFF, 0, 1);
    break;
        case 344:
            sum += *(u8 *)(p + 0x12B0);
    break;
        case 345:
            sum += *(s32 *)(p + 0xC4);
    break;
        case 346:
            sum += btl_get_chr_word_510_001DA8E8(p);
    break;
        case 347:
            sum += btl_get_chr_word_510_001DA8E8(p);
    break;
        case 348:
            if (btl_is_target_mask_within_own_units_002037A0(i, btl_get_chr_mask_1528_001CA450(i))) sum++;
    break;
        case 349:
            sum += *(s8 *)(p + 0x3B);
    break;
        case 350:
            sum += *(u8 *)(p + 0xBA);
    break;
        case 351:
            sum += *(s8 *)(p + 0x4B);
    break;
        case 352:
            sum += *(s8 *)(p + 0x153C);
    break;
        case 353:
            sum += *(u8 *)(a + 0x254);
    break;
        case 354:
            if (btl_is_special_job_id_001CE798(*(u16 *)(b + 2), 1)) sum++;
    break;
        case 355:
            sum += *(s32 *)(p + 0xC8);
    break;
        case 356:
            count++;
    sum += *(s32 *)(a + 0x28);
    break;
        case 357:
            if (sum < *(s32 *)(a + 0x28)) sum = *(s32 *)(a + 0x28);
    break;
        case 358:
            sum += *(u8 *)(p + 0xC27);
    break;
        case 359:
            sum += *(s32 *)(p + 0x7E0);
    break;
        case 198: case 199: case 200: case 204: break;
        }
    }
    if (count > 0) sum = sum / count;
    else count = sum;
    if (out) *out = sum;
    return count;
}

s32 btl_set_target_group_stat_001DBCE0(s32 a, s32 b, s32 c, s32 d) {
    s32 i;
    s32 upd;
    s32 mode;
    s32 v22;
    s32 v20;
    s32 mask;
    s32 count;
    s32 flag;
    s32 f2;
    u8 *p;
    u8 *q;
    u8 *s;
    u8 *r;
    u8 *o;
    
    count = 0;
    flag = d & 1;
    f2 = flag;
    i = 0;
    v22 = clamp_int_001CAD08(d, 1, 0xFF);
    v20 = clamp_int_001CAD08(d, 0, 0xFF);
    clamp_int_001CAD08(d, 1, 100);
    mask = btl_get_target_mask_001C95E0(a & 0xFF, c, 0, 1);
    for (; i < 31; i++) {
        mode = 0;
        upd = 0;
        if (!((mask >> i) & 1)) continue;
        p = ((u8 *(*)())btl_get_chr_001C5200)(i);
        q = ((u8 *(*)())btl_get_chr_head_command_001F1E98)(i);
        s = p + 0x110;
        r = p + 0x620;
        o = *(u8 **)p;
        switch (b) {
    case 0x1:
        *(s32 *)(s + 0x5C) = d; mode = 1; if (*(s32 *)(s + 0xF8) & 1) { if (d > 0) { upd = 1; *(u32 *)(s + 0xF8) &= ~1u; } } break;
    case 0x2:
        *(s32 *)(s + 0x60) = d;
    break;
    case 0x3:
        *(s32 *)(s + 0x34) = d;
    upd = 1;
    break;
    case 0x4:
        *(s32 *)(s + 0x38) = d;
    upd = 1;
    break;
    case 0x5:
        *(u8 *)(s + 0x315) = d;
    break;
    case 0x6:
        *(u8 *)(p + 0x152C) = flag;
    break;
    case 0xA:
        ((s32 (*)())btl_chr_set_byte_10c_001C6860)(i, flag);
    break;
    case 0xB:
        *(u8 *)(s + 0x3E) = v22;
    btl_calc_max_two_damages_001FC140(i);
    break;
    case 0xC:
        *(u8 *)(s + 0x3F) = v22;
    break;
    case 0xD:
        *(u8 *)(s + 0x40) = v22;
    break;
    case 0xE:
        *(u8 *)(s + 0x41) = v22;
    break;
    case 0xF:
        *(u8 *)(s + 0x42) = v22;
    break;
    case 0x10:
        *(u8 *)(s + 0x43) = v22;
    break;
    case 0x11:
        *(u8 *)(s + 0x44) = v20;
    break;
    case 0x12:
        *(u8 *)(s + 0x45) = v22;
    break;
    case 0x13:
        *(u8 *)(s + 0x46) = d;
    break;
    case 0x14:
        *(u8 *)(s + 0x47) = d;
    break;
    case 0x15:
        *(u8 *)(s + 0x48) = d;
    break;
    case 0x16:
        *(u8 *)(s + 0x49) = d;
    break;
    case 0x17:
        *(u8 *)(s + 0x4A) = d;
    break;
    case 0x18:
        *(u8 *)(s + 0x4B) = d;
    break;
    case 0x19:
        *(u8 *)(s + 0x4C) = d;
    break;
    case 0x1A:
        *(u8 *)(s + 0x4D) = d;
    break;
    case 0x1B:
        *(u8 *)(s + 0x58) = (*(u8 *)(s + 0x58) & ~(1 << 0)) | (flag << 0);
    break;
    case 0x1C:
        *(u8 *)(s + 0x58) = (*(u8 *)(s + 0x58) & ~(1 << 1)) | (flag << 1);
    break;
    case 0x1D:
        *(u8 *)(s + 0x58) = (*(u8 *)(s + 0x58) & ~(1 << 2)) | (flag << 2);
    break;
    case 0x1E:
        *(u8 *)(s + 0x58) = (*(u8 *)(s + 0x58) & ~(1 << 3)) | (flag << 3);
    break;
    case 0x1F:
        *(u8 *)(s + 0x58) = (*(u8 *)(s + 0x58) & ~(1 << 5)) | (flag << 5);
    break;
    case 0x20:
        *(u8 *)(s + 0x58) = (*(u8 *)(s + 0x58) & ~(1 << 4)) | (flag << 4);
    break;
    case 0x21:
        *(u8 *)(s + 0x59) = (*(u8 *)(s + 0x59) & ~(1 << 0)) | (flag << 0);
    break;
    case 0x22:
        *(u8 *)(s + 0x59) = (*(u8 *)(s + 0x59) & ~(1 << 1)) | (flag << 1);
    break;
    case 0x23:
        *(u8 *)(s + 0x59) = (*(u8 *)(s + 0x59) & ~(1 << 2)) | (flag << 2);
    break;
    case 0x24:
        *(u8 *)(s + 0x59) = (*(u8 *)(s + 0x59) & ~(1 << 3)) | (flag << 3);
    break;
    case 0x25:
        *(u8 *)(s + 0x59) = (*(u8 *)(s + 0x59) & ~(1 << 5)) | (flag << 5);
    break;
    case 0x26:
        *(u8 *)(s + 0x59) = (*(u8 *)(s + 0x59) & ~(1 << 4)) | (flag << 4);
    break;
    case 0x27:
        *(u8 *)(s + 0x5A) = (*(u8 *)(s + 0x5A) & ~(1 << 0)) | (flag << 0);
    break;
    case 0x28:
        *(u8 *)(s + 0x5A) = (*(u8 *)(s + 0x5A) & ~(1 << 1)) | (flag << 1);
    break;
    case 0x29:
        *(u8 *)(s + 0x5A) = (*(u8 *)(s + 0x5A) & ~(1 << 2)) | (flag << 2);
    break;
    case 0x2A:
        *(u8 *)(s + 0x5A) = (*(u8 *)(s + 0x5A) & ~(1 << 3)) | (flag << 3);
    break;
    case 0x2B:
        *(u8 *)(s + 0x5A) = (*(u8 *)(s + 0x5A) & ~(1 << 5)) | (flag << 5);
    break;
    case 0x2C:
        *(u8 *)(s + 0x5A) = (*(u8 *)(s + 0x5A) & ~(1 << 4)) | (flag << 4);
    break;
    case 0x2D:
        *(u8 *)(s + 0x5B) = (*(u8 *)(s + 0x5B) & ~(1 << 0)) | (flag << 0);
    break;
    case 0x2E:
        *(u8 *)(s + 0x5B) = (*(u8 *)(s + 0x5B) & ~(1 << 1)) | (flag << 1);
    break;
    case 0x2F:
        *(u8 *)(s + 0x5B) = (*(u8 *)(s + 0x5B) & ~(1 << 2)) | (flag << 2);
    break;
    case 0x30:
        *(u8 *)(s + 0x5B) = (*(u8 *)(s + 0x5B) & ~(1 << 3)) | (flag << 3);
    break;
    case 0x31:
        *(u8 *)(s + 0x5B) = (*(u8 *)(s + 0x5B) & ~(1 << 5)) | (flag << 5);
    break;
    case 0x32:
        *(u8 *)(s + 0x5B) = (*(u8 *)(s + 0x5B) & ~(1 << 4)) | (flag << 4);
    break;
    case 0x33:
        *(s32 *)(s + 0x33C) = d;
    break;
    case 0x34:
        *(u8 *)(p + 0x108) = d;
    break;
    case 0x35:
        *(u8 *)(p + 0x10A) = d;
    break;
    case 0x36:
        *(u8 *)(p + 0x10B) = d & 7;
    break;
    case 0x37:
        *(s32 *)(s + 0xF8) = (*(u32 *)(s + 0xF8) & ~(1u << 0)) | (flag << 0);
    upd = 1;
    break;
    case 0x38:
        *(s32 *)(s + 0xF8) = (*(u32 *)(s + 0xF8) & ~(1u << 1)) | (flag << 1);
    upd = 1;
    break;
    case 0x39:
        *(s32 *)(s + 0xF8) = (*(u32 *)(s + 0xF8) & ~(1u << 2)) | (flag << 2);
    upd = 1;
    break;
    case 0x3A:
        *(s32 *)(s + 0xF8) = (*(u32 *)(s + 0xF8) & ~(1u << 3)) | (flag << 3);
    upd = 1;
    break;
    case 0x3B:
        *(s32 *)(s + 0xF8) = (*(u32 *)(s + 0xF8) & ~(1u << 4)) | (flag << 4);
    upd = 1;
    break;
    case 0x3C:
        *(s32 *)(s + 0xF8) = (*(u32 *)(s + 0xF8) & ~(1u << 5)) | (flag << 5);
    upd = 1;
    break;
    case 0x3D:
        *(s32 *)(s + 0xF8) = (*(u32 *)(s + 0xF8) & ~(1u << 6)) | (flag << 6);
    upd = 1;
    break;
    case 0x3E:
        *(s32 *)(s + 0xF8) = (*(u32 *)(s + 0xF8) & ~(1u << 7)) | (flag << 7);
    upd = 1;
    break;
    case 0x3F:
        *(s32 *)(s + 0xF8) = (*(u32 *)(s + 0xF8) & ~(1u << 8)) | (flag << 8);
    upd = 1;
    break;
    case 0x40:
        *(s32 *)(s + 0xF8) = (*(u32 *)(s + 0xF8) & ~(1u << 9)) | (flag << 9);
    upd = 1;
    break;
    case 0x41:
        *(s32 *)(s + 0xF8) = (*(u32 *)(s + 0xF8) & ~(1u << 10)) | (flag << 10);
    upd = 1;
    break;
    case 0x42:
        *(s32 *)(s + 0xF8) = (*(u32 *)(s + 0xF8) & ~(1u << 11)) | (flag << 11);
    upd = 1;
    break;
    case 0x43:
        *(s32 *)(s + 0xF8) = (*(u32 *)(s + 0xF8) & ~(1u << 12)) | (flag << 12);
    upd = 1;
    break;
    case 0x44:
        *(s32 *)(s + 0xF8) = (*(u32 *)(s + 0xF8) & ~(1u << 13)) | (flag << 13);
    upd = 1;
    break;
    case 0x45:
        *(s32 *)(s + 0xF8) = (*(u32 *)(s + 0xF8) & ~(1u << 14)) | (flag << 14);
    upd = 1;
    break;
    case 0x46:
        *(s32 *)(s + 0xF8) = (*(u32 *)(s + 0xF8) & ~(1u << 15)) | (flag << 15);
    upd = 1;
    break;
    case 0x47:
        *(s32 *)(s + 0xF8) = (*(u32 *)(s + 0xF8) & ~(1u << 16)) | (flag << 16);
    upd = 1;
    break;
    case 0x48:
        *(s32 *)(s + 0xF8) = (*(u32 *)(s + 0xF8) & ~(1u << 17)) | (flag << 17);
    upd = 1;
    break;
    case 0x49:
        *(s32 *)(s + 0xF8) = (*(u32 *)(s + 0xF8) & ~(1u << 18)) | (flag << 18);
    upd = 1;
    break;
    case 0x4A:
        *(u8 *)(s + 0x15C) = d;
    upd = 1;
    break;
    case 0x4B:
        *(u8 *)(s + 0x15D) = d;
    upd = 1;
    break;
    case 0x4C:
        *(u8 *)(s + 0x15E) = d;
    upd = 1;
    break;
    case 0x4D:
        *(u8 *)(s + 0x15F) = d;
    upd = 1;
    break;
    case 0x4E:
        *(u8 *)(s + 0x160) = d;
    upd = 1;
    break;
    case 0x4F:
        *(u8 *)(s + 0x161) = d;
    upd = 1;
    break;
    case 0x50:
        *(u8 *)(s + 0x162) = d;
    upd = 1;
    break;
    case 0x51:
        *(u8 *)(s + 0x163) = d;
    upd = 1;
    break;
    case 0x52:
        *(u8 *)(s + 0x164) = d;
    upd = 1;
    break;
    case 0x53:
        *(u8 *)(s + 0x165) = d;
    upd = 1;
    break;
    case 0x54:
        *(u8 *)(s + 0x166) = d;
    upd = 1;
    break;
    case 0x55:
        *(u8 *)(s + 0x167) = d;
    upd = 1;
    break;
    case 0x56:
        *(u8 *)(s + 0x169) = d;
    upd = 1;
    break;
    case 0x57:
        *(u8 *)(s + 0x16A) = d;
    upd = 1;
    break;
    case 0x58:
        *(u8 *)(s + 0x16B) = d;
    upd = 1;
    break;
    case 0x59:
        *(u8 *)(s + 0x16C) = d;
    upd = 1;
    break;
    case 0x5A:
        *(u8 *)(s + 0x16D) = d;
    upd = 1;
    break;
    case 0x5B:
        *(s32 *)(s + 0x1DC) = (*(u32 *)(s + 0x1DC) & ~(1u << 0)) | (flag << 0);
    upd = 1;
    break;
    case 0x5C:
        *(s32 *)(s + 0x1DC) = (*(u32 *)(s + 0x1DC) & ~(1u << 1)) | (flag << 1);
    upd = 1;
    break;
    case 0x5D:
        *(s32 *)(s + 0x1DC) = (*(u32 *)(s + 0x1DC) & ~(1u << 2)) | (flag << 2);
    upd = 1;
    break;
    case 0x5E:
        *(s32 *)(s + 0x1DC) = (*(u32 *)(s + 0x1DC) & ~(1u << 3)) | (flag << 3);
    upd = 1;
    break;
    case 0x5F:
        *(s32 *)(s + 0x1DC) = (*(u32 *)(s + 0x1DC) & ~(1u << 4)) | (flag << 4);
    upd = 1;
    break;
    case 0x60:
        *(s32 *)(s + 0x1DC) = (*(u32 *)(s + 0x1DC) & ~(1u << 5)) | (flag << 5);
    upd = 1;
    break;
    case 0x61:
        *(s32 *)(s + 0x1DC) = (*(u32 *)(s + 0x1DC) & ~(1u << 6)) | (flag << 6);
    upd = 1;
    break;
    case 0x62:
        *(s32 *)(s + 0x1DC) = (*(u32 *)(s + 0x1DC) & ~(1u << 7)) | (flag << 7);
    upd = 1;
    break;
    case 0x63:
        *(s32 *)(s + 0x1DC) = (*(u32 *)(s + 0x1DC) & ~(1u << 8)) | (flag << 8);
    upd = 1;
    break;
    case 0x64:
        *(s32 *)(s + 0x1DC) = (*(u32 *)(s + 0x1DC) & ~(1u << 9)) | (flag << 9);
    upd = 1;
    break;
    case 0x65:
        *(s32 *)(s + 0x1DC) = (*(u32 *)(s + 0x1DC) & ~(1u << 10)) | (flag << 10);
    upd = 1;
    break;
    case 0x66:
        *(s32 *)(s + 0x1DC) = (*(u32 *)(s + 0x1DC) & ~(1u << 11)) | (flag << 11);
    upd = 1;
    break;
    case 0x67:
        *(s32 *)(s + 0x1DC) = (*(u32 *)(s + 0x1DC) & ~(1u << 12)) | (flag << 12);
    upd = 1;
    break;
    case 0x68:
        *(s32 *)(s + 0x1DC) = (*(u32 *)(s + 0x1DC) & ~(1u << 13)) | (flag << 13);
    upd = 1;
    break;
    case 0x69:
        *(s32 *)(s + 0x1DC) = (*(u32 *)(s + 0x1DC) & ~(1u << 14)) | (flag << 14);
    upd = 1;
    break;
    case 0x6A:
        *(s32 *)(s + 0x1DC) = (*(u32 *)(s + 0x1DC) & ~(1u << 15)) | (flag << 15);
    upd = 1;
    break;
    case 0x6B:
        *(s32 *)(s + 0x1DC) = (*(u32 *)(s + 0x1DC) & ~(1u << 16)) | (flag << 16);
    upd = 1;
    break;
    case 0x6C:
        *(s32 *)(s + 0x1DC) = (*(u32 *)(s + 0x1DC) & ~(1u << 17)) | (flag << 17);
    upd = 1;
    break;
    case 0x6D:
        *(s32 *)(s + 0x1DC) = (*(u32 *)(s + 0x1DC) & ~(1u << 18)) | (flag << 18);
    upd = 1;
    break;
    case 0x6E:
        *(u8 *)(s + 0x1E0) = d;
    upd = 1;
    break;
    case 0x6F:
        *(u8 *)(s + 0x1E1) = d;
    upd = 1;
    break;
    case 0x70:
        *(u8 *)(s + 0x1E2) = d;
    upd = 1;
    break;
    case 0x71:
        *(u8 *)(s + 0x1E3) = d;
    upd = 1;
    break;
    case 0x72:
        *(u8 *)(s + 0x1E4) = d;
    upd = 1;
    break;
    case 0x73:
        *(u8 *)(s + 0x1E5) = d;
    upd = 1;
    break;
    case 0x74:
        *(u8 *)(s + 0x1E6) = d;
    upd = 1;
    break;
    case 0x75:
        *(u8 *)(s + 0x1E7) = d;
    upd = 1;
    break;
    case 0x76:
        *(u8 *)(s + 0x1E8) = d;
    upd = 1;
    break;
    case 0x77:
        *(u8 *)(s + 0x1E9) = d;
    upd = 1;
    break;
    case 0x78:
        *(u8 *)(s + 0x1EA) = d;
    upd = 1;
    break;
    case 0x79:
        *(u8 *)(s + 0x1EB) = d;
    upd = 1;
    break;
    case 0x7A:
        *(u8 *)(s + 0x1ED) = d;
    upd = 1;
    break;
    case 0x7B:
        *(u8 *)(s + 0x1EE) = d;
    upd = 1;
    break;
    case 0x7C: case 0xA8:
        *(u8 *)(s + 0x1EF) = d;
    upd = 1;
    break;
    case 0x7D: case 0xA7:
        *(u8 *)(s + 0x1F0) = d;
    upd = 1;
    break;
    case 0x7E: case 0xA6:
        *(u8 *)(s + 0x1F1) = d;
    upd = 1;
    break;
    case 0x7F:
        *(u8 *)(s + 0xAC) = v20;
    break;
    case 0x80:
        *(u8 *)(s + 0xAD) = v20;
    break;
    case 0x81:
        *(u8 *)(s + 0xAE) = v20;
    break;
    case 0x82:
        *(u8 *)(s + 0xAF) = v20;
    break;
    case 0x83:
        *(u8 *)(s + 0xB0) = v20;
    break;
    case 0x84:
        *(u8 *)(s + 0xB1) = v20;
    break;
    case 0x85:
        *(u8 *)(s + 0xB2) = v20;
    break;
    case 0x86:
        *(u8 *)(s + 0xB3) = v20;
    break;
    case 0x87:
        *(u8 *)(s + 0xB4) = v20;
    break;
    case 0x88:
        *(u8 *)(s + 0xB5) = v20;
    break;
    case 0x89:
        *(u8 *)(s + 0xB6) = v20;
    break;
    case 0x8A:
        *(u8 *)(s + 0xB7) = v20;
    break;
    case 0x8B:
        *(u8 *)(s + 0xB8) = v20;
    break;
    case 0x8C:
        *(u8 *)(s + 0xB9) = v20;
    break;
    case 0x8D:
        *(u8 *)(s + 0xBA) = v20;
    break;
    case 0x8E:
        *(u8 *)(s + 0xBB) = v20;
    break;
    case 0x8F:
        *(u8 *)(s + 0xBC) = v20;
    break;
    case 0x90:
        *(u8 *)(s + 0xBD) = v20;
    break;
    case 0x91:
        *(u8 *)(s + 0xBE) = v20;
    break;
    case 0x92:
        *(u8 *)(s + 0xC4) = v20;
    break;
    case 0x93:
        *(u8 *)(s + 0xC5) = v20;
    break;
    case 0x94:
        *(u8 *)(s + 0xC6) = v20;
    break;
    case 0x95:
        *(u8 *)(s + 0xC7) = v20;
    break;
    case 0x96:
        *(u8 *)(s + 0xC8) = v20;
    break;
    case 0x97:
        *(u8 *)(s + 0xC9) = v20;
    break;
    case 0x98:
        *(u8 *)(s + 0xCA) = v20;
    break;
    case 0x99:
        *(u8 *)(s + 0xCB) = v20;
    break;
    case 0x9A:
        *(u8 *)(s + 0xCC) = v20;
    break;
    case 0x9B:
        *(u8 *)(s + 0xCD) = v20;
    break;
    case 0x9C:
        *(u8 *)(s + 0xCE) = v20;
    break;
    case 0x9D:
        *(u8 *)(s + 0xCF) = v20;
    break;
    case 0x9E:
        *(u8 *)(s + 0xD1) = v20;
    break;
    case 0x9F:
        *(u8 *)(s + 0xD2) = v20;
    break;
    case 0xA0:
        *(u8 *)(s + 0xD3) = v20;
    break;
    case 0xA1:
        *(u8 *)(s + 0xD4) = v20;
    break;
    case 0xA2:
        *(u8 *)(s + 0xD5) = v20;
    break;
    case 0xA3:
        *(u16 *)(s + 0x4E) = (*(u16 *)(s + 0x4E) & ~(1 << 9)) | (flag << 9);
    break;
    case 0xA4:
        *(u16 *)(s + 0x4E) = (*(u16 *)(s + 0x4E) & ~(1 << 8)) | (flag << 8);
    break;
    case 0xA5:
        *(u16 *)(s + 0x4E) = (*(u16 *)(s + 0x4E) & ~(1 << 7)) | (flag << 7);
    break;
    case 0xA9:
        *(u16 *)(s + 0x4E) = (*(u16 *)(s + 0x4E) & ~(1 << 6)) | (f2 << 6);
    break;
    case 0xAA:
        *(u16 *)(s + 0x4E) = (*(u16 *)(s + 0x4E) & ~(1 << 2)) | (flag << 2);
    break;
    case 0xAB:
        *(u16 *)(s + 0x4E) = (*(u16 *)(s + 0x4E) & ~(1 << 0)) | (flag << 0);
    break;
    case 0xAC:
        *(u16 *)(s + 0x4E) = (*(u16 *)(s + 0x4E) & ~(1 << 1)) | (flag << 1);
    break;
    case 0xAD:
        *(s32 *)(s + 0x344) = d;
    break;
    case 0xAE:
        *(u16 *)(s + 0x348) = d;
    break;
    case 0xAF:
        *(s32 *)(s + 0x34C) = d;
    break;
    case 0xB0:
        *(s32 *)(s + 0x350) = d;
    break;
    case 0xB1:
        *(u8 *)(s + 0x354) = d;
    break;
    case 0xB2:
        *(u8 *)(s + 0x355) = d;
    break;
    case 0xB3:
        *(s32 *)(s + 0x320) = d;
    break;
    case 0xB4:
        *(u16 *)(s + 0x358) = d;
    break;
    case 0xB5:
        *(u16 *)(s + 0x35A) = d;
    break;
    case 0xB6:
        *(u16 *)(s + 0x35C) = d;
    break;
    case 0xB7:
        *(u16 *)(s + 0x35E) = d;
    break;
    case 0xB8:
        *(u16 *)(s + 0x360) = d;
    break;
    case 0xB9:
        *(u16 *)(s + 0x362) = d;
    break;
    case 0xBA:
        *(u16 *)(s + 0x364) = d;
    break;
    case 0xBB:
        *(u16 *)(s + 0x366) = d;
    break;
    case 0xBC:
        *(u16 *)(s + 0x368) = d;
    break;
    case 0xBD:
        *(u16 *)(s + 0x36A) = d;
    break;
    case 0xBE:
        *(u16 *)(s + 0x36C) = d;
    break;
    case 0xBF:
        *(u16 *)(s + 0x36E) = d;
    break;
    case 0xC0:
        *(u8 *)(p + 0xA6) = d;
    break;
    case 0xC1:
        *(u16 *)(p + 0x546) = d;
    break;
    case 0xC2:
        *(u8 *)(p + 0x517) = d;
    break;
    case 0xC3:
        *(u8 *)(p + 0x54C) = d;
    break;
    case 0xC4:
        *(u8 *)(p + 0x54D) = d;
    break;
    case 0xC5:
        *(u16 *)(p + 0x54E) = d;
    break;
    case 0xC9:
        *(u8 *)(p + 0xB9) = d;
    break;
    case 0xCA:
        *(u8 *)(p + 0x12B4) = d;
    break;
    case 0xCB:
        *(s32 *)(p + 0x510) = d;
    break;
    case 0xCC:
        btl_motion_table_apply_set_001EFB08(i, d);
    break;
    case 0xCD:
        *(u8 *)(p + 0x516) = d;
    break;
    case 0xCE:
        btl_chr_set_show1_001C6C10(i, flag ^ 1);
    break;
    case 0xCF:
        *(u8 *)(p + 0xAE) = flag;
    break;
    case 0xD0:
        *(u8 *)(p + 0xAF) = flag;
    break;
    case 0xD1:
        btl_chr_set_draw_flag_001C75A0(p, 0, flag);
    break;
    case 0xD2:
        *(u8 *)(p + 0x1409) = flag;
    break;
    case 0xD3:
        *(u8 *)(p + 0x98) = d;
    *(u8 *)(p + 0x99) = d;
    break;
    case 0xD4:
        *(u8 *)(p + 0xAD) = btl_get_first_target_001C9B48(i, d, 0, 1);
    break;
    case 0xD5:
        *(s32 *)(p + 0x13DC) = d;
    break;
    case 0xD6:
        *(s32 *)(p + 0x13E0) = d;
    break;
    case 0xD7:
        *(s32 *)(p + 0x13E4) = d;
    break;
    case 0xD8:
        *(u8 *)(p + 0x153E) = flag;
    break;
    case 0xD9:
        *(u8 *)(p + 0x1542) = d;
    break;
    case 0xDA:
        btl_chr_set_show0_001C6BF0(i, flag);
    break;
    case 0xDB:
        btl_chr_set_show3_001C6C50(i, flag);
    break;
    case 0xDC:
        btl_chr_set_show2_001C6C30(i, flag);
    break;
    case 0xDD:
        *(u8 *)(p + 0x1401) = d;
    break;
    case 0xDE:
        *(s32 *)(p + 0x141C) = d;
    if (o) chr_set_field_414_0011B0C8(o, d);
    break;
    case 0xDF:
        *(u8 *)(p + 0xAB) = d;
    break;
    case 0xE0:
        *(u8 *)(p + 0x1530) = flag;
    break;
    case 0xE5:
        *(s32 *)(p + 0x790) = d;
    break;
    case 0xE6:
        *(s32 *)(p + 0x794) = d;
    break;
    case 0xE7:
        *(s32 *)(q + 0xA8) = d;
    break;
    case 0xE8:
        *(s32 *)(q + 0xAC) = d;
    break;
    case 0xEA:
        *(u8 *)(p + 0x1531) = flag;
    break;
    case 0xEB:
        *(u8 *)(p + 0x153D) = flag;
    break;
    case 0xEC:
        *(u8 *)(p + 0xA7) = d;
    break;
    case 0xED:
        *(u8 *)(p + 0x153B) = flag;
    break;
    case 0xEE:
        *(u8 *)(p + 0x153A) = flag;
    break;
    case 0xEF:
        *(u8 *)(p + 0xB8) = d;
    break;
    case 0xF0:
        if (flag) { *(s32 *)(s + 0x5C) = 0; mode = 2; } break;
    case 0xF2:
        if (o) chr_set_field_518_0011A3C8(o, (f32)d / 100.0f / *(f32 *)(p + 0x88));
    break;
    case 0xF3:
        if (o) chr_set_field_520_0011A550(o, (f32)d / 100.0f / *(f32 *)(p + 0x84));
    break;
    case 0xF4:
        if (o) chr_exchange_shadow_radius_0011A238(o, (f32)d / 100.0f / *(f32 *)(p + 0x88));
    break;
    case 0xF5:
        if (o) chr_set_height_0011A6D8(o, (f32)d / 100.0f / *(f32 *)(p + 0x84));
    break;
    case 0xF6:
        *(u8 *)(p + 0x592) = d;
    break;
    case 0xF7:
        *(u8 *)(p + 0x593) = d;
    break;
    case 0xF8:
        *(s32 *)(p + 0x614) = d;
    break;
    case 0xF9:
        *(s32 *)(p + 0x60C) = d;
    break;
    case 0xFA:
        *(s32 *)(p + 0x610) = d;
    break;
    case 0xFB:
        save_set_player_joined_001D02E0(i, flag);
    break;
    case 0xFC:
        *(u8 *)(p + 0xB0) = flag;
    break;
    case 0xFD:
        *(u8 *)(p + 0x1398) = d;
    break;
    case 0xFE:
        *(u8 *)(p + 0x1399) = d;
    break;
    case 0xFF:
        *(u8 *)(s + 0x301) = d;
    break;
    case 0x100:
        *(u8 *)(p + 0x152E) = flag;
    break;
    case 0x101:
        *(u8 *)(p + 0x1532) = flag;
    break;
    case 0x102:
        *(u8 *)(p + 0x1533) = flag;
    break;
    case 0x103:
        *(u8 *)(p + 0x18) = flag;
    break;
    case 0x104:
        *(u8 *)(p + 0xAA) = flag;
    break;
    case 0x105:
        *(u8 *)(p + 0xB1E) = flag;
    break;
    case 0x106:
        *(u8 *)(q + 0x28) = d;
    break;
    case 0x108:
        ((u8 *(*)())btl_get_chr_link_001C5360)(i, 0)[0x1B] = flag;
    break;
    case 0x109:
        *(u16 *)(r + 0x0) = d;
    break;
    case 0x10A:
        *(u16 *)(r + 0x2) = d;
    break;
    case 0x10B:
        *(u16 *)(r + 0x8) = d;
    break;
    case 0x10C:
        *(u8 *)(s + 0x300) = d;
    break;
    case 0x10D:
        btl_set_chr_oversouled_flag_001E1EB0(i, flag);
    break;
    case 0x10E:
        *(u16 *)(s + 0x52) = d;
    break;
    case 0x10F:
        save_set_learn_progress_001E1C50(btl_get_chr_u16_162_001E1BF8(i), d);
    break;
    case 0x111:
        save_set_bit_3747a0_001E1D60(*(u16 *)(p + 0xE), flag);
    break;
    case 0x116:
        *(u8 *)(s + 0x312) = flag;
    break;
    case 0x117:
        *(u8 *)(p + 0x53) = flag;
    break;
    case 0x118:
        *(u8 *)(p + 0x54) = flag;
    break;
    case 0x119:
        *(u8 *)(p + 0x55) = flag;
    break;
    case 0x11A:
        *(u16 *)(s + 0x2F8) = (*(u16 *)(s + 0x2F8) & ~(1 << 0)) | (flag << 0);
    break;
    case 0x11B:
        *(u16 *)(s + 0x2F8) = (*(u16 *)(s + 0x2F8) & ~(1 << 1)) | (flag << 1);
    break;
    case 0x11C:
        *(u16 *)(s + 0x2F8) = (*(u16 *)(s + 0x2F8) & ~(1 << 2)) | (flag << 2);
    break;
    case 0x11D:
        *(u16 *)(s + 0x2F8) = (*(u16 *)(s + 0x2F8) & ~(1 << 3)) | (flag << 3);
    break;
    case 0x11E:
        *(u16 *)(s + 0x2F8) = (*(u16 *)(s + 0x2F8) & ~(1 << 4)) | (flag << 4);
    break;
    case 0x11F:
        *(u16 *)(s + 0x2F8) = (*(u16 *)(s + 0x2F8) & ~(1 << 5)) | (flag << 5);
    break;
    case 0x120:
        *(u16 *)(s + 0x2F8) = (*(u16 *)(s + 0x2F8) & ~(1 << 6)) | (flag << 6);
    break;
    case 0x121:
        *(u16 *)(s + 0x2F8) = (*(u16 *)(s + 0x2F8) & ~(1 << 7)) | (flag << 7);
    break;
    case 0x122:
        *(u16 *)(s + 0x2F8) = (*(u16 *)(s + 0x2F8) & ~(1 << 8)) | (flag << 8);
    break;
    case 0x123:
        *(u16 *)(s + 0x2F8) = (*(u16 *)(s + 0x2F8) & ~(1 << 9)) | (flag << 9);
    break;
    case 0x124:
        *(u16 *)(s + 0x2F8) = (*(u16 *)(s + 0x2F8) & ~(1 << 10)) | (flag << 10);
    break;
    case 0x125:
        *(u16 *)(s + 0x2F8) = (*(u16 *)(s + 0x2F8) & ~(1 << 11)) | (flag << 11);
    break;
    case 0x126:
        *(u16 *)(s + 0x2F8) = (*(u16 *)(s + 0x2F8) & ~(1 << 12)) | (flag << 12);
    break;
    case 0x127:
        *(u16 *)(s + 0x2F8) = (*(u16 *)(s + 0x2F8) & ~(1 << 13)) | (flag << 13);
    break;
    case 0x128:
        *(u16 *)(s + 0x2F8) = (*(u16 *)(s + 0x2F8) & ~(1 << 14)) | (flag << 14);
    break;
    case 0x129:
        *(u16 *)(s + 0x2F8) = (*(u16 *)(s + 0x2F8) & ~(1 << 15)) | (flag << 15);
    break;
    case 0x12A:
        *(u16 *)(s + 0x2FA) = (*(u16 *)(s + 0x2FA) & ~(1 << 0)) | (flag << 0);
    break;
    case 0x12B:
        *(u16 *)(s + 0x2FA) = (*(u16 *)(s + 0x2FA) & ~(1 << 1)) | (flag << 1);
    break;
    case 0x12C:
        *(u16 *)(s + 0x2FA) = (*(u16 *)(s + 0x2FA) & ~(1 << 2)) | (flag << 2);
    break;
    case 0x12D:
        *(u16 *)(s + 0x2FA) = (*(u16 *)(s + 0x2FA) & ~(1 << 3)) | (flag << 3);
    break;
    case 0x12E:
        *(u16 *)(s + 0x2FA) = (*(u16 *)(s + 0x2FA) & ~(1 << 4)) | (flag << 4);
    break;
    case 0x12F:
        *(u16 *)(s + 0x2FA) = (*(u16 *)(s + 0x2FA) & ~(1 << 5)) | (flag << 5);
    break;
    case 0x130:
        *(u16 *)(s + 0x2FA) = (*(u16 *)(s + 0x2FA) & ~(1 << 6)) | (flag << 6);
    break;
    case 0x131:
        *(u16 *)(s + 0x2FA) = (*(u16 *)(s + 0x2FA) & ~(1 << 7)) | (flag << 7);
    break;
    case 0x132:
        *(u16 *)(s + 0x2FA) = (*(u16 *)(s + 0x2FA) & ~(1 << 8)) | (flag << 8);
    break;
    case 0x133:
        *(u16 *)(s + 0x2FA) = (*(u16 *)(s + 0x2FA) & ~(1 << 9)) | (flag << 9);
    break;
    case 0x134:
        *(u16 *)(s + 0x2FA) = (*(u16 *)(s + 0x2FA) & ~(1 << 10)) | (flag << 10);
    break;
    case 0x135:
        *(u16 *)(s + 0x2FA) = (*(u16 *)(s + 0x2FA) & ~(1 << 11)) | (flag << 11);
    break;
    case 0x136:
        *(u16 *)(s + 0x2FA) = (*(u16 *)(s + 0x2FA) & ~(1 << 12)) | (flag << 12);
    break;
    case 0x137:
        *(u16 *)(s + 0x2FA) = (*(u16 *)(s + 0x2FA) & ~(1 << 13)) | (flag << 13);
    break;
    case 0x138:
        *(u16 *)(s + 0x2FA) = (*(u16 *)(s + 0x2FA) & ~(1 << 14)) | (flag << 14);
    break;
    case 0x139:
        *(u16 *)(s + 0x2FA) = (*(u16 *)(s + 0x2FA) & ~(1 << 15)) | (flag << 15);
    break;
    case 0x13A:
        *(u16 *)(s + 0x2FC) = (*(u16 *)(s + 0x2FC) & ~(1 << 0)) | (flag << 0);
    break;
    case 0x13B:
        *(u16 *)(s + 0x2FC) = (*(u16 *)(s + 0x2FC) & ~(1 << 1)) | (flag << 1);
    break;
    case 0x13C:
        *(u16 *)(s + 0x2FC) = (*(u16 *)(s + 0x2FC) & ~(1 << 2)) | (flag << 2);
    break;
    case 0x13D:
        *(u16 *)(s + 0x2FC) = (*(u16 *)(s + 0x2FC) & ~(1 << 3)) | (flag << 3);
    break;
    case 0x145:
        *(u8 *)(p + 0x1403) = flag;
    break;
    case 0x146:
        *(u8 *)(s + 0x30B) = flag;
    break;
    case 0x148:
        ((s32 (*)())btl_set_chr_bytes_7d9_7da_001F0A40)(i, d);
    break;
    case 0x149:
        btl_chr_set_priority_recursive_001C7638(i, 0, d);
    break;
    case 0x14A:
        *(u8 *)(p + 0xBD) = d;
    break;
    case 0x14B:
        *(u8 *)(p + 0x26) = d;
    break;
    case 0x14C:
        *(u8 *)(p + 0x32) = flag;
    break;
    case 0x14D:
        if (flag) *(u8 *)(p + 0xAC) |= 1;
    else *(u8 *)(p + 0xAC) &= ~1;
    break;
    case 0x14E:
        if (flag) *(u8 *)(p + 0xAC) |= 2;
    else *(u8 *)(p + 0xAC) &= ~2;
    break;
    case 0x150:
        *(u8 *)(p + 0x12B3) = d;
    break;
    case 0x151:
        *(u16 *)(p + 0x140A) = d;
    break;
    case 0x152:
        *(u16 *)(p + 0x140C) = d;
    break;
    case 0x153:
        *(u8 *)(p + 0x1536) = d;
    break;
    case 0x154:
        *(u8 *)(p + 0x1537) = d;
    break;
    case 0x155:
        if (flag) btl_set_chr_override_100_001DA8C0(p);
    else btl_clear_chr_override_001DA8D8(p);
    break;
    case 0x156:
        *(u8 *)(p + 0xA1) = flag;
    break;
    case 0x158:
        *(u8 *)(p + 0x12B0) = d;
    break;
    case 0x159:
        *(s32 *)(p + 0xC4) = d;
    break;
    case 0x15A:
        *(s32 *)(p + 0x510) &= ~d;
    break;
    case 0x15B:
        *(s32 *)(p + 0x510) |= d;
    break;
    case 0x15D:
        if (!flag) flag = *(s8 *)(p + 0x152F) == 0;
    btl_chr_set_draw_flag_001C75A0(p, 4, flag);
    break;
    case 0x15E:
        *(u8 *)(p + 0xBA) = d;
    break;
    case 0x15F:
        *(u8 *)(p + 0x4B) = d;
    break;
    case 0x160:
        *(u8 *)(p + 0x153C) = flag;
    break;
    case 0x161:
        *(u8 *)(s + 0x254) = d;
    break;
    case 0x163:
        *(s32 *)(p + 0xC8) = d;
    break;
    case 0x164: case 0x165:
        *(s32 *)(s + 0x28) = d;
    break;
    case 0x166:
        *(u8 *)(p + 0xC27) = d;
    break;
    case 0x167:
        *(s32 *)(p + 0x7E0) = d;
    break;
    case 0x0: case 0x7: case 0x8: case 0x9: case 0xC6: case 0xC7: case 0xC8: case 0xE1: case 0xE2: case 0xE3: case 0xE4: case 0xE9: case 0xF1: case 0x107: case 0x110: case 0x112: case 0x113: case 0x114: case 0x115: case 0x13E: case 0x13F: case 0x140: case 0x141: case 0x142: case 0x143: case 0x144: case 0x147: case 0x14F: case 0x157: case 0x15C: case 0x162:
    default:
        break;
    
        }
        count++;
        if (upd) {
            btl_update_chr_hp_crisis_001DED28(p, 1);
            btl_recalc_chr_status_001DE838(i, 0xFF, 1, 1);
            btl_update_all_status_effects_001D7EE0(i);
            btl_update_unit_status_001FAE38(i, -1);
        }
        if (mode) {
            btl_refresh_chr_if_hp_state_changed_001DE250(i, p, 1);
            if (mode == 2) btl_set_chr_defeated_001F9958(i, i, 1);
            btl_update_unit_status_001FAE38(i, -1);
        }
    }
    return count;
}

f32 btl_get_chr_speed_param_001DD060(u8 a, u32 b) {
    u8 *p = btl_get_chr_001C5200(a);
    f32 r = 0.0f;
    f32 s = btl_get_unit_scale_88_00203588(p);
    switch (b) { case 0: r = *(f32 *)(p + 0x518) * s;
    break;
    case 1: r = *(f32 *)(p + 0x524) * s;
    break;
    case 2: r = *(f32 *)(p + 0x51C) * s;
    break;
    case 3: r = *(f32 *)(p + 0x520);
    break;
    case 4: r = *(f32 *)(p + 0x528);
    break;
    case 5: r = *(f32 *)(p + 0x52C);
    break;
    case 6: r = *(f32 *)(p + 0x530);
    break;
    case 9: r = *(f32 *)(p + 0x540);
    if (dpcmp(fptodp(r), 0) > 0) r = r * r * s;
    break;
    case 7: r = *(f32 *)(p + 0x534);
    break;
    case 8: r = *(f32 *)(p + 0x538);
    break;
    case 10: r = *(f32 *)(p + 0x53C);
    break;
    } return r;
}

void btl_set_chr_speed_param_001DD160(s32 a, s32 b, f32 f) {
    u8 *p = btl_get_chr_001C5200(a);
    u8 *q = *(u8 **)p;
    switch (b) { case 0: *(f32 *)(p + 0x518) = f;
    break;
    case 1: *(f32 *)(p + 0x524) = f;
    break;
    case 2: *(f32 *)(p + 0x51C) = f;
    break;
    case 3: *(f32 *)(p + 0x520) = f;
    break;
    case 4: *(f32 *)(p + 0x528) = f;
    break;
    case 5: *(f32 *)(p + 0x52C) = f;
    break;
    case 6: *(f32 *)(p + 0x530) = f;
    break;
    case 9: *(f32 *)(p + 0x540) = f;
    break;
    case 7: *(f32 *)(p + 0x534) = f;
    break;
    case 8: *(f32 *)(p + 0x538) = f;
    break;
    case 10: *(f32 *)(p + 0x53C) = f;
    p[0x514] = 1;
    if (q != 0) chr_exchange_shadow_radius_0011A238(q, f);
    break;
    };
}

void btl_screen_coords_to_pixel_001DD240(s32 a, s32 b, s32 *pa, s32 *pb) {
    if (pa) *pa = a / 16 - 0x700;
    if (pb) *pb = b / 16 - 0x730;
}

void btl_pixel_to_screen_coords_001DD288(s32 *arg0, s32 *arg1, s32 arg2, s32 arg3) {
    if (arg0) *arg0 = arg2 + 0x700;
    if (arg1) *arg1 = arg3 + 0x730;
}

s32 int_to_digits_001DD2A8(s32 a, u8 **out) {
    s32 i = 0;
    if (a >= 0) { do { D_0051B940[i++] = a % 10;
    a /= 10;
    } while (a && i < 9);
    } if (out) *out = D_0051B940;
    return i;
}

void *cam_get_view_screen_matrix_ptr_001BA518(void);
void *cam_get_world_view_matrix_ptr_001B95F8(void);
void mat4_mul_vu0_001BBB60(void *, void *, void *);

void btl_update_chr_screen_positions_001DD310(void) {
    f32 m[16];
    f32 b[4];
    f32 a[4];
    s32 v[4];
    s32 x;
    s32 y;
    s32 i;
    u8 *p;
    s32 q;
    s32 k;
    f32 w;
    f32 h;
    void *s = cam_get_view_screen_matrix_ptr_001BA518();
    mat4_mul_vu0_001BBB60(m, s, cam_get_world_view_matrix_ptr_001B95F8());
    for (i = 0; i < 0x1F; i++) {
        p = ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
        if (*(s8 *)(p + 0x13)) {
            q = *(s32 *)p;
            if (q) {
                chr_get_locator_position_0010B548(q, *(s8 *)(p + 0x1542), (s32)a);
            } else {
                btl_chr_get_position_center_001C7DB0(i, a);
            }
            w = ((f32 (*)(s32 *, f32 *, f32 *, s32))gfx_project_point_to_gs_001BBE58)(v, m, a, 1);
            *(s32 *)(p + 0x1544) = v[0];
            *(s32 *)(p + 0x1548) = v[1];
            btl_screen_coords_to_pixel_001DD240(v[0], v[1], &x, &y);
            if (w <= 0.0f) x = -0x200;
            *(s32 *)(p + 0x154C) = x;
            *(s32 *)(p + 0x1550) = y;
            k = p[0xBA];
            if (k == 0xFF || !q) {
                btl_chr_get_target_position_001C7EF0(i, b);
            } else {
                chr_get_locator_position_0010B548(q, k, (s32)b);
            }
            h = ((f32 (*)(s32))btl_chr_get_scaled_height_001C7810)(i) * *(s32 *)(p + 0xC4) * 0.0078125f;
            __asm__ volatile ("lq $8, 0x0(%1)\n\tsq $8, 0x0(%0)" : : "r" (a), "r" (b) : "$8", "memory");
            a[1] -= h;
            w = ((f32 (*)(s32 *, f32 *, f32 *, s32))gfx_project_point_to_gs_001BBE58)(v, m, a, 1);
            btl_screen_coords_to_pixel_001DD240(v[0], v[1], &x, &y);
            if (w <= 0.0f) x = -0x200;
            *(s32 *)(p + 0x1554) = x;
            *(s32 *)(p + 0x1558) = y;
            h = ((f32 (*)(s32))btl_chr_get_scaled_height_001C7810)(i) * *(s32 *)(p + 0xC8) * 0.0078125f;
            __asm__ volatile ("lq $8, 0x0(%1)\n\tsq $8, 0x0(%0)" : : "r" (a), "r" (b) : "$8", "memory");
            a[1] -= h;
            w = ((f32 (*)(s32 *, f32 *, f32 *, s32))gfx_project_point_to_gs_001BBE58)(v, m, a, 1);
            btl_screen_coords_to_pixel_001DD240(v[0], v[1], &x, &y);
            if (w <= 0.0f) x = -0x200;
            *(s32 *)(p + 0x155C) = x;
            *(s32 *)(p + 0x1560) = y;
        }
    }
}

s32 btlwin_add_overlay_number_00222A70(s16 x, s16 y, s32 v, u8 r, u8 g, u8 b, u8 al);

void btl_draw_chr_countdown_numbers_001DD5A0(void) {
    u8 *digits;
    s32 i;
    u8 *p;
    s32 n;

    if (D_0036A8E0 < 3) if (D_0036A8E0 > 0) {
        for (i = 0; i < 0x1F; i++) {
            p = ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
            n = *(s8 *)(p + 0x1FE);
            if (*(s8 *)(p + 0x13)) {
                if (*(s8 *)(p + 0x152C) && n && btl_chr_is_animating_001C6ED8(i)) {
                    f32 f;
                    s32 r;
                    s32 g;
                    s32 b;
                    s32 cnt;
                    s32 j;
                    s32 xo;

                    *(f32 *)(p + 0x1568) += 600.0f / (f32)(n + 1);
                    n--;
                    f = sinf(*(f32 *)(p + 0x1568)) + 1.0f;
                    b = (u8)(s32)(f * 12.0f + 140.0f);
                    g = (u8)(s32)(f * 12.0f + 50.0f);
                    r = (u8)(s32)(f * 6.0f + 60.0f);
                    cnt = int_to_digits_001DD2A8(n, &digits);
                    xo = cnt * 6;
                    for (j = 0; j < cnt; j++) {
                        s32 x;
                        s32 y;
                        xo -= 12;
                        x = *(s32 *)(p + 0x154C) + xo;
                        y = *(s32 *)(p + 0x1550) - 0x12;
                        if ((u32)(x + 0xC) < 0x20D && y >= -0x10 && y < 0x1A1) {
                            ((void (*)(s16, s16, s32, s32, s32, s32, s32))btlwin_add_overlay_number_00222A70)(x, y, digits[j], b, g, r, 0x80);
                        }
                    }
                }
            }
        }
    }
}

s32 btl_get_camera_mode_byte_001DD7B0(void) {
    u8 *p = D_0036A8D0;
    if (p[0x18BA] == 1 && *(s8 *)(p + 0x17) == 0) return *(s8 *)(p + 0x16);
    return 0;
}

void btl_push_byte_17_001DD7E8(s32 arg0) {
    u8 *p = D_0036A8D0;
    if (*(s8 *)(p + 0x18) == 0) { p[0x18] = 1;
    p[0x19] = p[0x17];
    } p[0x17] = arg0;
}

void btl_pop_byte_17_001DD810(void) {
    u8 *p = D_0036A8D0;
    if (*(s8 *)(p + 0x18) != 0) { p[0x18] = 0;
    p[0x17] = p[0x19];
    };
}

void btl_set_special_overlay_mode_001DD838(s32 a) {
    D_0051B94C = 0;
    if (a == 1) { btl_init_linked_enemy_parts_001DD900();
    } else { a = 0;
    } D_0036A8E6 = a;
}

void btl_free_special_overlay_001DD888(void) {
    u8 *q = D_0036A8D0;
    if (D_0051B94C) { mem_free_00127188(D_0051B94C, 4);
    D_0051B94C = 0;
    } q[0x16] = 0;
}

void btl_update_special_overlay_001DD8D0(void) {
    if (D_0036A8E6 == 1) btl_update_linked_enemy_parts_001DDA90();
}

void stub_001DD8F8(void) {
}

s32 btl_init_linked_enemy_parts_001DD900(void) {
    u8 a[0x10];
    u8 b[0x10];
    f32 c[2];
    s32 h, i, k, j, t, found;
    u8 *p;
    found = -1;
    mem_set_next_alignment_00125AA8(0x40);
    D_0051B94C = mem_alloc_named_00126F68(0xE00, 4, (s32)D_00482F70, -1);
    mem_clear_001D5968(D_0051B94C, 0xE00);
    p = (u8 *)D_0051B94C;
    for (i = 15;
    i < 31;
    i++) { h = ((u16 *)((u8 *(*)(s32))btl_get_chr_001C5200)(i))[7];
    if (h == 0x10C2) found = i;
    } b[0] = 0xE;
    b[1] = 0xF;
    a[0] = found;
    a[1] = found;
    c[0] = 8.0f;
    c[1] = 8.0f;
    if (found >= 0) { k = 0;
    for (i = 15;
    i < 31;
    i++, p += 0xE0) { h = ((u16 *)((u8 *(*)(s32))btl_get_chr_001C5200)(i))[7];
    if (h == 0x10C3) { j = k & 1;
    p[0] = 1;
    p[2] = a[j];
    p[3] = b[j];
    *(f32 *)(p + 0xC) = c[j];
    *(s16 *)(p + 0x7C) = 0x140;
    t = k + 1;
    p[4] = t & 1;
    k = t;
    *(f32 *)(p + 0x9C) = 0.0f;
    a[j] = i;
    b[j] = 0;
    c[j] = 1.0f;
    } } } return D_0051B94C;
}

typedef struct { s8 x0; s8 x1; s8 x2; s8 x3; s8 x4; u8 pad5[3]; f32 x8; f32 xC; u128 x10; u8 x20[0x6C]; f32 x8C; u8 pad90[0x14]; f32 xA4; f32 xA8; f32 xAC; u8 padB0[0x30]; } E_001DDA90;

void btl_update_linked_enemy_parts_001DDA90(void) {
    f32 h[4] __attribute__((aligned(16)));
    f32 v[4] __attribute__((aligned(16)));
    f32 w[4] __attribute__((aligned(16)));
    f32 ang;
    f32 ang2;
    E_001DDA90 *base = (E_001DDA90 *)D_0051B94C;
    E_001DDA90 *p = base;
    s32 i;

    for (i = 0xF; i < 0x1F; i++, p++) {
        u8 *r = ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
        s32 par;
        s32 handle;
        f32 y;
        if (p->x0 == 0) continue;
        if (*(s32 *)r == 0) continue;
        par = p->x2;
        handle = *(s32 *)((u8 *(*)(s32))btl_get_chr_001C5200)(par);
        if (handle == 0) continue;
        if (p->x3 == 0) {
            __asm__ volatile ("lq $8, 0x0(%1)\n\tsq $8, 0x0(%0)" : : "r" (h), "r" (&base[par - 0xF].x10) : "$8", "memory");
            ang = base[par - 0xF].x8C;
        } else {
            chr_get_locator_position_0010B548(handle, p->x3, (s32)h);
            btl_chr_get_angle_001C8640(par, &ang);
        }
        y = btl_chr_get_radius_001C77C8(i);
        p->x8 = y;
        y = y + base[par - 0xF].x8 + p->xC;
        if (base[par - 0xF].x4) ang += 3.14159265f;
        w[0] = cosf(ang + 3.14159265f);
        w[1] = 0;
        w[2] = sinf(ang + 3.14159265f);
        if (p->x1 < 2) {
            p->x1++;
            if (p->x4) ang += 3.14159265f;
            btl_chr_set_angle_001C8788(i, ang);
            p->x8C = ang;
            vec3_add_vu0_001BBDD0(v, h, w);
        } else {
            btl_chr_get_position_001C7CA8(i, (s32)v);
        }
        vec4_divide_vu0_001BC548((u128 *)w, 16.0f);
        vec3_sub_vu0_001BBDE8(v, v, h);
        vec3_normalize_vu0_001BBC08((s32)v, (u128 *)v);
        vec3_add_vu0_001BBDD0(v, v, w);
        vec3_normalize_vu0_001BBC08((s32)v, (u128 *)v);
        vec4_scale_vu0_001BC510(v, y);
        vec3_add_vu0_001BBDD0(&p->x10, h, v);
        btl_chr_set_model_position_001C8158(i, (s32 *)&p->x10);
        p->xA4 = ((f32 (*)(s32, s32))btl_get_chr_speed_param_001DD060)(i, 7);
        p->xAC = ((f32 (*)(s32, s32))btl_get_chr_speed_param_001DD060)(i, 8);
        vec3_to_spherical_001BC208((u8 *)h, (u8 *)&p->x10, (s32)&ang2, 0, 0);
        if (p->x4) ang2 += 3.14159265f;
        ang2 = btl_move_turn_toward_00201508((void *)p->x20, 0, ang2, 1.0f);
        p->x8C = ang2;
        btl_chr_set_angle_001C8788(i, ang2);
    }
}

s32 btl_is_chr_status_visible_001DDD90(u8 *p) {
    s32 r = 0;
    u8 *q = p + 0x110;
    if (((s8 *)p)[0x152C] && !((s8 *)p)[0x153A] && *(s32 *)(q + 0x5C) > 0 && !((s8 *)p)[0x152F]) r = ((*(u32 *)(q + 0xDC) >> 1) & 1) ^ 1;
    return r;
}

typedef struct { u8 pad0[0x15C]; s8 lv[0x18]; u16 gauge[0x18]; } Q_001DDDE0;
typedef struct { u8 b0; u8 pad1[3]; u16 h4; u16 h6; s32 w8; u8 padC[8]; } B_001DDDE0;

s32 btl_update_status_timers_001DDDE0(void) {
    B_001DDDE0 buf;
    s32 i;
    s32 total = 0;
    s32 t28, t2C, t30, n34, n38, n3C, n40;
    s32 v;
    for (i = 0; i < 0x1F; i++) {
        u8 *p = ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
        if (btl_is_chr_status_visible_001DDD90(p)) {
            u8 *q = p + 0x110;
            s32 j;
            s32 *a;
            n34 = 0;
            n38 = 0;
            n3C = 0;
            n40 = 0;
            t28 = *(s32 *)(p + 0x7A0);
            t30 = *(s32 *)(p + 0x7A4);
            t2C = *(s32 *)(p + 0x7A8);
            if (btl_can_time_advance_001F6F50(i, 1)) {
                u32 mask = *(u32 *)(q + 0xF8);
                a = (s32 *)(p + 0x20C);
                for (j = 0; j < 0x18; j++) {
                    if ((mask >> j) & 1) {
                        v = a[j];
                        if (v > 0) {
                            v -= t2C;
                            if (v < 0) {
                                n3C += (mask >> 2) & 1;
                                mask &= ~(1 << j);
                                v = 0;
                                n34++;
                                n38++;
                            }
                            a[j] = v;
                        }
                    }
                }
                *(u32 *)(q + 0xF8) = mask;
            }
            if (btl_can_time_advance_001F6F50(i, 7)) {
                for (j = 0; j < 0x18; j++) {
                    u32 k;
                    v = ((Q_001DDDE0 *)q)->lv[j];
                    k = v - 1;
                    if (k < 0x7D) {
                        s32 flags = btl_get_secondary_status_flags_001D8700(j);
                        s32 add = 0;
                        s32 lim = 0;
                        if (flags & 4) {
                            u8 *d = D_0036A8D0;
                            lim = *(s32 *)(d + 0x15F4);
                        }
                        if (flags & 8) {
                            u8 *d = D_0036A8D0;
                            add = 1;
                            lim = *(s32 *)(d + 0x15F8);
                        }
                        if (add < v) {
                            if (lim) {
                                s32 amt = t28;
                                if (flags & 0x40) amt = t30;
                                else if (flags & 0x80) amt = t2C;
                                ((Q_001DDDE0 *)q)->gauge[j] += amt;
                                if ((s16)((Q_001DDDE0 *)q)->gauge[j] >= lim) {
                                    ((Q_001DDDE0 *)q)->gauge[j] -= lim;
                                    total++;
                                    v = clamp_int_001CAD08(k, add, 0x7D);
                                    n34++;
                                    ((Q_001DDDE0 *)q)->lv[j] = v;
                                    if (!(add < v)) {
                                        n38++;
                                        btl_trigger_chr_event_3026_001DE1E8(i, p, flags);
                                    }
                                }
                            }
                        }
                    }
                }
                for (j = 0; j < 2; j++) {
                    s32 on = 0;
                    switch (j) {
                    case 0: on = (*(u32 *)(q + 0xDC) >> 5) & 1; break;
                    case 1: on = ((s8 *)q)[0xE3]; break;
                    }
                    if (on) {
                        s32 *acc = (s32 *)(q + 0x32C);
                        acc[j] += t30;
                        if (acc[j + 2] < acc[j]) {
                            s32 amt = 0;
                            s32 type = 0xFF;
                            acc[j] -= acc[j + 2];
                            switch (j) {
                            case 0: amt = (u32)(*(s32 *)(q + 0x2C) * *(s32 *)(q + 0x33C)) >> 8; break;
                            case 1: amt = -((u32)(*(s32 *)(q + 0x2C) * *(s32 *)(q + 0x340)) >> 8); break;
                            }
                            mem_clear_001D5968((s32)&buf, 0x14);
                            buf.h6 = 1;
                            buf.h4 = type;
                            buf.w8 = amt;
                            buf.b0 = i;
                            btl_apply_counter_entry_001FA0F0(i, i, (u8 *)&buf);
                            break;
                        }
                    }
                }
            }
            if (n34) {
                btl_recalc_chr_status_001DE838(i, 0xFF, 1, 1);
                btl_update_unit_status_001FAE38(i, -1);
            }
            if (n38) {
                n40 = 2;
                btl_update_all_status_effects_001D7EE0(i);
            }
            if (n3C) n40 = 0xC;
            if (n40) btl_request_chr_reaction_self_001F01A0(i, n40);
        }
    }
    return total;
}

s32 btl_trigger_chr_event_3026_001DE1E8(s32 a, u8 *p, s32 f) {
    s32 r = 0;
    if (f & 8) { if (!p[0xC1F]) { r = 1;
    p[0xC1F] = r;
    btl_reset_chr_input_state_001F7458(a, 3);
    btl_push_internal_command_001F2108(a, 0x3026, r << a, 0);
    } } return r;
}

s32 btl_refresh_chr_if_hp_state_changed_001DE250(s32 a, u8 *p, s32 f) {
    s32 r = 0;
    if (p[0x424] && btl_update_chr_hp_crisis_001DED28(p, 0)) { r = 1;
    btl_recalc_chr_status_001DE838(a, 0xFF, 1, 1);
    if (f) btl_update_all_status_effects_001D7EE0(a);
    } return r;
}

s32 btl_clear_chr_flag_208_bit9_001DE2D0(s32 a0) {
    u8 a = a0;
    u8 *e = btl_get_chr_001C5200(a);
    s32 f = (*(u32 *)(e + 0x1EC) >> 9) & 1;
    if (f) { *(u32 *)(e + 0x208) &= 0xFFFFFDFF;
    btl_recalc_chr_status_001DE838(a, 0xFF, 1, 1);
    } return f;
}

s32 btl_try_end_chr_status_421_001DE340(u8 a) {
    u8 *p = btl_get_chr_001C5200(a);
    s32 r = 1;
    if (p[0x421] && p[0xB4E]) r = 0;
    if (r) btl_clear_chr_status_421_001DE3A0(a);
    return r;
}

s32 btl_clear_chr_status_421_001DE3A0(s32 a0) {
    u8 a = a0;
    u8 *p = btl_get_chr_001C5200(a);
    s32 r = btl_release_chr_links_001DE6B8(a, 0);
    btl_stop_chr_slot4_effect_001D7CB0(a);
    p[0x421] = 0;
    p[0x422] = 0;
    return r;
}

s32 btl_resume_chr_motion_43_001DE400(u8 a) {
    u8 *p = btl_get_chr_001C5200(a);
    s32 w;
    s32 x;
    s32 y;
    if (p[0x422]) { p[0x422] = 0;
    btl_update_unit_status_001FAE38(a, -1);
    w = *(s32 *)(p + 0x7C8);
    x = btl_resolve_motion_id_001EFD20(p, 0x12, 0, 0, 0, 0);
    y = btl_resolve_motion_id_001EFD20(p, 0xDD, 0, 0, 0, 0);
    if (w == x || w == y) btl_request_chr_motion_001EED48(a, 0x43, 2, 0x100, 0, 1, 1);
    } return 0;
}

s32 btl_update_chr_cover_link_001DE4D0(u8 a, u8 b, s32 mode) {
    u8 *pa = btl_get_chr_001C5200(a) + 0x110;
    u8 *pb = btl_get_chr_001C5200(b) + 0x110;
    u32 cur = *(u32 *)(pb + 0x214);
    u32 old = cur;
    u32 acc;
    s32 i;
    s32 j;

    switch (mode) {
    case 0:
        *(s32 *)(pa + 0x234) &= ~(1 << b);
        cur = *(u32 *)(pb + 0x214) &= ~(1 << a);
        break;
    case 2:
        if (pa[0x311]) {
            *(s32 *)(pa + 0x234) |= 1 << b;
            cur = *(u32 *)(pb + 0x214) |= 1 << a;
        }
        break;
    case 3:
        old = 0;
        break;
    }
    if (cur != old) {
        s8 *d;

        acc = 0;
        d = (s8 *)(pb + 0x21C);
        for (i = 0; i < 0x18; i++) {
            d[i] = 0;
        }
        for (i = 0; i < 0x1F; i++) {
            if ((cur >> i) & 1) {
                u8 *q = ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
                if (*(s8 *)(q + 0x152C) && !btl_get_chr_incapacity_flags_001FA6E0(i, 0)) {
                    acc |= *(u32 *)(q + 0x348);
                    q += 0x34C;
                    for (j = 0; j < 0x18; j++) {
                        d[j] = clamp_add_if_within_001CAD20(d[j], ((s8 *)q)[j], -0x7D, 0x7D);
                    }
                }
            }
        }
        *(u32 *)(pb + 0x218) = acc;
    }
    return cur;
}

s32 btl_release_chr_links_001DE6B8(s32 a0, s32 a1) {
    u8 a = a0;
    u32 mask;
    s32 i;
    u8 *p;
    s32 bit;
    mask = *(s32 *)(btl_get_chr_001C5200(a) + 0x344);
    if (mask != 0) { for (i = 0;
    i < 31;
    i++) { if ((mask >> i) & 1) { p = ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
    bit = (*(u32 *)(p + 0x1EC) >> 2) & 1;
    ((void (*)(s32, s32, s32))btl_update_chr_cover_link_001DE4D0)(a, i, a1);
    btl_recalc_chr_status_001DE838(i, 0xFF, 0, 1);
    btl_update_all_status_effects_001D7EE0(i);
    btl_update_unit_status_001FAE38(i, -1);
    if (bit && !((*(u32 *)(p + 0x1EC) >> 2) & 1)) { btl_request_chr_reaction_001EFF08(a, i, 0xC, 1, 0, 0, 0);
    } } } } return mask;
}

s32 btl_set_chr_flag_421_by_command_001DE7C8(s32 a0, s32 b) {
    u8 a = a0;
    u8 *e = btl_get_chr_001C5200(a);
    s32 v = (*(u32 *)(btl_get_data_by_id_001CE088(b, 0) + 0x14) >> 11) & 1;
    e[0x421] = v;
    e[0x422] = v;
    btl_update_unit_status_001FAE38(a, -1);
    return v;
}

s32 clamp_add_if_within_001CAD20(s32, s32, s32, s32);
s32 btl_update_unit_height_for_status_001FEC60(s32, u8 *);
s32 btl_apply_death_or_revive_001FEBC8(s32, u8 *, s32, s32);
s32 btl_apply_removal_status_001FEB30(s32, u8 *, s32);
void btl_randomize_status_counter_001DECA8(s32, u8 *, s32);

void btl_recalc_chr_status_001DE838(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 old0;
    s32 old1;
    s32 old10;
    s32 old5;
    s32 oldE3;
    u32 old;
    s32 prev;
    s8 *dst;
    s32 i = 0;
    u8 *p = ((u8 *(*)(s32))btl_get_chr_001C5200)(a0);
    u8 *q;
    s8 *c;
    s8 *d;
    s8 *b;
    s8 *a;
    u32 now;
    s32 prev2;
    dst = (s8 *)(p + 0x1F0);
    q = p + 0x110;
    c = (s8 *)(p + 0x30C);
    d = (s8 *)(p + 0x32C);
    b = (s8 *)(p + 0x2B8);
    a = (s8 *)(p + 0x26C);
    old = *(u32 *)(q + 0xDC);
    old0 = old & 1;
    oldE3 = *(s8 *)(q + 0xE3);
    old1 = (old >> 1) & 1;
    old10 = (old >> 10) & 1;
    old5 = (old >> 5) & 1;
    prev = btl_get_chr_incapacity_flags_001FA6E0(a0, 0);
    now = (*(u32 *)(q + 0xF8) | *(u32 *)(q + 0x218)) | (*(u32 *)(q + 0x1F8) | *(u32 *)(q + 0x1A4));
    *(u32 *)(q + 0xDC) = now;
    for (; i < 24; i++) {
        dst[i] = clamp_add_if_within_001CAD20(clamp_add_if_within_001CAD20(clamp_add_if_within_001CAD20(*a, *b, -125, 125), *d, -125, 125), *c, -125, 125);
        b++; a++; d++; c++;
    }
    if (*(s8 *)(q + 0xE4)) {
        *(s8 *)(q + 0xE6) = 0;
        *(s8 *)(q + 0xE5) = 0;
    } else if (*(s8 *)(q + 0xE6)) {
        *(s8 *)(q + 0xE5) = 0;
    }
    if (old1 != ((now >> 1) & 1)) btl_update_unit_height_for_status_001FEC60(a0, p);
    if (old0 != (now & 1)) btl_apply_death_or_revive_001FEBC8(a0, p, a1, a3);
    if (old10 != ((now >> 10) & 1)) btl_apply_removal_status_001FEB30(a0, p, a1);
    if (!old5 && ((now >> 5) & 1)) btl_randomize_status_counter_001DECA8(a0, q, 0);
    if (!oldE3 && *(s8 *)(q + 0xE3)) btl_randomize_status_counter_001DECA8(a0, q, 1);
    {
        u8 *g = D_0036A8D0;
        for (i = 0; i < 24; i++) {
            if (!((old >> i) & 1) && ((now >> i) & 1)) ((s32 *)(q + 0xFC))[i] = ((s32 *)(g + 0x1618))[i];
        }
    }
    prev2 = btl_get_chr_incapacity_flags_001FA6E0(a0, 0);
    if (a2 && prev != prev2) btl_release_chr_links_001DE6B8(a0, 3);
    btl_recalc_chr_max_hp_mp_001DEB00(a0);
}

void btl_recalc_chr_max_hp_mp_001DEB00(s32 a0) {
    u8 a = a0;
    u8 *p = btl_get_chr_001C5200(a);
    u8 *q = p + 0x110;
    u16 *e = (u16 *)(p + 0x408);
    u32 w = *(u32 *)(q + 0xDC);
    s32 k = q[0x55];
    *(s32 *)(q + 0x2C) = btl_calc_max_hp_limit_001DEBE0(*(s32 *)(q + 0x34), e, w, k);
    *(s32 *)(q + 0x30) = btl_calc_max_mp_limit_001DEC48(*(s32 *)(q + 0x38), e, w, k);
    btl_clamp_chr_hp_mp_001DEB90(a);
}

void btl_clamp_chr_hp_mp_001DEB90(s32 a) {
    u8 *q = btl_get_chr_001C5200(a) + 0x110;
    *(s32 *)(q + 0x5C) = clamp_int_001CAD08(*(s32 *)(q + 0x5C), 0, *(s32 *)(q + 0x2C));
    *(s32 *)(q + 0x60) = clamp_int_001CAD08(*(s32 *)(q + 0x60), 0, *(s32 *)(q + 0x30));
}

s32 btl_calc_max_hp_limit_001DEBE0(s32 a, u16 *p, u32 c, s32 d) {
    s32 lim;
    s32 m = 1;
    if (d) lim = 999999999;
    else lim = ((*p >> 14) & 1) ? 99999 : 9999;
    if ((c >> 11) & 1) m = 2;
    return clamp_int_001CAD08(a * m, 0, lim);
}

s32 btl_calc_max_mp_limit_001DEC48(s32 a, u16 *p, u32 c, s32 d) {
    s32 m = 1;
    s32 lim;
    s32 r;
    if (d) lim = 0x3B9AC9FF;
    else lim = (p[0] >> 15) ? 0x270F : 0x3E7;
    if ((c >> 12) & 1) m = 2;
    r = clamp_int_001CAD08(a * m, 0, lim);
    return r;
}

typedef struct { u8 pad[0x32C]; s32 a[2]; s32 b[2]; } T_001DECA8;
void btl_randomize_status_counter_001DECA8(s32 a, u8 *p, s32 i) {
    s32 d = ((T_001DECA8 *)p)->b[i] / 4 + 1;
    ((T_001DECA8 *)p)->a[i] = rand_stream_next_001BCDA0(btl_get_random_stream_index_001FC0D8(a, 0)) % d;
}
__asm__(".balign 8");

s32 clamp_add_if_within_001CAD20(s32, s32, s32, s32);

static inline void copy_001DED28(u8 *o) {
    u8 *d = o + 0x1A8;
    u8 *s = o + 0x1E0;
    s32 i;
    for (i = 0; i < 0x18; i++) d[i] = s[i];
}

s32 btl_update_chr_hp_crisis_001DED28(u8 *a, s32 b) {
    u8 *p = a + 0x110;
    s32 ret = 0;
    s32 r = btl_get_hp_status_001FAE00(*(s32 *)(p + 0x5C), *(s32 *)(p + 0x2C));
    s8 *dst;
    if (b || r != p[0x316]) {
        *(s32 *)(p + 0x1A4) = *(s32 *)(p + 0x1DC);
        ret = 1;
        copy_001DED28(p);
        dst = (s8 *)(a + 0x2B8);
        if (r == 1) {
            *(s32 *)(p + 0x1A4) |= *(s32 *)(p + 0x1C0);
            { s32 i; s8 *s = (s8 *)(p + 0x1C4); for (i = 0; i < 0x18; i++) dst[i] = clamp_add_if_within_001CAD20(dst[i], s[i], -0x7D, 0x7D); }
        }
        p[0x316] = r;
    }
    return ret;
}
