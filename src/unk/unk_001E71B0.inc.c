
s32 btl_is_any_chr_b1c_001E71B0(s32 m) {
    s32 r = 0;
    s32 one = 1;
    s32 i;
    for (i = 0; i < 0x1F; i++) { if ((m >> i) & 1) { if (((u8 *(*)(s32))btl_get_chr_001C5200)(i)[0xB1C]) r = one;
    } } return r;
}

void btlscr_get_target_mask_001E7230(s32 a, s32 *b, s32 c) {
    s32 v = *(u8 *)ptr_add_c0_00151A50(a);
    s32 x = atel_pop_int_0014A470(a, c);
    *b = btl_get_target_mask_001C95E0(v, x, 0, 1);
}

s32 btlscr_wait_group_b1c_001E72A0(s32 arg0, s32 *arg1) {
    s32 r = 5;
    if (btl_is_any_chr_b1c_001E71B0(*arg1) != 0) r = 0;
    return r;
}

s32 btlscr_is_any_group_b1c_001E72D0(s32 a, s32 b, s32 c) {
    s32 r;
    u8 v = *(u8 *)ptr_add_c0_00151A50(a);
    s32 x = atel_pop_int_0014A470(a, c);
    r = btl_is_any_chr_b1c_001E71B0(btl_get_target_mask_001C95E0(v, x, 0, 1));
    return r;
}

s32 btlscr_attach_chr_to_chr_001E7338(s32 a0, s32 a1, s32 a2) {
    s32 buf[4];
    u8 id;
    s32 x;
    s32 y;
    u8 *p;
    id = *(u8 *)ptr_add_c0_00151A50(a0);
    x = atel_pop_int_0014A470(a0, a2);
    y = atel_pop_int_0014A470(a0, a2);
    a2 = btl_get_first_target_001C9B48(id, atel_pop_int_0014A470(a0, a2), 0, 1);
    y = btl_get_first_target_001C9B48(id, y, 0, 1);
    if (a2 != 0xFF && y != 0xFF) { p = ((u8 *(*)(s32))btl_get_chr_001C5200)(a2);
    p[0xD] = x;
    p[0x24] = y;
    p[0x23] = 1;
    btl_chr_set_draw_flag_001C75A0(p, 0, 0);
    btl_chr_calc_position_001C7BF8(p, (s32)buf);
    btl_chr_set_model_position_001C8158(a2, buf);
    ((u8 *(*)(s32))btl_get_chr_001C5200)(y)[0x25]++;
    } return 0;
}

s32 btlscr_move_chr_to_model_point_001E7450(s32 a, s32 b, s32 c) {
    s32 buf[4];
    u8 id;
    s32 x;
    s32 y;
    s32 p;
    u8 *o;
    id = *(u8 *)ptr_add_c0_00151A50(a);
    x = atel_pop_int_0014A470(a, c);
    y = atel_pop_int_0014A470(a, c);
    p = btl_get_first_target_001C9B48(id, atel_pop_int_0014A470(a, c), 0, 1);
    y = btl_get_first_target_001C9B48(id, y, 0, 1);
    if (p != 0xFF && y != 0xFF) { o = ((u8 *(*)(s32))btl_get_chr_001C5200)(y);
    if (*(s32 *)o) chr_get_locator_position_0010B548(*(s32 *)o, x, (s32)buf);
    ((void (*)(s32, s32 *))stub_001DD8F8)(0, buf);
    btl_chr_warp_model_001C8238(p, buf);
    } return 0;
}

s32 btlscr_is_chr_motion_current_001E7540(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    u8 *p;
    y = btl_get_first_target_001C9B48(*(u8 *)ptr_add_c0_00151A50(a), y, 0, 1);
    if (y == 0xFF) goto fail;
    p = ((u8 *(*)(s32))btl_get_chr_001C5200)(y);
    x = btl_resolve_motion_id_001EFD20(p, x, 0, 0, 0, 0);
    if (*(s32 *)(p + 0x7C8) != x) goto fail;
    return 0;
    fail: return -1;
}

s32 btlscr_set_chr_model_11b328_001E75F8(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 z = atel_pop_int_0014A470(a, c);
    s32 k = btl_get_first_target_001C9B48(*(u8 *)ptr_add_c0_00151A50(a), z, 0, 1);
    s32 h;
    if (k != 0xFF) { h = *(s32 *)((u8 *(*)(s32))btl_get_chr_001C5200)(k);
    if (h) chr_model_set_hide_0011B328(h, y, x & 1);
    } return 0;
}

s32 btlscr_attach_chr_weapon_001E76B0(s32 a0, s32 a1, s32 a2) {
    s32 v = atel_pop_int_0014A470(a0, a2);
    s32 r = btl_chr_weapon_attach_001C6438(btl_get_chr_001C5200(*(u8 *)ptr_add_c0_00151A50(a0))[0x16], v);
    return r;
}

s32 btlscr_detach_chr_weapon_001E7700(s32 a, s32 b, s32 c) {
    s32 v = atel_pop_int_0014A470(a, c);
    s32 r = btl_chr_weapon_detach_001C6540(*(u8 *)ptr_add_c0_00151A50(a), v);
    return r;
}

s32 btlscr_check_chr_command_flag_001E7748(s32 arg0, s32 arg1, s32 arg2) {
    s32 r;
    atel_pop_int_0014A470(arg0, arg2);
    r = btl_check_actor_command_flag_001F1C88(*(u8 *)ptr_add_c0_00151A50(arg0));
    return r;
}

s32 btlscr_targets_call_stub_001E7780(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 v = *(u8 *)ptr_add_c0_00151A50(a);
    s32 k = btl_get_first_target_001C9B48(v, y, 0, 1);
    s32 r = ((s32 (*)(s32, s32))return_zero_001CE048)(k, btl_get_first_target_001C9B48(v, x, 0, 1));
    return r;
}

s32 return_zero_001E7818(void) {
    return 0;
}

s32 return_zero_001E7820(void) {
    return 0;
}

s32 return_one_001E7828(void) {
    return 1;
}

s32 btlscr_touch_chr_e_001E7830(s32 arg0) {
    u8 v = *(u8 *)ptr_add_c0_00151A50(arg0);
    if (v != 0xFF) btl_get_chr_001C5200(v);
    return 0;
}

s32 btlscr_dispatch_target_hit_event_001E7868(s32 a, s32 b, s32 c) {
    s32 v = *(u8 *)ptr_add_c0_00151A50(a);
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 r = btl_dispatch_action_hit_event_001F8018(btl_get_first_target_001C9B48(v, atel_pop_int_0014A470(a, c), 0, 1), y, x);
    return r;
}

s32 btlscr_set_target_model_121c00_001E7908(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    u8 *p = ((u8 *(*)(s32))btl_get_chr_001C5200)(btl_get_first_target_001C9B48(*(u8 *)ptr_add_c0_00151A50(a), y, 0, 1));
    if (*(s32 *)p) chr_tex_anim_set_slot_00121C00(*(u8 **)p, 4, x);
    return 0;
}

s32 btlscr_discard_arg_d_001E7998(s32 arg0, s32 arg1, s32 arg2) {
    atel_pop_int_0014A470(arg0, arg2);
    return 0;
}

s32 return_zero_001E79B8(void) {
    return 0;
}

s32 return_zero_001E79C0(void) {
    return 0;
}

s32 btlscr_set_chr_byte_b2_001E79C8(s32 a, s32 b, s32 c) {
    s32 k = *(u8 *)ptr_add_c0_00151A50(a);
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 s = btl_get_first_target_001C9B48(k, y, 0, 1);
    x = btl_get_first_target_001C9B48(k, x, 0, 1);
    ((u8 *(*)(s32))btl_get_chr_001C5200)(s)[0xB2] = x;
    return x;
}

s32 btlscr_set_target_model_10da68_001E7A68(s32 a, s32 b, s32 c) {
    f32 v[4];
    u8 id = *(u8 *)ptr_add_c0_00151A50(a);
    s32 r;
    v[2] = atel_pop_float_0014A538(a, c);
    v[1] = atel_pop_float_0014A538(a, c);
    v[0] = atel_pop_float_0014A538(a, c);
    r = ((s32 (*)(s32))btl_chr_get_model_001C6300)(btl_get_first_target_001C9B48(id, atel_pop_int_0014A470(a, c), 0, 1));
    if (r) chr_look_at_position_0010DA68(r, v);
    return 0;
}

s32 btlscr_touch_chr_f_001E7B10(s32 arg0) {
    u8 v = *(u8 *)ptr_add_c0_00151A50(arg0);
    if (v != 0xFF) btl_get_chr_001C5200(v);
    return 0;
}

s32 btlscr_target_2062d0_on_001E7B48(s32 a, s32 b, s32 c) {
    s32 v = *(u8 *)ptr_add_c0_00151A50(a);
    s32 x = atel_pop_int_0014A470(a, c);
    s32 k = btl_get_first_target_001C9B48(v, x, 0, 1);
    btl_set_unit_model_talk_flag_002062D0(k, 1);
    return k;
}

s32 btlscr_set_target_talk_flag_on_b_001E7BB8(s32 a, s32 b, s32 c) {
    s32 v = *(u8 *)ptr_add_c0_00151A50(a);
    s32 x = atel_pop_int_0014A470(a, c);
    s32 k = btl_get_first_target_001C9B48(v, x, 0, 1);
    btl_set_unit_model_talk_flag_002062D0(k, 1);
    return k;
}

s32 btlscr_target_2062d0_off_001E7C28(s32 a, s32 b, s32 c) {
    s32 v = *(u8 *)ptr_add_c0_00151A50(a);
    s32 x = atel_pop_int_0014A470(a, c);
    s32 k = btl_get_first_target_001C9B48(v, x, 0, 1);
    btl_set_unit_model_talk_flag_002062D0(k, 0);
    return k;
}

s32 btlscr_set_target_model_10f830_001E7C98(s32 a, s32 b, s32 c) {
    u8 id = *(u8 *)ptr_add_c0_00151A50(a);
    f32 x = atel_pop_float_0014A538(a, c);
    f32 y = atel_pop_float_0014A538(a, c);
    f32 z = atel_pop_float_0014A538(a, c);
    u8 *o = (u8 *)((s32 (*)(s32))btl_chr_get_model_001C6300)(btl_get_first_target_001C9B48(id, atel_pop_int_0014A470(a, c), 0, 1));
    if (o) chr_set_override_vector_834_0010F830(o, z, y, x);
    return 0;
}

s32 btlscr_set_chr_model_110d90_001E7D60(s32 a, s32 b, s32 c) {
    s32 v = *(u8 *)ptr_add_c0_00151A50(a);
    f32 x = atel_pop_float_0014A538(a, c);
    if (v != 0xFF) { s32 h = btl_chr_get_model_001C6300(v);
    if (h) chr_set_shadow_disc_y_00110D90(h, x);
    } return 0;
}

s32 btlscr_chr_action_1f78c0_if_able_001E7DD8(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    u8 id = *(u8 *)ptr_add_c0_00151A50(a);
    s32 ret = 0;
    if (id != 0xFF && btl_is_chr_coverable_001D3E38(id, 0xFF, 0, 1)) { s32 r = btl_get_target_mask_001C95E0(id, y, 0, 1);
    ret = 1;
    btl_queue_chr_command_001F78C0(id, x, r, 0, 0, 0);
    } return ret;
}

s32 btlscr_queue_chr_command_001E7E98(s32 a, s32 b, s32 c) {
    s32 ret = 0;
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    u8 id = *(u8 *)ptr_add_c0_00151A50(a);
    if (id != 0xFF) { s32 r = btl_get_target_mask_001C95E0(id, y, 0, 1);
    ret = 1;
    btl_queue_chr_command_001F78C0(id, x, r, 1, 0, 0);
    } return ret;
}

s32 btlscr_queue_chr_command_linked_001E7F40(s32 a, s32 b, s32 c) {
    s32 ret = 0;
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    u8 id = *(u8 *)ptr_add_c0_00151A50(a);
    if (id != 0xFF) { s32 r = btl_get_target_mask_001C95E0(id, y, 0, 1);
    ret = 1;
    btl_queue_chr_command_001F78C0(id, x, r, 1, 0, 1);
    } return ret;
}

s32 btlscr_queue_chr_command_flag_1c_001E7FE8(s32 a, s32 b, s32 c) {
    s32 ret = 0;
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    u8 id = *(u8 *)ptr_add_c0_00151A50(a);
    if (id != 0xFF) { s32 r = btl_get_target_mask_001C95E0(id, y, 0, 1);
    ret = 1;
    btl_queue_chr_command_001F78C0(id, x, r, 1, 1, 0);
    } return ret;
}

s32 btlscr_get_group_stat_id_001E8090(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 o;
    btl_get_target_group_stat_001DA8F0(*(u8 *)ptr_add_c0_00151A50(a), x, y, &o);
    return o;
}

s32 btlscr_get_group_stat_value_001E8100(s32 a0, s32 a1, s32 a2) {
    s32 b[4];
    s32 v = atel_pop_int_0014A470(a0, a2);
    btl_get_target_group_stat_001DA8F0(*(u8 *)ptr_add_c0_00151A50(a0), v, -0xD, b);
    return b[0];
}

s32 btlscr_set_group_stat_001E8158(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 z = atel_pop_int_0014A470(a, c);
    s32 r = btl_set_target_group_stat_001DBCE0(*(u8 *)ptr_add_c0_00151A50(a), y, z, x);
    return r;
}

s32 btlscr_set_self_stat_001E81E0(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 r = btl_set_target_group_stat_001DBCE0(*(u8 *)ptr_add_c0_00151A50(a), y, -0xD, x);
    return r;
}

s32 btlscr_get_target_speed_param_001E8250(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 r = ((s32 (*)(s32, s32))btl_get_chr_speed_param_001DD060)(btl_get_first_target_001C9B48(*(u8 *)ptr_add_c0_00151A50(a), y, 0, 1), x);
    return r;
}

s32 btlscr_get_chr_speed_param_001E82C8(s32 a, s32 b, s32 c) {
    s32 v = atel_pop_int_0014A470(a, c);
    s32 r = ((s32 (*)(u8, s32))btl_get_chr_speed_param_001DD060)(*(u8 *)ptr_add_c0_00151A50(a), v);
    return r;
}

s32 btlscr_set_target_speed_param_001E8310(s32 a, s32 b, s32 c) {
    f32 g = atel_pop_float_0014A538(a, c);
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    btl_set_chr_speed_param_001DD160(btl_get_first_target_001C9B48(*(u8 *)ptr_add_c0_00151A50(a), y, 0, 1), x, g);
    return 0;
}

s32 btlscr_set_chr_speed_param_001E83A8(s32 a, s32 b, s32 c) {
    f32 x = atel_pop_float_0014A538(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    btl_set_chr_speed_param_001DD160(*(u8 *)ptr_add_c0_00151A50(a), y, x);
    return 0;
}

s32 btlscr_choose_target_multi_001E8418(s32 a, s32 b, s32 c) {
    s32 v20;
    s32 v21;
    s32 v19;
    s32 v18;
    s32 v16;
    s32 id;
    s32 r;
    s32 out;
    v20 = atel_pop_int_0014A470(a, c);
    v21 = atel_pop_int_0014A470(a, c);
    v19 = atel_pop_int_0014A470(a, c);
    v18 = atel_pop_int_0014A470(a, c);
    v16 = atel_pop_int_0014A470(a, c);
    id = *(u8 *)ptr_add_c0_00151A50(a);
    r = ((s32 (*)(s32, s32, s32, s32, s32, s32, s32, s32 *, s32))btl_select_targets_by_stat_001F7A60)(id, v16, 0x37, 0, 5, 0, 0, 0, 0);
    r = ((s32 (*)(s32, s32, s32, s32, s32, s32, s32, s32 *, s32))btl_select_targets_by_stat_001F7A60)(id, r, 0xD8, 0, 5, 0, 1, 0, 0);
    r = ((s32 (*)(s32, s32, s32, s32, s32, s32, s32, s32 *, s32))btl_select_targets_by_stat_001F7A60)(id, r, v18, v19, 4, v21, 1, &out, v20);
    btl_set_chr_mask_count_001C9C48(id, r);
    return out;
}

s32 btlscr_choose_targets_set_mask_001E8548(s32 a, s32 b, s32 c) {
    s32 out;
    s32 w = atel_pop_int_0014A470(a, c);
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 z = atel_pop_int_0014A470(a, c);
    s32 v = *(u8 *)ptr_add_c0_00151A50(a);
    btl_set_chr_mask_count_001C9C48(v, ((s32 (*)(s32, s32, s32, s32, s32, s32, s32, s32 *, s32))btl_select_targets_by_stat_001F7A60)(v, z, y, x, 4, w, 0, &out, 1));
    return out;
}

s32 btl_choose_targets_filtered_001E8618(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    s32 out;
    s32 k = btl_get_target_mask_001C95E0(a, c, 0, 1);
    btl_set_chr_mask_count_001C9C48(a, btl_resolve_targets_by_kind_001D58E8(a, k, ((s32 (*)(s32, s32, s32, s32, s32, s32, s32, s32 *, s32))btl_select_targets_by_stat_001F7A60)(a, c, d, e, 4, f, 0, &out, 1), b, 0));
    return out;
}

s32 btlscr_choose_targets_filtered_001E86E0(s32 a, s32 b, s32 c) {
    s32 v = atel_pop_int_0014A470(a, c);
    s32 w = atel_pop_int_0014A470(a, c);
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 z = atel_pop_int_0014A470(a, c);
    s32 r = btl_choose_targets_filtered_001E8618(*(u8 *)ptr_add_c0_00151A50(a), z, y, x, w, v);
    return r;
}

s32 btlscr_query_targets_1f7a60_001E87A0(s32 a, s32 b, s32 c) {
    s32 out;
    s32 w = atel_pop_int_0014A470(a, c);
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    btl_select_targets_by_stat_001F7A60(0, atel_pop_int_0014A470(a, c), y, x, 7, w, 0, &out, 1);
    return out;
}

s32 btlscr_get_attacker_command_id_001E8850(s32 a) {
    s32 i = *(u8 *)ptr_add_c0_00151A50(a);
    if (i != 0xFF) return btl_get_chr_62a_command_id_001F7A10(i);
    return 0;
}
__asm__(".balign 8");

s32 btlscr_get_command_attribute_001E8890(s32 a, s32 b, s32 c) {
    s32 v = *(u8 *)ptr_add_c0_00151A50(a);
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 r = btl_get_command_attribute_001FBFA0(v, y, x);
    return r;
}

s32 btlscr_get_target_command_attribute_001E8900(s32 a, s32 b, s32 c) {
    s32 v = *(u8 *)ptr_add_c0_00151A50(a);
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 r = btl_get_command_attribute_001FBFA0(btl_get_first_target_001C9B48(v, atel_pop_int_0014A470(a, c), 0, 1), y, x);
    return r;
}

s32 btlscr_chr_group_call_stub_001E89A0(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 v = *(u8 *)ptr_add_c0_00151A50(a);
    if (v != 0xFF) ((void (*)(s32, s32, s32))return_zero_001F7A48)(v, x, btl_get_target_mask_001C95E0(v, y, 0, 1));
    return 0;
}

s32 btlscr_count_mask_intersection_001E8A30(s32 a, s32 unused, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 i;
    s32 count = 0;
    s32 y = atel_pop_int_0014A470(a, c);
    s32 id = *(u8 *)ptr_add_c0_00151A50(a);
    y = btl_get_target_mask_001C95E0(id, y, 0, 1);
    x = btl_get_target_mask_001C95E0(id, x, 0, 1);

    for (i = 0; i < 31; i++) {
        if (((y >> i) & 1) != 0) {
            count += (x >> i) & 1;
        }
    }
    return count;
}

s32 btlscr_get_target_model_id_001E8B00(s32 a, s32 b, s32 c) {
    s32 v = atel_pop_int_0014A470(a, c);
    v = btl_get_first_target_001C9B48(*(u8 *)ptr_add_c0_00151A50(a), v, 0, 1);
    if (v != 0xFF) return *(u16 *)(((u8 *(*)(s32))btl_get_chr_001C5200)(v) + 0xE);
    return -1;
}
__asm__(".balign 8");

s32 btlscr_get_target_slot_code_001E8B70(s32 a, s32 b, s32 c) {
    s32 v = atel_pop_int_0014A470(a, c);
    s32 i;
    v = btl_get_first_target_001C9B48(*(u8 *)ptr_add_c0_00151A50(a), v, 0, 1);
    if (v == 0xFF) return 0xFF;
    if (btl_is_enemy_id_001CDB20(v) != 0) return ((u8 *(*)(s32))btl_get_chr_001C5200)(v)[0xC];
    for (i = 0;
    i < 3;
    i++) { if ((&D_0036C3E2)[i] == v) return -6 - i;
    } return 0xFF;
}

s32 btlscr_chr_call_stub_1f7a50_001E8C28(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 r = ((s32 (*)(s32, s32, s32, s32))return_zero_001F7A50)(*(u8 *)ptr_add_c0_00151A50(a), x, y, 1);
    return r;
}

s32 btlscr_chr_call_stub_1f7a58_001E8C98(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 r = ((s32 (*)(s32, s32, s32))return_zero_001F7A58)(*(u8 *)ptr_add_c0_00151A50(a), x, y);
    return r;
}

s32 btlscr_set_group_ability_001E8D00(s32 a, s32 b, s32 c) {
    s32 f = (atel_pop_int_0014A470(a, c) + 1) & 1;
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 m = btl_get_target_mask_001C95E0(*(u8 *)ptr_add_c0_00151A50(a), y, 0, 1);
    s32 i;
    s32 n = 0;
    for (i = 0; i < 0x1F; i++) if ((m >> i) & 1) { btl_set_chr_ability_001CBA68(i, x, f);
    n++;
    } return n;
}

s32 btlscr_discard_two_args_001E8DE0(s32 a, s32 b, s32 c) {
    atel_pop_int_0014A470(a, c);
    atel_pop_int_0014A470(a, c);
    return 0;
}

s32 btl_revive_reload_chr_mask_001E8E28(s32 a0, s32 a1, s32 a2) {
    s32 i;
    u8 *o;
    s32 m;
    for (i = 0;
    i < 0x1F;
    i++) { if ((a1 >> i) & 1) { o = ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
    btl_setup_chr_stats_001CBD58(i, 0);
    btl_revive_unit_reset_state_001FEA20(i, o, 1);
    m = *(s32 *)o;
    if (m) { ((void (*)(s32, f32, f32, f32, s32))chr_set_interpolator_338_xyz_00117E18)(m, 1.0f, 1.0f, 1.0f, 0);
    chr_set_interpolator_35C_00118008(m, 1.0f, 0);
    chr_set_flag_19B_bit1_00118D68(m, 0);
    if (a2) ((void (*)(s32))ef_chr_unbind_keeping_global_00298C08)(m);
    } btl_update_chr_hp_crisis_001DED28(o, 1);
    btl_recalc_chr_status_001DE838(i, 0xFF, 1, 1);
    btl_update_all_status_effects_001D7EE0(i);
    } } return 0;
}

void btlscr_revive_reload_group_001E8F40(s32 a, s32 *b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 r = btl_get_target_mask_001C95E0(*(u8 *)ptr_add_c0_00151A50(a), x, 0, 1);
    *b = ((s32 (*)(s32, s32, s32))btl_revive_reload_chr_mask_001E8E28)(a, r, -1);
}

s32 btlscr_wait_value_status_f_001E8FB0(s32 arg0, s32 arg1) {
    s32 r = btlscr_wait_value_status_001E4190((s32 *)arg1);
    return r;
}

s32 btlscr_is_target_mask_equal_001E8FD0(s32 a, s32 b, s32 c) {
    s32 r = -1;
    s32 k = atel_pop_int_0014A470(a, c);
    s32 h = btl_get_first_target_001C9B48(*(u8 *)ptr_add_c0_00151A50(a), k, 0, 1);
    if (h != 0xFF) { k = 1 << k;
    if (k == btl_get_chr_mask_1528_001CA450(h)) r = 0;
    } return r;
}

s32 btlscr_get_value_36c453_001E9050(void) {
    return D_0036C453;
}

s32 btlscr_get_value_36c454_001E9060(void) {
    return D_0036C454;
}

typedef struct {
    u8 pad0[0x110];
    u8 unk110[0x28];
    u8 pad138[0x153C - 0x138];
    u8 unk153C;
} Func001E9070Unit;

s32 btlscr_copy_chr_stat_block_001E9070(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 id = *(u8 *)ptr_add_c0_00151A50(a);
    Func001E9070Unit *dst;
    Func001E9070Unit *src;
    s32 i;
    y = btl_get_first_target_001C9B48(id, y, 0, 1);
    x = btl_get_first_target_001C9B48(id, x, 0, 1);
    dst = ((Func001E9070Unit *(*)(s32))btl_get_chr_001C5200)(y);
    src = ((Func001E9070Unit *(*)(s32))btl_get_chr_001C5200)(x);
    for (i = 0; i < 0x28; i++) dst->unk110[i] = src->unk110[i];
    dst->unk153C = src->unk153C;
    return 0;
}

extern u8 *D_0036B8B0;

typedef struct S_001E9150 { u8 pad0[0x110]; u8 name[0x28]; } S_001E9150;

s32 btlscr_set_target_name_001E9150(s32 a0, s32 a1, s32 a2) {
    s32 idx = atel_pop_int_0014A470(a0, a2);
    s32 n = atel_pop_int_0014A470(a0, a2);
    S_001E9150 *dst = ((S_001E9150 *(*)(s32))btl_get_chr_001C5200)(btl_get_first_target_001C9B48(*(u8 *)ptr_add_c0_00151A50(a0), n, 0, 1));
    u8 *base = (u8 *)D_0036B8B0;
    u8 *src = 0;
    s32 i;

    if (base != 0) {
        src = base + *(u16 *)(base + (idx * 2 + config_get_bit3_001CF578()) * 4);
    }
    if (src != 0) {
        for (i = 0; i < 0x28; i++) {
            dst->name[i] = src[i];
        }
    }
    return 0;
}

s32 btlscr_get_value_36c468_001E9230(void) {
    return D_0036C468;
}

s32 btlscr_is_value_36c463_set_001E9240(void) {
    return D_0036C463 != 0;
}

s32 btlscr_set_chr_target_mask_001E9250(s32 a, s32 b, s32 c) {
    s32 v = *(u8 *)ptr_add_c0_00151A50(a);
    s32 x = atel_pop_int_0014A470(a, c);
    s32 k = btl_get_target_mask_001C95E0(v, x, 0, 1);
    *(s32 *)(btl_get_chr_001C5200(v) + 0x1528) = k;
    return k;
}

s32 btlscr_add_chr_target_mask_001E92C0(s32 a, s32 b, s32 c) {
    s32 v = *(u8 *)ptr_add_c0_00151A50(a);
    s32 x = atel_pop_int_0014A470(a, c);
    s32 k = btl_get_target_mask_001C95E0(v, x, 0, 1);
    *(s32 *)(btl_get_chr_001C5200(v) + 0x1528) |= k;
    return k;
}

s32 btlscr_remove_chr_target_mask_001E9340(s32 a, s32 b, s32 c) {
    s32 v = *(u8 *)ptr_add_c0_00151A50(a);
    s32 x = atel_pop_int_0014A470(a, c);
    s32 k = btl_get_target_mask_001C95E0(v, x, 0, 1);
    *(s32 *)(btl_get_chr_001C5200(v) + 0x1528) &= ~k;
    return k;
}

s32 btl_calc_damage_for_units_001FC200(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 mode, s32 h, s32 *out1, s32 *out2, s32 last);

void btlscr_calc_command_damage_between_targets_001E93C0(s32 a, s32 b, s32 sv) {
    s32 t0 = atel_pop_int_0014A470(a, sv);
    s32 t1 = atel_pop_int_0014A470(a, sv);
    s32 t2 = atel_pop_int_0014A470(a, sv);
    u8 *p;
    s32 id;
    id = *(u8 *)ptr_add_c0_00151A50(a);
    t2 = btl_get_first_target_001C9B48(id, t2, 0, 1);
    t1 = btl_get_first_target_001C9B48(id, t1, 0, 1);
    p = (u8 *)btl_get_data_by_id_001CE088(t0, 0);
    btl_calc_damage_for_units_001FC200(t2, t1, (s32)p, p[0x28], p[0x2B], 0, 0, p[0x27], 0, 0, 0, 0);
}

s32 btlscr_is_chr_62a_coverable_001E94B0(s32 a) {
    s32 r = 0;
    s32 v = *(u8 *)ptr_add_c0_00151A50(a);
    if (v != 0xFF) { s32 c = btl_get_chr_001C5200(v)[0x62A];
    if (c != 0xFF) r = btl_is_chr_coverable_001D3E38(v, c, 0, 1) != 0;
    } return r;
}

s32 btlscr_is_chr_byte_411_class_001E9520(s32 a) {
    s32 r = 0;
    s32 c = *(u8 *)ptr_add_c0_00151A50(a);
    if (c != 0xFF) { s32 v = btl_get_chr_001C5200(c)[0x411];
    if (v == 0 || (v >= 4 && v != 5)) r = 1;
    } return r;
}

s32 btlscr_touch_chr_62a_001E9588(s32 a) {
    u8 b = *(u8 *)ptr_add_c0_00151A50(a);
    if (b != 0xFF) { u8 c = btl_get_chr_001C5200(b)[0x62A];
    if (c != 0xFF) btl_get_chr_001C5200(c);
    } return 0;
}

void btlscr_set_chr_default_targets_001E95D8(s32 a, s32 b, s32 c) {
    s32 v = *(u8 *)ptr_add_c0_00151A50(a);
    u8 *p = btl_get_chr_001C5200(v);
    s32 x = atel_pop_int_0014A470(a, c);
    *(s32 *)(p + 0x1528) = btl_narrow_targets_001D5488(v, x, btl_get_command_default_targets_001D5318(v, x, 4), 0, 0);
}

s32 btl_set_chr_command_targets_001E9668(s32 a, s32 b, s32 c) {
    u8 *p = ((u8 *(*)(s32))btl_get_chr_001C5200)(a);
    s32 r = btl_get_command_default_targets_001D5318(a, b, c);
    s32 i;
    *(s32 *)(p + 0x1528) = r;
    if (btl_check_command_cost_001FBCA8(a, b, 0, 0) < 0) r = 0;
    for (i = 0x1E;
    i >= 0;
    i--);
    return r;
}

s32 btlscr_set_chr_command_targets_001E9710(s32 a, s32 b, s32 c) {
    s32 v = *(u8 *)ptr_add_c0_00151A50(a);
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 r = btl_set_chr_command_targets_001E9668(v, y, x);
    return r;
}

s32 btlscr_get_item_quantity_001E9780(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = save_get_item_quantity_001D36B0(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

void btlscr_change_item_count_001E97A8(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    ((void (*)(s32, s32))func_001D3510)(atel_pop_int_0014A470(a0, a2), x);
}

s32 btlscr_clear_chr_command_list_001E9800(s32 a) {
    s32 i;
    s16 *p = (s16 *)(D_0036C5E8 + *(u8 *)ptr_add_c0_00151A50(a) * 0x138) + 0xF;
    for (i = 0xF; i >= 0; i--) { *p = 0xFF;
    p--;
    } return 0;
}

s32 btlscr_add_chr_command_001E9868(s32 a, s32 b, s32 c) {
    s32 v = atel_pop_int_0014A470(a, c);
    u16 *p = (u16 *)(D_0036C5E8 + *(u8 *)ptr_add_c0_00151A50(a) * 0x138);
    s32 i;
    for (i = 0; i < 0x10; i++) {
        if (p[i] == 0xFF) {
            p[i] = v;
            break;
        }
    }
    return 0;
}

s32 btlscr_check_target_command_001E9900(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 r = btl_check_command_cost_001FBCA8(btl_get_first_target_001C9B48(*(u8 *)ptr_add_c0_00151A50(a), y, 0, 1), x, 0, 0);
    return r;
}

s32 btlscr_is_target_ability_learned_001E9980(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 r = save_is_ability_learned_001D18C0(btl_get_first_target_001C9B48(*(u8 *)ptr_add_c0_00151A50(a), y, 0, 1), x);
    return r;
}

s32 btlscr_set_value_51be38_001E99F8(s32 arg0, s32 arg1, s32 arg2) {
    D_0051BE38 = atel_pop_int_0014A470(arg0, arg2);
    return 0;
}

s32 btlscr_reset_int_queue_001E9A20(void) {
    D_0051BE10 = 0;
    D_0051BE11 = 0;
    return 0;
}

s32 btlscr_push_int_queue_001E9A38(s32 a, s32 b, s32 c) {
    c = atel_pop_int_0014A470(a, c);
    if (*(u8 *)&D_0051BE10 < 0x10) {
        D_0051BE18[*(u8 *)&D_0051BE10] = c;
        (*(u8 *)&D_0051BE10)++;
    }
    return c;
}

s32 btlscr_pop_int_queue_001E9A90(void) {
    s32 r = 0;
    if ((u8)D_0051BE11 < (u8)D_0051BE10) { u8 i = D_0051BE11;
    D_0051BE11 = i + 1;
    r = D_0051BE18[i];
    } return r;
}

s32 btlscr_set_command_targets_5args_001E9AD8(s32 a, s32 b, s32 c) {
    s32 v = *(u8 *)ptr_add_c0_00151A50(a);
    s32 x;
    atel_pop_int_0014A470(a, c);
    atel_pop_int_0014A470(a, c);
    atel_pop_int_0014A470(a, c);
    x = atel_pop_int_0014A470(a, c);
    btl_set_chr_command_targets_001E9668(v, atel_pop_int_0014A470(a, c), x);
    return 0xFF;
}

s32 btlscr_discard_two_args_b_001E9B70(s32 a, s32 b, s32 c) {
    atel_pop_int_0014A470(a, c);
    atel_pop_int_0014A470(a, c);
    return 0;
}

s32 btlscr_discard_four_args_001E9BB8(s32 a0, s32 a1, s32 a2) {
    atel_pop_int_0014A470(a0, a2);
    atel_pop_int_0014A470(a0, a2);
    atel_pop_int_0014A470(a0, a2);
    atel_pop_int_0014A470(a0, a2);
    return 0;
}

s32 btlscr_set_group_float_fc_001E9C18(s32 a, s32 b, s32 c) {
    s32 cnt = 0;
    s32 i;
    u8 id = *(u8 *)ptr_add_c0_00151A50(a);
    f32 f;
    s32 flag;
    s32 mask;
    btl_get_chr_001C5200(id);
    f = atel_pop_float_0014A538(a, c);
    flag = atel_pop_int_0014A470(a, c);
    mask = btl_get_target_mask_001C95E0(id, atel_pop_int_0014A470(a, c), 0, 1);
    for (i = 0; i < 0x1F; i++) { if ((mask >> i) & 1) { u8 *p = ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
    cnt++;
    if (*(s32 *)p) { p[0xA4] = 1;
    if (flag) { btl_chr_set_no_gravity_43_001C8508(i, 0);
    ((s32 (*)(s32, s32))btl_chr_set_byte_10c_001C6860)(i, 1);
    p[0x10D] = 1;
    p[0x44] = 0;
    } *(f32 *)(p + 0xFC) = f;
    p[0xA7] = 0;
    } } } return cnt;
}

s32 btlscr_is_chr_byte_137b_one_001E9D38(s32 arg0) {
    return btl_get_chr_001C5200(*(u8 *)ptr_add_c0_00151A50(arg0))[0x137B] == 1;
}

s32 btlscr_queue_chr_1f1828_001E9D68(s32 a) {
    u8 b = *(u8 *)ptr_add_c0_00151A50(a);
    if (btl_is_chr_id_001C5188(b)) btl_command_queue_remove_all_001F1828(b, btl_get_chr_001C5200(b) + 0xC10, 0, 0);
    return 0;
}

s32 btlscr_set_value_51be4c_001E9DC0(s32 a0, s32 a1, s32 a2) {
    s32 v;
    btl_get_chr_001C5200(*(u8 *)ptr_add_c0_00151A50(a0));
    v = atel_pop_int_0014A470(a0, a2);
    btl_set_value_51be4c_001F7A38(v);
    return v;
}

s32 btlscr_chr_stop_move_common_001E9E18(s32 a, s32 b, s32 c, f32 d) {
    s32 n;
    u8 id;
    atel_pop_float_0014A538(a, c);
    atel_pop_float_0014A538(a, c);
    atel_pop_float_0014A538(a, c);
    atel_pop_int_0014A470(a, c);
    atel_pop_int_0014A470(a, c);
    n = atel_pop_int_0014A470(a, c);
    atel_pop_float_0014A538(a, c);
    atel_pop_int_0014A470(a, c);
    id = *(u8 *)ptr_add_c0_00151A50(a);
    if (id != 0xFF) { if (n > 0) btl_move_stop_unit_00200DB0(id);
    } return id;
}

s32 btlscr_chr_stop_move_a_001E9ED8(s32 a0, s32 a1, s32 a2) {
    btlscr_chr_stop_move_common_001E9E18(a0, a1, a2, 0.0f);
    return 0;
}

s32 btlscr_chr_stop_move_b_001E9F00(s32 a0, s32 a1, s32 a2) {
    btlscr_chr_stop_move_common_001E9E18(a0, a1, a2, atel_pop_float_0014A538(a0, a2));
    return 0;
}

s32 btlscr_discard_arg_e_001E9F58(s32 arg0, s32 arg1, s32 arg2) {
    atel_pop_int_0014A470(arg0, arg2);
    ptr_add_c0_00151A50(arg0);
    return 0;
}

s32 btlscr_chr_stop_move_001E9F90(s32 a) {
    u8 v = *(u8 *)ptr_add_c0_00151A50(a);
    if (v != 0xFF) btl_move_stop_unit_00200DB0(v);
    return v;
}

s32 return_zero_001E9FD0(void) {
    return 0;
}

s32 btlscr_call_stub_1da800_001E9FD8(s32 a, s32 b, s32 c) {
    ((void (*)(s32))stub_001DA800)(atel_pop_int_0014A470(a, c));
    return 0;
}

s32 btlscr_call_stub_1da808_001EA000(s32 a, s32 b, s32 c) {
    s32 v = *(u8 *)ptr_add_c0_00151A50(a);
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    ((void (*)(s32, s32, s32, s32))stub_001DA808)(y, v, x, 0);
    return 0;
}

s32 btlscr_call_stub_1da808_vec_001EA078(s32 a, s32 b, s32 c) {
    f32 o[4];
    o[2] = atel_pop_float_0014A538(a, c);
    o[1] = atel_pop_float_0014A538(a, c);
    o[0] = atel_pop_float_0014A538(a, c);
    ((void (*)(s32, s32, s32, f32 *))stub_001DA808)(atel_pop_int_0014A470(a, c), 0, 0, o);
    return 0;
}

s32 btlscr_call_stub_1da810_001EA0F8(s32 a, s32 b, s32 c) {
    s32 id = *(u8 *)ptr_add_c0_00151A50(a);
    s32 z = atel_pop_int_0014A470(a, c);
    f32 f = atel_pop_float_0014A538(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    ((void (*)(s32, s32, s32, f32, s32))stub_001DA810)(atel_pop_int_0014A470(a, c), id, y, f, z);
    return 0;
}

s32 btlscr_count_moving_targets_001EA1A8(s32 a, s32 b, s32 c) {
    s32 id = *(u8 *)ptr_add_c0_00151A50(a);
    s32 m = btl_get_target_mask_001C95E0(id, atel_pop_int_0014A470(a, c), 0, 1);
    s32 i;
    s32 n = 0;
    for (i = 0;
    i < 0x1F;
    i++) if ((m >> i) & 1) { if (((s32 (*)(s32))btl_unit_is_moving_00200908)(i)) n++;
    } return n;
}

s32 btlscr_touch_chr_g_001EA258(s32 arg0) {
    btl_get_chr_001C5200(*(u8 *)ptr_add_c0_00151A50(arg0));
    return 0;
}

s32 btlscr_touch_chr_h_001EA280(s32 arg0) {
    btl_get_chr_001C5200(*(u8 *)ptr_add_c0_00151A50(arg0));
    return 0;
}

s32 btlscr_apply_target_angle_and_pos_001EA2A8(s32 a, s32 b, s32 c) {
    s32 v = *(u8 *)ptr_add_c0_00151A50(a);
    s32 x = atel_pop_int_0014A470(a, c);
    btl_chr_apply_angle_and_pos_001C4F78(btl_get_first_target_001C9B48(v, x, 0, 1));
    return 0;
}

s32 btlscr_get_target_height_offset_001EA310(s32 a, s32 b, s32 c) {
    f32 v[4];
    u8 id = *(u8 *)ptr_add_c0_00151A50(a);
    s32 x = btl_get_first_target_001C9B48(id, atel_pop_int_0014A470(a, c), 0, 1);
    btl_chr_get_position_001C7CA8(x, (s32)v);
    return (btl_chr_get_ground_height_001C68C0(x) - v[1]) * 100.0f;
}

s32 btlscr_is_chr_valid_001EA3A0(s32 arg0) {
    u8 v = *(u8 *)ptr_add_c0_00151A50(arg0);
    if (v == 0xFF) return 0;
    btl_get_chr_001C5200(v);
    return 1;
}

s32 btlscr_chr_call_stub_1da8b8_001EA3D8(s32 a) {
    s32 i = *(u8 *)ptr_add_c0_00151A50(a);
    if (i != 0xFF) return ((s32 (*)(s32))return_zero_001DA8B8)(i);
    return 0;
}
__asm__(".balign 8");

typedef struct { s32 x0; s32 x4; u8 pad[0xD]; u8 x15; u8 pad2[0xA]; } B_001EA418;
s32 btlscr_open_prompt_001EA418(s32 a, s32 b, s32 c) {
    B_001EA418 buf;
    s32 r = 0;
    s32 v = atel_pop_int_0014A470(a, c);
    if (queue_get_global_count_00205FD0() == 0) {
        buf.x4 = v;
        buf.x15 = 1;
        queue_copy_global_tag_00206070((u8 *)&buf);
        r = queue_push_00205B38(D_0036B740, (s32)&buf, 0);
    }
    D_0036B744 = r;
    return r;
}

s32 btlscr_queue_clear_entry_byte15_001EA490(void) {
    s32 r = queue_set_entry_byte15_00205FF0(D_0036B744, 0);
    return r;
}

s32 btlscr_queue_cancel_all_001EA4B8(void) {
    s32 r = queue_cancel_all_00205E18(D_0036B740, 1);
    return r;
}

s32 btlscr_is_prompt_open_001EA4E0(void) {
    return btl_is_prompt_open_cond_001E2408(1) != 0;
}

s32 btlscr_is_prompt_closed_001EA500(void) {
    s32 r = btl_is_prompt_open_cond_001E2408(1);
    if (r != 0) r = 0; else r = 1;
    return r;
}

s32 btlscr_play_target_voice_handle_001EA528(s32 a, s32 b, s32 c) {
    s32 idx = atel_pop_int_0014A470(a, c);
    s32 v = atel_pop_int_0014A470(a, c);
    s32 id = btl_get_first_target_001C9B48(*(u8 *)ptr_add_c0_00151A50(a), v, 0, 1);
    u8 *p;
    s32 m;
    u8 *g;
    if (id != 0xFF) { p = btl_get_chr_001C5200(((u8 *(*)(s32))btl_get_chr_001C5200)(id)[0x15]);
    if (p[0x50C] && idx >= 0 && idx < 0x1E) { m = *(s32 *)(p + (idx << 2) + 0x490);
    if (m) { g = D_0036A8D0;
    if (*(s32 *)(g + 0x15DC) != m) { btl_snd_play_positional_001E25A8(3, id, m, 0, 0);
    *(s32 *)(g + 0x15DC) = m;
    } } } } return 0;
}

void btlscr_store_two_args_001EA610(s32 a0, s32 *a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    s32 y = atel_pop_int_0014A470(a0, a2);
    a1[0] = x;
    a1[1] = y;
}

s32 btlscr_wait_31a320_001EA670(void) {
    return tk_snd_wait_status_0031A320(0) ? 0 : 5;
}

s32 btlscr_play_target_system_sound_001EA698(s32 a0, s32 *a1) {
    if (D_0036A8E0 == 1) { btl_play_chr_system_sound_001E0858(btl_get_first_target_001C9B48(*(u8 *)ptr_add_c0_00151A50(a0), a1[1], 0, 1), a1[0]);
    return 0;
    };
}

void btlscr_start_group_voice_stream_001EA6F8(s32 a, s32 *b, s32 c) {
    s32 tmp[4];
    s32 found = 0;
    s32 i;
    u8 id = *(u8 *)ptr_add_c0_00151A50(a);
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 mask = btl_get_target_mask_001C95E0(id, y, 0, 1);
    for (i = 0;
    i < 31;
    i++) { if ((mask >> i) & 1) { btl_start_chr_voice_stream_001E0950(i, x, 1, a, tmp);
    if (tmp[0]) found = 1;
    } } *b = found;
}

s32 btlscr_wait_value_status_g_001EA7E0(s32 arg0, s32 arg1) {
    s32 r = btlscr_wait_value_status_001E4190((s32 *)arg1);
    return r;
}

s32 btlscr_wait_chr_voice_loaded_001EA800(void) {
    s32 r = 5;
    u8 id = *(u8 *)((s32 (*)(void))ptr_add_c0_00151A50)();

    if (id != 0xFF) {
        u8 *p = btl_get_chr_001C5200(id);

        if (*(s8 *)(p + 0x14) == 0) {
            p = btl_get_chr_001C5200(p[0x15]);
        }
        if (p[0x50C] == 0) {
            if (p[0x50E] != 0) {
                r = 0;
            }
        }
    }
    return r;
}

s32 btlscr_play_target_voice_001EA870(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 h = btl_get_first_target_001C9B48(*(u8 *)ptr_add_c0_00151A50(a), y, 0, 1);
    s32 r = 0;
    if (h != 0xFF) r = btl_play_chr_voice_001E0F30(h, x);
    return r;
}

s32 btlscr_play_target_voice_forced_001EA900(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 h = btl_get_first_target_001C9B48(*(u8 *)ptr_add_c0_00151A50(a), y, 0, 1);
    s32 r = 0;
    if (h != 0xFF) r = btl_play_chr_voice_forced_001E0FC8(h, x);
    return r;
}

s32 btlscr_play_target_voice_unless_muted_001EA990(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 h = btl_get_first_target_001C9B48(*(u8 *)ptr_add_c0_00151A50(a), y, 0, 1);
    s32 r = 0;
    if (h != 0xFF) r = ((s32 (*)(s32, s32))btl_play_chr_voice_unless_muted_001E1040)(h, x);
    return r;
}

s32 btlscr_play_target_command_voice_001EAA20(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 h = btl_get_first_target_001C9B48(*(u8 *)ptr_add_c0_00151A50(a), y, 0, 1);
    s32 r = 0;
    if (h != 0xFF) r = btl_play_chr_command_voice_001E10A0(h, x);
    return r;
}

s32 btlscr_queue_target_voice_001EAAB0(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 z = atel_pop_int_0014A470(a, c);
    s32 ret;
    s32 r = btl_get_first_target_001C9B48(*(u8 *)ptr_add_c0_00151A50(a), z, 0, 1);
    ret = 0;
    if (r != 0xFF) { ret = ((s32 (*)(s32, s32, s32))btl_queue_chr_voice_001E1178)(r, y, x);
    } return ret;
}

s32 btlscr_play_target_voice_line_001EAB58(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 r = btl_play_chr_voice_line_001E11C0(btl_get_first_target_001C9B48(*(u8 *)ptr_add_c0_00151A50(a), y, 0, 1), x);
    return r;
}

s32 btlscr_play_target_voice_line_forced_001EABD0(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 r = btl_play_chr_voice_line_forced_001E1230(btl_get_first_target_001C9B48(*(u8 *)ptr_add_c0_00151A50(a), y, 0, 1), x);
    return r;
}

s32 btlscr_play_target_voice_line_unless_muted_001EAC48(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 r = ((s32 (*)(s32, s32))btl_play_chr_voice_line_unless_muted_001E1270)(btl_get_first_target_001C9B48(*(u8 *)ptr_add_c0_00151A50(a), y, 0, 1), x);
    return r;
}

s32 btlscr_queue_target_voice_line_001EACC0(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 z = atel_pop_int_0014A470(a, c);
    s32 r = btl_queue_voice_line_001E12D0(btl_get_first_target_001C9B48(*(u8 *)ptr_add_c0_00151A50(a), z, 0, 1), y, x);
    return r;
}

s32 btlscr_set_value_36c408_001EAD58(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = btl_set_value_36c408_001E2470(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 btlscr_set_pair_1b3c_0_001EAD80(s32 a0, s32 a1, s32 a2) {
    s32 v = atel_pop_int_0014A470(a0, a2);
    D_0036C1B8 = v;
    if (!btl_get_flag_36c470_status_001CF6D0()) return v;
    if (config_is_region_type_other_001CF690()) btl_set_pair_1b3c_001E24A0(0, v);
    return v;
}

s32 btlscr_set_pair_1b3c_1_001EADD8(s32 a0, s32 a1, s32 a2) {
    s32 v = atel_pop_int_0014A470(a0, a2);
    D_0036C1B8 = v;
    if (!btl_get_flag_36c470_status_001CF6D0()) return v;
    if (config_is_region_type_other_001CF690()) btl_set_pair_1b3c_001E24A0(1, v);
    return v;
}

s32 btlscr_reset_pair_1b3c_001EAE30(void) {
    btl_set_pair_1b3c_001E24A0(0, -1);
    return 0;
}

s32 btlscr_get_byte_36b8c4_2_001EAE58(void) {
    return *(s8 *)(D_0036B8C4 + 2);
}

s32 btlscr_set_game_option_001EAE68(s32 a, s32 b, s32 c) {
    s32 v = atel_pop_int_0014A470(a, c);
    s32 f;
    c = atel_pop_int_0014A470(a, c);
    f = v & 1;
    switch (c) {
    case 0: save_give_all_items_2000_001CF040();
    break;
    case 1: D_0036A8F8 = f;
    break;
    case 2: D_0036A8D0[0x28] = f;
    D_0036A8D0[0x29] = f;
    break;
    case 3: D_0036A8FE = f;
    break;
    case 4: D_0036A905 = f;
    break;
    case 6: D_0036A911 = f;
    break;
    case 7: D_0036A90D = f;
    break;
    case 8: D_0036A90E = f;
    break;
    case 9: D_0036A90B = f;
    break;
    case 10: save_set_gil_max_001CF2C8();
    break;
    case 11: save_give_all_items_9000_001CF100();
    break;
    case 12: D_0036A8F9 = f;
    break;
    case 13: D_0036A90C = f;
    break;
    case 14: D_0036A912 = f;
    break;
    case 15: D_0036A913 = f;
    break;
    case 16: D_0036A914 = f;
    break;
    case 17: D_0036A915 = f;
    break;
    case 18: D_0036A916 = f;
    break;
    case 19: D_0036A917 = f;
    break;
    case 20: save_give_all_abilities_3000_001CEF58();
    break;
    case 21: D_0036A924 = v;
    break;
    case 22: save_set_all_flags_6000_001CF400();
    break;
    case 23: save_set_all_counts_5000_to_1_001CF440();
    break;
    case 24: save_clear_counts_5000_to_99_001CF480();
    break;
    case 25: D_0036A919 = v;
    break;
    case 26: save_give_all_abilities_8000_001CEFC8();
    break;
    }
    return v;
}

s32 btlscr_get_game_option_001EB040(s32 a0, s32 a1, s32 a2) {
    s32 k = atel_pop_int_0014A470(a0, a2);
    s32 r = 0;
    switch (k) { case 1: r = D_0036A8F8;
    break;
    case 2: { u8 *p = D_0036A8D0;
    if (*(s8 *)(p + 0x28) != 0) r = *(s8 *)(p + 0x29) != 0;
    } break;
    case 3: r = D_0036A8FE;
    break;
    case 4: r = D_0036A905;
    break;
    case 6: r = D_0036A911;
    break;
    case 7: r = D_0036A90D;
    break;
    case 8: r = D_0036A90E;
    break;
    case 9: r = D_0036A90B;
    break;
    case 12: r = D_0036A8F9;
    break;
    case 13: r = D_0036A90C;
    break;
    case 14: r = D_0036A912;
    break;
    case 15: r = D_0036A913;
    break;
    case 16: r = D_0036A914;
    break;
    case 17: r = D_0036A915;
    break;
    case 18: r = D_0036A916;
    break;
    case 19: r = D_0036A917;
    break;
    case 21: r = D_0036A924;
    break;
    case 25: r = D_0036A919;
    break;
    case 0: case 5: case 10: case 11: case 20: case 22: case 23: case 24: case 26: break;
    } return r;
}

f32 btlscr_get_target_1c7858_001EB178(s32 a, s32 b, s32 c) {
    s32 v = *(u8 *)ptr_add_c0_00151A50(a);
    s32 x = atel_pop_int_0014A470(a, c);
    s32 k = btl_get_first_target_001C9B48(v, x, 0, 1);
    if (k != 0xFF) return ((f32 (*)(s32))btl_chr_get_scaled_width_001C7858)(k);
    return 0.0f;
}

f32 btlscr_get_target_model_size_001EB1F8(s32 a, s32 b, s32 c) {
    s32 v = *(u8 *)ptr_add_c0_00151A50(a);
    s32 h = btl_get_first_target_001C9B48(v, atel_pop_int_0014A470(a, c), 0, 1);
    if (h != 0xFF) { u8 *p = ((u8 *(*)(s32))btl_get_chr_001C5200)(h);
    if (*(s32 *)p) return chr_get_field_520_0011A4A0(*(s32 *)p) * *(f32 *)(p + 0x84);
    } return 0.0f;
}

f32 btlscr_get_group_point_type13_x_001EB290(s32 a, s32 b, s32 c) {
    f32 o[4];
    s32 v = *(u8 *)ptr_add_c0_00151A50(a);
    s32 x = atel_pop_int_0014A470(a, c);
    btl_get_group_point_001C94E0(0xD, btl_get_target_mask_001C95E0(v, x, 0, 1), 0, o);
    return o[0];
}

f32 btlscr_get_group_point_type12_x_001EB308(s32 a, s32 b, s32 c) {
    f32 o[4];
    s32 v = *(u8 *)ptr_add_c0_00151A50(a);
    s32 x = atel_pop_int_0014A470(a, c);
    btl_get_group_point_001C94E0(0xC, btl_get_target_mask_001C95E0(v, x, 0, 1), 0, o);
    return o[0];
}

f32 btlscr_get_target_pos_y_001EB380(s32 a, s32 b, s32 c) {
    f32 buf[4];
    s32 v = *(u8 *)ptr_add_c0_00151A50(a);
    s32 x = atel_pop_int_0014A470(a, c);
    btl_chr_get_position_001C7CA8(btl_get_first_target_001C9B48(v, x, 0, 1), (s32)buf);
    return buf[1];
}

f32 btlscr_get_group_angle_001EB3F0(s32 a, s32 b, s32 c) {
    f32 p[4];
    f32 q[4];
    f32 r[4];
    s32 v = *(u8 *)ptr_add_c0_00151A50(a);
    s32 x = atel_pop_int_0014A470(a, c);
    btl_get_group_point_001C94E0(5, btl_get_target_mask_001C95E0(v, atel_pop_int_0014A470(a, c), 0, 1), 0, p);
    btl_get_group_point_001C94E0(5, btl_get_target_mask_001C95E0(v, x, 0, 1), 0, q);
    ((void (*)(f32 *, f32 *, f32 *, s32, s32))vec3_to_spherical_001BC208)(p, q, r, 0, 0);
    r[0] = math_angle_nearest_001B5850(0.0f, r[0]) * 180.0f / 3.1415927f;
    return r[0];
}

f32 btlscr_get_group_pitch_001EB4F8(s32 a, s32 b, s32 c) {
    f32 p[4];
    f32 q[4];
    f32 o[4];
    u8 id = *(u8 *)ptr_add_c0_00151A50(a);
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    btl_get_group_point_001C94E0(5, btl_get_target_mask_001C95E0(id, y, 0, 1), 0, p);
    btl_get_group_point_001C94E0(5, btl_get_target_mask_001C95E0(id, x, 0, 1), 0, q);
    vec3_to_spherical_001BC208((u8 *)p, (u8 *)q, 0, (s32)o, 0);
    o[0] = math_angle_nearest_001B5850(0.0f, o[0]) * 180.0f / 3.1415927f;
    return o[0];
}

f32 btlscr_get_target_angle_diff_001EB600(s32 a, s32 b, s32 c) {
    f32 z = 0.0f;
    f32 v[4];
    f32 h;
    u8 id = *(u8 *)ptr_add_c0_00151A50(a);
    s32 x = btl_get_first_target_001C9B48(id, atel_pop_int_0014A470(a, c), 0, 1);
    h = btl_chr_face_angle_nearest_001C8070(x, z);
    btl_chr_get_angle_001C8640(x, v);
    return math_angle_nearest_001B5850(z, h - v[0]) * 180.0f / 3.1415927f;
}

f32 btlscr_get_target_1c8070_angle_001EB6C8(s32 a, s32 b, s32 c) {
    f32 z = 0.0f;
    u8 id = *(u8 *)ptr_add_c0_00151A50(a);
    s32 x = btl_get_first_target_001C9B48(id, atel_pop_int_0014A470(a, c), 0, 1);
    return math_angle_nearest_001B5850(z, btl_chr_face_angle_nearest_001C8070(x, z)) * 180.0f / 3.1415927f;
}

f32 btlscr_get_target_facing_deg_001EB770(s32 a, s32 b, s32 c) {
    f32 v[4];
    u8 id = *(u8 *)ptr_add_c0_00151A50(a);
    s32 x = btl_get_first_target_001C9B48(id, atel_pop_int_0014A470(a, c), 0, 1);
    btl_chr_get_angle_001C8640(x, v);
    v[0] = math_angle_nearest_001B5850(0.0f, v[0]) * 180.0f / 3.1415927f;
    return v[0];
}

s32 btlscr_get_script_int_reg_001EB810(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = btl_get_script_int_reg_001E2D80(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

f32 btlscr_get_script_float_reg_001EB838(s32 arg0, s32 arg1, s32 arg2) {
    f32 r = btl_get_script_float_reg_001E2D30(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

f32 btlscr_get_value_36c41c_float_001EB860(void) {
    return (f32)D_0036C41C;
}

s32 return_zero_001EB870(void) {
    return 0;
}

s32 btlscr_clear_flag_1b70_001EB878(void) {
    u8 *p = D_0036A8D0;
    s8 old = *(s8 *)(p + 0x1B70);
    *(s8 *)(p + 0x1B70) = 0;
    return old;
}

s32 btlscr_set_flag_1b70_001EB890(void) {
    u8 *p = D_0036A8D0;
    s8 old = *(s8 *)(p + 0x1B70);
    *(s8 *)(p + 0x1B70) = 1;
    return old;
}

s32 btlscr_set_camera_mode_2_001EB8A8(void) {
    s32 r = kz_cam_next_00308E20(2);
    return r;
}

s32 btlscr_set_camera_mode_1_001EB8C8(void) {
    s32 r = kz_cam_next_00308E20(1);
    return r;
}

s32 btlscr_swap_byte_18bb_001EB8E8(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2);
    u8 *p = D_0036A8D0;
    s32 old = p[0x18BB];
    p[0x18BB] = v;
    return old;
}

s32 btlscr_start_chr_effect_5_counted_001EB918(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 v = *(u8 *)ptr_add_c0_00151A50(a);
    if (btl_start_chr_effect_001D8530(v, y, 5, x, 1)) btl_get_chr_001C5200(v)[0x1406]++;
    return 0;
}

s32 btlscr_start_chr_effect_1_001EB9B0(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 r = btl_start_chr_effect_001D8530(*(u8 *)ptr_add_c0_00151A50(a), y, 1, x, 1);
    return r;
}

s32 btlscr_start_chr_model_effect_1498_001EBA20(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    u8 *p;
    atel_pop_int_0014A470(a, c);
    p = btl_get_chr_001C5200(*(u8 *)ptr_add_c0_00151A50(a));
    if (x > 0 && *(s8 *)(p + 0x1408) && !*(s32 *)(p + 0x1498)) { s32 r = ef_chr_start_weapon_effect_00297128(*(s32 *)p, 0, 0, 0, 0, 0, 0);
    if (r) *(s32 *)(p + 0x1498) = r;
    } return 0;
}

s32 btlscr_off_chr_effect_1498_001EBAC8(s32 arg0) {
    btl_off_chr_effect_1498_001D64B8(btl_get_chr_001C5200(*(u8 *)ptr_add_c0_00151A50(arg0)));
    return 0;
}

s32 btlscr_start_chr_effect_6_001EBAF8(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 r = ((s32 (*)(s32, s32, s32, s32))btl_start_chr_effect_6_001D8280)(*(u8 *)ptr_add_c0_00151A50(a), y, x, 1);
    return r;
}

s32 btlscr_start_chr_effect_36_001EBB68(s32 a0, s32 a1, s32 a2) {
    s32 v = atel_pop_int_0014A470(a0, a2);
    btl_start_chr_effect_36_001D7E70(*(u8 *)ptr_add_c0_00151A50(a0), v);
    return 0;
}

s32 btlscr_start_target_effect_5_counted_001EBBB8(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 z = atel_pop_int_0014A470(a, c);
    s32 id = btl_get_first_target_001C9B48(*(u8 *)ptr_add_c0_00151A50(a), z, 0, 1);
    if (btl_start_chr_effect_001D8530(id, y, 5, x, 1)) ((u8 *(*)(s32))btl_get_chr_001C5200)(id)[0x1406]++;
    return 0;
}

s32 btlscr_start_target_effect_type5_001EBC78(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 z = atel_pop_int_0014A470(a, c);
    btl_start_effect_type5_001D82D8(btl_get_first_target_001C9B48(*(u8 *)ptr_add_c0_00151A50(a), z, 0, 1), y, x);
    return 0;
}

s32 btlscr_start_target_effect_type6_001EBD10(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 z = atel_pop_int_0014A470(a, c);
    btl_start_effect_type6_001D8380(btl_get_first_target_001C9B48(*(u8 *)ptr_add_c0_00151A50(a), z, 0, 1), y, x);
    return 0;
}

s32 btlscr_start_target_effect_6_001EBDA8(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 z = atel_pop_int_0014A470(a, c);
    s32 r = ((s32 (*)(s32, s32, s32, s32))btl_start_chr_effect_6_001D8280)(btl_get_first_target_001C9B48(*(u8 *)ptr_add_c0_00151A50(a), z, 0, 1), y, x, 1);
    return r;
}

s32 btlscr_set_chr_byte_47_001EBE40(s32 a0, s32 a1, s32 a2) {
    u8 v;
    atel_pop_int_0014A470(a0, a2);
    atel_pop_int_0014A470(a0, a2);
    v = *(u8 *)ptr_add_c0_00151A50(a0);
    btl_get_chr_001C5200(v)[0x47] = 1;
    return v;
}

s32 btlscr_free_chr_bound_effect_001EBEA0(s32 arg0) {
    btl_free_chr_bound_effect_001D6468(*(u8 *)ptr_add_c0_00151A50(arg0));
    return 0;
}

s32 return_zero_001EBEC8(void) {
    return 0;
}

extern s32 btl_start_action_cast_effect_001D8810(s32, s32);

s32 btlscr_start_chr_cast_effect_001EBED0(s32 a, s32 b, s32 c) {
    s32 v = atel_pop_int_0014A470(a, c);
    u8 i = *(u8 *)ptr_add_c0_00151A50(a);

    if (i != 0xFF) {
        return btl_start_action_cast_effect_001D8810(i, v);
    }
    return 0;
}
__asm__(".balign 8");

s32 return_zero_001EBF30(void) {
    return 0;
}

s32 btlscr_wait_chr_effect5_done_001EBF38(s32 arg0) {
    s32 v = 5;
    u8 *p = btl_get_chr_001C5200(*(u8 *)ptr_add_c0_00151A50(arg0));
    return p[0x1406] == 0 ? v : 0;
}

void btlscr_store_target_id_001EBF70(s32 a0, s32 *a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    *a1 = btl_get_first_target_001C9B48(*(u8 *)ptr_add_c0_00151A50(a0), x, 0, 1);
}

s32 btlscr_wait_target_effect5_done_001EBFD0(s32 a, s32 *b) {
    s32 v = 5;
    u8 *p = ((u8 *(*)(s32))btl_get_chr_001C5200)(*b);
    return p[0x1406] == 0 ? v : 0;
}
__asm__(".balign 8");

s32 btlscr_get_target_effect5_count_001EC008(s32 a0, s32 a1, s32 a2) {
    s32 v = atel_pop_int_0014A470(a0, a2);
    return ((u8 *(*)())btl_get_chr_001C5200)(btl_get_first_target_001C9B48(*(u8 *)ptr_add_c0_00151A50(a0), v, 0, 1))[0x1406];
}

s32 btlscr_wait_chr_effect6_done_001EC068(s32 arg0) {
    s32 v = 5;
    u8 *p = btl_get_chr_001C5200(*(u8 *)ptr_add_c0_00151A50(arg0));
    return p[0x1407] == 0 ? v : 0;
}

void btlscr_store_first_target_id_001EC0A0(s32 a0, s32 *a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    *a1 = btl_get_first_target_001C9B48(*(u8 *)ptr_add_c0_00151A50(a0), x, 0, 1);
}

s32 btlscr_wait_target_effect6_done_001EC100(s32 a, s32 *b) {
    s32 v = 5;
    u8 *p = ((u8 *(*)(s32))btl_get_chr_001C5200)(*b);
    return p[0x1407] == 0 ? v : 0;
}
__asm__(".balign 8");

s32 btlscr_get_target_effect6_count_001EC138(s32 a0, s32 a1, s32 a2) {
    s32 v = atel_pop_int_0014A470(a0, a2);
    return ((u8 *(*)())btl_get_chr_001C5200)(btl_get_first_target_001C9B48(*(u8 *)ptr_add_c0_00151A50(a0), v, 0, 1))[0x1407];
}

s32 btlscr_update_chr_status_effects_001EC198(s32 arg0) {
    u8 v = *(u8 *)ptr_add_c0_00151A50(arg0);
    if (v != 0xFF) btl_update_all_status_effects_001D7EE0(v);
    return 0;
}

s32 btlscr_stop_chr_status_effects_001EC1D0(s32 arg0) {
    u8 v = *(u8 *)ptr_add_c0_00151A50(arg0);
    if (v != 0xFF) btl_stop_all_status_effects_001D8218(v);
    return 0;
}

s32 btlscr_send_target_effect_signal_001EC208(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    btl_send_chr_model_signal_001D8E50(btl_get_first_target_001C9B48(*(u8 *)ptr_add_c0_00151A50(a), y, 0, 1), x);
    return 0;
}

s32 btlscr_add_remap_entry_001EC288(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 z = atel_pop_int_0014A470(a, c);
    s32 r = btl_add_remap_entry_001D9A80(z, y, x);
    return r;
}

s32 btlscr_touch_chr_i_001EC300(s32 arg0) {
    btl_get_chr_001C5200(*(u8 *)ptr_add_c0_00151A50(arg0));
    return 0;
}

s32 btlscr_play_chr_effect_15_001EC328(s32 arg0) {
    s32 r = btl_play_chr_effect_15_001D8E90(*(u8 *)ptr_add_c0_00151A50(arg0));
    return r;
}

s32 btlscr_start_command_prep_effect_001EC350(s32 arg0) {
    s32 r = btl_start_command_prep_effect_001D7A78(*(u8 *)ptr_add_c0_00151A50(arg0));
    return r;
}

s32 btlscr_start_special_job_effect_001EC378(s32 arg0) {
    s32 r = btl_start_special_job_effect_001D9558(*(u8 *)ptr_add_c0_00151A50(arg0));
    return r;
}

s32 btlscr_start_special_chr_slot5_effect_001EC3A0(s32 a) {
    s32 r = 0;
    u8 b = *(u8 *)ptr_add_c0_00151A50(a);
    if (btl_is_chr_special_type_001CE558(b)) r = btl_start_chr_slot5_effect_001D7BD0(b);
    return r;
}

s32 btl_start_chr_damage_hit_001EC3F0(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    s32 r = 1;
    if (a != 0xFF) { btl_motion_queue_request_001EDC50(a, ((u8 *(*)(s32))btl_get_chr_001C5200)(a) + 0x7C0, b, c, d, 0, e, f);
    r = btl_get_chr_motion_time_001EF4F8(a, b);
    } return r;
}

s32 btlscr_chr_damage_hit_forced_001EC498(s32 a, s32 b, s32 c) {
    s32 r;
    u8 id = *(u8 *)ptr_add_c0_00151A50(a);
    u8 *p = btl_get_chr_001C5200(id);
    s32 v = atel_pop_int_0014A470(a, c);
    s8 old = *(s8 *)(p + 0x4A);
    r = 1;
    if (old != 2) { p[0x4A] = 0;
    r = btl_start_chr_damage_hit_001EC3F0(id, v, 0, 0x100, 0, 0);
    p[0x4A] = old;
    } if (p[0x7FB] == 0 || r < 0) p[0x4A] = 2;
    return r;
}

s32 btlscr_chr_damage_hit_kind0_001EC550(s32 a0, s32 a1, s32 a2) {
    s32 v = atel_pop_int_0014A470(a0, a2);
    s32 r = btl_start_chr_damage_hit_001EC3F0(*(u8 *)ptr_add_c0_00151A50(a0), v, 0, 0x100, 0, 0);
    return r;
}

s32 btlscr_chr_damage_hit_kind0_extra_001EC5A8(s32 a0, s32 a1, s32 a2) {
    s32 v = atel_pop_int_0014A470(a0, a2);
    s32 r = btl_start_chr_damage_hit_001EC3F0(*(u8 *)ptr_add_c0_00151A50(a0), v, 0, 0x100, 1, 0);
    return r;
}

s32 btlscr_chr_damage_hit_kind2_001EC600(s32 a0, s32 a1, s32 a2) {
    s32 v = atel_pop_int_0014A470(a0, a2);
    s32 r = btl_start_chr_damage_hit_001EC3F0(*(u8 *)ptr_add_c0_00151A50(a0), v, 2, 0x100, 0, 0);
    return r;
}

s32 btlscr_chr_damage_hit_kind4_001EC658(s32 a0, s32 a1, s32 a2) {
    s32 v = atel_pop_int_0014A470(a0, a2);
    s32 r = btl_start_chr_damage_hit_001EC3F0(*(u8 *)ptr_add_c0_00151A50(a0), v, 4, 0x100, 0, 0);
    return r;
}

s32 btlscr_chr_damage_hit_e_001EC6B0(s32 a0, s32 a1, s32 a2) {
    s32 v = atel_pop_int_0014A470(a0, a2);
    s32 r = btl_start_chr_damage_hit_001EC3F0(*(u8 *)ptr_add_c0_00151A50(a0), v, 0, 0x101, 0, 0);
    return r;
}

s32 btlscr_chr_damage_hit_f_001EC708(s32 a0, s32 a1, s32 a2) {
    s32 v = atel_pop_int_0014A470(a0, a2);
    s32 r = btl_start_chr_damage_hit_001EC3F0(*(u8 *)ptr_add_c0_00151A50(a0), v, 0, 0x300, 0, 0);
    return r;
}

s32 btlscr_reset_chr_motion_fields_001EC760(s32 a) {
    u8 *p = btl_get_chr_001C5200(*(u8 *)ptr_add_c0_00151A50(a));
    *(s16 *)(p + 0x54A) = 0;
    p[0x591] = 1;
    p[0x515] = 1;
    return 0;
}

s32 btlscr_get_chr_motion_time_001EC7A0(s32 a0, s32 a1, s32 a2) {
    u8 b = *(u8 *)ptr_add_c0_00151A50(a0);
    s32 r = btl_get_chr_motion_time_001EF4F8(b, atel_pop_int_0014A470(a0, a2));
    return r;
}

s32 btlscr_change_chr_queue_entry_001EC7F8(s32 a, s32 b, s32 c) {
    s32 v = *(u8 *)ptr_add_c0_00151A50(a);
    s32 x = atel_pop_int_0014A470(a, c);
    u8 *p = btl_get_chr_001C5200(v);
    s32 r = btl_motion_queue_set_entry_priority_001EDA90(v, p + 0xAE0, *(s32 *)(p + 0xAE0), x);
    return r;
}

f32 btlscr_rotate_chr_by_degrees_001EC860(s32 a, s32 b, s32 c) {
    u8 id = *(u8 *)ptr_add_c0_00151A50(a);
    s32 v = atel_pop_int_0014A470(a, c);
    f32 ang;
    f32 t[1];
    btl_get_chr_001C5200(id);
    ang = ((f32)v * 3.1415927f) / 180.0f;
    btl_chr_get_angle_001C8640(id, t);
    t[0] += ang;
    t[0] = math_angle_nearest_001B5850(0.0f, t[0]);
    btl_chr_set_angle_001C8788(id, t[0]);
    return ang;
}

s32 btlscr_set_chr_motion_slot_001EC920(s32 a, s32 b, s32 c) {
    s32 v = *(u8 *)ptr_add_c0_00151A50(a);
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    btl_motion_table_set_entry_001EF9B0(v, y, x);
    return 0;
}

s32 btlscr_change_chr_stance_001EC998(s32 a0, s32 a1, s32 a2) {
    u8 b = *(u8 *)ptr_add_c0_00151A50(a0);
    s32 r = btl_change_chr_stance_001F07C0(b, atel_pop_int_0014A470(a0, a2));
    return r;
}

void btlscr_store_arg_001EC9F0(s32 arg0, s32 *arg1, s32 arg2) {
    *arg1 = atel_pop_int_0014A470(arg0, arg2);
}

s32 btlscr_wait_chr_motion_frame_b_001ECA20(s32 a, s32 *b) {
    s32 r = 5;
    s32 v = *(u8 *)ptr_add_c0_00151A50(a);
    if (v != 0xFF) { if (btl_motion_queue_get_state_001ED650(v, btl_get_chr_001C5200(v) + 0x7C0, *b)) r = 0;
    } return r;
}

s32 btlscr_wait_chr_model_11eeb8_001ECA88(s32 a) {
    u8 b = *(u8 *)ptr_add_c0_00151A50(a);
    s32 r = 5;
    s32 v;
    if (b != 0xFF) { v = btl_chr_get_model_001C6300(b);
    if (v) { if (chr_get_byte_762_0011EEB8((void *)v)) r = 0;
    } } return r;
}

s32 return_zero_001ECAE0(void) {
    return 0;
}

s32 btlscr_place_chr_at_field_edge_001ECAE8(s32 arg0) {
    btl_chr_place_at_field_edge_001C4CF0(*(u8 *)ptr_add_c0_00151A50(arg0));
    return 0;
}

s32 btlscr_play_chr_once_effect_001ECB10(s32 arg0) {
    btl_unit_play_once_effect_001FFFF8(*(u8 *)ptr_add_c0_00151A50(arg0));
    return 0;
}

s32 btlscr_consume_chr_toggle_001ECB38(s32 arg0) {
    s32 r = btl_unit_consume_toggle_00200388(*(u8 *)ptr_add_c0_00151A50(arg0));
    return r;
}

s32 btlscr_set_actor_byte_14_001ECB60(s32 a) {
    u8 b = *(u8 *)ptr_add_c0_00151A50(a);
    if (btl_is_chr_id_001C5188(b)) { u8 *q = btl_get_chr_head_command_001F1E98(b);
    if (q[0xB] == 3) q[0x14] = 1;
    } return 0;
}

s32 btlscr_chr_move_accel_001ECBC0(s32 a, s32 b, s32 c) {
    s32 v = *(u8 *)ptr_add_c0_00151A50(a);
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    if (v != 0xFF) btl_start_chr_accel_move_001DA250(v, y, x, 0x3C, 0, *(f32 *)(btl_get_chr_001C5200(v) + 0x520));
    return v;
}

s32 btlscr_chr_move_201a38_001ECC58(s32 a0, s32 a1, s32 a2) {
    s32 r = 0;
    u8 id = *(u8 *)ptr_add_c0_00151A50(a0);
    u8 *p = btl_get_chr_001C5200(id);
    s32 x = atel_pop_int_0014A470(a0, a2);
    s32 y = atel_pop_int_0014A470(a0, a2);
    if (id != 0xFF) { r = btl_get_chr_motion_time_001EF4F8(id, x);
    btl_start_chr_decel_move_001DA360(id, y, 0, r, 0, *(f32 *)(p + 0x520), p[0x54C], p[0x54D]);
    } return r;
}

s32 btlscr_check_chr_turn_takes_motion_half_time_001ECD20(s32 a, s32 b, s32 c) {
    s32 r = 0;
    s32 v = *(u8 *)ptr_add_c0_00151A50(a);
    s32 x = atel_pop_int_0014A470(a, c);
    if (v != 0xFF) { u8 *p = btl_get_chr_001C5200(v);
    r = btl_check_turn_to_target_takes_frames_001D9BE0(v, p, x, btl_get_chr_move_half_time_001EF598(p), 1.5707964f);
    } return r;
}

s32 btlscr_check_chr_turn_takes_frames_001ECDC0(s32 a0, s32 a1, s32 a2) {
    s32 r = 0;
    u8 id = *(u8 *)ptr_add_c0_00151A50(a0);
    s32 x = atel_pop_int_0014A470(a0, a2);
    s32 y = atel_pop_int_0014A470(a0, a2);
    if (id != 0xFF) { r = btl_check_turn_to_target_takes_frames_001D9BE0(id, btl_get_chr_001C5200(id), y, x, 0.0f);
    } return r;
}

s32 btlscr_chr_turn_to_face_001ECE68(s32 a, s32 b, s32 c) {
    s32 id = *(u8 *)ptr_add_c0_00151A50(a);
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 m, n;
    if (id != 0xFF) { m = btl_get_chr_move_half_time_001EF598(btl_get_chr_001C5200(id));
    n = btl_get_chr_motion_time_001EF4F8(id, x);
    if (m - n > 0) btl_start_chr_face_move_001DA470(id, y, 0, m - n, 0);
    } return id;
}

s32 btlscr_chr_move_decel_b_001ECF18(s32 a0, s32 a1, s32 a2) {
    u8 id = *(u8 *)ptr_add_c0_00151A50(a0);
    s32 v1 = atel_pop_int_0014A470(a0, a2);
    s32 v2 = atel_pop_int_0014A470(a0, a2);
    s32 v3 = atel_pop_int_0014A470(a0, a2);
    s32 v4 = atel_pop_int_0014A470(a0, a2);
    u8 *p;
    if (id != 0xFF) { p = btl_get_chr_001C5200(id);
    btl_start_chr_decel_move_001DA360(id, v4, 0, btl_get_chr_motion_time_001EF4F8(id, v3), 0, *(f32 *)(p + 0x520), v2, v1);
    } return id;
}

s32 btlscr_chr_move_202c98_001ECFF8(s32 a0, s32 a1, s32 a2) {
    u8 id;
    s32 a, b, c, d;
    id = *(u8 *)ptr_add_c0_00151A50(a0);
    a = atel_pop_int_0014A470(a0, a2);
    b = atel_pop_int_0014A470(a0, a2);
    c = atel_pop_int_0014A470(a0, a2);
    d = atel_pop_int_0014A470(a0, a2);
    if (id != 0xFF) btl_start_chr_timed_move_001DA518(id, d, 0, btl_get_chr_motion_time_001EF4F8(id, c), 0, b, a);
    return id;
}

s32 btlscr_chr_move_timed_b_001ED0C8(s32 a, s32 b, s32 c) {
    s32 id = *(u8 *)ptr_add_c0_00151A50(a);
    s32 v1 = atel_pop_int_0014A470(a, c);
    s32 v2 = atel_pop_int_0014A470(a, c);
    s32 v3 = atel_pop_int_0014A470(a, c);
    s32 v4 = atel_pop_int_0014A470(a, c);
    if (id != 0xFF) { btl_start_chr_timed_move_001DA518(id, v4, 0, v3, 0, v2, v1);
    } return id;
}

s32 btlscr_chr_move_202c98_speed_001ED188(s32 a, s32 b, s32 c) {
    u8 id = *(u8 *)ptr_add_c0_00151A50(a);
    s32 v1 = atel_pop_int_0014A470(a, c);
    s32 v2 = atel_pop_int_0014A470(a, c);
    s32 v3 = atel_pop_int_0014A470(a, c);
    s32 v4 = atel_pop_int_0014A470(a, c);
    f32 s, x, y;
    if (id != 0xFF) {
        btl_get_chr_001C5200(id);
        s = btl_get_chr_speed_param_001DD060(id, 4) * v3 * 0.0078125f;
        x = btl_get_chr_speed_param_001DD060(id, 6);
        y = btl_get_chr_speed_param_001DD060(id, 7);
        ((s32 (*)(s32, f32, s32, f32, f32, f32, f32, s32, s32, s32, s32))btl_move_start_timed_00202C98)(id, 0.0f, v4, s, x, y, btl_get_chr_speed_param_001DD060(id, 8), -1, 0x40, v2, v1);
    }
    return id;
}

s32 btlscr_get_chr_move_done_001ED2D0(s32 a) {
    s32 r = 0;
    u8 v = *(u8 *)ptr_add_c0_00151A50(a);
    if (v != 0xFF) r = btl_move_is_turning_002017D0(v);
    return r;
}

s32 btlscr_chr_turn_speed_001ED318(s32 a) {
    u8 b = *(u8 *)ptr_add_c0_00151A50(a);
    if (b != 0xFF) { btl_chr_calc_offset_pos_001C45F0(b, 0x10, ((f32 (*)(u8, s32))btl_get_chr_speed_param_001DD060)(b, 1));
    kz_cam_next_00308E20(1);
    } return b;
}

s32 btlscr_chr_calc_back_offset_pos_spread8_001ED378(s32 a, s32 b, s32 c) {
    s32 v = *(u8 *)ptr_add_c0_00151A50(a);
    f32 x = atel_pop_float_0014A538(a, c);
    if (v != 0xFF) btl_chr_calc_offset_pos_001C45F0(v, 8, x);
    return v;
}

s32 btlscr_chr_calc_back_offset_pos_001ED3E0(s32 a) {
    u8 b = *(u8 *)ptr_add_c0_00151A50(a);
    if (b != 0xFF) btl_chr_calc_offset_pos_001C45F0(b, 0, -*(f32 *)(btl_get_chr_001C5200(b) + 0x550));
    return b;
}

s32 btlscr_snap_chr_target_to_ground_001ED438(s32 a0) {
    u8 a = *(u8 *)ptr_add_c0_00151A50(a0);
    if (a != 0xFF) btl_chr_snap_target_to_ground_001C47D0(a, btl_get_chr_001C5200(a));
    return a;
}

s32 btlscr_add_monster_member_001ED488(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = save_add_monster_member_001D2558(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 btlscr_remove_monster_member_001ED4B0(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = save_remove_monster_member_001D25D0(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 btlscr_check_monster_member_001ED4D8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = save_check_monster_member_001D2638(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 btlscr_find_monster_slot_001ED500(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = save_find_monster_slot_001D26D0(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 btlscr_is_player_joined_001ED528(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = save_is_player_joined_001D0218(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 btlscr_get_monster_slot_id_001ED550(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = save_get_monster_slot_id_001D2748(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 btlscr_get_player_level_1ff750_001ED578(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = btl_calc_level_001FF750(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 btl_init_motion_queue_001ED5A0(s32 a, s32 b, u8 *c, s32 d, s32 e, s32 f) {
    s32 r = 0;
    if (c != 0) { r = -1;
    mem_clear_001D5968((s32)c, 0x120);
    *(s32 *)(c + 0x9C) = f;
    c[0x38] = b;
    *(s32 *)(c + 0x20) = 0x10;
    c[0x39] = a;
    *(s32 *)(c + 0x94) = d;
    *(s32 *)(c + 0x28) = r;
    c[0x19] = 0;
    c[0x1A] = 0;
    c[0x1B] = 0;
    *(s32 *)(c + 0x98) = e;
    *(s32 *)(c + 0x8) = r;
    } return r;
}

s32 btl_motion_queue_get_state_001ED650(s32 a, u8 *b, s32 c) {
    s32 r = 0;
    s32 i;

    if (b != 0) {
        for (i = 0; i < b[0x3B]; i++) {
            u8 *e = b + 0xA0 + ((b[0x3A] + i) & 7) * 0x10;

            if (*(s32 *)e == c) {
                r = e[8];
                break;
            }
        }
    }
    return r;
}
__asm__(".balign 8");

s32 btl_motion_queue_find_001ED6A8(s32 a0, u8 *p, s32 key, s32 *out) {
    s32 idx = -1;
    s32 r = 0;
    s32 i;
    u8 *e;
    if (p) { for (i = 0;
    i < p[0x3B];
    i++) { e = p + (((p[0x3A] + i) & 7) * 16 + 0xA0);
    if (*(s32 *)e == key) { r = e[8];
    idx = i;
    break;
    } } } if (out) *out = idx;
    return r;
}

s32 btl_motion_queue_change_priority_count_001ED730(s32 a, u8 *p, u8 *e, s32 delta, s32 flag) {
    s32 r = 0;
    u8 c = e[0xA];
    if (delta < 0 && flag != 0) {
        *(s32 *)p = 0;
        if (e[8] == 2) btl_motion_queue_clear_blend_time_001ED878(a, (s32)p, e);
        e[8] = 3;
    }
    if (c < 8) {
        e = p + 0x6C;
        e += c;
        r = *e;
        r = clamp_int_001CAD08(r + delta, 0, 8);
        *e = r;
    }
    return r;
}

typedef struct { s32 x0; u8 p4[6]; u8 xA; u8 pB[5]; } E_001ED7E0;
typedef struct { u8 p0[0x24]; s32 x24; u8 p28[0x12]; u8 x3A; u8 x3B; u8 p3C[0x10]; s32 x4C[8]; u8 p6C[0x34]; E_001ED7E0 e[8]; } P_001ED7E0;
void btl_motion_queue_copy_values_001ED7E0(s32 a, u8 *p) {
    P_001ED7E0 *s = (P_001ED7E0 *)p;
    s32 i;
    for (i = 0; i < s->x3B; i++) {
        E_001ED7E0 *e = &s->e[(s->x3A + i) & 7];
        u32 k;
        s->x24 = e->x0;
        k = e->xA;
        if (k < 8) s->x4C[k] = e->x0;
    }
}

u8 btl_motion_queue_set_blend_time_001ED850(s32 a, u8 *b, u8 *p) {
    u8 c = p[0xA];
    if (c < 8) *(s32 *)(b + (c << 2) + 0x74) = *(s32 *)(b + 0x10) * 2;
    return c;
}

u8 btl_motion_queue_clear_blend_time_001ED878(s32 a, s32 b, u8 *p) {
    u8 c = p[0xA];
    if (c < 8) *(s32 *)(b + (c << 2) + 0x74) = 0;
    return c;
}

extern void btl_motion_queue_copy_values_001ED7E0(s32, u8 *);
s32 btl_motion_queue_start_head_001ED898(s32 a, u8 *p) {
    s32 r = 0;
    u8 *e;
    s32 ok;
    s32 (*g)(s32, u8 *);
    if (p[0x3B]) {
        e = p + ((p[0x3A] & 7) * 16 + 0xA0);
        if (e[8] == 1) {
            g = *(s32 (**)(s32, u8 *))(p + 0x9C);
            ok = 1;
            if (g) ok = g(a, e);
            if (*(s32 *)(p + 0x94) != 0 && ok == 1) {
                r = *(s32 *)e;
                *(s32 *)p = r;
                *(s32 *)(p + 0x2C) = *(s32 *)(p + 0x28);
                *(s32 *)(p + 8) = *(s32 *)(e + 4);
                *(s32 *)(p + 0x28) = *(s32 *)(e + 4);
                p[0x1B] = e[0xC];
                *(s32 *)(p + 0x14) = 0;
                e[8] = 2;
                *(s16 *)(e + 0xE) = -1;
                ok = (*(s32 (**)(u8 *, u8 *))(p + 0x94))(p, e);
                p[0x18] = e[0xA];
                if (ok) {
                    btl_motion_queue_set_blend_time_001ED850(a, p, e);
                } else {
                    p[0x3A] = (p[0x3A] + 1) & 7;
                    p[0x3B]--;
                    btl_motion_queue_change_priority_count_001ED730(a, p, e, -1, 1);
                    btl_motion_queue_start_head_001ED898(a, p);
                }
            }
        }
    } else {
        p[0x1B] = 0;
        *(s32 *)(p + 8) = -1;
    }
    btl_motion_queue_copy_values_001ED7E0(a, p);
    return r;
}

s32 btl_motion_queue_set_entry_mode_001EDA08(s32 a, u8 *p, s32 c, s32 d) {
    s32 r = 0;
    s32 i;
    s32 n;
    u8 *e;
    if (p != 0) {
        n = p[0x3B];
        i = 0;
        if (i < n) {
            e = p + (((p[0x3A] + i) & 7) * 16 + 0xA0);
            if (*(s32 *)e == c) {
                r = c;
                *(s16 *)(e + 0xE) = -1;
                e[9] = d;
            } else {
            loop:
                i++;
                if (i < n) {
                    e = p + (((p[0x3A] + i) & 7) * 16 + 0xA0);
                    if (*(s32 *)e != c) goto loop;
                    e[9] = d;
                    *(s16 *)(e + 0xE) = -1;
                    r = c;
                }
            }
        }
    }
    return r;
}

s32 btl_motion_queue_set_entry_priority_001EDA90(s32 a, u8 *p, s32 c, s32 d) {
    s32 r = 0;
    s32 i;
    u8 *e;
    if (p == 0) goto end;
    for (i = 0;
    i < p[0x3B];
    i++) { e = p + (((p[0x3A] + i) & 7) * 16 + 0xA0);
    if (*(s32 *)e == c) { r = c;
    btl_motion_queue_change_priority_count_001ED730(a, p, e, -1, 0);
    e[10] = d;
    btl_motion_queue_change_priority_count_001ED730(a, p, e, 1, 0);
    break;
    } } end: return r;
}

s32 btl_motion_queue_push_001EDB58(s32 a, u8 *b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i) {
    s32 r = 0;
    u8 *p;
    u32 id;
    s32 t;

    if (b[0x3B] < 8) {
        id = *(u32 *)(b + 0x34);
        id = (id + 1) & 0xFFFFFF;
        if (id == 0) id = id + 1;
        p = b + (((b[0x3A] + i) & 7) * 16 + 0xA0);
        b[0x3B]++;
        t = i < 1;
        if (t == 0) f = 1;
        i = f;
        *(u32 *)(b + 0x34) = id;
        r = (id << 8) + (a & 0xFF);
        *(s32 *)p = r;
        *(s32 *)(p + 4) = c;
        p[8] = 1;
        p[9] = e;
        p[0xA] = d;
        p[0xB] = i;
        p[0xC] = g;
        p[0xD] = h;
        btl_motion_queue_change_priority_count_001ED730(a, b, p, 1, 1);
        btl_motion_queue_start_head_001ED898(a, b);
    }
    return r;
}

s32 btl_motion_queue_request_001EDC50(s32 a, u8 *b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h) {
    s32 r = 0;
    if (b) r = btl_motion_queue_push_001EDB58(a, b, c, d, btl_motion_queue_apply_flush_mode_001EDCF8(a, b, e), f, g, h, b[0x3B]);
    return r;
}

s32 btl_motion_queue_apply_flush_mode_001EDCF8(s32 a, u8 *b, s32 c) {
    u8 *p;
    u8 *e;
    s32 hi;
    hi = c & 0xFFFFFF00;
    p = ((u8 *(*)(s32))btl_get_chr_001C5200)(a);
    c &= 0xFF;
    switch (hi) { case 0x100: btl_motion_queue_remove_all_001EE400(a, b, 1);
    break;
    case 0x400: btl_motion_queue_remove_by_priority_001EE2B0(a, b, 1, 0);
    break;
    case 0x200: e = b + ((b[0x3A] & 7) * 16 + 0xA0);
    if (btl_motion_table_test_100_001EF920(p, ((s32 (*)(u8 *, s32, s32, s32, s32, s32))btl_resolve_motion_id_001EFD20)(p, *(s32 *)(e + 4), 0, 0, 0, 0))) btl_motion_queue_set_entry_mode_001EDA08(a, b, *(s32 *)e, 2);
    btl_motion_queue_remove_all_001EE400(a, b, 0);
    break;
    case 0x300: e = (u8 *)&((struct B_001EDCF8 *)b)->arr[b[0x3A] & 7];
    btl_motion_queue_set_entry_mode_001EDA08(a, b, *(s32 *)e, 2);
    btl_motion_queue_remove_all_001EE400(a, b, 0);
    break;
    } return c;
}

s32 btl_motion_queue_insert_before_001EDE70(s32 a, u8 *b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 key) {
    s32 r = 0;
    s32 n;
    s32 i;
    u8 *q;
    u8 *p;
    if (b) {
        e = btl_motion_queue_apply_flush_mode_001EDCF8(a, b, e);
        btl_motion_queue_find_001ED6A8(a, b, key, &n);
        if (n >= 0) {
            r = b[0x3B];
            if (r >= 8) {
                r = 7;
                btl_motion_queue_change_priority_count_001ED730(a, b, b + (((b[0x3A] + 7) & 7) * 16 + 0xA0), -1, 1);
            }
            b[0x3B] = r;
            for (i = r; i > n; i--) {
                q = b + (((b[0x3A] + i) & 7) * 16 + 0xA0);
                p = b + (((b[0x3A] + i - 1) & 7) * 16 + 0xA0);
                *(B16_001EE400 *)q = *(B16_001EE400 *)p;
                q[8] = 1;
            }
            r = btl_motion_queue_push_001EDB58(a, b, c, d, e, f, g, h, n);
        }
    }
    return r;
}

s32 btl_motion_queue_remove_by_handle_001EE010(s32 a, u8 *p, s32 c, s32 d) {
    s32 cnt = 0;
    s32 off;
    s32 i;
    s32 j;
    u8 *e;
    if (p) { for (i = 0, j = 0; i < p[0x3B]; i++) { e = p + (((p[0x3A] + i) & 7) * 16 + 0xA0);
    if (*(s32 *)e == d && (e[8] != 2 || c == 1)) { btl_motion_queue_change_priority_count_001ED730(a, p, e, -1, 1);
    cnt++;
    } else { if (i != j) { off = ((p[0x3A] + j) & 7) * 16 + 0xA0;
    *(B16_001EE400 *)(p + off) = *(B16_001EE400 *)e;
    } j++;
    } } p[0x3B] -= cnt;
    btl_motion_queue_start_head_001ED898(a, p);
    } return cnt;
}

s32 btl_motion_queue_remove_by_motion_001EE160(s32 a, u8 *p, s32 c, s32 d) {
    s32 cnt = 0;
    s32 off;
    s32 i;
    s32 j;
    u8 *e;
    if (p) { for (i = 0, j = 0; i < p[0x3B]; i++) { e = p + (((p[0x3A] + i) & 7) * 16 + 0xA0);
    if (*(s32 *)(e + 4) == d && (e[8] != 2 || c == 1)) { btl_motion_queue_change_priority_count_001ED730(a, p, e, -1, 1);
    cnt++;
    } else { if (i != j) { off = ((p[0x3A] + j) & 7) * 16 + 0xA0;
    *(B16_001EE400 *)(p + off) = *(B16_001EE400 *)e;
    } j++;
    } } p[0x3B] -= cnt;
    btl_motion_queue_start_head_001ED898(a, p);
    } return cnt;
}

s32 btl_motion_queue_remove_by_priority_001EE2B0(s32 a, u8 *p, s32 c, s32 d) {
    s32 cnt = 0;
    s32 off;
    s32 i;
    s32 j;
    u8 *e;
    if (p) { for (i = 0, j = 0; i < p[0x3B]; i++) { e = p + (((p[0x3A] + i) & 7) * 16 + 0xA0);
    if (e[0xA] == d && (e[8] != 2 || c == 1)) { btl_motion_queue_change_priority_count_001ED730(a, p, e, -1, 1);
    cnt++;
    } else { if (i != j) { off = ((p[0x3A] + j) & 7) * 16 + 0xA0;
    *(B16_001EE400 *)(p + off) = *(B16_001EE400 *)e;
    } j++;
    } } p[0x3B] -= cnt;
    btl_motion_queue_start_head_001ED898(a, p);
    } return cnt;
}

s32 btl_motion_queue_remove_all_001EE400(s32 a, u8 *p, s32 c) {
    s32 cnt = 0;
    s32 off;
    s32 i;
    s32 j;
    u8 *e;
    if (p) { for (i = 0, j = 0; i < p[0x3B]; i++) { e = p + (((p[0x3A] + i) & 7) * 16 + 0xA0);
    if (e[8] != 2 || c == 1) { btl_motion_queue_change_priority_count_001ED730(a, p, e, -1, 1);
    cnt++;
    } else { if (i != j) { off = ((p[0x3A] + j) & 7) * 16 + 0xA0;
    *(B16_001EE400 *)(p + off) = *(B16_001EE400 *)e;
    } j++;
    } } p[0x3B] -= cnt;
    btl_motion_queue_start_head_001ED898(a, p);
    } return cnt;
}

s32 btl_motion_queue_update_001EE538(s32 a, u8 *p) {
    s32 r = -1;
    u8 *e;
    s32 ok;
    s32 (*f)(u8 *, u8 *, s32, s32);
    s32 (*g)(s32, u8 *);
    if (*(s32 *)(p + 0x84) > 0) *(s32 *)(p + 0x84) -= btl_get_chr_motion_speed_001F0648(((u8 *(*)(s32))btl_get_chr_001C5200)(a), 0, *(s32 *)(p + 8), 0) / 128;
    if (*(s32 *)(p + 0x30) > 0) (*(s32 *)(p + 0x30))--;
    if (p[0x3B] && (f = *(s32 (**)(u8 *, u8 *, s32, s32))(p + 0x98)) != 0) { e = p + ((p[0x3A] & 7) * 16 + 0xA0);
    if (e[8] == 1) { g = *(s32 (**)(s32, u8 *))(p + 0x9C);
    ok = 1;
    if (g) ok = g(a, e);
    if (ok == 1) r = 3;
    } else r = f(p, e, e[9], 1);
    switch (r) { case 1: e[8] = r;
    btl_motion_queue_start_head_001ED898(a, p);
    break;
    case 0: case 2: p[0x3A] = (p[0x3A] + 1) & 7;
    p[0x3B]--;
    btl_motion_queue_change_priority_count_001ED730(a, p, e, -1, 1);
    case 3: btl_motion_queue_start_head_001ED898(a, p);
    break;
    } } return r;
}

s32 btl_update_all_queue_7c0_001EE6D8(void) {
    s32 i;
    for (i = 0;
    i < 0x1F;
    i++) btl_motion_queue_update_001EE538(i, ((u8 *(*)())btl_get_chr_001C5200)(i) + 0x7C0);
    return 0;
}

s32 btl_update_all_motion_queues_001EE720(void) {
    s32 buf;
    s32 sum = 0;
    s32 i;
    u8 *p;
    u8 *q;
    u8 *s;
    s32 v;
    for (i = 0;
    i < 31;
    i++) { p = ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
    q = p + 0xAE0;
    btl_motion_queue_update_001EE538(i, q);
    if (btl_is_chr_down_001F50E8(i, 0) != 0 || (q[0x70] == 0 && *(s32 *)(q + 0x30) == 0)) p[0x365] = 0;
    if (*(s8 *)(p + 0x4A) != 0) continue;
    if (q[0x3D] != 0) continue;
    if (q[0x3E] != 0) { if (btl_count_chr_pending_actions_001EF168(i, 1) != 0) goto skip;
    s = btl_get_chr_link_001C5360(i, (s32)&buf);
    if (*(s8 *)(s + 0x1B) == 0) { if (btl_is_chr_within_range_001DA010(i, 8, 10.0f) != 0 && ((s32 (*)(s32))btl_is_chr_command_started_001F2268)(buf) == 0 && btl_action_queue_check_chr_free_001F4B00(D_0036AFD0, buf, 0, 0) != 0) { p[0x1D]++;
    if (*(s8 *)(p + 0x1D) >= 3) { p[0x1D] = 0;
    p[0x1C] = 0;
    } } else p[0x1D] = 0;
    } if (*(s8 *)(p + 0x1C) == 0) btl_request_chr_motion_001EED48(i, 0xB, 1, 0x100, 0, 1, 1);
    } skip: if (q[0x3B] != 0) continue;
    v = *(s32 *)(q + 0x1C);
    if (((s32 (*)(s32, s32))btl_request_chr_reaction_100_001D6898)(i, v) != 0) continue;
    if (v == 0xFFFF) continue;
    sum += ((s32 (*)(s32, s32))btl_cancel_or_advance_command_001F2A48)(-1, i);
    btl_request_chr_motion_001EED48(i, v, 0, 0x100, 0, 1, 1);
    btl_chr_snap_target_to_ground_001C47D0(i, p);
    } return sum;
}

s32 btl_motion_queue_tick_pause_001EE918(s32 a, u8 *b) {
    s32 r = 0;
    s32 n = b[0x3B];

    if (n > 0 && *(s32 *)(b + 0x98) != 0 && b[(b[0x3A] & 7) * 0x10 + 0xA8] == 2) {
        r = *(s32 *)(b + 0x14);
        r++;
        *(s32 *)(b + 0x14) = r;
        if (r >= 2) {
            b[0x1A] = b[0x19];
        }
    }
    return r;
}

s32 btl_tick_all_queue_7c0_001EE970(void) {
    s32 i;
    for (i = 0;
    i < 0x1F;
    i++) btl_motion_queue_tick_pause_001EE918(i, ((u8 *(*)())btl_get_chr_001C5200)(i) + 0x7C0);
    return 0;
}

s32 btl_tick_all_queue_ae0_001EE9B8(void) {
    s32 i;
    for (i = 0;
    i < 0x1F;
    i++) btl_motion_queue_tick_pause_001EE918(i, ((u8 *(*)())btl_get_chr_001C5200)(i) + 0xAE0);
    return 0;
}

s32 btl_get_queue_7c0_head_001EEA00(s32 a, u8 *p) {
    u8 *q;
    if (!p) p = ((u8 *(*)(s32))btl_get_chr_001C5200)(a);
    q = p + 0x7C0;
    return (s32)(q + ((q[0x3A] & 7) * 16 + 0xA0));
}

s32 btl_get_queue_ae0_head_001EEA40(s32 a, u8 *p) {
    u8 *q;
    if (!p) p = ((u8 *(*)(s32))btl_get_chr_001C5200)(a);
    q = p + 0xAE0;
    return (s32)(q + ((q[0x3A] & 7) * 16 + 0xA0));
}

void stub_001EEA80(void) {
}

s32 btl_damage_queue_start_callback_001EEA88(u8 *p, u8 *a) {
    s32 r = 0;
    if (p) {
        u8 id = p[0x39];
        u8 *q = btl_get_chr_001C5200(id);
        s32 v;
        s32 res;
        btl_change_chr_state_motion_001D6F50(id, 0);
        btl_unit_stop_loop_motion_00200310(id);
        btl_off_chr_effect_1498_001D64B8(q);
        v = a[0xB];
        a = *(u8 **)(a + 4);
        *(s32 *)(p + 0x30) = 0;
        p[0x3F] = 0;
        p[0x3C] = 1;
        if (btl_chr_get_model_class_001C51D8(id) == 1) {
            btl_motion_request_clear_001C1DB8();
            if (*(s8 *)(q + 0x4B) == 1) {
                btl_motion_request_push_001C1DC8(3, id, 0x15, (s32)a);
                btl_motion_request_push_001C1DC8(2, 1, 0x14, (s32)a);
                btl_motion_request_push_001C1DC8(3, id, 0x14, (s32)a);
                btl_motion_request_push_001C1DC8(2, 0, 0x14, (s32)a);
            } else {
                btl_motion_request_push_001C1DC8(3, id, 0x15, (s32)a);
                btl_motion_request_push_001C1DC8(2, 1, 0x13, (s32)a);
                btl_motion_request_push_001C1DC8(3, id, 0x14, (s32)a);
                btl_motion_request_push_001C1DC8(2, 0, 0x13, (s32)a);
            }
            res = btl_motion_start_requests_001C2078(2, 0, id + 0x16, v, 0, 0);
        } else {
            s32 t = id + 0x16;
            btl_motion_request_clear_001C1DB8();
            btl_motion_request_push_001C1DC8(2, 1, t, (s32)a);
            btl_motion_request_push_001C1DC8(2, 1, 0x13, (s32)a);
            btl_motion_request_push_001C1DC8(2, 0, t, (s32)a);
            btl_motion_request_push_001C1DC8(2, 0, 0x13, (s32)a);
            res = btl_motion_start_requests_001C2078(2, 0, t, v, 0, 0);
        }
        if (res < 0) {
            btl_end_chr_state_2_001D9E70(id, 1);
            btl_set_chr_next_motion_001D9E58(q, 2);
        } else {
            r = 1;
        }
    }
    return r;
}

s32 btl_queue_check_callback_001EECB0(u8 *p, s32 a1, s32 a2) {
    s32 r = 0;
    if (p) { btl_get_chr_001C5200(p[0x39]);
    r = (u8)a2;
    if (r < 3) { if (r >= 0) { if (p[0x3C]) r = -1;
    } } } return r;
}

s32 btl_queue_can_start_callback_001EED10(s32 arg0, s8 *arg1) {
    s32 r = 1;
    if (arg1[0xD] == 0) { if (btl_is_chr_down_001F50E8(arg0, 0)) r = 0;
    } return r;
}

s32 btl_adjust_motion_id_001EF010(s32, s32, s32 *);
s32 btl_get_chr_linked_partner_001EEE60(s32);

s32 btl_request_chr_motion_001EED48(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) {
    s32 r = 0;
    u8 *p = ((u8 *(*)(s32))btl_get_chr_001C5200)(a);
    if (b >= 0) {
        s32 m = btl_adjust_motion_id_001EF010(a, b, &c);
        r = btl_motion_queue_request_001EDC50(a, p + 0xAE0, m, c, d, g, 0, e);
        b = btl_get_chr_linked_partner_001EEE60(a);
        if (b != 0xFF) {
            a = ((s32 (*)(s32))btl_get_chr_001C5200)(b);
            m = btl_adjust_motion_id_001EF010(b, m, &c);
            btl_motion_queue_request_001EDC50(b, (u8 *)a + 0xAE0, m, c, d, g, 0, e);
        }
    }
    return r;
}

typedef struct {
    u8 unk0[0x1A];
    u8 link;
    s8 flag1B;
    s8 flag1C;
    u8 unk1D;
    u8 list[4];
} Chr1EEE60;

s32 btl_get_chr_linked_partner_001EEE60(s32 a) {
    Chr1EEE60 *p;
    Chr1EEE60 *q;
    s32 i;
    u8 id;
    u8 r = 0xFF;

    p = (Chr1EEE60 *)btl_get_chr_001C5200(a);
    id = p->link;
    if (id != 0xFF) {
        q = (Chr1EEE60 *)btl_get_chr_001C5200(id);
        if (p->flag1B && q->flag1C) {
            r = id;
            for (i = 0; i < 4; i++) {
                if (p->list[i] == id) {
                    r = 0xFF;
                    break;
                }
            }
        }
    }
    return r;
}

s32 btl_request_partner_motion_001EEF00(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 r = 0;
    u8 id = ((u8 *(*)(s32))btl_get_chr_001C5200)(a0)[0x1A];
    u8 *p;
    if (id != 0xFF) { p = btl_get_chr_001C5200(id);
    if (a1 < 0) a1 = *(s32 *)(p + 0xC04);
    else *(s32 *)(p + 0xC04) = a1;
    if (a2 >= 0) *(s32 *)(p + 0xC0C) = a2;
    r = btl_request_chr_motion_001EED48(id, a1, a3, 0, 0, 1, 1);
    p += 0xAE0;
    btl_motion_queue_remove_by_priority_001EE2B0(id, p, 1, 0);
    btl_motion_queue_remove_by_priority_001EE2B0(id, p, 1, 1);
    } return r;
}

s32 btl_request_chr_motion_3e_001EEFE0(s32 arg0) {
    s32 r = btl_request_chr_motion_001EED48(arg0, 0x3E, 0, 0x100, 1, 1, 1);
    return r;
}

s32 btl_get_chr_stance_001F0998(s32 a, s32 *out);

s32 btl_adjust_motion_id_001EF010(s32 a, s32 b, s32 *c) {
    u8 *p = ((u8 *(*)(s32))btl_get_chr_001C5200)(a);
    s32 v = 0;
    u8 *q = p + 0x110;
    if (c) v = *c;
    switch (b) {
    case 2:
        if ((*(u32 *)(q + 0xDC) >> 2) & 1) {
            b = 0x3F;
        } else if (v == 0) {
            v = (btl_get_chr_stance_001F0998(a, 0) != 2) ? 0 : (s16)b;
        }
        break;
    case 7:
        if (*(s8 *)(p + 0x18)) b = 0xFFFF;
        break;
    }
    if (c) *c = v;
    return b;
}

s32 btl_remove_chr_motion_by_handle_001EF0D0(s32 a0, s32 a1, s32 a2) {
    s32 r = btl_motion_queue_remove_by_handle_001EE010(a0, ((u8 *(*)())btl_get_chr_001C5200)(a0) + 0xAE0, a1, a2);
    return r;
}

s32 btl_get_chr_motion_state_001EF120(u8 a, s32 b) {
    s32 r = btl_motion_queue_get_state_001ED650(a, btl_get_chr_001C5200(a) + 0xAE0, b);
    return r;
}

s32 btl_count_chr_pending_actions_001EF168(s32 a0, s32 m) {
    u8 *p = btl_get_chr_001C5200(a0);
    s32 r = p[0xB1D];
    u8 *t = p + 0xB4C;
    s32 i;
    for (i = 0;
    i < 8;
    i++) { if (!((m >> i) & 1)) r += t[i];
    } return r;
}

s32 btl_search_message_table_001E2038(s32, u8 *, s32, s32);

s32 btl_motion_queue_setup_callback_001EF1D0(u8 *a, u8 *b) {
    s32 p0;
    s32 p1;
    s32 p2;
    s32 p3;
    s32 ret = 0;
    if (a) {
        u8 id = a[0x39];
        u8 *p = btl_get_chr_001C5200(id);
        u8 *obj = *(u8 **)p;
        if (obj && !*(s8 *)(p + 0x4A)) {
            s32 v = *(s32 *)(b + 4);
            s32 x = *(s8 *)(b + 0xC);
            s32 r = btl_resolve_motion_id_001EFD20(p, v, &p0, &p1, &p2, &p3);
            s32 k;
            s32 n;
            s32 i;
            u8 *ids;
            ret = 1;
            if (btl_motion_table_test_200_001EF950(p, r)) k = 1;
            else k = btl_motion_table_test_400_001EF980(p, r) ? 2 : 0;
            chr_stop_motion_sequence_00117AB8(obj);
            chr_motion_set_by_group_00107718(obj, p1, r);
            n = btl_search_message_table_001E2038(id, p, r, *(s32 *)(a + 0x2C));
            if (p0) {
                chr_set_next_motion_blend_frames_0011A9F8(obj, 0);
                chr_set_motion_blend_frames_0011A900(obj, 0);
            } else {
                chr_set_next_motion_blend_frames_0011A9F8(obj, 0);
                chr_set_motion_blend_frames_0011A900(obj, n);
            }
            if (p3) btl_motion_table_reset_entry_001EFA38(id, v);
            if (p[0xA1]) {
                p[0xA1] = 0;
                btl_set_chr_override_100_001DA8C0(p);
            }
            ids = p + 0x1E;
            *(s32 *)(a + 4) = chr_seq_get_total_length_00107FC8(obj);
            a[0x19] = k;
            a[0x1B] = x;
            *(s32 *)(a + 8) = r;
            *(s32 *)(a + 0x28) = r;
            *(s32 *)(a + 0x10) = btl_get_chr_motion_length_raw_001EF470(id, r);
            *(s32 *)(a + 0xC) = btl_get_chr_motion_time_001EF4F8(id, r);
            for (i = 0; i < 4; i++) {
                u8 c = ids[i];
                if (c != 0xFF) {
                    u8 *q = btl_get_chr_001C5200(c);
                    if (*(s8 *)(q + 0x1C)) btl_motion_queue_setup_callback_001EF1D0(q + 0x7C0, b);
                }
            }
        }
    }
    return ret;
}

s32 return_one_001EF3F0(void) {
    return 1;
}

s32 btl_get_chr_current_motion_001EF3F8(s32 arg0) {
    return *(s32 *)(btl_get_chr_001C5200(arg0) + 0x7c8);
}

s32 btl_get_chr_active_motion_frame_001EF418(s32 arg0) {
    u8 a = arg0;
    s32 r = -1;
    u8 *q = (u8 *)btl_get_queue_7c0_head_001EEA00(a, btl_get_chr_001C5200(a));
    if (q[8] == 2) r = *(s16 *)(q + 0xE);
    return r;
}

s32 btl_get_chr_motion_length_raw_001EF470(s32 a, s32 b) {
    s32 r = 0;
    u8 *o = btl_get_chr_001C5200(a);
    s32 v = ((s32 (*)(u8 *, s32, s32, s32, s32, s32))btl_resolve_motion_id_001EFD20)(o, b, 0, 0, 0, 0);
    s32 t = *(s32 *)(o + 0x157C);
    if (t && v >= 0 && v < 0xFF) r = *(s16 *)((s32)t + (s32)(v << 1) + 2);
    return r;
}

s32 btl_get_chr_motion_time_001EF4F8(s32 a, s32 b) {
    u8 *p = ((u8 *(*)(s32))btl_get_chr_001C5200)(a);
    s32 v = btl_get_chr_motion_length_raw_001EF470(a, b);
    s32 d = btl_get_chr_motion_speed_001F0648(p, 0, b, 0);
    if (d) v = (v << 8) / d;
    return v;
}

s32 btl_get_chr_indexed_s16_546_001EF580(u8 *arg0) {
    arg0 += *(s8 *)(arg0 + 0x544) * 2;
    return *(s16 *)(arg0 + 0x546);
}

typedef struct { u8 pad[0x544]; s8 idx; u8 pad545; s16 arr[1]; } S_001EF598;

s32 btl_get_chr_move_half_time_001EF598(u8 *a) {
    S_001EF598 *p = (S_001EF598 *)a;
    s32 x = p->arr[p->idx];
    s32 y = btl_get_chr_motion_speed_001F0648(a, 0, 0x58, 0);
    if (y) x = (x << 8) / y;
    return x / 2;
}

s32 btl_check_motion_end_condition_001EF608(u8 *a, u8 *b, s32 c, s32 d) {
    s32 r = 0;
    u8 *t;
    s32 v;

    if (a != 0) {
        t = *(u8 **)btl_get_chr_001C5200(a[0x39]);
        if (t != 0) {
            r = c & 0xFF;
            v = chr_get_byte_81F_0011BFD0(t);
            switch (r) {
            case 2:
                if (chr_get_byte_762_0011EEB8(t) && *(s32 *)(a + 0x14) >= 2) {
                    if (v == *(s16 *)(b + 0xE) || *(s16 *)(b + 0xE) < 0) r = -1;
                }
                break;
            case 0:
            case 1:
                if (chr_get_byte_762_0011EEB8(t)) r = -1;
                break;
            }
            if (d != 0) *(s16 *)(b + 0xE) = v;
        }
    }
    return r;
}

s32 btl_init_chr_motion_table_001EF6F8(s32 id, u8 *p) {
    s32 i;
    for (i = 0xFF; i >= 0; i--) *(u16 *)(p + 0x8E0 + i * 2) = i;
    ((void (*)(s32, s32))btl_motion_table_reset_entry_001EFA38)(id, 1);
    ((void (*)(s32, s32))btl_motion_table_reset_entry_001EFA38)(id, 0xE);
    ((void (*)(s32, s32))btl_motion_table_reset_entry_001EFA38)(id, 0xF);
    btl_motion_table_apply_set_001EFB08(id, 0);
    if ((btl_is_chr_id_below_3_001C51C8(id) && *(s8 *)(p + 0xBE) != 0) || id == 0xD) btl_motion_table_set_2000_001EF910(p, 0x10, 1);
    btl_motion_table_set_100_001EF940(p, 0x10, 1);
    btl_motion_table_set_100_001EF940(p, 0x11, 1);
    btl_motion_table_set_100_001EF940(p, 0x12, 1);
    btl_motion_table_set_200_001EF970(p, 0x4A, 1);
    btl_motion_table_set_200_001EF970(p, 0x18, 1);
    btl_motion_table_set_200_001EF970(p, 0x19, 1);
    btl_motion_table_set_200_001EF970(p, 0x20, 1);
    btl_motion_table_set_200_001EF970(p, 0x21, 1);
    btl_motion_table_set_200_001EF970(p, 0x22, 1);
    btl_motion_table_set_200_001EF970(p, 0x23, 1);
    btl_motion_table_set_200_001EF970(p, 0x24, 1);
    btl_motion_table_set_400_001EF9A0(p, 0x48, 1);
    btl_motion_table_set_400_001EF9A0(p, 0x49, 1);
    return 0;
}

s32 btl_motion_table_test_flag_001EF880(u8 *arg0, s32 arg1, s32 arg2) {
    u16 *p = (u16 *)arg0;
    p += arg1 & (u32)0xFFFF00FF;
    return (*p & arg2) != 0;
}

typedef struct {
    u16 v[1];
} S_1EF8A8;

void btl_motion_table_set_flag_001EF8A8(void *p, s32 a, s32 b, s32 on) {
    S_1EF8A8 *t = (S_1EF8A8 *)p;
    a &= 0xFFFF00FF;
    if (on) {
        t->v[a] |= b;
    } else {
        t->v[a] &= ~b;
    }
}

s32 btl_motion_table_test_2000_001EF8F0(u8 *arg0, s32 arg1) {
    s32 r = btl_motion_table_test_flag_001EF880(arg0 + 0x8E0, arg1, 0x2000);
    return r;
}

void btl_motion_table_set_2000_001EF910(void *arg0, s32 arg1, s32 arg2) {
    btl_motion_table_set_flag_001EF8A8((u8 *)arg0 + 0x8E0, arg1, 0x2000, arg2);
}

s32 btl_motion_table_test_100_001EF920(u8 *arg0, s32 arg1) {
    s32 r = btl_motion_table_test_flag_001EF880(arg0 + 0x8E0, arg1, 0x100);
    return r;
}

void btl_motion_table_set_100_001EF940(void *arg0, s32 arg1, s32 arg2) {
    btl_motion_table_set_flag_001EF8A8((u8 *)arg0 + 0x8E0, arg1, 0x100, arg2);
}

s32 btl_motion_table_test_200_001EF950(u8 *arg0, s32 arg1) {
    s32 r = btl_motion_table_test_flag_001EF880(arg0 + 0x8E0, arg1, 0x200);
    return r;
}

void btl_motion_table_set_200_001EF970(void *arg0, s32 arg1, s32 arg2) {
    btl_motion_table_set_flag_001EF8A8((u8 *)arg0 + 0x8E0, arg1, 0x200, arg2);
}

s32 btl_motion_table_test_400_001EF980(u8 *arg0, s32 arg1) {
    s32 r = btl_motion_table_test_flag_001EF880(arg0 + 0x8E0, arg1, 0x400);
    return r;
}

void btl_motion_table_set_400_001EF9A0(void *arg0, s32 arg1, s32 arg2) {
    btl_motion_table_set_flag_001EF8A8((u8 *)arg0 + 0x8E0, arg1, 0x400, arg2);
}

static inline void set_001EF9B0(s32 o, s32 i, s32 v) { if ((u32)i < 0x101) *(u16 *)(o + (i << 1)) = v; }
s32 btl_motion_table_set_entry_001EF9B0(s32 a, s32 b, s32 c) {
    s32 r = 0;
    u8 id = a;
    if (btl_is_chr_id_001C5188(id)) {
        s32 o;
        r = 1;
        o = (s32)btl_get_chr_001C5200(id) + 0x8E0;
        b &= 0xFFFF00FF;
        set_001EF9B0(o, b, c);
    }
    return r;
}

s32 btl_motion_table_reset_entry_001EFA38(u8 a, u32 b) {
    s32 r = 0;
    u8 *p;
    u32 hi;
    s32 v;
    if (btl_is_chr_id_001C5188(a)) { p = btl_get_chr_001C5200(a) + 0x8E0;
    hi = b & 0xEF00;
    b &= 0xFFFF00FF;
    if (b <= 0x100) { v = b;
    r = 1;
    switch (v) { case 1: v = 0x10;
    break;
    case 14: v = 0x50;
    break;
    case 15: v = 0x51;
    break;
    } *(u16 *)((b << 1) + p) = v | hi;
    } } return r;
}

void btl_motion_table_apply_set_001EFB08(s32 a0, s32 a1) {
    s32 k;
    switch (a1) { case 0: btl_motion_table_set_entry_001EF9B0(a0, 2, 0x58);
    btl_motion_table_set_entry_001EF9B0(a0, 3, 0x59);
    btl_motion_table_set_entry_001EF9B0(a0, 4, 0x5A);
    btl_motion_table_set_entry_001EF9B0(a0, 5, 0x5B);
    btl_motion_table_set_entry_001EF9B0(a0, 6, 0x5D);
    btl_motion_table_set_entry_001EF9B0(a0, 0xC, 0x5A);
    btl_motion_table_set_entry_001EF9B0(a0, 0xD, 0x5B);
    break;
    case 1: btl_motion_table_set_entry_001EF9B0(a0, 2, 0x5C);
    break;
    case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: k = (a1 - 2) * 8;
    btl_motion_table_set_entry_001EF9B0(a0, 2, k + 0xB0);
    btl_motion_table_set_entry_001EF9B0(a0, 3, k + 0xB1);
    btl_motion_table_set_entry_001EF9B0(a0, 4, k + 0xB2);
    btl_motion_table_set_entry_001EF9B0(a0, 5, k + 0xB3);
    btl_motion_table_set_entry_001EF9B0(a0, 6, k + 0xB4);
    btl_motion_table_set_entry_001EF9B0(a0, 0xC, k + 0xB2);
    btl_motion_table_set_entry_001EF9B0(a0, 0xD, k + 0xB3);
    break;
    };
}

s32 btl_set_chr_queue_7c0_entry_mode_001EFCB0(s32 a0, s32 a1, s32 a2) {
    s32 r = btl_motion_queue_set_entry_mode_001EDA08(a0, ((u8 *(*)())btl_get_chr_001C5200)(a0) + 0x7C0, a1, a2);
    return r;
}

s32 btl_get_chr_word_7c0_001EFD00(s32 a) {
    return *(s32 *)(((u8 *(*)(s32))btl_get_chr_001C5200)(a) + 0x7C0);
}

s32 btl_resolve_motion_id_001EFD20(u8 *a, s32 b, s32 *p0, s32 *p1, s32 *p2, s32 *p3) {
    T_001EFD20 *tbl;
    s32 flags;
    s32 v0;
    s32 v1;
    s32 prev;
    s32 t;
    v0 = D_0036A918;
    flags = b & 0xFF00;
    b &= 0xFFFF00FF;
    prev = -1;
    v1 = *(s8 *)(a + 0x31);
    tbl = (T_001EFD20 *)(a + 0x8E0);
    while (prev != b) { prev = b;
    if ((u32)b < 0x101) b = tbl->e[b];
    flags |= b & 0xFF00;
    b &= 0xFFFF00FF;
    } if (p0) { if (flags & 0x8000) v0 = 1;
    *p0 = v0;
    } if (p1) { if (flags & 0x2000) v1 = 3;
    *p1 = v1;
    } if (p2) { t = flags & 0x100;
    *p2 = t != 0;
    } if (p3) { t = flags & 0x1000;
    *p3 = t != 0;
    } return b;
}

s32 btl_get_chr_queue_busy_mask_001EFDC8(s32 a0, s32 a1, s32 a2) {
    u8 id = a0;
    s32 r = 0;
    u8 *p = btl_get_chr_001C5200(id);
    u8 *q = btl_get_chr_head_command_001F1E98(id);
    p += 0xC10;
    if (a1 != 3) { r = a1 < p[0x15];
    if (a1 < p[0x16]) r |= 1;
    if (a1 < p[0x17] && p[0xE] && q[0xB] != 1) r |= 1;
    } if (a2 != 3 && a2 < p[0x18]) r |= 2;
    if (btl_is_chr_down_001F50E8(id, 0)) r |= 4;
    return r;
}

s32 btl_set_chr_pending_c25_001EFEA8(u8 arg0, s32 arg1) {
    u8 *p = btl_get_chr_001C5200(arg0);
    s32 r = p[0xC25];
    if (r == 0) p[0xC25] = arg1;
    return r;
}

u8 btl_take_chr_pending_c25_001EFEE0(u8 arg0) {
    u8 *p = btl_get_chr_001C5200(arg0);
    u8 r = p[0xC25];
    p[0xC25] = 0;
    return r;
}

s32 btl_command_queue_has_pending_001F0C08(s32, u8 *);
s32 btl_update_chr_position_from_model_001F0438(s32, u8 *);

s32 btl_request_chr_reaction_001EFF08(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    s32 ret = 0xFF;
    s32 done = 0;
    if (a2 != 0x12) {
        s32 cmd = -1;
        s32 kind = 0;
        s32 arg = 0;
        u8 *p;
        s32 tid;
        u8 *q;
        s32 st;
        s32 st2;
        a1 &= 0xFF;
        p = ((u8 *(*)(s32))btl_get_chr_001C5200)(a1);
        if (a6) {
            tid = *(s8 *)(p + 0xAD);
            q = ((u8 *(*)(s32))btl_get_chr_001C5200)(tid);
        } else {
            tid = a1;
            q = p;
        }
        st = btl_get_chr_queue_busy_mask_001EFDC8(tid, 0, 0);
        st2 = btl_get_chr_queue_busy_mask_001EFDC8(a1, 0, 0);
        if (p[0xC29]) st2 = 0;
        if (!(st2 & 0xFFFFFFFB) && !btl_command_queue_has_pending_001F0C08(a1, p + 0xC10)) {
            done = ((s32 (*)(s32, u8 *, s32, s32))btl_advance_chr_death_state_001F0210)(a1, p, a3, a4);
            if (tid != a1) done = 0;
            if (done) ret = a1;
        }
        if (!done) {
            s32 mode = 0;
            s32 bits = a5 & 8;
            s32 flag = bits != 0;
            s32 anim = *(s32 *)(q + 0xAE8);
            switch (a2) {
            case 1:
                cmd = 0x1E;
                kind = 3;
                arg = 0x100;
                break;
            case 2: case 7: case 10: case 17:
                if (anim == 2 && !q[0x41B]) {
                    cmd = 2;
                    kind = q[0xAF8];
                    arg = 0x100;
                }
                break;
            case 3:
                mode = 2;
                cmd = 0x17;
                kind = 4;
                arg = 0x100;
                break;
            case 4:
                mode = 2;
                cmd = 0x18;
                kind = 4;
                arg = 0x100;
                break;
            case 11:
                cmd = 0x3F;
                kind = 4;
                arg = 0x100;
                break;
            case 12:
                if (anim == 0x3F) {
                    cmd = 3;
                    kind = 4;
                    arg = 0x100;
                }
                break;
            case 5: case 8: case 13: case 14:
                mode = 2;
                if (flag) {
                    cmd = 0x19;
                } else {
                    cmd = !(a4 & 8) ? 0x1A : 0x1B;
                }
                kind = 4;
                arg = 0x100;
                break;
            case 6: case 15: case 16:
                cmd = flag ? 0x19 : 0x1B;
                mode = 2;
                kind = 4;
                arg = 0x100;
                break;
            }
            if (!(st & 0xFFFFFFFD)) {
                if (cmd >= 0 && !(a4 & 1)) {
                    btl_update_chr_position_from_model_001F0438(tid, q);
                    done = btl_request_chr_motion_001EED48(tid, cmd, kind, arg, 0, 1, a3);
                }
            } else {
                *(s32 *)(q + 0xB10) = mode;
            }
            if (done) ret = tid;
        }
    }
    return ret;
}

s32 btl_request_chr_reaction_self_001F01A0(s32 a0, s32 b) {
    u8 a = a0;
    s32 r = 0xFF;
    if (!btl_chr_is_defeated_001C7948(a)) r = btl_request_chr_reaction_001EFF08(a, a, b, 0, 0, 0, 1);
    return r;
}

s32 btl_enqueue_chr_event_001E3FA8(s32, s32);
s32 btl_update_chr_position_from_model_001F0438(s32, u8 *);

s32 btl_advance_chr_death_state_001F0210(s32 a0, u8 *p, s32 a2, s32 a3) {
    s32 ret = 0;
    s32 st = *(s8 *)(p + 0x152F);
    switch (st) {
    case 0:
        break;
    case 1:
        if (!(a3 & 2)) {
            u8 *b = D_0036A8D0;
            s32 cmd;
            s32 busy;
            s32 one;
            u32 flags;
            u8 *q;
            s32 v;
            p[0x152F] = 2;
            b[0x1B84] = a0;
            btl_chr_set_draw_flag_001C75A0(p, 4, 0);
            busy = 0;
            queue_cancel_by_byte10_00205D30(b + 0xE70, 1, a0);
            one = 1;
            cmd = 0xFFFF;
            btl_move_stop_unit_00200DB0(a0);
            q = p + 0x110;
            v = btl_is_enemy_id_001CDB20(a0);
            if (!v) {
                q[0x162] = 0;
                btl_recalc_chr_status_001DE838(a0, 0xFF, 1, 1);
            }
            /* The gotos and the always-true (p[0x98] >> 8) == 0 test (p[0x98] is a byte)
               keep the original block order; the test itself emits no code. */
            switch (p[0xBC]) {
            default:
                if (q[0x302] == 3) break;
                flags = *(u32 *)(q + 0xDC);
                if (!((flags >> 1) & 1)) goto other;
                goto call;
            case 4:
                if (*(s8 *)(p + 0x153A)) cmd = 0x23;
                if ((p[0x98] >> 8) == 0) goto done;
            call:
                busy = btl_enqueue_chr_event_001E3FA8(a0, st);
                goto done;
            other:
                if ((flags >> 10) & 1) {
                    one = 0;
                } else if (*(s8 *)(q + 0xE6) && v == 1) {
            case 5:
                    busy = btl_start_chr_cue_effect_001D9618(a0, p[0x98], 1);
                } else {
                    cmd = 0x15;
                    busy = btl_start_chr_cue_effect_001D9618(a0, p[0x98], st);
                }
                break;
            }
        done:
            if (cmd != 0xFFFF && !(a3 & 4)) {
                btl_update_chr_position_from_model_001F0438(a0, p);
                ret = btl_request_chr_motion_001EED48(a0, cmd, 5, 0x100, 1, 1, a2);
            } else if (!busy) {
                btl_end_chr_state_2_001D9E70(a0, one);
            }
        }
        break;
    default:
        ret = -2;
        break;
    }
    return ret;
}

s32 btl_chr_get_model_001C6300(u8 arg0);
s32 btl_is_chr_motion_58_to_5d_001F04D0(u8 arg0);
s32 btl_clamp_pos_to_field_001C4E80(s32 arg0, s32 *pos);
s32 btl_chr_warp_model_001C8238(s32 a0, s32 *b);

s32 btl_update_chr_position_from_model_001F0438(s32 a0, u8 *p) {
    s32 pos[4];
    u8 id = a0;
    s32 r = 1;
    if (*(s32 *)(p + 0x510) & 0x8000) {
        s32 h = btl_chr_get_model_001C6300(id);
        if (h) {
            if (btl_is_chr_motion_58_to_5d_001F04D0(id)) {
                ((void (*)(s32, s32, s32))chr_get_locator_position_0010B548)(h, 6, (s32)pos);
                r = btl_clamp_pos_to_field_001C4E80(id, pos);
                if (!r) btl_chr_warp_model_001C8238(id, pos);
            }
        }
    }
    return r;
}

s32 btl_is_chr_motion_58_to_5d_001F04D0(u8 arg0) {
    return (u32)(btl_get_chr_current_motion_001EF3F8(arg0) - 0x58) < 6;
}

s32 btl_reload_party_motion_files_001F04F8(void) {
    s32 i;
    s32 n = 0;
    s32 h;
    for (i = 0; i < 3; i++) { h = btl_get_job_table_value_001CA738(i);
    if (chr_data_cache_exist_00105810(h) == 2) { n++;
    btl_load_queue_push_001C15C0(0, i, i, h, 0, 0, 0);
    } if (!chr_mgrp_has_event_00107240(h, 3)) { n++;
    btl_load_queue_push_001C15C0(2, i, i, h, 3, 0, 0);
    } } return n;
}

void btl_request_party_vu_variants_001F05C8(void) {
    s32 i;
    for (i = 0;
    i < 3;
    i++) chr_vu_request_variants_001056E0(btl_get_job_table_value_001CA738(i));
}

void btl_remove_party_motion_group3_001F0608(void) {
    s32 i;
    for (i = 0;
    i < 3;
    i++) chr_mgrp_remove_event_00107230(btl_get_job_table_value_001CA738(i), 3);
}

s32 btl_get_chr_motion_speed_001F0648(u8 *p, s32 b, s32 c, s32 d) {
    u8 *q;
    s32 m = 8;
    q = btl_get_chr_001C5200(p[0x16]);
    if ((*(u32 *)(q + 0x1EC) >> 1) & 1) m = 0;
    else if (*(s8 *)(q + 0x1F6)) m = 0;
    else if (d && !(*(s32 *)(p + 0x510) & 0x2000) && *(s32 *)(p + 0xB10) > 0) m = 0;
    else if (*(s8 *)(q + 0x1F4)) m = 0x10;
    else if (*(s8 *)(q + 0x1F5)) { if ((u32)(c - 0x10) <= 0x1A) m = 4;
    } if (p[0xA0] == 1) d = *(u16 *)(p + 0xA2);
    else if (q[0xA0] == 1) d = *(u16 *)(q + 0xA2);
    else d = (*(u16 *)(q + 0x9C) * m) / 8;
    if (b) { p[0x9B] = m;
    if (d != *(u16 *)(p + 0x9E) && !*(s8 *)(p + 0x4A)) { if (*(u16 *)(p + 0x9E) == 0 && d) chr_tex_anim_set_slot_step_00121C20((u8 *)b, 1);
    if (*(u16 *)(p + 0x9E) && !d) chr_tex_anim_set_slot_step_00121C20((u8 *)b, 0);
    chr_set_motion_speed_00119780(b, d);
    *(u16 *)(p + 0x9E) = d;
    } } return d;
}

s32 btl_get_chr_stance_001F0998(s32 a, s32 *out);

s32 btl_change_chr_stance_001F07C0(s32 a, s32 b) {
    s32 n;
    s32 ret = 0;
    s32 x = 0xFFFF;
    s32 y = 0xFFFF;
    u8 *p = ((u8 *(*)(s32))btl_get_chr_001C5200)(a);
    u8 *q = p + 0x7C0;
    s32 v = btl_get_chr_stance_001F0998(a, &n);
    s32 flag;

    switch (b) {
    case 0:
        switch (v) {
        case 0:
            break;
        case 1:
            x = 0x1A;
            break;
        case 2:
            x = 0x4A;
            y = 0x1A;
            break;
        }
        break;
    case 1:
        switch (v) {
        case 0:
            x = 0x18;
            break;
        case 1:
            break;
        case 2:
            x = 0x4A;
            break;
        }
        break;
    case 2:
        if (v != 1) {
            if (v < 2) {
                x = v ? y : 0x48;
            }
        } else {
            x = 0x48;
        }
        break;
    }
    flag = 0;
    if (n == 0 || x != 0xFFFF || y != 0xFFFF) {
        flag = 1;
        btl_motion_queue_remove_all_001EE400(a, q, n);
    }
    p[0xB1F] = flag;
    if (x != 0xFFFF) {
        ret = btl_motion_queue_request_001EDC50(a, q, x, 0, 0, 0, 0, 0);
    }
    if (y != 0xFFFF) {
        btl_motion_queue_request_001EDC50(a, q, y, 0, 0, 0, 0, 0);
    }
    return ret;
}

s32 btl_get_chr_stance_001F0998(s32 a, s32 *out) {
    u8 id = a;
    s32 flag = 1;
    u8 *q = ((u8 *(*)(s32))btl_get_chr_001C5200)(id) + 0x7C0;
    s32 k = btl_get_chr_current_motion_001EF3F8(id);
    s32 v;

    v = *(s8 *)(q + 0x19);
    if (*(s32 *)(q + 0x14) >= 2) {
        if (k == 0x48 || k == 0x4A || k == 0x18 || k == 0x1A) {
            flag = 0;
        }
    } else {
        v = *(s8 *)(q + 0x1A);
    }
    if (out) {
        *out = flag;
    }
    return v;
}
