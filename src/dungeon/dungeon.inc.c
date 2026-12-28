
s32 return_one_002FD660(void) {
    return 1;
}

typedef struct {
    s32 id;
    s32 active;
    s32 handle;
    s32 serial;
    u8 idByte;
    u8 pad11[0x7F];
} Slot_2FD668;

typedef struct {
    u8 pad0[6];
    s16 f6;
    u8 pad8[0x30];
} Ent_2FD668;

typedef struct {
    u8 pad0[0x20];
    s32 serial;
    u8 pad24[0x42C0 - 0x24];
    Ent_2FD668 ents[128];
    Slot_2FD668 slots[128];
} Work_2FD668;

s32 dng_add_object_entry_002FD668(s32 id, s32 handle) {
    s32 i;
    if ((Work_2FD668 *)D_0046C7B0 == 0) return 0;
    if (((Work_2FD668 *)D_0046C7B0)->ents[id].f6 != -1) {
    for (i = 0; i < 128; i++) {
        if (((Work_2FD668 *)D_0046C7B0)->slots[i].id == -1) {
            ((Work_2FD668 *)D_0046C7B0)->slots[i].id = id;
            ((Work_2FD668 *)D_0046C7B0)->slots[i].handle = handle;
            ((Work_2FD668 *)D_0046C7B0)->slots[i].serial = ((Work_2FD668 *)D_0046C7B0)->serial;
            ((Work_2FD668 *)D_0046C7B0)->slots[i].idByte = id;
            ((Work_2FD668 *)D_0046C7B0)->slots[i].active = 1;
            ef_play_effect_D_00588650_0029C568(handle, ((Work_2FD668 *)D_0046C7B0)->serial);
            ((Work_2FD668 *)D_0046C7B0)->serial = (((Work_2FD668 *)D_0046C7B0)->serial + 1) & 0xFFFFFF;
            return 1;
        }
    }
    }
    return 0;
}

s32 dng_check_object_exists_002FD760(s32 i, s32 v) {
    u8 *p = (u8 *)D_0046C7B0;
    u8 *e;
    if (p == 0) return 0;
    e = p + i * 0x38;
    if (*(s16 *)(e + 0x42C6) != -1) {
        *(s16 *)(e + 0x42CC) = v;
        return 1;
    }
}

typedef struct { u8 p0[2]; s16 a; u8 pad[0x14]; s32 d; u8 pad2[0x38 - 0x1C]; } E_2FD7A8;
typedef struct { u8 pad[0x42C4]; E_2FD7A8 e[1]; } S_2FD7A8;
s32 dng_set_object_field_d_002FD7A8(s32 i, s32 v) {
    S_2FD7A8 *p = (S_2FD7A8 *)D_0046C7B0;
    if (p == 0) return 0;
    if (p->e[i].a != -1) {
        p->e[i].d = v;
        return 1;
    }
}

s32 dng_set_object_param_002FD7F0(s32 i, s32 j, s32 v) {
    s32 t = D_0046C7B0;
    s32 o;
    if (!t) return 0;
    o = i * 0x38;
    if (*(s16 *)(t + o + 0x42C6) != -1) { *(s32 *)(t + ((j << 2) + o) + 0x42E4) = v;
    return 1;
    };
}

s32 dng_has_object_value_c_002FD840(s32 a) {
    u8 *p = ((u8 *(*)(s32))dng_find_object_002FEC60)(a);
    s32 r;
    r = 0;
    if (p) {
        r = *(s16 *)(p + 0xC);
        r = r != 0;
    }
    return r;
}

u8 *dng_get_object_data_002FD870(void) {
    u8 *p = ((u8 *(*)(void))dng_find_object_002FEC60)();
    if (p != 0) return p + 0x24;
    return 0;
}

s32 dng_is_initialized_002FD898(s32 arg0) {
    u8 *p = (u8 *)D_0046C7B0;
    if (!p) return 0;
    *(s32 *)(p + 0x24) = arg0;
    return 1;
}

s32 dng_get_work_field_24_002FD8B8(void) {
    u8 *p = (u8 *)D_0046C7B0;
    if (!p) return 0;
    return *(s32 *)(p + 0x24);
}

void dng_draw_002FD8D8(void) {
    s32 i;
    s32 *p;
    s32 *q;
    if (D_0046C7B0 != 0) {
        kypar_reset_packet_ptr_002EB2B8();
        for (i = 0; i < 5; i++) {
            p = oef_get_data_002BCFF8(*(s32 *)(D_0046C7B0 + 0x426C), 2, i);
            q = oef_get_data_002BCFF8(*(s32 *)(D_0046C7B0 + 0x426C), 3, i);
            op_oef2_texture_load(p, 0);
            op_oef2_clut_load(q, 0);
        }
        kydraw_begin_002EA838();
        kydraw_set_default_gs_regs_002ED708();
        kydraw_set_gs_reg_002EBCC0(0x4E, 0x101000108ULL);
        kydraw_set_gs_reg_002EBCC0(0x3B, 0x8000000080ULL);
        kydraw_set_gs_reg_002EBCC0(0x14, 0x41);
        kydraw_set_gs_reg_002EBCC0(0x47, 0x2001D);
        kydraw_set_gs_reg_002EBCC0(0x41, 0x19F000001FF0000ULL);
        kydraw_flush_002EA878();
        dng_draw_damage_numbers_00303F90();
        kypar_update_and_report_002EB2D8();
        sceGsSyncPath(0, 0);
        dng_draw_menu_003071D0();
        D_0046C7B4++;
    }
}

void dng_call_3070c0_002FDA38(void) {
    dng_update_menu_fade_003070C0();
}

s32 return_one_002FDA40(void) {
    return 1;
}

s32 dng_set_object_field_42ca_002FDA48(s32 i, s32 v) {
    s32 t = D_0046C7B0;
    u8 *e;
    if (!t) return 0;
    e = (u8 *)(i * 0x38 + t);
    if (*(s16 *)(e + 0x42C6) != -1) { *(s16 *)(e + 0x42CA) = v;
    return 1;
    } return 0;
}

s32 dng_effect_terminate_002FDA90(s32 a) {
    s32 *p;
    printf(D_00489EE0);
    p = (s32 *)dng_find_effect_00304140(a);
    if (p) { *p = -1;
    printf(D_00489F00);
    return 1;
    } printf(D_00489F20);
    return 0;
}

s32 dng_get_effect_count_002FDAF8(void) {
    return *(s32 *)(D_0046C7B0 + 0x18);
}

s32 return_one_002FDB08(void) {
    return 1;
}

s32 dng_print_version_002FDB10(s32 a) {
    printf(D_00489F40, D_00489F60, D_00489F70);
    printf(D_00489F80, 0xAD70);
    *(s32 *)((u8 *)D_0046C7B0 + 0x2C) ^= 1;
    return 1;
}

extern char D_00489F98[];
void dng_relocate_resource_002FECB8(s32 *);

typedef struct { s32 v; u8 pad[0x1C]; } Ent20_2FDB68;
typedef struct { s32 v; u8 pad[0x8C]; } Ent90_2FDB68;
typedef struct {
    u8 pad0[0x1C];
    s32 f1C;
    s32 f20;
    s32 f24;
    s32 f28;
    s32 f2C;
    u8 pad30[0x426C - 0x30];
    s32 f426C;
    s32 f4270;
    s32 f4274;
    s32 f4278;
    s32 f427C;
    s32 f4280;
    s32 f4284;
    u8 pad4288[0x5EC0 - 0x4288];
    Ent90_2FDB68 e90[0x80];
    u8 padA6C0[0xA950 - 0xA6C0];
    Ent20_2FDB68 e20[0x20];
    u8 padAD50[0xAD60 - 0xAD50];
    void *fAD60;
    s32 fAD64;
    s32 fAD68;
    s32 fAD6C;
} Work_2FDB68;

typedef struct {
    s32 (*f0)(s32, s32, s32, s32);
    s32 (*f4)(void);
    s32 (*f8)(s32);
    s32 (*fC)(void);
    s32 (*f10)(s32);
    s32 (*f14)(s32);
} Vt_2FDB68;

s32 dng_init_002FDB68(void) {
    s32 i;

    printf(D_00489F98);
    if (D_0046C7B0) {
        return 0;
    }
    D_0046C7B0 = mem_alloc_named_00126F68(0xAD70, 8, (s32)D_00489FB0, 0x241);
    ((Work_2FDB68 *)D_0046C7B0)->f4278 = mem_alloc_named_00126F68(0x10000, 8, (s32)D_00489FB0, 0x243);
    ((Work_2FDB68 *)D_0046C7B0)->f4270 = 0;
    ((Work_2FDB68 *)D_0046C7B0)->f4274 = 0;
    ((Vt_2FDB68 *)mscd_get_env_00172340())->f10(7);
    ((Work_2FDB68 *)D_0046C7B0)->f426C = mem_alloc_named_00126F68(((Vt_2FDB68 *)mscd_get_env_00172340())->f14(1), 8, (s32)D_00489FB0, 0x249);
    ((Vt_2FDB68 *)mscd_get_env_00172340())->f0(1, ((Work_2FDB68 *)D_0046C7B0)->f426C, 0, 0);
    ((Vt_2FDB68 *)mscd_get_env_00172340())->f8(0);
    oef_set_from_header_002BCFD8((void *)((Work_2FDB68 *)D_0046C7B0)->f426C);
    for (i = 0; i < 0x2D; i++) {
        dng_relocate_resource_002FECB8(oef_get_data_002BCFF8(((Work_2FDB68 *)D_0046C7B0)->f426C, 9, i));
    }
    for (i = 0x1F; i >= 0; i--) {
        ((Work_2FDB68 *)D_0046C7B0)->e20[i].v = 0;
    }
    dng_remove_object_002FE458(-1);
    for (i = 0x7F; i >= 0; i--) {
        ((Work_2FDB68 *)D_0046C7B0)->e90[i].v = -1;
    }
    ((Work_2FDB68 *)D_0046C7B0)->f24 = 1;
    ((Work_2FDB68 *)D_0046C7B0)->f1C = 0;
    ((Work_2FDB68 *)D_0046C7B0)->f2C = 0;
    ((Work_2FDB68 *)D_0046C7B0)->f20 = 0;
    ((Work_2FDB68 *)D_0046C7B0)->fAD68 = 2;
    ((Work_2FDB68 *)D_0046C7B0)->f4280 = 0;
    ((Work_2FDB68 *)D_0046C7B0)->f4284 = 0;
    ((Work_2FDB68 *)D_0046C7B0)->f427C = 0;
    ((void (*)(void))kz_lm_battle_init_0030E3D8)();
    ((Work_2FDB68 *)D_0046C7B0)->fAD60 = (void *)mem_alloc_named_00126F68(0x60000, 8, (s32)D_00489FB0, 0x26A);
    kypar_init_002EAC88((s32)oef_get_data_002BCFF8(((Work_2FDB68 *)D_0046C7B0)->f426C, 8, 0), (s32)((Work_2FDB68 *)D_0046C7B0)->fAD60);
    ef_set_mode_D_00588639_on_0029C470();
    ef_start_data_D_00588650_0029C490((s32)oef_get_data_002BCFF8(((Work_2FDB68 *)D_0046C7B0)->f426C, 9, 0x30));
    dng_init_menu_00306FD0();
    return 1;
}

s32 dng_exit_002FDDD0(void) {
    if (D_0046C7B0) { ef_set_mode_D_00588639_off_0029C480();
    mapid_set_data_0012A370(0);
    mem_free_00127188(*(s32 *)((u8 *)D_0046C7B0 + 0x4278), 8);
    mem_free_00127188(*(s32 *)((u8 *)D_0046C7B0 + 0x426C), 8);
    mem_free_00127188(*(s32 *)((u8 *)D_0046C7B0 + 0x4270), 8);
    mem_free_00127188(*(s32 *)((u8 *)D_0046C7B0 + 0x4274), 8);
    ((void (*)(s32))ef_thunk_weapon_free_0029C658)(*(s32 *)((u8 *)D_0046C7B0 + 0x4280));
    mem_free_00127188(*(s32 *)((u8 *)D_0046C7B0 + 0x427C), 8);
    kypar_stop_all_002EADE0();
    mem_free_00127188(*(s32 *)((u8 *)D_0046C7B0 + 0xAD60), 8);
    ((void (*)(void))kz_lm_battle_exit_0030E408)();
    mem_free_00127188(D_0046C7B0, 8);
    D_0046C7B0 = 0;
    ((void (*)(void))dng_end_menu_003070B0)();
    return 1;
    } return 0;
}

void dng_start_effects_002FDEA8(void) {
    u8 *p;
    printf(D_00489FC8, *(s32 *)((u8 *)D_0046C7B0 + 0x18));
    p = (u8 *)D_0046C7B0;
    ef_play_effect_flag14_0029C528(*(s32 *)(p + 0x4280), 0x20, *(s32 *)(p + 0x18));
}

s32 dng_generate_floor_002FDEF0(s32 a) {
    s32 d = D_0046C7B0;
    if (d) { *(s32 *)(d + 8) = 0;
    dng_clear_map_002FECE8();
    dng_generate_map_002FEDD8(a);
    dng_init_mesh_header_00303AF8();
    dng_build_cell_tables_00303B60();
    mapid_set_data_0012A370(D_0046C7B0 + 0x4288);
    dng_setup_lights_or_objects_00303D40();
    *(s32 *)(D_0046C7B0 + 0x28) = 0;
    return 1;
    } return 0;
}

s32 dng_load_weapon_002FDF70(s32 a0, s32 a1) {
    u8 buf[0x20];
    s32 idx;
    s32 r;
    s32 *q;
    s32 t;
    if (D_0046C7B0 == 0) return 0;
    a1 = (u8)a1;
    (*(s32 (**)(s32))((u8 *)mscd_get_env_00172340() + 0x10))(0x28);
    t = a0 * 0x1D - 1;
    idx = t + a1;
    r = (*(s32 (**)(s32))((u8 *)mscd_get_env_00172340() + 0x14))(idx);
    q = (s32 *)(D_0046C7B0 + 0x8000);
    q[0xB54] = a0;
    q[0xB55] = a1;
    printf(D_00489FE0, a0, a1, r);
    if (*(s32 *)(D_0046C7B0 + 0x427C) != 0) { ((void (*)(s32))ef_thunk_weapon_free_0029C658)(*(s32 *)(D_0046C7B0 + 0x4280));
    mem_free_00127188(*(s32 *)(D_0046C7B0 + 0x427C), 8);
    *(s32 *)(D_0046C7B0 + 0x427C) = 0;
    } *(s32 *)(D_0046C7B0 + 0x427C) = mem_alloc_named_00126F68(r, 8, (s32)D_00489FB0, 0x2C7);
    (*(s32 (**)(s32, s32, void *, void *))mscd_get_env_00172340())(idx, *(s32 *)(D_0046C7B0 + 0x427C), dng_weapon_loaded_callback_002FEB40, buf);
    *(s32 *)(D_0046C7B0 + 0x1C) |= 1;
    return 1;
}

s32 dng_get_height_002FE0B8(s32 a, s32 b) {
    u8 *p = (u8 *)D_0046C7B0;
    if (p != 0) {
        if ((u32)a >= 0x40) {
        bad:
            return -1;
        }
        if ((u32)b >= 0x40) goto bad;
        return *(s8 *)(p + (b + (a << 6)) + 0x1030);
    }
    return -1;
}

s32 dng_get_cell_type_002FE0F8(s32 a, s32 b) {
    s32 t = D_0046C7B0;
    s32 c;
    if (t) {
        if ((u32)a >= 0x40 || (u32)b >= 0x40) return -1;
        c = *(s8 *)(t + (b + (a << 6)) + 0x30);
        switch (c) {
        case 0x20: return 0;
        case 0x2A: return 1;
        case 0x23: return 2;
        }
        return 0;
    }
    return -1;
}

s32 dng_get_object_position_002FE170(s32 a, f32 *out) {
    s16 *p = (s16 *)((u8 *(*)(s32, f32 *))dng_find_object_002FEC60)(a, out);
    if (p) { out[0] = p[0] * 15 + 7.5f;
    out[1] = p[1] * -10.0f;
    out[2] = p[2] * 15 + 7.5f;
    return 1;
    } return 0;
}

s32 dng_spawn_at_random_002FE208(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = dng_pick_random_position_00306820(arg0, arg1, arg2, -1, 0);
    return r;
}

s32 dng_find_object_at_002FE228(s32 a, s32 b) {
    s32 t = D_0046C7B0;
    s32 i;
    u8 *p;
    if (!t) return -1;
    p = (u8 *)t;
    for (i = 0; i < 0x80; i++) { if (*(s16 *)(p + 0x42C6) != -1 && *(s16 *)(p + 0x42C0) == a && *(s16 *)(p + 0x42C4) == b) return i;
    p += 0x38;
    } return -1;
}

typedef struct { s16 x0; s16 x2; s16 x4; s16 d; s16 x8; s16 x10; s16 x12; s16 x12b; s32 x10w; s32 x14; s32 x18; s32 x1C; s32 x20; s32 x24; s32 x28; s32 x2C; s32 x30; s32 x34; } E_002FE290;
typedef struct { u8 pad0[0x42C0]; E_002FE290 e[128]; u8 pad1[0xAD58 - 0x42C0 - 128 * 0x38]; s32 fAD58; } W_002FE290;

s32 dng_add_object_002FE290(s32 a, s32 v) {
    s32 i;
    s32 type;
    if (D_0046C7B0) {
        type = (v >> 12) & 0xF;
        for (i = 0; i < 0x80; i++) {
            if (((W_002FE290 *)D_0046C7B0)->e[i].d == -1) {
                ((W_002FE290 *)D_0046C7B0)->e[i].d = v;
                ((W_002FE290 *)D_0046C7B0)->e[i].x10 = 0;
                ((W_002FE290 *)D_0046C7B0)->e[i].x12 = 0;
                ((W_002FE290 *)D_0046C7B0)->e[i].x14 = a;
                ((W_002FE290 *)D_0046C7B0)->e[i].x18 = 0;
                ((W_002FE290 *)D_0046C7B0)->e[i].x24 = -1;
                ((W_002FE290 *)D_0046C7B0)->e[i].x28 = -1;
                ((W_002FE290 *)D_0046C7B0)->e[i].x2C = -1;
                ((W_002FE290 *)D_0046C7B0)->e[i].x30 = -1;
                printf(D_0048A010, i, a, v);
                if (type == 0) ((W_002FE290 *)D_0046C7B0)->fAD58 = i;
                kz_chr_create_00310450(i, v, 0);
                ((W_002FE290 *)D_0046C7B0)->e[i].x20 = dng_get_type_size_003069C0(v);
                return i;
            }
        }
    }
    return -1;
}

s32 dng_set_object_position_002FE3B0(s32 a0, s32 a1, s32 a2, s32 a3, f32 f) {
    if (D_0046C7B0 == 0) { return 0;
    } if (((struct BigC *)D_0046C7B0)->e[a0].d == -1) { return 0;
    } ((struct BigC *)D_0046C7B0)->e[a0].a = a1;
    ((struct BigC *)D_0046C7B0)->e[a0].c = a2;
    ((struct BigC *)D_0046C7B0)->e[a0].b = dng_get_height_002FE0B8(a1, a2);
    ((struct BigC *)D_0046C7B0)->e[a0].e = dng_angle_to_dir8_002FEBC0(f);
    ((struct BigC *)D_0046C7B0)->e[a0].f = a3;
    return 0;
}

typedef struct { u8 pad0[6]; s16 d; u8 pad8[0xC]; s32 x14; s32 x18; u8 pad1C[0x1C]; } E_002FE458;
typedef struct { u8 pad0[0x14]; s32 cur; u8 pad18[0x42C0 - 0x18]; E_002FE458 e[128]; } W_002FE458;

s32 dng_remove_object_002FE458(s32 id) {
    s32 i;

    if (D_0046C7B0 != 0) {
    if (id == -1) {
        for (i = 0; i < 0x80; i++) {
            ((W_002FE458 *)D_0046C7B0)->e[i].x14 = -1;
            ((W_002FE458 *)D_0046C7B0)->e[i].d = -1;
            ((W_002FE458 *)D_0046C7B0)->e[i].x18 = 0;
        }
        ((W_002FE458 *)D_0046C7B0)->cur = 0;
        return 1;
    }
    if (((W_002FE458 *)D_0046C7B0)->e[id].d == -1) return 0;
    if (id == ((W_002FE458 *)D_0046C7B0)->cur) dng_select_next_object_002FE5B8(id);
    ((W_002FE458 *)D_0046C7B0)->e[id].x14 = -1;
    ((W_002FE458 *)D_0046C7B0)->e[id].d = -1;
    ((W_002FE458 *)D_0046C7B0)->e[id].x18 = 0;
    kz_chr_destroy_00310710(id);
    return 1;
    }
    return 0;
}

typedef struct { u8 h[2]; s16 id; u8 p[0x34]; } I2FE;
typedef struct { u8 p[0x42C4]; I2FE e[64]; } S3FE;
s32 dng_get_object_state_002FE538(s32 a) {
    u8 *b = (u8 *)D_0046C7B0;
    s32 *p;
    s32 f;
    if (!b) return -1;
    if (*(s32 *)(b + 0x1C)) return 0;
    if (((S3FE *)b)->e[a].id != -1) {
        { u8 *q = b + 0x42D8; p = (s32 *)(q + a * 0x38); }
        f = *p;
        if (f & 1) {
            *p = f ^ 1;
            return 2;
        }
        if (*(s32 *)(b + 0x14) == a) return 1;
    }
    return 0;
}
__asm__(".balign 8");

s32 dng_select_next_object_002FE5B8(s32 a) {
    s32 i;
    if (D_0046C7B0 == 0) return -1;
    for (i = a + 1;
    i < 0x80;
    i++) { if (*(s16 *)((u8 *)D_0046C7B0 + i * 0x38 + 0x42C6) != -1) { *(s32 *)((u8 *)D_0046C7B0 + 0x14) = i;
    return 1;
    } } for (i = 0;
    i <= a;
    i++) { if (*(s16 *)((u8 *)D_0046C7B0 + i * 0x38 + 0x42C6) != -1) { *(s32 *)((u8 *)D_0046C7B0 + 0x14) = i;
    return 1;
    } } return 0;
}

extern char D_0048A028[];
s32 dng_get_command_targets_00304228(s32 id, s32 cmd, s8 *out);
u8 *dng_alloc_effect_003041A0(void);
s32 kz_lm_calc_action_result_0030E430(void *);

typedef struct { s16 a; s16 b; s16 c; s16 d; s16 e; s8 pad[6]; s16 f10; s16 f12; s32 f14; s8 pad2[0x1C]; s32 f34; } E_002FE658;
typedef struct { u8 pad0[0x18]; s32 f18; s32 f1C; s32 f20; u8 pad24[0x42C0 - 0x24]; E_002FE658 e[128]; } W_002FE658;
typedef struct { s32 id; s32 count; s32 x8; s32 xC; u8 list[0x10]; } R_002FE658;
typedef struct { s32 cmd; s32 x4; s32 id; s32 count; s32 t[8]; } M_002FE658;

s32 dng_make_attack_targets_002FE658(s32 id, s32 cmd) {
    M_002FE658 msg;
    s8 out[0x80];
    R_002FE658 *rec;
    s32 n;
    s32 i;
    s32 x;
    s32 h;

    if (D_0046C7B0 == 0) return -1;
    x = (cmd >> 12) & 0xF;
    if ((x == 3 || x == 4) && ((W_002FE658 *)D_0046C7B0)->e[id].d != -1 && (n = dng_get_command_targets_00304228(id, cmd, out)) > 0) {
        rec = (R_002FE658 *)dng_alloc_effect_003041A0();
        printf(D_0048A028, ((W_002FE658 *)D_0046C7B0)->e[id].f14);
        for (i = 0; i < n; i++) {
            rec->list[i] = out[i];
            msg.t[i] = out[i];
        }
        rec->count = n;
        msg.count = n;
        rec->xC = ((W_002FE658 *)D_0046C7B0)->f20;
        ((W_002FE658 *)D_0046C7B0)->f18 = ((W_002FE658 *)D_0046C7B0)->f20;
        rec->id = id;
        rec->x8 = 0;
        msg.cmd = cmd;
        msg.id = id;
        h = kz_lm_calc_action_result_0030E430(&msg);
        ((W_002FE658 *)D_0046C7B0)->e[id].f12 = -1;
        ((W_002FE658 *)D_0046C7B0)->e[id].f34 = h;
        ((W_002FE658 *)D_0046C7B0)->e[id].f10 = 0;
        for (i = 0; i < n; i++) {
            ((W_002FE658 *)D_0046C7B0)->e[out[i]].f10 = 0;
            ((W_002FE658 *)D_0046C7B0)->e[out[i]].f12 = i;
            ((W_002FE658 *)D_0046C7B0)->e[out[i]].f34 = h;
        }
        ((W_002FE658 *)D_0046C7B0)->f20 = (((W_002FE658 *)D_0046C7B0)->f20 + 1) & 0xFFFFFF;
        return 1;
    }
    rec = (R_002FE658 *)(D_0046C7B0 + 0xA6C0);
    rec->list[0] = id;
    rec->count = 1;
    rec->xC = ((W_002FE658 *)D_0046C7B0)->f20;
    ((W_002FE658 *)D_0046C7B0)->f18 = ((W_002FE658 *)D_0046C7B0)->f20;
    rec->id = id;
    rec->x8 = 0;
    ((W_002FE658 *)D_0046C7B0)->f20 = (((W_002FE658 *)D_0046C7B0)->f20 + 1) & 0xFFFFFF;
    return -1;
}

s32 dng_get_chr_handle_002FE898(u32 a0) {
    struct BigC *b;
    if (D_0046C7B0 == 0) { goto bad;
    } printf(D_0048A038, a0);
    if (a0 == 0xFF) { return *(s32 *)((u8 *)D_0046C7B0 + 0xAD64);
    } if (a0 >= 0x80) { printf(D_0048A058);
    return a0;
    } b = (struct BigC *)D_0046C7B0;
    if (b->e[a0].d == -1) { goto bad;
    } return b->e[a0].f;
    bad: return -1;
}

extern char D_0048A078[];

typedef struct { s32 v : 17; s32 rest : 15; } Cmd_002FE940;
typedef struct { Cmd_002FE940 v[28]; } Row_002FE940;
typedef struct { u8 pad0[4]; Cmd_002FE940 single[29]; Row_002FE940 rows[1]; } Script_002FE940;
typedef struct { u8 pad0[0x10]; s16 pos; s16 row; u8 pad14[4]; s32 flags; u8 pad1C[0x18]; Script_002FE940 *script; } Ent_002FE940;

s32 dng_apply_next_damage_002FE940(s32 id) {
    Ent_002FE940 *e;
    s32 v;
    if (id == *(s32 *)((u8 *)D_0046C7B0 + 0xAD64)) return 0;
    e = ((Ent_002FE940 *(*)(s32))dng_find_object_002FEC60)(id);
    if (e) {
        if (e->row < 0) {
            v = e->script->single[e->pos].v;
        } else {
            v = e->script->rows[e->row].v[e->pos].v;
        }
        dng_start_damage_effect_00303F10(id, v);
        e->pos++;
        e->flags |= 1;
        return 1;
    }
    printf(D_0048A078);
    return 0;
}

typedef struct { u8 p0[0x10]; s32 v; u8 pad2[0x24]; } E_2FEA18;
typedef struct { u8 pad[0x42C4]; E_2FEA18 e[1]; } S_2FEA18;
s32 dng_get_effect_object_field_002FEA18(s32 a) {
    s32 *r = (s32 *)dng_find_effect_00304140(a);
    if (r != 0) return ((S_2FEA18 *)D_0046C7B0)->e[*r].v;
    return -1;
}

s32 return_zero_002FEA60(void) {
    return 0;
}

typedef struct { u8 pad0[6]; s16 id; u8 pad1[0xC]; s32 key; u8 pad2[0x20]; } E_2FEA68;
typedef struct { u8 pad[0x42C0]; E_2FEA68 e[0x80]; u8 pad3[0xA750 - 0x42C0 - 0x80 * 0x38]; s32 list[0x80]; } S_2FEA68;
s32 *dng_list_object_keys_002FEA68(u8 *a) {
    s32 *count = (s32 *)a;
    S_2FEA68 *p;
    s32 n;
    s32 i;
    *count = 0;
    p = (S_2FEA68 *)D_0046C7B0;
    if (p == 0) return 0;
    n = 0;
    for (i = 0; i < 0x80; i++) {
        if (p->e[i].id != -1) p->list[n++] = p->e[i].key;
    }
    *count = n;
    return ((S_2FEA68 *)D_0046C7B0)->list;
}

u8 *dng_get_effect_data_002FEAD0(s32 arg0, s32 *arg1) {
    u8 *r = dng_get_effect_data_impl_002FEAF0(arg0, arg1);
    return r;
}

u8 *dng_get_effect_data_impl_002FEAF0(s32 arg0, s32 *arg1) {
    u8 *p = dng_find_effect_00304140(arg0);
    if (p) { *arg1 = *(s32 *)(p + 4);
    return p + 0x10;
    } return 0;
}

s32 return_zero_002FEB28(void) {
    return 0;
}

s32 dng_is_active_002FEB30(void) {
    return D_0046C7B0 != 0;
}

extern u8 D_0048A090[];
void dng_weapon_loaded_callback_002FEB40(void) {
    u8 *d = (u8 *)D_0046C7B0;
    s32 *h = *(s32 **)(d + 0x427C);
    if (h[2]) *(u8 **)(d + 0x4280) = (u8 *)h + h[2];
    if (h[1]) {
        *(u8 **)(d + 0x4284) = (u8 *)h + h[1];
        d = (u8 *)D_0046C7B0;
    }
    if (*(s32 *)(d + 0x4280)) ef_thunk_weapon_add_0029C650(*(s32 *)(d + 0x4280), *(s32 *)(d + 0x8000 + 0x2D50));
    printf(D_0048A090);
    *(s32 *)((u8 *)D_0046C7B0 + 0x1C) ^= 1;
}

s32 dng_angle_to_dir8_002FEBC0(f32 x) {
    s32 n;
    x *= 1.2738853693008423f;
    if (0.0f <= x) n = x + 0.5f;
    else n = x - 0.5f;
    n += 3;
    n %= 8;
    if (n < 0) n += 8;
    return D_0048A0A8[n];
}

f32 dng_get_table_0048a0c8_002FEC48(s32 arg0) {
    return D_0048A0C8[arg0];
}

typedef struct { u8 pad[0x14]; s32 id; u8 pad2[0x20]; } E_002FEC60;
typedef struct { u8 pad[0x42C0]; E_002FEC60 e[0x80]; } S_002FEC60;
u8 *dng_find_object_002FEC60(s32 id) {
    s32 i;
    if (!D_0046C7B0) return 0;
    for (i = 0; i < 0x80; i++) {
        if (((S_002FEC60 *)D_0046C7B0)->e[i].id == id) return (u8 *)&((S_002FEC60 *)D_0046C7B0)->e[i];
    }
    return 0;
}
__asm__(".balign 8");

/* the empty asm statements exist only to reproduce the original register allocation */
void dng_relocate_resource_002FECB8(s32 *a) {
    u8 *p = (u8 *)a;
    __asm__("" ::: "$2");{ s32 t = *(s32 *)(p + 0x18) + (s32)p; *(s32 *)(p + 0x18) = t; __asm__(""); }
    __asm__("" ::: "$2");{ s32 t = *(s32 *)(p + 0x1C) + (s32)p; s32 q; __asm__("" : "=r"(q) : "0"(t)); *(s32 *)(p + 0x1C) = t; t = *(s32 *)(t + 0xC); t += (s32)p; *(s32 *)(q + 0xC) = t; }
}

typedef struct { s16 h[4]; s16 m; s16 n; s32 p; } Slot_002FECE8;
typedef struct { u8 pad[6]; s16 id; u8 pad8[8]; } Ent_002FECE8;
typedef struct {
    u8 pad0[0x30];
    u8 chr[64][64];
    u8 attr[64][64];
    u8 pad1[0x4030 - 0x2030];
    u8 flag[25];
    u8 pad2[0x404C - 0x4049];
    Slot_002FECE8 slot[3][3];
    u8 pad3[0x40E0 - 0x40DC];
    Ent_002FECE8 ent[25];
} Work_002FECE8;

void dng_clear_map_002FECE8(void) {
    s32 i;
    s32 j;
    for (i = 0; i < 64; i++) {
        for (j = 0; j < 64; j++) {
            ((Work_002FECE8 *)D_0046C7B0)->chr[i][j] = 0x20;
            ((Work_002FECE8 *)D_0046C7B0)->attr[i][j] = 0;
        }
    }
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            ((Work_002FECE8 *)D_0046C7B0)->slot[i][j].h[0] = 0;
            ((Work_002FECE8 *)D_0046C7B0)->slot[i][j].h[1] = 0;
            ((Work_002FECE8 *)D_0046C7B0)->slot[i][j].h[2] = 0;
            ((Work_002FECE8 *)D_0046C7B0)->slot[i][j].h[3] = 0;
            ((Work_002FECE8 *)D_0046C7B0)->slot[i][j].m = -1;
            ((Work_002FECE8 *)D_0046C7B0)->slot[i][j].n = 0;
            ((Work_002FECE8 *)D_0046C7B0)->slot[i][j].p = 0;
        }
    }
    for (i = 0; i < 25; i++) {
        ((Work_002FECE8 *)D_0046C7B0)->flag[i] = 0;
        ((Work_002FECE8 *)D_0046C7B0)->ent[i].id = -1;
    }
}

extern const s16 D_00489EC8[];
void dng_generate_map_002FEDD8(s32 a) {
    s8 grid[25];
    s8 reach[25];
    s8 sum[25];
    s32 i;
    s32 n;
    s32 v;
    s32 p;
    s32 y;
    s32 start;
    s32 goal;
    
    for (i = 0;
    i < 25;
    i++) grid[i] = ' ';
    if (a == 9999) {
        grid[0] = '#';
        grid[2] = '#';
    } else {
        v = rand() % 7 + 2;
        for (i = 0;
    i < v;
    i++) grid[D_00489EC8[i]] = '#';
        for (i = 0; i < 50; i++) {
            v = rand() % 9;
            y = rand() % 9;
            if (v != y) {
                s8 t = grid[D_00489EC8[v]];
                grid[D_00489EC8[v]] = grid[D_00489EC8[y]];
                grid[D_00489EC8[y]] = t;
            }
        }
    }
    do {
        for (i = 0; i < 9; i++) {
            switch (D_0048A0E8[i]) {
            case 0: dng_connect_rooms_randomly_00300140(grid, 2, 0, 2, 0xA);
    break;
            case 4: dng_connect_rooms_randomly_00300140(grid, 2, 4, 2, 0xE);
    break;
            case 0x14: dng_connect_rooms_randomly_00300140(grid, 2, 0x14, 0xA, 0x16);
    break;
            case 0x18: dng_connect_rooms_randomly_00300140(grid, 2, 0x18, 0xE, 0x16);
    break;
            case 2: dng_connect_rooms_randomly_00300140(grid, 3, 2, 0, 4, 0xC);
    break;
            case 0xA: dng_connect_rooms_randomly_00300140(grid, 3, 0xA, 0, 0x14, 0xC);
    break;
            case 0xE: dng_connect_rooms_randomly_00300140(grid, 3, 0xE, 4, 0x18, 0xC);
    break;
            case 0x16: dng_connect_rooms_randomly_00300140(grid, 3, 0x16, 0x14, 0x18, 0xC);
    break;
            case 0xC: dng_connect_rooms_randomly_00300140(grid, 4, 0xC, 2, 0xA, 0xE, 0x16);
    break;
            }
            for (n = 0;
    n < 25;
    n++) reach[n] = 0;
            v = 1;
            for (n = 0; n < 25; n++) {
                if (dng_flood_fill_group_00300368(grid, reach, n % 5, n / 5, v)) v++;
            }
            v = v < 3;
            if (v && rand() % 100 < 80) break;
        }
    } while (!v);
    
    for (i = 0; i < 9; i++) {
        if (grid[D_00489EC8[i]] == '#') dng_place_room_00300478(grid, D_00489EC8[i], 1);
        else if (grid[D_00489EC8[i]] == '*') dng_place_room_00300478(grid, D_00489EC8[i], 0);
    }
    
    for (y = 0; y < 5; y += 2) {
        for (v = 0; v < 5; v += 2) {
            if (v + 1 < 5 && grid[y * 5 + v + 1] == '*') dng_dig_corridor_003008F0(grid, y * 5 + v, y * 5 + v + 2);
            if (y + 1 < 5 && grid[(y + 1) * 5 + v] == '*') dng_dig_corridor_003008F0(grid, y * 5 + v, (y + 2) * 5 + v);
        }
    }
    
    for (i = 0; i < 25; i++) {
        reach[i] = 0;
        sum[i] = 0;
    }
    
    for (i = 0; i < 9; i++) {
        if (grid[D_00489EC8[i]] != ' ') {
            start = D_00489EC8[i];
            if (rand() % 3 == 0) break;
        }
    }
    dng_compute_room_distances_002FFD68(start, (u8 *)reach, grid);
    
    do {
        n = 0;
        for (i = 0; i < 9; i++) {
            p = D_00489EC8[i];
            if (grid[p] != ' ') n += dng_count_extra_links_002FFFD8(p, reach, grid);
        }
        if (n > 0) {
            for (i = 0;
    i < 9;
    i++) reach[D_00489EC8[i]] /= 2;
        }
    } while (n != 0);
    
    for (i = 0; i < 9; i++) {
        if (reach[D_00489EC8[i]] >= n) {
            n = reach[D_00489EC8[i]];
            goal = D_00489EC8[i];
            if (rand() % 10 == 0) break;
        }
    }
    
    for (y = 0; y < 5; y += 2) {
        for (v = 0; v < 5; v += 2) {
            s32 k = y * 5 + v;
            if (v + 1 < 5) {
                reach[k + 1] = reach[k + 2] - reach[k];
                sum[k + 1] = reach[k];
            }
            if (y + 1 < 5) {
                reach[k + 5] = reach[k + 10] - reach[k];
                sum[k + 5] = reach[k];
            }
        }
    }
    
    for (i = 0; i < 9; i++) {
        if (((Dun_003008F0 *)D_0046C7B0)->rooms[i % 3][i / 3].unk4[2] != -1) {
            (*(u8 **)(D_0046C7B0 + 0x4278))[*(s32 *)(D_0046C7B0 + 8) * 16 + 0] = 1;
            (*(u8 **)(D_0046C7B0 + 0x4278))[*(s32 *)(D_0046C7B0 + 8) * 16 + 1] = ((Dun_003008F0 *)D_0046C7B0)->rooms[i % 3][i / 3].unk4[2];
            (*(u8 **)(D_0046C7B0 + 0x4278))[*(s32 *)(D_0046C7B0 + 8) * 16 + 2] = ((Dun_003008F0 *)D_0046C7B0)->rooms[i % 3][i / 3].x;
            (*(u8 **)(D_0046C7B0 + 0x4278))[*(s32 *)(D_0046C7B0 + 8) * 16 + 3] = reach[D_00489EC8[i]];
            (*(u8 **)(D_0046C7B0 + 0x4278))[*(s32 *)(D_0046C7B0 + 8) * 16 + 4] = ((Dun_003008F0 *)D_0046C7B0)->rooms[i % 3][i / 3].y;
            (*(u8 **)(D_0046C7B0 + 0x4278))[*(s32 *)(D_0046C7B0 + 8) * 16 + 5] = ((Dun_003008F0 *)D_0046C7B0)->rooms[i % 3][i / 3].unkA;
            *(s32 *)(D_0046C7B0 + 8) += 1;
        }
    }
    dng_build_corridor_shapes_00301B48(reach, sum);
    dng_build_geometry_00303200();
    dng_pick_random_floor_cell_002FF660(start, 0x23, D_0046C7B0 + 0x42B8);
    dng_pick_random_floor_cell_002FF660(goal, 0x23, D_0046C7B0 + 0x42BC);
}

extern const s16 D_00489EC8[];
extern s32 D_0048A178[];
extern u8 D_0048A190[];

s32 dng_pick_random_floor_cell_002FF660(s32 a0, s32 a1, s16 *a2) {
    s8 c = a1;
    u8 buf[0x1D0];
    s32 n;

    if (a0 == -1) {
        n = 0;
        for (a0 = 0; a0 < 9; a0++) {
            if (*(s16 *)(D_0046C7B0 + ((a0 % 3) * 0x30 + (a0 / 3) * 0x10) + 0x4054) != -1) {
                buf[n++] = (u8)D_00489EC8[a0];
            }
        }
        if (n == 0) {
            printf(D_0048A190, 0x5E9);
            a0 = 0;
        } else {
            a0 = (s8)buf[rand() % n];
        }
    }
    {
        s32 i;
        s32 j;
        s32 q = a0 / 5;
        s32 r = a0 % 5;

        n = 0;
        for (j = D_0048A178[q]; j < D_0048A178[q + 1]; j++) {
            for (i = D_0048A178[r]; i < D_0048A178[r + 1]; i++) {
                s32 base = D_0046C7B0;
                if (*(s8 *)(base + (j + (i << 6)) + 0x30) == c) {
                    buf[n * 2] = i;
                    buf[n * 2 + 1] = j;
                    n++;
                }
            }
        }
        if (n == 0) {
            printf(D_0048A190, 0x5FE);
            a0 = 0;
        } else {
            a0 = rand() % n;
        }
    }
    a2[0] = (s8)buf[a0 * 2];
    a2[1] = (s8)buf[a0 * 2 + 1];
    return 1;
}

extern const s16 D_00489EC8[];
extern s32 D_0048A1A8[];
extern u8 D_0048A190[];

typedef struct { s16 x; s16 unk2; s16 y; s16 id; u8 pad[0x18]; s32 size; u8 pad2[0x14]; } Area_002FF8E0;
typedef struct { u8 pad[0x42C0]; Area_002FF8E0 area[128]; } Map_002FF8E0;

s32 dng_pick_random_free_cell_002FF8E0(s32 id, s8 type, s16 *out, s32 extra) {
    s8 mark[64][64];
    s8 list[0x1D0];
    s32 x, y, k, m, num, cnt;

    for (x = 0; x < 64; x++) {
        for (y = 0; y < 64; y++) {
            mark[y][x] = 0;
            if (((s8 *)D_0046C7B0)[0x30 + y * 0x40 + x] == type) mark[y][x] = 1;
        }
    }
    for (k = 0; k < 128; k++) {
        if (((Map_002FF8E0 *)D_0046C7B0)->area[k].id != -1) {
            s32 sz = ((Map_002FF8E0 *)D_0046C7B0)->area[k].size - 1;
            cnt = sz + extra;
            for (x = 0; x < cnt; x++) {
                for (y = 0; y < cnt; y++) {
                    s32 px = ((Map_002FF8E0 *)D_0046C7B0)->area[k].x - cnt / 2;
                    s32 py = ((Map_002FF8E0 *)D_0046C7B0)->area[k].y - cnt / 2;
                    mark[px + y][py + x] = 0;
                }
            }
        }
    }
    if (id == -1) {
        cnt = 0;
        for (k = 0; k < 9; k++) {
            if (((Dun_003008F0 *)D_0046C7B0)->rooms[k % 3][k / 3].unk4[2] != -1) list[cnt++] = D_00489EC8[k];
        }
        if (cnt == 0) {
            printf(D_0048A190, 0x62E);
        } else {
            m = rand() % 5 + 5;
            y = rand() % cnt;
            num = list[0];
            list[0] = list[y];
            list[y] = num;
            for (k = 0; k < m; k++) {
                y = rand() % cnt;
                x = rand() % cnt;
                if (y != x) {
                    num = list[y];
                    list[y] = list[x];
                    list[x] = num;
                }
            }
            num = cnt;
        }
    } else {
        list[0] = D_00489EC8[id];
        num = 1;
    }
    for (m = 0; m < num; m++) {
        s32 q, r;
        id = list[m];
        q = id / 5;
        r = id % 5;
        cnt = 0;
        for (x = D_0048A1A8[q]; x < D_0048A1A8[q + 1]; x++) {
            for (y = D_0048A1A8[r]; y < D_0048A1A8[r + 1]; y++) {
                if (mark[y][x]) {
                    list[cnt * 2] = y;
                    list[cnt * 2 + 1] = x;
                    cnt++;
                }
            }
        }
        if (cnt) {
            y = rand() % cnt;
            out[0] = list[y * 2];
            out[1] = list[y * 2 + 1];
            return 1;
        }
    }
    return 0;
}

void dng_compute_room_distances_002FFD68(s32 idx, u8 *b, s8 *c) {
    s32 x, y;
    u8 *t;
    x = idx % 5;
    y = idx / 5;
    *(u8 *)(D_0046C7B0 + idx + 0x4030) = 1;
    if (x - 1 >= 0 && c[idx - 1] != ' ') {
        s32 n0 = idx - 2;
        t = (u8 *)D_0046C7B0 + 0x4030;
        if (t[n0] == 0) {
            b[idx - 2] = b[idx] + dng_random_count_002FFF70(t[idx - 1]);
            dng_compute_room_distances_002FFD68(n0, b, c);
        }
    }
    if (x + 1 < 5 && c[idx + 1] != ' ') {
        s32 n1 = idx + 2;
        t = (u8 *)D_0046C7B0 + 0x4030;
        if (t[n1] == 0) {
            b[idx + 2] = b[idx] + dng_random_count_002FFF70(t[idx + 1]);
            dng_compute_room_distances_002FFD68(n1, b, c);
        }
    }
    if (y - 1 >= 0 && c[idx - 5] != ' ') {
        s32 n2 = idx - 10;
        t = (u8 *)D_0046C7B0 + 0x4030;
        if (t[n2] == 0) {
            b[idx - 10] = b[idx] + dng_random_count_002FFF70(t[idx - 5]);
            dng_compute_room_distances_002FFD68(n2, b, c);
        }
    }
    if (y + 1 < 5 && c[idx + 5] != ' ') {
        s32 n3 = idx + 10;
        t = (u8 *)D_0046C7B0 + 0x4030;
        if (t[n3] == 0) {
            b[idx + 10] = b[idx] + dng_random_count_002FFF70(t[idx + 5]);
            dng_compute_room_distances_002FFD68(n3, b, c);
        }
    }
}

s32 dng_random_count_002FFF70(s32 n) {
    s32 i;
    s32 r = 0;
    for (i = 0; i < n; i++) {
        if (rand() % 3 > 0) r++;
    }
    return r;
}

s32 dng_count_extra_links_002FFFD8(s32 idx, s8 *b, s8 *c) {
    s32 x, y, n, v;
    x = idx % 5;
    y = idx / 5;
    n = 0;
    if (x - 1 >= 0 && c[idx - 1] != ' ') { v = __builtin_abs(b[idx - 2] - b[idx]) - *(u8 *)(idx + D_0046C7B0 + 0x402F); if (v > 0) n++; }
    if (x + 1 < 5 && c[idx + 1] != ' ') { v = __builtin_abs(b[idx + 2] - b[idx]) - *(u8 *)(idx + D_0046C7B0 + 0x4031); if (v > 0) n++; }
    if (y - 1 >= 0 && c[idx - 5] != ' ') { v = __builtin_abs(b[idx - 10] - b[idx]) - *(u8 *)(idx + D_0046C7B0 + 0x402B); if (v > 0) n++; }
    if (y + 1 < 5 && c[idx + 5] != ' ') { v = __builtin_abs(b[idx + 10] - b[idx]) - *(u8 *)(idx + D_0046C7B0 + 0x4035); if (v > 0) n++; }
    return n;
}

void dng_connect_rooms_randomly_00300140(s8 *grid, s32 n, s32 base, ...) {
    s32 list[4];
    s32 mid[4];
    s32 off[4];
    s8 *p;
    char *ap;
    s32 i;
    s32 count;
    s32 v;
    s32 k;

    p = grid + base;
    if (*p == ' ') {
        if (rand() % 10 != 0) return;
        *p = '*';
    }
    ap = (char *)__builtin_next_arg(base) - (8 - __builtin_args_info(2)) * 8;
    for (i = 0; i < n; i++) {
        ap += 8;
        v = *(s32 *)(ap - 8);
        off[i] = v;
        mid[i] = (base + v) / 2;
    }
    count = 0;
    for (i = 0; i < n; i++) {
        if (grid[mid[i]] == ' ' && grid[off[i]] != ' ') list[count++] = mid[i];
    }
    if (count > 0) {
        grid[list[rand() % count]] = '*';
    } else {
        count = 0;
        for (i = 0; i < n; i++) {
            if (grid[mid[i]] == ' ') list[count++] = i;
        }
        if (count > 0) {
            k = list[rand() % count];
            grid[mid[k]] = '*';
            grid[off[k]] = '*';
        }
    }
}

s32 dng_flood_fill_group_00300368(s8 *a, s8 *b, s32 x, s32 y, s32 v) {
    if (x < 0) return 0;
    if (x >= 5) return 0;
    if (y < 0) return 0;
    if (y < 5) { if (b[y * 5 + x] > 0) return 0;
    if (a[y * 5 + x] != 0x20) { b[y * 5 + x] = v;
    dng_flood_fill_group_00300368(a, b, x - 1, y, v);
    dng_flood_fill_group_00300368(a, b, x + 1, y, v);
    dng_flood_fill_group_00300368(a, b, x, y - 1, v);
    dng_flood_fill_group_00300368(a, b, x, y + 1, v);
    return 1;
    } } return 0;
}

typedef struct {
    u8 unk0;
    u8 n;
    s16 w;
    s16 unk4;
    s16 h;
    s16 unk8[4];
    s16 x[8];
    s16 y[4];
    s16 dir[4];
    s8 cells[16][16];
} Room_00300478;
extern char D_0048A1C0[];

void dng_place_room_00300478(s8 *grid, s32 pos, s32 kind) {
    Room_00300478 room;
    s32 want[4];
    s8 list[0xC0];
    Room_00300478 *r;
    s32 mask, num, cnt, x, y, i, j, w, h, px, py;

    num = 0;
    cnt = 0;
    mask = 0;
    x = (pos % 5) / 2;
    y = pos / 10;
    if (y - 1 >= 0 && grid[pos - 5] != ' ') { mask |= 1; num++; }
    if (y + 1 < 3 && grid[pos + 5] != ' ') { mask |= 4; num++; }
    if (x - 1 >= 0 && grid[pos - 1] != ' ') { mask |= 8; num++; }
    if (x + 1 < 3 && grid[pos + 1] != ' ') { mask |= 2; num++; }
    for (i = 0; i < 4; i++) {
        j = mask << i;
        want[i] = (j & 0xF) | ((j & 0xF0) >> 4);
    }
    for (i = 0; i < 45; i++) {
        r = (Room_00300478 *)((u8 *)oef_get_data_002BCFF8(*(s32 *)(D_0046C7B0 + 0x426C), 9, i) + 0x20);
        if (r->n == num) {
            for (j = 0; j < 4; j++) {
                if (r->unk0 == want[j]) {
                    if (kind == 0) {
                        if (r->w == 1 && r->h == 1 && r->unk4 == 1) list[cnt++] = i;
                    } else {
                        if (r->w < 0x10 && r->h < 0x10 && r->w >= 2 && r->h >= 2 && r->unk4 == 1) list[cnt++] = i;
                    }
                }
            }
        }
    }
    if (cnt == 0) printf(D_0048A1C0, 0x72D);
    i = list[rand() % cnt];
    ((Dun_003008F0 *)D_0046C7B0)->rooms[x][y].unk4[2] = i;
    r = (Room_00300478 *)((u8 *)oef_get_data_002BCFF8(*(s32 *)(D_0046C7B0 + 0x426C), 9, i) + 0x20);
    for (j = 0; j < 4; j++) {
        if (r->unk0 == want[j]) {
            ((Dun_003008F0 *)D_0046C7B0)->rooms[x][y].unkA = -j & 3;
            break;
        }
    }
    ((Dun_003008F0 *)D_0046C7B0)->rooms[x][y].unkC = (s32)r;
    if (((Dun_003008F0 *)D_0046C7B0)->rooms[x][y].unkA & 1) {
        w = r->h;
        h = r->w;
    } else {
        w = r->w;
        h = r->h;
    }
    px = x * 18 + rand() % (16 - w);
    py = y * 18 + rand() % (16 - h);
    ((Dun_003008F0 *)D_0046C7B0)->rooms[x][y].x = px;
    ((Dun_003008F0 *)D_0046C7B0)->rooms[x][y].y = py;
    ((Dun_003008F0 *)D_0046C7B0)->rooms[x][y].unk4[0] = w;
    ((Dun_003008F0 *)D_0046C7B0)->rooms[x][y].unk4[1] = h;
    dng_rotate_room_003015B0((s32)r, &room, ((Dun_003008F0 *)D_0046C7B0)->rooms[x][y].unkA);
    for (y = 0; y < h; y++) {
        for (x = 0; x < w; x++) {
            if (room.cells[x][y] != -1) *((u8 *)D_0046C7B0 + ((py + y) + ((px + x) << 6)) + 0x30) = '#';
        }
    }
}

static inline void func_003008F0_addcost(s32 mid, s32 n) {
    ((Dun_003008F0 *)D_0046C7B0)->cost[mid] += n / 4 * 3;
    ((Dun_003008F0 *)D_0046C7B0)->cost[mid] += n % 4 / 3 * 2;
    ((Dun_003008F0 *)D_0046C7B0)->cost[mid] += n % 4 % 3 / 2;
}

void dng_dig_corridor_003008F0(s8 *grid, s32 a, s32 b) {
    RoomExits_003008F0 e1;
    RoomExits_003008F0 e2;
    s32 ax, bx, len2, len1, m, p, q, ay, by, mid;
    s32 i, j;
    s32 x1, y1, x2, y2;
    
    if (grid[a] == ' ') return;
    if (grid[b] == ' ') return;
    ax = (a % 5) / 2;
    ay = a / 10;
    bx = (b % 5) / 2;
    by = b / 10;
    mid = (a + b) / 2;
    dng_rotate_room_003015B0(((Dun_003008F0 *)D_0046C7B0)->rooms[ax][ay].unkC, &e1, ((Dun_003008F0 *)D_0046C7B0)->rooms[ax][ay].unkA);
    dng_rotate_room_003015B0(((Dun_003008F0 *)D_0046C7B0)->rooms[bx][by].unkC, &e2, ((Dun_003008F0 *)D_0046C7B0)->rooms[bx][by].unkA);
    if (ax == bx) {
        for (i = 0; i < e1.n; i++) {
            if (e1.dir[i] == 2) { p = i; break; }
        }
        if (i == e1.n) printf(D_0048A1E0, 0x784);
        for (i = 0; i < e2.n; i++) {
            if (e2.dir[i] == 0) { q = i; break; }
        }
        if (i == e2.n) printf(D_0048A200, 0x78C);
        x1 = ((Dun_003008F0 *)D_0046C7B0)->rooms[ax][ay].x + e1.x[p];
        x2 = ((Dun_003008F0 *)D_0046C7B0)->rooms[bx][by].x + e2.x[q];
        y1 = ((Dun_003008F0 *)D_0046C7B0)->rooms[ax][ay].y + e1.y[p] + 1;
        y2 = ((Dun_003008F0 *)D_0046C7B0)->rooms[bx][by].y + e2.y[q] - 1;
        len1 = y2 - y1 + 1;
        m = rand() % (y2 - y1 - 1) + y1 + 1;
        ((Dun_003008F0 *)D_0046C7B0)->corr[mid].x1 = x1;
        ((Dun_003008F0 *)D_0046C7B0)->corr[mid].y1 = y1;
        ((Dun_003008F0 *)D_0046C7B0)->corr[mid].x2 = x2;
        ((Dun_003008F0 *)D_0046C7B0)->corr[mid].y2 = y2;
        ((Dun_003008F0 *)D_0046C7B0)->corr[mid].m = m;
        ((Dun_003008F0 *)D_0046C7B0)->corr[mid].dir = 0;
        if (x2 == x1) {
            i = len1;
            func_003008F0_addcost(mid, i);
        } else {
            i = m - y1;
            func_003008F0_addcost(mid, i);
            i = y2 - m;
            func_003008F0_addcost(mid, i);
            i = __builtin_abs(x2 - x1) - 1;
            func_003008F0_addcost(mid, i);
        }
        j = x1;
        for (i = y1; i < y1 + len1; i++) {
            dng_mark_corridor_cell_003014E0(j, i, mid);
            if (m == i) {
                if (x1 <= x2) {
                    for (j = x1;
    j <= x2;
    j++) dng_mark_corridor_cell_003014E0(j, i, mid);
                } else {
                    for (j = x2;
    j <= x1;
    j++) dng_mark_corridor_cell_003014E0(j, i, mid);
                }
                j = x2;
            }
        }
    } else {
        for (i = 0; i < e1.n; i++) {
            if (e1.dir[i] == 1) { p = i; break; }
        }
        if (i == e1.n) printf(D_0048A220, 0x7CB);
        for (i = 0; i < e2.n; i++) {
            if (e2.dir[i] == 3) { q = i; break; }
        }
        if (i == e2.n) printf(D_0048A240, 0x7D3);
        y1 = ((Dun_003008F0 *)D_0046C7B0)->rooms[ax][ay].y + e1.y[p];
        y2 = ((Dun_003008F0 *)D_0046C7B0)->rooms[bx][by].y + e2.y[q];
        x1 = ((Dun_003008F0 *)D_0046C7B0)->rooms[ax][ay].x + e1.x[p] + 1;
        x2 = ((Dun_003008F0 *)D_0046C7B0)->rooms[bx][by].x + e2.x[q] - 1;
        len2 = x2 - x1 + 1;
        m = rand() % (x2 - x1 - 1) + x1 + 1;
        ((Dun_003008F0 *)D_0046C7B0)->corr[mid].x1 = x1;
        ((Dun_003008F0 *)D_0046C7B0)->corr[mid].y1 = y1;
        ((Dun_003008F0 *)D_0046C7B0)->corr[mid].x2 = x2;
        ((Dun_003008F0 *)D_0046C7B0)->corr[mid].y2 = y2;
        ((Dun_003008F0 *)D_0046C7B0)->corr[mid].m = m;
        ((Dun_003008F0 *)D_0046C7B0)->corr[mid].dir = 1;
        if (y2 == y1) {
            i = len2;
            func_003008F0_addcost(mid, i);
        } else {
            i = m - x1;
            func_003008F0_addcost(mid, i);
            i = x2 - m;
            func_003008F0_addcost(mid, i);
            i = __builtin_abs(y2 - y1) - 1;
            func_003008F0_addcost(mid, i);
        }
        j = y1;
        for (i = x1; i < x1 + len2; i++) {
            dng_mark_corridor_cell_003014E0(i, j, mid);
            if (m == i) {
                if (y1 <= y2) {
                    for (j = y1;
    j <= y2;
    j++) dng_mark_corridor_cell_003014E0(i, j, mid);
                } else {
                    for (j = y2;
    j <= y1;
    j++) dng_mark_corridor_cell_003014E0(i, j, mid);
                }
                j = y2;
            }
        }
    }
}

typedef struct {
    /* 0x0000 */ u8 pad0[0x30];
    /* 0x0030 */ u8 cell[0x40][0x40];
    /* 0x1030 */ s8 owner[0x40][0x40];
    /* 0x2030 */ u8 pad2030[0x2000];
    /* 0x4030 */ u8 live[0x100];
} Grid_3014E0;

extern s32 D_0048A260[];

void dng_mark_corridor_cell_003014E0(s32 x, s32 y, s32 id) {
    s32 i;
    s32 nx;
    s32 ny;
    s32 other;

    ((Grid_3014E0 *)D_0046C7B0)->cell[x][y] = 0x2A;
    ((Grid_3014E0 *)D_0046C7B0)->owner[x][y] = id;
    if (((Grid_3014E0 *)D_0046C7B0)->live[id]) {
        for (i = 0; i < 8; i += 2) {
            nx = x + D_0048A260[i];
            if ((u32)nx < 0x40) {
                ny = y + D_0048A260[i + 1];
                if (ny >= 0) if (ny < 0x40) {
                    other = ((Grid_3014E0 *)D_0046C7B0)->owner[nx][ny];
                    if (other != 0 && other != id) {
                        ((Grid_3014E0 *)D_0046C7B0)->live[id] = 0;
                        ((Grid_3014E0 *)D_0046C7B0)->live[other] = 0;
                        return;
                    }
                }
            }
        }
    }
}

typedef struct {
    u8 unk0;
    u8 n;
    s16 w;
    s16 unk4;
    s16 h;
    s16 unk8[4];
    s16 x[8];
    s16 y[4];
    s16 dir[4];
    s8 cells[16][16];
} Room_003015B0;
extern s32 D_00489E88[];
extern s32 D_00489E98[];
extern s32 D_0048A280[];
extern s32 D_0048A290[];

void dng_rotate_room_003015B0(s32 a, void *b, s32 rot) {
    Room_003015B0 *src = (Room_003015B0 *)a;
    Room_003015B0 *dst = b;
    s32 i, j;

    *dst = *src;
    {
    s32 c = D_00489E98[rot];
    s32 s = D_00489E88[rot];
    i = src->unk0 << rot;
    dst->unk0 = (i & 0xF) | ((i & 0xF0) >> 4);
    dst->w = __builtin_abs(src->w * c - src->h * s);
    dst->h = __builtin_abs(src->w * s + src->h * c);
    }
    for (i = 0; i < src->n; i++) {
        s32 c = D_00489E98[rot];
        s32 s = D_00489E88[rot];
        dst->x[i] = src->x[i] * c - src->y[i] * s;
        dst->y[i] = src->x[i] * s + src->y[i] * c;
        dst->x[i] += (dst->w - 1) * D_0048A280[rot];
        dst->y[i] += (dst->h - 1) * D_0048A290[rot];
        dst->dir[i] = (src->dir[i] + rot) & 3;
    }
    for (i = 0; i < 16; i++) {
        for (j = 0; j < 16; j++) dst->cells[i][j] = -1;
    }
    switch (rot) {
    case 0:
        for (i = 0; i < src->h; i++) {
            for (j = 0; j < src->w; j++) dst->cells[j][i] = src->cells[j][i];
        }
        break;
    case 1:
        for (i = 0; i < src->h; i++) {
            for (j = 0; j < src->w; j++) dst->cells[dst->w - i - 1][j] = src->cells[j][i];
        }
        break;
    case 2:
        for (i = 0; i < src->h; i++) {
            for (j = 0; j < src->w; j++) dst->cells[dst->w - j - 1][dst->h - i - 1] = src->cells[j][i];
        }
        break;
    case 3:
        for (i = 0; i < src->h; i++) {
            for (j = 0; j < src->w; j++) dst->cells[i][dst->h - j - 1] = src->cells[j][i];
        }
        break;
    }
}

extern void dng_compute_corridor_heights_00301E90(s32, s32, s32, s32, s32, s32, u8 *, u8 *);

void dng_build_corridor_shapes_00301B48(u8 *reach, u8 *sum) {
    s32 x, y, i, f;

    for (x = 0; x < 64; x++) {
        for (y = 0; y < 64; y++) {
            *((u8 *)D_0046C7B0 + (x + (y << 6)) + 0x2030) = 0;
            *((u8 *)D_0046C7B0 + (x + (y << 6)) + 0x3030) = 0;
        }
    }
    for (x = 0; x < 64; x++) {
        for (y = 0; y < 64; y++) {
            if (*(s8 *)((u8 *)D_0046C7B0 + (x + (y << 6)) + 0x30) == '*') {
                f = 0;
                if (dng_get_map_char_00302E48(y, x - 1) != ' ') f |= 1;
                if (dng_get_map_char_00302E48(y + 1, x) != ' ') f |= 2;
                if (dng_get_map_char_00302E48(y, x + 1) != ' ') f |= 4;
                if (dng_get_map_char_00302E48(y - 1, x) != ' ') f |= 8;
                *((u8 *)D_0046C7B0 + (x + (y << 6)) + 0x2030) = f;
                *((u8 *)D_0046C7B0 + (x + (y << 6)) + 0x3030) = 1;
            }
        }
    }
    for (i = 0; i < 25; i++) {
        if (((Dun_003008F0 *)D_0046C7B0)->corr[i].dir == 0) {
            if (((Dun_003008F0 *)D_0046C7B0)->corr[i].x1 == ((Dun_003008F0 *)D_0046C7B0)->corr[i].x2) {
                dng_compute_corridor_heights_00301E90(i, 0, ((Dun_003008F0 *)D_0046C7B0)->corr[i].x1, ((Dun_003008F0 *)D_0046C7B0)->corr[i].y1, ((Dun_003008F0 *)D_0046C7B0)->corr[i].x1, ((Dun_003008F0 *)D_0046C7B0)->corr[i].y2, sum, reach);
            } else {
                dng_compute_corridor_heights_00301E90(i, 0, ((Dun_003008F0 *)D_0046C7B0)->corr[i].x1, ((Dun_003008F0 *)D_0046C7B0)->corr[i].y1, ((Dun_003008F0 *)D_0046C7B0)->corr[i].x1, ((Dun_003008F0 *)D_0046C7B0)->corr[i].m - 1, sum, reach);
                dng_compute_corridor_heights_00301E90(i, 1, ((Dun_003008F0 *)D_0046C7B0)->corr[i].x1, ((Dun_003008F0 *)D_0046C7B0)->corr[i].m, ((Dun_003008F0 *)D_0046C7B0)->corr[i].x2, ((Dun_003008F0 *)D_0046C7B0)->corr[i].m, sum, reach);
                dng_compute_corridor_heights_00301E90(i, 0, ((Dun_003008F0 *)D_0046C7B0)->corr[i].x2, ((Dun_003008F0 *)D_0046C7B0)->corr[i].m + 1, ((Dun_003008F0 *)D_0046C7B0)->corr[i].x2, ((Dun_003008F0 *)D_0046C7B0)->corr[i].y2, sum, reach);
            }
        } else if (((Dun_003008F0 *)D_0046C7B0)->corr[i].dir == 1) {
            if (((Dun_003008F0 *)D_0046C7B0)->corr[i].y1 == ((Dun_003008F0 *)D_0046C7B0)->corr[i].y2) {
                dng_compute_corridor_heights_00301E90(i, 1, ((Dun_003008F0 *)D_0046C7B0)->corr[i].x1, ((Dun_003008F0 *)D_0046C7B0)->corr[i].y1, ((Dun_003008F0 *)D_0046C7B0)->corr[i].x2, ((Dun_003008F0 *)D_0046C7B0)->corr[i].y1, sum, reach);
            } else {
                dng_compute_corridor_heights_00301E90(i, 1, ((Dun_003008F0 *)D_0046C7B0)->corr[i].x1, ((Dun_003008F0 *)D_0046C7B0)->corr[i].y1, ((Dun_003008F0 *)D_0046C7B0)->corr[i].m - 1, ((Dun_003008F0 *)D_0046C7B0)->corr[i].y1, sum, reach);
                dng_compute_corridor_heights_00301E90(i, 0, ((Dun_003008F0 *)D_0046C7B0)->corr[i].m, ((Dun_003008F0 *)D_0046C7B0)->corr[i].y1, ((Dun_003008F0 *)D_0046C7B0)->corr[i].m, ((Dun_003008F0 *)D_0046C7B0)->corr[i].y2, sum, reach);
                dng_compute_corridor_heights_00301E90(i, 1, ((Dun_003008F0 *)D_0046C7B0)->corr[i].m + 1, ((Dun_003008F0 *)D_0046C7B0)->corr[i].y2, ((Dun_003008F0 *)D_0046C7B0)->corr[i].x2, ((Dun_003008F0 *)D_0046C7B0)->corr[i].y2, sum, reach);
            }
        }
    }
}

typedef struct { u8 pad[0x2030]; s8 g[64][64]; s8 n[64][64]; } Grid_00301E90;

void dng_compute_corridor_heights_00301E90(s32 idx, s32 vert, s32 r0, s32 c0, s32 r2, s32 c2, u8 *arrA, u8 *arrB) {
    s32 r;
    s32 lo;
    s32 hi;
    s32 i;
    s32 dir;
    s32 k;
    s32 c;

    if (vert) {
        if (r0 < r2) {
            dir = 1;
            lo = r0;
            hi = r2;
        } else {
            lo = r2;
            dir = -1;
            hi = r0;
        }
        r = r0;
        for (i = 0; i < abs(r2 - r0) + 1; i++) {
            if (((Grid_00301E90 *)D_0046C7B0)->g[r][c0] == 10) {
                if (((Grid_00301E90 *)D_0046C7B0)->n[r][c0] == 1) {
                    k = dir;
                    while (r + k >= lo && r + k <= hi && ((Grid_00301E90 *)D_0046C7B0)->g[r + k][c0] == 10) {
                        ((Grid_00301E90 *)D_0046C7B0)->n[r + k][c0] = 0;
                        k += dir;
                        ((Grid_00301E90 *)D_0046C7B0)->n[r][c0]++;
                    }
                    k = 0;
                    while (((Grid_00301E90 *)D_0046C7B0)->n[r][c0] > 0) {
                        if (((s8 *)arrB)[idx] != 0) {
                            if (((Grid_00301E90 *)D_0046C7B0)->n[r][c0] >= 4) {
                                if (((s8 *)arrB)[idx] >= 3) {
                                    if (dir > 0) {
                                        dng_select_passage_part_00302E88(r + k, c0, ((s8 *)arrA)[idx], 10, 4, 3);
                                    } else {
                                        dng_select_passage_part_00302E88(r + k - 3, c0, ((s8 *)arrA)[idx] + 3, 10, 4, -3);
                                    }
                                    k += dir * 4;
                                    ((Grid_00301E90 *)D_0046C7B0)->n[r][c0] -= 4;
                                    ((s8 *)arrA)[idx] += 3;
                                    ((s8 *)arrB)[idx] -= 3;
                                    continue;
                                } else if (((s8 *)arrB)[idx] < -2) {
                                    if (dir > 0) {
                                        dng_select_passage_part_00302E88(r + k, c0, ((s8 *)arrA)[idx], 10, 4, -3);
                                    } else {
                                        dng_select_passage_part_00302E88(r + k - 3, c0, ((s8 *)arrA)[idx] - 3, 10, 4, 3);
                                    }
                                    k += dir * 4;
                                    ((Grid_00301E90 *)D_0046C7B0)->n[r][c0] -= 4;
                                    ((s8 *)arrA)[idx] -= 3;
                                    ((s8 *)arrB)[idx] += 3;
                                    continue;
                                }
                            }
                            if (((Grid_00301E90 *)D_0046C7B0)->n[r][c0] >= 3) {
                                if (((s8 *)arrB)[idx] >= 2) {
                                    if (dir > 0) {
                                        dng_select_passage_part_00302E88(r + k, c0, ((s8 *)arrA)[idx], 10, 3, 2);
                                    } else {
                                        dng_select_passage_part_00302E88(r + k - 2, c0, ((s8 *)arrA)[idx] + 2, 10, 3, -2);
                                    }
                                    k += dir * 3;
                                    ((Grid_00301E90 *)D_0046C7B0)->n[r][c0] -= 3;
                                    ((s8 *)arrA)[idx] += 2;
                                    ((s8 *)arrB)[idx] -= 2;
                                    continue;
                                } else if (((s8 *)arrB)[idx] < -1) {
                                    if (dir > 0) {
                                        dng_select_passage_part_00302E88(r + k, c0, ((s8 *)arrA)[idx], 10, 3, -2);
                                    } else {
                                        dng_select_passage_part_00302E88(r + k - 2, c0, ((s8 *)arrA)[idx] - 2, 10, 3, 2);
                                    }
                                    k += dir * 3;
                                    ((Grid_00301E90 *)D_0046C7B0)->n[r][c0] -= 3;
                                    ((s8 *)arrA)[idx] -= 2;
                                    ((s8 *)arrB)[idx] += 2;
                                    continue;
                                }
                            }
                            if (((Grid_00301E90 *)D_0046C7B0)->n[r][c0] >= 2) {
                                if (((s8 *)arrB)[idx] > 0) {
                                    if (dir > 0) {
                                        dng_select_passage_part_00302E88(r + k, c0, ((s8 *)arrA)[idx], 10, 2, 1);
                                    } else {
                                        dng_select_passage_part_00302E88(r + k - 1, c0, ((s8 *)arrA)[idx] + 1, 10, 2, -1);
                                    }
                                    k += dir * 2;
                                    ((Grid_00301E90 *)D_0046C7B0)->n[r][c0] -= 2;
                                    ((s8 *)arrA)[idx] += 1;
                                    ((s8 *)arrB)[idx] -= 1;
                                    continue;
                                } else if (((s8 *)arrB)[idx] < 0) {
                                    if (dir > 0) {
                                        dng_select_passage_part_00302E88(r + k, c0, ((s8 *)arrA)[idx], 10, 2, -1);
                                    } else {
                                        dng_select_passage_part_00302E88(r + k - 1, c0, ((s8 *)arrA)[idx] - 1, 10, 2, 1);
                                    }
                                    k += dir * 2;
                                    ((Grid_00301E90 *)D_0046C7B0)->n[r][c0] -= 2;
                                    ((s8 *)arrA)[idx] -= 1;
                                    ((s8 *)arrB)[idx] += 1;
                                    continue;
                                }
                            }
                            dng_select_passage_part_00302E88(r + k, c0, ((s8 *)arrA)[idx], ((Grid_00301E90 *)D_0046C7B0)->g[r + k][c0], 1, 0);
                            k += dir;
                            ((Grid_00301E90 *)D_0046C7B0)->n[r][c0] -= 1;
                        } else {
                            if (((Grid_00301E90 *)D_0046C7B0)->n[r][c0] >= 4) {
                                if (dir > 0) {
                                    dng_select_passage_part_00302E88(r + k, c0, ((s8 *)arrA)[idx], 10, 4, 0);
                                } else {
                                    dng_select_passage_part_00302E88(r + k - 3, c0, ((s8 *)arrA)[idx], 10, 4, 0);
                                }
                                k += dir * 4;
                                ((Grid_00301E90 *)D_0046C7B0)->n[r][c0] -= 4;
                            } else if (((Grid_00301E90 *)D_0046C7B0)->n[r][c0] >= 2) {
                                if (dir > 0) {
                                    dng_select_passage_part_00302E88(r + k, c0, ((s8 *)arrA)[idx], 10, 2, 0);
                                } else {
                                    dng_select_passage_part_00302E88(r + k - 1, c0, ((s8 *)arrA)[idx], 10, 2, 0);
                                }
                                k += dir * 2;
                                ((Grid_00301E90 *)D_0046C7B0)->n[r][c0] -= 2;
                            } else {
                                dng_select_passage_part_00302E88(r + k, c0, ((s8 *)arrA)[idx], ((Grid_00301E90 *)D_0046C7B0)->g[r + k][c0], 1, 0);
                                k += dir;
                                ((Grid_00301E90 *)D_0046C7B0)->n[r][c0] -= 1;
                            }
                        }
                    }
                }
            } else if (((Grid_00301E90 *)D_0046C7B0)->n[r][c0] == 1) {
                dng_select_passage_part_00302E88(r, c0, ((s8 *)arrA)[idx], ((Grid_00301E90 *)D_0046C7B0)->g[r][c0], 1, 0);
                ((Grid_00301E90 *)D_0046C7B0)->n[r][c0] = 0;
            }
            r += dir;
        }
    } else {
        if (c0 < c2) {
            dir = 1;
            lo = c0;
            hi = c2;
        } else {
            lo = c2;
            dir = -1;
            hi = c0;
        }
        c = c0;
        r = r0;
        for (i = 0; i < abs(c2 - c0) + 1; i++) {
            if (((Grid_00301E90 *)D_0046C7B0)->g[r][c] == 5) {
                if (((Grid_00301E90 *)D_0046C7B0)->n[r][c] == 1) {
                    k = dir;
                    while (c + k >= lo && c + k <= hi && ((Grid_00301E90 *)D_0046C7B0)->g[r][c + k] == 5) {
                        ((Grid_00301E90 *)D_0046C7B0)->n[r][c]++;
                        ((Grid_00301E90 *)D_0046C7B0)->n[r][c + k] = 0;
                        k += dir;
                    }
                    k = 0;
                    while (((Grid_00301E90 *)D_0046C7B0)->n[r][c] > 0) {
                        if (((s8 *)arrB)[idx] != 0) {
                            if (((Grid_00301E90 *)D_0046C7B0)->n[r][c] >= 4) {
                                if (((s8 *)arrB)[idx] >= 3) {
                                    if (dir > 0) {
                                        dng_select_passage_part_00302E88(r0, c + k, ((s8 *)arrA)[idx], 5, 4, 3);
                                    } else {
                                        dng_select_passage_part_00302E88(r0, c + k - 3, ((s8 *)arrA)[idx] + 3, 5, 4, -3);
                                    }
                                    k += dir * 4;
                                    ((Grid_00301E90 *)D_0046C7B0)->n[r][c] -= 4;
                                    ((s8 *)arrA)[idx] += 3;
                                    ((s8 *)arrB)[idx] -= 3;
                                    continue;
                                } else if (((s8 *)arrB)[idx] < -2) {
                                    if (dir > 0) {
                                        dng_select_passage_part_00302E88(r0, c + k, ((s8 *)arrA)[idx], 5, 4, -3);
                                    } else {
                                        dng_select_passage_part_00302E88(r0, c + k - 3, ((s8 *)arrA)[idx] - 3, 5, 4, 3);
                                    }
                                    k += dir * 4;
                                    ((Grid_00301E90 *)D_0046C7B0)->n[r][c] -= 4;
                                    ((s8 *)arrA)[idx] -= 3;
                                    ((s8 *)arrB)[idx] += 3;
                                    continue;
                                }
                            }
                            if (((Grid_00301E90 *)D_0046C7B0)->n[r][c] >= 3) {
                                if (((s8 *)arrB)[idx] >= 2) {
                                    if (dir > 0) {
                                        dng_select_passage_part_00302E88(r0, c + k, ((s8 *)arrA)[idx], 5, 3, 2);
                                    } else {
                                        dng_select_passage_part_00302E88(r0, c + k - 2, ((s8 *)arrA)[idx] + 2, 5, 3, -2);
                                    }
                                    k += dir * 3;
                                    ((Grid_00301E90 *)D_0046C7B0)->n[r][c] -= 3;
                                    ((s8 *)arrA)[idx] += 2;
                                    ((s8 *)arrB)[idx] -= 2;
                                    continue;
                                } else if (((s8 *)arrB)[idx] < -1) {
                                    if (dir > 0) {
                                        dng_select_passage_part_00302E88(r0, c + k, ((s8 *)arrA)[idx], 5, 3, -2);
                                    } else {
                                        dng_select_passage_part_00302E88(r0, c + k - 2, ((s8 *)arrA)[idx] - 2, 5, 3, 2);
                                    }
                                    k += dir * 3;
                                    ((Grid_00301E90 *)D_0046C7B0)->n[r][c] -= 3;
                                    ((s8 *)arrA)[idx] -= 2;
                                    ((s8 *)arrB)[idx] += 2;
                                    continue;
                                }
                            }
                            if (((Grid_00301E90 *)D_0046C7B0)->n[r][c] >= 2) {
                                if (((s8 *)arrB)[idx] > 0) {
                                    if (dir > 0) {
                                        dng_select_passage_part_00302E88(r0, c + k, ((s8 *)arrA)[idx], 5, 2, 1);
                                    } else {
                                        dng_select_passage_part_00302E88(r0, c + k - 1, ((s8 *)arrA)[idx] + 1, 5, 2, -1);
                                    }
                                    k += dir * 2;
                                    ((Grid_00301E90 *)D_0046C7B0)->n[r][c] -= 2;
                                    ((s8 *)arrA)[idx] += 1;
                                    ((s8 *)arrB)[idx] -= 1;
                                    continue;
                                } else if (((s8 *)arrB)[idx] < 0) {
                                    if (dir > 0) {
                                        dng_select_passage_part_00302E88(r0, c + k, ((s8 *)arrA)[idx], 5, 2, -1);
                                    } else {
                                        dng_select_passage_part_00302E88(r0, c + k - 1, ((s8 *)arrA)[idx] - 1, 5, 2, 1);
                                    }
                                    k += dir * 2;
                                    ((Grid_00301E90 *)D_0046C7B0)->n[r][c] -= 2;
                                    ((s8 *)arrA)[idx] -= 1;
                                    ((s8 *)arrB)[idx] += 1;
                                    continue;
                                }
                            }
                            dng_select_passage_part_00302E88(r0, c + k, ((s8 *)arrA)[idx], ((Grid_00301E90 *)D_0046C7B0)->g[r][c + k], 1, 0);
                            k += dir;
                            ((Grid_00301E90 *)D_0046C7B0)->n[r][c] -= 1;
                        } else {
                            if (((Grid_00301E90 *)D_0046C7B0)->n[r][c] >= 4) {
                                if (dir > 0) {
                                    dng_select_passage_part_00302E88(r0, c + k, ((s8 *)arrA)[idx], 5, 4, 0);
                                } else {
                                    dng_select_passage_part_00302E88(r0, c + k - 3, ((s8 *)arrA)[idx], 5, 4, 0);
                                }
                                k += dir * 4;
                                ((Grid_00301E90 *)D_0046C7B0)->n[r][c] -= 4;
                            } else if (((Grid_00301E90 *)D_0046C7B0)->n[r][c] >= 2) {
                                if (dir > 0) {
                                    dng_select_passage_part_00302E88(r0, c + k, ((s8 *)arrA)[idx], 5, 2, 0);
                                } else {
                                    dng_select_passage_part_00302E88(r0, c + k - 1, ((s8 *)arrA)[idx], 5, 2, 0);
                                }
                                k += dir * 2;
                                ((Grid_00301E90 *)D_0046C7B0)->n[r][c] -= 2;
                            } else {
                                dng_select_passage_part_00302E88(r0, c + k, ((s8 *)arrA)[idx], ((Grid_00301E90 *)D_0046C7B0)->g[r][c + k], 1, 0);
                                k += dir;
                                ((Grid_00301E90 *)D_0046C7B0)->n[r][c] -= 1;
                            }
                        }
                    }
                }
            } else if (((Grid_00301E90 *)D_0046C7B0)->n[r][c] == 1) {
                dng_select_passage_part_00302E88(r0, c, ((s8 *)arrA)[idx], ((Grid_00301E90 *)D_0046C7B0)->g[r][c], 1, 0);
                ((Grid_00301E90 *)D_0046C7B0)->n[r][c] = 0;
            }
            c += dir;
        }
    }
}

s32 dng_get_map_char_00302E48(s32 a, s32 b) {
    if (a < 0 || b < 0 || a >= 0x40 || b >= 0x40) return 0x20;
    return *(s8 *)((u8 *)D_0046C7B0 + (b + (a << 6)) + 0x30);
}

typedef struct {
    u8 type;
    u8 id;
    u8 x;
    u8 y;
    u8 z;
    u8 rot;
    u8 unk6[10];
} Room_00302E88;

typedef struct {
    u8 unk0[8];
    s32 n;
    u8 unkC[0x4260];
    s32 tbl;
    u8 unk4270[8];
    Room_00302E88 *rooms;
} Dun_00302E88;

extern int abs(int);
extern u8 D_0048A2A0[];
extern u8 D_0048A2C0[];

void dng_select_passage_part_00302E88(s32 x, s32 z, s32 y, s32 mask, s32 len, s32 dy) {
    s32 sides[4];
    s8 list[180];
    s32 cnt = 0;
    s32 num = 0;
    s32 i, j;
    u8 *e;

    for (i = 0; i < 4; i++) {
        j = mask << i;
        sides[i] = (j & 0xF) | ((j & 0xF0) >> 4);
        cnt += (mask >> i) & 1;
    }
    for (i = 0; i < 45; i++) {
        e = (u8 *)oef_get_data_002BCFF8(((Dun_00302E88 *)D_0046C7B0)->tbl, 9, i) + 0x20;
        if (e[1] == cnt) {
            for (j = 0; j < 4; j++) {
                if (e[0] == sides[j]) {
                    if (((*(s16 *)(e + 2) == len && *(s16 *)(e + 6) == 1) || (*(s16 *)(e + 2) == 1 && *(s16 *)(e + 6) == len)) && *(s16 *)(e + 4) == abs(dy) + 1) {
                        list[num++] = i;
                    }
                }
            }
        }
    }
    if (num == 0) {
        printf(D_0048A2A0, 0xA55);
        num = 1;
        printf(D_0048A2C0, x, z, mask, len, cnt);
        list[0] = 4;
    }
    i = list[rand() % num];
    ((Dun_00302E88 *)D_0046C7B0)->rooms[((Dun_00302E88 *)D_0046C7B0)->n].type = 1;
    ((Dun_00302E88 *)D_0046C7B0)->rooms[((Dun_00302E88 *)D_0046C7B0)->n].id = i;
    e = (u8 *)oef_get_data_002BCFF8(((Dun_00302E88 *)D_0046C7B0)->tbl, 9, i) + 0x20;
    ((Dun_00302E88 *)D_0046C7B0)->rooms[((Dun_00302E88 *)D_0046C7B0)->n].x = x;
    if (dy < 0) {
        ((Dun_00302E88 *)D_0046C7B0)->rooms[((Dun_00302E88 *)D_0046C7B0)->n].y = y + dy;
    } else {
        ((Dun_00302E88 *)D_0046C7B0)->rooms[((Dun_00302E88 *)D_0046C7B0)->n].y = y;
    }
    ((Dun_00302E88 *)D_0046C7B0)->rooms[((Dun_00302E88 *)D_0046C7B0)->n].z = z;
    if (dy == 0) {
        for (j = 0; j < 4; j++) {
            if (e[0] == sides[j]) {
                ((Dun_00302E88 *)D_0046C7B0)->rooms[((Dun_00302E88 *)D_0046C7B0)->n].rot = -j & 3;
                break;
            }
        }
    } else if (mask == 5) {
        if (dy > 0) {
            ((Dun_00302E88 *)D_0046C7B0)->rooms[((Dun_00302E88 *)D_0046C7B0)->n].rot = 1;
        } else {
            ((Dun_00302E88 *)D_0046C7B0)->rooms[((Dun_00302E88 *)D_0046C7B0)->n].rot = 3;
        }
    } else {
        if (dy > 0) {
            ((Dun_00302E88 *)D_0046C7B0)->rooms[((Dun_00302E88 *)D_0046C7B0)->n].rot = 0;
        } else {
            ((Dun_00302E88 *)D_0046C7B0)->rooms[((Dun_00302E88 *)D_0046C7B0)->n].rot = 2;
        }
    }
    ((Dun_00302E88 *)D_0046C7B0)->n++;
}


typedef struct { u8 used; u8 type; u8 pad2[10]; s16 y; s16 x; } Ent_00303200;
typedef struct { u8 pad0[8]; s32 count; s32 totalY; s32 totalX; u8 pad14[0x4258]; s32 res; s32 bufY; s32 bufX; Ent_00303200 *list; } Work_00303200;

extern char D_0048A2E0[];
extern char D_0048A2F0[];
extern char D_0048A300[];
void dng_add_part_geometry_00303488();
void dng_weld_vertices_00303760(void);

void dng_build_geometry_00303200() {
    s32 i, x, y;
    s32 *r;

    printf(D_0048A2E0, ((Work_00303200 *)D_0046C7B0)->count);
    x = 0;
    y = 0;
    for (i = 0; i < ((Work_00303200 *)D_0046C7B0)->count; i++) {
        if (((Work_00303200 *)D_0046C7B0)->list[i].used) {
            r = oef_get_data_002BCFF8(((Work_00303200 *)D_0046C7B0)->res, 9, ((Work_00303200 *)D_0046C7B0)->list[i].type);
            ((Work_00303200 *)D_0046C7B0)->list[i].y = y;
            ((Work_00303200 *)D_0046C7B0)->list[i].x = x;
            x += *(s16 *)(r[7] + 8);
            y += *(s16 *)((u8 *)r + 0xA);
        }
    }
    printf(D_0048A2F0, y);
    printf(D_0048A300, x);
    ((Work_00303200 *)D_0046C7B0)->totalY = y;
    ((Work_00303200 *)D_0046C7B0)->totalX = x;
    if (((Work_00303200 *)D_0046C7B0)->bufY) {
        mem_free_00127188(((Work_00303200 *)D_0046C7B0)->bufY, 8);
        ((Work_00303200 *)D_0046C7B0)->bufY = 0;
    }
    if (((Work_00303200 *)D_0046C7B0)->bufX) {
        mem_free_00127188(((Work_00303200 *)D_0046C7B0)->bufX, 8);
        ((Work_00303200 *)D_0046C7B0)->bufX = 0;
    }
    ((Work_00303200 *)D_0046C7B0)->bufY = mem_alloc_named_00126F68(y * 8, 8, (s32)D_00489FB0, 0xAA1);
    ((Work_00303200 *)D_0046C7B0)->bufX = mem_alloc_named_00126F68(x * 16, 8, (s32)D_00489FB0, 0xAA2);
    for (i = 0; i < ((Work_00303200 *)D_0046C7B0)->count; i++) {
        if (((Work_00303200 *)D_0046C7B0)->list[i].used) {
            r = oef_get_data_002BCFF8(((Work_00303200 *)D_0046C7B0)->res, 9, ((Work_00303200 *)D_0046C7B0)->list[i].type);
            dng_add_part_geometry_00303488(r, &((Work_00303200 *)D_0046C7B0)->list[i]);
        }
    }
    dng_weld_vertices_00303760();
    for (i = 0; i < ((Work_00303200 *)D_0046C7B0)->count; i++) {
        if (((Work_00303200 *)D_0046C7B0)->list[i].used) {
            r = oef_get_data_002BCFF8(((Work_00303200 *)D_0046C7B0)->res, 9, ((Work_00303200 *)D_0046C7B0)->list[i].type);
            dng_link_adjacent_faces_00303928((u8 *)r, (u8 *)&((Work_00303200 *)D_0046C7B0)->list[i]);
        }
    }
}

typedef struct {
    s16 x;
    s16 y;
    s16 z;
    s16 w;
} Vtx_00303488;

typedef struct {
    s16 v[3];
    s16 n[3];
    s32 col;
} Face_00303488;

typedef struct {
    u8 unk0[8];
    s16 n;
    u8 unkA[2];
    Face_00303488 *faces;
} Mesh_00303488;

typedef struct {
    u8 unk0[0xA];
    s16 n;
    u8 unkC[0xC];
    Vtx_00303488 *verts;
    Mesh_00303488 *mesh;
} Obj_00303488;

typedef struct {
    u8 unk0[2];
    u8 x;
    u8 y;
    u8 z;
    u8 rot;
    u8 unk6[2];
    s16 ox;
    s16 oz;
    u16 vbase;
    u16 fbase;
} Ent_00303488;

extern s32 D_00489E88[];
extern s32 D_00489E98[];

void dng_add_part_geometry_00303488(Obj_00303488 *obj, Ent_00303488 *e) {
    Vtx_00303488 *v = (Vtx_00303488 *)*(u8 **)((u8 *)D_0046C7B0 + 0x4270) + e->vbase;
    Face_00303488 *f = (Face_00303488 *)*(u8 **)((u8 *)D_0046C7B0 + 0x4274) + e->fbase;
    s32 minx = 0x7FFF;
    s32 minz = 0x7FFF;
    s32 i;

    for (i = 0; i < obj->n; i++) {
        v[i].x = obj->verts[i].x * D_00489E98[e->rot] - obj->verts[i].z * D_00489E88[e->rot];
        if (v[i].x < minx) minx = v[i].x;
        v[i].z = obj->verts[i].x * D_00489E88[e->rot] + obj->verts[i].z * D_00489E98[e->rot];
        if (v[i].z < minz) minz = v[i].z;
        v[i].y = obj->verts[i].y;
        v[i].w = -1;
    }
    e->ox = minx;
    e->oz = minz;
    for (i = 0; i < obj->n; i++) {
        v[i].x -= minx;
        v[i].z -= minz;
        v[i].x += e->x * 24;
        v[i].z += e->z * 24;
        v[i].y = (v[i].y - e->y * 16 + 2) & ~3;
        v[i].x = (v[i].x + 2) & ~3;
        v[i].z = (v[i].z + 2) & ~3;
    }
    for (i = 0; i < obj->mesh->n; i++) {
        f[i].v[0] = obj->mesh->faces[i].v[0] + e->vbase;
        f[i].v[1] = obj->mesh->faces[i].v[1] + e->vbase;
        f[i].v[2] = obj->mesh->faces[i].v[2] + e->vbase;
        f[i].n[0] = obj->mesh->faces[i].n[0];
        f[i].n[1] = obj->mesh->faces[i].n[1];
        f[i].n[2] = obj->mesh->faces[i].n[2];
        if (f[i].n[0] != -1) f[i].n[0] += e->fbase;
        if (f[i].n[1] != -1) f[i].n[1] += e->fbase;
        if (f[i].n[2] != -1) f[i].n[2] += e->fbase;
        f[i].col = obj->mesh->faces[i].col;
    }
}

typedef struct { s16 x; s16 y; s16 z; s16 w; } Vtx_00303760;
typedef struct { s16 v[3]; s16 n[3]; s32 col; } Face_00303760;
typedef struct { u8 unk0[0xC]; s32 nv; s32 nf; u8 unk14[0x425C]; Vtx_00303760 *verts; Face_00303760 *faces; } Work_00303760;

void dng_weld_vertices_00303760(void) {
    s32 i, j, k;

    for (i = 0; i < ((Work_00303760 *)D_0046C7B0)->nv - 1; i++) {
        if (((Work_00303760 *)D_0046C7B0)->verts[i].w == -1) {
            for (j = i + 1; j < ((Work_00303760 *)D_0046C7B0)->nv; j++) {
                if (((Work_00303760 *)D_0046C7B0)->verts[j].w == -1 && ((Work_00303760 *)D_0046C7B0)->verts[i].x == ((Work_00303760 *)D_0046C7B0)->verts[j].x && ((Work_00303760 *)D_0046C7B0)->verts[i].y == ((Work_00303760 *)D_0046C7B0)->verts[j].y && ((Work_00303760 *)D_0046C7B0)->verts[i].z == ((Work_00303760 *)D_0046C7B0)->verts[j].z) {
                    ((Work_00303760 *)D_0046C7B0)->verts[j].w = i;
                }
            }
        }
    }
    for (i = 0; i < ((Work_00303760 *)D_0046C7B0)->nf; i++) {
        if (((Work_00303760 *)D_0046C7B0)->verts[((Work_00303760 *)D_0046C7B0)->faces[i].v[0]].w != -1) ((Work_00303760 *)D_0046C7B0)->faces[i].v[0] = ((Work_00303760 *)D_0046C7B0)->verts[((Work_00303760 *)D_0046C7B0)->faces[i].v[0]].w;
        if (((Work_00303760 *)D_0046C7B0)->verts[((Work_00303760 *)D_0046C7B0)->faces[i].v[1]].w != -1) ((Work_00303760 *)D_0046C7B0)->faces[i].v[1] = ((Work_00303760 *)D_0046C7B0)->verts[((Work_00303760 *)D_0046C7B0)->faces[i].v[1]].w;
        if (((Work_00303760 *)D_0046C7B0)->verts[((Work_00303760 *)D_0046C7B0)->faces[i].v[2]].w != -1) ((Work_00303760 *)D_0046C7B0)->faces[i].v[2] = ((Work_00303760 *)D_0046C7B0)->verts[((Work_00303760 *)D_0046C7B0)->faces[i].v[2]].w;
    }
    for (i = 0; i < ((Work_00303760 *)D_0046C7B0)->nv; i++) ((Work_00303760 *)D_0046C7B0)->verts[i].w = 0;
}

void dng_link_adjacent_faces_00303928(u8 *a0, u8 *a1) {
    S20_00303928 *p;
    s32 i;
    s32 k;
    u8 *e;
    p = (S20_00303928 *)(a0 + 0x20);
    for (i = 0;
    i < p->cnt;
    i++) { k = *(u16 *)(a1 + 0xE) + p->arr[i];
    e = *(u8 **)(D_0046C7B0 + 0x4274) + k * 16;
    if (*(s16 *)(e + 6) == -1) *(s16 *)(e + 6) = dng_find_face_with_edge_00303A38(*(s16 *)(e + 0), *(s16 *)(e + 2), k);
    if (*(s16 *)(e + 8) == -1) *(s16 *)(e + 8) = dng_find_face_with_edge_00303A38(*(s16 *)(e + 2), *(s16 *)(e + 4), k);
    if (*(s16 *)(e + 0xA) == -1) *(s16 *)(e + 0xA) = dng_find_face_with_edge_00303A38(*(s16 *)(e + 4), *(s16 *)(e + 0), k);
    };
}

typedef struct {
    s16 v[3];
    s16 adj[3];
    u8 pad[4];
} Face_00303A38;

typedef struct {
    u8 pad0[0x10];
    s32 nf;
    u8 pad14[0x4260];
    Face_00303A38 *faces;
} Work_00303A38;

s32 dng_find_face_with_edge_00303A38(s32 a, s32 b, s32 skip) {
    s32 i;

    for (i = 0; i < ((Work_00303A38 *)D_0046C7B0)->nf; i++) {
        if (i != skip) {
            Face_00303A38 *f = &((Work_00303A38 *)D_0046C7B0)->faces[i];
            s32 x = f->v[0];
            s32 y = f->v[1];
            s32 z = f->v[2];
            s32 flags = 0;

            if (x == a) flags |= 1;
            if (y == a) flags |= 1;
            if (z == a) flags |= 1;
            if (x == b) flags |= 2;
            if (y == b) flags |= 2;
            if (z == b) flags |= 2;
            if (flags == 3) return i;
        }
    }
    return -1;
}

typedef struct {
    u8 pad0[0xC]; u16 xC; u8 padE[2]; u16 x10; u8 pad12[0x4270 - 0x12];
    s32 x4270; s32 x4274; u8 pad4278[0x4288 - 0x4278];
    s32 x4288; u16 x428C; u16 x428E; u8 pad4290[2]; u16 x4292; f32 x4294; s32 x4298; s32 x429C;
    s32 x42A0; s32 *x42A4; s32 x42A8; s32 x42AC; u16 x42B0; u16 x42B2; s32 x42B4;
} S_00303AF8;
void dng_init_mesh_header_00303AF8(void) {
    S_00303AF8 *s = (S_00303AF8 *)D_0046C7B0;
    s->x428C = 0x1203;
    s->x428E = 1;
    s->x4292 = s->xC;
    s->x4288 = 0;
    s->x4298 = 0;
    s->x4294 = 16.0f;
    s->x42A0 = s->x4270;
    s->x429C = 0;
    s->x42A8 = 0;
    s->x42A4 = &s->x42A8;
    s->x42AC = 0;
    s->x42B0 = s->x10;
    s->x42B2 = 0;
    s->x42B4 = s->x4274;
}

typedef struct {
    u8 f0;
    u8 f1;
    u8 f2;
    u8 f3;
    u8 f4;
    u8 f5;
    u8 pad6[10];
} Item_303B60;

typedef struct {
    u8 pad0[8];
    s32 count;
    u8 padC[0x1030 - 0xC];
    s8 a[64][64];
    s8 b[64][64];
    u8 pad3030[0x426C - 0x3030];
    s32 f426C;
    u8 pad4270[8];
    Item_303B60 *items;
} Work_303B60;

typedef struct {
    s16 f0;
    s16 w;
    s16 f4;
    s16 h;
    u8 pad8[0x28];
    s8 map[16][16];
} Buf_303B60;

void dng_build_cell_tables_00303B60(void) {
    Buf_303B60 buf;
    Item_303B60 *p;
    s32 i;
    s32 x;
    s32 y;
    for (x = 0; x < 64; x++) {
        for (y = 0; y < 64; y++) {
            ((Work_303B60 *)D_0046C7B0)->a[y][x] = -1;
            ((Work_303B60 *)D_0046C7B0)->b[y][x] = -1;
        }
    }
    p = ((Work_303B60 *)D_0046C7B0)->items;
    for (i = 0; i < ((Work_303B60 *)D_0046C7B0)->count; i++, p++) {
        if (p->f0) {
            dng_rotate_room_003015B0((s32)((u8 *)oef_get_data_002BCFF8(((Work_303B60 *)D_0046C7B0)->f426C, 9, p->f1) + 0x20), &buf, p->f5);
            for (x = 0; x < buf.h; x++) {
                for (y = 0; y < buf.w; y++) {
                    s32 v = buf.map[y][x];
                    if (v != -1) {
                        ((Work_303B60 *)D_0046C7B0)->a[y + p->f2][x + p->f4] = p->f3 + v;
                        ((Work_303B60 *)D_0046C7B0)->b[y + p->f2][x + p->f4] = p->f1;
                    }
                }
            }
        }
    }
}

void dng_setup_lights_or_objects_00303D40(void) {
    f32 a[4];
    f32 b[4];
    s32 i;
    s32 h;
    u8 *e;
    for (i = 0; i < 4; i++) {
        b[i] = 0.0f;
        a[i] = 0.0f;
    }
    e = *(u8 **)((u8 *)D_0046C7B0 + 0x4278);
    for (i = 0; i < *(s32 *)((u8 *)D_0046C7B0 + 8); i++, e += 0x10) {
        if (e[0] != 0) {
            h = map_obj_clone_00185440(e[1]);
            if (h != -1) {
                a[1] = D_0048A310[e[5]];
                b[0] = e[2] * 1.5f * 10.0f;
                b[1] = -(f32)e[3] * 10.0f;
                b[2] = e[4] * 1.5f * 10.0f;
                b[0] -= *(s16 *)(e + 8) * 0.0625f * 10.0f;
                b[2] -= *(s16 *)(e + 0xA) * 0.0625f * 10.0f;
                map_obj_set_transform_00183C88(h, (S16_001599A8 *)a, (S16_001599A8 *)b);
                map_obj_or_flags_001847F0(h, 0);
            } else {
                printf(D_0048A320, i);
            }
        }
    }
}

s32 dng_start_damage_effect_00303F10(s32 a, s32 b) {
    s32 i;
    u8 *p;
    for (i = 0;
    i < 32;
    i++) { struct G_00303F10 *g = (struct G_00303F10 *)D_0046C7B0;
    p = (u8 *)g + i * 32 + 0x8000;
    if (*(s32 *)(p + 0x2950) == 0) { *(s32 *)(p + 0x2954) = b;
    *(s32 *)(p + 0x295C) = 0;
    *(s32 *)(p + 0x2958) = 0;
    *(s32 *)(p + 0x2950) = 1;
    chr_get_locator_position_0010B548(a, 1, (s32)g->e[i].data);
    return 1;
    } } return 0;
}

extern s16 D_0048A338[];
s32 draw_build_digits_left_0020F9E0();
struct R_00303F90 { u8 pad[0xA950]; s32 f0; s32 f4; s32 f8; s32 fC; };
struct Spr_00303F90 { s32 x0; s32 x4; s32 x8; };

s32 dng_draw_damage_numbers_00303F90(void) {
    u8 m0[0x40];
    u8 m1[0x40];
    u8 m2[0x40];
    s32 v[4];
    s32 i;
    s32 n = 0;
    cam_copy_matrix_367060_001B9608((s32)m0);
    cam_copy_view_matrix_001BA528((s32)m1);
    sceVu0MulMatrix(m2, m0, D_0046BBA0);
    sceVu0MulMatrix(m2, m1, m2);
    for (i = 0; i < 32; i++) {
        if (((struct R_00303F90 *)(D_0046C7B0 + (i << 5)))->f0 != 0) {
            sceVu0RotTransPers(v, m2, ((struct G_00303F10 *)D_0046C7B0)->e[i].data, 0);
            { s32 x = v[0] / 16 - 0x711; s32 t = D_0048A338[((struct R_00303F90 *)(D_0046C7B0 + (i << 5)))->fC] + 0x737;
            ((struct Spr_00303F90 *)0x70000000)->x8 = draw_build_digits_left_0020F9E0(((struct Spr_00303F90 *)0x70000000)->x8, ((struct R_00303F90 *)(D_0046C7B0 + (i << 5)))->f4, x, v[1] / 16 - t, 0x80, 0x80, 0x80, 0x80 - ((struct R_00303F90 *)(D_0046C7B0 + (i << 5)))->fC * 4); }
            ((struct Spr_00303F90 *)0x70000000)->x4 = 0;
            kydraw_flush_002EA878();
            ((struct R_00303F90 *)(D_0046C7B0 + (i << 5)))->fC += 1;
            if (((struct R_00303F90 *)(D_0046C7B0 + (i << 5)))->fC >= 30) ((struct R_00303F90 *)(D_0046C7B0 + (i << 5)))->f0 = 0;
            n++;
        }
    }
    return n;
}

typedef struct { s32 id; s32 p4; s32 p8; s32 key; u8 pad[0x80]; } E_304140;
typedef struct { u8 pad[0x5EC0]; E_304140 e[0x81]; } W_304140;

u8 *dng_find_effect_00304140(s32 a) {
    s32 i;
    if (!(W_304140 *)D_0046C7B0) return 0;
    for (i = 0; i < 0x81; i++) {
        if (((W_304140 *)D_0046C7B0)->e[i].id != -1 && ((W_304140 *)D_0046C7B0)->e[i].key == a) return (u8 *)&((W_304140 *)D_0046C7B0)->e[i];
    }
    return 0;
}

typedef struct { s32 id; u8 pad[0x8C]; } E_003041A0;
typedef struct { u8 pad[0x5EC0]; E_003041A0 e[0x80]; } S_003041A0;
extern u8 D_0048A378[];
u8 *dng_alloc_effect_003041A0(void) {
    s32 i;
    if (!D_0046C7B0) return 0;
    for (i = 0; i < 0x80; i++) {
        if (((S_003041A0 *)D_0046C7B0)->e[i].id == -1) return (u8 *)&((S_003041A0 *)D_0046C7B0)->e[i];
    }
    ((s32 (*)(void *, s32))printf)(D_0048A378, 0xC02);
    return 0;
}
__asm__(".balign 8");

s32 dng_identity_00304220(s32 arg0) {
    return arg0;
}

extern char D_0048A388[];
extern char D_0048A3A0[];

s32 dng_scan_targets_line_00304498(s32 id, s32 type, s32 kind, s32 flag, s32 check, s8 *out, s32 count, s32 dir);
s32 dng_scan_targets_area_00304738(s32 id, s32 type, s32 kind, s32 flag, s32 check, s8 *out, s32 count, s32 mode);

typedef struct { s16 dir; u8 pad[0x36]; } S_00304228_Rec;
typedef struct { u8 pad[0x42C8]; S_00304228_Rec r[1]; } S_00304228;

s32 dng_get_command_targets_00304228(s32 id, s32 cmd, s8 *out) {
    s32 buf[4];
    s32 type;
    s32 shape;
    u8 *e;
    s32 count;
    s32 i;
    s32 check;
    s32 kind;
    s32 flag;
    s32 x;

    count = 0;
    type = kz_lm_command_get_field_1a_0030FEF8(cmd);
    shape = kz_lm_command_get_field_19_0030FF50(cmd);
    x = (cmd >> 12) & 0xF;
    e = (u8 *)kz_lm_db_get_record_0030FEC8(x, cmd & 0xFFF, buf);
    if (x == 3) {
        kind = e[0x1D];
        flag = e[0x1E];
        check = e[0x1B];
    } else {
        kind = e[0x1D];
        flag = e[0x1E];
        check = e[0x1B];
    }
    printf(D_0048A388, type, shape);
    switch (shape) {
    case 0:
    case 1:
        break;
    case 2:
        count = dng_scan_targets_line_00304498(id, type, kind, flag, check, out, 0, ((S_00304228 *)D_0046C7B0)->r[id].dir);
        printf(D_0048A3A0, count);
        return count;
    case 4:
        for (i = 0; i < 4; i++) {
            count = dng_scan_targets_line_00304498(id, type, kind, flag, check, out, count, ((S_00304228 *)D_0046C7B0)->r[id].dir + i * 2);
        }
        break;
    case 5:
        for (i = 0; i < 3; i++) {
            count = dng_scan_targets_line_00304498(id, type, kind, flag, check, out, count, ((S_00304228 *)D_0046C7B0)->r[id].dir + i - 1);
        }
        break;
    case 3:
        count = dng_scan_targets_area_00304738(id, type, kind, flag, check, out, 0, -1);
        break;
    case 6:
        count = dng_scan_targets_area_00304738(id, type, kind, flag, check, out, 0, ((S_00304228 *)D_0046C7B0)->r[id].dir);
        break;
    }
    return count;
}

extern char D_0048A3D0[];
extern s16 D_00489EA8[];
extern s16 D_00489EB8[];

s32 dng_scan_targets_line_00304498(s32 id, s32 type, s32 kind, s32 flag, s32 check, s8 *out, s32 count, s32 dir) {
    s32 r;
    s32 x, y;
    s32 i;
    s32 h;
    s32 h2;
    s32 group;
    s32 n;
    u8 *p;

    dir &= 7;
    r = 1;
    if (type != 3) { if (type >= 4) { if (type <= 6) r = 0x40; } } else r = 3;
    p = (u8 *)(D_0046C7B0 + id * 0x38);
    x = *(s16 *)(p + 0x42C0);
    y = *(s16 *)(p + 0x42C4);
    group = *(u16 *)(p + 0x42C6) >> 12;
    h = dng_get_cell_type_002FE0F8(x, y);
    h2 = dng_get_height_002FE0B8(x, y);
    for (i = 0; i < r; i++) {
        s32 a;
        x += D_00489EA8[dir];
        y += D_00489EB8[dir];
        if (x < 0 || y < 0 || x >= 0x40 || y >= 0x40) break;
        a = dng_get_cell_type_002FE0F8(x, y);
        {
            s32 t = dng_get_height_002FE0B8(x, y);
            if (check != 0 && h2 != t) break;
            if (type == 4 && h != a) break;
            if (type == 6 && t == -1) break;
        }
        printf(D_0048A3D0, i, x, y);
        n = dng_find_object_at_002FE228(x, y);
        if (n != -1) {
            u8 *q = (u8 *)(D_0046C7B0 + n * 0x38);
            s32 g = *(u16 *)(q + 0x42C6) >> 12;
            switch (kind) {
            case 1:
                if (g != group && (u32)g < 2) out[count++] = n;
                break;
            case 3:
                if (g == 7) out[count++] = n;
                break;
            case 5:
                if (g == 2) out[count++] = n;
                break;
            case 6:
                if ((u32)g < 2) out[count++] = n;
                break;
            case 0:
            case 2:
            case 4:
                break;
            }
            if (flag == 2) break;
        }
    }
    return count;
}

extern char D_0048A3D0[];

s32 dng_scan_targets_area_00304738(s32 id, s32 type, s32 kind, s32 flag, s32 check, s8 *out, s32 count, s32 mode) {
    s32 r;
    s32 x, y;
    s32 best;
    s32 h;
    s32 group;
    s32 dx, dy;
    s32 v;
    s32 sel;
    s32 n;
    u8 *p;

    r = 1;
    if (type != 3) { if (type >= 4) { if (type <= 6) r = 0x40; } } else r = 3;
    p = (u8 *)(D_0046C7B0 + id * 0x38);
    x = *(s16 *)(p + 0x42C0);
    y = *(s16 *)(p + 0x42C4);
    group = *(u16 *)(p + 0x42C6) >> 12;
    dng_get_cell_type_002FE0F8(x, y);
    h = dng_get_height_002FE0B8(x, y);
    for (dy = -r; dy <= r; dy++) {
        if ((u32)(y + dy) < 0x40) {
            for (dx = -r; dx <= r; dx++) {
                if ((u32)(x + dx) < 0x40) {
                    if (mode != -1 && (dx != 0 || dy != 0)) {
                        v = dng_vector_to_dir8_00306640(dx, dy);
                        if (mode != 7 || (!((v - 1) & 1) && !((v + 1) & 1))) {
                            if (v != mode) continue;
                        }
                    }
                    dng_get_cell_type_002FE0F8(x, y);
                    {
                        s32 t = dng_get_height_002FE0B8(x, y);
                        if (check != 0 && h != t) continue;
                    }
                    printf(D_0048A3D0, best, x, y);
                    n = dng_find_object_at_002FE228(x, y);
                    if (n != -1) {
                        u8 *q = (u8 *)(D_0046C7B0 + n * 0x38);
                        s32 g = *(u16 *)(q + 0x42C6) >> 12;
                        switch (kind) {
                        case 1:
                            if (g != group && (u32)g < 2) out[count++] = n;
                            break;
                        case 3:
                            if (g == 7) out[count++] = n;
                            break;
                        case 5:
                            if (g == 2) out[count++] = n;
                            break;
                        case 6:
                            if ((u32)g < 2) out[count++] = n;
                            break;
                        case 0:
                        case 2:
                        case 4:
                            break;
                        }
                    }
                }
            }
        }
    }
    if (count > 0 && flag == 2) {
        best = 0xFFFF;
        sel = out[0];
        for (n = 0; n < count; n++) {
            s32 c;
            u8 *q;
            u8 *m;
            s32 ax, az;
            c = out[n];
            m = (u8 *)(D_0046C7B0 + id * 0x38);
            q = (u8 *)(D_0046C7B0 + c * 0x38);
            ax = *(s16 *)(q + 0x42C0) - *(s16 *)(m + 0x42C0);
            az = *(s16 *)(q + 0x42C4) - *(s16 *)(m + 0x42C4);
            az = __builtin_abs(az);
            ax = __builtin_abs(ax);
            r = ax + az;
            if (r < best) {
                best = r;
                sel = c;
            }
        }
        out[0] = sel;
        count = 1;
    }
    return count;
}
