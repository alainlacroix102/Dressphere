
void vif1_send_chain_00199CD0(u32 *, s32);
s32 bit_lowest_set16_00199E48(s32);
extern const U16_00290690 D_00480B30; /* { 0, 0, 1, 1 } */

f32 gfx_project_height_to_screen_y_00199E80(u8 *p) {
    S64x8 m;
    U16_00290690 v = D_00480B30;
    f32 o[4];
    v.f[1] = -*(f32 *)(p + 0x55964);
    m = *(S64x8 *)(p + 0x27F10);
    sceVu0InversMatrix(&m, &m);
    sceVu0ApplyMatrix(o, &m, &v);
    return o[1] / (208.0f / *(f32 *)(p + 0x28310) * 64.0f) * 208.0f - 208.0f;
}

/* One GIF A+D packet entry: 64-bit data for GS register reg. */
static inline void gs(Q_0018B060 *q, u64 data, u32 reg) {
    q->a = data & 0xFFFFFFFF;
    q->b = data >> 32;
    q->c = reg;
    q->d = 0;
}

static inline u64 uv_00199E80(u32 u, u32 v) {
    return (u64)(u | (v << 16));
}

static inline u64 xyz_00199E80(u32 x, u32 y, u32 z) {
    return (u64)(x | (y << 16)) | ((u64)z << 32);
}

static inline u64 zb(u32 a, u32 b, u32 c) {
    return (u64)(a | (b << 24)) | ((u64)c << 32);
}

static inline u32 f2i(f32 f) {
    union { f32 f; u32 i; } u;
    u.f = f;
    return u.i;
}

/* Entry n of the scratchpad vertex buffer b. */
static inline Q_0018B060 *spr_00199E80(Q_0018B060 *b, s32 n) {
    return b + n;
}

void gfx_draw_scene_effect_00199F78(u8 *p) {
    s32 fr;
    Q_0018B060 *tag;
    f32 fc;
    s32 a, b, c;
    Q_0018B060 *pk, *start;
    s32 i, j, n;
    f32 ds, a1, a2, c1, c2, x, y, k;
    u8 *f;
    s32 gx, gy;
    Q_0018B060 *sb;

    dma_sync_vif1_with_timeout_00114AC8();
    sceGsSyncPath(0, 0);
    if (*(s32 *)(p + 0x55960) & 1) fc = gfx_project_height_to_screen_y_00199E80(p);
    a = 0x30000;
    gfx_get_display_buffer_00100398(&fr);
    b = 0x60000;
    c = 0x84000;
    a |= 0x4000;
    if (fr & 1) a = 0;
    start = (Q_0018B060 *)sys_get_stack_top_003543C8_00105830(); pk = start;
    b |= 0x8000;
    pk->a = 0x8000; pk->b = 0x10000000; pk->c = 0xE; pk->d = 0; pk++;
    gs(pk++, (u64)((c / 2048) | 0x1080000), 0x4C);
    gs(pk++, 0x0, 0x3F);
    gs(pk++, zb(*(u32 *)(p + 0x29580) >> 11, 1, 1), 0x4E);
    gs(pk++, 0x730000007000ULL, 0x18);
    gs(pk++, 0x44, 0x42);
    gs(pk++, 0x20000, 0x47);
    bit_lowest_set16_00199E48(0x200);
    bit_lowest_set16_00199E48(0x1A0);
    gs(pk++, 0x6800080000AULL, 8);
    gs(pk++, 0x8000000080ULL, 0x3B);
    gs(pk++, 0x200, 0x14);
    /* Steering: a is 0 or 0x34000 here, so f is always p + 0x50000. The dead condition keeps the address
       in its own register (move t1,s2); a plain assignment is folded away by cse. */
    f = (a < 0) ? p : p + 0x50000;
    if (*(s32 *)(f + 0x5990) > 0) {
        gs(pk++, (s64)(s32)(0x64A20000 | (b / 64)) | 0x6000000600000000, 6);
        gs(pk++, 0x116, 0);
        gs(pk++, 0x3F80000080808080ULL, 1);
        gs(pk++, uv_00199E80(0, 0), 3);
        gs(pk++, xyz_00199E80(0x7000, 0x7300, 0), 0xD);
        gs(pk++, uv_00199E80(0x2000, 0x1A00), 3);
        gs(pk++, xyz_00199E80(0x9000, 0x8D00, 0), 5);
        gs(pk++, 0x0, 0x3F);
    }
    gs(pk++, (s64)(s32)(0x24120000 | (a / 64)) | 0x6000000640000000, 6);
    if (*(s32 *)(f + 0x5990) == 0) {
        gs(pk++, 0x116, 0);
        gs(pk++, 0x3F800000FF808080ULL, 1);
    } else {
        u64 v;
        gs(pk++, 0x156, 0);
        v = ((s64)*(s32 *)(p + 0x55988) << 24) | 0x3F80000000808080;
        gs(pk++, v, 1);
    }
    gs(pk++, uv_00199E80(0, 0), 3);
    gs(pk++, xyz_00199E80(0x7000, 0x7300, 0), 0xD);
    gs(pk++, uv_00199E80(0x2000, 0x1A00), 3);
    gs(pk++, xyz_00199E80(0x9000, 0x8D00, 0), 5);
    gs(pk++, 0, 0x3F);
    n = pk - start;
    start->a |= n - 1;
    vif1_send_chain_00199CD0((u32 *)start, n);

    start = pk;
    pk->a = 0x0; pk->b = 0x10000000; pk->c = 0xE; pk->d = 0; pk++;
    gs(pk++, (u64)((a / 2048) | 0x1080000), 0x4C);
    gs(pk++, 0x0, 0x3F);
    gs(pk++, (s64)(s32)(0x24120000 | (c / 64)) | 0x6000000640000000, 6);
    gs(pk++, 0x261, 0x14);
    gs(pk++, (u64)*(u8 *)(p + 0x5598C) | ((u64)*(u8 *)(p + 0x5598D) << 8) | ((u64)*(u8 *)(p + 0x5598E) << 16) | 0x80000000 | 0x3F80000000000000, 1);
    gs(pk++, 0x6800080000AULL, 8);
    start->a |= (pk - start) - 1;
    ds = *(f32 *)(p + 0x5597C) * 64.0f;

    for (i = 0; i < 8; i++) {
        sb = (Q_0018B060 *)0x70000000;
        tag = pk;
        pk->a = 0x0; pk->b = 0x302E4000; pk->c = 0x512; pk->d = 0; pk++;
        a2 = (f32)(i * 64) * (*(f32 *)(p + 0x5597C) * 3.0f) + -*(f32 *)(p + 0x55968) * 3.0f;
        a1 = fmodf((f32)(i * 64) * *(f32 *)(p + 0x5597C) + *(f32 *)(p + 0x55968), 6.2831855f);
        a2 = fmodf(a2, 6.2831855f);
        if (i == 0) {
            for (j = 0; j < 9; j++) {
                y = (f32)i * 0.125f;
                x = (f32)j * 0.1015625f;
                gx = i * 64;
                gy = j * 0x34;
                gx += 0x700;
                gy += 0x730;
                y += sinf(a1) * *(f32 *)(p + 0x55980) * k;
                x += sinf(c1) * *(f32 *)(p + 0x55980) * k;
                c1 += ds;
                if (c1 > 3.14159265358979323846) c1 = c1 - 6.28318530717958647692;
                c2 = fmodf((f32)(j * 0x34) * (*(f32 *)(p + 0x5597C) * 3.0f) + -*(f32 *)(p + 0x5596C) * 3.0f, 6.2831855f);
                y += sinf(a2) * *(f32 *)(p + 0x55980) / 3.0f * k;
                x += sinf(c2) * *(f32 *)(p + 0x55980) / 3.0f * k;
                c2 += ds;
                if (c2 > 3.14159265358979323846) c2 = c2 - 6.28318530717958647692;
                if (y < 0.0f) y = 0.0f;
                if (x < 0.0f) x = 0.0f;
                if (y > 1.0f) y = 1.0f;
                if (x > 0.8125f) x = 0.8125f;
                (sb + j)[9].a = f2i(y);
                (sb + j)[9].b = f2i(x);
                (sb + j)[9].c = 0x3F800000;
                if ((*(s32 *)(p + 0x55960) & 1) && k < 1.0f) {
                    (sb + j)[0].a = fptoui(((f32)*(u8 *)(p + 0x5598C) - 128.0f) * k + 128.0f);
                    (sb + j)[0].b = fptoui(((f32)*(u8 *)(p + 0x5598D) - 128.0f) * k + 128.0f);
                    (sb + j)[0].c = fptoui(((f32)*(u8 *)(p + 0x5598E) - 128.0f) * k + 128.0f);
                    (sb + j)[0].d = fptoui(k * 128.0f);
                } else {
                    (sb + j)[0].a = *(u8 *)(p + 0x5598C);
                    (sb + j)[0].b = *(u8 *)(p + 0x5598D);
                    (sb + j)[0].c = *(u8 *)(p + 0x5598E);
                    (sb + j)[0].d = 0x80;
                }
                (sb + j)[18].a = gx * 16;
                (sb + j)[18].b = gy * 16;
                (sb + j)[18].d = 0;
                (sb + j)[18].c = 0;
            }
        }
        a2 = (f32)((i + 1) * 64) * (*(f32 *)(p + 0x5597C) * 3.0f) + -*(f32 *)(p + 0x55968) * 3.0f;
        a1 = fmodf((f32)((i + 1) * 64) * *(f32 *)(p + 0x5597C) + *(f32 *)(p + 0x55968), 6.2831855f);
        a2 = fmodf(a2, 6.2831855f);
        c1 = *(f32 *)(p + 0x5596C);
        c2 = -c1 * 3.0f;
        c1 = fmodf(c1, 6.2831855f);
        c2 = fmodf(c2, 6.2831855f);
        for (j = 0; j < 9; j++) {
            if (*(s32 *)(p + 0x55960) & 1) {
                if (!(*(s32 *)(p + 0x55960) & 2)) { k = (f32)j * 52.0f; k = (k + fc) * 0.0078125f; }
                if (k < 0.0f) k = 0.0f;
                if (k > 1.0f) k = 1.0f;
            } else {
                k = 1.0f;
            }
            pk->a = spr_00199E80(sb, j)[9].a;
            pk->b = spr_00199E80(sb, j)[9].b;
            pk->c = spr_00199E80(sb, j)[9].c;
            pk++;
            pk->a = spr_00199E80(sb, j)[0].a;
            pk->b = spr_00199E80(sb, j)[0].b;
            pk->c = spr_00199E80(sb, j)[0].c;
            pk->d = spr_00199E80(sb, j)[0].d;
            pk++;
            pk->a = spr_00199E80(sb, j)[18].a;
            pk->b = spr_00199E80(sb, j)[18].b;
            pk->c = 0;
            pk->d = 0;
            pk++;
            y = ((f32)i + 1.0f) * 0.125f;
            x = (f32)j * 0.1015625f;
            gx = (i + 1) * 64;
            gy = j * 0x34;
            gx += 0x700;
            gy += 0x730;
            y += sinf(a1) * *(f32 *)(p + 0x55980) * k;
            x += sinf(c1) * *(f32 *)(p + 0x55980) * k;
            c1 += ds;
            if (c1 > 3.14159265358979323846) c1 = c1 - 6.28318530717958647692;
            y += sinf(a2) * *(f32 *)(p + 0x55980) / 3.0f * k;
            x += sinf(c2) * *(f32 *)(p + 0x55980) / 3.0f * k;
            c2 += ds;
            if (c2 > 3.14159265358979323846) c2 = c2 - 6.28318530717958647692;
            if (y < 0.0f) y = 0.0f;
            if (x < 0.0f) x = 0.0f;
            if (y > 1.0f) y = 1.0f;
            if (x > 0.8125f) x = 0.8125f;
            pk->a = f2i(y);
            pk->b = f2i(x);
            pk->c = 0x3F800000;
            spr_00199E80(sb, j)[9].a = pk->a;
            spr_00199E80(sb, j)[9].b = pk->b;
            spr_00199E80(sb, j)[9].c = pk->c;
            pk++;
            if ((*(s32 *)(p + 0x55960) & 1) && k < 1.0f) {
                pk->a = fptoui(((f32)*(u8 *)(p + 0x5598C) - 128.0f) * k + 128.0f);
                pk->b = fptoui(((f32)*(u8 *)(p + 0x5598D) - 128.0f) * k + 128.0f);
                pk->c = fptoui(((f32)*(u8 *)(p + 0x5598E) - 128.0f) * k + 128.0f);
                pk->d = fptoui(k * 128.0f);
            } else {
                pk->a = *(u8 *)(p + 0x5598C);
                pk->b = *(u8 *)(p + 0x5598D);
                pk->c = *(u8 *)(p + 0x5598E);
                pk->d = 0x80;
            }
            spr_00199E80(sb, j)[0].a = pk->a;
            spr_00199E80(sb, j)[0].b = pk->b;
            spr_00199E80(sb, j)[0].c = pk->c;
            spr_00199E80(sb, j)[0].d = pk->d;
            pk++;
            pk->a = gx * 16;
            pk->b = gy * 16;
            pk->c = 0;
            pk->d = 0;
            spr_00199E80(sb, j)[18].a = pk->a;
            spr_00199E80(sb, j)[18].b = pk->b;
            spr_00199E80(sb, j)[18].c = pk->c;
            spr_00199E80(sb, j)[18].d = pk->d;
            pk++;
        }
        tag->a |= ((pk - tag) - 1) / 3;
    }

    tag = pk;
    pk->a = 0x8000; pk->b = 0x10000000; pk->c = 0xE; pk->d = 0; pk++;
    gs(pk++, (u64)(b / 2048 | 0xA080000), 0x4C);
    gs(pk++, 0x0, 0x3F);
    gs(pk++, (u64)((*(u32 *)(p + 0x29580) >> 11) | 0x31000000), 0x4E);
    gs(pk++, 0x20000, 0x47);
    gs(pk++, 0x1, 0x45);
    gs(pk++, 0xFFFFFFFFFFFFFFFCULL, 0x44);
    bit_lowest_set16_00199E48(0x200);
    bit_lowest_set16_00199E48(0x1A0);
    gs(pk++, 0x6800080000AULL, 8);
    gs(pk++, (u64)(s64)(a / 64 | 0x24120000) | 0x6000000640000000, 6);
    gs(pk++, 0x200, 0x14);
    gs(pk++, 0x8000000080ULL, 0x3B);
    gs(pk++, 0x116, 0);
    gs(pk++, 0x3F80000080808080ULL, 1);
    gs(pk++, uv_00199E80(0, 0), 3);
    gs(pk++, xyz_00199E80(0x7000, 0x7300, 1), 0xD);
    gs(pk++, uv_00199E80(0x2000, 0x1A00), 3);
    gs(pk++, xyz_00199E80(0x9000, 0x8D00, 1), 5);
    gs(pk++, 0x0, 0x3F);
    tag->a |= (pk - tag) - 1;
    tag = pk;
    pk->a = 0x8000; pk->b = 0x10000000; pk->c = 0xE; pk->d = 0; pk++;
    gs(pk++, (s64)(a / 2048) | 0x1080000, 0x4C);
    gs(pk++, (u64)((*(u32 *)(p + 0x29580) >> 11) | 0x31000000), 0x4E);
    gs(pk++, 0x0, 0x45);
    gs(pk++, 0x20000, 0x47);
    gs(pk++, 0xFFC00FFC00AULL, 8);
    tag->a |= (pk - tag) - 1;
    vif1_send_chain_00199CD0((u32 *)start, pk - start);
    sceGsSyncPath(0, 0);
    *(f32 *)(p + 0x55968) += *(f32 *)(p + 0x55978) * 1.5;
    *(f32 *)(p + 0x5596C) += *(f32 *)(p + 0x55978);
    (*(s32 *)(p + 0x55990))++;
    *(u8 *)sceDmaGetChan(2) &= 0xBF;
}

void gfx_send_fixed_gs_packet_0019B420(void) {
    Q_0018B060 buf[16];
    Q_0018B060 *p0, *p1, *p2, *p3, *p4, *p5, *p6, *p7;
    p0 = &buf[0];
    p0->a = 0x8008; p0->b = 0x10000000; p0->c = 0xE; p0->d = 0;
    p1 = &buf[1];
    p1->a = 0x10800D0; p1->c = 0x4C; p1->b = 0; p1->d = 0;
    p2 = &buf[2];
    p2->a = 0x20000; p2->c = 0x47; p2->b = 0; p2->d = 0;
    p3 = &buf[3];
    p3->a = 6; p3->b = 0; p3->c = 0; p3->d = 0;
    p4 = &buf[4];
    p4->a = 0x80000000; p4->c = 1; p4->d = 0; p4->b = 0x3F800000;
    p5 = &buf[5];
    p5->a = 0x73007000; p5->c = 0xD; p5->b = 0; p5->d = 0;
    p6 = &buf[6];
    p6->a = 0x8D009000; p6->c = 5; p6->b = 0; p6->d = 0;
    p7 = &buf[7];
    p7->a = 0; p7->c = 0x3F; p7->b = 0; p7->d = 0;
}

void gfx_draw_delayed_packet_0019B518(u8 *p) {
    s32 fr;
    s32 a, b;
    Q_0018B060 *pk, *start;
    if (*(s32 *)(p + 0x55990) != 10) {
        (*(s32 *)(p + 0x55990))++;
        return;
    }
    gfx_get_display_buffer_00100398(&fr);
    b = 0x60000;
    a = 0x34000;
    if (fr & 1) a = 0;
    start = (Q_0018B060 *)sys_get_stack_top_003543C8_00105830(); pk = start;
    b |= 0x8000;
    pk->a = 0x8000; pk->b = 0x10000000; pk->c = 0xE; pk->d = 0; pk++;
    gs(pk++, (u64)((b / 2048) | 0x2080000), 0x4C);
    gs(pk++, 0x0, 0x3F);
    gs(pk++, zb(*(u32 *)(p + 0x29580) >> 11, 1, 1), 0x4E);
    gs(pk++, 0x0, 0x45);
    gs(pk++, 0x20000, 0x47);
    bit_lowest_set16_00199E48(0x200);
    bit_lowest_set16_00199E48(0x1A0);
    gs(pk++, 0x68000800005ULL, 8);
    gs(pk++, 0x8000000080ULL, 0x3B);
    {
        u64 v = (s64)(s32)(0x24120000 | (a / 64)) | 0x6000000640000000;
        gs(pk++, v, 6);
    }
    gs(pk++, 0x261, 0x14);
    gs(pk++, 0x16, 0);
    gs(pk++, 0x3F80000080808080ULL, 1);
    gs(pk++, 0x0, 2);
    gs(pk++, xyz_00199E80(0x7000, 0x7300, 0), 0xD);
    gs(pk++, 0x3F5000003F800000ULL, 2);
    gs(pk++, xyz_00199E80(0x9000, 0x8D00, 0), 5);
    gs(pk++, 0x0, 0x3F);
    start->a |= 0x10;
    vif1_send_chain_00199CD0((u32 *)start, 0x11);
    start = pk; pk->a = 0x8000; pk->b = 0x10000000; pk->c = 0xE; pk->d = 0; pk++;
    {
        u64 v = (s64)(s32)(0x1080000 | (a / 2048));
        gs(pk++, v, 0x4C);
    }
    gs(pk++, 0x0, 0x45);
    {
        u64 v = (u64)((*(u32 *)(p + 0x29580) >> 11) | 0x31000000);
        gs(pk++, v, 0x4E);
    }
    gs(pk++, 0x20000, 0x47);
    start->a |= (pk - start) - 1;
    vif1_send_chain_00199CD0((u32 *)start, pk - start);
    sceGsSyncPath(0, 0);
    (*(s32 *)(p + 0x55990))++;
}

void yi_texaddr_reset_by_mode_0019B948(s32 a) {
    switch (a) { case 2: D_0051859C = D_005185A0 = 0xB4000;
    D_005185A4 = 0x20;
    break;
    case 3: D_0051859C = D_005185A0 = 0x18000;
    D_005185A4 = 0x20;
    break;
    case 4: D_0051859C = D_005185A0 = 0x82000;
    D_005185A4 = 0x10;
    break;
    } D_005185A8 = 0;
    D_005185AC = 0;
}

s32 yi_texaddr_get_count_0019B9F0(void) {
    return D_005185A8;
}

extern u32 D_00366310[];
extern u32 D_00366320[];
typedef struct { u8 pad0[0x60]; u8 data[0x400]; } E_0019BCF0;
typedef struct { u8 pad0[0x10]; E_0019BCF0 e[1]; } P_0019BCF0;

s32 yi_texaddr_alloc_next_0019BA00(s32 mode) {
    u32 *tbl;
    s32 addr;
    if ((u32)D_005185A8 >= 0x48) {
        __asm__ volatile("break 0");
        return -1;
    }
    switch (mode) {
    case 2:
        tbl = D_00366310;
        break;
    case 3:
    case 4:
        tbl = D_00366320;
        break;
    }
    if (D_005185A8 == D_005185A4) D_005185A0 = 0xB8000;
    if ((u32)D_005185A8 < (u32)D_005185A4) {
        addr = D_005185A0 + tbl[D_005185AC++];
        if ((u32)D_005185AC >= 4) {
            D_005185AC = 0;
            D_005185A0 += 0x800;
        }
    } else {
        addr = D_005185A0;
        D_005185A0 = addr + 0x100;
    }
    D_005185A8++;
    return addr / 64;
}

void yi_tex_upload_array_0019BAE0(u8 *data, s32 count, s32 mode) {
    u8 buf[0x70];
    s32 addr;
    u32 *tbl;
    s32 i;
    s32 j;
    switch (mode) {
    case 2:
        addr = 0xB4000;
        tbl = D_00366310;
        D_005185A4 = 0x20;
        break;
    case 3:
        addr = 0x18000;
        tbl = D_00366320;
        D_005185A4 = 0x20;
        break;
    case 4:
        D_005185A4 = 0x10;
        addr = 0x82000;
        tbl = D_00366320;
        break;
    }
    j = 0;
    for (i = 0; i < count; i++, data += 0x400) {
        if (i == D_005185A4) addr = 0xB8000;
        if ((u32)i < (u32)D_005185A4) {
            sceGsSetDefStoreImage(buf, (s16)(addr / 64 + (tbl[j++] >> 6)), 1, 0, 0, 0, 0x10, 0x10);
            FlushCache(0);
            sceGsSyncPath(0, 0);
            ((s32 (*)(u8 *, s32))sceGsExecStoreImage)(buf, (s32)data);
            if (j >= 4) {
                j = 0;
                addr += 0x800;
            }
        } else {
            sceGsSetDefStoreImage(buf, (s16)(addr / 64), 1, 0, 0, 0, 0x10, 0x10);
            addr += 0x100;
            FlushCache(0);
            sceGsSyncPath(0, 0);
            ((s32 (*)(u8 *, s32))sceGsExecStoreImage)(buf, (s32)data);
        }
    }
}

s32 yi_tex_upload_entries_0019BCF0(P_0019BCF0 *p, s32 count, s32 mode) {
    u8 buf[0x70];
    s32 addr;
    u32 *tbl;
    s32 i;
    s32 j;
    switch (mode) {
    case 2:
        addr = 0xB4000;
        tbl = D_00366310;
        D_005185A4 = 0x20;
        break;
    case 3:
        addr = 0x18000;
        tbl = D_00366320;
        D_005185A4 = 0x20;
        break;
    case 4:
        D_005185A4 = 0x10;
        addr = 0x82000;
        tbl = D_00366320;
        break;
    }
    j = 0;
    for (i = 0; i < count; i++) {
        if (i == D_005185A4) addr = 0xB8000;
        if ((u32)i < (u32)D_005185A4) {
            sceGsSetDefStoreImage(buf, (s16)(addr / 64 + (tbl[j++] >> 6)), 1, 0, 0, 0, 0x10, 0x10);
            FlushCache(0);
            sceGsSyncPath(0, 0);
            ((s32 (*)(u8 *, s32))sceGsExecStoreImage)(buf, (s32)p->e[i].data);
            if (j >= 4) {
                j = 0;
                addr += 0x800;
            }
        } else {
            sceGsSetDefStoreImage(buf, (s16)(addr / 64), 1, 0, 0, 0, 0x10, 0x10);
            addr += 0x100;
            FlushCache(0);
            sceGsSyncPath(0, 0);
            ((s32 (*)(u8 *, s32))sceGsExecStoreImage)(buf, (s32)p->e[i].data);
        }
    }
}

void yi_tex_upload_array_alt_0019BF20(u8 *data, s32 count, s32 mode) {
    u8 buf[0x60];
    s32 addr;
    u32 *tbl;
    s32 i;
    s32 j;
    switch (mode) {
    case 2:
        addr = 0xB4000;
        tbl = D_00366310;
        D_005185A4 = 0x20;
        break;
    case 3:
        addr = 0x18000;
        tbl = D_00366320;
        D_005185A4 = 0x20;
        break;
    case 4:
        D_005185A4 = 0x10;
        addr = 0x82000;
        tbl = D_00366320;
        break;
    }
    j = 0;
    for (i = 0; i < count; i++, data += 0x400) {
        if (i == D_005185A4) addr = 0xB8000;
        if ((u32)i < (u32)D_005185A4) {
            sceGsSetDefLoadImage(buf, (s16)(addr / 64 + (tbl[j++] >> 6)), 1, 0, 0, 0, 0x10, 0x10);
            FlushCache(0);
            sceGsSyncPath(0, 0);
            sceGsExecLoadImage(buf, (u32)data);
            if (j >= 4) {
                j = 0;
                addr += 0x800;
            }
        } else {
            sceGsSetDefLoadImage(buf, (s16)(addr / 64), 1, 0, 0, 0, 0x10, 0x10);
            addr += 0x100;
            FlushCache(0);
            sceGsSyncPath(0, 0);
            sceGsExecLoadImage(buf, (u32)data);
        }
    }
}

extern u32 D_00366310[];
extern u32 D_00366320[];
typedef struct { u32 a; u32 b; u32 c; u32 d; } Q_0019C130;
typedef struct { s64 d[0x13B10 / 8]; } B_0019C130;

static inline void ad_0019C130(Q_0019C130 *p, u64 data, u32 reg) {
    p->a = data & 0xFFFFFFFF;
    p->b = data >> 32;
    p->c = reg;
    p->d = 0;
}

void yi_build_tex_upload_packets_0019C130(u8 *p, s32 data, s32 n, s32 mode) {
    u32 addr;
    u32 *tbl;
    s32 i;
    s32 j;
    s32 k;
    Q_0019C130 *q;
    switch (*(u32 *)(p + 0x27EB8)) {
    case 2:
        addr = 0xB4000;
        tbl = D_00366310;
        D_005185A4 = 0x20;
        break;
    case 3:
        addr = 0x18000;
        tbl = D_00366320;
        D_005185A4 = 0x20;
        break;
    case 4:
        addr = 0x82000;
        tbl = D_00366320;
        D_005185A4 = 0x10;
        break;
    default:
        addr = 0xB4000;
        tbl = D_00366310;
        break;
    }
    q = (Q_0019C130 *)p;
    q->a = 0; q->b = 0; q->c = 0; q->d = (n * 0x46) | 0x51000000;
    j = 0;
    for (i = 0; i < 0x48; i++) {
        if (i == D_005185A4) addr = 0xB8000;
        q = (Q_0019C130 *)(p + (i * 0x460 + 0x10));
        ((u32 *)q)[0] = 4; ((u32 *)q)[1] = 0x10030000; ((u32 *)q)[2] = 0xE; ((u32 *)q)[3] = 0; q++;
        if ((u32)i < (u32)D_005185A4) {
            ad_0019C130(q++, ((u64)((addr >> 6) + (tbl[j++] >> 6)) << 32) | ((u64)1 << 48), 0x50);
            if ((u32)j >= 4) {
                j = 0;
                addr += 0x800;
            }
        } else {
            ad_0019C130(q++, ((u64)(addr >> 6) << 32) | ((u64)1 << 48), 0x50);
            addr += 0x100;
        }
        ad_0019C130(q++, 0, 0x51);
        ad_0019C130(q++, 0x1000000010L, 0x52);
        ad_0019C130(q++, 0, 0x53);
        q->a = 0x8040; q->b = 0x8000000; q->c = 0; q->d = 0; q++;
        if (data) {
            for (k = 0; k < 0x40; k++) {
                Q_0019C130 *s = (Q_0019C130 *)data; q->a = s->a; q->b = s->b; q->c = s->c; q->d = s->d; q++; data += 0x10;
            }
        }
    }
    *(s32 *)(p + 0x13B10) = n * 0x46 + 1;
    *(B_0019C130 *)(p + 0x13B20) = *(B_0019C130 *)p;
    *(s32 *)(p + 0x27634) = *(s32 *)(p + 0x13B10);
}

typedef struct { s32 a,b,c,d; } Q_19C490;
typedef struct { u8 pad[0x60]; Q_19C490 q[0x40]; } E_19C490;
typedef struct { u8 pad[0x10]; E_19C490 e[1]; } H_19C490;
void yi_copy_quads_0x40_0019C490(s32 base, s32 src, s32 n) {
    Q_19C490 *s = (Q_19C490 *)src;
    s32 i;
    {Q_19C490 *d = ((H_19C490 *)base)->e[n].q;
 for (i = 0; i < 0x40; i++) { d[i].a = s[i].a; d[i].b = s[i].b; d[i].c = s[i].c; d[i].d = s[i].d; }}
}

void yi_patch_clut_entry_0019C4E0(s32 base, s32 src, s32 slot, s32 csa) {
    s32 off;

    slot = slot * 0x460 + 0x10;
    base += slot;
    off = ((csa / 2) * 8 + (csa % 2) * 2) * 16 + 0x60;
    base += off;
    *(u32 *)(base) = *(u32 *)(src);
    *(u32 *)(base + 4) = *(u32 *)(src + 4);
    *(u32 *)(base + 8) = *(u32 *)(src + 8);
    *(u32 *)(base + 12) = *(u32 *)(src + 12);
    src += 0x10;
    base += 0x10;
    *(u32 *)(base) = *(u32 *)(src);
    *(u32 *)(base + 4) = *(u32 *)(src + 4);
    *(u32 *)(base + 8) = *(u32 *)(src + 8);
    *(u32 *)(base + 12) = *(u32 *)(src + 12);
    src += 0x10;
    base += 0x30;
    *(u32 *)(base) = *(u32 *)(src);
    *(u32 *)(base + 4) = *(u32 *)(src + 4);
    *(u32 *)(base + 8) = *(u32 *)(src + 8);
    *(u32 *)(base + 12) = *(u32 *)(src + 12);
    src += 0x10;
    base += 0x10;
    *(u32 *)(base) = *(u32 *)(src);
    *(u32 *)(base + 4) = *(u32 *)(src + 4);
    *(u32 *)(base + 8) = *(u32 *)(src + 8);
    *(u32 *)(base + 12) = *(u32 *)(src + 12);
}

extern u8 D_00480B80[];
extern u8 D_00366330[];
extern u64 D_00366340[];
typedef struct { u32 w[8]; } Pal_0019C780;
void color_cluts_animate_matrix_0019DB28(u8 *);
void color_rgba_to_hsv_vu0_0019CB80();
void color_rgba_to_hsva_0019CF98();
void color_hsva_to_rgba_0019D1E0();
void color_apply_matrix_vu0_0019D400();

void yi_apply_clut_effect_by_type_0019C5B8(u8 *a) {
    s32 i;
    switch (*(u32 *)(a + 0x27EC4)) {
    case 4:
        for (i = 0; i < 0x48; i++) {
            ((void (*)(u8 *, u8 *, s32, s64, s64, s64, s64))ef_recolor_palette_chunks_002A6498)(a + 0x13B90 + i * 0x460, a + 0x70 + i * 0x460, 0x100,
                fptodp(*(f32 *)(a + 0x46ED4)), fptodp(*(f32 *)(a + 0x46ED8)),
                fptodp(*(f32 *)(a + 0x46EDC)), fptodp(*(f32 *)(a + 0x46EE0)));
        }
        break;
    case 8:
        color_cluts_animate_matrix_0019DB28(a);
        break;
    case 0x10:
        stub_002E1228();
        break;
    }
}

void color_apply_matrix_all_cluts_0019C718(void *a, s32 b, s32 c) {
    s32 i;
    for (i = 0; i < 0x48; i++) {
        u8 *p = (u8 *)a + 0x70 + i * 0x460;
        color_apply_matrix_vu0_0019D400(p, p, b, c, 0x100);
    }
}

void color_hsv_selftest_0019C780(void) {
    Pal_0019C780 pal;
    f32 hsv[8][4];
    u32 out[8];
    s32 i;
    s32 j;
    pal = *(Pal_0019C780 *)D_00480B80;
    color_rgba_to_hsv_vu0_0019CB80(hsv, &pal, 8);
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 4; j++) {
        }
    }
    color_rgba_to_hsva_0019CF98(hsv, &pal, 8);
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 4; j++) {
        }
    }
    color_hsva_to_rgba_0019D1E0(out, hsv, 8);
    for (j = 0; j < 8; j++) {
    }
}

void color_cluts_tint_fixed_0019C8E0(u8 *a) {
    u8 pad[0x1000];
    f32 v0[4];
    f32 v1[4];
    s32 i;
    memset_lib((s32)v0, 0, 0x10);
    v0[0] = 1.0f;
    memset_lib((s32)v1, 0, 0x10);
    *(volatile f32 *)&v1[2] = 64.0f;
    *(volatile s32 *)0x10000000 = 0;
    for (i = 0; i < 0x48; i++) {
        u8 *p = a + 0x70 + i * 0x460;
        color_apply_matrix_vu0_0019D400(p, p, v0, v1, 0x100);
    }
    *(volatile s32 *)0x10000000;
}

void color_rgba_to_hsv_vu0_alt_0019C980(f32 *dst, u32 *src, s32 count) {
    f32 in[4];
    f32 o1[4];
    f32 o2[4];
    f32 o3[4];
    s32 i;
    __asm__ __volatile__("lqc2 $vf1, 0x0(%0)\n\tld $8, 0x0(%1)\n\tctc2.ni $8, $vi21" : : "r"(D_00366330), "r"(D_00366340) : "$8");
    for (i = 0; i < count; i++) {
        u32 v = *src;
        /* pin: the original holds a copy of the colour in $7 */
        register u32 c asm("$7");
        c = v;
        in[0] = (u32)((v << 4) & 0xFF0);
        in[1] = (u32)((c >> 4) & 0xFF0);
        in[2] = (u32)((c >> 12) & 0xFF0);
        __asm__ __volatile__(
            "lqc2 $vf4, 0x0(%0)\n\t"
            ".word 0x4BC4213E /* vitof12.xyz $vf4, $vf4 */\n\t"
            ".word 0x4B042211 /* vmaxy.x $vf8, $vf4, $vf4y */\n\t"
            ".word 0x4B042255 /* vminiy.x $vf9, $vf4, $vf4y */\n\t"
            ".word 0x4B044212 /* vmaxz.x $vf8, $vf8, $vf4z */\n\t"
            ".word 0x4B044A56 /* vminiz.x $vf9, $vf9, $vf4z */\n\t"
            ".word 0x4B094428 /* vadd.x $vf16, $vf8, $vf9 */\n\t"
            ".word 0x4B018419 /* vmuly.x $vf16, $vf16, $vf1y */\n\t"
            "sqc2 $vf16, 0x0(%1)\n\t"
            ".word 0x4B0942EC /* vsub.x $vf11, $vf8, $vf9 */\n\t"
            ".word 0x4B094328 /* vadd.x $vf12, $vf8, $vf9 */\n\t"
            ".word 0x4A0C5BBC /* vdiv Q, $vf11x, $vf12x */\n\t"
            ".word 0x4BC12358 /* vmulx.xyz $vf13, $vf4, $vf1x */\n\t"
            ".word 0x4BC86B40 /* vaddx.xyz $vf13, $vf13, $vf8x */\n\t"
            "vwaitq\n\t"
            ".word 0x4BE003A0 /* vaddq.xyzw $vf14, $vf0, Q */\n\t"
            "sqc2 $vf14, 0x0(%2)\n\t"
            ".word 0x4A6B03BC /* vdiv Q, $vf0w, $vf11x */\n\t"
            ".word 0x4B044004 /* vsubx.x $vf0, $vf8, $vf4x */\n\t"
            ".word 0x4B044005 /* vsuby.x $vf0, $vf8, $vf4y */\n\t"
            "vnop\n\tvnop\n\tvnop\n\tvnop\n\t"
            ".set noreorder\n\t"
            "cfc2.ni $8, $vi16\n\t"
            "cfc2.ni $9, $vi16\n\t"
            ".word 0x4BC06B5C /* vmulq.xyz $vf13, $vf13, Q */\n\t"
            ".set noreorder\n\t"
            "andi $8, $8, 0x1\n\t"
            "bne $0, $8, 1f\n\t"
            "nop\n\t"
            "andi $9, $9, 0x1\n\t"
            "bne $0, $9, 2f\n\t"
            "nop\n\t"
            "nop\n\t"
            ".word 0x4A8D6BC4 /* vsubx.y $vf15, $vf13, $vf13x */\n\t"
            ".word 0x4A806BC2 /* vaddz.y $vf15, $vf13, $vf0z */\n\t"
            ".word 0x4B0F03C1 /* vaddy.x $vf15, $vf0, $vf15y */\n\t"
            "b 3f\n\t"
            "nop\n\t"
            "nop\n"
            "1:\n\t"
            ".word 0x4A4D6BC5 /* vsuby.z $vf15, $vf13, $vf13y */\n\t"
            ".word 0x4B0F03C2 /* vaddz.x $vf15, $vf0, $vf15z */\n\t"
            "b 3f\n\t"
            "nop\n\t"
            "nop\n"
            "2:\n\t"
            ".word 0x4B0D6BC6 /* vsubz.x $vf15, $vf13, $vf13z */\n\t"
            ".word 0x4B006BC2 /* vaddz.x $vf15, $vf13, $vf0z */\n"
            "3:\n\t"
            ".word 0x4B007BDE /* vmuli.x $vf15, $vf15, I */\n\t"
            "sqc2 $vf15, 0x0(%3)\n\t"
            ".set reorder"
            : : "r"(in), "r"(o2), "r"(o1), "r"(o3) : "$8", "$9", "memory");
        dst[0] = o3[0];
        dst[1] = o1[0];
        dst[2] = o2[0];
        /* unsigned to float conversion written out: the original halves the loaded word, not the copy */
        {
            u32 al = c >> 24;
            f32 f;
            if ((s32)al >= 0) {
                f = (s32)al;
            } else {
                f = (s32)((al & 1) | (v >> 25));
                f += f;
            }
            dst[3] = f;
        }
        src++;
        dst += 4;
    }
}

// MATCH (y8). Register pins and the empty volatile asm in the first loop are steering only (Updates 6, 7).

extern u8 D_00366350[];
extern u8 D_00366360[];

void color_rgba_to_hsv_vu0_0019CB80(f32 *dst, u32 *src, s32 n) {
    s32 i;
    u32 c;
    f32 *out;
    s32 in[4];
    f32 sat[4];
    f32 val[4];
    f32 hue[4];
    f32 x;
    f32 y;
    f32 z;

    /* pins only reproduce the original register choice */
    register u8 *p0 asm("$3") = D_00366350;
    register u8 *p1 asm("$2") = D_00366360;
    __asm__ volatile(
        "lqc2 $vf1, 0x0(%0)\n\t"
        "ld $8, 0x0(%1)\n\t"
        "ctc2.ni $8, $vi21"
        : : "r"(p0), "r"(p1) : "$8");
    out = dst;
    for (i = 0; i < n; i++) {
        c = *src;
        /* register pins and the empty asm only reproduce the original allocation and order */
        { register u32 a asm("$3"), b asm("$4"); register u32 d asm("$2"); a = (c << 4) & 0xFF0; b = (c >> 4) & 0xFF0; in[0] = a; __asm__ volatile(""); d = c >> 12; in[1] = b; d &= 0xFF0; in[2] = d; }
        /* &x, &y, &z are unused by the code; they exist only to reproduce the original address setup */
        __asm__ volatile(
            ".set noreorder\n\t"
            "lqc2 $vf4, %0\n\t"
            ".word 0x4BC4213E\n\t" /* vitof12.xyz $vf4, $vf4 */
            ".word 0x4B042211\n\t" /* vmaxy.x $vf8, $vf4, $vf4y */
            ".word 0x4B042255\n\t" /* vminiy.x $vf9, $vf4, $vf4y */
            ".word 0x4B044212\n\t" /* vmaxz.x $vf8, $vf8, $vf4z */
            ".word 0x4B044A56\n\t" /* vminiz.x $vf9, $vf9, $vf4z */
            "sqc2 $vf8, 0x0(%1)\n\t"
            ".word 0x4B0942AC\n\t" /* vsub.x $vf10, $vf8, $vf9 */
            ".word 0x4A0853BC\n\t" /* vdiv Q, $vf10x, $vf8x */
            "vwaitq\n\t"
            ".word 0x4B0002E0\n\t" /* vaddq.x $vf11, $vf0, Q */
            "sqc2 $vf11, 0x0(%2)\n\t"
            ".word 0x4A6A03BC\n\t" /* vdiv Q, $vf0w, $vf10x */
            ".word 0x4B044004\n\t" /* vsubx.x $vf0, $vf8, $vf4x */
            ".word 0x4B044005\n\t" /* vsuby.x $vf0, $vf8, $vf4y */
            ".word 0x4B044006\n\t" /* vsubz.x $vf0, $vf8, $vf4z */
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $8, $vi17\n\t"
            "cfc2.ni $9, $vi17\n\t"
            "cfc2.ni $10, $vi17\n\t"
            "andi $8, $8, 0x8\n\t"
            "andi $9, $9, 0x8\n\t"
            "andi $10, $9, 0x8\n\t"
            "bne $0, $8, 1f\n\t"
            "nop\n\t"
            "nop\n\t"
            "bne $0, $9, 2f\n\t"
            "nop\n\t"
            "nop\n\t"
            ".word 0x4B042305\n\t" /* vsuby.x $vf12, $vf4, $vf4y */
            ".word 0x4B00631C\n\t" /* vmulq.x $vf12, $vf12, Q */
            ".word 0x4B016303\n\t" /* vaddw.x $vf12, $vf12, $vf1w */
            "b 3f\n\t"
            "nop\n\t"
            "nop\n"
            "1:\n\t"
            ".word 0x4A842306\n\t" /* vsubz.y $vf12, $vf4, $vf4z */
            ".word 0x4B0C0301\n\t" /* vaddy.x $vf12, $vf0, $vf12y */
            ".word 0x4B00631C\n\t" /* vmulq.x $vf12, $vf12, Q */
            "b 3f\n\t"
            "nop\n\t"
            "nop\n"
            "2:\n\t"
            ".word 0x4A442304\n\t" /* vsubx.z $vf12, $vf4, $vf4x */
            ".word 0x4B0C0302\n\t" /* vaddz.x $vf12, $vf0, $vf12z */
            ".word 0x4B00631C\n\t" /* vmulq.x $vf12, $vf12, Q */
            ".word 0x4B016302\n" /* vaddz.x $vf12, $vf12, $vf1z */
            "3:\n\t"
            ".word 0x4B016318\n\t" /* vmulx.x $vf12, $vf12, $vf1x */
            "sqc2 $vf12, 0x0(%3)\n\t"
            ".set reorder"
            : : "m"(*(u128 *)in), "r"(val), "r"(sat), "r"(hue), "r"(&x), "r"(&y), "r"(&z)
            : "$8", "$9", "$10", "memory");
        out[0] = hue[0];
        out[1] = sat[0];
        out[2] = val[0];
        out[3] = (f32)(c >> 24);
        src++;
        out += 4;
    }
}

void color_rgba_to_hsl_0019CD28(f32 *dst, u32 *src, s32 n) {
    u32 c;
    u32 col;
    f32 r;
    f32 g;
    f32 b;
    f32 max;
    f32 min;
    f32 d;
    f32 h;
    f32 s;
    f32 l;
    f32 rc;
    f32 gc;
    f32 bc;

    s32 i;

    for (i = 0; i < n; i++) {
        col = *src;
        r = (f32)(col & 0xFF);
        g = (f32)((col >> 8) & 0xFF);
        b = (f32)((col >> 16) & 0xFF);
        r /= 255.0f;
        g /= 255.0f;
        b /= 255.0f;
        min = (r < g && r < b) ? r : (g < b ? g : b);
        max = (g < r && b < r) ? r : (b < g ? g : b);
        l = (max + min) * 0.5f;
        if (max == min) {
            h = -1.0f;
            s = 0.0f;
            d = max - min;
        } else {
            d = max - min;
            s = d / (max + min);
        }
        rc = (max - r) / d;
        gc = (max - g) / d;
        bc = (max - b) / d;
        if (r == max) {
            h = bc - gc;
        }
        if (g == max) {
            h = (rc + 2.0f) - bc;
        }
        if (b == max) {
            h = (gc + 4.0f) - rc;
        }
        h *= 60.0f;
        if (h < 0.0f) {
            h += 360.0f;
        }
        dst[1] = s;
        dst[2] = l;
        dst[0] = h;
        dst[3] = (f32)(*src >> 24);
        src++;
        dst += 4;
    }
}

typedef struct {
    f32 h;
    f32 s;
    f32 v;
    f32 a;
} Hsva19CF98;

void color_rgba_to_hsva_0019CF98(Hsva19CF98 *dst, u32 *src, s32 count) {
    s32 i;
    f32 r, g, b;
    f32 min, max, delta;
    f32 h, s;

    for (i = 0; i < count; i++) {
        r = *src & 0xFF;
        g = (*src >> 8) & 0xFF;
        b = (*src >> 16) & 0xFF;
        r /= 255.0f;
        g /= 255.0f;
        b /= 255.0f;
        min = (r < g && r < b) ? r : ((g < b) ? g : b);
        max = (r > g && r > b) ? r : ((g > b) ? g : b);
        delta = max - min;
        if (max == 0.0f) {
            return;
        }
        s = delta / max;
        if (r == max) {
            h = (g - b) / delta;
        } else if (g == max) {
            h = (b - r) / delta + 2.0f;
        } else {
            h = (r - g) / delta + 4.0f;
        }
        h *= 60.0f;
        if (h < 0.0f) {
            h += 360.0f;
        }
        dst->h = h;
        dst->s = s;
        dst->v = max;
        dst->a = *src >> 24;
        src++;
        dst++;
    }
}

typedef struct {
    f32 h;
    f32 s;
    f32 v;
    f32 a;
} Hsva19D1E0;

void color_hsva_to_rgba_0019D1E0(u32 *dst, Hsva19D1E0 *src, s32 count) {
    s32 i;
    s32 n;
    u32 a;
    u32 cr, cg, cb;
    f32 h, s, v;
    f32 f, p, q, t;
    f32 r;

    for (i = 0; i < count; i++) {
        s = src->s;
        a = fptoui(src->a);
        h = src->h;
        v = src->v;
        if (s == 0.0f) {
            /* The two nested do/while(0) add weight to v, so it gets $f20 and h gets $f21. */
            do {
                do {
                    src++;
                    cg = fptoui(v);
                    *dst = (cg & 0xFF) | ((a << 24) | (((cg << 16) & 0xFF0000) | ((cg << 8) & 0xFF00)));
                } while (0);
            } while (0);
        } else {
            h /= 60.0f;
            n = (s32)h;
            f = h - n;
            p = v * (1.0f - s);
            q = v * (1.0f - s * f);
            t = v * (1.0f - s * (1.0f - f));
            switch (n) {
            case 0:
                r = v;
                s = t;
                h = p;
                break;
            case 1:
                r = q;
                s = v;
                h = p;
                break;
            case 2:
                r = p;
                s = v;
                h = t;
                break;
            case 3:
                r = p;
                s = q;
                h = v;
                break;
            case 4:
                r = t;
                s = p;
                h = v;
                break;
            default:
                r = v;
                s = p;
                h = q;
                break;
            }
            v = 255.0f;
            src++;
            cr = fptoui(r * v);
            cg = fptoui(s * v);
            cb = fptoui(h * v);
            *dst = (cr & 0xFF) | ((a << 24) | (((cb << 16) & 0xFF0000) | ((cg << 8) & 0xFF00)));
        }
        dst++;
    }
}

/* MATCH (y13). RGB colour transform with VU0; second function (no splat label) builds a gamma table in VU1 memory.
 * col and the source pointer are volatile only to reproduce the per-component stores and reloads. */
typedef struct { f32 m[3][4]; } __attribute__((aligned(8))) M34_19D400;
extern const M34_19D400 D_00480BC0, D_00480BF0, D_00480C20, D_00480C50;

void color_apply_matrix_vu0_0019D400(u32 *dst, u32 *src, f32 *mul, f32 *add, s32 n) {
    volatile s32 col[8];
    M34_19D400 a = D_00480BC0;
    M34_19D400 b = D_00480BF0;
    M34_19D400 c = D_00480C20;
    M34_19D400 d = D_00480C50;
    f32 lim[4];
    s32 i;
    volatile u32 *s;
    u32 *o;
    memset_lib((s32)lim, 0, 0x10);
    lim[1] = 255.0f;
    __asm__ volatile("lqc2 $vf4, 0x0(%0)\n\tlqc2 $vf5, 0x10(%0)\n\tlqc2 $vf6, 0x20(%0)" : : "r"(&a));
    __asm__ volatile("lqc2 $vf8, 0x0(%0)\n\tlqc2 $vf9, 0x10(%0)\n\tlqc2 $vf10, 0x20(%0)" : : "r"(&b));
    __asm__ volatile("lqc2 $vf12, 0x0(%0)" : : "r"(lim));
    __asm__ volatile("lqc2 $vf13, 0x0(%0)" : : "r"(mul));
    __asm__ volatile("lqc2 $vf14, 0x0(%0)" : : "r"(add));
    s = src;
    o = dst;
    for (i = 0; i < n; i++) {
        col[0] = *s & 0xFF;
        col[1] = (*s >> 8) & 0xFF;
        col[2] = (*s >> 16) & 0xFF;
        col[3] = 0;
        __asm__ volatile(
            "lqc2 $vf16, %0\n\t"
            ".word 0x4BD0813C\n\t" /* vitof0.xyz $vf16, $vf16 */
            ".word 0x4BD021BC\n\t" /* vmulax.xyz ACC, $vf4, $vf16x */
            ".word 0x4BD028BD\n\t" /* vmadday.xyz ACC, $vf5, $vf16y */
            ".word 0x4BD0340A\n\t" /* vmaddz.xyz $vf16, $vf6, $vf16z */
            ".word 0x4BCD842A\n\t" /* vmul.xyz $vf16, $vf16, $vf13 */
            ".word 0x4BCE8428\n\t" /* vadd.xyz $vf16, $vf16, $vf14 */
            ".word 0x4BD041BC\n\t" /* vmulax.xyz ACC, $vf8, $vf16x */
            ".word 0x4BD048BD\n\t" /* vmadday.xyz ACC, $vf9, $vf16y */
            ".word 0x4BD0540A\n\t" /* vmaddz.xyz $vf16, $vf10, $vf16z */
            ".word 0x4BC08410\n\t" /* vmaxx.xyz $vf16, $vf16, $vf0x */
            ".word 0x4BCC8415\n\t" /* vminiy.xyz $vf16, $vf16, $vf12y */
            ".word 0x4BF0817C\n\t" /* vftoi0.xyzw $vf16, $vf16 */
            "sqc2 $vf16, %0"
            : "+m"(*(u128 *)col));
        *o = (col[0] & 0xFF) | (*s & 0xFF000000) | (((col[2] << 16) & 0xFF0000) | ((col[1] << 8) & 0xFF00));
        s++;
        o++;
    }
}

void color_apply_matrix_gamma_vu0_0019D670(u32 *dst, u32 *src, s32 n, f32 k) {
    volatile s32 col[8];
    f32 *t = (f32 *)0x11004000;
    s32 i = 0;
    M34_19D400 a = D_00480BC0;
    M34_19D400 b = D_00480BF0;
    M34_19D400 c = D_00480C20;
    M34_19D400 d = D_00480C50;
    f32 lim[4];
    volatile u32 *s;
    u32 *o;
    memset_lib((s32)lim, 0, 0x10);
    lim[1] = 255.0f;
    for (; i < 0x100; i++) {
        f32 x = i;
        *t = x + (__builtin_sqrtf(x) - x) * -k;
        t += 4;
    }
    FlushCache(0);
    __asm__ volatile("sync\n\tsync.p");
    __asm__ volatile("lqc2 $vf4, 0x0(%0)\n\tlqc2 $vf5, 0x10(%0)\n\tlqc2 $vf6, 0x20(%0)" : : "r"(&a));
    __asm__ volatile("lqc2 $vf8, 0x0(%0)\n\tlqc2 $vf9, 0x10(%0)\n\tlqc2 $vf10, 0x20(%0)" : : "r"(&b));
    __asm__ volatile("lqc2 $vf12, 0x0(%0)" : : "r"(lim));
    s = src;
    o = dst;
    for (i = 0; i < n; i++) {
        col[0] = *s & 0xFF;
        col[1] = (*s >> 8) & 0xFF;
        col[2] = (*s >> 16) & 0xFF;
        col[3] = 0;
        __asm__ volatile(
            "lqc2 $vf16, %0\n\t"
            ".word 0x4BD0813C\n\t" /* vitof0.xyz $vf16, $vf16 */
            ".word 0x4BD021BC\n\t" /* vmulax.xyz ACC, $vf4, $vf16x */
            ".word 0x4BD028BD\n\t" /* vmadday.xyz ACC, $vf5, $vf16y */
            ".word 0x4BD0340A\n\t" /* vmaddz.xyz $vf16, $vf6, $vf16z */
            ".word 0x4B11817C\n\t" /* vftoi0.x $vf17, $vf16 */
            ".word 0x4A018BFC\n\t" /* vmtir $vi1, $vf17x */
            ".word 0x4B100B7C\n\t" /* vlqi.x $vf16, ($vi1++) */
            ".word 0x4BD041BC\n\t" /* vmulax.xyz ACC, $vf8, $vf16x */
            ".word 0x4BD048BD\n\t" /* vmadday.xyz ACC, $vf9, $vf16y */
            ".word 0x4BD0540A\n\t" /* vmaddz.xyz $vf16, $vf10, $vf16z */
            ".word 0x4BC08410\n\t" /* vmaxx.xyz $vf16, $vf16, $vf0x */
            ".word 0x4BCC8415\n\t" /* vminiy.xyz $vf16, $vf16, $vf12y */
            ".word 0x4BF0817C\n\t" /* vftoi0.xyzw $vf16, $vf16 */
            "sqc2 $vf16, %0"
            : "+m"(*(u128 *)col));
        *o = (col[0] & 0xFF) | (*s & 0xFF000000) | (((col[2] << 16) & 0xFF0000) | ((col[1] << 8) & 0xFF00));
        s++;
        o++;
    }
}

/* MATCH (y13). Three functions of one block (the third has no splat label). The volatile col/source pointers only
 * reproduce the per-component stores and reloads. */
/* M34_19D400, D_00480BC0 and D_00480BF0 come from color_apply_matrix_vu0_0019D400, already in src/main.c. */
typedef struct { f32 f[4]; } __attribute__((aligned(8))) V4_19D968;
typedef struct { u8 hdr[0x60]; u32 col[0x100]; } E19DB28;
typedef struct { u8 p0[0x10]; E19DB28 src[0x48]; u8 p1[0x20]; E19DB28 dst[0x48]; } A19DB28;
extern const V4_19D968 D_00480C80;

s32 color_adjust_contrast_vu0_0019D968(u32 *dst, u32 *src, s32 n, f32 k) {
    volatile s32 col[5][4];
    V4_19D968 v = D_00480C80;
    volatile u32 *s;
    u32 *d;
    volatile s32 *p;
    volatile s32 *q;
    s32 i;
    /* register pin only reproduces the original allocation of the pre-loop guard (Update 7) */
    register s32 g asm("$2");
    s32 cnt;
    s32 j;
    v.f[0] = k;
    __asm__ volatile("lqc2 $vf12, 0x0(%0)" : : "r"(&v));
    i = 0;
    g = n / 4;
    s = src;
    d = dst;
    if (g > 0) {
        cnt = g;
        do {
        for (j = 0; j < 4; j++) {
            p = col[j];
            p[0] = *s & 0xFF;
            p[1] = (*s >> 8) & 0xFF;
            p[2] = (*s >> 16) & 0xFF;
            p[3] = *s >> 24;
            s++;
        }
        __asm__ volatile(
            "lqc2 $vf16, %0\n\t"
            "lqc2 $vf17, %1\n\t"
            "lqc2 $vf18, %2\n\t"
            "lqc2 $vf19, %3\n\t"
            ".word 0x4BD0813C\n\t" /* vitof0.xyz $vf16, $vf16 */
            ".word 0x4BD1893C\n\t" /* vitof0.xyz $vf17, $vf17 */
            ".word 0x4BD2913C\n\t" /* vitof0.xyz $vf18, $vf18 */
            ".word 0x4BD3993C\n\t" /* vitof0.xyz $vf19, $vf19 */
            ".word 0x4BCC8406\n\t" /* vsubz.xyz $vf16, $vf16, $vf12z */
            ".word 0x4BCC8C46\n\t" /* vsubz.xyz $vf17, $vf17, $vf12z */
            ".word 0x4BCC9486\n\t" /* vsubz.xyz $vf18, $vf18, $vf12z */
            ".word 0x4BCC9CC6\n\t" /* vsubz.xyz $vf19, $vf19, $vf12z */
            ".word 0x4BCC8418\n\t" /* vmulx.xyz $vf16, $vf16, $vf12x */
            ".word 0x4BCC8C58\n\t" /* vmulx.xyz $vf17, $vf17, $vf12x */
            ".word 0x4BCC9498\n\t" /* vmulx.xyz $vf18, $vf18, $vf12x */
            ".word 0x4BCC9CD8\n\t" /* vmulx.xyz $vf19, $vf19, $vf12x */
            ".word 0x4BCC8402\n\t" /* vaddz.xyz $vf16, $vf16, $vf12z */
            ".word 0x4BCC8C42\n\t" /* vaddz.xyz $vf17, $vf17, $vf12z */
            ".word 0x4BCC9482\n\t" /* vaddz.xyz $vf18, $vf18, $vf12z */
            ".word 0x4BCC9CC2\n\t" /* vaddz.xyz $vf19, $vf19, $vf12z */
            ".word 0x4BC08410\n\t" /* vmaxx.xyz $vf16, $vf16, $vf0x */
            ".word 0x4BC08C50\n\t" /* vmaxx.xyz $vf17, $vf17, $vf0x */
            ".word 0x4BC09490\n\t" /* vmaxx.xyz $vf18, $vf18, $vf0x */
            ".word 0x4BC09CD0\n\t" /* vmaxx.xyz $vf19, $vf19, $vf0x */
            ".word 0x4BCC8415\n\t" /* vminiy.xyz $vf16, $vf16, $vf12y */
            ".word 0x4BCC8C55\n\t" /* vminiy.xyz $vf17, $vf17, $vf12y */
            ".word 0x4BCC9495\n\t" /* vminiy.xyz $vf18, $vf18, $vf12y */
            ".word 0x4BCC9CD5\n\t" /* vminiy.xyz $vf19, $vf19, $vf12y */
            ".word 0x4BD0817C\n\t" /* vftoi0.xyz $vf16, $vf16 */
            ".word 0x4BD1897C\n\t" /* vftoi0.xyz $vf17, $vf17 */
            ".word 0x4BD2917C\n\t" /* vftoi0.xyz $vf18, $vf18 */
            ".word 0x4BD3997C\n\t" /* vftoi0.xyz $vf19, $vf19 */
            "sqc2 $vf16, %0\n\t"
            "sqc2 $vf17, %1\n\t"
            "sqc2 $vf18, %2\n\t"
            "sqc2 $vf19, %3"
            : "+m"(*(u128 *)col[0]), "+m"(*(u128 *)col[1]), "+m"(*(u128 *)col[2]), "+m"(*(u128 *)col[3]));
        for (j = 0; j < 4; j++) {
            q = col[j];
            *d++ = (q[0] & 0xFF) | ((q[3] << 24) & 0xFF000000) | (((q[2] << 16) & 0xFF0000) | ((q[1] << 8) & 0xFF00));
        }
            i++;
        } while (i < cnt);
    }
}

void color_cluts_animate_matrix_0019DB28(u8 *a) {
    volatile s32 col[5][4];
    volatile f32 mul[4];
    volatile f32 add[4];
    M34_19D400 to = D_00480BC0;
    M34_19D400 from = D_00480BF0;
    f32 lim[4];
    volatile u32 *s;
    u32 *d;
    volatile s32 *p;
    volatile s32 *q;
    s32 i;
    s32 j;
    s32 x;
    memset_lib((s32)lim, 0, 0x10);
    lim[1] = 255.0f;
    mul[0] = *(f32 *)(a + 0x46EE4);
    mul[1] = *(f32 *)(a + 0x46EE8);
    mul[2] = *(f32 *)(a + 0x46EEC);
    add[0] = *(f32 *)(a + 0x46EF0);
    add[1] = *(f32 *)(a + 0x46EF4);
    add[2] = *(f32 *)(a + 0x46EF8);
    __asm__ volatile("lqc2 $vf4, 0x0(%0)\n\tlqc2 $vf5, 0x10(%0)\n\tlqc2 $vf6, 0x20(%0)" : : "r"(&to));
    __asm__ volatile("lqc2 $vf8, 0x0(%0)\n\tlqc2 $vf9, 0x10(%0)\n\tlqc2 $vf10, 0x20(%0)" : : "r"(&from));
    __asm__ volatile("lqc2 $vf12, 0x0(%0)" : : "r"(lim));
    __asm__ volatile("lqc2 $vf13, 0x0(%0)" : : "r"(mul));
    __asm__ volatile("lqc2 $vf14, 0x0(%0)" : : "r"(add));
    for (i = 0; i < 0x48; i++) {
        s = ((A19DB28 *)a)->src[i].col;
        d = ((A19DB28 *)a)->dst[i].col;
        for (x = 0; x < 0x40; x++) {
        p = col[0];
        for (j = 0; j < 4; j++) {
            p[0] = *s & 0xFF;
            p[1] = (*s >> 8) & 0xFF;
            p[2] = (*s >> 16) & 0xFF;
            p[3] = *s >> 24;
            s++;
            p += 4;
        }
        __asm__ volatile(
            "lqc2 $vf16, %0\n\t"
            "lqc2 $vf17, %1\n\t"
            "lqc2 $vf18, %2\n\t"
            "lqc2 $vf19, %3\n\t"
            ".word 0x4BD0813C\n\t" /* vitof0.xyz $vf16, $vf16 */
            ".word 0x4BD1893C\n\t" /* vitof0.xyz $vf17, $vf17 */
            ".word 0x4BD2913C\n\t" /* vitof0.xyz $vf18, $vf18 */
            ".word 0x4BD3993C\n\t" /* vitof0.xyz $vf19, $vf19 */
            ".word 0x4BD021BC\n\t" /* vmulax.xyz ACC, $vf4, $vf16x */
            ".word 0x4BD028BD\n\t" /* vmadday.xyz ACC, $vf5, $vf16y */
            ".word 0x4BD0340A\n\t" /* vmaddz.xyz $vf16, $vf6, $vf16z */
            ".word 0x4BD121BC\n\t" /* vmulax.xyz ACC, $vf4, $vf17x */
            ".word 0x4BD128BD\n\t" /* vmadday.xyz ACC, $vf5, $vf17y */
            ".word 0x4BD1344A\n\t" /* vmaddz.xyz $vf17, $vf6, $vf17z */
            ".word 0x4BD221BC\n\t" /* vmulax.xyz ACC, $vf4, $vf18x */
            ".word 0x4BD228BD\n\t" /* vmadday.xyz ACC, $vf5, $vf18y */
            ".word 0x4BD2348A\n\t" /* vmaddz.xyz $vf18, $vf6, $vf18z */
            ".word 0x4BD321BC\n\t" /* vmulax.xyz ACC, $vf4, $vf19x */
            ".word 0x4BD328BD\n\t" /* vmadday.xyz ACC, $vf5, $vf19y */
            ".word 0x4BD334CA\n\t" /* vmaddz.xyz $vf19, $vf6, $vf19z */
            ".word 0x4BCD842A\n\t" /* vmul.xyz $vf16, $vf16, $vf13 */
            ".word 0x4BCD8C6A\n\t" /* vmul.xyz $vf17, $vf17, $vf13 */
            ".word 0x4BCD94AA\n\t" /* vmul.xyz $vf18, $vf18, $vf13 */
            ".word 0x4BCD9CEA\n\t" /* vmul.xyz $vf19, $vf19, $vf13 */
            ".word 0x4BCE8428\n\t" /* vadd.xyz $vf16, $vf16, $vf14 */
            ".word 0x4BCE8C68\n\t" /* vadd.xyz $vf17, $vf17, $vf14 */
            ".word 0x4BCE94A8\n\t" /* vadd.xyz $vf18, $vf18, $vf14 */
            ".word 0x4BCE9CE8\n\t" /* vadd.xyz $vf19, $vf19, $vf14 */
            ".word 0x4BD041BC\n\t" /* vmulax.xyz ACC, $vf8, $vf16x */
            ".word 0x4BD048BD\n\t" /* vmadday.xyz ACC, $vf9, $vf16y */
            ".word 0x4BD0540A\n\t" /* vmaddz.xyz $vf16, $vf10, $vf16z */
            ".word 0x4BD141BC\n\t" /* vmulax.xyz ACC, $vf8, $vf17x */
            ".word 0x4BD148BD\n\t" /* vmadday.xyz ACC, $vf9, $vf17y */
            ".word 0x4BD1544A\n\t" /* vmaddz.xyz $vf17, $vf10, $vf17z */
            ".word 0x4BD241BC\n\t" /* vmulax.xyz ACC, $vf8, $vf18x */
            ".word 0x4BD248BD\n\t" /* vmadday.xyz ACC, $vf9, $vf18y */
            ".word 0x4BD2548A\n\t" /* vmaddz.xyz $vf18, $vf10, $vf18z */
            ".word 0x4BD341BC\n\t" /* vmulax.xyz ACC, $vf8, $vf19x */
            ".word 0x4BD348BD\n\t" /* vmadday.xyz ACC, $vf9, $vf19y */
            ".word 0x4BD354CA\n\t" /* vmaddz.xyz $vf19, $vf10, $vf19z */
            ".word 0x4BC08410\n\t" /* vmaxx.xyz $vf16, $vf16, $vf0x */
            ".word 0x4BC08C50\n\t" /* vmaxx.xyz $vf17, $vf17, $vf0x */
            ".word 0x4BC09490\n\t" /* vmaxx.xyz $vf18, $vf18, $vf0x */
            ".word 0x4BC09CD0\n\t" /* vmaxx.xyz $vf19, $vf19, $vf0x */
            ".word 0x4BCC8415\n\t" /* vminiy.xyz $vf16, $vf16, $vf12y */
            ".word 0x4BCC8C55\n\t" /* vminiy.xyz $vf17, $vf17, $vf12y */
            ".word 0x4BCC9495\n\t" /* vminiy.xyz $vf18, $vf18, $vf12y */
            ".word 0x4BCC9CD5\n\t" /* vminiy.xyz $vf19, $vf19, $vf12y */
            ".word 0x4BD0817C\n\t" /* vftoi0.xyz $vf16, $vf16 */
            ".word 0x4BD1897C\n\t" /* vftoi0.xyz $vf17, $vf17 */
            ".word 0x4BD2917C\n\t" /* vftoi0.xyz $vf18, $vf18 */
            ".word 0x4BD3997C\n\t" /* vftoi0.xyz $vf19, $vf19 */
            "sqc2 $vf16, %0\n\t"
            "sqc2 $vf17, %1\n\t"
            "sqc2 $vf18, %2\n\t"
            "sqc2 $vf19, %3"
            : "+m"(*(u128 *)col[0]), "+m"(*(u128 *)col[1]), "+m"(*(u128 *)col[2]), "+m"(*(u128 *)col[3]));
        for (j = 0; j < 4; j++) {
            q = col[j];
            *d++ = (q[0] & 0xFF) | ((q[3] << 24) & 0xFF000000) | (((q[2] << 16) & 0xFF0000) | ((q[1] << 8) & 0xFF00));
        }
        }
    }
}

static inline s32 clutSize19D968(s32 type) {
    switch (type) {
    case 0x14:
    case 0x24:
    case 0x2C:
        return 0x10;
    case 0x13:
    case 0x1B:
        return 0x100;
    default:
        return 0;
    }
}

s32 color_update_material_cluts_0019DE60(u8 *a) {
    u32 pal[0x100];
    f32 v0[4];
    f32 v1[4];
    s32 i;
    for (i = 0; i < 4; i++) {
        v0[i] = 1.0f;
        v1[i] = 0.0f;
    }
    for (i = 0; (u32)i < *(u32 *)(a + 0x28B58); i++) {
        u32 base = *(u32 *)(a + 0x28B5C);
        u8 *e = (u8 *)(i * 0x178 + base);
        if (*(u32 *)(e + 0x124) != 0xFFFFFFFF && *(f32 *)(*(u8 **)(a + 0x28B48) + *(s32 *)(e + 0x124) * 0xC0 + 0xB4) != 1.0f) {
            s32 n = clutSize19D968(*(u16 *)(e + 0x10C));
            if (n > 0) {
                u8 *table = *(u8 **)(a + 0x28B48);
                u8 *e2 = (u8 *)(i * 0x178 + *(u32 *)(a + 0x28B5C));
                v0[0] = *(f32 *)(table + *(s32 *)(e2 + 0x124) * 0xC0 + 0xB4);
                color_adjust_contrast_vu0_0019D968(pal, *(u32 **)(e2 + 0x148), n, *(f32 *)(table + *(s32 *)(e2 + 0x124) * 0xC0 + 0xB4));
                switch (*(u16 *)(*(u8 **)(a + 0x28B5C) + i * 0x178 + 0x10C)) {
                case 0x14:
                case 0x24:
                case 0x2C:
                    yi_patch_clut_entry_0019C4E0((s32)a, (s32)pal, *(u16 *)(*(u8 **)(a + 0x28B5C) + i * 0x178 + 0x138), *(u16 *)(*(u8 **)(a + 0x28B5C) + i * 0x178 + 0x134));
                    break;
                case 0x13:
                case 0x1B:
                    yi_copy_quads_0x40_0019C490((s32)a, (s32)pal, *(u16 *)(*(u8 **)(a + 0x28B5C) + i * 0x178 + 0x138));
                    break;
                }
            }
        }
    }
}

typedef struct {
    s32 x0;
    u8 *buf;
    u8 *cur;
    s32 size;
} MemFile_19E080;

extern s32 D_00366370;
extern s32 D_00366374;
extern u8 D_00480D68[];
extern u8 D_00480D70[];
extern u8 D_00480D80[];
extern u8 D_00480D98[];

s32 yifile_open_0019E080(u8 *name, s32 mode) {
    s32 r;
    if (D_00366370 != 0 && name != 0) {
        sceWrite(D_00366374, name, strlen((s32)name));
        sceWrite(D_00366374, D_00480D68, 1);
    }
    r = sceOpen((s32)name, mode);
    return r;
}

s32 yifile_load_to_memory_0019E100(MemFile_19E080 *f, s32 name) {
    u8 path[0x100];
    s32 fd;
    sprintf(path, (s32)D_00480D70, name);
    fd = yifile_open_0019E080(path, 1);
    if (fd < 0) {
        assert_dialog_00189D78(0, D_00480D80, D_00480D98, name);
        return -1;
    }
    f->size = ((s32 (*)(s32, s32, s32))sceLseek)(fd, 0, 2);
    ((s32 (*)(s32, s32, s32))sceLseek)(fd, 0, 0);
    f->buf = (u8 *)yi_mem_alloc_0018EB38(f->size + 1);
    f->cur = f->buf;
    ((s32 (*)(s32, s32, s32))sceRead)(fd, (s32)f->buf, f->size);
    f->buf[f->size] = 0;
    sceClose(fd);
    f->x0 = 0;
    return f->size;
}

s32 yifile_mem_line_length_0019E1E8(MemFile_19E080 *f) {
    u8 *p;
    s32 n = 0;
    if (f->cur >= f->buf + f->size) {
        return -1;
    }
    for (p = f->cur; *p != '\n' && *p != 0; p++) {
        n++;
    }
    return n;
}

s32 yifile_mem_read_line_0019E250(MemFile_19E080 *f, u8 *out) {
    u8 *p = f->cur;
    s32 cont;
    s32 cr;
    s32 n;
    u8 c;
    if (p >= f->buf + f->size) {
        return -1;
    }
    cont = 0;
    cr = 0;
    while (1) {
        while ((c = *p) != '\n' && *p && (!cr || cont)) {
            cr = 0;
            if (*p == '\\') {
                cont = 1;
            } else if (*p != ' ' && *p != '\t' && *p != '\n' && *p != '\r') {
                cont = 0;
            }
            if (out != 0) {
                switch (*p) {
                case '\r':
                    *out = ' ';
                    cr = 1;
                    break;
                case '\\':
                    *out = ' ';
                    break;
                default:
                    *out = *p;
                    break;
                }
                out++;
            }
            p++;
        }
        if (*p == 0 || !cont) {
            break;
        }
        p++;
    }
    if (out != 0) {
        *out = 0;
    }
    if (*p == '\n') {
        p++;
    }
    n = p - f->cur;
    f->cur = p;
    return n;
}

s32 yifile_mem_getc_0019E350(MemFile_19E080 *f) {
    if (f->cur >= f->buf + f->size) {
        return -1;
    }
    return *f->cur++;
}

s32 yifile_mem_read_0019E380(MemFile_19E080 *f, u8 *dst, s32 n) {
    u8 *end = f->buf + f->size;
    s32 len;
    if (f->cur >= end) {
        return -1;
    }
    len = end - f->cur;
    if (!(end < f->cur + n)) {
        len = n;
    }
    memcpy_lib((s32)dst, f->cur, len);
    return len;
}

s32 yifile_mem_seek_0019E3E0(MemFile_19E080 *f, s32 off, s32 whence) {
    s32 left = __builtin_abs(off);
    u8 *p;
    switch (whence) {
    case 0:
        f->cur = f->buf + off;
        break;
    case 1:
        f->cur = f->cur + off;
        break;
    case 2:
        f->cur = f->buf + f->size + off;
        break;
    }
    p = f->cur;
    if (f->cur < f->buf) {
        f->cur = f->buf;
    }
    if (f->buf + f->size < f->cur) {
        f->cur = f->buf + f->size;
    }
    if (p != f->cur) {
        left -= __builtin_abs(f->cur - p);
    }
    return left;
}

void yifile_mem_init_0019E4A0(MemFile_19E080 *f) {
    f->x0 = 0;
    f->cur = 0;
    f->buf = 0;
    f->size = 0;
}

void yifile_mem_free_0019E4B8(MemFile_19E080 *f) {
    if (f->buf != 0) {
        yi_mem_free_0018EC08((s32)f->buf);
    }
}

void yifile_log_open_0019E4D8(s32 name) {
    u8 path[0x100];
    sprintf(path, (s32)D_00480D70, name);
    D_00366374 = sceOpen((s32)path, 0x602);
    D_00366370 = 1;
}

void yifile_log_close_0019E520(void) {
    if (D_00366374 != 0) {
        sceClose(D_00366374);
    }
    D_00366370 = 0;
}
