
void kz_lm_cam_world_to_cell_003128F8(s32 *d, f32 *s) {
    d[3] = 0;
    d[0] = s[0] / 15.0f;
    d[1] = s[1] / 15.0f;
    d[2] = s[2] / 15.0f;
}

void kz_lm_cam_cell_to_world_00312950(f32 *d, s32 *s) {
    d[0] = s[0] * 15.0f;
    d[1] = s[1] * 15.0f;
    d[2] = s[2] * 15.0f;
    d[3] = 0;
}

s32 kz_lm_cam_is_line_blocked_00312990(f32 *a, f32 *b) {
    f32 dir[4];
    f32 pos[4];
    s32 ip[4];
    f32 len;
    f32 t;
    f32 step;

    len = ((f32 (*)(f32 *, f32 *))kz_vec_distance_xz_0030D410)(b, a);
    ((void (*)(f32 *, f32 *, f32 *))sceVu0SubVector)(dir, b, a);
    step = 15.0f;
    dir[1] = 0.0f;
    ((void (*)(f32 *, f32 *))sceVu0Normalize)(dir, dir);
    for (t = 0.0f; t < len; t += step) {
        sceVu0ScaleVector(pos, dir, t);
        ((void (*)(f32 *, f32 *, f32 *))sceVu0AddVector)(pos, pos, a);
        kz_lm_cam_world_to_cell_003128F8(ip, pos);
        if (dng_get_cell_type_002FE0F8(ip[0], ip[2]) <= 0) {
            return 1;
        }
        if (pos[0] < 0.0f || pos[2] < 0.0f) {
            return 1;
        }
    }
    kz_lm_cam_world_to_cell_003128F8(ip, b);
    if (dng_get_cell_type_002FE0F8(ip[0], ip[2]) <= 0) {
        return 1;
    }
    if (b[0] < 0.0f) {
        return 1;
    }
    if (b[2] < 0.0f) {
        return 1;
    }
    return 0;
}

extern void sceVu0InterVectorXYZ(f32 *, f32 *, f32 *, f32);

void kz_lm_cam_find_wall_point_00312B10(f32 *out, f32 *from, f32 *to) {
    f32 dir[4];
    f32 cur[4];
    s32 ip[4];
    s32 last[4];
    f32 a[4];
    f32 b[4];
    f32 c[4];
    f32 da[4];
    f32 db[4];
    f32 kx = 0.0f;
    f32 kz = 0.0f;
    f32 zero = 0.0f;
    f32 dx;
    f32 dz;
    f32 step;
    f32 len;
    f32 t;
    f32 d0;
    f32 d1;
    f32 d2;
    f32 dotA;
    f32 dotB;

    out[3] = 0.0f;
    dx = to[0] - from[0];
    dz = to[2] - from[2];
    last[2] = -1;
    last[1] = -1;
    last[0] = -1;
    if (dx != 0.0f) kz = dz / dx;
    if (dz != 0.0f) kx = dx / dz;
    len = kz_vec_distance_xz_0030D410((u8 *)to, (u8 *)from) + (step = 15.0f);
    sceVu0SubVector((s32 *)dir, (s32)to, (s32)from);
    dir[1] = zero;
    t = zero;
    sceVu0Normalize((s32)dir, (s32)dir);
    for (; t < len; t += step) {
        sceVu0ScaleVector(cur, dir, t);
        sceVu0AddVector((s32)cur, (s32)cur, from);
        kz_lm_cam_world_to_cell_003128F8(ip, cur);
        if (dng_get_cell_type_002FE0F8(ip[0], ip[2]) <= 0 || cur[0] < 0.0f || cur[2] < 0.0f) {
            last[0] = last[0] < ip[0] ? ip[0] : last[0];
            last[2] = last[2] < ip[2] ? ip[2] : last[2];
            kz_lm_cam_cell_to_world_00312950(out, last);
            if (dx != 0.0f && dz != 0.0f) {
                a[2] = kz * (out[0] - from[0]) + from[2];
                b[0] = kx * (out[2] - from[2]) + from[0];
                a[1] = 0.0f;
                a[3] = 1.0f;
                a[0] = out[0];
                b[1] = 0.0f;
                b[2] = out[2];
                b[3] = 1.0f;
                d0 = kz_vec_distance_xz_0030D410((u8 *)cur, (u8 *)from);
                d1 = kz_vec_distance_xz_0030D410((u8 *)a, (u8 *)from);
                d2 = kz_vec_distance_xz_0030D410((u8 *)b, (u8 *)from);
                sceVu0SubVector((s32 *)da, (s32)a, (s32)from);
                sceVu0SubVector((s32 *)db, (s32)b, (s32)from);
                db[1] = 0.0f;
                da[1] = 0.0f;
                dotA = sceVu0InnerProduct(da, dir);
                dotB = sceVu0InnerProduct(db, dir);
                if (d0 < d1 || dotA < 0.0f) {
                    sceVu0CopyVector(out, b);
                } else if (d0 < d2 || dotB < 0.0f) {
                    sceVu0CopyVector(out, a);
                } else {
                    if (d2 < d1) {
                        sceVu0CopyVector(c, a);
                        sceVu0CopyVector(a, b);
                        sceVu0CopyVector(b, c);
                    }
                    sceVu0InterVectorXYZ(c, a, b, 0.5f);
                    kz_lm_cam_world_to_cell_003128F8(last, c);
                    if (dng_get_cell_type_002FE0F8(last[0], last[2]) <= 0 || c[0] < 0.0f || c[2] < 0.0f) {
                        sceVu0CopyVector(out, a);
                    } else {
                        sceVu0CopyVector(out, b);
                    }
                }
            } else if (dx == 0.0f) {
                out[0] = from[0];
            } else if (dz == 0.0f) {
                out[2] = from[2];
            }
            out[3] = 1.0f;
            break;
        }
        last[0] = ip[0];
        last[1] = ip[1];
        last[2] = ip[2];
    }
}

extern s32 dng_apply_camera_to_selected_00306D78(f32 *);
extern s32 kz_lm_cam_is_line_blocked_00312990(f32 *, f32 *);
extern u8 D_0048BD68[];
extern u8 D_0048BD78[];

void kz_lm_cam_set_behind_wall_00312F30(void) {
    f32 to[4];
    f32 from[4];
    f32 cam[4];
    f32 pos[4];
    f32 ang[4];
    f32 dist;
    f32 h;
    f32 y;

    if (dng_apply_camera_to_selected_00306D78(cam)) {
        cam_get_channel_pos_001B9710(0, from);
        cam_get_channel_pos_001B9710(1, to);
        if (kz_lm_cam_is_line_blocked_00312990(from, to)) {
            dist = kz_vec_distance_0030D3B0((u8 *)to, (u8 *)from);
            kz_cam_vector_to_angles_0030AD40((u8 *)ang, (u8 *)to, (u8 *)from);
            kz_lm_cam_find_wall_point_00312B10(pos, from, to);
            h = kz_vec_distance_xz_0030D410((u8 *)pos, (u8 *)from);
            if (!(0.0f < dist)) __assert(D_0048BD68, 0x102, D_0048BD78);
            ang[0] = dptofp(((s64 (*)(s64, double))dpsub)(dpsub(0, ((s64 (*)(s64))acos)(fptodp(h / dist))), 3.1415927410125732));
            y = ang[1];
            if (y < 0.0f) y += 6.2831855f;
            ang[1] = y;
            cam_set_fixed_pos_001B6518(effect_get_bank_handle_00167420(4, 1, 0), 1, ang[1], ang[0], -dist);
        }
    }
}
