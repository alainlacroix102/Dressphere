
s32 rcbg_model_create_001A4520(void) {
    s32 r = rc_malloc_0019F180(0x140, (s32)D_00481388, 0x1c);
    rcbg_model_init_001A4588(r);
    return r;
}

void rcbg_model_delete_001A4560(s32 arg0) {
    rcbg_model_free_data_001A4618(arg0);
    rc_free_0019F1F8(arg0);
}

void rcbg_model_draw_001A4CF0();
void D_001A4CE8(void);

typedef struct { s32 flags; void (*f4)(s32); void (*f8)(void); void (*fC)(void); s32 x10; s32 x14; u8 pad18[8]; u8 x20[0x70]; u8 x90[0x20]; f32 xB0; f32 xB4; f32 xB8; f32 xBC; u8 xC0[0x40]; u8 x100[0x40]; } Obj_001A4588;

void rcbg_model_init_001A4588(s32 arg0) {
    Obj_001A4588 *o = (Obj_001A4588 *)arg0;
    o->x10 = 0;
    o->x14 = 0;
    o->flags = 0x20001;
    o->f4 = rcbg_model_delete_001A4560;
    o->f8 = D_001A4CE8;
    o->fC = rcbg_model_draw_001A4CF0;
    memset_lib((s32)o->x20, 0, 0x70);
    bbox_init_empty_0019E8C8((s32)o->x90);
    o->xB0 = o->xB4 = o->xB8 = o->xBC = 0.0f;
    sceVu0UnitMatrix(o->xC0);
    sceVu0UnitMatrix(o->x100);
}

void rcbg_model_free_data_001A4618(s32 arg0) {
    s32 *p = (s32 *)arg0;
    if (p[5]) { rc_free_0019F1F8(p[5]);
    p[5] = 0;
    };
}

typedef struct { s32 type; s32 num; s32 x8; } E_001A4650;
typedef struct { s32 n; E_001A4650 *e; s32 w; s32 h; } H_001A4650;
typedef struct { s32 x0; s32 x4; s32 x8; s32 xC; s16 x10; s16 x12; s16 x14; u8 x16; u8 x17; s16 x18; s16 x1A; s32 x1C; } P_001A4650;
typedef struct { s8 x0; s8 x1; s16 x2; u8 x4; u8 x5; s64 x8; } Q_001A4650;
typedef struct { s32 x0; s32 x4; u8 x8; u8 x9; u8 xA; u8 xB; s16 xC; s16 xE; s32 x10; s32 x14; u8 x18; u8 x19; u8 x1A; u8 x1B; u8 x1C; u8 x1D; u8 x1E; u8 x1F; u8 *x20; u8 pad24[0xC]; u8 *x30; u8 pad34[0x10]; s32 x44; } S_001A4650;

static inline void init_001A4650(u8 *obj, P_001A4650 *p, u8 *tbl, s32 tex) {
    S_001A4650 *s = (S_001A4650 *)(obj + 0x20);
    *(P_001A4650 **)(obj + 0x14) = p;
    s->x4 = tex;
    s->x8 = 0x44;
    s->x9 = 0;
    s->xA = 0;
    s->xC = 0;
    s->xE = 0;
    s->x10 = 0;
    s->x14 = 0;
    s->x19 = s->x1A = s->x1B = 0x80;
    s->x1C = s->x1D = s->x1E = s->x1F = 0;
    s->x44 = 0;
    s->x18 = 0x80;
    s->x20 = tbl;
    s->x30 = D_00366650;
}

void rcbg_model_alloc_prims_001A4650(u8 *obj, H_001A4650 *hd) {
    s32 i;
    E_001A4650 *e;
    s32 total = 0;
    s32 size = 0;
    s32 a;
    s32 b;
    s32 len;
    s32 hl;
    s32 ofs;
    P_001A4650 *p;
    u8 *q;
    Q_001A4650 *r;

    for (i = 0; i < hd->n; i++) {
        e = &hd->e[i];
        total += e->num;
        size += 0x10 + D_003664D0[e->type] * e->num;
    }
    size += 0x10;
    if (size & 0xF) size = (size & ~0xF) + 0x10;
    a = hd->w * 6;
    if (a & 0xF) a = (a & ~0xF) + 0x10;
    b = hd->h * 6;
    if (b & 0xF) b = (b & ~0xF) + 0x10;
    hl = a + 0x20;
    len = size + b + hl;
    q = (u8 *)rc_malloc_0019F180(len, (s32)D_00481388, 0x63);
    memset_lib((s32)q, 0, len);
    p = (P_001A4650 *)q;
    ofs = size + 0x20;
    p->x4 = 0x20;
    p->x0 = 0;
    p->x8 = ofs;
    p->xC = ofs + a;
    p->x10 = total;
    p->x12 = hd->w;
    p->x14 = hd->h;
    p->x16 = 0x44;
    p->x17 = 0;
    p->x1C = 0;
    p->x18 = 0;
    p->x1A = 0;
    q += 0x20;
    for (i = 0; i < hd->n; i++) {
        r = (Q_001A4650 *)q;
        e = &hd->e[i];
        r->x0 = 0;
        r->x1 = e->type;
        r->x2 = e->num;
        r->x4 = e->x8;
        r->x5 = 0;
        r->x8 = 0;
        q += D_003664D0[e->type] * e->num + 0x10;
    }
    r = (Q_001A4650 *)q;
    r->x0 = r->x1 = -1;
    ((S_001A4650 *)(obj + 0x20))->x0 = 0x1C;
    init_001A4650(obj, p, D_00366690, D_003543C8);
}

typedef struct { s32 type; s32 num; s32 x8; } E_001A4910;
typedef struct { s32 n; E_001A4910 *e; s32 w; s32 h; } H_001A4910;
typedef struct {
    u8 c0[4];
    u8 c1[4];
    u8 c2[4];
    u8 c3[4];
    u16 idx[4];
    u16 uv[8];
} Vtx_001A4910;
static inline void Vu0Ftoi_001A4910(s32 *d, f32 *s) {
    __asm__ volatile("lqc2 $vf31, 0x0(%1)\n\t.word 0x4BFFF97C /* vftoi0.xyzw $vf31, $vf31 */\n\tsqc2 $vf31, 0x0(%0)" : : "r"(d), "r"(s) : "memory");
}
void rcbg_model_alloc_prims_001A4650();
f32 bbox_max_abs_extent_scaled_0019EA10(u8 *);
void rcbg_model_alloc_one_group_001A4910(u8 *obj, s32 type, s32 num, s32 w, s32 h) {
    E_001A4910 e;
    H_001A4910 hd;
    e.type = type;
    hd.w = w;
    hd.n = 1;
    hd.h = h;
    hd.e = &e;
    e.num = num;
    e.x8 = 0;
    ((void (*)(u8 *, H_001A4910 *))rcbg_model_alloc_prims_001A4650)(obj, &hd);
}
void rcbg_model_make_grid_001A4950(u8 *obj, s32 n, f32 size) {
    f32 half = size * 0.5f;
    s32 i, j;
    Vtx_001A4910 *v;
    f32 *box;
    u8 *m;
    s16 *out;
    f32 r;
    f32 inv;
    f32 p[4] __attribute__((aligned(16)));
    s32 q[4] __attribute__((aligned(16)));
    rcbg_model_alloc_one_group_001A4910(obj, 6, n * n, (n + 1) * (n + 1), 0);
    v = (Vtx_001A4910 *)rcbg_model_get_group_verts_001A4E88(obj, 0);
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            v->c0[0] = 0x80;
            v->c0[1] = 0x80;
            v->c0[2] = 0x80;
            v->c0[3] = 0x80;
            v->c1[0] = 0x80;
            v->c1[1] = 0x80;
            v->c1[2] = 0x80;
            v->c1[3] = 0x80;
            v->c2[0] = 0x80;
            v->c2[1] = 0x80;
            v->c2[2] = 0x80;
            v->c2[3] = 0x80;
            v->c3[0] = 0x80;
            v->c3[1] = 0x80;
            v->c3[2] = 0x80;
            v->c3[3] = 0x80;
            v->idx[0] = i * (n + 1) + j;
            v->idx[1] = i * (n + 1) + j + 1;
            v->idx[2] = (i + 1) * (n + 1) + j;
            v->idx[3] = (i + 1) * (n + 1) + j + 1;
            v->uv[0] = 0;
            v->uv[1] = 0;
            v->uv[2] = 0x1000;
            v->uv[3] = 0;
            v->uv[4] = 0;
            v->uv[5] = 0x1000;
            v->uv[6] = 0x1000;
            v->uv[7] = 0x1000;
            v++;
        }
    }
    box = (f32 *)(obj + 0x90);
    box[0] = box[2] = -half;
    box[4] = box[6] = half;
    box[1] = box[5] = 0.0f;
    r = bbox_max_abs_extent_scaled_0019EA10(obj + 0x90);
    m = *(u8 **)(obj + 0x14);
    inv = 1.0f / r;
    out = (s16 *)(m + *(s32 *)(m + 8));
    p[3] = 0.0f;
    p[1] = 0.0f;
    for (i = 0; i <= n; i++) {
        for (j = 0; j <= n; j++) {
            p[0] = (size * j / n - half) * inv;
            p[2] = -((size * i / n - half) * inv);
            Vu0Ftoi_001A4910(q, p);
            out[0] = q[0];
            out[1] = q[1];
            out[2] = q[2];
            out += 3;
        }
    }
    rcbg_model_set_scale_001A4C00(obj, r);
}

void rcbg_model_set_data_001A4BF8(void *arg0, s32 arg1) {
    *(s32 *)((u8 *)arg0 + 0x14) = arg1;
}

void rcbg_model_set_scale_001A4C00(u8 *arg0, f32 arg1) {
    arg1 *= 10.0f;
    mat_make_scale_0019E818(arg0 + 0xC0, arg1, arg1, arg1);
}
