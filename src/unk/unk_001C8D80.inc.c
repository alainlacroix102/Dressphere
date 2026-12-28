
void btl_avg_chr_pos_001C8D80(s32 a0, s32 num, f32 *out) {
    f32 pos[4];
    s32 id = (u8)a0;
    s32 count = 0;
    s32 i;

    __asm__ volatile ("sq $0, 0(%0)" : : "r" (out));
    for (i = 0; i < num; i++, id++) {
        if (*(s8 *)(((u8 *(*)(s32))btl_get_chr_001C5200)(id) + 0x152C)) {
            btl_chr_get_target_pos_001C8998(id, (s32 *)pos);
            count++;
            vec3_add_vu0_001BBDD0(out, out, pos);
        }
    }
    if (count > 0) vec4_divide_vu0_001BC548((u128 *)out, count);
}

void btl_point_toward_weighted_center_001C8E28(s32 id, s32 i, s32 num, u128 *out) {
    u128 base[1];
    u128 pos[1];
    f32 dist[32];
    s8 ids[32];
    s32 count;
    s32 j;
    s32 k;
    s32 best;
    f32 min;
    f32 sum;
    f32 d;
    u8 *e;

    if (num < 32) {
        btl_chr_get_target_pos_001C8998((u8)id, (s32 *)base);
        count = 0;
        for (k = 0; k < num; k++, i++) {
            e = ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
            if (*(s8 *)(e + 0x152C) && *(s8 *)(e + 0x1530) && *(s8 *)(e + 0x1534) && *(s8 *)(e + 0x1532)) {
                btl_chr_get_target_pos_001C8998(i, (s32 *)pos);
                dist[count] = vec3_distance_xz_001BBD48(pos, base) + 1.0;
                ids[count] = i;
                count++;
            }
        }
        sum = 0.0f;
        __asm__ volatile ("sq $0, 0(%0)" : : "r" (out));
        for (j = 0; j < count; j++) {
            best = -1;
            min = 0.0f;
            for (k = 0; k < count; k++) {
                if ((best < 0 || dist[k] < min) && ids[k] >= 0) {
                    best = k;
                    min = dist[k];
                }
            }
            if (best >= 0) {
                d = dist[best];
                d *= d;
                sum += 1.0f / d;
                btl_chr_get_target_pos_001C8998(ids[best], (s32 *)pos);
                vec3_sub_vu0_001BBDE8(pos, pos, base);
                vec3_normalize_vu0_001BBC08((s32)pos, pos);
                vec4_divide_vu0_001BC548(pos, d);
                vec3_add_vu0_001BBDD0(out, out, pos);
                ids[best] = -1;
            }
        }
        vec4_divide_vu0_001BC548(out, sum);
        vec3_normalize_vu0_001BBC08((s32)out, out);
        vec3_add_vu0_001BBDD0(out, base, out);
    }
}

void btl_update_party_angles_001C9098(void) {
    s32 i;
    for (i = 0; i < 0x1F; i++) { u8 *e = ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
    if (*(s8 *)(e + 0x1530)) *(f32 *)(e + 0xF0) = btl_calc_angle_to_center_001C9200(i, e);
    };
}

f32 btl_calc_side_axis_angle_001C90F8(s32 a) {
    f32 v0[4];
    f32 v1[4];
    f32 v2[4];
    f32 r[4];
    btl_avg_chr_pos_001C8D80(0, 9, v0);
    btl_avg_chr_pos_001C8D80(0xF, 0x10, v1);
    if (btl_is_enemy_id_001CDB20(a)) { vec3_sub_vu0_001BBDE8(v2, v0, v1);
    vec4_scale_vu0_001BC510(v2, D_0036B914);
    btl_chr_get_target_pos_001C8998(a, (s32 *)v1);
    vec3_to_spherical_001BC208((u8 *)v0, (u8 *)v1, (s32)r, 0, 0);
    } else { vec3_sub_vu0_001BBDE8(v2, v1, v0);
    vec4_scale_vu0_001BC510(v2, D_0036B914);
    btl_chr_get_target_pos_001C8998(a, (s32 *)v0);
    vec3_to_spherical_001BC208((u8 *)v1, (u8 *)v0, (s32)r, 0, 0);
    } r[0] = math_angle_nearest_001B5850(0.0f, r[0]);
    return r[0];
}

void btl_point_toward_weighted_center_001C8E28(s32 id, s32 i, s32 num, u128 *out);

f32 btl_calc_angle_to_center_001C9200(s32 a, u8 *e) {
    f32 v0[4];
    f32 v1[4];
    f32 r[4];
    if (btl_is_enemy_id_001CDB20(a)) {
        btl_point_toward_weighted_center_001C8E28(a, 0, 9, (u128 *)v0);
    } else {
        btl_point_toward_weighted_center_001C8E28(a, 0xF, 0x10, (u128 *)v0);
    }
    btl_chr_get_target_pos_001C8998(a, (s32 *)v1);
    vec3_to_spherical_001BC208((u8 *)v0, (u8 *)v1, (s32)r, 0, 0);
    r[0] = math_angle_nearest_001B5850(0.0f, r[0]);
    return r[0];
}

s32 btl_add_chr_point_001C9298(s32 arg0, s32 type, s32 c, f32 f, u128 *out) {
    f32 pos[4];
    f32 tmp[4];
    u8 id = arg0;
    s32 ret = 1;
    u8 *e = btl_get_chr_001C5200(id);
    s32 x;

    __asm__ volatile ("sq $0, 0(%0)" : : "r" (pos));
    x = *(s32 *)e;
    switch (type) {
    case 1:
        btl_chr_get_position_001C7CA8(id, (s32)pos);
        break;
    case 8:
        btl_chr_get_position_bottom_adjusted_001C7D00(id, pos);
        break;
    case 9:
        btl_chr_get_position_center_001C7DB0(id, pos);
        break;
    case 10:
        btl_chr_get_position_center_alt_001C7E50(id, pos);
        break;
    case 11:
        btl_chr_get_target_position_001C7EF0(id, pos);
        break;
    case 2:
        btl_chr_get_angle_001C8640(id, pos);
        break;
    case 3:
        pos[0] = btl_chr_get_scaled_height_001C7810(id);
        break;
    case 4:
        pos[0] = btl_chr_get_radius_001C77C8(id);
        break;
    case 5:
        btl_chr_get_target_pos_001C8998(id, (s32 *)pos);
        break;
    case 16:
        btl_chr_get_position_001C7CA8(id, (s32)pos);
        pos[1] = btl_chr_get_ground_height_001C68C0(id);
        break;
    case 17:
        btl_chr_get_position_001C7CA8(id, (s32)pos);
        btl_chr_get_target_pos_001C8998(id, (s32 *)tmp);
        pos[1] = tmp[1];
        break;
    case 6:
        pos[0] = *(f32 *)(e + 0xF0);
        pos[1] = *(f32 *)(e + 0xF4);
        break;
    case 7:
        pos[0] = btl_chr_face_angle_nearest_001C8070(id, f);
        break;
    case 12:
        pos[0] = btl_chr_get_scaled_height_520_001C7900(id);
        break;
    case 13:
        pos[0] = btl_chr_get_scaled_width_001C7858(id);
        break;
    case 14:
        btl_move_predict_position_00203188(c, id, (s32)pos);
        break;
    case 15:
        if (x) {
            btl_chr_get_position_001C7CA8(id, (s32)tmp);
            chr_get_locator_position_0010B548(x, c, (s32)pos);
            vec3_sub_vu0_001BBDE8(pos, pos, tmp);
        }
        break;
    default:
        ret = 0;
        break;
    }
    if (out) vec3_add_vu0_001BBDD0(out, out, pos);
    return ret;
}

s32 btl_get_group_point_001C94E0(s32 a, s32 mask, s32 c, f32 *o) {
    u128 *out = (u128 *)o;
    s32 n = 0;
    s32 i, first;
    f32 f;
    if (out) {
        s32 t = a & 0x100;
        a &= 0xFF;
        if (t) {
            n = btl_target_average_001C2960(c, a, out);
        } else {
            __asm__ volatile ("sq $0, 0(%0)" : : "r" (out));
            f = 0.0f;
            first = 1;
            for (i = 0; i < 31; i++) {
                if ((mask >> i) & 1) {
                    n += btl_add_chr_point_001C9298(i, a, c, f, out);
                    if (first) {
                        f = *(f32 *)out;
                        first = 0;
                    }
                }
            }
            if (n > 0) vec4_divide_vu0_001BC548(out, n);
        }
    }
    return n;
}

s32 btl_get_target_mask_001C95E0(s32 id, s32 x, s32 flag, s32 unused) {
    s32 mask = 0;
    s32 i;
    u8 *e;

    if ((x >> 12) == 1) {
        for (i = 0; i < 0x1F; i++) {
            e = ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
            if (*(s8 *)(e + 0x152C) && !*(s8 *)(e + 0x153A) && *(u16 *)(e + 0xE) == x) mask |= 1 << i;
        }
    } else {
        switch (x) {
        case -5:
        for (i = 0; i < 0x1F; i++) {
            e = ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
            if ((*(s8 *)(e + 0x152C) && !*(s8 *)(e + 0x153A)) || flag) mask |= 1 << i;
        }
        break;
        case -21:
        for (i = 0; i < 0x1F; i++) {
            mask |= 1 << i;
        }
        break;
        case -29:
        for (i = 0; i < 0x1F; i++) {
            e = ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
            if ((*(s8 *)(e + 0x152C) && !*(s8 *)(e + 0x153A)) || flag) mask |= 1 << i;
        }
        mask &= ~(1 << id);
        break;
        case -22:
        e = ((u8 *(*)(s32))btl_get_chr_001C5200)(id);
        if (btl_is_chr_id_001C5188(e[0x15])) mask = 1 << e[0x15];
        break;
        case -2:
        mask = 1 << D_0036C455;
        break;
        case -3:
        mask = D_0036C3EC;
        break;
        case -4:
        mask = btl_get_chr_mask_1528_001CA450(D_0036C455);
        break;
        case -14:
        for (i = 0; i < 0x1F; i++) {
            e = ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
            if (*(s8 *)(e + 0x152C) && !*(s8 *)(e + 0x153A) && !btl_is_enemy_id_001CDB20(i)) mask |= 1 << i;
        }
        break;
        case -19:
        for (i = 0; i < 0x1F; i++) {
            e = ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
            if (*(s8 *)(e + 0x152C) && !*(s8 *)(e + 0x153A) && !btl_is_enemy_id_001CDB20(i)) mask |= 1 << i;
        }
        break;
        case -25:
        for (i = 0; i < 0x1F; i++) {
            e = ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
            if (*(s8 *)(e + 0x152C) && !*(s8 *)(e + 0x153A) && !btl_is_enemy_id_001CDB20(i) && !btl_chr_is_defeated_001C7948(i) && !((s32 (*)(s32))btl_chr_get_flag_1ec_bit1_001C7A90)(i)) mask |= 1 << i;
        }
        break;
        case -23:
        for (i = 0; i < 0x1F; i++) {
            ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
            if (!btl_is_enemy_id_001CDB20(i)) mask |= 1 << i;
        }
        break;
        case -24:
        for (i = 0; i < 0x1F; i++) {
            ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
            if (!btl_is_enemy_id_001CDB20(i)) mask |= 1 << i;
        }
        break;
        case -20:
        for (i = 0; i < 0x1F; i++) {
            e = ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
            if (*(s8 *)(e + 0x152C) && !*(s8 *)(e + 0x153A)) mask |= 1 << i;
        }
        break;
        case -15:
        for (i = 0; i < 0x1F; i++) {
            e = ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
            if (*(s8 *)(e + 0x152C) && !*(s8 *)(e + 0x153A) && btl_is_enemy_id_001CDB20(i) == 1) mask |= 1 << i;
        }
        break;
        case -8:
        case -7:
        case -6:
        i = ((struct { u8 pad[0x1B12]; u8 a[4]; } *)D_0036A8D0)->a[-6 - x];
        if (btl_is_chr_id_001C5188(i)) mask = 1 << i;
        break;
        case -26:
        case -16:
        mask = btl_get_chr_mask_1528_001CA450(id);
        break;
        case -27:
        mask = *(s32 *)(((u8 *(*)(s32))btl_get_chr_001C5200)(id) + 0x13D4);
        break;
        case -17:
        mask = 1 << ((u8 *(*)(s32))btl_get_chr_001C5200)(id)[0x62A];
        break;
        case -28:
        for (i = 0; i < 3; i++) {
            s32 v = (&D_0036C3E2)[i];
            if (v != 0xFF) {
                e = btl_get_chr_001C5200(v);
                if (*(s8 *)(e + 0x152C) && !*(s8 *)(e + 0x153A)) mask |= 1 << v;
            }
        }
        break;
        case -18:
        break;
        case -13:
            x = id;
        default:
            if (btl_is_chr_id_001C5188(x)) mask = 1 << x;
            break;
        }
    }
    return mask;
}

s32 btl_get_first_target_001C9B48(s32 a, s32 b, s32 c, s32 d) {
    s32 r = 0xFF;
    s32 m = btl_get_target_mask_001C95E0(a, b, c, d);
    s32 i = 0;
    if (m & 1) {
        r = 0;
    } else {
        while (++i < 0x1F) {
            if ((m >> i) & 1) { r = i; break; }
        }
    }
    return r;
}

s32 btl_remap_chr_mask_001C9BB0(s32 a, u32 m) {
    s32 r = 0;
    s32 i = 0;
    do { if ((m >> i) & 1) { s32 j = i;
    if (btl_is_id_3_to_8_001CDAE0(i)) j = btl_map_part_to_player_id_001D09F0(i);
    r |= 1 << j;
    } i++;
    } while (i < 0x1F);
    return r;
}

s32 btl_set_chr_mask_count_001C9C48(s32 a0, u32 m) {
    u8 a = a0;
    s32 r = 0;
    if (btl_is_chr_id_001C5188(a)) { s32 i;
    *(u32 *)(btl_get_chr_001C5200(a) + 0x1528) = m;
    for (i = 0;
    i < 0x1F;
    i++) r += (m >> i) & 1;
    } return r;
}

void btl_face_chrs_to_targets_001C9CC0(s32 arg0, s32 arg1) {
    f32 pos[4];
    f32 tmp[4];
    f32 rot[4];
    s32 n = (u8)arg0;
    u32 mask = arg1;
    u8 *c = btl_get_chr_001C5200(n);
    s32 i;

    btl_chr_get_position_001C7CA8(n, (s32)pos);
    btl_chr_get_angle_001C8640(n, rot);
    if (!btl_is_target_mask_within_own_units_002037A0(n, mask)) {
        btl_get_group_point_001C94E0(1, btl_filter_group_targets_001D67B0(mask), 0, tmp);
        vec3_to_spherical_001BC208((u8 *)tmp, (u8 *)pos, (s32)rot, 0, 0);
    }
    rot[0] = math_angle_nearest_001B5850(0.0f, rot[0] + 3.1415927f);
    *(f32 *)(c + 0x100) = rot[0];
    for (i = 0; i < 0x1F; i++) {
        if (i != n && ((mask >> i) & 1)) {
            c = ((u8 *(*)())btl_get_chr_001C5200)(i);
            btl_chr_get_position_001C7CA8(i, (s32)tmp);
            vec3_to_spherical_001BC208((u8 *)pos, (u8 *)tmp, (s32)rot, 0, 0);
            rot[0] = math_angle_nearest_001B5850(0.0f, rot[0] + 3.1415927f);
            *(f32 *)(c + 0x100) = rot[0];
        }
    }
}

f32 btl_calc_relative_angle_001C9E20(s32 a, s32 b) {
    f32 v0[4];
    f32 v1[4];
    f32 c;
    f32 d;
    f32 z = 0.0f;
    d = z;
    btl_chr_get_position_001C7CA8(a, (s32)v1);
    btl_chr_get_position_001C7CA8(b, (s32)v0);
    btl_chr_get_angle_001C8640(b, &c);
    if (dpcmp(fptodp(vec3_distance_001BBD88(v1, v0)), 0)) { vec3_to_spherical_001BC208((u8 *)v1, (u8 *)v0, (s32)&d, 0, 0);
    d = d - c;
    d = math_angle_nearest_001B5850(z, d);
    } return d;
}

void btl_get_model_point_flip_001C9EE0(s32 a, f32 *p) {
    s32 r = ((s32 (*)(s32))btl_chr_get_model_001C6300)(a);
    if (r) { chr_get_locator_position_0010B548(r, 1, (s32)p);
    p[1] = ((f32 (*)(s64))dptofp)(dpsub(fptodp(p[1]), (s64)0x8000 << 47));
    };
}

s32 btl_is_chr_active_not_b51_001C9F40(s32 a0) {
    u8 a = a0;
    s32 r = 0;
    if (btl_is_chr_id_001C5188(a)) { u8 *p = btl_get_chr_001C5200(a);
    if (*(s8 *)(p + 0x152F)) r = p[0xB51] == 0;
    } return r;
}

s32 btl_get_chr_u16_9e_001C9FA0(s32 arg0) {
    u8 a = arg0;
    s32 r = 0;
    if (btl_is_chr_id_001C5188(a)) r = *(u16 *)(btl_get_chr_001C5200(a) + 0x9E);
    return r;
}

s32 btl_is_chr_flag_ae_001C9FF0(s32 a0) {
    u8 a = a0;
    s32 r = 0;
    if (btl_is_chr_id_001C5188(a)) { u8 *p = btl_get_chr_001C5200(a);
    if (p[0xAE] || (*(u32 *)(p + 0x1EC) >> 1) & 1) r = 1;
    } return r;
}

s32 btl_is_chr_flag_af_001CA060(s32 a0) {
    u8 a = a0;
    s32 r = 0;
    if (btl_is_chr_id_001C5188(a)) { u8 *p = btl_get_chr_001C5200(a);
    if (p[0xAF] || (*(u32 *)(p + 0x1EC) >> 1) & 1) r = 1;
    } return r;
}

s32 btl_get_chr_byte_98_001CA0D0(u8 a) {
    return btl_is_chr_id_001C5188(a) ? btl_get_chr_001C5200(a)[0x98] : -1;
}

s32 return_zero_001CA110(void) {
    return 0;
}

s32 btl_set_chr_angle_10e_001CA118(s32 a0, s32 b, f32 x) {
    u8 a = a0;
    u8 *p;
    if (!btl_is_chr_id_001C5188(a)) return 0;
    p = btl_get_chr_001C5200(a);
    p[0x10E] = b & 1;
    *(f32 *)(p + 0x104) = x;
    return -1;
}

void btl_set_all_chr_flag_10e_001CA180(s32 a) {
    s32 i;
    u8 v = a & 1;
    for (i = 0;
    i < 0x1F;
    i++) ((u8 *(*)())btl_get_chr_001C5200)(i)[0x10E] = v;
}

void stub_001CA1C8(void) {
}

void btl_touch_party_chrs_001CA1D0(void) {
    s32 i;
    for (i = 0; i < 0x1F; i++) ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
}

void btl_reset_all_chr_display_state_001CA208(s32 a, s32 b) {
    s32 i;
    u8 *p;
    D_0036C474 = 0;
    if (b) { for (i = 0; i < 0x1F; i++) { p = ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
    p[0x10E] = 0;
    p[0xA8] = 1;
    p[0xA0] = 0;
    p[0xA1] = 0;
    btl_chr_set_show_flag_001C6C80(i, 2, 1);
    btl_chr_set_draw_flag_001C75A0(p, 3, 1);
    btl_chr_set_model_byte_19c_001C7208(i, *(s8 *)(p + 0x49));
    btl_chr_set_hidden_state_001C8388(i, 0);
    btl_change_chr_state_motion_001D6F50(i, 1);
    if (*(s32 *)p) { ((void (*)(s32, s32))chr_set_root_matrix_override_001198F0)(*(s32 *)p, 0);
    btl_chr_set_model_interpolator_380_001C7350(i, 0x1E, *(f32 *)(p + 0x5C));
    } } } btl_release_sound_handles_001D6610(b);
}

f32 btl_chr_distance_001CA2F0(s32 a, s32 b) {
    f32 b1[4];
    f32 b2[4];
    f32 x;
    f32 y;
    btl_chr_get_position_001C7CA8(a, (s32)b1);
    x = btl_chr_get_radius_001C77C8(a);
    btl_chr_get_position_001C7CA8(b, (s32)b2);
    y = btl_chr_get_radius_001C77C8(b);
    return vec3_distance_xz_001BBD48(b1, b2) - x - y;
}

void btl_copy_chr_state_001CA370(s32 a, s32 b) {
    s32 i;
    u8 *p;
    u8 *q;
    btl_copy_chr_fields_001CA470(((u8 *(*)(s32))btl_get_chr_001C5200)(a), ((u8 *(*)(s32))btl_get_chr_001C5200)(b));
    for (i = 0; i < 4; i++) { p = ((u8 *(*)(s32, s32))btl_get_chr_weapon_001C5270)(a, i);
    q = ((u8 *(*)(s32, s32))btl_get_chr_weapon_001C5270)(b, i);
    *(s32 *)q = *(s32 *)p;
    *(s32 *)(q + 8) = *(s32 *)(p + 8);
    *(s32 *)(q + 4) = *(s32 *)(p + 4);
    q[0x4A] = p[0x4A];
    btl_copy_bytes_29_001CA530(p, q);
    btl_copy_chr_fields_001CA470((void *)((s32 (*)(s32, s32))btl_chr_get_paired_for_weapon_001C5DA0)(a, i), (void *)((s32 (*)(s32, s32))btl_chr_get_paired_for_weapon_001C5DA0)(b, i));
    };
}

s32 btl_get_chr_mask_1528_001CA450(s32 arg0) {
    return *(s32 *)(btl_get_chr_001C5200(arg0) + 0x1528);
}

typedef struct {
    s32 x0;
    s32 x4;
    s32 x8;
    u8 xC;
    u8 pad0D[0x17 - 0xD];
    u8 x17;
    u8 pad18[6];
    u8 x1E[4];
    u8 pad22[0x4A - 0x22];
    u8 x4A;
    u8 pad4B[0x9E - 0x4B];
    u16 x9E;
    u8 padA0[0xE0 - 0xA0];
    u8 xE0[0x10];
    u8 padF0[0x425 - 0xF0];
    u8 x425;
    u8 pad426[0x7C8 - 0x426];
    s32 x7C8;
    u8 pad7CC[0x7D9 - 0x7CC];
    u8 x7D9;
    u8 x7DA;
    u8 x7DB;
    u8 pad7DC[0x7E8 - 0x7DC];
    s32 x7E8;
} Unk1CA470;

void btl_copy_chr_fields_001CA470(void *a, void *b) {
    Unk1CA470 *s = a;
    Unk1CA470 *d = b;
    s32 i;
    if (s && d) {
        s->x17 = d->xC;
        d->x0 = s->x0;
        d->x8 = s->x8;
        d->x4 = s->x4;
        d->x4A = s->x4A;
        for (i = 0; i < 4; i++) d->x1E[i] = s->x1E[i];
        d->x425 = s->x425;
        d->x7C8 = s->x7C8;
        d->x9E = s->x9E;
        d->x7D9 = s->x7D9;
        d->x7DA = s->x7DA;
        d->x7E8 = s->x7E8;
        d->x7DB = s->x7DB;
        __asm__ volatile ("lq $8, 0x0(%1)\n\tsq $8, 0x0(%0)" : : "r" (d->xE0), "r" (s->xE0) : "$8", "memory");
        btl_copy_bytes_29_001CA530((u8 *)s, (u8 *)d);
    }
}

void btl_copy_bytes_29_001CA530(u8 *arg0, u8 *arg1) {
    s32 i;
    arg1 += 0x29;
    arg0 += 0x29;
    for (i = 0;
    i < 4;
    i++) arg1[i] = arg0[i];
}

typedef struct { u32 lo; u32 hi; s32 stride; s32 extra; s32 data; } Ent_001CA568;

s32 tbl_get_entry_by_id_001CA568(s32 id, s32 base, void *out) {
    Ent_001CA568 *first = (Ent_001CA568 *)(base + 0xC);
    Ent_001CA568 *e = first;
    s32 i;

    for (i = 0; i < *(s32 *)base; i++, e++) {
        if ((u32)id >= e->lo && e->hi >= (u32)id) {
            if (out != 0) {
                *(u8 **)out = (u8 *)(base + e->data + e->extra);
            }
            return base + e->data + (id - e->lo) * e->stride;
        }
    }
    if (out != 0) {
        *(u8 **)out = (u8 *)(base + first->data + first->extra);
    }
    return base + first->data;
}

s32 tbl_get_entry_count_001CA608(s32 a, s32 i) {
    s32 r = 0;
    if (a) {
        u8 *b = (u8 *)a + 0xC;
        s32 *e = (s32 *)(b + i * 0x14);
        r = e[1] - e[0] + 1;
    }
    return r;
}

void btl_clear_ply_win_ptr_001CA638(void) {
    D_0036C5E8 = 0;
}

void btl_alloc_ply_win_mem_001CA648(void) {
    if (!D_0036C5E8) D_0036C5E8 = mem_alloc_named_00126F68(0x25C8, 4, (s32)D_00481F40, -1);
}

void btl_free_ply_win_mem_001CA690(void) {
    if (D_0036C5E8) { mem_free_00127188(D_0036C5E8, 4);
    D_0036C5E8 = 0;
    };
}

void btl_clear_ply_win_entry_001CA6C8(s32 a) {
    if (D_0036C5E8 && btl_is_chr_id_001C5188(a)) mem_fill_u16_001D59D0((s16 *)(D_0036C5E8 + a * 0x138), 0x138, 0xFF);
}

s32 btl_get_job_table_value_001CA738(s32 a) {
    return *(u16 *)(D_0036C4C0 + a * 2 + (save_get_player_job_001D1CD8(a) & 0xFFF) * 6);
}

s32 btl_get_party_byte_5e0_001CA780(s32 a) {
    s32 r = 0;
    if (btl_is_chr_id_below_3_001C51C8(a)) r = D_0036C5E0[a];
    return r;
}

void btl_load_chr_model_params_001CAB68();
u8 *btl_get_chr_data_ptr_001CC070(s32, s32);
s32 btl_find_entry_by_id_001CAA30();

s32 btl_setup_chr_model_id_001CA7D0(s32 a) {
    u8 *p;
    s32 x = 0;
    s32 y = 0;
    s32 r = 0;
    s32 v;
    s32 kind;
    s32 id;
    p = ((u8 *(*)(s32))btl_get_chr_001C5200)(a);
    if (btl_is_chr_special_type_001CE558(a)) *(u16 *)(p + 0xE) = save_get_monster_slot_id_001D2748(btl_get_chr_type_id_001CE4D8(a));
    v = *(u16 *)(p + 0xE);
    kind = v >> 12;
    id = v & 0xFFF;
    switch (kind) {
    case 0:
        y = btl_get_job_table_value_001CA738(id);
        r = id;
        a = save_get_player_job_001D1CD8(id);
        x = y;
        ((void (*)(s32, s32))btl_load_chr_model_params_001CAB68)(id, a);
        p[0x2E] = btl_get_party_dress_byte_001CAB08(id, a);
        p[0xBE] = 1;
        break;
    case 1:
        if (!btl_is_enemy_id_001CDB20(a)) {
            u8 *q;
            y = id + 0x1000;
            q = btl_get_chr_data_ptr_001CC070(a, 0);
            if (q) {
                x = *(u16 *)(q + 0x92);
                y = *(u16 *)(q + 0x94);
            } else {
                x = y;
            }
            p[0x427] = 1;
        } else {
            y = id + 0x1000;
            x = y;
        }
        r = id;
        break;
    }
    p[0x10] = kind;
    *(s32 *)(p + 4) = x;
    *(s32 *)(p + 8) = y;
    ((void (*)(u8 *, s32))btl_find_entry_by_id_001CAA30)(p, y);
    return r;
}

s32 btl_handle_command_side_effect_001CA928(s32 a0, s32 a1, s32 a2, u32 a3) {
    s32 r;
    u8 *p;
    ((u8 *(*)(s32))btl_get_chr_001C5200)(a0);
    r = 0;
    p = ((u8 *(*)(s32))btl_get_chr_001C5200)(a1);
    switch (a2) { case 0x4035: case 0x4036: case 0x4037: r = 1;
    if (a3 < 4) { (p + a3)[0x1E] = a0;
    } break;
    case 0x4073: btl_chr_set_flag_44_001C8578(a0, 1);
    btl_set_target_group_stat_001DBCE0(a0, 10, -13, 1);
    case 0x4072: btl_motion_table_set_entry_001EF9B0(a0, 14, 0xB0);
    btl_motion_table_set_entry_001EF9B0(a0, 15, 0xB1);
    case 0x4071: btl_set_target_group_stat_001DBCE0(a0, 0x104, -13, 1);
    break;
    } return r;
}

typedef struct { s16 id; u8 pad[0x1FE]; } Ent_1CAA30; typedef struct { u8 p0[0xF94]; s8 n; u8 p1[0x1F]; Ent_1CAA30 *list; } G_1CAA30;
typedef struct { u8 p[0x157C]; Ent_1CAA30 *cur; } Ob_1CAA30;
extern G_1CAA30 gg_1CAA30 __asm__("D_0036A8D0");
s32 btl_find_entry_by_id_001CAA30(Ob_1CAA30 *o, s32 id) {
 G_1CAA30 *g = &gg_1CAA30;
 Ent_1CAA30 *e = g->list;
 s32 n;
 s32 i;
 n = g->n;
 if (e) {
 for (i = 0; i < n; i++, e++) { if (id == e->id) { o->cur = e; break; } } }
 return (s32)o->cur;
}

s16 *btl_find_chr_model_record_001CAA80(s32 a, s32 b) {
    s16 *r = 0;
    s32 key = (btl_get_job_kind_001CE770(b) << 8) + a;
    S_001CAA80 *g = (S_001CAA80 *)D_0036A8D0;
    s32 n = g->n;
    s16 *p = g->p;
    s32 i;
    if (p != 0) { for (i = 0;
    i < n;
    i++, p += 0x1C) { if (key == *p) { r = p;
    break;
    } } } return r;
}

s32 btl_get_party_dress_byte_001CAB08(s32 a0, s32 a1) {
    u32 k = a1 & 0xFFF;
    s32 r = 0;
    if (btl_is_chr_id_below_3_001C51C8(a0)) r = D_0036C580[a0 + k * 3];
    return r;
}

typedef struct { u8 x0; u8 x1; u8 x2; u8 x3; u16 x4; u16 x6; u8 x8; u8 x9; u8 xA; s8 xB; s32 xC; s32 x10; s32 x14; s32 x18; s32 x1C; s32 x20; s32 x24; s32 x28; s32 x2C; s32 x30; s32 x34; } Src_001CAB68;
typedef struct { u8 pad0[0x510]; s32 x510; u8 pad514[2]; u8 x516; u8 x517; f32 x518; f32 x51C; f32 x520; f32 x524; f32 x528; f32 x52C; f32 x530; f32 x534; f32 x538; u8 pad53C[4]; f32 x540; u8 pad544[2]; u16 x546; s16 x548; u8 pad54A[2]; u8 x54C; u8 x54D; u16 x54E; } Dst_001CAB68;

void btl_load_chr_model_params_001CAB68(s32 a, s32 b) {
    Dst_001CAB68 *d = ((Dst_001CAB68 *(*)(s32))btl_get_chr_001C5200)(a);
    Src_001CAB68 *s = (Src_001CAB68 *)btl_find_chr_model_record_001CAA80(a, b);
    if (s != 0) {
        d->x517 = s->x2;
        d->x54E = s->x4;
        d->x546 = s->x6;
        d->x548 = s->xB;
        d->x54C = s->x8;
        d->x54D = s->x9;
        d->x516 = s->xA;
        d->x510 = s->xC;
        d->x518 = s->x10 / 10000.0f;
        d->x51C = s->x14 / 10000.0f;
        d->x520 = s->x18 / 10000.0f;
        d->x528 = s->x1C / 10000.0f;
        d->x524 = s->x20 / 10000.0f;
        d->x52C = s->x24 / 10000.0f;
        d->x530 = s->x28 / 10000.0f;
        d->x534 = s->x2C / 1000000.0f;
        d->x538 = s->x30 / 1000000.0f;
        d->x540 = s->x34 / 10000.0f;
    }
}

s32 clamp_int_001CAD08(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 < arg1) arg0 = arg1;
    if (arg2 < arg0) arg0 = arg2;
    return arg0;
}

s32 clamp_add_if_within_001CAD20(s32 a, s32 b, s32 c, s32 d) {
    if (d < a || d < b) {
        if (a < b) {
            a = b;
        }
    } else {
        a = clamp_int_001CAD08(a + b, c, d);
    }
    return a;
}

typedef struct {
    u8 pad0[0xAC];
    u8 unkAC[0x18];
    u8 unkC4[0x18];
    u8 padDC[0x1C];
    s32 unkF8;
    u8 padFC[0x60];
    u8 unk15C[0x18];
} T_001CAD68;

extern s32 btl_get_primary_status_flags_001D86E0(s32);

s32 btl_clear_immune_status_001CAD68(s32 id) {
    T_001CAD68 *p = (T_001CAD68 *)(btl_get_chr_001C5200(id) + 0x110);
    s32 mask = p->unkF8;
    s32 n = 0;
    u8 *c = p->unk15C;
    s32 i;
    s32 x;

    for (i = 0; i < 0x18; i++) {
        x = btl_get_primary_status_flags_001D86E0(i);
        if (!(x & 0x200)) {
            x = p->unkAC[i];
            if (x == 0xFF) {
                n++;
                mask &= ~(1 << i);
            }
        }
    }
    p->unkF8 = mask;
    for (i = 0; i < 0x18; i++) {
        x = p->unkC4[i];
        if (x == 0xFF) {
            n++;
            c[i] = 0;
        }
    }
    return n;
}

// MATCH (needs tools/fix_cc_asm.py treating b like j/jal/jr)
extern u8 D_0051B870[];
extern u8 D_0036B894[];
s32 btl_motion_queue_setup_callback_001EF1D0();
s32 btl_damage_queue_start_callback_001EEA88();
s32 btl_start_command_001F2C98();
s32 btl_prepare_command_costs_001F3588();
void btl_chr_fill_show_flags_001C6E80();
s32 btl_init_command_queue_001F0A78();
void btl_get_chr_motion_pair_001D87B0();
s32 btl_map_party_slot_to_id_001D2E80();
void btl_load_chr_model_params_001CAB68();
s32 btl_init_chr_motion_table_001EF6F8();
typedef struct { u8 pad0[0x24]; u16 h24[16]; u32 w44[16]; u32 w84[16]; u32 wC4[16]; u32 w104[16]; u8 b144[16]; u8 b154[16]; } T_001CAE78;
void btl_init_chr_works_001CAE78(void) {
    s32 buf[4];
    s32 i;
    s32 k;
    u8 *p;
    mem_clear_001D5968((s32)D_0051B870, 0x88);
    for (i = 0; i < 0x9B; i++) {
        p = ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
        p[0xC] = i;
        p[0x11] = i;
        p[0x1A] = 0xFF;
        for (k = 0; k < 4; k++) p[0x1E + k] = 0xFF;
        p[0x14] = 1;
        p[0x15] = i;
        p[0x32] = 1;
        p[0x49] = 1;
        p[0x16] = i;
        p[0x48] = 1;
        p[0x17] = i;
        p[0x24] = 0xFF;
        *(f32 *)(p + 0x58) = 1.0f;
        *(f32 *)(p + 0x5C) = 1.0f;
        ((void (*)(s32, s32))btl_chr_fill_show_flags_001C6E80)(i, 1);
        {
        s32 one = 1;
        p[0x31] = one;
        p[0x33] = 2;
        p[0x34] = 2;
        *(s8 *)(p + 0x35) = -1;
        *(s8 *)(p + 0x36) = -1;
        p[0x38] = 0;
        p[0x39] = one;
        p[0x3A] = 3;
        }
    }
    for (i = 0; i < 0x1F; i++) {
        p = ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
        ((void (*)())btl_init_motion_queue_001ED5A0)(i, 1, p + 0x7C0, btl_motion_queue_setup_callback_001EF1D0, btl_check_motion_end_condition_001EF608, return_one_001EF3F0);
        ((void (*)())btl_init_motion_queue_001ED5A0)(i, 0, p + 0xAE0, btl_damage_queue_start_callback_001EEA88, btl_queue_check_callback_001EECB0, btl_queue_can_start_callback_001EED10);
        btl_init_command_queue_001F0A78(i, p + 0xC10, btl_start_command_001F2C98, btl_check_command_can_start_001F2920, btl_prepare_command_costs_001F3588);
        p[0x1531] = 1;
        p[0x1530] = 1;
        p[0x153B] = 1;
        p[0x1535] = 1;
        p[0x1532] = 1;
        p[0x1533] = 1;
        p[0x1534] = 1;
        p[0x12] = 1;
        p[0x4A] = 1;
        p[0x54] = 1;
        p[0x1B] = 1;
        p[0x22] = 1;
        p[0x47] = 1;
        p[0x3B] = 1;
        for (k = 0; k < 5; k++) p[0x3C + k] = 1;
        p[0x42] = 1;
        p[0x41] = 1;
        p[0x44] = 1;
        p[0x43] = 1;
        k = btl_map_part_to_player_id_001D09F0(i);
        p[0xAD] = k;
        p[0x1542] = 1;
        p[0x12B5] = 0;
        p[0x12B6] = 0;
        p[0x12B7] = 8;
        p[0x12B4] = 8;
        p[0x12B1] = 0xFF;
        p[0x12B2] = 0xFF;
        p[0x12B3] = 0;
        p[0x12B0] = 1;
        *(s32 *)(p + 0x141C) = 1;
        p[0x1408] = 1;
        ((void (*)(s32, u8 *))btl_get_chr_motion_pair_001D87B0)(i, p);
        p[0xBE] = 0;
        p[0xB8] = 1;
        *(s32 *)(p + 0xC4) = 0x76;
        *(s32 *)(p + 0xC8) = 0x80;
        *(s16 *)(p + 0x9C) = 0x100;
        *(s16 *)(p + 0x9E) = 0x100;
        p[0x9B] = 8;
        p[0xBA] = 0xFF;
        p[0xA8] = 1;
        p[0xB1] = 0;
        p[0xB2] = 0xFF;
        p[0xB3] = 4;
        *(f32 *)(p + 0x554) = 5.0f;
        p[0x1536] = 0xFF;
        p[0x1537] = 0xFF;
        *(f32 *)(p + 0x80) = 1.0f;
        *(f32 *)(p + 0x84) = 1.0f;
        *(f32 *)(p + 0x88) = 1.0f;
        *(f32 *)(p + 0x90) = 1.0f;
        *(f32 *)(p + 0x558) = 16.5f;
        *(f32 *)(p + 0x518) = 10.0f;
        *(f32 *)(p + 0x524) = 20.0f;
        *(f32 *)(p + 0x528) = 20.0f;
        *(f32 *)(p + 0x530) = 8.0f;
        *(f32 *)(p + 0x534) = 0.2f;
        *(f32 *)(p + 0x550) = 10.0f;
        *(f32 *)(p + 0x538) = 0.02f;
        p[0x516] = 4;
        *(f32 *)(p + 0x540) = 50.0f;
        *(s16 *)(p + 0x54E) = 6;
        p[0x54C] = 0x20;
        p[0x54D] = 0x20;
        *(s32 *)(p + 0xF8) = 0;
        p[0x10D] = 0;
        for (k = 0; k < 4; k++) *(s16 *)(((u8 *(*)(s32, s32))btl_get_chr_weapon_001C5270)(i, k) + 0xE) = k;
    }
    for (i = 0; i < 3; i++) {
        s32 a = D_00373EF8[i];
        s32 r = ((s32 (*)(s32))btl_map_party_slot_to_id_001D2E80)(a);
        if (r != 0xFF) {
            if (!btl_is_chr_id_15_to_22_001C51B8(r)) a = r;
            p = ((u8 *(*)(s32))btl_get_chr_001C5200)(a);
            p[0x10A] = i;
            p[0x13] = 1;
            p[0x152C] = 1;
            p[0x11] = r;
        } else {
            a = 0xFF;
        }
        (&D_0036C3E2)[i] = a;
    }
    for (i = 0; i < 9; i++) {
        p = ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
        if (save_is_player_joined_001D0218(i) == 1) {
            p[0x153E] = 1;
        } else {
            if (!*(s8 *)(p + 0x13)) continue;
            p[0x153E] = 1;
        }
        p[0x1409] = 1;
        p[0x153D] = 1;
        p[0x13] = 1;
    }
    for (i = 0; i < 9; i++) {
        s32 on;
        p = ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
        on = 1;
        if (btl_is_chr_id_below_3_001C51C8(i)) p[0x55] = on;
        p[0x153C] = on;
        *(s16 *)(p + 0xE) = i;
        {
            s32 v = save_get_player_job_001D1CD8(i);
            *(s16 *)(p + 0x620) = v;
            *(s16 *)(p + 0x622) = v;
            *(s16 *)(p + 0x624) = v;
            *(s16 *)(p + 0x626) = v;
        }
        btl_setup_chr_model_id_001CA7D0(i);
        btl_setup_chr_stats_001CBD58(i, 0);
        {
        s32 t = ((s32 (*)(s32))btl_chr_get_model_class_001C51D8)(i);
        if (t == 1) {
            on = 0;
            p[0x4B] = t;
            p[0x56] = t;
        }
        p[0xB0] = on;
        }
        for (k = 0; k < 4; k++) {
            u8 *q = ((u8 *(*)(s32, s32))btl_get_chr_weapon_001C5270)(i, k);
            *(s32 *)(q + 4) = btl_get_chr_offset_pair_001D3CF8(i, save_get_player_job_001D1CD8(i), k, buf);
        }
    }
    for (i = 9; i < 0xC; i++) ((void (*)(s32, s32))btl_load_chr_model_params_001CAB68)(i, 0);
    for (i = 0; i < 0x1F; i++) {
        p = ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
        ((void (*)(s32, u8 *))btl_init_chr_motion_table_001EF6F8)(i, p);
        if (btl_is_enemy_id_001CDB20(i)) {
            p[0x98] = 3;
            p[0x99] = 3;
            p[0x109] = 5;
            p[0xA7] = 3;
        } else {
            p[0x98] = 0;
            p[0x99] = 0;
            p[0x109] = 3;
            p[0xA7] = 8;
        }
    }
    {
        u8 *b = D_0036B894;
        k = 0;
        for (i = 0; i < 0x10; i++) {
            p = (u8 *)btl_get_reserve_chr_001C5250(i);
            *(u16 *)(p + 0xE) = (*(T_001CAE78 **)(b + 0x30))->h24[i];
            btl_setup_chr_model_id_001CA7D0(i + 0xF);
            if (*(u16 *)(p + 0xE) != 0xFFFF) {
                s32 id = *(u16 *)(p + 0xE);
                bitarray_write_u16_limited_001E1AA8(id, 0x20, save_get_monster_encountered_bits_001E1B10(), 1);
                *(f32 *)(p + 0x554) = (f32)(*(T_001CAE78 **)(b + 0x30))->w44[i] / 10000.0f;
                *(f32 *)(p + 0x558) = (f32)(*(T_001CAE78 **)(b + 0x30))->w84[i] / 10000.0f;
                p[0x10D] = (f32)(*(T_001CAE78 **)(b + 0x30))->b144[i];
                btl_set_scale_percent_001CE368(p, (f32)(*(T_001CAE78 **)(b + 0x30))->w104[i]);
                btl_update_chr_height_offset_001DA818(i + 0xF);
                {
                    u8 f = (*(T_001CAE78 **)(b + 0x30))->b154[i];
                    if (f & 1) p[0x1533] = 0;
                    if (f & 2) p[0x1532] = 0;
                    if (f & 4) p[0x1534] = 0;
                }
                p[0x4B] = 1;
                p[0x1409] = 1;
                p[0x153D] = 1;
                p[0x153E] = 1;
                p[0x152C] = 1;
                p[0x10A] = k;
                k++;
                p[0x13] = 1;
            }
        }
    }
    btl_init_all_chr_voice_tables_001E0E40();
}

void btl_refresh_active_party_001CB628(void) {
    s32 i;
    for (i = 0;
    i < 0x1F;
    i++) { if (((s32 (*)(s32))btl_chr_get_model_class_001C51D8)(i) == 1 && *(s8 *)(((u8 *(*)(s32))btl_get_chr_001C5200)(i) + 0x13)) btl_setup_chr_stats_001CBD58(i, 0);
    };
}

typedef struct {
    u8 pad0[0x374];
    u16 h[0x160];
    u16 a[74];
    u16 b[74];
} T_001CB690;
s32 btl_get_chr_ability_state_001CB690(s32 chr, s32 id) {
    T_001CB690 *p = ((T_001CB690 *(*)(s32))btl_get_chr_001C5200)(chr);
    s32 w = (id & 0xFFF) / 16;
    s32 mask = 1 << (id & 0xF);
    s32 x = (p->h[w] & mask) != 0;
    s32 y = (p->a[w] & mask) != 0;
    s32 r = 0;
    if (x) r = 1;
    if (y || (p->b[w] & mask)) r |= 2;
    return r;
}

typedef struct { u8 pad[0x374]; u16 flags[0x100]; } Flags1CB720;

void btl_chr_set_bit_in_array_374_001CB720(s32 chr, s32 id, s32 on) {
    u8 *p = ((u8 *(*)(s32))btl_get_chr_001C5200)(chr);
    s32 i;
    s32 bit;
    id &= 0xFFF;
    i = id / 16;
    bit = 1 << (id & 0xF);
    if (on) {
        ((Flags1CB720 *)p)->flags[i] |= bit;
    } else {
        ((Flags1CB720 *)p)->flags[i] &= ~bit;
    }
}

typedef struct {
    u8 pad0[0x634];
    u16 bits[1];
} Unk1CB7B0;

void btl_chr_set_bit_in_array_634_001CB7B0(s32 a, s32 id, s32 flag) {
    Unk1CB7B0 *p = ((Unk1CB7B0 *(*)(s32))btl_get_chr_001C5200)(a);
    s32 w;
    s32 mask;
    id &= 0xFFF;
    w = id / 16;
    mask = 1 << (id & 0xF);
    if (flag) {
        p->bits[w] |= mask;
    } else {
        p->bits[w] &= ~mask;
    }
}

s32 btl_is_chr_unavailable_001CB840(s32 a) {
    s32 r = 0;
    u8 *p = ((u8 *(*)())btl_get_chr_001C5200)(a);
    if (*(s32 *)(p + 0x16C) <= 0 || !((s8 *)p)[0x1535] || ((s8 *)p)[0x153A]) r = 1;
    return r;
}

typedef struct {
    u8 pad0[0x14];
    u16 a[74];
    u16 b[74];
    u16 c[2];
    u16 d[16];
    u16 e[8];
} Unk1CB898;

s32 btl_chr_has_ability_001CB898(s32 chr, s32 id, s32 flag) {
    s32 n = id & 0xFFF;
    s32 w = n / 16;
    s32 mask = 1 << (id & 0xF);
    s32 type = id >> 12;
    u8 *p = ((u8 *(*)(s32))btl_get_chr_001C5200)(chr);
    s32 r = 0;
    Unk1CB898 *q = (Unk1CB898 *)(p + 0x620);
    u8 *st = p + 0x110;

    switch (type) {
    case 0:
        r = btl_is_chr_unavailable_001CB840(n) != 0;
        break;
    case 3:
        if (w < 0x25) {
            if ((q->a[w] & mask) || (q->b[w] & mask)) r = 1;
        }
        break;
    case 4:
        if (w < 0x25) {
            w += 0x25;
            if ((q->a[w] & mask) || (q->b[w] & mask)) r = 1;
        }
        break;
    case 5:
        if (w < 2) { s32 v = q->c[w] & mask; r = v != 0; }
        break;
    case 2:
        if (w < 0x10) {
            if ((q->d[w] & mask) || (flag && !save_get_item_quantity_001D36B0(id))) r = 1;
        }
        break;
    case 9:
        if (w < 8) {
            if ((q->e[w] & mask) || (flag && !save_get_accessory_quantity_001D3B30(id))) r = 1;
        }
        break;
    }
    if (flag) {
        if ((*(u32 *)(st + 0xDC) >> 17) & 1) {
            if (id != 0x3001) r = 1;
        }
    }
    return r;
}

void btl_set_chr_ability_001CBA68(s32 a0, s32 a1, s32 a2) {
    s32 idx = a1 & 0xFFF;
    s32 type = a1 >> 12;
    s32 w = idx / 16;
    s32 bit = 1 << (a1 & 0xF);
    Unk620 *base = (Unk620 *)(((u8 *(*)(s32))btl_get_chr_001C5200)(a0) + 0x620);
    switch (type) {
    case 0:
        ((u8 *(*)(s32))btl_get_chr_001C5200)(idx)[0x1535] = a2;
        break;
    case 3:
        if (w < 0x25) {
            if (a2) base->a14[w] |= bit;
            else base->a14[w] &= ~bit;
        }
        break;
    case 4:
        if (w < 0x25) {
            w += 0x25;
            if (a2) base->a14[w] |= bit;
            else base->a14[w] &= ~bit;
        }
        break;
    case 5:
        if (w < 2) {
            if (a2) base->a13C[w] |= bit;
            else base->a13C[w] &= ~bit;
        }
        break;
    case 2:
        if (w < 0x10) {
            if (a2) base->a140[w] |= bit;
            else base->a140[w] &= ~bit;
        }
        break;
    case 9:
        if (w < 8) {
            if (a2) base->a160[w] |= bit;
            else base->a160[w] &= ~bit;
        }
        break;
    case 1: case 6: case 7: case 8:
        break;
    }
}

s32 bitarray_test_s16_001CBC28(s16 *p, s32 n) {
    s32 m;
    n &= 0xFFF;
    m = 1 << (n & 0xF);
    return (p[n / 16] & m) ? -1 : 0;
}

void btl_clear_chr_status_001CBC68(s32 a, s32 b, s32 c) {
    u8 *p = ((u8 *(*)(s32))btl_get_chr_001C5200)(a) + 0x110;
    u32 v = *(u32 *)(p + 0xF8);
    u32 b0, b1, b10;
    s8 *q;
    s32 i;

    *(u32 *)(p + 0xF8) = 0;
    b0 = v & 1;
    b1 = (v >> 1) & 1;
    v >>= 10;
    b10 = v & 1;
    q = (s8 *)(p + 0x173);
    for (i = 0x17; i >= 0; i--) *q-- = 0;
    if (!b) {
        *(u32 *)(p + 0xF8) = (((((*(u32 *)(p + 0xF8) & (u32)0xFFFFFFFE) | b0) & (u32)0xFFFFFBFF) | (b10 << 10)) & (u32)0xFFFFFFFD) | (b1 << 1);
    }
    if (c) btl_recalc_chr_status_001DE838(a, 0xFF, 1, 1);
}

void btl_load_chr_size_params_001CBEA8(s32 a);
s32 btl_load_monster_stats_001CC1F8(s32 a, s32 b);
s32 btl_load_player_stats_001CC0A0(s32 a);
s32 btl_load_enemy_stats_001CC378(s32 a, s32 b);

void btl_setup_chr_stats_001CBD58(s32 a, s32 b) {
    u8 *p = ((u8 *(*)(s32))btl_get_chr_001C5200)(a);
    u8 *d = p + 0x110;
    s32 r;
    *(s32 *)(p + 0x64) = -1;
    ((void (*)(u8 *, s32))mem_clear_001D5968)(d, 0x370);
    if (!btl_is_enemy_id_001CDB20(a)) {
        btl_load_chr_size_params_001CBEA8(a);
        if (btl_is_chr_special_type_001CE558(a)) r = btl_load_monster_stats_001CC1F8(a, b);
        else r = btl_load_player_stats_001CC0A0(a);
    } else {
        r = btl_load_enemy_stats_001CC378(a, b);
    }
    if (r) {
        ((s32 (*)(s32))btl_clear_immune_status_001CAD68)(a);
        if (*(s32 *)(d + 0x5C) <= 0 || (*(s32 *)(p + 0x208) & 1)) {
            *(s32 *)(d + 0x5C) = 0;
            p[0x152F] = 3;
            ((s32 (*)(s32, s32))btl_set_chr_bytes_7d9_7da_001F0A40)(a, 2);
            *(s32 *)(p + 0x208) |= 1;
        }
        btl_update_chr_hp_crisis_001DED28(p, 1);
        btl_recalc_chr_status_001DE838(a, 0xFF, 1, 1);
        btl_update_unit_status_001FAE38(a, -1);
        if (b == 0) btl_setup_chr_wait_time_001F69E8(p, 0, 0);
    }
}

typedef struct {
    u8 pad0[0x5F]; u8 b5F; u32 w60; u32 w64;
} Q_001CBEA8;

typedef struct {
    s16 h0; u8 pad2; s8 b3; s32 w4; s32 w8; s32 wC;
} E_001CBEA8;

void btl_load_chr_size_params_001CBEA8(s32 a) {
    u8 *p = ((u8 *(*)(s32))btl_get_chr_001C5200)(a);
    u8 *g = D_0036A8D0;
    s8 count = ((s8 *)g)[0xF95];
    E_001CBEA8 *e = *(E_001CBEA8 **)(g + 0xFB8);
    s32 h = btl_get_chr_type_id_001CE4D8(a);
    s32 i;
    f32 f;
    if (btl_is_chr_special_type_001CE558(a)) {
        Q_001CBEA8 *q = (Q_001CBEA8 *)save_get_monster_data_entry_001D2FF8(h);
        if (q) {
            f = q->w60;
            *(f32 *)(p + 0x554) = f / 10000.0f;
            f = q->w64;
            *(f32 *)(p + 0x558) = f / 10000.0f;
            f = q->b5F;
            p[0x10D] = f;
            btl_update_chr_height_offset_001DA818(a);
        }
    }
    if (e) {
        for (i = 0; i < count; i++, e++) {
            if (*(s32 *)(p + 8) == e->h0) {
                f = e->w4;
                *(f32 *)(p + 0x554) = f / 10000.0f;
                f = e->w8;
                *(f32 *)(p + 0x558) = f / 10000.0f;
                f = e->b3;
                p[0x10D] = f;
                btl_update_chr_height_offset_001DA818(a);
                break;
            }
        }
    }
}

u8 *btl_get_chr_data_ptr_001CC070(s32 a, s32 b) {
    u8 *p = ((u8 *(*)(s32))btl_get_chr_001C5200)(a);
    u8 *x = *(u8 **)(p + 0x1574);
    u8 *y = *(u8 **)(p + 0x1578);
    return b ? y : x;
}

s32 btl_load_player_stats_001CC0A0(s32 a) {
    u8 *p = ((u8 *(*)(s32))btl_get_chr_001C5200)(a);
    u8 *d = p + 0x110;
    u8 *g0 = D_0036A8D0;
    u8 *r = (u8 *)tbl_get_entry_by_id_001CA568(a, *(s32 *)(g0 + 0x1848), 0);
    u8 *q = (u8 *)save_get_player_record_001D0A70(a);
    u8 *src = (u8 *)btl_get_player_base_record_001D0160(a);
    u8 *g;
    s32 i;
    for (i = 0; i < 0x28; i++) d[i] = src[i];
    g = D_0036A8D0;
    d[0x3C] = r[4];
    d[0x3D] = q[0x2C];
    *(s32 *)(d + 0x28) = btl_calc_level_001FF750(a);
    d[0x300] = 0xFF;
    *(s32 *)(d + 0x31C) = 0x63;
    d[0x254] = 0;
    *(s32 *)(d + 0x318) = 0;
    *(u16 *)(d + 0x4E) = 0;
    *(s32 *)(d + 0x334) = *(s32 *)(g + 0x15E4);
    *(s32 *)(d + 0x33C) = *(s32 *)(g + 0x15E8);
    *(s32 *)(d + 0x338) = *(s32 *)(g + 0x15EC);
    *(s32 *)(d + 0x340) = *(s32 *)(g + 0x15F0);
    btl_init_player_chr_stats_from_save_001CD5B0(a);
    *(s32 *)(d + 0xF8) = *(s32 *)(q + 0x4C);
    *(u16 *)(d + 0x4E) |= 0x80;
    btl_calc_max_two_damages_001FC140(a);
    btl_apply_equip_abilities_001CC908(a, d);
    btl_refresh_command_list_001CD380(a, p);
    if (*(s8 *)(g + 0x50)) *(s32 *)(d + 0x5C) = 1;
    return 1;
}

u8 *btl_get_chr_data_ptr_001CC070(s32, s32);

s32 btl_load_monster_stats_001CC1F8(s32 a, s32 b) {
    u8 *p = ((u8 *(*)(s32))btl_get_chr_001C5200)(a);
    s32 r = 0;
    if (*(s32 *)(p + 0x74) != 0) {
        s32 k;
        u8 *d;
        u8 *q;
        u8 *src;
        u8 *v;
        u8 *g;
        s32 i;
        r = 1;
        k = btl_get_chr_type_id_001CE4D8(a);
        d = p + 0x110;
        q = (u8 *)save_get_player_record_001D0A70(k);
        src = (u8 *)btl_get_player_base_record_001D0160(k);
        for (i = 0; i < 0x28; i++) d[i] = src[i];
        v = btl_get_chr_data_ptr_001CC070(a, b);
        g = D_0036A8D0;
        *(s32 *)(p + 4) = *(u16 *)(v + 0x92);
        *(s32 *)(p + 8) = *(u16 *)(v + 0x94);
        d[0x3D] = q[0x2C];
        *(s32 *)(d + 0x28) = btl_calc_level_001FF750(k);
        d[0x300] = 0xFF;
        *(s32 *)(d + 0x31C) = 0x63;
        d[0x254] = 0;
        *(s32 *)(d + 0x318) = 0;
        *(u16 *)(d + 0x4E) = 0;
        *(s32 *)(d + 0x334) = *(s32 *)(g + 0x15E4);
        *(s32 *)(d + 0x33C) = *(s32 *)(g + 0x15E8);
        *(s32 *)(d + 0x338) = *(s32 *)(g + 0x15EC);
        *(s32 *)(d + 0x340) = *(s32 *)(g + 0x15F0);
        btl_init_player_chr_stats_from_save_001CD5B0(a);
        *(s32 *)(d + 0xF8) = *(s32 *)(q + 0x4C);
        *(u16 *)(d + 0x4E) |= 0x80;
        btl_calc_max_two_damages_001FC140(a);
        btl_apply_equip_abilities_001CC908(a, d);
        btl_refresh_command_list_001CD380(a, p);
        if (*(s8 *)(g + 0x50)) *(s32 *)(d + 0x5C) = 1;
    }
    return r;
}

s32 clamp_add_if_within_001CAD20(s32, s32, s32, s32);
typedef struct { u16 a; u16 b; } Pair_001CC378;
typedef struct {
    u8 pad0[8]; s32 w8; s32 wC; u8 b10; u8 b11; u8 b12; u8 b13; u8 b14; u8 b15; u8 b16; u8 b17; u8 b18; u8 pad19;
    u16 h1A; u8 f1C[4]; u8 a20[0x18]; u8 a38[0x18]; s32 w50; s32 w54; u8 a58[0x18]; u16 h70[0x10]; u16 h90; u16 h92; u16 h94; u8 pad96[2]; u16 h98; u16 h9A;
    s32 w9C; s32 wA0; s32 wA4; u16 hA8; u8 bAA; u8 bAB; Pair_001CC378 pAC[2]; Pair_001CC378 pB4[2]; Pair_001CC378 pBC[2]; u8 bC4;
} Q_001CC378;
typedef struct {
    u8 a0[0x28]; s32 w28; s32 w2C; s32 w30; s32 w34; s32 w38; u8 pad3C[2]; u8 b3E[8]; u8 pad46[8]; u16 h4E; u8 pad50; u8 b51; u16 h52; u8 pad54; u8 b55; u8 pad56; u8 b57; u8 f58[4]; s32 w5C; s32 w60;
    u8 pad64[0x48]; u8 aAC[0x18]; u8 aC4[0x18]; u8 padDC[0xC8]; s32 w1A4; u8 pad1A8[0x18]; s32 w1C0; u8 pad1C4[0x18]; s32 w1DC; u8 a1E0[0x18]; u8 pad1F8[0x5C]; u8 b254; u8 pad255[0xA9];
    u16 h2FE; u8 b300; u8 pad301[7]; u16 h308; u8 pad30A[9]; u8 b313; u8 b314; u8 pad315[0x1F]; s32 w334; s32 w338; s32 w33C; s32 w340; s32 w344; u16 h348; u8 pad34A[2]; s32 w34C; s32 w350; u8 b354; u8 b355; u8 b356; u8 pad357;
    Pair_001CC378 p358[2]; Pair_001CC378 p360[2]; Pair_001CC378 p368[2];
} P_001CC378;
typedef union { u8 b[2]; s8 c; u16 h; s16 s; s32 w; } U16_001CC378;
static inline u8 clamp_001CC378(s32 v, s32 lo, s32 hi) {
    return clamp_int_001CAD08(v, lo, hi);
}
s32 btl_load_enemy_stats_001CC378(s32 a, s32 b) {
    s32 ret = 0;
    u8 *c = ((u8 *(*)(s32))btl_get_chr_001C5200)(a);
    P_001CC378 *d = (P_001CC378 *)(c + 0x110);
    if (*(s32 *)(c + 0x74)) {
        Q_001CC378 *p = (Q_001CC378 *)btl_get_chr_data_ptr_001CC070(a, b);
        u8 *q = btl_get_chr_data_ptr_001CC070(a, 0);
        Q_001CC378 *r;
        s32 i;
        s32 n;
        s32 flag;
        s32 mask;
        u16 *h;
        u8 *g;
        ret = 1;
        r = (Q_001CC378 *)btl_get_chr_data_ptr_001CC070(a, 1);
        *(s32 *)(c + 4) = p->h92;
        *(s32 *)(c + 8) = p->h94;
        q += ((U16_001CC378 *)q)->h + 0xC8;
        for (n = 0; n < 0x28; n++) d->a0[n] = q[n];
        d->w28 = p->b10;
        d->w2C = p->w8;
        d->w30 = p->wC;
        d->w34 = p->w8;
        d->w38 = p->wC;
        d->b3E[0] = clamp_001CC378(p->b11, 1, 0xFF);
        d->b3E[1] = clamp_001CC378(p->b12, 1, 0xFF);
        d->b3E[2] = clamp_001CC378(p->b13, 1, 0xFF);
        d->b3E[3] = clamp_001CC378(p->b14, 1, 0xFF);
        d->b3E[4] = clamp_001CC378(p->b15, 1, 0xFF);
        d->b3E[5] = clamp_001CC378(p->b18, 1, 0xFF);
        d->b3E[6] = clamp_001CC378(p->b17, 0, 0xFF);
        d->b3E[7] = clamp_001CC378(p->b16, 1, 0xFF);
        d->w5C = p->w8;
        d->w60 = p->wC;
        d->h4E = p->h1A;
        d->b55 = 1;
        d->b300 = 0xFF;
        d->b57 = 0;
        d->f58[0] = p->f1C[0];
        d->f58[1] = p->f1C[1];
        d->f58[2] = p->f1C[2];
        d->f58[3] = p->f1C[3];
        d->b51 = b;
        d->h52 = r->h98;
        d->h308 = p->h9A;
        d->b313 = p->bC4;
        d->b254 = 0;
        d->w344 = p->w9C;
        d->h348 = p->hA8;
        d->w34C = p->wA0;
        d->w350 = p->wA4;
        d->b354 = p->bAA;
        d->b355 = p->bAB;
        d->b356 = 0xFF;
        {
            Pair_001CC378 *s = p->pAC;
            u16 *us = (u16 *)s;
            for (flag = 1; flag >= 0; flag--) {
                d->p358[1 - flag].a = *us;
                us += 2;
                d->p358[1 - flag].b = s[1 - flag].b;
            }
        }
        {
            Pair_001CC378 *s = p->pB4;
            u16 *us = (u16 *)s;
            for (flag = 0; flag < 2; flag++) {
                d->p360[flag].a = *us;
                us += 2;
                d->p360[flag].b = s[flag].b;
            }
        }
        {
            Pair_001CC378 *s = p->pBC;
            u16 *us = (u16 *)s;
            for (flag = 0; flag < 2; flag++) {
                d->p368[flag].a = *us;
                us += 2;
                d->p368[flag].b = s[flag].b;
            }
        }
        d->b314 = 0;
        d->w1A4 = 0;
        d->w1DC = p->w50;
        d->w1C0 = 0;
        mask = p->w54;
        for (i = 0; i < 0x18; i++) {
            if ((mask >> i) & 1) d->a1E0[i] = p->a58[i];
        }
        q = d->aAC;
        for (i = 0; i < 0x18; i++) {
            *q = clamp_add_if_within_001CAD20(*q, p->a20[i], 0, 0xFE);
            q++;
        }
        q = d->aC4;
        for (i = 0; i < 0x18; i++) {
            *q = clamp_add_if_within_001CAD20(*q, p->a38[i], 0, 0xFE);
            q++;
        }
        g = D_0036A8D0;
        d->w334 = *(s32 *)(g + 0x15E4);
        d->h2FE = p->h90;
        d->w33C = *(s32 *)(g + 0x15E8);
        d->w338 = *(s32 *)(g + 0x15EC);
        d->w340 = *(s32 *)(g + 0x15F0);
        btl_calc_max_two_damages_001FC140(a);
        btl_clear_ply_win_entry_001CA6C8(a);
        h = (u16 *)(a * 0x138 + D_0036C5E8);
        *h++ = 0x3000;
        n = 1;
        flag = 1;
        for (i = 0; i < 0x10; i++) {
            if (flag && p->h70[i]) {
                u16 v = p->h70[i];
                n++;
                *h++ = v;
                flag = n < 0x10;
            }
        }
        if (flag) {
            do { ((u16 *)(a * 0x138 + D_0036C5E8))[n] = 0xFF; n++; } while (n < 0x10);
        }
        {
            u8 *gg = D_0036A8D0;
            if (*(s8 *)(gg + 0x51)) d->w5C = 1;
        }
    }
    return ret;
}

void btl_get_status_range_001CC8A8(s32 a0, s32 *a1, s32 *a2) {
    s32 x, y;
    if (btl_get_secondary_status_flags_001D8700(a0) & 4) { x = 0;
    y = 0x7D;
    } else { x = -10;
    y = 10;
    } if (a1) *a1 = x;
    if (a2) *a2 = y;
}

s32 clamp_add_if_within_001CAD20(s32, s32, s32, s32);

typedef struct {
    u8 pad0[0x10]; u16 h10; s8 b12; u8 pad13; u8 b14; u8 f15[5]; u8 pad1A[0xA];
    u8 a24[0x18]; s8 a3C[0x18]; u8 a54[0x18]; u8 a6C[0x18]; s32 w84; s32 w88; s8 a8C[0x18];
} Q_001CC908;
typedef struct {
    u8 pad0[0x57]; u8 f57[5]; u8 pad5C[8]; u8 a64[0x18]; u8 a7C[0x18]; u8 a94[0x18]; u8 aAC[0x18]; u8 aC4[0x18];
    u8 padDC[0xE4]; s32 w1C0; s8 a1C4[0x18]; s32 w1DC; s8 a1E0[0x18]; u8 pad1F8[0x11C]; u8 b314;
} P_001CC908;

void btl_apply_equip_abilities_001CC908(s32 a, u8 *b) {
    P_001CC908 *p = (P_001CC908 *)b;
    Q_001CC908 *q;
    u16 *list;
    s32 n, x, y;
    s32 i, j;
    s32 id;
    s32 mask;
    btl_clear_auto_list_001CCC98(a, b);
    list = (u16 *)btl_get_command_list_001CF8B8(a, 0x27, &n);
    for (i = 0; i < n; i++) {
        id = list[i];
        if (id != 0 && id != 0xFF) {
            q = (Q_001CC908 *)btl_get_auto_ability_data_001CE6E0(id, 0);
            p->f57[0] |= q->f15[0];
            p->f57[1] |= q->f15[1];
            p->f57[2] |= q->f15[2];
            p->f57[3] |= q->f15[3];
            p->f57[4] |= q->f15[4];
            btl_add_auto_value_001CCCD0(a, (S_001CCCD0 *)p, q->h10, q->b12);
            for (j = 0; j < 0x18; j++) p->a64[j] = clamp_add_if_within_001CAD20(p->a64[j], q->a24[j], 0, 0xFD);
            for (j = 0; j < 0x18; j++) {
                btl_get_status_range_001CC8A8(j, &x, &y);
                p->a7C[j] = clamp_add_if_within_001CAD20(p->a7C[j], q->a3C[j], 0, 0xFD);
                p->a94[j] = clamp_add_if_within_001CAD20(p->a94[j], q->a8C[j], x, y);
            }
            for (j = 0; j < 0x18; j++) p->aAC[j] = clamp_add_if_within_001CAD20(p->aAC[j], q->a54[j], 0, 0xFE);
            for (j = 0; j < 0x18; j++) p->aC4[j] = clamp_add_if_within_001CAD20(p->aC4[j], q->a6C[j], 0, 0xFE);
            if (q->b14 & 1) {
                p->b314 = 1;
                mask = q->w88;
                p->w1C0 |= q->w84;
                for (j = 0; j < 0x18; j++) {
                    if ((mask >> j) & 1) {
                        btl_get_status_range_001CC8A8(j, &x, &y);
                        p->a1C4[j] = clamp_add_if_within_001CAD20(p->a1C4[j], q->a8C[j], x, y);
                    }
                }
            } else {
                mask = q->w88;
                p->w1DC |= q->w84;
                for (j = 0; j < 0x18; j++) {
                    if ((mask >> j) & 1) {
                        btl_get_status_range_001CC8A8(j, &x, &y);
                        p->a1E0[j] = clamp_add_if_within_001CAD20(p->a1E0[j], q->a8C[j], x, y);
                    }
                }
            }
        }
    }
}

void btl_clear_auto_list_001CCC98(s32 arg0, u8 *arg1) {
    s32 i;
    u8 *q = arg1 + 0x260;
    s16 *s;
    arg1[0x257] = 0;
    s = (s16 *)(arg1 + 0x258);
    for (i = 0;
    i < 4;
    i++) { *s = 0;
    q[i] = 0;
    s++;
    };
}

s32 btl_add_auto_value_001CCCD0(s32 a, S_001CCCD0 *p, s32 id, s32 val) {
    s32 idx, n, i;
    if (id != 0 && val != 0) { idx = -1;
    n = p->n;
    for (i = 0;
    i < n;
    i++) { if (id == p->id[i]) { idx = i;
    break;
    } } if (idx < 0) { if (n < 4) { p->id[n] = id;
    p->v[n] = val;
    n++;
    p->n = n;
    } } else { p->v[idx] = clamp_int_001CAD08(p->v[idx] + val, -100, 100);
    } } return 0;
}

void btl_set_ability_bit_in_array_001CCD88(u8 *p, s32 lim, s32 id, s32 flag) {
    s32 i;

    if (id != 0xFF && p != 0) {
        i = id & 0xFFF;
        if ((id >> 12) == 4) {
            id = i / 16 + 0x25;
        } else {
            id = i / 16;
        }
        if (id < lim) {
            i = 1 << (i & 0xF);
            if (flag) ((u16 *)p)[id] |= i;
            else ((u16 *)p)[id] &= ~i;
        }
    }
}

s32 btl_test_ability_bit_in_array_001CCE28(u8 *bits, s32 count, s32 id) {
    s32 result = 0;

    if (id != 0xFF && bits != 0) {
        s32 num;
        s32 idx;
        u16 *table;

        num = id & 0xFFF;
        table = (u16 *)bits;
        if ((id >> 12) == 4) {
            idx = num / 16 + 0x25;
        } else {
            idx = num / 16;
        }
        if (idx < count) {
            s32 mask = 1 << (num & 0xF);

            if (table[idx] & mask) {
                result = 1;
            }
        }
    }
    return result;
}

void btl_set_ability_bit_in_array_001CCD88(u8 *, s32, s32, s32);
s32 btl_test_ability_bit_in_array_001CCE28(u8 *, s32, s32);
s8 *btl_build_target_list_by_type_001E2F80(s32, s32 *);

static inline s8 *cfg(void) {
    return (s8 *)D_0036A8D0;
}

typedef struct {
    u8 pad[0x7930];
    u16 cnt[0x100];
    u8 on[0x100];
} Tbl_001CCEB0;

static inline Tbl_001CCEB0 *tbl(void) {
    return (Tbl_001CCEB0 *)D_0036C710;
}

s32 btl_build_command_bits_001CCEB0(s32 a, u8 *b, u8 *c) {
    s32 n;
    s32 flag;
    s32 count;
    u16 *list;
    s32 id;
    s32 i;
    s32 j;
    s32 type;
    s32 kind;
    s32 num;
    u8 *q;
    s32 kind3;
    s32 k;
    u8 *p;
    id = save_get_player_job_001D1CD8(a);
    if (b) {
        u8 *p;
        i = 0;
        p = (u8 *)save_get_player_record_001D0A70(a);
        if (p && btl_is_chr_id_below_3_001C51C8(a) && !btl_is_special_job_id_001CE798(id, 1)) {
            i = 1;
            *(u16 *)b = *(u16 *)(p + 0x3E);
        }
        for (; i < 0x4A; i++) ((u16 *)b)[i] = 0;
    }
    if (cfg()[0x4B] && btl_is_chr_id_below_3_001C51C8(a)) btl_set_ability_bit_in_array_001CCD88(b, 0x4A, 0x3002, 1);
    if (c) {
        for (i = 0x49; i >= 0; i--) ((u16 *)c)[i] = 0;
    }
    list = (u16 *)btl_get_command_list_001CF8B8(a, 0x21, &n);
    count = btl_get_command_count_001CE640();
    for (i = 0; i < n; i++) {
        id = list[i];
        if (id != 0xFF) {
            btl_set_ability_bit_in_array_001CCD88(b, 0x4A, id, 1);
            p = (u8 *)btl_get_data_by_id_001CE088(id, 0);
            type = p[0xD] & 0xF8;
            if (type) {
                kind = p[0xE];
                num = *(u16 *)(p + 0x84);
                for (j = 0; j < count; j++) {
                    do {
                        id = j + 0x3000;
                        q = (u8 *)btl_get_data_by_id_001CE088(id, 0);
                    } while (0);
                    if (!(q[0xD] & 7) && q[0xF] == kind && ((u32)(kind - 0xB) >= 3 || num == *(u16 *)(q + 0x84)) && save_is_ability_learned_001D18C0(a, id)) btl_set_ability_bit_in_array_001CCD88(b, 0x4A, id, 1);
                }
            }
        }
    }
    if (!btl_is_chr_id_15_to_22_001C51B8(a)) {
        for (i = 0; i < count; i++) {
            p = (u8 *)btl_get_command_data_001CE618(i, 0);
            id = i + 0x3000;
            num = *(u16 *)(p + 0x84);
            type = p[0xD] & 0xF8;
            do {
            } while (0);
            kind3 = p[0xE];
            if (type) {
                flag = 0;
                for (k = 0; k < count; k++) {
                    q = (u8 *)btl_get_command_data_001CE618(k, 0);
                    if (btl_test_ability_bit_in_array_001CCE28(b, 0x4A, k) && !(q[0xD] & 7) && q[0xF] == kind3 && ((u32)(kind3 - 0xB) >= 3 || num == *(u16 *)(q + 0x84))) {
                        flag = 1;
                        break;
                    }
                }
                switch (kind3) {
                case 4: {
                    for (k = 0; k < 0x44; k++) {
                        if (tbl()->cnt[k] && tbl()->on[k]) {
                            flag = 1;
                            break;
                        }
                    }
                    break;
                }
                case 0x13:
                    btl_build_target_list_by_type_001E2F80(0x13, &flag);
                    if (flag) flag = 1;
                    break;
                }
                switch (type) {
                case 8:
                    break;
                case 0x10:
                    do { btl_set_ability_bit_in_array_001CCD88(b, 0x4A, id, flag); } while (0);
                    break;
                case 0x20:
                    if (flag) btl_set_ability_bit_in_array_001CCD88(c, 0x4A, id, 0);
                    else btl_set_ability_bit_in_array_001CCD88(c, 0x4A, id, 1);
                    break;
                }
            }
        }
    }
    return count;
}

s32 btl_get_command_group_001CD330(s32 a) {
    u8 *p = (u8 *)btl_get_command_data_001CE618(a, 0);
    s32 r;
    if (!(p[0xD] & 7)) { r = p[0xF];
    } else { r = (*(u32 *)(p + 0x10) >> 8) & 1 ? 0x16 : 0;
    } return r;
}

void btl_refresh_command_list_001CD380(s32 a, u8 *b) {
    s32 k = btl_get_chr_type_id_001CE4D8(a);
    s32 r;
    btl_clear_ply_win_entry_001CA6C8(a);
    r = btl_build_command_bits_001CCEB0(k, b + 0x374, b + 0x6C8);
    if (btl_is_chr_id_15_to_22_001C51B8(k)) { btl_add_learned_commands_001CD440(a, 3, r, 0);
    btl_add_learned_commands_001CD440(a, 4, btl_get_data_c114_count_001CE690(), 0);
    } else btl_add_learned_commands_001CD440(a, 3, r, 1);
    btl_sort_command_lists_001D9870(D_0036C5E8 + a * 0x138);
}

typedef struct {
    u8 pad[0x374];
    u16 bits[1];
} S001CD440;

static inline s32 bit_001CD440(S001CD440 *s, s32 i, s32 off) {
    return s->bits[i / 16 + off] & (1 << (i & 0xF));
}

static inline void add_001CD440(s32 a, s32 id, s32 d) {
    s32 n;
    u16 *list = (u16 *)btl_get_command_list_001CF8B8(a, d ? btl_get_command_group_001CD330(id) : 0, &n);
    s32 found;
    s32 j;

    if (list) {
        found = -1;
        for (j = 0; j < n; j++) {
            if (list[j] == 0xFF) {
                if (found < 0) found = j;
            }
            if (list[j] == id) {
                found = -1;
                break;
            }
        }
        if (found >= 0) list[found] = id;
    }
}

void btl_add_learned_commands_001CD440(s32 a, s32 b, s32 c, s32 d) {
    s32 off = 0x25;
    u8 *p = ((u8 *(*)(s32))btl_get_chr_001C5200)(a);
    s32 i;

    if (b != 4) off = 0;

    for (i = 0; i < c; i++) {
        if (bit_001CD440((S001CD440 *)p, i, off)) {
            add_001CD440(a, (b << 12) + i, d);
        }
    }
}

typedef struct {
    u8 pad0[0x1C];
    s32 x1C;
    s32 x20;
    s32 x24;
    s32 x28;
    u8 pad2C[0x2D - 0x2C];
    u8 stat[8];
    u8 pad35[0x50 - 0x35];
    u16 h50[3];
} Q_001CD5B0;

/* sub-struct at unit + 0x110 */
typedef struct {
    u8 pad0[0x2C];
    s32 x2C;
    s32 x30;
    s32 x34;
    s32 x38;
    u8 pad3C[2];
    u8 stat[8];
    s8 add[8];
    u8 pad4E[0x57 - 0x4E];
    u8 x57[5];
    s32 x5C;
    s32 x60;
    u8 a174[0x18];
    u8 a18C[0x18];
    u8 a1A4[0x18];
    u8 a1BC[0x18];
    u8 a1D4[0x18];
    u8 pad1EC[0x1A4 - 0xDC];
    s32 n2B4;
    u8 a2B8[0x18];
    s32 n2D0;
    u8 a2D4[0x18];
    s32 n2EC;
    u8 a2F0[0x18];
    u8 pad308[0x2F8 - 0x1F8];
    u16 h408[3];
    u16 x40E;
    u8 pad410[0x314 - 0x300];
    u8 x424;
    u8 pad425[2];
    u8 x427;
} S_001CD5B0;

typedef struct {
    u8 pad0[0x110];
    S_001CD5B0 s;
} T_001CD5B0;

static inline u8 is_001CD5B0(s32 cmd) {
    return btl_is_special_job_id_001CE798(cmd, 1) != 0;
}

void btl_init_player_chr_stats_from_save_001CD5B0(s32 id) {
    T_001CD5B0 *p = (T_001CD5B0 *)((u8 *(*)())btl_get_chr_001C5200)(id);
    S_001CD5B0 *b = &p->s;
    Q_001CD5B0 *q = (Q_001CD5B0 *)save_get_player_record_001D0A70(btl_get_chr_type_id_001CE4D8(id));
    s32 cmd = save_get_player_job_001D1CD8(id);
    u8 *v = (u8 *)btl_get_job_data_001CE7D8(id, cmd, 0);
    s32 i;
    b->x5C = q->x1C;
    b->x40E = *(u16 *)(v + 0xC);
    b->x60 = q->x20;
    b->x2C = q->x24;
    b->x30 = q->x28;
    b->x34 = q->x24;
    b->x38 = q->x28;
    b->stat[0] = clamp_int_001CAD08(q->stat[0] + b->add[0], 1, 0xFF);
    b->stat[1] = clamp_int_001CAD08(q->stat[1] + b->add[1], 1, 0xFF);
    b->stat[2] = clamp_int_001CAD08(q->stat[2] + b->add[2], 1, 0xFF);
    b->stat[3] = clamp_int_001CAD08(q->stat[3] + b->add[3], 1, 0xFF);
    b->stat[4] = clamp_int_001CAD08(q->stat[4] + b->add[4], 1, 0xFF);
    b->stat[5] = clamp_int_001CAD08(q->stat[7] + b->add[5], 1, 0xFF);
    b->stat[6] = clamp_int_001CAD08(q->stat[6] + b->add[6], 0, 0xFF);
    b->stat[7] = clamp_int_001CAD08(q->stat[5] + b->add[7], 1, 0xFF);
    b->x57[0] = 0;
    b->x57[1] = 0;
    b->x57[2] = 0;
    b->x57[3] = 0;
    b->x57[4] = 0;
    for (i = 0; i < 0x18; i++) {
        p->s.a174[i] = 0;
        p->s.a1BC[i] = 0;
    }
    for (i = 0; i < 0x18; i++) {
        p->s.a18C[i] = 0;
        p->s.a1A4[i] = 0;
        p->s.a1D4[i] = 0;
        p->s.a2B8[i] = 0;
        p->s.a2F0[i] = 0;
        p->s.a2D4[i] = 0;
    }
    b->x424 = 0;
    b->n2B4 = 0;
    b->n2EC = 0;
    b->n2D0 = 0;
    for (i = 0; i < 3; i++) p->s.h408[i] = q->h50[i];
    b->x427 = is_001CD5B0(cmd);
}

void btl_recalc_chr_001CD848(s32 a0, s32 b) {
    u8 id = a0;
    u8 *p;
    s32 s18, s19, s20, s21;
    if (btl_is_chr_normal_player_001CE4F8(id)) { p = btl_get_chr_001C5200(id);
    s18 = *(s32 *)(p + 0x16C);
    s20 = *(s32 *)(p + 0x13C);
    s19 = *(s32 *)(p + 0x170);
    s21 = *(s32 *)(p + 0x140);
    save_recalc_player_stats_001D0B68(id);
    btl_init_player_chr_stats_from_save_001CD5B0(id);
    btl_calc_max_two_damages_001FC140(id);
    btl_apply_equip_abilities_001CC908(id, p + 0x110);
    btl_refresh_command_list_001CD380(id, p);
    btl_clear_immune_status_001CAD68(id);
    btl_update_chr_hp_crisis_001DED28(p, 1);
    btl_recalc_chr_status_001DE838(id, 0xFF, 1, 1);
    if (b) { *(s32 *)(p + 0x16C) = scale_ratio_round_001D1018(s18, *(s32 *)(p + 0x13C), s20);
    *(s32 *)(p + 0x170) = scale_ratio_round_001D1068(s19, *(s32 *)(p + 0x140), s21);
    } else { *(s32 *)(p + 0x16C) = s18;
    *(s32 *)(p + 0x170) = s19;
    } btl_update_chr_hp_crisis_001DED28(p, 1);
    btl_recalc_chr_status_001DE838(id, 0xFF, 1, 1);
    btl_clamp_chr_hp_mp_001DEB90(id);
    btl_update_unit_status_001FAE38(id, -1);
    };
}

u8 *btl_get_chr_stat_block_001CD9B0(s32 a) {
    return ((u8 *(*)(s32))btl_get_chr_001C5200)(a) + 0x110;
}

s32 return_40_001CD9D0(void) {
    return 40;
}

s32 btl_get_chr_hp_001CD9D8(s32 arg0) {
    return *(s32 *)(btl_get_chr_001C5200(arg0) + 0x16c);
}

s32 btl_get_chr_mp_001CD9F8(s32 arg0) {
    return *(s32 *)(btl_get_chr_001C5200(arg0) + 0x170);
}

s32 btl_get_chr_byte_14e_001CDA18(s32 arg0) {
    return *(u8 *)(btl_get_chr_001C5200(arg0) + 0x14e);
}

s32 btl_get_chr_byte_150_001CDA38(s32 arg0) {
    return *(u8 *)(btl_get_chr_001C5200(arg0) + 0x150);
}

s32 btl_get_chr_max_hp_001CDA58(s32 arg0) {
    return *(s32 *)(btl_get_chr_001C5200(arg0) + 0x13c);
}

s32 btl_get_chr_max_mp_001CDA78(s32 arg0) {
    return *(s32 *)(btl_get_chr_001C5200(arg0) + 0x140);
}

s32 return_zero_001CDA98(void) {
    return 0;
}

s32 btl_get_chr_return_zero_001CDAA0(s32 a) {
    ((u8 *(*)(s32))btl_get_chr_001C5200)(a);
    return 0;
}

s32 btl_get_chr_return_one_001CDAC0(s32 a) {
    ((u8 *(*)(s32))btl_get_chr_001C5200)(a);
    return 1;
}

s32 btl_is_id_3_to_8_001CDAE0(s32 a0) {
    s32 a = a0 & 0xFF;
    s32 r = 0;
    if (a < 9) r = a >= 3;
    return r;
}

s32 btl_is_id_9_to_11_001CDB00(s32 a0) {
    s32 a = a0 & 0xFF;
    s32 r = 0;
    if (a < 0xC) r = a >= 9;
    return r;
}

s32 btl_is_enemy_id_001CDB20(s32 arg0) {
    return (u32)((arg0 & 0xFF) - 0xF) < 0x10;
}

typedef struct { u8 pad0[0x31]; u8 unk31[0x1F]; u8 unk50[0x1F]; u8 unk6F[0x20]; } S_001CDB30;
s32 btl_get_actor_hit_slot_001CDB30(s32 a, s32 b_, s32 *x, s32 *y) {
    u8 b = b_;
    u8 *base = btl_get_chr_head_command_001F1E98((u8)a);
    s32 u = ((S_001CDB30 *)base)->unk6F[b] - ((S_001CDB30 *)base)->unk50[b];
    s32 v = ((S_001CDB30 *)base)->unk31[b];
    if (x) {
        *x = u;
    }
    if (y) {
        *y = v;
    }
    return (s32)base;
}

void btl_calc_damage_for_pair_001CDBA8(s32 a0, s32 a1, s32 v, void *out) {
    u8 x = a0;
    u8 y = a1;
    u8 *p = btl_get_chr_001C5200(x);
    u8 *q = btl_get_chr_001C5200(y);
    u16 h = *(u16 *)((u8 *)v + 0xA4);
    s32 r = btl_get_data_by_id_001CE088(h, 0);
    btl_calc_command_result_001FB068(x, (u8 *)p, y, (u8 *)q, (u8 *)v, h, (u8 *)r, out, 1);
}

int abs(int);

s32 btl_get_max_abs_damage_001CDC58(s32 a, s32 b) {
    s32 v[3];
    s32 r;
    ((void (*)(s32, s32, s32 *, s32 *, s32 *))btl_preview_damage_001CDCC8)(a, b, &v[0], &v[1], &v[2]);
    r = v[0];
    if (abs(r) < abs(v[1])) {
        r = v[1];
    }
    if (abs(r) < abs(v[2])) {
        r = v[2];
    }
    return r;
}

typedef struct {
    u8 pad0[0x74];
    s32 unk74;
    s32 unk78;
    s32 unk7C;
} Buf_001CDCC8;

s32 btl_preview_damage_001CDCC8(s32 a0, s32 a1, s32 *o1, s32 *o2, s32 *o3) {
    Buf_001CDCC8 buf;
    s32 x;
    s32 y;
    s32 m1 = 0;
    s32 m2 = 0;
    s32 m3 = 0;
    s32 v = btl_get_actor_hit_slot_001CDB30(a0, a1, &x, &y);

    if (y == 0 && x != 0) {
        btl_calc_damage_for_pair_001CDBA8(a0, a1, v, &buf);
        m1 = buf.unk74;
        m2 = buf.unk78;
        m3 = buf.unk7C;
    }
    if (o1) *o1 = m1;
    if (o2) *o2 = m2;
    if (o3) *o3 = m3;
    return x;
}
extern s32 func_001CDCC8_0(void) __asm__("func_001CDCC8");

s32 btl_preview_damage_noargs_001CDD98(void) {
    s32 r = func_001CDCC8_0();
    return r;
}

s32 btl_preview_status_change_001CDDB8(s32 a0, s32 a1_, s32 *o1, s32 *o2, s32 unused, s32 *o3, s32 *o4) {
    u8 buf[0x80];
    s32 x;
    s32 y;
    s32 ret = 0;
    u8 a1 = a1_;
    u8 *p;
    s8 *q;
    s32 m0, m1, b0, b1, i, v;
    b0 = 0;
    p = btl_get_chr_001C5200(a1);
    m0 = *(s32 *)(p + 0x208);
    q = (s8 *)(p + 0x26C);
    for (i = 0;
    i < 24;
    i++) { if (q[i]) b0 |= 1 << i;
    } v = btl_get_actor_hit_slot_001CDB30(a0, a1, &x, &y);
    m1 = m0;
    b1 = b0;
    if (y == 0 && x != 0) { b1 = 0;
    btl_calc_damage_for_pair_001CDBA8(a0, a1, v, buf);
    m1 = *(s32 *)(buf + 0x34);
    { s8 *r = (s8 *)(buf + 0x38);
    for (i = 0;
    i < 24;
    i++) { if (r[i]) b1 |= 1 << i;
    } } } if (o1) *o1 = m1;
    if (o2) *o2 = b1;
    if (o3) *o3 = (m1 ^ m0) & m0;
    if (o4) *o4 = (b1 ^ b0) & b0;
    if (btl_chr_is_defeated_001C7948(a1) || (m1 & 1)) ret = 1;
    return ret;
}

s32 btl_get_hit_command_info_001CDF48(s32 a, s32 b, s32 c, s32 d, u8 *e) {
    s32 v[2];
    u8 *p = ((u8 *(*)(s32, s32, s32 *, s32 *))btl_get_actor_hit_slot_001CDB30)(a, b, &v[0], &v[1]);
    u8 *q = ((u8 *(*)(s32, s32))btl_get_data_by_id_001CE088)(*(u16 *)(p + 0xA4), 0);
    s32 x = q[0x27];
    if (c) {
        *(s32 *)c = x;
    }
    if (d) {
        *(s32 *)d = x;
    }
    if (e) {
        *(s32 *)e = v[0];
    }
    return v[1];
}

s32 btl_get_actor_byte_21_001CDFC0(u8 a) {
    s32 r = 0;
    u8 *p = btl_get_chr_head_command_001F1E98(a);
    if (p[0xB] == 3) r = p[0x21];
    return r;
}

s32 btl_is_actor_byte_18_set_001CE000(u8 a) {
    s32 r = 0;
    u8 *p = btl_get_chr_head_command_001F1E98(a);
    if (p[0xB] == 3) r = p[0x18] != 0;
    return r;
}

s32 return_zero_001CE048(void) {
    return 0;
}

void btl_get_bytes_36c3e2_001CE050(s32 *a, s32 *b, s32 *c) {
    if (a) *a = D_0036C3E2;
    if (b) *b = D_0036C3E3;
    if (c) *c = D_0036C3E4;
}

extern u8 D_0051B870[];
void btl_set_command_flags_001CE250();

s32 btl_get_data_by_id_001CE088(s32 id, void *out) {
    s32 kind = id >> 12;
    s32 *o = (s32 *)out;
    u8 *buf = D_0051B870;
    u16 *p;
    id &= 0xFFF;
    if (o != 0) {
        *o = 0;
    }
    switch (kind) {
    case 0:
        if (o != 0) {
            if (btl_get_chr_memory_001C5098() != 0) {
                *o = (s32)btl_get_chr_stat_block_001CD9B0(id);
            } else {
                *o = btl_get_player_base_record_001D0160(id);
            }
        }
        break;
    case 1:
        break;
    case 2:
        buf = (u8 *)btl_get_item_data_001CE6B8(id, o);
        break;
    case 3:
        buf = (u8 *)btl_get_command_data_001CE618(id, o);
        break;
    case 4:
        buf = (u8 *)btl_get_data_c114_001CE668(id, o);
        break;
    case 5:
        ((void (*)(u8 *, s32, s32, s32, s32, s32, s32, s32))btl_set_command_flags_001CE250)(buf, 1, 1, 1, 1, 1, 3, 1);
        p = (u16 *)btl_get_job_data_001CE7D8(-1, id, o);
        if (o != 0) {
            *o += *p;
        }
        break;
    case 6:
        p = (u16 *)btl_get_plate_data_001CE830(id, o);
        if (o != 0) {
            *o += *p;
        }
        break;
    case 7:
        if (o != 0) {
            *o = btl_get_important_item_string_001DFEC0(id);
        }
        break;
    case 8:
        p = (u16 *)btl_get_auto_ability_data_001CE6E0(id, o);
        if (o != 0) {
            *o += *p;
        }
        break;
    case 9:
        p = (u16 *)btl_get_accessory_data_001CE858(id, o);
        if (o != 0) {
            *o += *p;
        }
        break;
    case 10:
        p = (u16 *)btl_get_monster_progress_data_001CE880(id, o);
        if (o != 0) {
            *o += *p;
        }
        break;
    default:
        ((void (*)(u8 *, s32, s32, s32, s32, s32, s32, s32))btl_set_command_flags_001CE250)(buf, 0, 0, 0, 0, 0, 0, 0);
        break;
    }
    return (s32)buf;
}

typedef struct {
    u8 pad0[0x10];
    u32 f10;
    u32 f14;
} Flags1CE250;

void btl_set_command_flags_001CE250(Flags1CE250 *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) {
    if (p != NULL) {
        p->f14 = (p->f14 & 0xFEFFFFFF) | ((a & 1) << 24);
        p->f14 = (p->f14 & 0xFFBFFFFF) | ((b & 1) << 22);
        p->f10 |= 1;
        p->f10 = (p->f10 & 0xFFFFFFBF) | ((c & 1) << 6);
        p->f14 = (p->f14 & 0xFFDFFFFF) | ((d & 1) << 21);
        p->f14 = (p->f14 & 0xFDFFFFFF) | ((e & 1) << 25);
        p->f10 = (p->f10 & 0xFFFFFFF3) | ((f & 3) << 2);
        p->f14 = (p->f14 & 0xFF7FFFFF) | ((g & 1) << 23);
    }
}

u8 btl_get_chr_byte_410_001CE320(s32 a) {
    return ((u8 *(*)(s32))btl_get_chr_001C5200)(a)[0x410];
}

s32 btl_get_chr_bit_15e_7_001CE340(u8 arg0) {
    return (*(u16 *)(btl_get_chr_001C5200(arg0) + 0x15E) >> 7) & 1;
}

f32 btl_set_scale_percent_001CE368(u8 *a, f32 x) {
    x /= 100.0f;
    *(f32 *)(a + 0x80) = x;
    *(f32 *)(a + 0x84) = x;
    *(f32 *)(a + 0x88) = x;
    return x;
}

s32 btl_get_chr_bit_1ec_8_001CE390(u8 arg0) {
    return (*(u32 *)(btl_get_chr_001C5200(arg0) + 0x1EC) >> 8) & 1;
}

s32 btl_get_chr_bit_1ec_17_001CE3B8(u8 arg0) {
    return (*(u32 *)(btl_get_chr_001C5200(arg0) + 0x1EC) >> 17) & 1;
}

s32 btl_get_chr_dress_id_620_001CE3E0(u8 arg0) {
    return (*(u16 *)(btl_get_chr_001C5200(arg0) + 0x620) & 0xFFF) | 0x5000;
}

s32 btl_get_chr_dress_id_622_001CE408(u8 arg0) {
    return (*(u16 *)(btl_get_chr_001C5200(arg0) + 0x622) & 0xFFF) | 0x5000;
}

s32 btl_get_byte_36c43b_001CE430(void) {
    return D_0036C43B;
}

void btl_reset_player_lists_001CE440(void) {
    s32 i;
    s32 n;
    s16 *p;
    s32 j;
    s16 v = 0xFF;
    i = 0;
    do { p = btl_get_command_list_001CF8B8(i, 0x23, &n);
    if (p) for (j = 0; j < n; j++) *p++ = v;
    i++;
    } while (i < 0x17);
}

s32 btl_get_chr_type_id_001CE4D8(s32 arg0) {
    return *(u8 *)(btl_get_chr_001C5200(arg0) + 0x11);
}

s32 btl_is_chr_normal_player_001CE4F8(s32 a) {
    s32 r = 0;
    s32 i = btl_get_chr_type_id_001CE4D8(a);
    if (!btl_is_enemy_id_001CDB20(a)) r = !btl_is_chr_id_15_to_22_001C51B8(i);
    return r;
}

s32 btl_is_chr_special_type_001CE558(s32 a) {
    s32 r = 0;
    s32 i = btl_get_chr_type_id_001CE4D8(a);
    if (!btl_is_enemy_id_001CDB20(a)) r = btl_is_chr_id_15_to_22_001C51B8(i) != 0;
    return r;
}

s32 btl_get_exp_curve_data_001CE5B8(s32 a0, void *a1) {
    u8 a = a0;
    s32 r = 0;
    if (btl_is_chr_id_below_17_001C5198(a)) r = tbl_get_entry_by_id_001CA568(a, D_0036C118, a1);
    return r;
}

s32 btl_get_command_data_001CE618(s32 arg0, void *arg1) {
    s32 r = tbl_get_entry_by_id_001CA568(arg0 & 0xFFF, D_0036C110, arg1);
    return r;
}

s32 btl_get_command_count_001CE640(void) {
    s32 r = tbl_get_entry_count_001CA608(D_0036C110, 0);
    return r;
}

s32 btl_get_data_c114_001CE668(s32 arg0, void *arg1) {
    s32 r = tbl_get_entry_by_id_001CA568(arg0 & 0xFFF, D_0036C114, arg1);
    return r;
}

s32 btl_get_data_c114_count_001CE690(void) {
    s32 r = tbl_get_entry_count_001CA608(D_0036C114, 0);
    return r;
}

s32 btl_get_item_data_001CE6B8(s32 arg0, void *arg1) {
    s32 r = tbl_get_entry_by_id_001CA568(arg0 & 0xFFF, D_0036C11C, arg1);
    return r;
}

s32 btl_get_auto_ability_data_001CE6E0(s32 arg0, void *arg1) {
    s32 r = tbl_get_entry_by_id_001CA568(arg0 & 0xFFF, D_0036C120, arg1);
    return r;
}

s32 btl_get_job_index_001CE708(s32 a0, s32 a1) {
    s32 k = a1 & 0xFFF;
    s32 x = btl_map_part_to_player_id_001D09F0(a0);
    if (btl_is_chr_id_below_3_001C51C8(x)) { k = *(u16 *)(D_0036C5F0 + (k * 6 + x * 2));
    k &= 0xFFF;
    } return k;
}

s32 btl_get_job_kind_001CE770(s32 a) {
    s32 k = a & 0xFFF;
    k = *(u16 *)(D_0036C5F0 + k * 6);
    k &= 0xFFF;
    return k;
}
__asm__(".balign 8");

s32 btl_is_special_job_id_001CE798(s32 a, s32 b) {
    s32 r = 0;
    switch (a) { case 0x500F: case 0x5012: case 0x5015: r = 1;
    break;
    case 0x5010: case 0x5011: case 0x5013: case 0x5014: case 0x5016: case 0x5017: r = b != 0;
    break;
    } return r;
}

s32 btl_get_job_data_001CE7D8(s32 a0, s32 a1, s32 *a2) {
    s32 r = 0;
    u32 v = btl_get_job_index_001CE708(a0, a1);
    if (v < 0x20) r = tbl_get_entry_by_id_001CA568(v, D_0036C134, a2);
    return r;
}

s32 btl_get_plate_data_001CE830(s32 arg0, void *arg1) {
    s32 r = tbl_get_entry_by_id_001CA568(arg0 & 0xFFF, D_0036C138, arg1);
    return r;
}

s32 btl_get_accessory_data_001CE858(s32 arg0, void *arg1) {
    s32 r = tbl_get_entry_by_id_001CA568(arg0 & 0xFFF, D_0036C13C, arg1);
    return r;
}

u8 *btl_get_monster_progress_data_001CE880(s32 arg0, void *arg1) {
    u8 *r = (u8 *)tbl_get_entry_by_id_001CA568(arg0 & 0xFFF, D_0036C140, arg1);
    return r;
}

s32 return_zero_001CE8A8(void) {
    return 0;
}

s32 return_zero_001CE8B0(void) {
    return 0;
}

extern u8 D_00482010[];
extern u8 D_00482020[];
long ffx_get_total_vsync_count_00315588(void);

typedef struct { s32 w[0x18]; } Blk60_001CE8B8;
typedef struct { s32 w[0x1C]; } Blk70_001CE8B8;
typedef struct { u8 pad0[0x77DC]; s32 x77DC; u8 pad1[0xC]; u16 ids[8]; u8 vals[8]; u8 pad2[0x12C]; u16 a16[0x100]; u8 a8[0x140]; u16 b16[0x80]; u8 b8[0x80]; u8 pad3[0x3B0]; Blk70_001CE8B8 e[0x17]; } T_001CE8B8;
typedef struct { s32 (*f0)(s32, s32, s32, s32); s32 f4; s32 (*f8)(s32); s32 fC; s32 (*f10)(s32); s32 (*f14)(s32); } Vt_001CE8B8;

void save_init_party_data_001CE8B8(void) {
    u8 *a = D_0036C710;
    T_001CE8B8 *b;
    u16 *p;
    u8 *r;
    s32 x;
    s32 cnt;
    s32 n;
    s32 i;
    s32 j;
    s32 k;
    s32 h;
    u16 *list;
    u8 *src;
    u8 *dst;
    s32 vals;
    s32 a8;

    mem_clear_001D5968((s32)a, 0xD3E8);
    save_clear_all_monster_data_001D30A8();
    ((Vt_001CE8B8 *)mscd_get_env_00172340())->f10(0xD);
    h = ((Vt_001CE8B8 *)mscd_get_env_00172340())->f14(4);
    mem_set_next_alignment_00125AA8(0x40);
    r = (u8 *)mem_alloc_named_00126F68(h, 4, (s32)D_00482010, -1);
    ((Vt_001CE8B8 *)mscd_get_env_00172340())->f0(4, (s32)r, 0, 0);
    ((Vt_001CE8B8 *)mscd_get_env_00172340())->f8(0);
    *(Blk60_001CE8B8 *)(a + 0x77D0) = *(Blk60_001CE8B8 *)tbl_get_entry_by_id_001CA568(0, (s32)r, 0);
    mem_free_00127188((s32)r, 4);
    i = 0;
    h = ((Vt_001CE8B8 *)mscd_get_env_00172340())->f14(1);
    mem_set_next_alignment_00125AA8(0x40);
    r = (u8 *)mem_alloc_named_00126F68(h, 4, (s32)D_00482020, -1);
    ((Vt_001CE8B8 *)mscd_get_env_00172340())->f0(1, (s32)r, 0, 0);
    ((Vt_001CE8B8 *)mscd_get_env_00172340())->f8(0);
    n = tbl_get_entry_count_001CA608((s32)r, 0);
    for (; i < 0x17; i++) {
        if (i < n) {
            p = (u16 *)tbl_get_entry_by_id_001CA568(i, (s32)r, &x);
            ((T_001CE8B8 *)D_0036C710)->e[i] = *(Blk70_001CE8B8 *)p;
            if (btl_is_chr_id_below_9_001C51A8(i)) {
                for (j = 0; j < 0x1E; j++) {
                    list = menu_build_job_command_list_00204398(i, j, &cnt, 1);
                    for (k = 0; k < cnt; k++) save_set_ability_points_full_001D1860(i, list[k], 1);
                    btl_select_next_ability_to_learn_00205570(i, j);
                }
            }
            src = (u8 *)(x + *p);
            dst = (u8 *)btl_get_player_base_record_001D0160(i);
            for (j = 0; j < 0x28; j++) dst[j] = src[j];
        }
    }
    mem_free_00127188((s32)r, 4);
    b = (T_001CE8B8 *)D_0036C710;
    vals = (s32)b->vals;
    a8 = (s32)b->a8;
    rand_init_001BCC50(b->x77DC + (s32)ffx_get_total_vsync_count_00315588());
    for (i = 0, j = 0; i < 8; i++) {
        s32 id = b->ids[i];
        s32 v = *(u8 *)(i + vals);
        if (id != 0xFFFF && v > 0) {
            b->a16[j] = id;
            *(u8 *)(j + a8) = v;
            j++;
            bitarray_set_u16_001D34B0(id, (u16 *)save_get_item_flag_bits_374340_001D3738());
        }
    }
    for (; j < 0x44; j++) {
        ((T_001CE8B8 *)D_0036C710)->a16[j] = 0xFF;
        ((T_001CE8B8 *)D_0036C710)->a8[j] = 0;
    }
    for (j = 0; j < 0x80; j++) {
        ((T_001CE8B8 *)D_0036C710)->b16[j] = 0xFF;
        ((T_001CE8B8 *)D_0036C710)->b8[j] = 0;
    }
    config_set_bit15_001CF738(0);
    tk_init_save_work_001321D0();
    ((void (*)(void))ky_new_game_init_002F6F48)();
    ky_load_result_plate_resident_002F6CE0();
    save_normalize_party_lists_001D2810();
    save_load_all_monster_data_001D33B8();
    menu_build_member_order_00235ED8();
    save_recalc_all_players_001D0B18();
}

void save_reset_player_exp_001CEE40(void) {
    s32 i;
    for (i = 0;
    i < 0x17;
    i++) { u8 *p = (u8 *)save_get_player_record_001D0A70(i);
    *(s32 *)(p + 0x40) = 0;
    *(s32 *)(p + 0x14) = 0;
    btl_calc_level_001FF750(i);
    };
}

void save_reset_players_001CEE88(void) {
    s32 i;
    for (i = 0;
    i < 9;
    i++) save_set_player_joined_001D02E0(i, 1);
    save_update_party_ability_flags_001D14B8();
}

void save_set_max_stats_001CEEC8(void) {
    s32 i;
    u8 *p;
    for (i = 0;
    i < 0x17;
    i++) { p = (u8 *)save_get_player_record_001D0A70(i);
    *(s32 *)(p + 4) = 99999;
    *(s32 *)(p + 0x1C) = 99999;
    *(s32 *)(p + 8) = 9999;
    *(s32 *)(p + 0x20) = 9999;
    p[0xC] = 0xFF;
    p[0xD] = 0xFF;
    p[0xE] = 0xFF;
    p[0xF] = 0xFF;
    p[0x10] = 0xFF;
    p[0x11] = 0xFF;
    p[0x12] = 0xFF;
    p[0x13] = 0xFF;
    };
}

void save_give_all_abilities_3000_001CEF58(void) {
    s32 i, j;
    for (i = 0; i < 9; i++) {
        for (j = 0; j < 0x250; j++) {
            ((s32 (*)(s32, s32, s32))save_add_ability_points_001D1F78)(i, j + 0x3000, 0x270F);
        }
    }
}

void save_give_all_abilities_8000_001CEFC8(void) {
    s32 i, j;
    for (i = 0; i < 9; i++) {
        for (j = 0; j < 0x100; j++) {
            ((s32 (*)(s32, s32, s32))save_add_ability_points_001D1F78)(i, j + 0x8000, 0x270F);
        }
    }
}

typedef struct { u8 pad[0x7930]; u16 id[0x100]; u8 v[0x44]; } T_001CF040;

/* `slot` (first free entry) is computed but never used: it leaves no code of its own. */
void save_give_all_items_2000_001CF040(void) {
    s32 n = btl_get_item_count_c11c_001D3468();
    s32 i;

    for (i = 0; i < n; i++) {
        s32 id = i + 0x2000;
        s32 slot = -1;
        s32 j;

        for (j = 0; j < 0x44; j++) {
            if (((T_001CF040 *)D_0036C710)->id[j] == id) {
                ((T_001CF040 *)D_0036C710)->v[j] = 99;
                break;
            }
            if (((T_001CF040 *)D_0036C710)->id[j] == 0xFF && slot < 0) {
                slot = j;
            }
        }
        if (i >= 0) {
            ((T_001CF040 *)D_0036C710)->id[i] = id;
            ((T_001CF040 *)D_0036C710)->v[i] = 99;
        }
    }
}

typedef struct { u8 pad[0x7C70]; u16 id[0x80]; u8 v[0x80]; } T_001CF100;

/* `slot` (first free entry) is computed but never used: it leaves no code of its own. */
void save_give_all_items_9000_001CF100(void) {
    s32 n = btl_get_accessory_count_c13c_001D38E8();
    s32 i;

    for (i = 0; i < n; i++) {
        s32 id = i + 0x9000;
        s32 slot = -1;
        s32 j;

        for (j = 0; j < 0x80; j++) {
            if (((T_001CF100 *)D_0036C710)->id[j] == id) {
                ((T_001CF100 *)D_0036C710)->v[j] = 99;
                break;
            }
            if (((T_001CF100 *)D_0036C710)->id[j] == 0xFF && slot < 0) {
                slot = j;
            }
        }
        if (i >= 0) {
            ((T_001CF100 *)D_0036C710)->id[i] = id;
            ((T_001CF100 *)D_0036C710)->v[i] = 99;
        }
    }
}

typedef struct {
    u8 pad[0x7930];
    u16 ids[0x100];
    u8 flags[0x100];
} S_001CF1C8;

void save_fill_item_slots_3000_001CF1C8(void) {
    s32 i;
    for (i = 0; i < 0x44; i++) {
        ((S_001CF1C8 *)D_0036C710)->ids[i] = i + 0x3000;
        ((S_001CF1C8 *)D_0036C710)->flags[i] = 1;
    }
}

typedef struct { u8 pad[0x7930]; u16 ids[0x100]; u8 cnt[0x44]; } T_001CF208;

void save_add_all_items_001CF208(s32 n) {
    T_001CF208 *t = (T_001CF208 *)D_0036C710;
    s32 i;
    for (i = 0; i < 0x44; i++) {
        t->ids[i] = i + 0x2000;
        t->cnt[i] = clamp_int_001CAD08(t->cnt[i] + n, 0, 0x63);
    }
}

typedef struct {
    u8 pad[0x7930];
    u16 ids[0x100];
    u8 flags[0x100];
} S_001CF288;

void save_clear_item_slots_001CF288(void) {
    s32 i;
    for (i = 0; i < 0x44; i++) {
        ((S_001CF288 *)D_0036C710)->ids[i] = 0xFF;
        ((S_001CF288 *)D_0036C710)->flags[i] = 0;
    }
}

void save_set_gil_max_001CF2C8(void) {
    D_00373EE8 = 0x3B9AC99B;
}

void btl_set_party_hp_all_001CF2E0(s32 a0) {
    s32 i;
    u8 *p;
    if (btl_get_chr_memory_001C5098()) { for (i = 0;
    i < 9;
    i++) { if (btl_chr_is_defeated_001C7948(i) == 0) { p = ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
    if (a0) *(s32 *)(p + 0x16C) = 1;
    else *(s32 *)(p + 0x16C) = *(s32 *)(p + 0x13C);
    btl_update_unit_status_001FAE38(i, -1);
    } } };
}

void btl_set_enemy_hp_all_001CF370(s32 a0) {
    s32 i;
    u8 *p;
    if (btl_get_chr_memory_001C5098()) { for (i = 0xF;
    i < 0x1F;
    i++) { if (btl_chr_is_defeated_001C7948(i) == 0) { p = ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
    if (a0) *(s32 *)(p + 0x16C) = 1;
    else *(s32 *)(p + 0x16C) = *(s32 *)(p + 0x13C);
    btl_update_unit_status_001FAE38(i, -1);
    } } };
}

void save_set_all_flags_6000_001CF400(void) {
    s32 i;
    for (i = 0;
    i < 0x40;
    i++) save_set_plate_owned_001D1B38(i + 0x6000, 1);
}

void save_set_all_counts_5000_to_1_001CF440(void) {
    s32 i;
    for (i = 0;
    i < 0x1E;
    i++) save_set_count_5000_001D1A58(i + 0x5000, 1);
}

void save_clear_counts_5000_to_99_001CF480(void) {
    s32 i;
    for (i = 0;
    i < 0x1E;
    i++) save_set_count_5000_001D1A58(i + 0x5000, 0x63);
}

s32 config_get_bit0_001CF4C0(void) {
    return D_00373EE0 & 1;
}

void config_set_bit0_001CF4D0(s32 arg0) {
    D_00373EE0 = (D_00373EE0 & (u32)0xFFFFFFFE) | (arg0 & 1);
}

s32 config_get_bit1_001CF4F8(void) {
    return (D_00373EE0 >> 1) & 1;
}

void config_set_bit1_001CF510(s32 arg0) {
    D_00373EE0 = (D_00373EE0 & (u32)0xFFFFFFFD) | ((arg0 & 1) << 1);
}

s32 config_get_bit2_001CF538(void) {
    return (D_00373EE0 >> 2) & 1;
}

void config_set_bit2_001CF550(s32 arg0) {
    D_00373EE0 = (D_00373EE0 & (u32)0xFFFFFFFB) | ((arg0 & 1) << 2);
}

s32 config_get_bit3_001CF578(void) {
    return (D_00373EE0 >> 3) & 1;
}

void config_set_bit3_001CF590(s32 arg0) {
    D_00373EE0 = (D_00373EE0 & (u32)0xFFFFFFF7) | ((arg0 & 1) << 3);
}

s32 config_get_bits14_15_001CF5B8(void) {
    return (D_00373EE0 >> 14) & 3;
}

void config_set_bits14_15_001CF5D0(s32 arg0) {
    D_00373EE0 = (D_00373EE0 & (u32)0xFFFF3FFF) | ((arg0 & 3) << 14);
}

s32 config_get_bit11_001CF5F8(void) {
    return (D_00373EE0 >> 11) & 1;
}

void config_set_bit11_001CF610(s32 arg0) {
    D_00373EE0 = (D_00373EE0 & (u32)0xFFFFF7FF) | ((arg0 & 1) << 11);
}

s32 config_get_byte_373efb_001CF638(void) {
    u8 v = D_00373EFB;
    if (v >= 3) v = 1;
    return v;
}

void config_set_byte_373efb_001CF650(u32 arg0) {
    if (arg0 < 3) D_00373EFB = arg0;
}

s32 return_zero_001CF668(void) {
    return 0;
}

void btl_toggle_byte_1ba0_001CF670(void) {
    u8 *p = D_0036A8D0;
    p[0x1BA0] = (p[0x1BA0] + 1) & 1;
}

s32 config_is_region_type_other_001CF690(void) {
    s32 r = 0;
    switch (((s32 (*)(void))tk_sys_get_language_0031C688)()) {
    case 1:
        break;
    default:
        r = 1;
        break;
    case 6:
        break;
    }
    return r;
}

s32 btl_get_flag_36c470_status_001CF6D0(void) {
    return D_0036C470 ? 0 : -1;
}

s32 config_get_bit15_001CF6E8(void) {
    s32 v = tk_sys_get_language_0031C688();
    if (return_zero_001CF668() && v != 6) return (D_00373EE0 >> 15) & 1;
    return 0;
}

void config_set_bit15_001CF738(s32 a) {
    s32 s = tk_sys_get_language_0031C688();
    if (return_zero_001CF668() && s != 6) { D_00373EE0 = (D_00373EE0 & 0xFFFF7FFF) | ((a & 1) << 15);
    } else { D_00373EE0 &= 0xFFFF7FFF;
    };
}

s32 config_get_bit4_001CF7B8(void) {
    return (D_00373EE0 >> 4) & 1;
}

void config_set_bit4_001CF7D0(s32 arg0) {
    D_00373EE0 = (D_00373EE0 & (u32)0xFFFFFFEF) | ((arg0 & 1) << 4);
}

s32 config_get_bit5_001CF7F8(void) {
    return (D_00373EE0 >> 5) & 1;
}

void config_set_bit5_001CF810(s32 arg0) {
    D_00373EE0 = (D_00373EE0 & (u32)0xFFFFFFDF) | ((arg0 & 1) << 5);
}

s32 config_get_bit9_001CF838(void) {
    return (D_00373EE0 >> 9) & 1;
}

void config_set_bit9_001CF850(s32 arg0) {
    D_00373EE0 = (D_00373EE0 & (u32)0xFFFFFDFF) | ((arg0 & 1) << 9);
}

s32 config_get_bit6_001CF878(void) {
    return (D_00373EE0 >> 6) & 1;
}

void config_set_bit6_001CF890(s32 arg0) {
    D_00373EE0 = (D_00373EE0 & (u32)0xFFFFFFBF) | ((arg0 & 1) << 6);
}

extern u8 D_0036C6B0[];
extern u8 D_0036C6D0[];
extern u8 D_0036C6F0[];
s32 menu_build_accessory_command_list_00204550();
s32 menu_build_equip_command_list_002046F0();
s32 menu_build_extra_command_list_002048B0();
s32 menu_build_group_command_list_002050E0();
extern u8 D_0036BF9C[];

/* Character-list scratch buffers inside D_0036A8D0. */
typedef struct {
    u8 pad0[0x1900];
    u16 a1900[3];
    u16 a1906[3];
    u16 a190C[3];
    u16 a1912[1];
    u16 a1914[0xC0];
    u16 a1A94[0x20];
    u8 pad1AD4[0x1B12 - 0x1AD4];
    u8 party[3];
} CharLists;

s16 *btl_get_command_list_001CF8B8(s32 a, s32 b, s32 *out) {
    s32 cnt;
    s32 n = a & 0xFF;
    u16 *r;
    s32 id;
    s32 j;
    s32 k;
    s32 found;
    u8 *p;

    if (!btl_is_chr_id_001C5188(n)) n = 0;
    r = (u16 *)(D_0036C5E8 + n * 0x138);
    cnt = 0x10;
    id = save_get_player_job_001D1CD8(n);
    switch (b) {
    case 1:
        r = (u16 *)(D_0036C5E8 + n * 0x138 + 0x28);
        cnt = 0xE;
        break;
    case 2:
        r = (u16 *)(D_0036C5E8 + n * 0x138 + 0x44);
        cnt = 0x10;
        break;
    case 3:
        r = (u16 *)(D_0036C5E8 + n * 0x138 + 0x64);
        cnt = 0x10;
        break;
    case 4:
    case 5:
        r = (u16 *)D_00374040;
        cnt = 0x44;
        break;
    case 6:
        r = (u16 *)(D_0036C5E8 + n * 0x138 + 0x84);
        cnt = 0xC;
        break;
    case 7:
        r = (u16 *)(D_0036C5E8 + n * 0x138 + 0x9C);
        cnt = 0x10;
        break;
    case 8:
        r = (u16 *)(D_0036C5E8 + n * 0x138 + 0xBC);
        cnt = 0xC;
        break;
    case 9:
        r = (u16 *)(D_0036C5E8 + n * 0x138 + 0xD4);
        cnt = 0xC;
        break;
    case 10:
        r = (u16 *)(D_0036C5E8 + n * 0x138 + 0xEC);
        cnt = 0x8;
        break;
    case 11:
        r = (u16 *)(D_0036C5E8 + n * 0x138 + 0xFC);
        cnt = btl_get_job_array_byte_001D0128(n, id, D_0036C6B0);
        break;
    case 12:
        r = (u16 *)(D_0036C5E8 + n * 0x138 + 0x110);
        cnt = btl_get_job_array_byte_001D0128(n, id, D_0036C6D0);
        break;
    case 13:
        r = (u16 *)(D_0036C5E8 + n * 0x138 + 0x124);
        cnt = btl_get_job_array_byte_001D0128(n, id, D_0036C6F0);
        break;
    case 16:
        r = ((CharLists *)D_0036A8D0)->a1A94;
        cnt = 0x20;
        for (n = 0; n < 0x20; n++) ((CharLists *)D_0036A8D0)->a1A94[n] = 0x5000 + n;
        break;
    case 22:
        r = (u16 *)(D_0036C5E8 + n * 0x138 + 0x20);
        cnt = 0x4;
        break;
    case 17:
        r = ((CharLists *)D_0036A8D0)->a1900;
        cnt = 0x1F;
        n = 0;
        j = 0;
        for (; n < 9; n++) {
            if (((s8 *(*)(s32))btl_get_chr_001C5200)(n)[0x13]) r[j++] = n;
        }
        for (; j < 0x1F; j++) r[j] = 0xFF;
        break;
    case 18:
        r = ((CharLists *)D_0036A8D0)->a1906;
        cnt = 0x1F;
        j = 0;
        for (n = 0; n < 3; n++) {
            s32 k = ((CharLists *)D_0036A8D0)->party[n];
            p = btl_get_chr_001C5200(k);
            if (k != 0xFF && *(s8 *)(p + 0x13) && !*(s8 *)(p + 0x153A) && (*(u32 *)(p + 0x152C) & 0xFF00FF)) r[j++] = k;
        }
        for (n = 0; n < 9; n++) {
            p = ((u8 *(*)(s32))btl_get_chr_001C5200)(n);
            if (*(s8 *)(p + 0x13) && !*(s8 *)(p + 0x153A) && (*(u32 *)(p + 0x152C) & 0xFF00FF)) {
                found = 1;
                for (k = 0; k < j; k++) {
                    if (r[k] == n) {
                        found = 0;
                        break;
                    }
                }
                if (found) r[j++] = n;
            }
        }
        for (; j < 0x1F; j++) r[j] = 0xFF;
        break;
    case 24:
        r = ((CharLists *)D_0036A8D0)->a190C;
        cnt = 0x1F;
        j = 0;
        for (n = 0; n < 3; n++) {
            s32 k = ((CharLists *)D_0036A8D0)->party[n];
            p = btl_get_chr_001C5200(k);
            if (k != 0xFF && *(s8 *)(p + 0x153D) && *(s8 *)(p + 0x13) && !*(s8 *)(p + 0x153A) && (*(u32 *)(p + 0x152C) & 0xFF00FF)) r[j++] = k;
        }
        for (n = 0; n < 9; n++) {
            p = ((u8 *(*)(s32))btl_get_chr_001C5200)(n);
            if (*(s8 *)(p + 0x153D) && *(s8 *)(p + 0x13) && !*(s8 *)(p + 0x153A) && (*(u32 *)(p + 0x152C) & 0xFF00FF)) {
                found = 1;
                for (k = 0; k < j; k++) {
                    if (r[k] == n) {
                        found = 0;
                        break;
                    }
                }
                if (found) r[j++] = n;
            }
        }
        for (; j < 0x1F; j++) r[j] = 0xFF;
        break;
    case 20:
        r = ((CharLists *)D_0036A8D0)->a1914;
        cnt = 0x10;
        n = 0xF;
        j = 0;
        for (; n < 0x1F; n++) {
            p = ((u8 *(*)(s32))btl_get_chr_001C5200)(n);
            if (*(s8 *)(p + 0x13) && !*(s8 *)(p + 0x153A) && (*(u32 *)(p + 0x152C) & 0xFF00FF) && *(s8 *)(p + 0x153E) && !btl_chr_is_defeated_001C7948(n)) ((CharLists *)D_0036A8D0)->a1914[j++] = n;
        }
        for (; j < 0x10; j++) ((CharLists *)D_0036A8D0)->a1914[j] = 0xFF;
        break;
    case 14:
    case 15:
        r = ((CharLists *)D_0036A8D0)->a1912;
        cnt = 1;
        break;
    case 25:
        r = (u16 *)menu_build_job_command_list_00204398(n, id, &cnt, 0);
        break;
    case 26:
        r = (u16 *)menu_build_job_command_list_00204398(n, id, &cnt, 1);
        break;
    case 27:
        r = (u16 *)((u16 *(*)(s32, s32 *, s32))menu_build_accessory_command_list_00204550)(n, &cnt, 0);
        break;
    case 28:
        r = (u16 *)((u16 *(*)(s32, s32 *, s32))menu_build_accessory_command_list_00204550)(n, &cnt, 1);
        break;
    case 29:
        r = (u16 *)((u16 *(*)(s32, s32 *, s32))menu_build_equip_command_list_002046F0)(n, &cnt, 0);
        break;
    case 30:
        r = (u16 *)((u16 *(*)(s32, s32 *, s32))menu_build_equip_command_list_002046F0)(n, &cnt, 1);
        break;
    case 31:
        r = (u16 *)menu_build_item_command_list_00204C50(n, &cnt);
        break;
    case 32:
        r = (u16 *)((u16 *(*)(s32, s32 *, s32))menu_build_command_list_by_type_00204A30)(n, &cnt, 8);
        break;
    case 33:
        r = (u16 *)((u16 *(*)(s32, s32 *, s32))menu_build_command_list_by_type_00204A30)(n, &cnt, 3);
        break;
    case 34:
        r = (u16 *)menu_build_field_command_list_00204E90(n, &cnt);
        break;
    case 35:
        if (btl_is_chr_id_below_17_001C5198(n)) {
            r = (u16 *)(D_0036BF9C + n * 16);
            cnt = 8;
        }
        break;
    case 36:
        r = (u16 *)((u16 *(*)(s32, s32, s32 *))menu_build_group_command_list_002050E0)(n, 1, &cnt);
        break;
    case 39:
        r = (u16 *)((u16 *(*)(s32, s32 *, s32))menu_build_command_list_by_type_for_unit_00204C10)(n, &cnt, 8);
        break;
    case 40:
        r = (u16 *)((u16 *(*)(s32, s32 *, s32))menu_build_command_list_by_type_for_unit_00204C10)(n, &cnt, 3);
        break;
    case 41:
        r = (u16 *)((u16 *(*)(s32, s32 *, s32))menu_build_extra_command_list_002048B0)(n, &cnt, 1);
        if (out) *out = cnt;
        return (s16 *)r;
    }
    if (out) *out = cnt;
    return (s16 *)r;
}

s32 btl_get_job_array_byte_001D0128(s32 arg0, s32 arg1, u8 *arg2) {
    s32 r = 0;
    if (arg2) r = arg2[btl_get_job_index_001CE708(arg0, arg1)];
    return r;
}

s32 btl_get_player_base_record_001D0160(s32 a) {
    u8 *b = D_0037907C;
    s32 r = 0;
    if (btl_is_chr_id_below_17_001C5198(a)) r = (s32)(a * 0x28 + b);
    return r;
}

static inline u8 *ent_001D01B8(u8 *b) { return b + 0x398; }
s32 btl_get_player_base_record_alt_001D01B8(s32 a) {
    u8 *b = ent_001D01B8(D_0037907C);
    s32 r = 0;
    if (btl_is_chr_id_below_17_001C5198(a)) r = (s32)(a * 0x28 + b);
    return r;
}

s32 return_40_001D0210(void) {
    return 40;
}

s32 save_is_player_joined_001D0218(s32 arg0) {
    u8 a = arg0;
    s32 r = 0;
    u8 *p = (u8 *)save_get_player_record_001D0A70(a);
    if (p) r = p[0x2C] & 1;
    return r;
}

s32 save_get_player_flag_bit4_001D0258(s32 arg0) {
    u8 a = arg0;
    s32 r = 0;
    u8 *p = (u8 *)save_get_player_record_001D0A70(a);
    if (p) r = (p[0x2C] >> 4) & 1;
    return r;
}

void save_set_player_flag_bit4_001D0298(s32 arg0, s32 b) {
    u8 a = arg0;
    u8 *p = (u8 *)save_get_player_record_001D0A70(a);
    if (p) p[0x2C] = (p[0x2C] & 0xEF) | ((b & 1) << 4);
}

void save_set_player_joined_001D02E0(s32 a0, s32 a1) {
    u8 *p;
    p = ((u8 *(*)(u8))save_get_player_record_001D0A70)(a0);
    if (p) { a1 &= 1;
    if (a1) { ((struct B2C_001D02E0 *)(p + 0x2C))->b0 = a1;
    ((struct B2C_001D02E0 *)(p + 0x2C))->b4 = a1;
    } else { ((struct B2C_001D02E0 *)(p + 0x2C))->b0 = 0;
    } save_load_all_monster_data_001D33B8();
    save_normalize_party_lists_001D2810();
    meswin_load_party_portraits_00220520();
    save_update_party_ability_flags_001D14B8();
    };
}

void save_validate_party_slots_001D0368(void) {
    s32 p = (s32)save_get_party_slots_001D15B0(0);
    s32 e = p + 3;
    do { if (!btl_is_chr_id_below_3_001C51C8(*(u8 *)p)) *(u8 *)p = 0xFF;
    p++;
    } while (p < e);
}

s32 save_set_party_slot_001D03C8(s32 a, s32 slot) {
    s32 ret = 0;
    s32 idx = -1;
    u8 *p;
    s32 i;

    save_validate_party_slots_001D0368();
    p = (u8 *)save_get_party_slots_001D15B0(0);
    if (!btl_is_chr_id_below_3_001C51C8(a)) a = 0xFF;
    if (save_is_player_joined_001D0218(a)) {
        for (i = 0; i < 3; i++) {
            if (p[i] == a) {
                idx = i;
                break;
            }
        }
    }
    if (slot >= 0) {
        u8 *q = p + slot;
        s32 none = 0xFF;
        s32 old = *q;
        if (a != none && save_get_player_flag_bit2_001D0568(a)) goto end;
        if (old != none && save_get_player_flag_bit2_001D0568(old)) goto end;
        ret = 1;
        if (idx >= 0) p[idx] = old;
        *q = a;
    }
end:
    return ret;
}

s32 save_get_player_flag_bit1_001D04E0(s32 arg0) {
    u8 a = arg0;
    s32 r = 0;
    u8 *p = (u8 *)save_get_player_record_001D0A70(a);
    if (p) r = (p[0x2C] >> 1) & 1;
    return r;
}

void save_set_player_flag_bit1_001D0520(s32 arg0, s32 b) {
    u8 a = arg0;
    u8 *p = (u8 *)save_get_player_record_001D0A70(a);
    if (p) p[0x2C] = (p[0x2C] & 0xFD) | ((b & 1) << 1);
}

s32 save_get_player_flag_bit2_001D0568(s32 arg0) {
    u8 a = arg0;
    s32 r = 0;
    u8 *p = (u8 *)save_get_player_record_001D0A70(a);
    if (p) r = (p[0x2C] >> 2) & 1;
    return r;
}

void save_set_player_flag_bit2_001D05A8(s32 arg0, s32 b) {
    u8 a = arg0;
    u8 *p = (u8 *)save_get_player_record_001D0A70(a);
    if (p) p[0x2C] = (p[0x2C] & 0xFB) | ((b & 1) << 2);
}

void save_get_party_members_001D05F0(s32 *a, s32 *b, s32 *c) {
    if (a) *a = D_00373EF8[0];
    if (b) *b = D_00373EF8[1];
    if (c) *c = D_00373EF8[2];
}

void save_set_party_members_001D0628(s32 a, s32 b, s32 c) {
    save_set_party_slot_001D03C8(a, 0);
    save_set_party_slot_001D03C8(b, 1);
    save_set_party_slot_001D03C8(c, 2);
}

void *save_get_data_ptr_001D0670(void) {
    return &D_0036C710;
}

void save_copy_party_from_btl_001D0680(void) {
    s32 i;
    for (i = 0;
    i < 3;
    i++) D_00373EF8[i] = (&D_0036C3E2)[i];
}

void save_sync_all_player_status_001D06C0(void) {
    s32 i;
    for (i = 0;
    i < 9;
    i++) save_write_back_player_status_001D06F8(i);
}

void save_write_back_player_status_001D06F8(s32 a0) {
    u8 *p;
    u8 *q;
    s32 a;
    s32 b;
    s32 f;
    s32 b0;
    s32 b1;
    p = ((u8 *(*)(s32))btl_get_chr_001C5200)(a0) + 0x110;
    q = (u8 *)save_get_player_record_001D0A70(a0);
    if (D_0036A91E == 0) { a = *(s32 *)(p + 0x5C);
    b = *(s32 *)(p + 0x60);
    *(s32 *)(q + 0x4C) = 0;
    f = *(s32 *)(p + 0xF8);
    b0 = f & 1;
    if (b0) { f = 0;
    a = 0;
    } else if (a <= 0) { a = 1;
    } b1 = (f >> 1) & 1;
    if (b1) f = 0;
    *(s32 *)(q + 0x1C) = a;
    *(s32 *)(q + 0x20) = b;
    *(u32 *)(q + 0x4C) = ((((((((((((*(u32 *)(q + 0x4C) & 0xFFFFFFFE) | b0) & 0xFFFFFFFD) | (b1 << 1)) & 0xFFFFFFF7) | (f & 8)) & 0xFFFFFFEF) | (f & 0x10)) & 0xFFFFFFDF) | (f & 0x20)) & 0xFFFEFFFF) | (f & 0x10000));
    } *(s32 *)(q + 0x1C) = clamp_int_001CAD08(*(s32 *)(q + 0x1C), 0, *(s32 *)(q + 0x24));
    *(s32 *)(q + 0x20) = clamp_int_001CAD08(*(s32 *)(q + 0x20), 0, *(s32 *)(q + 0x28));
}

void btl_reset_special_job_party_001D0830(void) {
    s32 i;
    for (i = 0;
    i < 3;
    i++) { ((void (*)(s32))btl_get_chr_001C5200)(i);
    if (btl_is_special_job_id_001CE798(save_get_player_job_001D1CD8(i), 1)) ky_return_normal_job_002F2EF8(i);
    if (btl_is_special_job_id_001CE798(save_get_player_job_001D1CD8(i), 1)) save_set_player_job_001D1C78(i, 0x5001);
    };
}

s32 save_get_value_373ef4_001D08B0(void) {
    return D_00373EF4;
}

void *save_get_plate_save_data_ptr_001D08C0(void) {
    return &D_00372900;
}

s32 return_zero_001D08D0(void) {
    return 0;
}

void *save_get_ptr_3736e0_001D08D8(void) {
    return &D_003736E0;
}

s32 save_get_gil_001D08E8(void) {
    return D_00373EE8;
}

void save_set_gil_001D08F8(s32 arg0) {
    if (arg0 < 0) arg0 = 0;
    if (arg0 > 999999999) arg0 = 999999999;
    D_00373EE8 = arg0;
}

s32 save_spend_gil_001D0920(s32 a) {
    u8 *p = D_0036C710;
    s32 r = -1;
    s32 v = *(s32 *)(p + 0x77D8) - a;
    if (v >= 0) { *(s32 *)(p + 0x77D8) = v;
    r = 0;
    } save_set_gil_001D08F8(*(s32 *)(p + 0x77D8));
    return r;
}

s32 btl_resolve_owner_player_id_001D0968(s32 a) {
    a &= 0xFF;
    if (btl_is_chr_id_below_9_001C51A8(a)) {
        switch (save_get_player_job_001D1CD8(a)) {
        case 0x5010:
        case 0x5013:
        case 0x5016:
            a = ((s32 (*)(s32, s32))btl_get_party_part_id_001C52C8)(a, 0);
            break;
        case 0x5011:
        case 0x5014:
        case 0x5017:
            a = ((s32 (*)(s32, s32))btl_get_party_part_id_001C52C8)(a, 1);
            break;
        }
    }
    return a;
}

s32 btl_map_part_to_player_id_001D09F0(s32 a) {
    a &= 0xFF;
    switch (a) { case 3: case 4: a = 0;
    break;
    case 5: case 6: a = 1;
    break;
    case 7: case 8: a = 2;
    break;
    } return a;
}

u8 btl_get_chr_model_owner_001D0A38(u8 arg0) {
    u8 r = btl_get_chr_001C5200(arg0)[0x24];
    if (r == 0xFF) r = arg0;
    return r;
}

/* K&R definition: keeps callers that pass their own first argument through unprototyped */
s32 save_get_player_record_001D0A70(arg0)
    s32 arg0;
{
    u8 a = arg0;
    s32 r = 0;
    if (btl_is_chr_id_below_17_001C5198(a)) r = (s32)(D_003748B0 + a * 0x70);
    return r;
}

s32 save_get_owner_player_record_001D0AC0(void) {
    s32 i = ((s32 (*)(void))btl_resolve_owner_player_id_001D0968)();
    s32 r = 0;
    if (btl_is_chr_id_below_17_001C5198(i)) r = (s32)(D_003748B0 + i * 0x70);
    return r;
}

void save_recalc_all_players_001D0B18(void) {
    s32 i;
    D_0036A8D0[0x100B] = 1;
    D_0036A8D0[0x100C] = 0;
    for (i = 0;
    i < 0x17;
    i++) save_recalc_player_stats_001D0B68(i);
}

static inline s32 scale_001D0B68(s32 v, s32 b, s32 d) {
    return v * (b + d) / d;
}

static inline s32 pct_001D0B68(s32 v, s32 b, s32 d) {
    return v * b / d;
}

void save_calc_growth_stats_001D10B8(s32, s32, s32, u8 *, s32 *);
extern u8 D_0036B8DB;
extern u8 D_0036B8DC;

void save_recalc_player_stats_001D0B68(s32 id) {
    s32 a[10];
    s32 buf[20];
    s32 count;
    u8 *p;
    u16 *flags;
    s32 i;
    s32 j;
    s32 m;
    s32 f;
    s32 r;
    s32 w;
    s32 old24;
    s32 old28;
    u16 *t;
    u16 *s;
    p = (u8 *)save_get_player_record_001D0A70(id);
    if (p) {
    flags = (u16 *)(p + 0x50);
    old24 = *(s32 *)(p + 0x24);
    old28 = *(s32 *)(p + 0x28);
    for (i = 0; i < 10; i++) a[i] = 0;
    r = btl_calc_level_001FF750(id);
    w = save_get_player_job_001D1CD8(id);
    save_calc_growth_stats_001D10B8(id, r, w, p, a);
    for (i = 2; i >= 0; i--) flags[i] = 0;
    t = (u16 *)btl_get_command_list_001CF8B8(id, 0x20, &count);
    for (i = 0; i < count; i++) {
    u16 v = t[i];
    if (v != 0 && v != 0xFF) {
    s = (u16 *)(btl_get_auto_ability_data_001CE6E0(v, 0) + 0xA4);
    for (j = 0; j < 3; j++) flags[j] |= s[j];
    }
    }
    ((void (*)(s32, s32, u16 *, s32, s32 *))btl_sum_equipment_stat_bonuses_001FF9B0)(id, w, t, count, buf);
    if (btl_is_special_job_id_001CE798(w, 1)) {
    for (i = 0; i < 10; i++) a[i] = scale_001D0B68(a[i], buf[10 + i], 0x19);
    }
    for (i = 0; i < 10; i++) {
    if (i < 2) a[i] += pct_001D0B68(a[i], buf[i], 100);
    else a[i] += buf[i];
    }
    m = 9999;
    if ((*(u16 *)(p + 0x50) >> 14) & 1) m = 99999;
    *(s32 *)(p + 0x24) = clamp_int_001CAD08(a[0], 0, m);
    m = 999;
    if (*(u16 *)(p + 0x50) >> 15) m = 9999;
    *(s32 *)(p + 0x28) = clamp_int_001CAD08(a[1], 0, m);
    p[0x2D] = clamp_int_001CAD08(a[2], 1, 0xFF);
    p[0x2E] = clamp_int_001CAD08(a[3], 1, 0xFF);
    p[0x2F] = clamp_int_001CAD08(a[4], 1, 0xFF);
    p[0x30] = clamp_int_001CAD08(a[5], 1, 0xFF);
    p[0x31] = clamp_int_001CAD08(a[6], 1, 0xFF);
    p[0x34] = clamp_int_001CAD08(a[9], 1, 0xFF);
    p[0x33] = clamp_int_001CAD08(a[8], 0, 0xFF);
    p[0x32] = clamp_int_001CAD08(a[7], 1, 0xFF);
    f = 0;
    if (*(u16 *)(p + 0x56) != w) f = 1;
    ((void (*)(s32, s32, s32, s32))save_set_player_hp_mp_scaled_001D0F48)(id, old24, old28, f);
    *(u16 *)(p + 0x56) = w;
    if (save_is_player_joined_001D0218(id)) {
    if ((*(u16 *)(p + 0x52) >> 13) & 1) D_0036B8DB = 0;
    if ((*(u16 *)(p + 0x50) >> 6) & 1) D_0036B8DC = 1;
    }
    }
}

void save_set_player_hp_mp_scaled_001D0F48(u8 a, s32 b, s32 c, s32 d) {
    u8 *p = (u8 *)save_get_player_record_001D0A70(a);
    s32 w20 = *(s32 *)(p + 0x24);
    s32 w22 = *(s32 *)(p + 0x28);
    s32 x = *(s32 *)(p + 0x1C);
    s32 y = *(s32 *)(p + 0x20);
    if (d) { x = scale_ratio_round_001D1018(x, w20, b);
    y = scale_ratio_round_001D1068(y, w22, c);
    } *(s32 *)(p + 0x1C) = clamp_int_001CAD08(x, 0, w20);
    *(s32 *)(p + 0x20) = clamp_int_001CAD08(y, 0, w22);
}

s32 scale_ratio_round_001D1018(s32 a, s32 b, s32 c) {
    s32 v = a;
    if (c <= 0) c = 1;
    a = (v * b + c / 2) / c;
    if (a <= 0 && v > 0) a = v;
    return a;
}
__asm__(".balign 8");

s32 scale_ratio_round_001D1068(s32 a, s32 b, s32 c) {
    s32 v = a;
    if (c <= 0) c = 1;
    a = (v * b + c / 2) / c;
    if (a <= 0 && v > 0) a = v;
    return a;
}
__asm__(".balign 8");

typedef struct {
    u8 pad[0xE];
    u8 hp[3];
    u8 mp[3];
    u8 st[8][5];
} Growth;

static inline s32 calcHp(s32 lvl, Growth *g) {
    return lvl * g->hp[0] - lvl * lvl * 10 / g->hp[1] + g->hp[2];
}

static inline s32 calcMp(s32 lvl, Growth *g) {
    return lvl * g->mp[0] / 10 - lvl * lvl / g->mp[1] + g->mp[2];
}

static inline s32 calcStat(s32 lvl, Growth *g, s32 i) {
    return lvl * g->st[i][0] / 10 + lvl / g->st[i][1] + g->st[i][2] - lvl * lvl / 16 / g->st[i][3] / g->st[i][4];
}

void save_calc_growth_stats_001D10B8(s32 a0, s32 lvl, s32 a2, u8 *bonus, s32 *out) {
    Growth *r;

    if (bonus != NULL) {
        out[0] += *(s32 *)(bonus + 4);
        out[1] += *(s32 *)(bonus + 8);
        out[2] += bonus[0xC];
        out[3] += bonus[0xD];
        out[4] += bonus[0xE];
        out[5] += bonus[0xF];
        out[6] += bonus[0x10];
        out[9] += bonus[0x11];
        out[8] += bonus[0x12];
        out[7] += bonus[0x13];
    }
    r = (Growth *)btl_get_job_data_001CE7D8(a0, a2, 0);
    if (r != NULL) {
        out[0] += calcHp(lvl, r);
        out[1] += calcMp(lvl, r);
        out[2] = calcStat(lvl, r, 0);
        out[3] = calcStat(lvl, r, 1);
        out[4] = calcStat(lvl, r, 2);
        out[5] = calcStat(lvl, r, 3);
        out[6] = calcStat(lvl, r, 4);
        out[8] = calcStat(lvl, r, 5);
        out[7] = calcStat(lvl, r, 6);
        out[9] = calcStat(lvl, r, 7);
    }
}

u8 save_update_party_ability_flags_001D14B8(void) {
    s32 i;
    u8 *o;
    D_0036A8D0[0x100B] = 1;
    D_0036A8D0[0x100C] = 0;
    for (i = 0;
    i < 0x17;
    i++) { if (save_is_player_joined_001D0218(i)) { o = (u8 *)save_get_player_record_001D0A70(i);
    if ((*(u16 *)(o + 0x52) >> 13) & 1) { D_0036A8D0[0x100B] = 0;
    } if ((*(u16 *)(o + 0x50) >> 6) & 1) { D_0036A8D0[0x100C] = 1;
    } } } return D_0036A8D0[0x100B];
}

s32 return_zero_001D1568(void) {
    return 0;
}

s32 return_one_001D1570(void) {
    return 1;
}

void *config_get_ptr_001D1578(void) {
    return &D_00373EE0;
}

s32 return_zero_001D1588(void) {
    return 0;
}

void *save_get_ptr_373f40_001D1590(void) {
    return &D_00373F40;
}

void *save_get_ptr_373fc0_001D15A0(void) {
    return &D_00373FC0;
}

void *save_get_party_slots_001D15B0(s32 *arg0) {
    void *r = D_00373EF8;
    if (arg0) *arg0 = 3;
    return r;
}

void *save_get_reserve_slots_001D15D0(s32 *arg0) {
    void *r = D_00379AD8;
    if (arg0) *arg0 = 0xE;
    return r;
}

s32 return_zero_001D15F0(void) {
    return 0;
}

s32 save_get_player_hp_001D15F8(void) {
    return *(s32 *)((u8 *)save_get_player_record_001D0A70() + 0x1C);
}

s32 save_get_player_mp_001D1618(void) {
    return *(s32 *)((u8 *)save_get_player_record_001D0A70() + 0x20);
}

s32 save_get_player_max_hp_001D1638(s32 a0) {
    u8 a = a0;
    u8 *p = btl_get_chr_001C5200(a);
    s32 r = *(s32 *)(p + 0x13C);
    u8 *q = (u8 *)save_get_player_record_001D0A70(a);
    if (q) r = btl_calc_max_hp_limit_001DEBE0(*(s32 *)(q + 0x24), q + 0x50, *(s32 *)(p + 0x1EC), 0);
    return r;
}

s32 save_get_player_max_mp_001D1698(s32 arg0) {
    u8 a = arg0;
    u8 *p = btl_get_chr_001C5200(a);
    u8 *q = (u8 *)save_get_player_record_001D0A70(a);
    s32 r = btl_calc_max_mp_limit_001DEC48(*(s32 *)(q + 0x28), q + 0x50, *(s32 *)(p + 0x1EC), 0);
    return r;
}

s32 save_get_player_status_4c_001D16E8(void) {
    return *(s32 *)((u8 *)save_get_player_record_001D0A70() + 0x4C);
}

s32 save_set_player_hp_001D1708(s32 a, s32 b) {
    u8 *p = (u8 *)save_get_player_record_001D0A70(a);
    return *(s32 *)(p + 0x1C) = clamp_int_001CAD08(b, 0, *(s32 *)(p + 0x24));
}
__asm__(".balign 8");

s32 save_set_player_mp_001D1750(s32 a, s32 b) {
    u8 *p = (u8 *)save_get_player_record_001D0A70(a);
    return *(s32 *)(p + 0x20) = clamp_int_001CAD08(b, 0, *(s32 *)(p + 0x28));
}
__asm__(".balign 8");

s32 save_take_player_status_4c_001D1798(s32 arg0) {
    u8 *p = (u8 *)save_get_player_record_001D0A70();
    s32 r = *(s32 *)(p + 0x4C);
    *(s32 *)(p + 0x4C) = 0;
    return r;
}

void save_add_player_hp_001D17C0(s32 a, s32 n) {
    u8 *q = (u8 *)save_get_player_record_001D0A70(a);
    s32 v = *(s32 *)(q + 0x1C) + n;
    *(s32 *)(q + 0x1C) = v;
    *(s32 *)(q + 0x1C) = clamp_int_001CAD08(v, 0, *(s32 *)(q + 0x24));
}

void save_add_player_mp_001D1810(s32 a, s32 n) {
    u8 *q = (u8 *)save_get_player_record_001D0A70(a);
    s32 v = *(s32 *)(q + 0x20) + n;
    *(s32 *)(q + 0x20) = v;
    *(s32 *)(q + 0x20) = clamp_int_001CAD08(v, 0, *(s32 *)(q + 0x28));
}

s32 save_set_ability_points_full_001D1860(s32 a, s32 b, s32 c) {
    s32 r = 0;
    if (c) r = btl_get_ability_point_cost_001D2070(a, b);
    save_set_ability_points_001D1E88(a, b, r);
    return r;
}

s32 save_is_ability_learned_001D18C0(s32 a, s32 b) {
    s32 x = save_get_ability_points_001D1DC8(a, b);
    return !(x < btl_get_ability_point_cost_001D2070(a, b));
}

s32 save_increment_player_counter_001D1910(s32 a0, s32 b) {
    u8 a = a0;
    s32 r = 0;
    u8 *p;
    if (btl_is_chr_id_below_17_001C5198(a)) { p = (u8 *)save_get_player_record_001D0A70(a);
    switch (b) { case 2: r = *(s32 *)(p + 0x40);
    r = clamp_int_001CAD08(r + 1, 0, 999999999);
    *(s32 *)(p + 0x40) = r;
    break;
    case 0: r = *(s32 *)(p + 0x44);
    r = clamp_int_001CAD08(r + 1, 0, 999999999);
    *(s32 *)(p + 0x44) = r;
    break;
    case 1: r = *(s32 *)(p + 0x48);
    r = clamp_int_001CAD08(r + 1, 0, 999999999);
    *(s32 *)(p + 0x48) = r;
    break;
    } } return r;
}

s32 return_zero_001D1A00(void) {
    return 0;
}

s32 return_zero_001D1A08(void) {
    return 0;
}

u32 save_add_counter_2c_001D1A10(s32 a, s32 b) {
    u32 r = 0;
    if ((u32)(a - 1) < 7) {
        u8 *base = D_0036C710;
        s32 i = a * 4;
        u32 *p;
        /* empty asms exist only to keep the 0x2C add separate and in order, as in the original */
        __asm__("" : "=r" (i) : "0" (i));
        __asm__("" : "=r" (base) : "0" (base));
        base += 0x2C;
        p = (u32 *)(i + (u32)base);
        r = *p;
        r += b;
        if (r < 0xFFFFFFF) *p = r;
    }
    return r;
}

s32 save_set_count_5000_001D1A58(s32 a, s32 b) {
    s32 i = a & 0xFFF;
    s32 r = 0;
    if ((u32)i < 0x1E) { r = clamp_int_001CAD08(b, 0, 0x63);
    ((T7_0036C710 *)D_0036C710)->a[i] = r;
    } return r;
}

s32 save_add_count_5000_001D1AB0(s32 a0, s32 a1) {
    u32 k = a0 & 0xFFF;
    s32 r = 0;
    if (k < 0x1E) { s8 *p = (s8 *)D_0036C710;
    p += 0x780C;
    p = k + p;
    r = clamp_int_001CAD08(*p + a1, 0, 0x63);
    *p = r;
    } return r;
}

s32 save_get_count_5000_001D1B10(s32 a) {
    s32 r = 0;
    a &= 0xFFF;
    if ((u32)a < 0x1E) r = ((T7_0036C710 *)D_0036C710)->a[a];
    return r;
}

typedef struct { u8 pad[0x7804]; u32 w[2]; } S_1D1B38;

void save_set_plate_owned_001D1B38(s32 a, s32 v) {
    a &= 0xFFF;
    if (a < 0x40) {
        s32 i = a / 32;
        a &= 0x1F;
        if ((u32)i < 2) {
            u8 *g = D_0036C710;
            S_1D1B38 *s = (S_1D1B38 *)g;
            u32 *w = &((S_1D1B38 *)D_0036C710)->w[i];
            s32 m = 1 << a;
            *w &= ~m;
            if (v) {
                *w |= m;
            }
        }
    }
}

/* register pins and empty asms only reproduce the original register choice and order */
s32 save_get_plate_owned_001D1BA8(s32 a) {
    s32 n;
    register s32 r asm("$4");
    n = a & 0xFFF;
    __asm__("" : "+r"(n));
    r = 0;
    if (n < 0x40) {
        s32 i = n / 32;
        if ((u32)i < 2) {
            register u8 *p asm("$3");
            register u32 w asm("$2");
            n &= 0x1F;
            __asm__ volatile("" : "+r"(n));
            p = D_0036C710;
            w = i * 4;
            r = 1;
            __asm__ volatile("" : "+r"(r));
            p = (u8 *)((u32)p - (u32)(-w)); /* p + w; this spelling gives the original addu operand order */
            __asm__("" : "+r"(p));
            n = r << n;
            w = *(u32 *)(p + 0x7804);
            w &= n;
            if (!w) r = 0;
        }
    }
    return r;
}

s32 save_get_player_u16_38_001D1C08(s32 a) {
    u8 x = a;
    s32 r = 0xFF;
    u8 *p = (u8 *)save_get_player_record_001D0A70(x);
    if (p) r = *(u16 *)(p + 0x38);
    return r;
}

s32 save_set_player_u16_38_001D1C40(s32 a, s32 v) {
    u8 x = a;
    s32 r = v;
    u8 *p = (u8 *)save_get_player_record_001D0A70(x);
    if (p) *(s16 *)(p + 0x38) = r;
    return r;
}

s32 save_set_player_job_001D1C78(s32 arg0, s32 b) {
    u8 a = arg0;
    u8 *q = (u8 *)save_get_player_record_001D0A70(a);
    if (q) { b = btl_get_job_index_001CE708(a, b) | 0x5000;
    *(s16 *)(q + 0x36) = b;
    } return b;
}

s32 save_get_player_job_001D1CD8(s32 arg0) {
    u8 a = arg0;
    s32 r = 0;
    u8 *q = (u8 *)save_get_player_record_001D0A70(a);
    if (q) r = btl_get_job_index_001CE708(a, *(u16 *)(q + 0x36)) | 0x5000;
    return r;
}

s32 save_get_player_exp_001D1D28(s32 a) {
    u8 x = a;
    s32 r = 0;
    u8 *p = (u8 *)save_get_player_record_001D0A70(x);
    if (p) r = *(s32 *)(p + 0x14);
    return r;
}

s32 save_add_player_exp_001D1D60(s32 a0, s32 b) {
    s32 r = 0;
    u8 *p = (u8 *)save_get_player_record_001D0A70(a0 & 0xFF);
    if (p) { r = *(s32 *)(p + 0x14);
    r = clamp_int_001CAD08(r + b, 0, 999999999);
    *(s32 *)(p + 0x14) = r;
    } return r;
}

typedef struct { u16 cmd3[0x250]; u16 cmd8[0x100]; } Ent_001D1DC8;
typedef struct { u8 pad0[0x8BB0]; Ent_001D1DC8 ent[1]; } Tbl_001D1DC8;

s32 save_get_ability_points_001D1DC8(s32 a0, s32 b) {
    u8 a = a0;
    s32 r = 0;
    s32 t;
    if (btl_is_chr_id_below_9_001C51A8(a)) { t = b >> 12;
    b &= 0xFFF;
    switch (t) { case 3: if (b < 0x250) r = ((Tbl_001D1DC8 *)D_0036C710)->ent[a].cmd3[b];
    break;
    case 8: if (b < 0x100) r = ((Tbl_001D1DC8 *)D_0036C710)->ent[a].cmd8[b];
    break;
    } } return r;
}

typedef struct { u16 cmd3[0x250]; u16 cmd8[0x100]; } Ent_001D1E88;
typedef struct { u8 pad0[0x8BB0]; Ent_001D1E88 ent[1]; } Tbl_001D1E88;

s32 save_set_ability_points_001D1E88(s32 a0, s32 b, s32 val) {
    u8 a = a0;
    s32 r = 0;
    s32 t;
    if (btl_is_chr_id_below_9_001C51A8(a)) { t = b >> 12;
    b &= 0xFFF;
    switch (t) { case 3: if (b < 0x250) { r = clamp_int_001CAD08(val, 0, 9999);
    ((Tbl_001D1E88 *)D_0036C710)->ent[a].cmd3[b] = r; }
    break;
    case 8: if (b < 0x100) { r = clamp_int_001CAD08(val, 0, 9999);
    ((Tbl_001D1E88 *)D_0036C710)->ent[a].cmd8[b] = r; }
    break;
    } } return r;
}

s32 save_add_ability_points_001D1F78(s32 a0, s32 b, s32 n) {
    u8 a = a0;
    s32 r = 0;
    s32 max;
    s32 t;
    if (btl_is_chr_id_below_9_001C51A8(a)) { max = btl_get_ability_point_cost_001D2070(a, b); t = b >> 12;
    b &= 0xFFF;
    switch (t) { case 3: if (b < 0x250) { u8 *q = D_0036C710; u16 *p; q += 0x8BB0; q -= -(b * 2 + a * 0x6A0); p = (u16 *)q; r = *p; r = clamp_int_001CAD08(r + n, 0, max);
    *p = r; }
    break;
    case 8: if (b < 0x100) { u8 *q = D_0036C710; u16 *p; q += 0x9050; q -= -(b * 2 + a * 0x6A0); p = (u16 *)q; r = *p; r = clamp_int_001CAD08(r + n, 0, max);
    *p = r; }
    break;
    } } return r;
}

s32 btl_get_ability_point_cost_001D2070(s32 a0, s32 b) {
    u8 a = a0;
    s32 r = 0;
    s32 t;
    if (btl_is_chr_id_below_9_001C51A8(a)) { t = b >> 12;
    b &= 0xFFF;
    switch (t) { case 3: if (b < 0x250) r = *(u16 *)((u8 *)btl_get_command_data_001CE618(b, 0) + 0x82);
    break;
    case 8: if (b < 0x100) r = *(u16 *)((u8 *)btl_get_auto_ability_data_001CE6E0(b, 0) + 0xAE);
    break;
    } } return r;
}

typedef struct {
    u8 pad0[0xC750];
    u16 a[1][0x1E];
} T_001D2108;

s32 save_get_job_usage_001D2108(s32 a0, s32 a1) {
    s32 r = 0;
    s32 i = ((s32 (*)(s32))btl_resolve_owner_player_id_001D0968)(a0);
    if (btl_is_chr_id_below_9_001C51A8(i)) {
        s32 k = btl_get_job_kind_001CE770(a1);
        if (k < 0x1E) r = ((T_001D2108 *)D_0036C710)->a[i][k];
    }
    return r;
}

typedef struct {
    u8 pad[0xC750];
    s16 t[1][30];
} T_001D2198;

s32 save_set_job_usage_001D2198(s32 a0, s32 b, s32 v) {
    s32 r = 0;
    s32 i = ((s32 (*)(void))btl_resolve_owner_player_id_001D0968)();

    if (btl_is_chr_id_below_9_001C51A8(i)) {
        s32 k = btl_get_job_kind_001CE770(b);

        if (k < 0x1E) {
            r = -1;
            ((T_001D2198 *)D_0036C710)->t[i][k] = v;
        }
    }
    return r;
}

s32 save_access_by_id_kind_001D2238(s32 a, s32 b) {
    s32 r = 0;
    s32 i;
    switch (a >> 12) {
    case 0:
        if (b < 0) save_set_player_joined_001D02E0(a, 0);
        else if (b > 0) save_set_player_joined_001D02E0(a, 1);
        r = save_is_player_joined_001D0218(a);
        break;
    case 2:
        ((void (*)(s32, s32))func_001D3510)(a, b);
        r = save_get_item_quantity_001D36B0(a);
        break;
    case 3:
    case 8:
        for (i = 0; i < 9; i++) {
            if (b < 0) save_set_ability_points_full_001D1860(i, a, 0);
            else if (b > 0) save_set_ability_points_full_001D1860(i, a, 1);
        }
        break;
    case 5:
        r = save_add_count_5000_001D1AB0(a, b);
        break;
    case 6:
        if (b < 0) save_set_plate_owned_001D1B38(a, 0);
        else if (b > 0) save_set_plate_owned_001D1B38(a, 1);
        r = save_get_plate_owned_001D1BA8(a);
        break;
    case 7:
        if (b < 0) ((void (*)(s32))save_remove_important_item_001DFFB0)(a);
        else if (b > 0) save_give_important_item_001DFF58(a);
        r = save_has_important_item_001DFEF8(a);
        break;
    case 9:
        ((void (*)(s32, s32))func_001D3990)(a, b);
        r = save_get_accessory_quantity_001D3B30(a);
        break;
    }
    return r;
}

typedef struct { u8 pad0[0xD09C]; u8 tbl[31][3][30]; } Tbl_001D23E0;

s32 save_get_job_stat_count_001D23E0(s32 a, s32 b) {
    s32 r = 0;
    if (btl_is_chr_id_below_9_001C51A8(a)) {
        if (b >= 0) {
            if (b < 3) {
                u8 *p = ((u8 *(*)(s32))btl_get_chr_001C5200)(a);
                s32 v = 0;
                switch (b) {
                case 2: v = *(u16 *)(p + 0x626); break;
                case 0: v = *(u16 *)(p + 0x624); break;
                }
                v = btl_get_job_index_001CE708(a, v);
                r = ((Tbl_001D23E0 *)D_0036C710)->tbl[a][b][v];
            }
        }
    }
    return r;
}

typedef struct { u8 pad0[0xD09C]; u8 n[8][3][0x1E]; } T_001D24A0;

s32 save_increment_job_stat_count_001D24A0(s32 a, s32 b, s32 c) {
    s32 r = 0;
    s32 k;
    T_001D24A0 *t;
    if (btl_is_chr_id_below_9_001C51A8(a)) {
        if (b >= 0) {
            if (b < 3) {
                k = btl_get_job_index_001CE708(a, c);
                t = (T_001D24A0 *)D_0036C710;
                r = t->n[a][b][k];
                r = clamp_int_001CAD08(r + 1, 0, 0x63);
                t->n[a][b][k] = r;
            }
        }
    }
    return r;
}

s32 save_add_monster_member_001D2558(s32 a) {
    s32 r;
    a &= 0xFFF;
    a |= 0x1000;
    r = save_check_monster_member_001D2638(a);
    if (!r) {
        s32 i = save_find_free_monster_slot_001D2680();
        save_set_monster_slot_id_001D27B0(i, a);
        save_set_player_joined_001D02E0(i, 1);
        save_recalc_player_stats_001D0B68(i);
    }
    return r;
}

s32 save_remove_monster_member_001D25D0(s32 a) {
    s32 r = 0;
    s32 k = save_find_monster_slot_001D26D0((a & 0xFFF) | 0x1000);
    if (k != 0xFF && !save_get_player_flag_bit2_001D0568(k)) { r = 1;
    save_set_player_joined_001D02E0(k, 0);
    } return r;
}

s32 save_check_monster_member_001D2638(s32 a) {
    s32 r;
    s32 v;
    r = ((s32 (*)(s32))save_find_monster_slot_001D26D0)((a & 0xFFF) | 0x1000);
    if (r != 0xFF) {
        v = 1;
    } else {
        v = ((s32 (*)(void))save_find_free_monster_slot_001D2680)() == 0xFF ? 2 : 0;
    }
    return v;
}

s32 save_find_free_monster_slot_001D2680(void) {
    s32 i;
    s32 r = 0xFF;
    for (i = 0xF;
    i < 0x17;
    i++) { if (!save_is_player_joined_001D0218(i)) { r = i;
    break;
    } } return r;
}

s32 save_find_monster_slot_001D26D0(s32 a) {
    s32 r = 0xFF;
    s32 i;
    a &= 0xFFF;
    a |= 0x1000;
    for (i = 0xF; i < 0x17; i++) {
        if (save_is_player_joined_001D0218(i) && save_get_monster_slot_id_001D2748(i) == a) {
            r = i;
            break;
        }
    }
    return r;
}

s32 save_get_monster_slot_id_001D2748(s32 a0) {
    u8 a = a0;
    s32 r = 0;
    if (btl_is_chr_id_15_to_22_001C51B8(a) && save_is_player_joined_001D0218(a)) { r = *(u16 *)((u8 *)save_get_player_record_001D0A70(a) + 0x68);
    r &= 0xFFF;
    r |= 0x1000;
    } return r;
}

s32 save_set_monster_slot_id_001D27B0(s32 a, s32 b) {
    u8 x = a; s32 v = b & 0xFFF; s32 r; v |= 0x1000; r = 0;
    if (btl_is_chr_id_15_to_22_001C51B8(x)) {
        r = 1;
        *(s16 *)((u8 *)save_get_player_record_001D0A70(x) + 0x68) = v;
    }
    return r;
}

s32 save_normalize_party_lists_001D2810(void) {
    s32 r = save_normalize_active_list_001D2848();
    r += save_normalize_reserve_list_001D28C0();
    save_order_fixed_party_slots_001D29C8();
    return r;
}

s32 save_normalize_active_list_001D2848(void) {
    s32 n = list_remove_invalid_members_001D2AD0(D_00373EF8, 3, D_00379AF8);
    n += list_remove_duplicates_001D2B80(D_00373EF8, 3);
    return n + list_add_missing_members_001D2BF8(D_00373EF8, 3, D_00379AF8);
}

s32 save_normalize_reserve_list_001D28C0(void) {
    s32 n = list_remove_invalid_members_001D2AD0(D_00379AD8, 14, D_00379B00);
    n += list_remove_duplicates_001D2B80(D_00379AD8, 14);
    n += list_add_missing_members_001D2BF8(D_00379AD8, 14, D_00379B00);
    return n + save_fit_reserve_by_size_001D2CD0(D_00379AD8, 14, D_00379AF8);
}

s32 list_contains_ff_terminated_001D2950(s32 a, u8 *p) {
    s32 r = 0;
    s32 c;
    do {
        c = *p++;
        if (a == c) { r = 1; break; }
    } while (c != 0xFF);
    return r;
}

s32 list_index_of_byte_001D2980(s32 k, u8 *s, s32 n) {
    s32 r = -1;
    s32 i;
    for (i = 0; i < n; i++) if (k == s[i]) { r = i;
    break;
    } return r;
}

s32 save_order_fixed_party_slots_001D29C8(void) {
    u8 *base = D_00373EF8;
    u8 *b2 = base + 0x5BE0;
    u8 *p;
    s32 n = 0;
    s32 i;
    for (i = 0, p = b2; i < 3; i++, p++) { u8 v = *p;
    s32 a;
    s32 b;
    if (!list_contains_ff_terminated_001D2950(v, D_00379AF8)) continue;
    if (v == i) continue;
    a = list_index_of_byte_001D2980(v, base, 3);
    b = list_index_of_byte_001D2980(i, base, 3);
    if (a < 0) continue;
    if (b < 0) continue;
    { u8 t = base[b];
    base[b] = base[a];
    base[a] = t;
    } { u8 t = *p;
    *p = b2[v];
    b2[v] = t;
    } n++;
    } return n;
}

s32 list_remove_invalid_members_001D2AD0(u8 *list, s32 count, u8 *arg) {
    s32 removed = 0;
    s32 i;

    for (i = 0; i < count; i++) {
        u8 id = list[i];
        s32 ok = 0;

        if (id != 0xFF) {
            if (save_is_player_joined_001D0218(id) != 0) {
                ok = list_contains_ff_terminated_001D2950(id, arg);
            }
            if (ok == 0) {
                list[i] = 0xFF;
                removed++;
            }
        }
    }
    return removed;
}

s32 list_remove_duplicates_001D2B80(u8 *p, s32 n) {
    s32 i;
    s32 j;
    s32 cnt = 0;
    for (i = 0; i < n; i++) {
        u8 c = p[i];
        if (c != 0xFF) {
            for (j = i + 1; j < n; j++) {
                if (c == p[j]) {
                    p[j] = 0xFF;
                    cnt++;
                }
            }
        }
    }
    return cnt;
}

s32 list_add_missing_members_001D2BF8(u8 *buf, s32 n, u8 *str) {
    s32 c;
    s32 i;
    u8 b;
    s32 slot;
    s32 found;

    do {
        c = *str;
        found = 1;
        slot = -1;
        str++;
        if (c == 0xFF) {
            break;
        }
        if (save_is_player_joined_001D0218(c)) {
            for (i = 0; i < n; i++) {
                b = buf[i];
                if (b == 0xFF) {
                    if (slot < 0) {
                        slot = i;
                    }
                }
                if (b == c) {
                    found = 0;
                    break;
                }
            }
            if (found && slot >= 0) {
                buf[slot] = c;
            }
        }
    } while (c != 0xFF);
    return 0;
}

s32 save_fit_reserve_by_size_001D2CD0(u8 *a, s32 n, u8 *list) {
    s32 count;
    s32 total;
    u8 *p = list;
    s32 first = 0xFF;
    s32 t;
    s32 c;
    s32 i;
    count = 0;
    total = 0;
    do {
        c = *p++;
        if (c != 0xFF) {
            u8 *q = a + c;
            s32 flag = 0;
            u8 v = *q;
            if (save_is_player_joined_001D0218(c)) {
                if (first == 0xFF) first = c;
                if (v != 0xFF) {
                    s32 rest = 3 - total;
                    s32 k = save_get_player_size_001D2F20(v);
                    if (rest < k) flag = 1;
                    else total += k;
                }
            } else if (v != 0xFF) {
                flag = 1;
            }
            if (flag) {
                s32 none = 1;
                for (i = c + 1; i < n; i++) {
                    t = a[i];
                    if (t == 0xFF) {
                        a[i] = v;
                        count++;
                        *q = t;
                        none = 0;
                        break;
                    }
                }
                if (none) first = c;
            }
        }
    } while (c != 0xFF);
    if (total == 0 && first != 0xFF) {
        for (i = 0; i < n; i++) {
            t = a[i];
            if (t == first) {
                a[i] = a[t];
                a[t] = t;
                break;
            }
        }
    }
    return count;
}

s32 btl_map_party_slot_to_id_001D2E80();

s32 btl_map_party_slot_to_id_001D2E80(s32 a0) {
    u8 id = a0;
    s32 n;
    s32 m;
    s32 ret = 0xFF;
    u8 *list = save_get_party_slots_001D15B0(&n);
    u8 *tbl = save_get_reserve_slots_001D15D0(&m);
    s32 i;

    for (i = 0; i < n; i++) {
        if (list[i] == id && id < m) {
            ret = tbl[id];
            break;
        }
    }
    return ret;
}

s32 save_get_player_size_001D2F20(u8 a) {
    s32 r = 0;
    u8 *q = (u8 *)save_get_player_record_001D0A70(a);
    if (q && save_is_player_joined_001D0218(a)) r = q[0x6A];
    return r;
}

s32 save_get_party_member_reserve_byte_001D2F80(u32 a) {
    u32 r = 0xFF;
    if (a < 3) a = ((TG_0036C710 *)D_0036C710)->a[a];
    if (a < 0xE) r = ((TH_0036C710 *)D_0036C710)->a[a];
    return r;
}

void delay_loop_001D2FC8(s32 a0, s32 n) {
    if (n > 0) { do { n--;
    } while (n != 0);
    };
}

s32 save_get_monster_data_entry_001D2FF8(s32 arg0) {
    u8 a = arg0;
    s32 r = 0;
    if (btl_is_chr_id_15_to_22_001C51B8(a) && D_0036C148) { s32 off = a * 0x70 - 0x690;
    r = D_0036C148 + off;
    } return r;
}

void save_clear_monster_data_entry_001D3050(s32 a) {
    s32 v = save_get_monster_data_entry_001D2FF8(a);
    if (v) { u8 *b;
    mem_clear_001D5968(v, 0x70);
    b = D_0036A8D0;
    *(s32 *)(b + 0x18A4) &= ~(1 << a);
    };
}

void save_clear_all_monster_data_001D30A8(void) {
    s32 i;
    for (i = 0xF;
    i < 0x17;
    i++) save_clear_monster_data_entry_001D3050(i);
}

extern u8 D_00482148[];

typedef struct { s32 w[0x1C]; } Blk_1D30E0;
typedef union { u16 u; s32 w; } Half_1D30E0;
void copy_string_padded_001D33F0(u8 *, s32, s32);

void save_load_monster_data_001D30E0(s32 a) {
    u8 *v = (u8 *)save_get_monster_data_entry_001D2FF8(a);
    if (v) {
        s32 id = save_get_monster_slot_id_001D2748(a);
        u8 *b = D_0036A8D0;
        s32 f = (*(u32 *)(b + 0x18A4) >> a) & 1;
        if (id) {
            if (!f) {
                s32 n;
                id &= 0xFFF;
                (*(s32 (**)(s32))((u8 *)mscd_get_env_00172340() + 0x10))(0x10);
                n = (*(s32 (**)(s32))((u8 *)mscd_get_env_00172340() + 0x14))(id);
                if (n > 0) {
                    u8 *p;
                    mem_set_next_alignment_00125AA8(0x40);
                    p = (u8 *)mem_alloc_named_00126F68(n, 4, (s32)D_00482148, -1);
                    if (p) {
                        u8 *src;
                        u8 *h;
                        u8 *q;
                        u8 *s;
                        s32 r;
                        *(s32 *)(b + 0x18A4) |= 1 << a;
                        (*(s32 (**)(s32, u8 *, s32, s32))mscd_get_env_00172340())(id, p, 0, 0);
                        (*(s32 (**)(s32))((u8 *)mscd_get_env_00172340() + 8))(0);
                        src = p + *(s32 *)(p + 0x1C);
                        h = p + *(s32 *)(p + 0x10);
                        q = p + *(s32 *)(p + 0x20) + 4;
                        *(Blk_1D30E0 *)v = *(Blk_1D30E0 *)src;
                        v[0x5F] = q[3];
                        *(s32 *)(v + 0x60) = *(s32 *)(q + 4);
                        *(s32 *)(v + 0x64) = *(s32 *)(q + 8);
                        *(s32 *)(v + 0x68) = *(s32 *)(q + 0xC);
                        s = h + (((Half_1D30E0 *)h)->u + 0xC8);
                        r = ((s32 (*)(s32))return_40_001D0210)(a);
                        copy_string_padded_001D33F0(s, btl_get_player_base_record_001D0160(a), r);
                        copy_string_padded_001D33F0(s, btl_get_player_base_record_alt_001D01B8(a), r);
                        ((u8 *)save_get_player_record_001D0A70(a))[0x6A] = v[0];
                        mem_free_00127188((s32)p, 4);
                    }
                }
            }
        } else if (f) {
            save_clear_monster_data_entry_001D3050(a);
        }
    }
}

void save_load_all_monster_data_001D33B8(void) {
    s32 i;
    for (i = 0xF;
    i < 0x17;
    i++) save_load_monster_data_001D30E0(i);
}

void copy_string_padded_001D33F0(u8 *src, s32 dst, s32 n) {
    u8 *d = (u8 *)dst;
    s32 i;
    for (i = 0; i < n; i++) {
        if (src[i]) d[i] = src[i];
        else break;
    }
    for (; i < n; i++) {
        d[i] = 0;
    }
}

s32 btl_get_item_count_c11c_001D3468(void) {
    s32 r = tbl_get_entry_count_001CA608(D_0036C11C, 0);
    return r;
}

void *save_get_item_ids_001D3490(s32 *arg0) {
    if (arg0) *arg0 = 0x44;
    return D_00374040;
}

void bitarray_set_u16_001D34B0(s32 n, u16 *p) {
    n &= 0xFFF;
    p[n / 16] |= 1 << (n & 0xF);
}

void *save_get_item_counts_001D34F0(s32 *arg0) {
    if (arg0) *arg0 = 0x44;
    return D_00374240;
}

void *save_get_item_flag_bits_374340_001D3738(void);
void *save_get_item_flag_bits_374360_001D3748(void);
typedef struct { u8 pad[0x7930]; u16 id[0x100]; u8 v[0x100]; } T_001D3510;

/* Other callers see a void(s32) prototype (needed for their tail calls). */
s32 func_001D3510_ret(s32 id, s32 delta) __asm__("func_001D3510");

s32 func_001D3510_ret(s32 id, s32 delta) {
    s32 empty = -1;
    s32 i;

    if ((id >> 12) != 2 || delta == 0)
        return -1;
    for (i = 0; i < 0x44; i++) {
        if (id == ((T_001D3510 *)D_0036C710)->id[i] && ((T_001D3510 *)D_0036C710)->v[i] != 0 &&
            (delta >= 0 || ((T_001D3510 *)D_0036C710)->v[i] + delta >= 0)) {
            u8 *p = &((T_001D3510 *)D_0036C710)->v[i];
            s32 n = *p;
            s32 r = clamp_int_001CAD08(n + delta, 0, 0x63);

            *p = r;
            if (r != n) {
                if (delta > 0)
                    bitarray_set_u16_001D34B0(id, (u16 *)save_get_item_flag_bits_374340_001D3738());
                else if (delta < 0)
                    bitarray_set_u16_001D34B0(id, (u16 *)save_get_item_flag_bits_374360_001D3748());
            }
            if (r == 0)
                ((T_001D3510 *)D_0036C710)->id[i] = 0xFF;
            return 0;
        }
        if (((T_001D3510 *)D_0036C710)->id[i] == 0 || ((T_001D3510 *)D_0036C710)->v[i] == 0) {
            if (empty < 0)
                empty = i;
        }
    }
    if (empty >= 0 && delta > 0) {
        ((T_001D3510 *)D_0036C710)->id[empty] = id;
        ((T_001D3510 *)D_0036C710)->v[empty] = clamp_int_001CAD08(delta, 0, 0x63);
        return 0;
    }
    return -1;
}

typedef struct { u8 pad[0x7930]; u16 ids[0x100]; u8 cnt[0x44]; } T_001D36B0;
typedef struct { u8 pad[0x1B58]; u16 cur; } G_001D36B0;

s32 save_get_item_quantity_001D36B0(s32 a) {
    s32 r = 0;
    s32 i;

    for (i = 0; i < 0x44; i++) {
        if (a == ((T_001D36B0 *)D_0036C710)->ids[i] && ((T_001D36B0 *)D_0036C710)->cnt[i]) {
            r = ((T_001D36B0 *)D_0036C710)->cnt[i];
            if (a == ((G_001D36B0 *)D_0036A8D0)->cur) r--;
            if (r < 0) r = 0;
            break;
        }
    }
    return r;
}

void btl_set_current_item_id_001D3728(s32 arg0) {
    D_0036C428 = arg0;
}

void *save_get_item_flag_bits_374340_001D3738(void) {
    return &D_00374340;
}

void *save_get_item_flag_bits_374360_001D3748(void) {
    return &D_00374360;
}

s32 btl_record_stolen_reward_001D3758(u8 a, u8 *b, s32 c) {
    s32 r = 0;
    s32 t = c >> 12;

    if (!btl_is_enemy_id_001CDB20(a)) {
        s32 n = *(s32 *)(b + 0xB0);

        if (n > 0) {
            if (!((s32 (*)(s32))save_spend_gil_001D0920)(n)) *(s32 *)(b + 0xB4) = n;
        }
        if (t == 2) {
            s32 i;
            u16 *p;

            b[0x8F]++;
            for (i = 0, p = (u16 *)(b + 0x90); i < 2; p++, i++) {
                if (*p == 0) {
                    r = c;
                    if (!((s32 (*)(s32, s32))func_001D3510)(r, -1)) {
                        b[0x8E]++;
                        *p = r;
                        break;
                    }
                }
            }
        }
    }
    return r;
}

s32 btl_return_stolen_rewards_001D3840(s32 a0, u8 *a1, s32 a2) {
    s32 n = 0;
    s32 i;
    u16 *p = (u16 *)(a1 + 0x90);
    for (i = 1;
    i >= 0;
    i--, p++) { s32 v = *p;
    if (v) { n++;
    if (a2) ((void (*)(s32, s32))func_001D3510)(v, 1);
    *p = 0;
    } } a1[0x8E] = 0;
    a1[0x8F] = 0;
    if (*(s32 *)(a1 + 0xB4) > 0) { n++;
    if (a2) save_spend_gil_001D0920(-*(s32 *)(a1 + 0xB4));
    } *(s32 *)(a1 + 0xB4) = 0;
    return n;
}

s32 btl_get_accessory_count_c13c_001D38E8(void) {
    s32 r = tbl_get_entry_count_001CA608(D_0036C13C, 0);
    return r;
}

void *save_get_accessory_ids_001D3910(s32 *arg0) {
    if (arg0) *arg0 = 0x80;
    return D_00374380;
}

void bitarray_set_u16_b_001D3930(s32 n, u16 *p) {
    n &= 0xFFF;
    p[n / 16] |= 1 << (n & 0xF);
}

void *save_get_accessory_counts_001D3970(s32 *arg0) {
    if (arg0) *arg0 = 0x80;
    return D_00374480;
}

void *save_get_accessory_flag_bits_374500_001D3BB0(void);
void *save_get_accessory_flag_bits_374510_001D3BC0(void);
typedef struct { u8 pad[0x7C70]; u16 id[0x80]; u8 v[0x80]; } T_001D3990;

/* Other callers see a void(s32) prototype (needed for their tail calls). */
s32 func_001D3990_ret(s32 id, s32 delta) __asm__("func_001D3990");

s32 func_001D3990_ret(s32 id, s32 delta) {
    s32 empty = -1;
    s32 i;

    if ((id >> 12) != 9 || delta == 0)
        return -1;
    for (i = 0; i < 0x80; i++) {
        if (id == ((T_001D3990 *)D_0036C710)->id[i] && ((T_001D3990 *)D_0036C710)->v[i] != 0 &&
            (delta >= 0 || ((T_001D3990 *)D_0036C710)->v[i] + delta >= 0)) {
            u8 *p = &((T_001D3990 *)D_0036C710)->v[i];
            s32 n = *p;
            s32 r = clamp_int_001CAD08(n + delta, 0, 0x63);

            *p = r;
            if (r != n) {
                if (delta > 0)
                    bitarray_set_u16_b_001D3930(id, (u16 *)save_get_accessory_flag_bits_374500_001D3BB0());
                else if (delta < 0)
                    bitarray_set_u16_b_001D3930(id, (u16 *)save_get_accessory_flag_bits_374510_001D3BC0());
            }
            if (r == 0)
                ((T_001D3990 *)D_0036C710)->id[i] = 0xFF;
            return 0;
        }
        if (((T_001D3990 *)D_0036C710)->id[i] == 0 || ((T_001D3990 *)D_0036C710)->v[i] == 0) {
            if (empty < 0)
                empty = i;
        }
    }
    if (empty >= 0 && delta > 0) {
        ((T_001D3990 *)D_0036C710)->id[empty] = id;
        ((T_001D3990 *)D_0036C710)->v[empty] = clamp_int_001CAD08(delta, 0, 0x63);
        return 0;
    }
    return -1;
}

s32 save_get_accessory_quantity_001D3B30(s32 a) {
    s32 r = 0;
    s32 i;
    for (i = 0;
    i < 0x80;
    i++) { if (a == ((struct S_001D3B30 *)D_0036C710)->id[i] && ((struct S_001D3B30 *)D_0036C710)->v[i]) { r = ((struct S_001D3B30 *)D_0036C710)->v[i];
    if (r < 0) r = 0;
    break;
    } } return r;
}

void *save_get_accessory_flag_bits_374500_001D3BB0(void) {
    return &D_00374500;
}

void *save_get_accessory_flag_bits_374510_001D3BC0(void) {
    return &D_00374510;
}

s32 save_get_player_equip_001D3BD0(s32 a0, s32 i) {
    u8 a = a0;
    s32 r = 0;
    u8 *q;
    if (btl_is_chr_id_below_17_001C5198(a) && i >= 0 && i < 2) { q = (u8 *)save_get_player_record_001D0A70(a);
    q += i * 2;
    r = *(u16 *)(q + 0x3A);
    } return r;
}

u16 save_swap_player_equip_001D3C40(s32 a0, s32 b, s32 c) {
    u8 a = a0;
    s32 r = 0;
    if (btl_is_chr_id_below_17_001C5198(a) && b >= 0 && b < 2) { r = save_get_player_equip_001D3BD0(a, b);
    *(s16 *)(save_get_player_record_001D0A70(a) + (b << 1) + 0x3A) = c;
    } return r;
}

s32 return_zero_001D3CD0(void) {
    return 0;
}

void stub_001D3CD8(void) {
}

s32 return_zero_001D3CE0(void) {
    return 0;
}

s32 return_zero_001D3CE8(void) {
    return 0;
}

s32 return_zero_001D3CF0(void) {
    return 0;
}

s32 btl_map_party_slot_to_id_001D2E80();
typedef struct { u8 pad[0x7C]; s16 t[1][8]; } T_001D3CF8;

s32 btl_get_chr_offset_pair_001D3CF8(s32 a0, s32 a1, s32 a2, s32 *a3) {
    s32 r = 0;
    s32 x = 0;
    if (btl_is_chr_id_below_3_001C51C8(a0)) {
        s32 id = a0;
        if (btl_get_chr_memory_001C5098()) id = btl_map_party_slot_to_id_001D2E80(a0);
        if (btl_is_chr_id_15_to_22_001C51B8(id)) {
            if (a2 == 0) {
                u8 *p = (u8 *)save_get_monster_data_entry_001D2FF8(id);
                if (p) {
                    r = *(s16 *)(p + 0x6C);
                    x = *(s16 *)(p + 0x6E);
                }
            }
        } else if ((u32)a2 < 4) {
            u8 *p = (u8 *)btl_get_job_data_001CE7D8(a0, a1, 0);
            if (p) {
                r = ((T_001D3CF8 *)p)->t[a0][a2 * 2];
                x = ((T_001D3CF8 *)p)->t[a0][a2 * 2 + 1];
            }
        }
    }
    if (a3) *a3 = x;
    return r;
}
