
s32 btl_get_hp_status_001FAE00(s32 a, s32 b) {
    s32 r = 0;
    if (b) r = (a * 2 + a) / b;
    if (a <= 0) return 2;
    return r < 1;
}

s32 btl_update_unit_status_001FAE38(s32 a0, s32 a1) {
    u8 *o;
    s32 r;
    s32 w;
    o = ((u8 *(*)(s32))btl_get_chr_001C5200)(a0);
    r = btl_get_hp_status_001FAE00(*(s32 *)(o + 0x16C), *(s32 *)(o + 0x13C));
    if (o[0x427]) { r = 0;
    } else if (a1 == -1) { w = *(s32 *)(o + 0x1EC);
    if (r == 0) { if (((w >> 2) & 1) || ((w >> 3) & 1) || ((w >> 4) & 1)) r = 1;
    } if (r != 2) { if (o[0x41B]) r = 0;
    if (o[0x422]) { if (!((w >> 2) & 1)) r = 0;
    } } else { if (((s32 (*)(s32, u8 *))return_one_001FEA18)(a0, o) == 0) r = 1;
    if (*(s8 *)(o + 0x152F) == 0) r = 1;
    } } else { r = a1;
    } o[0x425] = r;
    return r;
}

s32 btl_unit_check_ready_001FAF30(s32 a0) {
    u8 *p = ((u8 *(*)(s32))btl_get_chr_001C5200)(a0);
    if (!btl_get_hp_status_001FAE00(*(s32 *)(p + 0x16C), *(s32 *)(p + 0x13C))) { if (!btl_chr_is_defeated_001C7948(a0)) { if (!((s32 (*)(s32))btl_chr_get_flag_1ec_bit1_001C7A90)(a0)) return 1;
    } } return 0;
}

s32 btl_init_result_001FAF90(u8 *a0, u8 *a1, s32 a2, s32 a3) {
    s32 r = 0;
    if (a1) { u8 *q = a0 + 0x110;
    s32 i;
    r = 1;
    mem_clear_001D5968((s32)a1, 0x80);
    a1[0x32] = q[0x54];
    a1[0x10] = a3;
    if (!a2) { *(s32 *)(a1 + 0x34) = *(s32 *)(q + 0xF8);
    *(s32 *)(a1 + 0x50) = *(s32 *)(q + 0x1F8);
    { u8 *d1;
    u8 *s1;
    u8 *d2;
    u8 *s2;
    i = 0;
    d1 = a1 + 0x38;
    s1 = a0 + 0x26C;
    d2 = a1 + 0x54;
    s2 = a0 + 0x30C;
    for (;
    i < 0x18;
    i++) { d1[i] = s1[i];
    d2[i] = s2[i];
    } } } } return r;
}

extern s32 btl_shift_power_on_flags_001FBBF0(u16 *, u8 *, s32, s32, s32, s32);
extern void btl_consume_protect_flags_001FCEF8(s32, s32, u8 *, u8 *, s32 *);
extern s32 btl_apply_element_affinity_001FD158(u8 *, void *, s32, s32);
extern s32 btl_nullify_damage_on_immunity_001FD360(u8 *, u8 *, s32 *, s32, s32 *, s32);
extern void btl_cancel_result_on_flags_001FD500(u8 *, u32, s32 *, u8 *, s32 *);
extern s32 btl_apply_status_flags_001FD570(s32, u8 *, s32, s32, u8 *, s32, s32, s32, u8 *, u8 *, s32 *, s32 *, s32, s32);
extern s32 btl_apply_status_levels_001FDC60(s32, u8 *, u8 *, u8 *, u8 *, u8 *, s32 *, s32 *, s32, s32, u8 *);
extern s32 btl_roll_chance_add_status_bits_0_10_001FE2D0(s32, s32, u32, u8 *, u8 *, s32 *, s32);
extern u32 btl_filter_result_on_status_bit0_001FE3D0();
extern s32 btl_result_get_outcome_code_001FE758(s32, s32 *);
extern s32 btl_roll_steal_item_001FECD8(s32, u8 *, u8 *, s32, u8 *, u8 *);
extern s32 btl_roll_bribe_item_001FF058(s32, u8 *, u8 *, u8 *, u8 *);
extern s32 btl_double_on_back_attack_001FF360(s32, s32, u8 *, u8 *, s32);
extern void btl_halve_three_values_on_flag_001FF3F8(u8 *, s32, s32 *);
extern s32 btl_check_status_result_001FFB88(s32, u8 *, s32, u8 *, u8 *, u8 *, u8 *);

typedef struct { u8 p0[0x3A]; s8 f3A; u8 p1[2]; s8 f3D; u8 p2[4]; s8 f42; s8 f43; s8 f44; } Dbg_001FB068;

s32 btl_calc_command_result_001FB068(s32 a0, u8 *a1, s32 a2, u8 *a3, u8 *a4, s32 a5, u8 *a6, u8 *a7, s32 a8) {
    s32 v30[3];
    s32 v40[9];
    s32 v70[9];
    s32 vA0[3];
    s32 b0;
    s32 b4;
    s32 b8;
    s32 bc;
    s32 c0;
    s32 i;
    s32 res;
    s32 old;
    s32 k;
    s32 max;
    s32 cc;
    s32 d0;
    s32 d4;
    s32 d8;
    s32 dc;
    s32 e0;
    s32 e4;
    s32 e8;
    s32 ec;
    s8 *q;
    s32 *out;
    btl_init_result_001FAF90(a3, a7, (*(u32 *)(a6 + 0x14) >> 11) & 1, (*(u32 *)(a6 + 0x18) >> 1) & 1);
    for (i = 0; i < 9; i++) {
        v40[i] = 0;
        v70[i] = 0;
    }
    for (i = 2; i >= 0; i--) vA0[i] = 0;
    q = (s8 *)(a3 + 0x1F0);
    out = (s32 *)(a7 + 0x74);
    d8 = a4[0x27];
    ec = *(s32 *)(a4 + 0xB0);
    e8 = a6[0x2B];
    e0 = a6[0x28];
    dc = *(s32 *)(a1 + 0x1EC);
    b0 = a3[0x14F];
    b4 = a3[0x151];
    e4 = *(s32 *)(a3 + 0x1EC);
    res = 0;
    /* Dead initialisers, removed by the compiler: they only bring the size of the gcse hash table to the
     * original value, which fixes the order of the spilled temporaries on the stack. */
    max = 0;
    max = 1;
    old = 0;
    b8 = 0;
    c0 = 0;
    cc = e0;
    v30[0] = 0;
    v30[1] = 0;
    v30[2] = 0;
    k = btl_chr_get_byte_364_001C67E8(a2);
    d4 = btl_get_chr_queue_busy_mask_001EFDC8(a2, 0, 0);
    if (*(u16 *)(a6 + 0x16) & 1) d0 = a6[0x2E] | a1[0x167];
    else d0 = a6[0x2E];
    if (btl_is_target_excluded_001FBA50(a5, a6, *(s8 *)(a3 + 0x152C), *(s8 *)(a3 + 0x152F), k)) {
        vA0[2]++;
    } else {
        b8 = a6[0x27];
        old = b8;
        c0 = old;
        if ((*(u32 *)(a6 + 0x14) >> 12) & 1 || (*(u32 *)(a6 + 0x14) >> 13) & 1) {
            b8 = old | 4;
            cc = 0x18;
        }
        if (e8) {
            if (b8 & 1) {
                bc = 0;
                btl_consume_protect_flags_001FCEF8(a2, (s32)a3, a6, a7, v70);
                bc = btl_calc_damage_for_units_001FC200(a0, a2, (s32)a6, e0, e8, ec, e4, 1, a8, &b0, &b4, bc);
                if (!((Dbg_001FB068 *)D_0036A8D0)->f3D && !a8) bc = btl_apply_critical_hit_001FCFF8(a1, a3, a6, &b8, bc);
                bc = btl_scale_5_4_on_flag_001FBB68(dc, bc);
                btl_apply_half_again_on_flag_001FBB98(a1 + 0x408, a6, a5, (s32)&bc);
                bc = btl_shift_power_on_flags_001FBBF0((u16 *)(a1 + 0x408), a6, a5, d0, e0, bc);
                bc = btl_quadruple_on_mask_match_001FBC68(*(u16 *)(a3 + 0x418), a6, bc);
                bc = btl_double_on_back_attack_001FF360(a0, a2, a6, a7, bc);
                bc = btl_boost_by_unit_byte_365_001FF4B0(a3, (s32 *)a7, bc);
                bc = btl_apply_element_affinity_001FD158(a3, a6, d0, bc);
                bc = btl_zero_damage_on_flag_001FD108(a3, e0, &c0, 1, (u8 *)vA0, bc);
                bc = btl_halve_damage_type2_001FCF78(q, a6, &b8, bc);
                bc = btl_halve_damage_type1_001FCFB8(q, a6, &b8, bc);
                bc = btl_clamp_damage_to_one_001FD308(e4, a6, (s32)a7, &b8, bc);
                v30[0] = bc = btl_nullify_damage_on_immunity_001FD360((u8 *)q, a6, &c0, 1, vA0, bc);
            }
            if (b8 & 2) {
                bc = 0;
                bc = btl_calc_damage_for_units_001FC200(a0, a2, (s32)a6, e0, e8, ec, e4, 2, a8, 0, 0, bc);
                btl_apply_half_again_on_flag_001FBB98(a1 + 0x408, a6, a5, (s32)&bc);
                bc = btl_shift_power_on_flags_001FBBF0((u16 *)(a1 + 0x408), a6, a5, d0, e0, bc);
                bc = btl_quadruple_on_mask_match_001FBC68(*(u16 *)(a3 + 0x418), a6, bc);
                if (bc > 0 && *(s32 *)(a3 + 0x170) < bc) bc = *(s32 *)(a3 + 0x170);
                v30[1] = bc = btl_nullify_damage_on_immunity_001FD360((u8 *)q, a6, &c0, 2, vA0, bc);
            }
            if (b8 & 4) {
                c0 &= 0xFFFFFFFB;
                bc = 0;
                bc = btl_calc_damage_for_units_001FC200(a0, a2, (s32)a6, cc, e8, ec, e4, 4, a8, 0, 0, bc);
                v30[2] = bc = btl_nullify_damage_on_immunity_001FD360((u8 *)q, a6, &c0, 4, vA0, bc);
            }
        }
        if (!((Dbg_001FB068 *)D_0036A8D0)->f3A) {
            b8 = btl_apply_status_flags_001FD570(a0, a1 + 0x174, *(s32 *)(a1 + 0x138), a2, a3 + 0x1BC, *(s32 *)(a3 + 0x138), e4, *(s32 *)(a3 + 0x2B4) | *(s32 *)(a3 + 0x328), a6, a7, v40, v70, b8, d4);
            b8 = btl_apply_status_levels_001FDC60(a0, a1, (u8 *)a2, a3, a6, a7, v40, v70, b8, d4, (u8 *)v30);
            b8 = btl_roll_chance_add_status_bits_0_10_001FE2D0(a0, a2, e4, a6, a7, v40, b8);
            btl_check_status_result_001FFB88(a0, a1, a2, a3, a6, a7, (u8 *)v40);
        }
        btl_cancel_result_on_flags_001FD500(a7, e4, &c0, (u8 *)v40, v30);
        btl_roll_eject_chance_001FD3D0(a0, (s32)a1, a2, a3, a6, a7, v40, d4);
        btl_apply_flag4_immunity_001FE380(a3, v30, v40, (s32)v70, b8);
        btl_roll_bribe_item_001FF058(a2, a3, a6, a7, (u8 *)v40);
        btl_halve_three_values_on_flag_001FF3F8(a6, d8, v30);
        btl_roll_steal_item_001FECD8((s32)a1, a3, a6, a5, a7, (u8 *)v40);
        btl_roll_steal_gil_001FEEC0((s32)a1, a3, a6, a7, (u8 *)v40);
        old = b8;
        b8 = btl_filter_result_on_status_bit0_001FE3D0(a7, e4, b8, &c0, v30, vA0);
        res = btl_judge_damage_reaction_001FE478(a0, a2, *(s32 *)(a6 + 0x1C) & 3, b0, b4, b8, (u8 *)v30, v40, v70, vA0);
    }
    if (((Dbg_001FB068 *)D_0036A8D0)->f42) {
        for (i = 0; i < 2; i++) if ((b8 >> i) & 1) v30[i] = 1;
    }
    if (((Dbg_001FB068 *)D_0036A8D0)->f43) {
        for (i = 0; i < 2; i++) if ((b8 >> i) & 1) v30[i] = 10000;
    }
    if (((Dbg_001FB068 *)D_0036A8D0)->f44) {
        for (i = 0; i < 2; i++) if ((b8 >> i) & 1) v30[i] = 100000;
    }
    max = (*(u16 *)(a1 + 0x40A) & 1) ? 99999 : 9999;
    if ((*(u32 *)(a6 + 0x1C) >> 7) & 1) max = 99999;
    else if ((*(u32 *)(a6 + 0x1C) >> 6) & 1) max = 9999;
    if ((dc >> 14) & 1 && b8 & 1) {
        bc = v30[0];
        if (bc > 0 && bc < 9999) v30[0] = 9999;
        else if (bc < 0 && bc > -9999) v30[0] = -9999;
    }
    for (i = 0; i < 3; i++) {
        bc = v30[i];
        if (bc < -max) bc = -max;
        else if (bc > max) bc = max;
        out[i] = bc;
    }
    a7[0] = res;
    a7[1] = btl_result_get_outcome_code_001FE758(c0, vA0);
    *(s32 *)(a7 + 4) = b8;
    a7[2] = c0;
    *(s32 *)(a7 + 8) = old;
    *(s32 *)(a7 + 0x70) = btl_calc_damage_for_units_001FC200(a0, a2, (s32)a6, e0, e8, ec, 0, 1, 1, 0, 0, 0);
    a7[0xC] = btl_check_result_has_effect_001FFCF0(a0, a2, v30, (u8 *)v40, (u8 *)v70);
    return res;
}

s32 btl_is_target_excluded_001FBA50(s32 a0, u8 *a1, s32 a2, s32 a3, s32 t0) {
    s32 r;
    s32 t;
    r = 0;
    t = 1;
    if (a0 == 0x3181 || a0 == 0x31EA) t = 0;
    if ((t && !a2) || (((struct BF14_001FBA50 *)(a1 + 0x14))->b18 && !a3) || (!((struct BF10_001FBA50 *)(a1 + 0x10))->b6 && a3) || (!((struct BF10_001FBA50 *)(a1 + 0x10))->b10 && t0 == 1)) r = 1;
    return r;
}

void btl_reduce_gauge_by_command_001FBAD8(s32 a, s32 b, s32 c) {
    u8 *p = btl_get_chr_001C5200(a) + 0x110;
    u8 *q = (u8 *)btl_get_data_by_id_001CE088(b, 0);
    if ((*(u32 *)(q + 0x14) >> 28) & 1) *(s32 *)(p + 0x5C) = clamp_int_001CAD08(*(s32 *)(p + 0x5C) - c, 0, *(s32 *)(p + 0x2C));
    else *(s32 *)(p + 0x60) = clamp_int_001CAD08(*(s32 *)(p + 0x60) - c, 0, *(s32 *)(p + 0x30));
}

s32 btl_scale_5_4_on_flag_001FBB68(s32 a, s32 b) {
    if ((a >> 7) & 1) b = (b * 4 + b) / 4;
    return b;
}

s32 btl_apply_half_again_on_flag_001FBB98(u8 *a, u8 *b, s32 c, s32 d) {
    s32 r = 0;

    if (((*(u16 *)a >> 5) & 1) && (u32)(b[0xE] - 1) < 2) {
        if ((s32 *)d != 0) {
            *(s32 *)d = *(s32 *)d * 3 / 2;
        }
        r = -1;
    }
    return r;
}
__asm__(".balign 8");

s32 btl_shift_power_on_flags_001FBBF0(u16 *a, u8 *b, s32 c, s32 d, s32 e, s32 f) {
    if ((c >> 12) == 2) {
        if ((*(u32 *)(b + 0x1C) >> 4) & 1) {
            if ((*a >> 8) & 1) {
                if (e == 5 || e == 7) f <<= 1;
            }
        } else {
            f <<= (d ? *a >> 9 : *a >> 10) & 1;
        }
    }
    return f;
}

s32 btl_quadruple_on_mask_match_001FBC68(u16 a, u8 *b, s32 c) {
    s32 i;
    u16 v = *(u16 *)(b + 0x78);
    for (i = 0;
    i < 16;
    i++) { if ((a >> i) & 1) { if ((v >> i) & 1) c <<= 2;
    } } return c;
}

s32 btl_check_command_cost_001FBCA8(s32 a, s32 b, s32 c, s32 d) {
    s32 r = -1;
    u8 *q;
    u8 *p;
    u32 f;
    if (btl_chr_has_ability_001CB898(a, b, d)) goto end;
    q = (u8 *)btl_get_data_by_id_001CE088(b, 0);
    if (!q) goto end;
    p = ((u8 *(*)(s32))btl_get_chr_001C5200)(a);
    f = *(u32 *)(p + 0x1EC);
    if ((b >> 12) == 5 && ((f >> 8) & 1)) return -1;
    if (((*(u32 *)(q + 0x14) >> 15) & 1) && ((f >> 3) & 1)) return -1;
    r = btl_get_command_cost_001FBE70(a, b);
    if ((*(u32 *)(q + 0x14) >> 28) & 1) { r = (u32)(*(s32 *)(p + 0x13C) * r) >> 7;
    if (D_0036A905) { r = 0;
    c = 0;
    } if (r + c >= *(s32 *)(p + 0x16C)) return -1;
    } else { if (((f >> 13) & 1) || D_0036A905) { r = 0;
    c = 0;
    } if (*(s32 *)(p + 0x170) < r + c) return -1;
    } end: return r;
}

s32 btl_check_command_type5_allowed_001FBE18(u8 a, s32 b) {
    s32 r = 1;
    u8 *p = btl_get_chr_001C5200(a);
    u32 fl = *(u32 *)(p + 0x1EC);
    if ((b >> 12) == 5 && ((fl >> 8) & 1)) r = 0;
    return r;
}

s32 btl_get_command_cost_001FBE70(s32 a0, s32 a1) {
    s32 res = 0;
    u8 *e = (u8 *)btl_get_data_by_id_001CE088(a1, 0);
    u8 *p;
    u8 *q;
    s32 flags;
    s32 m, d, add;
    
    if (btl_get_chr_memory_001C5098()) {
        p = ((u8 *(*)())btl_get_chr_001C5200)(a0);
        flags = *(s32 *)(p + 0x1EC);
        q = p + 0x408;
    } else {
        p = (u8 *)save_get_player_record_001D0A70(a0);
        flags = *(s32 *)(p + 0x4C);
        q = p + 0x50;
    }
    if (e != 0) {
        if (!((flags >> 13) & 1)) {
            res = e[0x26];
        }
        m = 1;
        d = 1;
        add = 0;
        if (!((*(u32 *)(e + 0x14) >> 28) & 1)) {
            u16 h = *(u16 *)(q + 4);
            if ((h >> 2) & 1) {
                d = 2;
                add = 1;
            }
            if ((h >> 3) & 1) {
                if (res != 0) {
                    res = 1;
                    d = 1;
                    add = 0;
                }
            }
            if (btl_apply_half_again_on_flag_001FBB98(q, e, 0, 0)) {
                m = 2;
                add = 0;
            }
        }
        res = (res * m + add) / d;
    }
    return res;
}

s32 btl_get_command_attribute_001FBFA0(s32 a, s32 b, u32 c) {
    u8 *q = (u8 *)btl_get_data_by_id_001CE088(b, 0);
    s32 r = 0;
    if (q != 0) { u8 *p = ((u8 *(*)())btl_get_chr_001C5200)(a);
    s32 m = q[0x28];
    s32 f;
    if (*(u16 *)(q + 0x16) & 1) f = q[0x2E] | p[0x167];
    else f = q[0x2E];
    switch (c) { case 0: r = m;
    break;
    case 1: r = *(s32 *)(q + 0x1C) & 3;
    break;
    case 11: r = (*(u32 *)(q + 0x10) >> 2) & 3;
    break;
    case 2: r = q[0x27] & 1;
    break;
    case 3: r = q[0x27] & 2;
    break;
    case 4: r = q[0x27] & 4;
    break;
    case 5: r = (f >> 5) & 1;
    break;
    case 6: r = (f >> 4) & 1;
    break;
    case 7: r = (f >> 3) & 1;
    break;
    case 8: r = (f >> 2) & 1;
    break;
    case 9: r = (f >> 1) & 1;
    break;
    case 10: r = f & 1;
    break;
    } } return r;
}

static inline s32 sel_001FC0D8(s32 a) { if (!btl_is_enemy_id_001CDB20(a)) return a + 0x14; return a + 0xD; }
s32 btl_get_random_stream_index_001FC0D8(s32 a, s32 b) {
    s32 off = 0;
    switch (b) {
    case 1:
        off = 0x10;
        break;
    case 2:
        off = 0x20;
        break;
    }
    return sel_001FC0D8(a) + off;
}
__asm__(".balign 8");

s32 btl_calc_damage_for_units_001FC200(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 mode, s32 h, s32 *out1, s32 *out2, s32 last);

s32 btl_calc_max_two_damages_001FC140(s32 a) {
    u8 *p = ((u8 *(*)())btl_get_chr_001C5200)(a);
    s32 x = btl_calc_damage_for_units_001FC200(a, a, 0, 0x19, 0x10, 0, 0, 1, 1, 0, 0, 0);
    s32 y = btl_calc_damage_for_units_001FC200(a, a, 0, 0x1A, 0x10, 0, 0, 1, 1, 0, 0, 0);
    if (y < x) y = x;
    return *(s32 *)(p + 0x414) = y;
}

extern s32 btl_damage_formula_001FC828();

s32 btl_calc_damage_for_units_001FC200(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 mode, s32 h, s32 *out1, s32 *out2, s32 last) {
    u8 *p = ((u8 *(*)(s32))btl_get_chr_001C5200)(a);
    u8 *q = ((u8 *(*)(s32))btl_get_chr_001C5200)(b);
    s32 v16C = *(s32 *)(p + 0x16C);
    s32 q14F = q[0x14F];
    s32 q151 = q[0x151];
    s32 v13C = *(s32 *)(p + 0x13C);
    s32 v170 = *(s32 *)(p + 0x170);
    s32 v140 = *(s32 *)(p + 0x140);
    s32 x;
    s32 y;
    y = 1;
    x = 1;
    switch (mode) {
    case 1:
        y = *(s32 *)(q + 0x16C);
        x = *(s32 *)(q + 0x13C);
        break;
    case 2:
        y = *(s32 *)(q + 0x170);
        x = *(s32 *)(q + 0x140);
        break;
    case 4:
        y = btl_get_chr_action_gauge_001F73D8(b, &x);
        if (!x) y = ((s32 (*)(s32, s32 *))btl_get_chr_wait_gauge_001F7390)(b, &x);
        break;
    }
    last = btl_damage_formula_001FC828(a, b, c, d, e, f, h, v16C, v13C, v170, v140, y, x, p[0x14E], *(s8 *)(p + 0x1F7), p[0x150], *(s8 *)(p + 0x1F8), *(s32 *)(p + 0x138), q14F, *(s8 *)(q + 0x1F9), q151, *(s8 *)(q + 0x1FA), *(s32 *)(q + 0x138), last);
    if (out1) *out1 = q14F;
    if (out2) *out2 = q151;
    return last;
}

extern s32 btl_damage_formula_001FC828();
extern void btl_halve_three_values_on_flag_001FF3F8();
extern s32 btl_apply_status_flags_001FD570();
extern void btl_cancel_result_on_flags_001FD500();
typedef struct { u8 x0; u8 pad1[5]; u16 x6; s32 x8; s32 xC; s32 x10; } T_001FC3F8;
typedef struct { u8 pad0[0x34]; u32 x34; u8 pad38[0x48]; } B_001FC3F8;

s32 btl_preview_or_apply_field_command_001FC3F8(s32 a, s32 b, s32 c, s32 d, s32 e, s32 *f) {
    B_001FC3F8 buf;
    T_001FC3F8 s;
    s32 sum[9];
    s32 sum2[9];
    s32 tmp;
    s32 r = 0;
    u8 *p = (u8 *)save_get_player_record_001D0A70(a);
    u8 *q = (u8 *)save_get_player_record_001D0A70(b);
    mem_clear_001D5968((s32)&s, 0x14);
    if (p && q) {
        u8 *ent;
        s32 type, pow, n, x24, x20, x28, x2D, x2F, luck, q2E, q30, luck2;
        s32 i;
        s32 *dmg;
        s32 *s2p;
        u8 *bp;
        s32 *s1p;
        mem_clear_001D5968((s32)&buf, 0x80);
        ent = (u8 *)btl_get_data_by_id_001CE088(c, 0);
        type = ent[0x28];
        pow = ent[0x2B];
        s.x0 = b;
        n = *(s32 *)(p + 0x1C);
        x24 = *(s32 *)(p + 0x24);
        x20 = *(s32 *)(p + 0x20);
        x28 = *(s32 *)(p + 0x28);
        s.x6 = ent[0x27];
        x2D = p[0x2D];
        x2F = p[0x2F];
        luck = btl_calc_level_001FF750(a);
        q2E = q[0x2E];
        q30 = q[0x30];
        buf.x34 = *(u32 *)(q + 0x4C);
        luck2 = btl_calc_level_001FF750(b);
        if (!btl_is_target_excluded_001FBA50(c, ent, 1, !*(s32 *)(q + 0x1C) || (*(s32 *)(q + 0x4C) & 1), 0)) {
            s2p = sum2;
            dmg = &s.x8;
            bp = (u8 *)&buf;
            s1p = sum;
            for (i = 0; i < 9; i++) {
                s1p[i] = 0;
                s2p[i] = 0;
            }
            if (s.x6 & 1) {
                s32 cur = *(s32 *)(q + 0x1C);
                s32 max = *(s32 *)(q + 0x24);
                tmp = ((s32 (*)(s32, s32, u8 *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32))btl_damage_formula_001FC828)(a, b, ent, type, pow, 0, 1, n, x24, x20, x28, cur, max, x2D, 0, x2F, 0, luck, q2E, 0, q30, 0, luck2, 0);
                ((s32 (*)(u8 *, u8 *, s32, s32 *))btl_apply_half_again_on_flag_001FBB98)(p + 0x50, ent, c, &tmp);
                s.x8 = tmp;
            }
            if (s.x6 & 2) {
                s32 cur = *(s32 *)(q + 0x20);
                s32 max = *(s32 *)(q + 0x28);
                tmp = ((s32 (*)(s32, s32, u8 *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32))btl_damage_formula_001FC828)(a, b, ent, type, pow, 0, 1, n, x24, x20, x28, cur, max, x2D, 0, x2F, 0, luck, q2E, 0, q30, 0, luck2, 0);
                ((s32 (*)(u8 *, u8 *, s32, s32 *))btl_apply_half_again_on_flag_001FBB98)(p + 0x50, ent, c, &tmp);
                s.xC = tmp;
            }
            ((void (*)(u8 *, s32, s32 *))btl_halve_three_values_on_flag_001FF3F8)(ent, d, dmg);
            ((s32 (*)(s32, u8 *, s32, s32, u8 *, s32, s32, s32, u8 *, u8 *, s32 *, s32 *, s32, s32))btl_apply_status_flags_001FD570)(a, 0, luck, b, 0, luck2, *(s32 *)(q + 0x4C), 0, ent, bp, s1p, s2p, 0, 0);
            ((void (*)(u8 *, s32, s32, s32 *, s32 *))btl_cancel_result_on_flags_001FD500)(bp, *(s32 *)(q + 0x4C), 0, s1p, dmg);
            r = sum[4];
            if (s.x8 < 0) r += *(u32 *)(q + 0x1C) < *(u32 *)(q + 0x24);
            if (s.xC < 0) r += *(u32 *)(q + 0x20) < *(u32 *)(q + 0x28);
            if (e) {
                save_add_player_hp_001D17C0(b, -s.x8);
                ((s32 (*)(s32, s32))save_add_player_mp_001D1810)(b, -s.xC);
                *(u32 *)(q + 0x4C) = buf.x34;
            }
        }
    }
    if (f) *(T_001FC3F8 *)f = s;
    return r;
}

extern s32 D_0036BEE0;
extern s32 D_0036BEE4;

static inline s32 muldiv_fc828(s32 v, s32 m, s32 d) {
    return v * m / d;
}

s32 btl_damage_formula_001FC828(s32 a, s32 b, u8 *c, s32 type, s32 pow, s32 n, s32 randomize, s32 a8, s32 s9, s32 s10, s32 s11, s32 s12, s32 s13, s32 s14, s32 s15, s32 s16, s32 s17, s32 s18, s32 s19, s32 s20, s32 s21, s32 s22) {
    s32 r = 0;
    s32 seed = btl_get_random_stream_index_001FC0D8(a, 0);
    u8 *q;
    s32 rate = randomize;
    u8 *p;
    f32 f;
    f32 root;
    s32 v;
    if (rate) rate = 0x100;
    else rate = (rand_stream_next_001BCDA0(seed) & 0x1F) + 0xF0;
    p = (u8 *)save_get_player_record_001D0A70(a);
    q = (u8 *)save_get_player_record_001D0A70(b);
    switch (type) {
    case 0:
    case 21:
    case 22:
    case 23:
        v = muldiv_fc828(muldiv_fc828(muldiv_fc828(s14 * s18 * (s14 + s18) / 1024 + s14, 0x10E - s19, 0xFF), s15 + 0xC, 12), 0xC - s20, 12);
        r = v * pow / 16 * rate / 256;
        break;
    case 1:
        v = muldiv_fc828(muldiv_fc828(muldiv_fc828(s14 * s18 * (s14 + s18) / 1024 + s14, 0x10E, 0xFF), s15 + 0xC, 12), 0xC - s20, 12);
        r = v * pow / 16 * rate / 256;
        break;
    case 2:
        v = muldiv_fc828(muldiv_fc828(muldiv_fc828((s16 + s18 + s18) * pow * pow / 64, 0x10E - s21, 0xFF), s17 + 0xC, 12), 0xC - s22, 12);
        r = v * rate / 256;
        break;
    case 3:
        v = muldiv_fc828(muldiv_fc828(muldiv_fc828((s16 + s18 + s18) * pow * pow / 64, 0x10E, 0xFF), s17 + 0xC, 12), 0xC - s22, 12);
        r = v * rate / 256;
        break;
    case 4:
        r = s12 * pow / 16;
        break;
    case 5:
        r = pow * 50;
        break;
    case 6:
        v = muldiv_fc828((s16 + s18 + s18) * pow * pow / 128, s17 + 0xC, 12);
        r = v * rate / 256;
        break;
    case 7:
        r = s13 * pow / 16;
        break;
    case 8:
        v = rate * 50;
        r = pow * v / 256;
        break;
    case 9:
        v = muldiv_fc828(muldiv_fc828(muldiv_fc828(s16 * s18 * (s16 + s18) / 1024 + s16, 0x10E - s21, 0xFF), s17 + 0xC, 12), 0xC - s22, 12);
        r = v * pow / 16 * rate / 256;
        break;
    case 10:
        { s32 one = 1;
        r = s12 - one;
        if (s12 < one) r = 0; }
        break;
    case 11:
        r = s9 * pow / 16;
        break;
    case 12:
        r = 0;
        if (n > 0) {
            f = n;
            root = sqrtf(f);
            r = (s32)(f * 22.0f * root / (f + root * 20.0f));
        }
        break;
    case 13:
        if (q) r = *(s32 *)(q + 0x44) * pow;
        break;
    case 14:
        r = pow * 9999;
        break;
    case 15:
        r = pow;
        break;
    case 16:
        r = pow * rate / 256;
        break;
    case 17:
        r = (s9 - a8) * pow / 16;
        break;
    case 18:
        r = s18 * pow;
        break;
    case 19:
        r = a8 * pow / 16;
        break;
    case 20:
        v = muldiv_fc828(muldiv_fc828(muldiv_fc828(s14 * s18 * (s14 + s18) / 1024 + s14, s19 + 0xF, 0xFF), s15 + 0xC, 12), s20 + 0xC, 12);
        r = v * pow / 16 * rate / 256;
        break;
    case 24: {
        u32 fl = *(u32 *)(c + 0x14);
        r = 0;
        if ((fl >> 12) & 1) r = D_0036BEE0;
        if ((fl >> 13) & 1) r += D_0036BEE4;
        break;
    }
    }
    switch (type) {
    case 0x15:
        r = muldiv_fc828(r, (s11 - s10) * 4, s11);
        break;
    case 0x16:
        if (p) r += *(s32 *)(p + 0x44);
        break;
    case 0x17:
        if (p && *(s32 *)(p + 0x40) == 0) r += 99999;
        break;
    }
    if (c && ((*(u32 *)(c + 0x1C) >> 4) & 1)) r = -r;
    return r;
}

void btl_consume_protect_flags_001FCEF8(s32 a, s32 b, u8 *c, u8 *d, s32 *e) {
    if ((*(s32 *)(c + 0x1C) & 3) == 1) {
        if ((*(u32 *)(d + 0x34) >> 6) & 1) {
            *(u32 *)(d + 0x34) &= ~0x40;
            e[1]++;
        }
        if ((*(u32 *)(d + 0x34) >> 2) & 1) {
            *(u32 *)(d + 0x34) &= ~4;
            e[2]++;
        }
    }
}
__asm__(".balign 8");

s32 btl_halve_damage_type2_001FCF78(s8 *a, u8 *b, s32 *c, s32 d) {
    if ((*(s32 *)(b + 0x1C) & 3) == 2 && a[0]) { d /= 2;
    if (c) *c |= 0x20;
    } return d;
}

s32 btl_halve_damage_type1_001FCFB8(s8 *a, u8 *b, s32 *c, s32 d) {
    if ((*(s32 *)(b + 0x1C) & 3) == 1 && a[1]) { d /= 2;
    if (c) *c |= 0x40;
    } return d;
}

s32 btl_apply_critical_hit_001FCFF8(u8 *a, u8 *b, u8 *c, s32 *flags, s32 v) {
    if ((*(u32 *)(c + 0x1C) >> 2) & 1) { s32 r = rand_stream_next_001BCDA0(btl_get_random_stream_index_001FC0D8(a[0xC], 0)) % 100;
    s32 t;
    if ((*(u32 *)(c + 0x1C) >> 3) & 1) t = c[0x29];
    else t = a[0x153] + *(s8 *)(a + 0x1FD) * 5 - b[0x153] - *(s8 *)(b + 0x1FD) * 5;
    if (r < t || ((*(u32 *)(a + 0x1EC) >> 15) & 1) || D_0036A90C != 0) { v <<= 1;
    *flags |= 0x100;
    } } return v;
}

s32 btl_zero_damage_on_flag_001FD108(u8 *a0, s32 a1, s32 *a2, s32 a3, u8 *a4, s32 a5) {
    if (a5 > 0 && (a1 == 7 || a1 == 4) && (*(u16 *)(a0 + 0x15E) & 1)) { a5 = 0;
    *a2 &= ~a3;
    (*(s32 *)(a4 + 4))++;
    } return a5;
}

s32 btl_apply_element_affinity_001FD158(u8 *p, void *unused, s32 mask, s32 val) {
    s32 found;
    s32 i;
    u8 a;
    u8 b;
    u8 c;
    u8 d;

    if (mask == 0) {
        return val;
    }
    found = 0;
    d = p[0x16B];
    c = p[0x16A];
    b = p[0x169];
    a = p[0x168];
    for (i = 0; i < 8; i++) {
        if (((mask >> i) & 1) && ((d >> i) & 1)) {
            val <<= 1;
            found = 1;
        }
    }
    if (found) {
        return val;
    }
    for (i = 0; i < 8; i++) {
        if (((mask >> i) & 1) && !((b >> i) & 1) && !((c >> i) & 1) && !((a >> i) & 1)) {
            found = 1;
        }
    }
    if (found) {
        return val;
    }
    for (i = 0; i < 8; i++) {
        if (((mask >> i) & 1) && ((c >> i) & 1) && !((b >> i) & 1) && !((a >> i) & 1)) {
            found = 1;
        }
    }
    if (found) {
        return val / 2;
    }
    for (i = 0; i < 8; i++) {
        if (((mask >> i) & 1) && ((b >> i) & 1) && !((a >> i) & 1)) {
            val = 0;
            found = 1;
        }
    }
    if (found) {
        return val;
    }
    for (i = 0; i < 8; i++) {
        if (((mask >> i) & 1) && ((a >> i) & 1)) {
            found = 1;
        }
    }
    if (found) {
        return -val;
    }
    return val;
}

s32 btl_clamp_damage_to_one_001FD308(u32 a0, u8 *a1, s32 a2, s32 *a3, s32 a4) {
    if ((*(s32 *)(a1 + 0x1C) & 3) == 1 && ((a0 >> 9) & 1)) { if (a4 > 0) { a4 = 1;
    *a3 |= 8;
    } else if (a4 < 0) { a4 = -1;
    *a3 |= 8;
    } } return a4;
}

s32 btl_nullify_damage_on_immunity_001FD360(u8 *a, u8 *b, s32 *c, s32 d, s32 *e, s32 f) {
    if (f > 0) {
        s32 t = *(s32 *)(b + 0x1C) & 3;
        s32 r = 0;
        if (t == 1) { if (*(s8 *)(a + 0xF)) r = 1; else r = 0; }
        if (t == 2) { if (*(s8 *)(a + 0x10)) r = 1; }
        if (*(s8 *)(a + 0x11)) r = 1;
        if (r) {
            *c &= ~d;
            f = 0;
            e[1]++;
        }
    }
    return f;
}

s32 btl_roll_eject_chance_001FD3D0(s32 a0, s32 a1, s32 a2, u8 *a3, u8 *a4, u8 *a5, s32 *a6, s32 a7) {
    s32 ret = 0;
    s32 lim = a4[0x7A];
    u8 *p;
    s32 r;
    
    if (lim != 0) {
        if ((*(u16 *)(a3 + 0x15E) >> 9) & 1) {
            a6[5]++;
        } else {
            r = rand_stream_next_001BCDA0(btl_get_random_stream_index_001FC0D8(a0, 2)) % 100;
            p = ((u8 *(*)())btl_get_chr_head_command_001F1E98)(a2);
            if (p[0xB] == 3) {
                switch (p[0x28]) {
                case 2: case 3: case 4:
                    if (p[0x10] == 0 && a7 == 0) ret = 1;
    
                }
            }
            if (ret && r < lim) {
                a6[4]++;
                a6[8]++;
                a5[0x32] = ret;
            } else {
                a6[6]++;
            }
        }
    }
    return ret;
}

void btl_cancel_result_on_flags_001FD500(u8 *a, u32 b, s32 *c, u8 *d, s32 *e) {
    u32 f = *(u32 *)(a + 0x34);
    s32 i;

    if (((f >> 1) & 1) && ((b >> 1) & 1) && !((f >> 10) & 1)) {
        if (c != 0) {
            *c = 0;
        }
        for (i = 0; i < 3; i++) {
            e[i] = 0;
        }
        (*(s32 *)(d + 0x18))++;
    }
}

extern s32 btl_get_primary_status_flags_001D86E0(s32);

typedef struct { u8 pad0[0x10]; u8 x10; u8 pad11[0x23]; u32 x34; u8 x38[0x18]; u32 x50; } T_001FD570;

static inline s32 dbg_flag(s32 off) {
    u8 *g = D_0036A8D0;
    return *(s8 *)(g + off);
}

s32 btl_apply_status_flags_001FD570(s32 a0, u8 *a1, s32 a2, s32 a3, u8 *a4, s32 a5, s32 a6, s32 a7, u8 *a8, u8 *a9, s32 *a10, s32 *a11, s32 a12, s32 a13) {
    s32 i;
    s32 f16 = *(u16 *)(a8 + 0x16) & 1;
    u8 *src = a8 + 0x2F;

    for (i = 0; i < 0x18; i++) {
        u8 val = src[i];
        if (f16 && a1 && val < a1[i]) val = a1[i];
        if (val) {
            s32 ok = 0;
            s32 sub = 0;
            s32 bits;
            s32 hit;
            s32 miss;
            s32 immune;
            s32 flag1;
            s32 flag2;
            s32 mask;
            if (a4) sub = a4[i];
            if ((*(u32 *)(a8 + 0x1C) >> 5) & 1) {
                ok = 1;
            } else {
                s32 r = rand_stream_next_001BCDA0(btl_get_random_stream_index_001FC0D8(a0, 2)) % 101;
                if (val == 0xFF) {
                    ok = 1;
                } else if (sub != 0xFF) {
                    if (val == 0xFE || r < val + a2 * 5 - sub - a5 * 5 || dbg_flag(0x3E)) ok = 1;
                }
            }
            hit = 0;
            miss = 0;
            immune = 0;
            flag1 = 1;
            flag2 = 1;
            bits = btl_get_primary_status_flags_001D86E0(i);
            if (ok && !dbg_flag(0x3F)) {
                mask = 1 << i;
                if ((*(u32 *)(a8 + 0x1C) >> 5) & 1) {
                    if (a9[0x10]) {
                        if (*(s32 *)(a9 + 0x50) & mask) {
                            *(s32 *)(a9 + 0x50) &= ~mask;
                            miss = 1;
                        }
                    } else if (!(((u32)a6 >> 1) & 1) || ((mask >> 1) & 1)) {
                        if (a6 & mask) {
                            *(s32 *)(a9 + 0x34) &= ~mask;
                            if (!(a7 & mask)) {
                                miss = 1;
                                if (mask & 1) a11[3]++;
                            }
                        }
                    }
                } else if (a9[0x10]) {
                    if (!(*(s32 *)(a9 + 0x50) & mask)) {
                        *(s32 *)(a9 + 0x50) |= mask;
                        hit = 1;
                    }
                } else if (!(((u32)a6 >> 1) & 1) && !((*(u32 *)(a9 + 0x34) >> 1) & 1) && !(a13 && (bits & 0x100)) && !(a6 & mask)) {
                    if (((a7 >> 6) & 1) || ((a7 >> 7) & 1) || ((a7 >> 17) & 1)) flag1 = 0;
                    if ((a7 >> 8) & 1) flag2 = 0;
                    if (mask & 1) {
                        *(s32 *)(a9 + 0x34) |= mask;
                        hit = 1;
                    } else if ((mask >> 6) & 1) {
                        if (flag1) {
                            u32 f = *(u32 *)(a9 + 0x34) | mask;
                            f &= ~0x80;
                            f &= 0xFFFDFFFF;
                            *(u32 *)(a9 + 0x34) = f;
                            hit = 1;
                        }
                    } else if ((mask >> 7) & 1) {
                        if (flag1) {
                            u32 f = *(u32 *)(a9 + 0x34) | mask;
                            f &= ~0x40;
                            f &= 0xFFFDFFFF;
                            *(u32 *)(a9 + 0x34) = f;
                            hit = 1;
                        }
                    } else if ((mask >> 17) & 1) {
                        if (flag1 && flag2) {
                            u32 f = *(u32 *)(a9 + 0x34) | mask;
                            f &= ~0x80;
                            f &= ~0x40;
                            f &= ~0x100;
                            *(u32 *)(a9 + 0x34) = f;
                            hit = 1;
                        }
                    } else if ((mask >> 8) & 1) {
                        if (flag1 && flag2) {
                            u32 f = *(u32 *)(a9 + 0x34) | mask;
                            f &= 0xFFFDFFFF;
                            *(u32 *)(a9 + 0x34) = f;
                            hit = 1;
                        }
                    } else if ((mask >> 10) & 1) {
                        u32 f = *(u32 *)(a9 + 0x34) | mask;
                        f &= ~2;
                        *(u32 *)(a9 + 0x34) = f;
                        hit = 1;
                    } else if ((mask >> 1) & 1) {
                        if (!(((u32)a6 >> 10) & 1) && !((*(u32 *)(a9 + 0x34) >> 10) & 1)) {
                            s32 k;
                            *(s32 *)(a9 + 0x34) = mask;
                            hit = 1;
                            for (k = 0; k < 0x18; k++) ((T_001FD570 *)a9)->x38[k] = 0;
                            if (btl_is_enemy_id_001CDB20(a3)) *(s32 *)(a9 + 0x34) |= 0x400;
                        }
                    } else {
                        *(s32 *)(a9 + 0x34) |= mask;
                        hit = 1;
                    }
                }
            } else if (sub == 0xFF) {
                immune = 1;
                mask = 1 << i;
                if ((mask >> 1) & 1) a12 |= 0x4000;
                else if ((mask >> 2) & 1) a12 |= 0x200;
                else if ((mask >> 3) & 1) a12 |= 0x400;
                else if ((mask >> 4) & 1) a12 |= 0x800;
            }
            if (!hit && !miss) {
                if (immune) a10[5]++;
                else a10[6]++;
            } else {
                a10[4]++;
            }
            if (bits & 0x10) {
                a10[1] += hit;
                a11[1] += miss;
            } else {
                a10[0] += hit;
                a11[0] += miss;
            }
            if (bits & 2) {
                a10[2] += hit;
                a11[2] += miss;
            }
            if (bits & 0x20) {
                a10[8] += hit;
                a11[8] += miss;
            } else {
                a10[7] += hit;
                a11[7] += miss;
            }
        }
    }
    return a12;
}

static inline s32 free_fdc60(s8 *p, s8 *q) {
    if (p[4] || p[5] || p[6]) return 0;
    if (q[4] || q[5] || q[6]) return 0;
    return 1;
}

typedef struct { u8 pad0[0x10]; u8 x10; u8 pad11[0x23]; u32 x34; s8 x38[0x18]; u32 x50; s8 x54[0x18]; } T_001FDC60;

typedef struct { u8 pad0[0x1D4]; u8 x1D4[0x18]; } S_001FDC60;


s32 btl_apply_status_levels_001FDC60(s32 a0, u8 *a1, u8 *a2, u8 *a3, u8 *a4, u8 *a5, s32 *a6, s32 *a7, s32 a8, s32 a9, u8 *a10) {
    s32 i;
    s32 fail;
    s32 bits;
    s32 hit;
    s32 miss;
    s32 immune;
    s32 f16 = *(u16 *)(a4 + 0x16) & 1;
    s8 *x1F0 = (s8 *)(a3 + 0x1F0);
    s8 *x2B8 = (s8 *)(a3 + 0x2B8);
    s8 *x32C = (s8 *)(a3 + 0x32C);
    u8 *src = a4 + 0x47;
    s8 *x1A4 = (s8 *)(a1 + 0x1A4);
    s8 *x5F = (s8 *)(a4 + 0x5F);
    u8 *lo = a1 + 0x18C;

    for (i = 0; i < 0x18; i++) {
        u8 val = src[i];
        fail = 0;
        if (f16 && val < lo[i]) val = lo[i];
        if (val) {
            s32 ok = 0;
            s32 sub = ((S_001FDC60 *)a3)->x1D4[i];
            if ((*(u32 *)(a4 + 0x1C) >> 5) & 1) {
                ok = 1;
            } else {
                s32 r = rand_stream_next_001BCDA0(btl_get_random_stream_index_001FC0D8(a0, 2)) % 101;
                if (val == 0xFF) {
                    ok = 1;
                } else if (sub != 0xFF) {
                    if (val == 0xFE || r < val + *(s32 *)(a1 + 0x138) * 5 - sub - *(s32 *)(a3 + 0x138) * 5 || dbg_flag(0x3E)) ok = 1;
                }
            }
            bits = 0;
            hit = 0;
            miss = 0;
            immune = 0;
            if (ok && !dbg_flag(0x3F)) {
                s32 mask = 1 << i;
                s32 pow = x5F[i];
                s32 old;
                if (f16) {
                    s32 v = x1A4[i];
                    if (__builtin_abs(pow) < __builtin_abs(v)) pow = v;
                }
                bits = btl_get_secondary_status_flags_001D8700(i);
                old = ((T_001FDC60 *)a5)->x38[i];
                if (a5[0x10]) {
                    if ((*(u32 *)(a4 + 0x1C) >> 5) & 1) {
                        if (((T_001FDC60 *)a5)->x54[i]) {
                            ((T_001FDC60 *)a5)->x54[i] = 0;
                            miss = 1;
                        }
                    } else if (!((T_001FDC60 *)a5)->x54[i]) {
                        ((T_001FDC60 *)a5)->x54[i] = pow;
                        hit = 1;
                    }
                } else if (!((*(u32 *)(a3 + 0x1EC) >> 1) & 1) && !((*(u32 *)(a5 + 0x34) >> 1) & 1)) {
                    if (bits & 0xC) {
                        if ((*(u32 *)(a4 + 0x1C) >> 5) & 1) {
                            if ((u32)(old - 1) < 0x7E && !x2B8[i] && !x32C[i]) {
                                miss = 1;
                                ((T_001FDC60 *)a5)->x38[i] = clamp_int_001CAD08(old - pow, 0, 0x7D);
                            } else {
                                fail = mask;
                            }
                        } else if (!x1F0[i] && !(a9 && (bits & 0x100))) {
                            s32 flag = free_fdc60(x2B8, x32C);
                            if ((mask >> 4) & 1) {
                                if (flag) {
                                    hit = 1;
                                    ((T_001FDC60 *)a5)->x38[i] = clamp_int_001CAD08(old + pow, 0, 0x7D);
                                    a5[0x3D] = 0;
                                    a5[0x3E] = 0;
                                } else {
                                    fail = mask;
                                }
                            } else if ((mask >> 5) & 1) {
                                if (flag) {
                                    hit = 1;
                                    ((T_001FDC60 *)a5)->x38[i] = clamp_int_001CAD08(old + pow, 0, 0x7D);
                                    a5[0x3C] = 0;
                                    a5[0x3E] = 0;
                                } else {
                                    fail = mask;
                                }
                            } else if ((mask >> 6) & 1) {
                                if (flag) {
                                    hit = 1;
                                    ((T_001FDC60 *)a5)->x38[i] = clamp_int_001CAD08(old + pow, 0, 0x7D);
                                    a5[0x3C] = 0;
                                    a5[0x3D] = 0;
                                } else {
                                    fail = mask;
                                }
                            } else {
                                hit = 1;
                                ((T_001FDC60 *)a5)->x38[i] = clamp_int_001CAD08(old + pow, 0, 0x7D);
                            }
                        } else {
                            fail = mask;
                        }
                    } else if ((*(u32 *)(a4 + 0x1C) >> 5) & 1) {
                        if (old) {
                            ((T_001FDC60 *)a5)->x38[i] = 0;
                            miss = 1;
                        } else {
                            fail = mask;
                        }
                    } else {
                        s32 n = clamp_int_001CAD08(old + pow, -10, 10);
                        ((T_001FDC60 *)a5)->x38[i] = n;
                        if ((s8)n != old) {
                            if (pow > 0) hit = 1;
                            else miss = 1;
                        } else {
                            fail = mask;
                        }
                    }
                } else {
                    fail = mask;
                }
            } else {
                if (sub == 0xFF) immune = 1;
                else immune = 0;
                fail = 1 << i;
            }
            if (!hit && !miss) {
                if (immune) a6[5]++;
                else a6[6]++;
            } else {
                a6[4]++;
            }
            if (bits & 0x10) {
                a6[1] += hit;
                a7[1] += miss;
            } else {
                a6[0] += hit;
                a7[0] += miss;
            }
            if (bits & 2) {
                a6[2] += hit;
                a7[2] += miss;
            }
            if (bits & 0x20) {
                a6[8] += hit;
                a7[8] += miss;
            } else {
                a6[7] += hit;
                a7[7] += miss;
            }
            if (((fail >> 4) & 1) || ((fail >> 5) & 1)) *(s32 *)(a10 + 8) = 0;
        }
    }
    return a8;
}

s32 btl_roll_chance_add_status_bits_0_10_001FE2D0(s32 a0, s32 a1, u32 a2, u8 *a3, u8 *a4, s32 *a5, s32 a6) {
    if ((a2 >> 1) & 1) {
        if (rand_stream_next_001BCDA0(btl_get_random_stream_index_001FC0D8(a0, 2)) % 101 < a3[0x2D]) {
            a5[4]++;
            a5[8]++;
            *(u32 *)(a4 + 0x34) |= 0x401;
        }
    }
    return a6;
}

s32 btl_apply_flag4_immunity_001FE380(u8 *a0, s32 *a1, s32 *a2, s32 a3, s32 a4) {
    if (a4 & 4) { if ((*(u16 *)(a0 + 0x15E) >> 6) & 1) { a2[5]++;
    a1[2] = 0;
    } else if (a1[2]) a2[4]++;
    } return a4;
}

typedef struct {
    u8 pad0[0x34];
    s32 unk34;
    u8 unk38[0x18];
} Obj001FE3D0;

u32 btl_filter_result_on_status_bit0_001FE3D0(Obj001FE3D0 *a0, s32 a1, u32 a2, s32 *a3, s32 *a4, s32 *a5) {
    s32 i;

    if (a1 & 1) {
        if (!(a0->unk34 & 1)) {
            a0->unk34 = 0;
            {
                u8 *p = &a0->unk38[0x17];
                for (i = 0x17; i >= 0; i--) {
                    *p-- = 0;
                }
            }
        }
    } else if (a0->unk34 & 1) {
        if (a3 != NULL) {
            *a3 = 0;
        }
        for (i = 2; i >= 0; i--) {
            a5[i] = 0;
        }
        a4[0] = 0;
        a4[1] = 0;
        a4[2] = 0;
        a2 &= 0xFFFFFFF8;
    }
    return a2;
}

static inline void stub001FE478(void) {
}
s32 btl_judge_damage_reaction_001FE478(s32 a0, s32 id, s32 kind, s32 a3, s32 a4, s32 flags, u8 *v, s32 *p, s32 *q, s32 *cnt) {
    s32 i;
    s32 max;
    s32 maxi;
    s32 min;
    s32 mini;
    s32 low;
    s32 bits;
    s32 r;
    s32 res;
    s32 flag;
    if (p[4]) {
        cnt[0]++;
    } else {
        if (p[6]) cnt[2]++;
        if (p[5]) cnt[1]++;
    }
    low = flags & 3;
    maxi = -1;
    mini = -1;
    max = 0;
    min = 0;
    for (i = 0; i < 2; i++) {
        s32 val = ((s32 *)v)[i];
        if (maxi < 0 || max < val) {
            maxi = i;
            max = val;
        }
        if (mini < 0 || val < min) {
            min = val;
            mini = i;
        }
    }
    bits = *(s8 *)(((u8 *(*)(s32))btl_get_chr_001C5200)(id) + 0xAC);
    if (max > 0) {
        stub001FE478();
        switch (maxi) {
        default:
            r = btl_get_chr_max_hp_001CDA58(id);
            break;
        case 1:
            r = btl_get_chr_max_mp_001CDA78(id);
            break;
        case 2:
            r = ((s32 (*)(s32))return_zero_001CDA98)(id);
            break;
        }
        if (r == 0) r = 1;
        {
            s32 pct = max * 100 / r;
        }
        flag = 0;
        res = 5;
        if ((a4 >= 100 && kind == 2) || (a3 >= 100 && kind == 1)) {
            if (kind == 2 && (bits & 2)) {
                flag = 1;
                res = 3;
            }
            if (kind == 1 && (bits & 1)) {
                flag = 1;
                res = 4;
            }
        }
        if (flags & 0x100) {
            res = 6;
            if (flag) res = 5;
        }
    } else {
        if (kind == 1 && low) {
            res = 5;
            if (bits & 1) res = 4;
        } else if (p[1]) {
            res = 8;
        } else if (p[2]) {
            res = 0xB;
        } else if (q[2]) {
            res = 0xC;
        } else if (q[3]) {
            res = 0x11;
        } else if (min < 0) {
            res = 2;
        } else if (kind == 2 && low && (bits & 2)) {
            res = 3;
        } else if (low) {
            res = 0;
        } else if (((s32 *)v)[2]) {
            res = 0;
        } else if (q[1]) {
            res = 7;
        } else if (p[0]) {
            res = 9;
        } else {
            res = 0xA;
            if (!q[0]) res = 0;
        }
    }
    return res;
}

s32 btl_result_get_outcome_code_001FE758(s32 a, s32 *p) {
    s32 r = 0;
    if (!p[0]) {
        if (!a) r = p[2] != 0;
        if (!p[2]) {
            if (p[1]) r = 2;
        }
    }
    return r;
}

void btl_judge_reaction_with_empty_totals_001FE788(s32 a, u8 *b, s32 c, u8 *d, u8 *e, s32 *f) {
    s32 b1[9];
    s32 b2[9];
    s32 b3[3];
    s32 i;
    for (i = 0;
    i < 9;
    i++) { b1[i] = 0;
    b2[i] = 0;
    } for (i = 2;
    i >= 0;
    i--) b3[i] = 0;
    *(u8 *)f = btl_judge_damage_reaction_001FE478(a, c, 2, d[0x14F], d[0x151], *(u16 *)(e + 6), e + 8, b1, b2, b3);
}

extern s8 D_0036A92C;

s32 btl_start_unit_action_if_valid_001FE838(s32 a0, s32 a1, s32 a2) {
    s32 r = 0;
    a0 &= 0xFF;

    if (btl_is_chr_id_001C5188(a0)) {
        if (a0 == a1) {
            if (D_0036A92C != 0) {
                ((s32 (*)(s32))btl_count_over_all_units_001FFE58)(a1);
            }
        }
        r = btl_process_next_hit_001F9BF0(a0, a1, a2, 1, 0);
    }
    return r;
}

s32 btl_get_bone_pos_and_set_001FE8D0(s32 a0, s32 *a1) {
    s32 buf[4];
    s32 r = 0;
    if (*a1) { chr_get_locator_position_0010B548(*a1, 6, (s32)buf);
    btl_chr_set_model_position_001C8158(a0, buf);
    r = 1;
    } return r;
}

void stub_001FE920(void) {
}

void btl_trigger_on_masked_units_001FE928(s32 a0, s32 b, s32 c) {
    u8 a = a0;
    s32 i;
    s32 m;
    s32 r;
    if (!btl_is_chr_id_001C5188(a)) return;
    btl_get_chr_001C5200(a);
    m = btl_get_target_mask_001C95E0(a, b, 1, 1);
    for (i = 0; i < 0x1F; i++) { if (!((m >> i) & 1)) continue;
    if (i == a) continue;
    if (*(s8 *)(((u8 *(*)(s32))btl_get_chr_001C5200)(i) + 0x152F)) continue;
    r = ((s32 (*)(s32, s32, s32, s32, s32, s32, s32))btl_request_chr_reaction_001EFF08)(a, i, c, 1, 0, 0, 1);
    if (r != 0xFF) btl_cancel_or_advance_command_001F2A48(a, r);
    };
}

s32 return_one_001FEA18(void) {
    return 1;
}

void btl_revive_unit_reset_state_001FEA20(s32 a0, u8 *a1, s32 a2) {
    u8 *b;
    a1[0x152F] = 0;
    a1[0x153A] = 0;
    a1[0x98] = a1[0x99];
    a1[0x411] = 0;
    a1[0x412] = 0;
    a1[0x166] = 0;
    a1[0xC1F] = 0;
    if (a2 && *(s32 *)(a1 + 0x16C) <= 0) *(s32 *)(a1 + 0x16C) = 1;
    b = D_0036A8D0;
    *(s32 *)(b + 0xF00) &= ~(1 << a0);
    ((void (*)(u8 *, f32))btl_chr_model_set_field_52c_001C8BA8)(a1, ((f32 (*)(s32, s32))btl_get_chr_speed_param_001DD060)(a0, 9));
    btl_set_unit_hidden_state_001FEAF0(a0, a1, 0, 0);
    a1[0xBC] = 0;
    btl_chr_set_draw_flag_001C75A0(a1, 4, 1);
    btl_update_unit_status_001FAE38(a0, -1);
}

extern void v_001D1910(s32, s32) __asm__("func_001D1910");
extern void v_001C6C10(s32, s32) __asm__("func_001C6C10");

void btl_set_unit_hidden_state_001FEAF0(s32 a, u8 *p, s32 c, s32 d) {
    if (c) {
        __asm__("" : : : "$5"); /* only steering: p is kept in $3, as in the original */
        p[0x152C] = 0;
        p[0x153A] = 1;
        if (d) {
            v_001D1910(a, 2);
        }
    } else {
        __asm__("" : : : "$5"); /* only steering */
        p[0x153A] = 0;
        p[0x152C] = 1;
        v_001C6C10(a, 1);
    }
}

s32 btl_apply_removal_status_001FEB30(s32 a0, u8 *p, s32 c) {
    s32 ret;
    if ((*(u32 *)(p + 0x1EC) >> 10) & 1) {
        ret = 1;
        btl_set_unit_hidden_state_001FEAF0(a0, p, 1, 0);
        switch (c) {
        case 0x30F0:
            p[0x412] = 2;
            break;
        case 0x30C7:
            p[0x412] = 5;
            break;
        default:
            p[0x412] = ret;
            break;
        }
    } else {
        ret = 0;
        btl_set_unit_hidden_state_001FEAF0(a0, p, 0, 0);
    }
    return ret;
}

s32 btl_apply_death_or_revive_001FEBC8(s32 a0, u8 *a1, s32 a2, s32 a3) {
    s32 r;
    if (*(s32 *)(a1 + 0x1EC) & 1) {
        r = 1;
        *(s32 *)(a1 + 0x16C) = 0;
        switch (a2) {
        case 0x307E:
            a1[0x412] = 3;
            break;
        case 0x3026:
            a1[0x412] = 4;
            break;
        }
    } else {
        r = 0;
        btl_revive_unit_reset_state_001FEA20(a0, a1, a3);
        btl_start_chr_voice_stream_b_001E0A78(a0, 9, 1, 0, 0);
    }
    return r;
}

s32 btl_update_unit_height_for_status_001FEC60(s32 a, u8 *p) {
    s32 r = 0;
    if ((*(u32 *)(p + 0x1EC) >> 1) & 1) {
        r = 1;
        btl_play_chr_voice_line_001E11C0(a, 0x59);
        btl_chr_model_set_field_52c_001C8BA8((s32 *)p, -1.0f);
    } else {
        btl_chr_model_set_field_52c_001C8BA8((s32 *)p, ((f32 (*)(s32, s32))btl_get_chr_speed_param_001DD060)(a, 9));
    }
    return r;
}

typedef struct {
    u8 pad0[0x360];
    struct {
        u16 item;
        u16 num;
    } d[2];
} Steal001FECD8;

s32 btl_roll_steal_item_001FECD8(s32 a0, u8 *p, u8 *q, s32 cmd, u8 *r, u8 *s) {
    u8 *b = p + 0x110;
    s32 v = b[0x355];
    if ((*(u32 *)(q + 0x14) >> 9) & 1) {
        s32 x;
        r[0xD] = 1;
        *(s32 *)(r + 0x14) = 0;
        if (v == 0 || ((Steal001FECD8 *)b)->d[0].item == 0 || ((Steal001FECD8 *)b)->d[0].num == 0) {
            v = 0;
            *(s32 *)(r + 0x18) = 0;
        } else {
            *(s32 *)(r + 0x18) = -1;
        }
        x = rand_stream_next_001BCDA0(10) % 255;
        if (cmd == 0x30C4) x = 0;
        if (x < v || D_0036A90E != 0) {
            s32 t;
            s32 i;
            *(s32 *)(s + 0x20) += 1;
            t = rand_stream_next_001BCDA0(11) & 0xFF;
            if (cmd == 0x30C5) t = 0;
            i = 0;
            if (t < 0x20 || D_0036A915 != 0) {
                if (((Steal001FECD8 *)b)->d[1].item != 0) i = ((Steal001FECD8 *)b)->d[1].num != 0;
            }
            *(s32 *)(r + 0x14) = ((Steal001FECD8 *)b)->d[i].item;
            *(s32 *)(r + 0x18) = ((Steal001FECD8 *)b)->d[i].num;
        }
    }
    return v;
}

s32 btl_grant_stolen_item_001FEE28(s32 a0, u8 *a1, s32 a2, u8 *a3, s32 *a4) {
    s32 r = 0;
    u8 *c = a3 + 0x110;
    if (((u8 *)a4)[0xD]) {
        ((u8 *)a4)[0xD] = 0;
        if (a4[6] > 0) {
            c[0x355] = 0;
            r = 1;
            save_access_by_id_kind_001D2238(a4[5], a4[6]);
            if (*(s32 *)(c + 0x320) < 0xFF) {
                *(s32 *)(c + 0x320) += 1;
            }
        }
        btlwin_notify_item_stolen_0022B4E0(a0, 0x3C, a4[5], a4[6]);
    }
    return r;
}

s32 btl_roll_steal_gil_001FEEC0(s32 a0, u8 *p, u8 *q, u8 *r, u8 *s) {
    u8 *b = p + 0x110;
    s32 v = b[0x356];
    if ((*(u32 *)(q + 0x1C) >> 8) & 1) {
        r[0xE] = 1;
        if (v == 0 || *(u32 *)(b + 0x350) == 0) {
            *(s32 *)(r + 0x1C) = -1;
        } else {
            *(s32 *)(r + 0x1C) = 0;
            if (rand_stream_next_001BCDA0(10) % 255 < v || D_0036A90E != 0) {
                s32 t;
                *(s32 *)(s + 0x20) += 1;
                t = rand_stream_next_001BCDA0(10) % 101;
                *(u32 *)(r + 0x1C) = *(u32 *)(b + 0x350) * (t + 100) / 200 * p[0x466] / 255;
            }
        }
    }
    return v;
}

s32 btl_grant_stolen_gil_001FEFE0(s32 a, u8 *b, s32 c, u8 *d, s32 *e) {
    u8 *q = d + 0x110;
    s32 r = 0;
    u8 *p = (u8 *)e;
    if (p[0xE]) {
        p[0xE] = 0;
        if (*(s32 *)(p + 0x1C) > 0) {
            q[0x356] = 0;
            r = 1;
            save_spend_gil_001D0920(-*(s32 *)(p + 0x1C));
        }
        btlwin_notify_gil_stolen_0022B6F0(a, 0x3C, *(s32 *)(p + 0x1C));
    }
    return r;
}

typedef struct {
    u8 pad0[0x478];
    struct {
        u16 item;
        u16 num;
    } d[2];
} Drop001FF058;

static inline s32 lo001FF058(s32 x) {
    return (x & 0xFF) < 0x40;
}

s32 btl_roll_bribe_item_001FF058(s32 a0, u8 *p, u8 *q, u8 *r, u8 *s) {
    s32 ret = 0;
    u8 *b = p + 0x110;
    if ((*(u32 *)(q + 0x14) >> 26) & 1) {
        s32 i;
        u16 item;
        u16 num;
        ret = 1;
        r[0xF] = 1;
        i = 0;
        if (lo001FF058(rand_stream_next_001BCDA0(11))) i = 1;
        if (((Drop001FF058 *)p)->d[i].item == 0) {
            i++;
            i &= 1;
        }
        item = ((Drop001FF058 *)p)->d[i].item;
        num = ((Drop001FF058 *)p)->d[i].num;
        if (item != 0) {
            s32 x = rand_stream_next_001BCDA0(10);
            s32 y = rand_stream_next_001BCDA0(10);
            s32 v = (s32)((f32)num * sqrtf(*(s32 *)(b + 0x328)) * 0.0625f * (x % 11 + 20) / 25.0f + (y & 1));
            s32 n = clamp_int_001CAD08(v, 1, 99);
            *(s32 *)(r + 0x20) = item;
            *(s32 *)(r + 0x24) = n;
        }
        *(s32 *)(s + 0x10) += 1;
        *(s32 *)(s + 0x20) += 1;
        *(u32 *)(r + 0x34) |= 0x400;
    }
    return ret;
}

s32 btl_grant_reward_item_001FF208(s32 a, u8 *b, s32 c, u8 *d, s32 *f) {
    u8 *e = (u8 *)f;

    s32 r = 0;

    if (e[0xF] != 0) {
        e[0xF] = 0;
        if (*(s32 *)(e + 0x24) > 0) {
            r = 1;
            save_access_by_id_kind_001D2238(*(s32 *)(e + 0x20), *(s32 *)(e + 0x24));
            btlwin_notify_item_obtained_0022B608(c, 0x5A, *(s32 *)(e + 0x20), *(s32 *)(e + 0x24));
        }
    }
    return r;
}

s32 btl_spend_gil_by_max_level_001FF278(s32 a, s32 b, s32 c, u8 *d) {
    s32 i = 0;
    s32 mx;
    s32 t;
    if (d != 0 && c == 0x31DA && *(s8 *)(d + 0x30) == 0 && a == b) { d[0x30] = 1;
    mx = 1;
    for (i = 0;
    i < 31;
    i++) { if ((*(u32 *)(d + 0xB8) >> i) & 1) { t = *(s32 *)(((u8 *(*)(s32))btl_get_chr_001C5200)(i) + 0x138);
    if (mx < t) mx = t;
    } } t = ((rand_stream_next_001BCDA0(10) & 0x7F) + 0x80) * 5;
    i = mx * t;
    if (i > 0) save_spend_gil_001D0920(-i);
    btlwin_notify_gil_spent_0022B830(a, 0x5A, i);
    } return i;
}

s32 btl_double_on_back_attack_001FF360(s32 a, s32 b, u8 *c, u8 *d, s32 e) {
    s32 m = *(s32 *)(c + 0x1C) & 3;
    if (m == 1) { f32 r = btl_calc_relative_angle_001C9E20(a, b);
    if (r > 1.9634955f || r < -1.9634955f) { d[0x31] = m;
    e <<= 1;
    } } return e;
}

void btl_halve_three_values_on_flag_001FF3F8(u8 *a, s32 b, s32 *c) {
    s32 i;
    u64 x = a[0x10];
    if ((x >> 7) && b) {
        for (i = 0; i < 3; i++) {
            c[i] /= 2;
        }
    }
}

s32 btl_is_cost_consumed_001FF438(s32 a, s32 c) {
    s32 r;
    r = 1;
    if (c > 0) {
        if ((btl_is_enemy_id_001CDB20(a) == r && D_0036A8F9 != 0) || (btl_is_enemy_id_001CDB20(a) == 0 && D_0036A8F8 != 0)) r = 0;
    }
    return r;
}
__asm__(".balign 8");

s32 btl_boost_by_unit_byte_365_001FF4B0(u8 *a, s32 *b, s32 c) {
    if (c > 0) { u8 k;
    k = a[0x365];
    if (k) { c = c * (k + 0x1C) / 20;
    *(u8 *)(b + 0xC) = k;
    } } return c;
}

void btl_consume_mp_like_gauge_001FF4F0(s32 a0, u8 *b, s32 n) {
    u8 *p = b + 0x110;
    if (n > 0) {
        if (p[0x255] < 0x63) {
            p[0x255]++;
            if (p[0x256] < p[0x255]) p[0x256] = p[0x255];
        }
    }
    if (btl_is_cost_consumed_001FF438(a0, n)) {
        *(s32 *)(p + 0x5C) -= n;
        *(s32 *)(p + 0x5C) = clamp_int_001CAD08(*(s32 *)(p + 0x5C), 0, *(s32 *)(p + 0x2C));
    }
}

void btl_consume_unit_mp_001FF578(s32 a0, u8 *p, s32 c) {
    if (btl_is_cost_consumed_001FF438(a0, c)) { s32 v = *(s32 *)(p + 0x170) - c;
    *(s32 *)(p + 0x170) = v;
    *(s32 *)(p + 0x170) = clamp_int_001CAD08(v, 0, *(s32 *)(p + 0x140));
    };
}

void btl_add_unit_hp_001FF5D0(s32 a0, u8 *p, s32 c) {
    s32 max;
    if (btl_is_cost_consumed_001FF438(a0, c)) {
        u8 *q = p + 0xC10;
        u8 *e = ((u8 *(*)(s32))btl_get_chr_head_command_001F1E98)(a0);
        s32 v = btl_get_chr_action_gauge_001F73D8(a0, &max);
        if (max && !e[0x10]) {
            v = clamp_int_001CAD08(v + c, 0, 99999);
            if (*(s32 *)(e + 0xAC) < v) *(s32 *)(e + 0xAC) = v;
            *(s32 *)(e + 0xA8) = v;
        } else {
            v = ((s32 (*)(s32, s32 *))btl_get_chr_wait_gauge_001F7390)(a0, &max);
            if (q[0x10] != 8) {
                v = clamp_int_001CAD08(v + c, 0, 99999);
                if (*(s32 *)(p + 0x794) < v) *(s32 *)(p + 0x794) = v;
                *(s32 *)(p + 0x790) = v;
                if (c > 0) {
                    btl_reset_chr_input_state_001F7458(a0, 2);
                    q[0x10] = 0;
                }
            } else {
                v = *(s32 *)(p + 0x798);
                if (c > 0) *(s32 *)(p + 0x798) = clamp_int_001CAD08(v + c, 0, 99999);
            }
        }
    }
}

s32 btl_is_removed_by_status_001FF708(u8 *p) {
    s32 r = 0;
    if (*(s8 *)(p + 0x152F) && !p[0x98]) { u32 v = *(u32 *)(p + 0x1EC);
    if ((v >> 18) & 1) r = ((v >> 10) & 1) ^ 1;
    } return r;
}

s32 return_zero_001FF748(void) {
    return 0;
}

s32 btl_calc_level_001FF750(s32 a) {
    s32 i = 1;
    s32 h;
    u8 *p;
    s32 r;
    a &= 0xFF;
    h = btl_map_part_to_player_id_001D09F0(a);
    p = (u8 *)save_get_player_record_001D0A70(h);
    r = 0;
    if (p != 0) {
        s32 max = *(s32 *)(p + 0x14);
        for (; i < 100; i++) {
            r = btl_get_exp_for_level_001FF7E0(h, i);
            if (r <= 0 || max < r) break;
        }
        *(s32 *)(p + 0x18) = r;
    }
    return i;
}

s32 btl_get_exp_for_level_001FF7E0(s32 id, s32 n) {
    s32 r = 0;
    u8 *p = (u8 *)btl_get_exp_curve_data_001CE5B8(id & 0xFF, 0);
    if (p != 0 && n < 0x63) {
        r = (n * p[5] + (p[5] + p[6])) * (n * n) / 10;
    }
    return r;
}

void btl_add_stat_bonus_by_id_001FF860(s32 a, s32 *b, s32 c) {
    s32 i;
    s8 *p;
    switch (c >> 12) { case 9: if (!a) { p = (s8 *)btl_get_accessory_data_001CE858(c, 0) + 0xE;
    for (i = 0; i < 10; i++) b[i] += p[i];
    } break;
    case 8: p = (s8 *)btl_get_auto_ability_data_001CE6E0(c, 0) + 0x1A;
    for (i = 0; i < 10; i++) b[i] += p[i];
    break;
    case 6: { u8 *q = btl_get_plate_data_001CE830(c, 0);
    u16 v = *(u16 *)(q + 0x18);
    if (a) { b[10] = v;
    b[11] = v;
    b[12] = v;
    b[13] = v;
    b[14] = v;
    b[15] = v;
    } else { p = (s8 *)q + 0x1B;
    for (i = 0; i < 10; i++) b[i] += p[i];
    } } break;
    };
}

void btl_sum_equipment_stat_bonuses_001FF9B0(s32 a0, s32 a1, u16 *a2, s32 a3, Blk50_001FF9B0 *a4) {
    Blk50_001FF9B0 buf;
    s32 r;
    s32 i;
    s32 c;
    
    mem_clear_001D5968((s32)&buf, 0x50);
    r = btl_is_special_job_id_001CE798(a1, 1);
    for (i = 0; i < 2; i++) {
        btl_add_stat_bonus_by_id_001FF860(r, (s32 *)&buf, save_get_player_equip_001D3BD0(a0, i));
    }
    for (i = 0; i < a3; i++) {
        btl_add_stat_bonus_by_id_001FF860(r, (s32 *)&buf, a2[i]);
    }
    c = ((s32 (*)(s32))save_get_player_u16_38_001D1C08)(a0);
    if (c != 0xFF) {
        btl_add_stat_bonus_by_id_001FF860(r, (s32 *)&buf, (c & 0xFFF) | 0x6000);
    }
    if (a4) {
        *a4 = buf;
    }
}

typedef struct {
    u8 pad0[0xDC];
    u32 fDC;
    s8 fE0[0x18];
} P_001FFB88;

typedef struct {
    u8 pad0[0x238];
    u32 f238;
    s8 f23C[0x18];
} Q_001FFB88;

typedef struct {
    u8 pad0[0x33];
    s8 f33;
    u32 f34;
    s8 f38[0x18];
} S_001FFB88;

s32 btl_check_status_result_001FFB88(s32 a0, u8 *a1, s32 a2, u8 *a3, u8 *a4, u8 *a5, u8 *a6) {
    s32 i;
    s32 r = 0;
    if ((*(u32 *)(a4 + 0x14) >> 11) & 1) {
        P_001FFB88 *p = (P_001FFB88 *)(a3 + 0x110);
        Q_001FFB88 *q = (Q_001FFB88 *)(a1 + 0x110);
        r = 2;
        if (((((S_001FFB88 *)a5)->f34 | p->fDC) & q->f238) != q->f238) {
            r = 1;
        } else {
            for (i = 0; i < 0x18; i++) {
                if (q->f23C[i] && !p->fE0[i] && !((S_001FFB88 *)a5)->f38[i]) {
                    r = 1;
                    break;
                }
            }
        }
        if (r == 1) {
            *(s32 *)(a6 + 0x10) = 0;
            *(s32 *)(a6 + 0x1C) = 0;
            *(s32 *)(a6 + 0x20) = 0;
        }
    }
    ((S_001FFB88 *)a5)->f33 = r;
    return r;
}

typedef struct {
    u8 pad0[0x238];
    u32 f238;
    s8 f23C[0x18];
} Q_001FFC50;

typedef struct {
    u8 pad0[0x2F];
    u8 f2F[0x18];
    u8 f47[0x18];
    s8 f5F[0x18];
} S_001FFC50;

s32 btl_copy_status_table_to_unit_001FFC50(s32 a0, u8 *a1, u8 *a2) {
    s32 r = (*(u32 *)(a2 + 0x14) >> 11) & 1;
    if (r) {
        Q_001FFC50 *q = (Q_001FFC50 *)(a1 + 0x110);
        S_001FFC50 *p = (S_001FFC50 *)a2;
        u32 m = 0;
        s32 i;
        for (i = 0; i < 0x18; i++) {
            if (p->f2F[i]) {
                m |= 1 << i;
            }
        }
        q->f238 = m;
        for (i = 0; i < 0x18; i++) {
            s32 v = p->f47[i] ? p->f5F[i] : 0;
            q->f23C[i] = v;
        }
    }
    return r;
}

s32 btl_check_result_has_effect_001FFCF0(s32 a, s32 b, s32 *c, u8 *d, u8 *e) {
    s32 r[2];
    s32 s18, s17, x0, y0, x1, y1;
    r[0] = 0;
    s18 = btl_is_enemy_id_001CDB20(a);
    s17 = btl_is_enemy_id_001CDB20(b);
    x0 = btl_get_chr_hp_001CD9D8(b);
    y0 = btl_get_chr_max_hp_001CDA58(b);
    x1 = btl_get_chr_mp_001CD9F8(b);
    y1 = btl_get_chr_max_mp_001CDA78(b);
    if (s18 == s17) { if (*(s32 *)(e + 0x20) || *(s32 *)(d + 0x1C) || (c[0] < 0 && x0 < y0) || (c[1] < 0 && x1 < y1) || c[2] < 0) r[0] = 1;
    } else { if (*(s32 *)(e + 0x1C) || *(s32 *)(d + 0x20) || (c[0] > 0 && x0 > 0) || (c[1] > 0 && x1 > 0) || c[2] > 0) r[0] = 1;
    } return r[0];
}

s32 btl_count_over_all_units_001FFE58(void) {
    s32 i;
    s32 s = 0;
    for (i = 0;
    i < 0x1F;
    i++) s += btl_dispatch_action_hit_event_001F8018(i, 0, 0);
    return s;
}

s32 btl_select_combined_command_001FFEB0(u8 id, s32 n, u8 *data) {
    u8 *q = btl_get_chr_001C5200(id);
    u8 *p = btl_get_chr_head_command_001F1E98(id);
    s32 sum = 0;
    s32 state = 0;
    s32 i;
    s32 res;

    i = 0;
    if (n > 0) {
    do {
        sum += data[i];
        if (state == 0) {
            state = data[i];
        } else if (state != data[i]) {
            state = -1;
        }
        i++;
    } while (i < n);
    }
    if (state == 1) {
        res = 0x3180; if (n <= 2) res = 0x317E;
    } else if (state >= 2 && state <= 6) {
        res = 0x317F; if (n <= 2) res = 0x317D;
    } else {
        res = 0x30EC; if (n <= 2) res = 0x30EB;
    }
    if (res != 0) {
        *(u16 *)(p + 0xA4) = res;
        *(u16 *)(q + 0x628) = res;
        btl_calc_command_results_001F8398(id, p, sum);
    }
    return res;
}

s32 btl_mark_unit_dirty_and_update_001FFFB8(u8 a) {
    btl_get_chr_001C5200(a)[0x41B] = 1;
    btl_update_unit_status_001FAE38(a, -1);
    return 0;
}

typedef struct T_001FFFF8 { u8 pad0[0x15FC]; s32 t[3]; } T_001FFFF8;

extern void countdown_request_002307D0(s32, s32, s32);

s32 btl_unit_play_once_effect_001FFFF8(s32 arg0) {
    u8 id = arg0;
    u8 *p = btl_get_chr_001C5200(id);
    u8 *q = p + 0x110;
    s32 ret = 0;

    if (q[0x30B] != 0) {
        if (q[0x30C] == 0) {
            u16 flags = *(u16 *)(q + 0x2FA);
            s32 idx;

            ret = 1;
            q[0x30C] = 1;
            if (flags >> 15) {
                idx = 2;
            } else if ((flags >> 14) & 1) {
                idx = 1;
            } else {
                idx = 0;
            }
            countdown_request_002307D0(id, *(s32 *)(p + 0x1528), ((T_001FFFF8 *)D_0036A8D0)->t[idx]);
        }
    }
    return ret;
}

void btl_unit_handle_pending_41C_00200098(s32 arg0) {
    u8 a = arg0;
    u8 *p = btl_get_chr_001C5200(a);
    if (p[0x41C]) { p[0x41C] = 0;
    countdown_cancel_00230A30(a);
    } else { btl_unit_finish_pending_00200138(a);
    };
}

s32 btl_count_pending_units_002000E8(void) {
    s32 i;
    for (i = 0;
    i < 0x1F;
    i++) { u8 *p = ((u8 *(*)())btl_get_chr_001C5200)(i);
    if (p[0x41B]) p[0x41D]++;
    } return 0;
}

s32 btl_unit_finish_pending_00200138(s32 a0) {
    u8 a = a0;
    u8 *p = btl_get_chr_001C5200(a);
    if (p[0x41B]) { u8 *q;
    btl_unit_start_dead_motion_002001E0(a);
    btl_unit_clear_pending_flags_002001C8(p);
    q = btl_get_chr_head_command_001F1E98(a);
    if (q[0xB] == 3) btl_command_queue_remove_by_handle_001F1418(a, p + 0xC10, 1, *(s32 *)q, 1);
    btl_update_unit_status_001FAE38(a, -1);
    } return 0;
}

void btl_unit_clear_pending_flags_002001C8(void *arg0) {
    *((u8 *)arg0 + 0x41A) = 0;
    *((u8 *)arg0 + 0x41B) = 0;
    *((u8 *)arg0 + 0x41C) = 0;
    *((u8 *)arg0 + 0x41D) = 0;
}

s32 btl_unit_start_dead_motion_002001E0(s32 a0) {
    u8 id = a0;
    s32 r = 0xFFFF;
    u8 *p = btl_get_chr_001C5200(id);
    s32 v = *(s32 *)(p + 0x7E8);
    if (v == 0xD0 || v == 0xD2 || v == 0xD3) r = 0x41;
    if (v == 0xD1) r = 0x40;
    if (r != 0xFFFF) { btl_request_chr_motion_001EED48(id, r, 2, 0x100, 0, 1, 1);
    p[0x420] = 1;
    } return r;
}

s32 btl_unit_start_loop_motion_00200288(s32 a0) {
    u8 a = a0;
    u8 *p = btl_get_chr_001C5200(a);
    if (p[0x41B] && !p[0x41F]) { s32 h;
    p[0x41F] = 1;
    h = ((s32 (*)(s32, s32))btl_get_weapon_id_001C5298)(a, 1);
    btl_chr_set_show0_001C6BF0(h, 1);
    btl_chr_fade_motion_speed_001C70B0(h, 2, 1, 0.0f, 1.0f);
    } return 0;
}

s32 btl_unit_stop_loop_motion_00200310(s32 a0) {
    u8 a = a0;
    u8 *p = btl_get_chr_001C5200(a);
    if (!p[0x41B] || p[0x420]) { if (p[0x41F]) { p[0x41F] = 0;
    btl_chr_set_show0_001C6BF0(((s32 (*)(s32, s32))btl_get_weapon_id_001C5298)(a, 1), 0);
    } p[0x420] = 0;
    } return 0;
}

s32 btl_unit_consume_toggle_00200388(s32 a0) {
    s32 r = 0;
    u8 *p = btl_get_chr_001C5200(a0);
    if (p[0x41B]) { if (p[0x41D]) { u8 t = p[0x41E];
    p[0x41A] = 1;
    p[0x41D] = 0;
    p[0x41E] = (t + 1) & 1;
    r = p[0x41E] + 1;
    } } return r;
}

s32 btl_unit_process_pending_command_002003F0(s32 a0) {
    u8 id = a0;
    u8 *p;
    s32 old;
    if (btl_get_chr_001C5200(id)[0x41B]) { p = btl_get_chr_head_command_001F1E98(id);
    old = *(s32 *)(p + 0xB8);
    if (btl_filter_status_commands_00203880(id, 1, p, 1, 0, 1, 1, 1) == 0) btl_unit_handle_pending_41C_00200098(id);
    else if (*(s32 *)(p + 0xB8) != old) ((void (*)(s32))btl_unit_start_dead_motion_002001E0)(id);
    } return 0;
}

void btl_reset_unit_result_slots_00200498(s32 a, s32 b) {
    u8 id = a;
    s32 i, j;
    s32 *p;
    btl_get_chr_001C5200(id);
    btl_get_chr_head_command_001F1E98(id)[0x23] = 1;
    for (i = 0;
    i < 31;
    i++) { p = (s32 *)(((u8 *(*)(s32))btl_get_chr_001C5200)(i) + 0x12C4);
    for (j = 2;
    j >= 0;
    j--) *p-- = 0;
    };
}

void eff_reset_module_state_00200520(void) {
    D_0051BE54 = 0;
    D_0051BE50 = 0;
    D_0051BE58 = 0;
}

void eff_load_done_callback_00200540(void) {
    if (D_0051BE50 != 0 && D_0051BE54 == 1) D_0051BE54 = 3;
}

typedef struct {
    u8 pad0[0x37];
    s8 unk37;
    u8 pad38[0x1B30 - 0x38];
    s32 unk1B30;
} Func00200570State;

typedef struct {
    s32 (*unk0)(s32, s32, void (*)(void), s32);
    u8 pad4[0xC];
    s32 (*unk10)(s32);
    s32 (*unk14)(s32);
} Func00200570Funcs;

s32 eff_load_module_00200570(s32 arg0) {
    s32 h;
    s32 size;

    if (D_0051BE54 == 0) {
        ((Func00200570State *)D_0036A8D0)->unk1B30 = arg0;
        arg0 = ((Func00200570State *)D_0036A8D0)->unk37 ? 0 : arg0;
        ((Func00200570Funcs *)mscd_get_env_00172340())->unk10(0x11);
        h = tbl_get_range_index_001D5EA0(arg0, -1);
        if (((Func00200570Funcs *)mscd_get_env_00172340())->unk14(h) > 0) {
            size = 0x1B00000;
            D_0051BE54 = 1;
            D_0051BE50 = size;
            ((Func00200570Funcs *)mscd_get_env_00172340())->unk0(h, size, eff_load_done_callback_00200540, 0);
        }
    } else {
        hang_forever_001D5A50(D_00483638);
    }
    return D_0051BE54;
}

void eff_unload_module_00200640(void) {
    if (D_0051BE54 == 7 && D_0051BE50) { FlushCache(0);
    ((void (*)(s32))*(void **)(D_0051BE50 + 4))(0);
    FlushCache(0);
    btl_release_sound_handles_001D6610(0);
    op_ovl_effect_free();
    D_0051BE54 = 0;
    D_0051BE50 = 0;
    sys_exchange_frame_time_mode_00100C38(D_0036C467);
    };
}

s32 eff_stop_sync_002006D8(void) {
    if (D_0051BE54) { assert_dialog_00189D78(1, D_00483640, D_00483658, D_0051BE58);
    D_0051BE54 = 7;
    eff_unload_module_00200640();
    return 1;
    } return 0;
}

s32 eff_get_module_state_00200738(void) {
    return D_0051BE54;
}

s32 eff_get_module_handle_00200748(void) {
    return D_0051BE58;
}

s32 eff_swap_module_state_00200758(s32 arg0) {
    s32 old = D_0051BE54;
    D_0051BE54 = arg0;
    return old;
}

extern s32 D_0037BA40;
void op_ovl_effect_init(s32);

s32 eff_start_module_00200768(s32 a) {
    if (D_0051BE54 == 3) {
        s32 h;
        s32 (**p)(s32);
        D_0036C467 = sys_exchange_frame_time_mode_00100C38(0);
        h = btl_make_effect_handle_001D5CE0(D_0037BA40, 0x80, a);
        D_0051BE58 = h;
        D_0051BE54 = 5;
        p = (s32 (**)(s32))D_0051BE50;
        op_ovl_effect_init(h);
        FlushCache(0);
        FlushCache(2);
        p[0](h);
        D_0037BA40++;
    }
    return D_0051BE54;
}

void eff_call_module_hook_00200828(s32 a0) {
    s32 v = D_0051BE54;
    if (v < 7) { if (v >= 5) { s32 (**p)(s32) = (s32 (**)(s32))D_0051BE50;
    switch (a0) { case 0: FlushCache(0);
    p[3](0);
    break;
    case 1: FlushCache(0);
    p[4](0);
    break;
    } } };
}

s32 btl_set_unit_timer_596_002008B0(u8 a, s32 b) {
    u8 *p = btl_get_chr_001C5200(a);
    if (b < 0) b = btl_get_chr_indexed_s16_546_001EF580(p);
    else b *= 2;
    *(s16 *)(p + 0x596) = b;
    return b;
}

s32 btl_unit_is_moving_00200908(u8 arg0) {
    return *(s8 *)(btl_get_chr_001C5200(arg0) + 0x590) != 0;
}

s32 btl_unit_is_move_type5_00200930(u8 arg0) {
    return *(s8 *)(btl_get_chr_001C5200(arg0) + 0x590) == 5;
}

s32 btl_update_all_units_00200958(void) {
    s32 sum = 0;
    s32 i;
    u8 *p;
    s32 q;
    s32 c;
    for (i = 0;
    i < 0x1F;
    i++) { p = ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
    if (p[0x41A]) { p[0x41A] = 0;
    btl_process_next_hit_001F9BF0(i, -5, 0, 1, 0);
    btl_unit_process_pending_command_002003F0(i);
    } q = *(s32 *)p;
    if (q) { btl_unit_attach_follow_00200BC8(i, p, q);
    btl_get_chr_motion_speed_001F0648(p, q, *(s32 *)(p + 0x7C8), 1);
    sum += btl_move_step_00200C38(0, i, p, p + 0x560, q);
    c = p[0xC1E];
    if (!c) btl_advance_chr_death_state_001F0210(i, p, 1, 0);
    btl_update_chr_look_at_001E2A20(i, p, q);
    c = *(s8 *)(p + 0x18);
    if (c) btl_update_unit_contact_00200AC8(i, p);
    if (!p[0xB1D] && (*(s32 *)(p + 0x510) & 0x1000)) ((void (*)(s32))btl_chr_apply_pos_001C4FC8)(i);
    } if (*(s8 *)(p + 0x515)) { *(u16 *)(p + 0x54A) += btl_get_chr_motion_speed_001F0648(p, 0, *(s32 *)(p + 0x7C8), 0) / 128;
    } } return sum;
}

s32 btl_update_unit_contact_00200AC8(s32 a, u8 *b) {
    u8 v0[0x10];
    u8 v1[0x10];
    s32 x;
    s32 r = 1;
    if (*(s8 *)(btl_get_chr_link_001C5360(a, (s32)&x) + 0x1B)) { s32 k = btl_get_chr_current_motion_001EF3F8(a);
    if (k == btl_resolve_motion_id_001EFD20(b, 0xE, 0, 0, 0, 0)) { f32 f1;
    f32 f2;
    btl_chr_get_position_001C7CA8(a, (s32)v0);
    btl_chr_get_position_001C7CA8(x, (s32)v1);
    f1 = btl_chr_get_radius_001C77C8(a);
    f2 = btl_chr_get_radius_001C77C8(x);
    if (vec3_distance_xz_001BBD48(v0, v1) <= f1 + f2) r = 0;
    btl_chr_set_draw_flag_001C75A0(b, 2, r);
    } } return r;
}

s32 btl_unit_attach_follow_00200BC8(s32 a, u8 *p, s32 c) {
    s32 k = p[0x24];
    if (c && k != 0xFF && p[0x23]) chr_attach_to_parent_by_locator_00109E60((u8 *)c, (u8 *)btl_chr_get_model_001C6300(k), p[0xD]);
    return k;
}

s32 btl_move_step_00200C38(s32 a0, s32 a1, u8 *a2, u8 *a3, s32 a4) {
    s32 r = 0;
    if (btl_is_chr_down_001F50E8(a1, 1) != 0 || *(s32 *)(a2 + 0xB10) > 0) {
        btl_move_reset_00200DE8(0, a1, 0, 0);
    } else {
    switch (*(s8 *)(a3 + 0x30)) {
    case 0:
        if (a0 == 0 && a4 != 0) {
            btl_chr_snap_target_to_ground_001C47D0(a1, a2);
        }
        break;
    case 1:
        r = btl_move_step_accel_00201860(a0, a1, a2, a3, a4);
        break;
    case 2:
        r = ((s32 (*)(s32, s32, u8 *, u8 *, s32))btl_move_step_curve_00201E88)(a0, a1, a2, a3, a4);
        break;
    case 3:
        r = btl_move_step_timed_00202F50(a0, a1, a2, a3, a4);
        break;
    case 4:
        r = btl_move_step_face_00202688(a0, a1, a2, a3, a4);
        break;
    case 5:
        r = btl_move_step_jump_00202A48(a0, a1, a2, a3, a4);
        break;
    }
    }
    return r;
}

void btl_move_stop_unit_00200DB0(s32 arg0) {
    u8 a = arg0;
    u8 *p = btl_get_chr_001C5200(a) + 0x560;
    btl_move_reset_00200DE8(0, a, p, *(u16 *)(p + 0x3A));
}

void btl_move_reset_00200DE8(s32 a, s32 b0, u8 *c, s32 d) {
    u8 b;
    s32 i;
    s32 o;
    s32 *p1;
    s16 *p2;
    s32 *p3;
    if (c) { if (!(d & 0x100)) { c[0x31] = 0;
    *(s32 *)(c + 0x98) = 0;
    *(s32 *)(c + 0x48) = 0;
    *(s32 *)(c + 0x4C) = 0;
    p3 = (s32 *)(c + 0x7C);
    p1 = (s32 *)(c + 0x6C);
    p2 = (s16 *)(c + 0x5C);
    for (i = 1;
    i >= 0;
    i--) { *p1++ = 0;
    *p2++ = 0;
    *p3++ = 0;
    } } c[0x30] = 0;
    *(s16 *)(c + 0x3A) = 0;
    } b = b0;
    if (b != 0xFF) { o = *(s32 *)btl_get_chr_001C5200(b);
    if (a == 0 && o) { chr_set_speed_00117160(o, 0.0f);
    btl_chr_set_angle_001C8788(b, chr_get_direction_wrapped_00117518(o));
    } };
}

static inline void sub_scaled_00200ED8(f32 *v, f32 *w, u8 *q) {
    v[1] -= w[0] * *(f32 *)(q + 0x58) / 100.0f;
}

f32 btl_move_get_target_pos_00200ED8(s32 a0, s32 a1, u8 *a2, s32 a3, s32 a4, s32 *a5, s32 a6) {
    f32 v[4] __attribute__((aligned(16)));
    f32 w[4];
    s32 o;
    s32 flag;
    u8 *e;
    f32 r;
    s32 mask;
    s32 mode;
    s32 type;
    flag = 1;
    mode = 0xE;
    type = a4 & 0x3F;
    mask = 0;
    r = 0.0f;
    __asm__ volatile ("sq $0, 0x0(%0)" : : "r" (v) : "memory");
    e = btl_get_chr_link_001C5360(a1, &o);
    switch (type) {
    case 1:
        mask = btl_get_chr_mask_1528_001CA450(o);
        break;
    case 10:
        mode = 5;
        mask = btl_get_chr_mask_1528_001CA450(o);
        break;
    case 2:
        btl_get_group_point_001C94E0(5, 1 << o, -1, v);
        break;
    case 3:
        btl_get_group_point_001C94E0(0x10, 1 << a1, -1, v);
        break;
    case 4:
        btl_get_group_point_001C94E0(0x11, 1 << a1, -1, v);
        break;
    case 5:
        mask = 1 << e[0x62A];
        break;
    case 6:
        mask = *(s32 *)(a2 + 0x5A0);
        break;
    case 7:
        if (a3 != 0) __asm__ volatile ("lq $8, 0x0(%1)\n\tsq $8, 0x0(%0)" : : "r" (v), "r" (a3) : "$8", "memory");
        break;
    case 8:
        btl_move_get_home_pos_00201130(a1, (s32)v);
        break;
    case 0:
        flag = 0;
    default:
        if (a3 != 0) __asm__ volatile ("lq $8, 0x0(%1)\n\tsq $8, 0x0(%0)" : : "r" (v), "r" (a3 + 0x10) : "$8", "memory");
        break;
    }
    if (mask != 0) {
        r += btl_move_get_approach_pos_00201220(a0, a1, a2, (u8 *)a3, mode, mask, v, &flag);
        if (a3 != 0) {
            btl_get_group_point_001C94E0(3, mask, -1, w);
            sub_scaled_00200ED8(v, w, (u8 *)a3);
            if (*(s8 *)(a2 + 0x10D) == 2) {
                v[1] -= ((f32 (*)(s32))btl_chr_get_scaled_height_520_001C7900)(a1) * 0.5f;
            }
        }
    }
    if (a0 == 0 && a3 != 0) __asm__ volatile ("lq $8, 0x0(%1)\n\tsq $8, 0x0(%0)" : : "r" (a3 + 0x10), "r" (v) : "$8", "memory");
    if (a5 != 0) __asm__ volatile ("lq $8, 0x0(%1)\n\tsq $8, 0x0(%0)" : : "r" (a5), "r" (v) : "$8", "memory");
    if (a6 != 0) *(s32 *)a6 = flag;
    return r;
}

void btl_move_get_home_pos_00201130(s32 a0, s32 b) {
    u8 a = a0;
    u8 *e;
    s32 buf[4];
    s32 o;
    e = btl_get_chr_001C5200(a);
    o = *(s32 *)btl_get_chr_link_001C5360(a, (s32)buf);
    btl_chr_get_position_001C7CA8(a, b);
    if (o) { switch (a) { case 9: btl_chr_calc_pos_in_direction_001C7FC0(buf[0], b, -1.5707964f, 8.0f);
    break;
    case 10: btl_chr_calc_pos_in_direction_001C7FC0(buf[0], b, 0.0f, 5.0f);
    break;
    case 11: chr_get_locator_position_0010B548(o, e[0xD], b);
    break;
    } };
}

f32 btl_move_get_approach_pos_00201220(s32 a0, s32 a1, u8 *a2, u8 *a3, s32 a4, u32 a5, f32 *a6, s32 *a7) {
    s32 s = 0;
    f32 r = 0.0f;
    if (a7 != 0) s = *a7;
    a5 = btl_remap_chr_mask_001C9BB0(a1, a5);
    if (btl_is_target_mask_within_own_units_002037A0(a1, a5)) {
        s = 0;
        btl_chr_get_position_001C7CA8(a1, (s32)a6);
    } else {
        btl_get_group_point_001C94E0(4, a5, -1, a6);
        r = (f32)(r + 1.0) + *a6;
        r += btl_chr_get_radius_001C77C8(a1);
        if (btl_check_actor_command_flag_001F1C88(a1)) r += *(f32 *)(a2 + 0x550);
        if (a0 != 0) {
            __asm__ volatile ("lq $8, 0x0(%1)\n\tsq $8, 0x0(%0)" : : "r" (a6), "r" (a3 + 0x10) : "$8", "memory");
        } else {
            btl_get_group_point_001C94E0(a4, a5, a1, a6);
        }
    }
    if (a7 != 0) *a7 = s;
    return r;
}

f32 btl_move_apply_velocity_00201380(s32 a0, u8 *a1, u8 *a2, s32 a3, s32 a4, f32 a5) {
    f32 x, y;
    if (*(s8 *)(a1 + 0x43) == 0) {
        x = *(f32 *)(a2 + 0x4C) * cosf(a5);
        y = *(f32 *)(a2 + 0x4C) * sinf(a5) * 0.05;
    } else {
        x = *(f32 *)(a2 + 0x4C);
        y = 0.0f;
    }
    if (a4) x = 0.0f;
    if (!(*(u16 *)(a2 + 0x3A) & 0x200)) {
        if (a0) {
            f32 *v = (f32 *)a0;
            { double d = v[0]; v[0] = d + cosf(*(f32 *)(a2 + 0x6C)) * x * 0.05; }
            v[1] += y;
            { double d = v[2]; v[2] = d + sinf(*(f32 *)(a2 + 0x6C)) * x * 0.05; }
        } else {
            chr_set_speed_00117160((u8 *)a3, x);
            chr_add_position_y_001172E0((u8 *)a3, y);
        }
    }
    return a5;
}

f32 btl_move_turn_toward_00201508(T201508 *s, s32 i, f32 x, f32 y) {
    u16 fl = s->fl;
    f32 v;
    f32 d;
    f32 lim;
    f32 n;
    s32 t;
    f32 *p;
    
    if ((i == 0 && (fl & 0x1000)) || (i == 1 && (fl & 0x2000))) { v = x; goto end; }
    v = s->a6C[i];
    d = math_angle_nearest_001B5850(v, x) - v;
    if (s->h[i] < 0x140) s->h[i]++;
    t = s->h[i];
    y = y * (f32)((s16)t + 0x140) / 320.0f;
    { u8 *q = (u8 *)s + 0x7C; p = (f32 *)(q + i * 4); }
    n = *p + s->m8C[i] * y;
    lim = s->l84[i] * y;
    *p = n;
    if (lim < n) *p = lim;
    lim = *p;
    if (lim < d) d = lim;
    if (d < -lim) d = -lim;
    if (d < 0.0) *p = -d;
    else *p = d;
    v += d;
    end:
    return math_angle_nearest_001B5850(0.0f, v);
}

s32 btl_move_start_accel_00201680(s32 a, s32 flags, s32 a2, s32 a3, f32 g, f32 h, f32 f14, f32 f15, f32 f16, f32 f17) {
    u8 *p;
    u8 *q;
    s32 w;
    p = ((u8 *(*)(s32))btl_get_chr_001C5200)(a);
    q = p + 0x560;
    *(s8 *)(q + 0x30) = 1;
    *(s32 *)(q + 0x40) = a2;
    *(f32 *)(q + 0x54) = f14;
    *(f32 *)(q + 0x58) = f17;
    *(u16 *)(q + 0x3A) = flags;
    *(f32 *)(q + 0x50) = h;
    *(u16 *)(q + 0x5C) = 0;
    *(f32 *)(q + 0x84) = f15;
    *(f32 *)(q + 0x88) = f15;
    *(f32 *)(q + 0x8C) = f16;
    *(f32 *)(q + 0x90) = f16;
    *(u16 *)(q + 0x5E) = 0;
    *(s32 *)(q + 0x94) = 0;
    if (!(flags & 0x40)) {
        g *= btl_get_unit_time_scale_002034F8(p);
        *(s32 *)(q + 0x7C) = 0;
        *(s32 *)(q + 0x80) = 0;
        *(f32 *)(q + 0x98) = g;
        *(f32 *)(q + 0x48) = g;
        *(f32 *)(q + 0x4C) = g;
    }
    w = *(s32 *)p;
    if (w) {
        *(f32 *)(q + 0x6C) = chr_get_direction_wrapped_00117518(w);
    }
    ((void (*)(s32, s32))btl_set_unit_timer_596_002008B0)(a, -1);
    *(u16 *)(q + 0xAA) = a3 + btl_move_estimate_frames_00201CB8(a, flags, 0, h);
    *(u16 *)(q + 0x38) = 0;
    return w;
}

s32 btl_move_is_turning_002017D0(s32 a0) {
    s32 r = 0;
    u8 *p = ((u8 *(*)(s32))btl_get_chr_001C5200)(a0) + 0x560;
    if (*(s8 *)(p + 0x30) == 1 && *(u16 *)(p + 0x38) < *(u16 *)(p + 0xAA)) { f32 f = *(f32 *)(p + 0x94);
    if (f < 6.2831855f && -6.2831855f < f) r = 1;
    } return r;
}

s32 btl_move_step_accel_00201860(s32 a0, s32 a1, u8 *a2, u8 *a3, s32 a4) {
    s32 q[4] __attribute__((aligned(16)));
    s32 b[4];
    f32 x, y;
    u8 *r;
    f32 f20, f21;
    f20 = btl_get_unit_time_scale_002034F8(a2);
    f21 = btl_get_unit_speed_factor_00203548(a2);
    if (*(u16 *)(a3 + 0x38) < *(u16 *)(a3 + 0xAA)) *(u16 *)(a3 + 0x38) += 1;
    r = ((u8 *(*)(s32))btl_get_chr_head_command_001F1E98)(a1);
    btl_filter_status_commands_00203880(a1, *(u16 *)(a3 + 0x3A), r, 1, 1, 1, 1, 1);
    if (a0) {
        __asm__ volatile ("lq $8, 0x0(%1)\n\tsq $8, 0x0(%0)" : : "r" (q), "r" (a0) : "$8", "memory");
    } else {
        btl_chr_get_position_001C7CA8(a1, (s32)q);
    }
    btl_move_get_target_pos_00200ED8(a0, a1, a2, (s32)a3, *(u16 *)(a3 + 0x3A), b, 0);
    *(f32 *)(a3 + 0x4C) += *(f32 *)(a3 + 0x54) * f20;
    if (*(f32 *)(a3 + 0x50) * f20 < *(f32 *)(a3 + 0x4C)) *(f32 *)(a3 + 0x4C) = *(f32 *)(a3 + 0x50) * f20;
    vec3_to_spherical_001BC208((u8 *)b, (u8 *)q, (s32)&x, (s32)&y, 0);
    f20 = *(f32 *)(a3 + 0x6C);
    *(f32 *)(a3 + 0x6C) = btl_move_turn_toward_00201508((T201508 *)a3, 0, x, f21);
    *(f32 *)(a3 + 0x70) = btl_move_turn_toward_00201508((T201508 *)a3, 1, y, f21);
    if (a0 == 0 && a4 != 0) {
        *(f32 *)(a3 + 0x94) += *(f32 *)(a3 + 0x6C) - math_angle_nearest_001B5850(*(f32 *)(a3 + 0x6C), f20);
        btl_chr_set_angle_001C8788(a1, *(f32 *)(a3 + 0x6C));
    }
    btl_move_apply_velocity_00201380(a0, a2, a3, a4, 0, *(f32 *)(a3 + 0x70));
    return 1;
}

s32 btl_move_start_curve_00201A38(s32 a, s32 flags, f32 g, f32 h, f32 f14, f32 f15, f32 f16, f32 f17, s32 r, s32 m1, s32 m2) {
    u8 *p;
    u8 *q;
    s32 x, y;
    s32 w;
    p = ((u8 *(*)(s32))btl_get_chr_001C5200)(a);
    q = p + 0x560;
    w = *(s32 *)p;
    *(s8 *)(q + 0x30) = 2;
    *(f32 *)(q + 0x54) = f14;
    *(f32 *)(q + 0x58) = f17;
    *(u16 *)(q + 0x3A) = flags;
    *(u16 *)(q + 0x38) = 0;
    *(u16 *)(q + 0x5C) = 0;
    *(f32 *)(q + 0x84) = f15;
    *(f32 *)(q + 0x88) = f15;
    *(f32 *)(q + 0x8C) = f16;
    *(f32 *)(q + 0x90) = f16;
    *(u16 *)(q + 0x5E) = 0;
    if (w) {
        f32 t = chr_get_direction_wrapped_00117518(w);
        if (flags & 0x80) t += 3.14159274f;
        *(f32 *)(q + 0x6C) = t;
    }
    if (!(flags & 0x40)) {
        g *= btl_get_unit_time_scale_002034F8(p);
        *(f32 *)(q + 0x98) = dptofp(((s64 (*)(s64, double))dpmul)(fptodp(g), 0.05));
        *(f32 *)(q + 0x48) = g;
        *(f32 *)(q + 0x4C) = g;
        *(s32 *)(q + 0x7C) = 0;
        *(s32 *)(q + 0x80) = 0;
    } else {
        *(f32 *)(q + 0x98) = dptofp(((s64 (*)(s64, double))dpmul)(fptodp(*(f32 *)(q + 0x4C)), 0.05));
    }
    ((void (*)(s32, s32))btl_set_unit_timer_596_002008B0)(a, -1);
    r = btl_move_estimate_frames_00201CB8(a, flags, r, h);
    *(u16 *)(q + 0xAA) = r;
    x = r * m1 / 128;
    y = r * m2 / 128;
    *(u16 *)(q + 0xA4) = x;
    *(u16 *)(q + 0xA8) = y;
    *(u16 *)(q + 0xA6) = r - x - y;
    if (flags & 0x4000) {
        s32 v = r - r * (m1 + m2) / 128;
        s32 lo = r / 8;
        if (v < lo) v = lo;
        if (v <= 0) v = 1;
        h = dptofp(((s64 (*)(s64, double))dpdiv)(fptodp(*(f32 *)(q + 0x9C) / (f32)v), 0.05));
    }
    *(f32 *)(q + 0x50) = h;
    return 1;
}

s32 btl_move_estimate_frames_00201CB8(s32 a, s32 flags, s32 r, f32 g) {
    f32 b0[4];
    f32 b1[4];
    u8 id = a;
    u8 *p;
    u8 *q;
    f32 v;
    f32 s;
    f32 c;
    p = btl_get_chr_001C5200(id);
    q = p + 0x560;
    btl_chr_get_position_001C7CA8(id, (s32)b0);
    btl_move_get_target_pos_00200ED8(0, id, p, (s32)q, flags, (s32 *)b1, 0);
    if (*(s8 *)(p + 0x43) == 0) v = vec3_distance_001BBD88(b1, b0);
    else v = vec3_distance_xz_001BBD48(b1, b0);
    *(f32 *)(q + 0x9C) = v;
    *(s32 *)(q + 0xA0) = 0;
    if (flags & 0x8000) {
        r = 2;
        s = *(f32 *)(q + 0x4C) * 0.05;
        g = g * 0.05;
        c = *(f32 *)(q + 0x54) * 0.05;
        while (v >= 0.0) {
            if (r >= 0x140) break;
            v -= s;
            s += c;
            if (g <= s) {
                r = r + float_abs_001D5A10(v / g);
                break;
            }
            r++;
        }
        if (r > 0x140) r = 0x140;
    }
    return r;
}

s32 btl_move_step_curve_00201E88(s32 a0, s32 a1, s32 a2, u8 *h) {
    s32 q[4] __attribute__((aligned(16)));
    s32 b[4];
    s32 c[4];
    s32 d[4];
    s32 flag;
    f32 f;
    *(u16 *)(h + 0x38) += 1;
    f = ((f32 (*)(s32, s32, s32, u8 *, s32, s32 *, s32 *))btl_move_get_target_pos_00200ED8)(a0, a1, a2, h, *(u16 *)(h + 0x3A), b, &flag);
    if (flag) {
        if (!(*(u16 *)(h + 0x3A) & 0x80)) f += ((f32 (*)(s32, s32))btl_get_chr_speed_param_001DD060)(a1, 2);
        if (a0) {
            __asm__ volatile ("lq $8, 0x0(%1)\n\tsq $8, 0x0(%0)" : : "r" (q), "r" (a0) : "$8", "memory");
        } else {
            btl_chr_get_position_001C7CA8(a1, (s32)q);
        }
        if (btl_move_calc_curve_point_00201FF0(a0, a1, a2, h, f, *(u16 *)(h + 0x38), q, b, c, d)) {
            btl_move_apply_curve_velocity_00202370(a0, a1, a2, h, f, q, b, c, d);
        }
    }
    if (*(u16 *)(h + 0x38) >= *(u16 *)(h + 0xAA)) {
        btl_move_reset_00200DE8(a0, a1, h, *(u16 *)(h + 0x3A));
    }
    return 1;
}

f32 btl_move_ease_distance_002021B8(u8 *h, s32 frame, f32 t);

s32 btl_move_calc_curve_point_00201FF0(s32 a0, s32 a1, s32 a2, u8 *h, f32 f, s32 frame, s32 *q, s32 *b, s32 *c, s32 *d) {
    u128 v[2];
    s32 ret = 0;
    f32 len;
    f32 diff;
    f32 t;
    f32 r;
    vec3_sub_vu0_001BBDE8(&v[0], q, b);
    ((f32 *)&v[0])[1] = 0.0f;
    vec3_normalize_vu0_001BBC08((s32)&v[0], &v[0]);
    vec4_scale_vu0_001BC510(&v[0], f);
    vec3_add_vu0_001BBDD0(c, b, &v[0]);
    vec3_sub_vu0_001BBDE8(&v[0], c, q);
    if (*(s8 *)((u8 *)a2 + 0x43) == 0) {
        len = vec3_length_vu0_001BBCD0(&v[0]);
    } else {
        len = vec3_length_xz_001BBD10(&v[0]);
        ((f32 *)&v[0])[1] = 0.0f;
    }
    t = *(f32 *)(h + 0x9C);
    diff = t - *(f32 *)(h + 0xA0);
    if (diff == 0.0) {
        t = 0.0f;
    } else {
        t = len * t / diff;
    }
    vec3_normalize_vu0_001BBC08((s32)&v[0], &v[0]);
    vec4_scale_vu0_001BC510(&v[0], t);
    vec3_sub_vu0_001BBDE8(&v[1], c, &v[0]);
    if (t != 0.0) {
        ret = 1;
        r = btl_move_ease_distance_002021B8(h, frame, t);
        vec4_scale_vu0_001BC510(&v[0], r / t);
        vec3_add_vu0_001BBDD0(d, &v[1], &v[0]);
        *(f32 *)(h + 0xA0) = r;
        *(f32 *)(h + 0x9C) = t;
    }
    return ret;
}

// btl_move_ease_distance_002021B8: MATCH (1/1). (u16)c casts in the n3 branch make combine pick the LO multiply (mult $0 + mflo).

typedef struct { u8 pad0[0x98]; f32 v0; u8 pad1[8]; u16 n1; u16 n2; u16 n3; u16 end; } T2021B8;

static inline f32 trap_002021B8(f32 x, T2021B8 *p, s32 t) {
    f32 acc;
    f32 r;
    s32 c = p->n3;
    acc = (x * 2.0f - (p->n3 + (p->n1 + p->n2) * 2) * p->v0) / (f32)((p->n1 + p->n2 * 2 + p->n3) * p->n1);
    if (t < p->n1) {
        r = p->v0 * t + acc * t * t * 0.5f;
    } else {
        f32 s1;
        f32 s2;
        f32 v;
        f32 dec = 0.0f;
        if (p->n1) {
            s1 = p->v0 * p->n1 + acc * p->n1 * p->n1 * 0.5f;
            v = p->v0 + acc * p->n1;
            dec = -v / p->n3;
            s2 = v * p->n2;
        } else if (p->n3) {
            s1 = 0.0f;
            dec = x * 2.0f / (f32)((-(p->n2 * 2) - (u16)c) * (u16)c);
            v = -dec * p->n3;
            s2 = v * p->n2;
        } else {
            s1 = 0.0f;
            v = x / p->n2;
            s2 = v * p->n2;
        }
        if (t < p->n1 + p->n2) {
            r = s1 + v * (t - p->n1);
        } else {
            r = s1 + s2 + v * (t - (p->n1 + p->n2)) + dec * (t - (p->n1 + p->n2)) * (t - (p->n1 + p->n2)) * 0.5f;
        }
    }
    return r;
}

f32 btl_move_ease_distance_002021B8(u8 *h, s32 frame, f32 x) {
    f32 r;
    r = trap_002021B8(x, (T2021B8 *)h, frame);
    if (frame >= ((T2021B8 *)h)->end) return x;
    return r;
}

typedef struct {
    f32 x;
    f32 y;
    s32 ret;
    s32 side;
} T202370;

/* Callers see the void prototype (needed for their tail calls). */
s32 func_00202370_ret(s32, s32, s32, u8 *, f32, s32 *, s32 *, s32 *, s32 *) __asm__("func_00202370");

s32 func_00202370_ret(s32 a0, s32 a1, s32 a2, u8 *h, f32 f, s32 *q, s32 *b, s32 *c, s32 *d) {
    T202370 s;
    s32 n;
    f32 f20;
    f32 f21;
    f32 v;
    f32 t;
    n = *(s32 *)a2;
    s.ret = 0;
    if (n) {
        s.ret = 1;
        v = btl_get_unit_time_scale_002034F8((u8 *)a2);
        s.side = 0;
        do {
        f20 = v;
        } while (0);
        do {
        f21 = btl_get_unit_speed_factor_00203548((u8 *)a2);
        } while (0);
        if (*(s8 *)(a2 + 0x43) == 0) v = vec3_distance_001BBD88((f32 *)d, (f32 *)q);
        else v = vec3_distance_xz_001BBD48(d, q);
        t = v / 0.05;
        do { if (*(f32 *)(h + 0x50) * f20 < t) t = *(f32 *)(h + 0x50) * f20; } while (0);
        *(f32 *)(h + 0x4C) = t;
        if (vec3_distance_xz_001BBD48(b, q) < f) s.side = -1;
        vec3_to_spherical_001BC208((u8 *)b, (u8 *)q, (s32)&s.x, 0, 0);
        vec3_to_spherical_001BC208((u8 *)c, (u8 *)q, 0, (s32)&s.y, 0);
        *(f32 *)(h + 0x6C) = btl_move_turn_toward_00201508((T201508 *)h, 0, s.x, f21);
        if (a0 == 0) {
            if (n) {
                if (*(u16 *)(h + 0x3A) & 0x80) btl_chr_set_angle_with_speed_001C8810(a1, *(f32 *)(h + 0x6C), *(f32 *)(h + 0x6C) + 3.14159274f);
                else btl_chr_set_angle_001C8788(a1, *(f32 *)(h + 0x6C));
            }
        }
        *(f32 *)(h + 0x70) = btl_move_turn_toward_00201508((T201508 *)h, 1, s.y, f21);
        btl_move_apply_velocity_00201380(a0, (u8 *)a2, h, n, s.side, *(f32 *)(h + 0x70));
    }
    return s.ret;
}

s32 btl_move_start_face_00202588(s32 a0, s32 a1, s32 a2, f32 f0, f32 f1) {
    u8 *p = ((u8 *(*)(s32))btl_get_chr_001C5200)(a0);
    u8 *q = p + 0x560;
    s32 r;
    *(s16 *)(q + 0x3A) = a1;
    *(s32 *)(q + 0x58) = 0;
    *(s16 *)(q + 0x5C) = 0;
    *(s16 *)(q + 0x68) = a2;
    *(f32 *)(q + 0x84) = f0;
    q[0x30] = 4;
    *(f32 *)(q + 0x8C) = f1;
    *(s16 *)(q + 0x6A) = a2;
    *(f32 *)(q + 0x88) = f0;
    *(s16 *)(q + 0x5E) = 0;
    *(f32 *)(q + 0x90) = f1;
    *(s32 *)(q + 0x98) = 0;
    if (!(a1 & 0x40)) { *(s32 *)(q + 0x48) = 0;
    *(s32 *)(q + 0x4C) = 0;
    *(s32 *)(q + 0x7C) = 0;
    *(s32 *)(q + 0x80) = 0;
    } r = *(s32 *)p;
    if (r) { *(f32 *)(q + 0x6C) = chr_get_direction_wrapped_00117518(r);
    } ((s32 (*)(s32, s32))btl_set_unit_timer_596_002008B0)(a0, -1);
    btl_move_get_target_pos_00200ED8(0, a0, p, (s32)q, a1, 0, 0);
    return r;
}

typedef struct { u8 pad0[0x6C]; f32 a[2]; u8 pad1[8]; f32 vel[2]; u8 pad2[8]; f32 m[2]; } T202688;

s32 btl_move_step_face_00202688(s32 a0, s32 a1, u8 *a2, u8 *a3, s32 a4) {
    s32 q[4] __attribute__((aligned(16)));
    s32 b[4];
    s32 flag;
    f32 x;
    s32 count;
    f32 f20;
    s32 i;
    T202688 *p = (T202688 *)a3;
    f20 = btl_get_unit_speed_factor_00203548(a2);
    count = 0;
    if (a0) {
        __asm__ volatile ("lq $8, 0x0(%1)\n\tsq $8, 0x0(%0)" : : "r" (q), "r" (a0) : "$8", "memory");
    } else {
        btl_chr_get_position_001C7CA8(a1, (s32)q);
    }
    btl_move_get_target_pos_00200ED8(a0, a1, a2, (s32)a3, *(u16 *)(a3 + 0x3A), b, (s32)&flag);
    if (*(s16 *)(a3 + 0x5C) < *(s16 *)(a3 + 0x68)) {
        if (flag) {
            vec3_to_spherical_001BC208((u8 *)b, (u8 *)q, (s32)&x, 0, 0);
            *(f32 *)(a3 + 0x6C) = btl_move_turn_toward_00201508((T201508 *)a3, 0, x, f20);
            *(f32 *)(a3 + 0x70) = btl_move_turn_toward_00201508((T201508 *)a3, 1, 0.0f, f20);
        }
    } else {
        for (i = 0; i < 2; i++) {
            if (p->vel[i] > p->m[i]) {
                p->vel[i] -= p->m[i];
            } else if (p->vel[i] < -p->m[i]) {
                p->vel[i] += p->m[i];
            } else {
                p->vel[i] = 0.0f;
                count++;
            }
            p->a[i] += p->vel[i];
            p->a[i] = math_angle_nearest_001B5850(0.0f, p->a[i]);
        }
    }
    btl_move_decay_speed_00202C08(a2, a3);
    btl_move_apply_velocity_00201380(a0, a2, a3, a4, 0, *(f32 *)(a3 + 0x70));
    if (count >= 2) {
        btl_move_reset_00200DE8(a0, a1, a3, *(u16 *)(a3 + 0x3A));
    } else if (a0 == 0 && a4) {
        chr_set_speed_00117160((u8 *)a4, 0.0f);
        btl_chr_set_angle_001C8788(a1, *(f32 *)(a3 + 0x6C));
    }
    return 0;
}

s32 btl_move_start_jump_002028C8(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    u8 *p;
    u8 *q;
    s32 r;
    s32 flag;
    s32 v;
    r = 0;
    flag = 0;
    p = ((u8 *(*)(s32))btl_get_chr_001C5200)(a0);
    v = *(u16 *)(p + 0x54E);
    if (*(s8 *)(p + 0x1F4)) v = (v + 1) >> 1;
    if (a3 < 0) {
        a3 = v;
        flag = 1;
        a4 = 0;
    } else if (a4 < 0) {
        a4 = v;
        flag = 1;
        a3 = 0;
    }
    a3 = (a3 + 1) / 2;
    if (a3 + a4 > 0) {
        q = p + 0x560;
        r = *(s32 *)p;
        *(u8 *)(q + 0x30) = 5;
        *(s32 *)(q + 0x40) = a2;
        *(s16 *)(q + 0x68) = a3 + a4 + a3;
        *(s16 *)(q + 0x60) = a3;
        *(s16 *)(q + 0x64) = a4;
        *(s16 *)(q + 0x3A) = a1;
        *(s32 *)(q + 0x58) = 0;
        *(s16 *)(q + 0x5C) = 0;
        if (r) {
            f32 f = math_angle_nearest_001B5850(0.0f, chr_get_direction_wrapped_00117518(r));
            *(f32 *)(q + 0x6C) = f;
            *(f32 *)(q + 0x74) = f;
        }
        if (!(a1 & 0x40)) {
            *(s32 *)(q + 0x48) = 0;
            *(s32 *)(q + 0x4C) = 0;
            *(s32 *)(q + 0x7C) = 0;
            *(s32 *)(q + 0x80) = 0;
        }
        if (flag) ((s32 (*)(s32, s32))btl_set_unit_timer_596_002008B0)(a0, *(s16 *)(q + 0x68));
        ((void (*)(s32, s32, u8 *, u8 *, s32, s32 *, s32))btl_move_get_target_pos_00200ED8)(0, a0, p, q, a1, 0, 0);
    }
    return r;
}

s32 btl_move_step_jump_00202A48(s32 a0, s32 a1, u8 *a2, u8 *a3, s32 a4) {
    u8 buf[16];
    u8 l10[16];
    s16 h[8];
    s32 flag;
    f32 f;
    u16 v;
    (*(u16 *)(a3 + 0x5C))++;
    if (a0 != 0) {
        __asm__ volatile ("lq $8, 0x0(%1)\n\tsq $8, 0x0(%0)" : : "r" (buf), "r" (a0) : "$8", "memory");
    } else {
        btl_chr_get_position_001C7CA8(a1, (s32)buf);
    }
    btl_move_get_target_pos_00200ED8(a0, a1, a2, (s32)a3, *(u16 *)(a3 + 0x3A), (s32 *)l10, (s32)&flag);
    if (flag != 0) {
        v = *(u16 *)(a3 + 0x60);
        h[0] = 2;
        h[2] = 0;
        h[3] = v;
        h[4] = *(u16 *)(a3 + 0x64);
        h[5] = v;
        h[6] = *(u16 *)(a3 + 0x68);
        h[7] = *(u16 *)(a3 + 0x5C);
        if (*(u16 *)(a3 + 0x3A) == 9) {
            btl_chr_get_angle_001C8640(a2[0x16], &f);
        } else {
            vec3_to_spherical_001BC208(l10, buf, (s32)&f, 0, 0);
        }
        f = math_angle_nearest_001B5850(*(f32 *)(a3 + 0x74), f);
        cam_interp_value_001B58C8(1, &f, h, *(f32 *)(a3 + 0x74));
        *(f32 *)(a3 + 0x6C) = f;
        if (a0 == 0 && a4 != 0) {
            btl_chr_set_angle_001C8788(a1, f);
        }
        btl_move_decay_speed_00202C08(a2, a3);
        btl_move_apply_velocity_00201380(a0, a2, a3, a4, 0, *(f32 *)(a3 + 0x70));
    }
    if (*(s16 *)(a3 + 0x5C) >= *(s16 *)(a3 + 0x68)) {
        btl_move_reset_00200DE8(a0, a1, a3, *(u16 *)(a3 + 0x3A));
    }
    return 0;
}

f32 btl_move_decay_speed_00202C08(u8 *a, u8 *q) {
    f32 d;
    f32 v;
    d = *(f32 *)(q + 0x54) * btl_get_unit_time_scale_002034F8(a);
    v = *(f32 *)(q + 0x4C);
    if (v > 0.0) {
        if (d < v) {
            v -= d;
        } else {
            v = 0.0f;
        }
    } else {
        if (v < -d) {
            v += d;
        } else {
            v = 0.0f;
        }
    }
    *(f32 *)(q + 0x4C) = v;
    return v;
}

s32 btl_move_start_timed_00202C98(f32 spd, f32 spd2, s32 id, s32 flags, f32 f1, f32 f2, f32 f3, s32 n, s32 r, s32 t, s32 u) {
    f32 b0[4];
    f32 b1[4];
    f32 ang;
    u8 *p;
    u8 *q;
    f32 k;
    s32 h;
    s32 a;
    s32 b;
    p = ((u8 *(*)(s32))btl_get_chr_001C5200)(id);
    q = p + 0x560;
    k = btl_get_unit_time_scale_002034F8(p);
    h = *(s32 *)p;
    ((s32 (*)(s32, f32 *))btl_chr_get_position_001C7CA8)(id, b0);
    ((s32 (*)(s32, s32))btl_set_unit_timer_596_002008B0)(id, -1);
    ((void (*)(s32, s32, u8 *, u8 *, s32, f32 *, s32))btl_move_get_target_pos_00200ED8)(0, id, p, q, flags, b1, 0);
    if (*(s8 *)(p + 0x43) == 0) *(f32 *)(q + 0x9C) = vec3_distance_001BBD88(b1, b0);
    else *(f32 *)(q + 0x9C) = vec3_distance_xz_001BBD48(b1, b0);
    *(s32 *)(q + 0xA0) = 0;
    if (n < 0) {
        n = (s32)((double)*(f32 *)(q + 0x9C) / ((double)(spd2 * k) * 0.05));
        r = n * r / 128;
    }
    if (n > 0) {
        *(u8 *)(q + 0x30) = 3;
        *(f32 *)(q + 0x54) = f1;
        *(s16 *)(q + 0x3A) = flags;
        *(s32 *)(q + 0x58) = 0;
        *(s16 *)(q + 0x38) = 0;
        *(s16 *)(q + 0x5C) = 0;
        *(s16 *)(q + 0x60) = r;
        *(s16 *)(q + 0x64) = n - r * 2;
        *(f32 *)(q + 0x88) = f2;
        *(f32 *)(q + 0x90) = f3;
        *(s16 *)(q + 0x5E) = 0;
        if (h) {
            ang = chr_get_direction_wrapped_00117518(h);
            *(f32 *)(q + 0x74) = ang;
        }
        a = n * t / 128;
        b = n * u / 128;
        *(s16 *)(q + 0xA4) = a;
        *(s16 *)(q + 0xA8) = b;
        *(s16 *)(q + 0xA6) = n - a - b;
        if (!(flags & 0x40)) {
            spd *= k;
            *(f32 *)(q + 0x98) = (double)spd * 0.05;
            *(f32 *)(q + 0x48) = spd;
            *(f32 *)(q + 0x4C) = spd;
            *(s32 *)(q + 0x7C) = 0;
            *(s32 *)(q + 0x80) = 0;
        } else {
            *(f32 *)(q + 0x98) = (double)*(f32 *)(q + 0x4C) * 0.05;
        }
        *(s16 *)(q + 0xAA) = n;
        ((void (*)(f32 *, f32 *, f32 *, s32, s32))vec3_to_spherical_001BC208)(b1, b0, &ang, 0, 0);
        *(f32 *)(q + 0x6C) = ang;
    }
    return 1;
}

f32 btl_move_ease_distance_002021B8();

s32 btl_move_step_timed_00202F50(s32 a0, s32 a1, u8 *a2, u8 *a3, s32 a4) {
    s32 q[4] __attribute__((aligned(16)));
    s32 b[4];
    s16 h[8];
    s32 flag;
    f32 f;
    f32 x;
    f32 f20, f21;
    u16 fl;
    f21 = btl_get_unit_speed_factor_00203548(a2);
    fl = *(u16 *)(a3 + 0x3A);
    *(u16 *)(a3 + 0x38) += 1;
    btl_move_get_target_pos_00200ED8(a0, a1, a2, (s32)a3, fl, b, (s32)&flag);
    if (flag != 0) {
        if (a0) {
            __asm__ volatile ("lq $8, 0x0(%1)\n\tsq $8, 0x0(%0)" : : "r" (q), "r" (a0) : "$8", "memory");
        } else {
            btl_chr_get_position_001C7CA8(a1, (s32)q);
        }
        f20 = ((f32 (*)(f32, u8 *, s32))btl_move_ease_distance_002021B8)(*(f32 *)(a3 + 0x9C), a3, *(u16 *)(a3 + 0x38));
        *(f32 *)(a3 + 0x4C) = (double)(f20 - *(f32 *)(a3 + 0xA0)) / 0.05;
        *(f32 *)(a3 + 0xA0) = f20;
        if (!(fl & 0x400)) {
            h[0] = 2;
            h[2] = 0;
            h[3] = *(u16 *)(a3 + 0x60);
            h[4] = *(u16 *)(a3 + 0x64);
            h[5] = *(u16 *)(a3 + 0x60);
            h[6] = *(u16 *)(a3 + 0xAA);
            h[7] = *(u16 *)(a3 + 0x38);
            f = math_angle_nearest_001B5850(*(f32 *)(a3 + 0x74), *(f32 *)(a3 + 0x6C));
            if (fl & 0x80) f += 3.14159274f;
            cam_interp_value_001B58C8(1, &f, h, *(f32 *)(a3 + 0x74));
            if (a0 == 0 && a4 != 0) {
                btl_chr_set_angle_with_speed_001C8810(a1, *(f32 *)(a3 + 0x6C), f);
            }
        }
        vec3_to_spherical_001BC208((u8 *)b, (u8 *)q, 0, (s32)&x, 0);
        *(f32 *)(a3 + 0x70) = btl_move_turn_toward_00201508((T201508 *)a3, 1, x, f21);
        btl_move_apply_velocity_00201380(a0, a2, a3, a4, 0, *(f32 *)(a3 + 0x70));
    }
    if (*(u16 *)(a3 + 0x38) >= *(u16 *)(a3 + 0xAA)) {
        btl_move_reset_00200DE8(a0, a1, a3, fl);
    }
    return 1;
}

void *btl_get_global_51BE60_addr_00203178(void) {
    return &D_0051BE60;
}

s32 btl_move_predict_position_00203188(s32 a, s32 b, s32 out) {
    u8 *p;
    u8 *q;
    BUF_00203188 buf;
    s32 t;
    s32 n;
    s32 i;
    p = ((u8 *(*)(s32))btl_get_chr_001C5200)(a);
    q = ((u8 *(*)(s32))btl_get_chr_001C5200)(b);
    if (btl_is_actor_hit_kind_not_one_001F1CE8(a, b) && q[0xC2F]) {
        __asm__ volatile ("lq $8, 0x0(%1)\n\tsq $8, 0x0(%0)" : : "r" (out), "r" (q + 0x580) : "$8", "memory");
        goto end;
    }
    t = *(s32 *)q;
    buf = *(BUF_00203188 *)(q + 0x560);
    btl_chr_get_position_001C7CA8(b, out);
    n = *(u16 *)(p + 0x596);
    if (*(s8 *)(p + 0x591)) n -= *(s16 *)(p + 0x54A);
    if (n < 0) n = 0;
    n /= 2;
    for (i = 0; i < n; i++) {
        if (btl_move_step_00200C38(out, b, q, (u8 *)&buf, t) == 0) break;
    }
    end:
    return 1;
}

s32 btl_move_check_will_reach_00203330(s32 a, s32 b, s32 n, f32 lim) {
    u8 *q;
    BUF_00203188 buf;
    u128 v[2];
    s32 t;
    s32 i;
    s32 r = 0;
    f32 f;
    q = ((u8 *(*)(s32))btl_get_chr_001C5200)(a);
    t = *(s32 *)q;
    buf = *(BUF_00203188 *)(q + 0x560);
    btl_chr_get_position_001C7CA8(a, (s32)&v[0]);
    for (i = 0; i < n; i++) {
        if (btl_move_step_00200C38((s32)&v[0], a, q, (u8 *)&buf, t) == 0) break;
    }
    f = ((f32 (*)(s32, s32, u8 *, s32, s32, void *, s32))btl_move_get_target_pos_00200ED8)(0, a, q, 0, b, &v[1], 0);
    if (vec3_distance_xz_001BBD48(&v[0], &v[1]) - f < lim) r = 1;
    return r;
}

f32 btl_get_unit_time_scale_002034F8(u8 *a) {
    f32 x = *(f32 *)(a + 0x88);
    return x * btl_get_chr_motion_speed_001F0648(a, 0, *(s32 *)(a + 0x7C8), 0) * 0.00390625f;
}

f32 btl_get_unit_speed_factor_00203548(u8 *p) {
    return btl_get_chr_motion_speed_001F0648(p, 0, *(s32 *)(p + 0x7C8), 0) / 256;
}

f32 btl_get_unit_scale_88_00203588(void *arg0) {
    return *(f32 *)((u8 *)arg0 + 0x88);
}

s32 btl_check_unit_reaches_target_00203590(s32 a, s32 b, s32 c, f32 ang) {
    u128 v[3];
    s32 r = 1;
    u8 *p = ((u8 *(*)(s32))btl_get_chr_001C5200)(b);
    s32 e = btl_map_part_to_player_id_001D09F0(c);
    f32 h1;
    f32 h2;
    s32 m;
    u32 bit;
    btl_chr_get_position_001C7CA8(b, (s32)&v[0]);
    btl_chr_get_position_001C7CA8(e, (s32)&v[1]);
    h1 = ((f32 (*)(s32))btl_chr_get_scaled_height_001C7810)(b);
    h2 = ((f32 (*)(s32))btl_chr_get_scaled_height_001C7810)(e);
    vec3_to_spherical_001BC208((u8 *)&v[1], (u8 *)&v[0], (s32)&v[2], 0, 0);
    m = ((s32 (*)(s32))btl_chr_get_model_001C6300)(b);
    bit = 1 << e;
    if (m != 0 && !btl_is_target_mask_within_own_units_002037A0(b, bit)) {
        f32 x = chr_get_direction_wrapped_00117518(m);
        f32 d;
        f32 w;
        f32 s;
        *(f32 *)&v[2] = x - math_angle_nearest_001B5850(x, *(f32 *)&v[2]);
        d = vec3_distance_xz_001BBD48(&v[0], &v[1]);
        w = btl_chr_get_radius_001C77C8(b);
        s = btl_chr_get_radius_001C77C8(e);
        d -= w + s + ((f32 (*)(s32, u32))btl_get_chr_speed_param_001DD060)(b, 2);
        if (btl_is_actor_hit_kind_not_one_001F1CE8(a, c)) d -= *(f32 *)(p + 0x550);
        if (*(f32 *)&v[2] < -ang || ang < *(f32 *)&v[2] || w * 3.0f < d
            || ((f32 *)&v[0])[1] < ((f32 *)&v[1])[1] - h2 - (h1 + h1))
            r = 0;
    }
    return r;
}

s32 btl_is_target_mask_within_own_units_002037A0(s32 a, u32 b) {
    s32 i;
    u32 bb = b;
    u32 m = 0;
    u8 *p;
    a &= 0xFF;
    p = btl_get_chr_001C5200(a);
    switch (a) { case 0: m = 0x219;
    break;
    case 1: m = 0x462;
    break;
    case 2: m = 0x984;
    break;
    case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: break;
    default: m = 1 << a;
    break;
    } if (p[0x25] != 0) { for (i = 0; i < 31; i++) { if (((u8 *(*)())btl_get_chr_001C5200)(i)[0x24] == a) m |= 1 << i;
    } } bb &= ~m;
    return bb == 0;
}

s32 btl_filter_status_commands_00203880(s32 id, s32 kind, u8 *p, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    s32 h;
    u8 *chr;
    u8 *first = p;
    s32 ret = 0;
    s32 n = 0;
    chr = btl_get_chr_link_001C5360(id, &h);
    kind &= 0x3F;
    while (p) {
        s32 v = *(s32 *)(p + 0xB8);
        if (kind == 1) {
            if (!a4 || !*(s32 *)(p + 4)) {
                u16 c = *(u16 *)(p + 0xA4);
                s32 r = btl_mask_disabled_command_bits_00203A28(v, (s32)p, btl_get_data_by_id_001CE088(c, 0), c);
                if (r == v || (r && a7)) {
                    p[0x19] = kind;
                    if (p[0xE] == kind) {
                        s32 x = btl_get_command_default_targets_001D5318(h, c, 4);
                        v = ((s32 (*)(s32, s32, s32, s32))btl_pick_random_targets_001D5570)(h, c, x & ~r, p[0x27]);
                        if (a6 && v) {
                            *(s32 *)(p + 0xB8) = v;
                            n++;
                        }
                    } else if (a5) {
                        v = 0;
                    }
                }
            }
        }
        p = (u8 *)((s32 (*)(s32, u8 *))btl_get_next_chained_command_001F2580)(id, p);
        ret |= v;
    }
    if (n) {
        *(s32 *)(chr + 0x1528) = ret;
        if (a3) btl_calc_command_results_001F8398(h, first, 0);
    }
    return ret;
}

s32 btl_mask_disabled_command_bits_00203A28(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 v = 0;
    if ((a3 >> 12) != 5 || !D_0036A8E3) v = btl_filter_target_mask_001D5640(a0, a2);
    return a0 & ~v;
}

s32 btl_try_counter_interception_00203A80(s32 a, s32 b, s32 c, s32 d) {
    u128 v[2];
    u8 *p;
    u8 *q;
    s32 r;
    s32 ret = 0;
    if (a == b) goto end;
    if (btl_is_chr_down_001F50E8(a, 0)) goto end;
    p = ((u8 *(*)(s32))btl_get_chr_001C5200)(a);
    q = ((u8 *(*)(s32))btl_get_chr_001C5200)(b);
    *(u32 *)(p + 0xC34) |= 1 << b;
    *(u32 *)(q + 0xC30) |= 1 << a;
    if (!*(s8 *)(q + 0x152C)) goto end;
    if (q[0xC2F]) goto end;
    if (*(s32 *)(q + 0x510) & 0x40) goto end;
    if (q[0xB1D]) goto end;
    if (q[0x82E]) goto end;
    if (q[0x830]) goto end;
    if (!btl_check_hit_reachability_001F8B50(a, b, c, 1)) goto end;
    btl_chr_get_position_001C7CA8(b, (s32)&v[0]);
    __asm__ volatile ("lq $8, 0x0(%1)\n\tsq $8, 0x0(%0)" : : "r" (q + 0x580), "r" (&v[0]) : "$8", "memory");
    btl_chr_get_position_001C7CA8(a, (s32)&v[1]);
    btl_chr_calc_approach_pos_001C4720(*(f32 *)(q + 0x550), b, q, &v[1]);
    r = btl_request_chr_reaction_001EFF08(a, b, 1, 1, d, 0, 0);
    if (r == 0xFF) goto end;
    ret = 1;
    q[0xC2F] = ret;
    btl_cancel_or_advance_command_001F2A48(a, r);
    end:
    return ret;
}

s32 btl_release_unit_link_00203C10(s32 a, s32 b) {
    s32 result = 0;
    u8 *p = ((u8 *(*)(s32))btl_get_chr_001C5200)(b);

    if (*(s32 *)(p + 0xC30) != 0) {
        if ((*(s32 *)(p + 0xC30) &= ~(1 << a)) == 0) {
            p[0xC2F] = 0;
            result = 1;
        }
        *(s32 *)(((u8 *(*)(s32))btl_get_chr_001C5200)(a) + 0xC34) &= ~(1 << b);
    }
    return result;
}

s32 btl_unit_is_linked_00203CA8(u8 arg0) {
    return *(s32 *)(btl_get_chr_001C5200(arg0) + 0xC30) != 0;
}

s32 btl_update_camera_00203CD0(void) {
    s32 r = kz_cam_update_0030ADE0();
    return r;
}

s32 btl_get_cam_ray_point_x_00203CF0(s32 arg0) {
    s32 r = 0;
    if (arg0 < 2) { arg0 *= 4;
    r = *(s32 *)(D_0036B8C4 + arg0 + 0x0C);
    } return r;
}

s32 btl_get_cam_ray_point_y_00203D18(s32 arg0) {
    s32 r = 0;
    if (arg0 < 2) { arg0 *= 4;
    r = *(s32 *)(D_0036B8C4 + arg0 + 0x14);
    } return r;
}

s32 btl_get_cam_ray_point_z_00203D40(s32 arg0) {
    s32 r = 0;
    if (arg0 < 2) { arg0 *= 4;
    r = *(s32 *)(D_0036B8C4 + arg0 + 0x1C);
    } return r;
}

s32 btl_unit_has_1532_00203D68(u8 arg0) {
    return *(s8 *)(btl_get_chr_001C5200(arg0) + 0x1532) != 0;
}

s32 btl_unit_consume_request_c2d_00203D90(u8 a) {
    u8 *p = btl_get_chr_001C5200(a);
    s32 r = 0;
    if (p[0xC2D]) { r = 1;
    p[0xC2D] = 0;
    p[0xC2E] = r;
    ((void (*)())kz_cam_sleep_00308A18)();
    } return r;
}

s32 btl_unit_consume_request_c2e_00203DE0(u8 a) {
    s32 r = 0;
    u8 *p = btl_get_chr_001C5200(a);
    if (p[0xC2E]) { p[0xC2E] = 0;
    r = 1;
    ((void (*)())kz_cam_wakeup_00308A30)();
    } p[0xC2D] = 0;
    return r;
}

void *btl_add_reaction_entry_00203E38(s32, void *);

typedef struct { u8 b0; u8 b1; u8 b2; u8 b3; u16 h4; u16 h6; s32 w[3]; } Ent_00203E38;
typedef struct { u8 pad0[0x12B8]; s8 n; u8 pad1[0xF]; Ent_00203E38 e[8]; } Unit_00203E38;

void *btl_add_reaction_entry_00203E38(s32 a0, void *arg) {
    Ent_00203E38 *p = (Ent_00203E38 *)arg;
    Ent_00203E38 *found = 0;
    Unit_00203E38 *u = (Unit_00203E38 *)btl_get_chr_001C5200(a0);
    s32 i;
    s32 j;
    for (i = 0; i < u->n; i++) {
        Ent_00203E38 *e = &u->e[i];
        if (e->h4 == p->h4 && e->b0 == p->b0) {
            found = e;
            found->h6 |= p->h6;
            for (j = 0; j < 3; j++) found->w[j] += p->w[j];
        }
    }
    if (!found) {
        if (u->n < 8) {
            found = &u->e[u->n++];
            *found = *p;
        }
    }
    return found;
}

s32 btl_get_reaction_entry_00203F78(u8 a, s32 b) {
    s32 r = 0;
    u8 *p = btl_get_chr_001C5200(a);
    if (b < ((s8 *)p)[0x12B8]) r = (s32)(p + (b * 0x14 + 0x12C8));
    return r;
}

s32 btl_remove_reaction_entry_00203FD0(s32 a0, s32 b) {
    u8 a = a0;
    s32 ret = 0;
    u8 *p = btl_get_chr_001C5200(a);
    s32 i;
    if (b < *(s8 *)(p + 0x12B8)) { ret = 1;
    for (i = b;
    i < *(s8 *)(p + 0x12B8) - 1;
    i++) { ((struct S20_00203FD0 *)(p + 0x12C8))[i] = ((struct S20_00203FD0 *)(p + 0x12C8))[i + 1];
    } p[0x12B8]--;
    } return ret;
}

typedef struct {
    u8 id;
    u8 pad1[3];
    u16 value;
    u8 pad6[0xE];
} Entry_00204090;

typedef struct {
    u8 pad0[0x12B8];
    s8 count;
    u8 pad12B9[0xF];
    Entry_00204090 entries[1];
} Obj_00204090;

s32 btl_find_reaction_entry_00204090(s32 a, s32 b, s32 c) {
    Obj_00204090 *obj;
    s32 i;
    s32 result;
    u8 x = a;
    u8 y = b;

    btl_get_chr_001C5200(x);
    result = -1;
    obj = (Obj_00204090 *)btl_get_chr_001C5200(y);
    for (i = 0; i < obj->count; i++) {
        Entry_00204090 *e = (Entry_00204090 *)((u8 *)obj + (i * 0x14 + 0x12C8));
        if (x == e->id) {
            if (c == e->value || c <= 0) {
                result = i;
                break;
            }
        }
    }
    return result;
}

void stub_00204140(void) {
}

void menu_init_all_command_lists_00204148(void) {
    s32 i;
    s32 n;
    s16 *p;
    s32 j;
    for (i = 0; i < 0x17; i++) { p = btl_get_command_list_001CF8B8(i, 0x23, &n);
    for (j = 0; j < n; j++) *p++ = 0xFF;
    };
}

s32 menu_is_command_requirement_met_002041D8(s32 a, s32 b, s32 c) {
    s32 r = 0;
    switch (b >> 12) {
    case 3:
    case 8:
        r = save_is_ability_learned_001D18C0(a, b) != 0;
        break;
    case 7:
        r = save_has_important_item_001DFEF8(b) != 0;
        break;
    default:
        switch (b) {
        case 0x100:
            if (save_is_ability_learned_001D18C0(a, 0x3069) && save_is_ability_learned_001D18C0(a, 0x306A) && save_is_ability_learned_001D18C0(a, 0x306B))
                r = save_is_ability_learned_001D18C0(a, 0x306C) != 0;
            break;
        case 0x101:
            if (save_is_ability_learned_001D18C0(a, 0x8006))
                r = save_is_ability_learned_001D18C0(a, 0x8007) != 0;
            break;
        default:
            if (c >= b || c < 0)
                r = 1;
            break;
        }
        break;
    }
    return r;
}

s32 menu_is_command_not_listed_002042E0(s32 a, u16 *b, s32 n) {
    s32 r = 1;
    s32 i;
    s32 ok;
    if ((a >> 12) == 8) { ok = 0;
    if (!((((u8 *)btl_get_auto_ability_data_001CE6E0(a, 0))[0x14] >> 2) & 1)) ok = r;
    } else ok = 1;
    if (ok) { for (i = 0;
    i < n;
    i++) { if (b[i] == a) { r = 0;
    break;
    } } } return r;
}

extern u16 D_0036C204[];
s32 menu_is_command_requirement_met_002041D8();

typedef struct {
    u16 flag_00204398;
    u16 id;
} Ent00204398;

u16 *menu_build_job_command_list_00204398(s32 a0, s32 a1, s32 *out, s32 check) {
    s32 x;
    s32 y;
    u8 *p;
    s32 num = 16;
    s32 cnt = 0;
    Ent00204398 *e = 0;
    s32 i;
    u16 *list;
    x = ((s32 (*)(void))btl_resolve_owner_player_id_001D0968)();
    y = btl_calc_level_001FF750(x);
    p = (u8 *)btl_get_job_data_001CE7D8(x, a1, 0);
    if (p) {
        num = btl_is_chr_id_15_to_22_001C51B8(x) != 0;
        if (num) { e = (Ent00204398 *)(p + 0xB0); num = 2; }
        else { e = (Ent00204398 *)(p + 0x3C); num = 16; }
    }
    list = D_0036C204;
    if (e) {
        for (i = 0; i < num; i++) {
            s32 id = e[i].id;
            s32 flag = e[i].flag_00204398;
            if (id) {
                s32 r = menu_is_command_requirement_met_002041D8(x, flag, y);
                s32 ok = menu_is_command_not_listed_002042E0(id, list, cnt);
                if (check && flag) {
                    if (!save_is_ability_learned_001D18C0(x, id)) r = 0;
                }
                if (r && ok) D_0036C204[cnt++] = id;
            }
        }
    }
    for (; cnt < 16; cnt++) list[cnt] = 0xFF;
    if (out) *out = 16;
    return list;
}

extern u16 D_0036C204[];
s32 menu_is_command_requirement_met_002041D8();

typedef struct {
    u16 flag;
    u16 id;
} Ent_00204550;

s32 menu_build_accessory_command_list_00204550(s32 n, s32 *out, s32 check) {
    s32 x;
    s32 max = 8;
    Ent_00204550 *e = 0;
    s32 cnt = 0;
    s32 i;
    u16 *list = D_0036C204;
    u8 *p;
    x = ((s32 (*)(void))btl_resolve_owner_player_id_001D0968)();
    p = (u8 *)btl_get_plate_data_001CE830(((s32 (*)(s32))save_get_player_u16_38_001D1C08)(x), 0);
    if (p) {
        if (btl_is_chr_id_15_to_22_001C51B8(x)) {
            e = (Ent_00204550 *)(p + 0x4C);
            max = 2;
        } else {
            e = (Ent_00204550 *)(p + 0x28);
        }
    }
    if (e) {
        s32 y = check ? 0 : -1;
        for (i = 0; i < max; i++) {
            s32 id = e[i].id;
            s32 flag = e[i].flag;
            if (id) {
                s32 r = menu_is_command_requirement_met_002041D8(x, flag, y);
                s32 ok = menu_is_command_not_listed_002042E0(id, list, cnt);
                if (r && ok && cnt < 0x10) list[cnt++] = id;
            }
        }
    }
    for (; cnt < 0x10; cnt++) list[cnt] = 0xFF;
    if (out) *out = 0x10;
    return (s32)list;
}

extern u16 D_0036C204[];
s32 menu_is_command_requirement_met_002041D8();

typedef struct {
    u16 flag_002046F0;
    u16 id;
} Ent002046F0;

static inline Ent002046F0 *get002046F0(s32 x, s32 v) {
    u8 *p = (u8 *)btl_get_accessory_data_001CE858(v, 0);
    Ent002046F0 *e = 0;
    if (p) {
        e = (Ent002046F0 *)(p + 0x18);
        if (btl_is_chr_id_15_to_22_001C51B8(x)) e = (Ent002046F0 *)(p + 0x28);
    }
    return e;
}

s32 menu_build_equip_command_list_002046F0(s32 n, s32 *out, s32 check) {
    s32 x;
    s32 y;
    s32 cnt = 0;
    u16 *list = D_0036C204;
    s32 i;
    s32 num = 2;
    s32 j;
    Ent002046F0 *e;
    x = ((s32 (*)(void))btl_resolve_owner_player_id_001D0968)();
    y = -1;
    if (check) y = btl_calc_level_001FF750(x);
    for (i = 0; i < 2; i++) {
        e = get002046F0(x, save_get_player_equip_001D3BD0(x, i));
        if (e) {
            for (j = 0; j < num; j++) {
                s32 id = e[j].id;
                s32 flag = e[j].flag_002046F0;
                if (id) {
                    s32 r = menu_is_command_requirement_met_002041D8(x, flag, y);
                    s32 ok = menu_is_command_not_listed_002042E0(id, list, cnt);
                    if (r && ok && cnt < 0x10) {
                        list[cnt++] = id;
                    }
                }
            }
        }
    }
    for (; cnt < 0x10; cnt++) list[cnt] = 0xFF;
    if (out) *out = 0x10;
    return (s32)list;
}

extern u16 D_0036C204[];
s32 menu_is_command_requirement_met_002041D8();

typedef struct {
    u16 flag_002048B0;
    u16 id;
} Ent002048B0;

static inline Ent002048B0 *get002048B0(s32 x) {
    s32 v = save_get_monster_data_entry_001D2FF8(x);
    return (Ent002048B0 *)(v ? v + 0x2C : 0);
}

s32 menu_build_extra_command_list_002048B0(s32 n, s32 *out, s32 check) {
    s32 x;
    s32 y;
    Ent002048B0 *e;
    s32 cnt = 0;
    s32 i;
    u16 *list = D_0036C204;
    x = ((s32 (*)(void))btl_resolve_owner_player_id_001D0968)();
    y = btl_calc_level_001FF750(x);
    e = get002048B0(x);
    if (e) {
        for (i = 0; i < 8; i++) {
            s32 id = e[i].id;
            s32 flag = e[i].flag_002048B0;
            if (id) {
                s32 r = menu_is_command_requirement_met_002041D8(x, flag, y);
                s32 ok = menu_is_command_not_listed_002042E0(id, list, cnt);
                if (check && flag) {
                    if (!save_is_ability_learned_001D18C0(x, id)) r = 0;
                }
                if (r && ok) list[cnt++] = id;
            }
        }
    }
    for (; cnt < 8; cnt++) list[cnt] = 0xFF;
    if (out) *out = 8;
    return (s32)list;
}

extern s8 D_0037BA48[];
extern s8 D_0037BA50[];

s32 menu_build_command_list_by_type_00204A30(s32 a, s32 b, s32 c) {
    s32 n;
    s32 *out = (s32 *)b;
    s32 cnt = 0;
    u16 *d;
    u16 *list;
    s8 *tab;
    s32 i;
    s32 j;
    s32 m;
    a = ((s32 (*)(void))btl_resolve_owner_player_id_001D0968)();
    d = D_0036C2A4;
    if (c == 8) d = D_0036C2A4 - 0x40;
    if (btl_is_special_job_id_001CE798(save_get_player_job_001D1CD8(a), 0)) tab = D_0037BA50;
    else tab = D_0037BA48;
    i = 0;
    while ((m = tab[i++]) >= 0) {
        list = (u16 *)btl_get_command_list_001CF8B8(a, m, &n);
        for (j = 0; j < n; j++) {
            s32 id = list[j];
            s32 r = menu_is_command_not_listed_002042E0(id, d, cnt);
            s32 t = id >> 12;
            if (c != 8) {
                if (t != 8) t = 3;
            }
            if (c == t && r && cnt < 0x40) d[cnt++] = id;
        }
    }
    for (; cnt < 0x40; cnt++) d[cnt] = 0xFF;
    if (out) *out = 0x40;
    return (s32)d;
}

s32 menu_build_command_list_by_type_for_unit_00204C10(s32 a, s32 b, s32 c) {
    s32 r = menu_build_command_list_by_type_00204A30(btl_get_chr_type_id_001CE4D8(a), b, c);
    return r;
}

u16 *menu_build_item_command_list_00204C50(s32 a0, s32 *a1) {
    u8 buf[0xA0];
    u8 buf2[0xA0];
    u8 buf3[0x80];
    u16 *d = D_0036C2A4;
    s32 x;
    s32 n;
    s32 r;
    x = ((s32 (*)(void))btl_resolve_owner_player_id_001D0968)();
    n = btl_build_command_bits_001CCEB0(x, buf, buf2);
    if (btl_is_chr_id_15_to_22_001C51B8(x)) { r = menu_append_ids_from_bitmask_00204D70(d, 0x40, (u16 *)buf, 3, n, 0, 0);
    r = menu_append_ids_from_bitmask_00204D70(d, 0x40, (u16 *)buf, 4, btl_get_data_c114_count_001CE690(), 0, r);
    } else r = menu_append_ids_from_bitmask_00204D70(d, 0x40, (u16 *)buf, 3, n, 1, 0);
    for (; r < 0x40; r++) d[r] = 0xFF;
    if (a1) *a1 = 0x40;
    btl_sort_commands_by_key_001D9958(d, buf3, 0x40);
    return d;
}

s32 menu_append_ids_from_bitmask_00204D70(u16 *a0, s32 a1, u16 *a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    s32 base;
    s32 i;
    s32 id;
    s32 m;
    s32 f;
    base = 0x25;
    if (a3 != 4) base = 0;
    for (i = 0; i < a4; i++) { m = 1 << (i & 15);
    if (a2[i / 16 + base] & m) { id = (a3 << 12) + i;
    if (a5) f = btl_get_command_group_001CD330(id);
    else f = 0;
    if (!f && a6 < a1) { a0[a6] = id;
    a6++;
    } } } return a6;
}

u16 *menu_build_field_command_list_00204E90(s32 a0, s32 *a1) {
    u8 buf[0xA0];
    u8 buf2[0xA0];
    u8 buf3[0x80];
    u16 *d = D_0036C2A4;
    s32 x;
    s32 n;
    s32 r;
    x = ((s32 (*)(void))btl_resolve_owner_player_id_001D0968)();
    n = btl_build_command_bits_001CCEB0(x, buf, buf2);
    if (btl_is_chr_id_15_to_22_001C51B8(x)) { r = menu_append_filtered_ids_from_bitmask_00204FA8(d, 0x40, (u16 *)buf, 3, n, 0);
    r = menu_append_filtered_ids_from_bitmask_00204FA8(d, 0x40, (u16 *)buf, 4, btl_get_data_c114_count_001CE690(), r);
    } else r = menu_append_filtered_ids_from_bitmask_00204FA8(d, 0x40, (u16 *)buf, 3, n, 0);
    for (; r < 0x40; r++) d[r] = 0xFF;
    if (a1) *a1 = 0x40;
    btl_sort_commands_by_key_001D9958(d, buf3, 0x40);
    return d;
}

s32 menu_append_filtered_ids_from_bitmask_00204FA8(u16 *a0, s32 a1, u16 *a2, s32 a3, s32 a4, s32 a5) {
    s32 base;
    s32 i;
    s32 id;
    u8 *p;
    s32 m;
    s32 f;
    base = 0x25;
    if (a3 != 4) base = 0;
    for (i = 0;
    i < a4;
    i++) { m = 1 << (i & 15);
    if (a2[i / 16 + base] & m) { id = (a3 << 12) + i;
    p = (u8 *)btl_get_data_by_id_001CE088(id, 0);
    f = p[0xD] & 0xF8;
    if (p[0xE] == 2 && !f && !((*(u32 *)(p + 0x10) >> 8) & 1) && a5 < a1) { a0[a5] = id;
    a5++;
    } } } return a5;
}

extern u16 D_0036C324[];
s32 menu_build_group_command_list_002050E0(s32 n, s32 check, s32 *out) {
    u16 *d = D_0036C324;
    s32 i;
    s32 j = 0;
    s32 x = btl_resolve_owner_player_id_001D0968(n);
    s32 count = btl_get_command_count_001CE640();
    for (i = 0; i < count; i++) {
        s32 id = i + 0x3000;
        u8 *p = (u8 *)btl_get_command_data_001CE618(id, 0);
        if (*(u16 *)(p + 0x7C) && j < 0x20) {
            if (!check || save_is_ability_learned_001D18C0(x, id)) d[j++] = id;
            else d[j++] = 0xFF;
        }
    }
    for (; j < 0x20; j++) d[j] = 0xFF;
    if (out) *out = 0x20;
    return (s32)d;
}

s32 btl_get_unit_flags_40c_level_00205220(s32 a) {
    u16 v = *(u16 *)(btl_get_chr_001C5200(a) + 0x40C);
    s32 r = v & 1;
    if ((v >> 1) & 1) {
        r = 2;
    }
    return r;
}

s32 btl_add_ability_points_00205258(s32 a0, s32 a1) {
    u8 id = a0;
    s32 ret = 0;
    u8 *p;
    u8 *q;
    s32 save;
    u16 h;
    s32 old;
    p = btl_get_chr_001C5200(id);
    q = p + 0x110;
    if (btl_is_chr_normal_player_001CE4F8(id) != 0 && *(s8 *)(p + 0x152F) == 0 && !((*(u32 *)(q + 0xDC) >> 1) & 1)) { save = save_get_player_job_001D1CD8(id);
    save_set_player_job_001D1C78(id, btl_get_chr_dress_id_622_001CE408(id));
    h = *(u16 *)(q + 0x2F8);
    a1 <<= (h >> 12) & 1;
    if ((h >> 13) & 1) a1 *= 3;
    if (*(u16 *)(q + 0xDE) & 1) a1 = 0;
    old = *(s32 *)(q + 0x318);
    *(s32 *)(q + 0x318) = clamp_int_001CAD08(old + a1, 0, *(s32 *)(q + 0x31C));
    a1 = *(s32 *)(q + 0x318) - old;
    if (a1 > 0) { ret = btl_distribute_ability_points_00205388(id, a1);
    if (ret) btl_recalc_chr_001CD848(id, 0);
    } save_set_player_job_001D1C78(id, save);
    } return ret;
}

s32 btl_distribute_ability_points_00205388(s32 a0, s32 b) {
    u8 a = a0;
    s32 n = 0;
    s32 k;
    if (btl_is_chr_id_below_9_001C51A8(a)) { k = save_get_player_job_001D1CD8(a);
    while (b > 0) { n += btl_apply_ap_to_ability_00205430(a, save_get_job_usage_001D2108(a, k), 0, &b);
    if (btl_select_next_ability_to_learn_00205570(a, k) == 0) b = 0;
    } } return n;
}

s32 btl_apply_ap_to_ability_00205430(s32 a, s32 b, s32 c, s32 *d) {
    s32 r = 0;
    s32 rem = 0;
    s32 k;
    if (btl_is_chr_id_below_9_001C51A8(a)) { if (d) rem = *d;
    switch (b >> 12) { case 3: case 8: { s32 x = save_get_ability_points_001D1DC8(a, b);
    k = btl_get_ability_point_cost_001D2070(a, b) - x;
    } if (rem < k) k = rem;
    save_add_ability_points_001D1F78(a, b, k);
    rem -= k;
    save_get_ability_points_001D1DC8(a, b);
    if (save_is_ability_learned_001D18C0(a, b) && k) { r = 1;
    if (btl_is_active_001BE388()) { btl_play_chr_voice_line_forced_001E1230(0xFF, 0x39);
    if (c) btlwin_notify_ability_learned_0022B410(a, 0x5A, b);
    else btlwin_notify_ability_learned_alt_0022B340(a, 0x5A, b);
    } } break;
    } } if (d) *d = rem;
    return r;
}

s32 btl_select_next_ability_to_learn_00205570(s32 a0_, s32 a1) {
    u8 a0 = a0_;
    s32 r = 0;
    s32 cnt[2];
    s32 k;
    u16 *list;
    s32 first;
    s32 sel;
    s32 i;
    u16 v;
    if (btl_is_chr_id_below_9_001C51A8(a0)) { k = save_get_job_usage_001D2108(a0, a1);
    if (save_is_ability_learned_001D18C0(a0, k)) { list = menu_build_job_command_list_00204398(a0, a1, cnt, 0);
    first = 0;
    sel = -1;
    for (i = 0;
    i < cnt[0];
    i++) { v = list[i];
    if (v == k) sel = 0;
    if (!save_is_ability_learned_001D18C0(a0, v)) { if (first == 0) first = v;
    if (sel == 0) sel = v;
    } } if (sel > 0) r = sel;
    else r = first;
    if (r) save_set_job_usage_001D2198(a0, a1, r);
    } } return r;
}

s32 btl_give_command_ability_points_00205688(s32 a, s32 b0, u8 *c) {
    s32 r = 0;
    u8 b = b0;
    s32 buf[4];
    if (btl_is_chr_normal_player_001CE4F8(b)) { s32 s = save_get_player_job_001D1CD8(b);
    s32 t = btl_get_chr_dress_id_622_001CE408(b);
    save_set_player_job_001D1C78(b, t);
    if (t == 0x5002) { buf[0] = 1;
    r = btl_apply_ap_to_ability_00205430(b, *(u16 *)(c + 0x7C), 1, buf);
    if (r) btl_recalc_chr_001CD848(b, 0);
    } save_set_player_job_001D1C78(b, s);
    } return r;
}
