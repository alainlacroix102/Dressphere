
void rcdt_tm2_free_data_001AE7D0(u8 *p) {
    if (*(s32 *)(p + 0x40)) { rc_free_0019F1F8(*(s32 *)(p + 0x40));
    *(s32 *)(p + 0x40) = 0;
    } if (*(s32 *)(p + 0x44)) { rc_free_0019F1F8(*(s32 *)(p + 0x44));
    *(s32 *)(p + 0x44) = 0;
    };
}

extern char D_00481818[];
extern char D_00481828[];
extern char D_00481840[];
extern char D_00481850[];
void rcdt_tm2_convert_clut_alpha_001AF158(s32);
void rcdt_tm2_copy_rect_001AEC20(u8 *p, s32 buf, s32 a2, s32 a3, s32 a4, s32 a5);

s32 rcdt_tm2_load_001AE820(u8 *p, s32 name, s32 flag) {
    s32 *r;
    u8 *hdr = p + 0x10;
    s32 h;
    s32 w;
    s32 ht;
    s32 size;
    s32 n;
    s32 buf;
    s32 buf2;

    h = rcdt_chunk_create_001ACA20();
    if (rcdt_chunk_load_file_001ACAF8(h, name) == 0) {
        if (h) rcdt_chunk_delete_001ACA60(h);
        dbg_printf_0019EBA0(D_00481828, D_00481818, 0x3F);
        dbg_printf_0019EBA0(D_00481840);
        return 0;
    }
    rcdt_tm2_free_data_001AE7D0(p);
    r = (s32 *)rcdt_parser_create_001ACC10();
    rcdt_parser_attach_001ACC98(r, h);
    rcdt_parser_read_bytes_001AD440((s32)r, p, 0x10);
    rcdt_parser_read_bytes_001AD440((s32)r, hdr, 0x30);
    *(s32 *)(p + 0x48) = rcdt_tm2_get_psm_from_header_001AF128(hdr);
    w = *(u16 *)(hdr + 0x14);
    ht = *(u16 *)(hdr + 0x16);
    switch (hdr[0x13]) {
    default:
        dbg_printf_0019EBA0(D_00481828, D_00481818, 0x58);
        dbg_printf_0019EBA0(D_00481850);
        return 0;
    case 4:
        size = w * ht / 2;
        break;
    case 5:
        size = w * ht;
        break;
    }
    n = *(u16 *)(hdr + 0xC) + 0x10;
    rcdt_parser_set_offset_001ACFC0(r, n);
    buf = rc_malloc_0019F180(size, (s32)D_00481818, 0x5E);
    *(s32 *)(p + 0x40) = buf;
    rcdt_parser_read_bytes_001AD440((s32)r, (u8 *)buf, size);
    rcdt_parser_set_offset_001ACFC0(r, n + *(s32 *)(hdr + 8));
    buf2 = rc_malloc_0019F180(*(s32 *)(hdr + 4), (s32)D_00481818, 0x63);
    *(u8 **)(p + 0x44) = (u8 *)buf2;
    rcdt_parser_read_bytes_001AD440((s32)r, (u8 *)buf2, *(s32 *)(hdr + 4));
    if (flag) rcdt_tm2_convert_clut_alpha_001AF158(*(s32 *)(p + 0x44));
    if (r) rcdt_parser_delete_001ACC50((s32)r);
    if (h) rcdt_chunk_delete_001ACA60(h);
    return 1;
}

s32 rcdt_tm2_load_convert_clut_alpha_001AEA28(u8 *p, s32 name) {
    s32 r = rcdt_tm2_load_001AE820(p, name, 1);
    return r;
}

s32 rcdt_tm2_load_keep_clut_alpha_001AEA48(u8 *p, s32 name) {
    s32 r = rcdt_tm2_load_001AE820(p, name, 0);
    return r;
}

s32 rcdt_tm2_upload_001AEA68(u8 *p, s32 x, s32 y) {
    u8 img[0x60];
    u8 *hdr = p + 0x10;

    ((s32 (*)(u8 *, s16, s16, s16, s16, s16, s16, s16))sceGsSetDefLoadImage)(img, x, y, *(s16 *)(p + 0x48), 0, 0, *(s16 *)(hdr + 0x14), *(s16 *)(hdr + 0x16));
    FlushCache(0);
    sceGsExecLoadImage(img, *(u32 *)(p + 0x40));
    return sceGsSyncPath(0, 0);
}

void rcdt_tm2_upload_rect_001AEAD8(u8 *p, s32 x, s32 y, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8) {
    u8 img[0x60];
    s32 w = (a5 + 7) & ~7;
    s32 ht = (a6 + 1) & ~1;
    s32 buf;

    buf = rc_calloc_0019F1A8(1, w * ht, (s32)D_00481818, 0xA2);
    rcdt_tm2_copy_rect_001AEC20(p, buf, a3, a4, a5, a6);
    ((s32 (*)(u8 *, s16, s16, s16, s16, s16, s16, s16))sceGsSetDefLoadImage)(img, x, y, *(s16 *)(p + 0x48), a7, a8, w, ht);
    FlushCache(0);
    sceGsExecLoadImage(img, buf);
    sceGsSyncPath(0, 0);
    rc_free_0019F1F8(buf);
}

typedef struct { u8 x[0x20]; } B32_001AECC0;

void rcdt_tm2_copy_rect_001AEC20(u8 *a0, s32 dst, s32 a2, s32 a3, s32 n, s32 count) {
    u8 *p = a0 + 0x10;
    u8 *src = *(u8 **)(a0 + 0x40) + (a3 * *(u16 *)(p + 0x14) + a2);
    s32 stride = (n + 7) & ~7;
    s32 i;

    for (i = 0; i < count; i++) {
        memcpy_lib(dst, src, n);
        dst += stride;
        src += *(u16 *)(p + 0x14);
    }
}

void rcdt_tm2_upload_clut_001AECC0(u8 *a0, s32 a1) {
    u8 buf[0x60];
    u8 pal[0x400];
    u8 *p = a0 + 0x10;

    if (*(u16 *)(p + 0xE) == 0x100) {
        sceGsSetDefLoadImage(buf, (s16)a1, 1, 0, 0, 0, 0x10, *(u16 *)(p + 0xE) / 16);
        FlushCache(0);
        sceGsExecLoadImage(buf, *(u32 *)(a0 + 0x44));
        sceGsSyncPath(0, 0);
    } else if (*(u16 *)(p + 0xE) == 0x10) {
        memset_lib((s32)pal, 0, 0x400);
        *(B32_001AECC0 *)pal = *(B32_001AECC0 *)*(u8 **)(a0 + 0x44);
        *(B32_001AECC0 *)(pal + 0x40) = *(B32_001AECC0 *)(*(u8 **)(a0 + 0x44) + 0x20);
        sceGsSetDefLoadImage(buf, (s16)a1, 1, 0, 0, 0, 0x10, 0x10);
        FlushCache(0);
        sceGsExecLoadImage(buf, (u32)pal);
        sceGsSyncPath(0, 0);
    }
}

void rcdt_tm2_calc_black_pixel_bounds_001AEE48(u8 *a0, s32 *ox, s32 *oy, s32 *ow, s32 *oh) {
    s32 used[0x100];
    u8 *pix;
    u8 *tex;
    u8 *p;
    s32 x, y;
    s32 minx, miny, maxx, maxy;
    u32 *clut = *(u32 **)(a0 + 0x44);
    memset_lib((s32)used, 0, 0x400);
    for (y = 0; y < 0x100; y++) {
        if (!(clut[y] & 0xFFFFFF)) used[y] = 1;
    }
    p = a0 + 0x10;
    tex = *(u8 **)(a0 + 0x40);
    pix = tex;
    minx = *(u16 *)(p + 0x14) - 1;
    miny = *(u16 *)(p + 0x16) - 1;
    maxx = 0;
    maxy = 0;
    for (y = 0; y < *(u16 *)(p + 0x16); y++) {
        for (x = 0; x < *(u16 *)(p + 0x14); x++, pix++) {
            if (used[*pix]) {
                if (x < minx) minx = x;
                if (maxx < x) maxx = x;
                if (y < miny) miny = y;
                if (maxy < y) maxy = y;
            }
        }
    }
    {
        s32 a = maxx - minx + 1;
        s32 b = maxy - miny + 1;
        *ox = minx;
        *oy = miny;
        *ow = a;
        *oh = b;
    }
}

void rcdt_tm2_calc_visible_pixel_bounds_001AEFB0(u8 *a0, s32 *ox, s32 *oy, s32 *ow, s32 *oh) {
    s32 used[0x100];
    u8 *pix;
    u8 *tex;
    u8 *p;
    s32 x, y;
    s32 minx, miny, maxx, maxy;
    u32 *clut = *(u32 **)(a0 + 0x44);
    memset_lib((s32)used, 0, 0x400);
    for (y = 0; y < 0x100; y++) {
        if (clut[y] & 0xFF000000) used[y] = 1;
    }
    p = a0 + 0x10;
    tex = *(u8 **)(a0 + 0x40);
    pix = tex;
    minx = *(u16 *)(p + 0x14) - 1;
    miny = *(u16 *)(p + 0x16) - 1;
    maxx = 0;
    maxy = 0;
    for (y = 0; y < *(u16 *)(p + 0x16); y++) {
        for (x = 0; x < *(u16 *)(p + 0x14); x++, pix++) {
            if (used[*pix]) {
                if (x < minx) minx = x;
                if (maxx < x) maxx = x;
                if (y < miny) miny = y;
                if (maxy < y) maxy = y;
            }
        }
    }
    {
        s32 rx = minx;
        s32 a = maxx - rx + 1;
        s32 b = maxy - miny + 1;
        if (rx & 1) {
            rx--;
            a++;
        }
        *ox = rx;
        *oy = miny;
        if (a & 1) a++;
        *ow = a;
        *oh = b;
    }
}

s32 rcdt_tm2_get_psm_from_header_001AF128(u8 *arg0) {
    s32 r = 0;
    if (arg0[0x13] != 0) r = D_00366A50[arg0[0x13] - 1];
    return r;
}

s32 snd_queue_push_range_00292768();

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    u8 *unk10;
    s32 unk14;
    s32 **unk18;
    u8 unk1C[0x198 - 0x1C];
    s32 unk198;
    s32 num;
    s32 vals[22];
    u8 unk1F8[0x40];
    s32 unk238;
} Obj1AF1C8;

void rcdt_tm2_convert_clut_alpha_001AF158(s32 a) {
    u32 *p = (u32 *)a;
    s32 i;
    for (i = 0; i < 256; i++) {
        u32 c = *p;
        u32 al = (c & 0xFF000000) >> 24;
        if (al) {
            al = (al << 7) / 0xFF;
            *p = (c & 0xFFFFFF) | (al << 24);
        } else {
            *p = 0;
        }
        p++;
    }
}

s32 return_minus_one_001AF1C0(void) {
    return -1;
}

void scrfx_create_work_001AF1C8(u8 *p, s32 a1, s32 a2, u8 *a3, s32 a4, s32 a5, s32 n, s32 a7, u8 *buf) {
    Obj1AF1C8 *o = (Obj1AF1C8 *)p;
    s32 i;

    ppp_mem_setup_00258FA8(buf, 0, (s32)a3, a4);
    D_00556614 = (s32)buf;
    o->unkC = a5;
    o->unk0 = 0;
    o->unk4 = a1;
    o->unk10 = buf;
    o->unk14 = n;
    o->unk8 = a2 + 0x10;
    o->unk18 = (s32 **)ppp_mem_alloc_002581E8((s32)buf, (s32)(buf + 0x10), n * 4);
    scrfx_node_list_init_001B14F8((s32 *)(p + 0x1C));
    if (actor_is_battle_mode_001B20B0()) {
        s8 *r;
        o->unk198 = get_low_byte_001D6460(a1);
        r = (s8 *)btl_build_hit_order_list_001E3A38(a1, (s32)(p + 0x19C), 1);
        for (i = 0; i < o->num; i++) {
            o->vals[i] = r[i];
        }
    }
    o->unk238 = 0;
    o->unk1F8[0] = 0x44;
    for (i = 0; i < n; i++) {
        s32 *r;
        u8 *d;
        oef_set_from_header_002BCFD8((void *)o->unk8);
        r = oef_get_data_002BCFF8(o->unk8, 8, i);
        d = o->unk10;
        {
            s32 w0 = r[5], w1 = r[6], w2 = r[7], w3 = r[8];
            o->unk18[i] = r;
            *(s32 *)(d + 0x20) = w0;
            *(s32 *)(d + 0x24) = w1;
            *(s32 *)(d + 0x28) = w2;
            *(s32 *)(d + 0x2C) = w3;
        }
        ppp_relocate_pdt_00258DB8((u8 *)r);
    }
    if (tk_sys_get_debug_enable_flag_0031C620() && tk_sys_get_debug_build_flag_0031C610()) {
        *(u8 **)0x1B0003C = p;
    }
    op_texqueue_add_range_002E0898(o->unk8, 0, 0x3E8, 0x800);
    snd_queue_push_range_00292768(o->unk8, 0, 0x3E8, 0x800);
}

void scrfx_update_001AF3A8(u8 *p) {
    s32 d = *(s32 *)(p + 0x10);
    s32 n = *(s32 *)(p + 0x18);
    D_00556614 = d;
    if (n) { ppp_mem_free_00258270((u8 *)d, d + 0x10, n);
    *(s32 *)(p + 0x18) = 0;
    } scrfx_node_list_clear_001B1548((s32 *)(p + 0x1C));
}

void scrfx_set_current_ppp_mng_001AF3E8(u8 *p) {
    D_00556614 = *(s32 *)(p + 0x10);
}

void scrfx_set_current_ppp_mng_001AF3F8(u8 *p) {
    D_00556614 = *(s32 *)(p + 0x10);
}

void scrfx_begin_frame_001AF408(u8 *p) {
    D_00556614 = *(s32 *)(p + 0x10);
    cam_copy_world_view_matrix_001B9608((s32)D_00556660);
    cam_copy_view_screen_matrix_001BA528((s32)D_00556760);
    sceVu0CopyMatrix((s32)D_00366CB0, D_00556660);
    *(f32 *)(D_00366CB0 + 0x30) = *(f32 *)(D_00366CB0 + 0x34) = *(f32 *)(D_00366CB0 + 0x38) = 0.0f;
    sceVu0InversMatrix(D_00366CB0, D_00366CB0);
    D_005568C8 = *(s32 *)(p + 0xC);
    scrfx_node_list_run_001B1588(p + 0x1C);
    if (scrfx_node_is_last_001B1660(p + 0x1C)) btl_effect_event_end_001D6190(*(s32 *)(p + 4));
    if (*(s32 *)(p + 0x200) == 0) scrfx_fade_draw_001AF8D0(p);
    scrfx_shake_update_001AFE70(p);
    scrfx_blur_update_001AFFD8(p);
    *(s32 *)(p + 0x238) += 1;
}

s32 scrfx_task_spawn_001AF500(s32 p) {
    s32 r = scrfx_task_alloc_001B00C0();
    scrfx_task_init_001B0138(r);
    scrfx_node_list_insert_sorted_001B1610(p + 0x1C, r);
    return r;
}

s32 scrfx_task_spawn_with_func_001AF548(s32 p, s32 a) {
    s32 r = scrfx_task_spawn_001AF500(p);
    scrfx_node_set_func_001B1328((u8 *)r, a);
    return r;
}

void scrfx_sprite_setup_001B1028(s32 *, s32, s32, s32);
/* flag word at +0xBC */
typedef struct { u32 lo:4; u32 m:8; u32 b12:1; u32 hi:19; } F_1AF638;
static inline void Vec4CopyVu(void *d, void *s) {
    __asm__ __volatile__("lqc2 $vf31, 0x0(%1)\n\tsqc2 $vf31, 0x0(%0)" : : "r"(d), "r"(s) : "memory");
}
void scrfx_task_update_anim_001AF588(u8 *a, u8 *b, s32 i, s32 x) {
    scrfx_model_part_setup_001B0A98((s32 *)(b + 0x280), (*(s32 **)(a + 0x18))[i], x, (s32)(b + 0x1F0), (s32)(b + 0x160), (s32)(b + 0x170));
}
void scrfx_task_attach_uvanim_001AF5A8(u8 *a, u8 *b) {
    s32 r = ((s32 (*)(s32, s32))oef_get_data_002BCFF8)(*(s32 *)(a + 8), 4);
    s32 *x = (s32 *)(b + 0x3B0);
    /* empty asm: only reproduces the original order of the argument setup */
    __asm__("" : "=r"(x) : "0"(x));
    scrfx_uvanim_setup_001B0D98(x, r, (s32)(b + 0x1F0), (s32)(b + 0x170));
}
void scrfx_task_setup_sprite_001AF5F0(u8 *a, u8 *b) {
    s32 r = ((s32 (*)(s32, s32))oef_get_data_002BCFF8)(*(s32 *)(a + 8), 4);
    s32 *x = (s32 *)(b + 0x440);
    /* empty asm: only reproduces the original order of the argument setup */
    __asm__("" : "=r"(x) : "0"(x));
    scrfx_sprite_setup_001B1028(x, r, (s32)(b + 0x1F0), (s32)(b + 0x170));
}
void scrfx_spawn_sprite_001AF638(u8 *a, s32 b, s32 c, s32 d, s32 e, void *f, void *g, void *h, s32 i, s32 j) {
    u8 *q;
    if (scrfx_node_is_last_001B1660(a + 0x1C)) {
        q = (u8 *)scrfx_task_spawn_001AF500((s32)a);
    } else {
        q = *(u8 **)(a + 0x24);
        if (!j && !scrfx_task_is_anim_done_001B09C8(q)) return;
    }
    scrfx_task_update_anim_001AF588(a, q, b, c);
    scrfx_task_attach_to_bone_001B0940(q, d, e);
    Vec4CopyVu(q + 0xD0, f);
    Vec4CopyVu(q + 0x100, g);
    Vec4CopyVu(q + 0x130, h);
    {
        u32 v = *(u32 *)(q + 0xBC);
        v &= 0xFFFFF00F;
        v &= 0xFFFFEFFF;
        *(u32 *)(q + 0xBC) = v | i;
    }
}

void scrfx_fade_start_001AF768(u8 *a, u8 *b, s32 c) {
    *(s32 *)(a + 0x1C0) = 1;
    __asm__ volatile("sqc2 $vf0, 0x0(%0)" : : "r"(a + 0x1D0) : "memory");
    __asm__ volatile("lqc2 $vf31, 0x0(%1)\n\tsqc2 $vf31, 0x0(%0)" : : "r"(a + 0x1E0), "r"(b) : "memory");
    *(s32 *)(a + 0x1F0) = c;
    *(s32 *)(a + 0x1FC) = 1;
    *(s32 *)(a + 0x1F4) = 0;
    *(s32 *)(a + 0x200) = 0;
}

extern u8 D_00366A70[];
extern u8 D_00481868[];

static inline void Vu0Copy_001AF798(void *d, void *s) {
    __asm__ volatile("lqc2 $vf31, 0x0(%1)\n\tsqc2 $vf31, 0x0(%0)" : : "r"(d), "r"(s) : "memory");
}

void scrfx_fade_start_from_to_001AF798(u8 *a, void *b, void *c, s32 d) {
    *(s32 *)(a + 0x1C0) = 1;
    Vu0Copy_001AF798(a + 0x1D0, b);
    Vu0Copy_001AF798(a + 0x1E0, c);
    *(s32 *)(a + 0x1FC) = 1;
    *(s32 *)(a + 0x1F0) = d;
    *(s32 *)(a + 0x1F4) = 0;
}

void scrfx_fade_reverse_001AF7C8(u8 *a) {
    u128 t;
    Vu0Copy_001AF798(&t, a + 0x1E0);
    Vu0Copy_001AF798(a + 0x1E0, a + 0x1D0);
    Vu0Copy_001AF798(a + 0x1D0, &t);
    *(s32 *)(a + 0x1F4) = 0;
    *(s32 *)(a + 0x1FC) = 1;
}

s32 scrfx_find_free_actor_slot_001AF800(s32 id) {
    s32 r = -1;
    s32 i;
    ((void (*)(u8 *))printf)(D_00481868);
    for (i = 0; i < 3; i++) {
        if (((s32 (*)(s32))btl_chr_get_model_001C6300)(i) == id) {
            r = i;
            break;
        }
    }
    if (r == -1) {
        for (i = 0xF; i < 0x1F; i++) {
            if (((s32 (*)(s32))btl_chr_get_model_001C6300)(i) == id) {
                r = i;
                break;
            }
        }
    }
    return r;
}

void scrfx_fade_draw_current_001AF8A0(void) {
    scrfx_fade_draw_001AF8D0(D_00366A70);
}

typedef struct { u8 pad0[0x1C0]; s32 x1C0; u8 pad1[0x3C]; s32 x200; } S_001AF8B0;

void scrfx_fade_set_counter_001AF8B0(s32 x) {
    S_001AF8B0 *p = (S_001AF8B0 *)D_00366A70;
    p->x200 = x;
    if (x != 0) p->x1C0 = 3;
}

// MATCH
static inline void Vu0Copy_001AF8D0(void *d, void *s) {
    __asm__ volatile("lqc2 $vf31, 0x0(%1)\n\tsqc2 $vf31, 0x0(%0)" : : "r"(d), "r"(s) : "memory");
}
static inline void Vu0Sub_001AF8D0(void *d, void *a, void *b) {
    __asm__ volatile("lqc2 $vf31, 0x0(%1)\n\tlqc2 $vf30, 0x0(%2)\n\t.word 0x4BFEFFEC /* vsub.xyzw $vf31, $vf31, $vf30 */\n\tsqc2 $vf31, 0x0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory");
}
static inline void Vu0Scale_001AF8D0(void *d, void *s, f32 k) {
    __asm__ volatile("lqc2 $vf31, 0x0(%1)\n\tqmtc2.ni %2, $vf30\n\t.word 0x4BFEFFD8 /* vmulx.xyzw $vf31, $vf31, $vf30x */\n\tsqc2 $vf31, 0x0(%0)" : : "r"(d), "r"(s), "r"(k) : "memory");
}
static inline void Vu0Add_001AF8D0(void *d, void *a, void *b) {
    __asm__ volatile("lqc2 $vf31, 0x0(%1)\n\tlqc2 $vf30, 0x0(%2)\n\t.word 0x4BFEFFE8 /* vadd.xyzw $vf31, $vf31, $vf30 */\n\tsqc2 $vf31, 0x0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory");
}
s32 scrfx_packet_add_fullscreen_quad_001AFAA0(s32 a0, s32 a1, u32 a2, u8 a3, u8 a4);
s32 gs_add_screen_rect_002BA738();
void scrfx_fade_draw_001AF8D0(u8 *p) {
    f32 v[4];
    u32 a;
    u32 col;
    u32 r, g, bb;
    if (*(s32 *)(p + 0x1F4) == 0) {
        Vu0Copy_001AF8D0(v, p + 0x1D0);
    } else if (*(s32 *)(p + 0x1F4) == *(s32 *)(p + 0x1F0)) {
        Vu0Copy_001AF8D0(v, p + 0x1E0);
    } else {
        f32 t = (f32)*(s32 *)(p + 0x1F4) / (f32)*(s32 *)(p + 0x1F0);
        Vu0Sub_001AF8D0(v, p + 0x1E0, p + 0x1D0);
        Vu0Scale_001AF8D0(v, v, t);
        Vu0Add_001AF8D0(v, v, p + 0x1D0);
    }
    a = (u8)(s32)v[3];
    if (a) {
        r = (u8)(s32)v[0];
        g = (u8)(s32)v[1];
        bb = (u8)(s32)v[2];
        col = r | (g << 8) | (bb << 16) | (a << 24);
        switch (*(s32 *)(p + 0x1C0)) {
        case 1:
            D_005568C8 = ((s32 (*)(u8 *, s32, u32, u8, u8))scrfx_packet_add_fullscreen_quad_001AFAA0)(p, D_005568C8, col, p[0x1F8], p[0x1F9]);
            break;
        case 2:
            D_005568C8 = ((s32 (*)(s32, u32, u8, u8))gs_add_screen_rect_002BA738)(D_005568C8, col, p[0x1F8], p[0x1F9]);
            break;
        case 3:
            ((void (*)(u8 *, u32, u8, u8))scrfx_draw_fullscreen_quad_001AFCC8)(p, col, p[0x1F8], p[0x1F9]);
            break;
        }
    }
    if (*(s32 *)(p + 0x1FC)) {
        if (*(s32 *)(p + 0x1F0) < ++*(s32 *)(p + 0x1F4)) {
            *(s32 *)(p + 0x1F4) = *(s32 *)(p + 0x1F0);
            *(s32 *)(p + 0x1FC) = 0;
        }
    }
}

typedef union {
    u64 d[2];
    u32 w[4];
} Q_001AFAA0;

void D_001AFC70(s32 a0, s32 a1);

s32 scrfx_packet_add_fullscreen_quad_001AFAA0(s32 a0, s32 a1, u32 a2, u8 a3, u8 a4) {
    s32 ctx[4];
    s32 xy[4];
    Q_001AFAA0 *p;
    u8 *src;
    rc_packet_clear_0019F2C8(ctx);
    rc_dmapacket_begin_0019F370(ctx, a1);
    p = (Q_001AFAA0 *)ctx[1];
    p->d[0] = 0x1000000000000004;
    p->d[1] = 0xE;
    p++;
    p->d[1] = 0x47;
    p->d[0] = 0;
    p++;
    p->d[0] = 0x131000108;
    p->d[1] = 0x4E;
    p++;
    p->d[1] = 0x42;
    p->w[0] = a3;
    p->w[1] = a4;
    p++;
    p->d[0] = a2;
    p->d[1] = 1;
    p++;
    xy[0] = 0x7000;
    xy[1] = 0x7300;
    xy[2] = 0x9000;
    xy[3] = 0x8D00;
    p->d[0] = 0x2023400000000001;
    p->d[1] = 0x55;
    p++;
    p->w[0] = xy[0];
    p->w[1] = xy[1];
    p->w[2] = 0;
    p->w[3] = 0;
    p++;
    p->w[0] = xy[2];
    p->w[1] = xy[3];
    p->w[2] = 0;
    p->w[3] = 0;
    p++;
    p->d[0] = 0x1000000000000002;
    p->d[1] = 0xE;
    p++;
    src = D_005770F0;
    p->d[0] = *(u64 *)(src + 0x30);
    p->d[1] = *(u64 *)(src + 0x38);
    p++;
    p->d[0] = *(u64 *)(src + 0x60);
    p->d[1] = *(u64 *)(src + 0x68);
    p++;
    ctx[1] = (s32)p;
    rc_dmapacket_end_0019F3B8(ctx);
    task_add_group0_002BA5F8((s32)D_001AFC70, a0, ctx[0], 1);
    return ctx[1];
}

void D_001AFC70(s32 a0, s32 a1) {
    s32 id = sceDmaGetChan(2);
    FlushCache(0);
    sceDmaSend(id, a1);
    sceDmaSync(id, 0, 0);
}

void scrfx_draw_fullscreen_quad_001AFCC8(s32 a0, u32 a1, u8 a2, u8 a3) {
    s32 ctx[4];
    s32 xy[4];
    Q_001AFCC8 *p;
    u8 *src;
    rc_packet_clear_0019F2C8(ctx);
    rc_dmapacket_begin_0019F370(ctx, D_003543C8);
    p = (Q_001AFCC8 *)ctx[1];
    p->d[0] = 0x1000000000000004;
    p->d[1] = 0xE;
    p++;
    p->d[1] = 0x47;
    p->d[0] = 0;
    p++;
    p->d[0] = 0x131000108;
    p->d[1] = 0x4E;
    p++;
    p->d[1] = 0x42;
    p->w[0] = a2;
    p->w[1] = a3;
    p++;
    p->d[0] = a1;
    p->d[1] = 1;
    p++;
    xy[0] = 0x7000;
    xy[1] = 0x7300;
    xy[2] = 0x9000;
    xy[3] = 0x8D00;
    p->d[0] = 0x2023400000000001;
    p->d[1] = 0x55;
    p++;
    p->w[0] = xy[0];
    p->w[1] = xy[1];
    p->w[2] = 0;
    p->w[3] = 0;
    p++;
    p->w[0] = xy[2];
    p->w[1] = xy[3];
    p->w[2] = 0;
    p->w[3] = 0;
    p++;
    p->d[0] = 0x1000000000000002;
    p->d[1] = 0xE;
    p++;
    src = D_005770F0;
    p->d[0] = *(u64 *)(src + 0x30);
    p->d[1] = *(u64 *)(src + 0x38);
    p++;
    p->d[0] = *(u64 *)(src + 0x60);
    p->d[1] = *(u64 *)(src + 0x68);
    p++;
    ctx[1] = (s32)p;
    rc_dmapacket_end_0019F3B8(ctx);
    rc_dmapacket_send_0019F410(ctx);
}

void scrfx_shake_update_001AFE70(u8 *p) {
    s32 n;
    s32 odd;
    f32 s;
    f32 v;
    f32 x;
    f32 y;
    if (*(s32 *)(p + 0x220) != 0) {
        n = *(s32 *)(p + 0x204);
        if (n != 0) {
            odd = n & 1;
            s = D_00405C20[((u32)((s32)(*(f32 *)(p + 0x21C) * 65536.0f / 6.2831855f) + 0x4000) >> 4) & 0xFFF];
            if (n >= 3 && *(s32 *)(p + 0x20C) > 0) {
                s *= (f32)(*(s32 *)(p + 0x20C) - *(s32 *)(p + 0x210)) / (f32)*(s32 *)(p + 0x20C);
            }
            v = (f32)(*(s32 *)(p + 0x214) + rand() % *(s32 *)(p + 0x218));
            if (odd) {
                x = s * v;
                y = 0.0f;
            } else {
                x = 0.0f;
                y = s * v;
            }
            *(f32 *)(p + 0x21C) += *(f32 *)(p + 0x208);
            *(s32 *)(p + 0x210) += 1;
            if (*(s32 *)(p + 0x210) <= *(s32 *)(p + 0x20C)) {
                cam_view_set_offset_001BA4A0(x, y);
            } else {
                cam_view_set_offset_001BA4A0(0.0f, 0.0f);
                *(s32 *)(p + 0x220) = 0;
            }
        }
    }
}

void scrfx_wait_effect_handle_done_001B16B8(s32);
s32 scrfx_afterimage_create_001B19A8(void);
void func_202B000(s32, s32, s32, s32);
void func_202B060(s32, s32);

void scrfx_blur_update_001AFFD8(u8 *p) {
    s32 v;
    s32 mode;
    if (*(s32 *)(p + 0x234) == 0) return;
    mode = *(s32 *)(p + 0x224);
    if (mode == 0) return;
    v = *(s32 *)(p + 0x228);
    if (mode == 2 && *(s32 *)(p + 0x22C) > 0) {
        v = v * (*(s32 *)(p + 0x22C) - *(s32 *)(p + 0x230)) / *(s32 *)(p + 0x22C);
    }
    *(s32 *)(p + 0x230) += 1;
    if (*(s32 *)(p + 0x22C) >= *(s32 *)(p + 0x230)) {
        screen_effect_set_frame_blend_00121D30(v);
        return;
    }
    screen_effect_set_frame_blend_00121D30(0);
    *(s32 *)(p + 0x234) = 0;
}

void scrfx_reset_and_create_task_001B0078(void) {
    scrfx_wait_ef_pray_check_001B1678(0);
    scrfx_wait_effect_handle_done_001B16B8(0);
    func_202B000(0, 0, 0, 0);
    func_202B060(0, 0);
    scrfx_afterimage_create_001B19A8();
}

s32 scrfx_task_alloc_001B00C0(void) {
    s32 r = ppp_mem_alloc_002581E8(D_00556614, D_00556614 + 0x10, 0x510);
    scrfx_task_init_001B0138(r);
    return r;
}

void scrfx_task_free_001B0108(s32 p) {
    scrfx_task_destroy_001B01E8(p);
    ppp_mem_free_00258270((u8 *)D_00556614, D_00556614 + 0x10, p);
}

void D_001B0238(s32 a);

void scrfx_task_init_001B0138(s32 a) {
    u8 *p = (u8 *)a;
    memset_lib(a, 0, 0x510);
    scrfx_node_init_001B1210((s32 *)a);
    *(void **)(p + 0xB4) = (void *)scrfx_task_destroy_001B01E8;
    *(void **)(p + 0xB0) = (void *)D_001B0238;
    *(s32 *)(p + 0x13C) = 0;
    *(s32 *)(p + 0x16C) = 0;
    *(f32 *)(p + 0x130) = 1.0f;
    *(f32 *)(p + 0x134) = 1.0f;
    *(f32 *)(p + 0x138) = 1.0f;
    *(f32 *)(p + 0x160) = 1.0f;
    *(f32 *)(p + 0x164) = 1.0f;
    *(f32 *)(p + 0x168) = 1.0f;
    *(f32 *)(p + 0x170) = 1.0f;
    *(f32 *)(p + 0x174) = 1.0f;
    *(f32 *)(p + 0x178) = 1.0f;
    *(f32 *)(p + 0x17C) = 1.0f;
    sceVu0UnitMatrix(p + 0x1B0);
    sceVu0UnitMatrix(p + 0x1F0);
    sceVu0UnitMatrix(p + 0x230);
    scrfx_model_part_init_001B0A40(p + 0x280);
    scrfx_uvanim_init_001B0D58((s32)(p + 0x3B0));
    scrfx_sprite_init_001B1010((s32)(p + 0x440));
}

void D_001B0238(s32 a);
void scrfx_task_integrate_motion_001B0278(u8 *);
void scrfx_model_part_draw_001B0B28(u8 *);
void stub_scrfx_001B1020(u8 *);
void scrfx_sprite_update_001B1088(u8 *);

void scrfx_task_destroy_001B01E8(s32 p) {
    ((void (*)(u8 *))stub_scrfx_001B0A90)((u8 *)p + 0x280);
    ((void (*)(u8 *))stub_scrfx_001B0D90)((u8 *)p + 0x3B0);
    ((void (*)(u8 *))stub_scrfx_001B1020)((u8 *)p + 0x440);
    stub_scrfx_001B1260(p);
}

void scrfx_task_set_flags_1_001B0228(u8 *p) {
    *(s32 *)(p + 0xBC) = 1;
}

void D_001B0238(s32 a) {
    ((void (*)(u8 *))scrfx_task_integrate_motion_001B0278)((u8 *)a);
    scrfx_task_update_matrix_001B0520((u8 *)a);
    scrfx_model_part_draw_001B0B28((u8 *)a + 0x280);
    scrfx_uvanim_update_001B0DB8((u8 *)a + 0x3B0);
    ((void (*)(u8 *))scrfx_sprite_update_001B1088)((u8 *)a + 0x440);
}


static inline void func_001B0278_add3(u8 *d, u8 *a, u8 *b) {
    __asm__ volatile("lqc2 $vf31, 0x0(%1)\n\tlqc2 $vf30, 0x0(%2)\n\t.word 0x4BDEFFE8 /* vadd.xyz $vf31, $vf31, $vf30 */\n\tsqc2 $vf31, 0x0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory");
}

static inline void func_001B0278_add4(u8 *d, u8 *a, u8 *b) {
    __asm__ volatile("lqc2 $vf31, 0x0(%1)\n\tlqc2 $vf30, 0x0(%2)\n\t.word 0x4BFEFFE8 /* vadd.xyzw $vf31, $vf31, $vf30 */\n\tsqc2 $vf31, 0x0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory");
}

static inline void func_001B0278_scale(void *d, void *a, f32 s) {
    __asm__ volatile("lqc2 $vf31, 0x0(%1)\n\tqmtc2.ni %2, $vf30\n\t.word 0x4BDEFFD8 /* vmulx.xyz $vf31, $vf31, $vf30x */\n\tsqc2 $vf31, 0x0(%0)" : : "r"(d), "r"(a), "r"(s) : "memory");
}

static inline void func_001B0278_copy(void *d, void *a) {
    __asm__ volatile("lqc2 $vf31, 0x0(%1)\n\tsqc2 $vf31, 0x0(%0)" : : "r"(d), "r"(a) : "memory");
}

void scrfx_task_integrate_motion_001B0278(u8 *p) {
    f32 m[16];
    f32 v[4];
    f32 m2[16];
    f32 m3[16];
    f32 d[4];
    f32 e[4];
    f32 m4[16];
    f32 w[4];

    func_001B0278_add3(p + 0xE0, p + 0xE0, p + 0xF0);
    func_001B0278_add3(p + 0xD0, p + 0xD0, p + 0xE0);
    func_001B0278_add3(p + 0x110, p + 0x110, p + 0x120);
    func_001B0278_add3(p + 0x100, p + 0x100, p + 0x110);
    func_001B0278_add3(p + 0x140, p + 0x140, p + 0x150);
    func_001B0278_add3(p + 0x130, p + 0x130, p + 0x140);
    func_001B0278_add4(p + 0x180, p + 0x180, p + 0x190);
    func_001B0278_add4(p + 0x170, p + 0x170, p + 0x180);
    func_001B0278_scale(v, p + 0x100, 11.377778f);
    sceVu0UnitMatrix(m);
    bbox_set_scale_from_vec_0019E870((u8 *)m, (f32 *)(p + 0x130));
    if (*(s32 *)(p + 0xBC) & 0x2000) {
        sceVu0UnitMatrix(m2);
        d[0] = d[1] = d[2] = d[3] = 0.0f;
        ((void (*)(f32 *, f32 *, f32 *, f32 *))mat_rot_trans_yxz_002BDBC0)(m3, m, v, d);
        v[0] = v[1] = v[2] = v[3] = 0.0f;
        func_001B0278_scale(d, p + 0xE0, -1.0f);
        vec3_normalize_0019E728((u8 *)d);
        func_001B0278_copy(m2 + 8, d);
        e[0] = 0.0f;
        e[1] = -1.0f;
        e[2] = 0.0f;
        e[3] = 0.0f;
        vec3_cross_0019E588(m2, d, e);
        vec3_normalize_0019E728((u8 *)m2);
        vec3_cross_0019E588(m2 + 4, m2, m2 + 8);
        vec3_normalize_0019E728((u8 *)(m2 + 4));
        sceVu0MulMatrix(m, m2, m3);
    }
    if (*(s32 *)(p + 0xBC) & 0x4000) {
        v[0] = v[1] = 0.0f;
        sceVu0UnitMatrix(m4);
        w[0] = w[1] = w[2] = w[3] = 0.0f;
        ((void (*)(f32 *, f32 *, f32 *, f32 *))mat_rot_trans_yxz_002BDBC0)(m4, m4, v, w);
        sceVu0MulMatrix(m, m4, m);
        sceVu0MulMatrix(m, D_00366CB0, m);
        v[2] = 0.0f;
    }
    ((void (*)(u8 *, f32 *, f32 *, u8 *))mat_rot_trans_yxz_002BDBC0)(p + 0x1B0, m, v, p + 0xD0);
}

void scrfx_task_update_matrix_001B0520(u8 *a) {
    if ((*(u64 *)(a + 0xB8) & 0x110000000000) != 0x100000000000) { scrfx_task_calc_parent_matrix_001B0590(a, a + 0x230);
    *(s32 *)(a + 0xBC) |= 0x1000;
    } sceVu0MulMatrix(a + 0x1F0, a + 0x230, a + 0x1B0);
}

s32 map_obj_get_matrix_001840D8();
void list_append_node_001B0800();

static inline void vcopy_1B0590(f32 *d, f32 *s) {
    __asm__ volatile("lqc2 $vf31, 0x0(%1)\n\tsqc2 $vf31, 0x0(%0)" : : "r"(d), "r"(s) : "memory");
}

void scrfx_task_calc_parent_matrix_001B0590(u8 *a, u8 *m) {
    f32 v[4];
    f32 w[4];
    f32 r[4];
    f32 *p;

    if (!(*(s32 *)(a + 0xBC) & 6)) {
        u8 *o = *(u8 **)(a + 0xC0);
        if (o) {
            sceVu0CopyMatrix((s32)m, o + 0x1F0);
        } else {
            sceVu0UnitMatrix(m);
        }
    } else if (*(s32 *)(a + 0xBC) & 2) {
        actor_get_bone_matrix_001B2430(*(s32 *)(a + 0x270), *(s32 *)(a + 0x274), m);
    } else {
        map_obj_get_matrix_001840D8(*(s32 *)(a + 0x270), m);
    }
    if (*(s32 *)(a + 0xBC) & 0x20) {
        p = (f32 *)(m + 0x20);
        vcopy_1B0590(v, p);
        v[1] = 0.0f;
        vec3_normalize_0019E728((u8 *)v);
        if (v[0] != 0.0f || v[1] != 0.0f || v[2] != 0.0f) {
            vcopy_1B0590(p, v);
            w[0] = 0.0f;
            w[1] = 1.0f;
            w[2] = 0.0f;
            w[3] = 0.0f;
            vec3_cross_0019E588((f32 *)m, v, w);
            vec3_cross_0019E588((f32 *)(m + 0x10), (f32 *)m, p);
        } else {
            sceVu0UnitMatrix(m);
        }
    }
    if (*(s32 *)(a + 0xBC) & 0x10) {
        vcopy_1B0590(w, (f32 *)(m + 0x30));
        r[0] = r[1] = r[2] = r[3] = 0.0f;
        r[1] = -chr_get_direction_wrapped_00117518(actor_get_model_001B20D0(*(s32 *)(a + 0x270))) * 651.89862f - 1024.0f;
        sceVu0UnitMatrix(m);
        mat_rot_trans_yxz_002BDBC0(m, m, r, w);
    }
    if (*(s32 *)(a + 0xBC) & 0x40) {
        f32 *f = (f32 *)m;
        f[0] = 1.0f;
        f[1] = 0.0f;
        f[2] = 0.0f;
        f[3] = 0.0f;
        f[4] = 0.0f;
        f[5] = 1.0f;
        f[6] = 0.0f;
        f[7] = 0.0f;
        f[8] = 0.0f;
        f[9] = 0.0f;
        f[11] = 0.0f;
        f[10] = 1.0f;
    }
    if (!(*(s32 *)(a + 0xBC) & 0x80)) {
        vec3_normalize_0019E728(m);
        vec3_normalize_0019E728(m + 0x10);
        vec3_normalize_0019E728(m + 0x20);
    }
}

void scrfx_task_add_child_001B07B8(u8 *a, u8 *b) {
    if (*(u8 **)(a + 0xC4) == 0) {
        *(u8 **)(a + 0xC4) = b;
    } else {
        list_append_node_001B0800(*(u8 **)(a + 0xC4), b);
    }
    *(u8 **)(b + 0xC0) = a;
}

typedef struct Node_1B0800 {
    u8 pad0[0xC0];
    struct Node_1B0800 *parent;
    struct Node_1B0800 *child;
    struct Node_1B0800 *prev;
    struct Node_1B0800 *next;
} Node_1B0800;

void list_append_node_001B0800(Node_1B0800 *a, Node_1B0800 *b) {
    while (a->next) a = a->next;
    a->next = b;
    b->prev = a;
}

void scrfx_task_unlink_001B0838(Node_1B0800 *n) {
    Node_1B0800 *p;
    Node_1B0800 *q;

    p = n->child;
    if (p) {
        if (n->parent) {
            if (n->parent->child == n) n->parent->child = p;
            for (q = p; q; q = q->next) q->parent = n->parent;
        }
        if (n->prev) {
            n->prev->next = n->child;
            n->child->prev = n->prev;
        }
        if (n->next) {
            q = n->child;
            while (q->next) q = q->next;
            n->next->prev = q;
            q->next = n->next;
        }
    } else {
        if (n->parent && n->parent->child == n) n->parent->child = n->next;
        if (n->prev) n->prev->next = n->next;
        if (n->next) n->next->prev = n->prev;
    }
    n->prev = 0;
    n->next = 0;
    n->child = 0;
    n->parent = 0;
}

void scrfx_task_attach_to_bone_001B0940(u8 *p, s32 a, s32 b) {
    *(s32 *)(p + 0x274) = b;
    *(s32 *)(p + 0x270) = a;
    *(u32 *)(p + 0xBC) = (*(u32 *)(p + 0xBC) & 0xFFFFFFF9) | 2;
}

void scrfx_task_attach_to_bone_index_001B0968(u8 *p, s32 a, s32 b) {
    scrfx_task_attach_to_bone_001B0940(p, a, chr_get_locator_node_0010B5F0(actor_get_model_001B20D0(a), b, 0));
}

s32 scrfx_task_is_anim_done_001B09C8(void *arg0) {
    return (*(s32 *)((u8 *)arg0 + 0x280) & 1) ^ 1;
}

s32 scrfx_task_is_uvanim_done_001B09D8(u8 *p) {
    return (*(s32 *)(p + 0x3B0) & 1) ^ 1;
}

void scrfx_task_set_attach_flags_001B09E8(u8 *p, s32 a) {
    scrfx_task_clear_attach_flags_001B0A28(p);
    *(s32 *)(p + 0xBC) |= a;
}

void scrfx_task_clear_attach_flags_001B0A28(u8 *arg0) {
    *(u32 *)(arg0 + 0xBC) &= 0xFFFFF00F;
}

void scrfx_model_part_init_001B0A40(u8 *p) {
    memset_lib((s32)p, 0, 0x130);
    *(s32 *)(p + 0x6C) = 1;
    *(f32 *)(p + 0x5C) = 1.0f;
    *(f32 *)(p + 0x120) = 1.0f;
    *(f32 *)(p + 0x124) = 1.0f;
    *(f32 *)(p + 0x128) = 1.0f;
    *(s32 *)(p + 0x12C) = 0;
}

void stub_scrfx_001B0A90(void) {

}

void scrfx_model_part_setup_001B0A98(s32 *p, s32 a, s32 b, s32 c, s32 d, s32 e) {
    p[0] = 1;
    p[1] = a;
    p[2] = b;
    p[3] = (s32)ppp_get_entry_data_00259DE8(a, b, 0);
    p[0x46] = e;
    p[0x44] = c;
    p[0x45] = d;
    *(f32 *)(p + 0x1E) = 1.0f;
    *(f32 *)(p + 0x1D) = 1.0f;
    *(f32 *)(p + 0x1C) = 1.0f;
}

void ppp_build_scaled_matrix_002587F8(u8 *);
void ppp_mng_init_00258AF0(u8 *, s32, s32 *, s32);

static inline void h_001B0B28_kill(u8 *m, u8 *p, u8 *o) {
    D_00556614 = (s32)m;
    ppp_obj_free_all_00258778(o);
    *(s32 *)p = 0;
}

static inline s32 h_001B0B28_step(u8 *m, u8 *o) {
    D_00556614 = (s32)m;
    return ppp_mng_update_frame_00259588(o, 0x30);
}

void scrfx_model_part_draw_001B0B28(u8 *p) {
    s32 f = *(s32 *)p;
    if (f & 1) {
        u8 *m = (u8 *)D_00556614;
        u8 *q = *(u8 **)(p + 4);
        u8 *o = p + 0x10;
        s32 t0 = *(s32 *)(q + 0x14);
        s32 t1 = *(s32 *)(q + 0x18);
        s32 t2 = *(s32 *)(q + 0x1C);
        s32 t3 = *(s32 *)(q + 0x20);
        f32 *v;
        f32 *c;
        *(s32 *)(m + 0x20) = t0;
        *(s32 *)(m + 0x24) = t1;
        *(s32 *)(m + 0x28) = t2;
        *(s32 *)(m + 0x2C) = t3;
        if (!(f & 2)) {
            s32 i2 = *(s32 *)(p + 8);
            s32 *t = *(s32 **)(q + 0x10);
            D_00556614 = (s32)m;
            ((void (*)(u8 *, s32, s32, s32))ppp_mng_init_00258AF0)(o, 0x1000, t[i2], 1);
            *(s32 *)p |= 2;
        }
        ppp_build_scaled_matrix_002587F8(o);
        if (*(void **)(p + 0x110)) sceVu0CopyMatrix((s32)D_00556620, *(void **)(p + 0x110));
        v = *(f32 **)(p + 0x114);
        if (v) {
            D_005568A0[0] = v[0] * *(f32 *)(p + 0x120);
            D_005568A0[1] = v[1] * *(f32 *)(p + 0x124);
            D_005568A0[2] = v[2] * *(f32 *)(p + 0x128);
        }
        c = *(f32 **)(p + 0x118);
        if (c) {
            s32 i;
            for (i = 0; i < 4; i++) {
                if (c[i] < 0.0f) ((s16 *)(o + 0xD0))[i] = 0;
                else ((s16 *)(o + 0xD0))[i] = c[i] * 4096.0f;
            }
        }
        *(f32 *)(o + 0x60) = vec3_length_0019E6D0((f32 *)D_00556620);
        *(f32 *)(o + 0x64) = vec3_length_0019E6D0((f32 *)(D_00556620 + 0x10));
        *(f32 *)(o + 0x68) = vec3_length_0019E6D0((f32 *)(D_00556620 + 0x20));
        sceVu0MulMatrix(D_005566A0, D_00556660, D_00556620);
        sceVu0MulMatrix(D_005567A0, D_00556760, D_005566A0);
        if (h_001B0B28_step((u8 *)D_00556614, o)) {
            h_001B0B28_kill((u8 *)D_00556614, p, o);
        }
    }
}

void scrfx_uvanim_init_001B0D58(s32 p) {
    memset_lib(p, 0, 0x90);
    *(s16 *)(p + 0x44) = 0x200;
}

void stub_scrfx_001B0D90(void) {

}

void scrfx_uvanim_setup_001B0D98(s32 *p, s32 a, s32 b, s32 c) {
    p[8] = (s32)(p + 0x14);
    p[1] = a;
    p[0x12] = b;
    p[0x13] = c;
    p[0] = 1;
}

void scrfx_uvanim_update_001B0DB8(u8 *p) {
    if (*(s32 *)p & 1) { scrfx_uvanim_draw_001B0E00(p);
    scrfx_uvanim_advance_001B0F68(p);
    };
}

typedef struct { s16 x0; s16 x2; s8 x4; u8 pad[3]; } AnE;
typedef struct { u8 pad[6]; s16 n; u8 pad2[8]; AnE e[1]; } AnH;
void scrfx_uvanim_draw_001B0E00(u8 *a) {
    u8 *m = a + 0x50;
    s32 base = *(s32 *)(a + 4);
    u8 *q = a + 0x10;
    AnE *e = &((AnH *)base)->e[*(s16 *)(a + 0x42)];
    f32 *c;
    s32 r, g, b, al;
    sceVu0MulMatrix(m, D_00556660, *(void **)(a + 0x48));
    sceVu0MulMatrix(m, D_00556760, m);
    c = *(f32 **)(a + 0x4C);
    r = c[0] * 128.0f;
    g = c[1] * 128.0f;
    b = c[2] * 128.0f;
    al = c[3] * 128.0f;
    *(s16 *)(q + 2) = 0x80;
    if (r >= 0) q[4] = r < 0x100 ? r : 0xFF;
    else q[4] = 0;
    if (g >= 0) q[5] = g < 0x100 ? g : 0xFF;
    else q[5] = 0;
    if (b >= 0) q[6] = b < 0x100 ? b : 0xFF;
    else q[6] = 0;
    if (al >= 0) q[7] = al < 0x100 ? al : 0xFF;
    else q[7] = 0;
    *(s32 *)(q + 0x14) = D_005568C8;
    D_005568C8 = ((s32 (*)(s32, void *))oef_draw_model_002DC4F0)(base + e->x0, q);
}
void scrfx_uvanim_advance_001B0F68(u8 *a) {
    AnH *base;
    AnE *e;
    base = *(AnH **)(a + 4);
    e = &base->e[*(s16 *)(a + 0x42)];
    *(s16 *)(a + 0x40) += *(s16 *)(a + 0x44);
    if (*(s16 *)(a + 0x40) >= e->x2) {
        *(s16 *)(a + 0x40) -= e->x2;
        *(s16 *)(a + 0x42) += 1;
        if (*(s16 *)(a + 0x42) >= base->n) {
            if (e->x4 & 0x80) {
                *(s16 *)(a + 0x42) = 0;
                *(s16 *)(a + 0x40) = 0;
            } else {
                *(s16 *)(a + 0x42) -= 1;
                *(s16 *)(a + 0x40) = 0;
                *(u32 *)a &= 0xFFFFFFFE;
            }
        }
    }
}
void scrfx_sprite_init_001B1010(s32 a) {
    memset_lib(a, 0, 0xD0);
}

typedef struct {
    s32 flags;
    void *x4;
    u8 x8;
    u8 pad9[0x17];
    u8 *mtx;
    u8 *x24;
    u8 *x28;
    u8 *x2C;
} Sub_001B1028;
typedef struct {
    s32 flags;
    s32 x4;
    u8 pad8[8];
    Sub_001B1028 sub;
    u8 pad40[0x40];
    s32 x80;
    s32 x84;
    u8 pad88[8];
    u8 mtx[0x40];
} Obj_001B1028;
extern u8 D_00556820[];
extern u8 D_00556860[];
void scrfx_sprite_draw_001B10D0(u8 *a);

void stub_scrfx_001B1020(u8 *a) {
}

void scrfx_sprite_setup_001B1028(s32 *arg, s32 a, s32 b, s32 c) {
    Obj_001B1028 *p = (Obj_001B1028 *)arg;
    Sub_001B1028 *s;
    s32 type = 0x1C;
    s32 mode;

    s = &p->sub;
    p->x80 = b;
    p->flags = 1;
    p->x4 = a;
    mode = 0x44;
    p->x84 = c;
    s->x4 = (void *)D_003543C8;
    s->flags = type;
    s->x8 = mode;
    s->mtx = p->mtx;
    s->x24 = D_00556860;
    s->x28 = D_00556820;
    s->x2C = (u8 *)b;
}

extern void func_001B1208_a(u8 *a) __asm__("func_001B1208");
void scrfx_sprite_update_001B1088(u8 *a) {
    if (*(s32 *)a & 1) {
        scrfx_sprite_draw_001B10D0(a);
        func_001B1208_a(a);
    }
}

void scrfx_sprite_draw_001B10D0(u8 *a) {
    u8 *q = a + 0x10;
    u8 *m = a + 0x90;
    f32 *c;
    s32 r, g, b, al;
    s32 x;
    sceVu0MulMatrix(m, D_00556660, *(void **)(a + 0x80));
    sceVu0MulMatrix(m, D_00556760, m);
    c = *(f32 **)(a + 0x84);
    r = c[0] * 128.0f;
    g = c[1] * 128.0f;
    b = c[2] * 128.0f;
    al = c[3] * 128.0f;
    if (r >= 0) q[0x18] = r < 0x100 ? r : 0xFF;
    else q[0x18] = 0;
    if (g >= 0) q[0x19] = g < 0x100 ? g : 0xFF;
    else q[0x19] = 0;
    if (b >= 0) q[0x1A] = b < 0x100 ? b : 0xFF;
    else q[0x1A] = 0;
    if (al >= 0) q[0x1B] = al < 0x100 ? al : 0xFF;
    else q[0x1B] = 0;
    x = *(s32 *)(a + 4);
    *(s32 *)(q + 0x34) = D_005568C8;
    D_005568C8 = md_draw_002C0D18(x, q);
}
void stub_scrfx_001B1208(void) {
}

void scrfx_node_init_001B1210(s32 *p) {
    memset_lib((s32)p, 0, 0xBC);
    p[0x2E] = 0x8000;
    p[0x2D] = (s32)stub_scrfx_001B1260;
    p[0] |= 1;
}

void stub_scrfx_001B1260(s32 a) {

}

typedef struct S_001B1268 {
    u32 flags;
    u8 pad4[8];
    void (*tbl[40])(struct S_001B1268 *);
    s32 idx;
    void (*cb)(struct S_001B1268 *);
} S_001B1268;

void scrfx_node_run_001B1268(u8 *a) {
    S_001B1268 *p = (S_001B1268 *)a;
    u32 flags = p->flags;
    u32 f;
    do {
        p->flags = flags & 0xFFFFFFFD;
        if (p->tbl[p->idx] != 0) p->tbl[p->idx](p);
        f = p->flags;
        flags = f;
    } while (f & 2);
    if (p->cb != 0 && !(f & 4)) p->cb(p);
}

void scrfx_node_call_destructor_001B1300(u8 *arg0) {
    void (*fp)(void) = *(void (**)(void))(arg0 + 0xB4);
    if (fp != 0) fp();
}

void scrfx_node_set_func_001B1328(u8 *p, s32 a) {
    p += *(s32 *)(p + 0xAC) * 4;
    *(s32 *)(p + 0xC) = a;
}

void scrfx_node_set_func_rerun_001B1340(u8 *p, s32 a) {
    scrfx_node_set_func_001B1328(p, a);
    *(s32 *)p |= 2;
}

void scrfx_node_push_func_001B1370(u8 *p, s32 a) {
    s32 n = *(s32 *)(p + 0xAC);
    if (n < 7) { n++;
    *(s32 *)(p + 0xAC) = n;
    *(s32 *)(p + (n << 2) + 0xC) = a;
    };
}

void scrfx_node_push_func_rerun_001B1398(u8 *p, s32 a) {
    scrfx_node_push_func_001B1370(p, a);
    *(s32 *)p |= 2;
}

void scrfx_node_pop_func_001B13C8(u8 *p) {
    if (*(s32 *)(p + 0xAC) > 0) *(s32 *)(p + 0xAC) -= 1;
}

void scrfx_node_pop_func_rerun_001B13E0(s32 p) {
    scrfx_node_pop_func_001B13C8((u8 *)p);
    *(s32 *)p |= 2;
}

void scrfx_node_push_wait_timer_001B1408(u8 *p, s32 n) {
    if (n > 0) {
        scrfx_node_push_func_001B1370(p, (s32)D_001B1460);
        *(s32 *)(p + (*(s32 *)(p + 0xAC) << 4) + 0x2C) = n;
    }
}

void D_001B1460(u8 *p) {
    u8 *b = p + 0x2C;
    *(s32 *)(b + (*(s32 *)(p + 0xAC) << 4)) -= 1;
    if (*(s32 *)(b + (*(s32 *)(p + 0xAC) << 4)) <= 0) scrfx_node_pop_func_rerun_001B13E0((s32)p);
}

void scrfx_node_destroy_001B14A8(u8 *p0) {
    LN_001B14A8 *p = (LN_001B14A8 *)p0;
    p->next->prev = p->prev;
    p->prev->next = p->next;
    scrfx_node_call_destructor_001B1300(p0);
    ppp_mem_free_00258270((u8 *)D_00556614, D_00556614 + 0x10, (u32)p0);
}

void scrfx_node_list_init_001B14F8(s32 *p) {
    scrfx_node_init_001B1210(p);
    scrfx_node_init_001B1210(p + 0x2F);
    p[2] = (s32)(p + 0x2F);
    p[0x5D] = 0xFFFF;
    p[0x2E] = 0;
    p[0x30] = (s32)p;
    p[0x5E] = 0;
}

void scrfx_node_list_clear_001B1548(s32 *p) {
    while ((s32 *)p[0x30] != p) scrfx_node_destroy_001B14A8((u8 *)p[0x30]);
}

void scrfx_node_list_run_001B1588(u8 *p) {
    u8 *q;
    for (q = p;
    q;
    q = *(u8 **)(q + 8)) scrfx_node_run_001B1268(q);
    q = p;
    while (q) { if (*(s32 *)q & 4) { u8 *t = q;
    q = *(u8 **)(q + 8);
    scrfx_node_destroy_001B14A8(t);
    } else q = *(u8 **)(q + 8);
    };
}

typedef struct Node_001B1610 { s32 unk0; struct Node_001B1610 *prev; struct Node_001B1610 *next; u8 padC[0xAC]; s32 key; } Node_001B1610;
void scrfx_node_list_insert_sorted_001B1610(s32 a, s32 b) {
    Node_001B1610 *p = (Node_001B1610 *)a;
    Node_001B1610 *n = (Node_001B1610 *)b;
    for (; p; p = p->next) {
        if (p->key > n->key) {
            p->prev->next = n;
            n->prev = p->prev;
            p->prev = n;
            n->next = p;
            break;
        }
    }
}

s32 scrfx_node_is_last_001B1660(void *arg0) {
    return *(u8 **)((u8 *)arg0 + 8) == (u8 *)arg0 + 0xBC;
}

void scrfx_wait_ef_pray_check_001B1678(s32 a) {
    if (!ef_pray_check_0029BF78(D_00366A74)) scrfx_node_pop_func_rerun_001B13E0(a);
}

extern s32 D_00366A8C[];
extern s32 D_00366C6C;
extern s32 D_00366C90;
extern s32 D_00366CA4;
void scrfx_capture_sprite_init_001B1A20(s32 a);
void scrfx_actor_clone_release_001B1AE8(s32 a);

void scrfx_wait_effect_handle_done_001B16B8(s32 a) {
    if (btl_is_effect_handle_done_001D6BB8(D_00366A74)) {
        scrfx_node_pop_func_rerun_001B13E0(a);
    }
}

void scrfx_wait_anim_done_001B16F8(s32 a) {
    if (scrfx_task_is_anim_done_001B09C8((void *)a)) {
        scrfx_node_pop_func_rerun_001B13E0(a);
    }
}

void scrfx_wait_uvanim_done_001B1730(s32 a) {
    if (scrfx_task_is_uvanim_done_001B09D8((u8 *)a)) {
        scrfx_node_pop_func_rerun_001B13E0(a);
    }
}

void scrfx_wait_chr_damage_done_001B1768(u8 *a) {
    if (((s32 (*)(s32))btl_check_chr_motion_done_001D6DE0)(*(s32 *)(a + (*(s32 *)(a + 0xAC) << 4) + 0x2C)) == -1) {
        scrfx_node_pop_func_rerun_001B13E0((s32)a);
    }
}

void scrfx_wait_unit_stop_moving_001B17B8(u8 *a) {
    if (!((s32 (*)(s32))btl_unit_is_moving_00200908)(*(s32 *)(a + (*(s32 *)(a + 0xAC) << 4) + 0x2C))) {
        scrfx_node_pop_func_rerun_001B13E0((s32)a);
    }
}

void scrfx_wait_list_empty_001B1800(s32 a) {
    s32 *p = D_00366A8C;

    if (p[2] == a && p[0x30] == p[2]) {
        scrfx_node_pop_func_rerun_001B13E0(a);
    }
}

void scrfx_wait_fade_done_001B1830(s32 a) {
    if (!D_00366C6C) {
        scrfx_node_pop_func_rerun_001B13E0(a);
    }
}

void scrfx_wait_shake_done_001B1850(s32 a) {
    if (!D_00366C90) {
        scrfx_node_pop_func_rerun_001B13E0(a);
    }
}

void scrfx_wait_blur_done_001B1870(s32 a) {
    if (!D_00366CA4) {
        scrfx_node_pop_func_rerun_001B13E0(a);
    }
}

void scrfx_wait_actor_motion_frame_001B1890(u8 *a) {
    s32 id = *(s32 *)(a + (*(s32 *)(a + 0xAC) << 4) + 0x2C);
    s32 h = actor_get_model_001B20D0(id);
    s32 v = *(s32 *)(a + (*(s32 *)(a + 0xAC) << 4) + 0x30);

    if ((chr_get_motion_time_0011E150((void *)h) >> 8) == v) {
        ((void (*)(s32, s32))btl_set_chr_override_a2_001D7048)(id, 0);
        scrfx_node_pop_func_rerun_001B13E0((s32)a);
    }
}

void scrfx_wait_atel_mask_bit_001B1920(u8 *a) {
    if (atel_test_signal_bit_001587A0(*(s32 *)(a + (*(s32 *)(a + 0xAC) << 4) + 0x2C))) {
        scrfx_node_pop_func_rerun_001B13E0((s32)a);
    }
}

void scrfx_wait_loading_done_001B1968(s32 a) {
    if (!snd_transfer_status_00292830(0x800)) {
        scrfx_node_pop_func_rerun_001B13E0(a);
    }
}

s32 scrfx_afterimage_create_001B19A8(void) {
    s32 r = ppp_mem_alloc_002581E8(D_00556614, D_00556614 + 0x10, 0x100);

    scrfx_capture_sprite_init_001B1A20(r);
    return r;
}

void scrfx_afterimage_delete_001B19E8(s32 a) {
    scrfx_actor_clone_release_001B1AE8(a);
    ppp_mem_free_00258270((u8 *)D_00556614, D_00556614 + 0x10, a);
}

typedef struct {
    s32 unk0;
    s32 unk4;
    u8 unk8;
    u8 pad9[0xF];
    u8 unk18;
    u8 unk19;
    u8 unk1A;
    u8 unk1B;
    s32 unk1C;
    u8 *unk20;
    void *unk24;
    void *unk28;
    u8 *unk2C;
    u8 pad30[0x1C];
    u8 unk4C;
    u8 unk4D;
} Func001B1A20Sub;

static inline void Func001B1A20_Init(Func001B1A20Sub *s, s32 type, s32 tex, s32 mode, u8 *buf) {
    s->unk0 = type;
    s->unk18 = s->unk19 = s->unk1A = s->unk1B = 0x80;
    s->unk20 = buf;
    s->unk4 = tex;
    s->unk8 = mode;
}

extern void *light_get_color_matrix_00108C48(void);
extern void *light_get_normal_matrix_00108C58(void);

void scrfx_capture_sprite_init_001B1A20(s32 a) {
    u8 *p = (u8 *)a;
    Func001B1A20Sub *s = (Func001B1A20Sub *)(p + 0x10);

    *(s32 *)p = 0;
    *(s32 *)(p + 4) = 0;
    *(s32 *)(p + 8) = 0;
    memset_lib((s32)s, 0, 0x70);
    Func001B1A20_Init(s, 0x1C, D_003543C8, 0x44, p + 0x80);
    s->unk24 = light_get_color_matrix_00108C48();
    s->unk28 = light_get_normal_matrix_00108C58();
    s->unk2C = p + 0xC0;
    s->unk4C = s->unk4D = 0x80;
    sceVu0UnitMatrix(p + 0x80);
    sceVu0UnitMatrix(p + 0xC0);
}

extern void func_002C1198_5(s32, u8 *, u8 *, s32, s32) __asm__("func_002C1198");

void scrfx_actor_clone_release_001B1AE8(s32 a) {
    u8 *p = (u8 *)a;

    chr_set_texture_vram_base_00113818(*(u8 **)(p + 4), -1, -1);
    chr_set_clut_vram_base_00113840(*(u8 **)(p + 4), -1, -1);
    chr_set_flag_1A8_bit45_00111708(*(u8 **)(p + 4), 0);
    if (*(s32 *)(p + 8)) {
        ppp_mem_free_00258270((u8 *)D_00556614, D_00556614 + 0x10, *(s32 *)(p + 8));
        *(s32 *)(p + 8) = 0;
    }
}

void scrfx_actor_clone_setup_001B1B50(u8 *p, s32 id, s32 a2, s32 a3) {
    s32 h;

    h = actor_get_model_001B20D0(id);
    *(s32 *)(p + 4) = h;
    h = ef_model_copy_size_skip_flagged_parts_002AAD68(h, a2, a3);
    *(s32 *)(p + 8) = ppp_mem_alloc_002581E8(D_00556614, D_00556614 + 0x10, h);
    chr_set_texture_vram_base_00113818(*(u8 **)(p + 4), -1, 0x3C00);
    chr_set_clut_vram_base_00113840(*(u8 **)(p + 4), -1, 0x2EE0);
    if (!a3) {
        ef_model_copy_make_00_002AB038(*(s32 *)(p + 8), *(s32 *)(p + 4), a2, D_003543C8);
    } else {
        ef_model_copy_make_10_002AB050(*(s32 *)(p + 8), *(s32 *)(p + 4), a2, D_003543C8);
    }
    chr_get_matrix_200_00109F18(*(u8 **)(p + 4), (s32)(p + 0xC0));
    chr_set_flag_1A8_bit45_00111708(*(u8 **)(p + 4), 1);
}

void scrfx_actor_clone_draw_001B1C28(u8 *p) {
    u8 *v = p + 0xC0;
    u8 *m = p + 0x80;

    sceVu0MulMatrix(m, D_00367060, v);
    sceVu0MulMatrix(m, D_00367020, m);
    chr_upload_textures_00113A08(*(u8 **)(p + 4), -1);
    chr_upload_cluts_00113AD8(*(u8 **)(p + 4), -1);
    func_002C1198_5(*(s32 *)(p + 8), p + 0x10, v, 0, 0);
}

typedef struct { u16 flags; s16 timer; s32 id; f32 f8; f32 fC; f32 f10; f32 pad14[3]; f32 v[4]; } Ent_001B1CB8;
typedef struct { Ent_001B1CB8 e[16]; s16 count; s16 x302; f32 f304; f32 pad308[2]; f32 sum[4]; } Tbl_001B1CB8;

static inline void Vu0Add_001B1CB8(void *d, void *a, void *b) {
    __asm__ volatile("lqc2 $vf31, 0x0(%1)\n\tlqc2 $vf30, 0x0(%2)\n\t.word 0x4BDEFFE8\n\tsqc2 $vf31, 0x0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory");
}
static inline void Vu0Sub_001B1CB8(void *d, void *a, void *b) {
    __asm__ volatile("lqc2 $vf31, 0x0(%1)\n\tlqc2 $vf30, 0x0(%2)\n\t.word 0x4BDEFFEC\n\tsqc2 $vf31, 0x0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory");
}
static inline void Vu0Scale_001B1CB8(void *d, void *s, f32 k) {
    __asm__ volatile("mfc1 $3, %2\n\tlqc2 $vf31, 0x0(%1)\n\tqmtc2.ni $3, $vf30\n\t.word 0x4BDEFFD8\n\tsqc2 $vf31, 0x0(%0)" : : "r"(d), "r"(s), "f"(k) : "$3", "memory");
}
static inline void Vu0Copy_001B1CB8(void *d, void *s) {
    __asm__ volatile(".set noreorder\n\tlqc2 $vf31, 0x0(%1)\n\tsqc2 $vf31, 0x0(%0)\n\t.set reorder" : : "r"(d), "r"(s) : "memory");
}

extern u8 D_00366CF0[];
extern u8 D_00366A70[];
extern s16 D_00366FF0;
extern s16 D_00366FF2;
extern f32 D_00366FF4;
extern f32 D_00367000[];
f32 math_angle_270_minus_001B2968(f32);
extern f32 math_yaw_from_vector_001B28C0();

typedef struct { u8 p[0x198]; s32 a; u16 n; u16 z; s32 ids[1]; } Src_001B1CB8;
static inline void Scale2_001B1CB8(Tbl_001B1CB8 *t) {
    Vu0Scale_001B1CB8(t->sum, t->sum, 1.0f / t->count);
}

void scrfx_target_table_setup_001B1CB8(s32 a0, s32 a1, s32 a2, s32 a3) {
    f32 v0[4];
    f32 v1[4];
    s32 i;
    s32 id;
    Ent_001B1CB8 *e;
    Src_001B1CB8 *src;
    memset_lib((s32)D_00366CF0, 0, 0x320);
    src = (Src_001B1CB8 *)D_00366A70;
    ((Tbl_001B1CB8 *)D_00366CF0)->count = src->n;
    if (((Tbl_001B1CB8 *)D_00366CF0)->count > 16) ((Tbl_001B1CB8 *)D_00366CF0)->count = 16;
    ((Tbl_001B1CB8 *)D_00366CF0)->f304 = math_angle_270_minus_001B2968(actor_get_angle_001B27F0(src->a));
    id = src->a;
    if (a1 != 0) actor_get_joint_pos_001B2620(id, a0, (u8 *)v0);
    else actor_get_bone_pos_001B2520(id, a0, (u8 *)v0);
    e = ((Tbl_001B1CB8 *)D_00366CF0)->e;
    for (i = 0; i < ((Tbl_001B1CB8 *)D_00366CF0)->count; i++, e++) {
        e->id = ((Src_001B1CB8 *)D_00366A70)->ids[i];
        if (a3 != 0) actor_get_joint_pos_001B2620(e->id, a2, (u8 *)v1);
        else actor_get_bone_pos_001B2520(e->id, a2, (u8 *)v1);
        Vu0Add_001B1CB8(((Tbl_001B1CB8 *)D_00366CF0)->sum, ((Tbl_001B1CB8 *)D_00366CF0)->sum, v1);
        Vu0Sub_001B1CB8(e->v, v1, v0);
        e->f10 = e->v[1];
        e->v[1] = e->v[3] = 0.0f;
        e->f8 = vec3_length_0019E6D0(e->v);
        vec3_normalize_0019E728((u8 *)e->v);
        e->fC = math_yaw_from_vector_001B28C0(e->v);
    }
    Scale2_001B1CB8((Tbl_001B1CB8 *)D_00366CF0);
}

void scrfx_target_table_sweep_001B1E98(void) {
    f32 v[4];
    s32 i;
    Ent_001B1CB8 *e;
    double d;
    ((void (*)(f32 *))math_vector_from_yaw_001B2918)(v);
    e = ((Tbl_001B1CB8 *)D_00366CF0)->e;
    for (i = 0; i < ((Tbl_001B1CB8 *)D_00366CF0)->count; i++, e++) {
        if (!(e->flags & 1)) {
            d = acosf(vec3_dot_0019E6A0(v, e->v));
            if (d < 0.0) d = 0.0 - d;
            if (d < 0.0872664600610733) {
                e->flags |= 1;
                e->timer = ((Tbl_001B1CB8 *)D_00366CF0)->x302;
            }
        }
        if ((e->flags & 1) && !(e->flags & 2)) {
            if (e->timer == 0 || --e->timer == 0) e->flags |= 2;
        }
    }
}

s32 scrfx_target_is_triggered_001B1FD0(s32 i) {
    Ent_001B1CB8 *e = &((Tbl_001B1CB8 *)D_00366CF0)->e[i];
    if (e->flags & 2) return 1;
    return 0;
}

void scrfx_target_clear_flags_001B1FF8(s32 i) {
    ((Tbl_001B1CB8 *)D_00366CF0)->e[i].flags = 0;
}

s32 scrfx_target_get_count_001B2018(void) {
    return D_00366FF0;
}

void scrfx_target_set_trigger_delay_001B2028(s32 x) {
    D_00366FF2 = x;
}

f32 scrfx_entry_get_f8_001B2038(s32 i) {
    Ent_001B1CB8 *e = &((Tbl_001B1CB8 *)D_00366CF0)->e[i];
    return e->f8;
}

f32 scrfx_target_get_source_yaw_001B2058(void) {
    return D_00366FF4;
}

f32 scrfx_entry_get_fc_001B2068(s32 i) {
    Ent_001B1CB8 *e = &((Tbl_001B1CB8 *)D_00366CF0)->e[i];
    return e->fC;
}

f32 scrfx_entry_get_f10_001B2088(s32 i) {
    Ent_001B1CB8 *e = &((Tbl_001B1CB8 *)D_00366CF0)->e[i];
    return e->f10;
}

void scrfx_target_get_center_001B20A8(void *d) {
    Vu0Copy_001B1CB8(d, D_00367000);
}

s32 actor_is_battle_mode_001B20B0(void) {
    return btl_is_active_001BE388() != 0;
}

s32 actor_get_model_001B20D0(s32 a) {
    if (((s32 (*)(s32))actor_is_battle_mode_001B20B0)(a)) return ((s32 (*)(s32))btl_chr_get_model_001C6300)(a);
    return atel_get_model_by_member_a_00148600(a);
}

extern s32 D_00366C08;
typedef struct { u8 pad0[0x19C]; s32 n; s32 a[1]; } L_001B21B0;
extern u8 D_00366A70[];

u8 *actor_find_by_id_001B2118(s32 a) {
    u8 *r = 0;
    u8 *p;
    chr_iter_reset_00104638();
    while ((p = (u8 *)chr_iter_next_00104648()) != 0) {
        if (chr_get_id_00104630(p) == a) { r = p; break; }
    }
    return r;
}

void scrfx_signal_effect_event_001B2178(u32 a) {
    btl_effect_event_signal_001D6078(D_00366A74, a != 0);
}

void scrfx_change_current_chr_state_motion_001B2188(void) {
    btl_change_chr_state_motion_001D6F50(D_00366C08, 1);
}

void scrfx_call_1DA230_001B2198(void) {
    stub_001DA230();
}

void scrfx_start_chr_damage_001B21A0(s32 a, s32 b, s32 c) {
    (void)btl_start_chr_damage_and_get_001D6C90(a, b, c);
}

void scrfx_change_chr_state_motion_001B21A8(s32 a) {
    btl_change_chr_state_motion_001D6F50(a, 1);
}

void scrfx_target_list_shuffle_001B21B0(void) {
    L_001B21B0 *p = (L_001B21B0 *)D_00366A70;
    s32 n = p->n;
    s32 i;
    for (i = 0; i < n; i++) {
        s32 j = rand() % (n - i);
        s32 t = p->a[i];
        p->a[i] = p->a[j];
        p->a[j] = t;
    }
}

void scrfx_target_list_reverse_001B2240(void) {
    L_001B21B0 *p = (L_001B21B0 *)D_00366A70;
    s32 m = p->n - 1;
    s32 h = p->n / 2;
    s32 i;
    for (i = 0; i < h; i++) {
        s32 t = p->a[i];
        s32 u = p->a[m - i];
        p->a[i] = u;
        p->a[m - i] = t;
    }
}

void scrfx_chr_set_model_position_001B22A0(s32 a, s32 *b) {
    btl_chr_set_model_position_001C8158(a, b);
}

void scrfx_chr_start_jump_to_target_001B22A8(s32 a, s32 b, s32 c, s32 d) {
    btl_chr_start_jump_type6_or_10_001C8928(a, 0, 0, b, c, d);
}

void scrfx_chr_start_jump_no_target_001B22C0(s32 a, s32 b, s32 c) {
    btl_chr_start_jump_type6_or_10_001C8928(a, 0, 0, 0xFF, b, c);
}

void scrfx_chr_clear_hide_bit4_001B22D8(s32 a) {
    (void)ef_chr_clear_hide_bit4_00299270(a);
}

void scrfx_chr_set_hide_bit4_001B22E0(s32 a) {
    (void)ef_chr_set_hide_bit4_on_00299290(a);
}

void mat_translation_scale100_001B22E8(u8 *v) {
    __asm__ volatile("lui $3, 0x42C8\n\t"
        "lqc2 $vf31, 0x0(%0)\n\t"
        "qmtc2.ni $3, $vf30\n\t"
        ".word 0x4BDEFFD8\n\t" /* vmulx.xyz $vf31, $vf31, $vf30x */
        "sqc2 $vf31, 0x0(%0)\n\t"
        "addiu $2, %0, 0x10\n\t"
        "lqc2 $vf31, 0x0($2)\n\t"
        "qmtc2.ni $3, $vf30\n\t"
        ".word 0x4BDEFFD8\n\t" /* vmulx.xyz $vf31, $vf31, $vf30x */
        "sqc2 $vf31, 0x0($2)\n\t"
        "addiu %0, %0, 0x20\n\t"
        "lqc2 $vf31, 0x0(%0)\n\t"
        "qmtc2.ni $3, $vf30\n\t"
        ".word 0x4BDEFFD8\n\t" /* vmulx.xyz $vf31, $vf31, $vf30x */
        ".set noreorder\n\t"
        "sqc2 $vf31, 0x0(%0)\n\t"
        ".set reorder" : "+r"(v) : : "$2", "$3", "memory");
}

void mat_translation_scale001_001B2330(u8 *v) {
    __asm__ volatile("lui $3, 0x3C23\n\t"
        "ori $3, $3, 0xD70A\n\t"
        "lqc2 $vf31, 0x0(%0)\n\t"
        "qmtc2.ni $3, $vf30\n\t"
        ".word 0x4BDEFFD8\n\t" /* vmulx.xyz $vf31, $vf31, $vf30x */
        "sqc2 $vf31, 0x0(%0)\n\t"
        "addiu $2, %0, 0x10\n\t"
        "lqc2 $vf31, 0x0($2)\n\t"
        "qmtc2.ni $3, $vf30\n\t"
        ".word 0x4BDEFFD8\n\t" /* vmulx.xyz $vf31, $vf31, $vf30x */
        "sqc2 $vf31, 0x0($2)\n\t"
        "addiu %0, %0, 0x20\n\t"
        "lqc2 $vf31, 0x0(%0)\n\t"
        "qmtc2.ni $3, $vf30\n\t"
        ".word 0x4BDEFFD8\n\t" /* vmulx.xyz $vf31, $vf31, $vf30x */
        ".set noreorder\n\t"
        "sqc2 $vf31, 0x0(%0)\n\t"
        ".set reorder" : "+r"(v) : : "$2", "$3", "memory");
}

void mat_make_scale_001_001B2378(f32 *p) {
    sceVu0UnitMatrix(p);
    p[10] = 0.01f;
    p[5] = 0.01f;
    p[0] = 0.01f;
}

void mat_make_scale_0001_001B23B8(f32 *p) {
    sceVu0UnitMatrix(p);
    p[10] = 0.001f;
    p[5] = 0.001f;
    p[0] = 0.001f;
}

static inline void Vu0Scale3(void *v, f32 s) {
    __asm__ volatile("lqc2 $vf31, 0x0(%0)\n\tqmtc2.ni %1, $vf30\n\t.word 0x4BDEFFD8\n\tsqc2 $vf31, 0x0(%0)" : : "r"(v), "r"(s) : "memory");
}
void vec_world_to_screen_scale_001B23F8(f32 *v) {
    Vu0Scale3(v, -651.89862060546875f);
    v[1] -= 1024.0f;
}

void actor_get_bone_matrix_001B2430(s32 a, s32 b, u8 *c) {
    chr_get_node_world_matrix_00109E98((u8 *)actor_get_model_001B20D0(a), b, c);
    mat_translation_scale100_001B22E8(c);
}

void actor_get_bone_matrix_no_trans_34_001B2478(s32 a, s32 b, u8 *c) {
    actor_get_bone_matrix_001B2430(a, b, c);
    *(s32 *)(c + 0x34) = 0;
}

void actor_get_joint_matrix_001B24A0(s32 a, s32 b, u8 *c) {
    actor_get_bone_matrix_001B2430(a, actor_get_joint_node_001B26A0(a, b), c);
}

void actor_get_joint_matrix_clear34_001B24D8(s32 a, s32 b, u8 *c) {
    actor_get_bone_matrix_no_trans_34_001B2478(a, actor_get_joint_node_001B26A0(a, b), c);
}

// block of 3 functions; verified by full-block word compare
void actor_get_bone_pos_001B2520(s32 a, s32 b, u8 *c) {
    f32 m[16] __attribute__((aligned(16)));
    chr_get_node_world_matrix_00109E98((u8 *)actor_get_model_001B20D0(a), b, m);
    __asm__ volatile("lqc2 $vf31, 0x0(%1)\n\tsqc2 $vf31, 0x0(%0)" : : "r"(c), "r"(&m[12]) : "memory");
}
void actor_get_bone_pos_offset_001B2570(s32 a, s32 b, f32 *c, u8 *d) {
    f32 m[16] __attribute__((aligned(16)));
    chr_get_node_world_matrix_00109E98((u8 *)actor_get_model_001B20D0(a), b, m);
    __asm__ volatile("lqc2 $vf31, 0x0(%0)\n\tqmtc2.ni %1, $vf30\n\t.word 0x4BDEFFD8 /* vmulx.xyz $vf31, $vf31, $vf30x */\n\tsqc2 $vf31, 0x0(%0)" : : "r"(c), "r"(1000.0f) : "memory");
    c[3] = 1.0f;
    sceVu0ApplyMatrix(d, m, c);
}
void actor_get_bone_pos_ground_001B25F8(s32 a, s32 b, u8 *c) {
    actor_get_bone_pos_001B2520(a, b, c);
    *(s32 *)(c + 4) = 0;
}

void actor_get_joint_pos_001B2620(s32 a, s32 b, u8 *c) {
    actor_get_bone_pos_001B2520(a, actor_get_joint_node_001B26A0(a, b), c);
}

void actor_get_joint_pos_ground_001B2658(s32 a, s32 b, u8 *c) {
    actor_get_bone_pos_ground_001B25F8(a, actor_get_joint_node_001B26A0(a, b), c);
}

s32 actor_get_joint_node_001B26A0(s32 a, s32 b) {
    return chr_get_locator_node_0010B5F0(actor_get_model_001B20D0(a), b, 0);
}

f32 actor_get_height_001B26D8(s32 a) {
    return chr_get_height_0011A628(actor_get_model_001B20D0(a));
}

f32 actor_get_height_from_joints_001B2700(s32 a) {
    f32 v0[4];
    f32 v1[4];
    s32 r = actor_get_model_001B20D0(a);
    chr_get_locator_position_0010B548(r, 0, (s32)v0);
    chr_get_locator_position_0010B548(r, 2, (s32)v1);
    return (v0[1] - v1[1]) * 10.0f;
}

f32 actor_get_body_field_1C_x10_001B2750(s32 a) {
    return chr_get_body_shadow_radius_0011A180(actor_get_model_001B20D0(a)) * 10.0f;
}

f32 actor_get_radius_x10_001B2778(s32 a) {
    return chr_get_body_radius_0011A7B0(actor_get_model_001B20D0(a)) * 10.0f;
}

void actor_normalize_angle_001B27A0(s32 p) {
    btl_chr_set_angle_001C8788(p, ((f32 (*)(s32))math_wrap_angle_2pi_001B2820)(p));
}

f32 actor_get_angle_001B27F0(s32 a) {
    f32 v = 0.0f;
    btl_chr_get_angle_001C8640(a, &v);
    v = ((f32 (*)(f32))math_wrap_angle_2pi_001B2820)(v);
    return v;
}

f32 math_wrap_angle_2pi_001B2820(f32 a) {
    if (a < 0.0f) {
        a = 6.283185307179586 - fmod(-a, 6.283185307179586);
    } else if (a > 6.2831853f) {
        a = fmod(a, 6.283185307179586);
    }
    return a;
}

f32 math_yaw_from_vector_001B28C0(f32 *p) {
    f32 r = acosf(-p[2]);
    if (0.0f < p[0]) {
        r = 6.2831855f - r;
    }
    return r;
}

void math_vector_from_yaw_001B2918(f32 *p, f32 a) {
    p[0] = -sinf(a);
    ((s32 *)p)[1] = 0;
    p[2] = -cosf(a);
    ((s32 *)p)[3] = 0;
}

// math_angle_270_minus_001B2968 block (all functions): verified with a full make check. Register pins and the goto are steering only.

extern f32 D_00405C20[];
extern u8 D_00366A70[];
extern s32 D_00366A74;
extern s32 D_00366A78;
extern u8 D_00518600[];
void t_00292720(s32 *, s32, s32) __asm__("func_00292720");

static inline void vscale_001B2968(f32 k, void *d, void *s) {
    s32 t;
    __asm__ volatile("mfc1 %0, %3\n\t"
        "lqc2 $vf31, 0x0(%2)\n\t"
        "qmtc2.ni %0, $vf30\n\t"
        ".word 0x4BDEFFD8\n\t" /* vmulx.xyz $vf31, $vf31, $vf30x */
        "sqc2 $vf31, 0x0(%1)" : "=&r"(t) : "r"(d), "r"(s), "f"(k) : "memory");
}

static inline void vscale1_001B2968(f32 *v, f32 k) {
    s32 t;
    __asm__ ("mfc1 %0, %1" : "=r"(t) : "f"(k));
    __asm__ volatile("lqc2 $vf31, 0x0(%0)\n\tqmtc2.ni %1, $vf30\n\t.word 0x4BDEFFD8\n\tsqc2 $vf31, 0x0(%0)" : : "r"(v), "r"(t) : "memory");
}

static inline void vscale3_001B2968(f32 *v, f32 k) {
    /* pin only reproduces the original register choice (Update 7) */
    register s32 t asm("$3");
    __asm__ ("mfc1 %0, %1" : "=r"(t) : "f"(k));
    __asm__ volatile("lqc2 $vf31, 0x0(%0)\n\tqmtc2.ni %1, $vf30\n\t.word 0x4BDEFFD8\n\tsqc2 $vf31, 0x0(%0)" : : "r"(v), "r"(t) : "memory");
}

static inline void vcopy_001B2968(void *d, void *s) {
    __asm__ volatile("lqc2 $vf31, 0x0(%1)\n\tsqc2 $vf31, 0x0(%0)" : : "r"(d), "r"(s) : "memory");
}

static inline void vsub_001B2968(void *d, void *a, void *b) {
    __asm__ volatile("lqc2 $vf31, 0x0(%1)\n\tlqc2 $vf30, 0x0(%2)\n\t"
        ".word 0x4BDEFFEC\n\t" /* vsub.xyz $vf31, $vf31, $vf30 */
        "sqc2 $vf31, 0x0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory");
}

f32 math_angle_270_minus_001B2968(f32 a) {
    return 4.71238898f - a;
}

f32 math_angle_distance_001B2980(f32 a, f32 b) {
    double d = a - b;
    f32 r;
    if (d < 0.0) {
        d = -d;
    }
    r = d;
    if (3.14159274f < r) {
        r = 6.28318548f - r;
    }
    return r;
}

void scrfx_chr_set_show2_001B2A10(s32 a, s32 b) {
    btl_chr_set_show2_001C6C30(a, b);
}

void scrfx_actor_set_part0_visible_001B2A18(s32 a, s32 b) {
    s32 p = btl_chr_get_weapon_model_001C6338(a, 0);
    if (p != 0) {
        chr_set_flag_19B_bit1_00118D68((u8 *)p, b == 0);
    }
}

void scrfx_actor_set_part1_visible_001B2A58(s32 a, s32 b) {
    s32 p = btl_chr_get_weapon_model_001C6338(a, 1);
    if (p != 0) {
        chr_set_flag_19B_bit1_00118D68((u8 *)p, b == 0);
    }
}

void math_random_unit_vec3_001B2A98(f32 *p) {
    do {
        f32 f;
        f = rand();
        f *= 4.656612873e-10f;
        p[0] = f + f - 1.0f;
        f = rand();
        f *= 4.656612873e-10f;
        p[1] = f + f - 1.0f;
        f = rand();
        f *= 4.656612873e-10f;
        ((s32 *)p)[3] = 0;
        p[2] = f + f - 1.0f;
        vec3_normalize_0019E728((u8 *)p);
    } while (p[0] == 0.0f && p[1] == 0.0f && p[2] == 0.0f);
}

void math_random_unit_vec_xz_001B2B88(f32 *p) {
    f32 f;
    f32 k = 4.656612873e-10f;
    f32 one = 1.0f;
    /* pin only reproduces the original swc1 stores of zero (Update 7) */
    register f32 zero asm("$f20") = 0.0f;
    /* written with goto: a do-while aligns the loop label and pads it, the original has no padding */
again:
    f = rand();
    f *= k;
    p[0] = f + f - one;
    f = rand();
    f *= k;
    p[1] = p[3] = zero;
    p[2] = f + f - one;
    vec3_normalize_0019E728((u8 *)p);
    if (p[0] == zero && p[2] == zero) {
        goto again;
    }
}

f32 math_interpolate_by_mode_001B2C40(s32 mode, f32 a, f32 b, f32 t) {
    f32 d = b - a;
    switch (mode) {
    case 1:
        {
            /* pins only reproduce the original register choice (Update 7) */
            register f32 m asm("$f1");
            register f32 w asm("$f0");
            w = (D_00405C20[((u32)(s32)(t * 32768.0f - 16384.0f) >> 4) & 0xFFF] + 1.0f) * 0.5f;
            m = d * w;
            return a + m;
        }
    case 2:
        return a + d * D_00405C20[((u32)(s32)(t * 16384.0f) >> 4) & 0xFFF];
    }
    return a + d * t;
}

void scrfx_fade_to_rgba_001B2CF8(u8 r, u8 g, u8 b, u8 a, s32 x) {
    f32 c[4];
    c[0] = r;
    c[1] = g;
    c[2] = b;
    c[3] = a;
    scrfx_fade_start_001AF768(D_00366A70, (u8 *)c, x);
}

void scrfx_fade_from_to_rgba_001B2D60(u8 r, u8 g, u8 b, u8 a, u8 r2, u8 g2, u8 b2, u8 a2, s32 x) {
    f32 c[4];
    f32 e[4];
    c[0] = r;
    c[1] = g;
    c[2] = b;
    c[3] = a;
    e[0] = r2;
    e[1] = g2;
    e[2] = b2;
    e[3] = a2;
    scrfx_fade_start_from_to_001AF798(D_00366A70, c, e, x);
}

void scrfx_fade_reverse_current_001B2E10(void) {
    scrfx_fade_reverse_001AF7C8(D_00366A70);
}

void scrfx_start_unit_action_001B2E20(s32 a, s32 b) {
    btl_start_unit_action_if_valid_001FE838(D_00366A74, a, b);
}

typedef struct {
    u8 pad[0x204];
    s32 x204;
    f32 x208;
    s32 x20C;
    s32 x210;
    s32 x214;
    s32 x218;
    s32 x21C;
    s32 x220;
    s32 x224;
    s32 x228;
    s32 x22C;
    s32 x230;
    s32 x234;
} S_001B2E38;

void scrfx_shake_start_001B2E38(s32 a, s32 b, s32 c, s32 d, f32 e) {
    S_001B2E38 *s = (S_001B2E38 *)D_00366A70;
    s->x220 = 1;
    s->x204 = a;
    s->x208 = e;
    s->x20C = b;
    s->x214 = c;
    s->x218 = d;
    s->x210 = 0;
}

void scrfx_blur_start_001B2E68(s32 a, s32 b, s32 c) {
    S_001B2E38 *s = (S_001B2E38 *)D_00366A70;
    s->x234 = 1;
    s->x224 = a;
    s->x228 = b;
    s->x22C = c;
    s->x230 = 0;
}

void scrfx_actor_create_stone_tex_001B2E90(s32 a) {
    chr_tex_create_stone_00121910(actor_get_model_001B20D0(a));
}

void scrfx_actor_tint_vertices_001B2EB0(s32 a, f32 *add, f32 *mul) {
    s32 h = actor_get_model_001B20D0(a);
    s32 n = chr_tex_get_stone_record_count_00121A80((void *)h);
    s32 i;
    for (i = 0; i < n; i++) {
        s32 cnt = chr_tex_get_stone_color_count_00121A88(h, i);
        u8 *src = (u8 *)chr_tex_get_stone_src_pointer_00121AE0((u8 *)h, i);
        u8 *dst = (u8 *)chr_tex_get_stone_dst_pointer_00121AC0((u8 *)h, i);
        s32 j;
        for (j = 0; j < cnt; j++) {
            s32 k;
            for (k = 0; k < 4; k++) {
                s32 v = (src[k] + add[k]) * mul[k];
                if (v >= 0) {
                    dst[k] = v < 0x100 ? v : 0xFF;
                } else {
                    dst[k] = 0;
                }
            }
            src += 4;
            dst += 4;
        }
    }
}

void scrfx_actor_dispose_stone_tex_001B3010(s32 a) {
    chr_tex_dispose_stone_00121768(actor_get_model_001B20D0(a));
}

void scrfx_actor_set_model_matrix_ptr_001B3030(s32 a, s32 b) {
    chr_set_root_matrix_override_001198F0((u8 *)actor_get_model_001B20D0(a), b);
}

void scrfx_actor_set_scaled_model_matrix_001B3060(s32 a, void *m, f32 *mat) {
    f32 v[4];
    s32 h = actor_get_model_001B20D0(a);
    f32 s = chr_get_body_scale_0011AAD8((u8 *)h);
    chr_get_scale_00119518((u8 *)h, &v[0], &v[1], &v[2]);
    v[0] *= s;
    v[1] *= s;
    v[2] *= s;
    if (mat != 0) {
        sceVu0CopyMatrix((s32)mat, m);
        vscale1_001B2968(mat, v[0]);
        vscale3_001B2968(mat + 4, v[1]);
        vscale1_001B2968(mat + 8, v[2]);
        chr_set_root_matrix_override_001198F0((u8 *)h, (s32)mat);
    } else {
        sceVu0CopyMatrix((s32)D_00518600, m);
        vscale3_001B2968((f32 *)D_00518600, v[0]);
        vscale3_001B2968((f32 *)D_00518600 + 4, v[1]);
        vscale1_001B2968((f32 *)D_00518600 + 8, v[2]);
        chr_set_root_matrix_override_001198F0((u8 *)h, (s32)D_00518600);
    }
}

void scrfx_actor_clear_model_matrix_ptr_001B31D0(s32 a) {
    chr_set_root_matrix_override_001198F0((u8 *)actor_get_model_001B20D0(a), 0);
}

void scrfx_actor_matrix_at_pos_001B31F8(s32 a, void *b, f32 *pos) {
    f32 p[4];
    f32 q[4];
    f32 r[16];
    vcopy_001B2968(p, pos);
    vec_world_to_screen_scale_001B23F8(p);
    btl_chr_get_position_001C7CA8(a, (s32)q);
    mat_make_scale_001_001B2378(r);
    mat_rot_trans_yxz_002BDBC0(b, r, p, q);
}

void scrfx_actor_calc_node_pivot_matrix_world_001B3270(s32 a, s32 b, f32 *out, f32 *pos) {
    f32 p[4];
    f32 z[4];
    f32 m1[16];
    f32 m2[16];
    f32 m3[16];
    f32 m4[16];
    s32 h = actor_get_model_001B20D0(a);
    sceVu0UnitMatrix(m4);
    vcopy_001B2968(p, pos);
    vec_world_to_screen_scale_001B23F8(p);
    z[0] = z[1] = z[2] = z[3] = 0.0f;
    mat_rot_trans_yxz_002BDBC0(m1, m4, p, z);
    sceVu0UnitMatrix(m2);
    chr_get_node_local_matrix_00109EC8((u8 *)h, b, (s32)m4);
    vscale_001B2968(-0.001f, m2 + 12, m4 + 12);
    sceVu0UnitMatrix(m3);
    btl_chr_get_position_001C7CA8(a, (s32)(m3 + 12));
    mat_make_scale_0001_001B23B8(out);
    sceVu0MulMatrix(out, m2, out);
    sceVu0MulMatrix(out, m1, out);
    m2[12] = -m2[12];
    m2[13] = -m2[13];
    m2[14] = -m2[14];
    sceVu0MulMatrix(out, m2, out);
    sceVu0MulMatrix(out, m3, out);
}

void scrfx_actor_calc_node_pivot_matrix_local_001B33E8(s32 a, s32 b, f32 *out, f32 *pos) {
    f32 p[4];
    f32 z[4];
    f32 m1[16];
    f32 m2[16];
    f32 m4[16];
    s32 h = actor_get_model_001B20D0(a);
    sceVu0UnitMatrix(m4);
    vcopy_001B2968(p, pos);
    vec_world_to_screen_scale_001B23F8(p);
    z[0] = z[1] = z[2] = z[3] = 0.0f;
    mat_rot_trans_yxz_002BDBC0(m1, m4, p, z);
    sceVu0UnitMatrix(m2);
    chr_get_node_local_matrix_00109EC8((u8 *)h, b, (s32)m4);
    vscale_001B2968(-0.001f, m2 + 12, m4 + 12);
    mat_make_scale_0001_001B23B8(out);
    sceVu0MulMatrix(out, m2, out);
    sceVu0MulMatrix(out, m1, out);
}

void scrfx_actor_calc_local_offset_y_001B34F8(s32 a, s32 b, f32 *out, f32 *pos, f32 y) {
    f32 p[4];
    f32 q[4];
    f32 z[4];
    f32 m1[16];
    f32 m2[16];
    f32 m3[16];
    f32 m4[16];
    f32 m5[16];
    s32 h = actor_get_model_001B20D0(a);
    sceVu0UnitMatrix(m5);
    vcopy_001B2968(p, pos);
    vec_world_to_screen_scale_001B23F8(p);
    z[0] = z[1] = z[2] = z[3] = 0.0f;
    mat_rot_trans_yxz_002BDBC0(m1, m5, p, z);
    p[3] = 0.0f;
    p[2] = 0.0f;
    p[0] = 0.0f;
    p[1] = y;
    vec_world_to_screen_scale_001B23F8(p);
    mat_rot_trans_yxz_002BDBC0(m2, m5, p, z);
    sceVu0UnitMatrix(m3);
    chr_get_node_local_matrix_00109EC8((u8 *)h, b, (s32)m5);
    vscale_001B2968(-0.01f, m3 + 12, m5 + 12);
    sceVu0ApplyMatrix(q, m2, m3 + 12);
    vsub_001B2968(q, q, m3 + 12);
    sceVu0UnitMatrix(m4);
    btl_chr_get_position_001C7CA8(a, (s32)(m4 + 12));
    vsub_001B2968(m4 + 12, m4 + 12, q);
    mat_make_scale_001_001B2378(out);
    sceVu0MulMatrix(out, m3, out);
    sceVu0MulMatrix(out, m1, out);
    m3[12] = -m3[12];
    m3[13] = -m3[13];
    m3[14] = -m3[14];
    sceVu0MulMatrix(out, m3, out);
    sceVu0MulMatrix(out, m4, out);
}

void actor_get_bone_offset_from_root_001B3700(s32 a, s32 b, f32 *out) {
    f32 m1[16];
    f32 m2[16];
    s32 h = actor_get_model_001B20D0(a);
    s32 r = actor_get_joint_node_001B26A0(a, 0);
    chr_get_node_world_matrix_00109E98((u8 *)h, b, m1);
    chr_get_node_world_matrix_00109E98((u8 *)h, r, m2);
    vsub_001B2968(out, m1 + 12, m2 + 12);
    vscale_001B2968(10.0f, out, out);
}

void actor_get_joint_offset_from_root_001B37B0(s32 a, s32 b, f32 *out) {
    actor_get_bone_offset_from_root_001B3700(a, actor_get_joint_node_001B26A0(a, b), out);
}

void actor_get_forward_vector_001B37F0(s32 a, f32 *out) {
    f32 m[16];
    actor_get_joint_matrix_001B24A0(a, 0, (u8 *)m);
    vcopy_001B2968(out, m + 8);
    vec3_normalize_0019E728((u8 *)out);
}

void mat_make_from_rotation_scaled_001B3830(f32 *m, f32 *v) {
    f32 z[4];
    f32 s[4];
    sceVu0UnitMatrix(m);
    z[0] = z[1] = z[2] = z[3] = 0.0f;
    vscale_001B2968(651.898646f, s, v);
    mat_rot_trans_yxz_002BDBC0(m, m, s, z);
}

void scrfx_play_sound_001B38A8(s32 a) {
    s32 *r = oef_get_data_002BCFF8(D_00366A78, 6, a);
    snd_get_bank_id_00292670((u8 *)r);
    snd_play_voice_pan_00292ED0((u8 *)r, 0x40, 0x100);
}

void scrfx_set_sound_slot_001B38F0(s32 a, s32 b) {
    t_00292720(oef_get_data_002BCFF8(D_00366A78, 6, a), b, 0x800);
}

void scrfx_play_sound_if_idle_001B3930(s32 a) {
    if (snd_transfer_status_00292830(0x800) == 0) {
        snd_play_voice_pan_00292ED0((u8 *)oef_get_data_002BCFF8(D_00366A78, 6, a), 0x40, 0x100);
    }
}

void scrfx_play_rumble_001B3990(s32 a, s32 b) {
    rumble_play_data_0015BB48(7, b, (s32)oef_get_data_002BCFF8(D_00366A78, 5, a));
}

void stub_scrfx_001B39D0(void) {
}
