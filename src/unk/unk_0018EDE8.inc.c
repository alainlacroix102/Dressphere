
extern u32 D_00362110;
extern u32 D_00362118;
extern u32 D_00362128;
extern u32 D_0036212C;
extern u32 D_00362130;
extern u32 D_00362134;
extern u32 D_00362138;
extern u32 D_0036213C;
extern u32 D_00362140;
extern u32 D_00362144;
extern u32 D_00362148;
extern u32 D_0036214C;
extern u32 D_00362150;
extern u32 D_00362154;
extern u32 D_0036215C;
extern u32 D_00362160;
extern u32 D_00362164;
extern u8 D_00480190[];
extern u8 D_004801D0[];
extern u8 D_00480210[];
extern u8 D_00480250[];
extern u8 D_00480290[];
extern u8 D_004802D0[];

u32 gs_vram_alloc_0018EDE8(s32 size, s32 mode) {
    s32 n = (size + 0x3F) / 64;
    size = n * 64;
    if (D_00362140 + size <= D_00362150) {
        u32 r = D_00362140;
        D_00362140 = r + size;
        return r >> 6;
    }
    if (D_00362144 + size <= D_00362154) {
        u32 r = D_00362144;
        D_00362144 = r + size;
        return r >> 6;
    }
    switch (mode) {
    case 0x14:
        size = n << 9;
        break;
    case 0x13:
        size = n << 8;
        break;
    default:
        return 0xFFFFFFFF;
    }
    if (D_0036213C + size <= D_0036214C) {
        u32 r = D_0036213C;
        D_0036213C = r + size;
        return r >> 6;
    }
    if (D_00362138 + size <= D_00362148) {
        u32 r = D_00362138;
        D_00362138 = r + size;
        return r >> 6;
    }
    return 0xFFFFFFFF;
}

s32 gs_vram_has_second_region_alloc_0018EEE8(void) {
    if (D_00362144 != D_00362154) {
        if (D_00362144 != 0xF0000) return 1;
    }
    return 0;
}

void gs_vram_set_texture_limit_0018EF18(s32 a) {
    D_00362150 = 0xE0000 - a * 0x4000;
}

void gs_vram_print_usage_0018EF30(u8 *a) {
    f32 total;
    f32 used;
    f32 ratio;

    total = D_00362150 - D_00362130;
    used = D_00362140 - D_00362130;
    printf(D_00480190, fptodp(used / total * 100.0f), fptodp(used * (1.0f / 16384.0f)), fptodp(total * (1.0f / 16384.0f)));
    total = D_00362154 - D_00362134;
    used = D_00362144 - D_00362134;
    printf(D_004801D0, fptodp(used / total * 100.0f), fptodp(used * (1.0f / 16384.0f)), fptodp(total * (1.0f / 16384.0f)));
    if (D_0036214C != D_0036212C) {
        total = D_0036214C - D_0036212C;
        used = D_0036213C - D_0036212C;
        total *= 0.25f;
        used *= 0.25f;
        printf(D_00480210, fptodp(used / total * 100.0f), fptodp(used * (1.0f / 16384.0f)), fptodp(total * (1.0f / 16384.0f)));
    }
    total = D_00362148 - D_00362128;
    used = D_00362138 - D_00362128;
    total *= 0.25f;
    used *= 0.25f;
    ratio = used / total;
    printf(D_00480250, fptodp(ratio * 100.0f), fptodp(used * (1.0f / 16384.0f)), fptodp(total * (1.0f / 16384.0f)));
    if (D_00362164 != D_0036215C) {
        total = D_00362164 - D_0036215C;
        used = D_00362160 - D_0036215C;
        total *= 0.25f;
        used *= 0.25f;
        ratio = used / total;
        printf(D_00480290, fptodp(ratio * 100.0f), fptodp(used * (1.0f / 16384.0f)), fptodp(total * (1.0f / 16384.0f)));
    }
    switch (*(u32 *)(a + 0x27EB8)) {
    case 0:
    case 1:
        total = D_00362118 - D_00362110;
        used = (u32)D_00362114 - D_00362110;
        total *= 0.25f;
        used *= 0.25f;
        ratio = used / total;
        break;
    case 2:
        total = 72.0f;
        used = yi_texaddr_get_count_0019B9F0();
        ratio = used / total;
        break;
    case 3:
        total = 72.0f;
        used = yi_texaddr_get_count_0019B9F0();
        ratio = used / total;
        break;
    case 4:
        total = 72.0f;
        used = yi_texaddr_get_count_0019B9F0();
        ratio = used / total;
        break;
    }
    printf(D_004802D0, fptodp(ratio * 100.0f), fptodp(used), fptodp(total));
}

s32 gs_vram_alloc_fixed_0018F508(s32 size) {
    s32 bytes = (size + 0x3F) / 64 * 64;
    if (D_00362140 + bytes <= D_00362150) {
        u32 r = D_00362140;
        D_00362140 = r + bytes;
        return r >> 6;
    }
    return -1;
}

typedef struct { u32 used; u32 bp; u32 bw; u32 psm; } Slot_0018F558;

s32 gs_vram_alloc_texture_0018F558(Slot_0018F558 *a) {
    u32 r;
    switch (a->psm) {
    case 0x14:
        if (*(u32 *)&D_00362158 != 0xFFFFFFFF) {
            a->bp = D_00362158;
            a->psm = 0x24;
            *(u32 *)&D_00362158 = 0xFFFFFFFF;
        } else {
            r = gs_vram_alloc_0018EDE8(0x2000, 0x14);
            a->bp = r;
            if (r < 0x2E00) {
                a->psm = 0x2C;
                D_00362158 = r;
            }
        }
        break;
    case 0x13:
        a->bp = gs_vram_alloc_0018EDE8(0x4000, 0x13);
        if (a->bp < 0x2E00) {
            a->psm = 0x1B;
        }
        break;
    case 2:
        a->bp = gs_vram_alloc_0018EDE8(0x8000, 2);
        break;
    case 0:
    case 1:
        a->bp = gs_vram_alloc_0018EDE8(0x10000, 0);
        break;
    }
}

extern u32 D_00362110;
extern u32 D_00362118;
extern u32 D_0036211C;
extern u32 D_00362120;
extern u32 D_0036215C;
extern u32 D_00362160;
extern u32 D_00362164;
extern u8 D_00518490;

typedef struct {
    u32 used;
    u32 bp;
    s32 bw;
    s32 psm;
    s32 w;
    u32 h;
} Area_0018F638;

typedef struct {
    u8 pad0[0x140];
    u32 h;
} Img_0018F638;

s32 gs_vram_alloc_from_tail_0018F638(Area_0018F638 *a, Img_0018F638 *img) {
    u32 n = (D_00362164 - D_0036215C) >> 8;
    if (n < img->h) return 0;
    if (D_00362160 == D_0036215C) {
        D_00518490 = 0;
        switch (a->psm) {
        case 0x14:
            D_00518490 = 1;
            a->psm = 0x2C;
            break;
        case 0x13:
            a->psm = 0x1B;
            break;
        default:
            return 0;
        }
        a->h = n;
        a->bp = D_0036215C >> 6;
        D_00362160 = D_00362164;
        return a->bp;
    }
    if (D_00518490 && a->psm == 0x14) {
        a->psm = 0x24;
        a->bp = D_0036215C >> 6;
        a->h = n;
        D_00518490 = 0;
        return 1;
    }
    return 0;
}

void gs_clut_vram_init_0018F708(u32 base, u32 end) {
    D_00362110 = D_00362114 = base;
    D_00362118 = end;
    D_0036211C = 0;
    D_00362120 = 0;
}

typedef struct {
    u8 pad0[0x10C];
    u16 psm;
    u8 pad10E[0x1E];
    s32 cbp;
    u8 pad130[4];
    u16 csa;
    u8 pad136[2];
    u16 slot;
} Img_0018F738;

typedef struct {
    u8 pad0[0x27EB8];
    u32 mode;
} Mgr_0018F738;

extern u32 D_0036211C;
extern u32 D_00362120;
extern u32 D_00362124;
s32 gs_clut_vram_alloc_0018F990(s32);
s32 yi_texaddr_alloc_next_0019BA00(s32);

s32 yi_image_upload_clut_0018F738(void *mgr, void *image, u8 *clut) {
    u8 li[0x60];
    s32 r;
    Mgr_0018F738 *m = mgr;
    Img_0018F738 *img = image;
    switch (img->psm) {
    case 0x14:
    case 0x25:
    case 0x2C:
        img->csa = D_00362120;
        if (img->csa == 0) {
            switch (m->mode) {
            case 2:
            case 3:
            case 4:
                D_00362124 = yi_texaddr_get_count_0019B9F0();
                D_0036211C = yi_texaddr_alloc_next_0019BA00(m->mode);
                break;
            case 0:
            case 1:
                D_0036211C = gs_clut_vram_alloc_0018F990(0x100);
                break;
            }
        }
        img->cbp = D_0036211C;
        img->slot = D_00362124;
        switch (m->mode) {
        case 0:
        case 1:
            break;
        case 2:
        case 3:
        case 4:
            yi_patch_clut_entry_0019C4E0((s32)m, (s32)clut, img->slot, img->csa);
            break;
        }
        sceGsSetDefLoadImage(li, (s16)img->cbp, 1, 0, (img->csa & 1) << 3, (s16)((img->csa >> 1) << 1), 8, 2);
        D_00362120++;
        if (D_00362120 >= 0x10) D_00362120 = 0;
        break;
    case 0x13:
    case 0x1B:
        switch (m->mode) {
        case 0:
        case 1:
            img->cbp = gs_clut_vram_alloc_0018F990(0x100);
            break;
        case 2:
        case 3:
        case 4:
            img->slot = yi_texaddr_get_count_0019B9F0();
            img->cbp = yi_texaddr_alloc_next_0019BA00(m->mode);
            yi_copy_quads_0x40_0019C490((s32)m, (s32)clut, img->slot);
            break;
        }
        img->csa = 0;
        sceGsSetDefLoadImage(li, (s16)img->cbp, 1, 0, 0, 0, 0x10, 0x10);
        break;
    default:
        return 0;
    }
    FlushCache(0);
    sceGsSyncPath(0, 0);
    r = sceGsExecLoadImage(li, (u32)clut);
    return r;
}

s32 gs_clut_vram_get_cursor_0018F980(void) {
    return D_00362114;
}

s32 gs_clut_vram_alloc_0018F990(s32 n) {
    s32 old = D_00362114;
    D_00362114 = old + ((u32)(n + 0x3F) >> 6);
    return old;
}
__asm__(".balign 8");

extern u8 D_004803F8;
void yi_image_init_0018F9B0(u8 *p) {
    *(s32 *)p = 0;
    *(s32 *)(p + 0x114) = 0;
    *(s32 *)(p + 0x110) = 0;
    p[4] = D_004803F8;
    *(u32 *)(p + 0x124) = 0xFFFFFFFF;
    *(s32 *)(p + 0x144) = 0;
    *(s32 *)(p + 0x174) = 0;
    *(s32 *)(p + 0x170) = 0;
}
__asm__(".balign 8");

s32 math_log2_ceil16_0018F9E8(s32 a) {
    s32 r = -1;
    s32 i;
    for (i = 0; i < 16; i++) {
        if ((a >> i) & 1) {
            if (r != -1) {
                r = i + 1;
            } else {
                r = i;
            }
        }
    }
    return r;
}

s32 math_is_pow2_16_0018FA38(s32 a) {
    s32 i, f = -1;
    for (i = 0;
    i < 16;
    i++) { if ((a >> i) & 1) { if (f != -1) return 0;
    f = i;
    } } return 1;
}

s32 math_minus_one_0018FA80(s32 a) {
    return a - 1;
}

s32 math_div64_min1_0018FA88(s32 a) {
    s32 n = a / 64;
    if (n <= 0) n = 1;
    return n;
}

typedef struct {
    u32 used;
    u32 bp;
    s32 bw;
    s32 psm;
    s32 w;
    s32 h;
    s32 unk18;
    u8 *head;
    u8 pad20[8];
} Area_0018FAB0;
typedef struct {
    u8 pad0[0x28B68];
    Area_0018FAB0 a;
} Mgr_0018FAB0;
typedef struct {
    u8 pad0[0x108];
    u32 bp;
    u16 psm;
    u16 bw;
    u8 pad110[8];
    u32 area;
    u32 x;
    u32 y;
    u8 pad124[8];
    u32 cbp;
    u8 pad130[4];
    u16 csa;
    u8 pad136[6];
    s32 w;
    s32 h;
    u8 pad144[0xC];
    u64 tex0;
    u64 tex0b;
    u64 clamp;
    u64 clampb;
} Img_0018FAB0;

s32 math_log2_ceil16_0018F9E8(s32);

static inline Mgr_0018FAB0 *view_0018FAB0(Mgr_0018FAB0 *m, u32 i) {
    return (Mgr_0018FAB0 *)((u8 *)m + i * 0x28);
}

void yi_image_make_tex0_0018FAB0(Mgr_0018FAB0 *m, Img_0018FAB0 *img) {
    if (img->psm == 0x14 || img->psm == 0x2C || img->psm == 0x24) {
        img->tex0 = (u64)img->bp | ((u64)img->bw << 14) | ((u64)0x13 << 20) | ((u64)math_log2_ceil16_0018F9E8(view_0018FAB0(m, img->area)->a.w) << 26) | ((u64)math_log2_ceil16_0018F9E8(view_0018FAB0(m, img->area)->a.h) << 30) | ((u64)1 << 34) | ((u64)img->cbp << 37) | ((u64)3 << 61);
        img->tex0b = (u64)img->bp | ((u64)img->bw << 14) | ((u64)img->psm << 20) | ((u64)math_log2_ceil16_0018F9E8(view_0018FAB0(m, img->area)->a.w) << 26) | ((u64)math_log2_ceil16_0018F9E8(view_0018FAB0(m, img->area)->a.h) << 30) | ((u64)1 << 34) | ((u64)img->cbp << 37) | ((u64)img->csa << 56);
    } else {
        img->tex0 = (u64)img->bp | ((u64)img->bw << 14) | ((u64)img->psm << 20) | ((u64)math_log2_ceil16_0018F9E8(view_0018FAB0(m, img->area)->a.w) << 26) | ((u64)math_log2_ceil16_0018F9E8(view_0018FAB0(m, img->area)->a.h) << 30) | ((u64)1 << 34) | ((u64)img->cbp << 37) | ((u64)3 << 61);
    }
    img->clamp = (u64)0xF | ((u64)math_minus_one_0018FA80(img->w) << 4) | ((u64)img->x << 14) | ((u64)math_minus_one_0018FA80(img->h) << 24) | ((u64)img->y << 34);
    img->clampb = (u64)0xA | ((u64)img->x << 4) | ((u64)(u32)(img->x + img->w - 1) << 14) | ((u64)img->y << 24) | ((u64)(u32)(img->y + img->h - 1) << 34);
}

typedef struct Img_0018FD50 {
    u32 flags;
    u8 name[0x104];
    s32 bp;
    u16 psm;
    u16 bw;
    u32 refs;
    u8 pad114[4];
    u32 area;
    s32 x;
    s32 y;
    u8 pad124[0x18];
    u32 w;
    u32 h;
    u8 *pixels;
    u8 *clut;
    u8 pad14C[0x24];
    struct Img_0018FD50 *next;
    u8 pad174[4];
} Img_0018FD50;
typedef struct {
    u32 used;
    u32 bp;
    s32 bw;
    s32 psm;
    s32 w;
    s32 h;
    s32 unk18;
    Img_0018FD50 *head;
    u8 pad20[8];
} Area_0018FD50;
typedef struct { u32 unk0; s32 tex; u8 pad8[0x118]; } Mat_0018FD50;
typedef struct { u8 pad0[0x50]; Mat_0018FD50 *mats; u32 nmats; } Model_0018FD50;
typedef struct {
    u8 pad0[0x28338];
    u32 nmodels;
    u8 pad2833C[4];
    Model_0018FD50 *models[(0x28B58 - 0x28340) / 4];
    u32 count;
    Img_0018FD50 *items;
    u32 areaCount;
    u8 pad28B64[4];
    Area_0018FD50 areas[1];
} Mgr_0018FD50;
typedef struct { u8 pad0[0x28B68]; Area_0018FD50 a; } View_0018FD50;

extern u8 D_00480400[];
extern u8 D_00480418[];
extern u8 D_00480430[];
s32 yi_image_rman_print_00190718(u8 *p);

static inline View_0018FD50 *view_0018FD50(Mgr_0018FD50 *m, u32 i) {
    return (View_0018FD50 *)((u8 *)m + i * 0x28);
}

static inline View_0018FD50 *local_0018FD50(Mgr_0018FD50 *m) {
    View_0018FD50 *v;
    v = (View_0018FD50 *)((u8 *)m + m->areaCount * 0x28);
    return v;
}

s32 yi_image_rman_entry_0018FD50(Mgr_0018FD50 *m, Img_0018FD50 *img) {
    u32 i;
    s32 psm;
    Img_0018FD50 *p;
    for (i = 0; i < m->areaCount; i++) {
        if (!(view_0018FD50(m, i)->a.used & 2)) {
            psm = view_0018FD50(m, i)->a.psm;
            if (psm == 0x24 || psm == 0x2C) psm = 0x14;
            if (psm == 0x1B) psm = 0x13;
            if (psm == img->psm) {
                if (((s32 (*)(Mgr_0018FD50 *, Area_0018FD50 *, Img_0018FD50 *))yi_image_find_position_001905B8)(m, &m->areas[i], img)) break;
            }
        }
    }
    if (i < m->areaCount) {
        for (p = view_0018FD50(m, i)->a.head; p->next != 0; p = p->next) {
        }
        p->next = img;
        img->bp = view_0018FD50(m, i)->a.bp;
        img->bw = view_0018FD50(m, i)->a.bw;
        img->psm = view_0018FD50(m, i)->a.psm;
        img->area = i;
        return 1;
    }
    local_0018FD50(m)->a.used = 1;
    local_0018FD50(m)->a.psm = img->psm;
    local_0018FD50(m)->a.bw = 4;
    local_0018FD50(m)->a.unk18 = 0;
    local_0018FD50(m)->a.head = 0;
    local_0018FD50(m)->a.w = 0x100;
    local_0018FD50(m)->a.h = 0x100;
    psm = local_0018FD50(m)->a.psm;
    local_0018FD50(m)->a.head = img;
    switch (psm) {
    default:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
        assert_dialog_00189D78(0, D_00480400, D_00480418);
        return 0;
    case 0:
    case 1:
    case 2:
    case 0x13:
    case 0x14:
        gs_vram_alloc_texture_0018F558((Slot_0018F558 *)&m->areas[m->areaCount]);
        if (local_0018FD50(m)->a.bp == 0xFFFFFFFF) {
            if (!((s32 (*)(Area_0018FD50 *, Img_0018FD50 *))gs_vram_alloc_from_tail_0018F638)(&m->areas[m->areaCount], img)) {
                yi_image_rman_print_00190718((u8 *)m);
                assert_dialog_00189D78(0, D_00480400, D_00480430, img->w, img->h, img->name);
            }
        }
        break;
    }
    img->bp = local_0018FD50(m)->a.bp;
    img->bw = local_0018FD50(m)->a.bw;
    img->psm = local_0018FD50(m)->a.psm;
    img->y = 0;
    img->x = 0;
    img->area = m->areaCount;
    m->areaCount++;
    return 1;
}

s32 math_next_pow2_16_001900D0(s32 arg0) {
    s32 i;
    for (i = 0;
    i < 16;
    i++) { s32 v = 1 << i;
    if (!(v < arg0)) return v;
    } return 0;
}

typedef struct {
    u8 pad0[0x108];
    s32 bp;
    u16 psm;
    u16 bw;
    u8 pad110[8];
    u32 area;
    s32 x;
    s32 y;
    u8 pad124[0x18];
    u32 w;
    u32 h;
} Img_00190108;
typedef struct {
    u32 used;
    u32 bp;
    s32 bw;
    s32 psm;
    s32 w;
    s32 h;
    s32 unk18;
    Img_00190108 *head;
    u8 pad20[8];
} Area_00190108;
typedef struct { u8 pad0[0x28B68]; Area_00190108 a; } View_00190108;
typedef struct { u8 pad0[0x28B60]; u32 areaCount; } Mgr_00190108;

extern u8 D_00480400[];
extern u8 D_00480418[];
extern u8 D_004804A8[];
s32 math_next_pow2_16_001900D0(s32 arg0);
s32 yi_image_rman_print_00190718(u8 *p);

static inline View_00190108 *view_00190108(Mgr_00190108 *m) {
    View_00190108 *v;
    v = (View_00190108 *)((u8 *)m + m->areaCount * 0x28);
    return v;
}

static inline s32 set_w_00190108(Mgr_00190108 *m, s32 v) {
    view_00190108(m)->a.w = v;
    return v;
}

static inline s32 set_h_00190108(Mgr_00190108 *m, s32 v) {
    view_00190108(m)->a.h = v;
    return v;
}

s32 yi_image_rman_new_area_00190108(Mgr_00190108 *m, Img_00190108 *img) {
    s32 w;
    s32 h;
    s32 size;
    s32 bw;
    if (img->w < 0x40 || (img->w & 0x3F)) return -1;
    view_00190108(m)->a.used = 1;
    view_00190108(m)->a.psm = img->psm;
    bw = math_next_pow2_16_001900D0(img->w);
    view_00190108(m)->a.bw = bw / 64;
    view_00190108(m)->a.unk18 = 0;
    view_00190108(m)->a.head = 0;
    w = set_w_00190108(m, math_next_pow2_16_001900D0(img->w));
    h = set_h_00190108(m, math_next_pow2_16_001900D0(img->h));
    view_00190108(m)->a.head = img;
    switch (view_00190108(m)->a.psm) {
    case 0x14:
        size = w * h / 8;
        break;
    case 0x13:
        size = w * h / 4;
        break;
    case 2:
        size = w * h / 2;
        break;
    case 0:
    case 1:
        size = w * h;
        break;
    default:
        assert_dialog_00189D78(0, D_00480400, D_00480418);
        return 0;
    }
    size = gs_vram_alloc_0018EDE8(size, view_00190108(m)->a.psm);
    view_00190108(m)->a.bp = size;
    if (view_00190108(m)->a.bp == 0xFFFFFFFF) {
        yi_image_rman_print_00190718((u8 *)m);
        assert_dialog_00189D78(0, D_00480400, D_004804A8);
    }
    img->bp = view_00190108(m)->a.bp;
    img->bw = view_00190108(m)->a.bw;
    img->psm = view_00190108(m)->a.psm;
    img->y = 0;
    img->x = 0;
    img->area = m->areaCount;
    m->areaCount++;
    return 1;
}

s32 yi_image_rect_fits_001903D0(u8 *a, u8 *p, u8 *e) {
    s32 x = *(s32 *)(e + 0x11C);
    s32 y = *(s32 *)(e + 0x120);
    s32 x2 = x + *(s32 *)(e + 0x13C) - 1;
    s32 y2 = y + *(s32 *)(e + 0x140) - 1;
    s32 px, py, px2, py2;
    u8 *q;
    if ((u32)x2 >= *(u32 *)(a + 0x10)) goto fail;
    if ((u32)y2 >= *(u32 *)(a + 0x14)) return 0;
    if (x < 0) return 0;
    if (y < 0) return 0;
    if (math_is_pow2_16_0018FA38(*(s32 *)(e + 0x13C))) {
        if (*(u32 *)(e + 0x11C) % *(u32 *)(e + 0x13C) != 0) return 0;
    }
    if (math_is_pow2_16_0018FA38(*(s32 *)(e + 0x140))) {
        if (*(u32 *)(e + 0x120) % *(u32 *)(e + 0x140) != 0) {
        fail:
            return 0;
        }
    }
    for (q = p; q != 0; q = *(u8 **)(q + 0x170)) {
        if (q == e) continue;
        px = *(s32 *)(q + 0x11C);
        py = *(s32 *)(q + 0x120);
        px2 = px + *(s32 *)(q + 0x13C) - 1;
        py2 = py + *(s32 *)(q + 0x140) - 1;
        if ((px <= x && x <= px2) || (px <= x2 && x2 <= px2) || (x <= px && px <= x2) || (x <= px2 && px2 <= x2)) {
            if ((py <= y && y <= py2) || (py <= y2 && y2 <= py2) || (y <= py && py <= y2) || (y <= py2 && py2 <= y2)) {
                break;
            }
        }
    }
    return q == 0;
}

s32 yi_image_find_position_001905B8(s32 a0, u8 *a1, u8 *a2) {
    u8 *e;
    for (e = *(u8 **)(a1 + 0x1C);
    e != 0;
    e = *(u8 **)(e + 0x170)) { *(s32 *)(a2 + 0x11C) = *(s32 *)(e + 0x11C) + *(s32 *)(e + 0x13C);
    *(s32 *)(a2 + 0x120) = *(s32 *)(e + 0x120);
    if (yi_image_rect_fits_001903D0(a1, *(u8 **)(a1 + 0x1C), a2)) return 1;
    *(s32 *)(a2 + 0x11C) = *(s32 *)(e + 0x11C);
    *(s32 *)(a2 + 0x120) = *(s32 *)(e + 0x120) + *(s32 *)(e + 0x140);
    if (yi_image_rect_fits_001903D0(a1, *(u8 **)(a1 + 0x1C), a2)) return 1;
    *(s32 *)(a2 + 0x11C) = *(s32 *)(e + 0x11C) - *(s32 *)(a2 + 0x13C);
    *(s32 *)(a2 + 0x120) = *(s32 *)(e + 0x120);
    if (yi_image_rect_fits_001903D0(a1, *(u8 **)(a1 + 0x1C), a2)) return 1;
    *(s32 *)(a2 + 0x11C) = *(s32 *)(e + 0x11C);
    *(s32 *)(a2 + 0x120) = *(s32 *)(e + 0x120) - *(s32 *)(a2 + 0x140);
    if (yi_image_rect_fits_001903D0(a1, *(u8 **)(a1 + 0x1C), a2)) return 1;
    } *(s32 *)(a2 + 0x11C) = 0;
    *(s32 *)(a2 + 0x120) = *(s32 *)(a1 + 0x14) - *(s32 *)(a2 + 0x140);
    if (yi_image_rect_fits_001903D0(a1, *(u8 **)(a1 + 0x1C), a2)) return 1;
    *(s32 *)(a2 + 0x11C) = *(s32 *)(a1 + 0x10) - *(s32 *)(a2 + 0x13C);
    *(s32 *)(a2 + 0x120) = *(s32 *)(a1 + 0x14) - *(s32 *)(a2 + 0x140);
    return yi_image_rect_fits_001903D0(a1, *(u8 **)(a1 + 0x1C), a2) != 0;
}

typedef struct { s32 name; s32 id; } E_00362098;
typedef struct { u32 total; u32 clutSize; u32 imageSize; u16 headerSize; u16 clutColors; u8 format; u8 mipCount; u8 clutType; u8 imageType; u16 width; u16 height; u8 rest[0x18]; } Tim2Pic;
typedef struct { u8 id[4]; u8 ver; u8 fmt; u16 pictures; u8 pad[8]; } Tim2Head;
typedef struct { u32 flags; u8 pad4[0x108]; u16 psm; u8 pad10E[0x22]; u16 cpsm; u16 cld; u8 pad134[8]; s32 w; s32 h; u8 *pixels; u8 *clut; } Img_00190718;
typedef struct { u8 r; u8 g; u8 b; u8 a; } RGBA8;
typedef struct { s32 id; u32 pmode : 3; u32 cf : 1; u32 pad : 28; } TimHead;
typedef struct { s32 bnum; u16 x; u16 y; u16 w; u16 h; } TimBlock;

extern E_00362098 D_00362098[];
extern s32 D_00362078[];
extern s32 D_00362060[];
extern RGBA8 D_00518090[];
extern u8 D_004805E8[];
extern u8 D_00480600[];
extern u8 D_00480618[];
extern u8 D_00480648[];
extern u8 D_00480670[];
extern u8 D_00480688[];
extern u8 D_00480698[];
extern u8 D_004806A8[];
void yi_image_init_0018F9B0(u8 *);
s32 yifile_open_0019E080(u8 *, s32);

static inline u8 *area_00190718(u8 *p, s32 i) { return p + i * 0x28; }
static inline u32 size_00190718(u8 *e) { return *(s32 *)(e + 0x28B78) * *(s32 *)(e + 0x28B7C); }

s32 yi_image_rman_print_00190718(u8 *p) {
    u32 i;
    s32 j;
    u32 total;
    f32 f;
    u8 *q;
    for (i = 0; i < *(u32 *)(p + 0x28B60); i++) {
        for (j = 0; D_00362098[j].name != 0; j++) {
            if (*(s32 *)(area_00190718(p, i) + 0x28B74) == D_00362098[j].id) break;
        }
        total = 0;
        printf(D_004805E8, D_00362098[j].name, *(s32 *)(area_00190718(p, i) + 0x28B6C) << 6);
        for (q = *(u8 **)(area_00190718(p, i) + 0x28B84); q != 0; q = *(u8 **)(q + 0x170)) {
            printf(D_00480600, q + 4);
            printf(D_00480618, *(s32 *)(q + 0x11C), *(s32 *)(q + 0x120), *(s32 *)(q + 0x13C), *(s32 *)(q + 0x140));
            printf(D_00480648, *(s32 *)(q + 0x12C) << 6, *(u16 *)(q + 0x134));
            total += *(s32 *)(q + 0x13C) * *(s32 *)(q + 0x140);
        }
        f = (f32)total / (f32)size_00190718(area_00190718(p, i)) * 100.0f;
        printf(D_00480670, fptodp(f));
    }
}

u32 yi_image_read_tim2_file_00190998(s32 unused, s32 name, Img_00190718 *e) {
    Tim2Head h1;
    Tim2Pic h2;
    u8 gap[0x10];
    u8 path[0x560];
    s32 fd;
    s32 i;
    u8 *clut;
    u8 *img;
    yi_image_init_0018F9B0((u8 *)e);
    sprintf(path, (s32)D_00480688, name);
    fd = yifile_open_0019E080(path, 1);
    if (fd < 0) {
        e->flags |= 2;
        assert_dialog_00189D78(0, D_00480698, D_004806A8, path);
        return 0xFFFFFFFF;
    }
    ((s32 (*)(s32, s32, s32))sceRead)(fd, (s32)&h1, 0x10);
    do {
        if (h1.pictures != 0) {
            ((s32 (*)(s32, s32, s32))sceRead)(fd, (s32)&h2, 0x30);
            img = (u8 *)yi_mem_alloc_0018EB38(h2.imageSize);
            e->pixels = img;
            if (h2.imageSize != 0) {
                do {
                    ((s32 (*)(s32, s32, s32))sceRead)(fd, (s32)img, h2.imageSize);
                } while (0);
            }
            e->w = h2.width;
            e->h = h2.height;
            e->psm = D_00362078[h2.imageType & 0x7F];
            if (h2.clutType & 0x1F) {
                e->cld = 1;
                e->cpsm = D_00362060[h2.clutType & 0x1F];
                if (h2.clutSize != 0) {
                    e->clut = (u8 *)yi_mem_alloc_0018EB38(h2.clutSize);
                    clut = e->clut;
                    ((s32 (*)(s32, s32, s32))sceRead)(fd, (s32)clut, h2.clutSize);
                }
                switch (e->psm) {
                case 0x14:
                    for (i = 0; i < 0x10; i++) {
                        if (clut[i * 4 + 3] == 0) {
                            e->flags |= 1;
                            break;
                        }
                    }
                    break;
                case 0x13:
                    for (i = 0; i < 0x100; i++) {
                        if (clut[i * 4 + 3] == 0) {
                            e->flags |= 1;
                            break;
                        }
                    }
                    break;
                default:
                    return 0xFFFFFFFF;
                }
            }
        }
    } while (0);
    sceClose(fd);
    return 0;
}

u32 yi_image_read_tim_file_00190BB0(s32 unused, s32 name, Img_00190718 *e) {
    TimHead head;
    TimBlock cb;
    TimBlock ib;
    u8 path[0x100];
    u16 pal[0x100];
    RGBA8 tmp[8];
    s32 fd;
    s32 i;
    s32 k;
    s32 len;
    s32 n;
    u8 *clut;
    u8 *img;
    yi_image_init_0018F9B0((u8 *)e);
    sprintf(path, (s32)D_00480688, name);
    fd = yifile_open_0019E080(path, 1);
    if (fd < 0) {
        e->flags |= 2;
        assert_dialog_00189D78(0, D_00480698, D_004806A8, path);
        return 0xFFFFFFFF;
    }
    ((s32 (*)(s32, s32, s32))sceRead)(fd, (s32)&head, 8);
    if (head.id == 0x324D4954) {
        sceClose(fd);
        return 0xFFFFFFFF;
    }
    if (head.cf == 1) {
        ((s32 (*)(s32, s32, s32))sceRead)(fd, (s32)&cb, 0xC);
        FlushCache(0);
        len = cb.bnum - 0xC;
        ((s32 (*)(s32, s32, s32))sceRead)(fd, (s32)pal, len);
        FlushCache(0);
        for (i = 0; i < len / 2; i++) {
            D_00518090[i].r = pal[i] << 3;
            D_00518090[i].g = (pal[i] >> 2) & 0xF8;
            D_00518090[i].b = (pal[i] >> 7) & 0xF8;
            if ((pal[i] >> 15) == 1) {
                D_00518090[i].a = 0;
                e->flags |= 1;
            } else {
                D_00518090[i].a = 0x80;
            }
        }
        for (i = 0; i < len / 64; i++) {
            for (k = 0; k < 8; k++) tmp[k] = D_00518090[i * 32 + 8 + k];
            for (k = 0; k < 8; k++) D_00518090[i * 32 + 8 + k] = D_00518090[i * 32 + 16 + k];
            for (k = 0; k < 8; k++) D_00518090[i * 32 + 16 + k] = tmp[k];
        }
    }
    clut = (u8 *)yi_mem_alloc_0018EB38(len * 2);
    e->clut = clut;
    memcpy_lib((s32)clut, (u8 *)D_00518090, len * 2);
    ((s32 (*)(s32, s32, s32))sceRead)(fd, (s32)&ib, 0xC);
    n = ib.bnum - 0xC;
    img = (u8 *)yi_mem_alloc_0018EB38(n);
    e->pixels = img;
    ((s32 (*)(s32, s32, s32))sceRead)(fd, (s32)img, n);
    sceClose(fd);
    e->w = ib.w;
    e->h = ib.h;
    switch (head.pmode) {
    case 0:
        e->psm = 0x14;
        e->w = ib.w * 4;
        break;
    case 1:
        e->psm = 0x13;
        e->w = ib.w * 2;
        break;
    case 2:
        e->psm = 2;
        break;
    case 3:
        e->psm = 1;
        e->w = (u32)ib.w / 3 * 2;
        break;
    }
    return 0;
}

typedef struct {
    u32 flags;
    u8 pad4[0x104];
    s32 bp;
    u16 psm;
    u16 bw;
    u32 refs;
    u8 pad114[8];
    s32 x;
    s32 y;
    u8 pad124[0x18];
    u32 w;
    u32 h;
    u8 *pixels;
    u8 *clut;
    u8 pad14C[0x2C];
} Img_00190FE0;
typedef struct { u32 unk0; s32 tex; u8 pad8[0x118]; } Mat_00190FE0;
typedef struct { u8 pad0[0x50]; Mat_00190FE0 *mats; u32 nmats; } Model_00190FE0;
typedef struct {
    u8 pad0[0x28338];
    u32 nmodels;
    u8 pad2833C[4];
    Model_00190FE0 *models[(0x28B58 - 0x28340) / 4];
    u32 count;
    Img_00190FE0 *items;
} Mgr_00190FE0;

extern u8 D_004806C8[];
extern u8 D_004806E0[];
s32 yi_image_upload_clut_0018F738(void *mgr, void *image, u8 *clut);
void yi_image_make_tex0_0018FAB0();

s32 yi_image_read_tim2_00190FE0(Mgr_00190FE0 *m, Img_00190FE0 *img) {
    u8 li[0x60];
    if (!yi_image_rman_entry_0018FD50(m, img)) {
        img->flags |= 2;
        assert_dialog_00189D78(0, D_004806C8, D_004806E0);
        return -1;
    }
    ((void (*)(u8 *, s16, s16, s16, s16, s16, s16, s16))sceGsSetDefLoadImage)(li, img->bp, img->bw, img->psm, img->x, img->y, img->w, img->h);
    FlushCache(0);
    sceGsSyncPath(0, 0);
    sceGsExecLoadImage(li, (u32)img->pixels);
    yi_image_upload_clut_0018F738(m, img, img->clut);
    sceGsSyncPath(0, 0);
    yi_image_make_tex0_0018FAB0(m, img);
    img->flags |= 0x10;
    return 0;
}

s32 yi_image_load_new_area_001910C0(Mgr_00190FE0 *m, Img_00190FE0 *img) {
    u8 li[0x60];
    if (!yi_image_rman_new_area_00190108(m, img)) {
        img->flags |= 2;
        assert_dialog_00189D78(0, D_004806C8, D_004806E0);
        return -1;
    }
    ((void (*)(u8 *, s16, s16, s16, s16, s16, s16, s16))sceGsSetDefLoadImage)(li, img->bp, img->bw, img->psm, img->x, img->y, img->w, img->h);
    FlushCache(0);
    sceGsSyncPath(0, 0);
    sceGsExecLoadImage(li, (u32)img->pixels);
    yi_image_upload_clut_0018F738(m, img, img->clut);
    yi_image_make_tex0_0018FAB0(m, img);
    img->flags |= 0x10;
    return 0;
}

s32 yi_image_expand_horizontal_00191190(s32 unused, Img_00190FE0 *img) {
    u32 i, j;
    u8 *p;
    switch (img->psm) {
    case 0x14:
        p = img->pixels;
        for (i = 0; i < img->h; i++) {
            for (j = 0; j < img->w / 2; j++) {
                *p = (*p << 4) | (*p & 0xF);
                p++;
            }
        }
        break;
    case 0x13:
        p = img->pixels;
        for (i = 0; i < img->h; i++) {
            for (j = 0; j < img->w / 2; j++) {
                p[1] = p[0];
                p += 2;
            }
        }
        break;
    case 0:
        break;
    }
}

void stub_00191290(void) {
}

void yi_image_halve_width_00191298(s32 unused, Img_00190FE0 *img) {
    u32 i, j;
    s32 n = img->h * img->w;
    u8 *buf;
    u8 *d;
    u8 *s;
    switch (img->psm) {
    case 0x14:
        buf = (u8 *)yi_mem_alloc_0018EB38(n / 4);
        d = buf;
        s = img->pixels;
        for (i = 0; i < img->h; i++) {
            for (j = 0; j < img->w / 4; j++) {
                u8 a = *s++;
                u8 b = *s++;
                *d++ = (a & 0xF) | ((b & 0xF) << 4);
            }
        }
        break;
    case 0x13:
        buf = (u8 *)yi_mem_alloc_0018EB38(n / 2);
        d = buf;
        s = img->pixels;
        for (i = 0; i < img->h; i++) {
            for (j = 0; j < img->w / 2; j++) {
                *d++ = *s;
                s += 2;
            }
        }
        break;
    case 0:
    default:
        return;
    }
    yi_mem_free_0018EC08((s32)img->pixels);
    img->pixels = buf;
    img->w >>= 1;
    img->flags |= 0x100;
}

void stub_00191440(void) {
}

s32 yi_image_rman_load_all_by_refs_00191448(Mgr_00190FE0 *m) {
    u32 n, i, j, idx;
    u32 best;
    for (n = 0; n < m->count; n++) {
        best = 0;
        for (j = 0; j < m->count; j++) {
            if (!(m->items[j].flags & 0x10) && best < m->items[j].refs) {
                best = m->items[j].refs;
                idx = j;
            }
        }
        if (!best) break;
        yi_image_read_tim2_00190FE0(m, &m->items[idx]);
    }
}

void yi_image_rman_count_refs_00191538(Mgr_00190FE0 *m) {
    u32 i, k;
    for (i = 0; i < m->nmodels; i++) {
        for (k = 0; k < m->models[i]->nmats; k++) {
            Mat_00190FE0 *t = &m->models[i]->mats[k];
            if (t->tex) m->items[t->tex - 1].refs++;
        }
    }
}

s32 yi_image_rman_clamp_clut_alpha_00191608(Mgr_00190FE0 *m) {
    u32 i;
    s32 j;
    s32 n;
    u32 *p;
    for (i = 0; i < m->count; i++) {
        switch (m->items[i].psm) {
        case 0x13: n = 0x100; break;
        case 0x14: n = 0x10; break;
        default: n = 0; break;
        }
        p = (u32 *)m->items[i].clut;
        for (j = 0; j < n; j++) {
            if ((*p >> 24) >= 0x80) *p = (*p & 0xFFFFFF) | 0x7F000000;
            p++;
        }
    }
}

typedef struct { s32 a; u16 b; u8 c; } Str_001916D0;
extern Str_001916D0 D_004806F8;

s32 tk_file_open_retry_001916D0(u8 *s) {
    u8 buf[0x100];
    s32 i = 2;
    s32 r;
    *(s32 *)buf = D_004806F8.a;
    *(u16 *)(buf + 4) = D_004806F8.b;
    buf[6] = D_004806F8.c;
    strcat(buf, s);
    FlushCache(0);
    do {
        r = sceOpen((s32)buf, 1);
        if (r >= 0) {
            break;
        }
    } while (--i > 0);
    return r;
}

extern u8 D_00480700[];

s32 tk_file_read_all_00191740(s32 fd, void *buf, s32 size) {
    u8 *p = (u8 *)buf;
    s32 n;
    while (size > 0) {
        n = sceRead(fd, p, size > 0x40000 ? 0x40000 : size);
        if (n < 0) {
            sceClose(fd);
            printf(D_00480700);
            return -1;
        }
        size -= n;
        p += n;
    }
    FlushCache(0);
}

s32 tk_file_seek_001917F0(void) {
    s32 r = sceLseek();
    return r;
}

s32 tk_file_size_00191810(s32 a) {
    s32 x = ((s32 (*)(s32, s32, s32))tk_file_seek_001917F0)(a, 0, 1);
    s32 y = ((s32 (*)(s32, s32, s32))tk_file_seek_001917F0)(a, 0, 2);
    ((s32 (*)(s32, s32, s32))tk_file_seek_001917F0)(a, x, 0);
    return y;
}

void tk_file_close_00191878(s32 arg0) {
    if (arg0 >= 0) sceClose(arg0);
}

u8 *TkResolveMapFileName(u32 a0, s32 a1) {
    s32 buf[2];
    s32 h;
    if (a0 >= 2) { printf(D_00480710);
    exit(0);
    } D_00518498[0] = 0;
    h = tk_file_open_retry_001916D0(D_00362168 + a0 * 128);
    ((s32 (*)(s32, s32, s32))tk_file_seek_001917F0)(h, 0, 0);
    ((s32 (*)(s32, s32, s32))tk_file_seek_001917F0)(h, a1 * 8, 0);
    tk_file_read_all_00191740(h, buf, 8);
    ((s32 (*)(s32, s32, s32))tk_file_seek_001917F0)(h, buf[0], 0);
    tk_file_read_all_00191740(h, D_00518498, buf[1]);
    tk_file_close_00191878(h);
    printf(D_00480748);
    printf(D_00480770, buf[0]);
    printf(D_00480780, a1);
    printf(D_00480790, buf[1]);
    printf(D_004807A0, D_00518498);
    return D_00518498;
}

void TkReadMapFile(u32 a, s32 b, s32 c) {
    u8 *s = TkResolveMapFileName(a, b);
    s32 h, n;
    printf(D_004807B0, s);
    h = tk_file_open_retry_001916D0(s);
    n = tk_file_size_00191810(h);
    ((s32 (*)(s32, s32, s32))tk_file_seek_001917F0)(h, 0, 0);
    tk_file_read_all_00191740(h, (void *)c, n);
    tk_file_close_00191878(h);
}

s32 tk_map_file_size_00191A38(u8 *a, s32 b) {
    s32 h = tk_file_open_retry_001916D0(TkResolveMapFileName((u32)a, b));
    s32 r = -1;
    if (h >= 0) {
        r = tk_file_size_00191810(h);
        tk_file_close_00191878(h);
    } else {
        r = -1;
    }
    return r;
}

void vu_mem_sim_clear_00191A98(u8 *p) {
    s32 i;
    s32 *q = (s32 *)p;
    for (i = 0x3FF; i >= 0; i--) { q[3] = 0;
    q[2] = 0;
    q[1] = 0;
    q[0] = 0;
    q += 4;
    } *(s32 *)(p + 0x4000) = 0;
    *(s32 *)(p + 0x4008) = 0;
    *(s32 *)(p + 0x405C) = 0;
    *(s32 *)(p + 0x4058) = 0;
    *(s32 *)(p + 0x4054) = 0;
    *(s32 *)(p + 0x4050) = 0;
    *(s32 *)(p + 0x406C) = 0;
    *(s32 *)(p + 0x4068) = 0;
    *(s32 *)(p + 0x4064) = 0;
    *(s32 *)(p + 0x4060) = 0;
    *(s32 *)(p + 0x407C) = 0;
    *(s32 *)(p + 0x4080) = 0;
    *(s32 *)(p + 0x4074) = 0;
    *(s32 *)(p + 0x4078) = 0;
    *(s32 *)(p + 0x4084) = 0;
    *(s32 *)(p + 0x4088) = 0;
    p[0x408C] = 0;
    p[0x408D] = 0;
}

void vu_mem_sim_dump_stub_00191B10(u8 *p) {
    s32 i;
    s32 j;
    s32 k;
    for (i = 0; i < 0x400; i++) {
        k = i & 0xF;
        for (j = 3; j >= 0; j--) {
        }
        if (!k) {
            sceGsSyncV(0);
        }
    }
}

typedef struct {
    u16 addr : 10;
    u16 pad : 4;
    u16 usn : 1;
    u16 flg : 1;
    u8 num;
    u8 cmd;
} VifUnpackCode;

typedef struct {
    u32 mem[0x400][4];
    u8 pad4000[0x78];
    s32 tops;
} VuUnpackMem;

s32 vif_sim_unpack_00191B80(VuUnpackMem *vu, u32 *data_in, VifUnpackCode *code) {
    u8 cmd = code->cmd;
    u32 *src = data_in;
    u32 vl = cmd & 3;
    u64 hi = cmd >> 2;
    u64 vn = hi & 3;
    u32 flg = code->flg;
    u32 addr = code->addr;
    u32 data;
    s32 bits;
    s32 i;
    s32 j;

    if (flg == 1) {
        addr += vu->tops;
    }
    switch (vl) {
    case 0:
        switch (vn) {
        case 0:
            for (i = 0; i < code->num; i++) {
                u32 *d = vu->mem[addr];
                data = *src++;
                d[0] = data;
                d[1] = data;
                d[2] = data;
                d[3] = data;
                addr++;
                if (addr >= 0x400) {
                    __asm__ volatile("break 0");
                }
            }
            break;
        case 1:
        case 2:
        case 3:
            for (i = 0; i < code->num; i++) {
                u32 *d = (u32 *)(addr * 16 + (u32)vu);
                for (j = 0; j <= vn; j++) {
                    data = *src++;
                    d[j] = data;
                }
                addr++;
                if (addr >= 0x400) {
                    __asm__ volatile("break 0");
                }
            }
            break;
        }
        break;
    case 1:
        bits = 0;
        switch (vn) {
        case 0:
            for (i = 0; i < code->num; i++) {
                u32 *d = vu->mem[addr];
                if (bits == 0) {
                    data = *src++;
                    bits = 16;
                } else {
                    data >>= 16;
                    bits -= 16;
                }
                d[0] = data & 0xFFFF;
                d[1] = data & 0xFFFF;
                d[2] = data & 0xFFFF;
                d[3] = data & 0xFFFF;
                addr++;
                if (addr >= 0x400) {
                    __asm__ volatile("break 0");
                }
            }
            break;
        case 1:
        case 2:
        case 3:
            for (i = 0; i < code->num; i++) {
                u32 *d = (u32 *)(addr * 16 + (u32)vu);
                for (j = 0; j <= vn; j++) {
                    if (bits == 0) {
                        data = *src++;
                        bits = 16;
                    } else {
                        data >>= 16;
                        bits -= 16;
                    }
                    d[j] = data & 0xFFFF;
                }
                addr++;
                if (addr >= 0x400) {
                    __asm__ volatile("break 0");
                }
            }
            break;
        }
        break;
    case 2:
        bits = 0;
        switch (vn) {
        case 0:
            for (i = 0; i < code->num; i++) {
                u32 *d = vu->mem[addr];
                if (bits == 0) {
                    data = *src++;
                    bits = 24;
                } else {
                    data >>= 8;
                    bits -= 8;
                }
                d[0] = data & 0xFF;
                d[1] = data & 0xFF;
                d[2] = data & 0xFF;
                d[3] = data & 0xFF;
                addr++;
                if (addr >= 0x400) {
                    __asm__ volatile("break 0");
                }
            }
            break;
        case 1:
        case 2:
        case 3:
            for (i = 0; i < code->num; i++) {
                u32 *d = (u32 *)(addr * 16 + (u32)vu);
                for (j = 0; j <= vn; j++) {
                    if (bits == 0) {
                        data = *src++;
                        bits = 24;
                    } else {
                        data >>= 8;
                        bits -= 8;
                    }
                    d[j] = data & 0xFF;
                }
                addr++;
                if (addr >= 0x400) {
                    __asm__ volatile("break 0");
                }
            }
            break;
        }
        break;
    case 3:
        bits = 0;
        for (i = 0; i < code->num; i++) {
            u32 *d = vu->mem[addr];
            if (bits == 0) {
                data = *src++;
                bits = 16;
            } else {
                data >>= 16;
                bits -= 16;
            }
            d[0] = (data & 0x1F) << 3;
            d[1] = (data >> 2) & 0xF8;
            d[2] = (data >> 7) & 0xF8;
            d[3] = (data >> 8) & 0x80;
            addr++;
            if (addr >= 0x400) {
                __asm__ volatile("break 0");
            }
        }
        break;
    }
    return src - data_in;
}

typedef union { u32 w; struct { u32 imm : 16; u32 num : 8; u32 cmd : 8; } f; } VifCode_00191F70;
typedef struct { u64 pad0 : 7; u64 dbf : 1; u64 pad8 : 56; } Stat_00191F70;
typedef struct { u64 nloop : 15; u64 eop : 1; u64 pad16 : 16; u64 id : 14; u64 pre : 1; u64 prim : 11; u64 flg : 2; u64 nreg : 4; } Tag_001921F0;
typedef struct { u8 x0; s8 type; u16 cnt; u32 x4; u32 x8; u32 xC; u32 x10; u32 x14; } Node_00192358;
typedef struct { s32 x0; s32 x4; s32 x8; s32 xC; u16 x10; u16 x12; u16 x14; u8 x16; u8 x17; u8 pad18[4]; s32 x1C; } Head_00192358;

s32 vif_sim_unpack_00191B80();
extern void vu_mem_sim_dump_stub_00191B10(u8 *);
extern u32 D_00362270[];

s32 vif_sim_run_00191F70(u8 *a, u32 *data, u32 count) {
    u32 *p = data;
    VifCode_00191F70 code;
    s32 i;
    while (p - data < count) {
        u32 w;
        u32 cmd;
        code.w = *p;
        w = code.w;
        cmd = w >> 24;
        cmd &= 0x7F;
        p++;
        if ((cmd & 0x60) == 0x60) cmd = 0x60;
        switch (cmd) {
        case 0x01:
            a[0x408C] = code.f.imm >> 8;
            a[0x408D] = code.f.imm & 0xFF;
            break;
        case 0x02:
            *(s32 *)(a + 0x4080) = code.f.imm & 0x3FF;
            ((Stat_00191F70 *)(a + 0x4000))->dbf = 0;
            *(s32 *)(a + 0x4078) = *(s32 *)(a + 0x407C);
            break;
        case 0x03:
            *(s32 *)(a + 0x407C) = code.f.imm & 0x3FF;
            ((Stat_00191F70 *)(a + 0x4000))->dbf = 0;
            *(s32 *)(a + 0x4078) = code.f.imm & 0x3FF;
            break;
        case 0x04:
            *(s32 *)(a + 0x4078) = code.f.imm & 0x3FF;
            break;
        case 0x05:
            *(s32 *)(a + 0x4084) = code.f.imm & 3;
            break;
        case 0x07:
            *(s32 *)(a + 0x4088) = code.f.imm;
            break;
        case 0x14:
        case 0x15:
        case 0x17:
            *(s32 *)(a + 0x4074) = *(s32 *)(a + 0x4078);
            {
                s32 t = *(u64 *)(a + 0x4000) >> 7;
                if (t & 1) goto clear;
                *(s32 *)(a + 0x4078) = *(s32 *)(a + 0x407C) + *(s32 *)(a + 0x4080);
                ((Stat_00191F70 *)(a + 0x4000))->dbf = 1;
                goto done;
            }
        case 0x20:
            *(u32 *)(a + 0x4070) = *p++;
            break;
        case 0x30: {
            u32 *q = (u32 *)(a + 0x4050);
            for (i = 3; i >= 0; i--) *q++ = *p++;
            break;
        }
        case 0x31: {
            u32 *q = (u32 *)(a + 0x4060);
            for (i = 3; i >= 0; i--) *q++ = *p++;
            break;
        }
        case 0x4A: {
            u32 n = (w >> 16) & 0xFF;
            if (n != 0) {
                i = n;
                do {
                    p += 2;
                    i--;
                } while (i != 0);
            }
            break;
        }
        case 0x50:
        case 0x51:
            p += code.f.imm * 4;
            break;
        case 0x60:
            p += ((s32 (*)(u8 *, u32 *, VifCode_00191F70 *))vif_sim_unpack_00191B80)(a, p, &code);
            break;
        case 0x00:
        case 0x06:
        case 0x10:
        case 0x11:
        case 0x13:
            break;
        default:
            __asm__ volatile("break 0");
            break;
        }
    }
done:
    return p - data;
clear:
    *(s32 *)(a + 0x4078) = *(s32 *)(a + 0x407C);
    ((Stat_00191F70 *)(a + 0x4000))->dbf = 0;
    goto done;
}

void stub_001921E8(void) {
}

s32 gif_sim_walk_tags_001921F0(s32 a, u32 *data, u32 count) {
    u32 *p = data;
    while (p - data < count) {
        s32 n;
        Tag_001921F0 *t = (Tag_001921F0 *)p;
        p++;
        for (n = 0; n < (s32)t->nloop;) {
            s32 i;
            for (i = 0; i < (s32)t->nreg; i++) {
            }
            n++;
        }
    }
}

void map_obj_debug_vif_sim_001922A0(u8 *a) {
    u8 buf[0x4090];
    u8 *node;
    u8 *head;
    vu_mem_sim_clear_00191A98(buf);
    vif_sim_run_00191F70(buf, D_00362270, 4);
    a += 0x28000;
    head = *(u8 **)(*(u8 **)(a + 0xB48) + 0xAC);
    if (head != 0) {
        node = head;
        do {
            u32 *d = (u32 *)(*(u8 **)(node + 0x44) + 0x10);
            u32 n = *(s32 *)(node + 0x48) << 2;
            while (n != 0) {
                s32 r = vif_sim_run_00191F70(buf, d, n);
                n -= r;
                d += r;
            }
            node = *(u8 **)(node + 0x4C);
        } while (node != 0);
    }
    vu_mem_sim_dump_stub_00191B10(buf);
}

void map_init_prim_header_00192358(u8 *a) {
    Head_00192358 *h = (Head_00192358 *)a;
    Node_00192358 *n;
    u8 *p = a + 0x20;
    h->x4 = p - a;
    n = (Node_00192358 *)p;
    p = 0;
    h->x0 = 0;
    h->x1C = 0;
    h->x8 = 0x100;
    h->xC = 0x100;
    h->x14 = 0;
    h->x16 = 0;
    h->x17 = 0;
    h->x12 = 0;
    h->x10 = 0;
    n->type = -1;
    n->cnt = 0;
    n->x8 = 0;
    h->x10++;
    n->xC = 0;
    n->x10 = 0;
    n->x14 = 0;
    n = (Node_00192358 *)(a + 0x40);
    n->cnt = 0;
    n->type = 0x22;
    n->x8 = 0;
    h->x10++;
    n->xC = 0;
    n->x10 = 0;
    n->x14 = 0;
    n->cnt++;
    n = (Node_00192358 *)(a + 0x80);
    h->x10++;
    n->type = -1;
    n->cnt = 0;
    n->x8 = 0;
    n->xC = 0;
    n->x10 = 0;
    n->x14 = 0;
}

extern u32 D_00362270[];
s32 vif_sim_run_00191F70(u8 *a, u32 *data, u32 count);
typedef struct { u32 w0, w4, w8, wC; u16 h10, h12, h14, h16; u32 w18, w1C; } PktHdr_00192420;
typedef struct { u8 b0; s8 type; u16 n; u32 w4; u32 w[4]; u32 tex[2]; } PktBlk_00192420;
typedef struct { u8 c[12]; u16 i[3]; u16 pad; } PktTri_00192420;
typedef struct { u8 c[12]; u16 i[3]; u16 pad; u16 uv[6]; } PktTriT_00192420;
typedef struct { u32 x, y, z, w; } PktVtx_00192420;

s32 map_obj_extract_polys_00192420(u8 *a, s32 b_, s32 c) {
    u8 *b;
    u8 *buf;
    u32 *cmds;
    s32 textured;
    PktVtx_00192420 *src;
    PktVtx_00192420 *vp;
    u8 *node;
    u8 *p;
    PktBlk_00192420 *n;
    s32 total;
    s32 cnt;
    s32 k;
    s32 i;
    s32 c3;
    u32 ci, ui, pi;
    u8 *e;

    if ((u32)c >= *(u32 *)(a + 0x28B40) || *(s32 *)(*(u8 **)(a + 0x28B48) + c * 0xC0 + 0xAC) == 0) {
        return 0;
    }
    buf = (u8 *)yi_mem_alloc_0018EB38(0x4090);
    vu_mem_sim_clear_00191A98(buf);
    total = 0;
    for (node = *(u8 **)(*(u8 **)(a + 0x28B48) + c * 0xC0 + 0xAC); node != 0; node = *(u8 **)(node + 0x4C)) {
        total += *(s32 *)(node + 0x48);
    }
    b = (u8 *)b_;
    vp = src = (PktVtx_00192420 *)(b + total * 16);
    p = b + 0x20;
    ((PktHdr_00192420 *)b)->w0 = 0x400;
    ((PktHdr_00192420 *)b)->w4 = 0x20;
    ((PktHdr_00192420 *)b)->wC = 0;
    ((PktHdr_00192420 *)b)->w8 = 0;
    ((PktHdr_00192420 *)b)->h14 = 0;
    ((PktHdr_00192420 *)b)->h12 = 0;
    ((PktHdr_00192420 *)b)->h10 = 0;
    ((PktHdr_00192420 *)b)->w1C = 0;
    for (node = *(u8 **)(*(u8 **)(a + 0x28B48) + c * 0xC0 + 0xAC); node != 0; node = *(u8 **)(node + 0x4C)) {
        cmds = *(u32 **)(node + 0x44) + 4;
        cnt = *(s32 *)(node + 0x48) * 4;
        k = vif_sim_run_00191F70((u8 *)&buf, D_00362270, 4);
        n = (PktBlk_00192420 *)p;
        p += 0x20;
        cmds += k;
        cnt -= k;
        ((PktHdr_00192420 *)b)->h10++;
        n->type = 0x20;
        n->b0 = 0;
        n->n = 0;
        n->w[0] = 0;
        n->w[1] = 0;
        n->w[2] = 0;
        n->w[3] = 0;
        textured = 0;
        while (cnt != 0) {
            k = vif_sim_run_00191F70((u8 *)&buf, cmds, cnt);
            cnt -= k;
            cmds += k;
            e = buf + *(s32 *)(buf + 0x4074) * 16;
            if (*(s32 *)(e + 0x20) != 0) {
                ((PktHdr_00192420 *)b)->h10++;
                n = (PktBlk_00192420 *)p;
                p += 0x20;
                n->type = 0x22;
                n->b0 = 0;
                n->n = 0;
                n->w[0] = *(u32 *)(e + 0x30);
                n->w[1] = *(u32 *)(e + 0x34);
                if (*(s32 *)(e + 0x48) == 0) {
                    n->w[2] = *(u32 *)(e + 0x30);
                    n->w[3] = *(u32 *)(e + 0x34);
                } else {
                    n->w[2] = *(u32 *)(e + 0x40);
                    n->w[3] = *(u32 *)(e + 0x44);
                }
                textured = 1;
                *(u64 *)n->tex = (u64)*(u32 *)(e + 0x50) | ((u64)*(u32 *)(e + 0x54) << 32);
            }
            ci = 10;
            pi = *(u32 *)e * 6 + 10;
            ui = *(u32 *)e * 3 + 10;
            if (*(u32 *)e >= 0x16) __asm__ volatile("break 0");
            if (textured) {
                for (i = 0; i < *(u32 *)e; i++) {
                    PktTriT_00192420 *q = (PktTriT_00192420 *)p;
                    ((PktHdr_00192420 *)b)->h10++;
                    n->n++;
                    p += 0x20;
                    q->pad = 0;
                    q->c[0] = ((u32 *)(e + ci * 16))[0]; q->c[1] = ((u32 *)(e + ci * 16))[1]; q->c[2] = ((u32 *)(e + ci * 16))[2]; q->c[3] = ((u32 *)(e + ci * 16))[3]; ci++;
                    q->c[4] = ((u32 *)(e + ci * 16))[0]; q->c[5] = ((u32 *)(e + ci * 16))[1]; q->c[6] = ((u32 *)(e + ci * 16))[2]; q->c[7] = ((u32 *)(e + ci * 16))[3]; ci++;
                    q->c[8] = ((u32 *)(e + ci * 16))[0]; q->c[9] = ((u32 *)(e + ci * 16))[1]; q->c[10] = ((u32 *)(e + ci * 16))[2]; q->c[11] = ((u32 *)(e + ci * 16))[3]; ci++;
                    q->uv[0] = ((u32 *)(e + ui * 16))[0]; q->uv[1] = ((u32 *)(e + ui * 16))[1]; ui++;
                    q->uv[2] = ((u32 *)(e + ui * 16))[0]; q->uv[3] = ((u32 *)(e + ui * 16))[1]; ui++;
                    q->uv[4] = ((u32 *)(e + ui * 16))[0]; q->uv[5] = ((u32 *)(e + ui * 16))[1]; ui++;
                    q->i[0] = ((PktHdr_00192420 *)b)->h12++;
                    q->i[1] = ((PktHdr_00192420 *)b)->h12++;
                    q->i[2] = ((PktHdr_00192420 *)b)->h12++;
                    for (c3 = 0; c3 < 3; c3++) {
                        vp->x = ((PktVtx_00192420 *)(e + pi * 16))->x;
                        vp->y = ((PktVtx_00192420 *)(e + pi * 16))->y;
                        vp->z = ((PktVtx_00192420 *)(e + pi * 16))->z;
                        pi++;
                        vp++;
                    }
                }
            } else {
                for (i = 0; i < *(u32 *)e; i++) {
                    PktTri_00192420 *q = (PktTri_00192420 *)p;
                    ((PktHdr_00192420 *)b)->h10++;
                    n->n++;
                    p += 0x14;
                    q->pad = 0;
                    q->c[0] = ((u32 *)(e + ci * 16))[0]; q->c[1] = ((u32 *)(e + ci * 16))[1]; q->c[2] = ((u32 *)(e + ci * 16))[2]; q->c[3] = ((u32 *)(e + ci * 16))[3]; ci++;
                    q->c[4] = ((u32 *)(e + ci * 16))[0]; q->c[5] = ((u32 *)(e + ci * 16))[1]; q->c[6] = ((u32 *)(e + ci * 16))[2]; q->c[7] = ((u32 *)(e + ci * 16))[3]; ci++;
                    q->c[8] = ((u32 *)(e + ci * 16))[0]; q->c[9] = ((u32 *)(e + ci * 16))[1]; q->c[10] = ((u32 *)(e + ci * 16))[2]; q->c[11] = ((u32 *)(e + ci * 16))[3]; ci++;
                    q->i[0] = ((PktHdr_00192420 *)b)->h12++;
                    q->i[1] = ((PktHdr_00192420 *)b)->h12++;
                    q->i[2] = ((PktHdr_00192420 *)b)->h12++;
                    for (c3 = 0; c3 < 3; c3++) {
                        vp->x = ((PktVtx_00192420 *)(e + pi * 16))->x;
                        vp->y = ((PktVtx_00192420 *)(e + pi * 16))->y;
                        vp->z = ((PktVtx_00192420 *)(e + pi * 16))->z;
                        pi++;
                        vp++;
                    }
                }
            }
        }
    }
    n = (PktBlk_00192420 *)p;
    p += 0x20;
    n->type = -1;
    n->n = 0;
    n->w[0] = 0;
    n->w[1] = 0;
    n->w[2] = 0;
    n->w[3] = 0;
    ((PktHdr_00192420 *)b)->h10++;
    ((PktHdr_00192420 *)b)->w8 = ((u32 *)p - (u32 *)b) * sizeof(u32);
    vp = (PktVtx_00192420 *)p;
    for (i = 0; i < (s16)((PktHdr_00192420 *)b)->h12; i++) {
        vp->x = src->x;
        vp->y = src->y;
        vp->z = src->z;
        vp->w = 0x3F800000;
        src++;
        vp++;
    }
    cnt = (u8 *)vp - b;
    yi_mem_free_0018EC08((s32)buf);
    return cnt;
}

void vu0_transform_triples_00192A70(f32 *v, s32 n) {
    __asm__ __volatile__(
        ".set noreorder\n\t"
        "blez $5, 2f\n\t"
        "nop\n"
        "1:\n\t"
        "lqc2 $vf5, 0x0($4)\n\t"
        "lqc2 $vf6, 0x10($4)\n\t"
        "lqc2 $vf7, 0x20($4)\n\t"
        ".word 0x4A200140 /* vaddx.w $vf5, $vf0, $vf0x */\n\t"
        ".word 0x4A200180 /* vaddx.w $vf6, $vf0, $vf0x */\n\t"
        ".word 0x4A2001C0 /* vaddx.w $vf7, $vf0, $vf0x */\n\t"
        ".word 0x4BE509BC /* vmulax.xyzw ACC, $vf1, $vf5x */\n\t"
        ".word 0x4BE510BD /* vmadday.xyzw ACC, $vf2, $vf5y */\n\t"
        ".word 0x4BE518BE /* vmaddaz.xyzw ACC, $vf3, $vf5z */\n\t"
        ".word 0x4BE5214B /* vmaddw.xyzw $vf5, $vf4, $vf5w */\n\t"
        ".word 0x4BE609BC /* vmulax.xyzw ACC, $vf1, $vf6x */\n\t"
        ".word 0x4BE610BD /* vmadday.xyzw ACC, $vf2, $vf6y */\n\t"
        ".word 0x4BE618BE /* vmaddaz.xyzw ACC, $vf3, $vf6z */\n\t"
        ".word 0x4BE6218B /* vmaddw.xyzw $vf6, $vf4, $vf6w */\n\t"
        ".word 0x4BE709BC /* vmulax.xyzw ACC, $vf1, $vf7x */\n\t"
        ".word 0x4BE710BD /* vmadday.xyzw ACC, $vf2, $vf7y */\n\t"
        ".word 0x4BE718BE /* vmaddaz.xyzw ACC, $vf3, $vf7z */\n\t"
        ".word 0x4BE721CB /* vmaddw.xyzw $vf7, $vf4, $vf7w */\n\t"
        "sqc2 $vf5, 0x0($4)\n\t"
        "sqc2 $vf6, 0x10($4)\n\t"
        "sqc2 $vf7, 0x20($4)\n\t"
        "addiu $4, $4, 0x30\n\t"
        "addiu $5, $5, -0x1\n\t"
        "nop\n\t"
        "nop\n\t"
        "bnez $5, 1b\n\t"
        "nop\n"
        "2:\n\t"
        ".set reorder");
}

void vu0_transform_triples_matrix_00192B00(f32 *m, f32 *v, s32 n) {
    __asm__ __volatile__(
        ".set noreorder\n\t"
        "lqc2 $vf26, 0x0($4)\n\t"
        "lqc2 $vf27, 0x10($4)\n\t"
        "lqc2 $vf28, 0x20($4)\n\t"
        "lqc2 $vf29, 0x30($4)\n\t"
        "sll $2, $6, 1\n\t"
        "addu $2, $2, $6\n\t"
        "blez $2, 2f\n\t"
        "nop\n"
        "1:\n\t"
        "lqc2 $vf30, 0x0($5)\n\t"
        ".word 0x4A200780 /* vaddx.w $vf30, $vf0, $vf0x */\n\t"
        ".word 0x4BFED1BC /* vmulax.xyzw ACC, $vf26, $vf30x */\n\t"
        ".word 0x4BFED8BD /* vmadday.xyzw ACC, $vf27, $vf30y */\n\t"
        ".word 0x4BFEE0BE /* vmaddaz.xyzw ACC, $vf28, $vf30z */\n\t"
        ".word 0x4BFEEF8B /* vmaddw.xyzw $vf30, $vf29, $vf30w */\n\t"
        "sqc2 $vf30, 0x0($5)\n\t"
        "addiu $5, $5, 0x10\n\t"
        "addiu $2, $2, -0x1\n\t"
        "nop\n\t"
        "nop\n\t"
        "bnez $2, 1b\n\t"
        "nop\n"
        "2:\n\t"
        ".set reorder" : : : "$2");
}

extern u8 D_00362280[];
extern u32 D_00362270[];
s32 vif_sim_run_00191F70(u8 *, u32 *, u32);

typedef struct { u32 w0, w4, w8, wC; u16 h10, h12, h14, h16; u32 w18, w1C; } PktHdr;
typedef struct { u8 b0; s8 type; u16 n; u32 w4; u32 w[4]; u32 tex[2]; } PktBlk;
typedef struct { u8 c[12]; u16 i[3]; u16 pad; } PktTri;
typedef struct { u8 c[12]; u16 i[3]; u16 pad; u16 uv[6]; } PktTriT;
typedef struct { u32 x, y, z, w; } PktVtx;
typedef struct { f32 x, y, z, w; } Vec4f;

static inline s32 tri_hit(f32 *a, f32 *b, f32 *c, f32 *p) {
    f32 d = (b[0] - a[0]) * (c[2] - a[2]) - (b[2] - a[2]) * (c[0] - a[0]);
    f32 s = (c[2] - a[2]) * (p[0] - a[0]) - (c[0] - a[0]) * (p[2] - a[2]);
    f32 t = -(b[2] - a[2]) * (p[0] - a[0]) + (b[0] - a[0]) * (p[2] - a[2]);
    if (0.0f < s && 0.0f < t && s + t < d) return 1;
    if (s < 0.0f && t < 0.0f && d < s + t) return 1;
    return 0;
}

/* The register pins (here, in vtx_full, and in the function body), the empty asm statements and the $8-$15
   clobber are steering only: they exist to reproduce the original register allocation. */
static inline s32 pkt_room(u8 *out, u8 *q, u32 *cap) {
    register u32 n asm("$3"); /* pin: matching only */
    n = (((u32 *)q - (u32 *)out) * sizeof(u32) + (s16)((PktHdr *)out)->h12 * sizeof(PktVtx) + 0x6B0) / sizeof(u32);
    if (n >= *cap) return 0;
    return 1;
}

/* Same test as pkt_room. The register pins and the empty asm only reproduce the original register
   allocation (matching only). */
static inline s32 pkt_roomB(u8 *out, u8 *q, u32 *cap) {
    register u32 n asm("$3");
    register s32 r asm("$4");
    n = (((u32 *)q - (u32 *)out) * sizeof(u32) + (s16)((PktHdr *)out)->h12 * sizeof(PktVtx) + 0x6B0) / sizeof(u32);
    r = n < *cap;
    __asm__("" : "+r"(r));
    return r;
}

s32 map_obj_clip_project_shadow_a_00192B68(u8 *a0, u8 *node, u8 *outA, u8 *outB, u32 *capA, u32 *capB, s32 mtx, f32 *pa, f32 *pb, s32 flag) {
    PktHdr h;
    PktBlk b;
    PktTri tr;
    PktTriT tt;
    PktHdr h2;
    s32 k;
    u8 *st;
    f32 rect[5][4];
    f32 tri[3][4];
    u8 *n;
    f32 (*rp)[4];
    u32 size;
    u8 *blkB;
    u8 *blkA;
    PktVtx *baseB;
    PktVtx *vb_;
    u8 *qb;
    s32 hdrB;
    PktVtx *baseA;
    PktVtx *va_;
    s32 hdrA;
    s32 c3;
    u8 *qa;
    u32 *cmds;
    s32 cnt;
    u32 ci, ui;
    s32 i;
    s32 textured;
    u32 pi;
    PktVtx *d;
    u32 j;
    u8 *e;
    s32 m3;
    s32 hit;
    f32 (*tp)[4];
    u32 total;

    if (mtx) {
        __asm__ volatile("lqc2 $vf1, 0x0(%0)\n\tlqc2 $vf2, 0x10(%0)\n\tlqc2 $vf3, 0x20(%0)\n\tlqc2 $vf4, 0x30(%0)" : : "r" (mtx));
    }
    qb = outB;
    qa = outA;
    total = 0;
    for (n = node; n != 0; n = *(u8 **)(n + 0x54)) {
        total += *(s32 *)(n + 0x48);
    }
    size = total << 4;
    vb_ = baseB = (PktVtx *)yi_mem_alloc_high_0018EBC8(size);
    if (!baseB) {
        h.wC = 0;
        h.w0 = 0x400;
        h.w8 = 0;
        h.w4 = 0;
        h.h14 = 0;
        h.h12 = 0;
        h.h10 = 0;
        h.w1C = 0;
        if (0x20 > *capA) __asm__ volatile("break 0");
        *(PktHdr *)qa = h;
        if (0x20 > *capB) __asm__ volatile("break 0");
        *(PktHdr *)qb = h;
        return 0;
    }
    va_ = baseA = (PktVtx *)yi_mem_alloc_high_0018EBC8(size);
    if (!baseA) {
        h.wC = 0;
        h.w0 = 0x400;
        h.w8 = 0;
        h.w4 = 0;
        h.h14 = 0;
        h.h12 = 0;
        h.h10 = 0;
        h.w1C = 0;
        if (*capA < 0x20) __asm__ volatile("break 0");
        *(PktHdr *)qa = h;
        if (*capB < 0x20) __asm__ volatile("break 0");
        *(PktHdr *)qb = h;
        return 0;
    }
    st = D_00362280;
    vu_mem_sim_clear_00191A98(st);
    h.w0 = 0x400;
    h.w4 = 0x20;
    h.wC = 0;
    h.w8 = 0;
    h.h14 = 0;
    h.h12 = 0;
    h.h10 = 0;
    h.w1C = 0;
    if (*capA < 0x20) __asm__ volatile("break 0");
    qa = outA + 0x20;
    *(PktHdr *)outA = h;
    if (0x20 > *capB) __asm__ volatile("break 0");
    *(PktHdr *)outB = h;
    qb = outB + 0x20;
    if (*capA < (u32)((u32 *)qa - (u32 *)outA)) __asm__ volatile("break 0");
    if (*capA < (u32)((u32 *)qb - (u32 *)outB)) __asm__ volatile("break 0");
    for (; node != 0; node = *(u8 **)(node + 0x54)) {
        cmds = *(u32 **)(node + 0x44);
        cnt = *(s32 *)(node + 0x48) * 4;
        k = vif_sim_run_00191F70(st, D_00362270, 4);
        blkA = qa;
        cnt -= k;
        cmds += k;
        b.type = 0x20;
        b.b0 = 0;
        b.n = 0;
        b.w[0] = 0;
        b.w[1] = 0;
        b.w[2] = 0;
        b.w[3] = 0;
        if (*capA < (u32)(qa - outA) + 0x20) __asm__ volatile("break 0");
        ((PktHdr *)outA)->h10++;
        *(PktBlk *)qa = b;
        blkB = qb;
        qa += 0x20;
        if (*capB < (u32)(qb - outB) + 0x20) __asm__ volatile("break 0");
        ((PktHdr *)outB)->h10++;
        *(PktBlk *)qb = b;
        qb += 0x20;
        if (*capA < (u32)((u32 *)qa - (u32 *)outA)) __asm__ volatile("break 0");
        if (*capA < (u32)((u32 *)qb - (u32 *)outB)) __asm__ volatile("break 0");
        hdrA = 0;
        hdrB = 0;
        textured = 0;
        while (0 < cnt && (flag != 0 || (pkt_room(outA, qa, capA) && pkt_roomB(outB, qb, capB)))) {
            k = vif_sim_run_00191F70(st, cmds, cnt);
            e = st + *(s32 *)(st + 0x4074) * 16;
            cnt -= k;
            cmds += k;
            if (*(s32 *)(e + 0x20) != 0) {
                b.type = 0x22;
                b.b0 = 0;
                b.n = 0;
                b.w[0] = *(u32 *)(e + 0x30);
                b.w[1] = *(u32 *)(e + 0x34);
                if (*(s32 *)(e + 0x48) == 0) {
                    b.w[2] = *(u32 *)(e + 0x30);
                    b.w[3] = *(u32 *)(e + 0x34);
                } else {
                    b.w[2] = *(u32 *)(e + 0x40);
                    b.w[3] = *(u32 *)(e + 0x44);
                }
                textured = 1;
                hdrA = 0;
                hdrB = 0;
                *(u64 *)b.tex = (u64)*(u32 *)(e + 0x50) | ((u64)*(u32 *)(e + 0x54) << 32);
            }
            ci = 10;
            pi = *(u32 *)e * 6 + 10;
            ui = ((*(u32 *)e * 3 + 10));
            if (*(u32 *)e >= 0x16 || *(u32 *)e == 0) __asm__ volatile("break 0");
            if (textured) {
                for (i = 0; i < *(u32 *)e; i++) {
                    tt.pad = 0;
                    for (j = ci; j < ci + 3; j++) ((u32 *)(e + j * 16))[3] = 0x7F;
                    {
                        u8 *pv;
                        tt.c[0] = ((u32 *)(e + ci * 16))[0]; tt.c[1] = ((u32 *)(e + ci * 16))[1]; tt.c[2] = ((u32 *)(e + ci * 16))[2]; tt.c[3] = ((u32 *)(e + ci * 16))[3]; tt.c[4] = ((u32 *)(e + ci * 16))[4]; tt.c[5] = ((u32 *)(e + ci * 16))[5]; tt.c[6] = ((u32 *)(e + ci * 16))[6]; tt.c[7] = ((u32 *)(e + ci * 16))[7]; tt.c[8] = ((u32 *)(e + ci * 16))[8]; tt.c[9] = ((u32 *)(e + ci * 16))[9]; tt.c[10] = ((u32 *)(e + ci * 16))[10]; tt.c[11] = ((u32 *)(e + ci * 16))[11];
                        ci += 3;
                        tt.uv[0] = ((u32 *)(e + ui * 16))[0]; tt.uv[1] = ((u32 *)(e + ui * 16))[1]; tt.uv[2] = ((u32 *)(e + ui * 16))[4]; tt.uv[3] = ((u32 *)(e + ui * 16))[5]; tt.uv[4] = ((u32 *)(e + ui * 16))[8]; tt.uv[5] = ((u32 *)(e + ui * 16))[9];
                        ui += 3;
                        rect[0][0] = pa[0]; rect[0][2] = pa[2];
                        rect[1][0] = pb[0]; rect[1][2] = pa[2];
                        rect[2][0] = pb[0]; rect[2][2] = pb[2];
                        rect[3][0] = pa[0]; rect[3][2] = pb[2];
                        rp = rect;
                        rect[4][0] = pa[0]; rect[4][2] = pa[2];
                        tp = tri;
                        pv = (u8 *)(16 * pi + (u32)e);
                        if (mtx) {
                            for (m3 = 0; m3 < 3; m3++) {
                                ((u32 *)(pv + m3 * 16))[3] = 0x3F800000;
                                sceVu0ApplyMatrix(tp[m3], (void *)mtx, pv + m3 * 16);
                            }
                        } else {
                            for (m3 = 0; m3 < 3; m3++) {
                                ((Vec4f *)tp)[m3].x = ((u32 *)(pv + m3 * 16))[0];
                                ((Vec4f *)tp)[m3].y = ((u32 *)(pv + m3 * 16))[1];
                                ((Vec4f *)tp)[m3].z = ((u32 *)(pv + m3 * 16))[2];
                                ((Vec4f *)tp)[m3].w = ((u32 *)(pv + m3 * 16))[3];
                            }
                        }
                    }
                    for (m3 = 0; m3 < 3; m3++) {
                        if (tri_hit(rect[0], rect[1], rect[2], rp[m3 + 5])) { hit = 1; goto found; }
                        if (tri_hit(rect[2], rect[3], rect[4], rp[m3 + 5])) { hit = 1; goto found; }
                    }
                    for (m3 = 0; m3 < 4; m3++) {
                        if (tri_hit(tri[0], tri[1], tri[2], rp[m3])) { hit = 1; goto found; }
                    }
                    hit = 0;
found:
                    if (hit) {
                        tt.i[0] = (((PktHdr *)outA)->h12)++; tt.i[1] = (((PktHdr *)outA)->h12)++; tt.i[2] = (((PktHdr *)outA)->h12)++;
                        for (c3 = 0; c3 < 3; c3++) {
                            va_->x = ((PktVtx *)(e + pi * 16))->x;
                            va_->y = ((PktVtx *)(e + pi * 16))->y;
                            va_->z = ((PktVtx *)(e + pi * 16))->z;
                            pi++;
                            va_++;
                        }
                        if (!hdrA) {
                            blkA = qa;
                            if (*capA < (u32)(qa - outA) + 0x20) __asm__ volatile("break 0");
                            hdrA = 1;
                            ((PktHdr *)outA)->h10++;
                            *(PktBlk *)qa = b;
                            qa += 0x20;
                        }
                        if (*capA < (u32)(qa - outA) + 0x20) __asm__ volatile("break 0");
                        ((PktHdr *)outA)->h10++;
                        ((PktBlk *)blkA)->n++;
                        *(PktTriT *)qa = tt;
                        qa += 0x20;
                        if (*capA < (u32)((u32 *)qa - (u32 *)outA)) __asm__ volatile("break 0");

                    } else {
                        tt.i[0] = (((PktHdr *)outB)->h12)++; tt.i[1] = (((PktHdr *)outB)->h12)++; tt.i[2] = (((PktHdr *)outB)->h12)++;
                        for (c3 = 0; c3 < 3; c3++) {
                            vb_->x = ((PktVtx *)(e + pi * 16))->x;
                            vb_->y = ((PktVtx *)(e + pi * 16))->y;
                            vb_->z = ((PktVtx *)(e + pi * 16))->z;
                            pi++;
                            vb_++;
                        }
                        if (!hdrB) {
                            blkB = qb;
                            if (*capB < (u32)(qb - outB) + 0x20) __asm__ volatile("break 0");
                            ((PktHdr *)outB)->h10++;
                            *(PktBlk *)qb = b;
                            hdrB = 1;
                            qb += 0x20;
                            k = (s32)(qb + 0x20); /* dead store: only orders the compiler's hoisted qb + 0x20 before qb - outB */
                        }
                        if (*capB < (u32)(qb - outB) + 0x20) __asm__ volatile("break 0");
                        ((PktHdr *)outB)->h10++;
                        ((PktBlk *)blkB)->n++;
                        *(PktTriT *)qb = tt;
                        qb += 0x20;
                        if (*capA < (u32)((u32 *)qb - (u32 *)outB)) __asm__ volatile("break 0");

                    }
                }
            } else {
                for (i = 0; i < *(u32 *)e; i++) {
                    tr.pad = 0;
                    for (j = ci; j < ci + 3; j++) ((u32 *)(e + j * 16))[3] = 0x80;
                    {
                        u8 *pv;
                        tr.c[0] = ((u32 *)(e + ci * 16))[0]; tr.c[1] = ((u32 *)(e + ci * 16))[1]; tr.c[2] = ((u32 *)(e + ci * 16))[2]; tr.c[3] = ((u32 *)(e + ci * 16))[3]; tr.c[4] = ((u32 *)(e + ci * 16))[4]; tr.c[5] = ((u32 *)(e + ci * 16))[5]; tr.c[6] = ((u32 *)(e + ci * 16))[6]; tr.c[7] = ((u32 *)(e + ci * 16))[7]; tr.c[8] = ((u32 *)(e + ci * 16))[8]; tr.c[9] = ((u32 *)(e + ci * 16))[9]; tr.c[10] = ((u32 *)(e + ci * 16))[10]; tr.c[11] = ((u32 *)(e + ci * 16))[11];
                        rect[0][0] = pa[0]; rect[0][2] = pa[2];
                        rect[1][0] = pb[0]; rect[1][2] = pa[2];
                        rect[2][0] = pb[0]; rect[2][2] = pb[2];
                        ci += 3;
                        rect[3][0] = pa[0]; rect[3][2] = pb[2];
                        rect[4][0] = pa[0]; rect[4][2] = pa[2];
                        rp = rect;
                        tp = tri;
                        pv = (u8 *)(16 * pi + (u32)e);
                        if (mtx) {
                            for (m3 = 0; m3 < 3; m3++) {
                                ((u32 *)(pv + m3 * 16))[3] = 0x3F800000;
                                sceVu0ApplyMatrix(tp[m3], (void *)mtx, pv + m3 * 16);
                            }
                        } else {
                            Vec4f *t = (Vec4f *)tp; __asm__("" : "+r"(t)); /* empty asm: keeps t as a separate pointer, steering only (Update 6) */
                            for (m3 = 0; m3 < 3; m3++) {
                                t[m3].x = ((u32 *)(pv + m3 * 16))[0]; t[m3].y = ((u32 *)(pv + m3 * 16))[1]; t[m3].z = ((u32 *)(pv + m3 * 16))[2]; t[m3].w = ((u32 *)(pv + m3 * 16))[3];
                            }
                        }
                    }
                    for (m3 = 0; m3 < 3; m3++) {
                        if (tri_hit(rect[0], rect[1], rect[2], rp[m3 + 5])) { hit = 1; goto found2; }
                        if (tri_hit(rect[2], rect[3], rect[4], rp[m3 + 5])) { hit = 1; goto found2; }
                    }
                    for (m3 = 0; m3 < 4; m3++) {
                        if (tri_hit(tri[0], tri[1], tri[2], rp[m3])) { hit = 1; goto found2; }
                    }
                    hit = 0;
found2:
                    if (hit) {
                        tr.i[0] = (((PktHdr *)outA)->h12)++; tr.i[1] = (((PktHdr *)outA)->h12)++; tr.i[2] = (((PktHdr *)outA)->h12)++;
                        for (c3 = 0; c3 < 3; c3++) {
                            va_->x = ((PktVtx *)(e + pi * 16))->x;
                            va_->y = ((PktVtx *)(e + pi * 16))->y;
                            va_->z = ((PktVtx *)(e + pi * 16))->z;
                            pi++;
                            va_++;
                        }
                        if (*capA < (u32)(qa - outA) + 0x14) __asm__ volatile("break 0");
                        ((PktHdr *)outA)->h10++;
                        ((PktBlk *)blkA)->n++;
                        *(PktTri *)qa = tr;
                        qa += 0x14;
                        if (*capA < (u32)((u32 *)qa - (u32 *)outA)) __asm__ volatile("break 0");

                    } else {
                        tr.i[0] = (((PktHdr *)outB)->h12)++; tr.i[1] = (((PktHdr *)outB)->h12)++; tr.i[2] = (((PktHdr *)outB)->h12)++;
                        for (c3 = 0; c3 < 3; c3++) {
                            vb_->x = ((PktVtx *)(e + pi * 16))->x;
                            vb_->y = ((PktVtx *)(e + pi * 16))->y;
                            vb_->z = ((PktVtx *)(e + pi * 16))->z;
                            pi++;
                            vb_++;
                        }
                        if (*capB < (u32)(qb - outB) + 0x14) __asm__ volatile("break 0");
                        ((PktHdr *)outB)->h10++;
                        ((PktBlk *)blkB)->n++;
                        *(PktTri *)qb = tr;
                        qb += 0x14;
                        if (*capA < (u32)((u32 *)qb - (u32 *)outB)) __asm__ volatile("break 0");

                    }
                }
            }
        }
    }
    b.type = -1;
    b.n = 0;
    b.w[0] = 0;
    b.w[1] = 0;
    b.w[2] = 0;
    b.w[3] = 0;
    if (*capA < (u32)(qa - outA) + 0x20) __asm__ volatile("break 0");
    ((PktHdr *)outA)->h10++;
    *(PktBlk *)qa = b;
    qa += 0x20;
    if (*capB < (u32)(qb - outB) + 0x20) __asm__ volatile("break 0");
    ((PktHdr *)outB)->h10++;
    *(PktBlk *)qb = b;
    qb += 0x20;
    if (*capA < (u32)((u32 *)qa - (u32 *)outA)) __asm__ volatile("break 0");
    if (*capA < (u32)((u32 *)qb - (u32 *)outB)) __asm__ volatile("break 0");
    if (*capA < ((u32 *)qa - (u32 *)outA) + (s16)((PktHdr *)outA)->h12 * 4) __asm__ volatile("break 0");
    ((PktHdr *)outA)->w8 = ((u32 *)qa - (u32 *)outA) * sizeof(u32);
    d = (PktVtx *)qa;
    va_ = baseA;
    for (i = 0; i < (s16)((PktHdr *)outA)->h12; i++) {
        d->x = va_->x;
        d->y = va_->y;
        d->z = va_->z;
        d->w = 0x3F800000;
        if (mtx) sceVu0ApplyMatrix(d, (void *)mtx, d);
        va_++;
        d++;
    }
    *capA = ((u32 *)qa - (u32 *)outA) + (s16)((PktHdr *)outA)->h12 * 4;
    if (*capB < ((u32 *)qb - (u32 *)outB) + (s16)((PktHdr *)outB)->h12 * 4) __asm__ volatile("break 0");
    ((PktHdr *)outB)->w8 = ((u32 *)qb - (u32 *)outB) * sizeof(u32);
    d = (PktVtx *)qb;
    vb_ = baseB;
    for (i = 0; i < (s16)((PktHdr *)outB)->h12; i++) {
        d->x = vb_->x;
        d->y = vb_->y;
        d->z = vb_->z;
        d->w = 0x3F800000;
        if (mtx) sceVu0ApplyMatrix(d, (void *)mtx, d);
        vb_++;
        d++;
    }
    *capB = ((u32 *)qb - (u32 *)outB) + (s16)((PktHdr *)outB)->h12 * 4;
    yi_mem_free_0018EC08((s32)baseB);
    yi_mem_free_0018EC08((s32)baseA);
    /* dead stores: only size the gcse hash table (stack slot order) */
    k = 6;
    k = 7;
    k = 8;
    k = 4;
    k = 73;
    k = 70;
    k = 37;
    k = 9;
    k = 84;
    k = 10;
    return 0;
}

static inline s32 vtx_full(PktVtx *v, PktVtx *base) {
    register s32 n asm("$3"); /* pin: matching only */
    s32 r = 0;
    n = v - base;
    n += 0x3F0;
    if (0xFFFF < n) r = 1;
    return r;
}

s32 map_obj_clip_project_shadow_b_00194620(u8 *a0, u8 *node, u8 *out, u32 *cap, s32 mtx, f32 *pa, f32 *pb, s32 flag) {
    PktHdr h;
    PktBlk b;
    PktTri tr;
    PktTriT tt;
    f32 rect[5][4];
    f32 tri[3][4];
    u8 *n;
    u8 *q;
    u8 *p;
    PktVtx *v;
    u8 *blk;
    PktVtx *base;
    s32 hdrDone;
    u32 *cmds;
    s32 cnt;
    u32 ui;
    s32 textured;
    s32 count;
    s32 i, j;
    u8 *e;
    s32 k;
    s32 c3;
    s32 m3;
    u32 ci, pi;
    s32 hit;
    f32 (*rp)[4];
    f32 (*tp)[4];
    u8 *st;


    /* This counting loop has no visible effect (the compiler removes it); it only sets the gcse table size,
       and with it the spill slot order. */
    k = 0;
    m3 = 0;
    for (n = node; n != 0; n = *(u8 **)(n + 0x54)) {
        k++;
        m3++;
    }
    p = out + 0x20;
    st = D_00362280;
    vu_mem_sim_clear_00191A98(st);
    base = (PktVtx *)sys_get_stack_top_003543C8_00105830();
    v = base;
    h.w0 = 0x400;
    h.w4 = 0x20;
    h.wC = 0;
    h.w8 = 0;
    h.h14 = 0;
    h.h12 = 0;
    h.h10 = 0;
    h.w1C = 0;
    if (*cap < 0x20) __asm__ volatile("break 0");
    *(PktHdr *)out = h;
    q = p;
    if (*cap < (u32)((u32 *)q - (u32 *)out)) __asm__ volatile("break 0");
    for (; node != 0; node = *(u8 **)(node + 0x54)) {
        cmds = *(u32 **)(node + 0x44);
        cnt = *(s32 *)(node + 0x48) * 4;
        k = vif_sim_run_00191F70(st, D_00362270, 4);
        blk = q;
        b.type = 0x20;
        cmds += k;
        cnt -= k;
        b.b0 = 0;
        b.n = 0;
        b.w[0] = 0;
        b.w[1] = 0;
        b.w[2] = 0;
        b.w[3] = 0;
        if (*cap < (u32)(q - out) + 0x20) __asm__ volatile("break 0");
        ((PktHdr *)out)->h10++;
        *(PktBlk *)q = b;
        q += 0x20;
        if (*cap < (u32)((u32 *)q - (u32 *)out)) __asm__ volatile("break 0");
        hdrDone = 0;
        textured = 0;
        while (cnt > 0 && (flag != 0 || (pkt_room(out, q, cap) && !vtx_full(v, base)
))) {

            k = vif_sim_run_00191F70(st, cmds, cnt);
            e = st + *(s32 *)(st + 0x4074) * 16;
 cnt -= k; cmds += k;
            count = *(s32 *)e;
            if (*(s32 *)(e + 0x20) != 0) {
                b.type = 0x22;
                b.w[0] = *(volatile u32 *)(e + 0x30);
                b.w[1] = *(volatile u32 *)(e + 0x34);
                b.b0 = 0;
                b.n = 0;
                if (*(volatile s32 *)(e + 0x48) == 0) {
                    b.w[2] = *(volatile u32 *)(e + 0x30);
                    b.w[3] = *(volatile u32 *)(e + 0x34);
                } else {
                    b.w[2] = *(volatile u32 *)(e + 0x40);
                    b.w[3] = *(volatile u32 *)(e + 0x44);
                }
                *(u64 *)b.tex = (u64)*(volatile u32 *)(e + 0x50) | ((u64)*(volatile u32 *)(e + 0x54) << 32);
                textured = 1;
                hdrDone = 0;
            }
            ci = *(u32 *)(e + 4);
            ui = ci + count * 3;
            pi = ui + count * 3;
            if (count >= 0x16 || count == 0) __asm__ volatile("break 0");
            if (textured) {
                for (i = 0; i < count; i++) {
                    tt.pad = 0;
                    for (j = ci; j < ci + 3; j++) ((u32 *)(e + j * 16))[3] = 0x7F;
                    {
                        u8 *pv = (u8 *)(pi * 16 + (u32)e);
                        tt.c[0] = ((u32 *)(e + ci * 16))[0]; tt.c[1] = ((u32 *)(e + ci * 16))[1]; tt.c[2] = ((u32 *)(e + ci * 16))[2]; tt.c[3] = ((u32 *)(e + ci * 16))[3];
                        tt.c[4] = ((u32 *)(e + ci * 16))[4]; tt.c[5] = ((u32 *)(e + ci * 16))[5]; tt.c[6] = ((u32 *)(e + ci * 16))[6]; tt.c[7] = ((u32 *)(e + ci * 16))[7];
                        tt.c[8] = ((u32 *)(e + ci * 16))[8]; tt.c[9] = ((u32 *)(e + ci * 16))[9]; tt.c[10] = ((u32 *)(e + ci * 16))[10]; tt.c[11] = ((u32 *)(e + ci * 16))[11];
                        tt.uv[0] = ((u32 *)(e + ui * 16))[0]; tt.uv[1] = ((u32 *)(e + ui * 16))[1]; tt.uv[2] = ((u32 *)(e + ui * 16))[4];
                        tt.uv[3] = ((u32 *)(e + ui * 16))[5]; tt.uv[4] = ((u32 *)(e + ui * 16))[8]; tt.uv[5] = ((u32 *)(e + ui * 16))[9];
                        ci += 3;
                        ui += 3;
                        rect[0][0] = pa[0]; rect[0][2] = pa[2];
                        rect[1][0] = pb[0]; rect[1][2] = pa[2];
                        rect[2][0] = pb[0]; rect[2][2] = pb[2];
                        rect[3][0] = pa[0]; rect[3][2] = pb[2];
                        rect[4][0] = pa[0]; rect[4][2] = pa[2];
                        rp = rect;
                        tp = tri;
                        if (mtx) {
                            for (m3 = 0; m3 < 3; m3++) {
                                ((u32 *)(pv + m3 * 16))[3] = 0x3F800000;
                                sceVu0ApplyMatrix(tp[m3], (void *)mtx, pv + m3 * 16);
                            }
                        } else {
                            for (m3 = 0; m3 < 3; m3++) {
                                ((Vec4f *)tp)[m3].x = ((u32 *)(pv + m3 * 16))[0];
                                ((Vec4f *)tp)[m3].y = ((u32 *)(pv + m3 * 16))[1];
                                ((Vec4f *)tp)[m3].z = ((u32 *)(pv + m3 * 16))[2];
                                ((Vec4f *)tp)[m3].w = ((u32 *)(pv + m3 * 16))[3];
                            }
                        }
                    }
                    for (m3 = 0; m3 < 3; m3++) {
                        if (tri_hit(rect[0], rect[1], rect[2], rp[m3 + 5])) { hit = 1; goto found; }
                        if (tri_hit(rect[2], rect[3], rect[4], rp[m3 + 5])) { hit = 1; goto found; }
                    }
                    for (m3 = 0; m3 < 4; m3++) {
                        if (tri_hit(tri[0], tri[1], tri[2], rp[m3])) { hit = 1; goto found; }
                    }
                    hit = 0;
                found:
                    if (hit) {
                        tt.i[0] = (((PktHdr *)out)->h12)++; tt.i[1] = (((PktHdr *)out)->h12)++; tt.i[2] = (((PktHdr *)out)->h12)++;

                        for (c3 = 0; c3 < 3; c3++) {
                            if (0xFFFF < v - base) __asm__ volatile("break 0");
                            v->x = ((PktVtx *)(e + pi * 16))->x;
                            v->y = ((PktVtx *)(e + pi * 16))->y;
                            v->z = ((PktVtx *)(e + pi * 16))->z;
                            v->w = ((PktVtx *)(e + pi * 16))->w;
                            pi++;
                            v++;
                        }
                        __asm__("" : : : "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15"); /* matching only */
                        if (!hdrDone) {
                            blk = q;
                            if (*cap < (u32)(q - out) + 0x20) __asm__ volatile("break 0");
                            ((PktHdr *)out)->h10++;
                            *(PktBlk *)q = b;
                            q += 0x20;
                            if (*cap < (u32)((u32 *)q - (u32 *)out)) __asm__ volatile("break 0");
                            hdrDone = 1;
                            }
                        if (*cap < (u32)(q - out) + 0x20) __asm__ volatile("break 0");
                        ((PktHdr *)out)->h10++;
                        ((PktBlk *)blk)->n++;
                        *(PktTriT *)q = tt;
                        q += 0x20;
                        if (*cap < (u32)((u32 *)q - (u32 *)out)) __asm__ volatile("break 0");
                    } else {
                        pi += 3;
                    }
                }
            } else {
                for (i = 0; i < count; i++) {
                    tr.pad = 0;
                    for (j = ci; j < ci + 3; j++) ((u32 *)(e + j * 16))[3] = 0x80;
                    {
                        u8 *pv = (u8 *)(pi * 16 + (u32)e);
                        tr.c[0] = ((u32 *)(e + ci * 16))[0]; tr.c[1] = ((u32 *)(e + ci * 16))[1]; tr.c[2] = ((u32 *)(e + ci * 16))[2]; tr.c[3] = ((u32 *)(e + ci * 16))[3];
                        tr.c[4] = ((u32 *)(e + ci * 16))[4]; tr.c[5] = ((u32 *)(e + ci * 16))[5]; tr.c[6] = ((u32 *)(e + ci * 16))[6]; tr.c[7] = ((u32 *)(e + ci * 16))[7];
                        tr.c[8] = ((u32 *)(e + ci * 16))[8]; tr.c[9] = ((u32 *)(e + ci * 16))[9]; tr.c[10] = ((u32 *)(e + ci * 16))[10]; tr.c[11] = ((u32 *)(e + ci * 16))[11];
                        ci += 3;
                        rect[0][0] = pa[0]; rect[0][2] = pa[2];
                        rect[1][0] = pb[0]; rect[1][2] = pa[2];
                        rect[2][0] = pb[0]; rect[2][2] = pb[2];
                        rect[3][0] = pa[0]; rect[3][2] = pb[2];
                        rect[4][0] = pa[0]; rect[4][2] = pa[2];
                        rp = rect;
                        tp = tri;
                        if (mtx) {
                            for (m3 = 0; m3 < 3; m3++) {
                                ((u32 *)(pv + m3 * 16))[3] = 0x3F800000;
                                sceVu0ApplyMatrix(tp[m3], (void *)mtx, pv + m3 * 16);
                            }
                        } else {
                            { Vec4f *d; register Vec4f *t asm("$2") = (Vec4f *)tp; /* pin + empty asm: matching only */
                              __asm__("" : "+r"(t)); d = t;
                            for (m3 = 0; m3 < 3; m3++) { d[m3].x = ((u32 *)(pv + m3 * 16))[0]; d[m3].y = ((u32 *)(pv + m3 * 16))[1]; d[m3].z = ((u32 *)(pv + m3 * 16))[2]; d[m3].w = ((u32 *)(pv + m3 * 16))[3];  }
                            }
                        }
                    }
                    for (m3 = 0; m3 < 3; m3++) {
                        if (tri_hit(rect[0], rect[1], rect[2], rp[m3 + 5])) { hit = 1; goto found2; }
                        if (tri_hit(rect[2], rect[3], rect[4], rp[m3 + 5])) { hit = 1; goto found2; }
                    }
                    for (m3 = 0; m3 < 4; m3++) {
                        if (tri_hit(tri[0], tri[1], tri[2], rp[m3])) { hit = 1; goto found2; }
                    }
                    hit = 0;
                found2:
                    if (hit) {
                        tr.i[0] = (((PktHdr *)out)->h12)++; tr.i[1] = (((PktHdr *)out)->h12)++; tr.i[2] = (((PktHdr *)out)->h12)++;
                        for (c3 = 0; c3 < 3; c3++) {
                            if (0xFFFF < v - base) __asm__ volatile("break 0");
                            v->x = ((PktVtx *)(e + pi * 16))->x;
                            v->y = ((PktVtx *)(e + pi * 16))->y;
                            v->z = ((PktVtx *)(e + pi * 16))->z;
                            v->w = ((PktVtx *)(e + pi * 16))->w;
                            pi++;
                            v++;
                        }
                        if (*cap < (u32)(q - out) + 0x14) __asm__ volatile("break 0");
                        { register u32 t asm("$7") = ((PktHdr *)out)->h10; /* pin: matching only */
                          ((PktHdr *)out)->h10 = t + 1; }
                        ((PktBlk *)blk)->n++;
                        *(PktTri *)q = tr;
                        q += 0x14;
                        if (*cap < (u32)((u32 *)q - (u32 *)out)) __asm__ volatile("break 0");
                    } else {
                        pi += 3;
                    }
                }
            }
        }
    }
    b.type = -1;
    b.n = 0;
    b.w[0] = 0;
    b.w[1] = 0;
    b.w[2] = 0;
    b.w[3] = 0;
    if (*cap < (u32)(q - out) + 0x20) __asm__ volatile("break 0");
    ((PktHdr *)out)->h10++;
    *(PktBlk *)q = b;
    q += 0x20;
    {
        PktVtx *d;
        if (*cap < ((u32 *)q - (u32 *)out)) __asm__ volatile("break 0");
        if (*cap < ((u32 *)q - (u32 *)out) + (s16)((PktHdr *)out)->h12 * 4) __asm__ volatile("break 0");
        ((PktHdr *)out)->w8 = ((u32 *)q - (u32 *)out) * sizeof(u32);
        d = (PktVtx *)q;
        v = base;
        for (i = 0; i < (s16)((PktHdr *)out)->h12; i++) {
            d->x = v->x;
            d->y = v->y;
            *(volatile u32 *)&d->z = v->z;
            *(volatile u32 *)&d->w = 0x3F800000;
            if (mtx) sceVu0ApplyMatrix(d, (void *)mtx, d);
            v++;
            d++;
        }
        *cap = ((u32 *)q - (u32 *)out) + (s16)((PktHdr *)out)->h12 * 4;
    }
    return 0;
}

s32 map_obj_clip_project_shadow_a_00192B68(u8 *, u8 *, u8 *, u8 *, u32 *, u32 *, s32, f32 *, f32 *, s32);
s32 map_obj_clip_project_shadow_b_00194620(u8 *, u8 *, u8 *, u32 *, s32, f32 *, f32 *, s32);

static inline void init_1959E8(u8 *p) {
    if (p) {
        *(s32 *)(p + 0x0) = 0x400;
        *(s32 *)(p + 0xC) = 0;
        *(s32 *)(p + 0x8) = 0;
        *(s32 *)(p + 0x4) = 0;
        *(s16 *)(p + 0x14) = 0;
        *(s16 *)(p + 0x12) = 0;
        *(s16 *)(p + 0x10) = 0;
        *(s32 *)(p + 0x1C) = 0;
    }
}

s32 map_build_clipped_polys_001959E8(void *self, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8) {
    f32 va[4];
    f32 vb[4];
    f32 vc[4];
    f32 mn[4];
    f32 mx[4];
    f32 tmp[4];
    u32 sp70;
    u32 sp74;
    s32 count;
    u8 *tail;
    u8 *head;
    u8 *e;
    u8 *n;
    s32 i;
    s32 j;

    if (a5) {
        for (i = 0; i < 4; i++) {
            for (j = 0; j < 4; j++) {
            }
        }
    }
    sceVu0ScaleVector(va, (void *)a6, 1.0f);
    sceVu0ScaleVector(vb, (void *)a7, 1.0f);
    for (i = 0; i < 4; i++) {
        f32 x = va[i];
        f32 y = vb[i];
        if (y < x) {
            va[i] = y;
            vb[i] = x;
        }
    }
    count = 0;
    head = 0;
    for (i = 0; i < 2; i++) {
        if (i == 1 && (*(s32 *)((u8 *)self + 0x27EA0) & 0x1000)) {
            s32 v = *(s32 *)((u8 *)self + 0x27EC8) + 0x400;
            if (v == 0x44C || v == 0x44F || v == 0x450 || v == 0x451 || v == 0x452 || v == 0x448) continue;
        }
        for (j = 0; j < ((TD_004BBC00 *)self)->n; j++) {
            e = (u8 *)(j * 0xC0 + (s32)((TD_004BBC00 *)self)->tbl);
            if (*(u16 *)(e + 0x82) == 1) continue;
            if (*(u16 *)(e + 0x84) == 3) continue;
            for (n = *(u8 **)(e + 0xAC); n; n = *(u8 **)(n + 0x4C)) {
                if (*(u16 *)(n + 0x36) == i) {
                    if (a5) {
                        tmp[0] = *(f32 *)(n + 0);
                        tmp[1] = *(f32 *)(n + 4);
                        tmp[2] = *(f32 *)(n + 8);
                        tmp[3] = 1.0f;
                        sceVu0ApplyMatrix(tmp, (void *)a5, tmp);
                        mn[0] = tmp[0] - *(f32 *)(n + 0x2C);
                        mx[0] = tmp[0] + *(f32 *)(n + 0x2C);
                        mn[2] = tmp[2] - *(f32 *)(n + 0x2C);
                        mx[2] = tmp[2] + *(f32 *)(n + 0x2C);
                    } else {
                        mn[0] = *(f32 *)(n + 0) - *(f32 *)(n + 0x2C);
                        mx[0] = *(f32 *)(n + 0) + *(f32 *)(n + 0x2C);
                        mn[2] = *(f32 *)(n + 8) - *(f32 *)(n + 0x2C);
                        mx[2] = *(f32 *)(n + 8) + *(f32 *)(n + 0x2C);
                    }
                    if (mn[0] <= vb[0] && mx[0] >= va[0] && mn[2] <= vb[2] && mx[2] >= va[2]) {
                        if (!head) {
                            head = n;
                        } else {
                            *(u8 **)(tail + 0x54) = n;
                        }
                        *(u8 **)(n + 0x54) = 0;
                        tail = n;
                        count++;
                    }
                }
            }
        }
    }
    if (!head) {
        init_1959E8((u8 *)a1);
        init_1959E8((u8 *)a3);
        return 0;
    }
    if (!a3) {
        sp70 = (u32)a2 >> 2;
        map_obj_clip_project_shadow_b_00194620(self, head, (u8 *)a1, &sp70, a5, va, vb, a8);
    } else {
        sp70 = (u32)a2 >> 2;
        sp74 = (u32)a4 >> 2;
        map_obj_clip_project_shadow_a_00192B68(self, head, (u8 *)a1, (u8 *)a3, &sp70, &sp74, a5, va, vb, a8);
    }
    return count;
}

typedef struct { u8 dir : 1; u8 pad1 : 1; u8 mod : 2; u8 asp : 2; u8 tte : 1; u8 tie : 1; } DmaChcr_00195E80;
extern s32 sceDmaSendN(s32 ch, u32 *tag, s32 qwc);

void gif_send_chain_sync_00195E80(void *a, s32 b) {
    volatile DmaChcr_00195E80 *p;

    dma_sync_vif1_with_timeout_00114AC8();
    sceGsSyncPath(0, 0);
    p = (volatile DmaChcr_00195E80 *)sceDmaGetChan(2);
    sceDmaSync((s32)p, 0, 0x100);
    p->dir = 1;
    p->tte = 1;
    p->tie = 0;
    p->mod = 0;
    FlushCache(0);
    sceDmaSendN((s32)p, (u32 *)a, b);
    sceGsSyncPath(0, 0);
}

typedef struct { s32 x, y, z, w; } Q_00195F38;
typedef struct { u64 FBP : 9; u64 p0 : 7; u64 FBW : 6; u64 p1 : 2; u64 PSM : 6; u64 p2 : 2; u64 FBMSK : 32; } F_00195F38;

static inline void set_00195F38(Q_00195F38 *q, u64 v, s32 reg) {
    q->x = v & 0xFFFFFFFF;
    q->y = v >> 32;
    q->z = reg;
    q->w = 0;
}

typedef struct { u64 x0 : 11; u64 p0 : 5; u64 x1 : 11; u64 p1 : 5; u64 y0 : 11; u64 p2 : 5; u64 y1 : 11; u64 p3 : 5; } Sci_00195F38;
void map_draw_offscreen_copy_00195F38(u64 frame, u64 scissor, s32 w, s32 h) {
    Q_00195F38 buf[32];
    Q_00195F38 *head = buf;
    Q_00195F38 *tag = head;
    Q_00195F38 *p = head;
    s32 oy, ox;
    s32 r, b;

    p->x = 0x8000;
    p->y = 0x10000000;
    p->z = 0xE;
    p->w = 0;
    p++;
    set_00195F38(p++, (u64)0x8000 | ((u64)0x8000 << 32), 0x18);
    set_00195F38(p++, 0x1080108, 0x4C);
    set_00195F38(p++, (u64)0x31000108 | ((u64)1 << 32), 0x4E);
    set_00195F38(p++, 0x30000, 0x47);
    set_00195F38(p++, 6, 0);
    set_00195F38(p++, (u64)1 << 32, 1);
    set_00195F38(p++, 0x73007000, 5);
    set_00195F38(p++, 0x8D009000, 5);
    if (frame != 0) {
        ((F_00195F38 *)&frame)->FBMSK = 0;
        set_00195F38(p++, frame, 0x4C);
    } else {
        set_00195F38(p++, 0x20800D0, 0x4C);
    }
    if (scissor != 0) {
        Sci_00195F38 *sc = (Sci_00195F38 *)&scissor;
        s32 fx, fy, x0, x1, y0, y1;
        x1 = sc->x1;
        x0 = sc->x0;
        y0 = sc->y0;
        y1 = sc->y1;
        set_00195F38(p++, scissor, 0x40);
        w = x1 - x0 + 1;
        h = y1 - y0 + 1;
        ox = 0x800 - ((x1 + 1) >> 1);
        fx = ox << 4;
        ox += x0;
        oy = 0x800 - ((y1 + 1) >> 1);
        fy = oy << 4;
        oy += y0;
        set_00195F38(p++, (u64)fx | ((u64)fy << 32), 0x18);
        r = ox + w;
        b = oy + h;
    } else {
        ox = 0x800 - w / 2;
        oy = 0x800 - h / 2;
        set_00195F38(p++, (u64)(ox << 4) | ((u64)(oy << 4) << 32), 0x18);
        r = ox + w;
        b = oy + h;
    }
    set_00195F38(p++, 0x31000108, 0x4E);
    set_00195F38(p++, 0x30000, 0x47);
    set_00195F38(p++, 6, 0);
    set_00195F38(p++, (u64)0xFF000000U | ((u64)1 << 32), 1);
    set_00195F38(p++, ((u64)(oy << 4) << 16) | (u64)(ox << 4), 0xD);
    set_00195F38(p++, (u64)(r << 4) | ((u64)(b << 4) << 16), 5);
    set_00195F38(p++, 0x70000, 0x47);
    set_00195F38(p++, 0, 0x3F);
    if (frame != 0) {
        ((F_00195F38 *)&frame)->FBMSK = 0xFF000000;
        set_00195F38(p++, frame, 0x4C);
    } else {
        set_00195F38(p++, (u64)0x20800D0 | ((u64)0xFF000000U << 32), 0x4C);
    }
    tag->x |= (p - tag) - 1;
    gif_send_chain_sync_00195E80(head, p - head);
}

typedef struct { u32 w[4]; } Qw_001963F0;

static inline void set_001963F0(Qw_001963F0 *q, u64 data, u32 reg) {
    q->w[0] = data;
    q->w[2] = reg;
    q->w[3] = (u64)reg >> 32;
    q->w[1] = (u64)data >> 32;
}

static inline void tag_001963F0(Qw_001963F0 *q, u64 data, u64 reg) {
    q->w[0] = data;
    q->w[1] = (u64)data >> 32;
    q->w[2] = reg;
    q->w[3] = (u64)reg >> 32;
}

void gs_set_field_frame_001963F0(void) {
    Qw_001963F0 pkt[16];
    Qw_001963F0 *p;
    s32 field;
    u64 frame;
    u32 addr;

    gfx_get_display_buffer_00100398(&field);
    addr = (field & 1) ? 0 : 0x34000;
    frame = (addr >> 11) | ((u64)8 << 16) | ((u64)1 << 24);
    p = pkt;
    tag_001963F0(p++, 0x1000000000008003, 0xE);
    set_001963F0(p++, frame, 0x4C);
    set_001963F0(p++, ((u64)0x200 << 16) | ((u64)0x1A0 << 48), 0x40);
    set_001963F0(p++, (u64)0x7000 | ((u64)0x7300 << 32), 0x18);
    gif_send_chain_sync_00195E80(pkt, 4);
}

typedef struct { u8 pad0[8]; s32 ofs; u8 padC[6]; s16 num; } Hdr_001964C0;

extern const f32 D_00480954;
extern const f32 D_00480958;

s32 map_data_compute_bounds_001964C0(u8 *data, f32 *min, f32 *max) {
    f32 *v = (f32 *)(data + ((Hdr_001964C0 *)data)->ofs);
    s32 i;
    s32 j;

    for (i = 0; i < 3; i++) {
        min[i] = D_00480954;
        max[i] = D_00480958;
    }
    min[3] = 1.0f;
    max[3] = 1.0f;
    for (i = 0; i < ((Hdr_001964C0 *)data)->num; i++) {
        for (j = 0; j < 3; j++) {
            if (min[j] > v[j]) min[j] = v[j];
            if (max[j] < v[j]) max[j] = v[j];
        }
        v += 4;
    }
}

typedef struct { u64 FBP : 9; u64 p0 : 7; u64 FBW : 6; u64 p1 : 2; u64 PSM : 6; u64 p2 : 2; u64 FBMSK : 32; } Frame_001965A8;
typedef struct { u64 x0 : 11; u64 p0 : 5; u64 x1 : 11; u64 p1 : 5; u64 y0 : 11; u64 p2 : 5; u64 y1 : 11; u64 p3 : 5; } Sci_001965A8;
typedef struct { u8 pad0[8]; s32 x8; u8 padC[4]; s16 x10; u8 pad12[0xE]; } Hdr_001965A8;
typedef struct { u8 x0; s8 type; s16 n; u8 pad4[4]; s32 x8; s32 xC; s32 x10; s32 x14; u64 x18; } Prim_001965A8;
typedef struct { u8 r0, g0, b0, a0, r1, g1, b1, a1, r2, g2, b2, a2; u16 idx[3]; u16 x12; s16 uv[6]; } Tri_001965A8;
typedef struct { f32 s, t, q, r; } ST_001965A8;

static inline s32 log2_001965A8(s32 v) {
    s32 r = -1;
    s32 i;
    for (i = 0; i < 16; i++) {
        if ((v >> i) & 1) r = i;
    }
    return r;
}

void map_render_mesh_to_texture_001965A8(u8 *data, f32 *min, f32 *max, s32 height, u64 frame, u64 scissor) {
    ST_001965A8 st[3];
    f32 size[4];
    u64 clamp;
    u64 tex0;
    s32 tw, th, w, h;
    f32 uofs, vofs, uscale, vscale, du, dv;
    s32 i, j, k;
    f32 (*vtx)[4];
    Hdr_001965A8 *hdr;
    u8 *ptr;
    Prim_001965A8 *prim;
    Frame_001965A8 *fr = (Frame_001965A8 *)&frame;

    if (scissor == 0) {
        tw = 256;
        th = 256;
        clamp = (u64)2 | ((u64)2 << 2) | ((u64)0 << 4) | ((u64)255 << 14) | ((u64)0 << 24) | ((u64)255 << 34);
        uofs = vofs = 0.0f;
        uscale = vscale = 1.0f;
    } else {
        Sci_001965A8 *sc = (Sci_001965A8 *)&scissor;
        w = (f32)sc->x1 - (f32)sc->x0 + 1.0f;
        h = (f32)sc->y1 - (f32)sc->y0 + 1.0f;
        tw = (s32)fr->FBW << 6;
        th = height;
        clamp = (u64)2 | ((u64)2 << 2) | ((u64)(s32)sc->x0 << 4) | ((u64)(s32)sc->x1 << 14) | ((u64)(s32)sc->y0 << 24) | ((u64)(s32)sc->y1 << 34);
        uofs = (f32)sc->x0 / (f32)tw;
        vofs = (f32)sc->y0 / (f32)height;
        uscale = (f32)w / (f32)tw;
        vscale = (f32)h / (f32)height;
    }
    du = 0.5f / (f32)tw;
    dv = 0.5f / (f32)th;

    if (frame == 0) {
        tex0 = (u64)0x1A00 | ((u64)8 << 14) | ((u64)2 << 20) | ((u64)log2_001965A8(tw) << 26) | ((u64)log2_001965A8(th) << 30) | ((u64)1 << 34) | ((u64)0 << 35) | ((u64)0 << 37) | ((u64)2 << 51) | ((u64)0 << 55) | ((u64)0 << 56) | ((u64)3 << 61);
    } else {
        tex0 = (u64)(((s32)fr->FBP << 5) | ((s32)fr->FBW << 14) | ((s32)fr->PSM << 20)) | ((u64)log2_001965A8(tw) << 26) | ((u64)log2_001965A8(th) << 30) | ((u64)1 << 34) | ((u64)2 << 51) | ((u64)3 << 61);
    }

    for (k = 0; k < 3; k++) {
        size[k] = max[k] - min[k];
    }
    vtx = (f32 (*)[4])(data + ((Hdr_001965A8 *)data)->x8);

    ptr = data;
    hdr = (Hdr_001965A8 *)ptr;
    ptr += 0x20;
    i = 0;
    while (i < hdr->x10) {
        prim = (Prim_001965A8 *)ptr;
        i++;
        ptr += 0x20;
        if (prim->type == -1) break;
        prim->x14 = prim->xC = (s32)(tex0 >> 32);
        prim->x10 = prim->x8 = (s32)(tex0 & 0xFFFFFFFF);
        prim->x18 = clamp;
        for (j = 0; j < prim->n; j++) {
            switch (prim->type) {
            case 0x20: {
                Tri_001965A8 *t = (Tri_001965A8 *)ptr;
                t->r0 = t->g0 = t->b0 = t->a0 = t->r1 = t->g1 = t->b1 = t->a1 = t->r2 = t->g2 = t->b2 = t->a2 = 0x80;
                ptr += 0x14;
                i++;
                break;
            }
            case 0x22: {
                Tri_001965A8 *t = (Tri_001965A8 *)ptr;
                ptr += 0x20;
                t->r0 = t->g0 = t->b0 = t->a0 = t->r1 = t->g1 = t->b1 = t->a1 = t->r2 = t->g2 = t->b2 = t->a2 = 0x80;
                st[0].s = (vtx[t->idx[0]][0] - min[0]) / size[0];
                st[0].t = (-vtx[t->idx[0]][2] - min[2]) / size[2];
                st[1].s = (vtx[t->idx[1]][0] - min[0]) / size[0];
                st[1].t = (-vtx[t->idx[1]][2] - min[2]) / size[2];
                st[2].s = (vtx[t->idx[2]][0] - min[0]) / size[0];
                st[2].t = (-vtx[t->idx[2]][2] - min[2]) / size[2];
                {
                    ST_001965A8 *q = st;
                    for (k = 0; k < 3; k++, q++) {
                        q->s = q->s * uscale + uofs + du;
                        q->t = q->t * vscale + vofs + dv;
                    }
                }
                t->uv[0] = st[0].s * 4096.0f;
                t->uv[1] = st[0].t * 4096.0f;
                t->uv[2] = st[1].s * 4096.0f;
                t->uv[3] = st[1].t * 4096.0f;
                t->uv[4] = st[2].s * 4096.0f;
                t->uv[5] = st[2].t * 4096.0f;
                i++;
                break;
            }
            }
        }
    }
}

typedef struct { u64 x0 : 11; u64 p0 : 5; u64 x1 : 11; u64 p1 : 5; u64 y0 : 11; u64 p2 : 5; u64 y1 : 11; u64 p3 : 5; } Sci_00196DB0;

s32 map_data_compute_bounds_001964C0(u8 *data, f32 *min, f32 *max);
void map_draw_offscreen_copy_00195F38();
void md_draw_simple_2bytes_002C0CB8();
void md_draw_simple_002C0C58();
void map_render_mesh_to_texture_001965A8();
void gs_set_field_frame_001963F0(void);

static inline s32 is_00196DB0(s32 v) {
    s32 r = 0;
    if (v == 0x448) r = 1;
    if (v == 0x44E) r = 1;
    return r;
}

s32 map_render_mesh_to_texture_fit_00196DB0(u8 *ctx, u8 *data, f32 *bmin, f32 *bmax, s32 height, u64 frame, u64 scissor, f32 scale) {
    f32 min[4];
    f32 max[4];
    f32 s[4];
    f32 m[4][4];
    Sci_00196DB0 *sc;
    s32 w, h;
    s32 i, j;
    f32 t;
    f32 dx, dz;

    if (scissor != 0) {
        sc = (Sci_00196DB0 *)&scissor;
        w = (s32)sc->x1 - (s32)sc->x0 + 1;
        h = (s32)sc->y1 - (s32)sc->y0 + 1;
    } else {
        w = 256;
        h = 256;
    }
    if (!bmin || !bmax) {
        map_data_compute_bounds_001964C0(data, min, max);
    } else {
        map_data_compute_bounds_001964C0(data, min, max);
        if (bmin[0] < bmax[0]) {
            min[0] = bmin[0];
            max[0] = bmax[0];
        } else {
            min[0] = bmax[0];
            max[0] = bmin[0];
        }
        if (bmin[2] < bmax[2]) {
            min[2] = bmin[2];
            max[2] = bmax[2];
        } else {
            min[2] = bmax[2];
            max[2] = bmin[2];
        }
    }
    t = min[2];
    min[2] = -max[2];
    max[2] = -t;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            m[i][j] = 0.0f;
        }
    }
    dz = max[2] - min[2];
    dx = max[0] - min[0];
    m[1][2] = -1.0f;
    s[0] = w / dx * scale;
    s[2] = h / dz * scale;
    m[0][0] = s[0];
    m[2][1] = -s[2];
    m[3][0] = (f32)(((s32)sc->x0 >> 1) + 2048) - (dx * 0.5f + min[0]) * s[0];
    m[3][1] = (f32)(((s32)sc->y0 >> 1) + 2048) - (dz * 0.5f + min[2]) * s[2];
    m[3][2] = 1000.0f - min[1];
    m[3][3] = 1.0f;
    sceGsSyncPath(0, 0);
    gs_send_env_packet_002B8AA0();
    sceGsSyncPath(0, 0);
    ((void (*)(u64, u64, s32, s32))map_draw_offscreen_copy_00195F38)(frame, scissor, w, h);
    map_send_clear_packet_001890B8(ctx);
    map_send_draw_list_00189108(ctx);
    if (is_00196DB0(*(s32 *)(ctx + 0x27EC8) + 0x400)) {
        ((void (*)(u8 *, void *, s32, s32, s32))md_draw_simple_2bytes_002C0CB8)(data, m, sys_get_stack_top_003543C8_00105830(), 0x44, 0);
    } else {
        ((void (*)(u8 *, void *, s32))md_draw_simple_002C0C58)(data, m, sys_get_stack_top_003543C8_00105830());
    }
    sceGsSyncPath(0, 0);
    gs_set_field_frame_001963F0();
    ((void (*)(u8 *, f32 *, f32 *, s32, f32, u64, u64))map_render_mesh_to_texture_001965A8)(data, min, max, height, scale, frame, scissor);
    return 0;
}

typedef struct { u8 pad0[0x2F0]; u8 r; u8 g; u8 b; u8 pad2F3; f32 limit; f32 nearv; f32 farv; } Fog_00197170;
void func_203C380();
void func_203C378();
void func_203C3C0();
void func_203C738();
void func_203C710();
void func_203BEB0();
void func_203F4D0();
void func_203F498();
void func_203F950();
/* Strings inside the unsplit D_00480958 rodata blob; asm-label aliases keep each address a separate symbol, as in the original. */
extern char s_00480960[] __asm__("D_00480958+0x8");
extern char s_00480970[] __asm__("D_00480958+0x18");
extern char s_00480978[] __asm__("D_00480958+0x20");
extern char s_00480980[] __asm__("D_00480958+0x28");
extern char s_00480988[] __asm__("D_00480958+0x30");
extern char s_00480990[] __asm__("D_00480958+0x38");
extern char s_00480998[] __asm__("D_00480958+0x40");
extern char s_004809A0[] __asm__("D_00480958+0x48");
extern char s_004809A8[] __asm__("D_00480958+0x50");
extern char s_004809B0[] __asm__("D_00480958+0x58");
extern char s_004809B8[] __asm__("D_00480958+0x60");
extern char s_004809C0[] __asm__("D_00480958+0x68");
extern char s_004809C8[] __asm__("D_00480958+0x70");
extern char s_004809D0[] __asm__("D_00480958+0x78");

s32 map_debug_menu_handler_00197170(void *obj, s32 msg, s32 item) {
    s32 v;
    u8 unused[0x100];

    /* comma form: reproduces the original's register choice for the switch index */
    switch (((s32 (*)(void *, s32, s32))func_203C380)(obj, msg, item), msg) {
    case 0x8001:
        msg = malloc_wrapper_00127270(0x54);
        memset((void *)msg, 0, 0x54);
        func_203C378(obj, msg);
        func_203C3C0(obj, s_00480960);
        func_203C738(obj, 1, s_00480970, 0, 0, 0x30, 10);
        func_203C710(obj, 2, s_00480978, 0x40, 0, 0x10, 10);
        func_203C710(obj, 3, s_00480980, 0x80, 0, 0x10, 10);
        func_203C738(obj, 5, s_00480988, 0, 11, 0x30, 10);
        func_203C710(obj, 6, s_00480978, 0x40, 11, 0x10, 10);
        func_203C710(obj, 7, s_00480980, 0x80, 11, 0x10, 10);
        func_203C738(obj, 9, s_00480990, 0, 22, 0x30, 10);
        func_203C710(obj, 10, s_00480978, 0x40, 22, 0x10, 10);
        func_203C710(obj, 11, s_00480980, 0x80, 22, 0x10, 10);
        func_203C738(obj, 13, s_00480998, 0, 33, 0x30, 10);
        func_203C710(obj, 14, s_00480978, 0x40, 33, 0x10, 10);
        func_203C710(obj, 15, s_00480980, 0x80, 33, 0x10, 10);
        func_203C738(obj, 17, s_004809A0, 0, 44, 0x30, 10);
        func_203C710(obj, 18, s_00480978, 0x40, 44, 0x10, 10);
        func_203C710(obj, 19, s_00480980, 0x80, 44, 0x10, 10);
        func_203C738(obj, 21, s_004809A8, 0, 55, 0x30, 10);
        func_203C710(obj, 22, s_00480978, 0x40, 55, 0x10, 10);
        func_203C710(obj, 23, s_00480980, 0x80, 55, 0x10, 10);
        func_203C710(obj, 25, s_004809B0, 0, 66, 0x80, 10);
        {
            u8 *p = D_004BBC00;
            if (*(u32 *)(p + 0x27EA0) & 8) func_203BEB0(obj, 25, s_004809B8);
            else func_203BEB0(obj, 25, s_004809C0);
            }
        break;
    case 0x8006:
        if (item == 25) {
            u8 *p = D_004BBC00;
            u32 flags = *(u32 *)(p + 0x27EA0);
            if (flags & 8) *(u32 *)(p + 0x27EA0) = flags ^ 8;
            else *(u32 *)(p + 0x27EA0) = flags | 8;
        }
        {
            u8 *p = D_004BBC00;
            if (*(u32 *)(p + 0x27EA0) & 8) func_203BEB0(obj, 25, s_004809B8);
            else func_203BEB0(obj, 25, s_004809C0);
            }
        break;
    case 0x8005:
        switch (item) {
        case 2: {
            u8 *p = D_004BBC00;
            Fog_00197170 *f;
            f = (Fog_00197170 *)(p + 0x28000);
            if (f->r) f->r--;
            break;
        }        case 3: {
            u8 *p = D_004BBC00;
            Fog_00197170 *f;
            f = (Fog_00197170 *)(p + 0x28000);
            if (f->r < 255) f->r++;
            break;
        }        case 6: {
            u8 *p = D_004BBC00;
            Fog_00197170 *f;
            f = (Fog_00197170 *)(p + 0x28000);
            if (f->g) f->g--;
            break;
        }        case 7: {
            u8 *p = D_004BBC00;
            Fog_00197170 *f;
            f = (Fog_00197170 *)(p + 0x28000);
            if (f->g < 255) f->g++;
            break;
        }        case 10: {
            u8 *p = D_004BBC00;
            Fog_00197170 *f;
            f = (Fog_00197170 *)(p + 0x28000);
            if (f->b) f->b--;
            break;
        }        case 11: {
            u8 *p = D_004BBC00;
            Fog_00197170 *f;
            f = (Fog_00197170 *)(p + 0x28000);
            if (f->b < 255) f->b++;
            break;
        }        case 14: {
            u8 *p = D_004BBC00;
            Fog_00197170 *f;
            f = (Fog_00197170 *)(p + 0x28000);
            v = f->limit;
            if (v > 0) v--;
            f->limit = v;
            break;
        }
        case 15: {
            u8 *p = D_004BBC00;
            Fog_00197170 *f;
            f = (Fog_00197170 *)(p + 0x28000);
            v = f->limit;
            if (v < 255) v++;
            f->limit = v;
            break;
        }
        case 18: {
            u8 *p = D_004BBC00;
            Fog_00197170 *f;
            f = (Fog_00197170 *)(p + 0x28000);
            v = f->nearv;
            if (v > 0) v--;
            f->nearv = v;
            break;
        }
        case 19: {
            u8 *p = D_004BBC00;
            Fog_00197170 *f;
            f = (Fog_00197170 *)(p + 0x28000);
            v = f->nearv;
            if (v < 9999) v++;
            f->nearv = v;
            break;
        }
        case 22: {
            u8 *p = D_004BBC00;
            Fog_00197170 *f;
            f = (Fog_00197170 *)(p + 0x28000);
            v = f->farv;
            if (v > 0) v--;
            f->farv = v;
            break;
        }
        case 23: {
            u8 *p = D_004BBC00;
            Fog_00197170 *f;
            f = (Fog_00197170 *)(p + 0x28000);
            v = f->farv;
            if (v < 9999) v++;
            f->farv = v;
            break;
        }
        }
        map_update_fog_coefficients_001855E8(D_004BBC00);
        map_build_gs_setup_packet_001887F8(D_004BBC00);
        break;
    case 0x8009:
        switch (item) {
        case 2: {
            u8 *p = D_004BBC00;
            Fog_00197170 *f;
            f = (Fog_00197170 *)(p + 0x28000);
            if (f->r > 10) f->r -= 10;
            else f->r = 0;
            break;
        }        case 3: {
            u8 *p = D_004BBC00;
            Fog_00197170 *f;
            f = (Fog_00197170 *)(p + 0x28000);
            if (f->r < 245) f->r += 10;
            else f->r = 255;
            break;
        }        case 6: {
            u8 *p = D_004BBC00;
            Fog_00197170 *f;
            f = (Fog_00197170 *)(p + 0x28000);
            if (f->g > 10) f->g -= 10;
            else f->g = 0;
            break;
        }        case 7: {
            u8 *p = D_004BBC00;
            Fog_00197170 *f;
            f = (Fog_00197170 *)(p + 0x28000);
            if (f->g < 245) f->g += 10;
            else f->g = 255;
            break;
        }        case 10: {
            u8 *p = D_004BBC00;
            Fog_00197170 *f;
            f = (Fog_00197170 *)(p + 0x28000);
            if (f->b > 10) f->b -= 10;
            else f->b = 0;
            break;
        }        case 11: {
            u8 *p = D_004BBC00;
            Fog_00197170 *f;
            f = (Fog_00197170 *)(p + 0x28000);
            if (f->b < 245) f->b += 10;
            else f->b = 255;
            break;
        }        case 14: {
            u8 *p = D_004BBC00;
            Fog_00197170 *f;
            f = (Fog_00197170 *)(p + 0x28000);
            v = f->limit;
            if (v > 10) v -= 10; else v = 0;
            f->limit = v;
            break;
        }
        case 15: {
            u8 *p = D_004BBC00;
            Fog_00197170 *f;
            f = (Fog_00197170 *)(p + 0x28000);
            v = f->limit;
            if (v < 245) v += 10; else v = 255;
            f->limit = v;
            break;
        }
        case 18: {
            u8 *p = D_004BBC00;
            Fog_00197170 *f;
            f = (Fog_00197170 *)(p + 0x28000);
            v = f->nearv;
            if (v > 10) v -= 10; else v = 0;
            f->nearv = v;
            break;
        }
        case 19: {
            u8 *p = D_004BBC00;
            Fog_00197170 *f;
            f = (Fog_00197170 *)(p + 0x28000);
            v = f->nearv;
            if (v < 9989) v += 10; else v = 9999;
            f->nearv = v;
            break;
        }
        case 22: {
            u8 *p = D_004BBC00;
            Fog_00197170 *f;
            f = (Fog_00197170 *)(p + 0x28000);
            v = f->farv;
            if (v > 10) v -= 10; else v = 0;
            f->farv = v;
            break;
        }
        case 23: {
            u8 *p = D_004BBC00;
            Fog_00197170 *f;
            f = (Fog_00197170 *)(p + 0x28000);
            v = f->farv;
            if (v < 9989) v += 10; else v = 9999;
            f->farv = v;
            break;
        }
        }
        map_update_fog_coefficients_001855E8(D_004BBC00);
        map_build_gs_setup_packet_001887F8(D_004BBC00);
        break;
    case 0x8011:
        func_203F4D0(2);
        func_203F498(0x54);
        {
        s32 w;
        u8 *p = D_004BBC00;
        Fog_00197170 *f = (Fog_00197170 *)(p + 0x28000);
        func_203F950(s_004809C8, f->r);
        func_203F4D0(13);
        func_203F498(0x54);
        func_203F950(s_004809C8, f->g);
        func_203F4D0(24);
        func_203F498(0x54);
        func_203F950(s_004809C8, f->b);
        w = f->limit;
        func_203F4D0(35);
        func_203F498(0x54);
        func_203F950(s_004809D0, w);
        w = f->nearv;
        func_203F4D0(46);
        func_203F498(0x54);
        func_203F950(s_004809D0, w);
        w = f->farv;
        func_203F4D0(57);
        func_203F498(0x54);
        func_203F950(s_004809D0, w);
        }
        break;
    }
    return 0;
}

/* Debug font (D_00197C00) stored in .text between the two functions; taken from the user's own ROM image. */
__asm__(".section .text\n"
        "\t.incbin \"iso/SLUS_206.72.rom\", 0x97B94, 0x6C\n"
        "\t.globl D_00197C00\n"
        "D_00197C00:\n"
        "\t.incbin \"iso/SLUS_206.72.rom\", 0x97C00, 0x600\n");

f32 math_hermite_00198200(f32 t, f32 p0, f32 p1, f32 m0, f32 m1) {
    f32 h0 = (t - 1.0f) * (t - 1.0f) * (t + t + 1.0f);
    f32 h1 = t * t * (3.0f - (t + t));
    f32 h2 = (1.0f - t) * (1.0f - t) * t;
    f32 h3 = (t - 1.0f) * (t * t);

    return p0 * h0 + p1 * h1 + m0 * h2 + m1 * h3;
}

void math_hermite_vec4_00198260(f32 *p0, f32 *p1, f32 *m0, f32 *m1, f32 *out, f32 t) {
    f32 h0 = (t - 1.0f) * (t - 1.0f) * (t + t + 1.0f);
    f32 h1 = t * t * (3.0f - (t + t));
    f32 h2 = (1.0f - t) * (1.0f - t) * t;
    f32 h3 = (t - 1.0f) * (t * t);
    s32 i;

    for (i = 0; i < 4; i++) {
        *out++ = *p0++ * h0 + *p1++ * h1 + *m0++ * h2 + *m1++ * h3;
    }
}

void math_hermite_vec2_00198300(f32 *p0, f32 *p1, f32 *m0, f32 *m1, f32 *out, f32 t) {
    f32 h00 = (t - 1.0f) * (t - 1.0f) * (t + t + 1.0f);
    f32 h01 = t * t * (3.0f - (t + t));
    f32 h10 = (1.0f - t) * (1.0f - t) * t;
    f32 h11 = (t - 1.0f) * (t * t);
    s32 i;

    for (i = 1; i >= 0; i--) {
        *out++ = *p0++ * h00 + *p1++ * h01 + *m0++ * h10 + *m1++ * h11;
    }
}

f32 math_lerp_001983A0(f32 t, f32 a, f32 b) {
    return (b - a) * t + a;
}

void math_lerp_vec4_001983B0(f32 *a, f32 *b, f32 *o, f32 t) {
    s32 i;
    for (i = 3;
    i >= 0;
    i--) { *o++ = (*b - *a) * t + *a;
    a++;
    b++;
    };
}

void math_lerp_vec2_001983F0(f32 *a, f32 *b, f32 *o, f32 t) {
    s32 i;
    for (i = 1;
    i >= 0;
    i--) { *o++ = (*b - *a) * t + *a;
    a++;
    b++;
    };
}

void math_wrap_angles4_00198430(f32 *p) {
    s32 i;
    s32 n;
    for (i = 3; i >= 0; i--, p++) {
        if (*p > 3.141592653589793) {
            n = (s32)(*p / 6.283185307179586) + 1;
            *p = *p - (f32)n * 6.283185307179586;
        }
        if (*p < -3.141592653589793) {
            n = (s32)(*p / 6.283185307179586) + 1;
            *p = *p + (f32)n * 6.283185307179586;
        }
    }
}

void map_anim_track_clear_00198578(u8 *p) {
    *(s16 *)p = 0;
    *(s16 *)(p + 2) = 0;
    *(s16 *)(p + 4) = 0;
    *(s32 *)(p + 0x14) = 0;
    *(s32 *)(p + 0x18) = 0;
    *(s16 *)(p + 6) = 0;
    *(s16 *)(p + 8) = 0;
    *(s16 *)(p + 0xA) = 0;
    *(s32 *)(p + 0x24) = 0;
}

void map_anim_tracks_init_001985A0(u8 *a0) {
    s32 i;
    s32 *a = (s32 *)(a0 + 0xA0C);
    s32 *b = (s32 *)(a0 + 0xB0C);
    s32 *c = (s32 *)(a0 + 0xC0C);
    s32 *d = (s32 *)(a0 + 0xD0C);
    s32 *e = (s32 *)(a0 + 0xE0C);
    s32 *pa;
    s32 *pb;
    s32 *pc;
    s32 *pd;
    s32 *pe;
    u8 *p = a0 + 8;
    s32 v = sys_get_byte_00497A14_00100C48();
    D_00518598 = v;
    *(s32 *)(a0 + 4) = 0;
    for (i = 0;
    i < 64;
    i++, p += 0x28) map_anim_track_clear_00198578(p);
    *(s32 *)(a0 + 0xA08) = 0;
    pe = e;
    pd = d;
    pc = c;
    pb = b;
    pa = a;
    for (i = 0;
    i < 64;
    i++) { *pd++ = 0;
    *pa++ = 0;
    *pb++ = 0;
    *pc++ = 0;
    *pe++ = 0;
    };
}

typedef struct { s32 unk0; s32 unk4; s32 unk8; s32 unkC; u8 pad10[0xC]; } Entry198688;
typedef struct { s32 unk0, unk4, unk8, unkC, unk10, unk14, unk18, unk1C; Entry198688 entries[64]; } Group198688;
typedef struct { u8 pad[0x2490]; s32 unk0; Group198688 groups[64]; } Block198688;

void map_anim_work_clear_00198688(u8 *a) {
    Block198688 *p = (Block198688 *)(a + 0x28000);
    s32 i;
    s32 j;
    p->unk0 = 0;
    for (i = 0; i < 64; i++) {
        p->groups[i].unk0 = 0;
        p->groups[i].unk4 = 0;
        p->groups[i].unk8 = 0;
        p->groups[i].unkC = 0;
        p->groups[i].unk10 = 0;
        p->groups[i].unk14 = 0;
        p->groups[i].unk18 = 0;
        p->groups[i].unk1C = 0;
        for (j = 0; j < 64; j++) {
            ((Group198688 *)(a + 0x2A494))[i].entries[j].unk0 = 0;
            ((Group198688 *)(a + 0x2A494))[i].entries[j].unk4 = 0;
            ((Group198688 *)(a + 0x2A494))[i].entries[j].unk8 = 0;
            ((Group198688 *)(a + 0x2A494))[i].entries[j].unkC = 0;
        }
    }
}

typedef struct {
    u8 pad0[0x90];
    u32 num;
    u16 ids[22];
} Elem_00198770;

typedef struct {
    u32 num;
    s32 ids[0x1C7];
} Group_00198770;

typedef struct {
    u8 pad0[0xB40];
    u32 numElems;
    u8 padB44[4];
    Elem_00198770 *elems;
    u8 padB4C[0x2490 - 0xB4C];
    u32 numGroups;
    u8 pad2494[8];
    Group_00198770 groups[1];
} Work_00198770;

void map_anim_group_play_00198CB8(u8 *, s32, s32, s32);

void map_anim_start_all_00198770(u8 *base) {
    u32 i;
    u32 j;

    for (i = 0; i < ((Work_00198770 *)(base + 0x28000))->numElems; i++) {
        for (j = 0; j < ((Work_00198770 *)(base + 0x28000))->elems[i].num; j++) {
            map_anim_play_00198AF8(base, i, ((Work_00198770 *)(base + 0x28000))->elems[i].ids[j], 0);
        }
    }
    for (i = 0; i < ((Work_00198770 *)(base + 0x28000))->numGroups; i++) {
        for (j = 0; j < ((Work_00198770 *)(base + 0x28000))->groups[i].num; j++) {
            map_anim_group_play_00198CB8(base, i, ((Work_00198770 *)(base + 0x28000))->groups[i].ids[j], 0);
        }
    }
}

void math_matrix_rotate_by_order_00198918(s32 m, f32 *v, u32 o) {
    if (o == 0 || o == 3) sceVu0RotMatrixX(m, m, v[0]);
    else if (o == 4 || o == 1) sceVu0RotMatrixY(m, m, v[1]);
    else if (o == 2 || o == 5) sceVu0RotMatrixZ(m, m, v[2]);
    if (o - 1 < 2) sceVu0RotMatrixX(m, m, v[0]);
    else if (o == 0 || o == 5) sceVu0RotMatrixY(m, m, v[1]);
    else if (o - 3 < 2) sceVu0RotMatrixZ(m, m, v[2]);
    if (o - 4 < 2) sceVu0RotMatrixX(m, m, v[0]);
    else if (o - 2 < 2) sceVu0RotMatrixY(m, m, v[1]);
    else if (o < 2) sceVu0RotMatrixZ(m, m, v[2]);
}

void map_anim_stop_all_00198AB0(u8 *p) {
    s32 k;
    u16 *q;
    *(s32 *)(p + 0x28000 + 0x1588) = 0;
    q = (u16 *)(p + 0x29F64);
    for (k = 0x3F; k >= 0; k--) {
        *q = 0;
        q = (u16 *)((u8 *)q - 0x28);
    }
}

typedef struct {
    u8 pad0[8];
    s32 x8;
} Src198AF8;

typedef struct {
    u16 flags;
    u16 x2;
    u16 x4;
    u16 x6;
    u16 x8;
    u16 xA;
    u8 padC[8];
    s32 x14;
    s32 x18;
    u8 pad1C[8];
    Src198AF8 *x24;
} Ent198AF8;

typedef struct {
    u8 pad0[0x1588];
    s32 count;
    Ent198AF8 ent[64];
    u8 pad1F8C[4];
    Src198AF8 *tbl[64];
    s32 tbl2[64];
} G198AF8;

typedef struct {
    u8 pad0[0x158C];
    u16 flags;
    u16 x2;
    u16 x4;
    u16 x6;
    u16 x8;
    u16 xA;
} Row198AF8;

s32 map_anim_play_00198AF8(u8 *a, s32 b, s32 c, s32 d) {
    s32 v;
    s32 i;
    s32 f;
    s32 t;
    Row198AF8 *e;
    s32 o;
    G198AF8 *g;
    G198AF8 *g0;
    if (D_00518598 == 0) v = get_double_003514a8_00185538();
    else v = get_value_003514ac_00185528();
    g0 = (G198AF8 *)(a + 0x28000);
    f = 0;
    if (g0->tbl[c] == 0) f = g0->tbl2[c] != 0;
    e = (Row198AF8 *)g0;
    for (i = 0;
    i < 64;
    e = (Row198AF8 *)((u8 *)e + 0x28), i++) {
        if (!(e->flags & 1)) {
            g = (G198AF8 *)(a + 0x28000);
            o = i * 0x28;
            if (f) {
                ((s32 (*)(u8 *, s32, s32, s32))map_anim_stop_00198F90)(a, b, 5, f);
                g->ent[i].x14 = v;
                g->ent[i].x18 = v;
                e->x2 = d;
                e->flags = 1;
                g->count++;
                e->x4 = 5;
                e->x6 = b;
                e->x8 = c;
                e->xA = 0;
                g->ent[i].x24 = 0;
            } else {
                map_anim_stop_00198F90(a, b, g->tbl[c]->x8);
                e->flags = 1;
                e->x2 = d;
                e->x4 = g->tbl[c]->x8;
                g->ent[i].x14 = v;
                g->ent[i].x18 = v;
                ((G198AF8 *)((u8 *)g + o))->ent[0].x24 = g->tbl[c];
                t = g->count + 1;
                do { do { e->x6 = b; } while (0); } while (0);
                g->count = t;
                e->x8 = c;
                e->xA = 0;
            }
            return;
        }
    }
}

typedef struct {
    u8 pad0[8];
    s32 x8;
} Src198CB8;

typedef struct {
    u16 flags;
    u16 x2;
    u16 x4;
    u16 x6;
    u16 x8;
    u16 xA;
    s32 xC;
    s32 x10;
    s32 x14;
    s32 x18;
    u8 pad1C[8];
    Src198CB8 *x24;
} Ent198CB8;

typedef struct {
    u8 pad0[0x1588];
    s32 count;
    Ent198CB8 ent[64];
    u8 pad1F8C[4];
    Src198CB8 *tbl[64];
    s32 tbl2[64];
} G198CB8;

typedef struct {
    u8 pad0[0x158C];
    u16 flags;
    u16 x2;
    u16 x4;
    u16 x6;
    u16 x8;
    u16 xA;
} Row198CB8;

void map_anim_group_play_00198CB8(u8 *a, s32 b, s32 c, s32 d) {
    s32 v;
    s32 i;
    s32 t;
    Row198CB8 *e;
    G198CB8 *g;
    Src198CB8 *p;

    if (D_00518598 == 0) v = get_double_003514a8_00185538();
    else v = get_value_003514ac_00185528();
    for (i = 0; i < 64; i++) {
        e = (Row198CB8 *)(a + 0x28000 + i * 0x28);
        if (!(e->flags & 1)) {
            g = (G198CB8 *)(a + 0x28000);
            p = g->tbl[c];
            e->flags = 1;
            e->x2 = d;
            e->x4 = p->x8;
            g->ent[i].x14 = v;
            g->ent[i].x18 = v;
            g->ent[i].x24 = p;
            g->count++;
            e->x6 = b;
            e->x8 = c;
            e->xA = 0;
            break;
        }
    }
}

s32 map_anim_play_once_00198DC0(void *a0, s32 b, s32 c, s32 d) {
    u8 *a = a0;
    s32 v;
    s32 i;
    Row198CB8 *e;
    G198CB8 *g;
    G198CB8 *p;
    register s32 hold __asm__("$4"); /* steering only: never holds a value, keeps $4 free so the locals take the original registers */
    register s16 five __asm__("$6"); /* pinned only to reproduce the original register */

    for (i = 0; i < 64; i++) {
        e = (Row198CB8 *)(a + 0x28000 + i * 0x28);
        if ((e->flags & 1) && e->x6 == b) return 0;
    }
    if (D_00518598 == 0) v = get_double_003514a8_00185538();
    else v = get_value_003514ac_00185528();
    __asm__("" : "=r"(hold)); /* steering only: start of the range where $4 is kept free */
    for (i = 0; i < 64; i++) {
        e = (Row198CB8 *)(a + 0x28000 + i * 0x28);
        if (!(e->flags & 1)) {
            g = (G198CB8 *)(a + 0x28000);
            p = (G198CB8 *)((u8 *)g + i * 0x28);
            p->ent[0].x10 = d;
            e->x2 = 0;
            e->x8 = 0;
            p->ent[0].xC = c;
            e->x4 = 4;
            g->ent[i].x14 = v;
            g->ent[i].x18 = v;
            five = 5;
            e->flags = five;
            e->x6 = b;
            e->xA = 0;
            g->ent[i].x24 = 0;
            __asm__("" : "=r"(g) : "0"(g), "r"(hold)); /* steering only: end of that range */
            g->count++;
            break;
        }
    }
}

s32 map_anim_stop_by_element_00198F08(u8 *a, s32 b, s32 c) {
    s32 k = 0, i;
    u8 *e;
    s32 x;
    for (i = 0;
    i < 64;
    i++) { e = a + 0x28000 + i * 0x28;
    if (*(u16 *)(e + 0x158C) & 1) { if (*(u16 *)(e + 0x1592) == b) { *(s32 *)(e + 0x15A0) = x;
    *(s32 *)(e + 0x15A4) = x;
    *(u16 *)(e + 0x158C) = 0;
    *(u16 *)(e + 0x1594) = 0;
    *(u16 *)(e + 0x1596) = 0;
    (*(u32 *)(a + 0x28000 + 0x1588))--;
    *(u16 *)(e + 0x1592) = 0;
    } k++;
    if (k >= *(u32 *)(a + 0x28000 + 0x1588)) break;
    } };
}

s32 map_anim_stop_00198F90(u8 *a, s32 b, s32 c) {
    s32 k = 0, i;
    u8 *e;
    s32 x;
    for (i = 0; i < 64; i++) {
        e = a + 0x28000 + i * 0x28;
        if (*(u16 *)(e + 0x158C) & 1) {
            if (*(u16 *)(e + 0x1592) == b && *(u16 *)(e + 0x1590) == c) {
                *(s32 *)(e + 0x15A0) = x;
                *(s32 *)(e + 0x15A4) = x;
                *(u16 *)(e + 0x158C) = 0;
                *(u16 *)(e + 0x1594) = 0;
                *(u16 *)(e + 0x1596) = 0;
                (*(u32 *)(a + 0x28000 + 0x1588))--;
                *(u16 *)(e + 0x1592) = 0;
            }
            k++;
            if (k >= *(u32 *)(a + 0x28000 + 0x1588)) break;
        }
    }
}

/* len and unkA are read through unions: the original reloads len after every store to unkA. */
typedef struct {
    u16 flags;
    u16 unk2;
    union { u32 u; s32 s; } len;
    u8 pad8[0x78];
} Node199020;

typedef struct {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u16 unk6;
    u16 unk8;
    union { u16 u; s16 s; } unkA;
    u8 padC[8];
    u32 unk14;
    u32 unk18;
    u8 pad1C[8];
    Node199020 *unk24;
} Track199020;

typedef struct {
    u8 pad0[0x1588];
    u32 count;
    u8 pad158C[0x1F90 - 0x158C];
    Node199020 *first[128];
    u32 num[128];
} Pool199020;

void map_anim_track_update_00199020(u8 *a, u8 *track, u32 t) {
    Track199020 *e = (Track199020 *)track;
    s32 i;
    u32 end;
    u32 len;
    void *q; /* the pool, then the next node: one variable, as the shared register shows */
    Node199020 *cur;
    Node199020 *next;
    if (sys_get_flag_00497993_00100AA0() || (*(u32 *)(a + 0x27EA0) & 0x4000000)) {
        e->unk14 += t - e->unk18;
        e->unk18 = t;
        return;
    }
    if (t < e->unk14) {
        e->unk14 = t;
    }
    e->unk18 = t;
    cur = e->unk24;
    if (t >= cur->len.u + e->unk14) {
        if (cur->flags & 1) goto stop;
        do { } while (0); /* aligns the label below */
    again:
        i = e->unk8;
        q = a + 0x28000;
        e->unkA.u++;
        if (e->unkA.u < ((Pool199020 *)q)->num[i]) {
            /* steering: the pin only keeps the next length in $3 */
            u32 sum;
            register u32 nlen __asm__("$3");
            next = cur + 1;
            sum = cur->len.u;
            e->unk18 = t;
            e->unk24 = next;
            sum += e->unk14;
            e->unk14 = sum;
            nlen = next->len.u;
            if (nlen == 0) return;
        } else if (e->unk2) {
            if (cur->len.u + e->unk14 < t) {
                e->unk14 = t;
                e->unk18 = t;
                e->unk24 = 0;
                ((Pool199020 *)q)->count--;
                e->unk0 = 0;
                e->unk8 = 0;
                goto clear;
            }
            return;
        } else {
            e->unk14 = cur->len.u + e->unk14;
            e->unk24 = next = ((Pool199020 *)q)->first[i];
            e->unk18 = t;
            len = next->len.u;
            e->unkA.u = 0;
            if (len == 0) return;
        }
        q = e->unk24;
        end = ((Node199020 *)q)->len.u + e->unk14;
        cur = q;
        if (t < end) return;
        if (!(((Node199020 *)q)->flags & 1)) goto again;
        e->unk18 = t;
    stop:
        e->unk24 = 0;
        e->unk0 = 0;
        e->unk14 = t;
        e->unk8 = 0;
        __asm__("" : : "r"(t)); /* steering: t stays live, so the store to unk14 is not moved up */
    clear:
        e->unk6 = 0;
        e->unkA.u = 0;
    }
}

typedef struct { s32 x0; u8 pad4[0x18]; } WS_00199370;
typedef struct { u32 flags; s32 cur; u8 pad8[0x20]; WS_00199370 sub[63]; u8 pad[0x14]; } WG_00199370;
typedef struct { u8 pad[0xB40]; u32 n; s32 x; union { u8 *tbl; f32 f; } u; u8 pad2[0x1588 - 0xB4C]; u32 active; u8 pad3[0x2090 - 0x158C]; u8 *anim[64]; u32 cnt[64]; u8 pad4[0x2490 - 0x2290]; u32 n2; WG_00199370 grp[1]; } W_00199370;
void math_hermite_vec4_00198260(f32 *, f32 *, f32 *, f32 *, f32 *, f32);
void math_hermite_vec2_00198300(f32 *, f32 *, f32 *, f32 *, f32 *, f32);
void map_anim_track_update_00199020(u8 *, u8 *, u32);

typedef struct { u16 x0; u16 x2; u16 x4; u16 x6; u16 x8; u16 xA; u8 *xC; s32 x10; u32 x14; u32 x18; s32 x1C; s32 x20; u8 * x24; } E_00199370;
void map_anim_frame_update_001991F8(u8 *a, E_00199370 *e, u32 t) {
    u8 *p;
    u32 s;
    u32 n;
    if (sys_get_flag_00497993_00100AA0() != 0 || (*(s32 *)(a + 0x27EA0) & 0x4000000)) {
        e->x14 += t - e->x18;
        e->x18 = t;
        return;
    }
    s = e->x14;
    if (t < s) {
        e->x14 = t;
        s = t;
    }
    p = ((W_00199370 *)(a + 0x28000))->anim[e->x8];
    p += e->xA * 32;
    e->x18 = t;
    while (*(u32 *)(p + 4) * 2 + e->x14 <= t) {
        if (++e->xA < ((W_00199370 *)(a + 0x28000))->cnt[e->x8]) {
            e->x14 = *(u32 *)(p + 4) * 2 + e->x14; e->x18 = t;
        } else {
            if (e->x2 != 0) {
                e->x14 = t;
                e->x18 = t;
                e->x0 = 0;
                e->x8 = 0;
                e->xA = 0;
                e->x6 = 0;
                e->x24 = 0;
                ((W_00199370 *)(a + 0x28000))->active--;
                return;
            }
            e->x14 = *(u32 *)(p + 4) * 2 + e->x14; e->x18 = t; e->xA = 0;
        }
    }
}

typedef struct { u8 pad[0x60]; f32 v60[4]; u8 pad2[0x50]; } E_t_001991F8;
void map_update_00199370(void *arg) {
    u8 *a = arg;
    S64x8 m0;
    S64x8 m1;
    S64x8 m2;
    f32 v0[4];
    S64x8 m3;
    f32 v1[4];
    S64x8 m4;
    f32 v2[4];
    f32 pad[16];
    f32 w[4];
    s32 pad1;
    s32 i;
    u32 now;
    u8 *e;
    u8 *p;
    u8 *q;
    u8 *k;
    f32 *t;
    u8 *d;
    f32 r;
    f32 s;
    s32 j;
    s32 x;
    s32 z;
    s32 y;
    /* the dead initialisers and pad1 only reproduce the original's stack slot order */
    q = 0;
    k = 0;
    t = 0;
    d = 0;
    y = D_00518598;
    *(s32 *)(a + 0x46EAC) = *(s32 *)(a + 0x46EA8);
    if (y == 0) now = get_double_003514a8_00185538();
    else now = get_value_003514ac_00185528();
    {
        /* steering: register pin, only to reproduce the original's register choice in this empty loop */
        register u32 nn asm("$3");
        for (i = 0; nn = ((W_00199370 *)(a + 0x28000))->n, i < nn; i++);
    }
    for (i = 0; i < 64; i++) {
        e = a + 0x2958C + i * 0x28;
        if (!(*(u16 *)e & 1)) continue;
        p = (u8 *)&pad1;
        p = *(u8 **)(e + 0x24);
        k = p;
        if (p != 0) {
            r = (f32)(*(u32 *)(e + 0x18) - *(u32 *)(e + 0x14)) / (f32)*(u32 *)(p + 4);
            if (1.0f < r) r = 1.0f;
        }
        if (*(u16 *)(e + 4) == 3 && p != 0) {
            z = 0;
            x = 0;
            p = k;
        }
        switch (*(u16 *)(e + 4)) {
        case 4:
            chr_get_node_world_matrix_00109E98(*(u8 **)(e + 0xC), *(s32 *)(e + 0x10), &m0);
            sceVu0UnitMatrix(&m1);
            s = 1.0f / chr_get_body_field_30_0011AAD8(*(u8 **)(e + 0xC)) * 100.0f;
            ((f32 *)&m1)[10] = s;
            ((f32 *)&m1)[5] = s;
            ((f32 *)&m1)[0] = s;
            sceVu0MulMatrix(&m0, &m0, &m1);
            *(S64x8 *)((((W_00199370 *)(a + 0x28000))->u.tbl + *(u16 *)(e + 6) * 0xC0) + 0x10) = m0;
            break;
        case 5:
            if (*(u16 *)(e + 6) >= ((W_00199370 *)(a + 0x28000))->n) break;
            q = ((W_00199370 *)(a + 0x28000))->anim[*(u16 *)(e + 8)] + *(u16 *)(e + 0xA) * 32;
            sceVu0UnitMatrix(&m2);
            t = (f32 *)(q + 0x14);
            v0[3] = 1.0f;
            for (j = 0; j < 3; j++) v0[j] = ((f32 *)(q + 8))[j];
            ((s32 (*)(s32, f32 *, u32))math_matrix_rotate_by_order_00198918)((s32)&m2, v0, *(u16 *)((((W_00199370 *)(a + 0x28000))->u.tbl + *(u16 *)(e + 6) * 0xC0) + 0x86));
            for (j = 0; j < 3; j++) v0[j] = t[j] + ((E_t_001991F8 *)((W_00199370 *)(a + 0x28000))->u.tbl)[*(u16 *)(e + 6)].v60[j];
            sceVu0TransMatrix((s32)&m2, (s32)&m2, (s32)v0);
            *(S64x8 *)((((W_00199370 *)(a + 0x28000))->u.tbl + *(u16 *)(e + 6) * 0xC0) + 0x10) = m2;
            map_anim_frame_update_001991F8(a, (E_00199370 *)e, now);
            break;
        case 0:
            if (*(u16 *)(e + 6) >= ((W_00199370 *)(a + 0x28000))->n) break;
            switch (*(u16 *)(p + 2)) {
            case 0:
                ((void (*)(f32, f32 *, f32 *, f32 *))math_lerp_vec4_001983B0)(r, (f32 *)(k + 0x30), (f32 *)(k + 0x40), v1);
                break;
            case 1:
                ((void (*)(f32, f32 *, f32 *, f32 *, f32 *, f32 *))math_hermite_vec4_00198260)(r, (f32 *)(k + 0x30), (f32 *)(k + 0x40), (f32 *)(k + 0x10), (f32 *)(k + 0x20), v1);
                break;
            case 2:
                sceVu0CopyVector(v1, k + 0x40);
                break;
            }
            v1[3] = 1.0f;
            sceVu0CopyVector((((W_00199370 *)(a + 0x28000))->u.tbl + *(u16 *)(e + 6) * 0xC0) + 0x60, v1);
            sceVu0UnitMatrix(&m3);
            ((s32 (*)(s32, f32 *, u32))math_matrix_rotate_by_order_00198918)((s32)&m3, (f32 *)((((W_00199370 *)(a + 0x28000))->u.tbl + *(u16 *)(e + 6) * 0xC0) + 0x50), *(u16 *)((((W_00199370 *)(a + 0x28000))->u.tbl + *(u16 *)(e + 6) * 0xC0) + 0x86));
            sceVu0TransMatrix((s32)&m3, (s32)&m3, (s32)((((W_00199370 *)(a + 0x28000))->u.tbl + *(u16 *)(e + 6) * 0xC0) + 0x60));
            *(S64x8 *)((((W_00199370 *)(a + 0x28000))->u.tbl + *(u16 *)(e + 6) * 0xC0) + 0x10) = m3;
            map_anim_track_update_00199020(a, e, now);
            break;
        case 1:
            if (*(u16 *)(e + 6) >= ((W_00199370 *)(a + 0x28000))->n) break;
            switch (*(u16 *)(p + 2)) {
            case 0:
                ((void (*)(f32, f32 *, f32 *, f32 *))math_lerp_vec4_001983B0)(r, (f32 *)(k + 0x30), (f32 *)(k + 0x40), v2);
                break;
            case 1:
                ((void (*)(f32, f32 *, f32 *, f32 *, f32 *, f32 *))math_hermite_vec4_00198260)(r, (f32 *)(k + 0x30), (f32 *)(k + 0x40), (f32 *)(k + 0x10), (f32 *)(k + 0x20), v2);
                break;
            case 2:
                sceVu0CopyVector(v2, k + 0x40);
                break;
            }
            v2[3] = 1.0f;
            sceVu0CopyVector((((W_00199370 *)(a + 0x28000))->u.tbl + *(u16 *)(e + 6) * 0xC0) + 0x50, v2);
            math_wrap_angles4_00198430((f32 *)((((W_00199370 *)(a + 0x28000))->u.tbl + *(u16 *)(e + 6) * 0xC0) + 0x50));
            sceVu0UnitMatrix(&m4);
            ((s32 (*)(s32, f32 *, u32))math_matrix_rotate_by_order_00198918)((s32)&m4, (f32 *)((((W_00199370 *)(a + 0x28000))->u.tbl + *(u16 *)(e + 6) * 0xC0) + 0x50), *(u16 *)((((W_00199370 *)(a + 0x28000))->u.tbl + *(u16 *)(e + 6) * 0xC0) + 0x86));
            sceVu0TransMatrix((s32)&m4, (s32)&m4, (s32)((((W_00199370 *)(a + 0x28000))->u.tbl + *(u16 *)(e + 6) * 0xC0) + 0x60));
            *(S64x8 *)((((W_00199370 *)(a + 0x28000))->u.tbl + *(u16 *)(e + 6) * 0xC0) + 0x10) = m4;
            map_anim_track_update_00199020(a, e, now);
            break;
        case 2:
            if (*(u16 *)(e + 6) >= ((W_00199370 *)(a + 0x28000))->n) break;
            switch (*(u16 *)(p + 2)) {
            case 0:
                math_lerp_vec2_001983F0((f32 *)(k + 0x30), (f32 *)(k + 0x40), w, r);
                break;
            case 1:
                ((void (*)(f32, f32 *, f32 *, f32 *, f32 *, f32 *))math_hermite_vec2_00198300)(r, (f32 *)(k + 0x30), (f32 *)(k + 0x40), (f32 *)(k + 0x10), (f32 *)(k + 0x20), w);
                break;
            case 2:
                sceVu0CopyVector(w, k + 0x40);
                break;
            }
            *(f32 *)((((W_00199370 *)(a + 0x28000))->u.tbl + *(u16 *)(e + 6) * 0xC0) + 0x9C) = w[0];
            *(f32 *)((((W_00199370 *)(a + 0x28000))->u.tbl + *(u16 *)(e + 6) * 0xC0) + 0xA0) = w[1];
            map_anim_track_update_00199020(a, e, now);
            break;
        case 3:
            if (*(u16 *)(e + 6) >= ((W_00199370 *)(a + 0x28000))->n2) break;
            if (z == 0) {
                x = (s32)*(f32 *)(p + 0x40);
                if (((W_00199370 *)(a + 0x28000))->grp[*(u16 *)(e + 6)].sub[x].x0 != 0) {
                    ((W_00199370 *)(a + 0x28000))->grp[*(u16 *)(e + 6)].flags |= 1;
                    ((W_00199370 *)(a + 0x28000))->grp[*(u16 *)(e + 6)].cur = x;
                }
            }
            map_anim_track_update_00199020(a, e, now);
            break;
        default:
            __asm__ volatile("break 0");
        }
    }
}

typedef struct {
    u8 dir : 1;
    u8 p0 : 1;
    u8 mod : 2;
    u8 asp : 2;
    u8 tte : 1;
    u8 tie : 1;
} Chcr_00199CD0;

extern s32 sceDmaSendN(s32 ch, u32 *tag, s32 qwc);

void vif1_send_chain_00199CD0(u32 *tag, s32 qwc) {
    volatile Chcr_00199CD0 *ch;
    dma_sync_vif1_with_timeout_00114AC8();
    sceGsSyncPath(0, 0);
    ch = (volatile Chcr_00199CD0 *)sceDmaGetChan(2);
    ((void (*)(void *, s32, s32))sceDmaSync)(ch, 0, 0x100);
    ch->dir = 1;
    ch->tte = 1;
    ch->tie = 0;
    ch->mod = 0;
    FlushCache(0);
    sceDmaSendN((s32)ch, tag, qwc);
}

void map_update_55960_00199D78(u8 *p) {
    if (gfx_get_video_mode_flag_001003D8()) *(s32 *)(p + 0x55990) = 0;
    else gfx_draw_scene_effect_00199F78(p);
}

void map_clear_55960_00199DC0(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0x55960) = 0;
}

void map_reset_params_55960_00199DD0(void *arg) {
    u8 *o = arg;
    *(f32 *)(o + 0x55978) = 0.03f;
    *(f32 *)(o + 0x5597C) = 0.02f;
    *(f32 *)(o + 0x55980) = 0.005f;
    *(f32 *)(o + 0x55984) = 64.0f;
    *(s32 *)(o + 0x55988) = 0x60;
    *(s32 *)(o + 0x55968) = 0;
    *(s32 *)(o + 0x5596C) = 0;
    *(s32 *)(o + 0x55970) = 0;
    *(s32 *)(o + 0x55974) = 0;
    *(s32 *)(o + 0x55964) = 0;
    o[0x5598C] = 0x80;
    o[0x5598D] = 0x80;
    o[0x5598E] = 0x80;
}

s32 bit_lowest_set16_00199E48(s32 a) {
    s32 r = -1;
    s32 i;
    /* the unreachable block and gotos only reproduce the original's bnel-to-next layout */
    if (0) {
    set:
        r = i;
        goto next;
    }
    for (i = 0; i < 16;) {
        if ((a >> i) & 1) goto set;
    next:
        {
            /* register pin + empty asm: only to reproduce addiu v0 / move v1,v0 */
            register s32 j asm("$2");
            j = i + 1;
            __asm__("" : "+r"(j));
            i = j;
        }
    }
    return r;
}
