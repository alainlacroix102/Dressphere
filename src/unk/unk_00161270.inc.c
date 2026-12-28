
s32 atel_op_light_point_free_00161270(void) {
    light_point_free_thunk_00113DA8();
    return 0;
}

s32 atel_op_set_light_00161290(s32 a0, s32 a1, s32 a2) {
    s32 i0, i1, i2, i3, i4;
    f32 fa, fb, fc, fd;
    u8 *s;
    i0 = atel_pop_int_0014A470(a0, a2);
    i1 = atel_pop_int_0014A470(a0, a2);
    i2 = atel_pop_int_0014A470(a0, a2);
    i3 = atel_pop_int_0014A470(a0, a2);
    fa = atel_pop_float_0014A538(a0, a2);
    fb = atel_pop_float_0014A538(a0, a2);
    fc = atel_pop_float_0014A538(a0, a2);
    fd = atel_pop_float_0014A538(a0, a2);
    i4 = atel_pop_int_0014A470(a0, a2);
    s = D_0047D880;
    dbg_printf_0012A1B8(s, i4, fptodp(fd), fptodp(fc), fptodp(fb), fptodp(fa), i3, i2, i1, i0);
    ((void (*)(s32, f32, f32, f32, f32, s32, s32, s32, s32))light_point_setup_001141E0)(i4, fd, fc, fb, fa, i3, i2, i1, i0);
    return 0;
}

s32 atel_op_light_point_set_position_00161430(s32 a, s32 b, s32 c) {
    f32 x = atel_pop_float_0014A538(a, c);
    f32 y = atel_pop_float_0014A538(a, c);
    f32 z = atel_pop_float_0014A538(a, c);
    s32 h = atel_pop_int_0014A470(a, c);
    light_point_set_position_00113E50(atel_pop_int_0014A470(a, c), h, z, y, x);
    return 0;
}

s32 atel_op_light_point_get_position_001614E0(s32 a, s32 b, s32 c) {
    s32 w = atel_pop_int_0014A470(a, c);
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    ((void (*)(s32, s32, s32, s32))light_point_get_position_00113F20)(atel_pop_int_0014A470(a, c), y, x, w);
    return 0;
}

s32 atel_op_light_point_set_color_00161578(s32 a, s32 b, s32 c) {
    s32 w = atel_pop_int_0014A470(a, c);
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    light_point_set_color_00113EA0(atel_pop_int_0014A470(a, c), y, x, w);
    return 0;
}

s32 atel_op_light_point_get_color_00161610(s32 a, s32 b, s32 c) {
    s32 w = atel_pop_int_0014A470(a, c);
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    light_point_get_color_00113F80(atel_pop_int_0014A470(a, c), y, x, w);
    return 0;
}

s32 atel_op_light_point_set_enabled_001616A8(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    light_point_set_enabled_00114010(atel_pop_int_0014A470(a0, a2), x);
    return 0;
}

s32 atel_op_light_point_get_enabled_00161708(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = light_point_get_enabled_00114048(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 atel_op_light_point_set_field_20_00161730(s32 a0, s32 a1, s32 a2) {
    f32 v = atel_pop_float_0014A538(a0, a2);
    light_point_set_radius_00114080(atel_pop_int_0014A470(a0, a2), v);
    return 0;
}

f32 atel_op_light_point_get_field_20_00161790(s32 arg0, s32 arg1, s32 arg2) {
    f32 r = light_point_get_radius_001140B8(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 atel_op_light_point_set_field_29_001617B8(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    light_point_set_slot_00114170(atel_pop_int_0014A470(a0, a2), x);
    return 0;
}

s32 atel_op_light_point_get_field_29_00161818(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = light_point_get_slot_001141A8(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 atel_op_pad_set_flag_0035472C_bit1_00161840(s32 arg0, s32 arg1, s32 arg2) {
    pad_set_flag_0035472C_bit1_0011D3D0(atel_pop_int_0014A470(arg0, arg2));
    return 0;
}

s32 atel_op_pad_get_flag_0035472C_bit1_00161868(void) {
    s32 r = pad_get_flag_0035472C_bit1_0011D3F8();
    return r;
}

s32 atel_op_light_point_set_field_24_00161888(s32 a0, s32 a1, s32 a2) {
    f32 v = atel_pop_float_0014A538(a0, a2);
    light_point_set_falloff_power_001140F8(atel_pop_int_0014A470(a0, a2), v);
    return 0;
}

f32 atel_op_light_point_get_field_24_001618E8(s32 arg0, s32 arg1, s32 arg2) {
    f32 r = light_point_get_falloff_power_00114130(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

f32 atel_op_sys_set_flag_0049798E_00161910(s32 arg0, s32 arg1, s32 arg2) {
    sys_set_chr_draw_after_map_00100980(atel_pop_int_0014A470(arg0, arg2));
    return 0.0f;
}

f32 atel_op_sys_get_flag_0049798E_00161938(void) {
    return sys_get_chr_draw_after_map_00100990();
}

s32 atel_op_phys_set_wind_values_00161960(s32 a, s32 b, s32 c) {
    f32 x = atel_pop_float_0014A538(a, c);
    f32 y = atel_pop_float_0014A538(a, c);
    f32 z = atel_pop_float_0014A538(a, c);
    phys_set_wind_values_0010F780(z, y, x);
    return 0;
}

s32 atel_op_phys_get_wind_values_001619D8(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 z = atel_pop_int_0014A470(a, c);
    phys_get_wind_values_0010F7A0((f32 *)z, (f32 *)y, (f32 *)x);
    return 0;
}

s32 atel_op_mem_dump_by_heap_id_00161A50(s32 arg0) {
    mem_dump_by_heap_id_00126768(arg0);
    return 0;
}

f32 atel_op_screen_effect_set_color_0049B139_00161A70(s32 a, s32 b, s32 c) {
    s32 w = atel_pop_int_0014A470(a, c);
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    screen_effect_set_clear_color_00122EA0(atel_pop_int_0014A470(a, c), y, x, w);
    return 0.0f;
}

s32 atel_op_screen_effect_set_flag_0049B140_00161B08(s32 arg0, s32 arg1, s32 arg2) {
    screen_effect_set_chr_offscreen_001229A0(atel_pop_int_0014A470(arg0, arg2));
    return 0;
}

s32 atel_op_mapid_set_event_table_value_00161B30(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    mapid_set_event_table_value_0012BE98(atel_pop_int_0014A470(a0, a2), x);
    return 0;
}

s32 atel_op_discard_float_to_stub_a_00161B90(s32 a, s32 b, s32 c) {
    ((void (*)(f32))stub_0010C3C8)(atel_pop_float_0014A538(a, c));
    return 0;
}

s32 atel_op_discard_float_to_stub_b_00161BB8(s32 a, s32 b, s32 c) {
    ((void (*)(s64))stub_0010C3B0)(fptodp(atel_pop_float_0014A538(a, c)));
    return 0;
}

s32 atel_op_mem_set_flag_0049B235_00161BE8(s32 arg0, s32 arg1, s32 arg2) {
    mem_set_debug_checks_disabled_00125268(atel_pop_int_0014A470(arg0, arg2));
    return 0;
}

s32 atel_op_pad_set_camera_angle_offset_00161C10(s32 a0, s32 a1, s32 a2) {
    f32 v = atel_pop_float_0014A538(a0, a2);
    pad_set_camera_angle_offset_0011D7C0(atel_pop_int_0014A470(a0, a2), v);
    return 0;
}

s32 atel_op_pad_reset_camera_angle_00161C70(void) {
    pad_reset_camera_angle_0011D860();
    return 0;
}

s32 atel_op_pad_set_camera_angle_relative_00161C90(s32 arg0, s32 arg1, s32 arg2) {
    pad_set_camera_angle_relative_0011D8A0(atel_pop_float_0014A538(arg0, arg2));
    return 0;
}

s32 return_zero_00161CB8(void) {
    return 0;
}

s32 return_zero_00161CC0(void) {
    return 0;
}

s32 atel_op_chr_draw_set_pair_004997F0_00161CC8(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    chr_draw_set_shadow_light_angles_001123A8(atel_pop_int_0014A470(a0, a2), x);
    return 0;
}

s32 atel_op_discard_three_ints_00161D28(s32 a0, s32 a1, s32 a2) {
    atel_pop_int_0014A470(a0, a2);
    atel_pop_int_0014A470(a0, a2);
    atel_pop_int_0014A470(a0, a2);
    return 0;
}

s32 atel_op_pad_set_move_enabled_value_00161D78(s32 arg0, s32 arg1, s32 arg2) {
    pad_set_move_enabled_value_0011D890(atel_pop_int_0014A470(arg0, arg2));
    return 0;
}

s32 atel_op_gfx_set_flag_00497985_00161DA0(s32 arg0, s32 arg1, s32 arg2) {
    gfx_set_scene_draw_suppressed_00100420(atel_pop_int_0014A470(arg0, arg2));
    return 0;
}

s32 atel_op_chr_set_default_values_003544AC_00161DC8(s32 a0, s32 a1, s32 a2) {
    f32 v = atel_pop_float_0014A538(a0, a2);
    chr_set_default_jump_and_gravity_0011BF38(atel_pop_float_0014A538(a0, a2), v);
    return 0;
}

s32 chr_op_motion_set_00161E28(s32 arg0, s32 arg1, s32 arg2) {
    chr_op_motion_set_common_00164350(arg0, arg2, 0);
    return 0;
}

s32 chr_op_motion_set_00161E50(s32 arg0, s32 arg1, s32 arg2) {
    chr_op_motion_set_common_00164350(arg0, arg2, 0);
    return 0;
}

s32 chr_op_assert_model_bound_00161E78(s32 a) {
    s32 p = atel_chr_get_model_00148818((void *)a);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x42, D_0047D8C8, ra);
    };
}

s32 chr_op_wait_motion_end_00161ED0(void *arg0) {
    u8 *p = (u8 *)atel_chr_get_model_00148818(arg0);
    if (p == 0) return 0;
    return *(s8 *)(p + 0x762) ? 0 : 5;
}

s32 chr_op_test_model_762_00161F08(s32 a) {
    s32 p = ((s32 (*)(void *))atel_chr_get_model_00148818)((void *)a);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x56, D_0047D8C8, ra);
    return 0;
    } return *(s8 *)(p + 0x762) != 0;
}

s32 chr_op_stop_motion_sequence_00161F68(s32 a) {
    s32 p = atel_chr_get_model_00148818((void *)a);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x62, D_0047D8C8, ra);
    return 0;
    } ((void (*)(s32))chr_stop_motion_sequence_00117AB8)(p);
    return 0;
}

s32 chr_op_model_set_vector_int_00161FD0(s32 a, s32 b, s32 c) {
    u8 *p = (u8 *)atel_chr_get_model_00148818((void *)a);
    f32 x = atel_pop_float_0014A538(a, c);
    f32 y = atel_pop_float_0014A538(a, c);
    f32 z = atel_pop_float_0014A538(a, c);
    s32 v = atel_pop_int_0014A470(a, c);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x75, D_0047D8C8, ra);
    return 0;
    }
    ((void (*)(u8 *, s32, f32, f32, f32))chr_set_scale_masked_00119128)(p, v, z, y, x);
    return 0;
}

s32 chr_op_set_scale_uniform_001620B8(s32 a, s32 b, s32 c) {
    s32 p = ((s32 (*)(void *))atel_chr_get_model_00148818)((void *)a);
    f32 v1 = ((f32 (*)(s32, s32))atel_pop_float_0014A538)(a, c);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x7D, D_0047D8C8, ra);
    return 0;
    } ((s32 (*)(s32, f32))chr_set_scale_uniform_00119060)(p, v1);
    return 0;
}

s32 chr_op_set_flag_19B_bit0_00162150(s32 a, s32 b, s32 c) {
    s32 p = atel_chr_get_model_00148818((void *)a);
    s32 v = atel_pop_int_0014A470(a, c);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x85, D_0047D8C8, ra);
    return 0;
    } ((void (*)(s32, s32))chr_set_flag_19B_bit0_00118CA0)(p, v);
    return 0;
}

f32 chr_op_exchange_field_52C_001621E8(s32 a, s32 b, s32 c) {
    s32 p = atel_chr_get_model_00148818((void *)a);
    f32 v = atel_pop_float_0014A538(a, c);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x8D, D_0047D8C8, ra);
    return 0.0f;
    } return ((f32 (*)(s32, f32))chr_exchange_field_52C_00119E78)(p, v);
}

s32 chr_op_set_floor_height_00162280(s32 a, s32 b, s32 c) {
    s32 p = ((s32 (*)(void *))atel_chr_get_model_00148818)((void *)a);
    f32 v1 = ((f32 (*)(s32, s32))atel_pop_float_0014A538)(a, c);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x94, D_0047D8C8, ra);
    return 0;
    } ((s32 (*)(s32, f32))chr_set_floor_height_001183E8)(p, v1);
    return 0;
}

s32 chr_op_set_field_524_00162318(s32 a, s32 b, s32 c) {
    s32 p = ((s32 (*)(void *))atel_chr_get_model_00148818)((void *)a);
    f32 v = ((f32 (*)(s32, s32))atel_pop_float_0014A538)(a, c);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x9D, D_0047D8C8, ra);
    return 0;
    } ((void (*)(s32, s32))((s32 (*)())chr_set_field_524_00119B20))(p, ((s32 (*)(f32))((s32 (*)())fptodp))(v));
    return 0;
}

s32 chr_op_set_flag_bit39_001623B8(s32 a, s32 b, s32 c) {
    s32 p = atel_chr_get_model_00148818((void *)a);
    s32 v = atel_pop_int_0014A470(a, c);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0xA7, D_0047D8C8, ra);
    return 0;
    } ((void (*)(s32, s32))chr_set_flag_bit39_wrapper_00118A00)(p, v);
    return 0;
}

s32 chEnGravity(s32 a, s32 b, s32 c) {
    s32 p = atel_chr_get_model_00148818((void *)a);
    atel_pop_int_0014A470(a, c);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0xAF, D_0047D8C8, ra);
    return 0;
    } dbg_printf_0012A1B8(D_0047D8E8);
    return 0;
}

s32 chr_op_set_flag_bit40_001624E8(s32 a, s32 b, s32 c) {
    s32 p = atel_chr_get_model_00148818((void *)a);
    s32 v = atel_pop_int_0014A470(a, c);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0xB8, D_0047D8C8, ra);
    return 0;
    } ((void (*)(s32, s32))chr_set_flag_bit40_wrapper_00118B90)(p, v);
    return 0;
}

s32 chr_op_set_flag_19B_bit0_00162580(s32 a, s32 b, s32 c) {
    s32 p = atel_chr_get_model_00148818((void *)a);
    s32 v = atel_pop_int_0014A470(a, c);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0xC0, D_0047D8C8, ra);
    return 0;
    } ((void (*)(s32, s32))chr_set_flag_19B_bit0_00118CA0)(p, v);
    return 0;
}

s32 chr_op_mgrp_remove_event_00162618(s32 a, s32 b, s32 c) {
    s32 p = ((s32 (*)(void *))atel_chr_get_model_00148818)((void *)a);
    s32 v = ((s32 (*)(s32, s32))atel_pop_int_0014A470)(a, c);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0xC9, D_0047D8C8, ra);
    return 0;
    } ((void (*)(s32, s32))((s32 (*)())chr_mgrp_remove_event_00107230))(*(u16 *)p, v);
    return 0;
}

s32 chr_op_set_bytes_1A0_1A1_001626B0(s32 a, s32 b, s32 c) {
    s32 p = ((s32 (*)(void *))atel_chr_get_model_00148818)((void *)a);
    s32 v = ((s32 (*)(s32, s32))atel_pop_int_0014A470)(a, c);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0xDC, D_0047D8C8, ra);
    return 0;
    } ((void (*)(s32, s32))((s32 (*)())chr_set_byte_1A0_00118278))(p, v);
    ((void (*)(s32, s32))((s32 (*)())chr_set_byte_1A1_001181B8))(p, v);
    return 0;
}

s32 chr_op_model_int_float_00162758(s32 a, s32 b, s32 c) {
    s32 p = ((s32 (*)(void *))atel_chr_get_model_00148818)((void *)a);
    s32 v1 = ((s32 (*)(s32, s32))atel_pop_int_0014A470)(a, c);
    f32 v2 = ((f32 (*)(s32, s32))atel_pop_float_0014A538)(a, c);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0xE6, D_0047D8C8, ra);
    return 0;
    } ((s32 (*)(s32, f32, s32))chr_set_interpolator_368_00117B90)(p, v2, v1);
    return 0;
}

s32 chr_op_model_int_vector_00162808(s32 a, s32 b, s32 c) {
    u8 *p = (u8 *)atel_chr_get_model_00148818((void *)a);
    s32 v = atel_pop_int_0014A470(a, c);
    f32 x = atel_pop_float_0014A538(a, c);
    f32 y = atel_pop_float_0014A538(a, c);
    f32 z = atel_pop_float_0014A538(a, c);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0xF1, D_0047D8C8, ra);
    return 0;
    }
    ((void (*)(u8 *, f32, f32, f32, s32))chr_set_interpolator_338_xyz_00117E18)(p, z, y, x, v);
    return 0;
}

s32 chr_op_model_vector_001628F0(s32 a, s32 b, s32 c) {
    s32 p = ((s32 (*)(void *))atel_chr_get_model_00148818)((void *)a);
    f32 v1 = ((f32 (*)(s32, s32))atel_pop_float_0014A538)(a, c);
    f32 v2 = ((f32 (*)(s32, s32))atel_pop_float_0014A538)(a, c);
    f32 v3 = ((f32 (*)(s32, s32))atel_pop_float_0014A538)(a, c);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0xFC, D_0047D8C8, ra);
    return 0;
    } ((void (*)(s32, f32, f32, f32))((s32 (*)())chr_set_vector_70_00119228))(p, v3, v2, v1);
    return 0;
}

s32 chr_op_set_byte_19D_001629C0(s32 a, s32 b, s32 c) {
    s32 p = atel_chr_get_model_00148818((void *)a);
    s32 v = atel_pop_int_0014A470(a, c);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x107, D_0047D8C8, ra);
    return 0;
    } ((void (*)(s32, s32))chr_set_byte_19D_00119610)(p, v);
    return 0;
}

s32 chr_op_set_field_77C_00162A58(s32 a, s32 b, s32 c) {
    s32 p = atel_chr_get_model_00148818((void *)a);
    s32 v = atel_pop_int_0014A470(a, c);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x111, D_0047D8C8, ra);
    return 0;
    } ((void (*)(s32, s32))chr_set_motion_speed_00119780)(p, v);
    return 0;
}

s32 chr_op_motion_play_table_range_00162AF0(s32 arg0, s32 arg1, s32 arg2) {
    chr_op_motion_play_common_001640A8(arg0, arg2, 0, 0);
    return 0;
}

s32 chr_op_motion_play_with_range_00162B18(s32 arg0, s32 arg1, s32 arg2) {
    chr_op_motion_play_common_001640A8(arg0, arg2, 1, 0);
    return 0;
}

s32 chr_op_motion_set_00162B40(s32 arg0, s32 arg1, s32 arg2) {
    chr_op_motion_set_common_00164350(arg0, arg2, 0);
    return 0;
}

s32 chr_op_motion_set_00162B68(s32 arg0, s32 arg1, s32 arg2) {
    chr_op_motion_set_common_00164350(arg0, arg2, 0);
    return 0;
}

void stub_00162B90(void) {
}

s32 chr_op_wait_motion_end_00162B98(s32 a) {
    s32 p = ((s32 (*)(void *))atel_chr_get_model_00148818)((void *)a);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x162, D_0047D8C8, ra);
    return 0;
    } return *(s8 *)(p + 0x762) ? 0 : 5;
}

s32 chr_op_is_motion_playing_00162C00(s32 a) {
    s32 p = ((s32 (*)(void *))atel_chr_get_model_00148818)((void *)a);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x171, D_0047D8C8, ra);
    return 0;
    } return *(s8 *)(p + 0x762) != 0;
}

s32 chr_op_stop_motion_sequence_00162C60(s32 a) {
    s32 p = atel_chr_get_model_00148818((void *)a);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x17B, D_0047D8C8, ra);
    return 0;
    } ((void (*)(s32))chr_stop_motion_sequence_00117AB8)(p);
    return 0;
}

s32 chr_op_set_field_77C_00162CC8(s32 a, s32 b, s32 c) {
    s32 p = atel_chr_get_model_00148818((void *)a);
    s32 v = atel_pop_int_0014A470(a, c);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x185, D_0047D8C8, ra);
    return 0;
    } ((void (*)(s32, s32))chr_set_motion_speed_00119780)(p, v);
    return 0;
}

s32 chr_op_set_byte_763_00162D60(s32 a, s32 b, s32 c) {
    s32 p = atel_chr_get_model_00148818((void *)a);
    s32 v = atel_pop_int_0014A470(a, c);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x18F, D_0047D8C8, ra);
    return 0;
    } ((void (*)(s32, s32))chr_set_byte_763_00107DD8)(p, v);
    return 0;
}

s32 chr_op_discard_int_if_bound_00162DF8(s32 a, s32 b, s32 c) {
    s32 p = ((s32 (*)(void *))atel_chr_get_model_00148818)((void *)a);
    s32 v = ((s32 (*)(s32, s32))atel_pop_int_0014A470)(a, c);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x199, D_0047D8C8, ra);
    return 0;
    } return 0;
}

s32 chr_op_discard_int_if_bound_00162E80(s32 a, s32 b, s32 c) {
    s32 p = ((s32 (*)(void *))atel_chr_get_model_00148818)((void *)a);
    s32 v = ((s32 (*)(s32, s32))atel_pop_int_0014A470)(a, c);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x1A3, D_0047D8C8, ra);
    return 0;
    } return 0;
}

s32 chr_op_model_two_ints_00162F08(s32 a, s32 b, s32 c) {
    s32 p = ((s32 (*)(void *))atel_chr_get_model_00148818)((void *)a);
    s32 v1 = ((s32 (*)(s32, s32))atel_pop_int_0014A470)(a, c);
    s32 v2 = ((s32 (*)(s32, s32))atel_pop_int_0014A470)(a, c);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x1AE, D_0047D8C8, ra);
    return 0;
    } ((s32 (*)(s32, s32, s32))chr_set_slot_value_or_default_00119BE0)(p, v2, v1);
    return 0;
}

s32 chr_op_actor_get_node_world_position_00162FB8(s32 a, s32 b, s32 c) {
    f32 v[4];
    s32 z = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 x = atel_pop_int_0014A470(a, c);
    s32 m = atel_pop_int_0014A470(a, c);
    u8 *p;
    c = atel_pop_int_0014A470(a, c);
    x = atel_resolve_ptr_001482A8((u8 **)a, x);
    y = atel_resolve_ptr_001482A8((u8 **)a, y);
    z = atel_resolve_ptr_001482A8((u8 **)a, z);
    p = (u8 *)atel_chr_get_model_00148818(atel_get_actor_00148118(c));
    if (p == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x1C5, D_0047D8C8, ra);
    return 0;
    }
    chr_get_node_world_position_00109FC8((s32)p, m, 0, v);
    if (x) *(f32 *)x = v[0];
    if (y) *(f32 *)y = v[1];
    if (z) *(f32 *)z = v[2];
    return 0;
}

s32 chr_op_actor_get_node_offset_world_position_00163110(s32 a, s32 b, s32 c) {
    f32 out[4];
    f32 in[4];
    s32 z = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 x = atel_pop_int_0014A470(a, c);
    f32 fz = atel_pop_float_0014A538(a, c);
    f32 fy = atel_pop_float_0014A538(a, c);
    f32 fx = atel_pop_float_0014A538(a, c);
    s32 m = atel_pop_int_0014A470(a, c);
    u8 *p;
    s32 o = atel_pop_int_0014A470(a, c);
    x = atel_resolve_ptr_001482A8((u8 **)a, x);
    y = atel_resolve_ptr_001482A8((u8 **)a, y);
    z = atel_resolve_ptr_001482A8((u8 **)a, z);
    p = (u8 *)atel_chr_get_model_00148818(atel_get_actor_00148118(o));
    if (p == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x1E1, D_0047D8C8, ra);
    return 0;
    }
    in[0] = fx;
    in[1] = fy;
    in[2] = fz;
    in[3] = 1.0f;
    ((void (*)(u8 *, s32, f32 *, f32 *))chr_get_node_world_position_00109FC8)(p, m, in, out);
    if (x) *(f32 *)x = out[0];
    if (y) *(f32 *)y = out[1];
    if (z) *(f32 *)z = out[2];
    return 0;
}

f32 chr_op_set_field_17C_001632C8(s32 a, s32 b, s32 c) {
    s32 p = atel_chr_get_model_00148818((void *)a);
    f32 v = atel_pop_float_0014A538(a, c);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x1F3, D_0047D8C8, ra);
    return 0.0f;
    } return ((f32 (*)(s32, f32))chr_set_run_speed_threshold_00119CD8)(p, v);
}

s32 chr_op_exchange_byte_19E_00163360(s32 a, s32 b, s32 c) {
    s32 p = atel_chr_get_model_00148818((void *)a);
    s32 v = atel_pop_int_0014A470(a, c);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x1FC, D_0047D8C8, ra);
    return 0;
    } return ((s32 (*)(s32, s32))chr_exchange_byte_19E_00119DB8)(p, v);
}

s32 chr_op_set_flag_1A8_bit43_001633F0(s32 a, s32 b, s32 c) {
    s32 p = atel_chr_get_model_00148818((void *)a);
    s32 v = atel_pop_int_0014A470(a, c);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x205, D_0047D8C8, ra);
    return 0;
    } return ((s32 (*)(s32, s32))chr_set_flag_1A8_bit43_00118910)(p, v);
}

s32 chr_op_assert_model_bound_00163480(s32 a) {
    if (((s32 (*)(void *))atel_chr_get_model_00148818)((void *)a) == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x20D, D_0047D8C8, ra);
    return 0;
    } return 0;
}

s32 chr_op_attach_to_actor_at_node_001634D8(s32 a, s32 b, s32 c) {
    u8 *p = (u8 *)atel_chr_get_model_00148818((void *)a);
    s32 v = atel_pop_int_0014A470(a, c);
    s32 w = atel_pop_int_0014A470(a, c);
    u8 *q;
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x22E, D_0047D8C8, ra);
    return 0;
    }
    if (w != -1) {
        q = (u8 *)atel_chr_get_model_00148818(atel_get_actor_00148118(w));
        if (q == 0) { s32 ra;
        SAVE_RA(ra);
        dbg_assert_printf_0012A130(1, D_0047D940, D_0047D8B0, 0x232, 0, ra);
        }
        chr_attach_to_parent_at_node_00109DB0(p, q, v);
    } else {
        chr_attach_to_parent_at_node_00109DB0(p, 0, 0);
    }
    return 0;
}

s32 chr_op_attach_to_actor_by_locator_001635F8(s32 a, s32 b, s32 c) {
    u8 *p = (u8 *)atel_chr_get_model_00148818((void *)a);
    s32 v = atel_pop_int_0014A470(a, c);
    s32 w = atel_pop_int_0014A470(a, c);
    u8 *q;
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x240, D_0047D8C8, ra);
    return 0;
    }
    if (w != -1) {
        q = (u8 *)atel_chr_get_model_00148818(atel_get_actor_00148118(w));
        if (q == 0) { s32 ra;
        SAVE_RA(ra);
        dbg_assert_printf_0012A130(1, D_0047D940, D_0047D8B0, 0x244, 0, ra);
        }
        chr_attach_to_parent_by_locator_00109E60(p, q, v);
    } else {
        chr_attach_to_parent_by_locator_00109E60(p, 0, 0);
    }
    return 0;
}

s32 chr_op_get_map_id_00163718(s32 a) {
    s32 p = atel_chr_get_model_00148818((void *)a);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x251, D_0047D8C8, ra);
    return 0;
    } return ((s32 (*)(s32))chr_get_map_id_0012BB88)(p);
}

s32 chr_op_actor_get_map_id_00163780(s32 a, s32 b, s32 c) {
    s32 p = ((s32 (*)(void *))atel_chr_get_model_00148818)(((s32 (*)())atel_get_actor_00148118)(((s32 (*)(s32, s32))atel_pop_int_0014A470)(a, c)));
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x259, D_0047D8C8, ra);
    return 0;
    } return ((s32 (*)(s32))chr_get_map_id_0012BB88)(p);
}

s32 chr_op_get_map_attr_bit15_001637F8(s32 a) {
    s32 p = atel_chr_get_model_00148818((void *)a);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x261, D_0047D8C8, ra);
    return 0;
    } return ((s32 (*)(s32))chr_get_map_attr_bit15_0012BBC0)(p);
}

s32 chr_op_actor_get_map_attr_bit15_00163860(s32 a, s32 b, s32 c) {
    s32 p = ((s32 (*)(void *))atel_chr_get_model_00148818)(((s32 (*)())atel_get_actor_00148118)(((s32 (*)(s32, s32))atel_pop_int_0014A470)(a, c)));
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x269, D_0047D8C8, ra);
    return 0;
    } return ((s32 (*)(s32))chr_get_map_attr_bit15_0012BBC0)(p);
}

s32 chr_op_motion_set_current_group_001638D8(s32 a) {
    s32 p = atel_chr_get_model_00148818((void *)a);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x271, D_0047D8C8, ra);
    return 0;
    } ((void (*)(s32))chr_motion_set_current_group_00107800)(p);
    return 0;
}

s32 chr_op_set_interpolator_35C_00163940(s32 a, s32 b, s32 c) {
    s32 p = ((s32 (*)(void *))atel_chr_get_model_00148818)((void *)a);
    s32 v1 = ((s32 (*)(s32, s32))atel_pop_int_0014A470)(a, c);
    f32 v2 = ((f32 (*)(s32, s32))atel_pop_float_0014A538)(a, c);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x27C, D_0047D8C8, ra);
    return 0;
    } ((s32 (*)(s32, f32, s32))chr_set_interpolator_35C_00118008)(p, v2, v1);
    return 0;
}

s32 chr_op_set_field_766_001639F0(s32 a, s32 b, s32 c) {
    s32 p = atel_chr_get_model_00148818((void *)a);
    s32 v = atel_pop_int_0014A470(a, c);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x286, D_0047D8C8, ra);
    return 0;
    } ((void (*)(s32, s32))chr_set_motion_blend_frames_0011A900)(p, v);
    return 0;
}

s32 chr_op_seq_get_total_length_00163A88(s32 a) {
    s32 p = atel_chr_get_model_00148818((void *)a);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x28F, D_0047D8C8, ra);
    return 0;
    } return ((s32 (*)(s32))chr_seq_get_total_length_00107FC8)(p);
}

s32 chr_op_actor_get_locator_position_00163AF0(s32 a, s32 b, s32 c, s32 d) {
    u64 v[2];
    s32 e = 0;
    s32 z = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 x = atel_pop_int_0014A470(a, c);
    u8 *p;
    s32 o;
    if (d == 0) e = atel_pop_int_0014A470(a, c);
    o = atel_pop_int_0014A470(a, c);
    x = atel_resolve_ptr_001482A8((u8 **)a, x);
    y = atel_resolve_ptr_001482A8((u8 **)a, y);
    z = atel_resolve_ptr_001482A8((u8 **)a, z);
    p = (u8 *)atel_chr_get_model_00148818(atel_get_actor_00148118(o));
    if (p == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x2A8, D_0047D8C8, ra);
    return 0;
    }
    switch (d) {
    case 0:
        chr_get_locator_position_0010B548((s32)p, e, (s32)v);
        break;
    case 1:
        chr_get_locator_position_0010B548((s32)p, 0, (s32)v);
        break;
    case 2:
        v[0] = *(u64 *)(p + 0x6E0);
        v[1] = *(u64 *)(p + 0x6E8);
        break;
    }
    if (x) *(f32 *)x = ((f32 *)v)[0];
    if (y) *(f32 *)y = ((f32 *)v)[1];
    if (z) *(f32 *)z = ((f32 *)v)[2];
    return 0;
}

s32 chr_op_actor_get_locator_position_00163CA0(s32 arg0, s32 arg1, s32 arg2) {
    chr_op_actor_get_locator_position_00163AF0(arg0, arg1, arg2, 0);
    return 0;
}

s32 chr_op_actor_get_locator0_position_00163CC0(s32 arg0, s32 arg1, s32 arg2) {
    chr_op_actor_get_locator_position_00163AF0(arg0, arg1, arg2, 1);
    return 0;
}

s32 chr_op_actor_get_position_6e0_00163CE0(s32 arg0, s32 arg1, s32 arg2) {
    chr_op_actor_get_locator_position_00163AF0(arg0, arg1, arg2, 2);
    return 0;
}

f32 chr_op_exchange_field_510_00163D00(s32 a, s32 b, s32 c) {
    s32 p = atel_chr_get_model_00148818((void *)a);
    f32 v = atel_pop_float_0014A538(a, c);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x2D2, D_0047D8C8, ra);
    return 0.0f;
    } return ((f32 (*)(s32, f32))chr_exchange_shadow_radius_0011A238)(p, v);
}

f32 chr_op_exchange_field_180_00163D98(s32 a, s32 b, s32 c) {
    s32 p = atel_chr_get_model_00148818((void *)a);
    f32 v = atel_pop_float_0014A538(a, c);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x2DB, D_0047D8C8, ra);
    return 0.0f;
    } return ((f32 (*)(s32, f32))chr_exchange_draw_distance_00119F38)(p, v);
}

s32 chr_op_mgrp_remove_event_00163E30(s32 a, s32 b, s32 c) {
    s32 p = ((s32 (*)(void *))atel_chr_get_model_00148818)((void *)a);
    s32 v1 = ((s32 (*)(s32, s32))atel_pop_int_0014A470)(a, c);
    s32 v2 = ((s32 (*)(s32, s32))atel_pop_int_0014A470)(a, c);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x2E5, D_0047D8C8, ra);
    return 0;
    } ((void (*)(s32, s32))((s32 (*)())chr_mgrp_remove_event_00107230))(v2, v1);
    return 0;
}

s32 chr_op_mgrp_remove_resident_00163EE0(s32 arg0, s32 arg1, s32 arg2) {
    chr_mgrp_remove_resident_00107220(atel_pop_int_0014A470(arg0, arg2));
    return 0;
}

s32 chr_op_chr_data_dispose_mode1_00163F08(s32 arg0, s32 arg1, s32 arg2) {
    Ch_DataDispose(atel_pop_int_0014A470(arg0, arg2), 1);
    return 0;
}

s32 atel_op_chr_data_dispose_00163F38(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    Ch_DataDispose(atel_pop_int_0014A470(a0, a2), x);
    return 0;
}

s32 chr_op_motion_set_00163F98(s32 a, s32 b, s32 c) {
    s32 v = ((s32 (*)(s32, s32))atel_pop_int_0014A470)(a, c);
    s32 p = ((s32 (*)(void *))atel_chr_get_model_00148818)((void *)a);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x30D, D_0047D8C8, ra);
    return 0;
    } ((s32 (*)(s32, s32))chr_motion_set_00108528)(p, v);
    return 0;
}

s32 chr_op_motion_set_00164020(s32 a, s32 b, s32 c) {
    s32 v = ((s32 (*)(s32, s32))atel_pop_int_0014A470)(a, c);
    s32 p = ((s32 (*)(void *))atel_chr_get_model_00148818)((void *)a);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x318, D_0047D8C8, ra);
    return 0;
    } ((s32 (*)(s32, s32))chr_motion_set_00108528)(p, v);
    return 0;
}

s32 chr_op_motion_play_common_001640A8(s32 a, s32 b, s32 c, s32 d) {
    s32 v1 = atel_pop_int_0014A470(a, b);
    s32 v2 = atel_pop_int_0014A470(a, b);
    s32 v3 = atel_pop_int_0014A470(a, b);
    s32 v4 = atel_pop_int_0014A470(a, b);
    s32 v5 = atel_pop_int_0014A470(a, b);
    u8 *p;
    if (d != 0) p = (u8 *)atel_chr_get_model_00148818(atel_get_actor_00148118(atel_pop_int_0014A470(a, b)));
    else p = (u8 *)atel_chr_get_model_00148818((void *)a);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x32D, D_0047D8C8, ra);
    return 0;
    }
    switch (c) {
    case 0:
        chr_motion_play_table_range_00107C70(p, v5, v4, v3, v2, v1);
        break;
    case 1:
        ((void (*)(u8 *, s32, s32, s32, s32, s32))chr_motion_play_with_range_001079E0)(p, v5, v4, v3, v2, v1);
        break;
    case 2:
        chr_motion_play_with_range_adjusted_00107B20(p, v5, v4, v3, v2, v1);
        break;
    }
    return 0;
}

s32 chr_op_motion_play_table_range_00164260(s32 arg0, s32 arg1, s32 arg2) {
    chr_op_motion_play_common_001640A8(arg0, arg2, 0, 0);
    return 0;
}

s32 chr_op_motion_play_with_range_00164288(s32 arg0, s32 arg1, s32 arg2) {
    chr_op_motion_play_common_001640A8(arg0, arg2, 1, 0);
    return 0;
}

s32 chr_op_actor_motion_play_table_range_001642B0(s32 arg0, s32 arg1, s32 arg2) {
    chr_op_motion_play_common_001640A8(arg0, arg2, 0, 1);
    return 0;
}

s32 chr_op_actor_motion_play_with_range_001642D8(s32 arg0, s32 arg1, s32 arg2) {
    chr_op_motion_play_common_001640A8(arg0, arg2, 1, 1);
    return 0;
}

s32 chr_op_actor_motion_play_table_range_00164300(s32 arg0, s32 arg1, s32 arg2) {
    chr_op_motion_play_common_001640A8(arg0, arg2, 0, 1);
    return 0;
}

s32 chr_op_actor_motion_play_with_range_00164328(s32 arg0, s32 arg1, s32 arg2) {
    chr_op_motion_play_common_001640A8(arg0, arg2, 1, 1);
    return 0;
}

s32 chr_op_motion_set_common_00164350(s32 a, s32 b, s32 c) {
    s32 v = atel_pop_int_0014A470(a, b);
    u8 *p;
    if (c != 0) a = (s32)atel_get_actor_00148118(atel_pop_int_0014A470(a, b));
    p = (u8 *)atel_chr_get_model_00148818((void *)a);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x362, D_0047D8C8, ra);
    return 0;
    }
    chr_motion_set_00108528(p, v);
    return 0;
}

s32 chr_op_actor_motion_set_00164408(s32 arg0, s32 arg1, s32 arg2) {
    chr_op_motion_set_common_00164350(arg0, arg2, 1);
    return 0;
}

s32 chr_op_actor_motion_set_00164430(s32 arg0, s32 arg1, s32 arg2) {
    chr_op_motion_set_common_00164350(arg0, arg2, 1);
    return 0;
}

void chr_op_store_actor_model_00164458(s32 arg0, s32 *arg1, s32 arg2) {
    *arg1 = atel_chr_get_model_00148818(atel_get_actor_00148118(atel_pop_int_0014A470(arg0, arg2)));
}

s32 chr_op_wait_stored_model_load_00164498(s32 a, s32 *b) {
    s32 p = *b;
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x381, D_0047D8C8, ra);
    return 0;
    } return *(s8 *)(p + 0x762) ? 0 : 5;
}

s32 chr_op_test_actor_model_762_001644F8(s32 a, s32 b, s32 c) {
    s32 p = ((s32 (*)(void *))atel_chr_get_model_00148818)(((s32 (*)())atel_get_actor_00148118)(((s32 (*)(s32, s32))atel_pop_int_0014A470)(a, c)));
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x38F, D_0047D8C8, ra);
    return 0;
    } return *(s8 *)(p + 0x762) != 0;
}

s32 chr_op_actor_stop_motion_sequence_00164568(s32 a, s32 b, s32 c) {
    s32 p = ((s32 (*)(void *))atel_chr_get_model_00148818)(((s32 (*)())atel_get_actor_00148118)(((s32 (*)(s32, s32))atel_pop_int_0014A470)(a, c)));
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x39A, D_0047D8C8, ra);
    return 0;
    } ((s32 (*)(s32))chr_stop_motion_sequence_00117AB8)(p);
    return 0;
}

s32 chr_op_actor_set_field_77C_001645E0(s32 a, s32 b, s32 c) {
    s32 x = ((s32 (*)(s32, s32))atel_pop_int_0014A470)(a, c);
    s32 p = ((s32 (*)(void *))atel_chr_get_model_00148818)(((s32 (*)())atel_get_actor_00148118)(((s32 (*)(s32, s32))atel_pop_int_0014A470)(a, c)));
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x3A6, D_0047D8C8, ra);
    return 0;
    } ((s32 (*)(s32, s32))chr_set_motion_speed_00119780)(p, x);
    return 0;
}

f32 chr_op_all_set_field_510_00164688(s32 arg0, s32 arg1, s32 arg2) {
    chr_all_set_shadow_radius_0011A868(atel_pop_float_0014A538(arg0, arg2));
    return 0.0f;
}

s32 chr_op_actor_set_byte_763_001646B0(s32 a, s32 b, s32 c) {
    s32 x = ((s32 (*)(s32, s32))atel_pop_int_0014A470)(a, c);
    s32 p = ((s32 (*)(void *))atel_chr_get_model_00148818)(((s32 (*)())atel_get_actor_00148118)(((s32 (*)(s32, s32))atel_pop_int_0014A470)(a, c)));
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x3C0, D_0047D8C8, ra);
    return 0;
    } ((s32 (*)(s32, s32))chr_set_byte_763_00107DD8)(p, x);
    return 0;
}

s32 chr_op_get_motion_time_00164758(s32 a) {
    s32 p = atel_chr_get_model_00148818((void *)a);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x3C9, D_0047D8C8, ra);
    return 0;
    } return ((s32 (*)(s32))chr_get_motion_time_0011E150)(p);
}

s32 chr_op_model_vector_two_ints_001647C0(s32 a, s32 b, s32 c) {
    u8 *p = (u8 *)atel_chr_get_model_00148818((void *)a);
    f32 x = atel_pop_float_0014A538(a, c);
    f32 y = atel_pop_float_0014A538(a, c);
    f32 z = atel_pop_float_0014A538(a, c);
    s32 v = atel_pop_int_0014A470(a, c);
    s32 w = atel_pop_int_0014A470(a, c);
    u8 *q;
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x3D9, D_0047D8C8, ra);
    return 0;
    }
    if (w != -1) {
        q = (u8 *)atel_chr_get_model_00148818(atel_get_actor_00148118(w));
        if (q == 0) { s32 ra;
        SAVE_RA(ra);
        dbg_assert_printf_0012A130(1, D_0047D940, D_0047D8B0, 0x3DF, 0, ra);
        }
        chr_attach_to_parent_with_offset_00109DF0(p, q, v, z, y, x);
    } else {
        chr_attach_to_parent_with_offset_00109DF0(p, 0, 0, z, y, x);
    }
    return 0;
}

s32 chr_op_actor_find_locator_value_00164940(s32 a, s32 b, s32 c) {
    s32 x = ((s32 (*)(s32, s32))atel_pop_int_0014A470)(a, c);
    s32 p = ((s32 (*)(void *))atel_chr_get_model_00148818)(((s32 (*)())atel_get_actor_00148118)(((s32 (*)(s32, s32))atel_pop_int_0014A470)(a, c)));
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x3EE, D_0047D8C8, ra);
    return 0;
    } return ((s32 (*)(s32, s32))chr_find_locator_value_0010B388)(p, x);
}

s32 chr_op_set_part_field_18_001649E8(s32 a, s32 b, s32 c) {
    s32 v = atel_pop_int_0014A470(a, c);
    s32 w = atel_pop_int_0014A470(a, c);
    u8 *p = (u8 *)atel_chr_get_model_00148818((void *)a);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x3F9, D_0047D8C8, ra);
    return 0;
    }
    return ((s32 (*)(u8 *, s32, s32))chr_model_set_hide_0011B328)(p, w, v);
}

s32 chr_op_get_part_field_18_00164A90(s32 a, s32 b, s32 c) {
    s32 v = ((s32 (*)(s32, s32))atel_pop_int_0014A470)(a, c);
    s32 p = ((s32 (*)(void *))atel_chr_get_model_00148818)((void *)a);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x401, D_0047D8C8, ra);
    return 0;
    } return ((s32 (*)(s32, s32))chr_model_get_hide_0011B490)(p, v);
}

s32 chr_op_set_flag_1A8_bit32_00164B18(s32 a, s32 b, s32 c) {
    s32 p = atel_chr_get_model_00148818((void *)a);
    s32 v = atel_pop_int_0014A470(a, c);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x43D, D_0047D8C8, ra);
    return 0;
    } return ((s32 (*)(s32, s32))chr_set_flag_1A8_bit32_0010A3C0)(p, v);
}

s32 chr_op_actor_set_flag_1A8_bit32_00164BA8(s32 a, s32 b, s32 c) {
    s32 x = ((s32 (*)(s32, s32))atel_pop_int_0014A470)(a, c);
    s32 p = ((s32 (*)(void *))atel_chr_get_model_00148818)(((s32 (*)())atel_get_actor_00148118)(((s32 (*)(s32, s32))atel_pop_int_0014A470)(a, c)));
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x447, D_0047D8C8, ra);
    return 0;
    } return ((s32 (*)(s32, s32))chr_set_flag_1A8_bit32_0010A3C0)(p, x);
}

s32 chr_op_all_set_flag_bit32_00164C50(s32 arg0, s32 arg1, s32 arg2) {
    chr_all_set_flag_bit32_0010A5A0(atel_pop_int_0014A470(arg0, arg2));
    return 0;
}

s32 chr_op_motion_set_by_group_00164C78(s32 a, s32 b, s32 c) {
    s32 p = ((s32 (*)(void *))atel_chr_get_model_00148818)((void *)a);
    s32 v1 = ((s32 (*)(s32, s32))atel_pop_int_0014A470)(a, c);
    s32 v2 = ((s32 (*)(s32, s32))atel_pop_int_0014A470)(a, c);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x45A, D_0047D8C8, ra);
    return 0;
    } ((s32 (*)(s32, s32, s32))chr_motion_set_by_group_00107718)(p, v2, v1);
    return 0;
}

s32 chr_op_set_texture_base_a_00164D28(s32 a, s32 b, s32 c) {
    s32 p = ((s32 (*)(void *))atel_chr_get_model_00148818)((void *)a);
    s32 v1 = ((s32 (*)(s32, s32))atel_pop_int_0014A470)(a, c);
    s32 v2 = ((s32 (*)(s32, s32))atel_pop_int_0014A470)(a, c);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x466, D_0047D8C8, ra);
    return 0;
    } return ((s32 (*)(s32, s32, s32))chr_set_texture_vram_base_00113818)(p, v2, v1);
}

s32 chr_op_model_two_ints_e_00164DD8(s32 a, s32 b, s32 c) {
    s32 p = ((s32 (*)(void *))atel_chr_get_model_00148818)((void *)a);
    s32 v1 = ((s32 (*)(s32, s32))atel_pop_int_0014A470)(a, c);
    s32 v2 = ((s32 (*)(s32, s32))atel_pop_int_0014A470)(a, c);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x46F, D_0047D8C8, ra);
    return 0;
    } return ((s32 (*)(s32, s32, s32))chr_set_clut_vram_base_00113840)(p, v2, v1);
}

s32 chr_op_set_field_768_00164E88(s32 a, s32 b, s32 c) {
    s32 p = atel_chr_get_model_00148818((void *)a);
    s32 v = atel_pop_int_0014A470(a, c);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x478, D_0047D8C8, ra);
    return 0;
    } ((void (*)(s32, s32))chr_set_next_motion_blend_frames_0011A9F8)(p, v);
    return 0;
}

s32 chr_op_get_field_758_00164F20(s32 a) {
    s32 p = atel_chr_get_model_00148818((void *)a);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x480, D_0047D8C8, ra);
    return 0;
    } return ((s32 (*)(s32))chr_get_motion_id_00108520)(p);
}

f32 chr_op_get_speed_00164F88(s32 a) {
    s32 p = ((s32 (*)(void *))atel_chr_get_model_00148818)((void *)a);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x48A, D_0047D8C8, ra);
    return 0.0f;
    } return ((f32 (*)(s32))((s32 (*)())chr_get_speed_00117468))(p);
}

s32 chr_op_set_byte_752_00164FF0(s32 a, s32 b, s32 c) {
    s32 p = atel_chr_get_model_00148818((void *)a);
    s32 v = atel_pop_int_0014A470(a, c);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x493, D_0047D8C8, ra);
    return 0;
    } ((void (*)(s32, s32))chr_set_byte_752_0011EE00)(p, v);
    return 0;
}

s32 chr_op_set_flag_1A8_bit50_00165088(s32 a, s32 b, s32 c) {
    s32 p = atel_chr_get_model_00148818((void *)a);
    s32 v = atel_pop_int_0014A470(a, c);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x49D, D_0047D8C8, ra);
    return 0;
    } ((void (*)(s32, s32))chr_set_flag_1A8_bit50_0010BB98)(p, v);
    return 0;
}

s32 atel_op_chr_load_motion_group_00165120(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    ((void (*)(s32, s32))chr_load_motion_group_thunk_00107358)(atel_pop_int_0014A470(a0, a2), x);
    return 0;
}

void atel_op_pop3_vector_unused_00165180(s32 a, s32 *v, s32 c) {
    v[3] = 0;
    v[2] = atel_pop_int_0014A470(a, c);
    v[1] = atel_pop_int_0014A470(a, c);
    v[0] = atel_pop_int_0014A470(a, c);
}

s32 atel_op_wait_motion_group_001651E8(s32 a0, s32 *p) {
    if (p[2]) { p[3] = chr_motion_group_status_00107360(p[0], p[1]);
    } else { if (chr_motion_group_status_00107360(p[0], p[1])) return 0;
    } return 5;
}

s32 atel_op_get_motion_group_wait_result_00165240(void *arg0, void *arg1) {
    return *(s32 *)((u8 *)arg1 + 0xc);
}

void atel_op_init_wait_motion_group_00165248(s32 a0, s32 *a1, s32 a2) {
    a1[3] = 0;
    a1[2] = 0;
    a1[1] = atel_pop_int_0014A470(a0, a2);
    a1[0] = atel_pop_int_0014A470(a0, a2);
}

s32 atel_op_wait_motion_group_b_001652A8(s32 a0, s32 *p) {
    if (p[2]) { p[3] = chr_motion_group_status_00107360(p[0], p[1]);
    return 5;
    } return chr_motion_group_status_00107360(p[0], p[1]) == 0;
}

s32 atel_op_get_motion_group_wait_result_001652F8(void *arg0, void *arg1) {
    return *(s32 *)((u8 *)arg1 + 0xc);
}

s32 atel_op_wait_chr_data_read_00165300(s32 *p) {
    if (p[2]) { p[3] = chr_data_check_read_sync_0011FD08(p[0]);
    return 5;
    } return chr_data_check_read_sync_0011FD08(p[0]) == 0;
}

void atel_op_init_wait_chr_data_read_00165350(s32 a0, s32 *a1, s32 a2) {
    a1[3] = 0;
    a1[2] = atel_pop_int_0014A470(a0, a2);
    a1[0] = atel_pop_int_0014A470(a0, a2);
}

s32 atel_op_wait_chr_data_read_thunk_a_001653A8(s32 arg0, s32 arg1) {
    s32 r = atel_op_wait_chr_data_read_00165300(arg1);
    return r;
}

s32 atel_op_get_chr_data_wait_result_001653C8(void *arg0, void *arg1) {
    return *(s32 *)((u8 *)arg1 + 0xc);
}

void atel_op_init_wait_chr_data_read_b_001653D0(s32 arg0, s32 *arg1, s32 arg2) {
    arg1[3] = 0;
    arg1[2] = 0;
    arg1[0] = atel_pop_int_0014A470(arg0, arg2);
}

s32 atel_op_wait_chr_data_read_thunk_b_00165408(s32 arg0, s32 arg1) {
    s32 r = atel_op_wait_chr_data_read_00165300(arg1);
    return r;
}

s32 atel_op_get_chr_data_wait_result_00165428(void *arg0, void *arg1) {
    return *(s32 *)((u8 *)arg1 + 0xc);
}

s32 chReadMotionGroupStart(s32 a, s32 b, s32 c) {
    s32 v = atel_pop_int_0014A470(a, c);
    chr_file_load_by_index_00107290(v);
    dbg_printf_0012A1B8(D_0047D948, v);
    return 0;
}

void atel_op_init_motion_group_sync_00165478(s32 arg0, s32 *arg1, s32 arg2) {
    arg1[3] = 0;
    arg1[0] = atel_pop_int_0014A470(arg0, arg2);
}

s32 chr_op_read_motion_group_sync_wait_001654A8(s32 a, s32 *b) {
    if (chr_file_query_by_index_001072C8(b[0])) { dbg_printf_0012A1B8(D_0047D968, b[0]);
    return 0;
    } return 1;
}

s32 chr_op_read_motion_group_sync_done_001654F0(s32 arg0, u8 *arg1) {
    dbg_printf_0012A1B8(D_0047D990, *(s32 *)(arg1 + 0xC));
    return *(s32 *)(arg1 + 0xC);
}

s32 chr_op_set_flag_1A8_bit51_00165528(s32 a, s32 b, s32 c) {
    s32 p = atel_chr_get_model_00148818((void *)a);
    s32 v = atel_pop_int_0014A470(a, c);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x547, D_0047D8C8, ra);
    return 0;
    } ((void (*)(s32, s32))chr_set_flag_1A8_bit51_00112250)(p, v);
    return 0;
}

s32 atel_op_is_chr_data_read_sync_zero_001655C0(void) {
    return chr_data_read_sync_0011FB58(1) == 0;
}

s32 chr_op_anim_set_flags_1A8_001655E0(s32 a, s32 b, s32 c) {
    s32 p = atel_chr_get_model_00148818((void *)a);
    s32 v = atel_pop_int_0014A470(a, c);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x55C, D_0047D8C8, ra);
    return 0;
    } return ((s32 (*)(s32, s32))chr_anim_set_flags_1A8_0011F678)(p, v);
}

s32 chr_op_set_light_override_mask_00165670(s32 a, s32 b, s32 c) {
    s32 p = atel_chr_get_model_00148818((void *)a);
    s32 v = atel_pop_int_0014A470(a, c);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x564, D_0047D8C8, ra);
    return 0;
    } ((void (*)(s32, s32))chr_set_light_override_mask_001142C0)(p, v);
    return 0;
}

s32 chr_op_get_light_override_mask_00165708(s32 a) {
    s32 p = atel_chr_get_model_00148818((void *)a);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x56C, D_0047D8C8, ra);
    return 0;
    } return ((s32 (*)(s32))chr_get_light_override_mask_001142C8)(p);
}

s32 chr_op_model_two_ints_f_00165770(s32 a, s32 b, s32 c) {
    s32 p = ((s32 (*)(void *))atel_chr_get_model_00148818)((void *)a);
    s32 v1 = ((s32 (*)(s32, s32))atel_pop_int_0014A470)(a, c);
    s32 v2 = ((s32 (*)(s32, s32))atel_pop_int_0014A470)(a, c);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x575, D_0047D8C8, ra);
    return 0;
    } ((s32 (*)(s32, s32, s32))chr_modify_light_override_mask_001142D0)(p, v2, v1);
    return 0;
}

s32 atel_op_chr_data_request_chr_read_00165820(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = chr_data_request_chr_read_0011FB80(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

void chr_op_read_system_mgrp_start_00165848(s32 a, s32 *b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    b[1] = x;
    b[0] = y;
    dbg_printf_0012A1B8(D_0047D9B8, y, x);
}

s32 return_five_001658B8(void) {
    return 5;
}

s32 chr_op_read_system_mgrp_finish_001658C0(s32 a, s32 *p) {
    dbg_printf_0012A1B8(D_0047D9D8, p[0], p[1]);
    chr_mgrp_load_event_001073B8(p[0], p[1]);
    return 0;
}

void atel_op_store_arg_h_00165908(s32 arg0, s32 *arg1, s32 arg2) {
    *arg1 = atel_pop_int_0014A470(arg0, arg2);
}

s32 return_five_00165938(void) {
    return 5;
}

s32 atel_op_chr_mgrp_preload_resident_00165940(s32 arg0, s32 *arg1) {
    chr_mgrp_preload_resident_00107300(*arg1);
    return 0;
}

s32 chr_op_set_angles_16C_00165968(s32 a, s32 b, s32 c) {
    u8 *p = (u8 *)atel_chr_get_model_00148818((void *)a);
    f32 y = atel_pop_float_0014A538(a, c);
    f32 x = atel_pop_float_0014A538(a, c);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x5D5, D_0047D8C8, ra);
    return 0;
    }
    chr_set_angles_16C_0010AB98(p, DegToRadWrap(x), y);
    return 0;
}

s32 chr_op_set_field_1D0_00165AB8(s32 a, s32 b, s32 c) {
    s32 p = ((s32 (*)(void *))atel_chr_get_model_00148818)((void *)a);
    f32 v1 = ((f32 (*)(s32, s32))atel_pop_float_0014A538)(a, c);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x5DF, D_0047D8C8, ra);
    return 0;
    } ((s32 (*)(s32, f32))chr_set_attach_scale_00109E58)(p, v1);
    return 0;
}

s32 chr_op_set_byte_19C_00165B50(s32 a, s32 b, s32 c) {
    s32 p = atel_chr_get_model_00148818((void *)a);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x5EA, D_0047D8C8, ra);
    return 0;
    } ((void (*)(s32, s32))chr_set_byte_19C_0011AB90)(p, atel_pop_int_0014A470(a, c));
    return 0;
}

s32 chr_op_is_draw_suppressed_00165BE8(s32 a) {
    s32 p = atel_chr_get_model_00148818((void *)a);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x5F2, D_0047D8C8, ra);
    return 0;
    } return ((s32 (*)(s32))chr_is_draw_suppressed_0011AC50)(p);
}

s32 chr_op_upload_textures_a_00165C50(s32 a, s32 b, s32 c) {
    s32 p = atel_chr_get_model_00148818((void *)a);
    s32 v = atel_pop_int_0014A470(a, c);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x5FB, D_0047D8C8, ra);
    return 0;
    } ((void (*)(s32, s32))chr_upload_textures_00113A08)(p, v);
    return 0;
}

s32 chr_op_get_field_852_00165CE8(s32 a) {
    s32 p = atel_chr_get_model_00148818((void *)a);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x60F, D_0047D8C8, ra);
    return 0;
    } return ((s32 (*)(s32))chr_get_map_triangle_0011AE00)(p);
}

s32 chr_op_set_flag_1A8_bit62_00165D50(s32 a, s32 b, s32 c) {
    s32 p = atel_chr_get_model_00148818((void *)a);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x618, D_0047D8C8, ra);
    return 0;
    } ((void (*)(s32, s32))chr_set_flag_1A8_bit62_0011B240)(p, atel_pop_int_0014A470(a, c));
    return 0;
}

s32 chr_op_get_flag_1A8_bit62_00165DE8(s32 a) {
    s32 p = atel_chr_get_model_00148818((void *)a);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x620, D_0047D8C8, ra);
    return 0;
    } return ((s32 (*)(s32))chr_get_flag_1A8_bit62_0011B188)(p);
}

s32 chr_op_actor_get_motion_time_00165E50(s32 a, s32 b, s32 c) {
    s32 p = ((s32 (*)(void *))atel_chr_get_model_00148818)(((s32 (*)())atel_get_actor_00148118)(((s32 (*)(s32, s32))atel_pop_int_0014A470)(a, c)));
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x62A, D_0047D8C8, ra);
    return 0;
    } return ((s32 (*)(s32))chr_get_motion_time_0011E150)(p);
}

s32 chr_op_set_byte_500_00165EC8(s32 a, s32 b, s32 c) {
    s32 p = atel_chr_get_model_00148818((void *)a);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x632, D_0047D8C8, ra);
    return 0;
    } ((void (*)(s32, s32))chr_set_talk_flag_0010D2E0)(p, atel_pop_int_0014A470(a, c));
    return 0;
}

s32 chr_op_get_byte_500_00165F60(s32 a) {
    s32 p = atel_chr_get_model_00148818((void *)a);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x63A, D_0047D8C8, ra);
    return 0;
    } return ((s32 (*)(s32))chr_get_talk_flag_0010D2E8)(p);
}

s32 chr_op_model_two_ints_g_00165FC8(s32 a, s32 b, s32 c) {
    s32 p = ((s32 (*)(void *))atel_chr_get_model_00148818)((void *)a);
    s32 v1 = ((s32 (*)(s32, s32))atel_pop_int_0014A470)(a, c);
    s32 v2 = ((s32 (*)(s32, s32))atel_pop_int_0014A470)(a, c);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x643, D_0047D8C8, ra);
    return 0;
    } ((s32 (*)(s32, s32, s32))chr_tex_anim_set_slot_00121C00)(p, v2, v1);
    return 0;
}

s32 chr_op_look_set_enabled_00166078(s32 a, s32 b, s32 c) {
    s32 p = atel_chr_get_model_00148818((void *)a);
    s32 v = atel_pop_int_0014A470(a, c);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x650, D_0047D8C8, ra);
    return 0;
    } ((void (*)(s32, s32))chr_look_set_enabled_0010D968)(p, v);
    return 0;
}

s32 chr_op_look_at_actor_00166110(s32 a, s32 b, s32 c) {
    u8 *p = (u8 *)atel_chr_get_model_00148818((void *)a);
    u8 *q = (u8 *)atel_chr_get_model_00148818(atel_get_actor_00148118(atel_pop_int_0014A470(a, c)));
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x65C, D_0047D8C8, ra);
    return 0;
    }
    if (q == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_0047D940, D_0047D8B0, 0x65D, 0, ra);
    }
    chr_look_at_chr_0010D990(p, (s32)q);
    return 0;
}

s32 chr_op_look_at_position_001661F0(s32 a, s32 b, s32 c) {
    f32 v[3];
    u8 *p = (u8 *)atel_chr_get_model_00148818((void *)a);
    v[2] = atel_pop_float_0014A538(a, c);
    v[1] = atel_pop_float_0014A538(a, c);
    v[0] = atel_pop_float_0014A538(a, c);
    if (p == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x669, D_0047D8C8, ra);
    return 0;
    }
    chr_look_at_position_0010DA68(p, (u64 *)v);
    return 0;
}

s32 chr_op_look_at_type1_001662B0(s32 a) {
    s32 p = atel_chr_get_model_00148818((void *)a);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x671, D_0047D8C8, ra);
    return 0;
    } ((void (*)(s32))chr_look_at_camera_0010DB50)(p);
    return 0;
}

s32 chr_op_look_at_angles_00166318(s32 a, s32 b, s32 c) {
    u8 *p = (u8 *)atel_chr_get_model_00148818((void *)a);
    f32 y = atel_pop_float_0014A538(a, c);
    f32 x = atel_pop_float_0014A538(a, c);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x67C, D_0047D8C8, ra);
    return 0;
    }
    chr_look_at_angles_0010DC18(p, DegToRadWrap(x), DegToRadWrap(y));
    return 0;
}

s32 chr_op_actor_model_int_e_001664F8(s32 a, s32 b, s32 c) {
    s32 x = ((s32 (*)(s32, s32))atel_pop_int_0014A470)(a, c);
    s32 p = ((s32 (*)(void *))atel_chr_get_model_00148818)(((s32 (*)())atel_get_actor_00148118)(((s32 (*)(s32, s32))atel_pop_int_0014A470)(a, c)));
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x688, D_0047D8C8, ra);
    return 0;
    } ((s32 (*)(s32, s32))chr_set_talk_flag_0010D2E0)(p, x);
    return 0;
}

s32 chr_op_set_part_field_14_001665A0(s32 a, s32 b, s32 c) {
    f32 f = atel_pop_float_0014A538(a, c);
    s32 w = atel_pop_int_0014A470(a, c);
    u8 *p = (u8 *)atel_chr_get_model_00148818((void *)a);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x693, D_0047D8C8, ra);
    return 0;
    }
    chr_model_set_alpha_0011B848(p, w, f);
    return 0;
}

s32 chr_op_set_field_548_00166648(s32 a, s32 b, s32 c) {
    f32 v = ((f32 (*)(s32, s32))atel_pop_float_0014A538)(a, c);
    s32 p = ((s32 (*)(void *))atel_chr_get_model_00148818)((void *)a);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x69F, D_0047D8C8, ra);
    return 0;
    } ((s32 (*)(s32, f32))chr_set_field_548_0011B9B8)(p, v);
    return 0;
}

s32 chr_op_set_flag_1B0_bit2_001666D0(s32 a, s32 b, s32 c) {
    s32 p = atel_chr_get_model_00148818((void *)a);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x6A8, D_0047D8C8, ra);
    return 0;
    } ((void (*)(s32, s32))chr_set_flag_1B0_bit2_0011BA78)(p, atel_pop_int_0014A470(a, c));
    return 0;
}

s32 chr_op_set_flag_1A8_bit54_00166768(s32 a, s32 b, s32 c) {
    s32 p = atel_chr_get_model_00148818((void *)a);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x6B1, D_0047D8C8, ra);
    return 0;
    } ((void (*)(s32, s32))chr_set_flag_1A8_bit54_0011BB50)(p, atel_pop_int_0014A470(a, c));
    return 0;
}

s32 chr_op_set_flag_1B0_bit3_00166800(s32 a, s32 b, s32 c) {
    s32 p = atel_chr_get_model_00148818((void *)a);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x6BA, D_0047D8C8, ra);
    return 0;
    } ((void (*)(s32, s32))chr_set_flag_1B0_bit3_0011BC38)(p, atel_pop_int_0014A470(a, c));
    return 0;
}

s32 chr_op_look_set_speed_00166898(s32 a, s32 b, s32 c) {
    f32 v = ((f32 (*)(s32, s32))atel_pop_float_0014A538)(a, c);
    s32 p = ((s32 (*)(void *))atel_chr_get_model_00148818)((void *)a);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x6C5, D_0047D8C8, ra);
    return 0;
    } ((s32 (*)(s32, f32))chr_look_set_speed_0010DD00)(p, v);
    return 0;
}

s32 chr_op_set_field_188_00166920(s32 a, s32 b, s32 c) {
    f32 v = ((f32 (*)(s32, s32))atel_pop_float_0014A538)(a, c);
    s32 p = ((s32 (*)(void *))atel_chr_get_model_00148818)((void *)a);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x6CF, D_0047D8C8, ra);
    return 0;
    } ((s32 (*)(s32, f32))chr_set_shadow_disc_y_00110D90)(p, v);
    return 0;
}

s32 chr_op_set_flag_1A8_bit35_001669A8(s32 a) {
    s32 p = atel_chr_get_model_00148818((void *)a);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x6D8, D_0047D8C8, ra);
    return 0;
    } ((void (*)(s32))chr_set_flag_1A8_bit35_0010A220)(p);
    return 0;
}

s32 atel_op_chr_all_set_flag_bit35_00166A10(void) {
    chr_all_set_flag_bit35_0010A6D0();
    return 0;
}

s32 chr_op_set_interpolator_374_00166A30(s32 a, s32 b, s32 c) {
    s32 p = ((s32 (*)(void *))atel_chr_get_model_00148818)((void *)a);
    s32 v1 = ((s32 (*)(s32, s32))atel_pop_int_0014A470)(a, c);
    f32 v2 = ((f32 (*)(s32, s32))atel_pop_float_0014A538)(a, c);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x6EB, D_0047D8C8, ra);
    return 0;
    } ((s32 (*)(s32, f32, s32))chr_set_interpolator_374_00117D30)(p, v2, v1);
    return 0;
}

s32 chr_op_motion_play_with_range_adjusted_00166AE0(s32 arg0, s32 arg1, s32 arg2) {
    chr_op_motion_play_common_001640A8(arg0, arg2, 2, 0);
    return 0;
}

s32 chr_op_actor_motion_play_with_range_adjusted_00166B08(s32 arg0, s32 arg1, s32 arg2) {
    chr_op_motion_play_common_001640A8(arg0, arg2, 2, 1);
    return 0;
}

s32 chr_op_motion_play_with_range_adjusted_00166B30(s32 arg0, s32 arg1, s32 arg2) {
    chr_op_motion_play_common_001640A8(arg0, arg2, 2, 0);
    return 0;
}

s32 chr_op_actor_motion_play_with_range_adjusted_00166B58(s32 arg0, s32 arg1, s32 arg2) {
    chr_op_motion_play_common_001640A8(arg0, arg2, 2, 1);
    return 0;
}

s32 chr_op_set_tex_anim_step_00166B80(s32 a, s32 b, s32 c) {
    s32 p = atel_chr_get_model_00148818((void *)a);
    s32 v = atel_pop_int_0014A470(a, c);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x70F, D_0047D8C8, ra);
    return 0;
    } ((void (*)(s32, s32))chr_tex_anim_set_slot_step_00121C20)(p, v);
    return 0;
}

s32 chr_op_set_flag_850_bit0_00166C18(s32 a, s32 b, s32 c) {
    s32 p = atel_chr_get_model_00148818((void *)a);
    s32 v = atel_pop_int_0014A470(a, c);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x71A, D_0047D8C8, ra);
    return 0;
    } ((void (*)(s32, s32))chr_set_flag_850_bit0_0010F978)(p, v);
    return 0;
}

s32 chr_op_set_move_type_1_00166CB0(s32 a) {
    s32 p = atel_chr_get_model_00148818((void *)a);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x725, D_0047D8C8, ra);
    return 0;
    } ((void (*)(s32))chr_start_jump_0011BE80)(p);
    return 0;
}

s32 chr_op_is_move_type_1_00166D18(s32 a) {
    s32 p = atel_chr_get_model_00148818((void *)a);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x72F, D_0047D8C8, ra);
    return 0;
    } return ((s32 (*)(s32))chr_is_jumping_0011BF60)(p);
}

s32 chr_op_model_two_floats_00166D80(s32 a, s32 b, s32 c) {
    s32 p = ((s32 (*)(void *))atel_chr_get_model_00148818)((void *)a);
    f32 v1 = ((f32 (*)(s32, s32))atel_pop_float_0014A538)(a, c);
    f32 v2 = ((f32 (*)(s32, s32))atel_pop_float_0014A538)(a, c);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x73C, D_0047D8C8, ra);
    return 0;
    } ((void (*)(s32, f32))((s32 (*)())chr_set_jump_speed_0010C448))(p, v2);
    ((void (*)(s32, f32))((s32 (*)())chr_set_gravity_0010C450))(p, v1);
    return 0;
}

s32 atel_op_obstacle_create_00166E38(s32 a, s32 b, s32 c) {
    f32 x = atel_pop_float_0014A538(a, c);
    f32 y = atel_pop_float_0014A538(a, c);
    f32 z = atel_pop_float_0014A538(a, c);
    s32 r = obstacle_create_0012E500(atel_pop_int_0014A470(a, c), z, y, x);
    return r;
}

s32 atel_op_obstacle_remove_00166EC8(s32 arg0, s32 arg1, s32 arg2) {
    obstacle_remove_0012E6E0(atel_pop_int_0014A470(arg0, arg2));
    return 0;
}

s32 atel_op_obstacle_set_position_00166EF0(s32 a, s32 b, s32 c) {
    f32 x = atel_pop_float_0014A538(a, c);
    f32 y = atel_pop_float_0014A538(a, c);
    f32 z = atel_pop_float_0014A538(a, c);
    obstacle_set_position_0012E760(atel_pop_int_0014A470(a, c), z, y, x);
    return 0;
}

void obstacle_start_move_0012E788(s32, f32, f32, f32, s32, f32);

s32 atel_op_obstacle_start_move_00166F88(s32 a, s32 b, s32 c) {
    s32 i = atel_pop_int_0014A470(a, c);
    s32 j = atel_pop_int_0014A470(a, c);
    f32 x = atel_pop_float_0014A538(a, c);
    f32 y = atel_pop_float_0014A538(a, c);
    f32 z = atel_pop_float_0014A538(a, c);
    obstacle_start_move_0012E788(atel_pop_int_0014A470(a, c), z, y, x, i, j);
    return 0;
}

s32 atel_op_obstacle_set_field_158_00167058(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    ((void (*)(s32, s32))obstacle_set_edge_block_flag_0012E7D0)(atel_pop_int_0014A470(a0, a2), x);
    return 0;
}

s32 atel_op_obstacle_set_field_150_001670B8(s32 a0, s32 a1, s32 a2) {
    f32 v = atel_pop_float_0014A538(a0, a2);
    ((void (*)(s32, f32))obstacle_set_yaw_degrees_0012E780)(atel_pop_int_0014A470(a0, a2), v);
    return 0;
}

s32 chr_op_set_value_004996BC_00167118(void *a, s32 b, s32 c) {
    atel_chr_get_model_00148818(a);
    chr_set_jump_move_speed_scale_0010C4D0(atel_pop_float_0014A538((s32)a, c));
    return 0;
}

s32 chr_op_set_flag_1A8_bit34_00167160(s32 a, s32 b, s32 c) {
    s32 p = atel_chr_get_model_00148818((void *)a);
    s32 v = atel_pop_int_0014A470(a, c);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x797, D_0047D8C8, ra);
    return 0;
    } ((void (*)(s32, s32))chr_set_flag_1A8_bit34_0010A4B8)(p, v);
    return 0;
}

s32 chr_op_actor_model_int_f_001671F8(s32 a, s32 b, s32 c) {
    s32 x = ((s32 (*)(s32, s32))atel_pop_int_0014A470)(a, c);
    s32 p = ((s32 (*)(void *))atel_chr_get_model_00148818)(((s32 (*)())atel_get_actor_00148118)(((s32 (*)(s32, s32))atel_pop_int_0014A470)(a, c)));
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x7A3, D_0047D8C8, ra);
    return 0;
    } ((s32 (*)(s32, s32))chr_set_flag_1A8_bit34_0010A4B8)(p, x);
    return 0;
}

s32 atel_op_chr_all_set_flag_bit34_001672A0(s32 arg0, s32 arg1, s32 arg2) {
    chr_all_set_flag_bit34_0010A638(atel_pop_int_0014A470(arg0, arg2));
    return 0;
}

s32 chr_op_set_flag_1B0_bit14_001672C8(s32 a, s32 b, s32 c) {
    s32 p = atel_chr_get_model_00148818((void *)a);
    s32 v = atel_pop_int_0014A470(a, c);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x7B4, D_0047D8C8, ra);
    return 0;
    } ((void (*)(s32, s32))chr_set_flag_1B0_bit14_0011C0B8)(p, v);
    return 0;
}

s32 chr_op_get_flag_1B0_bit14_00167360(s32 a) {
    s32 p = atel_chr_get_model_00148818((void *)a);
    if (p == 0) { s32 ra;
    GET_RA(ra);
    dbg_assert_report_00129F70(0, D_0047D8A8, D_0047D8B0, 0x7BD, D_0047D8C8, ra);
    return 0;
    } return ((s32 (*)(s32))chr_get_flag_1B0_bit14_0011C0D8)(p);
}

void effect_clear_bank_handles_001673C8(void) {
    s32 i;
    for (i = 0;
    i < 3;
    i++) { D_004B3600[i] = 0;
    D_004B3610[i] = 0;
    D_004B3620[i] = 0;
    D_004B3630[i] = 0;
    };
}

s32 effect_get_bank_handle_00167420(s32 a, s32 b, u32 c) {
    s32 r = 0;
    s32 *p;
    if (c < 3) { switch (b) { case 0: p = &D_004B3610[c];
    if (*p) r = *p;
    else r = *p = cam_request_acquire_001B5E88(a, c, 3);
    break;
    case 1: p = &D_004B3600[c];
    if (*p) r = *p;
    else r = *p = cam_request_acquire_001B5E88(a, c, 1);
    break;
    case 2: p = &D_004B3620[c];
    if (*p) r = *p;
    else r = *p = cam_request_acquire_001B5E88(a, c, 5);
    break;
    case 3: p = &D_004B3630[c];
    if (*p) r = *p;
    else r = *p = cam_request_acquire_001B5E88(a, c, 7);
    break;
    } } return r;
}

void effect_free_bank_handle_00167538(s32 a0, u32 a1) {
    if (a1 < 3) { switch (a0) { case 0: cam_request_release_001B6120(D_004B3610[a1]);
    D_004B3610[a1] = 0;
    break;
    case 1: cam_request_release_001B6120(D_004B3600[a1]);
    D_004B3600[a1] = 0;
    break;
    case 2: cam_request_release_001B6120(D_004B3620[a1]);
    D_004B3620[a1] = 0;
    break;
    case 3: cam_request_release_001B6120(D_004B3630[a1]);
    D_004B3630[a1] = 0;
    break;
    } };
}

void effect_stop_bank_all_001675E8(s32 a) {
    s32 i;
    switch (a) { case 0: for (i = 0; i < 3; i++) { cam_cancel_tweens_001B94E0(D_004B3610[i], 0);
    cam_cancel_tweens_001B94E0(D_004B3610[i], 1);
    } break;
    case 1: for (i = 0; i < 3; i++) { cam_cancel_tweens_001B94E0(D_004B3600[i], 0);
    cam_cancel_tweens_001B94E0(D_004B3600[i], 1);
    } break;
    case 2: for (i = 0; i < 3; i++) { cam_cancel_tweens_001B94E0(D_004B3620[i], 0);
    cam_cancel_tweens_001B94E0(D_004B3620[i], 1);
    } break;
    case 3: for (i = 0; i < 3; i++) { cam_cancel_tweens_001B94E0(D_004B3630[i], 0);
    cam_cancel_tweens_001B94E0(D_004B3630[i], 1);
    } break;
    };
}

s32 atel_chr_get_cam_handle_00167740(s32 a0, s32 a1, s32 a2) {
    s32 *p = (s32 *)ptr_add_3c_00147970(a0);
    if (*p == 0) { if (a1 == 0) { a1 = atel_get_map_word_18_00151670() == atel_chr_get_id_001530C8((void *)a0);
    } *p = effect_get_bank_handle_00167420(4, a1, a2);
    };
}

s32 atel_chr_load_effect_kind_001677D0(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = 0;
    if (arg1 < 4) { if (arg1 >= 0) r = atel_chr_get_cam_handle_00167740(arg0, arg1, arg2);
    } return r;
}

void atel_chr_release_effect_handle_00167808(s32 a) {
    s32 *p = (s32 *)ptr_add_3c_00147970(a);
    s32 v = *p;
    s32 i;
    if (v) { for (i = 0;
    i < 3;
    i++) { if (v == D_004B3600[i]) D_004B3600[i] = 0;
    if (v == D_004B3610[i]) D_004B3610[i] = 0;
    if (v == D_004B3620[i]) D_004B3620[i] = 0;
    if (v == D_004B3630[i]) D_004B3630[i] = 0;
    } cam_request_release_001B6120(v);
    *p = 0;
    };
}

void effect_free_all_banks_001678B8(void) {
    s32 i;
    for (i = 0;
    i < 3;
    i++) { effect_free_bank_handle_00167538(2, i);
    effect_free_bank_handle_00167538(3, i);
    } cam_views_reset_ids_001BA650();
}

void cam_op_set_position_00167908(s32 a, s32 b, s32 c, s32 d) {
    f32 v[4];
    s32 h = atel_chr_get_cam_handle_00167740(a, 0, 0);
    v[2] = atel_pop_float_0014A538(a, c);
    v[1] = atel_pop_float_0014A538(a, c);
    v[0] = atel_pop_float_0014A538(a, c);
    cam_set_position_001B6ED8(h, d, v);
}

void cam_op_get_channel_vec20_00167998(s32 a, s32 b, s32 c, s32 d) {
    f32 *x = (f32 *)atel_resolve_ptr_001482A8((u8 **)a, atel_pop_int_0014A470(a, c));
    f32 *y = (f32 *)atel_resolve_ptr_001482A8((u8 **)a, atel_pop_int_0014A470(a, c));
    f32 *z = (f32 *)atel_resolve_ptr_001482A8((u8 **)a, atel_pop_int_0014A470(a, c));
    cam_get_channel_vec20_001B9618(atel_chr_get_cam_handle_00167740(a, 0, 0), d, z, y, x);
}

void cam_op_get_channel_vec10_00167A58(s32 a, s32 b, s32 c, s32 d) {
    f32 *x = (f32 *)atel_resolve_ptr_001482A8((u8 **)a, atel_pop_int_0014A470(a, c));
    f32 *y = (f32 *)atel_resolve_ptr_001482A8((u8 **)a, atel_pop_int_0014A470(a, c));
    f32 *z = (f32 *)atel_resolve_ptr_001482A8((u8 **)a, atel_pop_int_0014A470(a, c));
    cam_get_channel_vec10_001B9678(atel_chr_get_cam_handle_00167740(a, 0, 0), d, z, y, x);
}

void cam_op_set_or_add_fixed_pos_00167B18(s32 a, s32 b, s32 c, s32 d, s32 e) {
    s32 h = atel_chr_get_cam_handle_00167740(a, 0, 0);
    f32 x = atel_pop_float_0014A538(a, c);
    f32 y = atel_pop_float_0014A538(a, c);
    f32 z = atel_pop_float_0014A538(a, c);
    f32 p;
    y = y * 3.1415927f / 180.0f;
    p = z * 3.1415927f / 180.0f;
    if (e == 0) {
        cam_set_fixed_pos_001B6518(h, d, p, y, x);
    } else {
        cam_add_offset_001B6D78(h, d, p, y, x);
    }
}

void cam_op_set_orbit_point_or_move_00167C30(s32 a, s32 b, s32 c, s32 d, s32 e) {
    s32 h = atel_chr_get_cam_handle_00167740(a, 0, 0);
    f32 u = atel_pop_float_0014A538(a, c);
    f32 v = atel_pop_float_0014A538(a, c);
    f32 w = atel_pop_float_0014A538(a, c);
    f32 x = atel_pop_float_0014A538(a, c);
    f32 y = atel_pop_float_0014A538(a, c);
    f32 z = atel_pop_float_0014A538(a, c);
    if (e < 0) {
        cam_set_orbit_point_001B7280(h, d, z, y, x * 3.1415927f / 180.0f, w, v, u);
    } else {
        cam_set_orbit_move_001B74C0(h, d, e, z, y, x, w, v, u);
    }
}

void cam_op_set_follow_actors_00167DA8(s32 a, s32 b, s32 c, s32 d) {
    f32 v[3];
    s32 h = atel_chr_get_cam_handle_00167740(a, 0, 0);
    s32 x;
    ((s32 *)v)[0] = 0;
    v[1] = atel_pop_float_0014A538(a, c);
    ((s32 *)v)[2] = 0;
    x = atel_pop_int_0014A470(a, c);
    cam_set_follow_actors_001B6FC8(h, d, atel_pop_int_0014A470(a, c), x, v);
}

void cam_op_set_actor_relative_pos_00167E50(s32 a, s32 b, s32 c, s32 d) {
    s32 h = atel_chr_get_cam_handle_00167740(a, 0, 0);
    f32 v = atel_pop_float_0014A538(a, c);
    f32 w = atel_pop_float_0014A538(a, c);
    f32 x = atel_pop_float_0014A538(a, c) * 3.1415927f / 180.0f;
    f32 y = atel_pop_float_0014A538(a, c);
    cam_set_actor_relative_pos_001B6628(h, d, y * 3.1415927f / 180.0f, x, w, v);
}

void cam_op_add_clip_line_00167F48(s32 a, s32 b, s32 c, s32 d, s32 e) {
    s32 h = atel_chr_get_cam_handle_00167740(a, 0, 0);
    f32 v = atel_pop_float_0014A538(a, c);
    f32 w = atel_pop_float_0014A538(a, c);
    f32 x = atel_pop_float_0014A538(a, c);
    f32 y = atel_pop_float_0014A538(a, c);
    cam_add_clip_line_001B80B8(h, d, e, atel_pop_float_0014A538(a, c), y, x, w, v);
}

void cam_op_add_clip_circle_00168030(s32 a, s32 b, s32 c, s32 d, s32 e) {
    s32 h = atel_chr_get_cam_handle_00167740(a, 0, 0);
    f32 x = atel_pop_float_0014A538(a, c);
    f32 y = atel_pop_float_0014A538(a, c);
    cam_add_clip_circle_001B81F8(h, d, e, atel_pop_float_0014A538(a, c), y, x);
}

void cam_op_start_tween_001680E0(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    s32 h = atel_chr_get_cam_handle_00167740(a, 0, 0);
    cam_start_tween_001B8C10(h, d, e, atel_pop_int_0014A470(a, c), f);
}

void cam_op_start_tween_accel_00168168(s32 a, s32 b, s32 c, s32 d, s32 e) {
    s32 h = atel_chr_get_cam_handle_00167740(a, 0, 0);
    s32 w = atel_pop_int_0014A470(a, c);
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    cam_start_tween_accel_001B8D68(h, d, e, atel_pop_int_0014A470(a, c), y, x, w);
}

void cam_op_set_move_vec70_00168238(s32 a, s32 b, s32 c, s32 d) {
    s32 h = atel_chr_get_cam_handle_00167740(a, 0, 0);
    f32 x = atel_pop_float_0014A538(a, c);
    f32 y = atel_pop_float_0014A538(a, c);
    f32 z = atel_pop_float_0014A538(a, c);
    cam_set_move_vec70_001B8F20(h, d, atel_pop_float_0014A538(a, c), z, y, x);
}

void cam_op_set_max_distance_rel_001682F8(s32 a, s32 b, s32 c, s32 d) {
    s32 h = atel_chr_get_cam_handle_00167740(a, 0, 0);
    f32 x = atel_pop_float_0014A538(a, c);
    f32 y = atel_pop_float_0014A538(a, c);
    cam_set_max_distance_rel_001B9090(h, d, atel_pop_float_0014A538(a, c), y, x);
}

s32 cam_op_actor_set_hold_on_00168398(s32 a0, s32 a1, s32 a2) {
    s32 r = atel_chr_get_cam_handle_00167740((s32)atel_get_actor_00148118(atel_pop_int_0014A470(a0, a2)), 0, 0);
    cam_request_set_hold_001B6208(r, 1);
    return r;
}

s32 cam_op_actor_set_hold_off_001683E8(s32 a0, s32 a1, s32 a2) {
    s32 r = atel_chr_get_cam_handle_00167740((s32)atel_get_actor_00148118(atel_pop_int_0014A470(a0, a2)), 0, 0);
    cam_request_set_hold_001B6208(r, 0);
    return r;
}

s32 effect_op_free_all_00168438(void) {
    effect_free_all_banks_001678B8();
    return 0;
}

s32 cam_op_set_value_f14_deg_00168458(s32 a, s32 b, s32 c) {
    s32 r = atel_chr_get_cam_handle_00167740(a, 0, 0);
    cam_set_roll_001B77E8(r, atel_pop_float_0014A538(a, c) * 3.1415927f / 180.0f);
    return r;
}

s32 cam_op_set_value_f20_001684D8(s32 a0, s32 a1, s32 a2) {
    s32 h = atel_chr_get_cam_handle_00167740(a0, 0, 0);
    cam_set_screen_distance_001B78A8(h, atel_pop_float_0014A538(a0, a2));
    return h;
}

f32 cam_op_get_value_f10_deg_00168538(void) {
    return math_angle_nearest_001B5850(0.0f, cam_get_f10_001B9750()) * 180.0f / 3.1415927f;
}

f32 cam_op_get_value_f1c_00168588(void) {
    f32 r = cam_get_f1c_001B9760();
    return r;
}

s32 cam_op_set_position_chan1_001685A8(s32 arg0, s32 arg1, s32 arg2) {
    cam_op_set_position_00167908(arg0, arg1, arg2, 1);
    return 0;
}

s32 cam_op_get_vec20_chan1_001685C8(s32 arg0, s32 arg1, s32 arg2) {
    cam_op_get_channel_vec20_00167998(arg0, arg1, arg2, 1);
    return 0;
}

s32 cam_op_get_vec10_chan1_001685E8(s32 arg0, s32 arg1, s32 arg2) {
    cam_op_get_channel_vec10_00167A58(arg0, arg1, arg2, 1);
    return 0;
}

s32 cam_op_set_fixed_pos_chan1_00168608(s32 arg0, s32 arg1, s32 arg2) {
    cam_op_set_or_add_fixed_pos_00167B18(arg0, arg1, arg2, 1, 0);
    return 0;
}

s32 cam_op_add_offset_chan1_00168630(s32 arg0, s32 arg1, s32 arg2) {
    cam_op_set_or_add_fixed_pos_00167B18(arg0, arg1, arg2, 1, -1);
    return 0;
}

s32 cam_op_set_orbit_point_chan1_00168658(s32 arg0, s32 arg1, s32 arg2) {
    cam_op_set_orbit_point_or_move_00167C30(arg0, arg1, arg2, 1, -1);
    return 0;
}

s32 cam_op_set_orbit_move_type0_chan1_00168680(s32 arg0, s32 arg1, s32 arg2) {
    cam_op_set_orbit_point_or_move_00167C30(arg0, arg1, arg2, 1, 0);
    return 0;
}

s32 cam_op_set_orbit_move_type1_chan1_001686A8(s32 arg0, s32 arg1, s32 arg2) {
    cam_op_set_orbit_point_or_move_00167C30(arg0, arg1, arg2, 1, 1);
    return 0;
}

s32 cam_op_set_follow_actors_chan1_001686D0(s32 arg0, s32 arg1, s32 arg2) {
    cam_op_set_follow_actors_00167DA8(arg0, arg1, arg2, 1);
    return 0;
}

s32 cam_op_set_actor_relative_pos_chan1_001686F0(s32 arg0, s32 arg1, s32 arg2) {
    cam_op_set_actor_relative_pos_00167E50(arg0, arg1, arg2, 1);
    return 0;
}

s32 cam_op_add_clip_line_arg0_chan1_00168710(s32 arg0, s32 arg1, s32 arg2) {
    cam_op_add_clip_line_00167F48(arg0, arg1, arg2, 1, 0);
    return 0;
}

s32 cam_op_add_clip_line_arg1_chan1_00168738(s32 arg0, s32 arg1, s32 arg2) {
    cam_op_add_clip_line_00167F48(arg0, arg1, arg2, 1, 1);
    return 0;
}

s32 cam_op_add_clip_circle_arg0_chan1_00168760(s32 arg0, s32 arg1, s32 arg2) {
    cam_op_add_clip_circle_00168030(arg0, arg1, arg2, 1, 0);
    return 0;
}

s32 cam_op_add_clip_circle_arg1_chan1_00168788(s32 arg0, s32 arg1, s32 arg2) {
    cam_op_add_clip_circle_00168030(arg0, arg1, arg2, 1, 1);
    return 0;
}

s32 cam_op_clear_clips_chan1_001687B0(s32 arg0) {
    s32 r = atel_chr_get_cam_handle_00167740(arg0, 0, 0);
    cam_clear_clips_001B83E8(r, 1);
    return r;
}

s32 cam_op_set_move_flag_chan1_001687F0(s32 a, s32 b, s32 c) {
    s32 h = atel_chr_get_cam_handle_00167740(a, 0, 0);
    cam_set_move_flag_001B8460(h, 1, atel_pop_int_0014A470(a, c) & 1);
    return h;
}

s32 cam_op_start_tween_0_type1_chan1_00168858(s32 arg0, s32 arg1, s32 arg2) {
    cam_op_start_tween_001680E0(arg0, arg1, arg2, 1, 0, 1);
    return 0;
}

s32 cam_op_start_tween_1_type1_chan1_00168880(s32 arg0, s32 arg1, s32 arg2) {
    cam_op_start_tween_001680E0(arg0, arg1, arg2, 1, 1, 1);
    return 0;
}

s32 cam_op_start_tween_0_type3_chan1_001688A8(s32 arg0, s32 arg1, s32 arg2) {
    cam_op_start_tween_001680E0(arg0, arg1, arg2, 1, 0, 3);
    return 0;
}

s32 cam_op_start_tween_1_type3_chan1_001688D0(s32 arg0, s32 arg1, s32 arg2) {
    cam_op_start_tween_001680E0(arg0, arg1, arg2, 1, 1, 3);
    return 0;
}

s32 cam_op_start_tween_accel_arg0_chan1_001688F8(s32 arg0, s32 arg1, s32 arg2) {
    cam_op_start_tween_accel_00168168(arg0, arg1, arg2, 1, 0);
    return 0;
}

s32 cam_op_start_tween_accel_arg1_chan1_00168920(s32 arg0, s32 arg1, s32 arg2) {
    cam_op_start_tween_accel_00168168(arg0, arg1, arg2, 1, 1);
    return 0;
}

s32 cam_op_set_move_vec70_chan1_00168948(s32 arg0, s32 arg1, s32 arg2) {
    cam_op_set_move_vec70_00168238(arg0, arg1, arg2, 1);
    return 0;
}

s32 cam_op_set_max_distance_rel_chan1_00168968(s32 arg0, s32 arg1, s32 arg2) {
    cam_op_set_max_distance_rel_001682F8(arg0, arg1, arg2, 1);
    return 0;
}

s32 cam_op_clear_follow_lag_chan1_00168988(s32 arg0) {
    s32 r = atel_chr_get_cam_handle_00167740(arg0, 0, 0);
    cam_clear_follow_lag_001B91F8(r, 1);
    return r;
}

s32 cam_op_cancel_tweens_chan1_001689C8(s32 arg0) {
    s32 r = atel_chr_get_cam_handle_00167740(arg0, 0, 0);
    cam_cancel_tweens_001B94E0(r, 1);
    return r;
}

s32 cam_op_wait_not_busy_chan1_00168A08(s32 a) {
    s32 r = 5;
    if (cam_get_busy_flags_001B93C0(atel_chr_get_cam_handle_00167740(a, 0, 0), 1)) r = 0;
    return r;
}

s32 cam_op_get_busy_flags_chan1_00168A48(s32 arg0) {
    s32 r = cam_get_busy_flags_001B93C0(atel_chr_get_cam_handle_00167740(arg0, 0, 0), 1);
    return r;
}

s32 cam_op_set_position_chan0_00168A78(s32 arg0, s32 arg1, s32 arg2) {
    cam_op_set_position_00167908(arg0, arg1, arg2, 0);
    return 0;
}

s32 cam_op_get_vec20_chan0_00168A98(s32 arg0, s32 arg1, s32 arg2) {
    cam_op_get_channel_vec20_00167998(arg0, arg1, arg2, 0);
    return 0;
}

s32 cam_op_get_vec10_chan0_00168AB8(s32 arg0, s32 arg1, s32 arg2) {
    cam_op_get_channel_vec10_00167A58(arg0, arg1, arg2, 0);
    return 0;
}

s32 cam_op_set_fixed_pos_chan0_00168AD8(s32 arg0, s32 arg1, s32 arg2) {
    cam_op_set_or_add_fixed_pos_00167B18(arg0, arg1, arg2, 0, 0);
    return 0;
}

s32 cam_op_add_offset_chan0_00168B00(s32 arg0, s32 arg1, s32 arg2) {
    cam_op_set_or_add_fixed_pos_00167B18(arg0, arg1, arg2, 0, -1);
    return 0;
}

s32 cam_op_set_orbit_point_chan0_00168B28(s32 arg0, s32 arg1, s32 arg2) {
    cam_op_set_orbit_point_or_move_00167C30(arg0, arg1, arg2, 0, -1);
    return 0;
}

s32 cam_op_set_orbit_move_type0_chan0_00168B50(s32 arg0, s32 arg1, s32 arg2) {
    cam_op_set_orbit_point_or_move_00167C30(arg0, arg1, arg2, 0, 0);
    return 0;
}

s32 cam_op_set_orbit_move_type1_chan0_00168B78(s32 arg0, s32 arg1, s32 arg2) {
    cam_op_set_orbit_point_or_move_00167C30(arg0, arg1, arg2, 0, 1);
    return 0;
}

s32 cam_op_set_follow_actors_chan0_00168BA0(s32 arg0, s32 arg1, s32 arg2) {
    cam_op_set_follow_actors_00167DA8(arg0, arg1, arg2, 0);
    return 0;
}

s32 cam_op_set_actor_relative_pos_chan0_00168BC0(s32 arg0, s32 arg1, s32 arg2) {
    cam_op_set_actor_relative_pos_00167E50(arg0, arg1, arg2, 0);
    return 0;
}

s32 cam_op_add_clip_line_arg0_chan0_00168BE0(s32 arg0, s32 arg1, s32 arg2) {
    cam_op_add_clip_line_00167F48(arg0, arg1, arg2, 0, 0);
    return 0;
}

s32 cam_op_add_clip_line_arg1_chan0_00168C08(s32 arg0, s32 arg1, s32 arg2) {
    cam_op_add_clip_line_00167F48(arg0, arg1, arg2, 0, 1);
    return 0;
}

s32 cam_op_add_clip_circle_arg0_chan0_00168C30(s32 arg0, s32 arg1, s32 arg2) {
    cam_op_add_clip_circle_00168030(arg0, arg1, arg2, 0, 0);
    return 0;
}

s32 cam_op_add_clip_circle_arg1_chan0_00168C58(s32 arg0, s32 arg1, s32 arg2) {
    cam_op_add_clip_circle_00168030(arg0, arg1, arg2, 0, 1);
    return 0;
}

s32 cam_op_clear_clips_chan0_00168C80(s32 arg0) {
    s32 r = atel_chr_get_cam_handle_00167740(arg0, 0, 0);
    cam_clear_clips_001B83E8(r, 0);
    return r;
}

s32 cam_op_set_move_flag_chan0_00168CC0(s32 a, s32 b, s32 c) {
    s32 h = atel_chr_get_cam_handle_00167740(a, 0, 0);
    cam_set_move_flag_001B8460(h, 0, atel_pop_int_0014A470(a, c) & 1);
    return h;
}

s32 cam_op_start_tween_0_type1_chan0_00168D28(s32 arg0, s32 arg1, s32 arg2) {
    cam_op_start_tween_001680E0(arg0, arg1, arg2, 0, 0, 1);
    return 0;
}

s32 cam_op_start_tween_1_type1_chan0_00168D50(s32 arg0, s32 arg1, s32 arg2) {
    cam_op_start_tween_001680E0(arg0, arg1, arg2, 0, 1, 1);
    return 0;
}

s32 cam_op_start_tween_0_type3_chan0_00168D78(s32 arg0, s32 arg1, s32 arg2) {
    cam_op_start_tween_001680E0(arg0, arg1, arg2, 0, 0, 3);
    return 0;
}

s32 cam_op_start_tween_1_type3_chan0_00168DA0(s32 arg0, s32 arg1, s32 arg2) {
    cam_op_start_tween_001680E0(arg0, arg1, arg2, 0, 1, 3);
    return 0;
}

s32 cam_op_start_tween_accel_arg0_chan0_00168DC8(s32 arg0, s32 arg1, s32 arg2) {
    cam_op_start_tween_accel_00168168(arg0, arg1, arg2, 0, 0);
    return 0;
}

s32 cam_op_start_tween_accel_arg1_chan0_00168DF0(s32 arg0, s32 arg1, s32 arg2) {
    cam_op_start_tween_accel_00168168(arg0, arg1, arg2, 0, 1);
    return 0;
}

s32 cam_op_set_move_vec70_chan0_00168E18(s32 arg0, s32 arg1, s32 arg2) {
    cam_op_set_move_vec70_00168238(arg0, arg1, arg2, 0);
    return 0;
}

s32 cam_op_set_max_distance_rel_chan0_00168E38(s32 arg0, s32 arg1, s32 arg2) {
    cam_op_set_max_distance_rel_001682F8(arg0, arg1, arg2, 0);
    return 0;
}

s32 cam_op_clear_follow_lag_chan0_00168E58(s32 arg0) {
    s32 r = atel_chr_get_cam_handle_00167740(arg0, 0, 0);
    cam_clear_follow_lag_001B91F8(r, 0);
    return r;
}

s32 cam_op_cancel_tweens_chan0_00168E98(s32 arg0) {
    s32 r = atel_chr_get_cam_handle_00167740(arg0, 0, 0);
    cam_cancel_tweens_001B94E0(r, 0);
    return r;
}

s32 cam_op_wait_not_busy_chan0_00168ED8(s32 a) {
    s32 r = 5;
    if (cam_get_busy_flags_001B93C0(atel_chr_get_cam_handle_00167740(a, 0, 0), 0)) r = 0;
    return r;
}

s32 cam_op_get_busy_flags_chan0_00168F18(s32 arg0) {
    s32 r = cam_get_busy_flags_001B93C0(atel_chr_get_cam_handle_00167740(arg0, 0, 0), 0);
    return r;
}

s32 cam_op_set_path_weighted_flag1_00168F48(s32 a, s32 b, s32 c) {
    s32 r = atel_chr_get_cam_handle_00167740(a, 0, 0);
    f32 ang = atel_pop_float_0014A538(a, c) * 3.1415927f / 180.0f;
    cam_set_path_weighted_001B7AB0(r, 1, 1, ((s32 (*)(s32, s32))atel_resolve_ptr_001482A8)(a, atel_pop_int_0014A470(a, c)), ang);
    return r;
}

s32 cam_op_set_path_weighted_flag0_00168FF8(s32 a, s32 b, s32 c) {
    s32 r = atel_chr_get_cam_handle_00167740(a, 0, 0);
    f32 ang = atel_pop_float_0014A538(a, c) * 3.1415927f / 180.0f;
    cam_set_path_weighted_001B7AB0(r, 1, 0, ((s32 (*)(s32, s32))atel_resolve_ptr_001482A8)(a, atel_pop_int_0014A470(a, c)), ang);
    return r;
}

s32 cam_op_set_path_weighted_pos_flag1_001690A8(s32 a, s32 b, s32 c) {
    s32 r = atel_chr_get_cam_handle_00167740(a, 0, 0);
    f32 x = atel_pop_float_0014A538(a, c);
    f32 y = atel_pop_float_0014A538(a, c);
    f32 ang = atel_pop_float_0014A538(a, c) * 3.1415927f / 180.0f;
    cam_set_path_weighted_pos_001B7F10(r, 1, 1, ((s32 (*)(s32, s32))atel_resolve_ptr_001482A8)(a, atel_pop_int_0014A470(a, c)), ang, y, x);
    return r;
}

s32 cam_op_set_path_weighted_pos_flag0_00169190(s32 a, s32 b, s32 c) {
    s32 r = atel_chr_get_cam_handle_00167740(a, 0, 0);
    f32 z = atel_pop_float_0014A538(a, c);
    f32 x = atel_pop_float_0014A538(a, c);
    f32 ang = atel_pop_float_0014A538(a, c) * 3.1415927f / 180.0f;
    cam_set_path_weighted_pos_001B7F10(r, 1, 0, ((s32 (*)(s32, s32))atel_resolve_ptr_001482A8)(a, atel_pop_int_0014A470(a, c)), ang, x, z);
    return r;
}

s32 cam_op_set_move_param_chan0_00169278(s32 a, s32 b, s32 c) {
    s32 h = atel_chr_get_cam_handle_00167740(a, 0, 0);
    cam_set_move_param_001B6498(h, 0, atel_pop_int_0014A470(a, c) ^ 0xFFFF);
    return h;
}

s32 cam_op_set_move_param_chan1_001692E0(s32 a, s32 b, s32 c) {
    s32 h = atel_chr_get_cam_handle_00167740(a, 0, 0);
    cam_set_move_param_001B6498(h, 1, atel_pop_int_0014A470(a, c) ^ 0xFFFF);
    return h;
}

void cam_set_target_framing_move_001BA6D0(s32 id, s32 b, s32 a, s32 mode, s32 c0, s32 c1, f32 fa, f32 fb, f32 fc, f32 fd);

s32 cam_op_set_advanced_move_at_percent_00169348(s32 a, s32 b, s32 c, s32 d) {
    u8 *p = (u8 *)ptr_add_c0_00151A50(a);
    s32 h = atel_chr_get_cam_handle_00167740(a, 2, 0);
    f32 x = atel_pop_float_0014A538(a, c) / 100.0f;
    s32 m = atel_pop_int_0014A470(a, c);
    s32 n = atel_pop_int_0014A470(a, c);
    cam_set_target_framing_move_001BA6D0(h, d, *p, 0, n, m, x, 0.0f, 0.0f, 0.0f);
    return h;
}

void cam_set_target_framing_move_001BA6D0(s32 id, s32 b, s32 a, s32 mode, s32 c0, s32 c1, f32 fa, f32 fb, f32 fc, f32 fd);

s32 cam_op_set_advanced_move_with_position_00169428(s32 a, s32 b, s32 c, s32 d, s32 e) {
    u8 *p = (u8 *)ptr_add_c0_00151A50(a);
    s32 h = atel_chr_get_cam_handle_00167740(a, 2, 0);
    f32 x = atel_pop_float_0014A538(a, c) / 100.0f;
    f32 y = atel_pop_float_0014A538(a, c);
    f32 z = atel_pop_float_0014A538(a, c);
    f32 w = atel_pop_float_0014A538(a, c) / 100.0f;
    s32 m = atel_pop_int_0014A470(a, c);
    s32 n = atel_pop_int_0014A470(a, c);
    y *= 3.1415927f;
    z *= 3.1415927f;
    cam_set_target_framing_move_001BA6D0(h, d, *p, e, n, m, w, z / 180.0f, y / 180.0f, x);
    return h;
}

s32 cam_op_set_advanced_move_at_percent_chan1_00169598(s32 arg0, s32 arg1, s32 arg2) {
    cam_op_set_advanced_move_at_percent_00169348(arg0, arg1, arg2, 1);
    return 0;
}

s32 cam_op_set_advanced_move_at_percent_chan0_001695B8(s32 arg0, s32 arg1, s32 arg2) {
    cam_op_set_advanced_move_at_percent_00169348(arg0, arg1, arg2, 0);
    return 0;
}

s32 cam_op_set_advanced_move_with_position_chan1_type1_001695D8(s32 arg0, s32 arg1, s32 arg2) {
    cam_op_set_advanced_move_with_position_00169428(arg0, arg1, arg2, 1, 1);
    return 0;
}

s32 cam_op_set_advanced_move_with_position_chan0_type1_00169600(s32 arg0, s32 arg1, s32 arg2) {
    cam_op_set_advanced_move_with_position_00169428(arg0, arg1, arg2, 0, 1);
    return 0;
}

s32 cam_op_set_advanced_move_with_position_chan1_type2_00169628(s32 arg0, s32 arg1, s32 arg2) {
    cam_op_set_advanced_move_with_position_00169428(arg0, arg1, arg2, 1, 2);
    return 0;
}

s32 cam_op_set_advanced_move_with_position_chan0_type2_00169650(s32 arg0, s32 arg1, s32 arg2) {
    cam_op_set_advanced_move_with_position_00169428(arg0, arg1, arg2, 0, 2);
    return 0;
}

s32 cam_op_set_advanced_move_with_position_chan1_type3_00169678(s32 arg0, s32 arg1, s32 arg2) {
    cam_op_set_advanced_move_with_position_00169428(arg0, arg1, arg2, 1, 3);
    return 0;
}

s32 cam_op_set_advanced_move_with_position_chan1_type4_001696A0(s32 arg0, s32 arg1, s32 arg2) {
    cam_op_set_advanced_move_with_position_00169428(arg0, arg1, arg2, 1, 4);
    return 0;
}

s32 cam_op_set_suspend_001696C8(s32 a0, s32 a1, s32 a2) {
    s32 h = atel_chr_get_cam_handle_00167740(a0, 0, 0);
    cam_request_set_suspend_001B62B0(h, atel_pop_int_0014A470(a0, a2));
    return h;
}

s32 cam_op_start_screen_effect_if_active_00169728(s32 a0, s32 a1, s32 a2) {
    s32 h = atel_chr_get_cam_handle_00167740(a0, 0, 0);
    cam_start_screen_effect_if_active_001B9878(h, atel_pop_int_0014A470(a0, a2));
    return h;
}

s32 cam_op_set_flags_f2c_00169788(s32 a0, s32 a1, s32 a2) {
    s32 h = atel_chr_get_cam_handle_00167740(a0, 0, 0);
    cam_set_flags_f2c_001B7968(h, atel_pop_int_0014A470(a0, a2));
    return h;
}

s32 cam_op_set_channel_param_f30_001697E8(s32 a, s32 b, s32 c) {
    s32 h = atel_chr_get_cam_handle_00167740(a, 0, 0);
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    cam_set_channel_param_f30_001B7A00(h, y, x);
    return h;
}

s32 cam_op_rand_stream_next_00169868(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = rand_stream_next_001BCDA0((atel_pop_int_0014A470(arg0, arg2) & 1) | 0xE);
    return r;
}

s32 cam_op_reset_chan0_00169890(s32 arg0) {
    s32 r = atel_chr_get_cam_handle_00167740(arg0, 0, 0);
    cam_reset_001B9910(r, 0);
    return r;
}

s32 cam_op_reset_chan1_001698D0(s32 arg0) {
    s32 r = atel_chr_get_cam_handle_00167740(arg0, 0, 0);
    cam_reset_001B9910(r, 1);
    return r;
}

s32 cam_op_view_enable_with_viewport_00169910(s32 a, s32 b, s32 c) {
    s32 u = atel_pop_int_0014A470(a, c);
    s32 v = atel_pop_int_0014A470(a, c);
    s32 w = atel_pop_int_0014A470(a, c);
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 h = atel_pop_int_0014A470(a, c);
    cam_view_set_enable_001BA0D8(h, 1);
    cam_view_set_viewport_001BA128(h, y, x, w, v, u, 0);
    return 0;
}

s32 cam_op_view_set_controller_001699F0(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    cam_view_set_controller_001BA100(atel_pop_int_0014A470(a0, a2), x);
    return 0;
}

s32 cam_op_view_disable_set_controller_00169A50(s32 arg0, s32 arg1, s32 arg2) {
    u32 v = atel_pop_int_0014A470(arg0, arg2);
    cam_view_set_enable_and_controller_001BA0A8(v, 0, v);
    return 0;
}

s32 cam_op_view_set_rect2_00169A80(s32 a, s32 b, s32 c) {
    s32 v = atel_pop_int_0014A470(a, c);
    s32 w = atel_pop_int_0014A470(a, c);
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    cam_view_set_rect2_001BA190(atel_pop_int_0014A470(a, c), y, x, w, v);
    return 0;
}

s32 cam_op_view_set_byte0_00169B30(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    cam_view_set_byte_001BA620(atel_pop_int_0014A470(a0, a2), 0, x);
    return 0;
}

s32 cam_op_view_set_byte1_00169B90(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    cam_view_set_byte_001BA620(atel_pop_int_0014A470(a0, a2), 1, x);
    return 0;
}

s32 cam_op_view_tween_to_chan0_type1_00169BF0(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    cam_view_tween_to_001BA398(y, 0, x, 1);
    return 0;
}

s32 cam_op_view_tween_to_chan0_type3_00169C58(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    cam_view_tween_to_001BA398(y, 0, x, 3);
    return 0;
}

s32 cam_op_view_tween_accel_chan0_00169CC0(s32 a, s32 b, s32 c) {
    s32 w = atel_pop_int_0014A470(a, c);
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    cam_view_tween_accel_001BA410(atel_pop_int_0014A470(a, c), 0, y, x, w);
    return 0;
}

s32 cam_op_view_tween_to_chan1_type1_00169D58(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    cam_view_tween_to_001BA398(y, 1, x, 1);
    return 0;
}

s32 cam_op_view_tween_to_chan1_type3_00169DC0(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    cam_view_tween_to_001BA398(y, 1, x, 3);
    return 0;
}

s32 cam_op_view_tween_accel_chan1_00169E28(s32 a, s32 b, s32 c) {
    s32 w = atel_pop_int_0014A470(a, c);
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    cam_view_tween_accel_001BA410(atel_pop_int_0014A470(a, c), 1, y, x, w);
    return 0;
}

s32 cam_op_view_reset_tween_chan0_00169EC0(s32 arg0, s32 arg1, s32 arg2) {
    cam_view_reset_tween_001BA2C0(atel_pop_int_0014A470(arg0, arg2), 0);
    return 0;
}

s32 cam_op_view_reset_tween_chan1_00169EF0(s32 arg0, s32 arg1, s32 arg2) {
    cam_view_reset_tween_001BA2C0(atel_pop_int_0014A470(arg0, arg2), 1);
    return 0;
}

void cam_op_init_wait_view_tween_chan1_00169F20(s32 a, s32 *b, s32 c) {
    ptr_add_c0_00151A50(a);
    *b = atel_pop_int_0014A470(a, c);
}

s32 cam_op_wait_view_tween_chan1_00169F70(s32 arg0, s32 *arg1) {
    s32 r = 5;
    if (cam_view_count_tweens_001BA338(*arg1, 1) != 0) r = 0;
    return r;
}

void cam_op_init_wait_view_tween_chan0_00169FA8(s32 a, s32 *b, s32 c) {
    ptr_add_c0_00151A50(a);
    *b = atel_pop_int_0014A470(a, c);
}

s32 cam_op_wait_view_tween_chan0_00169FF8(s32 arg0, s32 *arg1) {
    s32 r = 5;
    if (cam_view_count_tweens_001BA338(*arg1, 0) != 0) r = 0;
    return r;
}

void cam_start_shake_001BAE40(s32 id, s32 b, s32 mask, s32 c, s32 d, s32 e, s32 f, f32 v);

s32 cam_op_start_shake_0016A030(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 h = atel_chr_get_cam_handle_00167740(arg0, 0, 0);
    s32 f = atel_pop_int_0014A470(arg0, arg2);
    s32 e = atel_pop_int_0014A470(arg0, arg2);
    s32 d = atel_pop_int_0014A470(arg0, arg2);
    f32 v = atel_pop_float_0014A538(arg0, arg2);
    ((void (*)(s32, s32, s32, s32, f32, s32, s32, s32))cam_start_shake_001BAE40)(h, arg3, atel_pop_int_0014A470(arg0, arg2), arg4, v, d, e, f);
    return h;
}

s32 cam_op_start_shake_chan0_type1_0016A120(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = cam_op_start_shake_0016A030(arg0, arg1, arg2, 0, 1);
    return r;
}

s32 cam_op_start_shake_chan1_type1_0016A140(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = cam_op_start_shake_0016A030(arg0, arg1, arg2, 1, 1);
    return r;
}

s32 cam_op_start_shake_chan0_type2_0016A160(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = cam_op_start_shake_0016A030(arg0, arg1, arg2, 0, 2);
    return r;
}

s32 cam_op_start_shake_chan1_type2_0016A180(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = cam_op_start_shake_0016A030(arg0, arg1, arg2, 1, 2);
    return r;
}

s32 cam_op_start_shake_chan0_type3_0016A1A0(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = cam_op_start_shake_0016A030(arg0, arg1, arg2, 0, 3);
    return r;
}

s32 cam_op_start_shake_chan1_type3_0016A1C0(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = cam_op_start_shake_0016A030(arg0, arg1, arg2, 1, 3);
    return r;
}

s32 cam_op_start_shake_chan0_type4_0016A1E0(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = cam_op_start_shake_0016A030(arg0, arg1, arg2, 0, 4);
    return r;
}

s32 cam_op_start_shake_chan1_type4_0016A200(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = cam_op_start_shake_0016A030(arg0, arg1, arg2, 1, 4);
    return r;
}

s32 cam_op_start_shake_chan0_type5_0016A220(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = cam_op_start_shake_0016A030(arg0, arg1, arg2, 0, 5);
    return r;
}

s32 cam_op_start_shake_chan1_type5_0016A240(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = cam_op_start_shake_0016A030(arg0, arg1, arg2, 1, 5);
    return r;
}

s32 cam_op_start_shake_chan0_type6_0016A260(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = cam_op_start_shake_0016A030(arg0, arg1, arg2, 0, 6);
    return r;
}

s32 cam_op_start_shake_chan1_type6_0016A280(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = cam_op_start_shake_0016A030(arg0, arg1, arg2, 1, 6);
    return r;
}

s32 cam_op_start_shake_chan0_type7_0016A2A0(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = cam_op_start_shake_0016A030(arg0, arg1, arg2, 0, 7);
    return r;
}

s32 cam_op_start_shake_chan1_type7_0016A2C0(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = cam_op_start_shake_0016A030(arg0, arg1, arg2, 1, 7);
    return r;
}

s32 cam_op_start_shake_chan0_type8_0016A2E0(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = cam_op_start_shake_0016A030(arg0, arg1, arg2, 0, 8);
    return r;
}

s32 cam_op_start_shake_chan1_type8_0016A300(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = cam_op_start_shake_0016A030(arg0, arg1, arg2, 1, 8);
    return r;
}

void cam_view_start_shake_001BAF40(s32, s32, s32, f32, s32, s32, s32);

s32 cam_op_view_start_shake_0016A320(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 t1 = atel_pop_int_0014A470(arg0, arg2);
    s32 t0 = atel_pop_int_0014A470(arg0, arg2);
    s32 a3 = atel_pop_int_0014A470(arg0, arg2);
    f32 f = atel_pop_float_0014A538(arg0, arg2);
    s32 a1 = atel_pop_int_0014A470(arg0, arg2);
    s32 a0 = atel_pop_int_0014A470(arg0, arg2);
    cam_view_start_shake_001BAF40(a0, a1, arg3, f, a3, t0, t1);
    return 0;
}

s32 cam_op_view_start_shake_type1_0016A400(s32 arg0, s32 arg1, s32 arg2) {
    cam_op_view_start_shake_0016A320(arg0, arg1, arg2, 1);
    return 0;
}

s32 cam_op_view_start_shake_type2_0016A420(s32 arg0, s32 arg1, s32 arg2) {
    cam_op_view_start_shake_0016A320(arg0, arg1, arg2, 2);
    return 0;
}

s32 cam_op_view_start_shake_type3_0016A440(s32 arg0, s32 arg1, s32 arg2) {
    cam_op_view_start_shake_0016A320(arg0, arg1, arg2, 3);
    return 0;
}

s32 cam_op_view_start_shake_type4_0016A460(s32 arg0, s32 arg1, s32 arg2) {
    cam_op_view_start_shake_0016A320(arg0, arg1, arg2, 4);
    return 0;
}

s32 cam_op_view_start_shake_type5_0016A480(s32 arg0, s32 arg1, s32 arg2) {
    cam_op_view_start_shake_0016A320(arg0, arg1, arg2, 5);
    return 0;
}

s32 cam_op_view_start_shake_type6_0016A4A0(s32 arg0, s32 arg1, s32 arg2) {
    cam_op_view_start_shake_0016A320(arg0, arg1, arg2, 6);
    return 0;
}

s32 cam_op_view_start_shake_ex_0016A4C0(s32 a0, s32 a1, s32 a2) {
    s32 i0;
    f32 f0;
    s32 i1;
    f32 f1;
    s32 i2;
    s32 i3;
    s32 i4;
    s32 i5;
    i0 = atel_pop_int_0014A470(a0, a2);
    f0 = atel_pop_float_0014A538(a0, a2);
    i1 = atel_pop_int_0014A470(a0, a2);
    f1 = atel_pop_float_0014A538(a0, a2);
    i2 = atel_pop_int_0014A470(a0, a2);
    i3 = atel_pop_int_0014A470(a0, a2);
    i4 = atel_pop_int_0014A470(a0, a2);
    i5 = atel_pop_int_0014A470(a0, a2);
    cam_view_start_shake_ex_001BAFB0(i5, i4, 9, i3, i2, f1, i1, f0, i0);
    return 0;
}

s32 cam_op_shake_clear_chan0_0016A5C8(s32 arg0) {
    cam_shake_clear_channel_if_active_001BB988(atel_chr_get_cam_handle_00167740(arg0, 0, 0), 0);
    return 0;
}

s32 cam_op_shake_clear_chan1_0016A5F8(s32 arg0) {
    cam_shake_clear_channel_if_active_001BB988(atel_chr_get_cam_handle_00167740(arg0, 0, 0), 1);
    return 0;
}

s32 cam_op_view_shake_clear_0016A628(s32 arg0, s32 arg1, s32 arg2) {
    cam_view_shake_clear_001BBA40(atel_pop_int_0014A470(arg0, arg2));
    return 0;
}

s32 cam_op_wait_shake_chan1_0016A650(s32 a) {
    s32 r = 5;
    if (cam_shake_is_active_001BBA90(atel_chr_get_cam_handle_00167740(a, 0, 0), 1)) r = 0;
    return r;
}
