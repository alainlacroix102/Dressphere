
u16 save_get_jump_flags_00159220(void) {
    return *(u16 *)((u8 *)tk_get_work_00130A40() + 0x124);
}

void save_set_jump_flag1_00159240(void) {
    u8 *p = tk_get_work_00130A40();
    *(u16 *)(p + 0x124) |= 1;
}

void save_clear_jump_flag1_00159268(void) {
    u8 *p = tk_get_work_00130A40();
    *(u16 *)(p + 0x124) &= 0xFFFE;
}

void save_set_jump_pending_00159290(void) {
    *(s16 *)((u8 *)tk_get_work_00130A40() + 0x126) = 1;
}

void atel_check_pending_jump_001592B8(void) {
    u8 *p = tk_get_work_00130A40();
    if (*(u16 *)(p + 0x126)) { *(s16 *)(p + 0x126) = 0;
    if (pause_get_skip_requested_00239E20() && (*(u16 *)(p + 0x124) & 1)) atel_execute_pending_jump_00159318();
    };
}

typedef union {
    s32 w;
    u16 h;
    u8 b;
} Word159318;

typedef struct {
    Word159318 flags;
    u8 pad4[0x20C];
    Word159318 x210;
} State159318;

void atel_execute_pending_jump_00159318(void) {
    u8 *p = tk_get_work_00130A40();
    u16 a = *(u16 *)(p + 0x11C);
    u16 b = *(u16 *)(p + 0x11E);
    if ((*(State159318 **)&D_004B0D18)->flags.w & 0x80) {
        if (a != 0xFFFF) {
            atel_player_control_off_00152AB8();
            tk_request_scene_change_00130F10(a, b);
            atel_call_map_jump_callback_00146060();
            btl_encounter_take_state_001BE920();
            {
                State159318 *g = *(State159318 **)&D_004B0D18;
                g->flags.w &= ~0x80;
                g->x210.w |= 2;
            }
            *(u16 *)(p + 0x124) |= 0x10;
            snd3d_set_fade_step_00143608(-1.0f / 15.0f);
            if (*(u16 *)(p + 0x124) & 8) {
                if (snd_get_current_song_0015C230() >= 0) {
                    tk_snd_music_fadeout_start_0031A4A8(snd_get_current_song_0015C230(), 0x78);
                    snd_set_current_song_0015C220(-1);
                }
            }
            save_set_byte_12_001474E8(0xF);
            save_set_byte_11_00147510(0);
            if (*(u16 *)(p + 0x124) & 4) {
                s32 s = ((s32 (*)(void))save_get_byte_12_00147538)();
                tk_set_scene_change_delay_00130A60(s);
                switch (((s32 (*)(void))save_get_byte_11_00147558)()) {
                case 0:
                    screen_effect_start_simple_00_00121CF0(s);
                    break;
                case 1:
                    screen_effect_start_simple_01_00121CE0(s);
                    break;
                }
            } else {
                tk_set_scene_change_delay_00130A60(0);
            }
        }
    }
}

void timer_set_countdown_001594C8(s32 a, s32 b) {
    u8 *p = tk_get_work_00130A40();
    s32 rate;
    s32 v;

    switch (tk_sys_get_video_mode_0031C720()) {
    case 0:
        rate = 60;
        break;
    case 1:
        rate = 50;
        break;
    }
    D_004B1328 = v = b * rate / 100;
    D_004B1324 = a;
    D_004B1320 = 0;
    *(s32 *)(p + 0x12C) = a;
    *(s32 *)(p + 0x130) = v;
    { s32 r = v % 100; }
    *(s32 *)(p + 0x134) = 0;
}

void timer_set_flag1_00159578(s32 v) {
    u8 *p = (u8 *)tk_get_work_00130A40();
    *(s32 *)(p + 0x134) = D_004B1320 = v | 1;
}
__asm__(".balign 8");

void timer_set_flag2_001595B0(s32 v) {
    u8 *p = (u8 *)tk_get_work_00130A40();
    *(s32 *)(p + 0x134) = D_004B1320 = v | 2;
}
__asm__(".balign 8");

void timer_set_flag4_001595E8(void) {
    s32 *p = (s32 *)((u8 *)tk_get_work_00130A40() + 0x134);
    s32 a = *p | 4;
    D_004B1320 |= 4;
    *p = a;
}

void timer_clear_flags_00159620(void) {
    u8 *p = tk_get_work_00130A40();
    D_004B1320 = 0;
    *(s32 *)(p + 0x134) = 0;
}

s32 timer_get_12c_00159648(void) {
    return *(s32 *)((u8 *)tk_get_work_00130A40() + 0x12C);
}

s32 timer_get_centiseconds_00159668(void) {
    u8 *q = (u8 *)tk_get_work_00130A40();
    s32 d;
    switch (tk_sys_get_video_mode_0031C720()) {
    case 0: d = 0x3C; break;
    case 1: d = 0x32; break;
    }
    return *(s32 *)(q + 0x130) * 100 / d;
}

void timer_reset_001596D8(void) {
    u8 *p = tk_get_work_00130A40();
    D_004B1320 = 0;
    D_004B1328 = 0;
    D_004B1324 = 0;
    *(s32 *)(p + 0x134) = 0;
    *(s32 *)(p + 0x130) = 0;
    *(s32 *)(p + 0x12C) = 0;
}

void save_clear_128_00159718(void) {
    u8 *p = tk_get_work_00130A40();
    *(s16 *)(p + 0x128) = 0;
    *(s16 *)(p + 0x12A) = 0;
}

void save_set_128_00159740(s32 arg0) {
    *(s16 *)((u8 *)tk_get_work_00130A40() + 0x128) = arg0;
}

s32 save_get_128_00159768(void) {
    return *(u16 *)((u8 *)tk_get_work_00130A40() + 0x128);
}

s32 atel_get_trans_flags_00159788(void) {
    return D_004B0D3C;
}

void atel_set_trans_flags_raw_00159798(s32 arg0) {
    D_004B0D3C = arg0;
}

void stub_001597A8(void) {
}

static inline void cp(u8 *d, u8 *s, s32 n) {
    s32 i;
    for (i = 0; i < n; i++) d[i] = s[i];
}
void bitmap_init_from_descriptor_001597B0(s32 a) {
    u8 *p = (u8 *)tk_get_work_00130A40();
    s32 i;
    *(s32 *)(p + 0x138) = *(s32 *)a;
    *(s32 *)(p + 0x13C) = *(s32 *)(a + 4);
    *(s32 *)(p + 0x140) = 0;
    *(s32 *)(p + 0x144) = 0;
    cp(p + 0x21EC, (u8 *)(a + 0x10), 0x4000);
}

void bitmap_set_bit_00159818(s32 n) {
    s32 q = n / 8;
    s32 r = n - q * 8;
    if ((u32)q < 0x4000) { u8 *b = (u8 *)tk_get_work_00130A40() + 0x21EC;
    b[q] &= ~(1 << r);
    };
}

s32 bitmap_test_bit_00159888(s32 n) {
    s32 k = n / 8;
    s32 b = n - k * 8;
    u8 *p;
    if ((u32)k < 0x4000) { p = tk_get_work_00130A40();
    return ((p + k)[0x21EC] >> b) & 1;
    };
}

s32 bitmap_count_bits_001598E8(void) {
    u8 *p = (u8 *)tk_get_work_00130A40() + 0x21EC;
    s32 n = 0;
    s32 i;
    s32 j;

    for (i = 0; i < 0x4000; i++) {
        if (p[i] != 0) {
            u32 v = p[i];
            for (j = 7; j >= 0; j--) {
                n += v & 1;
                v >>= 1;
            }
        }
    }
    return n;
}
__asm__(".balign 8");

s32 bitmap_get_header_138_00159968(void) {
    return *(s32 *)((u8 *)tk_get_work_00130A40() + 0x138);
}

s32 bitmap_get_header_13c_00159988(void) {
    return *(s32 *)((u8 *)tk_get_work_00130A40() + 0x13C);
}

void atel_any_actor_busy_001599A8(void) {
    S16_001599A8 t = D_0047CD00;
    s32 i;
    s32 j;
    s32 n = atel_get_actor_count_001480D0((void *)atel_get_context_00147A80());
    for (i = 0; i < n; i++) { u8 *p = atel_get_actor_00148118(i);
    if (*(s32 *)(p + 0x9C) == 0) continue;
    if (chr_data_check_read_sync_0011FD08(*(u16 *)(p + 0xA8)) == 1) return;
    for (j = 0; j < 4; j++) { if (chr_motion_group_status_00107360(*(u16 *)(p + 0xA8), t.v[j]) == 1) return;
    if (chr_motion_group_state_00107390(*(u16 *)(p + 0xA8), t.v[j]) == 1) return;
    } };
}

s32 atel_script_get_entry_18_00159AB0(u8 **arg0, s32 arg1) {
    return ((s32 *)(arg0[1] + *(s32 *)(arg0[0] + 0x18)))[arg1];
}

f32 atel_script_get_entry_1c_00159AD0(u8 **arg0, s32 arg1) {
    return ((f32 *)(arg0[1] + *(s32 *)(arg0[0] + 0x1C)))[arg1];
}

s32 atel_instruction_length_00159AF0(u8 arg0) {
    return atel_opcode_has_operand_0014A238(arg0) ? 3 : 1;
}

extern u8 D_0035CE38[];
extern u8 D_0035CE40[];
extern u8 D_0035CE48[];
s32 atel_event_type_to_entry_00159B20(s32 a, s32 b) {
    u8 r = 0xFF;

    switch (a) {
    case 1:
        r = D_0035CE38[b];
        break;
    case 2:
    case 3:
        r = D_0035CE40[b];
        break;
    case 5:
    case 6:
        r = D_0035CE48[b];
        break;
    }
    return r;
}

extern u16 D_0035CE50[];
extern u16 D_0035CE60[];
extern u16 D_0035CE70[];
extern u16 D_0035CE80[];

u16 *atel_get_default_param_table_00159B80(s32 a) {
    switch (a) {
    case 2: case 3: return D_0035CE60;
    case 5: return D_0035CE70;
    case 6: return D_0035CE80;
    case 1: case 4: default: return D_0035CE50;
    }
}

extern u16 *func_00159B80_0(void) __asm__("func_00159B80");

s32 atel_get_default_param_00159BD8(s32 a0, s32 i, u16 *p) {
    s32 r = 0xFFFF;
    if (p || (p = func_00159B80_0())) r = p[i];
    return r;
}

s32 atel_request_actor_event_00159C30(s32 a, s32 b, s32 c, s32 d, s32 e) {
    s32 r = 0;
    s32 s;
    u8 *q;
    s32 o;
    s32 x;
    s = atel_select_context_00147AB8(0);
    q = atel_get_actor_00148118(b);
    o = atel_actor_get_type_001503F0(b);
    x = atel_event_type_to_entry_00159B20(o, c);
    if (e < 0) e = atel_get_default_param_00159BD8(o, c, *(u16 **)(q + 0x44));
    if (x != 0xFF && e != 0xFFFF && ((q[0xAB] >> c) & 1)) { switch (d) { case 0: r = atel_request_post_unique_level_args_0014FE08(a, b, 0, x, e);
    break;
    case 1: r = atel_request_post_unique_id_args_0014FEB0(a, b, 0, x, e);
    break;
    case 2: r = atel_request_post_args_0014FD58(a, b, 0, x, e);
    break;
    } } atel_set_context_00147AA8(s);
    return r;
}

s32 atel_request_actor_event_mode0_00159DA8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = atel_request_actor_event_00159C30(arg0, arg1, arg2, 0, -1);
    return r;
}

s32 atel_request_actor_event_mode1_00159DC8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = atel_request_actor_event_00159C30(arg0, arg1, arg2, 1, -1);
    return r;
}

s32 atel_request_actor_event_mode2_00159DE8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = atel_request_actor_event_00159C30(arg0, arg1, arg2, 2, -1);
    return r;
}

s32 atel_request_actor_event_mode2_arg_00159E08(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 r = atel_request_actor_event_00159C30(arg0, arg1, arg2, 2, arg3);
    return r;
}

s32 atel_find_actor_by_model_00159E28(s32 a) {
    s32 i = 0;
    u8 *p = (u8 *)atel_get_context_00147A80();
    if (*(u16 *)(p + 0xC)) { do { u8 *q = atel_get_actor_00148118(i);
    if (q[0xAA] == 1 && *(s32 *)(q + 0x9C) == a) return *(u16 *)(q + 0x2E);
    i++;
    } while (i < *(u16 *)(p + 0xC));
    } return -1;
}

s32 atel_request_event_by_model_00159EC0(u8 *a, s32 b) {
    s32 r = 0;
    s32 s = atel_select_context_00147AB8(0);
    s32 id = atel_find_actor_by_model_00159E28((s32)a);
    if (id >= 0) r = atel_request_actor_event_mode0_00159DA8(0xFFFF, id, b);
    atel_set_context_00147AA8(s);
    return r;
}

void stub_00159F38(void) {
}

s32 return_zero_00159F40(void) {
    return 0;
}

u8 *atel_get_function_entry_00159F48(u32 arg0) {
    return D_004B1390[arg0 >> 12] + (arg0 & 0xFFF) * 16;
}

void atel_set_function_table_00159F70(s32 arg0, u8 *arg1) {
    if (arg1) D_004B1390[arg0] = arg1;
    else D_004B1390[arg0] = D_0035CE90;
}

void atel_call_function_result_00159FA8(u32 a, s32 b, s32 c, s32 d) {
    s32 fn = *(s32 *)(atel_get_function_entry_00159F48(a) + 8);
    s32 v;
    if (fn) { atel_push_float_0014A3A8(b, d, ((f32 (*)(s32, s32, s32))fn)(b, c, d));
    } else { fn = *(s32 *)(atel_get_function_entry_00159F48(a) + 0xC);
    if (fn) v = ((s32 (*)(s32, s32, s32))fn)(b, c, d);
    else v = 0;
    atel_push_int_0014A438(b, d, v);
    };
}

s32 atel_call_function_poll_0015A068(u32 a0, s32 a1, s32 a2) {
    s32 (*fn)(s32, s32) = *(s32 (**)(s32, s32))(atel_get_function_entry_00159F48(a0) + 4);
    if (fn) return fn(a1, a2);
    return 5;
}

void atel_call_function_init_0015A0B8(u32 a, u8 *b, u8 *c, s32 d) {
    void (*fn)(u8 *, u8 *, s32);
    if ((a >> 12) == 6) {
        s32 f = *(s32 *)(b + 0x34);
        if (!(f & 0x100000)) *(s32 *)(b + 0x34) = f | 0x200000;
    }
    fn = *(void (**)(u8 *, u8 *, s32))atel_get_function_entry_00159F48(a);
    if (fn) fn(b, c, d);
}

extern void func_20699C8();
extern void atel_create_actor_00151A80();
extern void atel_actor_set_array_from_list_001521B0();

typedef struct {
    s32 x0;
    s32 x4;
    s32 x8;
} E15A138;

typedef struct {
    s32 count;
    E15A138 e[1];
} T15A138;

typedef struct {
    s32 x0;
    s32 x4;
    s32 x8;
    s32 xC;
    s32 x10;
    void *x14;
    s32 x18;
    s32 x1C;
} S15A138;

void atel_load_actor_resources_0015A138(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    S15A138 s;
    s32 i;
    s32 n = atel_hdr_get_36_00148780((void *)c);
    s32 m = atel_hdr_get_34_001487C0((void *)c);
    T15A138 *t = (T15A138 *)f;

    if (t) {
        for (i = 0; i < t->count; i++) {
            s32 x = t->e[i].x4;
            s32 z = t->e[i].x0;
            s32 y = t->e[i].x8;
            if (a == 0) {
                func_20699C8(x, y, e, z, 0x100000);
            } else {
                func_20699C8(x, y, e, z, 0x20000);
            }
        }
    }
    *(s32 *)(atel_context_init_00152660(a, (void *)c, b, -1) + 0x34) = d;
    i = 0;
    atel_context_activate_00152978(a);
    atel_select_context_00147AB8(a);
    s.x0 = 1;
    s.x8 = a;
    s.xC = 0;
    s.x18 = c;
    s.x1C = e;
    for (; i < n; i++) {
        s.x14 = atel_hdr_get_offset_ptr_001487C8((void *)c, i);
        s.x4 = i;
        s.x10 = i;
        atel_create_actor_00151A80(&s, 1);
        atel_actor_set_array_from_list_001521B0(i, t);
    }
    s.x0 = 0;
    for (; i < m; i++) {
        s.x14 = atel_hdr_get_offset_ptr_001487C8((void *)c, i);
        s.x4 = i;
        s.x10 = i;
        atel_create_actor_00151A80(&s, 1);
        atel_actor_set_array_from_list_001521B0(i, t);
    }
    atel_context_call_hook_50_00153318();
}

void atel_setup_chr_regist_0015A330(s32 a) {
    u8 *p = atel_context_by_index_00147A90(0);
    s32 n = *(u16 *)(p + 0xC) - (*(u16 *)(p + 0x14) + *(u16 *)(p + 0x18) + *(u16 *)(p + 0x16));
    n += evdata_get_word1_001462C8((void *)a);
    n += 8;
    if (n <= 0x23) n = 0x24;
    dbg_print_line0_0015C090((s32)D_0047CD48);
    printf(D_0047CD58, n);
    EventjumpInit(n);
    printf(D_0047CD78);
}

typedef struct { s32 data; s32 a; s32 b; } Elem_0015A3C0;
typedef struct { s32 n; Elem_0015A3C0 e[8]; } List_0015A3C0;
typedef struct { s32 flag; s32 num; s32 id; s32 i; s32 j; void *data; void *a; void *b; } Args_0015A3C0;
extern u8 *atel_context_init_00152660();
extern void atel_create_actor_00151A80();
extern void atel_actor_set_array_from_list_001521B0();
extern void func_20699C8();
extern char D_0047CD90[];
extern char D_0047CDA0[];
extern char D_0047CDB0[];
extern char D_0047CDC8[];

void atel_setup_event_0015A3C0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    Args_0015A3C0 st;
    void *ev = (void *)arg1;
    List_0015A3C0 *list = (List_0015A3C0 *)arg5;
    s32 x38 = arg2;
    s32 n0;
    s32 n1;
    s32 i;
    u8 *work;

    if (arg3) x38 = arg3;
    n0 = atel_hdr_get_36_00148780(ev);
    n1 = atel_hdr_get_34_001487C0(ev);
    if (list != 0) {
        for (i = 0; i < list->n; i++) {
            s32 a = list->e[i].a;
            s32 data = list->e[i].data;
            s32 b = list->e[i].b;
            func_20699C8(a, b, arg4, data, 0x100000);
        }
    }
    work = atel_context_init_00152660(0, ev, arg0, arg6);
    i = 0;
    *(void **)(work + 0x4C) = atel_step_event_00149ED8;
    *(s32 *)(work + 0x34) = arg2;
    *(s32 *)(work + 0x38) = x38;
    *(s32 *)(work + 0x50) = 0;
    atel_context_activate_00152978(0);
    atel_select_context_00147AB8(0);
    st.b = (void *)arg4;
    st.flag = 1;
    st.id = 0;
    st.i = 0;
    st.a = ev;
    for (; i < n0; i++) {
        void *d = atel_hdr_get_offset_ptr_001487C8(ev, i);
        st.num = i;
        st.j = i;
        st.data = d;
        atel_create_actor_00151A80(&st, 1);
        atel_actor_set_array_from_list_001521B0(i, list);
    }
    st.flag = 0;
    for (; i < n1; i++) {
        void *d = atel_hdr_get_offset_ptr_001487C8(ev, i);
        st.num = i;
        st.j = i;
        st.data = d;
        atel_create_actor_00151A80(&st, 1);
        atel_actor_set_array_from_list_001521B0(i, list);
    }
    dbg_print_line0_0015C090((s32)D_0047CD90);
    atel_setup_chr_regist_0015A330((s32)ev);
    dbg_print_line0_0015C090((s32)D_0047CDA0);
    printf(D_0047CDB0, atel_get_event_no_00147740());
    printf(D_0047CDC8, atel_get_map_no_00147780());
    atel_post_map_entry_request_001516B0(ev);
    atel_apply_map_default_e_00156550(0);
    save_set_10_00156528(0);
    atel_context_call_hook_50_00153318();
}

void atel_setup_event_dup_arg_0015A620(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    atel_setup_event_0015A3C0(arg0, arg1, arg2, arg2, arg3, arg4, arg5);
}

void atel_eventjump_dispose_0015A638(void) {
    printf(D_0047CDD8);
    EventjumpDispose();
    printf(D_0047CDF0);
}

void atel_context_deactivate_thunk_0015A668(s32 arg0) {
    atel_context_deactivate_00152A50(arg0);
}

s32 atel_actor_var_address_0015A670(void *arg0, s32 arg1) {
    return *(s32 *)((u8 *)arg0 + 0xB8) + arg1;
}

extern char D_0047CE10[];
extern char D_0047CE28[];
extern u8 *atel_context_init_00152660();
extern void atel_create_actor_00151A80();

typedef struct {
    s32 flag;
    s32 num;
    s32 id;
    s32 i;
    s32 j;
    void *data;
    void *a;
    void *b;
} Args_0015A680;

void atel_battle_setup_0015A680(void **list, void **list2, s32 count, s32 arg3, s32 arg4, s32 arg5, s32 id, s32 arg7) {
    Args_0015A680 st;
    u8 *work;
    void *a;
    void *b;
    s32 i;
    s32 j;
    s32 sum0 = 0;
    s32 sum4;
    s32 sum1;
    s32 sum2;
    s32 sum3;

    printf(D_0047CE10, id);
    sum1 = 0;
    work = (u8 *)atel_context_init_00152660(id, 0, arg5, -1);
    sum3 = 0;
    *(s32 *)(work + 0x34) = 0;
    *(void **)(work + 0x54) = atel_actor_var_address_0015A670;
    printf(D_0047CE28, arg5);
    sum2 = 0;
    sum4 = 0;
    for (i = 0; i < count; i++) {
        a = list[i];
        sum0 += atel_hdr_get_36_00148780(a);
        sum1 += atel_hdr_get_14_00148788(a);
        sum3 += atel_hdr_get_1c_00148790(a);
        sum2 += atel_hdr_get_16_00148798(a);
        sum4 += atel_hdr_get_34_001487C0(a);
    }
    *(s32 *)(work + 0x30) = arg3;
    arg3 = 0;
    *(s16 *)(work + 0xC) = sum0;
    *(s16 *)(work + 0x14) = sum1;
    *(s16 *)(work + 0x16) = sum2;
    *(s16 *)(work + 0x18) = sum3;
    *(s16 *)(work + 0x10) = sum4;
    *(s32 *)(work + 0x4C) = arg7;
    *(void ***)(work + 0x1F8) = list;
    *(void ***)(work + 0x1FC) = list2;
    atel_context_activate_00152978(id);
    atel_select_context_00147AB8(id);
    st.id = id;
    st.flag = 1;
    for (i = 0; i < count; i++) {
        a = list[i];
        if (list2 != 0) {
            b = list2[i];
        } else {
            b = 0;
        }
        sum0 = atel_hdr_get_36_00148780(a);
        atel_hdr_get_34_001487C0(a);
        st.b = b;
        st.i = i;
        st.a = a;
        for (j = 0; j < sum0; j++) {
            void *d = atel_hdr_get_offset_ptr_001487C8(a, j);
            st.num = arg3;
            st.j = j;
            st.data = d;
            atel_create_actor_00151A80(&st, 0);
            atel_actor_set_variables_ptr_001515D0(arg3, arg4);
            arg4 += atel_actor_get_data_size_aligned_00151518(arg3);
            arg3++;
        }
    }
    st.flag = 0;
    for (i = 0; i < count; i++) {
        a = list[i];
        if (list2 != 0) {
            b = list2[i];
        } else {
            b = 0;
        }
        sum0 = atel_hdr_get_36_00148780(a);
        sum4 = atel_hdr_get_34_001487C0(a);
        j = sum0;
        st.b = b;
        st.i = i;
        st.a = a;
        for (; j < sum4; j++) {
            void *d = atel_hdr_get_offset_ptr_001487C8(a, j);
            st.num = arg3;
            st.j = j;
            st.data = d;
            atel_create_actor_00151A80(&st, 0);
            arg3++;
        }
    }
    btl_motion_init_value_map_001C25D0(id);
    atel_context_call_hook_50_00153318();
    atel_select_context_00147AB8(0);
}

void atel_remove_actors_0015A9C8(void) {
    s32 s;
    s32 n;
    s32 i;
    printf(D_0047CE38);
    s = atel_select_context_00147AB8(0);
    atel_context_activate_00152978(0);
    n = *(u16 *)((u8 *)atel_get_context_00147A80() + 0xC);
    for (i = 0; i < n; i++) { u8 *p = atel_get_actor_00148118(i);
    if (p[0xAA] == 1) { s32 *q = (s32 *)(p + 0xB18);
    s32 j;
    for (j = 0; j < 4; j++, q++) { if (*q) { printf(D_0047CE50, *(u16 *)(p + 0x2E), *q);
    atel_dispose_model_if_loaded_00158C80(*q);
    *q = 0;
    } } if (*(s32 *)(p + 0x9C)) { printf(D_0047CE70, *(u16 *)(p + 0x2E), *(s32 *)(p + 0x9C));
    atel_dispose_model_if_loaded_00158C80(*(s32 *)(p + 0x9C));
    *(s32 *)(p + 0x9C) = 0;
    *(s32 *)(p + 0x38) &= ~0x10;
    } } } atel_set_context_00147AA8(s);
    printf(D_0047CE88);
}

typedef struct { s16 x0; s16 time; u8 flags; u8 pad5[3]; } Key_0015AB00;
typedef struct { u8 pad0[4]; s16 count; u8 pad6[10]; Key_0015AB00 keys[1]; } Anim_0015AB00;
typedef struct { u8 on; u8 pad1[11]; u16 idx; u8 padE[6]; Anim_0015AB00 *data; s32 time; } Ent_0015AB00;

void sprite_anim_update_0015AB00(void) {
    Ent_0015AB00 *e = (Ent_0015AB00 *)D_004B13D0;
    s32 i;

    if (D_004B2FD0 == 0) return;
    if (atel_is_battle_active_or_flag_001460B0()) return;
    if (D_004B2FDC == 0) return;
    for (i = 0xFF; i >= 0; i--, e++) {
        if (e->on) {
            s32 idx = e->idx;
            Anim_0015AB00 *data = e->data;
            Key_0015AB00 *key = &data->keys[idx];
            s32 t = e->time + 0x100;

            if (t >= key->time) {
                t = 0;
                idx++;
                if (idx >= data->count) {
                    idx = 0;
                    if (!((s8)key->flags & 0x80)) e->on = 0;
                }
                e->idx = idx;
            }
            e->time = t;
        }
    }
}

s32 gif_packet_set_tex_env_0015ABD0(s32 a, s32 b) {
    u8 *p = (u8 *)b;
    u8 *q = p + 0x30;
    *(u64 *)(p + 0x10) = 0x1000000000000001ULL;
    *(u64 *)(p + 0x18) = 0xE;
    *(u64 *)(p + 0x20) = 1;
    *(s64 *)(p + 0x28) = D_00577168;
    ot_add_main_002BA338(p, 3, a, 0);
    return (s32)q;
}

typedef struct { u8 pad[0x70]; s64 a; s64 b; } Q_0015AC38;
s32 gif_packet_set_alpha_env_0015AC38(s32 x, s32 pkt) {
    u8 *p = (u8 *)pkt;
    u8 *r;
    Q_0015AC38 *d;
    *(u64 *)(p + 0x10) = 0x1000000000000001;
    *(u64 *)(p + 0x18) = 0xE;
    d = (Q_0015AC38 *)D_005770F0;
    *(s64 *)(p + 0x20) = d->a;
    *(s64 *)(p + 0x28) = d->b;
    r = p + 0x30;
    ot_add_main_002BA338(p, 3, x, 0);
    return (s32)r;
}

typedef union { u64 d[8]; f32 f[16]; } Mtx_0015ACA8;
typedef struct { s16 x0; s16 x2; u8 r; u8 g; u8 b; u8 a; s16 x8; s16 xA; s16 xC; s16 xE; Mtx_0015ACA8 *mtx; s32 pkt; u8 x18; s32 x1C; s32 x20[4]; } Prim_0015ACA8;
typedef struct { u8 on; u8 alpha; u8 pad2; u8 type; s16 x; s16 y; u16 sx; u16 sy; u16 idx; u16 padE; u8 r; u8 g; u8 b; u8 a; u8 *data; s32 time; } Ent_0015ACA8;
extern Mtx_0015ACA8 D_0035CF10;
extern s32 tim2_build_upload_packet_002E01E8(s32, s32, s32, s32, s32);
extern s32 gif_packet_set_alpha_env_0015AC38(s32, s32);
extern s32 gif_packet_set_tex_env_0015ABD0(s32, s32);

void sprite_draw_all_0015ACA8(void) {
    Mtx_0015ACA8 mtx;
    Prim_0015ACA8 prim;
    Ent_0015ACA8 *e;
    s32 pkt;
    s32 type;
    s32 i;
    u8 *data;
    u8 *tex;

    if (D_004B2FD0 == 0) return;
    if (atel_is_battle_active_or_flag_001460B0()) return;
    if (D_004B2FDC == 0) return;
    e = (Ent_0015ACA8 *)D_004B13D0;
    pkt = D_004B2FD0;
    prim.x0 = 0;
    prim.x2 = 0x70;
    prim.mtx = &mtx;
    prim.x1C = 0;
    prim.x8 = 0;
    prim.xA = 0;
    prim.x18 = 0;
    prim.xE = 0;
    type = 1;
    if (D_004B2FD8) pkt = tim2_build_upload_packet_002E01E8(pkt, 8, D_004B2FD8, 0x1A00, 0x2000);
    for (i = 0; i < 0x100; i++, e++) {
        if (e->on == 0) continue;
        data = e->data;
        if (data == 0) continue;
        mtx = D_0035CF10;
        mtx.f[0] = e->sx * 0.00390625f;
        mtx.f[5] = e->sy * 0.00390625f;
        mtx.f[12] += e->x;
        mtx.f[13] += e->y;
        tex = data + *(s16 *)(data + e->idx * 8 + 0x10);
        prim.r = (u32)(e->alpha * e->r) / 0xFF;
        prim.g = (u32)(e->alpha * e->g) / 0xFF;
        prim.b = (u32)(e->alpha * e->b) / 0xFF;
        prim.a = e->a;
        prim.xC = 0x1030;
        if (e->type != type) {
            if (e->type != 0) pkt = gif_packet_set_alpha_env_0015AC38(0x1030, pkt);
            else pkt = gif_packet_set_tex_env_0015ABD0(0x1030, pkt);
            type = e->type;
        }
        prim.pkt = pkt;
        if ((u32)D_004B2FD4 <= pkt + oef_calc_data_size_002DF328((u16 *)tex)) break;
        pkt = ((s32 (*)(u8 *, Prim_0015ACA8 *))oef_draw_model_002DC4F0)(tex, &prim);
    }
    if (type == 0) gif_packet_set_alpha_env_0015AC38(prim.xC, pkt);
}

void sprite_set_packet_buffer_0015AF50(s32 arg0, s32 arg1, s32 arg2) {
    D_004B2FD0 = arg0;
    D_004B2FD4 = arg0 + arg1 - 0xA0;
    D_004B2FD8 = arg2;
    D_004B2FDC = 1;
}

void sprite_set_enabled_0015AF80(s32 arg0) {
    D_004B2FDC = arg0;
}

/* Clamp v to [lo, hi - 1]. */
static inline s32 clampi(s32 v, s32 lo, s32 hi) { return v < lo ? lo : (v < hi ? v : hi - 1); }
void sprite_create_0015AF90(s32 i, s32 x) {
    u8 *p;
    i = clampi(i, 0, 0x100);
    oef_replace_tex_reg_all_002DF1A0(x, 0x1A00, 0x2000);
    p = D_004B13D0 + i * 0x1C;
    *(s32 *)(p + 0x14) = x;
    p[0] = 1;
    p[1] = 0xFF;
    p[0x10] = 0x80;
    p[0x11] = 0x80;
    p[0x12] = 0x80;
    p[0x13] = 0x80;
    *(s32 *)(p + 0x18) = 0;
    p[3] = 1;
    *(s16 *)(p + 0xC) = 0;
}

void sprite_set_blend_0015B030(s32 a, s32 b) {
    a = a < 0 ? 0 : (a < 0x100 ? a : 0xFF);
    b = b < 0 ? 0 : (b < 0x100 ? b : 0xFF);
    ((E1C_004B13D0 *)D_004B13D0)[a].b = b;
}

void sprite_set_color_0015B080(s32 i, s32 a, s32 b, s32 c) {
    u8 *e;
    i = i < 0 ? 0 : (i < 0x100 ? i : 0xFF);
    a = a < 0 ? 0 : (a < 0x100 ? a : 0xFF);
    b = b < 0 ? 0 : (b < 0x100 ? b : 0xFF);
    c = c < 0 ? 0 : (c < 0x100 ? c : 0xFF);
    e = D_004B13D0 + i * 0x1C;
    e[0x10] = a;
    e[0x11] = b;
    e[0x12] = c;
}

void sprite_set_field_a_0015B108(s32 i, s32 v) {
    i = i < 0 ? 0 : (i < 0x100 ? i : 0xFF);
    ((E1C_0015B108 *)D_004B13D0)[i].a = v;
}

void sprite_set_position_0015B140(s32 i, s32 a, s32 b) {
    i = i < 0 ? 0 : (i < 0x100 ? i : 0xFF);
    ((E1C_0015B140 *)D_004B13D0)[i].a = a;
    ((E1C_0015B140 *)D_004B13D0)[i].b = b;
}

void sprite_set_scale_0015B178(s32 i, f32 a, f32 b) {
    u8 *p;
    s32 j = clampi(i, 0, 0x100);
    p = D_004B13D0 + j * 0x1C;
    *(s16 *)(p + 0x8) = a * 256.0f;
    *(s16 *)(p + 0xA) = b * 256.0f;
}

void sprite_set_visible_0015B1D0(s32 i, s32 v) {
    i = i < 0 ? 0 : (i < 0x100 ? i : 0xFF);
    if (v) v = 1;
    ((E1C3_0015B1D0 *)D_004B13D0)[i].a = v;
}

void sprite_delete_0015B210(s32 i) {
    i = i < 0 ? 0 : (i < 0x100 ? i : 0xFF);
    *(D_004B13D0 + i * 0x1C) = 0;
}

u8 *sprite_get_entry_0015B248(s32 i) {
    i = i < 0 ? 0 : (i < 0x100 ? i : 0xFF);
    return D_004B13D0 + i * 0x1C;
}

void sprite_reset_all_0015B278(void) {
    s32 c = 0x80;
    s32 h = 0x100;
    s32 i;
    u8 *p = D_004B13D0;
    for (i = 0xFF; i >= 0; i--) { p[0] = 0;
    p[2] = 0;
    p[1] = c;
    *(s16 *)(p + 4) = 0;
    *(s16 *)(p + 6) = 0;
    *(s16 *)(p + 8) = h;
    *(s16 *)(p + 0xA) = h;
    p[0x13] = c;
    p[0x10] = c;
    p[0x11] = c;
    p[0x12] = c;
    *(s32 *)(p + 0x14) = 0;
    p += 0x1C;
    } sprite_set_packet_buffer_0015AF50(0, 0, 0);
}

void sprite_reset_all_thunk_0015B2E0(void) {
    sprite_reset_all_0015B278();
}

extern u32 D_0035CF60[];

void u32_to_digit_chars_0015B2E8(u32 n, u8 *out, s32 base) {
    u32 *t = D_0035CF60;
    u32 d;
    while ((d = *t++) != 0) {
        s32 c = 0;
        while (n >= d) {
            n -= d;
            c++;
        }
        c += base;
        *out++ = c;
    }
    *out = 0;
}

extern u32 D_0035CF90[];

void s64_to_digit_chars_0015B368(s64 n, u8 *out, s32 base) {
    u32 *t = D_0035CF90;
    u32 d;
    while ((d = *t++) != 0) {
        s32 c = 0;
        while (n >= d) {
            n -= d;
            c++;
        }
        c += base;
        *out++ = c;
    }
    *out = 0;
}

void str_replace_leading_chars_0015B3F0(s8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 i;
    for (i = 0;
    i < arg1;
    i++, arg0++) { if (*arg0 != arg2) return;
    *arg0 = arg3;
    };
}

/* Skips up to n leading characters equal to c, then moves the rest of the string down. */
void str_strip_leading_chars_0015B420(char *s, s32 n, s32 c) {
    char *p = s;
    char *q = s;
    s32 i;

    for (i = 0; i < n; i++) {
        p = q;
        if (*q++ != c) break;
    }
    while (*p) *s++ = *p++;
    *s = 0;
}

s32 str_parse_number_0015B4A8(u8 *str) {
    s8 *p = (s8 *)str;
    s32 value = 0;
    s32 more;
    u8 c;

    if (p[0] == '0' && p[1] == 'x') {
        p += 2;
    } else if (p[0] == '$') {
        p++;
    }
    more = 1;
    do {
        c = *p;
        switch ((s8)(c - '0')) {
        case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9:
            value *= 16;
            value += (s8)c - '0';
            p++;
            break;
        case 17: case 18: case 19: case 20: case 21: case 22:
        case 49: case 50: case 51: case 52: case 53: case 54:
            value *= 16;
            value += (c & 0xDF) - 0x37;
            p++;
            break;
        default:
            more = 0;
            break;
        }
    } while (more);
    return value;
}

u8 *rumble_get_channel_0015B570(s32 i) {
    i = i < 0 ? 0 : (i < 8 ? i : 7);
    return D_004B2FE0 + i * 0x24;
}

void rumble_motor_clear_0015B5A0(u8 *arg0) {
    *(s32 *)arg0 = 0;
    *(s16 *)(arg0 + 4) = 0;
    *(s16 *)(arg0 + 6) = 0;
    arg0[8] = 0;
    arg0[9] = 0;
    arg0[0xA] = 0;
}

void rumble_channel_clear_0015B5C0(u8 *p) {
    s32 i;
    u8 *q;
    p[0x22] = 0;
    *(s16 *)(p + 0x20) = 0;
    q = p;
    i = 1;
    do { rumble_motor_clear_0015B5A0(q);
    i--;
    q += 0x10;
    } while (i >= 0);
}

u8 rumble_channel_get_mode_0015B608(s32 arg0) {
    return *(u8 *)((u8 *)rumble_get_channel_0015B570(arg0) + 0x22);
}

void rumble_set_enabled_mask_0015B628(s32 i, s32 on) {
    if (i < 0) { if (on) D_004B3104 = 0xFF;
    else D_004B3104 = 0;
    return;
    } if (on) D_004B3104 |= 1 << i;
    else D_004B3104 &= ~(1 << i);
}

void rumble_init_0015B690(void) {
    s32 i;
    for (i = 0;
    i < 8;
    i++) rumble_channel_clear_0015B5C0(rumble_get_channel_0015B570(i));
    rumble_set_enabled_mask_0015B628(-1, 1);
    rumble_set_suspended_0015BC40(0);
    rumble_clear_ambient_0015BD68();
}

u8 *rumble_channel_restart_0015B6E0(s32 a) {
    u8 *p = (u8 *)rumble_get_channel_0015B570(a);
    p[0x22] = 0;
    *(u16 *)(p + 0x20) += 1;
    return p;
}

s32 rumble_data_get_pattern_0015B710(s32 i, s32 n, s32 base) {
    s32 off;
    u8 *p;
    u16 *q;
    if ((u32)i >= 0x40 || !base) return 0;
    off = ((s32 *)base)[i];
    if (!off) return 0;
    p = (u8 *)base + off;
    if (!*(u16 *)(p + (n << 1))) return 0;
    q = (u16 *)p;
    if (n > 0) {
        do {
            p += *q++;
        } while (--n);
    }
    return (s32)(p + 4);
}

void rumble_motor_reset_fade_0015B780(u8 *arg0) {
    *(s32 *)arg0 = 0;
    *(s16 *)(arg0 + 4) = 0;
    arg0[8] = 0;
    arg0[9] = 0;
    *(s16 *)(arg0 + 6) = -2;
}

void rumble_motor_set_pattern_0015B7A0(u8 *p, u8 *s) {
    *(u16 *)(p + 4) = 0;
    *(u16 *)(p + 6) = (s[1] + 1) * 2;
    p[8] = s[0];
    p[9] = s[2];
    s += 2;
    *(u8 **)p = s;
}

void rumble_motor_set_pattern_or_clear_0015B7D0(u8 *arg0, s32 arg1) {
    if (arg1 != 0) { rumble_motor_set_pattern_0015B7A0(arg0, arg1);
    return;
    } *(s32 *)arg0 = 0;
    *(s16 *)(arg0 + 4) = 0;
    arg0[8] = 0;
    arg0[9] = 0;
    *(s16 *)(arg0 + 6) = 0x200;
}

void rumble_set_both_patterns_0015B7F8(u8 *arg0, s32 arg1, s32 arg2) {
    rumble_motor_set_pattern_or_clear_0015B7D0(arg0, arg1);
    rumble_motor_set_pattern_or_clear_0015B7D0(arg0 + 0x10, arg2);
}

void rumble_channel_start_0015B830(u8 *p, s32 a, s32 b, s32 c) {
    if (a == 1) {
        ((void (*)(u8 *, s32, s32))rumble_set_both_patterns_0015B7F8)(p, b, c);
    } else {
        a = 0;
    }
    p[0x22] = a;
}

void rumble_channel_check_finished_0015B888(s32 a) {
    u8 *p = (u8 *)a;
    u8 *q = p + 0x10;
    switch (p[0x22]) {
    case 1:
        if (*(s16 *)(p + 6) == 0x200 && *(s16 *)(q + 6) == *(s16 *)(p + 6)) {
            p[0x22] = 0;
        }
        break;
    case 2:
        if (*(s16 *)(p + 6) == -2 && *(s16 *)(q + 6) == *(s16 *)(p + 6)) {
            p[0x22] = 0;
        }
        break;
    }
}

typedef struct { u8 *ptr; s16 cur; s16 len; u8 from; u8 to; u8 pad[6]; } Fade15B8D8;

s32 rumble_motor_advance_0015B8D8(u8 *o, Fade15B8D8 *e, s32 t) {
    if (t >= 0) {
        if (++e->cur >= t) {
            switch (o[0x22]) {
            case 1:
                if (e->ptr != 0) rumble_motor_set_pattern_0015B7A0((u8 *)e, e->ptr);
                break;
            case 2:
                e->len = -2;
                e->from = e->to;
                break;
            }
        }
        if (e->from != e->to && e->len > 0) return (e->to * e->cur + e->from * (e->len - e->cur)) / e->len;
        return e->from;
    }
    return e->from;
}

extern s32 rumble_motor_advance_0015B8D8();

u32 rumble_channel_get_motor_value_0015B9B8(s32 a, s32 b) {
    u8 *e = (u8 *)(a + b * 16);
    s32 v = 0;
    s32 t = *(s16 *)(e + 6);
    switch (((u8 *)a)[0x22]) {
    case 1:
    case 2:
        break;
    default:
        e[0xA] = 0;
        return 0;
    }
    if (t >= 0) {
        switch (((u8 *)a)[0x22]) {
        case 1:
            if (t >= 0x200) break;
        case 2:
            v = rumble_motor_advance_0015B8D8((u8 *)a, e, t);
            break;
        }
    } else {
        v = e[8];
    }
    e[0xA] = v;
    return v;
}

void rumble_start_fade_0015BA50(s32 a, s32 b, s32 c, s32 d, s32 e) {
    u8 *o = rumble_channel_restart_0015B6E0(a);
    s32 x, y;
    b = b < 0 ? 0 : (b < 2 ? b : 1);
    b = (s32)(o + b * 16);
    *(s32 *)b = 0;
    o[0x22] = 2;
    rumble_motor_reset_fade_0015B780((u8 *)b);
    if (c < 0) c = ((u8 *)b)[0xA];
    if (d < 0) d = 0;
    x = c < 0 ? 0 : (c < 0x80 ? c : 0x7F);
    y = d < 0 ? 0 : (d < 0x80 ? d : 0x7F);
    *(s16 *)(b + 4) = 0;
    if (e < 0) e = -1;
    *(s16 *)(b + 6) = e;
    if ((s16)e >= 0) ((u8 *)b)[9] = y;
    else ((u8 *)b)[9] = x;
    ((u8 *)b)[8] = x;
}

extern s32 t_0015B6E0(void) __asm__("func_0015B6E0");
extern s32 t_0015B710(s32, s32, s32) __asm__("func_0015B710");
extern void t_0015B830(s32, s32, s32, s32) __asm__("func_0015B830");

void rumble_play_data_0015BB48(s32 a, s32 b, s32 c) {
    s32 x = t_0015B6E0();
    s32 y = t_0015B710(b, 0, c);
    s32 z = t_0015B710(b, 1, c);
    t_0015B830(x, 1, z, y);
}

void rumble_stop_channel_0015BBC0(s32 a) {
    s32 i = 1;
    u8 *q = ((u8 *(*)(s32))rumble_get_channel_0015B570)(a);
    u8 *p;
    q[0x22] = 0;
    for (p = q; i >= 0; i--) {
        ((void (*)(u8 *))rumble_motor_clear_0015B5A0)(p);
        p += 0x10;
    }
}

void rumble_stop_all_0015BC08(void) {
    s32 i;
    for (i = 0;
    i < 8;
    i++) rumble_stop_channel_0015BBC0(i);
}

void rumble_set_suspended_0015BC40(s32 arg0) {
    D_004B3102 = arg0;
}

void rumble_update_0015BC50(void) {
    u32 m0 = 0;
    u32 m1 = 0;
    s32 i;
    u32 x;
    u32 y;
    s32 h;
    if (*(u8 *)&D_004B3102) return;
    for (i = 0; i < 8; i++) { x = 0;
    if ((D_004B3104 >> i) & 1) { h = rumble_get_channel_0015B570(i);
    rumble_channel_check_finished_0015B888(h);
    x = rumble_channel_get_motor_value_0015B9B8(h, 0);
    y = rumble_channel_get_motor_value_0015B9B8(h, 1);
    } else y = 0;
    if (m0 < x) m0 = x;
    if (m1 < y) m1 = y;
    } D_004B3100 = m0;
    D_004B3101 = m1;
}

void rumble_get_output_0015BD30(s32 *arg0, s32 *arg1) {
    if (*(u8 *)&D_004B3102) { *arg0 = 0;
    *arg1 = 0;
    } else { *arg0 = D_004B3100;
    *arg1 = D_004B3101;
    };
}

void rumble_clear_ambient_0015BD68(void) {
    u32 v = 0xFFFFFFFF;
    D_004B3108[0] = v;
    D_004B3108[1] = v;
}

void rumble_set_ambient_0015BD88(s32 arg0, s32 arg1) {
    D_004B3108[0] = arg0;
    D_004B3108[1] = arg1;
}

void rumble_play_ambient_slot0_0015BDA0(void) {
    if ((u32)D_004B3108[0] != 0xFFFFFFFF) rumble_play_data_0015BB48(1, D_004B3108[0], (s32)tk_get_vibration_data_00130628());
}

void rumble_play_ambient_slot1_0015BDF8(void) {
    s32 *b = D_004B3108;
    if ((u32)b[1] != 0xFFFFFFFF) rumble_play_data_0015BB48(1, b[1], (s32)tk_get_vibration_data_00130628());
}

extern u16 D_0035CFA8[];

void text_convert_to_codes_0015BE50(u8 *a, u8 *b) {
    if (!tk_sys_get_language_0031C688()) {
        u32 c;
        do {
            u32 start;
            u32 n;
            u16 *p;
            c = *a++;
            if (c - 6 < 0x2A) c = *a++ | (c <<= 8);
            p = D_0035CFA8;
            while (start = *p++, n = *p++, start != 0) {
                if (c >= start && (s32)c < (s32)(start + n)) {
                    u16 v = p[c - start];
                    if (v >= 0x100) *b++ = v >> 8;
                    *b++ = v;
                }
                p += n;
            }
        } while (c);
        *b++ = 0;
    } else {
        strcpy((s32)b, (s32)a);
    }
}

void text_convert_single_byte_0015BF58(u8 *a, u8 *b) {
    u8 c;
    if (!tk_sys_get_language_0031C688()) { do { u16 v;
    c = *a;
    v = D_0035D080[c];
    a++;
    if (v >= 0x100) { *b = v >> 8;
    b++;
    } *b = v;
    b++;
    } while (c);
    } else strcpy((s32)b, (s32)a);
}

void dbg_print_line_0015BFE8(s32 a, s32 b) {
    u8 buf[0x18];
    s32 i;
    if (!return_zero_0021A6A8()) return;
    sceGsSyncPath(0, 0);
    strncpy(buf, a, 0x17);
    for (i = strlen(a);
    i < 0x17;
    i++) buf[i] = ' ';
    buf[0x17] = 0;
    movie_font_draw_string_0016DFD8(0x30, b + 0x30, buf, sys_get_stack_top_003543C8_00105830(), 1);
}

void dbg_print_line0_0015C090(s32 arg0) {
    dbg_print_line_0015BFE8(arg0, 0);
}

void dbg_print_line18_0015C098(s32 arg0) {
    dbg_print_line_0015BFE8(arg0, 0x12);
}

s32 atel_get_event_resource_ptr_0015C0A0(void) {
    return D_004B3124;
}

void atel_set_event_resource_ptr_0015C0B0(s32 arg0) {
    D_004B3124 = arg0;
}

f32 atel_get_turn_threshold_degrees_0015C0C0(void) {
    return D_004B3128;
}

void atel_set_turn_threshold_degrees_0015C0D0(f32 arg0) {
    D_004B3128 = arg0;
}

void map_section_start_and_set_work_0015C0E0(s32 a) {
    D_004B3120 = 1;
    D_004B3121 = a;
    D_004B3122 = -1;
    tk_work_set_map_00130DA8(tk_work_get_map_id_00130EB0(), a);
}

void map_section_stop_0015C130(void) {
    if (D_004B3121 >= 0) map_select_pack_scene_00184B88(D_004B3121);
    if (D_004B3122 >= 0) map_load_pack_section_00184BF0(D_004B3122);
}

void map_section_set_pending_b_0015C170(s32 arg0) {
    D_004B3120 = 2;
    D_004B3122 = arg0;
}

void map_section_request_reset_0015C188(void) {
    D_004B3120 = 0;
    D_004B3121 = -1;
    D_004B3122 = -1;
}

void map_section_flush_0015C1A8(void) {
    switch (D_004B3120) { case 1: if (D_004B3121 >= 0) map_select_pack_scene_00184B88(D_004B3121);
    break;
    case 2: if (D_004B3122 >= 0) map_load_pack_section_00184BF0(D_004B3122);
    break;
    } D_004B3120 = 0;
}

void snd_set_current_song_0015C220(s32 arg0) {
    D_004B3130 = arg0;
}

s32 snd_get_current_song_0015C230(void) {
    return D_004B3130;
}

void snd_set_byte_4B3134_0015C240(s32 arg0) {
    D_004B3134 = arg0;
}

void snd_set_byte_4B3135_0015C250(s32 arg0) {
    D_004B3135 = arg0;
}

s32 snd_get_byte_4B3134_0015C260(void) {
    return D_004B3134;
}

s32 snd_get_byte_4B3135_0015C270(void) {
    return D_004B3135;
}

void atel_set_value_4B312C_0015C280(s32 arg0) {
    D_004B312C = arg0;
}

s32 atel_get_value_4B312C_or_default_0015C290(void) {
    s32 r;
    if (*(u8 *)&D_004B312C == 0xFF) r = return_one_0031C758();
    else r = *(u8 *)&D_004B312C;
    return r;
}

void stub_0015C2C8(void) {
}

void map_unload_and_reset_thunk_0015C2D0(void) {
    map_unload_and_reset_00181FC0();
}

void atel_slot_a_free_0015C2D8(s32 i) {
    s32 *q = (s32 *)D_0035D2A8 + i;
    s32 v = *q;
    if (v) { FlushCache(0);
    tk_free_001309A0(v);
    FlushCache(0);
    *q = 0;
    };
}

s32 atel_slot_a_alloc_0015C338(s32 i, s32 b) {
    s32 r;
    atel_slot_a_free_0015C2D8(i);
    FlushCache(0);
    r = tk_alloc_sector_aligned_001308C8(b);
    FlushCache(0);
    ((s32 *)D_0035D2A8)[i] = r;
    return r;
}

void atel_slot_b_free_0015C3A0(s32 i) {
    s32 *e = (s32 *)D_0035D2B0 + i;
    s32 v = *e;
    if (v) { FlushCache(0);
    tk_free_001309A0(v);
    *e = 0;
    FlushCache(0);
    };
}

void atel_slot_b_set_0015C408(s32 a, u8 *b) {
    ((void (*)(s32))atel_slot_b_free_0015C3A0)(a);
    ((s32 *)D_0035D2B0)[a] = (s32)b;
}

void movie_set_state_0015C450(s32 arg0) {
    *(s32 *)((u8 *)tk_get_work_00130A40() + 0xE0) = arg0;
}

void movie_set_request_id_0015C478(s32 arg0) {
    *(s32 *)((u8 *)tk_get_work_00130A40() + 0xD8) = arg0;
}

void movie_set_request_arg_0015C4A0(s32 arg0) {
    *(s32 *)((u8 *)tk_get_work_00130A40() + 0xDC) = arg0;
}

s32 movie_get_state_0015C4C8(void) {
    return *(s32 *)((u8 *)tk_get_work_00130A40() + 0xE0);
}

s32 movie_get_request_id_0015C4E8(void) {
    return *(s32 *)((u8 *)tk_get_work_00130A40() + 0xD8);
}

s32 movie_get_request_arg_0015C508(void) {
    return *(s32 *)((u8 *)tk_get_work_00130A40() + 0xDC);
}

void movie_clear_fields_e4_e8_0015C528(void) {
    u8 *p = tk_get_work_00130A40();
    *(s32 *)(p + 0xE4) = 0;
    *(s16 *)(p + 0xE8) = 0;
}

void save_set_e8_0015C550(s32 arg0) {
    *(s16 *)((u8 *)tk_get_work_00130A40() + 0xE8) = arg0;
}

u16 save_get_e8_0015C578(void) {
    return *(u16 *)((u8 *)tk_get_work_00130A40() + 0xE8);
}

void save_set_e4_0015C598(s32 arg0) {
    *(s32 *)((u8 *)tk_get_work_00130A40() + 0xE4) = arg0;
}

s32 save_get_e4_0015C5C0(void) {
    return *(s32 *)((u8 *)tk_get_work_00130A40() + 0xE4);
}

void movie_reset_0015C5E0(void) {
    movie_set_state_0015C450(0);
    D_004B3114 = 0;
    D_004B3118 = 0;
    D_004B311C = 0;
}

void movie_free_buffers_0015C618(s32 a) {
    stub_0016BBB8();
    if (a) { if (D_004B311C) { tk_free_001309A0(D_004B311C);
    D_004B311C = 0;
    } if (D_004B3118) { tk_free_001309A0(D_004B3118);
    D_004B3118 = 0;
    } if (D_004B3114) { tk_free_001309A0(D_004B3114);
    D_004B3114 = 0;
    } };
}

void movie_cancel_0015C698(void) {
    switch (movie_get_state_0015C4C8()) {
    case 1:
    case 2:
    case 3:
    case 5:
        break;
    case 4:
        movie_free_buffers_0015C618(0);
        break;
    case 0:
    case 6:
    default:
        movie_free_buffers_0015C618(1);
        movie_set_state_0015C450(0);
        break;
    }
}


s32 movie_start_play_0015C708(void) {
    s32 r = 0;
    s32 v = movie_get_state_0015C4C8();

    if (v < 5) {
        if (v >= 2) {
            r = 1;
            ((void (*)(s32, s32, s32, s32, s32))stub_0016BDF0)(movie_get_request_arg_0015C508(), D_004B3114, D_004B3110, D_004B311C, D_004B3118);
            movie_set_state_0015C450(5);
        }
    }
    return r;
}

void movie_update_0015C780(void) {
    s32 w, h;
    s32 t;
    s32 *p0;
    s32 *p1;
    switch (movie_get_state_0015C4C8()) {
    case 3:
        dbg_print_line0_0015C090((s32)D_0047CFA0);
        movie_free_buffers_0015C618(0);
        break;
    case 1:
        p0 = &D_004B3110;
        p1 = &D_004B3114;
        dbg_print_line0_0015C090((s32)D_0047CFB8);
        movie_free_buffers_0015C618(1);
        ((void (*)(s32, s32 *, s32 *))stub_0016BDF8)(movie_get_request_id_0015C4E8(), &w, &h);
        *p0 = tk_file_get_size_00131838(w, h);
        *p1 = tk_file_load_alloc_001314A8(w, h);
        dbg_print_line0_0015C090((s32)D_0047CFD0);
        t = task_group_calc_size_0017A488(1);
        dbg_print_line0_0015C090((s32)D_0047CFE8);
        D_004B3118 = tk_alloc_sector_aligned_001308C8(t);
        dbg_print_line0_0015C090((s32)D_0047D008);
        t = ((s32 (*)(s32))movie_get_buffer_size_0016BDE0)(*p1);
        dbg_print_line0_0015C090((s32)D_0047D028);
        D_004B311C = tk_alloc_sector_aligned_001308C8(t);
        dbg_print_line0_0015C090((s32)D_0047D048);
        dbg_print_line0_0015C090((s32)D_0047D068);
        movie_set_state_0015C450(2);
        break;
    case 0: case 2: case 4: case 5: case 6:
        break;
    }
}

void movie_request_0015C8C8(s32 a, s32 b) {
    movie_set_state_0015C450(1);
    movie_set_request_id_0015C478(a);
    movie_set_request_arg_0015C4A0(b);
}

void movie_reset_to_loading_0015C908(void) {
    s32 v = movie_get_state_0015C4C8();
    if (v >= 6) return;
    if (v < 2) return;
    movie_set_state_0015C450(1);
}

void movie_request_stop_0015C948(void) {
    s32 v = movie_get_state_0015C4C8();
    if (v >= 6) return;
    if (v < 2) return;
    movie_set_state_0015C450(4);
}

void movie_load_request_0015C988(s32 a, s32 b) {
    switch (movie_get_state_0015C4C8()) {
    case 2:
    case 3:
    case 4:
    case 5:
        if (a == movie_get_request_id_0015C4E8()) {
            if (b != movie_get_request_arg_0015C508()) {
                movie_set_state_0015C450(3);
                movie_set_request_arg_0015C4A0(b);
            }
        } else {
            movie_request_0015C8C8(a, b);
        }
        break;
    default:
        movie_request_0015C8C8(a, b);
        break;
    }
}

void movie_request_close_0015CA40(void) {
    movie_set_state_0015C450(6);
    movie_set_request_id_0015C478(-1);
}

extern u8 D_0047D148[];

void dbg_print_hex_fields_0015CA60(s32 a, s32 b, void *c, s32 d) {
    u8 x, y, z, w;

    x = d;
    z = (u32)d >> 16;
    w = (u32)d >> 24;
    y = (u32)d >> 8;
    ((void (*)(void))dbg_set_print_position_00220608)();
    dbg_printf_002207C0((s32)D_0047D148, c, w, z, y, x);
}
__asm__(".balign 8");

void dbg_show_sound_status_0015CAE0(void) {
    dbg_set_print_position_00220608(0x180, 0x104);
    dbg_printf_002207C0((s32)D_0047D160, tk_snd_is_busy_wrapper_00317D18() != 0, tk_snd_get_transfer_busy_status_003172F8() != 0, tk_snd_get_read_status_00317308() != 0);
    dbg_set_print_position_00220608(0x180, 0x110);
    dbg_printf_002207C0((s32)D_0047D170, tk_snd_has_status_005b4948_00317D68() != 0);
    dbg_set_print_position_00220608(0x180, 0x11C);
    dbg_printf_002207C0((s32)D_0047D180, tk_snd_has_status_005b494c_00317D78() != 0);
    dbg_set_print_position_00220608(0x180, 0x128);
    dbg_printf_002207C0((s32)D_0047D190, tk_snd_has_status_005b4950_00317D88() != 0);
    dbg_set_print_position_00220608(0x180, 0x134);
    dbg_printf_002207C0((s32)D_0047D1A0, tk_snd_has_voice_request_00317D98() != 0);
}

void atel_set_sq_tmp_ptr_0015CBD8(s32 arg0) {
    D_0035D29C = arg0;
    printf(D_0047D1B0, arg0);
}

f32 atel_get_sq_tmp_float_0015CBF0(void) {
    f32 *p = (f32 *)D_0035D29C;
    if (p) return *p;
    return 0.0f;
}

extern u8 D_0047D1C8[];
extern u8 D_0047D1D8[];
extern u8 D_0047D1E8[];
extern u8 D_0047D1F8[];
extern u8 D_0047D208[];
extern u8 D_0047D210[];
extern u8 D_0047D218[];
extern u8 D_0047D220[];
extern u8 D_0047D230[];
extern u8 D_0047D240[];
extern u8 D_0047D250[];
extern u8 D_0047D258[];
extern u8 D_0047D268[];
extern u8 D_0047D270[];
extern u8 D_0047D280[];
extern u8 D_0047D288[];
extern u8 D_0047D290[];
extern u8 D_0047D2A0[];
extern u8 D_0047D2A8[];
extern u8 D_0047D2B0[];
extern u8 D_0047D2B8[];
extern u8 D_0047D2C0[];
extern u8 D_0047D2D0[];
extern u8 D_0047D2E0[];
extern u8 D_0047D2F0[];
extern u8 D_0047D2F8[];
extern u8 D_0047D308[];
extern u8 D_0047D318[];
extern u8 D_0047D320[];
extern u8 D_0047D328[];
extern u8 D_0047D330[];
extern u8 D_0047D338[];
extern u8 D_0047D348[];
extern u8 D_0047D358[];
extern u8 D_0047D360[];
void dbg_print_hex_fields_0015CA60(s32, s32, void *, s32);

void dbg_show_flags_status_0015CC10(void) {
    u8 *p;
    u8 *s;
    u8 *t;
    s32 c;

    tk_get_work_00130A40();
    p = mscd_get_env_00172340();
    dbg_set_print_position_00220608(0x180, 0x8C);
    dbg_printf_002207C0((s32)D_0047D1C8, save_get_bec_00158950());
    if (atel_get_battle_map_override_00158D18() > 0) {
    dbg_set_print_position_00220608(0x180, 0x98);
    dbg_printf_002207C0((s32)D_0047D1D8, atel_get_battle_map_override_00158D18());
    }
    if (bitmap_get_header_138_00159968() > 0) {
    dbg_set_print_position_00220608(0x180, 0xA4);
    dbg_printf_002207C0((s32)D_0047D1E8, bitmap_count_bits_001598E8());
    dbg_set_print_position_00220608(0x180, 0xB0);
    dbg_printf_002207C0((s32)D_0047D1F8, bitmap_get_header_138_00159968());
    dbg_set_print_position_00220608(0x180, 0xBC);
    dbg_printf_002207C0((s32)D_0047D208, bitmap_get_header_13c_00159988());
    }
    dbg_set_print_position_00220608(0x180, 0xC8);
    dbg_printf_002207C0((s32)D_0047D210);
    dbg_set_print_position_00220608(0x180, 0xD4);
    dbg_printf_002207C0((s32)D_0047D218, atel_get_sq_tmp_float_0015CBF0());
    dbg_set_print_position_00220608(0x180, 0x140);
    dbg_printf_002207C0((s32)D_0047D220, (*(s32 (**)(s32))(p + 8))(1) != 0);
    dbg_set_print_position_00220608(0x180, 0x14C);
    dbg_printf_002207C0((s32)D_0047D230, atel_flags_any_00145A80() != 0);
    dbg_set_print_position_00220608(0x180, 0x158);
    dbg_printf_002207C0((s32)D_0047D240, atel_is_player_locked_00158A10(1));
    dbg_set_print_position_00220608(0x180, 0x164);
    switch ((u32)eff_get_module_state_00200738()) {
    case 0:
        s = D_0047D250;
        break;
    case 7:
        s = D_0047D258;
        break;
    case 1:
        s = D_0047D268;
        break;
    case 3:
        s = D_0047D270;
        break;
    case 6:
        s = D_0047D280;
        break;
    default:
        s = D_0047D288;
        break;
    }
    dbg_printf_002207C0((s32)D_0047D290, s);
    dbg_set_print_position_00220608(0x180, 0x170);
    switch ((u32)atel_get_effect_module_load_state_00158A68()) {
    case 0:
        s = D_0047D2A0;
        break;
    case 1:
        s = D_0047D2A8;
        break;
    case 2:
        s = D_0047D2B0;
        break;
    case 3:
        s = D_0047D2B8;
        break;
    case 4:
        s = D_0047D2C0;
        break;
    case 5:
        s = D_0047D2D0;
        break;
    case 6:
        s = D_0047D2E0;
        break;
    default:
        s = D_0047D2F0;
        break;
    }
    dbg_printf_002207C0((s32)D_0047D2F8, s);
    dbg_set_print_position_00220608(0x180, 0x17C);
    dbg_printf_002207C0((s32)D_0047D308, tk_sys_get_pad_or_boot_flags_0031C138());
    if (tk_snd_has_voice_request_00317D98() != 0) {
    dbg_set_print_position_00220608(0x180, 0x194);
    dbg_printf_002207C0((s32)tk_snd_get_voice_name_003170F0());
    }
    t = atel_get_flag210_bit0_00150AB8() ? D_0047D318 : D_0047D320;
    dbg_set_print_position_00220608(0x30, 0x164);
    dbg_printf_002207C0((s32)D_0047D328, t);
    dbg_set_print_position_00220608(0xD0, 0x164);
    dbg_printf_002207C0((s32)D_0047D330, tk_snd_get_voice_position_raw_00316FE0() << 11);
    t = save_get_option_bit25_00150B40() ? D_0047D318 : D_0047D320;
    dbg_set_print_position_00220608(0x30, 0x158);
    dbg_printf_002207C0((s32)D_0047D338, t);
    t = save_get_option_bit26_00150BB0() ? D_0047D318 : D_0047D320;
    dbg_set_print_position_00220608(0xD0, 0x158);
    dbg_printf_002207C0((s32)D_0047D348, t);
    c = ((s32 (*)(void))tk_dbg_get_snd_status_D54F080_0031AC50)();
    dbg_print_hex_fields_0015CA60(0x30, 0x140, D_0047D358, c);
    c = tk_dbg_latch_new_snd_status_words_0031AC88();
    dbg_print_hex_fields_0015CA60(0x30, 0x14C, D_0047D360, c);
}

extern u8 D_0047D3B0[];
extern u8 D_0047D3B8[];
extern u8 D_0047D3C0[];
extern u8 D_0047D3C8[];
extern u8 D_0047D3D0[];
extern u8 D_0047D3D8[];
extern u8 D_0047D3E0[];
extern u8 D_0047D3E8[];
extern u8 D_0047D3F0[];
extern u8 D_0047D3F8[];
extern u8 D_0047D400[];
extern u8 D_0047D408[];
extern u8 D_0047D410[];
extern u8 D_0047D418[];
extern u8 D_0047D420[];
extern u8 D_0047D428[];
extern u8 D_0047D430[];
extern u8 D_0047D438[];
extern u8 D_0047D440[];
extern u8 D_0047D448[];
s32 ppp_fp_get_heap_total_size_0025AB60(void);

void dbg_show_event_info_0015D060(u8 *a) {
    u8 b0[0x20];
    u8 b1[0x20];
    u8 b2[0x20];
    u8 b3[0x20];
    u8 *p;
    u8 *q;
    u8 *r;
    s32 m;
    s32 n;

    dbg_set_print_position_00220608(0x166, 8);
    switch (tk_sys_get_language_0031C688()) {
    case 0:
        dbg_printf_002207C0((s32)D_0047D3B0);
        break;
    case 1:
        dbg_printf_002207C0((s32)D_0047D3B8);
        break;
    case 2:
        dbg_printf_002207C0((s32)D_0047D3C0);
        break;
    case 3:
        dbg_printf_002207C0((s32)D_0047D3C8);
        break;
    case 4:
        dbg_printf_002207C0((s32)D_0047D3D0);
        break;
    case 5:
        dbg_printf_002207C0((s32)D_0047D3D8);
        break;
    case 6:
        dbg_printf_002207C0((s32)D_0047D3E0);
        break;
    default:
        dbg_printf_002207C0((s32)D_0047D3E8);
        break;
    }
    p = *(u8 **)(a + 0x48);
    p += *(s32 *)(p + 0xC);
    dbg_set_print_position_00220608(0x180, 8);
    dbg_printf_002207C0((s32)p);
    dbg_printf_002207C0((s32)D_0047D3F0);
    dbg_printf_002207C0((s32)D_0047D3F8, atel_get_map_no_00147780());
    q = evdata_get_table_10_00146490(*(u8 **)(a + 0x48));
    dbg_set_print_position_00220608(0x180, 0x14);
    dbg_printf_002207C0((s32)q);
    dbg_set_print_position_00220608(0x180, 0x20);
    switch (movie_get_state_0015C4C8()) {
    case 1:
        dbg_printf_002207C0((s32)D_0047D400);
        break;
    case 5:
        dbg_printf_002207C0((s32)D_0047D408);
        break;
    case 2:
        dbg_printf_002207C0((s32)D_0047D410);
        break;
    case 3:
        dbg_printf_002207C0((s32)D_0047D418);
        break;
    case 4:
        dbg_printf_002207C0((s32)D_0047D420);
        break;
    case 6:
        dbg_printf_002207C0((s32)D_0047D428);
        break;
    case 0:
        break;
    }
    if (*(u16 *)(a + 0xA) != 0xFFFF) {
        r = atel_actor_get_position_00147BA0(atel_get_actor_00148118(*(u16 *)(a + 0xA)));
        dbg_set_print_position_00220608(0x180, 0x2C);
        sprintf(b0, (s32)D_0047D430, *(f32 *)(a + 0x218));
        dbg_printf_002207C0((s32)b0);
        dbg_set_print_position_00220608(0x180, 0x38);
        sprintf(b1, (s32)D_0047D430, *(f32 *)(a + 0x21C));
        dbg_printf_002207C0((s32)b1);
        dbg_set_print_position_00220608(0x180, 0x44);
        sprintf(b2, (s32)D_0047D430, *(f32 *)(a + 0x220));
        dbg_printf_002207C0((s32)b2);
        dbg_set_print_position_00220608(0x180, 0x50);
        sprintf(b3, (s32)D_0047D430, *(f32 *)(r + 0x20));
        dbg_printf_002207C0((s32)b3);
        dbg_set_print_position_00220608(0x180, 0x5C);
        dbg_printf_002207C0((s32)tk_snd_get_subtitle_name_timed_003170C0());
        m = ppp_fp_get_heap_total_size_0025AB60();
        n = ppp_fp_get_packet_buffer_size_0025ABD0();
        if (m == 0) m = 1;
        n = n ? n : 1;
        dbg_set_print_position_00220608(0x180, 0x68);
        dbg_printf_002207C0((s32)D_0047D438);
        dbg_set_print_position_00220608(0x19C, 0x68);
        dbg_printf_002207C0((s32)D_0047D3F8, ppp_fp_get_heap_used_0025ABB0() * 100 / m);
        dbg_set_print_position_00220608(0x1C4, 0x68);
        dbg_printf_002207C0((s32)D_0047D3F8, ppp_fp_get_heap_used_peak_0025ABC0() * 100 / m);
        dbg_set_print_position_00220608(0x180, 0x74);
        dbg_printf_002207C0((s32)D_0047D440);
        dbg_set_print_position_00220608(0x19C, 0x74);
        dbg_printf_002207C0((s32)D_0047D3F8, ppp_fp_get_packet_bytes_used_0025ABE0() * 100 / n);
        dbg_set_print_position_00220608(0x1C4, 0x74);
        dbg_printf_002207C0((s32)D_0047D3F8, ppp_fp_get_packet_bytes_peak_0025ABF0() * 100 / n);
        dbg_set_print_position_00220608(0x180, 0x80);
        dbg_printf_002207C0((s32)D_0047D448, *(s32 *)(a + 0x1F4));
    }
}

void dbg_show_sound_reports_0015D4C8(void) {
    s32 i;
    s32 y = 0x74;
    for (i = 0; i < 0x10; i++) { dbg_set_print_position_00220608(0x30, y);
    y += 0xC;
    dbg_printf_002207C0((s32)D_0047D4A0, i, tk_dbg_get_table_005b4998_0031AC70(i));
    };
}

extern u8 D_0047D3F0[];
extern u8 D_0047D3F8[];
extern u8 D_0047D4B8[];
extern u8 D_0047D4D0[];
extern u8 D_0047D4E0[];
extern u8 D_0047D4F0[];
void tex_anim_slot_count_used_0016DAC8(s32 *, s32 *);
s32 task_count_00142F98(s32);
void dbg_show_flags_status_0015CC10(void);
void dbg_show_event_info_0015D060(u8 *);

void dbg_show_status_0015D540(void) {
    s32 a;
    s32 b;
    s32 prev;
    u8 *p;
    s32 c;

    prev = atel_select_context_00147AB8(0);
    p = (u8 *)atel_get_context_00147A80();
    if (dbg_get_display_flag_0023A0B8()) {
        dbg_set_print_position_00220608(0x30, 0x11C);
        dbg_printf_002207C0((s32)D_0047D4B8, atel_get_window_page_00146170());
        dbg_set_print_position_00220608(0x30, 0x128);
        dbg_printf_002207C0((s32)D_0047D4D0, atel_get_effect_module_load_state_00158A68());
    }
    if (return_zero_0021A6A8()) {
        dbg_set_print_position_00220608(0x30, 0x11C);
        dbg_printf_002207C0((s32)D_0047D4B8, atel_get_window_page_00146170());
        dbg_set_print_position_00220608(0x30, 0x128);
        dbg_printf_002207C0((s32)D_0047D4D0, atel_get_effect_module_load_state_00158A68());
        tex_anim_slot_count_used_0016DAC8(&a, &b);
        dbg_set_print_position_00220608(0x30, 0x134);
        dbg_printf_002207C0((s32)D_0047D4E0, a, b);
        dbg_set_print_position_00220608(0x98, 0x134);
        dbg_printf_002207C0((s32)D_0047D4F0, ((s32 (*)(void))tk_dbg_get_snd_busy_flags_0031AD28)(), ((s32 (*)(void))tk_dbg_get_snd_status_D54F078_0031AD48)());
        c = return_zero_0021A6A8();
        if (c < 4) {
            if (c >= 2) ((void (*)(u8 *))dbg_show_sound_status_0015CAE0)(p);
        }
        if (task_is_busy_00142F18(0)) {
            dbg_set_print_position_00220608(0x30, 0x11C);
            dbg_printf_002207C0((s32)task_get_current_name_00142F68(0));
            dbg_printf_002207C0((s32)D_0047D3F0);
            dbg_printf_002207C0((s32)D_0047D3F8, task_count_00142F98(0));
            dbg_printf_002207C0((s32)D_0047D3F0);
            dbg_printf_002207C0((s32)D_0047D3F8, task_get_current_arg_00142F38(0));
        }
    }
    if (*(s32 *)(p + 0x48) != 0 && atel_is_battle_active_or_flag_001460B0() == 0) {
        switch (return_zero_0021A6A8()) {
        case 3:
            ((void (*)(u8 *))dbg_show_sound_reports_0015D4C8)(p);
        case 2:
            ((void (*)(u8 *))dbg_show_flags_status_0015CC10)(p);
        case 1:
            dbg_show_event_info_0015D060(p);
            break;
        }
    }
    atel_set_context_00147AA8(prev);
}

void atel_reset_menu_request_0015D798(void) {
    D_004B3138 = 0;
    D_004B313C = 0;
}

void atel_set_menu_request_0015D7B0(void) {
    D_004B3138 = 1;
}

s32 atel_get_menu_request_0015D7C0(void) {
    return D_004B3138;
}

typedef struct {
    u32 b0 : 1;
    u32 b1 : 1;
    u32 b2 : 1;
    u32 b3 : 1;
    u32 b4 : 1;
    u32 rest : 27;
} Func0015D7D0Flags;

void atel_update_menu_request_0015D7D0(void) {
    s32 a;
    s32 b;
    s32 s;
    s32 *p;
    s32 ok;
    s32 v;
    atel_check_pending_jump_001592B8();
    a = atel_get_pad_4B1378_00148020();
    b = atel_get_pad_4B1370_00147FE0() & 0xFFF;
    a &= 0xFFF;
    s = atel_select_context_00147AB8(0);
    p = (s32 *)atel_get_context_00147A80();
    ((Func0015D7D0Flags *)(p + 0x84))->b2 = 0;
    if (D_004B313C) D_004B313C--;
    ok = 1;
    if (!(p[0] & 1)) { atel_reset_menu_request_0015D798();
    ok = 0;
    D_004B313C = 0xC;
    } if (a == 0x800 && b == a && D_004B313C == 0) atel_set_menu_request_0015D7B0();
    if (!(p[0] & 8)) { atel_reset_menu_request_0015D798();
    ok = 0;
    D_004B313C = 0xC;
    } if (movie_is_active_0016BFC0()) { atel_reset_menu_request_0015D798();
    ok = 0;
    D_004B313C = 0xC;
    } if (atel_is_battle_active_or_flag_001460B0() || (p[0] & 0x3000000)) { atel_reset_menu_request_0015D798();
    ok = 0;
    D_004B313C = 0xC;
    } if (!atel_is_effect_module_idle_00158328(0)) { atel_reset_menu_request_0015D798();
    ok = 0;
    D_004B313C = 0xC;
    } if (p[0] & 0x80000400) { atel_reset_menu_request_0015D798();
    ok = 0;
    D_004B313C = 0xC;
    } if (!atel_get_remaining_actor_count_00153070()) { atel_reset_menu_request_0015D798();
    ok = 0;
    } if (screen_effect_get_flags_00121C40() & 0x1D) { atel_reset_menu_request_0015D798();
    ok = 0;
    D_004B313C = 0xC;
    } v = atel_get_effect_module_load_state_00158A68();
    if (v < 4) { if (v > 0) { atel_reset_menu_request_0015D798();
    ok = 0;
    D_004B313C = 0xC;
    } } if (!(((Func0015D7D0Flags *)(p + 0x84))->b4)) { atel_reset_menu_request_0015D798();
    ok = 0;
    D_004B313C = 0xC;
    } if (!(((Func0015D7D0Flags *)(p + 0x84))->b3)) { atel_reset_menu_request_0015D798();
    ok = 0;
    } if (((Func0015D7D0Flags *)(p + 0x84))->b1) { atel_reset_menu_request_0015D798();
    ok = 0;
    D_004B313C = 0xC;
    } if (ok && D_004B3138) { if (save_get_jump_flags_00159220() & 1) { ((s32 (*)(s32))sys_request_menu_00100FC8)(0x42000000);
    ((Func0015D7D0Flags *)(p + 0x84))->b2 = 1;
    atel_reset_menu_request_0015D798();
    D_004B313C = 0xC;
    save_set_jump_pending_00159290();
    } else { ((s32 (*)(s32))sys_request_menu_00100FC8)(0x41000000);
    ((Func0015D7D0Flags *)(p + 0x84))->b2 = 1;
    atel_reset_menu_request_0015D798();
    D_004B313C = 0xC;
    } } atel_set_context_00147AA8(s);
}

void atel_update_menu_allowed_0015DAB0(void) {
    s32 s;
    u32 *p;
    s32 ok;
    s32 v;
    u8 *q;
    s = atel_select_context_00147AB8(0);
    p = (u32 *)atel_get_context_00147A80();
    ok = p[0] & 1;
    if (atel_is_battle_active_or_flag_001460B0() || (p[0] & 0x3000000)) ok = 0;
    if (!atel_is_effect_module_idle_00158328(0)) ok = 0;
    if (p[0] & 0x80000000) ok = 0;
    if ((p[0x84] >> 1) & 1) ok = 0;
    if (movie_is_active_0016BFC0()) ok = 0;
    v = atel_get_effect_module_load_state_00158A68();
    if (v < 4) { if (v >= 1) ok = 0;
    } if (!((p[0x84] >> 4) & 1)) ok = 0;
    if (atel_get_event_no_00147740() == 0x17) ok = 0;
    if (tk_get_byte_004761C7_00130670() || tk_get_byte_004761C8_00130690()) ok = 0;
    if (!((p[0x84] >> 6) & 1)) ok = 0;
    if (tk_snd_has_voice_request_00317D98()) ok = 0;
    if (tk_snd_has_status_005b4948_00317D68()) ok = 0;
    if (menu_get_active_flag_00230CE8()) ok = 0;
    if (((s32 (*)(void))atel_any_actor_busy_001599A8)()) ok = 0;
    if (btl_load_queue_get_count_001C1298() >= 1) ok = 0;
    q = mscd_get_env_00172340();
    if (tk_snd_is_busy_wrapper_00317D18() || (*(s32 (**)(s32))(q + 8))(1)) ok = 0;
    atel_set_context_00147AA8(s);
    if (ok && atel_is_reset_combo_held_00155AA0()) atel_game_reset_00155BE0();
}

void atel_update_rumble_output_0015DC38(s32 a) {
    s32 x[2];
    if (a & 1) rumble_update_0015BC50();
    rumble_get_output_0015BD30(&x[0], &x[1]);
    ffx_pad_set_actuator1_value_00313C50(0, 0, x[0] * 2);
    ffx_pad_set_actuator0_value_00313C28(0, 0, x[1] * 2);
}

void atel_frame_update_0015DC90(void) {
    map_section_flush_0015C1A8();
    atel_step_contexts_main_001532F8();
    atel_update_player_control_00150CD0();
    sprite_anim_update_0015AB00();
    sprite_anim_update_0015AB00();
    dbg_show_status_0015D540();
    atel_update_rumble_output_0015DC38(1);
    atel_update_menu_request_0015D7D0();
    atel_update_menu_allowed_0015DAB0();
    if (ffx_get_atel_vsync_flag_00315248()) { snd3d_update_all_00143618();
    atel_update_map_regions_00157E90();
    ffx_clear_atel_vsync_flag_00315228();
    };
}

void atel_frame_update_extra_0015DD18(void) {
    atel_step_contexts_extra_00153308();
    if (task_is_busy_00142F18(0) != 0) task_run_list_00142E58(0);
}

void stub_0015DD50(void) {
}

void atel_frame_draw_0015DD58(void) {
    atel_update_underwater_flag_00150C28();
    sprite_draw_all_0015ACA8();
}

static inline s32 flag_0015DD78(u8 *p, s32 one) {
    u32 f = *(u32 *)p;
    s32 r;
    r = (f & 0x20000000) ? one : 0;
    if (f & 0x10000000) r = 0;
    if (f & 0x40000000) r = one;
    if (!((*(s32 *)config_get_ptr_001D1578() >> 6) & 1)) r = 0;
    if (*(u32 *)p & 0x08000000) r = one;
    return r;
}
void atel_update_letterbox_flag_0015DD78(void) {
    u8 *p = atel_context_by_index_00147A90(0);
    if (!(*(u32 *)p & 1)) return;
    if (atel_is_battle_active_or_flag_001460B0()) return;
    {
        s32 r = flag_0015DD78(p, 1);
        if (*(u32 *)(p + 0x1F4) <= 2) r = 0;
        rcbg_fp_guide_draw_flag_001AC2D0(r);
    }
}

void func_20741F0(void);

void atel_call_20741F0_0015DE50(void) {
    func_20741F0();
}

void atel_release_resources_0015DE58(void) {
    s32 i;
    if (tk_sys_is_host_available_0031C5E8()) func_20696B8();
    for (i = 0;
    i < 2;
    i++) atel_slot_a_free_0015C2D8(i);
}

extern u8 D_0047D500[];
extern u8 D_0047D510[];
extern u8 D_0047D528[];
extern u8 D_0047D540[];
extern u8 D_0047D550[];
extern u8 D_0047D560[];
extern u8 D_0047D570[];
extern u8 D_0047D580[];
extern u8 D_0047D598[];
extern u8 D_0047D5A8[];
extern u8 D_0047D5C0[];
extern u8 D_0047D5D0[];
extern u8 D_0047D5E8[];
extern u8 D_0047D5F8[];
extern u8 D_0047D608[];
extern u8 D_0047D618[];
extern u8 D_0047D630[];
extern u8 D_0047D640[];
extern u8 D_0047D658[];
extern u8 D_0047D668[];
extern u8 D_0047D678[];
extern u8 D_0047D688[];
extern u8 D_0047D698[];
extern u8 D_0047D6A8[];
extern u8 D_0047D6B8[];
extern u8 D_0047D6C8[];
extern u8 D_0047D6D8[];
extern u8 D_0047D6E8[];
extern u8 D_0047D700[];
extern u8 D_0047D710[];
extern u8 D_0047D728[];
extern u8 D_0047D738[];
extern u8 D_0047D750[];
extern u8 D_0047D758[];
extern u8 D_0047D768[];
extern u8 D_0047D778[];
extern u8 D_0047D788[];
extern u8 D_0047D798[];
extern u8 D_0047D7A8[];
extern u8 D_0047D7B8[];
extern u8 D_0047D7C8[];
extern u8 D_0047D7D8[];
extern u8 D_0047D7F0[];
extern u8 D_0047D800[];
extern s32 func_20695B8(s32, s32);
extern void func_20694B8(s32, s32);
extern s32 func_20691D8(s32, s32);
extern s32 func_20691F8(s32, s32);
extern s32 func_2069218(s32, s32);
extern s32 func_20691C0(s32);
extern void func_2068C10(void);
extern u8 *tk_file_load_event_00131548(s32, s32);
extern void atel_slot_b_set_0015C408(s32, u8 *);
extern s32 evdata_get_map_no_001473D8(u8 *, s32);
extern s32 atel_calc_work_size_00147AE0(u8 *);
extern void tk_snd_clear_table_005b49d8_003178E8(void);
extern void atel_apply_map_sound_table_00157798(u8 *);
extern void tk_snd_clear_kick_mask0_00318500(void);
extern void atel_apply_map_music_00158820(u8 *);
typedef struct { s32 data; void * a; u8 * b; } EvEnt;
typedef struct { s32 n; EvEnt e[8]; } EvList;

void atel_system_init_0015DEA0(s32 a) {
    EvList list;
    u8 *hdr;
    u8 *ev;
    u8 *p;
    s32 flags;
    s32 r;
    s32 n74;
    s32 size;
    s32 mem;
    s32 x8;
    s32 x14;
    dbg_print_line0_0015C090((s32)D_0047D500);
    atel_window_init_all_00152398();
    stub_0015C2C8();
    atel_set_effect_module_load_state_00158A58(0);
    atel_reset_menu_request_0015D798();
    btl_encounter_take_state_001BE920();
    atel_set_shop_price_percent_00158E50(100);
    atel_set_effect_handles_00158EE0(-1, -1, -1, -1);
    atel_set_pending_key_flags_00158F00(0, 0);
    atel_flags_clear_all_00145B48();
    atel_clear_member_points_block_mask_001459D0();
    atel_set_window_page_00146180(0);
    atel_set_context_44_00152650(0);
    atel_set_mode_flags_00155970(0, 0, 0);
    atel_set_delayed_screen_fade_00145B90(-1, 0, 0);
    atel_reset_map_change_request_001533D8();
    atel_set_battle_map_override_00158D28(-1);
    save_set_d7_bool_00158B18(0);
    atel_clear_flag_4B0DB8_00158B68();
    atel_clear_array_4B0F28_00158B88();
    atel_reset_cached_index_00158C60();
    dbg_print_line0_0015C090((s32)D_0047D510);
    movie_update_0015C780();
    dbg_print_line0_0015C090((s32)D_0047D528);
    save_clear_128_00159718();
    if (tk_sys_is_host_available_0031C5E8()) func_2068C10();
    dbg_print_line0_0015C090((s32)D_0047D540);
    hdr = tk_file_load_event_00131548(0xC, a * 0x12);
    dbg_print_line0_0015C090((s32)D_0047D550);
    if (((s8 *)hdr)[0] != 'E' || ((s8 *)hdr)[1] != 'V') {
        dbg_print_line0_0015C090((s32)D_0047D560);
        while (1);
    }
    x8 = 0;
    x14 = 0;
    dbg_print_line0_0015C090((s32)D_0047D570);
    atel_slot_b_set_0015C408(0, hdr);
    ev = hdr + *(s32 *)(hdr + 4);
    dbg_print_line18_0015C098((s32)(ev + *(s32 *)(ev + 0xC)));
    flags = evdata_get_word2_00146368(ev);
    n74 = evdata_get_map_no_001473D8(ev, 0);
    dbg_print_line0_0015C090((s32)D_0047D580);
    dbg_print_line0_0015C090((s32)D_0047D598);
    btl_encounter_init_001BDA18(n74);
    dbg_print_line0_0015C090((s32)D_0047D5A8);
    dbg_print_line0_0015C090((s32)D_0047D5C0);
    size = atel_calc_work_size_00147AE0(ev);
    mem = atel_slot_a_alloc_0015C338(0, size);
    dbg_print_line0_0015C090((s32)D_0047D5D0);
    if (*(s32 *)(hdr + 8)) x8 = (s32)(hdr + *(s32 *)(hdr + 8));
    if (*(s32 *)(hdr + 0x14)) x14 = (s32)(hdr + *(s32 *)(hdr + 0x14));
    if (*(s32 *)(hdr + 0x10)) {
        p = hdr + *(s32 *)(hdr + 0x10);
        dbg_print_line0_0015C090((s32)D_0047D5E8);
        atel_set_event_resource_ptr_0015C0B0((s32)p);
        meswin_register_resource_file_002192A0(p);
        dbg_print_line0_0015C090((s32)D_0047D5F8);
    } else {
        atel_set_event_resource_ptr_0015C0B0(0);
    }
    if (tk_sys_is_host_available_0031C5E8()) {
        s32 i;
        r = func_20695B8(0, a);
        if (r) func_20694B8(0, a);
        for (i = 0; i < 8; i++) {
            s32 x = func_20691F8(0, i);
            s32 y = func_2069218(0, i);
            if (!y) break;
            ((void (*)(s32))tk_check_memory_checksums_b_00130960)(func_20691D8(0, i));
            {
                s32 v = func_20691D8(0, i);
                list.e[i].data = v;
                list.e[i].a = (void *)x;
                list.e[i].b = (u8 *)y;
            }
        }
        list.n = i;
        if (r) {
            atel_setup_event_0015A3C0(mem, (s32)ev, x8, x14, func_20691C0(0), (s32)&list, size);
            for (i = 0; i < list.n; i++) ((void (*)(s32))tk_check_memory_checksums_a_00130920)(func_20691D8(0, i));
        } else {
            atel_setup_event_0015A3C0(mem, (s32)ev, x8, x14, 0, 0, size);
        }
    } else {
        dbg_print_line0_0015C090((s32)D_0047D608);
        atel_setup_event_0015A3C0(mem, (s32)ev, x8, x14, 0, 0, size);
        dbg_print_line0_0015C090((s32)D_0047D618);
    }
    dbg_print_line0_0015C090((s32)D_0047D630);
    tk_file_sync_00131748(0);
    dbg_print_line0_0015C090((s32)D_0047D640);
    dbg_print_line0_0015C090((s32)D_0047D658);
    ((void (*)(u8 *))atel_load_music_start_sync_001587B8)(ev);
    dbg_print_line0_0015C090((s32)D_0047D668);
    {
        s32 off = *(s32 *)(hdr + 0xC);
        p = hdr + off;
        if (!off) p = 0;
    }
    dbg_print_line0_0015C090((s32)D_0047D678);
    atel_start_map_event_00146F30((s32)ev, (s32)p, 1);
    dbg_print_line0_0015C090((s32)D_0047D688);
    tk_snd_set_se_muted_00317168(0);
    dbg_print_line0_0015C090((s32)D_0047D698);
    tk_snd_clear_table_005b49d8_003178E8();
    dbg_print_line0_0015C090((s32)D_0047D6A8);
    atel_load_header_2c_00146F10(ev);
    dbg_print_line0_0015C090((s32)D_0047D6B8);
    if (flags & 1) atel_bgm_call_1_0_00146CC0(n74);
    else atel_bgm_call_0_0_00146C50(n74);
    dbg_print_line0_0015C090((s32)D_0047D6C8);
    map_section_request_reset_0015C188();
    if (n74 > 0) {
        dbg_print_line0_0015C090((s32)D_0047D6D8);
        atel_set_flag_8000_and_guide_corner_0_00146A90();
        dbg_print_line0_0015C090((s32)D_0047D6E8);
    }
    dbg_print_line0_0015C090((s32)D_0047D700);
    atel_apply_map_sound_table_00157798(ev);
    dbg_print_line0_0015C090((s32)D_0047D710);
    dbg_print_line0_0015C090((s32)D_0047D728);
    tk_snd_set_foot_table_00317A60(evdata_get_ext_offset2_00146550((s32)ev));
    dbg_print_line0_0015C090((s32)D_0047D738);
    tk_snd_clear_kick_mask0_00318500();
    dbg_print_line0_0015C090((s32)D_0047D750);
    atel_load_entry_resources_00147078((s32)ev, 1);
    dbg_print_line0_0015C090((s32)D_0047D758);
    dbg_print_line0_0015C090((s32)D_0047D768);
    tk_snd_frame_update_00317BE0();
    ffx_wait_vsync_00315440(0);
    dbg_print_line0_0015C090((s32)D_0047D778);
    dbg_print_line0_0015C090((s32)D_0047D788);
    atel_apply_map_music_00158820(ev);
    dbg_print_line0_0015C090((s32)D_0047D798);
    dbg_print_line0_0015C090((s32)D_0047D7A8);
    tk_snd_frame_update_00317BE0();
    ffx_wait_vsync_00315440(0);
    dbg_print_line0_0015C090((s32)D_0047D7B8);
    atel_clear_all_signals_00158750();
    atel_mask_4B0D64_clear_00145E08();
    dbg_print_line0_0015C090((s32)D_0047D7C8);
    snd_set_byte_4B3134_0015C240(0x7F);
    snd_set_byte_4B3135_0015C250(0x3F);
    dbg_print_line0_0015C090((s32)D_0047D7D8);
    rcbg_fp_guide_set_visible_001AC3C8(1);
    dbg_print_line0_0015C090((s32)D_0047D7F0);
    tk_file_sync_00131748(0);
    dbg_print_line0_0015C090((s32)D_0047D800);
    snd_rpc_26_00255C30();
}

void tk_snd_clear_table_005b49d8_003178E8(void);
void tk_snd_reset_handles_full_00318428(void);
void movie_cancel_0015C698(void);

s32 atel_system_reset_0015E588() {
    f32 z;

    if (atel_context_is_active_00152A90(0) != 0) {
        sprite_reset_all_0015B278();
        z = 0.0f;
        atel_reset_menu_request_0015D798();
        op_event_effect_free();
        tk_snd_set_se_muted_00317168(1);
        tk_snd_voice_stop_00319490();
        ffx_wait_vsync_00315440(0);
        tk_snd_frame_update_00317BE0();
        ffx_wait_vsync_00315440(0);
        tk_snd_frame_update_00317BE0();
        btl_encounter_take_state_001BE920();
        atel_flags_clear_all_00145B48();
        atel_set_battle_map_override_00158D28(-1);
        atel_set_pending_key_flags_00158F00(0, 0);
        atel_set_mode_flags_00155970(0, 0, 0);
        atel_reset_map_change_request_001533D8();
        atel_set_effect_handles_00158EE0(-1, -1, -1, -1);
        rcbg_fp_guide_set_visible_001AC3C8(0);
        rumble_stop_all_0015BC08();
        atel_set_context_44_00152650(0);
        atel_set_window_page_00146180(0);
        atel_set_event_resource_ptr_0015C0B0(0);
        save_clear_d4_override_00156448();
        movie_clear_fields_e4_e8_0015C528();
        eff_stop_sync_002006D8();
        atel_reset_cached_index_00158C60();
        tk_snd_clear_table_005b49d8_003178E8();
        atel_remove_actors_0015A9C8();
        stub_btl_001BDA88();
        snd3d_clear_all_00143728();
        snd3d_set_master_level_001435F8(z);
        snd3d_set_fade_step_00143608(z);
        tk_snd_reset_handles_full_00318428();
        tk_snd_clear_kick_masks_003184D8();
        atel_reload_current_entries_00146FD0(1);
        atel_clear_204_001473A8(0);
        ((void (*)(s32))tk_snd_nop_319a40_00319A40)(-2);
        atel_context_deactivate_00152A50(0);
        save_clear_jump_request_001591A8();
        timer_reset_001596D8();
    }
    atel_clear_context_flag_8000_001469E8();
    atel_slot_a_free_0015C2D8(0);
    atel_slot_b_free_0015C3A0(0);
    tk_snd_set_voice_request_00317DA8(0);
    movie_cancel_0015C698();
    map_unload_and_reset_thunk_0015C2D0();
    atel_eventjump_dispose_0015A638();
}

extern s32 D_0035D2B8[];
extern s32 t_0031C5E8(void) __asm__("func_0031C5E8");
extern void func_2069780(void);

void atel_slots_init_0015E738(void) {
    s32 i;
    for (i = 0; i < 2; i++) {
        ((s32 *)D_0035D2A8)[i] = 0;
        ((s32 *)D_0035D2B0)[i] = 0;
        D_0035D2B8[i] = 0;
    }
    if (t_0031C5E8()) {
        func_2069780();
    }
}

void atel_clear_flag_4B3123_0015E7A0(void) {
    D_004B3123 = 0;
}

void atel_set_flag_4B3123_0015E7B0(void) {
    D_004B3123 = 1;
}

s32 atel_get_flag_4B3123_0015E7C0(void) {
    return D_004B3123;
}

s32 atel_get_save_required_kb_cached_0015E7D0(void) {
    if (D_0035D2A0 < 0) D_0035D2A0 = save_get_required_kb_00240ED0();
}

void *atel_get_string_47D818_0015E808(void) {
    return &D_0047D818;
}

s32 return_zero_0015E818(void) {
    return 0;
}

s32 save_set_job_ability_ap_0015E820(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = save_set_ability_points_full_001D1860(arg0, (arg1 & 0xFFF) | 0x3000, arg2);
    return r;
}

u16 save_get_b4_0015E840(void) {
    return *(u16 *)((u8 *)tk_get_work_00130A40() + 0xB4);
}

u16 save_get_b6_0015E860(void) {
    return *(u16 *)((u8 *)tk_get_work_00130A40() + 0xB6);
}

s32 atel_op_map_set_draw_mask_bit_0015E880(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    s32 v = atel_pop_int_0014A470(a0, a2);
    tk_modify_flag_bit_001309E8(v, x);
    return v;
}

s32 atel_op_map_toggle_flag_10_0015E8E0(s32 a, s32 b, s32 c) {
    s32 v = atel_pop_int_0014A470(a, c);
    if (v) map_set_flags_00183990(0x10);
    else map_clear_flags_001839B0(0x10);
    return v;
}

s32 atel_op_ppp_fp_id_on_off_0015E930(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    if (x) pppFpIDon(y);
    else pppFpIDoff(y);
    return x;
}

s32 atel_op_ppp_fp_id_disp_on_off_0015E9A0(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    if (x) pppFpIDdispOn(y);
    else pppFpIDdispOff(y);
    return x;
}

s32 atel_op_ppp_fp_id_start_0015EA10(s32 arg0, s32 arg1, s32 arg2) {
    pppFpIDstart((u16)atel_pop_int_0014A470(arg0, arg2));
    return 1;
}

void atel_op_init_wait_ppp_fp_id_0015EA38(s32 a0, s32 *a1, s32 a2) {
    s32 x;
    x = atel_pop_int_0014A470(a0, a2);
    a1[0] = atel_pop_int_0014A470(a0, a2);
    a1[1] = x;
}

s32 atel_op_wait_ppp_fp_id_0015EA98(s32 a, u8 *b) {
    s32 r = 5;
    switch (ppp_fp_get_state_by_id_0025BC20(*(u16 *)b)) {
    case 0:
        break;
    case 1:
        r = 0;
        break;
    case 2:
        if (*(s32 *)(b + 4)) r = 0;
        break;
    }
    return r;
}

void atel_op_init_wait_ppp_fp_id_1_0015EB10(s32 a0, s32 a1, s32 a2) {
    atel_push_int_0014A438(a0, a2, 1);
    atel_op_init_wait_ppp_fp_id_0015EA38(a0, a1, a2);
}

s32 atel_op_wait_ppp_fp_id_thunk_0015EB60(void) {
    s32 r = ((s32 (*)(void))atel_op_wait_ppp_fp_id_0015EA98)();
    return r;
}

void atel_op_voice_start_0015EB80(s32 arg0, s32 arg1, s32 arg2) {
    map_section_start_and_set_work_0015C0E0(atel_pop_int_0014A470(arg0, arg2));
}

s32 return_one_0015EBA0(void) {
    return 1;
}

s32 atel_op_ppp_fp_id_on_all_0015EBA8(void) {
    pppFpIDonAll();
    return 1;
}

s32 atel_op_ppp_fp_id_off_all_0015EBC8(void) {
    pppFpIDoffAll();
    return 1;
}

s32 atel_op_chr_add_effect_0015EBE8(u8 *a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470((s32)a0, a2);
    atel_chr_add_effect_00158388(a0, atel_pop_int_0014A470((s32)a0, a2), x);
    return 1;
}

s32 atel_op_chr_bind_effect_position_0015EC48(s32 a, s32 b, s32 c) {
    f32 x = atel_pop_float_0014A538(a, c);
    f32 y = atel_pop_float_0014A538(a, c);
    f32 z = atel_pop_float_0014A538(a, c);
    s32 i = (s32)atel_pop_float_0014A538(a, c);
    printf(D_0047D820, i, fptodp(z), fptodp(y), fptodp(x));
    atel_chr_set_effect_position_00158478(a, i, z, y, x);
    return 1;
}

s32 atel_op_chr_remove_effect_0015ED40(s32 a, s32 b, s32 c) {
    s32 v = atel_pop_int_0014A470(a, c);
    s32 m = -1;
    s32 x = 0;
    if (m < v) x = v;
    atel_chr_remove_effect_00158558(a, x);
    return 1;
}

s32 atel_op_ppp_fp_disp_c_0015ED88(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2) != 0;
    pppFpDisp(v);
    return v;
}

s32 atel_op_rcbg_get_layer_count_0015EDC0(void) {
    s32 r = rcbg_fp_get_layer_count_001AB1A0();
    return r;
}

s32 atel_op_rcbg_fp_layer_show_0015EDE0(s32 arg0, s32 arg1, s32 arg2) {
    rcbg_fp_layer_show_001AB1D0(atel_pop_int_0014A470(arg0, arg2));
    return 1;
}

s32 atel_op_rcbg_fp_layer_hide_0015EE08(s32 arg0, s32 arg1, s32 arg2) {
    rcbg_fp_layer_hide_001AB240(atel_pop_int_0014A470(arg0, arg2));
    return 1;
}

s32 atel_op_rcbg_fp_layer_set_pos_0015EE30(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 z = atel_pop_int_0014A470(a, c);
    rcbg_fp_layer_set_pos_001AB2A8(z, y, x);
    return 1;
}

s32 atel_op_rcbg_fp_layer_get_x_0015EEA8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = rcbg_fp_layer_get_x_001AB320(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 atel_op_rcbg_fp_layer_get_y_0015EED0(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = rcbg_fp_layer_get_y_001AB388(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 atel_op_rcbg_fp_layer_set_f14_0015EEF8(s32 a0, s32 a1, s32 a2) {
    f32 v = atel_pop_float_0014A538(a0, a2);
    rcbg_fp_layer_set_f14_001AB3F0(atel_pop_int_0014A470(a0, a2), v);
    return 1;
}

s32 atel_op_rcbg_fp_layer_get_f14_0015EF58(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = ((s32 (*)(s32))rcbg_fp_layer_get_f14_001AB458)(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 atel_op_rcbg_fp_layer_set_v24_0015EF80(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 z = atel_pop_int_0014A470(a, c);
    rcbg_fp_layer_set_v24_001AB4B8(z, y, x);
    return 1;
}

s32 atel_op_rcbg_fp_layer_get_v24_0015EFF8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = rcbg_fp_layer_get_v24_001AB530(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 atel_op_rcbg_fp_layer_get_v28_0015F020(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = rcbg_fp_layer_get_v28_001AB598(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 atel_op_rcbg_fp_layer_set_size_0015F048(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 z = atel_pop_int_0014A470(a, c);
    rcbg_fp_layer_set_size_001AB600(z, y, x);
    return 1;
}

s32 atel_op_rcbg_fp_layer_get_width_0015F0C0(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = rcbg_fp_layer_get_width_001AB678(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 atel_op_rcbg_fp_layer_get_height_0015F0E8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = rcbg_fp_layer_get_height_001AB6E0(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 atel_op_rcbg_fp_layer_get_anim_count_0015F110(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = rcbg_fp_layer_get_anim_count_001AB818(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 atel_op_rcbg_fp_layer_set_anim_frame_0015F138(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    rcbg_fp_layer_set_anim_frame_001AB880(atel_pop_int_0014A470(a0, a2), x);
    return 1;
}

s32 atel_op_rcbg_fp_layer_anim_pause_0015F198(s32 arg0, s32 arg1, s32 arg2) {
    rcbg_fp_layer_anim_pause_001AB8E8(atel_pop_int_0014A470(arg0, arg2));
    return 1;
}

s32 atel_op_rcbg_fp_layer_anim_resume_0015F1C0(s32 arg0, s32 arg1, s32 arg2) {
    rcbg_fp_layer_anim_resume_001AB950(atel_pop_int_0014A470(arg0, arg2));
    return 1;
}

s32 atel_op_rcbg_fp_layer_anim_set_noadvance_0015F1E8(s32 arg0, s32 arg1, s32 arg2) {
    rcbg_fp_layer_anim_set_noadvance_001AB9C0(atel_pop_int_0014A470(arg0, arg2));
    return 1;
}

s32 atel_op_rcbg_fp_layer_anim_clear_noadvance_0015F210(s32 arg0, s32 arg1, s32 arg2) {
    rcbg_fp_layer_anim_clear_noadvance_001ABA28(atel_pop_int_0014A470(arg0, arg2));
    return 1;
}

s32 atel_op_rcbg_fp_layer_anim_set_loop_mode_0015F238(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    rcbg_fp_layer_anim_set_loop_mode_001ABA98(atel_pop_int_0014A470(a0, a2), x);
    return 1;
}

s32 atel_op_rcbg_fp_camera_set_offset_0015F298(s32 a0, s32 a1, s32 a2) {
    f32 v = atel_pop_float_0014A538(a0, a2);
    rcbg_fp_camera_set_offset_001ABB18(atel_pop_float_0014A538(a0, a2), v);
    return 1;
}

s32 atel_op_rcbg_fp_camera_get_offset_x_0015F2F8(void) {
    s32 r = ((s32 (*)(void))rcbg_fp_camera_get_offset_x_001ABB58)();
    return r;
}

s32 atel_op_rcbg_fp_camera_get_offset_y_0015F318(void) {
    s32 r = ((s32 (*)(void))rcbg_fp_camera_get_offset_y_001ABB90)();
    return r;
}

s32 atel_op_rcbg_fp_shake_start_0015F338(s32 a, s32 b, s32 c) {
    s32 w = atel_pop_int_0014A470(a, c);
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    f32 g = atel_pop_float_0014A538(a, c);
    rcbg_fp_shake_start_001ABBC8(g, atel_pop_int_0014A470(a, c), y, x, w);
    return 1;
}

s32 atel_op_rcbg_fp_shake_stop_0015F3E8(void) {
    rcbg_fp_shake_stop_001ABC10();
    return 1;
}

s32 atel_op_rcbg_fp_camera_set_fov_0015F408(s32 arg0, s32 arg1, s32 arg2) {
    rcbg_fp_camera_set_fov_001ABC40(atel_pop_float_0014A538(arg0, arg2));
    return 1;
}

s32 atel_op_rcbg_fp_camera_get_fov_0015F430(void) {
    s32 r = ((s32 (*)(void))rcbg_fp_camera_get_fov_001ABC78)();
    return r;
}

s32 atel_op_rcbg_fp_zoom_wave_start_0015F450(s32 a, s32 b, s32 c) {
    f32 f1 = atel_pop_float_0014A538(a, c);
    s32 x = atel_pop_int_0014A470(a, c);
    f32 f2 = atel_pop_float_0014A538(a, c);
    ((void (*)(s32, f32, s32, f32))rcbg_fp_zoom_wave_start_001ABCB0)(atel_pop_int_0014A470(a, c), f2, x, f1);
    return 1;
}

s32 atel_op_rcbg_fp_zoom_wave_stop_0015F4E8(void) {
    rcbg_fp_zoom_wave_stop_001ABCF0();
    return 1;
}

s32 atel_op_rcbg_fp_scene_hide_0015F508(void) {
    rcbg_fp_scene_hide_001ABD20();
    return 1;
}

s32 atel_op_rcbg_fp_scene_show_0015F528(void) {
    rcbg_fp_scene_show_001ABD60();
    return 1;
}

s32 atel_op_rcbg_fp_layer_anim_set_speed_0015F548(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    rcbg_fp_layer_anim_set_speed_001ABDA8(atel_pop_int_0014A470(a0, a2), x);
    return 1;
}

s32 atel_op_rcbg_fp_layer_anim_goto_last_0015F5A8(s32 arg0, s32 arg1, s32 arg2) {
    rcbg_fp_layer_anim_goto_last_001ABE10(atel_pop_int_0014A470(arg0, arg2));
    return 1;
}

s32 atel_op_rcbg_fp_layer_set_alpha_0015F5D0(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    rcbg_fp_layer_set_alpha_001AB748(atel_pop_int_0014A470(a0, a2), x);
    return 1;
}

s32 atel_op_rcbg_fp_layer_get_alpha_0015F630(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = rcbg_fp_layer_get_alpha_001AB7B0(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 atel_op_rcbg_fp_guide_set_f6c_0015F658(s32 arg0, s32 arg1, s32 arg2) {
    rcbg_fp_guide_set_f6c_001AC458(atel_pop_float_0014A538(arg0, arg2));
    return 1;
}

f32 atel_op_rcbg_fp_guide_get_f6c_0015F680(void) {
    f32 r = rcbg_fp_guide_get_f6c_001AC488();
    return r;
}

s32 atel_op_ppp_fp_disp_debug_0015F6A0(void) {
    rcbg_fp_disp_debug_001AC600();
    return 1;
}

s32 atel_op_ppp_fp_grp_on_or_off_0015F6C0(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    if (x) pppFpGrpOn(y);
    else pppFpGrpOff(y);
    return x;
}

s32 atel_op_ppp_fp_grp_disp_on_or_off_0015F730(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    if (x) pppFpGrpDispOn(y);
    else pppFpGrpDispOff(y);
    return x;
}

s32 atel_op_map_set_fog_params_0015F7A0(s32 a, s32 b, s32 c) {
    f32 x = atel_pop_float_0014A538(a, c);
    f32 y = atel_pop_float_0014A538(a, c);
    f32 z = atel_pop_float_0014A538(a, c);
    map_set_fog_params_001838F0(z, y, x);
    return 1;
}

s32 atel_op_map_set_fog_param_x_0015F818(s32 a0, s32 a1, s32 a2) {
    f32 v[3];
    map_get_fog_params_00183748(&v[0], &v[1], &v[2]);
    v[0] = atel_pop_float_0014A538(a0, a2);
    map_set_fog_params_001838F0(v[0], v[1], v[2]);
    return 1;
}

f32 atel_op_map_get_fog_param_x_0015F878(void) {
    f32 b[4];
    map_get_fog_params_00183748(&b[0], &b[1], &b[2]);
    return b[0];
}

s32 atel_op_map_set_fog_param_y_0015F8A0(s32 a0, s32 a1, s32 a2) {
    f32 x, y, z;
    map_get_fog_params_00183748(&x, &y, &z);
    y = atel_pop_float_0014A538(a0, a2);
    map_set_fog_params_001838F0(x, y, z);
    return 1;
}

f32 atel_op_map_get_fog_param_y_0015F900(void) {
    f32 b[4];
    map_get_fog_params_00183748(&b[0], &b[1], &b[2]);
    return b[1];
}

s32 atel_op_map_set_fog_param_z_0015F928(s32 a0, s32 a1, s32 a2) {
    f32 x, y, z;
    map_get_fog_params_00183748(&x, &y, &z);
    z = atel_pop_float_0014A538(a0, a2);
    map_set_fog_params_001838F0(x, y, z);
    return 1;
}

f32 atel_op_map_get_fog_param_z_0015F988(void) {
    f32 b[4];
    map_get_fog_params_00183748(&b[0], &b[1], &b[2]);
    return b[2];
}

s32 atel_op_map_set_fog_color_0015F9B0(s32 a, s32 b, s32 c) {
    s32 v[4];
    v[3] = 0;
    v[2] = atel_pop_int_0014A470(a, c);
    v[1] = atel_pop_int_0014A470(a, c);
    v[0] = atel_pop_int_0014A470(a, c);
    map_set_fog_color_00183958((u8 *)v);
    return 1;
}

s32 atel_op_map_set_fog_color_r_0015FA18(s32 a0, s32 a1, s32 a2) {
    s32 b[4];
    map_get_fog_color_001837A8(b);
    b[0] = atel_pop_int_0014A470(a0, a2);
    map_set_fog_color_00183958((u8 *)b);
    return 1;
}

s32 atel_op_map_set_fog_color_g_0015FA68(s32 a0, s32 a1, s32 a2) {
    s32 b[4];
    map_get_fog_color_001837A8(b);
    b[1] = atel_pop_int_0014A470(a0, a2);
    map_set_fog_color_00183958((u8 *)b);
    return 1;
}

s32 atel_op_map_set_fog_color_b_0015FAB8(s32 a0, s32 a1, s32 a2) {
    s32 b[4];
    map_get_fog_color_001837A8(b);
    b[2] = atel_pop_int_0014A470(a0, a2);
    map_set_fog_color_00183958((u8 *)b);
    return 1;
}

s32 atel_op_map_get_fog_color_r_0015FB08(void) {
    s32 buf[4];
    map_get_fog_color_001837A8(buf);
    return buf[0];
}

s32 atel_op_map_get_fog_color_g_0015FB28(void) {
    s32 buf[4];
    map_get_fog_color_001837A8(buf);
    return buf[1];
}

s32 atel_op_map_get_fog_color_b_0015FB48(void) {
    s32 buf[4];
    map_get_fog_color_001837A8(buf);
    return buf[2];
}

s32 atel_op_map_set_fade_color_0015FB68(s32 a, s32 b, s32 c) {
    s32 v[4];
    v[3] = 0;
    v[2] = atel_pop_int_0014A470(a, c);
    v[1] = atel_pop_int_0014A470(a, c);
    v[0] = atel_pop_int_0014A470(a, c);
    map_set_fade_color_00183570((u8 *)v);
    return 1;
}

s32 atel_op_map_set_fade_color_r_0015FBD0(s32 a0, s32 a1, s32 a2) {
    s32 b[4];
    map_get_fade_color_00183440(b);
    b[0] = atel_pop_int_0014A470(a0, a2);
    map_set_fade_color_00183570((u8 *)b);
    return 1;
}

s32 atel_op_map_set_fade_color_g_0015FC20(s32 a0, s32 a1, s32 a2) {
    s32 b[4];
    map_get_fade_color_00183440(b);
    b[1] = atel_pop_int_0014A470(a0, a2);
    map_set_fade_color_00183570((u8 *)b);
    return 1;
}

s32 atel_op_map_set_fade_color_b_0015FC70(s32 a0, s32 a1, s32 a2) {
    s32 b[4];
    map_get_fade_color_00183440(b);
    b[2] = atel_pop_int_0014A470(a0, a2);
    map_set_fade_color_00183570((u8 *)b);
    return 1;
}

s32 atel_op_map_get_fade_color_r_0015FCC0(void) {
    s32 buf[4];
    map_get_fade_color_00183440(buf);
    return buf[0];
}

s32 atel_op_map_get_fade_color_g_0015FCE0(void) {
    s32 buf[4];
    map_get_fade_color_00183440(buf);
    return buf[1];
}

s32 atel_op_map_get_fade_color_b_0015FD00(void) {
    s32 buf[4];
    map_get_fade_color_00183440(buf);
    return buf[2];
}

s32 atel_op_rcbg_fp_layer_set_scale_xy_0015FD20(s32 a0, s32 a1, s32 a2) {
    f32 v = atel_pop_float_0014A538(a0, a2);
    rcbg_fp_layer_set_scale_001ABE78(atel_pop_int_0014A470(a0, a2), v, v);
    return 1;
}

s32 atel_op_rcbg_fp_layer_set_scale_x_0015FD80(s32 a0, s32 a1, s32 a2) {
    f32 v = atel_pop_float_0014A538(a0, a2);
    rcbg_fp_layer_set_scale_001ABE78(atel_pop_int_0014A470(a0, a2), v, 0.0f);
    return 1;
}

s32 atel_op_rcbg_fp_layer_set_scale_y_0015FDE0(s32 a0, s32 a1, s32 a2) {
    f32 v = atel_pop_float_0014A538(a0, a2);
    rcbg_fp_layer_set_scale_001ABE78(atel_pop_int_0014A470(a0, a2), 0.0f, v);
    return 1;
}

s32 atel_op_rcbg_fp_layer_tween_scale_0015FE40(s32 a, s32 b, s32 c) {
    s32 h = atel_pop_int_0014A470(a, c);
    f32 x = atel_pop_float_0014A538(a, c);
    rcbg_fp_layer_tween_scale_001ABF18(atel_pop_int_0014A470(a, c), h, x, x);
    return 1;
}

s32 atel_op_rcbg_fp_layer_get_scale_x_0015FEC0(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = ((s32 (*)(s32))rcbg_fp_layer_get_scale_x_001ABFF0)(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 atel_op_rcbg_fp_layer_get_scale_y_0015FEE8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = ((s32 (*)(s32))rcbg_fp_layer_get_scale_y_001AC050)(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 atel_op_rcbg_fp_layer_set_scroll_xy_0015FF10(s32 a, s32 b, s32 c) {
    f32 x = atel_pop_float_0014A538(a, c);
    f32 y = atel_pop_float_0014A538(a, c);
    rcbg_fp_layer_set_scroll_001AC0B0(atel_pop_int_0014A470(a, c), y, x);
    return 1;
}

s32 atel_op_rcbg_fp_layer_set_scroll_x_0015FF88(s32 a, s32 b, s32 c) {
    f32 x = atel_pop_float_0014A538(a, c);
    s32 h = atel_pop_int_0014A470(a, c);
    rcbg_fp_layer_set_scroll_001AC0B0(h, x, ((f32 (*)(s32))rcbg_fp_layer_get_scroll_y_001AC230)(h));
    return 1;
}

s32 atel_op_rcbg_fp_layer_set_scroll_y_0015FFF8(s32 a, s32 b, s32 c) {
    f32 x = atel_pop_float_0014A538(a, c);
    s32 h = atel_pop_int_0014A470(a, c);
    rcbg_fp_layer_set_scroll_001AC0B0(h, ((f32 (*)(s32))rcbg_fp_layer_get_scroll_x_001AC1D0)(h), x);
    return 1;
}

s32 atel_op_rcbg_fp_layer_tween_scroll_00160068(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    f32 f1 = atel_pop_float_0014A538(a, c);
    f32 f2 = atel_pop_float_0014A538(a, c);
    ((void (*)(s32, f32, f32, s32))rcbg_fp_layer_tween_scroll_001AC130)(atel_pop_int_0014A470(a, c), f2, f1, x);
    return 1;
}

s32 atel_op_rcbg_fp_layer_get_scroll_x_00160100(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = ((s32 (*)(s32))rcbg_fp_layer_get_scroll_x_001AC1D0)(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 atel_op_rcbg_fp_layer_get_scroll_y_00160128(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = ((s32 (*)(s32))rcbg_fp_layer_get_scroll_y_001AC230)(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 atel_op_ppp_fp_set_stick_chr_00160150(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    pppFpSetStickChr(x, atel_get_model_by_member_a_00148600(atel_pop_int_0014A470(a, c)), y);
    return 1;
}

s32 atel_op_ppp_fp_set_stick_map_001601D0(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    pppFpSetStickMap(x, atel_pop_int_0014A470(a0, a2));
    return 1;
}

s32 atel_op_ppp_fp_reset_stick_00160230(s32 arg0, s32 arg1, s32 arg2) {
    pppFpResetStick(atel_pop_int_0014A470(arg0, arg2));
    return 1;
}

s32 atel_op_ppp_fp_set_stick_pos_00160258(s32 a, s32 b, s32 c) {
    f32 v[4];
    v[0] = atel_pop_float_0014A538(a, c);
    v[1] = atel_pop_float_0014A538(a, c);
    v[2] = atel_pop_float_0014A538(a, c);
    pppFpSetStickPos(atel_pop_int_0014A470(a, c), v);
    return 1;
}

s32 atel_op_rcbg_fp_light_switch_flag4_001602D0(s32 a, s32 b, s32 c) {
    if (atel_pop_int_0014A470(a, c)) rcbg_fp_light_clear_flag4_001AC820();
    else rcbg_fp_light_set_flag4_001AC850();
    return 1;
}

s32 atel_op_rcbg_fp_reset_all_anims_00160310(void) {
    s32 i = 0;
    pppFpIDresetTimeAll();
    for (;
    i < rcbg_fp_get_layer_count_001AB1A0();
    i++) rcbg_fp_layer_set_anim_frame_001AB880(i, 0);
    return 1;
}

s32 atel_op_rcbg_fp_guide_select_map_00160368(s32 arg0, s32 arg1, s32 arg2) {
    rcbg_fp_guide_select_map_001AC4C0(atel_pop_int_0014A470(arg0, arg2));
    return 1;
}

s32 atel_op_ppp_fp_id_force_off_00160390(s32 arg0, s32 arg1, s32 arg2) {
    pppFpIDforceOff((u16)atel_pop_int_0014A470(arg0, arg2));
    return 1;
}

s32 atel_op_ppp_fp_grp_force_off_001603B8(s32 arg0, s32 arg1, s32 arg2) {
    pppFpGrpForceOff((u16)atel_pop_int_0014A470(arg0, arg2));
    return 1;
}

s32 atel_op_map_set_flag100_value_001603E0(s32 arg0, s32 arg1, s32 arg2) {
    map_set_flag100_value_001851B0(atel_pop_int_0014A470(arg0, arg2));
    return 1;
}

s32 atel_op_map_clear_flag100_00160408(void) {
    map_clear_filter_flag_00185248();
    return 1;
}

s32 atel_op_map_set_floats_46ed4_00160428(s32 a, s32 b, s32 c) {
    f32 w = atel_pop_float_0014A538(a, c);
    f32 x = atel_pop_float_0014A538(a, c);
    f32 y = atel_pop_float_0014A538(a, c);
    map_set_floats_46ed4_001851F0(atel_pop_float_0014A538(a, c), y, x, w);
    return 1;
}

s32 atel_op_map_set_floats_46ee4_001604C0(s32 a, s32 b, s32 c) {
    f32 u = atel_pop_float_0014A538(a, c);
    f32 v = atel_pop_float_0014A538(a, c);
    f32 w = atel_pop_float_0014A538(a, c);
    f32 x = atel_pop_float_0014A538(a, c);
    f32 y = atel_pop_float_0014A538(a, c);
    map_set_floats_46ee4_00185218(atel_pop_float_0014A538(a, c), y, x, w, v, u);
    return 1;
}

s32 atel_op_map_obj_index_is_valid_00160590(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = map_obj_index_is_valid_00183A50(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 atel_op_ppp_fp_stop_status_001605B8(s32 arg0, s32 arg1, s32 arg2) {
    pppFpStopStatus(atel_pop_int_0014A470(arg0, arg2));
    return 1;
}

s32 atel_op_rcbg_fp_motion_watch_start_001605E0(s32 a, s32 b, s32 c) {
    s32 w = atel_pop_int_0014A470(a, c);
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    rcbg_fp_motion_watch_start_001AC8A0(atel_pop_int_0014A470(a, c), y, x, w);
    return 1;
}

s32 atel_op_rcbg_fp_motion_watch_stop_00160678(void) {
    rcbg_fp_motion_watch_stop_001AC910();
    return 1;
}

s32 atel_op_ppp_fp_set_stick_map_dobj_00160698(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    pppFpSetStickMapDObj(x, atel_pop_int_0014A470(a0, a2));
    return 1;
}

s32 atel_op_rcbg_fp_set_depth_flag_001606F8(s32 arg0, s32 arg1, s32 arg2) {
    rcbg_fp_set_depth_flag_001AB138(atel_pop_int_0014A470(arg0, arg2));
    return 1;
}

f32 atel_op_map_obj_get_pos_component_00160720(s32 a, s32 b, s32 c) {
    f32 o1[4];
    f32 o2[4];
    s32 x = atel_pop_int_0014A470(a, c);
    map_obj_get_rot_pos_00184340(atel_pop_int_0014A470(a, c), o1, o2);
    if (x >= 3) x = 2;
    if (x < 0) x = 0;
    return o2[x];
}

f32 atel_op_map_obj_get_rot_component_001607A8(s32 a, s32 b, s32 c) {
    f32 x[4], y[4];
    s32 k = atel_pop_int_0014A470(a, c);
    map_obj_get_rot_pos_00184340(atel_pop_int_0014A470(a, c), x, y);
    if (k >= 3) k = 2;
    if (k < 0) k = 0;
    return x[k];
}

f32 atel_op_map_unload_all_00160828(void) {
    map_unload_all_00181E40();
    return 1.0f;
}

f32 atel_op_map_reset_00160850(void) {
    map_reset_00181F90();
    return 1.0f;
}

f32 atel_op_map_obj_clone_00160878(s32 a, s32 b, s32 c) {
    return map_obj_clone_00185440(atel_pop_int_0014A470(a, c));
}

void stub_001608A8(void) {
}

s32 return_zero_001608B0(void) {
    return 0;
}

s32 atel_op_screen_effect_start_type6_001608B8(s32 a, s32 b, s32 c) {
    s32 w = atel_pop_int_0014A470(a, c);
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    screen_effect_start_half_color_fade_in_00121C50(atel_pop_int_0014A470(a, c), y, x, w);
    return 0;
}

s32 atel_op_screen_effect_start_simple_1_0_00160950(s32 arg0, s32 arg1, s32 arg2) {
    screen_effect_start_simple_00121C88(atel_pop_int_0014A470(arg0, arg2), 1, 0);
    return 0;
}

s32 atel_op_screen_effect_start_simple_0_0_00160980(s32 arg0, s32 arg1, s32 arg2) {
    screen_effect_start_simple_00121C88(atel_pop_int_0014A470(arg0, arg2), 0, 0);
    return 0;
}

s32 atel_op_screen_effect_start_simple_1_1_001609B0(s32 arg0, s32 arg1, s32 arg2) {
    screen_effect_start_simple_00121C88(atel_pop_int_0014A470(arg0, arg2), 1, 1);
    return 0;
}

s32 atel_op_screen_effect_start_simple_0_1_001609E0(s32 arg0, s32 arg1, s32 arg2) {
    screen_effect_start_simple_00121C88(atel_pop_int_0014A470(arg0, arg2), 0, 1);
    return 0;
}

s32 atel_op_screen_effect_start_type1_00160A10(s32 arg0, s32 arg1, s32 arg2) {
    screen_effect_set_frame_blend_00121D30(atel_pop_int_0014A470(arg0, arg2));
    return 0;
}

s32 atel_op_screen_effect_stop_0049B10C_00160A38(void) {
    screen_effect_stop_simple_fade_00121EC0();
    return 0;
}

s32 atel_op_screen_effect_start_type7_00160A58(s32 a, s32 b, s32 c) {
    s32 w = atel_pop_int_0014A470(a, c);
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    screen_effect_set_color_overlay_00121E30(atel_pop_int_0014A470(a, c), y, x, w);
    return 0;
}

s32 atel_op_screen_effect_start_type8_00160AF0(s32 a, s32 b, s32 c) {
    s32 w = atel_pop_int_0014A470(a, c);
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    screen_effect_set_subtract_overlay_00121E78(atel_pop_int_0014A470(a, c), y, x, w);
    return 0;
}

s32 atel_op_screen_effect_stop_0049B0FC_00160B88(void) {
    screen_effect_stop_overlay_00121EB0();
    return 0;
}

void stub_00160BA8(void) {
}

s32 atel_op_screen_effect_is_value_0049B10C_zero_00160BB0(void) {
    return screen_effect_get_simple_fade_timer_00121ED0() == 0;
}

s32 atel_op_sys_set_flag_00497989_00160BD0(s32 arg0, s32 arg1, s32 arg2) {
    sys_set_map_enabled_001008C8(atel_pop_int_0014A470(arg0, arg2));
    return 0;
}

s32 atel_op_sys_set_flag_0049798A_00160BF8(s32 arg0, s32 arg1, s32 arg2) {
    sys_set_chr_draw_enabled_001008F0(atel_pop_int_0014A470(arg0, arg2));
    return 0;
}

s32 atel_op_discard_int_and_two_floats_00160C20(s32 a0, s32 a1, s32 a2) {
    atel_pop_float_0014A538(a0, a2);
    atel_pop_float_0014A538(a0, a2);
    atel_pop_int_0014A470(a0, a2);
    return 0;
}

s32 atel_op_light_set_direction_xyz_00160C70(s32 a, s32 b, s32 c) {
    f32 x = atel_pop_float_0014A538(a, c);
    f32 y = atel_pop_float_0014A538(a, c);
    f32 z = atel_pop_float_0014A538(a, c);
    light_set_direction_xyz_00108F98(atel_pop_int_0014A470(a, c), z, y, x);
    return 0;
}

s32 atel_op_light_set_color_rgb_00160D08(s32 a, s32 b, s32 c) {
    f32 x = atel_pop_float_0014A538(a, c);
    f32 y = atel_pop_float_0014A538(a, c);
    f32 z = atel_pop_float_0014A538(a, c);
    light_set_color_rgb_00108F68(atel_pop_int_0014A470(a, c), z, y, x);
    return 0;
}

s32 atel_op_light_set_from_angles_00160DA0(s32 a, s32 b, s32 c) {
    s32 u = atel_pop_int_0014A470(a, c);
    s32 v = atel_pop_int_0014A470(a, c);
    s32 w = atel_pop_int_0014A470(a, c);
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    light_set_from_angles_001091F0(atel_pop_int_0014A470(a, c), y, x, w, v, u);
    return 0;
}

s32 atel_op_screen_blur_set_enabled_00160E70(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = screen_blur_set_enabled_00121F30(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 atel_op_screen_blur_set_value_00160E98(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    s32 r = ((s32 (*)(s32, s32))screen_blur_set_value_00121F70)(atel_pop_int_0014A470(a0, a2), x);
    return r;
}

s32 atel_op_chr_set_move_parameter_00160EF0(s32 a0, s32 a1, s32 a2) {
    f32 v = atel_pop_float_0014A538(a0, a2);
    chr_set_move_parameter_0011D6E0(atel_pop_int_0014A470(a0, a2), v);
    return 0;
}

s32 atel_op_sg_id_set_event_id_00160F50(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    Sg_IdSetEventID(atel_pop_int_0014A470(a0, a2), x);
    return 0;
}

s32 atel_op_sg_id_get_event_id_00160FB0(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = Sg_IdGetEventID(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 atel_op_screen_effect_set_flag_00358CAC_00160FD8(s32 a, s32 b, s32 c) {
    ((void (*)(s32))screen_effect_request_frame_capture_00122970)(atel_pop_int_0014A470(a, c));
    return 0;
}

s32 atel_op_screen_effect_start_fade_00161000(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    screen_effect_start_fade_00121D80(atel_pop_int_0014A470(a0, a2), x);
    return 0;
}

s32 atel_op_screen_effect_set_flag_0049B13E_00161060(s32 arg0, s32 arg1, s32 arg2) {
    screen_effect_set_depth_pass_enabled_00122980(atel_pop_int_0014A470(arg0, arg2));
    return 0;
}

s32 atel_op_screen_effect_set_flag_0049B13F_00161088(s32 arg0, s32 arg1, s32 arg2) {
    screen_effect_set_map_offscreen_00122990(atel_pop_int_0014A470(arg0, arg2));
    return 0;
}

void sg_menu_init_001610B0(s32 a0, s32 a1, s32 a2) {
    s32 v = atel_pop_int_0014A470(a0, a2);
    dbg_printf_0012A1B8(D_0047D848, D_003514A8);
    sys_request_menu_00100FC8(v);
    D_004B31C0 = 1;
}

s32 sg_menu_exec_00161100(void) {
    dbg_printf_0012A1B8(D_0047D858, D_003514A8);
    return --D_004B31C0 == -1;
}

s32 sg_menu_result_00161140(void) {
    s32 r;
    dbg_printf_0012A1B8(D_0047D868, D_003514A8, sys_get_menu_result_00100FE0());
    r = sys_get_menu_result_00100FE0();
    return r;
}

s32 atel_op_sugi_control_00161190(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = sugi_control_0012A268(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 atel_op_cache_dispose_all_unused_001611B8(void) {
    cache_dispose_all_unused_thunk_0011D240();
    return 0;
}

s32 atel_op_cache_dispose_unused_low_priority_001611D8(void) {
    cache_dispose_unused_low_priority_thunk_0011D248();
    return 0;
}

s32 atel_op_cache_dispose_chr_entries_001611F8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = cache_dispose_chr_entries_0011D250(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 atel_op_sys_exchange_byte_00497A14_00161220(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = sys_exchange_frame_time_mode_00100C38(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 atel_op_light_point_alloc_00161248(s32 arg0, s32 arg1, s32 arg2) {
    light_point_alloc_00113DB0(atel_pop_int_0014A470(arg0, arg2));
    return 0;
}
