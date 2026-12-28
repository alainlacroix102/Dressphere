
extern f32 D_0037D370;
extern f32 D_0037D374;

f32 spline_refine_nearest_param_00255E50(s32 a, f32 x, f32 y, f32 z, f32 *px, f32 *py, f32 *pz, s32 flag) {
    f32 v0[4];
    f32 v1[4];
    f32 v2[4];
    f32 * volatile tbl[2];
    s32 n;
    s32 data;
    f32 k;
    f32 *p;
    f32 step;
    f32 d0;
    f32 d1;
    f32 d2;
    s32 i;
    f32 dx;
    f32 dy;
    f32 dz;

    n = *(volatile s32 *)a;
    n = ~n;
    n = ~n;
    p = v1;
    tbl[0] = p;
    p = v2;
    tbl[1] = p;
    data = a + 0x10;
    k = 10.0f / D_0037D374;
    for (i = 0; i < 40; i++) {
        step = k / (f32)(i * i + 1);
        if (flag == 0) {
            math_quadratic_spline_position_003165D0((s32)tbl[0], data, n, D_0037D370 - step);
        } else {
            math_cubic_spline_position_00316898((s32)tbl[0], data, n, D_0037D370 - step);
        }
        dx = v1[0] - x;
        dy = v1[1] - y;
        dz = v1[2] - z;
        d0 = dx * dx + dy * dy + dz * dz;
        if (flag == 0) {
            math_quadratic_spline_position_003165D0((s32)tbl[1], data, n, D_0037D370 + step);
        } else {
            math_cubic_spline_position_00316898((s32)tbl[1], data, n, D_0037D370 + step);
        }
        dx = v2[0] - x;
        dy = v2[1] - y;
        dz = v2[2] - z;
        d1 = dx * dx + dy * dy + dz * dz;
        if (flag == 0) {
            math_quadratic_spline_position_003165D0((s32)v0, data, n, D_0037D370);
        } else {
            math_cubic_spline_position_00316898((s32)v0, data, n, D_0037D370);
        }
        dx = v0[0] - x;
        dy = v0[1] - y;
        dz = v0[2] - z;
        d2 = dx * dx + dy * dy + dz * dz;
        if (d0 == d1) {
            *px = v0[0];
            *py = v0[1];
            *pz = v0[2];
            return D_0037D370;
        }
        if (d0 < d1) {
            if (d0 < d2) {
                D_0037D370 -= step;
                if (D_0037D370 < 0.0f) {
                    *px = v0[0];
                    *py = v0[1];
                    *pz = v0[2];
                    return D_0037D370 + step;
                }
                *px = v1[0];
                *py = v1[1];
                *pz = v1[2];
            } else {
                *px = v0[0];
                *py = v0[1];
                *pz = v0[2];
            }
        } else if (d1 < d2) {
            D_0037D370 += step;
            if (1.0f < D_0037D370) {
                *px = v0[0];
                *py = v0[1];
                *pz = v0[2];
                return D_0037D370 - step;
            }
            *px = v2[0];
            *py = v2[1];
            *pz = v2[2];
        } else {
            *px = v0[0];
            *py = v0[1];
            *pz = v0[2];
        }
    }
    return D_0037D370;
}

extern f32 D_0037D370;
extern f32 D_0037D374;
extern char D_004856E0[];
extern f32 spline_refine_nearest_param_00255E50(s32, f32, f32, f32, f32 *, f32 *, f32 *, s32);

void spline_find_nearest_point_00256180(s32 node, f32 x, f32 y, f32 z, s32 flag) {
    f32 cur[3];
    f32 prev[3];
    f32 dx, dy, dz;
    s32 pts;
    s32 n;
    f32 t;
    f32 step;
    f32 best;

    *(s32 *)&D_0037D374 = 0;
    pts = node + 0x10;
    n = *(s32 *)node;
    t = D_0037D374;
    step = 1.0f / (f32)(n * 10);
    best = 999999.0f;
    D_0037D370 = t;
    if (!flag) math_quadratic_spline_position_003165D0((s32)prev, pts, n, t);
    else math_cubic_spline_position_00316898((s32)prev, pts, n, t);
    do {
        if (!flag) math_quadratic_spline_position_003165D0((s32)cur, pts, n, t);
        else math_cubic_spline_position_00316898((s32)cur, pts, n, t);
        dx = cur[0] - prev[0];
        dy = cur[1] - prev[1];
        dz = cur[2] - prev[2];
        D_0037D374 += sqrtf(dx * dx + dy * dy + dz * dz);
        dx = cur[0] - x;
        dy = cur[1] - y;
        dz = cur[2] - z;
        if (dx * dx + dy * dy + dz * dz < best) {
            D_0037D370 = t;
            best = dx * dx + dy * dy + dz * dz;
        }
        t += step;
        prev[0] = cur[0];
        prev[1] = cur[1];
        prev[2] = cur[2];
    } while (!(1.0f < t));
    spline_refine_nearest_param_00255E50(node, x, y, z, &dx, &dy, &dz, flag);
    printf(D_004856E0, fptodp(D_0037D374));
}

typedef struct {
    u8 pad0[0x503E0];
    f32 x503E0[16];
    f32 x50420[16];
    f32 x50460[16];
    f32 x504A0[16];
    f32 x504E0[4];
    f32 x504F0[4];
    f32 x50500[4];
    f32 x50510;
    u8 pad50514[0x50528 - 0x50514];
    s32 x50528;
    u8 pad5052C[0x50773 - 0x5052C];
    s8 x50773;
} G_00256410;

extern f32 D_003670CC;
void mat4_make_lookat_roll_001BC568(u8 *, u8 *, u8 *, u8 *, f32);

void cam_apply_lookat_to_map_00256410(G_00256410 *g) {
    s32 i;

    D_003670CC = g->x50510;
    mat4_make_lookat_roll_001BC568((u8 *)g->x503E0, (u8 *)g->x504E0, (u8 *)g->x504F0, (u8 *)g->x50500, 0.0f);
    ((void (*)(s32, f32 *, f32 *, f32 *, f32 *, f32))cam_set_external_matrices_001B97E0)(1, g->x50420, g->x503E0, g->x504F0, g->x504E0, g->x50510);
    switch (g->x50773) {
    case 1:
        if (g->x50528 >= 0x406) {
            g->x50773 = 2;
        }
        break;
    case 2:
        map_set_flags_00183990(0x800);
        map_set_camera_matrices_00183368((u8 *)g->x504A0, (s32)g->x50460);
        break;
    }
    for (i = 0; i < 16; i++) {
        g->x50460[i] = g->x503E0[i];
        g->x504A0[i] = g->x50420[i];
    }
}

typedef struct {
    u8 pad0[0x50420];
    u8 x50420[0xC0];
    f32 x504E0[4];
    f32 x504F0[4];
    f32 x50500[4];
    f32 x50510;
    u8 pad50514[0x5076C - 0x50514];
    s8 x5076C;
} G_00256560;

void camera_setup_projection_00256560(f32 *p, s32 w, s32 h, G_00256560 *g) {
    f32 *d = (f32 *)D_003670B0;
    f32 width = w;
    f32 aspect = (f32)h * 4.0f / (width * 3.0f);
    f32 fov = p[9];
    f32 t;
    f32 s;
    fov = fov * 3.1415f / 180.0f;
    t = tanf(fov * 0.5f);
    if (g->x5076C == 0) {
        g->x50510 = 1024.0f;
    } else {
        g->x50510 = width * 0.5f / t;
    }
    s = width / ((g->x50510 + g->x50510) * t);
    ((void (*)(u8 *, f32, f32, f32, f32, f32, f32, f32, f32, f32))sceVu0ViewScreenMatrix)(g->x50420, g->x50510, s, s * aspect, d[8], d[9], d[0], d[1], d[2], d[3]);
    g->x504E0[0] = p[0];
    g->x504E0[1] = -p[1];
    g->x504E0[2] = -p[2];
    g->x504E0[3] = 1.0f;
    g->x504F0[0] = p[3];
    g->x504F0[1] = -p[4];
    g->x504F0[2] = -p[5];
    g->x504F0[3] = 1.0f;
    g->x50500[0] = p[6] - p[0];
    g->x50500[1] = -(p[7] - p[1]);
    g->x50500[2] = -(p[8] - p[2]);
    g->x50500[3] = 1.0f;
}

s32 data_copy_length_prefixed_00256740(u8 *p, s32 d, s32 *o) {
    s32 n = p[1] + ((p[4] << 24) + ((p[3] << 16) + (p[2] << 8)));
    memcpy_lib(d, p + 5, n);
    *o = n;
    return n;
}

s32 data_decode_dispatch_002567B0(s32 a, u8 *b) {
    s32 r[4];
    ((void (*)(u8 *, s32, s32 *))D_0037D378[*b])(b, a, r);
    return r[0];
}

s32 data_get_decoded_size_002567F8(u8 *p) {
    if (p[0] != 1) {
        printf(D_004856F8);
        movie_halt_error_0016B320(D_00485710, D_00485718, 0x40);
    }
    return p[1] + (p[2] << 8) + (p[3] << 16) + (p[4] << 24);
}
