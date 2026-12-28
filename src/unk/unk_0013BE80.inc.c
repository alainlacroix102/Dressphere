
s32 atel_op_win_message7_wait_mode8_0013BE80(s32 arg0, s32 *arg1) {
    s32 r = atel_op_win_poll_result_00136EC8(arg0, arg1);
    return r;
}

s32 atel_op_win_message7_close_get_result_mode8_0013BEA0(s32 arg0, s32 *arg1, s32 arg2) {
    s32 r = atel_op_win_replay_args_00136FA0(arg0, arg1, arg2);
    return r;
}

void atel_op_load_entry_data_init_0013BEC0(s32 arg0, s32 *arg1, s32 arg2) {
    arg1[1] = atel_pop_int_0014A470(arg0, arg2);
    arg1[2] = 2;
    arg1[0] = 0;
}

typedef struct {
    s32 state;
    s32 x4;
    s32 count;
} Ctl_0013BEF8;

s32 atel_op_load_entry_data_wait_0013BEF8(s32 arg0, Ctl_0013BEF8 *c) {
    u8 *w = (u8 *)atel_get_context_00147A80();
    s32 state = c->state;
    s32 x4 = c->x4;
    s32 done = 0;
    u8 *t;
    switch (state) {
    case 0:
        t = (u8 *)mscd_get_env_00172340();
        if (!tk_snd_is_busy_wrapper_00317D18() && !((s32 (*)(s32))*(void **)(t + 8))(1)) {
            atel_load_entry_data_sync_00156E58(*(s32 *)(w + 0x48), *(s32 *)(w + 0x204), x4);
            state = 1;
        }
        break;
    case 1:
        if (!tk_snd_is_busy_wrapper_00317D18()) {
            state = 2;
            tk_snd_set_standby_wave_00319BC0();
        }
        break;
    case 2:
        if (!tk_snd_is_busy_wrapper_00317D18()) {
            state = 3;
        }
        break;
    case 3:
        done = 0;
        if (--c->count <= -1) done = 1;
        break;
    }
    c->state = state;
    return done;
}

typedef struct {
    u32 lo : 31;
    u32 b : 1;
} Flags_0013C030;
s32 atel_op_set_chr_flag_80000000_0013C030(u8 *a, s32 unused, s32 c) {
    s32 v = ((s32 (*)(u8 *, s32))atel_pop_int_0014A470)(a, c) != 0;
    ((Flags_0013C030 *)(a + 0x34))->b = v;
    return v;
}

s32 atel_op_get_message_line_ptr_0013C078(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c) * 2;
    s32 y = atel_pop_int_0014A470(a, c);
    u16 *t = (u16 *)((s32 (*)(s32, s32))meswin_get_message_entry_0021F3A0)(y, ((s32 (*)(void))get_language_id_00145638)());
    u32 i = atel_get_config_bit3_001478A0() ? x + 1 : x;
    return (s32)((u8 *)t + t[i]);
}

extern u8 D_0047BFB0[];
extern u8 D_0047BFB8[];
extern u8 D_0047BFC0[];
extern u8 D_0047BFC8[];

s32 atel_op_parse_string_choices_0013C0F8(s32 a0, s32 a1, s32 sv) {
    u8 code[16];
    s32 flags;
    s32 prev;
    s32 n;
    s32 i;
    s32 count;
    s32 bit;
    s32 k;
    s32 w;
    u8 *dst;
    u32 *p;
    u8 *tbl;
    u8 *str;
    prev = -1;
    n = 0;
    i = 0;
    dst = (u8 *)atel_pop_int_0014A470(a0, sv);
    p = (u32 *)atel_pop_int_0014A470(a0, sv);
    flags = atel_pop_int_0014A470(a0, sv);
    count = atel_pop_int_0014A470(a0, sv);
    atel_pop_int_0014A470(a0, sv);
    str = (u8 *)atel_pop_int_0014A470(a0, sv);
    dst = (u8 *)atel_resolve_ptr_001482A8((u8 **)a0, (u32)dst);
    p = (u32 *)atel_resolve_ptr_001482A8((u8 **)a0, (u32)p);
    *dst = 0;
    tbl = (u8 *)meswin_get_message_entry_0021F3A0((s32)str, get_language_id_00145638());
    ((u8 *(*)(u8 *, u8 *))strcat)(dst, D_0047BFD0);
    for (; i < count; i++) {
        w = *p * 2; p++;
        k = w;
        if (atel_get_config_bit3_001478A0()) {
            k++;
        }
        str = tbl + *(u16 *)(tbl + k * 2);
        bit = (flags >> i) & 1;
        if (bit != prev) {
            if (bit) {
                ((u8 *(*)(u8 *, u8 *))strcat)(dst, D_0047BFB0);
            } else {
                ((u8 *(*)(u8 *, u8 *))strcat)(dst, D_0047BFB8);
            }
        }
        prev = bit;
        if (bit) {
            code[0] = 0x10;
            code[1] = n + 0x30;
            code[2] = 0;
            ((u8 *(*)(u8 *, u8 *))strcat)(dst, code);
            n++;
        }
        ((u8 *(*)(u8 *, u8 *))strcat)(dst, str);
        if (i < count - 1) {
            ((u8 *(*)(u8 *, u8 *))strcat)(dst, D_0047BFC0);
        }
    }
    ((u8 *(*)(u8 *, u8 *))strcat)(dst, D_0047BFC8);
    return n << 8;
}

s32 atel_op_nth_set_bit_0013C2F0(s32 a0, s32 a1, s32 a2) {
    s32 n = atel_pop_int_0014A470(a0, a2);
    s32 m = atel_pop_int_0014A470(a0, a2);
    s32 k = 0;
    s32 i;
    for (i = 0;
    i < 32;
    i++) { if ((m >> i) & 1) { if (k == n) return i;
    k++;
    } } return 0;
}

s32 atel_op_fade_out_event_sound_0013C380(s32 a, s32 b, s32 c) {
    s32 n = atel_pop_int_0014A470(a, c);
    f32 x;
    if (n == 0) x = -1.0f;
    else x = -1.0f / (n * 0.5f);
    snd3d_set_fade_step_00143608(x);
    atel_event_se_set_volume_default_001473A0(n, 0);
    return n;
}

s32 atel_op_fade_in_event_sound_0013C400(s32 a, s32 b, s32 c) {
    s32 v = atel_pop_int_0014A470(a, c);
    f32 f;
    if (!v) f = 1.0f;
    else f = 1.0f / (v * 0.5f);
    snd3d_set_fade_step_00143608(f);
    atel_event_se_set_volume_default_001473A0(v, 0x7F);
    return v;
}

s32 atel_op_fp_guide_set_pos_0013C480(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    rcbg_fp_guide_set_pos_001AC368(atel_pop_int_0014A470(a0, a2), x);
    return 1;
}

s32 atel_op_fp_guide_set_scale_0013C4E0(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2);
    rcbg_fp_guide_set_scale_001AC338(v);
    return v;
}

s32 atel_op_set_chr_bc_0013C518(u8 *p, s32 b, s32 c) {
    s32 v = atel_pop_int_0014A470((s32)p, c);
    if (v) v |= 0x80000000;
    *(s32 *)(p + 0xBC) = v;
    return v;
}

s32 atel_op_set_actor_bc_0013C560(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    u8 *p = atel_get_actor_00148118(x);
    if (y) y |= 0x80000000;
    *(s32 *)(p + 0xBC) = y;
    return y;
}

s32 atel_op_set_work_flag_800000_0013C5D0(s32 a0, s32 a1, s32 a2) {
    s32 b = atel_pop_int_0014A470(a0, a2) != 0;
    u32 *p = (u32 *)atel_get_context_00147A80();
    *p = (*p & ~0x800000) | (b << 23);
    return b;
}

s32 atel_op_set_mode_flags_0013C620(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 z = atel_pop_int_0014A470(a, c);
    atel_set_mode_flags_00155970(z, y, x);
    return z;
}

s32 atel_op_set_self_snd_kick_mask0_0013C6A0(u8 *p, s32 a1, s32 a2) {
    s32 b = atel_pop_int_0014A470((s32)p, a2) != 0;
    if (*(u32 *)(p + 0x40) != 0xFFFFFFFF) tk_snd_set_kick_mask0_bit_003185C0(*(s32 *)(p + 0x40), b);
    return b;
}

s32 atel_op_set_snd_kick_mask0_0013C6F8(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    if (x) x = 1;
    tk_snd_set_kick_mask0_bit_003185C0(y, x);
    return x;
}

s32 atel_op_get_max_counter_index_0013C760(void) {
    s32 r = save_get_max_counter_index_00145968();
    return r;
}

f32 atel_op_stick_angle_deadzone_0013C780(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 r = atel_pop_int_0014A470(a, c);
    f32 f;
    x -= 0x80;
    y -= 0x80;
    if (y * y + x * x < r * r) {
        return 0.0f;
    }
    f = ((f32 (*)(f32, f32))math_atan2_00315860)(x, y);
    if (f == 0.0f) {
        f = 1e-6f;
    }
    return f;
}

s32 atel_op_is_angle_within_0013C848(s32 a, s32 b, s32 c) {
    f32 x = atel_pop_float_0014A538(a, c);
    f32 y = atel_pop_float_0014A538(a, c);
    f32 z = atel_pop_float_0014A538(a, c);
    if (math_min_abs_00315AE0(math_wrap_angle_00315788(y - x), z) < z) {
        return 1;
    }
    return 0;
}

s32 atel_op_self_snd_kick_mask0_on_0013C8E0(u8 *arg0) {
    tk_snd_set_kick_mask0_bit_003185C0(*(s32 *)(arg0 + 0x40), 1);
    return 1;
}

s32 atel_op_snd_kick_mask0_on_0013C908(s32 arg0, s32 arg1, s32 arg2) {
    tk_snd_set_kick_mask0_bit_003185C0(atel_pop_int_0014A470(arg0, arg2), 1);
    return 1;
}

s32 atel_op_self_snd_kick_mask0_off_0013C938(u8 *arg0) {
    tk_snd_set_kick_mask0_bit_003185C0(*(s32 *)(arg0 + 0x40), 0);
    return 0;
}

s32 atel_op_snd_kick_mask0_off_0013C960(s32 arg0, s32 arg1, s32 arg2) {
    tk_snd_set_kick_mask0_bit_003185C0(atel_pop_int_0014A470(arg0, arg2), 0);
    return 0;
}

s32 atel_op_self_snd_kick_mask1_on_0013C990(u8 *arg0) {
    u32 v = *(u32 *)(arg0 + 0x40);
    if (v == 0xFFFFFFFF) return 0;
    tk_snd_set_kick_mask1_bit_003185F8(v, 1);
    return 1;
}

s32 atel_op_self_snd_kick_mask1_off_0013C9C8(u8 *arg0) {
    u32 v = *(u32 *)(arg0 + 0x40);
    if (v == 0xFFFFFFFF) return 0;
    tk_snd_set_kick_mask1_bit_003185F8(v, 0);
    return 1;
}

s32 atel_op_snd_kick_mask1_on_0013CA00(s32 arg0, s32 arg1, s32 arg2) {
    tk_snd_set_kick_mask1_bit_003185F8(atel_pop_int_0014A470(arg0, arg2), 1);
    return 1;
}

s32 atel_op_snd_kick_mask1_off_0013CA30(s32 arg0, s32 arg1, s32 arg2) {
    tk_snd_set_kick_mask1_bit_003185F8(atel_pop_int_0014A470(arg0, arg2), 0);
    return 1;
}

s32 atel_op_self_snd_kick_mask2_on_0013CA60(u8 *arg0) {
    u32 v = *(u32 *)(arg0 + 0x40);
    if (v == 0xFFFFFFFF) return 0;
    tk_snd_set_kick_mask2_bit_00318678(v, 1);
    return 1;
}

s32 atel_op_self_snd_kick_mask2_off_0013CA98(u8 *arg0) {
    u32 v = *(u32 *)(arg0 + 0x40);
    if (v == 0xFFFFFFFF) return 0;
    tk_snd_set_kick_mask2_bit_00318678(v, 0);
    return 1;
}

s32 atel_op_snd_kick_mask2_on_0013CAD0(s32 arg0, s32 arg1, s32 arg2) {
    tk_snd_set_kick_mask2_bit_00318678(atel_pop_int_0014A470(arg0, arg2), 1);
    return 1;
}

s32 atel_op_snd_kick_mask2_off_0013CB00(s32 arg0, s32 arg1, s32 arg2) {
    tk_snd_set_kick_mask2_bit_00318678(atel_pop_int_0014A470(arg0, arg2), 0);
    return 1;
}

s32 atel_op_self_snd_kick_mask12_on_0013CB30(s32 a0, s32 a1, s32 a2) {
    ((s32 (*)())atel_op_self_snd_kick_mask1_on_0013C990)();
    ((s32 (*)(s32, s32, s32))atel_op_self_snd_kick_mask2_on_0013CA60)(a0, a1, a2);
    return 1;
}

s32 atel_op_snd_kick_mask12_on_0013CB80(s32 a, s32 b, s32 c) {
    s32 v = atel_pop_int_0014A470(a, c);
    atel_push_int_0014A438(a, c, v);
    atel_op_snd_kick_mask1_on_0013CA00(a, b, c);
    atel_push_int_0014A438(a, c, v);
    atel_op_snd_kick_mask2_on_0013CAD0(a, b, c);
    return 1;
}

s32 atel_op_self_snd_kick_mask12_off_0013CC10(s32 a0, s32 a1, s32 a2) {
    ((s32 (*)())atel_op_self_snd_kick_mask1_off_0013C9C8)();
    ((s32 (*)(s32, s32, s32))atel_op_self_snd_kick_mask2_off_0013CA98)(a0, a1, a2);
    return 1;
}

s32 atel_op_snd_kick_mask12_off_0013CC60(s32 a, s32 b, s32 c) {
    s32 v = atel_pop_int_0014A470(a, c);
    atel_push_int_0014A438(a, c, v);
    atel_op_snd_kick_mask1_off_0013CA30(a, b, c);
    atel_push_int_0014A438(a, c, v);
    atel_op_snd_kick_mask2_off_0013CB00(a, b, c);
    return 1;
}

typedef struct { s32 v; s32 b; s32 c; } E_13CCF0;
typedef struct { s32 x0; s32 x4; u8 p8[8]; E_13CCF0 e[0x16]; u8 p118[4]; s16 x11C; u16 a11E[8]; u16 a12E[8]; s16 x13E; u16 a140[8]; u16 a150[8]; s16 x160; u16 a162[16]; s16 x182; u16 a184[8]; u16 a194[8]; s16 x1A4; u16 a1A6[8]; } D_13CCF0;
typedef struct { s32 x0; s32 x4; s16 x8; s16 xA; s32 xC; } O_13CCF0;

void atel_op_open_result_window_0013CCF0(s32 a, O_13CCF0 *b, s32 c) {
    D_13CCF0 *d = (D_13CCF0 *)&D_00379E80;
    s32 v, w, icon, name, i;
    u8 *p;
    s32 z = 0; /* lives across the calls with no free saved register: reload emits `move $3,$0` before the sh */
    tk_snd_play_se_default_00319508(0x80000026);
    *(s32 *)atel_get_context_00147A80() |= 0x4000000;
    v = atel_pop_int_0014A470(a, c);
    w = atel_pop_int_0014A470(a, c);
    btl_build_treasure_result_001DFA60(v);
    meswin_set_param_type_0021BB70(w, 0, 0);
    meswin_set_param_type_0021BB70(w, 1, 1);
    icon = result_get_message_00234068(0x401C);
    if (d->x11C) {
        name = meswin_get_string_by_1ce6b8_0021BD90(d->a11E[0]);
        meswin_set_param_value_0021BB98(w, 1, d->a12E[0]);
        if (d->a12E[0] == 1) icon = result_get_message_00234068(0x4017);
        else icon = result_get_message_00234068(0x4018);
        ((void (*)(s32, s32))func_001D3510)(((D_13CCF0 *)&D_00379E80)->a11E[0], ((D_13CCF0 *)&D_00379E80)->a12E[0]);
    }
    if (((D_13CCF0 *)&D_00379E80)->x13E) {
        name = meswin_get_string_by_1ce858_0021BDB8(((D_13CCF0 *)&D_00379E80)->a140[0]);
        meswin_set_param_value_0021BB98(w, 1, ((D_13CCF0 *)&D_00379E80)->a150[0]);
        if (((D_13CCF0 *)&D_00379E80)->a150[0] == 1) icon = result_get_message_00234068(0x4015);
        else icon = result_get_message_00234068(0x4016);
        ((void (*)(s32, s32))func_001D3990)(((D_13CCF0 *)&D_00379E80)->a140[0], ((D_13CCF0 *)&D_00379E80)->a150[0]);
    }
    if (((D_13CCF0 *)&D_00379E80)->x160) {
        name = meswin_get_string_by_1dfec0_0021BDE0(((D_13CCF0 *)&D_00379E80)->a162[0]);
        icon = result_get_message_00234068(0x4019);
        tk_give_important_item_001306B0(((D_13CCF0 *)&D_00379E80)->a162[0]);
    }
    if (((D_13CCF0 *)&D_00379E80)->x182) {
        name = meswin_get_string_by_1ce7d8_0021BE00(((D_13CCF0 *)&D_00379E80)->a184[0]);
        meswin_set_param_value_0021BB98(w, 1, ((D_13CCF0 *)&D_00379E80)->a194[0]);
        if (((D_13CCF0 *)&D_00379E80)->a194[0] == 1) icon = result_get_message_00234068(0x4013);
        else icon = result_get_message_00234068(0x4014);
        save_add_count_5000_001D1AB0(((D_13CCF0 *)&D_00379E80)->a184[0], ((D_13CCF0 *)&D_00379E80)->a194[0]);
    }
    if (((D_13CCF0 *)&D_00379E80)->x1A4) {
        name = meswin_get_string_by_1ce830_0021BE30(((D_13CCF0 *)&D_00379E80)->a1A6[0]);
        icon = result_get_message_00234068(0x4012);
        save_set_plate_owned_001D1B38(((D_13CCF0 *)&D_00379E80)->a1A6[0], 1);
    }
    if (((D_13CCF0 *)&D_00379E80)->x4) {
        meswin_set_param_value_0021BB98(w, 1, ((D_13CCF0 *)&D_00379E80)->x4);
        icon = result_get_message_00234068(0x401A);
        save_spend_gil_001D0920(-((D_13CCF0 *)&D_00379E80)->x4);
    }
    for (i = 0; i < 3; i++) {
        if (((D_13CCF0 *)&D_00379E80)->e[i].v) {
            icon = result_get_message_00234068(0x401B);
            save_add_player_exp_001D1D60(i, ((D_13CCF0 *)&D_00379E80)->e[i].v);
        }
    }
    meswin_set_param_value_0021BB98(w, 0, name);
    do {
    atel_push_int_0014A438(a, c, w);
    atel_push_int_0014A438(a, c, 0x100);
    atel_push_int_0014A438(a, c, 0xD0);
    atel_push_int_0014A438(a, c, 4);
    atel_op_win_set_layout_1c_00136770(a, (s32)b, c);
    atel_push_int_0014A438(a, c, w);
    atel_push_int_0014A438(a, c, 0);
    atel_op_win_set_20_00136808(a, (s32)b, c);
    atel_push_int_0014A438(a, c, w);
    atel_push_int_0014A438(a, c, 0);
    atel_push_int_0014A438(a, c, icon);
    atel_op_win_set_text_00136698(a, (s32)b, c);
    atel_push_int_0014A438(a, c, w);
    atel_push_int_0014A438(a, c, 0);
    atel_op_win_set_18_00136868(a, (s32)b, c);
    atel_push_int_0014A438(a, c, w);
    atel_push_int_0014A438(a, c, 0);
    } while (0);
    atel_op_win_open_00136A48(a, (s32)b, c);
    b->x0 = w;
    b->x8 = z;
    b->x4 = 1;
    b->xA = 0;
    b->xC = 0;
    btl_clear_main_result_buffer_001DF570();
    ((void (*)(void))atel_player_control_refresh_00152EA0)();
    p = atel_get_window_00148070(w);
    p[0x1D] |= 0x10;
}

s32 atel_op_win_wait_then_signal_0013D140(s32 a0, P_0013D140 *p) {
    s32 r = ((s32 (*)(s32, P_0013D140 *))atel_op_win_choice_poll_001370D0)(a0, p);
    s32 ret = 0;
    switch (p->s) { case 0: if (r & 1) p->s = 1;
    break;
    case 1: if (p->f) sys_request_menu_00100FC8(0x10001);
    p->s = 2;
    break;
    case 2: ret = 1;
    break;
    } return ret;
}

s32 atel_op_clear_work_flag_4000000_0013D1E8(void) {
    s32 *p = (s32 *)atel_get_context_00147A80();
    s32 v = *p & 0xFBFFFFFF;
    *p = v;
    atel_player_control_refresh_00152EA0(v);
    return 1;
}

s32 atel_op_set_snd_value_005b4988_0013D220(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2) != 0;
    tk_snd_set_alt_event_table_00317DB8(v);
    return v;
}

s32 atel_op_give_important_item_0013D258(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2);
    tk_give_important_item_001306B0(v);
    return v;
}

s32 atel_op_remove_important_item_0013D290(s32 a, s32 b, s32 c) {
    s32 r = atel_pop_int_0014A470(a, c);
    ((void (*)(s32))tk_remove_important_item_001306F0)(r);
    return r;
}

s32 atel_op_has_important_item_0013D2C8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = save_has_important_item_001DFEF8(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 atel_op_snd_queue_cmd_25_0013D2F0(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2);
    tk_snd_call_253f78_0031A848(v);
    return v;
}

s32 atel_op_snd_queue_cmd_24_0013D328(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    tk_snd_call_253fa0_0031A850(atel_pop_int_0014A470(a0, a2), x);
    return 1;
}

s32 atel_op_music_set_volume_0013D388(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    tk_snd_music_volume_direct_0031A8F0(atel_pop_int_0014A470(a0, a2), x);
    return x;
}

s32 atel_op_music_set_volume_current_0013D3E8(s32 a, s32 b, s32 c) {
    s32 v = atel_pop_int_0014A470(a, c);
    s32 r = snd_get_current_song_0015C230();
    if (r >= 0) tk_snd_music_volume_direct_0031A8F0(r, v);
    return r;
}

s32 atel_op_music_volume_translate_0013D438(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 z = atel_pop_int_0014A470(a, c);
    tk_snd_music_volume_translate_0031A858(z, y, x);
    return x;
}

s32 atel_op_music_volume_translate_current_0013D4B0(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 r = snd_get_current_song_0015C230();
    if (r >= 0) tk_snd_music_volume_translate_0031A858(r, y, x);
    return r;
}

s32 atel_op_set_save_b4_b6_0013D520(s32 a, s32 b, s32 c) {
    u8 *p = (u8 *)tk_get_work_00130A40();
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    *(s16 *)(p + 0xB4) = y;
    *(s16 *)(p + 0xB6) = x;
    return 1;
}

s32 atel_op_set_save_b8_current_0013D590(s32 a, s32 b, s32 c) {
    u8 *p = (u8 *)tk_get_work_00130A40();
    s32 v = atel_pop_int_0014A470(a, c);
    *(s16 *)(p + 0xB8) = v;
    *(s16 *)(p + 0xBA) = atel_get_event_no_00147740();
    tk_copy_fields_to_backup_00130718((u16 *)p);
    return v;
}

s32 atel_op_set_save_b8_ba_0013D5F8(s32 a, s32 b, s32 c) {
    u8 *p = (u8 *)tk_get_work_00130A40();
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    *(s16 *)(p + 0xB8) = x;
    *(s16 *)(p + 0xBA) = y;
    tk_copy_fields_to_backup_00130718((u16 *)p);
    return x;
}

u32 atel_op_clamp_hp_to_max_0013D670(s32 a, s32 b, s32 c) {
    u8 *p = (u8 *)save_get_player_record_001D0A70(atel_pop_int_0014A470(a, c));
    u32 x = *(u32 *)(p + 0x1C), y = *(u32 *)(p + 0x24);
    if (y < x) return x;
    *(u32 *)(p + 0x1C) = y;
    return y;
}

u32 atel_op_clamp_mp_to_max_0013D6B8(s32 a, s32 b, s32 c) {
    u8 *p = (u8 *)save_get_player_record_001D0A70(atel_pop_int_0014A470(a, c));
    u32 x = *(u32 *)(p + 0x20), y = *(u32 *)(p + 0x28);
    if (y < x) return x;
    *(u32 *)(p + 0x20) = y;
    return *(u32 *)(p + 0x1C);
}

typedef struct { u32 lo : 22; u32 f : 1; u32 rest : 9; } Bits_0013D700;
s32 atel_op_set_chr_flag_400000_latch_80000000_0013D700(u8 *a, s32 unused, s32 c) {
    s32 r = ((s32 (*)(u8 *, s32))atel_pop_int_0014A470)(a, c) != 0;
    ((Bits_0013D700 *)(a + 0x34))->f = r;
    if (r) *(u32 *)(a + 0x34) |= 0x80000000;
    return r;
}
__asm__(".balign 8");

s32 atel_op_test_event_signal_0013D760(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = atel_test_signal_bit_001587A0(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

void atel_op_wait_event_signal_init_0013D788(s32 arg0, s32 *arg1, s32 arg2) {
    *arg1 = atel_pop_int_0014A470(arg0, arg2);
}

s32 atel_op_wait_event_signal_set_0013D7B8(s32 arg0, s32 *arg1) {
    return atel_test_signal_bit_001587A0(*arg1) ? 5 : 0;
}

s32 atel_op_set_event_signal_0013D7E8(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2);
    atel_set_signal_bit_00158760(v);
    return v;
}

s32 atel_op_clear_event_signal_0013D820(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2);
    atel_clear_signal_bit_00158780(v);
    return v;
}

s32 atel_op_music_play_from_start_0013D858(s32 a, s32 b, s32 c) {
    s32 v = atel_pop_int_0014A470(a, c);
    tk_snd_play_point_clear_0031A818(v);
    tk_snd_music_multi_start_0031A438(v);
    snd_set_current_song_0015C220(v);
    return 1;
}

s32 atel_op_music_play_0013D8A0(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2);
    tk_snd_music_multi_start_0031A438(v);
    snd_set_current_song_0015C220(v);
    return 1;
}

s32 atel_op_snd_crossfade_0013D8E0(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    if (tk_snd_get_current_music_00317880() >= 0) tk_snd_music_cross_start_0031A5D8(y, x);
    else { tk_snd_play_point_clear_0031A818(y);
    tk_snd_music_start_0031A340(y);
    } snd_set_current_song_0015C220(y);
    return 1;
}

s32 atel_op_snd_queue_cmd_20_clamped_0013D968(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    x = x < -0x80 ? -0x80 : (x < 0x80 ? x : 0x7F);
    tk_snd_call_254040_0031A6A0(x);
    return 1;
}

/* 0 diffs */
s32 atel_op_snd_queue_cmd_21_clamped_0013D9B0(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 r;
    s32 t;
    if (x >= -0x80) { t = x < 0x80; r = 0x7F; if (t) r = x; } else r = -0x80;
    tk_snd_call_254068_0031A6A8(y, r);
    return 1;
}

s32 atel_op_snd_queue_cmd_22_clamped_0013DA28(s32 a, s32 b, s32 c) {
    s32 u = atel_pop_int_0014A470(a, c);
    s32 v = atel_pop_int_0014A470(a, c);
    if (u < 0) u = 0;
    if (v < -0x80) v = -0x80;
    if (u > 0xFF) u = 0xFF;
    if (v > 0x7F) v = 0x7F;
    tk_snd_call_254090_0031A6B0(v, u);
    return 1;
}

s32 atel_op_snd_queue_cmd_23_clamped_0013DAB0(s32 a, s32 b, s32 c) {
    s32 u = atel_pop_int_0014A470(a, c);
    s32 v = atel_pop_int_0014A470(a, c);
    s32 w = atel_pop_int_0014A470(a, c);
    if (u < 0) u = 0;
    if (v < -0x80) v = -0x80;
    if (u > 0xFF) u = 0xFF;
    if (v > 0x7F) v = 0x7F;
    tk_snd_call_2540c0_0031A6B8(w, v, u);
    return w;
}

s32 atel_op_snd_fade_out_current_0013DB58(s32 a, s32 b, s32 c) {
    s32 k = atel_pop_int_0014A470(a, c);
    if (k <= 0) { s32 h = snd_get_current_song_0015C230();
    tk_snd_music_release_253e30_0031A740(h);
    tk_snd_music_stop_0031A788(h);
    snd_set_current_song_0015C220(-1);
    return k;
    } if (snd_get_current_song_0015C230() >= 0) { tk_snd_music_fadeout_start_0031A4A8(snd_get_current_song_0015C230(), k);
    snd_set_current_song_0015C220(-1);
    } return k;
}

s32 atel_op_snd_fade_out_song_0013DBF0(s32 a0, s32 a1, s32 a2) {
    s32 n = atel_pop_int_0014A470(a0, a2);
    s32 m = atel_pop_int_0014A470(a0, a2);
    s32 t;
    if (n <= 0) { t = snd_get_current_song_0015C230();
    tk_snd_music_release_253e30_0031A740(t);
    tk_snd_music_stop_0031A788(t);
    } else if (m >= 0) { tk_snd_music_fadeout_start_0031A4A8(m, n);
    } return n;
}

void atel_op_map_section_set_pending_b_0013DC80(s32 arg0, s32 arg1, s32 arg2) {
    map_section_set_pending_b_0015C170(atel_pop_int_0014A470(arg0, arg2));
}

s32 return_one_0013DCA0(void) {
    return 1;
}

s32 atel_op_set_mask_4b0d64_bit_0013DCA8(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2);
    atel_mask_4B0D64_set_bit_00145E18(v);
    return v;
}

s32 atel_op_clear_mask_4b0d64_bit_0013DCE0(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2);
    atel_mask_4B0D64_clear_bit_00145E38(v);
    return v;
}

s32 atel_op_se_send_cmd_31_0013DD18(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 z = atel_pop_int_0014A470(a, c);
    ((void (*)(s32, s32, s32))tk_snd_call_254788_0031A9C8)(z, y, x);
    return 1;
}

s32 atel_op_se_send_cmd_32_0013DD90(s32 a, s32 b, s32 c) {
    s32 w = atel_pop_int_0014A470(a, c);
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    ((void (*)(s32, s32, s32, s32))tk_snd_call_2547b8_0031AAA8)(atel_pop_int_0014A470(a, c), y, x, w);
    return 1;
}

s32 atel_op_voice_set_volume_0013DE28(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2);
    snd_set_byte_4B3134_0015C240(v);
    tk_snd_set_voice_volume_0031A6C0(v);
    return 0;
}

s32 atel_op_voice_set_volume_timed_0013DE68(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    snd_set_byte_4B3134_0015C240(x);
    tk_snd_fade_voice_volume_0031A6F0(y, x);
    return 0;
}

s32 atel_op_voice_set_pan_0013DED0(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2);
    snd_set_byte_4B3135_0015C250(v);
    tk_snd_set_voice_pan_0031A730(v);
    return 0;
}

s32 atel_op_voice_set_pan_timed_0013DF10(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    snd_set_byte_4B3135_0015C250(x);
    tk_snd_fade_voice_pan_0031A738(y, x);
    return 0;
}

void atel_op_set_work_1f0_0013DF78(s32 a, s32 b, s32 c) {
    u8 *p = (u8 *)atel_get_context_00147A80();
    *(f32 *)(p + 0x1F0) = atel_pop_float_0014A538(a, c);
}

s32 atel_op_set_save_flag_d1_0013DFC8(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2);
    save_set_d1_bool_00158920(v);
    return v;
}

s32 atel_op_wait_flag_4b0d48_0013E000(void) {
    return atel_get_byte_4B0D48_001460F0() ? 0 : 5;
}

s32 atel_op_map_actor_add_effect_0013E028(u8 *p, s32 a1, s32 a2) {
    s32 v = atel_pop_int_0014A470((s32)p, a2);
    switch (p[0xAA]) { case 4: case 5: atel_chr_add_effect_00158388(p, v, *(u16 *)(p + 0xA8));
    } return 1;
}

s32 atel_op_map_anim_play_0013E080(u8 *a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470((s32)a, c);
    s32 y = atel_pop_int_0014A470((s32)a, c);
    s32 z = atel_pop_int_0014A470((s32)a, c);
    if (a[0xAA] == 5) { map_anim_play_global_001846D8(z, y, x);
    return 1;
    } return 0;
}

s32 atel_op_self_map_anim_play_0013E108(u8 *a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470((s32)a, c);
    s32 y = atel_pop_int_0014A470((s32)a, c);
    if (a[0xAA] == 5) { atel_push_int_0014A438((s32)a, c, *(u16 *)(a + 0xA8));
    atel_push_int_0014A438((s32)a, c, y);
    atel_push_int_0014A438((s32)a, c, x);
    return atel_op_map_anim_play_0013E080(a, b, c);
    } return 0;
}

s32 atel_op_map_anim_stop_0013E1C8(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    map_dispatch_00198f08_00184710(atel_pop_int_0014A470(a0, a2), x);
    return 1;
}

s32 atel_op_self_map_anim_stop_0013E228(u8 *a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470((s32)a, c);
    if (a[0xAA] == 5) { s32 r;
    atel_push_int_0014A438((s32)a, c, *(u16 *)(a + 0xA8));
    atel_push_int_0014A438((s32)a, c, x);
    r = atel_op_map_anim_stop_0013E1C8((s32)a, b, c);
    return r;
    } return 0;
}

s32 atel_op_map_anim_play_once_0013E2C0(u8 *a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470((s32)a, c);
    s32 z;
    atel_pop_int_0014A470((s32)a, c);
    z = atel_pop_int_0014A470((s32)a, c);
    if (*(s32 *)(a + 0x9C)) map_anim_play_once_global_001848A8(z, *(s32 *)(a + 0x9C), x);
    return 1;
}

s32 atel_op_self_map_anim_play_once_0013E330(u8 *a, s32 b, s32 c) {
    s32 r;
    s32 x = atel_pop_int_0014A470((s32)a, c);
    s32 y = atel_pop_int_0014A470((s32)a, c);
    atel_push_int_0014A438((s32)a, c, *(u16 *)(a + 0xA8));
    atel_push_int_0014A438((s32)a, c, y);
    atel_push_int_0014A438((s32)a, c, x);
    r = atel_op_map_anim_play_once_0013E2C0(a, b, c);
    return r;
}

s32 atel_op_test_config_bits_8_9_0013E3D8(void) {
    s32 v = *(s32 *)config_get_ptr_001D1578();
    s32 r = 0;
    if ((v >> 8) & 1) r = (v >> 9) & 1;
    return r;
}

s32 atel_op_is_player_locked_0013E418(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = atel_is_player_locked_00158A10(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 atel_op_is_player_locked_zero_0013E440(s32 a0, s32 a1, s32 a2) {
    s32 r;
    atel_push_int_0014A438(a0, a2, 0);
    r = atel_op_is_player_locked_0013E418(a0, a1, a2);
    return r;
}

s32 atel_op_map_obj_set_float_9c_0013E498(s32 a, s32 b, s32 c) {
    f32 buf[4];
    f32 w = atel_pop_float_0014A538(a, c);
    f32 x = atel_pop_float_0014A538(a, c);
    f32 y = atel_pop_float_0014A538(a, c);
    f32 z = atel_pop_float_0014A538(a, c);
    s32 r = atel_pop_int_0014A470(a, c);
    buf[0] = z;
    buf[1] = y;
    buf[2] = x;
    buf[3] = w;
    map_obj_set_float_9c_001848C8(r, buf);
    return 1;
}

s32 atel_op_map_obj_set_float_9c_pad1_0013E550(s32 a0, s32 a1, s32 a2) {
    s32 r;
    atel_push_int_0014A438(a0, a2, 0);
    r = atel_op_map_obj_set_float_9c_0013E498(a0, a1, a2);
    return r;
}

s32 atel_op_map_obj_set_float_9c_pad2_0013E5A8(s32 a, s32 b, s32 c) {
    s32 r;
    atel_push_int_0014A438(a, c, 0);
    atel_push_int_0014A438(a, c, 0);
    r = atel_op_map_obj_set_float_9c_0013E498(a, b, c);
    return r;
}

s32 atel_op_map_obj_set_float_9c_pad3_0013E610(s32 a, s32 b, s32 c) {
    s32 r;
    atel_push_int_0014A438(a, c, 0);
    atel_push_int_0014A438(a, c, 0);
    atel_push_int_0014A438(a, c, 0);
    r = atel_op_map_obj_set_float_9c_0013E498(a, b, c);
    return r;
}

s32 atel_op_map_anim_set_value_0013E688(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    map_anim_set_value_00184908(atel_pop_int_0014A470(a0, a2), x);
    return 1;
}

s32 atel_op_party_add_first_free_0013E6E8(void) {
    s32 buf[3];
    s32 i;
    s32 n;
    s32 mask = 0;
    save_get_party_members_001D05F0(&buf[0], &buf[1], &buf[2]);
    for (i = 0; i < 4; i++) { if (save_is_player_joined_001D0218(i) == 1) mask |= 1 << i; }
    for (i = 0; i < 3; i++) { if (buf[i] != 0xFF) mask &= ~(1 << buf[i]); }
    n = 0;
    i = 0;
    do {
        if (buf[i] == 0xFF) {
            if (mask == 0) break;
            while (1) {
                if ((mask >> n) & 1) {
                    buf[i] = n;
                    mask &= ~(1 << n);
                    n++;
                    break;
                }
                n++;
            }
        }
        i++;
    } while (i < 3);
    save_set_party_members_001D0628(buf[0], buf[1], buf[2]);
    return 1;
}

void atel_op_grant_treasure_init_0013E830(s32 a0, s32 a1, s32 a2) {
    u8 *p;
    btl_build_treasure_result_001DFA60(atel_pop_int_0014A470(a0, a2));
    p = (u8 *)&D_00379E80;
    if (*(s16 *)(p + 0x11C)) ((void (*)(s32, s32))func_001D3510)(*(u16 *)(p + 0x11E), *(u16 *)(p + 0x12E));
    if (*(s16 *)(p + 0x13E)) ((void (*)(s32, s32))func_001D3990)(*(u16 *)(p + 0x140), *(u16 *)(p + 0x150));
    if (*(s16 *)(p + 0x160)) tk_give_important_item_001306B0(*(u16 *)(p + 0x162));
    if (*(s16 *)(p + 0x182)) save_add_count_5000_001D1AB0(*(u16 *)(p + 0x184), *(u16 *)(p + 0x194));
    if (*(s16 *)(p + 0x1A4)) save_set_plate_owned_001D1B38(*(u16 *)(p + 0x1A6), 1);
    if (*(s32 *)(p + 4)) save_spend_gil_001D0920(-*(s32 *)(p + 4));
    *(s16 *)(a1 + 8) = 0;
    *(s16 *)(a1 + 0xA) = 0;
    *(s32 *)(a1 + 0xC) = 0;
    btl_clear_main_result_buffer_001DF570();
}

/* 0 diffs */
s32 atel_op_grant_treasure_wait_0013E908(s32 a, u8 *p) {
    s32 r = 0;
    u16 v = *(u16 *)(p + 8);
    u16 s = *(u16 *)(p + 0xA);
    if (!v) r = 5;
    else switch (s) {
    case 0:
        sys_request_menu_00100FC8(0x10001);
        s = 1;
        break;
    case 1:
        r = 1;
        break;
    }
    *(u16 *)(p + 0xA) = s;
    return r;
}

s32 atel_op_grant_treasure_end_0013E978(s32 arg0, u8 *arg1) {
    if (*(u16 *)(arg1 + 8) != 0) btl_clear_main_result_buffer_001DF570();
    return 1;
}

s32 atel_op_get_member_44_0013E9A8(s32 a, s32 b, s32 c) {
    return *(s32 *)(save_get_player_record_001D0A70(atel_pop_int_0014A470(a, c)) + 0x44);
}

s32 atel_op_get_value_373ef4_for_player_0013E9D0(s32 a, s32 b, s32 c) {
    save_get_player_record_001D0A70(atel_pop_int_0014A470(a, c));
    return save_get_value_373ef4_001D08B0();
}

s32 atel_op_get_member_48_0013EA00(s32 a, s32 b, s32 c) {
    return *(s32 *)(save_get_player_record_001D0A70(atel_pop_int_0014A470(a, c)) + 0x48);
}

s32 atel_op_get_value_373ef4_0013EA28(void) {
    s32 r = save_get_value_373ef4_001D08B0();
    return r;
}

s32 atel_op_get_save_counter_0013EA48(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = save_get_counter_byte_001E1A48(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 atel_op_increment_save_counter_0013EA70(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = save_add_counter_byte_001E1B30(atel_pop_int_0014A470(arg0, arg2), 1);
    return r;
}

s32 atel_op_decrement_save_counter_0013EA98(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = save_add_counter_byte_001E1B30(atel_pop_int_0014A470(arg0, arg2), -1);
    return r;
}

s32 atel_op_add_save_counter_0013EAC0(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    s32 r = save_add_counter_byte_001E1B30(atel_pop_int_0014A470(a0, a2), x);
    return r;
}

s32 atel_op_movie_load_request_0013EB18(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    s32 v = atel_pop_int_0014A470(a0, a2);
    movie_load_request_0015C988(v, x);
    return v;
}

s32 atel_op_movie_request_close_0013EB78(void) {
    movie_request_close_0015CA40();
    return 1;
}

s32 atel_op_get_item_quantity_0013EB98(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = save_get_item_quantity_001D36B0(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 atel_op_test_voice_status_005b4950_0013EBC0(void) {
    return tk_snd_has_status_005b4950_00317D88() != 0;
}

s32 atel_op_movie_start_play_0013EBE0(void) {
    s32 r = movie_start_play_0015C708();
    return r;
}

s32 atel_op_stub_return_false_0013EC00(void) {
    return return_zero_001E15F8() != 0;
}

s32 atel_op_stub_pop_return_false_0013EC20(s32 a, s32 b, s32 c) {
    s32 r = 0;
    s32 v = atel_pop_int_0014A470(a, c);
    if (return_zero_001E15F8()) { r = 1;
    ((s32 (*)())return_zero_001E1610)(v);
    } return r;
}

s32 atel_op_stub_on_0013EC70(void) {
    s32 r = return_zero_001E1600(1);
    return r;
}

s32 atel_op_stub_off_0013EC90(void) {
    s32 r = return_zero_001E1600(0);
    return r;
}

s32 atel_op_get_snd_voice_mask_0013ECB0(void) {
    s32 r = tk_snd_poll_voice_mask9_00317298(0);
    return r;
}

s32 atel_op_set_save_field_e_override_0013ECD0(s32 arg0, s32 arg1, s32 arg2) {
    save_set_d4_override_00156418((u16)atel_pop_int_0014A470(arg0, arg2));
    return 1;
}

s32 atel_op_set_save_flag_d7_0013ECF8(s32 arg0, s32 arg1, s32 arg2) {
    save_set_d7_bool_00158B18(atel_pop_int_0014A470(arg0, arg2));
    return 1;
}

s32 atel_op_get_save_flag_d7_0013ED20(void) {
    s32 r = save_get_d7_00158B48();
    return r;
}

s32 atel_op_set_flag_4b0db8_0013ED40(void) {
    atel_set_flag_4B0DB8_00158B78();
    return 1;
}

/* 0 diffs */
s32 atel_op_set_array_4b0f28_0013ED60(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 v = atel_pop_int_0014A470(a, c);
    s32 r;
    s32 t;
    if (v >= 0) { t = v < 4; r = 3; if (t) r = v; } else r = 0;
    atel_set_array_4B0F28_00158BC0(r, x);
    return x;
}

s32 atel_op_movie_request_stop_0013EDD8(void) {
    movie_request_stop_0015C948();
    return 1;
}

s32 atel_op_movie_reset_to_loading_0013EDF8(void) {
    movie_reset_to_loading_0015C908();
    return 1;
}

s32 atel_op_set_save_field_e4_0013EE18(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2);
    save_set_e4_0015C598(v);
    return v;
}

s32 atel_op_set_save_field_e8_bool_0013EE50(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2) != 0;
    save_set_e8_0015C550(v);
    return v;
}

s32 atel_op_set_save_field_e8_bool_thunk_0013EE88(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = atel_op_set_save_field_e8_bool_0013EE50(arg0, arg1, arg2);
    return r;
}

typedef struct S_0013EEA8 { s32 x0; s32 x4; s16 x8; u8 xA; u8 xB; u8 xC; u8 xD; u8 xE; u8 xF; } S_0013EEA8;

void atel_op_save_menu_scan_memcard_init_0013EEA8(s32 arg0, S_0013EEA8 *arg1, s32 arg2) {
    u8 *p = (u8 *)atel_get_context_00147A80();
    s32 a;
    s32 b;

    *(s32 *)(p + 0x210) &= ~0x10;
    a = atel_pop_int_0014A470(arg0, arg2);
    b = atel_pop_int_0014A470(arg0, arg2);
    arg1->x0 = 0;
    arg1->x4 = 0;
    arg1->xA = b;
    arg1->xC = 2;
    arg1->xD = 1;
    arg1->x8 = 0;
    arg1->xF = 0;
    arg1->xB = a;
    arg1->xE = 4;
    tk_mc_set_port_0031B660(b);
}

extern s32 D_004AF840;
extern s32 D_004AF844;
extern s32 D_004AF848;
extern s32 D_004AF84C;
extern s32 D_004AF880;
extern void tk_mc_build_save_path_0031C000(s32, s32, s32);

typedef struct {
    s32 state;
    u32 flags;
    u16 idx;
    u8 padA;
    u8 kind;
    u8 result;
    u8 skip;
    s8 retry;
    u8 done;
} McWork13EF50;

s32 atel_op_save_menu_scan_memcard_0013EF50(s32 a0, McWork13EF50 *p) {
    s32 res0;
    s32 res1;
    s32 res2;
    s32 res3;
    s32 res4;
    s32 res5;
    s32 ret;
    s32 code;
    s32 s;
    ret = 0;
    s = p->state;
    again:
    switch (s) {
    case 0:
        p->state = 1;
    case 1:
        if (tk_mc_sync_0031B0F8(1, 0, 0)) {
            p->state = 3;
            s = 3;
            goto again;
        }
        break;
    case 2:
        p->retry = 4;
        p->state = 3;
    case 3:
        D_004AF840 = 0;
        D_004AF844 = 0;
        D_004AF848 = 0;
        if (tk_mc_get_info_0031B680(tk_mc_get_port_0031B670(), &D_004AF840, (s32)&D_004AF844, (s32)&D_004AF848) != 0) {
            p->state = 1;
            break;
        }
        p->state = 4;
    case 4: {
        s32 n;
        n = tk_mc_sync_0031B0F8(1, 0, &res0);
        if (n == 0) {
            break;
        }
        if (n < 0) {
            if (--p->retry < 0) {
                if (p->idx) {
                    code = 5;
                    goto set_code;
                }
                p->result = 0;
                goto finish;
            }
            p->state = 2;
        }
        switch (res0) {
        case -2:
            if (p->kind == 1) {
                p->result = 4;
            } else {
                p->result = 2;
            }
            if (D_004AF840 != 2) {
                p->result = 0;
            }
            break;
        case -1:
            if (p->skip == 0) {
                p->result = 5;
                if (D_004AF840 != 2) {
                    p->result = 0;
                }
                break;
            }
        case 0:
            p->skip = 0;
            if (D_004AF848 == 0) {
                if (p->kind == 1) {
                    if (D_004AF840 == 2) {
                        code = 4;
                        goto set_code;
                    }
                    p->result = 0;
                } else {
                    if (D_004AF840 != 2) {
                        p->result = 0;
                    } else {
                        p->result = 2;
                    }
                }
            } else {
                if (D_004AF840 == 2) {
                    if (p->kind != 1 || D_004AF844 < atel_get_save_required_kb_cached_0015E7D0()) {
                        p->idx = 0;
                        p->state = 5;
                        s = 5;
                        goto again;
                    }
                    p->result = 4;
                    s = 0x12;
                    goto again;
                } else {
                    p->result = 0;
                }
            }
            break;
        default:
            if (p->idx) {
                code = 5;
            set_code:
                p->result = code;
            } else {
                p->result = 0;
            }
            break;
        }
        finish:
        s = 0x12;
        goto again;
    }
    case 5: {
        s32 i;
        for (i = 0; i < 2; i++) {
            D_0035C5D0[i] = 0;
        }
        tk_mc_build_wildcard_path_0031C070((s32)D_0035C5D8, (s32)D_0037CBC8);
        if (tk_mc_get_dir_0031B470((s32)D_0035C5D8, 0, 1, (s32)D_0035C700) == 0) {
            p->state = 6;
            s = 6;
            goto again;
        }
        p->state = 2;
        break;
    }
    case 7:
        if (tk_mc_get_dir_0031B470((s32)D_0035C5D8, 1, 1, (s32)D_0035C700) == 0) {
            p->state = 6;
            s = 6;
            goto again;
        }
        p->state = 2;
        break;
    case 6: {
        s32 n;
        s32 v;
        s32 k;
        n = tk_mc_sync_0031B0F8(1, 0, &res1);
        if (n == 0) {
            break;
        }
        if (n < 0) {
            p->state = 2;
            break;
        }
        v = res1;
        if (v == 1) {
            k = tk_mc_get_entry_number_0031C0D8((s32)D_0035C720);
            D_0035C5D0[k / 32] |= v << k;
            p->state = 7;
            s = 7;
            goto again;
        }
        if (v == 0) {
            p->state = 8;
            s = 8;
            goto again;
        }
        p->state = 2;
        break;
    }
    case 8: {
        s32 i;
        if (p->idx >= 0x2A) {
            p->result = 6;
            s = 0x12;
            goto again;
        }
        i = p->idx;
        if (!((D_0035C5D0[i / 32] >> i) & 1)) {
            p->idx = i + 1;
            s = 8;
            goto again;
        }
        tk_mc_build_save_path_0031C000((s32)D_0035C5D8, (s32)D_0037CBC8, i);
        if (tk_mc_get_dir_0031B470((s32)D_0035C5D8, 0, 1, (s32)D_0035C700) == 0) {
            p->state = 9;
            s = 9;
            goto again;
        }
        p->state = 2;
        break;
    }
    case 9: {
        s32 n;
        n = tk_mc_sync_0031B0F8(1, 0, &res2);
        if (n == 0) {
            break;
        }
        if (n < 0) {
            p->state = 2;
        }
        s = res2;
        if (s != 0) {
        if (s == 1) {
            u8 *b = D_0035C700;
            if (*(u32 *)(b + 0x10) == 0xD428) {
                if (p->kind == 1) {
                    p->result = 4;
                    s = 0x12;
                    goto again;
                }
                p->state = 0xA;
                s = 0xA;
                goto again;
            }
            if (p->kind == 1) {
                s32 m = save_get_required_kb_00240ED0();
                if (!(D_004AF844 + (s32)((*(u32 *)(b + 0x10) + 0x3FF) >> 10) < m)) {
                    p->result = 4;
                    s = 0x12;
                    goto again;
                }
            }
        } else if (s != -4) {
            p->state = 2;
            break;
        }
        }
        (p->idx)++;
        p->state = 8;
        break;
    }
    case 10:
        if (tk_mc_open_0031B358((s32)D_0035C5D8, 1) == 0) {
            p->state = 0xB;
            s = 0xB;
            goto again;
        }
        p->state = 2;
        break;
    case 11: {
        s32 n;
        n = tk_mc_sync_0031B0F8(1, 0, &D_004AF84C);
        if (n == 0) {
            break;
        }
        if (n < 0) {
            p->state = 2;
        }
        if (D_004AF84C < 0) {
            p->state = 8;
            (p->idx)++;
        }
        p->state = 0xC;
        s = 0xC;
        goto again;
    }
    case 12:
        if (tk_mc_seek_0031B1E8(D_004AF84C, 0x7814, 0) == 0) {
            p->state = 0xD;
            s = 0xD;
            goto again;
        }
        p->state = 2;
        break;
    case 13: {
        s32 n;
        n = tk_mc_sync_0031B0F8(1, 0, &res3);
        if (n == 0) {
            break;
        }
        if (n < 0) {
            p->state = 2;
        }
        if (res3 == 0x7814) {
            p->state = 0xE;
            s = 0xE;
            goto again;
        }
        p->state = 2;
        break;
    }
    case 14:
        if (tk_mc_read_0031B300(D_004AF84C, (s32)&D_004AF880, 4) == 0) {
            p->state = 0xF;
            s = 0xF;
            goto again;
        }
        p->state = 2;
        break;
    case 15: {
        s32 n;
        n = tk_mc_sync_0031B0F8(1, 0, &res4);
        if (n == 0) {
            break;
        }
        if (n < 0) {
            p->state = 2;
            break;
        }
        if (res4 == 4) {
            p->state = 0x10;
            s = 0x10;
            goto again;
        }
        p->state = 2;
        break;
    }
    case 16:
        if (tk_mc_close_0031B5D0(D_004AF84C) == 0) {
            p->state = 0x11;
            s = 0x11;
            goto again;
        }
        p->state = 2;
        break;
    case 17: {
        s32 n;
        n = tk_mc_sync_0031B0F8(1, 0, &res5);
        if (n == 0) {
            break;
        }
        if (n < 0) {
            p->state = 2;
        }
        if (res5 == 0) {
            p->idx++;
            p->flags |= D_004AF880;
            p->done = 1;
            p->state = 8;
            break;
        }
        p->state = 2;
        break;
    }
    case 18:
        ret = 5;
        break;
    }
    return ret;
}

s32 atel_op_save_menu_next_state_0013F690(s32 a0, u8 *a1) {
    u8 *r = (u8 *)((s32 (*)(s32))atel_get_context_00147A80)(a0);
    s32 v = (s8)a1[0xC];
    if (a1[0xB] == 1) { switch (v) { case 6: v = 3;
    break;
    case 4: v = 4;
    break;
    case 0: case 2: case 5: v = 0;
    break;
    } } else if (v == 6) { atel_set_pending_key_flags_00158F00(a1[0xF], *(s32 *)(a1 + 4));
    if (a1[0xF] == 0) v = 2;
    } *(s32 *)(r + 0x210) |= 0x10;
    return v;
}

s32 atel_op_take_tk_flag_00359A8E_0013F748(void) {
    s32 r = tk_take_flag_00359A8E_001306F8();
    return r;
}

s32 atel_op_get_save_required_kb_0013F768(void) {
    s32 r = atel_get_save_required_kb_cached_0015E7D0();
    return r;
}

s32 atel_op_set_actor_flag38_4_0013F788(u8 *a, s32 b, s32 c) {
    u8 *p = atel_get_actor_00148118(atel_pop_int_0014A470((s32)a, c));
    *(s32 *)(p + 0x38) |= 4;
    return 1;
}

s32 atel_op_set_actor_flag38_4_self_0013F7C0(u8 *a0, s32 a1, s32 a2) {
    s32 r;
    atel_push_int_0014A438((s32)a0, a2, *(u16 *)(a0 + 0x2E));
    r = atel_op_set_actor_flag38_4_0013F788(a0, a1, a2);
    return r;
}

s32 atel_op_snd_get_current_music_0013F818(void) {
    s32 r = tk_snd_get_current_music_00317880();
    return r;
}

s32 atel_op_snd_get_current_0013F838(void) {
    s32 r = snd_get_current_song_0015C230();
    return r;
}

s32 atel_op_chr_pause_model_0013F858(u8 *p) {
    if (p[0xAA] == 1 && *(s32 *)(p + 0x9C)) { ef_bind_effect_on_00298CF0(*(s32 *)(p + 0x9C));
    ef_chr_clear_hide_bit4_00299270(*(s32 *)(p + 0x9C));
    *(s32 *)(p + 0x38) |= 0x10;
    } return 1;
}

s32 atel_op_chr_resume_model_0013F8B8(u8 *p) {
    if (p[0xAA] == 1 && *(s32 *)(p + 0x9C)) { ef_chr_set_hide_bit4_on_00299290(*(s32 *)(p + 0x9C));
    *(s32 *)(p + 0x38) &= ~0x10;
    } return 1;
}

s32 atel_op_chr_start_effect_0_0013F910(u8 *p) {
    if (p[0xAA] == 1 && *(s32 *)(p + 0x9C)) chr_model_start_effect_00145C80(p, 0);
    return 1;
}

s32 atel_op_chr_stop_effect_0_0013F950(u8 *p) {
    if (p[0xAA] == 1 && *(s32 *)(p + 0x9C)) chr_model_stop_effect_00145D30(p, 0);
    return 1;
}

s32 atel_op_chr_start_effect_1_0013F990(u8 *p) {
    if (p[0xAA] == 1 && *(s32 *)(p + 0x9C)) chr_model_start_effect_00145C80(p, 1);
    return 1;
}

s32 atel_op_chr_stop_effect_1_0013F9D0(u8 *p) {
    if (p[0xAA] == 1 && *(s32 *)(p + 0x9C)) chr_model_stop_effect_00145D30(p, 1);
    return 1;
}

s32 atel_op_chr_start_effect_2_0013FA10(u8 *p) {
    if (p[0xAA] == 1 && *(s32 *)(p + 0x9C)) chr_model_start_effect_00145C80(p, 2);
    return 1;
}

s32 atel_op_chr_stop_effect_2_0013FA50(u8 *p) {
    if (p[0xAA] == 1 && *(s32 *)(p + 0x9C)) chr_model_stop_effect_00145D30(p, 2);
    return 1;
}

s32 atel_op_set_actor_flag38_8_0013FA90(s32 a, s32 b, s32 c) {
    u8 *p = atel_get_actor_00148118(atel_pop_int_0014A470(a, c));
    if (p[0xAA] == 1) *(s32 *)(p + 0x38) |= 8;
    return 1;
}

s32 atel_op_set_actor_flag38_8_self_0013FAD8(u8 *a0, s32 a1, s32 a2) {
    s32 r;
    atel_push_int_0014A438((s32)a0, a2, *(u16 *)(a0 + 0x2E));
    r = atel_op_set_actor_flag38_8_0013FA90((s32)a0, a1, a2);
    return r;
}

void atel_op_init_store_popped_int_0013FB30(s32 arg0, s32 *arg1, s32 arg2) {
    *arg1 = atel_pop_int_0014A470(arg0, arg2);
}

s32 atel_op_wait_frames_gated_0013FB60(s32 arg0, s32 *arg1) {
    s32 v;
    if (D_0048CEA1 == 0 || D_00473A58 != 0) return 5;
    v = *arg1 - 1;
    *arg1 = v;
    return v < 1;
}

s32 atel_op_compare_name_text_0013FB98(s32 arg0, s32 arg1, s32 arg2) {
    u8 *p = (u8 *)tk_get_work_00130A40();
    s32 v = atel_pop_int_0014A470(arg0, arg2);
    if (get_language_id_00145638()) {
        if (strcmp(msg_get_string_alt_00147DE8(v), (s32)(p + 0xEC))) {
            goto fail;
        }
    } else {
        if (strcmp(msg_get_string_type1_00147DC8(v), (s32)(p + 0xEC))) {
            goto fail;
        }
    }
    return 1;
fail:
    return 0;
}

s32 atel_op_snd_set_voice_reverb_0013FC20(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2) != 0;
    tk_snd_set_voice_reverb_0031ABA8(v);
    return v;
}

typedef struct {
    u32 b0 : 1;
    u32 rest : 31;
} Flags13FC58;

typedef struct {
    u8 pad0[0xB18];
    u8 *ptr[10];
    Flags13FC58 flags[5];
    u16 mask;
} Obj13FC58;

s32 atel_op_chr_set_part_flag_1a8_bit43_0013FC58(Obj13FC58 *a, s32 k, s32 arg2) {
    s32 v;

    v = atel_pop_int_0014A470((s32)a, arg2);
    k = atel_pop_int_0014A470((s32)a, arg2);
    if (v != 0) v = 1;
    if (a->ptr[k] != 0 && ((a->mask >> k) & 1)) {
        chr_set_flag_1A8_bit43_00118910(a->ptr[k], v);
    }
    a->flags[k].b0 = v;
    return v;
}

s32 atel_op_chr_set_part_flag_1b0_bit3_0013FD00(S_0013FD00 *a, s32 b, s32 c) {
    s32 v = atel_pop_int_0014A470((s32)a, c);
    s32 i = atel_pop_int_0014A470((s32)a, c);
    if (v) v = 1;
    if (a->x[i] && ((a->m >> i) & 1)) chr_set_flag_1B0_bit3_0011BC38(a->x[i], v);
    a->y[i].f = v;
    return v;
}

s32 atel_op_mscd_call_slot_88_0013FDA8(s32 a, s32 b, s32 c) {
    u8 *t = mscd_get_env_00172340();
    s32 x = atel_pop_int_0014A470(a, c);
    ((void (*)(s32, s32))*(s32 *)(t + 0x88))(atel_pop_int_0014A470(a, c), x);
    return 1;
}

s32 atel_op_voice_resolve_location_and_mscd_slot_8c_0013FE20(s32 a, s32 b, s32 c) {
    s32 v[2];
    u8 *o = mscd_get_env_00172340();
    s32 x = atel_pop_int_0014A470(a, c);
    s32 k;
    s32 r;
    tk_voice_get_module_00318E60(x, &v[0], &v[1]);
    k = tk_voice_lookup_index_00318B88(x);
    if ((u32)k == 0xFFFFFFFF) r = 0;
    else { r = tk_voice_resolve_disc_location_00318CC0(0, &v[1], &v[0], x, k);
    ((void (*)(s32))*(s32 *)(o + 0x8C))(r);
    } return r;
}

s32 atel_op_mscd_call_slot_8c_0013FEC8(s32 a0, s32 a1, s32 a2) {
    u8 *t = mscd_get_env_00172340();
    s32 v = atel_pop_int_0014A470(a0, a2);
    (*(void (**)(s32))(t + 0x8C))(v);
    return v;
}

s32 atel_op_call_five_clamped_0013FF28(s32 a0, s32 a1, s32 a2) {
    s32 v0;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    v0 = atel_pop_int_0014A470(a0, a2);
    v1 = atel_pop_int_0014A470(a0, a2);
    v2 = atel_pop_int_0014A470(a0, a2);
    v3 = atel_pop_int_0014A470(a0, a2);
    v4 = atel_pop_int_0014A470(a0, a2);
    v4 = v4 < 0 ? 0 : (v4 > 7 ? 7 : v4);
    v3 = v3 < 0 ? 0 : (v3 > 1 ? 1 : v3);
    v2 = v2 < 0 ? 0 : (v2 > 127 ? 127 : v2);
    v1 = v1 < 0 ? 0 : (v1 < 128 ? v1 : 127);
    rumble_start_fade_0015BA50(v4, v3, v2, v1, v0);
    return 1;
}

s32 atel_op_rumble_start_fade_channel3_00140038(s32 a, s32 b, s32 c) {
    s32 w = atel_pop_int_0014A470(a, c);
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    rumble_start_fade_0015BA50(3, atel_pop_int_0014A470(a, c), y, x, w);
    return 1;
}

s32 atel_op_rumble_stop_channel_001400D0(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2);
    rumble_stop_channel_0015BBC0(v);
    return v;
}

s32 atel_op_rumble_stop_channel_3_00140108(s32 a0, s32 a1, s32 a2) {
    s32 r;
    atel_push_int_0014A438(a0, a2, 3);
    r = atel_op_rumble_stop_channel_001400D0(a0, a1, a2);
    return r;
}

s32 atel_op_rumble_stop_channel_2_00140160(s32 a0, s32 a1, s32 a2) {
    s32 r;
    atel_push_int_0014A438(a0, a2, 2);
    r = atel_op_rumble_stop_channel_001400D0(a0, a1, a2);
    return r;
}

s32 atel_op_rumble_stop_channel_1_001401B8(s32 a0, s32 a1, s32 a2) {
    s32 r;
    atel_push_int_0014A438(a0, a2, 1);
    r = atel_op_rumble_stop_channel_001400D0(a0, a1, a2);
    return r;
}

void atel_op_init_wait_rumble_channel_00140210(s32 arg0, s32 *arg1, s32 arg2) {
    *arg1 = atel_pop_int_0014A470(arg0, arg2);
}

s32 atel_op_wait_rumble_channel_active_00140240(s32 a, s32 *b) {
    return rumble_channel_get_mode_0015B608(*b) ? 0 : 5;
}
__asm__(".balign 8");

void atel_op_init_wait_rumble_channel_3_00140270(s32 a0, s32 *a1, s32 a2) {
    atel_push_int_0014A438(a0, a2, 3);
    atel_op_init_wait_rumble_channel_00140210(a0, a1, a2);
}

s32 atel_op_wait_rumble_channel_thunk_001402C0(void) {
    s32 r = ((s32 (*)(void))atel_op_wait_rumble_channel_active_00140240)();
    return r;
}

s32 atel_op_set_context_data_44_ptr_001402E0(u8 **a, s32 b, s32 c) {
    atel_set_context_44_00152650(atel_resolve_ptr_001482A8(a, atel_pop_int_0014A470((s32)a, c)));
    return 1;
}

s32 atel_op_rumble_play_context_data_00140320(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    u8 *e = (u8 *)atel_get_context_00147A80();
    if (*(s32 *)(e + 0x44)) rumble_play_data_0015BB48(y, x, *(s32 *)(e + 0x44));
    return 1;
}

void atel_op_loop_push_2_00140390(s32 a0, s32 a1, s32 a2) {
    s32 v;
    while (1) {
        v = atel_pop_int_0014A470(a0, a2);
        atel_push_int_0014A438(a0, a2, 2);
        atel_push_int_0014A438(a0, a2, v);
    }
}

s32 atel_op_rumble_play_data_001403E8(s32 a0, s32 a1, s32 a2) {
    s32 v = atel_pop_int_0014A470(a0, a2);
    rumble_play_data_0015BB48(1, v, (s32)tk_get_vibration_data_00130628());
    return 1;
}

s32 atel_op_menu_get_text_string_group3_00140428(s32 arg0) {
    s32 r = menu_get_text_first_string_001DF038(3, arg0, config_get_bit3_001CF578());
    return r;
}

s32 return_one_00140460(void) {
    volatile u8 buf[0x100];
    return 1;
}

s32 atel_op_chr_set_field_414_00140470(u8 *p, s32 a1, s32 a2) {
    s32 v = atel_pop_int_0014A470((s32)p, a2);
    if (p[0xAA] != 1) return 0;
    if (!*(s32 *)(p + 0x9C)) return 0;
    chr_set_field_414_0011B0C8(*(s32 *)(p + 0x9C), v);
    return 1;
}

s32 atel_op_chr_get_field_414_001404C8(u8 *a) {
    if (a[0xAA] == 1) {
        s32 x = *(s32 *)(a + 0x9C);
        if (x) {
            return ((s32 (*)(s32))chr_get_field_414_0011B018)(x);
        }
    }
    return 0;
}

s32 atel_op_map_clear_fields_27ec0_00140508(void) {
    s32 r = map_enable_scene_effect_00183068();
    return r;
}

s32 atel_op_map_clear_flag_1000000_00140528(void) {
    s32 r = map_disable_scene_effect_001830A8();
    return r;
}

s32 atel_op_map_set_vec_55978_00140548(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = atel_pop_int_0014A470(arg0, arg2);
    f32 x = atel_pop_float_0014A538(arg0, arg2);
    f32 y = atel_pop_float_0014A538(arg0, arg2);
    s32 ret = ((s32 (*)(f32, f32, f32, s32))map_set_vec_55978_001830D8)(atel_pop_float_0014A538(arg0, arg2), y, x, r);
    return ret;
}

s32 atel_op_map_reset_params_55960_001405D8(void) {
    map_reset_scene_effect_params_00183158();
    return 1;
}

s32 atel_op_map_set_rgb_5598c_001405F8(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 z = atel_pop_int_0014A470(a, c);
    s32 r = ((s32 (*)(s32, s32, s32))map_set_rgb_5598c_00183100)(z, y, x);
    return r;
}

s32 atel_op_map_set_values_55960_00140670(s32 a, s32 b, s32 c) {
    f32 x = atel_pop_float_0014A538(a, c);
    f32 y = atel_pop_float_0014A538(a, c);
    s32 z = atel_pop_int_0014A470(a, c);
    map_set_values_55960_00183120(z, y, x);
    return z;
}

s32 atel_op_snd_start_music_001406F0(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    tk_snd_play_point_clear_0031A818(y);
    tk_snd_music_start_arg_0031A3B0(y, x);
    snd_set_current_song_0015C220(y);
    return 1;
}

s32 atel_op_snd_stop_se_group_00140760(s32 arg0, s32 arg1, s32 arg2) {
    tk_snd_stop_se_group_00319A48(atel_pop_int_0014A470(arg0, arg2));
    return 1;
}

f32 atel_op_set_turn_threshold_degrees_00140788(s32 arg0, s32 arg1, s32 arg2) {
    f32 v = atel_pop_float_0014A538(arg0, arg2);
    atel_set_turn_threshold_degrees_0015C0D0(v);
    return v;
}

f32 atel_op_get_turn_threshold_degrees_001407C0(void) {
    f32 r = atel_get_turn_threshold_degrees_0015C0C0();
    return r;
}

s32 return_zero_001407E0(void) {
    return 0;
}

s32 atel_op_clear_string_buffer_001407E8(s32 a, s32 b, s32 c) {
s32 x = atel_pop_int_0014A470(a, c); atel_pop_int_0014A470(a, c); atel_pop_int_0014A470(a, c); x = (s32)atel_resolve_ptr_001482A8((u8 **)a, x); *(u8 *)x = 0; strcat((u8 *)x, D_0047BFD0);
    return 0;
}

s32 atel_op_pop2_return_minus1_00140868(s32 a, s32 b, s32 c) {
    atel_pop_int_0014A470(a, c);
    atel_pop_int_0014A470(a, c);
    return -1;
}

s32 atel_op_pad_set_override_enabled_001408B0(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2) != 0;
    pad_set_override_enabled_002313F8(v);
    return v;
}

s32 atel_op_pad_override_next_button_bit_001408E8(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2);
    pad_set_override_next_buttons_002314C0(1 << v);
    return v;
}

void atel_op_store_arg_bit_00140920(s32 arg0, s32 *arg1, s32 arg2) {
    *arg1 = 1 << atel_pop_int_0014A470(arg0, arg2);
}

s32 atel_op_wait_pad_override_buttons_frames_00140958(s32 a, s32 *p) {
    s32 r = 5;
    s32 v = p[1] - 1;
    s32 z = 0;
    p[1] = v;
    if (z < v) r = 0;
    pad_set_override_next_buttons_002314C0(p[0]);
    return r;
}

s32 atel_op_set_delayed_screen_fade_00140998(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 z = atel_pop_int_0014A470(a, c);
    atel_set_delayed_screen_fade_00145B90(z, y, x);
    return 0;
}

s32 atel_op_party_remove_and_set_player_flag_bit4_00140A10(s32 a, s32 b, s32 c) {
    s32 v = atel_pop_int_0014A470(a, c);
    atel_push_int_0014A438(a, c, v);
    atel_op_party_remove_001390B8(a, b, c);
    save_set_player_flag_bit4_001D0298(v, 0);
    return 1;
}

s32 atel_op_get_menu_launch_param0_00140A90(void) {
    s32 r = menu_get_launch_param0_002313D8();
    return r;
}

s32 atel_op_get_menu_launch_param1_00140AB0(void) {
    s32 r = menu_get_launch_param1_002313E8();
    return r;
}

s32 atel_op_set_job_ability_ap_full_00140AD0(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    s32 r = ((s32 (*)(s32, s32, s32))save_set_job_ability_ap_0015E820)(atel_pop_int_0014A470(a0, a2), x, 1);
    return r;
}

void atel_op_pop3_ignore_00140B30(s32 a, s32 b, s32 c) {
    atel_pop_int_0014A470(a, c);
    atel_pop_int_0014A470(a, c);
    atel_pop_int_0014A470(a, c);
}

s32 atel_op_win_wait_choice_close_00140B78(s32 a0, u8 *a1) {
    s32 x = atel_op_win_choice_poll_001370D0(a0, (s32 *)a1);
    s32 r = 0;
    switch (*(u16 *)(a1 + 0xE)) {
    case 0:
        if (x & 1) {
            *(u16 *)(a1 + 0xE) = 1;
        }
        break;
    case 1:
        *(u16 *)(a1 + 0xE) = 2;
        break;
    case 2:
        r = 5;
        break;
    }
    return r;
}

s32 atel_op_resume_set_ability_points_00140C08(s32 a0, u8 *a1) {
    s32 x = *(s32 *)(a1 + 8);
    u16 y = *(u16 *)(a1 + 0xC);
    u32 *q = (u32 *)atel_get_context_00147A80();
    s32 r;
    *q &= 0xFBFFFFFF;
    ((void (*)())atel_player_control_refresh_00152EA0)();
    r = ((s32 (*)(s32, s32, s32))save_set_job_ability_ap_0015E820)(x, y, 1);
    return r;
}

s32 atel_op_set_job_ability_ap_zero_00140C60(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    s32 r = ((s32 (*)(s32, s32, s32))save_set_job_ability_ap_0015E820)(atel_pop_int_0014A470(a0, a2), x, 0);
    return r;
}

s32 atel_op_is_ability_learned_00140CC0(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    s32 r = save_is_ability_learned_001D18C0(atel_pop_int_0014A470(a0, a2), x);
    return r;
}

s32 atel_op_set_actor_flag38_100_00140D18(s32 a, s32 b, s32 c) {
    s32 v = atel_pop_int_0014A470(a, c);
    *(u32 *)(((u8 *(*)(s32))atel_get_actor_00148118)(v) + 0x38) |= 0x100;
    atel_push_int_0014A438(a, c, v);
    return ((s32 (*)(u8 *, s32, s32))atel_op_set_actor_flag38_4_0013F788)((u8 *)a, b, c);
}

s32 atel_op_set_self_flag38_100_00140D98(u8 *arg0, s32 arg1, s32 arg2) {
    s32 r;
    *(s32 *)(arg0 + 0x38) |= 0x100;
    r = atel_op_set_actor_flag38_4_self_0013F7C0(arg0, arg1, arg2);
    return r;
}

s32 atel_op_save_set_field_ea_00140DC0(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2);
    save_set_ea_00158CB8(v);
    return v;
}

s32 atel_op_save_get_field_ea_00140DF8(void) {
    s32 r = save_get_ea_00158CE0();
    return r;
}

s32 atel_op_set_battle_map_override_00140E18(s32 a, s32 b, s32 c) {
    s32 r;
    atel_set_battle_map_override_00158D28(atel_pop_int_0014A470(a, c));
    r = atel_get_override_or_default_00158D00(atel_get_map_no_00147780());
    btl_encounter_reset_weights_001BDA90(r);
    return r;
}

s32 atel_op_save_set_flag_bit_00140E68(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2);
    save_write_flag_bit_00158DB0(v, 1);
    return v;
}

s32 atel_op_save_test_flag_bit_00140EA0(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = save_test_flag_bit_00158D38(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 atel_op_save_test_flag_bit_range_00140EC8(s32 a, s32 b, s32 c) {
    s32 i = 0;
    s32 n = atel_pop_int_0014A470(a, c);
    s32 s = atel_pop_int_0014A470(a, c);
    while (i < n && save_test_flag_bit_00158D38(s + i)) i++;
    return i == n;
}

s32 atel_op_save_clear_flag_bit_00140F48(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2);
    save_write_flag_bit_00158DB0(v, 0);
    return v;
}

typedef struct { u32 lo : 16; u32 flag : 1; u32 hi : 15; u8 pad[0x204]; f32 f208; } P_00140F80;

s32 atel_op_set_work_208_00140F80(s32 a, s32 b, s32 c) {
    P_00140F80 *p = (P_00140F80 *)atel_get_context_00147A80();
    f32 f = atel_pop_float_0014A538(a, c);
    s32 v = atel_pop_int_0014A470(a, c);

    p->flag = v != 0;
    p->f208 = f;
    return v != 0;
}

s32 atel_op_actor_get_locator_node_00141008(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    u8 *p = atel_get_actor_00148118(atel_pop_int_0014A470(a, c));
    if (p[0xAA] == 1 && *(s32 *)(p + 0x9C) != 0) { s32 r = chr_get_locator_node_0010B5F0(*(s32 *)(p + 0x9C), x, 0);
    return r;
    } return 0;
}

s32 atel_op_self_get_locator_node_00141090(u8 *a, s32 b, s32 c) {
    s32 v = atel_pop_int_0014A470((s32)a, c);
    s32 r;
    atel_push_int_0014A438((s32)a, c, *(u16 *)(a + 0x2E));
    atel_push_int_0014A438((s32)a, c, v);
    r = atel_op_actor_get_locator_node_00141008(a, b, c);
    return r;
}

s32 atel_op_call_return_zero_231668_00141110(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    if (y < 0) return 0;
    if (x >= 3) x = 2;
    return ((s32 (*)(s32, s32))return_zero_00231668)(y, x > 0 ? x : 1);
}

s32 atel_op_btl_clear_result_a_00141188(void) {
    btl_clear_main_result_buffer_001DF570();
    return 1;
}

s32 atel_op_save_get_counter_byte_001411A8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = save_get_counter_byte_001E1A48(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 atel_op_save_add_counter_byte_001411D0(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    s32 r = save_add_counter_byte_001E1B30(atel_pop_int_0014A470(a0, a2), x);
    return r;
}

s32 atel_op_stub_15E818_mode0_00141228(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    s32 r = ((s32 (*)(s32, s32, s32, s32))return_zero_0015E818)(0, atel_pop_int_0014A470(a0, a2), x, 0);
    return r;
}

s32 atel_op_stub_15E818_mode1_00141288(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    s32 r = ((s32 (*)(s32, s32, s32, s32))return_zero_0015E818)(1, atel_pop_int_0014A470(a0, a2), x, 0);
    return r;
}

s32 atel_op_stub_15E818_mode2_001412E8(s32 a, s32 b, s32 c) {
    return ((s32 (*)(s32, s32, s32, s32))return_zero_0015E818)(2, 0, atel_pop_int_0014A470(a, c), 0);
}

s32 return_one_00141318(void) {
    return 1;
}

s32 atel_op_enable_member_points_00141320(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2);
    atel_set_member_points_block_bit_001459F0(v, 0);
    return v;
}

s32 atel_op_block_member_points_00141358(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2);
    atel_set_member_points_block_bit_001459F0(v, 1);
    return v;
}

s32 atel_op_pop_ignore_ret0_00141390(s32 arg0, s32 arg1, s32 arg2) {
    atel_pop_int_0014A470(arg0, arg2);
    return 0;
}

void atel_op_pop_ignore_001413B0(s32 arg0, s32 arg1, s32 arg2) {
    atel_pop_int_0014A470(arg0, arg2);
}

s32 atel_op_set_config_bit4_001413B8(s32 a, s32 b, s32 c) {
    u32 *q = config_get_ptr_001D1578();
    s32 r = atel_pop_int_0014A470(a, c) != 0;
    *q = (*q & 0xFFFFFFEF) | (r << 4);
    config_apply_bit4_00158998();
    return r;
}

s32 atel_op_get_config_bit4_00141428(void) {
    return (*(s32 *)config_get_ptr_001D1578() >> 4) & 1;
}

s32 atel_op_set_shop_price_percent_00141450(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2);
    atel_set_shop_price_percent_00158E50(v);
    return v;
}

s32 atel_op_ppp_fp_disp_00141488(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2) != 0;
    pppFpDisp(v);
    return v;
}

s32 atel_op_set_self_flag38_200_001414C0(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0x38) |= 0x200;
    return 1;
}

s32 atel_op_set_self_flag38_400_001414D8(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0x38) |= 0x400;
    return 1;
}

void atel_op_init_wait_10_001414F0(s32 arg0, s32 *arg1) {
    arg1[1] = 10;
    arg1[0] = 0;
}

s32 atel_op_poll_wait_10_00141500(s32 a, s32 *p) {
    s32 x = p[0];
    s32 y = p[1];
    if (!x) {
        if (y) y--;
        else x = 1;
    }
    p[0] = x;
    p[1] = y;
    return 0;
}

s32 atel_op_pad_override_next_stick_00141528(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    pad_set_override_next_stick_002314D0(atel_pop_int_0014A470(a0, a2), x & 0xFF);
    return 1;
}

void atel_op_store_arg_g_00141588(s32 arg0, s32 *arg1, s32 arg2) {
    *arg1 = atel_pop_int_0014A470(arg0, arg2);
}

s32 atel_op_wait_pad_mask_001415B8(s32 a, s32 *p) {
    s32 v = p[0];
    s32 m = ffx_pad_remap_buttons_00313AE8(0, 0, atel_get_pad_4B1378_00148020());
    return (m & v) ? 5 : 0;
}

s32 atel_op_set_effect_handles_001415F8(s32 a, s32 b, s32 c) {
    s32 w = atel_pop_int_0014A470(a, c);
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    atel_set_effect_handles_00158EE0(atel_pop_int_0014A470(a, c), y, x, w);
    return 1;
}

s32 atel_op_set_self_flag38_2000_00141690(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0x38) |= 0x2000;
    return 1;
}

s32 atel_op_set_actor_flag38_2000_001416A8(s32 a, s32 b, s32 c) {
    u8 *p = atel_get_actor_00148118(atel_pop_int_0014A470(a, c));
    *(s32 *)(p + 0x38) |= 0x2000;
    return 1;
}

s32 atel_op_scene_set_result_001416E0(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2);
    scene_set_fade_step_00238AC0(v);
    return v;
}

s32 atel_op_apply_pending_key_flags_00141718(void) {
    atel_apply_pending_key_flags_00158F18();
    return 1;
}

s32 atel_op_get_pending_key_flags_00141738(void) {
    s32 r = atel_get_pending_key_flags_00158FC0();
    return r;
}

s32 atel_op_get_message_text_00141758(s32 a, s32 b, s32 c) {
    s32 v = atel_pop_int_0014A470(a, c);
    s32 r;
    if (get_language_id_00145638()) r = msg_get_string_alt_00147DE8(v);
    else r = msg_get_string_type0_00147DA8(v);
    return r;
}

extern u8 D_0047BFB0[];
extern u8 D_0047BFB8[];
extern u8 D_0047BFC0[];
extern u8 D_0047BFC8[];

s32 atel_op_build_string_from_bits_001417A8(s32 a, s32 b, s32 c) {
    u8 buf[0x10];
    s32 prev = -1;
    s32 count = 0;
    s32 i;
    u8 *dst = (u8 *)atel_pop_int_0014A470(a, c);
    u8 **tbl = (u8 **)atel_pop_int_0014A470(a, c);
    s32 bits = atel_pop_int_0014A470(a, c);
    s32 n = atel_pop_int_0014A470(a, c);
    dst = (u8 *)atel_resolve_ptr_001482A8((u8 **)a, (u32)dst);
    tbl = (u8 **)atel_resolve_ptr_001482A8((u8 **)a, (u32)tbl);
    dst[0] = 0;
    strcat(dst, D_0047BFD0);
    for (i = 0; i < n; i++) {
        u8 *s = *tbl++;
        s32 bit = (bits >> i) & 1;
        if (bit != prev) {
            if (bit) strcat(dst, D_0047BFB0);
            else strcat(dst, D_0047BFB8);
        }
        prev = bit;
        if (bit) {
            buf[0] = 0x10;
            buf[1] = count + 0x30;
            buf[2] = 0;
            strcat(dst, buf);
            count++;
        }
        ((u8 *(*)(u8 *, u8 *))strcat)(dst, s);
        if (i < n - 1) strcat(dst, D_0047BFC0);
    }
    strcat(dst, D_0047BFC8);
    strcpy((s32)(dst + strlen((s32)dst) + 1), (s32)dst);
    return count << 8;
}

s32 atel_op_config_set_bit7_display_mode_00141960(s32 arg0, s32 arg1, s32 arg2) {
    config_set_bit7_00159060(atel_pop_int_0014A470(arg0, arg2));
    return 1;
}

s32 atel_op_init_party_and_load_battle_system_00141988(void) {
    save_init_party_data_001CE8B8();
    btl_load_run_blocking_001BF098();
    tk_file_sync_00131748(0);
    return 1;
}

s32 atel_op_snd_set_flag_005b4add_001419B8(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2);
    tk_snd_set_se_muted_00317168(v);
    return v;
}

s32 atel_op_sprite_set_enabled_001419F0(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2);
    sprite_set_enabled_0015AF80(v);
    return v;
}

s32 atel_op_call_stub_001E1608_00141A28(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    if (x) x = 1;
    ((void (*)(s32, s32))stub_001E1608)(y, x);
    return x;
}

s32 atel_op_set_work_210_bit8_00141A90(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c) != 0;
    u8 *p = (u8 *)atel_get_context_00147A80();
    *(s32 *)(p + 0x210) = (*(s32 *)(p + 0x210) & ~0x8) | (x << 3);
    return x;
}

s32 atel_op_set_work_210_bit40_00141AE0(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c) != 0;
    u8 *p = (u8 *)atel_get_context_00147A80();
    *(s32 *)(p + 0x210) = (*(s32 *)(p + 0x210) & ~0x40) | (x << 6);
    return x;
}

s32 atel_op_hdd_get_status_00141B30(void) {
    s32 r = hdd_get_status_00178B58();
    return r;
}

s32 atel_op_hdd_get_install_mode_00141B50(void) {
    s32 r = hdd_get_install_mode_001788D0();
    return r;
}

s32 atel_op_ef_clear_flag20_bit800_00141B70(void) {
    ef_clear_flag20_bit800_and_update_status_002998E8();
    return 1;
}

s32 atel_op_ef_set_flag20_bit800_00141B90(void) {
    ef_set_flag20_bit800_00299900();
    return 1;
}

s32 atel_op_ef_clear_flag20_bit2000_00141BB0(void) {
    ef_clear_flag20_bit2000_00299948();
    return 1;
}

s32 atel_op_ef_set_flag20_bit2000_00141BD0(void) {
    ef_set_flag20_bit2000_00299960();
    return 1;
}

s32 atel_op_ef_clear_flag20_bit1000_00141BF0(void) {
    ef_clear_flag20_bit1000_00299918();
    return 1;
}

s32 atel_op_ef_set_flag20_bit1000_00141C10(void) {
    ef_set_flag20_bit1000_00299930();
    return 1;
}

s32 atel_op_set_config_bit13_00141C30(s32 a, s32 b, s32 c) {
    u32 *q = config_get_ptr_001D1578();
    s32 r = atel_pop_int_0014A470(a, c) != 0;
    *q = (*q & 0xFFFFDFFF) | (r << 13);
    config_apply_bit13_00158FE0();
    return r;
}

typedef struct {
    u8 pad0[0xB18];
    u8 *ptrs[8];
    u16 ids[14];
    u16 mask;
} Func141CA0Actor;

s32 atel_op_chr_set_part_flag_00141CA0(u8 *a, s32 b, s32 c) {
    s32 flag = atel_pop_int_0014A470((s32)a, c);
    s32 idx = atel_pop_int_0014A470((s32)a, c);

    if (flag != 0) {
        flag = 1;
    }
    if ((((Func141CA0Actor *)a)->mask >> idx) & 1) {
        if (((Func141CA0Actor *)a)->ids[idx] != 0xFF) {
            u8 *p = ((Func141CA0Actor *)a)->ptrs[idx];

            if (p != 0) {
                chr_set_flag_19B_bit0_00118CA0(p, flag);
            }
        }
    }
    return flag;
}

s32 atel_op_set_self_flag38_4000_00141D40(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0x38) |= 0x4000;
    return 1;
}

s32 atel_op_get_language_00141D58(void) {
    s32 r = tk_sys_get_language_0031C688();
    return r;
}

s32 return_zero_00141D78(void) {
    return 0;
}

s32 return_zero_00141D80(void) {
    return 0;
}

s32 atel_op_win_set_28_1000_00141D88(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2);
    *(s32 *)(atel_get_window_00148070(v) + 0x28) = 0x1000;
    return v;
}

s32 atel_op_win_clear_field_28_00141DC8(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2);
    *(s32 *)(atel_get_window_00148070(v) + 0x28) = 0;
    return v;
}

void atel_op_change_language_start_00141E00(s32 a, s32 *b, s32 c) {
    s32 v = atel_pop_int_0014A470(a, c) != 0;
    if (v == get_language_id_00145638()) { *b = -1;
    return;
    } *b = 0;
    ((void (*)(s32))config_set_bit15_001CF738)(v);
    sys_request_mode_37baa4_002190B8(get_language_id_00145638());
}

s32 atel_op_change_language_poll_00141E70(s32 a0, s32 *a1) {
    s32 r = 0;
    if (*a1 == 0) { if (sys_get_mode_request_done_00219120()) { r = 5;
    *a1 = -1;
    } } else r = 5;
    return r;
}

f32 atel_op_meswin_set_text_speed_00141EC8(s32 a0, s32 a1, s32 a2) {
    f32 v = atel_pop_float_0014A538(a0, a2);
    meswin_set_text_speed_001456C8(atel_pop_int_0014A470(a0, a2), v);
    return v;
}

s32 atel_op_is_btl_31c738_active_00141F28(void) {
    s32 r = is_1BF7D8_active_00145618();
    return r;
}

void atel_op_dbg_reverb_on_00141F48(void) {
    tk_dbg_reverb_on_0031AD90();
}

void atel_op_dbg_reverb_off_00141F50(void) {
    tk_dbg_reverb_off_0031AD98();
}

void atel_op_dbg_set_reverb_params_00141F58(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 z = atel_pop_int_0014A470(a, c);
    tk_dbg_set_params_2538e0_0031ADA0(z, y, x);
}

s32 atel_op_set_jump_request_00141FC8(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 z = atel_pop_int_0014A470(a, c);
    save_set_jump_request_001591D8(z, y, x);
    return 0;
}

s32 atel_op_set_jump_flag1_00142040(void) {
    save_set_jump_flag1_00159240();
    return 0;
}

s32 atel_op_clear_jump_flag1_00142060(void) {
    save_clear_jump_flag1_00159268();
    return 0;
}

void atel_op_timer_set_countdown_00142080(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    timer_set_countdown_001594C8(atel_pop_int_0014A470(a0, a2), x);
}

void atel_op_timer_set_flag1_001420D8(s32 arg0, s32 arg1, s32 arg2) {
    timer_set_flag1_00159578(atel_pop_int_0014A470(arg0, arg2));
}

void atel_op_timer_set_flag2_001420F8(s32 arg0, s32 arg1, s32 arg2) {
    timer_set_flag2_001595B0(atel_pop_int_0014A470(arg0, arg2));
}

void atel_op_timer_clear_flags_00142118(void) {
    timer_clear_flags_00159620();
}

s32 atel_op_timer_get_field_12c_00142120(void) {
    s32 r = timer_get_12c_00159648();
    return r;
}

s32 atel_op_timer_get_centiseconds_00142140(void) {
    s32 r = timer_get_centiseconds_00159668();
    return r;
}

void atel_op_init_pack_u16_00142160(s32 a, s32 *b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    *b = (y << 8) | (x & 0xFF);
}

s32 atel_op_wait_timer_reached_001421C8(s32 a, s32 *b) {
    s32 lim = b[0];
    s32 h = timer_get_12c_00159648();
    s32 x = (h << 8) | timer_get_centiseconds_00159668();
    return (x < lim) ^ 1;
}

s32 atel_op_save_set_128_00142210(s32 arg0, s32 arg1, s32 arg2) {
    save_set_128_00159740(atel_pop_int_0014A470(arg0, arg2));
    return 0;
}

s32 atel_op_save_get_128_00142238(void) {
    s32 r = save_get_128_00159768();
    return r;
}

s32 atel_op_save_take_player_status_4c_00142258(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = save_take_player_status_4c_001D1798(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

typedef struct {
    u8 pad0[0x9C];
    s32 unk9C;
    u8 padA0[8];
    u16 unkA8;
    u8 padAA[0xB18 - 0xAA];
    s32 unkB18[4];
    s32 unkB28[4];
    u16 unkB38[4];
    s32 unkB40[5];
    u16 unkB54;
} Unk142280;

s32 atel_op_chr_load_parts_list_00142280(s32 a, s32 b, s32 c) {
    Unk142280 *p = (Unk142280 *)a;
    s32 sp0;
    s32 kind;
    s32 base;
    s32 i;
    s32 id;
    s32 *slot;
    s32 *src;
    s32 v;
    s32 off;
    s32 *arr2;
    u8 *q;
    s32 *arr;

    kind = atel_pop_int_0014A470(a, c);
    base = atel_pop_int_0014A470(a, c);
    if (p->unk9C == 0) {
        return 0;
    }
    if (slot == 0) {
        return 0;
    }
    for (i = 0, q = (u8 *)p; i < 4; i++, q += 4) {
        if (kind == 0x5001 && i > 0) {
            continue;
        }
        id = btl_get_chr_offset_pair_001D3CF8(base, kind, i, &sp0);
        if (id != 0) {
            atel_push_int_0014A438(a, c, i);
            atel_op_chr_release_part_00133568(a, b, c);
            v = atel_chr_allocate_and_load_events_00158658(id);
            off = i * 4;
            arr = p->unkB18; slot = (s32 *)((u8 *)arr + off);
            arr2 = p->unkB28; src = (s32 *)((u8 *)arr2 + off);
            *slot = v;
            *src = sp0;
            chr_set_byte_19F_001095B0((void *)*slot, 0xF);
            if (*slot != 0) {
                ((void (*)(s32, s32, s32, s32, s32))atel_chr_attach_part_by_locator_00158718)(p->unkA8, *slot, p->unk9C, *src, i);
                chr_set_byte_19D_00119610((u8 *)*slot, 0);
                chr_set_flag_1A8_bit39_inverted_001184A8(*slot, 0);
                chr_exchange_byte_19E_00119DB8((u8 *)*slot, 0);
                chr_set_flag_1A8_bit43_00118910((u8 *)*slot, *(s32 *)(q + 0xB40) & 1);
                chr_set_flag_1B0_bit3_0011BC38((u8 *)*slot, ((u32)*(s32 *)(q + 0xB40) >> 1) & 1);
                p->unkB54 |= 1 << i;
                p->unkB38[i] = id;
            }
        }
    }
    return 1;
}

void atel_op_pop2_ignore_00142448(s32 arg0, s32 arg1, s32 arg2) {
    atel_pop_int_0014A470(arg0, arg2);
    atel_pop_int_0014A470(arg0, arg2);
}

s32 atel_op_load_and_play_shout_stream_00142488(void) {
    s32 s = tk_file_get_size_00131838(0x18, 5);
    s32 t = tk_file_load_alloc_001314A8(0x18, 5);
    tk_snd_standby_shout_stream_00319280(t, s);
    tk_snd_check_transfer_busy_0031A7D0(1);
    if (t) tk_free_001309A0(t);
    return 1;
}

void atel_op_call_1D3510_001424F8(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    ((void (*)(s32, s32))func_001D3510)(atel_pop_int_0014A470(a0, a2), x);
}

s32 atel_op_btl_build_treasure_result_00142550(s32 arg0, s32 arg1, s32 arg2) {
    btl_build_treasure_result_001DFA60(atel_pop_int_0014A470(arg0, arg2));
    return 0;
}

s32 atel_op_request_40010002_clear_trans_low_byte_00142578(void) {
    sys_request_menu_00100FC8(0x40010002);
    atel_set_trans_flags_raw_00159798(atel_get_trans_flags_00159788() & ~0xFF);
    atel_set_trans_flags_raw_00159798(atel_get_trans_flags_00159788());
    return 0;
}

f32 atel_op_chr_turn_with_motion_001425C0(u8 *a, s32 b, s32 c) {
    u8 *q = atel_actor_get_position_00147BA0(a);
    f32 v = math_wrap_angle_00315788(atel_pop_float_0014A538((s32)a, c));
    u8 *e = a + (a[0x32] * 0x48 + 0x864);
    if (*(s32 *)(a + 0x9C)) { *(f32 *)(e + 0x24) = v;
    math_wrap_angle_00315788(v - *(f32 *)(q + 0x34));
    chr_set_speed_00117160(*(s32 *)(a + 0x9C), *(f32 *)(e + 0x10));
    ((void (*)(s32, s32))chr_set_flag_1A8_bit42_001179C8)(*(s32 *)(a + 0x9C), 1);
    chr_set_target_direction_00117838(*(s32 *)(a + 0x9C), v);
    *(f32 *)(e + 0x30) = chr_get_target_direction_00117638(*(s32 *)(a + 0x9C));
    } return v;
}

f32 atel_op_set_turn_duration_and_elapsed_00142680(u8 *a, s32 b, s32 c) {
    u8 *q = *(u8 **)(atel_chr_get_level_context_00149F60(a, a[0x32]) + 0x48);
    f32 v = atel_pop_float_0014A538((s32)a, c);
    f32 w = atel_pop_float_0014A538((s32)a, c);
    if (v > 0.0f) {
        *(f32 *)(q + 0x10) = v;
    } else {
        *(f32 *)(q + 0x10) = 1.0f;
    }
    *(f32 *)(q + 0xC) = w;
    return w;
}

s32 atel_op_btl_calc_level_00142718(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = btl_calc_level_001FF750(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 atel_op_get_save_bc_00142740(void) {
    return *(s32 *)((u8 *)tk_get_work_00130A40() + 0xBC);
}

void stub_00142760(void) {
}

s32 atel_op_rumble_set_ambient_00142768(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    rumble_set_ambient_0015BD88(x, atel_pop_int_0014A470(a0, a2));
    return 0;
}

void stub_001427C8(void) {
}

typedef struct { u8 pad[0x1EC]; u8 bits[0x2000]; } S1427D0;

s32 atel_op_clear_save_range_001427D0(s32 a0, s32 a1, s32 a2) {
    s32 end = atel_pop_int_0014A470(a0, a2);
    s32 i = atel_pop_int_0014A470(a0, a2);
    u8 *p = (u8 *)tk_get_work_00130A40();
    for (; i < 0x2000 && i <= end; i++) ((S1427D0 *)p)->bits[i] = 0;
    return 0;
}

s32 return_zero_00142868(void) {
    return 0;
}

s32 atel_op_test_save_bit_10c_00142870(u8 *p, s32 b, s32 c) {
    s32 n = atel_pop_int_0014A470((s32)p, c);
    u8 *t = tk_get_work_00130A40();
    s32 k = n / 8;
    n -= k * 8;
    if (k >= 0x10) return -1;
    return ((t + k)[0x10C] >> n) & 1;
}

s32 atel_op_set_save_bit_10c_001428E0(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    struct S1428E0 *p = tk_get_work_00130A40();
    s32 q = y / 8;
    y = y - q * 8;
    if (q >= 16) return -1;
    if (x) p->bits[q] |= 1 << y;
    else p->bits[q] &= ~(1 << y);
    return 0;
}

s32 atel_op_bitmap_init_from_descriptor_001429A8(u8 **a, s32 b, s32 c) {
    bitmap_init_from_descriptor_001597B0(atel_resolve_ptr_001482A8(a, atel_pop_int_0014A470((s32)a, c)));
    return 0;
}

s32 atel_op_bitmap_test_bit_001429E8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = bitmap_test_bit_00159888(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 atel_op_bitmap_get_header_138_00142A10(void) {
    s32 r = bitmap_get_header_138_00159968();
    return r;
}

s32 atel_op_bitmap_count_bits_00142A30(void) {
    s32 r = bitmap_count_bits_001598E8();
    return r;
}

s32 atel_op_get_byte_4B0D71_00142A50(void) {
    s32 r = atel_get_byte_4B0D71_00158A88();
    return r;
}

s32 atel_op_set_table_4B0D78_00142A70(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    atel_set_table_4B0D78_00158A98(atel_pop_int_0014A470(a0, a2), x);
    return 0;
}

s32 atel_op_get_save_148_00142AD0(void) {
    return *(s32 *)((u8 *)tk_get_work_00130A40() + 0x148);
}

s32 atel_op_set_save_148_00142AF0(s32 a0, s32 a1, s32 a2) {
    u8 *p = tk_get_work_00130A40();
    *(s32 *)(p + 0x148) = atel_pop_int_0014A470(a0, a2);
    return 0;
}

void atel_op_call_stub_btl_00142B40(void) {
    ((s32 (*)(void))stub_btl_001BF8C8)();
}

s32 atel_op_snd_get_output_mode_00142B60(void) {
    s32 r = tk_snd_get_output_mode_003174E8();
    return r;
}

s32 atel_op_set_sq_tmp_ptr_00142B80(u8 **a, s32 b, s32 c) {
    atel_set_sq_tmp_ptr_0015CBD8(atel_resolve_ptr_001482A8(a, atel_pop_int_0014A470((s32)a, c)));
    return 0;
}

s32 atel_op_chr_set_target_direction_00142BC0(u8 *arg0, s32 arg1, s32 arg2) {
    chr_set_target_direction_00117838(*(s32 *)(arg0 + 0x9C), atel_pop_float_0014A538((s32)arg0, arg2));
    return 0;
}

void atel_op_init_chr_target_direction_00142BF8(u8 *p, f32 *a1, s32 a2) {
    f32 v = atel_pop_float_0014A538((s32)p, a2);
    a1[1] = v;
    if (*(s32 *)(p + 0x9C)) chr_set_target_direction_00117838(*(s32 *)(p + 0x9C), v);
}

s32 atel_op_chr_wait_dir_00142C50(u8 *p, f32 *q) {
    f32 x = q[1];
    if (*(s32 *)(p + 0x9C) && chr_get_target_direction_00117638(*(s32 *)(p + 0x9C)) != x) return 0;
    return 1;
}

s32 atel_op_chr_set_dir_00142C98(u8 *a, u8 *b, s32 c) {
    f32 g = atel_pop_float_0014A538((s32)a, c);
    *(f32 *)(b + 4) = g;
    if (*(s32 *)(a + 0x9C)) { chr_set_speed_00117160(*(s32 *)(a + 0x9C), 10.0f);
    ((void (*)(s32, s32))chr_set_flag_1A8_bit42_001179C8)(*(s32 *)(a + 0x9C), 1);
    chr_set_target_direction_00117838(*(s32 *)(a + 0x9C), g);
    printf(D_0047C0E0, fptodp(g));
    } return 0;
}

void stub_00142D28(void) {
}

s32 atel_op_set_clear_level_waits_on_discard_00142D30(s32 arg0, s32 arg1, s32 arg2) {
    atel_set_clear_level_waits_on_discard_00145658(atel_pop_int_0014A470(arg0, arg2));
    return 0;
}

void task_clear_list_00142D58(s32 n) {
    s32 i;
    u8 *p = D_004AF888 + (n << 8);
    for (i = 0xF;
    i >= 0;
    i--) { *(s32 *)p = 0;
    *(s32 *)(p + 4) = 0;
    p[8] = 0;
    p += 16;
    };
}

void task_clear_all_lists_00142D98(void) {
    s32 i;
    for (i = 0;
    i < 2;
    i++) task_clear_list_00142D58(i);
}

typedef struct { s32 fn; s32 x4; u8 name[7]; u8 xf; } E_142DD0;
typedef struct { E_142DD0 e[16]; } Q_142DD0;

void task_add_00142DD0(s32 n, s32 fn, void *str) {
    s32 i;
    for (i = 0; i < 0xF; i++) {
        if (((Q_142DD0 *)D_004AF888)[n].e[i].fn == 0) {
            ((Q_142DD0 *)D_004AF888)[n].e[i].fn = fn;
            ((Q_142DD0 *)D_004AF888)[n].e[i].x4 = 0;
            strncpy(((Q_142DD0 *)D_004AF888)[n].e[i].name, (s32)str, 7);
            ((Q_142DD0 *)D_004AF888)[n].e[i].xf = 0;
            ((Q_142DD0 *)D_004AF888)[n].e[i + 1].fn = 0;
            break;
        }
    }
}

void task_add_default_name_00142E48(s32 arg0, s32 arg1) {
    task_add_00142DD0(arg0, arg1, D_0047C0F0);
}

typedef struct {
    s32 (*fn)(void *);
    s32 arg;
    u8 name[8];
} Q142E58Entry;

typedef struct {
    Q142E58Entry e[16];
} Q142E58Queue;

typedef struct {
    Q142E58Queue q[4];
} Q142E58Queues;

s32 task_run_list_00142E58(s32 n) {
    Q142E58Entry *q = (Q142E58Entry *)(D_004AF888 + n * 256);
    Q142E58Entry *src;
    s32 i;
    s32 r;
    if (q->fn) {
        if (q->fn(D_004AF888 + 4 + n * 256)) {
            src = (Q142E58Entry *)(D_004AF888 + 0x10 + n * 256);
            for (i = 0; i < 15; i++) {
                q->fn = src->fn;
                q->arg = src->arg;
                strcpy((s32)q->name, (s32)src->name);
                src++;
                q++;
            }
            ((Q142E58Queues *)D_004AF888)->q[n].e[15].fn = 0;
        }
        r = !*(s32 *)(n * 256 + D_004AF888);
    } else {
        r = 1;
    }
    return r;
}

s32 task_is_busy_00142F18(s32 arg0) {
    u8 *p = D_004AF888;
    return *(s32 *)(p + arg0 * 0x100) != 0;
}

s32 task_get_current_arg_00142F38(s32 arg0) {
    if (*(s32 *)((arg0 << 8) + D_004AF888) != 0) return *(s32 *)(D_004AF888 + (arg0 << 8) + 4);
    return 0;
}

u8 *task_get_current_name_00142F68(s32 i) {
    if (*(s32 *)(D_004AF888 + i * 256)) return (D_004AF888 + 8) + i * 256;
    return D_0047C0F8;
}

typedef struct { s32 a; u8 pad[0xC]; } E_142F98;

s32 task_count_00142F98(s32 a) {
    E_142F98 *p = (E_142F98 *)(D_004AF888 + (a << 8));
    s32 i;
    s32 n = 0;
    for (i = 0; i < 0x10; i++) {
        if (p[i].a != 0) {
            n++;
        } else {
            break;
        }
    }
    return n;
}

extern s32 task_count_00142F98();

void task_count_noop_00142FF0(s32 a) {
    s32 n = task_count_00142F98(a);
    if (n > 0) {
        do {
            n--;
        } while (n != 0);
    }
}

s32 task_is_list0_busy_00143030(void) {
    s32 r = task_is_busy_00142F18(0);
    return r;
}

void snd3d_update_listener_00143050(void) {
    f32 m[16];
    s32 s;
    u8 *e;
    f32 *p;
    cam_copy_world_view_matrix_001B9608((s32)D_004AFAE0);
    D_004AFB20 = -1;
    s = atel_select_context_00147AB8(0);
    e = (u8 *)atel_get_context_00147A80();
    if (*(u16 *)(e + 0xA) != 0xFFFF) { sceVu0InversMatrix(m, D_004AFAE0);
    p = (f32 *)atel_actor_get_position_00147BA0(atel_get_actor_00148118(*(u16 *)(e + 0xA)));
    m[12] = p[0];
    m[13] = p[1];
    m[14] = p[2];
    sceVu0InversMatrix(D_004AFAA0, m);
    } else sceVu0CopyMatrix((s32)D_004AFAA0, D_004AFAE0);
    atel_set_context_00147AA8(s);
}

void snd3d_reset_listener_flag_00143118(void) {
    D_004AFB20 = -1;
}

extern s32 D_004AFB20;
extern f32 D_004AFB24;
extern u8 D_004AFA90[];
f32 math_point_segment_distance_00316F38(f32 *, f32 *, f32 *);

typedef struct {
    u16 flags;
    u8 v2;
    u8 v3;
    f32 f4;
    f32 f8;
    f32 fC;
    f32 f10;
    f32 f14;
} Snd143128Tbl;

typedef struct {
    s32 handle;
    Snd143128Tbl *t;
    union {
        u16 id;
        f32 pos[3];
    } u;
    f32 pos2[3];
    u8 pan;
    u8 vol;
} Snd143128Ent;

static inline void vec3Set143128(f32 *v, f32 x, f32 y, f32 z) {
    v[0] = x;
    v[1] = y;
    v[2] = z;
}

static inline f32 unit143128(f32 x) {
    return x < 0.0f ? 0.0f : (x > 1.0f ? 1.0f : x);
}

static inline s32 byte7f143128(s32 x) {
    return x < 0 ? 0 : (x < 0x80 ? x : 0x7F);
}

/* vf16-vf19 hold a cached matrix (D_004AFB20 says which); VU0 blocks are hand-written in the original. */
void snd3d_update_source_00143128(s32 a, s32 mode, s32 count) {
    u32 raw;
    register u32 r16 asm("$16"); /* pinned only to reproduce the original register choice */
    f32 v0[4] __attribute__((aligned(16)));
    f32 v1[4] __attribute__((aligned(16)));
    f32 w[4] __attribute__((aligned(16)));
    Snd143128Ent *e = (Snd143128Ent *)a;
    register Snd143128Tbl *t asm("$18"); /* pinned only to reproduce the original register choice */
    f32 angle;
    f32 dist;
    f32 scale;
    s32 flags;
    f32 lo;
    f32 hi;
    s32 vol;
    s32 id;

    t = e->t;
    if (e->handle == 0) return;
    if (t == 0) return;
    flags = t->flags;
    v0[3] = 1.0f;
    if (flags & 4) {
        if (D_004AFB20 != 1) {
            __asm__ volatile("lqc2 $vf16, 0x0(%0)\n\tlqc2 $vf17, 0x10(%0)\n\tlqc2 $vf18, 0x20(%0)\n\tlqc2 $vf19, 0x30(%0)" : : "r"(D_004AFAA0));
        }
        D_004AFB20 = 1;
    } else {
        if (D_004AFB20 != 0) {
            __asm__ volatile("lqc2 $vf16, 0x0(%0)\n\tlqc2 $vf17, 0x10(%0)\n\tlqc2 $vf18, 0x20(%0)\n\tlqc2 $vf19, 0x30(%0)" : : "r"(D_004AFAE0));
        }
        D_004AFB20 = 0;
    }
    if (flags & 2) {
        /* the u32 round trip through $16 only reproduces the original register choice */
        raw = e->u.id;
        r16 = raw;
        id = r16;
        atel_get_actor_position_001508E8(id, &v0[0], &v0[1], &v0[2]);
        switch (atel_get_actor_type_ctx0_001566D0(id)) {
        case 5:
        case 2:
            atel_get_actor_angles_001509A8(id, &v1[0], &v1[1], &v1[2]);
            flags |= 1;
            break;
        }
    } else {
        vec3Set143128(v0, e->u.pos[0], e->u.pos[1], e->u.pos[2]);
        if (flags & 1) {
            vec3Set143128(v1, e->pos2[0], e->pos2[1], e->pos2[2]);
        }
    }
    __asm__ volatile("lqc2 $vf24, %0\n\t.word 0x4BF881BC /* vmulax.xyzw ACC, $vf16, $vf24x */\n\t.word 0x4BF888BD /* vmadday.xyzw ACC, $vf17, $vf24y */\n\t.word 0x4BF890BE /* vmaddaz.xyzw ACC, $vf18, $vf24z */\n\t.word 0x4BF89E0B /* vmaddw.xyzw $vf24, $vf19, $vf24w */" : : "m"(*(u128 *)v0));
    if (flags & 1) {
        v1[3] = 1.0f;
        __asm__ volatile("lqc2 $vf25, 0x0(%0)\n\t.word 0x4BF981BC /* vmulax.xyzw ACC, $vf16, $vf25x */\n\t.word 0x4BF988BD /* vmadday.xyzw ACC, $vf17, $vf25y */\n\t.word 0x4BF990BE /* vmaddaz.xyzw ACC, $vf18, $vf25z */\n\t.word 0x4BF99E4B /* vmaddw.xyzw $vf25, $vf19, $vf25w */" : : "r"(v1));
        __asm__ volatile("sqc2 $vf24, %0\n\tsqc2 $vf25, 0x0(%1)" : "=m"(*(u128 *)v0) : "r"(v1));
        lo = ((f32 (*)(f32 *, f32 *, f32 *))math_point_segment_distance_00316F38)((f32 *)D_004AFA90, v0, v1);
    } else {
        __asm__ volatile(".word 0x4BE0C640 /* vaddx.xyzw $vf25, $vf24, $vf0x */");
        lo = 0.0f;
    }
    __asm__ volatile("sqc2 $vf24, %0" : "=m"(*(u128 *)v0));
    w[1] = lo;
    w[0] = 1.0f - lo;
    __asm__ volatile("lqc2 $vf26, 0x0(%1)\n\t.word 0x4BDAC1BC /* vmulax.xyz ACC, $vf24, $vf26x */\n\t.word 0x4BDACE09 /* vmaddy.xyz $vf24, $vf25, $vf26y */\n\tsqc2 $vf24, %0" : "=m"(*(u128 *)v0) : "r"(w));
    if (flags & 0x8000) {
        __asm__ volatile(".word 0x4BF8C6AA /* vmul.xyzw $vf26, $vf24, $vf24 */\n\t.word 0x4B1AD682 /* vaddz.x $vf26, $vf26, $vf26z */\n\tc2 0x1a03bd /* vsqrt Q, $vf26x */");
    } else {
        __asm__ volatile(".word 0x4BF8C6AA /* vmul.xyzw $vf26, $vf24, $vf24 */\n\t.word 0x4B1AD681 /* vaddy.x $vf26, $vf26, $vf26y */\n\t.word 0x4B1AD682 /* vaddz.x $vf26, $vf26, $vf26z */\n\t.word 0x4A1A03BD /* vsqrt Q, $vf26x */");
    }
    __asm__ volatile("vwaitq\n\t.word 0x4B0006A0 /* vaddq.x $vf26, $vf0, Q */\n\tsqc2 $vf26, 0x0(%0)" : : "r"(w) : "memory");
    dist = w[0];
    angle = math_heading_angle_00315970(0.0f, 0.0f, v0[2], v0[0]);
    if (angle > 1.5707964f) angle = 3.1415927f - angle;
    if (angle < -1.5707964f) angle = -3.1415927f - angle;
    scale = 0.0f;
    if (!(dist <= t->f10)) {
        if (t->f14 <= dist || t->f14 == t->f10) scale = 1.0f;
        else {
            scale = (dist - t->f10) / (t->f14 - t->f10);
            scale = unit143128(scale);
        }
    }
    scale *= t->f4;
    angle *= scale;
    lo = t->f8;
    if (dist < lo) {
        flags = (s32)((f32)t->v3 * D_004AFB24);
    } else if ((hi = t->fC) < dist || hi == lo) {
        flags = (s32)((f32)t->v2 * D_004AFB24);
    } else {
        lo = (dist - lo) / (hi - lo);
        lo = (f32)t->v3 * (1.0f - lo) + (f32)t->v2 * lo;
        flags = (s32)(lo * D_004AFB24);
        flags = byte7f143128(flags);
    }
    {
        s32 p = (s32)((angle + 3.1415927f) * 127.0f / 6.2831855f);
        if (p >= 0) {
            id = p;
            if (p >= 0x80) id = 0x7F;
        } else id = 0;
    }
    {
        s32 two = 2; /* variable keeps the constant in a register, as in the original */
        if (two >= count) flags = 0;
    }
    if (mode == 0) {
        tk_snd_set_se_volume_003195C0(e->handle, flags);
        tk_snd_set_se_pan_00319680(e->handle, id);
        e->vol = flags;
    } else {
        tk_snd_play_se_vol_pan_00319558(e->handle, id, flags);
        e->vol = flags;
    }
    e->pan = id;
}

void snd3d_update_source_100_001435F0(s32 arg0, s32 arg1) {
    snd3d_update_source_00143128(arg0, arg1, 0x100);
}

void snd3d_set_master_level_001435F8(f32 arg0) {
    D_004AFB24 = arg0;
}

void snd3d_set_fade_step_00143608(f32 arg0) {
    D_004AFB28 = arg0;
}

void snd3d_update_all_00143618(void) {
    s32 i;

    D_004AFB24 += D_004AFB28;
    if (D_004AFB24 < 0.0f) {
        D_004AFB24 = 0.0f;
    }
    if (D_004AFB24 > 1.0f) {
        D_004AFB24 = 1.0f;
    }
    snd3d_update_listener_00143050();
    for (i = 0; i < 16; i++) {
        snd3d_update_source_00143128((s32)(D_004AFB30 + i * 0x24), 0, 0x100);
    }
}

s32 *snd3d_get_source_001436B8(s32 i) {
    i = i < 0 ? 0 : (i < 0x10 ? i : 0xF);
    return (s32 *)(D_004AFB30 + i * 0x24);
}

void snd3d_clear_source_001436E8(s32 i) {
    u8 *e;
    i = i < 0 ? 0 : (i < 0x10 ? i : 0xF);
    e = D_004AFB30 + i * 0x24;
    *(s32 *)e = 0;
    *(s32 *)(e + 4) = 0;
    e[0x20] = 0;
    e[0x21] = 0;
}

void snd3d_clear_all_00143728(void) {
    s32 i;
    for (i = 0;
    i < 16;
    i++) snd3d_clear_source_001436E8(i);
    *(s32 *)&D_004AFB24 = 0;
    *(s32 *)&D_004AFB28 = 0;
}

extern u8 D_004AFA90[];
void snd3d_init_00143770(void) {
    snd3d_clear_all_00143728();
    __asm__ volatile("sqc2 $vf0, 0x0(%0)" : : "r"(D_004AFA90) : "memory");
}

void *get_build_date_string_b_00143798(void) {
    return &D_0047C100;
}

s32 atel_op_get_ptr_ret1_001437A8(u8 **arg0, s32 arg1, s32 arg2) {
    atel_resolve_ptr_001482A8(arg0, atel_pop_int_0014A470((s32)arg0, arg2));
    return 1;
}

extern u8 D_0035C740[];
void *tk_get_work_00130A40(void);
s32 func_20689F8(u8 *);
void func_2068AB0(s32, void *, s32);
extern void func_2068B58(s32);
s32 atel_op_debug_save_ram_write_001437E0(void) {
    s32 h;
    void *p;
    if (tk_sys_is_host_available_0031C5E8()) {
        p = tk_get_work_00130A40();
        h = func_20689F8(D_0035C740);
        if (h >= 0) {
            func_2068AB0(h, p, 0x61EC);
            func_2068B58(h);
            return 1;
        }
    }
    return 0;
}

extern u8 D_0035C740[];
extern s32 func_2068920(s32);
extern void func_2068A78(s32, u32, s32);
extern void func_2068B58(s32);

s32 atel_op_debug_save_ram_read_00143858(void) {
    void *p;
    s32 fd;
    if (tk_sys_is_host_available_0031C5E8()) {
        p = tk_get_work_00130A40();
        fd = func_2068920((s32)D_0035C740);
        if (fd >= 0) {
            func_2068A78(fd, (u32)p, 0x61EC);
            func_2068B58(fd);
            return 1;
        }
    }
    return 0;
}

s32 atel_op_config_set_bit3_001438D0(s32 arg0, s32 arg1, s32 arg2) {
    config_set_bit3_001CF590(atel_pop_int_0014A470(arg0, arg2) != 0);
    return 0;
}

s32 atel_op_call_146C50_001438F8(s32 arg0, s32 arg1, s32 arg2) {
    atel_bgm_call_0_0_00146C50(atel_pop_int_0014A470(arg0, arg2));
    return 0;
}

s32 atel_op_call_146C88_00143920(s32 arg0, s32 arg1, s32 arg2) {
    atel_bgm_call_0_1_00146C88(atel_pop_int_0014A470(arg0, arg2));
    return 0;
}

s32 atel_op_call_146CC0_00143948(s32 arg0, s32 arg1, s32 arg2) {
    atel_bgm_call_1_0_00146CC0(atel_pop_int_0014A470(arg0, arg2));
    return 0;
}

s32 atel_op_dbg_capture_start_00143970(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    if (tk_sys_is_host_available_0031C5E8()) capture_start_001299E8(y, x);
    return 1;
}

s32 atel_op_dbg_capture_start_single_001439D8(s32 a, s32 b, s32 c) {
    s32 v = atel_pop_int_0014A470(a, c);
    if (tk_sys_is_host_available_0031C5E8()) capture_start_single_00129A88(v);
    return 1;
}

s32 atel_op_dbg_capture_stop_00143A18(void) {
    if (tk_sys_is_host_available_0031C5E8() != 0) capture_stop_00129B00();
    return 1;
}

s32 atel_op_tk_set_pair_0049B790_00143A48(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    s32 v = atel_pop_int_0014A470(a0, a2);
    tk_set_pair_0049B790_00130A70(v, x);
    return v;
}

s32 atel_op_set_value_4B312C_00143AA8(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2);
    atel_set_value_4B312C_0015C280(v);
    return v;
}

s32 atel_op_load_field_particle_00143AE0(s32 a0, s32 a1, s32 a2) {
    s32 v = atel_pop_int_0014A470(a0, a2);
    if (tk_sys_is_host_available_0031C5E8()) { printf(D_0047C118);
    return map_particle_load_m_00184A40(v);
    } return 1;
}

s32 atel_op_load_battle_field_particle_00143B30(s32 a0, s32 a1, s32 a2) {
    s32 v = atel_pop_int_0014A470(a0, a2);
    if (tk_sys_is_host_available_0031C5E8()) { printf(D_0047C168);
    return map_particle_load_battle_00184AA0(v);
    } return 1;
}

s32 atel_op_config_set_bit5_00143B80(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2) != 0;
    config_set_bit5_001CF810(v);
    return v;
}

s32 atel_op_snd_cmd_2b_play_00143BB8(s32 a, s32 b, s32 c) {
    s32 w = atel_pop_int_0014A470(a, c);
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 z = atel_pop_int_0014A470(a, c);
    snd_cmd_2B_play_00254540(z, y, x, w);
    return z;
}

s32 atel_op_get_ptr_ret0_00143C50(u8 **arg0, s32 arg1, s32 arg2) {
    atel_resolve_ptr_001482A8(arg0, atel_pop_int_0014A470((s32)arg0, arg2));
    return 0;
}

s32 atel_op_voice_request_00143C88(s32 arg0, s32 arg1, s32 arg2) {
    tk_voice_request_003190E0(atel_pop_int_0014A470(arg0, arg2));
    return 1;
}

s32 atel_op_snd_fade_all_00143CB0(void) {
    tk_snd_voice_start_default_00319340();
    return 1;
}

s32 atel_op_snd_test_status_bits_00143CD0(void) {
    return tk_snd_merge_status_bits_003194D0() != 0;
}

s32 atel_op_test_config_bit3_00143CF0(void) {
    s32 r = config_get_bit3_001CF578();
    if (r != 1) r = 0;
    return r;
}

s32 atel_op_test_config_bit5_00143D18(void) {
    return config_get_bit5_001CF7F8() != 0;
}

extern s32 func_2068920(s32);
extern s32 func_2068AF0(s32);
extern void func_2068A78(s32, u32, s32);
extern void func_2068B58(s32);

s32 atel_op_debug_load_host_file_00143D38(s32 arg0, s32 arg1, s32 arg2) {
    s32 name = ((s32 (*)(s32, s32))atel_resolve_ptr_001482A8)(arg0, atel_pop_int_0014A470(arg0, arg2));
    s32 fd;
    s32 size;
    s32 mem;
    u32 buf;
    if (tk_sys_is_host_available_0031C5E8()) {
        fd = func_2068920(name);
        if (fd >= 0) {
            size = func_2068AF0(fd);
            mem = tk_alloc_sector_aligned_001308C8(size + 0x40);
            buf = math_round_up_to_multiple_00131090(mem, 0x40);
            func_2068A78(fd, buf, size);
            func_2068B58(fd);
            tk_snd_send_se_sequence_wait_00319B20(buf, size);
            tk_free_001309A0(mem);
        }
    }
    return 1;
}

s32 atel_op_snd_play_se_default_00143E00(s32 arg0, s32 arg1, s32 arg2) {
    tk_snd_play_se_default_00319508(atel_pop_int_0014A470(arg0, arg2));
    return 1;
}

s32 atel_op_snd_stop_se_00143E28(s32 arg0, s32 arg1, s32 arg2) {
    tk_snd_stop_se_003199A8(atel_pop_int_0014A470(arg0, arg2));
    return 1;
}

s32 atel_op_dbg_snd_get_rpc02_name_00143E50(s32 a0, s32 a1, s32 a2) {
    s32 v = atel_pop_int_0014A470(a0, a2);
    s32 w = atel_resolve_ptr_001482A8((u8 **)a0, v);
    if (tk_sys_is_host_available_0031C5E8()) return snd_rpc_02_name_get_002556B0(w);
    return 1;
}

s32 atel_op_snd_event_sound_cmd1_00143EA8(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 z = atel_pop_int_0014A470(a, c);
    tk_snd_play_event_sound_00318768(1, z, y, x);
    return 1;
}

s32 atel_op_snd_event_sound_cmd0_00143F28(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 z = atel_pop_int_0014A470(a, c);
    tk_snd_play_event_sound_00318768(0, z, y, x);
    return 1;
}

s32 atel_op_snd_event_sound_cmd5_00143FA8(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    tk_snd_play_event_sound_00318768(5, y, x, 0);
    return 1;
}
