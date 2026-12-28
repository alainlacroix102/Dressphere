
void rcbg_pre_destroy_001A82E0(void);
void rcbg_pre_update_current_scene_001A84A8(void);
void rcbg_pre_draw_current_scene_objects_001A84D0(void);
void rcbg_pre_draw_current_scene_post_001A84F8(void);
void rcbg_dbg_draw_001A08A0(void);
void rcbg_poll_pending_001A3DC8(void);

void rcbg_destroy_001A3BD0(void) {
    if (D_00366490) {
        if (*(s32 *)D_00366490) rcbg_pre_destroy_001A82E0();
        if (tk_sys_get_debug_enable_flag_0031C620() && tk_sys_get_debug_build_flag_0031C610()) rcbg_dbg_call_1A1798_001A0690();
        if (((s32 *)D_00366490)[1]) {
            rcbg_guide_delete_001A50D8(((s32 *)D_00366490)[1]);
            ((s32 *)D_00366490)[1] = 0;
        }
        if (((s32 *)D_00366490)[4]) {
            rcdt_chunk_delete_001ACA60(((s32 *)D_00366490)[4]);
            ((s32 *)D_00366490)[4] = 0;
        }
        if (((s32 *)D_00366490)[5]) {
            rcdt_chunk_delete_001ACA60(((s32 *)D_00366490)[5]);
            ((s32 *)D_00366490)[5] = 0;
        }
        if (((s32 *)D_00366490)[6]) {
            rcdt_chunk_delete_001ACA60(((s32 *)D_00366490)[6]);
            ((s32 *)D_00366490)[6] = 0;
        }
        if (D_00366490) {
            rc_free_0019F1F8(D_00366490);
            D_00366490 = 0;
        }
    }
}

void rcbg_update_001A3CC8(void) {
    if (tk_sys_get_debug_enable_flag_0031C620() && tk_sys_get_debug_build_flag_0031C610()) rcbg_poll_pending_001A3DC8();
    if (((s32 *)D_00366490)[2] == 0) rcbg_update_load_001A3E18();
    if (D_00366490 && *(s32 *)D_00366490) rcbg_pre_update_current_scene_001A84A8();
    if (tk_sys_get_debug_enable_flag_0031C620() && tk_sys_get_debug_build_flag_0031C610()) rcbg_dbg_draw_001A08A0();
}

void rcbg_draw_current_objects_001A3D68(void) {
    if (D_00366490 && *(s32 *)D_00366490) rcbg_pre_draw_current_scene_objects_001A84D0();
}

void rcbg_draw_current_post_001A3D98(void) {
    if (D_00366490 && *(s32 *)D_00366490) rcbg_pre_draw_current_scene_post_001A84F8();
}

extern s32 t_001BEAF8(void) __asm__("func_001BEAF8");

void rcbg_poll_pending_001A3DC8(void) {
    if (*(s32 *)((u8 *)D_00366490 + 0xC) == 0) {
        s32 r = t_001BEAF8();
        if (r) {
            u8 *p = (u8 *)D_00366490;
            *(s32 *)(p + 0xC) = r;
            *(s32 *)(p + 8) = 0;
        }
    }
}

void rcbg_update_load_001A3E18(void) {
    s32 *p = (s32 *)D_00366490;
    if (p == 0 || p[0] == 0) rcbg_pre_create_default_001A8400();
    if (tk_sys_get_debug_enable_flag_0031C620() && tk_sys_get_debug_build_flag_0031C610() && ((s32 *)D_00366490)[2] == 0) stub_rcbg_dbg_001A0698();
    rcbg_add_map_special_001A3EE8(rcbg_get_map_no_001A3EA8());
    ((s32 *)D_00366490)[2] = 1;
}

s32 rcbg_get_map_no_001A3EA8(void) {
    s32 r;
    if (btl_get_scene_id_001BEAF8()) { printf(D_00481280);
    return 0;
    } r = atel_get_map_no_00147780();
    return r;
}

void rcbg_add_map_special_001A3EE8(s32 a) {
    switch (a) { case 0x61: rcbg_register_to_current_001A3F80(rcbg_fp_map61_create_001AA250());
    break;
    case 0xAD: rcbg_register_to_current_001A3F80(rcbg_fp_mapAD_create_001AA950());
    break;
    case 0x235: case 0x236: rcbg_register_to_current_001A3F80(rcbg_fp_map235_create_001AAE20());
    break;
    };
}

s32 rcbg_count_current_by_id_001A3FF0(s32 a);

static inline s32 *get001A3F80(void) {
    if (D_00366490) return *(s32 **)D_00366490;
    return 0;
}

static inline u8 *sel001A3F80(void) {
    u8 *e;
    return D_00366490 ? ((e = *(u8 **)D_00366490) ? (e = *(u8 **)(e + 8)) : 0) : 0;
}

static inline s32 *list001A3F80(void) {
    s32 *l = 0;
    if (D_00366490) l = *(s32 **)D_00366490;
    return l;
}

static inline u8 *cur001A3F80(void) {
    u8 *e = 0;
    if (D_00366490) {
        e = *(u8 **)D_00366490;
        if (e) e = *(u8 **)(e + 8); else e = 0;
    }
    return e;
}

void rcbg_register_to_current_001A3F80(s32 a) {
    if (!get001A3F80()) rcbg_pre_create_default_001A8400();
    rcbg_obj_add_001A8770((s32)sel001A3F80(), a);
}

s32 rcbg_count_current_by_id_001A3FF0(s32 a) {
    s32 *l = list001A3F80();
    s32 r = 0;
    u8 *e;
    if (l && (e = cur001A3F80())) r = rcbg_obj_count_by_id_001A87D8(e, a);
    return r;
}

extern s32 *rcbg_obj_find_by_id_001A8820(u8 *p, s32 v, s32 k);
static inline s32 *mgr_1A4050(void) { if (D_00366490) return *(s32 **)D_00366490; return 0; }
static inline s32 *cur_1A4050_s0(void) { s32 *g = 0; s32 e = 0; if (D_00366490 && (g = *(s32 **)D_00366490)) e = g[2]; else { g = 0; e = 0; } return (s32 *)e; }
s32 rcbg_find_object_current_001A4050(s32 a, s32 b) {
 s32 *g = mgr_1A4050();
 s32 r = 0;
 if (g) { s32 *q = cur_1A4050_s0(); if (q) r = ((s32 (*)(s32 *, s32, s32))rcbg_obj_find_by_id_001A8820)(q, a, b); }
 return r;
}

typedef struct { u8 x[0x120]; } Ent001A40B0;
typedef struct { s32 n; Ent001A40B0 *arr; u8 *cur; } List001A40B0;

s32 *rcbg_obj_find_by_id_001A8820(u8 *p, s32 v, s32 k);
void rcbg_obj_remove_001A8890(u8 *p, s32 *obj);

static inline List001A40B0 *list001A40B0(void) {
    List001A40B0 *l = 0;
    if (D_00366490) l = *(List001A40B0 **)D_00366490;
    return l;
}

static inline u8 *cur001A40B0(void) {
    u8 *e = 0;
    if (D_00366490) {
        e = *(u8 **)D_00366490;
        if (e) e = *(u8 **)(e + 8); else e = 0;
    }
    return e;
}

s32 rcbg_find_object_001A40B0(s32 v, s32 k) {
    List001A40B0 *l = list001A40B0();
    s32 *r = 0;
    u8 *e;
    s32 i;
    if (l && (e = cur001A40B0())) {
        r = rcbg_obj_find_by_id_001A8820(e, v, k);
        if (!r) {
            for (i = 0; i < l->n; i++) {
                r = rcbg_obj_find_by_id_001A8820((u8 *)&l->arr[i], v, k);
                if (r) break;
            }
        }
    }
    return (s32)r;
}

void rcbg_remove_from_current_001A4188(s32 *obj) {
    u8 *e;
    rcbg_obj_remove_001A8890(D_00366490 ? ((e = *(u8 **)D_00366490) ? (e = *(u8 **)(e + 8)) : 0) : 0, obj);
}

void rcbg_obj_remove_all_by_id_001A8978(u8 *p, s32 v);

static inline s32 *get_mgr_001A41B8(void) {
    s32 *r;
    if (D_00366490) r = *(s32 **)D_00366490;
    else r = 0;
    return r;
}

static inline s32 get_cur_001A41B8(void) {
    s32 *g = 0;
    s32 e = 0;
    if (D_00366490 && (g = *(s32 **)D_00366490)) e = g[2];
    else { g = 0; e = 0; }
    return (s32)e;
}

void rcbg_remove_current_objects_by_id_001A41B8(s32 v) {
    if (get_mgr_001A41B8()) {
        if (get_cur_001A41B8()) {
            rcbg_obj_remove_all_by_id_001A8978((u8 *)get_cur_001A41B8(), v);
        }
    }
}

extern char D_004812A8[];
extern char D_004812C0[];

typedef struct { u8 pad0[0x18]; s16 num; u16 pad1A; s32 tbl[0x41]; } E_001A4220;

void rcbg_parse_bin_001A4220(a)
u8 *a;
{
    s32 h[4];
    s32 buf[0x23];
    u8 *cur;
    u8 *e = 0;
    s32 n;
    s32 type;
    s32 size;

    if (rcbg_bin_chunk_type_001A44A8((s32)a)) return;
    a += 0x10;
    n = 0;
    while (1) {
        cur = a;
        type = rcbg_bin_chunk_type_001A44A8((s32)a);
        size = *(s32 *)(a + 4) << 4;
        a += 0x10;
        rcdt_chunk_set_memory_001ACAE0(h, (s32)a);
        rcdt_parser_init_001ACC78(buf);
        rcdt_parser_attach_001ACC98(buf, (s32)h);
        switch (type) {
        case 1:
            rcbg_pre_create_001A8270();
            rcbg_load_objects_001A32D0((s32)buf);
            break;
        case 2: {
            s32 *g = 0;
            if (D_00366490) g = *(s32 **)D_00366490;
            e = (u8 *)g[1] + n * 0x120;
            n++;
            rcbg_load_object_001A3378(e, (s32)buf);
            break;
        }
        case 5:
            rcbg_load_add_model_001A3738((s32)e, (s32)buf);
            break;
        case 6:
            rcbg_load_add_texture_001A3788((s32)e, (s32)buf);
            break;
        case 8: {
            u8 *r = (u8 *)rcbg_trxtex_create_001A9A40();
            rcbg_load_read_texture_pair_001A3AA8(r, (s32)buf);
            rcbg_register_to_current_001A3F80((s32)r);
            break;
        }
        case 10: {
            u8 *r = (u8 *)rcbg_trxtex_create_type6_001A9C70();
            rcbg_load_read_texture_pair_001A3AA8(r, (s32)buf);
            rcbg_register_to_current_001A3F80((s32)r);
            break;
        }
        case 11: {
            s32 *g = 0;
            E_001A4220 *q;
            s32 r;
            if (D_00366490) g = *(s32 **)D_00366490;
            if (g == 0) {
                rcbg_pre_create_default_001A8400();
                if (D_00366490) g = *(s32 **)D_00366490;
            }
            q = (E_001A4220 *)((u8 *)g[1] + *(u16 *)(cur + 0xA) * 0x120);
            if (q->tbl[q->num]) rcbg_model_delete_001A4560(q->tbl[q->num]);
            r = rcbg_model_create_001A4520();
            rcbg_load_read_model_001A3940(r, (s32)buf);
            q->tbl[q->num] = r;
            q->num++;
            break;
        }
        case 7:
            break;
        case 12:
            return;
        default:
            ((void (*)(char *, ...))dbg_printf_0019EBA0)(D_004812A8, D_00481270, 0x1F4);
            dbg_printf_0019EBA0(D_004812C0);
            break;
        }
        ((void (*)(s32 *))stub_rcdt_parser_001ACC90)(buf);
        a += size;
    }
}

s32 rcbg_bin_get_tag_001A4490(s32 i) {
    return D_00366498[i];
}

s32 rcbg_bin_chunk_type_001A44A8(s32 a) {
    s32 r = -1;
    s32 i = 0;
    while (D_00366498[i]) { if (!strncmp(a, D_00366498[i], 4)) { r = i;
    break;
    } i++;
    } return r;
}
