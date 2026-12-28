
void rcbg_fp_build_matrix_001A9EA8(u8 *a, s32 *b) {
    f32 v[4];
    vscale_001A9EA8(v, (f32 *)(a + 0x20), 11.377778f);
    ((void (*)(s32 *))sceVu0UnitMatrix)(b);
    ((void (*)(s32 *, u8 *))bbox_set_scale_from_vec_0019E870)(b, a + 0x30);
    ((void (*)(s32 *, s32 *, f32 *, u8 *))mat_rot_trans_yxz_002BDBC0)(b, b, v, a + 0x10);
}

static inline void Vu0Scale3_001A9F20(void *v, f32 s) {
    __asm__ volatile("lqc2 $vf31, 0x0(%0)\n\tqmtc2.ni %1, $vf30\n\t.word 0x4BDEFFD8\n\tsqc2 $vf31, 0x0(%0)" : : "r"(v), "r"(s) : "memory");
}
void rcbg_fp_get_node_matrix_x10_001A9F20(u8 *a, s32 b, s32 c) {
    chr_get_node_world_matrix_00109E98(b, c, a);
    Vu0Scale3_001A9F20(a, 10.0f);
    Vu0Scale3_001A9F20(a + 0x10, 10.0f);
    Vu0Scale3_001A9F20(a + 0x20, 10.0f);
}

s32 rcbg_fp_spawn_effects_001A9F90(u8 *p, s32 n) {
    s32 i;
    s32 r = 0;
    s32 *o;
    for (i = 0; i < n; i++, p += 0x40) {
        ppp_fp_find_by_id_0025BCB0(*(s16 *)p, 0, &o);
        if (o == 0) return r;
        pppFpResetStick(*(s16 *)p);
        switch (p[6]) {
        case 1: {
            s32 a = *(s16 *)p;
            s32 t = actor_get_model_001B20D0(*(s16 *)(p + 2));
            pppFpSetStickChr(a, t, *(s16 *)(p + 4));
            break;
        }
        case 2:
            pppFpSetStickMap(*(s16 *)p, *(s16 *)(p + 2));
            break;
        case 3: case 4:
            o[0] |= 4;
            break;
        case 5:
            o[0] |= 0x100;
            break;
        }
        o[0] |= 0x60;
        rcbg_fp_build_matrix_001A9EA8(p, o + 4);
        if (p[7]) pppFpIDon(*(u16 *)p);
        else pppFpIDoff(*(u16 *)p);
        r = 1;
    }
    return r;
}

u8 *rcbg_fp_get_effect_node_data_001AA0E8(s32 id, s32 group, s32 idx) {
    u8 *obj;
    u8 *r = 0;
    ((void (*)(s32, u8 **, s32))ppp_fp_find_by_id_0025BCB0)(id, &obj, 0);
    if (obj) {
        u8 *node = *(u8 **)(obj + 0x30);
        if (node) {
            u8 **x = *(u8 ***)(node + 8);
            if (x) {
                u8 *y = *x;
                if (y) {
                    u8 *z = y + (group * 16 + 0x28);
                    if (z) r = node + ((*(s32 **)(z + 0xC))[idx] + 0xA0);
                }
            }
        }
    }
    return r;
}

u8 *rcbg_fp_get_effect_node_data_depth_001AA188(s32 id, s32 depth, s32 group, s32 idx) {
    u8 *obj;
    u8 *r = 0;
    ((void (*)(s32, u8 **, s32))ppp_fp_find_by_id_0025BCB0)(id, &obj, 0);
    if (obj) {
        u8 *node = *(u8 **)(obj + 0x30);
        s32 i;
        for (i = 0; i < depth; i++) {
            if (node) node = *(u8 **)node;
        }
        if (node) {
            u8 **x = *(u8 ***)(node + 8);
            if (x) {
                u8 *y = *x;
                if (y) {
                    u8 *z = y + (group * 16 + 0x28);
                    if (z) r = node + ((*(s32 **)(z + 0xC))[idx] + 0xA0);
                }
            }
        }
    }
    return r;
}

s32 rcbg_fp_map61_create_001AA250(void) {
    s32 r = rc_malloc_0019F180(0x40, (s32)D_004815E8, 0x14C);
    rcbg_fp_map61_init_001AA2B8(r);
    return r;
}

void rcbg_fp_map61_delete_001AA298(s32 p) {
    stub_rcbg_fp_001AA310(p);
    rc_free_0019F1F8(p);
}

void rcbg_fp_map61_init_001AA2B8(s32 a) {
    memset_lib(a, 0, 0x40);
    *(s32 *)a = 0x20008;
    *(u8 **)(a + 4) = (u8 *)rcbg_fp_map61_create_001AA250 + 0x40;
    *(u8 **)(a + 8) = (u8 *)D_001AA318;
    *(s32 *)(a + 0xC) = 0;
}

extern u8 D_00366750[];
void D_001AA358(u8 *);

static inline void vscale_001AA358(void *d, void *s, f32 k) {
    __asm__ volatile("lqc2 $vf31, 0(%1)\n\tqmtc2.ni %2, $vf30\n\t.word 0x4BDEFFD8\n\tsqc2 $vf31, 0(%0)" : : "r"(d), "r"(s), "r"(k) : "memory");
}

static inline void qcopy_001AA358(void *d, void *s) {
    __asm__ volatile("lqc2 $vf31, 0(%1)\n\tsqc2 $vf31, 0(%0)" : : "r"(d), "r"(s) : "memory");
}

void stub_rcbg_fp_001AA310(s32 p) {
}

void D_001AA318(u8 *a) {
    if (rcbg_fp_spawn_effects_001A9F90(D_00366750, 9)) *(void (**)(u8 *))(a + 8) = D_001AA358;
}

void D_001AA358(u8 *a) {
    f32 m0[16];
    f32 m40[16];
    f32 ang[4];
    f32 pos[4];
    f32 mA0[16];
    f32 mE0[16];
    f32 m120[16];
    f32 m160[16];
    u8 *o;
    u8 *e;
    u8 *v;
    u8 *w;
    u8 *h;
    s32 i;

    if (*(s32 *)(a + 0x10) == 0) {
        e = D_00366750;
        for (i = 0; i < 9; i++, e += 0x40) {
            if (e[6] == 4) {
                h = actor_find_by_id_001B2118(*(s16 *)(e + 2));
                if (h) {
                    pppFpIDon(*(u16 *)e);
                    if (*(s32 *)(a + 0x10) == 0) {
                        rcbg_fp_get_node_matrix_x10_001A9F20((u8 *)mA0, (s32)h, *(s16 *)(e + 4));
                        *(s32 *)(a + 0x14) = 0;
                        *(s32 *)(a + 0x10) = 1;
                    }
                }
            }
        }
        if (*(s32 *)(a + 0x10)) {
            rcbg_fp_trigger_init_001AA700((s32 *)(a + 0x18), 1, 0x1E, -0.15f);
            rcbg_fp_trigger_init_001AA700((s32 *)(a + 0x2C), 4, 0x1E, 0.15f);
        }
    }
    v = rcbg_fp_light_get_vec50_001AC6F0();
    w = rcbg_fp_light_get_vec40_001AC758();
    if (v && w) {
        vscale_001AA358(ang, v, 651.8986f);
        ang[0] = ang[1] = 0.0f;
        sceVu0UnitMatrix(m0);
        ((void (*)(f32 *, f32 *, f32 *, u8 *))mat_rot_trans_yxz_002BDBC0)(m0, m0, ang, w);
        pos[0] = pos[1] = pos[2] = 0.0f;
        e = D_00366750;
        for (i = 0; i < 9; e += 0x40, i++) {
            switch (e[6]) {
            case 4:
                ppp_fp_find_by_id_0025BCB0(*(s16 *)e, 0, (s32 **)&o);
                if (o) {
                    h = actor_find_by_id_001B2118(*(s16 *)(e + 2));
                    if (h) {
                        sceVu0UnitMatrix(mA0);
                        qcopy_001AA358(&mA0[12], e + 0x10);
                        mA0[15] = 1.0f;
                        vscale_001AA358(ang, e + 0x20, 11.377778f);
                        ang[1] -= chr_get_direction_wrapped_00117518((s32)h) * 651.8986f + 1024.0f;
                        ang[0] = ang[2] = 0.0f;
                        bbox_set_scale_from_vec_0019E870((u8 *)mE0, (f32 *)(e + 0x30));
                        mat_rot_trans_yxz_002BDBC0(mE0, mE0, ang, pos);
                        rcbg_fp_get_node_matrix_x10_001A9F20((u8 *)m160, (s32)h, *(s16 *)(e + 4));
                        m160[13] = *(f32 *)(a + 0x14);
                        sceVu0UnitMatrix(m120);
                        qcopy_001AA358(&m120[12], &m160[12]);
                        sceVu0MulMatrix(m160, mE0, mA0);
                        sceVu0MulMatrix(m160, m120, m160);
                        sceVu0MulMatrix(m160, m0, m160);
                        sceVu0CopyMatrix((s32)(o + 0x10), m160);
                    }
                }
                break;
            case 3:
                ppp_fp_find_by_id_0025BCB0(*(s16 *)e, 0, (s32 **)&o);
                if (o) {
                    rcbg_fp_build_matrix_001A9EA8(e, (s32 *)m40);
                    sceVu0MulMatrix(o + 0x10, m0, m40);
                }
                break;
            }
        }
        rcbg_fp_trigger_update_001AA760(a + 0x18);
        rcbg_fp_trigger_update_001AA760(a + 0x2C);
    }
}

void rcbg_fp_trigger_init_001AA700(s32 *p, s32 a, s32 c, f32 x) {
    pppFpIDdispOff(a);
    p[0] = 0;
    p[1] = a;
    *(f32 *)&p[2] = x;
    p[3] = c;
    p[4] = 0;
}

void rcbg_fp_trigger_update_001AA760(u8 *p) {
    s32 buf[16];
    s32 *r;
    f32 f = 0.0f;
    u8 *c = rcbg_fp_light_get_vec50_001AC6F0();
    u8 *m;
    switch (*(s32 *)p) {
    case 0: {
        f32 v = *(f32 *)(p + 8);
        if ((v < f && *(f32 *)(c + 8) < v) || (f < v && v < *(f32 *)(c + 8))) {
            pppFpIDdispOn(*(u16 *)(p + 4));
            pppFpIDon(*(u16 *)(p + 4));
            *(s32 *)p = 1;
        }
        break;
    }
    case 1: {
        s32 n = *(s32 *)(p + 0x10) + 1;
        f = (f32)n / (f32)*(s32 *)(p + 0xC);
        *(s32 *)(p + 0x10) = n;
        if (n >= *(s32 *)(p + 0xC)) *(s32 *)p = 2;
        break;
    }
    case 2: {
        f32 v = *(f32 *)(p + 8);
        f = 1.0f;
        if ((v < 0.0f && v < *(f32 *)(c + 8)) || (0.0f < v && *(f32 *)(c + 8) < v)) *(s32 *)p = 3;
        break;
    }
    case 3: {
        s32 n = *(s32 *)(p + 0x10) - 1;
        f = (f32)n / (f32)*(s32 *)(p + 0xC);
        *(s32 *)(p + 0x10) = n;
        if (n <= 0) {
            pppFpIDdispOff(*(u16 *)(p + 4));
            pppFpIDoff(*(u16 *)(p + 4));
            *(s32 *)p = 0;
        }
        break;
    }
    }
    m = D_00366710 + (*(s32 *)(p + 4) << 6);
    *(f32 *)(m + 0x34) = f;
    rcbg_fp_build_matrix_001A9EA8(m, buf);
    ppp_fp_find_by_id_0025BCB0(*(s16 *)m, 0, &r);
    if (r) sceVu0CopyMatrix((s32)(r + 4), buf);
}

s32 rcbg_fp_mapAD_create_001AA950(void) {
    s32 r = rc_malloc_0019F180(0x28, (s32)D_004815E8, 0x25A);
    rcbg_fp_mapAD_init_001AAA30(r);
    return r;
}

void rcbg_fp_mapAD_delete_001AA998(s32 p) {
    stub_rcbg_fp_001AAA88(p);
    rc_free_0019F1F8(p);
}

void rcbg_fp_effect_attach_node_001AA9B8(s32 a, s32 b, s32 c) {
    s32 *r;
    ppp_fp_find_by_id_0025BCB0(a, 0, &r);
    if (r) { *r |= 0x100;
    pppFpIDon(a);
    chr_get_node_world_matrix_00109E98((u8 *)b, c, r + 4);
    };
}

void rcbg_fp_mapAD_init_001AAA30(s32 a) {
    memset_lib(a, 0, 0x28);
    *(s32 *)a = 0x20008;
    *(u8 **)(a + 4) = (u8 *)rcbg_fp_mapAD_create_001AA950 + 0x40;
    *(u8 **)(a + 8) = (u8 *)D_001AAA90;
    *(s32 *)(a + 0xC) = 0;
}

void stub_rcbg_fp_001AAA88(s32 p) {
}

void D_001AAA90(u8 *a) {
    if (*(s32 *)(a + 0x20)) {
        switch (*(s32 *)(a + 0x18)) {
        case 0:
            rcbg_fp_motion_events_type0_001AAB40(a);
            break;
        case 1:
            rcbg_fp_motion_events_type1_001AAC08(a);
            break;
        case 2:
            rcbg_fp_motion_events_type2_001AAC88(a);
            break;
        case 3:
            rcbg_fp_motion_events_type3_001AACE0(a);
            break;
        }
        (*(s32 *)(a + 0x1C))++;
    }
}

void rcbg_fp_motion_events_type0_001AAB40(u8 *a) {
    switch (*(s32 *)(a + 0x1C)) { case 0x25: rcbg_fp_effect_attach_node_001AA9B8(0x53, *(s32 *)(a + 0x10), 0x2F);
    break;
    case 0x82: pppFpSetStickChr(0x54, *(s32 *)(a + 0x10), 2);
    pppFpIDon(0x54);
    break;
    case 0xC8: pppFpIDoff(0x54);
    break;
    case 0x100: rcbg_fp_effect_attach_node_001AA9B8(0x55, *(s32 *)(a + 0x10), 0x5D);
    *(s32 *)(a + 0x20) = 0;
    break;
    };
}

void rcbg_fp_motion_events_type1_001AAC08(u8 *p) {
    switch (*(s32 *)(p + 0x1C)) { case 0: pppFpSetStickChr(0x58, *(s32 *)(p + 0x10), 2);
    pppFpIDon(0x58);
    return;
    case 0x32: pppFpSetStickChr(0x59, *(s32 *)(p + 0x10), 0x35);
    pppFpIDon(0x59);
    *(s32 *)(p + 0x20) = 0;
    break;
    };
}

void rcbg_fp_motion_events_type2_001AAC88(u8 *p) {
    if (*(s32 *)(p + 0x1C) == 0x7C) { s32 v = chr_get_locator_node_0010B5F0(*(s32 *)(p + 0x10), 8, 0);
    rcbg_fp_effect_attach_node_001AA9B8(0x4E, *(s32 *)(p + 0x10), v);
    *(s32 *)(p + 0x20) = 0;
    };
}

void rcbg_fp_motion_events_type3_001AACE0(u8 *p) {
    f32 a[4];
    f32 b[4];
    f32 c[4];
    s32 k = 0x96;
    s32 m = 0x4B;
    s32 st = *(s32 *)(p + 0x1C);
    if (st >= m) { if (st == m) { chr_get_node_world_position_00109FC8(*(s32 *)(p + 0x10), 0, 0, a);
    chr_get_locator_position_0010B548(*(s32 *)(p + 0x10), 6, (s32)b);
    pppFpSetStickChr(0x61, *(s32 *)(p + 0x10), 0);
    pppFpIDon(0x61);
    } c[0] = c[2] = c[3] = 0.0f;
    c[1] = b[1] - a[1] * 0.1f;
    pppFpSetStickPos(0x61, c);
    if (*(s32 *)(p + 0x1C) == k) *(s32 *)(p + 0x20) = 0;
    };
}

void rcbg_fp_motion_watch_setup_001AADA8(u8 *p, s32 a, s32 b, s32 c) {
    *(s32 *)(p + 0x10) = atel_get_actor_model_ctx0_00156720(a);
    *(s32 *)(p + 0x14) = atel_get_actor_model_ctx0_00156720(b);
    *(s32 *)(p + 0x18) = c;
    *(s32 *)(p + 0x20) = 1;
    *(s32 *)(p + 0x1C) = 0;
    *(s32 *)(p + 0x24) = 0;
}

void rcbg_fp_motion_watch_set_flag_001AAE10(s32 p) {
    *(s32 *)(p + 0x24) = 1;
}

s32 rcbg_fp_map235_create_001AAE20(void) {
    s32 r = rc_malloc_0019F180(0x10, (s32)D_004815E8, 0x3A3);
    rcbg_fp_map235_init_001AAE88(r);
    return r;
}

void rcbg_fp_map235_delete_001AAE68(s32 p) {
    stub_rcbg_fp_001AAEE0(p);
    rc_free_0019F1F8(p);
}

void rcbg_fp_map235_init_001AAE88(s32 a) {
    memset_lib(a, 0, 0x10);
    *(s32 *)a = 0x20008;
    *(u8 **)(a + 4) = (u8 *)rcbg_fp_map235_create_001AAE20 + 0x40;
    *(u8 **)(a + 8) = (u8 *)D_001AAEE8;
    *(s32 *)(a + 0xC) = 0;
}

typedef struct {
    s16 id;
    u8 pad2[4];
    u8 type;
    u8 pad7[0x39];
} Ent001AAEE0;

extern u8 D_00366990[];
u8 *rcbg_fp_get_effect_node_data_depth_001AA188(s32, s32, s32, s32);
void ppp_build_scaled_matrix_002587F8(u8 *);
s32 map_obj_set_matrix_00184210(s32, void *);
void D_001AAF28(void);

void stub_rcbg_fp_001AAEE0(s32 p) {
}

void D_001AAEE8(u8 *a) {
    if (rcbg_fp_spawn_effects_001A9F90(D_00366990, 3)) *(void (**)(void))(a + 8) = D_001AAF28;
}

void D_001AAF28(void) {
    f32 m[16];
    u8 *q;
    u8 *r;
    u8 *v = rcbg_fp_get_matrix_001AC7A0();
    if (v) {
        u8 *a = rcbg_fp_get_effect_node_data_001AA0E8(0x5A, 6, 2);
        u8 *b = rcbg_fp_get_effect_node_data_depth_001AA188(0x5A, 1, 6, 2);
        if (a && b) {
            Ent001AAEE0 *e;
            s32 i;
            sceVu0CopyMatrix((s32)a, v);
            *(a + 0xE5) = 1;
            sceVu0CopyMatrix((s32)m, v);
            m[12] = m[13] = m[14] = 0.0f;
            *(f32 *)(b + 4) = 32768.0f - *(f32 *)(a + 0xB8);
            *(f32 *)(b + 0x10) = 32768.0f - *(f32 *)(a + 0xC4);
            e = (Ent001AAEE0 *)D_00366990;
            for (i = 0; i < 3; i++, e++) {
                if (e->type == 5) {
                    ((void (*)(s32, u8 **, u8 **))ppp_fp_find_by_id_0025BCB0)(e->id, &q, &r);
                    if (q) {
                        ppp_build_scaled_matrix_002587F8(q);
                        sceVu0MulMatrix(r + 0x10, v, D_00556620);
                    }
                }
            }
            map_obj_set_matrix_00184210(0xA, m);
        }
    }
}

void rcbg_fp_init_001AB070(void) {
    rcbg_create_001A3B18();
}

void rcbg_fp_exit_001AB078(void) {
    if (D_00366490) rcbg_destroy_001A3BD0();
}

void rcbg_fp_set_data_001AB098(s32 a) {
    if (D_00366490 && a) { rcbg_parse_bin_001A4220();
    rcbg_select_scene_001A8520(0);
    };
}

void rcbg_fp_update_001AB0D8(void) {
    if (D_00366490) rcbg_update_001A3CC8();
}

void rcbg_fp_draw_objects_001AB0F8(void) {
    if (D_00366490) rcbg_draw_current_objects_001A3D68();
}

void rcbg_fp_draw_post_001AB118(void) {
    if (D_00366490) rcbg_draw_current_post_001A3D98();
}

static inline void g_001AB138(u8 **out) {
    s32 *g = *(s32 **)D_00366490;
    if (g) *out = (u8 *)g[2]; else *out = 0;
}
void rcbg_fp_set_depth_flag_001AB138(s32 a) {
    u8 *p;
    if (D_00366490) { g_001AB138(&p); *(s32 *)(p + 0x10C) = a; }
}
__asm__(".balign 8");
void rcbg_fp_select_scene_001AB168(s32 a) {
    if (D_00366490) rcbg_select_scene_001A8520(a);
}
__asm__(".balign 8");
s32 return_zero_001AB188(void) {
    return 0;
}
void stub_rcbg_fp_001AB190(void) {
}
void stub_rcbg_fp_001AB198(void) {
}
__asm__(".balign 8");

s32 rcbg_fp_get_layer_count_001AB1A0(void) {
    s32 *p = (s32 *)D_00366490;
    s32 r = 0;
    if (p != 0) { s32 q = p[0];
    if (q != 0) q = *(s32 *)(q + 8);
    else q = 0;
    if (q != 0) r = *(s32 *)(q + 4);
    } return r;
}

static inline u8 *tbl_001AB1D0(void) {
    u8 *q = 0;
    if (D_00366490 != 0 && *(u8 **)D_00366490 != 0) q = *(u8 **)(*(u8 **)D_00366490 + 8);
    return q;
}
void rcbg_fp_layer_show_001AB1D0(s32 i) {
    s32 n = rcbg_fp_get_layer_count_001AB1A0();
    if (i < n) {
        u8 *b = *(u8 **)(tbl_001AB1D0() + 8);
        s32 k = i * 0xC0;
        *(u32 *)(b + k) &= 0xFFFFFFFE;
    }
}

void rcbg_fp_layer_hide_001AB240(s32 i) {
    if (i < rcbg_fp_get_layer_count_001AB1A0()) { u8 *t = 0;
    s32 *g = *(s32 **)&D_00366490;
    if (g != 0) { s32 h = *g;
    if (h != 0) t = *(u8 **)(h + 8);
    } t = *(u8 **)(t + 8) + i * 0xC0;
    *(u32 *)(t + 0x0) |= 0x1;
    };
}

void rcbg_fp_layer_set_pos_001AB2A8(s32 i, s32 b, s32 c) {
    if (i < rcbg_fp_get_layer_count_001AB1A0()) { u8 *t = 0;
    s32 *g = *(s32 **)&D_00366490;
    if (g != 0) { s32 h = *g;
    if (h != 0) t = *(u8 **)(h + 8);
    } t = *(u8 **)(t + 8) + i * 0xC0;
    *(s32 *)(t + 0xC) = b;
    *(s32 *)(t + 0x10) = c;
    };
}

static inline u8 *tbl_001AB320(void) {
    u8 *q = 0;
    if (D_00366490 != 0 && *(u8 **)D_00366490 != 0) q = *(u8 **)(*(u8 **)D_00366490 + 8);
    return q;
}
s32 rcbg_fp_layer_get_x_001AB320(s32 i) {
    s32 n = rcbg_fp_get_layer_count_001AB1A0();
    s32 r = 0;
    if (i < n) {
        u8 *b = *(u8 **)(tbl_001AB320() + 8);
        s32 k = i * 0xC0;
        r = *(s32 *)(b + k + 0xc);
    }
    return r;
}

static inline u8 *tbl_001AB388(void) {
    u8 *q = 0;
    if (D_00366490 != 0 && *(u8 **)D_00366490 != 0) q = *(u8 **)(*(u8 **)D_00366490 + 8);
    return q;
}
s32 rcbg_fp_layer_get_y_001AB388(s32 i) {
    s32 n = rcbg_fp_get_layer_count_001AB1A0();
    s32 r = 0;
    if (i < n) {
        u8 *b = *(u8 **)(tbl_001AB388() + 8);
        s32 k = i * 0xC0;
        r = *(s32 *)(b + k + 0x10);
    }
    return r;
}

static inline u8 *tbl_001AB3F0(void) {
    u8 *q = 0;
    if (D_00366490 != 0 && *(u8 **)D_00366490 != 0) q = *(u8 **)(*(u8 **)D_00366490 + 8);
    return q;
}
void rcbg_fp_layer_set_f14_001AB3F0(s32 i, f32 v) {
    s32 n = rcbg_fp_get_layer_count_001AB1A0();
    if (i < n) {
        u8 *b = *(u8 **)(tbl_001AB3F0() + 8);
        s32 k = i * 0xC0;
        *(f32 *)(b + k + 0x14) = v;
    }
}

static inline u8 *tbl_001AB458(void) {
    u8 *q = 0;
    if (D_00366490 != 0 && *(u8 **)D_00366490 != 0) q = *(u8 **)(*(u8 **)D_00366490 + 8);
    return q;
}
f32 rcbg_fp_layer_get_f14_001AB458(s32 i) {
    s32 n = rcbg_fp_get_layer_count_001AB1A0();
    f32 r = 0.0f;
    if (i < n) {
        u8 *b = *(u8 **)(tbl_001AB458() + 8);
        s32 k = i * 0xC0;
        r = *(f32 *)(b + k + 0x14);
    }
    return r;
}

void rcbg_fp_layer_set_v24_001AB4B8(s32 i, s32 b, s32 c) {
    if (i < rcbg_fp_get_layer_count_001AB1A0()) { u8 *t = 0;
    s32 *g = *(s32 **)&D_00366490;
    if (g != 0) { s32 h = *g;
    if (h != 0) t = *(u8 **)(h + 8);
    } t = *(u8 **)(t + 8) + i * 0xC0;
    *(s32 *)(t + 0x24) = b;
    *(s32 *)(t + 0x28) = c;
    };
}

static inline u8 *tbl_001AB530(void) {
    u8 *q = 0;
    if (D_00366490 != 0 && *(u8 **)D_00366490 != 0) q = *(u8 **)(*(u8 **)D_00366490 + 8);
    return q;
}
s32 rcbg_fp_layer_get_v24_001AB530(s32 i) {
    s32 n = rcbg_fp_get_layer_count_001AB1A0();
    s32 r = 0;
    if (i < n) {
        u8 *b = *(u8 **)(tbl_001AB530() + 8);
        s32 k = i * 0xC0;
        r = *(s32 *)(b + k + 0x24);
    }
    return r;
}

static inline u8 *tbl_001AB598(void) {
    u8 *q = 0;
    if (D_00366490 != 0 && *(u8 **)D_00366490 != 0) q = *(u8 **)(*(u8 **)D_00366490 + 8);
    return q;
}
s32 rcbg_fp_layer_get_v28_001AB598(s32 i) {
    s32 n = rcbg_fp_get_layer_count_001AB1A0();
    s32 r = 0;
    if (i < n) {
        u8 *b = *(u8 **)(tbl_001AB598() + 8);
        s32 k = i * 0xC0;
        r = *(s32 *)(b + k + 0x28);
    }
    return r;
}

void rcbg_fp_layer_set_size_001AB600(s32 i, s32 b, s32 c) {
    if (i < rcbg_fp_get_layer_count_001AB1A0()) { u8 *t = 0;
    s32 *g = *(s32 **)&D_00366490;
    if (g != 0) { s32 h = *g;
    if (h != 0) t = *(u8 **)(h + 8);
    } t = *(u8 **)(t + 8) + i * 0xC0;
    *(s32 *)(t + 0x4) = b;
    *(s32 *)(t + 0x8) = c;
    };
}

static inline u8 *tbl_001AB678(void) {
    u8 *q = 0;
    if (D_00366490 != 0 && *(u8 **)D_00366490 != 0) q = *(u8 **)(*(u8 **)D_00366490 + 8);
    return q;
}
s32 rcbg_fp_layer_get_width_001AB678(s32 i) {
    s32 n = rcbg_fp_get_layer_count_001AB1A0();
    s32 r = 0;
    if (i < n) {
        u8 *b = *(u8 **)(tbl_001AB678() + 8);
        s32 k = i * 0xC0;
        r = *(s32 *)(b + k + 0x4);
    }
    return r;
}

static inline u8 *tbl_001AB6E0(void) {
    u8 *q = 0;
    if (D_00366490 != 0 && *(u8 **)D_00366490 != 0) q = *(u8 **)(*(u8 **)D_00366490 + 8);
    return q;
}
s32 rcbg_fp_layer_get_height_001AB6E0(s32 i) {
    s32 n = rcbg_fp_get_layer_count_001AB1A0();
    s32 r = 0;
    if (i < n) {
        u8 *b = *(u8 **)(tbl_001AB6E0() + 8);
        s32 k = i * 0xC0;
        r = *(s32 *)(b + k + 0x8);
    }
    return r;
}

static inline u8 *tbl_001AB748(void) {
    u8 *q = 0;
    if (D_00366490 != 0 && *(u8 **)D_00366490 != 0) q = *(u8 **)(*(u8 **)D_00366490 + 8);
    return q;
}
void rcbg_fp_layer_set_alpha_001AB748(s32 i, s32 v) {
    if (i < rcbg_fp_get_layer_count_001AB1A0()) {
        u8 *b = *(u8 **)(tbl_001AB748() + 8);
        s32 k = i * 0xC0;
        *(u8 *)(b + k + 0x43) = v;
    }
}

static inline u8 *tbl_001AB7B0(void) {
    u8 *q = 0;
    if (D_00366490 != 0 && *(u8 **)D_00366490 != 0) q = *(u8 **)(*(u8 **)D_00366490 + 8);
    return q;
}
s32 rcbg_fp_layer_get_alpha_001AB7B0(s32 i) {
    s32 n = rcbg_fp_get_layer_count_001AB1A0();
    s32 r = 0;
    if (i < n) {
        u8 *b = *(u8 **)(tbl_001AB7B0() + 8);
        s32 k = i * 0xC0;
        r = *(u8 *)(b + k + 0x43);
    }
    return r;
}

static inline u8 *tbl_001AB818(void) {
    u8 *q = 0;
    if (D_00366490 != 0 && *(u8 **)D_00366490 != 0) q = *(u8 **)(*(u8 **)D_00366490 + 8);
    return q;
}
s32 rcbg_fp_layer_get_anim_count_001AB818(s32 i) {
    s32 n = rcbg_fp_get_layer_count_001AB1A0();
    s32 r = 0;
    if (i < n) {
        u8 *b = *(u8 **)(tbl_001AB818() + 8);
        s32 k = i * 0xC0;
        r = *(s32 *)(b + k + 0x98);
    }
    return r;
}

static inline u8 *tbl_001AB880(void) {
    u8 *q = 0;
    if (D_00366490 != 0 && *(u8 **)D_00366490 != 0) q = *(u8 **)(*(u8 **)D_00366490 + 8);
    return q;
}
void rcbg_fp_layer_set_anim_frame_001AB880(s32 i, s32 v) {
    if (i < rcbg_fp_get_layer_count_001AB1A0()) {
        u8 *b = *(u8 **)(tbl_001AB880() + 8);
        s32 k = i * 0xC0;
        *(s16 *)(b + k + 0x96) = v;
    }
}

void rcbg_fp_layer_anim_pause_001AB8E8(s32 i) {
    if (i < rcbg_fp_get_layer_count_001AB1A0()) { u8 *t = 0;
    s32 *g = *(s32 **)&D_00366490;
    if (g != 0) { s32 h = *g;
    if (h != 0) t = *(u8 **)(h + 8);
    } t = *(u8 **)(t + 8) + i * 0xC0;
    *(u32 *)(t + 0x90) |= 0x1;
    };
}

static inline u8 *tbl_001AB950(void) {
    u8 *q = 0;
    if (D_00366490 != 0 && *(u8 **)D_00366490 != 0) q = *(u8 **)(*(u8 **)D_00366490 + 8);
    return q;
}
void rcbg_fp_layer_anim_resume_001AB950(s32 i) {
    s32 n = rcbg_fp_get_layer_count_001AB1A0();
    if (i < n) {
        u8 *b = *(u8 **)(tbl_001AB950() + 8);
        s32 k = i * 0xC0;
        *(u32 *)(b + k + 0x90) &= 0xFFFFFFFE;
    }
}

void rcbg_fp_layer_anim_set_noadvance_001AB9C0(s32 i) {
    if (i < rcbg_fp_get_layer_count_001AB1A0()) { u8 *t = 0;
    s32 *g = *(s32 **)&D_00366490;
    if (g != 0) { s32 h = *g;
    if (h != 0) t = *(u8 **)(h + 8);
    } t = *(u8 **)(t + 8) + i * 0xC0;
    *(u32 *)(t + 0x90) |= 0x2;
    };
}

static inline u8 *tbl_001ABA28(void) {
    u8 *q = 0;
    if (D_00366490 != 0 && *(u8 **)D_00366490 != 0) q = *(u8 **)(*(u8 **)D_00366490 + 8);
    return q;
}
void rcbg_fp_layer_anim_clear_noadvance_001ABA28(s32 i) {
    s32 n = rcbg_fp_get_layer_count_001AB1A0();
    if (i < n) {
        u8 *b = *(u8 **)(tbl_001ABA28() + 8);
        s32 k = i * 0xC0;
        *(u32 *)(b + k + 0x90) &= 0xFFFFFFFD;
    }
}

static inline u8 *tbl_001ABA98(void) {
    u8 *q = 0;
    if (D_00366490 != 0 && *(u8 **)D_00366490 != 0) q = *(u8 **)(*(u8 **)D_00366490 + 8);
    return q;
}
void rcbg_fp_layer_anim_set_loop_mode_001ABA98(s32 i, s32 v) {
    s32 n = rcbg_fp_get_layer_count_001AB1A0();
    if (i < n) {
        u8 *b = *(u8 **)(tbl_001ABA98() + 8);
        s32 k = i * 0xC0;
        *(s32 *)(b + k + 0x90) = (*(s32 *)(b + k + 0x90) & 0xFFFFF0FF) | v;
    }
}

static inline u8 *get_001ABB18(u8 *r) {
    register u8 *g asm("$4"); /* pinned only to reproduce the original register */
    u8 *e;
    g = *(u8 **)r;
    __asm__ volatile("" : : "r"(r)); /* keeps r out of $4, only to reproduce the original */
    e = 0;
    if (g) e = *(u8 **)(g + 8);
    return e;
}

void rcbg_fp_camera_set_offset_001ABB18(f32 a, f32 b) {
    if (D_00366490) {
        u8 *q = get_001ABB18((u8 *)D_00366490);
        if (q) {
            *(f32 *)(q + 0xC0) = a;
            *(f32 *)(q + 0xC4) = b;
            ((void (*)(u8 *))rcbg_update_camera_001A9258)(q);
        }
    }
}

f32 rcbg_fp_camera_get_offset_x_001ABB58(void) {
    f32 r = 0.0f;
    s32 *d = (s32 *)D_00366490;
    if (d) {
        s32 p;
        p = (p = d[0]) ? (p = *(s32 *)(p + 8)) : 0;
        if (p) r = *(f32 *)(p + 0xC0);
    }
    return r;
}
__asm__(".balign 16");

f32 rcbg_fp_camera_get_offset_y_001ABB90(void) {
    f32 r = 0.0f;
    s32 *d = (s32 *)D_00366490;
    if (d) {
        s32 p;
        p = (p = d[0]) ? (p = *(s32 *)(p + 8)) : 0;
        if (p) r = *(f32 *)(p + 0xC4);
    }
    return r;
}
__asm__(".balign 8");

static inline void get_001ABBC8(u8 **r) {
    s32 *m = *(s32 **)D_00366490;
    if (m) *r = (u8 *)m[2];
    else *r = 0;
}

void rcbg_fp_shake_start_001ABBC8(f32 a, s32 b, s32 c, s32 d, s32 e) {
    if (D_00366490) {
        u8 *q;
        get_001ABBC8(&q);
        *(s32 *)(q + 0xC8) = b;
        *(f32 *)(q + 0xCC) = a;
        *(s32 *)(q + 0xD0) = c;
        *(s32 *)(q + 0xD4) = d;
        *(s32 *)(q + 0xD8) = e;
        *(s32 *)(q + 0xDC) = 0;
        *(s32 *)(q + 0xE0) = 0;
    }
}

void rcbg_fp_shake_stop_001ABC10(void) {
    s32 *d = (s32 *)D_00366490;
    if (d) {
        s32 a;
        rcbg_shake_stop_001A90C8((a = d[0]) ? (a = *(s32 *)(a + 8)) : 0);
    }
}

void rcbg_fp_camera_set_fov_001ABC40(f32 v) {
    s32 *d = (s32 *)D_00366490;
    if (d) {
        s32 p;
        p = (p = d[0]) ? (p = *(s32 *)(p + 8)) : 0;
        if (p) {
            *(f32 *)(p + 0xB4) = v;
            rcbg_update_camera_001A9258((u8 *)p);
        }
    }
}

f32 rcbg_fp_camera_get_fov_001ABC78(void) {
    f32 r = 0.0f;
    s32 *d = (s32 *)D_00366490;
    if (d) {
        s32 p;
        p = (p = d[0]) ? (p = *(s32 *)(p + 8)) : 0;
        if (p) r = *(f32 *)(p + 0xB4);
    }
    return r;
}
__asm__(".balign 16");

void rcbg_fp_zoom_wave_start_001ABCB0(s32 a, f32 b, s32 c, f32 d) {
    s32 *g = (s32 *)D_00366490;
    if (g) {
        s32 p;
        p = (p = g[0]) ? (p = *(s32 *)(p + 8)) : 0;
        *(s32 *)(p + 0xE4) = a;
        *(f32 *)(p + 0xE8) = b;
        *(s32 *)(p + 0xEC) = c;
        *(f32 *)(p + 0xF0) = d;
        *(s32 *)(p + 0xF4) = 0;
        *(s32 *)(p + 0xF8) = 0;
    }
}

void rcbg_fp_zoom_wave_stop_001ABCF0(void) {
    s32 *d = (s32 *)D_00366490;
    if (d) {
        s32 a;
        rcbg_zoom_wave_stop_001A91E8((a = d[0]) ? (a = *(s32 *)(a + 8)) : 0);
    }
}

void rcbg_fp_scene_hide_001ABD20(void) {
    s32 *p = (s32 *)D_00366490;
    if (p) { s32 *r = 0;
    if (p[0]) r = *(s32 **)(p[0] + 8);
    if (r) *r |= 1;
    };
}

extern s32 D_00366490;

void rcbg_fp_scene_show_001ABD60(void) {
    s32 *w = (s32 *)D_00366490;
    if (w) {
        u32 v = *w;
        u32 *q = 0;
        if (v) q = (u32 *)((s32 *)v)[2];
        if (q) {
            v = *q;
            v &= ~1;
            *q = v;
        }
    }
}

static inline u8 *tbl_001ABDA8(void) {
    u8 *q = 0;
    if (D_00366490 != 0 && *(u8 **)D_00366490 != 0) q = *(u8 **)(*(u8 **)D_00366490 + 8);
    return q;
}
void rcbg_fp_layer_anim_set_speed_001ABDA8(s32 i, s32 v) {
    if (i < rcbg_fp_get_layer_count_001AB1A0()) {
        u8 *b = *(u8 **)(tbl_001ABDA8() + 8);
        s32 k = i * 0xC0;
        *(s32 *)(b + k + 0xa4) = v;
    }
}

static inline u8 *tbl_001ABE10(void) {
    u8 *q = 0;
    if (D_00366490 != 0 && *(u8 **)D_00366490 != 0) q = *(u8 **)(*(u8 **)D_00366490 + 8);
    return q;
}
void rcbg_fp_layer_anim_goto_last_001ABE10(s32 i) {
    s32 n = rcbg_fp_get_layer_count_001AB1A0();
    if (i < n) {
        u8 *b = *(u8 **)(tbl_001ABE10() + 8);
        s32 k = i * 0xC0;
        u8 *e = (b + k + 0x90);
        *(u16 *)(e + 6) = *(u16 *)(e + 8) - 1;
    }
}

void rcbg_fp_layer_set_scale_001ABE78(s32 i, f32 x, f32 y) {
    if (i < rcbg_fp_get_layer_count_001AB1A0()) { u8 *t = 0;
    s32 *g = *(s32 **)&D_00366490;
    if (g != 0) { s32 h = *g;
    if (h != 0) t = *(u8 **)(h + 8);
    } {
    u8 *e = *(u8 **)(t + 8) + i * 0xC0;
    if (x != 0.0f) {
        *(f32 *)(e + 0x44) = x;
    }
    if (y != 0.0f) {
        *(f32 *)(e + 0x48) = y;
    }
    *(s32 *)(e + 0x78) = 0;
    *(s32 *)(e + 0x74) = 0;
    } };
}

void rcbg_fp_layer_tween_scale_001ABF18(s32 i, s32 b, f32 x, f32 y) {
    if (i < rcbg_fp_get_layer_count_001AB1A0()) { u8 *t = 0;
    s32 *g = *(s32 **)&D_00366490;
    if (g != 0) { s32 h = *g;
    if (h != 0) t = *(u8 **)(h + 8);
    } {
    u8 *e = *(u8 **)(t + 8) + i * 0xC0;
    if (x != 0.0f) {
        *(f32 *)(e + 0x54) = *(f32 *)(e + 0x44);
        *(f32 *)(e + 0x58) = x;
    } else {
        *(f32 *)(e + 0x54) = *(f32 *)(e + 0x58) = *(f32 *)(e + 0x44);
    }
    if (y != 0.0f) {
        *(f32 *)(e + 0x5C) = *(f32 *)(e + 0x48);
        *(f32 *)(e + 0x60) = y;
    } else {
        *(f32 *)(e + 0x5C) = *(f32 *)(e + 0x60) = *(f32 *)(e + 0x48);
    }
    *(s32 *)(e + 0x74) = b;
    *(s32 *)(e + 0x78) = 0;
    } };
}

typedef struct { u8 pad[0xC0]; } E_001ABFF0;
static inline u8 *tbl_001ABFF0(void) {
    u8 *q = 0;
    if (D_00366490 != 0 && *(u8 **)D_00366490 != 0) q = *(u8 **)(*(u8 **)D_00366490 + 8);
    return q;
}
f32 rcbg_fp_layer_get_scale_x_001ABFF0(s32 i) {
    s32 n = rcbg_fp_get_layer_count_001AB1A0();
    f32 r = 0.0f;
    if (i < n) {
        r = *(f32 *)(((E_001ABFF0 *)*(u8 **)(tbl_001ABFF0() + 8))[i].pad + 0x44);
    }
    return r;
}

typedef struct { u8 pad[0xC0]; } E_001AC050;
static inline u8 *tbl_001AC050(void) {
    u8 *q = 0;
    if (D_00366490 != 0 && *(u8 **)D_00366490 != 0) q = *(u8 **)(*(u8 **)D_00366490 + 8);
    return q;
}
f32 rcbg_fp_layer_get_scale_y_001AC050(s32 i) {
    s32 n = rcbg_fp_get_layer_count_001AB1A0();
    f32 r = 0.0f;
    if (i < n) {
        r = *(f32 *)(((E_001AC050 *)*(u8 **)(tbl_001AC050() + 8))[i].pad + 0x48);
    }
    return r;
}

static inline u8 *tbl_001AC0B0(void) {
    u8 *q = 0;
    if (D_00366490 != 0 && *(u8 **)D_00366490 != 0) q = *(u8 **)(*(u8 **)D_00366490 + 8);
    return q;
}
void rcbg_fp_layer_set_scroll_001AC0B0(s32 i, f32 x, f32 y) {
    s32 n = rcbg_fp_get_layer_count_001AB1A0();
    if (i < n) {
        u8 *b = *(u8 **)(tbl_001AC0B0() + 8);
        s32 k = i * 0xC0;
        u8 *e = (b + k);
        *(f32 *)(e + 0x4C) = x;
        *(f32 *)(e + 0x50) = y;
        *(s32 *)(e + 0x80) = 0;
        *(s32 *)(e + 0x7C) = 0;
    }
}

typedef struct { s32 pad0[2]; u8 *unk8; } Func001AC130Tbl;

void rcbg_fp_layer_tween_scroll_001AC130(s32 i, s32 b, f32 x, f32 y) {
    if (i < rcbg_fp_get_layer_count_001AB1A0()) {
        s32 t = D_00366490;
        u8 *e;
        if (t != 0 && (t = *(s32 *)t) != 0) t = *(s32 *)(t + 8); else t = 0;
        e = ((Func001AC130Tbl *)t)->unk8 + i * 0xC0;
        *(f32 *)(e + 0x64) = *(f32 *)(e + 0x4C);
        *(f32 *)(e + 0x68) = x;
        *(f32 *)(e + 0x6C) = *(f32 *)(e + 0x50);
        *(f32 *)(e + 0x70) = y;
        *(s32 *)(e + 0x7C) = b;
        *(s32 *)(e + 0x80) = 0;
    }
}

static inline u8 *tbl_001AC1D0(void) {
    u8 *q = 0;
    if (D_00366490 != 0 && *(u8 **)D_00366490 != 0) q = *(u8 **)(*(u8 **)D_00366490 + 8);
    return q;
}
f32 rcbg_fp_layer_get_scroll_x_001AC1D0(s32 i) {
    s32 n = rcbg_fp_get_layer_count_001AB1A0();
    f32 r = 0.0f;
    if (i < n) {
        u8 *b = *(u8 **)(tbl_001AC1D0() + 8);
        s32 k = i * 0xC0;
        r = *(f32 *)(b + k + 0x4C);
    }
    return r;
}

static inline u8 *tbl_001AC230(void) {
    u8 *q = 0;
    if (D_00366490 != 0 && *(u8 **)D_00366490 != 0) q = *(u8 **)(*(u8 **)D_00366490 + 8);
    return q;
}
f32 rcbg_fp_layer_get_scroll_y_001AC230(s32 i) {
    s32 n = rcbg_fp_get_layer_count_001AB1A0();
    f32 r = 0.0f;
    if (i < n) {
        u8 *b = *(u8 **)(tbl_001AC230() + 8);
        s32 k = i * 0xC0;
        r = *(f32 *)(b + k + 0x50);
    }
    return r;
}

void stub_rcbg_fp_001AC290(void) {
}

void stub_rcbg_fp_001AC298(void) {

}

void rcbg_fp_guide_draw_001AC2A0(void) {
    s32 p = D_00366490;
    if (p) { p = *(s32 *)(p + 4);
    if (p) rcbg_guide_draw_001A5BD0(p);
    };
}

void rcbg_fp_guide_draw_flag_001AC2D0(s32 a) {
    s32 p = D_00366490;
    if (p) { p = *(s32 *)(p + 4);
    if (p) rcbg_guide_draw_ex_001A5BD8(p, a);
    };
}

void rcbg_fp_set_data_wrapper_001AC300(s32 arg0) {
    rcbg_fp_set_data_001AB098(arg0);
}

void rcbg_fp_guide_set_corner_001AC308(s32 arg0) {
    s32 p = D_00366490;
    if (p != 0) { p = *(s32 *)(p + 4);
    if (p != 0) rcbg_guide_set_corner_001A6FF0(p, arg0);
    };
}

void rcbg_fp_guide_set_scale_001AC338(s32 arg0) {
    s32 p = D_00366490;
    if (p != 0) { p = *(s32 *)(p + 4);
    if (p != 0) rcbg_guide_set_scale_global_001A7108(p, arg0);
    };
}

void rcbg_fp_guide_set_pos_001AC368(s32 a, s32 b) {
    s32 p = D_00366490;
    if (p) { p = *(s32 *)(p + 4);
    if (p) rcbg_guide_set_pos_001A7118(p, a, b);
    };
}

void rcbg_fp_guide_set_flag8_001AC398(s32 a) {
    s32 p = D_00366490;
    if (p) { p = *(s32 *)(p + 4);
    if (p) rcbg_guide_set_flag8_001A7130(p, a);
    };
}

void rcbg_fp_guide_set_visible_001AC3C8(s32 a) {
    s32 p = D_00366490;
    if (p) { p = *(s32 *)(p + 4);
    if (p) rcbg_guide_set_visible_001A7168(p, a);
    };
}

void rcbg_fp_guide_set_flags_001AC3F8(s32 a) {
    s32 p = D_00366490;
    if (p) { p = *(s32 *)(p + 4);
    if (p) rcbg_guide_set_flags_001A71D8(p, a);
    };
}

void rcbg_fp_guide_clear_flags_001AC428(s32 a) {
    s32 p = D_00366490;
    if (p) { p = *(s32 *)(p + 4);
    if (p) rcbg_guide_clear_flags_001A71F0(p, a);
    };
}

void rcbg_fp_guide_set_f6c_001AC458(f32 arg0) {
    s32 p = D_00366490;
    if (p != 0) { p = *(s32 *)(p + 4);
    if (p != 0) rcbg_guide_set_f6c_001A7240(p, arg0);
    };
}

f32 rcbg_fp_guide_get_f6c_001AC488(void) {
    f32 r = 0.0f;
    s32 *p = (s32 *)D_00366490;
    if (p && p[1]) r = rcbg_guide_get_f6c_001A7248(p[1]);
    return r;
}

typedef struct { u8 *x0; s32 x4; } M_1AC4C0;
extern void t_1A5188_1AC4C0(s32, s32) __asm__("func_001A5188");
typedef struct { u8 pad[0x18]; s16 n; s16 cur; s32 list[1]; } Q_1AC4C0;
static inline u8 *cur_1AC4C0(void) { s32 *g = 0; s32 e = 0; if (D_00366490 && (g = *(s32 **)D_00366490)) e = g[2]; else { g = 0; e = 0; }
 return (u8 *)e; }
void rcbg_fp_guide_select_map_001AC4C0(s32 i) {
 M_1AC4C0 *p = (M_1AC4C0 *)D_00366490;
 if (p && p->x4) {
 u8 *q = cur_1AC4C0();
 if (q && i >= 0 && i < *(s16 *)(q + 0x18)) {
 p = (M_1AC4C0 *)D_00366490;
 *(s16 *)(q + 0x1A) = i;
 t_1A5188_1AC4C0(p->x4, ((Q_1AC4C0 *)q)->list[i]);
 }
 }
}

static inline void get_001AC530(u8 **r) {
    u8 *m = *(u8 **)D_00366490;
    if (m) *r = *(u8 **)(m + 8);
    else *r = 0;
}
s32 rcbg_fp_guide_get_map_index_001AC530(void) {
    s32 r = -1;
    u8 *p = (u8 *)D_00366490;
    if (p && *(s32 *)(p + 4)) {
        u8 *q;
        get_001AC530(&q);
        if (q) r = *(s16 *)(q + 0x1A);
    }
    return r;
}

void rcbg_fp_set_data_logged_001AC570(s32 arg0) {
    printf(D_004815F8, arg0);
    rcbg_fp_set_data_001AB098(arg0);
}

s32 rcbg_fp_find_trxtex_001AC5A8(s32 arg0) {
    s32 r = rcbg_find_object_001A40B0(0x20006, arg0);
    return r;
}

extern void t_001A9B48(void) __asm__("func_001A9B48"); /* alias: keeps the no-argument tail call */
void rcbg_fp_trxtex_set_frame_001AC5D0(void) {
    t_001A9B48();
}

extern s32 func_001A9B88_0(void) __asm__("func_001A9B88");
extern void func_001A9BA8_0(void) __asm__("func_001A9BA8");

s32 rcbg_fp_trxtex_get_frame_count_001AC5D8(void) {
    s32 r = func_001A9B88_0();
    return r;
}

void rcbg_fp_trxtex_set_tex_001AC5F8(void) {
    func_001A9BA8_0();
}

void rcbg_fp_disp_debug_001AC600(void) {
    pppFpDispDebug();
}

s32 rcbg_fp_get_effect_slot_value_001AC608(s32 a) {
    return *(s32 *)rcbg_fp_get_effect_node_data_001AA0E8(a + 0x5B, 6, 2);
}

s32 return_one_001AC630(void) {
    return 1;
}

s32 rcbg_fp_get_effect_slot_value_wrap_001AC638(s32 a) {
    return rcbg_fp_get_effect_slot_value_001AC608(a);
}

void rcbg_fp_psim_set_vec_001AC658(s32 p, s32 b, f32 *v) {
    if (p && b < 2) rcbg_psim_set_attractor_001A7CF8((u8 *)p, b, v);
}

void stub_rcbg_fp_001AC678(void) {

}

void stub_rcbg_fp_001AC680(void) {

}

u8 *rcbg_fp_get_light_data_001AC688(void) {
    return rcbg_fp_get_effect_node_data_001AA0E8(0x5A, 6, 2);
}

void rcbg_fp_light_set_vec50_001AC6B0(f32 *a) {
    u8 *r = rcbg_fp_get_light_data_001AC688();
    if (r) sceVu0CopyVectorXYZ((f32 *)(r + 0x50), a);
}

u8 *rcbg_fp_light_get_vec50_001AC6F0(void) {
    u8 *r = rcbg_fp_get_light_data_001AC688();
    if (r) return r + 0x50;
    return 0;
}

void rcbg_fp_light_set_vec40_001AC718(f32 *a) {
    u8 *r = rcbg_fp_get_light_data_001AC688();
    if (r) sceVu0CopyVectorXYZ((f32 *)(r + 0x40), a);
}

u8 *rcbg_fp_light_get_vec40_001AC758(void) {
    u8 *r = rcbg_fp_get_light_data_001AC688();
    if (r) return r + 0x40;
    return 0;
}

void rcbg_fp_set_matrix_001AC780(s32 a) {
    sceVu0CopyMatrix((s32)D_005185C0, (void *)a);
}

void rcbg_fp_reset_matrix_001AC790(void) {
    sceVu0UnitMatrix(D_005185C0);
}

u8 *rcbg_fp_get_matrix_001AC7A0(void) {
    return D_005185C0;
}

void rcbg_fp_light_set_v60_001AC7B0(f32 x, f32 y) {
    u8 *r = rcbg_fp_get_light_data_001AC688();
    if (r) {
        *(f32 *)(r + 0x60) = x;
        *(f32 *)(r + 0x64) = y;
        r[0xE4] = 1;
    }
}

u8 *rcbg_fp_light_get_v60_001AC7F0(void) {
    u8 *r = rcbg_fp_get_light_data_001AC688();
    if (r) return r + 0x60;
    return 0;
}

void rcbg_fp_light_clear_flag4_001AC820(void) {
    u8 *p = rcbg_fp_get_light_data_001AC688();
    if (p != 0) p[0xE3] &= 0xFB;
}

void rcbg_fp_light_set_flag4_001AC850(void) {
    u8 *p = rcbg_fp_get_light_data_001AC688();
    if (p) p[0xE3] |= 4;
}

void stub_rcbg_fp_001AC880(void) {

}

void stub_rcbg_fp_001AC888(void) {

}

void stub_rcbg_fp_001AC890(void) {

}

void stub_rcbg_fp_001AC898(void) {

}
