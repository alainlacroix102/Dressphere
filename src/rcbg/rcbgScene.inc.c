
extern u8 D_00481560[];
s32 *rcbg_obj_find_by_id_001A8820(u8 *p, s32 v, s32 k);
void rcbg_scene_draw_001A8BC8(u8 *p, s32 a, s32 b);
void rcbg_scene_update_depth_001A8E68(u8 *p);
void rcbg_layer_update_001A2050(u8 *p);
void D_001A8BB8(u8 *p);

void rcbg_scene_update_layers_001A8B18(u8 *p);
void rcbg_scene_draw_layers_001A8B78(u8 *p);

void rcbg_obj_remove_001A8890(u8 *p, s32 *obj) {
    s32 i;
    for (i = 0; i < *(s32 *)(p + 0xC); i++) {
        s32 *e = (*(s32 ***)(p + 0x10))[i];
        if (e == obj) {
            if (e[1]) ((void (*)(s32 *))e[1])(e);
            for (; i < *(s32 *)(p + 0xC) - 1; i++) (*(s32 ***)(p + 0x10))[i] = (*(s32 ***)(p + 0x10))[i + 1];
            *(s32 *)(p + 0xC) -= 1;
            *(s32 *)(p + 0x10) = rc_realloc_0019F200(*(s32 *)(p + 0x10), *(s32 *)(p + 0xC) * 4, D_00481560, 0x9C);
        }
    }
}

void rcbg_obj_remove_all_by_id_001A8978(u8 *p, s32 v) {
    while (rcbg_obj_count_by_id_001A87D8(p, v) > 0) rcbg_obj_remove_001A8890(p, rcbg_obj_find_by_id_001A8820(p, v, 0));
}

void rcbg_scene_update_001A89E0(u8 *p) {
    s32 i;
    for (i = 0; i < *(s32 *)(p + 0xC); i++) {
        s32 *obj = (*(s32 ***)(p + 0x10))[i];
        if (obj[2]) ((void (*)(s32 *))obj[2])(obj);
    }
    if (*(s32 *)(p + 4)) rcbg_update_camera_001A9258(p);
    rcbg_shake_update_001A8F40(p);
    rcbg_zoom_wave_update_001A90E0(p);
    rcbg_scene_update_layers_001A8B18(p);
}

void rcbg_scene_draw_post_001A8A78(u8 *p) {
    rcbg_scene_update_depth_001A8E68(p);
    rcbg_scene_draw_001A8BC8(p, 0, 1);
}

void rcbg_scene_draw_objects_001A8AA8(u8 *p) {
    s32 i;
    for (i = 0; i < *(s32 *)(p + 0xC); i++) {
        s32 *obj = (*(s32 ***)(p + 0x10))[i];
        if (obj[3]) ((void (*)(s32 *))obj[3])(obj);
    }
    rcbg_scene_draw_layers_001A8B78(p);
}

void rcbg_scene_update_layers_001A8B18(u8 *p) {
    s32 i;
    u8 *q = *(u8 **)(p + 8);
    for (i = 0; i < *(s32 *)(p + 4); i++) {
        rcbg_layer_update_001A2050(q);
        q += 0xC0;
    }
}

void rcbg_scene_draw_layers_001A8B78(u8 *p) {
    rcbg_scene_draw_001A8BC8(p, 0, 0);
    task_add_group32_002BA618((s32)D_001A8BB8, (s32)p, 0, 1);
}

void D_001A8BB8(u8 *p) {
    rcbg_scene_draw_001A8BC8(p, 1, 0);
}

typedef struct {
    u64 d[8];
} Pkt001A8BC8;

extern Pkt001A8BC8 D_00481570;
void rcbg_send_gs_regs_001A1CF0(u64 *p);
void rcbg_send_default_env_001A1DE0(void);
void rcbg_layer_draw_001A21A8(u8 *q, s32 x);

static inline s32 *get001A8BC8(void) {
    s32 *e = 0;
    if (D_00366490) e = *(s32 **)D_00366490;
    return e;
}

void rcbg_scene_draw_001A8BC8(u8 *p, s32 a, s32 b) {
    Pkt001A8BC8 pkt = D_00481570;
    s32 i;
    s32 idx;
    s32 j;
    u8 *q;
    s32 *e;

    if (a || b) {
        rc_packet_set_both_0019F2D8((s32 *)(p + 0x110), get001A8BC8()[3]);
    }
    if (*(s32 *)(p + 4) && (*(s32 *)p & 1)) {
        if (b && *(f32 *)(p + 0x108) == 0.0f) return;
        pkt.d[0] = 0x60;
        pkt.d[2] = 0x5000F;
        pkt.d[4] = 0x8000008080;
        rcbg_send_gs_regs_001A1CF0(pkt.d);
        q = *(u8 **)(p + 8);
        for (i = 0; i < *(s32 *)(p + 4); i++) {
            *(s32 *)q &= 0xFFFF7FFF;
            q += 0xC0;
        }
        i = 0;
        goto check;
        while (1) {
            q = *(u8 **)(p + 8) + idx * 0xC0;
            if (b) {
                idx = 0;
                if (*(f32 *)(p + 0x108) > *(f32 *)(q + 0x14)) {
                    j = 0;
                    goto test;
                }
            } else if (a) {
                idx = 0;
                j = *(s32 *)q >> 6;
                goto mask;
            }
            idx = *(s32 *)q >> 4;
            idx &= 1;
            j = (*(s32 *)q >> 6) ^ 1;
        mask:
            j &= 1;
        test:
            if (j) rcbg_layer_draw_001A21A8(q, idx);
            i++;
            *(s32 *)q |= 0x8000;
        check:
            if (i >= *(s32 *)(p + 4)) break;
            {
                f32 best = -1.0f;
                idx = -1;
                q = *(u8 **)(p + 8);
                for (j = 0; j < *(s32 *)(p + 4); j++) {
                    if (!(*(s32 *)q & 0x8000) && best < *(f32 *)(q + 0x14)) {
                        best = *(f32 *)(q + 0x14);
                        idx = j;
                    }
                    q += 0xC0;
                }
                if (idx == -1) break;
            }
        }
        rcbg_send_default_env_001A1DE0();
        e = get001A8BC8();
        {
            s32 d = *(s32 *)(p + 0x114) - *(s32 *)(p + 0x110);
            if (e[4] < d) e[4] = d;
        }
    }
}

static inline s32 *get001A8E68(void) {
    s32 *e = 0;
    if (D_00366490) e = *(s32 **)D_00366490;
    return e;
}

void rcbg_scene_update_depth_001A8E68(u8 *p) {
    f32 v[4];
    u8 *m;

    if (*(s32 *)(p + 0x10C) || return_zero_001A8F38()) {
        m = (u8 *)pad_get_controlled_chr_0011D300();
        if (m) {
            chr_get_position_00117068(m, &v[0], &v[1], &v[2]);
            v[3] = 1.0f;
            sceVu0ApplyMatrix(v, D_00367060, v);
            *(f32 *)(p + 0x108) = v[2] / v[3] * 0.1f;
        } else {
            *(f32 *)(p + 0x108) = 98.0f;
        }
    } else {
        *(f32 *)(p + 0x108) = 0.0f;
    }
    get001A8E68()[4] = 0;
}

s32 return_zero_001A8F38(void) {
    return 0;
}
