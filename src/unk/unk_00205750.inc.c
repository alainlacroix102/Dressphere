
s32 queue_init_00205750(u8 *a, s32 (*b)(s32, u8 *), s32 (*c)(s32, u8 *), void (*d)(void)) {
    s32 r = 0;
    if (a) {
        r = -1;
        mem_clear_001D5968((s32)a, 0x90);
        *(s32 *)(a + 0x2C) = (s32)d;
        *(s32 *)(a + 0x24) = (s32)b;
        *(s32 *)(a + 0x28) = (s32)c;
        a[0x1A] = 0xFF;
    }
    return r;
}

s32 queue_get_entry_byte11_002057C8(u8 *a, s32 key) {
    s32 r = 0;
    s32 i;
    if (a) {
        for (i = 0; i < a[0x19]; i++) {
            u8 *e = a + (((a[0x18] + i) & 3) * 0x18 + 0x30);
            if (*(s32 *)e == key) {
                r = e[0x11];
                break;
            }
        }
    }
    return r;
}

u8 *queue_find_entry_00205840(u8 *a, s32 key) {
    u8 *r = 0;
    s32 i;
    if (a) for (i = 0; i < a[0x19]; i++) {
        u8 *e = a + (((a[0x18] + i) & 3) * 0x18 + 0x30);
        if (*(s32 *)e == key) {
            r = e;
            break;
        }
    }
    return r;
}

u8 queue_notify_done_002058B8(u8 *a, u8 *b, s32 c, s32 d) {
    if (d < 0) {
        if (c != 0) {
            b[0x11] = 3;
        }
        if (*(void (**)(u8 *))(a + 0x2C) != 0) {
            (*(void (**)(u8 *))(a + 0x2C))(a);
        }
    }
    return a[0x19];
}

s32 queue_start_head_00205900(u8 *p) {
    s32 r = 0;
    u8 *e;
    if (p[0x19]) { e = p + ((p[0x18] & 3) * 0x18 + 0x30);
    if (e[0x11] == 1) { r = *(s32 *)e;
    *(s32 *)p = r;
    *(s32 *)(p + 0x10) = *(s32 *)(e + 4);
    e[0x11] = 2;
    if (*(void **)(p + 0x24) != 0) { if ((*(s32 (**)(u8 *, u8 *))(p + 0x24))(p, e) == 6) { p[0x18] = (p[0x18] + 1) & 3;
    p[0x19]--;
    queue_notify_done_002058B8(p, e, 1, -1);
    queue_start_head_00205900(p);
    } } } } return r;
}

s32 queue_push_at_002059E0(u8 *a0, s32 a1, s32 a2, s32 a3) {
    u8 *g;
    u8 *e;
    s32 w3c;
    s32 w40;
    s32 r;
    s32 n;
    g = D_0036A8D0;
    w3c = *(s32 *)(g + 0x1B3C);
    w40 = *(s32 *)(g + 0x1B40);
    *(s32 *)(g + 0x1B40) = -1;
    *(s32 *)(g + 0x1B3C) = 0;
    r = 0;
    if (a0[0x19] < 4 && *(s32 *)(a1 + 4) != 0 && *(s8 *)(g + 0x5B) == 0) { e = a0 + (((a0[0x18] + a3) & 3) * 0x18 + 0x30);
    a0[0x19]++;
    queue_notify_done_002058B8(a0, (u8 *)a1, 0, 1);
    n = *(s32 *)(a0 + 0x14);
    n = (n + 1) & 0xFFFFFF;
    if (n == 0) n++;
    *(s32 *)(a0 + 0x14) = n;
    r = n << 8;
    *(S24_002059E0 *)e = *(S24_002059E0 *)a1;
    *(s32 *)(e + 0xC) = w40;
    e[0x11] = 1;
    e[0x14] = a2;
    *(s32 *)(e + 8) = w3c;
    *(s32 *)e = r;
    e[0x12] = 0;
    *(s16 *)(e + 0x16) = 0;
    *(s32 *)(a0 + 0xC) = r;
    queue_start_head_00205900(a0);
    } return r;
}

s32 queue_push_00205B38(u8 *arg0, s32 arg1, s32 arg2) {
    s32 r = 0;
    if (arg0 != 0) r = queue_push_at_002059E0(arg0, arg1, arg2, arg0[0x19]);
    return r;
}

s32 queue_cancel_by_id_00205B60(u8 *a, s32 b, s32 c) {
    s32 n = 0;
    s32 i;
    u8 *e;
    if (a != 0) { for (i = 0;
    i < a[0x19];
    i++) { e = a + (((a[0x18] + i) & 3) * 0x18 + 0x30);
    if (*(s32 *)e == c) { if (e[0x11] != 2 || b == 1) { queue_notify_done_002058B8(a, e, 0, -1);
    n++;
    } } } } return n;
}

s32 queue_cancel_by_word4_00205C48(u8 *a, s32 b, s32 c) {
    s32 n = 0;
    s32 i;
    u8 *e;
    if (a != 0) { for (i = 0;
    i < a[0x19];
    i++) { e = a + (((a[0x18] + i) & 3) * 0x18 + 0x30);
    if (*(s32 *)(e + 4) == c) { if (e[0x11] != 2 || b == 1) { queue_notify_done_002058B8(a, e, 0, -1);
    n++;
    } } } } return n;
}

s32 queue_cancel_by_byte10_00205D30(u8 *a, s32 b, s32 c) {
    s32 n = 0;
    s32 i;
    u8 *e;
    if (a != 0) { for (i = 0;
    i < a[0x19];
    i++) { e = a + (((a[0x18] + i) & 3) * 0x18 + 0x30);
    if (e[0x10] == c) { if (e[0x11] != 2 || b == 1) { queue_notify_done_002058B8(a, e, 0, -1);
    n++;
    } } } } return n;
}

s32 queue_cancel_all_00205E18(u8 *a0, s32 a1) {
    s32 n;
    s32 i;
    u8 *e;
    n = 0;
    if (a0) { for (i = 0;
    i < a0[0x19];
    i++) { e = a0 + (((a0[0x18] + i) & 3) * 0x18 + 0x30);
    if (e[0x11] != 2 || a1 == 1) { queue_notify_done_002058B8(a0, e, 0, -1);
    n++;
    } } } return n;
}

s32 queue_update_global_00205EE8(void) {
    s32 r = queue_update_head_00205F08(D_0036B740);
    return r;
}

s32 queue_update_head_00205F08(void *pv) {
    u8 *p = pv;
    s32 n = 0;
    if (p) { n = p[0x19];
    if (n > 0) { u8 *e = p + ((p[0x18] & 3) * 0x18 + 0x30);
    s32 r = 6;
    s32 (*fn)(u8 *, u8 *);
    e[0x11] = 2;
    fn = *(s32 (**)(u8 *, u8 *))(p + 0x28);
    if (fn) r = fn(p, e);
    if (r == 6) { u8 h = p[0x18];
    u8 t = p[0x19];
    *(s32 *)(p + 0x10) = 0;
    p[0x18] = (h + 1) & 3;
    p[0x19] = t - 1;
    queue_notify_done_002058B8(p, e, 1, -1);
    queue_start_head_00205900(p);
    } } } return n;
}

s32 queue_get_global_count_00205FD0(void) {
    return D_0036B759;
}

s32 queue_get_global_current_id_00205FE0(void) {
    return D_0036B74C;
}

s32 queue_set_entry_byte15_00205FF0(s32 a, s32 v) {
    u8 *b = D_0036B740;
    s32 r = 0;
    u8 *e = queue_find_entry_00205840(b, a);
    if (e) { r = e[0x15];
    e[0x15] = v;
    if (*(s32 *)(b + 0x28)) ((void (*)(u8 *, u8 *))*(s32 *)(b + 0x28))(b, e);
    } return r;
}

void queue_set_global_tag_00206060(s32 arg0) {
    D_0036B75A = arg0;
}

s32 queue_copy_global_tag_00206070(u8 *arg0) {
    s32 r = 0xFF;
    if (arg0) {
        r = *(u8 *)&D_0036B75A;
        arg0[0x10] = r;
    }
    return r;
}

s32 queue_get_head_byte12_00206090(u8 *a) {
    s32 r = 0;
    if (a != 0) {
        s32 n = a[0x19];
        if (n > 0) {
            r = a[(a[0x18] & 3) * 0x18 + 0x42];
        }
    }
    return r;
}

void stub_002060C8(void) {
}

s32 msg_is_mode_blocking_002060D0(void) {
    s32 v = D_0036A8E0;
    s32 r = 0;
    switch (v) { case 1: case 2: case 25: case 26: case 27: case 33: case 34: case 35: case 36: r = 1;
    break;
    } return r;
}

s32 msg_step_voiced_entry_00206110(s32 a0, u8 *p) {
    s32 s = p[0x12];
    s32 id = p[0x10];
    switch (s) {
    case 0:
        s = 1;
    case 1:
        if (msg_is_mode_blocking_002060D0()) {
            if (btl_is_ui_busy_001E21C0(1) == 0) s = 2;
        }
        if (btl_chr_is_state_152f_001C7948(id)) {
            if (p[0x14] == 0) s = 5;
        }
        if (s != 2) break;
    case 2:
        D_0036C1B4 = *(s32 *)(p + 4);
        s = 3;
        tk_voice_request_003190E0(*(s32 *)(p + 4));
    case 3:
        msg_entry_tick_timeout_00206338(p);
        if (p[0x15] == 0 && msg_is_mode_blocking_002060D0()) {
            if (btl_is_ui_busy_001E21C0(0) == 0) s = 4;
        }
        if (s != 4) break;
    case 4:
        s = 5;
        p[0x13] = btl_show_message_by_index_001E18A8(*(s32 *)(p + 8), *(s32 *)(p + 0xC));
        btl_set_unit_model_talk_flag_002062D0(id, 1);
        tk_snd_fade_all_254918_00319340();
    case 5:
        if (btl_is_prompt_open_cond_001E2408(0)) break;
        if (btl_try_close_window_001E1970(((s8 *)p)[0x13])) break;
        btl_set_unit_model_talk_flag_002062D0(id, 0);
        s = 6;
        break;
    }
    p[0x12] = s;
    return s;
}

s32 msg_abort_voiced_entry_00206270(s32 a, u8 *b) {
    switch (b[0x12]) { case 0: case 1: break; case 2: case 3: case 4: case 5: ((void (*)(void))tk_snd_voice_stop_254880_00319490)(); btl_close_window_if_open_001E19F8(((s8 *)b)[0x13]); break; }
    return b[0x12] = 5;
}

s32 btl_set_unit_model_talk_flag_002062D0(s32 a0, s32 b) {
    u8 a = a0;
    s32 r = 0;
    if (btl_is_chr_id_001C5188(a)) { s32 h = btl_chr_get_model_001C6300(a);
    if (h) { r = 1;
    chr_set_byte_500_0010D2E0((void *)h, b);
    } } return r;
}

s32 msg_entry_tick_timeout_00206338(u8 *p) {
    s32 r = 0;
    if (p[0x15]) { s32 v = *(u16 *)(p + 0x16) + 1;
    *(u16 *)(p + 0x16) = v;
    if ((u16)v >= 0x79) { p[0x15] = 0;
    r = 1;
    } } return r;
}

s32 btl_get_pending_timer_00206370(void) {
    u8 *p = D_0036A8D0;
    s32 r = 0;
    if (p[0x1B68] != 0) r = *(s16 *)(p + 0x1B62) + 1;
    return r;
}

s32 btl_command_handle_delayed_00206398(s32 a0, s32 b, s32 c0) {
    u8 *a = (u8 *)a0;
    u8 *c = (u8 *)c0;
    switch (b) {
    case 0x31EA:
        btl_schedule_delayed_command_002063E8(a, *(s32 *)(c + 0xB8), D_0036BF48);
        break;
    case 0x3181:
        ((void (*)(void))btl_cancel_delayed_command_00206440)();
        break;
    }
    return 0;
}
__asm__(".balign 8");

// diff 9999
s32 btl_schedule_delayed_command_002063E8(s32 a, s32 b, s32 c) {
    u8 *p = D_0036A8D0;
    s32 r = 0;
    s32 i;
    if (p[0x1B68] == 0) {
        r = 1;
        *(s32 *)(p + 0x1B64) = b;
        *(s16 *)(p + 0x1B62) = c;
        p[0x1B69] = a;
        p[0x1B68] = 1;
        for (i = 0x1E; i >= 0; i--) {
        }
    }
    return r;
}

s32 btl_cancel_delayed_command_00206440(void) {
    u8 *p = D_0036A8D0;
    s32 r = 0;
    if (p[0x1B68] != 0) {
        *(s32 *)(p + 0x1B64) = 0;
        r = 1;
        p[0x1B68] = 0;
        *(s16 *)(p + 0x1B62) = 0;
        p[0x1B69] = 0xFF;
    }
    return r;
}

s32 btl_tick_delayed_command_00206478(void) {
    u8 *p = D_0036A8D0;
    s32 r = 0;
    if (*(s8 *)(p + 0x10) < 3) {
        if (*(s8 *)(p + 0x10) > 0 && p[0x1B68] != 0) {
            s32 id;
            r = 1;
            id = p[0x1B69];
            if (*(s16 *)(p + 0x1B62) > 0) *(u16 *)(p + 0x1B62) -= 1;
            if (id != 0xFF) {
                if (*(s16 *)(p + 0x1B62) <= 0 || *(s8 *)(p + 0x13) != 0 || btl_chr_is_unavailable_001C7998(id)) {
                    s32 i;
                    u8 *g = D_0036A8D0;
                    s32 x = *(s32 *)(g + 0x1B64);
                    g[0x1B69] = 0xFF;
                    for (i = 0; i < 31; i++) {
                    }
                    btl_push_internal_command_001F2108(id, 0x3181, x, 1);
                }
            }
        }
    }
    return r;
}

s32 script_atel_test_print_00206560(s32 arg0, s32 arg1) {
    printf(D_004837E8, arg1);
    return 0;
}

void *get_build_date_string_00206588(void) {
    return &D_00483800;
}

void draw_init_screen_size_00206598(void) {
    draw_set_screen_size_00206778(0x200, 0x1A0);
}

void draw_set_packet_buffer_002065A8(s32 arg0) {
    D_0051BE70 = arg0;
}

extern s32 D_0051BE70;
extern s32 D_0051BE74;
void draw_begin_packet_002065B8(void) {
    union { u128 q; u32 w[4]; } *p = (void *)D_0051BE70;
    D_0051BE74 = (s32)p;
    p->q = 0;
    p->w[0] = 0x70000000;
    D_0051BE74 = (s32)p + 0x10;
}

void draw_end_and_send_packet_002065E8(void) {
    s32 n = (D_0051BE74 - D_0051BE70) >> 4;
    s32 p;
    if (n < 2) return;
    *(s32 *)D_0051BE70 |= n - 1;
    p = sceDmaGetChan(2);
    if (D_0037BB3C == 0) FlushCache(0);
    else iFlushCache(0);
    sceGsSyncPath(0, 0);
    sceDmaSend(p, D_0051BE70);
    sceGsSyncPath(0, 0);
}

void draw_send_packet_interrupt_safe_002066A8(void) {
    s32 *p = (s32 *)D_0051BE70;
    s32 n = (D_0051BE74 - (s32)p) >> 4;
    s32 r;
    if (n >= 2) { *p |= n - 1;
    r = sceDmaGetChan(2);
    iFlushCache(0);
    sceGsSyncPath(0, 0);
    sceDmaSend(r, D_0051BE70);
    sceGsSyncPath(0, 0);
    };
}

s32 draw_get_packet_cursor_00206748(void) {
    return D_0051BE74;
}

void *draw_get_buffer_51BE80_00206758(void) {
    return &D_0051BE80;
}

void draw_set_packet_buffer_alt_00206768(s32 arg0) {
    D_0051BE70 = arg0;
}

void draw_set_screen_size_00206778(s32 arg0, s32 arg1) {
    D_0037BA68 = arg0;
    D_0037BA6A = arg1;
}

void draw_get_screen_size_00206790(s16 *arg0, s16 *arg1) {
    *arg0 = D_0037BA68;
    *arg1 = D_0037BA6A;
}

static inline s32 tag_002067B0(s32 p, u64 lo, u64 hi) {
    ((u64 *)p)[0] = lo;
    ((u64 *)p)[1] = hi;
    return p + 0x10;
}

void draw_setup_font_texture_state_002067B0(void) {
    D_0051BE74 = tag_002067B0(D_0051BE74, 0x1100000000008006, 0xE);
    gs_texflush_0020C7C0();
    gs_set_alpha_0020C7F0(0, 1, 0, 1, 0x80);
    gs_set_test_0020C8D0(1, 7, 0, 0, 0, 0, 0, 0);
    gs_set_tex0_0020C938(0x3C00, 4, 0x13, 8, 9, 1, 0, 0x2EA0, 0, 0, 0, 1);
    gs_set_tex1_0020C9E0(0, 0, 1, 1, 0, 0, 0);
    gs_set_clamp_0020CA80(1, 1, 0, 0, 0, 0);
}

s32 draw_build_window_background_002068A0(s32 p, s32 x1, s32 y1, s32 x2, s32 y2, u32 type) {
    s32 col[4];
    s32 q;

    switch (type) {
    case 0:
        layout_get_color_word_0021F8B0(0x138D, &col[0]);
        layout_get_color_word_0021F8B0(0x138E, &col[1]);
        layout_get_color_word_0021F8B0(0x138F, &col[2]);
        layout_get_color_word_0021F8B0(0x1390, &col[3]);
        break;
    case 5:
        layout_get_color_word_0021F8B0(0x1394, &col[0]);
        layout_get_color_word_0021F8B0(0x1394, &col[1]);
        layout_get_color_word_0021F8B0(0x1394, &col[2]);
        layout_get_color_word_0021F8B0(0x1394, &col[3]);
        break;
    case 6:
        layout_get_color_word_0021F8B0(0x1394, &col[0]);
        layout_get_color_word_0021F8B0(0x1394, &col[1]);
        layout_get_color_word_0021F8B0(0x1394, &col[2]);
        layout_get_color_word_0021F8B0(0x1394, &col[3]);
        break;
    case 1:
        layout_get_color_word_0021F8B0(0x13B2, &col[0]);
        layout_get_color_word_0021F8B0(0x13B3, &col[1]);
        layout_get_color_word_0021F8B0(0x13B4, &col[2]);
        layout_get_color_word_0021F8B0(0x13B5, &col[3]);
        break;
    case 2:
        layout_get_color_word_0021F8B0(0x13BD, &col[0]);
        layout_get_color_word_0021F8B0(0x13BE, &col[1]);
        layout_get_color_word_0021F8B0(0x13BF, &col[2]);
        layout_get_color_word_0021F8B0(0x13C0, &col[3]);
        break;
    case 3:
    case 4:
    default:
        layout_get_color_word_0021F8B0(0x138D, &col[0]);
        layout_get_color_word_0021F8B0(0x138E, &col[1]);
        layout_get_color_word_0021F8B0(0x138F, &col[2]);
        layout_get_color_word_0021F8B0(0x1390, &col[3]);
        break;
    }
    ((u64 *)p)[0] = 0x91A6400000008001;
    ((u64 *)p)[1] = 0x000000041414141E;
    q = gs_pack_alpha_0020CF20(p + 0x10, 0, 1, 0, 1, 0x80);
    q = (s32)((s64 *(*)(s64 *, s32))gs_pack_rgba_u32_0020D1F8)((s64 *)q, col[0]);
    q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, x1, y1);
    q = (s32)((s64 *(*)(s64 *, s32))gs_pack_rgba_u32_0020D1F8)((s64 *)q, col[1]);
    q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, x2, y1);
    q = (s32)((s64 *(*)(s64 *, s32))gs_pack_rgba_u32_0020D1F8)((s64 *)q, col[2]);
    q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, x1, y2);
    q = (s32)((s64 *(*)(s64 *, s32))gs_pack_rgba_u32_0020D1F8)((s64 *)q, col[3]);
    q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, x2, y2);
    ((u64 *)q)[0] = 0x71A5400000008001;
    ((u64 *)q)[1] = 0x444441E;
    q = gs_pack_alpha_0020CF20(q + 0x10, 0, 1, 0, 1, 0x80);
    q = (s32)gs_pack_rgba_0020D1E0((s32 *)q, 0, 0, 0, 0x80);
    q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, x1, y1);
    q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, x2, y1);
    q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, x2, y2);
    q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, x1, y2);
    q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, x1, y1);
    return q;
}

s32 draw_window_background_packet_00206B88(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 r = ((s32 (*)(s32, s32, s32, s32, s32))draw_build_window_background_002068A0)(arg0, arg1, arg2, arg1 + arg3, arg2 + arg4);
    return r;
}

void draw_window_background_corners_00206BA8(s32 a, s32 b, s32 c, s32 d, s32 e) {
    D_0051BE74 = ((s32 (*)(s32, s32, s32, s32, s32, s32))draw_build_window_background_002068A0)(D_0051BE74, a, b, c, d, e);
}

void draw_window_background_00206BF8(s32 a, s32 b, s32 c, s32 d, s32 e) {
    D_0051BE74 = ((s32 (*)(s32, s32, s32, s32, s32, s32))draw_build_window_background_002068A0)(D_0051BE74, a, b, a + c, b + d, e);
}

s32 draw_build_flat_rect_00206C48(s32 p0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8) {
    u64 *p = (u64 *)p0;
    s32 q;
    p[0] = 0x51A3400000008001;
    p[1] = 0x441EE;
    q = gs_pack_alpha_0020CF20((s32)(p + 2), 0, 1, 0, 1, 0x80);
    q = gs_pack_test_0020CFB8(q, 1, 7, 0, 0, 0, 0, 0, 0);
    q = (s32)gs_pack_rgba_0020D1E0((s32 *)q, a5, a6, a7, a8);
    q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, a1, a2);
    q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, a3, a4);
    return q;
}

static inline s32 tag_00206D60(s32 p, u64 lo, u64 hi) {
    ((u64 *)p)[0] = lo;
    ((u64 *)p)[1] = hi;
    return p + 0x10;
}

void draw_flat_rect_corners_00206D60(s32 x0, s32 y0, s32 x1, s32 y1, s32 r, s32 g, s32 b, s32 a) {
    D_0051BE74 = tag_00206D60(D_0051BE74, 0x51A3400000008001, 0x441EE);
    gs_set_alpha_0020C7F0(0, 1, 0, 1, 0x80);
    gs_set_test_0020C8D0(1, 7, 0, 0, 0, 0, 0, 0);
    gs_add_rgba_0020CC10(r, g, b, a);
    gs_add_xy_0020CC88(x0, y0);
    gs_add_xy_0020CC88(x1, y1);
}

static inline s32 tag_00206E68(s32 p, u64 lo, u64 hi) {
    ((u64 *)p)[0] = lo;
    ((u64 *)p)[1] = hi;
    return p + 0x10;
}

void draw_flat_rect_00206E68(s32 x, s32 y, s32 w, s32 h, s32 r, s32 g, s32 b, s32 a) {
    D_0051BE74 = tag_00206E68(D_0051BE74, 0x51A3400000008001, 0x441EE);
    gs_set_alpha_0020C7F0(0, 1, 0, 1, 0x80);
    gs_set_test_0020C8D0(1, 7, 0, 0, 0, 0, 0, 0);
    gs_add_rgba_0020CC10(r, g, b, a);
    gs_add_xy_0020CC88(x, y);
    gs_add_xy_0020CC88(x + w, y + h);
}

static inline s32 tag_00206F70(s32 p, u64 lo, u64 hi) {
    ((u64 *)p)[0] = lo;
    ((u64 *)p)[1] = hi;
    return p + 0x10;
}

void draw_opaque_rect_00206F70(s32 x, s32 y, s32 w, s32 h, s32 r, s32 g, s32 b, s32 a) {
    D_0051BE74 = tag_00206F70(D_0051BE74, 0x4103400000008001, 0x441E);
    gs_set_test_0020C8D0(1, 1, 0, 0, 0, 0, 0, 0);
    gs_add_rgba_0020CC10(r, g, b, a);
    gs_add_xy_0020CC88(x, y);
    gs_add_xy_0020CC88(x + w, y + h);
}

static inline s32 tag_00207060(s32 p, u64 lo, u64 hi) {
    ((u64 *)p)[0] = lo;
    ((u64 *)p)[1] = hi;
    return p + 0x10;
}

void draw_black_rect_00207060(s32 x, s32 y, s32 w, s32 h) {
    D_0051BE74 = tag_00207060(D_0051BE74, 0x4103400000008001, 0x441E);
    gs_set_test_0020C8D0(1, 1, 0, 0, 0, 0, 0, 0);
    gs_add_rgba_0020CC10(0, 0, 0, 0);
    gs_add_xy_0020CC88(x, y);
    gs_add_xy_0020CC88(x + w, y + h);
}

static inline s32 tag_00207120(s32 p, u64 lo, u64 hi) {
    ((u64 *)p)[0] = lo;
    ((u64 *)p)[1] = hi;
    return p + 0x10;
}

static inline u32 *xy_00207120(u32 *p, s32 x, s32 y) {
    p[0] = (x + 0x6C0) << 4;
    p[1] = (y + 0x790) << 4;
    p[2] = 0x10;
    p[3] = 0;
    return p + 4;
}

void draw_flat_rect_subpixel_00207120(s32 x, s32 y, s32 w, s32 h, s32 r, s32 g, s32 b, s32 a) {
    D_0051BE74 = tag_00207120(D_0051BE74, 0x51A3400000008001, 0x441EE);
    gs_set_alpha_0020C7F0(0, 1, 0, 1, 0x80);
    gs_set_test_0020C8D0(1, 7, 0, 0, 0, 0, 0, 0);
    gs_add_rgba_0020CC10(r, g, b, a);
    D_0051BE74 = (s32)xy_00207120((u32 *)D_0051BE74, x, y);
    D_0051BE74 = (s32)xy_00207120((u32 *)D_0051BE74, w + x, h + y);
}

s32 draw_build_gradient_rect4_00207280(s32 p0, s32 x, s32 y, s32 w, s32 h, s32 c1, s32 c2, s32 c3, s32 c4) {
    u64 *p = (u64 *)p0;
    s32 q;
    s32 x2;
    s32 y2;
    p[0] = 0xA1A6400000008001;
    p[1] = 0x41414141EE;
    q = gs_pack_alpha_0020CF20((s32)(p + 2), 0, 1, 0, 1, 0x80);
    q = gs_pack_test_0020CFB8(q, 1, 7, 0, 0, 0, 0, 0, 0);
    q = (s32)((s64 *(*)(s64 *, s32))gs_pack_rgba_u32_0020D1F8)((s64 *)q, c1);
    q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, x, y);
    q = (s32)((s64 *(*)(s64 *, s32))gs_pack_rgba_u32_0020D1F8)((s64 *)q, c2);
    q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, x + w, y);
    q = (s32)((s64 *(*)(s64 *, s32))gs_pack_rgba_u32_0020D1F8)((s64 *)q, c3);
    q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, x, y + h);
    q = (s32)((s64 *(*)(s64 *, s32))gs_pack_rgba_u32_0020D1F8)((s64 *)q, c4);
    q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, x + w, y + h);
    return q;
}

void draw_gradient_rect4_002073E0(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h) {
    D_0051BE74 = draw_build_gradient_rect4_00207280(D_0051BE74, a, b, c, d, e, f, g, h);
}

s32 draw_build_gradient_rect_horizontal_00207448(s32 p0, s32 x, s32 y, s32 w, s32 h, s32 c1, s32 c2) {
    u64 *p = (u64 *)p0;
    s32 q;
    s32 x2;
    s32 y2;
    p[0] = 0xA1A6400000008001;
    p[1] = 0x41414141EE;
    q = gs_pack_alpha_0020CF20((s32)(p + 2), 0, 1, 0, 1, 0x80);
    q = gs_pack_test_0020CFB8(q, 1, 7, 0, 0, 0, 0, 0, 0);
    q = (s32)((s64 *(*)(s64 *, s32))gs_pack_rgba_u32_0020D1F8)((s64 *)q, c1);
    q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, x, y);
    q = (s32)((s64 *(*)(s64 *, s32))gs_pack_rgba_u32_0020D1F8)((s64 *)q, c2);
    q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, x + w, y);
    q = (s32)((s64 *(*)(s64 *, s32))gs_pack_rgba_u32_0020D1F8)((s64 *)q, c1);
    q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, x, y + h);
    q = (s32)((s64 *(*)(s64 *, s32))gs_pack_rgba_u32_0020D1F8)((s64 *)q, c2);
    q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, x + w, y + h);
    return q;
}

void draw_gradient_rect_horizontal_00207590(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    D_0051BE74 = draw_build_gradient_rect_horizontal_00207448(D_0051BE74, a, b, c, d, e, f);
}

typedef union { u64 d; s32 w[2]; } U8_002075E8;

void draw_gradient_quad_h_xywh_002075E8(s32 x, s32 y, s32 w, s32 h, s64 e, s64 f) {
    u64 *p = (u64 *)D_0051BE74;
    ((U8_002075E8 *)p)[0].d = 0xA126400000008001;
    ((U8_002075E8 *)p)[1].d = 0x41414141EE;
    D_0051BE74 = (s32)(p + 2);
    gs_set_alpha_0020C7F0(0, 1, 0, 1, 0x80);
    gs_set_test_0020C8D0(1, 7, 0, 0, 0, 0, 0, 0);
    gs_add_rgba_u32_0020CC58(e);
    gs_add_xy_0020CC88(x, y);
    gs_add_rgba_u32_0020CC58(f);
    gs_add_xy_0020CC88(x + w, y);
    gs_add_rgba_u32_0020CC58(e);
    gs_add_xy_0020CC88(x, y + h);
    gs_add_rgba_u32_0020CC58(f);
    gs_add_xy_0020CC88(x + w, y + h);
}

void draw_gradient_quad_h_corners_00207710(s32 a, s32 b, s32 c, s32 d, s64 e, s64 f) {
    u64 *p = (u64 *)D_0051BE74;
    ((U8_00207710 *)p)[0].d = 0xA126400000008001;
    ((U8_00207710 *)p)[1].d = 0x41414141EE;
    D_0051BE74 = (s32)(p + 2);
    gs_set_alpha_0020C7F0(0, 1, 0, 1, 0x80);
    gs_set_test_0020C8D0(1, 7, 0, 0, 0, 0, 0, 0);
    gs_add_rgba_u32_0020CC58(e);
    gs_add_xy_0020CC88(a, b);
    gs_add_rgba_u32_0020CC58(f);
    gs_add_xy_0020CC88(c, b);
    gs_add_rgba_u32_0020CC58(e);
    gs_add_xy_0020CC88(a, d);
    gs_add_rgba_u32_0020CC58(f);
    gs_add_xy_0020CC88(c, d);
}

typedef union { u64 d; s32 w[2]; } U8_00207830;

/* One colour component between a and b, w steps out of n. */
static inline s32 Mix_00207830(u8 a, u8 b, s32 w, s32 n) {
    s32 d = b - a;
    d = d * w;
    return d / n + a;
}

void draw_gauge_gradient_00207830(s32 x, s32 y, s32 w, s32 h, s32 c1, s32 c2, s32 n) {
    s32 r, g, b;
    s32 c;
    u32 alpha;
    u64 *p;

    r = Mix_00207830((u8)c1, (u8)c2, w, n);
    g = Mix_00207830((u8)((u32)c1 >> 8), (u8)((u32)c2 >> 8), w, n);
    b = Mix_00207830((u8)((u32)c1 >> 16), (u8)((u32)c2 >> 16), w, n);
    p = (u64 *)D_0051BE74;
    ((U8_00207830 *)p)[0].d = 0xA126400000008001;
    ((U8_00207830 *)p)[1].d = 0x41414141EE;
    D_0051BE74 = (s32)(p + 2);
    gs_set_alpha_0020C7F0(0, 1, 0, 1, 0x80);
    gs_set_test_0020C8D0(1, 7, 0, 0, 0, 0, 0, 0);
    ((void (*)(s32))gs_add_rgba_u32_0020CC58)(c1);
    gs_add_xy_0020CC88(x, y);
    alpha = 0x80000000;
    c = (r | alpha) | ((b << 16) | (g << 8));
    ((void (*)(s32))gs_add_rgba_u32_0020CC58)(c);
    gs_add_xy_0020CC88(x + w, y);
    ((void (*)(s32))gs_add_rgba_u32_0020CC58)(c1);
    gs_add_xy_0020CC88(x, y + h);
    ((void (*)(s32))gs_add_rgba_u32_0020CC58)(c);
    gs_add_xy_0020CC88(x + w, y + h);
}

void draw_rect_outline_002079F0(s32 x, s32 y, s32 w, s32 h, s32 r, s32 g, s32 b, s32 a) {
    u64 *p = (u64 *)D_0051BE74;
    ((U8_00207710 *)p)[0].d = 0x8125400000008001;
    ((U8_00207710 *)p)[1].d = 0x444441EE;
    D_0051BE74 = (s32)(p + 2);
    D_0051BE74 = gs_pack_alpha_0020CF20(D_0051BE74, 0, 1, 0, 1, 0x80);
    D_0051BE74 = gs_pack_test_0020CFB8(D_0051BE74, 1, 7, 0, 0, 0, 0, 0, 0);
    D_0051BE74 = (s32)gs_pack_rgba_0020D1E0((s32 *)D_0051BE74, r, g, b, a);
    D_0051BE74 = (s32)gs_pack_xy_screen_0020D260((u32 *)D_0051BE74, x, y);
    D_0051BE74 = (s32)gs_pack_xy_screen_0020D260((u32 *)D_0051BE74, x + w, y);
    D_0051BE74 = (s32)gs_pack_xy_screen_0020D260((u32 *)D_0051BE74, x + w, y + h);
    D_0051BE74 = (s32)gs_pack_xy_screen_0020D260((u32 *)D_0051BE74, x, y + h);
    D_0051BE74 = (s32)gs_pack_xy_screen_0020D260((u32 *)D_0051BE74, x, y);
}

static inline s32 tag_00207B70(s32 p, u64 lo, u64 hi) {
    ((u64 *)p)[0] = lo;
    ((u64 *)p)[1] = hi;
    return p + 0x10;
}

void draw_setup_blend_state_00207B70(void) {
    D_0051BE74 = tag_00207B70(D_0051BE74, 0x1100000000008006, 0xE);
    D_0051BE74 = tag_00207B70(D_0051BE74, 0, 0x3F);
    D_0051BE74 = tag_00207B70(D_0051BE74, 0xF, 0x48);
    D_0051BE74 = tag_00207B70(D_0051BE74, 0x8000000044, 0x43);
    D_0051BE74 = tag_00207B70(D_0051BE74, 0x2005D50621313E00, 0x7);
    D_0051BE74 = tag_00207B70(D_0051BE74, 0x60, 0x15);
    D_0051BE74 = tag_00207B70(D_0051BE74, 0, 9);
}

static inline s32 ad_00207C40(s32 p, u64 data, u64 reg) {
    ((u64 *)p)[0] = data;
    ((u64 *)p)[1] = reg;
    return p + 0x10;
}

static inline s32 bitblt_00207C40(s32 p, u64 v) {
    return ad_00207C40(p, v, 0x50);
}

static inline s32 trxreg_00207C40(s32 p, u64 w, u64 h) {
    return ad_00207C40(p, w | (h << 32), 0x52);
}

void draw_setup_vram_transfer_00207C40(s32 a, s64 b, s32 c) {
    D_0051BE74 = ad_00207C40(D_0051BE74, 0x4100000000008001, 0xEEEE);
    D_0051BE74 = bitblt_00207C40(D_0051BE74, (((u64)8 << 48) | (((s64)c << 56) | (((s64)b << 32) | ((u64)c << 24)))) | (a | 0x80000));
    D_0051BE74 = ad_00207C40(D_0051BE74, 0, 0x51);
    D_0051BE74 = trxreg_00207C40(D_0051BE74, 512, 224);
    D_0051BE74 = ad_00207C40(D_0051BE74, 2, 0x53);
}

static inline s32 tag_00207CF8(s32 p, u64 lo, u64 hi) {
    ((u64 *)p)[0] = lo;
    ((u64 *)p)[1] = hi;
    return p + 0x10;
}

void draw_line_blended_00207CF8(s32 x0, s32 y0, s32 x1, s32 y1, s32 z) {
    D_0051BE74 = tag_00207CF8(D_0051BE74, 0x6120C00000008001, 0x4141EE);
    D_0051BE74 = tag_00207CF8(D_0051BE74, 0x8000000044, 0x43);
    D_0051BE74 = tag_00207CF8(D_0051BE74, 0x32001, 0x48);
    gs_add_rgba_0020CC10(0, 0, 0, 0);
    gs_add_xyz_0020CCC0(x0, y0, z);
    gs_add_rgba_0020CC10(0, 0, 0, 0);
    gs_add_xyz_0020CCC0(x1, y1, z);
}

s32 draw_build_glyph_00207DF8(u8 *p, s16 *h, s32 x, s32 y, s32 z, s32 k, s32 a6, s32 a7, s32 a8, s32 a9) {
    s32 t;
    s32 r;
    k &= 0xF;
    if (k < 8) {
        t = 0x2EA0;
    } else {
        t = 0x2EA4;
        k -= 8;
    }
    *(u64 *)p = 0x91AB400000008001;
    *(u64 *)(p + 8) = 0x43431EEEE;
    r = gs_pack_tex0_0020D008((s32)(p + 0x10), h[0], 2, 0x13, 7, 10, 1, 0, t, 0, 0, 0, 1);
    r = gs_pack_tex0_0020D008(r, h[0], 2, h[1], 7, 10, 1, 0, t, 0, 0, k * 2 + h[2], 0);
    r = gs_pack_tex1_0020D088(r, 0, 0, 0, 0, 0, 0, 0);
    r = gs_pack_alpha_0020CF20(r, 0, 1, 0, 1, 0x80);
    r = (s32)gs_pack_rgba_0020D1E0((s32 *)r, a6, a7, a8, a9);
    r = (s32)gs_pack_uv_0020D188((s32 *)r, h[3], h[4]);
    r = (s32)gs_pack_xyz_screen_0020D290((u32 *)r, x, y + h[7], z);
    r = (s32)gs_pack_uv_0020D188((s32 *)r, h[5], h[6]);
    r = (s32)gs_pack_xyz_screen_0020D290((u32 *)r, x + h[8], y + h[7] + h[9], z);
    return r;
}

typedef struct {
    s32 i;
} Arg00207FE0;

s32 draw_build_glyph_shadow_00207FE0(u8 *p, s16 *h, s32 x, s32 y, s32 z, s32 k, s32 a6, s32 a7, Arg00207FE0 a8, Arg00207FE0 a9) {
    s32 r;

    *(u64 *)p = 0x51AF400000008001;
    *(u64 *)(p + 8) = 0x1EEEE;
    r = gs_pack_tex0_0020D008((s32)(p + 0x10), h[0], 2, 0x13, 7, 10, 1, 0, 0x2EA4, 0, 0, 0, 1);
    r = gs_pack_tex0_0020D008(r, h[0], 2, h[1], 7, 10, 1, 0, 0x2EA4, 0, 0, ((k >> 3) & 0x1E) + h[2], 0);
    r = gs_pack_tex1_0020D088(r, 0, 0, 0, 0, 0, 0, 0);
    r = gs_pack_alpha_0020CF20(r, 0, 1, 0, 1, 0x80);
    p = (u8 *)gs_pack_rgba_0020D1E0((s32 *)r, a6, a7, a8.i, a9.i);
    *(u64 *)p = 0x41AF400000008001;
    *(u64 *)(p + 8) = 0x4343;
    r = (s32)(p + 0x10);
    r = (s32)gs_pack_uv_0020D188((s32 *)r, h[3], h[4]);
    r = (s32)gs_pack_xyz_screen_0020D290((u32 *)r, x + 2, y + h[7] + 2, z);
    r = (s32)gs_pack_uv_0020D188((s32 *)r, h[5], h[6]);
    r = (s32)gs_pack_xyz_screen_0020D290((u32 *)r, x + h[8] + 2, y + h[7] + h[9] + 2, z);
    return r;
}

typedef struct {
    s8 d[10][2];
} Ofs002081E8;

typedef struct {
    s32 i;
} Arg002081E8;

extern const Ofs002081E8 D_00483840_002081E8 __asm__("D_00483840");

s32 draw_build_glyph_outline_002081E8(u8 *p, s16 *h, s32 x, s32 y, s32 z, s32 k, s32 a6, s32 a7, Arg002081E8 a8, Arg002081E8 a9) {
    Ofs002081E8 o = D_00483840_002081E8;
    s32 r;
    s32 i;

    *(u64 *)p = 0x51AF400000008001;
    *(u64 *)(p + 8) = 0x1EEEE;
    r = gs_pack_tex0_0020D008((s32)(p + 0x10), h[0], 2, 0x13, 7, 10, 1, 0, 0x2EA4, 0, 0, 0, 1);
    r = gs_pack_tex0_0020D008(r, h[0], 2, h[1], 7, 10, 1, 0, 0x2EA4, 0, 0, ((k >> 3) & 0x1E) + h[2], 0);
    r = gs_pack_tex1_0020D088(r, 0, 0, 0, 0, 0, 0, 0);
    r = gs_pack_alpha_0020CF20(r, 0, 1, 0, 1, 0x80);
    p = (u8 *)gs_pack_rgba_0020D1E0((s32 *)r, a6, a7, a8.i, a9.i);
    *(u64 *)p = 0x41AF40000000800A;
    *(u64 *)(p + 8) = 0x4343;
    p += 0x10;
    for (i = 0; i < 10; i++) {
        p = (u8 *)gs_pack_uv_0020D188((s32 *)p, h[3], h[4]);
        p = (u8 *)gs_pack_xyz_screen_0020D290((u32 *)p, x + o.d[i][0], y + h[7] + o.d[i][1], z);
        p = (u8 *)gs_pack_uv_0020D188((s32 *)p, h[5], h[6]);
        p = (u8 *)gs_pack_xyz_screen_0020D290((u32 *)p, x + h[8] + o.d[i][0], y + h[7] + h[9] + o.d[i][1], z);
    }
    return (s32)p;
}

s32 draw_build_glyph_italic_00208450(u8 *p, s16 *h, s32 x, s32 y, s32 z, s32 k, s32 a6, s32 a7, s32 a8, s32 a9) {
    s32 t;
    s32 r;
    k &= 0xF;
    if (k < 8) {
        t = 0x2EA0;
    } else {
        t = 0x2EA4;
        k -= 8;
    }
    *(u64 *)p = 0xD1AA400000008001;
    *(u64 *)(p + 8) = 0x434343431EEEE;
    r = gs_pack_tex0_0020D008((s32)(p + 0x10), h[0], 2, 0x13, 7, 10, 1, 0, t, 0, 0, 0, 1);
    r = gs_pack_tex0_0020D008(r, h[0], 2, h[1], 7, 10, 1, 0, t, 0, 0, k * 2 + h[2], 0);
    r = gs_pack_tex1_0020D088(r, 0, 0, 1, 1, 0, 0, 0);
    r = gs_pack_alpha_0020CF20(r, 0, 1, 0, 1, 0x80);
    r = (s32)gs_pack_rgba_0020D1E0((s32 *)r, a6, a7, a8, a9);
    r = (s32)gs_pack_uv_frac_0020D1A8((s32 *)r, h[3], 8, h[4], 8);
    r = (s32)gs_pack_xyz_screen_0020D290((u32 *)r, x + 5, y + h[7], z);
    r = (s32)gs_pack_uv_frac_0020D1A8((s32 *)r, h[5], -4, h[4], 8);
    r = (s32)gs_pack_xyz_screen_0020D290((u32 *)r, x + h[8] + 5, y + h[7], z);
    r = (s32)gs_pack_uv_frac_0020D1A8((s32 *)r, h[3], 8, h[6], 8);
    r = (s32)gs_pack_xyz_screen_0020D290((u32 *)r, x, y + h[7] + h[9], z);
    r = (s32)gs_pack_uv_frac_0020D1A8((s32 *)r, h[5], -4, h[6], 8);
    r = (s32)gs_pack_xyz_screen_0020D290((u32 *)r, x + h[8], y + h[7] + h[9], z);
    return r;
}

s32 draw_build_glyph_italic_shadow_002086B8(u8 *p, s16 *h, s32 x, s32 y, s32 z, s32 k, s32 a6, s32 a7, s32 a8, s32 a9) {
    s32 r;

    *(u64 *)p = 0xD1AA400000008001;
    *(u64 *)(p + 8) = 0x434343431EEEE;
    r = gs_pack_tex0_0020D008((s32)(p + 0x10), h[0], 2, 0x13, 7, 10, 1, 0, 0x2EA4, 0, 0, 0, 1);
    r = gs_pack_tex0_0020D008(r, h[0], 2, h[1], 7, 10, 1, 0, 0x2EA4, 0, 0, ((k >> 3) & 0x1E) + h[2], 0);
    r = gs_pack_tex1_0020D088(r, 0, 0, 1, 1, 0, 0, 0);
    r = gs_pack_alpha_0020CF20(r, 0, 1, 0, 1, 0x80);
    r = (s32)gs_pack_rgba_0020D1E0((s32 *)r, a6, a7, a8, a9);
    r = (s32)gs_pack_uv_frac_0020D1A8((s32 *)r, h[3], 8, h[4], 8);
    r = (s32)gs_pack_xyz_screen_0020D290((u32 *)r, x + 7, y + h[7] + 2, z);
    r = (s32)gs_pack_uv_frac_0020D1A8((s32 *)r, h[5], -4, h[4], 8);
    r = (s32)gs_pack_xyz_screen_0020D290((u32 *)r, x + h[8] + 7, y + h[7] + 2, z);
    r = (s32)gs_pack_uv_frac_0020D1A8((s32 *)r, h[3], 8, h[6], 8);
    r = (s32)gs_pack_xyz_screen_0020D290((u32 *)r, x + 2, y + h[7] + h[9] + 2, z);
    r = (s32)gs_pack_uv_frac_0020D1A8((s32 *)r, h[5], -4, h[6], 8);
    r = (s32)gs_pack_xyz_screen_0020D290((u32 *)r, x + h[8] + 2, y + h[7] + h[9] + 2, z);
    return r;
}

typedef struct { s8 x; s8 y; } Pt00208930;
typedef struct { Pt00208930 p[10]; } Off00208930;
typedef struct { s32 i; } Arg00208930;
extern Off00208930 D_00483840_00208930 __asm__("D_00483840");
s32 draw_build_glyph_italic_outline_00208930(u8 *p, s16 *h, s32 x, s32 y, s32 z, s32 k, s32 a6, s32 a7, Arg00208930 a8, Arg00208930 a9) {
    Off00208930 off = D_00483840_00208930;
    s32 r;
    s32 i;

    *(u64 *)p = 0x51AA400000008001;
    *(u64 *)(p + 8) = 0x1EEEE;
    r = gs_pack_tex0_0020D008((s32)(p + 0x10), h[0], 2, 0x13, 7, 10, 1, 0, 0x2EA4, 0, 0, 0, 1);
    r = gs_pack_tex0_0020D008(r, h[0], 2, h[1], 7, 10, 1, 0, 0x2EA4, 0, 0, ((k >> 3) & 0x1E) + h[2], 0);
    r = gs_pack_tex1_0020D088(r, 0, 0, 1, 1, 0, 0, 0);
    r = gs_pack_alpha_0020CF20(r, 0, 1, 0, 1, 0x80);
    p = (u8 *)gs_pack_rgba_0020D1E0((s32 *)r, a6, a7, a8.i, a9.i);
    *(u64 *)p = 0x81AE40000000800A;
    *(u64 *)(p + 8) = 0x43434343;
    p += 0x10;
    for (i = 0; i < 10; i++) {
        p = (u8 *)gs_pack_uv_frac_0020D1A8((s32 *)p, h[3], 8, h[4], 8);
        p = (u8 *)gs_pack_xyz_screen_0020D290((u32 *)p, x + off.p[i].x + 5, y + h[7] + off.p[i].y, z);
        p = (u8 *)gs_pack_uv_frac_0020D1A8((s32 *)p, h[5], -4, h[4], 8);
        p = (u8 *)gs_pack_xyz_screen_0020D290((u32 *)p, x + h[8] + off.p[i].x + 5, y + h[7] + off.p[i].y, z);
        p = (u8 *)gs_pack_uv_frac_0020D1A8((s32 *)p, h[3], 8, h[6], 8);
        p = (u8 *)gs_pack_xyz_screen_0020D290((u32 *)p, x + off.p[i].x, y + h[7] + h[9] + off.p[i].y, z);
        p = (u8 *)gs_pack_uv_frac_0020D1A8((s32 *)p, h[5], -4, h[6], 8);
        p = (u8 *)gs_pack_xyz_screen_0020D290((u32 *)p, x + h[8] + off.p[i].x, y + h[7] + h[9] + off.p[i].y, z);
    }
    return (s32)p;
}

s32 draw_build_glyph_clamped_00208C48(u8 *p, s16 *h, s32 x, s32 y, s32 z, s32 k, s32 a6, s32 a7, s32 a8, s32 a9) {
    s32 t;
    s32 r;
    k &= 0xF;
    if (k < 8) {
        t = 0x2EA0;
    } else {
        t = 0x2EA4;
        k -= 8;
    }
    *(u64 *)p = 0x91AB400000008001;
    *(u64 *)(p + 8) = 0x43431EEEE;
    r = gs_pack_tex0_0020D008((s32)(p + 0x10), h[0], 2, 0x13, 7, 10, 1, 0, t, 0, 0, 0, 1);
    r = gs_pack_tex0_0020D008(r, h[0], 2, h[1], 7, 10, 1, 0, t, 0, 0, k * 2 + h[2], 0);
    r = gs_pack_tex1_0020D088(r, 0, 0, 1, 1, 0, 0, 0);
    r = gs_pack_alpha_0020CF20(r, 0, 1, 0, 1, 0x80);
    r = (s32)gs_pack_rgba_0020D1E0((s32 *)r, a6, a7, a8, a9);
    r = (s32)gs_pack_uv_0020D188((s32 *)r, h[3], h[4]);
    r = (s32)gs_pack_xyz_screen_0020D290((u32 *)r, x, y + h[7], z);
    r = (s32)gs_pack_uv_0020D188((s32 *)r, h[5], h[6]);
    r = (s32)gs_pack_xyz_screen_0020D290((u32 *)r, x + h[8], y + h[7] + h[9], z);
    return r;
}

typedef struct {
    s8 x;
    s8 y;
} Pt00208E30;

typedef struct {
    Pt00208E30 p[10];
} Off00208E30;

typedef struct {
    s32 i;
} Arg00208E30;

extern Off00208E30 D_00483840_00208E30 __asm__("D_00483840");

s32 draw_build_glyph_outline_noclamp_00208E30(u8 *p, s16 *h, s32 x, s32 y, s32 z, s32 k, s32 a6, s32 a7, Arg00208E30 a8, Arg00208E30 a9) {
    Off00208E30 off = D_00483840_00208E30;
    s32 r;
    s32 i;

    *(u64 *)p = 0x51AF400000008001;
    *(u64 *)(p + 8) = 0x1EEEE;
    r = gs_pack_tex0_0020D008((s32)(p + 0x10), h[0], 2, 0x13, 7, 10, 1, 0, 0x2EA4, 0, 0, 0, 1);
    r = gs_pack_tex0_0020D008(r, h[0], 2, h[1], 7, 10, 1, 0, 0x2EA4, 0, 0, ((k >> 3) & 0x1E) + h[2], 0);
    r = gs_pack_tex1_0020D088(r, 0, 0, 0, 0, 0, 0, 0);
    r = gs_pack_alpha_0020CF20(r, 0, 1, 0, 1, 0x80);
    p = (u8 *)gs_pack_rgba_0020D1E0((s32 *)r, a6, a7, a8.i, a9.i);
    *(u64 *)p = 0x41AF40000000800A;
    *(u64 *)(p + 8) = 0x4343;
    p += 0x10;
    for (i = 0; i < 10; i++) {
        p = (u8 *)gs_pack_uv_0020D188((s32 *)p, h[3], h[4]);
        p = (u8 *)gs_pack_xyz_screen_0020D290((u32 *)p, x + off.p[i].x, y + h[7] + off.p[i].y, z);
        p = (u8 *)gs_pack_uv_0020D188((s32 *)p, h[5], h[6]);
        p = (u8 *)gs_pack_xyz_screen_0020D290((u32 *)p, x + h[8] + off.p[i].x, y + h[7] + h[9] + off.p[i].y, z);
    }
    return (s32)p;
}

s32 draw_build_glyph_italic_alt_font_00209098(u8 *p, s16 *h, s32 x, s32 y, s32 z, s32 k, s32 a6, s32 a7, s32 a8, s32 a9) {
    s32 t;
    s32 r;
    k &= 0xF;
    if (k < 8) {
        t = 0x3D40;
    } else {
        t = 0x3D44;
        k -= 8;
    }
    *(u64 *)p = 0xD1AA400000008001;
    *(u64 *)(p + 8) = 0x434343431EEEE;
    r = gs_pack_tex0_0020D008((s32)(p + 0x10), h[0], 2, 0x13, 7, 10, 1, 0, t, 0, 0, 0, 1);
    r = gs_pack_tex0_0020D008(r, h[0], 2, h[1], 7, 10, 1, 0, t, 0, 0, k * 2 + h[2], 0);
    r = gs_pack_tex1_0020D088(r, 0, 0, 1, 1, 0, 0, 0);
    r = gs_pack_alpha_0020CF20(r, 0, 1, 0, 1, 0x80);
    r = (s32)gs_pack_rgba_0020D1E0((s32 *)r, a6, a7, a8, a9);
    r = (s32)gs_pack_uv_frac_0020D1A8((s32 *)r, h[3], 8, h[4], 8);
    r = (s32)gs_pack_xyz_screen_0020D290((u32 *)r, x + 5, y + h[7], z);
    r = (s32)gs_pack_uv_frac_0020D1A8((s32 *)r, h[5], -4, h[4], 8);
    r = (s32)gs_pack_xyz_screen_0020D290((u32 *)r, x + h[8] + 5, y + h[7], z);
    r = (s32)gs_pack_uv_frac_0020D1A8((s32 *)r, h[3], 8, h[6], 8);
    r = (s32)gs_pack_xyz_screen_0020D290((u32 *)r, x, y + h[7] + h[9], z);
    r = (s32)gs_pack_uv_frac_0020D1A8((s32 *)r, h[5], -4, h[6], 8);
    r = (s32)gs_pack_xyz_screen_0020D290((u32 *)r, x + h[8], y + h[7] + h[9], z);
    return r;
}

typedef struct {
    s8 v[10][2];
} Ofs00209300;

typedef struct {
    s32 i;
} Arg00209300;

extern Ofs00209300 D_00483840;

s32 draw_build_glyph_italic_outline_alt_font_00209300(u8 *p, s16 *h, s32 x, s32 y, s32 z, s32 k, s32 a6, s32 a7, Arg00209300 a8, Arg00209300 a9) {
    Ofs00209300 ofs = D_00483840;
    s32 r;
    s32 bx;
    s32 i;

    *(u64 *)p = 0x51AA400000008001;
    *(u64 *)(p + 8) = 0x1EEEE;
    r = gs_pack_tex0_0020D008((s32)(p + 0x10), h[0], 2, 0x13, 7, 10, 1, 0, 0x3D44, 0, 0, 0, 1);
    r = gs_pack_tex0_0020D008(r, h[0], 2, h[1], 7, 10, 1, 0, 0x3D44, 0, 0, ((k >> 3) & 0x1E) + h[2], 0);
    r = gs_pack_tex1_0020D088(r, 0, 0, 1, 1, 0, 0, 0);
    r = gs_pack_alpha_0020CF20(r, 0, 1, 0, 1, 0x80);
    p = (u8 *)gs_pack_rgba_0020D1E0((s32 *)r, a6, a7, a8.i, a9.i);
    *(u64 *)p = 0x81AE40000000800A;
    *(u64 *)(p + 8) = 0x43434343;
    p += 0x10;
    bx = x + 5;
    for (i = 0; i < 10; i++) {
        p = (u8 *)gs_pack_uv_frac_0020D1A8((s32 *)p, h[3], 8, h[4], 8);
        p = (u8 *)gs_pack_xyz_screen_0020D290((u32 *)p, x + ofs.v[i][0] + 5, y + h[7] + ofs.v[i][1], z);
        p = (u8 *)gs_pack_uv_frac_0020D1A8((s32 *)p, h[5], -4, h[4], 8);
        p = (u8 *)gs_pack_xyz_screen_0020D290((u32 *)p, bx + (ofs.v[i][0] + h[8]), y + h[7] + ofs.v[i][1], z);
        p = (u8 *)gs_pack_uv_frac_0020D1A8((s32 *)p, h[3], 8, h[6], 8);
        p = (u8 *)gs_pack_xyz_screen_0020D290((u32 *)p, x + ofs.v[i][0], y + (h[9] + h[7]) + ofs.v[i][1], z);
        p = (u8 *)gs_pack_uv_frac_0020D1A8((s32 *)p, h[5], -4, h[6], 8);
        p = (u8 *)gs_pack_xyz_screen_0020D290((u32 *)p, x + h[8] + ofs.v[i][0], y + (h[9] + h[7]) + ofs.v[i][1], z);
    }
    return (s32)p;
}

void draw_build_char_plain_00209618(s32 a0, s32 a1, s32 a2, s32 a3) {
    draw_build_char_00209708(a0, a1, a2, a3, 0x10, 0, 0, 0x80, 0x80, 0x80, 0x80);
}

void draw_build_char_styled_00209650(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    draw_build_char_00209708(a0, a1, a2, a3, 0x10, 0, a4, 0x80, 0x80, 0x80, 0x80);
}

void draw_build_char_styled2_00209688(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    draw_build_char_00209708(a0, a1, a2, a3, 0x10, a4, a5, 0x80, 0x80, 0x80, 0x80);
}

void draw_build_char_colored_002096C0(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 s0, s32 s1) {
    draw_build_char_00209708(a0, a1, a2, a3, 0x10, a4, a5, a6, a7, s0, s1);
}

typedef struct {
    u16 tbp;
    u16 x2;
    s16 x4;
    s16 u0;
    s16 v0;
    s16 u1;
    s16 v1;
    s16 xE;
    s16 w;
    s16 h;
} Glyph00209708;

u8 *meswin_get_glyph_0021AB40();
s32 draw_build_glyph_italic_shadow_002086B8();
s32 draw_build_glyph_italic_00208450();
s32 draw_build_glyph_outline_002081E8();
s32 draw_build_glyph_italic_outline_00208930();
s32 draw_build_glyph_shadow_00207FE0();

s32 draw_build_char_00209708(s32 p, s32 str, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10) {
    Glyph00209708 g;
    u8 *s = (u8 *)str;

    meswin_get_glyph_0021AB40(s, &g);
    if (s[0] == 0x47) {
        s32 i = 0;
        do {
            i++;
        } while (s[i] == 0x47);
        g.w *= i;
        g.u1--;
    }
    switch (a6) {
    case 0x1000:
        p = ((s32 (*)(s32, Glyph00209708 *, s32, s32, s32, s32, s32, s32, s32, s32))draw_build_glyph_italic_shadow_002086B8)(p, &g, a2, a3, a4, a5, a7, a8, a9, a10);
        p = ((s32 (*)(s32, Glyph00209708 *, s32, s32, s32, s32, s32, s32, s32, s32))draw_build_glyph_italic_00208450)(p, &g, a2, a3, a4, a5, a7, a8, a9, a10);
        break;
    case 0x400:
        p = ((s32 (*)(s32, Glyph00209708 *, s32, s32, s32, s32, s32, s32, s32, s32))draw_build_glyph_outline_002081E8)(p, &g, a2, a3, a4, a5, a7, a8, a9, a10);
        p = ((s32 (*)(s32, Glyph00209708 *, s32, s32, s32, s32, s32, s32, s32, s32))draw_build_glyph_00207DF8)(p, &g, a2, a3, a4, a5, a7, a8, a9, a10);
        break;
    case 0x1400:
        p = ((s32 (*)(s32, Glyph00209708 *, s32, s32, s32, s32, s32, s32, s32, s32))draw_build_glyph_italic_outline_00208930)(p, &g, a2, a3, a4, a5, a7, a8, a9, a10);
        p = ((s32 (*)(s32, Glyph00209708 *, s32, s32, s32, s32, s32, s32, s32, s32))draw_build_glyph_italic_00208450)(p, &g, a2, a3, a4, a5, a7, a8, a9, a10);
        break;
    case 0x200:
    default:
        p = ((s32 (*)(s32, Glyph00209708 *, s32, s32, s32, s32, s32, s32, s32, s32))draw_build_glyph_shadow_00207FE0)(p, &g, a2, a3, a4, a5, a7, a8, a9, a10);
        p = ((s32 (*)(s32, Glyph00209708 *, s32, s32, s32, s32, s32, s32, s32, s32))draw_build_glyph_00207DF8)(p, &g, a2, a3, a4, a5, a7, a8, a9, a10);
        break;
    }
    return p;
}

void draw_char_plain_00209988(s32 a, s32 b, s32 c) {
    D_0051BE74 = ((s32 (*)(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32))draw_build_char_00209708)(D_0051BE74, a, b, c, 0x10, 0, 0, 0x80, 0x80, 0x80, 0x80);
}

void draw_char_styled_002099E8(s32 a, s32 b, s32 c, s32 d) {
    D_0051BE74 = ((s32 (*)(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32))draw_build_char_00209708)(D_0051BE74, a, b, c, 0x10, 0, d, 0x80, 0x80, 0x80, 0x80);
}

void draw_char_styled2_00209A50(s32 a, s32 b, s32 c, s32 d, s32 e) {
    D_0051BE74 = ((s32 (*)(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32))draw_build_char_00209708)(D_0051BE74, a, b, c, 0x10, d, e, 0x80, 0x80, 0x80, 0x80);
}

void draw_char_colored_00209AB8(u8 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8) {
    D_0051BE74 = draw_build_char_00209708(D_0051BE74, (s32)a0, a1, a2, 0x10, a3, a4, a5, a6, a7, a8);
}

void draw_number_right_aligned_colored_00209B28(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i) {
    u8 buf[0x20];
    meswin_format_int_0021AA68(b, (s32)buf, 1);
    if (sys_get_language_00218E40() == 0 && config_get_bit15_001CF6E8() == 0) c -= strlen((s32)buf) * 12;
    else c -= strlen((s32)buf) * 9;
    draw_build_text_0020A398(a, -1, (s32)buf, c, d, e, 0, f, g, h, i);
}

s32 draw_build_number_right_aligned_00209C20(s32 a, s32 b, s32 c, s32 d, s32 e) {
    u8 buf[0x20];
    meswin_format_int_0021AA68(b, (s32)buf, 1);
    if (!sys_get_language_00218E40() && !config_get_bit15_001CF6E8()) c -= strlen((s32)buf) * 12;
    else c -= strlen((s32)buf) * 9;
    return draw_build_text_0020A398(a, -1, (s32)buf, c, d, e, 0, 0x80, 0x80, 0x80, 0x80);
}

s32 draw_build_number_colored_00209CF8(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i) {
    u8 buf[0x20];
    meswin_format_int_0021AA68(b, (s32)buf, 1);
    return draw_build_text_0020A398(a, -1, (s32)buf, c, d, e, 0, f, g, h, i);
}

s32 draw_build_number_00209DB0(s32 a, s32 b, s32 c, s32 d, s32 e) {
    u8 buf[0x20];
    s32 r;
    meswin_format_int_0021AA68(b, (s32)buf, 1);
    r = draw_build_text_0020A398(a, -1, (s32)buf, c, d, e, 0, 0x80, 0x80, 0x80, 0x80);
    return r;
}

s32 draw_build_number_fmt_colored_00209E38(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j) {
    u8 buf[0x20];
    meswin_format_int_width_0021AA90(c, (s32)buf, b, 1);
    return draw_build_text_0020A398(a, -1, (s32)buf, d, e, f, 0, g, h, i, j);
}

s32 draw_build_number_fmt_00209EF0(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    u8 buf[0x20];
    s32 r;
    meswin_format_int_width_0021AA90(c, (s32)buf, b, 1);
    r = draw_build_text_0020A398(a, -1, (s32)buf, d, e, f, 0, 0x80, 0x80, 0x80, 0x80);
    return r;
}

s32 draw_number_fmt_right_colored_00209F80(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j) {
    u8 buf[0x20];
    meswin_format_int_width_0021AA90(c, (s32)buf, b, 1);
    if (!sys_get_language_00218E40() && !config_get_bit15_001CF6E8()) d -= strlen((s32)buf) * 12;
    else d -= strlen((s32)buf) * 9;
    return draw_build_text_0020A398(a, -1, (s32)buf, d, e, f, 0, g, h, i, j);
}

s32 draw_build_number_fmt_right_0020A078(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    u8 buf[0x20];
    meswin_format_int_width_0021AA90(c, (s32)buf, b, 1);
    if (!sys_get_language_00218E40() && !config_get_bit15_001CF6E8()) d -= strlen((s32)buf) * 12;
    else d -= strlen((s32)buf) * 9;
    return draw_build_text_0020A398(a, -1, (s32)buf, d, e, f, 0, 0x80, 0x80, 0x80, 0x80);
}

s32 draw_build_string_0020A150(s32 a, s32 b, s32 c, s32 d) {
    s32 r = draw_build_text_0020A398(a, -1, b, c, d, 0, 0, 0x80, 0x80, 0x80, 0x80);
    return r;
}

s32 draw_build_string_styled_0020A198(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 r = draw_build_text_0020A398(a0, -1, a1, a2, a3, a4, 0, 0x80, 0x80, 0x80, 0x80);
    return r;
}

s32 draw_build_string_alpha_0020A1E8(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    s32 r = draw_build_text_0020A398(a0, -1, a1, a2, a3, a4, 0, 0x80, 0x80, 0x80, a5);
    return r;
}

s32 draw_build_string_colored_0020A238(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8) {
    s32 r = draw_build_text_0020A398(a0, -1, a1, a2, a3, a4, 0, a5, a6, a7, a8);
    return r;
}

s32 draw_build_string_id_0020A290(s32 a, s32 b, s32 c, s32 d, s32 e) {
    return draw_build_text_0020A398(a, b, c, d, e, 0, 0, 0x80, 0x80, 0x80, 0x80);
}

s32 draw_build_string_id_styled_0020A2C8(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    return draw_build_text_0020A398(a, b, c, d, e, f, 0, 0x80, 0x80, 0x80, 0x80);
}

s32 draw_build_string_id_alpha_0020A2F8(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) {
    return draw_build_text_0020A398(a, b, c, d, e, f, 0, 0x80, 0x80, 0x80, g);
}

s32 draw_build_string_id_colored_0020A328(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j) {
    return draw_build_text_0020A398(a, b, c, d, e, f, 0, g, h, i, j);
}

s32 draw_build_string_id_colored2_0020A360(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j) {
    return draw_build_text_0020A398(a, b, c, d, e, f, 0, g, h, i, j);
}

s32 draw_build_text_0020A398(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 s0, s32 s1, s32 s2) {
    s32 r = draw_build_text_layout_0020A470(a0, a1, a2, a3, a4, 0x10, a5, a6, a7, s0, s1, s2);
    return r;
}

s32 draw_build_text_id_default_0020A3E0(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9) {
    s32 r = draw_build_text_layout_0020A470(a0, -1, a1, a2, a3, 0x10, a5, 0, a6, a7, a8, a9);
    return r;
}

s32 draw_build_text_id_0020A430(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 s0, s32 s1, s32 s2) {
    s32 r = draw_build_text_layout_0020A470(a0, a1, a2, a3, a4, 0x10, a6, 0, a7, s0, s1, s2);
    return r;
}

s32 meswin_get_button_glyph_width_0021E2F8(s32 c);

s32 draw_build_text_layout_0020A470(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11) {
    u8 *s = (u8 *)a2;
    s32 x = a3;
    s32 w;
    s32 w2;
    s32 h;
    while (*s) {
        switch (meswin_get_char_class_0021E478(*s)) {
        case 4:
            a0 = ((s32 (*)(s32, u8 *, s32, s32, s32, s32, s32, s32, s32, s32, s32))draw_build_char_00209708)(a0, s, x, a4, a5, a6, a7, a8, a9, a10, a11);
            meswin_measure_char_forward_0021B3B8((s32)s, &w, 0, a7);
            x += w;
            break;
        case 1:
            x = a3;
            if (a7 == 0) a4 += 0x15;
            else a4 += 0x18;
            break;
        case 2:
            if (*s == 7) {
                if (s[1] >= 0x40 && s[1] < 0xC0) x = a3 + (s[1] - 0x40) * 4;
                if (s[1] >= 0xE1 && s[1] < 0xF0) { s32 t = x - 0xE0; x = t + s[1]; }
            } else if (*s == 0xA) {
                u8 c = s[1];
                s32 n = c & 0xF;
                if (n) { a6 &= 0xF0; a6 |= n - 1; }
                n = c & 0xF0;
                if (n >= 0x40U) { a6 &= 0xF; a6 |= n - 0x40; }
            }
            break;
        case 3: {
            s32 t = ((s32 (*)(s32, u8 *))meswin_get_substitution_0021C6B0)(a1, s);
            a0 = draw_build_text_layout_0020A470(a0, a1, t, x, a4, a5, a6, a7, a8, a9, a10, a11);
            meswin_measure_string_flags_0021B410(t, (s32)&w2, (s32)&h, a7, 0);
            x += w2;
            break;
        }
        case 6:
            if (s[1] < 0x50) {
                a0 = draw_build_button_icon_0020E278(a0, s[1], x, a4);
                x += meswin_get_button_glyph_width_0021E2F8(s[1]);
            }
            if (s[1] >= 0x60 && s[1] < 0x80) {
                a0 = ((s32 (*)(s32, s32, s32, s32))draw_build_icon_plus50_0020E968)(a0, s[1] - 0x60, x, a4);
                x += 0x14;
            }
            if (s[1] >= 0x80 && s[1] < 0x87) {
                a0 = draw_build_icon_20px_by_mode_0020F038(a0, s[1] - 0x80, x, a4);
                x += 0x14;
            }
            if (s[1] == 0x88) {
                a0 = ((s32 (*)(s32, s32, s32, s32, s32))draw_build_fixed_bank_icon_00214CE8)(a0, x + 2, a4, 8, menu_get_frame_counter_53f8f4_002356E8());
                x += 0x40;
            }
            if (s[1] >= 0x89 && s[1] < 0x8B) {
                a0 = draw_build_common_icon_00214B78(a0, x, a4, s[1] - 0x42, 0);
                x += 0x1E;
            }
            break;
        }
        s = meswin_next_char_0021E4C8(s);
    }
    return a0;
}

void draw_number_0020A7C8(s32 a, s32 b, s32 c, s32 d) {
    D_0051BE74 = draw_build_number_00209DB0(D_0051BE74, a, b, c, d);
}

void draw_number_right_aligned_0020A810(s32 a, s32 b, s32 c, s32 d) {
    D_0051BE74 = draw_build_number_right_aligned_00209C20(D_0051BE74, a, b, c, d);
}

void draw_number_fmt_0020A858(s32 a, s32 b, s32 c, s32 d, s32 e) {
    D_0051BE74 = draw_build_number_fmt_00209EF0(D_0051BE74, a, b, c, d, e);
}

void draw_number_fmt_right_0020A8A8(s32 a, s32 b, s32 c, s32 d, s32 e) {
    D_0051BE74 = draw_build_number_fmt_right_0020A078(D_0051BE74, a, b, c, d, e);
}

void draw_string_centered_0020A8F8(s32 a, s32 b, s32 c) {
    s32 v;
    meswin_measure_string_0021B3D8(a, (s32)&v, 0);
    D_0051BE74 = draw_build_string_0020A150(D_0051BE74, a, b - v / 2, c);
}

void draw_string_right_0020A970(s32 a, s32 b, s32 c) {
    s32 v;
    meswin_measure_string_0021B3D8(a, (s32)&v, 0);
    D_0051BE74 = draw_build_string_0020A150(D_0051BE74, a, b - v, c);
}

void draw_string_right_styled_0020A9E0(s32 a, s32 b, s32 c, s32 d) {
    s32 v;
    meswin_measure_string_0021B3D8(a, (s32)&v, 0);
    D_0051BE74 = draw_build_string_styled_0020A198(D_0051BE74, a, b - v, c, d);
}

void draw_string_0020AA60(s32 a, s32 b, s32 c) {
    D_0051BE74 = draw_build_string_0020A150(D_0051BE74, a, b, c);
}

void draw_string_styled_0020AAA0(s32 a, s32 b, s32 c, s32 d) {
    D_0051BE74 = draw_build_string_styled_0020A198(D_0051BE74, a, b, c, d);
}

void draw_string_alpha_0020AAE8(s32 a, s32 b, s32 c, s32 d, s32 e) {
    D_0051BE74 = draw_build_string_alpha_0020A1E8(D_0051BE74, a, b, c, d, e);
}

void draw_string_colored_0020AB38(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h) {
    D_0051BE74 = draw_build_string_colored_0020A238(D_0051BE74, a, b, c, d, e, f, g, h);
}

void draw_string_id_0020ABA0(s32 a, s32 b, s32 c, s32 d) {
    D_0051BE74 = draw_build_string_id_0020A290(D_0051BE74, a, b, c, d);
}

void draw_string_id_styled_0020ABE8(s32 a, s32 b, s32 c, s32 d, s32 e) {
    D_0051BE74 = draw_build_string_id_styled_0020A2C8(D_0051BE74, a, b, c, d, e);
}

void draw_string_id_alpha_0020AC38(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    D_0051BE74 = draw_build_string_id_alpha_0020A2F8(D_0051BE74, a, b, c, d, e, f);
}

void draw_string_id_colored_0020AC90(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i) {
    D_0051BE74 = draw_build_string_id_colored_0020A328(D_0051BE74, a, b, c, d, e, f, g, h, i);
}

void draw_text_0020AD10(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j) {
    D_0051BE74 = draw_build_text_0020A398(D_0051BE74, a, b, c, d, e, f, g, h, i, j);
}

void draw_copy_screen_strip_0020AD98(s32 a0, s32 a1, s32 a2) {
    u64 *p = (u64 *)D_0051BE74;
    ((U8_00207710 *)p)[0].d = 0xA1AB400000008001;
    ((U8_00207710 *)p)[1].d = 0x43431EEEEE;
    D_0051BE74 = (s32)(p + 2);
    D_0051BE74 = (s32)gs_pack_texflush_0020CF08((s64 *)D_0051BE74);
    D_0051BE74 = gs_pack_test_0020CFB8(D_0051BE74, 1, 6, 0x10, 0, 0, 0, 0, 0);
    D_0051BE74 = gs_pack_tex0_0020D008(D_0051BE74, a0, 8, 0, 9, 7, 1, 0, 0, 0, 0, 0, 0);
    D_0051BE74 = gs_pack_tex1_0020D088(D_0051BE74, 0, 0, 1, 1, 0, 0, 0);
    D_0051BE74 = gs_pack_alpha_0020CF20(D_0051BE74, 0, 1, 0, 1, 0x80);
    D_0051BE74 = (s32)gs_pack_rgba_0020D1E0((s32 *)D_0051BE74, 0x80, 0x80, 0x80, 0x80);
    D_0051BE74 = (s32)gs_pack_uv_0020D188((s32 *)D_0051BE74, 0, 0);
    D_0051BE74 = (s32)gs_pack_xy_screen_alt_0020D2F0((u32 *)D_0051BE74, a1, a2);
    D_0051BE74 = (s32)gs_pack_uv_0020D188((s32 *)D_0051BE74, 0x200, 0x28);
    D_0051BE74 = (s32)gs_pack_xy_screen_alt_0020D2F0((u32 *)D_0051BE74, a1 + 0x280, a2 + 0x28);
}

void draw_screen_distort_strips_0020AF40(s32 a0) {
    u64 *p = (u64 *)D_0051BE74;
    ((U8_00207710 *)p)[0].d = 0xE1AB400000008001;
    ((U8_00207710 *)p)[1].d = 0x434343431EEEEE;
    D_0051BE74 = (s32)(p + 2);
    D_0051BE74 = (s32)gs_pack_texflush_0020CF08((s64 *)D_0051BE74);
    D_0051BE74 = gs_pack_test_0020CFB8(D_0051BE74, 1, 6, 0x10, 0, 0, 0, 0, 0);
    D_0051BE74 = gs_pack_tex0_0020D008(D_0051BE74, a0, 8, 0, 9, 8, 1, 0, 0, 0, 0, 0, 0);
    D_0051BE74 = gs_pack_tex1_0020D088(D_0051BE74, 0, 0, 1, 1, 0, 0, 0);
    D_0051BE74 = gs_pack_alpha_0020CF20(D_0051BE74, 0, 1, 0, 1, 0x80);
    D_0051BE74 = (s32)gs_pack_rgba_0020D1E0((s32 *)D_0051BE74, 0x80, 0x80, 0x80, 0x80);
    D_0051BE74 = (s32)gs_pack_uv_frac_0020D1A8((s32 *)D_0051BE74, 0, 8, 0, 4);
    D_0051BE74 = (s32)gs_pack_xy_screen_0020D260((u32 *)D_0051BE74, 0, 0);
    D_0051BE74 = (s32)gs_pack_uv_frac_0020D1A8((s32 *)D_0051BE74, 0x200, 8, 0x50, 4);
    D_0051BE74 = (s32)gs_pack_xy_screen_0020D260((u32 *)D_0051BE74, 0x200, 0x50);
    D_0051BE74 = (s32)gs_pack_uv_frac_0020D1A8((s32 *)D_0051BE74, 0, 8, 0, 0xC);
    D_0051BE74 = (s32)gs_pack_xy_screen_0020D260((u32 *)D_0051BE74, 0, 0);
    D_0051BE74 = (s32)gs_pack_uv_frac_0020D1A8((s32 *)D_0051BE74, 0x200, 8, 0x50, 0xC);
    D_0051BE74 = (s32)gs_pack_xy_screen_0020D260((u32 *)D_0051BE74, 0x200, 0x50);
}

void draw_screen_wave_lines_0020B140(s32 a0, s32 a1) {
    u64 *p = (u64 *)D_0051BE74;
    s32 i;
    ((U8_00207710 *)p)[0].d = 0x51AB400000000001;
    ((U8_00207710 *)p)[1].d = 0x1EEEE;
    D_0051BE74 = (s32)(p + 2);
    D_0051BE74 = gs_pack_test_0020CFB8(D_0051BE74, 1, 6, 0x10, 0, 0, 0, 0, 0);
    D_0051BE74 = gs_pack_tex0_0020D008(D_0051BE74, a0, 8, 0, 9, 8, 1, 0, 0, 0, 0, 0, 0);
    D_0051BE74 = gs_pack_tex1_0020D088(D_0051BE74, 0, 0, 1, 1, 0, 0, 0);
    D_0051BE74 = gs_pack_alpha_0020CF20(D_0051BE74, 0, 1, 0, 1, 0x80);
    D_0051BE74 = (s32)gs_pack_rgba_0020D1E0((s32 *)D_0051BE74, 0x80, 0x80, 0x80, 0x80);
    p = (u64 *)D_0051BE74;
    ((U8_00207710 *)p)[0].d = 0x41AB400000008028;
    ((U8_00207710 *)p)[1].d = 0x4343;
    D_0051BE74 = (s32)(p + 2);
    for (i = 0; i < 0x28; i++) {
        D_0051BE74 = (s32)gs_pack_uv_0020D188((s32 *)D_0051BE74, 0, a1);
        D_0051BE74 = (s32)gs_pack_xy_screen_0020D260((u32 *)D_0051BE74, 0, i);
        D_0051BE74 = (s32)gs_pack_uv_0020D188((s32 *)D_0051BE74, 0x200, a1 + 1);
        a1 += 2;
        D_0051BE74 = (s32)gs_pack_xy_screen_0020D260((u32 *)D_0051BE74, 0x200, i + 1);
    }
}

void draw_ascii_state_0020B318(void) {
    D_0051BE74 = gs_build_text_state_0020B348(D_0051BE74);
}

s32 gs_build_text_state_0020B348(s32 p) {
    u64 *q = (u64 *)p;
    q[0] = 0x1100000000008005ULL;
    q[1] = 0xE;
    q[2] = 0;
    q[3] = 0x3F;
    q[4] = 0x8000000044ULL;
    q[5] = 0x43;
    q[6] = 0xF;
    q[7] = 0x48;
    q[8] = 0x60;
    q[9] = 0x15;
    q[10] = 5;
    q[11] = 9;
    return p + 0x60;
}

void draw_ascii_string_0020B3C0(s32 a, s32 b, s32 c) {
    D_0051BE74 = draw_build_ascii_string_0020B540(D_0051BE74, a, b, c, 0, 0x80, 0x80, 0x80, 0x80);
}

void draw_ascii_string_colored_id_0020B418(s32 a, s32 b, s32 c, s32 d) {
    D_0051BE74 = draw_build_ascii_string_0020B540(D_0051BE74, a, b, c, d, 0x80, 0x80, 0x80, 0x80);
}

void draw_ascii_string_alpha_0020B478(s32 a, s32 b, s32 c, s32 d, s32 e) {
    D_0051BE74 = draw_build_ascii_string_0020B540(D_0051BE74, a, b, c, d, 0x80, 0x80, 0x80, e);
}

void draw_ascii_string_colored_0020B4D8(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h) {
    D_0051BE74 = draw_build_ascii_string_0020B540(D_0051BE74, a, b, c, d, e, f, g, h);
}

s32 draw_build_ascii_string_0020B540(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i) {
    s32 r = gs_build_text_state_0020B348(a);
    while (*(s8 *)b) { r = draw_build_ascii_char_0020B660(r, b, c, d, e, f, g, h, i);
    b++;
    c += 0xB;
    } return r;
}

void draw_ascii_char_0020B600(s32 a, s32 b, s32 c, s32 d) {
    D_0051BE74 = draw_build_ascii_char_0020B660(D_0051BE74, a, b, c, d, 0x80, 0x80, 0x80, 0x80);
}

static inline void tag_0020B660(u64 *q, u64 tag, u64 regs) {
    q[0] = tag;
    q[1] = regs;
}

s32 draw_build_ascii_char_0020B660(s32 p, s32 str, s32 x, s32 y, s32 color, s32 r, s32 g, s32 b, s32 a) {
    s32 tex;
    s32 n;
    s32 u;
    s32 v;
    s32 clut1;
    s32 clut2;
    if (sys_get_language_00218E40() || (tex = 0x3CE0, config_get_bit15_001CF6E8())) tex = 0x3C20;
    n = *(s8 *)str - 0x20;
    clut2 = (color & 0xF) << 1;
    tag_0020B660((u64 *)p, 0xE1AB400000008001, 0x43431EE43431EE);
    v = n / 32 * 8;
    clut2 += n & 1;
    clut1 = (color >> 3) & 0x1E;
    clut1 += n & 1;
    u = (n % 32) / 2 * 8;
    p += 0x10;
    p = gs_pack_tex0_0020D008(p, tex, 2, 0x13, 7, 7, 1, 0, 0x2EA4, 0, 0, 0, 1);
    p = gs_pack_tex0_0020D008(p, tex, 2, 0x14, 7, 7, 1, 0, 0x2EA4, 0, 0, clut1, 0);
    p = (s32)gs_pack_rgba_0020D1E0((s32 *)p, r, g, b, a);
    p = (s32)gs_pack_uv_0020D188((s32 *)p, u, v + 0x70);
    p = (s32)gs_pack_xy_screen_0020D260((u32 *)p, x + 1, y + 1);
    p = (s32)gs_pack_uv_0020D188((s32 *)p, u + 8, v + 0x78);
    p = (s32)gs_pack_xy_screen_0020D260((u32 *)p, x + 9, y + 9);
    p = gs_pack_tex0_0020D008(p, tex, 2, 0x13, 7, 7, 1, 0, 0x2EA0, 0, 0, 0, 1);
    p = gs_pack_tex0_0020D008(p, tex, 2, 0x14, 7, 7, 1, 0, 0x2EA0, 0, 0, clut2, 0);
    p = (s32)gs_pack_rgba_0020D1E0((s32 *)p, r, g, b, a);
    p = (s32)gs_pack_uv_0020D188((s32 *)p, u, v + 0x70);
    p = (s32)gs_pack_xy_screen_0020D260((u32 *)p, x, y);
    p = (s32)gs_pack_uv_0020D188((s32 *)p, u + 8, v + 0x78);
    p = (s32)gs_pack_xy_screen_0020D260((u32 *)p, x + 8, y + 8);
    return p;
}

static inline s32 tag_0020B930(s32 p, u64 lo, u64 hi) {
    ((u64 *)p)[0] = lo;
    ((u64 *)p)[1] = hi;
    return p + 0x10;
}

void draw_reset_state_and_send_0020B930(void) {
    draw_begin_packet_002065B8();
    D_0051BE74 = tag_0020B930(D_0051BE74, 0x1100000000008005, 0xE);
    gs_texflush_0020C7C0();
    gs_set_scissor2_0020C840(0, 0x1FF, 0, 0x19F);
    gs_set_clamp_0020CA80(0, 0, 0, 0, 0, 0);
    gs_set_alpha_0020C7F0(0, 1, 0, 1, 0x80);
    gs_set_test_0020C8D0(1, 7, 0, 0, 0, 0, 0, 0);
    draw_end_and_send_packet_002065E8();
}

void draw_flat_marker_32_0020B9E8(s32 arg0, s16 arg1, s16 arg2) {
    draw_flat_rect_corners_00206D60(arg1, arg2, arg1 + 0x10, arg2 + 0xE, 0x20, 0x20, 0x80, 0x80);
}

void draw_triangle_2color_0020BA18(s32 x0, s32 y0, s32 x1, s32 y1, s32 x2, s32 y2, s32 c0, s32 c1) {
    u64 *p = (u64 *)D_0051BE74;
    u64 *q = p + 2;
    u64 *r = p + 4;
    ((U8_00207710 *)p)[0].d = 0x81A5C00000008001;
    ((U8_00207710 *)p)[1].d = 0x414141EE;
    D_0051BE74 = (s32)q;
    ((U8_00207710 *)q)[0].d = 0x8000000044;
    ((U8_00207710 *)q)[1].d = 0x43;
    D_0051BE74 = (s32)r;
    ((U8_00207710 *)r)[0].d = 0xF;
    ((U8_00207710 *)r)[1].d = 0x48;
    D_0051BE74 = (s32)(r + 2);
    ((void (*)(s32))gs_add_rgba_u32_0020CC58)(c1);
    gs_add_xyz_0020CCC0(x0, y0, 1);
    ((void (*)(s32))gs_add_rgba_u32_0020CC58)(c0);
    gs_add_xyz_0020CCC0(x1, y1, 1);
    ((void (*)(s32))gs_add_rgba_u32_0020CC58)(c0);
    gs_add_xyz_0020CCC0(x2, y2, 1);
}

void draw_triangle_3d_0020BB30(s32 x0, s32 y0, s32 z0, s32 x1, s32 y1, s32 z1, s32 x2, s32 y2, s32 z2, s32 c0, s32 c1) {
    u64 *p = (u64 *)D_0051BE74;
    u64 *q = p + 2;
    u64 *r = p + 4;
    ((U8_00207710 *)p)[0].d = 0x91A5C00000008001;
    ((U8_00207710 *)p)[1].d = 0xE414141EE;
    D_0051BE74 = (s32)q;
    ((U8_00207710 *)q)[0].d = 0x8000000044;
    ((U8_00207710 *)q)[1].d = 0x43;
    D_0051BE74 = (s32)r;
    ((U8_00207710 *)r)[0].d = 0x7000F;
    ((U8_00207710 *)r)[1].d = 0x48;
    D_0051BE74 = (s32)(r + 2);
    ((void (*)(s32))gs_add_rgba_u32_0020CC58)(c1);
    gs_add_xyz_0020CCC0(x0, y0, z0);
    ((void (*)(s32))gs_add_rgba_u32_0020CC58)(c0);
    gs_add_xyz_0020CCC0(x1, y1, z1);
    ((void (*)(s32))gs_add_rgba_u32_0020CC58)(c0);
    gs_add_xyz_0020CCC0(x2, y2, z2);
    {
    u64 *e = (u64 *)D_0051BE74;
    ((U8_00207710 *)e)[0].d = 0xF;
    ((U8_00207710 *)e)[1].d = 0x48;
    D_0051BE74 = (s32)(e + 2);
    }
}

s32 draw_build_faded_bar_0020BC88(s32 p, s32 x, s32 y, s32 w, s32 h, s32 color, s32 alpha) {
    u64 *q = (u64 *)p;
    s32 r;
    s32 t;
    s32 x1;
    s32 y2;
    s32 x3;
    u32 c0;
    t = w / 3;
    x1 = x + t;
    q[0] = 0x2100400000000001;
    w = x1 + (w -= t * 2);
    color = (color & 0xFFFFFF) | (((((u32)color >> 24) * alpha) >> 7) << 24);
    c0 = color & 0xFFFFFF;
    q[1] = 0xEE;
    r = gs_pack_alpha_0020CF20((s32)(q + 2), 0, 1, 0, 1, 0x80);
    x3 = w + t;
    y2 = y + h;
    r = gs_pack_test_0020CFB8(r, 1, 7, 0, 0, 0, 0, 0, 0);
    q = (u64 *)r;
    q[0] = 0x2126400000008008;
    q[1] = 0x41;
    r = (s32)((s64 *(*)(s64 *, s32))gs_pack_rgba_u32_0020D1F8)((s64 *)(q + 2), c0);
    r = (s32)gs_pack_xy_screen_0020D260((u32 *)r, x, y);
    r = (s32)((s64 *(*)(s64 *, s32))gs_pack_rgba_u32_0020D1F8)((s64 *)r, c0);
    r = (s32)gs_pack_xy_screen_0020D260((u32 *)r, x, y2);
    r = (s32)((s64 *(*)(s64 *, s32))gs_pack_rgba_u32_0020D1F8)((s64 *)r, color);
    r = (s32)gs_pack_xy_screen_0020D260((u32 *)r, x1, y);
    r = (s32)((s64 *(*)(s64 *, s32))gs_pack_rgba_u32_0020D1F8)((s64 *)r, color);
    r = (s32)gs_pack_xy_screen_0020D260((u32 *)r, x1, y2);
    r = (s32)((s64 *(*)(s64 *, s32))gs_pack_rgba_u32_0020D1F8)((s64 *)r, color);
    r = (s32)gs_pack_xy_screen_0020D260((u32 *)r, w, y);
    r = (s32)((s64 *(*)(s64 *, s32))gs_pack_rgba_u32_0020D1F8)((s64 *)r, color);
    r = (s32)gs_pack_xy_screen_0020D260((u32 *)r, w, y2);
    r = (s32)((s64 *(*)(s64 *, s32))gs_pack_rgba_u32_0020D1F8)((s64 *)r, c0);
    r = (s32)gs_pack_xy_screen_0020D260((u32 *)r, x3, y);
    r = (s32)((s64 *(*)(s64 *, s32))gs_pack_rgba_u32_0020D1F8)((s64 *)r, c0);
    r = (s32)gs_pack_xy_screen_0020D260((u32 *)r, x3, y2);
    return r;
}

s32 draw_build_faded_bar_0020BC88(s32, s32, s32, s32, s32, s32, s32);

s32 draw_build_title_stripe_0020BEA0(s32 p, s32 x, s32 y, s32 w, s32 h, s32 type) {
    s32 col[2];
    s32 r;
    switch (type) {
    case 0:
        layout_get_color_word_0021F8B0(0x1395, &col[0]);
        layout_get_color_word_0021F8B0(0x1397, &col[1]);
        break;
    case 1:
        layout_get_color_word_0021F8B0(0x1396, &col[0]);
        layout_get_color_word_0021F8B0(0x1397, &col[1]);
        break;
    case 2:
        layout_get_color_word_0021F8B0(0x13D3, &col[0]);
        layout_get_color_word_0021F8B0(0x13D4, &col[1]);
        break;
    default:
        layout_get_color_word_0021F8B0(0x1395, &col[0]);
        layout_get_color_word_0021F8B0(0x1397, &col[1]);
        break;
    }
    r = draw_build_faded_bar_0020BC88(p, x, y, w, h, col[0], 0x80);
    r = draw_build_faded_bar_0020BC88(r, x, y, w, 1, col[1], 0x80);
    r = draw_window_packet_002126C0(r, x, y, w, 1, 5);
    r = draw_build_faded_bar_0020BC88(r, x, y + h - 1, w, 1, col[1], 0x80);
    r = draw_window_packet_002126C0(r, x, y + h - 1, w, 1, 5);
    return r;
}

void draw_title_stripe_0020C020(s32 a, s32 b, s32 c, s32 d, s32 e) {
    D_0051BE74 = draw_build_title_stripe_0020BEA0(D_0051BE74, a, b, c, d, e);
}

void draw_title_stripe_corners_0020C070(s32 a, s32 b, s32 c, s32 d, s32 e) {
    D_0051BE74 = draw_build_title_stripe_0020BEA0(D_0051BE74, a, b, c - a, d - b, e);
}

void draw_cursor_frame_0020C0C0(s32 a, s32 b, s32 c, s32 d, s32 e) {
    D_0051BE74 = draw_build_textured_frame_0020C110(D_0051BE74, a, b, c, d, e);
}

s32 layout_get_value_0021F868(s32, s32 *);
s32 draw_build_faded_bar_0020BC88(s32, s32, s32, s32, s32, s32, s32);

static inline void tag_0020C110(u64 *q, u64 tag, u64 regs) {
    q[0] = tag;
    q[1] = regs;
}

s32 draw_build_textured_frame_0020C110(s32 p, s32 a, s32 b, s32 c, s32 d, s32 e) {
    s32 x, y, w, h;
    s32 dx, dy;
    s32 tex;
    s32 bottom;
    s32 r;
    layout_get_rect_6000_0021FA48(0x1770, &x, &y, &w, &h);
    layout_get_value_0021F868(0xFA0, &dx);
    layout_get_value_0021F868(0xFA1, &dy);
    x += dx * (a / 4);
    y += dy * (a % 4);
    tag_0020C110((u64 *)p, 0x91AF400000008001, 0x43431EEEE);
    if (d < w) d = w;
    if (e < h) e = h;
    r = gs_pack_tex0_0020D008(p + 0x10, 0x3F00, 4, 0x13, 8, 8, 1, 0, 0x2ED8, 0, 0, 0, 1);
    bottom = c + e;
    r = gs_pack_test_0020CFB8(r, 1, 7, 0, 0, 0, 0, 0, 0);
    r = gs_pack_clamp_0020D0F8(r, 0, 0, 0, 0, 0, 0);
    r = gs_pack_alpha_0020CF20(r, 0, 1, 0, 1, 0x80);
    r = (s32)gs_pack_rgba_0020D1E0((s32 *)r, 0x80, 0x80, 0x80, 0x80);
    r = (s32)gs_pack_uv_0020D188((s32 *)r, x, y);
    r = (s32)gs_pack_xy_screen_0020D260((u32 *)r, b, c);
    r = (s32)gs_pack_uv_0020D188((s32 *)r, x + w, y + h);
    r = (s32)gs_pack_xy_screen_0020D260((u32 *)r, b + d, bottom);
    layout_get_color_word_0021F8B0(0x1397, &tex);
    r = draw_build_faded_bar_0020BC88(r, b, c, d, 1, tex, 0x80);
    r = draw_build_faded_bar_0020BC88(r, b, bottom - 1, d, 1, tex, 0x80);
    return r;
}

s32 draw_build_bar_with_lines_0020C388(s32 p, s32 x, s32 y, s32 w, s32 h, s32 alpha) {
    s32 col[2];
    w = w + h - h;
    layout_get_color_word_0021F8B0(0x1395, &col[0]);
    layout_get_color_word_0021F8B0(0x1397, &col[1]);
    p = draw_build_faded_bar_0020BC88(p, x, y, w, h, col[0], alpha);
    p = draw_build_faded_bar_0020BC88(p, x, y, w, 1, col[1], alpha);
    if (alpha == 0x80) {
        p = draw_window_packet_002126C0(p, x, y, w, 1, 5);
    }
    y = y + h - 1;
    p = draw_build_faded_bar_0020BC88(p, x, y, w, 1, col[1], alpha);
    if (alpha == 0x80) {
        p = draw_window_packet_002126C0(p, x, y, w, 1, 5);
    }
    return p;
}

void draw_bar_with_lines_0020C4C8(s32 a, s32 b, s32 c, s32 d, s32 e) {
    D_0051BE74 = draw_build_bar_with_lines_0020C388(D_0051BE74, a, b, c, d, e);
}

static inline void tag_0020C518(u64 *q, u64 tag, u64 regs) {
    q[0] = tag;
    q[1] = regs;
}

s32 draw_build_icon_86x96_0020C518(s32 p, s32 n, s32 x, s32 y) {
    s32 u;
    s32 v;
    s32 r;
    s32 x0;
    s32 y0;
    r = p;
    u = n - 9;
    if ((u32)u >= 3) return r;
    v = u / 2;
    /* steering only, emits nothing: delays the uses of v by one scheduling step */
    __asm__("" : "=r"(v) : "0"(v));
    tag_0020C518((u64 *)p, 0x91AF400000008001, 0x43431EEEE);
    u -= v * 2;
    y0 = v << 7;
    x0 = u << 7;
    r = gs_pack_tex0_0020D008(p + 0x10, 0x33C0, 4, 0x13, 8, 8, 1, 0, 0x2EBC, 0, 0, 0, 1);
    r = gs_pack_test_0020CFB8(r, 1, 7, 0, 0, 0, 0, 0, 0);
    r = gs_pack_clamp_0020D0F8(r, 0, 0, 0, 0, 0, 0);
    r = gs_pack_alpha_0020CF20(r, 0, 1, 0, 1, 0x80);
    r = (s32)gs_pack_rgba_0020D1E0((s32 *)r, 0x80, 0x80, 0x80, 0x80);
    r = (s32)gs_pack_uv_0020D188((s32 *)r, x0, y0);
    r = (s32)gs_pack_xy_screen_0020D260((u32 *)r, x, y);
    r = (s32)gs_pack_uv_0020D188((s32 *)r, x0 | 0x56, y0 | 0x60);
    return (s32)gs_pack_xy_screen_0020D260((u32 *)r, x + 0x56, y + 0x60);
}

void draw_icon_86x96_0020C6B8(s32 a, s32 b, s32 c) {
    D_0051BE74 = draw_build_icon_86x96_0020C518(D_0051BE74, a, b, c);
}

void draw_set_flag_37BA6C_0020C6F8(u32 arg0) {
    if (arg0 < 2) D_0037BA6C = arg0;
}

void gs_set_frame_0020C710(s32 a, s32 b, s32 c, s32 d) {
    D_0051BE74 = gs_pack_frame_0020CEA0(D_0051BE74, a, b, c, d);
}

void gs_set_pabe_0020C758(s64 arg0) {
    D_0051BE74 = (s32)gs_pack_pabe_0020CED0((s64 *)D_0051BE74, arg0);
}

void gs_set_xyoffset_0020C788(s32 arg0, s32 arg1) {
    D_0051BE74 = gs_pack_xyoffset_0020CEE8(D_0051BE74, arg0, arg1);
}

void gs_texflush_0020C7C0(void) {
    D_0051BE74 = (s32)gs_pack_texflush_0020CF08((s64 *)D_0051BE74);
}

void gs_set_alpha_0020C7F0(s32 a, s32 b, s32 c, s32 d, s32 e) {
    D_0051BE74 = gs_pack_alpha_0020CF20(D_0051BE74, a, b, c, d, e);
}

void gs_set_scissor2_0020C840(s32 a, s32 b, s32 c, s32 d) {
    D_0051BE74 = gs_pack_scissor2_0020CF58(D_0051BE74, a, b, c, d);
}

void gs_set_scissor1_0020C888(s32 a, s32 b, s32 c, s32 d) {
    D_0051BE74 = gs_pack_scissor1_0020CF88(D_0051BE74, a, b, c, d);
}

void gs_set_test_0020C8D0(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h) {
    D_0051BE74 = gs_pack_test_0020CFB8(D_0051BE74, a, b, c, d, e, f, g, h);
}

void gs_set_tex0_0020C938(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j, s32 k, s32 l) {
    D_0051BE74 = gs_pack_tex0_0020D008(D_0051BE74, a, b, c, d, e, f, g, h, i, j, k, l);
}

void gs_set_tex1_0020C9E0(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) {
    D_0051BE74 = gs_pack_tex1_0020D088(D_0051BE74, a, b, c, d, e, f, g);
}

void gs_set_texa_0020CA40(s32 a, s32 b, s32 c) {
    D_0051BE74 = gs_pack_texa_0020D0D0(D_0051BE74, a, b, c);
}

void gs_set_clamp_0020CA80(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    D_0051BE74 = gs_pack_clamp_0020D0F8(D_0051BE74, a, b, c, d, e, f);
}

void gs_set_colclamp_0020CAD8(s64 arg0) {
    D_0051BE74 = (s32)gs_pack_colclamp_0020D138((s64 *)D_0051BE74, arg0);
}

void gs_set_rgbaq_0020CB08(s32 a, s32 b, s32 c, s32 d, s32 e) {
    D_0051BE74 = gs_pack_rgbaq_0020D150(D_0051BE74, a, b, c, d, e);
}

void gs_add_uv_0020CB58(s32 arg0, s32 arg1) {
    D_0051BE74 = (s32)gs_pack_uv_0020D188((s32 *)D_0051BE74, arg0, arg1);
}

void gs_add_uv_frac_0020CB90(s32 a, s32 b, s32 c, s32 d) {
    D_0051BE74 = (s32)gs_pack_uv_frac_0020D1A8((s32 *)D_0051BE74, a, b, c, d);
}

void gs_add_st_0020CBD8(s32 arg0, s32 arg1) {
    D_0051BE74 = (s32)gs_pack_st_0020D1C8((s32 *)D_0051BE74, arg0, arg1);
}

void gs_add_rgba_0020CC10(s32 a, s32 b, s32 c, s32 d) {
    D_0051BE74 = (s32)gs_pack_rgba_0020D1E0((s32 *)D_0051BE74, a, b, c, d);
}

void gs_add_rgba_u32_0020CC58(s64 arg0) {
    D_0051BE74 = (s32)((s64 *(*)(s64 *, s64))gs_pack_rgba_u32_0020D1F8)((s64 *)D_0051BE74, arg0);
}

void gs_add_xy_0020CC88(s32 arg0, s32 arg1) {
    D_0051BE74 = (s32)gs_pack_xy_screen_0020D260((u32 *)D_0051BE74, arg0, arg1);
}

void gs_add_xyz_0020CCC0(s32 a, s32 b, s32 c) {
    D_0051BE74 = (s32)gs_pack_xyz_screen_0020D290((u32 *)D_0051BE74, a, b, c);
}

void gs_add_xyzf_0020CD00(s32 a, s32 b, s32 c, s32 d) {
    D_0051BE74 = (s32)gs_pack_xyzf_screen_0020D2C0((u32 *)D_0051BE74, a, b, c, d);
}

void gs_add_xy_raw_0020CD48(s32 arg0, s32 arg1) {
    D_0051BE74 = (s32)gs_pack_xy_raw_0020D228((s32 *)D_0051BE74, arg0, arg1);
}

void gs_add_xyz_raw_0020CD80(s32 a, s32 b, s32 c) {
    D_0051BE74 = (s32)gs_pack_xyz_raw_0020D248((s32 *)D_0051BE74, a, b, c);
}

void gs_set_fba_0020CDC0(s64 arg0) {
    D_0051BE74 = (s32)gs_pack_fba_0020D320((s64 *)D_0051BE74, arg0);
}

void gs_set_zbuf_0020CDF0(s32 a, s32 b, s32 c) {
    D_0051BE74 = gs_pack_zbuf_0020D338(D_0051BE74, a, b, c);
}

void gs_set_fog_0020CE30(s64 arg0) {
    D_0051BE74 = (s32)gs_pack_fog_0020D360((s64 *)D_0051BE74, arg0);
}

void gs_set_fogcol_0020CE60(s32 a, s32 b, s32 c) {
    D_0051BE74 = gs_pack_fogcol_0020D378(D_0051BE74, a, b, c);
}

s32 gs_pack_frame_0020CEA0(s32 a, s32 b, s32 c, s32 d, s32 e) {
    s64 *p = (s64 *)a;
    p[0] = ((u64)b | ((u64)d << 24)) | (((u64)e << 32) | ((u64)c << 16));
    p[1] = 0x4D;
    return a + 0x10;
}

s64 *gs_pack_pabe_0020CED0(s64 *arg0, s64 arg1) {
    arg0[0] = arg1;
    arg0[1] = 0x49;
    return arg0 + 2;
}

s32 gs_pack_xyoffset_0020CEE8(s32 p, s32 a, s32 b) {
    *(s64 *)p = (s64)a | ((s64)b << 32);
    *(s64 *)(p + 8) = 0x19;
    return p + 0x10;
}

s64 *gs_pack_texflush_0020CF08(s64 *arg0) {
    arg0[0] = 0;
    arg0[1] = 0x3F;
    return arg0 + 2;
}

s32 gs_pack_alpha_0020CF20(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    s64 *p = (s64 *)a;
    u64 v = (u64)b | ((u64)f << 32);
    v |= ((u64)d << 4) | ((u64)c << 2);
    v |= ((u64)e << 6);
    p[0] = v;
    p[1] = 0x43;
    return a + 0x10;
}

s32 gs_pack_scissor2_0020CF58(s32 p, s32 a, s32 b, s32 c, s32 d) {
    u64 *q = (u64 *)p;
    u64 x, y;
    x = (u64)d << 48;
    y = (u64)c << 32;
    x |= a;
    y |= (u64)b << 16;
    q[1] = 0x41;
    q[0] = x | y;
    return p + 0x10;
}

s32 gs_pack_scissor1_0020CF88(s32 p, s32 a, s32 b, s32 c, s32 d) {
    u64 *q = (u64 *)p;
    u64 x, y;
    x = (u64)d << 48;
    y = (u64)c << 32;
    x |= a;
    y |= (u64)b << 16;
    q[1] = 0x40;
    q[0] = x | y;
    return p + 0x10;
}

s32 gs_pack_test_0020CFB8(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 j) {
    s64 *p = (s64 *)a;
    u64 x = (u64)b | ((u64)j << 17);
    u64 y = ((u64)e << 12) | ((u64)g << 15);
    u64 z = ((u64)c << 1) | ((u64)d << 4);
    u64 w = ((u64)f << 14) | ((u64)h << 16);
    p[0] = (x | z) | (y | w);
    p[1] = 0x48;
    return a + 0x10;
}

s32 gs_pack_tex0_0020D008(s32 p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j, s32 k, s32 l) {
    ((u64 *)p)[0] = a | ((u64)b << 14) | ((u64)c << 20) | ((u64)d << 26) | ((u64)e << 30) | ((u64)f << 34) | ((u64)g << 35) | ((u64)h << 37) | ((u64)i << 51) | ((u64)j << 55) | ((u64)k << 56) | ((u64)l << 61);
    ((u64 *)p)[1] = 7;
    return p + 0x10;
}

s32 gs_pack_tex1_0020D088(s32 p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) {
    ((u64 *)p)[0] = a | ((u64)b << 2) | ((u64)c << 5) | ((u64)d << 6) | ((u64)e << 9) | ((u64)f << 19) | ((u64)g << 32);
    ((u64 *)p)[1] = 0x15;
    return p + 0x10;
}

s32 gs_pack_texa_0020D0D0(s32 p, s32 a, s32 b, s32 c) {
    *(s64 *)(p + 8) = 0x3B;
    *(s64 *)p = (s64)a | ((s64)b << 15) | ((s64)c << 32);
    return p + 0x10;
}

s32 gs_pack_clamp_0020D0F8(s32 p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    ((u64 *)p)[0] = a | ((u64)b << 2) | ((u64)c << 4) | ((u64)d << 14) | ((u64)e << 24) | ((u64)f << 34);
    ((u64 *)p)[1] = 9;
    return p + 0x10;
}

s64 *gs_pack_colclamp_0020D138(s64 *arg0, s64 arg1) {
    arg0[0] = arg1;
    arg0[1] = 0x46;
    return arg0 + 2;
}

s32 gs_pack_rgbaq_0020D150(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    s64 *p = (s64 *)a;
    u64 v = (u64)b | ((u64)f << 32);
    v |= ((u64)d << 16) | ((u64)c << 8);
    v |= ((u64)e << 24);
    p[0] = v;
    p[1] = 1;
    return a + 0x10;
}

s32 *gs_pack_uv_0020D188(s32 *arg0, s32 arg1, s32 arg2) {
    arg0[0] = arg1 * 16 + 8;
    arg0[1] = arg2 * 16 + 8;
    return arg0 + 4;
}

s32 *gs_pack_uv_frac_0020D1A8(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    arg0[0] = arg1 * 16 + arg2;
    arg0[1] = arg3 * 16 + arg4;
    return arg0 + 4;
}

s32 *gs_pack_st_0020D1C8(s32 *arg0, s32 arg1, s32 arg2) {
    arg0[0] = arg1;
    arg0[1] = arg2;
    arg0[2] = 0x1000;
    return arg0 + 4;
}

s32 *gs_pack_rgba_0020D1E0(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    arg0[0] = arg1;
    arg0[1] = arg2;
    arg0[2] = arg3;
    arg0[3] = arg4;
    return arg0 + 4;
}

s64 *gs_pack_rgba_u32_0020D1F8(s64 *p, u32 x) {
    u32 *q = (u32 *)p;
    q[0] = x & 0xFF;
    q[1] = (x >> 8) & 0xFF;
    q[2] = (x >> 16) & 0xFF;
    q[3] = x >> 24;
    return p + 2;
}

s32 *gs_pack_xy_raw_0020D228(s32 *arg0, s32 arg1, s32 arg2) {
    arg0[0] = arg1;
    arg0[1] = arg2;
    arg0[2] = 0x10;
    arg0[3] = 0;
    return arg0 + 4;
}

s32 *gs_pack_xyz_raw_0020D248(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    arg0[0] = arg1;
    arg0[1] = arg2;
    arg0[2] = arg3;
    arg0[3] = 0;
    return arg0 + 4;
}

u32 *gs_pack_xy_screen_0020D260(u32 *arg0, s32 arg1, s32 arg2) {
    arg0[0] = (arg1 + 0x700) << 4;
    arg0[1] = (arg2 + 0x730) << 4;
    arg0[2] = 0x10;
    arg0[3] = 0;
    return arg0 + 4;
}

u32 *gs_pack_xyz_screen_0020D290(u32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    arg0[0] = (arg1 + 0x700) << 4;
    arg0[1] = (arg2 + 0x730) << 4;
    arg0[2] = arg3 << 4;
    arg0[3] = 0;
    return arg0 + 4;
}

u32 *gs_pack_xyzf_screen_0020D2C0(u32 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    arg0[0] = (arg1 + 0x700) << 4;
    arg0[1] = (arg2 + 0x730) << 4;
    arg0[2] = arg3 << 4;
    arg0[3] = arg4 << 4;
    return arg0 + 4;
}

u32 *gs_pack_xy_screen_alt_0020D2F0(u32 *arg0, s32 arg1, s32 arg2) {
    arg0[0] = (arg1 + 0x6C0) << 4;
    arg0[1] = (arg2 + 0x790) << 4;
    arg0[2] = 0x10;
    arg0[3] = 0;
    return arg0 + 4;
}

s64 *gs_pack_fba_0020D320(s64 *arg0, s64 arg1) {
    arg0[0] = arg1;
    arg0[1] = 0x4B;
    return arg0 + 2;
}

s32 gs_pack_zbuf_0020D338(s32 p, s32 a, s32 b, s32 c) {
    *(s64 *)(p + 8) = 0x4F;
    *(s64 *)p = (s64)a | ((s64)b << 24) | ((s64)c << 32);
    return p + 0x10;
}

s64 *gs_pack_fog_0020D360(s64 *arg0, s64 arg1) {
    arg0[1] = 0xA;
    arg0[0] = arg1 << 56;
    return arg0 + 2;
}

s32 gs_pack_fogcol_0020D378(s32 p, s32 a, s32 b, s32 c) {
    *(s64 *)p = (s64)a | ((s64)b << 8) | ((s64)c << 16);
    *(s64 *)(p + 8) = 0x3D;
    return p + 0x10;
}

void draw_reset_scissor_0020D3A0(void) {
    draw_set_scissor_rect_0020D468(0, 0, 0x1FF, 0x19F);
}

/* 64-bit views of the callees: passing the s64 clamp results without truncation */
extern void func_0020C888_q(s64, s64, s64, s64) __asm__("func_0020C888");
extern void func_0020C840_q(s64, s64, s64, s64) __asm__("func_0020C840");

static inline s32 tag_0020D3B8(s32 p, u64 lo, u64 hi) {
    ((u64 *)p)[0] = lo;
    ((u64 *)p)[1] = hi;
    return p + 0x10;
}

void draw_set_scissor_corners_0020D3B8(s32 x0, s32 y0, s32 x1, s32 y1) {
    s64 l;
    s64 t;
    s32 r;
    s64 b;
    u8 cl;
    u8 cr;
    u8 cb;
    u8 ct;

    cl = (u32)x0 < 0x200;
    cr = (u32)x1 < 0x200;
    cb = (u32)y1 < 0x1A0;
    ct = (u32)y0 < 0x1A0;
    t = ct ? y0 : 0;
    r = cr ? x1 : 0x1FF;
    l = cl ? x0 : 0;
    b = cb ? y1 : 0x19F;
    D_0051BE74 = tag_0020D3B8(D_0051BE74, 0x2100000000008001, 0xEE);
    func_0020C888_q(l, r, t, b);
    func_0020C840_q(l, r, t, b);
}

void draw_set_scissor_rect_0020D468(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    draw_set_scissor_corners_0020D3B8(arg0, arg1, arg0 + arg2, arg1 + arg3);
}

static inline s32 tag_0020D478(s32 p, u64 lo, u64 hi) {
    ((u64 *)p)[0] = lo;
    ((u64 *)p)[1] = hi;
    return p + 0x10;
}

void draw_set_scissor2_corners_0020D478(s32 x0, s32 y0, s32 x1, s32 y1) {
    s32 cl, ct, cr, cb;
    s32 l, t, r, b;

    cl = (u32)x0 < 0x200;
    x0 = cl ? x0 : 0;
    ct = (u32)y0 < 0x1A0;
    y0 = ct ? y0 : 0;
    cr = (u32)x1 < 0x200;
    x1 = cr ? x1 : 0x1FF;
    cb = (u32)y1 < 0x1A0;
    y1 = cb ? y1 : 0x19F;
    l = x0;
    t = y0;
    r = x1;
    b = y1;
    D_0051BE74 = tag_0020D478(D_0051BE74, 0x1100000000008001, 0xE);
    gs_set_scissor2_0020C840(l, r, t, b);
}

void draw_set_scissor2_rect_0020D4D8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    draw_set_scissor2_corners_0020D478(arg0, arg1, arg0 + arg2, arg1 + arg3);
}

static inline s32 tag_0020D4E8(s32 p, u64 lo, u64 hi) {
    ((u64 *)p)[0] = lo;
    ((u64 *)p)[1] = hi;
    return p + 0x10;
}
void draw_set_scissor2_unclamped_0020D4E8(s32 a, s32 b, s32 c, s32 d) {
    D_0051BE74 = tag_0020D4E8(D_0051BE74, 0x1100000000008001, 0xE);
    gs_set_scissor2_0020C840(a, a + c, b, b + d);
}
__asm__(".balign 8");

static inline s32 tag_0020D528(s32 p, u64 lo, u64 hi) {
    ((u64 *)p)[0] = lo;
    ((u64 *)p)[1] = hi;
    return p + 0x10;
}
void draw_set_scissor1_unclamped_0020D528(s32 a, s32 b, s32 c, s32 d) {
    D_0051BE74 = tag_0020D528(D_0051BE74, 0x1100000000008001, 0xE);
    gs_set_scissor1_0020C888(a, a + c, b, b + d);
}

static inline s32 tag_0020D568(s32 p, u64 lo, u64 hi) {
    ((u64 *)p)[0] = lo;
    ((u64 *)p)[1] = hi;
    return p + 0x10;
}
void draw_set_fba_reg_0020D568(u64 v) {
    D_0051BE74 = tag_0020D568(D_0051BE74, 0x1100000000008001ULL, 0xE);
    D_0051BE74 = tag_0020D568(D_0051BE74, v, 0x4B);
}

void stub_0020D5A8(void) {
}

static inline s32 tag_0020D5B0(s32 p, u64 lo, u64 hi) {
    ((u64 *)p)[0] = lo;
    ((u64 *)p)[1] = hi;
    return p + 0x10;
}

void draw_line_additive_full_scissor_0020D5B0(s32 x0, s32 y0, s32 x1, s32 y1, s32 z) {
    D_0051BE74 = tag_0020D5B0(D_0051BE74, 0x6123400000008001, 0x441EEE);
    D_0051BE74 = tag_0020D5B0(D_0051BE74, 0x019F000001FF0000, 0x41);
    D_0051BE74 = tag_0020D5B0(D_0051BE74, 0x8000000044, 0x43);
    D_0051BE74 = tag_0020D5B0(D_0051BE74, 0x32001, 0x48);
    gs_add_rgba_0020CC10(0, 0, 0, 0);
    gs_add_xyz_0020CCC0(x0, y0, z);
    gs_add_xyz_0020CCC0(x1, y1, z);
}

typedef union { u64 d; s32 w[2]; } U0020D6C0;
static inline void put0020D6C0(u64 a, u64 b) {
    U0020D6C0 *p = (U0020D6C0 *)D_0051BE74;
    p[0].d = a;
    p[1].d = b;
    D_0051BE74 = (s32)(p + 2);
}

void draw_swinging_needle_0020D6C0(s32 x, s32 y, s32 n) {
    f32 off;
    put0020D6C0(0x1100000000000003, 0xE);
    gs_set_alpha_0020C7F0(0, 1, 0, 1, 0x80);
    put0020D6C0(0x3000F, 0x48);
    put0020D6C0(0x2005D58621313F00, 7);
    put0020D6C0(0x31A3400000008001, 0x441);
    off = (f32)n * 10.0f;
    gs_add_rgba_0020CC10(0xE3, 0xE3, 0xE3, 0x80);
    if (n == 0) {
        gs_add_xy_0020CC88(x, y);
    } else {
        gs_add_xy_0020CC88(x, (s32)((f32)y + off));
    }
    if (n == 8) {
        gs_add_xy_0020CC88(x + 2, y + 0xAC);
    } else {
        gs_add_xy_0020CC88(x + 2, (s32)((f32)y + off + 80.0f));
    }
}

void draw_scrollbar_flat_0020D868(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) {
    s32 x0, y0, x1, y1;
    s64 fx0, fy0, fx1, fy1, step;
    s32 cc, dd;
    x0 = a + 1;
    cc = a + c;
    x1 = cc - 1;
    dd = b + d;
    y1 = dd - 1;
    y0 = b + 1;
    fx0 = litodp(x0);
    fy0 = litodp(y0);
    fx1 = litodp(x1);
    fy1 = litodp(y1);
    if (f < e) { step = dpsub(fy1, fy0);
    step = dpdiv(step, litodp(e));
    fy0 = ((s64 (*)(s64, s64))dpadd)(fy0, dpmul(step, litodp(g)));
    fy1 = ((s64 (*)(s64, s64))dpadd)(fy0, dpmul(step, litodp(f)));
    if (g == 0) fy0 = litodp(y0);
    if (g + f >= e) fy1 = litodp(y1);
    draw_flat_rect_corners_00206D60(a, b, cc, dd, 0x70, 0x70, 0x70, 0x80);
    draw_flat_rect_corners_00206D60(x0, y0, x1, y1, 0, 0, 0, 0x80);
    draw_flat_rect_corners_00206D60(dptoli(fx0), dptoli(fy0), dptoli(fx1), dptoli(fy1), 0xC0, 0xC0, 0xC0, 0x80);
    };
}

void draw_fullwidth_copy_quad_0020DAA0(s32 a, s32 b, s32 c, s32 d, s32 e) {
    D_0051BE74 = draw_build_texture_quad_512x128_0020DAF0(D_0051BE74, a, b, c, d, e);
}

s32 draw_build_texture_quad_512x128_0020DAF0(u64 *p, s32 b, s32 x, s32 y, s32 w, s32 h) {
    s32 q;
    p[0] = 0xF18E400000008001;
    p[1] = 0x0431431431431EEE;
    p[2] = 0x8000000044;
    p[3] = 0x43;
    p[4] = 0xF;
    p[5] = 0x48;
    q = gs_pack_tex0_0020D008((s32)(p + 6), b, 8, 0, 9, 7, 1, 0, 0, 0, 0, 0, 2);
    q = (s32)gs_pack_rgba_0020D1E0((s32 *)q, 0x80, 0x80, 0x80, 0x80);
    q = (s32)gs_pack_uv_0020D188((s32 *)q, 0, 0);
    q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, x, y);
    q = (s32)gs_pack_rgba_0020D1E0((s32 *)q, 0x80, 0x80, 0x80, 0x80);
    q = (s32)gs_pack_uv_0020D188((s32 *)q, 0x200, 0);
    q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, x + w, y);
    q = (s32)gs_pack_rgba_0020D1E0((s32 *)q, 0x80, 0x80, 0x80, 0x80);
    q = (s32)gs_pack_uv_0020D188((s32 *)q, 0, 0x80);
    q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, x, y + h);
    q = (s32)gs_pack_rgba_0020D1E0((s32 *)q, 0x80, 0x80, 0x80, 0x80);
    q = (s32)gs_pack_uv_0020D188((s32 *)q, 0x200, 0x80);
    q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, x + w, y + h);
    return q;
}

s32 draw_build_scrollbar_0020DCB0(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    s32 y1;
    s64 fx0, fy0, fx1, fy1, t;
    s32 x1, xm;
    x1 = a1 + a3;
    y1 = a2 + a4;
    fx0 = litodp(a1 + 1);
    xm = x1 - 1;
    fy0 = litodp(a2);
    fx1 = litodp(xm);
    fy1 = litodp(y1);
    if (a6 >= a7) return a0;
    t = dpsub(fy1, fy0);
    t = dpdiv(t, litodp(a7));
    fy0 = ((s64 (*)(s64, s64))dpadd)(fy0, dpmul(t, litodp(a5)));
    fy1 = ((s64 (*)(s64, s64))dpadd)(fy0, dpmul(t, litodp(a6)));
    if (a5 == 0) fy0 = litodp(a2);
    if (a5 + a6 >= a7) fy1 = litodp(y1);
    a0 = draw_build_flat_rect_00206C48(a0, a1, a2, x1, y1, 0x11, 0x11, 0x11, 0x80);
    return draw_build_flat_rect_00206C48(a0, dptoli(fx0), dptoli(fy0), dptoli(fx1), dptoli(fy1), 0xF0, 0xF0, 0xF0, 0x80);
}

void draw_scrollbar_0020DE98(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    s64 fx0, fy0, fx1, fy1, t;
    s32 x1, y1, xm;
    x1 = a0 + a2;
    y1 = a1 + a3;
    fx0 = litodp(a0 + 1);
    xm = x1 - 1;
    fy0 = litodp(a1);
    fx1 = litodp(xm);
    fy1 = litodp(y1);
    if (a5 < a6) { t = dpsub(fy1, fy0);
    t = dpdiv(t, litodp(a6));
    fy0 = ((s64 (*)(s64, s64))dpadd)(fy0, dpmul(t, litodp(a4)));
    fy1 = ((s64 (*)(s64, s64))dpadd)(fy0, dpmul(t, litodp(a5)));
    if (a4 == 0) fy0 = litodp(a1);
    if (a4 + a5 >= a6) fy1 = litodp(y1);
    draw_flat_rect_corners_00206D60(a0, a1, x1, y1, 0x11, 0x11, 0x11, 0x80);
    draw_flat_rect_corners_00206D60(dptoli(fx0), dptoli(fy0), dptoli(fx1), dptoli(fy1), 0xF0, 0xF0, 0xF0, 0x80);
    };
}

s32 draw_build_string_default_color_0020E090(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 r = draw_build_string_colored_0020A238(arg0, arg1, arg2, arg3, arg4, 0x80, 0x80, 0x80, 0x80);
    return r;
}

s32 draw_build_string_default_color2_0020E0C0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 r = draw_build_string_colored_0020A238(arg0, arg1, arg2, arg3, arg4, 0x80, 0x80, 0x80, 0x80);
    return r;
}

void draw_string_default_color_0020E0F0(s32 a, s32 b, s32 c, s32 d, s32 e) {
    D_0051BE74 = ((s32 (*)(s32, s32, s32, s32, s32, s32))draw_build_string_default_color2_0020E0C0)(D_0051BE74, a, b, c, d, e);
}

s32 return_arg_0020E140(s32 arg0) {
    return arg0;
}

s32 return_arg_b_0020E148(s32 arg0) {
    return arg0;
}

s32 draw_build_ascii_number_right_0020E150(s32 a, s32 b, s32 c, s32 d, s32 e) {
    u8 buf[0x20];
    sprintf(buf, (s32)D_00483878, b);
    c += 3;
    return draw_build_ascii_string_0020B540(a, (s32)buf, c - strlen((s32)buf) * 11, d, e, 0x80, 0x80, 0x80, 0x80);
}

void draw_button_icons_0020E1F0(s32 a, s32 b, s32 c, s32 d) {
    D_0051BE74 = draw_build_button_icon_mask_0020E2B8(D_0051BE74, a, b, c, d);
}

void draw_button_icon_0020E238(s32 a, s32 b, s32 c) {
    D_0051BE74 = draw_build_button_icon_0020E278(D_0051BE74, a, b, c);
}

s32 draw_build_button_icon_0020E278(s32 a, s32 b, s32 c, s32 d) {
    s32 r;
    if ((u32)(b - 0x40) < 0x10) b = (b & 0xF) << 12;
    else b = 1 << (b & 0xF);
    r = draw_build_button_icon_mask_0020E2B8(a, b, c, d, 1);
    return r;
}

s32 draw_build_button_icon_mask_0020E2B8(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 hi;
    s32 bits;
    s32 t;
    s32 i;
    hi = (a1 & 0xF000) >> 12;
    bits = a1 & 0xFFF;
    if (sys_get_language_00218E40()) { t = a1 & 0xF9F;
    if (a1 & 0x20) t = t | 0x40;
    bits = t | 0x20;
    if (!(a1 & 0x40)) bits = t;
    } a3 += 2;
    if (a4 == 0 || (a4 == 1 && bits == 0)) { a0 = draw_build_anim_sprite_scaled1_00214AD0(a0, a2, a3, D_0037C340, hi + 0x1E, 0, 0x3D40, 0x2EA8);
    } for (i = 0;
    i < 12;
    i++) { if ((bits >> i) & 1) a0 = draw_build_anim_sprite_scaled1_00214AD0(a0, a2, a3, D_0037C340, i, 0, 0x3D40, 0x2EA8);
    } return a0;
}

void draw_setup_icon_texture_state_0020E3E0(void) {
    u64 *p = (u64 *)D_0051BE74;
    ((U8_0020E3E0 *)p)[0].d = 0x1100000000008007;
    ((U8_0020E3E0 *)p)[1].d = 0xE;
    D_0051BE74 = (s32)(p + 2);
    gs_texflush_0020C7C0();
    gs_set_alpha_0020C7F0(0, 1, 0, 1, 0x80);
    gs_set_test_0020C8D0(1, 7, 0, 0, 0, 0, 0, 0);
    gs_set_tex0_0020C938(0x3CE0, 2, 0x13, 7, 7, 1, 0, 0x2EA0, 0, 0, 0, 1);
    gs_set_tex0_0020C938(0x3CE0, 2, 0x14, 7, 7, 1, 0, 0x2EA0, 0, 0, 0, 0);
    gs_set_tex1_0020C9E0(0, 0, 1, 1, 0, 0, 0);
    gs_set_clamp_0020CA80(1, 1, 0, 0, 0, 0);
}

s32 draw_build_icon_colored_0020E500(p, c, x, y, r, g, b, a)
u8 *p;
s32 c, x, y, r, g, b, a;
{
    s32 tbp;
    s32 clut;
    s32 u;
    s32 v;
    s32 q;

    q = (s32)p;
    if (c == 0xFF) {
        return q;
    }
    tbp = 0x3D40;
    clut = 0x2EAC;
    u = 0;
    v = 0x48;
    if ((u32)c < 0x18) {
        u = (c % 12) * 20;
        v = (c / 12) * 20 + 0x48;
    }
    if ((u32)(c - 0x50) < 0x12) {
        tbp = 0x3E00;
        clut = 0x2EC8;
        u = ((c - 0x50) % 9) * 20;
        v = ((c - 0x50) / 9) * 20 + 0x88;
    }
    if ((u32)(c - 0x1E) < 0x2F) {
        tbp = 0x3D40;
        clut = 0x2EAC;
        u = ((c - 0x1E) % 12) * 20;
        v = ((c - 0x1E) / 12) * 20 + 0x70;
    }
    if ((u32)(c - 0x64) < 0x28) {
        tbp = 0x3D40;
        clut = 0x2EAC;
        u = 0xDC - (c - 0x64) * 20;
        v = 0xAC;
    }
    *(u64 *)p = 0x71AF400000008001;
    *(u64 *)(p + 8) = 0x43431EE;
    q = gs_pack_tex0_0020D008((s32)(p + 0x10), tbp, 4, 0x13, 8, 8, 1, 0, clut, 0, 0, 0, 1);
    q = gs_pack_alpha_0020CF20(q, 0, 1, 0, 1, 0x80);
    q = (s32)gs_pack_rgba_0020D1E0((s32 *)q, r, g, b, a);
    q = (s32)gs_pack_uv_0020D188((s32 *)q, u, v);
    q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, x, y);
    q = (s32)gs_pack_uv_0020D188((s32 *)q, u + 20, v + 20);
    q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, x + 20, y + 20);
    return q;
}

s32 draw_build_icon_0020E748(s32 a, s32 b, s32 c, s32 d) {
    return ((s32 (*)(s32, s32, s32, s32, s32, s32, s32, s32))draw_build_icon_colored_0020E500)(a, b, c, d, 0x80, 0x80, 0x80, 0x80);
}

void draw_icon_0020E770(s32 a, s32 b, s32 c) {
    D_0051BE74 = ((s32 (*)(s32, s32, s32, s32))draw_build_icon_0020E748)(D_0051BE74, a, b, c);
}

void draw_icon_colored_0020E7B0(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) {
    D_0051BE74 = ((s32 (*)(s32, s32, s32, s32, s32, s32, s32, s32))draw_build_icon_colored_0020E500)(D_0051BE74, a, b, c, d, e, f, g);
}

s32 draw_build_item_icon_colored_0020E810(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h) {
    s32 r = ((s32 (*)(s32, s32, s32, s32, s32, s32, s32, s32))draw_build_icon_colored_0020E500)(a, meswin_get_id_icon_00220068(b), c, d, e, f, g, h);
    return r;
}

void draw_item_icon_colored_0020E8A8(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) {
    D_0051BE74 = draw_build_item_icon_colored_0020E810(D_0051BE74, a, b, c, d, e, f, g);
}

s32 draw_build_icon_forward_0020E908(s32 arg0, s32 arg1) {
    s32 r = ((s32 (*)(s32, s32))draw_build_icon_0020E748)(arg0, arg1);
    return r;
}

void draw_icon_forward_0020E928(s32 a, s32 b, s32 c) {
    D_0051BE74 = ((s32 (*)(s32, s32, s32, s32))draw_build_icon_forward_0020E908)(D_0051BE74, a, b, c);
}

s32 draw_build_icon_plus50_0020E968(s32 arg0, s32 arg1) {
    s32 r = ((s32 (*)(s32, s32))draw_build_icon_0020E748)(arg0, arg1 + 0x50);
    return r;
}

void draw_icon_plus50_0020E988(s32 a, s32 b, s32 c) {
    D_0051BE74 = ((s32 (*)(s32, s32, s32, s32))draw_build_icon_plus50_0020E968)(D_0051BE74, a, b, c);
}

s32 draw_build_icon_plus1e_0020E9C8(s32 arg0, s32 arg1) {
    s32 r = draw_build_icon_colored_0020E500(arg0, arg1 + 0x1e);
    return r;
}

void draw_icon_plus1e_0020E9E8(s32 a, s32 b, s32 c) {
    D_0051BE74 = ((s32 (*)(s32, s32, s32, s32, s32, s32, s32, s32))draw_build_icon_plus1e_0020E9C8)(D_0051BE74, a, b, c, 0x80, 0x80, 0x80, 0x80);
}

void draw_icon_plus1e_alpha_0020EA38(s32 a, s32 b, s32 c, s32 d) {
    D_0051BE74 = ((s32 (*)(s32, s32, s32, s32, s32, s32, s32, s32))draw_build_icon_plus1e_0020E9C8)(D_0051BE74, a, b, c, 0x80, 0x80, 0x80, d);
}

typedef struct {
    u8 c[4];
} Tbl_0020EA90;

extern Tbl_0020EA90 D_00483880;

static inline void tag_0020EA90(u64 *q, u64 tag, u64 regs) {
    q[0] = tag;
    q[1] = regs;
}

s32 draw_build_icon_from_table_0020EA90(s32 p, s32 idx, s32 x, s32 y, s32 r, s32 g, s32 b, s32 a) {
    Tbl_0020EA90 tbl = D_00483880;
    s32 q;
    u32 c;
    s32 u, v, vv;
    c = tbl.c[idx];
    u = (c % 12) * 20;
    v = (c / 12) * 20;
    tag_0020EA90((u64 *)p, 0x71AF400000008001, 0x43431EE);
    q = gs_pack_tex0_0020D008(p + 0x10, 0x3D40, 4, 0x13, 8, 8, 1, 0, 0x2EAC, 0, 0, 0, 1);
    q = gs_pack_alpha_0020CF20(q, 0, 1, 0, 1, 0x80);
    vv = v + 0x48;
    q = (s32)gs_pack_rgba_0020D1E0((s32 *)q, r, g, b, a);
    q = (s32)gs_pack_uv_0020D188((s32 *)q, u, vv);
    q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, x, y);
    q = (s32)gs_pack_uv_0020D188((s32 *)q, u + 20, vv + 20);
    q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, x + 20, y + 20);
    return q;
}

s32 draw_build_icon_from_table_default_0020EC28(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    s32 r = draw_build_icon_from_table_0020EA90(a0, 0, a1, a2, a3, a4, a5, a6);
    return r;
}

void draw_icon_from_table_0020EC70(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    D_0051BE74 = draw_build_icon_from_table_default_0020EC28(D_0051BE74, a, b, c, d, e, f);
}

s32 draw_build_item_icon_and_name_0020ECC8(s32 a, s32 b, s32 c, s32 d, s32 e) {
    a = ((s32 (*)(s32, s32, s32, s32))draw_build_icon_0020E748)(a, meswin_get_id_icon_00220068(b | 0x7000), c, d);
    c += 0x18;
    return draw_build_string_styled_0020A198(a, btl_get_important_item_string_001DFEC0(b), c, d, e);
}

void draw_item_icon_and_name_0020ED60(s32 a, s32 b, s32 c, s32 d) {
    D_0051BE74 = draw_build_item_icon_and_name_0020ECC8(D_0051BE74, a, b, c, d);
}

s32 draw_build_command_icon_name_0020EDA8(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8) {
    s32 r;
    if (a4 == 1) { r = ((s32 (*)(s32, s32, s32, s32, s32, s32, s32, s32))draw_build_icon_colored_0020E500)(a0, meswin_get_id_icon_00220068(a1), a2, a3, 0x40, 0x40, 0x40, 0x80);
    } else { r = ((s32 (*)(s32, s32, s32, s32, s32, s32, s32, s32))draw_build_icon_colored_0020E500)(a0, meswin_get_id_icon_00220068(a1), a2, a3, 0x80, 0x80, 0x80, 0x80);
    } a2 += 0x18;
    return draw_build_string_colored_0020A238(r, btlwin_get_command_name_00227E58(a1), a2, a3, a4, a5, a6, a7, a8);
}

void draw_command_icon_name_colored_0020EEB8(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h) {
    D_0051BE74 = draw_build_command_icon_name_0020EDA8(D_0051BE74, a, b, c, d, e, f, g, h);
}

s32 draw_build_command_icon_name_default_0020EF20(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 r = draw_build_command_icon_name_0020EDA8(arg0, arg1, arg2, arg3, arg4, 0x80, 0x80, 0x80, 0x80);
    return r;
}

void draw_command_icon_name_0020EF50(s32 a, s32 b, s32 c, s32 d) {
    D_0051BE74 = draw_build_command_icon_name_0020EDA8(D_0051BE74, a, b, c, d, 0x80, 0x80, 0x80, 0x80);
}

s32 draw_build_command_icon_name_enabled_0020EFB0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 r = draw_build_command_icon_name_0020EDA8(arg0, arg1, arg2, arg3, 0, 0x80, 0x80, 0x80, 0x80);
    return r;
}

void draw_command_icon_name_enabled_0020EFE0(s32 a, s32 b, s32 c) {
    D_0051BE74 = draw_build_command_icon_name_0020EDA8(D_0051BE74, a, b, c, 0, 0x80, 0x80, 0x80, 0x80);
}

static inline void tag_0020F038(u64 *q, u64 tag, u64 regs) {
    q[0] = tag;
    q[1] = regs;
}

s32 draw_build_icon_20px_by_mode_0020F038(s32 p, s32 mode, s32 x, s32 y) {
    s32 q;
    s32 u;
    s32 v;

    switch (mode) {
    case 1:
        u = 0xD3;
        goto wide;
    case 2:
        u = 0xD3;
        v = 0x4B;
        break;
    case 3:
        u = 0xE8;
        v = 0x4B;
        break;
    case 0:
    default:
        u = 0xE8;
    wide:
        v = 0x60;
        break;
    }
    tag_0020F038((u64 *)p, 0x91AF400000008001, 0x43431EEEE);
    q = gs_pack_tex0_0020D008(p + 0x10, 0x3F00, 4, 0x13, 8, 8, 1, 0, 0x2ECC, 0, 0, 0, 1);
    q = gs_pack_test_0020CFB8(q, 1, 7, 0, 0, 0, 0, 0, 0);
    q = gs_pack_clamp_0020D0F8(q, 0, 0, 0, 0, 0, 0);
    q = gs_pack_alpha_0020CF20(q, 0, 1, 0, 1, 0x80);
    q = (s32)gs_pack_rgba_0020D1E0((s32 *)q, 0x80, 0x80, 0x80, 0x80);
    q = (s32)gs_pack_uv_0020D188((s32 *)q, u, v);
    q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, x, y);
    q = (s32)gs_pack_uv_0020D188((s32 *)q, u + 0x14, v + 0x14);
    return (s32)gs_pack_xy_screen_0020D260((u32 *)q, x + 0x14, y + 0x14);
}

void draw_icon_20px_by_mode_0020F1E8(s32 a, s32 b, s32 c) {
    D_0051BE74 = draw_build_icon_20px_by_mode_0020F038(D_0051BE74, a, b, c);
}

s32 draw_build_message_window_frame_0020F228(s32 p, s32 x, s32 y, s32 v, s32 w, s32 mode) {
    s32 r, g, b, a;
    s32 n;
    s32 col;
    s32 flag;
    s32 x8, y8, x2, x3, w2;
    s32 t;
    flag = 0;
    if (mode & 0x100) flag = 1;
    mode &= 0xFF;
    switch (mode) {
    case 0:
        layout_get_color_components_0021F9B8(0x1388, &r, &g, &b, &a);
        n = 0xA;
        break;
    case 1:
        layout_get_color_components_0021F9B8(0x1389, &r, &g, &b, &a);
        n = 0xB;
        break;
    case 2:
        layout_get_color_components_0021F9B8(0x138B, &r, &g, &b, &a);
        n = 0xC;
        break;
    case 3:
        layout_get_color_components_0021F9B8(0x138A, &r, &g, &b, &a);
        n = 0xD;
        break;
    case 4:
        layout_get_color_components_0021F9B8(0x138C, &r, &g, &b, &a);
        n = 0xE;
        break;
    case 5:
        layout_get_color_components_0021F9B8(0x13C7, &r, &g, &b, &a);
        n = 0xF;
        break;
    case 6:
        layout_get_color_components_0021F9B8(0x13C9, &r, &g, &b, &a);
        n = 0x10;
        break;
    case 7:
        layout_get_color_components_0021F9B8(0x13C8, &r, &g, &b, &a);
        n = 0x11;
        break;
    default:
        layout_get_color_components_0021F9B8(0x1388, &r, &g, &b, &a);
        n = 0xA;
        break;
    }
    ((u64 *)p)[0] = 0x51A7400000000001;
    ((u64 *)p)[1] = 0x441EE;
    t = gs_pack_alpha_0020CF20(p + 0x10, 0, 1, 0, 1, 0x80);
    t = gs_pack_test_0020CFB8(t, 1, 0, 0, 2, 0, 0, 1, 1);
    y8 = y + 8;
    x8 = x + 8;
    t = (s32)gs_pack_rgba_0020D1E0((s32 *)t, 0x80, 0x80, 0x80, 0);
    col = flag << 7;
    t = (s32)gs_pack_xyz_screen_0020D290((u32 *)t, x - 2, y - 2, 0x1E);
    t = (s32)gs_pack_xyz_screen_0020D290((u32 *)t, x + w + 2, y + 0xA, 0x1E);
    x2 = w - 0xE;
    w2 = x2;
    x2 = x8 + w2;
    ((u64 *)t)[0] = 0x3100400000008001;
    ((u64 *)t)[1] = 0xEEE;
    x3 = x2 + 8;
    t = gs_pack_tex0_0020D008(t + 0x10, 0x3D40, 4, 0x13, 8, 8, 1, 0, 0x2EA8, 0, 0, 0, 1);
    t = gs_pack_alpha_0020CF20(t, 0, 1, 0, 1, 0x80);
    t = gs_pack_test_0020CFB8(t, 1, 7, 0, 0, 0, 0, 1, 1);
    ((u64 *)t)[0] = 0x51AF400000000003;
    ((u64 *)t)[1] = 0x43431;
    t += 0x10;
    t = (s32)gs_pack_rgba_0020D1E0((s32 *)t, 0x80, 0x80, 0x80, 0x80);
    t = (s32)gs_pack_uv_0020D188((s32 *)t, 0x98, 0x30);
    t = (s32)gs_pack_xyz_screen_0020D290((u32 *)t, x, y, 1);
    t = (s32)gs_pack_uv_0020D188((s32 *)t, 0xa0, 0x38);
    t = (s32)gs_pack_xyz_screen_0020D290((u32 *)t, x8, y8, 1);
    t = (s32)gs_pack_rgba_0020D1E0((s32 *)t, 0x80, 0x80, 0x80, 0x80);
    t = (s32)gs_pack_uv_0020D188((s32 *)t, 0xa0, 0x30);
    t = (s32)gs_pack_xyz_screen_0020D290((u32 *)t, x8, y, 1);
    t = (s32)gs_pack_uv_0020D188((s32 *)t, 0xa8, 0x38);
    t = (s32)gs_pack_xyz_screen_0020D290((u32 *)t, x2, y8, 1);
    t = (s32)gs_pack_rgba_0020D1E0((s32 *)t, 0x80, 0x80, 0x80, 0x80);
    t = (s32)gs_pack_uv_0020D188((s32 *)t, 0xa8, 0x30);
    t = (s32)gs_pack_xyz_screen_0020D290((u32 *)t, x2, y, 1);
    t = (s32)gs_pack_uv_0020D188((s32 *)t, 0xb0, 0x38);
    t = (s32)gs_pack_xyz_screen_0020D290((u32 *)t, x3, y8, 1);
    ((u64 *)t)[0] = 0x41A3400000000001;
    ((u64 *)t)[1] = 0x441E;
    t = gs_pack_test_0020CFB8(t + 0x10, 1, 7, 0, 0, 0, 0, 1, 2);
    t = (s32)gs_pack_rgba_0020D1E0((s32 *)t, r, g, b, a);
    t = (s32)gs_pack_xyz_screen_0020D290((u32 *)t, x, y, 0xA);
    t = (s32)gs_pack_xyz_screen_0020D290((u32 *)t, x + v + 1, y8, 0xA);
    t = draw_build_window_packet_00211C10(t, x, y, 0xB, v + 1, 8, n);
    ((u64 *)t)[0] = 0x3100400000000001;
    ((u64 *)t)[1] = 0xEEE;
    t = gs_pack_tex0_0020D008(t + 0x10, 0x3D40, 4, 0x13, 8, 8, 1, 0, 0x2EA8, 0, 0, 0, 1);
    t = gs_pack_alpha_0020CF20(t, 0, 1, 0, 1, 0x80);
    t = gs_pack_test_0020CFB8(t, 1, 7, 0, 0, 0, 0, 0, 0);
    ((u64 *)t)[0] = 0x51AF400000000003;
    ((u64 *)t)[1] = 0x43431;
    t += 0x10;
    t = (s32)gs_pack_rgba_0020D1E0((s32 *)t, col, col, col, 0x80);
    t = (s32)gs_pack_uv_0020D188((s32 *)t, 0x80, 0x30);
    t = (s32)gs_pack_xyz_screen_0020D290((u32 *)t, x, y, 0x14);
    t = (s32)gs_pack_uv_0020D188((s32 *)t, 0x88, 0x38);
    t = (s32)gs_pack_xyz_screen_0020D290((u32 *)t, x8, y8, 0x14);
    t = (s32)gs_pack_rgba_0020D1E0((s32 *)t, col, col, col, 0x80);
    t = (s32)gs_pack_uv_0020D188((s32 *)t, 0x88, 0x30);
    t = (s32)gs_pack_xyz_screen_0020D290((u32 *)t, x8, y, 0x14);
    t = (s32)gs_pack_uv_0020D188((s32 *)t, 0x90, 0x38);
    t = (s32)gs_pack_xyz_screen_0020D290((u32 *)t, x2, y8, 0x14);
    t = (s32)gs_pack_rgba_0020D1E0((s32 *)t, col, col, col, 0x80);
    t = (s32)gs_pack_uv_0020D188((s32 *)t, 0x90, 0x30);
    t = (s32)gs_pack_xyz_screen_0020D290((u32 *)t, x2, y, 0x14);
    t = (s32)gs_pack_uv_0020D188((s32 *)t, 0x98, 0x38);
    t = (s32)gs_pack_xyz_screen_0020D290((u32 *)t, x3, y8, 0x14);
    ((u64 *)t)[0] = 0x1100400000008001;
    ((u64 *)t)[1] = 0xE;
    t = gs_pack_test_0020CFB8(t + 0x10, 1, 7, 0, 0, 0, 0, 0, 0);
    return t;
}

void draw_message_window_frame_0020F990(s32 a, s32 b, s32 c, s32 d, s32 e) {
    D_0051BE74 = draw_build_message_window_frame_0020F228(D_0051BE74, a, b, c, d, e);
}

s32 draw_build_digits_left_0020F9E0(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h) {
    u8 buf[0x10];
    sprintf(buf, (s32)D_00483878, b);
    return draw_build_digits_formatted_0020FB50(a, b, 0, c, d, e, f, g, h);
}

s32 draw_build_digits_right_0020FA90(s32 a0, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) {
    u8 buf[0x10];

    sprintf(buf, (s32)D_00483878, a);
    return draw_build_digits_formatted_0020FB50(a0, a, 0, b - strlen((s32)buf) * 11, c, d, e, f, g);
}

s32 draw_build_digits_formatted_0020FB50(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8) {
    char buf[0x20];
    char buf2[0x10];
    u32 i;
    char *p;
    s32 r = a0;
    s32 k = a3;
    if (a2 == 0) { *(u16 *)buf = *(u16 *)D_00483878;
    buf[2] = D_00483878[2];
    } else { sprintf((s32)buf, D_004838B0);
    } sprintf((s32)buf2, buf, a1);
    for (i = 0, p = buf2;
    i < strlen((s32)buf2);
    p++, i++) { r = draw_build_digit_char_00210498(r, *p, k, a4, a5, a6, a7, a8);
    k += 0xB;
    } return r;
}

void draw_digits_0020FC60(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) {
    D_0051BE74 = draw_build_digits_formatted_0020FB50(D_0051BE74, a, 0, b, c, d, e, f, g);
}

void draw_digits_centered_0020FCC0(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) {
    char buf[0x10];
    sprintf((s32)buf, D_00483878, a);
    D_0051BE74 = draw_build_digits_formatted_0020FB50(D_0051BE74, a, 0, b - (u32)(strlen((s32)buf) * 11) / 2, c - 7, d, e, f, g);
}

void draw_digits_centered_rgba_0020FD88(s32 a, s32 b, s32 c, u32 col) {
    char buf[0x10];
    u8 r = col;
    u8 g = col >> 8;
    u8 bl = col >> 16;
    u8 al = col >> 24;
    sprintf((s32)buf, D_00483878, a);
    D_0051BE74 = draw_build_digits_formatted_0020FB50(D_0051BE74, a, 0, b - (u32)(strlen((s32)buf) * 11) / 2, c - 7, r, g, bl, al);
}

s32 draw_get_text_color_by_code_0020FE60(s32 code) {
    switch (code) {
    case 1:
        return 0x804B4B4B;
    case 2:
        return 0x8005797E;
    case 0x53:
        return 0x80252861;
    case 0x30:
        return 0x8015320C;
    case 0x56:
        return 0x80683979;
    case 0x60:
        return 0x804B1A21;
    case 0x47:
        return 0x80687939;
    case 0:
    default:
        return 0x80808080;
    }
}

void draw_digits_right_by_color_code_0020FF48(s32 a0, s32 a1, s32 a2, s32 a3) {
    draw_digits_right_rgba_00210060(a0, a1, a2, draw_get_text_color_by_code_0020FE60(a3));
}

void draw_digits_right_0020FF98(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) {
    char buf[0x10];
    sprintf((s32)buf, D_00483878, a);
    D_0051BE74 = draw_build_digits_formatted_0020FB50(D_0051BE74, a, 0, b - strlen((s32)buf) * 11, c, d, e, f, g);
}

void draw_digits_right_rgba_00210060(s32 a, s32 b, s32 c, s32 d) {
    u8 buf[16];
    u32 col = d;
    u32 r = col & 0xFF;
    u32 g = (col >> 8) & 0xFF;
    u32 bl = (col >> 16) & 0xFF;
    u32 al = col >> 24;

    sprintf(buf, (s32)D_00483878, a);
    D_0051BE74 = draw_build_digits_formatted_0020FB50(D_0051BE74, a, 0, b - strlen((s32)buf) * 11, c, r, g, bl, al);
}

void draw_digits_width_00210130(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h) {
    D_0051BE74 = draw_build_digits_formatted_0020FB50(D_0051BE74, a, b, c, d, e, f, g, h);
}

void draw_digits_width_rgba_00210198(s32 a, s32 b, s32 c, s32 d, u32 e) {
    D_0051BE74 = draw_build_digits_formatted_0020FB50(D_0051BE74, a, b, c, d, e & 0xFF, (e >> 8) & 0xFF, (e >> 16) & 0xFF, e >> 24);
}

s32 draw_build_digit_chars_00210200(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h) {
    s32 r = a;
    u32 i;
    for (i = 0;
    i < strlen(b);
    i++) { r = draw_build_digit_char_00210498(r, ((s8 *)b)[i], c, d, e, f, g, h);
    c += 0xB;
    } return r;
}

void draw_digit_chars_002102D0(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) {
    D_0051BE74 = draw_build_digit_chars_00210200(D_0051BE74, a, b, c, d, e, f, g);
}

void draw_digit_chars_rgba_00210330(s32 a, s32 b, s32 c, u32 d) {
    D_0051BE74 = draw_build_digit_chars_00210200(D_0051BE74, a, b, c, d & 0xFF, (d >> 8) & 0xFF, (d >> 16) & 0xFF, d >> 24);
}

s32 draw_build_digit_chars_right_00210390(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h) {
    s32 r = draw_build_digit_chars_00210200(a, b, c - strlen(b) * 11, d, e, f, g, h);
    return r;
}

void draw_digit_chars_right_00210438(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) {
    D_0051BE74 = draw_build_digit_chars_right_00210390(D_0051BE74, a, b, c, d, e, f, g);
}

s32 draw_build_digit_char_00210498(u64 *p, s32 ch, s32 x, s32 y, s32 r, s32 g, s32 b, s32 a) {
    s32 q;
    s32 k;
    s8 c = ch;
    switch (c) {
    case '0': case '1': case '2': case '3': case '4':
    case '5': case '6': case '7': case '8': case '9':
        k = c - 0x30;
        break;
    case '/':
        k = c - 0x25;
        r = 0x80;
        g = 0x80;
        b = 0x80;
        break;
    case '-':
        k = c - 0x22;
        break;
    case '%':
        k = c - 0x18;
        break;
    case ':':
        k = c - 0x2C;
        break;
    case '+': case '.':
        k = c - 0x1F;
        break;
    case 0x20: case 0x21: case 0x22: case 0x23: case 0x24:
    default:
        return (s32)p;
    }
    p[0] = 0x61AF400000008001;
    p[1] = 0x43431E;
    q = gs_pack_tex0_0020D008((s32)(p + 2), 0x3D40, 4, 0x13, 8, 8, 1, 0, 0x2EA8, 0, 0, 0, 1);
    q = (s32)gs_pack_rgba_0020D1E0((s32 *)q, r, g, b, a);
    q = (s32)gs_pack_uv_0020D188((s32 *)q, k * 12, 0);
    q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, x, y);
    q = (s32)gs_pack_uv_0020D188((s32 *)q, (k + 1) * 12, 0xE);
    q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, x + 12, y + 0xE);
    return q;
}

void draw_digit_char_00210648(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) {
    D_0051BE74 = draw_build_digit_char_00210498(D_0051BE74, (s8)a, b, c, d, e, f, g);
}

s32 draw_build_large_digit_or_label_002106A8(s32 q, s32 k, s32 x, s32 y, s32 r, s32 g, s32 b, s32 a) {
    if ((u32)k < 13) {
        ((u64 *)q)[0] = 0x61AF400000008001;
        ((u64 *)q)[1] = 0x43431E;
        q = gs_pack_tex0_0020D008(q + 0x10, 0x3E00, 4, 0x13, 8, 8, 1, 0, 0x2EC8, 0, 0, 0, 1);
        q = (s32)gs_pack_rgba_0020D1E0((s32 *)q, r, g, b, a);
        switch (k) {
        case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9:
            q = (s32)gs_pack_uv_0020D188((s32 *)q, k * 15 + 0x68, 0x2C);
            q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, x, y);
            q = (s32)gs_pack_uv_0020D188((s32 *)q, (k + 1) * 15 + 0x68, 0x40);
            q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, x + 0xF, y + 0x14);
            break;
        case 10:
            q = (s32)gs_pack_uv_0020D188((s32 *)q, 0xD0, 0x20);
            q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, x, y);
            q = (s32)gs_pack_uv_0020D188((s32 *)q, 0xF8, 0x2C);
            q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, x + 0x28, y + 0xC);
            break;
        case 11:
            switch (sys_get_language_00218E40()) {
            case 3: case 4: case 5: case 6:
                q = (s32)gs_pack_uv_0020D188((s32 *)q, 0x68, 0x20);
                q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, x, y);
                q = (s32)gs_pack_uv_0020D188((s32 *)q, 0xD0, 0x2C);
                q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, x + 0x68, y + 0xC);
                break;
            case 0: case 1: case 2:
            default:
                q = (s32)gs_pack_uv_0020D188((s32 *)q, 0x68, 0x20);
                q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, x, y);
                q = (s32)gs_pack_uv_0020D188((s32 *)q, 0xC0, 0x2C);
                q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, x + 0x58, y + 0xC);
                break;
            }
            break;
        case 12:
            q = (s32)gs_pack_uv_0020D188((s32 *)q, 0xC0, 0x20);
            q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, x, y);
            q = (s32)gs_pack_uv_0020D188((s32 *)q, 0xCC, 0x2C);
            q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, x + 0xC, y + 0xC);
            break;
        }
    }
    return q;
}

void draw_large_digit_or_label_00210940(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) {
    D_0051BE74 = draw_build_large_digit_or_label_002106A8(D_0051BE74, a, b, c, d, e, f, g);
}

void draw_fading_banner_anim_002109A0(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h) {
    D_0051BE74 = draw_build_fading_banner_anim_00210A08(D_0051BE74, a, b, c, d, e, f, g, h);
}

s32 draw_build_fading_banner_anim_00210A08(s32 r, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h) {
    s32 w;
    s32 q;
    s32 col;
    s32 x2;
    s32 y2;
    x2 = a + c;
    col = e << 24;
    ((u64 *)r)[0] = 0x2100400000000001;
    ((u64 *)r)[1] = 0xEE;
    q = gs_pack_alpha_0020CF20(r + 0x10, 0, 1, 0, 1, 0x80);
    y2 = b + d;
    q = gs_pack_test_0020CFB8(q, 1, 7, 0, 0, 0, 0, 0, 0);
    r = q;
    ((u64 *)r)[0] = 0x2126400000008006;
    ((u64 *)r)[1] = 0x41;
    q = (s32)gs_pack_rgba_u32_0020D1F8((s64 *)(r + 0x10), col);
    q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, a, b);
    q = (s32)gs_pack_rgba_u32_0020D1F8((s64 *)q, col);
    q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, a, y2);
    q = (s32)gs_pack_rgba_u32_0020D1F8((s64 *)q, col);
    q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, a + c / 2, b);
    q = (s32)gs_pack_rgba_u32_0020D1F8((s64 *)q, col);
    q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, a + c / 2, y2);
    q = (s32)gs_pack_rgba_u32_0020D1F8((s64 *)q, 0);
    q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, x2, b);
    q = (s32)gs_pack_rgba_u32_0020D1F8((s64 *)q, 0);
    q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, x2, y2);
    r = draw_build_fixed_bank_anim_00214D28(q, a + 4, b - 0xE, 3, 0, 0x80, 0x80, 0x80, e);
    if (f == g) {
        if (g != 0) {
            s32 s = (s32)msg_get_string_from_table_00156498(g, config_get_bit15_001CF6E8());
            meswin_measure_string_0021B3D8(s, (s32)&w, 0);
            r = ((s32 (*)())draw_build_string_alpha_0020A1E8)(r, s, a + 0xA, b + 6, 0, e);
        }
    } else {
        if (f != 0) {
            s32 s = (s32)msg_get_string_from_table_00156498(f, config_get_bit15_001CF6E8());
            meswin_measure_string_0021B3D8(s, (s32)&w, 0);
            r = draw_build_string_alpha_0020A1E8(r, s, a + 0xA, b + 6, 0, e * (0x1000 - h) / 0x1000);
        }
        if (g != 0) {
            s32 s = (s32)msg_get_string_from_table_00156498(g, config_get_bit15_001CF6E8());
            meswin_measure_string_0021B3D8(s, (s32)&w, 0);
            r = draw_build_string_alpha_0020A1E8(r, s, a + 0xA, b + 6, 0, e * h / 0x1000);
        }
    }
    return r;
}

static inline void tag_00210D38(u64 *q, u64 tag, u64 regs) {
    q[0] = tag;
    q[1] = regs;
}

s32 draw_build_small_marker_00210D38(s32 q, s32 x, s32 y, s32 n) {
    s32 t;

    tag_00210D38((u64 *)q, 0x61AF400000008001, 0x43431E);
    q = gs_pack_tex0_0020D008(q + 0x10, 0x3D40, 4, 0x13, 8, 8, 1, 0, 0x2EAC, 0, 0, 0, 1);
    n--;
    q = (s32)gs_pack_rgba_0020D1E0((s32 *)q, 0x80, 0x80, 0x80, 0x80);
    t = n * 12;
    q = (s32)gs_pack_uv_0020D188((s32 *)q, 0xEF, t + 0x48);
    q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, x, y);
    q = (s32)gs_pack_uv_0020D188((s32 *)q, 0xF9, t + 0x54);
    q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, x + 0xA, y + 0xC);
    return q;
}

void draw_small_marker_00210E38(s32 a, s32 b, s32 c) {
    D_0051BE74 = draw_build_small_marker_00210D38(D_0051BE74, a, b, c);
}

void draw_underline_anim_00210E78(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h) {
    D_0051BE74 = draw_build_underline_anim_00210EE0(D_0051BE74, a, b, c, d, e, f, g, h);
}

s32 draw_build_underline_anim_00210EE0(s32 p0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8) {
    u64 *p = (u64 *)p0;
    s32 q;
    s32 c;
    s32 r;
    p[0] = 0x2100400000000001;
    p[1] = 0xEE;
    q = gs_pack_alpha_0020CF20((s32)(p + 2), 0, 1, 0, 1, 0x80);
    q = gs_pack_test_0020CFB8(q, 1, 7, 0, 0, 0, 0, 0, 0);
    c = (a8 << 24) | 0x808080;
    ((u64 *)q)[0] = 0x2126400000000006;
    ((u64 *)q)[1] = 0x41;
    q = (s32)((s64 *(*)(s64 *, s32))gs_pack_rgba_u32_0020D1F8)((s64 *)q + 2, c);
    q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, a1, a2 - 1);
    q = (s32)((s64 *(*)(s64 *, s32))gs_pack_rgba_u32_0020D1F8)((s64 *)q, c);
    q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, a1, a2 + 2);
    q = (s32)((s64 *(*)(s64 *, s32))gs_pack_rgba_u32_0020D1F8)((s64 *)q, c);
    q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, a3, a4 - 1);
    q = (s32)((s64 *(*)(s64 *, s32))gs_pack_rgba_u32_0020D1F8)((s64 *)q, c);
    q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, a3, a4 + 2);
    q = (s32)((s64 *(*)(s64 *, s32))gs_pack_rgba_u32_0020D1F8)((s64 *)q, c);
    q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, a5, a6 - 1);
    q = (s32)((s64 *(*)(s64 *, s32))gs_pack_rgba_u32_0020D1F8)((s64 *)q, c);
    q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, a5, a6 + 2);
    r = draw_build_fixed_bank_anim_00214D28(q, a5, a6, 4, a7, 0x80, 0x80, 0x80, a8);
    return r;
}

s32 draw_build_thick_line_002110C0(s32 p0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    u64 *p = (u64 *)p0;
    s32 q;
    p[0] = 0x2100400000000001;
    p[1] = 0xEE;
    q = gs_pack_alpha_0020CF20((s32)(p + 2), 0, 1, 0, 1, 0x80);
    q = gs_pack_test_0020CFB8(q, 1, 7, 0, 0, 0, 0, 0, 0);
    ((u64 *)q)[0] = 0x2126400000008004;
    ((u64 *)q)[1] = 0x41;
    q = (s32)((s64 *(*)(s64 *, s32))gs_pack_rgba_u32_0020D1F8)((s64 *)(q + 0x10), a5);
    q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, a1, a2 - 2);
    q = (s32)((s64 *(*)(s64 *, s32))gs_pack_rgba_u32_0020D1F8)((s64 *)q, a5);
    q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, a1, a2 + 2);
    q = (s32)((s64 *(*)(s64 *, s32))gs_pack_rgba_u32_0020D1F8)((s64 *)q, a5);
    q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, a3, a4 - 2);
    q = (s32)((s64 *(*)(s64 *, s32))gs_pack_rgba_u32_0020D1F8)((s64 *)q, a5);
    q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, a3, a4 + 2);
    return q;
}

void draw_thick_line_00211200(s32 a, s32 b, s32 c, s32 d, s32 e) {
    D_0051BE74 = draw_build_thick_line_002110C0(D_0051BE74, a, b, c, d, e);
}

void draw_fade_edges_rect_colored_00211250(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    D_0051BE74 = draw_build_fade_edges_rect_colored_002112C8(D_0051BE74, a, b, c, d, e, f);
}

s32 draw_build_fade_edges_rect_002112A8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 r = draw_build_fade_edges_rect_colored_002112C8(arg0, arg1, arg2, arg3, arg4, 0x80000000, 0);
    return r;
}

s32 draw_build_fade_edges_rect_colored_002112C8(s32 r, s32 x, s32 y, s32 w, s32 h, s32 c1, s32 c2) {
    s32 q;
    s32 y2;
    s32 x2;
    s32 xm;
    ((u64 *)r)[0] = 0x2100400000000001;
    ((u64 *)r)[1] = 0xEE;
    q = gs_pack_alpha_0020CF20(r + 0x10, 0, 1, 0, 1, 0x80);
    y2 = y + h;
    x2 = x + w;
    q = gs_pack_test_0020CFB8(q, 1, 7, 0, 0, 0, 0, 0, 0);
    ((u64 *)q)[0] = 0x2126400000000006;
    ((u64 *)q)[1] = 0x41;
    q = (s32)((s64 *(*)(s64 *, s32))gs_pack_rgba_u32_0020D1F8)((s64 *)(q + 0x10), c1);
    q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, x, y);
    q = (s32)((s64 *(*)(s64 *, s32))gs_pack_rgba_u32_0020D1F8)((s64 *)q, c1);
    q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, x, y2);
    q = (s32)((s64 *(*)(s64 *, s32))gs_pack_rgba_u32_0020D1F8)((s64 *)q, c1);
    xm = x + w / 2;
    q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, xm, y);
    q = (s32)((s64 *(*)(s64 *, s32))gs_pack_rgba_u32_0020D1F8)((s64 *)q, c1);
    q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, xm, y2);
    q = (s32)((s64 *(*)(s64 *, s32))gs_pack_rgba_u32_0020D1F8)((s64 *)q, c2);
    q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, x2, y);
    q = (s32)((s64 *(*)(s64 *, s32))gs_pack_rgba_u32_0020D1F8)((s64 *)q, c2);
    q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, x2, y2);
    ((u64 *)q)[0] = 0x2125400000000003;
    ((u64 *)q)[1] = 0x41;
    q = (s32)((s64 *(*)(s64 *, s32))gs_pack_rgba_u32_0020D1F8)((s64 *)(q + 0x10), 0x80008080);
    q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, x, y2 - 3);
    q = (s32)((s64 *(*)(s64 *, s32))gs_pack_rgba_u32_0020D1F8)((s64 *)q, 0x80008080);
    q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, xm, y2 - 3);
    q = (s32)((s64 *(*)(s64 *, s32))gs_pack_rgba_u32_0020D1F8)((s64 *)q, 0x8080);
    q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, x2, y2 - 3);
    ((u64 *)q)[0] = 0x2125400000008003;
    ((u64 *)q)[1] = 0x41;
    q = (s32)((s64 *(*)(s64 *, s32))gs_pack_rgba_u32_0020D1F8)((s64 *)(q + 0x10), 0x80008080);
    q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, x, y2 - 2);
    q = (s32)((s64 *(*)(s64 *, s32))gs_pack_rgba_u32_0020D1F8)((s64 *)q, 0x80008080);
    q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, xm, y2 - 2);
    q = (s32)((s64 *(*)(s64 *, s32))gs_pack_rgba_u32_0020D1F8)((s64 *)q, 0x8080);
    q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, x2, y2 - 2);
    r = draw_build_table_icon_002115A0(q, 2, 0, y - 4, 0x80, 0x80, 0x80, 0x80);
    return r;
}

typedef struct {
    s16 x;
    s16 y;
    s16 w;
    s16 h;
} Func2115A0Rect;

typedef struct {
    Func2115A0Rect r[3];
} Func2115A0Tbl;

extern const Func2115A0Tbl D_00483968;

static inline void tag_002115A0(u64 *q, u64 tag, u64 regs) {
    q[0] = tag;
    q[1] = regs;
}

s32 draw_build_table_icon_002115A0(s32 q, s32 i, s32 x, s32 y, s32 a4, s32 a5, s32 a6, s32 a7) {
    Func2115A0Tbl t = D_00483968;

    tag_002115A0((u64 *)q, 0x61AF400000008001, 0x43431E);
    q = gs_pack_tex0_0020D008(q + 0x10, 0x3D40, 4, 0x13, 8, 8, 1, 0, 0x2EA8, 0, 0, 0, 1);
    q = (s32)gs_pack_rgba_0020D1E0((s32 *)q, 0x80, 0x80, 0x80, 0x80);
    q = (s32)gs_pack_uv_0020D188((s32 *)q, t.r[i].x, t.r[i].y);
    q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, x, y);
    q = (s32)gs_pack_uv_0020D188((s32 *)q, t.r[i].x + t.r[i].w, t.r[i].y + t.r[i].h);
    q = (s32)gs_pack_xy_screen_0020D260((u32 *)q, x + t.r[i].w, y + t.r[i].h);
    return q;
}

void draw_table_icon_00211728(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) {
    D_0051BE74 = draw_build_table_icon_002115A0(D_0051BE74, a, b, c, d, e, f, g);
}
