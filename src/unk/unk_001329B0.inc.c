
f32 atel_op_angle_to_fixed12_001329B0(s32 arg0, s32 arg1, s32 arg2) {
    f32 r = ((f32 (*)(f32))math_radians_to_angle12_00315D48)(atel_pop_float_0014A538(arg0, arg2));
    return r;
}

s32 atel_op_fixed15_to_angle_001329D8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = ((s32 (*)(s32))math_angle15_to_radians_00315DB8)(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 atel_op_fixed12_to_angle_00132A00(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = ((s32 (*)(s32))math_angle12_to_radians_00315DF8)(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 atel_op_set_table_a4_entry_00132A28(u8 *a0, s32 a1, s32 a2) {
    s32 v0;
    s32 v1;
    s32 v2;
    s32 v3;
    u8 *p;
    v0 = atel_pop_int_0014A470((s32)a0, a2);
    v1 = atel_pop_int_0014A470((s32)a0, a2);
    v2 = atel_pop_int_0014A470((s32)a0, a2);
    v3 = atel_pop_int_0014A470((s32)a0, a2);
    v3 = v3 < 0 ? 0 : (v3 < 32 ? v3 : 31);
    p = (u8 *)atel_get_context_00147A80() + (v3 * 8 + 0xA4);
    if (v2 < 0 || v1 < 0) { p[0] = 0;
    p[1] = 0;
    } else { v2 = v2 / 8;
    v1 = v1 / 4;
    p[0] = (v2 & 0x3F) | 0x80;
    p[1] = v1 & 0x7F;
    *(s32 *)(p + 4) = v0;
    *(u16 *)(p + 2) = *(u16 *)(a0 + 0x2E);
    } return 1;
}

f32 atel_op_sin_00132B30(s32 arg0, s32 arg1, s32 arg2) {
    f32 r = math_sin_00315668(atel_pop_float_0014A538(arg0, arg2));
    return r;
}

f32 atel_op_cos_00132B58(s32 arg0, s32 arg1, s32 arg2) {
    f32 r = math_cos_00315688(atel_pop_float_0014A538(arg0, arg2));
    return r;
}

f32 atel_op_tan_00132B80(s32 arg0, s32 arg1, s32 arg2) {
    f32 r = math_tan_003156A8(atel_pop_float_0014A538(arg0, arg2));
    return r;
}

f32 atel_op_atan_00132BA8(s32 arg0, s32 arg1, s32 arg2) {
    f32 r = atanf(atel_pop_float_0014A538(arg0, arg2));
    return r;
}

f32 atel_op_atan2_00132BD0(s32 a0, s32 a1, s32 a2) {
    f32 x = atel_pop_float_0014A538(a0, a2);
    f32 r = atan2f(atel_pop_float_0014A538(a0, a2), x);
    return r;
}

f32 atel_op_sqrt_00132C28(s32 a, s32 b, s32 c) {
    f32 x = atel_pop_float_0014A538(a, c);
    return sqrtf(x);
}

f32 atel_op_inv_sqrt_00132C70(s32 a, s32 b, s32 c) {
    f32 x = atel_pop_float_0014A538(a, c);
    return 1.0f / sqrtf(x);
}

s32 atel_op_sin_fixed_00132CC8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = math_sin_fixed_00315930(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 atel_op_cos_fixed_00132CF0(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = math_cos_fixed_00315950(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 atel_op_angle_xz_00132D18(s32 a, s32 b, s32 c) {
    f32 w = atel_pop_float_0014A538(a, c);
    f32 x = atel_pop_float_0014A538(a, c);
    f32 y = atel_pop_float_0014A538(a, c);
    s32 r = ((s32 (*)(f32, f32, f32, f32))math_heading_angle_00315970)(atel_pop_float_0014A538(a, c), y, x, w);
    return r;
}

f32 atel_op_calc_yaw_pitch_00132DA8(s32 a0, s32 a1, s32 a2) {
    f32 f0;
    f32 f1;
    f32 f2;
    f32 f3;
    f32 f4;
    f32 f5;
    s32 i1;
    s32 i2;
    f32 *p;
    f32 *q;
    f0 = atel_pop_float_0014A538(a0, a2);
    f1 = atel_pop_float_0014A538(a0, a2);
    f2 = atel_pop_float_0014A538(a0, a2);
    f3 = atel_pop_float_0014A538(a0, a2);
    f4 = atel_pop_float_0014A538(a0, a2);
    f5 = atel_pop_float_0014A538(a0, a2);
    i1 = atel_pop_int_0014A470(a0, a2);
    i2 = atel_pop_int_0014A470(a0, a2);
    p = ((f32 *(*)(s32, s32))atel_resolve_ptr_001482A8)(a0, i2);
    q = ((f32 *(*)(s32, s32))atel_resolve_ptr_001482A8)(a0, i1);
    math_direction_yaw_pitch_00315A10(p, q, f5, f4, f3, f2, f1, f0);
    return *p;
}

f32 atel_op_wrap_angle_00132EC8(s32 arg0, s32 arg1, s32 arg2) {
    f32 r = math_wrap_angle_00315788(atel_pop_float_0014A538(arg0, arg2));
    return r;
}

f32 atel_op_turn_angle_00132EF0(s32 a, s32 b, s32 c) {
    f32 x = atel_pop_float_0014A538(a, c);
    f32 y = atel_pop_float_0014A538(a, c);
    f32 z = atel_pop_float_0014A538(a, c);
    f32 r = math_angle_approach_00315B00(z, y, x);
    return r;
}

f32 atel_op_is_point_in_angle_00132F68(s32 a, s32 b, s32 c) {
    f32 u = atel_pop_float_0014A538(a, c);
    f32 v = atel_pop_float_0014A538(a, c);
    f32 w = atel_pop_float_0014A538(a, c);
    f32 x = atel_pop_float_0014A538(a, c);
    f32 y = atel_pop_float_0014A538(a, c);
    f32 r = ((f32 (*)(f32, f32, f32, f32, f32, f32))math_is_within_view_angle_00315C38)(atel_pop_float_0014A538(a, c), y, x, w, v, u);
    return r;
}

f32 atel_op_is_in_sphere_00133030(s32 a, s32 b, s32 c) {
    f32 t = atel_pop_float_0014A538(a, c);
    f32 u = atel_pop_float_0014A538(a, c);
    f32 v = atel_pop_float_0014A538(a, c);
    f32 w = atel_pop_float_0014A538(a, c);
    f32 x = atel_pop_float_0014A538(a, c);
    f32 y = atel_pop_float_0014A538(a, c);
    f32 r = ((f32 (*)(f32, f32, f32, f32))math_is_within_radius_00315CA0)(atel_pop_float_0014A538(a, c), v - y, u - x, t - w);
    return r;
}

f32 atel_op_eval_bezier_00133108(s32 a, s32 b, s32 c) {
    f32 f = atel_pop_float_0014A538(a, c);
    s32 i = atel_pop_int_0014A470(a, c);
    s32 j = atel_pop_int_0014A470(a, c);
    c = atel_pop_int_0014A470(a, c);
    j = atel_resolve_ptr_001482A8((u8 **)a, j);
    math_quadratic_spline_position_003165D0(atel_resolve_ptr_001482A8((u8 **)a, c), j, i, f);
    return 0.0f;
}

f32 atel_op_vec_from_polar_001331C0(s32 a, s32 b, s32 c) {
    f32 x = atel_pop_float_0014A538(a, c);
    f32 y = atel_pop_float_0014A538(a, c);
    f32 z = atel_pop_float_0014A538(a, c);
    math_polar_to_vector_003161A8(atel_resolve_ptr_001482A8((u8 **)a, atel_pop_int_0014A470(a, c)), z, y, x);
    return 0.0f;
}

f32 atel_op_fabs_00133260(s32 a, s32 b, s32 c) {
    return __builtin_fabsf(atel_pop_float_0014A538(a, c));
}

f32 atel_op_distance_2d_00133280(s32 a, s32 b, s32 c) {
    f32 x0 = atel_pop_float_0014A538(a, c);
    f32 y0 = atel_pop_float_0014A538(a, c);
    f32 x1 = atel_pop_float_0014A538(a, c);
    f32 y1 = atel_pop_float_0014A538(a, c);
    x1 -= x0;
    y1 -= y0;
    return sqrtf(y1 * y1 + x1 * x1);
}

f32 atel_op_distance_3d_00133338(s32 a, s32 b, s32 c) {
    f32 x0 = atel_pop_float_0014A538(a, c);
    f32 y0 = atel_pop_float_0014A538(a, c);
    f32 z0 = atel_pop_float_0014A538(a, c);
    f32 x1 = atel_pop_float_0014A538(a, c);
    f32 y1 = atel_pop_float_0014A538(a, c);
    f32 z1 = atel_pop_float_0014A538(a, c);
    x1 -= x0;
    y1 -= y0;
    z1 -= z0;
    return sqrtf(z1 * z1 + y1 * y1 + x1 * x1);
}

u8 *atel_op_set_table_1a4_entry_00133420(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 i = atel_pop_int_0014A470(a, c);
    u8 *p;
    i = i < 0 ? 0 : (i < 8 ? i : 7);
    p = (u8 *)atel_get_context_00147A80() + (i * 8 + 0x1A4);
    if (x != 0) {
        x = atel_resolve_ptr_001482A8((u8 **)a, x);
    }
    *(s32 *)p = x;
    return p;
}

s32 atel_op_set_table_1a4_flag0_001334B8(s32 a, s32 b, s32 c) {
    *(s32 *)(atel_op_set_table_1a4_entry_00133420(a, b, c) + 4) = 0;
    return 0;
}

s32 atel_op_set_table_1a4_flag1_001334E0(s32 a, s32 b, s32 c) {
    *(s32 *)(atel_op_set_table_1a4_entry_00133420(a, b, c) + 4) = 1;
    return 0;
}

void *atel_op_get_build_date_string_00133508(void) {
    return &D_0047BFD8;
}

s32 return_zero_00133518(void) {
    return 0;
}

void atel_op_store_arg_00133520(s32 arg0, s32 *arg1, s32 arg2) {
    *arg1 = atel_pop_int_0014A470(arg0, arg2);
}

s32 atel_op_wait_countdown_00133550(s32 arg0, s32 *arg1) {
    return --*arg1 < 1;
}

s32 atel_op_chr_release_part_00133568(s32 arg0, s32 arg1, s32 arg2) {
    atel_chr_release_part_00158E70(arg0, atel_pop_int_0014A470(arg0, arg2));
    return 1;
}

s32 atel_chr_data_dispose_001335A0(s32 a0, s32 b, s32 c) {
    u8 *a = (u8 *)a0;
    s32 i;
    s32 r = atel_pop_int_0014A470(a0, c);
    switch (a[0xAA]) { case 4: case 5: atel_chr_update_attachment_00158190(a);
    break;
    case 1: if (*(s32 *)(a + 0x9C) != 0) { for (i = 0; i < 4; ) { atel_push_int_0014A438(a0, c, i);
    i++;
    atel_op_chr_release_part_00133568(a0, b, c);
    } atel_dispose_model_if_loaded_00158C80(*(s32 *)(a + 0x9C));
    *(s32 *)(a + 0x38) &= ~0x10;
    if (r != 0) { Ch_DataDispose(*(u16 *)(a + 0xA8), 0);
    printf(D_0047BFF0, *(u16 *)(a + 0xA8), *(u16 *)(a + 0xA8));
    } *(s32 *)(a + 0x9C) = 0;
    } break;
    case 2: atel_chr_release_effect_handle_00167808(a0);
    break;
    case 0: case 3: break;
    } a[0xAA] = 0;
    *(u16 *)(a + 0xA8) = 0;
    return 0;
}

s32 atel_chr_data_dispose_and_push_001336C8(s32 a0, s32 a1, s32 a2) {
    s32 r;
    atel_push_int_0014A438(a0, a2, 0);
    r = atel_chr_data_dispose_001335A0(a0, a1, a2);
    return r;
}

s32 atel_chr_data_setup_00133720(u8 *a, s32 b, s32 c) {
    u8 *r;
    u8 *q;
    s32 k;
    r = (u8 *)atel_get_context_00147A80();
    q = atel_actor_get_position_00147BA0(a);
    atel_chr_data_dispose_and_push_001336C8((s32)a, b, c);
    k = atel_pop_int_0014A470((s32)a, c);
    *(s32 *)(a + 0x9C) = ((s32 (*)(s32, s32))atel_chr_create_model_and_load_events_001586B8)(k, *(u16 *)(a + 0x2E));
    atel_chr_apply_model_id_40_00158630(a);
    chr_set_byte_19F_001095B0(*(void **)(a + 0x9C), a[0xAF]);
    chr_set_direction_immediate_001178F8(*(s32 *)(a + 0x9C), *(f32 *)(q + 0x20));
    chr_set_direction_001176E8(*(s32 *)(a + 0x9C), *(f32 *)(q + 0x20));
    *(u16 *)(a + 0xA8) = k;
    a[0xAA] = 1;
    atel_chr_set_position_xyz_00148FD8(a, 0, *(f32 *)(q + 0), *(f32 *)(q + 4), *(f32 *)(q + 8));
    if (*(u16 *)(r + 0x1A) == 0) { if (a[0xAA] == 1 && *(s32 *)(a + 0x9C) != 0) { chr_set_byte_19F_001095B0(*(void **)(a + 0x9C), a[0xAF]);
    } tk_snd_set_table_005b49d8_00317928(a[0xAF], *(u16 *)(a + 0x2E));
    } if (*(s32 *)(a + 0x38) & 0x20) chr_model_start_effect_00145C80(a, 0);
    if (*(s32 *)(a + 0x38) & 0x40) chr_model_start_effect_00145C80(a, 1);
    if (*(s32 *)(a + 0x38) & 0x80) chr_model_start_effect_00145C80(a, 2);
    return 0;
}

s32 atel_chr_data_setup_thunk_00133888(void) {
    s32 r = ((s32 (*)(void))atel_chr_data_setup_00133720)();
    return r;
}

void atel_op_init_wait_state_001338A8(s32 arg0, s32 *arg1, s32 arg2) {
    arg1[0] = atel_pop_int_0014A470(arg0, arg2);
    arg1[1] = 0;
}

s32 atel_op_run_wait_state_001338D8(u8 *a, s32 *b) {
    s32 r = 0;
    u8 *t = mscd_get_env_00172340();
    s32 st = b[1];
    s32 x = b[0];
    switch (st) {
    case 0:
        if (atel_flags_any_00145A80()) {
            break;
        }
        st = 1;
    case 1:
        if ((*(s32 (**)(s32))(t + 8))(1)) {
            break;
        }
        if (tk_snd_is_reading_00317D58()) {
            break;
        }
        if (movie_is_active_0016BFC0()) {
            break;
        }
        atel_flags_set_bit_00145A90(*(u16 *)(a + 0x2E));
    case 2:
        ((void (*)(s32, s32))chr_load_motion_group_thunk_00107358)(x, 0);
        st = 3;
    case 3:
        if (chr_motion_group_status_00107360(x, 0) == 1) {
            break;
        }
        chr_data_request_chr_read_0011FB80(x);
        st = 4;
    case 4:
        r = 5;
        if (chr_data_check_read_sync_0011FD08(x) == 1) {
            r = 0;
        }
        break;
    }
    b[1] = st;
    return r;
}

s32 atel_chr_data_setup_and_notify_001339F8(u8 *a, s32 *b, s32 c) {
    s32 r;
    atel_push_int_0014A438((s32)a, c, *b);
    r = ((s32 (*)(u8 *, s32 *, s32))atel_chr_data_setup_00133720)(a, b, c);
    atel_flags_clear_bit_00145AE8(*(u16 *)(a + 0x2E));
    return r;
}

s32 atel_op_chr_setup_parts_00133A60(u8 *a, s32 b, s32 c) {
    s32 x, y, k;
    s32 *p17;
    s32 *p19;
    s32 off;
    s32 t;
    x = atel_pop_int_0014A470((s32)a, c);
    y = atel_pop_int_0014A470((s32)a, c);
    k = atel_pop_int_0014A470((s32)a, c);
    atel_push_int_0014A438((s32)a, c, k);
    atel_op_chr_release_part_00133568((s32)a, b, c);
    if (!*(s32 *)(a + 0x9C)) return 0;
    if (!y) return 0;
    t = atel_chr_allocate_and_load_events_00158658(y);
    off = k << 2;
    { u8 *b1 = a + 0xB18;
    u8 *b2 = a + 0xB28;
    p17 = (s32 *)(b1 + off);
    p19 = (s32 *)(b2 + off);
    } *p17 = t;
    *p19 = x;
    chr_set_byte_19F_001095B0((void *)*p17, 0xF);
    if (*p17) { ((void (*)(s32, s32, s32, s32, s32))atel_chr_attach_part_by_locator_00158718)(*(u16 *)(a + 0xA8), *p17, *(s32 *)(a + 0x9C), *p19, k);
    chr_set_byte_19D_00119610(*p17, 0);
    chr_set_flag_1A8_bit39_inverted_001184A8(*p17, 0);
    chr_exchange_byte_19E_00119DB8(*p17, 0);
    chr_set_flag_1A8_bit43_00118910(*p17, *(u32 *)((a + off) + 0xB40) & 1);
    chr_set_flag_1B0_bit3_0011BC38(*p17, (*(u32 *)((a + off) + 0xB40) >> 1) & 1);
    *(u16 *)(a + 0xB54) |= 1 << k;
    *(s16 *)(a + (k << 1) + 0xB38) = y;
    } return 1;
}

s32 atel_op_chr_bind_kind2_00133BD8(s32 a, s32 b, s32 c) {
    s32 x;
    s32 y;
    atel_pop_int_0014A470(a, c);
    x = atel_pop_int_0014A470(a, c);
    y = atel_pop_int_0014A470(a, c);
    atel_chr_data_dispose_and_push_001336C8(a, b, c);
    *(u8 *)(a + 0xAA) = 2;
    *(s16 *)(a + 0xA8) = y;
    atel_chr_load_effect_kind_001677D0(a, y, x);
    if (y == 1) *(u32 *)(a + 0x34) |= 0x100000;
    else *(u32 *)(a + 0x34) &= ~0x100000;
    atel_push_int_0014A438(a, c, 2);
    atel_op_set_chr_flag_6000_00137590(a, b, c);
    return 0;
}

s32 atel_op_chr_bind_kind3_00133CC8(u8 *arg0, s32 arg1, s32 arg2) {
    *(s16 *)(arg0 + 0xA8) = atel_pop_int_0014A470((s32)arg0, arg2);
    arg0[0xAA] = 3;
    return 0;
}

s32 atel_op_chr_bind_kind4_00133D00(u8 *arg0, s32 arg1, s32 arg2) {
    *(s16 *)(arg0 + 0xA8) = atel_pop_int_0014A470((s32)arg0, arg2);
    arg0[0xAA] = 4;
    return 0;
}

s32 atel_op_chr_bind_kind5_00133D38(u8 *arg0, s32 arg1, s32 arg2) {
    *(s16 *)(arg0 + 0xA8) = atel_pop_int_0014A470((s32)arg0, arg2);
    arg0[0xAA] = 5;
    return 0;
}

s32 return_zero_00133D70(void) {
    return 0;
}

f32 atel_op_set_move_arrive_radius_00133D78(u8 *a, s32 b, s32 c) {
    f32 v = atel_pop_float_0014A538((s32)a, c);
    atel_chr_set_work_5f0_00148900(a, a[0x32], v);
    return v;
}

s32 atel_op_get_self_model_00133DC0(void * arg0) {
    s32 r = atel_chr_get_model_00148818(arg0);
    return r;
}

s32 atel_op_get_chr_kind_00133DE0(void *arg0) {
    return *(u8 *)((u8 *)arg0 + 0xaa);
}

s32 atel_op_get_chr_data_id_00133DE8(void *arg0) {
    return *(u16 *)((u8 *)arg0 + 0xa8);
}

s32 atel_op_get_own_actor_kind_00133DF0(u8 *arg0) {
    s32 r = atel_actor_get_type_001503F0(*(u16 *)(arg0 + 0x2E));
    return r;
}

s32 atel_op_set_controlled_chr_00133E10(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2);
    pad_set_controlled_chr_0011D2D0(v);
    return v;
}

s32 atel_op_set_position_xz_00133E48(s32 a, s32 b, s32 c) {
    f32 y = atel_pop_float_0014A538(a, c);
    f32 x = atel_pop_float_0014A538(a, c);
    atel_chr_set_position_xz_00148E20(a, 0, x, y);
    return 0;
}

s32 atel_op_set_position_xyz_00133EB0(u8 *p, s32 b, s32 c) {
    u8 *e = (u8 *)atel_get_context_00147A80();
    f32 x = atel_pop_float_0014A538((s32)p, c);
    f32 y = atel_pop_float_0014A538((s32)p, c);
    atel_chr_set_position_xyz_00148FD8(p, 0, atel_pop_float_0014A538((s32)p, c), y, x);
    return 0;
}

s32 atel_op_warp_position_xz_00133F38(s32 a, s32 b, s32 c) {
    f32 y = atel_pop_float_0014A538(a, c);
    f32 x = atel_pop_float_0014A538(a, c);
    atel_chr_set_position_xz_00148E20(a, 1, x, y);
    return 0;
}

s32 atel_op_warp_position_xyz_00133FA0(u8 *a, s32 b, s32 c) {
    f32 x = atel_pop_float_0014A538((s32)a, c);
    f32 y = atel_pop_float_0014A538((s32)a, c);
    f32 z = atel_pop_float_0014A538((s32)a, c);
    atel_chr_set_position_xyz_00148FD8(a, 1, z, y, x);
    return 0;
}

s32 atel_op_set_move_target_xz_00134020(s32 a0, s32 a1, s32 a2) {
    f32 v = atel_pop_float_0014A538(a0, a2);
    ((void (*)(s32, f32, f32))atel_chr_set_move_target_xz_00149268)(a0, atel_pop_float_0014A538(a0, a2), v);
    return 0;
}

s32 atel_op_set_move_target_xyz_00134080(u8 *a, s32 b, s32 c) {
    f32 x = atel_pop_float_0014A538((s32)a, c);
    f32 y = atel_pop_float_0014A538((s32)a, c);
    f32 z = atel_pop_float_0014A538((s32)a, c);
    atel_chr_set_move_target_001491E8(a, z, y, x);
    return 0;
}

s32 atel_op_set_move_to_actor_00134100(s32 arg0, s32 arg1, s32 arg2) {
    atel_chr_set_move_to_actor_0014C318(arg0, atel_pop_int_0014A470(arg0, arg2));
    return 0;
}

s32 atel_op_face_actor_00134138(s32 arg0, s32 arg1, s32 arg2) {
    atel_chr_face_actor_0014C418(arg0, atel_pop_int_0014A470(arg0, arg2));
    return 0;
}

void atel_op_set_move_time_and_elapsed_00134170(u8 *a, s32 b, s32 c) {
    u8 *e = a + (a[0x32] * 0x4C + 0x5B8);
    f32 x = atel_pop_float_0014A538((s32)a, c);
    f32 y = atel_pop_float_0014A538((s32)a, c);
    *(f32 *)(e + 0xC) = x;
    *(f32 *)(e + 8) = y;
}

f32 atel_op_set_motion_c_10_001341E0(u8 *a, s32 b, s32 c) {
    u8 *e = *(u8 **)(atel_chr_get_level_context_00149F60(a, a[0x32]) + 0x48);
    f32 x = atel_pop_float_0014A538((s32)a, c);
    f32 y = atel_pop_float_0014A538((s32)a, c);
    if (0.0f < x) {
        *(f32 *)(e + 0x10) = x;
    } else {
        *(f32 *)(e + 0x10) = 1.0f;
    }
    *(f32 *)(e + 0xC) = y;
    return y;
}

f32 atel_op_get_second_float_00134278(s32 a, s32 b, s32 c) {
    f32 r;
    atel_pop_float_0014A538(a, c);
    r = atel_pop_float_0014A538(a, c);
    return r;
}

s32 atel_op_get_prev_scene_id_001342B8(void) {
    s32 r = atel_get_work_field_2_001476C0();
    return r;
}

s32 atel_op_get_prev_entry_point_001342D8(void) {
    s32 r = atel_get_work_byte_d_00147720();
    return r;
}

s32 atel_op_get_scene_id_001342F8(void) {
    s32 r = atel_get_event_no_00147740();
    return r;
}

s32 atel_op_get_entry_point_00134318(void) {
    s32 r = atel_get_work_byte_c_00147760();
    return r;
}

void atel_op_set_work_18_00134338(u8 *p, s32 b, s32 c) {
    u8 *q = p + (p[0x32] * 0x4C + 0x5B8);
    *(f32 *)(q + 0x18) = atel_pop_float_0014A538((s32)p, c);
}

s32 atel_op_start_move_to_00134378(u8 *arg0, s32 arg1, s32 arg2) {
    s32 d = atel_pop_int_0014A470((s32)arg0, arg2);
    s32 flags = atel_pop_int_0014A470((s32)arg0, arg2);
    s32 b = atel_pop_int_0014A470((s32)arg0, arg2);
    u8 *e = atel_chr_get_cur_move_work_001491D0(arg0);
    atel_chr_set_model_flag_1a8_bit42_001570D0(arg0, 0);
    switch ((s32)(flags & 0xFFFF007F)) {
    case 7: {
        f32 *v = (f32 *)atel_actor_get_position_00147BA0(arg0);
        *(f32 *)(e + 0x1C) = v[0];
        *(f32 *)(e + 0x20) = v[1];
        *(f32 *)(e + 0x24) = v[2];
        *(f32 *)(e + 0x18) = 0.0f;
        *(f32 *)(e + 8) = 0.0f;
        break;
    }
    case 9: {
        f32 diff;
        f32 step;
        f32 dist;
        atel_actor_get_position_00147BA0(arg0);
        diff = *(f32 *)(e + 0x2C) - *(f32 *)(e + 0x20);
        if (0.0f < diff) step = -*(f32 *)(e + 0x18);
        else step = *(f32 *)(e + 0x18);
        dist = (diff - step) * 2.0f;
        if (dist < 0.0f) {
            dist = -dist;
            step = diff - dist * 0.5f;
        }
        *(f32 *)(e + 0x34) = dist;
        *(f32 *)(e + 0x18) = step;
        *(f32 *)(e + 8) = 0.0f;
        break;
    }
    case 5:
    case 6:
        *(f32 *)(e + 8) = 0.0f;
        break;
    default:
        if (*(f32 *)(e + 0xC) != 0.0f) *(f32 *)(e + 0xC) = 1.0f / *(f32 *)(e + 0xC);
        break;
    }
    if (*(f32 *)(e + 0x38) == 0.0f) flags |= 0x800;
    atel_chr_start_move_00149600(arg0, b, flags, d);
    return 0;
}

s32 atel_op_start_turn_to_00134540(u8 *arg0, s32 arg1, s32 arg2) {
    s32 a = atel_pop_int_0014A470((s32)arg0, arg2);
    s32 flags = atel_pop_int_0014A470((s32)arg0, arg2);
    s32 b = atel_pop_int_0014A470((s32)arg0, arg2);
    u8 *p = *(u8 **)(atel_chr_get_level_context_00149F60(arg0, arg0[0x32]) + 0x48);
    atel_chr_set_model_flag_1a8_bit42_001570D0(arg0, 0);
    if (!(flags & 0x10000)) {
        switch ((s32)(flags & 0xFFFE001F)) {
        case 2: {
            s32 v = *(f32 *)(p + 0x30);
            if (flags & 0x800) {
                if (0.0f < (f32)v) v = (f32)v - 6.2831855f;
            }
            if (flags & 0x400) {
                if ((f32)v < 0.0f) v = (f32)v + 6.2831855f;
            }
            *(s32 *)(p + 0xC) = 0;
            *(f32 *)(p + 0x10) = __builtin_fabsf(*(f32 *)(p + 0x14) * 0.8333333f / (f32)v);
            break;
        }
        case 3:
        case 4:
            break;
        default:
            if (*(f32 *)(p + 0x10) != 0.0f) *(f32 *)(p + 0x10) = 1.0f / *(f32 *)(p + 0x10);
            break;
        }
    }
    atel_chr_start_turn_00149690(arg0, b, flags, a);
    do { return 0; } while (0);
}

s32 atel_op_wait_move_done_00134718(u8 *arg0) {
    s32 r = 5;
    if (*(u16 *)(arg0 + arg0[0x32] * 0x4C + 0x5BA) & 0x7F) r = 0;
    return r;
}

s32 atel_op_check_motion_flags_00134740(u8 *arg0) {
    u8 *p = atel_chr_get_level_context_00149F60(arg0, arg0[0x32]);
    return (*(u32 *)(*(u8 **)(p + 0x48) + 4) & 0xFFFE001F) ? 0 : 5;
}

f32 atel_op_set_move_speed_00134778(u8 *a, s32 b, s32 c) {
    f32 v = atel_pop_float_0014A538((s32)a, c);
    atel_chr_set_cur_work_10_00148948(a, v);
    return v;
}

f32 atel_op_set_move_speed_all_001347C0(u8 *a, s32 b, s32 c) {
    f32 v = atel_pop_float_0014A538((s32)a, c);
    atel_chr_set_move_speed_all_001489C0(a, v);
    return v;
}

f32 atel_op_set_move_arrive_radius_all_00134808(u8 *a, s32 b, s32 c) {
    f32 v = atel_pop_float_0014A538((s32)a, c);
    atel_chr_set_move_arrive_radius_all_00148918(a, v);
    return v;
}

s32 atel_op_map_jump_fade_a_00134850(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    atel_request_map_jump_00147578(atel_pop_int_0014A470(a0, a2), x, 1);
    return 0;
}

s32 atel_op_map_jump_fade_b_001348B0(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    atel_request_map_jump_00147578(atel_pop_int_0014A470(a0, a2), x, 1);
    return 0;
}

s32 atel_op_map_jump_no_fade_a_00134910(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    atel_request_map_jump_00147578(atel_pop_int_0014A470(a0, a2), x, 0);
    return 0;
}

s32 atel_op_map_jump_no_fade_b_00134970(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    atel_request_map_jump_00147578(atel_pop_int_0014A470(a0, a2), x, 0);
    return 0;
}

s32 atel_op_angle_to_work_target_001349D0(u8 *a) {
    s32 r;
    f32 *v = (f32 *)atel_actor_get_position_00147BA0(a);
    a += a[0x32] * 0x4C + 0x5B8;
    r = ((s32 (*)(f32, f32, f32, f32))math_heading_angle_00315970)(v[0], v[2], *(f32 *)(a + 0x28), *(f32 *)(a + 0x30));
    return r;
}

/* 0 diffs */
f32 atel_op_angle_to_point_00134A20(s32 a, s32 b, s32 c) {
    f32 *p = (f32 *)atel_actor_get_position_00147BA0((u8 *)a);
    f32 x = atel_pop_float_0014A538(a, c);
    f32 y = atel_pop_float_0014A538(a, c);
    f32 z = atel_pop_float_0014A538(a, c);
    return math_heading_angle_00315970(p[0], p[2], z, x);
}

f32 atel_op_pitch_to_work_target_00134AA0(u8 *p) {
    f32 r[4];
    f32 *v = (f32 *)atel_actor_get_position_00147BA0(p);
    u8 *q = p + (p[0x32] * 0x4C + 0x5B8);
    math_direction_yaw_pitch_00315A10(r, &r[1], v[0], v[1], v[2], *(f32 *)(q + 0x28), *(f32 *)(q + 0x2C), *(f32 *)(q + 0x30));
    return r[1];
}

f32 atel_op_pitch_to_point_00134B00(u8 *p, s32 b, s32 c) {
    f32 r[4];
    f32 *v = (f32 *)atel_actor_get_position_00147BA0(p);
    f32 x = atel_pop_float_0014A538((s32)p, c);
    f32 y = atel_pop_float_0014A538((s32)p, c);
    f32 z = atel_pop_float_0014A538((s32)p, c);
    math_direction_yaw_pitch_00315A10(r, &r[1], v[0], v[1], v[2], z, y, x);
    return r[1];
}

f32 atel_op_set_pos_20_00134BA0(u8 *a, s32 b, s32 c) {
    u8 *p = atel_actor_get_position_00147BA0(a);
    f32 x = atel_pop_float_0014A538((s32)a, c);
    *(f32 *)(p + 0x20) = x;
    return x;
}

f32 atel_op_set_pos_24_00134BF0(u8 *a, s32 b, s32 c) {
    u8 *p = atel_actor_get_position_00147BA0(a);
    f32 x = atel_pop_float_0014A538((s32)a, c);
    *(f32 *)(p + 0x24) = x;
    return x;
}

void atel_op_set_work_angle_44_00134C40(u8 *p, s32 b, s32 c) {
    u8 *q = p + (p[0x32] * 0x4C + 0x5B8);
    *(f32 *)(q + 0x44) = math_wrap_angle_00315788(atel_pop_float_0014A538((s32)p, c));
}

void atel_op_set_work_angle_48_00134C88(u8 *p, s32 b, s32 c) {
    u8 *q = p + (p[0x32] * 0x4C + 0x5B8);
    *(f32 *)(q + 0x48) = math_wrap_angle_00315788(atel_pop_float_0014A538((s32)p, c));
}

f32 atel_op_set_turn_target_24_00134CD0(u8 *a, s32 b, s32 c) {
    u8 *q = atel_actor_get_position_00147BA0(a);
    f32 x = math_wrap_angle_00315788(atel_pop_float_0014A538((s32)a, c));
    u8 *e = a + (a[0x32] * 0x48 + 0x864);
    *(f32 *)(e + 0x24) = x;
    *(f32 *)(e + 0x30) = math_wrap_angle_00315788(*(f32 *)(q + 0x34) - x);
    return x;
}

f32 atel_op_set_turn_target_28_00134D58(u8 *a, s32 b, s32 c) {
    u8 *q = atel_actor_get_position_00147BA0(a);
    f32 x = math_wrap_angle_00315788(atel_pop_float_0014A538((s32)a, c));
    u8 *e = a + (a[0x32] * 0x48 + 0x864);
    *(f32 *)(e + 0x28) = x;
    *(f32 *)(e + 0x34) = math_wrap_angle_00315788(*(f32 *)(q + 0x30) - x);
    return x;
}

f32 atel_op_set_turn_target_2c_00134DE0(u8 *a, s32 b, s32 c) {
    u8 *q = atel_actor_get_position_00147BA0(a);
    f32 x = math_wrap_angle_00315788(atel_pop_float_0014A538((s32)a, c));
    u8 *e = a + (a[0x32] * 0x48 + 0x864);
    *(f32 *)(e + 0x2C) = x;
    *(f32 *)(e + 0x38) = math_wrap_angle_00315788(*(f32 *)(q + 0x38) - x);
    return x;
}

f32 atel_op_set_angle_34_00134E68(u8 *a, s32 b, s32 c) {
    u8 *p = atel_actor_get_position_00147BA0(a);
    f32 x = math_wrap_angle_00315788(atel_pop_float_0014A538((s32)a, c));
    *(f32 *)(p + 0x34) = x;
    return x;
}

f32 atel_op_set_angle_30_00134EC0(u8 *a, s32 b, s32 c) {
    u8 *p = atel_actor_get_position_00147BA0(a);
    f32 x = math_wrap_angle_00315788(atel_pop_float_0014A538((s32)a, c));
    *(f32 *)(p + 0x30) = x;
    return x;
}

f32 atel_op_set_angle_38_00134F18(u8 *a, s32 b, s32 c) {
    u8 *p = atel_actor_get_position_00147BA0(a);
    f32 x = math_wrap_angle_00315788(atel_pop_float_0014A538((s32)a, c));
    *(f32 *)(p + 0x38) = x;
    return x;
}

f32 atel_op_set_move_yaw_rate_00134F70(u8 *arg0, s32 arg1, s32 arg2) {
    f32 v = atel_pop_float_0014A538((s32)arg0, arg2);
    f32 r = atel_chr_set_work_5f4_001489F0(arg0, arg0[0x32], v);
    return r;
}

f32 atel_op_set_move_pitch_rate_00134FA8(u8 *arg0, s32 arg1, s32 arg2) {
    f32 v = atel_pop_float_0014A538((s32)arg0, arg2);
    f32 r = atel_chr_set_work_5f8_00148A08(arg0, arg0[0x32], v);
    return r;
}

f32 atel_op_set_turn_yaw_speed_00134FE0(u8 *arg0, s32 arg1, s32 arg2) {
    f32 v = atel_pop_float_0014A538((s32)arg0, arg2);
    f32 r = atel_chr_set_work_878_00148A20(arg0, arg0[0x32], v);
    return r;
}

f32 atel_op_set_turn_yaw_speed_alt_00135018(u8 *arg0, s32 arg1, s32 arg2) {
    f32 v = atel_pop_float_0014A538((s32)arg0, arg2);
    f32 r = atel_chr_set_work_87c_00148A38(arg0, arg0[0x32], v);
    return r;
}

f32 atel_op_set_turn_pitch_speed_00135050(u8 *arg0, s32 arg1, s32 arg2) {
    f32 v = atel_pop_float_0014A538((s32)arg0, arg2);
    f32 r = atel_chr_set_work_880_00148A50(arg0, arg0[0x32], v);
    return r;
}

f32 atel_op_set_turn_roll_speed_00135088(u8 *arg0, s32 arg1, s32 arg2) {
    f32 v = atel_pop_float_0014A538((s32)arg0, arg2);
    f32 r = atel_chr_set_work_884_00148A68(arg0, arg0[0x32], v);
    return r;
}

f32 atel_op_set_move_yaw_rate_all_001350C0(u8 *a, s32 b, s32 c) {
    f32 v = atel_pop_float_0014A538((s32)a, c);
    atel_chr_set_work_5f4_all_00148A80(a, v);
    return v;
}

f32 atel_op_set_move_pitch_rate_all_00135108(u8 *a, s32 b, s32 c) {
    f32 v = atel_pop_float_0014A538((s32)a, c);
    atel_chr_set_work_5f8_all_00148B40(a, v);
    return v;
}

f32 atel_op_set_turn_yaw_speed_all_00135150(u8 *a, s32 b, s32 c) {
    f32 v = atel_pop_float_0014A538((s32)a, c);
    atel_chr_set_work_878_all_00148BA0(a, v);
    return v;
}

f32 atel_op_set_turn_yaw_speed_alt_all_00135198(u8 *a, s32 b, s32 c) {
    f32 v = atel_pop_float_0014A538((s32)a, c);
    atel_chr_set_work_87c_all_00148AE0(a, v);
    return v;
}

f32 atel_op_set_turn_pitch_speed_all_001351E0(u8 *a, s32 b, s32 c) {
    f32 v = atel_pop_float_0014A538((s32)a, c);
    atel_chr_set_work_880_all_00148C00(a, v);
    return v;
}

f32 atel_op_set_turn_roll_speed_all_00135228(u8 *a, s32 b, s32 c) {
    f32 v = atel_pop_float_0014A538((s32)a, c);
    atel_chr_set_work_884_all_00148C60(a, v);
    return v;
}

s32 atel_op_actor_release_move_work_all_00135270(u8 *a0, s32 a1, s32 a2) {
    s32 i;
    u8 *p = atel_get_actor_00148118(atel_pop_int_0014A470((s32)a0, a2));
    for (i = 0;
    i < 9;
    i++) atel_chr_release_move_work_00149278(p, i);
    return 0;
}

s32 atel_op_actor_release_move_work_001352D0(u8 *a, s32 b, s32 c) {
    atel_chr_release_move_work_00149278(atel_get_actor_00148118(atel_pop_int_0014A470((s32)a, c)), -1);
    return 0;
}

s32 atel_op_actor_release_turn_work_all_00135308(u8 *a0, s32 a1, s32 a2) {
    s32 i;
    u8 *p = atel_get_actor_00148118(atel_pop_int_0014A470((s32)a0, a2));
    for (i = 0;
    i < 9;
    i++) atel_chr_release_turn_work_00149360(p, i);
    return 0;
}

s32 atel_op_actor_release_turn_work_00135368(u8 *a, s32 b, s32 c) {
    atel_chr_release_turn_work_00149360(atel_get_actor_00148118(atel_pop_int_0014A470((s32)a, c)), -1);
    return 0;
}

s32 atel_op_get_actor_id_001353A0(s32 a, s32 b, s32 c) {
    s32 v = atel_pop_int_0014A470(a, c);
    u8 *p;
    if (v < 0) p = (u8 *)a;
    else p = atel_get_actor_00148118(v);
    return *(u16 *)(p + 0x2E);
}

f32 atel_op_get_actor_x_001353E8(s32 a, s32 b, s32 c) {
    return *(f32 *)(atel_actor_get_position_00147BA0(atel_get_actor_00148118(atel_pop_int_0014A470(a, c))) + 0);
}

f32 atel_op_get_actor_y_00135418(s32 a, s32 b, s32 c) {
    return *(f32 *)(atel_actor_get_position_00147BA0(atel_get_actor_00148118(atel_pop_int_0014A470(a, c))) + 4);
}

f32 atel_op_get_actor_z_00135448(s32 a, s32 b, s32 c) {
    return *(f32 *)(atel_actor_get_position_00147BA0(atel_get_actor_00148118(atel_pop_int_0014A470(a, c))) + 8);
}

void atel_op_set_flag_ab_bit_00135478(u8 *p, s32 a, s32 b) {
    s32 r = ((s32 (*)(u8 *, s32))atel_pop_int_0014A470)(p, b);
    u8 v = p[0xAB];
    s32 n = r;
    /* steering only */
    __asm__("" : : "r"(n) : "$2");
    p[0xAB] = v | (1 << n);
}

s32 atel_op_clear_flag_ab_bit_001354B8(u8 *p, s32 b, s32 c) {
    s32 v = atel_pop_int_0014A470((s32)p, c);
    p[0xAB] &= ~(1 << v);
    return 0;
}

s32 atel_op_save_chr_angles_all_00135500(s32 arg0) {
    atel_chr_save_angles_001496E0(arg0, 0xFF);
    return 0;
}

s32 atel_op_save_chr_angles_00135520(s32 arg0, s32 arg1, s32 arg2) {
    atel_chr_save_angles_001496E0(arg0, atel_pop_int_0014A470(arg0, arg2));
    return 0;
}

f32 atel_op_get_motion_3c_00135558(u8 *arg0) {
    return *(f32 *)(*(u8 **)(atel_chr_get_level_context_00149F60(arg0, arg0[0x32]) + 0x48) + 0x3C);
}

f32 atel_op_get_motion_40_00135580(u8 *arg0) {
    return *(f32 *)(*(u8 **)(atel_chr_get_level_context_00149F60(arg0, arg0[0x32]) + 0x48) + 0x40);
}

f32 atel_op_get_motion_44_001355A8(u8 *arg0) {
    return *(f32 *)(*(u8 **)(atel_chr_get_level_context_00149F60(arg0, arg0[0x32]) + 0x48) + 0x44);
}

u16 atel_op_set_self_as_player_actor_001355D0(u8 *arg0) {
    u16 v = *(u16 *)(arg0 + 0x2E);
    atel_set_player_actor_00152270(v);
    return v;
}

s32 atel_op_chr_change_model_00135600(u8 *a, s32 b, s32 c) {
    u8 *h = (u8 *)atel_get_context_00147A80();
    s32 v = atel_pop_int_0014A470((s32)a, c);
    u32 idx;
    if (**(u8 **)a == 1) { *(s32 *)(a + 0x40) = v;
    atel_chr_apply_model_id_40_00158630(a);
    } atel_chr_set_flag34_200_00152F68(a, 1);
    atel_player_control_refresh_keep_flag_00152F10();
    idx = v;
    if ((u32)v >= 8) idx = 15;
    if (!*(u16 *)(h + 0x1A)) { if (a[0xAA] == 1 && *(s32 *)(a + 0x9C)) chr_set_byte_19F_001095B0(*(void **)(a + 0x9C), idx);
    a[0xAF] = idx;
    tk_snd_set_table_005b49d8_00317928(idx, *(u16 *)(a + 0x2E));
    } return v;
}

/* 0 diffs */
s32 atel_op_set_own_attr_af_001356D8(u8 *a, s32 b, s32 c) {
    s32 v = atel_pop_int_0014A470((s32)a, c);
    if (*(u16 *)((u8 *)atel_get_context_00147A80() + 0x1A) == 0) {
        if (a[0xAA] == 1 && *(void **)(a + 0x9C)) chr_set_byte_19F_001095B0(*(void **)(a + 0x9C), v);
        a[0xAF] = v;
        tk_snd_set_table_005b49d8_00317928(v, *(u16 *)(a + 0x2E));
    }
    return v;
}

s32 atel_op_set_actor_attr_af_00135758(s32 a, s32 b, s32 c) {
    u8 *s = (u8 *)atel_get_context_00147A80();
    s32 v = atel_pop_int_0014A470(a, c);
    u8 *o = atel_get_actor_00148118(atel_pop_int_0014A470(a, c));
    if (*(u16 *)(s + 0x1A) != 0) return v;
    if (o[0xAA] == 1 && *(s32 *)(o + 0x9C) != 0) chr_set_byte_19F_001095B0(*(void **)(o + 0x9C), v);
    o[0xAF] = v;
    tk_snd_set_table_005b49d8_00317928(v, *(u16 *)(o + 0x2E));
    return v;
}

s32 atel_op_get_pad_held_mapped_00135808(void) {
    s32 r = ffx_pad_remap_buttons_00313AE8(0, 0, atel_get_pad_4B1370_00147FE0());
    return r;
}

s32 atel_op_get_pad_sample_a_mapped_00135838(void) {
    s32 r = ffx_pad_remap_buttons_00313AE8(0, 0, atel_get_pad_4B1374_00148000());
    return r;
}

s32 atel_op_get_pad_sample_1c_mapped_00135868(void) {
    s32 r = ffx_pad_remap_buttons_00313AE8(0, 0, atel_get_pad_4B1376_00148010());
    return r;
}

s32 atel_op_get_pad_sample_6_mapped_00135898(void) {
    s32 r = ffx_pad_remap_buttons_00313AE8(0, 0, atel_get_pad_4B1378_00148020());
    return r;
}

s32 atel_op_get_pad_sample_8_mapped_001358C8(void) {
    s32 r = ffx_pad_remap_buttons_00313AE8(0, 0, atel_get_pad_4B137A_00148030());
    return r;
}

s32 atel_op_get_pad_held_001358F8(void) {
    return atel_get_pad_4B1370_00147FE0();
}

s32 atel_op_get_pad_sample_a_00135918(void) {
    return atel_get_pad_4B1374_00148000();
}

s32 atel_op_get_pad_sample_1c_00135938(void) {
    return atel_get_pad_4B1376_00148010();
}

s32 atel_op_get_pad_sample_6_00135958(void) {
    return atel_get_pad_4B1378_00148020();
}

s32 atel_op_get_pad_sample_8_00135978(void) {
    return atel_get_pad_4B137A_00148030();
}

s32 atel_op_test_pad_held_mapped_bit_00135998(s32 a, s32 b, s32 c) {
    s32 v = atel_pop_int_0014A470(a, c);
    return (ffx_pad_remap_buttons_00313AE8(0, 0, atel_get_pad_4B1370_00147FE0()) >> v) & 1;
}

s32 atel_op_test_pad_sample_a_mapped_bit_001359E0(s32 a, s32 b, s32 c) {
    s32 v = atel_pop_int_0014A470(a, c);
    return (ffx_pad_remap_buttons_00313AE8(0, 0, atel_get_pad_4B1374_00148000()) >> v) & 1;
}

s32 atel_op_test_pad_sample_1c_mapped_bit_00135A28(s32 a, s32 b, s32 c) {
    s32 v = atel_pop_int_0014A470(a, c);
    return (ffx_pad_remap_buttons_00313AE8(0, 0, atel_get_pad_4B1376_00148010()) >> v) & 1;
}

s32 atel_op_test_pad_sample_6_mapped_bit_00135A70(s32 a, s32 b, s32 c) {
    s32 v = atel_pop_int_0014A470(a, c);
    return (ffx_pad_remap_buttons_00313AE8(0, 0, atel_get_pad_4B1378_00148020()) >> v) & 1;
}

s32 atel_op_test_pad_sample_8_mapped_bit_00135AB8(s32 a, s32 b, s32 c) {
    s32 v = atel_pop_int_0014A470(a, c);
    return (ffx_pad_remap_buttons_00313AE8(0, 0, atel_get_pad_4B137A_00148030()) >> v) & 1;
}

s32 atel_op_test_pad_held_bit_00135B00(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2);
    return (atel_get_pad_4B1370_00147FE0() >> v) & 1;
}

s32 atel_op_test_pad_sample_a_bit_00135B38(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2);
    return (atel_get_pad_4B1374_00148000() >> v) & 1;
}

s32 atel_op_test_pad_sample_1c_bit_00135B70(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2);
    return (atel_get_pad_4B1376_00148010() >> v) & 1;
}

s32 atel_op_test_pad_sample_6_bit_00135BA8(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2);
    return (atel_get_pad_4B1378_00148020() >> v) & 1;
}

s32 atel_op_test_pad_sample_8_bit_00135BE0(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2);
    return (atel_get_pad_4B137A_00148030() >> v) & 1;
}

typedef union { f32 f; s32 i; } U_00135C18;

s32 atel_op_set_chr_move_params_00135C18(s32 a0, s32 a1, s32 a2) {
    /* register pins below exist only to reproduce the original allocation */
    U_00135C18 *r = (U_00135C18 *)atel_actor_get_position_00147BA0((u8 *)a0);
    f32 a = atel_pop_float_0014A538(a0, a2);
    f32 b = atel_pop_float_0014A538(a0, a2);
    register f32 c __asm__("$f21") = atel_pop_float_0014A538(a0, a2);
    register f32 d __asm__("$f22") = atel_pop_float_0014A538(a0, a2);
    f32 e = atel_pop_float_0014A538(a0, a2);
    f32 f = atel_pop_float_0014A538(a0, a2);
    register u8 *q __asm__("$2") = *(u8 **)a0; register s32 s __asm__("$3") = *q; register s32 k __asm__("$2"); k = 2;
    if (s == k || s == 5) {
        r[7].f = -1.0f;
        r[1].f = e;
        r[2].f = d;
        r[12].f = c;
        r[13].f = b;
        r[14].f = a;
        r[0].f = f;
        *(s32 *)(a0 + 0x34) |= 0x10080;
        return 1;
    }
    return 0;
}

s32 atel_op_call_push_vectors_00135D38(s32 a0, s32 a1, s32 a2) {
    f32 *x;
    f32 *p;
    s32 r;
    x = (f32 *)atel_pop_int_0014A470(a0, a2);
    p = (f32 *)((s32 (*)(s32, s32))atel_resolve_ptr_001482A8)(a0, atel_pop_int_0014A470(a0, a2));
    x = (f32 *)((s32 (*)(s32, s32))atel_resolve_ptr_001482A8)(a0, (s32)x);
    atel_push_float_0014A3A8(a0, a2, *p++);
    atel_push_float_0014A3A8(a0, a2, *p++);
    atel_push_float_0014A3A8(a0, a2, *p);
    atel_push_float_0014A3A8(a0, a2, *x++);
    atel_push_float_0014A3A8(a0, a2, *x++);
    atel_push_float_0014A3A8(a0, a2, *x);
    r = atel_op_set_chr_move_params_00135C18(a0, a1, a2);
    return r;
}

s32 atel_op_set_pos_1c_if_kind_00135E38(u8 *a, s32 b, s32 c) {
    u8 *r = atel_actor_get_position_00147BA0(a);
    f32 f = atel_pop_float_0014A538((s32)a, c);
    u8 s = **(u8 **)a;
    if (s == 2 || s == 5 || s == 3 || s == 6) { ((U_001360F8 *)(r + 0x1C))->f = f;
    *(s32 *)(a + 0x34) |= 0x10000;
    return 1;
    } return 0;
}

s32 atel_op_set_chr_flag_80_00135EC8(s32 a, s32 b, s32 c) {
    s32 v = atel_pop_int_0014A470(a, c) != 0;
    u8 k = **(u8 **)a;
    if ((u32)(k - 2) < 2 || k == 5 || k == 6) { *(s32 *)(a + 0x34) = (*(s32 *)(a + 0x34) & -0x81) | (v << 7) | 0x10000;
    return 1;
    } return 0;
}

s32 atel_op_set_actor_flag_80_00135F48(s32 a, s32 b, s32 c) {
    s32 v = atel_pop_int_0014A470(a, c);
    u8 *p = atel_get_actor_00148118(atel_pop_int_0014A470(a, c));
    u8 t;
    if (v) v = 1;
    t = **(u8 **)p;
    if ((u8)(t - 2) < 2 || t == 5 || t == 6) { *(s32 *)(p + 0x34) = (*(s32 *)(p + 0x34) & ~0x80) | ((v & 1) << 7) | 0x10000;
    return 1;
    } return 0;
}

s32 atel_op_set_chr_flag_80_thunk_00136000(void) {
    s32 r = ((s32 (*)(void))atel_op_set_chr_flag_80_00135EC8)();
    return r;
}

s32 atel_op_set_actor_flag_80_thunk_00136020(void) {
    s32 r = ((s32 (*)(void))atel_op_set_actor_flag_80_00135F48)();
    return r;
}

s32 atel_op_set_chr_position_00136040(u8 *a, s32 b, s32 c) {
    u8 *p = atel_actor_get_position_00147BA0(a);
    f32 f2, f1, f3;
    u8 t;
    f1 = atel_pop_float_0014A538((s32)a, c);
    f2 = atel_pop_float_0014A538((s32)a, c);
    f3 = atel_pop_float_0014A538((s32)a, c);
    t = **(u8 **)a;
    if (t == 3 || t == 6) { *(f32 *)(p + 0x0) = f3;
    *(f32 *)(p + 0x4) = f2;
    *(f32 *)(p + 0x8) = f1;
    ((U_001360F8 *)(a + 0x34))->i |= 0x10080;
    return 1;
    } return 0;
}

s32 atel_op_set_pos_30_38_1c_001360F8(u8 *a, s32 b, s32 c) {
    u8 *p = atel_actor_get_position_00147BA0(a);
    f32 f2, f1, f3;
    u8 t;
    f1 = atel_pop_float_0014A538((s32)a, c);
    f2 = atel_pop_float_0014A538((s32)a, c);
    f3 = atel_pop_float_0014A538((s32)a, c);
    t = **(u8 **)a;
    if (t == 3 || t == 6) { *(f32 *)(p + 0x30) = f3;
    *(f32 *)(p + 0x38) = f2;
    *(f32 *)(p + 0x1C) = f1;
    ((U_001360F8 *)(a + 0x34))->i |= 0x10000;
    return 1;
    } return 0;
}

s32 atel_op_set_pos_30_38_1c_push_001361B0(s32 a0, s32 a1, s32 a2) {
    s32 r;
    atel_push_float_0014A3A8(a0, a2, -1.0f);
    r = atel_op_set_pos_30_38_1c_001360F8(a0, a1, a2);
    return r;
}

/* 0 diffs */
typedef union { f32 f; s32 i; } U_00136208;
s32 atel_op_set_pos_34_if_kind_00136208(u8 *a, s32 b, s32 c) {
    u8 *p = atel_actor_get_position_00147BA0(a);
    f32 f = atel_pop_float_0014A538((s32)a, c);
    u8 t = **(u8 **)a;
    if (t == 3 || t == 6) {
        ((U_00136208 *)(p + 0x34))->f = f;
        ((U_00136208 *)(a + 0x34))->i |= 0x10000;
        return 0;
    }
    return 0;
}

typedef struct { u32 lo : 16; u32 f : 1; u32 rest : 15; } Bits_00136288;
s32 atel_op_set_pos_48_00136288(u8 *a, s32 b, s32 c) {
    u8 *p = atel_actor_get_position_00147BA0(a);
    *(f32 *)(p + 0x48) = atel_pop_float_0014A538((s32)a, c);
    ((Bits_00136288 *)(a + 0x34))->f = 1;
    return 1;
}

s32 atel_op_set_pos_48_thunk_001362E8(void) {
    s32 r = ((s32 (*)(void))atel_op_set_pos_48_00136288)();
    return r;
}

s32 atel_op_player_control_on_00136308(void) {
    atel_player_control_on_00152C60();
    return 1;
}

s32 atel_op_player_control_off_00136328(void) {
    atel_player_control_off_00152AB8();
    return 0;
}

s32 atel_op_set_chr_flag_200_refresh_control_00136348(u8 *p, s32 b, s32 c) {
    s32 r = atel_chr_set_flag34_200_00152F68(p, atel_pop_int_0014A470((s32)p, c));
    atel_player_control_refresh_keep_flag_00152F10();
    return r;
}

s32 atel_op_enable_chr_flag_200_00136388(s32 arg0) {
    atel_chr_set_flag34_200_00152F68(arg0, 1);
    atel_player_control_refresh_keep_flag_00152F10();
    return 1;
}

s32 atel_op_disable_chr_flag_200_001363B0(s32 arg0) {
    atel_chr_set_flag34_200_00152F68(arg0, 0);
    atel_player_control_refresh_keep_flag_00152F10();
    return 0;
}

void atel_op_set_pos_40_int_001363D8(T_001363D8 *a, s32 b, s32 c) {
    T_001363D8 *p = (T_001363D8 *)atel_actor_get_position_00147BA0((u8 *)a);
    p->x40 = (s32)atel_pop_float_0014A538((s32)a, c);
    a->f16 = 1;
}

void atel_op_set_pos_44_int_00136448(T_001363D8 *a, s32 b, s32 c) {
    T_001363D8 *p = (T_001363D8 *)atel_actor_get_position_00147BA0((u8 *)a);
    p->x44 = (s32)atel_pop_float_0014A538((s32)a, c);
    a->f16 = 1;
}

typedef union { u32 i; f32 f; } U_001364B8;
f32 atel_op_set_pos_3c_001364B8(u8 *a, s32 b, s32 c) {
    u8 *p = atel_actor_get_position_00147BA0(a);
    f32 x = atel_pop_float_0014A538((s32)a, c);
    *(f32 *)(p + 0x3C) = x;
    ((U_001364B8 *)(a + 0x34))->i |= 0x10000;
    return x;
}

typedef union { u32 i; f32 f; } U_00136518;
f32 atel_op_set_pos_4c_00136518(u8 *a, s32 b, s32 c) {
    u8 *p = atel_actor_get_position_00147BA0(a);
    f32 x = atel_pop_float_0014A538((s32)a, c);
    *(f32 *)(p + 0x4C) = x;
    ((U_00136518 *)(a + 0x34))->i |= 0x10000;
    return x;
}

s32 atel_op_win_set_message_00136578(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    u8 *p = atel_get_window_00148070(atel_pop_int_0014A470(a, c));
    *(s32 *)(p + 8) = msg_get_string_type0_00147DA8(x);
    *(s32 *)(p + 0xC) = msg_get_string_alt_00147DE8(x);
    *(s16 *)(p + 0x16) = msg_get_attr_00147E08(x, get_language_id_00145638());
    return 0;
}

s32 atel_op_win_set_text_ptr_00136600(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    u8 *p;
    c = atel_pop_int_0014A470(a, c);
    x = atel_resolve_ptr_001482A8((u8 **)a, x);
    p = atel_get_window_00148070(c);
    *(s32 *)(p + 8) = x;
    *(s32 *)(p + 0xC) = x;
    *(s16 *)(p + 0x16) = y;
    return 0;
}

s32 atel_op_win_set_text_00136698(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    u8 *e = atel_get_window_00148070(atel_pop_int_0014A470(a, c));
    *(s32 *)(e + 8) = x;
    *(s32 *)(e + 0xC) = x;
    *(s16 *)(e + 0x16) = y;
    return 0;
}

s32 atel_op_get_message_width_00136718(s32 a0, s32 a1, s32 a2) {
    s32 v = atel_pop_int_0014A470(a0, a2);
    s32 r;
    if (get_language_id_00145638()) r = msg_get_string_alt_00147DE8(v);
    else r = msg_get_string_type0_00147DA8(v);
    r = meswin_get_string_size_packed_0021F330(r);
    return r;
}

s32 atel_op_win_set_layout_1c_00136770(s32 a, s32 b, s32 c) {
    s32 w = atel_pop_int_0014A470(a, c);
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    u8 *p = atel_get_window_00148070(atel_pop_int_0014A470(a, c));
    p[0x1C] = w;
    *(s16 *)p = y;
    *(s16 *)(p + 2) = x;
    return 0;
}

s32 atel_op_win_set_20_00136808(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    s32 v = atel_pop_int_0014A470(a0, a2);
    atel_get_window_00148070(v)[0x20] = x;
    return v;
}

s32 atel_op_win_set_18_00136868(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    s32 v = atel_pop_int_0014A470(a0, a2);
    *(s32 *)(atel_get_window_00148070(v) + 0x18) = x;
    return v;
}

s32 atel_op_win_set_4_6_001368C8(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    u8 *p = atel_get_window_00148070(atel_pop_int_0014A470(a, c));
    *(s16 *)(p + 4) = y;
    *(s16 *)(p + 6) = x;
    return 0;
}

s32 atel_op_win_set_4_6_packed_00136948(s32 a, s32 b, s32 c) {
    s32 v = atel_pop_int_0014A470(a, c);
    s32 r;
    atel_push_int_0014A438(a, c, v & 0xFFFF);
    atel_push_int_0014A438(a, c, (u32)v >> 16);
    r = atel_op_win_set_4_6_001368C8(a, b, c);
    return r;
}

s32 atel_op_win_set_1e_1f_001369C8(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 k = atel_pop_int_0014A470(a, c);
    u8 *e = atel_get_window_00148070(k);
    e[0x1E] = y;
    e[0x1F] = x;
    return k;
}

typedef struct {
    s16 x;
    s16 y;
    s16 z;
    s16 w;
    s32 unk8;
    s32 unkC;
    u32 unk10;
    s16 unk14;
    u8 unk16[2];
    s32 unk18;
    u8 unk1C;
    u8 unk1D;
    s8 unk1E;
    s8 unk1F;
    s8 unk20;
    u8 unk21;
    u8 unk22;
    u8 unk23;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
} T_00136A48;

extern void meswin_attach_to_actor_002189A0(s32, s32, s32, s32, s32);
extern void meswin_setup_choice_00218A20(s32, s32, s32, s32);

static inline s32 set_00136A48(s32 h, s32 b, s32 g, s32 r, s32 a) {
    meswin_init_window_002178E0(h);
    meswin_set_color_0021CD18(h, b, g, r, a);
    return h;
}

s32 atel_op_win_open_00136A48(s32 arg0, s32 arg1, s32 arg2) {
    s32 flags;
    s32 h;
    T_00136A48 *p;
    u32 col;
    s32 a;
    s32 g;
    s32 b;
    s32 f40;

    flags = atel_pop_int_0014A470(arg0, arg2);
    h = atel_pop_int_0014A470(arg0, arg2);
    p = (T_00136A48 *)atel_get_window_00148070(h);
    p->unk14 = 1;
    flags = atel_win_clamp_cursor_00147C40((u8 *)p, flags);
    p->unk21 = 1;
    p->unk1D = flags;
    col = p->unk10;
    f40 = flags & 0x40;
    set_00136A48(h, *((u8 *)p + 0x12), *((u8 *)p + 0x11), col & 0xFF, col >> 24);
    meswin_set_style_002183A8(h, p->unk20, p->unk18 | p->unk28);
    do {
    } while (0);
    if (f40) {
        meswin_setup_number_input_00218A98(h, p->unk22, p->unk23, p->unk24);
    }
    meswin_set_message_0021D330(h, p->unk8, p->unkC);
    if (flags & 0x80) {
        meswin_attach_to_actor_002189A0(h, p->unk1C, p->unk2C, p->x, p->y);
    } else if (flags & 8) {
        meswin_set_rect_00218468(h, p->unk1C, p->x, p->y, p->z, p->w);
    } else {
        meswin_set_position_00218458(h, p->unk1C, p->x, p->y);
    }
    meswin_set_priority_00218B30(h, h);
    meswin_set_focus_00218CE0(h);
    if (!f40 && (flags & 2)) {
        meswin_setup_choice_00218A20(h, p->unk1E, p->unk1F, (s8)p->unk21);
    }
    meswin_open_00217F88(h);
    return h;
}

s32 atel_op_win_close_00136C08(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2);
    atel_win_request_close_00147BE0(v);
    return v;
}

void atel_op_win_wait_init_00136C40(s32 a, s32 *b, s32 c) {
    s32 x;
    x = atel_pop_int_0014A470(a, c);
    b[0] = atel_pop_int_0014A470(a, c);
    b[1] = x;
    atel_win_request_close_00147BE0(b[0]);
}

s32 atel_op_win_wait_close_poll_00136CA8(s32 a, s32 *b) {
    u16 k = *(u16 *)(atel_get_window_00148070(b[0]) + 0x14);
    s32 r = 0;
    if (b[1]) {
        switch (k) {
        case 3: break;
        case 0:
        case 4: r = 5; break;
        }
    } else {
        r = 5;
    }
    return r;
}

s32 atel_op_get_first_arg_00136D18(void *arg0, void *arg1) {
    return *(s32 *)((u8 *)arg1 + 0x0);
}

s32 atel_op_win_set_layout_00136D20(s32 a0, s32 a1, s32 a2) {
    s32 v0;
    s32 v1;
    s32 v2;
    s32 v3;
    u8 *p;
    v0 = atel_pop_int_0014A470(a0, a2);
    v1 = atel_pop_int_0014A470(a0, a2);
    v2 = atel_pop_int_0014A470(a0, a2);
    v3 = atel_pop_int_0014A470(a0, a2);
    p = atel_get_window_00148070(atel_pop_int_0014A470(a0, a2));
    p[0x1C] = v2;
    *(s32 *)(p + 0x2C) = v3;
    *(u16 *)(p + 0) = v1;
    *(u16 *)(p + 2) = v0;
    return 0;
}

typedef struct {
    s32 id;
    u16 unk4;
    u16 count;
    s32 args[2];
} Func136DD8Work;

void atel_op_win_start_wait_with_args_00136DD8(s32 a, s32 b, s32 c) {
    Func136DD8Work *w = (Func136DD8Work *)b;
    s32 v = atel_pop_int_0014A470(a, c);
    s32 n;
    s32 i;
    u8 *p;

    v = v < 0 ? 0 : (v > 7 ? 7 : v);
    w->id = v;
    w->count = 0;
    n = *(s32 *)c;
    if (n != 0) {
        if (n > 2) {
            n = 2;
        }
        for (i = 0; i < n; i++) {
            w->args[i] = atel_pop_int_0014A470(a, c);
            w->count++;
        }
    }
    p = atel_get_window_00148070(v);
    p[0x1D] |= 0x20;
}

s32 atel_op_win_poll_result_00136EC8(s32 arg0, s32 *arg1) {
    s32 r = 0;
    s32 val = -1;
    s32 id = arg1[0];

    switch (*(u16 *)(atel_get_window_00148070(id) + 0x14)) {
    case 0:
    case 3:
    case 4:
        *(s16 *)(arg1 + 1) = val;
        r = 1;
        break;
    case 2:
        if (meswin_get_text_state_0021F2D0(id) == 3 && meswin_get_choice_state_0021F310(id) == 2) {
            u8 *p = meswin_get_selected_list_0021F298(id);
            if (meswin_get_selected_count_0021F260(id) > 0) {
                val = *p;
            }
            *(s16 *)(arg1 + 1) = val;
            r = 1;
        }
        break;
    }
    return r;
}

typedef struct {
    s32 x0;
    s16 x4;
    u16 x6;
    s32 args[1];
} Cmd_00136FA0;

s32 atel_op_win_replay_args_00136FA0(s32 a, s32 *arg1, s32 c) {
    Cmd_00136FA0 *cmd = (Cmd_00136FA0 *)arg1;
    s32 r;
    s32 i;
    atel_push_int_0014A438(a, c, cmd->x0);
    atel_op_win_close_00136C08(a, (s32)cmd, c);
    i = cmd->x6;
    r = cmd->x4;
    while (i > 0) {
        i--;
        atel_push_int_0014A438(a, c, cmd->args[i]);
    }
    return r;
}

void atel_op_win_choice_init_00137040(s32 a, s32 x, s32 c) {
    s32 *out = (s32 *)x;
    s32 first = atel_pop_int_0014A470(a, c);
    s32 v = atel_pop_int_0014A470(a, c);
    s32 r;
    s32 t;
    if (v >= 0) { t = v < 8; r = 7; if (t) r = v; } else r = 0;
    out[1] = first;
    /* steering only */
    __asm__("" : : "r"(first));
    {
    s32 w;
    /* steering only: second name for r */
    __asm__("" : "=r"(w) : "0"(r) : "$2");
    out[0] = w;
    }
    ((u8 *(*)(s32))atel_get_window_00148070)(r)[0x1D] |= 0x10;
}

s32 atel_op_win_choice_poll_001370D0(s32 a0, s32 *a1) {
    s32 r = 0;
    s32 h = a1[0];

    switch (*(u16 *)(atel_get_window_00148070(h) + 0x14)) {
    case 2:
        if (meswin_get_text_state_0021F2D0(h) == 3) {
            a1 = (s32 *)atel_get_context_00147A80();
            if (a1[0] & 4) {
                atel_win_request_close_00147BE0(h);
                a1[0] &= ~4;
            }
        }
        break;
    case 3:
        r = a1[1] == 0;
        break;
    case 0:
    case 4:
        r = 1;
        break;
    }
    return r;
}

s32 atel_op_win_close_and_push_001371B0(s32 a0, s32 *a1, s32 a2) {
    atel_push_int_0014A438(a0, a2, a1[0]);
    atel_op_win_close_00136C08(a0, (s32)a1, a2);
    return 0;
}

void atel_op_win_choice_init_push0_00137208(s32 a0, s32 a1, s32 a2) {
    atel_push_int_0014A438(a0, a2, 0);
    atel_op_win_choice_init_00137040(a0, a1, a2);
}

s32 atel_op_win_choice_poll_thunk_00137258(s32 a0, s32 *a1) {
    s32 r = atel_op_win_choice_poll_001370D0(a0, a1);
    return r;
}

s32 atel_op_win_close_and_push_thunk_00137278(s32 arg0, s32 * arg1, s32 arg2) {
    s32 r = atel_op_win_close_and_push_001371B0(arg0, arg1, arg2);
    return r;
}

s32 atel_op_set_move_time_limit_00137298(u8 *a, s32 b, s32 c) {
    s32 v = atel_pop_int_0014A470((s32)a, c);
    atel_chr_set_work_int_5bc_001487E8(a, a[0x32], v);
    return v;
}

s32 atel_op_set_turn_time_limit_001372E0(u8 *a, s32 b, s32 c) {
    s32 v = atel_pop_int_0014A470((s32)a, c);
    atel_chr_set_work_int_86c_00148800(a, a[0x32], v);
    return v;
}

s32 atel_op_set_move_time_limit_all_00137328(s32 a, s32 b, s32 c) {
    s32 v = atel_pop_int_0014A470(a, c);
    atel_chr_set_5bc_all_00148840(a, v);
    return v;
}

s32 atel_op_set_turn_time_limit_all_00137370(s32 a, s32 b, s32 c) {
    s32 v = atel_pop_int_0014A470(a, c);
    atel_chr_set_86c_all_001488A0(a, v);
    return v;
}

s32 atel_op_pop_int_001373B8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = atel_pop_int_0014A470(arg0, arg2);
    return r;
}

s32 atel_op_turn_toward_001373D8(u8 *a, s32 b, s32 c) {
    f32 *v = (f32 *)atel_actor_get_position_00147BA0(a);
    f32 s = atel_pop_float_0014A538((s32)a, c);
    f32 t = atel_pop_float_0014A538((s32)a, c);
    u8 k = **(u8 **)a;
    if (k == 2 || k == 5) {
        f32 x0 = v[0];
        f32 y0 = v[1];
        f32 z0 = v[2];
        f32 x1 = v[12];
        f32 y1 = v[13];
        f32 z1 = v[14];
        f32 dx = x1 - x0;
        f32 dy = y1 - y0;
        f32 dz = z1 - z0;
        f32 d = math_sqrt_003156E0(math_length_squared_003156C8(dx, dy, dz));
        if (d > 0.0f) {
            f32 g = t / d;
            f32 e = s / d;
            x0 -= g * dx;
            y0 -= g * dy;
            z0 -= g * dz;
            x1 += e * dx;
            y1 += e * dy;
            z1 += e * dz;
            v[13] = y1;
            v[14] = z1;
            v[12] = x1;
            v[0] = x0;
            v[1] = y0;
            v[2] = z0;
        }
        *(s32 *)(a + 0x34) |= 0x10000;
        return 1;
    }
    return 0;
}

s32 atel_op_get_player_actor_00137570(void) {
    s32 r = atel_get_player_actor_00152FD8();
    return r;
}

s32 atel_op_set_chr_flag_6000_00137590(s32 a, s32 b, s32 c) {
    s32 v = atel_pop_int_0014A470(a, c);
    u8 k = **(u8 **)a;
    if ((u32)(k - 2) < 2 || k == 5 || k == 6) { *(s32 *)(a + 0x34) = (*(s32 *)(a + 0x34) & -0x6001) | ((v & 3) << 13);
    return 1;
    } return 0;
}

f32 atel_op_get_entry_record_float_c_current_00137608(void) {
    return *(f32 *)(evdata_get_current_record32_00147860() + 0xC);
}

f32 atel_op_get_entry_record_float_10_current_00137628(void) {
    return *(f32 *)((u8 *)evdata_get_current_record32_00147860() + 0x10);
}

f32 atel_op_get_entry_record_float_14_current_00137648(void) {
    return *(f32 *)((u8 *)evdata_get_current_record32_00147860() + 0x14);
}

f32 atel_op_get_entry_record_float_8_current_00137668(void) {
    return *(f32 *)((u8 *)evdata_get_current_record32_00147860() + 0x8);
}

s32 atel_op_get_map_id_00137688(void) {
    s32 r = atel_get_map_no_00147780();
    return r;
}

s32 atel_op_get_scene_id_b_001376A8(void) {
    s32 r = atel_get_event_no_00147740();
    return r;
}

s32 atel_op_get_prev_map_id_001376C8(void) {
    s32 r = atel_get_prev_map_no_001476E0();
    return r;
}

s32 atel_op_get_prev_scene_id_b_001376E8(void) {
    s32 r = atel_get_work_field_2_001476C0();
    return r;
}

s32 atel_op_get_event_header_word_18_00137708(void) {
    s32 r = atel_get_map_word_18_00151670();
    return r;
}

s32 atel_op_get_chr_side_state_00137728(u8 *p) {
    s32 r = atel_actor_find_target_state_001517D0(p, -1);
    if (r < 0) { r = (*(u32 *)(p + 0x34) >> 17) & 3;
    if (r == 3) r = -1;
    } return r;
}

s32 atel_op_get_chr_side_state_for_00137770(u8 *a, s32 b, s32 c) {
    s32 k = atel_pop_int_0014A470((s32)a, c);
    s32 r = atel_actor_find_target_state_001517D0(a, k);
    if (r < 0) { u16 h = *(u16 *)(atel_actor_get_position_00147BA0(a) + 0x28);
    if (k == h || h == 0xFFFF) { r = (*(u32 *)(a + 0x34) >> 17) & 3;
    if (r == 3) r = -1;
    } } return r;
}

s32 atel_op_get_work_1f4_00137800(void) {
    return *(s32 *)((u8 *)atel_get_context_00147A80() + 0x1F4);
}

f32 atel_op_set_pos_1c_00137820(u8 *a, s32 b, s32 c) {
    u8 *p = atel_actor_get_position_00147BA0(a);
    f32 x = atel_pop_float_0014A538((s32)a, c);
    *(f32 *)(p + 0x1C) = x;
    return x;
}

f32 atel_op_set_pos_2c_00137870(u8 *a, s32 b, s32 c) {
    u8 *p = atel_actor_get_position_00147BA0(a);
    f32 x = atel_pop_float_0014A538((s32)a, c);
    *(f32 *)(p + 0x2C) = x;
    return x;
}

s32 atel_op_win_is_done_001378C0(s32 a, s32 b, s32 c) {
    s32 id = atel_pop_int_0014A470(a, c);
    switch (*(u16 *)(atel_get_window_00148070(id) + 0x14)) { case 0: case 3: case 4: return 1;
    case 2: if (meswin_get_text_state_0021F2D0(id) == 3) return 1;
    default: return 0;
    };
}

f32 atel_op_get_own_angle_34_00137948(u8 *arg0) {
    return *(f32 *)((u8 *)atel_actor_get_position_00147BA0(arg0) + 0x34);
}

f32 atel_op_get_own_angle_20_00137968(u8 *arg0) {
    return *(f32 *)((u8 *)atel_actor_get_position_00147BA0(arg0) + 0x20);
}

f32 atel_op_get_own_angle_30_00137988(u8 *arg0) {
    return *(f32 *)((u8 *)atel_actor_get_position_00147BA0(arg0) + 0x30);
}

f32 atel_op_get_own_angle_38_001379A8(u8 *arg0) {
    return *(f32 *)((u8 *)atel_actor_get_position_00147BA0(arg0) + 0x38);
}

f32 atel_op_get_own_angle_24_001379C8(u8 *arg0) {
    return *(f32 *)((u8 *)atel_actor_get_position_00147BA0(arg0) + 0x24);
}

void atel_op_get_actor_angle_34_001379E8(u8 *p, s32 b, s32 c) {
    ((void (*)(u8 *, s32, s32))atel_op_get_own_angle_34_00137948)(((u8 *(*)(s32))atel_get_actor_00148118)(atel_pop_int_0014A470((s32)p, c)), b, c);
}

void atel_op_get_actor_angle_20_00137A38(u8 *p, s32 b, s32 c) {
    ((void (*)(u8 *, s32, s32))atel_op_get_own_angle_20_00137968)(((u8 *(*)(s32))atel_get_actor_00148118)(atel_pop_int_0014A470((s32)p, c)), b, c);
}

void atel_op_get_actor_angle_30_00137A88(u8 *p, s32 b, s32 c) {
    ((void (*)(u8 *, s32, s32))atel_op_get_own_angle_30_00137988)(((u8 *(*)(s32))atel_get_actor_00148118)(atel_pop_int_0014A470((s32)p, c)), b, c);
}

void atel_op_get_actor_angle_38_00137AD8(u8 *p, s32 b, s32 c) {
    ((void (*)(u8 *, s32, s32))atel_op_get_own_angle_38_001379A8)(((u8 *(*)(s32))atel_get_actor_00148118)(atel_pop_int_0014A470((s32)p, c)), b, c);
}

void atel_op_get_actor_angle_24_00137B28(u8 *p, s32 b, s32 c) {
    ((void (*)(u8 *, s32, s32))atel_op_get_own_angle_24_001379C8)(((u8 *(*)(s32))atel_get_actor_00148118)(atel_pop_int_0014A470((s32)p, c)), b, c);
}

f32 atel_op_set_move_accel_00137B78(u8 *a, s32 b, s32 c) {
    f32 v = atel_pop_float_0014A538((s32)a, c);
    atel_chr_set_cur_work_34_001489A8(a, v);
    return v;
}

f32 atel_op_set_chr_yaw_00137BC0(u8 *a, s32 b, s32 c) {
    u8 *r = atel_actor_get_position_00147BA0(a);
    f32 f;
    atel_chr_release_turn_work_00149360(a, -1);
    f = math_wrap_angle_00315788(atel_pop_float_0014A538((s32)a, c));
    *(f32 *)(r + 0x20) = f;
    *(f32 *)(r + 0x34) = f;
    atel_chr_set_model_flag_1a8_bit42_001570D0(a, 0);
    switch (a[0xAA]) {
    case 1:
        if (*(s32 *)(a + 0x9C) != 0) {
            chr_set_direction_immediate_001178F8(*(u8 **)(a + 0x9C), *(f32 *)(r + 0x20));
            chr_set_direction_001176E8(*(s32 *)(a + 0x9C), *(f32 *)(r + 0x20));
        }
        break;
    case 4:
    case 5:
        atel_chr_update_attachment_00158190(a);
        break;
    }
    return f;
}

f32 atel_op_set_chr_angle_24_00137C98(u8 *a, s32 b, s32 c) {
    u8 *r = atel_actor_get_position_00147BA0(a);
    f32 f;
    atel_chr_release_turn_work_00149360(a, -1);
    f = math_wrap_angle_00315788(atel_pop_float_0014A538((s32)a, c));
    *(f32 *)(r + 0x24) = f;
    *(f32 *)(r + 0x30) = f;
    switch (a[0xAA]) { case 4: case 5: atel_chr_update_attachment_00158190(a);
    } return f;
}

f32 atel_op_set_chr_angle_38_00137D30(u8 *a0, s32 a1, s32 a2) {
    u8 *s = atel_actor_get_position_00147BA0(a0);
    f32 f;
    s32 t;
    atel_chr_release_turn_work_00149360(a0, -1);
    f = math_wrap_angle_00315788(atel_pop_float_0014A538((s32)a0, a2));
    *(f32 *)(s + 0x38) = f;
    atel_chr_set_model_flag_1a8_bit42_001570D0(a0, 0);
    t = a0[0xAA];
    if (t == 1) return f;
    if (t == 0) return f;
    if (t >= 6) return f;
    if (t < 4) return f;
    atel_chr_update_attachment_00158190(a0);
    return f;
}

u16 atel_op_win_get_type_00137DE0(s32 arg0, s32 arg1, s32 arg2) {
    return *(u16 *)(atel_get_window_00148070(atel_pop_int_0014A470(arg0, arg2)) + 0x14);
}

s32 atel_op_set_move_path_00137E08(u8 *p, s32 b, s32 c) {
    f32 f = atel_pop_int_0014A470((s32)p, c);
    u8 *e = (u8 *)((s32 (*)(u8 *, s32))atel_resolve_ptr_001482A8)(p, atel_pop_int_0014A470((s32)p, c));
    atel_chr_set_cur_work_14_00148960(p, (s32)e);
    atel_chr_set_move_duration_00148978(p, f);
    atel_chr_set_move_elapsed_00148990(p, 0.0f);
    return 1;
}

s32 atel_op_set_position_on_bezier_path_00137E90(u8 *p, s32 b, s32 c) {
    f32 v[4];
    f32 f = atel_pop_int_0014A470((s32)p, c);
    s32 e = ((s32 (*)(u8 *, s32))atel_resolve_ptr_001482A8)(p, atel_pop_int_0014A470((s32)p, c));
    path_eval_bezier_clamped_flag1_0014AEC0(v, e, f);
    atel_chr_set_position_xyz_00148FD8(p, 0, v[0], v[1], v[2]);
    return 1;
}

s32 atel_op_set_position_on_path_316898_00137F18(u8 *p, s32 b, s32 c) {
    f32 v[4];
    f32 f = atel_pop_int_0014A470((s32)p, c);
    s32 e = ((s32 (*)(u8 *, s32))atel_resolve_ptr_001482A8)(p, atel_pop_int_0014A470((s32)p, c));
    path_eval_spline_clamped_flag1_0014AF68(v, e, f);
    atel_chr_set_position_xyz_00148FD8(p, 0, v[0], v[1], v[2]);
    return 1;
}

s32 atel_op_set_pos_28_if_kind_00137FA0(u8 *p, s32 a1, s32 a2) {
    s32 v = atel_pop_int_0014A470((s32)p, a2);
    u8 *q = atel_actor_get_position_00147BA0(p);
    switch (**(u8 **)p) { case 5: case 6: *(s16 *)(q + 0x28) = v;
    } return v;
}

s32 atel_op_win_set_param_type_value_00138000(s32 a, s32 b, s32 c) {
    s32 w = atel_pop_int_0014A470(a, c);
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 z = atel_pop_int_0014A470(a, c);
    ((void (*)(s32, s32, s32))meswin_set_param_type_0021BB70)(z, y, x);
    meswin_set_param_value_0021BB98(z, y, w);
    return z;
}

s32 atel_op_win_set_param_type_001380A8(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 z = atel_pop_int_0014A470(a, c);
    ((void (*)(s32, s32, s32))meswin_set_param_type_0021BB70)(z, y, x);
    return z;
}

s32 atel_op_win_set_param_value_00138128(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 z = atel_pop_int_0014A470(a, c);
    meswin_set_param_value_0021BB98(z, y, x);
    return z;
}

s32 atel_op_win_set_color_001381A8(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    *(s32 *)(atel_get_window_00148070(atel_pop_int_0014A470(a0, a2)) + 0x10) = x;
    return x;
}

s32 atel_op_win_set_color_rgba_00138208(s32 a0, s32 a1, s32 a2) {
    s32 r;
    s32 g;
    s32 b;
    s32 a;
    s32 ret;
    r = atel_pop_int_0014A470(a0, a2);
    g = atel_pop_int_0014A470(a0, a2);
    b = atel_pop_int_0014A470(a0, a2);
    a = atel_pop_int_0014A470(a0, a2);
    g &= 0xFF;
    b &= 0xFF;
    a &= 0xFF;
    atel_push_int_0014A438(a0, a2, r << 24 | a << 16 | b << 8 | g);
    ret = atel_op_win_set_color_001381A8(a0, a1, a2);
    return ret;
}

f32 atel_op_actor_distance_3d_001382D0(s32 a, s32 b, s32 c) {
    s32 i = atel_pop_int_0014A470(a, c);
    s32 j = atel_pop_int_0014A470(a, c);
    u8 *p = atel_get_actor_00148118(j);
    u8 *q = atel_get_actor_00148118(i);
    f32 *u = (f32 *)atel_actor_get_position_00147BA0(p);
    f32 *v = (f32 *)atel_actor_get_position_00147BA0(q);
    f32 dx = u[0] - v[0];
    f32 dy = u[1] - v[1];
    f32 dz = u[2] - v[2];
    return sqrtf(dx * dx + dy * dy + dz * dz);
}

f32 atel_op_actor_distance_xz_001383A8(s32 a, s32 b, s32 c) {
    s32 i = atel_pop_int_0014A470(a, c);
    s32 j = atel_pop_int_0014A470(a, c);
    u8 *p = atel_get_actor_00148118(j);
    u8 *q = atel_get_actor_00148118(i);
    f32 *u = (f32 *)atel_actor_get_position_00147BA0(p);
    f32 *v = (f32 *)atel_actor_get_position_00147BA0(q);
    f32 dx = u[0] - v[0];
    f32 dz = u[2] - v[2];
    return sqrtf(dx * dx + dz * dz);
}

s32 atel_op_get_actor_center_00138468(s32 a, s32 b, s32 c) {
    s32 w = atel_pop_int_0014A470(a, c);
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 z = atel_pop_int_0014A470(a, c);
    y = atel_resolve_ptr_001482A8((u8 **)a, y);
    x = atel_resolve_ptr_001482A8((u8 **)a, x);
    atel_get_actor_center_00157240(z, y, x, atel_resolve_ptr_001482A8((u8 **)a, w));
    return 0;
}

s32 atel_op_random_range_00138530(s32 a, s32 b, s32 c) {
    s32 s = 1;
    s32 v = ((s32 (*)(s32, s32))atel_pop_int_0014A470)(a, c);
    if (v <= 0) { s = 1; } else { s = v; }
    return (s32)(((s64 (*)(s32, s32))__muldi3)((u16)rand_stream_next_001BCDA0(2), s) >> 16);
}

s32 atel_op_random16_00138580(void) {
    return (u16)rand_stream_next_001BCDA0(2);
}

s32 atel_op_clear_actor_flag_2_001385A0(s32 arg0, s32 arg1, s32 arg2) {
    u8 *p = atel_get_actor_00148118(atel_pop_int_0014A470(arg0, arg2));
    *(s32 *)(p + 0x34) &= ~2;
    return 0;
}

s32 atel_op_set_actor_flag_2_001385E0(s32 a, s32 b, s32 c) {
    u8 *p = atel_get_actor_00148118(atel_pop_int_0014A470(a, c));
    *(s32 *)(p + 0x34) |= 2;
    return 1;
}

s32 atel_op_set_context_flag210_bit0_00138618(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2);
    atel_set_flag210_bit0_00150A68(v);
    return v;
}

s32 atel_op_get_context_flag210_bit0_00138650(void) {
    s32 r = atel_get_flag210_bit0_00150AB8();
    return r;
}

s32 atel_op_set_option_bit25_00138670(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2);
    save_set_option_bit25_00150AF8(v);
    return v;
}

s32 atel_op_get_option_bit25_001386A8(void) {
    s32 r = save_get_option_bit25_00150B40();
    return r;
}

s32 atel_op_set_save_field_e_001386C8(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2);
    save_set_e_001563F0(v);
    return v;
}

s32 atel_op_apply_map_default_e_00138700(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2);
    atel_apply_map_default_e_00156550(v);
    return v;
}

s32 atel_op_get_save_field_e_or_override_00138738(void) {
    s32 r = save_get_d4_or_e_00156468();
    return r;
}

s32 atel_op_set_save_byte_10_00138758(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2);
    save_set_10_00156528(v);
    return v;
}

s32 atel_op_get_save_byte_10_00138790(void) {
    s32 r = save_get_10_00156508();
    return r;
}

s32 atel_op_set_display_offset_enabled_001387B0(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = gfx_set_display_offset_enabled_00129DA0(atel_pop_int_0014A470(arg0, arg2) != 0);
    return r;
}

s32 atel_op_set_display_offset_value0_001387D8(s32 a0, s32 a1, s32 a2) {
    s32 b[4];
    gfx_get_display_offset_00129DD8(&b[0], &b[1], &b[2]);
    b[0] = atel_pop_int_0014A470(a0, a2);
    gfx_set_display_offset_00129DB8(b[0], b[1], b[2]);
    return b[0];
}

s32 atel_op_set_display_offset_value1_00138838(u8 *p, s32 b, s32 c) {
    s32 v[3];
    s32 z;
    gfx_get_display_offset_00129DD8(&v[0], &v[1], &v[2]);
    v[1] = atel_pop_int_0014A470((s32)p, c);
    z = v[2];
    gfx_set_display_offset_00129DB8(v[0], v[1], z);
    return v[1];
}

s32 atel_op_set_display_offset_value2_00138898(u8 *p, s32 b, s32 c) {
    s32 v[3];
    s32 y;
    gfx_get_display_offset_00129DD8(&v[0], &v[1], &v[2]);
    v[2] = atel_pop_int_0014A470((s32)p, c);
    y = v[1];
    gfx_set_display_offset_00129DB8(v[0], y, v[2]);
    return v[2];
}

s32 atel_op_get_display_offset_value0_001388F8(void) {
    s32 b[4];
    gfx_get_display_offset_00129DD8(b, 0, 0);
    return b[0];
}

s32 atel_op_get_display_offset_value1_00138920(void) {
    s32 b[4];
    gfx_get_display_offset_00129DD8(0, b, 0);
    return b[0];
}

s32 atel_op_get_display_offset_value2_00138948(void) {
    s32 b[4];
    gfx_get_display_offset_00129DD8(0, 0, b);
    return b[0];
}

s32 atel_op_get_display_offset_enabled_00138970(void) {
    s32 v = gfx_set_display_offset_enabled_00129DA0(0);
    gfx_set_display_offset_enabled_00129DA0(v);
    return v;
}

s32 atel_op_clear_44_001389A8(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0x44) = 0;
    return 1;
}

s32 atel_op_set_map_jump_fade_type_001389B8(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2);
    save_set_byte_11_00147510(v);
    return v;
}

s32 atel_op_set_map_jump_fade_frames_001389F0(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2);
    save_set_byte_12_001474E8(v);
    return v;
}

s32 atel_op_discard_self_requests_00138A28(u8 *p, s32 b, s32 c) {
    s32 n = atel_pop_int_0014A470((s32)p, c);
    if (n <= 0) n = 1;
    atel_actor_discard_requests_mode1_001503C0(*(u16 *)(p + 0x2E), n - 1);
    return n;
}

void atel_op_set_work_flag_80_00138A78(s32 a, s32 b, s32 c) {
    /* register pin only reproduces the original register choice */
    register s32 w asm("$5");
    s32 v;
    s32 *p = (s32 *)atel_get_context_00147A80();
    v = atel_pop_int_0014A470(a, c) != 0;
    w = v << 7;
    *p = (*p & -0x81) | w;
}

f32 atel_op_get_entry_record_float_c_00138AE0(s32 a, s32 b, s32 c) {
    return *(f32 *)(((s32 (*)(s32, s32))evdata_get_record32_of_00147880)(a, atel_pop_int_0014A470(a, c)) + 0xC);
}

f32 atel_op_get_entry_record_float_10_00138B18(s32 a, s32 b, s32 c) {
    return *(f32 *)(((s32 (*)(s32, s32))evdata_get_record32_of_00147880)(a, atel_pop_int_0014A470(a, c)) + 0x10);
}

f32 atel_op_get_entry_record_float_14_00138B50(s32 a, s32 b, s32 c) {
    return *(f32 *)(((s32 (*)(s32, s32))evdata_get_record32_of_00147880)(a, atel_pop_int_0014A470(a, c)) + 0x14);
}

f32 atel_op_get_entry_record_float_8_00138B88(s32 a, s32 b, s32 c) {
    return *(f32 *)(((s32 (*)(s32, s32))evdata_get_record32_of_00147880)(a, atel_pop_int_0014A470(a, c)) + 0x8);
}

s32 atel_op_is_motion_active_00138BC0(u8 *arg0) {
    u8 *p = atel_chr_get_level_context_00149F60(arg0, arg0[0x32]);
    return (*(u32 *)(*(u8 **)(p + 0x48) + 4) & 0xFFFE001F) != 0;
}

s32 atel_op_is_moving_00138BF8(u8 *arg0) {
    if (*(u16 *)(arg0 + arg0[0x32] * 0x4C + 0x5BA) & 0x7F) return 1;
    return 0;
}

s32 atel_op_set_vars_b04_00138C18(u8 *a, s32 b, s32 c) {
    s32 w = atel_pop_int_0014A470((s32)a, c);
    s32 x = atel_pop_int_0014A470((s32)a, c);
    s32 y = atel_pop_int_0014A470((s32)a, c);
    s32 z = atel_pop_int_0014A470((s32)a, c);
    *(s32 *)(a + 0xB04) = z;
    *(s32 *)(a + 0xB08) = y;
    *(s32 *)(a + 0xB0C) = x;
    *(s32 *)(a + 0xB10) = w;
    return 0;
}

s32 atel_op_turn_dir_flags_00138CA8(u8 *a) {
    f32 v = *(f32 *)(a + a[0x32] * 0x48 + 0x894);
    s32 r = 0;
    if (v > 0.0f) r = 1;
    if (v < 0.0f) v = -v;
    if (atel_get_turn_threshold_degrees_0015C0C0() * 3.14159274f / 180.0f <= v) r |= 2;
    return r;
}

s32 atel_op_get_var_b04_00138D48(u8 *arg0, s32 arg1, s32 arg2) {
    s32 i = atel_pop_int_0014A470((s32)arg0, arg2);
    arg0 += i * 4;
    return *(s32 *)(arg0 + 0xB04);
}

s32 atel_op_scale_value_by_turn_angle_eased_00138D80(u8 *a, s32 b, s32 c) {
    u8 *p = atel_actor_get_position_00147BA0(a);
    u8 *q = a + (a[0x32] * 0x48 + 0x864);
    s32 v1 = atel_pop_int_0014A470((s32)a, c);
    s32 v2 = atel_pop_int_0014A470((s32)a, c);
    s32 fl = atel_pop_int_0014A470((s32)a, c);
    f32 d = fabsf(math_wrap_angle_00315788(*(f32 *)(q + 0x24) - *(f32 *)(p + 0x34)));
    f32 r;
    if (fl & 2) {
        r = 1.0f - (1.0f - d / 3.14159274f) * 1.2f;
        r = r < 0.0f ? 0.0f : (1.0f < r ? 1.0f : r);
        return v1 * r;
    } else {
        r = 1.0f - (1.0f - d / 1.57079637f);
        r = r < 0.0f ? 0.0f : (1.0f < r ? 1.0f : r);
        return v2 * r;
    }
}

s32 atel_op_scale_value_by_turn_angle_00138F08(u8 *a, s32 b, s32 c) {
    u8 *p = atel_actor_get_position_00147BA0(a);
    u8 *q = a + (a[0x32] * 0x48 + 0x864);
    s32 v1 = atel_pop_int_0014A470((s32)a, c);
    s32 v2 = atel_pop_int_0014A470((s32)a, c);
    s32 fl = atel_pop_int_0014A470((s32)a, c);
    f32 d = fabsf(math_wrap_angle_00315788(*(f32 *)(q + 0x24) - *(f32 *)(p + 0x34)));
    f32 r;
    if (fl & 2) {
        r = d / 3.14159274f;
        if (1.0f <= r) r = 1.0f;
        return v1 * r;
    } else {
        r = d / 1.57079637f;
        if (1.0f <= r) r = 1.0f;
        return v2 * r;
    }
}

f32 atel_op_get_entry_record_s16_6_00139040(s32 a, s32 b, s32 c) {
    return *(s16 *)(((s32 (*)(s32, s32))evdata_get_record32_of_00147880)(a, atel_pop_int_0014A470(a, c)) + 6);
}

s32 atel_op_party_join_00139080(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2);
    save_set_player_joined_001D02E0(v, 1);
    return v;
}

s32 atel_op_party_remove_001390B8(s32 a, s32 b, s32 c) {
    s32 buf[3];
    s32 i;
    s32 *p;
    s32 id = atel_pop_int_0014A470(a, c);
    save_set_player_joined_001D02E0(id, 0);
    save_get_party_members_001D05F0(&buf[0], &buf[1], &buf[2]);
    p = buf;
    for (i = 2;
    i >= 0;
    i--, p++) { if (*p == id && id != 0xFF) *p = 0xFF;
    } save_set_party_members_001D0628(buf[0], buf[1], buf[2]);
    return id;
}

s32 atel_op_party_is_joined_00139140(s32 arg0, s32 arg1, s32 arg2) {
    return save_is_player_joined_001D0218(atel_pop_int_0014A470(arg0, arg2)) == 1;
}

s32 atel_op_party_is_own_in_slot_00139170(u8 *p) {
    s32 b[3];
    s32 i;
    s32 v = *(s32 *)(p + 0x40);
    save_get_party_members_001D05F0(&b[0], &b[1], &b[2]);
    for (i = 0; i < 3; i++) { if (v == b[i] && v != 0xFF) return 1;
    } return 0;
}

s32 atel_op_party_set_slot_001391D8(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    if (x == -1) x = 0xFF;
    save_set_party_slot_001D03C8(x, y);
    return x;
}

s32 atel_op_party_is_in_slot_00139240(u8 *p, s32 b, s32 c) {
    s32 v = atel_pop_int_0014A470((s32)p, c);
    s32 t[3];
    s32 i;
    save_get_party_members_001D05F0(&t[0], &t[1], &t[2]);
    for (i = 0; i < 3; i++) { if (v == t[i] && v != 0xFF) return 1;
    } return 0;
}

void atel_op_set_chr_b56_001392B0(u8 *arg0, s32 arg1, s32 arg2) {
    *(s16 *)(arg0 + 0xB56) = atel_pop_int_0014A470((s32)arg0, arg2);
}

void atel_op_set_chr_b14_001392E0(u8 *arg0, s32 arg1, s32 arg2) {
    *(s32 *)(arg0 + 0xB14) = atel_pop_int_0014A470((s32)arg0, arg2);
}

s32 atel_op_get_chr_b14_00139310(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0xb14);
}

s32 atel_op_actor_149278_all_self_00139318(u8 *a0, s32 a1, s32 a2) {
    s32 r;
    atel_push_int_0014A438((s32)a0, a2, *(u16 *)(a0 + 0x2E));
    r = atel_op_actor_release_move_work_all_00135270(a0, a1, a2);
    return r;
}

s32 atel_op_actor_149360_all_self_00139370(u8 *a0, s32 a1, s32 a2) {
    s32 r;
    atel_push_int_0014A438((s32)a0, a2, *(u16 *)(a0 + 0x2E));
    r = atel_op_actor_release_turn_work_all_00135308(a0, a1, a2);
    return r;
}

s32 atel_op_actor_149278_minus1_self_001393C8(u8 *a0, s32 a1, s32 a2) {
    s32 r;
    atel_push_int_0014A438((s32)a0, a2, *(u16 *)(a0 + 0x2E));
    r = atel_op_actor_release_move_work_001352D0(a0, a1, a2);
    return r;
}

s32 atel_op_actor_149360_minus1_self_00139420(u8 *a0, s32 a1, s32 a2) {
    s32 r;
    atel_push_int_0014A438((s32)a0, a2, *(u16 *)(a0 + 0x2E));
    r = atel_op_actor_release_turn_work_00135368(a0, a1, a2);
    return r;
}

void atel_op_voice_request_init_00139478(s32 arg0, s32 *arg1, s32 arg2) {
    *arg1 = atel_pop_int_0014A470(arg0, arg2);
}

s32 atel_op_voice_request_wait_idle_001394A8(void) {
    s32 r = 0;
    if (!((s32 (*)(s32))*(void **)((u8 *)mscd_get_env_00172340() + 8))(1) && !tk_snd_is_reading_00317D58()) { if (!movie_is_active_0016BFC0()) r = 5;
    } if (atel_flags_any_00145A80()) r = 0;
    return r;
}

s32 atel_op_voice_request_00139510(s32 arg0, s32 *arg1) {
    s32 v = *arg1;
    if (tk_snd_has_voice_request_00317D98() == 0) tk_voice_request_003190E0(v);
    return 0;
}

void atel_op_set_work_214_00139548(s32 a, s32 b, s32 c) {
    u8 *p = (u8 *)atel_get_context_00147A80();
    *(s32 *)(p + 0x214) = atel_pop_int_0014A470(a, c);
}

s32 tk_snd_get_voice_time_00316FF0(void);

void atel_op_voice_wait_init_00139598(s32 a, s32 *out) {
    u8 *p = (u8 *)atel_get_context_00147A80();
    s32 v;

    out[1] = 0;
    if (*(s32 *)(p + 0x214) < 0) {
        v = tk_snd_get_voice_time_00316FF0();
    } else {
        if (tk_sys_get_video_mode_0031C720()) v = *(s32 *)(p + 0x214);
        else v = 0;
    }
    out[0] = v;
    *(s32 *)(p + 0x214) = -1;
}

s32 atel_op_voice_wait_frames_00139608(s32 a, s32 *b) {
    s32 r = 0;
    u8 *t = mscd_get_env_00172340();
    s32 f = ((s32 (*)(void))tk_dbg_get_snd_status_D54F080_0031AC50)();
    switch (b[1]) {
    case 0:
        if (f & 0x10000) {
            break;
        }
        if ((*(s32 (**)(s32))(t + 8))(1)) {
            break;
        }
        if (tk_snd_is_reading_00317D58()) {
            break;
        }
        if (movie_is_active_0016BFC0()) {
            break;
        }
        b[1] = 1;
    case 1:
        if (b[0] <= 0) {
            r = 5;
        } else {
            b[0]--;
        }
        break;
    }
    return r;
}

s32 atel_op_voice_play_001396D0(void) {
    s32 a = snd_get_byte_4B3135_0015C270();
    tk_snd_voice_start_003193E0(a, snd_get_byte_4B3134_0015C260());
    return 0;
}

s32 atel_op_voice_stop_00139710(void) {
    tk_snd_voice_stop_00319490();
    return 0;
}

s32 atel_op_voice_is_active_00139730(void) {
    return tk_snd_merge_status_bits_003194D0() != 0;
}

s32 atel_op_voice_is_idle_00139750(void) {
    if (tk_snd_merge_status_bits_003194D0() == 0) {
        __asm__ volatile(""); /* only to stop if-conversion (movn), as in the original */
        return 1;
    }
    return 0;
}

void atel_op_effect_load_init_00139778(s32 arg0, s32 *arg1, s32 arg2) {
    *arg1 = atel_pop_int_0014A470(arg0, arg2);
    atel_clear_all_signals_00158750();
    atel_set_byte_4B0D48_00146100(1);
    atel_get_context_00147A80();
}

s32 atel_op_effect_load_start_001397B0(s32 a, s32 *b) {
    s32 r = 0;
    atel_start_effect_module_load_00158AE8(b[0]);
    if (eff_get_module_state_00200738() == 1) { r = 5;
    atel_get_context_00147A80();
    } return r;
}

void stub_001397F8(void) {
}

s32 atel_op_effect_start_self_00139800(u8 *p) {
    s32 r = atel_wait_effect_module_start_00158238(*(u16 *)(p + 0x2E));
    if (r & 1) atel_get_context_00147A80();
    return r;
}

s32 atel_op_get_effect_module_state_class_00139840(void) {
    s32 r = eff_get_module_state_00200738();
    switch (r) {
    case 0:
    case 7:
        r = 0;
        break;
    case 1:
    case 3:
    case 6:
        r = 1;
        break;
    }
    return r;
}

s32 atel_op_effect_wait_module_idle_00139898(u8 *arg0) {
    s32 r = atel_wait_effect_module_done_001582C0(*(u16 *)(arg0 + 0x2E));
    return r;
}

s32 atel_op_se_play_001398B8(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2);
    tk_snd_play_se_default_00319508(v);
    return v;
}

s32 atel_op_se_play_or_set_volume_001398F0(u8 *a0, s32 a1, s32 c) {
    s32 h = atel_pop_int_0014A470((s32)a0, c);
    s32 flags;
    s32 vol;
    s32 n;
    s32 i;
    u8 b;

    if (tk_snd_get_se_status_0031A970(h) == 0) {
        tk_snd_play_se_default_00319508(h);
    } else {
        flags = 0;
        b = ((u8 *)tk_get_work_00130A40())[0x28];
        n = evdata_get_entry_count_00146398(*(u8 **)(a0 + 4));
        for (i = 0; i < n; i++) {
            s32 x = evdata_get_entry_value_001463E0(*(u8 **)(a0 + 4), i);
            s32 y = evdata_get_entry_flags_00146438(*(u8 **)(a0 + 4), i);
            if (x == h) {
                flags = y;
                break;
            }
        }
        vol = 0x7F;
        if (b != 0) {
            vol = 0x3F;
        }
        if (!(flags & 0x40)) {
            tk_snd_fade_se_volume_00319738(h, 0xC, vol);
        }
    }
    return h;
}

s32 atel_op_se_play_vol_pan_or_ramp_001399E0(u8 *a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470((s32)a, c);
    s32 y = atel_pop_int_0014A470((s32)a, c);
    s32 z = atel_pop_int_0014A470((s32)a, c);
    s32 fl;
    s32 n;
    s32 i;
    u8 f;
    if (!tk_snd_get_se_status_0031A970(z)) { tk_snd_play_se_vol_pan_00319558(z, y, x);
    return z;
    } fl = 0;
    f = ((u8 *)tk_get_work_00130A40())[0x28];
    n = evdata_get_entry_count_00146398(*(u8 **)(a + 4));
    for (i = 0; i < n; i++) { s32 k = evdata_get_entry_value_001463E0(*(u8 **)(a + 4), i);
    s32 g = evdata_get_entry_flags_00146438(*(u8 **)(a + 4), i);
    if (k == z) { fl = g;
    break;
    } } if (f) x /= 2;
    if (!(fl & 0x40)) { tk_snd_fade_se_volume_00319738(z, 0xC, x);
    tk_snd_fade_se_pan_003198D0(z, 0xC, y);
    } return z;
}

s32 atel_op_se_play_vol_pan_00139B28(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 z = atel_pop_int_0014A470(a, c);
    tk_snd_play_se_vol_pan_00319558(z, y, x);
    return z;
}

s32 atel_op_se_set_volume_00139BA8(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    tk_snd_set_se_volume_003195C0(atel_pop_int_0014A470(a0, a2), x);
    return x;
}

s32 atel_op_se_set_pan_00139C08(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    tk_snd_set_se_pan_00319680(atel_pop_int_0014A470(a0, a2), x);
    return x;
}

s32 atel_op_se_set_volume_timed_00139C68(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 z = atel_pop_int_0014A470(a, c);
    tk_snd_fade_se_volume_00319738(z, y, x);
    return x;
}

s32 atel_op_se_set_pan_timed_00139CE0(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 z = atel_pop_int_0014A470(a, c);
    tk_snd_fade_se_pan_003198D0(z, y, x);
    return x;
}

s32 atel_op_se_stop_00139D58(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2);
    tk_snd_stop_se_003199A8(v);
    return v;
}

/* returns the flag (s32); no prototype exists in functions.h before this */

typedef struct { u32 pad : 11; u32 f : 1; } B_00139D90;
s32 atel_op_set_work_flag_bit_00139D90(s32 a, s32 b, s32 c) {
    B_00139D90 *p = (B_00139D90 *)atel_get_context_00147A80();
    s32 r = ((s32 (*)(s32, s32))atel_pop_int_0014A470)(a, c) != 0; p->f = r; return r;
}

s32 atel_op_party_get_slots_00139DF8(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    c = atel_pop_int_0014A470(a, c);
    x = ((s32 (*)(s32, s32))atel_resolve_ptr_001482A8)(a, x);
    y = ((s32 (*)(s32, s32))atel_resolve_ptr_001482A8)(a, y);
    c = ((s32 (*)(s32, s32))atel_resolve_ptr_001482A8)(a, c);
    save_get_party_members_001D05F0((s32 *)c, (s32 *)y, (s32 *)x);
    if (*(u32 *)c == 0xFF) *(u32 *)c = 0xFFFFFFFF;
    if (*(u32 *)y == 0xFF) *(u32 *)y = 0xFFFFFFFF;
    if (*(u32 *)x == 0xFF) *(u32 *)x = 0xFFFFFFFF;
    return 1;
}

void atel_op_set_work_flag_1000_00139EF0(s32 a, s32 b, s32 c) {
    s32 *p = (s32 *)atel_get_context_00147A80();
    s32 f = atel_pop_int_0014A470(a, c) != 0;
    /* pinned only to reproduce the original register choice */
    register s32 sh asm("$5");
    sh = f << 12;
    *p = (*p & ~0x1000) | sh;
}

s32 atel_op_get_work_flag_1000_00139F58(void) {
    return (*(u32 *)atel_get_context_00147A80() >> 12) & 1;
}

s32 atel_op_get_level_00139F80(void *arg0) {
    return *(u8 *)((u8 *)arg0 + 0x32);
}

/* 0 diffs */
s32 atel_op_party_find_slot_00139F88(s32 a, s32 b, s32 c) {
    s32 buf[3];
    s32 i;
    u32 v = atel_pop_int_0014A470(a, c);
    if (v == 0xFFFFFFFF) return -1;
    save_get_party_members_001D05F0(&buf[0], &buf[1], &buf[2]);
    for (i = 0; i < 3; i++) {
        if (v == buf[i] && v != 0xFF) return i;
    }
    return -1;
}

s32 atel_op_get_chr_40_0013A008(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x40);
}

u32 atel_op_get_actor_flag_20_0013A010(s32 a, s32 b, s32 c) {
    return (*(u32 *)(atel_get_actor_00148118(atel_pop_int_0014A470(a, c)) + 0x34) >> 5) & 1;
}

typedef struct {
    u32 lo : 27;
    u32 b : 1;
} Flags_0013A040;
s32 atel_op_set_chr_flag_bit_0013A040(u8 *a, s32 unused, s32 c) {
    s32 v = ((s32 (*)(u8 *, s32))atel_pop_int_0014A470)(a, c) != 0;
    ((Flags_0013A040 *)(a + 0x34))->b = v;
    return v;
}

s32 atel_op_set_target_table_0013A088(u8 **a, s32 b, s32 c) {
    atel_actor_set_target_table_00151978(a, atel_resolve_ptr_001482A8(a, atel_pop_int_0014A470((s32)a, c)));
    return 1;
}

s32 atel_op_set_context_flag29_0013A0D0(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = atel_swap_context_flag29_00157660(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 atel_op_set_context_flag30_0013A0F8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = atel_swap_context_flag30_001576C8(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 atel_op_set_context_flag27_0013A120(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = atel_swap_context_flag27_00157730(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 atel_op_fp_guide_set_corner_0013A148(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2);
    rcbg_fp_guide_set_corner_001AC308(v);
    return v;
}

void atel_op_init_14ffd0_wait_args_0013A180(s32 a, s32 *b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    b[0] = x;
    b[1] = y > 0 ? y : 1;
}

s32 atel_op_wait_14ffd0_poll_0013A1F0(s32 a, s32 *p) {
    s32 x = p[0];
    s32 y = p[1];
    s32 r;
    if (x < 0) {
        r = 5;
    } else {
        s32 q = ((s32 (*)(s32, s32))atel_actor_has_request_at_level_0014FFD0)(x, y);
        r = 5;
        if (q) {
            r = 0;
        }
    }
    return r;
}

void atel_op_wait_party_actor_request_init_0013A230(s32 a, s32 *o, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 r = atel_find_party_actor_00148510(x);
    if (y <= 0) y = 1;
    o[0] = r;
    o[1] = y;
}

s32 atel_op_wait_14ffd0_poll_thunk_0013A2A8(void) {
    s32 r = ((s32 (*)(void))atel_op_wait_14ffd0_poll_0013A1F0)();
    return r;
}

s32 atel_op_memcpy_if_31c5e8_0013A2C8(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 p = atel_resolve_ptr_001482A8((u8 **)a, atel_pop_int_0014A470(a, c));
    if (tk_sys_is_host_available_0031C5E8()) memset_lib(p, y, x);
    return x;
}

s32 atel_op_get_work_byte_2b_0013A358(void) {
    if (tk_sys_is_host_available_0031C5E8() != 0) return tk_get_work_byte_2B_00130860();
    return 1;
}

s32 atel_op_set_work_byte_2b_0013A390(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2);
    tk_set_work_byte_2B_00130880(v);
    return v;
}

s32 atel_op_win_get_cursor_0013A3C8(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2);
    s32 r;
    atel_get_window_00148070(v);
    r = meswin_get_cursor_0021F3E8(v);
    return r;
}

s32 atel_op_save_set_bit_64_0013A400(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = save_set_bit_64_001461A0(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

void atel_op_music_read_init_0013A428(s32 arg0, s32 *arg1, s32 arg2) {
    *arg1 = atel_pop_int_0014A470(arg0, arg2);
}

s32 atel_op_music_read_wait_idle_0013A458(void) {
    s32 r = 0;
    u8 *t = mscd_get_env_00172340();
    if (!tk_snd_is_reading_00317D58()) { if (!(*(s32 (**)(s32))(t + 8))(1)) r = 5;
    } return r;
}

s32 atel_op_music_read_0013A4B0(s32 arg0, s32 *arg1) {
    s32 v = *arg1;
    tk_snd_music_read_0031A1C0(v);
    return v;
}

s32 atel_op_snd_release_song_0013A4E0(s32 a0, s32 a1, s32 a2) {
    s32 v = atel_pop_int_0014A470(a0, a2);
    if (snd_get_current_song_0015C230() == v) snd_set_current_song_0015C220(-1);
    tk_snd_music_stop_0031A788(v);
    tk_snd_music_stop_0031A788(0xD);
    return 1;
}

s32 atel_op_snd_stop_current_0013A530(void) {
    s32 v = snd_get_current_song_0015C230();
    if (v >= 0) tk_snd_music_release_253e30_0031A740(v);
    snd_set_current_song_0015C220(-1);
    return 1;
}

s32 atel_op_snd_stop_song_0013A568(s32 a, s32 b, s32 c) {
    s32 v = atel_pop_int_0014A470(a, c);
    if (snd_get_current_song_0015C230() == v) snd_set_current_song_0015C220(-1);
    tk_snd_music_release_253e30_0031A740(v);
    return 1;
}

s32 atel_op_snd_load_play_0013A5B0(s32 a, s32 b, s32 c) {
    s32 v = atel_pop_int_0014A470(a, c);
    tk_snd_play_point_clear_0031A818(v);
    tk_snd_music_start_0031A340(v);
    snd_set_current_song_0015C220(v);
    return 1;
}

s32 atel_op_snd_play_song_0013A5F8(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2);
    tk_snd_music_start_0031A340(v);
    snd_set_current_song_0015C220(v);
    return 1;
}

s32 atel_op_music_keep_play_point_0013A638(void) {
    tk_snd_play_point_keep_0031A7F8();
    return 1;
}

void stub_0013A658(void) {
}

s32 atel_op_music_wait_ready_0013A660(void) {
    s32 a = ((s32 (*)(s32))tk_snd_wait_status_0031A320)(0);
    /* register pins: steering only (keeps the or in v0 and the branch) */
    register s32 b asm("$2") = ((s32 (*)(void))tk_snd_is_busy_wrapper_00317D18)();
    register s32 c asm("$2") = a | b;
    if (c != 0) return 0;
    return 5;
}

s32 atel_op_music_get_wait_status_0013A6A0(void) {
    s32 r = tk_snd_wait_status_0031A320(0);
    return r;
}

s32 atel_op_reg_set_entry_0013A6C0(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 *p;
    c = atel_pop_int_0014A470(a, c);
    x = atel_resolve_ptr_001482A8((u8 **)a, x);
    p = snd3d_get_source_001436B8(c);
    p[0] = y;
    p[1] = x;
    return 1;
}

s32 atel_op_reg_entry_start_0013A750(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 *p = snd3d_get_source_001436B8(atel_pop_int_0014A470(a, c));
    if (p[1]) { *(u16 *)p[1] |= 2;
    *(s16 *)(p + 2) = x;
    } return 1;
}

s32 atel_op_reg_entry_set_vector_0013A7C8(s32 a0, s32 a1, s32 a2) {
    f32 y;
    f32 x;
    f32 z;
    s32 k;
    u8 *p;
    u8 *q;
    x = atel_pop_float_0014A538(a0, a2);
    y = atel_pop_float_0014A538(a0, a2);
    z = atel_pop_float_0014A538(a0, a2);
    k = atel_pop_int_0014A470(a0, a2);
    p = (u8 *)snd3d_get_source_001436B8(atel_pop_int_0014A470(a0, a2));
    q = *(u8 **)(p + 4);
    if (q) { *(u16 *)q &= 0xFFFD;
    if (k) { *(f32 *)(p + 0x14) = z;
    *(f32 *)(p + 0x18) = y;
    *(f32 *)(p + 0x1C) = x;
    } else { *(f32 *)(p + 0x8) = z;
    *(f32 *)(p + 0xC) = y;
    *(f32 *)(p + 0x10) = x;
    } } return 1;
}

s32 atel_op_reg_entry_stop_0013A8A8(s32 a0, s32 a1, s32 a2) {
    s32 v = atel_pop_int_0014A470(a0, a2);
    s32 *p = snd3d_get_source_001436B8(v);
    if (*p) { tk_snd_stop_se_003199A8(*p);
    snd3d_clear_source_001436E8(v);
    } return 1;
}

s32 atel_op_snd3d_refresh_source_0013A8F8(s32 a, s32 b, s32 c) {
    s32 *p = snd3d_get_source_001436B8(atel_pop_int_0014A470(a, c));
    if (*p) snd3d_update_source_100_001435F0((s32)p, 1);
    return 1;
}

s32 atel_op_give_important_item_from_700a_0013A938(s32 arg0, s32 arg1, s32 arg2) {
    u32 v = atel_pop_int_0014A470(arg0, arg2);
    if (v < 0xFF) { tk_give_important_item_001306B0(v + 0x700A);
    return 1;
    } return 0;
}

s32 atel_op_get_font_flag_mask_0013A970(void) {
    s32 r = meswin_get_font_flag_mask_00217220();
    return r;
}

s32 atel_op_win_set_22_24_0013A990(s32 a, s32 b, s32 c) {
    s32 w = atel_pop_int_0014A470(a, c);
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 z = atel_pop_int_0014A470(a, c);
    u8 *p = atel_get_window_00148070(z);
    p[0x22] = y;
    p[0x23] = x;
    *(s32 *)(p + 0x24) = w;
    return z;
}

s32 atel_op_win_get_number_value_0013AA30(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = meswin_get_number_value_0021F420(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 atel_op_stash_party_0013AA58(void) {
    s32 r = save_stash_party_00157FB8();
    return r;
}

s32 atel_op_restore_party_0013AA78(void) {
    s32 r = save_restore_party_00158088();
    return r;
}

s32 atel_op_get_save_byte_20_0013AA98(void) {
    s32 r = save_get_20_00158158();
    return r;
}

typedef struct {
    u32 lo : 17;
    u32 b17 : 1;
    u32 b18 : 1;
    u32 hi : 13;
} Flags0013AAB8;

static inline s32 Bool0013AAB8(s32 v) {
    s32 r = 0;
    if (v) r = 1;
    return r;
}

s32 atel_op_set_work_flags_17_18_0013AAB8(s32 arg0, s32 arg1, s32 arg2) {
    Flags0013AAB8 *p = (Flags0013AAB8 *)atel_get_context_00147A80();
    s32 x = atel_pop_int_0014A470(arg0, arg2);
    s32 y = atel_pop_int_0014A470(arg0, arg2);
    s32 r;
    p->b17 = Bool0013AAB8(x);
    r = Bool0013AAB8(y);
    p->b18 = r;
    return r;
}

typedef struct { u32 lo : 19; u32 b : 1; } Flags_0013AB60;
s32 atel_op_set_work_flag_80000_0013AB60(s32 a, s32 unused, s32 c) {
    Flags_0013AB60 *p = (Flags_0013AB60 *)atel_get_context_00147A80();
    s32 v = atel_pop_int_0014A470(a, c) != 0;
    p->b = v;
    return v;
}

s32 atel_op_set_actor_mode_1_0013ABC8(s32 a0, s32 a1, s32 a2) {
    s32 v = atel_pop_int_0014A470(a0, a2);
    u8 *p = atel_get_actor_00148118(v);
    *(u32 *)(p + 0x34) = (*(u32 *)(p + 0x34) & 0xF9FFFFFF) | 0x2000000;
    return v;
}

s32 atel_op_set_actor_mode_2_0013AC20(s32 a0, s32 a1, s32 a2) {
    s32 v = atel_pop_int_0014A470(a0, a2);
    u8 *p = atel_get_actor_00148118(v);
    *(u32 *)(p + 0x34) = (*(u32 *)(p + 0x34) & 0xF9FFFFFF) | 0x4000000;
    return v;
}

s32 atel_op_set_actor_mode_1_flag28_0013AC78(s32 a0, s32 a1, s32 a2) {
    s32 v = atel_pop_int_0014A470(a0, a2);
    u8 *p = atel_get_actor_00148118(v);
    *(u32 *)(p + 0x34) = ((*(u32 *)(p + 0x34) | 0x10000000) & 0xF9FFFFFF) | 0x2000000;
    return v;
}

static inline s32 clamp_0013ACD8(s32 v) { if (v >= 0) return v < 4 ? v : 3; return 0; }
s32 atel_op_get_member_1536F8_0013ACD8(u8 *a, s32 b, s32 c) {
    s32 v = ((s32 (*)(u8 *, s32))atel_pop_int_0014A470)(a, c);
    return atel_get_member_value_001536F8(*(s32 *)(a + 0x40), clamp_0013ACD8(v));
}

s32 atel_op_get_actor_member_1536F8_0013AD28(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    u8 *q = atel_get_actor_00148118(atel_pop_int_0014A470(a, c));
    x = x < 0 ? 0 : (x < 4 ? x : 3);
    if (*(u32 *)(q + 0x40) < 4) { s32 r = atel_get_member_value_001536F8(*(s32 *)(q + 0x40), x);
    return r;
    } return 0;
}

s32 atel_op_sprite_set_packet_buffer_0013ADC0(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    c = atel_pop_int_0014A470(a, c);
    x = atel_resolve_ptr_001482A8((u8 **)a, x);
    sprite_set_packet_buffer_0015AF50(atel_resolve_ptr_001482A8((u8 **)a, c), y, x);
    return 1;
}

s32 atel_op_sprite_create_0013AE58(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    sprite_create_0015AF90(y, atel_resolve_ptr_001482A8((u8 **)a, x));
    return y;
}

s32 atel_op_sprite_delete_0013AEC8(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2);
    sprite_delete_0015B210(v);
    return v;
}

s32 atel_op_sprite_set_field_a_0013AF00(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    s32 v = atel_pop_int_0014A470(a0, a2);
    sprite_set_field_a_0015B108(v, x);
    return v;
}

s32 atel_op_sprite_set_color_0013AF60(s32 a, s32 b, s32 c) {
    s32 w = atel_pop_int_0014A470(a, c);
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 z = atel_pop_int_0014A470(a, c);
    sprite_set_color_0015B080(z, y, w, x);
    return z;
}

s32 atel_op_sprite_set_visible_0013AFF8(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    s32 v = atel_pop_int_0014A470(a0, a2);
    sprite_set_visible_0015B1D0(v, x);
    return v;
}

s32 atel_op_sprite_set_blend_0013B058(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    s32 v = atel_pop_int_0014A470(a0, a2);
    sprite_set_blend_0015B030(v, x);
    return v;
}

s32 atel_op_sprite_set_position_0013B0B8(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 z = atel_pop_int_0014A470(a, c);
    sprite_set_position_0015B140(z, y, x);
    return z;
}

s32 atel_op_sprite_set_scale_0013B138(s32 a, s32 b, s32 c) {
    f32 x = atel_pop_float_0014A538(a, c);
    f32 y = atel_pop_float_0014A538(a, c);
    s32 z = atel_pop_int_0014A470(a, c);
    sprite_set_scale_0015B178(z, y, x);
    return z;
}

s32 atel_op_get_pad_button_field_84_0013B1B8(s32 a0, s32 a1, s32 a2) {
    s32 v = atel_pop_int_0014A470(a0, a2);
    s32 m = -1;
    s32 r;
    if (!(m < v)) v = 0;
    if (v >= 0xE) v = 0xD;
    r = ffx_pad_get_analog_value_00313E08(0, 0, ffx_pad_convert_button_code_00313A60(0, 0, v));
    return r;
}

s32 atel_op_get_pad_button_field_84_raw_index_0013B208(s32 a, s32 b, s32 c) {
    s32 r;
    s32 v = atel_pop_int_0014A470(a, c);
    s32 m = -1;
    s32 x;
    if (!(m < v)) v = 0;
    x = v < 14 ? v : 0xD;
    r = ffx_pad_get_analog_value_00313E08(0, 0, x);
    return r;
}

s32 atel_op_identity_int_a_0013B248(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = atel_pop_int_0014A470(arg0, arg2);
    return r;
}

s32 atel_op_identity_int_b_0013B268(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = atel_pop_int_0014A470(arg0, arg2);
    return r;
}

s32 atel_op_is_actor_in_range_0013B288(s32 a0, s32 a1, s32 a2) {
    f32 f = atel_pop_float_0014A538(a0, a2);
    u8 *t = atel_get_actor_00148118(atel_pop_int_0014A470(a0, a2));
    f32 *p = (f32 *)atel_actor_get_position_00147BA0((u8 *)a0);
    f32 *q = (f32 *)atel_actor_get_position_00147BA0(t);
    s32 r = math_is_within_radius_00315CA0(f, p[0] - q[0], p[1] - q[1], p[2] - q[2]);
    return r;
}

s32 atel_op_is_actor_in_default_range_0013B320(u8 *a0, s32 a1, s32 a2) {
    s32 r;
    atel_push_float_0014A3A8((s32)a0, a2, *(f32 *)(atel_actor_get_position_00147BA0(a0) + 0x48));
    r = atel_op_is_actor_in_range_0013B288((s32)a0, a1, a2);
    return r;
}

typedef struct { u32 lo : 22; u32 b : 1; } Flags_0013B380;
s32 atel_op_set_work_flag_400000_0013B380(s32 a, s32 unused, s32 c) {
    Flags_0013B380 *p = (Flags_0013B380 *)atel_get_context_00147A80();
    s32 v = atel_pop_int_0014A470(a, c) != 0;
    p->b = v;
    return v;
}

s32 atel_op_set_work_4_6_0013B3E8(s32 a, s32 b, s32 c) {
    s16 *q = (s16 *)atel_get_context_00147A80();
    s32 x = atel_pop_int_0014A470(a, c);
    q[3] = atel_pop_int_0014A470(a, c);
    q[2] = x;
    return 1;
}

s32 atel_op_get_save_counter_0013B458(u8 *p, s32 b, s32 c) {
    s32 v = atel_pop_int_0014A470((s32)p, c);
    u8 *q = tk_get_work_00130A40();
    v = v < 0 ? 0 : (v < 8 ? v : 7);
    return *(s32 *)(q + (v << 2) + 0x2C);
}

typedef struct {
    u8 pad0[0x2C];
    s32 counters[8];
} S0013B4B0;

static inline s32 clamp0013B4B0(s32 v) {
    if (v >= 0) {
        return v < 8 ? v : 7;
    }
    return 0;
}

s32 atel_op_add_save_counter_0013B4B0(s32 a, s32 b, s32 c) {
    s32 add = atel_pop_int_0014A470(a, c);
    s32 i = atel_pop_int_0014A470(a, c);
    S0013B4B0 *p = (S0013B4B0 *)tk_get_work_00130A40();
    s32 idx = clamp0013B4B0(i);
    add += p->counters[idx];
    p->counters[idx] = add;
    return add;
}

static inline s32 *slot_0013B540(u8 *q, s32 i) {
    i <<= 2;
    q += 0x2C;
    q += i;
    return (s32 *)q;
}

s32 atel_op_sub_save_counter_0013B540(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 i = atel_pop_int_0014A470(a, c);
    u8 *q = (u8 *)tk_get_work_00130A40();
    s32 *r;
    i = i < 0 ? 0 : (i < 8 ? i : 7);
    r = slot_0013B540(q, i);
    x = *r - x;
    if (x <= -1) x = 0;
    *r = x;
    return x;
}

s32 atel_op_set_save_counter_0013B5D8(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 i = atel_pop_int_0014A470(a, c);
    u8 *p;
    i = i < 0 ? 0 : (i < 8 ? i : 7);
    p = (u8 *)tk_get_work_00130A40() + i * 4;
    if (x <= -1) x = 0;
    *(s32 *)(p + 0x2C) = x;
    return i;
}

s32 atel_op_clear_save_flag_0013B668(s32 a, s32 b, s32 c) {
    u8 *p = tk_get_work_00130A40();
    s32 x = atel_pop_int_0014A470(a, c);
    s32 bit = x & 0x1F;
    u32 i = (u32)x >> 5;
    if (i < 20) { u32 *t = (u32 *)(p + 0x4C); u32 *q = t + i; *q &= ~(1 << bit); }
    return 1;
}

s32 atel_op_set_save_flag_0013B6E8(s32 a, s32 b, s32 c) {
    u8 *p = tk_get_work_00130A40();
    s32 x = atel_pop_int_0014A470(a, c);
    s32 bit = x & 0x1F;
    u32 i = (u32)x >> 5;
    if (i < 20) { u32 *t = (u32 *)(p + 0x4C); u32 *q = t + i; *q |= 1 << bit; }
    return 1;
}

/* 0 diffs */
s32 atel_op_test_save_flag_0013B768(s32 a, s32 b, s32 c) {
    u8 *q = (u8 *)tk_get_work_00130A40();
    u32 v = atel_pop_int_0014A470(a, c);
    s32 bit = v & 0x1F;
    u32 w = v >> 5;
    s32 r = 0;
    if (w < 0x14) r = *(s32 *)(q + (w << 2) + 0x4C) & (1 << bit);
    return r != 0;
}

s32 atel_op_get_gil_0013B7E0(void) {
    s32 r = save_get_gil_001D08E8();
    return r;
}

s32 atel_op_add_gil_0013B800(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = save_spend_gil_001D0920(-atel_pop_int_0014A470(arg0, arg2));
    s32 m = -1;
    return m < r;
}

s32 atel_op_spend_gil_0013B830(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = save_spend_gil_001D0920(atel_pop_int_0014A470(arg0, arg2));
    s32 m = -1;
    return m < r;
}

s32 atel_op_set_gil_0013B860(s32 arg0, s32 arg1, s32 arg2) {
    s32 r;
    save_set_gil_001D08F8(atel_pop_int_0014A470(arg0, arg2));
    r = save_get_gil_001D08E8();
    return r;
}

void atel_op_win_show_message_args_0013B890(s32 a, s32 b, s32 c, s32 d) {
    s32 v1, v2, v3, v4, v5, v6, v7, v8;
    v1 = atel_pop_int_0014A470(a, c);
    v2 = atel_pop_int_0014A470(a, c);
    v3 = atel_pop_int_0014A470(a, c);
    v4 = atel_pop_int_0014A470(a, c);
    v5 = atel_pop_int_0014A470(a, c);
    v6 = atel_pop_int_0014A470(a, c);
    v7 = atel_pop_int_0014A470(a, c);
    v8 = atel_pop_int_0014A470(a, c);
    atel_push_int_0014A438(a, c, v8);
    atel_push_int_0014A438(a, c, v3);
    atel_push_int_0014A438(a, c, v2);
    atel_push_int_0014A438(a, c, v1);
    atel_op_win_set_layout_1c_00136770(a, b, c);
    atel_push_int_0014A438(a, c, v8);
    atel_push_int_0014A438(a, c, 0);
    atel_op_win_set_20_00136808(a, b, c);
    atel_push_int_0014A438(a, c, v8);
    atel_push_int_0014A438(a, c, v7);
    atel_op_win_set_message_00136578(a, b, c);
    atel_push_int_0014A438(a, c, v8);
    atel_push_int_0014A438(a, c, 0);
    atel_op_win_set_18_00136868(a, b, c);
    atel_push_int_0014A438(a, c, v8);
    atel_push_int_0014A438(a, c, v5);
    atel_push_int_0014A438(a, c, v4);
    atel_push_int_0014A438(a, c, v6);
    atel_op_win_set_22_24_0013A990(a, b, c);
    atel_push_int_0014A438(a, c, v8);
    atel_push_int_0014A438(a, c, d | 0x42);
    atel_op_win_open_00136A48(a, b, c);
    atel_push_int_0014A438(a, c, v8);
    atel_op_win_start_wait_with_args_00136DD8(a, b, c);
}

s32 atel_op_win_replay_and_get_0013BAF8(s32 a0, s32 *a1, s32 a2) {
    s32 r;
    atel_op_win_replay_args_00136FA0(a0, a1, a2);
    atel_push_int_0014A438(a0, a2, *a1);
    r = atel_op_win_get_number_value_0013AA30(a0, (s32)a1, a2);
    return r;
}

void atel_op_win_message_mode0_0013BB58(s32 arg0, s32 arg1, s32 arg2) {
    atel_op_win_show_message_args_0013B890(arg0, arg1, arg2, 0);
}

s32 atel_op_win_message_wait_mode0_0013BB60(s32 arg0, s32 *arg1) {
    s32 r = atel_op_win_poll_result_00136EC8(arg0, arg1);
    return r;
}

s32 atel_op_win_message_close_get_number_mode0_0013BB80(s32 arg0, s32 * arg1, s32 arg2) {
    s32 r = atel_op_win_replay_and_get_0013BAF8(arg0, arg1, arg2);
    return r;
}

void atel_op_win_message_mode8_0013BBA0(s32 arg0, s32 arg1, s32 arg2) {
    atel_op_win_show_message_args_0013B890(arg0, arg1, arg2, 8);
}

s32 atel_op_win_message_wait_mode8_0013BBA8(s32 arg0, s32 *arg1) {
    s32 r = atel_op_win_poll_result_00136EC8(arg0, arg1);
    return r;
}

s32 atel_op_win_message_close_get_number_mode8_0013BBC8(s32 arg0, s32 * arg1, s32 arg2) {
    s32 r = atel_op_win_replay_and_get_0013BAF8(arg0, arg1, arg2);
    return r;
}

void atel_op_win_show_message7_args_0013BBE8(s32 a, s32 b, s32 c, s32 d) {
    s32 v1, v2, v3, v4, v5, v6, v7;
    v1 = atel_pop_int_0014A470(a, c);
    v2 = atel_pop_int_0014A470(a, c);
    v3 = atel_pop_int_0014A470(a, c);
    v4 = atel_pop_int_0014A470(a, c);
    v5 = atel_pop_int_0014A470(a, c);
    v6 = atel_pop_int_0014A470(a, c);
    v7 = atel_pop_int_0014A470(a, c);
    atel_push_int_0014A438(a, c, v7);
    atel_push_int_0014A438(a, c, v3);
    atel_push_int_0014A438(a, c, v2);
    atel_push_int_0014A438(a, c, v1);
    atel_op_win_set_layout_1c_00136770(a, b, c);
    atel_push_int_0014A438(a, c, v7);
    atel_push_int_0014A438(a, c, 0);
    atel_op_win_set_20_00136808(a, b, c);
    atel_push_int_0014A438(a, c, v7);
    atel_push_int_0014A438(a, c, v6);
    atel_op_win_set_message_00136578(a, b, c);
    atel_push_int_0014A438(a, c, v7);
    atel_push_int_0014A438(a, c, 0);
    atel_op_win_set_18_00136868(a, b, c);
    atel_push_int_0014A438(a, c, v7);
    atel_push_int_0014A438(a, c, v5);
    atel_push_int_0014A438(a, c, v4);
    atel_op_win_set_1e_1f_001369C8(a, b, c);
    atel_push_int_0014A438(a, c, v7);
    atel_push_int_0014A438(a, c, d | 2);
    atel_op_win_open_00136A48(a, b, c);
    atel_push_int_0014A438(a, c, v7);
    atel_op_win_start_wait_with_args_00136DD8(a, b, c);
}

void atel_op_win_message7_mode0_0013BE30(s32 arg0, s32 arg1, s32 arg2) {
    atel_op_win_show_message7_args_0013BBE8(arg0, arg1, arg2, 0);
}

s32 atel_op_win_message7_wait_mode0_0013BE38(s32 arg0, s32 *arg1) {
    s32 r = atel_op_win_poll_result_00136EC8(arg0, arg1);
    return r;
}

s32 atel_op_win_message7_close_get_result_mode0_0013BE58(s32 arg0, s32 *arg1, s32 arg2) {
    s32 r = atel_op_win_replay_args_00136FA0(arg0, arg1, arg2);
    return r;
}

void atel_op_win_message7_mode8_0013BE78(s32 arg0, s32 arg1, s32 arg2) {
    atel_op_win_show_message7_args_0013BBE8(arg0, arg1, arg2, 8);
}
