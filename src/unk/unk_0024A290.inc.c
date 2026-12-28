
void stub_0024A290(void) {
}

void shop_open_top_menu_0024A298(s32 a) {
    s32 v[4];
    s32 w[4];
    ((void (*)(s32))shop_window_task_create_0024BFA8)(a);
    if (!a) { v[0] = msg_get_text_bank1_0023A1E0(0x10D9);
    v[1] = msg_get_text_bank1_0023A1E0(0x10DA);
    v[2] = msg_get_text_bank1_0023A1E0(0x10DB);
    w[0] = msg_get_text2_bank1_0023A208(0x10D9);
    w[1] = msg_get_text2_bank1_0023A208(0x10DA);
    w[2] = msg_get_text2_bank1_0023A208(0x10DB);
    menu_tabs_open_main_alt_00232DA0(0, v, w, 3);
    } else { v[0] = msg_get_text_bank1_0023A1E0(0x10D9);
    v[1] = msg_get_text_bank1_0023A1E0(0x10DB);
    w[0] = msg_get_text2_bank1_0023A208(0x10D9);
    w[1] = msg_get_text2_bank1_0023A208(0x10DB);
    menu_tabs_open_main_alt_00232DA0(0, v, w, 2);
    } D_005416F4 = 0;
    D_005416F8 = 0;
}

s32 shop_get_item_price_0024A380(s32 a) {
    u8 buf[16];
    u32 n;
    u8 *p;
    if (((a >> 12) & 0xFFF) == 2) {
        p = (u8 *)btl_get_item_data_001CE6B8(a, buf);
        n = atel_get_shop_price_percent_00158E60();
        return *(u32 *)(p + 0x84) * n / 100;
    }
    p = (u8 *)btl_get_accessory_data_001CE858(a, buf);
    n = atel_get_shop_price_percent_00158E60();
    return *(u32 *)(p + 0x20) * n / 100;
}

s32 shop_get_item_sell_price_0024A3F8(s32 a) {
    u8 buf[16];
    if (((a >> 12) & 0xFFF) == 2) return *(u32 *)(btl_get_item_data_001CE6B8(a, buf) + 0x84) >> 2;
    else return *(u32 *)(btl_get_accessory_data_001CE858(a, buf) + 0x20) >> 2;
}
__asm__(".balign 8");

s32 shop_get_item_owned_count_0024A440(s32 a) {
    s32 r;
    if (((a >> 12) & 0xFFF) == 2) r = save_get_item_quantity_001D36B0(a);
    else r = save_get_accessory_quantity_001D3B30(a);
    return r;
}

void shop_item_add_dispatch_0024A480(s32 arg0) {
    if (((arg0 >> 12) & 0xFFF) == 2) func_001D3510(arg0);
    else func_001D3990(arg0);
}

typedef struct { u16 x0; u16 a[16]; } S_0024A4A8;
s32 shop_count_goods_0024A4A8(void) {
 S_0024A4A8 *p = ((S_0024A4A8 *)shop_get_goods_entry_00230E70(D_005416E0, D_005416EC));
 s32 n = 0;
 s32 i;
 
 for (i = 0; i < 16; i++) { if (p->a[i] != 0xFF && p->a[i] != 0) n++; else break; }
 return n;
}
__asm__(".balign 8");

void shop_draw_total_window_0024A530(s32 x, s32 y, s32 n, s32 m, s32 k) {
    s32 buf[4];
    s32 w = n * 0xD8 / 0x1000;
    s32 h = n * 0x68 / 0x1000;
    s32 x1 = x + 1;
    s32 xa = x + 0x6A;
    s32 ya = y + 0x35;
    s32 s;
    s32 t;
    s32 xb;
    menu_begin_draw_packet_00230E48();
    draw_window_background_00206BF8(x, y, w, h, 5);
    draw_set_scissor_rect_0020D468(x1, y + 1, w - 2, h - 2);
    xb = x + 0x56;
    draw_title_stripe_0020C020(x + 7, y + 6, 0xCA, 0x16, 0);
    s = msg_get_text_bank1_0023A1E0(0x10E1);
    meswin_measure_string_0021B3D8(s, (s32)buf, 0);
    t = (0xCA - buf[0]) / 2 + 7;
    draw_string_0020AA60(s, x + t, y + 7);
    draw_fixed_bank_label_00215110(xa, ya, 7, 0);
    draw_digits_centered_0020FCC0(m, xa, ya, 0x80, 0x80, 0x80, 0x80);
    draw_common_anim_00214D80(xb, ya, 0x2D, menu_get_frame_counter_53f8f4_002356E8());
    ya = y + 0x4C;
    draw_string_0020AA60(msg_get_text_bank1_0023A1E0(0x10E3), x + 0x14, ya);
    draw_gradient_rect_horizontal_00207590(x1, y + 0x60, 0xD0, 1, 0x808080, 0x80FFFFFF);
    draw_digits_right_0020FF98(m * k, x + 0xC8, y + 0x50, 0x80, 0x80, 0x80, 0x80);
    menu_end_draw_packet_00230E68();
}

void shop_buy_quantity_update_0024A730(void *arg) {
    M_0024B370 *p = arg;
    s32 b;
    s32 c;
    s32 s;
    s32 *st;
    s32 n;
    s32 d;
    menu_get_pad_held_b_00230D38();
    b = menu_get_pad_repeat_b_00230D58();
    c = menu_get_pad_trigger_b_00230D48();
    d = p->x64;
    n = menu_get_party_gil_00235AD0() / d;
    if (n + p->x68 >= 100) {
        n = 99 - p->x68;
    }
    st = &p->x28;
    s = p->x28;
    again:
    switch (s) {
    case 0:
        ((s32 (*)(void *, s32, s32, s32, s32, s32))tween_start_00235410)(D_005417D8, 0, 0, 0, 4, 0);
        *st = 1;
        break;
    case 1:
        if (((s32 (*)(void *))tween_update_00235440)(D_005417D8) != 0) {
            break;
        }
        *st = 2;
        s = 2;
        goto again;
    case 2:
        *st = 3;
    case 3:
        if (c & 0x20) {
            s = 4;
            goto again;
        }
        if (c & 0x40) {
            s = 6;
            goto again;
        }
        if (b & 0x4000) {
            if (p->x4C < 2) {
                break;
            }
            ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
            if ((p->x4C -= 10) <= 0) {
                p->x4C = 1;
            }
            break;
        }
        if (b & 0x1000) {
            if (p->x4C >= n) {
                break;
            }
            ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
            if ((p->x4C += 10) > n) {
                p->x4C = n;
            }
            break;
        }
        if (b & 0x8000) {
            if (p->x4C < 2) {
                break;
            }
            ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
            p->x4C--;
            break;
        }
        if (b & 0x2000) {
            if (p->x4C >= n) {
                break;
            }
            ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
            p->x4C++;
        }
        break;
    case 4:
        p->x84 = 1;
        ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x8000000E);
        ((void (*)(s32, s32))shop_item_add_dispatch_0024A480)(p->x60, p->x4C);
        save_spend_gil_001D0920(p->x4C * p->x64);
        *st = 8;
        break;
    case 6:
        p->x84 = -1;
        ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000004);
        *st = 8;
        break;
    case 8:
        ((s32 (*)(void *))tween_reverse_00235600)(D_005417D8);
        *st = 9;
        break;
    case 9:
        if (((s32 (*)(void *))tween_update_00235440)(D_005417D8) != 0) {
            break;
        }
        p->x48 = p->x84;
        *st = 0xA;
        s = 0xA;
        goto again;
    case 5:
    case 7:
    case 10:
        break;
    }
}

void shop_buy_quantity_draw_0024A9F0(u8 *p) {
    s32 v = *(s32 *)(p + 0x64);
    shop_draw_total_window_0024A530(0x120, 0xDC, tween_get_progress_00235598(D_005417D8), *(s16 *)(p + 0x4C), v);
}

s32 return_one_0024AA40(void) {
    return 1;
}

typedef struct W_0024AA48 {
    u8 pad0[0xC];
    void *xC;
    void *x10;
    void *x14;
    u8 pad18[0x36 - 0x18];
    u8 x36;
    u8 pad37[0x3E - 0x37];
    u8 x3E;
    u8 pad3F[0x4C - 0x3F];
    s16 x4C;
    u8 pad4E[0x5C - 0x4E];
    s32 x5C;
    s32 x60;
    s32 x64;
    s32 x68;
    s32 x6C;
} W_0024AA48;

s32 shop_get_item_price_0024A380(s32);
void shop_buy_quantity_update_0024A730(void *arg);
void shop_buy_quantity_draw_0024A9F0(u8 *p);
s32 return_one_0024AA40(void);

s32 shop_buy_quantity_task_create_0024AA48(s32 arg0) {
    W_0024AA48 *p = (W_0024AA48 *)task_alloc_00236E20();
    u8 *tbl = (u8 *)shop_get_goods_entry_00230E70(D_005416E0, D_005416EC);
    p->x3E = 1;
    p->x36 = 3;
    p->x5C = arg0;
    p->xC = (void *)shop_buy_quantity_update_0024A730;
    p->x10 = (void *)shop_buy_quantity_draw_0024A9F0;
    p->x14 = (void *)return_one_0024AA40;
    p->x60 = *(u16 *)(tbl + (*(s16 *)(arg0 + 0x4C) << 1) + 2);
    p->x64 = shop_get_item_price_0024A380(p->x60);
    p->x68 = shop_get_item_owned_count_0024A440(p->x60);
    p->x6C = menu_get_party_gil_00235AD0();
    p->x4C = 1;
    *(W_0024AA48 **)&D_005416FC = p;
    task_start_00236DF0((u8 *)p);
    return (s32)p;
}

void shop_buy_quantity_task_end_0024AB18(void) {
    s32 p;
    if (D_005416FC != 0) { *(u8 *)(D_005416FC + 0x41) = 1;
    p = D_005416FC;
    D_005416FC = 0;
    *(s32 *)(p + 0x10) = 0;
    };
}

void shop_buy_list_update_0024AB40(u8 *p) {
    u8 *b;
    if (*(s8 *)(D_0037C908 + 0x48) > 0) { shop_list_update_0024C728((s32)p);
    b = (u8 *)shop_get_goods_entry_00230E70(D_005416E0, D_005416EC);
    b += *(s16 *)(p + 0x4C) * 2;
    ui_set_message_by_id_002371C0(*(u16 *)(b + 2));
    };
}

s32 shop_get_item_price_0024A380(s32);
s32 shop_can_buy_item_0024ABB0(s32 a) {
    s32 n = shop_get_item_price_0024A380(a);
    if (shop_get_item_owned_count_0024A440(a) >= 0x63 || save_get_gil_001D08E8() < n) return 0;
    return 1;
}

s32 draw_begin_half_buffer_002167C0(s32);
s32 draw_end_half_buffer_00216880(void);
void gfx_project_panel_corners_0023B9B8(s32, s32, s32, s32);
s32 shop_get_item_price_0024A380(s32);

void shop_buy_draw_row_0024AC10(s32 a, s32 x, s32 y, s32 idx, s32 unused, s32 tbl) {
    f32 v[4];
    s32 id;
    s32 h;
    memset_lib((s32)v, 0, 0x10);
    if (idx >= 0 && idx < *(u16 *)(a + 0x30)) {
        id = *(u16 *)(tbl + (idx << 1) + 2);
        h = shop_get_item_price_0024A380(id);
        v[0] = tween_get_progress_00235598(D_00541708 + (idx % 12) * 0x10) / 4 + 0xC00 < 0x800
            ? (f32)(tween_get_progress_00235598(D_00541708 + (idx % 12) * 0x10) / 4 + 0x400) * 3.14159265f * 0.00048828125f
            : (f32)(0x400 - tween_get_progress_00235598(D_00541708 + (idx % 12) * 0x10) / 4) * -3.14159265f * 0.00048828125f;
        if (tween_get_progress_00235598(D_00541708 + (idx % 12) * 0x10) != 0) {
            menu_draw_panel_rotated_0023B1C0(x, y, (s32)v, 0x12, 0, idx * 0x18, 0);
        }
        if (tween_get_progress_00235598(D_00541708 + (idx % 12) * 0x10) != 0 && v[0] > -1.57079633f) {
            menu_begin_draw_packet_00230E48();
            draw_begin_half_buffer_002167C0(0x12);
            draw_command_icon_name_enabled_0020EFE0(id, 0xA, 2);
            draw_digits_right_0020FF98(h, 0xF6, 5, 0x80, 0x80, 0x80, 0x80);
            draw_end_half_buffer_00216880();
            draw_set_scissor2_rect_0020D4D8(0, 0x70, 0x1FF, *(u16 *)(a + 0x3A) * 0x18);
            gfx_project_panel_corners_0023B9B8(x, y, (s32)v, 0x12);
            menu_end_draw_packet_00230E68();
        }
        shop_can_buy_item_0024ABB0(id);
    }
}

void shop_buy_draw_12_rows_0024AEC8(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    s32 i = 0;
    do { shop_buy_draw_row_0024AC10(a, d, e, i + c, b, f);
    i++;
    e += 0x18;
    } while (i < 12);
}

void shop_buy_list_draw_0024AF60(u8 *p) {
    u8 *tbl;
    u16 f;
    s32 v;
    s32 y;
    tbl = (u8 *)shop_get_goods_entry_00230E70(D_005416E0, D_005416EC);
    f = *(u16 *)(tbl + (*(s16 *)(p + 0x4C) << 1) + 2);
    gfx_reset_scissor_0023A988();
    v = tween_get_progress_00235598(D_005417C8) / 2 + 0x800;
    if (v > 0x800) {
        menu_draw_rotating_cursor_wide_0023ABD0(8, 0x60, v, 8);
    }
    if (*(s16 *)(p + 0x32) == *(s16 *)(p + 0x34)) {
        gfx_set_scissor_xywh_0023A978(8, 0x70, 0x1FF, 0x120);
        shop_buy_draw_12_rows_0024AEC8((s32)p, 0, *(s16 *)(p + 0x32), 8, 0x70, (s32)tbl);
    } else {
        gfx_set_scissor_xywh_0023A978(8, 0x70, 0x1FF, 0x120);
        shop_buy_draw_12_rows_0024AEC8((s32)p, 1, *(s16 *)(p + 0x32), 8, 0x70, (s32)tbl);
        shop_buy_draw_12_rows_0024AEC8((s32)p, 2, *(s16 *)(p + 0x34), 8, -(*(s16 *)(p + 0x4A) * 0x120) / 4096 + 0x70, (s32)tbl);
    }
    gfx_reset_scissor_0023A988();
    if (p[0x42] == 1) {
        if (*(s8 *)(D_0037C908 + 0x48) > 0 && *(s16 *)(D_0037C908 + 0x4C) != 2) {
            menu_begin_draw_packet_00230E48();
            y = (*(s16 *)(p + 0x4C) - *(s16 *)(p + 0x32)) * 0x18 + 0x70;
            draw_common_anim_00214D80(0x26, y, 0x2E, sys_get_frame_count_00239538());
            menu_end_draw_packet_00230E68();
        }
        menu_cursor_move_to_default_00235EB0(0x26, (*(s16 *)(p + 0x4C) - *(s16 *)(p + 0x32)) * 0x18 + 0x70);
        if (p[0x42] == 1) {
            u8 *q;
            s32 base;
            s32 n = f & 0xFF;
            if (f & 0x2000) {
                base = 0x01C80400;
                q = (u8 *)(n * 2 + base);
                menu_draw_info_window_0023A598(f, q[0], -1, 0x120, 0x61);
            } else {
                base = 0x01C80A00;
                q = (u8 *)(n * 2 + base);
                menu_draw_info_window_0023A598(f, q[0], q[1], 0x120, 0x61);
            }
            if (p[0x42] == 1) {
                gfx_reset_scissor_0023A988();
                ui_draw_scrollbar_if_needed_0023A430(0x10D, 0x62, 0x12A, *(u16 *)(p + 0x30), *(u16 *)(p + 0x3A), *(s16 *)(p + 0x32));
            }
        }
    }
}

s32 return_one_0024B200(void) {
    return 1;
}

s32 shop_count_goods_0024A4A8(void);
void shop_buy_list_draw_0024AF60(u8 *p);

u8 *shop_buy_list_task_create_0024B208(void) {
    u8 *p = (u8 *)task_alloc_00236E20();
    s32 i;
    *(void **)(p + 0xC) = (void *)shop_buy_list_update_0024AB40;
    *(void **)(p + 0x10) = (void *)shop_buy_list_draw_0024AF60;
    *(void **)(p + 0x14) = (void *)return_one_0024B200;
    p[0x3E] = 3;
    p[0x36] = 3;
    p[0x45] = 1;
    *(s16 *)(p + 0x4C) = 0;
    *(s16 *)(p + 0x32) = 0;
    *(s16 *)(p + 0x34) = 0;
    *(s16 *)(p + 0x30) = shop_count_goods_0024A4A8();
    p[0x48] = 0;
    p[0x37] = 0;
    *(s16 *)(p + 0x3A) = 0xC;
    D_005416F4 = (s32)p;
    task_start_00236DF0(p);
    ((s32 (*)(u8 *, s32, s32, s32, s32, s32))tween_start_00235410)(D_005417C8, 0, 0, 0, 4, 0);
    for (i = 0; i < 12; i++) ((s32 (*)(u8 *, s32, s32, s32, s32, s32))tween_start_00235410)(D_00541708 + i * 0x10, 0, 0, i, 4, 0);
    p[0x42] = 0;
    return p;
}

void shop_buy_list_task_end_0024B310(void) {
    s32 p;
    if (D_005416F4 != 0) { *(u8 *)(D_005416F4 + 0x41) = 1;
    p = D_005416F4;
    *(u8 *)(p + 0x3E) = 2;
    D_005416F4 = 0;
    *(s32 *)(p + 0x10) = 0;
    };
}

void shop_buy_list_refresh_0024B340(void) {
    inventory_rebuild_item_accessory_lists_00246308();
    __asm__ volatile("" : : : "$2"); /* only steering: the original loads D_005416F4 via $3 */
    if (D_005416F4) shop_list_restart_input_0024CD88((u8 *)D_005416F4);
}

void shop_sell_quantity_update_0024B370(void *arg) {
    M_0024B370 *p = arg;
    s32 b;
    s32 c;
    s32 s;
    s32 *st;
    s32 n;
    st = &p->x28;
    menu_get_pad_held_b_00230D38();
    b = menu_get_pad_repeat_b_00230D58();
    c = menu_get_pad_trigger_b_00230D48();
    n = p->x68;
    s = p->x28;
    again:
    switch (s) {
    case 0:
        ((s32 (*)(void *, s32, s32, s32, s32, s32))tween_start_00235410)(D_005417D8, 0, 0, 0, 4, 0);
        *st = 1;
        break;
    case 1:
        if (((s32 (*)(void *))tween_update_00235440)(D_005417D8) != 0) {
            break;
        }
        *st = 2;
        s = 2;
        goto again;
    case 2:
        *st = 3;
    case 3:
        if (c & 0x20) {
            s = 4;
            goto again;
        }
        if (c & 0x40) {
            s = 6;
            goto again;
        }
        if (b & 0x4000) {
            if (p->x4C < 2) {
                break;
            }
            ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
            if ((p->x4C -= 10) <= 0) {
                p->x4C = 1;
            }
            break;
        }
        if (b & 0x1000) {
            if (p->x4C >= n) {
                break;
            }
            ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
            if ((p->x4C += 10) > n) {
                p->x4C = n;
            }
            break;
        }
        if (b & 0x8000) {
            if (p->x4C < 2) {
                break;
            }
            ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
            p->x4C--;
            break;
        }
        if (b & 0x2000) {
            if (p->x4C >= n) {
                break;
            }
            ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
            p->x4C++;
        }
        break;
    case 4:
        p->x84 = 1;
        ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x8000000E);
        ((void (*)(s32, s32))shop_item_add_dispatch_0024A480)(p->x60, -p->x4C);
        save_spend_gil_001D0920(p->x4C * -p->x64);
        *st = 8;
        break;
    case 6:
        p->x84 = -1;
        ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000004);
        *st = 8;
        break;
    case 8:
        ((s32 (*)(void *))tween_reverse_00235600)(D_005417D8);
        *st = 9;
        break;
    case 9:
        if (((s32 (*)(void *))tween_update_00235440)(D_005417D8) != 0) {
            break;
        }
        p->x48 = p->x84;
        *st = 0xA;
        s = 0xA;
        goto again;
    case 5:
    case 7:
    case 10:
        break;
    }
}

void shop_sell_quantity_draw_0024B608(u8 *p) {
    s32 v = *(s32 *)(p + 0x64);
    shop_draw_total_window_0024A530(0x120, 0xDC, tween_get_progress_00235598(D_005417D8), *(s16 *)(p + 0x4C), v);
}

s32 return_one_0024B658(void) {
    return 1;
}

u8 *shop_sell_quantity_task_create_0024B660(u8 *a) {
    u16 *t;
    s32 r;
    u8 *p;
    if (a[0x46] == 0) { t = (u16 *)0x01C80000;
    t += *(s16 *)(a + 0x4C) * 2;
    r = save_get_item_quantity_001D36B0(*t);
    } else { t = (u16 *)0x01C80600;
    t += *(s16 *)(a + 0x4C) * 2;
    r = save_get_accessory_quantity_001D3B30(*t);
    } p = (u8 *)task_alloc_00236E20();
    p[0x3E] = 4;
    p[0x36] = 3;
    *(u8 **)(p + 0x5C) = a;
    *(void (**)(void))(p + 0xC) = shop_sell_quantity_update_0024B370;
    *(void (**)(void))(p + 0x10) = shop_sell_quantity_draw_0024B608;
    *(void (**)(void))(p + 0x14) = return_one_0024B658;
    *(s32 *)(p + 0x60) = *t;
    *(s32 *)(p + 0x64) = shop_get_item_sell_price_0024A3F8(*t);
    *(s32 *)(p + 0x68) = r;
    *(s32 *)(p + 0x6C) = save_get_gil_001D08E8();
    *(s16 *)(p + 0x4C) = 1;
    p[0x46] = a[0x46];
    D_00541700 = (s32)p;
    task_start_00236DF0(p);
    return p;
}

void shop_sell_quantity_task_end_0024B768(void) {
    s32 p;
    if (D_00541700 != 0) { *(u8 *)(D_00541700 + 0x41) = 1;
    p = D_00541700;
    D_00541700 = 0;
    *(s32 *)(p + 0x10) = 0;
    };
}

void shop_sell_list_update_0024B790(s32 a) {
    if (((s8 *)D_0037C90C)[0x48] > 0) { shop_list_update_0024C728(a);
    shop_list_update_help_text_0024CDA0(a);
    };
}

extern s32 draw_begin_half_buffer_002167C0(s32);
extern s32 draw_end_half_buffer_00216880(void);
extern void gfx_project_panel_corners_0023B9B8(s32, s32, s32, s32);
void shop_sell_draw_row_0024B7E0(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    f32 t[4];
    s32 r;
    f32 v;
    s32 id;
    u8 *a = (u8 *)a0;
    u8 *b;
    memset_lib((s32)t, 0, 0x10);
    b = (u8 *)0x1C80600;
    if (a[0x46] == 0) b = (u8 *)0x1C80000;
    if (a3 >= 0 && a3 < *(u16 *)(a + 0x30)) {
        b += a3 * 4;
        id = *(u16 *)b;
        r = shop_get_item_sell_price_0024A3F8(id);
        if (tween_get_progress_00235598(D_00541708 + (a3 % 12) * 0x10) / 4 + 0xC00 < 0x800) {
            v = (f32)(tween_get_progress_00235598(D_00541708 + (a3 % 12) * 0x10) / 4 + 0x400) * 3.1415927f * 0.00048828125f;
        } else {
            v = (f32)(0x400 - tween_get_progress_00235598(D_00541708 + (a3 % 12) * 0x10) / 4) * -3.1415927f * 0.00048828125f;
        }
        t[0] = v;
        if (tween_get_progress_00235598(D_00541708 + (a3 % 12) * 0x10)) menu_draw_panel_rotated_0023B1C0(a1, a2, (s32)t, 0x12, 0, a3 * 0x18, 0);
        if (tween_get_progress_00235598(D_00541708 + (a3 % 12) * 0x10) && t[0] > -1.5707964f && b[3]) {
            menu_begin_draw_packet_00230E48();
            draw_begin_half_buffer_002167C0(0x12);
            draw_command_icon_name_enabled_0020EFE0(id, 0xA, 2);
            draw_digits_right_0020FF98(r, 0xF6, 5, 0x80, 0x80, 0x80, 0x80);
            draw_end_half_buffer_00216880();
            draw_set_scissor2_rect_0020D4D8(0, 0x70, 0x1FF, *(u16 *)(a + 0x3A) * 0x18);
            gfx_project_panel_corners_0023B9B8(a1, a2, (s32)t, 0x12);
            menu_end_draw_packet_00230E68();
        }
    }
}

void shop_sell_draw_12_rows_0024BAA8(s32 a, s32 b, s32 c, s32 d, s32 e) {
    s32 i = 0;
    do { shop_sell_draw_row_0024B7E0(a, d, e, c + i, b);
    i++;
    e += 0x18;
    } while (i < 12);
}

void shop_sell_list_draw_0024BB30(u8 *p) {
    s32 t;
    u8 *q;
    u8 *items;
    u8 (*tbl)[2];
    s32 idx;
    s32 v;
    gfx_reset_scissor_0023A988();
    t = tween_get_progress_00235598(D_005417C8) / 2 + 0x800;
    if (t > 0x800) {
        if (p[0x46] == 0) menu_draw_rotating_cursor_wide_0023ABD0(8, 0x60, t, 7);
        else menu_draw_rotating_cursor_wide_0023ABD0(8, 0x60, t, 0);
    }
    if (*(s16 *)(p + 0x32) == *(s16 *)(p + 0x34)) {
        gfx_set_scissor_xywh_0023A978(8, 0x70, 0x1FF, 0x120);
        shop_sell_draw_12_rows_0024BAA8((s32)p, 0, *(s16 *)(p + 0x32), 8, 0x70);
    } else {
        gfx_set_scissor_xywh_0023A978(8, 0x70, 0x1FF, 0x120);
        shop_sell_draw_12_rows_0024BAA8((s32)p, 1, *(s16 *)(p + 0x32), 8, 0x70);
        shop_sell_draw_12_rows_0024BAA8((s32)p, 2, *(s16 *)(p + 0x34), 8, -(*(s16 *)(p + 0x4A) * 0x120) / 4096 + 0x70);
    }
    gfx_reset_scissor_0023A988();
    if (p[0x42] == 1) {
        q = (u8 *)D_0037C908;
        if (*(s8 *)(q + 0x48) > 0 && *(s16 *)(q + 0x4C) != 2) {
            menu_begin_draw_packet_00230E48();
            v = (*(s16 *)(p + 0x4C) - *(s16 *)(p + 0x32)) * 0x18 + 0x70;
            draw_common_anim_00214D80(0x26, v, 0x2E, sys_get_frame_count_00239538());
            menu_end_draw_packet_00230E68();
        }
        menu_cursor_move_to_default_00235EB0(0x26, (*(s16 *)(p + 0x4C) - *(s16 *)(p + 0x32)) * 0x18 + 0x70);
    }
    if (p[0x46] == 0) {
        items = (u8 *)0x1C80000;
        tbl = (u8 (*)[2])0x1C80400;
    } else {
        items = (u8 *)0x1C80600;
        tbl = (u8 (*)[2])0x1C80A00;
    }
    items += *(s16 *)(p + 0x4C) * 4;
    idx = items[0];
    if (p[0x42] == 1) {
        if (items[2] == 1) {
            if (p[0x46] == 0) menu_draw_info_window_0023A598(*(u16 *)items, tbl[idx][0], -1, 0x120, 0x61);
            else menu_draw_info_window_0023A598(*(u16 *)items, tbl[idx][0], tbl[idx][1], 0x120, 0x61);
        }
        if (p[0x42] == 1) {
            gfx_reset_scissor_0023A988();
            ui_draw_scrollbar_if_needed_0023A430(0x10D, 0x62, 0x12A, *(u16 *)(p + 0x30), *(u16 *)(p + 0x3A), *(s16 *)(p + 0x32));
        }
    }
}

s32 return_one_0024BDC8(void) {
    return 1;
}

u8 shop_sell_get_item_count_0024BDD0(u8 *arg0, s32 arg1) {
    u8 *b = (u8 *)0x1C80600;
    if (arg0[0x46] == 0) b = (u8 *)0x1C80000;
    b += arg1 * 4;
    return b[2];
}

void shop_sell_list_draw_0024BB30(u8 *p);

u8 *shop_sell_list_task_create_0024BDF8(s32 a) {
    u8 *p = (u8 *)task_alloc_00236E20();
    s32 i;
    *(void **)(p + 0xC) = (void *)shop_sell_list_update_0024B790;
    *(void **)(p + 0x10) = (void *)shop_sell_list_draw_0024BB30;
    *(void **)(p + 0x14) = (void *)return_one_0024BDC8;
    *(void **)(p + 0x1C) = (void *)shop_sell_get_item_count_0024BDD0;
    p[0x3E] = 3;
    p[0x36] = 3;
    p[0x45] = 1;
    *(s16 *)(p + 0x4C) = 0;
    *(s16 *)(p + 0x32) = 0;
    *(s16 *)(p + 0x34) = 0;
    if (a == 0) *(s16 *)(p + 0x30) = inventory_get_item_slot_count_00246338();
    else *(s16 *)(p + 0x30) = inventory_get_accessory_slot_count_00246358();
    p[0x46] = a;
    p[0x48] = 0;
    p[0x37] = 0;
    *(s16 *)(p + 0x3A) = 0xC;
    D_005416F8 = (s32)p;
    task_start_00236DF0(p);
    ((s32 (*)(u8 *, s32, s32, s32, s32, s32))tween_start_00235410)(D_005417C8, 0, 0, 0, 4, 0);
    for (i = 0; i < 12; i++) ((s32 (*)(u8 *, s32, s32, s32, s32, s32))tween_start_00235410)(D_00541708 + i * 0x10, 0, 0, i, 4, 0);
    p[0x42] = 0;
    return p;
}

void shop_sell_list_task_end_0024BF28(void) {
    s32 p;
    if (D_005416F8 != 0) { *(u8 *)(D_005416F8 + 0x41) = 1;
    p = D_005416F8;
    *(u8 *)(p + 0x3E) = 2;
    D_005416F8 = 0;
    *(s32 *)(p + 0x10) = 0;
    };
}

void shop_sell_list_refresh_0024BF58(void) {
    s32 r = ((s32 (*)(void))inventory_rebuild_item_accessory_lists_00246308)();
    if (D_005416F8) shop_list_restart_input_0024CD88((u8 *)D_005416F8);
}

void stub_0024BF88(void) {
}

void shop_draw_header_window_0024BF90(void) {
    menu_draw_header_window_0023A4D0(0x120, 0x170);
}

s32 return_one_0024BFA0(void) {
    return 1;
}

u8 *shop_window_task_create_0024BFA8(void) {
    u8 *p = (u8 *)task_alloc_00236E20();
    p[0x3E] = 2;
    *(void **)(p + 0xC) = stub_0024BF88;
    *(void **)(p + 0x10) = shop_draw_header_window_0024BF90;
    *(void **)(p + 0x14) = return_one_0024BFA0;
    p[0x36] = 3;
    D_005416F0 = (s32)p;
    task_start_00236DF0(p);
    return p;
}

void shop_window_task_end_0024C018(void) {
    s32 p;
    if (D_005416F0 != 0) { *(u8 *)(D_005416F0 + 0x41) = 1;
    p = D_005416F0;
    D_005416F0 = 0;
    *(s32 *)(p + 0x10) = 0;
    };
}

void shop_main_task_update_0024C040(s32 *p) {
    s32 v[4];
    s32 w[4];
    s32 *st;
    s32 s;
    s32 x;
    s32 a;
    s32 r;
    M_002470C8 *q;
    s32 *pe;
    M_002470C8 *q10;
    st = p + 7;
    menu_get_pad_held_00230D08();
    menu_get_pad_repeat_00230D28();
    menu_get_pad_trigger_00230D18();
    s = *st;
    again:
    switch (s) {
    case 0:
        pe = (s32 *)&D_005416EC;
        D_005416E8 = tk_file_get_size_00131838(0x2F, 0);
        *(void **)pe = (void *)return_const_1ce0000_b_00230E28();
        *st = 3;
    case 3:
        pe = &D_005416EC;
        tk_file_read_nonblock_001316B8(0x2F, 0, *pe);
        *st = 4;
    case 4:
        if (tk_file_sync_00131748(1) != 0) {
            break;
        }
        pe = &D_005416EC;
        ((s32 (*)(s32))scene_set_fade_step_00238AC0)(-0x15);
        x = *(u16 *)shop_get_goods_entry_00230E70(D_005416E0, *pe);
        D_005416E4 = x;
        shop_open_top_menu_0024A298(x);
        *st = 5;
        s = 5;
        goto again;
    case 5:
        menu_tabs_reopen_main_00232F10();
        menu_tabs_set_speed_main_00232FA0(0x333);
        if (scene_get_fade_level_00238AD0() > 0) {
            break;
        }
        *st = 7;
        s = 7;
        goto again;
    case 6:
        menu_tabs_reopen_main_00232F10();
        shop_buy_list_task_end_0024B310();
        shop_sell_list_task_end_0024BF28();
        *st = 7;
        s = 7;
        goto again;
    case 7:
        q = ((M_002470C8 *)D_0037C908);
        if (q->x48 == 0) {
            break;
        }
        if (D_005416E4 == 0) {
            switch (q->x4C) {
            case 1:
                break;
            case 0:
                if (D_005416F4 == 0) {
                    shop_buy_list_task_create_0024B208();
                }
                shop_sell_list_task_end_0024BF28();
                break;
            case 2:
                q->x48 = -1;
                break;
            }
        } else {
            switch (q->x4C) {
            case 0:
                if (D_005416F4 == 0) {
                    shop_buy_list_task_create_0024B208();
                }
                shop_sell_list_task_end_0024BF28();
                break;
            case 1:
                q->x48 = -1;
                break;
            }
        }
        if (((M_002470C8 *)D_0037C908)->x48 < 0) {
            *st = 0x22;
            s = 0x22;
            goto again;
        }
        if (((M_002470C8 *)D_0037C908)->x48 == 0) {
            break;
        }
        switch (((M_002470C8 *)D_0037C908)->x4C) {
        case 0:
            *st = 0xC;
            break;
        case 1:
            *st = 8;
            break;
        case 2:
            *st = 0x22;
            s = 0x22;
            goto again;
        default:
            *st = 6;
            break;
        }
        break;
    case 8:
        v[0] = msg_get_text_bank1_0023A1E0(0x10DE);
        v[1] = msg_get_text_bank1_0023A1E0(0x10DF);
        w[0] = msg_get_text2_bank1_0023A208(0x10DE);
        w[1] = msg_get_text2_bank1_0023A208(0x10DF);
        menu_tabs_open_sub_alt_00232E58(0, v, w, 2);
        menu_tabs_set_speed_main_00232FA0(-0x333);
        ((s32 (*)(s32))menu_tabs_set_speed_sub_00232FB8)(0x333);
        *st = 0xA;
        break;
    case 9:
        menu_tabs_reopen_sub_00232F38();
        shop_buy_list_task_end_0024B310();
        shop_sell_list_task_end_0024BF28();
        *st = 0xA;
        s = 0xA;
        goto again;
    case 10:
        q10 = ((M_002470C8 *)D_0037C90C);
        if (q10->x48 < 0) {
            *st = 0xB;
            break;
        }
        if (q10->x48 <= 0) {
            break;
        }
        switch (q10->x4C) {
        case 0:
            inventory_build_tables_00245AF0(1);
            if (D_005416F8 != 0) {
                s = 0x17;
                goto again;
            }
            shop_sell_list_task_create_0024BDF8(0);
            s = 0x17;
            goto again;
        case 1:
            inventory_build_tables_00245AF0(3);
            if (D_005416F8 != 0) {
                s = 0x17;
                goto again;
            }
            shop_sell_list_task_create_0024BDF8(2);
            s = 0x17;
            goto again;
        }
        break;
    case 11:
        menu_tabs_set_speed_sub_00232FB8(-0x333);
        menu_tabs_set_speed_main_00232FA0(0x333);
        menu_tabs_close_sub_00232F80();
        ((s32 (*)(void))inventory_rebuild_item_accessory_lists_00246308)();
        *st = 5;
        break;
    case 13:
        shop_buy_list_refresh_0024B340();
    case 12:
        *st = 0xE;
        break;
    case 14:
        if (((M_002470C8 *)D_005416F4)->x48 < 0) {
            *st = 0x10;
            break;
        }
        if (((M_002470C8 *)D_005416F4)->x48 == 0) {
            break;
        }
        r = shop_get_goods_entry_00230E70(D_005416E0, D_005416EC);
        if (shop_can_buy_item_0024ABB0(*(u16 *)(r + (((M_002470C8 *)D_005416F4)->x4C << 1) + 2)) != 0) {
            tk_snd_play_se_default_00319508(0x80000001);
            s = 0xF;
            goto again;
        }
        tk_snd_play_se_default_00319508(0x80000003);
        s = 0x11;
        goto again;
    case 15:
        *st = 0x13;
        break;
    case 16:
        *st = 6;
        break;
    case 17:
        r = shop_get_goods_entry_00230E70(D_005416E0, D_005416EC);
        x = *(u16 *)(r + (((M_002470C8 *)D_005416F4)->x4C << 1) + 2);
        if ((x & 0xF000) == 0x2000) {
            if (save_get_item_quantity_001D36B0(x) < 0x63) {
                a = msg_get_text_bank1_0023A1E0(0x10DD);
            } else {
                a = msg_get_text_bank1_0023A1E0(0x10DC);
            }
        } else {
            if (save_get_accessory_quantity_001D3B30(x) >= 0x63) {
                a = msg_get_text_bank1_0023A1E0(0x10DC);
            } else {
                a = msg_get_text_bank1_0023A1E0(0x10DD);
            }
        }
        menu_dialog_open_with_cancel_002322A0(a, 0, 0);
        ((u8 *)menu_dialog_get_current_00232340())[0x3E] = 4;
        *st = 0x12;
        break;
    case 18:
        r = menu_dialog_get_current_00232340();
        if (r == 0) {
            break;
        }
        if (((M_002470C8 *)r)->x48 == 0) {
            break;
        }
        ((s32 (*)(void))menu_dialog_close_00232280)();
        *st = 0xD;
        break;
    case 19:
        shop_buy_quantity_task_create_0024AA48(D_005416F4);
        *st = 0x14;
        break;
    case 20:
        if (((M_002470C8 *)D_005416FC)->x48 < 0) {
            s = 0x16;
            goto again;
        }
        if (((M_002470C8 *)D_005416FC)->x48 == 0) {
            break;
        }
        s = 0x15;
        goto again;
    case 21:
    case 22:
        shop_buy_quantity_task_end_0024AB18();
        *st = 0xD;
        break;
    case 24:
        shop_sell_list_refresh_0024BF58();
    case 23:
        *st = 0x19;
        break;
    case 25:
        if (((M_002470C8 *)D_005416F8)->x48 < 0) {
            *st = 0x1B;
            break;
        }
        if (((M_002470C8 *)D_005416F8)->x48 == 0) {
            break;
        }
        tk_snd_play_se_default_00319508(0x80000001);
        s = 0x1A;
        goto again;
    case 26:
        *st = 0x1E;
        break;
    case 27:
        *st = 9;
        break;
    case 30:
        shop_sell_quantity_task_create_0024B660((u8 *)D_005416F8);
        *st = 0x1F;
        break;
    case 31:
        if (((M_002470C8 *)D_00541700)->x48 < 0) {
            s = 0x21;
            goto again;
        }
        if (((M_002470C8 *)D_00541700)->x48 == 0) {
            break;
        }
        s = 0x20;
        goto again;
    case 32:
    case 33:
        shop_sell_quantity_task_end_0024B768();
        *st = 0x18;
        break;
    case 34:
        shop_sell_list_task_end_0024BF28();
        shop_buy_list_task_end_0024B310();
        ((s32 (*)(s32))scene_set_fade_step_00238AC0)(0x15);
        *st = 0x23;
        break;
    case 35:
        if (scene_get_fade_level_00238AD0() < 0x80) {
            break;
        }
        *st = 0x24;
        break;
    case 36:
        menu_tabs_close_main_00232F60();
        scene_close_slot_002385F8(9);
        break;
    }
    out:;
}

void stub_0024C6D8(void) {
}

void shop_call_stub_0024C6E0(void) {
    stub_0024A290();
}

void shop_set_id_0024C6E8(s32 arg0, s32 arg1) {
    D_005416E0 = arg1;
    inventory_rebuild_item_accessory_lists_00246308();
}

void shop_close_0024C6F8(void) {
    shop_window_task_end_0024C018();
    menu_tabs_close_main_00232F60();
}

void stub_0024C718(void) {
}

void stub_0024C720(void) {
}

void shop_list_update_0024C728(s32 arg) {
    M_00242218 *p = (M_00242218 *)arg;
    s32 a;
    s32 b;
    s32 c;
    s32 s;
    s32 *st;
    s32 v;
    s32 n;
    s32 i;
    s32 m;
    s32 r;
    s32 w;
    st = &p->x28;
    a = menu_get_pad_held_b_00230D38();
    b = menu_get_pad_repeat_b_00230D58();
    c = menu_get_pad_trigger_b_00230D48();
    s = *st;
    again:
    switch (s) {
    case 0:
        *st = 1;
    case 1:
        ((s32 (*)(void *, s32, s32, s32, s32, s32))tween_start_00235410)(D_005417C8, 0, 0, 0, 4, 0);
        for (i = 0; i < 12; i++) {
            ((s32 (*)(void *, s32, s32, s32, s32, s32))tween_start_00235410)(D_00541708 + i * 0x10, 0, 0, i, 4, 0);
        }
        *st = 2;
        break;
    case 2:
        p->x42 = 0;
        m = ((s32 (*)(void *))tween_update_00235440)(D_005417C8);
        for (i = 0; i < 12; i++) {
            m |= ((s32 (*)(void *))tween_update_00235440)(D_00541708 + i * 0x10);
        }
        if (m != 0) {
            break;
        }
        p->x42 = 1;
        *st = 4;
        break;
    case 3:
        ((s32 (*)(s32))shop_list_update_help_text_0024CDA0)((s32)p);
        *st = 4;
        break;
    case 4:
        *st = 5;
    case 5:
        if (c & 0x20) {
            if (p->x1C != 0) {
                r = p->x1C(p, p->x4C, p->x48);
                if (r < 0) {
                    break;
                }
                if (r == 0) {
                    tk_snd_play_se_default_00319508(0x80000003);
                    return;
                }
            }
            if (p->x37 != 0) {
                ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
            }
            *st = 0xE;
            break;
        }
        if (c & 0x40) {
            ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000004);
            *st = 0x10;
            break;
        }
        if ((b & 1) && a == 1 && p->x4C > 0) {
            v = p->x32 - p->x3A;
            if (v < 0) {
                v = 0;
            }
            if (v == p->x32) {
                break;
            }
            p->x34 = v;
            ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
            s = 8;
            goto again;
        }
        if ((b & 2) && a == 2 && p->x4C < (n = p->x30) - 1) {
            w = p->x32 + p->x3A;
            if (w >= n - p->x3A) {
                w = n - p->x3A;
                if (w < 0) {
                    w = 0;
                }
            }
            if (w == p->x32) {
                break;
            }
            p->x34 = w;
            ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
            s = 0xC;
            goto again;
        }
        if ((b & 0x1000) && p->x4C > 0) {
            ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
            p->x4C--;
            ((s32 (*)(s32))shop_list_update_help_text_0024CDA0)((s32)p);
            if (p->x4C < p->x32) {
                p->x34 = p->x32 = p->x32 - 1;
            }
            break;
        }
        if (!(b & 0x4000)) {
            break;
        }
        if (p->x4C >= p->x30 - 1) {
            break;
        }
        ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
        p->x4C++;
        ((s32 (*)(s32))shop_list_update_help_text_0024CDA0)((s32)p);
        if (p->x4C >= p->x32 + p->x3A) {
            p->x34 = p->x32 = p->x32 + 1;
        }
        break;
    case 6:
        p->x4A = 0x1000;
        *st = 7;
        p->x34 = p->x32 = p->x32 - 1;
        c = 0;
    case 7:
        p->x4A -= 0x333;
        if (p->x4A > 0 && !(c & 0x1000)) {
            break;
        }
        p->x4A = 0;
        p->x4C -= p->x32 - p->x34;
        p->x32 = p->x34;
        c = 0;
        ((s32 (*)(s32))shop_list_update_help_text_0024CDA0)((s32)p);
        *st = 5;
        s = 5;
        goto again;
    case 8:
        p->x4A = 0x1000;
        *st = 9;
    case 9:
        p->x4A -= 0x199;
        if (p->x4A > 0) {
            break;
        }
        p->x4A = 0;
        p->x4C -= p->x32 - p->x34;
        p->x32 = p->x34;
        c = 0;
        ((s32 (*)(s32))shop_list_update_help_text_0024CDA0)((s32)p);
        *st = 5;
        s = 5;
        goto again;
    case 10:
        p->x4A = -0x1000;
        *st = 0xB;
        p->x34 = p->x32 = p->x32 + 1;
        c = 0;
    case 11:
        p->x4A += 0x333;
        if (p->x4A < 0 && !(c & 0x4000)) {
            break;
        }
        p->x4A = 0;
        p->x4C += p->x34 - p->x32;
        p->x32 = p->x34;
        ((s32 (*)(s32))shop_list_update_help_text_0024CDA0)((s32)p);
        if (p->x4C >= p->x30) {
            p->x4C = p->x30 - 1;
        }
        c = 0;
        *st = 5;
        s = 5;
        goto again;
    case 12:
        p->x4A = -0x1000;
        *st = 0xD;
    case 13:
        p->x4A += 0x199;
        if (p->x4A < 0) {
            break;
        }
        p->x4A = 0;
        p->x4C += p->x34 - p->x32;
        p->x32 = p->x34;
        if (p->x4C >= p->x30) {
            p->x4C = p->x30 - 1;
        }
        c = 0;
        ((s32 (*)(s32))shop_list_update_help_text_0024CDA0)((s32)p);
        *st = 5;
        s = 5;
        goto again;
    case 14:
        p->x2C[p->x48] = p->x4C;
        p->x48++;
        *st = 0xF;
        break;
    case 16:
        *st = 0x11;
    case 17:
        p->x42 = 0;
        ((s32 (*)(void *, s32, s32))tween_reverse_with_timing_00235618)(D_005417C8, 12, 4);
        for (i = 0; i < 12; i++) {
            ((s32 (*)(void *, s32, s32))tween_reverse_with_timing_00235618)(D_00541708 + ((p->x32 + i) % 12) * 0x10, 12 - i, 4);
        }
        *st = 0x12;
    case 18:
        m = 0;
        for (i = 0; i < 12; i++) {
            m |= ((s32 (*)(void *))tween_update_00235440)(D_00541708 + i * 0x10);
        }
        m |= ((s32 (*)(void *))tween_update_00235440)(D_005417C8);
        if (m != 0) {
            break;
        }
        p->x48--;
        *st = 0x13;
        break;
    case 15:
    case 19:
        break;
    }
}

void shop_list_restart_input_0024CD88(u8 *arg0) {
    if (arg0) { arg0[0x48] = 0;
    *(s32 *)(arg0 + 0x28) = 3;
    };
}

void shop_list_update_help_text_0024CDA0(u8 *p) {
    /* Steering (last resort): r is pinned to $3 and also holds the table address; the empty
       asm statements keep the address in r. The (u16) prototype on the first call keeps the
       two identical-looking call tails from being cross-jumped. */
    register s32 r asm("$3") = 0;
    s32 i = *(s16 *)(p + 0x4C);
    s32 t;

    if (i < *(u16 *)(p + 0x30)) {
        t = p[0x46];
        if (t == 2) goto two;
        if (t >= 3) goto end;
        if (t != 0) goto end;
        r = 0x1C80000;
        r = i * 4 + r;
        __asm__("" : "+r"(r));
        r = ((s32 (*)(u16))meswin_get_id_description_00220048)(*(u16 *)r);
        goto end;
    two:
        r = 0x1C80600;
        r += i * 4;
        __asm__("" : "+r"(r));
        r = meswin_get_id_description_00220048(*(u16 *)r);
    }
end:
    ui_set_help_text_002371E0(r);
}

s32 ability_menu_get_entry_flag_0024CE28(s32 arg0, s32 arg1) {
    return *(s8 *)(arg1 * 16 + ability_menu_get_cur_entries_0024EEA0(arg0));
}

void ability_menu_task_update_0024CE58(s32 *p) {
    s32 *st;
    s32 t;
    void **pe;
    menu_get_pad_held_b_00230D38();
    menu_get_pad_repeat_b_00230D58();
    menu_get_pad_trigger_b_00230D48();
    if ((u32)(p[7] - 1) < 16) {
        ky_ability_menu_update_002FA510();
    }
    st = p + 7;
    switch (*st) {
    case 0:
        if (loading_test_loaded_flags_0023A030(0x8000) != 0) {
            ky_ability_menu_start_002FA1E8(D_00541A58);
            *st = 1;
        }
        break;
    case 2:
        D_0037D088 = 1;
        pe = (void **)&D_005417E8;
        *pe = (void *)ability_menu_list_task_create_0024DEC0(D_005417F0, D_005417F4);
        *st = 3;
        break;
    case 3:
        if (((M_0024EEE8 *)D_005417E8)->x43 == 0) {
            *st = 4;
        }
        break;
    case 4:
        ability_menu_list_restart_input_0024E648();
        ((M_0024EEE8 *)D_005417E8)->x45 = 1;
        ((M_0024EEE8 *)D_005417E8)->x1C = ability_menu_get_entry_flag_0024CE28;
        *st = 6;
        break;
    case 5:
        ((s32 (*)(void))ability_menu_list_restart_input_0024E670)();
        ((M_0024EEE8 *)D_005417E8)->x45 = 1;
        *st = 6;
        break;
    case 6:
        if (((M_0024EEE8 *)D_005417E8)->x48 > 0) {
            t = ((s32 (*)(void))ability_menu_get_cur_entries_0024EEA0)();
            if (*(s32 *)(t + (((M_0024EEE8 *)D_005417E8)->x2C[0] * 2 + ((M_0024EEE8 *)D_005417E8)->x5C[0]) * 16 + 4) == 0x300A) {
                *st = 0xB;
            } else {
                *st = 7;
            }
        }
        if (((M_0024EEE8 *)D_005417E8)->x48 < 0) {
            *st = 9;
        }
        break;
    case 7:
        *st = 8;
        break;
    case 8:
        *st = 5;
        break;
    case 9:
        ability_menu_list_start_exit_0024DF98();
        D_0037D088 = 0;
        *st = 0xA;
        break;
    case 10:
        if (((M_0024EEE8 *)D_005417E8)->x43 == 0) {
            ((s32 (*)(void))ability_menu_list_task_end_0024DFC8)();
            *st = 1;
        }
        break;
    case 11:
        pe = (void **)&D_005417EC;
        *pe = ((void *(*)(s32))command_menu_task_create_0024F5A0)(0);
        *st = 0xC;
        break;
    case 12:
        if (((M_0024EEE8 *)D_005417EC)->x42 == 1) {
            *st = 0xD;
        }
        break;
    case 13:
        ((M_0024EEE8 *)D_005417EC)->x45 = 1;
        *st = 0xE;
        break;
    case 14:
        if (((M_0024EEE8 *)D_005417EC)->x48 < 0) {
            *st = 0xF;
        }
        break;
    case 15:
        ((s32 (*)(void))command_menu_start_exit_0024F668)();
        *st = 0x10;
        break;
    case 16:
        if (((M_0024EEE8 *)D_005417EC)->x43 == 0) {
            ((s32 (*)(void))command_menu_task_free_0024F698)();
            *st = 5;
        }
        break;
    case 17:
        *st = 0x12;
        break;
    case 18:
        *st = 0x13;
        break;
    case 19:
        scene_close_slot_002385F8(4);
        scene_open_slot_00238700(2, 0);
        return;
    case 1:
        break;
    }
}

void ability_menu_draw_0024D168(void) {
    ky_ability_menu_draw_002FA668();
}

void stub_0024D170(void) {
}

void ability_menu_open_0024D178(u8 *a, s32 b) {
    *(s32 *)(a + 0x1C) = 0;
    D_0037D088 = 0;
    D_00541A58 = b;
    menu_party_focus_row_0023E460(((s32 (*)(s32))menu_find_member_index_forward_00236620)(b), 0xD8, 0x28);
    menu_info_hide_0023E980();
    command_menu_build_list_0024FCD8(b);
    ability_menu_build_dressphere_table_0024E808(b);
}

void ability_menu_end_0024D1D8(s32 arg0, s32 arg1) {
    ky_ability_menu_end_002FA500(arg0, arg1);
}

void stub_0024D1E0(void) {
}

void ability_menu_request_close_0024D1E8(void) {
    D_0037D0AC = 17;
}

void menu_reopen_slot4_logged_0024D1F8(s32 a) {
    printf(D_004852D0, a);
    scene_close_slot_002385F8(4);
    scene_open_slot_00238700(4, a);
}

typedef struct { s32 x0; s32 x4; u8 pad[0x108]; } E24D;
typedef struct { u8 pad[0x1C]; s32 x1C; } G7D;
void ability_menu_select_dressphere_0024D238(s32 a, s32 b) {
    s32 i;
    D_005417F0 = a;
    D_005417F4 = b | 0x5000;
    for (i = 0; i < 0x20; i++) {
        if (D_005417F4 == ((E24D *)0x1C80000)[i].x4) D_00541A5D = i;
    }
    ((G7D *)D_0037D090)->x1C = 2;
}

s32 ability_menu_is_list_open_0024D290(void) {
    return D_0037D088;
}

typedef struct { u8 pad[8]; s32 unk8; u8 pad2[0x104]; } E24D2A0;
s32 ability_menu_get_mastery_percent_0024D2A0(s32 a, s32 b) {
    return ((E24D2A0 *)0x1C80000)[b & 0xFFF].unk8;
}

extern u8 D_005417F8[];
extern u8 D_005418F8[];
extern u8 D_00541A38[];
s32 ability_menu_next_dressphere_0024E9E8(void);
s32 ability_menu_prev_dressphere_0024EA78(void);
void ky_job_changed_002FA130(s32);
void ability_menu_update_help_text_0024E580(u8 *);
void ability_menu_set_learning_target_0024EE78(s32, s32, s32);
void ability_menu_build_ability_list_0024EB18(s32, s32);
void ability_menu_exit_row_anims_0024E760(void);

void ability_menu_list_update_0024D2C0(void *arg) {
    M_0024EEE8 *p = arg;
    s32 b;
    s32 c;
    s32 s;
    s32 *st;
    s32 i;
    s32 k;
    s32 n;
    s32 m;
    s32 r;
    s32 t;
    s32 u;
    s32 *q;
    s32 v[2];
    st = &p->x28;
    menu_get_pad_held_b_00230D38();
    b = menu_get_pad_repeat_b_00230D58();
    c = menu_get_pad_trigger_b_00230D48();
    s = *st;
    again:
    switch (s) {
    case 0:
        *st = 1;
        s = 1;
        goto again;
    case 1:
        *st = 2;
        s = 3;
        goto again;
    case 2:
        list_menu_init_row_anims_00248CB0();
        *st = 3;
        break;
    case 3:
        p->x43 = 0;
        for (i = 0; i < 16; i++) {
            p->x43 |= ((s32 (*)(void *))tween_update_00235440)(D_005417F8 + i * 0x10);
        }
        p->x43 |= ((s32 (*)(void *))tween_update_00235440)(D_005418F8);
        p->x43 |= ((s32 (*)(void *))tween_update_00235440)(D_005418F8 + 0x10);
        if (p->x43 == 0) {
            *st = 4;
        }
        break;
    case 4:
        p->x42 = 1;
        ((s32 (*)(void *))ability_menu_update_help_text_0024E580)(p);
        *st = 5;
        break;
    case 5:
        n = p->x98;
        p->x42 = 1;
        if (n > 0 && (c & 0x20)) {
            if (p->x1C != 0) {
                r = ((s32 (*)(void *, s32, s32))p->x1C)(p, p->x4C * 2 + p->x5C[0], p->x48);
                if (r == 0) {
                    ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000003);
                    return;
                }
            }
            *st = 6;
            break;
        }
        if (c & 0x40) {
            ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000004);
            *st = 0xE;
            break;
        }
        if (p->x98 != 0) {
            if (c & 0x8000) {
                q = p->x5C;
                if (*(s32 *)((s32)q + (p->x48 << 2)) == 0) {
                    break;
                }
                ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
                *(s32 *)((s32)q + (p->x48 << 2)) = *(s32 *)((s32)q + (p->x48 << 2)) == 0;
                ((s32 (*)(void *))ability_menu_update_help_text_0024E580)(p);
                return;
            }
            if (c & 0x2000) {
                q = p->x5C;
                if (*(s32 *)((s32)q + (p->x48 << 2)) != 0) {
                    break;
                }
                if (p->x4C * 2 < p->x98 - 1) {
                    ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
                    *(s32 *)((s32)q + (p->x48 << 2)) = *(s32 *)((s32)q + (p->x48 << 2)) == 0;
                    ((s32 (*)(void *))ability_menu_update_help_text_0024E580)(p);
                    return;
                }
                if (p->x4C == 0) {
                    break;
                }
                ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
                p->x4C--;
                *(s32 *)((s32)q + (p->x48 << 2)) = *(s32 *)((s32)q + (p->x48 << 2)) == 0;
                ((s32 (*)(void *))ability_menu_update_help_text_0024E580)(p);
                return;
            }
            if ((b & 0x1000) && p->x4C > 0) {
                ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
                p->x4C--;
                ((s32 (*)(void *))ability_menu_update_help_text_0024E580)(p);
                return;
            }
            if ((b & 0x4000) && p->x4C < p->x30 - 1) {
                ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
                p->x4C++;
                if (p->x4C * 2 + p->x5C[p->x48] >= p->x98) {
                    p->x5C[p->x48] = 0;
                }
                ((s32 (*)(void *))ability_menu_update_help_text_0024E580)(p);
                return;
            }
        }
        if (c & 8) {
            ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
            ky_job_changed_002FA130(D_005417F4 = ability_menu_next_dressphere_0024E9E8());
            ((s32 (*)(void *))ability_menu_update_help_text_0024E580)(p);
            return;
        }
        if (c & 4) {
            ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
            ky_job_changed_002FA130(D_005417F4 = ability_menu_prev_dressphere_0024EA78());
            ((s32 (*)(void *))ability_menu_update_help_text_0024E580)(p);
            return;
        }
        break;
    case 6:
        t = ((s32 (*)(void))ability_menu_get_cur_entries_0024EEA0)();
        u = (p->x4C * 2 + p->x5C[0]) * 16 + t;
        if (*(s32 *)(u + 4) == 0x300A) {
            ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
            p->x48++;
            *st = 0xD;
            p->x2C[0] = p->x4C;
        } else if (*(s8 *)(u + 2) == 0) {
            ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x8000000A);
            *(s32 *)((u8 *)p + 0x80) = 1;
            *st = 7;
        } else {
            ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000003);
            *(s32 *)((u8 *)p + 0x80) = 0;
            *st = 8;
        }
        break;
    case 7:
        t = ((s32 (*)(void))ability_menu_get_cur_entries_0024EEA0)();
        ((void (*)(s32, s32, s32))ability_menu_set_learning_target_0024EE78)(D_005417F0, D_005417F4, p->x4C * 2 + p->x5C[0]);
        ((void (*)(s32, s32))ability_menu_build_ability_list_0024EB18)(D_005417F0, D_005417F4);
        meswin_set_param_type_c_0021BC18(0, 1, 0);
        meswin_set_param_value_c_0021BC48(0, 1, btlwin_get_command_name_00227E58(*(s32 *)((p->x4C * 2 + p->x5C[0]) * 16 + t + 4)));
        *(void **)((u8 *)p + 0x24) = (void *)msg_get_text_bank1_0023A1E0(0x107A);
        *st = 9;
        break;
    case 8:
        *(void **)((u8 *)p + 0x24) = (void *)msg_get_text_bank1_0023A1E0(0x107D);
        *st = 9;
        break;
    case 9:
        meswin_measure_string_in_window_0021B450(0, *(s32 *)((u8 *)p + 0x24), (s32)&v[0], (s32)&v[1]);
        ((s32 (*)(void *, s32, s32, s32, s32, s32))tween_start_00235410)(D_00541A38, 0, v[0] / 2 + 0x10, 0, 5, 0);
        ((s32 (*)(void *, s32, s32, s32, s32, s32))tween_start_00235410)(D_00541A38 + 0x10, 0, v[1] / 2 + 8, 0, 5, 0);
        *st = 0xA;
        break;
    case 10:
        m = ((s32 (*)(void *))tween_update_00235440)(D_00541A38);
        m |= ((s32 (*)(void *))tween_update_00235440)(D_00541A38 + 0x10);
        if (m != 0) {
            break;
        }
        if (c & 0x20) {
            ((s32 (*)(void *))tween_reverse_00235600)(D_00541A38);
            ((s32 (*)(void *))tween_reverse_00235600)(D_00541A38 + 0x10);
            *st = 0xB;
        }
        break;
    case 11:
        i = ((s32 (*)(void *))tween_update_00235440)(D_00541A38);
        i |= ((s32 (*)(void *))tween_update_00235440)(D_00541A38 + 0x10);
        if (i != 0) {
            break;
        }
        p->x48++;
        *st = 0xC;
        p->x2C[0] = p->x4C;
        break;
    case 13:
        p->x42 = 0;
        break;
    case 14:
        k = --p->x48;
        if (k < 0) {
            *st = 0xF;
            s = 0xF;
            goto again;
        }
        p->x4C = p->x2C[k];
        p->x34 = p->x32 = p->x5C[k + p->x45];
        *st = 5;
        break;
    case 16:
        ((s32 (*)(void))ability_menu_exit_row_anims_0024E760)();
        *st = 0x11;
        break;
    case 17:
        p->x43 = 0;
        p->x42 = 0;
        for (i = 0; i < 16; i++) {
            p->x43 |= ((s32 (*)(void *))tween_update_00235440)(D_005417F8 + i * 0x10);
        }
        p->x43 |= ((s32 (*)(void *))tween_update_00235440)(D_005418F8);
        p->x43 |= ((s32 (*)(void *))tween_update_00235440)(D_005418F8 + 0x10);
        if (p->x43 == 0) {
            *st = 0x12;
        }
        break;
    case 18:
        *st = 0x13;
        s = 0x13;
        goto again;
    case 12:
    case 15:
    case 19:
        break;
    }
}

extern u8 D_005418F8[];
extern u8 D_00541A38[];
s32 ability_menu_draw_row_shadow_0024DFE8(void *, s32, s32, s32, s32);
void ability_menu_draw_row_0024E1A0(void *, s32, s32, s32, s32);

void ability_menu_list_draw_0024DA00(void *arg) {
    M_002470C8 *p = arg;
    s32 h = p->x3A * 0x18;
    s32 sel = p->x48;
    s32 i;
    s32 y;
    s32 v[2];

    ((s32 (*)(void))gfx_draw_screen_rect_0023AD10)();
    y = 0xD8;
    for (i = 0; i < p->x3A; i++) {
        ability_menu_draw_row_shadow_0024DFE8(p, 8, y, i * 2, 0);
        ability_menu_draw_row_shadow_0024DFE8(p, 0x108, y, i * 2 + 1, 0);
        y += 0x18;
    }
    menu_draw_panel_shadow_0023B268(8, tween_get_value_002355A8(D_005418F8), 8, 0);
    menu_draw_panel_shadow_0023B268(0x108, tween_get_value_002355A8(D_005418F8 + 0x10), 8, 0);
    gfx_apply_scissor_region_full_0023ADE0();
    ((s32 (*)(s32, s32, s32, s32))gfx_set_scissor_xywh_0023A978)(0, 0xD8, 0x1FF, h);
    y = 0xD8;
    for (i = 0; i < p->x3A; i++, y += 0x18) {
        ability_menu_draw_row_0024E1A0(p, 8, y, i * 2, 0);
        ability_menu_draw_row_0024E1A0(p, 0x108, y, i * 2 + 1, 0);
    }
    gfx_reset_scissor_0023A988();
    menu_draw_bar_with_icon_0023A9A0(8, tween_get_value_002355A8(D_005418F8), 5);
    menu_draw_bar_with_icon_0023A9A0(0x108, tween_get_value_002355A8(D_005418F8 + 0x10), 5);
    if (p->x42 == 1) {
        if (!tween_get_progress_00235598(D_00541A38) || !tween_get_progress_00235598(D_00541A38 + 0x10)) {
            menu_begin_draw_packet_00230E48();
            draw_reset_scissor_0020D3A0();
            y = p->x4C * 0x18 + 0xD8;
            if (sel >= p->x45) {
                sel = p->x45 - 1;
            }
            if (p->x5C[sel] == 0) {
                draw_common_anim_00214D80(0x24, y, 0x2E, menu_get_frame_counter_53f8f4_002356E8());
                menu_cursor_move_to_default_00235EB0(0x24, y);
            } else {
                draw_common_anim_00214D80(0x124, y, 0x2E, menu_get_frame_counter_53f8f4_002356E8());
                menu_cursor_move_to_default_00235EB0(0x124, y);
            }
            menu_end_draw_packet_00230E68();
        }
    }
    if (tween_get_progress_00235598(D_00541A38) && tween_get_progress_00235598(D_00541A38 + 0x10)) {
        menu_begin_draw_packet_00230E48();
        draw_reset_scissor_0020D3A0();
        if (*(s32 *)((u8 *)p + 0x80) == 1) {
            draw_window_background_corners_00206BA8(0x100 - tween_get_value_002355A8(D_00541A38), 0xD0 - tween_get_value_002355A8(D_00541A38 + 0x10),
                          tween_get_value_002355A8(D_00541A38) + 0x100, tween_get_value_002355A8(D_00541A38 + 0x10) + 0xD0, 2);
            draw_window_rect_corners_00211788(0x101 - tween_get_value_002355A8(D_00541A38), 0xD1 - tween_get_value_002355A8(D_00541A38 + 0x10),
                          tween_get_value_002355A8(D_00541A38) + 0xFF, tween_get_value_002355A8(D_00541A38 + 0x10) + 0xCF, 2);
        } else {
            draw_window_background_corners_00206BA8(0x100 - tween_get_value_002355A8(D_00541A38), 0xD0 - tween_get_value_002355A8(D_00541A38 + 0x10),
                          tween_get_value_002355A8(D_00541A38) + 0x100, tween_get_value_002355A8(D_00541A38 + 0x10) + 0xD0, 1);
            draw_window_rect_corners_00211788(0x101 - tween_get_value_002355A8(D_00541A38), 0xD1 - tween_get_value_002355A8(D_00541A38 + 0x10),
                          tween_get_value_002355A8(D_00541A38) + 0xFF, tween_get_value_002355A8(D_00541A38 + 0x10) + 0xCF, 1);
        }
        draw_set_scissor_corners_0020D3B8(0x100 - tween_get_value_002355A8(D_00541A38), 0xD0 - tween_get_value_002355A8(D_00541A38 + 0x10),
                      tween_get_value_002355A8(D_00541A38) + 0x100, tween_get_value_002355A8(D_00541A38 + 0x10) + 0xD0);
        meswin_measure_string_in_window_0021B450(0, *(s32 *)((u8 *)p + 0x24), (s32)&v[0], (s32)&v[1]);
        draw_string_id_0020ABA0(0, *(s32 *)((u8 *)p + 0x24), 0x100 - v[0] / 2, 0xD0 - v[1] / 2);
        menu_end_draw_packet_00230E68();
    }
}

s32 return_one_0024DEB8(void) {
    return 1;
}

extern u8 D_00541A38[];
void ability_menu_list_update_0024D2C0(void *arg);
void ability_menu_list_draw_0024DA00(void *arg);
void ability_menu_init_row_anims_0024E698(void);

s32 ability_menu_list_task_create_0024DEC0(s32 a0, s32 a1) {
    u8 *p = (u8 *)task_alloc_00236E20();
    *(s32 *)(p + 0x84) = a0;
    *(s32 *)(p + 0x88) = a1;
    p[0x3F] = 0;
    *(s16 *)(p + 0x4C) = 0;
    *(s16 *)(p + 0x32) = 0;
    *(s16 *)(p + 0x34) = 0;
    *(s32 *)(p + 0x24) = 0;
    *(s32 *)(p + 0x5C) = 0;
    *(s32 *)(p + 0x60) = 0;
    *(void **)(p + 0xC) = ability_menu_list_update_0024D2C0;
    *(void **)(p + 0x10) = ability_menu_list_draw_0024DA00;
    *(void **)(p + 0x14) = return_one_0024DEB8;
    p[0x3E] = 1;
    p[0x45] = 1;
    *(s16 *)(p + 0x30) = 8;
    *(s32 *)(p + 0x98) = 0x10;
    p[0x36] = 3;
    *(s16 *)(p + 0x3A) = 0xB;
    task_start_00236DF0(p);
    ability_menu_init_row_anims_0024E698();
    tween_clear_002353E0(D_00541A38);
    tween_clear_002353E0(D_00541A38 + 0x10);
    return (s32)p;
}

typedef struct { u8 pad0[0x28]; s32 unk28; u8 pad2C[0x16]; u8 unk42; u8 unk43; } S24DF98;
void ability_menu_list_start_exit_0024DF98(void) {
    if (D_005417E8 != 0) {
        ((S24DF98 *)D_005417E8)->unk28 = 0x10;
        ((S24DF98 *)D_005417E8)->unk43 = 1;
        ((S24DF98 *)D_005417E8)->unk42 = 0;
    }
}

void ability_menu_list_task_end_0024DFC8(void) {
    u8 *p = (u8 *)D_005417E8;
    if (p) { p[0x41] = 1;
    D_005417E8 = 0;
    };
}

typedef struct {
    u8 pad0[0x32];
    s16 x32;
    u8 pad34[0xE];
    u8 x42;
} S_0024DFE8;

extern u8 D_005417F8[];

s32 ability_menu_draw_row_shadow_0024DFE8(void *arg, s32 x, s32 y, s32 n, s32 unused) {
    S_0024DFE8 *p = arg;
    f32 t[4];
    s32 r;

    memset_lib((s32)t, 0, 0x10);
    n += p->x32 * 2;
    if ((u32)n < 16) {
        r = tween_get_value_002355A8(D_005417F8 + n % 16 * 16);
        t[0] = tween_get_progress_00235598(D_005417F8 + n % 16 * 16) / 2 + 0x800 < 0x800 ? (f32)(tween_get_progress_00235598(D_005417F8 + n % 16 * 16) / 2) * 3.1415927f * 0.00048828125f : (f32)(0x800 - tween_get_progress_00235598(D_005417F8 + n % 16 * 16) / 2) * -3.1415927f * 0.00048828125f;
        {
            s32 v = !p->x42 ? r : y;
            if (tween_get_progress_00235598(D_005417F8 + n % 16 * 16)) {
                menu_draw_panel_shadow_rotated_0023B300(x, v, (s32)t, 6, 0);
            }
        }
    }
}

extern u8 D_005417F8[];
extern u8 D_00485340[];

typedef struct {
    s8 x0;
    s8 x1;
    s8 x2;
    s8 x3;
    s32 x4;
    s32 x8;
    s32 xC;
} E_0024E1A0;

void ability_menu_draw_row_0024E1A0(void *p, s32 x, s32 y, s32 n, s32 unused) {
    f32 ang[4];
    s8 s[16];
    E_0024E1A0 *tbl;
    u8 *a;
    s32 w;
    f32 t;
    s32 yy;
    u8 *b;
    s32 i;

    memset_lib((s32)ang, 0, 0x10);
    n += *(s16 *)((u8 *)p + 0x32) * 2;
    if ((u32)n < 0x10) {
        a = D_005417F8 + (n % 16) * 0x10;
        w = tween_get_value_002355A8(a);
        if (tween_get_progress_00235598(a) / 2 + 0x800 < 0x800) {
            t = (tween_get_progress_00235598(a) / 2) * 3.14159274f / 2048.0f;
        } else {
            t = (0x800 - tween_get_progress_00235598(a) / 2) * -3.14159274f / 2048.0f;
        }
        yy = *((u8 *)p + 0x42) == 0 ? w : y;
        ang[0] = t;
        tbl = ((E_0024E1A0 *(*)(void))ability_menu_get_cur_entries_0024EEA0)();
        b = D_005417F8 + (n % 16) * 0x10;
        if (tween_get_progress_00235598(b) != 0) {
            menu_draw_panel_rotated_0023B1C0(x, yy, (s32)ang, 6, 0, n / 2 * 0x18, 0);
        }
        if (tbl[n].x0 == 1) {
            if (ang[0] > -1.57079637f && ang[0] < 1.57079637f) {
                if (tbl[n].x3 == 1 && tween_get_progress_00235598(b) == 0x1000) {
                    menu_begin_draw_packet_00230E48();
                    draw_window_alt_002126F0(x + 2, yy + 2, 0xEC, 0x14, 3);
                    menu_end_draw_packet_00230E68();
                }
                menu_begin_draw_packet_00230E48();
                draw_begin_half_buffer_002167C0(6);
                if (!sys_get_language_00218E40()) {
                    draw_command_icon_name_0020EF50(tbl[n].x4, 0xA, 2, 0);
                } else {
                    draw_command_icon_name_0020EF50(tbl[n].x4, 2, 2, 0);
                }
                if (tbl[n].x2 == 1) {
                    draw_fixed_bank_label_00215110(0xB2, 2, 8, menu_get_frame_counter_53f8f4_002356E8());
                } else {
                    sprintf((u8 *)s, (s32)D_00485340, tbl[n].x8, tbl[n].xC);
                    if (!sys_get_language_00218E40()) {
                        draw_digit_chars_right_00210438((s32)s, 0xEC, 5, 0x80, 0x80, 0x80, 0x80);
                    } else {
                        for (i = 0; s[i] != 0; i++) {
                            if (s[i] == ' ') {
                                s[i] = ':';
                            }
                            if (s[i] == '/') {
                                s[i] = 'I';
                            }
                        }
                        draw_string_right_0020A970((s32)s, 0xEC, 3);
                    }
                }
                draw_end_half_buffer_00216880();
                gfx_project_panel_corners_0023B9B8(x, yy, (s32)ang, 6);
                menu_end_draw_packet_00230E68();
            }
        }
    }
}

typedef struct { u8 pad0[0x45]; u8 x45; u8 pad46[2]; s8 x48; u8 pad49[3]; s16 x4C; u8 pad4E[0xE]; s32 x5C[15]; s32 x98; } S_0024E580;

s32 meswin_get_id_description_00220048(s32 arg0);
void ui_set_help_text_00237198(s32 arg0);

void ability_menu_update_help_text_0024E580(u8 *arg0) {
    S_0024E580 *p = (S_0024E580 *)arg0;
    s32 r = 0;
    s32 i = p->x48;
    s32 n;
    s8 *e;

    if (i <= -1) {
        i = 0;
    }
    if (i >= p->x45) {
        i = p->x45 - 1;
    }
    n = p->x4C * 2 + p->x5C[i];
    if (p->x98 != 0) {
        e = (s8 *)(((s32 (*)(void))ability_menu_get_cur_entries_0024EEA0)() + n * 16);
        if (*e != 0) {
            r = meswin_get_id_description_00220048(*(s32 *)(e + 4));
        }
    }
    if (p->x48 >= 0) {
        ui_set_help_text_00237198(r);
    }
}

void ability_menu_list_restart_input_0024E648(void) {
    if (D_005417E8 != 0) { *(u8 *)(D_005417E8 + 0x48) = 0;
    *(s32 *)(D_005417E8 + 0x28) = 4;
    };
}

void ability_menu_list_restart_input_0024E670(void) {
    if (D_005417E8 != 0) { *(u8 *)(D_005417E8 + 0x48) = 0;
    *(s32 *)(D_005417E8 + 0x28) = 4;
    };
}

extern u8 D_005417F8[];
extern u8 D_005418F8[];

void ability_menu_init_row_anims_0024E698(void) {
    s32 i;

    for (i = 0; i < 8; i++) {
        tween_start_00235410(D_005417F8 + i * 0x20, 0x1BA, 0xD8 + i * 0x18, i, 10, 0);
        tween_start_00235410(D_005417F8 + i * 0x20 + 0x10, 0x1BA, 0xD8 + i * 0x18, i, 10, 0);
    }
    tween_start_00235410(D_005418F8, -0x20, 0xC8, 0, 10, 2);
    tween_start_00235410(D_005418F8 + 0x10, -0x20, 0xC8, 0, 10, 2);
}

extern u8 D_005417F8[];
extern u8 D_005418F8[];
void ability_menu_exit_row_anims_0024E760(void) {
    s8 *p = (s8 *)D_005417F8;
    s32 i;
    for (i = 0; i < 8; i++, p += 0x20) {
        ((s32 (*)(s8 *, s32, s32))tween_reverse_with_timing_00235618)(p, 7 - i, 6);
        ((s32 (*)(s8 *, s32, s32))tween_reverse_with_timing_00235618)(p + 0x10, 7 - i, 6);
    }
    { s8 *q = (s8 *)D_005418F8; tween_reverse_with_timing_00235618(q, 0, 6); tween_reverse_with_timing_00235618(q + 0x10, 0, 6); }
}

typedef struct {
    s32 x0;
    s32 x4;
    s32 x8;
    s32 xC;
    u8 e[0x100];
} H_0024E808;

extern u8 D_00541A5C;
void ability_menu_build_ability_list_0024EB18(s32 a, s32 b);

void ability_menu_build_dressphere_table_0024E808(s32 a) {
    H_0024E808 *h;
    H_0024E808 *p;
    s32 i;
    s32 k;

    p = (H_0024E808 *)0x1C80000;
    for (i = 0; i < 32; i++) {
        p[i].x0 = 0;
        p[i].x4 = 0xFF;
        p[i].x8 = 0;
        p[i].xC = 0;
        memset_lib((s32)p[i].e, 0, 0x100);
    }
    D_00541A5C = 0;
    D_00541A5D = 0;
    h = (H_0024E808 *)0x1C80000;
    for (i = 0; i < 32; i++) {
        k = i | 0x5000;
        switch (k) {
        case 0x5001:
        case 0x5002:
        case 0x5003:
        case 0x5004:
        case 0x5005:
        case 0x5006:
        case 0x5007:
        case 0x5008:
        case 0x5009:
        case 0x500A:
        case 0x500B:
        case 0x500C:
        case 0x500D:
        case 0x500E:
            if (save_get_count_5000_001D1B10(k)) {
                h[i].x0 = 1;
                h[i].x4 = k;
                ((s32 (*)(s32, s32))ability_menu_build_ability_list_0024EB18)(a, k);
                D_00541A5C++;
            } else {
                h[i].x4 = 0xFF;
                h[i].x0 = 0;
                h[i].x8 = 0;
                h[i].xC = 0;
            }
            break;
        case 0x500F:
        case 0x5010:
        case 0x5011:
            if (a == 0 && save_get_count_5000_001D1B10(0x500F)) {
                h[i].x0 = 1;
                h[i].x4 = k;
                ((s32 (*)(s32, s32))ability_menu_build_ability_list_0024EB18)(0, k);
                D_00541A5C++;
            } else {
                h[i].x4 = 0xFF;
                h[i].x0 = 0;
                h[i].x8 = 0;
                h[i].xC = 0;
            }
            break;
        case 0x5012:
        case 0x5013:
        case 0x5014:
            if (a == 1 && save_get_count_5000_001D1B10(0x5012)) {
                h[i].x0 = 1;
                h[i].x4 = k;
                ((s32 (*)(s32, s32))ability_menu_build_ability_list_0024EB18)(1, k);
                D_00541A5C++;
            } else {
                h[i].x4 = 0xFF;
                h[i].x0 = 0;
                h[i].x8 = 0;
                h[i].xC = 0;
            }
            break;
        case 0x5015:
        case 0x5016:
        case 0x5017:
            if (a == 2 && save_get_count_5000_001D1B10(0x5015)) {
                h[i].x0 = 1;
                h[i].x4 = k;
                ((s32 (*)(s32, s32))ability_menu_build_ability_list_0024EB18)(2, k);
                D_00541A5C++;
            } else {
                h[i].x4 = 0xFF;
                h[i].x0 = 0;
                h[i].x8 = 0;
                h[i].xC = 0;
            }
            break;
        case 0x5000:
        default:
            h[i].x4 = 0xFF;
            h[i].x0 = 0;
            h[i].x8 = 0;
            h[i].xC = 0;
            break;
        }
    }
}

typedef struct {
    s32 x0;
    s32 x4;
    u8 pad8[0x110 - 8];
} E_0024E9E8;

s32 ability_menu_next_dressphere_0024E9E8(void) {
    s32 i;
    s32 n;
    E_0024E9E8 *e = (E_0024E9E8 *)0x1C80000;

    for (i = 0; i < 32; i++) {
        D_00541A5D++;
        n = D_00541A5D;
        n %= 32;
        if (e[(s8)n].x0 == 1) {
            D_00541A5D = n;
            break;
        }
    }
    return e[D_00541A5D].x4;
}

typedef struct {
    s32 x0;
    s32 x4;
    u8 pad[0x108];
} E_0024EA78;

s32 ability_menu_prev_dressphere_0024EA78(void) {
    s32 i;
    s32 n;
    E_0024EA78 *e = (E_0024EA78 *)0x1C80000;

    D_00541A5D += 0x20;
    for (i = 0; i < 32; i++) {
        D_00541A5D--;
        n = D_00541A5D;
        n %= 32;
        if (e[(s8)n].x0 == 1) {
            D_00541A5D = n;
            break;
        }
    }
    return e[D_00541A5D].x4;
}

typedef struct {
    s8 x0;
    s8 x1;
    s8 x2;
    s8 x3;
    s32 x4;
    s32 x8;
    s32 xC;
} E_0024EB18;

typedef struct {
    s32 x0;
    s32 x4;
    s32 x8;
    s32 xC;
    E_0024EB18 e[16];
} H_0024EB18;

void ability_menu_build_ability_list_0024EB18(s32 a, s32 b) {
    s32 v;
    s32 cnt;
    H_0024EB18 *h;
    E_0024EB18 *tbl;
    E_0024EB18 *e;
    s32 r;
    u16 *list;
    s32 i;
    s32 n;
    s32 j;
    s32 id;
    s32 t;
    s32 total;
    s32 used;

    switch (b) {
    case 0x5010:
        a = 3;
        break;
    case 0x5011:
        a = 4;
        break;
    case 0x5013:
        a = 5;
        break;
    case 0x5014:
        a = 6;
        break;
    case 0x5016:
        a = 7;
        break;
    case 0x5017:
        a = 8;
        break;
    }
    h = (H_0024EB18 *)0x1C80000;
    h += b & 0xFFF;
    tbl = h->e;
    r = btl_get_job_data_001CE7D8(a, b, &v);
    for (i = 0; i < 16; i++) {
        id = *(u16 *)(r + i * 4 + 0x3E);
        tbl[i].x0 = 0;
        tbl[i].x2 = 0;
        tbl[i].x3 = 0;
        tbl[i].x4 = id;
        tbl[i].x8 = save_get_ability_points_001D1DC8(a, id);
        t = btl_get_ability_point_cost_001D2070(a, id);
        tbl[i].xC = t;
        if (t < tbl[i].x8) {
            tbl[i].x8 = t;
        }
    }
    list = menu_build_job_command_list_00204398(a, b, &cnt, 0);
    for (i = 0; i < 16; i = n) {
        for (j = 0; j < cnt; j++) {
            if (tbl[i].x4 == list[j]) {
                tbl[i].x0 = 1;
                if (save_get_job_usage_001D2108(a, b) == tbl[i].x4) {
                    tbl[i].x3 = 1;
                }
                break;
            }
        }
        n = i + 1;
    }
    list = menu_build_job_command_list_00204398(a, b, &cnt, 1);
    for (i = 0; i < 16; i = n) {
        for (j = 0; j < cnt; j++) {
            if (tbl[i].x4 == list[j]) {
                tbl[i].x0 = 1;
                tbl[i].x2 = 1;
                tbl[i].x3 = 0;
                break;
            }
        }
        n = i + 1;
    }
    total = 0;
    used = 0;
    for (i = 0; i < 16; i++) {
        total += tbl[i].xC;
        if (tbl[i].x2 == 1) {
            used += tbl[i].x8;
        }
    }
    if (used == 0) {
        h->x8 = 0;
    } else if (total == 0) {
        h->x8 = 0;
    } else if (h->x4 == 0x5002) {
        h->x8 = used * 0x54 / total;
        e = (E_0024EB18 *)0x1C82200;
        for (i = 0; i < 16; i++) {
            if (e[i].x0 == 1) {
                h->x8++;
            }
        }
    } else {
        h->x8 = used * 100 / total;
    }
}

s32 save_set_job_usage_001D2198(s32, s32, s32);
void ability_menu_set_learning_target_0024EE78(s32 a, s32 b, s32 c) {
    s32 p = (b & 0xFFF) * 0x110 + 0x1C80014;
    p += c * 16;
    save_set_job_usage_001D2198(a, b, *(s32 *)p);
}

s32 ability_menu_get_cur_entries_0024EEA0(s32 a) {
    return D_00541A5D * 0x110 + 0x1C80010;
}

void ability_menu_build_tables_0024EEC0(s32 arg0) {
    command_menu_build_list_0024FCD8(arg0);
    ability_menu_build_dressphere_table_0024E808(arg0);
}

void command_menu_list_update_0024EEE8(void *arg) {
    M_0024EEE8 *p = arg;
    s32 b;
    s32 c;
    s32 s;
    s32 *st;
    s32 i;
    s32 k;
    s32 n;
    s32 *q;
    st = &p->x28;
    menu_get_pad_held_b_00230D38();
    b = menu_get_pad_repeat_b_00230D58();
    c = menu_get_pad_trigger_b_00230D48();
    s = *st;
    again:
    switch (s) {
    case 0:
        *st = 1;
        s = 1;
        goto again;
    case 1:
        *st = 2;
        s = 2;
        goto again;
    case 2:
        *st = 3;
        break;
    case 3:
        p->x43 = 0;
        p->x43 |= ((s32 (*)(void *))tween_update_00235440)(D_00541918);
        p->x43 |= ((s32 (*)(void *))tween_update_00235440)(D_00541928);
        for (i = 0; i < 16; i++) {
            p->x43 |= ((s32 (*)(void *))tween_update_00235440)(D_00541938 + i * 0x10);
        }
        if (p->x43 == 0) {
            *st = 4;
        }
        break;
    case 4:
        p->x42 = 1;
        ((s32 (*)(u8 *))command_menu_update_help_text_0024FAB0)((u8 *)p);
        *st = 5;
        break;
    case 5:
        if (c & 0x40) {
            ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000004);
            *st = 6;
            break;
        }
        n = p->x98;
        if (n == 0) {
            break;
        }
        if (c & 0x8000) {
            q = p->x5C;
            if (*(s32 *)((s32)q + (p->x48 << 2)) == 0) {
                break;
            }
            ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
            *(s32 *)((s32)q + (p->x48 << 2)) = *(s32 *)((s32)q + (p->x48 << 2)) == 0;
            command_menu_update_help_text_0024FAB0((u8 *)p);
            return;
        }
        if (c & 0x2000) {
            q = p->x5C;
            if (*(s32 *)((s32)q + (p->x48 << 2)) != 0) {
                break;
            }
            if (p->x4C * 2 < n - 1) {
                ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
                *(s32 *)((s32)q + (p->x48 << 2)) = *(s32 *)((s32)q + (p->x48 << 2)) == 0;
                command_menu_update_help_text_0024FAB0((u8 *)p);
                return;
            }
            if (p->x4C == 0) {
                break;
            }
            ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
            p->x4C--;
            *(s32 *)((s32)q + (p->x48 << 2)) = *(s32 *)((s32)q + (p->x48 << 2)) == 0;
            command_menu_update_help_text_0024FAB0((u8 *)p);
            return;
        }
        if ((b & 0x1000) && p->x4C > 0) {
            ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
            p->x4C--;
            command_menu_update_help_text_0024FAB0((u8 *)p);
            return;
        }
        if (!(b & 0x4000)) {
            break;
        }
        if (p->x4C >= p->x30 - 1) {
            break;
        }
        ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
        p->x4C++;
        if (p->x4C * 2 + p->x5C[p->x48] >= p->x98) {
            p->x5C[p->x48] = 0;
        }
        command_menu_update_help_text_0024FAB0((u8 *)p);
        return;
    case 6:
        k = --p->x48;
        if (k < 0) {
            *st = 7;
            s = 7;
            goto again;
        }
        p->x4C = p->x2C[k];
        p->x34 = p->x32 = p->x5C[k + p->x45];
        *st = 7;
        break;
    case 7:
        p->x42 = 0;
        break;
    case 8:
        *st = 9;
        break;
    case 9:
        p->x43 = 0;
        p->x42 = 0;
        p->x43 |= ((s32 (*)(void *))tween_update_00235440)(D_00541918);
        p->x43 |= ((s32 (*)(void *))tween_update_00235440)(D_00541928);
        for (i = 0; i < 16; i++) {
            p->x43 |= ((s32 (*)(void *))tween_update_00235440)(D_00541938 + i * 0x10);
        }
        if (p->x43 == 0) {
            *st = 0xA;
        }
        break;
    case 10:
        *st = 0xB;
        break;
    case 11:
        break;
    }
}

void command_menu_draw_row_0024F890(u8 *, s32, s32, s32, s32);

void command_menu_draw_0024F350(u8 *p) {
    s32 h = *(u16 *)(p + 0x3A) * 0x18;
    s32 y = 0xD8;
    s32 i;
    gfx_draw_screen_rect_0023AD10();
    menu_draw_panel_shadow_0023B268(tween_get_value_002355A8(D_00541918), 0x90, 8, 0);
    menu_draw_panel_shadow_0023B268(tween_get_value_002355A8(D_00541928), 0xA0, 6, 0);
    gfx_apply_scissor_region_full_0023ADE0();
    gfx_reset_scissor_0023A988();
    menu_draw_bar_with_icon_0023A9A0(tween_get_value_002355A8(D_00541918), 0x90, 5);
    ((void (*)(s32, s32, s32, s32))menu_draw_panel_0023B118)(tween_get_value_002355A8(D_00541928), 0xA0, 6, 0);
    menu_begin_draw_packet_00230E48();
    draw_reset_scissor_0020D3A0();
    draw_command_icon_name_0020EF50(0x300A, tween_get_value_002355A8(D_00541928) + 10, 0xA2, 0);
    menu_end_draw_packet_00230E68();
    ((s32 (*)(s32, s32, s32, s32))gfx_set_scissor_xywh_0023A978)(0, 0xD8, 0x1FF, h);
    for (i = 0; i < *(u16 *)(p + 0x3A); i++, y += 0x18) {
        command_menu_draw_row_0024F890(p, 8, y, i * 2, 0);
        command_menu_draw_row_0024F890(p, 0x108, y, i * 2 + 1, 0);
    }
    if (p[0x42] == 1) {
        menu_begin_draw_packet_00230E48();
        draw_reset_scissor_0020D3A0();
        y = *(s16 *)(p + 0x4C) * 0x18 + 0xD8;
        if (*(s32 *)(p + (*(s8 *)(p + 0x48) << 2) + 0x5C) == 0) {
            draw_common_anim_00214D80(0x24, y, 0x2E, menu_get_frame_counter_53f8f4_002356E8());
            menu_cursor_move_to_default_00235EB0(0x24, y);
        } else {
            draw_common_anim_00214D80(0x124, y, 0x2E, menu_get_frame_counter_53f8f4_002356E8());
            menu_cursor_move_to_default_00235EB0(0x124, y);
        }
        menu_end_draw_packet_00230E68();
    }
}

s32 return_one_0024F598(void) {
    return 1;
}

u8 *command_menu_task_create_0024F5A0(s32 a, s32 b) {
    u8 *p = (u8 *)task_alloc_00236E20();
    *(s32 *)(p + 0x84) = a;
    *(s32 *)(p + 0x88) = b;
    p[0x3F] = 0;
    *(s16 *)(p + 0x4C) = 0;
    *(s16 *)(p + 0x32) = 0;
    *(s16 *)(p + 0x34) = 0;
    *(s32 *)(p + 0x5C) = 0;
    *(s32 *)(p + 0x60) = 0;
    p[0x42] = 0;
    *(void **)(p + 0xC) = command_menu_list_update_0024EEE8;
    *(void **)(p + 0x10) = command_menu_draw_0024F350;
    *(void **)(p + 0x14) = return_one_0024F598;
    *(s16 *)(p + 0x30) = 8;
    *(s32 *)(p + 0x98) = 0x10;
    p[0x36] = 3;
    *(s16 *)(p + 0x3A) = 0xB;
    p[0x3E] = 1;
    p[0x45] = 1;
    p[0x43] = 1;
    task_start_00236DF0(p);
    command_menu_init_row_anims_0024FB70();
    return p;
}

typedef struct { u8 pad0[0x28]; s32 unk28; u8 pad2C[0x16]; u8 unk42; u8 unk43; } S24F668;
void command_menu_exit_row_anims_0024FC30(void);
void command_menu_start_exit_0024F668(void) {
    if (D_005417EC != 0) {
        ((S24F668 *)D_005417EC)->unk28 = 8;
        ((S24F668 *)D_005417EC)->unk43 = 1;
        ((S24F668 *)D_005417EC)->unk42 = 0;
        command_menu_exit_row_anims_0024FC30();
    }
}

void command_menu_task_free_0024F698(void) {
    if (D_005417EC) { task_free_00236DA8((u8 *)D_005417EC);
    D_005417EC = 0;
    };
}

s32 return_one_0024F6D0(void) {
    return 1;
}

void command_menu_draw_row_shadow_0024F6D8(u8 *a, s32 b, s32 c, u32 d) {
    f32 t[4];
    u8 *p;
    s32 r;
    s32 sel;
    f32 f;
    memset_lib((s32)t, 0, 0x10);
    d += *(s16 *)(a + 0x32) * 2;
    if (d < 0x10) {
        p = D_00541938 + ((s32)d % 16) * 16;
        r = tween_get_value_002355A8(p);
        if (tween_get_progress_00235598(p) / 2 + 0x800 < 0x800) {
            f = (f32)(tween_get_progress_00235598(p) / 2) * 3.1415927f * 0.00048828125f;
        } else {
            f = (f32)(0x800 - tween_get_progress_00235598(p) / 2) * -3.1415927f * 0.00048828125f;
        }
        if (a[0x42] == 0) {
            sel = r;
        } else {
            sel = c;
        }
        t[0] = f;
        if (tween_get_progress_00235598(D_00541938 + ((s32)d % 16) * 16)) menu_draw_panel_shadow_rotated_0023B300(b, sel, (s32)t, 6, 0);
    }
}

typedef struct { s8 x0; s32 x4; s32 x8; s32 xC; } E_0024F890;
void command_menu_draw_row_0024F890(u8 *a, s32 b, s32 c, s32 d, s32 e) {
    f32 t[4];
    u8 *p;
    s32 r;
    s32 sel;
    f32 f;
    E_0024F890 *q;
    memset_lib((s32)t, 0, 0x10);
    d += *(s16 *)(a + 0x32) * 2;
    if ((u32)d < 0x10) {
        p = D_00541938 + ((s32)d % 16) * 16;
        r = tween_get_value_002355A8(p);
        if (tween_get_progress_00235598(p) / 2 + 0x800 < 0x800) {
            f = (f32)(tween_get_progress_00235598(p) / 2) * 3.1415927f * 0.00048828125f;
        } else {
            f = (f32)(0x800 - tween_get_progress_00235598(p) / 2) * -3.1415927f * 0.00048828125f;
        }
        if (a[0x42] == 0) sel = r; else sel = b;
        t[0] = f;
        q = (E_0024F890 *)0x1C82200;
        q += (s32)d;
        if (tween_get_progress_00235598(D_00541938 + ((s32)d % 16) * 16)) ((void (*)(s32, s32, s32, s32, s32, s32))menu_draw_panel_0023B118)(sel, c, 6, 0, ((s32)d / 2) * 0x18, 0);
        if (q->x0 == 1 && tween_get_progress_00235598(D_00541938 + ((s32)d % 16) * 16)) {
            menu_begin_draw_packet_00230E48();
            draw_command_icon_name_0020EF50(q->x4, sel + 0xA, c + 2, 0);
            menu_end_draw_packet_00230E68();
        }
    }
}

void command_menu_update_help_text_0024FAB0(u8 *a) {
    s32 r = 0;
    s32 i = *(s8 *)(a + 0x48);
    s32 idx;
    u8 *q;
    if (i < 0) i = 0;
    if (i >= a[0x45]) i = a[0x45] - 1;
    idx = *(s16 *)(a + 0x4C) * 2 + ((A_0024FAB0 *)a)->t[i];
    if (*(s32 *)(a + 0x98) != 0) { q = (u8 *)0x1C82200;
    q += idx * 16;
    if (*(s8 *)q != 0) r = meswin_get_id_description_00220048(*(s32 *)(q + 4));
    } if (*(s8 *)(a + 0x48) >= 0) ui_set_help_text_00237198(r);
}

void stub_0024FB60(void) {
}

void stub_0024FB68(void) {
}

void command_menu_init_row_anims_0024FB70(void) {
    s32 i;

    ((s32 (*)(u8 *, s32, s32, s32, s32, s32))tween_start_00235410)(D_00541918, -0xFC, 8, 0, 0xA, 2);
    ((s32 (*)(u8 *, s32, s32, s32, s32, s32))tween_start_00235410)(D_00541928, -0xFC, 8, 1, 0xA, 2);
    for (i = 0; i < 8; i++) {
        ((s32 (*)(u8 *, s32, s32, s32, s32, s32))tween_start_00235410)(D_00541938 + i * 0x20, -0xFC, 8, i, 0xA, 2);
        ((s32 (*)(u8 *, s32, s32, s32, s32, s32))tween_start_00235410)(D_00541938 + i * 0x20 + 0x10, 0x20C, 0x108, i, 0xA, 2);
    }
}

void command_menu_exit_row_anims_0024FC30(void) {
    s32 i;

    ((s32 (*)(u8 *, s32, s32))tween_reverse_with_timing_00235618)(D_00541918, 0, 10);
    ((s32 (*)(u8 *, s32, s32))tween_reverse_with_timing_00235618)(D_00541928, 1, 10);
    for (i = 0; i < 8; i++) {
        ((s32 (*)(u8 *, s32, s32))tween_reverse_with_timing_00235618)(D_00541938 + i * 0x20, 7 - i, 10);
        ((s32 (*)(u8 *, s32, s32))tween_reverse_with_timing_00235618)(D_00541938 + i * 0x20 + 0x10, 7 - i, 10);
    }
}

typedef struct {
    s8 x0;
    s8 x1;
    s8 x2;
    s8 x3;
    s32 x4;
    s32 x8;
    s32 xC;
} E_0024FCD8;

void command_menu_build_list_0024FCD8(s32 a) {
    E_0024FCD8 *e = (E_0024FCD8 *)0x1C82200;
    u16 *list;
    s32 i;
    s32 n;

    for (i = 0; i < 16; i++) {
        e[i].x0 = 0;
        e[i].x2 = 0;
        e[i].x4 = 0xFF;
        e[i].x8 = 0;
        e[i].xC = 0;
    }
    list = (u16 *)btl_get_command_list_001CF8B8(a, 0x24, &n);
    for (i = 0; i < 16; i++) {
        if (list[i] != 0xFF) {
            e[i].x0 = 1;
            e[i].x2 = 0;
            e[i].x4 = list[i];
        }
    }
}

s32 *name_entry_get_target_info_0024FD80(void) {
    if (!sys_get_language_00218E40()) return &D_0037D094[D_00541A60];
    return &D_0037D0CC[D_00541A60];
}

u16 *name_entry_get_tab_labels_0024FDC8(void) {
    if (!sys_get_language_00218E40()) {
        return (u16 *)D_0037D100;
    }
    return (u16 *)D_0037D120;
}

void name_entry_write_back_name_0024FE00(void) {
    u8 unused[16];
    u8 *d = (u8 *)btl_get_player_base_record_001D0160(D_00541A60);
    s32 i = 0;
    u8 c;

    while ((c = D_00541A88[i * 4]) != 0) {
        *d++ = c;
        if (c >= 6 && c < 0x30) {
            *d++ = D_00541A88[i * 4 + 1];
        }
        i++;
    }
    *d = 0;
}

void name_entry_set_name_0024FE70(s32 a) {
    u8 *p = (u8 *)a;
    s32 i = 0;
    u8 c;

    while ((c = *p++) != 0) {
        if (c >= 6 && c < 0x2F) {
            ((u8 (*)[4])D_00541A88)[i][0] = c;
            ((u8 (*)[4])D_00541A88)[i][1] = *p++;
            ((u8 (*)[4])D_00541A88)[i][2] = 0;
        } else {
            ((u8 (*)[4])D_00541A88)[i][0] = c;
            ((u8 (*)[4])D_00541A88)[i][1] = 0;
        }
        i++;
    }
    for (; i < 0x20; i++) {
        ((u8 (*)[4])D_00541A88)[i][0] = 0;
    }
}

void name_entry_load_default_name_0024FF20(s32 a) {
    if (!sys_get_language_00218E40()) { if (a < 15) name_entry_set_name_0024FE70(menu_get_text_1df038_type1_g_00231018(D_0037D0B8[(a - 9) * 2]));
    else name_entry_set_name_0024FE70(btl_get_player_base_record_alt_001D01B8(a));
    } else name_entry_set_name_0024FE70(menu_get_text_1df038_type1_g_00231018(D_0037D0F0[(a - 9) * 2]));
}

void stub_0024FFB8(void) {
}

void stub_0024FFC0(void) {
}

void name_entry_draw_portrait_packet_0024FFC8(void) {
    gs_upload_image_at_origin_00219730(0x1BC4000, 0x33C0, 0x13, 0, 0, 0x100, 0x100);
    draw_begin_packet_002065B8();
    draw_reset_scissor_0020D3A0();
    draw_icon_86x96_0020C6B8(D_00541A80, 0x18, 0x38);
    draw_end_and_send_packet_002065E8();
}

s32 return_one_00250028(void) {
    return 1;
}

u8 *name_entry_portrait_task_create_00250030(s32 a) {
    u8 *p = (u8 *)task_alloc_00236E20();
    *(s32 *)(p + 0x5C) = a;
    *(void **)(p + 8) = stub_0024FFB8;
    *(void **)(p + 0xC) = stub_0024FFC0;
    *(void **)(p + 0x10) = name_entry_draw_portrait_packet_0024FFC8;
    *(void **)(p + 0x14) = return_one_00250028;
    p[0x3E] = 3;
    task_start_00236DF0(p);
    return p;
}

void stub_002500A8(void) {
}

void stub_002500B0(void) {
}

void name_entry_draw_tab_cursor_002500B8(s32 a, s32 b, s32 c) {
    s32 k;
    if (D_00541A74 == 1) { k = D_00541A70 * 0x24 + c;
    menu_cursor_move_to_default_00235EB0(b, k);
    draw_begin_packet_002065B8();
    draw_common_anim_00214D80(b, k, 0x2E, sys_get_frame_count_00239538());
    draw_end_and_send_packet_002065E8();
    };
}

void name_entry_draw_tabs_00250148(s32 a) {
    u16 *p;
    s32 y = 0xAC;
    s32 row;
    f32 x;
    draw_begin_packet_002065B8();
    draw_reset_scissor_0020D3A0();
    draw_end_and_send_packet_002065E8();
    p = name_entry_get_tab_labels_0024FDC8();
    while (*p) {
        menu_draw_panel_0023B118(8, y, 0x22, 0, 0, 0);
        p += 2;
        y += 0x24;
    }
    row = D_00541A64 * 0x24;
    y = 0xAC;
    draw_begin_packet_002065B8();
    draw_window_alt_002126F0(9, row + 0xAD, 0x7E, 0x1E, 3);
    draw_end_and_send_packet_002065E8();
    p = name_entry_get_tab_labels_0024FDC8();
    if (*p) x = 0x26;
    while (*p) {
        s32 v = menu_get_text_1df038_type1_g_00231018(*p);
        p += 2;
        draw_begin_packet_002065B8();
        draw_string_0020AA60(v, x, y + 6);
        y += 0x24;
        draw_end_and_send_packet_002065E8();
    }
    name_entry_draw_tab_cursor_002500B8(a, 0x26, 0xB2);
}

s32 return_one_00250288(void) {
    return 1;
}

s32 name_entry_option_enabled_00250290(s32 unused, s32 m) {
    if (m == 4) {
    ret:
        return D_00541A88[0] != 0;
    }
    if (m == 3) {
        if (D_00541A60 >= 0) goto ret;
        return 1;
    }
    return 1;
}

u8 *name_entry_tabs_task_create_002502D0(void) {
    u8 *p = (u8 *)task_alloc_00236E20();
    *(void **)(p + 8) = stub_002500A8;
    *(void **)(p + 0xC) = stub_002500B0;
    *(void **)(p + 0x10) = name_entry_draw_tabs_00250148;
    *(void **)(p + 0x14) = return_one_00250288;
    *(void **)(p + 0x1C) = name_entry_option_enabled_00250290;
    p[0x3E] = 3;
    task_start_00236DF0(p);
    return p;
}

void stub_00250348(void) {
}

s32 name_entry_get_char_row_count_00250350(void) {
    u16 *p;
    s32 n;
    if (sys_get_language_00218E40() == 0) { if (D_00541A60 == 12) p = D_0037D270[D_00541A64];
    else p = D_0037D260[D_00541A64];
    } else if (sys_get_language_00218E40() == 0x11 || sys_get_language_00218E40() == 0x12) p = D_0037D238;
    else p = D_0037D1F8;
    n = 0;
    if (*p) { do { p++;
    n++;
    } while (*p);
    } return n / 3;
}

s32 name_entry_count_tabs_00250428(void) {
    u16 *p = name_entry_get_tab_labels_0024FDC8();
    s32 n = 0;
    while (*p) { p += 2;
    n++;
    } return n;
}

void name_entry_set_cursor_00250478(s32 arg0, s32 arg1) {
    D_00541A6C = arg0 + arg1 * 15;
}

void name_entry_append_char_00250490(void) {
    u16 *w = (u16 *)name_entry_get_target_info_0024FD80();
    u16 *t;
    u8 *s;
    u8 *t2;
    s32 i;
    s32 n;
    u8 c;
    s32 z;

    if (sys_get_language_00218E40() == 0) {
        if (D_00541A60 == 12) t = D_0037D270[D_00541A64];
        else t = D_0037D260[D_00541A64];
    } else if (sys_get_language_00218E40() == 0x11 || sys_get_language_00218E40() == 0x12) {
        t = D_0037D238;
    } else {
        t = D_0037D1F8;
    }
    i = D_00541A6C % 5;
    s = (u8 *)menu_get_text_1df038_type1_g_00231018(t[D_00541A6C / 5]);
    for (; i > 0; i--) {
        c = *s++;
        if ((u8)(c - 6) < 0x2A) s++;
    }
    c = *s;
    t2 = s + 1;
    n = 0;
    while (1) {
        if (!((u8 (*)[4])D_00541A88)[n][0]) goto out;
        n++;
    }
out:
    if (n >= w[1]) n = w[1] - 1;
    /* Empty asm: only a scheduling barrier to reproduce the original instruction order. */
    __asm__("" : : "r"(n));
    z = ((u8 (*)[4])D_00541A88)[n][0] = c;
    if (z >= 6 && z < 0x30) {
        ((u8 (*)[4])D_00541A88)[n][1] = *t2;
        ((u8 (*)[4])D_00541A88)[n][2] = 0;
    } else {
        ((u8 (*)[4])D_00541A88)[n][1] = 0;
    }
    D_00541A88[(n + 1) * 4] = 0;
}

void name_entry_delete_char_00250640(void) {
    s32 n = 0;
    u8 *base = D_00541A88;
    u8 (*p)[4] = (u8 (*)[4])base;
    while (1) { if (!(*p++)[0]) goto out; n++; }
out:
    if (n != 0) {
        n--;
        base[n * 4] = 0;
    }
}

extern s32 D_00541A68;
extern s32 D_00541A78;
s32 scene_get_fade_level_00238AD0(void);
void name_entry_write_back_name_0024FE00(void);
void name_entry_append_char_00250490(void);
void name_entry_delete_char_00250640(void);

void name_entry_update_00250680(u8 *p) {
    s32 *st;
    s32 b;
    s32 c;
    s32 n;
    s32 m;
    s32 q;
    s32 r;
    s32 v;
    u8 *w;
    u16 *t;
    s32 a0;
    s32 a1;
    s32 a2;

    menu_get_pad_held_b_00230D38();
    b = menu_get_pad_repeat_b_00230D58();
    c = menu_get_pad_trigger_b_00230D48();
    n = name_entry_get_char_row_count_00250350();
    m = name_entry_count_tabs_00250428();
    while (D_00541A6C >= n * 15) {
        D_00541A6C -= 15;
    }
    st = (s32 *)(p + 0x28);
    switch (*st) {
    case 0:
        ui_set_help_text_00237198(D_00541A78);
        *st = 1;
    case 1:
        ui_set_help_text_00237198(D_00541A78);
        *st = 2;
        break;
    case 2:
        ((s32 (*)(s32))scene_set_fade_step_00238AC0)(-0x15);
        *st = 4;
    case 3:
        *st = 4;
    case 4:
        if (sys_get_language_00218E40() == 0) {
            if (c & 4) {
                goto dec;
            }
            if (c & 1) {
            dec:
                tk_snd_play_se_default_00319508(0x80000030);
                if (--D_00541A64 < 0) {
                    D_00541A64 = 2;
                }
                D_00541A70 = D_00541A64;
                n = name_entry_get_char_row_count_00250350();
                break;
            } else if (c & 0xA) {
                tk_snd_play_se_default_00319508(0x80000030);
                if (++D_00541A64 >= 3) {
                    D_00541A64 = 0;
                }
                D_00541A70 = D_00541A64;
                n = name_entry_get_char_row_count_00250350();
                break;
            }
        }
        if (c & 0x40) {
            if (D_00541A74 == 1) {
                D_00541A68 = 1;
                if (sys_get_language_00218E40() == 0) {
                    if (D_00541A70 != 3) {
                        D_00541A70 = 3;
                        tk_snd_play_se_default_00319508(0x80000004);
                    }
                } else {
                    if (D_00541A70 != 1) {
                        D_00541A70 = 1;
                        tk_snd_play_se_default_00319508(0x80000004);
                    }
                }
            }
        }
        if (c & 0x800) {
            name_entry_get_tab_labels_0024FDC8();
            tk_snd_play_se_default_00319508(0x80000001);
            if (D_00541A74 != 1) {
                D_00541A74 = 1;
                D_00541A68 = 1;
                if (sys_get_language_00218E40() == 0) {
                    D_00541A70 = 3;
                } else {
                    D_00541A70 = 1;
                }
            } else {
                D_00541A74 = 0;
                D_00541A68 = 1;
            }
        } else if (c & 0x100) {
            name_entry_get_tab_labels_0024FDC8();
            tk_snd_play_se_default_00319508(0x80000001);
            if (D_00541A74 != 1) {
                D_00541A74 = 1;
                D_00541A68 = 1;
            } else {
                D_00541A74 = 0;
                D_00541A68 = 1;
            }
        } else if (D_00541A74 != 0) {
            if (c & 0x20) {
                t = name_entry_get_tab_labels_0024FDC8();
                v = t[D_00541A70 * 2 + 1];
                switch (v) {
                case 0:
                case 1:
                    name_entry_set_cursor_00250478(0, D_00541A6C / 15);
                    D_00541A74 = 0;
                    ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
                    D_00541A64 = v;
                    break;
                case 2:
                    name_entry_set_cursor_00250478(0, D_00541A6C / 15);
                    D_00541A74 = 0;
                    ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
                    D_00541A64 = v;
                    break;
                case 3:
                    if (D_00541A60 < 0) {
                        ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
                        *st = 5;
                        break;
                    }
                    if (name_entry_name_length_00251548() != 0) {
                        ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
                        *st = 7;
                        goto end;
                    }
                    tk_snd_play_se_default_00319508(0x80000003);
                    break;
                case 5:
                    ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
                    name_entry_load_default_name_0024FF20(D_00541A60);
                    break;
                case 4:
                    if (D_00541A88[0] != 0) {
                        tk_snd_play_se_default_00319508(0x80000004);
                        name_entry_delete_char_00250640();
                    } else {
                        tk_snd_play_se_default_00319508(0x80000003);
                    }
                    break;
                case 6:
                    break;
                }
            }
            if (b & 0x1000) {
                if (--D_00541A70 < 0) {
                    D_00541A70 = m - 1;
                }
                tk_snd_play_se_default_00319508(0x80000001);
            } else if (b & 0x4000) {
                if (++D_00541A70 >= m) {
                    D_00541A70 = 0;
                }
                tk_snd_play_se_default_00319508(0x80000001);
            } else if (b & 0x2000) {
                D_00541A70 = D_00541A64;
                if (D_00541A68 == 0) {
                    name_entry_set_cursor_00250478(0, D_00541A6C / 15);
                }
                D_00541A74 = 0;
                tk_snd_play_se_default_00319508(0x80000001);
            } else if (b & 0x8000) {
                D_00541A70 = D_00541A64;
                if (D_00541A68 == 0) {
                    name_entry_set_cursor_00250478(14, D_00541A6C / 15);
                }
                D_00541A74 = 0;
                tk_snd_play_se_default_00319508(0x80000001);
            }
        } else {
            q = D_00541A6C / 15;
            r = D_00541A6C % 15;
            if (c & 0x20) {
                tk_snd_play_se_default_00319508(0x80000001);
                name_entry_append_char_00250490();
            } else if (c & 0x40) {
                if (D_00541A88[0] != 0) {
                    tk_snd_play_se_default_00319508(0x80000004);
                    name_entry_delete_char_00250640();
                } else {
                    tk_snd_play_se_default_00319508(0x80000003);
                }
            } else {
                if (b & 0x1000) {
                    if (--q < 0) {
                        q = n - 1;
                    }
                    tk_snd_play_se_default_00319508(0x80000001);
                    name_entry_set_cursor_00250478(r, q);
                } else if (b & 0x4000) {
                    if (++q >= n) {
                        q = 0;
                    }
                    tk_snd_play_se_default_00319508(0x80000001);
                    name_entry_set_cursor_00250478(r, q);
                } else if (b & 0x8000) {
                    if (r != 0) {
                        r--;
                    } else {
                        D_00541A68 = 0;
                        D_00541A74 = 1;
                    }
                    tk_snd_play_se_default_00319508(0x80000001);
                    name_entry_set_cursor_00250478(r, q);
                } else if (b & 0x2000) {
                    if (r < 14) {
                        r++;
                    } else {
                        D_00541A68 = 0;
                        D_00541A74 = 1;
                    }
                    tk_snd_play_se_default_00319508(0x80000001);
                    name_entry_set_cursor_00250478(r, q);
                }
            }
        }
        break;
    case 7:
        a0 = menu_get_text_1df038_type1_g_00231018(0x10F2);
        a1 = menu_get_text_1df038_type1_g_00231018(0x10F3);
        a2 = menu_get_text_1df038_type1_g_00231018(0x10F4);
        menu_dialog_open_with_cancel_002322A0(a0, a1, a2);
        ((u8 *)menu_dialog_get_current_00232340())[0x3E] = 5;
        *st = 8;
        break;
    case 8:
        w = (u8 *)menu_dialog_get_current_00232340();
        if (w != 0) {
            if (*(s8 *)(w + 0x48) < 0) {
                ((s32 (*)(void))menu_dialog_close_00232280)();
                *st = 3;
            } else if (*(s8 *)(w + 0x48) != 0) {
                v = *(s16 *)(w + 0x4C);
                menu_dialog_close_00232280();
                switch (v) {
                case 0:
                    *st = 5;
                    break;
                case 1:
                    *st = 3;
                    break;
                }
            }
        }
        break;
    case 5:
        name_entry_write_back_name_0024FE00();
        *st = 6;
        break;
    case 6:
        *st = 9;
        break;
    case 9:
        if (!(scene_get_open_slot_mask_00238AB0() & 0x20)) {
            scene_set_fade_step_00238AC0(0x15);
        }
        *st = 10;
    case 10:
        if ((scene_get_open_slot_mask_00238AB0() & 0x20) || scene_get_fade_level_00238AD0() >= 0x80) {
            if (*(u8 **)(p + 0x64) != 0) {
                (*(u8 **)(p + 0x64))[0x41] = 1;
            }
            (*(u8 **)(p + 0x68))[0x41] = 1;
            *(s16 *)(p + 0x30) = 1;
            *st = 11;
        }
        break;
    case 11:
        break;
    }
end:
    while (D_00541A6C >= n * 15) {
        D_00541A6C -= 15;
    }
}

void name_entry_draw_cursor_00250E80(u8 *p, s32 x, s32 y) {
    /* The empty asm statements below exist only to reproduce the original instruction order. */
    s32 q;
    s32 r;
    s32 a;
    s32 cx;
    s32 t;
    draw_begin_packet_002065B8();
    x += 8;
    draw_reset_scissor_0020D3A0();
    __asm__("" : : "r"(x));
    r = D_00541A6C%15;
    q = D_00541A6C / 15;
    a = *(s32 *)(p + 0x7C);
    __asm__("" : "+r"(y));
    t = *(s32 *)(p + 0x80) + q * 30;
    y += t;
    x += a + r * 0x15;
    cx = x + r / 5 * 5;
    if (D_00541A74 == 0) {
        menu_cursor_move_to_default_00235EB0(cx, y);
        draw_common_anim_00214D80(cx, y, 0x2E, sys_get_frame_count_00239538());
    }
    draw_end_and_send_packet_002065E8();
}

void name_entry_draw_name_field_00250F60(u8 *p) {
    u16 *info;
    s32 i;
    s32 w;
    s32 x;
    s32 sel;
    s32 y;
    s8 *q;

    i = 0;
    draw_begin_packet_002065B8();
    draw_reset_scissor_0020D3A0();
    info = (u16 *)name_entry_get_target_info_0024FD80();
    w = info[1] * 20;
    draw_title_stripe_0020C020(0xA8, *(s32 *)(p + 0x70) + 0x14, 0x130, 0x1E, 0);
    y = *(s32 *)(p + 0x70) + 0x15;
    x = ((0x130 - w) >> 1) + 0xA8;
    sel = info[1] - 1;
    for (; i < info[1]; i++) {
        draw_flat_rect_00206E68(x + i * 20, y + 0x16, 0x10, 3, 0xFF, 0xFF, 0xFF, 0x80);
        if (D_00541A88[i * 4] == 0) {
            if (sel == info[1] - 1) {
                sel = i;
            }
        }
    }
    draw_flat_rect_00206E68(x + sel * 20, y + 0x16, 0x10, 3, 0xE0, 0xE0, 0, 0x80);
    for (i = 0; i < info[1] && *(q = (s8 *)&D_00541A88[i * 4]) != 0; i++) {
        draw_string_0020AA60((s32)q, x, y);
        x += 0x14;
    }
    draw_end_and_send_packet_002065E8();
}

s32 menu_get_text_1df038_type1_g_00231018(s32);

void name_entry_draw_keyboard_00251110(u8 *p) {
    u8 buf[0x10];
    u16 *tbl;
    u8 *str;
    s32 i;
    s32 y;
    s32 w;
    s32 cx;
    u16 c;
    u8 ch;
    if (sys_get_language_00218E40() == 0) { if (D_00541A60 == 12) tbl = D_0037D270[D_00541A64];
    else tbl = D_0037D260[D_00541A64];
    } else if (sys_get_language_00218E40() == 0x11 || sys_get_language_00218E40() == 0x12) tbl = D_0037D238;
    else tbl = D_0037D1F8;
    draw_begin_packet_002065B8();
    draw_reset_scissor_0020D3A0();
    draw_window_background_00206BF8(*(s32 *)(p + 0x6C), *(s32 *)(p + 0x70), *(s32 *)(p + 0x74), *(s32 *)(p + 0x78), 0);
    draw_set_scissor_rect_0020D468(*(s32 *)(p + 0x6C) + 1, *(s32 *)(p + 0x70) + 1, *(s32 *)(p + 0x74) - 2, *(s32 *)(p + 0x78) - 2);
    draw_window_002117D8(*(s32 *)(p + 0x6C) + 1, *(s32 *)(p + 0x70) + 1, *(s32 *)(p + 0x74) - 2, *(s32 *)(p + 0x78) - 2, 0);
    for (i = 0; w = 110, str = (u8 *)(*(s32 *)(p + 0x7C) + (i % 3) * w), w = 0, y = *(s32 *)(p + 0x80), y += (i / 3) * 30, (c = *tbl++) != 0; i++) {
        cx = (s32)str;
        str = (u8 *)menu_get_text_1df038_type1_g_00231018(c);
        while ((ch = *str++) != 0) {
            buf[0] = ch;
            if ((u32)(ch - 6) < 0x2A) {
                buf[1] = *str++;
                buf[2] = 0;
            } else {
                buf[1] = 0;
            }
            draw_string_0020AA60((s32)buf, cx, y);
            cx += 0x15;
        }
    }
    draw_end_and_send_packet_002065E8();
}

void name_entry_draw_00251358(s32 arg0) {
    name_entry_draw_keyboard_00251110(arg0);
    name_entry_draw_name_field_00250F60(arg0);
    name_entry_draw_cursor_00250E80(arg0, 0, 0);
}

s32 return_one_00251390(void) {
    return 1;
}

extern s32 D_00541A78;
void name_entry_update_00250680(u8 *p);

u8 *name_entry_open_00251398(s32 a, s32 b) {
    u8 *p;
    D_00541A78 = 0;
    D_00541A78 = menu_get_text_1df038_type1_g_00231018(0x10F5);
    p = (u8 *)task_alloc_00236E20();
    *(s32 *)(p + 0x5C) = a;
    *(s32 *)(p + 0x60) = b;
    *(void **)(p + 0x8) = stub_00250348;
    *(void **)(p + 0xC) = name_entry_update_00250680;
    *(void **)(p + 0x10) = name_entry_draw_00251358;
    *(void **)(p + 0x14) = return_one_00251390;
    p[0x3E] = 4;
    task_start_00236DF0(p);
    D_00541A60 = b;
    if (sys_get_language_00218E40() == 0) {
        D_00541A64 = 0;
        *(s32 *)(p + 0x6C) = 0x90;
        *(s32 *)(p + 0x70) = 0x64;
        *(s32 *)(p + 0x74) = 0x160;
        *(s32 *)(p + 0x78) = 0x12C;
        *(s32 *)(p + 0x7C) = 0xA0;
        *(s32 *)(p + 0x80) = 0xC8;
    } else {
        D_00541A64 = 0;
        *(s32 *)(p + 0x6C) = 0x90;
        *(s32 *)(p + 0x70) = 0x2C;
        *(s32 *)(p + 0x74) = 0x160;
        *(s32 *)(p + 0x78) = 0x16D;
        *(s32 *)(p + 0x7C) = 0xA0;
        *(s32 *)(p + 0x80) = 0x72;
    }
    D_00541A6C = 0;
    if (a == 0) {
        *(s32 *)(p + 0x64) = (s32)name_entry_portrait_task_create_00250030(b);
        a = 1;
        D_00541A74 = a;
        if (sys_get_language_00218E40() == 0 && config_get_bit15_001CF6E8() == 0) {
            if (D_00541A60 < 0) {
                D_00541A70 = 0;
            } else {
                D_00541A70 = 3;
            }
        } else {
            D_00541A70 = a;
        }
    } else {
        *(s32 *)(p + 0x64) = 0;
        D_00541A74 = 0;
        D_00541A70 = 0;
    }
    *(u8 **)(p + 0x68) = name_entry_tabs_task_create_002502D0();
    name_entry_set_name_0024FE70(btl_get_player_base_record_001D0160(b));
    D_00541A7C = p;
    return p;
}

s32 name_entry_name_length_00251548(void) {
    s32 n = 0;
    s32 i;
    for (i = 0;
    D_00541A88[i * 4];
    i++) { if (D_00541A88[i * 4] != 0x3A) n++;
    } return n;
}

void name_entry_task_update_00251598(s32 a) {
    s32 *p = (s32 *)(a + 0x1C);
    a = *p;
    loop: switch (a) { case 0: *p = 1;
    a = 1;
    goto loop;
    case 1: if (!loading_test_loaded_flags_0023A030(0x8000)) break;
    *p = 2;
    a = 2;
    goto loop;
    case 2: ((s32 (*)(s32, s32))name_entry_open_00251398)(0, D_00541A80);
    *p = 3;
    a = 3;
    goto loop;
    case 3: if (*(u16 *)(D_00541A7C + 0x30)) scene_close_slot_002385F8(10);
    break;
    };
}

void stub_00251668(void) {
}

void stub_00251670(void) {
}

void name_entry_set_target_00251678(s32 arg0, s32 arg1) {
    D_00541A80 = arg1;
}

void stub_00251688(void) {
}

void stub_00251690(void) {
}

void name_save_all_to_block_00251698(void) {
    u8 *p = tk_get_work_00130A40();
    s32 i = 0;
    u8 *s = D_0054EEFC;
    do { s32 q = btl_get_player_base_record_001D0160(i);
    s32 off;
    i++;
    off = q - (s32)D_0036C710;
    strcpy(q, (s32)(D_0054EEFC + off));
    } while (i < 12);
    p[0xD1] = s[0xD1];
}

typedef struct { s32 d[0xD3E8 / 4]; } SaveW_00251720;
typedef struct { s64 d[0xD3E8 / 8]; } SaveD_00251720;
typedef struct { s32 x0; s32 x4; s32 x8; s32 xC; } E_0037D2A8;
extern E_0037D2A8 D_0037D2A8[];
extern s32 D_0054EEF8;
extern u8 D_00541B10[];
extern u8 D_00485450[];
extern u8 D_00485468[];
extern u8 D_00485480[];
extern u8 D_00485498[];
extern u8 D_004854C0[];
extern u8 D_004854D8[];

void tutorial_boot_task_update_00251720(u8 *a) {
    s32 *p;
    s32 i;
    s32 state;
    i = ffx_get_frame_vsync_count_00315578() - 1;
    for (i = -i; i <= 0; i++) ffx_pad_get_pressed_buttons_00313D98(0, 0, i);
    p = (s32 *)(a + 0x1C);
    state = *(s32 *)(a + 0x1C);
    loop: switch (state) {
    case 0: pad_set_override_enabled_002313F8(1);
    *p = 1;
    break;
    case 1: *p = 2;
    break;
    case 2: if (loading_test_loaded_flags_0023A030(0x8000) && screen_get_dim_alpha_00237C60() == 0x80) *p = 3;
    break;
    case 3: D_0054EEF8 = 0x1C20000;
    D_0054EEFC = D_00541B10;
    *(SaveD_00251720 *)D_0054EEFC = *(SaveD_00251720 *)D_0036C710;
    tk_file_read_nonblock_001316B8(D_0037D2A8[D_0054EF00].x8, D_0037D2A8[D_0054EF00].xC, D_0054EEF8);
    *p = 4;
    break;
    case 4: {
        s32 r = config_get_bit15_001CF6E8();
        if (tk_file_sync_00131748(1)) break;
        printf(D_00485450);
        *(SaveW_00251720 *)D_0036C710 = *(SaveW_00251720 *)(D_0054EEF8 + 0x40);
        config_set_bit15_001CF738(r);
        name_save_all_to_block_00251698();
        save_recalc_all_players_001D0B18();
        *p = 5;
        break;
    }
    case 5: scene_open_slot_00238700(2, 0);
    menu_main_build_items_0023CD10(0, 2);
    menu_party_task_create_0023E140();
    menu_info_task_create_0023E840();
    printf(D_00485468, D_0037D2A8[D_0054EF00].x0);
    printf(D_00485480, menu_get_member_count_00236568());
    *p = 6;
    state = 6;
    goto loop;
    case 6: if (D_0037BB38 == 1) {
        menu_request_in_atel_context_6_00230D98(1, 1, D_0037D2A8[D_0054EF00].x4);
        printf(D_00485498, D_0054EF00, D_0037D2A8[D_0054EF00].x4);
        ((s32 (*)(s32))scene_set_fade_step_00238AC0)(-0x15);
        *p = 7;
    }
    break;
    case 7: {
        s32 r = scene_get_open_slot_mask_00238AB0();
        if (menu_get_pad_held_b_00230D38() & 0x800) *p = 0xB;
        if (r == 0x40000) *p = 8;
        break;
    }
    case 8: {
        s32 r;
        tk_snd_set_se_muted_00317168(0);
        scene_set_fade_step_00238AC0(0x15);
        r = scene_get_open_slot_mask_00238AB0();
        printf(D_004854C0);
        printf(D_004854D8, r);
        *p = 9;
        break;
    }
    case 9: *p = 0xA;
    case 10: pad_set_override_enabled_002313F8(0);
    *(SaveD_00251720 *)D_0036C710 = *(SaveD_00251720 *)D_0054EEFC;
    save_recalc_all_players_001D0B18();
    ky_load_result_plate_resident_002F6CE0();
    scene_destroy_slot_00237110(0x12);
    break;
    case 11: tk_snd_set_se_muted_00317168(0);
    scene_set_fade_step_00238AC0(0x15);
    pad_set_override_enabled_002313F8(0);
    *(SaveD_00251720 *)D_0036C710 = *(SaveD_00251720 *)D_0054EEFC;
    save_recalc_all_players_001D0B18();
    scene_destroy_all_b_002389D8();
    ky_load_result_plate_resident_002F6CE0();
    scene_destroy_slot_00237110(0x12);
    break;
    }
}

void stub_00251C40(void) {
}

void task_reset_state_b_00251C48(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0x1C) = 0;
}

void tutorial_set_number_00251C50(s32 arg0, s32 arg1) {
    D_0037C94C = 1;
    D_0037BB34 = 1;
    D_0054EF00 = arg1;
    printf(D_00485520, arg1);
}

void stub_00251C80(void) {
}

s32 tutorial_end_00251C88(void) {
    s32 r = menu_deactivate_atel_context_6_00230D90();
    D_0037BB34 = 0;
    return r;
}

void member_menu_task_update_00251CB0(u8 *a) {
    menu_get_pad_held_b_00230D38();
    menu_get_pad_repeat_b_00230D58();
    menu_get_pad_trigger_b_00230D48();
    switch (*(s32 *)(a + 0x1C)) { case 0: if (loading_test_loaded_flags_0023A030(0x8000)) { member_menu_task_create_00252AF8();
    *(s32 *)(a + 0x1C) = 1;
    } break;
    case 1: if (*(s32 *)((u8 *)D_0054EF08 + 0x98) == 1) *(s32 *)(a + 0x1C) = 2;
    break;
    case 2: *(s32 *)(a + 0x1C) = 3;
    break;
    case 3: scene_close_slot_002385F8(0x14);
    scene_open_slot_00238700(2, 0);
    break;
    };
}

void stub_00251D98(void) {
}

void member_menu_open_00251DA0(u8 *p) {
    *(s32 *)(p + 0x1C) = 0;
    D_0037C94C = 1;
    ((void (*)(void))menu_party_stack_three_rows_0023E5E8)();
    menu_info_hide_0023E980();
}

void member_menu_close_00251DC8(void) {
    D_0037C94C = 1;
    if (D_0054EF08 != 0) { *(u8 *)(D_0054EF08 + 0x41) = 1;
    D_0054EF08 = 0;
    };
}

void stub_00251DF0(void) {
}

s32 member_menu_get_row_count_00251DF8(void) {
    return menu_get_member_count_00236568() + 1;
}

void stub_00251E18(void) {
}

void member_menu_input_update_00251E20(void *arg) {
    M_00251E20 *p = arg;
    s32 b;
    s32 s;
    s32 *st;
    s32 i;
    s32 r;
    s32 w[4];
    menu_get_pad_held_b_00230D38();
    b = menu_get_pad_repeat_b_00230D58();
    menu_get_pad_trigger_b_00230D48();
    gfx_get_display_buffer_00100398(0);
    config_get_ptr_001D1578();
    if (loading_test_loaded_flags_0023A030(0x8000) == 0) {
        return;
    }
    st = &p->x28;
    s = p->x28;
    again:
    switch (s) {
    case 0:
        ((s32 (*)(void))member_menu_init_row_anims_00252B68)();
        *st = 1;
        break;
    case 1:
        r = 0;
        for (i = 0; i < member_menu_get_row_count_00251DF8(); i++) {
            r |= ((s32 (*)(s8 *))tween_update_00235440)(D_0054EF20 + i * 0x10);
        }
        if (r != 0) {
            break;
        }
        *st = 2;
        break;
    case 2:
        p->v[0] = 0;
        p->v[1] = menu_get_active_member_count_00236578();
        p->v[2] = 0;
        p->v[3] = 0;
        p->v[4] = menu_get_active_member_count_00236578();
        p->v[5] = 0;
        p->x45 = 2;
        p->x42 = 1;
        p->x48 = 0;
        *st = 4;
        s = 4;
        goto again;
    case 3:
        p->v[0] = p->v[3];
        p->v[1] = p->v[4];
        p->v[2] = p->v[5];
        p->x45 = 2;
        p->x42 = 1;
        p->x48 = 0;
        *st = 4;
        s = 4;
        goto again;
    case 4:
        *st = 5;
        break;
    case 5:
        if (b & 0x20) {
            ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
            if (++p->x48 == 1) {
                p->v[3] = p->v[0];
                p->v[4] = p->v[1];
                p->v[5] = p->v[2];
                if (p->v[0] == 0 && p->v[1] == member_menu_get_row_count_00251DF8() - 1) {
                    p->x42 = 0;
                    *st = 8;
                    break;
                }
            }
            if (p->x48 < p->x45) {
                break;
            }
            p->x42 = 0;
            *st = 6;
            break;
        }
        if (b & 0x40) {
            ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000004);
            if (--p->x48 >= 0) {
                break;
            }
            *st = 0xA;
            break;
        }
        if (b & 0xA000) {
            ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
            p->v[p->x48 * 3] = (p->v[p->x48 * 3] + 1) % 2;
            break;
        }
        if (b & 0x1000) {
            ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
            if (p->v[p->x48 * 3] == 0) {
                p->v[p->x48 * 3 + 1]--;
                if (p->v[p->x48 * 3 + 1] < menu_get_active_member_count_00236578()) {
                    p->v[p->x48 * 3 + 1] = member_menu_get_row_count_00251DF8() - 1;
                }
            } else {
                p->v[p->x48 * 3 + 2]--;
                if (p->v[p->x48 * 3 + 2] < 0) {
                    p->v[p->x48 * 3 + 2] = menu_get_party_position_count_00236778() - 1;
                }
            }
            break;
        }
        if (b & 0x4000) {
            ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
            if (p->v[p->x48 * 3] == 0) {
                p->v[p->x48 * 3 + 1]++;
                if (p->v[p->x48 * 3 + 1] >= member_menu_get_row_count_00251DF8()) {
                    p->v[p->x48 * 3 + 1] = menu_get_active_member_count_00236578();
                }
            } else {
                p->v[p->x48 * 3 + 2]++;
                if (p->v[p->x48 * 3 + 2] >= menu_get_party_position_count_00236778()) {
                    p->v[p->x48 * 3 + 2] = 0;
                }
            }
        }
        break;
    case 6:
        for (i = 0; i < p->x45; i++) {
            if (p->v[i * 3] == 0) {
                s32 k = menu_get_active_member_count_00236578() - 3;
                w[i] = p->v[i * 3 + 1] - k;
            } else {
                w[i] = p->v[i * 3 + 2];
            }
        }
        menu_swap_member_order_00236400(w[0], w[1]);
        *st = 3;
        break;
    case 8:
        menu_move_reserves_out_of_party_002364A0();
        *st = 3;
        break;
    case 10:
        member_menu_exit_row_anims_00252BD8();
        p->x42 = 0;
        *st = 0xB;
        break;
    case 11:
        r = 0;
        for (i = 0; i < member_menu_get_row_count_00251DF8(); i++) {
            r |= ((s32 (*)(s8 *))tween_update_00235440)(D_0054EF20 + i * 0x10);
        }
        if (r != 0) {
            break;
        }
        *st = 0xC;
        break;
    case 12:
        save_normalize_party_lists_001D2810();
        p->x98 = 1;
        break;
    }
}

void member_menu_draw_row_shadow_002525E0(u8 *, s32, s32, s32, s32);
void member_menu_draw_row_00252748();

void member_menu_draw_00252408(u8 *p) {
    s32 i;
    s32 y;
    s32 sx;
    s32 sy;
    M_00251E20 *m = (M_00251E20 *)p;

    y = 0x63;
    if (loading_test_loaded_flags_0023A030(0x8000) == 0) {
        return;
    }
    for (i = 0; i < member_menu_get_row_count_00251DF8(); i++, y += 0x18) {
        member_menu_draw_row_shadow_002525E0(p, 0, y, i, 0);
    }
    y = 0x63;
    for (i = 0; i < member_menu_get_row_count_00251DF8(); i++, y += 0x18) {
        ((void (*)(u8 *, s32, s32, s32, s32))member_menu_draw_row_00252748)(p, 0, y, i, 0);
    }
    if (m->x42 != 1) {
        return;
    }
    if (m->x48 == 1 && m->v[0] == 1) {
        menu_party_row_index_valid_0023E638(m->v[2], &sx, &sy);
        if (sys_get_frame_count_00239538() & 1) {
            menu_begin_draw_packet_00230E48();
            draw_common_anim_00214D80(sx + 0x32, sy, 0x2E, sys_get_frame_count_00239538());
            menu_end_draw_packet_00230E68();
        }
    }
    if (m->v[m->x48 * 3] == 1) {
        menu_party_row_index_valid_0023E638(m->v[m->x48 * 3 + 2], &sx, &sy);
        menu_begin_draw_packet_00230E48();
        draw_common_anim_00214D80(sx + 0x1E, sy, 0x2E, sys_get_frame_count_00239538());
        menu_end_draw_packet_00230E68();
        menu_cursor_move_to_default_00235EB0(sx + 0x1E, sy);
    }
}

void member_menu_draw_row_shadow_002525E0(u8 *a0, s32 a1, s32 a2, s32 i, s32 a4) {
    f32 t[4];
    s32 n;
    s32 h;
    s32 r;
    s8 *p;
    memset_lib((s32)t, 0, 0x10);
    if (n < 0) return;
    if (n < member_menu_get_row_count_00251DF8()) {
        gfx_set_scissor_xywh_0023A978(0, 0x63, 0x1FF, 0x12A);
        ((s32 (*)(void))gfx_draw_screen_rect_0023AD10)();
        h = a2 - 3;
        p = D_0054EF20 + i * 16;
        r = tween_get_value_002355A8(p);
        t[0] = (tween_get_progress_00235598(p) / 2 + 0x800 < 0x800 ? (f32)(tween_get_progress_00235598(p) / 2) * 3.1415927f : (f32)(0x800 - tween_get_progress_00235598(p) / 2) * -3.1415927f) / 2048.0f;
        menu_draw_panel_shadow_rotated_0023B300(r, h, (s32)t, 0xA, 0);
        gfx_apply_scissor_region_xywh_0023ADD0(0, 0x56, 0x1FF, 0x141);
    }
}

void gfx_project_panel_corners_0023B9B8(s32, s32, s32, s32);
s32 draw_begin_half_buffer_002167C0(s32);
s32 draw_end_half_buffer_00216880(void);

void member_menu_draw_row_00252748(M_002470C8 *a0, s32 a1, s32 a2, s32 i) {
    f32 t[4];
    s32 w;
    s32 h;
    s32 r;
    s32 n;
    s32 x;
    s8 *p;
    memset_lib((s32)t, 0, 0x10);
    if (i < 0) return;
    if (i < member_menu_get_row_count_00251DF8()) {
        gfx_set_scissor_xywh_0023A978(0, 0x60, 0x1FF, 0x12A);
        h = a2 - 3;
        p = D_0054EF20 + i * 16;
        r = tween_get_value_002355A8(p);
        t[0] = (tween_get_progress_00235598(p) / 2 + 0x800 < 0x800 ? (f32)(tween_get_progress_00235598(p) / 2) * 3.1415927f : (f32)(0x800 - tween_get_progress_00235598(p) / 2) * -3.1415927f) / 2048.0f;
        menu_draw_panel_rotated_0023B1C0(r, h, (s32)t, 0xA, 0, i * 0x18, 0);
        if (t[0] > -1.5707964f && t[0] < 1.5707964f) {
            menu_begin_draw_packet_00230E48();
            draw_begin_half_buffer_002167C0(0xA);
            if (i == member_menu_get_row_count_00251DF8() - 1) {
                x = msg_get_text_bank1_0023A1E0(0x1035);
                meswin_measure_string_0021B3D8(x, (s32)&w, 0);
                if (a0->x48 != 0) {
                    draw_string_styled_0020AAA0(x, (0xC0 - w) / 2, 2, 1);
                } else {
                    draw_string_styled_0020AAA0(x, (0xC0 - w) / 2, 2, 0);
                }
            } else {
                n = menu_get_member_id_00236588(i);
                if (n != 0xFF) {
                    x = btl_get_player_base_record_001D0160(n);
                    meswin_measure_string_0021B3D8(x, (s32)&w, 0);
                    if (i < menu_get_active_member_count_00236578()) {
                        draw_string_styled_0020AAA0(x, (0xC0 - w) / 2, 2, 1);
                    } else {
                        draw_string_styled_0020AAA0(x, (0xC0 - w) / 2, 2, 0);
                    }
                }
            }
            draw_end_half_buffer_00216880();
            draw_set_scissor_rect_0020D468(0, 0, 0x1FF, 0x19F);
            gfx_project_panel_corners_0023B9B8(r, h, (s32)t, 0xA);
            if (a0->x42 == 1) {
                if (a0->x48 == 1 && i == a0->x5C[1] && a0->x5C[0] == 0) {
                    if (sys_get_frame_count_00239538() & 1) {
                        draw_common_anim_00214D80(r + 0x32, h, 0x2E, sys_get_frame_count_00239538());
                    }
                }
                if (i == a0->x5C[a0->x48 * 3 + 1] && a0->x5C[a0->x48 * 3] == 0) {
                    draw_common_anim_00214D80(r + 0x1E, h, 0x2E, sys_get_frame_count_00239538());
                    menu_cursor_move_to_default_00235EB0(r + 0x1E, h);
                }
            }
            menu_end_draw_packet_00230E68();
        }
    }
}

void member_menu_task_create_00252AF8(void) {
    u8 *p = (u8 *)task_alloc_00236E20();
    D_0054EF08 = (s32)p;
    *(void **)(p + 8) = stub_00251E18;
    *(void **)(p + 0xC) = member_menu_input_update_00251E20;
    *(void **)(p + 0x10) = member_menu_draw_00252408;
    p[0x36] = 4;
    p[0x3E] = 7;
    *(s32 *)(p + 0x14) = 0;
    *(s32 *)(p + 0x18) = 0;
    *(s32 *)(p + 0x1C) = 0;
    p[0x42] = 0;
    *(s32 *)(p + 0x98) = 0;
    task_start_00236DF0(p);
}

void member_menu_init_row_anims_00252B68(void) {
    s32 i;
    for (i = 0; i < member_menu_get_row_count_00251DF8(); i++) tween_start_00235410(D_0054EF20 + (i << 4), -0xC8, 8, i, 0xA, 2);
}

void member_menu_exit_row_anims_00252BD8(void) {
    s32 i;
    for (i = 0; i < member_menu_get_row_count_00251DF8(); i++) tween_reverse_with_timing_00235618(D_0054EF20 + (i << 4), i, 0xA);
}

s32 crc16_ccitt_00252C38(s32 len, s32 data) {
    u16 table[256];
    u8 *p = (u8 *)data;
    u16 crc;
    u32 i;
    u32 j;
    u32 r;
    s32 k;
    u16 *t;

    for (k = 255; k >= 0; k--) {
        table[k] = 0;
    }
    crc = 0xFFFF;
    t = table;
    for (i = 0; i < 0xFF; i++) {
        r = i << 8;
        for (j = 0; j < 8; j++) {
            if (r & 0x8000) {
                r = (r << 1) ^ 0x1021;
            } else {
                r <<= 1;
            }
            t[i] = r;
        }
    }
    while (len > 0) {
        crc = table[*p++ ^ (crc >> 8)] ^ (crc << 8);
        len--;
    }
    return (u16)~crc;
}

extern s32 D_0054FE40;
extern u8 D_0054F020[];

s32 snd_rpc_call_00252D10(s32 cmd, s32 mode) {
    s32 i;
    if (++D_0054FE40 >= 2) {
        return 1;
    }
    FlushCache(0);
    while (sceSifCheckStatRpc(D_0054F020) != 0) {
        i = 0x10000;
        do {
            i--;
        } while (i != -1);
    }
    while (sceSifCallRpc(D_0054F020, cmd, mode == 0, D_0037D330, 0x40, (s32)D_0037D338, 0x400, 0, 0) < 0) {
        i = 0x10000;
        do {
            i--;
        } while (i != -1);
    }
    D_0054FE40 = 0;
    return 0;
}

extern u8 D_0054F048[];
extern s32 D_0037D33C;

void snd_rpc_call_data_00252E38(s32 a0, s32 a1, void *a2, s32 a3) {
    s32 i;

    FlushCache(0);
    while (sceSifCheckStatRpc(D_0054F048)) {
        i = 0x10000;
        while (--i != -1) {
        }
    }
    while (((s32 (*)(u8 *, s32, s32, s32 *, s32, s32, s32, void *, s32))sceSifCallRpc)(D_0054F048, a0, !a1, D_0037D334, 0x40, D_0037D33C, 0x40, a2, a3) < 0) {
        i = 0x10000;
        while (--i != -1) {
        }
    }
}

extern s32 D_0054FE40;
extern u8 *D_0037D344;
extern u8 D_00485578[];

void snd_cmd_queue_00252F40(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    u16 *src;
    u16 *dst;
    s32 i;

    switch (a0) {
    case 0x36: {
        s32 *p;
        if (D_0037D344 + 0x80 > (u8 *)&D_0054FE40) {
            if (D_0037D320 & 1) printf(D_00485578);
            snd_cmd_flush_00253128();
        }
        p = (s32 *)D_0037D344;
        p[0] = a0;
        p[1] = a2;
        p[2] = a3;
        strcpy((s32)(p + 3), a1);
        D_0037D344 = D_0037D344 + 0x80;
        break;
    }
    case 0x10: {
        s32 *p;
        if (D_0037D344 + 0x40 > (u8 *)&D_0054FE40) {
            if (D_0037D320 & 1) printf(D_00485578);
            snd_cmd_flush_00253128();
        }
        p = (s32 *)D_0037D344;
        src = (u16 *)a1;
        p[0] = a0;
        dst = (u16 *)(p + 8);
        for (i = 0; i < 16; i++) *dst++ = *src++;
        D_0037D344 = D_0037D344 + 0x40;
        break;
    }
    default: {
        s32 *p;
        if (D_0037D344 + 0x20 > (u8 *)&D_0054FE40) {
            if (D_0037D320 & 1) printf(D_00485578);
            snd_cmd_flush_00253128();
        }
        p = (s32 *)D_0037D344;
        p[0] = a0;
        p[1] = a1;
        p[2] = a2;
        p[3] = a3;
        p[4] = a4;
        p[5] = a5;
        p[6] = a6;
        p[7] = a7;
        D_0037D344 = (u8 *)(p + 8);
        break;
    }
    }
}

extern s32 D_0054FE40;
extern u8 D_0054F020[];
extern u8 D_0054FA40[];
extern s32 D_0054F980[];
extern s32 D_0054FA00[];
extern s32 D_0054FA10[];
extern s32 D_0054FA20[];
extern s32 D_0054FA30[];
extern u8 *D_0037D340;
extern u8 *D_0037D344;

s32 snd_cmd_flush_00253128(void) {
    s32 size;
    s32 i;
    s32 *p;
    s32 r;
    if (++D_0054FE40 >= 2) {
        return 0;
    }
    FlushCache(0);
    while (sceSifCheckStatRpc(D_0054F020) != 0) {
        i = 0x10000;
        do {
            i--;
        } while (i != -1);
    }
    size = ((D_0037D344 - D_0037D340) >> 5) << 5;
    while (sceSifCallRpc(D_0054F020, 0, 1, D_0054FA40, size, (s32)D_0054F980, 0x40, 0, 0) < 0) {
        i = 0x10000;
        do {
            i--;
        } while (i != -1);
    }
    D_0037D344 = D_0037D340;
    D_0054FA00[0] = D_0054FA00[1];
    D_0054FA00[1] = D_0054FA00[2];
    D_0054FA00[2] = D_0054FA00[3];
    D_0054FA10[0] = D_0054FA10[1];
    D_0054FA10[1] = D_0054FA10[2];
    D_0054FA10[2] = D_0054FA10[3];
    D_0054FA20[0] = D_0054FA20[1];
    D_0054FA20[1] = D_0054FA20[2];
    D_0054FA20[2] = D_0054FA20[3];
    D_0054FA30[0] = D_0054FA30[1];
    D_0054FA30[1] = D_0054FA30[2];
    D_0054FA30[2] = D_0054FA30[3];
    D_0054FA00[3] = D_0054F980[4];
    D_0054FA10[3] = D_0054F980[6];
    D_0054FA20[3] = D_0054F980[12];
    D_0054FA30[3] = D_0054F980[13];
    p = &D_0037D328;
    r = p[1];
    D_0054FE40 = 0;
    return r;
}

s32 snd_sif_dma_send_00253338(s32 a, s32 b, s32 c, s32 d) {
    s32 r;
    FlushCache(0);
    D_0054F000[0] = b;
    D_0054F000[1] = c;
    D_0054F000[2] = d;
    D_0054F000[3] = 0;
    while ((r = sceSifSetDma(D_0054F000, 1)) == 0);
    D_0054F9C0 = r;
    return r;
}

extern s32 D_0054F9C0;

s32 snd_sif_dma_wait_002533C0(s32 unused, s32 wait) {
    s32 i = 1;
    s32 r;
    FlushCache(0);
    do {
        if (i) {
            i = 0;
        } else {
            i = 0x10000;
            do {
                i--;
            } while (i != -1);
        }
        r = sceSifDmaStat(D_0054F9C0);
    } while (wait && r >= 0);
}

extern s32 D_0037D33C;
void snd_rpc_end_callback_00253440(void) {
    volatile s32 *q = &D_0037D328;
    q[1] = *(s32 *)D_0037D33C;
    if (D_0054F9F4) ((void (*)(s32))D_0054F9F4)(D_0054F9F8);
    D_0054F074 &= ~1;
}

s32 snd_is_transfer_busy_00253498(s32 a) {
    s32 r = snd_sif_dma_wait_002533C0(1, a);
    if (r >= 0) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}

s32 snd_set_done_callback_002534C8(s32 arg0, s32 arg1) {
    s32 old = D_0054F9F4;
    D_0054F9F4 = arg0;
    D_0054F9F8 = arg1;
    return old;
}

extern u8 *D_0037D340;
extern u8 *D_0037D344;

s32 snd_sync_commands_002534E0(s32 a) {
    s32 i;

    if (a) {
        if (((volatile s32 *)&D_0037D328)[0] != ((volatile s32 *)&D_0037D328)[1]) {
            if (D_0037D344 > D_0037D340) {
                snd_cmd_flush_00253128();
            }
            if (D_0054F9F4 == 0) {
                while (((volatile s32 *)&D_0037D328)[0] != ((volatile s32 *)&D_0037D328)[1]) {
                    i = 0x10000;
                    do {
                        i--;
                    } while (i != -1);
                }
            }
        }
    }
    return ((volatile s32 *)&D_0037D328)[0] - ((volatile s32 *)&D_0037D328)[1];
}

void snd_stream_begin_sync_002535B8(void) {
    snd_sync_commands_002534E0(1);
    D_0037D328++;
    *D_0037D334 = 1;
    D_0037D334[1] = D_0037D328;
    snd_rpc_call_data_00252E38(0, 0, snd_rpc_end_callback_00253440, 0);
}

s32 snd_get_status_D54F080_00253618(void) {
    return D_0054F080;
}

s32 snd_get_status_D54F084_00253628(void) {
    return D_0054F084;
}

s32 snd_get_status_word_00253638(s32 arg0) {
    s32 *p = &D_0054F080;
    return p[arg0];
}

s32 snd_get_busy_flags_D54F074_00253650(void) {
    return D_0054F074;
}

s32 snd_get_D54F078_00253660(void) {
    return D_0054F078;
}

void snd_cmd_00_00253670(void) {
    snd_cmd_queue_00252F40(0, 0, 0, 0, 0, 0, 0, 0);
}

void snd_cmd_01_00253698(s32 arg0) {
    snd_cmd_queue_00252F40(1, arg0 & 0x1, 0, 0, 0, 0, 0, 0);
}

void snd_cmd_02_002536C0(s32 arg0) {
    snd_cmd_queue_00252F40(2, arg0, 0, 0, 0, 0, 0, 0);
}

void snd_cmd_set_output_mode_002536E8(s32 arg0) {
    s32 v = arg0;
    s32 m = 3;
    if (m < v) v = 0;
    D_0037D31C = v;
    snd_cmd_queue_00252F40(m, v, 0, 0, 0, 0, 0, 0);
}

void snd_cmd_set_sort_00253720(s32 arg0) {
    snd_cmd_queue_00252F40(6, arg0, 0, 0, 0, 0, 0, 0);
}

void snd_cmd_04_00253748(s32 arg0) {
    snd_cmd_queue_00252F40(4, arg0, 0, 0, 0, 0, 0, 0);
}

void snd_cmd_07_00253770(s32 arg0) {
    snd_cmd_queue_00252F40(7, arg0, 0, 0, 0, 0, 0, 0);
}

void snd_cmd_08_00253798(s32 arg0) {
    snd_cmd_queue_00252F40(8, arg0, 0, 0, 0, 0, 0, 0);
}

void snd_cmd_09_002537C0(s32 arg0) {
    snd_cmd_queue_00252F40(9, arg0, 0, 0, 0, 0, 0, 0);
}

void snd_cmd_0A_002537E8(s32 arg0, s32 arg1) {
    snd_cmd_queue_00252F40(10, arg0, arg1, 0, 0, 0, 0, 0);
}

void snd_cmd_0B_with_volume_00253810(s32 a, s32 b, s32 c, s32 d, s32 e) {
    ((void (*)(s32, s32, s32, s32, s32))snd_stream_begin_sync_002535B8)(a, b, c, d, e);
    if (c > 0) { c++;
    c <<= 8;
    c--;
    } else c <<= 8;
    snd_cmd_queue_00252F40(0xB, a, b, c & 0xFFFF, d & 0x7F, e & 0x7F, 0, 0);
    snd_cmd_flush_00253128();
}

void snd_cmd_0C_002538A0(s32 a, s32 b) {
    s32 t = b;
    if (t > 0) {
        t++;
        t <<= 8;
        t--;
    } else {
        t <<= 8;
    }
    snd_cmd_queue_00252F40(0xC, a, t & 0xFFFF, 0, 0, 0, 0, 0);
}

void snd_cmd_0D_002538E0(s32 arg0, s32 arg1, s32 arg2) {
    snd_cmd_queue_00252F40(0xD, arg0, arg1, arg2 & 0x7F, 0, 0, 0, 0);
}

void snd_cmd_set_voice_reverb_00253908(s32 arg0) {
    snd_cmd_queue_00252F40(14, arg0, 0, 0, 0, 0, 0, 0);
}

s32 snd_cmd_0F_get_00253930(s32 a) {
    snd_cmd_queue_00252F40(0xF, a, 0, 0, 0, 0, 0, 0);
    return *(s32 *)D_0037D338;
}

s32 snd_cmd_10_get_00253978(s32 a) {
    snd_cmd_queue_00252F40(0x10, a, 0, 0, 0, 0, 0, 0);
    return *(s32 *)D_0037D338;
}

s32 snd_cmd_11_sync_get_002539C0(s32 a, s32 b) {
    ((void (*)(void))snd_stream_begin_sync_002535B8)();
    snd_cmd_queue_00252F40(0x11, a, b, 0, 0, 0, 0, 0);
    snd_cmd_flush_00253128();
    snd_sync_commands_002534E0(1);
    return *(s32 *)D_0037D338;
}

void snd_cmd_12_flush_00253A30(void) {
    snd_stream_begin_sync_002535B8();
    snd_cmd_queue_00252F40(0x12, 0, 0, 0, 0, 0, 0, 0);
    snd_cmd_flush_00253128();
}

typedef struct {
    /* 0x0 */ s32 unk0;
    /* 0x4 */ s32 base;
    /* 0x8 */ u32 num;
    /* 0xC */ s32 num2;
} Func253A70Hdr;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Func253A70Cmd;

extern u8 D_004855A0[];
extern u8 D_004855E8[];
extern u8 D_004855F0[];

typedef struct {
    u8 pad[0x20];
} Func253A70Elem;

void snd_send_wave_data_00253A70(s32 a, s32 b) {
    Func253A70Hdr *h = (Func253A70Hdr *)a;
    s32 size;

    snd_stream_begin_sync_002535B8();
    D_0054F074 |= 1;
    size = (s32)&((u32 *)((Func253A70Elem *)h->base + h->num2))[((h->num + 3) & 0xFFFFFFFC) + 8];
    if (size > 0x31000) {
        printf(D_004855A0, D_004855D0, D_004855E8, size, D_004855F0);
        size = 0x31000;
    }
    snd_cmd_flush_00253128();
    do {
        *(s32 *)D_0037D330 = a;
        ((Func253A70Cmd *)D_0037D330)->unk4 = size;
        ((Func253A70Cmd *)D_0037D330)->unk8 = 8;
        snd_rpc_call_00252D10(8, 1);
    } while (*(s32 *)D_0037D338 != 8);
}

void snd_send_bank_rpc4_00253B78(s32 a, s32 b, s32 c) {
    if (D_0037D318) return;
    if (a) { snd_sif_dma_send_00253338(1, a, D_0054FE50, 0x6000);
    snd_sif_dma_wait_002533C0(1, 1);
    } *(s32 *)D_0037D330 = c;
    snd_rpc_call_00252D10(4, 0);
}

void snd_send_bank_rpc5_00253BF0(s32 a, s32 b, s32 c) {
    if (D_0037D318) return;
    if (a) { snd_sif_dma_send_00253338(1, a, D_0054FE54, 0x800);
    snd_sif_dma_wait_002533C0(1, 1);
    } *(s32 *)D_0037D330 = c;
    snd_rpc_call_00252D10(5, 0);
}

void snd_rpc_06_name_00253C68(s32 arg0) {
    strcpy(D_0037D330, arg0);
    snd_rpc_call_00252D10(6, 0);
}

void snd_rpc_07_name_00253C98(s32 arg0) {
    strcpy(D_0037D330, arg0);
    snd_rpc_call_00252D10(7, 0);
}

void snd_cmd_music_stop_00253CC8(s32 arg0) {
    snd_cmd_queue_00252F40(21, arg0, 0, 0, 0, 0, 0, 0);
}

s32 snd_send_music_data_00253CF0(s32 *a) {
    s32 n = a[4];
    if (a[0] != 0x204D4742) { if (D_0037D320 & 1) { u8 *h = (u8 *)a[0];
    printf(D_004855F8, h[0], h[1], h[2], h[3]);
    } n = -1;
    } else if ((u32)(n - 1) <= 0xFFFF) { snd_stream_begin_sync_002535B8();
    snd_sif_dma_send_00253338(1, (s32)a, D_0054F0C0, n);
    snd_cmd_queue_00252F40(0x16, 0, 0, 0, 0, 0, 0, 0);
    snd_cmd_flush_00253128();
    return n;
    } else if (D_0037D320 & 1) printf(D_00485638, n);
    return n;
}

void snd_cmd_17_flush_00253DE8(s32 a) {
    snd_stream_begin_sync_002535B8();
    snd_cmd_queue_00252F40(0x17, a, 0, 0, 0, 0, 0, 0);
    snd_cmd_flush_00253128();
}

void snd_cmd_music_release_00253E30(s32 arg0) {
    snd_cmd_queue_00252F40(20, arg0, 0, 0, 0, 0, 0, 0);
}

void snd_cmd_music_start_00253E58(s32 a) {
    snd_cmd_queue_00252F40(0x18, a, 0, 0, 0, 0, 0, 0);
    D_0054FA0C = 1;
}

void snd_cmd_music_start_arg_00253EA0(s32 a, s32 b) {
    snd_cmd_queue_00252F40(0x19, a, b, 0, 0, 0, 0, 0);
    D_0054FA0C = 1;
}

void snd_cmd_music_multi_start_00253EE8(s32 a) {
    snd_cmd_queue_00252F40(0x1A, a, 0, 0, 0, 0, 0, 0);
    D_0054FA0C = 1;
}

void snd_cmd_music_cross_start_00253F30(s32 a, s32 b) {
    snd_cmd_queue_00252F40(0x1B, a, b, 0, 0, 0, 0, 0);
    D_0054FA0C = 1;
}

void snd_cmd_25_00253F78(s32 arg0) {
    snd_cmd_queue_00252F40(37, arg0, 0, 0, 0, 0, 0, 0);
}

void snd_cmd_24_00253FA0(s32 arg0, s32 arg1) {
    snd_cmd_queue_00252F40(36, arg0, arg1, 0, 0, 0, 0, 0);
}

void snd_cmd_music_volume_direct_00253FC8(s32 arg0, s32 arg1) {
    snd_cmd_queue_00252F40(30, arg0, arg1 & 0x7F, 0, 0, 0, 0, 0);
}

void snd_cmd_music_volume_translate_00253FF0(s32 arg0, s32 arg1, s32 arg2) {
    snd_cmd_queue_00252F40(0x1F, arg0, arg1, arg2 & 0x7F, 0, 0, 0, 0);
}

void snd_cmd_music_fadeout_00254018(s32 arg0, s32 arg1) {
    snd_cmd_queue_00252F40(38, arg0, arg1, 0, 0, 0, 0, 0);
}

void snd_cmd_20_00254040(s32 arg0) {
    snd_cmd_queue_00252F40(32, arg0 & 0xFF, 0, 0, 0, 0, 0, 0);
}

void snd_cmd_21_00254068(s32 arg0, s32 arg1) {
    snd_cmd_queue_00252F40(33, arg0, arg1 & 0xFF, 0, 0, 0, 0, 0);
}

void snd_cmd_22_00254090(s32 arg0, s32 arg1) {
    snd_cmd_queue_00252F40(0x22, ((arg0 << 8) | arg1) & 0xFFFF, 0, 0, 0, 0, 0, 0);
}

void snd_cmd_23_002540C0(s32 arg0, s32 arg1, s32 arg2) {
    snd_cmd_queue_00252F40(0x23, arg0, ((arg1 << 8) | arg2) & 0xFFFF, 0, 0, 0, 0, 0);
}

void snd_cmd_play_point_keep_002540F0(void) {
    snd_cmd_queue_00252F40(29, 0, 0, 0, 0, 0, 0, 0);
}

void snd_play_point_clear_00254118(s32 arg0) {
    snd_cmd_queue_00252F40(0x1C, arg0 > 0xFF ? -1 : arg0, 0, 0, 0, 0, 0, 0);
}

s32 snd_poll_voice_mask_rpc9_00254148(s32 a) {
    if (a) { D_0054FA00[0] = D_0054FA00[1];
    D_0054FA00[1] = D_0054FA00[2];
    D_0054FA00[2] = D_0054FA00[3];
    snd_rpc_call_00252D10(9, 1);
    D_0054FA00[3] = *(s32 *)D_0037D338;
    } return D_0054FA00[0] | D_0054FA00[1] | D_0054FA00[2] | D_0054FA00[3];
}

s32 snd_alloc_play_id_002541D8(void) {
    D_0054F07C = (D_0054F07C + 1) & 0x7FFFFFFF;
    if (D_0054F07C == 0) D_0054F07C = 1;
    return D_0054F07C;
}

void snd_rpc_0A_00254208(s32 arg0) {
    *(s32 *)D_0037D330 = arg0;
    snd_rpc_call_00252D10(0xA, 0);
}

void snd_rpc_0B_00254220(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    ((s32 *)D_0037D330)[0] = arg0;
    ((s32 *)D_0037D330)[1] = arg1;
    ((s32 *)D_0037D330)[2] = arg2;
    ((s32 *)D_0037D330)[3] = arg3;
    ((s32 *)D_0037D330)[4] = arg4;
    ((s32 *)D_0037D330)[5] = arg5;
    ((s32 *)D_0037D330)[6] = arg6;
    ((s32 *)D_0037D330)[7] = arg7;
    snd_rpc_call_00252D10(0xB, 0);
}

void snd_cmd_28_send_00254258(u8 *p) {
    if (p) { s32 n = *(s32 *)(p + 0xC);
    if (n > 0) { snd_stream_begin_sync_002535B8();
    snd_cmd_queue_00252F40(0x28, (s32)p, n, 0, 0, 0, 0, 0);
    snd_cmd_flush_00253128();
    } };
}

s32 snd_rpc_0C_get_002542D0(s32 arg0) {
    *(s32 *)D_0037D330 = arg0;
    snd_rpc_call_00252D10(0xc, 1);
    return *(s32 *)D_0037D338;
}

void snd_send_se_sequence_00254308(s32 a, s32 b, s32 c) {
    if ((u32)(b - 1) <= 0xFFFF) { snd_stream_begin_sync_002535B8();
    snd_sif_dma_send_00253338(1, a, D_0054F0C0, b);
    snd_cmd_queue_00252F40(0x29, b, c, 0, 0, 0, 0, 0);
    snd_cmd_flush_00253128();
    } else if (D_0037D320 & 1) printf(D_00485668, D_004855D0, b);
}

void snd_save_standby_002543E8(s32 a0, s32 a1) {
    if (a1 == 1) snd_stream_begin_sync_002535B8();
    snd_cmd_queue_00252F40(0x2A, a0, a1, 0, 0, 0, 0, 0);
    snd_cmd_flush_00253128();
    if (a1 == 1) snd_sync_commands_002534E0(1);
}

s32 snd_rpc_0D_get_00254478(s32 arg0) {
    *(s32 *)D_0037D330 = arg0;
    snd_rpc_call_00252D10(0xd, 1);
    return *(s32 *)D_0037D338;
}

s32 snd_rpc_0E_get_002544B0(u32 a) {
    s32 r = 0;
    if ((a | 0x80000000) != 0xFFFFFFFF) { *(u32 *)D_0037D330 = a;
    snd_rpc_call_00252D10(0xE, 1);
    r = *(s32 *)D_0037D338;
    } return r;
}

s32 snd_rpc_0F_get_00254508(s32 arg0) {
    *(s32 *)D_0037D330 = arg0;
    snd_rpc_call_00252D10(0xf, 1);
    return *(s32 *)D_0037D338;
}

s32 snd_cmd_2B_play_00254540(s32 a, s32 b, s32 c, s32 d) {
    s32 r = snd_alloc_play_id_002541D8();
    snd_cmd_queue_00252F40(0x2B, a, r, b, (u8)c, d & 0x7F, 0, 0);
    D_0054FA10[3] |= 1;
    return r;
}

s32 snd_cmd_2C_play_002545D0(s32 a, s32 b, s32 c, s32 d, s32 e) {
    s32 r = snd_alloc_play_id_002541D8();
    snd_cmd_queue_00252F40(0x2C, a, r, b, (u8)c, d & 0x7F, e, 0);
    D_0054FA10[3] |= 1;
    return r;
}

void snd_se_stop_00254670(s32 arg0, s32 arg1, s32 arg2) {
    snd_cmd_queue_00252F40(0x27, arg0, arg1, arg2, 0, 0, 0, 0);
}

void snd_se_set_volume_00254698(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    snd_cmd_queue_00252F40(0x2D, arg0, arg1, arg2, arg3 & 0x7F, 0, 0, 0);
}

void snd_se_fade_volume_002546C8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    snd_cmd_queue_00252F40(0x2E, arg0, arg1, arg2, arg3, arg4 & 0x7F, 0, 0);
}

void snd_se_stop_timed_002546F8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    snd_cmd_queue_00252F40(0x33, arg0, arg1, arg2, arg3, 0, 0, 0);
}

void snd_se_set_pan_00254728(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    snd_cmd_queue_00252F40(0x2F, arg0, arg1, arg2, arg3 & 0xFF, 0, 0, 0);
}

void snd_se_fade_pan_00254758(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    snd_cmd_queue_00252F40(0x30, arg0, arg1, arg2, arg3, arg4 & 0xFF, 0, 0);
}

void snd_cmd_31_00254788(s32 a, s32 b, s32 c, s32 d, s32 e) {
    d <<= 8;
    d |= e;
    snd_cmd_queue_00252F40(0x31, a, b, c, (u16)d, 0, 0, 0);
}

void snd_cmd_32_002547B8(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    e <<= 8;
    e |= f;
    snd_cmd_queue_00252F40(0x32, a, b, c, d, (u16)e, 0, 0);
}

s32 snd_poll_voice_mask_rpc10_002547F0(s32 a) {
    if (a) { D_0054FA10[0] = D_0054FA10[1];
    D_0054FA10[1] = D_0054FA10[2];
    D_0054FA10[2] = D_0054FA10[3];
    snd_rpc_call_00252D10(0x10, 1);
    D_0054FA10[3] = *(s32 *)D_0037D338;
    } return D_0054FA10[0] | D_0054FA10[1] | D_0054FA10[2] | D_0054FA10[3];
}

void snd_vag_voice_stop_00254880(void) {
    snd_cmd_queue_00252F40(52, 0, 0, 0, 0, 0, 0, 0);
}

s32 snd_get_vag_voice_status_002548A8(void) {
    return D_0054F098;
}

void snd_cmd_36_flush_002548B8(s32 a, s32 b, s32 c) {
    snd_stream_begin_sync_002535B8();
    snd_cmd_queue_00252F40(0x36, a, b, c, 0, 0, 0, 0);
    snd_cmd_flush_00253128();
}

void snd_vag_voice_play_00254918(s32 a, s32 b) {
    snd_cmd_queue_00252F40(0x37, a & 0x7F, b & 0x7F, 0, 0, 0, 0, 0);
    D_0054FA2C = 1;
    D_0054F098 = 1;
}

void snd_vag_voice_set_volume_00254968(s32 arg0) {
    snd_cmd_queue_00252F40(60, arg0 & 0x7F, 0, 0, 0, 0, 0, 0);
}

void snd_vag_voice_fade_volume_00254990(s32 arg0, s32 arg1) {
    snd_cmd_queue_00252F40(61, arg0, arg1 & 0x7F, 0, 0, 0, 0, 0);
}

void snd_vag_voice_set_pan_002549B8(s32 arg0) {
    snd_cmd_queue_00252F40(62, arg0 & 0x7F, 0, 0, 0, 0, 0, 0);
}

void snd_vag_voice_fade_pan_002549E0(s32 arg0, s32 arg1) {
    snd_cmd_queue_00252F40(63, arg0, arg1 & 0x7F, 0, 0, 0, 0, 0);
}

extern s32 D_00556280[];
extern s32 D_00556288[];
extern s32 D_0037D348[][2];

void snd_adpcm_decode_stereo_00254A08(u8 *src, u8 *out) {
    s16 *dst = (s16 *)out;
    s16 *end;
    s32 *coef;
    s32 *hist;
    s32 shift;
    s32 i;
    s32 h;
    s32 x;

    do {
        hist = D_00556280;
        end = dst + 0x100;
        do {
            h = *src++;
            shift = h & 0xF;
            h >>= 4;
            coef = D_0037D348[h];
            for (i = 8; i != 0; i--) {
                x = ((s32)(*src << 28) >> 16);
                h = (x >> shift) + ((hist[0] * coef[0] + hist[1] * coef[1]) >> 6);
                hist[1] = hist[0];
                hist[0] = h;
                *dst++ = h;
                h = ((s32)((*src++ & 0xF0) << 24) >> 16) >> shift;
                x = h + ((hist[0] * coef[0] + hist[1] * coef[1]) >> 6);
                hist[1] = hist[0];
                hist[0] = x;
                *dst++ = x;
            }
        } while (dst < end);
        hist = D_00556288;
        end = dst + 0x100;
        do {
            h = *src++;
            shift = h & 0xF;
            h >>= 4;
            coef = D_0037D348[h];
            for (i = 8; i != 0; i--) {
                x = ((s32)(*src << 28) >> 16);
                h = (x >> shift) + ((hist[0] * coef[0] + hist[1] * coef[1]) >> 6);
                hist[1] = hist[0];
                hist[0] = h;
                *dst++ = h;
                h = ((s32)((*src++ & 0xF0) << 24) >> 16) >> shift;
                x = h + ((hist[0] * coef[0] + hist[1] * coef[1]) >> 6);
                hist[1] = hist[0];
                hist[0] = x;
                *dst++ = x;
            }
        } while (dst < end);
    } while (dst < (s16 *)out + 0x3200);
}

void snd_rpc_13_00254BF8(s32 arg0, s32 arg1) {
    *(s32 *)D_0037D330 = arg0;
    ((s32 *)D_0037D330)[1] = arg1;
    snd_rpc_call_00252D10(0x13, 0);
}

void snd_rpc_15_00254C18(s32 arg0, s32 arg1) {
    *(s32 *)D_0037D330 = arg0;
    ((s32 *)D_0037D330)[1] = arg1;
    snd_rpc_call_00252D10(0x15, 0);
}

void snd_stream_stop_00254C38(void) {
    snd_cmd_queue_00252F40(0x35, 0, 0, 0, 0, 0, 0, 0);
    D_0054F9EC = 3;
    D_0054F9CC = 0;
}

void snd_stream_stop_mode1_00254C88(void) {
    snd_cmd_queue_00252F40(53, 1, 0, 0, 0, 0, 0, 0);
}

s32 snd_stream_update_position_00254CB0(void) {
    s32 b;
    D_0054F9C4 = ((struct S54 *)&D_0054F080)->e;
    if (D_0037D320 & 2) { printf(D_00485690, D_004855D0, D_0054F9C4);
    } *(s32 *)D_0054F9D0 = D_0054F9C4;
    if (D_0054F9CC) { b = D_0054F9C4 & 1;
    if (!((D_0054F9EC >> b) & 1)) { D_0054F9EC |= 1 << b;
    } } return ((struct S54 *)&D_0054F080)->e;
}

s32 snd_cmd_3B_flush_00254D58(s32 a) {
    snd_cmd_flush_00253128();
    snd_stream_begin_sync_002535B8();
    snd_cmd_queue_00252F40(0x3B, a, 0, 0, 0, 0, 0, 0);
    snd_cmd_flush_00253128();
    return 0;
}

extern s32 D_0054F9F0;

typedef struct { s32 f0; s32 pad[5]; s32 f18; } T254DB8;

s32 snd_stream_poll_filled_halves_00254DB8(void) {
    s32 r;
    D_0054F9C4 = D_0054F090;
    ((T254DB8 *)D_0054F9D0)->f18 = 0;
    if (D_0037D320 & 2) { printf(D_00485690, D_004855D0, D_0054F9C4);
    }
    ((T254DB8 *)D_0054F9D0)->f0 = D_0054F9C4;
    if (D_0054F9CC) {
        if (D_0054F9F0 != D_0054F9C4) {
            if ((D_0054F9EC >> (D_0054F9C4 & 1)) & 1) { ((T254DB8 *)D_0054F9D0)->f18 = 1; }
        }
        D_0054F9F0 = D_0054F9C4;
        D_0054F9EC |= 1 << (D_0054F9C4 & 1);
    }
    r = D_0054F9EC;
    if (D_0054F9CC) { r &= ~(1 << (D_0054F9C4 & 1)); }
    return r;
}

void *snd_stream_get_info_ptr_00254EB8(void) {
    u8 *p = D_0054F9D0;
    *(s32 *)(p + 0x14) = D_0054F0A0;
    return p;
}

extern s32 D_00556280[];
extern s32 D_0054F9C8;
extern u8 D_0054FE80[];
extern u8 D_00485698[];
void snd_adpcm_decode_stereo_00254A08(u8 *, u8 *);

void snd_stream_feed_buffer_00254ED8(s32 a, s32 b, s32 c, s32 d) {
    s32 voice;
    s32 top;
    u8 *out;
    s32 half;
    s32 busy = 0;
    s32 count;
    s32 r;
    SifDma *dma;

    voice = 0;
    if (!D_0037D31C) voice = b;
    out = (u8 *)D_0054F0C4;
    half = 0;
    top = D_0054F0C0 + 0x8000;
    if (!D_0054F9CC && D_0054F9EC == 3) {
        D_0054F9C8 = 0;
        D_00556280[3] = 0;
        D_00556280[2] = 0;
        D_00556280[1] = 0;
        D_00556280[0] = 0;
        busy = half;
        D_0054F070 = 0;
        D_0054F9C4 = 0;
        if (a) D_0054F070 = 1;
        if (!D_0037D31C && voice) D_0054F070 |= 2;
        if (c) D_0054F070 |= 1;
        D_0054F090 = 0;
    } else {
        busy = 1;
        half = (D_0054F9C4 & 1) ^ 1;
        out += half * (D_0054F0C8 / 2);
    }
    D_0054F9EC &= ~(1 << half);
    FlushCache(0);
    if (c) {
        u8 *t = D_0054FE80;
        snd_adpcm_decode_stereo_00254A08((u8 *)c, t);
        a = (s32)t;
        if (!busy) *(s32 *)c = a;
    }
    if (a && D_0037D31C == 2) {
        s16 *p = (s16 *)a;
        s16 *end;

        count = D_0054F0C8 / 2;
        end = (s16 *)((u8 *)a + count);
        do {
            s16 *q = p;

            do {
                q[0] = q[0x100] = (u32)(q[0] + q[0x100]) >> 1;
                q++;
            } while (q < p + 0x100);
            p += 0x200;
        } while (p < end);
    }
    count = 0;
    dma = (SifDma *)D_0054F000;
    if (voice) {
        dma->src = voice;
        dma->dest = top;
        count++;
        if (D_0054F0C8 % 0x3000) dma->size = d % 6 == 0 ? 0x2300 : 0x1C00;
        else dma->size = D_0054F0C8 / 0x3000 * 0x700;
        dma->attr = 0;
        dma++;
    }
    if (a) {
        dma->src = (s32)a;
        dma->dest = (s32)out;
        dma->size = D_0054F0C8 / 2;
        dma->attr = 0;
        count++;
    } else if (c) {
        dma->src = (s32)c;
        dma->dest = D_0054F0C0;
        dma->size = 0x5000;
        dma->attr = 0;
        count++;
    }
    if (count) {
        while ((r = sceSifSetDma((SifDma *)D_0054F000, count)) == 0);
        D_0054F9C0 = r;
    }
    snd_sif_dma_wait_002533C0(0, 1);
    if (voice) snd_rpc_13_00254BF8(busy, d);
    if (a) {
        if (D_0037D320 & 2) printf(D_00485698, D_004855D0, half, D_0054F9C8, D_0054F9C4, *(s32 *)a);
        {
            s32 *info = (s32 *)D_0054F9D0;

            info[1] = half;
            info[2] = d;
            info[3] = D_0054F9C4;
            info[4] = *(s32 *)a;
        }
    }
    D_0054F9C8++;
}

void snd_stream_start_3A_00255288(void) {
    snd_cmd_queue_00252F40(0x3A, D_0054F070, 0, 0, 0, 0, 0, 0);
    D_0054F090 = 0;
    D_0054F9CC = 1;
    D_0054F9E8 = 0;
}

void snd_stream_set_volume_002552E0(s32 arg0) {
    snd_cmd_queue_00252F40(64, arg0 & 0x7F, 0, 0, 0, 0, 0, 0);
}

void snd_stream_fade_volume_00255308(s32 arg0, s32 arg1) {
    snd_cmd_queue_00252F40(65, arg0, arg1 & 0x7F, 0, 0, 0, 0, 0);
}

s32 snd_stream_set_mode_get_buffer_00255330(s32 arg0) {
    D_0054F070 = arg0;
    D_0054FE48[1] = 0;
    D_0054FE48[0] = 0;
    return D_0054F0C4;
}

s32 snd_rpc_29_get_cached_00255358(s32 a) {
    s32 k = a & 1;
    *(s32 *)D_0037D330 = k;
    if (snd_rpc_call_00252D10(0x29, 1)) return D_0054FE48[k];
    D_0054FE48[k] = **(s32 **)&D_0037D338;
    return **(s32 **)&D_0037D338;
}

void snd_stream_dma_two_buffers_002553D0(s32 a, s32 b) {
    SifDma *dma;
    s32 count;
    s32 r;
    s32 blocks;

    if (a || b) {
        if (D_0054F074 & 1) {
            D_0054F078 |= 1;
        } else {
            FlushCache(0);
            count = 0;
            dma = (SifDma *)D_0054F000;
            if (a) {
                dma->src = a;
                dma->dest = D_0054F0C4;
                blocks = ((s32 *)a)[3];
                dma->size = blocks << 11;
                count++;
                if (((s32 *)a)[1] & 1) dma->size = blocks << 12;
                dma->attr = 0;
            }
            if (b) {
                if (count) dma++;
                dma->src = b;
                dma->dest = D_0054F0C4 + 0x10000;
                blocks = ((s32 *)b)[3];
                dma->size = blocks << 11;
                count++;
                if (((s32 *)b)[1] & 1) dma->size = blocks << 12;
                dma->attr = 0;
            }
            while ((r = sceSifSetDma((SifDma *)D_0054F000, count)) == 0);
            D_0054F9C0 = r;
        }
    }
}

void snd_vag_voice_stream_play_00255500(s32 a, s32 b, s32 c) {
    snd_cmd_queue_00252F40(0x38, a & 1, b & 0x7F, c & 0x7F, 0, 0, 0, 0);
    D_0054FA2C = 1;
    D_0054F098 = 1;
}

s32 snd_get_buffer_D54F0CC_00255558(void) {
    return D_0054F0CC;
}

void snd_dma_send_buffer_split_00255568(s32 a, s32 b) {
    SifDma *dma;
    s32 count;
    s32 r;

    if (a) {
        ((void (*)(s32))FlushCache)(0);
        if (b > 0x88000) b = 0x88000;
        dma = (SifDma *)D_0054F000;
        if (b > 0xA0000) {
            dma->src = a;
            dma->dest = D_0054F0CC;
            dma->size = 0x80000;
            dma->attr = 0;
            dma++;
            dma->src = a + 0x80000;
            dma->dest = D_0054F0CC + 0x80000;
            dma->size = b - 0x80000;
            dma->attr = 0;
            count = 2;
        } else {
            dma->src = a;
            dma->dest = D_0054F0CC;
            count = 1;
            dma->size = b;
            dma->attr = 0;
        }
        while ((r = sceSifSetDma((SifDma *)D_0054F000, count)) == 0);
        D_0054F9C0 = r;
    }
}

void snd_shout_voice_play_00255650(s32 a) {
    snd_cmd_queue_00252F40(0x39, a, 0x40, 0x7F, 0, 0, 0, 0);
    D_0054FA3C = 1;
    D_0054F094 = 1;
}

s32 snd_get_shout_voice_status_002556A0(void) {
    return D_0054F094;
}

s32 snd_rpc_02_name_get_002556B0(s32 a) {
    strcpy(D_0037D330, a);
    snd_rpc_call_00252D10(2, 1);
    return *(s32 *)D_0037D338;
}

s32 snd_rpc_03_get_002556F0(void) {
    snd_rpc_call_00252D10(3, 1);
    return D_0037D338;
}

void snd_get_build_date_00255718(s32 arg0) {
    sprintf(arg0, D_004856B8, D_004856C0);
}

void snd_set_debug_flag_00255730(s32 a, s32 b) {
    if (b) D_0037D320 |= 1 << a;
    else D_0037D320 &= ~(1 << a);
}

extern u8 D_0054F020[];

s32 snd_rpc_1A_read_block_00255778(s32 *a) {
    s32 i;

    FlushCache(0);
    while (sceSifCheckStatRpc(D_0054F020) != 0) {
        i = 0x10000;
        do {
            i--;
        } while (i != -1);
    }
    while (sceSifCallRpc(D_0054F020, 0x1A, 0, (u8 *)D_0037D330, 0, (s32)a, 0x840, 0, 0) < 0) {
        i = 0x10000;
        do {
            i--;
        } while (i != -1);
    }
    return *a;
}

s32 snd_rpc_1B_get_00255858(s32 arg0) {
    *(s32 *)D_0037D330 = arg0;
    snd_rpc_call_00252D10(0x1b, 1);
    return *(s32 *)D_0037D338;
}

s32 snd_rpc_1C_get_00255890(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i) {
    ((s32 *)D_0037D330)[0] = a;
    ((s32 *)D_0037D330)[1] = b;
    ((s32 *)D_0037D330)[2] = c;
    ((s32 *)D_0037D330)[3] = d;
    ((s32 *)D_0037D330)[4] = e;
    ((s32 *)D_0037D330)[5] = f;
    ((s32 *)D_0037D330)[6] = g;
    ((s32 *)D_0037D330)[7] = h;
    ((s32 *)D_0037D330)[8] = i;
    snd_rpc_call_00252D10(0x1C, 1);
    return *(s32 *)D_0037D338;
}

s32 snd_rpc_1D_get_002558F0(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i) {
    ((s32 *)D_0037D330)[0] = a;
    ((s32 *)D_0037D330)[1] = b;
    ((s32 *)D_0037D330)[2] = c;
    ((s32 *)D_0037D330)[3] = d;
    ((s32 *)D_0037D330)[4] = e;
    ((s32 *)D_0037D330)[5] = f;
    ((s32 *)D_0037D330)[6] = g;
    ((s32 *)D_0037D330)[7] = h;
    ((s32 *)D_0037D330)[8] = i;
    snd_rpc_call_00252D10(0x1D, 1);
    return *(s32 *)D_0037D338;
}

s32 snd_rpc_1E_get_00255950(void) {
    snd_rpc_call_00252D10(0x1E, 1);
    return *(s32 *)D_0037D338;
}

s32 snd_rpc_1F_get_00255980(s32 a, s32 b) {
    ((s32 *)D_0037D330)[0] = a;
    ((s32 *)D_0037D330)[1] = b;
    snd_rpc_call_00252D10(0x1F, 1);
    return *(s32 *)D_0037D338;
}

s32 snd_rpc_21_get_002559C0(s32 arg0) {
    *(s32 *)D_0037D330 = arg0;
    snd_rpc_call_00252D10(0x21, 1);
    return D_0037D338;
}

s32 snd_rpc_22_get_002559F8(void) {
    snd_rpc_call_00252D10(0x22, 1);
    return *(s32 *)D_0037D338;
}

s32 snd_rpc_23_get_00255A28(void) {
    snd_rpc_call_00252D10(0x23, 1);
    return *(s32 *)D_0037D338;
}

s32 snd_rpc_24_get_00255A58(s32 arg0) {
    *(s32 *)D_0037D330 = arg0;
    snd_rpc_call_00252D10(0x24, 1);
    return *(s32 *)D_0037D338;
}

void snd_rpc_2A_00255A90(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    *(s32 *)D_0037D330 = arg0;
    ((s32 *)D_0037D330)[1] = arg1;
    ((s32 *)D_0037D330)[2] = arg2;
    ((s32 *)D_0037D330)[3] = arg3;
    snd_rpc_call_00252D10(0x2A, 0);
}

s32 snd_rpc_20_get_ratio_00255AB8(void) {
    s32 result = 0;
    s32 *p;
    s32 n;

    snd_rpc_call_00252D10(0x20, 1);
    p = (s32 *)D_0037D338;
    n = p[0];
    if (n != 0) {
        s64 d = p[0];
        s64 total = p[1];

        total *= 100;
        result = __divdi3(total, d);
        total -= result * n;
        result *= 1000;
        result |= (s32)__divdi3(total * 1000, d);
    }
    return result;
}

s32 snd_rpc_17_if_idle_00255B78(s32 a) {
    if (snd_sif_dma_wait_002533C0(1, 0) < 0) { *(s32 *)D_0037D330 = a;
    snd_rpc_call_00252D10(0x17, 0);
    } return *(s32 *)D_0037D338;
}

s32 snd_rpc_18_get_00255BD0(void) {
    snd_rpc_call_00252D10(0x18, 1);
    return D_0037D338;
}

s32 snd_rpc_19_get_00255BF8(void) {
    snd_rpc_call_00252D10(0x19, 1);
    return D_0037D338;
}

void snd_rpc_25_00255C20(void) {
    snd_rpc_call_00252D10(0x25, 0);
}

void snd_rpc_26_00255C30(void) {
    snd_rpc_call_00252D10(0x26, 0);
}

void snd_rpc_27_00255C40(void) {
    snd_rpc_call_00252D10(0x27, 0);
}

void snd_rpc_28_00255C50(void) {
    snd_rpc_call_00252D10(0x28, 0);
}

void snd_set_video_mode_00255C60(s32 arg0) {
    snd_cmd_queue_00252F40(5, arg0, 0, 0, 0, 0, 0, 0);
}

void snd_cmd_42_set_buffer_size_00255C88(s32 arg0) {
    D_0054F0C8 = arg0;
    snd_cmd_queue_00252F40(0x42, arg0, 0, 0, 0, 0, 0, 0);
}

extern u8 D_0054F020[];
extern s32 D_0054FE40;

s32 snd_rpc_init_00255CB8(s32 a) {
    u8 *cd = D_0054F020;
    s32 *p;
    s32 *q;
    s32 i;

retry:
    if (sceSifBindRpc(cd, 0x1000, 0) < 0 || sceSifBindRpc(cd + 0x28, 0x1001, 0) < 0) {
        return 0;
    }
    if (*(s32 *)(cd + 0x24) == 0 || *(s32 *)(cd + 0x4C) == 0) {
        s32 j = 0x10000;

        do {
            j--;
        } while (j != -1);
        goto retry;
    }
    FlushCache(0);
    D_0054F074 = D_0054F078 = 0;
    D_0054F9CC = 0;
    D_0054F9EC = 3;
    D_0054FE40 = 0;
    D_0037D318 = a;
    q = &D_0054F080;
    *(s32 *)D_0037D330 = a;
    D_0054F9F4 = 0;
    ((s32 **)D_0037D330)[1] = q;
    snd_rpc_call_00252D10(1, 1);
    p = (s32 *)D_0037D338;
    D_0054F0C0 = p[0];
    D_0054FE50 = p[1];
    D_0054FE54 = p[2];
    D_0054F0C4 = p[3];
    D_0054F0CC = p[4];
    D_0054F0C8 = 0xC800;
    D_0037D320 = 1;
    for (i = 16; i != 0; i--) {
        q[i - 1] = 0;
    }
    return D_0054F0C0;
}
