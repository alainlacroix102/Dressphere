
void config_sync_opt_bit0_00240800(u8 *p) {
    if (*(s32 *)config_get_ptr_001D1578() & 1) *(s16 *)(p + 0xC) = 1;
    else *(s16 *)(p + 0xC) = 0;
    config_apply_display_mode_001589C8();
}

void config_apply_display_mode_opt_00240840(u8 *a) {
    u32 *p = (u32 *)config_get_ptr_001D1578();
    switch (*(s16 *)(a + 0xC)) {
    case 0:
        *p &= 0xFFFFFF7F;
        *p &= 0xFFFFFFFE;
        break;
    case 1:
        *p = (*p & 0xFFFFFF7F) | 1;
        break;
    }
    config_apply_display_mode_001589C8();
}

void config_sync_opt_bits8_9_002408C0(s16 *p) {
    s32 v = *(s32 *)config_get_ptr_001D1578();
    if ((v >> 8) & 1) p[0] = 1;
    else p[0] = 0;
    if ((v >> 9) & 1) p[6] = 0;
    else p[6] = 1;
}

void config_apply_opt_bit9_00240920(s16 *a) {
    u32 *p = (u32 *)((s32 *(*)(void))config_get_ptr_001D1578)();
    if (((s32)*p >> 8) & 1) a[0] = 1;
    else a[0] = 0;
    if (a[6] == 0) *p |= 0x200;
    else *p &= ~0x200;
}
__asm__(".balign 8");

void config_sync_opt_bits5_8_00240988(s16 *p) {
    s32 v = *(s32 *)config_get_ptr_001D1578();
    if ((v >> 5) & 1) p[6] = 0;
    else p[6] = 1;
    p[0] = 1;
    if (!((v >> 8) & 1)) p[0] = 0;
}

void config_apply_opt_bit5_002409E8(u8 *p) {
    u32 *q = config_get_ptr_001D1578();
    if (!*(s16 *)(p + 0xC)) *q |= 0x20;
    else *q &= ~0x20;
}

void config_sync_opt_bit1_00240A40(u8 *p) {
    if ((*(s32 *)config_get_ptr_001D1578() >> 1) & 1) *(s16 *)(p + 0xC) = 0;
    else *(s16 *)(p + 0xC) = 1;
}

void config_apply_opt_bit1_00240A88(u8 *p) {
    u32 *q = config_get_ptr_001D1578();
    if (!*(s16 *)(p + 0xC)) *q |= 0x2;
    else *q &= ~0x2;
}

void config_sync_opt_bit10_00240AE0(u8 *p) {
    if ((*(s32 *)config_get_ptr_001D1578() >> 10) & 1) *(s16 *)(p + 0xC) = 0;
    else *(s16 *)(p + 0xC) = 1;
}

void config_apply_opt_bit10_00240B28(u8 *p) {
    u32 *q = config_get_ptr_001D1578();
    if (!*(s16 *)(p + 0xC)) *q |= 0x400;
    else *q &= ~0x400;
}

void config_sync_opt_bit6_00240B80(u8 *p) {
    if ((*(s32 *)config_get_ptr_001D1578() >> 6) & 1) *(s16 *)(p + 0xC) = 0;
    else *(s16 *)(p + 0xC) = 1;
}

void config_apply_opt_bit6_00240BC8(u8 *p) {
    u32 *q = config_get_ptr_001D1578();
    if (!*(s16 *)(p + 0xC)) *q |= 0x40;
    else *q &= ~0x40;
}

void config_sync_opt_bits14_15_00240C20(u8 *a) {
    s32 r = ((s32 (*)(void))config_get_bits14_15_001CF5B8)();
    switch (r) {
    case 0:
        *(s16 *)(a + 0xC) = 0;
        break;
    case 1:
        *(s16 *)(a + 0xC) = r;
        break;
    case 2:
        *(s16 *)(a + 0xC) = r;
        break;
    }
}

void config_apply_opt_bits14_15_00240C88(u8 *p) {
    switch (*(s16 *)(p + 0xC)) { case 0: config_set_bits14_15_001CF5D0(0);
    break;
    case 1: config_set_bits14_15_001CF5D0(1);
    break;
    case 2: config_set_bits14_15_001CF5D0(2);
    break;
    };
}

void config_sync_opt_bit4_00240CD8(s16 *p) {
    s32 w = *(s32 *)config_get_ptr_001D1578();
    if ((w >> 4) & 1) p[6] = 0;
    else p[6] = 1;
    config_apply_bit4_00158998();
    if (!ffx_pad_count_active_actuators_00313BD8(0, 0)) p[0] = 0;
    else p[0] = 1;
}

void config_apply_opt_bit4_00240D48(u8 *p) {
    u32 *q = config_get_ptr_001D1578();
    if (!*(s16 *)(p + 0xC)) *q |= 0x10;
    else *q &= ~0x10;
    config_apply_bit4_00158998();
}

void config_sync_opt_bit11_00240DA0(u8 *p) {
    if (!config_get_bit11_001CF5F8()) *(s16 *)(p + 0xC) = 0;
    else *(s16 *)(p + 0xC) = 1;
}

void config_apply_opt_bit11_00240DD8(u8 *arg0) {
    if (*(s16 *)(arg0 + 0xC) == 0) config_set_bit11_001CF610(0);
    else config_set_bit11_001CF610(1);
}

void config_sync_opt_byte_373efb_00240DF8(u8 *a) {
    s32 r = ((s32 (*)(void))config_get_byte_373efb_001CF638)();
    switch (r) {
    case 0:
        *(s16 *)(a + 0xC) = 0;
        break;
    case 1:
        *(s16 *)(a + 0xC) = r;
        break;
    case 2:
        *(s16 *)(a + 0xC) = r;
        break;
    }
}

void config_apply_opt_byte_373efb_00240E60(u8 *p) {
    switch (*(s16 *)(p + 0xC)) { case 0: config_set_byte_373efb_001CF650(0);
    break;
    case 1: config_set_byte_373efb_001CF650(1);
    break;
    case 2: config_set_byte_373efb_001CF650(2);
    break;
    };
}

void config_opt_clear_value_a_00240EB0(void *arg0) {
    *(s16 *)((u8 *)arg0 + 0xC) = 0;
}

void stub_00240EB8(void) {
}

void config_opt_clear_value_b_00240EC0(void *arg0) {
    *(s16 *)((u8 *)arg0 + 0xC) = 0;
}

void stub_00240EC8(void) {
}

s32 save_get_required_kb_00240ED0(void) {
    return (D_0037C9A8 + 0x3FF) / 1024 + 0x3B;
}

typedef struct { s8 a[2]; } C_00240EF8;
void save_build_dir_path_00240EF8(u8 *dst, s32 v) {
    u8 buf[0x40];
    sprintf(buf, (s32)D_0037CBC8, v);
    *(C_00240EF8 *)dst = *(C_00240EF8 *)D_00484BA0;
    strcat(dst, buf);
    strcat(dst, D_00484BA0);
    strcat(dst, buf);
}
__asm__(".balign 8");

typedef struct {
    s8 c[2];
} Str_240F78;

void save_build_icon_path_00240F78(u8 *dst, s32 a, s32 b) {
    u8 buf[0x40];

    sprintf(buf, (s32)D_0037CBC8, a);
    *(Str_240F78 *)dst = *(Str_240F78 *)D_00484BA0;
    strcat(dst, buf);
    strcat(dst, D_00484BA0);
    sprintf(buf, (s32)D_0037CB60, a, b);
    strcat(dst, buf);
}

void save_build_icon_name_00241028(s32 a, s32 b, s32 c) {
    u8 buf[64];
    sprintf((s32)buf, D_0037CB60, (void *)b, c);
    strcpy(a, (s32)buf);
}

void save_build_iconsys_path_00241070(u8 *out, s32 n) {
    u8 buf[0x40];
    sprintf(buf, (s32)D_0037CBC8, n);
    __builtin_memcpy(out, D_00484BA0, 2);
    strcat(out, buf);
    strcat(out, D_00484BA0);
    strcat(out, D_00484BA8);
}

typedef struct { s8 a, b; } P2410F0;
void save_build_dir_name_002410F0(u8 *a, s32 b) {
    u8 buf[0x40];
    sprintf(buf, (s32)D_0037CBC8, b);
    *(P2410F0 *)a = *(P2410F0 *)D_00484BA0;
    strcat(a, buf);
}

s32 save_get_slot_buffer_addr_00241148(s32 i) {
    i = i < 0 ? 0 : (i < 0x2A ? i : 0x29);
    return (i << 6) + 0x7E0000;
}

extern u8 D_00484BB8[];
extern u8 D_00484BC0[];
extern u8 D_0037CB90[];

void str_format_fullwidth_number_00241170(u8 *dst, s32 val, s32 n, s32 blank) {
    s8 buf[16];
    u8 ch[4];
    s8 *s;
    s32 started;
    if (n == 3) sprintf((u8 *)buf, (s32)D_00484BB8, val);
    if (n == 2) sprintf((u8 *)buf, (s32)D_00484BC0, val);
    s = buf;
    dst[0] = 0;
    started = 0;
    for (; n > 0; n--, s++) {
        if (n != 1 && *s == '0' && blank && !started) {
            strcat(dst, D_0037CBA8);
        } else {
            ch[0] = D_0037CB90[0];
            ch[1] = D_0037CB90[1] + *s - '0';
            ch[2] = 0;
            strcat(dst, ch);
            started = 1;
        }
    }
}

void save_build_title_002412A8(u8 *dst, s32 b, u32 t, s32 d) {
    u8 buf[64];
    u32 s = t / 60 % 60;
    u32 h = t / 3600;
    s32 hh;
    u8 *r;
    hh = h < 1000 ? h : 999;
    ((s32 (*)(u8 *, u8 *))strcpy)(dst, D_0037CB70);
    strcat(dst, D_0037CBA8);
    strcat(dst, D_0037CBB8);
    str_format_fullwidth_number_00241170(buf, b + 1, 2, 0);
    strcat(dst, buf);
    strcat(dst, D_0037CBC0);
    str_format_fullwidth_number_00241170(buf, hh, 3, 1);
    strcat(dst, buf);
    strcat(dst, D_0037CB98);
    str_format_fullwidth_number_00241170(buf, s, 2, 0);
    strcat(dst, buf);
    if (sys_get_language_00218E40() == 0 && config_get_bit15_001CF6E8() == 0) {
        meswin_convert_to_sjis_0021E348(msg_get_string_from_table_00156498(d, config_get_bit15_001CF6E8()), buf);
        strcat(dst, buf);
    } else {
        r = (u8 *)meswin_get_message_base_0021F3C8(config_get_bit15_001CF6E8());
        meswin_convert_to_sjis_0021E348(r + *(u16 *)(r + d * 4 + 2), buf);
        strcat(dst, buf);
    }
}

typedef struct {
    s32 words[0xD3E8 / 4];
} Func241460Block;

void save_copy_header_block_00241460(void *dst, s32 src) {
    *(Func241460Block *)dst = *(Func241460Block *)(src + 0x40);
}

typedef struct {
    s32 w0[0xBC / 4];
    s32 xBC;
    s32 wC0[(0xD3E4 - 0xC0) / 4];
    s32 xD3E4;
} Func241520Data;

typedef struct {
    u32 x0;
    u8 x4;
    u8 x5[3];
    u8 x8[3];
    u8 xB;
    u8 xC;
    u8 padD[3];
    s32 x10;
    s32 x14;
    u16 x18;
    u16 x1A;
    u8 x1C;
    u8 x1D;
    u8 x1E;
    u8 x1F;
    u8 x20;
    u8 pad21[0xF];
    u8 x30[0x10];
    Func241520Data x40;
} Func241520Save;

s32 save_make_slot_header_00241520(s32 a, void *b, s32 c) {
    Func241520Save *s = (Func241520Save *)a;
    Func241520Data *src = b;
    Func241520Data *dst = &s->x40;
    s32 i;
    s32 v;

    memset_lib((s32)s, 0, 0x40);
    *dst = *src;
    tk_set_byte_2A_00130760(&s->x40);
    {
        u32 o = D_0054143C;
        register u32 t asm("$2") = o; /* pins the incremented copy to v0 */

        o++;
        t++;
        D_0054143C = t;
        if (o > 0x80000000) o = 0x80000000;
        s->x0 = o;
    }
    for (i = 0; i < menu_get_member_count_00236568(); i++) {
        s32 r = menu_get_member_id_00236588(i);
        s->x5[i] = r;
        s->x8[i] = result_get_member_level_00234E50(r);
    }
    for (; i < 3; i++) {
        s->x5[i] = 0xFF;
        s->x8[i] = 0;
    }
    {
        s32 t = save_get_bec_00158950();
        if (t < 2000) {
            s->xB = 1;
        } else {
            s->xB = t / 1000;
        }
    }
    if (bitmap_get_header_138_00159968() > 0) {
        v = bitmap_get_header_138_00159968();
        v -= bitmap_count_bits_001598E8();
        v /= 5;
        s->xC = v;
        if ((u8)v > 100) s->xC = 100;
    } else {
        s->xC = 100;
    }
    s->x4 = c;
    s->x10 = dst->xBC;
    s->x14 = menu_get_party_gil_00235AD0();
    s->x18 = save_get_d4_or_e_00156468();
    s->x1C = 0;
    s->x1D = 1;
    s->x1E = save_get_d1_00158900();
    s->x1F = config_get_bit15_001CF6E8();
    s->x20 = menu_get_env_field_148_00235A68();
    strcpy((s32)s->x30, btl_get_player_base_record_001D0160(0));
    dst->xD3E4 = 0;
    s->x1A = dst->xD3E4 = crc16_ccitt_00252C38(0xD3E8, (s32)dst) & 0xFFFF;
    return s->x10;
}

extern s32 D_0037CEC0[4][4];
extern f32 D_0037CF00[3][4];
extern f32 D_0037CF30[3][4];
extern f32 D_0037CF60[4];

typedef struct {
    u8 head[4];
    u16 reserv1;
    u16 nlOffset;
    u32 reserv2;
    u32 trans;
    s32 bg[4][4];
    f32 lightDir[3][4];
    f32 lightCol[3][4];
    f32 ambient[4];
    u8 title[68];
    u8 view[64];
    u8 copy[64];
    u8 del[64];
    u8 reserv3[512];
} IconSys241800;

void save_build_iconsys_00241800(s32 slot, s32 time, s32 d) {
    u8 buf[0x100];
    IconSys241800 *ic;
    ic = (IconSys241800 *)0x7E0C00;
    memset_lib((s32)ic, 0, 0x3C4);
    ic->head[0] = 'P';
    ic->head[1] = 'S';
    ic->head[2] = '2';
    ic->head[3] = 'D';
    ic->nlOffset = 0x20;
    ic->trans = 0x60;
    memcpy(ic->bg, D_0037CEC0, sizeof(ic->bg));
    memcpy(ic->lightDir, D_0037CF00, sizeof(ic->lightDir));
    memcpy(ic->lightCol, D_0037CF30, sizeof(ic->lightCol));
    memcpy(ic->ambient, D_0037CF60, sizeof(ic->ambient));
    save_build_title_002412A8(buf, slot, time, d);
    strcpy((s32)ic->title, (s32)buf);
    save_build_icon_name_00241028((s32)buf, slot, 0);
    strcpy((s32)ic->view, (s32)buf);
    save_build_icon_name_00241028((s32)buf, slot, 0);
    strcpy((s32)ic->copy, (s32)buf);
    save_build_icon_name_00241028((s32)buf, slot, 0);
    strcpy((s32)ic->del, (s32)buf);
}

s32 save_get_work_addr_00241AB0(s32 a) {
    switch (a) { case 1: return 0x7A0000; case 2: return 0x7C0000; case 0: return 0x780000; } return 0x780000;
}

void stub_00241B00(void) {
}

void save_draw_port_select_00241B08(void) {
    s32 x;
    s32 y;
    s32 w;
    s32 h;
    s16 bx;
    s16 tw;
    s16 th;
    s16 left;
    s16 top;
    s32 cx;
    s32 cy;
    s32 i;
    s32 off;
    s32 yy;

    menu_begin_draw_packet_00230E48();
    meswin_measure_string_0021B3D8(menu_get_text_bank3_00230F38(0x2000), (s32)&x, (s32)&y);
    bx = x;
    y += 0xA;
    th = y;
    meswin_measure_string_0021B3D8(menu_get_text_bank3_00230F38(0x2001), (s32)&w, (s32)&h);
    th += 0x16;
    tw = w;
    meswin_measure_string_0021B3D8(menu_get_text_bank3_00230F38(0x2002), (s32)&w, (s32)&h);
    if (tw < w) tw = w;
    th += 0x16;
    bx += 0x3E;
    left = (0x200 - bx) / 2;
    yy = y + 0xD;
    th += 0x1D;
    top = (0x1A0 - th) / 2;
    cy = top + yy;
    cx = (0x200 - tw) / 2;
    draw_window_background_corners_00206BA8(left, top, left + bx, top + th, 2);
    draw_window_002117D8(left + 1, top + 1, bx - 2, th - 2, 2);
    draw_common_anim_00214D80(left + 0x17, top + 0x17, 0x46, 0);
    draw_string_styled_0020AAA0(menu_get_text_bank3_00230F38(0x2000), left + 0x2E, top + 0xD, 0);
    for (i = 0; i < 2; i++) {
        off = D_00541420[i] == 0;
        draw_string_styled_0020AAA0(menu_get_text_bank3_00230F38(0x2001 + i), cx, cy, off);
        if (i == D_0054141C) draw_common_anim_00214D80(cx, cy, 0x2E, sys_get_frame_count_00239538());
        cy += 0x16;
    }
    menu_end_draw_packet_00230E68();
}

void save_port_select_init_00241D38(u8 *a) {
    s32 buf[3];
    s32 x;
    s32 i;
    if (D_0054144C == 1) ui_set_help_text_00237198(menu_get_text_bank3_00230F38(0x2000));
    else ui_set_help_text_00237198(menu_get_text_bank3_00230F38(0x2000));
    if (D_0054144C == 1) x = menu_get_text_bank3_00230F38(0x2000);
    else x = menu_get_text_bank3_00230F38(0x2000);
    meswin_measure_string_0021B3D8(x, (s32)&buf[0], (s32)&buf[1]);
    *(s32 *)(a + 0x28) = 0;
    D_00541448 = 0;
    for (i = 0; i < 2; i++) { meswin_measure_string_0021B3D8(menu_get_text_bank3_00230F38(i + 0x2001), (s32)&buf[2], 0);
    if (D_00541448 < buf[2]) D_00541448 = buf[2];
    };
}

s32 return_one_00241E40(void) {
    return 1;
}

u8 *save_port_select_task_create_00241E48(u8 *a) {
    u8 *o = (u8 *)task_alloc_00236E20();
    D_0054140C = (s32)o;
    *(u8 **)(o + 0x5C) = a;
    *(void **)(o + 8) = save_port_select_init_00241D38;
    *(void **)(o + 0xC) = stub_00241B00;
    *(void **)(o + 0x10) = save_draw_port_select_00241B08;
    *(void **)(o + 0x14) = return_one_00241E40;
    o[0x3E] = 1;
    task_start_00236DF0(o);
    return o;
}

void save_port_select_task_end_00241EC8(void) {
    u8 *p = (u8 *)D_0054140C;
    if (p) { p[0x41] = 1;
    D_0054140C = 0;
    };
}

s32 save_slot_is_selectable_00241EE8(s32 a, s32 b) {
    s32 r;
    if (D_0054144C != 0) { switch (D_00541450[b]) { case 0: case 1: case 2: case 4: r = 1;
    break;
    default: r = 0;
    } } else r = D_00541450[b] == 1;
    return r;
}

void save_draw_mode_header_00241F48(void) {
    s32 h;
    s32 w[4];
    menu_begin_draw_packet_00230E48();
    draw_window_background_00206BF8(0, 0x24, 0x80, 0x18, 2);
    draw_window_002117D8(0, 0x24, 0x80, 0x18, 2);
    if (D_0054144C == 1) h = menu_get_text_bank3_00230F38(0x2033);
    else h = menu_get_text_bank3_00230F38(0x2020);
    meswin_measure_string_0021B3D8(h, (s32)w, 0);
    draw_string_0020AA60(h, (0x80 - w[0]) / 2, 0x25);
    menu_end_draw_packet_00230E68();
}

u8 *save_mode_header_task_create_00242008(void) {
    u8 *p = (u8 *)task_alloc_00236E20();
    D_00541418 = (s32)p;
    *(s32 *)(p + 8) = 0;
    *(s32 *)(p + 0xC) = 0;
    *(s32 *)(p + 0x14) = 0;
    *(s32 *)(p + 0x1C) = 0;
    *(void **)(p + 0x10) = save_draw_mode_header_00241F48;
    p[0x3E] = 4;
    task_start_00236DF0(p);
    return p;
}

void save_mode_header_task_end_00242068(void) {
    u8 *p = (u8 *)D_00541418;
    if (p) { p[0x41] = 1;
    D_00541418 = 0;
    };
}

void save_draw_message_header_00242088(u8 *p) {
    s32 w;
    s32 s, x, wd;
    if (ui_message_get_fade_level_00235BD0() != 0) {
        s = menu_get_text_bank3_00230F38(*(s32 *)(p + 0x5C) + 0x2001);
        meswin_measure_string_0021B3D8(s, (s32)&w, 0);
        if (w >= 0x6C) {
            wd = w + 0x14;
            x = 0x1EC - w;
        } else {
            x = 0x180;
            wd = 0x80;
        }
        menu_begin_draw_packet_00230E48();
        draw_window_background_00206BF8(x, 0x24, wd, 0x18, 2);
        draw_window_002117D8(x + 1, 0x25, wd - 2, 0x16, 2);
        draw_string_0020AA60(s, x + (wd - w) / 2, 0x26);
        menu_end_draw_packet_00230E68();
    }
}

typedef struct T242170 { u8 pad0[8]; s32 x8; s32 xC; void *x10; s32 x14; s32 x18; s32 x1C; u8 pad20[0x1E]; u8 x3E; u8 pad3F[0x1D]; s32 x5C; } T242170;
extern T242170 *D_00541408_242170 __asm__("D_00541408");
u8 *save_message_header_task_create_00242170(s32 a) {
    T242170 *p = (T242170 *)task_alloc_00236E20();
    D_00541408_242170 = p;
    p->x10 = save_draw_message_header_00242088;
    p->x8 = 0;
    p->xC = 0;
    p->x3E = 4;
    p->x14 = 0;
    p->x1C = 0;
    p->x5C = a;
    task_start_00236DF0((u8 *)p);
    return (u8 *)p;
}

void save_message_header_task_end_002421E0(void) {
    u8 *p = (u8 *)D_00541408;
    if (p) { p[0x41] = 1;
    D_00541408 = 0;
    };
}

void task_set_state1_00_00242200(void *arg0) {
    if (arg0) *(s32 *)((u8 *)arg0 + 0x28) = 1;
}

void task_menu_list_update_00242218(M_00242218 *p) {
    s32 a;
    s32 b;
    s32 c;
    s32 s;
    s32 *st;
    s32 v;
    s32 n;
    st = &p->x28;
    a = menu_get_pad_held_b_00230D38();
    b = menu_get_pad_repeat_b_00230D58();
    c = menu_get_pad_trigger_b_00230D48();
    s = *st;
    again:
    switch (s) {
    case 1:
        p->x48 = 0;
    case 0:
        *st = 2;
        break;
    case 2:
        if (c & 0x20) {
            if (p->x1C != 0) {
                if (p->x1C(p, p->x4C, p->x48) != 0) {
                    if (p->x48 == p->x45 - 1) {
                        if (p->x37 != 0) {
                            ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
                        }
                    } else {
                        ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
                    }
                    *st = 0xB;
                    break;
                }
                tk_snd_play_se_default_00319508(0x80000003);
                return;
            }
            if (p->x48 == p->x45 - 1) {
                if (p->x37 != 0) {
                    ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
                }
            } else {
                ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
            }
            *st = 0xB;
            break;
        }
        if (c & 0x40) {
            ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000004);
            *st = 0xD;
            break;
        }
        if ((b & 0x1000) && p->x4C > 0) {
            ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
            p->x4C--;
            if (p->x4C < p->x32) {
                s = 3;
                goto again;
            }
            break;
        }
        if ((b & 0x4000) && p->x4C < p->x30 - 1) {
            ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
            p->x4C++;
            if (p->x4C >= p->x32 + p->x3A) {
                s = 7;
                goto again;
            }
            break;
        }
        if ((b & 1) && a == 1 && p->x4C > 0) {
            v = p->x32 - p->x3A;
            if (v < 0) {
                v = 0;
            }
            if (v != p->x32) {
                p->x34 = v;
                s = 4;
                goto again;
            }
        }
        if (!(b & 2)) {
            break;
        }
        if (a != 2) {
            break;
        }
        n = p->x30;
        if (p->x4C >= n - 1) {
            break;
        }
        v = p->x32 + p->x3A;
        if (v >= n - p->x3A) {
            v = n - p->x3A;
            if (v < 0) {
                v = 0;
            }
        }
        if (v == p->x32) {
            break;
        }
        p->x34 = v;
        s = 8;
        goto again;
    case 3:
        c = 0;
        ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
        p->x4A = 0x1000;
        *st = 5;
        s = 5;
        p->x34 = p->x32 = p->x32 - 1;
        goto again;
    case 4:
        c = 0;
        ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
        p->x4A = 0x1000;
        *st = 6;
        s = 6;
        goto again;
    case 5:
        p->x4A -= 0x2AA;
        if (p->x4A > 0) {
            break;
        }
        c = 0;
        p->x4C -= p->x32 - p->x34;
        p->x32 = p->x34;
        *st = 2;
        p->x4A = 0;
        s = 2;
        goto again;
    case 6:
        p->x4A -= 0x100;
        if (p->x4A > 0) {
            break;
        }
        p->x4C -= p->x32 - p->x34;
        p->x32 = p->x34;
        *st = 2;
        p->x4A = 0;
        s = 2;
        goto again;
    case 7:
        c = 0;
        ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
        p->x4A = -0x1000;
        *st = 9;
        s = 9;
        p->x34 = p->x32 = p->x32 + 1;
        goto again;
    case 8:
        c = 0;
        ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
        p->x4A = -0x1000;
        *st = 0xA;
        s = 0xA;
        goto again;
    case 9:
        p->x4A += 0x2AA;
        if (p->x4A < 0) {
            break;
        }
        c = 0;
        p->x4C += p->x34 - p->x32;
        p->x32 = p->x34;
        *st = 2;
        p->x4A = 0;
        s = 2;
        goto again;
    case 10:
        p->x4A += 0x100;
        if (p->x4A < 0) {
            break;
        }
        p->x4C += p->x34 - p->x32;
        p->x32 = p->x34;
        *st = 2;
        p->x4A = 0;
        s = 2;
        goto again;
    case 11:
        p->x2C[p->x48] = p->x4C;
        if (++p->x48 < p->x45) {
            *st = 2;
            break;
        }
        *st = 0xC;
        s = 0xC;
        goto again;
    case 13:
        if (--p->x48 >= 0) {
            *st = 2;
            break;
        }
        *st = 0xE;
        s = 0xE;
        goto again;
    case 12:
    case 14:
        break;
    }
}

u8 *save_get_port_text_00242708(s32 kind, u8 *p) {
    u8 *r;
    switch (kind) {
    case 1:
        r = msg_get_string_from_table_00156498(*(u16 *)(p + 0x18), config_get_bit15_001CF6E8());
        break;
    case 2:
        r = (u8 *)msg_get_text_bank3_0023A380(0x2019);
        break;
    case 0:
    case 4:
        r = (u8 *)msg_get_text_bank3_0023A380(0x2014);
        break;
    default:
        r = (u8 *)msg_get_text_bank3_0023A380(0x202A);
        break;
    }
    return r;
}

// MATCH save_draw_slot_entry_002427A8 (cmpw.py 0 diffs incl. symbol names; try_c 1/1). c, col, x28, y2 are reused on purpose.
extern u8 D_00484BC0[];
extern u8 D_00484C10[];
u8 *save_get_port_text_00242708(s32 kind, u8 *p);

void save_draw_slot_entry_002427A8(u8 *p, s32 x, s32 y, s32 idx, s32 mode) {
    u16 flags[3];
    u8 num[0x20];
    u8 name[0x10];
    s32 x6;
    s32 x20;
    u8 *np;
    s32 y2;
    s32 x28;
    s32 e;
    s32 c;
    s32 n;
    s32 j;
    s32 y1E;
    s32 s;
    s32 x86;
    s32 r;
    s32 x8A;
    s32 x4;
    s32 col;
    s32 first;
    n = idx;
    switch (mode) {
    case 0:
        y -= *(s16 *)(p + 0x4A) * 0x54 / 4096;
        n += *(s16 *)(p + 0x32);
        break;
    case 1:
        n += *(s16 *)(p + 0x34);
        break;
    case 2:
        n += *(s16 *)(p + 0x32);
        break;
    }
    if (n < 0 || n >= *(u16 *)(p + 0x30)) return;
    c = D_00541450[n];
    if (D_0054144C == 1) {
        switch (c) {
        case 0:
        case 1:
        case 2:
        case 4:
            col = 0;
            break;
        default:
            col = 1;
            break;
        }
    } else {
        col = c != 1;
    }
    if (mode != 1 && (u32)idx < 5) {
        gfx_draw_screen_rect_0023AD10();
        menu_draw_panel_shadow_0023B268(x, y, 0x1E, 0);
        menu_draw_panel_shadow_0023B268(x, y + 0x18, 0x1C, 0);
        if (c == 1) {
            menu_draw_panel_shadow_0023B268(x + 0xB8, y + 0x1C, 2, 0);
        }
        gfx_apply_scissor_region_xywh_0023ADD0(0, 0x38, 0x1FF, 0x166);
    }
    menu_begin_draw_packet_00230E48();
    x28 = x + 0x28;
    x6 = x + 6;
    draw_set_scissor_rect_0020D468(0, 0x48, 0x1FF, 0x146);
    y2 = y + 2;
    draw_window_background_corners_00206BA8(-1, y + 0x18, 0x200, y + 0x48, 6);
    menu_end_draw_packet_00230E68();
    menu_draw_panel_0023B118(x, y, 0x1E, 0, 0, 0);
    menu_draw_panel_0023B118(x, y + 0x18, 0x1C, 0, 0, 0);
    menu_begin_draw_packet_00230E48();
    draw_set_scissor_rect_0020D468(0, 0x48, 0x1FF, 0x146);
    sprintf(name, (s32)D_00484BC0, n + 1);
    draw_digit_chars_002102D0((s32)name, x6, y + 5, 0x80, 0x80, 0x80, 0x80);
    e = save_get_slot_buffer_addr_00241148(n);
    s = (s32)save_get_port_text_00242708(c, (u8 *)e);
    if (!sys_get_language_00218E40()) {
        draw_string_styled_0020AAA0(s, x28, y2, col);
    } else {
        draw_string_styled_0020AAA0(s, x28, y2, col);
    }
    menu_end_draw_packet_00230E68();
    if (c != 1) return;
    gfx_set_scissor_xywh_0023A978(0, 0x48, 0x1FF, 0x146);
    c = y + 0x34;
    first = 0xFF;
    col = x + 0x3C;
    x28 = y + 0x46;
    save_draw_info_panel_00243788(x + 0xB8, y + 0x1C, *(s32 *)(e + 0x14), *(s32 *)(e + 0x10));
    menu_begin_draw_packet_00230E48();
    draw_set_scissor_rect_0020D468(0, 0x48, 0x1FF, 0x146);
    x4 = x + 4;
    j = 0;
    x20 = x + 0x20;
    x8A = x + 0x8A;
    x86 = x + 0x86;
    memset_lib((s32)flags, 0, 6);
    np = num;
    y += 0x1E;
    y1E = 0xFF;
    do { } while (0); /* needed for the match */
    for (; j < 3; j++) {
        r = menu_get_party_member_00236788(j);
        if (r != y1E) {
            flags[r] = 1;
            if (first == y1E) first = (u16)r;
        }
    }
    y2 = x28;
    x28 += 0x12;
    if (flags[2] == 1) draw_character_face_icon_00214FF8(0x5C, y2, 2);
    if (flags[1] == 1) draw_character_face_icon_00214FF8(0x30, y2, 1);
    if (flags[0] == 1) draw_character_face_icon_00214FF8(8, y2, 0);
    draw_fixed_bank_label_00215110(x4, y, first, 0);
    ((void (*)(s32, s32, s32))draw_common_label_00215038)(x6, c, 1);
    draw_digits_0020FC60(*(u8 *)(e + 8), x20, c, 0x80, 0x80, 0x80, 0x80);
    draw_fixed_bank_label_00215110(col, y, 5, 0);
    draw_digits_0020FC60(*(u8 *)(e + 0xB), x8A, y, 0x80, 0x80, 0x80, 0x80);
    draw_fixed_bank_label_00215110(col, c, 6, 0);
    sprintf(np, (s32)D_00484C10, *(u8 *)(e + 0xC));
    draw_digit_chars_002102D0((s32)np, x86, c, 0x80, 0x80, 0x80, 0x80);
    menu_end_draw_packet_00230E68();
}

void save_draw_slot_entry_002427A8(u8 *p, s32 x, s32 y, s32 i, s32 mode);

void save_draw_slot_list_00242C90(u8 *p) {
    s32 y;
    s32 i;
    s32 top;

    top = 0x48;
    y = 0x48;
    menu_begin_draw_packet_00230E48();
    draw_set_scissor_rect_0020D468(0, 0x48, 0x1FF, 0x14C);
    menu_end_draw_packet_00230E68();
    if (*(s16 *)(p + 0x32) == *(s16 *)(p + 0x34)) {
        y = -0xC;
        for (i = -1; i < 5; i++) {
            save_draw_slot_entry_002427A8(p, 0x9E, y, i, 0);
            y += 0x54;
        }
    } else {
        for (i = 0; i < 4; i++) {
            save_draw_slot_entry_002427A8(p, 0x9E, y, i, 2);
            y += 0x54;
        }
        y = top - *(s16 *)(p + 0x4A) * 0x14C / 4096;
        for (i = 0; i < 4; i++) {
            save_draw_slot_entry_002427A8(p, 0x9E, y, i, 1);
            y += 0x54;
        }
    }
    menu_begin_draw_packet_00230E48();
    y = 0x54;
    draw_reset_scissor_0020D3A0();
    draw_common_anim_00214D80(0x9E, (*(s16 *)(p + 0x4C) - *(s16 *)(p + 0x32)) * y + 0x48, 0x2E, sys_get_frame_count_00239538());
    menu_cursor_move_to_default_00235EB0(0x9E, (*(s16 *)(p + 0x4C) - *(s16 *)(p + 0x32)) * y + 0x48);
    menu_end_draw_packet_00230E68();
    gfx_reset_scissor_0023A988();
    ui_draw_scrollbar_if_needed_0023A430(0x1EF, 0x54, 0x12C, 0x2A, 4, *(s16 *)(p + 0x32));
}

void save_slot_list_init_state_00242E30(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0x28) = 0;
}

s32 return_one_00242E38(void) {
    return 1;
}

void save_draw_slot_list_00242C90(u8 *p);
s32 save_slot_is_selectable_00241EE8(s32, s32);

s32 save_slot_list_task_create_00242E40(u8 *a) {
    u8 *p = (u8 *)task_alloc_00236E20();
    D_00541404 = (s32)p;
    if (D_0054144C) {
        ui_set_help_text_00237198(msg_get_text_bank3_0023A380(0x2004));
    } else {
        ui_set_help_text_00237198(msg_get_text_bank3_0023A380(0x201F));
    }
    *(void **)(p + 8) = save_slot_list_init_state_00242E30;
    *(void **)(p + 0xC) = task_menu_list_update_00242218;
    *(void **)(p + 0x10) = save_draw_slot_list_00242C90;
    *(void **)(p + 0x14) = return_one_00242E38;
    *(void **)(p + 0x1C) = save_slot_is_selectable_00241EE8;
    *(s16 *)(p + 0x30) = 0x2A;
    *(s16 *)(p + 0x4C) = 0;
    *(s16 *)(p + 0x32) = 0;
    *(s16 *)(p + 0x3A) = 4;
    p[0x45] = 1;
    p[0x3E] = 1;
    *(u8 **)(p + 0x5C) = a;
    task_start_00236DF0(p);
    return (s32)p;
}

void save_slot_list_task_end_00242F20(void) {
    u8 *p = (u8 *)D_00541404;
    if (p) { p[0x41] = 1;
    D_00541404 = 0;
    };
}

void save_slots_scan_space_00242F40(s32 a, s32 b) {
    s32 i;
    u8 *p;

    D_00541430 = 0;
    p = D_00541450;
    for (i = 0; i < 0x2A; i++) {
        switch (*p) {
        case 0:
        case 3:
            *p = 0;
            break;
        case 1:
        case 2:
        case 4:
            break;
        }
        p++;
    }
    p = D_00541450;
    for (i = 0; i < 0x2A; i++) {
        switch (*p) {
        case 0:
            if (a >= b) {
                a -= b;
            } else {
                *p = 3;
            }
            break;
        case 1:
            D_00541430 = 1;
            break;
        case 2:
            break;
        }
        p++;
    }
}

void mc_poll_port_info_00242FF8(void) {
    s32 buf[4];
    s32 idx;
    s32 r;
    if ((D_0054144A & 0xFF) != 0) idx = 1;
    else idx = 0;
    switch ((u8)D_0054144B) { case 0: if (tk_mc_sync_0031B0F8(1, 0, 0) == 0) return;
    D_0054144B = 1;
    case 1: if (tk_mc_get_info_0031B680(idx, &D_00541424, 0, 0) != 0) return;
    D_0054144B = 2;
    case 2: r = tk_mc_sync_0031B0F8(1, 0, buf);
    if (r != 1) return;
    if (buf[0] == 0 && D_00541424 == 2) D_00541420[idx] = r;
    else D_00541420[idx] = 0;
    D_0054144B = 0;
    D_0054144A = (u8)D_0054144A == 0;
    };
}

s32 mc_poll_port_info_finish_00243128(void) {
    s32 idx;
    u8 st;
    s32 r;
    s32 t;
    s32 out;
    if (*(u8 *)&D_0054144A) idx = 1;
    else idx = 0;
    st = *(u8 *)&D_0054144B;
    r = 1;
    if (st == 2) { r = 0;
    t = tk_mc_sync_0031B0F8(1, 0, &out);
    if (t == 1) { if (out == 0 && D_00541424 == st) D_00541420[idx] = t;
    else D_00541420[idx] = 0;
    r = 1;
    D_0054144B = 0;
    D_0054144A = *(u8 *)&D_0054144A == 0;
    } if (t < 0) r = 1;
    } return r;
}

void mc_poll_reset_00243218(void) {
    D_0054144A = 0;
    D_0054144B = 0;
}

void save_reset_scan_vars_00243230(s32 a) {
    s32 q = D_00541408;
    D_00541500 = 0;
    D_00541501 = 0;
    D_0054143C = 0;
    D_00541440 = 0;
    *(s32 *)(q + 0x5C) = a;
}

extern s32 D_00541434;

s32 mc_scan_save_slots_00243260(s32 a) {
    u8 buf[128];
    s32 r2;
    s32 r4;
    s32 r6;
    s32 r8;
    s32 r11;
    s32 res;
    u32 i;
    s32 x;
    u8 *p;
    u32 w;
    u8 v;

    res = 0;
    save_build_dir_path_00240EF8(buf, *(u8 *)&D_00541500);
again:
    switch (*(u8 *)&D_00541501) {
    case 0:
        if (tk_mc_sync_0031B0F8(1, 0, 0) == 0) {
            break;
        }
        D_00541501 = 1;
    case 1:
    top:
    {
        D_00541450[(*(u8 *)&D_00541500)] = 0;
        D_00541480[(*(u8 *)&D_00541500)] = 0;
        x = (D_0035C5D0[(*(u8 *)&D_00541500) / 32] >> ((*(u8 *)&D_00541500) % 32)) & 1;
        if (!x) {
            D_00541501 = 9;
            goto again;
        }
        {
        s32 n = tk_mc_get_dir_0031B470((s32)buf, 0, 1, (s32)D_005414C0);
        if (n != 0) {
            if (n < 0) {
                res = -1;
            }
            break;
        }
        D_00541501 = 2;
    }
        }
    case 2:
        if (tk_mc_sync_0031B0F8(1, 0, &r2) != 1) {
            break;
        }
        if (r2 > 0) {
            D_00541480[*(u8 *)&D_00541500] += (D_005414D0 + 0x3FF) >> 10;
            D_00541480[*(u8 *)&D_00541500] += 1;
            D_00541480[*(u8 *)&D_00541500] += (D_0037C9A8 + 0x3FF) / 1024;
            D_00541480[*(u8 *)&D_00541500] += 2;
            D_00541480[*(u8 *)&D_00541500] += 2;
            if (D_005414D0 == 0xD428) {
                D_00541501 = 3;
            } else {
                D_00541450[*(u8 *)&D_00541500] = 2;
                D_00541501 = 9;
                goto again;
            }
        } else {
            if (r2 != -4 && r2 != -2 && r2 != 0) {
                res = -1;
                break;
            }
            D_00541450[*(u8 *)&D_00541500] = 2;
            D_00541501 = 9;
            goto again;
        }
    case 3:
    {
        s32 n = tk_mc_open_0031B358((s32)buf, 1);
        if (n != 0) {
            if (n < 0) {
                res = -1;
            }
            break;
        }
        D_00541501 = 4;
    }
    case 4:
        if (tk_mc_sync_0031B0F8(1, 0, &r4) != 1) {
            break;
        }
        if (r4 < 0) {
            res = -1;
            break;
        }
        D_00541504 = r4;
        D_00541501 = 5;
    case 5:
    {
        s32 n = tk_mc_read_0031B300(D_00541504, save_get_slot_buffer_addr_00241148(*(u8 *)&D_00541500), 0x40);
        if (n != 0) {
            if (n < 0) {
                res = -1;
            }
            break;
        }
        D_00541501 = 6;
    }
    case 6:
    {
        s32 n = tk_mc_sync_0031B0F8(1, 0, &r6);
        if (n != 1) {
            break;
        }
        x = r6;
        D_00541501 = 7;
        if (x < 0) {
            break;
        }
        if (x == 0x40) {
            if ((v = *(u8 *)(save_get_slot_buffer_addr_00241148(*(u8 *)&D_00541500) + 0x1D)) == n) {
                p = (u8 *)save_get_slot_buffer_addr_00241148(*(u8 *)&D_00541500);
                i = *(u8 *)&D_00541500;
                D_00541450[i] = v;
                w = *(u32 *)p;
                if ((u32)D_0054143C < w) {
                    D_0054143C = w;
                    D_00541440 = i;
                }
            } else {
                D_00541450[*(u8 *)&D_00541500] = 2;
            }
        } else {
            D_00541450[*(u8 *)&D_00541500] = 2;
        }
    }
    case 7:
    {
        s32 n = tk_mc_close_0031B5D0(D_00541504);
        if (n != 0) {
            if (n < 0) {
                res = -1;
            }
            break;
        }
        D_00541501 = 8;
    }
    case 8:
        if (tk_mc_sync_0031B0F8(1, 0, &r8) != 1) {
            break;
        }
        if (r8 < 0) {
            if (r8 != -4) {
                res = -1;
            }
        }
        D_00541501 = 9;
        goto again;
    case 9:
        D_00541500++;
        if (*(u8 *)&D_00541500 < 0x2A) {
            D_00541501 = 1;
            save_build_dir_path_00240EF8(buf, *(u8 *)&D_00541500);
            goto top;
        }
        D_00541501 = 10;
    case 10:
    {
        s32 n = ((s32 (*)(s32, s32, s32 *, s32 *))tk_mc_get_info_0031B680)(a, 0, &D_0054142C, &D_00541428);
        if (n != 0) {
            if (n < 0) {
                res = -1;
            }
            break;
        }
        D_00541501 = 11;
    }
    case 11:
        if (tk_mc_sync_0031B0F8(1, 0, &r11) != 1) {
            break;
        }
        x = r11;
        D_00541501 = 12;
        res = 1;
        if (x == 0) {
            if (D_00541428 == 0) {
                D_0054142C = 0x2000;
            }
        } else {
            res = -1;
            if (x == -2) {
                D_0054142C = 0x2000;
                res = 1;
            }
        }
        save_slots_scan_space_00242F40(D_0054142C, D_00541508);
        break;
    case 12:
        res = D_00541434;
        break;
    }
    D_00541434 = res;
    if (res < 0) {
        save_reset_scan_vars_00243230(D_0054141C);
    }
    return res;
}

void save_draw_info_panel_00243788(s32 a0, s32 a1, s32 a2, s32 a3) {
    if (loading_test_loaded_flags_0023A030(1)) { menu_draw_panel_0023B118(a0, a1, 2, 0, 0, 0);
    menu_begin_draw_packet_00230E48();
    draw_common_label_00215038(a0 + 1, a1 + 8, 4, 0);
    draw_digits_right_0020FF98(a2, a0 + 0x87, a1 + 7, 0x80, 0x80, 0x80, 0x80);
    draw_common_label_00215038(a0 + 1, a1 + 0x1B, 6, 0);
    menu_draw_play_time_0023C2E0(a3, a0 + 0x45, a1 + 0x1B, 1);
    menu_end_draw_packet_00230E68();
    };
}

void save_menu_task_update_00243890(u8 *p) {
    s32 *st;
    s32 a;
    s32 b;
    s32 s;
    st = (s32 *)(p + 0x1C);
    menu_get_pad_held_b_00230D38();
    b = menu_get_pad_repeat_b_00230D58();
    a = menu_get_pad_trigger_b_00230D48();
    s = *(s32 *)(p + 0x1C);
    again:
    switch (s) {
    case 0:
        mc_poll_reset_00243218();
        *st = 1;
        D_0054141C = 0;
        D_00541420[0] = 0;
        D_00541420[1] = 0;
        break;
    case 1:
        if (loading_test_loaded_flags_0023A030(0x8000) == 0) {
            break;
        }
        save_mode_header_task_create_00242008();
        *st = 3;
        break;
    case 3:
        mc_poll_port_info_00242FF8();
        if (*(u8 *)&D_0054144A) {
            *st = 4;
        }
        break;
    case 4:
        mc_poll_port_info_00242FF8();
        if (!*(u8 *)&D_0054144A) {
            *st = 5;
        }
        break;
    case 5:
        mc_poll_port_info_00242FF8();
        if (*(u8 *)&D_0054144A) {
            *st = 6;
        }
        break;
    case 6:
        mc_poll_port_info_00242FF8();
        if (!*(u8 *)&D_0054144A) {
            ((s32 (*)(s32))save_message_header_task_create_00242170)(0);
            *st = 8;
        }
        break;
    case 7:
        mc_poll_reset_00243218();
        D_00541420[0] = 0;
        D_00541420[1] = 0;
        ui_message_set_fade_step_00235BC0(-0x200);
        *st = 8;
        break;
    case 8:
        *st = 9;
        s = 9;
        goto again;
    case 9:
        ui_set_help_text_00237198(msg_get_text_bank3_0023A380(0x2000));
        *st = 0xA;
        save_port_select_task_create_00241E48(p);
        break;
    case 0xA:
        mc_poll_port_info_00242FF8();
        if (a & 0x20) {
            if (D_00541420[D_0054141C]) {
                ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
                ((s32 (*)(s32))tk_mc_set_port_0031B660)(D_0054141C);
                *st = 0x10;
            } else {
                ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000003);
            }
        } else if (a & 0x40) {
            ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000004);
            save_port_select_task_end_00241EC8();
            if (D_0054144C && D_0054150C == 0) {
                s = 0xB;
            } else {
                s = 0x70;
            }
            goto again;
        } else if (b & 0x5000) {
            ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
            D_0054141C = D_0054141C == 0;
        }
        break;
    case 0xB: {
        s32 x;
        s32 y;
        s32 z;
        x = msg_get_text_bank3_0023A380(0x202F);
        y = msg_get_text_bank3_0023A380(0x2006);
        z = msg_get_text_bank3_0023A380(0x2007);
        ui_set_help_text_00237198(0);
        menu_dialog_open_with_cancel_002322A0(x, y, z);
        *st = 0xC;
        break;
    }
    case 0xC: {
        u8 *r;
        s8 c;
        s16 h;
        r = (u8 *)menu_dialog_get_current_00232340();
        c = *(s8 *)(r + 0x48);
        if (c < 0) {
            ((s32 (*)(void))menu_dialog_close_00232280)();
            s = 7;
            goto again;
        }
        if (c == 0) {
            break;
        }
        h = *(s16 *)(r + 0x4C);
        ((s32 (*)(void))menu_dialog_close_00232280)();
        s = 7;
        if (h == 0) {
            s = 0x70;
        }
        goto again;
    }
    case 0xD: {
        s32 x;
        mc_poll_reset_00243218();
        save_slot_list_task_end_00242F20();
        ui_set_help_text_00237198(0);
        ((s32 (*)(void))menu_dialog_close_00232280)();
        if (D_0054141C) {
            x = msg_get_text_bank3_0023A380(0x202D);
        } else {
            x = msg_get_text_bank3_0023A380(0x200A);
        }
        ui_message_set_fade_step_00235BC0(-0x200);
        menu_dialog_open_002322C0(x, 0, 0);
        ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000003);
        *st = 0xF;
        break;
    }
    case 0xE: {
        s32 x;
        mc_poll_reset_00243218();
        ui_set_help_text_00237198(0);
        save_slot_list_task_end_00242F20();
        ((s32 (*)(void))menu_dialog_close_00232280)();
        if (D_0054141C) {
            x = msg_get_text_bank3_0023A380(0x2030);
        } else {
            x = msg_get_text_bank3_0023A380(0x2012);
        }
        menu_dialog_open_002322C0(x, 0, 0);
        ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000003);
        *st = 0xF;
        break;
    }
    case 0xF:
        mc_poll_port_info_00242FF8();
        if (a == 0) {
            break;
        }
        ((s32 (*)(void))menu_dialog_close_00232280)();
        ui_message_set_fade_step_00235BC0(-0x200);
        ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
        *st = 7;
        break;
    case 0x10: {
        s32 *q = &D_00541510;
        *q = menu_dialog_open_spinner_00232300(msg_get_text_bank3_0023A380(0x2010), 0, 0);
        ui_message_set_fade_step_00235BC0(0x200);
        save_reset_scan_vars_00243230(D_0054141C);
        save_port_select_task_end_00241EC8();
        ui_set_help_text_00237198(msg_get_text_bank3_0023A380(0x2011));
        *st = 0x14;
        break;
    }
    case 0x11:
        ui_message_set_fade_step_00235BC0(0x200);
        save_reset_scan_vars_00243230(D_0054141C);
        save_port_select_task_end_00241EC8();
        save_slot_list_task_end_00242F20();
        ui_set_help_text_00237198(msg_get_text_bank3_0023A380(0x2011));
        *st = 0x12;
        break;
    case 0x12: {
        s32 n;
        n = tk_mc_get_info_0031B680(D_0054141C, &D_00541424, 0, 0);
        if (n == 0) {
            *st = 0x13;
        }
        if (n < 0) {
            *st = 0xE;
        }
        break;
    }
    case 0x13: {
        s32 r;
        s32 n;
        n = tk_mc_sync_0031B0F8(1, 0, &r);
        if (n == 1) {
            if (r < -2 || D_00541424 != 2) {
                *st = 0xE;
            } else {
                *st = 0x14;
            }
        }
        if (n < 0) {
            *st = 0xE;
        }
        break;
    }
    case 0x14:
        *st = 0x15;
    case 0x15: {
        s32 r;
        if (tk_mc_sync_0031B0F8(1, 0, &r)) {
            *st = 0x16;
            s = 0x16;
            goto again;
        }
        break;
    }
    case 0x16: {
        s32 i;
        for (i = 1; i >= 0; i--) {
            D_0035C5D0[i] = 0;
        }
        tk_mc_build_wildcard_path_0031C070((s32)D_0035C5D8, (s32)D_0037CBC8);
        if (tk_mc_get_dir_0031B470((s32)D_0035C5D8, 0, 1, (s32)D_0035C700) == 0) {
            *st = 0x18;
            s = 0x18;
            goto again;
        }
        *st = 0xE;
        break;
    }
    case 0x17:
        if (tk_mc_get_dir_0031B470((s32)D_0035C5D8, 1, 1, (s32)D_0035C700) == 0) {
            *st = 0x18;
            s = 0x18;
            goto again;
        }
        *st = 0xE;
    case 0x18: {
        s32 r;
        s32 n;
        s32 v;
        n = tk_mc_sync_0031B0F8(1, 0, &r);
        if (n == 0) {
            break;
        }
        if (n < 0) {
            *st = 0xE;
        }
        v = r;
        if (v == 1) {
            s32 k;
            k = tk_mc_get_entry_number_0031C0D8((s32)D_0035C720);
            D_0035C5D0[k / 32] |= v << k;
            *st = 0x17;
            s = 0x17;
            goto again;
        }
        if (v == 0 || v == -2) {
            *st = 0x19;
            s = 0x19;
            goto again;
        }
        *st = 0xE;
        break;
    }
    case 0x19: {
        s32 n;
        n = tk_mc_get_info_0031B680(D_0054141C, 0, 0, 0);
        if (n == 0) {
            *st = 0x1A;
            s = 0x1A;
            goto again;
        }
        if (n < 0) {
            *st = 0xE;
        }
        break;
    }
    case 0x1A: {
        s32 r;
        s32 n;
        n = tk_mc_sync_0031B0F8(1, 0, &r);
        if (n == 1) {
            if (r == 0 || r == -2) {
                *st = 0x1B;
            } else {
                *st = 0xE;
            }
        }
        if (n < 0) {
            *st = 0xE;
        }
    }
    case 0x1B: {
        s32 k;
        k = mc_scan_save_slots_00243260(D_0054141C);
        if (k < 0) {
            *st = 0xE;
            break;
        }
        if (ui_message_get_fade_level_00235BD0() != 0x1000) {
            break;
        }
        if (k) {
            *st = 0x1E;
        }
        break;
    }
    case 0x1C:
        ui_message_set_fade_step_00235BC0(-0x200);
        *st = 0x1D;
        break;
    case 0x1D:
        if (ui_message_get_fade_level_00235BD0() == 0) {
            *st = 7;
        }
        break;
    case 0x1E: {
        s32 n;
        ((s32 (*)(void))menu_dialog_close_00232280)();
        if (tk_mc_get_load_file_pos_0031B020(D_0054141C) < 0) {
            D_00541444 = D_00541440;
        } else {
            D_00541444 = tk_mc_get_load_file_pos_0031B020(D_0054141C);
        }
        n = tk_mc_get_info_0031B680(D_0054141C, 0, 0, 0);
        if (n == 0) {
            *st = 0x1F;
            s = 0x1F;
            goto again;
        }
        if (n < 0) {
            *st = 0xE;
        }
        break;
    }
    case 0x1F: {
        s32 r;
        s32 n;
        n = tk_mc_sync_0031B0F8(1, 0, &r);
        if (n == 1) {
            if (r == 0) {
                *st = 0x20;
                s = 0x20;
                goto again;
            }
            *st = 0xE;
        }
        if (n < 0) {
            *st = 0xE;
        }
        break;
    }
    case 0x20: {
        s32 x;
        s32 y;
        if (D_0054144C) {
            if (D_00541430 == 0 && D_0054142C < D_00541508) {
                ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000003);
                if (D_0054141C) {
                    x = msg_get_text_bank3_0023A380(0x202E);
                } else {
                    x = msg_get_text_bank3_0023A380(0x202B);
                }
                ui_message_set_fade_step_00235BC0(-0x200);
                menu_dialog_open_with_cancel_002322A0(x, 0, 0);
                ui_set_help_text_00237198(0);
                *st = 0x22;
                break;
            }
        } else if (D_00541430 == 0) {
            ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000003);
            if (D_0054141C) {
                y = msg_get_text_bank3_0023A380(0x2031);
            } else {
                y = msg_get_text_bank3_0023A380(0x2013);
            }
            menu_dialog_open_with_cancel_002322A0(y, 0, 0);
            ui_set_help_text_00237198(0);
            *st = 0x22;
            break;
        }
        *st = 0x21;
        s = 0x21;
        goto again;
    }
    case 0x22:
        mc_poll_reset_00243218();
        *st = 0x23;
        break;
    case 0x23:
        mc_poll_port_info_00242FF8();
        if (D_00541420[D_0054141C] == 0) {
            ((s32 (*)(void))menu_dialog_close_00232280)();
            ui_message_set_fade_step_00235BC0(-0x200);
            *st = 0xD;
            break;
        }
        if (*(s8 *)((u8 *)D_0037C904 + 0x48) == 0) {
            break;
        }
        ((s32 (*)(void))menu_dialog_close_00232280)();
        ui_message_set_fade_step_00235BC0(-0x200);
        *st = 7;
        break;
    case 0x21: {
        u8 *q2;
        u8 *q;
        u16 v;
        ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000010);
        save_slot_list_task_create_00242E40(p);
        q = (u8 *)D_00541404;
        v = D_00541444;
        *(s16 *)(q + 0x4C) = v;
        *(s16 *)(q + 0x32) = v - *(u16 *)(q + 0x3A) / 2;
        if (*(s16 *)(q + 0x32) >= *(u16 *)(q + 0x30) - *(u16 *)(q + 0x3A)) {
            *(s16 *)(q + 0x32) = *(u16 *)(q + 0x30) - *(u16 *)(q + 0x3A);
        }
        q2 = (u8 *)D_00541404;
        if (*(s16 *)(q2 + 0x32) < 0) {
            *(s16 *)(q2 + 0x32) = 0;
        }
        *(s16 *)(q2 + 0x34) = *(volatile s16 *)(q2 + 0x32);
        mc_poll_reset_00243218();
        *st = 0x25;
        break;
    }
    case 0x24:
        task_clear_result_and_state_00236DD8((u8 *)D_00541404);
        mc_poll_reset_00243218();
        if (D_0054144C) {
            ui_set_help_text_00237198(msg_get_text_bank3_0023A380(0x2004));
        } else {
            ui_set_help_text_00237198(msg_get_text_bank3_0023A380(0x201F));
        }
        *st = 0x25;
    case 0x25: {
        u8 *q;
        s8 c;
        mc_poll_port_info_00242FF8();
        if (D_00541420[D_0054141C] == 0) {
            *st = 0xD;
            break;
        }
        q = (u8 *)D_00541404;
        c = *(s8 *)(q + 0x48);
        if (c > 0) {
            D_005414AC = *(s16 *)(q + 0x2C);
            if (D_0054144C) {
                *st = 0x27;
            } else {
                *st = 0x63;
            }
            break;
        }
        if (c < 0) {
            save_slot_list_task_end_00242F20();
            *st = 0x1C;
        }
        break;
    }
    case 0x27: {
        s32 w;
        s32 i;
        u8 c;
        s32 d;
        s32 x;
        s32 y;
        s32 z;
        i = D_005414AC;
        s = D_00541450[i];
        if ((u8)(s - 1) >= 2) {
            *st = 0x2B;
            s = 0x2B;
            goto again;
        }
        d = D_00541508 - D_00541480[i];
        if ((u8)s == 2 && D_0054142C < d) {
            ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000003);
            if (D_0054141C) {
                x = msg_get_text_bank3_0023A380(0x202E);
            } else {
                x = msg_get_text_bank3_0023A380(0x202B);
            }
            menu_dialog_open_with_cancel_002322A0(x, 0, 0);
            ui_set_help_text_00237198(0);
            *st = 0x26;
            break;
        }
        w = msg_get_text_bank3_0023A380(0x2005);
        y = msg_get_text_bank3_0023A380(0x2006);
        z = msg_get_text_bank3_0023A380(0x2007);
        menu_dialog_open_with_cancel_002322A0(w, y, z);
        ui_set_help_text_00237198(0);
        *st = 0x28;
        break;
    }
    case 0x26:
        mc_poll_port_info_00242FF8();
        if (D_00541420[D_0054141C] == 0) {
            ((s32 (*)(void))menu_dialog_close_00232280)();
            save_slot_list_task_end_00242F20();
            ui_message_set_fade_step_00235BC0(-0x200);
            *st = 0xD;
            break;
        }
        if (*(s8 *)((u8 *)D_0037C904 + 0x48) == 0) {
            break;
        }
        ((s32 (*)(void))menu_dialog_close_00232280)();
        *st = 0x29;
        s = 0x29;
        goto again;
    case 0x28: {
        u8 *r;
        s8 c;
        mc_poll_port_info_00242FF8();
        if (D_00541420[D_0054141C] == 0) {
            ((s32 (*)(void))menu_dialog_close_00232280)();
            *st = 0xD;
            break;
        }
        r = (u8 *)D_0037C904;
        c = *(s8 *)(r + 0x48);
        if (c == 0) {
            break;
        }
        if (*(s16 *)(r + 0x4C) != 0 || c < 0) {
            ((s32 (*)(void))menu_dialog_close_00232280)();
            *st = 0x29;
            s = 0x29;
            goto again;
        }
        ((s32 (*)(void))menu_dialog_close_00232280)();
        *st = 0x3F;
        s = 0x3F;
        goto again;
    }
    case 0x29:
        *st = 0x2A;
        goto set24;
    case 0x2B:
        *st = 0x2C;
    case 0x2C:
        if (mc_poll_port_info_finish_00243128()) {
            *st = 0x2D;
            s = 0x2D;
            goto again;
        }
        break;
    case 0x2D: {
        s32 n;
        n = tk_mc_get_info_0031B680(D_0054141C, &D_00541424, 0, (s32)&D_00541428);
        if (n == 0) {
            *st = 0x2E;
        }
        if (n < 0) {
            *st = 0x2E;
        }
        break;
    }
    case 0x2E: {
        s32 r;
        s32 n;
        n = tk_mc_sync_0031B0F8(1, 0, &r);
        if (n == 1) {
            if (r == 0 && D_00541424 == 2) {
            } else if (D_00541424 == 2) {
                if (r < -2) {
                    *st = 0xD;
                    s = 0xD;
                    goto again;
                }
                *st = 0x61;
            }
            if (D_00541428 == 0) {
                *st = 0x2F;
                s = 0x2F;
                goto again;
            }
            *st = 0x3F;
        }
        if (n < 0) {
            *st = 0x61;
        }
        break;
    }
    case 0x2F: {
        s32 n;
        n = tk_mc_get_info_0031B680(D_0054141C, &D_00541424, 0, (s32)&D_00541428);
        if (n == 0) {
            *st = 0x30;
        }
        if (n < 0) {
            *st = 0x61;
        }
        break;
    }
    case 0x30: {
        s32 r;
        s32 n;
        n = tk_mc_sync_0031B0F8(1, 0, &r);
        if (n == 1) {
            if (r == 0 && D_00541424 == 2) {
            } else if (D_00541424 == 2) {
                if (r < -2) {
                    *st = 0xD;
                    s = 0xD;
                    goto again;
                }
                *st = 0x61;
            }
            if (D_00541428 == 0) {
                *st = 0x31;
                s = 0x31;
                goto again;
            }
            *st = 0x3F;
        }
        if (n < 0) {
            *st = 0x61;
        }
        break;
    }
    case 0x31:
        *st = 0x32;
    case 0x32:
        if (mc_poll_port_info_finish_00243128()) {
            *st = 0x33;
            s = 0x33;
            goto again;
        }
        break;
    case 0x33: {
        s32 x;
        s32 y;
        s32 z;
        if (D_00541424 == 0) {
            *st = 0xD;
            break;
        }
        x = msg_get_text_bank3_0023A380(D_0054141C + 0x200B);
        y = msg_get_text_bank3_0023A380(0x2006);
        z = msg_get_text_bank3_0023A380(0x2007);
        menu_dialog_open_with_cancel_002322A0(x, y, z);
        ui_set_help_text_00237198(0);
        *st = 0x34;
        break;
    }
    case 0x34: {
        u8 *r;
        s8 c;
        mc_poll_port_info_00242FF8();
        if (D_00541420[D_0054141C] == 0) {
            ((s32 (*)(void))menu_dialog_close_00232280)();
            *st = 0xD;
            break;
        }
        r = (u8 *)D_0037C904;
        c = *(s8 *)(r + 0x48);
        if (c == 0) {
            break;
        }
        if (*(s16 *)(r + 0x4C) != 0 || c < 0) {
            ((s32 (*)(void))menu_dialog_close_00232280)();
            *st = 0x35;
            s = 0x35;
            goto again;
        }
        ((s32 (*)(void))menu_dialog_close_00232280)();
        *st = 0x37;
        s = 0x37;
        goto again;
    }
    case 0x35:
        *st = 0x36;
        goto set24;
    case 0x37:
        *st = 0x38;
    case 0x38:
        if (mc_poll_port_info_finish_00243128()) {
            *st = 0x39;
            s = 0x39;
            goto again;
        }
        break;
    case 0x39: {
        s32 *q = &D_00541510;
        s32 k;
        k = tk_mc_format_0031B4F8();
        ui_set_help_text_00237198(msg_get_text_bank3_0023A380(0x200D));
        *q = menu_dialog_open_spinner_00232300(msg_get_text_bank3_0023A380(0x2010), 0, 0);
        if (k == 0) {
            *st = 0x3A;
        }
        break;
    }
    case 0x3A: {
        s32 r;
        if (tk_mc_sync_0031B0F8(1, 0, &r) != 1) {
            break;
        }
        if (r) {
            *st = 0x3D;
            s = 0x3D;
            goto again;
        }
        *st = 0x3B;
        s = 0x3B;
        goto again;
    }
    case 0x3B:
        ((s32 (*)(void))menu_dialog_close_00232280)();
        *st = 0x3C;
        s = 0x3C;
        goto again;
    case 0x3C:
        *st = 0x3F;
        s = 0x3F;
        goto again;
    case 0x3D:
        ((s32 (*)(void))menu_dialog_close_00232280)();
        menu_dialog_open_with_cancel_002322A0(msg_get_text_bank3_0023A380(0x200F), 0, 0);
        save_slot_list_task_end_00242F20();
        ui_set_help_text_00237198(0);
        ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000003);
        *st = 0x3E;
        break;
    case 0x3F: {
        s32 *q = &D_00541510;
        ui_set_help_text_00237198(msg_get_text_bank3_0023A380(0x2009));
        *q = menu_dialog_open_spinner_00232300(msg_get_text_bank3_0023A380(0x2010), 0, 0);
        mc_poll_port_info_finish_00243128();
        *st = 0x40;
        break;
    }
    case 0x40:
        if (mc_poll_port_info_finish_00243128()) {
            *st = 0x41;
            s = 0x41;
            goto again;
        }
        break;
    case 0x41: {
        u8 buf[0x80];
        s32 n;
        save_build_dir_name_002410F0(buf, D_005414AC);
        n = tk_mc_get_dir_0031B470((s32)buf, 0, 1, (s32)D_005414C0);
        if (n == 0) {
            *st = 0x42;
            s = 0x42;
            goto again;
        }
        if (n < 0) {
            *st = 0x61;
        }
        break;
    }
    case 0x42: {
        s32 r;
        s32 n;
        n = tk_mc_sync_0031B0F8(1, 0, &r);
        if (n == 1) {
            if (r > 0) {
                *st = 0x45;
                s = 0x45;
                goto again;
            }
            if (r == -4 || r == 0) {
                *st = 0x43;
                s = 0x43;
                goto again;
            }
            *st = 0x61;
        }
        if (n < 0) {
            *st = 0x61;
        }
        break;
    }
    case 0x43: {
        u8 buf[0x80];
        s32 n;
        save_build_dir_name_002410F0(buf, D_005414AC);
        n = tk_mc_mkdir_0031B3C0((s32)buf);
        if (n == 0) {
            *st = 0x44;
            s = 0x44;
            goto again;
        }
        if (n < 0) {
            *st = 0x61;
        }
        break;
    }
    case 0x44: {
        s32 r;
        s32 n;
        n = tk_mc_sync_0031B0F8(1, 0, &r);
        if (n == 1) {
            if (r == -4 || r == 0) {
                *st = 0x45;
                s = 0x45;
                goto again;
            }
            *st = 0x61;
        }
        if (n < 0) {
            *st = 0x61;
        }
        break;
    }
    case 0x45:
        D_00541438 = 0;
    case 0x46:
        if (D_00541438 > 0) {
            *st = 0x50;
            s = 0x50;
            goto again;
        }
        *st = 0x47;
        s = 0x47;
        goto again;
    case 0x47: {
        u8 buf[0x80];
        s32 n;
        save_build_icon_path_00240F78(buf, D_005414AC, D_00541438);
        n = tk_mc_get_dir_0031B470((s32)buf, 0, 1, (s32)D_005414C0);
        if (n == 0) {
            *st = 0x48;
            s = 0x48;
            goto again;
        }
        if (n < 0) {
            *st = 0x61;
        }
        break;
    }
    case 0x48: {
        s32 r;
        s32 n;
        n = tk_mc_sync_0031B0F8(1, 0, &r);
        if (n == 1) {
            if (r > 0) {
                if ((D_005414D0 + 0x3FF) >> 10 == ((&D_0037C9A8)[D_00541438] + 0x3FF) / 1024) {
                    u8 *e;
                    u8 c;
                    e = (u8 *)save_get_slot_buffer_addr_00241148(D_005414AC);
                    c = e[0x20];
                    if (c == menu_get_env_field_148_00235A68() || (e[0x20] >= 3 && menu_get_env_field_148_00235A68() >= 3)) {
                        *st = 0x4F;
                        s = 0x4F;
                        goto again;
                    }
                }
                *st = 0x49;
                s = 0x49;
                goto again;
            }
            if (r == -4 || r == 0) {
                *st = 0x49;
                s = 0x49;
                goto again;
            }
            *st = 0x61;
        }
        if (n < 0) {
            *st = 0x61;
        }
        break;
    }
    case 0x49: {
        u8 buf[0x80];
        s32 n;
        save_build_icon_path_00240F78(buf, D_005414AC, D_00541438);
        n = tk_mc_open_0031B358((s32)buf, 0x202);
        if (n == 0) {
            *st = 0x4A;
            s = 0x4A;
            goto again;
        }
        if (n < 0) {
            *st = 0x61;
        }
        break;
    }
    case 0x4A: {
        s32 r;
        s32 n;
        n = tk_mc_sync_0031B0F8(1, 0, &r);
        if (n == 1) {
            if (r >= 0) {
                D_00541504 = r;
                *st = 0x4B;
                s = 0x4B;
                goto again;
            }
            *st = 0x61;
        }
        if (n < 0) {
            *st = 0x61;
        }
        break;
    }
    case 0x4B: {
        s32 v;
        s32 n;
        v = (&D_0037C9A8)[D_00541438];
        printf(D_00484C78, D_00541438, v);
        n = tk_mc_write_0031B2A8(D_00541504, save_get_work_addr_00241AB0(D_00541438), v);
        if (n == 0) {
            *st = 0x4C;
            s = 0x4C;
            goto again;
        }
        if (n < 0) {
            *st = 0x61;
        }
        break;
    }
    case 0x4C: {
        s32 r;
        s32 n;
        n = tk_mc_sync_0031B0F8(1, 0, &r);
        if (n == 1) {
            if (r < 0) {
                break;
            }
            *st = 0x4D;
            s = 0x4D;
            goto again;
        }
        if (n < 0) {
            *st = 0x61;
        }
        break;
    }
    case 0x4D: {
        s32 n;
        n = tk_mc_close_0031B5D0(D_00541504);
        if (n == 0) {
            *st = 0x4E;
            s = 0x4E;
            goto again;
        }
        if (n < 0) {
            *st = 0x61;
        }
        break;
    }
    case 0x4E: {
        s32 r;
        s32 n;
        n = tk_mc_sync_0031B0F8(1, 0, &r);
        if (n == 1) {
            if (r >= 0) {
                *st = 0x4F;
                s = 0x4F;
                goto again;
            }
            *st = 0x61;
        }
        if (n < 0) {
            *st = 0x61;
        }
        break;
    }
    case 0x4F:
        D_00541438++;
        *st = 0x46;
        s = 0x46;
        goto again;
    case 0x50: {
        u8 buf[0x80];
        s32 n;
        save_build_iconsys_path_00241070(buf, D_005414AC);
        n = tk_mc_open_0031B358((s32)buf, 0x202);
        if (n == 0) {
            *st = 0x51;
            s = 0x51;
            goto again;
        }
        if (n < 0) {
            *st = 0x61;
        }
        break;
    }
    case 0x51: {
        s32 r;
        s32 n;
        n = tk_mc_sync_0031B0F8(1, 0, &r);
        if (n == 1) {
            if (r >= 0) {
                D_00541504 = r;
                *st = 0x52;
                s = 0x52;
                goto again;
            }
            *st = 0x61;
        }
        if (n < 0) {
            *st = 0x61;
        }
        break;
    }
    case 0x52: {
        u16 h;
        s32 n;
        h = save_get_d4_or_e_00156468();
        save_build_iconsys_00241800(D_005414AC, save_make_slot_header_00241520(0x7E1000, tk_get_work_00130A40(), D_005414AC), h);
        n = tk_mc_write_0031B2A8(D_00541504, 0x7E0C00, 0x3C4);
        if (n == 0) {
            *st = 0x53;
            s = 0x53;
            goto again;
        }
        if (n < 0) {
            *st = 0x61;
        }
        break;
    }
    case 0x53: {
        s32 r;
        s32 n;
        n = tk_mc_sync_0031B0F8(1, 0, &r);
        if (n == 1) {
            if (r < 0) {
                break;
            }
            *st = 0x54;
            s = 0x54;
            goto again;
        }
        if (n < 0) {
            *st = 0x61;
        }
        break;
    }
    case 0x54: {
        s32 n;
        n = tk_mc_close_0031B5D0(D_00541504);
        if (n == 0) {
            *st = 0x55;
            s = 0x55;
            goto again;
        }
        if (n < 0) {
            *st = 0x61;
        }
        break;
    }
    case 0x55: {
        s32 r;
        s32 n;
        n = tk_mc_sync_0031B0F8(1, 0, &r);
        if (n == 1) {
            if (r >= 0) {
                *st = 0x56;
                s = 0x56;
                goto again;
            }
            *st = 0x61;
        }
        if (n < 0) {
            *st = 0x61;
        }
        break;
    }
    case 0x56: {
        u8 buf[0x80];
        s32 n;
        save_build_dir_path_00240EF8(buf, D_005414AC);
        n = tk_mc_open_0031B358((s32)buf, 0x202);
        if (n == 0) {
            *st = 0x57;
            s = 0x57;
            goto again;
        }
        if (n < 0) {
            *st = 0x61;
        }
        break;
    }
    case 0x57: {
        s32 r;
        s32 n;
        n = tk_mc_sync_0031B0F8(1, 0, &r);
        if (n == 1) {
            if (r >= 0) {
                D_00541504 = r;
                *st = 0x58;
                s = 0x58;
                goto again;
            }
            *st = 0x61;
        }
        if (n < 0) {
            *st = 0x61;
        }
        break;
    }
    case 0x58: {
        s32 n;
        n = tk_mc_write_0031B2A8(D_00541504, 0x7E1000, 0xD428);
        if (n == 0) {
            *st = 0x59;
            s = 0x59;
            goto again;
        }
        if (n < 0) {
            *st = 0x61;
        }
        break;
    }
    case 0x59: {
        s32 r;
        s32 n;
        n = tk_mc_sync_0031B0F8(1, 0, &r);
        if (n == 1) {
            if (r < 0) {
                break;
            }
            *st = 0x5A;
            s = 0x5A;
            goto again;
        }
        if (n < 0) {
            *st = 0x61;
        }
        break;
    }
    case 0x5A: {
        s32 n;
        n = tk_mc_close_0031B5D0(D_00541504);
        if (n == 0) {
            *st = 0x5B;
            s = 0x5B;
            goto again;
        }
        if (n < 0) {
            *st = 0x61;
        }
        break;
    }
    case 0x5B: {
        s32 r;
        s32 n;
        n = tk_mc_sync_0031B0F8(1, 0, &r);
        if (n == 1) {
            if (r >= 0) {
                *st = 0x5C;
                s = 0x5C;
                goto again;
            }
            *st = 0x61;
        }
        if (n < 0) {
            *st = 0x61;
        }
        break;
    }
    case 0x5C:
        *st = 0x5D;
        break;
    case 0x5D:
        if (tk_mc_get_info_0031B680(D_0054141C, 0, (s32)&D_0054142C, 0) == 0) {
            *st = 0x5E;
            s = 0x5E;
            goto again;
        }
        break;
    case 0x5E: {
        s32 r;
        if (tk_mc_sync_0031B0F8(1, 0, &r) != 1) {
            break;
        }
        if (r == 0) {
            *st = 0x5F;
        } else if (r != -2) {
            *st = 0x61;
        } else {
            D_0054142C = 0x2000;
            *st = 0x61;
        }
        save_slots_scan_space_00242F40(D_0054142C, D_00541508);
        break;
    }
    case 0x5F: {
        typedef struct {
            u8 b[0x40];
        } B40;
        u8 *e;
        ((s32 (*)(void))menu_dialog_close_00232280)();
        e = (u8 *)save_get_slot_buffer_addr_00241148(D_005414AC);
        *(B40 *)e = *(B40 *)0x7E1000;
        D_00541450[D_005414AC] = 1;
        D_0054150C = 1;
        tk_mc_set_load_file_pos_0031AFC8(D_0054141C, D_005414AC);
        ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x8000002B);
        *st = 0x60;
    }
    case 0x60:
        save_slots_scan_space_00242F40(D_0054142C, D_00541508);
    case 0x2A:
    case 0x36:
    set24:
        *st = 0x24;
        break;
    case 0x61:
        ((s32 (*)(void))menu_dialog_close_00232280)();
        menu_dialog_open_with_cancel_002322A0(msg_get_text_bank3_0023A380(0x2015), 0, 0);
        save_slot_list_task_end_00242F20();
        ui_set_help_text_00237198(0);
        ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000003);
        *st = 0x62;
        break;
    case 0x63:
        *st = 0x64;
    case 0x64:
        if (mc_poll_port_info_finish_00243128()) {
            *st = 0x65;
        }
        break;
    case 0x65: {
        s32 *q = &D_00541510;
        u8 buf[0x80];
        s32 n;
        ui_set_help_text_00237198(msg_get_text_bank3_0023A380(0x2008));
        *q = menu_dialog_open_spinner_00232300(msg_get_text_bank3_0023A380(0x2010), 0, 0);
        save_build_dir_path_00240EF8(buf, D_005414AC);
        n = tk_mc_open_0031B358((s32)buf, 1);
        if (n == 0) {
            *st = 0x66;
            s = 0x66;
            goto again;
        }
        if (n < 0) {
            *st = 0x6D;
        }
        break;
    }
    case 0x66: {
        s32 r;
        s32 n;
        n = tk_mc_sync_0031B0F8(1, 0, &r);
        if (n == 1) {
            if (r >= 0) {
                D_00541504 = r;
                *st = 0x67;
                s = 0x67;
                goto again;
            }
            *st = 0x6D;
        }
        if (n < 0) {
            *st = 0x6D;
        }
        break;
    }
    case 0x67: {
        s32 n;
        n = tk_mc_read_0031B300(D_00541504, 0x7E1000, 0xD428);
        if (n == 0) {
            *st = 0x68;
            s = 0x68;
            goto again;
        }
        if (n < 0) {
            *st = 0x6D;
        }
        break;
    }
    case 0x68: {
        s32 r;
        s32 n;
        n = tk_mc_sync_0031B0F8(1, 0, &r);
        if (n == 1) {
            if (r < 0) {
                break;
            }
            *st = 0x69;
            s = 0x69;
            goto again;
        }
        if (n < 0) {
            *st = 0x6D;
        }
        break;
    }
    case 0x69: {
        s32 n;
        n = tk_mc_close_0031B5D0(D_00541504);
        if (n == 0) {
            *st = 0x6A;
            s = 0x6A;
            goto again;
        }
        if (n < 0) {
            *st = 0x6D;
        }
        break;
    }
    case 0x6A: {
        s32 r;
        s32 n;
        n = tk_mc_sync_0031B0F8(1, 0, &r);
        if (n == 1) {
            if (r >= 0) {
                *st = 0x6B;
                s = 0x6B;
                goto again;
            }
            *st = 0x6D;
        }
        if (n < 0) {
            *st = 0x6D;
        }
        break;
    }
    case 0x6B: {
        s32 pad;
        u8 *e;
        u8 *m;
        u16 v;
        e = (u8 *)&pad;
        e = (u8 *)save_get_slot_buffer_addr_00241148(D_005414AC);
        if (*(u16 *)(e + 0x1A)) {
            m = (u8 *)0x7E1040;
            v = *(u16 *)(m + 0xD3E4);
            *(s32 *)(m + 0xD3E4) = 0;
            if (*(u16 *)(e + 0x1A) != (u16)crc16_ccitt_00252C38(0xD3E8, (s32)m)) {
                *st = 0x6E;
                break;
            }
            if (*(u16 *)(e + 0x1A) != v) {
                *st = 0x6E;
                break;
            }
        } else if (*(u16 *)0x7EE424) {
            *st = 0x6E;
            break;
        }
        ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x8000006A);
        D_0054150C = 1;
        tk_mc_set_load_file_pos_0031AFC8(D_0054141C, D_005414AC);
        save_slot_list_task_end_00242F20();
        ((s32 (*)(void))menu_dialog_close_00232280)();
        save_copy_header_block_00241460(tk_get_work_00130A40(), 0x7E1000);
        ui_set_help_text_00237198(0);
        config_apply_display_mode_001589C8();
        config_apply_bit13_00158FE0();
        ky_load_result_plate_resident_002F6CE0();
        save_normalize_party_lists_001D2810();
        save_clear_all_monster_data_001D30A8();
        save_load_all_monster_data_001D33B8();
        sys_apply_screen_offset_00218F40();
        *st = 0x6C;
        break;
    }
    case 0x6C:
        D_0037CF70 = 1;
        *st = 0x70;
        break;
    case 0x6D:
        ((s32 (*)(void))menu_dialog_close_00232280)();
        menu_dialog_open_with_cancel_002322A0(msg_get_text_bank3_0023A380(0x2016), 0, 0);
        save_slot_list_task_end_00242F20();
        ui_set_help_text_00237198(0);
        ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000003);
        *st = 0x6F;
        break;
    case 0x6E:
        ((s32 (*)(void))menu_dialog_close_00232280)();
        menu_dialog_open_with_cancel_002322A0(msg_get_text_bank3_0023A380(0x201D), 0, 0);
        save_slot_list_task_end_00242F20();
        ui_set_help_text_00237198(0);
        ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000003);
        *st = 0x6F;
        break;
    case 0x3E:
    case 0x62:
    case 0x6F:
        if (*(s8 *)((u8 *)D_0037C904 + 0x48) == 0) {
            break;
        }
        ((s32 (*)(void))menu_dialog_close_00232280)();
        *st = 7;
        break;
    case 0x70:
        menu_set_launch_params_002313C0(0, D_0054150C);
        if (scene_get_launch_arg_00235660() & 0xFFFF0000) {
            scene_set_fade_step_00238AC0(0x15);
        }
        *st = 0x71;
    case 0x71:
        if (scene_get_launch_arg_00235660() & 0xFFFF0000) {
            if (scene_get_fade_level_00238AD0() >= 0x80) {
                *st = 0x72;
            }
            break;
        }
        *st = 0x72;
    case 0x72:
        if (sys_get_zero_language_flag_00218E60() == 1 && D_0037CF70 == 1) {
            sys_request_mode_37baa4_002190B8(config_get_bit15_001CF6E8());
            *st = 0x73;
        } else {
            *st = 0x74;
        }
        break;
    case 0x73:
        if (sys_get_mode_request_done_b_00219130() == 1) {
            D_0037CF70 = 0;
            *st = 0x74;
        }
        break;
    case 0x74:
        save_message_header_task_end_002421E0();
        if (D_0054144C) {
            scene_close_slot_002385F8(0xB);
            scene_open_slot_00238700(2, 0);
        } else {
            scene_close_slot_002385F8(0xC);
        }
        break;
    }
}

void stub_00245828(void) {
}

void save_menu_record_start_time_00245830(void) {
    D_00541508 = atel_get_save_required_kb_cached_0015E7D0();
    D_00541438 = 0;
}

void stub_00245860(void) {
}

void save_menu_open_save_mode_00245868(u8 *arg0) {
    s32 i;

    D_0054150C = 0;
    tk_mc_set_abort_flag_0031AFA8(1);
    *(void **)&D_00541400 = 0;
    *(s32 *)(arg0 + 0x1C) = 0;
    for (i = 0; i < 2; i++) D_00541420[i] = 0;
    mc_poll_reset_00243218();
    sys_save_screen_offset_00218F08();
    D_0054144C = 1;
    scene_set_fade_step_00238AC0(-0x15);
}

void save_menu_open_load_mode_002458F8(u8 *p) {
    s16 i;
    D_0054150C = 0;
    tk_mc_set_abort_flag_0031AFA8(1);
    *(void **)&D_00541400 = 0;
    *(u8 **)(p + 0x1C) = 0;
    for (i = 0; i < 2; i++) ((s8 *)D_00541420)[i] = 0;
    mc_poll_reset_00243218();
    D_0054144C = 0;
    scene_set_fade_step_00238AC0(-0x15);
}

void save_menu_reset_plate_00245978(void) {
    plate_set_target_00237AF0(0x100, 0xD0, 0, 0, 0, 0, 0x80);
}

void mc_clear_abort_flag_00245998(void) {
    tk_mc_set_abort_flag_0031AFA8(0);
}

void mc_clear_load_file_pos_002459A0(s32 arg0) {
    tk_mc_set_load_file_pos_0031AFC8(arg0, -1);
}

void mc_clear_load_file_pos_all_ports_002459A8(void) {
    mc_clear_load_file_pos_002459A0(0);
    mc_clear_load_file_pos_002459A0(1);
}

void stub_002459C8(void) {
}

s32 save_set_product_code_002459D0(void) {
    s32 r;
    switch (sys_get_language_00218E40()) { case 0: strcpy((s32)D_0037CBC8, (s32)D_0037CAC0);
    break;
    case 1: strcpy((s32)D_0037CBC8, (s32)D_0037CAD0);
    break;
    case 2: strcpy((s32)D_0037CBC8, (s32)D_0037CAE0);
    break;
    case 3: strcpy((s32)D_0037CBC8, (s32)D_0037CAF0);
    break;
    case 4: strcpy((s32)D_0037CBC8, (s32)D_0037CB20);
    break;
    case 5: strcpy((s32)D_0037CBC8, (s32)D_0037CB10);
    break;
    case 6: strcpy((s32)D_0037CBC8, (s32)D_0037CB00);
    break;
    case 16: strcpy((s32)D_0037CBC8, (s32)D_0037CAC0);
    break;
    case 17: strcpy((s32)D_0037CBC8, (s32)D_0037CB30);
    break;
    case 18: strcpy((s32)D_0037CBC8, (s32)D_0037CB40);
    break;
    } r = ((s32 (*)(u8 *, u8 *))strcat)(D_0037CBC8, D_0037CB50);
    D_0037CF70 = 0;
    return r;
}

typedef struct { u16 id; u8 flag; u8 cnt; } Item_00245AF0;

void inventory_build_tables_00245AF0(s32 mode) {
    s32 a;
    u8 *b;
    Item_00245AF0 *items;
    u8 (*tbl)[2];
    u16 *ids;
    u8 *cnts;
    u8 *p;
    u8 *q;
    s32 i;
    s32 j;
    s32 r;
    s32 v;
    s32 id;
    s32 idx;
    s32 n;
    s32 flag;

    switch (mode) {
    case 0:
    case 1:
    case 8:
        items = (Item_00245AF0 *)0x1C80000;
        tbl = (u8 (*)[2])0x1C80400;
        for (i = 0; i < 0x100; i++) {
            items[i].flag = 0;
            items[i].id = 0xFF;
            items[i].cnt = 0;
            tbl[i][0] = 0;
            tbl[i][1] = 0;
        }
        D_0037CFC8 = 0;
        *(s16 *)&D_0054154A = -1;
        D_0037CFD8 = 0;
        break;
    case 2:
    case 3:
    case 9:
        items = (Item_00245AF0 *)0x1C80600;
        tbl = (u8 (*)[2])0x1C80A00;
        for (i = 0; i < 0x100; i++) {
            items[i].flag = 0;
            items[i].id = 0xFF;
            items[i].cnt = 0;
            tbl[i][0] = 0;
            tbl[i][1] = 0;
        }
        D_0037CFCC = 0;
        D_0037CFDC = 0;
        break;
    case 4:
    case 5:
        items = (Item_00245AF0 *)0x1C80C00;
        for (i = 0; i < 0x100; i++) {
            items[i].flag = 0;
            items[i].id = 0xFF;
            items[i].cnt = 0;
        }
        D_0037CFD0 = 0;
        *(s16 *)&D_0054154A = -1;
        D_0037CFE0 = 0;
        break;
    case 6:
    case 7:
        items = (Item_00245AF0 *)0x1C81000;
        for (i = 0; i < 0x100; i++) {
            items[i].flag = 0;
            items[i].id = 0xFF;
            items[i].cnt = 0;
        }
        D_0037CFD4 = 0;
        D_0037CFE4 = 0;
        break;
    }

    switch (mode) {
    case 0:
    case 1:
        ids = (u16 *)save_get_item_ids_001D3490(&D_0037CFC8);
        cnts = (u8 *)save_get_item_counts_001D34F0(&D_0037CFC8);
        for (i = 0; i < D_0037CFC8; i++) {
            id = *ids++;
            n = *cnts++;
            idx = id & 0xFF;
            if (id != 0xFF) {
                p = (u8 *)btl_get_item_data_001CE6B8(id, &a);
                if (*(s32 *)(p + 0x14) & 1) flag = 1; else flag = 0;
                if (!n) flag = 0;
                if (mode == 1) flag = 1;
                if (flag && *(s16 *)&D_0054154A < 0) D_0054154A = i;
                items[i].id = id;
                items[i].flag = flag;
                items[i].cnt = n;
                tbl[idx][0] = n;
                D_0037CFD8++;
            }
        }
        break;
    case 2:
    case 3:
        ids = (u16 *)save_get_accessory_ids_001D3910(&D_0037CFCC);
        cnts = (u8 *)save_get_accessory_counts_001D3970(&D_0037CFCC);
        for (i = 0; i < menu_get_member_count_00236568(); i++) {
            for (j = 0; j < 2; j++) {
                r = save_get_player_equip_001D3BD0(i, j);
                if (r) {
                    tbl[r & 0xFF][1]++;
                }
            }
        }
        for (i = 0; i < D_0037CFCC; i++) {
            id = *ids++;
            n = *cnts++;
            idx = id & 0xFF;
            if (id != 0xFF) {
                btl_get_accessory_data_001CE858(id, &a);
                flag = 0;
                if (mode == 3) flag = 1;
                items[i].id = id;
                items[i].flag = flag;
                items[i].cnt = n;
                tbl[idx][0] = n;
                D_0037CFDC++;
            }
        }
        break;
    case 4:
    case 5:
        tbl = (u8 (*)[2])save_get_player_record_001D0A70((u16)D_00541518);
        ids = (u16 *)btl_get_command_list_001CF8B8((u16)D_00541518, 0x22, &D_0037CFD0);
        for (i = 0; i < D_0037CFD0; i++) {
            id = *ids++;
            if (id != 0xFF) {
                flag = 1;
                q = (u8 *)btl_get_command_data_001CE618(id, &b);
                v = *(s32 *)((u8 *)tbl + 0x4C);
                if (!(*(s32 *)(q + 0x14) & 1)) flag = 0;
                if (v & 1) flag = 0;
                if ((v >> 1) & 1) flag = 0;
                if ((v >> 3) & 1) flag = 0;
                n = q[0x26];
                if (((s32 (*)(s32))menu_get_member_mp_00235B58)((u16)D_00541518) < n) flag = 0;
                if (mode == 5) flag = 1;
                if (flag && *(s16 *)&D_0054154A < 0) D_0054154A = i;
                items[i].id = id;
                items[i].flag = flag;
                items[i].cnt = n;
                D_0037CFE0++;
            }
        }
        D_0037CFD0 = (D_0037CFE0 + 0x15) / 0x16 * 0x16;
        break;
    case 6:
    case 7:
        D_0037CFD4 = (btl_get_important_item_count_001DFDB8() + 1) / 2 * 2;
        for (i = 0; i < D_0037CFD4; i++) {
            j = 0x7000 + i;
            p = (u8 *)btl_get_important_item_data_001DFE98(j, &b);
            if (save_has_important_item_001DFEF8(j)) {
                items[p[0xB]].flag = 1;
                items[p[0xB]].id = j;
                items[p[0xB]].cnt = 1;
                D_0037CFE4++;
            }
            if (p[8] == 0xFF) break;
        }
        break;
    case 8:
        ids = (u16 *)save_get_item_ids_001D3490(&D_0037CFC8);
        cnts = (u8 *)save_get_item_counts_001D34F0(&D_0037CFC8);
        for (i = 0; i < D_0037CFC8; i++) {
            id = *ids++;
            n = *cnts++;
            idx = id & 0xFF;
            if (id != 0xFF) {
                btl_get_item_data_001CE6B8(id, &a);
                if (n) {
                    flag = 1;
                    items[D_0037CFD8].flag = flag;
                    items[D_0037CFD8].id = id;
                    items[D_0037CFD8].cnt = n;
                    tbl[idx][0] = n;
                    D_0037CFD8++;
                }
            }
        }
        break;
    case 9:
        ids = (u16 *)save_get_accessory_ids_001D3910(&D_0037CFCC);
        cnts = (u8 *)save_get_accessory_counts_001D3970(&D_0037CFCC);
        for (i = 0; i < menu_get_member_count_00236568(); i++) {
            for (j = 0; j < 2; j++) {
                r = save_get_player_equip_001D3BD0(i, j);
                if (r) {
                    tbl[r & 0xFF][1]++;
                }
            }
        }
        for (i = 0; i < D_0037CFCC; i++) {
            id = *ids++;
            n = *cnts++;
            idx = id & 0xFF;
            if (id != 0xFF) {
                btl_get_accessory_data_001CE858(id, &a);
                if (n) {
                    flag = 1;
                    items[D_0037CFDC].flag = flag;
                    items[D_0037CFDC].id = id;
                    items[D_0037CFDC].cnt = n;
                    tbl[idx][0] = n;
                    D_0037CFDC++;
                }
            }
        }
        break;
    }
}

void inventory_rebuild_item_accessory_lists_00246308(void) {
    inventory_build_tables_00245AF0(1);
    inventory_build_tables_00245AF0(3);
}

s32 inventory_get_owned_item_count_00246328(void) {
    return D_0037CFD8;
}

s32 inventory_get_item_slot_count_00246338(void) {
    return D_0037CFC8;
}

s32 inventory_get_owned_accessory_count_00246348(void) {
    return D_0037CFDC;
}

s32 inventory_get_accessory_slot_count_00246358(void) {
    return D_0037CFCC;
}

s32 inventory_get_command_count_00246368(void) {
    return D_0037CFE0;
}

s32 inventory_get_command_list_length_00246378(void) {
    return D_0037CFD0;
}

s32 inventory_get_owned_important_item_count_00246388(void) {
    return D_0037CFE4;
}

s32 inventory_get_important_item_list_length_00246398(void) {
    return D_0037CFD4;
}

s32 inventory_get_owned_count_by_kind_002463A8(s32 i) {
    s32 r = 0;
    switch ((u32)i) {
    case 0:
    case 1:
        r = ((s32 (*)(void))inventory_get_owned_item_count_00246328)();
        break;
    case 2:
    case 3:
        r = ((s32 (*)(void))inventory_get_owned_accessory_count_00246348)();
        break;
    case 4:
    case 5:
        r = ((s32 (*)(void))inventory_get_command_count_00246368)();
        break;
    case 6:
    case 7:
        r = ((s32 (*)(void))inventory_get_owned_important_item_count_00246388)();
        break;
    }
    return r;
}

s32 inventory_get_list_length_by_kind_00246428(s32 i) {
    s32 r = 0;
    switch ((u32)i) {
    case 0:
    case 1:
        r = ((s32 (*)(void))inventory_get_item_slot_count_00246338)();
        break;
    case 2:
    case 3:
        r = ((s32 (*)(void))inventory_get_accessory_slot_count_00246358)();
        break;
    case 4:
    case 5:
        r = ((s32 (*)(void))inventory_get_command_list_length_00246378)();
        break;
    case 6:
    case 7:
        r = ((s32 (*)(void))inventory_get_important_item_list_length_00246398)();
        break;
    }
    return r;
}

s32 math_is_positive_less_002464A8(s32 a, s32 b) {
    if (a <= 0 || b <= 0) return 0;
    return a < b;
}

s32 item_use_if_possible_002464C8(s32 a, s32 b, s32 c, s32 d) {
    s32 buf[8];
    if (btl_preview_or_apply_field_command_001FC3F8(a, b, c, d, 0, buf)) { btl_preview_or_apply_field_command_001FC3F8(a, b, c, d, 1, buf);
    menu_build_member_status_icons_00236820();
    return 1;
    } return 0;
}

s32 item_use_on_mask_00246550(s32 a, s32 b0, s32 c, s32 d) {
    u16 b = b0;
    s32 i;
    s32 k;
    s32 buf[8];
    for (i = 0; i < menu_get_member_count_00236568(); i++) { k = menu_get_member_id_00236588(i);
    if (!((b >> k) & 1)) continue;
    if (a == 0xFF) a = k;
    if (btl_preview_or_apply_field_command_001FC3F8(a, i, c, d, 0, buf)) { btl_preview_or_apply_field_command_001FC3F8(a, i, c, d, 1, buf);
    menu_build_member_status_icons_00236820();
    } } return 1;
}

s32 item_check_use_on_self_00246628(s32 arg0, s32 arg1) {
    s32 r = item_check_use_00246650(arg0, arg0, arg1, 0);
    return r;
}

s32 item_check_use_00246650(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 buf[8];
    s32 r = btl_preview_or_apply_field_command_001FC3F8(arg0, arg1, arg2, arg3, 0, buf);
    return r;
}

s32 item_apply_use_00246670(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 buf[8];
    s32 r = btl_preview_or_apply_field_command_001FC3F8(arg0, arg1, arg2, arg3, 1, buf);
    return r;
}

typedef struct {
    u8 x0[0x10];
    u32 b0 : 2;
    u32 type : 2;
    u32 b4 : 2;
    u32 flag : 1;
    u32 b7 : 1;
    u32 b8 : 24;
    u8 x14[0x13];
    u8 x27;
} Info246690;

void item_target_setup_00246690(s32 id) {
    u8 buf[16];
    u8 type;
    u8 kind;
    u32 flag;
    u16 mask;
    s32 i;

    D_00541538 = id;
    if (((id >> 12) & 0xFFF) == 2) {
        Info246690 *p = (Info246690 *)btl_get_item_data_001CE6B8(id, buf);
        D_0054153F = p->b7;
        kind = p->x27;
        flag = p->flag;
        type = p->type;
    } else {
        Info246690 *p = (Info246690 *)btl_get_data_by_id_001CE088(id, buf);
        D_0054153F = p->b7;
        kind = p->x27;
        flag = p->flag;
        type = p->type;
    }
    if (!flag) {
        switch (kind) {
        case 0:
            D_0054153A = 0;
            break;
        case 1:
            D_0054153A = kind;
            break;
        case 2:
            D_0054153A = kind;
            break;
        case 3:
            D_0054153A = kind;
            break;
        default:
            D_0054153A = 1;
            break;
        }
    } else {
        D_0054153A = 1;
    }
    switch (type) {
    case 0:
        D_0054153E = 0;
        break;
    case 1:
    case 2:
        D_0054153E = 1;
        D_0054153F = 0;
        break;
    case 3:
        mask = 0;
    default:
        D_0054153E = 0;
        break;
    }
    mask = 0;
    for (i = 0; i < menu_get_member_count_00236568(); i++) {
        s32 k = menu_get_member_id_00236588(i);
        if (((s32 (*)(s32, s32, s32, s32))item_check_use_on_self_00246628)(k, id, D_0054153A, D_0054153E)) {
            mask |= 1 << k;
        }
    }
    D_0054153C = mask;
}

void target_select_reset_effect_count_00246830(void) {
    D_00541550 = 0;
}

void target_select_inc_effect_count_00246840(void) {
    D_00541550++;
}

void target_select_dec_effect_count_00246858(void) {
    D_00541550--;
}

s32 target_select_get_effect_count_00246870(void) {
    return D_00541550;
}

void stub_00246880(void) {
}

void target_select_update_00246888(M_002470C8 *p) {
    s32 b;
    s32 c;
    s32 *st;
    s32 n;
    s32 t;
    s32 k;
    st = &p->x28;
    menu_get_pad_held_b_00230D38();
    b = menu_get_pad_repeat_b_00230D58();
    c = menu_get_pad_trigger_b_00230D48();
    task_step_progress_00236F28((u8 *)p);
    switch (p->x28) {
    case 0:
        p->x48 = 0;
        *st = 1;
        break;
    case 1:
        if (p->x56 == 0x1000) {
            *st = 4;
        }
        break;
    case 2:
        p->x48 = -1;
        *st = 3;
        break;
    case 4:
        *st = 5;
        break;
    case 5:
        n = menu_get_member_count_00236568();
        if (c & 0x20) {
            if ((D_0054153E == 1 || (u16)D_00541540 == 1) && D_0054153C != 0) {
                *st = 6;
                break;
            }
            if (D_0054153E == 0 && ((D_0054153C >> menu_get_member_id_00236588(p->x4C)) & 1)) {
                *st = 6;
                break;
            }
            tk_snd_play_se_default_00319508(0x80000003);
            return;
        }
        if (c & 0x40) {
            particle_stop_group_if_loaded_00236C08(2);
            target_select_reset_effect_count_00246830();
            ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000004);
            *st = 8;
            break;
        }
        t = D_0054153F;
        if (t == 1 && (c & 0xA000)) {
            ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
            if (*(u16 *)&D_00541540 == 0) {
                D_00541540 = t;
            } else {
                D_00541540 = 0;
            }
            break;
        }
        if (*(u16 *)&D_00541540 != 0) {
            break;
        }
        if (n < 2) {
            break;
        }
        if (D_0054153E != 0) {
            break;
        }
        if (b & 0x4000) {
            ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
            if (++p->x4C >= n) {
                p->x4C = 0;
            }
            break;
        }
        if (b & 0x1000) {
            ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
            if (--p->x4C < 0) {
                p->x4C = n - 1;
            }
        }
        break;
    case 6:
        p->x48 = 1;
        D_00541548[p->x5C[0]] = p->x4C;
        k = 1;
        if (D_0054153E == k || (u16)D_00541540 == k) {
            D_00541542 = D_0054153C;
        } else {
            D_00541542 = k << menu_get_member_id_00236588(p->x4C);
        }
        *st = 7;
        break;
    case 8:
        p->x48 = -1;
        D_00541548[p->x5C[0]] = p->x4C;
        *st = 9;
        break;
    case 10:
        *st = 0xB;
        break;
    case 11:
        *st = 0xC;
        break;
    case 3:
    case 7:
    case 9:
    case 12:
        break;
    }
}

typedef struct {
    u8 pad0[0x4C];
    s16 x4C;
    u8 pad4E[0x56 - 0x4E];
    s16 x56;
    u8 pad58[0x60 - 0x58];
    s32 x60;
    s32 x64;
} Menu246BA0;

void target_select_draw_00246BA0(Menu246BA0 *p) {
    s32 i;
    s32 n;
    s32 x = 0x18;
    s32 y = 0x88;

    menu_begin_draw_packet_00230E48();
    draw_reset_scissor_0020D3A0();
    menu_end_draw_packet_00230E68();
    n = menu_get_member_count_00236568();
    if (p->x64 == 1) {
        x = 0x118;
    }
    for (i = 0; i < n; i++, y += 0x48) {
        s32 blink = 1;
        s32 id = menu_get_member_id_00236588(i);
        s32 cur;

        meswin_get_name_string_00219210(id);
        ((s32 (*)(s32, s32, s32, s32))menu_draw_hp_mp_panel_0023B7A0)(id, p->x60, x, y);
        if (D_0054153E == 0 && *(u16 *)&D_00541540 == 0) {
            cur = blink && i == p->x4C;
        } else {
            cur = 1;
            if ((menu_get_frame_counter_53f8f4_002356E8() + i) & 1) {
                blink = 0;
            }
        }
        if ((D_0054153C >> id) & 1) {
            ((s32 (*)(s32))return_zero_00236818)(id);
        }
        if (p->x56 == 0x1000 && cur && blink) {
            menu_begin_draw_packet_00230E48();
            draw_reset_scissor_0020D3A0();
            draw_common_anim_00214D80(x + 0xC, y + 0xA, 0x2E, 0);
            menu_end_draw_packet_00230E68();
        }
        if ((D_00541542 >> id) & 1) {
            if (target_select_get_effect_count_00246870() < 0xD) {
                target_select_inc_effect_count_00246840();
                particle_spawn_if_loaded_00236A40(2, 3, x + 0x28, y + 0x1E, (s32)target_select_dec_effect_count_00246858, 2.0f);
            }
        }
    }
    particle_update_group_if_loaded_00236B28(2);
    D_00541542 = 0;
}

s32 return_one_00246D90(void) {
    return 1;
}

s32 return_one_00246D98(void) {
    return 1;
}

typedef struct {
    u8 pad0[8];
    void *x8;
    s32 xC;
    s32 x10;
    s32 x14;
    u8 pad18[4];
    s32 x1C;
    u8 pad20[0x1E];
    u8 x3E;
    u8 pad3F[0xD];
    s16 x4C;
    u8 pad4E[0xA];
    s16 x58;
    u8 pad5A[2];
    s32 x5C;
    s32 x60;
    s32 x64;
    u8 pad68[4];
    s32 x6C;
} P_00246DA0;


void target_select_task_create_00246DA0(s32 a, s32 b) {
    s32 w;
    P_00246DA0 *p;
    s32 n;
    s32 i;
    s32 max = 0x77;

    p = (P_00246DA0 *)task_alloc_00236E20();
    D_00541534 = (s32)p;
    n = menu_get_member_count_00236568();
    for (i = 0; i < n; i++) {
        w = meswin_measure_string_0021B3D8(meswin_get_name_string_00219210(menu_get_member_id_00236588(i)), (s32)&w, 0);
        if (max < w) max = w;
    }
    p->x8 = (void *)stub_00246880;
    p->xC = (s32)target_select_update_00246888;
    p->x10 = (s32)target_select_draw_00246BA0;
    p->x14 = (s32)return_one_00246D90;
    p->x1C = (s32)return_one_00246D98;
    p->x3E = 2;
    p->x60 = a;
    p->x64 = b;
    p->x6C = max;
    p->x58 = 0x199;
    p->x5C = 0;
    p->x4C = D_00541548[0];
    task_start_00236DF0((u8 *)p);
    D_00541542 = 0;
}

void target_select_task_end_00246F00(void) {
    u8 *p = (u8 *)D_00541534;
    if (p) { p[0x41] = 1;
    D_00541534 = 0;
    };
}

typedef struct { u8 p0[0x32]; s16 y; u8 p1[0x45-0x34]; u8 cnt; u8 p2[2]; s8 cur; u8 p3[3]; s16 sel; u8 p4[0xE]; s32 tbl[1]; } T_00246F20;

void list_menu_play_select_effect_00246F20(void *o) {
    T_00246F20 *a = o;
    s32 n = a->cur; s32 r; if (n >= a->cnt) n = a->cnt - 1; r = 8; if (a->tbl[n]) r = 0x107;
    particle_spawn_with_se_00236C48(r + 0x1A, (a->sel - a->y) * 0x18 + 0x78);
}

typedef struct E_00246F70 { u16 id; u8 pad2; u8 flag; } E_00246F70;

void list_menu_update_help_text_00246F70(void *a0) {
    M_002470C8 *p = a0;
    E_00246F70 *e;
    s32 r;
    s32 i;
    s32 v;
    s32 lo;
    r = 0;
    lo = -1;
    i = lo < p->x48 ? p->x48 : 0;
    if (i >= p->x45) i = p->x45 - 1;
    v = p->x4C * 2 + p->x5C[i];
    if (p->x98 != 0) {
        switch (p->x46) {
        case 0:
            e = (E_00246F70 *)0x1C80000;
            e += v;
            if (e->flag != 0) {
                r = meswin_get_id_description_00220048(e->id);
            }
            break;
        case 4:
            e = (E_00246F70 *)0x1C80C00;
            e += v;
            if (e->id != 0xFF) {
                r = meswin_get_id_description_00220048(e->id);
            }
            break;
        case 2:
            e = (E_00246F70 *)0x1C80600;
            e += v;
            if (e->flag != 0) {
                r = meswin_get_id_description_00220048(e->id);
            }
            break;
        case 6:
            e = (E_00246F70 *)0x1C81000;
            e += v;
            if (e->flag != 0) {
                r = msg_lookup_offset_add_h2_0023A3D0(e->id);
            }
            break;
        }
    }
    if (p->x48 >= 0) {
        ui_set_help_text_00237198(r);
    }
}

void list_menu_update_002470C8(M_002470C8 *p) {
    s32 a;
    s32 b;
    s32 c;
    s32 s;
    s32 *st;
    s32 m;
    s32 i;
    s32 k;
    s32 n;
    s32 v;
    s32 *q;
    s32 r;
    a = menu_get_pad_held_b_00230D38();
    b = menu_get_pad_repeat_b_00230D58();
    c = menu_get_pad_trigger_b_00230D48();
    if (p->x84 == 1) {
        return;
    }
    st = &p->x28;
    s = *st;
    again:
    switch (s) {
    case 0:
        list_menu_init_row_anims_00248CB0();
        *st = 1;
        break;
    case 1:
        m = 0;
        for (i = 0; i < 22; i++) {
            m |= ((s32 (*)(void *))tween_update_00235440)(D_00541558 + i * 0x10);
        }
        m |= ((s32 (*)(void *))tween_update_00235440)(D_005416B8);
        m |= ((s32 (*)(void *))tween_update_00235440)(D_005416B8 + 0x10);
        if (m == 0) {
            *st = 2;
        }
        break;
    case 2:
        p->x42 = 1;
        list_menu_update_help_text_00246F70(p);
        *st = 4;
        break;
    case 3:
        p->x48 = 0;
        p->x42 = 1;
        list_menu_update_help_text_00246F70(p);
        *st = 4;
        break;
    case 5:
        *st = 6;
        break;
    case 4: {
        s = p->x46;
        if (s != 6 && p->x98 != 0 && (c & 0x20)) {
            if (p->x1C != 0 && p->x1C(p, (s16 *)(p->x4C * 2 + p->x5C[0]), p->x48) == 0) {
                ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000003);
                break;
            }
            ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
            *st = 0x13;
            break;
        }
        if (c & 0x40) {
            ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000004);
            *st = 0x15;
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
            goto toggle;
        }
        if (c & 0x2000) {
            q = p->x5C;
            if (*(s32 *)((s32)q + (p->x48 << 2)) != 0) {
                break;
            }
            if (p->x4C * 2 < n - 1) {
            toggle:
                ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
                *(s32 *)((s32)q + (p->x48 << 2)) = *(s32 *)((s32)q + (p->x48 << 2)) == 0;
                list_menu_update_help_text_00246F70(p);
                break;
            }
            if (p->x4C == 0) {
                break;
            }
            ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
            p->x4C--;
            *(s32 *)((s32)q + (p->x48 << 2)) = *(s32 *)((s32)q + (p->x48 << 2)) == 0;
            list_menu_update_help_text_00246F70(p);
            break;
        }
        if ((b & 0x1000) && p->x4C > 0) {
            ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
            p->x4C--;
            list_menu_update_help_text_00246F70(p);
            if (p->x4C < p->x32) {
                p->x34 = p->x32 = p->x32 - 1;
            }
            break;
        }
        if ((b & 0x4000) && p->x4C < p->x30 - 1) {
            ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
            p->x4C++;
            if (p->x4C * 2 + p->x5C[p->x48] >= p->x98) {
                p->x5C[p->x48] = 0;
            }
            list_menu_update_help_text_00246F70(p);
            if (p->x4C >= p->x32 + p->x3A) {
                p->x34 = p->x32 = p->x32 + 1;
            }
            break;
        }
        if ((u8)s == 4 && menu_get_member_count_00236568() >= 2) {
            if (c & 4) {
                ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
                scene_close_slot_002385F8(3);
                r = ((s32 (*)(s32))menu_get_prev_member_00236678)((u16)D_00541518);
            } else if (c & 8) {
                ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
                scene_close_slot_002385F8(3);
                r = ((s32 (*)(s32))menu_get_next_member_00236640)((u16)D_00541518);
            } else {
                goto other;
            }
            D_00541518 = r;
            scene_open_slot_00238700(3, (u16)D_00541518);
            break;
        }
    other:
        if ((b & 1) && a == 1 && p->x4C > 0) {
            s = p->x32 - p->x3A;
            if (s < 0) {
                s = 0;
            }
            if (s == p->x32) {
                break;
            }
            p->x34 = s;
            ((s32 (*)(s32))menu_set_list_scroll_done_002367F8)(0);
            s = 0xC;
            goto again;
        }
        if (!(b & 2)) {
            break;
        }
        if (a != 2) {
            break;
        }
        s = p->x30;
        if (p->x4C >= s - 1) {
            break;
        }
        v = p->x32 + p->x3A;
        if (v >= s - p->x3A) {
            v = s - p->x3A;
            if (v < 0) {
                v = 0;
            }
        }
        if (v == p->x32) {
            break;
        }
        p->x34 = v;
        ((s32 (*)(s32))menu_set_list_scroll_done_002367F8)(0);
        s = 0x10;
        goto again;
    }
    case 0xB:
        ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
        c = 0;
        p->x4A = 0x1000;
        *st = 0xD;
        s = 0xD;
        p->x34 = p->x32 = p->x32 - 1;
        goto again;
    case 0xC:
        ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
        c = 0;
        p->x4A = 0x1000;
        *st = 0xE;
        s = 0xE;
        goto again;
    case 0xD:
        p->x4A -= 0x333;
        if (p->x4A > 0 && !(c & 0x1000)) {
            break;
        }
        p->x4A = 0;
        p->x4C -= p->x32 - p->x34;
        p->x32 = p->x34;
        c = 0;
        list_menu_update_help_text_00246F70(p);
        ((s32 (*)(s32))menu_set_list_scroll_done_002367F8)(1);
        *st = 4;
        s = 4;
        goto again;
    case 0xE:
        p->x4A -= 0x199;
        if (p->x4A > 0) {
            break;
        }
        p->x4A = 0;
        p->x4C -= p->x32 - p->x34;
        p->x32 = p->x34;
        c = 0;
        list_menu_update_help_text_00246F70(p);
        ((s32 (*)(s32))menu_set_list_scroll_done_002367F8)(1);
        *st = 4;
        s = 4;
        goto again;
    case 0xF:
        ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
        c = 0;
        p->x4A = -0x1000;
        *st = 0x11;
        s = 0x11;
        p->x34 = p->x32 = p->x32 + 1;
        goto again;
    case 0x10:
        ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000001);
        c = 0;
        p->x4A = -0x1000;
        *st = 0x12;
        s = 0x12;
        goto again;
    case 0x11:
        p->x4A += 0x333;
        if (p->x4A < 0 && !(c & 0x4000)) {
            break;
        }
        goto shift;
    case 0x12:
        p->x4A += 0x199;
        if (p->x4A < 0) {
            break;
        }
    shift:
        p->x4A = 0;
        p->x4C += p->x34 - p->x32;
        p->x32 = p->x34;
        if (p->x4C * 2 + p->x5C[p->x48] >= p->x98) {
            p->x5C[p->x48] = 0;
        }
        c = 0;
    done:
        list_menu_update_help_text_00246F70(p);
        ((s32 (*)(s32))menu_set_list_scroll_done_002367F8)(1);
        *st = 4;
        s = 4;
        goto again;
    case 0x13:
        p->x2C[p->x48] = p->x4C;
        list_menu_play_select_effect_00246F20(p);
        s = ++p->x48;
        if (s >= p->x45) {
            *st = 0x14;
            s = 0x14;
            goto again;
        }
        p->x5C[s] = p->x5C[s - 1];
        p->x5C[p->x48 - 1 + p->x45] = p->x32;
        *st = 4;
        break;
    case 0x15:
        k = --p->x48;
        if (k < 0) {
            p->x4C = 0;
            *st = 0x16;
            s = 0x16;
            p->x32 = 0;
            p->x34 = 0;
            goto again;
        }
        p->x4C = p->x2C[k];
        p->x34 = p->x32 = p->x5C[k + p->x45];
        list_menu_update_help_text_00246F70(p);
        *st = 4;
        break;
    case 0x19:
        break;
    case 0x16:
        p->x42 = 0;
        break;
    case 0x17:
        list_menu_exit_row_anims_00248D78();
        *st = 0x18;
        s = 0x18;
        goto again;
    case 0x18:
        m = 0;
        for (i = 0; i < 22; i++) {
            m |= ((s32 (*)(void *))tween_update_00235440)(D_00541558 + i * 0x10);
        }
        m |= ((s32 (*)(void *))tween_update_00235440)(D_005416B8);
        m |= ((s32 (*)(void *))tween_update_00235440)(D_005416B8 + 0x10);
        if (m == 0) {
            *st = 0x19;
        }
        break;
    }
}

void list_menu_reset_and_park_key_list_00247940(s32 *arg0) {
    arg0[10] = 0;
    if (D_00541530 != 0) { *(u8 *)(D_00541530 + 0x48) = 0;
    *(s32 *)(D_00541530 + 0x28) = 5;
    };
}

void list_menu_reset_and_park_main_list_00247968(s32 *arg0) {
    arg0[10] = 0;
    if (D_0054152C != 0) { *(u8 *)(D_0054152C + 0x48) = 0;
    *(s32 *)(D_0054152C + 0x28) = 5;
    };
}

void target_select_restart_00247990(void) {
    if (D_00541534 != 0) { *(u8 *)(D_00541534 + 0x48) = 0;
    *(s32 *)(D_00541534 + 0x28) = 0;
    };
}

void list_menu_restart_intro_main_002479B8(void) {
    if (D_0054152C != 0) { *(u8 *)(D_0054152C + 0x48) = 0;
    *(s32 *)(D_0054152C + 0x28) = 0;
    };
}

void list_menu_restart_input_main_002479E0(void) {
    if (D_0054152C != 0) { *(u8 *)(D_0054152C + 0x48) = 0;
    *(s32 *)(D_0054152C + 0x28) = 2;
    };
}

void list_menu_restore_cursor_00247A08(void) {
    u16 raw = D_0054154A;
    s16 v = raw;
    struct S_00247A08 *p;
    s32 w;
    if (v >= 0) { p = (struct S_00247A08 *)D_0054152C;
    p->x4C = v / 2;
    p->x5C = raw & 1;
    p->x32 = v / 2 - (p->x3A >> 1) + 1;
    w = p->x30 - p->x3A;
    if (p->x32 >= w) p->x32 = w;
    if (((struct S_00247A08 *)D_0054152C)->x32 < 0) ((struct S_00247A08 *)D_0054152C)->x32 = 0;
    ((struct S_00247A08 *)D_0054152C)->x34 = ((struct S_00247A08 *)D_0054152C)->x32;
    };
}

void list_menu_draw_row_shadow_00247A90(u8 *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    f32 buf[4];
    s32 i;
    s32 h;
    u8 *p;
    f32 f;
    memset_lib((s32)buf, 0, 0x10);
    i = a3;
    switch (a4) {
    case 1:
        i = a3 + *(s16 *)(a0 + 0x34) * 2;
        break;
    case 0:
    case 2:
        i = a3 + *(s16 *)(a0 + 0x32) * 2;
        break;
    }
    if (i < 0) return;
    if (i >= inventory_get_list_length_by_kind_00246428(a0[0x46])) return;
    p = D_00541558 + a3 * 16;
    h = tween_get_value_002355A8(p);
    buf[0] = (tween_get_progress_00235598(p) / 4 + 0xC00 < 0x800 ? (f32)(tween_get_progress_00235598(p) / 4 + 0x400) * 3.1415927f : (f32)(0x400 - tween_get_progress_00235598(p) / 4) * -3.1415927f) / 2048.0f;
    if (tween_get_progress_00235598(D_00541558 + a3 * 16)) {
        menu_draw_panel_shadow_rotated_0023B300(a1, h, (s32)buf, 6, 0);
    }
}

typedef struct { u16 x0; u8 x2; u8 x3; } E_00247C48;
s32 draw_begin_half_buffer_002167C0(s32);
s32 draw_end_half_buffer_00216880(void);
void gfx_project_panel_corners_0023B9B8(s32, s32, s32, s32);

void list_menu_draw_row_00247C48(u8 *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    f32 t[4];
    s32 i;
    s32 h;
    s32 r;
    s32 f;
    u8 *p;
    E_00247C48 *b;
    memset_lib((s32)t, 0, 0x10);
    i = a3;
    switch (a4) {
    case 0:
        i += *(s16 *)(a0 + 0x32) * 2;
        break;
    case 1:
        i += *(s16 *)(a0 + 0x34) * 2;
        break;
    case 2:
        i += *(s16 *)(a0 + 0x32) * 2;
        break;
    }
    h = a2;
    switch (a0[0x46]) {
    case 0:
    case 2:
        if (i < 0) return;
        if (i >= inventory_get_list_length_by_kind_00246428(a0[0x46])) return;
        p = D_00541558 + a3 * 16;
        r = tween_get_value_002355A8(p);
        t[0] = (tween_get_progress_00235598(p) / 4 + 0xC00 < 0x800 ? (f32)(tween_get_progress_00235598(p) / 4 + 0x400) * 3.1415927f : (f32)(0x400 - tween_get_progress_00235598(p) / 4) * -3.1415927f) / 2048.0f;
        b = (E_00247C48 *)0x1C80000;
        if (a0[0x46] == 2) b = (E_00247C48 *)0x1C80600;
        b = &b[i];
        h = r;
        if (a0[0x42]) h = a2;
        f = b->x2 == 0;
        if (tween_get_progress_00235598(D_00541558 + a3 * 16)) {
            menu_draw_panel_rotated_0023B1C0(a1, h, (s32)t, 6, 0, i / 2 * 0x18, 0);
        }
        if (b->x0 != 0xFF && t[0] > -1.5707964f && t[0] < 1.5707964f) {
            if (a0[0x46] == 2) {
                menu_begin_draw_packet_00230E48();
                draw_begin_half_buffer_002167C0(6);
                draw_command_icon_name_0020EF50(b->x0, 7, 2, 0);
                draw_digits_right_by_color_code_0020FF48(b->x3, 0xE6, 5, 0);
                draw_end_half_buffer_00216880();
                draw_set_scissor2_rect_0020D4D8(0, 0x78, 0x1FF, *(u16 *)(a0 + 0x3A) * 0x18);
                gfx_project_panel_corners_0023B9B8(a1, h, (s32)t, 6);
                menu_end_draw_packet_00230E68();
            } else {
                menu_begin_draw_packet_00230E48();
                draw_begin_half_buffer_002167C0(6);
                draw_command_icon_name_0020EF50(b->x0, 0xA, 2, f);
                draw_digits_right_by_color_code_0020FF48(b->x3, 0xE6, 5, f);
                draw_end_half_buffer_00216880();
                draw_set_scissor2_rect_0020D4D8(0, 0x78, 0x1FF, *(u16 *)(a0 + 0x3A) * 0x18);
                gfx_project_panel_corners_0023B9B8(a1, h, (s32)t, 6);
                menu_end_draw_packet_00230E68();
            }
        }
        break;
    case 4:
        if (i < 0) return;
        if (i >= inventory_get_command_list_length_00246378()) return;
        p = D_00541558 + a3 * 16;
        r = tween_get_value_002355A8(p);
        t[0] = (tween_get_progress_00235598(p) / 4 + 0xC00 < 0x800 ? (f32)(tween_get_progress_00235598(p) / 4 + 0x400) * 3.1415927f : (f32)(0x400 - tween_get_progress_00235598(p) / 4) * -3.1415927f) / 2048.0f;
        b = (E_00247C48 *)0x1C80C00;
        b = i + b;
        h = r;
        if (a0[0x42]) h = a2;
        f = b->x2 == 0;
        if (tween_get_progress_00235598(D_00541558 + a3 * 16)) {
            menu_draw_panel_rotated_0023B1C0(a1, h, (s32)t, 6, 0, i / 2 * 0x18, 0);
        }
        if (b->x0 != 0xFF && t[0] > -1.5707964f && t[0] < 1.5707964f) {
            menu_begin_draw_packet_00230E48();
            draw_begin_half_buffer_002167C0(6);
            ((s32 (*)(s32, s32, s32, s32))draw_command_icon_name_0020EF50)(b->x0, 0xA, 2, f);
            if (b->x3) draw_digits_right_by_color_code_0020FF48(b->x3, 0xE6, 5, f);
            draw_end_half_buffer_00216880();
            draw_set_scissor2_rect_0020D4D8(0, 0x78, 0x1FF, *(u16 *)(a0 + 0x3A) * 0x18);
            gfx_project_panel_corners_0023B9B8(a1, h, (s32)t, 6);
            menu_end_draw_packet_00230E68();
        }
        break;
    case 6:
        if (i < 0) return;
        if (i >= inventory_get_important_item_list_length_00246398()) return;
        p = D_00541558 + a3 * 16;
        r = tween_get_value_002355A8(p);
        t[0] = (tween_get_progress_00235598(p) / 4 + 0xC00 < 0x800 ? (f32)(tween_get_progress_00235598(p) / 4 + 0x400) * 3.1415927f : (f32)(0x400 - tween_get_progress_00235598(p) / 4) * -3.1415927f) / 2048.0f;
        b = (E_00247C48 *)0x1C81000;
        b = i + b;
        h = r;
        if (a0[0x42]) h = a2;
        if (tween_get_progress_00235598(D_00541558 + a3 * 16)) {
            menu_draw_panel_rotated_0023B1C0(a1, h, (s32)t, 6, 0, i / 2 * 0x18, 0);
        }
        if (b->x0 != 0xFF && t[0] > -1.5707964f && t[0] < 1.5707964f) {
            menu_begin_draw_packet_00230E48();
            draw_begin_half_buffer_002167C0(6);
            if (b->x3) draw_item_icon_and_name_0020ED60(b->x0, 0xA, 2, 0);
            draw_end_half_buffer_00216880();
            draw_set_scissor2_rect_0020D4D8(0, 0x78, 0x1FF, *(u16 *)(a0 + 0x3A) * 0x18);
            gfx_project_panel_corners_0023B9B8(a1, h, (s32)t, 6);
            menu_end_draw_packet_00230E68();
        }
        break;
    }
    if (a0[0x45] == 2 && *(s8 *)(a0 + 0x48) > 0 && *(s16 *)(a0 + 0x2C) * 2 + *(s32 *)(a0 + 0x5C) == i) {
        if (menu_get_frame_counter_53f8f4_002356E8() & 1) {
            menu_begin_draw_packet_00230E48();
            draw_common_anim_00214D80(a1 + 0x32, h + 2, 0x2E, 0);
            menu_end_draw_packet_00230E68();
        }
    }
}

typedef struct { u8 pad0[0x32]; s16 x32; u8 pad34[0x11]; u8 x45; u8 pad46[2]; s8 x48; u8 pad49[3]; s16 x4C; u8 pad4E[0xE]; s32 x5C[1]; } S_00248410;

void list_menu_draw_cursor_00248410(u8 *a0, s32 x, s32 y) {
    S_00248410 *p = (S_00248410 *)a0;
    s32 n = p->x45;
    s32 i = p->x48;
    s32 flag;

    if (i >= n) i = n - 1;
    if ((p->x48 >= n && n != 2) || p->x48 < 0) {
        if (D_0054154C == 0) return;
    }
    if (p->x5C[i] != 0) x += 0xFF;
    y += (p->x4C - p->x32) * 0x18;
    flag = 1;
    if (D_0054154C == 2 && (menu_get_frame_counter_53f8f4_002356E8() & 1)) {
        if (p->x48 > 0) flag = 0;
    }
    if (flag) draw_common_anim_00214D80(x + 0x1C, y + 2, 0x2E, sys_get_frame_count_00239538());
    menu_cursor_move_to_default_00235EB0(x + 0x1C, y + 2);
}

void list_menu_draw_cursor_00248410(u8 *, s32, s32);

typedef struct { u8 pad0[0x30]; u16 x30; s16 x32; s16 x34; u8 pad36[4]; u16 x3A; u8 pad3C[6]; u8 x42; u8 pad43[3]; u8 x46; u8 pad47[3]; s16 x4A; u8 pad4C[0x38]; s32 x84; u8 pad88[0x10]; s32 x98; } S_00248548;

void list_menu_draw_00248548(u8 *a0) {
    S_00248548 *p = (S_00248548 *)a0;
    s32 y;
    s32 h;
    s32 i;
    s32 c;
    s32 m;
    s32 top;

    if (p->x84 == 1) return;
    h = p->x3A * 0x18;
    y = top = 0x78;
    if (p->x42 == 1) {
        gfx_reset_scissor_0023A988();
        ui_draw_scrollbar_if_needed_0023A430(0xFD, 0x68, 0x116, p->x30, p->x3A, p->x32);
    }
    gfx_draw_screen_rect_0023AD10();
    if (p->x32 == p->x34) {
        for (i = 0; i < p->x3A; i++, y += 0x18) {
            list_menu_draw_row_shadow_00247A90(a0, 8, y, i * 2, 0);
            list_menu_draw_row_shadow_00247A90(a0, 0x108, y, i * 2 | 1, 0);
        }
    } else {
        for (i = 0; i < p->x3A; i++, y += 0x18) {
            list_menu_draw_row_shadow_00247A90(a0, 8, y, i * 2, 2);
            list_menu_draw_row_shadow_00247A90(a0, 0x108, y, i * 2 | 1, 2);
        }
    }
    y = 0x78;
    menu_draw_panel_shadow_0023B268(8, tween_get_value_002355A8(D_005416B8), 8, 0);
    menu_draw_panel_shadow_0023B268(0x108, tween_get_value_002355A8(D_005416B8 + 0x10), 8, 0);
    gfx_apply_scissor_region_full_0023ADE0();
    gfx_set_scissor_xywh_0023A978(0, top, 0x1FF, h);
    if (p->x32 == p->x34) {
        for (i = 0; i < p->x3A; i++, y += 0x18) {
            list_menu_draw_row_00247C48(a0, 8, y, i * 2, 0);
            list_menu_draw_row_00247C48(a0, 0x108, y, i * 2 + 1, 0);
        }
    } else {
        for (i = 0; i < p->x3A; i++, y += 0x18) {
            list_menu_draw_row_00247C48(a0, 8, y, i * 2, 2);
            list_menu_draw_row_00247C48(a0, 0x108, y, i * 2 + 1, 2);
        }
        y = top - p->x4A * 0x129 / 4096;
        for (i = 0; i < p->x3A; i++, y += 0x18) {
            list_menu_draw_row_00247C48(a0, 8, y, i * 2, 1);
            list_menu_draw_row_00247C48(a0, 0x108, y, i * 2 + 1, 1);
        }
    }
    m = p->x46;
    switch (m) {
    case 0:
        c = 7;
        break;
    case 2:
        c = 0;
        break;
    case 4:
        c = 5;
        break;
    case 6:
        c = 7;
        break;
    default:
        c = 7;
        break;
    }
    gfx_reset_scissor_0023A988();
    menu_draw_bar_with_icon_0023A9A0(8, tween_get_value_002355A8(D_005416B8), c);
    menu_draw_bar_with_icon_0023A9A0(0x108, tween_get_value_002355A8(D_005416B8 + 0x10), c);
    m = p->x98;
    if (m != 0) {
        menu_begin_draw_packet_00230E48();
        draw_reset_scissor_0020D3A0();
        list_menu_draw_cursor_00248410(a0, 8, 0x78);
        menu_end_draw_packet_00230E68();
    }
}

s32 return_one_00248900(void) {
    return 1;
}

s32 item_menu_entry_is_usable_00248908(void *a, s16 *b, s32 c) {
    s32 i = (s32)b;
    u8 *p = (u8 *)0x1C80000;
    p += i * 4;
    return p[2];
}

s32 field_ability_menu_entry_is_usable_00248920(void *a, s16 *b, s32 c) {
    s32 i = (s32)b;
    u8 *p = (u8 *)0x1C80C00;
    p += i * 4;
    return p[2];
}

typedef struct { u16 id; u8 flag; u8 cnt; } Item_00248938;

void inventory_sort_by_order_00248938(s32 mode) {
    s32 n;
    s32 a;
    Item_00248938 *items;
    u16 *ids;
    u8 *cnts;
    s32 i;
    s32 j;
    s32 v;

    if (mode == 0) {
        ids = (u16 *)save_get_item_ids_001D3490(&n);
        cnts = (u8 *)save_get_item_counts_001D34F0(&n);
        items = (Item_00248938 *)0x1C80000;
    } else {
        ids = (u16 *)save_get_accessory_ids_001D3910(&n);
        cnts = (u8 *)save_get_accessory_counts_001D3970(&n);
        items = (Item_00248938 *)0x1C80600;
    }
    for (i = 0; i < 0x100; i++) {
        items[i].flag = 0;
        items[i].id = 0xFF;
        items[i].cnt = 0;
    }
    for (i = 0; i < n; i++) {
        if (ids[i] != 0xFF) {
            if (mode == 0) {
                v = ((u8 *)btl_get_item_data_001CE6B8(ids[i], &a))[0x80] - 1;
            } else {
                v = ((u8 *)btl_get_accessory_data_001CE858(ids[i], &a))[0xC] - 1;
            }
            items[v].flag = 1;
            items[v].id = ids[i];
            items[v].cnt = cnts[i];
        }
    }
    for (i = 0; i < n; i++) {
        ids[i] = 0xFF;
        cnts[i] = 0;
    }
    j = 0;
    for (i = 0; i < 0x100; i++) {
        if (items[i].flag == 1) {
            ids[j] = items[i].id;
            cnts[j] = items[i].cnt;
            j++;
        }
    }
    if (mode == 0) {
        inventory_build_tables_00245AF0(1);
    } else {
        inventory_build_tables_00245AF0(3);
    }
}

s32 list_menu_task_create_00248B28(s32 k) {
    s32 r;
    u8 *p = (u8 *)task_alloc_00236E20();
    *(void **)(p + 0xC) = list_menu_update_002470C8;
    *(void **)(p + 0x10) = list_menu_draw_00248548;
    *(void **)(p + 0x14) = return_one_00248900;
    p[0x3E] = 1;
    p[0x3F] = 0;
    *(s16 *)(p + 0x4C) = 0;
    *(s16 *)(p + 0x32) = 0;
    *(s16 *)(p + 0x34) = 0;
    p[0x45] = 1;
    p[0x46] = k;
    *(s32 *)(p + 0x5C) = 0;
    *(s32 *)(p + 0x60) = 0;
    *(s32 *)(p + 0x84) = 0;
    switch (k) { case 0: D_00541548[0] = 0;
    D_00541548[1] = 0;
    *(s16 *)(p + 0x30) = (inventory_get_item_slot_count_00246338() + 1) / 2;
    *(s32 *)(p + 0x98) = inventory_get_item_slot_count_00246338();
    p[0x36] = 3;
    *(s16 *)(p + 0x3A) = 0xB;
    break;
    case 6: p[0x45] = 1;
    *(s16 *)(p + 0x30) = (inventory_get_important_item_list_length_00246398() + 1) / 2;
    *(s32 *)(p + 0x98) = inventory_get_important_item_list_length_00246398();
    p[0x36] = 3;
    *(s16 *)(p + 0x3A) = 0xB;
    break;
    case 2: p[0x45] = 1;
    *(s16 *)(p + 0x30) = (inventory_get_accessory_slot_count_00246358() + 1) / 2;
    *(s32 *)(p + 0x98) = inventory_get_accessory_slot_count_00246358();
    p[0x36] = 3;
    *(s16 *)(p + 0x3A) = 0xB;
    break;
    case 4: D_00541548[0] = 0;
    D_00541548[1] = 0;
    *(s16 *)(p + 0x30) = (inventory_get_command_list_length_00246378() + 1) / 2;
    *(s32 *)(p + 0x98) = inventory_get_command_list_length_00246378();
    p[0x36] = 3;
    *(s16 *)(p + 0x3A) = 0xB;
    break;
    } end: task_start_00236DF0(p);
    return (s32)p;
}

extern u8 D_00541558[];
extern u8 D_005416B8[];

s32 list_menu_init_row_anims_00248CB0(void) {
    s32 i;

    for (i = 0; i < 11; i++) {
        tween_start_00235410(D_00541558 + i * 0x20, 0x1BA, 0x78 + i * 0x18, i, 8, 0);
        tween_start_00235410(D_00541558 + i * 0x20 + 0x10, 0x1BA, 0x78 + i * 0x18, i, 8, 0);
    }
    tween_start_00235410(D_005416B8, -0x20, 0x68, 0, 8, 2);
    tween_start_00235410(D_005416B8 + 0x10, -0x20, 0x68, 0, 8, 2);
}

s32 list_menu_exit_row_anims_00248D78(void) {
    s8 *p = (s8 *)D_00541558;
    s32 i;
    for (i = 0; i < 11; i++, p += 0x20) {
        ((s32 (*)(s8 *, s32, s32))tween_reverse_with_timing_00235618)(p, 10 - i, 5);
        ((s32 (*)(s8 *, s32, s32))tween_reverse_with_timing_00235618)(p + 0x10, 10 - i, 5);
    }
    { s8 *q = (s8 *)D_005416B8; tween_reverse_with_timing_00235618(q, 0, 5); tween_reverse_with_timing_00235618(q + 0x10, 0, 5); }
}

void list_menu_request_close_D54152C_00248E20(void) {
    u8 *p = (u8 *)D_0054152C;
    if (p) { s32 v = *(s32 *)(p + 0x84);
    if (v == 1) { u8 *q;
    p[0x41] = v;
    q = (u8 *)D_0054152C;
    D_0054152C = 0;
    *(s32 *)(q + 0x10) = 0;
    } else *(s32 *)(p + 0x28) = 0x17;
    };
}

void list_menu_request_close_D541530_00248E60(void) {
    u8 *p = (u8 *)D_00541530;
    if (p) { s32 v = *(s32 *)(p + 0x84);
    if (v == 1) { u8 *q;
    p[0x41] = v;
    q = (u8 *)D_00541530;
    D_00541530 = 0;
    *(s32 *)(q + 0x10) = 0;
    } else *(s32 *)(p + 0x28) = 0x17;
    };
}

void list_menu_task_end_D54152C_00248EA0(void) {
    s32 p;
    if (D_0054152C != 0) { *(u8 *)(D_0054152C + 0x41) = 1;
    p = D_0054152C;
    D_0054152C = 0;
    *(s32 *)(p + 0x10) = 0;
    };
}

void list_menu_task_end_D541530_00248EC8(void) {
    s32 p;
    if (D_00541530 != 0) { *(u8 *)(D_00541530 + 0x41) = 1;
    p = D_00541530;
    D_00541530 = 0;
    *(s32 *)(p + 0x10) = 0;
    };
}

typedef struct { u8 pad[0x28]; s32 unk28; } E248EF0_w3;
s32 list_menu_is_open_D54152C_00248EF0(void) {
    if (D_0054152C && ((E248EF0_w3 *)D_0054152C)->unk28 != 0x19) {
        return 1;
    }
    return 0;
}

s32 list_menu_is_open_D541530_00248F18(void) {
    register s32 r asm("$2") = 0; /* steering: only to put the result in v0 as in the original */
    if (D_00541530 != 0) r = *(s32 *)(D_00541530 + 0x28) != 0x19;
    return r;
}

void list_menu_set_hidden_main_00248F40(s32 arg0) {
    *(s32 *)(D_0054152C + 0x84) = arg0;
}

void list_menu_set_hidden_key_items_00248F50(s32 arg0) {
    *(s32 *)(D_00541530 + 0x84) = arg0;
}

void item_menu_task_update_00248F60(s32 *p) {
    s32 v[4];
    s32 w[4];
    s32 b0;
    s32 b1;
    s32 b2;
    s32 *st;
    s32 s;
    s32 k;
    E4_01C80000 *e;
    E4_01C80000 *e11;
    E4_01C80000 *e8;
    E4_01C80000 *e10;
    s32 k8;
    s32 k10;
    M_002470C8 *q1;
    M_002470C8 *q9;
    M_002470C8 *q2;
    M_002470C8 *q3;
    M_002470C8 *q4;
    M_002470C8 *q5;
    M_002470C8 *q6;
    M_002470C8 *q7;
    u16 *h;
    u8 *c;
    s32 i;
    s32 j;
    st = p + 7;
    menu_get_pad_held_b_00230D38();
    menu_get_pad_repeat_b_00230D58();
    menu_get_pad_trigger_b_00230D48();
    s = *st;
    again:
    switch (s) {
    case 0:
        list_menu_restart_intro_main_002479B8();
        *st = 1;
        break;
    case 1:
        if (((M_002470C8 *)D_0054152C)->x42 == 1) {
            *st = 2;
            s = 2;
            goto again;
        }
        break;
    case 2:
        D_0054154C = 0;
        list_menu_restart_input_main_002479E0();
        ((M_002470C8 *)D_0054152C)->x45 = 1;
        ((M_002470C8 *)D_0054152C)->x1C = item_menu_entry_is_usable_00248908;
        inventory_build_tables_00245AF0(0);
        list_menu_restore_cursor_00247A08();
        *st = 3;
        break;
    case 3:
        *st = 4;
        break;
    case 5:
        D_0054154C = 0;
        list_menu_restart_input_main_002479E0();
    case 4:
        *st = 6;
        break;
    case 6:
        D_0054154C = 0;
        if (((M_002470C8 *)D_0054152C)->x48 < 0) {
            *st = 0xE;
        }
        if (((M_002470C8 *)D_0054152C)->x48 > 0) {
            *st = 7;
            s = 7;
            goto again;
        }
        break;
    case 7:
        k = 1;
        q1 = ((M_002470C8 *)D_0054152C);
        e = ((E4_01C80000 *)0x01C80000);
        e += q1->x4C * 2 + q1->x5C[0];
        btl_get_item_data_001CE6B8(e->x0, &b0);
        item_target_setup_00246690(e->x0);
        D_0054154C = 2;
        if (((M_002470C8 *)D_0054152C)->x5C[0] != 0) {
            k = 2;
        }
        task_free_group_00236EB0(0);
        target_select_task_create_00246DA0(D_0054153A, k);
        ((M_002470C8 *)D_00541534)->x56 = 0x1000;
        *st = 9;
        break;
    case 8:
        k8 = 1;
        q2 = ((M_002470C8 *)D_0054152C);
        e8 = ((E4_01C80000 *)0x01C80000);
        e8 += q2->x4C * 2 + q2->x5C[0];
        btl_get_item_data_001CE6B8(e8->x0, &b1);
        item_target_setup_00246690(e8->x0);
        if (((M_002470C8 *)D_0054152C)->x5C[0] != 0) {
            k8 = 2;
        }
        task_free_group_00236EB0(0);
        target_select_task_create_00246DA0(D_0054153A, k8);
        ((M_002470C8 *)D_00541534)->x56 = 0x1000;
        *st = 9;
        break;
    case 9:
        if (((M_002470C8 *)D_00541534)->x48 < 0) {
            D_0054154C = 0;
            goto l92c4;
        }
        if (((M_002470C8 *)D_00541534)->x48 > 0) {
            *st = 0xA;
        }
        break;
    case 10:
        k10 = menu_get_member_id_00236588(((M_002470C8 *)D_00541534)->x4C);
        q3 = ((M_002470C8 *)D_0054152C);
        e10 = ((E4_01C80000 *)0x01C80000);
        e10 += q3->x4C * 2 + q3->x5C[0];
        ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000062);
        if (D_0054153E == 1 || (u16)D_00541540 == 1) {
            item_use_on_mask_00246550(0xFF, D_0054153C, e10->x0, (u16)D_00541540);
        } else {
            item_use_if_possible_002464C8(k10, k10, e10->x0, 0);
        }
        s = 0xB;
        goto again;
    case 11:
        ((void (*)(s32, s32))func_001D3510)(D_00541538, -1);
        inventory_build_tables_00245AF0(0);
        q4 = ((M_002470C8 *)D_0054152C);
        e11 = ((E4_01C80000 *)0x01C80000);
        e11 += q4->x4C * 2 + q4->x5C[0];
        if (e11->x3 != 0) {
            target_select_restart_00247990();
            *st = 8;
        } else {
            *st = 0xD;
        }
        break;
    case 13:
        if (target_select_get_effect_count_00246870() != 0) {
            break;
        }
    l92c4:
        target_select_task_end_00246F00();
    case 12:
        *st = 5;
        break;
    case 14:
        *st = 0xF;
        break;
    case 15:
        inventory_build_tables_00245AF0(1);
        *st = 0x21;
        s = 0x21;
        goto again;
    case 16:
        v[1] = msg_get_text_bank1_0023A1E0(0x1058);
        v[0] = msg_get_text_bank1_0023A1E0(0x1059);
        w[1] = msg_get_text2_bank1_0023A208(0x1058);
        w[0] = msg_get_text2_bank1_0023A208(0x1059);
        menu_tabs_open_sub_00232DE0(0, v, w, 2);
        menu_tabs_set_speed_main_00232FA0(-0x333);
        ((s32 (*)(s32))menu_tabs_set_speed_sub_00232FB8)(0x333);
        *st = 0x11;
        break;
    case 17:
        *st = 0x12;
        break;
    case 19:
        menu_tabs_reopen_sub_00232F38();
    case 18:
        inventory_build_tables_00245AF0(1);
        *st = 0x14;
        break;
    case 20:
        q5 = ((M_002470C8 *)D_0037C90C);
        if (q5->x48 < 0) {
            *st = 0x1F;
            break;
        }
        if (q5->x48 > 0) {
            if (q5->x4C != 0) {
                if (q5->x4C != 1) {
                    break;
                }
                s = 0x17;
                goto again;
            }
            s = 0x15;
            goto again;
        }
        break;
    case 21:
        list_menu_restart_input_main_002479E0();
        ((M_002470C8 *)D_0054152C)->x45 = 2;
        ((M_002470C8 *)D_0054152C)->x1C = 0;
        inventory_build_tables_00245AF0(1);
        *st = 0x16;
    case 22:
        q6 = ((M_002470C8 *)D_0054152C);
        if (q6->x48 < 0) {
            *st = 0x13;
            break;
        }
        if (q6->x48 < q6->x45) {
            break;
        }
        h = save_get_item_ids_001D3490(&b2);
        c = save_get_item_counts_001D34F0(&b2);
        q7 = ((M_002470C8 *)D_0054152C);
        i = q7->x2C[1] * 2 + q7->x5C[1];
        j = q7->x2C[0] * 2 + q7->x5C[0];
        {
            u16 t0 = h[i];
            u16 t1 = h[j];
            u8 t2 = c[j];
            u8 t3 = c[i];
            h[j] = t0;
            c[j] = t3;
            h[i] = t1;
            c[i] = t2;
        }
        inventory_build_tables_00245AF0(1);
        ((M_002470C8 *)D_0054152C)->x5C[0] = ((M_002470C8 *)D_0054152C)->x5C[1];
        s = 0x15;
        goto again;
    case 23:
        tk_snd_play_se_default_00319508(0x8000007B);
        inventory_sort_by_order_00248938(0);
        *st = 0x18;
    case 24:
        *st = 0x13;
        s = 0x13;
        goto again;
    case 33:
        menu_tabs_reopen_main_00232F10();
        ((s32 (*)(s32))menu_tabs_set_speed_main_00232FA0)(0x333);
        *st = 0x22;
        break;
    case 34:
        switch (((M_002470C8 *)D_0037C908)->x4C) {
        case 0:
        case 1:
            if (D_0054152C == 0) {
                inventory_build_tables_00245AF0(1);
                D_0054152C = list_menu_task_create_00248B28(0);
                ((M_002470C8 *)D_0054152C)->x48 = -1;
            } else {
                list_menu_set_hidden_main_00248F40(0);
            }
            if (D_00541530 != 0) {
                list_menu_set_hidden_key_items_00248F50(1);
            }
            break;
        case 2:
            if (D_00541530 == 0) {
                D_00541530 = list_menu_task_create_00248B28(6);
                ((M_002470C8 *)D_00541530)->x28 = 0x16;
                ((M_002470C8 *)D_00541530)->x48 = -1;
            } else {
                list_menu_set_hidden_key_items_00248F50(0);
            }
            if (D_0054152C != 0) {
                list_menu_set_hidden_main_00248F40(1);
            }
            break;
        }
        if (((M_002470C8 *)D_0037C908)->x48 < 0) {
            *st = 0x23;
        }
        if (((M_002470C8 *)D_0037C908)->x48 > 0) {
            switch (((M_002470C8 *)D_0037C908)->x4C) {
            case 0:
                *st = 2;
                break;
            case 1:
                *st = 0x10;
                break;
            case 2:
                *st = 0x19;
                break;
            }
        }
        break;
    case 25:
        ((M_002470C8 *)D_00541530)->x28 = 2;
        ((M_002470C8 *)D_00541530)->x48 = 0;
        *st = 0x1A;
        break;
    case 26:
        *st = 0x1B;
        break;
    case 27:
        *st = 0x1C;
        break;
    case 28:
        if (((M_002470C8 *)D_00541530)->x48 != 0) {
            *st = 0x1D;
        }
        break;
    case 29:
        q9 = ((M_002470C8 *)D_00541530);
        q9->x28 = 0x16;
        q9->x48 = -1;
        *st = 0x1E;
        break;
    case 31:
        menu_tabs_set_speed_sub_00232FB8(-0x333);
        menu_tabs_set_speed_main_00232FA0(0x333);
        menu_tabs_close_sub_00232F80();
        inventory_build_tables_00245AF0(1);
        *st = 0x20;
    case 30:
    case 32:
        *st = 0x21;
        break;
    case 35:
        list_menu_request_close_D54152C_00248E20();
        list_menu_request_close_D541530_00248E60();
        *st = 0x24;
    case 36:
        if (list_menu_is_open_D54152C_00248EF0() != 0) {
            break;
        }
        if (list_menu_is_open_D541530_00248F18() != 0) {
            break;
        }
        *st = 0x25;
        break;
    case 37:
        scene_close_slot_002385F8(5);
        scene_open_slot_00238700(2, 0);
        break;
    }
}

void counter_inc_D541528_00249780(void) {
    D_00541528++;
}

void stub_00249798(void) {
}

s32 item_menu_option_enabled_002497A0(s32 arg0, s32 arg1) {
    s32 r = 1;
    if (arg1 == 2) { if (!inventory_get_owned_important_item_count_00246388()) r = 0;
    } return r;
}

void item_menu_open_002497D8(u8 *a, s32 b) {
    s32 v[4];
    s32 w[4];
    *(s32 *)(a + 0x1C) = 0;
    D_0054154C = 0;
    D_00541518 = b;
    D_00541540 = 0;
    inventory_build_tables_00245AF0(0);
    inventory_build_tables_00245AF0(6);
    D_0054152C = list_menu_task_create_00248B28(0);
    D_00541530 = 0;
    v[0] = msg_get_text_bank1_0023A1E0(0x1055);
    v[1] = msg_get_text_bank1_0023A1E0(0x1056);
    v[2] = msg_get_text_bank1_0023A1E0(0x1057);
    w[0] = msg_get_text2_bank1_0023A208(0x1055);
    w[1] = msg_get_text2_bank1_0023A208(0x1056);
    w[2] = msg_get_text2_bank1_0023A208(0x1057);
    menu_tabs_open_main_00232D60((s32)item_menu_option_enabled_002497A0, v, w, 3);
    menu_tabs_select_00232ED8(0);
    list_menu_restore_cursor_00247A08();
    menu_party_slide_out_rows_0023E3B8();
    menu_info_hide_0023E980();
    target_select_reset_effect_count_00246830();
}

void item_menu_close_002498B8(void) {
    list_menu_task_end_D54152C_00248EA0();
    list_menu_task_end_D541530_00248EC8();
    target_select_task_end_00246F00();
    menu_tabs_close_main_00232F60();
}

void stub_002498E8(void) {
}

void accessory_menu_task_update_002498F0(s32 *p) {
    s32 b0;
    s32 *st;
    s32 s;
    M_002470C8 *q1;
    M_002470C8 *q2;
    M_002470C8 *q3;
    u16 *h;
    u8 *c;
    s32 i;
    s32 j;
    s32 k;
    st = p + 7;
    menu_get_pad_held_b_00230D38();
    menu_get_pad_repeat_b_00230D58();
    menu_get_pad_trigger_b_00230D48();
    s = *st;
    again:
    switch (s) {
    case 0:
        list_menu_restart_intro_main_002479B8();
        *st = 1;
        break;
    case 1:
        if (((M_002470C8 *)D_0054152C)->x42 == 1) {
            *st = 2;
            s = 2;
            goto again;
        }
        break;
    case 2:
        list_menu_restart_input_main_002479E0();
        ((M_002470C8 *)D_0054152C)->x45 = 2;
        ((M_002470C8 *)D_0054152C)->x1C = 0;
        inventory_build_tables_00245AF0(3);
        *st = 3;
    case 3:
        q1 = (M_002470C8 *)D_0054152C;
        if (q1->x48 < 0) {
            *st = 6;
            break;
        }
        if (q1->x48 < q1->x45) {
            break;
        }
        h = save_get_accessory_ids_001D3910(&b0);
        c = save_get_accessory_counts_001D3970(&b0);
        q2 = (M_002470C8 *)D_0054152C;
        i = q2->x2C[1] * 2 + q2->x5C[1];
        j = q2->x2C[0] * 2 + q2->x5C[0];
        {
            u16 t0 = h[i];
            u16 t1 = h[j];
            u8 t2 = c[j];
            u8 t3 = c[i];
            h[j] = t0;
            c[j] = t3;
            h[i] = t1;
            c[i] = t2;
        }
        inventory_build_tables_00245AF0(3);
        ((M_002470C8 *)D_0054152C)->x5C[0] = ((M_002470C8 *)D_0054152C)->x5C[1];
        s = 2;
        goto again;
    case 4:
        tk_snd_play_se_default_00319508(0x8000007B);
        inventory_sort_by_order_00248938(2);
        *st = 5;
    case 5:
        *st = 6;
        s = 6;
        goto again;
    case 6:
        menu_tabs_reopen_main_00232F10();
        ((s32 (*)(s32))menu_tabs_set_speed_main_00232FA0)(0x333);
        *st = 7;
        break;
    case 7:
        k = ((M_002470C8 *)D_0037C908)->x4C;
        switch (k) {
        case 0:
        case 1:
            if (D_0054152C == 0) {
                inventory_build_tables_00245AF0(3);
                D_0054152C = list_menu_task_create_00248B28(2);
                ((M_002470C8 *)D_0054152C)->x48 = -1;
            }
            list_menu_task_end_D541530_00248EC8();
            break;
        }
        if (((M_002470C8 *)D_0037C908)->x48 < 0) {
            *st = 8;
        }
        if (((M_002470C8 *)D_0037C908)->x48 > 0) {
            q3 = (M_002470C8 *)D_0037C908;
            switch (q3->x4C) {
            case 0:
                *st = 2;
                break;
            case 1:
                *st = 4;
                break;
            }
        }
        break;
    case 8:
        list_menu_request_close_D54152C_00248E20();
        *st = 9;
    case 9:
        if (list_menu_is_open_D54152C_00248EF0() != 0) {
            break;
        }
        *st = 0xA;
        break;
    case 10:
        scene_close_slot_002385F8(0x10);
        scene_open_slot_00238700(2, 0);
        break;
    }
}

void counter_inc_D541528_b_00249BC0(void) {
    D_00541528++;
}

void stub_00249BD8(void) {
}

void accessory_menu_open_00249BE0(u8 *a, s32 b) {
    s32 v[4];
    s32 w[4];
    *(s32 *)(a + 0x1C) = 0;
    D_0054154C = 0;
    D_00541518 = b;
    D_00541540 = 0;
    inventory_build_tables_00245AF0(2);
    D_0054152C = list_menu_task_create_00248B28(2);
    D_00541530 = 0;
    v[0] = msg_get_text_bank1_0023A1E0(0x105D);
    v[1] = msg_get_text_bank1_0023A1E0(0x105E);
    w[0] = msg_get_text2_bank1_0023A208(0x105D);
    w[1] = msg_get_text2_bank1_0023A208(0x105E);
    menu_tabs_open_main_00232D60(0, v, w, 2);
    menu_tabs_select_00232ED8(0);
    menu_party_slide_out_rows_0023E3B8();
    menu_info_hide_0023E980();
}

void accessory_menu_close_00249C90(void) {
    list_menu_task_end_D54152C_00248EA0();
    list_menu_task_end_D541530_00248EC8();
    menu_tabs_close_main_00232F60();
}

void stub_00249CB8(void) {
}

void field_ability_menu_task_update_00249CC0(s32 *p) {
    s32 b0;
    s32 b1;
    s32 b2;
    s32 *st;
    s32 s;
    s32 k;
    s32 k8;
    s32 k10;
    s32 r;
    s32 n;
    s32 z;
    E4_01C80000 *e;
    E4_01C80000 *e8;
    E4_01C80000 *e10;
    M_002470C8 *q1;
    M_002470C8 *q2;
    M_002470C8 *q3;
    st = p + 7;
    menu_get_pad_held_b_00230D38();
    menu_get_pad_repeat_b_00230D58();
    menu_get_pad_trigger_b_00230D48();
    s = *st;
    again:
    switch (s) {
    case 0:
        list_menu_restart_intro_main_002479B8();
        *st = 1;
        break;
    case 1:
        if (((M_002470C8 *)D_0054152C)->x42 == 1) {
            *st = 2;
            s = 2;
            goto again;
        }
        break;
    case 2:
        D_0054154C = 0;
        list_menu_restart_input_main_002479E0();
        ((M_002470C8 *)D_0054152C)->x45 = 1;
        ((M_002470C8 *)D_0054152C)->x1C = field_ability_menu_entry_is_usable_00248920;
        list_menu_restore_cursor_00247A08();
        *st = 3;
        break;
    case 3:
        *st = 4;
        break;
    case 5:
        D_0054154C = 0;
        list_menu_restart_input_main_002479E0();
    case 4:
        *st = 6;
        break;
    case 6:
        D_0054154C = 0;
        if (((M_002470C8 *)D_0054152C)->x48 < 0) {
            *st = 0xE;
        }
        if (((M_002470C8 *)D_0054152C)->x48 > 0) {
            *st = 7;
            s = 7;
            goto again;
        }
        break;
    case 7:
        k = 1;
        q1 = (M_002470C8 *)D_0054152C;
        e = (E4_01C80000 *)0x01C80C00;
        e += q1->x4C * 2 + q1->x5C[0];
        btl_get_item_data_001CE6B8(e->x0, &b0);
        item_target_setup_00246690(e->x0);
        D_0054154C = 2;
        if (((M_002470C8 *)D_0054152C)->x5C[0] != 0) {
            k = 2;
        }
        task_free_group_00236EB0(0);
        D_00541540 = 0;
        target_select_task_create_00246DA0(D_0054153A, k);
        ((M_002470C8 *)D_00541534)->x56 = 0x1000;
        *st = 9;
        break;
    case 8:
        k8 = 1;
        q2 = (M_002470C8 *)D_0054152C;
        e8 = (E4_01C80000 *)0x01C80C00;
        e8 += q2->x4C * 2 + q2->x5C[0];
        btl_get_item_data_001CE6B8(e8->x0, &b1);
        item_target_setup_00246690(e8->x0);
        if (((M_002470C8 *)D_0054152C)->x5C[0] != 0) {
            k8 = 2;
        }
        task_free_group_00236EB0(0);
        target_select_task_create_00246DA0(D_0054153A, k8);
        ((M_002470C8 *)D_00541534)->x56 = 0x1000;
        *st = 9;
        break;
    case 9:
        if (((M_002470C8 *)D_00541534)->x48 < 0) {
            D_0054154C = 0;
            goto l_f00;
        }
        if (((M_002470C8 *)D_00541534)->x48 > 0) {
            *st = 0xA;
        }
        break;
    case 10:
        k10 = menu_get_member_id_00236588(((M_002470C8 *)D_00541534)->x4C);
        q3 = (M_002470C8 *)D_0054152C;
        e10 = (E4_01C80000 *)0x01C80C00;
        e10 += q3->x4C * 2 + q3->x5C[0];
        ((s32 (*)(s32))tk_snd_play_se_default_00319508)(0x80000062);
        if (D_0054153E == 1 || (u16)D_00541540 == 1) {
            item_use_on_mask_00246550((u16)D_00541518, D_0054153C, e10->x0, (u16)D_00541540);
        } else {
            item_use_if_possible_002464C8((u16)D_00541518, k10, e10->x0, 0);
        }
        s = 0xB;
        goto again;
    case 11:
        r = (u16)D_00541518;
        n = ((s32 (*)(s32))menu_get_member_mp_00235B58)(r);
        z = ((u8 *)btl_get_command_data_001CE618(D_00541538, &b2))[0x26];
        n -= z;
        menu_set_member_mp_00235B78(r, n);
        inventory_build_tables_00245AF0(4);
        if (n >= z) {
            target_select_restart_00247990();
            *st = 8;
        } else {
            *st = 0xD;
        }
        break;
    case 13:
        if (target_select_get_effect_count_00246870() != 0) {
            break;
        }
    l_f00:
        target_select_task_end_00246F00();
    case 12:
        *st = 5;
        break;
    case 14:
        list_menu_request_close_D54152C_00248E20();
        *st = 0xF;
    case 15:
        if (list_menu_is_open_D54152C_00248EF0() != 0) {
            break;
        }
        *st = 0x10;
        break;
    case 16:
        scene_close_slot_002385F8(3);
        scene_open_slot_00238700(2, 0);
        break;
    }
}

void counter_inc_D541528_c_0024A0C0(void) {
    D_00541528++;
}

void stub_0024A0D8(void) {
}

void field_ability_menu_open_0024A0E0(u8 *a, s32 b) {
    s32 i;

    *(s32 *)(a + 0x1C) = 0;
    D_0054154C = 0;
    D_00541518 = b;
    D_00541540 = 0;
    for (i = 2; i >= 0; i--) D_005416D8[i] = 0xFF;
    for (i = 0; i < menu_get_member_count_00236568(); i++) D_005416D8[i] = save_get_player_job_001D1CD8(menu_get_member_id_00236588(i));
    save_set_player_job_001D1C78(*(u16 *)&D_00541518, 0x500A);
    save_recalc_player_stats_001D0B68(*(u16 *)&D_00541518);
    inventory_build_tables_00245AF0(4);
    D_0054152C = list_menu_task_create_00248B28(4);
    D_00541530 = 0;
    list_menu_restore_cursor_00247A08();
    menu_party_focus_row_0023E460(((s32 (*)(s32))menu_find_member_index_forward_00236620)(*(u16 *)&D_00541518), 0xD8, 0x28);
    menu_info_hide_0023E980();
    target_select_reset_effect_count_00246830();
}

void field_ability_menu_close_0024A1F8(void) {
    s32 i = 0;
    list_menu_task_end_D54152C_00248EA0();
    list_menu_task_end_D541530_00248EC8();
    target_select_task_end_00246F00();
    while (i < menu_get_member_count_00236568()) { save_set_player_job_001D1C78(menu_get_member_id_00236588(i), D_005416D8[i]);
    save_recalc_player_stats_001D0B68(menu_get_member_id_00236588(i));
    i++;
    };
}

void stub_0024A288(void) {
}
