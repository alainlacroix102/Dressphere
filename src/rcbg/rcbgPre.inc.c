
s32 rcbg_pre_get_image_001A7E80(u8 *arg0, s32 arg1) {
    s32 r = rcbg_trx_get_frame_pixels_001A99A0(*(s32 *)(arg0 + 0xC), arg1);
    return r;
}

void rcbg_pre_update_001A7EA0(u8 *p) {
    if (*(s32 *)p & 1) { rcbg_pre_copy_clut_white_001A8000(p);
    return;
    } switch (p[0xA]) { case 1: rcbg_pre_scroll_wrap_001A8080(p);
    break;
    case 2: rcbg_pre_scroll_clear_001A8160(p);
    break;
    default: rcbg_pre_copy_frame_001A7F10(p);
    break;
    };
}

void rcbg_pre_copy_frame_001A7F10(u8 *p) {
    B400_001A7F10 *s = (B400_001A7F10 *)rcbg_pre_get_image_001A7E80(p, *(s16 *)(p + 8));
    B400_001A7F10 *d = (B400_001A7F10 *)rcbg_pre_get_work_image_001A8248(p);
    u8 *q;
    *d = *s;
    q = *(u8 **)(p + 0xC);
    rcbg_trx_set_frame_001A9738(q, *(s32 *)(q + 0x30) - 1);
}

void rcbg_pre_copy_clut_white_001A8000(u8 *p) {
    u32 *s = (u32 *)rcbg_pre_get_image_001A7E80(p, *(s16 *)(p + 8));
    u32 *d = (u32 *)rcbg_pre_get_work_image_001A8248(p);
    u8 *q = *(u8 **)(p + 0xC);
    u32 m = 0xFFFFFF;
    s32 i;
    for (i = 0xFF; i >= 0; i--) {
        *d++ = (*s++ & 0xFF000000) | m;
    }
    rcbg_trx_set_frame_001A9738(q, *(s32 *)(q + 0x30) - 1);
}

void rcbg_pre_scroll_wrap_001A8080(u8 *p) {
    s32 src = rcbg_pre_get_image_001A7E80(p, *(s16 *)(p + 8));
    s32 dst = rcbg_pre_get_work_image_001A8248(p);
    s32 k = *(s16 *)(p + 6);
    s32 n = (0x100 - k) * 4;
    memcpy_lib(dst, (u8 *)(k * 4 + src), n);
    memcpy_lib(n + dst, (u8 *)src, *(s16 *)(p + 6) * 4);
    rcbg_trx_set_frame_001A9738(*(void **)(p + 0xC), *(s32 *)(*(u8 **)(p + 0xC) + 0x30) - 1);
    if (p[0xB] < ++*(s16 *)(p + 4)) { if (++*(s16 *)(p + 6) >= 0x100) *(s16 *)(p + 6) -= 0x100;
    *(s16 *)(p + 4) = 0;
    };
}

void rcbg_pre_scroll_clear_001A8160(u8 *p) {
    s32 src = rcbg_pre_get_image_001A7E80(p, *(s16 *)(p + 8));
    s32 dst = rcbg_pre_get_work_image_001A8248(p);
    s32 k = *(s16 *)(p + 6);
    s32 n = (0x100 - k) * 4;
    memcpy_lib(dst, (u8 *)(k * 4 + src), n);
    memset_lib(dst + n, 0, *(s16 *)(p + 6) * 4);
    rcbg_trx_set_frame_001A9738(*(void **)(p + 0xC), *(s32 *)(*(u8 **)(p + 0xC) + 0x30) - 1);
    if (p[0xB] < ++*(s16 *)(p + 4)) { if (++*(s16 *)(p + 6) >= 0x100) *(s16 *)(p + 6) -= 0x100;
    *(s16 *)(p + 4) = 0;
    };
}

void rcbg_pre_set_frame_001A8240(void *arg0, s32 arg1) {
    *(s16 *)((u8 *)arg0 + 0x8) = arg1;
}

s32 rcbg_pre_get_work_image_001A8248(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0xC);
    s32 r = rcbg_trx_get_frame_pixels_001A99A0((s32)p, *(s32 *)(p + 0x30) - 1);
    return r;
}

void rcbg_pre_destroy_001A82E0(void);
void rcbg_pre_create_001A8270(void) {
    u8 *p;
    rcbg_pre_destroy_001A82E0();
    p = (u8 *)rc_calloc_0019F1A8(1, 0x14, (s32)D_00481550, 0x23);
    if (D_00366490) {
        *(u8 **)D_00366490 = p;
    }
    *(s32 *)(p + 0xC) = rc_malloc_0019F180(0x10000, (s32)D_00481550, 0x26);
}

void rcbg_obj_free_001A8610(s32);

void rcbg_pre_destroy_001A82E0(void) {
    s32 *p = 0;
    s32 i;

    if (D_00366490) p = *(s32 **)D_00366490;
    if (p == 0) return;
    for (i = 0; i < p[0]; i++) rcbg_obj_free_001A8610(p[1] + i * 0x120);
    if (p[1]) {
        rc_free_0019F1F8(p[1]);
        p[1] = 0;
    }
    if (p[3]) {
        rc_free_0019F1F8(p[3]);
        p[3] = 0;
    }
    if (D_00366490 && *(s32 *)D_00366490) {
        rc_free_0019F1F8(*(s32 *)D_00366490);
        *(s32 *)D_00366490 = 0;
    }
    cam_set_external_matrices_001B97E0(0, 0, 0, 0, 0, 1024.0f);
}

void rcbg_pre_create_default_001A8400(void) {
    s32 *p = 0;
    if (D_00366490) p = *(s32 **)D_00366490;
    if (p == 0) { p = (s32 *)rc_calloc_0019F1A8(1, 0x14, (s32)D_00481550, 0x4D);
    if (D_00366490) *(s32 **)D_00366490 = p;
    } if (p[0] == 0) { p[0] = 1;
    p[1] = rc_malloc_0019F180(0x120, (s32)D_00481550, 0x54);
    rcbg_obj_init_001A85D0((s32 *)p[1]);
    p[2] = p[1];
    };
}

void rcbg_scene_update_001A89E0(u8 *p);
void rcbg_scene_draw_post_001A8A78(u8 *p);
void rcbg_scene_draw_objects_001A8AA8(u8 *p);
void rcbg_guide_set_map_001A5188(u8 *a, s32 b);

typedef struct {
    u8 pad[0x1A];
    s16 idx;
    s32 tbl[1];
} Ent001A84A8;

static inline s32 *get001A84A8(void) {
    s32 *g = 0;
    if (D_00366490) g = *(s32 **)D_00366490;
    return g;
}

typedef struct {
    s32 a;
    s32 b;
    u8 *cur;
} Obj001A84A8;

typedef struct {
    Obj001A84A8 *obj;
} Mgr001A84A8;

static inline u8 *cur001A84A8(void) {
    Obj001A84A8 *g = 0;
    u8 *e = 0;
    if (D_00366490 && (g = ((Mgr001A84A8 *)D_00366490)->obj)) e = g->cur;
    else { g = 0; e = 0; }
    return e;
}

void rcbg_pre_update_current_scene_001A84A8(void) {
    rcbg_scene_update_001A89E0(cur001A84A8());
}

void rcbg_pre_draw_current_scene_objects_001A84D0(void) {
    rcbg_scene_draw_objects_001A8AA8(cur001A84A8());
}

void rcbg_pre_draw_current_scene_post_001A84F8(void) {
    rcbg_scene_draw_post_001A8A78(cur001A84A8());
}

void rcbg_select_scene_001A8520(s32 i) {
    s32 *g = get001A84A8();
    u8 *q;

    if (g && i >= 0 && i < g[0]) {
        g[2] = g[1] + i * 0x120;
        rcbg_load_assign_vram_001A3568((u8 *)g[2]);
        if (g[0] >= 2) q = (u8 *)g[1];
        else q = (u8 *)g[2];
        rcbg_guide_set_map_001A5188(*(u8 **)(D_00366490 + 4), ((Ent001A84A8 *)q)->tbl[((Ent001A84A8 *)q)->idx]);
    }
}

void rcbg_obj_init_001A85D0(s32 *p) {
    memset_lib((s32)p, 0, 0x120);
    p[0] = 1;
    *(f32 *)(p + 0x3F) = 10.0f;
}

extern u8 D_00481560[];

typedef struct {
    /* 0x00 */ s32 x0;
    /* 0x04 */ s32 num;
    /* 0x08 */ u8 *items;
    /* 0x0C */ s32 numObjs;
    /* 0x10 */ s32 **objs;
    /* 0x14 */ s32 x14;
    /* 0x18 */ s16 numHandles;
    /* 0x1A */ s16 x1A;
    /* 0x1C */ s32 handles[1];
} S001A8610;

void rcbg_obj_free_001A8610(s32 a) {
    S001A8610 *p = (S001A8610 *)a;
    s32 i;
    for (i = 0; i < p->num; i++) rcbg_layer_free_001A1FF0(p->items + i * 0xC0);
    p->num = 0;
    if (p->items) {
        rc_free_0019F1F8((s32)p->items);
        p->items = 0;
    }
    for (i = 0; i < p->numObjs; i++) {
        s32 *obj = p->objs[i];
        if (obj[1]) ((void (*)(s32 *))obj[1])(obj);
    }
    p->numObjs = 0;
    if (p->objs) {
        rc_free_0019F1F8((s32)p->objs);
        p->objs = 0;
    }
    if (p->x14) {
        rc_free_0019F1F8(p->x14);
        p->x14 = 0;
    }
    for (i = 0; i < p->numHandles; i++) {
        if (p->handles[i]) {
            rcbg_model_delete_001A4560(p->handles[i]);
            p->handles[i] = 0;
        }
    }
    p->numHandles = 0;
}

void rcbg_obj_add_001A8770(s32 a, s32 v) {
    S001A8610 *p = (S001A8610 *)a;
    p->numObjs++;
    p->objs = (s32 **)rc_realloc_0019F200((s32)p->objs, p->numObjs * 4, D_00481560, 0x58);
    p->objs[p->numObjs - 1] = (s32 *)v;
}

s32 rcbg_obj_count_by_id_001A87D8(u8 *p, s32 v) {
    s32 i, n = 0;
    for (i = 0; i < *(s32 *)(p + 0xC); i++) { if (**(s32 **)(*(u8 **)(p + 0x10) + i * 4) == v) n++;
    } return n;
}

s32 *rcbg_obj_find_by_id_001A8820(u8 *p, s32 v, s32 k) {
    s32 n = *(s32 *)(p + 0xC);
    s32 m = 0;
    s32 i;
    s32 *r = 0;
    for (i = 0; i < n; i++) {
        s32 *e = (*(s32 ***)(p + 0x10))[i];
        if (e[0] == v) {
            if (m == k) {
                r = e;
                break;
            }
            m++;
        }
    }
    return r;
}
