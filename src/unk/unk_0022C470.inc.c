
typedef struct { s8 f0; u8 pad[7]; } Ent22C470;
extern Ent22C470 D_0053ECA8_22C470[] __asm__("D_0053ECA8");
extern s32 D_0053F0A8_22C470 __asm__("D_0053F0A8");
void btlwin_reset_damage_numbers_0022C470(void) {
    s32 i;
    memset_lib((s32)D_0053ECA8_22C470, 0, 0x400);
    for (i = 0; i < 0x80; i++) D_0053ECA8_22C470[i].f0 = -10;
    D_0053F0A8_22C470 = 0;
}

typedef struct { s8 state; u8 kind; u8 timer; u8 timer2; u16 x; u16 y; } Ent22C4D8;
typedef struct { Ent22C4D8 e[128]; } Tbl22C4D8;
typedef struct { s8 v; } St22C4D8;
extern Ent22C4D8 D_0053ECA8[];
extern s32 D_0053F0A8;
extern s8 D_0037C7A0[];
extern s8 D_0037C7E0[];

void btlwin_update_damage_numbers_0022C4D8(void) {
    Tbl22C4D8 buf;
    s32 i;
    St22C4D8 st;
    s32 s;
    s32 raw;
    memset_lib((s32)&buf, 0, 0x400);
    for (i = 0; i < 128; i++) buf.e[i].state = -10;
    D_0053F0A8 = 0;
    for (i = 0; i < 128; i++) {
        raw = D_0053ECA8[i].state;
        st.v = raw;
        if (raw >= -9) {
            if (raw == -2) {
                D_0053ECA8[i].state = -1;
                st.v = -1;
            }
            s = (s8)st.v;
            if (s >= -1) {
                if (D_0053ECA8[i].timer != 0) {
                    D_0053ECA8[i].timer--;
                } else {
                    if (D_0053ECA8[i].kind < 20) {
                        if (s == 25) {
                            if (D_0053ECA8[i].timer2 != 0) {
                                D_0053ECA8[i].timer2--;
                            } else {
                                D_0053ECA8[i].state = st.v + 1;
                                if ((s8)(st.v + 1) >= 30) D_0053ECA8[i].state = -10;
                                else D_0053ECA8[i].y += D_0037C7A0[(s8)(st.v + 1)];
                            }
                        } else {
                            D_0053ECA8[i].state = st.v + 1;
                            if ((s8)(st.v + 1) >= 30) D_0053ECA8[i].state = -10;
                            else D_0053ECA8[i].y += D_0037C7A0[(s8)(st.v + 1)];
                        }
                    }
                    if ((u32)(D_0053ECA8[i].kind - 20) < 20) {
                        if (++D_0053ECA8[i].state >= 29) D_0053ECA8[i].state = -10;
                        else D_0053ECA8[i].y += D_0037C7E0[D_0053ECA8[i].state];
                    }
                    if (D_0053ECA8[i].kind == 40) {
                        if (++D_0053ECA8[i].state >= 16) D_0053ECA8[i].state = -10;
                        else D_0053ECA8[i].y -= 2;
                    }
                    if (D_0053ECA8[i].kind == 41) {
                        if (++D_0053ECA8[i].state >= 16) D_0053ECA8[i].state = -10;
                    }
                    if ((u32)(D_0053ECA8[i].kind - 50) < 12) {
                        if (++D_0053ECA8[i].state >= 16) D_0053ECA8[i].state = -10;
                        else D_0053ECA8[i].y -= 2;
                    }
                }
                if (D_0053ECA8[i].state >= -2) {
                    buf.e[D_0053F0A8++] = D_0053ECA8[i];
                }
            }
        }
    }
    *(Tbl22C4D8 *)D_0053ECA8 = buf;
}

typedef struct { s8 state; u8 kind; u8 timer; u8 timer2; s16 x; s16 y; } Ent22C838;
extern Ent22C838 D_0053ECA8_c838[] __asm__("D_0053ECA8");
extern s32 D_0053F0A8;
extern u8 D_0037C7C0[];
extern u8 D_0037C800[];

void btlwin_draw_damage_numbers_0022C838(void) {
    s32 i;
    s32 s;
    struct { u8 v; } k;
    draw_begin_packet_002065B8();
    draw_set_scissor_rect_0020D468(0, 0, 0x1FF, 0x19F);
    for (i = 0; i < D_0053F0A8; i++) {
        if (D_0053ECA8_c838[i].timer != 0) continue;
        s = D_0053ECA8_c838[i].state;
        if (s < 0) continue;
        k.v = D_0053ECA8_c838[i].kind;
        if (k.v < 20) {
            if (k.v < 10) {
                draw_large_digit_or_label_00210940(D_0053ECA8_c838[i].kind, D_0053ECA8_c838[i].x, D_0053ECA8_c838[i].y, 0x80, 0x80, 0x80, D_0037C7C0[s]);
            } else {
                draw_large_digit_or_label_00210940(10, D_0053ECA8_c838[i].x, D_0053ECA8_c838[i].y, 0x80, 0x80, 0x80, D_0037C7C0[s]);
            }
        } else if ((u8)(k.v - 20) < 20U) {
            if ((u8)(k.v - 20) < 10U) {
                draw_large_digit_or_label_00210940(D_0053ECA8_c838[i].kind - 20, D_0053ECA8_c838[i].x, D_0053ECA8_c838[i].y, 0x18, 0x64, 0x2B, D_0037C800[s]);
            } else {
                draw_large_digit_or_label_00210940(10, D_0053ECA8_c838[i].x, D_0053ECA8_c838[i].y, 0x18, 0x64, 0x2B, D_0037C800[s]);
            }
        } else if ((u8)(k.v - 40) < 2U) {
            draw_alt_anim_00214E18(D_0053ECA8_c838[i].x, D_0053ECA8_c838[i].y, D_0053ECA8_c838[i].kind - 30, s - 1);
        } else if ((u8)(k.v - 50) < 10U) {
            draw_large_digit_or_label_00210940(D_0053ECA8_c838[i].kind - 50, D_0053ECA8_c838[i].x, D_0053ECA8_c838[i].y, 0x80, 0x80, 0x10, D_0037C7C0[s]);
        } else if (k.v == 60) {
            draw_large_digit_or_label_00210940(11, D_0053ECA8_c838[i].x, D_0053ECA8_c838[i].y + 4, 0x80, 0x80, 0x10, D_0037C7C0[s]);
        } else if (k.v == 61) {
            draw_large_digit_or_label_00210940(12, D_0053ECA8_c838[i].x, D_0053ECA8_c838[i].y + 4, 0x80, 0x80, 0x10, D_0037C7C0[s]);
        }
    }
    draw_end_and_send_packet_002065E8();
}

s32 btlwin_add_damage_sprite_0022D110(s32, s32, s32, s32);
s32 btlwin_add_damage_sprite_delayed_0022D170(s32, s32, s32, s32, s32);
extern u8 D_00484560[];

void btlwin_add_damage_number_popup_0022CAD0(u8 *p) {
    s8 buf[16];
    s32 px;
    s32 py;
    s32 x;
    s32 y;
    s32 i;
    s32 c;
    s32 f;

    btl_chr_get_pair_1554_001C8D10(p[0], &px, &py);
    if (py < 50) py = 50;
    if (p[2] != 0) {
        s32 x = px;
        s32 y = py;
        switch (sys_get_language_00218E40()) {
        case 0:
        x -= (p[2] >= 10) ? 0x3B : 0x33;
        if (p[2] >= 10) {
            y -= 8;
            btlwin_add_damage_sprite_0022D110(p[2] / 10 + 0x32, x, y, 0);
            x += 0xF;
        } else y -= 8;
        btlwin_add_damage_sprite_0022D110(p[2] % 10 + 0x32, x, y, 0);
        btlwin_add_damage_sprite_0022D110(0x3C, x + 0xF, y, 0);
        break;
        case 1:
        case 2:
        if (p[2] >= 10) x -= 0x41; else x -= 0x39;
        y -= 8;
        btlwin_add_damage_sprite_0022D110(0x3C, x, y, 0);
        x += 0x58;
        if (p[2] >= 10) {
            btlwin_add_damage_sprite_0022D110(p[2] / 10 + 0x32, x, y, 0);
            x += 0xF;
        }
        btlwin_add_damage_sprite_0022D110(p[2] % 10 + 0x32, x, y, 0);
        btlwin_add_damage_sprite_0022D110(0x3D, x + 0xF, y, 0);
        break;
        case 3:
        case 4:
        case 5:
        x -= (p[2] >= 10) ? 0x43 : 0x3B;
        if (p[2] >= 10) {
            y -= 8;
            btlwin_add_damage_sprite_0022D110(p[2] / 10 + 0x32, x, y, 0);
            x += 0xF;
        } else y -= 8;
        btlwin_add_damage_sprite_0022D110(p[2] % 10 + 0x32, x, y, 0);
        btlwin_add_damage_sprite_0022D110(0x3C, x + 0xF, y, 0);
        break;
        case 6:
        if (p[2] >= 10) x -= 0x43; else x -= 0x3B;
        y -= 8;
        btlwin_add_damage_sprite_0022D110(0x3C, x, y, 0);
        x += 0x68;
        if (p[2] >= 10) {
            btlwin_add_damage_sprite_0022D110(p[2] / 10 + 0x32, x, y, 0);
            x += 0xF;
        }
        btlwin_add_damage_sprite_0022D110(p[2] % 10 + 0x32, x, y, 0);
        break;
        default:
        if (p[2] >= 10) x -= 0x41; else x -= 0x39;
        y -= 8;
        btlwin_add_damage_sprite_0022D110(0x3C, x, y, 0);
        x += 0x58;
        if (p[2] >= 10) {
            btlwin_add_damage_sprite_0022D110(p[2] / 10 + 0x32, x, y, 0);
            x += 0xF;
        }
        btlwin_add_damage_sprite_0022D110(p[2] % 10 + 0x32, x, y, 0);
        btlwin_add_damage_sprite_0022D110(0x3D, x + 0xF, y, 0);
        break;
        }
    }
    switch (p[1]) {
    case 0:
        break;
    case 1:
        btlwin_add_damage_sprite_0022D110(0x28, px, py - 0x10, 0);
        break;
    case 2:
        btlwin_add_damage_sprite_0022D110(0x29, px, py - 0x10, 0);
        break;
    }
    if (*(u16 *)(p + 6) & 1) {
        s32 v;
        s32 n;
        x = px;
        y = py;
        if (*(s32 *)(p + 8) >= 0) {
            f = 0;
            { s32 o = 8; x = x - o + rand_next_001BCCD8() % 17; }
            { s32 o = 9; y = y - o + rand_next_001BCCD8() % 19; }
            if (y < 50) y = 50;
        } else {
            f = 1;
        }
        v = *(s32 *)(p + 8);
        sprintf((u8 *)buf, (s32)D_00484560, v < 0 ? -v : v);
        y -= 10;
        n = strlen((s32)buf);
        x -= n * 15 / 2;
        for (i = 0; i < n; i++) {
            c = buf[i] - 0x30;
            btlwin_add_damage_sprite_delayed_0022D170(c + f * 20, x, y, i, n - 1 - i);
            x += 15;
        }
    }
    if (*(u16 *)(p + 6) & 2) {
        s32 v;
        s32 n;
        x = px;
        y = py;
        if (*(s32 *)(p + 0xC) >= 0) {
            f = 0;
            if (*(u16 *)(p + 6) & 1) {
                y += 0x14;
            } else {
                { s32 o = 8; x = x - o + rand_next_001BCCD8() % 17; }
                { s32 o = 9; y = y - o + rand_next_001BCCD8() % 19; }
            }
            if (y < 50) y = 50;
        } else {
            if (*(u16 *)(p + 6) & 1) y += 0x14;
            f = 1;
        }
        v = *(s32 *)(p + 0xC);
        sprintf((u8 *)buf, (s32)D_00484560, v < 0 ? -v : v);
        y -= 10;
        n = strlen((s32)buf);
        x -= (n * 15 + 0x28) / 2;
        btlwin_add_damage_sprite_delayed_0022D170(f * 20 + 0x12, x, y + 4, 0, n);
        x += 0x28;
        for (i = 0; i < n; i++) {
            c = buf[i] - 0x30;
            btlwin_add_damage_sprite_delayed_0022D170(c + f * 20, x, y, i + 1, n - i - 1);
            x += 15;
        }
    }
}

s32 btlwin_add_damage_sprite_0022D110(s32 a, s32 b, s32 c, s32 d) {
    s32 n = D_0053F0A8;
    if (n < 0x80) {
        D_0053ECA8[n].state = -2;
        D_0053ECA8[n].kind = a;
        D_0053ECA8[n].x = b;
        D_0053ECA8[n].y = c;
        D_0053F0A8 = n + 1;
        D_0053ECA8[n].timer = d;
        D_0053ECA8[n].timer2 = 0;
    }
}

typedef struct { s8 state; s8 kind; s8 timer; s8 timer2; s16 x; s16 y; } E22D170;
extern E22D170 D_0053ECA8_22D170[] __asm__("D_0053ECA8");
extern s32 D_0053F0A8_22D170 __asm__("D_0053F0A8");
s32 btlwin_add_damage_sprite_delayed_0022D170(s32 a, s32 b, s32 c, s32 d, s32 e) {
    s32 n;
    n = D_0053F0A8_22D170;
    if (n < 0x80) {
        D_0053ECA8_22D170[n].state = -2;
        D_0053ECA8_22D170[n].kind = a;
        D_0053ECA8_22D170[n].x = b;
        D_0053ECA8_22D170[n].y = c;
        D_0053F0A8_22D170 = n + 1;
        D_0053ECA8_22D170[n].timer = d;
        if (e < 0) e = 0;
        D_0053ECA8_22D170[n].timer2 = e;
    }
}

void btlwin_reset_scan_window_0022D1E8(void) {
    s8 *p = &D_0053F0B0;
    memset_lib((s32)p, 0, 0x1B4);
    D_0053F0B0 = 0;
    p[1] = 0;
}

void btlwin_suspend_scan_window_banner_0022D230(void) {
    D_0053F0B0 = 1;
    if (D_0037C358 == 0) btlwin_close_top_banner_0022BE20();
}

void btlwin_disable_scan_window_0022D258(void) {
    D_0053F0B0 = 0;
}

s32 btlwin_scan_get_pad_trigger_0022D710(void);

typedef struct { u8 id; u8 pad1; s16 count; s32 val; } Ent22D268;
typedef struct {
    s8 active;
    s8 state;
    s16 anim;
    s16 unk4;
    s16 chr;
    u8 unk8[0x18];
    s32 timer;
    s8 sel;
    s8 n;
    u8 unk26[2];
    Ent22D268 ent[24];
    s8 n2;
    s8 sel2;
    u8 unkEA[2];
    Ent22D268 ent2[24];
} Menu22D268;

void btlwin_update_scan_window_0022D268(void) {
    s32 i;

    switch (((Menu22D268 *)&D_0053F0B0)->state) {
    case 0:
        break;
    case 1:
        ((Menu22D268 *)&D_0053F0B0)->anim = 0;
        ((Menu22D268 *)&D_0053F0B0)->timer = 0;
        ((Menu22D268 *)&D_0053F0B0)->state++;
        break;
    case 2:
        if (((Menu22D268 *)&D_0053F0B0)->anim == 0x1000) ((Menu22D268 *)&D_0053F0B0)->state++;
        ((Menu22D268 *)&D_0053F0B0)->anim += 0x200;
        if (((Menu22D268 *)&D_0053F0B0)->anim >= 0x1000) ((Menu22D268 *)&D_0053F0B0)->anim = 0x1000;
        break;
    case 3:
        if (D_0037C358 == 0) {
            btlwin_show_text_banner_0022BF18(btlwin_get_message_00221240(((Menu22D268 *)&D_0053F0B0)->chr + 0x3017));
            btlwin_open_top_banner_0022BDF8();
        }
        ((Menu22D268 *)&D_0053F0B0)->state++;
    case 4:
        if (D_0037C358 == 0) btlwin_show_text_banner_0022BF18(btlwin_get_message_00221240(((Menu22D268 *)&D_0053F0B0)->chr + 0x3017));
        if (btlwin_scan_get_pad_trigger_0022D710() & 0x40) {
            tk_snd_play_se_00318AA0(4);
            ((Menu22D268 *)&D_0053F0B0)->state++;
        } else if (((Menu22D268 *)&D_0053F0B0)->timer >= 0x14) {
            if (((Menu22D268 *)&D_0053F0B0)->n > 0) {
                for (i = ((Menu22D268 *)&D_0053F0B0)->sel + 1; i < ((Menu22D268 *)&D_0053F0B0)->sel + 24; i++) {
                    if (((Menu22D268 *)&D_0053F0B0)->ent[i % 24].id != 0xFF) {
                        ((Menu22D268 *)&D_0053F0B0)->sel = i % 24;
                        break;
                    }
                }
            }
            if (((Menu22D268 *)&D_0053F0B0)->n2 > 0) {
                for (i = ((Menu22D268 *)&D_0053F0B0)->sel2 + 1; i < ((Menu22D268 *)&D_0053F0B0)->sel2 + 24; i++) {
                    if (((Menu22D268 *)&D_0053F0B0)->ent2[i % 24].id != 0xFF) {
                        ((Menu22D268 *)&D_0053F0B0)->sel2 = i % 24;
                        break;
                    }
                }
            }
            ((Menu22D268 *)&D_0053F0B0)->timer = 0;
        } else {
            ((Menu22D268 *)&D_0053F0B0)->timer++;
        }
        break;
    case 5:
        btlwin_close_top_banner_0022BE20();
        ((Menu22D268 *)&D_0053F0B0)->state++;
        break;
    case 6:
        if (((Menu22D268 *)&D_0053F0B0)->anim == 0) ((Menu22D268 *)&D_0053F0B0)->state++;
        ((Menu22D268 *)&D_0053F0B0)->anim -= 0x200;
        if (((Menu22D268 *)&D_0053F0B0)->anim <= 0) ((Menu22D268 *)&D_0053F0B0)->anim = 0;
        break;
    case 7:
        ((Menu22D268 *)&D_0053F0B0)->active = 0;
        ((Menu22D268 *)&D_0053F0B0)->state = 0;
        break;
    }
}

void btlwin_draw_scan_window_0022D510(void) {
    u8 *p = (u8 *)&D_0053F0B0;
    s32 w[2];
    s32 t;
    if (*(s8 *)(p + 1)) { draw_begin_packet_002065B8();
    draw_reset_scissor_0020D3A0();
    if (*(s16 *)(p + 2) == 0x1000) { draw_title_stripe_0020C020(5, 0x26, 0xFA, 0x16, 0);
    t = btlwin_get_unit_name_measured_002224E8(*(s16 *)(p + 4), (s32)w, 0);
    draw_string_styled_0020AAA0(t, (0xFA - w[0]) / 2 + 5, 0x27, 0);
    } if (!sys_get_language_00218E40() && !config_get_bit15_001CF6E8()) { btlwin_draw_scan_panel_0022DDA0(0x104, 0x30, 0xF4, 0x80, 2);
    btlwin_draw_scan_panel_0022DDA0(0x104, 0xBF, 0xF4, 0x8A, 1);
    btlwin_draw_scan_panel_0022DDA0(8, 0x158, 0x1F0, 0x38, 0);
    } else { btlwin_draw_scan_panel_0022DDA0(0x104, 0x26, 0xF4, 0x80, 2);
    btlwin_draw_scan_panel_0022DDA0(0x104, 0xB2, 0xF4, 0x8A, 1);
    btlwin_draw_scan_panel_0022DDA0(8, 0x146, 0x1F0, 0x4E, 0);
    } draw_end_and_send_packet_002065E8();
    };
}

void btlwin_open_scan_window_0022D668(s32 a, s16 b) {
    u8 *p = (u8 *)&D_0053F0B0;
    D_0053F0B0 = 1;
    p[1] = 1;
    *(s16 *)(p + 6) = b;
    btlwin_build_scan_info_0022D768(a);
}

void btlwin_close_scan_window_0022D688(void) {
    D_0053F0B1 = 5;
}

s32 btlwin_get_scan_window_state_0022D698(void) {
    return D_0053F0B1;
}

s32 btlwin_is_scan_window_active_0022D6A8(void) {
    return D_0053F0B0;
}

s32 btlwin_scan_get_pad_held_0022D6B8(void) {
    s8 *p = &D_0053F0B0;
    if (p[1] == 4) {
        if (D_0037C358 == 1) return 0;
        if (*(s16 *)(p + 6) == 0) return D_0037BB02;
        return D_0037BB02 & 0x40;
    }
    return 0;
}

extern u16 D_0037BB04;
s32 btlwin_scan_get_pad_trigger_0022D710(void) {
    s8 *p = &D_0053F0B0;
    if (p[1] == 4) {
        if (D_0037C358 == 1) return 0;
        if (*(s16 *)(p + 6) == 0) return D_0037BB04;
        return D_0037BB04 & 0x40;
    }
    return 0;
}

extern u8 D_004845B0[];
extern u8 D_004845F0[];
s32 btl_get_name_string_001DF370(s32, s32);

typedef struct { u8 v[30][2]; } Tbl22D768A;
typedef struct { u8 v[24][2]; } Tbl22D768B;
typedef struct { u8 id; u8 pad1; s16 count; s32 val; } Ent22D768;
typedef struct {
    u8 unk0[4];
    s16 chr;
    u8 unk6[2];
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    u8 unk18[6];
    u8 unk1E[6];
    u8 first;
    s8 n;
    u8 unk26[2];
    Ent22D768 ent[24];
    s8 n2;
    u8 first2;
    u8 unkEA[2];
    Ent22D768 ent2[24];
    s32 unk1AC;
    s32 unk1B0;
} Menu22D768;

void btlwin_build_scan_info_0022D768(s32 a) {
    Tbl22D768A t = *(Tbl22D768A *)D_004845B0;
    Tbl22D768B t2;
    u8 v[4];
    s32 i;
    s32 j;
    s32 found;

    ((Menu22D768 *)&D_0053F0B0)->chr = a;
    t2 = *(Tbl22D768B *)D_004845F0;
    ((Menu22D768 *)&D_0053F0B0)->unk8 = btl_get_chr_hp_001CD9D8(((Menu22D768 *)&D_0053F0B0)->chr);
    ((Menu22D768 *)&D_0053F0B0)->unkC = btl_get_chr_max_hp_001CDA58(((Menu22D768 *)&D_0053F0B0)->chr);
    ((Menu22D768 *)&D_0053F0B0)->unk10 = btl_get_chr_mp_001CD9F8(((Menu22D768 *)&D_0053F0B0)->chr);
    ((Menu22D768 *)&D_0053F0B0)->unk14 = btl_get_chr_max_mp_001CDA78(((Menu22D768 *)&D_0053F0B0)->chr);
    v[0] = btl_get_chr_byte_16b_001DF260(((Menu22D768 *)&D_0053F0B0)->chr);
    v[1] = btl_get_chr_byte_16a_001DF240(((Menu22D768 *)&D_0053F0B0)->chr);
    v[2] = btl_get_chr_byte_169_001DF220(((Menu22D768 *)&D_0053F0B0)->chr);
    v[3] = btl_get_chr_byte_168_001DF200(((Menu22D768 *)&D_0053F0B0)->chr);
    for (i = 0; i < 6; i++) ((Menu22D768 *)&D_0053F0B0)->unk18[i] = 0xFF;
    for (i = 0; i < 4; i++) {
        if (v[i] & 1) ((Menu22D768 *)&D_0053F0B0)->unk18[0] = i;
        if ((v[i] >> 1) & 1) ((Menu22D768 *)&D_0053F0B0)->unk18[1] = i;
        if ((v[i] >> 2) & 1) ((Menu22D768 *)&D_0053F0B0)->unk18[2] = i;
        if ((v[i] >> 3) & 1) ((Menu22D768 *)&D_0053F0B0)->unk18[3] = i;
        if ((v[i] >> 4) & 1) ((Menu22D768 *)&D_0053F0B0)->unk18[4] = i;
        if ((v[i] >> 5) & 1) ((Menu22D768 *)&D_0053F0B0)->unk18[5] = i;
    }
    ((Menu22D768 *)&D_0053F0B0)->n = 0;
    ((Menu22D768 *)&D_0053F0B0)->first = 0;
    for (i = 0; i < 24; i++) {
        ((Menu22D768 *)&D_0053F0B0)->ent[i].id = 0xFF;
        ((Menu22D768 *)&D_0053F0B0)->ent[i].count = 0;
        ((Menu22D768 *)&D_0053F0B0)->ent[i].val = 0;
    }
    for (i = 0; i < 27; i++) {
        if (btlwin_get_status_value_00221928(((Menu22D768 *)&D_0053F0B0)->chr, t.v[i][0])) {
            ((Menu22D768 *)&D_0053F0B0)->ent[t.v[i][1]].count = btlwin_get_status_value_00221928(((Menu22D768 *)&D_0053F0B0)->chr, t.v[i][0]);
            ((Menu22D768 *)&D_0053F0B0)->ent[t.v[i][1]].id = t.v[i][0];
            if ((u8)(t.v[i][0] - 0x14) < 7) {
                if (((Menu22D768 *)&D_0053F0B0)->ent[t.v[i][1]].count <= 0) ((Menu22D768 *)&D_0053F0B0)->ent[t.v[i][1]].val = btlwin_get_status_description_002219C8(t.v[i][0]);
                else ((Menu22D768 *)&D_0053F0B0)->ent[t.v[i][1]].val = btlwin_get_status_name_00221990(t.v[i][0]);
            } else ((Menu22D768 *)&D_0053F0B0)->ent[t.v[i][1]].val = btlwin_get_status_name_00221990(t.v[i][0]);
            ((Menu22D768 *)&D_0053F0B0)->n++;
        }
    }
    found = 0;
    for (i = 27; i < 30; i++) {
        if (btlwin_get_status_value_00221928(((Menu22D768 *)&D_0053F0B0)->chr, t.v[i][0])) {
            if (!found) {
                found = 1;
                ((Menu22D768 *)&D_0053F0B0)->ent[t.v[i][1]].id = t.v[i][0];
                ((Menu22D768 *)&D_0053F0B0)->ent[t.v[i][1]].count = btlwin_get_status_value_00221928(((Menu22D768 *)&D_0053F0B0)->chr, t.v[i][0]);
                ((Menu22D768 *)&D_0053F0B0)->ent[t.v[i][1]].val = btlwin_get_status_name_00221990(t.v[i][0]);
                ((Menu22D768 *)&D_0053F0B0)->n++;
            } else {
                for (j = 0; j < 24; j++) {
                    if (((Menu22D768 *)&D_0053F0B0)->ent[j].count == 0) {
                        ((Menu22D768 *)&D_0053F0B0)->ent[j].id = t.v[i][0];
                        ((Menu22D768 *)&D_0053F0B0)->ent[j].count = btlwin_get_status_value_00221928(((Menu22D768 *)&D_0053F0B0)->chr, t.v[i][0]);
                        ((Menu22D768 *)&D_0053F0B0)->ent[j].val = btlwin_get_status_name_00221990(t.v[i][0]);
                        ((Menu22D768 *)&D_0053F0B0)->n++;
                    }
                }
            }
        }
    }
    if (((Menu22D768 *)&D_0053F0B0)->n > 0) {
        for (i = 0; i < 24; i++) {
            if (((Menu22D768 *)&D_0053F0B0)->ent[i].id != 0xFF) {
                ((Menu22D768 *)&D_0053F0B0)->first = i;
                break;
            }
        }
    }
    ((Menu22D768 *)&D_0053F0B0)->n2 = 0;
    ((Menu22D768 *)&D_0053F0B0)->first2 = 0;
    for (i = 0; i < 24; i++) {
        ((Menu22D768 *)&D_0053F0B0)->ent2[i].id = 0xFF;
        ((Menu22D768 *)&D_0053F0B0)->ent2[i].count = 0;
        ((Menu22D768 *)&D_0053F0B0)->ent2[i].val = 0;
    }
    for (i = 0; i < 21; i++) {
        s32 c = btlwin_is_chr_immune_to_status_00221958(((Menu22D768 *)&D_0053F0B0)->chr, t2.v[i][0]);
        if (c == 1) {
            ((Menu22D768 *)&D_0053F0B0)->ent2[t2.v[i][1]].id = t2.v[i][0];
            ((Menu22D768 *)&D_0053F0B0)->ent2[t2.v[i][1]].count = c;
            if ((u8)(t2.v[i][0] - 0x14) < 7)
                ((Menu22D768 *)&D_0053F0B0)->ent2[t2.v[i][1]].val = btlwin_get_status_description_002219C8(t2.v[i][0]);
            else
                ((Menu22D768 *)&D_0053F0B0)->ent2[t2.v[i][1]].val = btlwin_get_status_name_00221990(t2.v[i][0]);
            ((Menu22D768 *)&D_0053F0B0)->n2++;
        }
    }
    if (((Menu22D768 *)&D_0053F0B0)->n2 > 0) {
        for (i = 0; i < 24; i++) {
            if (((Menu22D768 *)&D_0053F0B0)->ent2[i].id != 0xFF) {
                ((Menu22D768 *)&D_0053F0B0)->first2 = i;
                break;
            }
        }
    }
    ((Menu22D768 *)&D_0053F0B0)->unk1AC = btl_get_name_string_001DF370(((Menu22D768 *)&D_0053F0B0)->chr, 2);
    ((Menu22D768 *)&D_0053F0B0)->unk1B0 = btl_get_chr_u16_162_001E1BF8(((Menu22D768 *)&D_0053F0B0)->chr);
}

typedef struct { u8 id; u8 x1; s16 num; s32 name; } Ent22DDA0;
typedef struct {
    s8 m0; s8 on; s16 fade; s16 x4; s16 x6;
    s32 v8; s32 vC; s32 v10; s32 v14;
    u8 pick[6]; u8 pad1E[6];
    s8 curA; s8 nA; u8 pad26[2];
    Ent22DDA0 a[24];
    s8 nB; s8 curB; u8 padEA[2];
    Ent22DDA0 b[24];
    s32 msg; s32 item;
} Menu22DDA0;

void btlwin_draw_scan_panel_0022DDA0(s32 x, s32 y, s32 w, s32 h, s32 mode) {
    u8 buf[0x40];
    s32 right;
    s32 left;
    s32 top;
    s32 alpha;
    s32 i;
    s32 tw;
    s32 th;
    s32 px;
    s32 py;
    s32 bw;

    right = x + ((Menu22DDA0 *)&D_0053F0B0)->fade * 0x50 / 4096 - 0x50;
    left = x - ((Menu22DDA0 *)&D_0053F0B0)->fade * 0x50 / 4096 + 0x50;
    alpha = ((Menu22DDA0 *)&D_0053F0B0)->fade / 32;
    if (!sys_get_language_00218E40() && !config_get_bit15_001CF6E8()) top = y + 0xA; else top = y + 7;
    draw_reset_scissor_0020D3A0();
    draw_title_bar_002134B0(right, y, w, alpha, mode);
    ((s32 (*)(s32, s32, s32, s32, s32))draw_frame_box_00213128)(left, top, w, h, alpha);
    switch (mode) {
    case 0:
        draw_string_alpha_0020AAE8(((Menu22DDA0 *)&D_0053F0B0)->msg, left + 8, top + 0xC, 0, alpha);
        break;
    case 1: {
        s32 maxA;
        s32 maxB;
        s32 half;
        s32 ofs;
        s32 cx;
        maxA = 0;
        for (i = 0; i < 6; i++) {
            meswin_measure_string_0021B3D8(btlwin_get_message_00221240(0x3011 + i), (s32)&tw, 0);
            if (maxA < tw) maxA = tw;
        }
        maxB = 0;
        for (i = 0; i < 4; i++) {
            meswin_measure_string_0021B3D8(btlwin_get_message_00221240(0x3019 + i), (s32)&tw, 0);
            if (maxB < tw) maxB = tw;
        }
        half = w / 2;
        maxA += maxB;
        ofs = (half - maxA) / 2;
        for (i = 0; i < 6; i++) {
            s32 ry = i / 2 * 20 + 0xA;
            py = top + ry;
            px = i % 2 * half + left + ofs;
            strcpy((s32)buf, btlwin_get_message_00221240(0x3011 + i));
            if (((Menu22DDA0 *)&D_0053F0B0)->pick[i] != 0xFF) {
                strcat(buf, (u8 *)btlwin_get_message_00221240(((Menu22DDA0 *)&D_0053F0B0)->pick[i] + 0x3019));
            }
            draw_string_alpha_0020AAE8((s32)buf, px, py, 0, alpha);
        }
        px = left + 4;
        bw = w - 8;
        ((s32 (*)(s32, s32, s32, s32, s32))draw_bar_with_lines_0020C4C8)(px, (top + h) - 0x42, bw, 0x16, alpha);
        if (((Menu22DDA0 *)&D_0053F0B0)->nB > 0) {
            meswin_measure_string_0021B3D8(((Menu22DDA0 *)&D_0053F0B0)->b[((Menu22DDA0 *)&D_0053F0B0)->curB].name, (s32)&tw, (s32)&th);
            draw_string_alpha_0020AAE8(((Menu22DDA0 *)&D_0053F0B0)->b[((Menu22DDA0 *)&D_0053F0B0)->curB].name, px + (bw - tw) / 2, (top + h) - 0x41, 0, alpha);
        }
        py = (top + h) - 0x2B;
        cx = left + 2;
        for (i = 0; i < 24; i++) {
            if (((Menu22DDA0 *)&D_0053F0B0)->b[i].id != 0xFF) {
                if (((Menu22DDA0 *)&D_0053F0B0)->b[i].id >= 0x14 && ((Menu22DDA0 *)&D_0053F0B0)->b[i].id <= 0x1A) {
                    draw_icon_plus1e_alpha_0020EA38(((Menu22DDA0 *)&D_0053F0B0)->b[i].id + 0xB, i % 12 * 20 + cx, i / 12 * 20 + py, alpha);
                } else {
                    draw_icon_plus1e_alpha_0020EA38(((Menu22DDA0 *)&D_0053F0B0)->b[i].id, i % 12 * 20 + cx, i / 12 * 20 + py, alpha);
                }
            }
        }
        break;
    }
    case 2: {
        u8 *s;
        s32 ob;
        s32 x2;
        strcpy((s32)buf, btlwin_get_message_00221240(0x3010));
        if (((Menu22DDA0 *)&D_0053F0B0)->item == 0) {
            s = (u8 *)btlwin_get_message_00221240(0x3029);
        } else {
            u8 *r = btl_get_monster_progress_data_001CE880(((Menu22DDA0 *)&D_0053F0B0)->item, &ob);
            s = (u8 *)(ob + *(u16 *)r);
        }
        strcat(buf, s);
        meswin_measure_string_0021B3D8((s32)buf, (s32)&tw, (s32)&th);
        draw_string_alpha_0020AAE8((s32)buf, left + (w - tw) / 2, top + 0xA, 0, alpha);
        px = left + 0x14;
        py = top + 0x20;
        x2 = left + 0x34;
        draw_common_label_colored_00215098(px, py, 7, 0, alpha);
        sprintf(buf, (s32)D_00484518, ((Menu22DDA0 *)&D_0053F0B0)->v8, ((Menu22DDA0 *)&D_0053F0B0)->vC);
        draw_digit_chars_002102D0((s32)buf, x2, py, 0x80, 0x80, 0x80, alpha);
        py = top + 0x2E;
        draw_common_label_colored_00215098(px, py, 8, 0, alpha);
        sprintf(buf, (s32)D_00484518, ((Menu22DDA0 *)&D_0053F0B0)->v10, ((Menu22DDA0 *)&D_0053F0B0)->v14);
        draw_digit_chars_002102D0((s32)buf, x2, py, 0x80, 0x80, 0x80, alpha);
        px = left + 4;
        bw = w - 8;
        ((s32 (*)(s32, s32, s32, s32, s32))draw_bar_with_lines_0020C4C8)(px, (top + h) - 0x42, bw, 0x16, alpha);
        if (((Menu22DDA0 *)&D_0053F0B0)->nA > 0) {
            meswin_measure_string_0021B3D8(((Menu22DDA0 *)&D_0053F0B0)->a[((Menu22DDA0 *)&D_0053F0B0)->curA].name, (s32)&tw, (s32)&th);
            draw_string_alpha_0020AAE8(((Menu22DDA0 *)&D_0053F0B0)->a[((Menu22DDA0 *)&D_0053F0B0)->curA].name, px + (bw - tw) / 2, (top + h) - 0x41, 0, alpha);
        }
        px = left + 2;
        py = (top + h) - 0x2B;
        for (i = 0; i < 24; i++) {
            if (((Menu22DDA0 *)&D_0053F0B0)->a[i].id != 0xFF) {
                if (((Menu22DDA0 *)&D_0053F0B0)->a[i].id >= 0x14 && ((Menu22DDA0 *)&D_0053F0B0)->a[i].id <= 0x1A) {
                    if (((Menu22DDA0 *)&D_0053F0B0)->a[i].num > 0) {
                        draw_icon_plus1e_alpha_0020EA38(((Menu22DDA0 *)&D_0053F0B0)->a[i].id, i % 12 * 20 + px, i / 12 * 20 + py, alpha);
                    } else {
                        draw_icon_plus1e_alpha_0020EA38(((Menu22DDA0 *)&D_0053F0B0)->a[i].id + 0xB, i % 12 * 20 + px, i / 12 * 20 + py, alpha);
                    }
                    draw_small_marker_00210E38(i % 12 * 20 + px + 0xA, i / 12 * 20 + py + 8, __builtin_abs(((Menu22DDA0 *)&D_0053F0B0)->a[i].num));
                } else {
                    draw_icon_plus1e_alpha_0020EA38(((Menu22DDA0 *)&D_0053F0B0)->a[i].id, i % 12 * 20 + px, i / 12 * 20 + py, alpha);
                }
            }
        }
        break;
    }
    }
}

void btlwin_reset_quantity_window_0022E4C8(void) {
    u8 *p = (u8 *)&D_0053F270;
    memset_lib((s32)p, 0, 0x50);
    D_0053F270 = 0;
    *(s32 *)(p + 4) = 0;
    D_0053F2C0 = 0;
    D_0053F2C4 = 4;
}

typedef struct {
    s32 mode;
    s32 x4;
    s32 state;
    s16 xC;
    s16 xE;
    s16 x10;
    s16 x12;
    s16 x14;
    s16 x16;
    s32 x18;
    s32 x1C;
    s32 x20;
    s32 x24;
} M_0022E520;

typedef struct {
    u8 x0[0x16];
    u16 x16;
} P_0022E520;

void btlwin_update_quantity_window_0022E520(u8 *a0) {
    u16 pad;
    s32 *st;
    s32 state;
    s16 old;
    u16 v;
    M_0022E520 *d;

    D_0053F2C0 += D_0053F2C4;
    if (D_0053F2C0 >= 0x80) D_0053F2C4 = -4;
    if (D_0053F2C0 <= 0) D_0053F2C4 = 4;
    pad = ((P_0022E520 *)D_0037BAF0)->x16;
    if (((M_0022E520 *)&D_0053F270)->mode == 1) {
        btlwin_set_menu_quantity_00223498(((M_0022E520 *)&D_0053F270)->x20);
        st = &((M_0022E520 *)&D_0053F270)->state;
        state = ((M_0022E520 *)&D_0053F270)->state;
    again:
        switch (state) {
            case 0:
                *st = 1;
                state = 1;
                goto again;
            case 1:
                ((M_0022E520 *)&D_0053F270)->xC = 0x1000;
                *st = 3;
                state = 3;
                goto again;
            case 2:
                ((M_0022E520 *)&D_0053F270)->xC = 0x1000;
                *st = 3;
                state = 3;
                goto again;
            case 3:
                ((M_0022E520 *)&D_0053F270)->x4 = 1;
                if (((M_0022E520 *)&D_0053F270)->xC == 0x1000) *st = 4;
                ((M_0022E520 *)&D_0053F270)->xC += 0x400;
                if (((M_0022E520 *)&D_0053F270)->xC >= 0x1000) ((M_0022E520 *)&D_0053F270)->xC = 0x1000;
                return;
            case 4:
                a0[0x20] = 2;
                btlwin_quantity_window_set_limit_0022EC30(1);
                d = (M_0022E520 *)&D_0053F270;
                old = d->x14;
                v = ((P_0022E520 *)D_0037BAF0)->x16;
                if (v & 0x40) {
                    btlwin_pop_menu_00223308();
                    ((s32 (*)(s32))tk_snd_play_se_00318AA0)(4);
                    return;
                }
                if (v & 0x20) {
                    btlwin_push_menu_37c420_00223390(*(u16 *)(D_0053D180[D_0053D1A4] + 0x24));
                    ((s32 (*)(s32))tk_snd_play_se_00318AA0)(1);
                    *st = 8;
                    state = 8;
                    goto again;
                }
                btlwin_show_command_help_0022BE40(*(u16 *)(D_0053D180[D_0053D1A4] + 0x24));
                if (pad & 0x1000) {
                    if (d->x20 < d->x1C) tk_snd_play_se_00318AA0(1);
                    d->x20 = d->x20 + pow_lib(10.0, d->x14);
                    if (d->x1C < d->x20) d->x20 = d->x1C;
                    d->x24 = d->x18 - d->x20;
                } else if (pad & 0x4000) {
                    if (d->x20 > 0) tk_snd_play_se_00318AA0(1);
                    d->x20 = d->x20 - pow_lib(10.0, d->x14);
                    if (d->x20 < 0) d->x20 = 0;
                    d->x24 = d->x18 - d->x20;
                } else {
                    if (pad & 0x8000) {
                        d->x14++;
                        if (d->x12 < d->x14) d->x14 = 0;
                    } else if (pad & 0x2000) {
                        d->x14--;
                        if (d->x14 < 0) d->x14 = d->x12;
                    } else {
                        return;
                    }
                    if (old != d->x14) ((s32 (*)(s32))tk_snd_play_se_00318AA0)(1);
                }
                return;
            case 6:
                *st = 7;
                state = 7;
                goto again;
            case 7:
                *st = 8;
                state = 8;
                goto again;
            case 8:
                ((M_0022E520 *)&D_0053F270)->x4 = 0;
                return;
            case 9:
                ((M_0022E520 *)&D_0053F270)->mode = 0;
                return;
            default:
                return;
        }
    }
}

typedef struct {
    s32 x0;
    s32 x4;
    u8 x8[0xA];
    s16 x12;
    s16 x14;
    u8 x16[0xA];
    s32 x20;
    s32 x24;
    u8 x28[4];
    s32 x2C;
    s16 left, top, right, bottom;
    s8 str[0x10];
} W_0022E898;

void btlwin_format_padded_number_0022ECC8(char *, s32, s32, s32);

void btlwin_draw_quantity_window_0022E898(void) {
    s32 x, y, w, x1;
    s32 i;

    if (((W_0022E898 *)&D_0053F270)->x4) {
        i = 0;
        btlwin_format_padded_number_0022ECC8((char *)((W_0022E898 *)&D_0053F270)->str, 9, ((W_0022E898 *)&D_0053F270)->x12 + 1, ((W_0022E898 *)&D_0053F270)->x20);
        draw_set_scissor_corners_0020D3B8(((W_0022E898 *)&D_0053F270)->left, ((W_0022E898 *)&D_0053F270)->top, ((W_0022E898 *)&D_0053F270)->right, ((W_0022E898 *)&D_0053F270)->bottom);
        draw_window_background_corners_00206BA8(((W_0022E898 *)&D_0053F270)->left, ((W_0022E898 *)&D_0053F270)->top, ((W_0022E898 *)&D_0053F270)->right, ((W_0022E898 *)&D_0053F270)->bottom, 0);
        x = ((W_0022E898 *)&D_0053F270)->left;
        y = ((W_0022E898 *)&D_0053F270)->top + 1;
        w = ((W_0022E898 *)&D_0053F270)->right - x - 2;
        x1 = x + 1;
        draw_title_stripe_0020C020(x1, y, w, 0x16, 0);
        draw_string_0020AA60(btlwin_get_message_00221240(0x300C), x1 + 0x14, y + 1);
        for (; i < (u32)strlen((s32)((W_0022E898 *)&D_0053F270)->str); i++) {
            if (((W_0022E898 *)&D_0053F270)->str[i] != 0x20) {
                if (i == 8 - ((W_0022E898 *)&D_0053F270)->x14) {
                    draw_digits_0020FC60(((W_0022E898 *)&D_0053F270)->str[i] - 0x30, ((W_0022E898 *)&D_0053F270)->x2C + (i * 11 + x1) + 0x28, y + 4, 0x7E, 0x79, 5, 0x80);
                } else {
                    draw_digits_0020FC60(((W_0022E898 *)&D_0053F270)->str[i] - 0x30, ((W_0022E898 *)&D_0053F270)->x2C + (i * 11 + x1) + 0x28, y + 4, 0x80, 0x80, 0x80, 0x80);
                }
            }
        }
        y += 0x17;
        draw_title_stripe_0020C020(x1, y, w, 0x16, 0);
        x = x1 + 0x14;
        draw_string_0020AA60(btlwin_get_message_00221240(0x300D), x, y + 1);
        draw_digits_width_00210130(((W_0022E898 *)&D_0053F270)->x24, 9, (s32)((u8 *)x + (((W_0022E898 *)&D_0053F270)->x2C + 0x14)), y + 4, 0x80, 0x80, 0x80, 0x80);
    }
}

typedef struct {
    s32 mode;
    s32 x4;
    s32 state;
    s16 xC;
    s16 xE;
    s16 x10;
    s16 x12;
    s16 x14;
    s16 x16;
    s32 x18;
    s32 x1C;
    s32 x20;
    s32 x24;
    s32 x28;
    s32 x2C;
    s16 x30;
    s16 x32;
    s16 x34;
    s16 x36;
    u8 x38[4];
} M_0022EAD8;
extern void btlwin_format_padded_number_0022ECC8(char *, s32, s32, s32);
void btlwin_open_quantity_window_0022EAD8(u8 *arg0) {
    s32 v[2];
    M_0022EAD8 *m;

    arg0[0x20] = 1;
    D_0053F270 = 1;
    m = (M_0022EAD8 *)&D_0053F270;
    m->xE = D_0037C8F2;
    /* emits nothing: a memory dependency that only keeps the xE store before the next two, as in the original */
    __asm__("" : "=m"(*(u8 (*)[16])m) : "m"(m->xE));
    m->x4 = 0;
    m->state = 0;
    meswin_measure_string_0021B3D8(btlwin_get_message_00221240(0x300C), (s32)&v[0], 0);
    meswin_measure_string_0021B3D8(btlwin_get_message_00221240(0x300D), (s32)&v[1], 0);
    if (v[0] >= v[1]) m->x2C = v[0];
    else m->x2C = v[1];
    btlwin_quantity_window_set_limit_0022EC30(0);
    m = (M_0022EAD8 *)&D_0053F270;
    m->x20 = 0;
    ((s32 (*)(u8 *, s32, s32, s32))btlwin_format_padded_number_0022ECC8)(m->x38, 9, m->x12 + 1, 0);
    m->x28 = 0x63;
    m->x30 = 0xA;
    m->x32 = 0x14A;
    m->x34 = m->x28 + m->x2C + 0x46;
    m->x36 = 0x179;
}

void btlwin_quantity_window_resume_0022EBD0(u8 *arg0) {
    arg0[0x20] = 1;
    D_0053F278 = 2;
}

void btlwin_quantity_window_resume_refresh_0022EBE8(u8 *arg0) {
    arg0[0x20] = 1;
    btlwin_quantity_window_set_limit_0022EC30(1);
    D_0053F278 = 2;
}

void btlwin_quantity_window_close_0022EC18(u8 *arg0) {
    arg0[0x20] = 3;
    D_0053F278 = 6;
}

extern u8 D_00484560[];

typedef struct {
    u8 pad0[0x12];
    s16 x12;
    s16 x14;
    s16 x16;
    s32 x18;
    s32 x1C;
    s32 x20;
    s32 x24;
} M_0022EC30;

void btlwin_quantity_window_set_limit_0022EC30(s32 arg0) {
    char buf[0x10];
    M_0022EC30 *d;
    s32 v;
    s32 n;

    v = save_get_gil_001D08E8();
    d = (M_0022EC30 *)&D_0053F270;
    d->x18 = v;
    d->x1C = v;
    d->x24 = v - d->x20;
    sprintf((u8 *)buf, (s32)D_00484560, v);
    n = strlen((s32)buf) - 1;
    d->x16 = 0;
    d->x12 = n;
    if (arg0 == 0) {
        d->x14 = 0;
    } else if (d->x14 > (s16)n) {
        d->x14 = n;
    }
}

extern u8 D_00484648[];

void btlwin_format_padded_number_0022ECC8(char *out, s32 width, s32 len, s32 a3) {
    char buf[0x20];
    char tmp[0x10];
    s32 n;
    s32 i;

    buf[0] = 0;
    tmp[0] = 0;
    ((void (*)(char *, s32, s32))memset_lib)(buf, 0, 0x20);
    n = width - len;
    for (i = 0; i < n; i++) {
        buf[i] = ' ';
    }
    ((void (*)(char *, u8 *, s32))sprintf)(tmp, D_00484648, len);
    ((void (*)(char *, char *))strcat)(buf, tmp);
    ((void (*)(char *, char *, s32))sprintf)(out, buf, a3);
}

extern u8 D_0037C820[];
extern u8 D_0037C830[];
extern u8 D_0037C840[];
extern u8 D_0037C850[];
extern u16 D_0037C870[];
extern u16 D_0037C888[];
extern u16 D_0037C8A0[];
extern u16 D_0037C8B8[];
extern u8 *D_0053F410[];
extern u8 *D_0053F2C8;
extern u16 *D_0053F408;

void slot_init_reel_tables_0022ED98(s32 arg0) {
    s32 i;

    switch (arg0) {
    case 0:
        D_0053F2C8 = D_0037C820;
        D_0053F408 = D_0037C870;
        for (i = 0; i < 3; i++) D_0053F410[i] = (u8 *)btlwin_get_message_00221240(0x301D + i);
        break;
    case 1:
        D_0053F2C8 = D_0037C830;
        D_0053F408 = D_0037C888;
        for (i = 0; i < 3; i++) D_0053F410[i] = (u8 *)btlwin_get_message_00221240(0x3020 + i);
        break;
    case 2:
        D_0053F2C8 = D_0037C840;
        D_0053F408 = D_0037C8A0;
        for (i = 0; i < 3; i++) D_0053F410[i] = (u8 *)btlwin_get_message_00221240(0x3023 + i);
        break;
    case 3:
        D_0053F2C8 = D_0037C850;
        D_0053F408 = D_0037C8B8;
        for (i = 0; i < 3; i++) D_0053F410[i] = (u8 *)btlwin_get_message_00221240(0x3026 + i);
        break;
    default:
        D_0053F2C8 = D_0037C820;
        D_0053F408 = D_0037C870;
        for (i = 0; i < 3; i++) D_0053F410[i] = (u8 *)btlwin_get_message_00221240(0x301D + i);
        break;
    }
    for (i = 2; i >= 0; i--) D_0053F318[i].active = 0;
    if (tk_snd_get_se_status_0031A970(0x8000006D)) tk_snd_stop_se_003199A8(0x8000006D);
}

extern u8 D_0037C860[];
extern u8 *D_0053F410[];
extern u8 *D_0053F2C8;

void slot_update_reels_0022EFD0(void) {
    Arr22EFD0 buf;
    s32 i;
    s32 j;
    s32 k;

    for (i = 0; i < 3; i++) {
        if (D_0053F318[i].active) {
            if (D_0053F318[i].state == 4 && 0x182 - D_0053F318[i].arr.e[0].x >= 0x15) {
                D_0053F318[i].state = 5;
                D_0053F318[i].step++;
                D_0053F318[i].speed = D_0037C860[D_0053F318[i].step * 2];
                D_0053F318[i].timer = D_0037C860[D_0053F318[i].step * 2 + 1];
            }
            for (j = 0; j < 4; j++) {
                D_0053F318[i].arr.e[j].x += D_0053F318[i].speed;
            }
            if (D_0053F318[i].timer == 0x80 && D_0053F318[i].arr.e[0].x == 0x182) {
                D_0053F318[i].step++;
                D_0053F318[i].speed = D_0037C860[D_0053F318[i].step * 2];
                D_0053F318[i].timer = D_0037C860[D_0053F318[i].step * 2 + 1];
            }
            if (D_0053F318[i].timer < 0x80) {
                if (--D_0053F318[i].timer <= 0) {
                    D_0053F318[i].step++;
                    D_0053F318[i].speed = D_0037C860[D_0053F318[i].step * 2];
                    D_0053F318[i].timer = D_0037C860[D_0053F318[i].step * 2 + 1];
                }
            }
            k = 0;
            for (j = 0; j < 4; j++) {
                if (D_0053F318[i].arr.e[j].x <= 0x182) {
                    buf.e[k++] = D_0053F318[i].arr.e[j];
                }
            }
            memcpy(D_0053F318[i].arr.e, buf.e, sizeof(buf));
            if (D_0053F318[i].arr.e[2].x >= 0x123 && D_0053F318[i].speed != 0) {
                D_0053F318[i].arr.e[3].a = D_0053F318[i].arr.e[2].a;
                D_0053F318[i].arr.e[3].x = D_0053F318[i].arr.e[2].x - 0x20;
                D_0053F318[i].arr.e[3].s4 = 0;
                D_0053F318[i].arr.e[3].s8 = (D_0053F318[i].arr.e[2].s8 + 1) % 16;
                D_0053F318[i].arr.e[3].sA = (s8)D_0053F410[i][D_0053F318[i].arr.e[3].s8] - 0x30;
                D_0053F318[i].arr.e[3].sC = (s8)D_0053F2C8[D_0053F318[i].arr.e[3].sA * 2];
                D_0053F318[i].arr.e[3].sE = (s8)D_0053F2C8[D_0053F318[i].arr.e[3].sA * 2 + 1];
            }
        }
    }
}

extern void draw_alt_anim_colored_tex3580_00214F18(s32, s32, s32, s32, s32);

void slot_draw_reels_0022F340(void) {
    s32 i;
    s32 j;

    for (i = 0; i < 3; i++) {
        if (D_0053F318[i].active) {
            draw_reset_scissor_0020D3A0();
            draw_flat_rect_00206E68(D_0053F318[i].arr.e[0].a - 3, 0x11F, 0x26, 0x66, 0xE0, 0xE0, 0xE0, 0x80);
            draw_gradient_rect4_002073E0(D_0053F318[i].arr.e[0].a - 2, 0x120, 0x24, 0x32, 0x80000000, 0x80000000, 0x50404040, 0x50404040);
            ((void (*)(s32, s32, s32, s32, s32, s32, u32, u32))draw_gradient_rect4_002073E0)(D_0053F318[i].arr.e[0].a - 2, 0x152, 0x24, 0x32, 0x50404040, 0x50404040, 0x80000000, 0x80000000);
            draw_set_scissor_corners_0020D3B8(0, 0x122, 0x1FF, 0x182);
            for (j = 0; j < 4; j++) {
                draw_flat_rect_00206E68(D_0053F318[i].arr.e[j].a, D_0053F318[i].arr.e[j].x, 0x20, 0x20, 0xE0, 0xE0, 0xE0, 0x80);
                switch (D_0053F318[i].arr.e[j].s4) {
                case 0:
                    draw_alt_anim_tex3580_00214E98(D_0053F318[i].arr.e[j].a, D_0053F318[i].arr.e[j].x, D_0053F318[i].arr.e[j].sC, 0);
                    draw_icon_colored_0020E7B0(D_0053F318[i].arr.e[j].sE, D_0053F318[i].arr.e[j].a + 6, D_0053F318[i].arr.e[j].x + 7, 0x80, 0x80, 0x80, 0x80);
                    break;
                case 1:
                    draw_alt_anim_tex3580_00214E98(D_0053F318[i].arr.e[j].a, D_0053F318[i].arr.e[j].x, D_0053F318[i].arr.e[j].sC + (D_0053D040 & 1), 0);
                    draw_icon_colored_0020E7B0(D_0053F318[i].arr.e[j].sE, D_0053F318[i].arr.e[j].a + 6, D_0053F318[i].arr.e[j].x + 7, 0x80, 0x80, 0x80, 0x80);
                    break;
                case 2:
                    draw_alt_anim_colored_tex3580_00214F18(D_0053F318[i].arr.e[j].a, D_0053F318[i].arr.e[j].x, D_0053F318[i].arr.e[j].sC, 0, 0x30);
                    break;
                }
            }
            draw_reset_scissor_0020D3A0();
            draw_gradient_rect4_002073E0(D_0053F318[i].arr.e[0].a, 0x120, 0x20, 0x20, 0x50000000, 0x50000000, 0, 0);
            draw_gradient_rect4_002073E0(D_0053F318[i].arr.e[0].a, 0x164, 0x20, 0x20, 0, 0, 0x50000000, 0x50000000);
        }
    }
}

extern u8 D_0037C860[];
extern u8 *D_0053F410[];
extern u8 *D_0053F2C8;

void slot_start_reel_0022F608(s32 i) {
    s32 j;
    s32 n;

    D_0053F318[i].active = 1;
    D_0053F318[i].state = 3;
    D_0053F318[i].step = 0;
    D_0053F318[i].speed = D_0037C860[D_0053F318[i].step * 2];
    D_0053F318[i].timer = D_0037C860[D_0053F318[i].step * 2 + 1];
    n = rand_next_001BCCD8() % 16;
    for (j = 0; j < 4; j++) {
        D_0053F318[i].arr.e[j].x = 0x182 - j * 0x20;
        D_0053F318[i].arr.e[j].s4 = 0;
        D_0053F318[i].arr.e[j].a = i * 0x2C + 0x3A;
        D_0053F318[i].arr.e[j].s8 = (j + n) % 16;
        D_0053F318[i].arr.e[j].sA = (s8)D_0053F410[i][D_0053F318[i].arr.e[j].s8] - 0x30;
        D_0053F318[i].arr.e[j].sC = (s8)D_0053F2C8[D_0053F318[i].arr.e[j].sA * 2];
        D_0053F318[i].arr.e[j].sE = (s8)D_0053F2C8[D_0053F318[i].arr.e[j].sA * 2 + 1];
    }
}

typedef struct { s32 unk0; s32 unk4; u8 pad[0x48]; } E22F790;
extern E22F790 D_0053F318_22F790[] __asm__("D_0053F318");
void slot_request_reel_stop_0022F790(s32 a) {
    D_0053F318_22F790[a].unk4 = 4;
}

void slot_reset_0022F7B0(void) {
    memset_lib((s32)D_0053F300, 0, 0x18);
    *(s16 *)D_0053F300 = 0;
    *(s16 *)(D_0053F300 + 2) = 0;
    if (tk_snd_get_se_status_0031A970(0x8000006D)) tk_snd_stop_se_003199A8(0x8000006D);
}

typedef struct {
    s16 x0;
    s16 x2;
    s32 state;
    s16 x8;
    s16 xA;
    s16 xC;
} State22F820;

typedef struct {
    u8 pad[0x14];
    u16 x14;
    u16 x16;
} Pad22F820;

extern void slot_update_reels_0022EFD0(void);
extern void btlwin_pop_menu_00223308(void);
extern void slot_request_reel_stop_0022F790(s32);
extern void slot_judge_lines_0022FD48(void);
extern void slot_commit_results_002300D0(void);

void slot_update_window_0022F820(u8 *arg0) {
    State22F820 *s = (State22F820 *)D_0053F300;

    if (s->x0 == 1) {
        s32 *st;
        s32 state;
        slot_update_reels_0022EFD0();
        state = s->state;
        st = &s->state;
        again:
            switch (state) {
            case 0:
                *st = 1;
                state = 1;
                goto again;
            case 1:
                ((State22F820 *)D_0053F300)->x8 = 0;
                *st = 2;
                state = 2;
                goto again;
            case 2:
                ((State22F820 *)D_0053F300)->x2 = 1;
                if (((State22F820 *)D_0053F300)->x8 == 0x1000) *st = 3;
                ((State22F820 *)D_0053F300)->x8 += 0x400;
                if (((State22F820 *)D_0053F300)->x8 >= 0x1000) ((State22F820 *)D_0053F300)->x8 = 0x1000;
                break;
            case 3:
                arg0[0x20] = 2;
                if ((((Pad22F820 *)D_0037BAF0)->x16 & 0x40) && ((State22F820 *)D_0053F300)->xC == 0) {
                    if (tk_snd_get_se_status_0031A970(0x8000006D)) tk_snd_stop_se_003199A8(0x8000006D);
                    btlwin_pop_menu_00223308();
                    ((s32 (*)(s32))tk_snd_play_se_00318AA0)(4);
                } else if (((Pad22F820 *)D_0037BAF0)->x14 & 0x20) {
                    tk_snd_play_se_00318AA0(0x6E);
                    slot_request_reel_stop_0022F790(((State22F820 *)D_0053F300)->xC);
                    if (++((State22F820 *)D_0053F300)->xC >= 3) *st = 4;
                }
                break;
            case 4:
                if (D_0053F318[0].speed == 0 && D_0053F318[1].speed == 0 && D_0053F318[2].speed == 0) *st = 5;
                break;
            case 5:
                if (tk_snd_get_se_status_0031A970(0x8000006D)) tk_snd_stop_se_003199A8(0x8000006D);
                ((s32 (*)(void))slot_judge_lines_0022FD48)();
                *st = 6;
                break;
            case 6:
                if (D_0037BB04 & 0x20) *st = 7;
                break;
            case 7:
                ((s32 (*)(void))slot_commit_results_002300D0)();
                break;
            case 8:
            case 9:
            case 10:
                break;
            }
    }
}

extern u8 D_00484680[];
extern u8 D_0053F30E[];

typedef struct {
    s16 x, y, x2, y2;
} Ent22FA48;

typedef struct {
    Ent22FA48 e[5];
} Tbl22FA48;

/* D_0053F300 state block: per-entry flags at +0xE (D_0053F30E) */
typedef struct {
    s8 pad[14];
    s8 f[5];
} State22FA48;

void slot_draw_paylines_0022FA48(void) {
    Tbl22FA48 t = *(Tbl22FA48 *)D_00484680;
    s32 i;
    s32 col;

    if (*(s16 *)D_0053F300 == 1) {
        draw_reset_scissor_0020D3A0();
        draw_title_stripe_corners_0020C070(8, 0x10E, 0xE4, 0x196, 2);
        for (i = 0; i < 5; i++) {
            if (((State22FA48 *)(D_0053F30E - 14))->f[i] == 1) {
                s32 x2, y2;
                layout_get_color_word_0021F8B0(0x13D6, &col);
                draw_thick_line_00211200(t.e[i].x, t.e[i].y, t.e[i].x2, t.e[i].y2, col);
                draw_alt_anim_tex3580_00214E98(t.e[i].x - 0x1D, t.e[i].y - 9, 0x5B, 0);
                draw_digits_right_0020FF98(i + 1, t.e[i].x - 8, t.e[i].y - 7, 0x80, 0x80, 0x80, 0x80);
                x2 = t.e[i].x2 - 3;
                y2 = t.e[i].y2 - 9;
                draw_alt_anim_tex3580_00214E98(x2, y2, 0x5C, meswin_get_frame_counter_00217570());
            } else {
                layout_get_color_word_0021F8B0(0x13D5, &col);
                draw_thick_line_00211200(t.e[i].x, t.e[i].y, t.e[i].x2, t.e[i].y2, col);
                draw_alt_anim_tex3580_00214E98(t.e[i].x - 0x1D, t.e[i].y - 9, 0x5A, 0);
                draw_digits_right_0020FF98(i + 1, t.e[i].x - 8, t.e[i].y - 7, 0x80, 0x80, 0x80, 0x80);
                draw_alt_anim_tex3580_00214E98(t.e[i].x2 - 3, t.e[i].y2 - 9, 0x5A, 0);
            }
        }
        slot_draw_reels_0022F340();
    }
}

void slot_start_spin_0022FCC0(u8 *p) {
    s32 i;
    *(u16 *)D_0053F300 = 1;
    slot_init_reel_tables_0022ED98(*(u16 *)(p + 0x24) - 0x30E7);
    for (i = 0; i < 3; i++) slot_start_reel_0022F608(i);
    if (!tk_snd_get_se_status_0031A970(0x8000006D)) tk_snd_play_se_default_00319508(0x8000006D);
}

void stub_22fd38_0022FD38(void) {
}

void stub_22fd40_0022FD40(void) {
}

typedef struct { s16 x0; s16 x2; s16 x4; s16 x6; s16 x8; s16 xA; s16 xC; s16 xE; } Ent22FD48;
typedef struct { u8 pad[0xE]; Ent22FD48 e[4]; u8 pad2[2]; } Grp22FD48;
typedef struct { Ent22FD48 e[5]; } Row22FD48;
typedef struct { s32 v[5][3]; } Tbl22FD48;
typedef struct { u16 id; s32 val; } Out22FD48;
typedef struct { u8 pad[0x28]; s32 f28; } S22FD48;

extern Tbl22FD48 D_004846A8;
extern Out22FD48 D_0053F2D0[];
extern s32 D_0053F2F8;
extern u8 D_0053F30E[];
extern u16 *D_0053F408;
extern s8 D_0037C8D0[][3];
extern u8 D_0053D118[];
extern s32 D_0053D140;
extern u8 D_0053F326[];
s32 btlwin_build_target_info_00226220(s32 a, s32 b);
void btlwin_compute_target_mask_00227198(void);

void slot_judge_lines_0022FD48(void) {
    Tbl22FD48 tbl = D_004846A8;
    Ent22FD48 *s[3];
    s32 flags[3];
    s32 i;
    s32 j;
    s32 k;
    s32 count;
    s32 n;
    s32 m;

    for (k = 0; k < 3; k++) {
        for (j = 0; j < 4; j++) ((Grp22FD48 *)D_0053F318)[k].e[j].x4 = 2;
    }
    D_0053F2F8 = 0;
    for (i = 0; i < 5; i++) {
        for (k = 0; k < 3; k++) s[k] = &((Row22FD48 *)D_0053F326)[k].e[tbl.v[i][k]];
        for (k = 0; k < 11; k++) {
            count = 0;
            for (j = 0; j < 3; j++) flags[j] = 0;
            for (j = 0; j < 3; j++) {
                if (D_0037C8D0[k][j] == -1) {
                    count++;
                } else if (s[j]->xA == D_0037C8D0[k][j]) {
                    flags[j] = 1;
                    count++;
                }
            }
            if (count == 3) {
                D_0053F30E[i] = 1;
                for (j = 0; j < 3; j++) {
                    if (flags[j] == 1) s[j]->x4 = 1;
                }
                D_0053F2D0[D_0053F2F8].id = D_0053F408[k];
                btlwin_build_target_info_00226220(D_0037C8F2, D_0053F408[k]);
                btlwin_compute_target_mask_00227198();
                n = D_0053F2F8;
                D_0053F2F8 = n + 1;
                D_0053F2D0[n].val = ((S22FD48 *)D_0053D118)->f28;
                break;
            }
        }
    }
    if (D_0053F2F8 == 0) {
        D_0053F2D0[0].id = D_0053F408[11];
        btlwin_build_target_info_00226220(D_0037C8F2, D_0053F408[11]);
        btlwin_compute_target_mask_00227198();
        m = D_0053F2F8;
        D_0053F2F8 = m + 1;
        D_0053F2D0[m].val = D_0053D140;
        tk_snd_play_se_00318AA0(0x70);
    } else {
        tk_snd_play_se_00318AA0(0x6F);
    }
}

typedef struct {
    s16 unk0;
    u8 unk2[6];
} E_002300D0;

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 unk2[0xE];
    E_002300D0 unk10[8];
} S_002300D0;

extern s32 D_0053F2F8;
extern u8 D_0053F2D0_b[] __asm__("D_0053F2D0");

void slot_commit_results_002300D0(void) {
    s32 i;

    memset_lib((s32)D_0053CFF0, 0, 0x50);
    for (i = 7; i >= 0; i--) {
        ((S_002300D0 *)D_0053CFF0)->unk10[i].unk0 = 0xFF;
    }
    ((S_002300D0 *)D_0053CFF0)->unk0 = D_0037C8F2;
    ((S_002300D0 *)D_0053CFF0)->unk1 = D_0053F2F8;
    memcpy_lib((s32)((S_002300D0 *)D_0053CFF0)->unk10, D_0053F2D0_b, D_0053F2F8 * 8);
    btlwin_save_menu_memory_002273C8();
    btlwin_reset_help_banner_0022AB00();
    btl_queue_player_command_001F25B8((u8 *)D_0053CFF0);
    btlwin_close_target_select_00226200((u8 *)D_0053D180[D_0053D1A4]);
    btlwin_set_status_mode_0022A560(3);
    btlwin_reset_menu_stack_00222BC8();
    btlwin_free_anim_slot_0022C450(0);
    btlwin_dequeue_active_unit_00222348();
}

void countdown_clear_display_002301B8(s32 i) {
    D_0053F420[i].unk2 = 0;
    D_0053F420[i].unk4 = 0;
    D_0053F420[i].unk8 = 0;
    D_0053F420[i].unkC = 0;
    D_0053F420[i].unk0 = 0;
    if (tk_snd_get_se_status_0031A970(0x8000004E) != 0) tk_snd_stop_se_003199A8(0x8000004E);
}

void countdown_tick_display_00230220(void) {
    s32 i;
    s32 j;
    s32 r;
    for (i = 0; i < 3; i++) {
        if (D_0053F420[i].unk0 != 2) continue;
        for (j = 0; j < 4; j++) {
            D_0053F420[i].unk2 += 30;
            D_0053F420[i].unk8++;
            if (D_0053F420[i].unk2 >= 100) {
                D_0053F420[i].unk2 %= 100;
                break;
            }
        }
        D_0053F420[i].unkC = D_0053F420[i].unk4 - D_0053F420[i].unk8;
        if (D_0053F420[i].unk4 < D_0053F420[i].unk8) {
            D_0053F420[i].unk8 = D_0053F420[i].unk4;
            D_0053F420[i].unkC = 0;
        } else {
            if (D_0053F420[i].unk8 % 10 == 0) {
                r = rand_next_001BCCD8() % 4;
            } else {
                r = rand_next_001BCCD8() % 3;
            }
            D_0053F420[i].unkC += r;
        }
    }
}

void countdown_draw_gauge_002303E0(s32 i, s32 x, s32 y) {
    if (D_0053F420[i].unk0 != 0) { s32 d = D_0053F420[i].unk4 - D_0053F420[i].unk8;
    draw_flat_rect_00206E68(x, y, 0x54, 8, 0, 0, 0, 0x80);
    draw_rect_outline_002079F0(x, y, 0x54, 8, 0x65, 0x40, 0x1A, 0x80);
    if (D_0053F420[i].unk4 > 0) { if (d < 0) d = 0;
    draw_flat_rect_00206E68(x + 2, y + 2, d * 0x50 / D_0053F420[i].unk4, 4, 0x65, 0x40, 0x1A, 0x80);
    } };
}

void countdown_draw_time_00230500(s32 i, s32 x, s32 y) {
    u8 buf[16];
    if (D_0053F420[i].unk0 != 0) { sprintf(buf, (s32)D_004846E8, D_0053F420[i].unkC / 100, D_0053F420[i].unkC % 100);
    if (D_0053F420[i].unkC < 100) draw_digit_string_00214010(buf, x, y, 0x80, 0x80, 0, 0x80);
    else draw_digit_string_00214010(buf, x, y, 0x80, 0x80, 0x80, 0x80);
    };
}

void countdown_set_time_002305D8(s32 i, s32 v) {
    D_0053F420[i].unk4 = v;
    D_0053F420[i].unk8 = 0;
    D_0053F420[i].unkC = D_0053F420[i].unk4;
    D_0053F420[i].unk0 = 1;
}

s32 countdown_start_00230618(s32 i) {
    s16 *p = (s16 *)((u8 *)D_0053F420 + i * 16);
    if (*p != 2) { *p = 2;
    if (!tk_snd_get_se_status_0031A970(0x8000004E)) return ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x8000004E);
    };
}

void countdown_stop_00230670(s32 i) {
    *(s16 *)((u8 *)D_0053F420 + i * 16) = 1;
    if (tk_snd_get_se_status_0031A970(0x8000004E)) tk_snd_stop_se_003199A8(0x8000004E);
}

void countdown_clear_all_displays_002306C0(void) {
    s32 i;
    for (i = 0;
    i < 3;
    i++) countdown_clear_display_002301B8(i);
}

void countdown_disable_002306F8(s32 i) {
    *(s16 *)((u8 *)D_0053F420 + i * 16) = 0;
    if (tk_snd_get_se_status_0031A970(0x8000004E)) tk_snd_stop_se_003199A8(0x8000004E);
}

s32 countdown_get_remaining_00230740(s32 i) {
    return D_0053F420[i].unkC;
}

typedef struct { s16 f0; s16 f2; s32 f4; s32 f8; s32 fC; s16 f10; s16 f12; } E_230758; extern E_230758 T_230758[] __asm__("D_0053F450");
void countdown_clear_entry_00230758(s32 i) {
 E_230758 *p = &T_230758[i];
 T_230758[i].f4 = 0;
 T_230758[i].f8 = 0xFF;
 T_230758[i].fC = 0;
 p->f0 = 0;
 p->f2 = 0;
 p->f12 = 0;
}

void countdown_clear_all_entries_00230798(void) {
    s32 i;
    for (i = 0;
    i < 3;
    i++) countdown_clear_entry_00230758(i);
}

typedef struct { s16 f0; s16 f2; s32 f4; s32 f8; s32 fC; s16 f10; s16 f12; } Ent2307D0;
typedef struct { Ent2307D0 e[16]; } Tab2307D0;

void countdown_request_002307D0(s32 i, s32 b, s32 c) {
    countdown_clear_entry_00230758(i);
    countdown_clear_display_002301B8(i);
    ((Tab2307D0 *)D_0053F450)->e[i].f0 = 1;
    ((Tab2307D0 *)D_0053F450)->e[i].f2 = c;
    ((Tab2307D0 *)D_0053F450)->e[i].f4 = 1;
    ((Tab2307D0 *)D_0053F450)->e[i].f8 = i;
}

typedef struct { u8 pad[0x14]; u16 x14; } Pad_00230840;
typedef struct { s16 x0; s16 x2; s32 state; s32 x8; s32 xC; s16 x10; u16 x12; } Ent_00230840;

void countdown_update_all_00230840(void) {
    s32 i;
    for (i = 0; i < 3; i++) {
        s32 *st;
        s32 s;
        ((Ent_00230840 *)D_0053F450)[i].x10 = 0;
        if (((Ent_00230840 *)D_0053F450)[i].x0 == 0) continue;
        st = &((Ent_00230840 *)D_0053F450)[i].state;
        s = *st;
again:
        switch (s) {
        case 0:
            break;
        case 1:
            countdown_set_time_002305D8(i, ((Ent_00230840 *)D_0053F450)[i].x2);
            *st = 2;
            s = 2;
            goto again;
        case 2:
            ((void (*)(s32))countdown_start_00230618)(i);
            *st = 3;
            s = 3;
            goto again;
        case 3:
            if (((Pad_00230840 *)D_0037BAF0)->x14 & 8) {
                ((Ent_00230840 *)D_0053F450)[i].x10 = 1;
                ((Ent_00230840 *)D_0053F450)[i].x12++;
            }
            if (countdown_get_remaining_00230740(i) != 0) break;
            *st = 4;
            s = 4;
            goto again;
        case 4:
            ((Ent_00230840 *)D_0053F450)[i].x0 = 0;
            countdown_disable_002306F8(i);
            btl_unit_finish_pending_00200138(i);
            break;
        }
    }
    if (((Ent_00230840 *)D_0053F450)[0].x10 == 1 || ((Ent_00230840 *)D_0053F450)[1].x10 == 1 || ((Ent_00230840 *)D_0053F450)[2].x10 == 1) btl_count_pending_units_002000E8();
    for (i = 0; i < 3; i++) {
        if (((Ent_00230840 *)D_0053F450)[i].x10 == 1) {
            ((Ent_00230840 *)D_0053F450)[i].x10 = 0;
            ((Ent_00230840 *)D_0053F450)[i].x12++;
        }
    }
}

void countdown_cancel_00230A30(s32 arg0) {
    if (*(s16 *)(arg0 * 0x14 + D_0053F450) == 1) *(s32 *)(D_0053F450 + arg0 * 0x14 + 4) = 4;
}

s32 countdown_get_entry_state_00230A68(u32 arg0) {
    if (arg0 < 3) return *(s16 *)(D_0053F450 + arg0 * 0x14);
    return 0;
}

void menu_init_globals_00230A98(void) {
    meswin_clear_pad_state_b_0021E658();
    loading_set_loaded_flags_0023A018(0);
    D_0037BB30 = 0;
    D_0037BB34 = 0;
    D_0037BB38 = 0;
    D_0037C8F4 = 1;
    ui_banner_map_scroll_reset_002373F8();
}

extern s32 D_0037C8F8;
extern u8 D_00484708[];

s32 menu_run_00230AE0(s32 a) {
    if (tk_get_byte_004761C7_00130670() == 1 && a == 0) {
        return 1;
    }
    if (atel_can_open_menu_00156FA0() != 1 && a == 0) {
        return 1;
    }
    if (a != 0x4000000 && btl_is_active_001BE388() != 0) {
        return 1;
    }
    if (!(a & 0x5010000)) {
        meswin_clear_pad_state_b_0021E658();
    }
    D_0037C8F8 = config_get_bit15_001CF6E8();
    loading_set_loaded_flags_0023A018(0);
    D_0037BB30 = 1;
    D_0037BAF0[1] = 1;
    D_0037BB38 = 0;
    D_0037C8F4 = 0;
    meswin_set_buffer_mode_00217688(2);
    meswin_init_all_windows_00217838();
    scene_run_00239E30(a);
    if (a == 0x4000000) {
        meswin_set_buffer_mode_00217688(1);
    } else {
        meswin_set_buffer_mode_00217688(0);
    }
    if (D_0037C8F8 != config_get_bit15_001CF6E8()) {
        stub_00219208();
    }
    D_0037BB30 = 0;
    D_0037BAF0[1] = 0;
    D_0037BB38 = 0;
    ((s32 (*)(s32))ffx_wait_vsync_00315440)(0);
    D_0037C8F4 = 1;
    printf(D_00484708);
    meswin_file_sync_wait_0021A0E0();
    return 0;
}

void menu_init_frame_env_00230C60(void) {
    D_0037BB48 = (s32)gfx_get_display_buffer_00100398(D_0037BB50);
}

void menu_swap_display_env_00230C90(void) {
    sceGsSyncPath(0, 0);
    ffx_wait_vsync_00315440(0);
    ((void (*)(s32))FlushCache)(0);
    sceGsSwapDBuffDc((u8 *)D_0037BB48, D_0037BB50[0]);
    D_0037BB50[0]++;
}

s32 menu_get_active_flag_00230CE8(void) {
    return D_0037BB30;
}

s32 menu_get_closed_flag_00230CF8(void) {
    return D_0037C8F4;
}

s32 menu_get_pad_held_00230D08(void) {
    return D_0037BB02;
}

s32 menu_get_pad_trigger_00230D18(void) {
    return D_0037BB04;
}

s32 menu_get_pad_repeat_00230D28(void) {
    return D_0037BB06;
}

s32 menu_get_pad_held_b_00230D38(void) {
    return D_0037BB02;
}

s32 menu_get_pad_trigger_b_00230D48(void) {
    return D_0037BB04;
}

s32 menu_get_pad_repeat_b_00230D58(void) {
    return D_0037BB06;
}

void menu_start_load_15a138_00230D68(void) {
    atel_load_actor_resources_0015A138(6, 0x1BF4000, 0x1C04000, 0x1C1C000, 0, 0);
}

s32 menu_deactivate_atel_context_6_00230D90(void) {
    atel_context_deactivate_thunk_0015A668(6);
}

void menu_request_in_atel_context_6_00230D98(s32 a, s32 b, s32 c) {
    s32 s = atel_select_context_00147AB8(6);
    atel_request_post_unique_id_args_0014FEB0(0xFFFF, b, 0, a, c);
    atel_set_context_00147AA8(s);
}

s32 return_const_1b00000_00230DF8(void) {
    return 0x1B00000;
}

s32 return_const_180000_00230E00(void) {
    return 0x180000;
}

s32 return_zero_00230E08(void) {
    return 0;
}

s32 return_zero_b_00230E10(void) {
    return 0;
}

s32 return_const_1ce0000_00230E18(void) {
    return 0x1CE0000;
}

s32 return_const_220000_00230E20(void) {
    return 0x220000;
}

s32 return_const_1ce0000_b_00230E28(void) {
    return 0x1CE0000;
}

s32 return_const_220000_b_00230E30(void) {
    return 0x220000;
}

s32 return_const_1f00000_00230E38(void) {
    return 0x1F00000;
}

s32 return_const_100000_00230E40(void) {
    return 0x100000;
}

void menu_begin_draw_packet_00230E48(void) {
    draw_set_packet_buffer_002065A8(0x1F00000);
    draw_begin_packet_002065B8();
}

void menu_end_draw_packet_00230E68(void) {
    draw_end_and_send_packet_002065E8();
}

s32 shop_get_goods_entry_00230E70(s32 arg0, s32 arg1) {
    u8 buf[16];
    s32 r = tbl_get_entry_by_id_001CA568(arg0, arg1, buf);
    return r;
}

s32 menu_get_text_bank1_00230E90(s32 arg0) {
    s32 r = menu_get_text_first_string_001DF038(1, arg0, config_get_bit3_001CF578());
    return r;
}

s32 menu_get_text_bank1_00230EC8(s32 arg0) {
    s32 r = menu_get_text_first_string_001DF038(1, arg0, config_get_bit3_001CF578());
    return r;
}

s32 menu_get_text_bank1_00230F00(s32 arg0) {
    s32 r = menu_get_text_first_string_001DF038(1, arg0, config_get_bit3_001CF578());
    return r;
}

s32 menu_get_text_bank3_00230F38(s32 arg0) {
    s32 r = menu_get_text_first_string_001DF038(3, arg0, config_get_bit3_001CF578());
    return r;
}

s32 menu_get_text_bank1_00230F70(s32 arg0) {
    s32 r = menu_get_text_first_string_001DF038(1, arg0, config_get_bit3_001CF578());
    return r;
}

s32 menu_get_text_1df038_type1_e_00230FA8(s32 arg0) {
    s32 r = menu_get_text_first_string_001DF038(1, arg0, config_get_bit3_001CF578());
    return r;
}

s32 menu_get_text_1df038_type1_f_00230FE0(s32 arg0) {
    s32 r = menu_get_text_first_string_001DF038(1, arg0, config_get_bit3_001CF578());
    return r;
}

s32 menu_get_text_1df038_type1_g_00231018(s32 arg0) {
    s32 r = menu_get_text_first_string_001DF038(1, arg0, config_get_bit3_001CF578());
    return r;
}

s32 menu_get_text_1df038_type1_h_00231050(s32 arg0) {
    s32 r = menu_get_text_first_string_001DF038(1, arg0, config_get_bit3_001CF578());
    return r;
}

s32 menu_get_text_1df038_type1_i_00231088(s32 arg0) {
    s32 r = menu_get_text_first_string_001DF038(1, arg0, config_get_bit3_001CF578());
    return r;
}

s32 menu_get_text2_bank1_002310C0(s32 arg0) {
    s32 r = menu_get_text_second_string_001DF0E0(1, arg0, config_get_bit3_001CF578());
    return r;
}

s32 menu_get_text2_bank1_002310F8(s32 arg0) {
    s32 r = menu_get_text_second_string_001DF0E0(1, arg0, config_get_bit3_001CF578());
    return r;
}

s32 menu_get_text2_bank1_00231130(s32 arg0) {
    s32 r = menu_get_text_second_string_001DF0E0(1, arg0, config_get_bit3_001CF578());
    return r;
}

s32 menu_get_text2_bank1_00231168(s32 arg0) {
    s32 r = menu_get_text_second_string_001DF0E0(1, arg0, config_get_bit3_001CF578());
    return r;
}

s32 menu_get_text_1df0e0_e_002311A0(s32 arg0) {
    s32 r = menu_get_text_second_string_001DF0E0(1, arg0, config_get_bit3_001CF578());
    return r;
}

s32 menu_get_text_1df0e0_f_002311D8(s32 arg0) {
    s32 r = menu_get_text_second_string_001DF0E0(1, arg0, config_get_bit3_001CF578());
    return r;
}

s32 menu_get_text_1df0e0_g_00231210(s32 arg0) {
    s32 r = menu_get_text_second_string_001DF0E0(1, arg0, config_get_bit3_001CF578());
    return r;
}

s32 menu_get_text_1df0e0_h_00231248(s32 arg0) {
    s32 r = menu_get_text_second_string_001DF0E0(1, arg0, config_get_bit3_001CF578());
    return r;
}

s32 menu_get_text_1df0e0_i_00231280(s32 arg0) {
    s32 r = menu_get_text_second_string_001DF0E0(1, arg0, config_get_bit3_001CF578());
    return r;
}

s32 menu_get_text_1df0e0_j_002312B8(s32 arg0) {
    s32 r = menu_get_text_second_string_001DF0E0(1, arg0, config_get_bit3_001CF578());
    return r;
}

s32 menu_get_string_1dfe98_second_002312F0(s32 arg0) {
    s32 b[4];
    u16 *p = (u16 *)btl_get_important_item_data_001DFE98(arg0, b);
    b[0] += p[2];
    return b[0];
}

s32 menu_get_string_1dfe98_first_00231320(s32 arg0) {
    s32 b[4];
    u16 *p = (u16 *)btl_get_important_item_data_001DFE98(arg0, b);
    b[0] += p[0];
    return b[0];
}

s32 btl_get_command_text_base_00231350(s32 arg0) {
    s32 b[4];
    atel_get_config_bit3_001478A0();
    btl_get_command_data_001CE618(arg0, b);
    return b[0];
}

s32 btl_get_command_text_base_00231388(s32 arg0) {
    s32 b[4];
    atel_get_config_bit3_001478A0();
    btl_get_command_data_001CE618(arg0, b);
    return b[0];
}

void menu_set_launch_params_002313C0(s32 arg0, s32 arg1) {
    D_0037C8FC = arg0;
    D_0037C900 = arg1;
}

s32 menu_get_launch_param0_002313D8(void) {
    return D_0037C8FC;
}

s32 menu_get_launch_param1_002313E8(void) {
    return D_0037C900;
}

void pad_set_override_enabled_002313F8(s32 arg0) {
    D_0053F4A4 = arg0;
}

s32 pad_get_override_enabled_00231408(void) {
    return D_0053F4A4;
}

s32 pad_get_override_buttons_00231418(void) {
    return D_0053F490;
}

s32 pad_get_override_buttons_b_00231428(void) {
    return D_0053F490;
}

s32 pad_get_override_buttons_c_00231438(void) {
    return D_0053F490;
}

extern u8 D_0053F49A[];
extern u8 D_0053F4A2[];
s32 pad_get_override_stick_00231448(s32 k) {
    switch (k) {
    case 2: return D_0053F498[0];
    case 3: return D_0053F49A[0];
    case 0: return D_0053F4A0[0];
    case 1: return D_0053F4A2[0];
    default: return 0x80;
    }
}

void pad_set_override_next_buttons_002314C0(s32 arg0) {
    D_0053F494 = arg0;
}

extern u8 D_0053F4A1, D_0053F4A3, D_0053F499, D_0053F49B;
void pad_set_override_next_stick_002314D0(s32 a, u8 b) {
    switch (a) {
    case 2:
        D_0053F499 = b;
        break;
    case 3:
        D_0053F49B = b;
        break;
    case 0:
        D_0053F4A1 = b;
        break;
    case 1:
        D_0053F4A3 = b;
        break;
    }
}

void snd_frame_update_00231538(void) {
    tk_snd_frame_update_00317BE0();
}

typedef struct { s32 cur; s32 next; } T_00231540;
typedef struct { u8 a; u8 an; u8 b; u8 bn; } B_00231540;
void pad_latch_override_00231540(void) {
    T_00231540 *t = (T_00231540 *)&D_0053F490;
    B_00231540 *x = (B_00231540 *)D_0053F498;
    B_00231540 *y = (B_00231540 *)D_0053F4A0;
    t->cur = t->next;
    t->next = 0;
    x->a = x->an;
    x->an = 0x80;
    x->b = x->bn;
    x->bn = 0x80;
    y->a = y->an;
    y->an = 0x80;
    y->b = y->bn;
    y->bn = 0x80;
}
__asm__(".balign 8");

void stub_002315A0(void) {
}

void pad_reset_override_002315A8(void) {
    D_0053F4A4 = 0;
    D_0053F490 = 0;
    (&D_0053F490)[1] = 0;
    D_0053F498[0] = 0;
    D_0053F498[1] = 0;
    D_0053F498[2] = 0;
    D_0053F498[3] = 0;
    D_0053F4A0[0] = 0;
    D_0053F4A0[1] = 0;
    D_0053F4A0[2] = 0;
    D_0053F4A0[3] = 0;
}

s32 btl_get_command_text_base_002315F8(s32 arg0) {
    s32 b[4];
    atel_get_config_bit3_001478A0();
    btl_get_command_data_001CE618(arg0, b);
    return b[0];
}

s32 menu_get_data_base_1ce6e0_00231630(s32 arg0) {
    s32 b[4];
    atel_get_config_bit3_001478A0();
    btl_get_auto_ability_data_001CE6E0(arg0, b);
    return b[0];
}

s32 return_zero_00231668(void) {
    return 0;
}

void gfx_copy_frame_to_work_00231670(void) {
    gs_copy_vram_local_002197F8(0xD00, 1, 0, 0, 0x200, 0x1A0, 0x2100, 1, 0, 0, 0x200, 0x1A0);
}

void gfx_save_screen_strips_002316C0(s32 a, s32 b) {
    s32 c = (a & 1) ? 0xD00 : 0;
    s32 s = 0xC000;
    s32 i = 0xC;
    do { gs_download_image_00219758(b, c, 1, 0, 0, 0x200, 0x20);
    b += s;
    i--;
    c += 0x100;
    } while (i >= 0);
}

void gfx_load_screen_strip_00231740(s32 a, s32 b) {
    s32 c = 0xD00;
    s32 s = 0xC000;
    s32 i = 0;
    do { gs_upload_image_at_origin_00219730(b, c, 1, 0, 0, 0x200, 0x20);
    b += s;
    i--;
    c += 0x100;
    } while (i >= 0);
}

void gfx_redraw_saved_screen_002317B8(s32 a, s32 b) {
    s32 i;
    s32 y = 0x1A00;
    for (i = 0; i < 7; i++) {
        gs_upload_image_at_origin_00219730(b, y, 1, 0, 0, 0x200, 0x20);
        b += 0xC000;
        y += 0x100;
    }
    menu_begin_draw_packet_00230E48();
    draw_append_inverted_sprite_002160F0(0, 0, 0x200, 0xE0, 0, 0, 0x80, 0x80, 0x80, 0x80);
    menu_end_draw_packet_00230E68();
    y = 0x1A00;
    for (i = 0; i < 6; i++) {
        gs_upload_image_at_origin_00219730(b, y, 1, 0, 0, 0x200, 0x20);
        b += 0xC000;
        y += 0x100;
    }
    ((s32 (*)(void))menu_begin_draw_packet_00230E48)();
    draw_append_inverted_sprite_002160F0(0, 0xE0, 0x200, 0xC0, 0, 0, 0x80, 0x80, 0x80, 0x80);
    menu_end_draw_packet_00230E68();
}

void gfx_redraw_saved_screen_tinted_002318E0(s32 a) {
    s32 i;
    s32 b = 0x6D0000;
    s32 y = 0x1A00;
    for (i = 0; i < 7; i++) { gs_upload_image_at_origin_00219730(b, y, 1, 0, 0, 0x200, 0x20);
    b += 0xC000;
    y += 0x100;
    } menu_begin_draw_packet_00230E48();
    draw_append_inverted_sprite_002160F0(0, 0, 0x200, 0xE0, 0, 0, a, a, a, a);
    menu_end_draw_packet_00230E68();
    y = 0x1A00;
    for (i = 0; i < 6; i++) { gs_upload_image_at_origin_00219730(b, y, 1, 0, 0, 0x200, 0x20);
    b += 0xC000;
    y += 0x100;
    } menu_begin_draw_packet_00230E48();
    draw_append_inverted_sprite_002160F0(0, 0xE0, 0x200, 0xC0, 0, 0, a, a, a, a);
    menu_end_draw_packet_00230E68();
}

void gfx_save_screen_6d0000_00231A08(s32 arg0) {
    gfx_save_screen_strips_002316C0(arg0, 0x6D0000);
}

void gfx_load_strip_6d0000_00231A10(s32 arg0) {
    gfx_load_screen_strip_00231740(arg0, 0x6D0000);
}

void gfx_save_screen_600000_00231A18(s32 arg0) {
    gfx_save_screen_strips_002316C0(arg0, 0x600000);
}

void gfx_load_strip_600000_00231A20(s32 arg0) {
    gfx_load_screen_strip_00231740(arg0, 0x600000);
}

void gfx_redraw_screen_600000_00231A28(s32 arg0) {
    gfx_redraw_saved_screen_002317B8(arg0, 0x600000);
}

void menu_dialog_update_00231A30(void *arg) {
    M_00231A30 *p = arg;
    s32 b;
    s32 c;
    s32 s;
    s32 *st;
    st = &p->x28;
    menu_get_pad_held_b_00230D38();
    b = menu_get_pad_repeat_b_00230D58();
    c = menu_get_pad_trigger_b_00230D48();
    s = p->x28;
    again:
    switch (s) {
    case 0:
        p->x4C = 1;
        p->x48 = 0;
        if (p->x5C != 0) {
            *st = 1;
            break;
        }
        if (p->x94 == 1) {
            *st = 2;
            break;
        }
        *st = 3;
        break;
    case 1:
        if (c & 0x20) {
            if (p->x37 != 0) {
                ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
            }
            s = 4;
            goto again;
        }
        if (c & 0x40) {
            ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000004);
            s = 6;
            goto again;
        }
        if (b & 0x5000) {
            ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
            p->x4C = p->x4C == 0;
        }
        break;
    case 2:
        if (c == 0) {
            break;
        }
        ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
        *st = 4;
        break;
    case 3:
        *st = 4;
        break;
    case 4:
        p->x48 = 1;
        p->x2C = p->x4C;
        *st = 5;
        s = 5;
        goto again;
    case 6:
        p->x48 = -1;
        p->x2C = 1;
        *st = 7;
        s = 7;
        goto again;
    case 7:
        break;
    }
}

s32 menu_dialog_get_height_00231BC8(u8 *p) {
    s32 w;
    s32 h;

    meswin_measure_string_0021B3D8(*(s32 *)(p + 0x24), (s32)&w, (s32)&h);
    if (*(s32 *)(p + 0x5C) != 0) {
        h += 0x34;
    }
    h += 0x10;
    if (*(s32 *)(p + 0x98) != 0) {
        h += 0xA;
        if (h < 0x1E) h = 0x1E;
    }
    return h;
}
__asm__(".balign 8");

void menu_dialog_draw_00231C50(u8 *p) {
    s16 mw = 0;
    s32 w;
    s32 h;
    s32 tw;
    s32 oh;
    s32 ox;
    s32 oy;
    s32 x;
    s32 y;
    s32 ty;
    s32 tx;

    menu_begin_draw_packet_00230E48();
    meswin_measure_string_0021B3D8(*(s32 *)(p + 0x24), (s32)&w, (s32)&h);
    oh = h;
    if (*(s32 *)(p + 0x5C) != 0) {
        h = oh + 0x34;
        meswin_measure_string_0021B3D8(*(s32 *)(p + 0x5C), (s32)&tw, 0);
        meswin_measure_string_0021B3D8(*(s32 *)(p + 0x60), (s32)&mw, 0);
        if (mw < tw) {
            mw = tw;
        }
    }
    w += 0x10;
    ox = 8;
    oy = 8;
    h += 0x10;
    if (*(s32 *)(p + 0x98) != 0) {
        ox = 0x2C;
        oy = 0xD;
        w += 0x24;
        h += 0xA;
        if (h < 0x1E) h = 0x1E;
    }
    x = (0x200 - w) / 2;
    y = (0x1A0 - h) / 2 + *(s32 *)(p + 0x64);
    draw_window_background_corners_00206BA8(x, y, x + w, y + h, 2);
    tx = x + 0x17;
    ty = y + 0x17;
    draw_window_002117D8(x + 1, y + 1, w - 2, h - 2, 2);
    if (*(s32 *)(p + 0x98) == 1) {
        draw_common_anim_00214D80(tx, ty, 0x46, 0);
    }
    if (*(s32 *)(p + 0x98) == 2) {
        draw_common_anim_00214D80(tx, ty, 0x46, D_0037C9C0);
    }
    ty = y + oy;
    draw_string_id_0020ABA0(0, *(s32 *)(p + 0x24), x + ox, ty);
    if (*(s32 *)(p + 0x5C) != 0) {
        y = ty + oh;
        ty = y + 8;
        tx = (0x200 - mw) / 2;
        draw_string_0020AA60(*(s32 *)(p + 0x5C), tx, ty);
        if (*(s16 *)(p + 0x4C) == 0) {
            draw_common_anim_00214D80(tx, ty, 0x2E, sys_get_frame_count_00239538());
        }
        ty = y + 0x1C;
        draw_string_0020AA60(*(s32 *)(p + 0x60), tx, ty);
        if (*(s16 *)(p + 0x4C) != 0) {
            draw_common_anim_00214D80(tx, ty, 0x2E, sys_get_frame_count_00239538());
        }
    }
    menu_end_draw_packet_00230E68();
}

s32 return_one_00231EF0(void) {
    return 1;
}

s32 menu_dialog_create_with_cancel_00231EF8(s32 a0, s32 a1, s32 a2, s32 a3) {
    u8 *p = (u8 *)task_alloc_00236E20();
    s32 one, two;
    D_0037C904 = (s32)p;
    one = 1;
    two = 2;
    *(void **)(p + 0xC) = menu_dialog_update_00231A30;
    *(void **)(p + 0x10) = menu_dialog_draw_00231C50;
    *(void **)(p + 0x14) = return_one_00231EF0;
    *(s32 *)(p + 8) = 0;
    *(s32 *)(p + 0x1C) = 0;
    *(s16 *)(p + 0x30) = two;
    *(s16 *)(p + 0x4C) = one;
    p[0x45] = one;
    p[0x37] = one;
    *(s16 *)(p + 0x3A) = two;
    if (a1) p[0x3E] = two;
    else p[0x3E] = 3;
    *(s32 *)(p + 0x24) = a0;
    *(s32 *)(p + 0x5C) = a1;
    *(s32 *)(p + 0x60) = a2;
    *(s32 *)(p + 0x64) = a3;
    *(s32 *)(p + 0x94) = 1;
    *(s32 *)(p + 0x98) = 1;
    task_start_00236DF0(p);
    return (s32)p;
}

s32 menu_dialog_create_00231FD8(s32 a0, s32 a1, s32 a2, s32 a3) {
    u8 *p = (u8 *)task_alloc_00236E20();
    s32 one, two;
    D_0037C904 = (s32)p;
    two = 2;
    one = 1;
    *(void **)(p + 0xC) = menu_dialog_update_00231A30;
    *(void **)(p + 0x10) = menu_dialog_draw_00231C50;
    *(void **)(p + 0x14) = return_one_00231EF0;
    *(s32 *)(p + 8) = 0;
    *(s32 *)(p + 0x1C) = 0;
    *(s16 *)(p + 0x30) = two;
    *(s16 *)(p + 0x4C) = one;
    p[0x45] = one;
    *(s16 *)(p + 0x3A) = two;
    if (a1) p[0x3E] = two;
    else p[0x3E] = 3;
    *(s32 *)(p + 0x24) = a0;
    *(s32 *)(p + 0x5C) = a1;
    *(s32 *)(p + 0x60) = a2;
    *(s32 *)(p + 0x64) = a3;
    *(s32 *)(p + 0x94) = 0;
    *(s32 *)(p + 0x98) = 1;
    task_start_00236DF0(p);
    return (s32)p;
}

s32 menu_dialog_create_type2_with_cancel_002320B8(s32 a, s32 b, s32 c, s32 d) {
    u8 *p = (u8 *)task_alloc_00236E20();
    D_0037C904 = (s32)p;
    *(void **)(p + 0xC) = menu_dialog_update_00231A30;
    *(void **)(p + 0x10) = menu_dialog_draw_00231C50;
    *(void **)(p + 0x14) = return_one_00231EF0;
    *(s32 *)(p + 8) = 0;
    *(s32 *)(p + 0x1C) = 0;
    *(s16 *)(p + 0x30) = 2;
    *(s16 *)(p + 0x4C) = 1;
    p[0x45] = 1;
    p[0x37] = 1;
    *(s16 *)(p + 0x3A) = 2;
    if (b) p[0x3E] = 2;
    else p[0x3E] = 3;
    *(s32 *)(p + 0x24) = a;
    *(s32 *)(p + 0x5C) = b;
    *(s32 *)(p + 0x60) = c;
    *(s32 *)(p + 0x64) = d;
    *(s32 *)(p + 0x94) = 1;
    *(s32 *)(p + 0x98) = 2;
    task_start_00236DF0(p);
    return (s32)p;
}

s32 menu_dialog_create_spinner_002321A0(s32 a0, s32 a1, s32 a2, s32 a3) {
    u8 *p = (u8 *)task_alloc_00236E20();
    D_0037C904 = (s32)p;
    *(void **)(p + 0xC) = menu_dialog_update_00231A30;
    *(void **)(p + 0x10) = menu_dialog_draw_00231C50;
    *(void **)(p + 0x14) = return_one_00231EF0;
    *(s32 *)(p + 0x8) = 0;
    *(s32 *)(p + 0x1C) = 0;
    *(s16 *)(p + 0x30) = 2;
    *(s16 *)(p + 0x4C) = 1;
    p[0x45] = 1;
    p[0x37] = 1;
    *(s16 *)(p + 0x3A) = 2;
    if (a1) { p[0x3E] = 2;
    } else { p[0x3E] = 3;
    } *(s32 *)(p + 0x24) = a0;
    *(s32 *)(p + 0x5C) = a1;
    *(s32 *)(p + 0x60) = a2;
    *(s32 *)(p + 0x64) = a3;
    *(s32 *)(p + 0x94) = 0;
    *(s32 *)(p + 0x98) = 2;
    task_start_00236DF0(p);
    return (s32)p;
}

void menu_dialog_close_00232280(void) {
    u8 *p = (u8 *)D_0037C904;
    if (p) { p[0x41] = 1;
    D_0037C904 = 0;
    };
}

s32 menu_dialog_open_with_cancel_002322A0(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = menu_dialog_create_with_cancel_00231EF8(arg0, arg1, arg2, 0);
    return r;
}

s32 menu_dialog_open_002322C0(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = menu_dialog_create_00231FD8(arg0, arg1, arg2, 0);
    return r;
}

s32 menu_dialog_open_type2_with_cancel_002322E0(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = menu_dialog_create_type2_with_cancel_002320B8(arg0, arg1, arg2, 0);
    return r;
}

s32 menu_dialog_open_spinner_00232300(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = menu_dialog_create_spinner_002321A0(arg0, arg1, arg2, 0);
    return r;
}

s32 menu_dialog_open_at_00232320(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 r = menu_dialog_create_with_cancel_00231EF8(arg0, arg1, arg2, arg3);
    return r;
}

s32 menu_dialog_get_current_00232340(void) {
    return D_0037C904;
}

void menu_tabs_show_current_help_00232350(void) {
    u8 *p = (u8 *)D_0037C908;
    if (p) { u8 *q = p + (*(s16 *)(p + 0x4C) * 3 + 1) * 4;
    ui_set_help_text_00237198(*(s32 *)(q + 0x5C));
    };
}

void menu_tabs_update_00232388(M_00232388 *p) {
    s32 b;
    s32 c;
    s32 s;
    s32 *st;
    s32 r;
    menu_get_pad_held_b_00230D38();
    b = menu_get_pad_repeat_b_00230D58();
    c = menu_get_pad_trigger_b_00230D48();
    p->x4A += p->x38;
    if (p->x4A > 0x1000) {
        p->x4A = 0x1000;
    }
    if (p->x4A < 0) {
        p->x4A = 0;
    }
    st = &p->x28;
    s = p->x28;
    again:
    switch (s) {
    case 0:
        ui_set_help_text_00237198(p->x5C[p->x4C * 3 + 1]);
        *st = 2;
        break;
    case 1:
        ui_set_help_text_00237198(p->x5C[p->x4C * 3 + 1]);
        *st = 2;
        break;
    case 2:
        *st = 3;
        break;
    case 3:
        *st = 5;
        break;
    case 4:
        *st = 5;
        break;
    case 5:
        if (c & 0x20) {
            if (p->x1C != 0) {
                r = p->x1C(p, p->x4C, p->x48);
            } else {
                r = 1;
            }
            if (r != 0) {
                ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
                *st = 6;
                break;
            }
            tk_snd_play_se_default_00319508(0x80000003);
            return;
        }
        if (c & 0x40) {
            ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000004);
            *st = 8;
            break;
        }
        if (p->x30 < 2) {
            break;
        }
        if (b & 0x8000) {
            ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
            if (--p->x4C < 0) {
                p->x4C = p->x30 - 1;
            }
            ui_set_help_text_00237198(p->x5C[p->x4C * 3 + 1]);
            return;
        }
        if (b & 0x2000) {
            ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
            if (++p->x4C >= p->x30) {
                p->x4C = 0;
            }
            ui_set_help_text_00237198(p->x5C[p->x4C * 3 + 1]);
            return;
        }
        break;
    case 6:
        p->x48 = 1;
        p->x2C = p->x4C;
        *st = 7;
        break;
    case 8:
        p->x48 = -1;
        *st = 9;
    case 9:
        s = 0xA;
        goto again;
    case 10:
        *st = 0xB;
        break;
    case 14:
        *st = 0xF;
        break;
    case 15:
        *st = 0x10;
        break;
    case 16:
        *st = 4;
        break;
    case 7:
    case 11:
    case 12:
    case 13:
        break;
    }
}

typedef struct M_00232660_E {
    s32 x0;
    s32 x4;
    s32 x8;
} M_00232660_E;

typedef struct M_00232660 {
    u8 pad0[0x1C];
    s32 (*x1C)(struct M_00232660 *, s32, s32);
    u8 pad20[0x10];
    u16 x30;
    u8 pad32[0x12];
    u8 x44;
    u8 pad45[3];
    s8 x48;
    u8 pad49;
    s16 x4A;
    s16 x4C;
    s16 x4E;
    s16 x50;
    u8 pad52[0xA];
    s32 x5C[1][3];
} M_00232660;

void menu_tabs_draw_00232660(M_00232660 *p) {
    s32 x;
    s32 y;
    s32 t;
    s32 y2;
    s32 i;
    s32 sum;
    s32 space;
    s32 str;
    s32 r;
    sum = 0;
    y = p->x50;
    x = p->x4E;
    t = p->x4A;
    for (i = 0; i < p->x30; i++) {
        sum += p->x5C[0][i * 3 + 2];
    }
    space = (0x140 - sum) / p->x30;
    i = space / 2;
    switch (p->x44) {
    case 0:
    default:
        gfx_draw_screen_rect_0023AD10();
        menu_draw_panel_shadow_0023B268(x, y, 0x16, 0);
        gfx_apply_scissor_region_full_0023ADE0();
        menu_draw_panel_0023B118(x, y, 0x16, 0, 0, 0);
        break;
    case 1:
        menu_draw_panel_0023B118(x, y, 0x20, 0, 0, 0);
        break;
    }
    x += i;
    menu_begin_draw_packet_00230E48();
    y2 = t / 128 + y - 0x1A;
    i = 0;
    draw_set_scissor_rect_0020D468(0, y + 2, 0x1FF, 0x1C);
    for (; i < p->x30; i++) {
        t = p->x5C[0][i * 3 + 2];
        str = p->x5C[i][0];
        if (p->x1C != 0) {
            r = p->x1C(p, i, 0);
        } else {
            r = 1;
        }
        draw_string_styled_0020AAA0(str, x, y2, r == 0);
        if (i == p->x4C) {
            if (p->x48 <= 0) {
                r = sys_get_frame_count_00239538();
                draw_common_anim_00214D80(x, y2, 0x2E, r);
                menu_cursor_move_to_default_00235EB0(x, y2);
            } else if (menu_get_frame_counter_53f8f4_002356E8() & 1) {
                draw_common_anim_00214D80(x, y2, 0x2E, 0);
            }
        }
        x += t + space;
    }
    menu_end_draw_packet_00230E68();
}

typedef struct M_002328F0 {
    u8 pad0[0x1C];
    s32 (*x1C)(struct M_002328F0 *, s32, s32);
    u8 pad20[0x10];
    u16 x30;
    u8 pad32[0x16];
    s8 x48;
    u8 pad49;
    s16 x4A;
    s16 x4C;
    s16 x4E;
    s16 x50;
    u8 pad52[0xA];
    s32 x5C[1][3];
} M_002328F0;

static inline s32 ofs_002328F0(s32 a, s32 b) {
    return a + b;
}

void menu_tabs_draw_animated_002328F0(M_002328F0 *p) {
    s32 x;
    s32 x0;
    s32 y;
    s32 t;
    s32 y2;
    s32 i;
    s32 sum;
    s32 space;
    s32 str;
    s32 r;
    s32 n;
    s32 y1;
    s32 y3;
    s32 w;
    s32 u;
    sum = 0;
    x0 = p->x4E;
    y = p->x50;
    u = p->x4A;
    for (i = 0; i < p->x30; i++) {
        sum += p->x5C[0][i * 3 + 2];
    }
    t = u << 5;
    y3 = y + 0x20;
    y1 = y + 2;
    space = (0x140 - sum) / p->x30;
    n = space / 2;
    menu_begin_draw_packet_00230E48();
    x = x0 + n;
    y2 = ofs_002328F0(y3, -t / 0x1000 + 6);
    draw_set_scissor_rect_0020D468(0, y1, 0x1FF, 0x1C);
    for (i = 0; i < p->x30; i++) {
        w = p->x5C[0][i * 3 + 2];
        str = p->x5C[i][0];
        if (p->x1C != 0) {
            r = p->x1C(p, i, 0);
        } else {
            r = 1;
        }
        draw_string_styled_0020AAA0(str, x, y2, r == 0);
        if (i == p->x4C) {
            if (p->x48 <= 0) {
                r = sys_get_frame_count_00239538();
                draw_common_anim_00214D80(x, y2, 0x2E, r);
                menu_cursor_move_to_default_00235EB0(x, y2);
            } else if (menu_get_frame_counter_53f8f4_002356E8() & 1) {
                draw_common_anim_00214D80(x, y2, 0x2E, 0);
            }
        }
        x += w + space;
    }
    menu_end_draw_packet_00230E68();
}

void stub_00232B18(void) {
}

s32 return_one_00232B20(void) {
    return 1;
}

s32 menu_tabs_is_hidden_00232B28(void *arg0) {
    return *(s16 *)((u8 *)arg0 + 0x4A) < 1;
}

void menu_tabs_draw_00232660();

typedef struct P_00232B38 { u8 pad0[8]; void *x8; void *xC; void *x10; void *x14; u8 pad18[4]; s32 x1C; u8 pad20[0x10]; s16 x30; u8 pad32[4]; u8 x36; u8 x37; s16 x38; s16 x3A; u16 x3C; u8 x3E; u8 pad3F[6]; u8 x45; u8 pad46[4]; s16 x4A; s16 x4C; u8 pad4E[4]; s16 x52; u8 pad54[8]; s32 e[14]; s32 x94; } P_00232B38;

u8 *menu_tabs_create_00232B38(s32 a0, s32 *a1, s32 *a2, s32 count, s32 width) {
    s32 w;
    s32 h;
    s32 i;
    s32 sum = 0;
    P_00232B38 *p = (P_00232B38 *)task_alloc_00236E20();

    p->x8 = stub_00232B18;
    p->xC = menu_tabs_update_00232388;
    p->x10 = menu_tabs_draw_00232660;
    p->x14 = return_one_00232B20;
    p->x1C = a0;
    p->x52 = width;
    p->x4A = 0x1000;
    p->x3E = 2;
    p->x36 = 3;
    p->x30 = count;
    p->x4C = 0;
    p->x45 = 1;
    p->x37 = 1;
    p->x38 = 0;
    for (i = 0; i < count; i++) {
        s32 name = *a1++;
        s32 value = *a2++;
        meswin_measure_string_0021B3D8(name, (s32)&w, 0);
        p->e[i * 3] = name;
        p->e[i * 3 + 1] = value;
        p->e[i * 3 + 2] = w;
        sum += w;
    }
    p->x94 = 0;
    p->x3A = sum;
    {
        s32 x = (count - 1) * 0x20 + 0x60;
        h = sum + x;
    }
    if (p->x52 < h) {
        p->x52 = h;
        if (p->x52 > 0x1F0) p->x52 = 0x1F0;
    }
    if (count >= 2) {
        s32 t = sum + 0x60;
        s32 d = (p->x52 - t) / (count - 1);
        p->x3C = d; p->x3C = p->x3C < 0x20 ? 0x20 : p->x3C > 0x80 ? 0x80 : p->x3C;
    } else {
        p->x3C = 0;
    }
    task_start_00236DF0((u8 *)p);
    return (u8 *)p;
}

extern u8 *menu_tabs_create_00232B38(s32, s32 *, s32 *, s32, s32);
typedef struct { u8 pad0[0x44]; u8 f44; u8 pad45[9]; s16 f4E; s16 f50; } Obj232D60;
u8 *menu_tabs_open_main_00232D60(s32 a, s32 *b, s32 *c, s32 d) {
    Obj232D60 *p = (Obj232D60 *)menu_tabs_create_00232B38(a, b, c, d, 0x120);
    D_0037C908 = (s32)p;
    p->f4E = 0xB4;
    p->f50 = 0x2C;
    p->f44 = 0;
    return (u8 *)D_0037C908;
}

extern u8 *menu_tabs_create_00232B38(s32, s32 *, s32 *, s32, s32);
typedef struct { u8 pad0[0x44]; u8 f44; u8 pad45[9]; s16 f4E; s16 f50; } Obj232DA0;
u8 *menu_tabs_open_main_alt_00232DA0(s32 a, s32 *b, s32 *c, s32 d) {
    Obj232DA0 *p = (Obj232DA0 *)menu_tabs_create_00232B38(a, b, c, d, 0x120);
    D_0037C908 = (s32)p;
    p->f44 = 1;
    p->f4E = 8;
    p->f50 = 0x28;
    return (u8 *)D_0037C908;
}

extern u8 *menu_tabs_create_00232B38(s32, s32 *, s32 *, s32, s32);
typedef struct { u8 pad0[0x10]; void *x10; void *x14; u8 pad18[0x26]; u8 x3E; u8 x3F; u8 pad40[0xA]; s16 x4A; u8 pad4C[2]; s16 x4E; s16 x50; u8 pad52[0x42]; s32 x94; s32 x98; } O232DE0;
u8 *menu_tabs_open_sub_00232DE0(s32 a, s32 *b, s32 *c, s32 d) {
    O232DE0 *p = (O232DE0 *)menu_tabs_create_00232B38(a, b, c, d, 0x120);
    D_0037C90C = (s32)p;
    p->x3E = 3;
    p->x4A = 0;
    ((O232DE0 *)D_0037C90C)->x3F = 0;
    ((O232DE0 *)D_0037C90C)->x14 = menu_tabs_is_hidden_00232B28;
    ((O232DE0 *)D_0037C90C)->x10 = menu_tabs_draw_animated_002328F0;
    ((O232DE0 *)D_0037C90C)->x98 = 1;
    ((O232DE0 *)D_0037C90C)->x4E = 0xB4;
    ((O232DE0 *)D_0037C90C)->x50 = 0x2C;
    ((O232DE0 *)D_0037C90C)->x94 = -1;
    return (u8 *)D_0037C90C;
}

typedef struct { u8 pad0[0x10]; void *x10; void *x14; u8 pad18[0x26]; u8 x3E; u8 x3F; u8 pad40[4]; u8 x44; u8 pad45[5]; u16 x4A; u8 pad4C[2]; u16 x4E; u16 x50; u8 pad52[0x42]; s32 x94; s32 x98; } W_232E58;
extern void menu_tabs_draw_animated_002328F0();
s32 menu_tabs_open_sub_alt_00232E58(s32 a, s32 *b, s32 *c, s32 d) {
 D_0037C90C = ((s32 (*)())menu_tabs_create_00232B38)(a, b, c, d, 0x120);
 ((W_232E58 *)D_0037C90C)->x4A = 0;
 ((W_232E58 *)D_0037C90C)->x3E = 3;
 ((W_232E58 *)D_0037C90C)->x3F = 0;
 ((W_232E58 *)D_0037C90C)->x98 = 1;
 ((W_232E58 *)D_0037C90C)->x14 = (void *)menu_tabs_is_hidden_00232B28;
 ((W_232E58 *)D_0037C90C)->x10 = (void *)menu_tabs_draw_animated_002328F0;
 ((W_232E58 *)D_0037C90C)->x4E = 8;
 ((W_232E58 *)D_0037C90C)->x50 = 0x28;
 ((W_232E58 *)D_0037C90C)->x44 = 1;
 ((W_232E58 *)D_0037C90C)->x94 = -1;
 return D_0037C90C;
}

typedef struct { u8 pad[0x28]; s32 unk28; s16 unk2C; u8 pad2[0x1A]; u8 unk48; u8 pad3[3]; s16 unk4C; } S232ED8;
void menu_tabs_select_00232ED8(s32 a) {
    if (D_0037C908 != 0) {
        ((S232ED8 *)D_0037C908)->unk48 = 1;
        ((S232ED8 *)D_0037C908)->unk2C = a;
        ((S232ED8 *)D_0037C908)->unk4C = a;
        ((S232ED8 *)D_0037C908)->unk28 = 6;
    }
}

void menu_tabs_reopen_main_00232F10(void) {
    if (D_0037C908 != 0) { *(u8 *)(D_0037C908 + 0x48) = 0;
    *(s32 *)(D_0037C908 + 0x28) = 1;
    };
}

void menu_tabs_reopen_sub_00232F38(void) {
    if (D_0037C90C != 0) { *(u8 *)(D_0037C90C + 0x48) = 0;
    *(s32 *)(D_0037C90C + 0x28) = 1;
    };
}

void menu_tabs_close_main_00232F60(void) {
    u8 *p = (u8 *)D_0037C908;
    if (p) { p[0x41] = 1;
    D_0037C908 = 0;
    };
}

void menu_tabs_close_sub_00232F80(void) {
    u8 *p = (u8 *)D_0037C90C;
    if (p) { p[0x41] = 1;
    D_0037C90C = 0;
    };
}

void menu_tabs_set_speed_main_00232FA0(s32 arg0) {
    u8 *p = (u8 *)D_0037C908;
    if (p) *(s16 *)(p + 0x38) = arg0;
}

void menu_tabs_set_speed_sub_00232FB8(s32 arg0) {
    u8 *p = (u8 *)D_0037C90C;
    if (p) *(s16 *)(p + 0x38) = arg0;
}

void result_update_00232FD0(void) {
    s32 a;
    s32 b;
    s32 s;
    s32 *st;
    s32 m;
    s32 i;
    s32 *q;
    menu_get_pad_held_00230D08();
    a = menu_get_pad_repeat_00230D28();
    b = menu_get_pad_trigger_00230D18();
    D_0053F734 += D_0053F736;
    if (D_0053F734 > 0x1000) {
        D_0053F734 = 0x1000;
    }
    if (D_0053F734 < 0) {
        D_0053F734 = 0;
    }
    D_0053F73C += 0x100;
    if (D_0053F73C > 0x1000) {
        D_0053F73C = 0x1000;
    }
    D_0053F738 += D_0053F73A;
    if (D_0053F738 > 0x1000) {
        D_0053F738 = 0x1000;
    }
    if (D_0053F738 < 0) {
        D_0053F738 = 0;
    }
    if (b == 0x100) {
        meswin_clear_atb_debug_print_flag_0021A698();
    }
    st = &D_0053F4A8;
    s = *st;
    again:
    switch (s) {
    case 0:
        *st = 6;
        s = 6;
        goto again;
    case 1:
        if (atel_is_trans_flag_100_clear_001559F0() == 1) {
            *st = 2;
        } else {
            *st = 0;
        }
        break;
    case 2:
        *st = 3;
        break;
    case 3: {
        u8 *p = mscd_get_env_00172340();
        if (tk_snd_is_reading_00317D58() == 0 && (*(s32 (**)(s32))(p + 8))(1) == 0) {
            *st = 4;
        }
        break;
    }
    case 4:
        if (tk_snd_get_current_music_00317880() != 0xD) {
            tk_snd_music_read_0031A1C0(0xD);
            *st = 5;
        } else {
            *st = 0;
        }
        break;
    case 5:
        if (tk_snd_wait_status_0031A320(0) == 0) {
            tk_snd_music_start_0031A340(0xD);
            *st = 0;
        }
        break;
    case 6:
        if (D_0053F734 == 0x1000) {
            *st = 7;
        }
        break;
    case 7:
        m = 0;
        for (i = 0; i < menu_get_active_member_count_00236578(); i++) {
            m |= ((s32 (*)(void *))tween_update_00235440)(D_0053F748 + i * 0x10);
        }
        m |= ((s32 (*)(void *))tween_update_00235440)(D_0053F778);
        m |= ((s32 (*)(void *))tween_update_00235440)(D_0053F798);
        m |= ((s32 (*)(void *))tween_update_00235440)(D_0053F7A8);
        m |= ((s32 (*)(void *))tween_update_00235440)(D_0053F7B8);
        for (i = 0; i < 8; i++) {
            m |= ((s32 (*)(void *))tween_update_00235440)(D_0053F7C8 + i * 0x10);
        }
        if (m == 0) {
            *st = 8;
        }
        break;
    case 8:
        if (result_get_exp_pool_00234DD0() == 0 && D_0053F4B4 == 0) {
            *st = 0xD;
            s = 0xD;
            goto again;
        }
        if (D_0053F4B4 != 0) {
            tk_snd_play_se_default_00319508(0x80000018);
        } else {
            for (i = 0; i < menu_get_active_member_count_00236578(); i++) {
                if (result_get_member_level_00234E50(menu_get_member_id_00236588(i)) < 0x63) {
                    tk_snd_play_se_default_00319508(0x80000018);
                    break;
                }
            }
        }
        *st = 9;
        break;
    case 9:
        a &= 0x20;
        m = 0;
        for (i = 0; i < 3; i++) {
            if (((s8 *)D_0053F8B8)[i] != -1 && ((s8 *)D_0053F8B8)[i] < 0xF) {
                m |= 1;
                D_0053F8B8[i]++;
            }
        }
        m |= result_step_countup_all_00235218();
        m |= result_step_gil_countup_00235288();
        if (m == 0) {
            *st = 0xD;
        }
        if (a) {
            tk_snd_play_se_default_00319508(0x80000001);
            while (result_step_gil_countup_00235288() != 0 || result_step_countup_all_00235218() != 0) {
            }
            for (i = 0; i < 3; i++) {
                if (((s8 *)D_0053F8B8)[i] != -1) {
                    D_0053F8B8[i] = 0xF;
                }
            }
            *st = 0xD;
        }
        break;
    case 0xD: {
        s32 k;
        tk_snd_stop_se_003199A8(0x80000018);
        if (result_get_count_group3_00234FC8() != 0 || result_get_count_group4_00235008() != 0) {
            q = &D_0037C934;
            *q = result_get_message_00234068(0x4002);
        } else {
            q = &D_0037C934;
            *q = result_get_message_00234068(0x4001);
        }
        *st = 0xE;
        break;
    }
    case 0xE: {
        s32 k;
        if (atel_get_flag_4B3123_0015E7C0() != 0) {
            break;
        }
        if (((s32 (*)(void *))tween_update_00235440)(D_0053F788) != 0) {
            break;
        }
        if ((a & 0x20) == 0) {
            break;
        }
        tk_snd_play_se_default_00319508(0x80000001);
        if (result_get_count_group3_00234FC8() != 0 || result_get_count_group4_00235008() != 0) {
            if (result_get_count_group3_00234FC8() + result_get_count_group4_00235008() == 2) {
                q = &D_0037C938;
                *q = result_get_message_00234068(0x4008);
            } else if (result_get_count_group4_00235008() != 0) {
                q = &D_0037C938;
                *q = result_get_message_00234068(0x4006);
            } else {
                q = &D_0037C938;
                *q = result_get_message_00234068(0x4007);
            }
            *st = 0xF;
        } else {
            *st = 0xA;
        }
        break;
    }
    case 0xA:
        *st = 0xB;
        break;
    case 0xB:
        for (i = 0; i < 3; i++) {
            ((s32 (*)(void *, s32, s32))tween_reverse_with_timing_00235618)(D_0053F748 + i * 0x10, 0, 0x10);
        }
        ((s32 (*)(void *, s32, s32))tween_reverse_with_timing_00235618)(D_0053F778, 0, 0x10);
        ((s32 (*)(void *, s32, s32))tween_reverse_with_timing_00235618)(D_0053F798, 0, 0x10);
        ((s32 (*)(void *, s32, s32))tween_reverse_with_timing_00235618)(D_0053F7A8, 0, 0x10);
        ((s32 (*)(void *, s32, s32))tween_reverse_with_timing_00235618)(D_0053F7B8, 0, 0x10);
        for (i = 0; i < 8; i++) {
            ((s32 (*)(void *, s32, s32))tween_reverse_with_timing_00235618)(D_0053F7C8 + i * 0x10, 0, 0x10);
        }
        ((s32 (*)(void *, s32, s32))tween_reverse_with_timing_00235618)(D_0053F788, 0, 0x10);
        *st = 0xC;
        break;
    case 0xC:
        m = 0;
        for (i = 0; i < 3; i++) {
            m |= ((s32 (*)(void *))tween_update_00235440)(D_0053F748 + i * 0x10);
        }
        m |= ((s32 (*)(void *))tween_update_00235440)(D_0053F778);
        m |= ((s32 (*)(void *))tween_update_00235440)(D_0053F798);
        m |= ((s32 (*)(void *))tween_update_00235440)(D_0053F7A8);
        m |= ((s32 (*)(void *))tween_update_00235440)(D_0053F7B8);
        for (i = 0; i < 8; i++) {
            m |= ((s32 (*)(void *))tween_update_00235440)(D_0053F7C8 + i * 0x10);
        }
        m |= ((s32 (*)(void *))tween_update_00235440)(D_0053F788);
        if (m == 0) {
            *st = 0x16;
        }
        break;
    case 0xF:
        ((s32 (*)(void *, s32, s32))tween_reverse_with_timing_00235618)(D_0053F798, 0, 0x10);
        ((s32 (*)(void *, s32, s32))tween_reverse_with_timing_00235618)(D_0053F7A8, 0, 0x10);
        ((s32 (*)(void *, s32, s32))tween_reverse_with_timing_00235618)(D_0053F7B8, 0, 0x10);
        for (i = 0; i < 8; i++) {
            ((s32 (*)(void *, s32, s32))tween_reverse_with_timing_00235618)(D_0053F7C8 + i * 0x10, 0, 0x10);
        }
        *st = 0x10;
        break;
    case 0x10:
        m = ((s32 (*)(void *))tween_update_00235440)(D_0053F798);
        m |= ((s32 (*)(void *))tween_update_00235440)(D_0053F7A8);
        m |= ((s32 (*)(void *))tween_update_00235440)(D_0053F7B8);
        for (i = 0; i < 8; i++) {
            m |= ((s32 (*)(void *))tween_update_00235440)(D_0053F7C8 + i * 0x10);
        }
        if (m == 0) {
            *st = 0x11;
        }
        break;
    case 0x11:
        *st = 0x12;
        break;
    case 0x12:
        if (((s32 (*)(void *))tween_update_00235440)(D_0053F848) == 0) {
            q = &D_0037C934;
            *q = result_get_message_00234068(0x4001);
            *st = 0x13;
        }
        break;
    case 0x13:
        if (a & 0x20) {
            tk_snd_play_se_default_00319508(0x80000001);
            for (i = 0; i < 3; i++) {
                ((s32 (*)(void *, s32, s32))tween_reverse_with_timing_00235618)(D_0053F748 + i * 0x10, 0, 0x10);
            }
            ((s32 (*)(void *, s32, s32))tween_reverse_with_timing_00235618)(D_0053F778, 0, 0x10);
            ((s32 (*)(void *, s32, s32))tween_reverse_with_timing_00235618)(D_0053F788, 0, 0x10);
            ((s32 (*)(void *, s32, s32))tween_reverse_with_timing_00235618)(D_0053F848, 0, 0x10);
            *st = 0x14;
        }
        break;
    case 0x14:
        *st = 0x15;
        break;
    case 0x15:
        m = 0;
        for (i = 0; i < 3; i++) {
            m |= ((s32 (*)(void *))tween_update_00235440)(D_0053F748 + i * 0x10);
        }
        m |= ((s32 (*)(void *))tween_update_00235440)(D_0053F778);
        m |= ((s32 (*)(void *))tween_update_00235440)(D_0053F788);
        m |= ((s32 (*)(void *))tween_update_00235440)(D_0053F848);
        if (m == 0) {
            *st = 0x16;
        }
        break;
    case 0x16:
        *st = 0x17;
    case 0x17:
        if (atel_get_flag_4B3123_0015E7C0() == 0) {
            ((s32 (*)(void))result_update_music_00234098)();
            *st = 0x18;
        }
        break;
    case 0x18:
        D_0053F4BA = 1;
        D_0053F734 = 0;
        if (atel_is_trans_flag_1000_clear_00155A70() != 0) {
            screen_effect_start_simple_10_00121D10(0xF);
        }
        break;
    }
}

s32 layout_get_value_0021F868();
void result_draw_totals_00234160();
void result_grant_item_table_002348B0();

void result_draw_00233930(void) {
    s32 v[4];
    s32 x;
    s32 y;
    s32 h;
    s32 w;
    s32 t;
    s32 i;
    u8 *p;
    s32 k;
    s32 c;

    menu_begin_draw_packet_00230E48();
    draw_reset_scissor_0020D3A0();
    layout_get_color_word_0021F8B0(0x13AD, &v[0]);
    layout_get_color_word_0021F8B0(0x13AE, &v[1]);
    layout_get_color_word_0021F8B0(0x13AF, &v[2]);
    layout_get_color_word_0021F8B0(0x13B0, &v[3]);
    {
        s32 v1 = v[1];
        s32 v2 = v[2];
        s32 v3 = v[3];
        draw_gradient_rect4_002073E0(0, 0, 0x200, 0x1A0, v[0], v1, v2, v3);
    }
    layout_get_point_0021F808(0xBC8, &x, &y);
    draw_help_popup_002158B8(x, y, 0);
    ((s32 (*)(s32, s32, s32, s32, s32, s32))draw_fade_edges_rect_colored_00211250)(0, 4, 0x200, 0x20, 0x80000000, 0);
    if (D_0037C938 != 0) {
        draw_string_styled_0020AAA0(D_0037C938, 8, 0xC, 0);
    }
    layout_get_point_0021F808(0xBC9, &x, &y);
    ((s32 (*)(s32, s32 *))layout_get_value_0021F868)(0xFA5, &h);
    for (i = 0; i < menu_get_active_member_count_00236578(); i++) {
        p = D_0053F748 + i * 0x10;
        if (tween_get_eased_002355A0(p)) {
            k = menu_get_member_id_00236588(i);
            if (k != 0xFF) {
                ((s32 (*)(s32, s32, s32, s32))draw_character_status_panel_00215170)(k, tween_get_value_002355A8(p), y + i * h, 0);
                if (((s8 *)D_0053F8B8)[k] != -1) {
                    draw_alt_anim_00214E18(tween_get_value_002355A8(p) + 0x82, y + i * h - 0x14, 0x16, ((s8 *)D_0053F8B8)[k]);
                }
            }
        }
    }
    if (tween_get_eased_002355A0(D_0053F778)) {
        layout_get_rect_1000_0021F6E8(0x3EB, &x, &y, &w, &t);
        x = tween_get_value_002355A8(D_0053F778);
        draw_window_background_00206BF8(x, y, w, t, 0);
        draw_common_label_00215038(x + w - 0x32, y + 8, 4, 0);
        draw_digits_right_0020FF98(result_get_party_gil_00234E90(), x + w - 0x3C, y + 8, 0x80, 0x80, 0x80, 0x80);
    }
    result_draw_totals_00234160();
    result_draw_item_box_002346A0();
    menu_end_draw_packet_00230E68();
    ((s32 (*)(void))result_draw_help_box_002349E0)();
    if (D_0053F734 != 0x1000) {
        menu_begin_draw_packet_00230E48();
        draw_reset_scissor_0020D3A0();
        c = (0x1000 - D_0053F734) / 32;
        c <<= 24;
        if (atel_is_trans_flag_2000_set_00155A88()) {
            c |= 0xFFFFFF;
        }
        draw_gradient_rect_horizontal_00207590(0, 0, 0x200, 0x1A0, c, c);
        menu_end_draw_packet_00230E68();
    }
    if (D_0053F4BA != 0) {
        result_grant_item_table_002348B0();
        btl_clear_main_result_buffer_001DF570();
        scene_destroy_slot_00237110(0xD);
    }
}

void stub_00233C90(void) {
}

extern s32 D_0053F744;
extern s32 D_0053F8BC;
extern s32 D_0053F8C0;
extern s32 D_0053F8C4;
extern s32 D_0053F8C8;
extern s32 D_0053F8CC;
extern s32 D_0053F8D0;
extern s32 D_0053F8D4;
void result_init_gil_countup_00234CF0(void);
void result_init_member_display_00234D50(s32);
s32 layout_get_value_0021F868(s32, s32 *);

void result_init_00233C98(s32 a, s32 b) {
    s32 x, y, w, h;
    s32 v;
    s32 i;
    D_0037C94C = 0;
    for (i = 0; i < menu_get_active_member_count_00236578(); i++) {
        result_init_member_display_00234D50(menu_get_member_id_00236588(i));
    }
    result_init_gil_countup_00234CF0();
    D_0037C938 = result_get_message_00234068(0x4000);
    D_0037C934 = result_get_message_00234068(0x4002);
    layout_get_point_0021F808(0xBC9, &x, &y);
    for (i = 0; i < menu_get_active_member_count_00236578(); i++) {
        ((s32 (*)(u8 *, s32, s32, s32, s32, s32))tween_start_00235410)(D_0053F748 + i * 0x10, 0x200, x, i * 4, 0x18, 2);
    }
    layout_get_rect_1000_0021F6E8(0x3EB, &x, &y, &w, &h);
    ((s32 (*)(u8 *, s32, s32, s32, s32, s32))tween_start_00235410)(D_0053F778, 0x200, x, 0, 0x24, 2);
    ((s32 (*)(u8 *, s32, s32, s32, s32, s32))tween_start_00235410)(D_0053F788, 0x200, 0x174, 0, 0xA, 2);
    layout_get_rect_1000_0021F6E8(0x3E8, &x, &y, &w, &h);
    ((s32 (*)(u8 *, s32, s32, s32, s32, s32))tween_start_00235410)(D_0053F798, -w, x, 0, 0x24, 2);
    layout_get_rect_1000_0021F6E8(0x3E9, &x, &y, &w, &h);
    ((s32 (*)(u8 *, s32, s32, s32, s32, s32))tween_start_00235410)(D_0053F7A8, -w, x, 0, 0x24, 2);
    layout_get_rect_1000_0021F6E8(0x3EA, &x, &y, &w, &h);
    ((s32 (*)(u8 *, s32, s32, s32, s32, s32))tween_start_00235410)(D_0053F7B8, -w, x, 0, 0x24, 2);
    layout_get_value_0021F868(0xFA4, &v);
    for (i = 0; i < 8; i++) {
        ((s32 (*)(u8 *, s32, s32, s32, s32, s32))tween_start_00235410)(D_0053F7C8 + i * 0x10, -w, x, 4 + i * 2, 0x10, 2);
    }
    for (i = 0; i < menu_get_active_member_count_00236578(); i++) {
        ((s8 *)D_0053F8B8)[menu_get_member_id_00236588(i)] = -1;
    }
    layout_get_rect_1000_0021F6E8(0x3EC, &x, &y, &w, &h);
    ((s32 (*)(u8 *, s32, s32, s32, s32, s32))tween_start_00235410)(D_0053F848, -w, x, 0, 0x10, 2);
    D_0053F8BC = 0;
    D_0053F744 = 0xD0;
    D_0053F8C0 = 0;
    D_0053F8C4 = 0;
    D_0053F8C8 = 0;
    D_0053F8CC = 0;
    D_0053F8D0 = 0;
    D_0053F8D4 = 0;
    ((s32 (*)(s32))result_set_entry_type_00234C60)(b);
    D_0053F734 = 0;
    D_0053F736 = 0x80;
    D_0053F738 = 0;
    D_0053F73A = 0;
}

void sys_set_half_frame_rate_00234000(void) {
    D_0037C94C = 1;
}

void sys_set_half_frame_rate_00234010(void) {
    D_0037C94C = 1;
}

void result_set_help_text_00234020(s32 a, s32 b) {
    if (!a) D_0037C940 = D_0037C93C;
    else D_0037C940 = a;
    D_0037C93C = b;
    if (D_0037C940 == b) D_0053F73C = 0x1000;
    else D_0053F73C = 0;
}

s32 result_get_message_00234068(s32 arg0) {
    s32 r = menu_get_text4_string_001DF198(arg0, config_get_bit3_001CF578());
    return r;
}

void result_update_music_00234098(void) {
    s32 v;
    if (atel_is_trans_flag_20000_set_00155A08()) return;
    if (atel_is_trans_flag_800_clear_00155A38()) { if (snd_get_current_song_0015C230() >= 0) { v = snd_get_current_song_0015C230();
    if (v != tk_snd_get_current_music_00317880()) tk_snd_music_cross_start_0031A5D8(snd_get_current_song_0015C230(), 0x78);
    return;
    } tk_snd_music_fadeout_start_0031A4A8(tk_snd_get_current_music_00317880(), 0x78);
    return;
    } snd_set_current_song_0015C220(-1);
    tk_snd_music_fadeout_start_0031A4A8(tk_snd_get_current_music_00317880(), 0x78);
}

s32 layout_get_value_0021F868(s32, s32 *);

void result_draw_totals_00234160(void) {
    s32 col;
    s32 x;
    s32 y;
    s32 w;
    s32 h;
    s32 e;
    s32 s;
    s32 n;
    s32 i;
    s32 a;
    s32 b;
    s32 c;
    s32 t;

    if (!tween_get_eased_002355A0(D_0053F798)) return;
    layout_get_color_word_0021F8B0(0x13AC, &col);
    layout_get_rect_1000_0021F6E8(0x3E8, &x, &y, &w, &h);
    layout_get_color_word_0021F8B0(0x13AA, &e);
    x = tween_get_value_002355A8(D_0053F798);
    draw_gradient_rect_horizontal_00207590(x, y, w, h, e, 0);
    draw_gradient_rect_horizontal_00207590(x, y + h - 2, w, 2, col, 0);
    draw_common_label_00215038(x + 0x14, y - 6, 2, 0);
    draw_digits_right_0020FF98(result_get_exp_pool_00234DD0(), x + w - 10, y - 5, 0x80, 0x80, 0x80, 0x80);
    if (!tween_get_eased_002355A0(D_0053F7A8)) return;
    layout_get_rect_1000_0021F6E8(0x3E9, &x, &y, &w, &h);
    layout_get_color_word_0021F8B0(0x13AA, &e);
    x = tween_get_value_002355A8(D_0053F7A8);
    draw_gradient_rect_horizontal_00207590(x, y, w, h, e, 0);
    draw_gradient_rect_horizontal_00207590(x, y + h - 2, w, 2, col, 0);
    draw_common_label_00215038(x + 0x14, y - 6, 4, 0);
    draw_digits_right_0020FF98(result_get_gil_pool_00234E80(), x + w - 10, y - 5, 0x80, 0x80, 0x80, 0x80);
    if (!tween_get_eased_002355A0(D_0053F7B8)) return;
    layout_get_rect_1000_0021F6E8(0x3EA, &x, &y, &w, &h);
    layout_get_color_word_0021F8B0(0x13AB, &e);
    x = tween_get_value_002355A8(D_0053F7B8);
    draw_gradient_rect_horizontal_00207590(x, y, w, h, e, 0);
    draw_gradient_rect_horizontal_00207590(x, y + h - 2, w, 2, col, 0);
    draw_common_label_00215038(x + 0x14, y - 6, 5, 0);
    a = result_get_count_group0_00234F08();
    b = result_get_count_group1_00234F48();
    c = result_get_count_group2_00234F88();
    layout_get_value_0021F868(0xFA4, &s);
    y += s;
    n = 0;
    for (i = 0; i < 8; i++) {
        if (tween_get_eased_002355A0(D_0053F7C8 + i * 0x10)) {
            x = tween_get_value_002355A8(D_0053F7C8 + i * 0x10);
            ((s32 (*)(s32, s32, s32, s32, s32, s32))draw_gradient_rect_horizontal_00207590)(x, y + i * s, w, h, e, 0);
            draw_gradient_rect_horizontal_00207590(x, y + i * s + h - 2, w, 2, col, 0);
            if (a) {
                a--;
                draw_string_0020AA60(btlwin_get_command_name_00227E58(result_get_group0_id_00234F18(n)), x + 0x24, y + i * s - 8);
                t = result_get_group0_number_00234F30(n);
                n++;
                draw_digits_right_0020FF98(t, x + w - 10, y + i * s - 5, 0x80, 0x80, 0x80, 0x80);
                if (!a) n = 0;
            } else if (b) {
                b--;
                draw_string_0020AA60(btlwin_get_command_name_00227E58(result_get_group1_id_00234F58(n)), x + 0x24, y + i * s - 8);
                t = result_get_group1_number_00234F70(n);
                n++;
                draw_digits_right_0020FF98(t, x + w - 10, y + i * s - 5, 0x80, 0x80, 0x80, 0x80);
                if (!b) n = 0;
            } else if (c) {
                c--;
                draw_string_0020AA60(btlwin_get_command_name_00227E58(result_get_group2_id_00234F98(n)), x + 0x24, y + i * s - 8);
                t = result_get_group2_number_00234FB0(n);
                n++;
                draw_digits_right_0020FF98(t, x + w - 10, y + i * s - 5, 0x80, 0x80, 0x80, 0x80);
                if (!c) n = 0;
            }
        }
    }
}

void result_draw_item_box_002346A0(void) {
    s32 r[4];
    s32 q[2];
    s32 n, s, dx, dy;
    if (tween_get_eased_002355A0(D_0053F848) != 0) {
        layout_get_rect_1000_0021F6E8(0x3EC, &r[0], &r[1], &r[2], &r[3]);
        draw_window_background_00206BF8(tween_get_value_002355A8(D_0053F848), r[1], r[2], r[3], 0);
        draw_window_002117D8(tween_get_value_002355A8(D_0053F848), r[1], r[2], r[3], 0);
        n = result_get_count_group3_00234FC8();
        n += result_get_count_group4_00235008();
        if (n == 2) {
            meswin_set_param_type_c_0021BC18(0, 0, 0);
            meswin_set_param_value_c_0021BC48(0, 0, btlwin_get_command_name_00227E58(result_get_group3_id_00234FD8(0)));
            meswin_set_param_type_c_0021BC18(0, 1, 0);
            meswin_set_param_value_c_0021BC48(0, 1, btlwin_get_command_name_00227E58(result_get_group4_id_00235018(0)));
            s = menu_get_text4_string_001DF198(0x4005, 0);
        } else if (result_get_count_group3_00234FC8() != 0) {
            meswin_set_param_type_c_0021BC18(0, 0, 0);
            meswin_set_param_value_c_0021BC48(0, 0, btlwin_get_command_name_00227E58(result_get_group3_id_00234FD8(0)));
            s = menu_get_text4_string_001DF198(0x4003, 0);
        } else {
            meswin_set_param_type_c_0021BC18(0, 0, 0);
            meswin_set_param_value_c_0021BC48(0, 0, btlwin_get_command_name_00227E58(result_get_group4_id_00235018(0)));
            s = menu_get_text4_string_001DF198(0x4004, 0);
        }
        meswin_measure_string_in_window_0021B450(0, s, (s32)&q[0], (s32)&q[1]);
        dx = (r[2] - q[0]) / 2;
        dy = (r[3] - q[1]) / 2;
        draw_string_id_0020ABA0(0, s, tween_get_value_002355A8(D_0053F848) + dx, r[1] + dy);
    }
}

typedef struct {
    s16 count;
    u16 a[8];
    u16 b[8];
} Rec002348B0;

extern Rec002348B0 D_00379F9C_tbl[5] __asm__("D_00379F9C");

void result_grant_item_table_002348B0(void) {
    s32 i;
    s32 j;

    for (i = 0; i < 5; i++) {
        for (j = 0; j < D_00379F9C_tbl[i].count; j++) {
            save_access_by_id_kind_001D2238(D_00379F9C_tbl[i].a[j], D_00379F9C_tbl[i].b[j]);
        }
    }
}

void stub_234990_00234990(void) {
}

void result_draw_help_text_00234998(void) {
    menu_begin_draw_packet_00230E48();
    draw_set_scissor_rect_0020D468(0, 0, 0x1FF, 0x19F);
    if (D_0037C934) draw_string_0020AA60(D_0037C934, 0x11F, 0xC8);
    menu_end_draw_packet_00230E68();
}

void result_draw_help_box_002349E0(void) {
    s32 w[4];
    s32 x;
    if (!tween_get_eased_002355A0(D_0053F788)) return;
    menu_begin_draw_packet_00230E48();
    meswin_measure_string_0021B3D8(D_0037C934, (s32)&w[0], (s32)&w[1]);
    w[1] += 0x10;
    w[0] = 0xE8;
    x = 0x198 - w[1];
    draw_set_scissor_rect_0020D468(0, 0, 0x1FF, 0x19F);
    if (D_0037C934) { draw_alt_anim_00214E18(tween_get_value_002355A8(D_0053F788), x + 8, 0x15, 0);
    draw_string_0020AA60(D_0037C934, tween_get_value_002355A8(D_0053F788) + 0x14, x + 0xE);
    } draw_set_scissor_rect_0020D468(0, 0, 0x1FF, 0x19F);
    menu_end_draw_packet_00230E68();
}

s32 result_is_in_party_list_00234AC8(s32 v) {
    s32 b[3];
    s32 i;
    save_get_party_members_001D05F0(&b[0], &b[1], &b[2]);
    for (i = 0; i < 3; i++) { if (v == b[i] && v != 0xFF) return 1;
    } return 0;
}

s32 result_get_row_y_00234B30(s32 arg0, s32 arg1) {
    s32 t = ((0x134 - arg1 * 0x2C) >> 1) + 0x4C;
    return t + arg0 * 0x2C;
}

void result_init_demo_data_00234B58(void) {
    u8 *d = (u8 *)&D_00379E80;
    s32 i;
    D_00379E80 = 100000;
    *(s32 *)(d + 4) = 0x14;
    *(s16 *)(d + 0x11C) = 4;
    *(s16 *)(d + 0x11E) = 0x2000;
    *(s16 *)(d + 0x12E) = 1;
    *(s16 *)(d + 0x120) = 0x2002;
    *(s16 *)(d + 0x130) = 2;
    *(s16 *)(d + 0x122) = 0x2003;
    *(s16 *)(d + 0x132) = 3;
    *(s16 *)(d + 0x124) = 0x2004;
    *(s16 *)(d + 0x134) = 4;
    *(s16 *)(d + 0x126) = 0x2005;
    *(s16 *)(d + 0x136) = 5;
    *(s16 *)(d + 0x128) = 0x2006;
    *(s16 *)(d + 0x138) = 6;
    *(s16 *)(d + 0x12A) = 0x2007;
    *(s16 *)(d + 0x13A) = 7;
    *(s16 *)(d + 0x12C) = 0x2008;
    *(s16 *)(d + 0x13C) = 8;
    for (i = 0; i < 0x17; i++) *(s32 *)(d + 0x10 + i * 0xC) = D_00379E80;
}

void result_set_entry_type_00234C60(s32 a) {
    switch ((u8)a) { case 1: printf(D_00484828);
    D_0053F4A8 = 0;
    break;
    case 2: printf(D_00484848);
    D_0053F4A8 = 0;
    break;
    default: printf(D_00484868);
    ((s32 (*)(s32))atel_set_trans_flags_00155A20)(a);
    D_0053F4A8 = 1;
    break;
    } D_0053F4AC = 0;
    D_0053F4BA = 0;
}

void result_init_gil_countup_00234CF0(void) {
    D_0053F4B4 = result_get_gil_pool_00234E80();
    D_0053F4B0 = ((u32)D_0053F4B4 / 0xBD) | 1;
    if ((u32)D_0053F4B0 % 5 == 0) D_0053F4B0 = D_0053F4B0 + 2;
}

typedef struct { s32 x0, x4, x8, xC, x10, x14, x18, x1C; } E_00234D50;
/* asm-label alias only: typed view of D_0053F858 to reproduce the original addressing */
extern E_00234D50 T_00234D50[] __asm__("D_0053F858");
void result_init_member_display_00234D50(s32 i) {
    T_00234D50[i].x4 = result_get_member_level_00234E50(i);
    T_00234D50[i].x8 = result_get_member_pending_exp_00234EC8(i);
    T_00234D50[i].xC = result_get_member_level_00234E50(i);
    T_00234D50[i].x10 = result_get_member_countup_step_00235350(i);
    T_00234D50[i].x14 = 0;
}

s32 result_get_exp_pool_00234DD0(void) {
    return D_00379E80;
}

s32 result_get_member_exp_00234DE0(void) {
    s32 r = ((s32 (*)(void))save_get_player_exp_001D1D28)();
    return r;
}

s32 result_get_next_level_exp_00234E00(s32 arg0) {
    s32 r = btl_get_exp_for_level_001FF7E0(arg0, btl_calc_level_001FF750(arg0));
    return r;
}

s32 result_add_member_exp_00234E30(s32 arg0, s32 arg1) {
    s32 r = save_add_player_exp_001D1D60(arg0, arg1);
    return r;
}

s32 result_get_member_level_00234E50(s32 arg0) {
    s32 r = btl_calc_level_001FF750(arg0);
    return r;
}

void result_set_gil_pool_00234E70(s32 arg0) {
    D_00379E84 = arg0;
}

s32 result_get_gil_pool_00234E80(void) {
    return D_00379E84;
}

s32 result_get_party_gil_00234E90(void) {
    s32 r = save_get_gil_001D08E8();
    return r;
}

void result_add_party_gil_00234EB0(s32 a) {
    save_spend_gil_001D0920(-a);
}

void result_set_exp_pool_00234EB8(s32 arg0) {
    D_00379E80 = arg0;
}

s32 result_get_member_pending_exp_00234EC8(s32 i) {
    return ((T3_00379E80 *)&D_00379E80)->e[i].v;
}

void result_set_member_pending_exp_00234EE8(s32 i, s32 x) {
    ((T3_00379E80 *)&D_00379E80)->e[i].v = x;
}

s32 result_get_count_group0_00234F08(void) {
    return D_00379F9C;
}

u16 result_get_group0_id_00234F18(s32 i) {
    return ((T2_00379E80 *)&D_00379E80)->a11E[i];
}

u16 result_get_group0_number_00234F30(s32 i) {
    return ((T2_00379E80 *)&D_00379E80)->a12E[i];
}

s32 result_get_count_group1_00234F48(void) {
    return D_00379FBE;
}

u16 result_get_group1_id_00234F58(s32 i) {
    return ((T_00379E80 *)&D_00379E80)->a140[i];
}

u16 result_get_group1_number_00234F70(s32 i) {
    return ((T_00379E80 *)&D_00379E80)->a150[i];
}

s32 result_get_count_group2_00234F88(void) {
    return D_00379FE0;
}

u16 result_get_group2_id_00234F98(s32 i) {
    return ((T2_00379E80 *)&D_00379E80)->a162[i];
}

u16 result_get_group2_number_00234FB0(s32 i) {
    return ((T_00379E80 *)&D_00379E80)->a172[i];
}

s32 result_get_count_group3_00234FC8(void) {
    return D_0037A002;
}

u16 result_get_group3_id_00234FD8(s32 i) {
    return ((T_00379E80 *)&D_00379E80)->a184[i];
}

u16 result_get_group3_number_00234FF0(s32 i) {
    return ((T_00379E80 *)&D_00379E80)->a194[i];
}

s32 result_get_count_group4_00235008(void) {
    return D_0037A024;
}

u16 result_get_group4_id_00235018(s32 i) {
    return ((T_00379E80 *)&D_00379E80)->a1A6[i];
}

u16 result_get_group4_number_00235030(s32 i) {
    return ((T_00379E80 *)&D_00379E80)->a1B6[i];
}

s32 result_step_member_exp_countup_00235048(s32 id) {
    s32 r = 1;
    s32 a = result_get_member_pending_exp_00234EC8(id);
    s32 b = result_get_member_countup_step_00235350(id);
    s32 c = ((s32 (*)(s32))result_get_member_exp_00234DE0)(id);
    s32 m = result_get_next_level_exp_00234E00(id);
    if (result_get_member_level_00234E50(id) >= 99) { result_set_member_pending_exp_00234EE8(id, 0);
    return 0;
    } if (b >= a) { b = a;
    r = 0;
    } c += b;
    a -= b;
    if (c >= m) { tk_snd_stop_se_003199A8(0x80000017);
    ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000017);
    D_0053F8B8[id] = 0;
    } result_add_member_exp_00234E30(id, b);
    result_set_member_pending_exp_00234EE8(id, a);
    return r;
}

s32 result_step_exp_pool_countup_00235150(void) {
    s32 ok = 1;
    s32 flag = 1;
    s32 i = 0;
    s32 a = result_get_exp_pool_00234DD0();
    s32 b = result_get_pool_countup_step_00235398();
    for (;
    i < menu_get_active_member_count_00236578();
    i++) { if (result_get_member_level_00234E50(menu_get_member_id_00236588(i)) < 0x63) { flag = 0;
    break;
    } } if (flag == 1) return 0;
    if (!(b < a)) { b = a;
    ok = 0;
    } result_set_exp_pool_00234EB8(a - b);
    return ok;
}

s32 result_step_countup_all_00235218(void) {
    s32 r = 0;
    s32 i;
    for (i = 0; i < menu_get_active_member_count_00236578(); i++) r |= result_step_member_exp_countup_00235048(menu_get_member_id_00236588(i));
    return r | result_step_exp_pool_countup_00235150();
}

s32 result_step_gil_countup_00235288(void) {
    s32 ok = 1;
    u32 v;
    if ((u32)result_get_party_gil_00234E90() > 0x3B9AC9FE) { D_0053F4B4 = 0;
    return 0;
    } v = D_0053F4B0;
    if (v >= D_0053F4B4) { v = D_0053F4B4;
    ok = 0;
    } if (result_get_party_gil_00234E90() + v > 0x3B9AC9FE) v = 0x3B9AC9FF - result_get_party_gil_00234E90();
    D_0053F4B4 -= v;
    result_set_gil_pool_00234E70(D_0053F4B4);
    result_add_party_gil_00234EB0(v);
    return ok;
}

s32 result_get_member_countup_step_00235350(s32 a) {
    u32 r = (u32)result_get_member_pending_exp_00234EC8(a) / 0xBD | 1;
    if (r % 5 == 0) r += 2;
    return r;
}

s32 result_get_pool_countup_step_00235398(void) {
    u32 r = (u32)result_get_exp_pool_00234DD0() / 0xBD | 1;
    if (r % 5 == 0) r += 2;
    return r;
}

void tween_clear_002353E0(u8 *p) {
    p[3] = 1;
    p[2] = 0;
    *(s16 *)(p + 4) = 0;
    *(s16 *)(p + 6) = 0;
    p[0] = 0;
    p[1] = 0;
    *(s16 *)(p + 8) = 0;
    *(s16 *)(p + 0xA) = 0;
    *(s16 *)(p + 0xC) = 0;
    *(s16 *)(p + 0xE) = 0;
}

void tween_start_00235410(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e) {
    p[2] = e;
    *(s16 *)(p + 6) = b;
    p[3] = 1;
    p[0] = c;
    p[1] = d;
    *(s16 *)(p + 4) = a;
    *(s16 *)(p + 8) = 0;
    *(s16 *)(p + 0xA) = 0;
    *(s16 *)(p + 0xC) = 0;
    *(s16 *)(p + 0xE) = a;
}

s32 tween_update_00235440(u8 *p) {
    if (p[0] != 0) {
        p[0]--;
        return 1;
    }
    if (*(s16 *)(p + 8) >= p[1]) {
        *(s16 *)(p + 8) = p[1];
        if ((s8)p[3] == 1) {
            *(s16 *)(p + 0xA) = 0x1000;
            *(s16 *)(p + 0xE) = *(s16 *)(p + 6);
        } else {
            *(s16 *)(p + 0xA) = 0;
            *(s16 *)(p + 0xE) = *(s16 *)(p + 4);
        }
        return 0;
    }
    *(s16 *)(p + 0xA) += (0x1000 / p[1]) * (s8)p[3];
    *(s16 *)(p + 8) += 1;
    switch ((s8)p[2]) {
    case 1:
        *(s16 *)(p + 0xC) = tk_vibration_curve_value_00132398(*(s16 *)(p + 0xA));
        break;
    case 2:
        *(s16 *)(p + 0xC) = 0x1000 - tk_vibration_curve_value_inverted_001323C8(*(s16 *)(p + 0xA));
        break;
    case 0:
        *(s16 *)(p + 0xC) = *(s16 *)(p + 0xA);
        break;
    default:
        *(s16 *)(p + 0xC) = *(s16 *)(p + 0xA);
        break;
    }
    *(s16 *)(p + 0xE) = *(s16 *)(p + 4) + *(s16 *)(p + 0xC) * (*(s16 *)(p + 6) - *(s16 *)(p + 4)) / 4096;
    return 1;
}

s32 tween_get_progress_00235598(void *arg0) {
    return *(s16 *)((u8 *)arg0 + 0xa);
}

s32 tween_get_eased_002355A0(void *arg0) {
    return *(s16 *)((u8 *)arg0 + 0xc);
}

s32 tween_get_value_002355A8(void *arg0) {
    return *(s16 *)((u8 *)arg0 + 0xe);
}

s32 tween_get_from_002355B0(void *arg0) {
    return *(s16 *)((u8 *)arg0 + 0x4);
}

s32 tween_get_to_002355B8(void *arg0) {
    return *(s16 *)((u8 *)arg0 + 0x6);
}

void tween_set_from_002355C0(void *arg0, s32 arg1) {
    *(s16 *)((u8 *)arg0 + 0x4) = arg1;
}

void tween_set_to_002355C8(void *arg0, s32 arg1) {
    *(s16 *)((u8 *)arg0 + 0x6) = arg1;
}

void tween_retarget_002355D0(s8 *p, s32 a, s32 b, s32 c, s32 d) {
    u16 v;
    p[0] = b;
    v = *(u16 *)(p + 6);
    p[1] = c;
    p[2] = d;
    *(u16 *)(p + 4) = v;
    *(u16 *)(p + 8) = 0;
    *(u16 *)(p + 6) = a;
    *(u16 *)(p + 0xA) = 0;
    *(u16 *)(p + 0xC) = 0;
    *(u16 *)(p + 0xE) = v;
}

void tween_reverse_00235600(s8 *arg0) {
    s8 v = arg0[3];
    *(s16 *)(arg0 + 8) = 0;
    arg0[3] = -v;
}

void tween_reverse_with_timing_00235618(s8 *arg0, s32 arg1, s32 arg2) {
    s8 v = arg0[3];
    arg0[0] = arg1;
    arg0[1] = arg2;
    arg0[3] = -v;
    *(s16 *)(arg0 + 8) = 0;
}

void tween_set_timing_00235638(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    arg0[0] = arg1;
    arg0[1] = arg2;
    *(s16 *)(arg0 + 8) = 0;
    arg0[2] = arg3;
}

void *get_build_date_string_235650_00235650(void) {
    return &D_00484880;
}

s32 scene_get_launch_arg_00235660(void) {
    return D_0053F958;
}

s32 menu_get_fade_level_00235670(void) {
    return D_0053F8EC;
}

void menu_set_fade_level_00235680(s32 arg0) {
    D_0053F8EC = arg0;
}

void menu_set_fade_step_00235690(s32 arg0) {
    D_0053F8F0 = arg0;
}

void save_give_all_important_items_002356A0(void) {
    s32 i;
    for (i = 0;
    i < inventory_get_important_item_list_length_00246398();
    i++) save_give_important_item_001DFF58(i + 0x7000);
}

s32 menu_get_frame_counter_53f8f4_002356E8(void) {
    return D_0053F8F4;
}

void stub_002356F8(void) {
}

void stub_235700_00235700(void) {
}

void gs_store_image_512w_00235708(s32 a, s32 b, s32 c) {
    sceGsSetDefStoreImage(D_00540D20, (s16)(b / 64), 8, 0, 0, 0, 0x200, (s16)(c / 2048));
    FlushCache(0);
    sceGsSyncPath(0, 0);
    sceGsExecStoreImage(D_00540D20, a);
    sceGsSyncPath(0, 0);
}

void gs_load_image_512w_002357B0(s32 a, s32 b, s32 c) {
    sceGsSetDefLoadImage(D_00540D90, (s16)(b / 64), 8, 0, 0, 0, 0x200, (s16)(c / 2048));
    FlushCache(0);
    sceGsSyncPath(0, 0);
    sceGsExecLoadImage(D_00540D90, a);
    sceGsSyncPath(0, 0);
}

void gs_store_image_512w_ct24_00235858(s32 a, s32 b, s32 c) {
    sceGsSetDefStoreImage(D_00540D20, (s16)(b / 64), 8, 1, 0, 0, 0x200, (s16)(c / 0x600));
    FlushCache(0);
    sceGsSyncPath(0, 0);
    sceGsExecStoreImage(D_00540D20, a);
    sceGsSyncPath(0, 0);
}

void gs_load_image_512w_ct24_00235900(s32 a, s32 b, s32 c) {
    sceGsSetDefLoadImage(D_00540D90, (s16)(b / 64), 8, 1, 0, 0, 0x200, (s16)(c / 0x600));
    FlushCache(0);
    sceGsSyncPath(0, 0);
    sceGsExecLoadImage(D_00540D90, a);
    sceGsSyncPath(0, 0);
}

void gs_load_image_256x256_t8_002359A8(s32 a, s32 b) {
    sceGsSetDefLoadImage(D_00540D90, (s16)(b / 64), 4, 0x13, 0, 0, 0x100, 0x100);
    FlushCache(0);
    sceGsSyncPath(0, 0);
    sceGsExecLoadImage(D_00540D90, a);
    sceGsSyncPath(0, 0);
}

s32 gs_get_image_packet_540d10_00235A38(void) {
    return D_00540D10;
}

s32 menu_get_play_time_00235A48(void) {
    return *(s32 *)((u8 *)tk_get_work_00130A40() + 0xBC);
}

s32 menu_get_env_field_148_00235A68(void) {
    return *(s32 *)((u8 *)tk_get_work_00130A40() + 0x148);
}

s32 return_one_00235A88(void) {
    return 1;
}

s32 return_one_b_00235A90(void) {
    return 1;
}

s32 menu_test_bit_u16_array_00235A98(u16 *arg0, s32 arg1) {
    return (arg0[arg1 / 16] >> (arg1 % 16)) & 1;
}

s32 menu_get_party_gil_00235AD0(void) {
    s32 r = save_get_gil_001D08E8();
    return r;
}

s32 menu_get_member_hp_00235AF0(void) {
    return *(s32 *)((u8 *)save_get_player_record_001D0A70() + 0x1C);
}

void menu_set_member_hp_00235B10(s32 arg0, s32 arg1) {
    *(s32 *)((u8 *)save_get_player_record_001D0A70() + 0x1C) = arg1;
}

s32 menu_get_member_max_hp_00235B38(void) {
    return *(s32 *)((u8 *)save_get_player_record_001D0A70() + 0x24);
}

s32 menu_get_member_mp_00235B58(void) {
    return *(s32 *)((u8 *)save_get_player_record_001D0A70() + 0x20);
}

void menu_set_member_mp_00235B78(s32 arg0, s32 arg1) {
    *(s32 *)((u8 *)save_get_player_record_001D0A70() + 0x20) = arg1;
}

s32 menu_get_member_max_mp_00235BA0(void) {
    return *(s32 *)((u8 *)save_get_player_record_001D0A70() + 0x28);
}

void ui_message_set_fade_step_00235BC0(s32 arg0) {
    D_00540D00 = arg0;
}

s32 ui_message_get_fade_level_00235BD0(void) {
    return D_00540CFC;
}

static inline void func_00235BE0_set(s32 x, s32 y) {
    D_0037C950 = x;
    D_0037C954 = y;
    D_0037C958 = x;
    D_0037C95C = y;
}
void menu_cursor_init_random_entry_00235BE0(void) {
    s32 r = rand_next_001BCCD8() % 0x1000;
    s32 y;
    s32 x;

    switch (r % 4) {
    case 0:
        y = -0x200;
        x = r % 0x400;
        break;
    case 1:
        x = 0x200;
        y = r % 0x400;
        break;
    case 2:
        y = 0x200;
        x = r % 0x400;
        break;
    case 3:
        x = -0x200;
        y = r % 0x400;
        break;
    default:
        x = -0x200;
        y = -0x200;
        break;
    }
    y += 0xD0;
    x += 0x100;
    func_00235BE0_set(x, y);
    tween_start_00235410(D_00540DF0, D_0037C950, x, 0, 0x10, 2);
    tween_start_00235410(D_00540E00, D_0037C95C, D_0037C954, 0, 0x10, 2);
}

void menu_cursor_update_00235D28(void) {
    if (D_0037C950 != D_0037C958 || D_0037C954 != D_0037C95C) { tween_update_00235440((s8 *)D_00540DF0);
    tween_update_00235440((s8 *)D_00540E00);
    D_0037C958 = tween_get_value_002355A8(D_00540DF0);
    D_0037C95C = tween_get_value_002355A8(D_00540E00);
    };
}

void menu_cursor_move_to_00235DD0(s32 a0, s32 a1, s32 a2) {
    if (D_0037C950 == a0 && D_0037C954 == a1) return;
    a0 = a0 < 0 ? 0 : a0;
    a1 = a1 < 0 ? 0 : a1;
    a0 = a0 < 0x200 ? a0 : 0x1FF;
    a1 = a1 < 0x1A0 ? a1 : 0x19F;
    D_0037C950 = a0;
    D_0037C954 = a1;
    if (a0 != D_0037C958) tween_start_00235410(D_00540DF0, D_0037C958, a0, 0, a2, 2);
    if (D_0037C954 != D_0037C95C) tween_start_00235410(D_00540E00, D_0037C95C, D_0037C954, 0, a2, 2);
}

void menu_cursor_move_to_default_00235EB0(s32 arg0, s32 arg1) {
    menu_cursor_move_to_00235DD0(arg0, arg1, 0x10);
}

void menu_cursor_get_position_00235EB8(s32 *arg0, s32 *arg1) {
    *arg0 = D_0037C958;
    *arg1 = D_0037C95C;
}

extern u8 D_00540E20[];

void menu_build_member_order_00235ED8(void) {
    s32 n;
    s32 m;
    u8 *p;
    u8 *q;
    s32 i;
    s32 a;
    s32 b;
    s32 k;
    u8 c;
    p = save_get_party_slots_001D15B0(&n);
    q = save_get_reserve_slots_001D15D0(&m);
    for (i = 0; i < 14; i++) {
        D_00540E10[i] = 0xFF;
        D_00540E30[i] = 0;
        D_00540E20[i] = 0;
    }
    for (i = 0; i < 3; i++) {
        if (p[i] != 0xFF) {
            D_00540E10[i] = q[p[i]];
            D_00540E30[i] = &q[p[i]];
            D_00540E20[i] = 1;
        }
    }
    if (!sys_get_language_00218E40()) {
        for (i = 3; i < 14; i++) {
            D_00540E10[i] = q[i];
            D_00540E30[i] = &q[i];
            D_00540E20[i] = 1;
        }
    }
    for (i = 0; i < 14; i++) D_00540E68[i] = 0;
    D_00540EA0 = 0;
    D_00540EA4 = 0;
    if (!sys_get_language_00218E40()) {
        for (i = 0; i < 14; i++) {
            if (D_00540E10[i] != 0xFF) {
                D_00540E68[D_00540EA0++] = &D_00540E10[i];
                if (i < 3) D_00540EA4++;
            }
        }
    } else {
        for (i = 0; i < 3; i++) {
            if (D_00540E10[i] != 0xFF) {
                D_00540E68[D_00540EA0++] = &D_00540E10[i];
                if (i < 3) D_00540EA4++;
            }
        }
    }
    for (i = 0; i < 14; i++) D_00540EA8[i] = 0;
    D_00540EE0 = 0;
    (&D_00540EE8)[-1] = 0;
    for (i = 0; i < 3; i++) {
        D_00540EA8[D_00540EE0++] = &D_00540E10[i];
        if (D_00540E10[i] != 0xFF) (&D_00540EE8)[-1]++;
    }
    D_00540EE8 = 0;
    if (!sys_get_language_00218E40()) {
        for (i = 3; i < 14; i++) {
            if (D_00540E10[i] != 0xFF) {
                D_00540EA8[D_00540EE0++] = &D_00540E10[i];
                D_00540EE8++;
            }
        }
    }
    for (i = 0; i < 3; i++) D_00540EF0[i] = 0xFF;
    if (!sys_get_language_00218E40()) {
        k = 0;
        for (i = 0; i < 3; i++) {
            D_00540EF0[i] = D_00540E10[i];
            if (D_00540EF0[i] != 0xFF) {
                k += ((s32 (*)(s32))btl_get_unit_flags_6a_low_00220590)(D_00540EF0[i]);
            } else if (k >= 3) {
                D_00540EF0[i] = 0xFE;
            } else {
                k++;
            }
        }
        D_00540EF4 = 0;
        for (i = 0; i < 3; i++) {
            if (D_00540EF0[i] == 0xFE) {
                D_00540EF0[i] = 0xFF;
            } else {
                D_00540EF4++;
            }
        }
    } else {
        D_00540EF4 = 0;
        for (i = 0; i < 3; i++) {
            D_00540EF0[i] = D_00540E10[i];
            if (D_00540E10[i] != 0xFF) D_00540EF4++;
        }
    }
    D_00540EF8 = (s32)D_00540E68[0];
}

s32 menu_swap_member_order_00236400(s32 a, s32 b) {
    u8 **pb = &D_00540EA8[b];
    u8 **pa = &D_00540EA8[a];
    u8 x = **pb;
    u8 y = **pa;
    s32 i;
    **pa = x;
    **pb = y;
    for (i = 0;
    i < 14;
    i++) { if (D_00540E30[i]) *D_00540E30[i] = D_00540E10[i];
    } save_normalize_party_lists_001D2810();
    menu_build_member_order_00235ED8();
    meswin_load_party_portraits_00220520();
    return 1;
}

s32 menu_move_reserves_out_of_party_002364A0(void) {
    s32 n;
    u8 *p = save_get_reserve_slots_001D15D0(&n);
    s32 i;
    s32 j;
    u8 t;
    for (i = 0;
    i < 3;
    i++) { if (p[i] != 0xFF) { for (j = 3;
    j < n;
    j++) { if (p[j] == 0xFF) { t = p[i];
    p[i] = p[j];
    p[j] = t;
    } } } } menu_build_member_order_00235ED8();
    meswin_load_party_portraits_00220520();
    return 1;
}

void menu_set_value_540ef8_00236548(s32 arg0) {
    D_00540EF8 = arg0;
}

s32 menu_get_value_540ef8_00236558(void) {
    return D_00540EF8;
}

s32 menu_get_member_count_00236568(void) {
    return D_00540EA0;
}

s32 menu_get_active_member_count_00236578(void) {
    return D_00540EA4;
}

s32 menu_get_member_id_00236588(s32 i) {
    if (i < 0 || i >= D_00540EA0) return 0xFF;
    return *D_00540E68[i];
}

s32 menu_find_member_index_002365C0(s32 v) {
    s32 i;
    for (i = 0; i < menu_get_member_count_00236568(); i++) { if (menu_get_member_id_00236588(i) == v) return i;
    } return -1;
}

s32 menu_find_member_index_forward_00236620(void) {
    s32 r = ((s32 (*)(void))menu_find_member_index_002365C0)();
    return r;
}

s32 menu_get_next_member_00236640(void) {
    s32 r;
    s32 i = menu_find_member_index_forward_00236620() + 1;
    if (!(i < D_00540EA0)) i = 0;
    r = menu_get_member_id_00236588(i);
    return r;
}

s32 menu_get_prev_member_00236678(void) {
    s32 r;
    s32 i = menu_find_member_index_forward_00236620() - 1;
    if (i < 0) i = D_00540EA0 - 1;
    r = menu_get_member_id_00236588(i);
    return r;
}

s32 menu_get_slot_count_002366B0(void) {
    return D_00540EE0;
}

s32 menu_get_front_filled_count_002366C0(void) {
    return D_00540EE4;
}

s32 menu_get_reserve_member_count_002366D0(void) {
    return D_00540EE8;
}

s32 menu_get_slot_member_002366E0(s32 i) {
    if (i < 0 || i >= D_00540EE0) return 0xFF;
    return *D_00540EA8[i];
}

s32 menu_find_slot_of_member_00236718(s32 v) {
    s32 i;
    for (i = 0; i < menu_get_slot_count_002366B0(); i++) { if (menu_get_slot_member_002366E0(i) == v) return i;
    } return 0xFF;
}

s32 menu_get_party_position_count_00236778(void) {
    return D_00540EF4;
}

s32 menu_get_party_member_00236788(s32 arg0) {
    if (arg0 < 0) return 0xFF;
    return D_00540EF0[arg0];
}

s32 menu_find_party_position_002367A8(s32 a) {
    s32 i;
    for (i = 0;
    i < 3;
    i++) { if (menu_get_party_member_00236788(i) == a) return i;
    } return 0xFF;
}

void menu_set_list_scroll_done_002367F8(s32 arg0) {
    D_00540EFC = arg0;
}

s32 menu_get_list_scroll_done_00236808(void) {
    return D_00540EFC;
}

s32 return_zero_00236818(void) {
    return 0;
}

void menu_build_member_status_icons_00236820(void) {
    s32 i;
    s32 n;
    u8 *p;

    for (i = 0; i < menu_get_member_count_00236568(); i++) {
        p = (u8 *)save_get_player_record_001D0A70(menu_get_member_id_00236588(i));
        for (n = 7; n >= 0; n--) {
            D_00540F00[i * 8 + n] = 0xFF;
        }
        n = 0;
        if (*(s32 *)(p + 0x4C) & 1) {
            D_00540F00[i * 8] = 0;
            n = 1;
            D_00540F70[i] = n;
        } else if ((*(s32 *)(p + 0x4C) >> 1) & 1) {
            D_00540F00[i * 8] = 1;
            n = 1;
            D_00540F70[i] = n;
        } else {
            if ((*(s32 *)(p + 0x4C) >> 3) & 1) {
                D_00540F00[i * 8] = 3;
                n = 1;
            }
            if ((*(s32 *)(p + 0x4C) >> 4) & 1) {
                D_00540F00[n++ + i * 8] = 4;
            }
            if ((*(s32 *)(p + 0x4C) >> 5) & 1) {
                D_00540F00[n++ + i * 8] = 5;
            }
            if ((*(s32 *)(p + 0x4C) >> 8) & 1) {
                D_00540F00[n++ + i * 8] = 8;
            }
            if ((*(s32 *)(p + 0x4C) >> 16) & 1) {
                D_00540F00[n++ + i * 8] = 0xA;
            }
            D_00540F70[i] = n;
        }
    }
}

u8 *menu_get_member_status_icons_002369F8(void) {
    return menu_find_member_index_forward_00236620() * 8 + D_00540F00;
}
