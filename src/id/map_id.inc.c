
f32 mapid_get_scale_0012A350(void) {
    return D_0049B458;
}

s32 mapid_get_data_0012A360(void) {
    return D_0049B45C;
}

extern s32 D_0049B450;

typedef struct {
    u8 pad0[8];
    s16 unk8;
    u8 padA[2];
    s32 unkC;
} Sub_0012A370;

typedef struct {
    u8 pad0[0xC];
    f32 unkC;
    u8 pad10[8];
    s16 *unk18;
    Sub_0012A370 *unk1C;
} Arg_0012A370;

typedef struct {
    u8 pad0[2];
    s8 unk2;
    u8 pad3[0x84F];
    s16 unk852;
    u8 pad854[0xC];
} Elem_0012A370;

void mapid_set_data_0012A370(s32 arg) {
    Arg_0012A370 *a = (Arg_0012A370 *)arg;
    Elem_0012A370 *p;

    D_0049B45C = arg;
    if (a) {
        D_0049B450 = a->unk1C->unk8;
        D_003596B0 = a->unk1C->unkC;
        D_0049B454 = a->unk18;
        D_0049B458 = a->unkC / 10.0f;
    } else {
        D_0049B450 = 0;
        D_003596B0 = 0;
        D_0049B454 = 0;
        D_0049B458 = 1.0f;
    }
    for (p = (Elem_0012A370 *)D_003514DC; p != (Elem_0012A370 *)D_003514DC + D_003514E0; p++) {
        if (p->unk2) {
            p->unk852 = -1;
        }
    }
}

void mapid_triangle_normal_0012A440(s16 *a, s16 *b, s16 *c, s32 out) {
    f32 u[4], v[4], w[4];
    u[0] = b[0] - a[0];
    u[1] = b[1] - a[1];
    u[2] = b[2] - a[2];
    v[0] = c[0] - a[0];
    v[1] = c[1] - a[1];
    v[2] = c[2] - a[2];
    sceVu0OuterProduct((s32)w, v, u);
    sceVu0Normalize(out, (s32)w);
}

s32 mapid_get_triangle_normal_0012A510(u8 *a, s32 i) {
    s16 *t = (s16 *)D_003596B0;
    s32 pad[4];
    if (!t) return -1;
    if (i == -1) return -1;
    {
        s16 *e = (s16 *)((u8 *)t + i * 16);
        s32 x = e[0], y = e[1], z = e[2];
        ((void (*)(u8 *, u8 *, u8 *, u8 *))mapid_triangle_normal_0012A440)((u8 *)D_0049B454 + x * 8, (u8 *)D_0049B454 + y * 8, (u8 *)D_0049B454 + z * 8, a);
    }
    return 0;
}

f32 mapid_get_triangle_plane_distance_0012A580(f32 *p, s32 i) {
    f32 v[4];
    f32 n[4];
    s16 *t, *q;
    if (D_003596B0 == 0 || i == -1) return 0.0f;
    t = (s16 *)(D_003596B0 + i * 16);
    mapid_triangle_normal_0012A440(D_0049B454 + t[0] * 4, D_0049B454 + t[1] * 4, D_0049B454 + t[2] * 4, (s32)n);
    q = (s16 *)(t[0] * 8 + (s32)D_0049B454);
    v[0] = q[0];
    v[1] = q[1];
    v[2] = q[2];
    return (v[0] * n[0] + v[1] * n[1] + v[2] * n[2] - (p[0] * n[0] + p[2] * n[2])) / n[1];
}

s32 mapid_is_point_in_triangle_0012A690(f32 *p, s32 idx) {
    s16 *v[3];
    s16 *t = (s16 *)(D_003596B0 + idx * 16);
    f32 px, pz;
    v[0] = D_0049B454 + t[0] * 4;
    v[1] = D_0049B454 + t[1] * 4;
    v[2] = D_0049B454 + t[2] * 4;
    px = p[0];
    pz = p[2];
    if (0.0f < (f32)(v[0][2] - v[1][2]) * px + (f32)(v[1][0] - v[0][0]) * pz + (f32)(v[0][0] * v[1][2]) - (f32)(v[1][0] * v[0][2])) return 0;
    if (0.0f < (f32)(v[1][2] - v[2][2]) * px + (f32)(v[2][0] - v[1][0]) * pz + (f32)(v[1][0] * v[2][2]) - (f32)(v[2][0] * v[1][2])) return 0;
    if (0.0f < (f32)(v[2][2] - v[0][2]) * px + (f32)(v[0][0] - v[2][0]) * pz + (f32)(v[2][0] * v[0][2]) - (f32)(v[0][0] * v[2][2])) return 0;
    return 1;
}

extern s32 D_0049B450;

s32 mapid_find_triangle_at_0012A808(f32 *p) {
    s16 *v[3];
    s16 *t;
    s16 *verts;
    s32 i, best, last, bestH, h;
    f32 px, pz;
    if (D_003596B0 == 0) return -1;
    verts = D_0049B454;
    best = -1;
    last = -1;
    bestH = 0;
    t = (s16 *)D_003596B0;
    for (i = 0; i < D_0049B450; i++, t += 8) {
        v[0] = verts + t[0] * 4;
        v[1] = verts + t[1] * 4;
        v[2] = verts + t[2] * 4;
        px = p[0];
        pz = p[2];
        if (0.0f < (f32)(v[0][2] - v[1][2]) * px + (f32)(v[1][0] - v[0][0]) * pz + (f32)(v[0][0] * v[1][2]) - (f32)(v[1][0] * v[0][2])) continue;
        if (0.0f < (f32)(v[1][2] - v[2][2]) * px + (f32)(v[2][0] - v[1][0]) * pz + (f32)(v[1][0] * v[2][2]) - (f32)(v[2][0] * v[1][2])) continue;
        if (0.0f < (f32)(v[2][2] - v[0][2]) * px + (f32)(v[0][0] - v[2][0]) * pz + (f32)(v[2][0] * v[0][2]) - (f32)(v[0][0] * v[2][2])) continue;
        last = i;
        h = mapid_get_triangle_plane_distance_0012A580(p, last);
        if ((f32)h < p[1]) continue;
        if (best == -1 || h < bestH) {
            bestH = h;
            best = last;
        }
    }
    if (best == -1) {
        if (last == best) return -1;
        best = last;
    }
    t = (s16 *)(D_003596B0 + best * 16);
    v[0] = verts + t[0] * 4;
    v[1] = verts + t[1] * 4;
    v[2] = verts + t[2] * 4;
    return best;
}

f32 mapid_find_triangle_scaled_0012AAB0(f32 x, f32 y, f32 z) {
    f32 v[3];
    v[0] = x * D_0049B458;
    v[1] = y * D_0049B458;
    v[2] = z * D_0049B458;
    return mapid_find_triangle_at_0012A808(v) / D_0049B458;
}

s32 mapid_get_triangle_raw_id_0012AB10(s32 arg0) {
    return *(s32 *)(arg0 * 16 + D_003596B0 + 0xC) & 0x7F;
}

s32 mapid_get_triangle_id_0012AB30(s32 i) {
    s32 c = *(s32 *)((u8 *)D_003596B0 + i * 16 + 0xC) & 0x7F;
    if ((u32)(c - 0x30) < 0x10) return D_0049B460[c - 0x30];
    return c;
}

s32 mapid_is_triangle_blocked_for_chr_0012AB78(u8 *a, s32 b) {
    s32 r;
    u32 c = *(u32 *)(D_003596B0 + b * 16 + 0xC) & 0x7F;
    again: switch (c) { case 1: return 1;
    case 2: r = 1;
    if ((s32)a == pad_get_controlled_chr_0011D300()) r = 0;
    return r;
    case 14: return (s32)a == pad_get_controlled_chr_0011D300();
    case 13: return (s32)(*(s64 *)(a + 0x1B0) >> 2) & 1;
    case 0x30 ... 0x3F: c = D_0049B460[c - 0x30];
    goto again;
    default: return 0;
    };
}

f32 mapid_calc_heading_to_point_0012AC70(s32 a0, s32 a1, s32 a2) {
    u128 L[3];
    f32 r;
    s32 z = *(s16 *)(a2 + 0) - *(s16 *)(a1 + 0);
    s32 x = *(s16 *)(a2 + 4) - *(s16 *)(a1 + 4);
    ((f32 *)&L[2])[0] = x;
    ((f32 *)&L[2])[1] = 0;
    ((f32 *)&L[2])[2] = z;
    sceVu0Normalize((s32)&L[2], (s32)&L[2]);
    r = atan2(((f32 *)&L[2])[0], ((f32 *)&L[2])[2]) + 1.570796012878418;
    { f32 k = *(volatile f32 *)&D_004971BC; if (r > k) { f32 t = *(volatile f32 *)&D_004971C0; do { r -= t; } while (r > k); } }
    { f32 k = *(volatile f32 *)&D_004971C4; if (r < k) { f32 t = *(volatile f32 *)&D_004971C8; do { r += t; } while (r < k); } }
    chr_set_target_direction_00117838((u8 *)a0, r);
    return r;
}

void mapid_chr_face_edge_and_move_0012AD98(s32 a) {
    mapid_calc_heading_to_point_0012AC70(a, D_0049B4B4, D_0049B4B8);
    chr_set_speed_00117160(a, chr_get_move_parameter_0011D748(2));
    chr_set_move_type_0011BD10(a, 1);
}

s32 mapid_is_button_and_not_move_type1_0012ADE8(u8 *arg0) {
    s32 r = 0;
    if (D_0035473C & 0x40) r = *(s8 *)(arg0 + 0x198) != 1;
    return r;
}

void mapid_chr_start_move_0012AE10(s32 p) {
    ((void (*)(s32))chr_set_target_direction_00117838)(p);
    chr_set_speed_00117160(p, chr_get_move_parameter_0011D748(2));
    chr_set_move_type_0011BD10(p, 1);
}

void mapid_chr_start_move_type4_0012AE50(s32 a) {
    chr_set_direction_001176E8(a, mapid_calc_heading_to_point_0012AC70(a, D_0049B4BC, D_0049B4C0));
    chr_set_move_type_0011BD10(a, 4);
}

s32 mapid_chr_start_jump_0012AE98(s32 p) {
    s32 r;
    S18 buf = D_0047B198;
    s32 i = (s32)(23.0f - D_0049B4C4);
    chr_set_direction_001176E8(p, mapid_calc_heading_to_point_0012AC70(p, D_0049B4BC, D_0049B4C0));
    chr_set_move_type_0011BD10((u8 *)p, 3);
    r = chr_motion_play_with_range_001079E0(p, chr_motion_lookup_index_00107508(p, 0, 0x25), 0, 1, buf.c[i], -1);
    *(s16 *)(p + 0x77E) = 1;
    return r;
}

s32 mapid_chr_try_start_type2_0012AF78(u8 *a, s32 b) {
    s32 other = mapid_get_triangle_id_0012AB30(b) != 0xF;
    s32 flag = D_0035473C & 0x40;
    if (other) return 0;
    if (*(s8 *)(a + 0x198) == 1) return 0;
    if (flag && ((s32)(*(s64 *)(a + 0x1B0) >> 14) & 1)) {
        mapid_chr_face_edge_and_move_0012AD98((s32)a);
        return 0;
    }
    chr_set_move_type_0011BD10(a, 2);
    return 1;
}

/* 0 diffs */
void mapid_chr_try_start_type1_0012B000(u8 *a) {
    s32 f = D_0035473C & 0x40;
    if ((s32)((*(s64 *)(a + 0x1B0) << 18) >> 32) & 1) {
        if (*(s8 *)(a + 0x198) != 1) {
            if (f) ((s32 (*)(s32))mapid_chr_face_edge_and_move_0012AD98)((s32)a);
            else {
                chr_set_move_type_0011BD10(a, 1);
                a[0x19A] = 1;
            }
        }
    }
}

extern s32 D_0049B4D4;
extern f32 D_0049B4D0;
extern f32 D_003544A4;

s32 mapid_classify_step_height_0012B080(u8 *a) {
    s32 flag;
    D_0049B4D4 = 0;
    flag = D_0035473C & 0x40;
    if (*(s8 *)(a + 0x198) == 4) {
        if (D_0049B4D0 > 20.0f) {
        one:
            return 1;
        }
        D_0049B4D4 = 7;
        D_003544A4 = D_0049B4D0;
        D_0049B4C4 = D_0049B4D0;
        return 2;
    }
    if (*(s8 *)(a + 0x198) == 1) {
        if (D_0049B4D0 > 19.0f) return 1;
        if (D_0049B4D0 > 6.0f) D_0049B4D4 = 6;
        D_003544A4 = D_0049B4D0;
    } else {
        if (D_0049B4D0 > 22.0f) {
            if (!flag) goto one;
            D_0049B4D4 = 3;
            D_0049B4C4 = D_0049B4D0;
            return 3;
        }
        if (D_0049B4D0 > 6.0f) {
            if (!flag) goto one;
            D_0049B4D4 = 5;
            D_003544A4 = D_0049B4D0;
            D_0049B4C4 = D_0049B4D0;
            return 2;
        }
        if (D_0049B4D0 > D_003544A4) D_003544A4 = D_0049B4D0;
    }
    D_0049B4C4 = D_0049B4D0;
    return 0;
}

extern s32 D_0049B4D4;
extern f32 D_0049B4D0;
extern f32 D_0049B4C8;
extern f32 D_003596D0;
extern f32 D_003544A4;

void mapid_chr_start_step_action_0012B1B8(s32 a) {
    switch (D_0049B4D4) {
    case 3:
        if (D_0049B4D0 > 22.0f) {
            mapid_chr_start_move_type4_0012AE50(a);
            D_003596D0 = D_0049B4C8;
        }
        break;
    case 7: {
        f32 d = D_0049B4C8 - D_003596D0;
        if (d < 0.0f) {
            if (-d > 3.0f) goto play;
        } else if (d > 3.0f) {
            goto play;
        }
        break;
    }
    case 5:
        goto play;
    case 6:
    play:
        ((void (*)(s32, f32))mapid_chr_start_jump_0012AE98)(a, D_0049B4D0);
        D_003544A4 = D_0049B4D0;
        break;
    }
}

extern s32 D_0049B4B0;
extern f32 D_0049B4C8;
extern f32 D_0049B4CC;
extern f32 D_0049B4D0;
extern s32 D_0049B4D4;
extern u8 D_0049B4D8;
s32 mapid_get_triangle_normal_0012A510(u8 *, s32);
s32 mapid_chr_try_start_type2_0012AF78(u8 *, s32);
void mapid_chr_try_start_type1_0012B000(u8 *);
s32 mapid_classify_step_height_0012B080(u8 *a);

typedef struct { s64 d[2]; } Q_0012B2D0;
typedef struct {
    u8 pad0[0x40];
    f32 x40[4];
    u8 pad50[0x40];
    f32 x90[4];
    f32 xA0[4];
    f32 xB0[4];
    u8 padC0[0xE8];
    u64 flags;
    u8 pad1B0[0x6A2];
    s16 x852;
} A_0012B2D0;

/* c, h0 and h1 are never used: the original only shows the calls and leftover address loads.
 * The early read of D_0049B4CC, k (reused for the scale) and the do/while around mapid_get_triangle_normal_0012A510
 * are guesses at the source that give the original schedule and registers. */
s32 mapid_move_across_triangles_0012B2D0(u8 *a, f32 *p, s32 idx) {
    A_0012B2D0 *q = (A_0012B2D0 *)a;
    s16 *v[3];
    s16 *q0, *q1, *q2;
    f32 n[8];
    f32 u[8];
    f32 d[4];
    f32 down[4];
    s32 en;
    s16 *ea;
    s16 *eb;
    s16 *t;
    f32 *pu, *pd, *pt;
    s32 cnt;
    s32 r;
    f32 h, k;
    f32 h0, h1, c;

    if (idx == -1) return 1;
    en = 0;
    ea = 0;
    cnt = 0;
    eb = 0;
    t = (s16 *)(D_003596B0 + idx * 16);
    v[0] = q0 = D_0049B454 + t[0] * 4;
    v[1] = q1 = D_0049B454 + t[1] * 4;
    v[2] = q2 = D_0049B454 + t[2] * 4;
    if (0.0f < (f32)(q0[2] - q1[2]) * p[0] + (f32)(q1[0] - q0[0]) * p[2] + (f32)(q0[0] * q1[2]) - (f32)(q1[0] * q0[2])) {
        en = t[3];
        ea = q0;
        eb = q1;
        cnt = 1;
    }
    if (0.0f < (f32)(q1[2] - q2[2]) * p[0] + (f32)(q2[0] - q1[0]) * p[2] + (f32)(q1[0] * q2[2]) - (f32)(q2[0] * q1[2])) {
        if (cnt != 0 && (q->x40[2] - p[2]) * (f32)q1[0] + (p[0] - q->x40[0]) * (f32)q1[2] + q->x40[0] * p[2] - p[0] * q->x40[2] < 0.0f) goto done;
        en = t[4];
        ea = q1;
        eb = q2;
        cnt = 2;
    }
    if (0.0f < (f32)(v[2][2] - v[0][2]) * p[0] + (f32)(v[0][0] - v[2][0]) * p[2] + (f32)(v[2][0] * v[0][2]) - (f32)(v[0][0] * v[2][2])) {
        switch (cnt) {
        case 1:
            if (0.0f < (q->x40[2] - p[2]) * (f32)v[0][0] + (p[0] - q->x40[0]) * (f32)v[0][2] + q->x40[0] * p[2] - p[0] * q->x40[2]) goto done;
        case 2:
            if ((q->x40[2] - p[2]) * (f32)v[2][0] + (p[0] - q->x40[0]) * (f32)v[2][2] + q->x40[0] * p[2] - p[0] * q->x40[2] < 0.0f) goto done;
        }
        ea = v[2];
        eb = v[0];
        en = t[5];
    } else if (cnt == 0) {
        if (*(s8 *)&D_0049B4D8 != 0) goto clear;
        q->x90[0] = v[0][0];
        q->x90[1] = v[0][1];
        q->x90[2] = v[0][2];
        q->xA0[0] = v[1][0];
        q->xA0[1] = v[1][1];
        q->xA0[2] = v[1][2];
        q->xB0[0] = v[2][0];
        q->xB0[1] = v[2][1];
        q->xB0[2] = v[2][2];
        q->x852 = idx;
        return 0;
    }
done:
    D_0049B4B4 = (s32)ea;
    D_0049B4B8 = (s32)eb;
    if (en == -1) {
clear:
        D_0049B4D4 = 0;
        return 1;
    }
    if (D_0049B4B0 >= 11) return 1;
    if (mapid_is_triangle_blocked_for_chr_0012AB78(a, en)) return 1;
    if (mapid_chr_try_start_type2_0012AF78(a, en)) return 1;
    k = D_0049B4CC;
    do {
    mapid_get_triangle_normal_0012A510((u8 *)n, en);
    } while (0);
    c = D_0049B458;
    pu = u;
    pd = down;
    pt = d;
    c = c * cosf(1.308996677f);
    h0 = mapid_get_triangle_plane_distance_0012A580(p, idx) - k;
    h1 = mapid_get_triangle_plane_distance_0012A580(p, en) - D_0049B4C8;
    down[0] = 0.0f;
    down[1] = -1.0f;
    down[2] = 0.0f;
    down[3] = 1.0f;
    h = mapid_get_triangle_plane_distance_0012A580(p, en) / D_0049B458;
    k = D_0049B458;
    *(Q_0012B2D0 *)d = *(Q_0012B2D0 *)p;
    D_0049B4CC = h;
    D_0049B4C8 = q->x40[1] / k;
    D_0049B4D0 = D_0049B4C8 - D_0049B4CC;
    d[0] -= q->x40[0];
    d[1] -= q->x40[1];
    d[2] -= q->x40[2];
    sceVu0OuterProduct((s32)pu, n, pd);
    sceVu0OuterProduct((s32)pu, pu, pt);
    if ((s32)(q->flags >> 41) & 1) {
        if (-cosf(1.396263123f) < n[1]) {
            if (u[1] < 0.0f) {
                if (D_0049B4D0 < -3.0f) mapid_chr_try_start_type1_0012B000(a);
            } else if (u[1] >= 0.0f) {
                D_0049B4BC = (s32)ea;
                D_0049B4C0 = (s32)eb;
                D_0049B4D8 = 1;
            }
        } else {
            if (30.0f < D_0049B4D0) return 1;
            D_0049B4D8 = 0;
            if (D_0049B4D0 < -3.0f) {
                mapid_chr_try_start_type1_0012B000(a);
            } else {
                r = ((s32 (*)(u8 *, f32 *, s32))mapid_classify_step_height_0012B080)(a, p, en);
                if (r & 2) {
                    D_0049B4B4 = D_0049B4BC;
                    D_0049B4B8 = D_0049B4C0;
                }
                if (r & 1) return 1;
            }
        }
    } else {
        if (n[1] != 0.0f) {
            if (3.0f < D_0049B4D0) return 1;
        }
    }
    D_0049B4B0++;
    return mapid_move_across_triangles_0012B2D0(a, p, en);
}

void mapid_slide_along_edge_0012B9D0(f32 *a, f32 *b) {
    u8 unused[32];
    f32 v0[4];
    f32 v1[4];
    f32 v2[4];
    f32 v3[4];
    f32 v4[8];
    f32 m0[16];
    f32 m1[16];
    f32 z = 0.0f;
    f32 x;
    f32 y;
    s16 *p = (s16 *)D_0049B4B4;
    s16 *q = (s16 *)D_0049B4B8;
    v0[0] = q[0] - p[0];
    v0[2] = q[2] - p[2];
    v0[1] = z;
    v1[0] = b[0] - a[0];
    v1[2] = b[2] - a[2];
    v1[1] = z;
    sceVu0Normalize((s32)v2, (s32)v0);
    sceVu0UnitMatrix(m0);
    m0[6] = z;
    m0[9] = z;
    m0[1] = z;
    m0[4] = z;
    m0[5] = 1.0f;
    m0[10] = v2[0];
    m0[8] = v2[2];
    m0[0] = v2[0];
    m0[2] = -v2[2];
    sceVu0ApplyMatrix(v3, m0, v1);
    sceVu0InversMatrix(m1, m0);
    v3[2] = z;
    loop:
    sceVu0ApplyMatrix(v4, m1, v3);
    x = v4[0];
    y = v4[2];
    if (-v2[2] * x + v2[0] * y >= 0.0f) {
        v3[2] -= 1.0f;
        goto loop;
    }
    b[0] = a[0] + x;
    b[2] = a[2] + y;
}

s32 chr_get_map_id_raw_0012BB78(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x854) & 0x7F;
}

s32 chr_get_map_id_0012BB88(u8 *arg0) {
    u32 v = *(s32 *)(arg0 + 0x854) & 0x7F;
    if (v - 0x30 < 16) return D_0049B460[v - 0x30];
    return v;
}

s32 chr_get_map_attr_bit15_0012BBC0(void *arg0) {
    return (*(s32 *)((u8 *)arg0 + 0x854) >> 15) & 3;
}

s32 chr_get_map_attr_bit11_0012BBD0(void *arg0) {
    return (*(s32 *)((u8 *)arg0 + 0x854) >> 11) & 3;
}

s32 chr_get_map_attr_bit7_0012BBE0(u8 *arg0) {
    s32 v = *(s32 *)(arg0 + 0x854) >> 7;
    return (v & 3) | ((v & 0xC3) >> 4);
}

s32 return_zero_0012BC00(void) {
    return 0;
}

s32 chr_get_map_color_r_0012BC08(u8 *p) {
    u32 c = *(u32 *)(p + 0x854);
    u16 v = mapid_is_new_version_0012CD10() ? c >> 17 : 0x4210;
    return v & 0x1F;
}
__asm__(".balign 8");

s32 chr_get_map_color_g_0012BC40(u8 *p) {
    u32 c = *(u32 *)(p + 0x854);
    s16 v = mapid_is_new_version_0012CD10() ? c >> 17 : 0x4210;
    return (v >> 5) & 0x1F;
}

s32 chr_get_map_color_b_0012BC78(u8 *p) {
    u32 c = *(u32 *)(p + 0x854);
    u16 v = mapid_is_new_version_0012CD10() ? c >> 17 : 0x4210;
    return v >> 10;
}
__asm__(".balign 8");

void Sg_IdSetEventID(s32 a, s32 b) {
    u32 i = a - 0x30;
    if (!(i < 0x10)) { s32 ra;
    GET_RA(ra);
    dbg_assert_printf_0012A130(1, D_0047B1B0, D_0047B1E0, 0x3FF, D_0047B1F0, ra);
    } D_0049B460[i] = b;
}

s32 Sg_IdGetEventID(s32 a) {
    u32 i = a - 0x30;
    if (!(i < 0x10)) { s32 ra;
    GET_RA(ra);
    dbg_assert_printf_0012A130(1, D_0047B1B0, D_0047B1E0, 0x404, D_0047B220, ra);
    } return D_0049B460[i];
}

void mapid_dump_event_ids_0012BD98(void) {
    s32 i;
    dbg_printf_0012A1B8(D_0047B250);
    for (i = 0; i < 0x10; i++) dbg_printf_0012A1B8(D_0047B260, i + 1, D_0049B460[i]);
    dbg_printf_0012A1B8(D_0047B270);
}

void chr_reset_map_id_info_0012BE18(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0x854) = 0xFFFE0000;
}

s32 chr_get_map_attr_bit9_0012BE28(void *arg0) {
    return (*(s32 *)((u8 *)arg0 + 0x854) >> 9) & 3;
}

void mapid_set_event_table_index_0012BE38(s32 a) {
    if (!((u32)a < 2)) { s32 ra;
    GET_RA(ra);
    dbg_assert_printf_0012A130(1, D_0047B280, D_0047B1E0, 0x421, 0, ra);
    } D_0049B4E8 = a;
}

/* 0 diffs */
extern u8 D_0047B298[];
extern u8 D_0049B4E0[];
void mapid_set_event_table_value_0012BE98(s32 n, s32 v) {
    if (n >= 4) {
        s32 ra;
        SAVE_RA(ra);
        dbg_assert_printf_0012A130(1, D_0047B298, D_0047B1E0, 0x426, 0, ra);
    }
    D_0049B4E0[n + *(s8 *)&D_0049B4E8 * 4] = v;
}

extern u8 D_0049B4E0[];
s32 mapid_get_chr_effect_value_0012BF18(s32 x) {
    u8 *a = (u8 *)x;
    if (*(s8 *)(a + 0x1A1) == 2) return !((*(u64 *)(a + 0x1A8) >> 61) & 1) ? 9 : 8;
    return D_0049B4E0[((s32 (*)(void *))chr_get_map_attr_bit9_0012BE28)(a) + *(s8 *)&D_0049B4E8 * 4];
}

extern u8 D_0049B4E0[];
extern void t_0012BE38(s32) __asm__("func_0012BE38");

void mapid_reset_event_ids_0012BF80(void) {
    s32 i;
    for (i = 0; i < 20; i++) {
        D_0049B460[i] = 0;
    }
    for (i = 0; i < 4; i++) {
        D_0049B4E0[i] = 0;
        D_0049B4E0[i + 4] = 0;
    }
    t_0012BE38(0);
}

/* mapid_update_chr_ground_0012BFE0: matching draft */
extern s32 D_0049B4D4;
extern s32 D_0049B4B0;
extern u8 D_0049B4D8;
/* 2-byte struct: keeps the triangle index in an unpromoted HImode register */
typedef struct H_0012BFE0 { s16 s; } H_0012BFE0;
typedef struct E_0012BFE0 {
    u8 pad0[0x10];
    f32 pos[3];
    u8 pad1C[0x24];
    f32 x40[3];
    u8 pad4C[4];
    f32 vel[3];
    u8 pad5C[0x24];
    f32 x80;
    f32 x84;
    f32 x88;
    u8 pad8C[0xEC];
    f32 x178;
    u8 pad17C[0x2C];
    u64 flags;
    u8 pad1B0[0x6A2];
    s16 x852;
    s32 x854;
} E_0012BFE0;
s32 mapid_move_across_triangles_0012B2D0(u8 *, f32 *, s32);
void mapid_chr_start_step_action_0012B1B8(s32);
s32 mapid_get_triangle_normal_0012A510(u8 *, s32);

void mapid_update_chr_ground_0012BFE0(u8 *a) {
    E_0012BFE0 *p = (E_0012BFE0 *)a;
    f32 v[4];
    f32 scale;
    f32 r2;
    s32 found;
    H_0012BFE0 n;
    s32 prev;
    if (D_003596B0 == 0) {
        p->pos[0] += p->vel[0];
        p->pos[2] += p->vel[2];
        p->x854 = 0xFFFE0000;
        p->x84 = -1.0f;
        p->x80 = 0.0f;
        p->x88 = 0.0f;
        p->x178 = 0.0f;
        return;
    }
    scale = D_0049B458;
    found = 0;
    v[0] = p->x40[0] = p->pos[0] * scale;
    v[1] = p->x40[1] = p->pos[1] * scale;
    v[2] = p->x40[2] = p->pos[2] * scale;
    if (pad_get_value_0035474C_0011D510() != 0 && ((s32)(p->flags >> 41) & 1)) {
        found = 1;
        p->x852 = -1;
    }
    n.s = p->x852;
    if (p->x852 == -1) p->x852 = n.s = mapid_find_triangle_at_0012A808(v);
    prev = n.s;
    v[1] = 0.0f;
    v[0] += p->vel[0] * scale;
    v[2] += p->vel[2] * scale;
    if (prev == -1) {
        if (found) {
            p->pos[0] += p->vel[0];
            p->pos[2] += p->vel[2];
        } else {
            p->pos[0] += p->vel[0] * 10.0f;
            p->pos[2] += p->vel[2] * 10.0f;
        }
        return;
    }
    if (!found) {
        s32 i;
        D_0049B4D4 = 0;
        i = 0;
        while (1) {
            if (i >= 4) return;
            D_0049B4B0 = 0;
            D_0049B4D8 = 0;
            if (mapid_move_across_triangles_0012B2D0(a, v, p->x852) == 0 || (pad_get_value_0035474C_0011D510() != 0 && ((s32)(p->flags >> 41) & 1))) {
                goto fail;
            }
            if (p->x852 != -1) mapid_slide_along_edge_0012B9D0(p->x40, v);
            p->x852 = prev;
            i++;
        }
    fail:
        ((void (*)(u8 *, f32 *))mapid_chr_start_step_action_0012B1B8)(a, v);
        *(u16 *)&n = *(u16 *)&p->x852;
    }
    if (n.s != -1 && D_003596B0 != 0) {
        p->x854 = *(s32 *)(n.s * 16 + D_003596B0 + 0xC);
    } else {
        p->x854 = 0xFFFE0000;
    }
    mapid_get_triangle_normal_0012A510(a + 0x80, n.s);
    r2 = mapid_get_triangle_plane_distance_0012A580(v, p->x852);
    p->x178 = r2 / scale;
    p->pos[0] = v[0] / scale;
    p->pos[2] = v[2] / scale;
}

f32 vec_distance_xz_0012C2B0(f32 *a, f32 *b) {
    f32 d[4];
    d[0] = b[0] - a[0];
    d[2] = b[2] - a[2];
    return sqrtf(d[0] * d[0] + d[2] * d[2]);
}

typedef struct E_0012C318 {
    u8 pad0[0x10];
    f32 pos[4];
    f32 old[4];
    u8 pad30[0x20];
    f32 vel[4];
    u8 pad60[0x148];
    u64 flags;
    u8 pad1B0[0x37C];
    f32 x52C;
} E_0012C318;

s32 mapid_resolve_chr_pair_collision_0012C318(u8 *pa, u8 *pb, f32 r, f32 d) {
    f32 unused[4];
    f32 v[4];
    E_0012C318 *a = (E_0012C318 *)pa;
    E_0012C318 *b = (E_0012C318 *)pb;
    s32 flag = 0;
    f32 wa;
    f32 wb;
    f32 u;
    f32 ov;
    wa = wb = 1.0f;
    if (b->x52C < 0.0f) {
        wa = 0.0f;
        if (a->x52C < wa) {
            wa = vec_distance_xz_0012C2B0(a->old, a->pos);
            flag = 1;
            wb = vec_distance_xz_0012C2B0(b->old, b->pos);
            if (wa == wb) return 0;
            u = wa < wb ? wb : wa;
            wa /= u;
            wb /= u;
        }
    } else if (a->x52C < 0.0f) {
        wb = 0.0f;
    } else {
        wa = a->x52C;
        wb = b->x52C;
        if (wa == 0.0f && wb == 0.0f) {
            wa = wb = 1.0f;
        }
    }
    v[0] = a->pos[0] - b->pos[0];
    v[1] = 0.0f;
    v[2] = a->pos[2] - b->pos[2];
    ov = r - d;
    sceVu0Normalize((s32)v, (s32)v);
    d = wa * ov / (wa + wb);
    if (d < 0.0f) return 0;
    u = ov - d;
    if (flag) {
        if (d != 0.0f) {
            a->vel[0] += v[0] * d;
            a->vel[2] += v[2] * d;
            if (a->vel[0] != 0.0f || a->vel[2] != 0.0f) a->flags |= (u64)0x8000 << 22;
        }
        if (u != 0.0f) {
            b->vel[0] -= v[0] * u;
            b->vel[2] -= v[2] * u;
            if (b->vel[0] != 0.0f || b->vel[2] != 0.0f) b->flags |= (u64)0x8000 << 22;
        }
    } else {
        if (u != 0.0f) {
            a->vel[0] += v[0] * u;
            a->vel[2] += v[2] * u;
            if (a->vel[0] != 0.0f || a->vel[2] != 0.0f) a->flags |= (u64)0x8000 << 22;
        }
        if (d != 0.0f) {
            b->vel[0] -= v[0] * d;
            b->vel[2] -= v[2] * d;
            if (b->vel[0] != 0.0f || b->vel[2] != 0.0f) b->flags |= (u64)0x8000 << 22;
        }
    }
    {
        s32 p = (s32)(a->flags >> 37) & 1;
        s32 q = (s32)(b->flags >> 37) & 1;
        return p | q;
    }
}

void mapid_sort_chrs_by_z_0012C648(s32 n) {
    s32 i;
    s32 j;
    s32 m;
    u8 *t;
    for (i = 0;
    i < n;
    i++) { m = i;
    for (j = i;
    j < n;
    j++) if (*(f32 *)(D_0049B4F0[m] + 0x18) >= *(f32 *)(D_0049B4F0[j] + 0x18)) m = j;
    t = D_0049B4F0[i];
    D_0049B4F0[i] = D_0049B4F0[m];
    D_0049B4F0[m] = t;
    };
}

void mapid_set_debug_value_003596B4_0012C6F8(s32 arg0, s32 arg1) {
    if (arg0 == 0x1113) D_003596B4 = arg1;
    else exit(0);
}

extern s32 D_0049B590;
void mapid_update_chr_ground_0012BFE0(u8 *);
s32 mapid_resolve_chr_pair_collision_0012C318(u8 *, u8 *, f32, f32);
s32 atel_request_event_by_model_00159EC0(u8 *, s32);

typedef struct E_0012C718 {
    u8 pad0[2];
    s8 x2;
    u8 pad3[0xD];
    f32 pos[3];
    u8 pad1C[0x34];
    f32 vel[3];
    u8 pad5C[4];
    f32 x60;
    u8 pad64[4];
    f32 x68;
    u8 pad6C[0xF4];
    f32 x160;
    u8 pad164[0x37];
    s8 x19B;
    s8 x19C;
    u8 pad19D[0xB];
    u64 lo : 39;
    u32 b39 : 1;
    u32 b40 : 1;
    u32 b41 : 1;
    u64 b42 : 4;
    u32 b46 : 1;
    u64 b47 : 1;
    u64 b48 : 14;
    u32 b62 : 1;
    u64 b63 : 1;
    u8 pad1B0[0x360];
    f32 x510;
    f32 x514;
    u8 pad518[0x30];
    f32 x548;
    f32 x54C;
    u8 pad550[0x174];
    f32 x6C4;
    u8 pad6C8[0xC];
    f32 x6D4;
    u8 pad6D8[0x188];
} E_0012C718;

void mapid_update_all_chrs_0012C718(void) {
    E_0012C718 *p;
    E_0012C718 *b;
    s32 i;
    s32 j;
    s32 n;
    s32 moved;
    f32 ra;
    f32 rb;
    f32 r;
    f32 d;
    f32 z;
    for (p = (E_0012C718 *)D_003514DC; p != (E_0012C718 *)D_003514DC + D_003514E0; p++) {
        if (p->x2 != 0 && (p->x19B == 0 || p->x19C != 0)) {
            p->b46 = 0;
        }
    }
    n = 0;
    do {
        D_0049B590 = 0;
        for (p = (E_0012C718 *)D_003514DC; p != (E_0012C718 *)D_003514DC + D_003514E0; p++) {
            if (p->x2 != 0 && (p->x19B == 0 || p->x19C != 0)) {
                if (!p->b40) {
                    D_0049B4F0[D_0049B590++] = (u8 *)p;
                }
                if (p->b39) {
                    p->pos[0] += p->vel[0];
                    p->pos[1] += p->vel[1];
                    p->pos[2] += p->vel[2];
                } else {
                    mapid_update_chr_ground_0012BFE0((u8 *)p);
                    p->pos[1] += p->vel[1];
                }
                {
                    f32 *v = p->vel;
                    z = 0.0f;
                    v[2] = z;
                    v[1] = z;
                    v[0] = z;
                }
                p->x514 = p->x510 * ((p->x60 + p->x68) * 0.5f);
                if (p->x548 != z) {
                    p->x54C = p->pos[1] - p->x548;
                } else {
                    p->x54C = p->x6D4;
                }
            }
        }
        mapid_sort_chrs_by_z_0012C648(D_0049B590);
        moved = 0;
        for (i = 0; i < D_0049B590; i++) {
            p = (E_0012C718 *)D_0049B4F0[i];
            for (j = i + 1; j < D_0049B590 && (b = (E_0012C718 *)D_0049B4F0[j], !(p->pos[2] + p->x514 * 2.0f < b->pos[2] - b->x514 * 2.0f)); j++) {
                if (p->pos[0] + p->x514 * 2.0f < b->pos[0] - b->x514 * 2.0f) continue;
                if (p->pos[0] - p->x514 * 2.0f > b->pos[0] + b->x514 * 2.0f) continue;
                if (p->b62 && b->b62) {
                    if (p->x54C > b->x6C4) continue;
                    if (p->x6C4 < b->x54C) continue;
                }
                ra = p->x514;
                rb = b->x514;
                r = ra + rb;
                d = vec_distance_xz_0012C2B0(p->pos, b->pos);
                if (r <= d) continue;
                moved += mapid_resolve_chr_pair_collision_0012C318((u8 *)p, (u8 *)b, r, d);
                if (p->b41 && p->x160 != 0.0f) b->b46 = 1;
                if (b->b41 && b->x160 != 0.0f) p->b46 = 1;
            }
        }
        n++;
    } while (moved != 0 && n < 2);
    for (p = (E_0012C718 *)D_003514DC; p != (E_0012C718 *)D_003514DC + D_003514E0; p++) {
        if (p->x2 != 0 && (p->x19B == 0 || p->x19C != 0)) {
            if ((*(u64 *)((u8 *)p + 0x1A8) & 0xC00000000000UL) == 0x400000000000UL) {
                atel_request_event_by_model_00159EC0((u8 *)p, 2);
            }
            p->b47 = p->b46;
        }
    }
}

u32 mapid_color_from_attr_0012CCB0(u32 arg0) {
    if (mapid_is_new_version_0012CD10() == 0) return 0x4210;
    return arg0 >> 17;
}

u32 chr_get_map_color_0012CCE0(u8 *arg0) {
    u32 v = *(u32 *)(arg0 + 0x854);
    if (mapid_is_new_version_0012CD10() == 0) return 0x4210;
    return v >> 17;
}

s32 mapid_is_new_version_0012CD10(void) {
    return D_0049B598;
}

extern u8 D_0047B2A8[];
extern u8 D_0047B2B8[];

typedef struct {
    u8 pad0[0xC];
    s32 xC;
} Ent_0012CD20;

typedef struct {
    s32 x0;
    s16 x4;
    u16 x6;
    u8 pad8[0x10];
    s32 x18;
    Ent_0012CD20 *x1C;
} Hdr_0012CD20;

void Sg_IdInit(u8 *a) {
    Hdr_0012CD20 *h = (Hdr_0012CD20 *)a;
    s32 d;
    s32 i;

    if (h == 0) {
        mapid_set_data_0012A370(0);
        return;
    }
    if (h->x4 < 0x723) ((void (*)(s32, u8 *, u8 *))assert_dialog_00189D78)(0, D_0047B2A8, D_0047B2B8);
    D_0049B598 = h->x4 > 0x1202;
    d = (s32)h - h->x0;
    if (d != 0) {
        h->x0 = d;
        h->x1C = (Ent_0012CD20 *)((s32)h->x1C + d);
        h->x18 += d;
        for (i = 0; i < (s16)h->x6; i++) {
            h->x1C[i].xC += d;
        }
    }
    mapid_set_data_0012A370((s32)h);
}

void mapid_init_thunk_0012CE00(u8 *a) {
    Sg_IdInit(a);
}

s32 mapid_cycle_debug_draw_mode_0012CE08(void) {
    if (++D_003596D4 >= 4) D_003596D4 = 0;
    return D_003596D4;
}

void mapid_clear_0012CE30(void) {
    mapid_set_data_0012A370(0);
}

void mapsel_load_settings_0012CE38(void) {
    s32 r;
    if (D_00473A54 == 0) { sys_set_map_draw_setting_001009A0(1);
    return;
    } r = res_get_entry_address_00106240(5);
    if (r) strcpy((s32)D_0049B660, r);
    r = res_get_entry_address_00106240(7);
    if (r) strcpy((s32)D_0049B6A0, r);
    r = res_get_entry_address_00106240(6);
    if (r) strcpy((s32)D_0049B5A0, r);
    r = res_get_entry_address_00106240(8);
    if (r) strcpy((s32)D_0049B5E0, r);
    r = res_get_entry_address_00106240(0xC);
    if (r) strcpy((s32)D_0049B6E0, r);
    r = res_get_entry_address_00106240(0xD);
    if (r) strcpy((s32)D_0049B620, r);
    sys_set_map_draw_setting_001009A0(1 - res_get_entry_00106268(9));
}

void mapsel_save_settings_0012CF20(void) {
    res_set_string_entry_001061C8(5, D_0049B660);
    res_set_string_entry_001061C8(7, D_0049B660 + 0x40);
    res_set_string_entry_001061C8(6, D_0049B5A0);
    res_set_string_entry_001061C8(8, D_0049B5A0 + 0x40);
    res_set_string_entry_001061C8(0xC, D_0049B660 + 0x80);
    res_set_string_entry_001061C8(0xD, D_0049B5A0 + 0x80);
}

void mapsel_set_current_slot_0012CF98(s32 arg0) {
    D_003596D8 = arg0;
    res_set_entry_00106148(0xE, arg0);
}

s32 mapsel_get_current_slot_0012CFB0(void) {
    return D_003596D8;
}

u8 *mapsel_get_slot_name_0012CFC0(s32 arg0) {
    if (arg0 != 0) return D_003596D8 * 64 + D_0049B5A0;
    return D_003596D8 * 64 + D_0049B660;
}

void mapsel_set_slot_name_0012CFF8(s32 a, s32 b) {
    if (b) strcpy((s32)(D_0049B5A0 + D_003596D8 * 64), a);
    else strcpy((s32)(D_0049B660 + D_003596D8 * 64), a);
    mapsel_save_settings_0012CF20();
}

void mapsel_set_value_0049B728_0012D060(s32 arg0) {
    D_0049B728 = arg0;
}

s32 mapsel_get_value_0049B728_0012D070(void) {
    return D_0049B728;
}

void stub_0012D080(void) {
}

extern u8 *D_0049B720;
extern u8 *D_0049B724;
extern u8 D_0047B2D0[];
extern u8 D_0047B2F8[];
extern u8 D_0047B318[];
extern u8 D_0047B328[];
extern u8 D_0047B350[];
extern u8 D_0047B368[];
extern u8 D_0047B380[];
void map_load_debug_files_00182188(u8 *, u8 *);

void mapsel_load_current_map_0012D088(void) {
    u8 a[0x40];
    u8 b[0x40];
    u8 c[0x50];
    s32 r;
    stub_0012D080();
    map_unload_and_reset_00181FC0();
    D_00358EB0[0] = 0;
    D_0049B720 = D_0049B660 + D_003596D8 * 0x40;
    D_0049B724 = D_0049B5A0 + D_003596D8 * 0x40;
    switch (mapsel_get_current_slot_0012CFB0()) {
    case 1:
        if (D_0049B728 != 0) {
            sprintf(D_00358EB0, (s32)D_0047B2D0, D_0049B720, D_0049B724);
            strcpy((s32)a, (s32)D_0049B724);
            strcpy((s32)b, (s32)D_0049B724);
            a[4] = 0;
            b[6] = 0;
            sprintf(c, (s32)D_0047B2F8, a, b);
            dbg_printf_0012A1B8(D_0047B318, D_00358EB0, c);
        } else {
            sprintf(c, (s32)D_0047B2D0, D_0049B720, D_0049B724);
        }
        break;
    case 0:
        sprintf(c, (s32)D_0047B2F8, D_0049B720, D_0049B724);
        break;
    case 2:
        sprintf(c, (s32)D_0047B328, D_0049B720, D_0049B724);
        break;
    }
    sprintf(a, (s32)D_0047B350, c);
    sprintf(b, (s32)D_0047B368, c);
    map_load_debug_files_00182188(a, b);
    r = 0;
    if ((s8)D_00358EB0[0] != 0) {
        sprintf(a, (s32)D_0047B380, D_00358EB0);
        r = pcfile_read_00129140((s32)a);
    }
    if (r == 0) {
        sprintf(a, (s32)D_0047B380, c);
        r = pcfile_read_00129140((s32)a);
    }
    ((void (*)(s32))Sg_IdInit)(r);
    mapsel_save_settings_0012CF20();
}

s32 mapid_project_point_clipped_0012D2B8(void *out, void *a, void *b) {
    s32 v[4] __attribute__((aligned(16)));
    u128 q;

    sceVu0RotTransPers(v, b, a, 0);
    if (v[2] < 0) {
        return 1;
    }
    if (v[0] < 0x6600) {
        return 1;
    }
    if (v[0] > 0x9A00) {
        return 1;
    }
    if (v[1] < 0x7000) {
        return 1;
    }
    if (v[1] > 0x9000) {
        return 1;
    }
    q = *(u128 *)v;
    v[3] = 0;
    *(u128 *)out = q;
    return 0;
}

void mapid_toggle_debug_flag_003596DC_0012D350(void) {
    D_003596DC = (D_003596DC + 1) & 1;
}

extern s32 D_0049B72C;
extern u8 *D_0049B730;
s32 mapid_project_point_clipped_0012D2B8(void *out, void *a, void *b);

typedef struct {
    u64 nloop : 15;
    u64 rest : 49;
} GifLoop_0012D368;

typedef union {
    u128 q;
    u64 d[2];
    u32 w[4];
} Qw_0012D368;

static inline void set3_0012D368(f32 *d, f32 x, f32 y, f32 z) {
    d[0] = x;
    d[1] = y;
    d[2] = z;
}

static inline void gray_0012D368(s32 *d, s32 v) {
    d[2] = v;
    d[1] = v;
    d[0] = v;
    d[3] = 0x80;
}

typedef struct {
    s32 x0;
    s32 x4;
    s16 n;
    s16 xA;
    u8 *tris;
} Ent_0012D368;

void mapid_draw_triangle_group_attr_color_0012D368(s32 verts, Ent_0012D368 *entry, void *m, s32 pkt, s32 arg4) {
    f32 v[3][4];
    s32 col[4];
    u8 *p;
    Qw_0012D368 *tag;
    u8 *t;
    s32 i;
    s32 count;
    s32 c;
    s32 *q;
    s32 n;

    D_0049B72C = 1;
    D_0049B730 = (u8 *)pkt;
    *(volatile u128 *)&((Qw_0012D368 *)(pkt + 0x10))->q = 0;
    ((Qw_0012D368 *)(pkt + 0x10))->d[0] = 0x1000000000000001UL;
    ((Qw_0012D368 *)(pkt + 0x10))->d[1] = 0xEEEEEE;
    D_0049B72C = 2;
    tag = (Qw_0012D368 *)(pkt + 0x30);
    *(volatile u128 *)&((Qw_0012D368 *)(pkt + 0x20))->q = 0;
    ((Qw_0012D368 *)(pkt + 0x20))->d[0] = 0x707FA;
    ((Qw_0012D368 *)(pkt + 0x20))->d[1] = 0x47;
    D_0049B72C = 3;
    tag->d[0] = 0x6005C00000008000UL;
    tag->d[1] = 0x414141;
    t = entry->tris;
    v[2][3] = 1.0f;
    D_0049B72C = 4;
    col[3] = 0x80;
    v[1][3] = 1.0f;
    v[0][3] = 1.0f;
    count = 0;

    for (i = 0; i < entry->n; i++, t += 0x10) {
        {
        s16 *s = (s16 *)(*(s16 *)(t + 0) * 8 + verts);
        set3_0012D368(v[0], s[0], s[1], s[2]);
        }
        if (mapid_project_point_clipped_0012D2B8(D_0049B730 + (D_0049B72C * 16 + 0x10), v[0], m)) continue;
        {
        s16 *s = (s16 *)(*(s16 *)(t + 2) * 8 + verts);
        set3_0012D368(v[1], s[0], s[1], s[2]);
        }
        if (mapid_project_point_clipped_0012D2B8(D_0049B730 + (D_0049B72C * 16 + 0x30), v[1], m)) continue;
        {
        s16 *s = (s16 *)(*(s16 *)(t + 4) * 8 + verts);
        set3_0012D368(v[2], s[0], s[1], s[2]);
        }
        if (mapid_project_point_clipped_0012D2B8(D_0049B730 + (D_0049B72C * 16 + 0x50), v[2], m)) continue;
        count++;
        c = mapid_color_from_attr_0012CCB0(*(u32 *)(t + 0xC));
        n = D_0049B72C;
        q = (s32 *)(n * 16 + (s32)D_0049B730);
        gray_0012D368(q, (c << 3) & 0xF8);
        gray_0012D368(q + 8, (c >> 2) & 0xF8);
        gray_0012D368(q + 16, (c >> 7) & 0xF8);
        D_0049B72C = n + 6;
    }
    ((GifLoop_0012D368 *)tag)->nloop = count;
    p = D_0049B730;
    {
        u32 n = (D_0049B72C - 1) | 0x70000000;
        *(volatile u128 *)&((Qw_0012D368 *)p)->q = 0;
        ((Qw_0012D368 *)p)->w[0] = n;
    }
}

extern s32 D_0049B72C;
extern u8 *D_0049B730;
void mapid_draw_triangle_group_attr_color_0012D368();

typedef struct {
    u64 nloop : 15;
    u64 rest : 49;
} GifLoop_0012D6A8;

typedef union {
    u128 q;
    u64 d[2];
    u32 w[4];
} Qw_0012D6A8;

static inline void set3_0012D6A8(f32 *d, f32 x, f32 y, f32 z) {
    d[0] = x;
    d[1] = y;
    d[2] = z;
}

static inline void col_0012D6A8(Qw_0012D6A8 *q, u32 c) {
    q->w[0] = (c & 3) << 6;
    q->w[1] = (c << 4) & 0xC0;
    q->w[2] = (c >> 4) << 6;
    q->w[3] = 0x80;
}

typedef struct { s32 x0; s32 x4; s16 n; s16 xA; u8 *tris; } Ent_0012D6A8;
void mapid_draw_triangle_group_0012D6A8(s32 verts, s32 entry, void *m, s32 pkt, s32 arg4) {
    u8 *p;
    s16 *s;
    u8 *t;
    s32 count;
    Qw_0012D6A8 *tag;
    f32 v[3][4];
    s32 col[4];
    Qw_0012D6A8 *q;
    s32 n;
    u32 c;
    s32 i;
    s32 nn;

    D_003596DC = 0;
    switch (D_003596D4) {
    case 1:
        break;
    case 2:
        D_003596DC = 1;
        break;
    case 3:
        if (mapid_is_new_version_0012CD10() != 0) {
            mapid_draw_triangle_group_attr_color_0012D368(verts, entry, m, pkt, arg4);
            return;
        }
        break;
    }
    D_0049B72C = 1;
    D_0049B730 = (u8 *)pkt;
    *(volatile u128 *)&((Qw_0012D6A8 *)(pkt + 0x10))->q = 0;
    ((Qw_0012D6A8 *)(pkt + 0x10))->d[0] = 0x1000000000000001UL;
    ((Qw_0012D6A8 *)(pkt + 0x10))->d[1] = 0xEEEEEE;
    D_0049B72C = 2;
    tag = (Qw_0012D6A8 *)(pkt + 0x30);
    *(volatile u128 *)&((Qw_0012D6A8 *)(pkt + 0x20))->q = 0;
    ((Qw_0012D6A8 *)(pkt + 0x20))->d[0] = 0x707FA;
    ((Qw_0012D6A8 *)(pkt + 0x20))->d[1] = 0x47;
    D_0049B72C = 3;
    tag->d[0] = 0x4001C00000008000UL;
    tag->d[1] = 0x4441;
    nn = *(s16 *)(entry + 8);
    t = ((Ent_0012D6A8 *)entry)->tris;
    v[2][3] = 1.0f;
    D_0049B72C = 4;
    col[3] = 0x80;
    v[1][3] = 1.0f;
    v[0][3] = 1.0f;
    count = 0;
    i = 0;
    if (i < nn) do {
        set3_0012D6A8(v[0], ((s16 *)verts)[*(s16 *)(t + 0) * 4], ((s16 *)verts)[*(s16 *)(t + 0) * 4 + 1], ((s16 *)verts)[*(s16 *)(t + 0) * 4 + 2]);
        if (mapid_project_point_clipped_0012D2B8(D_0049B730 + (D_0049B72C * 16 + 0x10), v[0], m)) continue;
        set3_0012D6A8(v[1], ((s16 *)verts)[*(s16 *)(t + 2) * 4], ((s16 *)verts)[*(s16 *)(t + 2) * 4 + 1], ((s16 *)verts)[*(s16 *)(t + 2) * 4 + 2]);
        if (mapid_project_point_clipped_0012D2B8(D_0049B730 + (D_0049B72C * 16 + 0x20), v[1], m)) continue;
        set3_0012D6A8(v[2], ((s16 *)verts)[*(s16 *)(t + 4) * 4], ((s16 *)verts)[*(s16 *)(t + 4) * 4 + 1], ((s16 *)verts)[*(s16 *)(t + 4) * 4 + 2]);
        if (mapid_project_point_clipped_0012D2B8(D_0049B730 + (D_0049B72C * 16 + 0x30), v[2], m)) continue;
        if (D_003596DC != 0) c = *(s32 *)(t + 0xC) & 0x3F;
        else c = i & 0x3F;
        col_0012D6A8((Qw_0012D6A8 *)(D_0049B730 + D_0049B72C * 16), c);
        D_0049B72C += 4;
        count++;
    } while (i++, t += 0x10, i < *(s16 *)(entry + 8));
    ((GifLoop_0012D6A8 *)tag)->nloop = count;
    p = D_0049B730;
    {
        u32 n = (D_0049B72C - 1) | 0x70000000;
        ((Qw_0012D6A8 *)p)->q = 0;
        ((Qw_0012D6A8 *)p)->w[0] = n;
    }
}

void mapid_debug_draw_0012DA38(void) {
    f32 m[16];
    f32 tmp[16];
    s32 v;
    u8 *o;
    s32 i;
    void *a;
    void *b;
    f32 s;
    v = sys_get_stack_top_003543C8_00105830();
    if (camera_get_wide_flag_001235D0() == 2) {
        dbgdraw_begin_lines_001280E0();
        dbgdraw_set_color_001280A0(0xFF, 0xFF, 0);
        dbgdraw_add_point_2d_centered_00128208(0x20, 0);
        dbgdraw_add_point_2d_centered_00128208(0x20, 0x1A0);
        dbgdraw_add_point_2d_centered_00128208(0x1E0, 0);
        dbgdraw_add_point_2d_centered_00128208(0x1E0, 0x1A0);
    }
    o = (u8 *)mapid_get_data_0012A360();
    if (o == 0) return;
    if (D_003596D4 == 0) return;
    a = gfx_get_world_view_matrix_00108C08();
    b = gfx_get_view_screen_matrix_00108C18();
    memset_lib((s32)tmp, 0, 0x40);
    sceVu0UnitMatrix(tmp);
    s = 1.0 / mapid_get_scale_0012A350();
    tmp[10] = s;
    tmp[5] = s;
    tmp[0] = s;
    sceVu0MulMatrix(m, b, a);
    sceVu0MulMatrix(m, m, tmp);
    for (i = 0; i < *(s16 *)(o + 6); i++) {
        mapid_draw_triangle_group_0012D6A8(*(s32 *)(o + 0x18), *(s32 *)(o + 0x1C) + i * 16, m, v, D_003514CC);
        FlushCache(0);
        sceDmaSend(D_003514CC, v);
        sceGsSyncPath(0, 0);
    }
}

void stub_0012DBE8(void) {
}

f32 math_angle_of_point_xz_0012DBF0(f32 *o, f32 *a) {
    f32 dx = a[0] - o[0];
    f32 dz = a[2] - o[2];
    f32 t;
    f32 r;
    s32 q;
    if (dx >= 0.0) {
        q = 0;
        if (!(dz >= 0.0)) {
            q = 3;
            t = dx;
            dx = -dz;
            dz = t;
        }
    } else {
        if (dz >= 0.0) {
            q = 1;
            t = dx;
            dx = dz;
            dz = -t;
        } else {
            q = 2;
            dx = -dx;
            dz = -dz;
        }
    }
    if (dx < dz) {
        r = 1.570796012878418 - atanf(dx / dz);
    } else {
        r = atanf(dz / dx);
    }
    return r + q * 1.570796012878418;
}

typedef union V_0012DD58 { f32 f[4]; s64 d[2]; } V_0012DD58;
f32 math_angle_of_point_xz_0012DBF0();

/* Rotate v in the XZ plane by ang, about o if given. */
static inline void rot_0012DD58(V_0012DD58 *v, f32 *o, f32 ang) {
    f32 c = cosf(ang);
    f32 s = sinf(ang);
    if (o) {
        f32 x = v->f[0];
        f32 z = v->f[2];
        x -= o[0];
        z -= o[2];
        v->f[0] = x * c + z * s + o[0];
        v->f[2] = -x * s + z * c + o[2];
    } else {
        f32 x = v->f[0];
        f32 z = v->f[2];
        v->f[0] = x * c + z * s;
        v->f[2] = -x * s + z * c;
    }
}

s32 obstacle_segment_intersect_rotated_0012DD58(f32 *o, V_0012DD58 *a, V_0012DD58 *b, V_0012DD58 *d, s32 flag) {
    V_0012DD58 unk0;
    V_0012DD58 tmp;
    V_0012DD58 p;
    V_0012DD58 q;
    V_0012DD58 unk40;
    f32 ang = math_angle_of_point_xz_0012DBF0(o, a->f);
    f32 ix;
    p = *b;
    q = *d;
    rot_0012DD58(&p, o, ang);
    rot_0012DD58(&q, o, ang);
    if (p.f[2] == q.f[2]) return 0;
    if (o[2] <= p.f[2] && o[2] <= q.f[2]) return 0;
    if (p.f[2] <= o[2] && q.f[2] <= o[2]) return 0;
    if (o[2] <= p.f[2] && q.f[2] <= o[2]) return 0;
    if (!flag) goto yes;
    tmp = *a;
    rot_0012DD58(&tmp, o, ang);
    {
        f32 px = p.f[0];
        f32 pz = p.f[2];
        ix = (o[2] - pz) * ((q.f[0] - px) / (q.f[2] - pz)) + px;
    }
    if (tmp.f[0] < o[0]) {
        if (!(ix < o[0])) return 0;
        if (!(tmp.f[0] < ix)) return 0;
    yes:
        return 1;
    } else {
        if (!(o[0] < ix)) return 0;
        return ix < tmp.f[0];
    }
}

typedef struct { f32 x; f32 y; f32 z; f32 w; } __attribute__((aligned(8))) V_0012E0A0;

f32 math_angle_of_point_xz_0012DBF0(f32 *, f32 *);

static inline void r2_0012E0A0(V_0012E0A0 *v, f32 c, f32 s) {
    f32 x = v->x;
    f32 z = v->z;
    v->x = x * c + z * s;
    v->z = -x * s + z * c;
}

static inline void rot_0012E0A0(V_0012E0A0 *v, V_0012E0A0 *o, f32 ang) {
    f32 c = cosf(ang);
    f32 s = sinf(ang);
    if (o != NULL) {
        f32 x;
        f32 z;
        v->x -= o->x;
        v->z -= o->z;
        x = v->x;
        z = v->z;
        v->x = x * c + z * s + o->x;
        v->z = -x * s + z * c + o->z;
    } else {
        r2_0012E0A0(v, c, s);
    }
}

static inline f32 isect_0012E0A0(f32 x0, f32 z0, f32 x1, f32 z1, f32 z) {
    return (z - z0) * ((x1 - x0) / (z1 - z0)) + x0;
}

s32 obstacle_segment_intersect_point_0012E0A0(V_0012E0A0 *o, V_0012E0A0 *pos, V_0012E0A0 *p0, V_0012E0A0 *p1, V_0012E0A0 *out, s32 flag) {
    V_0012E0A0 q0;
    V_0012E0A0 p;
    V_0012E0A0 a;
    V_0012E0A0 b;
    V_0012E0A0 q1;
    f32 ang;
    f32 x;
    ang = math_angle_of_point_xz_0012DBF0((f32 *)o, (f32 *)pos);
    a = *p0;
    b = *p1;
    rot_0012E0A0(&a, o, ang);
    rot_0012E0A0(&b, o, ang);
    if (a.z == b.z) return 0;
    if (o->z <= a.z && o->z <= b.z) return 0;
    if (a.z <= o->z && b.z <= o->z) return 0;
    if (o->z <= a.z && b.z <= o->z) return 0;
    if (flag != 0) {
        p = *pos;
        rot_0012E0A0(&p, o, ang);
        x = isect_0012E0A0(a.x, a.z, b.x, b.z, o->z);
        if (p.x < o->x) {
            if (x < o->x && p.x < x) return 1;
        } else {
            if (o->x < x && x < p.x) return 1;
        }
    } else {
        return 1;
    }
    out->x = x;
    out->y = 0.0f;
    out->z = o->z;
    rot_0012E0A0(out, o, -ang);
    return 0;
}

typedef struct { f32 x; f32 y; f32 z; f32 w; } __attribute__((aligned(8))) V_0012E468;

extern s32 D_00359708;
extern u8 D_0047B3E8[];
s32 obstacle_segment_intersect_rotated_0012DD58();

void obstacle_intersect_self_test_0012E468(void) {
    V_0012E468 a;
    V_0012E468 b;
    V_0012E468 c;
    V_0012E468 d;
    if (D_00359708 == 0) {
        s32 r;
        D_00359708 = 1;
        a.y = b.y = c.y = d.y = 0.0f;
        a.x = 10.0f;
        a.z = 10.0f;
        b.x = 20.0f;
        b.z = 20.0f;
        c.x = 10.0f;
        c.z = 20.0f;
        d.x = 20.0f;
        d.z = 10.0f;
        r = obstacle_segment_intersect_rotated_0012DD58(&a, &b, &c, &d, 1);
        printf(D_0047B3E8, r);
    }
}

/* C++ (exceptions): body comes from src/cxx.cpp, see tools/splice_eh.py. */
s32 obstacle_create_0012E500(s32 type, f32 x, f32 y, f32 z) {
}

typedef struct N_0012E6E0 { struct N_0012E6E0 *next; } N_0012E6E0;
typedef struct { N_0012E6E0 *head; N_0012E6E0 *x4; s32 x8; s32 count; } L_0012E6E0;
void obstacle_remove_0012E6E0(s32 arg) {
    N_0012E6E0 *x = (N_0012E6E0 *)arg;
    L_0012E6E0 *l = (L_0012E6E0 *)D_00359710;
    N_0012E6E0 *n;
    N_0012E6E0 *prev;
    if (l->head) {
        n = l->head;
        prev = 0;
        do {
            if (n == x) {
                if (prev) prev->next = x->next;
                else l->head = x->next;
                l->count--;
                break;
            }
            prev = n;
            n = n->next;
        } while (n);
    }
    __builtin_delete((s32 *)x);
    l->x4 = l->head;
}

void obstacle_set_position_0012E760(s32 p, f32 x, f32 y, f32 z) {
    f32 *v = (f32 *)(p + 0x10);
    v[0] = x;
    v[1] = y;
    v[2] = z;
    v[3] = 1.0f;
}

void obstacle_set_yaw_degrees_0012E780(void *arg0, f32 arg1) {
    *(f32 *)((u8 *)arg0 + 0x150) = arg1;
}

typedef struct {
    s64 a;
    s64 b;
} Q_0012E788;

void obstacle_start_move_0012E788(s32 a, f32 x, f32 y, f32 z, s32 b, f32 w) {
    u8 *p = (u8 *)a;
    f32 *v = (f32 *)(p + 0x170);
    *(Q_0012E788 *)(p + 0x160) = *(Q_0012E788 *)(p + 0x10);
    v[0] = x;
    v[1] = y;
    v[2] = z;
    v[3] = 1.0f;
    p[0x189] = 1;
    *(f32 *)(p + 0x180) = w;
    p[0x188] = b;
    *(s32 *)(p + 0x184) = 0;
}

void obstacle_set_edge_block_flag_0012E7D0(void *arg0, s32 arg1) {
    *(s8 *)((u8 *)arg0 + 0x158) = arg1;
}

/* Cursor-list helpers (LList in common.h) */
static inline LNode *ll_next(LList *l) {
    LNode *p = l->iter;
    if (p == NULL) return NULL;
    l->iter = p->next;
    return p;
}
static inline void ll_remove(LList *l, LNode *n) {
    LNode *prev = NULL;
    LNode *q;
    q = l->head;
    if (q != NULL) {
        do {
            if (q == n) {
                if (prev != NULL) prev->next = n->next;
                else l->head = n->next;
                l->count--;
                break;
            }
            prev = q;
            q = q->next;
        } while (q != NULL);
    }
}
void obstacle_remove_all_0012E7D8(void) {
    LList *l = (LList *)D_00359710;
    LNode *p;
    l->iter = l->head;
    while ((p = ll_next(l)) != NULL) {
        ll_remove(l, p);
        __builtin_delete((s32 *)p);
        l->iter = l->head;
    }
    l->count = 0;
    l->head = NULL;
    l->iter = NULL;
    l->x8 = 0;
}

typedef struct {
    f32 x, y, z, w;
} Vec_0012E888 __attribute__((aligned(16)));

typedef union {
    f32 m[4][4];
    Vec_0012E888 r[4];
} Mtx_0012E888;

static inline void identity_0012E888(Mtx_0012E888 *d) {
    d->m[0][2] = d->m[0][1] = d->m[0][3] = d->m[1][0] = d->m[1][3] = d->m[1][2] = d->m[2][3] = d->m[2][0] = d->m[2][1] = d->m[3][0] = d->m[3][1] = d->m[3][2] = 0.0f;
    d->m[0][0] = d->m[1][1] = d->m[2][2] = d->m[3][3] = 1.0f;
}

static inline void transpose_0012E888(Mtx_0012E888 *d, Mtx_0012E888 *s) {
    Mtx_0012E888 r;
    s32 i;
    s32 j;

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            r.m[i][j] = s->m[j][i];
        }
    }
    d->r[0] = r.r[0];
    d->r[1] = r.r[1];
    d->r[2] = r.r[2];
    d->r[3] = r.r[3];
}

void obstacle_resolve_slide_0012E888(void *unused, f32 *v, f32 *from, f32 *to) {
    Vec_0012E888 dir;
    Vec_0012E888 loc;
    Mtx_0012E888 rot;
    Mtx_0012E888 inv;
    f32 s;

    dir.x = to[0] - from[0];
    dir.y = 0.0f;
    dir.z = to[2] - from[2];
    dir.w = 1.0f;
    s = 1.0f / sqrtf(dir.x * dir.x + dir.y * dir.y + dir.z * dir.z);
    dir.x *= s;
    dir.y *= s;
    dir.z *= s;
    identity_0012E888(&rot);
    rot.m[1][1] = 1.0f;
    rot.m[1][2] = 0.0f;
    rot.m[2][1] = 0.0f;
    rot.m[0][1] = 0.0f;
    rot.m[1][0] = 0.0f;
    rot.m[2][2] = dir.x;
    rot.m[0][0] = dir.x;
    rot.m[2][0] = dir.z;
    rot.m[0][2] = -dir.z;
    loc.x = v[0] * rot.m[0][0] + v[1] * rot.m[1][0] + v[2] * rot.m[2][0];
    loc.y = v[0] * rot.m[0][1] + v[1] * rot.m[1][1] + v[2] * rot.m[2][1];
    loc.z = v[0] * rot.m[0][2] + v[1] * rot.m[1][2] + v[2] * rot.m[2][2];
    transpose_0012E888(&inv, &rot);
    loc.z = 0.0f;
    while (1) {
        v[0] = loc.x * inv.m[0][0] + loc.y * inv.m[1][0] + loc.z * inv.m[2][0];
        v[1] = loc.x * inv.m[0][1] + loc.y * inv.m[1][1] + loc.z * inv.m[2][1];
        v[2] = loc.x * inv.m[0][2] + loc.y * inv.m[1][2] + loc.z * inv.m[2][2];
        if (!(-dir.z * v[0] + dir.x * v[2] <= 0.0f)) {
            loc.z -= 1.0f;
        } else {
            break;
        }
    }
}

extern f32 *D_0049B734;
extern f32 *D_0049B738;
s32 obstacle_segment_intersect_rotated_0012DD58();
f32 math_angle_of_point_xz_0012DBF0(f32 *, f32 *);
void obstacle_resolve_slide_0012E888();


typedef struct Box_0012EB58 {
    struct Box_0012EB58 *next;
    u8 pad4[0xC];
    U16_00290690 pos;
    U16_00290690 prev;
    U16_00290690 rel;
    U16_00290690 world[8];
    U16_00290690 corner[8];
    f32 ext[4];
    f32 x150;
    u8 pad154[4];
    s8 x158;
    s8 x159;
    u8 pad15A[6];
    U16_00290690 x160;
    U16_00290690 x170;
    f32 x180;
    f32 x184;
    s8 x188;
    s8 x189;
    u8 pad18A[2];
    f32 x18C;
} Box_0012EB58;

static inline void v4set(f32 *v, f32 x, f32 y, f32 z, f32 w) {
    v[0] = x;
    v[1] = y;
    v[2] = z;
    v[3] = w;
}

static inline s32 box_edge_hit(Box_0012EB58 *n, f32 *e, f32 *f) {
    s32 i, k;
    for (i = 0; i < 4; i++) {
        k = i + 1;
        if (k == 4) k = 0;
        if (obstacle_segment_intersect_rotated_0012DD58(n->corner[i].f, n->corner[k].f, e, f, 1)) {
            D_0049B734 = n->corner[i].f;
            D_0049B738 = n->corner[k].f;
            return 1;
        }
    }
    return 0;
}

static inline f32 *v3sub(f32 *d, f32 *x, f32 *y) {
    return vec3_set_0012F9C0(d, x[0] - y[0], x[1] - y[1], x[2] - y[2]);
}

static inline f32 *v3add(f32 *d, f32 *x, f32 *y) {
    return vec3_set_0012F9C0(d, x[0] + y[0], x[1] + y[1], x[2] + y[2]);
}

static inline void v3dec(f32 *d, f32 *x) {
    d[0] -= x[0];
    d[1] -= x[1];
    d[2] -= x[2];
}

static inline void v3inc(f32 *d, f32 *x) {
    d[0] += x[0];
    d[1] += x[1];
    d[2] += x[2];
}

static inline void v3scale(f32 *d, f32 x) {
    d[0] *= x;
    d[1] *= x;
    d[2] *= x;
}

static inline s32 box_edge_hit2(Box_0012EB58 *n, f32 *e, f32 *f) {
    s32 i, k;
    for (i = 0; i < 4; i++) {
        k = i + 1;
        if (k == 4) k = 0;
        if (obstacle_segment_intersect_rotated_0012DD58(n->corner[k].f, n->corner[i].f, e, f, 1)) {
            D_0049B734 = n->corner[k].f;
            D_0049B738 = n->corner[i].f;
            return 1;
        }
    }
    return 0;
}

static inline void box_state(Box_0012EB58 *m, s32 v) {
    m->x159 = v;
}

s32 obstacle_collide_chr_0012EB58(s32 a0) {
    u8 *arg0 = (u8 *)a0;
    U16_00290690 a, b, c, d, e, f, g, h;
    Box_0012EB58 *n;
    Box_0012EB58 *m;
    Box_0012EB58 *o;
    s32 ret;
    s32 i;
    s32 hit, inside, side;
    f32 r, ang, t;

    if (((LList *)D_00359710)->count == 0) return 0;
    ((LList *)D_00359710)->iter = ((LList *)D_00359710)->head;
    while ((n = (Box_0012EB58 *)ll_next((LList *)D_00359710)) != NULL) {
        f32 *p;
        if (n->x189 != 0) {
            n->x184 += 1.0f;
            if (n->x180 <= n->x184) {
                n->x184 = n->x180;
                n->x189 = 0;
            }
            r = n->x184 / n->x180;
            if (n->x188 == 1) {
                f32 u, u2, u3, hh, p0, p1, m0, m1;
                if (r < 0.5f) {
                    m0 = 0.0f;
                    p0 = m0;
                    p1 = 0.5f;
                    m1 = 1.1f;
                    u = r * 2.0f;
                } else {
                    m0 = 1.1f;
                    m1 = 0.0f;
                    u = (r - 0.5f) + (r - 0.5f);
                    p0 = 0.5f;
                    p1 = 1.0f;
                }
                u2 = u * u;
                u3 = u * u2;
                hh = u2 * 3.0 - u3 - u3;
                r = (f32)(1.0 - hh) * p0 + hh * p1 + (u3 - u2 - u2 + u) * m0 + (u3 - u2) * m1;
            }
            v3sub(a.f, n->x170.f, n->x160.f);
            n->pos = a;
            v3scale(n->pos.f, r);
            v3inc(n->pos.f, n->x160.f);
        }
        if (n->x18C < n->pos.f[1] + n->ext[1]) n->pos.f[1] = n->x18C - n->ext[1];
        n->rel.f[0] = n->pos.f[0] - n->prev.f[0];
        n->rel.f[1] = n->pos.f[1] - n->prev.f[1];
        n->rel.f[2] = n->pos.f[2] - n->prev.f[2];
        v4set(n->corner[0].f, -n->ext[0], 0.0f, -n->ext[2], 1.0f);
        v4set(n->corner[1].f, n->ext[0], 0.0f, -n->ext[2], 1.0f);
        v4set(n->corner[2].f, n->ext[0], 0.0f, n->ext[2], 1.0f);
        v4set(n->corner[3].f, -n->ext[0], 0.0f, n->ext[2], 1.0f);
        v4set(n->corner[4].f, -n->ext[0], n->ext[1], -n->ext[2], 1.0f);
        v4set(n->corner[5].f, n->ext[0], n->ext[1], -n->ext[2], 1.0f);
        v4set(n->corner[6].f, n->ext[0], n->ext[1], n->ext[2], 1.0f);
        v4set(n->corner[7].f, -n->ext[0], n->ext[1], n->ext[2], 1.0f);
        t = n->x150 * 3.141592f / 180.0f;
        while (t > 3.141592f) t -= 6.283184f;
        while (t < -3.141592f) t += 6.283184f;
        ang = -t;
        for (i = 0; i < 8; i++) {
            f32 *v = n->corner[i].f;
            f32 cs = cosf(ang);
            f32 sn = sinf(ang);
            f32 x = v[0];
            f32 z = v[2];
            f32 nx = x * cs + z * sn;
            f32 nz = -x * sn + z * cs;
            v[2] = nz;
            v[0] = nx;
            v3add(a.f, v, n->pos.f);
            n->world[i] = a;
        }
        n->x18C = 100000000.0f;
    }

    chr_get_position_xz_0011BF70(arg0, (s64 *)&a);
    chr_get_velocity_xz_0011BFA0(arg0, (s64 *)&b);
    ret = 0;
    chr_get_body_shadow_radius_0011A180(arg0);
    chr_get_pair_6C0_0010B660(arg0, (s64 *)&c);
    chr_get_pair_6D0_0010B678(arg0, (s64 *)&d);
    chr_get_flag_1B0_bit13_0011C0A0(arg0);

    ((LList *)D_00359710)->iter = ((LList *)D_00359710)->head;
    while ((m = (Box_0012EB58 *)ll_next((LList *)D_00359710)) != NULL) {
        f32 *k0, *k1;
        v3sub(e.f, a.f, m->prev.f);
        v3sub(g.f, a.f, m->pos.f);
        v3add(f.f, g.f, b.f);
        hit = box_edge_hit(m, e.f, f.f);
        k0 = m->corner[0].f;
        k1 = m->corner[1].f;
        inside = 0;
        if ((k0[2] - k1[2]) * f.f[0] + (k1[0] - k0[0]) * f.f[2] + k0[0] * k1[2] - k1[0] * k0[2] >= 0.0f
            && (k1[2] - m->corner[2].f[2]) * f.f[0] + (m->corner[2].f[0] - k1[0]) * f.f[2] + k1[0] * m->corner[2].f[2] - m->corner[2].f[0] * k1[2] >= 0.0f
            && (m->corner[2].f[2] - m->corner[3].f[2]) * f.f[0] + (m->corner[3].f[0] - m->corner[2].f[0]) * f.f[2] + m->corner[2].f[0] * m->corner[3].f[2] - m->corner[3].f[0] * m->corner[2].f[2] >= 0.0f
            && (m->corner[3].f[2] - k0[2]) * f.f[0] + (k0[0] - m->corner[3].f[0]) * f.f[2] + m->corner[3].f[0] * k0[2] - k0[0] * m->corner[3].f[2] >= 0.0f)
            inside = 1;
        if (c.f[1] < m->pos.f[1] + 3.0f) side = 1;
        else if (m->pos.f[1] + m->ext[1] < d.f[1]) side = 3;
        else side = 2;
        m->x159 = 4;
        if (chr_get_flag_1B0_bit13_0011C0A0(arg0)) {
            if (m->x158 != 0) {
                while (1) {
                    v3sub(h.f, a.f, m->prev.f);
                    v3add(g.f, h.f, b.f);
                    f = g;
                    if (!box_edge_hit2(m, e.f, f.f)) break;
                    box_state(m, 2);
                    v3dec(b.f, m->rel.f);
                    obstacle_resolve_slide_0012E888(a.f, b.f, D_0049B734, D_0049B738);
                }
                inside = 1;
            }
            if (inside) {
                chr_set_floor_height_001183E8(arg0, m->pos.f[1]);
                a.f[0] += b.f[0];
                a.f[1] += b.f[1];
                a.f[2] += b.f[2];
                a.f[0] += m->rel.f[0];
                a.f[2] += m->rel.f[2];
                if (m->rel.f[1] < 3.0f) a.f[1] = m->pos.f[1];
                ret = 1;
            } else if (mapid_is_button_and_not_move_type1_0012ADE8(arg0)) {
                f32 w;
                box_edge_hit2(m, e.f, f.f);
                w = math_angle_of_point_xz_0012DBF0(D_0049B734, D_0049B738) + 1.570796f;
                while (w > 3.141592f) w -= 6.283184f;
                while (w < -3.141592f) w += 6.283184f;
                ((void (*)(u8 *, f32))mapid_chr_start_move_0012AE10)(arg0, w);
            }
        } else {
            switch (side) {
            case 3:
                m->x18C = d.f[1];
                break;
            case 1:
                if (inside) {
                    chr_set_floor_height_001183E8(arg0, m->pos.f[1]);
                    a.f[0] += b.f[0];
                    a.f[1] += b.f[1];
                    a.f[2] += b.f[2];
                    a.f[0] += m->rel.f[0];
                    a.f[2] += m->rel.f[2];
                    if (m->rel.f[1] < 3.0f) a.f[1] = m->pos.f[1];
                    ret = 1;
                }
                break;
            case 2:
                if (hit) {
                    v3dec(b.f, m->rel.f);
                    obstacle_resolve_slide_0012E888(a.f, b.f, D_0049B734, D_0049B738);
                    v3inc(b.f, m->rel.f);
                    m->x159 = side;
                }
                break;
            }
        }
    }

    chr_set_velocity_xz_0011BFB8(arg0, (s64 *)&b);
    chr_set_position_xz_vec_0011BF88(arg0, (s64 *)&a);
    chr_set_flag_1B0_bit13_0011C080(arg0, ret);
    ((LList *)D_00359710)->iter = ((LList *)D_00359710)->head;
    while ((o = (Box_0012EB58 *)ll_next((LList *)D_00359710)) != NULL) {
        dbgdraw_set_color_bits_001287E8(o->x159);
        dbgdraw_begin_line_strip_00128118();
        dbgdraw_add_point_3d_00128188(o->world[0].f);
        dbgdraw_add_point_3d_00128188(o->world[1].f);
        dbgdraw_add_point_3d_00128188(o->world[2].f);
        dbgdraw_add_point_3d_00128188(o->world[3].f);
        dbgdraw_add_point_3d_00128188(o->world[0].f);
        dbgdraw_add_point_3d_00128188(o->world[4].f);
        dbgdraw_add_point_3d_00128188(o->world[5].f);
        dbgdraw_add_point_3d_00128188(o->world[6].f);
        dbgdraw_add_point_3d_00128188(o->world[7].f);
        dbgdraw_add_point_3d_00128188(o->world[4].f);
        dbgdraw_begin_lines_001280E0();
        dbgdraw_add_point_3d_00128188(o->world[1].f);
        dbgdraw_add_point_3d_00128188(o->world[5].f);
        dbgdraw_add_point_3d_00128188(o->world[2].f);
        dbgdraw_add_point_3d_00128188(o->world[6].f);
        dbgdraw_add_point_3d_00128188(o->world[3].f);
        dbgdraw_add_point_3d_00128188(o->world[7].f);
        o->prev = o->pos;
    }
    return ret;
}

void obstacle_remove_all_2_0012F8D8(void) {
    LList *l = (LList *)D_00359710;
    LNode *p;
    l->iter = l->head;
    while ((p = ll_next(l)) != NULL) {
        ll_remove(l, p);
        __builtin_delete((s32 *)p);
        l->iter = l->head;
    }
    l->count = 0;
    l->head = NULL;
    l->iter = NULL;
    l->x8 = 0;
}

void obstacle_list_init_0012F988(void) {
    D_00359710[0] = 0;
    D_00359710[3] = 0;
    D_00359710[1] = 0;
    D_00359710[2] = 0;
}

void obstacle_set_top_limit_0012F9A8(void *arg0, f32 arg1) {
    *(f32 *)((u8 *)arg0 + 0x18c) = arg1;
}

void vec3_fill_0012F9B0(f32 *arg0, f32 arg1) {
    arg0[2] = arg1;
    arg0[1] = arg1;
    arg0[0] = arg1;
}

f32 *vec3_set_0012F9C0(f32 *arg0, f32 arg1, f32 arg2, f32 arg3) {
    arg0[0] = arg1;
    arg0[1] = arg2;
    arg0[2] = arg3;
    return arg0;
}

void vu0_matrix_chain_multiply_0012F9D4(void *a, void *b, void *c) {
    __asm__ volatile("lqc2 $vf4, 0x0(%0)\n\tlqc2 $vf5, 0x10(%0)\n\tlqc2 $vf6, 0x20(%0)\n\tlqc2 $vf7, 0x30(%0)\n\t"
        "lqc2 $vf17, 0x0(%1)\n\tlqc2 $vf18, 0x10(%1)\n\tlqc2 $vf19, 0x20(%1)\n\t"
        "lqc2 $vf21, 0x0(%2)\n\tlqc2 $vf22, 0x10(%2)\n\tlqc2 $vf23, 0x20(%2)\n\tlqc2 $vf20, 0x30(%2)"
        : : "r"(a), "r"(b), "r"(c) : "memory");
}

/* The original stores through the assembler's `sw reg,symbol` macro (lui $at):
   .sdata makes cc1 emit the macro form; the space in the asm label keeps
   fix_cc_asm.py from turning it into a %gp_rel access. */
extern s32 D_0049B760_m __asm__(" D_0049B760") __attribute__((section(".sdata")));
extern volatile s32 D_0049B764_m __asm__(" D_0049B764") __attribute__((section(".sdata")));

void vumatrix_set_table_pointers_0012FA08(s32 a, s32 b) {
    D_0049B760_m = a;
    D_0049B764_m = b;
}
