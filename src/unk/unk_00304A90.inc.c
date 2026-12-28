
s32 dng_get_chr_data_field_00304A90(s32 a, s32 b) {
    s32 *p = kz_chr_find_00310760(a);
    if (p) { switch (b) { case 0: return p[5];
    case 1: return p[7];
    } } printf(D_0048A420, 0xD40);
    return 0;
}

typedef struct {
    u8 pad0[0x28];
    s32 unk28;
    u8 pad2C[4];
    u8 ch[0x40][0x40];
    s8 attr1[0x40][0x40];
    s8 attr2[0x40][0x40];
} Screen_00304AF0;

extern u8 D_0048A438[];

s32 dng_load_fixed_map_00304AF0(s32 id) {
    u8 *src[3];
    s32 *p;
    s32 w;
    s32 h;
    s32 x;
    s32 y;

    if (D_0046C7B0 == 0) {
        printf(D_0048A438, 0xD4A);
        return -1;
    }
    p = oef_get_data_002BCFF8(*(s32 *)(D_0046C7B0 + 0x426C), 9, id + 0x2D);
    w = p[0];
    h = p[1];
    src[0] = (u8 *)(p + 2);
    src[1] = src[0] + w * h;
    src[2] = src[1] + w * h;
    for (y = 0; y < 0x40; y++) {
        for (x = 0; x < 0x40; x++) {
            (*(Screen_00304AF0 **)&D_0046C7B0)->ch[x][y] = 0x20;
            (*(Screen_00304AF0 **)&D_0046C7B0)->attr2[x][y] = -1;
            (*(Screen_00304AF0 **)&D_0046C7B0)->attr1[x][y] = -1;
        }
    }
    for (y = 0; y < h; y++) {
        for (x = 0; x < w; x++) {
            (*(Screen_00304AF0 **)&D_0046C7B0)->ch[x][y] = *src[0]++;
            (*(Screen_00304AF0 **)&D_0046C7B0)->attr2[x][y] = *src[1]++;
            (*(Screen_00304AF0 **)&D_0046C7B0)->attr1[x][y] = *src[2]++;
        }
    }
    (*(Screen_00304AF0 **)&D_0046C7B0)->unk28 = 1;
    return 0;
}

typedef struct {
    u8 unk0[0x30];
    s8 ch[0x40][0x40];
} Screen_00304C80;

typedef struct {
    u8 unk0[0x42C0];
    s16 x;
    s16 unk42C2;
    s16 y;
    s16 type;
} Mark_00304C80;

void dng_make_map_matrix_00305F60(void *m, s32 a, s32 b, s32 c, s32 d, f32 e);
extern s32 D_0046C7C0[];
extern s32 D_0046C7D0[];

void dng_draw_minimap_00304C80(s32 a, s32 b, s32 c, s32 d, f32 e) {
    u8 m[0x40];
    s32 x;
    s32 y;
    s32 i;

    dng_make_map_matrix_00305F60(m, a, b, c, d, e);
    kydraw_set_gs_reg_002EBCC0(0x42, 0x44);
    for (y = 0; y < 0x40; y++) {
        for (x = 0; x < 0x40; x++) {
            if ((*(Screen_00304C80 **)&D_0046C7B0)->ch[x][y] != 0x20) {
                dng_draw_rotated_quad_00306040(x * 8, (0x3F - y) * 8, 8, 8, m, D_0046C7C0);
            }
        }
    }
    for (i = 0; i < 0x80; i++) {
        Mark_00304C80 *p = (Mark_00304C80 *)((u8 *)D_0046C7B0 + i * 0x38);
        if (p->type != -1) {
            dng_draw_rotated_quad_00306040(p->x * 8, (0x3F - p->y) * 8, 4, 4, m, D_0046C7D0);
        }
    }
}

void dng_draw_gauge_counter_00304DE8(s32 a, s32 b) {
    s32 *spr = (s32 *)0x70000000;
    s32 r;
    r = draw_build_anim_sprite_scaled1_00214AD0(spr[2], a + 0x10, b + 0x154, *(s32 *)(D_0046C7B0 + 0x426C), 3, D_0046C7E0, 0x2F00, 0x3640);
    spr[1] = 0;
    spr[2] = r;
    kydraw_flush_002EA878();
    {
    s32 t = (s32)(*(s32 *)(D_0046C7B0 + 0xAD68) * 1.9f) - 0x154;
    r = draw_build_anim_sprite_scaled1_00214AD0(spr[2], a + 0x2C, b - t, *(s32 *)(D_0046C7B0 + 0x426C), 0, D_0046C7E0, 0x2F00, 0x3640);
    }
    spr[1] = 0;
    spr[2] = r;
    kydraw_flush_002EA878();
    dng_draw_number_fraction_003058E8(a + 0x48, b + 8, *(s32 *)(D_0046C7B0 + 0xAD68), *(s16 *)((u8 *)D_00488F90 + ((D_0046C7E0 << 4) & 0x1F0)) / 4 + 0x40);
    D_0046C7E0++;
}

void dng_draw_frame_left_00304F30(s32 a, s32 b, s16 *c, s16 *d) {
    u64 *q;
    u64 col;
    s32 x, y, w, h;
    kydraw_reserve_packet_002EA7F0(6);
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[0] = 0x2400000000000001;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[1] = 0x60;
    ((Spr_002F62D8 *)0x70000000)->x8 += 0x10;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[0] = 0x116;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[1] = 0x4006C80621312F00;
    ((Spr_002F62D8 *)0x70000000)->x8 += 0x10;
    ((Spr_002F62D8 *)0x70000000)->x4 = ((Spr_002F62D8 *)0x70000000)->x8;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[0] = 0x3400000000000002;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[1] = 0x513;
    q = (u64 *)((Spr_002F62D8 *)0x70000000)->x8;
    x = c[0];
    y = c[1];
    q[2] = ((u64)x << 4) | ((u64)y << 20);
    col = (u64)d[0] | ((u64)d[1] << 8) | ((u64)d[2] << 16) | 0x80000000;
    q[3] = col;
    q[4] = (s32)((a << 4) + 0x7000) | ((u64)(b * 0x455 / 64 + 0x7300) << 16) | 0x1000000000;
    w = c[2];
    h = c[3];
    q[5] = ((u64)(x + w) << 4) | ((u64)(y + h) << 20);
    q[6] = col;
    q[7] = (s32)(((a + w) << 4) + 0x7000) | ((u64)((b + h) * 0x455 / 64 + 0x7300) << 16) | 0x1000000000;
    ((Spr_002F62D8 *)0x70000000)->x8 = (s32)(q + 8);
}

void kydraw_reserve_packet_002EA7F0(s32 a);

static inline u64 xyz_003050F8(s32 x, s32 y) {
    return (s32)((x << 4) + 0x7000) | ((u64)(y * 0x455 / 64 + 0x7300) << 16) | 0x1000000000;
}

static inline u64 uv_003050F8(s32 u, s32 v) {
    return ((u64)u << 4) | ((u64)v << 20);
}

static inline u64 rgb3_003050F8(s16 *d) {
    return (u64)d[3] | ((u64)d[4] << 8) | ((u64)d[5] << 16) | 0x80000000;
}

static inline u64 rgb_003050F8(s16 *d) {
    return (u64)d[0] | ((u64)d[1] << 8) | ((u64)d[2] << 16) | 0x80000000;
}

void dng_draw_frame_middle_003050F8(s32 x, s32 y, s16 *c, s16 *d, s32 width) {
    u64 *q;
    kydraw_reserve_packet_002EA7F0(9);
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[0] = 0x2400000000000001;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[1] = 0x60;
    ((Spr_002F62D8 *)0x70000000)->x8 += 0x10;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[0] = 0x11C;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[1] = 0x4006C80621312F00;
    ((Spr_002F62D8 *)0x70000000)->x8 += 0x10;
    ((Spr_002F62D8 *)0x70000000)->x4 = ((Spr_002F62D8 *)0x70000000)->x8;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[0] = 0x3400000000000004;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[1] = 0x513;
    q = (u64 *)((Spr_002F62D8 *)0x70000000)->x8;
    q[2] = uv_003050F8(c[0], c[1]);
    q[3] = rgb_003050F8(d);
    q[4] = xyz_003050F8(x, y);
    q[5] = uv_003050F8(c[0] + c[2], c[1]);
    q[6] = rgb3_003050F8(d);
    q[7] = xyz_003050F8(x + width, y);
    q[8] = uv_003050F8(c[0], c[1] + c[3]);
    q[9] = rgb_003050F8(d);
    q[10] = xyz_003050F8(x, y + c[3]);
    q[11] = uv_003050F8(c[0] + c[2], c[1] + c[3]);
    q[12] = rgb3_003050F8(d);
    q[13] = xyz_003050F8(x + width, y + c[3]);
    ((Spr_002F62D8 *)0x70000000)->x8 = (s32)(q + 14);
}

void kydraw_reserve_packet_002EA7F0(s32 a);

void dng_draw_gauge_fill_00305320(s32 x, s32 y, s16 *c, s16 *d, s32 min) {
    u64 *q;
    s32 u;
    s32 x1;
    s32 x0, y0, w, h;
    u64 col, col2;
    u64 f, e;
    x1 = x - c[3];
    u = c[0] - c[3];
    if (u < min) u = min;
    kydraw_reserve_packet_002EA7F0(9);
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[0] = 0x2400000000000001;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[1] = 0x60;
    ((Spr_002F62D8 *)0x70000000)->x8 += 0x10;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[0] = 0x11C;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[1] = 0x4006C80621312F00;
    ((Spr_002F62D8 *)0x70000000)->x8 += 0x10;
    ((Spr_002F62D8 *)0x70000000)->x4 = ((Spr_002F62D8 *)0x70000000)->x8;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[0] = 0x3400000000000004;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[1] = 0x513;
    x0 = c[0];
    y0 = c[1];
    q = (u64 *)((Spr_002F62D8 *)0x70000000)->x8;
    q[2] = ((u64)x0 << 4) | ((u64)y0 << 20);
    col = (u64)d[0] | ((u64)d[1] << 8) | ((u64)d[2] << 16) | 0x80000000;
    q[3] = col;
    q[4] = (s32)((x << 4) + 0x7000) | ((u64)(y * 0x455 / 64 + 0x7300) << 16) | 0x1000000000;
    w = c[2];
    q[5] = ((u64)(x0 + w) << 4) | ((u64)y0 << 20);
    col2 = (u64)d[3] | ((u64)d[4] << 8) | ((u64)d[5] << 16) | 0x80000000;
    q[6] = col2;
    q[7] = (s32)(((x + w) << 4) + 0x7000) | ((u64)(y * 0x455 / 64 + 0x7300) << 16) | 0x1000000000;
    h = c[3];
    f = (s32)((x1 << 4) + 0x7000) | ((u64)((y + h) * 0x455 / 64 + 0x7300) << 16) | 0x1000000000;
    e = (s32)(((x + w) << 4) + 0x7000) | ((u64)((y + h) * 0x455 / 64 + 0x7300) << 16) | 0x1000000000;
    q[8] = (s32)(u << 4) | ((u64)(y0 + h) << 20);
    q[9] = col;
    q[11] = ((u64)(x0 + w) << 4) | ((u64)(y0 + h) << 20);
    q[12] = col2;
    q[13] = e;
    q[10] = f;
    ((Spr_002F62D8 *)0x70000000)->x8 = (s32)(q + 14);
}

extern u8 D_0048A450[];
void kydraw_reserve_packet_002EA7F0(s32 a);

void dng_draw_number_small_00305568(s32 x, s32 y, s32 n, s16 *col, s32 width) {
    s8 buf[0x100];
    s32 len;
    s32 i;
    u64 *q;
    kydraw_set_gs_reg_002EBCC0(0x42, 0x44);
    sprintf((u8 *)buf, (s32)D_0048A450, n);
    len = strlen((s32)buf);
    x += (width - len) * 15;
    kydraw_reserve_packet_002EA7F0(len * 3 + 3);
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[0] = 0x2400000000000001;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[1] = 0x60;
    ((Spr_002F62D8 *)0x70000000)->x8 += 0x10;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[0] = 0x156;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[1] = 0x4006C80621312F00;
    ((Spr_002F62D8 *)0x70000000)->x8 += 0x10;
    ((Spr_002F62D8 *)0x70000000)->x4 = ((Spr_002F62D8 *)0x70000000)->x8;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[0] = (len * 2) | 0x3400000000000000;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[1] = 0x513;
    ((Spr_002F62D8 *)0x70000000)->x8 += 0x10;
    q = (u64 *)((Spr_002F62D8 *)0x70000000)->x8;
    for (i = 0; i < len; i++) {
        s32 u = (buf[i] - 0x30) * 15;
        *q++ = (u << 4) | ((u64)(0x20 << 4) << 16);
        *q++ = (u64)col[0] | ((u64)col[1] << 8) | (col[2] << 16) | 0x80000000;
        *q++ = (s32)((x << 4) + 0x7000) | ((u64)(y * 0x455 / 64 + 0x7300) << 16) | 0x1000000000;
        *q++ = ((u + 0xF) << 4) | ((u64)(0x2C << 4) << 16);
        *q++ = (u64)col[0] | ((u64)col[1] << 8) | (col[2] << 16) | 0x80000000;
        *q++ = (s32)(((x + 0xF) << 4) + 0x7000) | ((u64)((y + 0xC) * 0x455 / 64 + 0x7300) << 16) | 0x1000000000;
        x += 0xF;
    }
    ((Spr_002F62D8 *)0x70000000)->x8 = (s32)q;
}

void dng_draw_hud_icon_003057D0(s32 a, s32 b, s32 c) {
    switch (c) { case 0: ((Spr_002F62D8 *)0x70000000)->x8 = draw_build_anim_sprite_scaled1_00214AD0(((Spr_002F62D8 *)0x70000000)->x8, a, b, *(s32 *)(D_0046C7B0 + 0x426C), 0xD, D_0046C7E4, 0x3000, 0x3644);
    break;
    case 1: ((Spr_002F62D8 *)0x70000000)->x8 = draw_build_anim_sprite_scaled1_00214AD0(((Spr_002F62D8 *)0x70000000)->x8, a, b, *(s32 *)(D_0046C7B0 + 0x426C), 0xE, D_0046C7E4, 0x3000, 0x3648);
    break;
    case 2: ((Spr_002F62D8 *)0x70000000)->x8 = draw_build_anim_sprite_scaled1_00214AD0(((Spr_002F62D8 *)0x70000000)->x8, a, b, *(s32 *)(D_0046C7B0 + 0x426C), 0xF, D_0046C7E4, 0x3000, 0x364C);
    break;
    } ((Spr_002F62D8 *)0x70000000)->x4 = 0;
    kydraw_flush_002EA878();
    D_0046C7E4++;
}

extern u8 D_0048A450[];
extern u8 D_0048A458[];
extern u8 D_0048A460[];

void dng_draw_number_fraction_003058E8(s32 x, s32 y, s32 n, s32 a) {
    s8 buf[0x100];
    s32 len;
    s32 i;
    s32 x0;
    s32 u, v;
    u64 *q;
    kydraw_set_gs_reg_002EBCC0(0x42, 0x44);
    sprintf((u8 *)buf, (s32)D_0048A450, n / 2);
    if (n & 1) strcat((u8 *)buf, D_0048A458);
    strcat((u8 *)buf, D_0048A460);
    len = strlen((s32)buf);
    x -= len * 16;
    x0 = x;
    kydraw_reserve_packet_002EA7F0(len * 3 + 3);
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[0] = 0x2400000000000001;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[1] = 0x60;
    ((Spr_002F62D8 *)0x70000000)->x8 += 0x10;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[0] = 0x156;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[1] = 0x4006C80621312F00;
    ((Spr_002F62D8 *)0x70000000)->x8 += 0x10;
    ((Spr_002F62D8 *)0x70000000)->x4 = ((Spr_002F62D8 *)0x70000000)->x8;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[0] = (len * 2) | 0x3400000000000000;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[1] = 0x513;
    ((Spr_002F62D8 *)0x70000000)->x8 += 0x10;
    q = (u64 *)((Spr_002F62D8 *)0x70000000)->x8;
    for (i = 0; i < len; i++) {
        s32 c = buf[i] - 0x30;
        if (c >= 10) {
            v = 0;
            u = (buf[i] - 0x32) * 24;
        } else {
            v = 0x10;
            u = c * 24;
        }
        *q++ = (u << 4) | ((u64)(v << 4) << 16);
        *q++ = ((u64)a << 24) | 0x808080;
        *q++ = (s32)((x << 4) + 0x7000) | ((u64)(y * 0x455 / 64 + 0x7300) << 16) | 0x1000000000;
        *q++ = ((u + 0x18) << 4) | ((u64)(v + 0x10) << 20);
        *q++ = ((u64)a << 24) | 0x808080;
        *q++ = (s32)(((x + 0x18) << 4) + 0x7000) | ((u64)((y + 0x10) * 0x455 / 64 + 0x7300) << 16) | 0x1000000000;
        x += 0x10;
    }
    ((Spr_002F62D8 *)0x70000000)->x8 = (s32)q;
    x = x0;
    kydraw_reserve_packet_002EA7F0(len * 3 + 3);
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[0] = 0x2400000000000001;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[1] = 0x60;
    ((Spr_002F62D8 *)0x70000000)->x8 += 0x10;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[0] = 0x156;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[1] = 0x4006C80621312F00;
    ((Spr_002F62D8 *)0x70000000)->x8 += 0x10;
    ((Spr_002F62D8 *)0x70000000)->x4 = ((Spr_002F62D8 *)0x70000000)->x8;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[0] = (len * 2) | 0x3400000000000000;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[1] = 0x513;
    ((Spr_002F62D8 *)0x70000000)->x8 += 0x10;
    q = (u64 *)((Spr_002F62D8 *)0x70000000)->x8;
    for (i = 0; i < len; i++) {
        s32 c = buf[i] - 0x30;
        *q++ = (u64)c << 8;
        *q++ = 0x80808080;
        *q++ = (s32)(((x + 4) << 4) + 0x7000) | ((u64)(y * 0x455 / 64 + 0x7300) << 16) | 0x1000000000;
        *q++ = ((c << 8) + 0x100) | 0x1000000;
        *q++ = 0x80808080;
        *q++ = (s32)(((x + 0x14) << 4) + 0x7000) | ((u64)((y + 0x10) * 0x455 / 64 + 0x7300) << 16) | 0x1000000000;
        x += 0x10;
    }
    ((Spr_002F62D8 *)0x70000000)->x8 = (s32)q;
}

typedef struct { s16 a[3]; s16 b[3]; } Col_00305D18;
extern s16 D_00489BF0[];
extern Col_00305D18 D_00489D30[];
void dng_draw_frame_middle_003050F8(s32 x, s32 y, s16 *c, s16 *d, s32 width);

s32 dng_draw_hud_frame_00305D18(s32 x, s32 y, s32 w, s32 n, s32 flag, s32 idx) {
    s32 w1;
    s32 w2;
    s32 we;
    s32 t;
    s32 m;
    s32 r;
    s32 total;
    s32 nx;
    t = n * 4 + 3;
    r = n * 4 + 2;
    if (!flag) t = n * 4;
    m = n * 4 + 1;
    m *= 4;
    t *= 4;
    r *= 4;
    w1 = D_00489BF0[m + 2];
    w2 = D_00489BF0[r + 2];
    we = D_00489BF0[t + 2];
    total = w1 + w2 + we;
    if (w < total) w = total;
    x -= w;
    w -= total;
    total = w + w1;
    dng_draw_frame_left_00304F30(x, y, &D_00489BF0[t], D_00489D30[idx].a);
    nx = x + we;
    x = nx;
    dng_draw_frame_middle_003050F8(x, y, &D_00489BF0[m], D_00489D30[idx].a, total);
    /* These two cancel and emit no code; they only lengthen live ranges enough to give the
       original choice of saved registers for the two tables (last resort). */
    x += 4;
    x -= 4;
    dng_draw_frame_left_00304F30(x + total, y, &D_00489BF0[r], D_00489D30[idx].b);
    return x;
}

extern const s16 D_00489CB0[];
extern u8 D_00489E08[];

s32 dng_draw_percent_bar_00305E58(s32 x, s32 y, s32 val, s32 n, s32 flag) {
    s16 r[4];
    s32 k;
    s32 max;
    s32 w;
    s32 off;
    s32 i;
    if (flag) k = n * 2 + 1; else k = n * 2;
    k *= 4;
    max = D_00489CB0[k + 2];
    w = max * val / 100;
    if (max < w) w = max;
    if (w < 0) w = 0;
    if (!w) return 0;
    off = max - w;
    for (i = 0; i < 4; i++) r[i] = D_00489CB0[k + i];
    r[0] += off;
    r[2] -= off;
    dng_draw_gauge_fill_00305320(x - w - 3, y + 2, r, (s16 *)D_00489E08, D_00489CB0[k + 3]);
    return 1;
}

void dng_make_map_matrix_00305F60(void *m, s32 a, s32 b, s32 c, s32 d, f32 e) {
    f32 v[4];
    f32 w[4];

    v[0] = -c;
    v[1] = -d;
    w[2] = e;
    v[2] = 0.0f;
    v[3] = 0.0f;
    w[0] = 0.0f;
    w[1] = 0.0f;
    w[3] = 0.0f;
    ((void (*)(void *, void *, f32 *))sceVu0TransMatrix)(m, D_0046BBA0, v);
    ((void (*)(void *, void *, f32 *))sceVu0RotMatrix)(m, m, w);
    v[0] = a;
    v[1] = b;
    v[2] = -64.0f;
    v[3] = 0.0f;
    ((void (*)(void *, void *, f32 *))sceVu0TransMatrix)(m, m, v);
    sceVu0MulMatrix(m, D_0046BAA0, m);
}

void dng_draw_rotated_quad_00306040(s32 x, s32 y, s32 w, s32 h, void *m, s32 *c) {
    V4f_00306040 v[4];
    V4i_00306040 o[4];
    V4f_00306040 *pv;
    s32 i;
    V4i_00306040 *po;
    V4i_00306040 *pi;
    f32 fx, fy, hw, hh;
    u64 col;
    u64 *q;
    hw = w * 0.5f;
    hh = h * 0.5f;
    fx = x;
    fy = y;
    v[0].x = fx - hw;
    v[0].y = fy - hh;
    v[1].x = fx + hw;
    v[1].y = fy - hh;
    v[2].x = fx - hw;
    v[2].y = fy + hh;
    v[3].x = fx + hw;
    v[3].y = fy + hh;
    po = o;
    pv = v;
    for (i = 3; i >= 0; i--) {
        pv->z = -2.5f;
        pv->w = 1.0f;
        sceVu0RotTransPers(po, m, pv, 0);
        po++;
        pv++;
    }
    kydraw_set_gs_reg_002EBCC0(0x42, 0x44);
    kydraw_reserve_packet_002EA7F0(7);
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[0] = 0x2400000000000001;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[1] = 0x60;
    ((Spr_002F62D8 *)0x70000000)->x8 += 0x10;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[0] = 0x144;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[1] = 0;
    ((Spr_002F62D8 *)0x70000000)->x8 += 0x10;
    ((Spr_002F62D8 *)0x70000000)->x4 = ((Spr_002F62D8 *)0x70000000)->x8;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[0] = 0x2400000000000004;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[1] = 0x51;
    col = (u64)c[0] | ((u64)c[1] << 8) | ((u64)c[2] << 16) | ((u64)c[3] << 24);
    ((Spr_002F62D8 *)0x70000000)->x8 += 0x10;
    q = (u64 *)((Spr_002F62D8 *)0x70000000)->x8;
    pi = o;
    for (i = 3; i >= 0; i--) {
        *q++ = col;
        *q++ = (u64)pi->x | ((u64)pi->y << 16) | ((u64)pi->z << 32);
        pi++;
    }
    ((Spr_002F62D8 *)0x70000000)->x8 = (s32)q;
}

extern const s32 D_0048A468[][4];
extern const s16 D_0048A588[];

static inline u64 Xyz_00306250(s32 x, s32 y) {
    return (s32)((x << 4) + 0x7000) | ((u64)(y * 0x455 / 64 + 0x7300) << 16) | 0x1000000000;
}

static inline u64 St_00306250(s32 u, s32 v) {
    return (u64)(u << 4) | ((u64)(v << 4) << 16);
}

void dng_draw_party_member_icon_00306250(s32 x, s32 y, s32 c, s32 n) {
    u64 *q;
    u64 *r;
    u64 *e;
    u64 col;
    s32 tu, tv;
    s32 u, v;
    s32 sz;
    s32 w = 0x14, h = 0x18;
    kydraw_set_gs_reg_002EBCC0(0x42, 0x44);
    kydraw_reserve_packet_002EA7F0(6);
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[0] = 0x2400000000000001;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[1] = 0x60;
    ((Spr_002F62D8 *)0x70000000)->x8 += 0x10;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[0] = 0x156;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[1] = 0x4006C80621312F00;
    ((Spr_002F62D8 *)0x70000000)->x8 += 0x10;
    ((Spr_002F62D8 *)0x70000000)->x4 = ((Spr_002F62D8 *)0x70000000)->x8;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[0] = 0x3400000000000002;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[1] = 0x513;
    q = (u64 *)((Spr_002F62D8 *)0x70000000)->x8;
    e = q + 8;
    tu = D_0048A588[c * 2];
    tv = D_0048A588[c * 2 + 1];
    q[2] = (u64)(tu << 4) | ((u64)tv << 20);
    col = (u64)D_0048A468[n][0] | ((u64)D_0048A468[n][1] << 8) | ((u64)D_0048A468[n][2] << 16) | ((u64)D_0048A468[n][3] << 24);
    q[4] = Xyz_00306250(x, y);
    q[3] = (u64)D_0048A468[n][0] | ((u64)D_0048A468[n][1] << 8) | ((u64)D_0048A468[n][2] << 16) | ((u64)D_0048A468[n][3] << 24);
    q[5] = ((u64)(tu + 0x1A) << 4) | ((u64)(tv + 0x18) << 20);
    q[6] = col;
    q[7] = Xyz_00306250(x + 0x1A, y + 0x18);
    ((Spr_002F62D8 *)0x70000000)->x8 = (s32)e;
    sz = c ? w : h;
    if (n == 15 || n == 16) return;
    if (n == 17) n = 15;
    if (c) {
        v = n / 8 * 0x14;
        u = n % 8 * 0x14 + 0x60;
        x += 2;
        y += 2;
    } else {
        v = n / 4 * 0x18;
        u = n % 4 * 0x18;
    }
    kydraw_reserve_packet_002EA7F0(6);
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[0] = 0x2400000000000001;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[1] = 0x60;
    ((Spr_002F62D8 *)0x70000000)->x8 += 0x10;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[0] = 0x156;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[1] = 0x4006CA06213130C0;
    ((Spr_002F62D8 *)0x70000000)->x8 += 0x10;
    ((Spr_002F62D8 *)0x70000000)->x4 = ((Spr_002F62D8 *)0x70000000)->x8;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[0] = 0x3400000000000002;
    ((U16_00290690 *)((Spr_002F62D8 *)0x70000000)->x8)->d[1] = 0x513;
    r = (u64 *)((Spr_002F62D8 *)0x70000000)->x8;
    e = r + 8;
    r[2] = St_00306250(u, v);
    r[3] = 0x80808080;
    r[4] = Xyz_00306250(x, y);
    r[5] = St_00306250(u + sz, v + sz);
    r[6] = 0x80808080;
    r[7] = Xyz_00306250(x + sz, y + sz);
    ((Spr_002F62D8 *)0x70000000)->x8 = (s32)e;
}

s32 dng_vector_to_dir8_00306640(s32 a, s32 b) {
    f32 r = atan2f(b, a) * 1.2738853693008423f;
    s32 n;
    if (0.0f <= r) n = r + 0.5f;
    else n = r - 0.5f;
    n %= 8;
    if (n < 0) n += 8;
    return n;
}

extern f32 D_0048A590[];

/* register pins, empty asms and the volatile read are steering only (allocation and schedule) */
s32 dng_angle_degrees_to_dir8_003066D8(s32 a) {
    register s32 v asm("$3");
    register s32 m asm("$2");
    register s32 x asm("$5");
    v = a;
    __asm__("" : "+r"(v));
    m = -1;
    __asm__("" : "+r"(m));
    m = m < v;
    x = v + 0x168;
    if (m) x = a;
    __asm__("" : "+r"(x) : "r"(a), "r"(m));
    {
    register s32 d asm("$3") = 0x2D;
    register u8 *p asm("$4");
    register f32 *t asm("$6");
    register s32 i asm("$3");
    __asm__("" : "+r"(d));
    x = x / d;
    p = *(u8 * volatile *)&D_0046C7B0;
    t = D_0048A590;
    __asm__("" : "+r"(x));
    x += 4;
    i = x & 7;
    *(f32 *)(p + 0xAD5C) = t[i];
    return 1;
   
}
}

typedef struct { s16 x, y, w, h; s32 pad[2]; } Rect306738;
typedef struct { u8 pad0[0x42C0]; s16 x; s16 pad2; s16 y; u16 id; } Ent306738;
typedef struct { u8 pad0[0x404C]; Rect306738 rects[3][3]; } Work306738;

s32 dng_count_room_objects_00306738(s32 a0, s32 a1) {
    u8 *p;
    Rect306738 *r;
    s32 count;
    s32 e;
    s8 *map;
    r = &((Work306738 *)D_0046C7B0)->rects[a0 % 3][a0 / 3];
    p = (u8 *)D_0046C7B0;
    count = 0;
    map = (s8 *)p + 0x30;
    e = (s32)p;
    do {
        s32 v = ((Ent306738 *)e)->id << 16;
        if ((v >> 16) != -1 && ((u32)v >> 28) == a1) {
            s32 x = ((Ent306738 *)e)->x;
            if (x >= r->x && x < r->x + r->w) {
                s32 y = ((Ent306738 *)e)->y;
                if (y >= r->y && y < r->y + r->h) {
                    s32 k = x * 64;
                    if (map[y + k] == 0x23) {
                        count++;
                    }
                }
            }
        }
    } while ((e += 0x38) < (s32)p + 0x1C00);
    return count;
}

typedef struct { s16 unk0[2]; s16 id; u8 pad[0xA]; } Room_00306820;
typedef struct { u8 pad[0x4050]; Room_00306820 rooms[3][3]; u8 pad2[0x42B8 - 0x40E0]; s16 pt[2][2]; } Dun_00306820;

extern s32 dng_pick_random_free_cell_002FF8E0(s32 id, s8 type, s16 *out, s32 extra);

s32 dng_pick_random_position_00306820(s32 mode, s32 x, s32 y, s32 pos, s32 a4) {
    s16 out[2];
    s32 extra = dng_get_type_size_003069C0(a4);
    s32 ret;
    ret = 1;
    if (D_0046C7B0 != 0) {
        switch (mode) {
        case 0:
            *(s32 *)x = ((Dun_00306820 *)D_0046C7B0)->pt[0][0];
            *(s32 *)y = ((Dun_00306820 *)D_0046C7B0)->pt[0][1];
            break;
        case 1:
            *(s32 *)x = ((Dun_00306820 *)D_0046C7B0)->pt[1][0];
            *(s32 *)y = ((Dun_00306820 *)D_0046C7B0)->pt[1][1];
            break;
        case 2:
            ret = dng_pick_random_free_cell_002FF8E0(-1, 0x23, out, extra);
            *(s32 *)x = out[0];
            *(s32 *)y = out[1];
            break;
        case 3:
            if (((Dun_00306820 *)D_0046C7B0)->rooms[pos % 3][pos / 3].id != -1) {
                ret = dng_pick_random_free_cell_002FF8E0(pos, 0x23, out, extra);
                *(s32 *)x = out[0];
                *(s32 *)y = out[1];
            } else {
                *(s32 *)x = 0;
                *(s32 *)y = 0;
                ret = 0;
            }
            break;
        }
        return ret;
    }
    return 0;
}

s32 dng_get_object_size_00306980(s32 a) {
    u8 *p = (u8 *)D_0046C7B0;
    s32 r = 0;
    if (p) r = dng_get_type_size_003069C0(*(s16 *)(a * 0x38 + p + 0x42C6));
    return r;
}

s32 dng_get_type_size_003069C0(s32 a) {
    u8 buf[0x10];
    if (a != -1) {
        if (((a >> 12) & 0xF) == 1) return ((u8 *)kz_lm_db_get_record_0030FEC8(1, a & 0xFFF, buf))[0x2D];
        return 1;
    }
    return 0;
}
__asm__(".balign 8");

typedef struct { u8 pad[4]; s16 x4; s16 x6; s16 x8; u8 padA[6]; } E_00306A10;
typedef struct { u8 pad[0x404C]; E_00306A10 e[3][3]; } S_00306A10;
s32 dng_room_exists_00306A10(s32 a, s32 b, s32 c) {
    E_00306A10 *e = &((S_00306A10 *)D_0046C7B0)->e[a % 3][a / 3];
    if (e->x8 != -1) {
        *(s32 *)b = e->x4;
        *(s32 *)c = e->x6;
        return 1;
    }
    *(s32 *)b = 0;
    *(s32 *)c = 0;
    return 0;
}

s32 dng_add_object_at_00306A80(s32 a0, s32 a1, s32 a2) {
    s32 i;
    if (D_0046C7B0 == 0) return -1;
    for (i = 0;
    i < 128;
    i++) { if (((S_00306A80 *)D_0046C7B0)->e[i].h2 == -1) { ((S_00306A80 *)D_0046C7B0)->e[i].h2 = a1;
    ((S_00306A80 *)D_0046C7B0)->e[i].h6 = 0;
    ((S_00306A80 *)D_0046C7B0)->e[i].h8 = 0;
    ((S_00306A80 *)D_0046C7B0)->e[i].w10 = a0;
    ((S_00306A80 *)D_0046C7B0)->e[i].w14 = 0;
    ((S_00306A80 *)D_0046C7B0)->e[i].w20 = -1;
    ((S_00306A80 *)D_0046C7B0)->e[i].w24 = -1;
    ((S_00306A80 *)D_0046C7B0)->e[i].w28 = -1;
    ((S_00306A80 *)D_0046C7B0)->e[i].w2C = -1;
    printf(D_0048A010, i, a0, a1);
    kz_item_create_00312288(i, a1, a2);
    ((S_00306A80 *)D_0046C7B0)->e[i].w1C = dng_get_type_size_003069C0(a1);
    return i;
    } } return -1;
}

typedef struct {
    u8 pad0[6];
    s16 h6;
    u8 pad8[0xC];
    s32 w14;
    s32 w18;
    u8 pad1C[0x1C];
} E_00306B90;

typedef struct {
    u8 pad0[0x14];
    s32 cur;
    u8 pad18[0x42A8];
    E_00306B90 e[128];
} S_00306B90;

s32 dng_delete_object_00306B90(s32 a) {
    s32 i;
    if (D_0046C7B0 != 0) {
    if (a == -1) {
        for (i = 0; i < 128; i++) {
            ((S_00306B90 *)D_0046C7B0)->e[i].w14 = -1;
            ((S_00306B90 *)D_0046C7B0)->e[i].h6 = -1;
            ((S_00306B90 *)D_0046C7B0)->e[i].w18 = 0;
        }
        ((S_00306B90 *)D_0046C7B0)->cur = 0;
        return 1;
    }
    if (((S_00306B90 *)D_0046C7B0)->e[a].h6 == -1) return 0;
    if (a == ((S_00306B90 *)D_0046C7B0)->cur) dng_select_next_object_002FE5B8(a);
    ((S_00306B90 *)D_0046C7B0)->e[a].w14 = -1;
    ((S_00306B90 *)D_0046C7B0)->e[a].h6 = -1;
    ((S_00306B90 *)D_0046C7B0)->e[a].w18 = 0;
    kz_chr_destroy_00310710(a);
    kz_item_destroy_00312658(a);
    return 1;
    }
    return 0;
}

s32 dng_get_weapon_info_00306C78(s32 a) {
    switch (a) {
    case 0: return *(s32 *)((u8 *)D_0046C7B0 + 0x8000 + 0x2D54);
    case 1: return *(s32 *)((u8 *)D_0046C7B0 + 0x8000 + 0x2D50);
    }
    return 0;
}
__asm__(".balign 8");

s32 dng_get_object_id_00306CC0(s32 arg0) {
    if (arg0 == -1 || D_0046C7B0 == 0) return -1;
    return *(s16 *)(arg0 * 0x38 + D_0046C7B0 + 0x42C6);
}

s32 dng_chr_add_item_00306CF8(s32 a, s32 b) {
    s32 *p = kz_chr_find_00310760(a);
    if (p) { kz_chr_add_item_00310D68(p, b);
    return 1;
    } return 0;
}

s32 dng_chr_remove_item_00306D38(s32 a, s32 b) {
    s32 *p = kz_chr_find_00310760(a);
    if (p) { kz_chr_remove_item_00310E80(p, b);
    return 1;
    } return 0;
}

typedef struct { u8 pad0[0x42A0]; struct { u8 a[0x26]; s16 k; u8 pad[0xC]; s32 h; } e[128]; u8 pad1[0xAD58 - 0x42A0 - 128 * 0x38]; u32 idx; } W_00306D78;
s32 dng_apply_camera_to_selected_00306D78(f32 *cam) {
    W_00306D78 *w = (W_00306D78 *)D_0046C7B0;
    if (!w) return 0;
    if (w->idx < 0x80) {
        if (w->e[w->idx].k != -1) {
            s32 h = w->e[w->idx].h;
            if (h > 0) {
                chr_get_locator_position_0010B548(h, 0, (s32)cam);
                return 1;
            }
        }
    }
    return 0;
}

s32 dng_chr_equip_item_00306DF0(s32 a0, s32 a1, s32 a2) {
    s32 *p = kz_chr_find_00310760(a0);
    if (p) { kz_chr_equip_item_00311148(p, a2, a1);
    return 1;
    } return 0;
}

s32 dng_chr_unequip_item_00306E40(s32 a, s32 b) {
    s32 *p = kz_chr_find_00310760(a);
    if (p) { kz_chr_unequip_item_00310FA8(p, b);
    return 1;
    } return 0;
}

s32 dng_chr_combine_dresses_00306E80(s32 a0, s32 a1, s32 a2) {
    s32 *p = kz_chr_find_00310760(a0);
    if (p) { kz_chr_combine_dresses_00311338(p, a1, a2);
    return 1;
    } return 0;
}

s32 dng_get_command_targets_00304228(s32 id, s32 cmd, s8 *out);
s32 dng_get_command_targets_wide_00306ED0(s32 a, s32 b, s32 c) {
    s8 buf[0x80];
    s32 *out = (s32 *)c;
    s32 n = dng_get_command_targets_00304228(a, b, buf);
    s32 i;
    for (i = 0; i < n; i++) out[i] = buf[i];
    return n;
}

s32 dng_list_objects_at_00306F30(s32 a, s32 b, s32 c, s32 d) {
    s32 *out = (s32 *)c;
    u8 *e;
    s32 n;
    s32 i;
    if (!D_0046C7B0) return 0;
    e = (u8 *)D_0046C7B0;
    n = 0;
    for (i = 0; i < 0x80; i++, e += 0x38) {
        s32 h = *(s16 *)(e + 0x42C6);
        if (h != -1 && *(s16 *)(e + 0x42C0) == a && *(s16 *)(e + 0x42C4) == b) {
            if (d) *out = h;
            else *out = i;
            out++;
            n++;
        }
    }
    return n;
}

s32 dng_is_initialized2_00306FA8(s32 arg0) {
    if (D_0046C7B0 == 0) return 0;
    *(s32 *)(D_0046C7B0 + 0xAD68) = arg0;
    return 1;
}

extern u8 D_0046C038[];
extern u8 D_0046BC38[];
void ky_nop_stub_002F52D0(s32, s32, s32, u8 *, s32);
void dng_draw_party_status_00307218(s32, s16 *);
void dng_draw_minimap_window_003078C0(s32, s16 *);
void dng_init_menu_00306FD0(void) {
    s32 *w = (s32 *)D_0046C7B0; w[0] = 0; w[1] = 0;
    kywin_system_reset_002EF670(0);
    ((SG_002F0A30 *)D_0046B3F0)->x150 = 0;
    ((SG_002F0A30 *)D_0046B3F0)->x154 = 0;
    ky_nop_stub_002F52D0(0, 0, 1, D_0046C038, (s32)D_0046BC38);
    *(void **)(D_0046C038 + 0x30) = dng_draw_party_status_00307218;
    ky_nop_stub_002F52D0(0, 0, 1, D_0046C038 + 0x60, (s32)(D_0046BC38 + 0x10));
    *(s16 *)(D_0046C038 + 0x76) = -4;
    *(void **)(D_0046C038 + 0x90) = dng_draw_minimap_window_003078C0;
    ky_nop_stub_002F52D0(0, 0, 1, D_0046C038 + 0xC0, (s32)(D_0046BC38 + 0x20));
    *(s16 *)(D_0046C038 + 0xD6) = -4;
    *(void **)(D_0046C038 + 0xF0) = dng_draw_gauge_window_00307948;
}
__asm__(".balign 8");


void dng_end_menu_003070B0(s32 arg0, s32 arg1) {
    printf(D_0048A5B0, arg1);
}

typedef struct {
    s32 state;
    s32 count;
} Fade_003070C0;

void dng_update_menu_fade_003070C0(void) {
    if ((Fade_003070C0 *)D_0046C7B0) {
        switch (((Fade_003070C0 *)D_0046C7B0)->state) {
        case 0:
            if (((Fade_003070C0 *)D_0046C7B0)->count == 0) {
                kywin_open_002EF838(D_0046C038);
                kywin_open_002EF838(D_0046C038 + 0x60);
                kywin_open_002EF838(D_0046C038 + 0xC0);
                tk_snd_play_se_00318AA0(7);
            }
            if (++((Fade_003070C0 *)D_0046C7B0)->count == 0x10) ((Fade_003070C0 *)D_0046C7B0)->state = 1;
            break;
        case 1:
            break;
        case 2:
            if (--((Fade_003070C0 *)D_0046C7B0)->count == 0) ((Fade_003070C0 *)D_0046C7B0)->state = 3;
            break;
        case 3:
            ((void (*)(void))dng_end_menu_003070B0)();
            break;
        }
        kywin_update_all_002EFD68();
    }
}

void dng_draw_menu_003071D0(void) {
    if (D_0046C7B0) { kywin_draw_all_002F0018();
    kydraw_flush_002EA878();
    sceGsSyncPath(0, 0);
    };
}

extern s32 D_0046C7E8;
extern s16 D_00489BC0[];
extern u16 D_00489BD0[][4];
extern const s32 D_0048A5C8[];
extern s32 dng_draw_hud_frame_00305D18(s32, s32, s32, s32, s32, s32);
extern s32 dng_draw_percent_bar_00305E58(s32, s32, s32, s32, s32);
extern void dng_draw_party_member_icon_00306250(s32, s32, s32, s32);
extern void dng_draw_number_small_00305568(s32, s32, s32, s16 *, s32);

static inline void spr_00307218(s32 x, s32 y, s32 n) {
    ((Spr_002F62D8 *)0x70000000)->x8 = draw_build_anim_sprite_scaled1_00214AD0(((Spr_002F62D8 *)0x70000000)->x8, x, y, *(s32 *)(D_0046C7B0 + 0x426C), n, D_0046C7E8, 0x2F00, 0x3640);
    ((Spr_002F62D8 *)0x70000000)->x4 = 0;
}

void dng_draw_party_status_00307218(s32 a0, s16 *pos) {
    s32 val[6];
    s32 idx[6];
    u8 *p = (u8 *)kz_chr_find_00310760(*(s32 *)(D_0046C7B0 + 0xAD58));
    if (p) {
        s32 n0;
        s32 n1;
        s32 n2;
        s32 n3;
        s32 *q;
        s32 i;
        s32 cnt;
        s32 n;
        s32 x;
        Spr_002F62D8 *s;
        Spr_002F62D8 *s2;
        n0 = -1;
        q = (s32 *)(p + 0x144);
        for (i = 0; i < 6; i++) val[i] = -1;
        cnt = 0;
        for (i = 0; i < 5; i++) {
            if (q[i] != -1) {
                u8 *r = (u8 *)kz_chr_find_00310760(q[i]);
                if (r) {
                    x = *(s32 *)(r + 0x28) * 100 / *(s32 *)(r + 0x2C);
                    if (x > 100) x = 100;
                    if (x < 0) x = 0;
                    val[*(s32 *)(r + 0x20)] = x;
                    idx[*(s32 *)(r + 0x20)] = (*(s32 *)(r + 8) & 0xFFF) - 1;
                    if (*(s32 *)(r + 0x20) == 0) n0 = *(s32 *)(r + 0x28);
                    cnt++;
                }
            }
        }
        x = *(s32 *)(p + 0x14) * 100 / *(s32 *)(p + 0x18);
        if (x > 100) x = 100;
        if (x < 0) x = 0;
        val[5] = x;
        idx[5] = 0x10;
        if (n0 == -1) n0 = *(s32 *)(p + 0x14);
        n2 = *(s32 *)(p + 0x10);
        n1 = *(s32 *)(p + 0x1C);
        n3 = *(s32 *)(p + 0x80);
        s = (Spr_002F62D8 *)0x70000000;
        dng_draw_hud_icon_003057D0(pos[0] + 0x1B0, pos[1] - 4, *(s32 *)(D_0046C7B0 + 0xAD50));
        s->x8 = draw_build_anim_sprite_scaled1_00214AD0(s->x8, pos[0] + 0x194, pos[1] + 0x10, *(s32 *)(D_0046C7B0 + 0x426C), 4, D_0046C7E8, 0x2F00, 0x3640);
        s->x4 = 0;
        kydraw_flush_002EA878();
        if (cnt > 0) {
            spr_00307218(pos[0] + 0x194, pos[1] + 0x10, 1);
            kydraw_flush_002EA878();
        }
        if (cnt > 1) {
            spr_00307218(pos[0] + 0x194, pos[1] + 0x2C, 0x13);
            kydraw_flush_002EA878();
            spr_00307218(pos[0] + 0x194, pos[1] + 0x2C, 0x12);
            kydraw_flush_002EA878();
        }
        x = pos[0] + 0x19C;
        for (i = 0, n = 0; i < 5; i++) {
            if (val[i] >= 0) {
                s32 px = x;
                x = dng_draw_hud_frame_00305D18(px, pos[1] + 8, D_00489BC0[n], n, 0, idx[i]);
                if (val[i] < 100) dng_draw_percent_bar_00305E58(px, pos[1] + 8, val[i], n, 0);
                dng_draw_party_member_icon_00306250(pos[0] + D_0048A5C8[n * 3], pos[1] + D_0048A5C8[n * 3 + 1], D_0048A5C8[n * 3 + 2], idx[i]);
                n++;
            }
        }
        dng_draw_hud_frame_00305D18(x, pos[1] + 8, D_00489BC0[n], n, 1, idx[5]);
        if (val[5] < 100) dng_draw_percent_bar_00305E58(x, pos[1] + 8, val[5], n, 1);
        if (n == 0) dng_draw_party_member_icon_00306250(pos[0] + D_0048A5C8[0], pos[1] + D_0048A5C8[1], D_0048A5C8[2], idx[5]);
        kydraw_flush_002EA878();
        s2 = (Spr_002F62D8 *)0x70000000;
        s2->x8 = draw_build_anim_sprite_scaled1_00214AD0(s2->x8, pos[0] + 0x3A, pos[1] + 0x23, *(s32 *)(D_0046C7B0 + 0x426C), 5, D_0046C7E8, 0x2F00, 0x3640);
        s2->x4 = 0;
        kydraw_flush_002EA878();
        dng_draw_number_small_00305568(pos[0] + 0x64, pos[1] + 0x15, n3, D_00489BD0[0], 7);
        kydraw_flush_002EA878();
        s2->x8 = draw_build_anim_sprite_scaled1_00214AD0(s2->x8, pos[0] + 0x13D, pos[1] + 0x24, *(s32 *)(D_0046C7B0 + 0x426C), 6, D_0046C7E8, 0x2F00, 0x3640);
        s2->x4 = 0;
        kydraw_flush_002EA878();
        dng_draw_number_small_00305568(pos[0] + 0x167, pos[1] + 0x16, n0, D_00489BD0[1], 4);
        kydraw_flush_002EA878();
        s2->x8 = draw_build_anim_sprite_scaled1_00214AD0(s2->x8, pos[0] + 0x180, pos[1] + 0x53, *(s32 *)(D_0046C7B0 + 0x426C), 7, D_0046C7E8, 0x2F00, 0x3640);
        s2->x4 = 0;
        kydraw_flush_002EA878();
        dng_draw_number_small_00305568(pos[0] + 0x1AA, pos[1] + 0x41, n2, D_00489BD0[3], 2);
        kydraw_flush_002EA878();
        s2->x8 = draw_build_anim_sprite_scaled1_00214AD0(s2->x8, pos[0] + 0x146, pos[1] + 0x31, *(s32 *)(D_0046C7B0 + 0x426C), 8, D_0046C7E8, 0x2F00, 0x3640);
        s2->x4 = 0;
        kydraw_flush_002EA878();
        dng_draw_number_small_00305568(pos[0] + 0x170, pos[1] + 0x22, n1, D_00489BD0[2], 3);
        kydraw_flush_002EA878();
    }
    D_0046C7E8++;
}

void dng_draw_minimap_00304C80(s32, s32, s32, s32, f32);
void dng_draw_minimap_window_003078C0(s32 a, s16 *pos) {
    u8 *w = (u8 *)D_0046C7B0;
    if (*(s32 *)(w + 0x2C)) {
        u8 *e = w + *(s32 *)(w + 0xAD58) * 0x38;
        dng_draw_minimap_00304C80(pos[0] + 0x140, pos[1] + 0xF0, (*(s16 *)(e + 0x42C0) << 3) | 4, ((0x3F - *(s16 *)(e + 0x42C4)) << 3) | 4, *(f32 *)(w + 0xAD5C));
        ((void (*)(void))kydraw_flush_002EA878)();
    }
}
__asm__(".balign 8");

void dng_draw_gauge_window_00307948(s32 a, s16 *b) {
    if (*(s32 *)((u8 *)D_0046C7B0 + 0x2C)) { dng_draw_gauge_counter_00304DE8(b[0], b[1]);
    kydraw_flush_002EA878();
    };
}

s32 dng_is_0xff_00307988(s32 arg0) {
    return arg0 == 0xFF;
}

s32 dng_set_chr_handle_for_id_ff_00307998(s32 arg0) {
    if (D_0046C7B0 == 0) return 0;
    *(s32 *)(D_0046C7B0 + 0xAD64) = arg0;
    return 1;
}

extern u8 D_0048A608[];

s32 dng_script_set_test_003079C0(s32 a, s32 b, s32 c) {
    f32 f = atel_pop_float_0014A538(a, c);
    s32 x = atel_pop_int_0014A470(a, c);
    printf(D_0048A608, x, fptodp(f));
    return 0;
}
__asm__(".balign 8");

s32 dng_script_init_00307A38(s32 arg0, s32 arg1) {
    s32 r;
    printf(D_0048A628, arg1);
    r = dng_init_002FDB68();
    return r;
}

s32 dng_script_exit_00307A60(void) {
    s32 r = dng_exit_002FDDD0();
    return r;
}

s32 dng_script_generate_floor_00307A80(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = dng_generate_floor_002FDEF0(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 dng_script_get_cell_type_00307AA8(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    s32 r = dng_get_cell_type_002FE0F8(atel_pop_int_0014A470(a0, a2), x);
    return r;
}

s32 dng_script_get_height_00307B00(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    s32 r = dng_get_height_002FE0B8(atel_pop_int_0014A470(a0, a2), x);
    return r;
}

s32 dng_script_spawn_random_00307B58(s32 a, s32 b, s32 c) {
    s32 v1 = atel_resolve_ptr_001482A8((u8 **)a, atel_pop_int_0014A470(a, c));
    s32 v2 = atel_resolve_ptr_001482A8((u8 **)a, atel_pop_int_0014A470(a, c));
    s32 r = dng_spawn_at_random_002FE208(atel_pop_int_0014A470(a, c), v2, v1);
    return r;
}

s32 dng_script_add_object_00307BE8(s32 a, s32 b, s32 c) {
    s32 v = atel_pop_int_0014A470(a, c);
    s32 r = dng_add_object_002FE290(atel_chr_get_model_00148818((void *)a), v);
    return r;
}

s32 dng_script_remove_object_00307C30(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = dng_remove_object_002FE458(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 dng_script_get_object_state_00307C58(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = dng_get_object_state_002FE538(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 dng_script_select_next_object_00307C80(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = dng_select_next_object_002FE5B8(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 dng_script_set_object_position_00307CA8(s32 a, s32 b, s32 c) {
    f32 g = atel_pop_float_0014A538(a, c);
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 z = atel_pop_int_0014A470(a, c);
    s32 r = dng_set_object_position_002FE3B0(z, y, x, atel_chr_get_model_00148818((void *)a), g);
    return r;
}

s32 dng_script_find_object_at_00307D48(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    s32 r = dng_find_object_at_002FE228(atel_pop_int_0014A470(a0, a2), x);
    return r;
}

s32 dng_script_make_attack_targets_00307DA0(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    s32 r = dng_make_attack_targets_002FE658(atel_pop_int_0014A470(a0, a2), x);
    return r;
}

s32 dng_script_print_version_00307DF8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = dng_print_version_002FDB10(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 dng_script_load_weapon_00307E20(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    s32 r = dng_load_weapon_002FDF70(atel_pop_int_0014A470(a0, a2), x);
    return r;
}

s32 dng_script_start_effects_00307E78(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    s32 r = ((s32 (*)(s32, s32))dng_start_effects_002FDEA8)(atel_pop_int_0014A470(a0, a2), x);
    return r;
}

s32 dng_script_set_field_42ca_00307ED0(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    s32 r = dng_set_object_field_42ca_002FDA48(atel_pop_int_0014A470(a0, a2), x);
    return r;
}

s32 dng_script_set_ef_id_base_select_00307F28(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = dng_set_ef_id_base_select_002FD898(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 dng_script_set_object_flag_42cc_00307F50(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    s32 r = dng_set_object_flag_42cc_002FD760(atel_pop_int_0014A470(a0, a2), x);
    return r;
}

s32 dng_script_identity_00307FA8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = dng_identity_00304220(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 dng_script_set_object_field_42dc_00307FD0(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    s32 r = dng_set_object_field_42dc_002FD7A8(atel_pop_int_0014A470(a0, a2), x);
    return r;
}

s32 dng_script_get_chr_field_00308028(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    s32 r = dng_get_chr_data_field_00304A90(atel_pop_int_0014A470(a0, a2), x);
    return r;
}

s32 dng_script_load_fixed_map_00308080(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = dng_load_fixed_map_00304AF0(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 dng_script_add_object_entry_003080A8(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    s32 r = dng_add_object_entry_002FD668(atel_pop_int_0014A470(a0, a2), x);
    return r;
}

s32 dng_script_set_object_param_00308100(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 r = dng_set_object_param_002FD7F0(y, x, atel_chr_get_model_00148818((void *)a));
    return r;
}

s32 dng_script_start_camera_00308168(s32 arg0, s32 arg1, s32 arg2) {
    atel_pop_int_0014A470(arg0, arg2);
    kz_lm_cam_set_behind_wall_00312F30();
    return 0;
}

s32 dng_script_angle_to_dir8_00308190(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = dng_angle_degrees_to_dir8_003066D8(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 dng_script_chr_remove_item_003081B8(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    s32 r = dng_chr_remove_item_00306D38(atel_pop_int_0014A470(a0, a2), x);
    return r;
}

s32 dng_script_chr_add_item_00308210(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    s32 r = dng_chr_add_item_00306CF8(atel_pop_int_0014A470(a0, a2), x);
    return r;
}

s32 dng_script_get_object_id_00308268(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = dng_get_object_id_00306CC0(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 dng_script_add_object_at_00308290(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 z = atel_pop_int_0014A470(a, c);
    s32 r = dng_add_object_at_00306A80(z, y, x);
    return r;
}

s32 dng_script_delete_object_00308308(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = dng_delete_object_00306B90(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 dng_script_room_exists_00308330(s32 a, s32 b, s32 c) {
    s32 v1 = atel_resolve_ptr_001482A8((u8 **)a, atel_pop_int_0014A470(a, c));
    s32 v2 = atel_resolve_ptr_001482A8((u8 **)a, atel_pop_int_0014A470(a, c));
    s32 r = dng_room_exists_00306A10(atel_pop_int_0014A470(a, c), v2, v1);
    return r;
}

s32 dng_script_get_object_size_003083C0(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = dng_get_object_size_00306980(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 dng_script_get_type_size_003083E8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = dng_get_type_size_003069C0(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 dng_script_pick_random_position_00308410(s32 a, s32 b, s32 c) {
    s32 v = atel_pop_int_0014A470(a, c);
    s32 w = atel_pop_int_0014A470(a, c);
    s32 p = atel_resolve_ptr_001482A8((u8 **)a, atel_pop_int_0014A470(a, c));
    s32 q = atel_resolve_ptr_001482A8((u8 **)a, atel_pop_int_0014A470(a, c));
    s32 r = dng_pick_random_position_00306820(atel_pop_int_0014A470(a, c), q, p, w, v);
    return r;
}

s32 dng_script_count_room_objects_003084D8(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    s32 r = dng_count_room_objects_00306738(atel_pop_int_0014A470(a0, a2), x);
    return r;
}

s32 dng_script_chr_equip_item_00308530(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 z = atel_pop_int_0014A470(a, c);
    s32 r = dng_chr_equip_item_00306DF0(z, y, x);
    return r;
}

s32 dng_script_chr_unequip_item_003085A8(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    s32 r = dng_chr_unequip_item_00306E40(atel_pop_int_0014A470(a0, a2), x);
    return r;
}

s32 dng_script_chr_combine_dresses_00308600(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 z = atel_pop_int_0014A470(a, c);
    s32 r = dng_chr_combine_dresses_00306E80(z, y, x);
    return r;
}

s32 dng_script_get_command_targets_00308678(s32 a, s32 b, s32 c) {
    s32 v = atel_resolve_ptr_001482A8((u8 **)a, atel_pop_int_0014A470(a, c));
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 r = dng_get_command_targets_wide_00306ED0(y, x, v);
    return r;
}

s32 dng_script_is_initialized2_003086F8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = dng_is_initialized2_00306FA8(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 dng_script_list_objects_at_00308720(s32 a, s32 b, s32 c) {
    s32 w = atel_pop_int_0014A470(a, c);
    s32 v = atel_resolve_ptr_001482A8((u8 **)a, atel_pop_int_0014A470(a, c));
    s32 y = atel_pop_int_0014A470(a, c);
    s32 r = dng_list_objects_at_00306F30(atel_pop_int_0014A470(a, c), y, v, w);
    return r;
}

s32 dng_script_load_program_003087C0(void) {
    s32 h;
    s32 n;
    ((s32 (*)(s32))*(s32 *)((u8 *)mscd_get_env_00172340() + 0x10))(0x11);
    h = tbl_get_range_index_001D5EA0(0x3FF, 0);
    n = ((s32 (*)(s32))*(s32 *)((u8 *)mscd_get_env_00172340() + 0x14))(h);
    ((s32 (*)(s32, s32, s32, s32))*(s32 *)mscd_get_env_00172340())(h, 0x1D00000, 0, 0);
    ((s32 (*)(s32))*(s32 *)((u8 *)mscd_get_env_00172340() + 8))(0);
    printf(D_0048A640, n, n / 1024);
    return 1;
}

s32 dng_script_set_chr_handle_for_id_ff_00308878(void *arg0) {
    s32 r = dng_set_chr_handle_for_id_ff_00307998(atel_chr_get_model_00148818(arg0));
    return r;
}

typedef struct {
    f32 v[4][4];
    s32 unk40;
    s16 unk44;
    s16 unk46;
    u8 unk48;
    u8 unk49;
    u8 pad4A[2];
    f32 unk4C;
    s32 unk50;
} S_003088A0_cam;

extern s32 D_0046CAD4;
extern s32 D_0046CAD8;
extern s32 D_0046CADC;
extern u8 D_0048A678[];

void kz_cam_initialization_003088A0(void) {
    f32 v[4];
    S_003088A0_cam *c;
    ((void (*)(f32 *, s32, s32))memset_lib)(v, 0, 0x10);
    v[3] = 1.0f;
    printf(D_0048A678);
    effect_get_bank_handle_00167420(4, 2, 0);
    effect_stop_bank_all_001675E8(2);
    kz_cam_seq_init_0030C6C8();
    D_0046CAD4 = 0;
    D_0046CAD8 = 0;
    kz_cam_enable_0030B8B0();
    D_0046CADC = 6;
    ((void (*)(void))kz_cam_sleep_00308A18)();
    c = (S_003088A0_cam *)D_005AD560;
    sceVu0CopyVector(c->v[0], v);
    sceVu0CopyVector(c->v[1], v);
    sceVu0CopyVector(c->v[2], v);
    sceVu0CopyVector(c->v[3], v);
    c->unk44 = 1200;
    c->unk4C = 832.0f;
    c->unk40 = 0;
    c->unk46 = 0;
    c->unk48 = 0;
    c->unk49 = 0;
    c->unk50 = 0;
}

typedef struct {
    f32 v[4];
} Vec_00308988;

extern u8 D_0048A698[];

void kz_cam_exit_00308988(void) {
    Vec_00308988 vec;
    u8 *p;

    memset_lib((s32)&vec, 0, 0x10);
    vec.v[3] = 1.0f;
    printf(D_0048A698);
    ((void (*)(void))kz_cam_sleep_00308A18)();
    p = D_005AD560;
    *(s32 *)(p + 0x40) = 0;
    sceVu0CopyVector(p, &vec);
    sceVu0CopyVector(p + 0x10, &vec);
    sceVu0CopyVector(p + 0x20, &vec);
    sceVu0CopyVector(p + 0x30, &vec);
    p[0x48] = 0;
    p[0x49] = 0;
    *(s32 *)(p + 0x50) = 0;
}

void kz_cam_sleep_00308A18(s32 arg0, s32 arg1) {
    D_0046CAD0 = 0;
    printf(D_0048A6B0, arg1);
}

void kz_cam_wakeup_00308A30(s32 arg0, s32 arg1) {
    D_0046CAD0 = 1;
    printf(D_0048A6C8, arg1);
}

s32 kz_cam_reset_to_party_center_00308A48(void) {
    u8 buf[16];
    s32 o;
    struct S_00308A48 *d;
    if (kz_cam_is_enabled_0030B900() == 0) return 0;
    o = effect_get_bank_handle_00167420(4, 2, 0);
    kz_cam_compute_party_center_00308C08(buf);
    cam_set_position_001B6ED8(o, 0, buf);
    cam_set_screen_distance_001B78A8(o, 832.0f);
    cam_set_roll_001B77E8(o, 0.0f);
    ((void (*)(void))kz_cam_wakeup_00308A30)();
    d = (struct S_00308A48 *)D_005AD560;
    d->x40 = 2;
    sceVu0CopyVector(d, buf);
    sceVu0CopyVector(&d->b0, buf);
    d->b4 = -160.0f;
    cam_set_position_001B6ED8(o, 1, &d->b0);
    kz_cam_set_range_ratio_0030BA08(0, 0.1f);
    kz_cam_set_range_ratio_0030BA08(1, 1.14f);
    return o;
}

s32 btl_chr_is_state3_and_free_001C79E8(s32);
s32 kz_cam_is_chr_targetable_00308B48(s32 a) {
    s32 r;
    if (!((s32 (*)(s32))btl_unit_has_1532_00203D68)(a) || ((s32 (*)(s32))btl_chr_is_state3_and_free_001C79E8)(a) == (r = 1)) return 0;
    if (!((s32 (*)(s32))btl_chr_is_busy_29_2a_001C6F30)(a)) r = 0;
    return r;
}
__asm__(".balign 8");

s32 kz_cam_is_chr_targetable_00308B48(s32);
s32 kz_cam_count_valid_chrs_00308BA8(s8 *p, s32 n) {
    s32 c = 0;
    s32 i;
    for (i = 0; i < n; i++) {
        if (kz_cam_is_chr_targetable_00308B48(p[i])) c++;
    }
    return c;
}

s8 *btl_build_target_list_by_type_001E2F80(s32, s32 *);
s32 kz_cam_is_chr_targetable_00308B48(s32);

void kz_cam_compute_party_center_00308C08(u8 *out) {
    f32 tmp[4];
    s32 n;
    s8 *ids = btl_build_target_list_by_type_001E2F80(0x25, &n);
    f32 sum = 0.0f;
    f32 weight[n];
    f32 pos[n][4];
    s32 i;
    f32 inv;
    for (i = 0; i < n; i++) {
        weight[i] = 0.0f;
        if (kz_cam_is_chr_targetable_00308B48(ids[i])) {
            f32 h;
            weight[i] = 1.0f;
            sum += 1.0f;
            btl_chr_get_target_pos_001C8998(ids[i], (s32 *)pos[i]);
            h = -((f32 (*)(s32))btl_chr_get_scaled_height_520_halved_type2_001C78A0)(ids[i]);
            if (!btl_chr_get_linked_byte_425_001C7B28(ids[i])) h *= 0.9f;
            else h *= 0.5f;
            {
                f32 *p = pos[i];
                p[1] += h;
            }
        }
    }
    inv = 1.0f / sum;
    for (i = 0; i < n; i++) weight[i] *= inv;
    ((f32 *)out)[0] = 0.0f;
    ((f32 *)out)[1] = 0.0f;
    ((f32 *)out)[2] = 0.0f;
    ((f32 *)out)[3] = 1.0f;
    for (i = 0; i < n; i++) {
        sceVu0ScaleVectorXYZ(tmp, pos[i], weight[i]);
        ((void (*)(f32 *, f32 *, f32 *))sceVu0AddVector)((f32 *)out, (f32 *)out, tmp);
    }
    ((f32 *)out)[3] = 1.0f;
}

typedef struct { u8 *p[5]; } T5_00308E20;
typedef struct { u8 *p[2]; } T2_00308E20;
extern u8 D_0048A708[], D_0048A730[], D_0048A738[], D_0048A750[], D_0048A768[], D_0048A788[], D_0048A7A8[], D_0048A7E8[];
extern u8 D_0048A800[], D_0048A820[], D_0048A840[], D_0048A858[], D_0048A868[];
extern s32 D_0046CAD8, D_0046CAE0, D_0046CAE4, D_0046CAE8, D_0046CAEC, D_0046CAF0;
extern f32 D_0046CB40[][16][12];
extern u8 D_005AD5A8;
s8 *btl_build_target_list_by_type_001E2F80(s32, s32 *);
s32 kz_cam_count_valid_chrs_00308BA8(s8 *, s32);
u32 kz_cam_search_position_003092B8(s32, u8 *, s32, s32, s8 *, s32, s32);

s32 kz_cam_next_00308E20(s32 mode) {
    s32 start = *(volatile s32 *)0x10000000;
    T5_00308E20 names = *(T5_00308E20 *)D_0048A708;
    T2_00308E20 names2 = *(T2_00308E20 *)D_0048A730;
    f32 v[4];
    f32 v2[4];
    f32 v3[4];
    f32 v4[4];
    s32 n;
    s32 o = effect_get_bank_handle_00167420(4, 2, 0);
    s32 h;
    s32 k;
    s32 w;
    u32 r;
    u32 x;
    u32 y;
    if (kz_cam_is_enabled_0030B900() == 0) goto fail;
    if (mode == 2) {
        u8 *d = D_005AD560;
        cam_set_screen_distance_001B78A8(o, *(f32 *)(d + 0x4C));
        cam_set_roll_001B77E8(o, 0.0f);
        *(s32 *)(d + 0x40) = 3;
        printf(D_0048A738);
        return 0;
    }
    if (mode == 3) {
        printf(D_0048A750);
        cam_set_roll_001B77E8(o, 0.0f);
        if (kz_cam_get_exec_seq_flag_0030B910() != 0) {
            u8 *d = D_005AD560;
            cam_set_screen_distance_001B78A8(o, *(f32 *)(d + 0x4C));
            *(s32 *)(d + 0x40) = kz_cam_get_return_mode_0030C6B8();
            kz_cam_clear_exec_seq_flag_0030B920();
            printf(D_0048A768);
            return 0;
        }
        printf(D_0048A788);
    fail:
        return 0;
    }
    if (D_0046CAD0 == 0) {
        printf(D_0048A7A8);
        return 0;
    }
    if (kz_cam_get_auto_busy_0030B9B8() != 0) goto fail;
    D_0046CAE0 = 0;
    D_0046CAE4 = 0;
    D_0046CAE8 = 0;
    D_0046CAEC = 0;
    D_0046CAF0 = 0;
    if (mode == 0) {
        w = 0x10;
        k = 0;
    } else {
        s32 c = D_005AD5A8;
        k = c - 4;
        w = 8;
        if (k < 0) k = c + 0xC;
        else if (k >= 0x10) k = c - 0x14;
    }
    kz_cam_set_range_ratio_0030BA08(0, 0.1f);
    kz_cam_set_range_ratio_0030BA08(1, 1.2f);
    h = ((s32 (*)(s32, s32 *))btl_build_target_list_by_type_001E2F80)(0x25, &n);
    if (n == 0 || ((s32 (*)(s32, s32))kz_cam_count_valid_chrs_00308BA8)(h, n) == 0) {
        printf(D_0048A7E8);
        return 0;
    }
    kz_cam_compute_party_center_00308C08((u8 *)v);
    r = ((u32 (*)(s32, f32 *, s32, s32, s32, s32, s32))kz_cam_search_position_003092B8)(mode, v, k, w, h, n, 0);
    x = (r >> (D_0046CAD8 * 8)) & 0xF;
    y = (r >> (D_0046CAD8 * 8 + 4)) & 0xF;
    if (x < 0x10 && y < 10) {
        u8 *p = (u8 *)D_0046CB40 + y * 0x300 + x * 0x30;
        u8 *d = D_005AD560;
        f32 t = ((f32 (*)(s32))cam_get_f1c_001B9760)(o);
        d[0x48] = x;
        d[0x49] = y;
        ((void (*)(u8 *, u8 *, f32))kz_cam_set_vec_005ad570_pair_0030B368)(p, p + 0x10, *(f32 *)(p + 0x2C));
        kz_cam_set_005ad5a0_0030B3C0(2);
        t -= *(f32 *)(p + 0x2C);
        if (t > 30.0f) {
            cam_get_channel_pos_001B9710(0, v);
            cam_get_channel_pos_001B9710(1, v2);
            sceVu0SubVector((s32 *)v3, (s32)v2, (s32)v);
            sceVu0Normalize((s32)v3, (s32)v3);
            sceVu0SubVector((s32 *)v4, (s32)(p + 0x10), (s32)p);
            sceVu0Normalize((s32)v4, (s32)v4);
            t = sceVu0InnerProduct(v3, v4);
            if (t < cosf(0.34906587f)) {
                cam_set_screen_distance_001B78A8(o, *(f32 *)(p + 0x2C));
                if (mode != 0) *(s32 *)(d + 0x40) = 3;
            } else {
                *(f32 *)(d + 0x4C) = ((f32 (*)(s32))cam_get_f1c_001B9760)(o);
            }
        }
    }
    start = *(volatile s32 *)0x10000000 - start;
    printf(D_0048A800, x, y);
    printf(D_0048A820, start);
    printf(D_0048A840, D_0046CAD8);
    {
        u8 *d = D_005AD560;
        printf(D_0048A858, names.p[*(s32 *)(d + 0x40)]);
    }
    printf(D_0048A868, names2.p[D_0046CAD0]);
    return 1;
}

typedef struct { f32 pos[4] __attribute__((aligned(16))); f32 vel[4]; f32 x20; f32 x24; f32 x28; f32 x2C; } E_003092B8;
extern E_003092B8 A_003092B8[][16] __asm__("D_0046CB40");
extern s32 D_0046CADC;
extern s32 D_0046CAEC;
f32 kz_wrap_angle_pi_0030D358(f32);
f32 kz_cam_frame_chrs_003097C0(f32 *, s8 *, s32, s32);
void kz_cam_adjust_for_obstacle_0030B5F0(s32, u8 *, u8 *);
void kz_cam_score_by_elevation_0030A620(f32 (*)[16][12]);
void kz_cam_score_by_distance_0030A328(f32 (*)[16][12]);
void kz_cam_score_by_overlap_0030A490(f32 (*)[16][12]);
void kz_cam_score_by_current_direction_0030A1A8(u8 *);

/* integer arithmetic on purpose: it fixes the operand order of the address adds */
static inline E_003092B8 *get_003092B8(E_003092B8 (*g)[16], s32 i, s32 k) {
    s32 r = (s32)&g[0][k];
    s32 o = i * 768;
    return (E_003092B8 *)(o + r);
}

u32 kz_cam_search_position_003092B8(s32 flag, u8 *pos, s32 start, s32 count, s8 *a4, s32 a5, s32 a6) {
    f32 tmp[4];
    f32 cam[4];
    f32 v[4];
    f32 m[16];
    s32 i;
    s32 j;
    s32 n;
    s32 mask;
    f32 da = 0.39269909262657166f;
    f32 step = 0.15707963705062866f;

    btl_get_field_center_001BEF10(cam);
    for (i = 0; i < D_0046CADC; i++) {
        for (j = 0; j < 16; j++) {
            E_003092B8 *p = &A_003092B8[i][j];
            p->x20 = -1.0f;
            p->x24 = 0.0f;
            p->x28 = 0.0f;
        }
    }
    for (i = 0; i < D_0046CADC; i++) {
        f32 a = -i * step + step * 2.0f;
        for (j = start; j < start + count; j++) {
            s32 k = j % 16;
            f32 b = k * da;
            s32 t0;

            a = kz_wrap_angle_pi_0030D358(a);
            b = kz_wrap_angle_pi_0030D358(b);
            sceVu0CopyVector(&A_003092B8[i][k], pos);
            v[0] = 1.0f;
            v[1] = 0.0f;
            v[2] = 0.0f;
            v[3] = 1.0f;
            sceVu0UnitMatrix(m);
            ((void (*)(f32 *, f32 *, f32))sceVu0RotMatrixZ)(m, m, a);
            ((void (*)(f32 *, f32 *, f32))sceVu0RotMatrixY)(m, m, b);
            sceVu0ApplyMatrix(v, m, v);
            ((void (*)(f32 *, f32 *, u8 *))sceVu0AddVector)(A_003092B8[i][k].vel, v, pos);
            t0 = *(volatile s32 *)0x10000000;
            ((void (*)(f32 *, s8 *, s32, s32))kz_cam_frame_chrs_003097C0)((f32 *)&A_003092B8[i][k], a4, a5, a6);
            D_0046CAEC += *(volatile s32 *)0x10000000 - t0;
            if (!kz_cam_check_hit_ray_0030B420((u8 *)cam, (u8 *)A_003092B8[i][k].vel)) {
                A_003092B8[i][k].x28 += -100.0f;
            }
        }
    }
    kz_cam_score_by_elevation_0030A620((f32 (*)[16][12])A_003092B8);
    kz_cam_score_by_distance_0030A328((f32 (*)[16][12])A_003092B8);
    kz_cam_score_by_overlap_0030A490((f32 (*)[16][12])A_003092B8);
    if (flag) {
        kz_cam_score_by_current_direction_0030A1A8((u8 *)A_003092B8);
    }
    mask = 0;
    for (n = 0; n < 4; n++) {
        f32 best = -65536.0f;
        s32 bi = 0;
        s32 bk = 0;
        f32 d;
        f32 w;

        for (i = 0; i < D_0046CADC; i++) {
            for (j = start; j < start + count; j++) {
                s32 k = j % 16;
                if (!(A_003092B8[i][k].x28 < best)) {
                    best = A_003092B8[i][k].x28;
                    bk = k;
                    bi = i;
                }
            }
        }
        mask |= ((bk & 0xF) << (n * 8)) | ((bi & 0xF) << (n * 8 + 4));
        A_003092B8[bi][bk].x28 -= 1000.0f;
        sceVu0CopyVector(tmp, get_003092B8(A_003092B8, bi, bk)->vel);
        w = 832.0f;
        kz_cam_adjust_for_obstacle_0030B5F0((s32)cam, (u8 *)get_003092B8(A_003092B8, bi, bk)->vel, (u8 *)get_003092B8(A_003092B8, bi, bk));
        d = kz_vec_distance_0030D3B0((u8 *)tmp, (u8 *)get_003092B8(A_003092B8, bi, bk));
        w = kz_vec_distance_0030D3B0((u8 *)get_003092B8(A_003092B8, bi, bk)->vel, (u8 *)get_003092B8(A_003092B8, bi, bk)) * (w / d);
        if (w < 640.0f) {
            w = 640.0f;
        }
        A_003092B8[bi][bk].x2C = w;
    }
    return mask;
}

/* MATCH (y13). The register pins and empty asm statements in the max() of ext[] are steering only (Updates 6, 7):
 * they reproduce the original register copies and load order. Needs y13_apply.patch (prototype). */
typedef struct { u64 d[2]; } Q_3097C0;
extern Q_3097C0 D_0048A880;
extern s32 D_0046CAE0;
extern s32 D_0046CAE4;
extern s32 D_0046CAE8;
extern s32 D_0046CAF0;
extern f32 kz_cam_compute_screen_overlap_0030A980();

f32 kz_cam_frame_chrs_003097C0(f32 *out, s8 *str, s32 len, s32 flags) {
    f32 dir[4];
    f32 mtx[4][4];
    f32 view[4][4];
    f32 cam[4][4];
    f32 ext[8];
    f32 quad[8][4];
    f32 ofs[4];
    f32 c[4];
    f32 pos[4];
    f32 tmp[4];
    Q_3097C0 up;
    s32 i;
    f32 lo[len][4];
    f32 hi[len][4];
    f32 u0;
    f32 sc;
    s32 t0;
    f32 ky;
    f32 ikx;
    f32 kx;
    f32 w;
    f32 h;
    f32 u1;
    f32 size;
    f32 iky;
    sc = ((f32 (*)(s32))cam_get_f1c_001B9760)(((s32 (*)(s32, s32, s32))effect_get_bank_handle_00167420)(4, 2, 0));
    up = D_0048A880;
    ky = 214.293365f / sc;
    kx = 320.0f / sc;
    sceVu0SubVector((s32 *)dir, (s32)out, (s32)(out + 4));
    dir[3] = 1.0f;
    sceVu0Normalize((s32)dir, (s32)dir);
    iky = 1.0f / ky;
    sceVu0CameraMatrix(view, out, dir, &up);
    ikx = 1.0f / kx;
    ext[0] = -63356.0f;
    ext[1] = -63356.0f;
    ext[2] = -63356.0f;
    ext[3] = -63356.0f;
    ext[4] = 63356.0f;
    ext[5] = 63356.0f;

    ext[6] = 63356.0f;
    ext[7] = 63356.0f;
    t0 = *(volatile s32 *)0x10000000;
    for (i = 0; i < len; i++) {
        s32 ch = str[i];
        w = ((f32 (*)(s32))btl_chr_get_scaled_height_520_halved_type2_001C78A0)(ch);
        h = ((f32 (*)(s32))btl_chr_get_scaled_width_001C7858)(ch);
        u0 = kz_cam_get_range_ratio_0030B9E8(0);
        u1 = kz_cam_get_range_ratio_0030B9E8(1);
        if (w > 30.0f) {
            u1 = (u1 - 1.0f) * (10.0f / w) + 1.0f;
        }
        if (h > 40.0f) {
            h *= 0.4f;
        } else if (h < 4.0f) {
            h *= 0.8f;
        } else {
            h *= 0.8f - (h - 4.0f) * 0.0111111114f;
        }
        if ((flags & 4) || kz_cam_is_chr_targetable_00308B48(ch)) {
            f32 *a = lo[i];
            f32 *b = hi[i];
f32 y0;
f32 y1 = -w;
f32 t;
y0 = y1 * u1;
y1 *= u0;
            quad[0][0] = h;
            quad[0][2] = h;
            quad[0][1] = y1;
            quad[0][3] = 1.0f;
            quad[1][0] = -h;
            quad[1][2] = h;
            quad[1][3] = 1.0f;
            quad[3][1] = y1;
            quad[1][1] = y1;
            quad[2][0] = -h;
            quad[2][2] = -h;
            quad[2][3] = 1.0f;
            quad[3][0] = h;
            quad[2][1] = y1;
            quad[3][2] = -h;
            quad[3][3] = 1.0f;
            quad[4][0] = h;
            quad[4][1] = y0;
            quad[4][2] = h;
            quad[3][1] = y1;
            quad[4][3] = 1.0f;
            quad[5][0] = -h;
            quad[5][1] = y0;
            quad[5][2] = h;
            quad[5][3] = 1.0f;
            quad[6][0] = -h;
            quad[6][1] = y0;
            quad[6][2] = -h;
            quad[7][0] = h;
            quad[6][3] = 1.0f;
            quad[7][2] = -h;
            quad[7][1] = y0;
            quad[7][3] = 1.0f;
            a[0] = 65536.0f;
            a[1] = 65536.0f;
            a[2] = 65536.0f;
            a[3] = 1.0f;
            b[0] = -65536.0f;
            b[1] = -65536.0f;
            b[2] = -65536.0f;
            b[3] = 1.0f;
            btl_chr_get_target_pos_001C8998(ch, (s32 *)pos);
            pos[3] = 0.0f;
            __asm__ volatile(
                "lqc2 $vf1, 0x0(%0)\n\t"
                "lqc2 $vf2, 0x10(%0)\n\t"
                "lqc2 $vf3, 0x20(%0)\n\t"
                "lqc2 $vf4, 0x30(%0)\n\t"
                "lqc2 $vf5, 0x0(%1)\n\t"
                "lqc2 $vf6, 0x0(%2)\n\t"
                "lqc2 $vf7, 0x0(%3)\n\t"
                "lqc2 $vf8, 0x0(%4)\n\t"
                "lqc2 $vf9, 0x10(%4)\n\t"
                "lqc2 $vf10, 0x20(%4)\n\t"
                "lqc2 $vf11, 0x30(%4)\n\t"
                "lqc2 $vf12, 0x40(%4)\n\t"
                "lqc2 $vf13, 0x50(%4)\n\t"
                "lqc2 $vf14, 0x60(%4)\n\t"
                "lqc2 $vf15, 0x70(%4)\n\t"
                ".word 0x4BE54228\n\t" /* vadd.xyzw $vf8, $vf8, $vf5 */
                ".word 0x4BE54A68\n\t" /* vadd.xyzw $vf9, $vf9, $vf5 */
                ".word 0x4BE552A8\n\t" /* vadd.xyzw $vf10, $vf10, $vf5 */
                ".word 0x4BE55AE8\n\t" /* vadd.xyzw $vf11, $vf11, $vf5 */
                ".word 0x4BE56328\n\t" /* vadd.xyzw $vf12, $vf12, $vf5 */
                ".word 0x4BE56B68\n\t" /* vadd.xyzw $vf13, $vf13, $vf5 */
                ".word 0x4BE573A8\n\t" /* vadd.xyzw $vf14, $vf14, $vf5 */
                ".word 0x4BE57BE8\n\t" /* vadd.xyzw $vf15, $vf15, $vf5 */
                ".word 0x4A80422F\n\t" /* vmini.y $vf8, $vf8, $vf0 */
                ".word 0x4A804A6F\n\t" /* vmini.y $vf9, $vf9, $vf0 */
                ".word 0x4A8052AF\n\t" /* vmini.y $vf10, $vf10, $vf0 */
                ".word 0x4A805AEF\n\t" /* vmini.y $vf11, $vf11, $vf0 */
                ".word 0x4A80632F\n\t" /* vmini.y $vf12, $vf12, $vf0 */
                ".word 0x4A806B6F\n\t" /* vmini.y $vf13, $vf13, $vf0 */
                ".word 0x4A8073AF\n\t" /* vmini.y $vf14, $vf14, $vf0 */
                ".word 0x4A807BEF\n\t" /* vmini.y $vf15, $vf15, $vf0 */
                ".word 0x4BE809BC\n\t" /* vmulax.xyzw ACC, $vf1, $vf8x */
                ".word 0x4BE810BD\n\t" /* vmadday.xyzw ACC, $vf2, $vf8y */
                ".word 0x4BE818BE\n\t" /* vmaddaz.xyzw ACC, $vf3, $vf8z */
                ".word 0x4BE8220B\n\t" /* vmaddw.xyzw $vf8, $vf4, $vf8w */
                ".word 0x4BE909BC\n\t" /* vmulax.xyzw ACC, $vf1, $vf9x */
                ".word 0x4BE910BD\n\t" /* vmadday.xyzw ACC, $vf2, $vf9y */
                ".word 0x4BE918BE\n\t" /* vmaddaz.xyzw ACC, $vf3, $vf9z */
                ".word 0x4BE9224B\n\t" /* vmaddw.xyzw $vf9, $vf4, $vf9w */
                ".word 0x4BEA09BC\n\t" /* vmulax.xyzw ACC, $vf1, $vf10x */
                ".word 0x4BEA10BD\n\t" /* vmadday.xyzw ACC, $vf2, $vf10y */
                ".word 0x4BEA18BE\n\t" /* vmaddaz.xyzw ACC, $vf3, $vf10z */
                ".word 0x4BEA228B\n\t" /* vmaddw.xyzw $vf10, $vf4, $vf10w */
                ".word 0x4BEB09BC\n\t" /* vmulax.xyzw ACC, $vf1, $vf11x */
                ".word 0x4BEB10BD\n\t" /* vmadday.xyzw ACC, $vf2, $vf11y */
                ".word 0x4BEB18BE\n\t" /* vmaddaz.xyzw ACC, $vf3, $vf11z */
                ".word 0x4BEB22CB\n\t" /* vmaddw.xyzw $vf11, $vf4, $vf11w */
                ".word 0x4BEC09BC\n\t" /* vmulax.xyzw ACC, $vf1, $vf12x */
                ".word 0x4BEC10BD\n\t" /* vmadday.xyzw ACC, $vf2, $vf12y */
                ".word 0x4BEC18BE\n\t" /* vmaddaz.xyzw ACC, $vf3, $vf12z */
                ".word 0x4BEC230B\n\t" /* vmaddw.xyzw $vf12, $vf4, $vf12w */
                ".word 0x4BED09BC\n\t" /* vmulax.xyzw ACC, $vf1, $vf13x */
                ".word 0x4BED10BD\n\t" /* vmadday.xyzw ACC, $vf2, $vf13y */
                ".word 0x4BED18BE\n\t" /* vmaddaz.xyzw ACC, $vf3, $vf13z */
                ".word 0x4BED234B\n\t" /* vmaddw.xyzw $vf13, $vf4, $vf13w */
                ".word 0x4BEE09BC\n\t" /* vmulax.xyzw ACC, $vf1, $vf14x */
                ".word 0x4BEE10BD\n\t" /* vmadday.xyzw ACC, $vf2, $vf14y */
                ".word 0x4BEE18BE\n\t" /* vmaddaz.xyzw ACC, $vf3, $vf14z */
                ".word 0x4BEE238B\n\t" /* vmaddw.xyzw $vf14, $vf4, $vf14w */
                ".word 0x4BEF09BC\n\t" /* vmulax.xyzw ACC, $vf1, $vf15x */
                ".word 0x4BEF10BD\n\t" /* vmadday.xyzw ACC, $vf2, $vf15y */
                ".word 0x4BEF18BE\n\t" /* vmaddaz.xyzw ACC, $vf3, $vf15z */
                ".word 0x4BEF23CB\n\t" /* vmaddw.xyzw $vf15, $vf4, $vf15w */
                ".word 0x4BE831AF\n\t" /* vmini.xyzw $vf6, $vf6, $vf8 */
                ".word 0x4BE931AF\n\t" /* vmini.xyzw $vf6, $vf6, $vf9 */
                ".word 0x4BEA31AF\n\t" /* vmini.xyzw $vf6, $vf6, $vf10 */
                ".word 0x4BEB31AF\n\t" /* vmini.xyzw $vf6, $vf6, $vf11 */
                ".word 0x4BEC31AF\n\t" /* vmini.xyzw $vf6, $vf6, $vf12 */
                ".word 0x4BED31AF\n\t" /* vmini.xyzw $vf6, $vf6, $vf13 */
                ".word 0x4BEE31AF\n\t" /* vmini.xyzw $vf6, $vf6, $vf14 */
                ".word 0x4BEF31AF\n\t" /* vmini.xyzw $vf6, $vf6, $vf15 */
                ".word 0x4BE839EB\n\t" /* vmax.xyzw $vf7, $vf7, $vf8 */
                ".word 0x4BE939EB\n\t" /* vmax.xyzw $vf7, $vf7, $vf9 */
                ".word 0x4BEA39EB\n\t" /* vmax.xyzw $vf7, $vf7, $vf10 */
                ".word 0x4BEB39EB\n\t" /* vmax.xyzw $vf7, $vf7, $vf11 */
                ".word 0x4BEC39EB\n\t" /* vmax.xyzw $vf7, $vf7, $vf12 */
                ".word 0x4BED39EB\n\t" /* vmax.xyzw $vf7, $vf7, $vf13 */
                ".word 0x4BEE39EB\n\t" /* vmax.xyzw $vf7, $vf7, $vf14 */
                ".word 0x4BEF39EB\n\t" /* vmax.xyzw $vf7, $vf7, $vf15 */
                ""
                "sqc2 $vf6, 0x0(%2)\n\t"
                "sqc2 $vf7, 0x0(%3)"
                : : "r"(view), "r"(pos), "r"(a), "r"(b), "r"(quad) : "memory");
            b[2] = a[2];
            a[3] = 1.0f;
            b[3] = 1.0f;
            t = -a[0] * ikx - a[2];
            if (ext[0] < t) {
                ext[0] = t;
                ext[4] = a[2];
            }
            t = b[0] * ikx - b[2];
            if (ext[1] < t) {
                ext[1] = t;
                ext[5] = b[2];
            }
            t = -a[1] * iky - a[2];
            if (ext[2] < t) {
                ext[2] = t;
                ext[6] = a[2];
            }
            t = b[1] * iky - b[2];
            if (ext[3] < t) {
                ext[3] = t;
                ext[7] = b[2];
            }
            D_0046CAE0++;
        }
    }
    D_0046CAE4 += *(volatile s32 *)0x10000000 - t0;
    {
        f32 v3f;
        f32 x0;
        register f32 m asm("$f3");
        register f32 v0f asm("$f0");
        f32 x1;
        register f32 v1f asm("$f8");
        f32 n;
        v0f = ext[0];
        x0 = v0f;
        m = x0;
        v1f = ext[1];
        x1 = v1f;
        if (x0 < v1f) {
            m = v1f;
        }
        v0f = m;
        __asm__("" : "+f"(m));
        if (m < ext[2]) {
            v0f = ext[2];
        }
        v3f = ext[3];
        m = v0f;
        __asm__("" : "+f"(v0f));
        size = m;
        __asm__("" : "+f"(size));
        if (m < v3f) {
            size = v3f;
        }
    c[0] = 0.0f;
    c[3] = 1.0f;
    c[1] = 0.0f;
    c[2] = 0.0f;
    if (!(flags & 1)) {
        f32 d = (size * 2064.0f - size * 2048.0f) / (sc * 0.933300018f);
        f32 sx = (x0 + v1f) * 0.5f;
        f32 sy = (ext[2] + ext[3]) * 0.5f;
        f32 tx;
        f32 ty;
        if (v1f < x0) {
            tx = sx - x0;
            c[0] = tx * kx;
        } else {
            tx = sx - x1;
            c[0] = -tx * kx;
        }
        if (ext[3] < ext[2]) {
            ty = sy - ext[2];
            c[1] = ty * ky + d;
        } else {
            ty = sy - ext[3];
            c[1] = -ty * ky + d;
        }
        if (sy < sx) {
            size += tx;
        } else {
            size += ty;
        }
        sceVu0UnitMatrix(cam);
        sceVu0InversMatrix(cam, view);
        cam[3][0] = 0.0f;
        cam[3][1] = 0.0f;
        cam[3][2] = 0.0f;
        cam[3][3] = 1.0f;
        sceVu0ApplyMatrix(ofs, cam, c);
        sceVu0AddVector((s32)out, (s32)out, ofs);
        out[3] = 1.0f;
    }
    }
    sceVu0ScaleVector(ofs, dir, -size);
    sceVu0AddVector((s32)(out + 4), (s32)ofs, out);
    out[8] = size;
    out[7] = 1.0f;
    if (!(flags & 2)) {
        t0 = *(volatile s32 *)0x10000000;
        cam_copy_view_screen_matrix_001BA528((s32)mtx);
        c[0] = -c[0];
        c[2] = size;
        c[1] = -c[1];
        c[3] = 0.0f;
        for (i = 0; i < len; i++) {
            if (kz_cam_is_chr_targetable_00308B48(str[i])) {
                f32 *a = lo[i];
                f32 *b;
                sceVu0AddVector((s32)a, (s32)a, c);
                b = hi[i];
                sceVu0AddVector((s32)b, (s32)b, c);
                sceVu0RotTransPers(tmp, mtx, a, 0);
                sceVu0ITOF4Vector(a, tmp);
                a[0] -= 1792.0f;
                a[1] -= 1840.0f;
                sceVu0RotTransPers(tmp, mtx, b, 0);
                sceVu0ITOF4Vector(b, tmp);
                b[0] -= 1792.0f;
                b[1] -= 1840.0f;
            }
        }
        D_0046CAE8 += *(volatile s32 *)0x10000000 - t0;
        t0 = *(volatile s32 *)0x10000000;
        out[9] = kz_cam_compute_screen_overlap_0030A980(lo, hi, str, len);
        if (out[9] < 0.0f) {
            out[10] -= 100.0f;
        }
        D_0046CAF0 += *(volatile s32 *)0x10000000 - t0;
    }
    return size;
}

typedef struct { f32 x0[4]; f32 x10[4]; f32 x20; f32 x24; f32 x28; f32 x2C; } Elem_0030A1A8;
extern s32 D_0046CAD4;
extern s32 D_0046CADC;

void kz_cam_score_by_current_direction_0030A1A8(u8 *a) {
    extern f32 D_0046CAF8[][4];
    f32 v0[4];
    f32 v1[4];
    f32 dir[4];
    f32 d[4];
    s32 i, j;
    Elem_0030A1A8 (*g)[16] = (Elem_0030A1A8 (*)[16])a;
    effect_get_bank_handle_00167420(4, 2, 0);
    cam_get_channel_pos_001B9710(0, v0);
    cam_get_channel_pos_001B9710(1, v1);
    sceVu0SubVector((s32 *)dir, (s32)v1, (s32)v0);
    sceVu0Normalize((s32)dir, (s32)dir);
    for (i = 0; i < D_0046CADC; i++) {
        for (j = 0; j < 16; j++) {
            if (g[i][j].x20 < 0.0f) continue;
            sceVu0SubVector((s32 *)d, (s32)g[i][j].x10, (s32)g[i][j].x0);
            sceVu0Normalize((s32)d, (s32)d);
            g[i][j].x28 += sceVu0InnerProduct(d, dir) * D_0046CAF8[D_0046CAD4][0];
        }
    }
}

typedef struct {
    s32 a;
    f32 t[1][4];
} Tbl0030A328;

extern s32 D_0046CAD4;
extern s32 D_0046CADC;
extern Tbl0030A328 D_0046CAF8_0030A328 __asm__("D_0046CAF8");

void kz_cam_score_by_distance_0030A328(f32 (*grid)[16][12]) {
    f32 hi = -65536.0f;
    f32 lo = 65536.0f;
    s32 i;
    s32 j;
    f32 d;

    for (i = 0; i < D_0046CADC; i++) {
        for (j = 0; j < 16; j++) {
            f32 v = grid[i][j][8];
            if (v < 0.0f) continue;
            hi = (v < hi) ? hi : v;
            lo = (lo < v) ? lo : v;
        }
    }
    d = hi - lo;
    if (!(d < 0.001f)) {
        d = D_0046CAF8_0030A328.t[D_0046CAD4][0] / d;
        for (i = 0; i < D_0046CADC; i++) {
            for (j = 0; j < 16; j++) {
                if (grid[i][j][8] < 0.0f) continue;
                grid[i][j][10] += D_0046CAF8_0030A328.t[D_0046CAD4][0] - (grid[i][j][8] - lo) * d;
            }
        }
    }
}

typedef struct {
    s32 a;
    s32 b;
    f32 t[1][4];
} Tbl0030A490;

extern s32 D_0046CAD4;
extern s32 D_0046CADC;
extern Tbl0030A490 D_0046CAF8;

void kz_cam_score_by_overlap_0030A490(f32 (*grid)[16][12]) {
    f32 hi = -65536.0f;
    f32 lo = 65536.0f;
    f32 d;
    s32 i;
    s32 j;
    for (i = 0; i < D_0046CADC; i++) {
        for (j = 0; j < 16; j++) {
            f32 y;
            if (grid[i][j][8] < 0.0f) continue;
            y = grid[i][j][9];
            if (y < 0.0f) continue;
            hi = y < hi ? hi : y;
            lo = lo < y ? lo : y;
        }
    }
    d = hi - lo;
    if (!(d < 0.001f)) {
        d = D_0046CAF8.t[D_0046CAD4][0] / d;
        for (i = 0; i < D_0046CADC; i++) {
            for (j = 0; j < 16; j++) {
                if (grid[i][j][8] < 0.0f) continue;
                if (grid[i][j][9] < 0.0f) continue;
                grid[i][j][10] += D_0046CAF8.t[D_0046CAD4][0] - (grid[i][j][9] - lo) * d;
            }
        }
    }
}

extern s32 D_0046CAD4;
extern s32 D_0046CADC;
extern f32 D_0046CB04[][4];
s8 *btl_build_target_list_by_type_001E2F80(s32, s32 *);
s32 kz_cam_is_chr_targetable_00308B48(s32);

void kz_cam_score_by_elevation_0030A620(f32 (*out)[16][12]) {
    f32 v[4];
    s32 cnt;
    s32 i;
    s32 j;
    f32 lo = 100.0f;
    f32 hi = -100.0f;
    s8 *list = btl_build_target_list_by_type_001E2F80(0x25, &cnt);
    for (i = 0; i < cnt; i++) {
        if (kz_cam_is_chr_targetable_00308B48(list[i])) {
            f32 y;
            btl_chr_get_target_pos_001C8998(list[i], (s32 *)v);
            y = v[1] - ((f32 (*)(s32))btl_chr_get_scaled_height_520_halved_type2_001C78A0)(list[i]);
            if (y < lo) lo = y;
            if (hi < y) hi = y;
        }
    }
    for (i = 0; i < D_0046CADC; i++) {
        f32 a;
        if (20.0f < hi - lo) {
            a = cosf((f32)i * (1.5707964f / (f32)D_0046CADC));
        } else {
            a = sinf((f32)i * (2.3561945f / (f32)D_0046CADC));
        }
        for (j = 0; j < 16; j++) {
            if (!(out[i][j][8] < 0.0f)) {
                out[i][j][10] += a * D_0046CB04[D_0046CAD4][0];
            }
        }
    }
}

f32 kz_cam_rect_overlap_ratio_0030A820(R_0030A820 a, R_0030A820 b) {
    f32 area = b.w * b.h;
    s32 sp, lp, sw, lw, ox, oy;
    if (a.w < b.w) { sw = a.w; lw = b.w; sp = a.x; lp = b.x; }
    else { sp = b.x; sw = b.w; lp = a.x; lw = a.w; }
    if (sp < lp) {
        ox = sw - (lp - sp);
        if (ox < 0) ox = 0;
    } else if (lp < sp) {
        ox = lw - (sp - lp);
        if (ox < 0) ox = 0;
        else if (sw < ox) ox = sw;
    } else ox = sw;
    if (a.h < b.h) { sw = a.h; lw = b.h; sp = a.y; lp = b.y; }
    else { sp = b.y; sw = b.h; lp = a.y; lw = a.h; }
    if (sp < lp) {
        oy = sw - (lp - sp);
        if (oy < 0) oy = 0;
    } else if (lp < sp) {
        oy = lw - (sp - lp);
        if (oy < 0) oy = 0;
        else if (sw < oy) oy = sw;
    } else oy = sw;
    return (f32)(ox * oy) / area;
}

s32 kz_cam_is_chr_targetable_00308B48(s32);

f32 kz_cam_compute_screen_overlap_0030A980(f32 *a, f32 *b, s8 *state, s32 n) {
    f32 ret = 0.0f;
    s32 i = 0;
    f32 vals[n];
    R_0030A820 pts[n];
    s32 idx[n];
    R_0030A820 r;
    s32 limit;
    s32 j;
    s32 k;

    for (i = 0; i < n; i++) {
        pts[i].x = a[i * 4];
        pts[i].y = a[i * 4 + 1];
        pts[i].w = b[i * 4] - a[i * 4];
        pts[i].h = b[i * 4 + 1] - a[i * 4 + 1];
        vals[i] = a[i * 4 + 3];
    }
    r.w = 0x80;
    r.h = 0xBB;
    r.y = 0xE5;
    r.x = 0;
    for (i = 0; i < n; i++) idx[i] = i;
    limit = n - 1;
    while (limit >= 0) {
        j = -1;
        for (i = 1; i <= limit; i++) {
            if (vals[i - 1] < vals[i]) {
                f32 t = vals[i - 1];
                f32 u = vals[i];
                s32 p, q;
                j = i - 1;
                p = idx[i - 1];
                q = idx[i];
                vals[i - 1] = u;
                vals[i] = t;
                idx[i - 1] = q;
                idx[i] = p;
            }
        }
        limit = j;
    }
    k = idx[n - 1];
    if (kz_cam_id_in_list_0030BAC0(0, state, n) || kz_cam_id_in_list_0030BAC0(2, state, n)) {
        s32 r1, r2;
        r1 = btl_get_chr_dress_id_622_001CE408(0);
        r2 = btl_get_chr_dress_id_622_001CE408(2);
        if (((u32)(r1 - 0x500F) < 3 || (u32)(r2 - 0x5015) < 3) && state[k] < 15) return -1.0f;
    } else {
        if (state[k] >= 15 && pts[k].w >= 0xAB) return -1.0f;
    }
    for (i = 0; i < n; i++) {
        k = idx[i];
        if (state[k] < 15 && kz_cam_is_chr_targetable_00308B48(state[k])) {
            ret += kz_cam_rect_overlap_ratio_0030A820(r, pts[i]);
            for (j = i + 1; j < n; j++) {
                s32 m = idx[j];
                if (state[m] >= 15 && kz_cam_is_chr_targetable_00308B48(state[m])) ret += kz_cam_rect_overlap_ratio_0030A820(pts[m], pts[k]);
            }
        }
    }
    return ret;
}
