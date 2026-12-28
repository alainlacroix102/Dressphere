
void chr_draw_pass_wrapper_001054F0(s32 a) {
    chr_draw_set_pass_filter_00112C00(a);
    dma_init_packet_chain_00114690();
    chr_draw_all_00112F18();
    pkt_end_chain_00114A60();
    dma_sync_vif1_with_timeout_00114AC8();
    chr_draw_set_pass_filter_00112C00(0);
    gs_send_env_packet_002B8AA0();
    if (chr_draw_get_animated_texture_used_00112028()) op_texture_reset_002E1208();
}

void chr_history_clear_00105550(void) {
    s32 i;
    D_00497B64 = 0;
    for (i = 0x7E;
    i >= 0;
    i--) D_00497B68[i * 16] = 0;
}

void chr_history_dump_00105590(void) {
    s32 idx;
    s32 n;
    u8 *e;
    idx = D_00497B64 - 1;
    n = 0;
    dbg_printf_0012A1B8(D_00478FD0);
    e = D_00497B68 + (idx & 0x7F) * 16;
    if (*(s8 *)e != 0) { do { n++;
    idx--;
    dbg_printf_0012A1B8(D_00479000, *(s32 *)(e + 0xC), e, sym_find_name_001242C8(*(s32 *)(e + 8)));
    if (n >= 0x7F) break;
    e = D_00497B68 + (idx & 0x7F) * 16;
    } while (*(s8 *)e != 0);
    };
}

typedef struct { u8 name[8]; s32 ra; s32 f; } E_00105660;
extern E_00105660 T_105660[] __asm__("D_00497B68");
void chr_history_record_00105660(u8 *a) {
 s32 ra;
 SAVE_RA(ra);
 strncpy(T_105660[D_00497B64].name, *(s32 *)(a + 4), 7);
 { s32 n = D_00497B64;
 T_105660[n].ra = ra;
 T_105660[n].f = D_003514A8;
 D_00497B64 = (n + 1) & 0x7F; }
}

void chr_vu_request_variants_001056E0(s32 a) {
    cache_set_priority_0011CAF0(1, a, 2);
    cache_set_priority_0011CAF0(2, a | 0x10000, 1);
    cache_set_priority_0011CAF0(2, a, 2);
    cache_set_priority_0011CAF0(2, a | 0x30000, 2);
}

void chr_dump_list_00105748(void) {
    u8 *p;
    s32 n = 0;
    dbg_printf_0012A1B8(D_00479010);
    for (p = D_003514DC;
    p != D_003514DC + D_003514E0 * 0x860;
    p += 0x860) { if (*(s8 *)(p + 2)) { dbg_printf_0012A1B8(D_00479028, p, *(s32 *)(p + 4));
    n++;
    } } dbg_printf_0012A1B8(D_00479030, n);
}

s32 chr_data_cache_exist_00105810(s32 arg0) {
    return cache_exist_0011C958(1, arg0);
}

s32 sys_get_stack_top_003543C8_00105830(void) {
    return D_003543C8;
}

s32 sys_return_0x100000_00105840(void) {
    return 0x100000;
}

void res_init_and_load_00106398(void);
void func_2033970(void);
void screen_effect_init_00122058(void);
void dbgdraw_init_00128818(void);
void stub_0012A260(void);
void chr_anim_set_frame_time_mode_0011F670(s32 arg0);
void chr_history_clear_00105550(void);
void tex_init_common_textures_00121490(void);
void chr_draw_set_shadow_type_override_00112330(s32 a);

void chr_hardware_init_00105848(void) {
    res_init_and_load_00106398();
    *(volatile s32 *)0x10000010 = 0x83;
    *(volatile s32 *)0x10000810 = 0x83;
    D_003543C8 = 0x1F00000;
    if (D_00473A54) func_2033970();
    screen_effect_init_00122058();
    dbgdraw_init_00128818();
    stub_0012A260();
    chr_anim_set_frame_time_mode_0011F670(1);
    chr_history_clear_00105550();
    tex_init_common_textures_00121490();
    chr_draw_set_shadow_type_override_00112330(0);
}

void cache_age_priorities_0011C808(void);

void chr_event_resources_reload_001058D8(void) {
    u16 *list = (u16 *)evdata_get_current_table_28_00146948(0);
    s32 i;

    cache_age_priorities_0011C808();
    for (i = list[0]; i != 0; i--) {
        cache_release_entry_0011C6E8(1, list[i]);
        cache_release_entry_0011C6E8(2, list[i]);
    }
    chr_call_11C6E8_battle_idle_00107088();
    cache_dispose_priority_zero_0011C7A0();
    cache_compact_all_0011D220();
    chr_call_11CB58_battle_idle_00107098();
    for (i = list[0]; i != 0; i--) {
        chr_data_request_chr_read_0011FB80(list[i]);
        ((void (*)(s32, s32))chr_load_motion_group_thunk_00107358)(list[i], 0);
    }
    chr_data_read_sync_0011FB58(0);
}

void EventjumpDispose(void) {
    dbg_printf_0012A1B8(D_00479040);
    mem_set_debug_checks_disabled_00125268(0);
    chr_work_destroy_00103BD0();
    chr_block_free_all_001038C8();
    chr_mgrp_remove_all_non_battle_00107488();
    light_point_free_thunk_00113DA8();
    dbg_printf_0012A1B8(D_00479058);
}

void EventjumpInit(s32 a) {
    dbg_printf_0012A1B8(D_00479078, a);
    if (a < 10) a = 10;
    mem_set_debug_checks_disabled_00125268(0);
    screen_effect_stop_overlay_00121EB0();
    screen_effect_stop_color_fade_00121EA0();
    screen_blur_reset_00122028();
    screen_effect_reset_00122EC8();
    sys_set_map_enabled_001008C8(1);
    sys_set_chr_draw_enabled_001008F0(1);
    sys_set_meswin_dng_draw_enabled_00100940(1);
    sys_set_flag_00497986_00100850(1);
    sys_set_chr_update_enabled_00100878(1);
    sys_set_chr_draw_after_map_00100980(1);
    gfx_set_scene_draw_suppressed_00100420(0);
    ((void (*)(s32, s32))pad_set_camera_angle_offset_0011D7C0)(0, 0);
    chr_draw_set_pass_filter_00112C00(0);
    ((void (*)(s32))stub_0010C3B0)(1000000);
    ((void (*)(f32))stub_0010C3C8)(*(volatile f32 *)&D_00496E38);
    light_set_from_angles_001091F0(0, 0x67, 0x67, 0x67, 0x82, 0x4C);
    light_set_from_angles_001091F0(1, 0x4B, 0x4B, 0x4B, 0x136, 0xE);
    light_set_from_angles_001091F0(2, 0x12, 0x12, 0x12, 0x82, 0x11C);
    light_set_from_angles_001091F0(3, 0x3C, 0x3C, 0x3C, 0, 0);
    pad_set_flag_0035472C_bit1_0011D3D0(1);
    phys_reset_wind_values_0010F7D8();
    chr_draw_set_shadow_scanmask_00112340(1);
    chr_draw_set_shadow_color_00112350(0, 0, 0);
    chr_draw_set_shadow_light_angles_001123A8(0xE1, 0x2D);
    mapid_reset_event_ids_0012BF80();
    pad_init_control_0011D988();
    sys_exchange_frame_time_mode_00100C38(1);
    chr_event_resources_reload_001058D8();
    chr_work_create_00103C78(a);
    dbg_printf_0012A1B8(D_00479098);
    obstacle_remove_all_0012E7D8();
}

void tim_set_position_00105BA0(s32 arg0, s32 arg1) {
    D_00498360 = arg0;
    D_00498364 = arg1;
}

u32 tim_relocate_offset_table_00105BB8(u32 *p) {
    u32 i;
    for (i = 1; i <= p[0]; i++) p[i] += (u32)p;
    return p[0];
}

void tim_open_00105BF0(s32 arg0) {
    D_00498368 = arg0;
}

typedef struct {
    u32 mode;
    u8 *crect;
    u8 *caddr;
    u8 *prect;
    u8 *paddr;
} Tim105C00;

Tim105C00 *tim_read_00105C00(Tim105C00 *tim) {
    u8 *p = (u8 *)D_00498368;
    s32 *hdr = (s32 *)p;
    p += 8;
    if (hdr[0] != 0x10) {
        dbg_printf_0012A1B8(D_004790A8);
        exit(-1);
    }
    tim->mode = hdr[1];
    if (hdr[1] & 8) {
        tim->crect = p + 4;
        tim->caddr = p + 0xC;
        p += *(s32 *)p;
    }
    tim->prect = p + 4;
    tim->paddr = p + 0xC;
    return tim;
}

typedef struct { u32 pmode : 3; u32 rest : 29; u8 *clutInfo; u16 *clut; s16 *pinfo; u8 *pix; u8 pad[0x27C]; } Tim_00105C88;
typedef struct { s16 x0; s16 x2; u16 x4; s8 x6; s8 x7; u8 *x8; u8 *xC; u8 li[0x60]; u8 li2[0x60]; u16 tw; u16 th; u16 w; u16 h; } Tex_00105C88;
extern u8 D_004790B8[];
extern Tim_00105C88 *t_00105C00(Tim_00105C88 *) __asm__("func_00105C00");

void tim_load_texture_00105C88(Tex_00105C88 *obj, s32 data) {
    Tim_00105C88 tim;
    s16 *info;
    s32 psm;
    s32 y, x, off, i, n, j;
    u8 *buf;
    u8 *src;
    u8 *c;
    u8 *d;
    u16 *s;

    tim_open_00105BF0(data);
    t_00105C00(&tim);
    psm = 0;
    switch (tim.pmode) {
    case 0:
        info = tim.pinfo;
        psm = 0x14;
        obj->w = info[2] * 4;
        obj->x6 = 4;
        break;
    case 1:
        info = tim.pinfo;
        psm = 0x13;
        obj->w = info[2] * 2;
        obj->x6 = 8;
        break;
    default:
        info = tim.pinfo;
        break;
    }
    obj->x2 = D_00498360;
    obj->x0 = D_00498364;
    obj->h = info[3];
    obj->tw = 1;
    obj->th = 1;
    while (obj->tw < obj->w) obj->tw <<= 1;
    while (obj->th < obj->h) obj->th <<= 1;
    if (obj->x6 == 4) obj->x4 = *(volatile u16 *)&obj->tw >> 1;
    else obj->x4 = obj->tw;
    buf = (u8 *)mem_alloc_named_00126F68(obj->x4 * obj->h, 5, (s32)D_004790B8, 0x9C);
    obj->x8 = buf;
    src = tim.pix;
    if (obj->x6 == 4) {
        obj->x4 = obj->tw / 2;
        for (y = 0; y < obj->h; y++) {
            off = y * obj->tw / 2;
            for (x = 0; x < obj->w / 2; x++) buf[off++] = *src++;
        }
    } else {
        for (y = 0; y < obj->h; y++) {
            off = y * obj->tw;
            for (x = 0; x < obj->w; x++) buf[off++] = *src++;
        }
    }
    D_00498360 += obj->x4 * obj->th / 256;
    if (obj->x6 == 4) {
        obj->x7 = 2;
        D_00498364 += 1;
        n = 0x10;
        obj->xC = (u8 *)mem_alloc_named_00126F68(0x80, 5, (s32)D_004790B8, 0xC3);
    } else {
        obj->x7 = 0x10;
        D_00498364 += 4;
        n = 0x100;
        obj->xC = (u8 *)mem_alloc_named_00126F68(0x400, 5, (s32)D_004790B8, 0xC8);
    }
    s = tim.clut; c = obj->xC; d = c;
    i = 0; if (n != 0) { do {
        j = i & 0xE7;
        if (i & 8) j += 0x10;
        if (i & 0x10) j = (j + 8) * 4;
        else j = j * 4;
        c = d + j;
        c[0] = ((u8 *)&s[i])[0] * 8;
        c[1] = (s[i] >> 2) & 0xF8;
        c[2] = (s[i] >> 7) & 0xF8;
        if (*(s16 *)&s[i] != 0) ((s8 *)c)[3] = -128;
        else c[3] = 0;
        ((s8 *)c)[3] = -128;
 i++; } while (i < n);
c = obj->xC;} obj->xC[3] = 0;
    ((void (*)(u8 *, s16, s16, s16, s16, s16, s16, s16))sceGsSetDefLoadImage)(obj->li, obj->x2, obj->x4 >> 6, psm, 0, 0, obj->tw, obj->th);
    ((void (*)(u8 *, s16, s16, s16, s16, s16, s16, s16))sceGsSetDefLoadImage)(obj->li2, obj->x0, 1, 0, 0, 0, 0x10, obj->x7);
}

void gfx_load_two_images_001060D8(u8 *p) {
    FlushCache(0);
    sceGsSyncPath(0, 0);
    sceGsExecLoadImage(p + 0x10, *(s32 *)(p + 8));
    sceGsSyncPath(0, 0);
    sceGsExecLoadImage(p + 0x70, *(s32 *)(p + 0xC));
    sceGsSyncPath(0, 0);
}

s32 obj_get_field4_00106138(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x4);
}

void stub_00106140(void) {
}

typedef struct { u16 v; } __attribute__((packed)) P16_00106148;
/* register pins only reproduce the original register choice */
void res_set_entry_00106148(s32 i, s32 v) {
    register u8 *e asm("$4");
    register s32 x asm("$6") = v;
    register s32 sz asm("$5");
    e = (u8 *)&D_003543D0[i];
    sz = *(s8 *)(e + 1);
    switch (sz) {
    case 1: {
        register u8 *d asm("$3") = D_00498370 + *(s16 *)(e + 2);
        *d = x;
        break;
    }
    case 2: {
        register s32 k asm("$3") = *(s16 *)(e + 2);
        register s32 h asm("$5") = x >> 8;
        register u8 *d asm("$4") = D_00498370 + k;
        register u8 *q asm("$3");
        q = d;
        __asm__("" : "+r"(q) : "r"(h)); /* only to reproduce the original order */
        d[0] = x;
        q[1] = h;
        break;
    }
    }
    D_00498770 = 1;
}

/* 0 diffs */
void res_set_string_entry_001061C8(s32 i, u8 *s) {
    if ((u32)strlen((s32)s) < D_003543D0[i].size) {
        strcpy((s32)(D_00498370 + D_003543D0[i].off), (s32)s);
        D_00498770 = 1;
    }
}

typedef struct { s16 a, b; } E_00106240;
extern E_00106240 D_t_00106240[] __asm__("D_003543D0");
s32 res_get_entry_address_00106240(s32 a) {
    return D_t_00106240[a].b + (s32)D_00498370;
}
__asm__(".balign 8");

s32 res_get_entry_00106268(s32 i) {
    /* Register pins and empty asm below exist only to reproduce the original register choice and order. */
    E_001061C8 *e;
    register s32 n asm("$3");
    register u8 *p asm("$4");
    register u8 *q asm("$3");
    s32 r;
    s32 h;
    e = &D_003543D0[i];
    __asm__("":"+r"(r));
    switch (e->size) {
        case 1:
        return D_00498370[D_003543D0[i].off];
        case 2:
        n = e->off;
        p = n + D_00498370;
        q = p;
        __asm__("":"+r"(q));
        h = p[1];
        r = q[0];
        h <<= 8;
        h |= r;
        return h;
    }
    return r;
}

void res_clear_and_store_001062D8(void) {
    u8 buf[0x60];
    if (D_00498370[0] != 0x29 || D_00498370[1] != 0xFF) {
        dbg_printf_0012A1B8(D_004790D0, D_00498370[0], D_00498370[1]);
        ((u8 *(*)(u8 *, u32))bzero)(D_00498370, 0x400);
        D_00498370[0] = 0x29;
        D_00498370[1] = 0xFF;
    }
    sceGsSetDefLoadImage(buf, 0x2EFC, 1, 0, 0, 0, 0x10, 0x10);
    FlushCache(0);
    sceGsExecLoadImage(buf, (u32)D_00498370);
    sceGsSyncPath(0, 0);
}

void res_init_and_load_00106398(void) {
    u8 buf[0x70];
    u8 *p = (u8 *)D_003543D0;
    s32 v = 2;
    u32 i;
    for (i = 0; i < 0x14; i++, p += 4) { *(s16 *)(p + 2) = v;
    v += *(s8 *)(p + 1);
    } sceGsSetDefStoreImage(buf, 0x2EFC, 1, 0, 0, 0, 0x10, 0x10);
    FlushCache(0);
    sceGsExecStoreImage(buf, (s32)D_00498370);
    sceGsSyncPath(0, 0);
    FlushCache(0);
    if (D_00498370[0] != 0x29 || D_00498370[1] != 0xFF) { res_clear_and_store_001062D8();
    dbg_printf_0012A1B8(D_004790E8);
    } else dbg_printf_0012A1B8(D_004790F8);
}

void res_delayed_flush_update_00106488(void) {
    if (D_00498770) D_00498774 = 0x1E;
    D_00498770 = 0;
    if (D_00498774) { if (--D_00498774 == 0) res_clear_and_store_001062D8();
    };
}

void res_set_entry9_inverted_001064C8(s32 arg0) {
    res_set_entry_00106148(9, 1 - arg0);
}

typedef struct {
    u8 pad0[8];
    s32 x8;
    s32 xC;
} Ent1064D8;

typedef struct {
    u8 pad0[8];
    s16 n8;
    s16 nA;
    Ent1064D8 *a;
    Ent1064D8 *b;
} Hdr1064D8;

void chr_relocate_mseq_001064D8(s32 a0, s32 d) {
    Hdr1064D8 *p = (Hdr1064D8 *)a0;
    u8 unused[0x100];
    s32 i;

    if (p != 0) {
        p->a = (Ent1064D8 *)((s32)p->a + d);
        p->b = (Ent1064D8 *)((s32)p->b + d);
        for (i = 0; i < p->n8; i++) {
            Ent1064D8 *e = &p->a[i];
            e->x8 += d;
            e->xC += d;
        }
        for (i = 0; i < p->nA; i++) {
            Ent1064D8 *e = &p->b[i];
            e->x8 += d;
            e->xC += d;
        }
    }
}

u8 *chr_format_type_name_001065A0(s32 a) {
    s32 k = (a >> 12) & 0xF;
    u8 *r = D_00498778;
    u8 *f = D_004791C8;
    s32 s = chr_get_type_name_00102E88(k);
    sprintf((s32)r, f, s, chr_type_to_letter_00102F78(k), a & 0xFFF);
    return r;
}

extern u8 D_004791D8[];
extern u8 D_004791E0[];
extern u8 D_00498788[];
s32 chr_format_short_name_00106628(s32 a) {
    s32 t = (a >> 12) & 0xF;
    u8 *buf;
    u8 *fmt;
    if (a == 0) return (s32)D_004791D8;
    buf = D_00498788;
    fmt = D_004791E0;
    sprintf(buf, (s32)fmt, chr_type_to_letter_00102F78(t), a & 0xFFF);
    return (s32)buf;
}
__asm__(".balign 8");

s32 chr_get_type_name_of_id_001066A0(s32 arg0) {
    return chr_get_type_name_00102E88((arg0 >> 12) & 0xF);
}

extern u8 D_004791A0[];
extern u8 D_004791E8[];
extern u8 D_00479218[];
extern u8 D_00479230[];
extern u8 D_00479248[];
extern u8 D_00479268[];
extern u8 D_00479270[];
extern u8 D_00479278[];
extern u8 D_00479280[];
extern u8 D_00479288[];
extern u8 D_00479290[];
extern u8 D_00479298[];
extern u8 D_004792B8[];
extern u8 D_004792E0[];
extern u8 D_00479308[];
extern u8 *chr_motion_get_name_001082E0();
typedef struct S_001066C0 { s32 x0; s16 x4; s16 x6; s32 x8; } S_001066C0;
typedef struct I_001066C0 { s32 x0; s32 p4[3]; } I_001066C0;
typedef struct P_001066C0 { s32 p0[2]; s16 n; s16 pA; I_001066C0 *items; } P_001066C0;

void chr_mgrp_dump_001066C0(void) {
    s32 i;
    s32 j;
    dbg_printf_0012A1B8(D_004791E8);
    dbg_printf_0012A1B8(D_00479218);
    for (i = 0; i < 50; i++) {
        S_001066C0 *s = &((S_001066C0 *)D_00498F90)[i];
        if (s->x0 == 0) continue;
        switch (s->x4) {
        case 1:
            dbg_printf_0012A1B8(D_00479230, i, s->x6);
            break;
        case 0: {
            u8 *r = chr_format_type_name_001065A0(*(s32 *)(D_00498F90 + i * 12 + 8));
            u8 *t;
            dbg_printf_0012A1B8(D_00479248, i, r);
            switch (s->x6) {
            case 0: t = D_00479268; break;
            case 1: t = D_00479270; break;
            case 2: t = D_00479278; break;
            case 3: t = D_00479280; break;
            default: t = D_00479288; break;
            }
            dbg_printf_0012A1B8(D_00479290, t);
            break;
        }
        default:
            dbg_printf_0012A1B8(D_00479298, i, s->x4, s->x6, *(s32 *)(D_00498F90 + i * 12 + 8));
            break;
        }
    }
    dbg_printf_0012A1B8(D_004791E8);
    dbg_printf_0012A1B8(D_004792B8);
    for (i = 0; i < 100; i++) {
        P_001066C0 *p = (P_001066C0 *)D_004987B8[i].x0;
        if (p) {
            for (j = 0; j < p->n; j++) chr_motion_get_name_001082E0(p->items[j].x0);
        }
    }
    for (i = 0; i < 100; i++) {
        E14_001069D0 *e = &D_004987B8[i];
        if (e->x0) {
            P_001066C0 *p;
            dbg_printf_0012A1B8(D_004792E0, i, e->x4, e, chr_format_type_name_001065A0(e->x4), D_004987B8[i].xC, e->x6, D_004987B8[i].x8);
            p = (P_001066C0 *)e->x0;
            for (j = 0; j < p->n; j++) dbg_printf_0012A1B8(D_00479308, chr_motion_get_name_001082E0(p->items[j].x0));
            dbg_printf_0012A1B8(D_004791A0);
        }
    }
    dbg_printf_0012A1B8(D_004791E8);
}

void chr_mseq_rebuild_chains_001069D0(void) {
    E14_001069D0 *prev = 0;
    s32 i;
    D_00498F88 = 0;
    for (i = 0; i < 100; i++) { D_004987B8[i].x6 = 0;
    D_004987B8[i].x8 = 0;
    } for (i = 0; i < 100; i++) { E14_001069D0 *e = &D_004987B8[i];
    E14_001069D0 *last;
    E14_001069D0 *q;
    s32 j;
    if (e->x0 == 0 || e->x6 != 0) continue;
    if (D_00498F88 == 0) D_00498F88 = e;
    e->xC = 0;
    if (prev) prev->xC = e;
    prev = e;
    last = e;
    for (j = 0; j < 100; j++) { q = &D_004987B8[j];
    if (q->x0 == 0 || q->x6 != 0 || e == q || e->x4 != q->x4) continue;
    last->x8 = q;
    q->x6 = 1;
    last = q;
    q->x8 = 0;
    } };
}

extern u8 D_00479310[];
extern u8 D_00479320[];

typedef struct S_00106AF0 { s32 x0; s16 x4; } S_00106AF0;

void AddMseq(s32 a, s32 *b) {
    E14_001069D0 *e = 0;
    s32 i;
    for (i = 0; i < 100; i++) {
        if (D_004987B8[i].x0 == 0) {
            e = &D_004987B8[i];
            e->x4 = ((S_00106AF0 *)a)->x4;
            e->x0 = a;
            e->x10 = (s32)b;
            break;
        }
    }
    if (e == 0) ((void (*)(s32, u8 *, u8 *))assert_dialog_00189D78)(0, D_00479310, D_00479320);
    chr_mseq_rebuild_chains_001069D0();
}

static __inline__ E14_001069D0 *find_00106B90(s32 a) {
    E14_001069D0 *e = 0;
    s32 i;
    for (i = 0; i < 100; i++) { if (D_004987B8[i].x0 == a) { e = &D_004987B8[i]; break; } }
    return e;
}

void chr_mseq_remove_00106B90(s32 a) {
    E14_001069D0 *e = find_00106B90(a);
    if (e) {
        e->x0 = 0;
        chr_mseq_rebuild_chains_001069D0();
    }
}

s32 chr_mgrp_find_00106C00(s32 a, s32 b, s32 c) {
    s32 p = (s32)D_00498F90;
    s32 e = p + 0x258;
    do { s32 v = *(s32 *)p;
    if (v && *(s16 *)(p + 4) == a && *(s16 *)(p + 6) == b && *(s32 *)(p + 8) == c) return v;
    p += 12;
    } while (p < e);
    return 0;
}

typedef struct {
    s32 p;
    s32 pad[2];
} E_106C58;
void chr_mgrp_clear_slot_00106C58(s32 *s) {
    s32 i;
    if (s) {
        for (i = 0; i < 0x32; i++) {
            if (((E_106C58 *)D_00498F90)[i].p == (s32)s) {
                ((E_106C58 *)D_00498F90)[i].p = 0;
                break;
            }
        }
    }
}

void chr_mgrp_relocate_00106CB0(s32 *a0) {
    s32 d;
    s32 i;
    if (a0 == 0) return;
    d = (s32)a0 - a0[0];
    if (d == 0) return;
    a0[0] = (s32)a0;
    a0[3] += d;
    for (i = 0;
    i < a0[1];
    i++) chr_relocate_mseq_001064D8(a0[3] + i * 0x14, d);
}

void chr_mgrp_add_00106D40(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 i;
    s32 *p;
    s32 j;
    s32 *s = (s32 *)a0;
    if (s == 0) return;
    i = 0;
    p = (s32 *)D_00498F90;
    do { if (*p == 0) { p[2] = a3;
    ((s16 *)p)[2] = a1;
    ((s16 *)p)[3] = a2;
    *(s32 **)p = s;
    break;
    } i++;
    p += 3;
    } while (i < 50);
    if (i == 50) ((void (*)(s32, u8 *, u8 *))assert_dialog_00189D78)(0, D_00479330, D_00479340);
    chr_mgrp_relocate_00106CB0(s);
    for (j = 0;
    j < s[1];
    j++) AddMseq(s[3] + j * 0x14, s);
}

void chr_mseq_remove_00106B90(s32);
void chr_mgrp_clear_slot_00106C58(s32 *);
extern u8 *chr_motion_get_name_001082E0();
extern u8 D_00479350[];
extern u8 D_00479358[];
extern u8 D_00479360[];
extern u8 D_00479370[];
extern u8 D_00479380[];

void chr_mgrp_remove_00106E10(s32 a0, s32 a1, s32 a2) {
    u8 unused[0x100];
    s32 *s;
    s32 i;
    u8 *p;
    u8 *str;
    s = (s32 *)chr_mgrp_find_00106C00(a0, a1, a2);
    if (s == 0) return;
    for (i = 0; i < s[1]; i++) chr_mseq_remove_00106B90(s[3] + i * 0x14);
    chr_mgrp_clear_slot_00106C58(s);
    switch (a0) {
    default:
        mem_free_00127188((s32)s, 5);
        chr_request_memory_compaction_00104E80();
        break;
    case 0:
        cache_unlock_entry_0011CC18(2, (a1 << 16) | a2);
        break;
    case 2:
        cache_unlock_entry_0011CC18(2, 0x903E7);
        break;
    }
    for (p = D_003514DC; p != D_003514DC + D_003514E0 * 0x860; p += 0x860) {
        if (((s8 *)p)[2] && *(s32 **)(p + 0x818) == s) {
            str = D_00479350;
            switch (a0) {
            case 1:
                str = D_00479358;
                break;
            case 0:
                str = D_00479360;
                break;
            case 2:
                str = D_00479370;
                break;
            }
            ((void (*)(u8 *, s32, u8 *, s32, s32, u8 *))dbg_printf_japanese_0012A200)(D_00479380, *(s32 *)(p + 4), str, a1, a2, chr_motion_get_name_001082E0(*(s32 *)(p + 0x758)));
            chr_motion_clear_refs_001084E0(p);
        }
    }
}

u8 *chr_format_data_dir_00107000(s32 a) {
    s32 k = (a >> 12) & 0xF;
    u8 *r = D_00498798;
    u8 *f = D_004793D8;
    s32 s = chr_get_type_name_00102E88(k);
    sprintf((s32)r, f, s, chr_type_to_letter_00102F78(k), a & 0xFFF);
    return r;
}

void chr_call_11C6E8_battle_idle_00107088(void) {
    cache_release_entry_0011C6E8(2, 0x903E7);
}

void chr_call_11CB58_battle_idle_00107098(void) {
    cache_lock_entry_0011CB58(2, 0x903E7);
}

void chr_battle_idle_register_001070A8(s32 a) {
    mem_set_block_name_00124FF0(a, D_004793F8, -1);
    mem_set_block_tag_bits_00126BB8((u8 *)a, 3);
    mem_set_block_type_00126BE0((u8 *)a, 5);
    cache_add_entry_0011CDB8(2, 0x903E7, a);
    cache_lock_entry_0011CB58(2, 0x903E7);
    cache_set_permanent_0011CA90(2, 0x903E7);
    cache_set_reading_state_0011CCA0(2, 0x903E7, 1);
}

s32 chr_battle_idle_is_loaded_00107138(void) {
    return cache_find_data_0011CA38(2, 0x903E7) != 0;
}

s32 chr_mgrp_has_battle_00107160(void) {
    return chr_mgrp_find_00106C00(2, 0, 0) != 0;
}

void chr_mgrp_add_battle_once_00107188(s32 a) {
    if (chr_mgrp_has_battle_00107160()) return;
    chr_mgrp_add_00106D40(a, 2, 0, 0);
    cache_set_reading_state_0011CCA0(2, 0x903E7, 0);
}

void chr_mgrp_remove_battle_001071E8(void) {
    chr_mgrp_remove_00106E10(2, 0, 0);
    cache_dispose_entry_0011C460(2, 0x903E7, 1);
}

void chr_mgrp_remove_resident_00107220(s32 arg0) {
    chr_mgrp_remove_00106E10(1, arg0, 0);
}

void chr_mgrp_remove_event_00107230(s32 arg0, s32 arg1) {
    chr_mgrp_remove_00106E10(0, arg1, arg0);
}

s32 chr_mgrp_has_event_00107240(s32 arg0, s32 arg1) {
    return chr_mgrp_find_00106C00(0, arg1, arg0) != 0;
}

void chr_mgrp_add_resident_00107268(s32 arg0, s32 arg1) {
    u8 buf[0x100];
    if (arg0 != 0) chr_mgrp_add_00106D40(arg0, 1, arg1, 0);
}

void chr_file_load_by_index_00107290(s32 arg0) {
    chr_data_request_event_motion_read_0011FF78(index_x18_plus3_00158178(atel_get_event_no_00147740(), arg0), arg0);
}

s32 chr_file_query_by_index_001072C8(s32 arg0) {
    s32 r = chr_data_get_event_motion_size_0011FF50(index_x18_plus3_00158178(atel_get_event_no_00147740(), arg0));
    return r;
}

void chr_mgrp_preload_resident_00107300(s32 a) {
    u8 buf[0x100];
    if (chr_mgrp_find_00106C00(1, a, 0)) return;
    if (!chr_file_query_by_index_001072C8(a)) chr_file_load_by_index_00107290(a);
    chr_data_read_sync_0011FB58(0);
}

extern void v_0011FD90(void) __asm__("func_0011FD90");

void chr_load_motion_group_thunk_00107358(void) {
    v_0011FD90();
}

s32 chr_motion_group_status_00107360(s32 arg0, s32 arg1) {
    s32 r = cache_exist_0011C958(2, (arg1 << 16) | arg0);
    if (r == 2) r = 0;
    return r;
}

s32 chr_motion_group_state_00107390(s32 arg0, s32 arg1) {
    s32 r = cache_exist_0011C958(2, (arg1 << 16) | arg0);
    return r;
}

void chr_mgrp_load_event_001073B8(s32 a, s32 b) {
    u8 buf[0x100];
    s32 k;
    s32 r;
    s32 t;
    if (chr_mgrp_find_00106C00(0, b, a) != 0) return;
    k = (b << 16) | a;
    r = ((s32 (*)(s32, s32))cache_exist_0011C958)(2, k);
    if (r == 2) { if (((s32 (*)(s32, s32))chr_data_request_resident_mgrp_read_0011FD90)(a, b)) return;
    r = 1;
    } if (r == 1) chr_data_read_sync_0011FB58(0);
    t = cache_get_data_0011C868(2, k);
    cache_lock_entry_0011CB58(2, k);
    chr_mgrp_add_00106D40(t, 0, b, a);
}

void chr_mgrp_remove_all_non_battle_00107488(void) {
    s32 i;
again:
    for (i = 0; i < 50; i++) {
        u8 *p = D_00498F90 + i * 0xC;
        if (*(s32 *)p && *(s16 *)(p + 4) != 2) {
            chr_mgrp_remove_00106E10(*(s16 *)(p + 4), *(s16 *)(p + 6), *(s32 *)(p + 8));
            goto again;
        }
    }
}
