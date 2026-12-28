
void ky_get_window_rect_002F2EA0(s32 *a, s32 *b, s32 *c, s32 *d) {
    if (a) *a = ((s16 *)D_0046C4C8)[0];
    if (b) *b = ((s16 *)D_0046C4C8)[1];
    if (c) *c = ((s16 *)D_0046C4C8)[2];
    if (d) *d = ((s16 *)D_0046C4C8)[3];
}

void *ky_get_window_rect_ptr_002F2EE8(void) {
    return &D_0046C4C8;
}

typedef struct { u8 pad[0x140]; s32 a[1]; } S_002F2EF8;
extern u8 D_00489400[];
void ky_return_normal_job_002F2EF8(s32 i) {
    ((s32 (*)(void *, s32))printf)(D_00489400, ((S_002F2EF8 *)D_0046B3F0)->a[i]);
    save_set_player_job_001D1C78(i, ((S_002F2EF8 *)D_0046B3F0)->a[i]);
    save_recalc_player_stats_001D0B68(i);
}
__asm__(".balign 8");

extern u8 D_00489420[];
extern u8 D_00489440[];
extern u8 D_00489468[];
extern u8 D_0046BC58[];
extern u8 D_0046BC38[];
void ky_nop_stub3_002F54E0(s32, s32, u8 *, u8 *);
void ky_draw_info_panel_002F3F50(s32 a0, s16 *a1, s32 a2);
void ky_draw_plate_nodes_002F4180(u8 *a);
void ky_plate_on_decide_node_002F3B78(u8 *);
void ky_update_completed_lines_002F8B70(s32, s32);
typedef struct { s32 x0; s32 x4; s32 x8; s32 xC; s32 x10; s32 x14; s32 x18[4]; s32 x28[4]; s32 x38; s32 x3C; } A_002F2F58;
typedef struct { u8 p0[0x120]; s32 x120; u8 p124[0x2C]; s32 x150; s32 x154; s32 x158; s32 x15C; s32 x160; s32 x164; u8 p168[0x120]; u8 x288; u8 x289; u8 x28A; u8 x28B; } B_002F2F58;

void ky_result_plate_start_002F2F58(void) {
    s32 buf[4];
    s32 i;
    s32 m;
    u8 *w;
    B_002F2F58 *b;
    A_002F2F58 *a;
    A_002F2F58 *f;
    A_002F2F58 *c;
    B_002F2F58 *d;
    B_002F2F58 *e;
    a = (A_002F2F58 *)D_005AC790;
    *(s32 *)D_005AC790 = 1;
    a->x10 = 0;
    a->x14 = 0;
    a->x4 = 0;
    for (i = 0; i < 4; i++) a->x18[i] = 0;
    f = (A_002F2F58 *)D_005AC790;
    f->xC = 0xFF;
    f->x8 = 0;
    f->x38 = 0;
    b = (B_002F2F58 *)D_0046B3F0;
    printf(D_00489420);
    if (b->x120 == 0) {
        b->x120 = btl_get_pair_1888_001E1888(buf);
        printf(D_00489440, buf[0]);
    }
    b->x160 = btlwin_get_active_unit_00222318();
    b->x158 = ((s32 (*)(s32))ky_get_chr_plate_id_002F8EE8)(b->x160);
    b->x15C = 0;
    b->x164 = ky_get_job_normalized_002F7548(b->x160);
    b->x28B = 0;
    for (i = 0; i < 3; i++) {
        if ((((B_002F2F58 *)D_0046B3F0)->x164 & 0xFF) == D_0046C4B8[i]) {
            ((B_002F2F58 *)D_0046B3F0)->x28B = 1;
            break;
        }
    }
    e = (B_002F2F58 *)D_0046B3F0;
    printf(D_00489468, e->x160, e->x164);
    ((A_002F2F58 *)D_005AC790)->x3C = ky_get_plate_byte_002F8620(e->x160, e->x158);
    ky_set_gate_flag_002F8E90(e->x160, e->x158, ((A_002F2F58 *)D_005AC790)->x3C, 1);
    ((void (*)(s32, s32))ky_update_completed_lines_002F8B70)(e->x160, e->x158);
    i = ky_all_normal_nodes_filled_002F8D20(e->x160, e->x158);
    m = save_get_count_5000_001D1B10(D_0046C4B8[e->x160]);
    if (i != 0 && m > 0) {
        e->x288 = 1;
    } else {
        ((B_002F2F58 *)D_0046B3F0)->x288 = 0;
    }
    d = (B_002F2F58 *)D_0046B3F0;
    d->x289 = 0;
    c = (A_002F2F58 *)D_005AC790;
    d->x28A = 0;
    kywin_system_reset_002EF670(0);
    d->x150 = 0;
    d->x154 = 0;
    ky_mark_connected_nodes_002F89E0(d->x158, c->x3C);
    w = D_0046C038;
    ky_nop_stub_002F52D0(0xE6, 0x14A, 1, w, (s32)D_0046BC58);
    *(void **)(w + 0x44) = ky_clear_flag_005AC7C8_002F4EF8;
    *(s16 *)(w + 0x16) = -4;
    *(void **)(w + 0x30) = ky_draw_plate_list_entry_002F5558;
    ky_nop_stub_002F52D0(0xE6, 0x10E, 1, w + 0x60, (s32)(D_0046BC58 - 0x10));
    *(s16 *)(w + 0x13C) = 2;
    *(s16 *)(w + 0x140) = 0xE6;
    *(s16 *)(w + 0x142) = 0x148;
    *(s16 *)(w + 0x144) = 0x114;
    *(void **)(w + 0x164) = ky_clear_flag_005AC7C8_002F4EF8;
    *(void **)(w + 0x90) = ky_draw_entry_icon_002F3EF8;
    *(s16 *)(w + 0x13E) = 2;
    *(s16 *)(w + 0x146) = 0x2A;
    *(void **)(w + 0x14C) = D_0046BC58 + 0x10;
    *(s16 *)(w + 0x138) = 5;
    *(void **)(w + 0x150) = ky_draw_info_panel_002F3F50;
    *(s16 *)(w + 0x128) = 0;
    *(s16 *)(w + 0x136) = 0;
    *(s32 *)(w + 0x154) = 0;
    *(s32 *)(w + 0x158) = 0;
    *(s32 *)(w + 0x15C) = 0;
    *(s32 *)(w + 0x160) = 0;
    ky_nop_stub3_002F54E0(-8, 0x33, w + 0xC0, D_0046BC58 - 0x20);
    *(u16 *)(w + 0xC8) = c->x3C;
    *(u16 *)(w + 0xD0) = d->x158;
    *(void **)(w + 0xF0) = ky_draw_plate_nodes_002F4180;
    *(void **)(w + 0xF4) = ky_plate_on_decide_node_002F3B78;
    *(void **)(w + 0xF8) = ky_on_cancel_002F3930;
    *(void **)(w + 0xFC) = ky_on_cursor_002F3E60;
    *(void **)(w + 0x108) = ky_open_detail_view_002F4920;
    *(void **)(w + 0x10C) = ky_on_cursor_call_002F4A88;
}

typedef struct { s16 a; s16 b; s16 c; s16 d; } S_002F32A0;
typedef struct { u8 pad[0x120]; f32 x[4]; } T_002F32A0;
extern u8 D_00489480[];
void ky_init_002F32A0(void) {
    printf(D_00489480);
    ((T_002F32A0 *)D_0046B3F0)->x[0] = 0;
    ((T_002F32A0 *)D_0046B3F0)->x[1] = 0;
    ((T_002F32A0 *)D_0046B3F0)->x[2] = 0;
    ((T_002F32A0 *)D_0046B3F0)->x[3] = 0;
    *(u8 **)D_005AC790 = 0;
    ((S_002F32A0 *)D_0046C4C8)->b = 0;
    ((S_002F32A0 *)D_0046C4C8)->a = 0;
    ((S_002F32A0 *)D_0046C4C8)->c = 0x200;
    ((S_002F32A0 *)D_0046C4C8)->d = 0x1A0;
}

void ky_destroy_002F3300(void) {
    s16 *r;
    u8 *q;
    printf(D_00489490);
    if (*(s32 *)D_005AC790) { printf(D_004894A8);
    q = D_0046B3F0;
    printf(D_004894C0, *(s32 *)(q + 0x160), *(s32 *)(q + 0x164));
    save_set_player_job_001D1C78(*(s32 *)(q + 0x160), *(s32 *)(q + 0x164));
    save_recalc_player_stats_001D0B68(*(s32 *)(q + 0x160));
    ky_nop_stub4_002F8600(*(s32 *)(q + 0x160), *(s32 *)(q + 0x158), *(s32 *)(D_005AC790 + 0x3C));
    ky_clear_gate_flags_002F7FB8(*(s32 *)(q + 0x160));
    btlwin_set_target_unit_id_00221188(*(s32 *)(D_005AC790 + 0xC));
    } *(s32 *)D_005AC790 = 0;
    r = (s16 *)D_0046C4C8;
    r[3] = 0x1A0;
    r[0] = 0;
    r[2] = 0x200;
    r[1] = 0;
    printf(D_004894D8);
}

void ky_end_002F33D0(void) {
    s16 *r;
    u8 *q;
    printf(D_004894F8);
    if (*(s32 *)D_005AC790) { printf(D_004894A8);
    q = D_0046B3F0;
    printf(D_004894C0, *(s32 *)(q + 0x160), *(s32 *)(q + 0x164));
    save_set_player_job_001D1C78(*(s32 *)(q + 0x160), *(s32 *)(q + 0x164));
    save_recalc_player_stats_001D0B68(*(s32 *)(q + 0x160));
    ky_nop_stub4_002F8600(*(s32 *)(q + 0x160), *(s32 *)(q + 0x158), *(s32 *)(D_005AC790 + 0x3C));
    ky_clear_gate_flags_002F7FB8(*(s32 *)(q + 0x160));
    } r = (s16 *)D_0046C4C8;
    r[3] = 0x1A0;
    r[0] = 0;
    *(s32 *)D_005AC790 = 0;
    r[2] = 0x200;
    r[1] = 0;
    btlwin_set_target_unit_id_00221188(*(s32 *)(D_005AC790 + 0xC));
    printf(D_00489508);
}

void ky_result_update_002F34A0(void) {
    s32 *g = (s32 *)D_005AC790;
    s32 i;
    if (g[0]) { switch (g[2]) { case 0: if (!g[1]) { kywin_open_002EF838(D_0046C038);
    kywin_open_002EF838(D_0046C038 + 0x60);
    kywin_open_002EF838(D_0046C038 + 0xC0);
    tk_snd_play_se_00318AA0(7);
    } if (++g[1] == 0x10) g[2] = 1;
    break;
    case 1: if (tk_sys_get_debug_enable_flag_0031C620() && (meswin_get_pad_trigger_0021E898() & 0x80)) { for (i = 0; i < 0x40; i++) ky_set_line_flag_002F8E40(((SG_002FC188 *)D_0046B3F0)->x160, ((SG_002FC188 *)D_0046B3F0)->x158, i, 1);
    for (i = 0; i < 0x20; i++) ky_set_gate_flag_002F8E90(((SG_002FC188 *)D_0046B3F0)->x160, ((SG_002FC188 *)D_0046B3F0)->x158, i, 1);
    tk_snd_play_se_00318AA0(0xA);
    } break;
    case 2: if (--g[1] == 0) g[2] = 3;
    break;
    case 3: ky_end_002F33D0();
    break;
    } kywin_update_all_002EFD68();
    };
}

void ky_result_draw_002F3640(void) {
    if (!*(s32 *)D_005AC790) return;
    ky_draw_background_002F36F0();
    kywin_draw_all_002F0018();
    kydraw_flush_002EA878();
    ky_draw_chr_name_banner_002F4450();
    if (D_0046B3F0[0x289]) { ky_update_window_1c_002F4538();
    ky_update_window_20_002F4678();
    } else { ky_update_window_20_002F4678();
    ky_update_window_1c_002F4538();
    } if (D_0046B3F0[0x288]) ky_update_window_24_002F47B8();
    sceGsSyncPath(0, 0);
}

extern u8 D_0046C4D0[];
extern u8 D_0046C4D8[];
extern s32 D_005AC794;
void kydraw_sprite_scaled_002EBF88(void *, void *, u64, s32);
void kydraw_gradient_rect_002EC2C0(void *, u64);

void ky_draw_background_002F36F0(void) {
    u8 *p = D_0046B3F0;
    s16 *r;
    s32 v;
    s32 x, y;
    s32 f;
    if (*(s32 *)(p + 0x128) != ky_get_card_data_002EA780(*(s32 *)(p + 0x158))) {
        ky_ipu_decode_picture_002F6888(*(u8 **)(p + 0x120), (u8 *)oef_get_data_002BCFF8(ky_get_card_data_002EA780(*(s32 *)(p + 0x158)), 4, 0));
        *(s32 *)(p + 0x128) = ky_get_card_data_002EA780(*(s32 *)(p + 0x158));
    }
    gs_upload_image_at_origin_00219730(meswin_get_resource_5202d4_00219088(), 0x1D00, 0x14, 0, 0, 0x100, 0x100);
    v = D_00488F90[D_005AC794 * 4];
    x = v * 0xD0;
    y = v * 0x96;
    f = ~D_003514A8 & 1;
    r = (s16 *)D_0046C4C8;
    x /= 256;
    y /= 256;
    r[0] = x;
    r[2] = 0x200 - x;
    r[3] = 0x1A0 - y;
    sceGsSyncPath(0, 0);
    kydraw_begin_002EA838();
    kydraw_set_default_gs_regs_002ED708();
    kydraw_set_gs_reg_002EBCC0(0x47, 0x20002);
    kydraw_set_gs_reg_002EBCC0(0x4E, 0x101000108);
    kydraw_set_gs_reg_002EBCC0(0x3B, 0x8000000080);
    kydraw_set_gs_reg_002EBCC0(0x14, 0x41);
    kydraw_set_frame_1_002ECC38(3);
    kydraw_sprite_scaled_002EBF88(D_0046C4D0, D_0046C4D0, kydraw_get_tex0_preset_002ECDE8(f), 0x80);
    kydraw_sprite_scaled_002EBF88(D_0046C4D8, D_0046C4D0, kydraw_get_tex0_preset_002ECDE8(f), 0x40);
    kydraw_flush_002EA878();
    sceGsSyncPath(0, 0);
    kydraw_set_frame_1_002ECC38(f);
    kydraw_gradient_rect_002EC2C0(D_0046C4D0, 0x4005D88621411D00);
    kydraw_sprite_scaled_002EBF88(D_0046C4D0, r, kydraw_get_tex0_preset_002ECDE8(3), 0x80);
    kydraw_set_gs_reg_002EBCC0(0x47, 0x2001D);
}

void ky_on_cancel_002F3930(u8 *a) {
    s32 *p = (s32 *)D_005AC790;
    if (p[2] == 1) { struct S2F3930 *s;
    u8 *t;
    p[2] = 2;
    printf(D_00489528);
    s = (struct S2F3930 *)D_0046B3F0;
    printf(D_004894C0, s->a, s->b);
    save_set_player_job_001D1C78(s->a, s->b);
    save_recalc_player_stats_001D0B68(s->a);
    t = D_0046C038;
    kywin_close_002EFC78(t);
    kywin_close_002EFC78(t + 0x60);
    kywin_close_002EFC78(t + 0x120);
    kywin_close_002EFC78(a);
    tk_snd_play_se_00318AA0(8);
    };
}

void ky_job_change_after_002F39F0(s32 a0) {
    s32 r;
    s32 *e;
    s32 i;
    printf(D_00489538, a0);
    if ((u32)a0 >= 3) printf(D_00489558, a0);
    r = ((s32 (*)(s32))ky_get_chr_plate_id_002F8EE8)(a0);
    e = (s32 *)(D_005AC7D8 + a0 * 32);
    if (e[0] == 2) return;
    if (e[0] == 1) { ky_clear_plate_skills_002F7DF0(a0);
    ky_clear_gate_flags_002F7FB8(a0);
    for (i = 0;
    i < 64;
    i++) ky_set_line_flag_002F8E40(a0, r, i, 0);
    for (i = 0;
    i < 32;
    i++) ky_set_gate_flag_002F8E90(a0, r, i, 0);
    return;
    } ky_nop_stub4_002F8600(a0, r, e[2]);
    ky_set_line_flag_002F8E40(a0, r, e[3], 1);
    if (e[4] != -1) ky_set_line_flag_002F8E40(a0, r, e[4], 1);
    ky_set_gate_flag_002F8E90(a0, r, e[6], 1);
    if (e[7] != -1) ky_set_gate_flag_002F8E90(a0, r, e[7], 1);
    ky_check_gate_clear_002F4B88(r, a0);
}

typedef struct { s32 x0; s32 x4; s32 x8; s32 x3[2]; s32 x5[3]; } E_002F3B78;
typedef struct { s32 x0; s32 x4; s32 x8; s32 xC; s32 x10; u8 p14[0x28]; s32 x3C; u8 p40[8]; E_002F3B78 x48[3]; } C_002F3B78;
typedef struct { u8 p0[0x140]; s32 x140[6]; s32 x158; s32 x15C; s32 x160; s32 x164; u8 p168[4]; s32 x16C[3]; u8 p178[0x111]; u8 x289; u8 x28A; u8 x28B; u8 p28C[0xC]; s16 x298[2]; } G_002F3B78;

void ky_plate_on_decide_node_002F3B78(u8 *a) {
    G_002F3B78 *g = (G_002F3B78 *)D_0046B3F0;
    E_002F3B78 *e = &((E_002F3B78 *)D_005AC7D8)[g->x160];
    C_002F3B78 *c = (C_002F3B78 *)(D_005AC7D8 - 0x48);
    s32 r;
    s32 n;
    s32 i;
    if (c->x8 != 1) return;
    if (g->x289) {
        e->x0 = c->x8;
        r = D_0046C4B8[g->x160];
        e->x4 = r;
        g->x140[g->x160] = g->x164;
        e->x8 = c->x3C;
        c->xC = r | 0x5000;
        c->x8 = 2;
        { u8 *w = D_0046C038;
        kywin_close_002EFC78(w);
        kywin_close_002EFC78(w + 0x60);
        kywin_close_002EFC78(w + 0x120);
        kywin_close_002EFC78(a);
        }
        tk_snd_play_se_00318AA0(1);
        return;
    } else if (g->x28B) {
        r = ((s32 (*)(s32, s32))ky_get_node_002F80B8)(g->x158, *(s16 *)(a + 8));
        e->x0 = 2;
        c->x8 = 2;
        c->xC = r | 0x5000;
        { u8 *w = D_0046C038;
        kywin_close_002EFC78(w);
        kywin_close_002EFC78(w + 0x60);
        kywin_close_002EFC78(w + 0x120);
        kywin_close_002EFC78(a);
        }
        tk_snd_play_se_00318AA0(1);
        return;
    } else if (ky_get_node_type_002F8640(g->x158, *(s16 *)(a + 8)) == 0) {
        n = c->x3C;
        if (n == *(s16 *)(a + 8)) {
            ky_on_cancel_002F3930(a);
            tk_snd_play_se_00318AA0(1);
            return;
        } else {
            ky_nop_stub4_002F8600(g->x160, g->x158, *(s16 *)(a + 8));
            ky_find_path_between_nodes_002F8830(g->x158, n, *(s16 *)(a + 8), g->x16C, g->x298);
            r = ((s32 (*)(s32, s32))ky_get_node_002F80B8)(g->x158, *(s16 *)(a + 8));
            e->x0 = 0;
            e->x4 = r;
            e->x8 = *(s16 *)(a + 8);
            for (i = 0; i < 2; i++) e->x3[i] = g->x298[i];
            for (i = 0; i < 3; i++) e->x5[i] = ((G_002F3B78 *)D_0046B3F0)->x16C[i];
            ((C_002F3B78 *)D_005AC790)->x10 = 1;
            ((C_002F3B78 *)D_005AC790)->xC = r | 0x5000;
            ((C_002F3B78 *)D_005AC790)->x8 = 2;
            { u8 *w = D_0046C038;
            kywin_close_002EFC78(w);
            kywin_close_002EFC78(w + 0x60);
            kywin_close_002EFC78(w + 0x120);
            kywin_close_002EFC78(a);
            }
            tk_snd_play_se_00318AA0(1);
            return;
        }
    } else {
        tk_snd_play_se_00318AA0(3);
        return;
    }
}

void ky_on_cursor_002F3E60(u8 *a) {
    u8 *g = D_0046B3F0;
    s32 r;
    if (ky_get_node_type_002F8640(*(s32 *)(g + 0x158), *(s16 *)(a + 8)) == 0) { r = ((s32 (*)(s32, s32))ky_get_node_002F80B8)(*(s32 *)(g + 0x158), *(s16 *)(a + 8));
    if (r > 0) { printf(D_00489580, r);
    save_set_player_job_001D1C78(*(s32 *)(g + 0x160), r);
    save_recalc_player_stats_001D0B68(*(s32 *)(g + 0x160));
    ky_show_job_help_002F4148(r);
    } };
}

void ky_draw_entry_icon_002F3EF8(s32 a0, s16 *a1) {
    u8 *s = (u8 *)0x70000000;
    s32 v;
    kydraw_flush_002EA878();
    v = draw_build_character_status_panel_002151B8(*(s32 *)(s + 8), D_0046B550, a1[0], a1[1], 1);
    *(s32 *)(s + 4) = 0;
    *(s32 *)(s + 8) = v;
    kydraw_flush_002EA878();
}

typedef struct {
    s32 x0;
    s32 x4;
    s32 x8;
} Spr_002F3F50;

typedef struct {
    u8 pad0[0x28];
    s32 x28[2];
    s32 x30[2];
} G_002F3F50;

void ky_draw_info_panel_002F3F50(s32 a0, s16 *a1, s32 a2) {
    s32 r;
    s32 sp0;
    u16 *v;
    kydraw_flush_002EA878();
    r = ((s32 (*)(s32, s32, s32, s32, s32, s32))draw_window_background_packet_00206B88)(((Spr_002F3F50 *)0x70000000)->x8, a1[0], a1[1], a1[2], a1[3], 0);
    ((Spr_002F3F50 *)0x70000000)->x4 = 0;
    ((Spr_002F3F50 *)0x70000000)->x8 = r;
    kydraw_flush_002EA878();
    r = draw_window_packet_002126C0(((Spr_002F3F50 *)0x70000000)->x8, a1[0], a1[1], a1[2], a1[3], 0);
    ((Spr_002F3F50 *)0x70000000)->x4 = 0;
    ((Spr_002F3F50 *)0x70000000)->x8 = r;
    kydraw_flush_002EA878();
    r = draw_build_title_stripe_0020BEA0(((Spr_002F3F50 *)0x70000000)->x8, a1[0], a1[1], a1[2], 0x16, 0);
    ((Spr_002F3F50 *)0x70000000)->x4 = 0;
    ((Spr_002F3F50 *)0x70000000)->x8 = r;
    kydraw_flush_002EA878();
    v = (u16 *)btl_get_job_data_001CE7D8(D_0046B550, D_0046C4B8[D_0046B550] + 1 + a2, &sp0);
    r = draw_build_string_styled_0020A198(((Spr_002F3F50 *)0x70000000)->x8, sp0 + *v, a1[0] + 0x18, a1[1] + 1, 0);
    ((Spr_002F3F50 *)0x70000000)->x4 = 0;
    ((Spr_002F3F50 *)0x70000000)->x8 = r;
    kydraw_flush_002EA878();
    r = draw_build_digits_right_0020FA90(((Spr_002F3F50 *)0x70000000)->x8, ((G_002F3F50 *)D_005AC790)->x28[a2], a1[0] + 0x7A, a1[1] + 0x18, 0x80, 0x80, 0x80, 0x80);
    ((Spr_002F3F50 *)0x70000000)->x4 = 0;
    ((Spr_002F3F50 *)0x70000000)->x8 = r;
    kydraw_flush_002EA878();
    r = draw_build_digits_right_0020FA90(((Spr_002F3F50 *)0x70000000)->x8, ((G_002F3F50 *)D_005AC790)->x30[a2], a1[0] + 0xF4, a1[1] + 0x18, 0x80, 0x80, 0x80, 0x80);
    ((Spr_002F3F50 *)0x70000000)->x4 = 0;
    ((Spr_002F3F50 *)0x70000000)->x8 = r;
    kydraw_flush_002EA878();
    r = ((s32 (*)(s32, s32, s32, s32, s32))draw_build_common_number_icon_00214CA8)(((Spr_002F3F50 *)0x70000000)->x8, a1[0] + 0x10, a1[1] + 0x18, 7, 0);
    ((Spr_002F3F50 *)0x70000000)->x4 = 0;
    ((Spr_002F3F50 *)0x70000000)->x8 = r;
    kydraw_flush_002EA878();
    r = ((s32 (*)(s32, s32, s32, s32, s32))draw_build_common_number_icon_00214CA8)(((Spr_002F3F50 *)0x70000000)->x8, a1[0] + 0x8A, a1[1] + 0x18, 8, 0);
    ((Spr_002F3F50 *)0x70000000)->x4 = 0;
    ((Spr_002F3F50 *)0x70000000)->x8 = r;
    kydraw_flush_002EA878();
}

void ky_show_job_help_002F4148(s32 arg0) {
    s32 v;
    u8 *r = (u8 *)btl_get_job_data_001CE7D8(D_0046B550, arg0, &v);
    btlwin_show_text_banner_0022BF18(v + *(u16 *)(r + 4));
}

extern s32 D_005AC780;
extern s32 D_005AC784;
extern s32 D_005AC788;
s32 ky_step_along_line_002F8FE8(s32 *outX, s32 *outY, s32 idx, s32 key, s32 speed, s32 time);
s32 ky_is_node_selectable_002F8A38(s32, s32);

typedef struct { s16 x0; s16 y; s16 u4; s16 w; s16 h; } R_002F4180;
typedef struct { u8 p0[4]; s16 x; s16 y; u8 p8[0x18]; } E_002F4180;
typedef struct { u8 p0[0x158]; s32 x158; u8 p15C[0x10]; s32 x16C; s32 x170; s32 x174; u8 p178[0x108]; s32 x280; u8 p284[5]; u8 x289; u8 x28A; u8 x28B; } G_002F4180;
typedef struct { s32 x0; s32 x4; s32 x8; s32 xC; s32 x10; s32 x14; s32 x18[9]; s32 x3C; } S_002F4180;

void ky_draw_plate_nodes_002F4180(u8 *a) {
    f32 m0[16];
    f32 m1[16];
    s32 x;
    s32 y;
    G_002F4180 *g = (G_002F4180 *)D_0046B3F0;
    u8 *l;
    s32 i;
    s32 n;
    s32 f;
    l = (u8 *)oef_get_data_002BCFF8(ky_get_card_data_002EA780(g->x158), 9, 0);
    kymath_cursor_matrix_dir16_002EF288(m0, (*(R_002F4180 **)(a + 0x2C))->x0 + (*(R_002F4180 **)(a + 0x2C))->w / 2, (*(R_002F4180 **)(a + 0x2C))->y + (*(R_002F4180 **)(a + 0x2C))->h / 2, *(s16 *)(a + 0xE));
    sceVu0MulMatrix(m1, D_0046BAA0, m0);
    if (((S_002F4180 *)D_005AC790)->x10 == 0) {
        n = *(s32 *)l;
        f = ((S_002F4180 *)D_005AC790)->x3C;
        l += 4;
        for (i = 0; i < n; i++, l += 0x20) {
            if (g->x280 == 0 && g->x289 != 0) {
                if (ky_get_node_type_002F8640(g->x158, i) == 0) kydraw_grid_node_icon_002ED7B0(((E_002F4180 *)l)->x, ((E_002F4180 *)l)->y, 0x19, m1);
            } else if (i == f) {
                kydraw_grid_node_icon_002ED7B0(((E_002F4180 *)l)->x, ((E_002F4180 *)l)->y, 0x19, m1);
            } else {
                G_002F4180 *h = (G_002F4180 *)D_0046B3F0;
                if (h->x28B == 0 && ky_is_node_selectable_002F8A38(h->x158, i) != 0 && ky_get_node_type_002F8640(h->x158, i) == 0) kydraw_grid_node_icon_002ED7B0(((E_002F4180 *)l)->x, ((E_002F4180 *)l)->y, 0x18, m1);
            }
        }
    }
    if (((S_002F4180 *)D_005AC790)->x10 != 0) {
        S_002F4180 *c = (S_002F4180 *)D_005AC790;
        if (c->x10 == 1) {
            i = ky_step_along_line_002F8FE8(&x, &y, ((G_002F4180 *)D_0046B3F0)->x16C, ((G_002F4180 *)D_0046B3F0)->x170, 0x100, c->x14);
        } else {
            i = ky_step_along_line_002F8FE8(&x, &y, ((G_002F4180 *)D_0046B3F0)->x170, ((G_002F4180 *)D_0046B3F0)->x174, 0x100, c->x14);
        }
        kydraw_grid_node_icon_002ED7B0(x, y, 0x18, m1);
        if (i == 0) {
            ((S_002F4180 *)D_005AC790)->x14++;
        } else {
            S_002F4180 *d = (S_002F4180 *)D_005AC790;
            if (d->x10 == 2 || ((G_002F4180 *)D_0046B3F0)->x174 == -1) {
                d->x10 = 0;
            } else {
                D_005AC780 = x / 16;
                D_005AC784 = y / 16;
                d->x10 = 2;
                D_005AC788 = 0;
            }
            ((S_002F4180 *)D_005AC790)->x14 = 0;
        }
    }
}

void ky_draw_chr_name_banner_002F4450(void) {
    u8 *g = D_005AC790;
    u8 *h;
    s32 n;
    u8 *s;
    if (*(s32 *)(g + 0x18) >= 0) { s = (u8 *)0x70000000;
    h = D_0046B3F0;
    *(s32 *)(s + 8) = draw_build_anim_sprite_scaled1_00214AD0(*(s32 *)(s + 8), -1, 0x4B, *(s32 *)(h + 0x14), 4, *(s32 *)(g + 0x18), 0x3E00, 0x2EC8);
    n = draw_get_anim_length_00214070(*(s32 *)(h + 0x14), 4);
    *(s32 *)(s + 4) = 0;
    kydraw_flush_002EA878();
    if ((u32)(*(s32 *)(g + 8) - 2) >= 2) { if (*(s32 *)(g + 0x18) < n - 1) { *(s32 *)(g + 0x18) += 1;
    } else { ky_draw_window_title_002F61F0(7, 0x49, *(s32 *)(h + 0x158), 0);
    } } else { *(s32 *)(g + 0x18) -= 1;
    } };
}

void ky_update_window_1c_002F4538(void) {
    s32 n;
    if (((S_002F4538 *)D_005AC790)->f1C >= 0) { ((Spr_002F62D8 *)0x70000000)->x8 = draw_build_alt_icon_00214BB0(((Spr_002F62D8 *)0x70000000)->x8, 0x30, 0x17C, 0x1E, ((S_002F4538 *)D_005AC790)->f1C);
    n = draw_get_anim_length_alt_00214100(0x1E);
    ((Spr_002F62D8 *)0x70000000)->x4 = 0;
    kydraw_flush_002EA878();
    if ((u32)(((S_002F4538 *)D_005AC790)->f8 - 2) >= 2 && D_0046B679 == 0) { if (((S_002F4538 *)D_005AC790)->f1C < n - 1) { ((S_002F4538 *)D_005AC790)->f1C += 1;
    } else { ((Spr_002F62D8 *)0x70000000)->x8 = draw_build_alt_icon_00214BB0(((Spr_002F62D8 *)0x70000000)->x8, 0x30, 0x17C, 0x22, D_0046C4E0);
    ((Spr_002F62D8 *)0x70000000)->x4 = 0;
    kydraw_flush_002EA878();
    ((Spr_002F62D8 *)0x70000000)->x8 = draw_build_common_icon_00214B78(((Spr_002F62D8 *)0x70000000)->x8, 8, 0x182, 0xE, D_0046C4E0);
    ((Spr_002F62D8 *)0x70000000)->x4 = 0;
    kydraw_flush_002EA878();
    } } else { ((S_002F4538 *)D_005AC790)->f1C -= 1;
    } D_0046C4E0++;
    };
}

void ky_update_window_20_002F4678(void) {
    s32 n;
    if (((S_002F4538 *)D_005AC790)->f20 >= 0) { ((Spr_002F62D8 *)0x70000000)->x8 = draw_build_alt_icon_00214BB0(((Spr_002F62D8 *)0x70000000)->x8, 0x30, 0x17C, 0x2A, ((S_002F4538 *)D_005AC790)->f20);
    n = draw_get_anim_length_alt_00214100(0x2A);
    ((Spr_002F62D8 *)0x70000000)->x4 = 0;
    kydraw_flush_002EA878();
    if ((u32)(((S_002F4538 *)D_005AC790)->f8 - 2) >= 2 && D_0046B679 != 0) { if (((S_002F4538 *)D_005AC790)->f20 < n - 1) { ((S_002F4538 *)D_005AC790)->f20 += 1;
    } else { ((Spr_002F62D8 *)0x70000000)->x8 = draw_build_alt_icon_00214BB0(((Spr_002F62D8 *)0x70000000)->x8, 0x30, 0x17C, 0x2E, D_0046C4E4);
    ((Spr_002F62D8 *)0x70000000)->x4 = 0;
    kydraw_flush_002EA878();
    ((Spr_002F62D8 *)0x70000000)->x8 = draw_build_common_icon_00214B78(((Spr_002F62D8 *)0x70000000)->x8, 8, 0x182, 0xE, D_0046C4E4);
    ((Spr_002F62D8 *)0x70000000)->x4 = 0;
    kydraw_flush_002EA878();
    } } else { ((S_002F4538 *)D_005AC790)->f20 -= 1;
    } D_0046C4E4++;
    };
}

extern s32 D_0046C4E8;
typedef struct { s32 x0; s32 x4; s32 x8; } Spr_002F47B8;
typedef struct { u8 p0[8]; s32 x8; u8 pC[0x18]; s32 x24; } S_002F47B8;

void ky_update_window_24_002F47B8(void) {
    S_002F47B8 *p = (S_002F47B8 *)D_005AC790;
    u8 *h;
    u8 *s;
    s32 n;
    if (p->x24 >= 0) {
        s = (u8 *)0x70000000;
        h = D_0046B3F0;
        *(s32 *)(s + 8) = draw_build_anim_sprite_scaled1_00214AD0(*(s32 *)(s + 8), 0, 0x15E, *(s32 *)(h + 0x14), 3, p->x24, 0x3E00, 0x2EC8);
        n = draw_get_anim_length_00214070(*(s32 *)(h + 0x14), 3);
        *(s32 *)(s + 4) = 0;
        kydraw_flush_002EA878();
        if ((u32)(p->x8 - 2) >= 2 && h[0x289] == 0) {
            if (p->x24 < n - 1) {
                p->x24 += 1;
            } else {
                ((Spr_002F47B8 *)0x70000000)->x8 = draw_build_anim_sprite_scaled1_00214AD0(((Spr_002F47B8 *)0x70000000)->x8, 0x30, 0x15E, *(s32 *)(h + 0x14), 2, D_0046C4E8, 0x3E00, 0x2EC8);
                ((Spr_002F47B8 *)0x70000000)->x4 = 0;
                kydraw_flush_002EA878();
                ((Spr_002F47B8 *)0x70000000)->x8 = draw_build_common_icon_00214B78(((Spr_002F47B8 *)0x70000000)->x8, 8, 0x164, 0xF, D_0046C4E8);
                ((Spr_002F47B8 *)0x70000000)->x4 = 0;
                kydraw_flush_002EA878();
            }
        } else {
            ((S_002F47B8 *)D_005AC790)->x24 -= 1;
        }
        D_0046C4E8++;
    }
}

void ky_open_detail_view_002F4920(void) {
    u8 *g = D_005AC790;
    u8 *b;
    u8 *p;
    u8 *q;
    s32 r;
    if (*(s32 *)(g + 0x38) == 0) { b = D_0046B3F0;
    if (b[0x288] != 0 && b[0x289] == 0) { *(s32 *)(g + 0x38) = 1;
    p = D_0046C158;
    q = p - 0x120;
    kywin_open_002EF838(p);
    ((void (*)(u8 *))kywin_move_to_bottom_002EF760)(p);
    kywin_close_002EFC78(q);
    b[0x289] = 1;
    if (*(s32 *)(g + 0x20) < 0) *(s32 *)(g + 0x20) = 0;
    *(u16 *)(q + 0xC8) = *(u16 *)(g + 0x3C);
    r = save_get_player_record_001D0A70(D_0046C4F0[*(s32 *)(b + 0x160) * 2]);
    *(s32 *)(g + 0x28) = *(s32 *)(r + 0x1C);
    *(s32 *)(g + 0x30) = *(s32 *)(r + 0x20);
    r = save_get_player_record_001D0A70(D_0046C4F0[*(s32 *)(b + 0x160) * 2 + 1]);
    *(s32 *)(g + 0x2C) = *(s32 *)(r + 0x1C);
    *(s32 *)(g + 0x34) = *(s32 *)(r + 0x20);
    save_set_player_job_001D1C78(*(s32 *)(b + 0x160), D_0046C4B8[*(s32 *)(b + 0x160)]);
    save_recalc_player_stats_001D0B68(*(s32 *)(b + 0x160));
    ky_show_job_help_002F4148(D_0046C4B8[*(s32 *)(b + 0x160)]);
    tk_snd_play_se_00318AA0(1);
    } };
}

void ky_on_cursor_call_002F4A88(void) {
    struct S_002F4A88 *s = (struct S_002F4A88 *)D_005AC790;
    u8 *b;
    if (s->x38 == 0) { s->x38 = 1;
    b = D_0046B3F0;
    if (b[0x288]) { if (b[0x289]) { kywin_open_002EF838(D_0046C038);
    ((void (*)(u8 *))kywin_move_to_bottom_002EF760)(D_0046C038);
    kywin_close_002EFC78(D_0046C038 + 0x120);
    b[0x289] = 0;
    if (s->x1C < 0) s->x1C = 0;
    if (s->x24 < 0) s->x24 = 0;
    printf(D_00489590);
    ky_on_cursor_002F3E60(D_0046C038 + 0xC0);
    tk_snd_play_se_00318AA0(1);
    } else ky_on_cancel_002F3930(D_0046C0F8);
    } else ky_on_cancel_002F3930(D_0046C0F8);
    };
}

void ky_reset_skill_count_002F7DA0(s32);
s32 ky_check_gates_filled_002F8C18(s32, s32, s32 *);

void ky_check_gate_clear_002F4B88(s32 a, s32 b) {
    s32 flags[4];
    s32 base;
    u16 *p;
    s32 x, y;
    u8 *h;
    s32 i = 0;
    ky_reset_skill_count_002F7DA0(b);
    h = (u8 *)btl_get_plate_data_001CE830(a, &base);
    x = ky_all_normal_nodes_filled_002F8D20(b, a);
    p = (u16 *)(h + 0x28);
    y = ky_check_gates_filled_002F8C18(b, a, flags);
    for (; i < 8; i++, p += 2) {
        u16 code = p[0];
        u16 val = p[1];
        switch (code) {
        case 0:
            break;
        case 1:
            if (flags[0]) if (ky_set_plate_skill_002F7CB0(b, code, val, i)) printf("ky: Gate1 Clear(1)\n");
            break;
        case 2:
            if (flags[1]) if (ky_set_plate_skill_002F7CB0(b, code, val, i)) printf("ky: Gate2 Clear(2)\n");
            break;
        case 3:
            if (flags[2]) if (ky_set_plate_skill_002F7CB0(b, code, val, i)) printf("ky: Gate3 Clear(3)\n");
            break;
        case 4:
            if (flags[3]) if (ky_set_plate_skill_002F7CB0(b, code, val, i)) printf("ky: Gate4 Clear(4)\n");
            break;
        case 5:
            if (flags[0] && flags[1]) if (ky_set_plate_skill_002F7CB0(b, code, val, i)) printf("ky: Gate1 and Gate2 Clear(5)\n");
            break;
        case 6:
            if (flags[2] && flags[3]) if (ky_set_plate_skill_002F7CB0(b, code, val, i)) printf("ky: Gate3 and Gate4 Clear(6)\n");
            break;
        case 7:
            if (flags[0] && flags[1] && flags[2]) if (ky_set_plate_skill_002F7CB0(b, code, val, i)) printf("ky: Gate1 and Gate2 and Gate3 Clear(7)\n");
            break;
        case 100:
            if (y) if (ky_set_plate_skill_002F7CB0(b, code, val, i)) printf("ky: All Gate Clear(100)\n");
            break;
        case 101:
            if (x) if (ky_set_plate_skill_002F7CB0(b, code, val, i)) printf("ky: All Job Clear(101)\n");
            break;
        case 102:
            if (x && y) if (ky_set_plate_skill_002F7CB0(b, code, val, i)) printf("ky: All Job and Gate Clear(102)\n");
            break;
        case 255:
            break;
        default:
            printf("ky: unknown type skill[0]\n");
            break;
        }
    }
}

void ky_clear_flag_005AC7C8_002F4EF8(void) {
    D_005AC7C8 = 0;
}

s32 ky_ipu_decode_picture_002F6888(u8 *dst, u8 *p);

static inline void sync_002F4F08_a(void) {
    u8 *p = D_0046B3F0;
    if (*(s32 *)(p + 0x11C) != 0 && *(s32 *)(p + 0x12C) != *(s32 *)(p + 0x11C)) {
        ky_ipu_decode_picture_002F6888(*(u8 **)(p + 0x124), (u8 *)oef_get_data_002BCFF8(*(s32 *)(p + 0x11C), 4, 0));
        *(s32 *)(p + 0x12C) = *(s32 *)(p + 0x11C);
    }
}
static inline void sync_002F4F08_b(void) {
    u8 *p = D_0046B3F0;
    if (*(s32 *)(p + 0x128) != ky_get_card_data_002EA780(*(s32 *)(p + 0x158))) {
        ky_ipu_decode_picture_002F6888(*(u8 **)(p + 0x120), (u8 *)oef_get_data_002BCFF8(ky_get_card_data_002EA780(*(s32 *)(p + 0x158)), 4, 0));
        *(s32 *)(p + 0x128) = ky_get_card_data_002EA780(*(s32 *)(p + 0x158));
    }
}
void ky_sync_twice_002F4F08(void) {
    sync_002F4F08_a();
    sync_002F4F08_b();
}

void ky_present_frame_002F4FB0(void) {
    s32 v;
    gfx_get_dbuf_00239FD8(&v);
    kydraw_screen_rect_002EB618();
    kywin_draw_models_all_002EFFB0();
    kydraw_screen_copy_002EB680(v);
    kydraw_begin_002EA838();
    kydraw_set_default_gs_regs_002ED708();
    kywin_draw_all_002F0018();
    kydraw_flush_002EA878();
    sceGsSyncPath(0, 0);
}

void ky_sync_and_present_002F5010(void) {
    ky_sync_twice_002F4F08();
    ky_present_frame_002F4FB0();
}

s32 ky_set_item_count_plates_002F5030(s32 a0, s32 a1, s32 a2, u8 *a3, s32 t0) {
    s32 v = ky_build_owned_plate_list_002F80D8();
    if (v < a2) *(s16 *)(a3 + 0x1C) = v;
    else *(s16 *)(a3 + 0x1C) = a2;
    *(s16 *)(a3 + 0x20) = a0;
    *(s16 *)(a3 + 0x22) = a1;
    *(s32 *)(a3 + 0x2C) = t0;
    *(s16 *)(a3 + 0x24) = 0xC0;
    *(s16 *)(a3 + 0x26) = 0x18;
    *(s16 *)(a3 + 0x14) = 1;
    *(void **)(a3 + 0x30) = ky_draw_plate_row_002F58F8;
    *(s16 *)(a3 + 0x1E) = v;
    *(s16 *)(a3 + 0x8) = 0;
    *(s16 *)(a3 + 0x16) = 0;
    *(s16 *)(a3 + 0x10) = 0;
    *(s32 *)(a3 + 0x48) = 0;
    *(s16 *)(a3 + 0x18) = 0;
    *(s32 *)(a3 + 0x34) = 0;
    *(s32 *)(a3 + 0x38) = 0;
    *(s32 *)(a3 + 0x3C) = 0;
    *(s32 *)(a3 + 0x40) = 0;
    *(s32 *)(a3 + 0x44) = 0;
    return v;
}

s32 ky_set_item_count_accessories_002F50F8(s32 a0, s32 a1, s32 a2, u8 *a3, s32 t0) {
    s32 v = ky_build_accessory_list_002F84A0() + 1;
    if (v < a2) *(s16 *)(a3 + 0x1C) = v;
    else *(s16 *)(a3 + 0x1C) = a2;
    *(s16 *)(a3 + 0x20) = a0;
    *(s16 *)(a3 + 0x22) = a1;
    *(s32 *)(a3 + 0x2C) = t0;
    *(s16 *)(a3 + 0x24) = 0xC0;
    *(s16 *)(a3 + 0x26) = 0x18;
    *(s16 *)(a3 + 0x14) = 1;
    *(void **)(a3 + 0x30) = ky_draw_accessory_row_002F5E18;
    *(s16 *)(a3 + 0x1E) = v;
    *(s16 *)(a3 + 0x8) = 0;
    *(s16 *)(a3 + 0x16) = 0;
    *(s16 *)(a3 + 0x10) = v;
    *(s32 *)(a3 + 0x48) = 0;
    *(s16 *)(a3 + 0x18) = 0;
    *(s32 *)(a3 + 0x34) = 0;
    *(s32 *)(a3 + 0x38) = 0;
    *(s32 *)(a3 + 0x3C) = 0;
    *(s32 *)(a3 + 0x40) = 0;
    *(s32 *)(a3 + 0x44) = 0;
    return v;
}

void ky_draw_ability_progress_row_002F59E8(s32 a, s16 *b, s32 i);
s32 ky_build_job_list_with_extra_002F8220(void);
s32 ky_build_job_list_for_chr_002F8330(void);
s32 ky_build_job_list_002F8188(void);

s32 ky_set_item_count_abilities_002F51C0(s32 a0, s32 a1, s32 a2, u8 *a3, u8 *t0, s32 t1) {
    s32 v;
    if (t1 == 1) {
        v = ky_build_job_list_with_extra_002F8220();
    } else if (t1 == 2) {
        v = ky_build_job_list_for_chr_002F8330();
    } else {
        v = ky_build_job_list_002F8188() + 3;
    }
    if (v < a2) *(s16 *)(a3 + 0x1C) = v;
    else *(s16 *)(a3 + 0x1C) = a2;
    *(s16 *)(a3 + 0x20) = a0;
    *(s16 *)(a3 + 0x22) = a1;
    *(s16 *)(a3 + 0x24) = 0xC0;
    *(s16 *)(a3 + 0x26) = 0x18;
    *(s16 *)(a3 + 0x14) = 1;
    *(void **)(a3 + 0x30) = ky_draw_ability_progress_row_002F59E8;
    *(s16 *)(a3 + 0x1E) = v;
    *(s16 *)(a3 + 0x8) = 0;
    *(s16 *)(a3 + 0x16) = 0;
    *(s32 *)(a3 + 0x2C) = (s32)t0;
    *(s16 *)(a3 + 0x10) = t1;
    *(s32 *)(a3 + 0x48) = 0;
    *(s16 *)(a3 + 0x18) = 0;
    *(s32 *)(a3 + 0x34) = 0;
    *(s32 *)(a3 + 0x38) = 0;
    *(s32 *)(a3 + 0x3C) = 0;
    *(s32 *)(a3 + 0x40) = 0;
    *(s32 *)(a3 + 0x44) = 0;
    return v;
}

void ky_nop_stub_002F52D0(s32 a, s32 b, s32 c, u8 *p, s32 e) {
    *(s16 *)(p + 0x20) = a;
    *(s16 *)(p + 0x22) = b;
    *(s32 *)(p + 0x2C) = e;
    *(s16 *)(p + 0x10) = c;
    *(s16 *)(p + 0x18) = 3;
    *(s32 *)(p + 0x44) = 0;
    *(s16 *)(p + 0x1C) = 1;
    *(s16 *)(p + 8) = 0;
    *(s16 *)(p + 0x24) = 0;
    *(s16 *)(p + 0x26) = 0;
    *(s16 *)(p + 0x14) = 0;
    *(s16 *)(p + 0x16) = 0;
    *(s16 *)(p + 0xE) = 0;
    *(s16 *)(p + 0x12) = 0;
    *(s32 *)(p + 0x30) = 0;
    *(s32 *)(p + 0x34) = 0;
    *(s32 *)(p + 0x38) = 0;
    *(s32 *)(p + 0x3C) = 0;
    *(s32 *)(p + 0x40) = 0;
    *(s16 *)(p + 0x1E) = 1;
}

void ky_nop_stub2_002F5330(s32 a, s32 b, u8 *p, u8 *d) {
    *(s16 *)(p + 0x1C) = 1;
    *(s16 *)(p + 0x1E) = 1;
    *(s16 *)(p + 0x20) = (0x200 - a) / 2;
    *(s16 *)(p + 0x22) = (0x1A0 - b) / 2;
    *(s16 *)(p + 0x24) = a;
    *(s16 *)(p + 0x8) = 0;
    *(s16 *)(p + 0x26) = b;
    *(s16 *)(p + 0x14) = 0;
    *(s16 *)(p + 0x16) = 0;
    *(s16 *)(p + 0xE) = 0;
    *(s16 *)(p + 0x10) = 0;
    *(u8 **)(p + 0x2C) = d;
    *(s16 *)(p + 0x12) = 0;
    *(s32 *)(p + 0x30) = 0;
    *(s32 *)(p + 0x34) = 0;
    *(s16 *)(p + 0x18) = 7;
    *(s32 *)(p + 0x38) = 0;
    *(s32 *)(p + 0x3C) = 0;
    *(s32 *)(p + 0x40) = 0;
    *(s32 *)(p + 0x44) = 0;
}

void ky_measure_max_text_width_002F53B8(s32 a0, s32 a1, u8 *a2, s32 a3, s32 a4, s32 a5) {
    s32 buf[2];
    s32 m;
    meswin_measure_string_0021B3D8(a4, (s32)&buf[0], 0);
    meswin_measure_string_0021B3D8(a5, (s32)&buf[1], 0);
    m = buf[0];
    if (buf[1] >= buf[0]) m = buf[1];
    *(s16 *)(a2 + 0x1C) = 3;
    *(s16 *)(a2 + 0x1E) = 1;
    *(s16 *)(a2 + 0x24) = a0;
    *(s16 *)(a2 + 0x20) = (0x200 - a0) / 2;
    *(s16 *)(a2 + 0x22) = (0x1A0 - a1) / 2;
    *(s16 *)(a2 + 0x26) = a1;
    *(s32 *)(a2 + 0x2C) = a3;
    *(s32 *)(a2 + 0x48) = a4;
    *(s16 *)(a2 + 0x10) = (a0 - m) / 2;
    *(s16 *)(a2 + 0x18) = 6;
    *(s16 *)(a2 + 0x8) = 0;
    *(s16 *)(a2 + 0x14) = 0;
    *(s16 *)(a2 + 0x16) = 0;
    *(s16 *)(a2 + 0xE) = 0;
    *(s16 *)(a2 + 0x12) = 0;
    *(s32 *)(a2 + 0x30) = 0;
    *(s32 *)(a2 + 0x34) = 0;
    *(s32 *)(a2 + 0x38) = 0;
    *(s32 *)(a2 + 0x3C) = 0;
    *(s32 *)(a2 + 0x40) = 0;
    *(s32 *)(a2 + 0x44) = 0;
    *(s32 *)(a2 + 0x4C) = a5;
}

void ky_nop_stub3_002F54E0(s32 a, s32 b, u8 *c, u8 *d) {
    *(s16 *)(c + 0x1C) = 0x20;
    *(s16 *)(c + 0x1E) = 0x20;
    *(s16 *)(c + 0x20) = a;
    *(s16 *)(c + 0x22) = b;
    *(s16 *)(c + 0x24) = 0xF0;
    *(s16 *)(c + 0x26) = 0x140;
    *(s32 *)(c + 0x2C) = (s32)d;
    *(s16 *)(c + 0x8) = 0;
    *(s16 *)(c + 0x14) = 0;
    *(s16 *)(c + 0x16) = 0;
    *(s16 *)(c + 0xE) = 0;
    *(s16 *)(c + 0x10) = D_0046B548;
    *(s16 *)(c + 0x18) = 2;
    *(s32 *)(c + 0x48) = 0;
    *(s32 *)(c + 0x4C) = 0;
    *(s32 *)(c + 0x30) = 0;
    *(s32 *)(c + 0x34) = 0;
    *(s32 *)(c + 0x38) = 0;
    *(s32 *)(c + 0x3C) = 0;
    *(s32 *)(c + 0x40) = 0;
    *(s32 *)(c + 0x44) = 0;
    *(s32 *)(c + 0x50) = 0;
    *(s16 *)(c + 0x5A) = 0;
}

void ky_draw_plate_list_entry_002F5558(u8 *a, s16 *b) {
    s32 *g;
    u8 *d;
    u8 *h;
    s32 i;
    union { u128 q; s32 w[4]; } v;
    s32 base;
    s32 x;
    
    kydraw_flush_002EA878();
    g = (s32 *)0x70000000;
    g[2] = ((s32 (*)(s32, s32, s32, s32, s32, s32))draw_window_background_packet_00206B88)(g[2], b[0], b[1], 0x114, 0x4E, 0);
    g[1] = 0;
    kydraw_flush_002EA878();
    g[2] = draw_window_packet_002126C0(g[2], b[0], b[1], 0x114, 0x4E, 0);
    g[1] = 0;
    kydraw_flush_002EA878();
    d = D_0046B3F0;
    if (*(s32 *)(d + 0x280) == 0) {
        h = (u8 *)btl_get_plate_data_001CE830(*(s32 *)(d + 0x158), &base);
    } else {
        h = (u8 *)btl_get_plate_data_001CE830(ky_get_owned_plate_id_002F8170(*(s32 *)(d + 0x15C)), &base);
    }
    v.w[0] = base + *(u16 *)(h + 0x8);
    v.w[1] = base + *(u16 *)(h + 0xC);
    v.w[2] = base + *(u16 *)(h + 0x10);
    v.w[3] = base + *(u16 *)(h + 0x14);
    for (i = 0; i < 4; i++) {
        meswin_measure_string_0021B3D8((s32)((u8 **)v.w)[i], (s32)&x, 0);
        x = 0x108 - x;
        kydraw_close_and_send_packet_002EAA60(draw_build_string_0020A150(0x1F00010, (s32)((u8 **)v.w)[i], b[0] + x + 7, b[1] + i * 0x14 + 0xD));
    }
    kydraw_sprite_002EBDE0(b[0], (s32)(b[1] / 1.0833f), 0x4005DB8621313F00, D_0046C508);
}

void ky_draw_ability_category_header_002F5738(u8 *a, s16 *b) {
    s32 *g;
    s32 r;
    s32 k;
    s32 v[2];
    kydraw_flush_002EA878();
    g = (s32 *)0x70000000;
    g[2] = ((s32 (*)(s32, s32, s32, s32, s32, s32))draw_window_background_packet_00206B88)(g[2], b[0], b[1], 0x120, 0x80, 0);
    g[1] = 0;
    kydraw_flush_002EA878();
    g[2] = draw_window_packet_002126C0(g[2], b[0], b[1], 0x120, 0x80, 0);
    g[1] = 0;
    kydraw_flush_002EA878();
    kydraw_sprite_002EBDE0(b[0], (s32)(b[1] / 1.0833f), 0x4005DB8621313F00, D_0046C510);
    kydraw_flush_002EA878();
    k = ky_get_job_list_id_002F8488(*(s16 *)(a + 8));
    if (k == 0xF) r = menu_get_text_first_string_001DF038(1, 0x10AE, 0);
    else if (k == 0x12) r = menu_get_text_first_string_001DF038(1, 0x10AF, 0);
    else if (k == 0x15) r = menu_get_text_first_string_001DF038(1, 0x10B0, 0);
    else if (k == 0x1C) r = menu_get_text_first_string_001DF038(1, 0x1139, 0);
    else if (k == 0x1D) r = menu_get_text_first_string_001DF038(1, 0x1138, 0);
    else r = menu_get_text_first_string_001DF038(1, k + 0x109F, 0);
    meswin_measure_string_0021B3D8(r, (s32)&v[0], (s32)&v[1]);
    v[0] = 8;
    v[1] = 0x10;
    kydraw_close_and_send_packet_002EAA60(draw_build_string_0020A150(0x1F00010, r, b[0] + 8, b[1] + 0x10));
}

extern u8 D_0046C518[];
s32 ky_count_filled_nodes_002F96A0(s32);

void ky_draw_plate_row_002F58F8(u8 *a, s16 *b, s32 i) {
    if (i >= 0) {
        i = ky_get_owned_plate_id_002F8170(i);
        if (*(s16 *)(a + 0x10) != 0 && ky_count_filled_nodes_002F96A0(i) <= 0) {
            ky_draw_plate_name_002F6160(b[0] + 8, b[1] + 3, i, 1);
        } else {
            ky_draw_plate_name_002F6160(b[0] + 8, b[1] + 3, i, 0);
        }
    } else {
        kydraw_sprite_002EBDE0(b[0] + 8, b[1] + 3, 0x4006C80621312F00, D_0046C518);
    }
}

typedef struct { s32 x0; s32 x4; s32 x8; } Spr_002F59E8;
typedef struct { u8 pad[0x158]; s32 x158; } G_002F59E8;
extern s32 D_0046C520[];
extern u8 D_004896F0[];
extern u8 D_0046C530[];
s32 ky_count_normal_nodes_002F9918(s32);
s32 ability_menu_get_mastery_percent_0024D2A0(s32, s32);

void ky_draw_ability_progress_row_002F59E8(s32 a, s16 *b, s32 i) {
    u8 buf[0x40];
    s32 str;
    s32 r;
    s32 lo;
    s32 k;

    if (*(s16 *)(a + 0x10) == 0 && i >= *(s16 *)(a + 0x1E) - 3) {
        { s32 t = i + 3; a = t - *(s16 *)(a + 0x1E); }
        str = menu_get_text_first_string_001DF038(1, D_0046C520[a], 0);
        r = ky_count_normal_nodes_002F9918(((G_002F59E8 *)D_0046B3F0)->x158);
        lo = r & 0xFFFF;
        r >>= 16;
        switch (a) {
        case 0:
            for (k = 0; k < 14; k++) {
                a += save_get_count_5000_001D1B10(k + 1) - ky_count_nodes_with_value_002F7C38(((G_002F59E8 *)D_0046B3F0)->x158, k + 1);
            }
            if (r == lo || mresult_get_effect_busy_002EA770() || a <= 0) {
                ((Spr_002F59E8 *)0x70000000)->x8 = draw_build_string_styled_0020A198(((Spr_002F59E8 *)0x70000000)->x8, str, b[0] + 0x20, (b[1] + 3) * 0x455 / 1024, 1);
            } else {
                ((Spr_002F59E8 *)0x70000000)->x8 = draw_build_string_styled_0020A198(((Spr_002F59E8 *)0x70000000)->x8, str, b[0] + 0x20, (b[1] + 3) * 0x455 / 1024, 0);
            }
            break;
        case 1:
        case 2:
            if (r == 0 || mresult_get_effect_busy_002EA770()) {
                ((Spr_002F59E8 *)0x70000000)->x8 = draw_build_string_styled_0020A198(((Spr_002F59E8 *)0x70000000)->x8, str, b[0] + 0x20, (b[1] + 3) * 0x455 / 1024, 1);
            } else {
                ((Spr_002F59E8 *)0x70000000)->x8 = draw_build_string_styled_0020A198(((Spr_002F59E8 *)0x70000000)->x8, str, b[0] + 0x20, (b[1] + 3) * 0x455 / 1024, 0);
            }
            break;
        }
        ((Spr_002F59E8 *)0x70000000)->x4 = 0;
        kydraw_flush_002EA878();
    } else if (i >= 0) {
        i = ky_get_job_list_id_002F8488(i);
        if (*(s16 *)(a + 0x10) != 2) {
            if (*(s16 *)(a + 0x10) != 0) {
                a = save_get_count_5000_001D1B10(i);
            } else {
                a = save_get_count_5000_001D1B10(i) - ky_count_nodes_with_value_002F7C38(D_0046B548, i);
            }
            if (a > 0) {
                ky_draw_ability_name_002F62D8(b[0] + 8, b[1] + 3, i, 0);
            } else {
                ky_draw_ability_name_002F62D8(b[0] + 8, b[1] + 3, i, 1);
            }
            if (a >= 2) {
                ((Spr_002F59E8 *)0x70000000)->x8 = draw_build_digits_right_0020FA90(((Spr_002F59E8 *)0x70000000)->x8, a, b[0] + b[2] - 8, (b[1] + 7) * 0x455 / 1024, 0x80, 0x80, 0x80, 0x80);
                ((Spr_002F59E8 *)0x70000000)->x4 = 0;
                kydraw_flush_002EA878();
            }
        } else {
            ky_draw_ability_name_002F62D8(b[0] + 8, b[1] + 3, i, 0);
            a = ability_menu_get_mastery_percent_0024D2A0(D_0046B550, i | 0x5000);
            if (a < 100) {
                sprintf(buf, (s32)D_004896F0, a);
                ((Spr_002F59E8 *)0x70000000)->x8 = draw_build_digit_chars_right_00210390(((Spr_002F59E8 *)0x70000000)->x8, (s32)buf, b[0] + b[2] - 8, (b[1] + 7) * 0x455 / 1024, 0x80, 0x80, 0x80, 0x80);
            } else {
                ((Spr_002F59E8 *)0x70000000)->x8 = draw_build_icon_from_table_default_0020EC28(((Spr_002F59E8 *)0x70000000)->x8, b[0] + b[2] - 0x1C, (b[1] + 3) * 0x455 / 1024, 0x80, 0x80, 0x80, 0x80);
            }
            ((Spr_002F59E8 *)0x70000000)->x4 = 0;
            kydraw_flush_002EA878();
        }
    } else {
        kydraw_sprite_002EBDE0(b[0] + 8, b[1] + 3, 0x4006C80621312F00, D_0046C530);
    }
}

typedef struct { s32 x0; s32 x4; s32 x8; } Spr_002F5E18;
typedef struct { u8 pad[0x28C]; s32 x28C[2]; s32 x294; } G_002F5E18;
extern u8 D_0046C538[];

void ky_draw_accessory_row_002F5E18(u8 *a, s16 *b, s32 i) {
    s32 str;
    s32 n;
    G_002F5E18 *g;

    if (i == *(s16 *)(a + 0x10) - 1) {
        str = menu_get_text_first_string_001DF038(1, 0x1071, 0);
        g = (G_002F5E18 *)D_0046B3F0;
        if (g->x28C[g->x294] != 0) {
            ((Spr_002F5E18 *)0x70000000)->x8 = draw_build_string_styled_0020A198(((Spr_002F5E18 *)0x70000000)->x8, str, b[0] + 0x20, (b[1] + 3) * 0x455 / 1024, 0);
        } else {
            ((Spr_002F5E18 *)0x70000000)->x8 = draw_build_string_styled_0020A198(((Spr_002F5E18 *)0x70000000)->x8, str, b[0] + 0x20, (b[1] + 3) * 0x455 / 1024, 1);
        }
        ((Spr_002F5E18 *)0x70000000)->x4 = 0;
        kydraw_flush_002EA878();
    } else if (i >= 0) {
        i = ky_get_accessory_list_id_002F85E8(i) | 0x9000;
        n = save_get_accessory_quantity_001D3B30(i);
        if (n > 0) {
            ky_draw_item_name_or_none_002F6388(b[0] + 8, b[1] + 3, i, 0);
        } else {
            ky_draw_item_name_or_none_002F6388(b[0] + 8, b[1] + 3, i, 1);
        }
        if (n > 0) {
            ((Spr_002F5E18 *)0x70000000)->x8 = draw_build_digits_right_0020FA90(((Spr_002F5E18 *)0x70000000)->x8, n, b[0] + b[2] - 8, (b[1] + 7) * 0x455 / 1024, 0x80, 0x80, 0x80, 0x80);
            ((Spr_002F5E18 *)0x70000000)->x4 = 0;
            kydraw_flush_002EA878();
        }
    } else {
        kydraw_sprite_002EBDE0(b[0] + 8, b[1] + 3, 0x4006C80621312F00, D_0046C538);
    }
}

void ky_show_plate_help_002F6028(s32 arg0) {
    s32 b[4];
    u8 *p = (u8 *)btl_get_plate_data_001CE830(arg0, b);
    ui_set_help_text_002371E0(b[0] + *(u16 *)(p + 4));
}

void ky_show_accessory_help_002F6058(s32 a) {
    s32 r;
    s32 buf[2];
    printf(D_004896F8, a);
    if (a == 0) r = menu_get_text_second_string_001DF0E0(1, 0x106D, 0);
    else if (a > 0) { u8 *p = (u8 *)btl_get_accessory_data_001CE858(a, buf);
    r = buf[0] + *(u16 *)(p + 4);
    } else r = menu_get_text_second_string_001DF0E0(1, 0x1071, 0);
    ui_set_help_text_002371E0(r);
}

void ky_show_ability_help_002F60D8(s32 a) {
    s32 v;
    s32 cmd;
    u8 *r;
    switch (a | 0x5000) {
    case 0x500C: case 0x500E: case 0x500F: case 0x5010: case 0x5011: cmd = 0; goto get;
    case 0x5012: case 0x5013: case 0x5014: case 0x5018: case 0x501A: cmd = 1; goto get;
    case 0x5015: case 0x5016: case 0x5017: case 0x5019: case 0x501B: cmd = 2;
    get:
        r = (u8 *)btl_get_job_data_001CE7D8(cmd, a, &v);
        break;
    default:
        r = (u8 *)btl_get_job_data_001CE7D8(D_0046B550, a, &v);
        break;
    }
    ui_set_help_text_002371E0(v + *(u16 *)(r + 4));
}

void ky_draw_plate_name_002F6160(s32 a, s32 b, s32 c, s32 d) {
    s32 x = a - 8;
    s32 *r;
    kydraw_flush_002EA878();
    r = (s32 *)0x70000000;
    r[2] = draw_build_command_icon_name_default_0020EF20(r[2], c | 0x6000, x, b * 0x455 / 1024, d);
    r[1] = 0;
    kydraw_flush_002EA878();
}

typedef struct { s32 x0; s32 x4; s32 x8; } Spr_002F61F0;
extern s16 D_0046C540[];

void ky_draw_window_title_002F61F0(s32 a, s32 b, s32 c, s32 d) {
    s32 buf[4];
    u16 *p = (u16 *)btl_get_plate_data_001CE830(c, buf);
    s32 str = buf[0] + *p;
    s32 y;

    kydraw_flush_002EA878();
    y = b * 0x455 / 1024;
    ((Spr_002F61F0 *)0x70000000)->x8 = draw_build_string_styled_0020A198(((Spr_002F61F0 *)0x70000000)->x8, str, a + D_0046C540[2] + 8, y, d);
    ((Spr_002F61F0 *)0x70000000)->x4 = 0;
    kydraw_flush_002EA878();
    kydraw_sprite_002EBDE0(a, y - 4, 0x4005DB8621313F00, D_0046C540);
    kydraw_flush_002EA878();
}

void ky_draw_ability_name_002F62D8(s32 a, s32 b, s32 c, s32 d) {
    s32 r;
    s32 p = a - 8;
    if (c >= 0) { kydraw_flush_002EA878();
    r = draw_build_command_icon_name_default_0020EF20(((Spr_002F62D8 *)0x70000000)->x8, c | 0x5000, p, b * 0x455 / 1024, d);
    ((Spr_002F62D8 *)0x70000000)->x4 = 0;
    ((Spr_002F62D8 *)0x70000000)->x8 = r;
    kydraw_flush_002EA878();
    };
}

void ky_draw_item_name_or_none_002F6388(s32 a, s32 b, s32 c, s32 d) {
    s32 r;
    a -= 8;
    if (c) { kydraw_flush_002EA878();
    r = draw_build_command_icon_name_default_0020EF20(((Spr_002F62D8 *)0x70000000)->x8, c, a, b * 0x455 / 1024, d);
    ((Spr_002F62D8 *)0x70000000)->x4 = 0;
    ((Spr_002F62D8 *)0x70000000)->x8 = r;
    kydraw_flush_002EA878();
    } else { r = draw_build_string_styled_0020A198(((Spr_002F62D8 *)0x70000000)->x8, menu_get_text_first_string_001DF038(1, 0x106D, 0), a + 0x18, b * 0x455 / 1024, d);
    ((Spr_002F62D8 *)0x70000000)->x4 = 0;
    ((Spr_002F62D8 *)0x70000000)->x8 = r;
    kydraw_flush_002EA878();
    };
}

void ky_reset_card_load_state_002F6488(void) {
    D_005AC840[0] = 0;
    D_005AC840[1] = -1;
    D_005AC840[2] = 0;
}

s32 ky_get_card_load_pending_002F64A8(void) {
    return D_005AC848;
}

void ky_card_data_load_002F64B8(void) {
    u8 buf[0x18];
    u32 a;
    u32 b;
    printf(D_00489750);
    if (D_005AC840[0] == 0) { D_005AC840[0] = 1;
    (*(s32 (**)(s32))((u8 *)mscd_get_env_00172340() + 0x10))(7);
    ((S_002F64B8 *)D_0046B3F0)->f18 = kymem_alloc_002EA948((*(s32 (**)(s32))((u8 *)mscd_get_env_00172340() + 0x14))(0));
    D_005AC840[1] = (*(s32 (**)(s32, s32, void *, void *))mscd_get_env_00172340())(0, ((S_002F64B8 *)D_0046B3F0)->f18, ky_card_data_loaded_callback_002F67C8, buf);
    D_005AC840[2]++;
    ((S_002F64B8 *)D_0046B3F0)->f120 = kymem_alloc_002EA948(0x25800);
    ((S_002F64B8 *)D_0046B3F0)->f124 = kymem_alloc_002EA948(0x25800);
    ((S_002F64B8 *)D_0046B3F0)->f128 = 0;
    ((S_002F64B8 *)D_0046B3F0)->f12C = 0;
    a = kymem_get_used_size_002EA8B0();
    b = return_const_220000_00230E20() - a;
    printf(D_00489760);
    printf(D_00489780, a, a >> 10);
    printf(D_00489798, b, b >> 10);
    };
}

void ky_card_data_cancel_read_002F65D0(void) {
    s32 m = -1;
    s32 *p = D_005AC840;
    if (p[1] != m) { u8 *t = mscd_get_env_00172340();
    (*(void (**)(s32))(t + 0x1C))(p[1]);
    p[1] = m;
    };
}

void ky_draw_colored_text_box_002F6628(s32 arg0, s32 arg1) {
    kydraw_sprite_002EBDE0(arg0, arg1, 0x4005D50621313D40, D_0046C548);
}

void stub_002F6650(void) {
}

void ky_upload_card_images_002F6658(s32 a) {
    u8 buf[0x60];
    switch (a) { case 0: sceGsSetDefLoadImage(buf, 0x1C80, 4, 2, 0, 0, 0xF0, 0x140);
    ((void (*)(s32))FlushCache)(0);
    sceGsExecLoadImage(buf, D_0046B514);
    sceGsSyncPath(0, 0);
    break;
    case 1: sceGsSetDefLoadImage(buf, 0x1A00, 4, 2, 0, 0, 0xF0, 0x140);
    ((void (*)(s32))FlushCache)(0);
    sceGsExecLoadImage(buf, D_0046B510);
    sceGsSyncPath(0, 0);
    break;
    case 2: sceGsSetDefLoadImage(buf, 0x1A00, 4, 2, 0, 0, 0xF0, 0x140);
    ((void (*)(s32))FlushCache)(0);
    sceGsExecLoadImage(buf, ((SG_002F6658 *)D_0046B3F0)->x120);
    sceGsSyncPath(0, 0);
    sceGsSetDefLoadImage(buf, 0x1C80, 4, 2, 0, 0, 0xF0, 0x140);
    ((void (*)(s32))FlushCache)(0);
    sceGsExecLoadImage(buf, ((SG_002F6658 *)D_0046B3F0)->x124);
    sceGsSyncPath(0, 0);
    break;
    };
}

typedef struct { u8 pad0[0x1C]; s32 f1C[0x41]; u8 pad120[0x5C]; s32 f17C[0x40]; } S_002F67C8;

void ky_card_data_loaded_callback_002F67C8(u8 *a) {
    s32 i;
    oef_set_from_header_002BCFD8(*(void **)(a + 4));
    for (i = 0; i < 0x41; i++) {
        s32 *v = oef_get_data_002BCFF8(*(s32 *)(a + 4), 9, i);
        ((S_002F67C8 *)D_0046B3F0)->f1C[i] = (s32)v;
        oef_set_from_header_002BCFD8(v);
    }
    for (i = 0; i < 0x40; i++) {
        ((S_002F67C8 *)D_0046B3F0)->f17C[i] = ((S_002F67C8 *)D_0046B3F0)->f1C[i + 1] - ((S_002F67C8 *)D_0046B3F0)->f1C[i];
    }
    D_005AC840[2]--;
}

extern u8 D_004897B0[];
void sceIpuInit(void);
s32 sceIpuSync(s32, s32);
void ky_ipu_build_dma_chain_002F6BC8(u32, u8 *, s32);
u32 ky_ipu_read_byte_002F6B58(void);
void ky_ipu_start_dma_to_002F6C58(u32);
void ky_ipu_start_dma_from_002F6C90(u32, s32);
s32 sceGsSyncPath(s32, s32);
s32 sceGsSetDefLoadImage(u8 *p, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);
s32 sceGsSetDefStoreImage(u8 *, s32, s32, s32, s32, s32, s32, s32);
s32 sceGsExecLoadImage(u8 *a, u32 b);
s32 sceGsExecStoreImage(u8 *, s32);

s32 ky_ipu_decode_picture_002F6888(u8 *dst, u8 *p) {
    u8 buf[0x60];
    u8 buf2[0x70];
    s32 w, h, mw, mh, size, x, y;
    u32 n, c, rest, addr, ptr, v;
    if (p[0] != 'i' || p[1] != 'p' || p[2] != 'u') {
        printf(D_004897B0);
        return 0;
    }
    w = *(u16 *)(p + 8);
    h = *(u16 *)(p + 0xA);
    mw = w / 16;
    mh = h / 16;
    size = *(u16 *)(p + 4);
    size += 8;
    sceIpuInit();
    ky_ipu_build_dma_chain_002F6BC8(0x1F00000, p + 0x10, size);
    *(volatile u32 *)0x10002010 = 0x40000000;
    sceIpuSync(0, 0);
    n = mw * mh;
    *(volatile u32 *)0x10002000 = 0;
    sceIpuSync(0, 0);
    ky_ipu_start_dma_to_002F6C58(0x1F00000);
    v = ky_ipu_read_byte_002F6B58();
    *(volatile u32 *)0x10002010 = (v & ~4) << 16;
    *(volatile u32 *)0x10002000 = (((v >> 2) & 1) << 24) | 0x1C010000;
    addr = 0x1F00800;
    while (n != 0) {
        c = n < 0x800 ? n : 0x7FF;
        ky_ipu_start_dma_from_002F6C90(addr, c);
        rest = n - c;
        while ((*(volatile u32 *)0x1000B000 >> 8) & 1) {
        }
        n = rest;
        addr += c << 9;
    }
    sceIpuSync(0, 0);
    *(volatile u32 *)0x10002000 = 0x40000020;
    sceIpuSync(0, 0);
    ptr = 0x1F00800;
    for (y = 0; y < mh; y++) {
        for (x = 0; x < mw; x++) {
            sceGsSetDefLoadImage(buf, 0x1A00, 4, 2, (s16)(x * 16), (s16)(y * 16), 16, 16);
            FlushCache(0);
            sceGsExecLoadImage(buf, ptr);
            ptr += 0x200;
        }
    }
    sceGsSyncPath(0, 0);
    if (dst != 0) {
        sceGsSetDefStoreImage(buf2, 0x1A00, 4, 2, 0, 0, 0xF0, 0x140);
        FlushCache(0);
        sceGsExecStoreImage(buf2, (s32)dst);
        sceGsSyncPath(0, 0);
    }
    return 1;
}

extern s32 sceIpuSync(s32, s32);
u32 ky_ipu_read_byte_002F6B58(void) {
    u32 v;
    *(volatile u32 *)0x10002000 = 0x40000000;
    sceIpuSync(0, 0);
    v = *(volatile u32 *)0x10002000;
    sceIpuSync(0, 0);
    v >>= 24;
    *(volatile u32 *)0x10002000 = 0x40000008;
    sceIpuSync(0, 0);
    return v;
}

void ky_ipu_build_dma_chain_002F6BC8(u32 dst, u8 *src, s32 size) {
    u64 *tag;
    u32 addr;
    s32 len;
    s32 id;
    u32 qwc;
    tag = (u64 *)((dst & 0xFFFFFFF) | 0x20000000);
    addr = (u32)src & 0xFFFFFFF;
    while (size > 0) {
        len = size < 0xFFFF0 ? size : 0xFFFF0;
        size -= len;
        id = size ? 3 : 0;
        qwc = (len + 15) / 16;
        *tag = ((u64)addr << 32) | ((u64)id << 28) | (u64)qwc;
        addr += len;
        tag += 2;
    }
}

void ky_ipu_start_dma_to_002F6C58(u32 arg0) {
    *(volatile u32 *)0x1000B430 = arg0 & 0x0FFFFFFF;
    *(volatile s32 *)0x1000B420 = 0;
    *(volatile s32 *)0x1000B400 = 0x105;
}

void ky_ipu_start_dma_from_002F6C90(u32 a, s32 b) {
    *(volatile u32 *)0x1000B010 = a & 0x0FFFFFFF;
    *(volatile s32 *)0x1000B020 = b << 5;
    *(volatile s32 *)0x1000B000 = 0x100;
}

void ky_clear_flag_0046B400_002F6CD0(void) {
    D_0046B400 = 0;
}

extern u8 D_004897C0[];
extern u8 D_004897F0[];
extern u8 D_00489820[];
void ky_pick_three_slots_002F72E0(s32, s32, s32, s32 *, s32 *, s32 *);
u8 *kymem_alloc_marked_002EA9F8(s32);
typedef struct { s32 x0[3]; u8 padC[8]; void *x14; u8 pad18[4]; s32 x1C[64]; u8 pad11C[0x130 - 0x11C]; s32 x130[3]; u8 pad13C[0x17C - 0x13C]; s32 x17C[64]; } G_002F6CE0;

void ky_load_result_plate_resident_002F6CE0(void) {
    s32 ids[3];
    s32 size;
    s32 i;
    s32 total;
    s32 b;
    s32 n;
    s32 x;
    s32 k;
    G_002F6CE0 *g;
    G_002F6CE0 *h;
    ky_bind_plate_save_data_002F7F68(0);
    for (i = 0x3F; i >= 0; i--) ((G_002F6CE0 *)D_0046B3F0)->x1C[i] = 0;
    printf(D_004897C0);
    g = (G_002F6CE0 *)D_0046B3F0;
    total = ((s32 (*)(s32))ky_get_chr_plate_id_002F8EE8)(0);
    b = ((s32 (*)(s32))ky_get_chr_plate_id_002F8EE8)(1);
    ky_pick_three_slots_002F72E0(total, b, ((s32 (*)(s32))ky_get_chr_plate_id_002F8EE8)(2), &ids[0], &ids[1], &ids[2]);
    n = btl_get_plate_buffer_001E17D0(&size);
    printf(D_004897F0, size);
    kymem_set_heap_start_002EA908(n);
    ((s32 (*)(s32))*(void **)((u8 *)mscd_get_env_00172340() + 0x10))(7);
    n = ((s32 (*)(s32))*(void **)((u8 *)mscd_get_env_00172340() + 0x14))(2);
    g->x14 = kymem_alloc_marked_002EA9F8(n);
    total = n;
    ((s32 (*)(s32, void *, s32, s32))*(void **)((u8 *)mscd_get_env_00172340() + 0))(2, g->x14, 0, 0);
    for (i = 0; i < 3; i++) {
        n = ((s32 (*)(s32))*(void **)((u8 *)mscd_get_env_00172340() + 0x14))(ids[i] + 3);
        total += n;
        x = (s32)kymem_alloc_marked_002EA9F8(n);
        ((G_002F6CE0 *)D_0046B3F0)->x0[i] = x;
        k = ids[i];
        ((G_002F6CE0 *)D_0046B3F0)->x17C[k] = n;
        ((G_002F6CE0 *)D_0046B3F0)->x130[i] = k;
        ((G_002F6CE0 *)D_0046B3F0)->x1C[k] = x;
        ((s32 (*)(s32, s32, s32, s32))*(void **)((u8 *)mscd_get_env_00172340() + 0))(ids[i] + 3, ((G_002F6CE0 *)D_0046B3F0)->x0[i], 0, 0);
    }
    printf(D_00489820, size - total - 0x4000);
    h = (G_002F6CE0 *)D_0046B3F0;
    ((s32 (*)(s32))*(void **)((u8 *)mscd_get_env_00172340() + 8))(0);
    oef_set_from_header_002BCFD8(h->x14);
    total = (s32)h->x0;
    i = 2;
loop3:
    i--;
    oef_set_from_header_002BCFD8(*(void **)total);
    total += 4;
    if (i >= 0) goto loop3;
    printf(D_004897C0);
}

s32 ky_get_flag_0046B404_002F6F38(void) {
    return D_0046B404;
}

void ky_new_game_init_002F6F48(s32 arg0, s32 arg1) {
    printf(D_00489838, arg1);
    ky_bind_plate_save_data_002F7F68(1);
    ky_set_initial_jobs_002F6F98();
}

void ky_new_game_init2_002F6F70(s32 arg0, s32 arg1) {
    printf(D_00489850, arg1);
    ky_clear_chr_nodes_002F8058(0);
    ky_set_initial_jobs_002F6F98();
}

void ky_set_initial_jobs_002F6F98(void) {
    s32 i;
    s32 j;
    s32 r;
    ((void (*)(s32, s32, s32))ky_set_node_002F80A8)(0, 0, 0xB);
    ((void (*)(s32, s32, s32))ky_set_node_002F80A8)(0, 2, 1);
    ((void (*)(s32, s32, s32))ky_set_node_002F80A8)(0, 3, 4);
    ((void (*)(s32, s32, s32))ky_set_node_002F80A8)(0, 4, 8);
    ((void (*)(s32, s32))ky_set_chr_plate_id_002F8EE0)(0, 0);
    ((void (*)(s32, s32))ky_set_chr_plate_id_002F8EE0)(1, 0);
    ((void (*)(s32, s32))ky_set_chr_plate_id_002F8EE0)(2, 0);
    ky_nop_stub4_002F8600(0, 0, 2);
    ky_nop_stub4_002F8600(1, 0, 0);
    ky_nop_stub4_002F8600(2, 0, 3);
    save_set_player_job_001D1C78(0, 0x5001);
    save_set_player_job_001D1C78(1, 0x500B);
    save_set_player_job_001D1C78(2, 0x5004);
    for (i = 0; i < 3; i++) for (j = 0; j < 2; j++) { r = save_get_player_equip_001D3BD0(i, j);
    save_swap_player_equip_001D3C40(i, j, 0);
    if (r) ((void (*)(s32, s32))func_001D3990)(r, 1);
    } for (i = 0; i < 3; i++) save_recalc_player_stats_001D0B68(i);
}

void ky_battle_init_002F7100(void) {
    printf(D_00489868);
    ky_init_002F32A0();
    ky_clear_line_flags_002F8DD0();
    ky_clear_bonus_flags_002F8E08();
    ky_clear_gate_flags_002F7FB8(-1);
    ky_clear_plate_skills_002F7DF0(-1);
}

void ky_battle_end_002F7148(void) {
    ky_destroy_002F3300();
    printf(D_00489878);
}

typedef struct {
    u8 *x0[3];
    u8 pad0C[0x10];
    u8 *x1C[0x41];
    u8 pad120[0x10];
    s32 x130[3];
    u8 pad13C[0x40];
    s32 x17C[1];
} G_002F7170;

extern void oef_relocate_002BD458();
extern void ky_pick_three_slots_002F72E0(s32, s32, s32, s32 *, s32 *, s32 *);
extern u8 *kymem_alloc_marked_002EA9F8(s32);

void ky_copy_party_plate_data_002F7170(void) {
    s32 v[3];
    s32 a, b, c, i, size;

    kymem_reset_to_mark_002EA928();
    a = ((s32 (*)(s32))ky_get_chr_plate_id_002F8EE8)(0);
    b = ((s32 (*)(s32))ky_get_chr_plate_id_002F8EE8)(1);
    c = ((s32 (*)(s32))ky_get_chr_plate_id_002F8EE8)(2);
    ky_pick_three_slots_002F72E0(a, b, c, &v[0], &v[1], &v[2]);
    for (i = 0; i < 3; i++) {
        size = ((G_002F7170 *)D_0046B3F0)->x17C[v[i]];
        ((G_002F7170 *)D_0046B3F0)->x0[i] = kymem_alloc_marked_002EA9F8(size);
        ((u8 *(*)(u8 *, u8 *, s32))memcpy_lib)(((G_002F7170 *)D_0046B3F0)->x0[i], ((G_002F7170 *)D_0046B3F0)->x1C[v[i]], size);
        ((void (*)(u8 *, u8 *))oef_relocate_002BD458)(((G_002F7170 *)D_0046B3F0)->x1C[v[i]], ((G_002F7170 *)D_0046B3F0)->x0[i]);
        ((G_002F7170 *)D_0046B3F0)->x130[i] = v[i];
    }
    for (i = 0; i < 0x41; i++) {
        ((G_002F7170 *)D_0046B3F0)->x1C[i] = 0;
    }
    for (i = 0; i < 3; i++) {
        ((G_002F7170 *)D_0046B3F0)->x1C[((G_002F7170 *)D_0046B3F0)->x130[i]] = ((G_002F7170 *)D_0046B3F0)->x0[i];
    }
}

void ky_pick_three_slots_002F72E0(s32 a, s32 b, s32 c, s32 *d, s32 *e, s32 *f) {
    u8 buf[64];
    s32 v[4];
    s32 i;
    s32 n;
    u8 *p;

    i = 63;
    p = &buf[63];
    for (; i >= 0; i--) {
        *p-- = 0;
    }
    buf[0] = 2;
    buf[1] = 2;
    buf[2] = 2;
    buf[a] = 1;
    buf[b] = 1;
    buf[c] = 1;
    n = 0;
    for (i = 0; i < 64; i++) {
        if (buf[i] == 1) {
            v[n++] = i;
            if (n == 3) {
                break;
            }
        }
    }
    if (n < 3) {
        for (i = 0; i < 64; i++) {
            if (buf[i] == 2) {
                v[n++] = i;
                if (n == 3) {
                    break;
                }
            }
        }
    }
    *d = v[0];
    *e = v[1];
    *f = v[2];
}

s32 ky_convert_job_for_chr_002F7410(s32 a, s32 b) {
    switch (a) { case 0: switch (b | 0x5000) { case 0x5012: case 0x5015: b = 0x500F;
    break;
    case 0x5013: case 0x5016: b = 0x5010;
    break;
    case 0x5014: case 0x5017: b = 0x5011;
    break;
    case 0x5018: case 0x5019: b = 0x500C;
    break;
    case 0x501A: case 0x501B: b = 0x500E;
    break;
    } break;
    case 2: switch (b | 0x5000) { case 0x500F: case 0x5012: b = 0x5015;
    break;
    case 0x5010: case 0x5013: b = 0x5016;
    break;
    case 0x5011: case 0x5014: b = 0x5017;
    break;
    case 0x500C: case 0x5018: b = 0x5019;
    break;
    case 0x500E: case 0x501A: b = 0x501B;
    break;
    } break;
    case 1: switch (b | 0x5000) { case 0x500F: case 0x5015: b = 0x5012;
    break;
    case 0x5010: case 0x5016: b = 0x5013;
    break;
    case 0x5011: case 0x5017: b = 0x5014;
    break;
    case 0x500C: case 0x5019: b = 0x5018;
    break;
    case 0x500E: case 0x501B: b = 0x501A;
    break;
    } break;
    } return b & 0xFFF;
}

s32 ky_get_job_normalized_002F7548(s32 a) {
    s32 v = save_get_player_job_001D1CD8(a);
    if ((u32)(v - 0x5018) < 2) v = 0x500C;
    else if ((u32)(v - 0x501A) < 2) v = 0x500E;
    return v;
}

extern s32 D_005AD4B8;
s32 ability_menu_get_mastery_percent_0024D2A0(s32, s32);
s32 ky_get_plate_node_fill_order_002F98B8(s32, s32);

s32 ky_auto_fill_plate_abilities_002F7598(s32 a) {
    s32 list[32];
    u8 key[32];
    u8 counts[18];
    u8 ids[20];
    s32 vals[20];
    s32 count = 0;
    u8 *p;
    s32 n;
    s32 i;
    s32 j;
    s32 t;

    n = *oef_get_data_002BCFF8(ky_get_card_data_002EA780(a), 9, 0);
    p = counts;
    for (i = 0; i < 18; i++) counts[i] = 0;
    for (i = 0; i < 32; i++) list[i] = -1;
    for (i = 0; i < D_005AD4B8; i++) {
        vals[i] = 0;
        ids[i] = ky_get_job_list_id_002F8488(i);
    }
    for (j = 0; j < 3; j++) {
        ((s32 (*)(s32))ability_menu_build_tables_0024EEC0)(j);
        for (i = 0; i < D_005AD4B8; i++) vals[i] += ability_menu_get_mastery_percent_0024D2A0(j, ids[i] | 0x5000);
    }
    for (i = 0; i < D_005AD4B8 - 1; i++) {
        for (j = i + 1; j < D_005AD4B8; j++) {
            if (vals[i] < vals[j]) {
                s32 x = vals[i];
                s32 y = vals[j];
                vals[j] = x;
                vals[i] = y;
                t = ids[j];
                ids[j] = ids[i];
                ids[i] = t;
            }
        }
    }
    j = 0;
    for (i = 0; i < D_005AD4B8; i++) {
        s32 id = ids[i];
        s32 have = ky_count_nodes_with_value_002F7C38(a, id);
        t = save_get_count_5000_001D1B10(id) - have;
        if (t > 0 && have == 0) {
            list[j++] = id;
            p[id & 0x3F]++;
        }
    }
    if (j < 32) {
        for (i = 0; i < D_005AD4B8; i++) {
            s32 id = ids[i];
            t = save_get_count_5000_001D1B10(id);
            t -= ky_count_nodes_with_value_002F7C38(a, id);
            t -= p[id & 0x3F];
            if (t > 0) {
                list[j++] = id;
                p[id & 0x3F]++;
                if (j == 32) break;
            }
        }
    }
    for (i = 0; i < n; i++) {
        D_005ACB28[i] = i;
        key[i] = ky_get_plate_node_fill_order_002F98B8(a, i);
    }
    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {
            if (key[i] > key[j]) {
                t = D_005ACB28[j];
                D_005ACB28[j] = D_005ACB28[i];
                D_005ACB28[i] = t;
                t = key[j];
                key[j] = key[i];
                key[i] = t;
            }
        }
    }
    j = 0;
    for (i = 0; i < n; i++) {
        if (((s32 (*)(s32, s32))ky_get_node_type_002F8640)(a, D_005ACB28[i])) continue;
        if (((s32 (*)(s32, s32))ky_get_node_002F80B8)(a, D_005ACB28[i])) continue;
        if (list[j] == -1) break;
        ((void (*)(s32, s32, s32))ky_set_node_002F80A8)(a, D_005ACB28[i], list[j]);
        j++;
        count++;
    }
    return count;
}

s32 ky_find_reachable_empty_node_002F99C8();

s32 ky_find_next_free_node_002F7A48(s32 cur) {
    u8 buf[0x20];
    s32 i;
    s32 n;
    s32 *p;

    i = 0;
    p = oef_get_data_002BCFF8(ky_get_card_data_002EA780(D_0046B548), 9, 0);
    n = *p++;
    for (; i < n; i++) {
        buf[i] = 0;
    }
    i = ky_find_reachable_empty_node_002F99C8(buf, cur, n, p);
    if (i >= 0) {
        return i;
    }
    i = cur + 1;
    if (i < n) {
        u8 *g = D_0046B3F0;
        do {
            if (ky_get_node_type_002F8640(*(s32 *)(g + 0x158), i) == 0 && ((s32 (*)(s32, s32))ky_get_node_002F80B8)(*(s32 *)(g + 0x158), i) == 0) {
                return i;
            }
            i++;
        } while (i < n);
    }
    i = 0;
    if (i < cur) {
        u8 *g = D_0046B3F0;
        do {
            if (ky_get_node_type_002F8640(*(s32 *)(g + 0x158), i) == 0 && ((s32 (*)(s32, s32))ky_get_node_002F80B8)(*(s32 *)(g + 0x158), i) == 0) {
                return i;
            }
            i++;
        } while (i < cur);
    }
    return cur;
}

s32 ky_find_first_unmarked_node_002F7B88(void) {
    u8 *g = D_0046B3F0;
    s32 i;
    for (i = 0; i < 0x20; i++) {
        if (ky_get_node_type_002F8640(*(s32 *)(g + 0x158), i) == 0) return i;
    }
}

s32 ky_find_first_filled_node_002F7BE0(void) {
    u8 *g = D_0046B3F0;
    s32 i;
    for (i = 0; i < 0x20; i++) {
        if (((s32 (*)(s32, s32))ky_get_node_002F80B8)(*(s32 *)(g + 0x158), i) > 0) return i;
    }
}

s32 ky_count_nodes_with_value_002F7C38(s32 a, s32 v) {
    s32 n = 0;
    s32 i;
    for (i = 0; i < 0x20; i++) { if (((s32 (*)(s32, s32))ky_get_node_002F80B8)(a, i) == v) n++;
    } return n;
}

s32 ky_set_plate_skill_002F7CB0(s32 a, s32 b, s32 c, s32 d) {
    s32 idx = d + (a << 8);
    u64 *w = &D_005AD448[idx >> 6];
    u64 bit = (u64)1 << (idx & 0x3F);
    s32 ok = 0;
    u32 n;
    s16 *r = btl_get_command_list_001CF8B8(a, 0x23, (s32 *)&n);
    u32 *cnt = &D_005AD4A8[a];
    if (*cnt < n) { u32 i = *cnt;
    *cnt = i + 1;
    r[i] = c;
    printf(D_00489940, a, b, c);
    ok = 1;
    } *w |= bit;
    return ok;
}

void ky_reset_skill_count_002F7DA0(s32 a) {
    s32 i;
    if (a == -1) {
        for (i = 2; i >= 0; i--) ((s32 *)&D_005AD4A8)[i] = 0;
    } else {
        ((s32 *)&D_005AD4A8)[a] = 0;
    }
}

void ky_clear_plate_skills_002F7DF0(s32 n) {
    s32 i, j, cnt;
    s32 m;
    s16 *p;
    if (n == -1) {
        for (i = 11;
    i >= 0;
    i--) D_005AD448[i] = 0;
        for (i = 0; i < 3; i++) {
            D_005AD4A8[i] = 0;
            p = btl_get_command_list_001CF8B8(i, 0x23, &cnt);
            for (j = 0;
    j < cnt;
    j++) p[j] = 0xFF;
        }
    } else {
        m = n * 4;
        for (i = 3;
    i >= 0;
    i--) D_005AD448[m + i] = 0;
        D_005AD4A8[n] = 0;
        p = btl_get_command_list_001CF8B8(n, 0x23, &cnt);
        for (j = 0;
    j < cnt;
    j++) p[j] = 0xFF;
    }
}

void ky_bind_plate_save_data_002F7F68(s32 a) {
    s32 i;
    D_005AC850 = ((s32 (*)(void))save_get_plate_save_data_ptr_001D08C0)();
    if (a) { for (i = 0; i < 0x40; i++) ky_clear_chr_nodes_002F8058(i);
    };
}

void ky_clear_gate_flags_002F7FB8(s32 a) {
    s32 i;
    if (a < 0) {
        for (i = 0xBF; i >= 0; i--) D_005AC9A8[i] = 0;
    } else {
        for (i = 0x3F; i >= 0; i--) D_005AC9A8[a * 0x40 + i] = 0;
    }
}

s32 ky_test_gate_flag_002F8030(s32 arg0, s32 arg1, s32 arg2) {
    return (D_005AC9A8[(arg0 << 6) + arg1] >> arg2) & 1;
}

void ky_clear_chr_nodes_002F8058(s32 a) {
    s32 i;
    for (i = 0;
    i < 0x20;
    i++) ((void (*)(s32, s32, s32))ky_set_node_bits_002F9488)(a, i, 0);
}

void ky_set_node_002F80A8(void) {
    ky_set_node_bits_002F9488();
}

void ky_clear_node_002F80B0(s32 a, s32 b) {
    ky_set_node_bits_002F9488(a, b, 0);
}

s32 ky_get_node_002F80B8(void) {
    s32 r = ((s32 (*)(void))ky_get_node_bits_002F94D0)();
    return r;
}

s32 ky_count_filled_nodes_002F96A0(s32);

typedef struct {
    u8 pad0[0x168];
    s32 x168;
} S_002F80D8;

s32 ky_build_owned_plate_list_002F80D8(void) {
    s32 i;
    s32 n = 0;
    s32 count = 0;
    for (i = 0; i < 0x40; i++) {
        if (save_get_plate_owned_001D1BA8(i) > 0) {
            if (ky_count_filled_nodes_002F96A0(i) > 0) count++;
            D_005AC858[n] = i;
            n++;
        }
    }
    ((S_002F80D8 *)D_0046B3F0)->x168 = count;
    return n;
}

s32 ky_get_owned_plate_id_002F8170(s32 arg0) {
    return D_005AC858[arg0];
}

extern s32 D_005AD4B8;
s32 ky_compare_job_order_002F9840();

s32 ky_build_job_list_002F8188(void) {
    s32 i;
    s32 n;

    n = 0;
    for (i = 0; i < 14; i++) {
        if (save_get_count_5000_001D1B10(i + 1) > 0) D_005AC898[n++] = i + 1;
    }
    qsort(D_005AC898, n, 1, (int (*)())ky_compare_job_order_002F9840);
    D_005AD4B8 = n;
    return n;
}

extern s32 D_0046C550[];
extern s32 D_005AD4B8;
s32 ky_compare_job_order_002F9840();

s32 ky_build_job_list_with_extra_002F8220(void) {
    s32 n = 0;
    s32 i;
    for (i = 0; i < 0xE; i++) {
        s32 c = save_get_count_5000_001D1B10(i + 1);
        if (c > 0) D_005AC898[n++] = i + 1;
        D_005AC8B0[i] = c;
    }
    for (i = 0; i < 3; i++) {
        s32 c = save_get_count_5000_001D1B10(D_0046C550[i]);
        if (c > 0) D_005AC898[n++] = D_0046C550[i];
        D_005AC8B0[0xE + i] = c;
    }
    qsort(D_005AC898, n, 1, (int (*)())ky_compare_job_order_002F9840);
    D_005AD4B8 = n;
    return n;
}

extern s32 D_0046C560[];
extern s32 D_005AD4B8;
s32 ky_compare_job_order_002F9840();

s32 ky_build_job_list_for_chr_002F8330(void) {
    s32 n = 0;
    s32 i;
    u8 *g;
    s32 *t;
    for (i = 0; i < 0xE; i++) {
        s32 c = save_get_count_5000_001D1B10(i + 1);
        if (c > 0) D_005AC898[n++] = i + 1;
        D_005AC8B0[i] = c;
    }
    g = D_0046B3F0;
    t = D_0046C560;
    if (save_get_count_5000_001D1B10(t[*(s32 *)(g + 0x160)]) > 0) {
        s32 v = *(u8 *)&t[*(s32 *)(g + 0x160)];
        D_005AC898[n++] = v;
        D_005AC898[n++] = v + 1;
        D_005AC898[n++] = v + 2;
        D_005AC8B0[0xE] = 1;
        D_005AC8B0[0xF] = 1;
        D_005AC8B0[0x10] = 1;
    }
    qsort(D_005AC898, n, 1, (int (*)())ky_compare_job_order_002F9840);
    D_005AD4B8 = n;
    return n;
}

s32 ky_get_job_owned_count_002F8470(s32 arg0) {
    return D_005AC8B0[arg0];
}

s32 ky_get_job_list_id_002F8488(s32 arg0) {
    return D_005AC898[arg0];
}

s32 ky_build_accessory_list_002F84A0(void) {
    s32 h[6];
    s32 count;
    u16 *p;
    s32 i;
    s32 n;

    for (i = 0; i < 6; i++) {
        h[i] = save_get_player_equip_001D3BD0(i / 2, i % 2);
    }
    for (i = 0; i < 6; i++) {
        if (h[i] != 0) {
            ((void (*)(s32, s32))func_001D3990)(h[i], 1);
        }
    }
    p = (u16 *)save_get_accessory_ids_001D3910(&count);
    n = 0;
    for (i = 0; i < count; i++) {
        if (p[i] != 0xFF) {
            if (save_get_accessory_quantity_001D3B30(p[i]) > 0) {
                D_005AC8C8[n++] = p[i];
            }
        }
    }
    for (i = 0; i < 6; i++) {
        if (h[i] != 0) {
            ((void (*)(s32, s32))func_001D3990)(h[i], -1);
        }
    }
    return n;
}

s32 ky_get_accessory_list_id_002F85E8(s32 arg0) {
    return D_005AC8C8[arg0];
}

void ky_nop_stub4_002F8600(s32 arg0, s32 arg1, s32 arg2) {
    *(u8 *)(D_005AC850 + (arg0 * 64 + arg1) + 0x800) = arg2;
}

s32 ky_get_plate_byte_002F8620(s32 arg0, s32 arg1) {
    return *(u8 *)(D_005AC850 + (arg0 * 64 + arg1) + 0x800);
}

typedef struct { s16 v[16]; } R002F8640;
typedef struct { s32 n; R002F8640 r[1]; } H002F8640;
s32 ky_get_node_type_002F8640(s32 a, s32 i) {
    H002F8640 *h = (H002F8640 *)oef_get_data_002BCFF8(ky_get_card_data_002EA780(a), 9, 0);
    if (i < h->n) {
        R002F8640 *r = h->r;
        /* Empty asm only keeps the +4 base as its own instruction, to reproduce the original. */
        __asm__("" : "+r"(r));
        r += i;
        return r->v[0];
    }
    return 0;
}
__asm__(".balign 8");

extern u8 D_005AC948[];
extern u8 D_005AC968[];
s32 ky_clear_mark_buffers_002F86A0(void) {
    s32 i;
    for (i = 0; i < 0x20; i++) D_005AC948[i] = 0;
    for (i = 0; i < 0x40; i++) D_005AC968[i] = 0;
    return 0;
}

s32 ky_has_unreachable_node_002F8708(s32 a) {
    s32 buf[32];
    s32 n = 0;
    s32 i = 0;
    s32 *p;
    s32 h = (s32)oef_get_data_002BCFF8(ky_get_card_data_002EA780(a), 9, 0);
    p = buf;
    for (; i < 0x20; i++) { if (((s32 (*)(s32, s32))ky_get_node_002F80B8)(((SG_002FC188 *)D_0046B3F0)->x158, i) > 0) { *p++ = i;
    n++;
    } } if (n == 0) return 0;
    for (i = 0; i < 0x20; i++) D_005ACB28[i] = 0;
    ky_mark_reachable_filled_nodes_002F9758(h, buf[0]);
    for (i = 0; i < n; i++) if (!D_005ACB28[buf[i]]) return 1;
    return 0;
}

typedef struct {
    s16 x0;
    u8 pad2[6];
    s8 ids[8];
    s8 vals[8];
    u8 pad18[8];
} Row_002F8830;

/* Byte-offset view of one column of a Row_002F8830 (row + column index). */
typedef struct {
    u8 pad0[8];
    s8 id;
    u8 pad9[7];
    s8 val;
} Col_002F8830;

s32 ky_find_path_between_nodes_002F8830(s32 a, s32 x, s32 y, s32 *out, s16 *out2) {
    u8 *base;
    Row_002F8830 *p;
    Row_002F8830 *q;
    Row_002F8830 *r;
    Col_002F8830 *e;
    s32 i;
    s32 j;
    base = (u8 *)oef_get_data_002BCFF8(ky_get_card_data_002EA780(a), 9, 0) + 4;
    for (i = 0; i < 3; i++) out[i] = -1;
    for (i = 0; i < 2; i++) out2[i] = -1;
    p = (Row_002F8830 *)base;
    r = p;
    out[0] = x;
    q = &p[x];
    r += y;
    for (i = 0; i < 8; i++) {
        Col_002F8830 *c = (Col_002F8830 *)((u8 *)q + i);
        if (c->id >= 0 && c->id == y) {
            out[1] = y;
            out2[0] = c->val;
            return 1;
        }
    }
    for (i = 0; i < 8; i++) {
        e = (Col_002F8830 *)((u8 *)q + i);
        if (e->id >= 0 && ((Row_002F8830 *)((s32)p + (e->id << 5)))->x0 != 0) {
            for (j = 0; j < 8; j++) {
                Col_002F8830 *d = (Col_002F8830 *)((u8 *)r + j);
                if (d->id >= 0 && ((Col_002F8830 *)((u8 *)q + i))->id == d->id) {
                    out[1] = ((Col_002F8830 *)((u8 *)q + i))->id;
                    out2[0] = e->val;
                    out[2] = y;
                    out2[1] = d->val;
                    return 2;
                }
            }
        }
    }
    return 0;
}

s32 ky_mark_connected_nodes_002F89E0(s32 a, s32 b) {
    ((void (*)(s32, s32))ky_clear_mark_buffers_002F86A0)(a, b);
    ky_traverse_connected_nodes_002F9590(oef_get_data_002BCFF8(ky_get_card_data_002EA780(a), 9, 0), b);
    return 0;
}

extern u8 D_005AC948[];

s32 ky_is_node_selectable_002F8A38(s32 a, s32 b) {
    u8 t = D_005AC948[b];
    s32 n = ((s32 (*)(s32, s32))ky_get_node_002F80B8)(a, b);

    if (ky_get_node_type_002F8640(a, b) == 0) {
        if (t == 0) return 0;
        if (n > 0) return 1;
    } else {
        if (t != 0) return 1;
    }
    return 0;
}

s32 ky_all_lines_complete_002F8AC8(s32 a, s32 b) {
    s32 i = 0;
    s32 *p = oef_get_data_002BCFF8(ky_get_card_data_002EA780(b), 9, 0);
    s32 count = *p++;
    s32 n;
    p += count * 8;
    n = *p++;
    for (; i < n; i++) {
        if (!ky_test_line_flag_002F9510(a, b, i)) return 0;
    }
    return 1;
}

void ky_update_completed_lines_002F8B70(s32 a, s32 b) {
    s32 i;
    s32 *h = (s32 *)oef_get_data_002BCFF8(ky_get_card_data_002EA780(b), 9, 0);
    s32 n;
    s32 cnt = *h;
    h++;
    h = (s32 *)((u8 *)h + (cnt << 5));
    n = *h;

    for (i = 0; i < n; i++) {
        if (ky_test_line_flag_002F9510(a, b, i))
            ky_set_pass_flags_all_002F9730(a, i);
    }
}

s32 ky_check_gates_filled_002F8C18(s32 a, s32 b, s32 *flags) {
    s32 *h = oef_get_data_002BCFF8(ky_get_card_data_002EA780(b), 9, 0);
    s32 n;
    s32 i;
    s32 ret;
    s32 k;
    for (i = 3; i >= 0; i--) flags[i] = 0;
    n = *h;
    ret = 1;
    for (i = 0; i < n; i++) {
        k = ky_get_node_type_002F8640(b, i);
        if (k) {
            if (!ky_test_gate_flag_bit_002F9550(a, b, i)) ret = 0;
            else flags[k - 1] = 1;
        }
    }
    return ret;
}

s32 ky_all_normal_nodes_filled_002F8D20(s32 a, s32 b) {
    s32 n = *oef_get_data_002BCFF8(ky_get_card_data_002EA780(b), 9, 0);
    s32 i;
    for (i = 0;
    i < n;
    i++) { if (ky_get_node_type_002F8640(b, i)) continue;
    if (!ky_test_gate_flag_bit_002F9550(a, b, i)) return 0;
    } return 1;
}

void ky_clear_line_flags_002F8DD0(void) {
    s32 i;
    for (i = 0xBF;
    i >= 0;
    i--) D_005ACB48[i] = 0;
}

void ky_clear_bonus_flags_002F8E08(void) {
    s32 i;
    for (i = 0x5F;
    i >= 0;
    i--) D_005AD148[i] = 0;
}

void ky_set_line_flag_002F8E40(s32 a, s32 b, s32 c, s32 v) {
    s32 i = c + (b << 6) + (a << 12);
    ((u64 *)D_005ACB48)[i >> 6] = (((u64 *)D_005ACB48)[i >> 6] & ~((u64)1 << (i & 0x3F))) | ((u64)v << (i & 0x3F));
}

void ky_set_gate_flag_002F8E90(s32 a, s32 b, s32 c, s32 v) {
    s32 i = c + (b << 5) + (a << 11);
    ((u64 *)D_005AD148)[i >> 6] = (((u64 *)D_005AD148)[i >> 6] & ~((u64)1 << (i & 0x3F))) | ((u64)v << (i & 0x3F));
}

void ky_set_chr_plate_id_002F8EE0(s32 a, s32 v) {
    save_set_player_u16_38_001D1C40(a, v);
}

s32 ky_get_chr_plate_id_002F8EE8(void) {
    s32 r = ((s32 (*)(void))save_get_player_u16_38_001D1C08)();
    return r;
}

s32 ky_build_job_list_from_plate_002F8F08(void) {
    u8 buf[16];
    s32 i;
    s32 n;
    u8 *p;
    u8 *g;

    p = buf + 13;
    for (i = 13; i >= 0; i--) *p-- = 0;
    g = D_0046B3F0;
    for (i = 0; i < 0x20; i++) {
        n = ((s32 (*)(s32, s32))ky_get_node_002F80B8)(*(s32 *)(g + 0x158), i);
        if (n > 0) buf[n - 1] = 1;
    }
    for (i = 0, n = 0; i < 14; i++) {
        if (buf[i]) D_005AC898[n++] = i + 1;
    }
    return n;
}

extern u8 D_00489970[];
typedef struct { s32 w0; s16 x; s16 y; s8 key[8]; s8 val[8]; u8 pad18[8]; } Rec_002F8FE8;
typedef struct { s16 x0; s16 y0; s16 x1; s16 y1; } Seg_002F8FE8;
typedef struct { f32 x; f32 y; } Pt_002F8FE8;

s32 ky_step_along_line_002F8FE8(s32 *outX, s32 *outY, s32 idx, s32 key, s32 speed, s32 time) {
    Pt_002F8FE8 pts[16];
    u8 ids[16];
    s32 *p;
    s32 count;
    Rec_002F8FE8 *rec;
    Seg_002F8FE8 *seg;
    s32 x0;
    s32 y0;
    s32 i;
    s32 found = -1;
    s32 n;
    s32 dx;
    s32 dy;
    f32 rem;
    f32 len;

    p = oef_get_data_002BCFF8(ky_get_card_data_002EA780(D_0046B548), 9, 0);
    count = *p++;
    rec = (Rec_002F8FE8 *)p + idx;
    x0 = rec->x;
    y0 = rec->y;
    for (i = 0; i < 8; i++) {
        if (((s8 *)rec)[i + 8] == key) {
            found = ((s8 *)rec)[i + 0x10];
            break;
        }
    }
    if (found == -1) {
        rec = (Rec_002F8FE8 *)p + key;
        *outX = rec->x;
        *outY = rec->y;
        printf(D_00489970);
        return -1;
    }
    p = (s32 *)((Rec_002F8FE8 *)p + count);
    p++;
    for (i = 0; i < found; i++) {
        n = *p++;
        p += n;
    }
    n = *p++;
    n /= 2;
    seg = (Seg_002F8FE8 *)p;
    dx = (seg->x0 + seg->x1) / 2 - x0;
    dy = (seg->y0 + seg->y1) / 2 - y0;
    if (__builtin_abs(dx) + __builtin_abs(dy) < 0x15) {
        for (i = 0; i < n; i++) {
            pts[i].x = (f32)(seg[i].x0 + seg[i].x1) * 0.03125f;
            pts[i].y = (f32)(seg[i].y0 + seg[i].y1) * 0.03125f;
            ids[i] = i;
        }
    } else {
        for (i = 0; i < n; i++) {
            pts[n - i - 1].x = (f32)(seg[i].x0 + seg[i].x1) * 0.03125f;
            pts[n - i - 1].y = (f32)(seg[i].y0 + seg[i].y1) * 0.03125f;
            ids[n - i - 1] = i;
        }
    }
    rem = (f32)(speed * time) * 0.0625f;
    for (i = 0; i < n - 1; i++) {
        f32 ex = pts[i + 1].x - pts[i].x;
        f32 ey = pts[i + 1].y - pts[i].y;
        len = sqrtf(ex * ex + ey * ey);
        if (rem < len) {
            len = atan2f(ey, ex);
            *outX = (s32)((pts[i].x + rem * cosf(len)) * 16.0f + 0.5f);
            *outY = (s32)((pts[i].y + rem * sinf(len)) * 16.0f + 0.5f);
            return 0;
        }
        {
            u8 *g = D_0046B3F0;
            ky_set_pass_flag_002F9700(*(s32 *)(g + 0x160), found, ids[i]);
        }
        rem -= len;
    }
    *outX = (s32)(pts[i].x * 16.0f + 0.5f);
    *outY = (s32)(pts[i].y * 16.0f + 0.5f);
    return 1;
}

void ky_set_node_bits_002F9488(s32 a, s32 b, s32 v) {
    s32 i = b + (a << 5);
    *(u64 *)(D_005AC850 + (((i << 2) >> 6) << 3)) = (*(u64 *)(D_005AC850 + (((i << 2) >> 6) << 3)) & ~((u64)0xF << ((i << 2) & 0x3F))) | ((u64)v << ((i << 2) & 0x3F));
}

s32 ky_get_node_bits_002F94D0(s32 a, s32 b) {
    return (*(u64 *)(D_005AC850 + ((((b + (a << 5)) << 2) >> 6) << 3)) >> (((b + (a << 5)) << 2) & 0x3F)) & 0xF;
}

s32 ky_test_line_flag_002F9510(s32 a, s32 b, s32 c) {
    s32 i = c + (b << 6) + (a << 12);
    return ((u64)D_005ACB48[i >> 6] >> (i & 0x3F)) & 1;
}

s32 ky_test_gate_flag_bit_002F9550(s32 a, s32 b, s32 c) {
    s32 i = c + (b << 5) + (a << 11);
    return ((u64)D_005AD148[i >> 6] >> (i & 0x3F)) & 1;
}

typedef struct {
    s16 x0;
    u8 pad2[6];
    s8 x8[8];
    s8 x10[8];
    u8 pad18[8];
} Node002F9590;

extern u8 D_005AC948[];
extern u8 D_005AC968[];

void ky_traverse_connected_nodes_002F9590(s32 *a, s32 b) {
    Node002F9590 *nodes;
    s32 p, end;

    D_005AC948[b] |= 2;
    nodes = (Node002F9590 *)(a + 1);
    if (b < *a) {
        p = (s32)&nodes[b];
        end = p + 8;
        do {
            if (((s8 *)p)[0x10] >= 0) {
                D_005AC968[((s8 *)p)[0x10]] = 1;
            }
            if (((s8 *)p)[8] >= 0) {
                D_005AC948[((s8 *)p)[8]] |= 1;
                if (*(s16 *)((s32)nodes + (((s8 *)p)[8] << 5)) != 0 && D_005AC948[((s8 *)p)[8]] != 3) {
                    ky_traverse_connected_nodes_002F9590(a, ((s8 *)p)[8]);
                }
            }
            p++;
        } while (p < end);
    }
}

s32 ky_count_filled_nodes_002F96A0(s32 a) {
    s32 i;
    s32 r = 0;
    for (i = 0; i < 0x20; i++) {
        if (((s32 (*)(s32, s32))ky_get_node_002F80B8)(a, i) > 0) r++;
    }
    return r;
}

void ky_set_pass_flag_002F9700(s32 arg0, s32 arg1, s32 arg2) {
    D_005AC9A8[(arg0 << 6) + arg1] |= 1 << arg2;
}

void ky_set_pass_flags_all_002F9730(s32 arg0, s32 arg1) {
    D_005AC9A8[(arg0 << 6) + arg1] = 0xFFFF;
}

typedef struct {
    u8 pad0[8];
    s8 child[8];
    u8 pad10[0x10];
} Node_002F9758;

typedef struct {
    s32 count;
    Node_002F9758 nodes[1];
} Tree_002F9758;

typedef struct {
    u8 pad0[0x158];
    s32 x158;
} G_002F9758;

void ky_mark_reachable_filled_nodes_002F9758(s32 a, s32 n) {
    Tree_002F9758 *t = (Tree_002F9758 *)a;
    s32 i;
    Node_002F9758 *nodes = t->nodes;

    D_005ACB28[n] = 1;
    if (n < t->count) {
        Node_002F9758 *node = &nodes[n];
        for (i = 0; i < 8; i++) {
            s32 c = ((s8 *)node)[i + 8];
            if (c >= 0 && !D_005ACB28[c]) {
                if (ky_get_node_type_002F8640(((G_002F9758 *)D_0046B3F0)->x158, c) > 0 || ((s32 (*)(s32, s32))ky_get_node_002F80B8)(((G_002F9758 *)D_0046B3F0)->x158, c) > 0) {
                    ky_mark_reachable_filled_nodes_002F9758(a, c);
                }
            }
        }
    }
}

s32 ky_compare_job_order_002F9840(u8 *a, u8 *b) {
    u8 *r[4];
    s32 m[4];
    u8 y = *b;
    u8 x = *a;
    r[0] = (u8 *)btl_get_job_data_001CE7D8(0, x, m);
    r[1] = (u8 *)btl_get_job_data_001CE7D8(0, y, m);
    if (r[0][0xA] < r[1][0xA]) return -1;
    return r[1][0xA] < r[0][0xA];
}

typedef struct { s16 v[16]; } R002F98B8;
typedef struct { s32 n; R002F98B8 r[1]; } H002F98B8;
s32 ky_get_plate_node_fill_order_002F98B8(s32 a, s32 i) {
    H002F98B8 *h = (H002F98B8 *)oef_get_data_002BCFF8(ky_get_card_data_002EA780(a), 9, 0);
    if (i < h->n) {
        R002F98B8 *p = h->r;
        /* empty asm: steering only, keeps the +4 array base as a separate add */
        __asm__("" : "=r"(p) : "0"(p));
        p += i;
        return p->v[1];
    }
    return 0;
}

s32 ky_count_normal_nodes_002F9918(s32 a) {
    s32 hi = 0;
    s32 count = 0;
    s32 i = 0;
    s32 n = *oef_get_data_002BCFF8(ky_get_card_data_002EA780(a), 9, 0);

    for (; i < n; i++) {
        if (ky_get_node_type_002F8640(a, i) == 0) {
            s32 r = ((s32 (*)(s32, s32))ky_get_node_002F80B8)(a, i);
            count++;
            if (r != 0) {
                hi++;
            }
        }
    }
    return (hi << 16) | count;
}

typedef struct {
    u8 pad0[8];
    s8 link[8];
    u8 pad10[0x10];
} Node_002F99C8;

s32 ky_find_reachable_empty_node_002F99C8(u8 *visited, s32 node, s32 n, Node_002F99C8 *tbl) {
    s32 i;
    s32 r;
    s8 *l;
    if (visited[node]) return -1;
    if (node < n) {
        visited[node] = 1;
        l = (s8 *)&tbl[node];
        for (i = 0; i < 8; i++) {
            s32 k = l[i + 8];
            if (k >= 0 && k != node) {
                u8 *g = D_0046B3F0;
                if (((s32 (*)(s32, s32))ky_get_node_type_002F8640)(*(s32 *)(g + 0x158), k) == 0) {
                    if (((s32 (*)(s32, s32))ky_get_node_002F80B8)(*(s32 *)(g + 0x158), k) == 0) return k;
                    r = ky_find_reachable_empty_node_002F99C8(visited, k, n, tbl);
                    if (r >= 0) return r;
                } else {
                    r = ky_find_reachable_empty_node_002F99C8(visited, k, n, tbl);
                    if (r >= 0) return r;
                }
            }
        }
    }
    return -1;
}

typedef struct { s32 state; s32 v[3]; s32 sel; } St_002F9B00;
typedef struct { u8 pad[0x158]; s32 x158; s32 x15C; } G_002F9B00;
extern u8 D_00489988[];
extern u8 D_0046BC38[];
s32 ky_set_item_count_abilities_002F51C0(s32, s32, s32, u8 *, u8 *, s32);

s32 ky_job_menu_start_002F9B00(s32 a0) {
    u8 *g;
    u8 *d;
    s32 i;
    printf(D_00489988);
    ((St_002F9B00 *)&D_005AD4C0)->state = 0;
    ((G_002F9B00 *)D_0046B3F0)->x158 = 0;
    ((G_002F9B00 *)D_0046B3F0)->x15C = 0;
    for (i = 0; i < 3; i++) ((St_002F9B00 *)&D_005AD4C0)->v[i] = 0;
    kywin_system_reset_002EF670(1);
    ((void (*)(void))ky_clear_mark_buffers_002F86A0)();
    g = D_0046C038;
    d = D_0046BC38;
    ky_set_item_count_abilities_002F51C0(8, 0x5C, 0xA, g, d, 1);
    *(void **)(g + 0x34) = stub_002F9D38;
    *(void **)(g + 0x38) = ky_job_on_cancel_002F9CF0;
    *(void **)(g + 0x3C) = ky_job_on_cursor_002F9D40;
    *(void **)(g + 0x44) = ky_job_set_state_closed_002F9D28;
    ky_nop_stub_002F52D0(0xE0, 0x118, 1, g + 0x60, (s32)(d + 0xB0));
    *(s16 *)(g + 0x76) = -4;
    *(void **)(g + 0x90) = ky_draw_ability_category_header_002F5738;
    ky_nop_stub_002F52D0(0, 0, 0, g + 0xC0, (s32)(d + 0xC0));
    *(void **)(g + 0xF0) = ky_job_draw_preview_cb_002FA090;
    return ((St_002F9B00 *)&D_005AD4C0)->sel = ky_get_job_list_id_002F8488(0);
}

void ky_job_menu_end_002F9C48(s32 arg0, s32 arg1) {
    printf(D_00489998, arg1);
}

extern s32 D_005AD4C0;
extern u8 D_0046C0F8[];

void ky_job_menu_update_002F9C58(void) {
    switch (D_005AD4C0) {
    case 0:
        kywin_open_002EF838(D_0046C0F8);
        kywin_open_002EF838(D_0046C0F8 - 0x60);
        kywin_open_002EF838(D_0046C0F8 - 0xC0);
        D_005AD4C0 = 1;
        break;
    case 1:
    case 2:
        break;
    case 3:
        menu_sub17_request_exit_0023ECA8();
        break;
    }
    kywin_update_all_002EFD68();
}

void ky_job_menu_draw_002F9CE8(void) {
    ky_sync_and_present_002F5010();
}

void ky_job_on_cancel_002F9CF0(void *arg0) {
    D_005AD4C0 = 2;
    kywin_close_002EFC78(arg0);
    kywin_close_002EFC78(D_0046C098);
    tk_snd_play_se_00318AA0(4);
}

void ky_job_set_state_closed_002F9D28(void) {
    D_005AD4C0 = 3;
}

void stub_002F9D38(void) {
}

void ky_job_on_cursor_002F9D40(u8 *p) {
    s32 r = ky_get_job_list_id_002F8488(*(s16 *)(p + 8));
    D_0046C0A0 = *(u16 *)(p + 8);
    D_005AD4D0 = r;
    ky_show_ability_help_002F60D8(r);
}

typedef struct { s32 state; s32 index; s32 alpha; s32 xC; s32 sel; } St_002F9D80;
extern s16 D_0046C570[];
extern s32 D_0046C5B4;
void kydraw_model_default_002EB5A8(s32, s32);
void kydraw_submit_model_blend_002EBA68();

void ky_job_draw_owned_icon_chart_002F9D80(void) {
    f32 m0[16];
    f32 m1[16];
    f32 m2[16];
    if (((St_002F9D80 *)&D_005AD4C0)->index >= 0) {
        u8 *g = D_0046B3F0;
        s32 *q;
        s32 *tex;
        s32 i;
        s32 n;
        tex = oef_get_data_002BCFF8(*(s32 *)(g + 0x18), 4, 1);
        kydraw_flush_002EA878();
        sceGsSyncPath(0, 0);
        kymath_matrix_rotz_at_002EF348((u8 *)m0, 0x170, 0x90, D_0046C5B4);
        ((void (*)(s32, s32, f32 *, s32 *, s32, s32, s32, s32, s32, s32))kydraw_submit_model_blend_002EBA68)(*(s32 *)(g + 0x150), *(s32 *)(g + 0x154), m0, tex, 0, 1, 0, 0, 0x68, ((St_002F9D80 *)&D_005AD4C0)->alpha / 8);
        sceGsSyncPath(0, 0);
        kydraw_begin_002EA838();
        kymath_translate_xy_m64_002EF190(m1, 0, 0);
        q = (s32 *)0x70000000;
        q[2] = draw_build_anim_sprite_scaled1_00214AD0(q[2], 0x170, 0x9B, *(s32 *)(g + 0x18), 0, ((St_002F9D80 *)&D_005AD4C0)->index, 0x2F00, 0x3640);
        n = draw_get_anim_length_00214070(*(s32 *)(g + 0x18), 0);
        q[1] = 0;
        kydraw_flush_002EA878();
        sceVu0MulMatrix(m2, D_0046BAA0, m1);
        for (i = 0; i < 0x11; i++) {
            if (ky_get_job_owned_count_002F8470(i) > 0) {
                kydraw_grid_node_icon_fade_002EDC78(D_0046C570[i * 2], D_0046C570[i * 2 + 1], i + 7, 1, ((St_002F9D80 *)&D_005AD4C0)->alpha, (s32)m2);
            } else {
                kydraw_grid_node_icon_fade_002EDC78(D_0046C570[i * 2], D_0046C570[i * 2 + 1], i + 7, 0, ((St_002F9D80 *)&D_005AD4C0)->alpha, (s32)m2);
            }
        }
        kydraw_flush_002EA878();
        if ((u32)(((St_002F9D80 *)&D_005AD4C0)->state - 2) >= 2) {
            if (((St_002F9D80 *)&D_005AD4C0)->alpha < 0x80) ((St_002F9D80 *)&D_005AD4C0)->alpha += 8;
            if (((St_002F9D80 *)&D_005AD4C0)->index < n - 1) {
                ((St_002F9D80 *)&D_005AD4C0)->index++;
            } else {
                s32 k = ((St_002F9D80 *)&D_005AD4C0)->sel;
                if (k >= 0) {
                    s32 j = k;
                    if (j == 0xF) j = 0xE;
                    else if (j == 0x12) j = 0xF;
                    else if (k == 0x15) j = 0x10;
                    else j--;
                    kydraw_grid_node_icon_fade_002EDC78(D_0046C570[j * 2], D_0046C570[(j * 2) | 1], 0x19, 0, 0, (s32)m2);
                    kydraw_flush_002EA878();
                    sceGsSyncPath(0, 0);
                    kydraw_model_default_002EB5A8(D_0046C570[j * 2], D_0046C570[(j * 2) | 1]);
                    sceGsSyncPath(0, 0);
                    kydraw_begin_002EA838();
                }
            }
        } else {
            if (((St_002F9D80 *)&D_005AD4C0)->alpha > 0) ((St_002F9D80 *)&D_005AD4C0)->alpha -= 8;
            ((St_002F9D80 *)&D_005AD4C0)->index--;
        }
        D_0046C5B4++;
    }
}

void ky_job_draw_preview_cb_002FA090(void) {
    ky_job_draw_owned_icon_chart_002F9D80();
}

extern u8 D_004899A8[];
s32 save_get_job_stat_count_001D23E0(s32, s32);

s32 ky_cam_pick_random_002FA098(s32 a) {
    s32 v;
    if (((s32 (*)(s32))save_get_job_stat_count_001D23E0)(a) < 2) {
        printf(D_004899A8);
        return a;
    }
    {
        s32 t = rand_next_001BCCD8() % 3 - 1;
        v = a + t;
    }
    if (v < 0) v = 2;
    if (v >= 3) v = 0;
    return v;
}

s32 return_zero_002FA118(void) {
    return 0;
}

s32 return_zero_002FA120(void) {
    return 0;
}

s32 return_zero_002FA128(void) {
    return 0;
}

typedef struct { u8 pad0[8]; s16 x8; u8 padA[0x14]; s16 x1E; } S_002FA130_sub;
typedef struct { u8 pad0[0x180]; S_002FA130_sub x180; } S_002FA130_c;
typedef struct { u8 pad0[0x160]; s32 x160; } S_002FA130_b;
extern u8 D_004899C0[];
void kywin_clamp_cursor_002EF7C8(u8 *);

void ky_job_changed_002FA130(s32 a) {
    s32 i;
    s32 n;
    ky_show_ability_help_002F60D8(a);
    save_set_player_job_001D1C78(((S_002FA130_b *)D_0046B3F0)->x160, a);
    ky_refresh_chr_after_change_002FCFB8(((S_002FA130_b *)D_0046B3F0)->x160, 0);
    n = ((S_002FA130_c *)D_0046C038)->x180.x1E;
    for (i = 0; i < n; i++) {
        if ((a & 0xFF) == ky_get_job_list_id_002F8488(i)) {
            ((S_002FA130_c *)D_0046C038)->x180.x8 = i;
            kywin_clamp_cursor_002EF7C8((u8 *)&((S_002FA130_c *)D_0046C038)->x180);
            break;
        }
    }
    printf(D_004899C0, a);
}

extern u8 D_004899D8[];
extern u8 D_004899F8[];
extern u8 D_0046BC38[];
extern u8 D_0046BE38[];
void ky_equip_draw_stat_bars_002FB9F8(s32, s16 *);
void ky_equip_draw_auto_ability_panel_002FB518(s32, s16 *);
void ky_equip_draw_attribute_row_002FB8B0(s32 a0, s16 *p, s32 idx);
void ky_ability_on_decide_002FD430(u8 *p);
void ky_equip_goto_next_chr_002FB010(s32 a);

typedef struct { u8 pad[0x34]; s32 x34; s32 x38; s32 x3C; s32 x40; } W_002FA1E8;

void ky_ability_menu_start_002FA1E8(s32 a0) {
    u8 *s;
    u8 *m = D_0046B3F0;
    u8 *g = D_0046C038;
    u8 *d;
    s32 n;
    s32 i;

    printf(D_004899D8, a0);
    s = (u8 *)&D_005AD4F0;
    *(s32 *)(s + 0x2C) = 1;
    *(s32 *)(m + 0x294) = 0;
    *(s32 *)(m + 0x158) = ((s32 (*)(s32))ky_get_chr_plate_id_002F8EE8)(a0);
    *(s32 *)(m + 0x164) = ky_get_job_normalized_002F7548(a0);
    *(s32 *)(m + 0x160) = a0;
    *(s32 *)(m + 0x15C) = 0;
    *(s32 *)(m + 0x28C) = save_get_player_equip_001D3BD0(a0, 0);
    *(s32 *)(m + 0x290) = save_get_player_equip_001D3BD0(a0, 1);
    *(s32 *)(s + 0x18) = ((s32 (*)(s32))ky_get_chr_plate_id_002F8EE8)(a0);
    printf(D_004899F8, *(s32 *)(m + 0x28C), *(s32 *)(m + 0x290));
    kywin_system_reset_002EF670(1);
    ((void (*)(void))ky_clear_mark_buffers_002F86A0)();
    d = D_0046BC38;
    ky_nop_stub_002F52D0(0xD8, 0x5C, 1, g, (s32)d);
    *(s16 *)(g + 0x24) = 0x120;
    *(s16 *)(g + 0x26) = 0x60;
    *(s16 *)(g + 0x12) = 0x10;
    *(s32 *)(g + 0x30) = (s32)ky_equip_draw_stat_bars_002FB9F8;
    ky_nop_stub_002F52D0(0x158, 0xBC, 1, g + 0x60, (s32)(d + 0x10));
    *(s32 *)(g + 0x90) = (s32)ky_equip_draw_auto_ability_panel_002FB518;
    *(s16 *)(g + 0x86) = 0xC0;
    *(s16 *)(g + 0x84) = 0xA0;
    ky_nop_stub_002F52D0(8, 0x14C, 0, g + 0x120, (s32)(d + 0x20));
    *(s16 *)(g + 0x144) = 0xC0;
    *(s16 *)(g + 0x146) = 0x30;
    *(s16 *)(g + 0x132) = 0x24;
    *(s32 *)(g + 0x150) = (s32)ky_equip_draw_exp_next_002FB728;
    *(s16 *)(g + 0xDC) = 9;
    *(s16 *)(g + 0xC8) = 0;
    *(s16 *)(g + 0xDE) = 9;
    *(s16 *)(g + 0xE0) = 0xD8;
    *(s16 *)(g + 0xE2) = 0xCC;
    *(s16 *)(g + 0xE4) = 0x80;
    *(s16 *)(g + 0xE6) = 0x16;
    *(s16 *)(g + 0xD6) = 0;
    *(s32 *)(g + 0xF4) = 0;
    *(s32 *)(g + 0xF8) = 0;
    *(s32 *)(g + 0xEC) = (s32)(d + 0x30);
    *(s16 *)(g + 0xD8) = 5;
    *(s32 *)(g + 0xFC) = 0;
    *(s32 *)(g + 0x100) = 0;
    *(s32 *)(g + 0x104) = 0;
    *(s32 *)(g + 0xF0) = (s32)ky_equip_draw_attribute_row_002FB8B0;
    n = ky_set_item_count_abilities_002F51C0(8, 0x5C, 0xB, g + 0x180, d + 0x100, 2);
    *(s32 *)(g + 0x1B4) = (s32)ky_ability_on_decide_002FD430;
    *(s32 *)(g + 0x1B8) = (s32)ky_ability_on_cancel_002FD3A8;
    *(s32 *)(g + 0x1BC) = (s32)ky_ability_on_cursor_002FD4E0;
    *(s32 *)(g + 0x1C4) = (s32)ky_ability_on_list_deleted_002FD398;
    *(s32 *)(g + 0x1C8) = (s32)ky_equip_goto_next_chr_002FB010;
    for (i = 0; i < n; i++) {
        if (D_0046B3F0[0x164] == ky_get_job_list_id_002F8488(i)) {
            {
                u8 *p = D_0046C038;
                *(s16 *)(p + 0x188) = i;
            }
            break;
        }
    }
    {
        u8 *h;
        u8 *q;
        W_002FA1E8 *w;
        s32 *t;

        /* D_0046BC38 + 0x200 is D_0046BE38 and D_0046BE38 + 0x200 is D_0046C038. The compiler numbers these
           addresses by a hash of their symbol names, so the base chosen here decides which register each gets. */
        h = D_0046BE38 + 0x3E0;
        d = D_0046BC38 + 0x200;
        ky_nop_stub_002F52D0(8, 0x5C, 1, h, (s32)d);
        h = D_0046BE38 + 0x200;
        *(s16 *)(h + 0x204) = 0x80;
        *(s16 *)(h + 0x206) = 0x16;
        *(s32 *)(h + 0x210) = 0;
        q = D_0046B3F0;
        t = (s32 *)((u8 *)&D_005AD4F0 + 0x3C);
        w = (W_002FA1E8 *)&D_005AD4F0;
        w->x34 = (s32)btl_get_command_list_001CF8B8((s32)*(u8 **)(q + 0x160), 0x20, t);
        w->x38 = (s32)btl_get_command_list_001CF8B8(*(s32 *)(q + 0x160), 0x1F, t + 1);
        ky_snapshot_chr_stats_002FD1D8();
        D_005AD4F0 = 0;
    }
}

void ky_ability_menu_end_002FA500(s32 arg0, s32 arg1) {
    printf(D_00489A10, arg1);
}

void ky_ability_menu_update_002FA510(void) {
    switch (D_005AD4F0) {
    case 0:
        kywin_open_002EF838(D_0046C038);
        kywin_open_002EF838(D_0046C038 + 0xC0);
        kywin_open_002EF838(D_0046C038 + 0x60);
        ((s32 (*)(u8 *))kywin_open_002EF838)(D_0046C038 + 0x180);
        D_005AD4F0 = 1;
        break;
    case 2:
        if (ability_menu_is_list_open_0024D290() == 0) {
            kywin_open_002EF838(D_0046C038);
            kywin_open_002EF838(D_0046C038 + 0xC0);
            kywin_open_002EF838(D_0046C038 + 0x60);
            kywin_close_002EFC78(D_0046C038 + 0x1E0);
            kywin_start_move_down_002EFCC8(D_0046C038 + 0x180);
            kywin_bring_to_front_002EF700(D_0046C038 + 0x180);
            D_005AD4F0 = 1;
            kywin_set_cursor_move_hold_002EF620(0);
        }
        break;
    case 4:
        if (((SD_002FAF10 *)&D_005AD4F0)->x10 != 0) D_005AD4F0 = 3;
        break;
    case 3:
        ability_menu_request_close_0024D1E8();
        break;
    case 5:
        if (((SD_002FAF10 *)&D_005AD4F0)->x10 != 0) {
            D_005AD4F0 = 6;
            printf(D_00489A20);
        }
        break;
    case 6:
        menu_reopen_slot4_logged_0024D1F8(((SD_002FAF10 *)&D_005AD4F0)->x30);
        kywin_set_input_locked_002EF640(0);
        break;
    case 1:
        break;
    }
    kywin_update_all_002EFD68();
}

void ky_ability_menu_draw_002FA668(void) {
    ky_sync_and_present_002F5010();
}

extern u8 D_00489A50[];
extern u8 D_004899F8[];
extern u8 D_0046BC38[];
s32 ky_equip_first_usable_slot_002FB310(void);
s32 ky_equip_find_plate_cursor_002FBFE0(void);
void ky_plate_setup_view_002FC930(void);
void ky_nop_stub3_002F54E0(s32, s32, u8 *, u8 *);
void ky_nop_stub2_002F5330(s32, s32, u8 *, u8 *);
void ky_equip_on_select_slot_002FB0C8(u8 *);
void ky_equip_close_menu_002FAED0(void);
void ky_equip_draw_stat_bars_002FB9F8(s32, s16 *);
void ky_equip_draw_auto_ability_panel_002FB518(s32, s16 *);
void ky_equip_on_decide_plate_002FBE58(u8 *);
void ky_equip_close_plate_windows_002FC728(void);
void ky_equip_deleted_plate_002FC7D8(void);
void ky_equip_on_decide_accessory_002FC458(u8 *);
void ky_equip_return_to_slot_list_002FC798(void);
void ky_equip_draw_attribute_row_002FB8B0(s32 a0, s16 *p, s32 idx);
void ky_draw_message_box_106e_002FCA28(s32, s16 *);
void ky_draw_message_box_106f_002FCC08(s32, s16 *);
s32 ky_equip_menu_start_002FA670(s32 a0) {
    s32 x;
    s32 y;
    u8 *s;
    u8 *g;
    u8 *m;
    u8 *d;
    s = (u8 *)&D_005AD4F0;
    g = D_0046C038;
    printf(D_00489A50, a0);
    m = D_0046B3F0;
    *(s32 *)(m + 0x294) = 0;
    *(s32 *)(s + 0x2C) = 0;
    *(s32 *)(m + 0x158) = ((s32 (*)(s32))ky_get_chr_plate_id_002F8EE8)(a0);
    *(s32 *)(m + 0x164) = ky_get_job_normalized_002F7548(a0);
    *(s32 *)(m + 0x15C) = 0;
    *(s32 *)(m + 0x150) = 0;
    *(s32 *)(m + 0x160) = a0;
    *(s32 *)(m + 0x154) = 0;
    *(s32 *)(m + 0x28C) = save_get_player_equip_001D3BD0(a0, 0);
    *(s32 *)(m + 0x290) = save_get_player_equip_001D3BD0(a0, 1);
    *(s32 *)(s + 0x18) = ((s32 (*)(s32))ky_get_chr_plate_id_002F8EE8)(a0);
    printf(D_004899F8, *(s32 *)(m + 0x28C), *(s32 *)(m + 0x290));
    kywin_system_reset_002EF670(1);
    ((void (*)(void))ky_clear_mark_buffers_002F86A0)();
    d = D_0046BC38;
    *(s16 *)(g + 0x13c) = 7;
    *(s16 *)(g + 0x13e) = 7;
    *(s16 *)(g + 0x140) = 8;
    *(s16 *)(g + 0x142) = 0x5C;
    *(s16 *)(g + 0x146) = 0x18;
    *(s16 *)(g + 0x138) = 4;
    *(s32 *)(g + 0x150) = (s32)ky_equip_draw_slot_row_002FB3B0;
    *(s32 *)(g + 0x154) = (s32)ky_equip_on_select_slot_002FB0C8;
    *(s32 *)(g + 0x158) = (s32)ky_equip_on_decide_close_002FADD8;
    *(s32 *)(g + 0x15c) = (s32)ky_equip_show_slot_help_002FB340;
    *(s16 *)(g + 0x144) = 0xC0;
    *(s32 *)(g + 0x164) = (s32)ky_equip_close_menu_002FAED0;
    *(s16 *)(g + 0x136) = 0;
    *(s32 *)(g + 0x168) = (s32)ky_equip_begin_next_chr_002FAF10;
    *(s32 *)(g + 0x14c) = (s32)d;
    *(s32 *)(g + 0x160) = 0;
    ky_nop_stub_002F52D0(0xD8, 0x5C, 1, g, (s32)(d + 0x80));
    *(s16 *)(g + 0x24) = 0x120;
    *(s16 *)(g + 0x26) = 0x60;
    *(s16 *)(g + 0x12) = 0x10;
    *(s32 *)(g + 0x30) = (s32)ky_equip_draw_stat_bars_002FB9F8;
    ky_nop_stub_002F52D0(0x158, 0xBC, 1, g + 0x60, (s32)(d + 0x90));
    *(s32 *)(g + 0x90) = (s32)ky_equip_draw_auto_ability_panel_002FB518;
    *(s16 *)(g + 0x86) = 0xC0;
    *(s16 *)(g + 0x84) = 0xA0;
    ky_nop_stub_002F52D0(8, 0x14C, 0, g + 0x300, (s32)(d + 0x380));
    *(s16 *)(g + 0x324) = 0xC0;
    *(s16 *)(g + 0x326) = 0x30;
    *(s16 *)(g + 0x312) = 0x24;
    *(s32 *)(g + 0x330) = (s32)ky_equip_draw_exp_next_002FB728;
    ky_nop_stub3_002F54E0(0xF0, 0x2C, g + 0x180, d + 0xA0);
    *(s16 *)(g + 0x196) = 2;
    *(s32 *)(s + 8) = ky_set_item_count_plates_002F5030(8, 0x79, 9, g + 0x1E0, (s32)(d + 0xB0));
    *(s16 *)(g + 0x1f0) = 1;
    *(s16 *)(g + 0x1e8) = ky_equip_find_plate_cursor_002FBFE0();
    *(s32 *)(g + 0x214) = (s32)ky_equip_on_decide_plate_002FBE58;
    *(s32 *)(g + 0x218) = (s32)ky_equip_on_cancel_plate_002FC400;
    *(s32 *)(g + 0x21c) = (s32)ky_equip_on_cursor_plate_002FC670;
    *(s32 *)(g + 0x220) = (s32)ky_equip_close_plate_windows_002FC728;
    *(s32 *)(g + 0x224) = (s32)ky_equip_deleted_plate_002FC7D8;
    ky_plate_setup_view_002FC930();
    ky_nop_stub_002F52D0(0xDE, 0x14A, 1, g + 0x360, (s32)(d + 0x210));
    *(s32 *)(g + 0x390) = (s32)ky_draw_plate_list_entry_002F5558;
    *(s16 *)(g + 0x376) = -4;
    *(void **)(s + 0xC) = (void *)ky_set_item_count_accessories_002F50F8(8, 0x95, 8, g + 0x2A0, (s32)(d + 0x220));
    *(s32 *)(g + 0x2d4) = (s32)ky_equip_on_decide_accessory_002FC458;
    *(s32 *)(g + 0x2d8) = (s32)ky_equip_on_cancel_accessory_002FC370;
    *(s16 *)(g + 0xdc) = 9;
    *(s32 *)(g + 0x2dc) = (s32)ky_equip_on_cursor_accessory_002FC2B0;
    *(s32 *)(g + 0x2e0) = (s32)ky_equip_return_to_slot_list_002FC798;
    *(s32 *)(g + 0x2e4) = (s32)ky_equip_deleted_plate_002FC7D8;
    *(s16 *)(g + 0xc8) = 0;
    *(s16 *)(g + 0xde) = 9;
    *(s16 *)(g + 0xe0) = 0xD8;
    *(s16 *)(g + 0xe2) = 0xCC;
    *(s16 *)(g + 0xe4) = 0x80;
    *(s16 *)(g + 0xe6) = 0x16;
    *(s16 *)(g + 0xd6) = 0;
    *(s32 *)(g + 0xf4) = 0;
    *(s32 *)(g + 0xf8) = 0;
    *(s32 *)(g + 0xec) = (s32)(d + 0x2D0);
    *(s16 *)(g + 0xd8) = 5;
    *(s32 *)(g + 0xfc) = 0;
    *(s32 *)(g + 0x100) = 0;
    *(s32 *)(g + 0x104) = 0;
    *(s32 *)(g + 0xf0) = (s32)ky_equip_draw_attribute_row_002FB8B0;
    ky_get_message_size_106e_002FCE68(&x, &y);
    ky_nop_stub2_002F5330(x, y, g + 0x3C0, d + 0x360);
    *(s32 *)(g + 0x3f0) = (s32)ky_draw_message_box_106e_002FCA28;
    *(s32 *)(g + 0x3f4) = (s32)ky_close_plate_sublist_002FCDE8;
    ky_get_message_size_106f_002FCF08(&x, &y);
    ky_nop_stub2_002F5330(x, y, g + 0x420, d + 0x370);
    *(void **)(g + 0x450) = (void *)ky_draw_message_box_106f_002FCC08;
    *(void **)(g + 0x454) = (void *)ky_close_accessory_sublist_002FCE28;
    *(s32 *)(s + 0x34) = (s32)btl_get_command_list_001CF8B8(*(s32 *)(m + 0x160), 0x20, (s32 *)(s + 0x3C));
    *(s32 *)(s + 0x38) = (s32)btl_get_command_list_001CF8B8(*(s32 *)(m + 0x160), 0x1F, (s32 *)(s + 0x40));
    D_005AD4F0 = 0;
    ky_snapshot_chr_stats_002FD1D8();
    if (*(s32 *)(s + 4) <= 0) {
        *(s32 *)(s + 0x44) = 1;
    } else if (!(ky_get_job_normalized_002F7548(*(s32 *)(m + 0x160)) & 0xFF)) {
        *(s32 *)(s + 0x44) = 2;
    }
    {
        s32 r = ky_equip_first_usable_slot_002FB310();
        u8 *h = D_0046C038;
        *(s16 *)(h + 0x128) = r;
    }
}

void ky_equip_menu_end_002FAAE8(s32 arg0, s32 arg1) {
    printf(D_00489A68, arg1);
}

typedef struct {
    s32 x0;
    s32 x4;
    u8 p8[8];
    s32 x10;
    u8 p14[0x1C];
    s32 x30;
    u8 p34[0x10];
    s32 x44;
} SD_002FAAF8;

extern u8 D_00489A78[];
extern u8 D_00489A90[];
extern u8 D_00489AA8[];
extern u8 D_00489AB8[];

void ky_equip_menu_update_002FAAF8(void) {
    s32 buf[3];
    s32 i;

    switch (D_005AD4F0) {
    case 0:
        kywin_open_002EF838(D_0046C038);
        kywin_open_002EF838(D_0046C038 + 0xC0);
        kywin_open_002EF838(D_0046C038 + 0x60);
        kywin_open_002EF838(D_0046C038 + 0x300);
        kywin_open_002EF838(D_0046C038 + 0x120);
        D_005AD4F0 = 1;
    case 1: {
        SD_002FAAF8 *s = (SD_002FAAF8 *)&D_005AD4F0;
        if (s->x44 > 0) {
            u8 *g = D_0046C158;
            if (kywin_check_flags_002EF650(g)) {
                s32 n = s->x44;

                if (n == 1) {
                    *(s16 *)(g + 8) = n;
                    ky_equip_show_slot_help_002FB340(g);
                    kywin_open_002EF838(g + 0x300);
                    printf(D_00489A78);
                    D_005AD4F0 = 2;
                    s->x44 = 2;
                } else if (n == 2 && s->x4 > 0) {
                    *(s16 *)(g + 8) = 3;
                    ky_equip_show_slot_help_002FB340(g);
                    kywin_open_002EF838(g + 0x2A0);
                    printf(D_00489A90);
                    D_005AD4F0 = 3;
                    s->x44 = 3;
                } else {
                    SD_002FAAF8 *t = (SD_002FAAF8 *)&D_005AD4F0;
                    if (t->x44 == 3 && (u8)ky_get_job_normalized_002F7548(D_0046B550)) {
                        t->x44 = 0;
                        ky_equip_check_warnings_002FD108();
                    } else {
                        ((SD_002FAAF8 *)&D_005AD4F0)->x44 = 0;
                    }
                }
                kywin_set_input_locked_002EF640(0);
            } else if (kywin_check_flags_002EF650(g + 0x2A0) || kywin_check_flags_002EF650(g + 0x300)) {
                kywin_set_input_locked_002EF640(0);
            } else {
                kywin_set_input_locked_002EF640(1);
            }
        }
        break;
    }
    case 6:
        if (((SD_002FAAF8 *)&D_005AD4F0)->x10 != 0) {
            D_005AD4F0 = 5;
            printf(D_00489AA8);
        }
        break;
    case 5:
        printf(D_00489AB8);
        mresult_clear_slot_flag_002E8CB0(D_0046B550);
        if (mresult_get_slot_flags_002E8CE8(buf) > 0) {
            for (i = 0; i < 3; i++) {
                if (buf[i]) {
                    menu_sub7_reopen_0023EAF8(i);
                    break;
                }
            }
        } else {
            menu_sub7_request_exit_0023EAE8();
        }
        break;
    case 7:
        if (((SD_002FAAF8 *)&D_005AD4F0)->x10 != 0) {
            D_005AD4F0 = 8;
            printf(D_00489A20);
        }
        break;
    case 8:
        menu_sub7_reopen_0023EAF8(((SD_002FAAF8 *)&D_005AD4F0)->x30);
        kywin_set_input_locked_002EF640(0);
        break;
    }
    if (D_005AD4F0 == 5 || D_005AD4F0 == 8 || !(i = ky_get_job_normalized_002F7548(D_0046B550) & 0xFF)) {
        ky_show_stat_compare_002FD280(1);
    } else {
        ky_show_stat_compare_002FD280(0);
    }
    kywin_update_all_002EFD68();
}

void ky_equip_menu_draw_002FADD0(void) {
    ky_sync_and_present_002F5010();
}

void ky_equip_on_decide_close_002FADD8(u8 *a0) {
    s32 *s = &D_005AD4F0;
    if (s[1] <= 0) { kywin_open_002EF838(D_0046C458);
    printf(D_00489AF8);
    return;
    } if (!(u8)ky_get_job_normalized_002F7548(D_0046B550)) { kywin_open_002EF838(D_0046C3F8);
    printf(D_00489B10);
    return;
    } D_005AD4F0 = 6;
    s[4] = 0;
    printf(D_00489B28);
    kywin_close_002EFC78(D_0046C038);
    kywin_close_002EFC78(D_0046C038 + 0xC0);
    kywin_close_002EFC78(D_0046C038 + 0x60);
    kywin_close_002EFC78(D_0046C038 + 0x300);
    kywin_close_002EFC78(a0);
    tk_snd_play_se_00318AA0(4);
}

void ky_equip_close_menu_002FAED0(void) {
    s32 *p = &D_005AD4F0;
    printf(D_00489B40, *p);
    p[4] = 1;
}

void ky_equip_begin_next_chr_002FAF10(s32 a) {
    s32 r;
    if (((SD_002FAF10 *)&D_005AD4F0)->x4 <= 0) mresult_set_slot_flag_002E8CC8(((SG_002FAF10 *)D_0046B3F0)->x160);
    else if ((u8)ky_get_job_normalized_002F7548(((SG_002FAF10 *)D_0046B3F0)->x160) == 0) mresult_set_slot_flag_002E8CC8(((SG_002FAF10 *)D_0046B3F0)->x160);
    else mresult_clear_slot_flag_002E8CB0(((SG_002FAF10 *)D_0046B3F0)->x160);
    r = ky_get_next_party_chr_002FD538(a);
    kywin_close_002EFC78(D_0046C038);
    kywin_close_002EFC78(D_0046C038 + 0xC0);
    kywin_close_002EFC78(D_0046C038 + 0x60);
    kywin_close_002EFC78(D_0046C038 + 0x300);
    kywin_close_002EFC78(D_0046C038 + 0x120);
    D_005AD4F0 = 7;
    ((SD_002FAF10 *)&D_005AD4F0)->x30 = r;
    ((SD_002FAF10 *)&D_005AD4F0)->x10 = 0;
    kywin_set_input_locked_002EF640(1);
    ((SG_002FAF10 *)D_0046B3F0)->x29C = 1;
    tk_snd_play_se_00318AA0(1);
}

typedef struct { u8 p0[0x10]; s32 x10; u8 p14[0x1C]; s32 x30; } SD_002FB010;
typedef struct { u8 p0[0x160]; s32 x160; s32 x164; u8 p168[0x134]; s32 x29C; } SG_002FB010;

extern u8 D_00489B58[];

void ky_equip_goto_next_chr_002FB010(s32 a) {
    s32 r;
    SG_002FB010 *g;
    r = ky_get_next_party_chr_002FD538(a);
    g = (SG_002FB010 *)D_0046B3F0;
    save_set_player_job_001D1C78(g->x160, g->x164);
    ky_refresh_chr_after_change_002FCFB8(g->x160, 1);
    kywin_close_002EFC78(D_0046C038);
    kywin_close_002EFC78(D_0046C038 + 0xC0);
    kywin_close_002EFC78(D_0046C038 + 0x60);
    kywin_close_002EFC78(D_0046C038 + 0x180);
    printf(D_00489B58, r);
    D_005AD4F0 = 5;
    ((SD_002FB010 *)&D_005AD4F0)->x30 = r;
    ((SD_002FB010 *)&D_005AD4F0)->x10 = 0;
    kywin_set_input_locked_002EF640(1);
    g->x29C = 1;
    tk_snd_play_se_00318AA0(1);
}

extern s16 D_0046C2E0;

typedef struct {
    s32 x0;
    s32 x4;
    s32 x8;
    s32 xC;
} SD_002FB0C8;

typedef struct {
    u8 p0[0x28C];
    s32 x28C[2];
    s32 x294;
} SG_002FB0C8;

void ky_equip_on_select_slot_002FB0C8(u8 *a) {
    s32 h = *(s16 *)(a + 8);
    if (h < 2) {
        if (D_0046B558 > 0) {
            ky_open_plate_list_002FD050();
            ((void (*)(s32, s32, s32, s32, f32))kypar_play_002EAF10)(*(s16 *)(a + 0x28), *(s16 *)(a + 0x2A), 6, 0, 1.0f);
            tk_snd_play_se_00318AA0(0x54);
            tk_snd_play_se_00318AA0(1);
        } else {
            tk_snd_play_se_00318AA0(3);
        }
    } else if (h < 4) {
        if (D_005AD4F4 > 0) {
            ky_open_accessory_list_002FD0C0();
            ((void (*)(s32, s32, s32, s32, f32))kypar_play_002EAF10)(*(s16 *)(a + 0x28), *(s16 *)(a + 0x2A), 6, 0, 1.0f);
            tk_snd_play_se_00318AA0(0x54);
            tk_snd_play_se_00318AA0(1);
        } else {
            tk_snd_play_se_00318AA0(3);
        }
    } else {
        s32 i;
        ((SG_002FB0C8 *)D_0046B3F0)->x294 = h - 5;
        D_005AD4F0 = 4;
        kywin_close_002EFC78(D_0046C338);
        kywin_start_move_up_002EFCB0(a);
        if (((SG_002FB0C8 *)D_0046B3F0)->x28C[((SG_002FB0C8 *)D_0046B3F0)->x294] == 0) {
            *(s16 *)(D_0046C338 - 0x58) = 0;
        } else {
            for (i = 0; i < ((SD_002FB0C8 *)&D_005AD4F0)->xC; i++) {
                if ((((SG_002FB0C8 *)D_0046B3F0)->x28C[((SG_002FB0C8 *)D_0046B3F0)->x294] & 0xFFF) == (ky_get_accessory_list_id_002F85E8(i) & 0xFFF)) {
                    D_0046C2E0 = i;
                    break;
                }
            }
        }
        kywin_open_002EF838(D_0046C2D8);
        ky_snapshot_chr_stats_002FD1D8();
        ((void (*)(s32, s32, s32, s32, f32))kypar_play_002EAF10)(*(s16 *)(a + 0x28), *(s16 *)(a + 0x2A), 6, 0, 1.0f);
        tk_snd_play_se_00318AA0(0x54);
        tk_snd_play_se_00318AA0(1);
    }
}

s32 ky_equip_first_usable_slot_002FB310(void) {
    if (D_0046B558 > 0) return 1;
    return D_005AD4F4 > 0 ? 3 : 5;
}

void ky_equip_show_slot_help_002FB340(u8 *o) {
    s32 t = *(s16 *)(o + 8);
    if (t == 0 || t == 2 || t == 4) {
    } else if (t == 1) {
        ky_show_plate_help_002F6028(D_005AD508);
    } else if (t == 3) {
        ky_show_ability_help_002F60D8(D_0046B554);
    } else if (t == 5) {
        ky_show_accessory_help_002F6058(D_0046B67C);
    } else if (t == 6) {
        ky_show_accessory_help_002F6058(D_0046B680);
    }
}

void ky_equip_draw_slot_row_002FB3B0(s32 a0, s16 *a1, s32 a2) {
    s32 idx;
    if (a2 == 0 || a2 == 2 || a2 == 4) {
        if (a2 == 0) idx = 0;
        else if (a2 == 2) idx = 1;
        else if (a2 == 4) idx = 2;
        kydraw_sprite_002EBDE0(a1[0] + 8, a1[1] + 3, 0x4006C80621312F00, D_0046C5C0 + idx * 8);
    } else if (a2 == 1) {
        if (D_0046B558 > 0) {
            ky_draw_plate_name_002F6160(a1[0] + 8, a1[1] + 3, D_005AD508, 0);
        } else {
            ky_draw_plate_name_002F6160(a1[0] + 8, a1[1] + 3, D_005AD508, 1);
        }
    } else if (a2 == 3) {
        if (D_005AD4F4 > 0) {
            ky_draw_ability_name_002F62D8(a1[0] + 8, a1[1] + 3, D_0046B554, 0);
        } else {
            ky_draw_ability_name_002F62D8(a1[0] + 8, a1[1] + 3, D_0046B554, 1);
        }
    } else if (a2 == 5) {
        ky_draw_item_name_or_none_002F6388(a1[0] + 8, a1[1] + 3, D_0046B67C, 0);
    } else if (a2 == 6) {
        ky_draw_item_name_or_none_002F6388(a1[0] + 8, a1[1] + 3, D_0046B680, 0);
    }
}

extern u8 D_0046C5D8[];

typedef struct { s32 x0; s32 x4; s32 x8; } Spr_002FB518;

void ky_equip_draw_auto_ability_panel_002FB518(s32 a0, s16 *p) {
    s32 r;
    s32 i;
    s32 n;
    s32 count;
    u16 *list;
    u8 *e;
    u8 *str;

    kydraw_flush_002EA878();
    r = ((s32 (*)(s32, s32, s32, s32, s32, s32))draw_window_background_packet_00206B88)(((Spr_002FB518 *)0x70000000)->x8, p[0], p[1] * 0x455 / 1024, p[2], p[3] * 0x455 / 1024, 0);
    ((Spr_002FB518 *)0x70000000)->x4 = 0;
    ((Spr_002FB518 *)0x70000000)->x8 = r;
    kydraw_flush_002EA878();
    r = draw_window_packet_002126C0(((Spr_002FB518 *)0x70000000)->x8, p[0], p[1] * 0x455 / 1024, p[2], p[3] * 0x455 / 1024, 0);
    ((Spr_002FB518 *)0x70000000)->x4 = 0;
    ((Spr_002FB518 *)0x70000000)->x8 = r;
    kydraw_flush_002EA878();
    i = ky_get_job_normalized_002F7548(D_0046B550) & 0xFF;
    if (i) {
        s32 *d = &D_005AD4F0;
        count = 0;
        n = d[15];
        list = (u16 *)d[13];
        for (i = 0; i < n; i++) {
            if (list[i] != 0xFF) {
                e = (u8 *)btl_get_data_by_id_001CE088(list[i], &str);
                count++;
                r = ((s32 (*)(s32, u8 *, s32, s32))draw_build_string_0020A150)(((Spr_002FB518 *)0x70000000)->x8, str += *(u16 *)e, p[0] + 8, (p[1] + i * 18 + 0xC) * 0x455 / 1024);
                ((Spr_002FB518 *)0x70000000)->x4 = 0;
                ((Spr_002FB518 *)0x70000000)->x8 = r;
                kydraw_flush_002EA878();
                if (count == 8) break;
            }
        }
    }
    kydraw_sprite_002EBDE0(p[0], p[1], 0x4006C80621312F00, D_0046C5D8);
}

void ky_equip_draw_exp_next_002FB728(s32 a0, s16 *p) {
    u8 *g = (u8 *)((s32 (*)(s32))save_get_owner_player_record_001D0AC0)(D_0046B550);
    s32 v;
    s32 r;
    u8 *spr = (u8 *)0x70000000;
    kydraw_sprite_002EBDE0(p[0] + 0xC, p[1] + 7, 0x4006C80621312F00, D_0046C5E0);
    kydraw_sprite_002EBDE0(p[0] + 0xC, p[1] + 0x1A, 0x4006C80621312F00, D_0046C5E0 + 8);
    v = *(s32 *)(g + 0x18) - *(s32 *)(g + 0x14);
    if (v < 0) v = 0;
    kydraw_flush_002EA878();
    r = draw_build_digits_right_0020FA90(*(s32 *)(spr + 8), *(s32 *)(g + 0x14), p[0] + p[2] - 0xC, (p[1] + 8) * 0x455 / 1024, 0x80, 0x80, 0x80, 0x80);
    *(s32 *)(spr + 4) = 0;
    *(s32 *)(spr + 8) = r;
    kydraw_flush_002EA878();
    r = draw_build_digits_right_0020FA90(*(s32 *)(spr + 8), v, p[0] + p[2] - 0xC, (p[1] + 0x1B) * 0x455 / 1024, 0x80, 0x80, 0x80, 0x80);
    *(s32 *)(spr + 4) = 0;
    *(s32 *)(spr + 8) = r;
    kydraw_flush_002EA878();
}

typedef struct {
    s32 x0;
    s32 x4;
    s32 x8;
} Spr_002FB8B0;

typedef struct {
    u8 p0[0x38];
    u16 *list;
    s32 x3C;
    s32 count;
} S_002FB8B0;

void ky_equip_draw_attribute_row_002FB8B0(s32 a0, s16 *p, s32 idx) {
    s32 r;
    s32 f;
    s32 i;
    u8 *str;
    u8 *e;

    if (idx == 0) {
        kydraw_flush_002EA878();
        r = draw_build_alt_icon_00214BB0(((Spr_002FB8B0 *)0x70000000)->x8, p[0] + 0x10, p[1] - 6, 0x22, 0x11);
        ((Spr_002FB8B0 *)0x70000000)->x4 = 0;
        ((Spr_002FB8B0 *)0x70000000)->x8 = r;
        kydraw_flush_002EA878();
        return;
    }
    i = idx - 1;
    f = ky_get_job_normalized_002F7548(D_0046B550) & 0xFF;
    kydraw_flush_002EA878();
    r = draw_build_textured_frame_0020C110(((Spr_002FB8B0 *)0x70000000)->x8, i, p[0], p[1], 0, 0);
    ((Spr_002FB8B0 *)0x70000000)->x4 = 0;
    ((Spr_002FB8B0 *)0x70000000)->x8 = r;
    kydraw_flush_002EA878();
    if (f) {
        S_002FB8B0 *d = (S_002FB8B0 *)&D_005AD4F0;
        u16 *list = d->list;
        if (i < d->count) {
            if (list[idx - 1] != 0xFF) {
                e = (u8 *)btl_get_data_by_id_001CE088(list[idx - 1], &str);
                r = ((s32 (*)(s32, u8 *, s32, s32))draw_build_string_0020A150)(((Spr_002FB8B0 *)0x70000000)->x8, str += *(u16 *)e, p[0] + 8, p[1]);
                ((Spr_002FB8B0 *)0x70000000)->x4 = 0;
                ((Spr_002FB8B0 *)0x70000000)->x8 = r;
                kydraw_flush_002EA878();
            }
        }
    }
}

extern u8 D_0046C770[];
typedef struct { s32 pad[11]; s32 x2C; s32 pad30[6]; s32 a[8]; } S_002FB9F8;
extern s32 D_0046C790[];
extern u8 D_00489B70[];

void ky_equip_draw_stat_bars_002FB9F8(s32 a0, s16 *p) {
    s32 v[8];
    u8 *g = D_0046B3F0;
    s32 i;
    s32 n;
    s32 x;
    s32 y;
    s32 t;
    s32 w;
    s32 r;
    s32 col;
    s32 row;
    s32 u;
    u8 *d;
    i = (u8)ky_get_job_normalized_002F7548(*(s32 *)(g + 0x160));
    if (i == 0) {
        for (; i < 8; i++) v[i] = -1;
    } else {
        d = (u8 *)((s32 (*)(s32))save_get_owner_player_record_001D0AC0)(*(s32 *)(g + 0x160));
        v[0] = d[0x2D];
        v[1] = d[0x2E];
        v[2] = d[0x31];
        v[3] = d[0x33];
        v[4] = d[0x2F];
        v[5] = d[0x30];
        v[6] = d[0x32];
        v[7] = d[0x34];
    }
    for (i = 0; i < 8; i++) {
        col = i / 4 * 0x8F + 4;
        row = i % 4 * 0x16 + 0x15;
        x = p[0] + col;
        y = p[1] + row;
        kydraw_slanted_quad_002EE888(x - 1, y - 1, 0x81, 3, D_0046C770);
        kydraw_slanted_quad_002EE888(x + 1, y + 1, 0x81, 3, D_0046C770 + 0x10);
        kydraw_slanted_quad_002EE888(x, y, 0x81, 2, D_0046C770 - 0x180 + i * 0x30);
        t = v[i];
        if (t >= 0) {
            w = t * 0x81 / 256;
            if (t > 0 && w < 2) w = 2;
            kydraw_slanted_quad_gradient_002EEA20(x, y, w, 2, D_0046C770 - 0x170 + i * 0x30, D_0046C770 - 0x160 + i * 0x30);
        }
    }
    for (i = 0; i < 8; i++) {
        s32 cx = i / 4 * 0x8F + 4;
        s32 cy = i % 4 * 0x16 + 3;
        x = p[0] + cx;
        y = p[1] + cy;
        n = menu_get_text_first_string_001DF038(1, D_0046C790[i], 0);
        kydraw_flush_002EA878();
        r = draw_build_string_0020A150(((Spr_002F62D8 *)0x70000000)->x8, n, x, y * 0x455 / 1024);
        ((Spr_002F62D8 *)0x70000000)->x4 = 0;
        ((Spr_002F62D8 *)0x70000000)->x8 = r;
        kydraw_flush_002EA878();
        u = v[i];
        if (u >= 0) {
            S_002FB9F8 *s = (S_002FB9F8 *)&D_005AD4F0;
            if (s->x2C != 0) {
                ((Spr_002F62D8 *)0x70000000)->x8 = draw_build_digits_right_0020FA90(((Spr_002F62D8 *)0x70000000)->x8, u, x + 0x85, (y + 4) * 0x455 / 1024, 0x80, 0x80, 0x80, 0x80);
            } else if (s->a[i] < u) {
                ((Spr_002F62D8 *)0x70000000)->x8 = draw_build_digits_right_0020FA90(((Spr_002F62D8 *)0x70000000)->x8, u, x + 0x85, (y + 4) * 0x455 / 1024, 0x72, 0xF3, 0xD0, 0x80);
            } else if (u < s->a[i]) {
                ((Spr_002F62D8 *)0x70000000)->x8 = draw_build_digits_right_0020FA90(((Spr_002F62D8 *)0x70000000)->x8, u, x + 0x85, (y + 4) * 0x455 / 1024, 0xC3, 0x5B, 0x4B, 0x80);
            } else {
                ((Spr_002F62D8 *)0x70000000)->x8 = draw_build_digits_right_0020FA90(((Spr_002F62D8 *)0x70000000)->x8, u, x + 0x85, (y + 4) * 0x455 / 1024, 0x80, 0x80, 0x80, 0x80);
            }
        } else {
            ((Spr_002F62D8 *)0x70000000)->x8 = draw_build_digit_chars_00210200(((Spr_002F62D8 *)0x70000000)->x8, (s32)D_00489B70, x + 0x75, (y + 4) * 0x455 / 1024, 0x80, 0x80, 0x80, 0x80);
        }
        ((Spr_002F62D8 *)0x70000000)->x4 = 0;
        kydraw_flush_002EA878();
    }
}

s32 ky_count_filled_nodes_002F96A0(s32);

typedef struct { u8 p0[0x158]; s32 x158; u8 p15C[4]; s32 x160; s32 x164; } SG_002FBE58;
typedef struct { u8 p0[0x18]; s32 x18; u8 p1C[0x28]; s32 x44; } SD_002FBE58;

void ky_equip_on_decide_plate_002FBE58(u8 *a) {
    if (ky_count_filled_nodes_002F96A0(ky_get_owned_plate_id_002F8170(*(s16 *)(a + 8))) > 0) {
        SD_002FBE58 *s = (SD_002FBE58 *)&D_005AD4F0;
        s32 cur = ky_get_owned_plate_id_002F8170(*(s16 *)(a + 8));
        s32 old = s->x18;
        if (old == cur) {
            SG_002FBE58 *g = (SG_002FBE58 *)D_0046B3F0;
            ((void (*)(s32, s32))ky_set_chr_plate_id_002F8EE0)(g->x160, old);
            ky_refresh_chr_after_change_002FCFB8(g->x160, 1);
            kywin_close_wrapper_002EFC70(a);
            ((void (*)(s32, s32, s32, s32, f32))kypar_play_002EAF10)(*(s16 *)(a + 0x28), *(s16 *)(a + 0x2A), 6, 0, 1.0f);
            tk_snd_play_se_00318AA0(0x54);
            tk_snd_play_se_00318AA0(4);
        } else {
            SG_002FBE58 *g;
            s32 r = ky_get_owned_plate_id_002F8170(*(s16 *)(a + 8));
            g = (SG_002FBE58 *)D_0046B3F0;
            g->x158 = r;
            s->x18 = ky_get_owned_plate_id_002F8170(*(s16 *)(a + 8));
            ((void (*)(s32, s32))ky_set_chr_plate_id_002F8EE0)(g->x160, g->x158);
            save_set_player_job_001D1C78(g->x160, 0);
            ky_refresh_chr_after_change_002FCFB8(g->x160, 0);
            g->x164 = 0;
            ky_plate_setup_view_002FC930();
            ky_refresh_chr_after_change_002FCFB8(g->x160, 0);
            ky_snapshot_chr_stats_002FD1D8();
            ((void (*)(s32, s32, s32, s32, f32))kypar_play_002EAF10)(*(s16 *)(a + 0x28), *(s16 *)(a + 0x2A), 6, 0, 1.0f);
            tk_snd_play_se_00318AA0(0x54);
            kywin_close_002EFC78(a);
            ((void (*)(u8 *))ky_equip_close_plate_windows_002FC728)(a);
            ((s32 (*)(s32))tk_snd_play_se_00318AA0)(0xC);
            s->x44 = 2;
            kywin_set_input_locked_002EF640(1);
        }
    } else {
        tk_snd_play_se_00318AA0(3);
    }
}

typedef struct {
    u8 pad0[8];
    s32 count;
} S_002FBFE0_list;

typedef struct {
    u8 pad0[0x158];
    s32 x158;
} S_002FBFE0_menu;

s32 ky_count_filled_nodes_002F96A0(s32);

s32 ky_equip_find_plate_cursor_002FBFE0(void) {
    s32 i;

    for (i = 0; i < ((S_002FBFE0_list *)&D_005AD4F0)->count; i++) {
        if (((S_002FBFE0_menu *)D_0046B3F0)->x158 == ky_get_owned_plate_id_002F8170(i)) {
            return i;
        }
    }
    for (i = 0; i < ((S_002FBFE0_list *)&D_005AD4F0)->count; i++) {
        if (ky_count_filled_nodes_002F96A0(ky_get_owned_plate_id_002F8170(i)) > 0) {
            return i;
        }
    }
    return 0;
}

void ky_plate_on_cursor_node_002FC0A8(u8 *p) {
    if (*(u16 *)(p + 8) < 0x20) {
        u8 *g = D_0046B3F0;
        if (ky_get_node_type_002F8640(*(s32 *)(g + 0x158), *(s16 *)(p + 8)) == 0) {
            s32 r = ((s32 (*)(s32, s32))ky_get_node_002F80B8)(*(s32 *)(g + 0x158), *(s16 *)(p + 8));
            save_set_player_job_001D1C78(*(s32 *)(g + 0x160), r);
            ky_refresh_chr_after_change_002FCFB8(*(s32 *)(g + 0x160), 0);
            do { ky_show_ability_help_002F60D8(r); } while (0);
        }
    }
}

void ky_plate_on_cancel_node_002FC130(s32 a) {
    u8 *g = D_0046B3F0;
    save_set_player_job_001D1C78(*(s32 *)(g + 0x160), *(s32 *)(g + 0x164));
    ky_refresh_chr_after_change_002FCFB8(*(s32 *)(g + 0x160), 1);
    kywin_close_wrapper_002EFC70((void *)a);
    tk_snd_play_se_00318AA0(4);
}

void ky_plate_on_decide_node_002FC188(u8 *a) {
    u16 v = *(u16 *)(a + 8);
    s32 n;
    if (v < 0x20) { if (ky_get_node_type_002F8640(((SG_002FC188 *)D_0046B3F0)->x158, (s16)v) == 0 && (n = ((s32 (*)(s32, s32))ky_get_node_002F80B8)(((SG_002FC188 *)D_0046B3F0)->x158, *(s16 *)(a + 8))) > 0) { ky_nop_stub4_002F8600(((SG_002FC188 *)D_0046B3F0)->x160, ((SG_002FC188 *)D_0046B3F0)->x158, *(s16 *)(a + 8));
    save_set_player_job_001D1C78(((SG_002FC188 *)D_0046B3F0)->x160, n);
    ky_refresh_chr_after_change_002FCFB8(((SG_002FC188 *)D_0046B3F0)->x160, 0);
    ky_snapshot_chr_stats_002FD1D8();
    ((SG_002FC188 *)D_0046B3F0)->x164 = n;
    a[7] = 1;
    if (((s32 (*)(s32, s32, s32, void *, f32))kypar_play_002EAF10)(*(s16 *)(a + 0x28), *(s16 *)(a + 0x2A), 0, ky_close_plate_view_window_002FC2A0, 1.0f) == -1) kywin_close_002EFC78(a);
    tk_snd_play_se_00318AA0(0xA);
    } else tk_snd_play_se_00318AA0(3);
    };
}

void ky_close_plate_view_window_002FC2A0(void) {
    kywin_close_002EFC78(D_0046C278);
}

void ky_equip_on_cursor_accessory_002FC2B0(u8 *a) {
    s32 n = *(s16 *)(a + 8);
    if (n == *(s16 *)(a + 0x10) - 1) { u8 *d = D_0046B3F0;
    save_swap_player_equip_001D3C40(*(s32 *)(d + 0x160), *(s32 *)(d + 0x294), 0);
    ky_refresh_chr_after_change_002FCFB8(*(s32 *)(d + 0x160), 1);
    ky_show_accessory_help_002F6058(-1);
    } else if (n >= 0) { s32 v = ky_get_accessory_list_id_002F85E8(n) | 0x9000;
    u8 *d = D_0046B3F0;
    save_swap_player_equip_001D3C40(*(s32 *)(d + 0x160), *(s32 *)(d + 0x294), v);
    ky_refresh_chr_after_change_002FCFB8(*(s32 *)(d + 0x160), 1);
    ky_show_accessory_help_002F6058(v);
    };
}

void ky_equip_on_cancel_accessory_002FC370(s32 a) {
    u8 *b = D_0046B3F0;
    s32 *t = (s32 *)(b + 0x28C);
    save_swap_player_equip_001D3C40(*(s32 *)(b + 0x160), *(s32 *)(b + 0x294), t[*(s32 *)(b + 0x294)]);
    printf(D_00489B78, *(s32 *)(b + 0x160), *(s32 *)(b + 0x294), t[*(s32 *)(b + 0x294)]);
    ky_refresh_chr_after_change_002FCFB8(*(s32 *)(b + 0x160), 1);
    kywin_close_wrapper_002EFC70((void *)a);
    tk_snd_play_se_00318AA0(4);
}

void ky_equip_on_cancel_plate_002FC400(s32 a) {
    u8 *g = D_0046B3F0;
    ((void (*)(s32, s32))ky_set_chr_plate_id_002F8EE0)(*(s32 *)(g + 0x160), D_005AD508);
    ky_refresh_chr_after_change_002FCFB8(*(s32 *)(g + 0x160), 1);
    kywin_close_wrapper_002EFC70((void *)a);
    tk_snd_play_se_00318AA0(4);
}

void ky_equip_on_decide_accessory_002FC458(u8 *a) {
    s32 n = *(s16 *)(a + 8);
    if (n == *(s16 *)(a + 0x10) - 1) {
        u8 *d = D_0046B3F0;
        s32 *t = (s32 *)(d + 0x28C);
        save_swap_player_equip_001D3C40(*(s32 *)(d + 0x160), *(s32 *)(d + 0x294), 0);
        ky_refresh_chr_after_change_002FCFB8(*(s32 *)(d + 0x160), 1);
        ky_snapshot_chr_stats_002FD1D8();
        if (t[*(s32 *)(d + 0x294)] != 0) {
            ((s32 (*)(s32, s32))func_001D3990)(t[*(s32 *)(d + 0x294)], 1);
            t[*(s32 *)(d + 0x294)] = 0;
            kywin_close_002EFC78(a);
            ((void (*)(u8 *))ky_equip_return_to_slot_list_002FC798)(a);
            ((void (*)(s32, s32, s32, s32, f32))kypar_play_002EAF10)(*(s16 *)(a + 0x28), *(s16 *)(a + 0x2A), 6, 0, 1.0f);
            tk_snd_play_se_00318AA0(0x54);
            tk_snd_play_se_00318AA0(4);
        } else {
            tk_snd_play_se_00318AA0(3);
        }
    } else if (n >= 0) {
        s32 v = ky_get_accessory_list_id_002F85E8(n) | 0x9000;
        if (save_get_accessory_quantity_001D3B30(v) > 0) {
            u8 *d = D_0046B3F0;
            s32 *t = (s32 *)(d + 0x28C);
            save_swap_player_equip_001D3C40(*(s32 *)(d + 0x160), *(s32 *)(d + 0x294), v);
            ky_refresh_chr_after_change_002FCFB8(*(s32 *)(d + 0x160), 1);
            ky_snapshot_chr_stats_002FD1D8();
            if (t[*(s32 *)(d + 0x294)] != 0) {
                ((s32 (*)(s32, s32))func_001D3990)(t[*(s32 *)(d + 0x294)], 1);
            }
            ((s32 (*)(s32, s32))func_001D3990)(v, -1);
            t[*(s32 *)(d + 0x294)] = v;
            kywin_close_002EFC78(a);
            ((void (*)(u8 *))ky_equip_return_to_slot_list_002FC798)(a);
            ((void (*)(s32, s32, s32, s32, f32))kypar_play_002EAF10)(*(s16 *)(a + 0x28), *(s16 *)(a + 0x2A), 6, 0, 1.0f);
            tk_snd_play_se_00318AA0(0x54);
            tk_snd_play_se_00318AA0(0xC);
        } else {
            tk_snd_play_se_00318AA0(3);
        }
    } else {
        tk_snd_play_se_00318AA0(3);
    }
}

void ky_equip_on_cursor_plate_002FC670(s16 *p) {
    u8 *b = D_0046B3F0;
    *(s32 *)(b + 0x15C) = p[4];
    kywin_set_plate_id_002F2C20(D_0046C1B8, ky_get_owned_plate_id_002F8170(p[4]));
    ky_equip_show_plate_help_002FC6F0(*(s32 *)(b + 0x15C));
    ((void (*)(s32, s32))ky_set_chr_plate_id_002F8EE0)(*(s32 *)(b + 0x160), ky_get_owned_plate_id_002F8170(p[4]));
    ky_refresh_chr_after_change_002FCFB8(*(s32 *)(b + 0x160), 1);
}

void ky_equip_show_plate_help_002FC6F0(s32 arg0) {
    s32 v;
    u8 *r = (u8 *)btl_get_plate_data_001CE830(ky_get_owned_plate_id_002F8170(arg0), &v);
    ui_set_help_text_002371E0(v + *(u16 *)(r + 4));
}

void ky_equip_close_plate_windows_002FC728(void) {
    u8 *p = D_0046C1B8;
    kywin_close_002EFC78(p);
    kywin_close_002EFC78(p + 0x1E0);
    kywin_open_002EF838(p - 0x180);
    kywin_open_002EF838(p - 0xC0);
    kywin_open_002EF838(p - 0x120);
    kywin_open_002EF838(p + 0x180);
    kywin_start_move_down_002EFCC8(p - 0x60);
    kywin_bring_to_front_002EF700(p - 0x60);
}

void ky_equip_return_to_slot_list_002FC798(void) {
    u8 *p = D_0046C338;
    kywin_open_002EF838(p);
    p -= 0x1E0;
    kywin_start_move_down_002EFCC8(p);
    kywin_bring_to_front_002EF700(p);
}

void ky_equip_deleted_plate_002FC7D8(void) {
    printf(D_00489BA0);
    if (D_005AD4F0 < 5) D_005AD4F0 = 1;
}

void ky_plate_draw_start_marker_002FC810(u8 *a0) {
    u8 buf[0x40];
    u8 buf2[0x40];
    S_002FC810 *d = (S_002FC810 *)D_0046B3F0;
    s32 *t;
    s16 *r;
    s32 n;
    s32 k;
    s32 i;
    u8 *p;
    if (d->f164) { t = oef_get_data_002BCFF8(ky_get_card_data_002EA780(d->f158), 9, 0);
    r = *(s16 **)(a0 + 0x2C);
    kymath_cursor_matrix_dir16_002EF288(buf, r[0] + r[3] / 2, r[1] + r[4] / 2, *(s16 *)(a0 + 0xE));
    sceVu0MulMatrix(buf2, D_0046BAA0, buf);
    n = *t++;
    k = ky_get_plate_byte_002F8620(d->f160, d->f158);
    p = (u8 *)t;
    for (i = 0;
    i < n;
    i++, p += 0x20) { if (i == k) { kydraw_grid_node_icon_002ED7B0(*(s16 *)(p + 4), *(s16 *)(p + 6), 0x19, buf2);
    return;
    } } };
}

extern u8 D_0046BDA8[];
s32 ky_build_job_list_from_plate_002F8F08(void);
s32 ky_find_first_filled_node_002F7BE0(void);
void ky_nop_stub3_002F54E0(s32, s32, u8 *, u8 *);


void ky_plate_on_cursor_node_002FC0A8();

typedef struct {
    u8 pad0[8];
    u16 x8;
    u8 padA[6];
    u16 x10;
    u8 pad12[4];
    u16 x16;
    u8 pad18[0x18];
    void *x30, *x34, *x38, *x3C, *x40, *x44;
    u8 pad48[0x18];
} W_002FC930;

void ky_plate_setup_view_002FC930(void) {
    u8 *w;
    u8 *g;
    s32 n;
    W_002FC930 *m;

    D_005AD4F4 = ky_build_job_list_from_plate_002F8F08();
    w = D_0046C278;
    ky_nop_stub3_002F54E0(-8, 0x51, w, D_0046BDA8);
    g = D_0046B3F0;
    n = ky_get_plate_byte_002F8620(*(s32 *)(g + 0x160), *(s32 *)(g + 0x158));
    if (((s32 (*)(s32, s32))ky_get_node_002F80B8)(*(s32 *)(g + 0x158), n) <= 0) n = ky_find_first_filled_node_002F7BE0();
    m = (W_002FC930 *)(w - 0x240);
    m[6].x8 = n;
    m[6].x10 = *(s32 *)(g + 0x158);
    m[6].x16 = 0x10;
    m[6].x34 = ky_plate_on_decide_node_002FC188;
    m[6].x38 = ky_plate_on_cancel_node_002FC130;
    m[6].x3C = ky_plate_on_cursor_node_002FC0A8;
    m[6].x40 = ky_equip_return_to_slot_list_002FC798;
    m[6].x44 = ky_equip_deleted_plate_002FC7D8;
    m[6].x30 = ky_plate_draw_start_marker_002FC810;
}

typedef struct { s32 x0; s32 x4; s32 x8; } SP_002FCA28;

void ky_draw_message_box_106e_002FCA28(s32 a, s16 *r) {
    s32 size[2];
    s32 msg = menu_get_text_first_string_001DF038(1, 0x106E, 0);

    kydraw_flush_002EA878();
    ((SP_002FCA28 *)0x70000000)->x8 = ((s32 (*)(s32, s32, s32, s32, s32, s32))draw_window_background_packet_00206B88)(((SP_002FCA28 *)0x70000000)->x8, r[0], r[1] * 0x455 / 1024, r[2], r[3] * 0x455 / 1024, 1);
    ((SP_002FCA28 *)0x70000000)->x4 = 0;
    kydraw_flush_002EA878();
    ((SP_002FCA28 *)0x70000000)->x8 = draw_window_packet_002126C0(((SP_002FCA28 *)0x70000000)->x8, r[0], r[1] * 0x455 / 1024, r[2], r[3] * 0x455 / 1024, 1);
    ((SP_002FCA28 *)0x70000000)->x4 = 0;
    kydraw_flush_002EA878();
    ky_draw_colored_text_box_002F6628(r[0] + 8, r[1] + 8);
    kydraw_flush_002EA878();
    meswin_set_param_type_c_0021BC18(0, 1, 0);
    meswin_set_param_value_c_0021BC48(0, 1, btl_get_player_base_record_001D0160(D_0046B550));
    meswin_measure_string_in_window_0021B450(0, msg, (s32)&size[0], (s32)&size[1]);
    size[0] -= 0x20;
    size[0] = (r[2] - size[0]) / 2;
    size[1] = (r[3] - size[1]) / 2;
    kydraw_close_and_send_packet_002EAA60(draw_build_string_id_0020A290(0x1F00010, 0, msg, r[0] + size[0], (r[1] + size[1]) * 0x455 / 1024));
}

typedef struct { s32 x0; s32 x4; s32 x8; } SP_002FCC08;

void ky_draw_message_box_106f_002FCC08(s32 a, s16 *r) {
    s32 size[2];
    s32 msg = menu_get_text_first_string_001DF038(1, 0x106F, 0);

    kydraw_flush_002EA878();
    ((SP_002FCC08 *)0x70000000)->x8 = ((s32 (*)(s32, s32, s32, s32, s32, s32))draw_window_background_packet_00206B88)(((SP_002FCC08 *)0x70000000)->x8, r[0], r[1] * 0x455 / 1024, r[2], r[3] * 0x455 / 1024, 1);
    ((SP_002FCC08 *)0x70000000)->x4 = 0;
    kydraw_flush_002EA878();
    ((SP_002FCC08 *)0x70000000)->x8 = draw_window_packet_002126C0(((SP_002FCC08 *)0x70000000)->x8, r[0], r[1] * 0x455 / 1024, r[2], r[3] * 0x455 / 1024, 1);
    ((SP_002FCC08 *)0x70000000)->x4 = 0;
    kydraw_flush_002EA878();
    ky_draw_colored_text_box_002F6628(r[0] + 8, r[1] + 8);
    kydraw_flush_002EA878();
    meswin_set_param_type_c_0021BC18(0, 1, 0);
    meswin_set_param_value_c_0021BC48(0, 1, btl_get_player_base_record_001D0160(D_0046B550));
    meswin_measure_string_in_window_0021B450(0, msg, (s32)&size[0], (s32)&size[1]);
    size[0] -= 0x20;
    size[0] = (r[2] - size[0]) / 2;
    size[1] = (r[3] - size[1]) / 2;
    kydraw_close_and_send_packet_002EAA60(draw_build_string_id_0020A290(0x1F00010, 0, msg, r[0] + size[0], (r[1] + size[1]) * 0x455 / 1024));
}

void ky_close_plate_sublist_002FCDE8(void *a) {
    u8 *p;
    kywin_close_wrapper_002EFC70(a);
    tk_snd_play_se_00318AA0(1);
    p = D_0046C038;
    *(s16 *)(p + 0x128) = 3;
    ky_equip_show_slot_help_002FB340(p + 0x120);
    ky_open_accessory_list_002FD0C0();
}

void ky_close_accessory_sublist_002FCE28(void *a) {
    u8 *p;
    kywin_close_wrapper_002EFC70(a);
    tk_snd_play_se_00318AA0(1);
    p = D_0046C038;
    *(s16 *)(p + 0x128) = 1;
    ky_equip_show_slot_help_002FB340(p + 0x120);
    ky_open_plate_list_002FD050();
}

void ky_get_message_size_106e_002FCE68(s32 *a, s32 *b) {
    s32 r = menu_get_text_first_string_001DF038(1, 0x106E, 0);
    meswin_set_param_type_c_0021BC18(1, 1, 0);
    meswin_set_param_value_c_0021BC48(1, 1, btl_get_player_base_record_001D0160(1));
    meswin_measure_string_in_window_0021B450(1, r, (s32)a, (s32)b);
    *a += 0x30;
    *b += 0x40;
}

void ky_get_message_size_106f_002FCF08(s32 *a, s32 *b) {
    s32 r = menu_get_text_first_string_001DF038(1, 0x106F, 0);
    meswin_measure_string_0021B3D8(r, (s32)a, (s32)b);
    meswin_set_param_type_c_0021BC18(1, 1, 0);
    meswin_set_param_value_c_0021BC48(1, 1, btl_get_player_base_record_001D0160(1));
    meswin_measure_string_in_window_0021B450(1, r, (s32)a, (s32)b);
    *a += 0x30;
    *b += 0x40;
}

typedef struct {
    u8 pad0[0x1C];
    s32 x1C;
    s32 x20;
    u8 pad24[0x10];
    s16 *x34;
    s16 *x38;
    s32 x3C;
    s32 x40;
} S_002FCFB8;

typedef struct {
    u8 pad0[0x160];
    s32 x160;
} G_002FCFB8;

s32 save_set_player_hp_001D1708(s32, s32);
s32 save_set_player_mp_001D1750(s32, s32);

void ky_refresh_chr_after_change_002FCFB8(s32 id, s32 flag) {
    save_recalc_player_stats_001D0B68(id);
    if (flag) {
        save_set_player_hp_001D1708(id, ((S_002FCFB8 *)&D_005AD4F0)->x1C);
        save_set_player_mp_001D1750(id, ((S_002FCFB8 *)&D_005AD4F0)->x20);
    }
    ((S_002FCFB8 *)&D_005AD4F0)->x34 = btl_get_command_list_001CF8B8(((G_002FCFB8 *)D_0046B3F0)->x160, 0x20, &((S_002FCFB8 *)&D_005AD4F0)->x3C);
    ((S_002FCFB8 *)&D_005AD4F0)->x38 = btl_get_command_list_001CF8B8(((G_002FCFB8 *)D_0046B3F0)->x160, 0x1F, &((S_002FCFB8 *)&D_005AD4F0)->x40);
}

void ky_open_plate_list_002FD050(void) {
    u8 *p = D_0046C158;
    kywin_start_move_up_002EFCB0(p);
    kywin_close_002EFC78(p - 0x120);
    kywin_close_002EFC78(p - 0x60);
    kywin_close_002EFC78(p + 0x1E0);
    kywin_close_002EFC78(p - 0xC0);
    kywin_open_002EF838(p + 0x240);
    kywin_open_002EF838(p + 0x60);
    kywin_open_002EF838(p + 0xC0);
    D_005AD4F0 = 2;
    ky_snapshot_chr_stats_002FD1D8();
}

void ky_open_accessory_list_002FD0C0(void) {
    u8 *p = D_0046C338;
    kywin_close_002EFC78(p);
    kywin_start_move_up_002EFCB0(p - 0x1E0);
    kywin_open_002EF838(p - 0xC0);
    D_005AD4F0 = 3;
    ky_snapshot_chr_stats_002FD1D8();
}

void ky_equip_check_warnings_002FD108(void) {
    s32 buf[4];
    s32 i;
    mresult_clear_slot_flag_002E8CB0(D_0046B550);
    if (mresult_get_slot_flags_002E8CE8(buf) > 0) { for (i = 0;
    i < 3;
    i++) { if (buf[i]) { kywin_close_002EFC78(D_0046C038);
    kywin_close_002EFC78(D_0046C038 + 0xC0);
    kywin_close_002EFC78(D_0046C038 + 0x60);
    kywin_close_002EFC78(D_0046C038 + 0x300);
    kywin_close_002EFC78(D_0046C038 + 0x120);
    D_005AD4F0 = 7;
    (&D_005AD4F0)[12] = i;
    (&D_005AD4F0)[4] = 0;
    kywin_set_input_locked_002EF640(1);
    return;
    } } };
}

typedef struct {
    u8 pad0[0x1C];
    s32 x1C;
    s32 x20;
    s32 x24;
    s32 x28;
    u8 pad2C[0x1C];
    s32 x48;
    s32 x4C;
    s32 x50;
    s32 x54;
    s32 x58;
    s32 x5C;
    s32 x60;
    s32 x64;
} W_002FD1D8;

typedef struct {
    u8 pad0[0x24];
    s32 x24;
    s32 x28;
    u8 pad2C;
    u8 x2D;
    u8 x2E;
    u8 x2F;
    u8 x30;
    u8 x31;
    u8 x32;
    u8 x33;
    u8 x34;
} S_002FD1D8;

void ky_snapshot_chr_stats_002FD1D8(void) {
    u8 *g = D_0046B3F0;
    W_002FD1D8 *d;
    S_002FD1D8 *s;

    ((W_002FD1D8 *)&D_005AD4F0)->x1C = ((s32 (*)(s32))save_get_player_hp_001D15F8)(*(s32 *)(g + 0x160));
    d = (W_002FD1D8 *)&D_005AD4F0;
    d->x20 = ((s32 (*)(s32))save_get_player_mp_001D1618)(*(s32 *)(g + 0x160));
    s = (S_002FD1D8 *)((s32 (*)(s32))save_get_owner_player_record_001D0AC0)(*(s32 *)(g + 0x160));
    d->x24 = s->x24;
    d->x28 = s->x28;
    d->x48 = s->x2D;
    d->x4C = s->x2E;
    d->x50 = s->x31;
    d->x54 = s->x33;
    d->x58 = s->x2F;
    d->x5C = s->x30;
    d->x60 = s->x32;
    d->x64 = s->x34;
}

void ky_show_stat_compare_002FD280(s32 a0) {
    S_002FD280 *p;
    s32 v;
    if (a0 == 0) { p = ((S_002FD280 *(*)(s32))save_get_owner_player_record_001D0AC0)(D_0046B550);
    v = p->f28;
    if (((S_002FD280 *)&D_005AD4F0)->f24 < p->f24) menu_party_set_hp_color_0023D070(0x72, 0xF3, 0xD0, 0x80);
    else if (p->f24 < ((S_002FD280 *)&D_005AD4F0)->f24) menu_party_set_hp_color_0023D070(0xC3, 0x5B, 0x4B, 0x80);
    else menu_party_set_hp_color_0023D070(0x80, 0x80, 0x80, 0x80);
    if (((S_002FD280 *)&D_005AD4F0)->f28 < v) menu_party_set_mp_color_0023D0A0(0x72, 0xF3, 0xD0, 0x80);
    else if (v < ((S_002FD280 *)&D_005AD4F0)->f28) menu_party_set_mp_color_0023D0A0(0xC3, 0x5B, 0x4B, 0x80);
    else menu_party_set_mp_color_0023D0A0(0x80, 0x80, 0x80, 0x80);
    } else gfx_clear_color_flags_0023D0D0();
}

void ky_ability_on_list_deleted_002FD398(void) {
    D_005AD500 = 1;
}

void ky_ability_on_cancel_002FD3A8(u8 *p) {
    u8 *b = D_0046B3F0;
    D_005AD4F0 = 4;
    (&D_005AD4F0)[4] = 0;
    save_set_player_job_001D1C78(*(s32 *)(b + 0x160), *(s32 *)(b + 0x164));
    ky_refresh_chr_after_change_002FCFB8(*(s32 *)(b + 0x160), 1);
    kywin_close_002EFC78(D_0046C038);
    kywin_close_002EFC78(D_0046C038 + 0xC0);
    kywin_close_002EFC78(D_0046C038 + 0x60);
    kywin_close_002EFC78(p);
    tk_snd_play_se_00318AA0(4);
}

extern void ability_menu_select_dressphere_0024D238(s32, s32);

void ky_ability_on_decide_002FD430(u8 *p) {
    u8 *b = D_0046C038;
    kywin_close_002EFC78(b);
    kywin_close_002EFC78(b + 0xC0);
    kywin_close_002EFC78(b + 0x60);
    kywin_start_move_up_002EFCB0(p);
    kywin_open_002EF838(b + 0x1E0);
    { s32 k = ky_get_job_list_id_002F8488(*(s16 *)(p + 8));
    ability_menu_select_dressphere_0024D238(D_0046B550, k); }
    D_005AD4F0 = 2;
    kywin_set_cursor_move_hold_002EF620(1);
    ((void (*)(s32, s32, s32, s32, f32))kypar_play_002EAF10)(*(s16 *)(p + 0x28), *(s16 *)(p + 0x2A), 6, 0, 1.0f);
    tk_snd_play_se_00318AA0(0x54);
    tk_snd_play_se_00318AA0(1);
}

void ky_ability_on_cursor_002FD4E0(u8 *p) {
    s32 v = ky_get_job_list_id_002F8488(*(s16 *)(p + 8));
    u8 *g;
    ky_show_ability_help_002F60D8(v);
    g = D_0046B3F0;
    save_set_player_job_001D1C78(*(s32 *)(g + 0x160), v);
    ky_refresh_chr_after_change_002FCFB8(*(s32 *)(g + 0x160), 0);
}

typedef struct { u8 p0[0x160]; s32 x160; } SG_002FD538;

s32 ky_get_next_party_chr_002FD538(s32 a) {
    s32 n;
    u8 *p;
    s32 found;
    s32 i;
    p = ky_build_party_list_002FD5D0(&n);
    found = 0;
    for (i = 0; i < n; i++) {
        if (p[i] == ((SG_002FD538 *)D_0046B3F0)->x160) found = i;
    }
    found += a;
    found %= n;
    if (found < 0) found += n;
    return p[found];
}

u8 *ky_build_party_list_002FD5D0(s32 *out) {
    s32 n;
    u8 *src;
    s32 i;
    s32 j;
    src = save_get_party_slots_001D15B0(&n);
    j = 0;
    for (i = 0;
    i < n;
    i++) { if (src[i] != 0xFF) { D_005AD4E0[j] = src[i];
    j++;
    } } *out = j;
    return D_005AD4E0;
}

s32 return_zero_002FD658(void) {
    return 0;
}
