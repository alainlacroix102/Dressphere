
s32 chr_tex_get_stone_record_count_00121A80(void *arg0) {
    return *(s16 *)((u8 *)arg0 + 0x714);
}

s32 chr_tex_get_stone_color_count_00121A88(s32 p, s32 i) {
    s32 q = *(s32 *)(p + 0x730);
    if (q == 0) return 0;
    return (*(s32 *)(q + i * 16 + 8) - 0x20) / 4;
}

s32 chr_tex_get_stone_dst_pointer_00121AC0(u8 *arg0, s32 arg1) {
    u8 *p = *(u8 **)(arg0 + 0x730);
    if (!p) return 0;
    return *(s32 *)(p + arg1 * 16);
}

s32 chr_tex_get_stone_src_pointer_00121AE0(u8 *arg0, s32 arg1) {
    u8 *p = *(u8 **)(arg0 + 0x730);
    if (!p) return 0;
    return *(s32 *)(p + arg1 * 16 + 4);
}

void chr_tex_apply_stone_grayscale_00121B00(u8 *p) {
    s32 n = ((s32 (*)(u8 *))chr_tex_get_stone_record_count_00121A80)(p), i, j;
    for (i = 0; i < n; i++) { s32 m = ((s32 (*)(u8 *, s32))chr_tex_get_stone_color_count_00121A88)(p, i);
    u8 *dst = ((u8 *(*)(u8 *, s32))chr_tex_get_stone_dst_pointer_00121AC0)(p, i);
    u8 *src = ((u8 *(*)(u8 *, s32))chr_tex_get_stone_src_pointer_00121AE0)(p, i);
    for (j = 0; j < m; j++) { s32 g = (src[0] + src[1] + src[2]) / 3;
    dst[2] = g;
    dst[1] = g;
    dst[0] = g;
    src += 4;
    dst += 4;
    } };
}

void chr_tex_anim_set_slot_00121C00(u8 *arg0, s32 arg1, s32 arg2) {
    if (*(s32 *)(arg0 + 0x728)) tex_anim_set_slot_0016DC88(*(s32 *)(arg0 + 0x72C), arg1, arg2);
}

void chr_tex_anim_set_slot_step_00121C20(u8 *arg0, s32 arg1) {
    if (*(s32 *)(arg0 + 0x728)) tex_anim_set_slot_step_0016FF68(*(s32 *)(arg0 + 0x72C), arg1);
}

s32 screen_effect_get_flags_00121C40(void) {
    return D_0049B118;
}

extern u8 D_0049B0E8;
void screen_effect_start_half_color_fade_in_00121C50(s32 a, s32 b, s32 c, s32 d) {
    u8 *p = (u8 *)&D_0049B0E8;
    p[0] = 6;
    D_0049B118 |= 4;
    *(s16 *)(p + 4) = a;
    *(s16 *)(p + 6) = a;
    p[1] = b;
    p[2] = c;
    p[3] = d;
}

void screen_effect_start_simple_00121C88(s32 a, s32 b, s32 c) {
    u8 *p = D_0049B108;
    D_0049B118 |= 0x10;
    if (b) p[0] = c ? 4 : 2;
    else p[0] = c ? 5 : 3;
    *(s16 *)(p + 4) = a;
    *(s16 *)(p + 6) = a;
    p[3] = 0xFF;
    p[2] = 0xFF;
    p[1] = 0xFF;
}

void screen_effect_start_simple_01_00121CE0(s32 arg0) {
    screen_effect_start_simple_00121C88(arg0, 0, 1);
}

void screen_effect_start_simple_00_00121CF0(s32 arg0) {
    screen_effect_start_simple_00121C88(arg0, 0, 0);
}

void screen_effect_start_simple_11_00121D00(s32 arg0) {
    screen_effect_start_simple_00121C88(arg0, 1, 1);
}

void screen_effect_start_simple_10_00121D10(s32 arg0) {
    screen_effect_start_simple_00121C88(arg0, 1, 0);
}

s32 screen_effect_get_frame_blend_alpha_00121D20(void) {
    return D_0049B0DE;
}

void screen_effect_set_frame_blend_00121D30(s32 a) {
    u8 *p = D_0049B0D8;
    p[0] = 1;
    D_0049B118 |= 2;
    if (a) { *(s16 *)(p + 6) = a;
    *(s16 *)(p + 4) = 1;
    } else { *(s16 *)(p + 4) = 0;
    *(s16 *)(p + 6) = 0;
    };
}

s32 screen_effect_get_fade_level_00121D70(void) {
    return D_0049B0CE;
}

/* alias: src/main.c declares this later with another type */
extern u8 t_0049B0C8 __asm__("D_0049B0C8");

void screen_effect_start_fade_00121D80(s32 vol, s32 time) {
    /* pins and empty asm only reproduce register allocation */
    u8 *p = &t_0049B0C8;
    register s32 cur asm("$3");
    s16 v;
    register s32 q asm("$2");
    s32 d;
    p[0] = 0;
    D_0049B118 |= 1;
    *(s16 *)(p + 4) = time;
    if (time != 0) {
        cur = *(s16 *)(p + 6);
        v = (s16)vol;
        *(s16 *)(p + 8) = vol;
        d = cur - v;
        vol = cur;
        if (d >= 0) q = d / time;
        else q = (v - cur) / time;
        __asm__("" : "+r"(q));
        time = q;
        *(s16 *)(p + 0xA) = time;
        if ((s16)time == 0) *(s16 *)(p + 0xA) = 1;
    } else {
        *(s16 *)(p + 6) = vol;
    }
    if ((s16)vol != 0 && *(s16 *)(p + 4) == 0) *(s16 *)(p + 4) = 1;
}

void screen_effect_set_color_overlay_00121E30(s32 a, s32 b, s32 c, s32 d) {
    u8 *p = &D_0049B0F8;
    p[0] = 7;
    D_0049B118 |= 8;
    if (d) { *(s16 *)(p + 4) = 1;
    p[2] = b;
    p[3] = c;
    *(s16 *)(p + 6) = d;
    p[1] = a;
    } else *(s16 *)(p + 4) = 0;
}

void screen_effect_set_subtract_overlay_00121E78(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    screen_effect_set_color_overlay_00121E30(arg0, arg1, arg2, arg3);
    D_0049B0F8 = 8;
}

void screen_effect_stop_color_fade_00121EA0(void) {
    D_0049B0EC = 0;
}

void screen_effect_stop_overlay_00121EB0(void) {
    D_0049B0FC = 0;
}

void screen_effect_stop_simple_fade_00121EC0(void) {
    D_0049B10C = 0;
}

s32 screen_effect_get_simple_fade_timer_00121ED0(void) {
    return D_0049B10C;
}

void gfx_draw_fullscreen_color_rect_00121EE0(u8 *a, s32 b) {
    gfx_pkt_set_rgbaq_00127590(a[1], a[2], a[3], b);
    gfx_pkt_set_prim_00127560(0x46);
    gfx_pkt_add_vertex_centered_00127D88(0, 0);
    gfx_pkt_add_vertex_centered_00127D88(D_003514BC, D_003514C0);
}

s32 screen_blur_set_enabled_00121F30(s32 arg0) {
    s32 old = D_0049B134;
    D_0049B134 = arg0 & 1;
    return old;
}

s32 screen_blur_get_enabled_00121F48(void) {
    return D_0049B134 & 1;
}

s32 screen_blur_get_value_00121F58(s32 arg0) {
    return D_0049B120[arg0];
}

void screen_blur_set_value_00121F70(s32 i, s32 v) {
    D_0049B120[i] = v;
    if (v) { D_0049B130 |= 1 << v;
    screen_blur_set_enabled_00121F30(1);
    } else D_0049B130 &= ~1;
}

void screen_blur_toggle_00121FC8(void) {
    D_0049B134 = (D_0049B134 + 1) & 1;
    if (D_0049B134) { screen_blur_set_value_00121F70(0, screen_blur_get_value_00121F58(0));
    screen_blur_set_value_00121F70(1, screen_blur_get_value_00121F58(1));
    };
}

void screen_blur_reset_00122028(void) {
    screen_blur_set_value_00121F70(0, 0x10000);
    screen_blur_set_value_00121F70(1, 0x20000);
    screen_blur_set_enabled_00121F30(0);
}

/* asm label only avoids a clash with the later Fade[] declaration */
extern u8 D_0049B0C8_raw[] asm("D_0049B0C8");
void screen_effect_init_00122058(void) {
    ((s32 (*)(void *, s32))bzero)(D_0049B0C8_raw, 0x50);
    D_0049B118 = 0;
    D_0049B130 = 0;
    screen_blur_reset_00122028();
}

typedef struct { u64 tbp0:14;
u64 tbw:6;
u64 psm:6;
u64 tw:4;
u64 th:4;
u64 tcc:1;
u64 tfx:2;
u64 cbp:14;
u64 cpsm:4;
u64 csm:1;
u64 csa:5;
u64 cld:3;
} GsTex0_00122090;
typedef union { u128 q; u64 d[2]; GsTex0_00122090 t; } U_00122090;

void gfx_pkt_add_uv_raw_00127F50(s32, s32);

void screen_effect_draw_frame_copy_00122090(s32 a) {
    s32 x, y, w, h;
    U_00122090 *u;
    u = (U_00122090 *)gfx_pkt_get_current_00128068();
    u->q = 0;
    u->t.tbp0 = (u32)D_0049B0C4 >> 6;
    u->t.tbw = 8;
    u->t.psm = 1;
    u->t.tw = 9;
    u->t.th = 9;
    u->t.tcc = 0;
    u->t.tfx = 1;
    u->d[1] = 6;
    gfx_pkt_advance_00128088();
    gfx_pkt_set_tex1_00127D30(0);
    gfx_pkt_set_alpha_1_00127CC8(0, 1, 2, 1, a);
    gfx_pkt_set_prim_00127560(0x156);
    ky_get_window_rect_002F2EA0(&x, &y, &w, &h);
    gfx_pkt_add_uv_raw_00127F50(x << 4, y << 4);
    gfx_pkt_add_vertex_centered_00127D88(0, 0);
    gfx_pkt_add_uv_raw_00127F50(((x + w) << 4) | 0xF, ((y + h) << 4) | 0xF);
    gfx_pkt_add_vertex_centered_00127D88(0x200, 0x1A0);
}

void screen_blur_draw_00122220(s32 a) {
    typedef struct { u64 tbp0:14;
    u64 tbw:6;
    u64 psm:6;
    u64 tw:4;
    u64 th:4;
    u64 tcc:1;
    u64 tfx:2;
    u64 cbp:14;
    u64 cpsm:4;
    u64 csm:1;
    u64 csa:5;
    u64 cld:3;
    } GsTex0;
    GsTex0 *t;
    gfx_pkt_texflush_00128010(a);
    t = (GsTex0 *)gfx_pkt_get_current_00128068();
    t->tbp0 = (u32)D_0049B0C0 >> 6;
    t->tbw = 8;
    t->psm = 1;
    t->tw = 9;
    t->th = 9;
    t->tcc = 0;
    t->tfx = 1;
    ((u64 *)t)[1] = 6;
    gfx_pkt_advance_00128088();
    gfx_pkt_set_tex1_00127D30(1);
    gfx_pkt_set_alpha_1_00127CC8(0, 1, 2, 1, 0x40);
    gfx_pkt_set_rgbaq_00127590(0xFF, 0, 0, 0);
    gfx_pkt_set_prim_00127560(0x156);
    gfx_pkt_add_uv_00127F88(2, 2);
    gfx_pkt_add_vertex_z_00127ED0(0, 0, a);
    gfx_pkt_add_uv_edge_00127FC8(0x200, 0x1A0);
    gfx_pkt_add_vertex_z_00127ED0(0x1FE, 0x19E, a);
}

typedef struct { u8 type; u8 r; u8 g; u8 b; s16 timer; s16 dur; s16 target; s16 step; u8 padC[4]; } Fade;
extern Fade D_0049B0C8[];
extern u8 D_0049A4C0[];
void screen_effect_draw_frame_copy_00122090(s32);

void screen_effect_update_draw_00122388(void) {
    s32 i;
    s32 v;
    Fade *p;
    s16 cur;

    if (D_0049B118 == 0 && D_0049B130 == 0) return;
    gfx_pkt_set_buffer_00127348((s32)D_0049A4C0);
    gfx_pkt_begin_gif_tag_00127390();
    if (D_0049B134 && D_0049B130) {
        gfx_pkt_set_test_1_00127BF8(1, 1, 0, 0, 0, 0, 1, 2);
        if (D_0049B120[0]) screen_blur_draw_00122220(D_0049B120[0]);
        if (D_0049B120[1]) screen_blur_draw_00122220(D_0049B120[1]);
    }
    gfx_pkt_set_test_1_00127BF8(1, 1, 0, 0, 0, 0, 1, 1);
    gfx_pkt_set_alpha_reg_49_00127B00(0);
    gfx_pkt_set_fba_00127B30(1);
    gfx_pkt_set_prmodecont_00127B60(1);
    for (i = 0; i < 5; i++) {
        p = &D_0049B0C8[i];
        if (p->timer == 0) {
            D_0049B118 &= ~(1 << i);
            continue;
        }
        switch (p->type) {
        case 6:
            v = p->timer * 127 / p->dur;
            gfx_pkt_set_alpha_1_00127CC8(0, 1, 2, 1, v);
            gfx_draw_fullscreen_color_rect_00121EE0((u8 *)p, v);
            p->timer--;
            break;
        case 4:
            v = p->timer * 255 / p->dur;
            gfx_pkt_set_alpha_1_00127CC8(0, 1, 2, 1, v);
            gfx_draw_fullscreen_color_rect_00121EE0((u8 *)p, v);
            p->timer--;
            break;
        case 5:
            if (--p->timer == 0) {
                p->timer = 1;
                v = 255;
            } else {
                v = 255 - p->timer * 255 / p->dur;
            }
            gfx_pkt_set_alpha_1_00127CC8(0, 1, 2, 1, v);
            gfx_draw_fullscreen_color_rect_00121EE0((u8 *)p, v);
            break;
        case 2:
            p->timer--;
            v = 127 - p->timer * 127 / p->dur;
            gfx_pkt_set_alpha_1_00127CC8(1, 2, 2, 2, v);
            gfx_draw_fullscreen_color_rect_00121EE0((u8 *)p, v);
            break;
        case 3:
            if (--p->timer == 0) {
                p->timer = 1;
                v = 0;
            } else {
                v = p->timer * 127 / p->dur;
            }
            gfx_pkt_set_alpha_1_00127CC8(1, 2, 2, 2, v);
            gfx_draw_fullscreen_color_rect_00121EE0((u8 *)p, v);
            break;
        case 1:
            if (D_003514BC == 0x200) screen_effect_draw_frame_copy_00122090(p->dur);
            break;
        case 0:
            p->timer--;
            if (p->target != p->dur) {
                if (p->dur < p->target) {
                    p->dur += p->step;
                    if (p->target < p->dur) p->dur = p->target;
                } else {
                    p->dur -= p->step;
                    if (p->dur < p->target) p->dur = p->target;
                }
            }
            if (p->dur != 0 && p->timer == 0) p->timer = 1;
            if (D_00358CAC == 0 && D_003514BC == 0x200) screen_effect_draw_zbuffer_texture_001229B0(p->dur);
            break;
        case 7:
            gfx_pkt_set_alpha_1_00127CC8(0, 1, 2, 1, p->dur);
            gfx_draw_fullscreen_color_rect_00121EE0((u8 *)p, 0);
            break;
        case 8:
            gfx_pkt_set_alpha_1_00127CC8(1, 0, 2, 2, p->dur);
            gfx_draw_fullscreen_color_rect_00121EE0((u8 *)p, 0);
            break;
        }
    }
    gfx_pkt_end_and_send_00127498();
}

void gfx_clear_screen_001227E8(s32 f) {
    gfx_pkt_set_buffer_00127348(0);
    gfx_pkt_begin_gif_tag_00127390();
    gfx_pkt_set_frame_1_masked_00127718(0, 0);
    gfx_pkt_set_scissor_1_00127910(0, 0x200, 0, 0x340);
    gfx_pkt_set_test_1_00127BF8(1, 1, 0, 0, 0, 0, 1, 1);
    gfx_pkt_set_prim_00127560(6);
    if (f == -1) { gfx_pkt_set_rgbaq_00127590(0, 0, 0, 0);
    gfx_pkt_add_vertex_centered_00127D88(0, 0);
    gfx_pkt_add_vertex_centered_00127D88(0x200, 0x340);
    } else { gfx_pkt_set_rgbaq_00127590((f & 2) ? 0xFF : 0, (f & 4) ? 0xFF : 0, (f & 1) ? 0xFF : 0, 0);
    gfx_pkt_add_vertex_centered_00127D88(0, D_00358CB0);
    gfx_pkt_add_vertex_centered_00127D88(0x200, D_00358CB0 + 4);
    if (f & 0xF0) { f >>= 4;
    gfx_pkt_set_rgbaq_00127590((f & 2) ? 0xFF : 0, (f & 4) ? 0xFF : 0, (f & 1) ? 0xFF : 0, 0);
    gfx_pkt_add_vertex_centered_00127D88(0, D_00358CB0);
    gfx_pkt_add_vertex_centered_00127D88(0x100, D_00358CB0 + 4);
    } } D_00358CB0 += 6;
    if (D_00358CB0 >= 0xDD) D_00358CB0 = 0;
    gfx_pkt_end_and_send_00127498();
}

void screen_effect_request_frame_capture_00122970(void) {
    D_00358CAC = 1;
}

void screen_effect_set_depth_pass_enabled_00122980(s32 arg0) {
    D_0049B13E = arg0;
}

void screen_effect_set_map_offscreen_00122990(s32 arg0) {
    D_0049B13F = arg0;
}

void screen_effect_set_chr_offscreen_001229A0(s32 arg0) {
    D_0049B140 = arg0;
}

void screen_effect_draw_zbuffer_texture_001229B0(s32 a) {
    typedef struct { u64 tbp0:14;
    u64 tbw:6;
    u64 psm:6;
    u64 tw:4;
    u64 th:4;
    u64 tcc:1;
    u64 tfx:2;
    u64 cbp:14;
    u64 cpsm:4;
    u64 csm:1;
    u64 csa:5;
    u64 cld:3;
    } GsTex0;
    GsTex0 *t;
    gfx_pkt_texflush_00128010(a);
    t = (GsTex0 *)gfx_pkt_get_current_00128068();
    t->tbp0 = 0x1A00;
    t->tbw = 8;
    t->psm = 0xA;
    t->tw = 9;
    t->th = 9;
    t->tcc = 0;
    t->tfx = 1;
    ((u64 *)t)[1] = 6;
    gfx_pkt_advance_00128088();
    gfx_pkt_set_tex1_00127D30(0);
    gfx_pkt_set_alpha_1_00127CC8(0, 1, 2, 1, a);
    gfx_pkt_set_prim_00127560(0x156);
    gfx_pkt_add_uv_00127F88(0, 0);
    gfx_pkt_add_vertex_centered_00127D88(0, 0);
    gfx_pkt_add_uv_edge_00127FC8(0x200, 0x1A0);
    gfx_pkt_add_vertex_centered_00127D88(0x200, 0x1A0);
}

extern u8 D_0049A4C0[];

void screen_effect_draw_pending_frame_00122AF0(void) {
    volatile u64 *p;
    u64 r;
    if (D_00358CAC) {
        gfx_pkt_set_buffer_00127348((s32)D_0049A4C0);
        gfx_pkt_begin_gif_tag_00127390();
        gfx_pkt_set_frame_1_psm_001277E8(0xD0, 0);
        ((void (*)(void))gfx_pkt_texflush_00128010)();
        p = (volatile u64 *)gfx_pkt_get_current_00128068();
        r = ((u32)D_0049B0C0 >> 6) & 0x3FFF;
        r |= (u64)8 << 14;
        r |= (u64)1 << 20;
        r |= (u64)9 << 26;
        r |= (u64)9 << 30;
        r |= (u64)1 << 35;
        p[1] = 6;
        p[0] = r;
        gfx_pkt_advance_00128088();
        gfx_pkt_set_tex1_00127D30(0);
        gfx_pkt_set_prim_00127560(0x116);
        gfx_pkt_add_uv_00127F88(0, 0);
        gfx_pkt_add_vertex_centered_00127D88(0, 0);
        gfx_pkt_add_uv_edge_00127FC8(0x200, 0x1A0);
        gfx_pkt_add_vertex_centered_00127D88(0x200, 0x1A0);
        gfx_pkt_set_frame_1_masked_00127718((u32)D_0049B0C0 >> 11, 0);
        D_00358CAC = 0;
        gfx_pkt_end_and_send_00127498();
    }
}

void screen_effect_select_frame_buffer_00122C08(void) {
    switch (D_0049B13D) { case 0: gfx_pkt_set_frame_1_masked_00127718((u32)D_0049B0C0 >> 11, 0);
    gfx_pkt_set_frame_1_00127780((u32)D_0049B0C0 >> 11, 0);
    break;
    case 1: gfx_pkt_set_frame_1_psm_001277E8(0xD0, 0);
    gfx_pkt_set_zbuf_2_masked_00127830(0xD0, 0);
    break;
    case 2: gfx_pkt_set_frame_1_psm_001277E8(D_0049B144 / 2048, 0);
    gfx_pkt_set_zbuf_2_masked_00127830(D_0049B144 / 2048, 0);
    break;
    };
}

void screen_effect_set_map_render_target_00122D10(void) {
    s32 r = pkt_get_current_buffer_00114630();
    if (D_0049B13F) { gfx_pkt_set_buffer_00127348(r);
    gfx_pkt_reserve_header_001273F8();
    if (D_0049B13F) { gfx_pkt_set_frame_1_psm_001277E8(0xD0, 0);
    gfx_pkt_set_zbuf_2_masked_00127830(0xD0, 0);
    } else { screen_effect_select_frame_buffer_00122C08();
    } pkt_flush_scratch_buffer_00114798(gfx_pkt_close_dma_chain_00127408());
    };
}

extern s32 t_00114630(void) __asm__("func_00114630");
extern void t_00127348(s32) __asm__("func_00127348");
extern void t_001273F8(void) __asm__("func_001273F8");
extern void t_001277E8(s32, s32) __asm__("func_001277E8");
extern void t_00127830(s32, s32) __asm__("func_00127830");
extern void t_00122C08(void) __asm__("func_00122C08");
extern s32 t_00127408(void) __asm__("func_00127408");
extern void t_00114798(s32) __asm__("func_00114798");

void screen_effect_set_chr_render_target_00122DA0(void) {
    t_00127348(t_00114630());
    t_001273F8();
    if (*(s8 *)&D_0049B140) {
        t_001277E8(0xD0, 0);
        t_00127830(0xD0, 0);
    } else {
        t_00122C08();
    }
    t_00114798(t_00127408());
}

void screen_effect_apply_depth_pass_00122E10(void) {
    s32 r = pkt_get_current_buffer_00114630();
    if (D_0049B13E) { gfx_pkt_set_buffer_00127348(r);
    gfx_pkt_reserve_header_001273F8();
    gfx_pkt_set_test_1_00127BF8(0, 0, 0, 0, 0, 0, 1, 1);
    gfx_pkt_set_zbuf_1_00127628(1);
    screen_effect_draw_zbuffer_texture_001229B0(0x80);
    gfx_pkt_set_zbuf_1_00127628(0);
    pkt_flush_scratch_buffer_00114798(gfx_pkt_close_dma_chain_00127408());
    };
}

void screen_effect_set_clear_color_00122EA0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    D_0049B139 = arg0;
    D_0049B13A = arg1;
    D_0049B13B = arg2;
    D_0049B13C = arg3;
}

void screen_effect_reset_00122EC8(void) {
    screen_effect_start_fade_00121D80(0, 0);
    screen_effect_set_depth_pass_enabled_00122980(0);
    ((void (*)(s32))screen_effect_request_frame_capture_00122970)(0);
    screen_effect_set_map_offscreen_00122990(0);
    screen_effect_set_chr_offscreen_001229A0(0);
    screen_effect_set_clear_color_00122EA0(0, 0, 0, 0);
}

s32 gfx_get_draw_buffer_address_00122F18(void) {
    return D_0049B0C0;
}

s32 gfx_get_z_buffer_address_00122F28(void) {
    return 0x84000;
}

s32 gfx_get_display_buffer_address_00122F38(void) {
    return D_0049B0C4;
}

s32 gfx_get_draw_buffer_address_2_00122F48(void) {
    return D_0049B0C0;
}

void screen_effect_set_skip_clear_frames_00122F58(s32 arg0) {
    D_00358CB4 = arg0;
}

void screen_effect_request_view_area_clear_00122F68(s32 arg0) {
    D_00358CB5 = arg0;
}

extern s8 D_0049B138;
extern u8 D_0049A4C0[];
void gfx_pkt_set_scissor_2_00127878(s32, s32, s32, s32);
void gfx_pkt_set_xyoffset_2_001279A8(s32, s32);
void gfx_pkt_set_xyoffset_1_00127A28(s32, s32);
void gfx_pkt_set_dthe_00127B90(s32);
void gfx_pkt_set_dimx_00127BC0(void);
void gfx_pkt_set_test_2_00127C60(s32, s32, s32, s32, s32, s32, s32, s32);
void gfx_pkt_set_zbuf_2_001276A0(s32);

void gfx_begin_frame_draw_00122F78(void) {
    s32 col[4];

    D_0049B0C0 = (D_003514A8 & 1) ? 0 : 0x34000;
    D_0049B0C4 = (D_003514A8 & 1) ? 0x34000 : 0;
    if (D_00358CB5) {
        D_0049B138 = -1;
        D_00358CB5 = 0;
    } else {
        D_0049B138 = 0;
    }
    map_get_fade_color_00183440(col);
    ((void (*)(u8 *))gfx_pkt_set_buffer_00127348)(D_0049A4C0);
    gfx_pkt_begin_gif_tag_00127390();
    gfx_pkt_set_dimx_00127BC0();
    gfx_pkt_set_dthe_00127B90(0);
    gfx_pkt_set_frame_1_masked_00127718((u32)D_0049B0C0 >> 11, 0);
    gfx_pkt_set_xyoffset_1_00127A28(0, 0);
    gfx_pkt_set_scissor_1_00127910(0, D_003514BC, 0, D_003514C0);
    gfx_pkt_set_zbuf_1_00127628(0);
    gfx_pkt_set_frame_1_00127780((u32)D_0049B0C0 >> 11, 0);
    gfx_pkt_set_xyoffset_2_001279A8(0, 0);
    gfx_pkt_set_scissor_2_00127878(0, D_003514BC, 0, D_003514C0);
    gfx_pkt_set_zbuf_2_001276A0(0);
    if (D_00358CB4 == 0) {
        gfx_pkt_set_test_2_00127C60(0, 0, 0, 0, 0, 0, 1, 1);
        gfx_pkt_set_prim_00127560(0x206);
        gfx_pkt_set_rgbaq_00127590(col[0], col[1], col[2], 0);
        gfx_pkt_add_vertex_centered_00127D88(0, 0);
        gfx_pkt_add_vertex_centered_00127D88(D_003514BC, D_003514C0);
        if (D_0049B139) {
            if (D_0049B139 == 2) {
                gfx_pkt_set_rgbaq_00127590(D_0049B13A, D_0049B13B, D_0049B13C, 0);
            }
            gfx_pkt_set_zbuf_2_masked_00127830(0xD0, 0);
            gfx_pkt_add_vertex_centered_00127D88(0, 0);
            gfx_pkt_add_vertex_centered_00127D88(D_003514BC, D_003514C0);
        }
    } else {
        D_00358CB4--;
    }
    gfx_pkt_end_and_send_00127498();
    gfx_wait_dma_sync_00127480();
    sceGsSyncPath(0, 0);
}

extern u8 D_0049A4C0[];
void gfx_pkt_set_scissor_2_00127878(s32, s32, s32, s32);
void gfx_pkt_set_xyoffset_2_001279A8(s32, s32);
void gfx_pkt_set_xyoffset_1_00127A28(s32, s32);
void gfx_pkt_set_zbuf_2_001276A0(s32);

static inline s32 w_00123190(void) {
    return D_003514BC;
}
static inline s32 h_00123190(void) {
    return D_003514C0;
}

void gfx_setup_field_draw_00123190(void) {
    u8 unused[16];
    s32 *p = &D_0049B0C0;

    *p = (D_003514A8 & 1) ? 0 : D_003514BC * D_003514C0;
    ((void (*)(u8 *, s32 *))gfx_pkt_set_buffer_00127348)(D_0049A4C0, p);
    gfx_pkt_begin_gif_tag_00127390();
    gfx_pkt_set_frame_1_masked_00127718((u32)D_0049B0C0 >> 11, 0);
    gfx_pkt_set_xyoffset_1_00127A28(0, 0);
    gfx_pkt_set_scissor_1_00127910(0, w_00123190(), 0, h_00123190());
    gfx_pkt_set_zbuf_1_00127628(1);
    gfx_pkt_set_frame_1_00127780((u32)D_0049B0C0 >> 11, 0);
    gfx_pkt_set_xyoffset_2_001279A8(0, 0);
    gfx_pkt_set_scissor_2_00127878(0, w_00123190(), 0, h_00123190());
    gfx_pkt_set_zbuf_2_001276A0(1);
    gfx_pkt_end_and_send_00127498();
    gfx_wait_dma_sync_00127480();
    sceGsSyncPath(0, 0);
}

extern s8 D_0049B138;
void gfx_pkt_set_xyoffset_2_001279A8(s32, s32);
void gfx_pkt_set_scissor_2_00127878(s32, s32, s32, s32);
void gfx_pkt_set_test_2_00127C60(s32, s32, s32, s32, s32, s32, s32, s32);
void gfx_pkt_set_xyoffset_1_00127A28(s32, s32);

void screen_effect_apply_target_area_001232A0(s32 arg0) {
    s32 unused[4];
    s32 x;
    s32 y;
    s32 w;
    s32 h;
    s32 r;
    s8 m;

    r = pkt_get_current_buffer_00114630();
    D_0049B13D = ((s32 (*)(s32 *, s32 *, s32 *, s32 *, s32 *))cam_view_get_viewport_001BA1F8)(&x, &y, &w, &h, &D_0049B144);
    w++;
    h++;
    gfx_pkt_set_buffer_00127348(r);
    gfx_pkt_reserve_header_001273F8();
    m = D_0049B13D;
    screen_effect_select_frame_buffer_00122C08();
    if (m != D_0049B138) {
        gfx_pkt_set_xyoffset_2_001279A8(0, 0);
        gfx_pkt_set_scissor_2_00127878(0, 0x200, 0, 0x1A1);
        gfx_pkt_set_test_2_00127C60(1, 0, 0, 2, 0, 0, 1, 1);
        gfx_pkt_set_prim_00127560(0x206);
        gfx_pkt_add_vertex_centered_00127D88(x, y);
        gfx_pkt_add_vertex_centered_00127D88(x + w, y + h);
    }
    D_0049B138 = m;
    gfx_pkt_set_xyoffset_2_001279A8(x, y);
    gfx_pkt_set_scissor_2_00127878(x, x + w, y, y + h);
    gfx_pkt_set_xyoffset_1_00127A28(x, y);
    gfx_pkt_set_scissor_1_00127910(x, x + w, y, y + h);
    pkt_flush_scratch_buffer_00114798(gfx_pkt_close_dma_chain_00127408());
}

typedef struct { u64 a, b; } V_00123410;
extern f32 D_0049B170[];
f32 *camera_get_view_vector_00123410(V_00123410 *out) {
    D_0049B170[0] = D_00358CD0[0] - ((f32 *)D_00358CC0)[0];
    D_0049B170[1] = D_00358CD0[1] - ((f32 *)D_00358CC0)[1];
    D_0049B170[2] = D_00358CD0[2] - ((f32 *)D_00358CC0)[2];
    if (out) *out = *(V_00123410 *)D_0049B170;
    return D_0049B170;
}
__asm__(".balign 8");

u8 *camera_get_position_00123478(f32 *o) {
    if (o) { cam_get_channel_pos_001B9710(1, (f32 *)D_00358CC0);
    o[0] = ((f32 *)D_00358CC0)[0];
    o[1] = ((f32 *)D_00358CC0)[1];
    o[2] = ((f32 *)D_00358CC0)[2];
    } return D_00358CC0;
}

f32 *camera_get_target_001234E8(f32 *arg0) {
    if (arg0 != 0) { arg0[0] = D_00358CD0[0];
    arg0[1] = D_00358CD0[1];
    arg0[2] = D_00358CD0[2];
    } return D_00358CD0;
}

void camera_set_screen_offset_00123518(s32 a, s32 b) {
    D_0049B15C = (f32)(a - 0x100) + 2048.0f;
    D_0049B160 = (f32)(b - 0xD0) + 2048.0f;
}

void stub_00123558(void) {
}

void camera_apply_view_screen_matrix_00123560(void) {
    f32 x = cam_get_f1c_001B9760();
    /* steering: volatile orders this load after the flag byte */
    f32 y = *(volatile f32 *)&D_0049711C;
    if (D_0049B1C0) y = D_00497120;
    cam_view_set_projection_001BA558(0, x, y, D_00497124, D_0049B15C, D_0049B160, 1.0f, D_00497128, 1.0f, 65536.0f);
}

s32 camera_get_wide_flag_001235D0(void) {
    return D_0049B1C0;
}

void camera_set_wide_flag_001235E0(s32 arg0) {
    D_0049B1C0 = arg0;
    camera_apply_view_screen_matrix_00123560();
}

void camera_fetch_from_scene_001235F0(void) {
    s32 v = cam_request_acquire_001B5E88(5, 0, 0);
    cam_set_position_001B6ED8(v, 0, D_00358CD0);
    cam_set_position_001B6ED8(v, 1, D_00358CC0);
}

void camera_build_perspective_matrix_00123648(void *mtx, s32 flag) {
    f32 *m = mtx;
    f32 aspect = cam_get_f1c_001B9760();
    f32 zfar = 16770000.0f;
    f32 znear;
    f32 scr;
    f32 w;

    if (flag) {
        znear = 1.0f;
        scr = 3000.0f;
    } else {
        znear = 1.0f;
        scr = 500.0f;
    }
    sceVu0UnitMatrix(m);
    w = znear * scr / aspect;
    m[11] = 1.0f;
    m[15] = 0.0f;
    m[0] = (znear + znear) / (w + w);
    m[10] = (zfar + znear) / (zfar - znear);
    m[14] = zfar * znear * -2.0f / (zfar - znear);
    m[5] = (znear + znear) / (w + w);
}

void camera_init_00123748(void) {
    D_0049B150 = 0;
    D_0049B158 = D_0049B154 = 50.0f;
    D_0049B1C0 = tk_sys_get_video_mode_0031C720() == 1;
}

f32 camera_get_yaw_00123798(void) {
    f32 r = cam_get_yaw_001B96D8();
    return r;
}

void camera_set_debug_enable_001237B8(s32 arg0) {
    D_0049B1C4 = arg0;
}

void camera_debug_control_001237C8(void) {
    f32 v[4];
    f32 out[4];
    f32 m[16];
    f32 x;
    f32 y;
    f32 t;
    if (D_0049B1C4 == 0) return;
    x = D_02004AC0;
    y = D_02004AC4;
    if (D_02004ABC & 1) {
        t = D_02004AC0;
        D_00358D00 = (s32)(t < 0.0f ? t * -t : t * t);
        t = D_02004AC4;
        D_00358D04 = (s32)(t < 0.0f ? t * -t : t * t);
    }
    if (D_02004ABC & 0x100) {
        D_0049B158 = D_0049B154 = D_0049B154 - y * D_0049B154 / 250.0f;
        y = 0.0f;
    } else if (!(D_02004ABC & 0x10000)) {
        return;
    }
    v[0] = -(x * D_0049B154) / 1000.0f;
    v[1] = -(y * D_0049B154) / 1000.0f;
    v[2] = 0.0f;
    sceVu0UnitMatrix(m);
    sceVu0RotMatrixX((s32)m, (s32)m, -D_00358CF0[0]);
    sceVu0RotMatrixY((s32)m, (s32)m, D_00358CF0[1]);
    sceVu0ApplyMatrix(out, m, v);
    D_00358CE0[0] += out[0];
    D_00358CE0[1] += out[1];
    D_00358CE0[2] += out[2];
}

extern void capture_start_from_pad_00129950(void);

void camera_pad_rotate_00123998(void) {
    s32 a;
    s32 b;
    f32 x;
    f32 y;
    f32 z;
    f32 w;
    b = D_00354744;
    if (b >= 0x51 && b <= 0xAF) b = 0x80;
    x = (f32)D_00358D04 * 0.017453289f / 60.0f;
    w = (f32)(b - 0x80) * 0.017453289f / 12.0f;
    a = D_00354745;
    if (a >= 0x51 && a <= 0xAF) a = 0x80;
    z = (f32)(a - 0x80) * 0.017453289f / 12.0f;
    y = (f32)D_00358D00 * 0.017453289f / 60.0f;
    D_00358CF0[0] += x;
    D_00358CF0[1] += y;
    D_00358CF0[0] -= z;
    D_00358CF0[1] -= w;
    D_00358D04 = 0;
    if (D_00358CF0[0] > 3.141592f) D_00358CF0[0] -= 6.283184f;
    if (D_00358CF0[0] < -3.141592f) D_00358CF0[0] += 6.283184f;
    if (D_00358CF0[1] > 3.141592f) D_00358CF0[1] -= 6.283184f;
    if (D_00358CF0[1] < -3.141592f) D_00358CF0[1] += 6.283184f;
    if (D_00473A54 && (D_0035473C & 0x100) && capture_get_pad_trigger_enabled_001292C0()) capture_start_from_pad_00129950();
    if (sys_get_main_program_mode_0011D450()) {
        if (D_0035473C & 2) D_00358CE0[1] += 0.2f;
        if (D_0035473C & 8) D_00358CE0[1] -= 0.2f;
        if (D_0035473C & 1) D_0049B158 += 0.4f;
        if (D_0035473C & 4) D_0049B158 -= 0.4f;
    }
    if (D_00354740 & 0x400) {
        switch ((++D_0049B150 & 0xFF) % 6) {
        case 0: D_0049B158 = 50.0f; break;
        case 1: D_0049B158 = 100.0f; break;
        case 2: D_0049B158 = 180.0f; break;
        case 3: D_0049B158 = 250.0f; break;
        case 4: D_0049B158 = 1000.0f; break;
        case 5: D_0049B158 = 30.0f; break;
        }
    }
}

extern f32 D_003544A4;

void camera_update_follow_00123C88(void) {
    f32 v[4];
    f32 w[4];
    f32 c;
    f32 d;
    s32 p;

    D_0049B154 -= (D_0049B154 - D_0049B158) * 0.125f;
    if (pad_get_controlled_chr_position_0011D310(D_00358CD0)) {
        D_00358CD0[0] = 0.0f;
        D_00358CD0[1] = 0.0f;
        D_00358CD0[2] = 0.0f;
    }
    p = pad_get_controlled_chr_0011D300();
    if (p) chr_get_byte_1A0_00118338(p);
    D_00358CD0[1] -= 10.0f;
    D_00358CD0[1] += D_003544A4;
    D_00358CD0[0] += D_00358CE0[0];
    D_00358CD0[1] += D_00358CE0[1];
    D_00358CD0[2] += D_00358CE0[2];
    if (D_00358CF0[0] > 1.570796f) D_00358CF0[0] = 1.570796f;
    if (D_00358CF0[0] < -1.570796f) D_00358CF0[0] = -1.570796f;
    if (D_0049B154 < 1.0f) D_0049B154 = 1.0f;
    v[1] = sin(D_00358CF0[0]);
    c = cos(D_00358CF0[0]);
    v[0] = sin(D_00358CF0[1]) * c;
    v[2] = cos(D_00358CF0[1]) * c;
    d = -D_0049B154;
    v[0] *= d;
    v[1] *= d;
    v[2] *= d;
    ((f32 *)D_00358CC0)[0] = D_00358CD0[0] + v[0];
    ((f32 *)D_00358CC0)[1] = D_00358CD0[1] + v[1];
    ((f32 *)D_00358CC0)[2] = D_00358CD0[2] + v[2];
    camera_fetch_from_scene_001235F0();
}

s32 sym_compare_entries_00123EC8(u8 *a, u8 *b) {
    s32 y = 1;
    s32 x = 1;
    if (a[0xC] == 2 || a[0xC] == 0x12) x = 0;
    if (b[0xC] == 2 || b[0xC] == 0x12) y = 0;
    if (x != y) return x - y;
    return *(s32 *)(b + 4) - *(s32 *)(a + 4);
}

typedef struct { u8 pad0[0x1C]; u32 x1C; u32 x20; u8 pad24[6]; u16 x2A; u16 x2C; u16 x2E; u16 x30; u16 x32; } Hdr_00123F28;
typedef struct { s32 x0; s32 x4; s32 x8; s32 xC; u32 x10; u32 x14; s32 x18[3]; u32 x24; } E_00123F28;
typedef struct { s32 x0; s32 x4; s32 x8; u8 xC; u8 padD[3]; } R_00123F28;

extern char D_0047A588[];
extern char D_0047A5A8[];
extern char D_0047A5C0[];
extern char D_0047A5D8[];
extern char D_0047A5F0[];
extern s32 D_0049B1C8;
extern s32 D_0049B1CC;
extern R_00123F28 *D_0049B1D0;
extern u8 *D_0049B1D4;
s32 Sg_PcReadL(s32, void *, u32, u32);

static __inline__ E_00123F28 *find_00123F28(E_00123F28 *t, Hdr_00123F28 *hd, s32 type) {
    E_00123F28 *r = 0;
    s32 k;
    for (k = 0; k < hd->x30; k++) {
        if (t[k].x4 == type) r = &t[k];
    }
    return r;
}

void Sg_AnalysysELFformat(s32 name) {
    Hdr_00123F28 hdr;
    Hdr_00123F28 *h;
    u8 *p = (u8 *)0x5F01000;
    E_00123F28 *found = 0;
    E_00123F28 *tbl;
    E_00123F28 *e;
    u8 *buf;
    s32 cnt;
    s32 i;

    D_0049B1D8 = 0;
    h = &hdr;
    printf(D_0047A588, name);
    Sg_PcReadL(name, &hdr, 0, 0x34);
    buf = (u8 *)mem_alloc_tmp_00127190(hdr.x2A * hdr.x2C);
    tbl = (E_00123F28 *)mem_alloc_tmp_00127190(hdr.x2E * hdr.x30);
    Sg_PcReadL(name, buf, hdr.x1C, hdr.x2A * hdr.x2C);
    Sg_PcReadL(name, tbl, hdr.x20, hdr.x2E * hdr.x30);
    D_0049B1D0 = 0;
    D_0049B1D4 = 0;
    found = find_00123F28(tbl, h, 3);
    if (found != 0) {
        D_0049B1D4 = p;
        Sg_PcReadL(name, p, found->x10, found->x14);
        p += found->x14;
        while ((u32)p & 0xF) p++;
    }
    if (D_0049B1D4 != 0) {
        cnt = 0;
        for (i = 0; i < h->x30; i++) {
            e = &tbl[i];
            if (e->x4 == 2) {
                cnt = e->x14 / e->x24;
                D_0049B1D0 = (R_00123F28 *)p;
                Sg_PcReadL(name, p, e->x10, e->x14);
                p += e->x14;
                while ((u32)p & 0xF) p++;
                break;
            }
        }
        printf(D_0047A5A8, D_0049B1D4);
        printf(D_0047A5C0, D_0049B1D0);
        printf(D_0047A5D8, p);
        if (D_0049B1D0 != 0 && D_0049B1D4 != 0) {
            qsort(D_0049B1D0, cnt, 0x10, (int (*)())sym_compare_entries_00123EC8);
            D_0049B1CC = 0;
            D_0049B1C8 = 0;
            i = 0;
            while (1) {
                if (i >= cnt) break;
                if (D_0049B1D0[i].xC == 2 || D_0049B1D0[i].xC == 0x12) {
                    D_0049B1C8 = i;
                    break;
                }
                i++;
            }
            for (i = D_0049B1C8; i < cnt; i++) {
                if (D_0049B1D0[i].xC == 2 || D_0049B1D0[i].xC == 0x12) D_0049B1CC++;
                else break;
            }
            printf(D_0047A5F0, D_0049B1C8, D_0049B1CC);
            if (D_0049B1CC != 0) D_0049B1D8 = 1;
        }
        mem_free_tmp_001271E0((s32)tbl);
        mem_free_tmp_001271E0((s32)buf);
    }
}

extern char D_0047A600[];

s32 sym_find_name_001242C8(s32 a) {
    R_00123F28 *e;
    s32 i;
    D_0049B1DC = 0;
    if (D_0049B1D8 == 0) {
        return (s32)D_0047A600;
    }
    e = D_0049B1D0 + D_0049B1C8;
    i = D_0049B1CC;
    while (--i != -1) {
        if ((u32)a >= (u32)e->x4) {
            D_0049B1DC = (s32)e;
            return (s32)(D_0049B1D4 + e->x0);
        }
        e++;
    }
    return (s32)D_0047A600;
}

s32 sym_get_last_found_address_00124360(void) {
    s32 p = D_0049B1DC;
    if (p == 0 || D_0049B1D8 == 0) return 0;
    return *(s32 *)(p + 4);
}

s32 sym_get_last_found_size_00124390(void) {
    s32 p = D_0049B1DC;
    if (p == 0 || D_0049B1D8 == 0) return 0;
    return *(s32 *)(p + 8);
}

static inline f32 wrap_001243C0(f32 x) {
    while (x > 3.141592f) x -= 6.283184f;
    while (x < -3.141592f) x += 6.283184f;
    return x;
}

void math_direction_from_angles_001243C0(f32 *v, f32 a, f32 b) {
    v[1] = sinf(wrap_001243C0(b * 3.141592f / 180.0f));
    v[0] = sinf(wrap_001243C0(a * 3.141592f / 180.0f)) * cosf(wrap_001243C0(b * 3.141592f / 180.0f));
    v[2] = cosf(wrap_001243C0(a * 3.141592f / 180.0f)) * cosf(wrap_001243C0(b * 3.141592f / 180.0f));
    v[3] = 1.0f;
}

void math_build_matrix_from_direction_001246B8(f32 *m, f32 *v) {
    f32 a[4];
    f32 b[4];
    f32 c[4];
    f32 d[4];
    f32 e[4];
    e[0] = 0.0f;
    e[1] = -1.0f;
    e[2] = 0.0f;
    a[0] = v[0];
    a[1] = v[1];
    a[2] = v[2];
    a[3] = 1.0f;
    ((void (*)(f32 *, f32 *))sceVu0Normalize)(c, a);
    ((void (*)(f32 *, f32 *, f32 *))sceVu0OuterProduct)(a, e, c);
    ((void (*)(f32 *, f32 *))sceVu0Normalize)(b, a);
    ((void (*)(f32 *, f32 *, f32 *))sceVu0OuterProduct)(a, b, c);
    ((void (*)(f32 *, f32 *))sceVu0Normalize)(d, a);
    sceVu0UnitMatrix(m);
    m[0] = c[0];
    m[1] = c[1];
    m[2] = c[2];
    m[4] = d[0];
    m[5] = d[1];
    m[6] = d[2];
    m[8] = b[0];
    m[9] = b[1];
    m[10] = b[2];
}

typedef struct { s32 v[3]; } S32x3;
extern S32x3 D_0047A608;

void quat_from_matrix_001247C0(u8 *a, u8 *b) {
    f32 (*m)[4] = (f32 (*)[4])a;
    f32 *out = (f32 *)b;
    f32 q[4];
    S32x3 nxt = D_0047A608;
    f32 m00 = m[0][0];
    f32 m11 = m[1][1];
    f32 m22 = m[2][2];
    f32 tr, s;
    s32 i, j, k;

    tr = m00 + m11 + m22;
    if (tr > 0.0) {
        s = sqrtf(tr + 1.0);
        out[3] = s * 0.5;
        s = 0.5 / s;
        out[0] = (m[1][2] - m[2][1]) * s;
        out[1] = (m[2][0] - m[0][2]) * s;
        out[2] = (m[0][1] - m[1][0]) * s;
    } else {
        i = 0;
        if (m11 > m00) i = 1;
        if (m22 > m[i][i]) i = 2;
        j = nxt.v[i];
        k = nxt.v[j];
        s = sqrtf(m[i][i] - (m[j][j] + m[k][k]) + 1.0);
        q[i] = s * 0.5;
        if (s != 0.0) s = 0.5 / s;
        q[3] = (m[j][k] - m[k][j]) * s;
        q[j] = (m[i][j] + m[j][i]) * s;
        q[k] = (m[i][k] + m[k][i]) * s;
        out[0] = q[0];
        out[1] = q[1];
        out[2] = q[2];
        out[3] = q[3];
    }
}

void quat_to_matrix_00124B68(f32 *q, f32 *m) {
    f32 x = q[0], y = q[1], z = q[2], w = q[3];
    f32 x2 = x + x, y2 = y + y, z2 = z + z;
    f32 xx = x * x2, xy = x * y2, xz = x * z2;
    f32 yy = y * y2, yz = y * z2, zz = z * z2;
    f32 wx = w * x2, wy = w * y2, wz = w * z2;
    m[0] = 1.0 - (yy + zz);
    m[4] = xy - wz;
    m[8] = xz + wy;
    m[12] = 0.0f;
    m[1] = xy + wz;
    m[5] = 1.0 - (xx + zz);
    m[9] = yz - wx;
    m[13] = 0.0f;
    m[2] = xz - wy;
    m[6] = yz + wx;
    m[10] = 1.0 - (xx + yy);
    m[14] = 0.0f;
    m[3] = 0.0f;
    m[7] = 0.0f;
    m[11] = 0.0f;
    m[15] = 1.0f;
}

void quat_slerp_00124CD8(f32 *a, f32 *b, f32 *out, f32 t) {
    f32 q[4];
    f32 x = b[0];
    f32 y = b[1];
    f32 z = b[2];
    f32 w = b[3];
    f32 dot = a[0] * x + a[1] * y + a[2] * z + a[3] * w;
    f32 s0, s1;

    if (dot < 0.0) {
        q[0] = -x;
        q[1] = -y;
        q[2] = -z;
        q[3] = -w;
        dot = -dot;
    } else {
        q[0] = x;
        q[1] = y;
        q[2] = z;
        q[3] = w;
    }
    if (1.0f - dot > 0.0001) {
        f32 theta = acos(dot);
        f32 s = sin(theta);
        s0 = sin((1.0f - t) * theta) / s;
        s1 = sin(t * theta) / s;
    } else {
        s0 = 1.0f - t;
        s1 = t;
    }
    out[0] = s0 * a[0] + s1 * q[0];
    out[1] = s0 * a[1] + s1 * q[1];
    out[2] = s0 * a[2] + s1 * q[2];
    out[3] = s0 * a[3] + s1 * q[3];
}

void mem_name_table_clear_00124F08(void) {
    s32 i;
    u8 *p;
    if (D_00473A54) { p = (u8 *)0x5FBFFE0;
    for (i = 0x7FF;
    i >= 0;
    i--) { *p = 0;
    p -= 0x20;
    } };
}

void mem_name_table_release_00124F48(u8 *a) {
    u8 *p = a - 0x10;
    if (D_00473A54 && a) { u32 v = *(u32 *)(p + 8);
    if (v & 0x7FF0000) { *(u8 *)(((v >> 11) & 0xFFE0) + 0x5FB0000) = 0;
    *(u32 *)(p + 8) &= 0xF800FFFF;
    } };
}

extern u8 D_0047A678[];
s32 mem_get_block_name_00124FA0(u8 *a) {
    u32 *h = (u32 *)(a - 0x10);
    if (!D_00473A54) {
none:
        return (s32)D_0047A678;
    }
    if (a && (h[2] & 0x7FF0000)) {
        u32 r = (h[2] >> 11) & 0xFFE0;
        __asm__("" : "+r"(r)); /* steering only: keep andi before lui */
        return r | 0x5FB0000;
    }
    goto none;
}

extern u8 D_0047A680[];
extern u8 D_0047A688[];
extern u8 D_0047A690[];

typedef struct {
    u32 unk0;
    u32 unk4;
    u32 unk8lo : 16;
    u32 slot : 11;
    u32 unk8hi : 5;
} Hdr124FF0;

typedef struct {
    char name[0x20];
} Slot124FF0;

void mem_set_block_name_00124FF0(s32 a, u8 *name, s32 n) {
    s32 slot = 0;
    Slot124FF0 *slots = (Slot124FF0 *)0x5FB0000;
    Hdr124FF0 *h = (Hdr124FF0 *)(a - 0x10);
    if (D_00473A54 && a) {
        if (name) {
            u8 buf[0x30];
            u8 num[0x10];
            s32 i = n > 0 ? 0x3A : 0x20;
            if (n > 0) {
                sprintf(num, (s32)D_0047A680, n);
            } else {
                num[0] = 0;
            }
            if (name) {
                s32 len = strlen((s32)name) + strlen((s32)num) - 0x1E;
                if (len < 0) len = 0;
                sprintf(buf, (s32)D_0047A688, name + len, i, num);
                if (len) buf[0] = 0x2A;
            } else {
                sprintf(buf, (s32)D_0047A690, num);
            }
            if (*(u32 *)((u8 *)h + 8) & 0x7FF0000) {
                memset_lib(h->slot * 0x20 + (s32)slots, 0, 0x20);
                ((u8 *(*)(u8 *, u8 *, s32))strncpy)((u8 *)slots[h->slot].name, buf, 0x1F);
                slots[h->slot].name[0x1F] = 0;
                { u32 t = h->slot; slot = t; }
            } else {
                i = 1;
                do {
                    if (!slots[i].name[0]) {
                        memset_lib((s32)&slots[i], 0, 0x20);
                        strncpy((u8 *)slots[i].name, (s32)buf, 0x1F);
                        slots[i].name[0x1F] = 0;
                        slot = i;
                        break;
                    }
                    i++;
                } while (i < 0x800);
            }
        }
        h->slot = slot;
    }
}

typedef struct { u8 pad[0xC]; u32 lo:4; u32 caller:22; u32 hi:6; } Hdr_001251F0;
void mem_set_block_caller_001251F0(s32 arg0) {
    s32 ra;
    Hdr_001251F0 *h = (Hdr_001251F0 *)(arg0 - 0x10);
    if (arg0) {
        SAVE_RA(ra);
        ((void (*)(s32))mem_record_caller_address_00125510)(ra);
        h->caller = D_0049B230;
    }
}

void mem_set_heap_check_enabled_00125258(s32 arg0) {
    D_0049B234 = arg0;
}

void mem_set_debug_checks_disabled_00125268(s32 arg0) {
    D_0049B235 = arg0;
}

typedef struct Blk_00125278 { struct Blk_00125278 *next; struct Blk_00125278 *prev; s32 x8; u32 f0 : 4; u32 f4 : 23; u32 f27 : 2; u32 f29 : 3; } Blk_00125278;
typedef struct Heap_00125278 { u8 x0; u8 x1; u8 pad2[2]; s32 id; s32 size; Blk_00125278 *first; Blk_00125278 *last; Blk_00125278 *x14; } Heap_00125278;
extern u8 D_0047A698[];

void mem_heap_init_00125278(s32 id, u32 top, u32 end) {
    Heap_00125278 *h = &((Heap_00125278 *)D_0049B1E8)[id];
    Blk_00125278 *first;
    Blk_00125278 *last;
    dbg_printf_0012A1B8(D_0047A698, top, end);
    h->id = id;
    top &= 0xFFFFFFFC;
    end &= 0xFFFFFFFC;
    first = (Blk_00125278 *)top;
    h->first = first;
    *(u128 *)first = 0;
    h->last = (Blk_00125278 *)(end - 0x10);
    first->next = h->last;
    first->prev = 0;
    h->size = end - top;
    first->f0 = 0;
    first->f27 = id;
    last = h->last;
    *(u128 *)last = 0;
    last->prev = first;
    last->next = 0;
    last->f0 = 0xF;
    last->f27 = id;
    h->x1 = 1;
    h->x0 = 0;
    h->x14 = h->first;
}

typedef struct Heap_00125378 { u8 x0; u8 x1; u8 pad2[2]; s32 id; s32 size; s32 first; s32 last; s32 x14; } Heap_00125378;

void mem_system_init_00125378(void) {
    Heap_00125378 *h = (Heap_00125378 *)D_0049B1E8;
    D_0049B1E0 = 0;
    h[0].x1 = 0;
    h[1].x1 = 0;
    mem_set_heap_check_enabled_00125258(1);
    mem_set_debug_checks_disabled_00125268(0);
    if (D_00473A54) {
        mem_heap_init_00125278(0, 0x800000, 0x1B00000);
        mem_heap_init_00125278(1, 0x3000000, 0x5D00000);
        mem_name_table_clear_00124F08();
    } else {
        mem_heap_init_00125278(0, 0x800000, 0x1B00000);
    }
    mem_set_compaction_start_00126970(((Heap_00125378 *)D_0049B1E8)->first);
}

s32 mem_get_block_size_00125410(u8 *arg0) {
    if (!arg0) return 0;
    return *(s32 *)(arg0 - 0x10) - (s32)arg0;
}

void mem_fill_block_00125428(u8 *p, s32 v) {
    s32 n = (u32)(*(u8 **)p - p - 0x10) >> 4;
    s32 *q = (s32 *)(p + 0x10);
    for (n--; n != -1; n--) {
        q[3] = v;
        q[2] = v;
        q[1] = v;
        q[0] = v;
        q += 4;
    }
}

void mem_set_alloc_fail_allowed_00125470(s32 arg0) {
    D_00358D08 = arg0;
}

typedef struct N_125480 { struct N_125480 *next; struct N_125480 *prev; s32 x8; s32 flags; } N_125480;
void mem_heap_coalesce_free_00125480(void *e) {
    /* The empty asm statements below exist only to reproduce the original instruction order. */
    N_125480 *p;
    N_125480 *n;
    N_125480 *q;
    s32 stop;
    s32 f;
    p = *(N_125480 **)((u8 *)e + 0xC);
    while ((p->flags&0xF) != 0xF) {
        if (!(p->flags&0xF) && !(p->next->flags&0xF)) {
            q = p->next;
            __asm__ volatile("");
            stop = 0;
            __asm__("" : "+r"(stop));
            do {
                n = q->next;
                p->next = n;
                if (stop) break;
                f = n->flags&0xF;
                q = n;
            } while (!f);
        } else {
            n = p->next;
            __asm__("" : : : "$12");
        }
        n->prev = p;
        p = p->next;
    }
    *(u8 *)e = 0;
}

void mem_heap0_coalesce_00125500(void) {
    mem_heap_coalesce_free_00125480(D_0049B1E8);
}

void mem_record_caller_address_00125510(s32 arg0) {
    D_0049B230 = ((arg0 - 8) >> 2) & 0x7FFFFF;
}

extern u8 D_0047A6D0[];
extern u8 D_0047A6F0[];
extern u8 D_0047A718[];
extern u8 D_0047A738[];
extern u8 D_0047A758[];
extern u8 D_0047A788[];

typedef struct {
    u8 pad0[0xC];
    s32 top;
    s32 end;
    u8 pad14[4];
} Heap125530;

typedef struct {
    s32 next;
    s32 prev;
    u32 unk8;
    u32 flags;
} Block125530;

s32 mem_check_block_header_00125530(Block125530 *h) {
    Heap125530 *e = (Heap125530 *)D_0049B1E8 + ((h->flags >> 27) & 3);
    if ((s32)h < e->top) {
        dbg_printf_0012A1B8(D_0047A6D0, h, e->top);
        return -1;
    }
    if (e->end < (s32)h) {
        dbg_printf_0012A1B8(D_0047A6F0, h, e->end, (h->flags >> 27) & 3);
        return -2;
    }
    if (h->next < e->top && (h->flags & 0xF) != 0xF) {
        dbg_printf_0012A1B8(D_0047A718, h->next, e->top);
        return -3;
    }
    if (e->end < h->next) {
        dbg_printf_0012A1B8(D_0047A738, h->next, e->end);
        return -4;
    }
    if (h->prev < e->top && h->prev) {
        dbg_printf_0012A1B8(D_0047A758, h->flags & 0xF, (h->flags >> 27) & 3, h, h->prev, e->top);
        return -5;
    }
    if (e->end < h->prev) {
        dbg_printf_0012A1B8(D_0047A788, h->prev, e->end);
        return -6;
    }
    return 0;
}

/* 0 diffs */
extern u8 D_0047A7A8[];
extern u8 D_0047A7C8[];
typedef struct { u8 pad0[0xC]; s32 top; s32 end; } H_00125670;
s32 mem_check_pointer_00125670(s32 p) {
    H_00125670 *h = (H_00125670 *)D_0049B1E8;
    if (!p) return 0;
    if (p < h->top) {
        dbg_printf_0012A1B8(D_0047A7A8, p, h->top);
        return -0xA;
    }
    if (h->end < p) {
        dbg_printf_0012A1B8(D_0047A7C8, p, h->end);
        return -0x14;
    }
    return mem_check_block_header_00125530(p - 0x10);
}

void mem_assert_block_valid_001256E8(void) {
    s32 r = ((s32 (*)(void))mem_check_block_header_00125530)();
    if (r) assert_dialog_00189D78(0, D_0047A7E8, D_0047A800, r);
}

void mem_dump_block_context_00125728(u8 *a, s32 b, s32 c) {
    dbg_printf_0012A1B8(D_0047A820);
    dbg_printf_0012A1B8(D_0047A848, b, c);
    mem_dump_block_line_00126550(a, 0);
    dbg_printf_0012A1B8(D_0047A820);
    mem_dump_heap_001266C0(D_0049B1E8 + ((*(u32 *)(a + 0xC) >> 27) & 3) * 24);
}

s32 mem_calc_block_checksum_001257C0(u8 *a) {
    s32 n = (u32)(*(u8 **)a - a - 0x10) >> 1;
    u16 *p = (u16 *)(a + 0x10);
    u16 s = 0;
    for (n--; n != -1; n--) {
        s += *p++;
    }
    return s;
}

extern u8 D_0047A858[];
extern u8 D_0047A888[];
extern u8 D_0047A8B8[];
extern u8 D_0047A8E8[];
extern u8 D_0047A918[];
extern u8 D_0047A950[];
extern u8 D_0047A980[];
extern u8 D_0047A990[];
extern u8 D_0047A9A8[];
extern u8 D_0047A9D8[];
extern u8 D_0047AA10[];

void mem_check_checksums_00125810(u8 *a, s32 b, s32 c) {
    u8 *p = *(u8 **)(a + 0xC);
    if (((s8 *)a)[1] && p) {
        do {
            if ((*(u32 *)(p + 0xC) >> 26) & 1) {
                s32 n = mem_calc_block_checksum_001257C0(p);
                if (*(u16 *)(p + 8) != n) {
                    dbg_printf_0012A1B8(D_0047A858, b, c);
                    dbg_printf_0012A1B8(D_0047A888);
                    mem_dump_block_line_00126550(p, 0);
                    dbg_printf_0012A1B8(D_0047A8B8);
                    chr_history_dump_00105590();
                    mem_dump_heap_001266C0(D_0049B1E8 + ((*(u32 *)(p + 0xC) >> 27) & 3) * 24);
                    dbg_printf_0012A1B8(D_0047A8E8, b, c);
                    dbg_printf_0012A1B8(D_0047A918);
                    mem_dump_block_line_00126550(p, 0);
                    dbg_printf_0012A1B8(D_0047A950);
                    assert_dialog_00189D78(0, D_0047A980, D_0047A990);
                }
            }
            if (*(u8 **)p) {
                s32 r = ((s32 (*)(u8 *))mem_check_block_header_00125530)(*(u8 **)p);
                if (r) {
                    dbg_printf_0012A1B8(D_0047A9A8, b, c);
                    dbg_printf_0012A1B8(D_0047A9D8, r);
                    mem_dump_block_line_00126550(p, 0);
                    dbg_printf_0012A1B8(D_0047A8B8);
                    chr_history_dump_00105590();
                    mem_dump_heap_001266C0(D_0049B1E8 + ((*(u32 *)(p + 0xC) >> 27) & 3) * 24);
                    dbg_printf_0012A1B8(D_0047A858, b, c);
                    dbg_printf_0012A1B8(D_0047A9D8, r);
                    mem_dump_block_line_00126550(p, 0);
                    dbg_printf_0012A1B8(D_0047A8B8);
                    assert_dialog_00189D78(0, D_0047A980, D_0047AA10);
                }
            }
            p = *(u8 **)p;
        } while (p);
    }
}

void mem_check_heap_checksums_00125A40(s32 arg0, u8 *b, s32 c) {
    mem_check_checksums_00125810(D_0049B1E8 + arg0 * 0x18, (s32)b, c);
}

extern u8 D_0047AA20[];
extern u8 D_0047AA50[];
extern u8 D_0047A678[];

void mem_print_block_00125A58(u8 *p, u8 *name) {
    if (p) {
        dbg_printf_0012A1B8(D_0047AA20, name ? name : D_0047A678, p, *(s32 *)(p + 4), *(s32 *)p, *(u8 **)p - p - 0x10, *(s32 *)(p + 0xC) & 0xF);
    } else {
        /* Empty asm only steers code generation to reproduce the original. */
        __asm__("" : "+r"(name) : "r"(name));
        dbg_printf_0012A1B8(D_0047AA50);
    }
}

void mem_set_next_alignment_00125AA8(s32 a) {
    if (a && a < 0x40) dbg_printf_0012A1B8(D_0047AA60, a);
    D_0049B1E0 = a - 1;
}

typedef struct MemBlk {
    struct MemBlk *next;
    struct MemBlk *prev;
    u32 unk8;
    u32 type : 4;
    u32 caller : 22;
    u32 lock : 1;
    u32 heap : 2;
    u32 unk : 3;
} MemBlk;

extern u8 D_0047A678[];
extern u8 D_0047AA88[];
extern u8 D_0047AA98[];
extern u8 D_0047AAD8[];

static inline MemBlk *cutFront(MemBlk *p, s32 off) {
    MemBlk *q = (MemBlk *)((u8 *)p + off);
    memset_lib((s32)q, 0, 0x10);
    p->next->prev = q;
    q->next = p->next;
    q->prev = p;
    p->next = q;
    return q;
}

s32 mem_alloc_core_00125AF0(s32 dir, s32 heap, s32 tag, s32 size, s32 name) {
    u8 *e;
    MemBlk *p;
    MemBlk *q;
    MemBlk *next;
    u32 n;
    s32 rest;
    s32 avail;
    s32 pad;
    u32 t;
    s32 hdr;
retry:
    e = D_0049B1E8 + heap * 24;
    hdr = 0x10;
    if (!name) name = (s32)D_0047A678;
    if (*(s8 *)e) mem_heap_coalesce_free_00125480(e);
    if (D_0049B234 && D_00473A54 && !D_0049B235) ((void (*)(u8 *, u8 *, s32))mem_check_checksums_00125810)(e, D_0047A6C0, 0x1EB);
    n = (size + 0xF) & 0xFFFFFFF0;
    if (dir) {
        p = *(MemBlk **)(e + 0x10);
        goto body1;
        while (1) {
        next1:
            p = p->prev;
            if (!p) goto fail;
        body1:
            if (p->type) goto next1;
            avail = (s32)p->next - (s32)p - 0x10;
            rest = avail - n;
            if (rest == hdr) goto found;
            if (rest > hdr) goto split;
            p = p->prev;
            goto body1;
        }
    } else {
        p = *(MemBlk **)(e + 0x14);
        while (1) {
            goto body2;
        next2:
            p = p->next;
            if (!p) goto fail;
        body2:
            if (p->type) goto next2;
            next = p->next;
            pad = 0;
            avail = (s32)next - (s32)p - 0x10;
            if (D_0049B1E0) {
                t = ((u32)p + 0x10) & D_0049B1E0;
                if (t) pad = D_0049B1E0 + 1 - t;
            }
            rest = avail - (n + pad);
            if (rest >= 0x10) {
                if (pad) {
                    q = cutFront(p, pad);
                    p = q;
                }
                if (rest != hdr) {
                    q = (MemBlk *)((u8 *)p + (n + 0x10));
                    memset_lib((s32)q, 0, 0x10);
                    if (p == *(MemBlk **)(e + 0x14)) *(MemBlk **)(e + 0x14) = q;
                    p->next->prev = q;
                    q->next = p->next;
                    q->prev = p;
                    p->next = q;
                    q->heap = heap;
                    q->type = 0;
                }
                goto found;
            }
            p = next;
            goto body2;
        }
    }
fail:
    if (D_00358D08) {
        D_0049B1E0 = 0;
        D_00358D08 = 0;
        return 0;
    }
    if (!heap) {
        if (chr_move_memory_all_00105380()) goto retry;
        if (!cache_evict_one_0011C2D0()) goto retry;
    }
    mem_dump_heap_001266C0(e);
    cache_dump_0011C210(D_0047AA78);
    {
        s32 x = sym_find_name_001242C8(D_0049B230 << 2);
        s32 y = sym_get_last_found_address_00124360();
        s32 z = D_0049B230 * 4 - y;
        assert_dialog_00189D78(0, D_0047AA88, D_0047AA98, heap ? D_0047AAD8 : D_0047A678, name, x, z, n, n);
    }
    goto retry;
split:
    q = (MemBlk *)((u8 *)p + rest);
    memset_lib((s32)q, 0, 0x10);
    q->next = p->next;
    q->next->prev = q;
    q->prev = p;
    p->next = q;
    p = q;
found:
    D_0049B1E0 = 0;
    p->type = tag;
    p->caller = D_0049B230;
    p->heap = heap;
    p->lock = 0;
    if (D_00473A54 && !D_0049B235) mem_fill_block_00125428((u8 *)p, 0xDDDDDDDD);
    D_00358D08 = 0;
    return (s32)p + 0x10;
}

s32 mem_realloc_core_00125EF0(s32 a0, s32 a1, s32 a2, s32 a3) {
    u8 *ptr = (u8 *)a2;
    u8 *hdr;
    u32 size;
    u32 old;

    if (!ptr) return mem_alloc_core_00125AF0(0, a0, 0xE, a3, 0);
    hdr = ptr - 0x10;
    a3 += 0xF;
    size = a3 & 0xFFFFFFF0;
    ((void (*)(u8 *))mem_assert_block_valid_001256E8)(hdr);
    old = *(u8 **)hdr - hdr - 0x10;
    if (old == size) return (s32)ptr;
    if (size < old) {
        ((void (*)(s32, u8 *, u8 *, u8 *))mem_block_move_links_001261C0)((*(u32 *)(hdr + 0xC) >> 27) & 3, hdr + (size + 0x10), hdr, *(u8 **)hdr);
        return (s32)ptr;
    } else {
        s32 n = mem_alloc_core_00125AF0(0, a0, *(u32 *)(hdr + 0xC) & 0xF, size, 0);
        memcpy_lib(n, ptr, old);
        mem_free_core_001263E8((s32)ptr, *(u32 *)(hdr + 0xC) & 0xF);
        return n;
    }
}

void mem_set_block_checksum_guard_00125FF8(u8 *a, s32 b) {
    u8 *p = a - 0x10;
    u32 bit = (b & 1) << 26;
    *(u32 *)(p + 0xC) = (*(u32 *)(p + 0xC) & ~0x04000000) | bit;
    if (b) *(s16 *)(p + 8) = mem_calc_block_checksum_001257C0(p);
}

typedef struct B_00126048 {
    struct B_00126048 *next;
    struct B_00126048 *prev;
    union { u32 w; u16 h[2]; } x8;
    u32 type : 4;
    u32 caller : 22;
    u32 lock : 1;
    u32 heap : 2;
    u32 unk : 3;
} B_00126048;
typedef struct { u8 x0; u8 x1; u8 pad2[2]; s32 id; s32 size; B_00126048 *first; B_00126048 *last; B_00126048 *x14; } H_00126048;
void mem_mark_block_free_00126048(u8 *arg) {
    B_00126048 *b = (B_00126048 *)arg;
    H_00126048 *h = (H_00126048 *)D_0049B1E8 + b->heap;
    b->type = 0;
    b->caller = 0;
    b->lock = 0;
    b->unk = 0;
    b->x8.w &= 0xFFFF;
    *(u16 *)(arg + 8) = 0;
    if (b < h->x14) h->x14 = b;
    h->x0 = 1;
}

extern u8 D_0047AAE0[];

typedef struct H_001260C8 {
    struct H_001260C8 *next;
    struct H_001260C8 *prev;
    u32 x8;
    u32 flags;
} H_001260C8;

/* Merges a free heap block with the free blocks around it; returns the merged block. */
s32 *mem_block_coalesce_001260C8(s32 *arg0) {
    H_001260C8 *h = (H_001260C8 *)arg0;
    s32 ra;

    if (h->flags & 0xF) return (s32 *)h;
    while (!(h->prev->flags & 0xF)) h = h->prev;
    if (h->flags & 0xF) {
        SAVE_RA(ra);
        dbg_assert_printf_0012A130(1, D_0047AAE0, D_0047A6C0, 0x2CC, 0, ra);
    }
    while (!(h->flags & 0xF) && !(h->next->flags & 0xF)) h->next = h->next->next;
    h->next->prev = h;
    return (s32 *)h;
}

void mem_block_move_links_001261C0(s32 a0, s32 *a1, s32 *a2, s32 *a3) {
    s32 ra0;
    s32 ra1;
    s32 ra2;
    s32 ra3;
    s32 ra4;
    s32 ra5;
    u8 *e = D_0049B1E8 + a0 * 0x18;
    if (a1 == a2) {
        SAVE_RA(ra0);
        dbg_assert_printf_0012A130(1, D_0047AAF0, D_0047A6C0, 0x2D6, 0, ra0);
    }
    if (a1 == a3) {
        SAVE_RA(ra1);
        dbg_assert_printf_0012A130(1, D_0047AAF8, D_0047A6C0, 0x2D7, 0, ra1);
    }
    if (a2 == a3) {
        SAVE_RA(ra2);
        dbg_assert_printf_0012A130(1, D_0047AB00, D_0047A6C0, 0x2D8, 0, ra2);
    }
    if ((s32)a1 <= (s32)a2) {
        SAVE_RA(ra3);
        dbg_assert_printf_0012A130(1, D_0047AB10, D_0047A6C0, 0x2D9, 0, ra3);
    }
    if ((s32)a1 >= (s32)a3) {
        SAVE_RA(ra4);
        dbg_assert_printf_0012A130(1, D_0047AB28, D_0047A6C0, 0x2DA, 0, ra4);
    }
    if ((s32)a2 >= (s32)a3) {
        SAVE_RA(ra5);
        dbg_assert_printf_0012A130(1, D_0047AB40, D_0047A6C0, 0x2DB, 0, ra5);
    }
    memset_lib((s32)a1, 0, 0x10);
    a1[0] = (s32)a3;
    a1[3] = (a1[3] & 0xE7FFFFFF) | ((a0 & 3) << 27);
    a1[1] = (s32)a2;
    a2[0] = (s32)a1;
    ((s32 *)a1[0])[1] = (s32)a1;
    mem_mark_block_free_00126048((u8 *)a1);
    mem_block_coalesce_001260C8(a1);
    *e = 0;
}

s32 mem_is_block_free_001263C8(u8 *arg0) {
    u8 *p = arg0 - 0x10;
    if (!arg0) return 0;
    return (*(s32 *)(p + 0xC) & 0xF) == 0;
}

void mem_free_core_001263E8(s32 arg0, s32 b) {
    u8 *a = (u8 *)arg0;
    u8 *h = a - 0x10;
    s32 t;
    if (a == 0) return;
    if ((*(s32 *)(h + 0xC) & 0xF) == 0) {
        mem_dump_block_context_00125728(h, (s32)D_0047AB58, 0);
        if ((*(s32 *)(h + 0xC) & 0xF) == 0) { s32 ra;
        SAVE_RA(ra);
        dbg_assert_printf_0012A130(1, D_0047AB78, D_0047A6C0, 0x303, 0, ra);
        }
    }
    if (((s32 (*)(u8 *))mem_check_block_header_00125530)(h)) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_0047AB88, D_0047A6C0, 0x305, 0, ra);
    }
    t = *(s32 *)(h + 0xC) & 0xF;
    if (t != b && t != 0xE && b != -1) mem_dump_block_context_00125728(h, (s32)D_0047ABA0, 0);
    mem_name_table_release_00124F48(a);
    if (D_00473A54 && !D_0049B235) mem_fill_block_00125428(h, 0x11111111);
    mem_mark_block_free_00126048(h);
}

void mem_flush_block_cache_00126528(s32 p, s32 b) {
    if (D_00473A54) Sg_PcWrite(p, *(s32 *)(p - 0x10) - p, b);
}

void mem_dump_block_line_00126550(u8 *a, s32 b) {
    u32 w;
    s32 x, y, z;
    u8 *fmt;
    dbg_printf_0012A1B8(D_0047ABC0, b, a + 0x10);
    if ((*(u32 *)(a + 0xC) & 0xF) == 0xF) { dbg_printf_0012A1B8(D_0047ABD0);
    } else { dbg_printf_0012A1B8(D_0047ABE0, *(s32 *)a - (s32)a - 0x10, (*(u32 *)(a + 0xC) >> 26) & 1 ? 0x2A : 0x20);
    dbg_printf_0012A1B8(D_00358D10[*(u32 *)(a + 0xC) & 0xF]);
    } w = *(u32 *)(a + 0xC);
    switch (w & 0xF) { case 0: dbg_printf_0012A1B8(D_0047ABE8);
    break;
    case 0xF: dbg_printf_0012A1B8(D_0047AC00);
    break;
    default: fmt = D_0047AC10;
    x = sym_find_name_001242C8(((w >> 4) & 0x3FFFFF) << 2);
    y = sym_get_last_found_address_00124360();
    dbg_printf_0012A1B8(fmt, x, ((*(u32 *)(a + 0xC) >> 4) & 0x3FFFFF) * 4 - y);
    z = mem_get_block_name_00124FA0(a + 0x10);
    if (z) dbg_printf_0012A1B8(D_0047AC20, z);
    break;
    } dbg_printf_0012A1B8(D_0047AC28);
}

extern u8 D_0047AC30[];
extern u8 D_0047AC68[];

void mem_dump_heap_001266C0(u8 *a) {
    u8 *p = *(u8 **)(a + 0xC);
    s32 i;
    if (*(s8 *)a) mem_heap_coalesce_free_00125480(a);
    i = 0;
    dbg_printf_0012A1B8(D_0047AC30);
    while (p) {
        if ((u32)(*(u8 **)p - p - 0x10) >= 0x40 || (*(u32 *)(p + 0xC) & 0xF)) mem_dump_block_line_00126550(p, i);
        p = *(u8 **)p;
        i++;
    }
    dbg_printf_0012A1B8(D_0047AC68);
}

void mem_dump_by_heap_id_00126768(s32 a) {
    switch (a) { case 1: mem_dump_heap_001266C0(D_0049B200);
    break;
    case 2: mem_dump_heap_001266C0(D_0049B218);
    break;
    default: mem_dump_heap_001266C0(D_0049B1E8);
    break;
    } cache_dump_0011C210(D_0047AA78);
}

extern u8 *D_0049B1F8;
s32 mem_find_lower_free_block_001267C8(u8 *a) {
    u8 *p;
    a -= 0x10;
    for (p = D_0049B1F8; p != a; p = *(u8 **)(p + 4)) {
        if ((*(u32 *)(p + 0xC) & 0xF) == 0 && (u32)(*(u8 **)p - p - 0x10) > (u32)(*(u8 **)a - a - 0x10)) return (s32)(p + 0x10);
    }
    return 0;
}

u8 *mem_block_move_down_00126828(u8 *a) {
    u8 *h = *(u8 **)(a - 0x10);
    u8 *b = a - 0x10;
    s32 n;
    u8 *p;
    u8 *q;
    if (*(u32 *)(h + 0xC) & 0xF) return a;
    n = h - b;
    h = *(u8 **)h;
    p = h - (n - 0x10);
    q = p - 0x10;
    memmove(q, b, n);
    *(u8 **)(p - 0x10) = h;
    *(u8 **)(q + 4) = b;
    *(u8 **)(a - 0x10) = q;
    *(u8 **)(h + 4) = q;
    if ((*(u32 *)(*(u8 **)(b + 4) + 0xC) & 0xF) == 0) *(u8 **)*(u8 **)(b + 4) = *(u8 **)(a - 0x10);
    else mem_mark_block_free_00126048(b);
    return q + 0x10;
}

u8 *mem_block_move_up_001268E0(u8 *a, u8 *b) {
    u8 *h = a - 0x10;
    s32 n = *(s32 *)(b - 0x10);
    s32 m = *(s32 *)h;
    b -= 0x10;
    n -= (s32)b;
    a += m - (s32)h - n - 0x10;
    memmove(a, b, n);
    mem_mark_block_free_00126048(b);
    *(u8 **)a = *(u8 **)h;
    *(u8 **)(*(u8 **)h + 4) = a;
    *(u8 **)h = a;
    *(u8 **)(a + 4) = h;
    return a + 0x10;
}

void mem_set_compaction_start_00126970(s32 arg0) {
    if (arg0 != 0) D_0049B238 = arg0 - 0x10;
    else D_0049B238 = D_0049B1F4;
}

extern u8 D_0047AC80[];

typedef struct H_00126998 { struct H_00126998 *next; struct H_00126998 *prev; u32 x8; u32 flags; } H_00126998;

s32 mem_compact_block_00126998(s32 *pp, s32 total) {
    s32 ra;
    s32 data = *pp;
    H_00126998 *s = (H_00126998 *)D_0049B238;
    H_00126998 *h;
    H_00126998 *next;
    H_00126998 *prev;
    s32 n;
    s32 len;
    s32 newp;
    s32 end;
    s32 moved;
    s32 size;
    s32 cur;
    if (data == 0) return 0;
    h = (H_00126998 *)(data - 0x10);
    n = (s32)h->next - (s32)h - 0x10;
    while ((s->flags & 0xF) != 0xF && (s32)s < (s32)h->prev) {
        if ((s->flags & 0xF) == 0 && n < (u32)((s32)s->next - (s32)s - 0x10)) {
            next = s->next;
            prev = s->prev;
            size = n + 0x10;
            memmove((u8 *)s, (u8 *)h, size);
            cur = (s32)s + 0x10;
            *pp = cur;
            mem_mark_block_free_00126048((u8 *)h);
            s->prev = prev;
            end = (s32)s + size;
            s->next = (H_00126998 *)end;
            mem_block_move_links_001261C0(0, (s32 *)end, (s32 *)s, (s32 *)next);
            ((void (*)(H_00126998 *))mem_block_coalesce_001260C8)(h);
            cur = *pp;
            moved = cur - data;
            if (total) *(s32 *)total += n;
            return moved;
        }
        s = s->next;
    }
    if ((h->prev->flags & 0xF) == 0) {
        s = ((H_00126998 *(*)(H_00126998 *))mem_block_coalesce_001260C8)(h->prev);
        len = n + 0x10;
        newp = (s32)s + 0x10;
        next = h->next;
        prev = s->prev;
        memmove((u8 *)s, (u8 *)h, len);
        s->prev = prev;
        end = (s32)s + len;
        s->next = (H_00126998 *)end;
        cur = newp;
        *pp = cur;
        mem_block_move_links_001261C0(0, (s32 *)end, (s32 *)s, (s32 *)next);
        cur = *pp;
        moved = cur - data;
        if (total) *(s32 *)total += n;
        if (cur != newp) {
            SAVE_RA(ra);
            dbg_assert_printf_0012A130(1, D_0047AC80, D_0047A6C0, 0x437, 0, ra);
        }
        return moved;
    }
    return 0;
}

void mem_set_block_tag_bits_00126BB8(u8 *arg0, u32 arg1) {
    u8 *p = arg0 - 0x10;
    *(u32 *)(p + 8) = (*(u32 *)(p + 8) & 0x7FFFFFF) | (arg1 << 27);
}

void mem_set_block_type_00126BE0(u8 *arg0, s32 arg1) {
    s32 *p = (s32 *)(arg0 - 0x10);
    p[3] = (p[3] & ~0xF) | ((arg1 + 1) & 0xF);
}

typedef struct H_00126C08 { struct H_00126C08 *next; struct H_00126C08 *prev; u32 x8; u32 flags; } H_00126C08;


s32 mem_get_usage_statistics_00126C08(s32 *a) {
    H_00126C08 *s;
    s32 type;
    s32 i;
    {
        u8 *p = D_0049B1E8;
        s = *(H_00126C08 **)(p + 0xC);
    }
    type = 0;
    mem_check_heap_checksums_00125A40(0, D_0047A6C0, 0x44C);
    for (i = 8; i >= 0; i--) a[i] = 0;
    while (s) {
        switch (s->flags & 0xF) {
        case 15: type = -1; break;
        case 0: type = 7; break;
        case 8: type = 3; break;
        case 6:
            switch (s->x8 >> 27) {
            case 0: type = 0; break;
            case 1: type = 4; break;
            case 2: type = 5; break;
            case 3: type = 6; break;
            case 4: type = 8; break;
            case 5: type = 2; break;
            }
            break;
        case 1:
        case 3: type = 2; break;
        default: type = 0; break;
        }
        if (type != -1) a[type] += (s32)s->next - (s32)s;
        s = s->next;
    }
    {
        u8 *q = D_0049B1E8;
        return *(s32 *)(q + 8) + 0x10;
    }
}

u32 mem_get_largest_free_block_00126D70(s32 a) {
    u8 *p = (u8 *)D_0049B1F4;
    u32 best = 0;
    u8 *n;
    u32 sz;
    if (a == 1) mem_heap0_coalesce_00125500();
    else if (a == 2) { while (chr_move_memory_all_00105380());
    while (!cache_evict_one_0011C2D0());
    } while (p) { n = *(u8 **)p;
    if (!(*(s32 *)(p + 0xC) & 0xF)) { sz = n - p - 0x10;
    if (best < sz) best = sz;
    } p = n;
    } return best;
}

void stub_00126E20(void) {
}

s32 mem_alloc_with_boundary_00126E28(s32 a, s32 b, s32 c, s32 d, s32 e) {
    s32 ra;
    s32 bm = b - 1;
    s32 n;
    s32 p;
    s32 m;
    SAVE_RA(ra);
    n = c + 1;
    mem_record_caller_address_00125510(ra);
    p = mem_alloc_core_00125AF0(0, 0, n, a, d);
    m = p & bm;
    if (m != 0) { s32 off = bm - m - 0xF;
    s32 q;
    printf(D_0047AD08, a, p, bm, m, off);
    mem_free_core_001263E8(p, n);
    q = mem_alloc_core_00125AF0(0, 0, n, off, 0);
    ((void (*)(void))mem_dump_by_heap_id_00126768)();
    p = mem_alloc_core_00125AF0(0, 0, n, a, d);
    mem_free_core_001263E8(q, n);
    printf(D_0047AD38, p);
    printf(D_0047AD48);
    } mem_set_block_name_00124FF0(p, (u8 *)d, e);
    return p;
}

extern u8 D_0047AD50[];
extern u8 D_0047AD58[];

s32 mem_alloc_named_00126F68(s32 size, s32 b, s32 name, s32 line) {
    u8 buf[0x400];
    s32 ra;
    s32 p;
    SAVE_RA(ra);
    ((s32 (*)(s32))mem_record_caller_address_00125510)(ra);
    sprintf(buf, (s32)D_0047AD50, name ? name : (s32)D_0047AD58, line);
    p = mem_alloc_core_00125AF0(0, 0, b + 1, size, (s32)buf);
    mem_set_block_name_00124FF0(p, (u8 *)name, line);
    return p;
}

s32 mem_alloc_if_dev_00127018(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 ra;
    s32 h;

    if (!D_00473A54) return 0;
    GET_RA(ra);
    mem_record_caller_address_00125510(ra);
    h = mem_alloc_core_00125AF0(0, 1, a1 + 1, a0, 0);
    mem_set_block_name_00124FF0(h, (u8 *)a2, a3);
    return h;
}

extern u8 D_0047AD50[];
extern u8 D_0047AD58[];

s32 mem_alloc_high_named_001270B0(s32 size, s32 b, u8 *name, s32 line) {
    u8 buf[0x400];
    s32 ra;
    s32 p;
    SAVE_RA(ra);
    ((s32 (*)(s32))mem_record_caller_address_00125510)(ra);
    sprintf(buf, (s32)D_0047AD50, name ? name : D_0047AD58, line);
    p = mem_alloc_core_00125AF0(1, 0, b + 1, size, (s32)buf);
    mem_set_block_name_00124FF0(p, name, line);
    return p;
}

s32 mem_realloc_heap0_tagged_00127160(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = mem_realloc_core_00125EF0(0, arg2, arg0, arg1);
    return r;
}
