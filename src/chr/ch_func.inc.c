
f32 chr_get_vertical_velocity_00116B60(u8 * a) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x9, D_00479F40, ra);
    } chr_history_record_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x9, 0, ra);
    } return *(f32 *)((u8 *)a + 0x530);
}

f32 chr_add_vertical_velocity_00116C10(u8 * a, f32 b) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0xE, D_00479F40, ra);
    } chr_history_record_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0xE, 0, ra);
    } return *(f32 *)((u8 *)a + 0x530) += b;
}

void chr_invalidate_map_triangle_00116CD8(u8 *a) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x13, D_00479F40, ra);
    } chr_history_record_00105660(a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x13, 0, ra);
    } *(s16 *)(a + 0x852) = -1;
}

f32 chr_get_floor_height_00116D90(s32 a) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x18, D_00479F40, ra);
    } chr_history_record_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x18, 0, ra);
    } return *(f32 *)((u8 *)a + 0x178);
}

typedef struct {
    u64 lo;
    u64 hi;
} Pos116E40;

void chr_set_position_xz_00116E40(s32 a, f32 x, f32 z) {
    u8 *o = (u8 *)a;
    SAVE_RA(D_00358EAC);
    if (o == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x1D, D_00479F40, ra);
    } chr_history_record_00105660(o);
    if (*(u16 *)(*(u8 **)(o + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x1D, 0, ra);
    } *(f32 *)(o + 0x10) = x;
    *(f32 *)(o + 0x18) = z;
    *(Pos116E40 *)(o + 0x20) = *(Pos116E40 *)(o + 0x10);
    *(s16 *)(o + 0x852) = -1;
    *(u64 *)(o + 0x1A8) |= (u64)1 << 57;
}

void chr_set_skip_next_position_flag_00116F38(void) {
    D_003546D0 = 1;
}

void chr_set_position_00116F48(u8 *a, f32 x, f32 y, f32 z) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x2B, D_00479F40, ra);
    } chr_history_record_00105660(a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x2B, 0, ra);
    } if (D_003546D0 != 0) {
        D_003546D0 = 0;
    } else {
        *(f32 *)(a + 0x10) = x;
        *(f32 *)(a + 0x14) = y;
        *(f32 *)(a + 0x18) = z;
        *(Q16 *)(a + 0x20) = *(Q16 *)(a + 0x10);
        *(s16 *)(a + 0x852) = -1;
        ((BF1A8 *)(a + 0x1A8))->b57 = 1;
    }
}

void chr_get_position_00117068(u8 *a, f32 *x, f32 *y, f32 *z) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x39, D_00479F40, ra);
    } chr_history_record_00105660(a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x39, 0, ra);
    } if (x) *x = *(f32 *)(a + 0x10);
    if (y) *y = *(f32 *)(a + 0x14);
    if (z) *z = *(f32 *)(a + 0x18);
}

void chr_set_speed_00117160(u8 * a, f32 fb) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x48, D_00479F40, ra);
    } chr_history_record_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x48, 0, ra);
    } *(f32 *)((u8 *)a + 0x160) = fb;
}

void chr_set_position_y_00117220(u8 * a, f32 fb) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x55, D_00479F40, ra);
    } chr_history_record_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x55, 0, ra);
    } *(f32 *)((u8 *)a + 0x14) = fb;
}

f32 chr_add_position_y_001172E0(u8 * a, f32 b) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x5A, D_00479F40, ra);
    } chr_history_record_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x5A, 0, ra);
    } return *(f32 *)((u8 *)a + 0x14) += b;
}

void chr_set_velocity_y_scaled_001173A8(s32 arg0, f32 x) {
    s32 ra;
    s32 ra2;
    u8 *a = (u8 *)arg0;

    SAVE_RA(D_00358EAC);
    if (a == 0) {
        GET_RA(ra);
        dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x5F, D_00479F40, ra);
    }
    chr_history_record_00105660(a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) {
        SAVE_RA(ra2);
        dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x5F, 0, ra2);
    }
    *(f32 *)(a + 0x54) = x * 0.05f;
}

f32 chr_get_speed_00117468(u8 * a) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x64, D_00479F40, ra);
    } chr_history_record_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x64, 0, ra);
    } return *(f32 *)((u8 *)a + 0x160);
}

f32 chr_get_direction_wrapped_00117518(s32 a) {
    f32 f;
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x69, D_00479F40, ra);
    } chr_history_record_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x69, 0, ra);
    }
    f = *(f32 *)(a + 0x164);
    while (f > 3.141592026f) f -= 6.283184052f;
    while (f < -3.141592026f) f += 6.283184052f;
    return f;
}

f32 chr_get_target_direction_00117638(s32 a) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x6E, D_00479F40, ra);
    } chr_history_record_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x6E, 0, ra);
    } return *(f32 *)((u8 *)a + 0x174);
}

void chr_set_direction_001176E8(s32 a, f32 f) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x74, D_00479F40, ra);
    } chr_history_record_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x74, 0, ra);
    }
    if (!(f < *(volatile f32 *)&D_00497090 && *(volatile f32 *)&D_00497094 < f)) { s32 ra;
    SAVE_RA(ra);
    ((void (*)(s32, u8 *, u8 *, s32, u8 *, s32, s64))dbg_assert_printf_0012A130)(2, D_00479F78, D_00479F28, 0x7A, D_00479F90, ra, fptodp(f));
    }
    *(f32 *)(a + 0x164) = f;
}

void chr_set_target_direction_00117838(u8 * a, f32 fb) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x81, D_00479F40, ra);
    } chr_history_record_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x81, 0, ra);
    } *(f32 *)((u8 *)a + 0x174) = fb;
}

void chr_set_direction_immediate_001178F8(u8 * a, f32 fb) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x86, D_00479F40, ra);
    } chr_history_record_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x86, 0, ra);
    } ((void (*)(s32, f32))chr_set_direction_001176E8)((s32)a, fb);
    ((void (*)(s32, f32))chr_set_target_direction_00117838)((s32)a, fb);
}

u64 chr_set_flag_1A8_bit42_001179C8(u8 *a, s32 v) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x8D, D_00479F40, ra);
    } chr_history_record_00105660(a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x8D, 0, ra);
    } { u64 x = *(u64 *)(a + 0x1A8);
    *(u64 *)(a + 0x1A8) = (x & ~((u64)1 << 42)) | ((u64)(v & 1) << 42);
    return (x >> 42) & 1;
    };
}

void chr_stop_motion_sequence_00117AB8(u8 * a) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x94, D_00479F40, ra);
    } chr_history_record_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x94, 0, ra);
    } *(u16 *)((u8 *)a + 0x754) = 0;
    *(u8 *)((u8 *)a + 0x762) = 0;
    *(s32 *)((u8 *)a + 0x75C) = 0x1;
}

void math_set_interpolator_00117B78(u8 *arg0, f32 arg1, s32 arg2) {
    *(f32 *)(arg0 + 4) = arg1;
    *(s32 *)(arg0 + 8) = arg2;
    if (!arg2) *(f32 *)arg0 = arg1;
}

void chr_set_interpolator_368_00117B90(u8 *a, f32 c, s32 b) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0xA3, D_00479F40, ra);
    } chr_history_record_00105660(a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0xA3, 0, ra);
    } ((void (*)(u8 *, f32, s32))math_set_interpolator_00117B78)(a + 0x368, c, b);
}

void chr_set_interpolator_374_on_children_00117C68(u8 *a, s32 b, f32 f) {
    u8 *p;
    for (p = D_003514DC;
    p != D_003514DC + D_003514E0 * 0x860;
    p += 0x860) { if (*(s8 *)(p + 2) && p != a && *(u8 **)(p + 0x1B4) == a) chr_set_interpolator_374_00117D30(p, f, b);
    };
}

void chr_set_interpolator_374_00117D30(u8 *a, f32 c, s32 b) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0xB2, D_00479F40, ra);
    } chr_history_record_00105660(a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0xB2, 0, ra);
    } ((void (*)(u8 *, f32, s32))math_set_interpolator_00117B78)(a + 0x374, c, b);
    ((void (*)(u8 *, f32, s32))chr_set_interpolator_374_on_children_00117C68)(a, c, b);
}

void chr_set_interpolator_338_xyz_00117E18(u8 *a, s32 b, f32 x, f32 y, f32 z) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0xB8, D_00479F40, ra);
    } chr_history_record_00105660(a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0xB8, 0, ra);
    } math_set_interpolator_00117B78(a + 0x338, x, b);
    math_set_interpolator_00117B78(a + 0x344, y, b);
    math_set_interpolator_00117B78(a + 0x350, z, b);
}

void chr_set_vector_C0_00117F28(u8 *a, f32 b, f32 c, f32 d) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0xBF, D_00479F40, ra);
    } chr_history_record_00105660(a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0xBF, 0, ra);
    } *(f32 *)(a + 0xC0) = b;
    *(f32 *)(a + 0xC4) = c;
    *(f32 *)(a + 0xC8) = d;
}

void chr_set_interpolator_35C_00118008(u8 *a, f32 c, s32 b) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0xC6, D_00479F40, ra);
    } chr_history_record_00105660(a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0xC6, 0, ra);
    } ((void (*)(u8 *, f32, s32))math_set_interpolator_00117B78)(a + 0x35C, c, b);
}

void chr_set_interpolator_380_001180E0(u8 *a, f32 c, s32 b) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0xCB, D_00479F40, ra);
    } chr_history_record_00105660(a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0xCB, 0, ra);
    } ((void (*)(u8 *, f32, s32))math_set_interpolator_00117B78)(a + 0x380, c, b);
}

void chr_set_byte_1A1_001181B8(u8 * a, s32 b) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0xD0, D_00479F40, ra);
    } chr_history_record_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0xD0, 0, ra);
    } *(u8 *)((u8 *)a + 0x1A1) = b;
}

void chr_set_byte_1A0_00118278(u8 * a, s32 b) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0xD5, D_00479F40, ra);
    } chr_history_record_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0xD5, 0, ra);
    } *(u8 *)((u8 *)a + 0x1A0) = b;
}

s32 chr_get_byte_1A0_00118338(s32 a) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0xDA, D_00479F40, ra);
    } chr_history_record_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0xDA, 0, ra);
    } return *(s8 *)((u8 *)a + 0x1A0);
}

void chr_set_floor_height_001183E8(u8 * a, f32 fb) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0xDF, D_00479F40, ra);
    } chr_history_record_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0xDF, 0, ra);
    } *(f32 *)((u8 *)a + 0x178) = fb;
}

void chr_set_flag_1A8_bit39_inverted_001184A8(s32 p, s32 v) {
    u8 *a = (u8 *)p;
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0xE5, D_00479F40, ra);
    } chr_history_record_00105660(a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0xE5, 0, ra);
    } { u64 x = (*(u64 *)(a + 0x1A8) & ~((u64)1 << 39)) | ((u64)((1 - v) & 1) << 39);
    *(u64 *)(a + 0x1A8) = x;
    if ((u32)(x >> 39) & 1) {
        *(s32 *)(a + 0x80) = 0;
        *(s32 *)(a + 0x88) = 0;
        *(f32 *)(a + 0x84) = -1.0f;
        chr_set_flag_1A8_bit50_0010BB98(a, 0);
    } else {
        chr_set_flag_1A8_bit50_0010BB98(a, 1);
    }
    }
}

u64 chr_get_flag_1A8_bit39_inverted_001185D8(u8 *a) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0xF2, D_00479F40, ra);
    } chr_history_record_00105660(a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0xF2, 0, ra);
    } return ~(*(u64 *)(a + 0x1A8) >> 39) & 1;
}

void stub_00118698(void) {
}

u64 chr_set_flag_1A8_bit40_inverted_001186A0(u8 *a, s32 v) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0xFC, D_00479F40, ra);
    } chr_history_record_00105660(a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0xFC, 0, ra);
    } { u64 x = *(u64 *)(a + 0x1A8);
    *(u64 *)(a + 0x1A8) = (x & ~((u64)1 << 40)) | ((u64)((1 - v) & 1) << 40);
    return (x >> 40) & 1;
    };
}

u64 chr_get_flag_1A8_bit40_inverted_00118798(u8 *a) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x103, D_00479F40, ra);
    } chr_history_record_00105660(a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x103, 0, ra);
    } return ~(*(u64 *)(a + 0x1A8) >> 40) & 1;
}

s32 chr_get_flag_1A8_bit43_00118858(u8 *a) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x108, D_00479F40, ra);
    } chr_history_record_00105660(a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x108, 0, ra);
    } return (s32)(*(u64 *)(a + 0x1A8) >> 43) & 1;
}

u64 chr_set_flag_1A8_bit43_00118910(u8 *a, s32 v) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x10E, D_00479F40, ra);
    } chr_history_record_00105660(a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x10E, 0, ra);
    } { u64 x = *(u64 *)(a + 0x1A8);
    *(u64 *)(a + 0x1A8) = (x & ~((u64)1 << 43)) | ((u64)(v & 1) << 43);
    return (x >> 43) & 1;
    };
}

void chr_set_flag_bit39_wrapper_00118A00(u8 *a, s32 b) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x115, D_00479F40, ra);
    } chr_history_record_00105660(a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x115, 0, ra);
    } ((void (*)(u8 *, s32))chr_set_flag_1A8_bit39_inverted_001184A8)(a, ~b & 1);
}

void chr_call_stub_118698_inverted_00118AC8(u8 *a, s32 b) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x11A, D_00479F40, ra);
    } chr_history_record_00105660(a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x11A, 0, ra);
    } ((void (*)(u8 *, s32))stub_00118698)(a, ~b & 1);
}

void chr_set_flag_bit40_wrapper_00118B90(u8 *a, s32 b) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x11F, D_00479F40, ra);
    } chr_history_record_00105660(a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x11F, 0, ra);
    } ((void (*)(u8 *, s32))chr_set_flag_1A8_bit40_inverted_001186A0)(a, ~b & 1);
}

s32 chr_modify_flags_19B_00118C58(u8 *a, s32 on, s32 m) {
    s32 old = (*(s8 *)(a + 0x19B) & m) != 0;
    if (on) {
        *(u8 *)(a + 0x19B) |= m;
    } else {
        *(u8 *)(a + 0x19B) &= ~m;
        *(u64 *)(a + 0x850) |= 4;
    }
    return old;
}

void chr_set_flag_19B_bit0_00118CA0(u8 * a, s32 b) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x130, D_00479F40, ra);
    } chr_history_record_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x130, 0, ra);
    } ((void (*)(s32, s32, s32))chr_modify_flags_19B_00118C58)((s32)a, b, 0x1);
}

void chr_set_flag_19B_bit1_00118D68(u8 * a, s32 b) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x135, D_00479F40, ra);
    } chr_history_record_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x135, 0, ra);
    } ((void (*)(s32, s32, s32))chr_modify_flags_19B_00118C58)((s32)a, b, 0x2);
}

void chr_set_flag_19B_bit4_00118E30(u8 * a, s32 b) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x13A, D_00479F40, ra);
    } chr_history_record_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x13A, 0, ra);
    } ((void (*)(s32, s32, s32))chr_modify_flags_19B_00118C58)((s32)a, b, 0x10);
}

s32 chr_get_flags_19B_00118EF8(u8 * a) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x13F, D_00479F40, ra);
    } chr_history_record_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x13F, 0, ra);
    } return *(s8 *)((u8 *)a + 0x19B);
}

s32 chr_get_flag_19B_bit0_00118FA8(u8 * a) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x144, D_00479F40, ra);
    } chr_history_record_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x144, 0, ra);
    } return *(u8 *)((u8 *)a + 0x19B) & 0x1;
}

void chr_set_scale_uniform_00119060(u8 * a, f32 fb) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x14A, D_00479F40, ra);
    } chr_history_record_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x14A, 0, ra);
    } *(f32 *)((u8 *)a + 0x68) = fb;
    *(f32 *)((u8 *)a + 0x64) = fb;
    *(f32 *)((u8 *)a + 0x60) = fb;
}

void chr_set_scale_masked_00119128(u8 *a, s32 m, f32 x, f32 y, f32 z) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x151, D_00479F40, ra);
    } chr_history_record_00105660(a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x151, 0, ra);
    } if (m & 1) *(f32 *)(a + 0x60) = x;
    if (m & 2) *(f32 *)(a + 0x64) = y;
    if (m & 4) *(f32 *)(a + 0x68) = z;
}

void chr_set_vector_70_00119228(u8 *a, f32 b, f32 c, f32 d) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x158, D_00479F40, ra);
    } chr_history_record_00105660(a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x158, 0, ra);
    } *(f32 *)(a + 0x70) = b;
    *(f32 *)(a + 0x74) = c;
    *(f32 *)(a + 0x78) = d;
}

f32 chr_get_scale_x_00119308(u8 * a) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x15D, D_00479F40, ra);
    } chr_history_record_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x15D, 0, ra);
    } return *(f32 *)((u8 *)a + 0x60);
}

f32 chr_get_scale_y_001193B8(s32 a, u8 * b) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x15E, D_00479F40, ra);
    } chr_history_record_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x15E, 0, ra);
    } return *(f32 *)((u8 *)a + 0x64);
}

f32 chr_get_scale_z_00119468(u8 * a) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x15F, D_00479F40, ra);
    } chr_history_record_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x15F, 0, ra);
    } return *(f32 *)((u8 *)a + 0x68);
}

void chr_get_scale_00119518(u8 *a, f32 *x, f32 *y, f32 *z) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x162, D_00479F40, ra);
    } chr_history_record_00105660(a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x162, 0, ra);
    } if (x) *x = *(f32 *)(a + 0x60);
    if (y) *y = *(f32 *)(a + 0x64);
    if (z) *z = *(f32 *)(a + 0x68);
}

void chr_set_byte_19D_00119610(u8 * a, s32 b) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x16A, D_00479F40, ra);
    } chr_history_record_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x16A, 0, ra);
    } *(u8 *)((u8 *)a + 0x19D) = b;
}

s32 chr_get_byte_19D_001196D0(u8 * a) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x16F, D_00479F40, ra);
    } chr_history_record_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x16F, 0, ra);
    } return *(s8 *)((u8 *)a + 0x19D);
}

void chr_set_motion_speed_00119780(u8 * a, s32 b) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x17B, D_00479F40, ra);
    } chr_history_record_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x17B, 0, ra);
    } *(u16 *)((u8 *)a + 0x77C) = b;
}

s32 chr_get_motion_speed_00119840(u8 * a) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x181, D_00479F40, ra);
    } chr_history_record_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x181, 0, ra);
    } return *(s16 *)((u8 *)a + 0x77C);
}

void chr_set_root_matrix_override_001198F0(u8 * a, s32 b) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x186, D_00479F40, ra);
    } chr_history_record_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x186, 0, ra);
    } *(s32 *)((u8 *)a + 0x110) = b;
}

void chr_set_normal_matrix_scale_001199B0(u8 * a, f32 fb) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x18B, D_00479F40, ra);
    } chr_history_record_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x18B, 0, ra);
    } *(f32 *)((u8 *)a + 0x114) = fb;
}

s32 chr_get_root_matrix_override_00119A70(s32 a) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x190, D_00479F40, ra);
    } chr_history_record_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x190, 0, ra);
    } return *(s32 *)((u8 *)a + 0x110);
}

void chr_set_field_524_00119B20(u8 * a, f32 fb) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x195, D_00479F40, ra);
    } chr_history_record_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x195, 0, ra);
    } *(f32 *)((u8 *)a + 0x524) = fb;
}

typedef struct { u8 pad[0x788]; s32 slot[1]; } S_00119BE0;

s32 chr_set_slot_value_or_default_00119BE0(u8 *a, s32 b, s32 c) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x19F, D_00479F40, ra);
    } chr_history_record_00105660(a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x19F, 0, ra);
    } if (c == -1) {
        ((S_00119BE0 *)a)->slot[b] = D_003546D8[b];
    } else {
        ((S_00119BE0 *)a)->slot[b] = c;
    }
}

f32 chr_set_run_speed_threshold_00119CD8(u8 *a, f32 x) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x1A9, D_00479F40, ra);
    } chr_history_record_00105660(a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x1A9, 0, ra);
    } { f32 old = *(f32 *)(a + 0x17C);
    if (0.0f < x) *(f32 *)(a + 0x17C) = x;
    else *(f32 *)(a + 0x17C) = 18.0f;
    return old;
    };
}

s32 chr_exchange_byte_19E_00119DB8(u8 *a, s32 b) {
    s8 r;
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x1B5, D_00479F40, ra);
    } chr_history_record_00105660(a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x1B5, 0, ra);
    } r = *(s8 *)(a + 0x19E);
    *(s8 *)(a + 0x19E) = b;
    return r;
}

f32 chr_exchange_field_52C_00119E78(u8 *a, f32 b) {
    f32 r;
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x1BD, D_00479F40, ra);
    } chr_history_record_00105660(a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x1BD, 0, ra);
    } r = *(f32 *)(a + 0x52C);
    *(f32 *)(a + 0x52C) = b;
    return r;
}

f32 chr_exchange_draw_distance_00119F38(u8 *a, f32 x) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x1C5, D_00479F40, ra);
    } chr_history_record_00105660(a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x1C5, 0, ra);
    } { f32 old = *(f32 *)(a + 0x180);
    *(f32 *)(a + 0x180) = x * 10.0f;
    return old / 10.0f;
    };
}

s32 chr_get_byte_19B_0011A010(u8 * a) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x1CC, D_00479F40, ra);
    } chr_history_record_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x1CC, 0, ra);
    } return *(s8 *)((u8 *)a + 0x19B);
}

void chr_set_byte_19B_0011A0C0(u8 * a, s32 b) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x1D1, D_00479F40, ra);
    } chr_history_record_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x1D1, 0, ra);
    } *(u8 *)((u8 *)a + 0x19B) = b;
}

f32 chr_get_body_shadow_radius_0011A180(u8 * a) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x1D6, D_00479F40, ra);
    } chr_history_record_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x1D6, 0, ra);
    } return *(f32 *)(*(u8 **)((u8 *)a + 0x1E0) + 0x1C);
}

f32 chr_exchange_shadow_radius_0011A238(u8 *a, f32 x) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x1DC, D_00479F40, ra);
    } chr_history_record_00105660(a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x1DC, 0, ra);
    } { f32 old = *(f32 *)(a + 0x510);
    if (x <= 0.0f) *(f32 *)(a + 0x510) = *(f32 *)(*(u8 **)(a + 0x1E0) + 0x1C);
    else *(f32 *)(a + 0x510) = x;
    return old;
    };
}

f32 chr_get_field_518_0011A318(s32 a) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x1E7, D_00479F40, ra);
    } chr_history_record_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x1E7, 0, ra);
    } return *(f32 *)((u8 *)a + 0x518);
}

void chr_set_field_518_0011A3C8(u8 *a, f32 x) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x1EC, D_00479F40, ra);
    } chr_history_record_00105660(a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x1EC, 0, ra);
    } if (x < 0.0f) *(f32 *)(a + 0x518) = *(f32 *)(*(u8 **)(a + 0x1E0) + 0x24);
    else *(f32 *)(a + 0x518) = x;
}

f32 chr_get_field_520_0011A4A0(s32 a) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x1F1, D_00479F40, ra);
    } chr_history_record_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x1F1, 0, ra);
    } return *(f32 *)((u8 *)a + 0x520);
}

void chr_set_field_520_0011A550(u8 *a, f32 x) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x1F6, D_00479F40, ra);
    } chr_history_record_00105660(a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x1F6, 0, ra);
    } if (x < 0.0f) *(f32 *)(a + 0x520) = *(f32 *)(*(u8 **)(a + 0x1E0) + 0x2C);
    else *(f32 *)(a + 0x520) = x;
}

f32 chr_get_height_0011A628(s32 a) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x1FB, D_00479F40, ra);
    } chr_history_record_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x1FB, 0, ra);
    } return *(f32 *)((u8 *)a + 0x51C);
}

void chr_set_height_0011A6D8(u8 *a, f32 x) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x200, D_00479F40, ra);
    } chr_history_record_00105660(a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x200, 0, ra);
    } if (x < 0.0f) *(f32 *)(a + 0x51C) = *(f32 *)(*(u8 **)(a + 0x1E0) + 0x28);
    else *(f32 *)(a + 0x51C) = x;
}

f32 chr_get_body_radius_0011A7B0(u8 * a) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x205, D_00479F40, ra);
    } chr_history_record_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x205, 0, ra);
    } return *(f32 *)(*(u8 **)((u8 *)a + 0x1E0) + 0x20);
}

void chr_all_set_shadow_radius_0011A868(f32 a) {
    u8 *p;
    for (p = D_003514DC;
    p != D_003514DC + D_003514E0 * 0x860;
    p += 0x860) { if (*(s8 *)(p + 2)) chr_exchange_shadow_radius_0011A238(p, a);
    };
}

void chr_set_motion_blend_frames_0011A900(u8 *a, s32 v) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x212, D_00479F40, ra);
    } chr_history_record_00105660(a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x212, 0, ra);
    } *(s16 *)(a + 0x766) = v;
    *(u64 *)(a + 0x1A8) &= ~((u64)1 << 48);
    if (!v) *(u64 *)(a + 0x850) |= 4;
}

void chr_set_next_motion_blend_frames_0011A9F8(u8 *a, s32 v) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x21D, D_00479F40, ra);
    } chr_history_record_00105660(a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x21D, 0, ra);
    } if (v == -1) *(s16 *)(a + 0x768) = 0;
    else if (v) *(s16 *)(a + 0x768) = v;
    else *(s16 *)(a + 0x768) = 1;
}

f32 chr_get_body_scale_0011AAD8(u8 * a) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x227, D_00479F40, ra);
    } chr_history_record_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x227, 0, ra);
    } return *(f32 *)(*(u8 **)((u8 *)a + 0x1E0) + 0x30);
}

void chr_set_byte_19C_0011AB90(u8 * a, s32 b) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x22C, D_00479F40, ra);
    } chr_history_record_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x22C, 0, ra);
    } *(u8 *)((u8 *)a + 0x19C) = b;
}

s32 chr_is_draw_suppressed_0011AC50(u8 *a) {
    s32 r;
    SAVE_RA(D_00358EAC);
    if (a == 0) {
        s32 ra;
        GET_RA(ra);
        dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x231, D_00479F40, ra);
    }
    chr_history_record_00105660(a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) {
        s32 ra2;
        SAVE_RA(ra2);
        dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x231, 0, ra2);
    }
    r = 0;
    if (*(s8 *)(a + 0x19C) != 0 || ((s32)(*(u64 *)(a + 0x1A8) >> 45) & 1) || *(f32 *)(a + 0x35C) == 0.0f) {
        r = 1;
    }
    return r;
}

void chr_set_btl_chr_id_0011AD40(u8 * a, s32 b) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x236, D_00479F40, ra);
    } chr_history_record_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x236, 0, ra);
    } *(s32 *)((u8 *)a + 0x1A4) = b;
}

s32 chr_get_map_triangle_0011AE00(u8 * a) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x23B, D_00479F40, ra);
    } chr_history_record_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x23B, 0, ra);
    } return *(s16 *)((u8 *)a + 0x852);
}

s32 chr_get_body_field_124_0011AEB0(u8 * a) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x240, D_00479F40, ra);
    } chr_history_record_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x240, 0, ra);
    } return *(s32 *)(*(u8 **)((u8 *)a + 0x1E0) + 0x124);
}

s32 chr_get_tex_anim_slot_0011AF68(u8 * a) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x245, D_00479F40, ra);
    } chr_history_record_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x245, 0, ra);
    } return *(s32 *)((u8 *)a + 0x72C);
}

s32 chr_get_field_414_0011B018(s32 a) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x24A, D_00479F40, ra);
    } chr_history_record_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x24A, 0, ra);
    } return *(s32 *)((u8 *)a + 0x414);
}

void chr_set_field_414_0011B0C8(u8 * a, s32 b) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x24F, D_00479F40, ra);
    } chr_history_record_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x24F, 0, ra);
    } *(s32 *)((u8 *)a + 0x414) = b;
}

u64 chr_get_flag_1A8_bit62_0011B188(u8 *a) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x254, D_00479F40, ra);
    } chr_history_record_00105660(a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x254, 0, ra);
    } return (*(u64 *)(a + 0x1A8) >> 62) & 1;
}

void chr_set_flag_1A8_bit62_0011B240(u8 * a, s32 b) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x259, D_00479F40, ra);
    } chr_history_record_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x259, 0, ra);
    } *(u64 *)((u8 *)a + 0x1A8) = (*(u64 *)((u8 *)a + 0x1A8) & ~((u64)1 << 62)) | ((u64)(b & 1) << 62);
}

extern u8 D_00479FA8[];
extern u8 D_0047A018[];

s32 chr_model_set_hide_0011B328(s32 a0, s32 i, s32 v) {
    u8 *a = (u8 *)a0;
    s32 old;
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x25F, D_00479F40, ra);
    } chr_history_record_00105660(a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x25F, 0, ra);
    } if (i >= *(u16 *)(*(u8 **)(a + 0x1DC) + 6)) {
        dbg_printf_0012A1B8(D_00479FA8, *(s32 *)(a + 4), i, v, *(u16 *)(*(u8 **)(a + 0x1DC) + 6));
        if (i >= *(u16 *)(*(u8 **)(a + 0x1DC) + 6)) { s32 ra;
        SAVE_RA(ra);
        dbg_assert_printf_0012A130(1, D_00479FD8, D_00479F28, 0x265, D_00479FF8, ra);
        }
    }
    dbg_printf_0012A1B8(D_0047A018, *(s32 *)(a + 4), i, v);
    old = *(s8 *)(*(u8 **)(a + 0x1D8) + i * 0x30 + 0x18);
    *(s8 *)(*(u8 **)(a + 0x1D8) + i * 0x30 + 0x18) = v & 1;
    return old;
}

s32 chr_model_get_hide_0011B490(s32 a0, s32 b) {
    u8 *a = (u8 *)a0;
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x26D, D_00479F40, ra);
    } chr_history_record_00105660(a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x26D, 0, ra);
    } if (b >= *(u16 *)(*(u8 **)(a + 0x1DC) + 6)) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479FD8, D_00479F28, 0x26E, D_00479FF8, ra);
    } return *(s8 *)(*(u8 **)(a + 0x1D8) + b * 0x30 + 0x18);
}

s32 chr_model_get_norm_ptr_0011B5A8(u8 *a, s32 i) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x273, D_00479F40, ra);
    } chr_history_record_00105660(a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x273, 0, ra);
    } if (i >= *(u16 *)(*(u8 **)(a + 0x1DC) + 6)) {
        sprintf(D_00358EB0, (s32)D_0047A038, *(s32 *)(a + 4), i, *(u16 *)(*(u8 **)(a + 0x1DC) + 6));
        if (i >= *(u16 *)(*(u8 **)(a + 0x1DC) + 6)) { s32 ra;
        SAVE_RA(ra);
        dbg_assert_printf_0012A130(1, D_00479FD8, D_00479F28, 0x277, D_00358EB0, ra);
        }
    } return *(s32 *)(*(u8 **)(a + 0x1D8) + i * 0x30 + 4);
}

s32 chr_model_get_vtex_ptr_0011B6F8(u8 *a, s32 i) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x27E, D_00479F40, ra);
    } chr_history_record_00105660(a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x27E, 0, ra);
    } if (i >= *(u16 *)(*(u8 **)(a + 0x1DC) + 6)) {
        sprintf(D_00358EB0, (s32)D_0047A068, *(s32 *)(a + 4), i, *(u16 *)(*(u8 **)(a + 0x1DC) + 6));
        if (i >= *(u16 *)(*(u8 **)(a + 0x1DC) + 6)) { s32 ra;
        SAVE_RA(ra);
        dbg_assert_printf_0012A130(1, D_00479FD8, D_00479F28, 0x282, D_00358EB0, ra);
        }
    } return *(s32 *)(*(u8 **)(a + 0x1D8) + i * 0x30 + 8);
}

void chr_model_set_alpha_0011B848(u8 *a, s32 idx, f32 f) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x28A, D_00479F40, ra);
    } chr_history_record_00105660(a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x28A, 0, ra);
    }
    if (idx >= *(u16 *)(*(u8 **)(a + 0x1DC) + 6)) {
        dbg_printf_0012A1B8(D_0047A098, *(s32 *)(a + 4), idx, (double)f, *(u16 *)(*(u8 **)(a + 0x1DC) + 6));
        if (idx >= *(u16 *)(*(u8 **)(a + 0x1DC) + 6)) { s32 ra;
        SAVE_RA(ra);
        dbg_assert_printf_0012A130(1, D_00479FD8, D_00479F28, 0x290, D_0047A0C8, ra);
        }
    }
    *(f32 *)(*(u8 **)(a + 0x1D8) + idx * 0x30 + 0x14) = f;
}

void chr_set_field_548_0011B9B8(u8 * a, f32 fb) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x295, D_00479F40, ra);
    } chr_history_record_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x295, 0, ra);
    } *(f32 *)((u8 *)a + 0x548) = fb;
}

void chr_set_flag_1B0_bit2_0011BA78(u8 * a, s32 b) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x29A, D_00479F40, ra);
    } chr_history_record_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x29A, 0, ra);
    } *(u64 *)((u8 *)a + 0x1B0) = (*(u64 *)((u8 *)a + 0x1B0) & ~((u64)1 << 2)) | ((u64)(b & 1) << 2);
}

void chr_set_flag_1A8_bit54_0011BB50(u8 * a, s32 b) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x29F, D_00479F40, ra);
    } chr_history_record_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x29F, 0, ra);
    } *(u64 *)((u8 *)a + 0x1A8) = (*(u64 *)((u8 *)a + 0x1A8) & ~((u64)1 << 54)) | ((u64)(b & 1) << 54);
}

void chr_set_flag_1B0_bit3_0011BC38(u8 * a, s32 b) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x2A4, D_00479F40, ra);
    } chr_history_record_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x2A4, 0, ra);
    } *(u64 *)((u8 *)a + 0x1B0) = (*(u64 *)((u8 *)a + 0x1B0) & ~((u64)1 << 3)) | ((u64)(b & 1) << 3);
}

void chr_set_move_type_0011BD10(u8 * a, s32 b) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x2AE, D_00479F40, ra);
    } chr_history_record_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x2AE, 0, ra);
    } *(u8 *)((u8 *)a + 0x198) = b;
    *(u8 *)((u8 *)a + 0x19A) = 0;
}

s32 chr_get_move_type_0011BDD0(u8 * a) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x2B4, D_00479F40, ra);
    } chr_history_record_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x2B4, 0, ra);
    } return *(s8 *)((u8 *)a + 0x198);
}

void chr_start_jump_0011BE80(u8 * a) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x2BA, D_00479F40, ra);
    } chr_history_record_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x2BA, 0, ra);
    } ((void (*)(s32, s32))chr_set_move_type_0011BD10)((s32)a, 0x1);
}

void chr_set_default_jump_and_gravity_0011BF38(f32 arg0, f32 arg1) {
    chr_set_default_jump_speed_0010C400(arg0);
    chr_set_default_gravity_0010C3D0(arg1);
}

s32 chr_is_jumping_0011BF60(void *arg0) {
    return *(s8 *)((u8 *)arg0 + 0x198) == 1;
}

void chr_get_position_xz_0011BF70(void *arg0, s64 *arg1) {
    arg1[0] = *(s64 *)((u8 *)arg0 + 0x10);
    arg1[1] = *(s64 *)((u8 *)arg0 + 0x18);
}

void chr_set_position_xz_vec_0011BF88(void *arg0, s64 *arg1) {
    *(s64 *)((u8 *)arg0 + 0x10) = arg1[0];
    *(s64 *)((u8 *)arg0 + 0x18) = arg1[1];
}

void chr_get_velocity_xz_0011BFA0(void *arg0, s64 *arg1) {
    arg1[0] = *(s64 *)((u8 *)arg0 + 0x50);
    arg1[1] = *(s64 *)((u8 *)arg0 + 0x58);
}

void chr_set_velocity_xz_0011BFB8(void *arg0, s64 *arg1) {
    *(s64 *)((u8 *)arg0 + 0x50) = arg1[0];
    *(s64 *)((u8 *)arg0 + 0x58) = arg1[1];
}

s32 chr_get_byte_81F_0011BFD0(u8 * a) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F20, D_00479F28, 0x2DC, D_00479F40, ra);
    } chr_history_record_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479F60, D_00479F28, 0x2DC, 0, ra);
    } return *(u8 *)((u8 *)a + 0x81F);
}
