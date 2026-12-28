
void rc_dmapacket_begin_0019F370(s32 *p, s32 v) {
    p[0] = v;
    p[1] = v + 0x10;
}

void rc_dmapacket_end_copy_0019F380(s32 *a, s32 *b) {
    ((s32 (*)(s32 *))rc_dmapacket_end_0019F3B8)(a);
    b[1] = a[1];
}

typedef struct { u8 *x0; u8 *x4; } K_0019F3B8;
typedef union { u64 d; u128 q; u32 w; u8 *p; } U_0019F3B8;

void rc_dmapacket_end_0019F3B8(s32 *a) {
    K_0019F3B8 *k = (K_0019F3B8 *)a;
    /* register pin and the two empty asms only reproduce the original register and scheduling choices */
    register u32 tag asm("$6") = 0x70000000;

    ((U_0019F3B8 *)k->x4)->d = 0x1000000000008000;
    ((U_0019F3B8 *)(k->x4 + 8))->d = 0;
    k->x4 += 0x10;
    {
        u32 n = k->x4 - k->x0;
        s32 c;
        __asm__("" : "+r"(n));
        ((U_0019F3B8 *)k->x0)->q = 0;
        c = (n >> 4) - 1;
        __asm__("" : "+r"(c));
        tag = c | tag;
        ((U_0019F3B8 *)k->x0)->w = tag;
    }
}

void rc_dmapacket_send_0019F410(s32 *p) {
    s32 h = sceDmaGetChan(2);
    FlushCache(0);
    sceDmaSend(h, p[0]);
    sceDmaSync(h, 0, 0);
}

typedef union { u64 d[2]; s32 i[4]; f32 f[4]; } Q_0019F468;
void rc_dmapacket_add_rect_0019F468(u8 *a, f32 *b, f32 x, f32 y, f32 wd, f32 ht) {
    Q_0019F468 *p = *(Q_0019F468 **)(a + 4);
    Q_0019F468 v;
    s32 w[4];
    u64 c;
    s64 t;
    p->d[0] = 0x1000000000000001;
    t = 1;
    p->d[1] = t;
    p++;
    wd *= 0.5f;
    ht *= 0.5f;
    p->i[0] = (s32)b[0];
    p->i[1] = (s32)b[1];
    p->i[2] = (s32)b[2];
    p->i[3] = (s32)b[3];
    p++;
    v.f[0] = x - wd;
    v.f[1] = y - ht;
    v.f[2] = x + wd;
    v.f[3] = y + ht;
    __asm__ __volatile__ ("lqc2 $vf31, %1\n\t.word 0x4BFFF97D /* vftoi4.xyzw $vf31, $vf31 */\n\tsqc2 $vf31, 0x0(%0)" : : "r" (w), "m" (v) : "memory");
    c = 0xC4;
    if ((s32)b[3] != 0x80) c = 0x44;
    p->d[0] = (c << 47) | 0x1000400000000004;
    p->d[1] = 5;
    p++;
    p->i[0] = w[0];
    p->i[1] = w[1];
    p->i[2] = 0;
    p->i[3] = 0;
    p++;
    p->i[0] = w[2];
    p->i[1] = w[1];
    p->i[2] = 0;
    p->i[3] = 0;
    p++;
    p->i[0] = w[0];
    p->i[1] = w[3];
    p->i[2] = 0;
    p->i[3] = 0;
    p++;
    p->i[0] = w[2];
    p->i[1] = w[3];
    p->i[2] = 0;
    p->i[3] = 0;
    p++;
    *(Q_0019F468 **)(a + 4) = p;
}

typedef union { u64 d[2]; s32 i[4]; f32 f[4]; } Q_0019F5C0;
static inline void Vu0Ftoi_0019F5C0(s32 *d, f32 *s) {
    __asm__ __volatile__ ("lqc2 $vf31, 0x0(%1)\n\t.word 0x4BFFF97D /* vftoi4.xyzw $vf31, $vf31 */\n\tsqc2 $vf31, 0x0(%0)" : : "r" (d), "r" (s) : "memory");
}
void rc_dmapacket_add_circle_0019F5C0(u8 *a, f32 *b, f32 x, f32 y, f32 r) {
    Q_0019F5C0 *p = *(Q_0019F5C0 **)(a + 4);
    Q_0019F5C0 v;
    s32 w[4];
    u64 c;
    u64 e;
    s64 t;
    s32 i;
    u32 ang;
    p->d[0] = 0x1000000000000001;
    t = 1;
    p->d[1] = t;
    p++;
    p->i[0] = (s32)b[0];
    p->i[1] = (s32)b[1];
    p->i[2] = (s32)b[2];
    p->i[3] = (s32)b[3];
    p++;
    e = 0x42;
    c = 0xC2;
    if ((s32)b[3] != 0x80) c = e;
    p->d[0] = (c << 47) | 0x1000400000000011;
    p->d[1] = 5;
    p++;
    for (i = 0; i < 17; i++) {
        ang = i << 12;
        v.f[0] = x + D_00405C20[(ang >> 4) & 0xFFF] * r;
        v.f[1] = y + D_00405C20[((ang + 0x4000) >> 4) & 0xFFF] * r * 1.1666666f;
        Vu0Ftoi_0019F5C0(w, v.f);
        p->i[0] = w[0];
        p->i[1] = w[1];
        p->i[2] = 0;
        p->i[3] = 0;
        p++;
    }
    *(Q_0019F5C0 **)(a + 4) = p;
}

typedef union { u64 d[2]; s32 i[4]; f32 f[4]; } Q_0019F708;
void rc_dmapacket_add_line_0019F708(u8 *a, f32 *b, f32 x0, f32 y0, f32 x1, f32 y1) {
    Q_0019F708 *p = *(Q_0019F708 **)(a + 4);
    Q_0019F708 v;
    s32 w[4];
    u64 c;
    s64 t;
    p->d[0] = 0x1000000000000001;
    t = 1;
    p->d[1] = t;
    p++;
    p->i[0] = (s32)b[0];
    p->i[1] = (s32)b[1];
    p->i[2] = (s32)b[2];
    p->i[3] = (s32)b[3];
    p++;
    c = 0xC1;
    if ((s32)b[3] != 0x80) c = 0x41;
    p->d[0] = (c << 47) | 0x1000400000000002;
    p->d[1] = 5;
    p++;
    v.f[0] = x0;
    v.f[1] = y0;
    __asm__ __volatile__ ("lqc2 $vf31, %1\n\t.word 0x4BFFF97D\n\tsqc2 $vf31, 0x0(%0)" : : "r" (w), "m" (v) : "memory");
    p->i[0] = w[0];
    p->i[1] = w[1];
    p->i[2] = 0;
    p->i[3] = 0;
    p++;
    v.f[0] = x1;
    v.f[1] = y1;
    __asm__ __volatile__ ("lqc2 $vf31, %1\n\t.word 0x4BFFF97D\n\tsqc2 $vf31, 0x0(%0)" : : "r" (w), "m" (v) : "memory");
    p->i[0] = w[0];
    p->i[1] = w[1];
    p->i[2] = 0;
    p->i[3] = 0;
    p++;
    *(Q_0019F708 **)(a + 4) = p;
}

typedef union { u64 d[2]; s32 i[4]; f32 f[4]; } Q_0019F818;
extern u8 D_00367060[];
extern u8 D_00367020[];
static inline void Vu0Copy_0019F818(void *d, void *s) {
    __asm__ volatile("lqc2 $vf31, 0x0(%1)\n\tsqc2 $vf31, 0x0(%0)" : : "r"(d), "r"(s) : "memory");
}
static inline void Vu0Ftoi_0019F818(s32 *d, f32 *s) {
    __asm__ volatile("lqc2 $vf31, 0x0(%1)\n\t.word 0x4BFFF97D /* vftoi4.xyzw $vf31, $vf31 */\n\tsqc2 $vf31, 0x0(%0)" : : "r"(d), "r"(s) : "memory");
}
void sceVu0DivVectorXYZ(void *, void *, f32);
void rc_dmapacket_add_prim3d_0019F818(u8 *a, f32 *verts, s32 n, f32 *col, void *m) {
    f32 mtx[4][4];
    f32 v[4];
    s32 w[4];
    Q_0019F818 *p = *(Q_0019F818 **)(a + 4);
    u64 c;
    u64 e;
    u64 tag;
    s64 t;
    u32 flags;
    s32 i;
    sceVu0MulMatrix(mtx, D_00367060, m);
    sceVu0MulMatrix(mtx, D_00367020, mtx);
    flags = 0;
    p->d[0] = 0x1000000000000001;
    t = 1;
    p->d[1] = t;
    p++;
    tag = (u64)n | 0x1000000000000000;
    p->i[0] = (s32)col[0];
    p->i[1] = (s32)col[1];
    p->i[2] = (s32)col[2];
    p->i[3] = (s32)col[3];
    p++;
    e = 0x42;
    c = 0xC2;
    if ((s32)col[3] != 0x80) c = e;
    c <<= 47;
    c |= 0x400000000000;
    tag |= c;
    p->d[0] = tag;
    p->d[1] = 5;
    p++;
    for (i = 0; i < n; i++) {
        Vu0Copy_0019F818(v, verts + i * 4);
        v[3] = 1.0f;
        sceVu0ApplyMatrix(v, mtx, v);
        flags <<= 1;
        ((void (*)(f32 *, f32 *, f32))sceVu0DivVectorXYZ)(v, v, v[3]);
        flags |= sceVu0ClipScreen(v);
        flags &= 3;
        if (!flags) {
            Vu0Ftoi_0019F818(w, v);
            p->i[0] = w[0];
            p->i[1] = w[1];
            p->i[2] = 0;
            p->i[3] = 0;
        } else {
            p->i[3] = 0x8000;
        }
        p++;
    }
    *(Q_0019F818 **)(a + 4) = p;
}

static inline u64 tag_0019F9F0(u64 n, u64 pr) {
    return n | ((u64)1 << 46) | (pr << 47) | ((u64)2 << 60);
}
void rcbg_draw_prim2d_0019F9F0(s32 prim, f32 *verts, s32 n, s32 col) {
    s32 pkt[4];
    s32 c[4] __attribute__((aligned(16)));
    f32 *k = (f32 *)col;
    s32 pr = prim | 0x80;
    s32 *p;
    s32 i;
    if ((s32)k[3] != 0x80) pr = prim;
    /* Matching only: empty barrier to reproduce the original scheduling. */
    __asm__("" ::: "memory");
    rc_packet_clear_0019F2C8(pkt);
    rc_dmapacket_begin_0019F370(pkt, D_003543C8);
    p = (s32 *)pkt[1];
    ((u64 *)p)[1] = 0x51;
    ((u64 *)p)[0] = tag_0019F9F0(n, pr);
    p += 4;
    for (i = 0; i < n; i++) {
        f32 *v = (f32 *)(i * 16 + (s32)verts);
        c[0] = (s32)(k[0] * v[2]) >> 8;
        c[1] = (s32)(k[1] * v[2]) >> 8;
        c[2] = (s32)(k[2] * v[2]) >> 8;
        ((s32 *)c)[3] = (s32)k[3];
        p[0] = c[0];
        p[1] = c[1];
        p[2] = c[2];
        p[3] = c[3];
        p += 4;
        __asm__ volatile("lqc2 $vf31, 0x0(%0)\n\t.word 0x4BFFF97D /* vftoi4.xyzw $vf31, $vf31 */\n\tsqc2 $vf31, 0x0(%1)" : : "r"(v), "r"(c) : "memory");
        p[0] = c[0];
        p[1] = c[1];
        p[2] = 0;
        p[3] = 0;
        p += 4;
    }
    pkt[1] = (s32)p;
    rc_dmapacket_end_0019F3B8(pkt);
    rc_dmapacket_send_0019F410(pkt);
}

void rcbg_draw_quad_centered_0019FB70(s32 a, f32 x, f32 y, f32 w, f32 h) {
    f32 v[4][4];
    w *= 0.5f;
    h *= 0.5f;
    v[0][0] = x - w;
    v[0][1] = y - h;
    v[0][2] = 256.0f;
    v[1][0] = x + w;
    v[1][1] = y - h;
    v[1][2] = 256.0f;
    v[2][0] = x - w;
    v[2][1] = y + h;
    v[2][2] = 256.0f;
    v[3][0] = x + w;
    v[3][1] = y + h;
    v[3][2] = 256.0f;
    rcbg_draw_prim2d_0019F9F0(0x44, v[0], 4, a);
}
/* second function of the rcbg_draw_quad_centered_0019FB70 block (0019FBF0, no symbol of its own) */
void rcbg_draw_quad_centered_alt_0019FBF0(s32 a, f32 x, f32 y, f32 w, f32 h) {
    f32 v[4][4];
    f32 u[4];
    w *= 0.5f;
    h *= 0.5f;
    v[0][0] = x - w;
    v[0][1] = y - h;
    v[0][2] = 256.0f;
    v[1][0] = x + w;
    v[1][1] = y - h;
    v[1][2] = 256.0f;
    v[2][0] = x - w;
    v[2][1] = y + h;
    v[2][2] = 256.0f;
    v[3][0] = x + w;
    v[3][1] = y + h;
    v[3][2] = 256.0f;
    __asm__ __volatile__("lqc2 $vf31, 0x0(%1)\n\tsqc2 $vf31, 0x0(%0)" : : "r"(u), "r"(v) : "memory");
    rcbg_draw_prim2d_0019F9F0(0x42, v[0], 5, a);
}

typedef struct {
    s32 w[3];
} T3_19FC80;

typedef struct {
    s32 w[4];
} T4_19FC80;

extern T3_19FC80 D_00481018;
extern T4_19FC80 D_00481028;
extern T4_19FC80 D_00481038;

static inline void Vu0Copy_19FC80(void *d, void *s) {
    __asm__ volatile("lqc2 $vf31, 0x0(%1)\n\tsqc2 $vf31, 0x0(%0)" : : "r"(d), "r"(s) : "memory");
}

void rcbg_draw_triangle_rotated_0019FC80(f32 x, f32 y, f32 r, f32 ang, f32 *col) {
    T3_19FC80 t = D_00481018;
    f32 v[3][4];
    u32 a = (s32)(ang * 65536.0f / 6.2831855f);
    s32 i;

    for (i = 0; i < 3; i++) {
        f32 *p = v[i];
        u32 k = a + t.w[i];

        p[0] = x + D_00405C20[(k >> 4) & 0xFFF] * r;
        p[1] = y + D_00405C20[((k + 0x4000) >> 4) & 0xFFF] * r * 1.1666666f;
        if (i == 0) {
            p[2] = 256.0f;
        } else {
            p[2] = 176.0f;
        }
    }
    rcbg_draw_prim2d_0019F9F0(0x4C, v[0], 3, (s32)col);
}

void rcbg_draw_triangle_alt_0019FD90(f32 x, f32 y, f32 r, f32 ang, f32 *col) {
    T3_19FC80 t = D_00481018;
    f32 v[3][4];
    f32 u[4];
    u32 a = (s32)(ang * 65536.0f / 6.2831855f);
    s32 i;

    for (i = 0; i < 3; i++) {
        f32 *p = v[i];
        u32 k = a + t.w[i];

        p[0] = x + D_00405C20[(k >> 4) & 0xFFF] * r;
        p[1] = y + D_00405C20[((k + 0x4000) >> 4) & 0xFFF] * r * 1.1666666f;
        p[2] = 256.0f;
    }
    Vu0Copy_19FC80(u, v);
    rcbg_draw_prim2d_0019F9F0(0x42, v[0], 4, (s32)col);
}

void rcbg_draw_rotated_diamond_0019FE98(f32 x, f32 y, f32 r, f32 ang, f32 *col) {
    T4_19FC80 t = D_00481028;
    f32 v[4][4];
    u32 a = (s32)(ang * 65536.0f / 6.2831855f);
    s32 i;

    for (i = 0; i < 4; i++) {
        u32 k = a + t.w[i];
        f32 *p = v[i];

        p[0] = D_00405C20[(k >> 4) & 0xFFF] * r;
        p[1] = D_00405C20[((k + 0x4000) >> 4) & 0xFFF] * r * 1.1666666f;
        if (i == 1 || i == 2) {
            p[0] *= 0.5f;
            p[1] *= 0.5f;
            p[2] = 240.0f;
        } else {
            p[2] = 256.0f;
        }
        p[0] += x;
        p[1] += y;
    }
    rcbg_draw_prim2d_0019F9F0(0x4C, v[0], 4, (s32)col);
}

void rcbg_draw_rotated_star_0019FFE8(f32 x, f32 y, f32 r, f32 ang, f32 *col) {
    T4_19FC80 t = D_00481038;
    f32 v[4][4];
    f32 u[4];
    u32 a = (s32)(ang * 65536.0f / 6.2831855f);
    s32 i;

    for (i = 0; i < 4; i++) {
        f32 *p = v[i];
        u32 k = a + t.w[i];

        p[0] = D_00405C20[(k >> 4) & 0xFFF] * r;
        p[1] = D_00405C20[((k + 0x4000) >> 4) & 0xFFF] * r * 1.1666666f;
        p[2] = 256.0f;
        if (i & 1) {
            p[0] *= 0.5f;
            p[1] *= 0.5f;
        }
        p[0] += x;
        p[1] += y;
    }
    Vu0Copy_19FC80(u, v);
    rcbg_draw_prim2d_0019F9F0(0x42, v[0], 5, (s32)col);
}

void rcbg_draw_circle_filled_001A0128(f32 x, f32 y, f32 r, f32 *col) {
    f32 v[18][4];
    u32 a;
    s32 i;

    v[0][0] = x;
    v[0][1] = y;
    a = 0;
    for (i = 0; i < 17; i++) {
        f32 *p = v[i + 1];

        p[0] = x + D_00405C20[(a >> 4) & 0xFFF] * r;
        p[1] = y + D_00405C20[((a + 0x4000) >> 4) & 0xFFF] * r * 1.1666666f;
        p[2] = 256.0f;
        a += 0x1000;
    }
    rcbg_draw_prim2d_0019F9F0(0x45, v[0], 0x12, (s32)col);
}

void rcbg_draw_circle_line_001A01D8(s32 a0, f32 x, f32 y, f32 r) {
    f32 buf[17 * 4];
    u32 a;
    s32 i;

    a = 0;
    for (i = 0; i < 17; i++) {
        buf[i * 4 + 0] = x + D_00405C20[(a >> 4) & 0xFFF] * r;
        buf[i * 4 + 1] = y + D_00405C20[((a + 0x4000) >> 4) & 0xFFF] * r * 1.1666666f;
        buf[i * 4 + 2] = 256.0f;
        a += 0x1000;
    }
    rcbg_draw_prim2d_0019F9F0(0x42, buf, 0x11, a0);
}

void rcbg_draw_cross_marker_001A0280(s32 a0, f32 x, f32 y, f32 s) {
    f32 buf[16];
    f32 h;
    f32 a;
    f32 b;
    f32 c;
    h = s * 0.5f;
    a = h * 0.6666667f;
    b = h * 1.1666666f;
    c = a * 1.1666666f;
    buf[0] = x - h;
    buf[1] = y - c;
    buf[2] = 256.0f;
    buf[4] = x - a;
    buf[5] = y - b;
    buf[6] = 256.0f;
    buf[8] = x + a;
    buf[9] = y + b;
    buf[10] = 256.0f;
    buf[12] = x + h;
    buf[13] = y + c;
    buf[14] = 256.0f;
    rcbg_draw_prim2d_0019F9F0(0x44, buf, 4, a0);
    buf[0] = x + a;
    buf[1] = y - b;
    buf[2] = 256.0f;
    buf[4] = x + h;
    buf[5] = y - c;
    buf[6] = 256.0f;
    buf[8] = x - h;
    buf[9] = y + c;
    buf[10] = 256.0f;
    buf[12] = x - a;
    buf[13] = y + b;
    buf[14] = 256.0f;
    rcbg_draw_prim2d_0019F9F0(0x44, buf, 4, a0);
}

void rcbg_draw_line2d_001A03D0(s32 a, f32 x, f32 y, f32 z, f32 w) {
    f32 b[8];
    b[0] = x;
    b[1] = y;
    b[4] = z;
    b[5] = w;
    b[2] = 256.0f;
    b[6] = 256.0f;
    ((s32 *)b)[3] = 0;
    ((s32 *)b)[7] = 0;
    rcbg_draw_prim2d_0019F9F0(0x41, b, 2, a);
}

void rcbg_anime_init_001A0420(s32 p) {
    memset_lib(p, 0, 0x20);
    *(s32 *)(p + 0x14) = 0x100;
}

void rcbg_anime_free_001A0458(s32 arg0) {
    s32 *p = (s32 *)arg0;
    if (p[3]) { rc_free_0019F1F8(p[3]);
    p[3] = 0;
    };
}

extern u8 D_00481048[];
typedef struct { s32 a; s32 b; s32 num; s32 *arr; } S_001A0490;
void rcbg_anime_resize_frames_001A0490(u8 *q, s32 n) {
    S_001A0490 *p = (S_001A0490 *)q;
    s32 *r = ((s32 *(*)(s32 *, s32, u8 *, s32))rc_realloc_0019F200)(p->arr, n * 4, D_00481048, 0x2B);
    s32 old = p->num;
    p->arr = r;
    if (old < n) {
        s32 c = n - old;
        ((void (*)(void *, s32, s32))memset_lib)(r + old, 0, c * 4);
    }
    p->num = n;
}
