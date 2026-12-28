
typedef struct { f32 x0; f32 x4; u8 pad8[0x128]; } S1_001B4D10;
typedef struct { u8 pad0[0x40]; u8 x0; u8 pad41[0x4F]; u8 x50[0x3C]; u8 *x8C; u8 padD0[0x8C]; S1_001B4D10 s[5]; u8 pad74C[4]; } C_001B4D10;
typedef struct { f32 a; u8 pad[0x2C]; } T_001B4D10;
typedef struct { u8 pad0[0x15C]; f32 a; f32 b; } Q_001B4D10;
typedef struct { C_001B4D10 ch[2]; u8 padEA0[0x6C]; s8 xF0C; u8 padF0D[0x33]; T_001B4D10 t[5]; u8 pad[0x20]; } E_001B4D10;
typedef struct { u8 pad0[0x38]; f32 x38; f32 x3C; f32 v[2][4]; f32 pad60[2][4]; f32 w[2][4]; u8 padA0[0x20]; u8 xC0; u8 xC1; u8 padC2[0xE]; s32 xD0; u8 padD4[0xEC]; } G_001B4D10;

extern s32 D_003670A0;
extern f32 D_00518640;
extern s32 D_0036A6FC;
void func_2045528(void);
void cam_globals_reset_001B9A30(void);

void cam_system_init_001B4D10(s32 a) {
    s32 i;
    s32 j;
    s32 k;

    if (tk_sys_get_debug_enable_flag_0031C620()) func_2045528();
    D_0036A6F0 = (s32)D_00367600;
    D_003675F0 = (s32)D_003670B0;
    D_003670A0 = 0;
    D_00518640 = 1024.0f;
    D_0036A6FC = 0;
    cam_globals_reset_001B9A30();
    movie_vec_slot_clear_all_0016A9B8();
    for (i = 0; i < 3; i++) {
        E_001B4D10 *e = &((E_001B4D10 *)D_00367600)[i];
        mem_clear_001D5968((s32)e, sizeof(E_001B4D10));
        *(f32 *)((u8 *)e + 4) = -1.0f;
        e->xF0C = -1;
        for (j = 0; j < 2; j++) {
            C_001B4D10 *c = (C_001B4D10 *)(j * 0x750 + i * 0x1050 + D_00367600);
            c->x0 = j;
            c->x8C = ((E_001B4D10 *)D_00367600)[i].ch[1 - j].x50;
        }
        for (k = 0; k < 5; k++) {
            u8 *b = D_00367600;
            u8 *tb = b + 0xF40;
            *(f32 *)(k * 0x30 + i * 0x1050 + tb) = 1024.0f;
            for (j = 0; j < 2; j++) {
                ((Q_001B4D10 *)((u8 *)&((E_001B4D10 *)D_00367600)[i].ch[j] + k * 0x130))->a = ((Q_001B4D10 *)((u8 *)&((E_001B4D10 *)D_00367600)[i].ch[j] + k * 0x130))->b = 1.0f;
            }
        }
    }
    for (i = 0; i < 3; i++) {
        G_001B4D10 *g = &((G_001B4D10 *)D_003670B0)[i];
        mem_clear_001D5968((s32)g, sizeof(G_001B4D10));
        g->xC1 = i;
        g->xD0 = -1;
        g->x38 = D_00367010;
        g->x3C = D_00367014;
        for (k = 0; k < 2; k++) {
            u8 *q = (u8 *)&((G_001B4D10 *)D_003670B0)[i] + k * 0x10;
            *(f32 *)(q + 0x48) = D_00367010;
            *(f32 *)(q + 0x4C) = D_00367014;
            *(f32 *)(q + 0x88) = D_00367010;
            *(f32 *)(q + 0x8C) = D_00367014;
        }
        cam_view_set_projection_001BA558(i, 512.0f, 0.8f, 0.93333334f, 2048.0f, 2048.0f, 1.0f, 16770000.0f, 1.0f, 65536.0f);
    }
    ((G_001B4D10 *)D_003670B0)->xC0 = 1;
    effect_clear_bank_handles_001673C8();
}

/* cam_system_update_001B5010: matches (2108 bytes) */

extern s32 D_003670A0;
extern u8 D_00518650[];
extern f32 D_00518640;
extern f32 D_0036A6F8;
s32 cam_eval_target_framing_move_001BA940(s32 flags, s32 mode, u8 *b, u8 *s, u8 *e, u8 *h);
void cam_eval_spline_static_001B6CE0(s32, s32, u8 *, u8 *, u8 *);
s32 cam_apply_mesh_clip_001B84E8(s32 unused, u8 *a, u8 *c);
void cam_eval_shake_001BB110(E_001BB110 *, f32 *, f32);
void vec4_scale_about_pivot_001BC4E8(u8 *, u8 *, u8 *);

typedef struct { u8 pad0[0x1C]; f32 x1C; u8 pad1[0xA0]; u8 on; u8 ch; u8 pad2[0x1C0 - 0xC2]; } Slot_001B5010;
typedef struct { u8 pad[0x1050]; } Actor_001B5010;
void cam_system_update_001B5010(void) {
    s32 i;
    s32 j;
    s32 k;
    s32 n;
    s32 v;
    s32 m;
    s32 mode;
    s32 one;
    s32 flag;
    s32 stride;
    u8 *s;
    f32 *p;
    f32 old;
    f32 x;
    u8 *g;
    u8 *r;
    u8 *o;
    u8 *q;
    u8 *oq;
    u8 *f;

    stride = 0x750;
    flag = 1;
    if (btl_is_active_001BE388()) {
        if (sys_get_frame_step_count_0011D4C8() > 0) btl_update_camera_00203CD0();
    }
    for (i = 0; i < 3; i++) D_00367600[i * 0x1050 + 0xF09] = 1;
    for (i = 0; i < 3; i++) {
        if (((Slot_001B5010 *)D_003670B0)[i].on == 0) continue;
        g = (u8 *)&((Actor_001B5010 *)D_00367600)[((Slot_001B5010 *)D_003670B0)[i].ch];
        if (*(s8 *)(g + 0xF09) == 0) continue;
        *(s8 *)(g + 0xF09) = 0;
        n = cam_find_top_request_slot_001B5C10(((Slot_001B5010 *)D_003670B0)[i].ch);
        for (j = 0; j < 2; j++) {
            r = g + (j * 0x750 + 0x40);
            o = g + ((1 - j) * 0x750 + 0x40);
            q = r + (n * 0x130 + 0xC0);
            oq = o + (n * 0x130 + 0xC0);
            if (q[2]) {
                r[2] = 0;
                r[4] = 1;
                r[5] = 1;
                v = *(s32 *)(g + (n << 3) + 0xEE0);
                switch (q[2]) {
                case 1:
                    *(s32 *)(r + 0x6C) = 0;
                    __asm__ volatile ("lq $8, 0x0(%1)\n\tsq $8, 0x0(%0)" : : "r" (r + 0x50), "r" (q + 0x30) : "$8", "memory");
                    break;
                case 7:
                    r[4] = 0;
                    r[5] = 0;
                case 2:
                    *(f32 *)(r + 0x6C) = 0.0f;
                    *(f32 *)(r + 0x60) = *(f32 *)(q + 0x40);
                    *(f32 *)(r + 0x64) = *(f32 *)(q + 0x44);
                    *(f32 *)(r + 0x68) = *(f32 *)(q + 0x48);
                    break;
                case 3:
                    cam_eval_follow_actors_001B7100(g, r, q);
                    break;
                case 4:
                    cam_eval_orbit_point_001B73E8(r, q);
                    break;
                case 5:
                    cam_eval_orbit_set_distance_001B7648(r, q);
                    break;
                case 6:
                    cam_eval_orbit_inset_distance_001B7718(r, q);
                    break;
                case 9:
                    cam_eval_path_yaw_001B8070(r, q);
                    cam_eval_path_weighted_001B7BD8(r, q);
                    break;
                case 8:
                    cam_eval_path_weighted_001B7BD8(r, q);
                    break;
                case 10:
                    cam_apply_actor_relative_001B6788(g, r, q, oq);
                    break;
                case 11:
                    cam_eval_target_framing_move_001BA940(v, 0, r, q, o, oq);
                    break;
                case 12:
                    cam_eval_target_framing_move_001BA940(v, 1, r, q, o, oq);
                    break;
                case 13:
                    cam_eval_target_framing_move_001BA940(v, 2, r, q, o, oq);
                    break;
                case 14:
                    cam_eval_spline_move_001B69A0(v, j, g, r, q);
                    break;
                case 15:
                    cam_eval_target_framing_move_001BA940(v, 3, r, q, o, oq);
                    break;
                case 16:
                    cam_eval_target_framing_move_001BA940(v, 4, r, q, o, oq);
                    break;
                case 17:
                    cam_eval_spline_static_001B6CE0(v, j, r, q, oq);
                    break;
                }
            }
            if (*(s8 *)(g + 0xF0C) != n) cam_apply_mesh_clip_001B84E8((s32)g, r, q);
            q[1] = cam_apply_constraints_001B8600(r, o, q, *(s8 *)q);
        }
        if (D_0036A700 == 0) {
            for (j = 0; j < 2; j++) {
                r = g + (j * stride + 0x40);
                q = r + (n * 0x130 + 0xC0);
                if (D_003670A0) {
                    __asm__ volatile ("lq $8, 0x0(%1)\n\tsq $8, 0x0(%0)" : : "r" (r + 0x50), "r" (D_00518650 + j * 16) : "$8", "memory");
                    __asm__ volatile ("lq $8, 0x0(%1)\n\tsq $8, 0x0(%0)" : : "r" (r + 0x20), "r" (r + 0x50) : "$8", "memory");
                    __asm__ volatile ("lq $8, 0x0(%1)\n\tsq $8, 0x0(%0)" : : "r" (r + 0x10), "r" (r + 0x20) : "$8", "memory");
                    continue;
                }
                if (q[2] == 0) continue;
                mode = *(s8 *)(q + 1);
                if (*(s8 *)(r + 1) == flag) {
                    if (mode == 0) vec3_to_spherical_001BC208(r + 0x50, *(u8 **)(r + 0x8C), (s32)(r + 0x60), (s32)(r + 0x64), (s32)(r + 0x68));
                    m = ((s32 (*)(s32, f32 *, s16 *, f32))cam_interp_value_001B58C8)(*(s8 *)(r + 4), (f32 *)(r + 0x60), (s16 *)(r + 0x6B0), *(f32 *)(r + 0x80));
                    m += ((s32 (*)(s32, f32 *, s16 *, f32))cam_interp_value_001B58C8)(*(s8 *)(r + 5), (f32 *)(r + 0x64), (s16 *)(r + 0x6C0), *(f32 *)(r + 0x84));
                    m += ((s32 (*)(s32, f32 *, s16 *, f32))cam_interp_value_001B58C8)(0, (f32 *)(r + 0x68), (s16 *)(r + 0x6D0), *(f32 *)(r + 0x88));
                } else {
                    if (mode == flag) vec3_from_spherical_001BC150(r + 0x50, *(s32 *)(r + 0x8C), *(f32 *)(r + 0x60), *(f32 *)(r + 0x64), *(f32 *)(r + 0x68));
                    m = ((s32 (*)(s32, f32 *, s16 *, f32))cam_interp_value_001B58C8)(0, (f32 *)(r + 0x50), (s16 *)(r + 0x6B0), *(f32 *)(r + 0x70));
                    m += ((s32 (*)(s32, f32 *, s16 *, f32))cam_interp_value_001B58C8)(0, (f32 *)(r + 0x54), (s16 *)(r + 0x6C0), *(f32 *)(r + 0x74));
                    m += ((s32 (*)(s32, f32 *, s16 *, f32))cam_interp_value_001B58C8)(0, (f32 *)(r + 0x58), (s16 *)(r + 0x6D0), *(f32 *)(r + 0x78));
                }
                if (m) mode = *(s8 *)(r + 1);
                if (mode == 1) vec3_from_spherical_001BC150(r + 0x50, *(s32 *)(r + 0x8C), *(f32 *)(r + 0x60), *(f32 *)(r + 0x64), *(f32 *)(r + 0x68));
                if (*(s8 *)(r + 3)) cam_apply_follow_lag_001B9150(r);
                if (*(s8 *)(g + 0xF0C) == n) {
                    f32 *cur = (f32 *)(r + 0x50);
                    f32 *d = (f32 *)(q + 0x70);
                    for (k = 0; k < 3; k++) {
                        if (d[k] != 0.0) {
                            old = ((f32 *)(r + 0x20))[k];
                            x = old + (*cur - old) / d[k];
                            *cur = x;
                            if (x != old) r[2] = flag;
                        }
                        cur++;
                    }
                }
                __asm__ volatile ("lq $8, 0x0(%1)\n\tsq $8, 0x0(%0)" : : "r" (r + 0x20), "r" (r + 0x50) : "$8", "memory");
                __asm__ volatile ("lq $8, 0x0(%1)\n\tsq $8, 0x0(%0)" : : "r" (q + 0x80), "r" (r + 0x50) : "$8", "memory");
                for (k = 0; k < 3; k++) {
                    if (r[0x6E0 + k * 0x24]) {
                        s = r + 0x6E0 + k * 0x24;
                        p = (f32 *)(r + 0x90) + k;
                        cam_eval_shake_001BB110((E_001BB110 *)s, p, p[4]);
                        p[4] += p[8];
                    }
                }
                vec3_add_vu0_001BBDD0(r + 0x10, r + 0x20, r + 0x90);
                if (*(s8 *)(g + 0xF0A)) vec4_scale_about_pivot_001BC4E8(r + 0x10, g + 0x10, g + 0x20);
            }
        }
        f = g + (n * 0x30 + 0xF38);
        g[0xF0B] = 1;
        *(s32 *)(g + 0xF2C) = *(s32 *)(f + 0x10);
        *(f32 *)(g + 0xF14) = *(f32 *)f;
        *(s32 *)(g + 0xF30) = *(s32 *)(f + 0x14);
        *(f32 *)(g + 0xF20) = *(f32 *)(f + 8);
        *(s32 *)(g + 0xF34) = *(s32 *)(f + 0x18);
        if (D_0036A700 == 0) {
            f32 w;
            ((s32 (*)(s32, f32 *, s16 *, f32))cam_interp_value_001B58C8)(1, (f32 *)(g + 0xF14), (s16 *)(g + 0x1028), *(f32 *)(g + 0xF18));
            one = 1;
            ((s32 (*)(s32, f32 *, s16 *, f32))cam_interp_value_001B58C8)(0, (f32 *)(g + 0xF20), (s16 *)(g + 0x1038), *(f32 *)(g + 0xF24));
            if (*(s8 *)(g + 0xF0C) == n) {
                if (*(f32 *)(q + 0x7C) != 0.0) {
                    old = *(f32 *)(g + 0xF10);
                    x = old + (math_angle_nearest_001B5850(old, *(f32 *)(g + 0xF14)) - old) / *(f32 *)(q + 0x7C);
                    *(f32 *)(g + 0xF14) = x;
                    if (x != old) r[2] = one;
                }
            }
            w = *(f32 *)(g + 0xF14);
            *(f32 *)(g + 0xF10) = w;
            *(f32 *)(f + 0x1C) = w;
            if (D_0036A6F4) *(f32 *)(g + 0xF20) = D_0036A6F8;
            else if (D_003670A0) *(f32 *)(g + 0xF20) = D_00518640;
            w = *(f32 *)(g + 0xF20);
            *(f32 *)(g + 0xF1C) = w;
            *(f32 *)(f + 0x20) = w;
            ((Slot_001B5010 *)D_003670B0)[i].x1C = *(f32 *)(g + 0xF1C);
            m = n;
            g[0xF0C] = m;
        }
    }
}

f32 math_angle_nearest_001B5850(f32 a, f32 b) {
    /* register pins only to reproduce the original allocation */
    register f32 x asm("$f3") = a;
    register f32 k asm("$f4") = 6.2831855f;
    register f32 r asm("$f12");
    r = b - x;
    r = r - (f32)(s32)(r / k) * k;
    if (r < 0.0f) { r += k; }
    if (r < 3.1415927f) { return x + r; }
    return x - k + r;
}

typedef struct { s16 type; s16 x2; s16 div; s16 a; s16 b; s16 c; s16 dur; s16 t; } S_001B58C8;

s32 cam_interp_value_001B58C8(s32 wrap, f32 *p, s16 *arg2, f32 from) {
    f32 v;
    f32 to;

    if (((S_001B58C8 *)arg2)->dur != 0) {
        v = *p;
        to = v;
        if (wrap != 0) {
            from = math_angle_nearest_001B5850(0.0f, from);
            to = math_angle_nearest_001B5850(from, v);
        }
        switch (((S_001B58C8 *)arg2)->type) {
        case 1:
            v = from + (to - from) * ((S_001B58C8 *)arg2)->t / ((S_001B58C8 *)arg2)->dur;
            break;
        case 2: {
            f32 d = to - from;
            f32 v0;
            f32 acc;
            f32 peak;
            f32 x;

            if (((S_001B58C8 *)arg2)->div != 0) v0 = d / ((S_001B58C8 *)arg2)->div;
            else v0 = 0.0f;
            acc = (d - ((S_001B58C8 *)arg2)->dur * v0) / (((S_001B58C8 *)arg2)->a * (((S_001B58C8 *)arg2)->a / 2 + ((S_001B58C8 *)arg2)->b) + ((S_001B58C8 *)arg2)->c * (((S_001B58C8 *)arg2)->a - ((S_001B58C8 *)arg2)->c / 2));
            peak = v0 + acc * ((S_001B58C8 *)arg2)->a;
            x = from + (v0 + acc * ((S_001B58C8 *)arg2)->a * 0.5f) * ((S_001B58C8 *)arg2)->a;
            if (((S_001B58C8 *)arg2)->t < ((S_001B58C8 *)arg2)->a) v = from + (v0 + acc * ((S_001B58C8 *)arg2)->t * 0.5f) * ((S_001B58C8 *)arg2)->t;
            else if (((S_001B58C8 *)arg2)->t < ((S_001B58C8 *)arg2)->a + ((S_001B58C8 *)arg2)->b) v = x + peak * (((S_001B58C8 *)arg2)->t - ((S_001B58C8 *)arg2)->a);
            else if (((S_001B58C8 *)arg2)->t < ((S_001B58C8 *)arg2)->a + ((S_001B58C8 *)arg2)->b + ((S_001B58C8 *)arg2)->c) v = x + peak * ((S_001B58C8 *)arg2)->b + (peak - acc * (((S_001B58C8 *)arg2)->t - ((S_001B58C8 *)arg2)->a - ((S_001B58C8 *)arg2)->b) * 0.5f) * (((S_001B58C8 *)arg2)->t - ((S_001B58C8 *)arg2)->a - ((S_001B58C8 *)arg2)->b);
            else v = to;
            break;
        }
        case 3:
        {
            double a0 = from;
            double a1 = to - from;

            v = a0 + a1 * (-cosf(((S_001B58C8 *)arg2)->t * 3.1415927f / ((S_001B58C8 *)arg2)->dur) + 1.0) * 0.5;
            break;
        }
        }
        *p = v;
        ((S_001B58C8 *)arg2)->t++;
        if (((S_001B58C8 *)arg2)->dur < ((S_001B58C8 *)arg2)->t) ((S_001B58C8 *)arg2)->dur = 0;
        return 1;
    }
    return 0;
}

s32 cam_find_top_request_slot_001B5C10(s32 n) {
    u8 *p;
    s32 best = 0;
    s32 max = 0;
    s32 i;
    n &= 0xFF;
    p = D_00367600 + n * 0x1050;
    for (i = 0; i < 5; i++, p += 8) {
        s32 x = ((*(s32 *)(p + 0xEE0) & 0xFF0000) >> 16);
        x += *(s8 *)(p + 0xEE6);
        if (max < x && !*(s8 *)(p + 0xEE4) && !*(s8 *)(p + 0xEE5)) {
            max = x;
            best = i;
        }
    }
    return best;
}

s32 cam_request_id_normalize_001B5C90(s32 a) {
    s32 n = ((u32)a >> 16) & 0xF;
    a &= 0xFF00FFFF;
    return a | (n << 16);
}

typedef struct {
    s32 id;
    u8 unk4;
    s8 used;
    u8 unk6[2];
} Slot001B5CB0;

typedef struct {
    u8 unk0[0xEE0];
    Slot001B5CB0 slots[5];
    u8 unkF08[0x1050 - 0xF08];
} Actor001B5CB0;

s32 cam_request_check_001B5CB0(s32 a) {
    s32 idx = a & 0xFF;
    s32 i;

    if ((((u32)a >> 16) & 0xFF) == 0) {
        for (i = 0; i < 5; i++) {
            if ((((Actor001B5CB0 *)D_00367600)[idx].slots[i].id & 0xFF0000) != 0 &&
                ((Actor001B5CB0 *)D_00367600)[idx].slots[i].used == 0) {
                return 0;
            }
        }
        return -1;
    }
    for (i = 0; i < 5; i++) {
        if (((Actor001B5CB0 *)D_00367600)[idx].slots[i].id == a &&
            ((Actor001B5CB0 *)D_00367600)[idx].slots[i].used == 0) {
            return -1;
        }
    }
    return 0;
}

s32 cam_get_active_request_001B5D68(s32 a) {
    u8 n = a;
    s32 off = cam_find_top_request_slot_001B5C10(n) * 8 + n * 0x1050;
    u8 *p = D_00367600 + off;
    return (*(s8 *)(p + 0xEE4) || *(s8 *)(p + 0xEE5)) ? 0 : *(s32 *)(D_00367600 + off + 0xEE0);
}

s32 cam_get_active_request_kind_001B5DD0(s32 a) {
    u8 m = (u32)cam_get_active_request_001B5D68(a) >> 16;
    s32 r = -1;
    switch (m) {
    case 3: r = 0; break;
    case 1: r = 1; break;
    case 5: r = 2; break;
    case 7: r = 3; break;
    }
    return r;
}

s32 cam_is_request_active_001B5E58(s32 arg0) {
    return cam_get_active_request_001B5D68(arg0) == arg0 ? -1 : 0;
}

typedef struct { s32 key; u8 x4; u8 x5; u8 x6; u8 x7; } H_001B5E88;
typedef struct { s32 w[12]; } T_001B5E88;
typedef struct { u8 x0[4]; u8 x4; u8 x5[0x6B]; u128 x70; u8 x80[0xB0]; } S_001B5E88;
typedef struct { u8 pad0[0xC0]; S_001B5E88 s[5]; u8 pad6B0[0xA0]; } C_001B5E88;
typedef struct { u8 pad0[0x40]; C_001B5E88 c[2]; H_001B5E88 h[5]; u8 padF08[0x30]; T_001B5E88 t[5]; u8 pad[0x28]; } E_001B5E88;

s32 cam_request_acquire_001B5E88(s32 a, s32 i, s32 c) {
    s32 b = c & 0xF;
    s32 v; s32 j; s32 k; u8 *e2; s32 idx; H_001B5E88 *p;
    if (b != 0 && i >= 0 && i < 3) {
        for (k = 0; k < 5; k++) {
            s32 x; u32 y;
            v = ((E_001B5E88 *)D_00367600)[i].h[k].key;
            x = ((v & 0xFF0000) >> 16) & 0xF;
            y = (v & 0xFF000000) >> 24;
            if (a == y && b == x && i == (v & 0xFF)) return v;
        }
        for (k = 0; k < 5; k++) {
            E_001B5E88 *e = &((E_001B5E88 *)D_00367600)[i];
            p = (H_001B5E88 *)(i * 0x1050 + k * 8 + (D_00367600 + 0xEE0));
            if ((((p->key & 0xFF0000) >> 16) & 0xF) == 0) {
                e2 = D_00367600;
                idx = cam_find_top_request_slot_001B5C10(i);
                v = (a << 24) + (b << 16) + (k << 8) + i;
                p->key = v;
                e->h[k].x4 = 0;
                e->h[k].x6 = 0;
                if (idx != k) {
                    *(T_001B5E88 *)(k * 0x30 + i * 0x1050 + D_00367600 + 0xF38) = *(T_001B5E88 *)(idx * 0x30 + i * 0x1050 + e2 + 0xF38);
                    for (j = 0; j < 2; j++) {
                        S_001B5E88 *d = &((E_001B5E88 *)D_00367600)[i].c[j].s[k];
                        S_001B5E88 *g = &((E_001B5E88 *)D_00367600)[i].c[j].s[idx];

                        *d = *g;
                        d->x4 = 0;
                        /* quadword zero store */
                        __asm__ volatile("sq $0, 0x0(%0)" : : "r"(&d->x70) : "memory");
                    }
                }
                return v;
            }
        }
    }
    return 0;
}

s32 cam_request_release_001B6120(s32 a) {
    s32 n = 0;
    s32 i;
    u8 *e = D_00367600 + (u8)a * 0x1050;
    for (i = 4; i >= 0; i--) { if (cam_request_id_normalize_001B5C90(*(s32 *)(e + 0xEE0)) == cam_request_id_normalize_001B5C90(a)) { *(s32 *)(e + 0xEE0) = 0;
    n++;
    e[0xEE4] = 0;
    e[0xEE5] = 0;
    e[0xEE6] = 0;
    } e += 8;
    } return n;
}

void cam_request_clear_all_001B61C0(s32 a) {
    s32 i;
    s32 *e = (s32 *)(D_00367600 + (u8)a * 0x1050);
    e += 0x3C0;
    for (i = 4; i >= 0; i--) {
        *e = 0;
        e -= 2;
    }
}

void cam_request_set_hold_001B6208(s32 a, s32 b) {
    u8 *t = D_00367600;
    u8 *p;
    s32 i;
    t += 0xEE4;
    p = t + (a & 0xFF) * 0x1050;
    for (i = 0; i < 5; i++, p += 8) {
        if (*(s32 *)(p - 4) == a) *p = b & 1;
 __asm__ volatile(""); /* steering only: keeps i-- out of the branch delay slot, as in the original */
    }
}

typedef struct { u32 v; u32 pad; } Ent_001B6250;
typedef struct { u8 pad[0xEE0]; Ent_001B6250 e[5]; u8 pad2[0x1050 - 0xEE0 - 0x28]; } Chr_001B6250;

s32 cam_request_count_priority_001B6250(s32 a, s32 b) {
    s32 n = 0;
    s32 i;
    if ((u32)a < 3) {
        for (i = 0; i < 5; i++) {
            if (((s32)(((Chr_001B6250 *)D_00367600)[a].e[i].v & 0xFF0000) >> 16) == b) {
                n++;
            }
        }
    }
    return n;
}

extern s32 D_0036A6FC;
typedef struct { s32 id; u8 pad[2]; u8 flag; u8 pad2; } E_1B62B0;
typedef struct { u8 pad[0xEE0]; E_1B62B0 e[5]; u8 rest[0x148]; } S_1B62B0;
void cam_request_set_suspend_001B62B0(s32 a, s32 b) {
    s32 i;
    if (!D_0036A6FC) {
        for (i = 0; i < 5; i++) {
            if (((S_1B62B0 *)D_00367600)[a & 0xFF].e[i].id == a) ((S_1B62B0 *)D_00367600)[a & 0xFF].e[i].flag = b;
        }
    }
}

typedef struct {
    s16 active;
    u8 pad[0xE];
} B6310Slot;

typedef struct {
    u8 pad0[0x80];
    f32 pos[3];
    u8 pad8C[0x130 - 0x8C];
} B6310Voice;

typedef struct {
    s8 x0;
    s8 x1;
    s8 x2;
    s8 x3;
    u8 pad4[0x1C];
    f32 cur[15];
    u8 pad5C[0x64];
    B6310Voice voices[5];
    u8 pad6B0[0xC];
    B6310Slot slots[3];
    u8 pad6EC[0x750 - 0x6EC];
} B6310Chan;

typedef struct {
    u8 pad0[0x1C];
    f32 x1C;
    f32 x20;
    u8 pad24[0xC];
} B6310Row;

typedef struct {
    u8 pad0[0x40];
    B6310Chan chan[2];
    u8 padEE0[0xF10 - 0xEE0];
    f32 xF10;
    f32 xF14;
    u8 padF18[4];
    f32 xF1C;
    f32 xF20;
    u8 padF24[0x14];
    B6310Row rows[5];
    u8 pad1028[0xC];
    s16 x1034;
    u8 pad1036[0xE];
    s16 x1044;
    u8 pad1046[0xA];
} B6310Ent;

extern s32 D_0036A6FC;

void cam_set_request_lock_001B6300(s32 a) {
    D_0036A6FC = a;
}

s32 cam_commit_channel_001B6310(s32 a, s32 b, s32 c, s32 mode) {
    B6310Ent *e = &((B6310Ent *)D_00367600)[a & 0xFF];
    B6310Chan *s = &e->chan[b];
    B6310Row *q = &e->rows[(a & 0xFF00) >> 8];
    if (mode == 1) {
        if (e->x1034 != 0) return 0;
        e->xF10 = e->xF14;
        q->x1C = e->xF14;
        return -1;
    } else if (mode == 2) {
        if (e->x1044 != 0) return 0;
        e->xF1C = e->xF20;
        q->x20 = e->xF20;
        return -1;
    } else {
        s32 flag = s->x3 == 0;
        B6310Voice *u;
        s32 i;
        for (i = 0; i < 3; i++) {
            if (s->slots[i].active != 0 && s->x1 == 1) flag = 0;
        }
        cam_apply_constraints_001B8600((u8 *)s, (u8 *)&e->chan[1 - b], (u8 *)(u = &s->voices[(a & 0xFF00) >> 8]), c);
        if (flag) {
            f32 *d = s->cur;
            for (i = 0; i < 3; i++) {
                if (s->slots[i].active == 0) {
                    d[i] = d[i + 12];
                    u->pos[i] = d[i + 12];
                }
            }
            return -1;
        }
    }
    return 0;
}

typedef struct { u8 pad[0xC7]; u8 v; u8 pad2[0x130 - 0xC7 - 1]; } E_001B6498;
typedef struct { E_001B6498 e[6]; u8 pad[0x750 - 6 * 0x130]; } S_001B6498;
typedef struct { S_001B6498 s[2]; u8 pad2[0x1050 - 0xEA0]; } C_001B6498;

void cam_set_move_param_001B6498(s32 a, s32 b, s32 c) {
    if (cam_request_check_001B5CB0(a)) {
        s32 l = a & 0xFF;
        s32 h = a & 0xFF00;
        E_001B6498 *s;
        b &= 1;
        s = ((C_001B6498 *)D_00367640)[l].s[b].e;
        s[h >> 8].v = c;
    }
}

void cam_set_fixed_pos_001B6518(s32 id, s32 b, f32 x, f32 y, f32 z) {
    u8 *e, *q;
    s32 r;
    if (cam_request_check_001B5CB0(id) != 0) {
    b &= 1;
    e = D_00367640 + (id & 0xFF) * 0x1050 + b * 0x750;
    q = e + (((id & 0xFF00) >> 8) * 0x130 + 0xC0);
    q[0] = 1;
    q[2] = 2;
    q[7] = 0;
    *(f32 *)(q + 0x40) = x;
    *(f32 *)(q + 0x44) = y;
    *(f32 *)(q + 0x48) = z;
    r = cam_get_active_request_001B5D68(id);
    if (r == id) {
        *(f32 *)(e + 0x68) = z;
        *(f32 *)(e + 0x60) = x;
        *(f32 *)(e + 0x64) = y;
        *(s32 *)(e + 0x6C) = 0;
        cam_commit_channel_001B6310(r, b, 1, 0);
    }
    }
}

void cam_set_actor_relative_pos_001B6628(s32 a, s32 b, f32 x, f32 y, f32 z, f32 w) {
    u8 *s21;
    u8 *s20;
    u8 *q;
    u8 *q2;
    s32 r;
    u8 *o;
    s32 off;
    
    if (cam_request_check_001B5CB0(a) == 0) return;
    b &= 1;
    s21 = D_00367600 + (a & 0xFF) * 0x1050;
    s20 = s21 + (b * 0x750 + 0x40);
    o = s21 + ((b ^ 1) * 0x750 + 0x40);
    off = ((a & 0xFF00) >> 8) * 0x130 + 0xC0;
    q = s20 + off;
    q2 = o + off;
    q[0] = 1;
    q[2] = 10;
    *(f32 *)(q + 0x40) = x;
    *(f32 *)(q + 0x44) = y;
    *(f32 *)(q + 0x48) = z;
    q[7] = 0;
    r = cam_get_active_request_001B5D68(a);
    if (r != a) return;
    cam_apply_actor_relative_001B6788(s21, s20, q, q2);
    cam_commit_channel_001B6310(r, b, 1, 0);
}

void cam_apply_actor_relative_001B6788(u8 *a, u8 *b, u8 *c, u8 *d) {
    s32 i;
    s32 count = 0;
    u16 *p = (u16 *)(d + 0xC);
    f32 sum = 0.0f;

    for (i = 1; i >= 0; i--) {
        if (*p != 0xFFFF) {
            sum += ((f32 (*)(u16))atel_actor_get_angle_34_00148CC0)(*p);
            count++;
        }
        p++;
    }
    if (count > 0) {
        sum /= (f32)count;
    }
    *(f32 *)(b + 0x6C) = 0.0f;
    *(f32 *)(b + 0x60) = *(f32 *)(c + 0x40) + sum;
    *(f32 *)(b + 0x64) = *(f32 *)(c + 0x44);
    *(f32 *)(b + 0x68) = *(f32 *)(c + 0x48);
}

void cam_set_spline_move_001B6850(s32 a, s32 b, s32 c, f32 x, f32 y, s32 d) {
    u8 *e;
    u8 *g;
    u8 *s;
    if (cam_request_check_001B5CB0(a) == 0) return;
    if (c == 0) return;
    b &= 1;
    e = D_00367600 + (a & 0xFF) * 0x1050;
    g = e + (b * 0x750 + 0x40);
    s = g + (((a & 0xFF00) >> 8) * 0x130 + 0xC0);
    *(s32 *)(s + 8) = c;
    s[2] = 0xE;
    s[0x1C] = d;
    *(f32 *)(s + 0x68) = x;
    *(f32 *)(s + 0x6C) = y;
    s[7] = 0;
    s[0] = 0;
    c = cam_get_active_request_001B5D68(a);
    if (c != a) return;
    cam_eval_spline_move_001B69A0(c, b, e, g, s);
    cam_commit_channel_001B6310(c, b, 0, 0);
}

void cam_eval_spline_move_001B69A0(s32 a, s32 b, u8 *c, u8 *e, u8 *s) {
    u128 pos[1];
    u128 tan[1];
    s32 done = 0;
    s32 mode;
    u8 *out;

    if (dpcmp(fptodp(*(f32 *)(s + 0x68)), 0) < 0) {
        *(f32 *)(s + 0x68) = 0.0f;
        done = 1;
    }
    if (dpcmp(fptodp(*(f32 *)(s + 0x68)), 0x3FF0000000000000) > 0) {
        *(f32 *)(s + 0x68) = 1.0f;
        done = 1;
    }
    mode = *(s8 *)(s + 0x1C);
    if ((mode & 3) == 3) {
        {
            s32 *d = *(s32 **)(s + 8);
            ((s32 (*)())math_cubic_spline_position_00316898)(pos, d + 4, d[0], *(f32 *)(s + 0x68));
        }
        if (mode & 4) {
            s32 *d = *(s32 **)(s + 8);
            ((s32 (*)())math_cubic_spline_tangent_003168A0)(tan, d + 4, d[0], *(f32 *)(s + 0x68));
            if (*(f32 *)(s + 0x6C) >= 0.0f) {
                vec3_add_vu0_001BBDD0(pos, pos, tan);
            } else {
                vec3_sub_vu0_001BBDE8(pos, pos, tan);
            }
        }
    } else {
        {
            s32 *d = *(s32 **)(s + 8);
            ((s32 (*)())math_quadratic_spline_position_003165D0)(pos, d + 4, d[0], *(f32 *)(s + 0x68));
        }
        if (mode & 4) {
            s32 *d = *(s32 **)(s + 8);
            ((s32 (*)())math_quadratic_spline_tangent_003165D8)(tan, d + 4, d[0], *(f32 *)(s + 0x68));
            if (*(f32 *)(s + 0x6C) >= 0.0f) {
                vec3_add_vu0_001BBDD0(pos, pos, tan);
            } else {
                vec3_sub_vu0_001BBDE8(pos, pos, tan);
            }
        }
    }
    out = e + 0x50;
    __asm__ volatile("lq $8, 0(%1)\n\tsq $8, 0(%0)" : : "r"(out), "r"(pos) : "$8", "memory");
    cam_set_roll_001B77E8(a, *(f32 *)((u8 *)pos + 0xC));
    *(f32 *)(e + 0x6C) = 0.0f;
    *(f32 *)(s + 0x68) += *(f32 *)(s + 0x6C);
    if (done || dpcmp(fptodp(*(f32 *)(s + 0x6C)), 0) == 0) {
        cam_set_position_001B6ED8(a, b, out);
    }
}

void cam_eval_spline_static_001B6CE0(s32, s32, u8 *, u8 *, u8 *);

void cam_set_spline_static_001B6BC8(s32 a, s32 b, s32 c, s32 d) {
    u8 *p;
    u8 *q;
    if (cam_request_check_001B5CB0(a) == 0) return;
    if (c == 0) return;
    b &= 1;
    p = D_00367640 + (a & 0xFF) * 0x1050 + b * 0x750;
    q = p + (((a & 0xFF00) >> 8) * 0x130 + 0xC0);
    *(s32 *)(q + 8) = c;
    q[2] = 0x11;
    q[0x1C] = d;
    q[7] = 0;
    q[0] = 0;
    c = cam_get_active_request_001B5D68(a);
    if (c != a) return;
    cam_eval_spline_static_001B6CE0(c, b, p, q, q);
    cam_commit_channel_001B6310(c, b, 0, 0);
}

static inline void h1_001B6CE0(u128 *v, s32 *s, f32 x) {
    ((void (*)(u128 *, s32 *, s32, s64))math_cubic_spline_position_00316898)(v, s + 4, *s, fptodp(x));
}

static inline void h2_001B6CE0(u128 *v, s32 *s, f32 x) {
    ((void (*)(u128 *, s32 *, s32, s64))math_quadratic_spline_position_003165D0)(v, s + 4, *s, fptodp(x));
}

void cam_eval_spline_static_001B6CE0(s32 a, s32 b, u8 *p, u8 *q, u8 *r) {
    u128 v[1];
    u8 *out;
    s32 m;

    m = *(s8 *)(q + 0x1C);
    if ((m & 3) == 3) {
        h1_001B6CE0(v, *(s32 **)(q + 8), *(f32 *)(r + 0x24));
        out = p + 0x50;
    } else {
        h2_001B6CE0(v, *(s32 **)(q + 8), *(f32 *)(r + 0x24));
        out = p + 0x50;
    }
    __asm__ volatile ("lq $8, 0x0(%1)\n\tsq $8, 0x0(%0)" : : "r" (out), "r" (v) : "$8", "memory");
    *(s32 *)(p + 0x6C) = 0;
}

void cam_add_offset_001B6D78(s32 a, s32 b, f32 x, f32 y, f32 z) {
    u8 *p;
    u8 *q;
    
    if (cam_request_check_001B5CB0(a) == 0) return;
    b &= 1;
    p = D_00367640 + (a & 0xFF) * 0x1050 + b * 0x750;
    q = p + (((a & 0xFF00) >> 8) * 0x130 + 0xC0);
    q[7] = 0;
    if (*(s8 *)q == 0) {
        vec3_to_spherical_001BC208(p + 0x50, (u8 *)*(s32 *)(p + 0x8C), (s32)(q + 0x40), (s32)(q + 0x44), (s32)(q + 0x48));
    }
    q[0] = 1;
    q[2] = 7;
    *(f32 *)(q + 0x40) += x;
    *(f32 *)(q + 0x44) += y;
    *(f32 *)(q + 0x48) += z;
    if (cam_get_active_request_001B5D68(a) != a) return;
    *(f32 *)(p + 0x6C) = 0.0f;
    *(f32 *)(p + 0x60) = *(f32 *)(q + 0x40);
    *(f32 *)(p + 0x64) = *(f32 *)(q + 0x44);
    *(f32 *)(p + 0x68) = *(f32 *)(q + 0x48);
    cam_commit_channel_001B6310(a, b, 1, 0);
}

void cam_set_position_001B6ED8(s32 a, s32 b, void *v) {
    u8 *p;
    u8 *q;
    s32 r;

    if (cam_request_check_001B5CB0(a) == 0) return;
    b &= 1;
    p = D_00367640 + (a & 0xFF) * 0x1050 + b * 0x750;
    q = p + (((a & 0xFF00) >> 8) * 0x130 + 0xC0);
    q[2] = 1;
    q[7] = 0;
    q[0] = 0;
    __asm__ volatile ("lq $8, 0x0(%1)\n\tsq $8, 0x0(%0)" : : "r" (q + 0x30), "r" (v) : "$8", "memory");
    r = cam_get_active_request_001B5D68(a);
    if (r != a) return;
    *(s32 *)(p + 0x6C) = 0;
    __asm__ volatile ("lq $8, 0x0(%1)\n\tsq $8, 0x0(%0)" : : "r" (p + 0x50), "r" (v) : "$8", "memory");
    cam_commit_channel_001B6310(r, b, 0, 0);
}

void cam_set_follow_actors_001B6FC8(s32 a, s32 b, s32 c, s32 d, void *v) {
    u8 *s21;
    u8 *s20;
    u8 *q;
    s32 r;
    
    if (cam_request_check_001B5CB0(a) == 0) return;
    b &= 1;
    s21 = D_00367600 + (a & 0xFF) * 0x1050;
    s20 = s21 + (b * 0x750 + 0x40);
    q = s20 + (((a & 0xFF00) >> 8) * 0x130 + 0xC0);
    q[2] = 3;
    *(s16 *)(q + 0xC) = c;
    *(s16 *)(q + 0xE) = d;
    q[7] = 0;
    q[0] = 0;
    __asm__ volatile ("lq $8, 0x0(%1)\n\tsq $8, 0x0(%0)" : : "r" (q + 0x30), "r" (v) : "$8", "memory");
    r = cam_get_active_request_001B5D68(a);
    if (r != a) return;
    cam_eval_follow_actors_001B7100(s21, s20, q);
    cam_commit_channel_001B6310(r, b, 0, 0);
}

void cam_eval_follow_actors_001B7100(u8 *a, u8 *b, u8 *c) {
    f32 acc[4];
    f32 t[3];
    s32 i;
    s32 n = 0;
    u16 *ids = (u16 *)(c + 0xC);
    f32 *pc = (f32 *)(c + 0x30);
    f32 *pb = (f32 *)(b + 0x50);
    f32 *pa = (f32 *)(a + 0x30);
    
    for (i = 3;
    i >= 0;
    i--) acc[i] = 0;
    for (i = 0; i < 2; i++) {
        if (ids[i] != 0xFFFF) {
            atel_get_actor_position_001508E8(ids[i], &t[0], &t[1], &t[2]);
            n++;
            acc[0] += t[0];
            acc[1] += t[1];
            acc[2] += t[2];
        }
    }
    if (n >= 2) {
        for (i = 0;
    i < 3;
    i++) acc[i] /= (f32)n;
    }
    for (i = 0; i < 3; i++) {
        pb[i] = acc[i] + pc[i] + pa[i];
    }
    *(s32 *)(b + 0x6C) = 0;
}

void cam_set_orbit_point_001B7280(s32 a, s32 b, f32 x0, f32 x1, f32 x2, f32 x3, f32 x4, f32 x5) {
    u8 *p;
    u8 *q;
    s32 r;
    if (cam_request_check_001B5CB0(a) == 0) return;
    b &= 1;
    p = D_00367640 + (a & 0xFF) * 0x1050 + b * 0x750;
    q = p + (((a & 0xFF00) >> 8) * 0x130 + 0xC0);
    q[0] = 1;
    q[2] = 4;
    *(f32 *)(q + 0x30) = x0;
    *(f32 *)(q + 0x38) = x1;
    *(f32 *)(q + 0x44) = x2;
    *(f32 *)(q + 0x48) = x4;
    *(f32 *)(q + 0x54) = x3;
    *(f32 *)(q + 0x58) = x5;
    q[7] = 0;
    r = cam_get_active_request_001B5D68(a);
    if (r != a) return;
    cam_eval_orbit_point_001B73E8(p, q);
    cam_commit_channel_001B6310(r, b, 1, 0);
}

void cam_eval_orbit_point_001B73E8(u8 *p, u8 *q) {
    f32 t[2];
    vec3_to_spherical_001BC208(q + 0x30, (u8 *)*(s32 *)(p + 0x8C), (s32)(p + 0x60), (s32)&t[0], (s32)&t[1]);
    *(f32 *)(p + 0x64) = *(f32 *)(q + 0x44);
    if (*(f32 *)(q + 0x54) != 0.0) {
        *(f32 *)(p + 0x64) += t[1] / *(f32 *)(q + 0x54);
    }
    *(f32 *)(p + 0x68) = *(f32 *)(q + 0x48);
    if (*(f32 *)(q + 0x58) != 0.0) {
        *(f32 *)(p + 0x68) += t[1] / *(f32 *)(q + 0x58);
    }
    *(s32 *)(p + 0x6C) = 0;
}

void cam_set_orbit_move_001B74C0(s32 a, s32 b, s32 flag, f32 x0, f32 x1, f32 x2, f32 x3, f32 x4, f32 x5) {
    u8 *p;
    u8 *q;
    if (cam_request_check_001B5CB0(a) == 0) return;
    b &= 1;
    p = D_00367640 + (a & 0xFF) * 0x1050 + b * 0x750;
    q = p + (((a & 0xFF00) >> 8) * 0x130 + 0xC0);
    q[0] = 1;
    q[7] = 0;
    q[2] = flag ? 6 : 5;
    *(f32 *)(q + 0x30) = x0;
    *(f32 *)(q + 0x34) = x1;
    *(f32 *)(q + 0x38) = x2;
    *(f32 *)(q + 0x48) = x4;
    *(f32 *)(q + 0x54) = x3;
    *(f32 *)(q + 0x58) = x5;
    if (cam_get_active_request_001B5D68(a) != a) return;
    if (flag) cam_eval_orbit_inset_distance_001B7718(p, q);
    else cam_eval_orbit_set_distance_001B7648(p, q);
    cam_commit_channel_001B6310(a, b, 1, 0);
}

void cam_eval_orbit_set_distance_001B7648(u8 *a, u8 *b) {
    f32 t[4];
    vec3_to_spherical_001BC208(b + 0x30, (u8 *)*(s32 *)(a + 0x8C), (s32)(a + 0x60), (s32)(a + 0x64), (s32)t);
    if ((double)*(f32 *)(b + 0x54) != 0.0) *(f32 *)(a + 0x64) += t[0] / *(f32 *)(b + 0x54);
    *(f32 *)(a + 0x68) = *(f32 *)(b + 0x48);
    if ((double)*(f32 *)(b + 0x58) != 0.0) *(f32 *)(a + 0x68) += t[0] / *(f32 *)(b + 0x58);
    *(s32 *)(a + 0x6C) = 0;
}

void cam_eval_orbit_inset_distance_001B7718(u8 *a, u8 *b) {
    f32 t[4];
    f32 h;
    vec3_to_spherical_001BC208(b + 0x30, (u8 *)*(s32 *)(a + 0x8C), (s32)(a + 0x60), (s32)(a + 0x64), (s32)t);
    if ((double)*(f32 *)(b + 0x54) != 0.0) *(f32 *)(a + 0x64) += t[0] / *(f32 *)(b + 0x54);
    h = *(f32 *)(b + 0x48);
    if ((double)*(f32 *)(b + 0x58) != 0.0) h += t[0] / *(f32 *)(b + 0x58);
    *(s32 *)(a + 0x6C) = 0;
    *(f32 *)(a + 0x68) = t[0] - h;
}

void cam_set_roll_001B77E8(s32 a, f32 v) {
    u8 *e;
    S1_001B77E8 *s;
    S2_001B77E8 *f;
    if (cam_request_check_001B5CB0(a)) { e = D_00367600 + (a & 0xFF) * 0x1050;
    s = (S1_001B77E8 *)(D_00367600 + 0x790 + (a & 0xFF) * 0x1050);
    f = &((S2_001B77E8 *)(e + 0xF38))[(a & 0xFF00) >> 8];
    s[(a & 0xFF00) >> 8].c7 = 0;
    f->f0 = v;
    if (cam_get_active_request_001B5D68(a) == a) { *(f32 *)(e + 0xF14) = v;
    cam_commit_channel_001B6310(a, 1, 0, 1);
    } };
}

void cam_set_screen_distance_001B78A8(s32 a, f32 v) {
    u8 *e;
    S1_001B77E8 *s;
    S2_001B77E8 *f;
    if (cam_request_check_001B5CB0(a)) { e = D_00367600 + (a & 0xFF) * 0x1050;
    s = (S1_001B77E8 *)(D_00367600 + 0x790 + (a & 0xFF) * 0x1050);
    f = &((S2_001B77E8 *)(e + 0xF38))[(a & 0xFF00) >> 8];
    s[(a & 0xFF00) >> 8].c7 = 0;
    f->f8 = v;
    if (cam_get_active_request_001B5D68(a) == a) { *(f32 *)(e + 0xF20) = v;
    cam_commit_channel_001B6310(a, 1, 0, 2);
    } };
}

void cam_set_flags_f2c_001B7968(s32 a, s32 b) {
    u8 *p;
    u8 *q;
    if (cam_request_check_001B5CB0(a)) { p = D_00367600 + (a & 0xFF) * 0x1050;
    *(s32 *)(p + 0xF28) = 1;
    q = p + (((a & 0xFF00) >> 8) * 0x30 + 0xF38);
    if (b < 0) b = *(s32 *)(q + 0x10) | 2;
    *(s32 *)(q + 0x10) = b;
    if (cam_get_active_request_001B5D68(a) == a) *(s32 *)(p + 0xF2C) = b;
    };
}

void cam_set_channel_param_f30_001B7A00(s32 a, s32 b, s32 c) {
    u8 *e;
    if (cam_request_check_001B5CB0(a) == 0) return;
    e = D_00367600 + (a & 0xFF) * 0x1050;
    b &= 1;
    b <<= 2;
    *(s32 *)(e + 0xF28) = 1;
    {
        u8 *p = e + ((a & 0xFF00) >> 8) * 0x30 + 0xF4C;
        p += b;
        *(s32 *)p = c;
    }
    if (cam_get_active_request_001B5D68(a) != a) return;
    {
        u8 *p = e + 0xF30;
        p += b;
        *(s32 *)p = c;
    }
}

void cam_set_path_weighted_001B7AB0(s32 a0, s32 a1, s32 a2, s32 a3, f32 f) {
    u8 *base;
    u8 *q;
    if (cam_request_check_001B5CB0(a0)) {
        a1 &= 1;
        base = D_00367640 + (a0 & 0xFF) * 0x1050 + a1 * 0x750;
        q = base + (((a0 & 0xFF00) >> 8) * 0x130 + 0xC0);
        q[0] = 1;
        q[2] = 8;
        q[7] = 0;
        q[3] = ((u8 *)a3)[4] | a2;
        *(s32 *)(q + 8) = a3;
        *(f32 *)(q + 0x40) = f;
        a3 = cam_get_active_request_001B5D68(a0);
        if (a3 == a0) {
            cam_eval_path_weighted_001B7BD8(base, q);
            cam_commit_channel_001B6310(a3, a1, 1, 0);
        }
    }
}

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 div;
    f32 v0;
    f32 v1;
    f32 v2;
    f32 dist;
    f32 v3;
    u8 pad[0xC];
} E_001B7BD8;

void cam_eval_path_weighted_001B7BD8(u8 *a, u8 *q) {
    s32 *hdr;
    E_001B7BD8 *e;
    s32 n;
    s32 i;
    s32 flags;
    f32 total = 0.0f;
    f32 dx, dy, dz, d, w;
    f32 sw, s0, s1, s2, s3;

    hdr = *(s32 **)(q + 8);
    flags = q[3];
    n = hdr[0];
    e = (E_001B7BD8 *)(hdr + 4);
    if (flags & 1) {
        for (i = 0; i < n; i++, e++) {
            dx = (flags & 2) ? 0.0f : *(f32 *)(a + 0x30) - e->x;
            dy = (flags & 4) ? 0.0f : *(f32 *)(a + 0x34) - e->y;
            dz = (flags & 8) ? 0.0f : *(f32 *)(a + 0x38) - e->z;
            d = (double)sqrtf(dx * dx + dy * dy + dz * dz) + 1.0;
            d = d * d / e->div;
            e->dist = d;
            total += d;
        }
    } else {
        for (i = 0; i < n; i++, e++) {
            dx = (flags & 2) ? 0.0f : *(f32 *)(a + 0x30) - e->x;
            dy = (flags & 4) ? 0.0f : *(f32 *)(a + 0x34) - e->y;
            dz = (flags & 8) ? 0.0f : *(f32 *)(a + 0x38) - e->z;
            d = (double)sqrtf(dx * dx + dy * dy + dz * dz) + 1.0;
            d = d / e->div;
            e->dist = d;
            total += d;
        }
    }
    e = (E_001B7BD8 *)(*(s32 **)(q + 8) + 4);
    sw = 0.0f;
    s0 = 0.0f;
    s1 = 0.0f;
    s2 = 0.0f;
    s3 = 0.0f;
    for (i = 0; i < n; i++, e++) {
        w = total / e->dist;
        s0 += w * e->v0;
        s1 += w * e->v1;
        s2 += w * e->v2;
        s3 += w * e->v3;
        sw += w;
    }
    *(f32 *)(a + 0x60) = s0 / sw + *(f32 *)(q + 0x40);
    *(f32 *)(a + 0x64) = s1 / sw;
    *(f32 *)(a + 0x68) = s2 / sw;
    *(f32 *)(a + 0x6C) = s3 / sw;
}

void cam_set_path_weighted_pos_001B7F10(s32 a0, s32 a1, s32 a2, s32 a3, f32 f, f32 x, f32 z) {
    u8 *base;
    u8 *q;
    if (cam_request_check_001B5CB0(a0)) {
        a1 &= 1;
        base = D_00367640 + (a0 & 0xFF) * 0x1050 + a1 * 0x750;
        q = base + (((a0 & 0xFF00) >> 8) * 0x130 + 0xC0);
        q[0] = 1;
        q[2] = 9;
        q[7] = 0;
        q[3] = ((u8 *)a3)[4] | a2;
        *(s32 *)(q + 8) = a3;
        *(f32 *)(q + 0x30) = x;
        *(f32 *)(q + 0x38) = z;
        *(f32 *)(q + 0x50) = f;
        a3 = cam_get_active_request_001B5D68(a0);
        if (a3 == a0) {
            cam_eval_path_yaw_001B8070(base, q);
            cam_eval_path_weighted_001B7BD8(base, q);
            cam_commit_channel_001B6310(a3, a1, 1, 0);
        }
    }
}

void cam_eval_path_yaw_001B8070(u8 *a, u8 *b) {
    vec3_to_spherical_001BC208(b + 0x30, *(u8 **)(a + 0x8C), (s32)(b + 0x40), 0, 0);
    *(f32 *)(b + 0x40) += *(f32 *)(b + 0x50);
}

void cam_add_clip_line_001B80B8(s32 a, s32 b, s32 c, f32 x0, f32 y0, f32 x1, f32 y1, f32 z) {
    u8 *e;
    u8 *q;
    u8 *s;
    f32 dx, dy;
    if (cam_request_check_001B5CB0(a) != 0) {
    b &= 1;
    e = D_00367640 + (a & 0xFF) * 0x1050 + b * 0x750;
    s = e + (((a & 0xFF00) >> 8) * 0x130 + 0xC0);
    if (s[4] < 5) {
    q = s + (s[4] * 32 + 0x90);
    if (c) *(s32 *)q = 2;
    else *(s32 *)q = 0;
    dx = x1 - x0;
    dy = y1 - y0;
    *(f32 *)(q + 0xC) = z;
    *(f32 *)(q + 0x18) = x0;
    *(f32 *)(q + 0x1C) = y0;
    *(f32 *)(q + 0x14) = dy;
    *(f32 *)(q + 0x10) = dx;
    *(f32 *)(q + 0x4) = -x0 * dx - y0 * dy;
    *(f32 *)(q + 0x8) = dx * dx + dy * dy;
    s[4]++;
    }
    }
}

void cam_add_clip_circle_001B81F8(s32 a, s32 b, s32 c, f32 x0, f32 y0, f32 z) {
    u8 *e;
    u8 *q;
    u8 *s;
    if (cam_request_check_001B5CB0(a) != 0) {
    b &= 1;
    e = D_00367640 + (a & 0xFF) * 0x1050 + b * 0x750;
    s = e + (((a & 0xFF00) >> 8) * 0x130 + 0xC0);
    if (s[4] < 5) {
    q = s + (s[4] * 32 + 0x90);
    if (c) *(s32 *)q = 3;
    else *(s32 *)q = 1;
    *(f32 *)(q + 0x18) = x0;
    *(f32 *)(q + 0x1C) = y0;
    *(f32 *)(q + 0xC) = z;
    s[4]++;
    }
    }
}

typedef struct {
    s32 x0;
    u8 pad4[0x1C];
} V1B82E8Row;

typedef struct {
    u8 pad0[4];
    u8 count;
    u8 pad5[3];
    s32 x8;
    u8 padC[0x11];
    u8 x1D;
    u8 x1E;
    u8 x1F;
    f32 x20;
    s32 x24;
    u8 pad28[0x68];
    V1B82E8Row rows[5];
} V1B82E8Voice;

typedef struct {
    u8 pad0[0xC0];
    V1B82E8Voice voices[5];
    u8 pad6B0[0xA0];
} V1B82E8Chan;

typedef struct {
    V1B82E8Chan chan[2];
    u8 padEA0[0x1050 - 0xEA0];
} V1B82E8Ent;

void cam_add_clip_mesh_001B82E8(s32 a, s32 b, s32 c, s32 d, f32 f) {
    if (cam_request_check_001B5CB0(a)) {
        V1B82E8Voice *v = &((V1B82E8Ent *)D_00367640)[a & 0xFF].chan[b &= 1].voices[(a & 0xFF00) >> 8];
        if (v->count < 5) {
            V1B82E8Row *r = &v->rows[v->count];
            if (d == 3) {
                v->x1E = 1;
                r->x0 = 5;
            } else {
                v->x1E = 0;
                r->x0 = 4;
            }
            v->x8 = c;
            v->x20 = f;
            v->count++;
            v->x1D = 1;
            v->x24 = 0;
        }
    }
}

typedef struct { u8 pad[0x104]; u8 v; u8 pad2[0x130 - 0x104 - 1]; } E_001B83E8;
typedef struct { E_001B83E8 e[6]; u8 pad[0x750 - 6 * 0x130]; } S_001B83E8;
typedef struct { S_001B83E8 s[2]; u8 pad2[0x1050 - 0xEA0]; } C_001B83E8;

void cam_clear_clips_001B83E8(s32 a, s32 b) {
    if (cam_request_check_001B5CB0(a)) {
        s32 h = a & 0xFF00;
        s32 x;
        b &= 1;
        x = (h >> 8) * 0x130;
        x += b * 0x750;
        x += (a & 0xFF) * 0x1050;
        ((E_001B83E8 *)(x + D_00367600))->v = 0;
    }
}

typedef struct { u8 pad[0xC5]; u8 v; u8 pad2[0x130 - 0xC5 - 1]; } E_001B8460;
typedef struct { E_001B8460 e[6]; u8 pad[0x750 - 6 * 0x130]; } S_001B8460;
typedef struct { S_001B8460 s[2]; u8 pad2[0x1050 - 0xEA0]; } C_001B8460;
void cam_set_move_flag_001B8460(s32 a, s32 b, s32 c) {
    if (cam_request_check_001B5CB0(a)) {
        E_001B8460 *e; b &= 1; e = ((C_001B8460 *)D_00367640)[a & 0xFF].s[b].e; e[(a & 0xFF00) >> 8].v = c & 1;
    }
}

extern f32 spline_refine_nearest_param_00255E50(s32, f32, f32, f32, f32 *, f32 *, f32 *, s32);

typedef struct { s32 type; u8 pad[0x1C]; } Ent_001B84E8;
typedef struct { s8 mode; u8 pad1[3]; u8 count; u8 pad2[3]; s32 h8; u8 pad3[0x11]; u8 dirty; u8 u1E; u8 pad4[5]; f32 y; u8 pad5[0x68]; Ent_001B84E8 ent[1]; } Ctx_001B84E8;
s32 cam_apply_mesh_clip_001B84E8(s32 unused, u8 *a, u8 *c) {
    f32 h[4];
    s32 i;
    s32 n = 0;
    for (i = 0; i < c[4]; i++) {
        s32 t = ((Ctx_001B84E8 *)c)->ent[i].type;
        if (t == 4 || t == 5) {
            s32 one = 1;
            if (*(s8 *)c == one) vec3_from_spherical_001BC150(a + 0x50, *(s32 *)(a + 0x8C), *(f32 *)(a + 0x60), *(f32 *)(a + 0x64), *(f32 *)(a + 0x68));
            c[0x1D] = 0;
            n++;
            spline_find_nearest_point_00256180(*(s32 *)(c + 8), *(f32 *)(a + 0x50), *(f32 *)(a + 0x54), *(f32 *)(a + 0x58), c[0x1E]);
            *(f32 *)(c + 0x24) = spline_refine_nearest_param_00255E50(*(s32 *)(c + 8), *(f32 *)(a + 0x50), *(f32 *)(a + 0x54), *(f32 *)(a + 0x58), &h[0], &h[1], &h[2], t == 4 ? 0 : one);
        }
    }
    return n;
}

s32 cam_apply_constraints_001B8600(u8 *a, u8 *b, u8 *c, s32 d) {
    if (d == 1) vec3_from_spherical_001BC150(a + 0x50, *(s32 *)(a + 0x8C), *(f32 *)(a + 0x60), *(f32 *)(a + 0x64), *(f32 *)(a + 0x68));
    *(f32 *)(b + 0x30) = *(f32 *)(a + 0x50);
    *(f32 *)(b + 0x34) = *(f32 *)(a + 0x54);
    *(f32 *)(b + 0x38) = *(f32 *)(a + 0x58);
    if (c[0x1D]) { c[0x1D] = 0;
    spline_find_nearest_point_00256180(*(s32 *)(c + 8), *(f32 *)(a + 0x50), *(f32 *)(a + 0x54), *(f32 *)(a + 0x58), c[0x1E]);
    } if (c[4] && !c[5]) { if (cam_apply_plane_clips_001B8700(a, c)) d = 0;
    } if (((s32 (*)(double, s64))dpcmp)(*(f32 *)(b + 0x6C), 0)) { d = 0;
    *(f32 *)(a + 0x54) += *(f32 *)(b + 0x6C);
    } return d;
}

extern s32 math_cross2d_sign_001BC760(f32, f32, f32, f32);
extern f32 spline_refine_nearest_param_00255E50(s32, f32, f32, f32, f32 *, f32 *, f32 *, s32);

s32 cam_apply_plane_clips_001B8700(u8 *p, u8 *s) {
    f32 h[4];
    f32 v[4];
    s32 i;
    s32 n = 0;
    f32 d, y;
    for (i = 0; i < s[4]; i++) {
        u8 *e = s + (i * 32 + 0x90);
        switch (*(u32 *)e) {
        case 0:
        case 2: {
            f32 t, dx, dz;
            t = (*(f32 *)(p + 0x50) * *(f32 *)(e + 0x10) + *(f32 *)(p + 0x58) * *(f32 *)(e + 0x14) + *(f32 *)(e + 4)) / *(f32 *)(e + 8);
            h[0] = t * *(f32 *)(e + 0x10) + *(f32 *)(e + 0x18);
            h[2] = t * *(f32 *)(e + 0x14) + *(f32 *)(e + 0x1C);
            dz = *(f32 *)(p + 0x58) - h[2];
            dx = *(f32 *)(p + 0x50) - h[0];
            if (*(u32 *)e == 0) {
                d = sqrtf(dx * dx + dz * dz);
                y = atanf(d * *(f32 *)(e + 0xC)) / *(f32 *)(e + 0xC);
                if (d != 0.0) {
                    h[0] = y * dx / d + h[0];
                    h[2] = y * dz / d + h[2];
                }
            } else {
                h[0] = dx * *(f32 *)(e + 0xC) + h[0];
                h[2] = dz * *(f32 *)(e + 0xC) + h[2];
            }
            if (math_cross2d_sign_001BC760(*(f32 *)(e + 0x10), *(f32 *)(e + 0x14), dx, dz)) {
                n++;
                *(f32 *)(p + 0x50) = h[0];
                *(f32 *)(p + 0x58) = h[2];
            }
            break;
        }
        case 1: {
                        y = *(f32 *)(p + 0x54);
            d = *(f32 *)(e + 0x18) - y;
            if (d > 0.0) {
                n++;
                y = atanf(d * *(f32 *)(e + 0xC)) / *(f32 *)(e + 0xC);
                y = *(f32 *)(p + 0x54) = *(f32 *)(e + 0x18) - y;
            }
            d = y - *(f32 *)(e + 0x1C);
            if (d > 0.0) {
                n++;
                y = atanf(d * *(f32 *)(e + 0xC)) / *(f32 *)(e + 0xC);
                *(f32 *)(p + 0x54) = *(f32 *)(e + 0x1C) + y;
            }
            break;
        }
        case 3: {
                        y = *(f32 *)(p + 0x54);
            d = y - *(f32 *)(e + 0x18);
            if (d > 0.0) {
                n++;
                y = *(f32 *)(p + 0x54) = d * *(f32 *)(e + 0xC) + *(f32 *)(e + 0x18);
            }
            d = y - *(f32 *)(e + 0x1C);
            if (d < 0.0) {
                n++;
                *(f32 *)(p + 0x54) = d * *(f32 *)(e + 0xC) + *(f32 *)(e + 0x1C);
            }
            break;
        }
        case 4:
            *(f32 *)(s + 0x24) = spline_refine_nearest_param_00255E50(*(s32 *)(s + 8), *(f32 *)(p + 0x50), *(f32 *)(p + 0x54), *(f32 *)(p + 0x58), &h[0], &h[1], &h[2], 0);
            vec3_sub_vu0_001BBDE8(v, p + 0x50, h);
            vec4_scale_vu0_001BC510(v, *(f32 *)(s + 0x20));
            vec3_add_vu0_001BBDD0(p + 0x50, h, v);
            n++;
            break;
        case 5:
            *(f32 *)(s + 0x24) = spline_refine_nearest_param_00255E50(*(s32 *)(s + 8), *(f32 *)(p + 0x50), *(f32 *)(p + 0x54), *(f32 *)(p + 0x58), &h[0], &h[1], &h[2], 1);
            vec3_sub_vu0_001BBDE8(v, p + 0x50, h);
            vec4_scale_vu0_001BC510(v, *(f32 *)(s + 0x20));
            vec3_add_vu0_001BBDD0(p + 0x50, h, v);
            n++;
            break;
        }
    }
    return n;
}

void cam_start_tween_snapshot_001B8AD0(u8 *a, u8 *b, s8 *c) {
    s32 n = 0;
    s32 i;
    if (c[0] == 1) { if (!(((u8 *)c)[7] & 1)) { *(f32 *)(b + 0x80) = *(f32 *)(b + 0x60);
    n = 1;
    } if (!(((u8 *)c)[7] & 2)) { *(f32 *)(b + 0x84) = *(f32 *)(b + 0x64);
    n++;
    } if (!(((u8 *)c)[7] & 4)) { *(f32 *)(b + 0x88) = *(f32 *)(b + 0x68);
    n++;
    } if (n) vec3_from_spherical_001BC150(b + 0x70, *(s32 *)(b + 0x8C), *(f32 *)(b + 0x60), *(f32 *)(b + 0x64), *(f32 *)(b + 0x68));
    } else { f32 *p;
    for (i = 0, p = (f32 *)(b + 0x70); i < 3; i++, p++) { if (!((c[7] >> i) & 1)) { *p = p[-8];
    n++;
    } } if (n) ((void (*)(u8 *, s32, u8 *, u8 *, u8 *))vec3_to_spherical_001BC208)(b + 0x50, *(s32 *)(b + 0x8C), b + 0x80, b + 0x84, b + 0x88);
    } if (a) { if (!(((u8 *)c)[7] & 8)) *(f32 *)(a + 0xF18) = *(f32 *)(a + 0xF14);
    if (!(((u8 *)c)[7] & 0x10)) *(f32 *)(a + 0xF24) = *(f32 *)(a + 0xF20);
    };
}

typedef struct {
    s16 mode;
    s16 x2;
    s16 x4;
    s16 x6;
    s16 x8;
    s16 xA;
    s16 xC;
    s16 xE;
} S_001B8C10;

typedef struct {
    u8 pad[0x6B0];
    S_001B8C10 q[3];
} C_001B8C10;

typedef struct {
    u8 pad[0x1028];
    S_001B8C10 q[2];
} E_001B8C10;

void cam_start_tween_001B8C10(s32 a, s32 b, s32 c, s32 d, s32 e) {
    s32 r = cam_get_active_request_001B5D68(a);
    u8 *ent;
    u8 *ch;
    u8 *s;
    s32 i;
    if (r != a) return;
    b &= 1;
    ent = D_00367600 + (r & 0xFF) * 0x1050;
    ch = ent + (b * 0x750 + 0x40);
    ch[1] = c;
    s = ch + (((r & 0xFF00) >> 8) * 0x130 + 0xC0);
    if (!b) {
        ent = 0;
    } else {
        for (i = 0; i < 2; i++) {
            if (!(((s8)s[7] >> (i + 3)) & 1)) {
                ((E_001B8C10 *)ent)->q[i].mode = e;
                ((E_001B8C10 *)ent)->q[i].xC = d;
                ((E_001B8C10 *)ent)->q[i].xE = 0;
            }
        }
    }
    for (i = 0; i < 3; i++) {
        if (!(((s8)s[7] >> i) & 1)) {
            ((C_001B8C10 *)ch)->q[i].mode = e;
            ((C_001B8C10 *)ch)->q[i].xC = d;
            ((C_001B8C10 *)ch)->q[i].xE = 0;
        }
    }
    cam_start_tween_snapshot_001B8AD0(ent, ch, (s8 *)s);
    s[7] = 0;
}

typedef struct {
    s16 mode;
    s16 x2;
    s16 x4;
    s16 x6;
    s16 x8;
    s16 xA;
    s16 xC;
    s16 xE;
} S_001B8D68;

typedef struct {
    u8 pad[0x6B0];
    S_001B8D68 q[3];
} C_001B8D68;

typedef struct {
    u8 pad[0x1028];
    S_001B8D68 q[2];
} E_001B8D68;

void cam_start_tween_accel_001B8D68(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) {
    s32 r = cam_get_active_request_001B5D68(a);
    u8 *ent;
    u8 *ch;
    u8 *s;
    s32 i;
    if (r != a) return;
    b &= 1;
    ent = D_00367600 + (r & 0xFF) * 0x1050;
    ch = ent + (b * 0x750 + 0x40);
    ch[1] = c;
    s = ch + (((r & 0xFF00) >> 8) * 0x130 + 0xC0);
    if (!b) {
        ent = 0;
    } else {
        for (i = 0; i < 2; i++) {
            if (!(((s8)s[7] >> (i + 3)) & 1)) {
                ((E_001B8D68 *)ent)->q[i].mode = 2;
                ((E_001B8D68 *)ent)->q[i].xC = d + e + f;
                ((E_001B8D68 *)ent)->q[i].xE = 0;
                ((E_001B8D68 *)ent)->q[i].x4 = g;
                ((E_001B8D68 *)ent)->q[i].x6 = d;
                ((E_001B8D68 *)ent)->q[i].x8 = e;
                ((E_001B8D68 *)ent)->q[i].xA = f;
            }
        }
    }
    for (i = 0; i < 3; i++) {
        if (!(((s8)s[7] >> i) & 1)) {
            ((C_001B8D68 *)ch)->q[i].mode = 2;
            ((C_001B8D68 *)ch)->q[i].xC = d + e + f;
            ((C_001B8D68 *)ch)->q[i].xE = 0;
            ((C_001B8D68 *)ch)->q[i].x4 = g;
            ((C_001B8D68 *)ch)->q[i].x6 = d;
            ((C_001B8D68 *)ch)->q[i].x8 = e;
            ((C_001B8D68 *)ch)->q[i].xA = f;
        }
    }
    cam_start_tween_snapshot_001B8AD0(ent, ch, (s8 *)s);
    s[7] = 0;
}

void cam_set_move_vec70_001B8F20(s32 a, s32 b, f32 x, f32 y, f32 z, f32 w) {
    u8 *e, *q;
    if (cam_request_check_001B5CB0(a) != 0) {
        b &= 1;
        e = D_00367640 + (a & 0xFF) * 0x1050 + b * 0x750;
        q = e + (((a & 0xFF00) >> 8) * 0x130 + 0xC0);
        *(f32 *)(q + 0x70) = x;
        *(f32 *)(q + 0x74) = y;
        *(f32 *)(q + 0x78) = z;
        *(f32 *)(q + 0x7C) = w;
    }
}

void cam_set_channel_vec90_001B8FD8(s32 i, f32 x, f32 y, f32 z) {
    u8 *b = (u8 *)D_0036A6F0 + ((i & 1) * 0x750 + 0x40);
    *(f32 *)(b + 0x90) = x;
    *(f32 *)(b + 0x94) = y;
    *(f32 *)(b + 0x98) = z;
}

void cam_set_channel_vec90_if_active_001B9008(s32 a, s32 b, f32 x, f32 y, f32 z) {
    if (cam_get_active_request_001B5D68(a) == a) cam_set_channel_vec90_001B8FD8(b, x, y, z);
}

void cam_set_max_distance_rel_001B9090(s32 a, s32 b, f32 x, f32 y, f32 z) {
    s32 r = cam_get_active_request_001B5D68(a);
    u8 *p;
    if (r == a) { b &= 1;
    p = D_00367640 + (u8)r * 0x1050 + b * 0x750;
    p[3] = 1;
    *(f32 *)(p + 8) = y;
    *(f32 *)(p + 0xC) = z;
    vec3_set_distance_from_001BBC30(x, p + 0x40, p + 0x20, *(s32 *)(p + 0x8C));
    };
}

void cam_apply_follow_lag_001B9150(u8 *a) {
    s32 buf[4];
    vec3_set_distance_from_001BBC30(*(f32 *)(a + 0xC), (u8 *)buf, a + 0x50, (s32)(a + 0x20));
    vec3_add_vu0_001BBDD0(a + 0x40, a + 0x40, buf);
    if (*(f32 *)(a + 8) < vec3_length_vu0_001BBCD0(a + 0x40)) { vec3_normalize_vu0_001BBC08((s32)(a + 0x40), (u128 *)(a + 0x40));
    vec4_scale_vu0_001BC510(a + 0x40, *(f32 *)(a + 8));
    } vec3_add_vu0_001BBDD0(a + 0x50, a + 0x20, a + 0x40);
}

void cam_clear_follow_lag_001B91F8(s32 a, s32 b) {
    s32 r = cam_get_active_request_001B5D68(a);
    if (r == a) {
        u8 *p;
        b &= 1;
        p = D_00367640 + (r & 0xFF) * 0x1050 + b * 0x750;
        p[3] = 0;
        *(s32 *)(p + 0x40) = 0;
        *(s32 *)(p + 0x44) = 0;
        *(s32 *)(p + 0x48) = 0;
    }
}

void cam_set_controller_vec30_001B9268(f32 x, f32 y, f32 z) {
    u8 *p = D_00367600 + (u8)cam_get_active_request_001B5D68(D_00367171) * 0x1050;
    *(f32 *)(p + 0x30) = x;
    *(f32 *)(p + 0x34) = y;
    *(f32 *)(p + 0x38) = z;
}

void cam_set_bounds_override_001B92D0(s32 a, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5) {
    s32 r = cam_get_active_request_001B5D68(a);
    if (r == a) { u8 *p = D_00367600 + (u8)r * 0x1050;
    p[0xF0A] = 1;
    *(f32 *)(p + 0x20) = f3;
    *(f32 *)(p + 0x24) = f4;
    *(f32 *)(p + 0x28) = f5;
    *(f32 *)(p + 0x10) = f0;
    *(f32 *)(p + 0x14) = f1;
    *(f32 *)(p + 0x18) = f2;
    };
}

void cam_clear_bounds_override_001B9378(s32 a) {
    s32 r = cam_get_active_request_001B5D68(a);
    if (r == a) D_00367600[(r & 0xFF) * 0x1050 + 0xF0A] = 0;
}

s32 cam_get_busy_flags_001B93C0(s32 a0, s32 a1) {
    u8 a = a0;
    s32 b = a1 & 1;
    u8 *base = D_00367600 + a * 0x1050;
    u8 *p = base + (b * 0x750 + 0x40);
    u8 *q;
    s32 r = 0;
    s32 i;
    q = p + (cam_find_top_request_slot_001B5C10(a) * 0x130 + 0xC0);
    if (b == 1) {
        for (i = 0; i < 2; i++) {
            if (*(s16 *)(base + (s32)(i << 4) + 0x1034) != 0) {
                r = 1;
                break;
            }
        }
    }
    for (i = 0; i < 3; i++) {
        if (*(s16 *)(p + (s32)(i << 4) + 0x6BC) != 0) {
            r = 1;
            break;
        }
    }
    if (p[2] != 0) {
        r |= 2;
    }
    if (q[2] == 0xE) {
        r |= 4;
    }
    return r;
}

s32 cam_cancel_tweens_001B94E0(s32 a, s32 b) {
    u8 *g;
    u8 *e;
    s16 *q;
    s32 i;
    s32 f;
    u8 *r;
    if (cam_get_active_request_001B5D68(a) == a) {
        f = b & 8;
        b &= 1;
        g = D_00367600 + (a & 0xFF) * 0x1050;
        e = g + (b * 0x750 + 0x40);
        if (b == 1) {
            r = e + 0x6BC;
            for (i = 1; i >= 0; i--) {
                *(s16 *)(g + 0x1034 + i * 16) = 0;
            }
        } else {
            r = e + 0x6BC;
        }
        for (i = 2; i >= 0; i--) {
            *(s16 *)(r + i * 16) = 0;
        }
        if (f == 0) {
            cam_set_position_001B6ED8(a, b, e + 0x50);
            if (b == 1) {
                cam_set_screen_distance_001B78A8(a, *(f32 *)(g + 0xF20));
                cam_set_roll_001B77E8(a, *(f32 *)(g + 0xF14));
            }
        }
    }
    return 0;
}

void *cam_get_world_view_matrix_ptr_001B95F8(void) {
    return &D_00367060;
}

void cam_copy_world_view_matrix_001B9608(s32 arg0) {
    sceVu0CopyMatrix(arg0, D_00367060);
}

void cam_get_channel_vec20_001B9618(s32 a, s32 b, f32 *x, f32 *y, f32 *z) {
    u8 *p = D_00367640 + (a & 0xFF) * 0x1050 + (b & 1) * 0x750;
    if (x) *x = *(f32 *)(p + 0x20);
    if (y) *y = *(f32 *)(p + 0x24);
    if (z) *z = *(f32 *)(p + 0x28);
}

void cam_get_channel_vec10_001B9678(s32 a, s32 b, f32 *x, f32 *y, f32 *z) {
    u8 *p = D_00367640 + (a & 0xFF) * 0x1050 + (b & 1) * 0x750;
    if (x) *x = *(f32 *)(p + 0x10);
    if (y) *y = *(f32 *)(p + 0x14);
    if (z) *z = *(f32 *)(p + 0x18);
}

f32 cam_get_yaw_001B96D8(void) {
    f32 v;
    u8 *p = (u8 *)D_0036A6F0;
    vec3_to_spherical_001BC208(p + 0x60, p + 0x7B0, (s32)&v, 0, 0);
    return v;
}

void cam_get_channel_pos_001B9710(s32 i, f32 *o) {
    u8 *p = (u8 *)D_0036A6F0 + ((i & 1) * 0x750 + 0x40);
    if (o) { o[0] = *(f32 *)(p + 0x20);
    o[1] = *(f32 *)(p + 0x24);
    o[2] = *(f32 *)(p + 0x28);
    };
}

f32 cam_get_f10_001B9750(void) {
    return *(f32 *)(D_0036A6F0 + 0xF10);
}

f32 cam_get_f1c_001B9760(void) {
    return *(f32 *)(D_0036A6F0 + 0xF1C);
}

s32 cam_get_current_move_value_001B9770(s32 a) {
    s32 k = a & 1;
    u8 *p = D_00367600 + ((u8 *)D_003675F0)[0xC1] * 0x1050;
    s32 n = cam_find_top_request_slot_001B5C10(((u8 *)D_003675F0)[0xC1]);
    u8 *q = p + (k * 0x750 + 0x40);
    return *(s32 *)(q + n * 0x130 + 0xC8);
}

extern s32 D_003670A0;
extern f32 D_00518640;
extern u8 D_00518650[];

void cam_set_external_matrices_001B97E0(s32 flag, s32 m1, s32 m2, s32 v1, s32 v2, f32 z) {
    D_003670A0 = flag & 1;
    if (flag & 1) {
        u8 *d;
        sceVu0CopyMatrix((s32)D_00367020, (void *)m1);
        sceVu0CopyMatrix((s32)D_00367060, (void *)m2);
        d = D_00518650;
        __asm__ volatile ("lq $8, 0x0(%1)\n\tsq $8, 0x0(%0)" : : "r" (d), "r" (v1) : "$8", "memory");
        d += 0x10;
        __asm__ volatile ("lq $8, 0x0(%1)\n\tsq $8, 0x0(%0)" : : "r" (d), "r" (v2) : "$8", "memory");
        D_00518640 = z;
    }
}

void cam_start_screen_effect_if_active_001B9878(s32 a, s32 b) {
    if (cam_get_active_request_001B5D68(a) == a) screen_effect_set_frame_blend_00121D30(b);
}

void cam_get_view_angles_001B98C0(s32 arg0, s32 arg1, s32 arg2) {
    u8 *p = (u8 *)D_0036A6F0;
    vec3_to_spherical_001BC208(p + 0x60, p + 0x7B0, arg0, arg1, arg2);
}

void vec4_set_down_plane_001B98E0(f32 *p) {
    if (p) {
        p[1] = -1.0f; p[3] = 1.0f; p[2] = 0.0f; p[0] = 0.0f;
    }
}

extern u8 D_00481968[];

s32 cam_reset_001B9910(s32 a, s32 b) {
    s32 r;
    printf(D_00481968, b, cam_get_active_request_001B5D68(a), a, cam_get_busy_flags_001B93C0(a, b));
    r = cam_get_active_request_001B5D68(a);
    if (r == a) {
        u8 *g = D_00367600 + (r & 0xFF) * 0x1050;
        u8 *p = g + (b * 0x750 + 0x40);
        s32 n = (r & 0xFF00) >> 8;
        u8 *e = g + (n * 0x30 + 0xF38);
        u8 *q = (u8 *)((n * 0x130) + (s32)p) + 0x140;
        __asm__ volatile ("lq $8, 0x0(%1)\n\tsq $8, 0x0(%0)" : : "r" (p + 0x20), "r" (q) : "$8", "memory");
        __asm__ volatile ("lq $8, 0x0(%1)\n\tsq $8, 0x0(%0)" : : "r" (p + 0x50), "r" (q) : "$8", "memory");
        if (b == 1) {
            *(f32 *)(g + 0xF14) = *(f32 *)(e + 0x1C);
            *(f32 *)(g + 0xF10) = *(f32 *)(e + 0x1C);
            *(f32 *)(g + 0xF20) = *(f32 *)(e + 0x20);
            *(f32 *)(g + 0xF1C) = *(f32 *)(e + 0x20);
        }
    }
    return 0;
}

extern f32 D_0036A6F8;
extern f32 D_00518670;
extern u8 D_00518680[];
extern u8 D_00518690[];
extern u8 D_005186A0[];
void cam_globals_reset_001B9A30(void) {
    D_0036A700 = 0; D_0036A6F4 = 0; D_0036A6F8 = 1024.0f; D_00518670 = 0;
    __asm__ volatile("sq $0,0x0(%0)" : : "r"(D_00518690) : "memory");__asm__ volatile("sq $0,0x0(%0)" : : "r"(D_00518680) : "memory");__asm__ volatile("sq $0,0x0(%0)" : : "r"(D_005186A0) : "memory");((f32 *)D_005186A0)[1] = -1.0f;
}

extern u8 D_00518690[];
extern u8 D_00518680[];
extern f32 D_0036A6F8;
extern f32 D_00518670;

void cam_override_begin_001B9A90(u8 *a, u8 *b, f32 c, f32 d) {
    D_0036A6F4 = 1;
    if (a) {
        __asm__ volatile("lq $8, 0x0(%1)\n\tsq $8, 0x0(%0)" : : "r"(D_00518690), "r"(a) : "$8", "memory");
    }
    if (b) {
        __asm__ volatile("lq $8, 0x0(%1)\n\tsq $8, 0x0(%0)" : : "r"(D_00518680), "r"(b) : "$8", "memory");
    }
    D_0036A6F8 = c;
    D_00518670 = d;
}

void cam_override_end_001B9AD8(void) {
    D_0036A6F4 = 0;
}

extern f32 D_00518670;
extern u8 D_00518680[];
extern u8 D_00518690[];
extern u8 D_005186A0[];
extern s32 D_003670A0;
void mat4_make_lookat_roll_001BC568(u8 *, u8 *, u8 *, u8 *, f32);
void cam_make_view_screen_matrix_vu0_001BC6D0(u8 *, u8 *, u8 *);

typedef struct { u8 pad0[0xA0]; f32 t[2][4]; u8 xC0; u8 xC1; u8 mode[2]; u8 padC4[0xC]; s32 xD0; s32 xD4; s32 xD8; } E_001B9AE8;
typedef struct { u8 pad[0xF28]; s32 xF28; s32 xF2C; s32 xF30; s32 xF34; } P_001B9AE8;
void cam_eval_shake_001BB110(E_001BB110 *, f32 *, f32);

s32 cam_build_view_001B9AE8(s32 a, s32 b) {
    u8 *e;
    s32 i;
    s32 j;
    s32 k;
    s32 n;
    f32 half;
    f32 *cur;
    f32 *other;
    f32 *d;
    u8 v[16];

    if (a >= 3) return 1;
    e = D_003670B0 + a * 0x1C0;
    if (e[0xC0] != 0) {
    n = e[0xC1];
    half = 0.5f;
    cam_find_top_request_slot_001B5C10(n);
    D_003675F0 = (s32)e;
    D_0036A6F0 = (s32)(D_00367600 + n * 0x1050);

    for (i = 0; i < 2; i++) {
        cur = (f32 *)(e + ((i << 4) + 0x40));
        other = (f32 *)(e + (((1 - i) << 4) + 0x40));
        d = (f32 *)(e + ((i << 4) + 0x60));
        __asm__ volatile ("lq $8, 0x0(%1)\n\tsq $8, 0x0(%0)" : : "r" (cur), "r" (e + ((i << 4) + 0x80)) : "$8", "memory");
        d[0] = (other[2] - D_00367010) * half;
        d[1] = (other[3] - D_00367014) * half;
        if (((E_001B9AE8 *)e)->mode[i] != 0) {
            switch (((E_001B9AE8 *)e)->mode[i]) {
            case 1:
                cur[2] = other[2];
                cur[3] = other[3];
                break;
            case 2:
                d[0] = 0;
                d[1] = 0;
                __asm__ volatile ("lq $8, 0x0(%1)\n\tsq $8, 0x0(%0)" : : "r" (cur), "r" (other) : "$8", "memory");
                break;
            }
        }
        if (D_0036A700 == 0) {
            for (j = 0; j < 4; j++) {
                cam_interp_value_001B58C8(0, &((f32 *)(e + ((i << 4) + 0x40)))[j], (s16 *)(e + ((i << 6) + 0xDC) + j * 16), ((E_001B9AE8 *)e)->t[i][j]);
            }
        }
        if (((E_001B9AE8 *)e)->mode[i] == 3) {
            cur[0] += (D_00367010 - cur[2]) * half;
            cur[1] += (D_00367014 - cur[3]) * half;
        }
    }

    if (b != 0 && D_0036A700 == 0) {
        for (k = 0; k < 3; k++) {
            for (j = 0; j < 2; j++) {
                if (e[0x16C + j * 0x24] != 0) {
                    u8 *p = e + 0x16C + j * 0x24;
                    f32 *q = (f32 *)(e + 0x30) + j;
                    cam_eval_shake_001BB110((E_001BB110 *)p, q, q[0x4B]);
                    q[0x4B] += q[0x4D];
                }
            }
        }
    }

    for (i = 0; i < 2; i++) {
        cur = (f32 *)(e + ((i << 4) + 0x40));
        d = (f32 *)(e + ((i << 4) + 0x60));
        for (j = 0; j < 4; j++) {
            cur[j] = (f32)(s32)cur[j];
        }
        {
            s32 x = d[0];
            s32 y = d[1];
            d[0] = x;
            d[1] = y;
        }
    }

    if (D_0036A6F4 != 0) {
        if (D_0036A700 != 0) {
            cam_make_view_screen_matrix_vu0_001BC6D0(D_005186F0, e, e + 0x10);
            mat4_make_lookat_roll_001BC568(D_005186B0, D_00518680, D_00518690, D_005186A0, D_00518670);
        } else {
            cam_make_view_screen_matrix_vu0_001BC6D0(D_00367020, e, e + 0x10);
            mat4_make_lookat_roll_001BC568(D_00367060, D_00518680, D_00518690, D_005186A0, D_00518670);
        }
    } else if (D_003670A0 == 0) {
        if (D_0036A700 != 0) {
            u8 *p;
            __asm__ volatile ("lq $8, 0x0(%1)\n\tsq $8, 0x0(%0)" : : "r" (v), "r" (e + 0x10) : "$8", "memory");
            *(f32 *)(v + 0xC) = *(f32 *)((u8 *)D_0036A6F0 + 0xF1C);
            cam_make_view_screen_matrix_vu0_001BC6D0(D_005186F0, e, v);
            p = (u8 *)D_0036A6F0;
            mat4_make_lookat_roll_001BC568(D_005186B0, p + 0x7E0, p + 0x90, p, *(f32 *)(p + 0xF14));
        } else {
            u8 *p;
            cam_make_view_screen_matrix_vu0_001BC6D0(D_00367020, e, e + 0x10);
            p = (u8 *)D_0036A6F0;
            mat4_make_lookat_roll_001BC568(D_00367060, p + 0x7A0, p + 0x50, p, *(f32 *)(p + 0xF10));
        }
    }

    if (D_0036A700 == 0) {
        P_001B9AE8 *p = (P_001B9AE8 *)D_0036A6F0;
        if (p->xF28 != 0) {
            E_001B9AE8 *g = (E_001B9AE8 *)D_003675F0;
            if (g->xD0 != p->xF2C || g->xD4 != p->xF30 || g->xD8 != p->xF34) {
                { E_001B9AE8 *g2 = (E_001B9AE8 *)D_003675F0;
                P_001B9AE8 *p2 = (P_001B9AE8 *)D_0036A6F0;
                g2->xD0 = p2->xF2C;
                g2->xD4 = p2->xF30;
                g2->xD8 = p2->xF34;
                ((s32 (*)(s32, s32))screen_blur_set_value_00121F70)(0, g2->xD4); }
                ((s32 (*)(s32, s32))screen_blur_set_value_00121F70)(1, ((E_001B9AE8 *)D_003675F0)->xD8);
                screen_blur_set_enabled_00121F30(((E_001B9AE8 *)D_003675F0)->xD0);
            }
        }
    }
    return 0;
    }
    return -1;
}

s32 cam_set_freeze_flag_001BA050(s32 arg0) {
    s32 old = D_0036A700;
    D_0036A700 = arg0;
    return old;
}

s32 cam_update_all_001BA060(void) {
    s32 i = 0;
    cam_system_update_001B5010();
    while (!cam_build_view_001B9AE8(i, 0)) i++;
    return i;
}

void cam_view_set_enable_and_controller_001BA0A8(u32 arg0, s32 arg1, s32 arg2) {
    if (arg0 < 3) { u8 *p = D_003670B0 + arg0 * 0x1C0;
    p[0xC0] = arg1;
    p[0xC1] = arg2;
    };
}

void cam_view_set_enable_001BA0D8(u32 arg0, s32 arg1) {
    if (arg0 < 3) D_003670B0[arg0 * 0x1C0 + 0xC0] = arg1;
}

void cam_view_set_controller_001BA100(u32 arg0, s32 arg1) {
    if (arg0 < 3) D_003670B0[arg0 * 0x1C0 + 0xC1] = arg1;
}

void cam_view_set_viewport_001BA128(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) {
    if ((u32)a < 3) {
        u8 *p = D_003670B0 + a * 0x1C0;
        u8 *s;
        u8 *t;
        *(f32 *)(p + 0x80) = b;
        *(f32 *)(p + 0x84) = c;
        *(f32 *)(p + 0x88) = d;
        *(f32 *)(p + 0x8C) = e;
        t = p + 0x40;
        s = p + 0x80;
        __asm__ volatile("lq $8,0x0(%0)\n\tsq $8,0x0(%1)" : : "r"(s), "r"(t) : "$8", "memory");
        *(s32 *)(p + 0xC4) = f;
    }
}

void cam_view_set_rect2_001BA190(s32 a, s32 b, s32 c, s32 d, s32 e) {
    if ((u32)a < 3) {
        u8 *p = D_003670B0 + a * 0x1C0;
        u8 *s;
        u8 *t;
        *(f32 *)(p + 0x90) = b;
        *(f32 *)(p + 0x94) = c;
        *(f32 *)(p + 0x98) = d;
        *(f32 *)(p + 0x9C) = e;
        t = p + 0x50;
        s = p + 0x90;
        __asm__ volatile("lq $8,0x0(%0)\n\tsq $8,0x0(%1)" : : "r"(s), "r"(t) : "$8", "memory");
    }
}
__asm__(".balign 8");

s32 cam_view_get_viewport_001BA1F8(s32 *a, s32 *b, s32 *c, s32 *d) {
    if (a) *a = *(f32 *)(D_003675F0 + 0x40);
    if (b) *b = *(f32 *)(D_003675F0 + 0x44);
    if (c) *c = *(f32 *)(D_003675F0 + 0x48);
    if (d) *d = *(f32 *)(D_003675F0 + 0x4C);
    return *(s32 *)(D_003675F0 + 0xC4);
}

void cam_view_get_rect2_001BA258(s32 *a, s32 *b, s32 *c, s32 *d) {
    if (a) *a = *(f32 *)(D_003675F0 + 0x50);
    if (b) *b = *(f32 *)(D_003675F0 + 0x54);
    if (c) *c = *(f32 *)(D_003675F0 + 0x58);
    if (d) *d = *(f32 *)(D_003675F0 + 0x5C);
}

typedef struct { s16 a; u8 pad[0xA]; s16 c; s16 e; } En_001BA2C0;
typedef struct { En_001BA2C0 e[4]; } Sub_001BA2C0;
typedef struct { u8 pad[0x40]; f32 a[2][4]; u8 pad1[0x20]; f32 b[2][4]; u8 pad2[0x3C]; Sub_001BA2C0 sub[2]; u8 pad3[0x1C0 - 0x15C]; } C_001BA2C0;
static inline void cl_001BA2C0(En_001BA2C0 *e) { e->a = 0; e->c = 0; e->e = 0; }
static inline void cl2_001BA2C0(En_001BA2C0 *e, f32 *d, f32 *s) { e->a = 0; *d = *s; e->c = 0; e->e = 0; }
void cam_view_reset_tween_001BA2C0(s32 a, s32 b) {
    if ((u32)a < 3) {
        C_001BA2C0 *p = &((C_001BA2C0 *)D_003670B0)[a];
        s32 i;
        b &= 1;
        for (i = 0; i < 4; i++) {
            En_001BA2C0 *e = &p->sub[b].e[i];
            e->a = 0;
            p->b[b][i] = p->a[b][i];
            e->c = 0;
            e->e = 0;
        }
    }
}

typedef struct { s16 v; u8 pad[0xE]; } Ent_001BA338;
typedef struct { u8 pad[0xC]; Ent_001BA338 e[4]; u8 pad2[0x40 - 0x4C + 0x40]; } Sub_001BA338;
typedef struct { u8 pad[0xDC]; u8 sub[0x80]; u8 pad2[0x1C0 - 0xDC - 0x80]; } Chr_001BA338;

s32 cam_view_count_tweens_001BA338(s32 a, s32 b) {
    s32 n = 0;
    s32 i;
    if ((u32)a < 3) {
        s32 x = a * 0x1C0;
        s32 y = b &= 1;
        u8 *p;
        x += (s32)D_003670B0;
        p = (u8 *)x + (y * 0x40 + 0xDC);
        for (i = 0; i < 4; i++) {
            if (((Ent_001BA338 *)(p + 0xC))[i].v) {
                n++;
            }
        }
    }
    return n;
}

typedef struct { s16 a; u8 pad[0xA]; s16 c; s16 e; } Ent_001BA398;

void cam_view_tween_to_001BA398(s32 a, s32 b, s32 c, s32 d) {
    if ((u32)a < 3) {
u8 *p;
s32 k;
Ent_001BA398 *e;
s32 i;
s32 o;
p = D_003670B0 + a * 0x1C0;
b &= 1;
e = (Ent_001BA398 *)(p + (b * 0x40 + 0xDC));

for (i = 0; i < 4; i++) {
 e[i].a = d;
 e[i].c = c;
 e[i].e = 0;
 }
__asm__ volatile("lq $8, 0x0(%1)\n\tsq $8, 0x0(%0)" : : "r"(p + (b * 0x10 + 0xA0)), "r"(p + (b * 0x10 + 0x40)) : "$8", "memory");
    }
}

typedef struct {
    s16 x0;
    s16 x2;
    s16 x4;
    s16 x6;
    s16 x8;
    s16 xA;
    s16 xC;
    s16 xE;
} E_001BA410;

void cam_view_tween_accel_001BA410(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if ((u32)arg0 < 3) {
        u8 *p = D_003670B0 + arg0 * 0x1C0;
        E_001BA410 *e;
        s32 i;
        arg1 &= 1;
        e = (E_001BA410 *)(p + (arg1 * 0x40 + 0xDC));
        for (i = 0; i < 4; i++) {
            e->x0 = 2;
            e->xC = arg2 + arg3 + arg4;
            e->xE = 0;
            e->x4 = 0;
            e->x6 = arg2;
            e->x8 = arg3;
            e->xA = arg4;
            e++;
        }
        __asm__ volatile("lq $8, 0x0(%1)\n\tsq $8, 0x0(%0)" : : "r" (p + (arg1 * 0x10 + 0xA0)), "r" (p + (arg1 * 0x10 + 0x40)) : "$8", "memory");
    }
}

void cam_view_set_offset_001BA4A0(f32 arg0, f32 arg1) {
    u8 *p = (u8 *)D_003675F0;
    *(f32 *)(p + 0x30) = arg0;
    *(f32 *)(p + 0x34) = arg1;
}

void cam_view_set_offset_if_active_001BA4B8(s32 a, f32 x, f32 y) {
    if (cam_get_active_request_001B5D68(a) == a) cam_view_set_offset_001BA4A0(x, y);
}

void *cam_get_view_screen_matrix_ptr_001BA518(void) {
    return &D_00367020;
}

void cam_copy_view_screen_matrix_001BA528(s32 arg0) {
    sceVu0CopyMatrix(arg0, D_00367020);
}

void *cam_get_alt_world_view_matrix_ptr_001BA538(void) {
    return &D_005186B0;
}

void *cam_get_alt_view_screen_matrix_ptr_001BA548(void) {
    return &D_005186F0;
}

void cam_view_set_projection_001BA558(s32 arg0, f32 a, f32 b, f32 c, f32 d, f32 e, f32 f, f32 g, f32 h, f32 i) {
    if (arg0 < 3) {
        f32 *p = (f32 *)(D_003670B0 + arg0 * 0x1C0);
        p[6] = (i * h * (-f + g)) / (-h + i);
        p[7] = a;
        p[4] = b;
        p[2] = h;
        p[10] = (-g * h + f * i) / (-h + i);
        p[5] = c;
        p[8] = d;
        p[9] = e;
        p[0] = f;
        p[1] = g;
        p[3] = i;
    }
}

f32 cam_view_get_f1c_001BA5F0(s32 arg0) {
    f32 r = 0.0f;
    if (arg0 < 3) { u8 *p = D_003670B0 + arg0 * 0x1C0;
    r = *(f32 *)(p + 0x1C);
    } return r;
}

void cam_view_set_byte_001BA620(u32 a, s32 b, s32 c) {
    if (a < 3) ((T_003670B0 *)D_003670B0)->a[a * 0x1C0 + b] = c;
}

void cam_views_reset_ids_001BA650(void) {
    s32 i;
    s32 m = -1;
    u8 *p = D_003670B0;
    p += 0x450;
    for (i = 2;
    i >= 0;
    i--) { *(s32 *)p = m;
    p -= 0x1C0;
    };
}

void cam_views_reset_screen_blur_001BA690(void) {
    s32 i;
    s32 m = -1;
    u8 *p = D_003670B0;
    p += 0x450;
    for (i = 2;
    i >= 0;
    i--) { *(s32 *)p = m;
    p -= 0x1C0;
    } screen_blur_set_enabled_00121F30(0);
}

s32 cam_eval_target_framing_move_001BA940(s32 flags, s32 mode, u8 *b, u8 *s, u8 *e, u8 *h);

void cam_set_target_framing_move_001BA6D0(s32 id, s32 b, s32 a, s32 mode, s32 c0, s32 c1, f32 fa, f32 fb, f32 fc, f32 fd) {
    u8 *e;
    u8 *o;
    u8 *s;
    u8 *h;
    s32 n;
    s32 off;
    if (cam_request_check_001B5CB0(id) != 0) {
        n = (id & 0xFF00) >> 8;
        b &= 1;
        e = D_00367640 + (id & 0xFF) * 0x1050 + b * 0x750;
        off = 0x750;
        if (b) off = 0;
        s = &e[n * 0x130 + 0xC0];
        o = D_00367640 + (id & 0xFF) * 0x1050 + off;
        h = &o[n * 0x130 + 0xC0];
        s[0] = 0;
        switch (mode) {
        case 0:
            s[2] = 0xB;
            break;
        case 1:
            s[2] = 0xC;
            break;
        case 2:
            s[2] = 0xD;
            break;
        case 3:
            s[2] = 0xF;
            s[0] = 1;
            break;
        case 4:
            s[2] = 0x10;
            s[0] = 1;
            break;
        }
        *(s16 *)(s + 0x10) = c0;
        *(s16 *)(s + 0x12) = c1;
        if ((((u32)id >> 16) & 0xF) == 5) {
            *(s32 *)(s + 0x14) = btl_get_target_mask_001C95E0(a, c0, 1, 1);
            *(s32 *)(s + 0x18) = btl_get_target_mask_001C95E0(a, c1, 1, 1);
        } else {
            *(s32 *)(s + 0x14) = c0;
            *(s32 *)(s + 0x18) = c1;
        }
        *(f32 *)(s + 0x5C) = fa;
        if (mode != 0) {
            *(f32 *)(s + 0x40) = fb;
            *(f32 *)(s + 0x44) = fc;
            *(f32 *)(s + 0x60) = fd;
        }
        *(f32 *)(s + 0x30) = *(f32 *)(o + 0x30);
        *(f32 *)(s + 0x34) = *(f32 *)(o + 0x34);
        *(f32 *)(s + 0x38) = *(f32 *)(o + 0x38);
        s[6] = 1;
        *(f32 *)(s + 0x64) = 0.0f;
        if (cam_get_active_request_001B5D68(id) == id) {
            cam_eval_target_framing_move_001BA940(id, mode, e, s, o, h);
            cam_commit_channel_001B6310(id, b, 0, 0);
        }
    }
}

typedef struct { f32 x, y, z, w; } V4_001BA940;

s32 cam_eval_target_framing_move_001BA940(s32 flags, s32 mode, u8 *b, u8 *s, u8 *e, u8 *h) {
    f32 v[4];
    V4_001BA940 o[2];
    f32 t[4];
    f32 w;
    s32 n;
    s32 flag;
    s32 i;
    s32 r;
    f32 sum;
    f32 sum2;
    f32 *prev;
    f32 *pos;
    s16 *ids;
    s32 *masks;
    if (*(s8 *)h == 1) vec3_from_spherical_001BC150(e + 0x50, *(s32 *)(e + 0x8C), *(f32 *)(e + 0x60), *(f32 *)(e + 0x64), *(f32 *)(e + 0x68));
    flag = 0x100;
    if ((((u32)flags >> 16) & 0xF) == 5) flag = 0;
    sum = 0.0f;
    n = 0;
    w = sum;
    sum2 = sum;
    ids = (s16 *)(s + 0x10);
    masks = (s32 *)(s + 0x14);
    pos = (f32 *)(b + 0x50);
    prev = (f32 *)(s + 0x30);
    for (i = 3; i >= 0; i--) v[i] = 0.0f;
    for (i = 0; i < 2; i++) {
        s32 c = ids[i];
        s32 m = masks[i];
        if (c != -1 && btl_get_group_point_001C94E0(flag | 0xB, m, c, (f32 *)&o[i]) > 0) {
            V4_001BA940 *p = &o[i];
            v[0] += p->x;
            v[1] += p->y;
            v[2] += p->z;
            n++;
            btl_get_group_point_001C94E0(flag | 0xC, m, c, t);
            sum2 += t[0];
            btl_get_group_point_001C94E0(flag | 7, m, c, t);
            w += t[0];
            btl_get_group_point_001C94E0(flag | 0xD, m, c, t);
            sum += t[0];
        }
    }
    if (n > 0) {
        for (i = 0; i < 3; i++) v[i] /= (f32)n;
        sum /= (f32)n;
        sum2 /= (f32)n;
        w /= (f32)n;
        for (i = 0; i < 3; i++) pos[i] = v[i];
        *(f32 *)(b + 0x54) -= sum2 * *(f32 *)(s + 0x5C);
        if (mode) {
            r = -1;
            if (n > 1 && *(s32 *)(s + 0x14) != *(s32 *)(s + 0x18)) {
                vec3_to_spherical_001BC208((u8 *)&o[0], (u8 *)&o[1], (s32)&w, 0, 0);
                r = 0;
            }
            if (r < 0 && h[2] == 0xC) {
                if ((*(s32 *)(s + 0x14) | *(s32 *)(s + 0x18)) == (*(s32 *)(h + 0x14) | *(s32 *)(h + 0x18))) r = 1;
            }
            if (flag && r < 0 && *(s8 *)b) {
                if (*(f32 *)(b + 0x50) != *(f32 *)(e + 0x50) || *(f32 *)(b + 0x58) != *(f32 *)(e + 0x58)) {
                    vec3_to_spherical_001BC208(b + 0x50, e + 0x50, (s32)&w, 0, 0);
                    r = 0;
                }
            }
            if (r && flag) {
                if (*(s8 *)(s + 6)) {
                    *(s8 *)(s + 6) = 0;
                    *(f32 *)(s + 0x64) = w;
                } else {
                    w = *(f32 *)(s + 0x64);
                }
            }
            if (mode == 2 || mode == 4) sum += *(f32 *)(s + 0x60) * 10.0f;
            else sum *= *(f32 *)(s + 0x60);
            if (*(s8 *)s == 0) {
                vec3_from_spherical_001BC150((u8 *)v, 0, *(f32 *)(s + 0x40) + w, *(f32 *)(s + 0x44), sum);
                for (i = 0; i < 3; i++) pos[i] += v[i];
            } else {
                *(f32 *)(b + 0x60) = *(f32 *)(s + 0x40) + w;
                *(f32 *)(b + 0x64) = *(f32 *)(s + 0x44);
                *(f32 *)(b + 0x68) = sum;
                vec3_from_spherical_001BC150(b + 0x50, *(s32 *)(b + 0x8C), *(f32 *)(b + 0x60), *(f32 *)(b + 0x64), *(f32 *)(b + 0x68));
            }
        }
        for (i = 0; i < 3; i++) prev[i] = pos[i];
    } else {
        for (i = 0; i < 3; i++) pos[i] = prev[i];
    }
    *(s32 *)(b + 0x6C) = 0;
    return n;
}

typedef struct {
    u8 x0;
    u8 x1;
    u16 x2;
    u16 x4;
    u16 x6;
    s32 x8;
    u8 padC[0x18];
} Ent_001BAE40;

typedef struct {
    u8 pad0[0xA0];
    s32 xA0[4];
    f32 xB0[4];
    u8 padC0[0x6E0 - 0xC0];
    Ent_001BAE40 ent[3];
    u8 pad74C[4];
} Ch_001BAE40;

void cam_start_shake_001BAE40(s32 id, s32 b, s32 mask, s32 c, s32 d, s32 e, s32 f, f32 v) {
    s32 r = cam_get_active_request_001B5D68(id);
    if (r == id) {
        s32 i;
        Ch_001BAE40 *p;
        u8 *g;
        g = D_00367600 + (r & 0xFF) * 0x1050;
        b &= 1;
        p = (Ch_001BAE40 *)(g + (b * 0x750 + 0x40));
        for (i = 0; i < 3; i++) {
            if ((mask >> i) & 1) {
                Ent_001BAE40 *q = &p->ent[i];
                q->x0 = c;
                q->x1 = f;
                q->x8 = 0;
                q->x2 = e;
                q->x4 = d;
                q->x6 = d;
                p->xA0[i] = 0;
                p->xB0[i] = v;
            }
        }
    }
}

void cam_view_start_shake_001BAF40(s32 a, s32 mask, s32 c, f32 f, s32 d, s32 e, s32 g) {
    if ((u32)a < 3) {
        u8 *p = D_003670B0 + a * 0x1C0;
        s32 i;
        u8 *q;
        f32 *t;
        t = (f32 *)(p + 0x164);
        q = p + 0x16C;
        for (i = 0; i < 2; i++) {
            if ((mask >> i) & 1) {
                q[0] = c;
                q[1] = g;
                *(s32 *)(q + 8) = 0;
                *(s16 *)(q + 2) = e;
                *(s16 *)(q + 4) = d;
                *(s16 *)(q + 6) = d;
                *(s32 *)(t - 2) = 0;
                *t = f;
            }
            t++;
            q += 0x24;
        }
    }
}

void cam_view_start_shake_ex_001BAFB0(s32 i, s32 mask, s32 c0, s32 c20, s32 h, f32 fa, s32 n, f32 fb, s32 c21) {
    u8 *p;
    s32 j;
    if ((u32)i >= 3) return;
    if (h == 0) return;
    { u8 *b = D_003670B0; p = b + i * 0x1C0 + 0x16C; }
    for (j = 0; j < 2; j++, p += 0x24) {
        if ((mask >> j) & 1) {
            p[0x20] = c20;
            p[0] = c0;
            *(s16 *)(p + 4) = h;
            *(s16 *)(p + 6) = h;
            *(s32 *)(p + 0x10) = 0;
            *(f32 *)(p + 0xC) = fa;
            *(s16 *)(p + 0x22) = n;
            *(f32 *)(p + 0x1C) = fb;
            if (n < 0) {
                fa = -fa;
                n = -n;
            }
            if (n != 0) {
                s32 r = 0x100 - rand_stream_next_001BCDA0(9) % n;
                fa = fa * r * 0.00390625f;
                fb = fb * r * 0.00390625f;
            }
            *(f32 *)(p + 0x14) = fa;
            *(f32 *)(p + 0x18) = fb;
            p[0x21] = c21;
        }
    }
}


void cam_eval_shake_001BB110(E_001BB110 *p, f32 *out, f32 t) {
    s32 r;
    s32 flag;
    s32 i;
    f32 v;

    if (p->type == 0) return;
    r = 0;
    if (p->rnd != 0) {
        r = rand_stream_next_001BCDA0(9) % p->rnd;
        r = (p->rnd >> 1) - r;
    }
    switch (p->type) {
    case 1:
        v = sinf(t) * p->amp * (r + 0x20) * 0.03125f;
        if (p->dur != 0) {
            *out = v * p->time / p->dur;
            if (--p->time < 0) {
                p->type = 0;
                *out = 0;
            }
        }
        break;
    case 2:
        v = sinf(t) * p->amp * (r + 0x20) * 0.03125f;
        if (p->dur != 0) {
            *out = v * (p->dur - p->time) / p->dur;
            if (--p->time < 0) {
                p->type = 0;
                *out = 0;
            }
        }
        break;
    case 3:
        v = sinf(t);
        v += cosf((f32)(t + 0.3));
        v *= 0.5f;
        v *= p->amp;
        v *= r + 0x20;
        v *= 0.03125f;
        if (p->dur != 0) {
            *out = v * p->time / p->dur;
            if (--p->time < 0) {
                p->type = 0;
                *out = 0;
            }
        }
        break;
    case 4:
        v = sinf(t);
        v += cosf((f32)(t + 0.3));
        v *= 0.5f;
        v *= p->amp;
        v *= r + 0x20;
        v *= 0.03125f;
        if (p->dur != 0) {
            *out = v * (p->dur - p->time) / p->dur;
            if (--p->time < 0) {
                p->type = 0;
                *out = 0;
            }
        }
        break;
    case 5:
        flag = rand_stream_next_001BCDA0(9) & 0xF;
        v = sinf(t);
        v += cosf((f32)(t + 0.1));
        v *= 0.5f;
        v *= p->amp;
        v *= r + 0x20;
        v *= 0.03125f;
        if (p->dur != 0) {
            if ((p->time & 1) || flag == 0) v = p->x8 * 0.5f;
            *out = v * p->time / p->dur;
            p->x8 = v;
            if (--p->time < 0) {
                p->type = 0;
                *out = 0;
            }
        }
        break;
    case 6:
        flag = rand_stream_next_001BCDA0(9) & 0xF;
        v = sinf(t);
        v += cosf((f32)(t + 0.1));
        v *= 0.5f;
        v *= p->amp;
        v *= r + 0x20;
        v *= 0.03125f;
        if (p->dur != 0) {
            if ((p->time & 1) || flag == 0) v = p->x8 * 0.5f;
            *out = v * (p->dur - p->time) / p->dur;
            p->x8 = v;
            if (--p->time < 0) {
                p->type = 0;
                *out = 0;
            }
        }
        break;
    case 7:
        v = sinf(t) * p->amp * (r + 0x20) * 0.03125f;
        if (p->dur != 0) {
            *out = v;
            if (--p->time < 0) {
                if (p->dur > 0) {
                    p->type = 0;
                    *out = 0;
                }
            }
        }
        break;
    case 8:
        {
            double a = sinf(t);
            v = (f32)((a + cos(t + 0.1)) * 0.5 * p->amp * (r + 0x20) * 0.03125);
        }
        if (p->dur != 0) {
            *out = v;
            if (--p->time < 0) {
                if (p->dur > 0) {
                    p->type = 0;
                    *out = 0;
                }
            }
        }
        break;
    case 9:
        if (p->dur != 0) {
            for (i = 0; i < p->count; i++) {
                f32 a;
                p->x10 += p->x14;
                a = p->x18;
                if ((double)p->x10 > 0) a = -a;
                p->x14 += a;
            }
            v = p->x10;
            switch (p->mode) {
            case 1:
                v *= sinf(p->time * 3.14159265f / p->dur);
                break;
            case 2:
                v = v * p->time / p->dur;
                break;
            case 3:
                v = v * (p->dur - p->time) / p->dur;
                break;
            }
            *out = v;
            if (--p->time < 0) {
                if (p->dur > 0) {
                    p->type = 0;
                    *out = 0;
                }
            }
        }
        break;
    }
}

void cam_shake_clear_all_001BB918(void) {
    s32 i, j;
    for (i = 0; i < 3; i++) { for (j = 0; j < 2; j++) cam_shake_clear_channel_001BB9D8(i, j);
    cam_view_shake_clear_001BBA40(i);
    };
}

void cam_shake_clear_channel_if_active_001BB988(s32 a, s32 b) {
    s32 r = cam_get_active_request_001B5D68(a);
    if (r == a) cam_shake_clear_channel_001BB9D8(r & 0xFF, b & 1);
}

typedef struct { u8 b[0x24]; } A_1BB9D8;
typedef struct { u8 pad0[0x90]; s32 w[3]; u8 pad1[0x6E0 - 0x9C]; A_1BB9D8 q[3]; } E_1BB9D8;
void cam_shake_clear_channel_001BB9D8(s32 a, s32 b) {
 s32 i;
 if ((u32)a < 3) {
 u8 *p = D_00367600 + a * 0x1050;
 E_1BB9D8 *e = (E_1BB9D8 *)(p + (b * 0x750 + 0x40));
 for (i = 0; i < 3; i++) { e->q[i].b[0] = 0; e->w[i] = 0; }
 }
}
__asm__(".balign 8");

void cam_view_shake_clear_001BBA40(s32 i) {
    if ((u32)i < 3) {
        u8 *p = D_003670B0 + i * 0x1C0;
        s32 j;
        for (j = 0; j < 2; j++) {
            p[0x16C + j * 0x24] = 0;
            *(s32 *)(p + 0x30 + j * 4) = 0;
        }
    }
}

typedef struct { u8 on; u8 pad[0x23]; } E_001BBA90;
typedef struct { u8 pad[0x6E0]; E_001BBA90 e[3]; u8 rest[4]; } P_001BBA90;
typedef struct { u8 pad[0x40]; P_001BBA90 p[2]; u8 rest[0x170]; } C_001BBA90;
s32 cam_shake_is_active_001BBA90(s32 a, s32 b) {
    s32 r = 0;
    s32 i;
    C_001BBA90 *c;
    P_001BBA90 *p;
    s32 m = b & 1;
    c = &((C_001BBA90 *)D_00367600)[a & 0xFF];
    p = &c->p[m];
    for (i = 0; i < 3; i++) {
        if (p->e[i].on) {
            r = -1;
            break;
        }
    }
    return r;
}
__asm__(".balign 8");

s32 cam_view_shake_is_active_001BBB00(s32 a) {
    s32 r = 0;
    s32 i;
    if ((u32)a < 3) {
        u8 *p = D_003670B0 + a * 0x1C0;
        for (i = 0; i < 2; i++) {
            if (p[i * 0x24 + 0x16C]) {
                r = -1;
                break;
            }
        }
    }
    return r;
}

void vec3_rotate_y_002BF050();
/* .word: vmulax.xyzw ACC, $vf4, $vf8x; vmadday.xyzw ACC, $vf5, $vf8y; vmaddaz.xyzw ACC, $vf6, $vf8z; vmaddw.xyzw $vf12, $vf7, $vf8w; vmulax.xyzw ACC, $vf4, $vf9x; vmadday.xyzw ACC, $vf5, $vf9y; vmaddaz.xyzw ACC, $vf6, $vf9z; vmaddw.xyzw $vf13, $vf7, $vf9w; vmulax.xyzw ACC, $vf4, $vf10x; vmadday.xyzw ACC, $vf5, $vf10y; vmaddaz.xyzw ACC, $vf6, $vf10z; vmaddw.xyzw $vf14, $vf7, $vf10w; vmulax.xyzw ACC, $vf4, $vf11x; vmadday.xyzw ACC, $vf5, $vf11y; vmaddaz.xyzw ACC, $vf6, $vf11z; vmaddw.xyzw $vf15, $vf7, $vf11w */
void mat4_mul_vu0_001BBB60(void *d, void *a, void *b) {
    __asm__ __volatile__("lqc2 $vf4, 0x0(%1)\n\tlqc2 $vf5, 0x10(%1)\n\tlqc2 $vf6, 0x20(%1)\n\tlqc2 $vf7, 0x30(%1)\n\tlqc2 $vf8, 0x0(%2)\n\tlqc2 $vf9, 0x10(%2)\n\t.word 0x4BE821BC\n\t.word 0x4BE828BD\n\t.word 0x4BE830BE\n\t.word 0x4BE83B0B\n\tlqc2 $vf10, 0x20(%2)\n\t.word 0x4BE921BC\n\t.word 0x4BE928BD\n\t.word 0x4BE930BE\n\t.word 0x4BE93B4B\n\tsqc2 $vf12, 0x0(%0)\n\tlqc2 $vf11, 0x30(%2)\n\t.word 0x4BEA21BC\n\t.word 0x4BEA28BD\n\t.word 0x4BEA30BE\n\t.word 0x4BEA3B8B\n\tsqc2 $vf13, 0x10(%0)\n\t.word 0x4BEB21BC\n\t.word 0x4BEB28BD\n\t.word 0x4BEB30BE\n\t.word 0x4BEB3BCB\n\tsqc2 $vf14, 0x20(%0)\n\tsqc2 $vf15, 0x30(%0)" : : "r"(d), "r"(a), "r"(b) : "memory");
}

/* .word: vmulax.xyzw ACC, $vf4, $vf8x; vmadday.xyzw ACC, $vf5, $vf8y; vmaddaz.xyzw ACC, $vf6, $vf8z; vmaddw.xyzw $vf12, $vf7, $vf8w */
void vec4_apply_matrix_vu0_001BBBD8(void *d, void *m, void *v) {
    __asm__ __volatile__("lqc2 $vf4, 0x0(%1)\n\tlqc2 $vf5, 0x10(%1)\n\tlqc2 $vf6, 0x20(%1)\n\tlqc2 $vf7, 0x30(%1)\n\tlqc2 $vf8, 0x0(%2)\n\t.word 0x4BE821BC\n\t.word 0x4BE828BD\n\t.word 0x4BE830BE\n\t.word 0x4BE83B0B\n\tsqc2 $vf12, 0x0(%0)" : : "r"(d), "r"(m), "r"(v) : "memory");
}

void vec3_normalize_vu0_001BBC08(s32 d, u128 *s) {
    __asm__ volatile("lqc2 $vf4, 0x0(%1)\n\t.word 0x4BC4216A\n\t.word 0x4B052941\n\t.word 0x4B052942\n\t.word 0x4A6503BE\n\tvwaitq\n\t.word 0x4BC0211C\n\tsqc2 $vf4, 0x0(%0)" : : "r"(d), "r"(s) : "memory");
}

void vec3_set_distance_from_001BBC30(f32 f, u8 *d, u8 *a, s32 b) {
    __asm__ volatile("lqc2 $vf4, 0x0(%1)\n\tlqc2 $vf6, 0x0(%2)\n\t.word 0x4BC6212C /* vsub.xyz $vf4, $vf4, $vf6 */\n\tqmtc2.ni %0, $vf6\n\t"
        ".word 0x4BC4216A /* vmul.xyz $vf5, $vf4, $vf4 */\n\t.word 0x4B052941 /* vaddy.x $vf5, $vf5, $vf5y */\n\t.word 0x4B052942 /* vaddz.x $vf5, $vf5, $vf5z */\n\t"
        ".word 0x4A6503BE /* vrsqrt Q, $vf0w, $vf5x */\n\tvwaitq\n\t.word 0x4BC0211C /* vmulq.xyz $vf4, $vf4, Q */\n\t.word 0x4BC62118 /* vmulx.xyz $vf4, $vf4, $vf6x */\n\tsqc2 $vf4, 0x0(%3)"
        : : "r"(f), "r"(a), "r"(b), "r"(d) : "memory");
}

void vec3_normalize_xz_001BBC68(void *d, void *s) {
    u128 v;
    __asm__ volatile ("lq $8, 0x0(%1)\n\tsq $8, 0x0(%0)" : : "r" (&v), "r" (s) : "$8", "memory");
    ((s32 *)&v)[1] = 0;
    ((void (*)(void *, void *))vec3_normalize_vu0_001BBC08)(d, &v);
}

void vec3_weighted_average_001BBC90(void *d, void *a, void *b, f32 s, f32 t) {
    __asm__ volatile(
        "lqc2 $vf4, 0x0(%1)\n"
        "lqc2 $vf5, 0x0(%2)\n"
        "qmtc2.ni %3, $vf6\n"
        "qmtc2.ni %4, $vf7\n"
        ".word 0x4B073200 /* vaddx.x $vf8, $vf6, $vf7x */\n"
        ".word 0x4A6803BC /* vdiv Q, $vf0w, $vf8x */\n"
        ".word 0x4BC72118 /* vmulx.xyz $vf4, $vf4, $vf7x */\n"
        ".word 0x4BC62958 /* vmulx.xyz $vf5, $vf5, $vf6x */\n"
        ".word 0x4BC52128 /* vadd.xyz $vf4, $vf4, $vf5 */\n"
        "vwaitq\n"
        ".word 0x4BC0211C /* vmulq.xyz $vf4, $vf4, Q */\n"
        "sqc2 $vf4, 0x0(%0)"
        :  : "r"(d), "r"(a), "r"(b), "r"(s), "r"(t) : "memory");
}

f32 vec3_length_vu0_001BBCD0(void *v) {
    f32 r;
    __asm__ volatile("lqc2 $vf4, 0x0(%1)\n\t.word 0x4BC4216A\n\t.word 0x4B052941\n\t.word 0x4B052942\n\t.word 0x4A0503BD\n\tvwaitq\n\t.word 0x4BE00160\n\tqmfc2.ni %0, $vf5" : "=r"(r) : "r"(v));
    {
        volatile f32 t = r;
        t;
        return t;
    }
}

typedef int q128_001BBD10 __attribute__((mode(TI)));
f32 vec3_length_xz_001BBD10(void *p) {
    volatile f32 v;
    f32 r;
    __asm__ volatile(
        "lqc2 $vf4, 0x0(%1)\n\t"
        ".word 0x4B44216A # vmul.xz $vf5, $vf4, $vf4\n\t"
        ".word 0x4B052942 # vaddz.x $vf5, $vf5, $vf5z\n\t"
        ".word 0x4A0503BD # vsqrt Q, $vf5x\n\t"
        "vwaitq\n\t"
        ".word 0x4BE00160 # vaddq.xyzw $vf5, $vf0, Q\n\t"
        "qmfc2.ni %0, $vf5"
        : "=r"(r) : "r"(p) : "memory");
    v = r;
    v;
    return v;
}

f32 vec3_distance_xz_001BBD48(void *a, void *b) {
    volatile f32 t;
    f32 r;
    __asm__ volatile("lqc2 $vf4, 0x0(%0)\n\tlqc2 $vf6, 0x0(%1)\n\t.word 0x4B46212C /* vsub.xz $vf4, $vf4, $vf6 */\n\t.word 0x4B44216A /* vmul.xz $vf5, $vf4, $vf4 */\n\t.word 0x4B052942 /* vaddz.x $vf5, $vf5, $vf5z */\n\t.word 0x4A0503BD /* vsqrt Q, $vf5x */\n\tvwaitq\n\t.word 0x4BE00160 /* vaddq.xyzw $vf5, $vf0, Q */" : : "r"(a), "r"(b) : "memory");
    __asm__ volatile("qmfc2.ni %0, $vf5" : "=r"(r));
    t = r;
    t;
    return t;
}

void ot_add_callback_tag_002BA2A8();
f32 vec3_distance_001BBD88(f32 *a, f32 *b) {
    f32 r;
    volatile f32 v;
    f32 t;
    __asm__ volatile("lqc2 $vf4, 0x0(%1)\n\tlqc2 $vf6, 0x0(%2)\n\t.word 0x4BC6212C /* vsub.xyz $vf4, $vf4, $vf6 */\n\t.word 0x4BC4216A /* vmul.xyz $vf5, $vf4, $vf4 */\n\t.word 0x4B052941 /* vaddy.x $vf5, $vf5, $vf5y */\n\t.word 0x4B052942 /* vaddz.x $vf5, $vf5, $vf5z */\n\t.word 0x4A0503BD /* vsqrt Q, $vf5x */\n\tvwaitq\n\t.word 0x4BE00160 /* vaddq.xyzw $vf5, $vf0, Q */\n\tqmfc2.ni %0, $vf5" : "=r"(r) : "r"(a), "r"(b));
    v = r;
    t = v;
    return v;
}

typedef int q128_001BBDD0 __attribute__((mode(TI)));

static inline void Vu0Scale_001BBDD0(f32 *v, u32 k) {
    __asm__ __volatile__(
        "lqc2 $vf31, 0x0(%0)\n"
        "qmtc2.ni %1, $vf30\n"
        ".word 0x4BDEFFD8\n"
        "sqc2 $vf31, 0x0(%0)\n"
        : : "r"(v), "r"(k) : "memory");
}

void vec3_add_vu0_001BBDD0(void *d, void *a, void *b) {
    __asm__ __volatile__(
        "lqc2 $vf4, 0x0(%1)\n"
        "lqc2 $vf5, 0x0(%2)\n"
        ".word 0x4BC52128\n"
        "sqc2 $vf4, 0x0(%0)\n"
        : : "r"(d), "r"(a), "r"(b) : "memory");
}

void ppp_mng_draw_00259018(u8 *);
s32 ppp_chara_dlg_get_phase_0025A010();
void ppp_chara_dlg_update_attach_0025A238(u8 *);
void ppp_add_translation_00258A30(u8 *);
/* .word: vsub.xyz $vf4, $vf4, $vf5 */
void vec3_sub_vu0_001BBDE8(void *d, void *a, void *b) {
    __asm__ __volatile__("lqc2 $vf4, 0x0(%1)\n\tlqc2 $vf5, 0x0(%2)\n\t.word 0x4BC5212C\n\tsqc2 $vf4, 0x0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory");
}

typedef int q128_001BBE00 __attribute__((mode(TI)));

void mat4_transform_rows_vu0_001BBE00(void *d, void *a, void *b) {
    __asm__ __volatile__(
        "lqc2 $vf4, 0x0(%1)\n"
        "lqc2 $vf5, 0x10(%1)\n"
        "lqc2 $vf6, 0x20(%1)\n"
        "lqc2 $vf7, 0x30(%1)\n"
        "lqc2 $vf12, 0x0(%2)\n"
        ".word 0x4BE8422C\n.word 0x4B000203\n.word 0x4BE94A6C\n.word 0x4A800243\n"
        ".word 0x4BEA52AC\n.word 0x4A400283\n.word 0x4BEC02E8\n"
        ".word 0x4BEB21BC\n.word 0x4BEB28BD\n.word 0x4BEB30BE\n.word 0x4BEB3ACB\n"
        "sqc2 $vf8, 0x0(%0)\n"
        "sqc2 $vf9, 0x10(%0)\n"
        "sqc2 $vf10, 0x20(%0)\n"
        "sqc2 $vf11, 0x30(%0)"
        : : "r"(d), "r"(a), "r"(b) : "memory");
}

typedef union { f32 f[4]; u128 q; } Vec4U;
extern u8 D_00556620[];
extern f32 cosf(f32);
extern f32 sinf(f32);
extern void mat_mul_rot_keep_trans_a_002BDE88();

f32 gfx_project_point_to_gs_001BBE58(void *out, void *m, void *v, s32 n) {
    Vec4U t;
    s32 *d = out;
    f32 w, z;
    __asm__ __volatile__(
        "lqc2 $vf4, 0x0(%0)\n"
        "lqc2 $vf5, 0x10(%0)\n"
        "lqc2 $vf6, 0x20(%0)\n"
        "lqc2 $vf7, 0x30(%0)\n"
        "lqc2 $vf8, 0x0(%1)\n"
        ".word 0x4BE821BC\n.word 0x4BE828BD\n.word 0x4BE830BE\n.word 0x4BE83B0B\n.word 0x4BEC03BC\n"
        "vwaitq\n"
        ".word 0x4BC0631C\n"
        "sqc2 $vf12, 0x0(%2)"
        : : "r"(m), "r"(v), "r"(&t) : "memory");
    d[0] = (s32)(t.f[0] * 16.0);
    d[1] = (s32)(t.f[1] * 16.0);
    w = t.f[3];
    z = t.f[2];
    d[3] = (s32)w;
    d[2] = (s32)z;
    return 1.0f / w;
}

void mat4_rotate_x_001BBF28(u8 *d, u8 *m, f32 a) {
    f32 v[8] __attribute__((aligned(16)));
    f32 s, c;
    s = cosf(a);
    v[1] = s;
    c = sinf(a);
    v[2] = c;
    v[6] = v[1];
    v[5] = -c;
    __asm__ volatile("lqc2 $vf4, 0x0(%1)\n\tlqc2 $vf5, 0x10(%1)\n\tlqc2 $vf6, 0x20(%1)\n\tlqc2 $vf7, 0x30(%1)\n\tlqc2 $vf8, 0x0(%2)\n\tlqc2 $vf9, 0x0(%3)\n\t"
        ".word 0x4AC441BD /* vmulay.yz ACC, $vf8, $vf4y */\n\t.word 0x4AC44A8A /* vmaddz.yz $vf10, $vf9, $vf4z */\n\t.word 0x4B2A233C /* vmove.xw $vf10, $vf4 */\n\tsqc2 $vf10, 0x0(%0)\n\t"
        ".word 0x4AC541BD /* vmulay.yz ACC, $vf8, $vf5y */\n\t.word 0x4AC54ACA /* vmaddz.yz $vf11, $vf9, $vf5z */\n\t.word 0x4B2B2B3C /* vmove.xw $vf11, $vf5 */\n\tsqc2 $vf11, 0x10(%0)\n\t"
        ".word 0x4AC641BD /* vmulay.yz ACC, $vf8, $vf6y */\n\t.word 0x4AC64B0A /* vmaddz.yz $vf12, $vf9, $vf6z */\n\t.word 0x4B2C333C /* vmove.xw $vf12, $vf6 */\n\tsqc2 $vf12, 0x20(%0)\n\t"
        ".word 0x4AC741BD /* vmulay.yz ACC, $vf8, $vf7y */\n\t.word 0x4AC74B4A /* vmaddz.yz $vf13, $vf9, $vf7z */\n\t.word 0x4B2D3B3C /* vmove.xw $vf13, $vf7 */\n\tsqc2 $vf13, 0x30(%0)"
        : : "r"(d), "r"(m), "r"(v), "r"(&v[4]) : "memory");
}

void mat4_rotate_y_001BBFE0(f32 *d, f32 *m, f32 ang) {
    f32 v[8];
    f32 s;
    f32 c;

    v[0] = s = cosf(ang);
    v[2] = c = sinf(ang);
    v[6] = v[0];
    v[4] = -c;
    __asm__ volatile(
        "lqc2 $vf4, 0x0(%1)\n"
        "lqc2 $vf5, 0x10(%1)\n"
        "lqc2 $vf6, 0x20(%1)\n"
        "lqc2 $vf7, 0x30(%1)\n"
        "lqc2 $vf8, 0x0(%2)\n"
        "lqc2 $vf9, 0x0(%3)\n"
        "vmulax.xz $ACC, $vf8, $vf4x\n"
        "vmaddz.xz $vf10, $vf9, $vf4z\n"
        "vmove.yw $vf10, $vf4\n"
        "sqc2 $vf10, 0x0(%0)\n"
        "vmulax.xz $ACC, $vf8, $vf5x\n"
        "vmaddz.xz $vf11, $vf9, $vf5z\n"
        "vmove.yw $vf11, $vf5\n"
        "sqc2 $vf11, 0x10(%0)\n"
        "vmulax.xz $ACC, $vf8, $vf6x\n"
        "vmaddz.xz $vf12, $vf9, $vf6z\n"
        "vmove.yw $vf12, $vf6\n"
        "sqc2 $vf12, 0x20(%0)\n"
        "vmulax.xz $ACC, $vf8, $vf7x\n"
        "vmaddz.xz $vf13, $vf9, $vf7z\n"
        "vmove.yw $vf13, $vf7\n"
        "sqc2 $vf13, 0x30(%0)"
        : : "r"(d), "r"(m), "r"(&v[0]), "r"(&v[4]) : "memory");
}

typedef union { f32 f[4]; u128 q; } Vec4U_001BC098;
extern u8 D_00556620[];

void mat4_rotate_z_001BC098(u8 *d, u8 *m, f32 a) {
    Vec4U_001BC098 x, y;
    x.f[0] = cosf(a);
    x.f[1] = sinf(a);
    y.f[0] = -x.f[1];
    y.f[1] = x.f[0];
    __asm__ __volatile__(
        "lqc2 $vf4, 0x0(%1)\n"
        "lqc2 $vf5, 0x10(%1)\n"
        "lqc2 $vf6, 0x20(%1)\n"
        "lqc2 $vf7, 0x30(%1)\n"
        "lqc2 $vf8, 0x0(%2)\n"
        "lqc2 $vf9, 0x0(%3)\n"
        ".word 0x4B8441BC\n.word 0x4B844A89\n.word 0x4A6A233C\n"
        "sqc2 $vf10, 0x0(%0)\n"
        ".word 0x4B8541BC\n.word 0x4B854AC9\n.word 0x4A6B2B3C\n"
        "sqc2 $vf11, 0x10(%0)\n"
        ".word 0x4B8641BC\n.word 0x4B864B09\n.word 0x4A6C333C\n"
        "sqc2 $vf12, 0x20(%0)\n"
        ".word 0x4B8741BC\n.word 0x4B874B49\n.word 0x4A6D3B3C\n"
        "sqc2 $vf13, 0x30(%0)"
        : : "r"(d), "r"(m), "r"(&x), "r"(&y) : "memory");
}

extern char D_004813B8[];
void vec3_from_spherical_001BC150(u8 *d, s32 b, f32 ax, f32 ay, f32 s) {
    f32 v[8] __attribute__((aligned(16)));
    v[0] = cosf(ay);
    v[1] = sinf(ay);
    v[4] = cosf(ax);
    v[6] = sinf(ax);
    __asm__ volatile("lqc2 $vf4, 0x0(%0)\n\t.word 0x4A64212C /* vsub.zw $vf4, $vf4, $vf4 */\n\tlqc2 $vf5, 0x0(%1)\n\t.word 0x4B442998 /* vmulx.xz $vf6, $vf5, $vf4x */\n\t.word 0x4AA6233C /* vmove.yw $vf6, $vf4 */\n\tqmtc2.ni %2, $vf8\n\tvmulx.xyzw $vf7xyzw, $vf6xyzw, $vf8x" : : "r"(v), "r"(&v[4]), "r"(s) : "memory");
    if (b) __asm__ volatile("lqc2 $vf8, 0x0(%0)\n\t.word 0x4BC839E8 /* vadd.xyz $vf7, $vf7, $vf8 */" : : "r"(b) : "memory");
    __asm__ volatile("sqc2 $vf7, 0x0(%0)" : : "r"(d) : "memory");
}

extern u8 D_00481A00[];

typedef union { f32 f; u32 u; } FU_001BC208;

static inline void Vu0Load_001BC208(u8 *a) {
    __asm__ volatile("lqc2 $vf6, 0x0(%0)" : : "r"(a));
}
static inline void Vu0Sub_001BC208(u8 *b) {
    __asm__ volatile("lqc2 $vf5, 0x0(%0)\n\t.word 0x4BE531AC" : : "r"(b));
}
static inline void Vu0Len_001BC208(f32 *v, f32 *w) {
    __asm__ volatile("sqc2 $vf6, %0\n\t.word 0x4BC631EA\n\t.word 0x4B483B3C\n\t.word 0x4B0739C1\n\t.word 0x4B0739C2\n\t.word 0x4A0703BD\n\t.word 0x4B084202\n\tvwaitq\n\t.word 0x4B000260\n\t.word 0x4A0803BD\n\tvwaitq\n\t.word 0x4A800260\n\tsqc2 $vf9, 0x0(%1)" : "=m"(*(u128 *)v) : "r"(w) : "memory");
}

static inline u32 Bits_001BC208(f32 f) {
    FU_001BC208 u;
    u.f = f;
    return u.u;
}

/* one inline so that the address of w is taken before the branch on b */
static inline void Vu0_001BC208(u8 *a, u8 *b, f32 *v, f32 *w) {
    Vu0Load_001BC208(a);
    if (b != 0) Vu0Sub_001BC208(b);
    Vu0Len_001BC208(v, w);
}

void vec3_to_spherical_001BC208(u8 *a, u8 *b, f32 *pa, f32 *pb, f32 *pc) {
    f32 v[4];
    f32 w[4];
    u32 e;
    /* register pinning (last resort): the original keeps a second copy of the quotient
       in $f21 for the printf; unpinned, the copy is propagated away */
    register f32 t2 asm("$f21");
    register f32 t asm("$f20");

    Vu0_001BC208(a, b, v, w);
    if (pa != 0) {
        t = v[2] / v[0];
        e = Bits_001BC208(t);
        e &= 0x7F800000;
        t2 = t;
        if (e == 0x7F800000) {
            if (v[2] >= 0.0) *pa = 1.57079637f;
            else *pa = -1.57079637f;
        } else {
            if (v[0] > 0.0) *pa = atanf(t);
            else *pa = atanf(t) - 3.14159274f;
        }
        if (*pa < -62.831856f || 62.831856f < *pa) {
            printf(D_00481A00, *pa, v[2], v[0], t2, e);
        }
    }
    if (pb != 0) {
        t = v[1] / w[1];
        e = Bits_001BC208(t);
        e &= 0x7F800000;
        if (e == 0x7F800000) {
            if (v[1] >= 0.0) *pb = 1.57079637f;
            else *pb = -1.57079637f;
        } else {
            if (w[1] > 0.0) *pb = atanf(t);
            else *pb = atanf(t) - 3.14159274f;
        }
    }
    if (pc != 0) {
        if (0.0f <= w[0]) {
            *pc = w[0];
        } else {
            *pc = -w[0];
            if (pb != 0) *pb = -*pb;
        }
    }
}

typedef int q128_001BC4E8 __attribute__((mode(TI)));

void vec4_scale_about_pivot_001BC4E8(u8 *d, u8 *b, u8 *c) {
    __asm__ __volatile__(
        "lqc2 $vf1, 0x0(%0)\n"
        ".word 0x4BE0133C\n"
        : : "r"(d));
    __asm__ __volatile__("lqc2 $vf3, 0x0(%0)" : : "r"(c));
    if (b != 0) {
        __asm__ __volatile__(
            "lqc2 $vf2, 0x0(%0)\n"
            ".word 0x4BE2086C"
            : : "r"(b));
    }
    __asm__ __volatile__(
        ".word 0x4BE3086A\n.word 0x4BE20868\n"
        "sqc2 $vf1, 0x0(%0)"
        : : "r"(d) : "memory");
}

void vec4_scale_vu0_001BC510(void *d, f32 f) {
    __asm__ volatile("lqc2 $vf1, 0x0(%1)\n\tqmtc2.ni %0, $vf2\n\t.word 0x4BE20858 /* vmulx.xyzw $vf1, $vf1, $vf2x */\n\tsqc2 $vf1, 0x0(%1)" : : "r"(f), "r"(d) : "memory");
}

/* .word: vmulx.xyz $vf2, $vf2, $vf3x; vadd.xyz $vf1, $vf1, $vf2 */
void vec3_add_scaled_001BC528(void *d, void *a, void *b, f32 s) {
    __asm__ __volatile__(".set noreorder\n\tmfc1 $2, %3\n\tlqc2 $vf1, 0x0(%1)\n\tlqc2 $vf2, 0x0(%2)\n\tqmtc2.ni $2, $vf3\n\t.word 0x4BC31098\n\t.set reorder\n\t.word 0x4BC20868\n\tsqc2 $vf1, 0x0(%0)" : : "r"(d), "r"(a), "r"(b), "f"(s) : "$2", "memory");
}

void vec4_divide_vu0_001BC548(u128 *d, f32 f) {
    __asm__ volatile("lqc2 $vf1, 0x0(%1)\n\tqmtc2.ni %0, $vf2\n\t.word 0x4A6203BC /* vdiv Q, $vf0w, $vf2x */\n\tvwaitq\n\t.word 0x4BE0085C /* vmulq.xyzw $vf1, $vf1, Q */\n\tsqc2 $vf1, 0x0(%1)" : : "r"(f), "r"(d) : "memory");
}

f32 cosf(f32);
f32 sinf(f32);
void mat4_make_lookat_roll_001BC568(u8 *d, u8 *a, u8 *b, u8 *c, f32 t) {
    f32 r0[4];
    f32 r1[4];
    f32 s;
    r0[0] = cosf(t);
    s = sinf(t);
    r0[1] = s;
    r1[0] = -s;
    r1[1] = r0[0];
    __asm__ volatile(
        "lqc2 $vf4, 0x0(%1)\n\t"
        "lqc2 $vf5, 0x0(%2)\n\t"
        "lqc2 $vf8, 0x0(%3)\n\t"
        ".word 0x4BC429AC # vsub.xyz $vf6, $vf5, $vf4\n\t"
        ".word 0x4BC631EA # vmul.xyz $vf7, $vf6, $vf6\n\t"
        ".word 0x4B0739C1 # vaddy.x $vf7, $vf7, $vf7y\n\t"
        ".word 0x4B0739C2 # vaddz.x $vf7, $vf7, $vf7z\n\t"
        ".word 0x4A6703BE # vrsqrt Q, $vf0w, $vf7x\n\t"
        "vwaitq\n\t"
        ".word 0x4BC0319C # vmulq.xyz $vf6, $vf6, Q\n\t"
        ".word 0x4BC832FE # vopmula.xyz ACC, $vf6, $vf8\n\t"
        ".word 0x4BC6426E # vopmsub.xyz $vf9, $vf8, $vf6\n\t"
        ".word 0x4BC949EA # vmul.xyz $vf7, $vf9, $vf9\n\t"
        ".word 0x4B0739C1 # vaddy.x $vf7, $vf7, $vf7y\n\t"
        ".word 0x4B0739C2 # vaddz.x $vf7, $vf7, $vf7z\n\t"
        ".word 0x4A6703BE # vrsqrt Q, $vf0w, $vf7x\n\t"
        "vwaitq\n\t"
        ".word 0x4BC04A5C # vmulq.xyz $vf9, $vf9, Q\n\t"
        ".word 0x4BC932FE # vopmula.xyz ACC, $vf6, $vf9\n\t"
        ".word 0x4BC64AAE # vopmsub.xyz $vf10, $vf9, $vf6\n\t"
        ".word 0x4BCA51EA # vmul.xyz $vf7, $vf10, $vf10\n\t"
        ".word 0x4B0739C1 # vaddy.x $vf7, $vf7, $vf7y\n\t"
        ".word 0x4B0739C2 # vaddz.x $vf7, $vf7, $vf7z\n\t"
        ".word 0x4A6703BE # vrsqrt Q, $vf0w, $vf7x\n\t"
        "vwaitq\n\t"
        ".word 0x4BC0529C # vmulq.xyz $vf10, $vf10, Q\n\t"
        ".word 0x4A2631AC # vsub.w $vf6, $vf6, $vf6\n\t"
        ".word 0x4A294A6C # vsub.w $vf9, $vf9, $vf9\n\t"
        ".word 0x4A2A52AC # vsub.w $vf10, $vf10, $vf10\n\t"
        ".word 0x4BE74B3C # vmove.xyzw $vf7, $vf9\n\t"
        ".word 0x4BE8533C # vmove.xyzw $vf8, $vf10\n\t"
        ".word 0x4A8A0240 # vaddx.y $vf9, $vf0, $vf10x\n\t"
        ".word 0x4A460240 # vaddx.z $vf9, $vf0, $vf6x\n\t"
        ".word 0x4B070281 # vaddy.x $vf10, $vf0, $vf7y\n\t"
        ".word 0x4A460281 # vaddy.z $vf10, $vf0, $vf6y\n\t"
        ".word 0x4B070182 # vaddz.x $vf6, $vf0, $vf7z\n\t"
        ".word 0x4A880182 # vaddz.y $vf6, $vf0, $vf8z\n\t"
        ".word 0x4BE449BC # vmulax.xyzw ACC, $vf9, $vf4x\n\t"
        ".word 0x4BE450BD # vmadday.xyzw ACC, $vf10, $vf4y\n\t"
        ".word 0x4BE432CA # vmaddz.xyzw $vf11, $vf6, $vf4z\n\t"
        ".word 0x4BCB032C # vsub.xyz $vf12, $vf0, $vf11\n\t"
        ".word 0x4A2C033C # vmove.w $vf12, $vf0\n\t"
        "lqc2 $vf4, 0x0(%4)\n\t"
        "lqc2 $vf5, 0x0(%5)\n\t"
        ".word 0x4B8921BC # vmulax.xy ACC, $vf4, $vf9x\n\t"
        ".word 0x4B892A09 # vmaddy.xy $vf8, $vf5, $vf9y\n\t"
        ".word 0x4A684B3C # vmove.zw $vf8, $vf9\n\t"
        "sqc2 $vf8, 0x0(%0)\n\t"
        ".word 0x4B8A21BC # vmulax.xy ACC, $vf4, $vf10x\n\t"
        ".word 0x4B8A2A49 # vmaddy.xy $vf9, $vf5, $vf10y\n\t"
        ".word 0x4A69533C # vmove.zw $vf9, $vf10\n\t"
        "sqc2 $vf9, 0x10(%0)\n\t"
        ".word 0x4B8621BC # vmulax.xy ACC, $vf4, $vf6x\n\t"
        ".word 0x4B862A89 # vmaddy.xy $vf10, $vf5, $vf6y\n\t"
        ".word 0x4A6A333C # vmove.zw $vf10, $vf6\n\t"
        "sqc2 $vf10, 0x20(%0)\n\t"
        ".word 0x4B8C21BC # vmulax.xy ACC, $vf4, $vf12x\n\t"
        ".word 0x4B8C2AC9 # vmaddy.xy $vf11, $vf5, $vf12y\n\t"
        ".word 0x4A6B633C # vmove.zw $vf11, $vf12\n\t"
        "sqc2 $vf11, 0x30(%0)"
        : : "r"(d), "r"(a), "r"(b), "r"(c), "r"(r0), "r"(r1) : "memory");
}

typedef int q128_001BC6D0 __attribute__((mode(TI)));

void cam_make_view_screen_matrix_vu0_001BC6D0(u8 *d, u8 *b, u8 *c) {
    __asm__ __volatile__(
        "lqc2 $vf4, 0x0(%1)\n"
        "lqc2 $vf5, 0x0(%2)\n"
        "lqc2 $vf6, 0x0(%3)\n"
        "lqc2 $vf7, 0x0(%4)\n"
        "lqc2 $vf8, 0x0(%5)\n"
        "lqc2 $vf9, 0x0(%6)\n"
        ".word 0x4B862968\n.word 0x4B892968\n.word 0x4B87296C\n.word 0x4B84211B\n"
        ".word 0x4B08211A\n.word 0x4A88211B\n.word 0x4B0723BC\n"
        "vwaitq\n"
        ".word 0x4B000120\n.word 0x4BA723BC\n"
        "vwaitq\n"
        ".word 0x4A800120\n.word 0x4BC1033C\n.word 0x4A21086C\n.word 0x4AE20B3C\n.word 0x4B02233C\n"
        "sqc2 $vf2, 0x0(%0)\n"
        ".word 0x4B630B3C\n.word 0x4A83233C\n"
        "sqc2 $vf3, 0x10(%0)\n"
        ".word 0x4A25033C\n"
        "sqc2 $vf5, 0x20(%0)\n"
        ".word 0x4BA40B3C\n"
        "sqc2 $vf4, 0x30(%0)"
        : : "r"(d), "r"(c), "r"(b + 0x20), "r"(b + 0x30), "r"(b + 0x50), "r"(b + 0x40), "r"(b + 0x70) : "memory");
}

s32 math_cross2d_sign_001BC760(f32 a, f32 b, f32 c, f32 d) {
    f32 v[3][4];
    v[0][0] = a; v[0][1] = 0.0f; v[0][2] = b;
    v[1][0] = c; v[1][1] = 0.0f; v[1][2] = d;
    __asm__ volatile("lqc2 $vf4, 0x0(%1)\n\tlqc2 $vf5, 0x0(%2)\n\t.word 0x4BC522FE /* vopmula.xyz ACC, $vf4, $vf5 */\n\t.word 0x4BC429AE /* vopmsub.xyz $vf6, $vf5, $vf4 */\n\tsqc2 $vf6, 0x0(%0)"
        : : "r"(v[2]), "r"(v[0]), "r"(v[1]) : "memory");
    if ((double)v[2][1] < 0.0) return -1; return 0;
}

void mat4_inverse_lu_001BC7D0(f32 (*src)[4], f32 (*dst)[4]) {
    f32 m[4][4] __attribute__((aligned(16)));
    s32 i; s32 j; s32 k; s32 next;

    __asm__ volatile ("lq $8, 0x0(%1)\n\tsq $8, 0x0(%0)" : : "r" (m[0]), "r" (src[0]) : "$8", "memory");
    __asm__ volatile ("lq $8, 0x0(%1)\n\tsq $8, 0x0(%0)" : : "r" (m[1]), "r" (src[1]) : "$8", "memory");
    __asm__ volatile ("lq $8, 0x0(%1)\n\tsq $8, 0x0(%0)" : : "r" (m[2]), "r" (src[2]) : "$8", "memory");
    __asm__ volatile ("lq $8, 0x0(%1)\n\tsq $8, 0x0(%0)" : : "r" (m[3]), "r" (src[3]) : "$8", "memory");

    for (i = 0; i < 4; i++) {
        for (j = i + 1; j < 4; j++) {
            m[i][j] /= m[i][i];
            for (k = i + 1; k < 4; k++) {
                m[k][j] -= m[k][i] * m[i][j];
            }
        }
    }

    for (k = 0; k < 4; k = next) {
        i = 0;
    init:
        if (i == k) dst[k][i] = 1.0f;
        else dst[k][i] = 0.0f;
        i++;
        if (i < 4) goto init;
        next = k + 1;
        __asm__ volatile("" : "=r"(k) : "0"(k)); /* steering only, emits nothing: makes k << 4 be computed again below, as in the original */
        for (i = 0; i < 4; i++) {
            for (j = i + 1; j < 4; j++) {
                dst[k][j] -= dst[k][i] * m[i][j];
            }
        }
        __asm__ volatile("" : "=r"(k) : "0"(k)); /* steering only, emits nothing: makes k << 4 be computed again below, as in the original */
        do {
        i = 3;
    back:
            for (j = i + 1; j < 4; j++) {
                dst[k][i] -= m[j][i] * dst[k][j];
            }
            dst[k][i] /= m[i][i];
            i--;
            if (i >= 0) goto back;
        } while (0);
    }
}

void mat4_dbg_print_001BCA60(f32 *m) {
    s32 i;
    s32 j;
    f32 *p;
    for (i = 0;
    i < 4;
    i++) { printf(D_00481A28, i);
    p = (f32 *)((u8 *)m + i * 4);
    for (j = 0;
    j < 4;
    j++, p += 4) printf(D_00481A30, *p);
    printf(D_00481A38);
    };
}

extern void v_001BBC08(f32 *, f32 *) __asm__("func_001BBC08");

void vec3_perpendicular_normalized_001BCB20(f32 *src, f32 *dst) {
    dst[0] = -src[2];
    dst[1] = src[1];
    dst[2] = src[0];
    dst[3] = 1.0f;
    v_001BBC08(dst, dst);
}

void vec3_cross_normalized_001BCB60(void *a, void *b, void *d) {
    __asm__ volatile("lqc2 $vf4, 0x0(%0)\n\tlqc2 $vf5, 0x0(%1)\n\t.word 0x4BC522FE /* vopmula.xyz ACC, $vf4, $vf5 */\n\t.word 0x4BC429AE /* vopmsub.xyz $vf6, $vf5, $vf4 */\n\t"
        ".word 0x4BC631EA /* vmul.xyz $vf7, $vf6, $vf6 */\n\t.word 0x4B0739C1 /* vaddy.x $vf7, $vf7, $vf7y */\n\t.word 0x4B0739C2 /* vaddz.x $vf7, $vf7, $vf7z */\n\t"
        ".word 0x4A6703BE /* vrsqrt Q, $vf0w, $vf7x */\n\tvwaitq\n\t.word 0x4BC0319C /* vmulq.xyz $vf6, $vf6, Q */\n\tsqc2 $vf6, 0x0(%2)"
        : : "r"(a), "r"(b), "r"(d) : "memory");
}

void vec3_perpendicular_xz_normalized_001BCB90(f32 *a, f32 *b) {
    b[0] = -a[2];
    b[1] = 0.0f;
    b[2] = a[0];
    b[3] = 1.0f;
    vec3_normalize_vu0_001BBC08((s32)b, (u128 *)b);
}

void vec3_negate_001BCBC8(f32 *arg0, f32 *arg1) {
    arg1[0] = -arg0[0];
    arg1[1] = -arg0[1];
    arg1[2] = -arg0[2];
}

s32 rand_seed_from_clock_001BCBF0(void) {
    u8 b[8];
    s32 x, y;
    sceCdReadClock(b);
    x = (b[0] ^ b[5]) ^ (b[7] ^ b[2]);
    y = (b[3] ^ b[1]) ^ (b[6] ^ b[4]);
    return (x ^ y) + 1;
}

void rand_init_001BCC50(s32 a) {
    s32 i;
    s32 *p;
    s32 v = rand_seed_from_clock_001BCBF0() * (a + 1);
    D_0036A708 = v * 0x420C56D7 + 0x2E0A;
    D_0036A70C = v * 0x599E67E6 + 0x301D;
    rand_next_001BCCD8();
    p = D_00518730;
    for (i = 0x43; i >= 0; i--) *p++ = rand_next_001BCCD8();
}

s32 rand_next_001BCCD8(void) {
    s32 x = D_0036A708 * 0x5D588B65 + 0x3C35;
    D_0036A708 = (x >> 16) + (x << 16);
    return D_0036A708 & 0x7FFFFFFF;
}

f32 rand_float_1_2_001BCD10(void) {
    union { u32 i;
    f32 f;
    } x;
    x.i = (rand_next_001BCCD8() & 0x7FFFFF) | 0x3F800000;
    return x.f;
}

long ffx_get_total_vsync_count_00315588(void);
s32 rand_next_mixed_001BCD48(void) {
    s32 x = D_0036A70C * 0x6C078965 + ((s32 (*)(void))ffx_get_total_vsync_count_00315588)() + 0x4F07;
    D_0036A70C = (x >> 16) + (x << 16);
    return D_0036A70C & 0x7FFFFFFF;
}
