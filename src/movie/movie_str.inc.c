
void movie_str_build_image_packet_0016CF00(s32 dst, s32 src, s32 x0, s32 y0, s32 w, s32 h, s32 bw, s32 a7, s32 a8, s32 a9, s32 a10) {
    s32 p;
    s32 q;
    s32 x;
    s32 yy;
    s32 wn = w >> 4;
    s32 hn = h >> 4;
    s32 tbw;
    s32 n;
    s32 size;
    s32 slot; /* never set; see the asm below */
    s32 psm;
    s32 i;
    s32 j;
    s32 last;
    s32 ret;

    FlushCache(0);
    size = 0x200;
    if (a9 == 0) size = 0x400;
    if (a10 == 0) {
        image_pack_rgba32_to_rgb24_00175ECC(src, w * h);
        size = 0x300;
    }
    /* steering only, emits nothing: instruction order of n and tbw below */
    __asm__("" : "=r"(src) : "0"(src));
    n = (u32)size >> 4;
    tbw = bw / 64;
    if (a9 == 0) {
        psm = 0;
        if (a10 == 0) psm = 1;
    } else {
        psm = 2;
    }
    p = dst | 0x20000000;
    dma_set_source_chain_tag_0016D208((u64 *)p, 0, 0, 0, 1, 0, 3);
    p += 0x10;
    yy = y0;
    gif_set_tag_0016D258((u32 *)p, 0xE, 1, 0, 0, 0, 0, 2);
    p += 0x10;
    gs_set_bitbltbuf_0016D2D8(p, a7, tbw, psm, a10);
    p += 0x10;
    gs_set_trxreg_0016D348(p, 0x10, 0x10);
    p += 0x10;
    j = 0;
    if (hn > 0) {
        q = p + 0x10;
        do {
            for (i = 0; i < wn;) {
                last = 0;
                if (j == hn - 1) last = i == wn - 1;
                dma_set_source_chain_tag_0016D208((u64 *)p, 0, 0, 0, 1, 0, 4);
                p = q + 0x50;
                gif_set_tag_0016D258((u32 *)q, 0xE, 1, 0, 0, 0, 0, 2);
                x = i * 16;
                i++;
                gs_set_trxpos_0016D328(q + 0x10, 0, x0 + x, yy + j * 16);
                gs_set_trxdir_0016D360(q + 0x20, 0);
                gif_set_tag_0016D258((u32 *)(q + 0x30), 0, 0, 2, 0, 0, last, n);
                ret = ((s32 (*)(u64 *, u32, u32, u32, u32, u32, u32))dma_set_source_chain_tag_0016D208)((u64 *)(q + 0x40), 0, src, 0, 3, 0, n);
                src += size;
                /* steering only, emits nothing: q's increment after the call and the register order
                   (as in movie_str_build_frame_packet_0016D3A0); slot keeps an unused spill slot of the original frame */
                __asm__("" : "=r"(q), "=r"(last) : "0"(q), "r"(ret), "r"(j), "g"(slot));
                q += 0x60;
            }
            if (a8) yy += 0x10;
            j++;
        } while (j < hn);
    }
    dma_set_source_chain_tag_0016D208((u64 *)p, 0, 0, 0, 7, 0, 0);
    FlushCache(0);
}

void dma_set_source_chain_tag_0016D208(u64 *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f) {
    *p = ((u64)a << 63) | ((u64)(b & ~0xF) << 32) | ((u64)c << 31) | ((u64)d << 28) | ((u64)e << 26) | ((u64)f);
}

void gif_set_tag_0016D258(u32 *p, u64 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) {
    s32 x, y;
    x = (e << 14) | (b << 28);
    y = (c << 26) | (d << 15);
    p[0] = (f << 15) | g;
    p[1] = x | y;
    p[2] = a & (u32)0xFFFF0000;
    p[3] = a >> 32;
}

void gs_set_ad_reg_0016D2A8(s32 *p, s32 a, u64 x) {
    p[2] = a;
    p[3] = 0;
    p[1] = (s64)x >> 32;
    p[0] = (s32)(0xFFFFFFFF & x);
}

extern void t_0016D2A8(s32, s32, u64) __asm__("func_0016D2A8");

void gs_set_bitbltbuf_0016D2D8(s32 a, s32 b0, s32 c0, s32 d0, s32 e) {
    u32 b = b0, c = c0, d = d0;
    u64 v;
    if (e == 0) {
        {
            u64 x = (u64)c << 48;
            u64 y = (u64)d << 24;
            x |= (u64)d << 56;
            y |= (u64)b << 32;
            v = y | x;
        }
    } else {
        v = ((u64)d << 56) | ((u64)c << 48) | ((u64)b << 32);
    }
    t_0016D2A8(a, 0x50, v);
}

void gs_set_trxpos_0016D328(s32 arg0, u64 arg1, u64 arg2, u64 arg3) {
    gs_set_ad_reg_0016D2A8(arg0, 0x51, (arg1 << 59) | (arg3 << 48) | (arg2 << 32));
}

void gs_set_trxreg_0016D348(s32 arg0, u32 arg1, u32 arg2) {
    gs_set_ad_reg_0016D2A8(arg0, 0x52, ((u64)arg2 << 32) | arg1);
}

void gs_set_trxdir_0016D360(s32 arg0, u32 arg1) {
    gs_set_ad_reg_0016D2A8(arg0, 0x53, arg1);
}

void dma_gif_kick_chain_0016D370(s32 arg0) {
    *(volatile s32 *)0x1000A030 = arg0;
    *(volatile s32 *)0x1000A020 = 0;
    *(volatile s32 *)0x1000A000 = 0x105;
}

void movie_str_build_frame_packet_0016D3A0(s32 dst, s32 src, s32 stride, s32 w, s32 h, s32 a5, s32 a6, s32 a7, s32 y) {
    s32 p;
    s32 q;
    s32 ret;
    s32 x;
    s32 wn;
    s32 tbw;
    s32 n;
    s32 i;
    s32 j;
    s32 last;

    h >>= 4;
    FlushCache(0);
    wn = w >> 4;
    tbw = (w + 63) / 64;
    p = dst | 0x20000000;
    n = 0x20;
    if (a6 == 0) n = 0x40;
    dma_set_source_chain_tag_0016D208((u64 *)p, 0, 0, 0, 1, 0, 3);
    p += 0x10;
    gif_set_tag_0016D258((u32 *)p, 0xE, 1, 0, 0, 0, 0, 2);
    p += 0x10;
    gs_set_bitbltbuf_0016D2D8(p, a5, tbw, a6, a7);
    p += 0x10;
    gs_set_trxreg_0016D348(p, 0x10, 0x10);
    p += 0x10;
    j = 0;
    if (h > 0) {
        q = p + 0x10;
        do {
            for (i = 0; i < wn;) {
                last = 0;
                if (j == h - 1) last = i == wn - 1;
                dma_set_source_chain_tag_0016D208((u64 *)p, 0, 0, 0, 1, 0, 4);
                p = q + 0x50;
                gif_set_tag_0016D258((u32 *)q, 0xE, 1, 0, 0, 0, 0, 2);
                x = i * 16;
                i++;
                ((s32 (*)(s32, u64, u32, u64))gs_set_trxpos_0016D328)(q + 0x10, 0, x, y + j * 16);
                gs_set_trxdir_0016D360(q + 0x20, 0);
                gif_set_tag_0016D258((u32 *)(q + 0x30), 0, 0, 2, 0, 0, last, n);
                ret = ((s32 (*)(u64 *, u32, u32, u32, u32, u32, u32))dma_set_source_chain_tag_0016D208)((u64 *)(q + 0x40), 0, src, 0, 3, 0, n);
                src += stride;
                /* steering only, emits nothing: keeps q's increment after the call and the
                   register order of j and last, as in the original */
                __asm__("" : "=r"(q), "=r"(last) : "0"(q), "r"(ret), "r"(j));
                q += 0x60;
            }
            j++;
        } while (j < h);
    }
    ((s32 (*)(s32, s32, s32, s32, s32, s32, s32))dma_set_source_chain_tag_0016D208)(p, 0, 0, 0, 7, 0, 0);
}

void dma_build_ref_tags_0016D630(u32 a, u32 b, s32 c) {
    s32 n = c;
    u64 *p = (u64 *)(a | 0x20000000);
    u32 addr = b;
    while (n > 0) {
        s32 size = n < 0xFFFF0 ? n : 0xFFFF0;
        s32 id = 0;
        n -= size;
        if (n) id = 3;
        *p = ((u64)addr << 32) | ((u64)id << 28) | (u32)((size + 0xF) / 16);
        addr += size;
        p += 2;
    }
}

s32 gs_build_texture_upload_packet_0016D6B8(u32 *a, u32 *b, u64 c, u64 d, s32 w, s32 h, s32 e, s32 f) {
    s32 q = (w * h) / 16;
    e = (e + 63) / 64;
    a[0] = 0x10000006;
    a[7] = 0x50000005;
    a[1] = 0;
    a[2] = 0;
    a[3] = 0;
    a[4] = 0;
    a[5] = 0;
    a[6] = 0;
    gif_set_tag_0016D258((s32)(a + 8), 0xE, 1, 0, 0, 0, 1, 4);
    gs_set_bitbltbuf_0016D2D8((s32)(a + 12), f, e, 0x13, 0);
    gs_set_trxreg_0016D348((s32)(a + 16), w, h);
    gs_set_trxpos_0016D328((s32)(a + 20), 0, c, d);
    gs_set_trxdir_0016D360((s32)(a + 24), 0);
    b[0] = 0;
    b[1] = 0;
    b[2] = 0;
    b[3] = (q + 1) | 0x50000000;
    gif_set_tag_0016D258((s32)(b + 4), 0, 0, 2, 0, 0, 1, q);
    a[28] = (q + 2) | 0x30000000;
    a[29] = (u32)b & 0x7FFFFFFF;
    a[30] = 0;
    a[31] = 0;
    return (s32)(a + 32);
}

void dma_set_tag_u64_0016D868(u64 *arg0, u32 arg1, u32 arg2, u32 arg3) {
    *arg0 = ((u64)arg1 << 32) | ((u64)arg2 << 28) | (u64)arg3;
}

void dma_set_cnt_tag_0016D890(s32 *arg0, s32 arg1) {
    arg0[0] = arg1 | 0x10000000;
    arg0[1] = 0;
    arg0[2] = 0;
    arg0[3] = 0;
}

typedef struct { s32 v[12]; } E_0016D8B0;
extern E_0016D8B0 D_t_0016D8B0[] __asm__("D_005B7228");
s32 tex_anim_get_slot_object_0016D8B0(s32 a) {
    return D_t_0016D8B0[a].v[1];
}
__asm__(".balign 8");

extern u8 D_0047DD38[];
void tex_anim_move_slot_object_0016D8D0(s32 a, s32 b) {
    printf(D_0047DD38, b);
    D_t_0016D8B0[a].v[1] += b;
}

typedef struct { u8 pad0[0xD]; s8 kind; u8 padE[0x22]; } Entry0016D930;

extern u8 D_0047DD58[];
void tex_anim_old_refresh_pointers_001718A8(s32, s32);
void tex_anim_refresh_pointers_0016FF88(s32, s32);

void movie_memory_move_0016D930(s32 a, s32 b) {
    printf(D_0047DD58, a);
    switch (((Entry0016D930 *)D_005B7228)[b].kind) {
    case 0:
        tex_anim_old_refresh_pointers_001718A8(a, b);
        break;
    case 1:
        tex_anim_refresh_pointers_0016FF88(a, b);
        break;
    }
}

s32 tex_anim_slot_alloc_0016D9C8(s32 a, u8 *b) {
    u8 *e = D_005B7228;
    s32 i;
    for (i = 0; i < 0x40; i++, e += 0x30) { if (*(s32 *)e == 0) { u8 *s;
    *(u8 **)e = *(u8 **)(a + 0x20);
    s = *(u8 **)(a + 0x20);
    e[0xD] = s[2];
    e[0xC] = s[0];
    switch (*(s8 *)s) { case 1: D_004B57B0 = 1;
    D_004B57B1 = i;
    break;
    case 2: switch ((s8)e[0xD]) { case 0: tex_anim_old_setup_slot_00170EF0(i, b, a);
    break;
    case 1: tex_anim_setup_slot_00170000(i, b, a);
    break;
    } break;
    } return i;
    } } if (i == 0x40) movie_halt_error_0016B320(D_0047DD78, D_0047DD90, 0xB0C);
    return -1;
}

typedef struct {
    s32 used;
    u8 pad[0x2C];
} E_16DAC8;

void tex_anim_slot_count_used_0016DAC8(s32 *a, s32 *b) {
    s32 i;
    s32 n = 0;
    E_16DAC8 *p = (E_16DAC8 *)D_005B7228;
    for (i = 0; i < 0x40; i++) {
        if (p[i].used) {
            n++;
        }
    }
    *a = n;
    *b = 0x40;
}

extern u8 D_0047DDA0[];
extern u8 D_0047DDA8[];

typedef struct {
    s32 x0;
    s32 x4;
    s32 x8;
    s8 xC;
    u8 pad[0x23];
} Ent_16DB10;

extern Ent_16DB10 D_16DB10_ent[] __asm__("D_005B7228");

void tex_anim_slot_free_0016DB10(s32 i) {
    if (i < 0) movie_halt_error_0016B320(D_0047DDA0, D_0047DD90, 0xB1D);
    if (i >= 0x40) movie_halt_error_0016B320(D_0047DDA8, D_0047DD90, 0xB1E);
    switch (D_16DB10_ent[i].xC) {
    case 1:
        if (D_16DB10_ent[i].x4) {
            (*(void (***)(void))(D_16DB10_ent[i].x4 + 0x460F8))[1]();
            mem_free_00127188(D_16DB10_ent[i].x4, 6);
            D_16DB10_ent[i].x4 = 0;
            D_004B57B0 = 0;
            D_004B57B1 = -1;
        }
        break;
    case 2:
        if (D_16DB10_ent[i].x4) {
            mem_free_00127188(D_16DB10_ent[i].x4, 6);
            D_16DB10_ent[i].x4 = 0;
        }
        break;
    }
    D_16DB10_ent[i].x0 = 0;
    D_16DB10_ent[i].x8 = 0;
}

void stub_0016DC40(void) {
}

void tex_anim_update_slot_0016DC48(s32 i) {
    u8 *p = D_005B7228 + i * 0x30;
    switch (*(s8 *)(p + 0xD)) { case 0: tex_anim_old_set_part_anim_00171920(i);
    break;
    case 1: func_00170D58(i);
    break;
    };
}

void tex_anim_set_slot_0016DC88(s32 i, s32 b, s32 c) {
    u8 *p = D_005B7228 + i * 0x30;
    switch (*(s8 *)(p + 0xD)) { case 0: tex_anim_old_set_all_parts_anim_001719D0(i, b, c & 0xFF);
    break;
    case 1: tex_anim_change_pattern_00170E10(i, b, c & 0xFF, (c >> 8) & 0xFF);
    break;
    };
}

s32 tex_anim_get_slot_type_0016DCD0(s32 arg0) {
    u8 *p = D_005B7228;
    return *(s8 *)(p + arg0 * 0x30 + 0xD);
}

void tex_anim_update_slot_by_version_0016DCF0(s32 i) {
    u8 *p = D_005B7228 + i * 0x30;
    switch (*(s8 *)(p + 0xD)) { case 0: tex_anim_old_update_slot_001711C0(i);
    break;
    case 1: tex_anim_update_slot_00170338(i);
    break;
    };
}

u8 *tex_anim_old_build_upload_packet_00171790(s32 a, u8 *p);
u8 *tex_anim_build_upload_packet_00170B58(s32 a, u8 *p);
typedef struct { u8 pad0[0xD]; s8 xD; u8 padE[0x22]; } E_0016DD30;
s32 tex_anim_build_packet_0016DD30(s32 a, u8 *b, s32 c) {
    switch (((E_0016DD30 *)D_005B7228)[a].xD) {
    case 0:
        b = tex_anim_old_build_upload_packet_00171790(a, b);
        break;
    case 1:
        b = tex_anim_build_upload_packet_00170B58(a, b);
        break;
    }
    return (s32)b;
}

typedef struct {
    s32 x0;
    s32 x4;
    s32 x8;
    u8 xC;
    s8 xD;
    s8 xE;
    u8 buf[0x20];
    u8 x2F;
} Ent_16DD98;

extern Ent_16DD98 D_16DD98_ent[] __asm__("D_005B7228");

void tex_anim_slot_init_all_0016DD98(void) {
    s32 i;
    s32 j;
    for (i = 0; i < 0x40; i++) {
        D_16DD98_ent[i].x0 = 0;
        D_16DD98_ent[i].x4 = 0;
        D_16DD98_ent[i].x8 = 0;
        D_16DD98_ent[i].xD = 0;
        D_16DD98_ent[i].xE = 1;
        for (j = 0; j < 0x20; j++) D_16DD98_ent[i].buf[j] = 0;
    }
    D_004B57B0 = 0;
    D_004B57B1 = -1;
}

extern void a_0016DC40(s32) __asm__("func_0016DC40");
void movie_tex_anim_tick_0016DE40(void) {
    if (D_004B57B0) {
        s32 b = D_004B57B1;
        if (b >= 0) a_0016DC40(b);
    }
}
__asm__(".balign 8");

void stub_0016DE70(void) {
}

void movie_font_draw_char_0016DE78(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 tbl[2];
    s32 i;
    s32 b;
    b = a3 + 0x400;
    tbl[0] = 0x1A0;
    tbl[1] = 0;
    if (a4 == 0) { ((void (*)(s32 *))gfx_get_display_buffer_00100398)(&i);
    i &= 1;
    movie_font_expand_glyph_0016BFD8(a3, a2);
    movie_str_build_image_packet_0016CF00(b, a3, a0, a1 + tbl[i], 0x10, 0x10, 0x200, 0, 0, 0, 0);
    dma_gif_kick_chain_0016D370(b);
    sceGsSyncPath(0, 0);
    } else { for (i = 0;
    i < 2;
    i++) { movie_font_expand_glyph_0016BFD8(a3, a2);
    movie_str_build_image_packet_0016CF00(b, a3, a0, a1 + tbl[i], 0x10, 0x10, 0x200, 0, 0, 0, 0);
    dma_gif_kick_chain_0016D370(b);
    sceGsSyncPath(0, 0);
    } };
}

void movie_font_draw_string_0016DFD8(s32 a, s32 b, u8 *c, s32 d, s32 e) {
    u8 ch;
    sceGsSyncPath(0, 0);
    for (ch = *c++;
    ch != 0;
    ch = *c++) { if ((u32)(ch - 0x20) < 0x60) movie_font_draw_char_0016DE78(a, b, ch, d, e);
    a += 0x10;
    };
}

extern u8 D_0047DDC0[];
extern void a_0016DE70(s32, s32, u8 *) __asm__("func_0016DE70");
void movie_debug_noop_0016E070(void) {
    if (return_zero_0021A6A8()) a_0016DE70(0x20, 0x4C, D_0047DDC0);
}

extern s32 func_208BFF8();

s32 movie_call_208bff8_if_debug_build_0016E0A8(s32 a) {
    if (((s32 (*)(void))tk_sys_get_debug_build_flag_0031C610)() == 1) {
        return func_208BFF8(a);
    }
    return 0;
}

s32 return_const_1fa0040_0016E0E8(void) {
    return 0x1FA0040;
}

s32 return_const_60000_0016E0F8(void) {
    return 0x60000;
}

s32 ipu_movie_get_work_value_0016E100(void) {
    mscd_get_env_00172340();
    return *(s32 *)D_0035F498;
}

void movie_str_set_stream_cb_0016E128(s32 arg0) {
    D_004B57BC = arg0;
}

s32 movie_str_get_stream_cb_0016E138(void) {
    return D_004B57BC;
}

void movie_str_set_stream_prev_0016E148(s32 arg0) {
    D_004B57C0 = arg0;
}

s32 movie_str_get_stream_prev_0016E158(void) {
    return D_004B57C0;
}

void movie_str_save_callback_0016E168(s32 arg0) {
    D_004B57BC = arg0;
    D_004B57C0 = sceCdGetError(arg0);
}

s32 movie_str_set_cd_callback_0016E190(s32 arg0) {
    s32 r;
    printf(D_0047DDD0, arg0);
    r = sceCdCallback(arg0);
    return r;
}

void stub_0016E1C8(void) {
}

void stub_0016E1D0(void) {
}

void audio_downmix_mono_0016E1D8(s16 *dst, s16 *src, s32 n) {
    s32 j, i;
    s16 v;
    s32 m = n / 1024;
    for (i = 0;
    i < m;
    i++) { for (j = 0;
    j < 256;
    j++) { v = (src[j] + src[j + 0x100]) / 2;
    dst[j] = v;
    dst[j + 0x100] = v;
    } src += 0x200;
    dst += 0x200;
    };
}

void movie_audio_push_block_0016E260(s32 a0, s32 a1) {
    if (D_004B58D8[D_004B58E4]) { printf(D_0047DDE8);
    return;
    } memcpy_lib(D_004B5888[D_004B58E4], (u8 *)a0, a1);
    D_004B58B0[D_004B58E4] = a1;
    D_004B58D8[D_004B58E4] = 1;
    D_004B58E4 = (D_004B58E4 + 1) % 4;
}

void movie_audio_queue_pcm_0016E338(u8 *src) {
    if (D_004B58D0[D_004B58DC] == 0) {
        if (D_0035F4C8 == 0) {
            *(B6400_0016E338 *)((s32 *)&D_004B5868)[D_004B58DC] = *(B6400_0016E338 *)src;
        } else {
            audio_downmix_mono_0016E1D8((s16 *)((s32 *)&D_004B5868)[D_004B58DC], (s16 *)src, 0x6400);
        }
        D_004B58D0[D_004B58DC] = 1;
        D_004B58DC = (D_004B58DC + 1) % 4;
    } else {
        printf(D_0047DDE8);
    }
}

void movie_audio_delta_decode_0016E4C0(u8 *src, u8 *dst, s32 size) {
    u8 unused[16];
    s32 i;
    s16 *out;
    s16 prev;
    s32 hi;

    prev = *src++;
    hi = *src++;
    prev = prev | (hi << 8);
    out = (s16 *)dst;
    i = 0;
    while (i < size) {
        s32 d;
        s32 c = src[i];

        if (c & 0x80) {
            do {
                d = (c << 25) >> 25;
            } while (0);
            i++;
        } else {
            s32 h;

            do {
                h = c << 25;
                c = src[i + 1];
                h >>= 17;
            } while (0);
            i += 2;
            d = c | h;
        }
        d += prev;
        {
            s16 v = d;

            *out++ = v;
            prev = v;
        }
    }
}

void movie_audio_decode_chunk_0016E548(u8 *p) {
    typedef struct { u8 b[0x200]; } Blk200;
    u8 *d = D_004B58A8;
    s32 i;
    s32 n;
    for (i = 0; i < 50; ) {
        if (*p == 0) {
            *(Blk200 *)d = *(Blk200 *)(p + 1);
            p += 0x201;
        } else {
            n = p[1] + (p[2] << 8);
            movie_audio_delta_decode_0016E4C0(p + 3, d, n);
            p += n + 5;
        }
        i++;
        d += 0x200;
    }
    movie_audio_queue_pcm_0016E338(D_004B58A8);
}

void stub_0016E6B0(void) {
}

void stub_0016E6B8(void) {
}

extern s32 movie_str_get_stream_prev_0016E158();
extern s32 movie_str_get_stream_cb_0016E138();

s32 movie_str_get_cd_status_0016E6C0(void) {
    if (!movie_str_get_stream_prev_0016E158()) {
        return movie_str_get_stream_cb_0016E138() == 1 ? 0 : -1;
    }
    return movie_str_get_stream_prev_0016E158();
}

void movie_str_clear_callbacks_0016E708(void) {
    movie_str_set_stream_cb_0016E128(0);
    movie_str_set_stream_prev_0016E148(0);
}

void *movie_str_get_cd_mode_0016E728(void) {
    return &D_0035F488;
}

extern u8 D_0047DE08[];
extern u8 D_0047DE38[];
extern u8 D_0047DE58[];
extern u8 D_0047DE78[];

void movie_str_cd_read_0016E738(s32 a, s32 b, s32 c) {
    s32 i;

    D_004B591C = a;
    D_004B5918 = b;
    D_004B5914 = c;
    for (;;) {
        for (i = 0; i < 60; i++) {
            if (sceCdDiskReady(1) == 2) {
                movie_str_clear_callbacks_0016E708();
                if (movie_str_get_stream_prev_0016E158() == 0) {
                    if (a & 0x3F) {
                        printf(D_0047DE08, a);
                    }
                    FlushCache(0);
                    if (sceCdRead(b, c, a, movie_str_get_cd_mode_0016E728()) == 1) {
                        return;
                    }
                }
                printf(D_0047DE38);
            }
            task_sleep_00175C50(1);
        }
        printf(D_0047DE58);
        printf(D_0047DE78);
        sceCdBreak();
        task_sleep_00175C50(1);
    }
}

s32 movie_str_checksum_0016E880(s32 *p, s32 n) {
    s32 s = 0;
    n <<= 9;
    if (n > 0) { do { s += *p++;
    } while (--n);
    } return s;
}

void movie_str_cd_sync_0016E8B8(void) {
    for (;;) { s32 r = movie_cd_get_read_status_0016CB30();
    if (r == 0) { u8 *g = D_0035F498;
    if (*(s32 *)(g + 0x18) > 0) { s32 v = movie_str_checksum_0016E880(D_004B591C, D_004B5914);
    printf(D_0047DE88, v, *(s32 *)(g + 0x18));
    if (((s32 *)D_0035F488)[D_004B57B8] != v) r = 1;
    else D_004B57B8++;
    } if (r == 0) { D_004B5920 = 0;
    D_004B5904 = 0;
    } return;
    } if (r != -1) { printf(D_0047DE98);
    movie_str_cd_read_0016E738(D_004B591C, D_004B5918, D_004B5914);
    } else task_sleep_00175C50(1);
    };
}

typedef union { u16 h; u8 b[2]; } U16_0016E9C0;
extern u8 D_0047DEB0[];
extern u8 D_0047DEC8[];
extern u8 D_0047DEE0[];

s32 movie_str_open_disc_0016E9C0(s32 dst, s32 sector, s32 hdr) {
    u8 *g = D_0035F498;
    u32 size;
    u32 rest;

    D_004B58EC = 0;
    D_004B57B8 = 0;
    D_004B58FC = 1;
    *(s32 *)(g + 0x18) = 0;
    movie_str_cd_read_0016E738(hdr, sector, 1);
    sector++;
    movie_str_cd_sync_0016E8B8();
    ((void (*)(s32))FlushCache)(0);
    *(s32 *)(g + 0x28) = *(s32 *)(hdr + 0xC);
    *(u16 *)(g + 0x1C) = ((U16_0016E9C0 *)(hdr + 8))->h;
    *(u16 *)(g + 0x1E) = ((U16_0016E9C0 *)(hdr + 0xA))->h;
    D_004B58EC += 0x20;
    size = *(u32 *)(hdr + 0x24);
    D_004B58EC += 0x10;
    ((void *(*)(s32, u8 *, s32))memcpy_lib)(dst, (u8 *)(hdr + 0x30), 0x7D0);
    dst += 0x7D0;
    rest = size - 0x7D0;
    movie_str_cd_read_0016E738(hdr, sector, (size + 0x2F) >> 11);
    movie_str_cd_sync_0016E8B8();
    ((void (*)(s32))FlushCache)(0);
    ((void *(*)(s32, u8 *, s32))memcpy_lib)(dst, (u8 *)hdr, rest);
    D_004B58EC += size;
    printf(D_0047DEB0, size);
    printf(D_0047DEC8, D_004B58EC);
    printf(D_0047DEE0);
    return 1;
}

void movie_str_read_next_disc_0016EB10(s32 a, s32 n) {
    if (D_004B58FC >= 0) { movie_str_cd_read_0016E738(a, D_004B5910 + (D_004B58EC >> 11), n / 2048);
    movie_str_cd_sync_0016E8B8();
    ((void (*)(s32))FlushCache)(0);
    D_004B58EC += n;
    };
}

void movie_str_close_file_0016EB98(void) {
    if (D_004B58FC >= 0) { if (D_004B58F4 == 0) sceClose(D_004B58FC);
    D_004B58FC = -1;
    };
}

extern u8 D_0047DEF0[];
extern u8 D_0047DF00[];
extern u8 D_0047DF10[];
extern u8 D_0047DF20[];
extern u8 D_0047DF30[];
extern s32 D_004B57E8[];
extern u8 *D_004B57F8[];
extern s32 D_004B5808[];
extern s32 D_004B5860;
extern u8 D_004B5820[];
extern s32 D_004B58F8;
extern s32 D_004B57C8[];
void movie_str_read_file_0016FBA8(void *dst, s32 size);
typedef struct { u8 p0[0x1C]; s16 w; s16 h; s32 flags; s32 count; s32 total; s32 idx; } G_0016EBE0;

void movie_str_reader_thread_0016EBE0(void) {
    s32 i = 0, size = 0, dst, j, rem, base, len, limit, k;
    s32 *tbl;
    for (k = 0; k < 3; k++) {
        D_004B57E8[k] = 0;
        D_004B57F8[k] = 0;
        D_004B5808[k] = 0;
    }
    while (1) {
        dst = 0;
        movie_str_open_0016FB38((s32)D_004B5820);
        j = 0;
        rem = 0;
        printf(D_0047DEF0, ((G_0016EBE0 *)D_0035F498)->w);
        printf(D_0047DF00, ((G_0016EBE0 *)D_0035F498)->h);
        printf(D_0047DF10, ((G_0016EBE0 *)D_0035F498)->total);
        tbl = (s32 *)D_004B58F0;
        D_004B5860 = 0;
        printf(D_0047DF20, tbl);
        for (;; i = (i + 1) % 3) {
            while (D_004B57E8[i]) task_sleep_00175C50(1);
            D_004B57E8[i] = 1;
            if (rem == 0) {
                limit = D_004B58F8;
            } else {
                memcpy_lib((s32)((u8 *)D_004B57C8[i] - (rem - 0x800)), (u8 *)(dst + size - rem), rem);
                limit = D_004B58F8 - 0x800;
            }
            base = tbl[j] + rem;
            for (k = j++;; k++) {
                len = tbl[k] - base;
                if (limit < len || ((G_0016EBE0 *)D_0035F498)->total < k) {
                    j = k - 2;
                    len = tbl[k - 1] - base;
                    break;
                }
            }
            dst = D_004B57C8[i];
            if (rem == 0) {
                D_004B57F8[i] = (u8 *)dst;
            } else {
                dst += 0x800;
                D_004B57F8[i] = (u8 *)dst - rem;
            }
            size = (len + 0x7FF) & 0xFFFFF800;
            if (D_004B58F4) movie_str_read_next_disc_0016EB10(dst, size);
            else movie_str_read_file_0016FBA8((void *)dst, size);
            D_004B5808[i] = j++;
            rem = size - len;
            D_004B57E8[i] = 2;
            if (!((u32)j < (u32)((G_0016EBE0 *)D_0035F498)->total)) break;
        }
        movie_str_close_file_0016EB98();
        printf(D_0047DF30);
        while (1) task_sleep_00175C50(1);
    }
}

void dma_toipu_kick_chain_0016EEB0(s32 arg0) {
    *(volatile s32 *)0x1000B430 = arg0;
    *(volatile s32 *)0x1000B420 = 0;
    *(volatile s32 *)0x1000B400 = 0x105;
}

void dma_fromipu_kick_0016EEE0(s32 arg0, s32 arg1) {
    *(volatile s32 *)0x1000B010 = arg0;
    *(volatile s32 *)0x1000B020 = arg1 << 6;
    *(volatile s32 *)0x1000B000 = 0x100;
}

extern u8 D_0047DF40[];
extern u8 D_0047DF58[];
extern u8 D_0047DF70[];
extern u8 D_0047DF80[];
extern u8 D_0047DF98[];
extern u8 D_0047DFB0[];
extern s32 D_004B58E0;
extern s32 D_004B590C;
extern s32 D_004B5908;
extern s32 D_004B57E8[];
extern u8 *D_004B57F8[];
extern s32 D_004B5808[];
extern s32 D_004B58E8;
extern s32 D_004B5900;
extern s32 D_0035F490;
extern s32 D_004B5814;
extern s32 D_004B5818;
extern s32 D_004B5860;
extern u8 D_004B5820[];
extern s32 D_0035F48C;
extern s32 D_004B58F8;
extern s32 D_004B57D8[];
extern s32 D_004B57C8[];
extern s32 D_004B5878[];
extern s32 D_004B58AC;
void movie_str_build_frame_packet_0016D3A0(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void dma_build_ref_tags_0016D630(u32, u32, s32);
s32 sceIpuSync(s32, s32);
void sceIpuInit(void);
void image_pack_rgba32_to_rgb24_00175ECC(u32 *, u32);
void movie_str_reader_thread_0016EBE0(void);
void movie_str_play_ipu_0016EF10(void);

typedef struct { u8 p0[0x1C]; s16 w; s16 h; s32 flags; s32 count; s32 total; s32 idx; } G_0016EF10;

void movie_str_play_ipu_0016EF10(void) {
    u32 m;
    s32 h;
    u32 n;
    u8 *p;
    u32 sz;
    s32 shown;
    s32 dst;
    u32 a;
    s32 i;
    u8 *data;
    u32 b;
    u32 q;
    s32 counter;
    s32 t;
    u8 *hdr;
    s32 k;
    u32 buf[2];
    s32 c; s32 t2;
    s32 cur;
    s32 size;
    s32 w;

    stub_0016E1C8();
    while (1) {
        for (c = 0, i = 0; i < 3; i++) if (D_004B57E8[i] == 2) c++;
        if (c > 0 && D_004B58FC < 0) break;
        if (c >= 3) break;
        task_sleep_00175C50(1);
    }
    ((G_0016EF10 *)D_0035F498)->flags |= 0x10;
    while (((G_0016EF10 *)D_0035F498)->flags & 8) {
        if (((G_0016EF10 *)D_0035F498)->flags & 2) break;
        task_sleep_00175C50(1);
    }
    printf(D_0047DF40);
    for (i = 0; i < 4; i++) {
        D_004B58D0[i] = 0;
        D_004B58D8[i] = 0;
        D_004B58B0[i] = 0;
    }
    /* Steering, emits nothing: keeps i out of $4, which the original gives to the array pointers. */
    __asm__("" : : "r"(i) : "$4");
    {
        u8 *g = D_0035F498;
        w = *(s16 *)(g + 0x1C);
        h = *(s16 *)(g + 0x1E);
    }
    shown = 0;
    D_004B58DC = 0;
    cur = 0;
    D_004B58E0 = 0;
    D_004B58E4 = 0;
    counter = 0;
    D_004B58E8 = 0;
    m = 0xFFFFFFC0;
    t = (w / 16) * (h / 16);
    sz = (t * 6 + 25) / 16 << 8;
    t <<= 10;
    buf[0] = 0;
    q = sz;
    buf[1] = q;
    q += sz;
    a = (q + 0x3F) & m;
    q = a + t;
    b = (q + 0x3F) & m;
    q = ((s32 (*)(s32))D_0035F480)(b + 0x7F);
    D_004B5900 = q;
    q = (q + 0x3F) & m;
    buf[0] = q;
    q += sz;
    buf[1] = q;
    q += sz;
    a = (q + 0x3F) & m;
    q = a + t;
    b = (q + 0x3F) & m;
    sceGsSyncPath(0, 0);
    sceIpuInit();
    movie_str_build_frame_packet_0016D3A0(buf[0], a, 0x400, w, h, 0, 0, D_0035F490, D_004B590C);
    movie_str_build_frame_packet_0016D3A0(buf[1], a, 0x400, w, h, 0, 0, D_0035F490, D_004B5908 + D_004B590C);
    printf(D_0047DF58);
    do {
        D_004B5904 = 0;
        if (D_004B57E8[cur] != 2) {
            D_004B5904 = 1;
            stub_0016E1D0();
            D_004B5814 = 0;
            D_004B5818 = 0;
            printf(D_0047DF70);
            while (1) {
                for (c = 0, i = 0; i < 3; i++) if (D_004B57E8[i] == 2) c++;
                if (c > 0) break;
                if (shown) dma_gif_kick_chain_0016D370(buf[((G_0016EF10 *)D_0035F498)->idx]);
                task_sleep_00175C50(1);
            }
        }
        p = D_004B57F8[cur];
        D_004B5904 = 0;
        do {
            data = p + 0x10;
            c = *p;
            goto test;
            do {
            if (t2 == 4) {
                switch (hdr[8]) {
                case 0:
                default:
                    movie_audio_queue_pcm_0016E338(data);
                    break;
                case 1:
                case 2:
                    break;
                }
                p = data + *(s32 *)(hdr + 4);
                c = *p;
                data = p + 0x10;
            }
            test:
            do {
            hdr = p;
            /* Steering, emits nothing: stops gcse from treating hdr as a copy of p and moving (u8)c. */
            __asm__("" : "=r"(p), "=r"(c) : "0"(p), "1"(c));
            } while (0);
            t2 = (u8)c;
            if (t2 == 3) {
            /* Steering, emits nothing: raises the allocation priority of hdr above data. */
            __asm__("" : "=r"(hdr) : "0"(hdr), "r"(hdr));
            size = *(s32 *)(hdr + 8);
            sceGsSyncPath(0, 0);
            break;
            }
            } while (1);
            p = data;
            dst = a;
            dma_build_ref_tags_0016D630(b, (u32)p, size + 0x10);
            do {
            FlushCache(0);
            *(volatile s32 *)0x10002010 = 0x40000000;
            sceIpuSync(0, 0);
            *(volatile s32 *)0x10002000 = 0;
            sceIpuSync(0, 0);
            dma_toipu_kick_chain_0016EEB0(b);
            sceIpuSync(0, 0);
            *(volatile s32 *)0x10002000 = 0x40000000;
            sceIpuSync(0, 0);
            *(volatile s32 *)0x10002010 = *(s32 *)(hdr + 0xC);
            n = (w / 16) * (h / 16);
            *(volatile s32 *)0x10002000 = 0x10010000;
            while (n != 0) {
                k = n < 0x400 ? n : 0x3FF;
                dma_fromipu_kick_0016EEE0(dst, k);
                {
                    u32 rest = n - k;
                    while ((*(volatile u32 *)0x1000B000 >> 8) & 1) {
                    }
                    n = rest;
                }
                dst += k << 10;
            }
            sceIpuSync(0, 0);
            if (D_0035F490 == 0) {
                FlushCache(0);
                image_pack_rgba32_to_rgb24_00175ECC((u32 *)a, w * h);
            }
            p += size;
            shown = 1;
            FlushCache(0);
            dma_gif_kick_chain_0016D370(buf[((G_0016EF10 *)D_0035F498)->idx]);
            sceGsSyncPath(0, 0);
            } while (0);
            stub_0016E6B0();
            ((G_0016EF10 *)D_0035F498)->count = counter;
            if (D_004B5860 == 0 && counter == ((G_0016EF10 *)D_0035F498)->total - 30) {
                printf(D_0047DF80);
                ((void (*)(s32, s32))stub_0016E6B8)(0, 0xEF);
                D_004B5860 = shown;
            }
            ((G_0016EF10 *)D_0035F498)->flags |= 1;
            counter++;
            task_sleep_00175C50(1);
            if (D_004B5808[cur] < counter) {
                D_004B57E8[cur] = 0;
                break;
            }
            if (((G_0016EF10 *)D_0035F498)->flags & 4) {
                stub_0016E1D0();
                D_004B5814 = 0;
                D_004B5818 = 0;
                while (!(((G_0016EF10 *)D_0035F498)->flags & 2)) {
                    if (!(((G_0016EF10 *)D_0035F498)->flags & 4)) break;
                    dma_gif_kick_chain_0016D370(buf[((G_0016EF10 *)D_0035F498)->idx]);
                    task_sleep_00175C50(1);
                }
            }
            if (((G_0016EF10 *)D_0035F498)->flags & 2) break;
        } while (1);
        cur = (cur + 1) % 3;
        if (((G_0016EF10 *)D_0035F498)->flags & 2) break;
        if (counter >= ((G_0016EF10 *)D_0035F498)->total) break;
    } while (1);
    *(volatile s32 *)0x10002010 = 0x40000000;
    sceIpuSync(0, 0);
    stub_0016E1D0();
    ((G_0016EF10 *)D_0035F498)->flags |= 0x20;
    printf(D_0047DF98);
    while (1) {
        task_sleep_00175C50(1);
        ((G_0016EF10 *)D_0035F498)->flags |= 0x40;
    }
}

typedef struct { s32 a; s32 b; void (*fn)(void *, s32, s32); } Task_0016F6F8;

void movie_str_start_0016F6F8(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 i;
    s32 p;
    s32 r;
    s32 q;
    Task_0016F6F8 *t;
    u8 *g;
    void (*fn)(void *, s32, s32);
    strcpy((s32)D_004B5820, a1);
    D_004B58F4 = a0;
    if (a0) D_0035F48C = movie_str_set_cd_callback_0016E190((s32)movie_str_save_callback_0016E168);
    D_004B5910 = a2;
    D_004B58FC = -1;
    D_004B5908 = a3;
    D_004B590C = a4;
    D_004B58F8 = 0x4F000;
    g = D_0035F498;
    *(s32 *)(g + 0x20) = 8;
    *(s32 *)(g + 0x2C) = 0;
    D_0035F494 = task_group_create_0017A678(2);
    ((Task_0016F6F8 *)D_0035F494)->fn(movie_str_reader_thread_0016EBE0, 1, 0);
    (*(void (**)(void *, s32, s32))(D_0035F494 + 8))(movie_str_play_ipu_0016EF10, 2, 0);
    for (i = 0; i < 3; i++) {
        p = ((s32 (*)(s32))D_0035F480)(0x5003F);
        if (p == 0) {
            printf(D_0047DFB0);
            __asm__ volatile("break 0");
        }
        D_004B57D8[i] = p;
        D_004B57C8[i] = (p + 0x3F) & 0xFFFFFFC0;
    }
    for (i = 0; i < 4; i++) {
        p = ((s32 (*)(s32))D_0035F480)(0x5000F);
        if (p == 0) {
            printf(D_0047DFB0);
            __asm__ volatile("break 0");
        }
        D_004B5878[i] = p;
        ((s32 *)&D_004B5868)[i] = (p + 0xF) & 0xFFFFFFF0;
    }
    p = ((s32 (*)(s32))D_0035F480)(0x640F);
    if (p == 0) {
        printf(D_0047DFB0);
        __asm__ volatile("break 0");
    }
    D_004B58AC = p;
    D_004B58A8 = (u8 *)((p + 0xF) & 0xFFFFFFF0);
    q = ((s32 (*)(s32))D_0035F480)(0x1E000);
    D_004B58F0 = q;
    if (q == 0) {
        printf(D_0047DFB0);
        __asm__ volatile("break 0");
    }
}

extern u8 D_0047DF30[];
extern u8 D_0047DFC0[];
extern u8 D_0047DFD0[];
s32 sceIoctl(s32, s32, void *);


typedef union { u32 u; s32 s; } Un16F958;

s32 movie_str_open_file_0016F958(s32 a, s32 b) {
    s32 stat;
    s32 size;
    u8 *g;
    D_004B58EC = 0;
    D_004B58FC = sceOpen(a, 0x8001);
    if (D_004B58FC < 0) {
        printf(D_0047DFC0, a);
        while (1) task_sleep_00175C50(1);
    }
    sceRead(D_004B58FC, (void *)b, 0x20);
    while (1) {
        sceIoctl(D_004B58FC, 1, &stat);
        if (stat == 0) break;
        task_sleep_00175C50(1);
    }
    FlushCache(0);
    g = D_0035F498;
    ((Un16F958 *)(g + 0x28))->s = *(s32 *)(b + 0xC);
    *(u16 *)(g + 0x1C) = *(u16 *)(b + 8);
    ((Un16F958 *)&D_004B58EC)->u += 0x20;
    *(u16 *)(g + 0x1E) = *(u16 *)(b + 0xA);
    sceRead(D_004B58FC, (void *)b, 0x10);
    while (1) {
        sceIoctl(D_004B58FC, 1, &stat);
        if (stat == 0) break;
        task_sleep_00175C50(1);
    }
    FlushCache(0);
    size = *(s32 *)(b + 4);
    D_004B58EC += 0x10;
    printf(D_0047DFD0, size);
    sceRead(D_004B58FC, (void *)b, size);
    while (1) {
        sceIoctl(D_004B58FC, 1, &stat);
        if (stat == 0) break;
        task_sleep_00175C50(1);
    }
    ((void (*)(s32))FlushCache)(0);
    D_004B58EC += size;
    memcpy_lib(D_004B58F0, (u8 *)b, size);
    printf(D_0047DF30);
    return 1;
}

void movie_str_open_0016FB38(s32 a) {
    printf(D_0047DFE8, a);
    if (D_004B58F4) movie_str_open_disc_0016E9C0(D_004B58F0, D_004B5910, D_004B5868);
    else movie_str_open_file_0016F958(a, D_004B5868);
}

extern u8 D_0047DFF0[];
s32 sceIoctl(s32, s32, void *);

void movie_str_read_file_0016FBA8(void *dst, s32 size) {
    s32 stat;
    if (D_004B58FC < 0) {
        printf(D_0047DFF0);
        __asm__ volatile("break 0");
    }
    sceRead(D_004B58FC, dst, size);
    while (1) {
        sceIoctl(D_004B58FC, 1, &stat);
        if (stat == 0) break;
        task_sleep_00175C50(1);
    }
    FlushCache(0);
}

void movie_str_clear_start_wait_flag_0016FC40(void) {
    u8 *p = D_0035F498;
    *(u32 *)(p + 0x20) &= 0xFFFFFFF7;
}

extern s32 D_004B5900;
extern s32 D_004B57D8[];
extern s32 D_004B5878[];
extern s32 D_004B5898[];
extern s32 D_004B58AC;
extern s32 D_004B58C4;
extern s32 D_0035F48C;

s32 sceIpuSync(s32, s32);

void movie_str_release_all_0016FC60(void) {
    s32 i;

    *(volatile u32 *)0x10002010 = 0x40000000;
    sceIpuSync(0, 0);
    if (D_004B5900) ((void (*)(s32))D_0035F484)(D_004B5900);
    D_004B5900 = 0;
    for (i = 0; i < 3; i++) {
        if (D_004B57D8[i]) ((void (*)(s32))D_0035F484)(D_004B57D8[i]);
        D_004B57D8[i] = 0;
    }
    for (i = 0; i < 4; i++) {
        if (D_004B5878[i]) ((void (*)(s32))D_0035F484)(D_004B5878[i]);
        D_004B5878[i] = 0;
        if (D_004B5898[i]) ((void (*)(s32))D_0035F484)(D_004B5898[i]);
        D_004B5898[i] = 0;
    }
    if (D_004B58AC) ((void (*)(s32))D_0035F484)(D_004B58AC);
    D_004B58AC = 0;
    if (D_004B58C4) ((void (*)(s32))D_0035F484)(D_004B58C4);
    D_004B58C4 = 0;
    if (D_004B58F0) ((void (*)(s32))D_0035F484)(D_004B58F0);
    D_004B58F0 = 0;
    if (D_0035F494) (*(void (**)(void))(D_0035F494 + 4))();
    D_0035F494 = 0;
    if (D_004B58F4 && D_0035F48C) {
        movie_str_set_cd_callback_0016E190(D_0035F48C);
        D_0035F48C = 0;
    }
}

void movie_str_call_hook_0016FE30(void) {
    if (D_0035F494 != 0) (**(void (**)(void))D_0035F494)();
}

void movie_str_set_allocator_0016FE60(s32 arg0, s32 arg1) {
    D_0035F480 = arg0;
    D_0035F484 = arg1;
}

s32 movie_str_test_flag_20_0016FE78(void) {
    if (D_0035F4B8 & 0x20) return 1;
    return 0;
}

void stub_0016FE90(void) {
}

void stub_0016FE98(void) {
}
