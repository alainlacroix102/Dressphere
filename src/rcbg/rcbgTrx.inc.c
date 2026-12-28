
void rcbg_shake_update_001A8F40(u8 *p) {
    s32 n = *(s32 *)(p + 0xC8);
    s32 h, odd, d0;
    f32 c, v;
    if (n == 0) return;
    h = (n - 1) / 2;
    odd = n & 1;
    c = D_00405C20[((u32)((s32)(*(f32 *)(p + 0xDC) * 65536.0f / 6.2831855f) + 0x4000) >> 4) & 0xFFF];
    switch (h) {
    case 0:
        break;
    case 1:
        d0 = *(s32 *)(p + 0xD0);
        if (d0 > 0) c *= (f32)(d0 - *(s32 *)(p + 0xE0)) / (f32)d0;
        break;
    }
    if (*(s32 *)(p + 0xD8) > 0) {
        v = (f32)(*(s32 *)(p + 0xD4) + rand() % *(s32 *)(p + 0xD8));
    } else {
        v = (f32)*(s32 *)(p + 0xD4);
    }
    if (odd) *(f32 *)(p + 0xC0) = c * v;
    else *(f32 *)(p + 0xC4) = c * v;
    *(f32 *)(p + 0xDC) += *(f32 *)(p + 0xCC);
    *(s32 *)(p + 0xE0) += 1;
    if (*(s32 *)(p + 0xD0) > 0 && *(s32 *)(p + 0xE0) >= *(s32 *)(p + 0xD0)) rcbg_shake_stop_001A90C8((s32)p);
    rcbg_update_camera_001A9258(p);
}

void rcbg_shake_stop_001A90C8(s32 p) {
    *(s32 *)(p + 0xC8) = 0;
    *(f32 *)(p + 0xC0) = *(f32 *)(p + 0xC4) = 0.0f;
}

void rcbg_zoom_wave_update_001A90E0(u8 *p) {
    s32 m = *(s32 *)(p + 0xE4);
    f32 a, s;
    s32 n, c;
    if (m == 0) return;
    a = *(f32 *)(p + 0xF4);
    s = D_00405C20[((u32)(s32)(a * 65536.0f / 6.2831855f) >> 4) & 0xFFF];
    switch (m) {
    case 1:
        break;
    case 2:
        n = *(s32 *)(p + 0xEC);
        if (n > 0) s *= (f32)(n - *(s32 *)(p + 0xF8)) / (f32)n;
        break;
    }
    n = *(s32 *)(p + 0xEC);
    c = *(s32 *)(p + 0xF8) + 1;
    *(s32 *)(p + 0xF8) = c;
    *(f32 *)(p + 0xB4) = s * *(f32 *)(p + 0xF0);
    *(f32 *)(p + 0xF4) = a + *(f32 *)(p + 0xE8);
    if (n > 0 && c >= n) rcbg_zoom_wave_stop_001A91E8((s32)p);
    rcbg_update_camera_001A9258(p);
}

void rcbg_zoom_wave_stop_001A91E8(s32 p) {
    *(s32 *)(p + 0xB4) = 0;
    *(s32 *)(p + 0xE4) = 0;
}

void rcbg_scene_reset_layer_frames_001A91F8(s32 *p) {
    s32 i;
    u8 *q = (u8 *)p[2];
    for (i = 0; i < p[1]; i++) { rcbg_pre_set_frame_001A8240(q + 0xB0, 0);
    q += 0xC0;
    };
}

f32 rcbg_make_viewscreen_matrix_001A1890(f32 *, s32, f32, f32 *, f32, f32);
void rcbg_clip_make_matrix_001A9CB0(f32, f32, f32, f32, f32);
void rcbg_setup_matrix_scaled_001A17F8(f32 *, u8 *, u8 *, u8 *, f32);

void rcbg_update_camera_001A9258(u8 *p) {
    f32 m1[16];
    f32 m2[16];
    f32 z[4];
    u8 *d = D_003670B0;
    s32 r;
    f32 t;
    f32 u;

    if (*(f32 *)(p + 0xB0) != 0.0f) {
        r = pad_get_controlled_chr_0011D300();
        if (r != 0) {
            chr_exchange_draw_distance_00119F38((u8 *)r, 1000.0f);
        }
        t = rcbg_make_viewscreen_matrix_001A1890(m1, 1, *(f32 *)(p + 0xB0), z, *(f32 *)(p + 0xC0), *(f32 *)(p + 0xC4) + (f32)*(s32 *)(p + 0x64));
        u = t * 1.1666666f;
        *(f32 *)(p + 0xB8) = t;
        *(f32 *)(p + 0xBC) = u;
        rcbg_clip_make_matrix_001A9CB0(512.0f / t, 416.0f / u, *(f32 *)(d + 0x1C), *(f32 *)(d + 8), *(f32 *)(d + 0xC));
        rcbg_setup_matrix_scaled_001A17F8(m2, p + 0x70, p + 0x80, p + 0x90, *(f32 *)(p + 0xB4));
        z[0] += 256.0f;
        ((void (*)(s32, f32 *, f32 *, u8 *, u8 *, f32))cam_set_external_matrices_001B97E0)(1, m1, m2, p + 0x80, p + 0x70, z[0]);
    }
}

typedef struct {
    u8 pad0[4];
    s32 w;
    s32 h;
    s32 x;
    s32 y;
    u8 pad14[0x10];
    s32 u;
    s32 v;
    u8 pad2C[0x94];
} Sprite1A9398;

u8 *rcbg_return_zero_args_001A9398(u8 *a, s32 n, s32 *w, s32 *h) {
    return 0;
}

s32 rcbg_trx_get_pixel_at_001A93A0(u8 *a, s32 n, s32 px, s32 py) {
    Sprite1A9398 *p = &(*(Sprite1A9398 **)(a + 8))[n];
    s32 x = px - p->x;
    s32 y = py - p->y;
    s32 w = p->w;
    s32 h = p->h;
    s32 size[2] = { w, h };
    u8 *img;
    u8 *pal;

    if (x < 0 || y < 0 || x >= size[0] || y >= size[1]) return 0;
    img = rcbg_return_zero_args_001A9398(a, n, &size[0], &size[1]);
    pal = (u8 *)rcbg_load_get_tex_data_001A3268((u8 *)p);
    img += (x + p->u) + (y + p->v) * size[0];
    return pal[*img * 4 + 3];
}

s32 rcbg_trx_create_001A9470(void) {
    s32 r = rc_malloc_0019F180(0x40, (s32)D_004815B0, 0x1c);
    rcbg_trx_init_001A94D8(r);
    return r;
}

void rcbg_trx_delete_001A94B0(s32 arg0) {
    rcbg_trx_free_data_001A9528(arg0);
    rc_free_0019F1F8(arg0);
}

void rcbg_trx_init_001A94D8(s32 a) {
    u8 *p = (u8 *)a;
    *(s32 *)p = 0x20002;
        *(void **)(p + 4) = (void *)rcbg_trx_delete_001A94B0;
    *(void **)(p + 0xC) = (void *)rcbg_trx_flush_001A9748;
    *(s32 *)(p + 8) = 0;
    *(s32 *)(p + 0x10) = 0;
    *(u64 *)(p + 0x28) = 0;
    *(u64 *)(p + 0x20) = 0;
    *(u64 *)(p + 0x18) = 0;
    *(s32 *)(p + 0x30) = 0;
    *(s32 *)(p + 0x34) = 0;
    *(s32 *)(p + 0x38) = 0;
    *(s32 *)(p + 0x3C) = -1;
}

void rcbg_trx_free_data_001A9528(u8 *p) {
    if (*(s32 *)(p + 0x10) & 1) { if (*(s32 *)(p + 0x38)) { rc_free_0019F1F8(*(s32 *)(p + 0x38));
    *(s32 *)(p + 0x38) = 0;
    } };
}

void rcbg_trx_setup_001A9570(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i) {
    s16 d1 = d;
    s16 g1 = g;
    s16 h1 = h;
    rcbg_trx_set_blit_regs_001A9610(a, (s16)b, (s16)c, d1, (s16)e, (s16)f, g1, h1);
    rcbg_trx_alloc_buffers_001A9698(a, d1, g1, h1, i);
}

s32 rcbg_trx_set_blit_regs_001A9610(u8 *p, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h) {
    s16 sb = b;
    s16 sc = c;
    s16 sd = d;
    s16 se = e;
    s16 sf = f;
    s16 sg = g;
    s16 sh = h;
    *(s64 *)(p + 0x18) = ((s64)sb << 32) | ((s64)sc << 48) | ((s64)sd << 56);
    *(s64 *)(p + 0x20) = ((s64)se << 32) | ((s64)sf << 48);
    *(s64 *)(p + 0x28) = (s64)sg | ((s64)sh << 32);
}

s32 rcbg_trx_alloc_buffers_001A9698(u8 *p, s32 b, s32 c, s32 d, s32 e) {
    s16 sc = c;
    s16 sd = d;
    s16 sb = b;
    *(s32 *)(p + 0x30) = e;
    switch (sb) {
    case 0x13:
        *(s32 *)(p + 0x34) = sc * sd + 0x10;
        break;
    case 0:
        *(s32 *)(p + 0x34) = sc * sd * 4 + 0x10;
        break;
    }
    *(s32 *)(p + 0x38) = rc_malloc_0019F180(*(s32 *)(p + 0x34) * *(s32 *)(p + 0x30), (s32)D_004815B0, 0x6B);
    *(s32 *)(p + 0x10) |= 1;
    rcbg_trx_init_frame_tags_001A99B8(p);
}

void rcbg_trx_set_frame_001A9738(void *arg0, s32 arg1) {
    *(s32 *)((u8 *)arg0 + 0x3c) = arg1;
}

s32 rcbg_trx_get_frame_count_001A9740(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x30);
}

void rcbg_trx_flush_001A9748(u8 *p) {
    if (*(s32 *)(p + 0x3C) != -1) { rcbg_trx_upload_001A9878(p);
    *(s32 *)(p + 0x3C) = -1;
    };
}

typedef union { struct { s16 h0; s16 h2; s32 w4; u64 d8; } t; struct { u64 lo; u64 hi; } r; } Qw_001A9790;

u8 *rcbg_trx_add_upload_packet_001A9790(s32 p, u8 *pkt) {
    ((Qw_001A9790 *)pkt)->t.h0 = 5; ((Qw_001A9790 *)pkt)->t.h2 = 0x1000; ((Qw_001A9790 *)pkt)->t.w4 = 0; ((Qw_001A9790 *)pkt)->t.d8 = 0;
    pkt += 0x10;
    ((Qw_001A9790 *)pkt)->r.lo = 0x1000000000008004LL;
    ((Qw_001A9790 *)pkt)->r.hi = 0xE;
    pkt += 0x10;
    ((Qw_001A9790 *)pkt)->r.lo = *(u64 *)((u8 *)p + 0x18);
    ((Qw_001A9790 *)pkt)->r.hi = 0x50;
    pkt += 0x10;
    ((Qw_001A9790 *)pkt)->r.lo = *(u64 *)((u8 *)p + 0x20);
    ((Qw_001A9790 *)pkt)->r.hi = 0x51;
    pkt += 0x10;
    ((Qw_001A9790 *)pkt)->r.lo = *(u64 *)((u8 *)p + 0x28);
    ((Qw_001A9790 *)pkt)->r.hi = 0x52;
    pkt += 0x10;
    ((Qw_001A9790 *)pkt)->r.lo = 0;
    ((Qw_001A9790 *)pkt)->r.hi = 0x53;
    pkt += 0x10;
    ((Qw_001A9790 *)pkt)->t.h0 = *(s32 *)((u8 *)p + 0x34) / 16;
    ((Qw_001A9790 *)pkt)->t.h2 = 0x3000;
    ((Qw_001A9790 *)pkt)->t.w4 = rcbg_trx_get_frame_addr_001A9988((void *)p, *(s32 *)((u8 *)p + 0x3C));
    ((Qw_001A9790 *)pkt)->t.d8 = 0;
    return pkt + 0x10;
}

typedef union { struct { s16 h0; s16 h2; s32 w4; u64 d8; } t; struct { u64 lo; u64 hi; } r; } Qw_1A9878;
typedef Qw_1A9878 Hdr_1A9878;

void rcbg_trx_upload_001A9878(u8 *p) {
    Qw_1A9878 *q = (Qw_1A9878 *)D_003543C8;
    Hdr_1A9878 *h = (Hdr_1A9878 *)q;
    s32 ch;

    h->t.h0 = 5; h->t.h2 = 0x1000; h->t.w4 = 0; h->t.d8 = 0;
    q++;
    q->r.lo = 0x1000000000008004LL;
    q->r.hi = 0xE;
    q++;
    q->r.lo = *(u64 *)(p + 0x18);
    q->r.hi = 0x50;
    q++;
    q->r.lo = *(u64 *)(p + 0x20);
    q->r.hi = 0x51;
    q++;
    q->r.lo = *(u64 *)(p + 0x28);
    q->r.hi = 0x52;
    q++;
    q->r.lo = 0;
    q->r.hi = 0x53;
    q++;
    h = (Hdr_1A9878 *)q;
    h->t.h0 = *(s32 *)(p + 0x34) / 16;
    h->t.h2 = 0;
    h->t.w4 = rcbg_trx_get_frame_addr_001A9988(p, *(s32 *)(p + 0x3C));
    h->t.d8 = 0;
    ch = sceDmaGetChan(2);
    FlushCache(0);
    sceDmaSend(ch, D_003543C8);
    sceDmaSync(ch, 0, 0);
}

s32 rcbg_trx_get_frame_addr_001A9988(void *arg0, s32 arg1) {
    return *(s32 *)((u8 *)arg0 + 0x38) + *(s32 *)((u8 *)arg0 + 0x34) * arg1;
}

typedef union {
    u64 d;
    s32 w[2];
} Dw_001A99A0;

s32 rcbg_trx_get_frame_pixels_001A99A0(s32 arg0, s32 arg1) {
    return *(s32 *)(arg0 + 0x38) + *(s32 *)(arg0 + 0x34) * arg1 + 0x10;
}

void rcbg_trx_init_frame_tags_001A99B8(u8 *arg0) {
    s32 i;

    for (i = 0; i < *(s32 *)(arg0 + 0x30); i++) {
        Dw_001A99A0 *p = (Dw_001A99A0 *)rcbg_trx_get_frame_addr_001A9988(arg0, i);
        u32 n = *(s32 *)(arg0 + 0x34) - 0x10;
        p[1].d = 0;
        p[0].d = (u32)((n >> 4) | 0x8000) | ((u64)0x8000 << 44);
    }
}
