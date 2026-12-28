
s32 rcbg_load_get_tex_data_001A3268(u8 *p) {
    s32 q = *(s32 *)(p + 0xBC);
    if (q) return rcbg_trx_get_frame_pixels_001A99A0(q, 0);
    return 0;
}

s32 util_pad_to_16_001A3298(s32 a) {
    s32 m = a % 16;
    if (m) return 16 - m;
    return 0;
}

void rcbg_load_objects_001A32D0(s32 a) {
    s32 *e = 0;
    s32 i;
    s32 p;
    if (D_00366490) e = *(s32 **)D_00366490;
    rcdt_parser_read_bytes_001AD440(a, (u8 *)e, 4);
    p = rc_malloc_0019F180(*e * 0x120, (s32)D_00481238, 0x29);
    e[2] = e[1] = p;
    for (i = 0;
    i < *e;
    i++) rcbg_obj_init_001A85D0((s32 *)(e[1] + i * 0x120));
}

void rcbg_load_object_001A3378(u8 *a, s32 b) {
    s32 i;
    rcdt_parser_read_bytes_001AD440(b, a + 4, 4);
    rcdt_parser_advance_001ACE40((void *)b, 0xC);
    if (*(s32 *)(a + 4) > 0) { *(s32 *)(a + 8) = rc_malloc_0019F180(*(s32 *)(a + 4) * 0xC0, (s32)D_00481238, 0x42);
    for (i = 0;
    i < *(s32 *)(a + 4);
    i++) { rcbg_load_layer_001A37D8(*(s32 *)(a + 8) + i * 0xC0, b);
    } } rcdt_parser_read_bytes_001AD440(b, a + 0x70, 0x10);
    rcdt_parser_read_bytes_001AD440(b, a + 0x80, 0x10);
    rcdt_parser_read_bytes_001AD440(b, a + 0x90, 0x10);
    rcdt_parser_read_bytes_001AD440(b, a + 0xB0, 4);
    rcdt_parser_read_bytes_001AD440(b, a + 0x64, 4);
    rcbg_load_setup_prebg_001A34E0(a);
    rcbg_update_camera_001A9258(a);
}

void rcbg_load_setup_prebg_001A34E0(u8 *a) {
    s32 n = *(s32 *)(a + 4);
    u8 *p = *(u8 **)(a + 8);
    s32 i;
    for (i = 0;
    i < n;
    i++) { if (*(s32 *)(p + 8) >= 0x1C0) *(s32 *)(a + 0x100) = 1;
    if (*(s32 *)p & 0x10) *(s32 *)(a + 0x104) = 1;
    p += 0xC0;
    } rcbg_load_assign_vram_001A3568(a);
    if (*(s32 *)(a + 0x100)) dbg_printf_0019EBA0(D_00481248);
}

void rcbg_load_assign_vram_001A3568(u8 *a) {
    s32 off = 0;
    s32 flag = 0;
    s32 n = *(s32 *)(a + 4);
    u8 *p = *(u8 **)(a + 8);
    s32 i;
    s32 tbw;
    for (i = 0; i < n; i++) {
        if (*(s32 *)p & 0x10) {
            s32 size = ((*(s32 *)(p + 4) + 0x7F) & -0x80) * ((*(s32 *)(p + 8) + 0x3F) & ~0x3F);
            *(u16 *)(p + 0x34) = off / 0x40;
            if (flag) size /= 4;
            off += size;
            if (!flag) { if (off > 0x67FFF) { *(u16 *)(p + 0x34) = 0x2F00; off = 0xBC000; flag = 1; } }
        }
        p += 0xC0;
    }
    p = *(u8 **)(a + 8);
    if (!flag) off = 0xBC000;
    for (i = 0; i < n; i++) {
        if (*(s32 *)p & 0x10) {
            u8 *img;
            u8 *pkt;
            *(u16 *)(p + 0x36) = off / 64;
            img = *(u8 **)(p + 0xA0);
            pkt = *(u8 **)(p + 0xBC);
            rcbg_calc_tex_size_001A1C48(*(s32 *)(p + 4), *(s32 *)(p + 8), 0, 0, &tbw);
            off += 0x100;
            *(u64 *)(img + 0x18) = ((u64)*(u16 *)(p + 0x34) << 32) | ((u64)tbw << 48) | ((u64)0xD800 << 45);
            *(u64 *)(pkt + 0x18) = ((u64)*(u16 *)(p + 0x36) << 32) | ((u64)0x8000 << 33);
            rcbg_trx_set_frame_001A9738(img, 0);
            rcbg_pre_set_frame_001A8240(p + 0xB0, 0);
            rcbg_trx_flush_001A9748(img);
            rcbg_trx_flush_001A9748(pkt);
        }
        p += 0xC0;
    }
}

void rcbg_load_add_model_001A3738(s32 a0, s32 a1) {
    s32 v = rcbg_model_create_001A4520();
    rcbg_load_read_model_001A3940(v, a1);
    rcbg_obj_add_001A8770(a0, v);
}

void rcbg_load_add_texture_001A3788(s32 a0, s32 a1) {
    s32 v = rcbg_trx_create_001A9470();
    rcbg_load_read_image_001A3A08(v, a1);
    rcbg_obj_add_001A8770(a0, v);
}

void rcbg_load_layer_001A37D8(u8 *a, s32 b) {
    s32 n;
    u8 *e;
    u8 *f;
    rcbg_layer_init_001A1F78(a);
    e = a + 0x90;
    f = a + 0xB0;
    rcdt_parser_read_bytes_001AD440(b, a, 0x90);
    rcdt_parser_read_bytes_001AD440(b, (u8 *)&n, 4);
    rcdt_parser_advance_001ACE40((void *)b, 0xC);
    if (n > 0) { rcbg_anime_resize_frames_001A0490(e, n);
    rcdt_parser_read_bytes_001AD440(b, *(u8 **)(e + 0xC), *(s32 *)(e + 8) * 4);
    if ((*(s32 *)(e + 8) * 4) & 0xF) rcdt_parser_advance_001ACE40((void *)b, 0x10 - ((*(s32 *)(e + 8) * 4) & 0xF));
    *(s32 *)(e + 0x10) = rcbg_trx_create_001A9470();
    rcbg_load_read_image_001A3A08((u8 *)*(s32 *)(e + 0x10), (s32 *)b);
    } rcdt_parser_read_bytes_001AD440(b, f + 0xA, 1);
    rcdt_parser_read_bytes_001AD440(b, f + 0xB, 1);
    rcdt_parser_advance_001ACE40((void *)b, 0xE);
    *(s32 *)(f + 0xC) = rcbg_trx_create_001A9470();
    rcbg_load_read_image_001A3A08((u8 *)*(s32 *)(f + 0xC), (s32 *)b);
    rcbg_load_set_half_extent_001A3900(a);
}

void rcbg_load_set_half_extent_001A3900(u8 *p) {
    f32 x = (f32)*(s32 *)(p + 4) * 0.5f;
    f32 y = (f32)*(s32 *)(p + 8) * 0.5f;
    *(f32 *)(p + 0x68) = x;
    *(f32 *)(p + 0x64) = x;
    *(f32 *)(p + 0x4C) = x;
    *(f32 *)(p + 0x70) = y;
    *(f32 *)(p + 0x6C) = y;
    *(f32 *)(p + 0x50) = y;
}

typedef struct {
    u8 pad0[0x10];
    s32 unk10;
    u8 *data;
} Func001A3940Obj;

void rcbg_load_read_model_001A3940(s32 a, s32 b) {
    Func001A3940Obj *o = (Func001A3940Obj *)a;
    s32 n;
    rcdt_parser_read_bytes_001AD440(b, (u8 *)&o->unk10, 4);
    rcdt_parser_read_bytes_001AD440(b, (u8 *)&n, 4);
    o->data = (u8 *)rc_malloc_0019F180(n, (s32)D_00481238, 0x12B);
    rcdt_parser_read_bytes_001AD440(b, o->data, n);
    rcdt_parser_read_bytes_001AD440(b, (u8 *)(a + 0x20), 0x70);
    rcdt_parser_read_bytes_001AD440(b, (u8 *)(a + 0x90), 0x20);
    rcdt_parser_read_bytes_001AD440(b, (u8 *)(a + 0xB0), 0x10);
    rcdt_parser_read_bytes_001AD440(b, (u8 *)(a + 0xC0), 0x40);
    rcdt_parser_read_bytes_001AD440(b, (u8 *)(a + 0x100), 0x40);
}

void rcbg_load_read_image_001A3A08(u8 *a, s32 *b) {
    rcdt_parser_read_bytes_001AD440((s32)b, a + 0x18, 8);
    rcdt_parser_read_bytes_001AD440((s32)b, a + 0x20, 8);
    rcdt_parser_read_bytes_001AD440((s32)b, a + 0x28, 8);
    rcdt_parser_read_bytes_001AD440((s32)b, a + 0x30, 4);
    rcdt_parser_read_bytes_001AD440((s32)b, a + 0x34, 4);
    *(s32 *)(a + 0x38) = b[1];
    rcdt_parser_advance_001ACE40(b, *(s32 *)(a + 0x30) * *(s32 *)(a + 0x34));
    rcbg_trx_init_frame_tags_001A99B8(a);
}

void rcbg_load_read_texture_pair_001A3AA8(u8 *p, s32 s) {
    rcdt_parser_read_bytes_001AD440(s, p + 0x10, 2);
    rcdt_parser_read_bytes_001AD440(s, p + 0x12, 2);
    rcdt_parser_advance_001ACE40((void *)s, 0xC);
    rcbg_load_read_image_001A3A08(p + 0x20, (s32 *)s);
    rcbg_load_read_image_001A3A08(p + 0x60, (s32 *)s);
}

void rcbg_create_001A3B18(void) {
    if (D_00366490) rcbg_destroy_001A3BD0();
    D_00366490 = rc_calloc_0019F1A8(1, 0x1C, (s32)D_00481270, 0x2E);
    *(s32 *)(D_00366490 + 4) = rcbg_guide_create_001A5098();
    sceVu0UnitMatrix(D_00366610);
    sceVu0UnitMatrix(D_00366690);
    sceVu0UnitMatrix(D_003666D0);
    sceVu0UnitMatrix(D_00366710);
    if (tk_sys_get_debug_enable_flag_0031C620() && tk_sys_get_debug_build_flag_0031C610()) rcbg_dbg_call_1A1790_001A0688();
}
