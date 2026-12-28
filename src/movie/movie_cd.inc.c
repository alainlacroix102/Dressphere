
s32 scr_native_check_001bba90_0016A690(s32 a) {
    s32 r = 5;
    if (cam_shake_is_active_001BBA90(atel_chr_get_effect_handle_00167740(a, 0, 0), 0)) r = 0;
    return r;
}

void scr_native_store_int_arg_0016A6D0(s32 arg0, s32 *arg1, s32 arg2) {
    *arg1 = atel_pop_int_0014A470(arg0, arg2);
}

s32 scr_native_check_001bbb00_0016A700(s32 arg0, s32 *arg1) {
    s32 r = 5;
    if (cam_view_shake_is_active_001BBB00(*arg1) != 0) r = 0;
    return r;
}

typedef struct { f32 v[4]; } Vec_0016AA20;
extern Vec_0016AA20 D_004B31E0[][33];

s32 movie_scr_get_vec_slot_0016A730(s32 a, s32 i) {
    s32 *q;
    if ((u32)i < 2) {
        s32 v;
        q = (s32 *)D_004B31E0[i];
        v = D_004B31D0[i];
        if (v < 3) return 0;
        *q = v;
    } else {
        q = (s32 *)atel_resolve_ptr_001482A8((u8 **)a, i);
    }
    return (s32)q;
}

s32 scr_native_call_001b6850_args_0016A7A0(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 r;
    s32 x;
    f32 f1;
    f32 f2;
    s32 t;
    r = atel_chr_get_effect_handle_00167740(a0, 0, 0);
    x = atel_pop_int_0014A470(a0, a2);
    f1 = atel_pop_float_0014A538(a0, a2);
    f2 = atel_pop_float_0014A538(a0, a2);
    t = movie_scr_get_vec_slot_0016A730(a0, atel_pop_int_0014A470(a0, a2));
    if (t) cam_set_spline_move_001B6850(r, a3, t, f2, f1, x);
    return r;
}

s32 scr_native_call_001b6850_mode1_0016A878(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = scr_native_call_001b6850_args_0016A7A0(arg0, arg1, arg2, 1);
    return r;
}

s32 scr_native_call_001b6850_mode0_0016A898(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = scr_native_call_001b6850_args_0016A7A0(arg0, arg1, arg2, 0);
    return r;
}

s32 scr_native_reset_slot_obj_on_0016A8B8(s32 arg0) {
    s32 r = atel_chr_get_effect_handle_00167740(arg0, 0, 0);
    movie_vec_slot_clear_0016A9D0(r, 1);
    return r;
}

s32 scr_native_push_slot_obj_1_0016A8F8(s32 arg0) {
    s32 r = atel_chr_get_effect_handle_00167740(arg0, 0, 0);
    movie_vec_slot_append_0016AA20(r, 1);
    return r;
}

s32 scr_native_reset_slot_obj_0_0016A938(s32 arg0) {
    s32 r = atel_chr_get_effect_handle_00167740(arg0, 0, 0);
    movie_vec_slot_clear_0016A9D0(r, 0);
    return r;
}

s32 scr_native_push_slot_obj_0_0016A978(s32 arg0) {
    s32 r = atel_chr_get_effect_handle_00167740(arg0, 0, 0);
    movie_vec_slot_append_0016AA20(r, 0);
    return r;
}

void movie_vec_slot_clear_all_0016A9B8(void) {
    D_004B31D0[0] = 0;
    D_004B31D0[1] = 0;
}

void movie_vec_slot_clear_0016A9D0(s32 a, s32 b) {
    if (cam_get_active_request_001B5D68(a) == a) { b &= 1;
    D_004B31D0[b] = 0;
    };
}


extern Vec_0016AA20 D_004B31E0[][33];

void movie_vec_slot_append_0016AA20(s32 a, s32 b) {
    s32 r = cam_get_active_request_001B5D68(a);
    if (r == a) {
        b &= 1;
        if (D_004B31D0[b] < 0x20) {
            s32 i;
            f32 *d;
            u8 *ent;
            s32 n;
            f32 *src;
            Vec_0016AA20 *e;

            n = D_004B31D0[b] + 1;
            D_004B31D0[b] = n;
            e = &D_004B31E0[b][n];
            ent = (r & 0xFF) * 0x1050 + D_00367600;
            src = (f32 *)(b * 0x750 + (s32)ent + 0x90);
            d = e->v;
            i = 2;
            do {
                *d++ = *src++;
            } while (--i >= 0);
            e->v[3] = math_angle_nearest_001B5850(0.0f, *(f32 *)(ent + 0xF14));
        }
    }
}

s32 scr_native_call_001b82e8_int_0016AB00(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 r = movie_scr_get_vec_slot_0016A730(a, atel_pop_int_0014A470(a, c));
    if (r) cam_add_clip_mesh_001B82E8(atel_chr_get_effect_handle_00167740(a, 0, 0), 0, r, x, 0.0f);
    return 0;
}

s32 scr_native_call_001b82e8_float_0016AB90(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    f32 fl = atel_pop_float_0014A538(a, c);
    s32 p = movie_scr_get_vec_slot_0016A730(a, atel_pop_int_0014A470(a, c));
    if (p) ((void (*)(s32, s32, s32, f32, s32))cam_add_clip_mesh_001B82E8)(atel_chr_get_effect_handle_00167740(a, 0, 0), 0, p, fl, x);
    return 0;
}

s32 scr_native_call_001b6bc8_0016AC38(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 r = movie_scr_get_vec_slot_0016A730(a, atel_pop_int_0014A470(a, c));
    if (r) cam_set_spline_static_001B6BC8(atel_chr_get_effect_handle_00167740(a, 0, 0), 1, r, x);
    return 0;
}

s32 scr_native_call_0030c840_0016ACC0(s32 a, s32 b, s32 c) {
    s16 v[4];
    v[0] = 1;
    v[3] = atel_pop_int_0014A470(a, c);
    v[2] = atel_pop_int_0014A470(a, c);
    v[1] = atel_pop_int_0014A470(a, c);
    kz_cam_link_task_0030C840(v);
    return 0;
}

void scr_native_get_vec3_0030bf68_0016AD30(s32 a, s32 unused, s32 c) {
    f32 buf[4];
    f32 *z = (f32 *)atel_resolve_ptr_001482A8((u8 **)a, atel_pop_int_0014A470(a, c));
    f32 *y = (f32 *)atel_resolve_ptr_001482A8((u8 **)a, atel_pop_int_0014A470(a, c));
    f32 *x = (f32 *)atel_resolve_ptr_001482A8((u8 **)a, atel_pop_int_0014A470(a, c));
    ((f32 (*)(f32 *))kz_cam_search_actor_view_0030BF68)(buf);
    *x = buf[0];
    *y = buf[1];
    *z = buf[2];
}

s32 scr_native_set_vec_0030c528_0016ADE0(s32 a, s32 b, s32 c) {
    f32 v[4];
    v[3] = 1.0f;
    v[2] = atel_pop_float_0014A538(a, c);
    v[1] = atel_pop_float_0014A538(a, c);
    v[0] = atel_pop_float_0014A538(a, c);
    kz_cam_set_seq_eye_0030C528(v);
    return 0;
}

s32 kz_cam_get_blend_point_0030C538(f32 *out, f32 t);

s32 scr_native_get_vec3_0030c538_0016AE50(s32 a, s32 b, s32 c) {
    f32 v[4];
    f32 f = atel_pop_float_0014A538(a, c);
    f32 *z = (f32 *)((s32 (*)(s32, s32))atel_resolve_ptr_001482A8)(a, atel_pop_int_0014A470(a, c));
    f32 *y = (f32 *)((s32 (*)(s32, s32))atel_resolve_ptr_001482A8)(a, atel_pop_int_0014A470(a, c));
    f32 *x = (f32 *)((s32 (*)(s32, s32))atel_resolve_ptr_001482A8)(a, atel_pop_int_0014A470(a, c));
    s32 r = kz_cam_get_blend_point_0030C538(v, f);
    *x = v[0];
    *y = v[1];
    *z = v[2];
    return r;
}

s32 scr_native_set_vec_0030c640_0016AF18(s32 a, s32 b, s32 c) {
    f32 v[4];
    v[3] = 1.0f;
    v[2] = atel_pop_float_0014A538(a, c);
    v[1] = atel_pop_float_0014A538(a, c);
    v[0] = atel_pop_float_0014A538(a, c);
    kz_cam_set_seq_at_0030C640(v);
    return 0;
}

void scr_native_get_vec3_0030bee0_0016AF88(s32 a, s32 unused, s32 c) {
    f32 v[4];
    f32 *x = (f32 *)atel_resolve_ptr_001482A8((u8 **)a, atel_pop_int_0014A470(a, c));
    f32 *y = (f32 *)atel_resolve_ptr_001482A8((u8 **)a, atel_pop_int_0014A470(a, c));
    f32 *z = (f32 *)atel_resolve_ptr_001482A8((u8 **)a, atel_pop_int_0014A470(a, c));
    ((f32 (*)(f32 *))kz_cam_get_search_angles_0030BEE0)(v);
*z = v[1]; *y = v[0]; *x = v[2];
}

s32 scr_native_set_float_0030b9d8_0016B038(s32 arg0, s32 arg1, s32 arg2) {
    kz_cam_set_height_ratio_0030B9D8(atel_pop_float_0014A538(arg0, arg2));
    return 0;
}

s32 scr_native_set_2floats_0030ba08_0016B060(s32 a, s32 b, s32 c) {
    f32 x = atel_pop_float_0014A538(a, c);
    f32 y = atel_pop_float_0014A538(a, c);
    kz_cam_set_range_ratio_0030BA08(0, x);
    kz_cam_set_range_ratio_0030BA08(1, y);
    return 0;
}

s32 scr_native_set_int_0030c650_0016B0D8(s32 arg0, s32 arg1, s32 arg2) {
    kz_cam_set_return_mode_0030C650(atel_pop_int_0014A470(arg0, arg2));
    return 0;
}

s32 scr_native_get_angles_deg_0016B100(s32 a, s32 b, s32 c) {
    f32 v[4];
    f32 *z = (f32 *)atel_resolve_ptr_001482A8((u8 **)a, atel_pop_int_0014A470(a, c));
    f32 *y = (f32 *)atel_resolve_ptr_001482A8((u8 **)a, atel_pop_int_0014A470(a, c));
    f32 *x = (f32 *)atel_resolve_ptr_001482A8((u8 **)a, atel_pop_int_0014A470(a, c));
    kz_cam_get_seq_angles_0030BE80((u8 *)v);
    *x = v[1] * 180.0f / 3.1415927f;
    *y = v[0] * 180.0f / 3.1415927f;
    *z = v[2];
    return 0;
}

f32 scr_native_get_float_0030be30_0016B1E8(void) {
    f32 r = kz_cam_get_seq_distance_0030BE30();
    return r;
}

f32 scr_native_get_float_0030be58_0016B208(void) {
    f32 r = kz_cam_get_seq_distance_xz_0030BE58();
    return r;
}

f32 scr_native_get_float_0030bcb0_0016B228(s32 arg0, s32 arg1, s32 arg2) {
    f32 r = kz_cam_get_actor_side_angle_0030BCB0(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

f32 scr_native_get_float_0030bca0_0016B250(void) {
    f32 r = kz_cam_get_fov_value_0030BCA0();
    return r;
}

s32 scr_native_auto_camera_off_0016B270(void) {
    kz_cam_disable_0030B8C0();
    printf(D_0047D9F8);
    return 1;
}

s32 scr_native_auto_camera_on_0016B2A0(void) {
    kz_cam_enable_0030B8B0();
    printf(D_0047DA10);
    return 0;
}

s32 scr_native_call_00308e20_3_0016B2D0(void) {
    s32 r = kz_cam_set_mode_00308E20(3);
    return r;
}

s32 scr_native_call_00308e20_1_0016B2F0(void) {
    s32 r = kz_cam_set_mode_00308E20(1);
    return r;
}

void *cri_get_build_date_0016B310(void) {
    return &D_0047DA28;
}

extern u8 D_0047DA40[];
extern u8 D_0047DA48[];
extern u8 D_0047DA80[];
extern u8 D_0047DA98[];
extern u8 D_0047DAA8[];

void movie_halt_error_0016B320(void *a, void *b, s32 c) {
    printf(D_0047DA40);
    printf(D_0047DA48);
    printf(D_0047DA48);
    printf(D_0047DA48);
    printf(D_0047DA48);
    printf(D_0047DA80, b, c);
    printf(D_0047DA98, a);
    printf(D_0047DAA8, cri_get_build_date_0016B310());
    printf(D_0047DA48);
    printf(D_0047DA48);
    printf(D_0047DA48);
    printf(D_0047DA48);
    debug_printf_log_flush_00175478();
    __asm__ volatile("break 0");
}

void stub_0016B400(void) {
}

s32 mem_alloc_movie_work_0016B408(void) {
    s32 r = op_spr_alloc(0x28F0);
    return r;
}

void mem_free_movie_work_0016B428(void) {
    op_spr_free(10480);
}

s32 movie_get_flag_0035f202_0016B430(void) {
    return D_0035F202;
}

void movie_set_flag_0035f202_0016B440(void) {
    D_0035F202 = 1;
}

void movie_set_state_4_0016B450(void) {
    D_0035F20C = 4;
}

typedef struct { s32 (*f0)(s32, void *, s32, s32); s32 p4; s32 (*f8)(s32); s32 pc; s32 (*f10)(s32); } Vt_16B460;

void movie_vtable_init_call_0016B460(void) {
    Vt_16B460 *t = (Vt_16B460 *)&D_005B7E28;
    t->f10(0x15);
    ((Vt_16B460 *)&D_005B7E28)->f0(0xC, &D_004B5660, 0, 0);
    t->f8(0);
}

void filesystem_mode_init_0016B4C0(s32 a) {
    task_group_table_clear_0017A028();
    sceCdInitEeCB(0x1E, D_004B3660, 0x2000);
    movie_cd_call_00323b10_0016CB10((s32)movie_cd_set_stream_cb_0016CAE8);
    printf(D_0047DAB8);
    if (tk_sys_get_debug_build_flag_0031C610() == 1) { if (!a) mscd_init_001741B8(0);
    else mscd_init_001741B8(1);
    if (tk_sys_get_debug_enable_flag_0031C620()) btl_setup_data_paths_001BD0D0();
    printf(D_0047DAD8, a);
    } else { mscd_init_001741B8(1);
    printf(D_0047DAF8);
    } movie_vtable_init_call_0016B460();
}

extern u8 D_0035F1E4;
extern s32 D_004B3648;
extern s32 D_004B364C;
extern u8 D_0047DB18[];
void func_20878E0(void);
void tex_anim_slot_init_all_0016DD98(void);

void movie_init_0016B588(void) {
    D_0035F1E8 = 0;
    D_0035F204 = 0;
    D_004B3640 = 0;
    D_004B3644 = 0;
    D_004B3648 = 0;
    D_004B364C = 0;
    D_004B3658 = 0;
    D_004B365C = 0;
    D_0035F20C = 0;
    D_0035F210 = 0;
    D_0035F1E4 = 0;
    if (tk_sys_get_debug_enable_flag_0031C620()) func_20878E0();
    tex_anim_slot_init_all_0016DD98();
    printf(D_0047DB18);
}

void stub_0016B618(void) {
}

void stub_0016B620(void) {
}

void movie_set_flag_0035f210_0016B628(s32 arg0) {
    if (arg0) D_0035F210 = 3;
    else D_0035F210 = 0;
}

void movie_tick_0016B648(void) {
    s32 m;
    D_0035F202 = 0;
    mscd_call_021a6a8_if_flag_00172868();
    movie_tex_anim_tick_0016DE40();
    m = D_0035F20C;
    if (m == 0) return;
    if (m == 1) return;
    if (m == 2) { if (D_0035F204) (*(void (**)(void))D_0035F214)();
    };
}

s32 movie_alloc_cb_0016B6B0(s32 arg0) {
    s32 r = mem_alloc_named_00126F68(arg0, 6, (s32)D_0047DB38, 0x303);
    return r;
}

void movie_free_cb_0016B6D8(s32 arg0) {
    mem_free_00127188(arg0, 6);
}

void stub_0016B6E0(void) {
}

void movie_cb_call_0021a368_0016B6E8(void) {
    stub_0021A368();
}

void movie_cb_call_0021a3c0_0016B6F0(void) {
    movie_update_windows_0021A3C0();
    movie_draw_frame_0021A410();
}

void stub_0016B710(void) {
}

void movie_state_update_0016B718(void) {
    s32 st;
    s32 r;
    u8 *p;
    if (D_0035F210 == 3) func_2089E88();
    switch (D_0035F20C) {
    case 2:
        break;
    case 4:
        st = D_0035F1E0;
        if (st == 0) {
            ((void (*)(s32, s32))gfx_set_video_mode_flag_00100400)(4, 0);
            D_0035F1E0 = 1;
        } else if (st == 1) {
            movie_init_window_system_0021A370();
            p = D_0035F880;
            *(void **)(p + 0x30) = snd_get_buffer_D54F0CC_00255558;
            *(void **)(p + 0x14) = movie_alloc_cb_0016B6B0;
            *(void **)(p + 0x18) = movie_free_cb_0016B6D8;
            ((void (*)(s32))*(void **)(p + 0x1C))(0x1F);
            ((void (*)(void))*(void **)D_0035F880)();
            ((void (*)(u8 *, s32))*(void **)(p + 4))(D_0047DB48, D_004B5660);
            D_0035F1E0 = 2;
            ((void (*)(void *, void *, void *))*(void **)(p + 0x20))(movie_cb_call_0021a368_0016B6E8, movie_cb_call_0021a3c0_0016B6F0, stub_0016B710);
            ((void (*)(void *))*(void **)(p + 0x24))(stub_0016B6E0);
        } else if (st == 2) {
            u8 *q = D_0035F880;
            r = ((s32 (*)(void))*(void **)(q + 0xC))();
            if (r == 3) {
                movie_term_window_system_0021A668();
                ((void (*)(void))*(void **)(q + 0x10))();
                if (tk_sys_get_video_mode_0031C720() != 1) r = st;
                sceGsResetGraph(0, 1, (s16)r, 0);
                ((void (*)(s32, s32))gfx_set_video_mode_flag_00100400)(0, 0);
                D_0035F20C = 0;
                D_0035F1E0 = 0;
            }
        }
        break;
    }
    mscd_call_task_hook_00174FC0();
}

void stub_0016B8D8(void) {
}

void movie_buff_set_flags_0016B8E0(s32 a) {
    if (!D_004B3640) movie_halt_error_0016B320(D_0047DB58, D_0047DB38, 0x3BF);
    *(s32 *)(D_004B3644 + 0x505C0) |= a;
}

void movie_buff_clear_flags_0016B940(s32 a) {
    if (!D_004B3640) movie_halt_error_0016B320(D_0047DB58, D_0047DB38, 0x3C4);
    *(s32 *)(D_004B3644 + 0x505C0) &= ~a;
}

void movie_end_release_0016B9A8(void) {
    if (D_004B3640 == 0) movie_halt_error_0016B320(D_0047DB58, D_0047DB38, 0x3C9);
    D_004B3640 = 0;
    if (D_004B3658) { D_004B3658 = 0;
    D_004B365C = 0;
    } ((void (**)(void))D_0035F214)[1]();
    D_0035F214 = 0;
    D_0035F1E8 = 0;
    D_0035F20C = 0;
    D_004B3644 = 0;
}

void movie_camera_end_full_0016BA38(void) {
    if (D_0035F200) D_0035F200 = 0;
    if (D_004B3644) { D_004B3644[0x5076D] = 0;
    if (*(s8 *)(D_004B3644 + 0x50773)) map_clear_flags_001839B0(0x800);
    } if (D_0035F201) { printf(D_0047DB70);
    ((void (*)(s32, s32, s32, s32, s32, s32))cam_set_external_matrices_001B97E0)(0, 0, 0, 0, 0, 0);
    D_0035F201 = 0;
    };
}

void movie_camera_end_0016BAD8(void) {
    if (D_0035F201) { if (D_004B3644) D_004B3644[0x5076D] = 0;
    printf(D_0047DB70);
    ((void (*)(s32, s32, s32, s32, s32, s32))cam_set_external_matrices_001B97E0)(0, 0, 0, 0, 0, 0);
    D_0035F201 = 0;
    };
}

void vec_clear2_0016BB48(s32 *arg0) {
    arg0[0] = 0;
    arg0[1] = 0;
}

void stub_0016BB58(void) {
}

s32 return_zero_0016BB60(void) {
    return 0;
}

s32 return_zero_0016BB68(void) {
    return 0;
}

s32 movie_get_0035f208_0016BB70(void) {
    return D_0035F208;
}

s32 return_zero_0016BB80(void) {
    return 0;
}

s32 return_zero_0016BB88(void) {
    return 0;
}

s32 return_zero_0016BB90(void) {
    return 0;
}

s32 return_zero_0016BB98(void) {
    return 0;
}

s32 return_zero_0016BBA0(void) {
    return 0;
}

void stub_0016BBA8(void) {
}

s32 return_zero_0016BBB0(void) {
    return 0;
}

void stub_0016BBB8(void) {
}

s32 return_zero_struct_arg_0016BBC0(s32 a, s32 b, S68 c) {
    return 0;
}

s32 return_zero_0016BC88(void) {
    return 0;
}

s32 return_zero_0016BC90(void) {
    return 0;
}

void stub_0016BC98(void) {
}

s32 return_zero_0016BCA0(void) {
    return 0;
}

void stub_0016BCA8(void) {
}

s32 return_zero_0016BCB0(void) {
    return 0;
}

void stub_0016BCB8(void) {
}

s32 return_zero_0016BCC0(void) {
    return 0;
}

void stub_0016BCC8(void) {
}

void stub_0016BCD0(void) {
}

void stub_0016BCD8(void) {
}

void stub_0016BCE0(void) {
}

void stub_0016BCE8(void) {
}

s32 return_zero_0016BCF0(void) {
    return 0;
}

s32 return_zero_0016BCF8(void) {
    return 0;
}

void stub_0016BD00(void) {
}

s32 return_zero_0016BD08(void) {
    return 0;
}

s32 return_zero_struct_arg_0016BD10(s32 a, s32 b, S68 c) {
    return 0;
}

void stub_0016BDD8(void) {
}

s32 movie_get_buffer_size_0016BDE0(void) {
    return 0xF71C0;
}

void stub_0016BDF0(void) {
}

void stub_0016BDF8(void) {
}

s32 return_zero_0016BE00(void) {
    return 0;
}

void stub_0016BE08(void) {
}

void stub_0016BE10(void) {
}

s32 return_zero_0016BE18(void) {
    return 0;
}

s32 return_zero_struct_arg_0016BE20(s32 a, s32 b, S68 c) {
    return 0;
}

void ptr_store_zero_0016BEE8(s32 arg0, s32 *arg1) {
    *arg1 = 0;
}

s32 return_zero_0016BEF0(void) {
    return 0;
}

s32 return_zero_struct_arg_0016BEF8(s32 a, s32 b, S68 c) {
    return 0;
}

s32 movie_is_active_0016BFC0(void) {
    return D_004B3640 != 0;
}

s32 return_zero_0016BFD0(void) {
    return 0;
}

extern u8 D_00197C00[];

void movie_font_expand_glyph_0016BFD8(s32 a0, s32 a1) {
    u8 *dst;
    s32 n;
    u8 *src;
    s32 i;
    s32 j;
    u8 bits;
    u8 mask;
    src = D_00197C00 + (a1 - 0x20) * 16;
    dst = (u8 *)a0;
    n = 0;
    for (i = 0; i < 16; i++) {
        bits = *src++;
        mask = 0x80;
        for (j = 0; j < 8; j++) {
            if (mask & bits) {
                dst[n + 0] = 0xFF;
                dst[n + 1] = 0xFF;
                dst[n + 2] = 0xFF;
                dst[n + 3] = 0x80;
                dst[n + 4] = 0xFF;
                dst[n + 5] = 0xFF;
                dst[n + 6] = 0xFF;
                dst[n + 7] = 0x80;
            } else {
                dst[n + 0] = 0;
                dst[n + 1] = 0;
                dst[n + 2] = 0;
                dst[n + 3] = 0;
                dst[n + 4] = 0;
                dst[n + 5] = 0;
                dst[n + 6] = 0;
                dst[n + 7] = 0;
            }
            n += 8;
            mask >>= 1;
        }
    }
}

void movie_call_hook_0035f540_0016C098(void) {
    ((void (*)(void))D_0035F540)();
}

void scr_native_read_two_ints_0016C0C0(s32 a, s32 *b, s32 c) {
    s32 r = tk_snd_is_busy_update_wrapper_00317D38();
    s32 x;
    if (r) { printf(D_0047DB90);
    printf(D_0047DBA8, r);
    printf(D_0047DB90);
    } { s32 y;
    x = atel_pop_int_0014A470(a, c);
    y = atel_pop_int_0014A470(a, c);
    b[0] = x;
    b[1] = y;
    };
}

s32 scr_native_wait_snd_read_0016C160(void) {
    if (tk_snd_is_busy_update_wrapper_00317D38()) return 0;
    ((void (*)(s32, s32))gfx_set_video_mode_flag_00100400)(4, 0);
    return 1;
}

s32 scr_native_movie_open_0016C198(s32 a, s32 *b) {
    u8 *g = D_005B7E28;
    u8 *p = D_0035F880;
    s32 i = b[1];
    s32 v;
    ((void (*)(s32))*(void **)(g + 0x10))(0x15);
    movie_init_window_system_0021A370();
    *(void **)(p + 0x30) = snd_get_buffer_D54F0CC_00255558;
    *(void **)(p + 0x14) = movie_alloc_cb_0016B6B0;
    *(void **)(p + 0x18) = movie_free_cb_0016B6D8;
    ((void (*)(s32))*(void **)(p + 0x1C))(0x1F);
    ((void (*)(void))*(void **)D_0035F880)();
    ((void (*)(void *, void *, void *))*(void **)(p + 0x20))(movie_cb_call_0021a368_0016B6E8, movie_cb_call_0021a3c0_0016B6F0, stub_0016B710);
    ((void (*)(void *))*(void **)(p + 0x24))(stub_0016B6E0);
    v = (&D_004B5660)[i];
    if (*(s32 *)(g + 0x18) == 0 && !D_00473A58) {
        ((void (*)(s32, s32))*(void **)(p + 4))(((s32 (*)(s32))*(void **)(g + 0x58))(i), v);
    } else {
        u8 *h = D_005B7E28;
        s32 x = ((s32 (*)(s32))*(void **)(h + 4))(i);
        u8 *q = D_0035F880;
        ((void (*)(s32, s32))*(void **)(q + 8))(x, v);
    }
    return 0;
}

void stub_0016C2E8(void) {
}

s32 return_five_0016C2F0(void) {
    return 5;
}

typedef struct {
    s32 w[26];
} Func0016C2F8Args;

s32 scr_native_movie_stop_0016C2F8(s32 a, s32 b, Func0016C2F8Args c) {
    u8 *p;
    movie_term_window_system_0021A668();
    p = D_0035F880;
    ((void (*)(void))*(void **)(p + 0x10))();
    ((void (*)(s32, s32))gfx_set_video_mode_flag_00100400)(0, 0);
    return 0;
}

void stub_0016C3F8(void) {
}

s32 scr_native_movie_wait_0016C400(void) {
    return ((s32 (*)(void))D_0035F88C)() == 3 ? 5 : 0;
}

s32 return_zero_struct_arg_0016C430(s32 a, s32 b, S68 c) {
    return 0;
}

s32 scr_native_call_hook_0035f8b4_0016C4F8(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    ((void (*)(s32, s32))D_0035F8B4)(y, x);
    return 0;
}

s32 scr_native_call_hook_0035f8b8_0016C560(s32 a, s32 b, s32 c) {
    s32 r = atel_pop_int_0014A470(a, c);
    (*(void (**)(s32))&D_0035F8B8)(r);
    return 0;
}

void *get_addr_0035f370_0016C598(void) {
    return &D_0035F370;
}

void movie_cd_clear_stream_cb_0016C5A8(void) {
    D_004B5728 = 0;
    D_004B572C = 0;
}

extern u8 D_0047DBC0[];
extern u8 D_0047DBD8[];
extern u8 D_0047DBF0[];

s32 movie_cd_check_tray_0016C5C0(u8 *e) {
    s32 x;

    if (*(s8 *)(e + 0x5075D)) return 0;
    x = sceCdStatus();
    if (x == 1) {
        D_004B5718 = x;
        printf(D_0047DBC0);
        while (1) {
            if (sceCdDiskReady(1) == 2 && sceCdStatus() != 1) {
                printf(D_0047DBD8);
                return 0;
            }
            mscd_set_flag_0035f4fc_00172730(1);
            stub_0016FE90();
            stub_0016FE98();
        }
    }
    printf(D_0047DBF0, x);
    return 1;
}

extern u8 D_0047DBC0[];
extern u8 D_0047DBD8[];
extern u8 D_0047DBF0[];

s32 movie_cd_wait_tray_0016C690(s32 a) {
    s32 v = sceCdStatus();
    if (v == 1) {
        printf(D_0047DBC0);
        for (;;) {
            if (sceCdDiskReady(1) == 2 && sceCdStatus() != 1) {
                printf(D_0047DBD8);
                return 0;
            }
            mscd_set_flag_0035f4fc_00172730(1);
            if (a == 0) {
                ffx_wait_vsync_00315440(0);
            } else {
                stub_0016FE90();
            }
        }
    }
    printf(D_0047DBF0, v);
    return 1;
}

extern s32 D_004B5708;
extern s32 D_004B570C;
extern s32 D_004B5710;
extern s32 D_004B5714;
extern u8 *D_004B571C;
extern u8 *D_004B5720;
extern u8 *D_004B5724;
extern u8 D_0047DC00[];
extern u8 D_0047DC10[];
extern u8 D_0047DC20[];
extern u8 D_0047DC50[];
extern u8 D_0047DC70[];
extern u8 D_0047DC90[];
s32 hdd_file_read_001771E8();
s32 movie_cd_check_tray_0016C5C0();
void movie_cd_read_sectors_0016C760(s32 a, s32 b, u8 *c, u8 *d, u8 *e) {
    s32 i;
    s32 n;

    D_004B571C = c;
    D_004B5724 = d;
    D_004B5708 = a;
    D_004B5710 = b;
    if (D_004B5718 == 0) {
        n = D_004B570C + D_004B5714;
        if (a == n - 1) {
            FlushCache(0);
            __builtin_memcpy(c, D_004B5720, 0x800);
            c += 0x800;
            b--;
            a++;
        }
    }
    D_004B5714 = b;
    D_004B5718 = 1;
    D_004B570C = a;
    if (*(s8 *)(e + 0x5075D)) {
        {
            s32 x = *(s32 *)(e + 0x50544);
            *(s32 *)&D_004B5720 = (s32)c + ((b - 1) << 11);
            if (x < 0) movie_halt_error_0016B320(D_0047DC00, D_0047DC10, 0xC4);
        }
        ((void (*)(s32, u8 *, s32, s32, s32))hdd_file_read_001771E8)(a, c, b << 11, *(s8 *)(e + 0x50764), *(s32 *)(e + 0x50544));
        return;
    }
    mscd_set_flag_0035f4fc_00172730(0);
    while (1) {
        for (i = 0; i < 0x3C; i++) {
            if (sceCdDiskReady(1) == 2) {
                movie_cd_clear_stream_cb_0016C5A8();
                D_004B5720 = c + ((b - 1) << 11);
                D_004B5728 = 0;
                if (D_004B572C == 0) {
                    if ((s32)c & 0x3F) printf(D_0047DC20, c);
                    FlushCache(0);
                    if (sceCdRead(a, b, (s32)c, d) == 1) return;
                }
                printf(D_0047DC50);
                mscd_set_flag_0035f4fc_00172730(2);
            }
            ((void (*)(u8 *))movie_cd_check_tray_0016C5C0)(e);
            stub_0016FE90();
            stub_0016FE98();
        }
        printf(D_0047DC70);
        printf(D_0047DC90);
        sceCdBreak();
        stub_0016FE90();
        stub_0016FE98();
    }
}

s32 movie_cd_sync_read_0016CCD8(s32, u8 *);

s32 movie_cd_read_bytes_sync_0016CA78(s32 a, s32 size, u8 *b, u8 *p) {
    s32 n = size / 0x800;
    if (size & 0x7FF) n++;
    D_004B5718 = 1;
    movie_cd_read_sectors_0016C760(a, n, b, D_0035F370, p);
    movie_cd_sync_read_0016CCD8(0, p);
    return 1;
}

void movie_cd_set_stream_cb_0016CAE8(s32 arg0) {
    D_004B5728 = arg0;
    D_004B572C = sceCdGetError(arg0);
}

s32 movie_cd_call_00323b10_0016CB10(s32 arg0) {
    s32 r = sceCdCallback(arg0);
    return r;
}

s32 movie_cd_get_read_status_0016CB30(void) {
    s32 r = D_004B572C;
    if (!r) {
        return D_004B5728 != 1 ? -1 : 0;
    }
    return r;
}
__asm__(".balign 8");

extern u8 D_0047DCA0[];
extern s32 D_004B5708;
extern s32 D_004B570C;
extern s32 D_004B5710;
extern s32 D_004B5714;
s32 hdd_file_open_seek_00177228(s32, s64);

s32 movieOpenCd(u8 *e) {
    s32 *d;

    printf(D_0047DCA0, *(s8 *)(e + 0x5075D));
    D_004B5704 = 0;
    D_004B5708 = 0;
    D_004B570C = 0;
    D_004B5710 = 0;
    D_004B5714 = 0;
    D_004B5718 = 1;
    movie_cd_clear_stream_cb_0016C5A8();
    d = &D_004B56E0;
    d[0] = *(s32 *)(e + 0x506E4);
    d[1] = *(s32 *)(e + 0x506E8);
    if (*(s8 *)(e + 0x5075D)) return hdd_file_open_seek_00177228(*(s8 *)(e + 0x50764), *(s32 *)(e + 0x506E4));
    return 1;
}

s32 movie_cd_read_stream_0016CC08(s32 x, s32 b, s32 *c, s32 d) {
    s32 n;
    s32 y;
    if (D_004B5704) { *c = 0x800 - D_004B5704;
    y = x + 0x800;
    D_004B56E0--;
    x = y - D_004B5704;
    } else *c = 0;
    n = x / 0x800;
    if (x & 0x7FF) { D_004B5704 = 0x800 - (x - (n << 11));
    n++;
    } else D_004B5704 = 0;
    ((void (*)(s32, s32, s32, u8 *, s32))movie_cd_read_sectors_0016C760)(D_004B56E0, n, b, D_0035F370, d);
    D_004B56E0 += n;
    return 1;
}

extern s32 D_004B5708;
extern s32 D_004B5710;
extern u8 *D_004B571C;
extern u8 D_0035F378[];
extern u8 D_0047DCC0[];
extern u8 D_0047DCE0[];
extern u8 D_0047DD08[];
extern u8 D_0047DD18[];
s32 movie_cd_check_tray_0016C5C0();
void movie_show_sync_wait_0016E070();
s32 sceIoctl(s32, s32, void *);

s32 movie_cd_sync_read_0016CCD8(s32 a, u8 *p) {
    s32 stat;
    s32 shown;
    s32 i;
    s32 r;
    s32 count;

    count = 0;
    shown = 0;
    if (*(s8 *)(p + 0x5075D)) {
        while (1) {
            sceIoctl(*(s32 *)(p + 0x50544), 1, &stat);
            if (stat == 0) {
                D_004B5718 = 0;
                return 1;
            }
            stub_0016FE90();
            if (a) stub_0016FE98();
        }
    }
    while (1) {
        for (i = 0; i < 0x96; i++) {
            r = movie_cd_get_read_status_0016CB30();
            if (r == 0) {
                D_004B5718 = 0;
                printf(D_0047DCC0, count);
                return 1;
            }
            if (r != -1) {
                movie_cd_clear_stream_cb_0016C5A8();
                i = 0;
                D_004B5718 = 1;
                printf(D_0047DCE0);
                movie_cd_check_tray_0016C5C0(p);
                movie_cd_read_sectors_0016C760(D_004B5708, D_004B5710, D_004B571C, D_0035F378, p);
            }
            if (shown == 0) {
                shown = 1;
                printf(D_0047DD08);
            }
            stub_0016FE90();
            count++;
            if (a) {
                stub_0016FE98();
                movie_show_sync_wait_0016E070();
            }
        }
        printf(D_0047DD18);
        movie_cd_read_sectors_0016C760(D_004B5708, D_004B5710, D_004B571C, D_0035F378, p);
    }
}

s32 movie_cd_is_busy_0016CEB0(u8 *p) {
    if (*(s8 *)(p + 0x5075D)) return D_004B5718;
    if (movie_cd_get_read_status_0016CB30()) return 1;
    D_004B5718 = 0;
    return 0;
}
