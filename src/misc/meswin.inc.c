
void *meswin_get_buffer_51FFA0_00216FA0(void) {
    return &D_0051FFA0;
}

typedef struct { u8 x0; u8 x1; u8 x2; u8 x3; } E_00216FB0;
s32 meswin_convert_voiced_char_00216FB0(u8 *a, u8 *b) {
    /* Register pins and empty asm below exist only to reproduce the original register choice and order. */
    u32 c;
    s32 c2;
    register s32 i asm("$4");
    register s32 j asm("$5");
    s32 k;
    s32 n;
    register s32 m asm("$2");
    register E_00216FB0 *t asm("$7");
    register E_00216FB0 *e asm("$3");
    E_00216FB0 *u;
    if (sys_get_language_00218E40() == 0 && config_get_bit15_001CF6E8() == 0) {
        c = *(s8 *)a&0xFF;
        if (c >= 0xAF) {
            b[0] = c;
            b[1] = 0;
            return 3;
        }
        if (c-0x5F < 0x50) {
            c2 = a[0];
            u = (E_00216FB0 *)D_0051FFA0;
            __asm__("" : "+r"(u));
            t = u;
            i = c2-0x5F;
            m = D_00373EE4;
            j = i * 4;
            e = (E_00216FB0 *)((u32)t + j);
            k = e->x2;
            if ((m >> k)&1) {
                b[0] = c2;
                __asm__ volatile("");
                n = 2;
            } else goto one;
            goto fin;
        }
    } else {
        c = *(s8 *)a&0xFF;
        if (c-0x50 < 0x1A || c-0x70 < 0x1A) {
            c2 = a[0];
            u = (E_00216FB0 *)D_0051FFA0;
            __asm__("" : "+r"(u));
            t = u;
            i = c2-0x50;
            m = D_00373EE4;
            j = i * 4;
            e = (E_00216FB0 *)((u32)t + j);
            k = e->x2;
            if ((m >> k)&1) {
                b[0] = c2;
                n = 2;
                __asm__("" : "+r"(e) : "r"(u));
            } else {
                one:
                n = 1;
                b[0] = e->x1;
            }
            fin:
            b++;
            __asm__("" : : "r"(e));
            b[0] = 0;
            goto end;
        }
    }
    b[0] = c;
    if (c-6 < 0x2A) {
        c = a[1];
        b++;
        b[0] = c;
    }
    __asm__("" : "+r"(b));
    b[1] = 0;
    n = 2;
    if (D_00373EE4 != 0x3FFFFFF) n = 0;
    end:
    return n;
}

u8 *meswin_expand_voiced_string_00217110(s32 a0, u8 *b, s32 c) {
    u8 tmp[0x10];
    u8 buf[0x100];
    u8 *a = (u8 *)a0;
    buf[0] = 0;
    while (c < *a) { meswin_convert_voiced_char_00216FB0(a, tmp);
    strcat(buf, tmp);
    a = meswin_next_char_0021E4C8(a);
    } strcpy((s32)b, (s32)buf);
    return meswin_next_char_0021E4C8(a);
}

void meswin_set_font_flag_mask_002171C0(s32 a) {
    if (a == -1) { D_00373EE4 = 0;
    return;
    } if ((u32)a < 0x1A) { u8 *b = D_0036C710;
    *(s32 *)(b + 0x77D4) |= 1 << a;
    return;
    } if (a == 0xFF) D_00373EE4 = 0x3FFFFFF;
}

s32 meswin_get_font_flag_mask_00217220(void) {
    return D_00373EE4;
}

extern s16 D_0037BB58;
extern s16 D_0037BB5A;
extern u8 D_005201C0[];
extern s32 D_005202C8;
void meswin_load_message_tables_0021BC98(void);
void layout_load_table_file_0021F5F8(s32);
extern u8 D_00483AB0[];
extern u8 D_00483AD8[];

static inline s32 load_00217230(s32 *dst, s32 n, s32 id) {
    s32 v = meswin_load_file_alloc_00219F90(n, id);
    *dst = v;
    return v;
}

void meswin_init_system_00217230(void) {
    s32 n;
    s32 x;
    meswin_detect_language_00218D28();
    save_set_product_code_002459D0();
    if (sys_get_video_mode_flag_00218E70() == 0) {
        D_0037BB58 = 0x27C;
        D_0037BB5A = 0x40;
    } else {
        D_0037BB58 = 0x290;
        D_0037BB5A = 0x7C;
    }
    D_0037BB5C = D_0037BB58;
    D_0037BB5E = D_0037BB5A;
    D_0037BB3C = 0;
    D_0037BB40 = 0;
    D_0037C9A8 = tk_file_get_size_00131838(0x25, 0);
    printf(D_00483AB0);
    printf(D_00483AD8, save_get_required_kb_00240ED0());
    printf(D_00483AB0);
    meswin_clear_pad_state_00219288();
    draw_init_screen_size_00206598();
    D_00534C1C = 0xFF;
    D_00534C20 = 0;
    x = meswin_load_file_alloc_00219F90(0x12, 0);
    meswin_register_resource_file_002192A0((u8 *)x);
    mem_free_00127188(x, 1);
    if (sys_get_language_00218E40() == 0x11 || sys_get_language_00218E40() == 0x12) {
        n = 4;
    } else {
        n = 0x12;
    }
    ((void (*)(void))meswin_load_message_tables_0021BC98)();
    meswin_read_file_00219F18(n, 3, (s32)meswin_get_buffer_51FFA0_00216FA0());
    meswin_read_file_00219F18(n, 4, (s32)D_005201C0);
    D_00520240 = (s32)D_005201C0;
    meswin_read_file_00219F18(n, 5, (s32)D_0037BB60);
    load_00217230(&D_005202C4, n, 8);
    load_00217230(&D_005202B4, n, 9);
    load_00217230(&D_005202CC, n, 0xA);
    load_00217230(&D_005202D0, n, 0xB);
    load_00217230(&D_005202D4, n, 6);
    load_00217230(&D_005202D8, n, 7);
    layout_load_table_file_0021F5F8(load_00217230(&D_005202C8, n, 0xF));
    oef_set_from_header_002BCFD8((void *)load_00217230(&D_0037C340, n, 0x10));
    oef_set_from_header_002BCFD8((void *)load_00217230(&D_0037C344, n, 0x11));
    if (sys_get_language_00218E40() == 0) {
        meswin_alloc_portrait_buffers_002201D0();
        meswin_read_file_00219F18(0x25, 0x10, meswin_get_portrait_buffer_002201B8(0));
        meswin_read_file_00219F18(0x25, 0x26, meswin_get_portrait_buffer_002201B8(1));
        meswin_read_file_00219F18(0x25, 0x3C, meswin_get_portrait_buffer_002201B8(2));
    }
    meswin_clear_all_buffers_00217878();
    meswin_set_buffer_mode_00217688(0);
    dbg_reset_print_buffer_002205B8();
    menu_init_globals_00230A98();
    btlwin_reset_menu_memory_002208E8();
    D_0037BB44 = 0;
    D_0053B850 = 0;
    menu_cursor_init_random_entry_00235BE0();
    draw_init_window_styles_00211828();
    meswin_init_rainbow_color_002200C8();
    meswin_clear_anim_slots_0021FAD8();
}

s32 meswin_get_frame_counter_00217570(void) {
    return D_0053B850;
}

void meswin_reset_all_00217580(void) {
    meswin_clear_pad_state_00219288();
    D_00534C1C = 0xFF;
    D_00534C20 = 0;
    meswin_clear_all_buffers_00217878();
    meswin_set_buffer_mode_00217688(0);
    menu_init_globals_00230A98();
    btlwin_reset_menu_memory_002208E8();
    dbg_reset_print_buffer_002205B8();
}

void meswin_rebuild_member_order_002175D0(void) {
    menu_build_member_order_00235ED8();
}

void meswin_update_pad_and_bank_002175D8(void) {
    if (D_0037BB3C == 1) return;
    meswin_update_pad_0021E670();
    if (D_00534C1C != 0xFF) { meswin_set_buffer_mode_00217688(D_00534C1C);
    D_00534C1C = 0xFF;
    };
}

s32 meswin_get_font_bank_index_00217630(void) {
    s32 r;

    if (!sys_get_language_00218E40()) {
        s32 t = config_get_bit15_001CF6E8();

        r = 4;
        if (!t) r = 0;
    } else {
        r = 4;
    }
    return r;
}

s32 meswin_get_buffer_mode_00217668(void) {
    return D_00534C20;
}

void meswin_request_buffer_mode_00217678(s32 arg0) {
    D_00534C1C = arg0;
}

extern u8 D_00537930[];
extern u8 D_0053AE50[];
extern u8 D_0053B650[];

void meswin_set_buffer_mode_00217688(s32 a) {
    s32 i;

    switch (a) {
    case 0:
        for (i = 0; i < 8; i++) {
            D_0053A630[i] = D_00534C30 + i * 0x5A0;
            D_0053B750[i] = D_0053A650 + i * 0x100;
        }
        break;
    case 1:
        for (i = 0; i < 8; i++) {
            D_0053A630[i] = D_00537930 + i * 0x5A0;
            D_0053B750[i] = D_0053AE50 + i * 0x100;
        }
        for (i = 7; i >= 0; i--) {
            D_0053B750[8 + i] = D_0053B650 + i * 0x20;
        }
        break;
    case 2:
        for (i = 0; i < 8; i++) {
            D_0053A630[i] = D_00537930 + i * 0x5A0;
            D_0053B750[i] = D_0053AE50 + i * 0x100;
        }
        break;
    default:
        for (i = 0; i < 8; i++) {
            D_0053A630[i] = D_00534C30 + i * 0x5A0;
            D_0053B750[i] = D_0053A650 + i * 0x100;
        }
        break;
    }
    D_00534C20 = a;
}

void meswin_init_all_windows_00217838(void) {
    s32 i;
    for (i = 0;
    i < 8;
    i++) meswin_init_window_002178E0(i);
}

void stub_00217870(void) {
}

void meswin_clear_all_buffers_00217878(void) {
    s32 i;

    for (i = 0; i < 0x10; i++) {
        memset_lib((s32)(D_00534C30 + i * 0x5A0), 0, 0x5A0);
        D_00534C30[i * 0x5A0] = 0;
        *(u64 *)(D_0053A650 + i * 0x100) = 0;
    }
}

void meswin_init_window_002178E0(s32 a) {
    struct S_002178E0 t;
    u8 **pp;
    s32 i;
    u8 *p;
    pp = &D_0053A630[a];
    t = *(struct S_002178E0 *)D_00483AF0;
    memset_lib((s32)*pp, 0, 0x5A0);
    (*pp)[0] = 0;
    *(s32 *)(*pp + 0x48) = 0;
    *(s32 *)(*pp + 0x70) = 0;
    *(s16 *)(*pp + 0x140) = 0;
    (*pp)[1] = a;
    *(s8 *)(*pp + 8) = -1;
    *(void (**)(s32))(*pp + 0x12C) = meswin_input_default_0021E8B8;
    for (i = 0;
    i < 4;
    i++) { s16 *q = (s16 *)(*pp + 0x586 + i * 8);
    q[-3] = 1;
    q[-2] = 0;
    q[-1] = t.e[i].a;
    q[0] = t.e[i].b;
    } meswin_latch_params_0021E180(a);
}

void meswin_update_all_002179D0(void) {
    s32 i;
    D_0053B850++;
    draw_update_window_scroll_00212740();
    meswin_update_rainbow_color_00220100();
    menu_cursor_update_00235D28();
    for (i = 0; i < 8; i++) {
        u8 *p = D_0053A630[i];
        s32 *st;
        s32 s;
        if (*(s8 *)p == 0) continue;
        if (D_0037BB3C == 1) {
            if (D_0037BB40 == 0) continue;
            if (!(*(s32 *)(p + 0x6C) & 8)) continue;
        }
        st = (s32 *)(p + 4);
        s = *st;
    again:
        switch (s) {
        case 0:
            (*(s32 (**)(u8 *))(D_0053A630[i] + 0x58))(D_0053A630[i]);
            (*(s32 (**)(u8 *))(D_0053A630[i] + 0x120))(D_0053A630[i]);
            *st = 2;
            s = 2;
            goto again;
        case 2:
            (*(s32 (**)(u8 *))(D_0053A630[i] + 0x5C))(D_0053A630[i]);
            if (*(s32 *)(D_0053A630[i] + 0x48) == 2) {
                *st = 3;
                s = 3;
                goto again;
            }
            *st = 2;
            break;
        case 3:
            (*(s32 (**)(u8 *))(D_0053A630[i] + 0x60))(D_0053A630[i]);
            *st = 4;
            s = 4;
            goto again;
        case 4:
            (*(s32 (**)(u8 *))(D_0053A630[i] + 0x60))(D_0053A630[i]);
            meswin_advance_page_0021D438(i);
            *st = 5;
            s = 5;
            goto again;
        case 5: {
            u8 *o;
            (*(s32 (**)(u8 *))(D_0053A630[i] + 0x60))(D_0053A630[i]);
            (*(s32 (**)(u8 *))(D_0053A630[i] + 0x130))(D_0053A630[i]);
            o = D_0053A630[i];
            if ((u32)(*(s32 *)(o + 0x70) - 2) >= 2) break;
            if (*(s8 *)(o + 0x143) != 0) {s8 v = *(s8 *)(o + 0x142); if (v == 1) *(s16 *)(o + 0x140) = v; else v = 0; }
            *st = 6;
            s = 6;
            goto again;
        }
        case 6: {
            u8 *o;
            (*(s32 (**)(u8 *))(D_0053A630[i] + 0x60))(D_0053A630[i]);
            (*(s32 (**)(u8 *))(D_0053A630[i] + 0x134))(D_0053A630[i]);
            o = D_0053A630[i];
            if (*(s32 *)(o + 0x6C) & 0x10) *(s32 *)(o + 4) = 4;
            if (*(s8 *)(D_0053A630[i] + 9) == 1) (*(s32 (**)(s32))(D_0053A630[i] + 0x12C))(i);
            break;
        }
        case 7:
            (*(s32 (**)(u8 *))(D_0053A630[i] + 0x60))(D_0053A630[i]);
            (*(s32 (**)(u8 *))(D_0053A630[i] + 0x138))(D_0053A630[i]);
            if (*(s32 *)(D_0053A630[i] + 0x70) != 5) break;
            *st = 8;
            s = 8;
            goto again;
        case 8:
            (*(s32 (**)(u8 *))(D_0053A630[i] + 0x64))(D_0053A630[i]);
            (*(s32 (**)(u8 *))(D_0053A630[i] + 0x138))(D_0053A630[i]);
            if (*(s32 *)(D_0053A630[i] + 0x48) == 4) *st = 9;
            break;
        case 9:
            (*(s32 (**)(u8 *))(D_0053A630[i] + 0x68))(D_0053A630[i]);
            (*(s32 (**)(u8 *))(D_0053A630[i] + 0x13C))(D_0053A630[i]);
            D_0053A630[i][0] = 0;
            break;
        }
    }
}

void draw_setup_font_texture_state_002067B0(void);
void btlwin_draw_00220E48(void);
void dbg_reset_print_buffer_frame_00220868(void);

void meswin_draw_all_00217D50(void) {
    u8 unused[0x190];
    s32 i;

    meswin_upload_font_textures_00219988();
    draw_set_packet_buffer_002065A8(0x1F00000);
    draw_begin_packet_002065B8();
    draw_set_scissor_rect_0020D468(0, 0, 0x1FF, 0x19F);
    draw_setup_font_texture_state_002067B0();
    for (i = 0; i < 8; i++) {
        if (*(s8 *)D_0053A630[i] == 0) continue;
        if (((*(s32 *)config_get_ptr_001D1578() >> 9) & 1) || *(s8 *)(D_0053A630[i] + 3) != 1) {
            (*(s32 (**)(u8 *))(D_0053A630[i] + 0x54))(D_0053A630[i]);
        }
        else {
            continue;
        }
        (*(s32 (**)(u8 *))(D_0053A630[i] + 0x128))(D_0053A630[i]);
        if (*(s16 *)(D_0053A630[i] + 0x140) == 1) {
            u8 *p;
            u8 *q;
            s32 x;
            s32 y;

            draw_reset_scissor_0020D3A0();
            p = D_0053A630[i];
            q = p + *(s8 *)(p + 0x144) * 32;
            x = *(s32 *)(p + 0x74);
            y = *(s32 *)(p + 0x78);
            x += *(s32 *)(q + 0x188);
            y += *(s32 *)(q + 0x18C);
            draw_common_anim_00214D80(x, y, 0x2E, meswin_get_frame_counter_00217570());
        }
    }
    draw_end_and_send_packet_002065E8();
    btlwin_draw_00220E48();
    D_0037BAF0[0] = 1;
    dbg_reset_print_buffer_frame_00220868();
}

void meswin_draw_all_overlay_00217EB0(void) {
    s32 i;

    draw_begin_packet_002065B8();
    for (i = 0; i < 8; i++) {
        if (*(s8 *)D_0053A630[i] == 0) continue;
        if (D_0037BB3C == 1) {
            if (D_0037BB40 == 0) continue;
            if ((*(s32 *)(D_0053A630[i] + 0x6C) & 8) == 0) continue;
        }
        if (((*(s32 *)config_get_ptr_001D1578() >> 9) & 1) || *(s8 *)(D_0053A630[i] + 3) != 1) {
            (*(s32 (**)(u8 *))(D_0053A630[i] + 0x128))(D_0053A630[i]);
        }
    }
    draw_send_packet_interrupt_safe_002066A8();
}

void meswin_open_00217F88(s32 arg0) {
    u8 **pp = &D_0053A630[arg0];
    **pp = 1;
    *(s32 *)(*pp + 0x48) = 1;
    *(s32 *)(*pp + 4) = 0;
}

void meswin_request_close_00217FB8(s32 arg0) {
    u8 *p = D_0053A630[arg0];
    if (*(s8 *)p != 0) *(s32 *)(p + 4) = 7;
}

void meswin_request_close_all_00217FE8(void) {
    s32 i;
    for (i = 0;
    i < 8;
    i++) meswin_request_close_00217FB8(i);
}

s32 meswin_kill_00218020(s32 i) {
    u8 **p = &D_0053A630[i];
    s32 r = memset_lib((s32)*p, 0, 0x5A0);
    **p = 0;
    return r;
}

void meswin_kill_all_00218068(void) {
    s32 i;
    for (i = 0;
    i < 8;
    i++) meswin_kill_00218020(i);
}

typedef struct Obj_002180A0 {
    s8 active;
    u8 pad0[0x3];
    s32 state;
    u8 pad1[0x1];
    s8 f9;
    u8 pad2[0x3E];
    s32 f48;
    u8 pad3[0xC];
    s32 (*f58)(struct Obj_002180A0 *);
    s32 (*f5C)(struct Obj_002180A0 *);
    s32 (*f60)(struct Obj_002180A0 *);
    s32 (*f64)(struct Obj_002180A0 *);
    s32 (*f68)(struct Obj_002180A0 *);
    u8 pad4[0x4];
    s32 f70;
    u8 pad5[0xAC];
    s32 (*f120)(struct Obj_002180A0 *);
    u8 pad6[0x8];
    void (*f12C)(s32);
    s32 (*f130)(struct Obj_002180A0 *);
    s32 (*f134)(struct Obj_002180A0 *);
    s32 (*f138)(struct Obj_002180A0 *);
    s32 (*f13C)(struct Obj_002180A0 *);
    s16 f140;
    s8 f142;
    s8 f143;
} Obj_002180A0;

void meswin_update_all_scene_002180A0(void) {
    s32 i;
    for (i = 0;
    i < 8;
    i++) {
        Obj_002180A0 *p = (Obj_002180A0 *)D_0053A630[i];
        s32 *st;
        s32 state;
        if (p->active == 0) continue;
        st = &p->state;
        state = *st;
    again:
            switch (state) {
            case 0:
                ((Obj_002180A0 *)D_0053A630[i])->f58((Obj_002180A0 *)D_0053A630[i]);
                ((Obj_002180A0 *)D_0053A630[i])->f120((Obj_002180A0 *)D_0053A630[i]);
                state = *st = 2;
                goto again;
            case 2:
                ((Obj_002180A0 *)D_0053A630[i])->f5C((Obj_002180A0 *)D_0053A630[i]);
                if (((Obj_002180A0 *)D_0053A630[i])->f48 == 2) {
                    state = *st = 3;
                    goto again;
                }
                state = *st = 2;
                break;
            case 3:
                ((Obj_002180A0 *)D_0053A630[i])->f60((Obj_002180A0 *)D_0053A630[i]);
                state = *st = 4;
                goto again;
            case 4:
                ((Obj_002180A0 *)D_0053A630[i])->f60((Obj_002180A0 *)D_0053A630[i]);
                meswin_advance_page_0021D438(i);
                state = *st = 5;
                goto again;
            case 5:
                ((Obj_002180A0 *)D_0053A630[i])->f60((Obj_002180A0 *)D_0053A630[i]);
                ((Obj_002180A0 *)D_0053A630[i])->f130((Obj_002180A0 *)D_0053A630[i]);
                {
                    Obj_002180A0 *o = (Obj_002180A0 *)D_0053A630[i];
                    if ((u32)(o->f70 - 2) < 2) {
                        if (o->f143 != 0 && o->f142 == 1) o->f140 = 1;
                        state = *st = 6;
                        goto again;
                    }
                }
                break;
            case 6:
                ((Obj_002180A0 *)D_0053A630[i])->f60((Obj_002180A0 *)D_0053A630[i]);
                ((Obj_002180A0 *)D_0053A630[i])->f134((Obj_002180A0 *)D_0053A630[i]);
                {
                    Obj_002180A0 *o = (Obj_002180A0 *)D_0053A630[i];
                    if (o->f9 == 1) o->f12C(i);
                }
                break;
            case 7:
                ((Obj_002180A0 *)D_0053A630[i])->f60((Obj_002180A0 *)D_0053A630[i]);
                ((Obj_002180A0 *)D_0053A630[i])->f138((Obj_002180A0 *)D_0053A630[i]);
                if (((Obj_002180A0 *)D_0053A630[i])->f70 == 5) {
                    state = *st = 8;
                    goto again;
                }
                break;
            case 8:
                ((Obj_002180A0 *)D_0053A630[i])->f64((Obj_002180A0 *)D_0053A630[i]);
                ((Obj_002180A0 *)D_0053A630[i])->f138((Obj_002180A0 *)D_0053A630[i]);
                if (((Obj_002180A0 *)D_0053A630[i])->f48 == 4) *st = 9;
                break;
            case 9:
                ((Obj_002180A0 *)D_0053A630[i])->f68((Obj_002180A0 *)D_0053A630[i]);
                ((Obj_002180A0 *)D_0053A630[i])->f13C((Obj_002180A0 *)D_0053A630[i]);
                ((Obj_002180A0 *)D_0053A630[i])->active = 0;
                break;
            }
    }
}

void stub_2183a0_002183A0(void) {
}

void meswin_set_style_002183A8(s32 a, s32 b, s32 c) {
    u8 **p;
    u8 *o;
    if (b == 1 && (c & 0x424) == 0x400) D_0053A630[a][3] = b;
    else D_0053A630[a][3] = 0;
    p = &D_0053A630[a];
    o = *p;
    *(s32 *)(o + 0x44) = b;
    *(s32 *)(o + 0x6C) = c & 0x3FF;
    *(s16 *)(o + 0xAC) = c & 0xFC00;
    if (c & 0x40) { *(s16 *)(o + 0x8A) = 8;
    *(s16 *)(o + 0x88) = 1;
    *(s16 *)(o + 0x8C) = 8;
    } meswin_set_frame_callbacks_0021CD50(*p);
    meswin_set_text_callbacks_0021D0B8(*p);
}

void meswin_set_position_00218458(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    meswin_set_rect_00218468(arg0, arg1, arg2, arg3, -1, -1);
}

typedef struct {
    u8 pad0[2];
    s8 mode;
    u8 pad3[7];
    s16 state;
    u8 padC[8];
    s32 x;
    s32 y;
    s32 cx;
    s32 cy;
    u8 pad24[0x20];
    s32 unk44;
    u8 pad48[4];
    s16 w;
    s16 h;
    u8 pad50[0x1C];
    s32 flags;
    u8 pad70[0x24];
    s32 unk94;
    s32 unk98;
} Win218468;

void meswin_set_rect_00218468(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    Win218468 *p = (Win218468 *)D_0053A630[a];
    Win218468 *r;
    if (p->mode == 1) {
        p->state = 4;
        p->x = 0x100;
        p->y = 0xD0;
        p->cx = 0x100;
        p->cy = 0xD0;
        p->unk44 = 0;
        p->flags = 1;
        p->w = *(u16 *)&p->unk94 + 0x20;
        p->h = *(u16 *)&p->unk98 + 0x10;
        return;
    }
    p->state = b;
    p->x = c;
    p->y = d;
    if (e == -1) {
        p->w = *(u16 *)&p->unk94 + 0x20;
    } else {
        p->w = e;
        p->unk94 -= 0x20;
    }
    if (((Win218468 *)D_0053A630[a])->w >= 0x1F0) ((Win218468 *)D_0053A630[a])->w = 0x1F0;
    if (f == -1) {
        ((Win218468 *)D_0053A630[a])->h = *(u16 *)&((Win218468 *)D_0053A630[a])->unk98 + 0x10;
    } else {
        ((Win218468 *)D_0053A630[a])->h = f;
        ((Win218468 *)D_0053A630[a])->unk98 -= 0x10;
    }
    if (((Win218468 *)D_0053A630[a])->h >= 0x190) ((Win218468 *)D_0053A630[a])->h = 0x190;
    switch (((Win218468 *)D_0053A630[a])->state) {
    case 4:
        ((Win218468 *)D_0053A630[a])->x -= ((Win218468 *)D_0053A630[a])->w / 2;
        ((Win218468 *)D_0053A630[a])->y -= ((Win218468 *)D_0053A630[a])->h / 2;
        break;
    case 2:
        ((Win218468 *)D_0053A630[a])->x -= ((Win218468 *)D_0053A630[a])->w;
        break;
    case 1:
        ((Win218468 *)D_0053A630[a])->y -= ((Win218468 *)D_0053A630[a])->h;
        break;
    case 3:
        ((Win218468 *)D_0053A630[a])->x -= ((Win218468 *)D_0053A630[a])->w;
        ((Win218468 *)D_0053A630[a])->y -= ((Win218468 *)D_0053A630[a])->h;
        break;
    case 0:
        break;
    }
    if (((Win218468 *)D_0053A630[a])->x < 8) ((Win218468 *)D_0053A630[a])->x = 8;
    if (((Win218468 *)D_0053A630[a])->x + ((Win218468 *)D_0053A630[a])->w >= 0x1F9) ((Win218468 *)D_0053A630[a])->x += 0x1F8 - (((Win218468 *)D_0053A630[a])->x + ((Win218468 *)D_0053A630[a])->w);
    if (((Win218468 *)D_0053A630[a])->y < 8) ((Win218468 *)D_0053A630[a])->y = 8;
    if (((Win218468 *)D_0053A630[a])->y + ((Win218468 *)D_0053A630[a])->h >= 0x199) ((Win218468 *)D_0053A630[a])->y += 0x198 - (((Win218468 *)D_0053A630[a])->y + ((Win218468 *)D_0053A630[a])->h);
    r = ((Win218468 *)D_0053A630[a]);
    r->cx = r->x + r->w / 2;
    r->cy = r->y + r->h / 2;
    if (r->flags & 8) {
        r->cy = 0x28;
        r->flags |= 0x10;
        r->y = 0;
    }
}

s32 meswin_get_actor_screen_pos_00218750(s32 a0, s32 *a1, s32 *a2) {
    s32 buf[4];
    s32 m10[16];
    s32 m50[16];
    s32 m90[16];
    s32 mD0[16];
    s32 m110[16];
    s32 v[4];
    s32 h;
    h = atel_chr_get_model_00148818(atel_get_actor_00148118(a0));
    if (chr_check_handle_00104E20(h) == -1) return 0;
    chr_get_locator_position_0010B548(h, 1, (s32)buf);
    cam_copy_view_screen_matrix_001BA528((s32)m50);
    cam_copy_world_view_matrix_001B9608((s32)m90);
    sceVu0UnitMatrix(m10);
    sceVu0MulMatrix(mD0, m90, m10);
    sceVu0MulMatrix(m110, m50, mD0);
    gfx_project_point_to_gs_001BBE58(v, m110, buf, 1);
    *a1 = (v[0] >> 4) - 0x700;
    *a2 = (v[1] >> 4) - 0x730;
    return 1;
}

s32 meswin_get_balloon_anchor_00218858(s32 a0, u32 b, s32 c, s32 *d, s32 *e) {
    s32 v[2];
    s32 r;
    if (meswin_get_actor_screen_pos_00218750(a0, &v[0], &v[1]) == 0) return 0;
    r = sqrt_lib(c * c / 2);
    switch (b) { case 0: v[0] -= r;
    v[1] -= r;
    break;
    case 1: v[0] -= c;
    break;
    case 2: v[0] -= r;
    v[1] += r;
    break;
    case 3: v[1] += c;
    break;
    case 4: v[0] += r;
    v[1] += r;
    break;
    case 5: v[0] += c;
    break;
    case 6: v[0] += r;
    v[1] -= r;
    break;
    case 7: v[1] -= c;
    break;
    } *d = v[0];
    *e = v[1];
    return 1;
}

void meswin_attach_to_actor_002189A0(s32 a, s32 b, s32 c, s32 d, s32 e) {
    u32 x, y;
    u8 *p = D_0053A630[a];
    *(s16 *)(p + 0xE) = d;
    *(s16 *)(p + 0xC) = c;
    *(s16 *)(p + 0x10) = e;
    ((void (*)(s32, s32, s32, s32 *, s32 *))meswin_get_balloon_anchor_00218858)(c, d, e, &x, &y);
    ((void (*)(s32, s32, s32, s32))meswin_set_position_00218458)(a, b, x, y);
}

void meswin_setup_choice_00218A20(s32 i, s32 a, s32 b, s32 c) {
    u8 **p = &D_0053A630[i];
    (*p)[0x143] = 1;
    *(s16 *)(*p + 0x140) = 0;
    (*p)[0x144] = a;
    (*p)[0x145] = b;
    (*p)[0x149] = 0;
    (*p)[0x148] = c;
    (*p)[0x147] = 0;
    (*p)[0x146] = meswin_count_choices_0021F1F8(*(u8 **)(*p + 0xEC));
}

void meswin_setup_number_input_00218A98(s32 a, s32 b, s32 c, s32 d) {
    D_0053A630[a][0x143] = 2;
    *(s16 *)(D_0053A630[a] + 0x140) = 0;
    b = b < 8 ? (b < 0 ? 0 : b) : 7;
    c = c < 8 ? (c < 0 ? 0 : c) : 7;
    D_0053A630[a][0x144] = b;
    D_0053A630[a][0x145] = c;
    *(s32 *)(D_0053A630[a] + 0x150) = d;
    *(s32 *)(D_0053A630[a] + 0x14C) = d;
    *(void **)(D_0053A630[a] + 0x12C) = meswin_input_number_0021EA50;
}

void meswin_set_priority_00218B30(s32 arg0, s32 arg1) {
    D_0053A630[arg0][8] = arg1;
}

typedef struct {
    s16 id;
    s16 key;
} Ent218B50;

void meswin_sort_by_priority_00218B50(s16 *out) {
    Ent218B50 tbl[8];
    Ent218B50 tmp;
    s32 i, j;

    for (i = 0; i < 8; i++) {
        tbl[i].id = 0x7FFF;
        tbl[i].key = 0x7FFF;
    }
    for (i = 0; i < 8; i++) {
        if (*(s8 *)D_0053A630[i] == 1) {
            tbl[i].id = i;
            tbl[i].key = (s8)((u8 *)D_0053A630[i])[8];
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            if (tbl[j].key < tbl[i].key) {
                tmp.id = tbl[i].id;
                tmp.key = tbl[i].key;
                tbl[i].id = tbl[j].id;
                tbl[i].key = tbl[j].key;
                tbl[j].id = tmp.id;
                tbl[j].key = tmp.key;
            }
        }
    }
    memset_lib((s32)out, -1, 0x10);
    for (i = 0; i < 8; i++) {
        if (tbl[i].id == 0x7FFF) break;
        *out++ = tbl[i].id;
    }
}

void meswin_set_focus_00218CE0(s32 i) {
    s32 j;
    u8 **p = D_0053A630;
    for (j = 7;
    j >= 0;
    j--) { (*p)[9] = 0;
    p++;
    } D_0053A630[i][9] = 1;
}

void meswin_detect_language_00218D28(void) {
    switch (tk_sys_get_language_0031C688()) { case 0: D_0053B854 = 0;
    D_0053B858 = 0;
    D_0053B85C = 0;
    D_0053B864 = 0;
    break;
    case 1: D_0053B854 = 1;
    D_0053B858 = 1;
    D_0053B85C = 0;
    D_0053B864 = 0;
    break;
    case 6: D_0053B854 = 2;
    D_0053B858 = 1;
    D_0053B85C = 0;
    D_0053B864 = 1;
    break;
    case 2: D_0053B854 = 3;
    D_0053B858 = 1;
    D_0053B85C = 0;
    D_0053B864 = 1;
    break;
    case 3: D_0053B854 = 4;
    D_0053B858 = 1;
    D_0053B85C = 0;
    D_0053B864 = 1;
    break;
    case 4: D_0053B854 = 5;
    D_0053B858 = 1;
    D_0053B85C = 0;
    D_0053B864 = 1;
    break;
    case 5: D_0053B854 = 6;
    D_0053B858 = 1;
    D_0053B85C = 0;
    D_0053B864 = 1;
    break;
    } if (tk_sys_get_video_mode_0031C720() == 0) D_0053B860 = 0;
    else D_0053B860 = 1;
}

s32 sys_get_language_00218E40(void) {
    return D_0053B854;
}

s32 sys_get_language_group_00218E50(void) {
    return D_0053B858;
}

s32 sys_get_zero_language_flag_00218E60(void) {
    return D_0053B85C;
}

s32 sys_get_video_mode_flag_00218E70(void) {
    return D_0053B860;
}

s32 sys_is_language_2_to_6_00218E80(void) {
    return D_0053B864;
}

typedef struct { u64 x : 12; u64 y : 11; u64 rest : 41; } Sc218E90;
typedef struct { u8 pad0[0x18]; Sc218E90 a; u8 pad20[0x20]; Sc218E90 b; } O218E90;
extern s16 D_0037BB5C_218E90 __asm__("D_0037BB5C");
extern s16 D_0037BB5E_218E90 __asm__("D_0037BB5E");
void sys_set_display_offset_env_00218E90(void) {
    O218E90 *p = (O218E90 *)gfx_get_display_buffer_00100398(0);
    p->a.x = D_0037BB5C_218E90;
    p->b.x = D_0037BB5C_218E90;
    p->a.y = D_0037BB5E_218E90;
    p->b.y = D_0037BB5E_218E90;
}

void sys_save_screen_offset_00218F08(void) {
    u8 *p = config_get_ptr_001D1578();
    u16 a = D_0037BB5C;
    u16 b = D_0037BB5E;
    *(u16 *)(p + 0x5C) = a;
    *(u16 *)(p + 0x5E) = b;
}

extern s16 D_0037BB58;
extern s16 D_0037BB5A;

typedef struct {
    u64 dx : 12;
    u64 dy : 11;
    u64 rest : 41;
} DispPos_00218F40;

void sys_apply_screen_offset_00218F40(void) {
    u8 *p = config_get_ptr_001D1578();
    u8 *env = gfx_get_display_buffer_00100398(0);
    if (*(s32 *)(p + 0x5C) == 0) {
        D_0037BB5C = D_0037BB58;
        D_0037BB5E = D_0037BB5A;
    } else {
        u16 a = *(u16 *)(p + 0x5C);
        u16 b = *(u16 *)(p + 0x5E);
        D_0037BB5C = a;
        D_0037BB5E = b;
    }
    ((DispPos_00218F40 *)(env + 0x40))->dx = ((DispPos_00218F40 *)(env + 0x18))->dx = (s16)D_0037BB5C;
    ((DispPos_00218F40 *)(env + 0x40))->dy = ((DispPos_00218F40 *)(env + 0x18))->dy = (s16)D_0037BB5E;
}

s32 meswin_get_font_data_00219008(s32 arg0) {
    return *(s32 *)(D_00520260 + arg0 * 16);
}

s32 meswin_get_font_widths_00219020(s32 arg0) {
    s32 *p = (s32 *)(D_00520260 + arg0 * 16);
    return p[1];
}

s32 meswin_get_resource_5202bc_00219038(void) {
    return D_005202BC;
}

s32 meswin_get_resource_5202c0_00219048(void) {
    return D_005202C0;
}

s32 meswin_get_resource_5202b8_00219058(void) {
    return D_005202B8;
}

s32 meswin_get_resource_5202b4_00219068(void) {
    return D_005202B4;
}

s32 meswin_get_resource_5202c4_00219078(void) {
    return D_005202C4;
}

s32 meswin_get_resource_5202d4_00219088(void) {
    return D_005202D4;
}

s32 meswin_get_resource_5202d8_00219098(void) {
    return D_005202D8;
}

void *meswin_get_buffer_5202e0_002190A8(void) {
    return &D_005202E0;
}

void sys_request_mode_37baa4_002190B8(s32 a) {
    ((void (*)(s32))config_set_bit15_001CF738)(a);
    D_0037BAA4 = 0;
    if (a == 1) D_0037BAA8 = 4;
    else D_0037BAA8 = 0x12;
    D_0037BAAC = 0;
    D_0037BAB0 = 0;
    D_0037BAB4 = 0;
}

s32 sys_get_mode_request_done_00219120(void) {
    return D_0037BAAC;
}

s32 sys_get_mode_request_done_b_00219130(void) {
    return D_0037BAAC;
}

s32 sys_get_value_37bab0_00219140(void) {
    return D_0037BAB0;
}

s32 sys_get_sector_count_code_00219150(void) {
    s32 v = sys_get_zero_language_flag_00218E60();
    if (v == 1 && config_get_bit15_001CF6E8() == v) return 4;
    return 0x12;
}

void sys_request_mode_37bab8_002191A0(s32 a) {
    ((void (*)(s32))config_set_bit15_001CF738)(a);
    D_0037BAB8 = 0;
    if (a == 1) D_0037BABC = 4;
    else D_0037BABC = 0x12;
    D_0037BAC0 = 0;
}

s32 sys_get_value_37bac0_002191F8(void) {
    return D_0037BAC0;
}

void stub_00219208(void) {
}

s32 meswin_get_name_string_00219210(s32 arg0) {
    s32 r;
    if (arg0 >= 15) r = btl_get_chr_stat_block_001CD9B0(arg0);
    else r = btl_get_player_base_record_001D0160(arg0);
    return r;
}

s32 meswin_get_job_name_string_00219248(s32 a) {
    s32 v;
    u16 *p = (u16 *)btl_get_job_data_001CE7D8(a, save_get_player_job_001D1CD8(a), &v);
    return v + *p;
}

void meswin_clear_pad_state_00219288(void) {
    memset_lib((s32)D_0037BAF0, 0, 0x1E);
}

typedef struct {
    u8 *p0;
    u8 *p4;
    s32 size;
    u16 xC;
    u16 xE;
} Ent2192A0;

typedef struct {
    u8 pad0[4];
    u16 ver;
    u8 pad6[2];
    u16 id;
    u8 padA[6];
    s32 size10;
    u8 pad14[0xC];
    s32 off20;
    s32 size24;
    u16 x28;
    u16 x2A;
    u8 pad2C[4];
    s32 off30;
} Hdr2192A0;

extern u8 D_00483BC0[];
extern u8 D_00483BD0[];
extern u8 D_00483C08[];
extern u8 D_00483C38[];
extern u8 D_005302E0[];
extern u8 D_005342E0[];
extern u8 D_005346D0[];
extern u8 D_005347A0[];
extern u8 D_00534920[];
extern u8 D_00534AA0[];

s32 meswin_register_resource_file_002192A0(u8 *p) {
    Hdr2192A0 *h = (Hdr2192A0 *)p;

    if (memcmp(p, D_00483BC0, 4)) {
        printf(D_00483BC8);
        printf(D_00483BD0);
        printf(D_00483BC8);
        return 1;
    }
    if (h->ver < 0xC8) {
        printf(D_00483C08);
        printf(D_00483C38, h->ver);
        return 1;
    }
    ((Ent2192A0 *)D_00520260)[h->id].p0 = p + h->off20;
    ((Ent2192A0 *)D_00520260)[h->id].size = h->size24;
    ((Ent2192A0 *)D_00520260)[h->id].xC = h->x28;
    ((Ent2192A0 *)D_00520260)[h->id].xE = h->x2A;
    if (h->id == 0) {
        memcpy_lib((s32)D_005202E0, p + h->off20, h->size24);
        ((Ent2192A0 *)D_00520260)[h->id].p0 = D_005202E0;
    }
    if (h->id == 4) {
        memcpy_lib((s32)D_005302E0, p + h->off20, h->size24);
        ((Ent2192A0 *)D_00520260)[h->id].p0 = D_005302E0;
    }
    switch (h->id) {
    case 0:
        ((Ent2192A0 *)D_00520260)[h->id].p4 = D_005342E0;
        break;
    case 1:
        ((Ent2192A0 *)D_00520260)[h->id].p4 = D_005347A0;
        break;
    case 2:
        ((Ent2192A0 *)D_00520260)[h->id].p4 = D_00534920;
        break;
    case 3:
        ((Ent2192A0 *)D_00520260)[h->id].p4 = D_00534AA0;
        break;
    case 4:
        ((Ent2192A0 *)D_00520260)[h->id].p4 = D_005346D0;
        break;
    default:
        ((Ent2192A0 *)D_00520260)[h->id].p4 = 0;
        return 1;
    }
    memcpy_lib((s32)((Ent2192A0 *)D_00520260)[h->id].p4, p + h->off30, h->size10);
    return 0;
}

void gs_upload_image_00219500(s32 data, s32 dbp, s32 dbw, s32 dpsm, s32 dx, s32 dy, s32 w, s32 h) {
    union { u128 q[2]; u32 w[8]; } pk;
    s32 ch;
    s32 size = 0;
    s32 qwc;
    u64 *d;
    ch = sceDmaGetChan(2);
    pk.q[0] = 0;
    pk.w[0] = 0x30000006;
    pk.w[1] = (u32)D_0053B790;
    switch (dpsm) {
    case 0:
        size = w * (h << 2);
        break;
    case 1:
        size = w * ((h << 1) + h);
        break;
    case 2:
    case 10:
        size = w * (h << 1);
        break;
    case 19:
    case 27:
        size = w * h;
        break;
    case 20:
    case 36:
    case 44:
        size = w / 2 * h;
        break;
    }
    d = D_0053B790;
    pk.q[1] = 0;
    qwc = size / 16;
    d[0] = 0x1100000000000004;
    pk.w[5] = data;
    d[1] = 0xE;
    pk.w[4] = qwc;
    if (dbw == 0) {
        dbw = w / 64;
        if (w & 0x3F) dbw++;
    }
    d[2] = ((u64)dbp << 32) | ((u64)dbw << 48) | ((u64)dpsm << 56);
    d[3] = 0x50;
    d[4] = ((u64)dx << 32) | ((u64)dy << 48);
    d[5] = 0x51;
    d[6] = (u64)w | ((u64)h << 32);
    d[7] = 0x52;
    d[8] = 0;
    d[9] = 0x53;
    d[10] = (u64)(qwc | 0x8000) | 0x0900000000000000;
    d[11] = 0x54;
    if (D_0037BB3C == 0) FlushCache(0);
    else iFlushCache(0);
    sceGsSyncPath(0, 0);
    sceDmaSend(ch, (s32)&pk);
    sceGsSyncPath(0, 0);
}

void gs_upload_image_at_origin_00219730(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    gs_upload_image_00219500(arg0, arg1, 0, arg2, arg3, arg4, arg5, arg6);
}

void gs_download_image_00219758(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) {
    u8 buf[0x70];
    sceGsSetDefStoreImage(buf, (s16)b, (s16)(f / 64), (s16)c, (s16)d, (s16)e, (s16)f, (s16)g);
    FlushCache(0);
    sceGsSyncPath(0, 0);
    sceGsExecStoreImage(buf, a);
    sceGsSyncPath(0, 0);
}

void gs_copy_vram_local_002197F8(s32 sbp, s32 spsm, s32 sx, s32 sy, s32 a4, s32 a5, s32 dbp, s32 dpsm, s32 dx, s32 dy, s32 w, s32 h) {
    union { u128 q; u32 w[4]; } pk;
    s32 ch;
    s32 bw;
    u64 *d;
    ch = sceDmaGetChan(2);
    bw = w / 64;
    if (bw == 0) bw = 1;
    pk.q = 0;
    d = D_0053B790;
    pk.w[0] = 5;
    pk.w[1] = (u32)d;
    d[0] = 0x1100000000008004;
    d[1] = 0xE;
    d[2] = (u64)sbp | ((u64)bw << 16) | ((u64)spsm << 24) | ((u64)dbp << 32) | ((u64)bw << 48) | ((u64)dpsm << 56);
    d[3] = 0x50;
    d[4] = (u64)sx | ((u64)sy << 16) | ((u64)dx << 32) | ((u64)dy << 48);
    d[5] = 0x51;
    d[6] = (u64)w | ((u64)h << 32);
    d[7] = 0x52;
    d[8] = 2;
    d[9] = 0x53;
    FlushCache(0);
    sceGsSyncPath(0, 0);
    sceDmaSend(ch, (s32)&pk);
    sceGsSyncPath(0, 0);
}

void meswin_upload_font_textures_00219988(void) {
    u8 *e = D_00520260 + meswin_get_font_bank_index_00217630() * 16;
    gs_upload_image_at_origin_00219730(*(s32 *)e, 0x3C00, 0x14, 0, 0, *(s16 *)(e + 0xC), *(s16 *)(e + 0xE));
    if (btl_is_active_001BE388()) { if (btl_get_fe4_if_loaded_001BEF48()) gs_upload_image_at_origin_00219730(*(s32 *)(D_00520260 + 0x20), 0x3D00, 0x14, 0, 0, *(s16 *)(D_00520260 + 0x2C), *(s16 *)(D_00520260 + 0x2E));
    } else { if (atel_get_event_resource_ptr_0015C0A0()) gs_upload_image_at_origin_00219730(*(s32 *)(D_00520260 + 0x10), 0x3D00, 0x14, 0, 0, *(s16 *)(D_00520260 + 0x1C), *(s16 *)(D_00520260 + 0x1E));
    } gs_upload_image_at_origin_00219730(D_005202B4, 0x3D40, 0x13, 0, 0, 0x100, 0xC0);
    gs_upload_image_at_origin_00219730(D_005202CC, 0x3E00, 0x13, 0, 0, 0x100, 0x100);
    gs_upload_image_at_origin_00219730(D_005202D0, 0x3F00, 0x13, 0, 0, 0x100, 0x100);
    gs_upload_image_at_origin_00219730(D_005202C4, 0x2EA0, 0, 0, 0, 0x40, 0x40);
    if (!sys_get_language_00218E40()) meswin_upload_portraits_00220280();
}

void meswin_upload_font_textures_min_00219AF8(void) {
    u8 *e = D_00520260 + meswin_get_font_bank_index_00217630() * 16;
    gs_upload_image_at_origin_00219730(*(s32 *)e, 0x3C00, 0x14, 0, 0, *(s16 *)(e + 0xC), *(s16 *)(e + 0xE));
    gs_upload_image_at_origin_00219730(D_005202C4, 0x2EA0, 0, 0, 0, 0x40, 0x40);
}

typedef struct { s32 x0; u8 p4[8]; s16 xC; s16 xE; u8 p10[0x30]; s32 x40; u8 p44[8]; s16 x4C; s16 x4E; } SD_00219B68;

void meswin_upload_font_textures_menu_00219B68(void) {
    if (sys_get_language_00218E40() == 0) gs_upload_image_at_origin_00219730(((SD_00219B68 *)D_00520260)->x0, 0x3C00, 0x14, 0, 0, ((SD_00219B68 *)D_00520260)->xC, ((SD_00219B68 *)D_00520260)->xE);
    else gs_upload_image_at_origin_00219730(((SD_00219B68 *)D_00520260)->x40, 0x3C00, 0x14, 0, 0, ((SD_00219B68 *)D_00520260)->x4C, ((SD_00219B68 *)D_00520260)->x4E);
    gs_upload_image_at_origin_00219730(D_005202CC, 0x3E00, 0x13, 0, 0, 0x100, 0x100);
    gs_upload_image_at_origin_00219730(D_005202B4, 0x3D40, 0x13, 0, 0, 0x100, 0xC0);
    gs_upload_image_at_origin_00219730(D_005202C4, 0x2EA0, 0, 0, 0, 0x40, 0x40);
}

void meswin_upload_font_textures_full_00219C48(void) {
    if (sys_get_language_00218E40() == 0) gs_upload_image_at_origin_00219730(((SD_00219C48 *)D_00520260)->x0, 0x3C00, 0x14, 0, 0, ((SD_00219C48 *)D_00520260)->xC, ((SD_00219C48 *)D_00520260)->xE);
    else gs_upload_image_at_origin_00219730(((SD_00219C48 *)D_00520260)->x40, 0x3C00, 0x14, 0, 0, ((SD_00219C48 *)D_00520260)->x4C, ((SD_00219C48 *)D_00520260)->x4E);
    gs_upload_image_at_origin_00219730(D_005202CC, 0x3E00, 0x13, 0, 0, 0x100, 0x100);
    gs_upload_image_at_origin_00219730(D_005202D0, 0x3F00, 0x13, 0, 0, 0x100, 0x100);
    gs_upload_image_at_origin_00219730(D_005202B4, 0x3D40, 0x13, 0, 0, 0x100, 0xC0);
    gs_upload_image_at_origin_00219730(D_005202C4, 0x2EA0, 0, 0, 0, 0x40, 0x40);
    if (sys_get_language_00218E40() == 0) meswin_upload_portraits_00220280();
}

void meswin_upload_screen_textures_00219D60(void) {
    s32 i;
    s32 *a;
    s32 *b;
    gs_upload_image_at_origin_00219730(D_005202D4, 0x3700, 0x14, 0, 0, 0x100, 0x100);
    gs_upload_image_at_origin_00219730(D_005202D8, 0x3800, 0x14, 0, 0, 0x180, 0x180);
    if (loading_test_loaded_flags_0023A030(1) != 0) { for (i = 0;
    i < 9;
    i++) { a = oef_get_data_002BCFF8(0x1B34000, 2, i);
    b = oef_get_data_002BCFF8(0x1B34000, 3, i);
    op_oef2_texture_load(a, 1);
    op_oef2_clut_load(b, 1);
    } } if (loading_test_loaded_flags_0023A030(8) != 0) { for (i = 0;
    i < 2;
    i++) { a = oef_get_data_002BCFF8(0x1BC4000, 2, i);
    b = oef_get_data_002BCFF8(0x1BC4000, 3, i);
    op_oef2_texture_load(a, 1);
    op_oef2_clut_load(b, 1);
    } };
}

void meswin_upload_tim2_current_00219EA8(void) {
    s32 *a = oef_get_data_002BCFF8(ky_get_flag_0046B404_002F6F38(), 2, 0);
    s32 *b = oef_get_data_002BCFF8(ky_get_flag_0046B404_002F6F38(), 3, 0);
    op_oef2_texture_load(a, 1);
    op_oef2_clut_load(b, 1);
}

typedef struct { s32 (*f0)(s32, s32, s32, s32); s32 pad; s32 (*f8)(s32); s32 padc; s32 (*f10)(s32); } V219F18;
void meswin_read_file_00219F18(s32 n, s32 a, s32 b) {
    V219F18 *v = (V219F18 *)mscd_get_env_00172340();
    v->f10(n);
    v->f0(a, b, 0, 0);
    v->f8(0);
}

s32 meswin_load_file_alloc_00219F90(s32 a0, s32 a1) {
    void **t = mscd_get_env_00172340();
    s32 r;
    ((void (*)(s32))t[4])(a0);
    r = ((s32 (*)(s32))t[5])(a1);
    if (r == 0) return 0;
    mem_set_next_alignment_00125AA8(0x40);
    r = mem_alloc_named_00126F68(r, 1, (s32)D_00483D28, 0xC8B);
    if (r == 0) return 0;
    meswin_read_file_00219F18(a0, a1, r);
    return r;
}

void meswin_read_file_if_present_0021A038(s32 a, s32 b, s32 c) {
    void **t = mscd_get_env_00172340();
    ((void (*)(s32))t[4])(a);
    if (((s32 (*)(s32))t[5])(b)) ((void (*)(s32, s32, s32, s32))t[0])(b, c, 0, 0);
}

s32 meswin_file_sync_poll_0021A0B8(void) {
    s32 r = ((s32 (*)(s32))*(s32 *)((u8 *)mscd_get_env_00172340() + 8))(1);
    return r;
}

s32 meswin_file_sync_wait_0021A0E0(void) {
    s32 r = ((s32 (*)(s32))*(s32 *)((u8 *)mscd_get_env_00172340() + 8))(0);
    return r;
}

typedef union { u128 q; u32 w[4]; u64 d[2]; } Tag21A108;

void meswin_load_image_as_dma_packet_0021A108(s32 a0, s32 dbp, s32 psm, s32 x, s32 y, s32 w, s32 h) {
    s32 dma = sceDmaGetChan(2);
    void **t = mscd_get_env_00172340();
    s32 size;
    u8 *p;
    s32 qwc;
    s32 bw;
    u64 *d;

    ((void (*)(s32))t[4])(0x12);
    size = ((s32 (*)(s32))t[5])(a0);
    p = (u8 *)mem_alloc_named_00126F68(size + 0x70, 1, (s32)D_00483D28, 0xD13);
    if (p != 0) {
        ((Tag21A108 *)p)[1].d[0] = 0x1100000000000004;
        qwc = size / 16;
        bw = w / 64;
        ((Tag21A108 *)p)->q = 0;
        ((Tag21A108 *)p)->w[0] = (qwc + 6) | 0x70000000;
        if (bw == 0) bw = 1;
        d = (u64 *)(p + 0x10);
        ((Tag21A108 *)p)[1].d[1] = 0xE;
        ((Tag21A108 *)p)[2].d[0] = ((u64)dbp << 32) | ((u64)bw << 48) | ((u64)psm << 56);
        ((Tag21A108 *)p)[2].d[1] = 0x50;
        ((Tag21A108 *)p)[3].d[0] = ((u64)x << 32) | ((u64)y << 48);
        ((Tag21A108 *)p)[3].d[1] = 0x51;
        ((Tag21A108 *)p)[4].d[0] = w | ((u64)h << 32);
        ((Tag21A108 *)p)[4].d[1] = 0x52;
        ((Tag21A108 *)p)[5].d[1] = 0x53;
        ((Tag21A108 *)p)[6].d[0] = (qwc | 0x8000) | 0x0900000000000000;
        ((Tag21A108 *)p)[6].d[1] = 0x54;
        d[8] = 0;
        ((void (*)(s32, u8 *, s32, s32))t[0])(a0, p + 0x70, 0, 0);
        ((s32 (*)(s32))t[2])(0);
        FlushCache(0);
        sceGsSyncPath(0, 0);
        sceDmaSend(dma, (s32)p);
        sceGsSyncPath(0, 0);
        mem_free_00127188((s32)p, 1);
    }
}

void *meswin_get_build_date_0021A328(void) {
    return &D_00483D38;
}

void *meswin_get_build_date_b_0021A338(void) {
    return &D_00483D38;
}

void *meswin_get_build_date_c_0021A348(void) {
    return &D_00483D38;
}

void *meswin_get_build_date_d_0021A358(void) {
    return &D_00483D38;
}

void stub_0021A368(void) {
}

void movie_init_window_system_0021A370(void) {
    scePrintf(D_00483D50);
    meswin_clear_pad_state_00219288();
    dbg_reset_print_buffer_002205B8();
    D_0037BB3C = 1;
    D_0037BB40 = 0;
    D_0053BAE8 = 0;
}

void movie_update_windows_0021A3C0(void) {
    D_0037BB40 = 1;
    if (D_0053BAE8 & 1) meswin_update_all_002179D0();
    D_0053BAE8++;
}

typedef struct { u8 pad[0x2C]; s32 (*unk2C)(void); } Unk21A410;

void draw_set_tex_and_offset_00213D80(s32 a, s32 b, s32 c, s32 d);
void draw_set_scissor2_unclamped_0020D4E8(s32 a, s32 b, s32 c, s32 d);
void draw_black_rect_00207060(s32 a, s32 b, s32 c, s32 d);
void meswin_draw_all_overlay_00217EB0(void);
void draw_flat_rect_subpixel_00207120(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern s32 D_005B8D10;
extern s32 D_005B8D14;

void movie_draw_frame_0021A410(void) {
    meswin_upload_font_textures_min_00219AF8();
    draw_begin_packet_002065B8();
    draw_set_tex_and_offset_00213D80(0x180, 0x200, 0x1A0, 0);
    draw_set_scissor2_unclamped_0020D4E8(0, 0, 0x200, 0x180);
    draw_black_rect_00207060(0, 0, 0x200, 0x180);
    draw_send_packet_interrupt_safe_002066A8();
    draw_begin_packet_002065B8();
    draw_flat_rect_00206E68(0, 0, 0x200, 0x100, 0, 0, 0, 0x10);
    draw_send_packet_interrupt_safe_002066A8();
    meswin_draw_all_overlay_00217EB0();
    draw_begin_packet_002065B8();
    draw_set_tex_and_offset_00213D80(0x1A0, 0x200, 0x1A0, 0);
    draw_set_scissor2_unclamped_0020D4E8(0, 0, 0x200, 0x80);
    draw_screen_distort_strips_0020AF40(0x3000);
    draw_send_packet_interrupt_safe_002066A8();
    draw_begin_packet_002065B8();
    if (((Unk21A410 *)D_0035F880)->unk2C() == 0) {
        draw_set_tex_and_offset_00213D80(0x1C0, 0x200, 0x1A0, 0);
        draw_set_scissor2_unclamped_0020D4E8(0, 0, 0x200, 0x40);
        draw_screen_wave_lines_0020B140(0x3400, 0);
    } else {
        draw_set_tex_and_offset_00213D80(0x1D0, 0x200, 0x1A0, 0);
        draw_set_scissor2_unclamped_0020D4E8(0, 0, 0x200, 0x40);
        draw_screen_wave_lines_0020B140(0x3400, 1);
    }
    draw_send_packet_interrupt_safe_002066A8();
    draw_begin_packet_002065B8();
    if (((Unk21A410 *)D_0035F880)->unk2C() == 0) {
        draw_set_tex_and_offset_00213D80(D_005B8D10, 0x280, 0xE0, 0);
        draw_set_scissor2_unclamped_0020D4E8(0, 0, 0x280, 0xD0);
        draw_copy_screen_strip_0020AD98(0x3800, 0, 0xA4);
    } else {
        draw_set_tex_and_offset_00213D80(D_005B8D14, 0x280, 0xE0, 0);
        draw_set_scissor2_unclamped_0020D4E8(0, 0, 0x280, 0xD0);
        draw_copy_screen_strip_0020AD98(0x3A00, 0, 0xA4);
    }
    if (sys_get_video_mode_flag_00218E70() == 1) {
        draw_flat_rect_subpixel_00207120(0, 0, 0x280, 1, 0, 0, 0, 0x80);
    }
    draw_send_packet_interrupt_safe_002066A8();
}

void movie_term_window_system_0021A668(void) {
    scePrintf(D_00483D60);
    D_0037BB40 = 0;
    D_0037BB3C = 0;
}

void meswin_clear_atb_debug_print_flag_0021A698(void) {
    D_0037BB44 = 0;
}

s32 return_zero_0021A6A8(void) {
    return 0;
}

extern u8 D_00483D70[];
extern u8 D_00483D78[];
extern u8 D_00483D80[];
extern u8 D_00483D88[];

s32 meswin_format_number_0021A6B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s8 tmp[0x20];
    s8 buf[0x20];
    s32 val;
    u32 kind;
    s32 min;
    s32 sec;
    s32 frac;
    s8 *src;
    s32 mode;
    /* pinned: last-resort steering, reproduces the original spill of the flag word through $3 */
    register u32 k __asm__("$3");
    s32 len;
    s32 i;
    s32 j;
    s32 n;
    s32 count;

    {
        s32 lim = -1;
        val = 0;
        if (arg0 > lim) val = arg0;
    }
    mode = arg4 & 0xFFFF;
    k = (u32)arg4 >> 16;
    kind = k;
    switch (mode) {
    case 2:
        /* emits nothing: keeps k alive so the copy to kind stays separate */
        __asm__("" : : "r"(k));
        sprintf((u8 *)tmp, (s32)D_00483D70, arg2);
        sprintf((u8 *)buf, (s32)tmp, val);
        break;
    case 1:
        if (arg2 == 0) sprintf((u8 *)tmp, (s32)D_00483D78);
        else sprintf((u8 *)tmp, (s32)D_00483D80, arg2);
        sprintf((u8 *)buf, (s32)tmp, val);
        break;
    case 4:
        min = timer_get_12c_00159648() / 60;
        sec = timer_get_12c_00159648() % 60;
        frac = timer_get_centiseconds_00159668();
        goto time;
    case 8: {
        u8 *e = D_0053B750[val];
        min = *(s32 *)(e + 0x34) / 60;
        sec = *(s32 *)(e + 0x34) % 60;
        frac = *(s32 *)(e + 0x3C);
    }
    time:
        buf[0] = 0;
        if (arg2 >= 2) {
            sprintf((u8 *)tmp, (s32)D_00483D88, min);
            strcat((u8 *)buf, (u8 *)tmp);
            strcat((u8 *)buf, D_0037BA70);
        }
        if (arg2 > 0) {
            sprintf((u8 *)tmp, (s32)D_00483D88, sec);
            strcat((u8 *)buf, (u8 *)tmp);
            strcat((u8 *)buf, D_0037BA70);
        }
        sprintf((u8 *)tmp, (s32)D_00483D88, frac);
        strcat((u8 *)buf, (u8 *)tmp);
        break;
    default:
        sprintf((u8 *)tmp, (s32)D_00483D70, arg2);
        sprintf((u8 *)buf, (s32)tmp, val);
        break;
    }
    len = strlen((s32)buf);
    for (src = buf; *src != 0; src++) {
        if (*src == ' ') {
            if (sys_get_language_00218E40() == 0 && config_get_bit15_001CF6E8() == 0) *src = arg3 ? 0x5D : 0x5E;
            else *src = arg3 ? -1 : -2;
        }
    }
    src = buf;
    if (kind == 0x20000) {
        count = (len + 2) / 3;
        for (i = 0; i < count; i++) {
            n = len % 3;
            if (n == 0) n = 3;
            for (j = 0; j < n; j++) *(*(s8 **)&arg1)++ = *src++;
            len -= n;
            *(*(s8 **)&arg1)++ = 0x46;
        }
        *(s8 *)arg1 = 0;
    } else {
        strcpy(arg1, (s32)buf);
    }
    return val;
}

s32 meswin_format_int_0021AA68(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = meswin_format_number_0021A6B0(arg0, arg1, 0, 0, arg2 | 0x10000);
    return r;
}

s32 meswin_format_int_width_0021AA90(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 r = meswin_format_number_0021A6B0(arg0, arg1, arg2, 0, arg3 | 0x10000);
    return r;
}

s32 meswin_format_number_mode2_0021AAB8(s32 arg0, s32 arg1) {
    s32 r = meswin_format_number_0021A6B0(arg0, arg1, 0, 0, 0x20000);
    return r;
}

s32 meswin_format_work_timer_0021AAE0(s32 arg0, s32 arg1) {
    s32 r = meswin_format_number_0021A6B0(0, arg1, arg0, 0, 0x10004);
    return r;
}

s32 meswin_format_param_time_0021AB10(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = meswin_format_number_0021A6B0(arg0, arg2, arg1, 0, 0x10008);
    return r;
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
} Glyph0021AB40;

static inline void setCell0021AB40(Glyph0021AB40 *g, s32 n, u8 w) {
    s8 c;
    g->h = 0x12;
    c = w;
    g->w = c;
    g->u0 = n % 18 / 2 * 14;
    g->v0 = n / 18 * 18;
    g->u1 = g->u0 + c;
    g->v1 = g->v0 + 0x12;
    g->x4 = n & 1;
}

u8 *meswin_get_glyph_0021AB40(u8 *str, Glyph0021AB40 *g) {
    s32 n = 0;
    s32 tbp;
    u8 *base;
    s32 u;
    s32 v;
    if (D_0037BB30 == 1) {
        if (sys_get_language_00218E40()) {
            tbp = 0x3C00;
        } else if (config_get_bit15_001CF6E8()) {
            tbp = 0x3C00;
        } else {
            tbp = 0x3C00;
        }
    } else {
        tbp = 0x3C00;
    }
    if (sys_get_language_00218E40() == 0 && config_get_bit15_001CF6E8() == 0 && (*str == 0x5C || *str == 0x5D || *str == 0x5E)) {
        n = 10;
        g->xE = 0;
        g->x2 = 0x14;
        g->tbp = tbp;
        setCell0021AB40(g, n, n);
        return str + 1;
    }
    if (*str >= 0x2C) {
        base = (u8 *)meswin_get_font_widths_00219020(meswin_get_font_bank_index_00217630());
        if (*str < 0x30) {
            n = (*str++ - 0x2B) * 0xD0;
        }
        u = *str;
        v = n - 0x30;
        n = v + u;
        g->x2 = 0x14;
        g->tbp = tbp;
        if ((u32)(n - 0xEA) < 0x1A) g->xE = 2;
        else g->xE = 0;
        setCell0021AB40(g, n, base[n]);
        return str + 1;
    }
    if (*str == 0x2A || *str == 0x2B) {
        s32 r;
        base = (u8 *)meswin_get_font_widths_00219020(1);
        n = (str[0] - 0x2A) * 0xD0;
        r = n - 0x30;
        n = r + str[1];
        g->tbp = 0x3D00;
        g->xE = 0;
        g->x2 = 0x14;
        setCell0021AB40(g, n, base[n]);
        return str + 2;
    } else if (*str == 0x28 || *str == 0x29) {
        s32 r;
        base = (u8 *)meswin_get_font_widths_00219020(2);
        n = (str[0] - 0x28) * 0xD0;
        r = n - 0x30;
        n = r + str[1];
        g->tbp = 0x3D00;
        g->xE = 0;
        g->x2 = 0x14;
        setCell0021AB40(g, n, base[n]);
        return str + 2;
    } else if (*str == 0x26 || *str == 0x27) {
        s32 r;
        base = (u8 *)meswin_get_font_widths_00219020(3);
        n = (str[0] - 0x26) * 0xD0;
        r = n - 0x30;
        n = r + str[1];
        g->tbp = 0x3D00;
        g->xE = 0;
        g->x2 = 0x14;
        setCell0021AB40(g, n, base[n]);
        return str + 2;
    }
    return str;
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
} Glyph0021AE50;

static inline void setCell0021AE50(Glyph0021AE50 *g, s32 n, u8 w) {
    s8 c;
    g->h = 0x12;
    c = w;
    g->w = c;
    g->u0 = n % 18 / 2 * 14;
    g->v0 = n / 18 * 18;
    g->u1 = g->u0 + c;
    g->v1 = g->v0 + 0x12;
    g->x4 = n & 1;
}

u8 *meswin_get_glyph_alt_0021AE50(u8 *str, Glyph0021AE50 *g, s32 flag) {
    s32 n = 0;
    u8 *base;
    s32 u;
    s32 v;
    if (sys_get_language_00218E40() == 0 && flag == 0) {
        if (sys_get_language_00218E40() == 0 && config_get_bit15_001CF6E8() == 0 && (*str == 0x5C || *str == 0x5D || *str == 0x5E)) {
            n = 10;
            g->tbp = 0x3C00;
            g->x2 = 0x14;
            g->xE = 0;
            setCell0021AE50(g, n, n);
            return str + 1;
        }
        if (*str >= 0x2C) {
            base = (u8 *)meswin_get_font_widths_00219020(0);
            if (*str < 0x30) {
                n = (*str++ - 0x2B) * 0xD0;
            }
            u = *str;
            v = n - 0x30;
            n = v + u;
            g->tbp = 0x3C00;
            g->x2 = 0x14;
            if ((u32)(n - 0xEA) < 0x1A) g->xE = 2;
            else g->xE = 0;
            setCell0021AE50(g, n, base[n]);
            return str + 1;
        }
    } else {
        if (*str >= 0x2C) {
            base = (u8 *)meswin_get_font_widths_00219020(4);
            n = *str - 0x30;
            g->tbp = 0x3C00;
            g->x2 = 0x14;
            setCell0021AE50(g, n, base[n]);
            return str + 1;
        }
    }
    return str;
}

s32 meswin_get_char_width_0021B0C0(s32 arg0, s32 arg1) {
    s32 b[4];
    meswin_measure_char_0021B148(arg0, b, 0, arg1);
    return b[0];
}

void meswin_get_char_size_0021B0E8(s32 a, s32 b, s32 c, s32 d) {
    register s32 e asm("$16") = d; /* steering: the original keeps d in a saved register it never reads */
    ((void (*)(void))sys_get_language_00218E40)();
    meswin_measure_char_0021B148(a, (s32 *)c, 0, b);
    __asm__("" :: "r"(e));
}

/* MATCH 1/1 with the meswin_measure_char_0021B148 PAD_BEFORE_BRANCH entry in tools/fix_cc_asm.py (see fix_pad.py). */

s32 meswin_measure_char_0021B148(s32 arg0, s32 *arg1, s32 arg2, s32 arg3) {
    s8 *tbl;
    s32 idx;
    u32 c;
    s32 sum;
    s32 width;

    tbl = (s8 *)meswin_get_font_widths_00219020(0);
    {
    u32 first = *(u8 *)arg0;
    idx = first - 0x30;
    if (first >= 0x30) {
        if (sys_get_language_00218E40() == 0 && config_get_bit15_001CF6E8() == 0) {
            tbl = (s8 *)meswin_get_font_widths_00219020(0);
        } else {
            tbl = (s8 *)meswin_get_font_widths_00219020(4);
        }
        idx = *(u8 *)arg0 - 0x30;
    }
    }
    c = *(char *)arg0;
    c &= 0xFF;
    if ((u32)(c - 0x2C) < 4) {
        tbl = (s8 *)meswin_get_font_widths_00219020(0);
        { s32 t = (((u8 *)arg0)[0] - 0x2B) * 0xD0 - 0x30; idx = t + ((u8 *)arg0)[1]; }
        c = ((u8 *)arg0)[0];
    }
    if ((u32)(c - 0x2A) < 2) {
        tbl = (s8 *)meswin_get_font_widths_00219020(1);
        { s32 t = (((u8 *)arg0)[0] - 0x2A) * 0xD0 - 0x30; idx = t + ((u8 *)arg0)[1]; }
        c = ((u8 *)arg0)[0];
    }
    if ((u32)(c - 0x28) < 2) {
        tbl = (s8 *)meswin_get_font_widths_00219020(2);
        { s32 t = (((u8 *)arg0)[0] - 0x28) * 0xD0 - 0x30; idx = t + ((u8 *)arg0)[1]; }
        c = ((u8 *)arg0)[0];
    }
    if ((u32)(c - 0x26) < 2) {
        tbl = (s8 *)meswin_get_font_widths_00219020(3);
        { s32 t = (((u8 *)arg0)[0] - 0x26) * 0xD0 - 0x30; idx = t + ((u8 *)arg0)[1]; }
        c = ((u8 *)arg0)[0];
    }
    sum = 0;
    if (c == 0x47) {
        do {
            sum += tbl[idx];
            arg0++;
        } while (*(u8 *)arg0 == 0x47);
    } else {
        sum = tbl[idx];
    }
    width = 0x12;
    switch (arg3 & 0xC00) {
    case 0:
        sum += 2;
        width = 0x14;
        break;
    case 0x400:
        sum += 4;
        width = 0x16;
        break;
    }
    if (arg1 != 0) *arg1 = sum;
    if (arg2 != 0) *(s32 *)arg2 = width;
    if (*(u8 *)arg0 >= 0x30U) {
        if (*(u8 *)arg0 == 0x47) {
            do {
                arg0++;
            } while (*(u8 *)arg0 == 0x47);
        } else {
            arg0++;
        }
    } else {
        arg0 += 2;
    }
    return arg0;
}

s32 meswin_measure_char_forward_0021B3B8(s32 arg0, s32 * arg1, s32 arg2, s32 arg3) {
    s32 r = meswin_measure_char_0021B148(arg0, arg1, arg2, arg3);
    return r;
}

s32 meswin_measure_string_0021B3D8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = meswin_measure_text_0021B500(-1, arg0, arg1, arg2, 0, 0, 0);
    return r;
}

s32 meswin_measure_string_flags_0021B410(s32 a, s32 b, s32 c, s32 d, s32 e) {
    s32 r = meswin_measure_text_0021B500(-1, a, b, c, d, e, 0);
    return r;
}

s32 meswin_measure_string_in_window_0021B450(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 r = meswin_measure_text_0021B500(arg0, arg1, arg2, arg3, 0, 0, 0);
    return r;
}

s32 meswin_measure_line_0021B478(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 r = meswin_measure_text_0021B500(arg0, arg1, arg2, arg3, arg4, arg5, 0);
    return r;
}

s32 meswin_measure_line_mode1_0021B498(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 r = meswin_measure_text_0021B500(arg0, arg1, arg2, arg3, arg4, arg5, 1);
    return r;
}

s32 meswin_measure_page_0021B4B8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 r = meswin_measure_text_0021B500(arg0, arg1, arg2, arg3, 0, 0, 2);
    return r;
}

s32 meswin_measure_page_flags_0021B4E0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 r = meswin_measure_text_0021B500(arg0, arg1, arg2, arg3, arg4, arg5, 2);
    return r;
}

void meswin_build_choice_navigation_0021C8E0(s32);
void meswin_setup_choice_columns_0021E210();
s32 meswin_get_button_glyph_width_0021E2F8(s32 c);
typedef struct { u8 pad[0x180]; s32 a; s32 b; s32 c; s32 d; } MsgAt;
typedef struct { s32 a; s32 b; s32 c; s32 d; s32 pad[4]; } MsgSlot;
typedef struct { u8 pad[0x180]; MsgSlot e[4]; } MsgWin;

s32 meswin_measure_text_0021B500(s32 id, s32 text, s32 outW, s32 outH, s32 flags, s32 mode, s32 draw) {
    u8 buf[0x20];
    s32 cw;
    s32 ch;
    s32 w;
    s32 tmp;
    u8 *s = (u8 *)text;
    u32 f = flags;
    s32 x = 0;
    s32 lineW = 0;
    s32 y = 0;
    s32 lineH = 0;
    s32 maxW = 0;
    s32 maxY = 0;
    s32 open = 0;
    s32 n = 0;
    s32 acc = 0;
    s32 run = 1;

    do {
        w = 0;
        switch (meswin_get_char_class_0021E478(*s)) {
        case 4:
            meswin_measure_char_0021B148((s32)s, &cw, (s32)&ch, f);
            if (lineH < ch) lineH = ch;
            w = cw;
            break;
        case 1:
            if (lineW < x) lineW = x;
            y += lineH + 1;
            x = 0;
            switch (*s) {
            case 0:
                run = 0;
                break;
            case 1:
            case 2:
                if (mode == 2) lineW += 0x12;
                if (mode == 1 || mode == 2) run = 0;
                break;
            case 3:
                if (mode == 3) run = 0;
                break;
            }
            if (maxY < y) maxY = y;
            if (maxW < lineW) maxW = lineW;
            if (*s <= 2) y = 0;
            if (open == 1) ((MsgWin *)D_0053A630[id])->e[n].b = acc;
            open = 0;
            acc = 0;
            break;
        case 2:
            if (*s == 7) {
                if ((u8)(s[1] - 0xE0) < 0x10) {
                    w = s[1] - 0xE0;
                } else if ((u8)(s[1] - 0x40) < 0x7E) {
                    if (id == -1) x = (s[1] - 0x40) * 4;
                    else x = *(s16 *)(D_0053A630[id] + 0xB6) + (s[1] - 0x40) * 4;
                } else if (draw >= 2) {
                    meswin_measure_line_0021B478(id, (s32)(s + 2), (s32)&w, (s32)&tmp, f, 3);
                    if (s[1] == 0x31) x = *(s16 *)(D_0053A630[id] + 0xB6) + (*(s32 *)(D_0053A630[id] + 0x9C) - w) / 2;
                    if (s[1] == 0x32) x = *(s16 *)(D_0053A630[id] + 0xB6) + (*(s32 *)(D_0053A630[id] + 0x9C) - w);
                    w = 0;
                }
                break;
            }
            if (*s == 0xC && id != -1) {
                if ((u32)(s[1] - 0x40) < 0x10) *(s16 *)(D_0053A630[id] + 0x88) = 1;
            }
            if (*s == 0xE) {
                if (s[1] == 0x40) f |= 0x1000;
                if (s[1] == 0x41) {
                    if ((f & 0x1000) && x > 0) w = 5;
                    f &= 0xFFFFEFFF;
                }
            }
            if (*s == 0x10 && draw != 0) {
                if ((u8)(s[1] - 0x50) < 7) {
                    u8 **p = &D_0053A630[id];
                    meswin_format_int_width_0021AA90(*(s32 *)(*p + 0x14C), (s32)buf, s[1] - 0x4F, 2);
                    meswin_measure_line_0021B478(id, (s32)buf, (s32)&w, (s32)&tmp, f, 0);
                    meswin_setup_choice_columns_0021E210(id, s[1] - 0x4F, x, y, w);
                    if (draw == 2) (*p)[0x142] = 1;
                } else if (draw == 2) {
                    if (open == 1) ((MsgWin *)D_0053A630[id])->e[n].b = acc;
                    open = 0;
                    if (s[1] != 0xFF) {
                        u8 *p;
                        n = s[1] - 0x30;
                        p = D_0053A630[id];
                        acc = 0;
                        open = 1;
                        ((MsgAt *)(p + (n << 5)))->a = 1;
                        ((MsgAt *)(p + (n << 5)))->c = x;
                        ((MsgAt *)(p + (n << 5)))->d = y;
                        if (s[1] != 0xFF) p[0x142] = open;
                    }
                }
            }
            break;
        case 3:
            meswin_measure_substituted_in_window_0021C730(id, (s32)s, f, (s32)&cw, (s32)&ch);
            if (lineH < ch) lineH = ch;
            w = cw;
            break;
        case 6:
            if (s[1] < 0x50) w = meswin_get_button_glyph_width_0021E2F8(s[1]);
            if ((u8)(s[1] - 0x60) < 0x20) w = 0x14;
            if ((u8)(s[1] - 0x80) < 7) w = 0x14;
            if (s[1] == 0x88) w = 0x40;
            if ((u8)(s[1] - 0x89) < 2) w = 0x1E;
            if (lineH < 0x14) lineH = 0x14;
            break;
        case 5:
            break;
        }
        x += w;
        if (open == 1) acc += w;
        s = meswin_next_char_0021E4C8(s);
    } while (run);

    if (outW) *(s32 *)outW = maxW;
    if (outH) *(s32 *)outH = maxY - 1;
    if (draw == 2 && *(s8 *)(D_0053A630[id] + 0x143) == 1) ((s32 (*)(s32))meswin_build_choice_navigation_0021C8E0)(id);
    return (s32)s;
}

void meswin_set_param_type_0021BB70(s32 arg0, s32 arg1, u8 arg2) {
    *(arg1 * 8 + D_0053B750[arg0]) = arg2;
}

void meswin_set_param_value_0021BB98(s32 arg0, s32 arg1, s32 arg2) {
    *(s32 *)(arg1 * 8 + D_0053B750[arg0] + 4) = arg2;
}

void meswin_set_param_type_b_0021BBC0(s32 i, s32 j, s32 v) {
    D_0053B750[i][j * 8] = v;
    D_0053B750[i][j * 8 + 1] = v;
}

void meswin_set_param_value_b_0021BBF0(s32 arg0, s32 arg1, s32 arg2) {
    *(s32 *)(arg1 * 8 + D_0053B750[arg0] + 4) = arg2;
}

void meswin_set_param_type_c_0021BC18(s32 i, s32 j, s32 v) {
    D_0053B750[i][j * 8] = v;
    D_0053B750[i][j * 8 + 1] = v;
}

void meswin_set_param_value_c_0021BC48(s32 arg0, s32 arg1, s32 arg2) {
    *(s32 *)(arg1 * 8 + D_0053B750[arg0] + 4) = arg2;
}

s32 meswin_get_param_value_0021BC70(s32 arg0, s32 arg1) {
    return *(s32 *)(arg1 * 8 + D_0053B750[arg0] + 4);
}

extern s32 *D_00520250;

/* Loads the two text tables and turns their 16 section offsets into addresses. */
void meswin_load_message_tables_0021BC98(void) {
    s32 i;

    D_00520250 = (s32 *)meswin_load_file_alloc_00219F90(0x12, 2);
    D_00520248[0] = (u8 *)D_00520250;
    for (i = 0; i < 16; i++) {
        if (D_00520250[i] > 0) {
            ((s32 *)D_00520248[0])[i] = (s32)D_00520250 + D_00520250[i];
        } else {
            ((s32 *)D_00520248[0])[i] = 0;
        }
    }
    if (sys_get_zero_language_flag_00218E60() == 1) {
        D_00520250 = (s32 *)meswin_load_file_alloc_00219F90(4, 2);
        D_00520248[1] = (u8 *)D_00520250;
        for (i = 0; i < 16; i++) {
            if (D_00520250[i] > 0) {
                ((s32 *)D_00520248[1])[i] = (s32)D_00520250 + D_00520250[i];
            } else {
                ((s32 *)D_00520248[1])[i] = 0;
            }
        }
    }
}

s32 meswin_get_string_by_1ce6b8_0021BD90(s32 arg0) {
    s32 b[4];
    u16 *p = (u16 *)btl_get_item_data_001CE6B8(arg0, b);
    return b[0] + *p;
}

s32 meswin_get_string_by_1ce858_0021BDB8(s32 arg0) {
    s32 b[4];
    u16 *p = (u16 *)btl_get_accessory_data_001CE858(arg0, b);
    return b[0] + *p;
}

s32 meswin_get_string_by_1dfec0_0021BDE0(s32 arg0) {
    s32 r = btl_get_important_item_string_001DFEC0(arg0);
    return r;
}

s32 meswin_get_string_by_1ce7d8_0021BE00(s32 arg0) {
    s32 b[4];
    u16 *p = (u16 *)btl_get_job_data_001CE7D8(-1, arg0, b);
    return b[0] + *p;
}

s32 meswin_get_string_by_1ce830_0021BE30(s32 arg0) {
    s32 b[4];
    u16 *p = (u16 *)btl_get_plate_data_001CE830(arg0, b);
    return b[0] + *p;
}

s32 meswin_get_string_by_1d3ce0_0021BE58(void) {
    s32 r = return_zero_001D3CE0();
    return r;
}

s32 meswin_get_string_by_command_0021BE78(s32 arg0) {
    s32 b[4];
    u16 *p = (u16 *)btl_get_data_by_id_001CE088(arg0, b);
    return b[0] + *p;
}

s32 meswin_get_string_by_1ce6e0_0021BEA0(s32 arg0) {
    s32 b[4];
    u16 *p = (u16 *)btl_get_auto_ability_data_001CE6E0(arg0, b);
    return b[0] + *p;
}

typedef struct { u8 type; s8 kind; u8 pad[2]; s32 val; } Ent21BEC8;

typedef struct { u8 b; } SubCmd21BEC8;

extern u8 D_005201A0[];
extern u8 D_0037BAC8[];

s32 meswin_resolve_substitution_0021BEC8(s32 a, u8 *p0) {
    volatile u8 *p = p0;
    u8 buf[16];
    s32 b[4];
    s32 r = 0;
    s32 k = p0[0];
    s32 v = p[1] - 0x30;
    s32 base;
    SubCmd21BEC8 c;

    switch (k) {
    case 0x12: {
        c.b = p[1];
        if (c.b >= 0x50) {
            if ((u8)(c.b + 0x20) < 0x10) {
                if (c.b < 0xE4) {
                    ((s32 (*)(s32, u8 *))meswin_format_work_timer_0021AAE0)(c.b - 0xE0, D_005201A0);
                } else {
                    ((s32 (*)(s32, s32, u8 *))meswin_format_param_time_0021AB10)(a, p0[1] - 0xE4, D_005201A0);
                }
                r = (s32)D_005201A0;
            } else {
                s32 i = p[1];
                base = *(volatile s32 *)&D_00520240;
                i <<= 2;
                i += base;
                i = *(u16 *)(i - 0x140);
                r = base + i;
            }
        } else {
            if (a == -1) return 0;
            if (((Ent21BEC8 *)D_0053B750[a])[v].kind == -1) return (s32)D_0037BAC8;
            if (((Ent21BEC8 *)D_0053B750[a])[v].kind == 0) r = ((Ent21BEC8 *)D_0053B750[a])[v].val;
            if (((Ent21BEC8 *)D_0053B750[a])[v].kind == 1) {
                ((s32 (*)(s32, u8 *, s32))meswin_format_int_0021AA68)(((Ent21BEC8 *)D_0053B750[a])[v].val, D_005201A0, 1);
                r = (s32)D_005201A0;
            }
            if (((Ent21BEC8 *)D_0053B750[a])[v].kind == 2) {
                ((s32 (*)(s32, u8 *))meswin_format_number_mode2_0021AAB8)(((Ent21BEC8 *)D_0053B750[a])[v].val, D_005201A0);
                r = (s32)D_005201A0;
            }
            if (((Ent21BEC8 *)D_0053B750[a])[v].kind == 0x33) {
                r = meswin_get_string_by_1ce6b8_0021BD90(((Ent21BEC8 *)D_0053B750[a])[v].val);
            } else if (((Ent21BEC8 *)D_0053B750[a])[v].kind == 0x34) {
                r = ((s32 (*)(s32))meswin_get_string_by_1d3ce0_0021BE58)(((Ent21BEC8 *)D_0053B750[a])[v].val);
            } else if (((Ent21BEC8 *)D_0053B750[a])[v].kind == 0x35) {
                r = meswin_get_string_by_command_0021BE78(((Ent21BEC8 *)D_0053B750[a])[v].val);
            } else if (((Ent21BEC8 *)D_0053B750[a])[v].kind == 0x36) {
                r = meswin_get_string_by_1ce6e0_0021BEA0(((Ent21BEC8 *)D_0053B750[a])[v].val);
            } else if (((Ent21BEC8 *)D_0053B750[a])[v].kind == 0x38) {
                s32 y = save_find_monster_slot_001D26D0(((Ent21BEC8 *)D_0053B750[a])[v].val);
                if (y == 0xFF) {
                    r = (s32)D_0037BAC8;
                } else {
                    r = btl_get_player_base_record_001D0160(y);
                }
            } else {
                if ((u8)(((Ent21BEC8 *)D_0053B750[a])[v].kind - 0x13) < 0x11) {
                    ((Ent21BEC8 *)D_0053B750[a])[v].kind += ((Ent21BEC8 *)D_0053B750[a])[v].val / 0xD0;
                    ((Ent21BEC8 *)D_0053B750[a])[v].val %= 0xD0;
                    buf[0] = ((Ent21BEC8 *)D_0053B750[a])[v].kind;
                    buf[1] = *(u8 *)&((Ent21BEC8 *)D_0053B750[a])[v].val + 0x30;
                    buf[2] = 0;
                    r = ((s32 (*)(s32, u8 *))meswin_get_substitution_0021C6B0)(a, buf);
                }
                if ((u32)((u8)((Ent21BEC8 *)D_0053B750[a])[v].kind - 0x2B) < 8) {
                    ((s32 (*)(s32, u8 *, s32, s32))meswin_format_int_width_0021AA90)(((Ent21BEC8 *)D_0053B750[a])[v].val, D_005201A0, ((Ent21BEC8 *)D_0053B750[a])[v].kind - 0x2A, 1);
                    r = (s32)D_005201A0;
                }
            }
        }
        break;
    }
    case 0x13:
        r = btl_get_player_base_record_001D0160(v);
        break;
    case 0x16: {
        u16 *q = (u16 *)btl_get_item_data_001CE6B8(v, b);
        r = b[0] + *q;
        break;
    }
    case 0x17: {
        u16 *q = (u16 *)btl_get_accessory_data_001CE858(v, b);
        r = b[0] + *q;
        break;
    }
    case 0x19:
    case 0x1A:
    case 0x1B:
        base = *(s32 *)(D_00520248[config_get_bit15_001CF6E8()] + p[0] * 4 - 0x4C);
        r = base + *(u16 *)(v * 4 + base);
        break;
    case 0x22:
        if (v < 0x31) {
            u8 *m = (u8 *)tk_get_work_00130A40();
            if ((*(u8 *)((s32)m + v / 8 + 0x10C) >> (v % 8)) & 1) {
                base = *(s32 *)(D_00520248[config_get_bit15_001CF6E8()] + p[0] * 4 - 0x4C);
                r = base + *(u16 *)(v * 4 + base);
                break;
            }
        } else {
            if (save_has_important_item_001DFEF8(v < 0x40 ? v + 0x6FF3 : v + 0x6FC0)) {
                base = *(s32 *)(D_00520248[config_get_bit15_001CF6E8()] + p[0] * 4 - 0x4C);
                r = base + *(u16 *)(v * 4 + base);
                break;
            }
        }
        r = msg_get_text_bank1_0023A1E0(0x1033);
        break;
    case 0x1E:
    case 0x1F:
        v = (s16)((k - 0x1E) * 0xD0 + v);
        base = *(s32 *)(D_00520248[config_get_bit15_001CF6E8()] + 0x2C);
        r = base + *(u16 *)(v * 4 + base);
        break;
    case 0x20:
    case 0x21:
        v = (s16)((k - 0x20) * 0xD0 + v);
        base = *(s32 *)(D_00520248[config_get_bit15_001CF6E8()] + 0x34);
        r = base + *(u16 *)(v * 4 + base);
        break;
    case 0x1C:
    case 0x1D:
        v = (s16)((k - 0x1C) * 0xD0 + v);
        base = *(s32 *)(D_00520248[config_get_bit15_001CF6E8()] + 0x24);
        r = base + *(u16 *)(v * 4 + base);
        break;
    case 0x23:
        r = btl_get_important_item_string_001DFEC0(v);
        break;
    case 0x10:
        if ((u8)(p[1] - 0x50) < 7) {
            u8 **s = &D_0053A630[a];
            s32 n = ((s32 (*)(s32, u8 *, s32, s32))meswin_format_int_width_0021AA90)(*(s32 *)(*s + 0x14C), D_005201A0, p[1] - 0x4F, 2);
            *(s32 *)(*s + 0x14C) = n;
            r = (s32)D_005201A0;
            break;
        }
    case 0x11:
        r = 0;
        break;
    }
    return r;
}

s32 meswin_count_substituted_chars_0021C430(s32 a, s32 b0) {
    s32 n = 0;
    u8 *p = (u8 *)((s32 (*)(s32, s32))meswin_get_substitution_0021C6B0)(a, b0);
    if (!p) return 0;
    while (*p) { if (meswin_get_char_class_0021E478(*p) == 3) n += meswin_count_substituted_chars_0021C430(a, (s32)p);
    if (*p >= 0x26) n++;
    p = meswin_next_char_0021E4C8(p);
    } return n;
}

void meswin_measure_substituted_0021C4D8(s32 a, s32 b, s32 c, s32 d, s32 e) {
    s32 n = 0;
    s32 max = 0;
    s32 w;
    s32 h;
    u8 *p = (u8 *)((s32 (*)(s32, s32))meswin_resolve_substitution_0021BEC8)(a, b);
    if (!p) return;
    while (*p) {
        if (meswin_get_char_class_0021E478(*p) == 3) {
            meswin_measure_substituted_0021C4D8(a, (s32)p, c, (s32)&w, (s32)&h);
            n += w;
            if (max < h) max = h;
            p = meswin_next_char_0021E4C8(p);
        } else {
            s32 t = meswin_get_char_class_0021E478(*p);
            if (t == 6) {
                if (p[1] < 0x50) n += meswin_get_button_glyph_width_0021E2F8(p[1]);
                if ((u8)(p[1] - 0x60) < 0x20) n += 0x14;
                if ((u8)(p[1] - 0x80) < 7) n += 0x14;
                if (p[1] == 0x88) n += 0x40;
                if ((u8)(p[1] - 0x89) < 2) n += 0x1E;
                p = meswin_next_char_0021E4C8(p);
            } else if (*p == 7 && (u8)(p[1] + 0x20) < 0x10) {
                s32 u = n - 0xE0;
                n = u + p[1];
                p = meswin_next_char_0021E4C8(p);
            } else {
                p = (u8 *)meswin_measure_char_0021B148((s32)p, &w, (s32)&h, c);
                n += w;
                if (max < h) max = h;
            }
        }
    }
    if (d) *(s32 *)d = n;
    if (e) *(s32 *)e = max;
}

s32 meswin_get_substitution_0021C6B0(void) {
    s32 r = ((s32 (*)(void))meswin_resolve_substitution_0021BEC8)();
    return r;
}

s32 meswin_count_chars_0021C6D0(s32 arg0) {
    s32 r = meswin_count_substituted_chars_0021C430(-1, arg0);
    return r;
}

void meswin_measure_substituted_default_0021C6F0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    meswin_measure_substituted_0021C4D8(-1, arg0, arg1, arg2, arg3);
}

s32 meswin_count_chars_in_window_0021C710(s32 arg0, s32 arg1) {
    s32 r = meswin_count_substituted_chars_0021C430(arg0, arg1);
    return r;
}

void meswin_measure_substituted_in_window_0021C730(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    meswin_measure_substituted_0021C4D8(arg0, arg1, arg2, arg3, arg4);
}

void draw_char_colored_00209AB8();

void meswin_draw_substitution_0021C738(s32 a, s32 b, s32 x, s32 y, s32 e) {
    u8 *s = (u8 *)((s32 (*)(s32, s32))meswin_resolve_substitution_0021BEC8)(a, b);
    u8 *w;
    if (s != 0) {
        while (*s != 0 && *(s32 *)(D_0053A630[a] + 0x100) < *(s32 *)(D_0053A630[a] + 0x108)) {
            if (*s == 7) {
                if (s[1] >= 0xE0 && s[1] < 0xF0) {
                    s32 t = x - 0xE0;
                    x = t + s[1];
                }
                s = meswin_next_char_0021E4C8(s);
            } else if (meswin_get_char_class_0021E478(*s) == 3) {
                meswin_draw_substitution_0021C738(a, b, x, y, e);
                s = meswin_next_char_0021E4C8(s);
            } else {
                u8 *v = D_0053A630[a];
                ((void (*)(u8 *, s32, s32, s32, s32, s32, s32, s32, s32))draw_char_colored_00209AB8)(s, x, y, v[0x39], e, v[0x84], v[0x85], v[0x86], v[0x87]);
                s = meswin_next_char_0021E4C8(s);
                w = D_0053A630[a];
                *(s32 *)(w + 0x100) += 1;
                if (*(s32 *)(w + 0x11C) == 0 && *(s32 *)(w + 0x114) == 0) {
                    if (*(s32 *)(w + 0x108) < *(s32 *)(w + 0x10C)) *(s32 *)(w + 0x108) += 1;
                }
            }
        }
    }
}

typedef struct {
    s32 up;
    s32 down;
    s32 left;
    s32 right;
    u8 pad10[0x10];
} NavEnt_21C8E0;

typedef struct {
    u8 pad0[0x190];
    NavEnt_21C8E0 e[1];
} NavWin_21C8E0;

void meswin_build_choice_navigation_0021C8E0(s32 a) {
    s32 grid[32][32];
    s32 counts[32];
    u8 *p;
    s32 rows = 0;
    s32 max = 0;
    s32 col = 0;
    s32 i;
    s32 j;

    p = *(u8 **)(D_0053A630[a] + 0xF0);
    memset_lib((s32)grid, -1, 0x1000);
    memset_lib((s32)counts, 0, 0x80);
    while (1) {
        if (*p < 4) {
            if (col > 0) {
                counts[rows] = col;
                rows++;
            }
            if (max < col) max = col;
            col = 0;
            if (*p < 3) break;
        }
        if (*p == 0x10) {
            if (p[1] != 0xFF) {
                grid[rows][col++] = p[1] - 0x30;
            }
        }
        p = meswin_next_char_0021E4C8(p);
    }
    for (i = 0; i < rows; i++) {
        for (j = 0; j < max; j++) {
            if (grid[i][j] == -1) grid[i][j] = grid[i][j - 1];
        }
    }
    for (i = 0; i < rows; i++) {
        for (j = 0; j < counts[i]; j++) {
            if (i == 0) ((NavWin_21C8E0 *)D_0053A630[a])->e[grid[i][j]].up = grid[rows - 1][j];
            else ((NavWin_21C8E0 *)D_0053A630[a])->e[grid[i][j]].up = grid[i - 1][j];
            if (i == rows - 1) ((NavWin_21C8E0 *)D_0053A630[a])->e[grid[i][j]].down = grid[0][j];
            else ((NavWin_21C8E0 *)D_0053A630[a])->e[grid[i][j]].down = grid[i + 1][j];
            if (j == 0) ((NavWin_21C8E0 *)D_0053A630[a])->e[grid[i][j]].left = grid[i][counts[i] - 1];
            else ((NavWin_21C8E0 *)D_0053A630[a])->e[grid[i][j]].left = grid[i][j - 1];
            if (j == counts[i] - 1) ((NavWin_21C8E0 *)D_0053A630[a])->e[grid[i][j]].right = grid[i][0];
            else ((NavWin_21C8E0 *)D_0053A630[a])->e[grid[i][j]].right = grid[i][j + 1];
        }
    }
}

void meswin_request_fade_out_0021CC88(s32 arg0) {
    u8 *p = D_0053A630[arg0];
    if (*(s8 *)p != 0) *(s32 *)(p + 0x48) = 3;
}

void meswin_set_anim_state_0021CCB8(s32 arg0, s32 arg1) {
    *(s32 *)(D_0053A630[arg0] + 0x48) = arg1;
}

s32 meswin_get_anim_state_0021CCD8(s32 arg0) {
    return *(s32 *)(D_0053A630[arg0] + 0x48);
}

void meswin_set_type_44_0021CCF8(s32 arg0, s32 arg1) {
    *(s32 *)(D_0053A630[arg0] + 0x44) = arg1;
}

void meswin_set_color_0021CD18(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    u8 **pp = &D_0053A630[arg0];
    (*pp)[0x34] = arg1;
    (*pp)[0x35] = arg2;
    (*pp)[0x36] = arg3;
    (*pp)[0x37] = arg4;
}

void meswin_set_frame_callbacks_0021CD50(u8 *p) {
    O_0021CD50 *o = (O_0021CD50 *)p;
    switch (o->type) { case 0: o->f58 = (s32)meswin_frame_grow_init_0021CE18;
    o->f5C = (s32)meswin_frame_grow_open_0021CE38;
    o->f60 = (s32)meswin_frame_grow_idle_0021CE78;
    o->f64 = (s32)meswin_frame_grow_close_0021CE80;
    o->f68 = (s32)meswin_frame_grow_reset_0021CEB0;
    o->f54 = (s32)meswin_frame_grow_draw_0021CEC0;
    break;
    case 1: o->f58 = (s32)meswin_frame_plain_init_0021CFD8;
    o->f5C = (s32)meswin_frame_plain_open_0021CFF8;
    o->f60 = (s32)meswin_frame_plain_idle_0021D060;
    o->f64 = (s32)meswin_frame_plain_close_0021D068;
    o->f68 = (s32)meswin_frame_plain_reset_0021D078;
    o->f54 = (s32)meswin_frame_plain_draw_0021D088;
    break;
    default: o->f58 = (s32)meswin_frame_grow_init_0021CE18;
    o->f5C = (s32)meswin_frame_grow_open_0021CE38;
    o->f60 = (s32)meswin_frame_grow_idle_0021CE78;
    o->f64 = (s32)meswin_frame_grow_close_0021CE80;
    o->f68 = (s32)meswin_frame_grow_reset_0021CEB0;
    o->f54 = (s32)meswin_frame_grow_draw_0021CEC0;
    break;
    };
}

s32 meswin_frame_grow_init_0021CE18(u8 *arg0) {
    arg0[0x37] = 0;
    *(s16 *)(arg0 + 0x50) = 0;
    arg0[0x36] = 0x80;
    arg0[0x35] = 0x80;
    arg0[0x34] = 0x80;
    return 0;
}

s32 meswin_frame_grow_open_0021CE38(u8 *p) {
    *(s16 *)(p + 0x50) += 0x2AA;
    if (*(s16 *)(p + 0x50) >= 0x1000) *(s16 *)(p + 0x50) = 0x1000;
    if (*(s16 *)(p + 0x50) == 0x1000) *(s32 *)(p + 0x48) = 2;
    return 0;
}

s32 meswin_frame_grow_idle_0021CE78(void) {
    return 0;
}

s32 meswin_frame_grow_close_0021CE80(u8 *a) {
    *(s32 *)(a + 0x48) = 3;
    *(s16 *)(a + 0x50) -= 0x2AA;
    if (*(s16 *)(a + 0x50) <= 0) {
        *(s16 *)(a + 0x50) = 0;
        *(s32 *)(a + 0x48) = 4;
    }
    return 0;
}

s32 meswin_frame_grow_reset_0021CEB0(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0x48) = 0;
    return 0;
}

s32 meswin_frame_grow_draw_0021CEC0(u8 *p) {
    s32 dx, dy, x, y;
    draw_set_scissor_rect_0020D468(0, 0, 0x1FF, 0x19F);
    dx = *(s16 *)(p + 0x50) * ((s16)*(u16 *)(p + 0x4C) / 2) / 4096;
    dy = *(s16 *)(p + 0x50) * ((s16)*(u16 *)(p + 0x4E) / 2) / 4096;
    x = *(s32 *)(p + 0x1C);
    y = *(s32 *)(p + 0x20);
    *(s32 *)(p + 0x24) = x - dx;
    *(s32 *)(p + 0x2C) = x + dx;
    *(s32 *)(p + 0x28) = y - dy;
    *(s32 *)(p + 0x30) = y + dy;
    draw_window_background_corners_00206BA8(x - dx, y - dy, x + dx, y + dy, 0);
    draw_set_scissor_corners_0020D3B8(*(s32 *)(p + 0x24), *(s32 *)(p + 0x28), *(s32 *)(p + 0x2C), *(s32 *)(p + 0x30));
    draw_window_002117D8(*(s32 *)(p + 0x14) + 1, *(s32 *)(p + 0x18) + 1, *(s16 *)(p + 0x4C) - 2, *(s16 *)(p + 0x4E) - 2, 0);
    return 0;
}

s32 meswin_frame_plain_init_0021CFD8(u8 *arg0) {
    *(s16 *)(arg0 + 0x50) = 0;
    arg0[0x37] = 0;
    arg0[0x36] = 0;
    arg0[0x35] = 0;
    arg0[0x34] = 0;
    return 0;
}

s32 meswin_frame_plain_open_0021CFF8(u8 *p) {
    s32 w = (s16)*(u16 *)(p + 0x4C) / 2;
    s32 h = (s16)*(u16 *)(p + 0x4E) / 2;
    s32 x = *(s32 *)(p + 0x1C);
    s32 y = *(s32 *)(p + 0x20);
    *(s32 *)(p + 0x24) = x - w;
    *(s32 *)(p + 0x2C) = x + w;
    *(s32 *)(p + 0x28) = y - h;
    *(s32 *)(p + 0x30) = y + h;
    *(s32 *)(p + 0x48) = 2;
    return 0;
}

s32 meswin_frame_plain_idle_0021D060(void) {
    return 0;
}

s32 meswin_frame_plain_close_0021D068(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0x48) = 4;
    return 0;
}

s32 meswin_frame_plain_reset_0021D078(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0x48) = 0;
    return 1;
}

s32 meswin_frame_plain_draw_0021D088(u8 *arg0) {
    draw_set_scissor_corners_0020D3B8(*(s32 *)(arg0 + 0x24), *(s32 *)(arg0 + 0x28), *(s32 *)(arg0 + 0x2C), *(s32 *)(arg0 + 0x30));
    return 0;
}

s32 meswin_text_update_0021F050();
s32 meswin_text_update_blink_0021EFD0();
void meswin_set_text_callbacks_0021D0B8(u8 *a) {
    *(void **)(a + 0x120) = meswin_text_init_0021ED10;
    *(void **)(a + 0x124) = meswin_text_prepare_page_0021ED70;
    *(void **)(a + 0x128) = meswin_text_draw_0021F1B8;
    *(void **)(a + 0x130) = meswin_text_update_0021F050;
    *(void **)(a + 0x134) = meswin_text_update_blink_0021EFD0;
    *(void **)(a + 0x138) = meswin_text_fade_out_0021F148;
    *(void **)(a + 0x13C) = meswin_text_reset_0021F1A8;
}

extern u8 D_0037BA78[];
s32 meswin_count_pages_0021D4F8(u8 *);

void meswin_layout_text_0021D110(u8 *a) {
    u8 buf[0x100];
    s32 x, y, z, h;
    s32 base = 0;
    s32 n = 0;
    u8 *p = *(u8 **)(a + 0xEC);
    x = 0;
    h = 0;
    for (; 1; p = meswin_next_char_0021E4C8(p)) {
        if (*p < 4) {
            if (*p == 3) {
                n++;
                continue;
            }
            if (n != 0) {
                n++;
                if (*p == 1 || *p == 2) {
                    n = 0;
                    continue;
                }
            }
            break;
        }
    }
    if (n < 2) {
        a[2] = 1;
        *(u8 **)(a + 0xEC) = D_0037BA78;
        *(u8 **)(a + 0xF0) = D_0037BA78;
        meswin_measure_substituted_default_0021C6F0((s32)D_0037BA78, 0, (s32)(a + 0x94), (s32)(a + 0x98));
        *(s16 *)(a + 0xAC) = 0;
        *(s16 *)(a + 0x90) = 0;
        *(s16 *)(a + 0x8E) = 1;
    } else {
        *(s16 *)(a + 0x8E) = meswin_count_pages_0021D4F8(*(u8 **)(a + 0xEC));
        *(s16 *)(a + 0x90) = 0;
        p = *(u8 **)(a + 0xEC);
        while (*p != 0) {
            p = (u8 *)meswin_measure_line_0021B478(*(s8 *)(a + 1), (s32)p, (s32)&x, 0, *(s16 *)(a + 0xAC), 3);
            if (x > 0) {
                meswin_measure_substituted_default_0021C6F0((s32)D_0037BA70, *(s16 *)(a + 0xAC), (s32)&y, (s32)&z);
                x += y;
            }
            if (config_get_bit5_001CF7F8() == 1) base = x;
            if (*(s32 *)(a + 0x6C) & 0x20) {
                p = meswin_expand_voiced_string_00217110((s32)p, buf, 1);
                meswin_measure_line_mode1_0021B498(*(s8 *)(a + 1), (s32)buf, (s32)&x, (s32)&h, *(s16 *)(a + 0xAC), 1);
            } else {
                p = (u8 *)meswin_measure_line_mode1_0021B498(*(s8 *)(a + 1), (s32)p, (s32)&x, (s32)&h, *(s16 *)(a + 0xAC), 1);
            }
            if (*(s32 *)(a + 0x94) < base + x) *(s32 *)(a + 0x94) = base + x;
            if (*(s32 *)(a + 0x98) < h) *(s32 *)(a + 0x98) = h;
        }
    }
}

void meswin_set_message_0021D330(s32 a, s32 x, s32 y) {
    s32 r;
    u8 *p;

    r = sys_get_zero_language_flag_00218E60();
    if (r == 1) {
        if (config_get_bit15_001CF6E8() == r) {
            if (D_0037BB34 == 1) y = x;
        }
    }
    p = D_0053A630[a];
    *(s32 *)(p + 0xB8) = x;
    *(s32 *)(p + 0xD0) = y;
    *(s32 *)(p + 0xBC) = x;
    *(s32 *)(p + 0xD4) = y;
    r = sys_get_zero_language_flag_00218E60();
    if (r == 1 && config_get_bit15_001CF6E8() == r) {
        u8 *q = D_0053A630[a];
        s32 u = *(s32 *)(q + 0xD0);
        s32 v = *(s32 *)(q + 0xD4);
        *(s32 *)(q + 0xEC) = u;
        *(s32 *)(q + 0xF0) = v;
    } else {
        u8 *q = D_0053A630[a];
        s32 u = *(s32 *)(q + 0xB8);
        s32 v = *(s32 *)(q + 0xBC);
        *(s32 *)(q + 0xEC) = u;
        *(s32 *)(q + 0xF0) = v;
    }
    meswin_layout_text_0021D110(D_0053A630[a]);
}

void meswin_advance_page_0021D438(s32 i) {
    u8 **pp = &D_0053A630[i];
    u8 *p = *pp;
    u8 *q;
    u8 *q2;
    u8 *q3;
    u8 *r;
    if (*(s16 *)(p + 0x90) < *(s16 *)(p + 0x8E)) { *(s16 *)(p + 0x90) += 1;
    *(s32 *)(p + 0x70) = 1;
    if (*(s32 *)(p + 0xF4)) *(s32 *)(p + 0xF0) = *(s32 *)(p + 0xF4) + 1;
    r = meswin_skip_to_page_break_0021D560(*(u8 **)(p + 0xF0));
    q = *pp;
    *(u8 **)(q + 0xF4) = r;
    if (*(s32 *)(q + 0xC0)) *(s32 *)(q + 0xBC) = *(s32 *)(q + 0xC0) + 1;
    r = meswin_skip_to_page_break_0021D560(*(u8 **)(q + 0xBC));
    q2 = *pp;
    *(u8 **)(q2 + 0xC0) = r;
    if (*(s32 *)(q2 + 0xD8)) *(s32 *)(q2 + 0xD4) = *(s32 *)(q2 + 0xD8) + 1;
    r = meswin_skip_to_page_break_0021D560(*(u8 **)(q2 + 0xD4));
    q3 = *pp;
    *(u8 **)(q3 + 0xD8) = r;
    (*(void (**)(u8 *))(q3 + 0x124))(q3);
    };
}

s32 meswin_count_pages_0021D4F8(u8 *a) {
    s32 r = 1;
    while (*a != 0) {
        if (1 >= (u8)(*a - 1)) {
            r++;
        }
        a = meswin_next_char_0021E4C8(a);
    }
    return r;
}

u8 *meswin_skip_to_page_break_0021D560(u8 *p) {
    while (!(*p < 3)) p = meswin_next_char_0021E4C8(p);
    return p;
}

s32 meswin_count_page_chars_0021D598(s32 arg0, s32 arg1) {
    s32 r = meswin_count_text_chars_0021D5B8(arg0, arg1, 1);
    return r;
}

s32 meswin_count_text_chars_0021D5B8(s32 a, u8 *s, s32 c) {
    s32 n = 0;
    while (c < *s) { switch (meswin_get_char_class_0021E478(*s)) { case 2: if (*s == 0x10 && (u32)(s[1] - 0x50) < 0x10) n += meswin_count_chars_in_window_0021C710(a, s);
    if (*s == 9 && s[1] >= 0xC0) n++;
    break;
    case 4: case 6: n++;
    break;
    case 3: n += meswin_count_chars_in_window_0021C710(a, s);
    break;
    } s = meswin_next_char_0021E4C8(s);
    } return n;
}

void meswin_draw_text_window_0021D708(s32 i) {
    u8 *o = D_0053A630[i];
    s32 buf[2];
    s16 sv;
    *(s32 *)(o + 0xE8) = *(s32 *)(o + 0xF0);
    o[0x39] = o[0x38];
    *(s32 *)(o + 0x114) = *(s32 *)(o + 0x110);
    *(s32 *)(o + 0xF8) = 0;
    *(s32 *)(o + 0xFC) = 0;
    if (*(s32 *)(o + 0x48) == 2) { if (*(s32 *)(D_0053A630[i] + 0x6C) & 8) { s32 h = (*(s16 *)(o + 0xB6) + *(s32 *)(o + 0x9C)) / 2;
    *(s32 *)(o + 0x80) = 0x48;
    *(s32 *)(o + 0x78) = 0x48 - *(s32 *)(o + 0xA0);
    *(s32 *)(o + 0x74) = *(s32 *)(o + 0x1C) - h;
    *(s32 *)(o + 0x7C) = *(s32 *)(o + 0x1C) + h;
    } else { s32 h = (*(s16 *)(o + 0xB6) + *(s32 *)(o + 0x9C)) / 2;
    s32 v = *(s32 *)(o + 0xA0) / 2;
    *(s32 *)(o + 0x74) = *(s32 *)(o + 0x1C) - h;
    *(s32 *)(o + 0x78) = *(s32 *)(o + 0x20) - v;
    *(s32 *)(o + 0x7C) = *(s32 *)(o + 0x1C) + h;
    *(s32 *)(o + 0x80) = *(s32 *)(o + 0x20) + v;
    } } { s32 x = *(s32 *)(o + 0x74);
    s32 y = *(s32 *)(o + 0x78);
    buf[0] = x;
    buf[1] = y;
    } *(s32 *)(o + 0x100) = 0;
    sv = *(s16 *)(o + 0xAC);
    meswin_draw_text_0021D848(o, &buf[0], &buf[1]);
    *(s16 *)(o + 0xAC) = sv;
    *(s32 *)(o + 0x104) = *(s32 *)(o + 0x108);
    *(s32 *)(o + 0x3C) = 0;
}

/* MATCH (try_c.py 1/1). Case 4 uses "c" (not "p") so that p gets no $4 preference.
   "p++; p--;" in case 2, G1(p), and the mixed o->xE8[1] / p[1] reads are deliberate: they steer gcse. */

void draw_char_colored_00209AB8(u8 *, s32, s32, s32, s32, s32, s32, s32, s32);
void meswin_draw_substitution_0021C738(s32, s32, s32, s32, s32);
s32 meswin_get_button_glyph_width_0021E2F8(s32);

typedef struct { u16 v; u8 pad[6]; } E_0021D848;
typedef struct {
    u8 x0; s8 x1; u8 pad2[2]; s32 x4; u8 pad8[0x31]; u8 x39; u8 pad3A[2]; s32 x3C; s32 x40; u8 pad44[0x28];
    s32 x6C; u8 pad70[4]; s32 x74; u8 pad78[4]; s32 x7C; u8 pad80[4]; u8 x84; u8 x85; u8 x86; u8 x87; u8 pad88[2];
    s16 x8A; s16 x8C; u8 pad8E[0xE]; s32 x9C; u8 padA0[0xA]; s16 xAA; s16 xAC; u8 padAE[6]; s16 xB4; s16 xB6;
    u8 padB8[0x30]; u8 *xE8; u8 padEC[0xC]; s32 xF8; s32 xFC; s32 x100; s32 x104; s32 x108; s32 x10C; u8 pad110[4];
    s32 x114; u8 pad118[4]; s32 x11C; u8 pad120[0x460]; E_0021D848 x580[1];
} M_0021D848;

static inline s32 G1(u8 *s) { return s[1]; }
s32 meswin_draw_text_0021D848(u8 *arg0, s32 *px, s32 *py) {
    M_0021D848 *o = (M_0021D848 *)arg0;
    s32 x0 = *px;
    u8 buf[0x10];
    s32 x, y;
    u8 *p;
    u8 *s;
    u8 *c;
    u32 v;

    while (o->x100 < o->x108 && *o->xE8) {
        switch (meswin_get_char_class_0021E478(*o->xE8)) {
        case 4: {
            if (o->xF8 > 0 || meswin_is_text_instant_0021E600(o->x1) == 1) {
                if (o->xF8 > 0 && (o->x6C & 0x20)) {
                    switch (((s32 (*)(u8 *, u8 *))meswin_convert_voiced_char_00216FB0)(o->xE8, buf)) {
                    case 0: o->x39 = 0x60; break;
                    case 1: o->x39 = 0x60; break;
                    case 2: o->x39 = 0x56; break;
                    case 3: o->x39 = 0x56; break;
                    }
                    c = buf;
                    if (o->xAA > 0) {
                        c = o->xE8;
                        o->x39 = 0x56;
                    }
                } else {
                    c = o->xE8;
                }
                if (o->xF8 == 0) {
                    draw_char_colored_00209AB8(c, *px, *py, 0, o->xAC, o->x84, o->x85, o->x86, o->x87);
                } else if (o->x3C == 1) {
                    draw_char_colored_00209AB8(c, *px, *py, o->x39, o->xAC, o->x84, o->x85, o->x86, o->x580[o->x40].v * o->x87);
                } else {
                    draw_char_colored_00209AB8(c, *px, *py, o->x39, o->xAC, o->x84, o->x85, o->x86, o->x87);
                }
                meswin_measure_char_0021B148((s32)c, &x, (s32)&y, o->xAC);
                *px += x;
                if (o->xFC < y) o->xFC = y;
            }
            o->x100++;
            if (!o->x11C && !o->x114 && o->x108 < o->x10C) o->x108++;
            break;
        }
        case 1:
            if (o->xF8 == 0) {
                if (o->xB4 > 0) {
                    if (config_get_bit5_001CF7F8() == 1) {
                        o->x39 = 0;
                        meswin_draw_substitution_0021C738(o->x1, (s32)D_0037BA70, *px, *py, o->xAC);
                        meswin_measure_substituted_default_0021C6F0((s32)D_0037BA70, o->xAC, (s32)&x, (s32)&y);
                        *px += x;
                    } else {
                        o->x100 += meswin_count_page_chars_0021D598(0, (s32)D_0037BA70);
                    }
                }
                x0 = *px;
            }
            *px = x0;
            if (o->xF8 > 0) {
                *py += o->xFC + 1;
            }
            o->xF8++;
            break;
        case 2: {
            p = o->xE8;
            p++;
            p--;
            switch (p[0]) {
            case 7:
                if (o->xF8) {
                    if ((u8)(o->xE8[1] + 0x20) < 0x10) {
                        s32 t = *px - 0xE0;
                        *px = t + p[1];
                    } else {
                        meswin_measure_line_0021B478(o->x1, (s32)(p + 2), (s32)&x, (s32)&y, o->xAC, 3);
                        p = o->xE8;
                        if (p[1] == 0x31) *px = o->x74 + o->xB6 + (o->x9C - x) / 2;
                        if (G1(p) == 0x32) *px = o->x7C - x;
                        if ((s8)(p[1] - 0x40) >= 0) *px = o->x74 + o->xB6 + (p[1] - 0x40) * 4;
                    }
                }
                break;
            case 12: {
                v = o->xE8[1];
                if ((u32)(v - 0x30) < 0x10) {
                    if (o->x4 == 6 && v < 0x3F) {
                        o->x3C = 1;
                        o->x40 = p[1] - 0x30;
                    } else {
                        o->x3C = 0;
                    }
                } else if ((u8)(v - 0x40) < 8) {
                    switch (p[1]) {
                    case 0x40: o->x8A = 8; break;
                    case 0x41: o->x8A = 4; break;
                    case 0x42: o->x8A = 2; break;
                    case 0x43: o->x8A = 1; break;
                    case 0x44: o->x8C = 8; break;
                    case 0x45: o->x8C = 4; break;
                    case 0x46: o->x8C = 2; break;
                    case 0x47: o->x8C = 1; break;
                    }
                }
                break;
            }
            case 9:
                if (o->xE8[1] == 0x30) o->x114 = 0;
                if (o->xE8[1] < 0xC0 && o->xE8[1] != 0x30) o->x114 = p[1] - 0x30;
                if (o->xE8[1] >= 0xC0) {
                    o->x100++;
                    if (o->x104 < o->x100) {
                        u8 v = o->xE8[1];
                        o->x108 = o->x100;
                        o->x11C = v - 0xC0;
                    }
                }
                break;
            case 10: {
                v = o->xE8[1] & 0xF;
                if (v) o->x39 = (o->x39 & 0xF0) | (v - 1);
                v = o->xE8[1] & 0xF0;
                if (v >= 0x40) o->x39 = (o->x39 & 0xF) | (v - 0x40);
                break;
            }
            case 14:
                {
                v = (u16)o->xAC;
                if ((v & 0x1000) && o->xE8[1] == 0x41) *px += 5;
                if (o->xE8[1] == 0x40) o->xAC = v | 0x1000;
                }
                if (o->xE8[1] == 0x41) o->xAC &= ~0x1000;
                break;
            case 16:
                if ((u32)(o->xE8[1] - 0x50) < 8) {
                    o->xAA++;
                    o->xE8 = ((u8 *(*)(s32, u8 *))meswin_get_substitution_0021C6B0)(o->x1, p);
                    meswin_draw_text_0021D848((u8 *)o, px, py);
                    o->xE8 = p;
                    o->xAA--;
                }
                break;
            }
            break;
        }
        case 3: {
            u8 save;
            s = o->xE8;
            if (s[0] >= 0x1C && s[0] < 0x1E) {
                s32 n = (s[0] - 0x1C) * 0xD0 + (s[1] - 0x30);
                save = o->x39;
                if (save_get_bit_3747a0_001E1D78(n) == 1) {
                    o->xE8 = ((u8 *(*)(s32, u8 *))meswin_get_substitution_0021C6B0)(o->x1, o->xE8);
                    o->x39 = 0x50;
                } else if (save_is_monster_encountered_001E1F80(n) == 1) {
                    o->xE8 = ((u8 *(*)(s32, u8 *))meswin_get_substitution_0021C6B0)(o->x1, o->xE8);
                    o->x39 = 0;
                } else {
                    o->xE8 = (u8 *)msg_get_text_bank1_0023A1E0(0x1033);
                    o->x39 = 1;
                }
                meswin_draw_text_0021D848((u8 *)o, px, py);
                o->xE8 = s;
                o->x39 = save;
            } else {
                p = s;
                o->xAA++;
                save = o->x39;
                o->xE8 = ((u8 *(*)(s32, u8 *))meswin_get_substitution_0021C6B0)(o->x1, p);
                meswin_draw_text_0021D848((u8 *)o, px, py);
                o->xE8 = p;
                o->xAA--;
                o->x39 = save;
            }
            break;
        }
        case 6: {
            p = o->xE8;
            if (p[1] < 0x50) {
                draw_button_icon_0020E238(p[1], *px, *py);
                *px += meswin_get_button_glyph_width_0021E2F8(o->xE8[1]);
                p = o->xE8;
            }
            if (o->xE8[1] >= 0x60 && o->xE8[1] < 0x80) {
                draw_icon_plus50_0020E988(p[1] - 0x60, *px, *py);
                *px += 0x14;
                p = o->xE8;
            }
            if (p[1] >= 0x80 && p[1] < 0x87) {
                draw_icon_20px_by_mode_0020F1E8(p[1] - 0x80, *px, *py);
                *px += 0x14;
                p = o->xE8;
            }
            if (G1(p) == 0x88) {
                ((s32 (*)(s32, s32, s32, s32))draw_fixed_bank_label_00215110)(*px + 2, *py, 8, menu_get_frame_counter_53f8f4_002356E8());
                *px += 0x40;
                p = o->xE8;
            }
            if (p[1] >= 0x89 && p[1] < 0x8B) {
                draw_common_anim_00214D80(*px, *py, p[1] - 0x42, 0);
                *px += 0x1E;
            }
            o->x100++;
            if (!o->x11C && !o->x114 && o->x108 < o->x10C) o->x108++;
            break;
        }
        }
        o->xE8 = meswin_next_char_0021E4C8(o->xE8);
    }
    return 0;
}

void meswin_latch_params_0021E180(s32 a) {
    s32 i;
    for (i = 0; i < 0x20; i++) {
        if (*(s8 *)(D_0053B750[a] + i * 8) != -1) {
            *(u8 *)(D_0053B750[a] + i * 8 + 1) = *(u8 *)(D_0053B750[a] + i * 8);
            *(s8 *)(D_0053B750[a] + i * 8) = -1;
        }
    }
}

void meswin_set_state_4_0021E1E0(s32 arg0) {
    *(s32 *)(D_0053A630[arg0] + 0x70) = 4;
}

void stub_0021E200(void) {
}

void stub_21e208_0021E208(void) {
}

typedef struct {
    u8 pad0[0x144];
    s8 unk144;
    s8 unk145;
    s8 unk146;
    s8 unk147;
} Obj0021E210;

void meswin_setup_choice_columns_0021E210(s32 a, s32 n, s32 x, s32 y, s32 total) {
    s32 w;
    s32 i;

    ((Obj0021E210 *)D_0053A630[a])->unk147 = 0;
    ((Obj0021E210 *)D_0053A630[a])->unk146 = n;
    ((Obj0021E210 *)D_0053A630[a])->unk144 = ((Obj0021E210 *)D_0053A630[a])->unk144 > n - 1 ? n - 1 : (((Obj0021E210 *)D_0053A630[a])->unk144 < 0 ? 0 : ((Obj0021E210 *)D_0053A630[a])->unk144);
    ((Obj0021E210 *)D_0053A630[a])->unk145 = ((Obj0021E210 *)D_0053A630[a])->unk145 > n - 1 ? n - 1 : (((Obj0021E210 *)D_0053A630[a])->unk145 < 0 ? 0 : ((Obj0021E210 *)D_0053A630[a])->unk145);
    w = total / n;
    for (i = 0; i < n; i++) {
        *(s32 *)(D_0053A630[a] + i * 0x20 + 0x188) = x;
        *(s32 *)(D_0053A630[a] + i * 0x20 + 0x180) = 1;
        *(s32 *)(D_0053A630[a] + i * 0x20 + 0x184) = w;
        *(s32 *)(D_0053A630[a] + i * 0x20 + 0x18C) = y;
        x += w;
    }
}

void stub_21e2e8_0021E2E8(void) {
}

s32 return_19_0021E2F0(void) {
    return 19;
}

s32 meswin_get_button_glyph_width_0021E2F8(s32 c) {
    s32 w = (u32)(c - 0x30) <= 3 ? 0x20 : 0; if ((u32)(c - 0x34) <= 3) w = 0x10; if ((u32)(c - 0x38) <= 3) w = 0x20; if ((u32)(c - 0x40) <= 0xF) w = 0x12; return w + 2;
}

void meswin_convert_to_sjis_0021E348(u8 *s, u8 *d) {
    s32 k;
    if (!sys_get_language_00218E40() && !config_get_bit15_001CF6E8()) { while (*s) { if (*s >= 0x30) k = (*s - 0x30) * 2;
    else k = (*s - 0x2B) * 0x1A0 + (s[1] - 0x30) * 2;
    *d++ = D_0037BB60[k];
    *d++ = D_0037BB60[k + 1];
    s = meswin_next_char_0021E4C8(s);
    } } else { while (*s) { k = (*s - 0x30) * 2;
    *d++ = D_0037BB60[k];
    *d++ = D_0037BB60[k + 1];
    s = meswin_next_char_0021E4C8(s);
    } } *d = 0;
}

s32 meswin_get_char_class_0021E478(s32 c) {
    switch ((u8)c) {
    case 0x0:
    case 0x1:
    case 0x2:
    case 0x3:
        return 1;
    case 0x7:
    case 0x8:
    case 0x9:
    case 0xa:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0x10:
        return 2;
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x24:
    case 0x25:
        return 3;
    case 0xb:
        return 6;
    default:
        return 4;
    }
}

u8 *meswin_next_char_0021E4C8(u8 *p) {
    switch (*p) {
    case 6: p += 2; break;
    case 7: p += 2; break;
    case 8: p += 2; break;
    case 9: p += 2; break;
    case 10: p += 2; break;
    case 11: p += 2; break;
    case 12: p += 2; break;
    case 13: p += 2; break;
    case 14: p += 2; break;
    case 15: p += 2; break;
    case 16: p += 2; break;
    case 17: p += 2; break;
    case 18: p += 2; break;
    case 19: p += 2; break;
    case 20: p += 2; break;
    case 21: p += 2; break;
    case 22: p += 2; break;
    case 23: p += 2; break;
    case 24: p += 2; break;
    case 25: p += 2; break;
    case 26: p += 2; break;
    case 27: p += 2; break;
    case 28: p += 2; break;
    case 29: p += 2; break;
    case 30: p += 2; break;
    case 31: p += 2; break;
    case 32: p += 2; break;
    case 33: p += 2; break;
    case 34: p += 2; break;
    case 35: p += 2; break;
    case 36: p += 2; break;
    case 37: p += 2; break;
    case 38: p += 2; break;
    case 39: p += 2; break;
    case 40: p += 2; break;
    case 41: p += 2; break;
    case 42: p += 2; break;
    case 43: p += 2; break;
    case 44: p += 2; break;
    case 45: p += 2; break;
    case 46: p += 2; break;
    case 47: p += 2; break;
    default:
        if (*p == 0x47) {
            do {
                p++;
            } while (*p == 0x47);
        } else {
            p++;
        }
        break;
    case 1: p++; break;
    case 2: p++; break;
    case 3: p++; break;
    case 4: p++; break;
    case 5: p++; break;
    case 0:
        break;
    }
    return p;
}

s32 meswin_advance_typewriter_0021E540(u8 *a) {
    if (*(s32 *)(a + 0x11C) == 0) {
        *(s32 *)(a + 0x118) += *(s32 *)(a + 0x114) * meswin_get_text_speed_001456A8(config_get_bit15_001CF6E8());
        if (sys_get_video_mode_flag_00218E70() == 0) {
            if (*(s32 *)(a + 0x118) >= 30) {
                *(s32 *)(a + 0x108) += *(s32 *)(a + 0x118) / 30;
                *(s32 *)(a + 0x118) %= 30;
            }
        } else {
            if (*(s32 *)(a + 0x118) >= 25) {
                *(s32 *)(a + 0x108) += *(s32 *)(a + 0x118) / 25;
                *(s32 *)(a + 0x118) %= 25;
            }
        }
    } else {
        *(s32 *)(a + 0x11C) -= 1;
    }
}

s32 meswin_is_text_instant_0021E600(s32 a) {
    s32 r = config_get_bit5_001CF7F8();
    register s32 one __asm__("$3") = 1; /* pin only to reproduce the original register for the constant */
    if (r != one) return 0;
    {
        s32 q = r;
        s32 c = *(s16 *)(D_0053A630[a] + 0xB4) < 1;
        __asm__("" : "+r"(c), "+r"(q)); /* only to keep gcc from merging the copy into the conditional move */
        if (c) q = 0;
        return q;
    }
}

void meswin_clear_pad_state_b_0021E658(void) {
    memset_lib((s32)D_0037BAF0, 0, 0x1E);
}

typedef struct {
    u8 x0;
    u8 x1;
    s8 cnt[16];
    u16 cur;
    u16 trg;
    u16 rep;
} PadRep_0021E670;

void pad_latch_override_00231540(void);

void meswin_update_pad_0021E670(void) {
    PadRep_0021E670 *g;
    PadRep_0021E670 *p;
    u16 old;
    u16 m;
    s32 i;
    u32 a;
    u32 b;
    if (D_0037BB3C != 1 && *(u16 *)D_0037BAF0 != 0) {
        g = (PadRep_0021E670 *)D_0037BAF0;
        old = g->cur;
        g->cur = 0;
        g->trg = 0;
        g->rep = 0;
        if (pad_get_override_enabled_00231408() == 1) {
            pad_latch_override_00231540();
            g->cur = pad_get_override_buttons_00231418();
            g->cur |= ffx_pad_get_held_buttons_00313D08(0, 0, 0) & 0x800;
        } else {
            g->cur = ffx_pad_get_held_buttons_00313D08(0, 0, 0);
            if (!(g->cur & 0xF000)) {
                a = ffx_pad_get_sample_byte_00313DD8(0, 0, 2, 0);
                b = ffx_pad_get_sample_byte_00313DD8(0, 0, 3, 0);
                if (b < 0x18) g->cur |= 0x1000;
                if (b >= 0xE9) g->cur |= 0x4000;
                if (a < 0x18) g->cur |= 0x8000;
                if (a >= 0xE9) g->cur |= 0x2000;
            }
        }
        p = (PadRep_0021E670 *)D_0037BAF0;
        p->trg = p->cur & (old ^ p->cur);
        for (i = 0; i < 16; i++) {
            m = 1 << i;
            if (m != 0x800 && m != 0x100) {
                if (((PadRep_0021E670 *)D_0037BAF0)->trg & m) {
                    if (((PadRep_0021E670 *)D_0037BAF0)->cnt[i] == 0) ((PadRep_0021E670 *)D_0037BAF0)->rep |= m;
                } else {
                    ((PadRep_0021E670 *)D_0037BAF0)->cnt[i]++;
                }
                if (!(((PadRep_0021E670 *)D_0037BAF0)->cur & m)) ((PadRep_0021E670 *)D_0037BAF0)->cnt[i] = 0;
                if (((PadRep_0021E670 *)D_0037BAF0)->cnt[i] == 7) {
                    ((PadRep_0021E670 *)D_0037BAF0)->rep |= m;
                    ((PadRep_0021E670 *)D_0037BAF0)->cnt[i] = 4;
                }
            }
        }
        ((PadRep_0021E670 *)D_0037BAF0)->x0 = 0;
    }
}

s32 meswin_get_pad_held_0021E888(void) {
    return D_0037BB02;
}

s32 meswin_get_pad_trigger_0021E898(void) {
    return D_0037BB04;
}

s32 meswin_get_pad_repeat_0021E8A8(void) {
    return D_0037BB06;
}

void meswin_input_default_0021E8B8(s32 arg0) {
    if (D_0037BB04 & 0x20) *(s32 *)(D_0053A630[arg0] + 4) = 4;
}

void meswin_input_choice_0021E8F0(s32 a0) {
    u8 **pp;
    u8 *g;
    s32 cur;
    s32 o;
    u8 *p;
    pp = &D_0053A630[a0];
    g = D_0037BAF0;
    cur = *(s8 *)(*pp + 0x144);
    if (*(u16 *)(g + 0x14) & 0x40) { if (cur != *(s8 *)(*pp + 0x145)) { (*pp)[0x144] = (*pp)[0x145];
    tk_snd_play_se_00318AA0(4);
    } return;
    } if (*(u16 *)(g + 0x14) & 0x20) { p = *pp;
    o = ((s8 *)p)[0x149]++;
    (p + o)[0x158] = (*pp)[0x144];
    if (*(s8 *)(*pp + 0x149) >= *(s8 *)(*pp + 0x148)) *(s16 *)(*pp + 0x140) = 2;
    tk_snd_play_se_00318AA0(1);
    return;
    } if (*(u16 *)(g + 0x16) & 0x1000) { (*pp)[0x144] = (*pp + (cur << 5))[0x190];
    } if (*(u16 *)(g + 0x16) & 0x4000) { (*pp)[0x144] = (*pp + (*(s8 *)(*pp + 0x144) << 5))[0x194];
    } if (*(u16 *)(g + 0x16) & 0x8000) { (*pp)[0x144] = (*pp + (*(s8 *)(*pp + 0x144) << 5))[0x198];
    } if (*(u16 *)(g + 0x16) & 0x2000) { (*pp)[0x144] = (*pp + (*(s8 *)(*pp + 0x144) << 5))[0x19C];
    } if (*(s8 *)(*pp + 0x144) != cur) tk_snd_play_se_00318AA0(1);
}

extern s32 D_0037BA80[];

void meswin_input_number_0021EA50(s32 a0) {
    s8 buf[16];
    s32 i;
    s32 n;
    u8 **pp;
    u8 *p;
    u8 *g;
    u8 *g2;
    u8 *g3;
    memset_lib((s32)buf, 0, 0x10);
    n = *(s32 *)(D_0053A630[a0] + 0x14C);
    for (i = 7; i >= 0; i--) {
        buf[i] = n / D_0037BA80[i];
        n %= D_0037BA80[i];
    }
    g = D_0037BAF0;
    if (*(u16 *)(g + 0x16) & 0x2000) {
        D_0053A630[a0][0x144]++;
        tk_snd_play_se_00318AA0(1);
    }
    if (*(u16 *)(g + 0x16) & 0x8000) {
        D_0053A630[a0][0x144]--;
        tk_snd_play_se_00318AA0(1);
    }
    pp = &D_0053A630[a0];
    if (*(s8 *)(*pp + 0x144) < *(s8 *)(*pp + 0x147)) (*pp)[0x144] = (*pp)[0x146] - 1;
    if (*(s8 *)(*pp + 0x144) >= *(s8 *)(*pp + 0x146)) (*pp)[0x144] = (*pp)[0x147];
    if (*(u16 *)(g + 0x16) & 0x1000) {
        s32 pos;
        s32 t;
        p = *pp;
        t = *(s8 *)(p + 0x144) + 1;
        pos = *(s8 *)(p + 0x146) - t;
        if (buf[pos] == 9) {
            *(s32 *)(p + 0x14C) -= D_0037BA80[pos] * 9;
        } else {
            *(s32 *)(p + 0x14C) += D_0037BA80[pos];
        }
        tk_snd_play_se_00318AA0(1);
    }
    g2 = D_0037BAF0;
    if (*(u16 *)(g2 + 0x16) & 0x4000) {
        s32 pos;
        s32 t;
        p = D_0053A630[a0];
        t = *(s8 *)(p + 0x144) + 1;
        pos = *(s8 *)(p + 0x146) - t;
        if (buf[pos] == 0) {
            *(s32 *)(p + 0x14C) += D_0037BA80[pos] * 9;
        } else {
            *(s32 *)(p + 0x14C) -= D_0037BA80[pos];
        }
        tk_snd_play_se_00318AA0(1);
    }
    g3 = D_0037BAF0;
    if (*(u16 *)(g3 + 0x14) & 0x40) {
        D_0053A630[a0][0x144] = D_0053A630[a0][0x145];
        *(s32 *)(D_0053A630[a0] + 0x14C) = *(s32 *)(D_0053A630[a0] + 0x150);
        tk_snd_play_se_00318AA0(4);
    }
    if (*(u16 *)(g3 + 0x14) & 0x20) {
        *(s16 *)(D_0053A630[a0] + 0x140) = 2;
        tk_snd_play_se_00318AA0(1);
    }
}

s32 meswin_text_init_0021ED10(u8 *p) {
    s16 t = *(s16 *)(p + 0x88);
    *(s32 *)(p + 0x114) = 0x1E;
    *(s32 *)(p + 0x110) = 0x1E;
    *(s32 *)(p + 0x108) = 0;
    *(s32 *)(p + 0x104) = 0;
    *(s32 *)(p + 0x118) = 0;
    *(s32 *)(p + 0x11C) = 0;
    p[0x86] = 0x80;
    p[0x85] = 0x80;
    p[0x84] = 0x80;
    if (t == 1) p[0x87] = 0;
    else { p[0x87] = 0x80;
    *(s16 *)(p + 0x8A) = 0x80;
    *(s16 *)(p + 0x8C) = 0x80;
    } return 0;
}

s32 meswin_text_prepare_page_0021ED70(u8 *a) {
    u8 buf[0x100];
    s32 x, y, z, w;
    s32 c, r;
    s32 n;
    x = 0;
    y = 0;
    a[0x38] = a[0x39];
    *(s32 *)(a + 0x110) = *(s32 *)(a + 0x114);
    c = *(s32 *)(a + 0xF0);
    n = meswin_count_text_chars_0021D5B8(*(s8 *)(a + 1), c, 3);
    *(s16 *)(a + 0xB4) = n;
    if ((n << 16) > 0) *(s16 *)(a + 0xB4) += meswin_count_text_chars_0021D5B8(*(s8 *)(a + 1), (s32)D_0037BA70, 0);
    c = meswin_measure_line_0021B478(*(s8 *)(a + 1), c, (s32)&x, (s32)&y, *(s16 *)(a + 0xAC), 3);
    if (*(s16 *)(a + 0xB4) > 0) { meswin_measure_substituted_default_0021C6F0((s32)D_0037BA70, *(s16 *)(a + 0xAC), (s32)&z, (s32)&w);
    x += z;
    } if (meswin_is_text_instant_0021E600(*(s8 *)(a + 1)) == 1) *(s16 *)(a + 0xB6) = x;
    else *(s16 *)(a + 0xB6) = 0;
    if (*(s32 *)(a + 0x6C) & 0x20) { meswin_expand_voiced_string_00217110(c, buf, 1);
    meswin_measure_line_mode1_0021B498(*(s8 *)(a + 1), (s32)buf, (s32)(a + 0x9C), (s32)(a + 0xA0), *(s16 *)(a + 0xAC), 1);
    meswin_measure_page_flags_0021B4E0(*(s8 *)(a + 1), (s32)buf, (s32)&x, (s32)&y, *(s16 *)(a + 0xAC), 1);
    } else { meswin_measure_line_mode1_0021B498(*(s8 *)(a + 1), c, (s32)(a + 0x9C), (s32)(a + 0xA0), *(s16 *)(a + 0xAC), 1);
    meswin_measure_page_flags_0021B4E0(*(s8 *)(a + 1), c, (s32)&x, (s32)&y, *(s16 *)(a + 0xAC), 1);
    } *(s32 *)(a + 0x108) = *(s16 *)(a + 0xB4);
    if (*(s32 *)(a + 0x114) == 0) *(s32 *)(a + 0x108) = *(s16 *)(a + 0xB4) + 1;
    *(s32 *)(a + 0x104) = 0;
    *(s32 *)(a + 0x10C) = meswin_count_page_chars_0021D598(*(s8 *)(a + 1), *(s32 *)(a + 0xF0));
    if (*(s16 *)(a + 0xB4) > 0) *(s32 *)(a + 0x10C) += meswin_count_page_chars_0021D598(0, ((s32 (*)(s32, u8 *))meswin_get_substitution_0021C6B0)(0, D_0037BA70));
    *(void (**)(s32))(a + 0x12C) = meswin_input_default_0021E8B8;
    if (*(s8 *)(a + 0x142) == 1) { void (*fn)(s32);
    switch (*(s8 *)(a + 0x143)) { case 0: *(void (**)(s32))(a + 0x12C) = meswin_input_default_0021E8B8;
    break;
    case 1: fn = meswin_input_choice_0021E8F0;
    goto st;
    case 2: fn = meswin_input_number_0021EA50;
    st: *(void (**)(s32))(a + 0x12C) = fn;
    break;
    } } return 0;
}

typedef struct { u16 on; u16 cnt; u16 lim; u16 mod; } E21EFD0;
typedef struct { u8 pad[0x580]; E21EFD0 e[4]; } T21EFD0;
s32 meswin_text_update_blink_0021EFD0(T21EFD0 *a) {
    s32 i;
    for (i = 0; i < 4; i++) {
        a->e[i].cnt++;
        a->e[i].cnt %= a->e[i].mod;
        if (a->e[i].cnt < a->e[i].lim) a->e[i].on = 1;
        else a->e[i].on = 0;
    }
    return 0;
}

s32 meswin_advance_typewriter_0021E540(u8 *a);

s32 meswin_text_update_0021F050(u8 *p) {
    if (*(s16 *)(p + 0x88) == 1) { if (p[0x87] + *(s16 *)(p + 0x8A) > 0x80) p[0x87] = 0x80;
    else p[0x87] += *(s16 *)(p + 0x8A);
    } *(s32 *)(p + 0x108) = *(s32 *)(p + 0x10C) < *(s32 *)(p + 0x108) ? *(s32 *)(p + 0x10C) : (*(s32 *)(p + 0x108) < 0 ? 0 : *(s32 *)(p + 0x108));
    if (*(s32 *)(p + 0x108) >= *(s32 *)(p + 0x10C)) { if (p[0x87] == 0x80 && *(s32 *)(p + 0x11C) == 0) { *(s32 *)(p + 0x70) = 2;
    if (**(u8 **)(p + 0xF4) == 0) *(s32 *)(p + 0x70) = 3;
    } } meswin_advance_typewriter_0021E540(p);
    *(s32 *)(p + 0x108) = *(s32 *)(p + 0x10C) < *(s32 *)(p + 0x108) ? *(s32 *)(p + 0x10C) : (*(s32 *)(p + 0x108) < 0 ? 0 : *(s32 *)(p + 0x108));
    return 0;
}

s32 meswin_text_fade_out_0021F148(u8 *p) {
    if (*(s32 *)(p + 0x70) == 5) return 0;
    if (*(s16 *)(p + 0x88) == 1) { if (p[0x87] - *(s16 *)(p + 0x8C) < 0) p[0x87] = 0;
    else p[0x87] -= *(s16 *)(p + 0x8C);
    if (!p[0x87]) *(s32 *)(p + 0x70) = 5;
    } else *(s32 *)(p + 0x70) = 5;
    return 0;
}

s32 meswin_text_reset_0021F1A8(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0x70) = 0;
    return 0;
}

s32 meswin_text_draw_0021F1B8(s8 *arg0) {
    meswin_draw_text_window_0021D708(arg0[1]);
    return 0;
}

s32 meswin_text_draw_b_0021F1D8(s8 *arg0) {
    meswin_draw_text_window_0021D708(arg0[1]);
    return 0;
}

s32 meswin_count_choices_0021F1F8(u8 *p) {
    s32 n = 0;
    while (*p) { if (*p == 0x10 && p[1] != 0xFF) n++;
    p = meswin_next_char_0021E4C8(p);
    } return n;
}

s32 meswin_get_selected_count_0021F260(s32 i) {
    u8 *p = D_0053A630[i];
    if (*(s16 *)(p + 0x140) != 2) return -1;
    return *(s8 *)(p + 0x149);
}

u8 *meswin_get_selected_list_0021F298(s32 i) {
    u8 *p = D_0053A630[i];
    if (*(s16 *)(p + 0x140) != 2) return 0;
    return p + 0x158;
}

s32 meswin_get_text_state_0021F2D0(s32 arg0) {
    return *(s32 *)(D_0053A630[arg0] + 0x70);
}

void meswin_set_text_state_0021F2F0(s32 arg0, s32 arg1) {
    *(s32 *)(D_0053A630[arg0] + 0x70) = arg1;
}

s32 meswin_get_choice_state_0021F310(s32 arg0) {
    return *(s16 *)(D_0053A630[arg0] + 0x140);
}

s32 meswin_get_string_size_packed_0021F330(s32 a) {
    s32 b[2];
    meswin_measure_string_0021B3D8(a, (s32)&b[0], (s32)&b[1]);
    return (b[1] << 16) | b[0];
}

static inline s32 btn_0021F360(s32 m) {
    return (D_0037BB04 & m) != 0;
}

s32 meswin_check_confirm_pressed_0021F360(s32 a) {
    /* register pins: only reproduce the original register choice */
    register s32 r asm("$2");
    register s32 k asm("$5") = 3;
    a = *(s32 *)(D_0053A630[a] + 0x70);
    r = 0;
    if (a == k) r = btn_0021F360(0x20);
    return r;
}

s32 meswin_get_message_entry_0021F3A0(s32 arg0, s32 arg1) {
    return *(s32 *)(arg0 * 4 + D_00520248[arg1] - 0x4C);
}

s32 meswin_get_message_base_0021F3C8(s32 arg0) {
    return *(s32 *)(D_00520248[arg0] + 0x2C);
}

s32 meswin_get_cursor_0021F3E8(s32 arg0) {
    u8 *p = D_0053A630[arg0];
    if (*(s16 *)(p + 0x140) == 1) return *(s8 *)(p + 0x144);
    return -1;
}

s32 meswin_get_number_value_0021F420(s32 arg0) {
    return *(s32 *)(D_0053A630[arg0] + 0x14C);
}

s32 meswin_get_common_string_table_0021F440(void) {
    return D_00520240;
}

s32 meswin_measure_string_return_zero_0021F450(s32 arg0, s32 arg1, s32 arg2) {
    meswin_measure_string_0021B3D8(arg0, arg1, arg2);
    return 0;
}

s32 meswin_get_string_width_0021F470(s32 a) {
    s32 buf[4];
    meswin_measure_string_0021B3D8(a, (s32)buf, 0);
    return buf[0];
}

void math_print_matrix_0021F498(f32 *p) {
    dbg_printf_002207C0((s32)D_00483FD0, fptodp(p[0]), fptodp(p[1]), fptodp(p[2]), fptodp(p[3]));
    dbg_printf_002207C0((s32)D_00483FD0, fptodp(p[4]), fptodp(p[5]), fptodp(p[6]), fptodp(p[7]));
    dbg_printf_002207C0((s32)D_00483FD0, fptodp(p[8]), fptodp(p[9]), fptodp(p[10]), fptodp(p[11]));
    dbg_printf_002207C0((s32)D_00483FD0, fptodp(p[12]), fptodp(p[13]), fptodp(p[14]), fptodp(p[15]));
    dbg_printf_002207C0((s32)D_00483BC8);
}

extern u8 *D_0053BAEC;
extern u8 *D_0053BB08;
extern s32 D_0053BB0C;
typedef struct { u8 pad0[0x10]; s32 ofs[6]; u8 pad28[0xC]; u16 n[6]; } H_0021F5F8;

void layout_load_table_file_0021F5F8(s32 a) {
    H_0021F5F8 *h = (H_0021F5F8 *)a;
    D_0053BAEC = (u8 *)a;
    D_0053BAF0 = (u8 *)(a + h->ofs[0]);
    D_0053BAF4 = h->n[0];
    D_0053BAF8 = (u8 *)(a + h->ofs[1]);
    D_0053BB04 = h->n[1]; /* original bug: meant for D_0053BAFC, which is never set; overwritten below */
    D_0053BB00 = (u8 *)(a + h->ofs[2]);
    D_0053BB04 = h->n[2];
    D_0053BB08 = (u8 *)(a + h->ofs[3]);
    D_0053BB0C = h->n[3];
    D_0053BB10 = (u8 *)(a + h->ofs[4]);
    D_0053BB14 = h->n[4];
    D_0053BB18 = (u8 *)(a + h->ofs[5]);
    D_0053BB1C = h->n[5];
}

s32 layout_get_rect_1000_0021F6E8(s32 id, s32 *a, s32 *b, s32 *c, s32 *d) {
    s16 *e;
    id -= 0x3E8;
    if (id >= D_0053BAF4) { if (a) *a = 0;
    if (b) *b = 0;
    if (c) *c = 0;
    if (d) *d = 0;
    return 0;
    } e = (s16 *)(D_0053BAF0 + id * 8);
    if (a) *a = e[0];
    if (b) *b = e[1];
    if (c) *c = e[2];
    if (d) *d = e[3];
    return 1;
}

s32 layout_get_rect_2000_0021F778(s32 id, s32 *a, s32 *b, s32 *c, s32 *d) {
    s16 *e;
    id -= 0x7D0;
    if (id >= D_0053BAFC) { if (a) *a = 0;
    if (b) *b = 0;
    if (c) *c = 0;
    if (d) *d = 0;
    return 0;
    } e = (s16 *)(D_0053BAF8 + id * 8);
    if (a) *a = e[0];
    if (b) *b = e[1];
    if (c) *c = e[2];
    if (d) *d = e[3];
    return 1;
}

s32 layout_get_point_0021F808(s32 id, s32 *a, s32 *b) {
    s16 *e;
    id -= 0xBB8;
    if (id >= D_0053BB04) { if (a) *a = 0;
    if (b) *b = 0;
    return 0;
    } e = (s16 *)(D_0053BB00 + id * 4);
    if (a) *a = e[0];
    if (b) *b = e[1];
    return 1;
}

extern u8 *D_0053BB08;
extern s32 D_0053BB0C;
s32 layout_get_value_0021F868(s32 a, s32 *out) {
    s32 *e;
    a -= 0xFA0;
    if (a >= D_0053BB0C) {
        if (out) *out = 0;
        return 0;
    }
    e = (s32 *)(D_0053BB08 + (a << 2));
    if (out) *out = *e;
    return 1;
}

s32 layout_get_color_word_0021F8B0(s32 a, s32 *out) {
    s32 *e;
    a -= 0x1388;
    if (a >= D_0053BB14) { if (out) *out = 0;
    return 0;
    } e = (s32 *)(D_0053BB10 + (a << 2));
    if (out) *out = *e;
    return 1;
}

s32 layout_get_color_components_checked_0021F8F8(s32 a, u8 *b, u8 *c, u8 *d, u8 *e) {
    s32 v[4];
    if (!layout_get_color_components_0021F9B8(a, &v[0], &v[1], &v[2], &v[3])) { if (b) *b = 0;
    if (c) *c = 0;
    if (d) *d = 0;
    if (e) *e = 0;
    return 0;
    } if (b) *b = v[0];
    if (c) *c = v[1];
    if (d) *d = v[2];
    if (e) *e = v[3];
    return 1;
}

s32 layout_get_color_components_0021F9B8(s32 id, s32 *a, s32 *b, s32 *c, s32 *d) {
    u8 *e;
    id -= 0x1388;
    if (id >= D_0053BB14) { if (a) *a = 0;
    if (b) *b = 0;
    if (c) *c = 0;
    if (d) *d = 0;
    return 0;
    } e = D_0053BB10 + id * 4;
    if (a) *a = e[0];
    if (b) *b = e[1];
    if (c) *c = e[2];
    if (d) *d = e[3];
    return 1;
}

s32 layout_get_rect_6000_0021FA48(s32 id, s32 *a, s32 *b, s32 *c, s32 *d) {
    s16 *e;
    id -= 0x1770;
    if (id >= D_0053BB1C) { if (a) *a = 0;
    if (b) *b = 0;
    if (c) *c = 0;
    if (d) *d = 0;
    return 0;
    } e = (s16 *)(D_0053BB18 + id * 8);
    if (a) *a = e[0];
    if (b) *b = e[1];
    if (c) *c = e[2];
    if (d) *d = e[3];
    return 1;
}

void meswin_clear_anim_slots_0021FAD8(void) {
    memset_lib((s32)D_0053BB20, 0, 0x280);
}

void meswin_update_anim_slots_0021FAF0(void) {
    struct S_0021FAF0 *p;
    s32 i;
    for (i = 0;
    i < 32;
    i++) { p = (struct S_0021FAF0 *)D_0053BB20 + i;
    if (p->a) { p->t += 0x200;
    if (p->t >= p->lim) { switch (p->m) { case 0: p->a = 0;
    break;
    case 1: p->t = p->lim - 1;
    break;
    case 2: p->t = 0;
    break;
    default: p->t = 0;
    break;
    } } } };
}

void meswin_draw_anim_slot_0021FB78(s32 i, s32 a1, s32 a2) {
    u8 *p = D_0053BB20 + i * 0x14;
    if (*(s16 *)p) draw_anim_sprite_00214B18(a1, a2, *(s32 *)(D_0053BB20 + i * 0x14 + 4), *(s16 *)(p + 8), *(s16 *)(p + 0xA), *(s16 *)(p + 0xE), *(s16 *)(p + 0x10));
}

typedef struct {
    s16 a;
    s16 x2;
    s32 x4;
    s16 x8;
    s16 xA;
    s16 xC;
    s16 xE;
    s16 x10;
    s16 x12;
} E_0021FBC8;

typedef struct {
    s16 x0;
    s16 x2;
    s32 x4;
} R_0021FBC8;

typedef struct {
    u8 pad0[6];
    s16 n;
    u8 pad8[8];
    R_0021FBC8 r[1];
} H_0021FBC8;

typedef struct { E_0021FBC8 e[32]; } E2_0021FBC8;

s32 meswin_alloc_anim_slot_0021FBC8(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    H_0021FBC8 *h;
    s32 i;
    s32 j;
    s32 sum;
    R_0021FBC8 *r;

    for (i = 0; i < 32; i++) {
        if (((E_0021FBC8 *)D_0053BB20)[i].a == 0) break;
    }
    if (i == 32) return -1;
    h = (H_0021FBC8 *)oef_get_data_002BCFF8(a0, 4, a1);
    sum = 0;
    for (j = 0; j < h->n; j++) { r = (R_0021FBC8 *)((u8 *)h + 0x10) + j; sum += r->x2; }
    ((E_0021FBC8 *)D_0053BB20)[i].x10 = a4;
    (*(E2_0021FBC8 *)D_0053BB20).e[i].x4 = a0;
    ((E_0021FBC8 *)D_0053BB20)[i].a = 1;
    ((E_0021FBC8 *)D_0053BB20)[i].x2 = a2;
    ((E_0021FBC8 *)D_0053BB20)[i].x8 = a1;
    ((E_0021FBC8 *)D_0053BB20)[i].xC = sum;
    ((E_0021FBC8 *)D_0053BB20)[i].xE = a3;
    ((E_0021FBC8 *)D_0053BB20)[i].xA = 0;
    return i;
}

s32 meswin_free_anim_slot_0021FCE0(s32 arg0) {
    *(s16 *)(D_0053BB20 + arg0 * 0x14) = 0;
    return 1;
}

s32 meswin_rewind_anim_slot_0021FD00(s32 i) {
    E14_0021FD00 *e = (E14_0021FD00 *)D_0053BB20 + i;
    if (e->a == 0) return 0;
    e->x = 0;
    return 1;
}

s32 meswin_alloc_anim_slot_common_0021FD30(s32 arg0, s32 arg1) {
    s32 r = meswin_alloc_anim_slot_0021FBC8(D_0037C340, arg0, arg1, 0x3D40, 0x2EA8);
    return r;
}

s32 meswin_alloc_anim_slot_alt_0021FD68(s32 arg0, s32 arg1) {
    s32 r = meswin_alloc_anim_slot_0021FBC8(D_0037C344, arg0, arg1, 0x3E00, 0x2EC8);
    return r;
}

typedef union { u16 h; } H_0021FDA0;

void meswin_get_id_info_0021FDA0(s32 a, s32 *out) {
    s32 b[4];

    switch ((a >> 12) & 0xFFF) {
    case 0:
        out[0] = btl_get_player_base_record_001D0160(a);
        out[1] = btl_get_player_base_record_001D0160(a);
        out[2] = 0;
        out[3] = 0;
        out[4] = 0;
        break;
    case 1:
        out[0] = (s32)btl_get_chr_stat_block_001CD9B0(a);
        out[1] = (s32)btl_get_chr_stat_block_001CD9B0(a);
        out[2] = 0;
        out[3] = 0;
        out[4] = 0;
        break;
    case 2:
    {
        u8 *p = (u8 *)btl_get_item_data_001CE6B8(a, b);
        out[0] = b[0] + ((H_0021FDA0 *)p)->h;
        out[1] = b[0] + ((H_0021FDA0 *)(p + 4))->h;
        out[2] = p[0x77];
        out[3] = save_get_item_quantity_001D36B0(a);
        out[4] = *(s32 *)(p + 0x84);
        break;
    }
    case 3:
    {
        u8 *p = (u8 *)btl_get_data_by_id_001CE088(a, b);
        out[0] = b[0] + ((H_0021FDA0 *)p)->h;
        out[1] = b[0] + ((H_0021FDA0 *)(p + 4))->h;
        out[2] = p[0x77];
        out[3] = p[0x26];
        out[4] = 0;
        break;
    }
    case 5:
    {
        u8 *p = (u8 *)btl_get_job_data_001CE7D8(-1, a, b);
        out[0] = b[0] + ((H_0021FDA0 *)p)->h;
        out[1] = b[0] + ((H_0021FDA0 *)(p + 4))->h;
        out[2] = p[0xB];
        out[3] = save_get_count_5000_001D1B10(a);
        out[4] = 0;
        break;
    }
    case 6:
    {
        u8 *p = (u8 *)btl_get_plate_data_001CE830(a, b);
        out[0] = b[0] + ((H_0021FDA0 *)p)->h;
        out[1] = b[0] + ((H_0021FDA0 *)(p + 4))->h;
        out[2] = p[0x1A];
        out[3] = save_get_plate_owned_001D1BA8(a);
        out[4] = 0;
        break;
    }
    case 7:
    {
        u8 *p = (u8 *)btl_get_important_item_data_001DFE98(a, b);
        out[0] = b[0] + ((H_0021FDA0 *)p)->h;
        out[1] = b[0] + ((H_0021FDA0 *)(p + 4))->h;
        out[2] = p[0xA];
        out[3] = save_has_important_item_001DFEF8(a);
        out[4] = 0;
        break;
    }
    case 8:
    {
        u8 *p = (u8 *)btl_get_auto_ability_data_001CE6E0(a, b);
        out[0] = b[0] + ((H_0021FDA0 *)p)->h;
        out[1] = b[0] + ((H_0021FDA0 *)(p + 4))->h;
        out[2] = p[0xAA];
        out[3] = *(u16 *)(p + 0xAE);
        out[4] = 0;
        break;
    }
    case 9:
    {
        u8 *p = (u8 *)btl_get_accessory_data_001CE858(a, b);
        out[0] = b[0] + ((H_0021FDA0 *)p)->h;
        out[1] = b[0] + ((H_0021FDA0 *)(p + 4))->h;
        out[2] = p[0xB];
        out[3] = save_get_accessory_quantity_001D3B30(a);
        out[4] = 0;
        break;
    }
    default:
        out[0] = 0;
        out[1] = 0;
        out[2] = 0;
        out[3] = 0;
        out[4] = 0;
        break;
    }
}

s32 meswin_get_id_name_00220028(s32 arg0) {
    s32 buf[8];
    meswin_get_id_info_0021FDA0(arg0, buf);
    return buf[0];
}

s32 meswin_get_id_description_00220048(s32 arg0) {
    s32 buf[8];
    meswin_get_id_info_0021FDA0(arg0, buf);
    return buf[1];
}

s32 meswin_get_id_icon_00220068(s32 arg0) {
    s32 buf[8];
    meswin_get_id_info_0021FDA0(arg0, buf);
    return buf[2];
}

s32 meswin_get_id_quantity_00220088(s32 arg0) {
    s32 buf[8];
    meswin_get_id_info_0021FDA0(arg0, buf);
    return buf[3];
}

s32 meswin_get_id_field4_002200A8(s32 arg0) {
    s32 buf[8];
    meswin_get_id_info_0021FDA0(arg0, buf);
    return buf[4];
}

void meswin_init_rainbow_color_002200C8(void) {
    u8 *b = D_0053BDA0;
    u8 *a = D_0053BDA8;
    a[0] = 0x40;
    b[0] = 0;
    b[1] = 0;
    b[2] = 0;
    a[1] = 0x20;
    a[2] = 0x10;
}

void meswin_update_rainbow_color_00220100(void) {
    u8 *pos = D_0053BDA0;
    volatile u8 *step = D_0053BDA8;
    s32 t;

    pos[0] += D_0053BDA8[0];
    if ((u8)(pos[0] - 1) >= 0x7F) {
        t = D_0053BDA8[0];
        D_0053BDA8[0] = -t;
    }
    pos[1] += step[1];
    if ((u8)(pos[1] - 1) >= 0x7F) {
        step[1] = -step[1];
    }
    pos[2] += step[2];
    if ((u8)(pos[2] - 1) >= 0x7F) {
        step[2] = -step[2];
    }
}

s32 meswin_get_rainbow_component_002201A0(s32 arg0) {
    return D_0053BDA0[arg0];
}

s32 meswin_get_portrait_buffer_002201B8(s32 arg0) {
    return D_0037BAE0[arg0];
}

void meswin_alloc_portrait_buffers_002201D0(void) {
    if (sys_get_language_00218E40() == 0 && D_0037BADC == 0) { mem_set_next_alignment_00125AA8(0x40);
    D_0037BAE0[0] = mem_alloc_named_00126F68(0x1D00, 1, (s32)D_00483D28, 0x2539);
    D_0037BAE0[1] = mem_alloc_named_00126F68(0x1D00, 1, (s32)D_00483D28, 0x253A);
    D_0037BAE0[2] = mem_alloc_named_00126F68(0x1D00, 1, (s32)D_00483D28, 0x253B);
    D_0037BADC = 1;
    };
}

void meswin_upload_portraits_00220280(void) {
    s32 *p;
    s32 k, o, i;
    if (sys_get_language_00218E40() == 0) { p = D_0037BAE0;
    k = 0x2EB0;
    o = 0;
    for (i = 2;
    i >= 0;
    i--) { gs_upload_image_00219500(*p, 0x3E00, 4, 0x13, o, 0xB0, 0x50, 0x50);
    o += 0x50;
    gs_upload_image_at_origin_00219730(*p + 0x1900, k, 0, 0, 0, 0x10, 0x10);
    k += 4;
    p++;
    } };
}

s32 meswin_get_portrait_file_index_00220330(s32 a) {
    s32 v;
    s32 c;
    s32 r;
    if (a == 0xFF) return 0x52;
    if (btl_is_chr_id_15_to_22_001C51B8(a) == 0) { v = save_get_player_job_001D1CD8(a);
    switch (v) { case 0x5000: case 0x5001: case 0x5002: case 0x5003: case 0x5004: case 0x5005: case 0x5006: case 0x5007: case 0x5008: case 0x5009: case 0x500A: case 0x500B: c = v & 0xFF;
    break;
    case 0x500C: case 0x5018: case 0x5019: c = 0xC;
    break;
    case 0x500D: c = 0xD;
    break;
    case 0x500E: case 0x501A: case 0x501B: c = 0xE;
    break;
    case 0x500F: case 0x5012: case 0x5015: c = 0xF;
    break;
    case 0x501C: c = 0x10;
    break;
    case 0x501D: case 0x501E: case 0x501F: c = 0x11;
    break;
    default: c = 0;
    break;
    } switch (a) { case 0: return c + 0x10;
    case 1: return c + 0x26;
    case 2: return c + 0x3C;
    } return 0x52;
    } c = *(u16 *)(save_get_monster_data_entry_001D2FF8(a) + 0x64);
    return c + 0x52;
}

s32 meswin_start_portrait_load_00220440(s32 a) {
    s32 r;
    if (sys_get_language_00218E40() != 0 || (u32)btl_get_chr_type_id_001CE4D8(a) >= 3) { D_0037BAEC = 0;
    return 0;
    } D_0037BAEC = 1;
    r = meswin_get_portrait_file_index_00220330(a);
    meswin_read_file_if_present_0021A038(0x25, r, meswin_get_portrait_buffer_002201B8(a));
    return 1;
}

s32 meswin_poll_portrait_load_002204C8(void) {
    if (sys_get_language_00218E40()) { D_0037BAEC = 0;
    return 0;
    } if (!D_0037BAEC) return 0;
    D_0037BAEC = meswin_file_sync_poll_0021A0B8();
    return D_0037BAEC;
}

void meswin_load_party_portraits_00220520(void) {
    s32 i;
    if (sys_get_language_00218E40()) return;
    for (i = 0;
    i < 3;
    i++) { s32 x = meswin_get_portrait_file_index_00220330(menu_get_slot_member_002366E0(i));
    meswin_read_file_00219F18(0x25, x, meswin_get_portrait_buffer_002201B8(i));
    };
}
