
void atel_request_notify_type1_0014FEE0(u8 *arg0, u8 *arg1) {
    if (arg1 != 0 && arg1[0xF] == 1) atel_request_post_args_0014FD58(*(u16 *)(arg0 + 0x2E), *(u16 *)(arg1 + 0xA), 3, *(u16 *)(arg1 + 0xE) & 0xF, *(u16 *)(arg1 + 8));
}

void atel_request_notify_type2_0014FF18(u8 *arg0, u8 *arg1) {
    if (arg1 != 0 && arg1[0xF] == 2) atel_request_post_args_0014FD58(*(u16 *)(arg0 + 0x2E), *(u16 *)(arg1 + 0xA), 3, *(u16 *)(arg1 + 0xE) & 0xF, *(u16 *)(arg1 + 8));
}

u8 atel_actor_get_level_0014FF50(void) {
    return *(u8 *)((u8 *)atel_get_actor_00148118() + 0x32);
}

s32 atel_actor_has_request_id_0014FF70(s32 a, s32 b) {
    u8 *p = *(u8 **)(atel_get_actor_00148118(a) + 0x80);
    s32 r = 0;
    while (p) {
        u8 *next = *(u8 **)p;
        if (p[0xF] != 3 && *(u16 *)(p + 8) == b) {
            r = 1;
            break;
        }
        p = next;
    }
    return r;
}
__asm__(".balign 8");

s32 atel_actor_has_request_at_level_0014FFD0(s32 a, s32 n) {
    u8 *p = *(u8 **)(atel_get_actor_00148118(a) + 0x80);
    s32 r = 0;
    while (p) { u8 *nx = *(u8 **)p;
    if (p[0xF] != 3 && (*(u16 *)(p + 0xE) & 0xF) >= n) { r = 1;
    break;
    } p = nx;
    } return r;
}

void atel_actor_start_next_request_00150038(s32 a0, s32 n) {
    u8 *p = atel_get_actor_00148118(a0);
    u8 *found;
    u8 *head;
    u8 *q;

    if (*(s32 *)(p + 0x34) & 2) {
        if (!(*(s32 *)(p + 0x34) & 4))
            if (!(*(s32 *)(p + 0x34) & 0x400000))
                if (atel_is_battle_active_or_flag_001460B0()) return;
        if (*(s32 *)(p + 0x34) & 8) {
            found = 0;
            {
                s32 c = p[0x32];
                if (n < 0) n = c;
                if (n >= 10) n = -1;
            }
            q = *(u8 **)(p + 0x80);
            head = q;
            if (q && q[0xF] != 3 && n < (*(u16 *)(q + 0xE) & 0xF)) found = q;
            if (found) {
                u32 v = *(u32 *)(found + 0xC);
                if ((v & 0x700000) == 0x100000) {
                    atel_chr_restore_request_0014F898(p, found);
                    atel_request_notify_type1_0014FEE0(p, found);
                    *(u32 *)(found + 0xC) = (*(u32 *)(found + 0xC) & 0xFF8FFFFF) | 0x200000;
                } else {
                    p[0x32] = (v >> 16) & 0xF;
                    atel_context_load_tables_0014F818(p, atel_chr_get_level_context_00149F60(p, p[0x32]));
                }
                *(u8 **)(p + 0x90) = found;
                head = *(u8 **)(p + 0x80);
            }
            for (q = head; q; ) {
                u8 *nx = *(u8 **)q;
                *(u32 *)(q + 0xC) &= 0xFF7FFFFF;
                q = nx;
            }
        }
    }
}

void atel_actor_discard_requests_001501B0(u8 *a, s32 b, s32 c) {
    u8 *e = *(u8 **)(a + 0x80);
    s32 n = b + 1;
    s32 i;

    while (e) {
        u32 f = *(u32 *)(e + 0xC);
        u8 *nx = *(u8 **)e;
        if ((s32)((f >> 16) & 0xF) >= n) {
            s32 k = (f >> 20) & 7;
            if (c != 2 || !(f & 0x800000)) {
                switch (k) {
                case 1:
                    atel_request_notify_type1_0014FEE0(a, e);
                case 2:
                    if (c != 1) atel_request_notify_type2_0014FF18(a, e);
                default:
                    if (c != 1 || k != 2) {
                        atel_request_node_free_0014FA40(a, (s32 *)e);
                        if (*(u8 **)(a + 0x90) == e) *(u8 **)(a + 0x90) = 0;
                    }
                }
            }
        }
        e = nx;
    }
    if (D_004B0F48) {
        s32 max = -1;
        for (e = *(u8 **)(a + 0x80); e; ) {
            s32 p = *(u16 *)(e + 0xE) & 0xF;
            e = *(u8 **)e;
            if (p >= max) max = p;
        }
        switch (**(u8 **)a) {
        case 5:
        case 6:
            for (i = max + 1; i < 2; i++) atel_chr_get_level_context_00149F60(a, i)[0x1F] = 0;
            break;
        default:
            for (i = max + 1; i < 9; i++) atel_chr_get_level_context_00149F60(a, i)[0x1F] = 0;
            break;
        }
    }
}

void atel_actor_discard_requests_mode0_00150390(s32 arg0, s32 arg1) {
    atel_actor_discard_requests_001501B0(atel_get_actor_00148118(), arg1, 0);
}

void atel_actor_discard_requests_mode1_001503C0(s32 arg0, s32 arg1) {
    atel_actor_discard_requests_001501B0(atel_get_actor_00148118(), arg1, 1);
}

s32 atel_actor_get_type_001503F0(s32 a) {
    if (a < 0 || a >= atel_get_actor_count_001480D0((void *)D_004B0D18)) return 7;
    return **(u8 **)atel_get_actor_00148118(a);
}

typedef struct {
    u16 h0;
    u16 h2;
    s32 x4;
    f32 x8;
    f32 xC;
    s32 x10;
    s32 x14;
    f32 x18;
    f32 a[3];
    f32 b[3];
    f32 x34;
    s32 x38[3];
    f32 x44;
    f32 x48;
} A_00150448;

typedef struct {
    u8 *x0;
    u8 *x4;
    s32 x8[7];
    f32 x24[5];
    f32 x38;
    s32 x3C[3];
} B_00150448;

void atel_chr_init_level_move_turn_work_00150448(u8 *arg0, u8 *e, s32 n) {
    f32 *v = (f32 *)atel_actor_get_position_00147BA0(arg0);
    if (**(u8 **)arg0 == 1) {
        A_00150448 *p = (A_00150448 *)(arg0 + 0x5B8) + n;
        B_00150448 *q = (B_00150448 *)(arg0 + 0x864) + n;
        p->x8 = 0;
        p->xC = 0;
        *(A_00150448 **)(e + 0x44) = p;
        *(B_00150448 **)(e + 0x48) = q;
        p->a[0] = v[0];
        p->h0 = 0;
        q->x0 = 0;
        p->a[1] = v[1];
        p->h2 = 0;
        q->x4 = 0;
        p->a[2] = v[2];
        p->x14 = 0;
        p->b[0] = v[0];
        p->b[1] = v[1];
        p->b[2] = v[2];
        p->x34 = 0;
        p->x18 = 0;
        p->x44 = 0;
        p->x48 = 0;
        q->x24[0] = 0;
        q->x24[1] = 0;
        q->x24[2] = 0;
        q->x24[3] = 0;
        q->x24[4] = 0;
        q->x38 = 0;
    }
}

typedef struct { u8 p0[4]; s16 x4; s16 x6; u8 p8[8]; f32 x10; u8 p14[0x24]; f32 x38; f32 x3C; f32 x40; u8 p44[8]; } P_00150538;
typedef struct { u8 p0[8]; s16 x8; s16 xA; u8 pC[8]; f32 x14[4]; u8 p24[0x24]; } Q_00150538;
typedef struct { u8 p0[0x5B8]; P_00150538 p[1]; } A_00150538;
typedef struct { u8 p0[0x864]; Q_00150538 q[1]; } B_00150538;
void atel_chr_init_level_work_00150538(u8 *a, u8 *out, s32 i) {
    P_00150538 *p = &((A_00150538 *)a)->p[i];
    Q_00150538 *q = &((B_00150538 *)a)->q[i];
    p->x10 = 0.0f;
    p->x3C = 3.14159274f;
    p->x40 = 3.14159274f;
    p->x4 = 0x5A;
    p->x6 = 0;
    q->x14[0] = 0.0490873866f;
    q->x14[1] = 0.0490873866f;
    q->x14[2] = 0.0490873866f;
    q->x14[3] = 0.0490873866f;
    q->x8 = 0x5A;
    q->xA = 0;
    *(P_00150538 **)(out + 0x44) = p;
    p->x38 = 1.0f;
    *(Q_00150538 **)(out + 0x48) = q;
}

void atel_actor_start_level_001505B8(u8 *a, s32 b) {
    u8 *e;
    atel_chr_get_level_context_00149F60(a, b)[0x1D] = 0;
    e = atel_chr_get_level_context_00149F60(a, b);
    atel_context_load_tables_0014F818(a, e);
    atel_context_set_pc_0014A068(a, e, atel_script_get_entry_20_00149FC8((u8 **)a, 0));
    e[0x1F] = 0;
    if (**(u8 **)a == 1) atel_chr_init_level_move_turn_work_00150448(a, e, b);
    *(s32 *)(e + 0x28) = 0;
}

void atel_actor_end_request_discard_mode2_00150658(s32 a0, s32 a1, s32 a2) {
    u8 *p = atel_get_actor_00148118(a0);
    u8 *t;
    atel_request_notify_type2_0014FF18(p, *(u8 **)(p + 0x90));
    atel_request_node_free_0014FA40(p, *(s32 **)(p + 0x90));
    *(s32 *)(p + 0x90) = 0;
    if (a1 >= 0) atel_actor_discard_requests_001501B0(p, a1, 2);
    atel_actor_start_next_request_00150038(a0, 10);
    if (a2) { t = atel_chr_get_level_context_00149F60(p, p[0x32]);
    atel_actor_start_level_001505B8(p, p[0x32]);
    atel_context_load_tables_0014F818(p, t);
    atel_context_set_pc_0014A068(p, t, ((s32 (*)(u8 *, s32))atel_script_get_entry_20_00149FC8)(p, 1));
    } *(s32 *)(p + 0x34) |= 0x10;
}

void atel_actor_end_request_if_level_nonzero_00150738(s32 a, s32 b, s32 c) {
    if (atel_get_actor_00148118(a)[0x32]) atel_actor_end_request_discard_mode2_00150658(a, b, c);
}

void atel_actor_end_request_discard_mode0_001507A0(s32 a0, s32 a1, s32 a2) {
    u8 *p = atel_get_actor_00148118(a0);
    u8 *t;
    atel_request_notify_type2_0014FF18(p, *(u8 **)(p + 0x90));
    atel_request_node_free_0014FA40(p, *(s32 **)(p + 0x90));
    *(s32 *)(p + 0x90) = 0;
    if (a1 >= 0) atel_actor_discard_requests_001501B0(p, a1, 0);
    atel_actor_start_next_request_00150038(a0, 10);
    if (a2) { t = atel_chr_get_level_context_00149F60(p, p[0x32]);
    atel_actor_start_level_001505B8(p, p[0x32]);
    atel_context_load_tables_0014F818(p, t);
    atel_context_set_pc_0014A068(p, t, ((s32 (*)(u8 *, s32))atel_script_get_entry_20_00149FC8)(p, 1));
    } *(s32 *)(p + 0x34) |= 0x10;
}

void atel_actor_end_request_if_level_nonzero_b_00150880(s32 a, s32 b, s32 c) {
    if (atel_get_actor_00148118(a)[0x32]) atel_actor_end_request_discard_mode2_00150658(a, b, c);
}

void atel_get_actor_position_001508E8(s32 a, f32 *x, f32 *y, f32 *z) {
    s32 s = atel_select_context_00147AB8(0);
    u8 *p;
    if (a < 0 || a >= atel_get_actor_count_001480D0((void *)D_004B0D18)) a = D_004B0D1C;
    p = atel_actor_get_position_00147BA0(atel_get_actor_00148118(a));
    if (x) *x = *(f32 *)p;
    if (y) *y = *(f32 *)(p + 4);
    if (z) *z = *(f32 *)(p + 8);
    atel_set_context_00147AA8(s);
}

void atel_get_actor_angles_001509A8(s32 a, f32 *x, f32 *y, f32 *z) {
    s32 s = atel_select_context_00147AB8(0);
    u8 *p;
    if (a < 0 || a >= atel_get_actor_count_001480D0((void *)D_004B0D18)) a = D_004B0D1C;
    p = atel_actor_get_position_00147BA0(atel_get_actor_00148118(a));
    if (x) *x = *(f32 *)(p + 0x30);
    if (z) *z = *(f32 *)(p + 0x38);
    if (y) *y = *(f32 *)(p + 0x34);
    atel_set_context_00147AA8(s);
}

void atel_set_flag210_bit0_00150A68(s32 a) {
    s32 t = atel_select_context_00147AB8(0);
    u8 *p = *(u8 **)&D_004B0D18;
    *(s32 *)(p + 0x210) = (*(s32 *)(p + 0x210) & ~1) | (a != 0);
    atel_set_context_00147AA8(t);
}

s32 atel_get_flag210_bit0_00150AB8(void) {
    s32 t = atel_select_context_00147AB8(0);
    s32 r = *(s32 *)(*(u8 **)&D_004B0D18 + 0x210) & 1;
    atel_set_context_00147AA8(t);
    return r;
}

void save_set_option_bit25_00150AF8(s32 a) {
    u8 *p = tk_get_work_00130A40();
    u32 b = a != 0;
    *(u32 *)(p + 0x10) = (*(u32 *)(p + 0x10) & 0xFDFFFFFF) | (b << 25);
}

s32 save_get_option_bit25_00150B40(void) {
    return (*(u32 *)((u8 *)tk_get_work_00130A40() + 0x10) >> 25) & 1;
}

void save_set_option_bit26_00150B68(s32 a) {
    u8 *p = tk_get_work_00130A40();
    u32 b = a != 0;
    *(u32 *)(p + 0x10) = (*(u32 *)(p + 0x10) & 0xFBFFFFFF) | (b << 26);
}

s32 save_get_option_bit26_00150BB0(void) {
    return (*(u32 *)((u8 *)tk_get_work_00130A40() + 0x10) >> 26) & 1;
}

s32 atel_update_save_byte_29_00150BD8(void) {
    u8 *p = tk_get_work_00130A40();
    s32 v;
    if (atel_is_battle_active_or_flag_001460B0()) return 0;
    v = map_get_current_id_001835B0();
    if (v >= 0) p[0x29] = v & 1;
    return p[0x29];
}

void atel_update_underwater_flag_00150C28(void) {
    f32 pos[4];
    s32 t = atel_select_context_00147AB8(0);
    if (atel_update_save_byte_29_00150BD8() == 0) {
        if (**(s32 **)&D_004B0D18 & 0x10000) {
            cam_get_channel_pos_001B9710(1, pos);
            if (*(f32 *)(*(u8 **)&D_004B0D18 + 0x208) <= pos[1]) {
                atel_set_underwater_flag_001460E0(1);
                goto end;
            }
        }
        atel_set_underwater_flag_001460E0(0);
    } else {
        atel_set_underwater_flag_001460E0(1);
    }
end:
    atel_set_context_00147AA8(t);
}

s32 btl_encounter_check_random_001BE478(s32 a, s32 b, f32 t);

typedef struct {
    /* 0x000 */ u32 b0_7 : 8;
    u32 b8 : 1;
    u32 b9 : 1;
    u8 pad4[8];
    /* 0x00A */ u16 idA;
    u8 padC[0x1E8];
    /* 0x1F4 */ u32 unk1F4;
    u8 pad1F8[0x18];
    /* 0x210 */ u32 b0 : 1;
    u32 b1 : 1;
    u32 b2 : 1;
    u8 pad214[4];
    /* 0x218 */ f32 ax;
    f32 ay;
    f32 az;
    u8 pad224[4];
    /* 0x228 */ f32 bx;
    f32 by;
    f32 bz;
} W150CD0;

static inline void clear150CD0(W150CD0 *q) {
    q->b8 = 0;
    q->b9 = 0;
}

void atel_update_player_control_00150CD0(void) {
    s32 flag = 0;
    s32 found = 0;
    u8 *t = mscd_get_env_00172340();
    f32 turn = 0.0f;
    f32 angle;
    u8 *s;
    W150CD0 *p;

    atel_select_context_00147AB8(0);
    if (atel_context_is_active_00152A90(0)) {
        s = tk_get_work_00130A40();
        if ((*(W150CD0 **)&D_004B0D18)->b1) {
            btl_encounter_take_state_001BE920();
        }
        angle = math_sqrt_003156E0(math_length_squared_003156C8((*(W150CD0 **)&D_004B0D18)->bx - (*(W150CD0 **)&D_004B0D18)->ax, (*(W150CD0 **)&D_004B0D18)->by - (*(W150CD0 **)&D_004B0D18)->ay, (*(W150CD0 **)&D_004B0D18)->bz - (*(W150CD0 **)&D_004B0D18)->az));
        p = *(W150CD0 **)&D_004B0D18;
        if (p->idA != 0xFFFF && (*(u32 *)p & 0x8400051A) == 0xA && p->unk1F4 >= 7) {
            if (p->b0 && (*(u32 *)(s + 0x10) & 0x6000000)) {
                if (!p->b2) {
                    turn = angle;
                    flag = 1;
                }
            }
            found = 1;
        }
        if (found && !atel_is_battle_active_or_flag_001460B0() && !(**(u32 **)&D_004B0D18 & 0x3000000)) {
            btl_field_regen_tick_001BE7B8(angle);
        }
        if (!atel_is_battle_active_or_flag_001460B0() && !(**(u32 **)&D_004B0D18 & 0x3000000) && !tk_snd_is_busy_wrapper_00317D18()
            && !((s32 (*)(s32))*(void **)(t + 8))(1) && flag) {
            s32 x = atel_get_override_or_default_00158D00(atel_get_map_no_00147780());
            btl_encounter_check_random_001BE478(x, save_get_10_00156508(), turn);
        }
    }
    clear150CD0(*(W150CD0 **)&D_004B0D18);
}

void atel_set_actor_position_00150F00(s32 a, f32 x, f32 y, f32 z) {
    s32 h = atel_select_context_00147AB8(0);
    u8 *p;
    if (a < 0 || a >= atel_get_actor_count_001480D0((void *)D_004B0D18)) a = D_004B0D1C;
    p = atel_actor_get_position_00147BA0(atel_get_actor_00148118(a));
    *(f32 *)(p + 0) = x;
    *(f32 *)(p + 4) = y;
    *(f32 *)(p + 8) = z;
    atel_set_context_00147AA8(h);
}

void atel_set_actor_angles_00150FA0(s32 a, f32 x, f32 y, f32 z) {
    s32 h = atel_select_context_00147AB8(0);
    u8 *p;
    if (a < 0 || a >= atel_get_actor_count_001480D0((void *)D_004B0D18)) a = D_004B0D1C;
    p = atel_actor_get_position_00147BA0(atel_get_actor_00148118(a));
    *(f32 *)(p + 0x30) = x;
    *(f32 *)(p + 0x34) = y;
    *(f32 *)(p + 0x38) = z;
    atel_set_context_00147AA8(h);
}

void atel_get_actor_position_or_angles_00151040(s32 a, s32 b, f32 *x, f32 *y, f32 *z) {
    s32 s = atel_select_context_00147AB8(0);
    u8 *p;
    if (a < 0 || a >= atel_get_actor_count_001480D0((void *)D_004B0D18)) a = D_004B0D1C;
    p = atel_actor_get_position_00147BA0(atel_get_actor_00148118(a));
    if (b) { if (x) *x = *(f32 *)(p + 0x30);
    if (y) *y = *(f32 *)(p + 0x34);
    if (z) *z = *(f32 *)(p + 0x38);
    } else { if (x) *x = *(f32 *)p;
    if (y) *y = *(f32 *)(p + 4);
    if (z) *z = *(f32 *)(p + 8);
    } atel_set_context_00147AA8(s);
}

void atel_set_actor_position_or_angles_00151148(s32 a, s32 b, f32 x, f32 y, f32 z) {
    s32 s = atel_select_context_00147AB8(0);
    u8 *p;
    if (a < 0 || a >= atel_get_actor_count_001480D0((void *)D_004B0D18)) a = D_004B0D1C;
    p = atel_actor_get_position_00147BA0(atel_get_actor_00148118(a));
    if (b) { *(f32 *)(p + 0x30) = x;
    *(f32 *)(p + 0x34) = y;
    *(f32 *)(p + 0x38) = z;
    } else { *(f32 *)(p + 0) = x;
    *(f32 *)(p + 4) = y;
    *(f32 *)(p + 8) = z;
    } atel_set_context_00147AA8(s);
}

s32 atel_find_watch_slot_00151208(s32 a, s32 b, s32 c) {
    s32 i;
    u8 *p;
    ((u8 *(*)(s32))atel_get_actor_00148118)(a);
    p = (u8 *)(D_004B0D18 + 0x64);
    for (i = 0; i < 4; i++) { if (*(s32 *)p == c && *(s32 *)(p + 4) == b) return i;
    p += 0x10;
    } return -1;
}

s32 atel_find_watch_slot_by_code_00151280(s32 a, s32 b) {
    s32 v = (s32)atel_script_code_ptr_0014A198(((u8 *(*)(s32))atel_get_actor_00148118)(a), b);
    s32 i;
    u8 *p = (u8 *)(D_004B0D18 + 0x64);
    for (i = 0; i < 4; i++) { if (*(s32 *)p >= 0 && *(s32 *)(p + 8) == v) return i;
    p += 0x10;
    } return -1;
}

void atel_set_watch_slot_001512F8(s32 a, s32 b, s32 c, s32 d, s32 e) {
    u8 *r;
    s32 old;
    u8 *q;
    s32 hi;
    hi = 3;
    if (b < 0) b = 0;
    if (b > hi) b = hi;
    r = atel_get_actor_00148118(a);
    old = ((struct S_001512F8 *)D_004B0D18)->e[b].a;
    ((struct S_001512F8 *)D_004B0D18)->e[b].a = e;
    ((struct S_001512F8 *)D_004B0D18)->e[b].b = d;
    ((struct S_001512F8 *)D_004B0D18)->e[b].f = 0;
    if (e >= 0) { r = atel_script_code_ptr_0014A198(r, c);
    q = r;
    ((struct S_001512F8 *)D_004B0D18)->e[b].p = q;
    ((struct S_001512F8 *)D_004B0D18)->e[b].c = *q;
    *q = 0x40;
    } else if (old >= 0) { r = ((struct S_001512F8 *)D_004B0D18)->e[b].p;
    *r = ((struct S_001512F8 *)D_004B0D18)->e[b].c;
    };
}

void atel_clear_watch_slot_001513E0(s32 arg0, s32 arg1) {
    atel_set_watch_slot_001512F8(arg0, arg1, 0, 0, -1);
}

s32 atel_find_free_watch_slot_001513F0(void) {
    s32 i;
    s32 *p = (s32 *)(D_004B0D18 + 0x64);
    for (i = 0;
    i < 4;
    i++, p += 4) { if (*p < 0) return i;
    } return -1;
}

s32 atel_remove_watch_by_code_00151428(s32 a, s32 b) {
    s32 i = 0;
    void *k = atel_script_code_ptr_0014A198(atel_get_actor_00148118(a), b);
    u8 *e = (u8 *)D_004B0D18 + 0x64;
    do { if (*(s32 *)e >= 0 && *(void **)(e + 8) == k) atel_clear_watch_slot_001513E0(a, i);
    i++;
    e += 0x10;
    } while (i < 4);
    return -1;
}

void atel_clear_watch_slots_001514C8(void) {
    s32 i;
    s32 *p;
    s32 r = ((s32 (*)(void))atel_select_context_00147AB8)();
    p = (s32 *)(D_004B0D18 + 0x94);
    for (i = 3; i >= 0; i--) { *p = -1;
    p -= 4;
    } atel_set_context_00147AA8(r);
}

s32 atel_actor_get_data_size_aligned_00151518(s32 a) {
    s32 v = *(s32 *)(*(u8 **)atel_get_actor_00148118(a) + 0x10);
    return (v + 0xF) / 16 * 16;
}

void atel_actor_clear_variables_00151558(u8 *a) {
    u8 *h = *(u8 **)a;
    u8 *p = 0;
    s32 n = 0;
    if (*(s32 *)(h + 0x2C)) {
        p = *(u8 **)(a + 4) + *(s32 *)(h + 0x2C);
        n = *(s32 *)(h + 0x10);
    }
    if (*(u8 **)(a + 0xB8)) {
        n = *(s32 *)(h + 0x10);
        p = *(u8 **)(a + 0xB8);
    }
    if (p && n) {
        for (; n > 0; n--) {
            *p++ = 0;
        }
    }
}

void atel_actor_set_variables_ptr_001515D0(s32 arg0, s32 arg1) {
    u8 *p = atel_get_actor_00148118();
    *(s32 *)(p + 0xB8) = arg1;
    atel_actor_clear_variables_00151558(p);
}

typedef struct { u8 pad0[0x48]; s32 a[4]; s32 b[10]; } S_00151600;

void atel_actor_clear_arrays_00151600(s32 x) {
    S_00151600 *o = (S_00151600 *)atel_get_actor_00148118(x);
    s32 i;
    for (i = 0; i < 4; i++) o->a[i] = 0;
    for (i = 0; i < 10; i++) o->b[i] = 0;
}

s32 atel_get_map_word_18_00151670(void) {
    s32 t = atel_select_context_00147AB8(0);
    s32 r = *(u16 *)(*(u8 **)(*(u8 **)&D_004B0D18 + 0x48) + 0x18);
    atel_set_context_00147AA8(t);
    return r;
}

s32 atel_post_map_entry_request_001516B0(u8 *p) {
    u16 v = *(u16 *)(p + 0x18);
    s32 r = 0;
    if (v != 0xFFFF) { s32 h = *(s16 *)(((s32 (*)(u8 *, s32))evdata_get_record32_001477F0)(p, -1) + 6);
    if (h) { atel_request_post_args_0014FD58(0xFFFF, v, 0, 1, h);
    r = 1;
    } } return r;
}

typedef struct Node_00151710 { void *next; void *prev; u8 pad[0x10]; } Node_00151710;
typedef struct { u8 pad[0x88]; void *head; } Obj_00151710;
void atel_actor_init_link_list_00151710(u8 **pp) {
    u8 *a = (u8 *)pp;
    s32 k = **(u8 **)a;
    if (k >= 7) return;
    if (k < 5) return;
    {
        u8 *q = *(u8 **)(a + 0x2E4);
        if (q) {
            Node_00151710 *n = (Node_00151710 *)(q + 0x40);
            Obj_00151710 *o = (Obj_00151710 *)a;
            void **hp = &o->head;
            s32 i;
            for (i = 15; i >= 0; i--) {
                Node_00151710 *h = o->head;
                if (h) h->prev = n;
                o->head = n;
                n->next = h;
                n->prev = hp;
                n++;
            }
        }
    }
}
__asm__(".balign 8");

typedef struct { u16 a; u16 b; u8 c; u8 pad[3]; } E_00151770;
void atel_actor_init_target_table_00151770(u8 **a) {
    s32 k = **a;
    if (k >= 7) return;
    if (k < 5) return;
    {
        u8 *q = *(u8 **)((u8 *)a + 0x2E4);
        if (q) {
            E_00151770 *e;
            s32 i;
            s32 m = 0xFFFF;
            s32 t = 3;
            /* only steering: e is a separate copy of q, as in the original */
            __asm__("" : "=r"(e) : "0"(q));
            q += 2;
            for (i = 7; i >= 0; i--) {
                e->a = m;
                *(u16 *)q = 0;
                e->c = t;
                q += 8;
                e++;
            }
        }
    }
}

typedef struct {
    u16 unk0;
    u16 unk2;
    u8 unk4;
    u8 pad5[3];
} Func001517D0Entry;

typedef struct {
    Func001517D0Entry e[8];
} Func001517D0Table;

s32 atel_actor_find_target_state_001517D0(u8 *a, s32 key) {
    s32 ret = -1;
    Func001517D0Table *tbl;
    u8 *p;
    s32 i;
    u16 id;

    switch (**(u8 **)a) {
    case 5:
    case 6:
        tbl = *(Func001517D0Table **)(a + 0x2E4);
        p = *(u8 **)(a + 0x90);
        if (tbl != NULL && p != NULL) {
            id = *(u16 *)(p + 8);
            if (key >= 0) {
                for (i = 0; i < 8; i++) {
                    if (tbl->e[i].unk2 == id && tbl->e[i].unk0 == key) {
                        ret = tbl->e[i].unk4;
                        break;
                    }
                }
            } else {
                for (i = 0; i < 8; i++) {
                    if (tbl->e[i].unk2 == id) {
                        ret = tbl->e[i].unk4;
                        break;
                    }
                }
            }
        }
        break;
    }
    return ret != 3 ? ret : -1;
}

typedef struct {
    u16 unk0;
    u16 unk2;
    u8 unk4;
    u8 pad5[3];
} Entry001518B0;

typedef struct {
    Entry001518B0 e[8];
} Table001518B0;

s32 atel_actor_find_target_slot_001518B0(u8 *a, s32 key, s32 val) {
    s32 found = -1;
    s32 t = **(u8 **)a;
    Table001518B0 *tbl;
    s32 i;
    if (t < 7) {
        if (t >= 5) {
            tbl = *(Table001518B0 **)(a + 0x2E4);
            if (tbl != NULL) {
                for (i = 0; i < 8; i++) {
                    if (tbl->e[i].unk0 == key) found = i;
                }
                if (found < 0) {
                    for (i = 0; i < 8; i++) {
                        if (tbl->e[i].unk0 == 0xFFFF || tbl->e[i].unk2 == 0) found = i;
                    }
                }
                if (found >= 0) {
                    tbl->e[found].unk0 = key;
                    tbl->e[found].unk2 = val;
                    tbl->e[found].unk4 = 3;
                }
            }
        }
    }
    if (found >= 0) found = 1;
    else found = 0;
    return found;
}

extern void atel_actor_init_link_list_00151710(u8 **);
extern void atel_actor_init_target_table_00151770(u8 **);

void atel_actor_set_target_table_00151978(u8 **a, s32 b) {
    switch (**a) {
    case 5:
    case 6:
        *(s32 *)((u8 *)a + 0x2E4) = b;
        break;
    }
    atel_actor_init_link_list_00151710(a);
    atel_actor_init_target_table_00151770(a);
}

void atel_actor_init_request_nodes_001519C0(u8 *p) {
    s32 i;
    u8 *n;
    u8 *h;
    s32 t = **(u8 **)p;
    u8 *hd;
    if (t < 7) { if (t >= 5) { hd = p + 0x88;
    *(s32 *)(p + 0x2E4) = 0;
    n = p + 0x1C4;
    for (i = 7;
    i >= 0;
    i--) { h = *(u8 **)(p + 0x88);
    if (h) *(u8 **)(h + 4) = n;
    *(u8 **)(p + 0x88) = n;
    *(u8 **)n = h;
    *(u8 **)(n + 4) = hd;
    n += 0x18;
    } return;
    } } hd = p + 0x88;
    n = p + 0x3D8;
    for (i = 15;
    i >= 0;
    i--) { h = *(u8 **)(p + 0x88);
    if (h) *(u8 **)(h + 4) = n;
    *(u8 **)(p + 0x88) = n;
    *(u8 **)n = h;
    *(u8 **)(n + 4) = hd;
    n += 0x18;
    };
}

s32 ptr_add_c0_00151A50(s32 arg0) {
    return arg0 + 0xc0;
}

s32 atel_actor_get_c0_00151A58(void) {
    s32 r = ptr_add_c0_00151A50((s32)atel_get_actor_00148118());
    return r;
}

typedef struct {
    u16 h0;
    u16 h2;
    s32 w4;
    s32 w8;
    s32 wC;
} E_151A80;

typedef struct {
    u8 *x0;
    s32 x4;
    s32 x8;
    s32 xC[8];
    u16 x2C;
    u16 x2E;
    u8 x30[2];
    u8 x32;
    u8 x33;
    u32 f0 : 1;
    u32 f1 : 1;
    u32 f2 : 1;
    u32 f3 : 1;
    u32 f4 : 1;
    u32 f5 : 1;
    u32 f6 : 1;
    u32 f7 : 1;
    u32 f8 : 1;
    u32 f9 : 1;
    u32 f10 : 3;
    u32 f13 : 2;
    u32 f15 : 1;
    u32 f16 : 1;
    u32 f17 : 2;
    u32 f19 : 1;
    u32 f20 : 1;
    u32 f21 : 1;
    u32 f22 : 1;
    u32 f23 : 2;
    u32 f25 : 2;
    u32 f27 : 1;
    u32 f28 : 1;
    u32 f29 : 2;
    u32 f31 : 1;
    u32 g0 : 1;
    u32 g1 : 1;
    u32 g2 : 1;
    u32 g3 : 1;
    u32 g4 : 1;
    u32 g5 : 1;
    u32 g6 : 1;
    u32 g7 : 1;
    u32 g8 : 1;
    u32 g9 : 1;
    u32 g10 : 1;
    u32 g11 : 1;
    u32 g12 : 1;
    u32 g13 : 1;
    u32 g14 : 1;
    s32 x3C;
    u32 x40;
    s32 x44;
    s32 x48[4];
    s32 x58[10];
    s32 x80;
    s32 x84;
    s32 x88;
    s32 x8C;
    s32 x90;
    f32 x94;
    s32 x98;
    s32 x9C;
    u8 padA0[8];
    u16 xA8;
    u8 xAA;
    u8 xAB;
    u32 h0 : 16;
    u32 h16 : 4;
    u32 h20 : 4;
    u32 h24 : 8;
    u8 padB0[8];
    s32 xB8;
    s32 xBC;
    u8 padC0[4];
    u8 xC4[0xB04 - 0xC4];
    s32 xB04[4];
    s32 xB14;
    s32 xB18[4];
    s32 xB28[4];
    u16 xB38[4];
    s32 xB40[4];
    u8 padB50[4];
    u16 xB54;
    u16 xB56;
    E_151A80 e[4];
} P_151A80;

typedef struct {
    s32 w0;
    s32 w4;
    s32 w8;
    s32 wC;
    s32 w10;
    s32 w14;
    s32 w18;
    s32 w1C;
} A_151A80;

typedef struct {
    f32 x0;
    f32 x4;
    f32 x8;
    f32 xC;
    f32 x10;
    f32 x14;
    f32 x18;
    f32 x1C;
    f32 x20;
    f32 x24;
    u16 x28;
    u16 x2A;
    f32 x2C;
    f32 x30;
    f32 x34;
    f32 x38;
    f32 x3C;
    f32 x40;
    f32 x44;
    f32 x48;
    f32 x4C;
} R_151A80;
typedef union {
    s32 i;
    u16 h;
} U_151A80;
void atel_chr_init_level_work_00150538(u8 *, u8 *, s32);

void atel_create_actor_00151A80(s32 *st, s32 flag) {
    s32 id = st[1];
    u8 *d = (u8 *)st[5];
    s32 v7 = st[7];
    s32 v6 = st[6];
    s32 v2 = st[2];
    s32 v3 = st[3];
    s32 v4 = st[4];
    s32 on = st[0];
    P_151A80 *p = (P_151A80 *)atel_get_actor_00148118(id);
    s32 i;
    s32 j;
    u8 *e;
    R_151A80 *r;
    s32 t;
    s32 kind;
    A_151A80 a;
    s32 one;

    p->x4 = v6;
    p->x8 = v7;
    p->x0 = d;
    p->x2E = id;
    for (j = 7; j >= 0; j--) p->xC[j] = 0;
    if (on == 0) return;
    p->h16 = v2;
    p->h20 = v3;
    p->xB8 = 0;
    clear_word0_0014AD38(p->xC4);
    for (j = 3; j >= 0; j--) p->x48[j] = 0;
    for (j = 9; j >= 0; j--) p->x58[j] = 0;
    t = *p->x0;
    if (t < 7) {
        if (t >= 5) {
            for (i = 0; i < 2; i++) {
                u8 *g = atel_chr_get_level_context_00149F60((u8 *)p, i);
                *(u16 *)(g + 0x40) = v2;
                *(u16 *)(g + 0x3E) = v3;
                *(u16 *)(g + 0x3C) = v4;
                atel_actor_start_level_001505B8((u8 *)p, i);
            }
            goto done;
        }
    }
    for (i = 0; i < 9; i++) {
        e = atel_chr_get_level_context_00149F60((u8 *)p, i);
        *(u16 *)(e + 0x40) = v2;
        *(u16 *)(e + 0x3E) = v3;
        *(u16 *)(e + 0x3C) = v4;
        atel_actor_start_level_001505B8((u8 *)p, i);
        if (*p->x0 == 1) atel_chr_init_level_work_00150538((u8 *)p, e, i);
    }
done:
    ((void (*)(s32, f32))atel_actor_set_94_0014ADC8)(id, 1.0f);
    p->f1 = 1;
    p->f2 = 1;
    p->f3 = 1;
    p->f4 = 0;
    p->f5 = 0;
    p->f6 = 0;
    p->f7 = 0;
    p->f8 = 0;
    p->f0 = 0;
    p->f9 = 0;
    p->f19 = 0;
    p->f10 = 1;
    p->f13 = 0;
    p->f15 = 0;
    p->f16 = 0;
    p->f17 = 3;
    p->f20 = 0;
    p->f21 = 0;
    p->g0 = 0;
    p->g1 = 0;
    p->g2 = 0;
    p->g3 = 0;
    p->g4 = 0;
    p->g5 = 1;
    p->g6 = 0;
    p->g7 = 0;
    p->g8 = 0;
    p->g9 = 0;
    p->g10 = 0;
    p->g11 = 0;
    p->g12 = 0;
    p->g13 = 0;
    p->g14 = 0;
    p->x33 = 0;
    p->x32 = 0;
    p->x84 = 0;
    p->x80 = 0;
    p->x8C = 0;
    p->x88 = 0;
    p->x90 = 0;
    p->xBC = 0;
    if (*(u16 *)(D_004B0D18 + 0x1A) < 2) p->f22 = 0;
    else p->f22 = 1;
    p->f23 = 0;
    p->f25 = 0;
    p->f27 = 1;
    p->f28 = 0;
    p->f29 = 0;
    p->f31 = 0;
    ((u8 *)p)[0xAF] = 0xF;
    p->x40 = -1;
    p->x94 = 1.0f;
    p->x44 = 0;
    p->xAA = 0;
    p->xA8 = 0;
    p->x9C = 0;
    p->x98 = 0;
    p->x3C = 0;
    ((u8 *)p)[0xAD] = 0;
    kind = *p->x0;
    r = (R_151A80 *)atel_actor_get_position_00147BA0((u8 *)p);
    switch (kind) {
    case 4:
        p->f7 = 1;
        break;
    case 1:
        {
        s32 *w4 = &p->e[0].w4;
        s32 *w8 = &p->e[0].w8;
        s32 *wC = &p->e[0].wC;
        u8 *q3 = (u8 *)p;
        u16 *q2 = p->xB38;
        s32 *q1 = p->xB28;
        s32 *q0 = p->xB18;
        j = 3;
    lp:
            one = 1;
            *q0 = 0;
            *q1 = 0;
            do { q0++; } while (0);
            q1++;
            *q2 = 0;
            q2++;
            ((U_151A80 *)(q3 + 0xB40))->i = one;
            j--;
            q3 += 4;
            if (j >= 0) goto lp;
        p->xB54 = 0;
        p->f7 = 1;
        for (j = 0; j < 4; j++) {
            w4[j * 4] = 0;
            w8[j * 4] = 0;
            p->e[j].h0 = 0;
            p->e[j].h2 = 0;
            wC[j * 4] = 0;
        }
        }
    case 2:
    case 3:
    case 5:
    case 6:
        r->x28 = 0xFFFF;
        r->x0 = 0;
        r->x4 = 0;
        r->x8 = 0;
        r->xC = 0;
        r->x1C = 0;
        r->x10 = 0;
        r->x14 = 0;
        r->x18 = 0;
        r->x2C = -1.0f;
        r->x20 = 0;
        r->x24 = 0;
        r->x34 = 0;
        r->x30 = 0;
        r->x38 = 0;
        r->x3C = 1.0471976f;
        r->x4C = 1.0471976f;
        if (kind == 1) {
            r->x44 = 1.0f;
            r->x40 = 2.0f;
            r->x48 = 1.5f;
            r->x1C = 5.0f;
            p->xB56 = 10;
            for (j = 3; j >= 0; j--) p->xB04[j] = 0;
            p->xB14 = 0;
        } else {
            r->x1C = -1.0f;
            r->x48 = 1.0f;
            r->x40 = 0;
            r->x44 = 0;
        }
        break;
    }
    switch (*d) {
    case 1:
        p->xAB = 0xF7;
        break;
    case 4:
        p->xAB = 0;
        break;
    case 2:
    case 3:
    case 5:
    case 6:
        p->xAB = 0xFF;
        break;
    }
    atel_actor_init_request_nodes_001519C0((u8 *)p);
    if (flag) atel_actor_clear_variables_00151558((u8 *)p);
    {
    u8 *h = atel_chr_get_level_context_00149F60((u8 *)p, 0);
    a.w0 = 0xFFFF;
    a.w14 = *(u16 *)(h + 0x40);
    a.w18 = *(u16 *)(h + 0x3E);
    a.w1C = *(u16 *)(h + 0x3C);
    a.wC = 7;
    a.w4 = id;
    a.w8 = 0;
    a.w10 = 0;
    atel_request_post_0014FD28((s32 *)&a);
    a.wC = 0;
    a.w10 = 1;
    atel_request_post_0014FD28((s32 *)&a);
    }
    atel_actor_start_next_request_00150038(id, 10);
}

s32 atel_calc_actors_data_size_00152118(void *a) {
    s32 s = 0;
    s32 i = 0;
    s32 n = atel_hdr_get_36_00148780(a);
    for (; i < n; i++) s += (*(s32 *)((u8 *)atel_hdr_get_offset_ptr_001487C8(a, i) + 0x10) + 0xF) / 16 * 16;
    return s;
}

typedef struct {
    s32 x0;
    s32 x4;
    s32 x8;
} Entry_001521B0;

typedef struct {
    s32 count;
    Entry_001521B0 e[1];
} List_001521B0;

typedef struct {
    u8 pad[0xC];
    s32 v[8];
} Out_001521B0;

void atel_actor_set_array_from_list_001521B0(s32 a, List_001521B0 *list) {
    if (list) {
        u8 *p = atel_get_actor_00148118(a);
        s32 i = list->count - 1;
        i = i < 0 ? 0 : (i < 8 ? i : 7);
        for (; i >= 0; i--) {
            ((Out_001521B0 *)p)->v[i] = list->e[i].x0;
        }
    }
}

void atel_context_clear_active_00152240(s32 arg0) {
    u8 *p = atel_context_by_index_00147A90(arg0);
    s32 v = *(s32 *)p & ~1;
    *(s32 *)(p + 0x48) = 0;
    *(s32 *)p = v;
}

extern u8 *D_004B0D18_x;
void atel_set_player_actor_00152270(s32 a) {
    *(u16 *)((u8 *)D_004B0D18 + 0xA) = a;
    if (a != 0xFFFF) {
        f32 *v = (f32 *)atel_actor_get_position_00147BA0((u8 *)atel_get_actor_00148118(a));
        f32 x = v[0], y = v[1], z = v[2];
        u8 *p = (u8 *)D_004B0D18;
        *(f32 *)(p + 0x228) = x;
        *(f32 *)(p + 0x218) = x;
        *(f32 *)(p + 0x22C) = y;
        *(f32 *)(p + 0x21C) = y;
        *(f32 *)(p + 0x230) = z;
        *(f32 *)(p + 0x220) = z;
    }
}

void atel_window_page_init_001522D8(s32 a) {
    s32 r = atel_get_window_page_00146170();
    s32 i;
    u8 *p;
    atel_set_window_page_00146180(a);
    for (i = 0;
    i < 8;
    i++) { p = atel_get_window_00148070(i);
    *(s16 *)(p + 0) = 0;
    *(s16 *)(p + 2) = 0;
    *(s16 *)(p + 4) = 0x200;
    *(s16 *)(p + 6) = 0x1A0;
    *(s32 *)(p + 0x10) = 0x50000080;
    *(s32 *)(p + 0x28) = 0;
    *(u8 **)(p + 8) = D_0035CD90;
    *(s16 *)(p + 0x14) = 0;
    *(s16 *)(p + 0x16) = 0;
    p[0x1C] = 0;
    p[0x1D] = 0;
    p[0x1E] = 0;
    p[0x1F] = 0;
    } atel_set_window_page_00146180(r);
}

void atel_window_init_all_00152398(void) {
    s32 i;
    for (i = 0;
    i < 2;
    i++) atel_window_page_init_001522D8(i);
}

u16 atel_window_get_type_001523D0(s32 arg0) {
    return *(u16 *)((u8 *)atel_get_window_00148070(arg0) + 0x14);
}

typedef struct {
    union {
        u32 flags;
        struct {
            u32 b0 : 1;
            u32 b1 : 1;
            u32 b2 : 8;
            u32 b10 : 1;
            u32 b11 : 1;
            u32 b12 : 16;
            u32 b28 : 1;
            u32 b29 : 2;
            u32 b31 : 1;
        } f;
    } u;
    u8 pad4[0x16];
    u16 x1A;
    u8 pad1C[0x1CE];
    u8 x1EA;
} State1523F0;

void atel_window_update_all_001523F0(void) {
    s32 i;
    s32 found = 0;
    s32 changed = 0;
    s32 flag = 0;
    u8 *p;

    for (i = 0; i < 8; i++) {
        p = atel_get_window_00148070(i);
        *(u16 *)(p + 0x14) = meswin_get_anim_state_0021CCD8(i);
        if (*(u16 *)(p + 0x14) == 4) *(u16 *)(p + 0x14) = 0;
        if (*(u16 *)(p + 0x14) != 0 && (p[0x1D] & 2)) flag = 1;
        if (*(u16 *)(p + 0x14) == 2 && (p[0x1D] & 0x32)) found = i;
    }
    if ((*(State1523F0 **)&D_004B0D18)->x1A == 0) {
        if ((*(State1523F0 **)&D_004B0D18)->x1EA != 0 && !atel_get_flag_4B3123_0015E7C0() && !atel_get_window_page_00146170() && !atel_is_battle_active_or_flag_001460B0()) {
            State1523F0 *s = (*(State1523F0 **)&D_004B0D18);
            s32 n = s->x1EA;
            n--;
            if (n == 0) {
                s->u.f.b31 = 0;
                changed = 1;
            }
            if (n <= -1) n = 0;
            s->x1EA = n;
        }
        if ((*(State1523F0 **)&D_004B0D18)->u.f.b10 != flag) {
            if (!((*(State1523F0 **)&D_004B0D18)->u.flags & 0x800)) (*(State1523F0 **)&D_004B0D18)->u.f.b10 = 0;
            else (*(State1523F0 **)&D_004B0D18)->u.f.b10 = flag;
            changed = 1;
        }
        if (changed) atel_player_control_refresh_keep_flag_00152F10();
        (*(State1523F0 **)&D_004B0D18)->u.f.b28 = !(*(State1523F0 **)&D_004B0D18)->u.f.b1 || (*(State1523F0 **)&D_004B0D18)->u.f.b10;
    }
    meswin_set_focus_00218CE0(found);
}

s32 atel_window_get_busy_state_001525D8(void) {
    s32 i;
    for (i = 0; i < 8; i++) { u8 *e = atel_get_window_00148070(i);
    if ((u32)(*(u16 *)(e + 0x14) - 1) < 2) { if (e[0x1D] & 0x22) return 2;
    if (*(u16 *)(e + 0x16)) return 1;
    if (e[0x1D] & 0x10) return 1;
    } } return 0;
}

void atel_set_context_44_00152650(s32 arg0) {
    *(s32 *)(D_004B0D18 + 0x44) = arg0;
}

typedef struct {
    u32 b0 : 1;
    u32 b1 : 1;
    u32 b2 : 1;
    u32 b3 : 1;
    u32 b4 : 1;
    u32 b5 : 1;
    u32 b6 : 1;
    u32 b7 : 1;
    u32 b8 : 1;
    u32 b9 : 1;
    u32 b10 : 1;
    u32 b11 : 1;
    u32 b12 : 1;
    u32 b13 : 1;
    u32 b14 : 1;
    u32 b15 : 1;
    u32 b16 : 1;
    u32 b17 : 1;
    u32 b18 : 1;
    u32 b19 : 1;
    u32 b20 : 1;
    u32 b21 : 1;
    u32 b22 : 1;
    u32 b23 : 1;
    u32 b24 : 2;
    u32 b26 : 1;
    u32 b27 : 1;
    u32 b28 : 1;
    u32 b29 : 1;
    u32 b30 : 1;
    u32 b31 : 1;
} W152660;

typedef struct {
    u32 b0 : 1;
    u32 b1 : 1;
    u32 b2 : 1;
    u32 b3 : 1;
    u32 b4 : 1;
    u32 b5 : 1;
    u32 b6 : 1;
    u32 b7 : 1;
} G152660;

typedef struct { u8 a; u8 b; u8 pad[6]; } E152660A;
typedef struct { s32 a; s32 pad; } E152660B;

typedef struct {
    W152660 f;
    s16 x4;
    s16 x6;
    u8 x8;
    u8 pad9[0x1];
    u16 xA;
    u16 xC;
    u8 padE[0x2];
    s16 x10;
    u16 x12;
    s16 x14;
    s16 x16;
    s16 x18;
    s16 x1A;
    s32 x1C;
    s32 x20;
    s32 x24;
    s32 x28;
    s32 x2C;
    s32 x30;
    s32 x34;
    u8 pad38[0xC];
    s32 x44;
    void * x48;
    s32 x4C;
    void * x50;
    s32 x54;
    s32 x58;
    s32 x5C;
    s32 x60;
    u8 pad64[0x40];
    E152660A xA4[32];
    E152660B x1A4[8];
    u8 x1E4;
    u8 pad1E5[0x2];
    u8 x1E7;
    u16 x1E8;
    u8 x1EA;
    u8 pad1EB[0x1];
    s32 x1EC;
    s32 x1F0;
    s32 x1F4;
    s32 x1F8;
    s32 x1FC;
    s32 x200;
    s32 x204;
    s32 x208;
    s32 x20C;
    G152660 g;
    s32 x214;
    s32 x218;
    s32 x21C;
    s32 x220;
    f32 x224;
    s32 x228;
    s32 x22C;
    s32 x230;
    f32 x234;
} S152660;

u8 *atel_context_init_00152660(s32 a, void *b, s32 c, s32 d) {
    S152660 *p = (S152660 *)atel_context_by_index_00147A90(a);
    s32 i;
    p->f.b0 = 0;
    p->f.b2 = 0;
    p->f.b3 = 0;
    p->f.b7 = 1;
    p->f.b21 = 0;
    p->f.b4 = 0;
    p->f.b8 = 0;
    p->f.b9 = 0;
    p->f.b14 = 0;
    p->f.b15 = 1;
    p->f.b10 = 0;
    p->f.b26 = 0;
    p->f.b31 = 0;
    p->f.b11 = 1;
    p->f.b24 = 0;
    p->f.b22 = 1;
    p->f.b1 = 0;
    p->f.b5 = 0;
    p->f.b6 = 0;
    p->f.b12 = 1;
    p->f.b13 = 0;
    p->f.b16 = 0;
    p->f.b17 = 0;
    p->f.b18 = 0;
    p->f.b19 = 1;
    p->f.b23 = 1;
    p->f.b27 = 0;
    p->g.b0 = 1;
    p->g.b1 = 0;
    p->g.b2 = 0;
    p->g.b3 = 1;
    p->g.b4 = 0;
    p->g.b5 = 0;
    p->x1C = c;
    p->x24 = d;
    p->x50 = (void*)atel_init_all_actors_00149760;
    p->x4 = 4;
    p->x6 = 2;
    p->x1E7 = 0xFF;
    p->x20C = 0;
    p->x20 = 0;
    p->x28 = 0;
    p->x2C = 0;
    p->x30 = 0;
    p->x4C = 0;
    p->x58 = 0;
    p->x5C = 0;
    p->x60 = 0;
    p->x34 = 0;
    p->x1A = a;
    p->x44 = 0;
    p->x1EA = 0;
    p->x200 = 0;
    p->x204 = 0;
    p->x1F8 = 0;
    p->x1FC = 0;
    p->x1F4 = 0;
    p->x54 = 0;
    p->x8 = 0;
    p->xA = 0xFFFF;
    p->x48 = b;
    p->x228 = 0;
    p->x22C = 0;
    p->x230 = 0;
    p->x234 = 1.0f;
    p->x224 = 1.0f;
    p->x1E8 = 0xFFFF;
    p->f.b28 = 1;
    p->f.b29 = 1;
    p->f.b30 = 0;
    p->g.b6 = 1;
    p->x214 = -1;
    p->x218 = 0;
    p->x21C = 0;
    p->x220 = 0;
    p->x1E4 = 0;
    p->x1EC = 0;
    p->x1F0 = 0;
    p->x208 = 0;
    if (b) {
        p->xC = atel_hdr_get_36_00148780(b);
        p->x10 = atel_hdr_get_34_001487C0(b);
        p->x12 = p->xC;
        p->x14 = atel_hdr_get_14_00148788(b);
        p->x18 = atel_hdr_get_1c_00148790(b);
        p->x16 = atel_hdr_get_16_00148798(b);
    } else {
        p->xC = 0;
        p->x10 = 0;
        p->x12 = 0;
        p->x14 = 0;
        p->x18 = 0;
        p->x16 = 0;
    }
    ((void (*)(s32))atel_clear_watch_slots_001514C8)(a);
    {
        E152660B *q = p->x1A4;
        u8 *r = (u8 *)p;
        for (i = 0; i < 32; i++) {
            r[0xA4] = 0;
            r[0xA5] = 0;
            r += 8;
        }
        for (i = 0; i < 8; i++) q[i].a = 0;
    }
    atel_clear_actor_cache_00148108();
    return (u8 *)p;
}

void atel_context_activate_00152978(s32 a) {
    u8 *p = atel_context_by_index_00147A90(a);
    *(s32 *)p |= 1;
    if (!*(s32 *)(p + 0x1C)) atel_record_error_00148040(0, 8);
    if (!*(void **)(p + 0x20)) *(void **)(p + 0x20) = atel_get_actor_00148118;
    if (!*(s32 *)(p + 0x2C)) *(s32 *)(p + 0x2C) = (s32)tk_get_work_00130A40() + 0x1EC;
    if (!*(void **)(p + 0x4C)) *(void **)(p + 0x4C) = atel_step_event_single_00149EB8;
    if (!*(void **)(p + 0x58)) *(void **)(p + 0x58) = atel_chr_sync_model_position_0014DC60;
    if (!*(void **)(p + 0x5C)) *(void **)(p + 0x5C) = atel_trigger_update_0014DD80;
    if (!*(void **)(p + 0x60)) *(void **)(p + 0x60) = return_one_0014DF10;
}

void atel_context_deactivate_00152A50(s32 a) {
    u8 *p;
    atel_clear_actor_cache_00148108();
    p = atel_context_by_index_00147A90(a);
    *(s32 *)(p + 0x1F4) = 0;
    *(s32 *)p &= ~1;
}

s32 atel_context_is_active_00152A90(s32 arg0) {
    return *atel_context_by_index_00147A90(arg0) & 1;
}

extern char D_0047CA88[];
typedef struct S_00152AB8 { u32 a : 5; u32 f5 : 1; u32 d : 26; } S_00152AB8;

void atel_player_control_off_00152AB8(void) {
    s32 n;
    s32 i;
    pad_set_controlled_chr_0011D2D0(0);
    n = atel_get_actor_count_001480D0((void *)D_004B0D18);
    for (i = 0; i < n; i++) {
        if (atel_actor_get_type_001503F0(i) == 1) {
            u8 *o = atel_get_actor_00148118(i);
            u8 *q = atel_actor_get_position_00147BA0(o);
            if (o[0xAA] == 1) {
                if (*(u32 *)(o + 0x34) & 0x20) {
                    ((S_00152AB8 *)(o + 0x34))->f5 = 0;
                    *(f32 *)(q + 0xC) = 0.0f;
                    if (*(s32 *)(o + 0x9C) != 0) {
                        u8 *p;
                        u8 save;
                        s32 j;
                        j = 0;
                        chr_set_speed_00117160(*(u8 **)(o + 0x9C), *(f32 *)(q + 0xC));
                        p = o + 0x864;
                        q = atel_actor_get_position_00147BA0(o);
                        chr_set_direction_immediate_001178F8(*(u8 **)(o + 0x9C), *(f32 *)(q + 0x20));
                        *(f32 *)(q + 0x34) = *(f32 *)(q + 0x20);
                        save = o[0x32];
                        for (; j < 7; j++) {
                            o[0x32] = j;
                            atel_chr_release_turn_work_00149360(o, -1);
                            atel_chr_release_move_work_00149278(o, -1);
                            *(f32 *)(p + 0x24) = *(f32 *)(p + 0x30) = chr_get_direction_wrapped_00117518(*(s32 *)(o + 0x9C));
                            *(f32 *)(p + 0x28) = *(f32 *)(p + 0x34) = chr_get_direction_wrapped_00117518(*(s32 *)(o + 0x9C));
                            *(s32 *)(p + 0x4) = 0;
                            *(f32 *)(p + 0x10) = 0.0f;
                            *(f32 *)(p + 0xC) = 0.0f;
                            p += 0x48;
                        }
                        o[0x32] = save;
                    }
                }
            }
        }
    }
    printf(D_0047CA88);
    *(s32 *)D_004B0D18 &= ~2;
}

typedef struct S_00152C60 { u32 a : 5; u32 f5 : 1; u32 d : 26; } S_00152C60;

void atel_player_control_on_00152C60(void) {
    s32 n = atel_get_actor_count_001480D0((void *)D_004B0D18);
    s32 found = 0;
    s32 i;
    if (!(*(u32 *)D_004B0D18 & 0x84000400)) {
        for (i = 0; i < n; i++) {
            if (atel_actor_get_type_001503F0(i) == 1) {
                u8 *o = atel_get_actor_00148118(i);
                s32 b;
                u32 x;
                if (*(u32 *)D_004B0D18 & 0x20) {
                    x = *(u32 *)(o + 0x34);
                    b = (x >> 19) & 1;
                } else {
                    x = *(u32 *)(o + 0x34);
                    b = (x >> 9) & 1;
                }
                if (o[0xAA] == 1 && *(u32 *)(o + 0x40) != 0xFFFFFFFF) {
                    if (b) {
                        ((S_00152C60 *)(o + 0x34))->f5 = 1;
                        if (*(u16 *)(o + 0x2E) == *(u16 *)((u8 *)D_004B0D18 + 0xA)) {
                            if (*(s32 *)(o + 0x9C) != 0) {
                                u8 *p;
                                u8 save;
                                u8 *q;
                                s32 j;
                                found = 1;
                                j = 0;
                                q = atel_actor_get_position_00147BA0(o);
                                p = o + 0x864;
                                *(f32 *)(q + 0x20) = chr_get_direction_wrapped_00117518(*(s32 *)(o + 0x9C));
                                chr_stop_motion_sequence_00117AB8(*(u8 **)(o + 0x9C));
                                chr_set_flag_1A8_bit42_001179C8(*(u8 **)(o + 0x9C), 0);
                                chr_set_direction_immediate_001178F8(*(u8 **)(o + 0x9C), *(f32 *)(q + 0x20));
                                chr_set_direction_001176E8(*(s32 *)(o + 0x9C), *(f32 *)(q + 0x20));
                                pad_set_controlled_chr_0011D2D0(*(s32 *)(o + 0x9C));
                                chr_set_direction_immediate_001178F8(*(u8 **)(o + 0x9C), *(f32 *)(q + 0x20));
                                chr_set_direction_001176E8(*(s32 *)(o + 0x9C), *(f32 *)(q + 0x20));
                                chr_stop_motion_sequence_00117AB8(*(u8 **)(o + 0x9C));
                                save = o[0x32];
                                q = atel_actor_get_position_00147BA0(o);
                                for (; j < 7; j++) {
                                    o[0x32] = j;
                                    atel_chr_release_turn_work_00149360(o, -1);
                                    atel_chr_release_move_work_00149278(o, -1);
                                    *(s32 *)(p + 0x4) = 0;
                                    *(f32 *)(q + 0x30) = *(f32 *)(p + 0x24) = *(f32 *)(p + 0x30) = *(f32 *)(q + 0x20);
                                    *(f32 *)(q + 0x30) = *(f32 *)(p + 0x28) = *(f32 *)(p + 0x34) = *(f32 *)(q + 0x20);
                                    *(f32 *)(p + 0x10) = 0.0f;
                                    *(f32 *)(p + 0xC) = 0.0f;
                                    p += 0x48;
                                }
                                o[0x32] = save;
                            }
                        }
                    }
                }
            }
        }
    }
    if (!found) pad_set_controlled_chr_0011D2D0(0);
    *(u32 *)D_004B0D18 |= 2;
}

void atel_player_control_refresh_00152EA0(s32 arg0) {
    s32 f = (*(s32 *)D_004B0D18 & 0x22) != 0;
    atel_player_control_off_00152AB8();
    if (!(*(u32 *)D_004B0D18 & 0x84000400) && f) atel_player_control_on_00152C60();
}

void atel_player_control_refresh_keep_flag_00152F10(void) {
    s32 b = (*(u32 *)D_004B0D18 >> 1) & 1;
    ((void (*)())atel_player_control_refresh_00152EA0)();
    *(s32 *)D_004B0D18 = (*(s32 *)D_004B0D18 & ~2) | (b << 1);
}

s32 atel_chr_set_flag34_200_00152F68(u8 *arg0, s32 arg1) {
    if (arg1 != 0) *(s32 *)(arg0 + 0x34) |= 0x200;
    else *(s32 *)(arg0 + 0x34) &= ~0x200;
    return (*(u32 *)(arg0 + 0x34) >> 9) & 1;
}

s32 atel_chr_set_flag34_80000_00152F98(u8 *p, s32 b) {
    if (b) *(u32 *)(p + 0x34) |= 0x80000;
    else *(u32 *)(p + 0x34) &= ~0x80000;
    return (*(u32 *)(p + 0x34) >> 19) & 1;
}

s32 atel_get_player_actor_00152FD8(void) {
    u16 v = *(u16 *)(D_004B0D18 + 0xA);
    if (v == 0xFFFF) return -1;
    return v;
}

s32 atel_get_player_actor_ctx0_00152FF8(void) {
    s32 t = atel_select_context_00147AB8(0);
    s32 r = atel_get_player_actor_00152FD8();
    atel_set_context_00147AA8(t);
    return r;
}

u16 atel_get_actor_count_current_00153040(void) {
    atel_get_actor_count_001480D0((void *)D_004B0D18);
    return *(u16 *)(D_004B0D18 + 0xC);
}

s32 atel_get_remaining_actor_count_00153070(void) {
    u8 *p = (u8 *)D_004B0D18;
    s32 a = *(u16 *)(p + 0x14);
    s32 b = *(u16 *)(p + 0x16);
    s32 c = *(u16 *)(p + 0x18);
    return atel_get_actor_count_001480D0(p) - (a + c + b);
}

s32 atel_chr_get_id_001530C8(void *arg0) {
    return *(u16 *)((u8 *)arg0 + 0x2e);
}

s32 atel_chr_get_ae_low_001530D0(void *arg0) {
    return *(u16 *)((u8 *)arg0 + 0xAE) & 0xF;
}

s32 atel_chr_get_ac_nibble_001530E0(void *arg0) {
    return (*(u32 *)((u8 *)arg0 + 0xAC) >> 20) & 0xF;
}

void atel_push_pop_player_actor_001530F0(s32 a) {
    if (a >= 0) { s32 *p = (s32 *)D_004B0D18;
    if (!(*p & 0x40)) { *(u16 *)((u8 *)p + 0xE) = *(u16 *)((u8 *)p + 0xA);
    *p |= 0x40;
    } } else { s32 *p = (s32 *)D_004B0D18;
    if (*p & 0x40) { a = *(u16 *)((u8 *)p + 0xE);
    *p &= ~0x40;
    } else a = -1;
    } if (*(u16 *)((u8 *)D_004B0D18 + 0xA) != 0xFFFF) { atel_chr_set_flag34_80000_00152F98(atel_get_actor_00148118(*(u16 *)((u8 *)D_004B0D18 + 0xA)), 0);
    atel_player_control_refresh_keep_flag_00152F10();
    } if (a >= 0 && a != 0xFFFF) { atel_set_player_actor_00152270(a);
    atel_chr_set_flag34_80000_00152F98(atel_get_actor_00148118(a), 1);
    *(s32 *)D_004B0D18 |= 0x20;
    } else *(s32 *)D_004B0D18 &= ~0x20;
    atel_player_control_refresh_keep_flag_00152F10();
}

void atel_step_contexts_range_00153200(s32 a, s32 b) {
    s32 save = D_004B0D18;
    atel_update_pads_00147E48();
    for (; a < b; a++) { u8 *p;
    atel_select_context_00147AB8(a);
    p = (u8 *)D_004B0D18;
    D_004B0D20 = a;
    if (p[8] < 3) { if (*(s32 *)p & 1) { (*(void (**)(u8 *))(p + 0x4C))(p);
    if (*(s32 *)D_004B0D18 & 8) (*(s32 *)(D_004B0D18 + 0x1F4))++;
    } { u8 *q = (u8 *)D_004B0D18;
    if ((u32)(q[8] - 1) < 2) q[8] = 3;
    } } } D_004B0D18 = save;
    atel_window_update_all_001523F0();
}

void atel_step_contexts_main_001532F8(void) {
    atel_step_contexts_range_00153200(0, 6);
}

void atel_step_contexts_extra_00153308(void) {
    atel_step_contexts_range_00153200(6, 7);
}

void atel_context_call_hook_50_00153318(void) {
    s32 p = D_004B0D18;
    void (*fp)(s32) = *(void (**)(s32))(p + 0x50);
    if (fp != 0) fp(p);
}

void atel_release_resources_thunk_00153348(void) {
    atel_release_resources_0015DE58();
}

void atel_actor_set_data_tables_00153350(s32 a, s32 b, s32 c, s32 d) {
    s32 *e = (s32 *)((u8 *(*)(s32))atel_get_actor_00148118)(a);
    s32 i;
    s32 *q;
    s32 v = (s32)atel_hdr_get_offset_ptr_001487C8((void *)b, d);
    e[1] = b;
    e[2] = c;
    e[0] = v;
    q = e + 10;
    for (i = 7; i >= 0; i--) { *q = 0;
    q--;
    };
}

void atel_reset_map_change_request_001533D8(void) {
    *(s32 *)&D_004B0D38 = 0x10001;
}

typedef struct { s8 s[5]; } Str5_1533F0;
extern Str5_1533F0 D_0047CA98;
extern Str5_1533F0 D_0047CAA0;
extern s32 D_004B131C;
extern u8 D_00359B20[];
extern u8 D_00359D00[];
extern u8 D_0035C758[];
extern u8 D_0035E820[];
extern u8 D_0037BA58[];
extern u8 D_0035DE40[];
extern u8 D_0035D9C0[];
extern u8 D_0035F220[];
extern u8 D_0037A370[];
extern u8 D_0035D2C0[];
extern u8 D_0046C7F0[];
extern u8 D_0047CAA8[];
void atel_update_play_timers_00145E68(void);
void ffx_set_thread_handler_00313290(s32, void *);
void text_convert_to_codes_0015BE50(u8 *, u8 *);
void atel_slots_init_0015E738(void);
void snd3d_init_00143770(void);
s32 str_parse_number_0015B4A8(u8 *);

void atel_boot_init_001533F0(void) {
    u8 buf[0x400];
    Str5_1533F0 a;
    Str5_1533F0 b;
    s32 i;
    s32 v;

    meswin_reset_text_speeds_00145668();
    v = D_0048CEA1;
    if (v != 0) {
        a = D_0047CA98;
        b = D_0047CAA0;
        text_convert_single_byte_0015BF58((u8 *)&a, buf);
        text_convert_to_codes_0015BE50((u8 *)&b, buf);
    }
    mc_clear_load_file_pos_all_ports_002459A8();
    atel_set_shop_price_percent_00158E50(0x64);
    atel_set_effect_handles_00158EE0(-1, -1, -1, -1);
    atel_reset_menu_request_0015D798();
    atel_set_value_4B312C_0015C280(0xFF);
    atel_set_window_page_00146180(0);
    task_clear_all_lists_00142D98();
    atel_clear_actor_cache_00148108();
    sprite_reset_all_thunk_0015B2E0();
    map_section_request_reset_0015C188();
    atel_clear_flag_4B3123_0015E7A0();
    atel_set_pending_key_flags_00158F00(0, 0);
    atel_set_battle_map_override_00158D28(-1);
    atel_flags_clear_all_00145B48();
    atel_queue_reset_00145BB0();
    atel_set_turn_threshold_degrees_0015C0D0(179.0f);
    rumble_init_0015B690();
    atel_set_event_resource_ptr_0015C0B0(0);
    snd_set_current_song_0015C220(-1);
    movie_reset_0015C5E0();
    stub_00239FD0();
    atel_set_effect_module_load_state_00158A58(0);
    D_004B137C = 0;
    D_004B131C = 0;
    ffx_set_thread_handler_00313290(2, atel_update_play_timers_00145E68);
    v = 0x10001;
    *(s32 *)&D_004B0D38 = v;
    atel_set_byte_4B0D48_00146100(0);
    atel_set_callbacks_00146048(0, 0);
    for (i = 0; i < 0x10; i++) {
        atel_set_function_table_00159F70(i, 0);
    }
    atel_set_function_table_00159F70(1, D_00359B20);
    atel_set_function_table_00159F70(0, D_00359D00);
    atel_set_function_table_00159F70(0xC, D_0035C758);
    atel_set_function_table_00159F70(6, D_0035E820);
    atel_set_function_table_00159F70(9, D_0037BA58);
    atel_set_function_table_00159F70(5, D_0035DE40);
    atel_set_function_table_00159F70(4, D_0035D9C0);
    atel_set_function_table_00159F70(0xB, D_0035F220);
    atel_set_function_table_00159F70(7, D_0037A370);
    atel_set_function_table_00159F70(8, D_0035D2C0);
    atel_set_function_table_00159F70(0xE, D_0046C7F0);
    for (i = 0; i < 7; i++) {
        atel_context_clear_active_00152240(i);
        atel_select_context_00147AB8(i);
    }
    atel_select_context_00147AB8(0);
    atel_set_speed_scale_0014ADF0(1.0f);
    atel_slots_init_0015E738();
    snd3d_init_00143770();
    str_parse_number_0015B4A8(D_0047CAA8);
}

void save_clear_area_001536B0(void) {
    s32 i;
    u8 *p = (u8 *)tk_get_work_00130A40() + 0x11EB;
    for (i = 0xFFF;
    i >= 0;
    i--) { *p = 0;
    p--;
    } atel_entry_queue_reset_00156E98();
    atel_clear_entry_group_mask_00146110();
}

s32 atel_get_member_value_001536F8(s32 a, s32 b) {
    s32 r;
    switch (b) { case 1: r = return_zero_001D3CF0();
    break;
    case 0: default: r = return_zero_001D3CE8();
    break;
    } return r;
}

void atel_chr_release_effects_25bf08_00153738(u8 *p) {
    s32 i;
    u16 *q;
    u32 m = 0xFFFF7FFF;
    q = (u16 *)(p + 0xB58);
    for (i = 3;
    i >= 0;
    i--) { s32 v = *q & m;
    q += 8;
    if (v) pppFpResetStick(v);
    };
}

void pppFpSetStickChr(s32, s32, s32);
void pppFpSetStickMap(s32, s32);
void pppFpSetStickMapDObj(s32, s32);
void pppFpSetStickPos(s32, f32 *);

typedef struct {
    u16 flags;
    u16 arg;
    f32 x;
    f32 y;
    f32 z;
} Ent1537A0;

typedef struct {
    u8 pad0[0x9C];
    s32 x9C;
    u8 padA0[0xAA - 0xA0];
    u8 xAA;
    u8 padAB[0xB58 - 0xAB];
    Ent1537A0 ent[4];
} Chr1537A0;

void atel_chr_attach_effects_001537A0(Chr1537A0 *p) {
    s32 i;
    f32 v[4];
    for (i = 0; i < 4; i++) {
        s32 id = p->ent[i].flags & 0xFFFF7FFF;
        if (!id) continue;
        switch (p->xAA) {
        case 1:
            if (p->x9C) pppFpSetStickChr(id, p->x9C, p->ent[i].arg);
            break;
        case 5:
            pppFpSetStickMapDObj(id, p->ent[i].arg);
            break;
        case 4:
            pppFpSetStickMap(id, p->ent[i].arg);
            break;
        default:
            return;
        }
        if (p->ent[i].flags & 0x8000) {
            v[0] = p->ent[i].x;
            v[1] = p->ent[i].y;
            v[2] = p->ent[i].z;
            v[3] = 1.0f;
            pppFpSetStickPos(id, v);
        }
    }
}

void atel_chr_dispose_shadow_001538F0(u8 *p) {
    if ((*(u32 *)(p + 0x34) >> 29) & 2) chr_mgrp_load_event_001073B8(*(u16 *)(p + 0xA8), 2);
    if ((*(u32 *)(p + 0x34) >> 29) & 1) chr_mgrp_load_event_001073B8(*(u16 *)(p + 0xA8), 0);
}

typedef struct {
    u8 pad0[0xB18];
    u8 *objB18[4];
    u8 padB28[0xB38 - 0xB28];
    u16 idB38[4];
    u8 padB40[0xB54 - 0xB40];
    u16 maskB54;
} Chr153958;

void atel_chr_set_parts_visible_00153958(u8 *p, s32 b) {
    Chr153958 *c = (Chr153958 *)p;
    s32 i;
    u16 m = c->maskB54;
    for (i = 0; i < 4; i++) {
        if (((m >> i) & 1) && c->idB38[i] != 0xFF && c->objB18[i]) {
            chr_set_flag_19B_bit0_00118CA0(c->objB18[i], b);
            chr_exchange_byte_19E_00119DB8(c->objB18[i], 0);
            m = c->maskB54;
        }
    }
}

void atel_chr_hide_model_00153A10(u8 *p, s32 b, s32 c) {
    s32 o;
    u8 f;
    s32 k;
    if (*(s32 *)(p + 0x9C)) { atel_chr_dispose_shadow_001538F0(p);
    chr_copy_instance_state_00103DC8(*(s32 *)(p + 0x9C), *(s32 *)(p + 0xA4));
    o = *(s32 *)(p + 0x9C);
    f = p[0x33];
    if (o && (f & 0x40)) { chr_set_flag_19B_bit0_00118CA0(o, 1);
    atel_chr_set_parts_visible_00153958(p, 1);
    chr_exchange_byte_19E_00119DB8(*(s32 *)(p + 0x9C), 0);
    o = *(s32 *)(p + 0x9C);
    f = p[0x33];
    } p[0x33] = f & 0xBF;
    if (o && (*(s32 *)(p + 0x38) & 0x4000)) { printf(D_0047CAB0, *(u16 *)(p + 0x2E));
    chr_set_flag_19B_bit0_00118CA0(*(s32 *)(p + 0x9C), 0);
    atel_chr_set_parts_visible_00153958(p, 0);
    } *(s32 *)(p + 0x38) &= ~0x4000;
    if (c) { o = *(s32 *)(p + 0x9C);
    k = *(s32 *)(p + 0x40);
    if (o && k < 3) { if ((D_004B0D6C >> k) & 1) { chr_set_flag_19B_bit0_00118CA0(*(s32 *)(p + 0x9C), 0);
    atel_chr_set_parts_visible_00153958(p, 0);
    } else { chr_set_flag_19B_bit0_00118CA0(*(s32 *)(p + 0x9C), 1);
    atel_chr_set_parts_visible_00153958(p, 1);
    } } } if (!b) chr_stop_motion_sequence_00117AB8(*(s32 *)(p + 0x9C));
    };
}

void atel_set_all_actors_flag34_4_00153B78(void) {
    if (atel_context_is_active_00152A90(0)) { s32 i = 0;
    s32 h = atel_select_context_00147AB8(0);
    s32 n = atel_get_actor_count_001480D0((void *)atel_get_context_00147A80());
    if (n > 0) { do { *(u32 *)(atel_get_actor_00148118(i) + 0x34) |= 4;
    i++;
    } while (i < n);
    } atel_set_context_00147AA8(h);
    };
}

extern u8 D_0047CB08[];
extern u8 D_0047CB10[];
extern u8 D_0047CB18[];
void dbg_print_hex_fields_0015CA60(s32, s32, void *, s32);

s32 atel_task_change_map_music_00153C18(s32 *p) {
    s32 r = 0;
    s32 s;
    u8 *m;
    s32 t;
    if (return_zero_0021A6A8()) {
        t = ((s32 (*)(void))tk_dbg_get_snd_status_D54F080_0031AC50)();
        dbg_print_hex_fields_0015CA60(0x30, 0x140, D_0047CB08, t);
        t = tk_dbg_latch_new_snd_status_words_0031AC88();
        dbg_print_hex_fields_0015CA60(0x30, 0x14C, D_0047CB10, t);
        dbg_set_print_position_00220608(0x30, 0x128);
        ((void (*)(u8 *, s32))dbg_printf_002207C0)(D_0047CB18, *p);
    }
    s = *p;
again:
    switch (s) {
    case 0:
        *p = 1;
        break;
    case 1:
        m = mscd_get_env_00172340();
        if (!tk_snd_is_busy_wrapper_00317D18()) {
            if (!((s32 (*)(s32))*(void **)(m + 8))(1)) *p = 2;
        }
        break;
    case 2:
        atel_register_event_entries_all_00146F08(*(s32 *)(D_004B0D18 + 0x48), 0);
        *p = 3;
        break;
    case 3:
        atel_event_se_set_volume_00147250(0xF, 0x3F, 1);
        if (D_004B1388) *p = 4;
        else r = 1;
        break;
    case 4:
        if (tk_snd_get_current_music_00317880() != 0xD) {
            tk_snd_music_release_253e30_0031A740(0xD);
            tk_snd_music_stop_0031A788(0xD);
        }
        if (snd_get_current_song_0015C230() >= 0 && !(*(u32 *)&D_004B0D38 & 0x400) && snd_get_current_song_0015C230() != 0xE) {
            tk_snd_play_point_keep_0031A7F8();
            tk_snd_music_release_253e30_0031A740(snd_get_current_song_0015C230());
            tk_snd_music_stop_0031A788(snd_get_current_song_0015C230());
        }
        *p = 5;
        break;
    case 5:
        m = mscd_get_env_00172340();
        if (!tk_snd_is_busy_wrapper_00317D18()) {
            if (!((s32 (*)(s32))*(void **)(m + 8))(1)) {
                s = 6;
                goto again;
            }
        }
        break;
    case 6:
        m = tk_get_battle_music_file_buffer_001307F0();
        tk_snd_music_standby_0031A148((s32)m, tk_get_battle_music_file_size_00130800());
        *p = 7;
        break;
    case 7:
        if (!tk_snd_wait_status_0031A320(0)) *p = 8;
        break;
    case 8:
        if (tk_snd_get_current_music_00317880() == 0xE) {
            tk_snd_music_release_253e30_0031A740(0xE);
            tk_snd_play_point_clear_0031A818(0xE);
        }
        tk_snd_music_start_0031A340(0xE);
        *p = 9;
        break;
    case 9:
        r = 1;
        break;
    }
    return r;
}

void atel_task_add_music_load_00153EB0(void) {
    if (!(*(s32 *)&D_004B0D38 & 0x400)) D_004B1388 = 1;
    else D_004B1388 = 0;
    task_add_00142DD0(0, (s32)atel_task_change_map_music_00153C18, D_0047CB48);
}

void map_save_view_state_00184D50(void);
s32 chr_copy_first_to_end_00103D60(s32);
void atel_map_load_init_00153EF0(s32 unused) {
    s32 i;
    s32 j;
    s32 h;
    s32 n;
    u8 *p;
    u8 *o;
    u16 *q;
    u32 f;
    u32 g;

    tk_snd_set_voice_request_00317DA8(0);
    if (!btl_get_36B8D8_001BEF70()) {
        p = tk_get_work_00130A40();
        *(u32 *)&D_004B0D38 = g = (*(u32 *)&D_004B0D38 & 0xFFFEFFFF) | *(u32 *)(p + 0xE4);
    }
    i = 0;
    atel_task_add_music_load_00153EB0();
    rumble_set_enabled_mask_0015B628(1, 0);
    rumble_set_enabled_mask_0015B628(2, 0);
    rumble_set_enabled_mask_0015B628(3, 0);
    tk_snd_save_kick_masks_00318530();
    tk_snd_clear_kick_masks_003184D8();
    atel_set_effect_module_load_state_00158A58(0);
    map_save_view_state_00184D50();
    h = atel_select_context_00147AB8(0);
    n = atel_get_actor_count_001480D0((void *)atel_get_context_00147A80());
    for (; i < n; i++) {
        p = atel_get_actor_00148118(i);
        *(s32 *)(p + 0x34) &= ~4;
        if (*(s32 *)(p + 0x9C)) {
            p[0xAC] = chr_get_byte_1A0_00118338(*(s32 *)(p + 0x9C));
            p[0xB0] = chr_get_byte_19D_001196D0(*(u8 **)(p + 0x9C));
            *(s32 *)(p + 0xA4) = chr_copy_first_to_end_00103D60(*(s32 *)(p + 0x9C));
            if (*(s32 *)(p + 0x38) & 8) p[0x33] |= 0x80;
        }
    }
    for (i = 0; i < n; i++) {
        o = atel_get_actor_00148118(i);
        if (*(s32 *)(o + 0x9C) && *(u16 *)(o + 0xA8) == 0x5001) {
            q = (u16 *)(o + 0xB58);
            for (j = 0; j < 4; j++) {
                f = *q & 0xFFFF7FFF;
                if (f) ((void (*)(u32))pppFpIDdispOff)(f);
                q += 8;
            }
        }
    }
    g = *(u32 *)&D_004B0D18;
    *(u32 *)g |= 0x80000000;
    atel_set_context_00147AA8(h);
    atel_player_control_refresh_keep_flag_00152F10();
    atel_clear_context_flag_8000_001469E8();
}

extern char D_0047CB50[];
s32 rcbg_fp_guide_get_map_index_001AC530(void);

typedef struct {
    u8 pad0[0x33];
    u8 x33;
    union {
        s32 w;
        struct { u32 lo : 29; u32 mode : 2; u32 hi : 1; } b;
    } x34;
    s32 x38;
    u8 pad3C[0x9C - 0x3C];
    u8 *x9C;
    s32 xA0;
    u8 padA4[4];
    u16 xA8;
    u8 xAA;
    u8 padAB[0xB18 - 0xAB];
    s32 xB18[8];
    u16 xB38[4];
    u8 padB40[0x10];
    s32 xB50;
} Chr154110;

void atel_map_teardown_00154110(s32 unused) {
    s32 s;
    s32 h;
    s32 n;
    s32 i;
    s32 j;
    Chr154110 *p;

    tk_snd_set_se_muted_00317168(0);
    s = return_one_001BEF08();
    rcbg_fp_guide_save_state_001AC948();
    rcbg_fp_guide_set_visible_001AC3C8(0);
    D_004B0D68 = map_get_draw_mask_00183628();
    memset_lib((s32)D_004B0E20, 0, 0x100);
    pppFpSaveStat(D_004B0E20);
    dbg_save_and_print_lights_001456F8();
    atel_stub_call_31adc0_saved_reverb_00145928();
    D_004B0D58 = rcbg_fp_guide_get_map_index_001AC530();
    if (atel_context_is_active_00152A90(0)) {
        h = atel_select_context_00147AB8(0);
        n = atel_get_actor_count_001480D0((void *)atel_get_context_00147A80());
        tk_snd_voice_stop_00319490();
        for (i = 0; i < n; i++) {
            p = (Chr154110 *)atel_get_actor_00148118(i);
            p->x34.w &= ~4;
            if (p->xAA == 1) {
                printf(D_0047CB50, i, p->x33);
                if (p->x9C && !(p->x34.w & 0x400000)) {
                    chr_set_speed_00117160(p->x9C, 0.0f);
                }
                p->x33 &= ~4;
                p->x34.b.mode = 0;
                p->xB50 &= ~1;
                p->xA0 = 0;
                if (p->x9C) {
                    if (chr_mgrp_has_event_00107240(p->xA8, 0)) {
                        p->x34.b.mode |= 1;
                    }
                    if (chr_mgrp_has_event_00107240(p->xA8, 2)) {
                        p->x34.b.mode |= 2;
                    }
                    p->xA0 = chr_get_flag_19B_bit0_00118FA8(p->x9C);
                    if (p->x38 & 0x4000) {
                        p->xA0 = 0;
                    }
                    if (!(p->x38 & 0x2000)) {
                        chr_set_byte_19B_0011A0C0(p->x9C, 0);
                    }
                    p->x38 &= ~0x2000;
                    atel_chr_release_effects_25bf08_00153738((u8 *)p);
                }
                if (p->x9C && (p->x33 & 2)) {
                    if (!(p->x34.w & 0x400000)) {
                        if (chr_mgrp_has_event_00107240(p->xA8, 0)) {
                            chr_mgrp_remove_event_00107230(p->xA8, 0);
                        }
                        if (chr_mgrp_has_event_00107240(p->xA8, 2)) {
                            chr_mgrp_remove_event_00107230(p->xA8, 2);
                        }
                    }
                    p->x33 &= ~2;
                }
                if (p->x9C && (p->x33 & 0x10)) {
                    if (!(p->x34.w & 0x400000)) {
                        if (p->xB18[0]) {
                            atel_dispose_model_if_loaded_00158C80(p->xB18[0]);
                            if (s) {
                                Ch_DataDispose(p->xB38[0], 0);
                            }
                            p->xB18[0] = 0;
                        }
                    }
                    p->x33 &= ~0x10;
                }
                if (p->x9C && (p->x33 & 0x20)) {
                    if (!(p->x34.w & 0x400000)) {
                        if (p->xB18[1]) {
                            atel_dispose_model_if_loaded_00158C80(p->xB18[1]);
                            if (s) {
                                Ch_DataDispose(p->xB38[1], 0);
                            }
                            p->xB18[1] = 0;
                        }
                    }
                    p->x33 &= ~0x20;
                }
                if (p->x9C) {
                    /* never true for a u8: emits no code, but keeps the x9C test */
                    if (p->x33 & 0x100) {
                        if (!(p->x34.w & 0x400000)) {
                            chr_mgrp_remove_event_00107230(p->xA8, 0);
                        }
                        p->x33 &= ~0x100;
                    }
                }
                if (p->x9C) {
                    /* never true for a u8: emits no code, but keeps the x9C test */
                    if (p->x33 & 0x200) {
                        if (!(p->x34.w & 0x400000)) {
                            chr_mgrp_remove_event_00107230(p->xA8, 0);
                        }
                        p->x33 &= ~0x200;
                    }
                }
                if (p->x9C && (p->x33 & 1) && !(p->x34.w & 0x400000)) {
                    p->x33 &= ~1;
                    for (j = 0; j < 4; j++) {
                        if (p->xB18[j]) {
                            atel_dispose_model_if_loaded_00158C80(p->xB18[j]);
                            if (s) {
                                Ch_DataDispose(p->xB38[j], 0);
                            }
                            p->xB18[j] = 0;
                        }
                    }
                    atel_dispose_model_if_loaded_00158C80((s32)p->x9C);
                    if (s) {
                        Ch_DataDispose(p->xA8, 0);
                    }
                    p->x9C = 0;
                }
            }
        }
        atel_set_context_00147AA8(h);
    }
}

typedef struct {
    s32 id;
    u16 x;
    u16 y;
    s32 pad[2];
} Entry154598;

typedef struct {
    u32 count;
    Entry154598 e[1];
} List154598;

void atel_load_entry_by_id_00154598(s32 id) {
    u8 *h = *(u8 **)(D_004B0D18 + 0x48);
    List154598 *list;
    u32 i;

    if (h == 0) return;
    if (*(s32 *)(h + 0x24) == 0) return;
    list = (List154598 *)(h + *(s32 *)(h + 0x24));
    for (i = 0; i < list->count; i++) {
        if (list->e[i].id == id || save_get_e8_0015C578() != 0) {
            s32 x = list->e[i].x;
            atel_request_post_args_0014FD58(0xFFFF, x, 0, 8, list->e[i].y);
            atel_actor_start_next_request_00150038(x, -1);
        }
    }
}

void stub_00154668(void) {
}

extern u8 D_004AFD70;

s32 atel_task_sound_clear_00154670(s32 *a) {
    s32 r = 0;
    switch (*a) {
    case 0:
        *a = 1;
        break;
    case 1:
        if (tk_snd_is_busy_wrapper_00317D18() == 0) {
            if (atel_is_trans_flag_800_clear_00155A38()) {
                *a = 2;
            } else {
                if (tk_snd_get_current_music_00317880() >= 0) {
                    r = 1;
                    if (atel_is_trans_flags_zero_00155A50()) break;
                    goto send;
                }
            set:
                r = 1;
            }
        } else {
            D_004AFD70++;
        }
        break;
    case 2:
        if (snd_get_current_song_0015C230() >= 0) {
            tk_snd_music_read_0031A1C0(snd_get_current_song_0015C230());
        }
        *a = 3;
        break;
    case 3:
        if (tk_snd_wait_status_0031A320(0) == 0) {
            if (atel_is_trans_flag_20000_set_00155A08()) goto set;
            r = 1;
            if (atel_is_trans_flags_zero_00155A50()) break;
            if (snd_get_current_song_0015C230() >= 0) {
                tk_snd_music_cross_start_0031A5D8(snd_get_current_song_0015C230(), 0x78);
            } else {
            send:
                r = 1;
                tk_snd_music_fadeout_start_0031A4A8(tk_snd_get_current_music_00317880(), 0x78);
            }
        }
        break;
    }
    return r;
}

s32 atel_task_sound_register_001547E8(s32 *a) {
    s32 r = 0;
    s32 s = atel_select_context_00147AB8(0);
    s32 k;
    switch (*a) {
    case 0:
        D_004B0D24 = 0;
        *a = 1;
    case 1:
        if (((s32 (*)(u32))snd_transfer_status_00292830)(0xFFFFFFFF) == 0) *a = 4;
        break;
    case 2:
        if (tk_snd_is_busy_wrapper_00317D18() == 0) *a = 3;
        break;
    case 3:
        if (tk_snd_is_busy_wrapper_00317D18() == 0) *a = 4;
        break;
    case 4:
        while (D_004B0D24 < 7) {
            s32 m = atel_get_entry_group_mask_or_1_00146160();
            k = D_004B0D24++;
            if ((m >> k) & 1) {
                atel_load_entry_data_00156D18(*(s32 *)(D_004B0D18 + 0x48), *(s32 *)(D_004B0D18 + 0x204), 0, k, 1);
                *a = 2;
                goto end;
            }
        }
        *a = 5;
        break;
    case 5:
        if (tk_snd_is_busy_00317CE0() == 0) *a = 6;
        break;
    case 6:
        atel_load_entry_resources_00147078(*(s32 *)(D_004B0D18 + 0x48), 0);
        r = 1;
        break;
    }
    end:
    atel_set_context_00147AA8(s);
    return r;
}

void atel_task_add_sndclr_00154960(void) {
    task_add_00142DD0(0, (s32)atel_task_sound_clear_00154670, D_0047CB90);
}

void atel_task_add_sndreg_00154978(void) {
    task_add_00142DD0(0, (s32)atel_task_sound_register_001547E8, D_0047CB98);
}

s32 atel_task_map_register_00154990(s32 *a0) {
    s32 r = 0;
    s32 s = atel_select_context_00147AB8(0);
    switch (*a0) {
    case 0:
        map_load_sub_dir13_00182DC8(tk_work_get_map_id_00130EB0());
        *a0 = 1;
        break;
    case 1:
        if (!(map_get_flags_001839D8() & 0x40)) {
            ((void (*)(s32))FlushCache)(0);
            *a0 = 2;
        }
        break;
    case 2: {
        s32 t = tk_work_get_map_id_00130EB0();
        map_load_main_dir13_00182E08(t, tk_work_get_map_sub_id_00130ED0());
        *a0 = 3;
        break;
    }
    case 3:
        if (!(map_get_flags_001839D8() & 0x20)) {
            *a0 = 4;
        }
        break;
    case 4:
        map_restore_view_state_00184F28();
        ((void (*)(s32))FlushCache)(0);
        rcbg_fp_guide_select_map_001AC4C0(D_004B0D58);
        ((s32 (*)(void *))pppFpLoadStat)(D_004B0E20);
        *a0 = 5;
    case 5:
        r = 1;
        map_section_stop_0015C130();
        map_set_draw_mask_00183610(D_004B0D68);
        atel_set_context_flag_8000_00146A40();
        rcbg_fp_guide_restore_state_001AC968();
        break;
    }
    atel_set_context_00147AA8(s);
    return r;
}

void atel_task_add_mapreg_00154AE8(s32 a0) {
    if (a0 != tk_work_get_map_id_00130EB0()) { task_add_00142DD0(0, (s32)atel_task_map_register_00154990, D_0047CBB8);
    return;
    } map_restore_view_state_00184F28();
    map_section_set_pending_b_0015C170(tk_work_get_map_sub_id_00130ED0());
    rcbg_fp_guide_select_map_001AC4C0(D_004B0D58);
    ((s32 (*)(void *))pppFpLoadStat)(D_004B0E20);
    map_set_draw_mask_00183610(D_004B0D68);
    atel_set_context_flag_8000_00146A40();
    rcbg_fp_guide_restore_state_001AC968();
}

typedef struct {
    u8 pad0[0x2E];
    u16 x2E;
    u8 pad30[2];
    u8 x32;
    u8 x33;
    u8 pad34[4];
    u32 b0 : 1;
    u32 b1 : 1;
    u32 b2 : 1;
    u32 b3 : 1;
    u32 b4 : 4;
    u32 b8 : 1;
    u32 b9 : 23;
    u8 pad3C[4];
    s32 x40;
    u8 pad44[0x9C - 0x44];
    u8 *x9C;
    u8 padA0[8];
    u16 xA8;
    u8 xAA;
    u8 padAB[4];
    u8 xAF;
    u8 padB0[0xB50 - 0xB0];
    u32 xB50;
} Chr154B78;

extern void atel_chr_attach_effects_001537A0();

void atel_chr_register_model_00154B78(Chr154B78 *e, s32 flag) {
    u32 f = *(u32 *)((u8 *)e + 0x38);
    s32 a = (f >> 2) & 1;
    s32 c = (f >> 8) & 1;
    s32 b = (f >> 3) & 1;
    f32 *p;
    u8 *q;

    e->b2 = 0;
    e->b3 = 0;
    e->b8 = 0;
    p = (f32 *)atel_actor_get_position_00147BA0((u8 *)e);
    if (flag && (u32)(*(u8 *)&D_004B0D3C - 3) < 2 && e->x40 == D_004B0D44) return;
    if (a && e->xAA == 1 && e->x9C != 0) {
        chr_get_position_00117068(e->x9C, p, p + 1, p + 2);
        atel_chr_sync_angle_20_0014BE08((u8 *)e);
        p[13] = p[8];
    }
    atel_chr_hide_model_00153A10((u8 *)e, b, c);
    e->x33 &= 0x7F;
    if (!chr_get_byte_19D_001196D0(e->x9C)) {
        chr_model_set_position_00148FD0(e->x9C, p[0], p[1], p[2]);
    } else {
        chr_model_set_position_00148FD0(e->x9C, p[0], p[1] - 0.2f, p[2]);
    }
    chr_reset_physics_0010F748((s32)e->x9C);
    chr_set_direction_immediate_001178F8(e->x9C, p[8]);
    chr_set_direction_001176E8((s32)e->x9C, p[13]);
    chr_set_byte_19F_001095B0(e->x9C, e->xAF);
    q = (u8 *)e + (e->x32 * 0x48 + 0x864);
    if (*(s32 *)(q + 4) & 0x10000) {
        chr_set_speed_00117160(e->x9C, *(f32 *)(q + 0x10));
        chr_set_flag_1A8_bit42_001179C8(e->x9C, 1);
        chr_set_target_direction_00117838(e->x9C, *(f32 *)(q + 0x24));
    }
    tk_snd_set_table_005b49d8_00317928(e->xAF, e->x2E);
    ((void (*)(Chr154B78 *))atel_chr_attach_effects_001537A0)(e);
    if (e->xA8 == 0x5001) {
        u16 *s = (u16 *)((u8 *)e + 0xB58);
        s32 i;
        for (i = 0; i < 4; i++) {
            u32 v = *s & 0xFFFF7FFF;
            if (v) pppFpIDdispOn(v);
            s += 8;
        }
    }
    e->xB50 |= 1;
    e->b0 = 1;
}

typedef struct {
    u8 pad0[0x2E];
    u16 x2E;
    u8 pad30[3];
    u8 x33;
    u32 b0 : 2;
    u32 b2 : 1;
    u32 b3 : 19;
    u32 b22 : 1;
    u32 b23 : 6;
    u32 top : 3;
    s32 x38;
    u8 pad3C[0x9C - 0x3C];
    s32 x9C;
    u8 padA0[8];
    u16 xA8;
    u8 xAA;
    u8 padAB[0xB18 - 0xAB];
    s32 h[4];
    s32 xB28[4];
    u16 xB38[4];
    u32 xB40[4];
    u32 xB50;
    u16 xB54;
} ChrReg;

extern s32 D_004AFD74;
extern s32 D_004AFD78;
extern void atel_chr_attach_effects_001537A0();
extern void atel_chr_register_model_00154B78();

s32 atel_task_chr_register_00154DC0(s32 *a) {
    s32 r = 0;
    s32 s = atel_select_context_00147AB8(0);
    s32 state = *a;

top:
    switch (state) {
    case 0:
        D_004AFD74 = 0;
        D_004AFD78 = atel_get_actor_count_001480D0((void *)atel_get_context_00147A80());
        if (atel_context_is_active_00152A90(0) == 0) r = 1;
        *a = 1;
    case 1: {
        ChrReg *e = (ChrReg *)atel_get_actor_00148118(D_004AFD74);
        if (e->xAA == 1) {
            state = 2;
        } else {
            ((void (*)(ChrReg *))atel_chr_attach_effects_001537A0)(e);
            state = 0x12;
        }
        goto top;
    }
    case 2: {
        ChrReg *e = (ChrReg *)atel_get_actor_00148118(D_004AFD74);
        if (e->x9C == 0 || (e->x33 & 4)) {
            chr_data_request_chr_read_0011FB80(e->xA8);
            *a = 3;
            state = 3;
        } else {
            state = 4;
        }
        goto top;
    }
    case 3:
        if (chr_data_check_read_sync_0011FD08(((ChrReg *)atel_get_actor_00148118(D_004AFD74))->xA8) == 1) break;
        state = 4;
        goto top;
    case 4: {
        ChrReg *e = (ChrReg *)atel_get_actor_00148118(D_004AFD74);
        if (e->x38 & 0x200) {
            atel_chr_release_part_00158E70((s32)e, 0);
            e->x38 &= ~0x200;
        }
        if (e->h[0] == 0 && (e->xB54 & 1) && e->xB38[0] != 0) {
            chr_data_request_chr_read_0011FB80(e->xB38[0]);
            *a = 5;
            state = 5;
        } else {
            state = 6;
        }
        goto top;
    }
    case 5:
        if (chr_data_check_read_sync_0011FD08(((ChrReg *)atel_get_actor_00148118(D_004AFD74))->xB38[0]) == 1) break;
        state = 6;
        goto top;
    case 6: {
        ChrReg *e = (ChrReg *)atel_get_actor_00148118(D_004AFD74);
        if (e->x38 & 0x400) {
            atel_chr_release_part_00158E70((s32)e, 1);
            e->x38 &= ~0x400;
        }
        if (e->h[1] == 0 && (e->xB54 & 2) && e->xB38[1] != 0) {
            chr_data_request_chr_read_0011FB80(e->xB38[1]);
            *a = 7;
            state = 7;
        } else {
            state = 8;
        }
        goto top;
    }
    case 7:
        if (chr_data_check_read_sync_0011FD08(((ChrReg *)atel_get_actor_00148118(D_004AFD74))->xB38[1]) == 1) break;
        state = 8;
        goto top;
    case 8: {
        ChrReg *e = (ChrReg *)atel_get_actor_00148118(D_004AFD74);
        if (e->x38 & 0x800) {
            atel_chr_release_part_00158E70((s32)e, 2);
            e->x38 &= ~0x800;
        }
        if (e->h[2] == 0 && (e->xB54 & 4)) {
            chr_data_request_chr_read_0011FB80(e->xB38[2]);
            *a = 9;
            state = 9;
        } else {
            state = 10;
        }
        goto top;
    }
    case 9:
        if (chr_data_check_read_sync_0011FD08(((ChrReg *)atel_get_actor_00148118(D_004AFD74))->xB38[2]) == 1) break;
        state = 10;
        goto top;
    case 10: {
        ChrReg *e = (ChrReg *)atel_get_actor_00148118(D_004AFD74);
        if (e->x38 & 0x1000) {
            atel_chr_release_part_00158E70((s32)e, 3);
            e->x38 &= ~0x1000;
        }
        if (e->h[3] == 0 && (e->xB54 & 8)) {
            chr_data_request_chr_read_0011FB80(e->xB38[3]);
            *a = 11;
            state = 11;
        } else {
            state = 12;
        }
        goto top;
    }
    case 11:
        if (chr_data_check_read_sync_0011FD08(((ChrReg *)atel_get_actor_00148118(D_004AFD74))->xB38[3]) == 1) break;
        state = 12;
        goto top;
    case 12: {
        ChrReg *e = (ChrReg *)atel_get_actor_00148118(D_004AFD74);
        if (e->top & 1) {
            ((void (*)(s32, s32))chr_load_motion_group_thunk_00107358)(e->xA8, 0);
            *a = 13;
            state = 13;
        } else {
            state = 14;
        }
        goto top;
    }
    case 13:
        if (chr_motion_group_status_00107360(((ChrReg *)atel_get_actor_00148118(D_004AFD74))->xA8, 0) == 1) break;
        state = 14;
        goto top;
    case 14: {
        ChrReg *e = (ChrReg *)atel_get_actor_00148118(D_004AFD74);
        if (e->top & 2) {
            ((void (*)(s32, s32))chr_load_motion_group_thunk_00107358)(e->xA8, 2);
            *a = 15;
            state = 15;
        } else {
            state = 16;
        }
        goto top;
    }
    case 15:
        if (chr_motion_group_status_00107360(((ChrReg *)atel_get_actor_00148118(D_004AFD74))->xA8, 2) != 1) *a = 16;
        break;
    case 16: {
        ChrReg *e = (ChrReg *)atel_get_actor_00148118(D_004AFD74);
        s32 i;
        if (e->x9C == 0 || (e->x33 & 4)) {
            e->x9C = ((s32 (*)(s32, s32))atel_chr_create_model_and_load_events_001586B8)(e->xA8, e->x2E);
            atel_chr_apply_model_id_40_00158630((u8 *)e);
            if (e->x38 & 0x10) {
                ef_bind_effect_on_00298CF0(e->x9C);
                ef_chr_clear_hide_bit4_00299270(e->x9C);
            }
            if (e->x38 & 0x20) chr_model_start_effect_00145C80((u8 *)e, 0);
            if (e->x38 & 0x40) chr_model_start_effect_00145C80((u8 *)e, 1);
            if (e->x38 & 0x80) chr_model_start_effect_00145C80((u8 *)e, 2);
        }
        e->x33 &= ~4;
        for (i = 0; i < 4; i++) {
            if (e->h[i] == 0 && ((e->xB54 >> i) & 1) && e->xB38[i] != 0) {
                e->h[i] = atel_chr_allocate_and_load_events_00158658(e->xB38[i]);
                chr_set_byte_19F_001095B0((void *)e->h[i], 0xF);
                ((void (*)(s32, s32, s32, s32, s32))atel_chr_attach_part_by_locator_00158718)(e->xA8, e->h[i], e->x9C, *(s32 *)((u8 *)e + i * 4 + 0xB28), i);
            }
            if (e->h[i] != 0) {
                chr_set_flag_1A8_bit43_00118910((u8 *)e->h[i], *(u32 *)((u8 *)e + i * 4 + 0xB40) & 1);
                chr_set_flag_1B0_bit3_0011BC38((u8 *)e->h[i], (*(u32 *)((u8 *)e + i * 4 + 0xB40) >> 1) & 1);
            }
        }
        if (!(*(u32 *)((u8 *)e + 0x34) & 0x400000) && e->x9C != 0 && !(e->xB50 & 1)) {
            ((void (*)(ChrReg *, s32))atel_chr_register_model_00154B78)(e, 1);
        }
        *a = 0x11;
        break;
    }
    case 17:
        *a = 0x12;
    case 18:
        if (++D_004AFD74 >= D_004AFD78) {
            *a = 0x13;
            state = 0x13;
        } else {
            *a = 1;
            state = 1;
        }
        goto top;
    case 19: {
        s32 i;
        for (i = 0; i < D_004AFD78; i++) ((ChrReg *)atel_get_actor_00148118(i))->b2 = 1;
        *(u8 *)(D_004B0D18 + 0x1EA) = 3;
        r = 1;
        break;
    }
    }

    atel_set_context_00147AA8(s);
    return r;
}

void atel_task_add_chrreg_001554C8(void) {
    task_add_00142DD0(0, (s32)atel_task_chr_register_00154DC0, D_0047CC10);
}

void atel_leave_event_fade_78_001554E0(void) {
    atel_event_se_set_volume_00147250(0x78, 0x7F, 1);
}

s32 atel_task_finish_setup_001554F0(void) {
    s32 h = atel_select_context_00147AB8(0);
    u8 *p;
    **(u32 **)&D_004B0D18 &= 0xFCFFFFFF;
    atel_leave_event_fade_78_001554E0();
    p = (u8 *)D_004B0D18;
    *(f32 *)(p + 0x228) = *(f32 *)(p + 0x218);
    *(f32 *)(p + 0x22C) = *(f32 *)(p + 0x21C);
    *(f32 *)(p + 0x230) = *(f32 *)(p + 0x220);
    *(f32 *)(p + 0x234) = *(f32 *)(p + 0x224);
    atel_clear_flag_4B3123_0015E7A0();
    atel_set_context_00147AA8(h);
    atel_set_delayed_screen_fade_00145B90(-1, 0, 0);
    return 1;
}

s32 atel_task_finish_setup2_00155588(void) {
    rcbg_fp_guide_set_visible_001AC3C8(1);
    atel_leave_event_fade_78_001554E0();
    atel_set_delayed_screen_fade_00145B90(-1, 0, 0);
    return 1;
}

void atel_task_add_done_001555C0(s32 a) {
    task_add_00142DD0(0, (s32)atel_task_finish_setup_001554F0, D_0047CC18);
    if (!a) task_add_00142DD0(0, (s32)atel_task_finish_setup2_00155588, D_0047CC20);
}

void atel_load_entry_context0_00155620(s32 a, s32 b) {
    s32 t = atel_select_context_00147AB8(0);
    atel_load_entry_by_id_00154598(b);
    atel_set_context_00147AA8(t);
}

s32 atel_task_play_movie_00155660(s32 *state) {
    s32 done = 0;
    s32 v = *state;

top:
    switch (v) {
        case 0:
            *state = 1;
        case 1:
            if ((*(s32 (**)(s32))((u8 *)mscd_get_env_00172340() + 8))(1) != 0) break;
            if (tk_snd_is_busy_00317CE0() != 0) break;
            *state = 2;
            v = 2;
            goto top;
        case 2:
            ((void (*)(s32, s32))stub_0016BCE0)(D_004B0D28, D_004B0D2C);
            ((s32 (*)(void))stub_0016BDD8)();
            *state = 3;
            break;
        case 3: {
            s32 flags = ((s32 (*)(void))stub_0016BE08)();
            s32 n = return_zero_0016BB80();

            if (D_004B0DBC > 0 && n >= D_004B0DBC) {
                if (D_004B0DC4 != 0) {
                    screen_effect_start_simple_01_00121CE0(D_004B0DC0);
                } else {
                    screen_effect_start_simple_00_00121CF0(D_004B0DC0);
                }
                D_004B0DBC = -1;
            }
            if (flags & 1) {
                stub_0016BBB8();
                done = 1;
            }
            break;
        }
    }
    return done;
}

void atel_task_add_movie_001557B0(s32 arg0, s32 arg1) {
    D_004B0D28 = arg0;
    D_004B0D2C = arg1;
    task_add_00142DD0(0, (s32)atel_task_play_movie_00155660, D_0047CC28);
}

s32 atel_task_effect_load_001557D8(s32 *p) {
    s32 state = *p;
    s32 done = 0;

    switch (state) {
        case 0: {
            s32 r;

            atel_start_effect_module_load_00158AE8(D_004B0D30);
            r = eff_get_module_state_00200738();
            if (r != 1) {
                *p = 0;
            } else {
                *p = r;
            }
            break;
        }
        case 1:
            if (atel_wait_effect_module_start_00158238(D_004B0D34) & 1) {
                done = state;
            }
            break;
    }
    return done;
}

void atel_task_add_effect_00155870(s32 a, s32 b) {
    D_004B0D30 = a;
    D_004B0D34 = b;
    task_add_00142DD0(0, (s32)atel_task_effect_load_001557D8, D_0047CC30);
    atel_set_byte_4B0D48_00146100(1);
}

s32 atel_task_effect_done_poll_001558B0(s32 *p) {
    s32 v = atel_wait_effect_module_done_001582C0(D_004B0D34);
    if (*p == 0) *p = 1;
    return v & 1;
}

void atel_task_add_effect_done_001558F8(void) {
    task_add_00142DD0(0, (s32)atel_task_effect_done_poll_001558B0, D_0047CC38);
}

s32 atel_task_camera_setup_00155910(s32 *p) {
    s32 r = 0;
    s32 v = *p;
    if (v) { effect_free_all_banks_001678B8();
    v = *p;
    r = 1;
    } *p = v + 1;
    return r;
}

void atel_task_add_camera_00155958(void) {
    task_add_00142DD0(0, (s32)atel_task_camera_setup_00155910, D_0047CC40);
}

void atel_set_mode_flags_00155970(s32 a, s32 b, s32 c) {
    *(s32 *)&D_004B0D38 = a;
    D_004B0D40 = b;
    D_004B0D44 = c;
}

s32 atel_is_mode_flag_8000_clear_00155990(void) {
    s32 x = *(s32 *)&D_004B0D38 & 0x8000;
    return x == 0;
}

s32 atel_is_mode_flag_10000_clear_001559A8(void) {
    s32 x = *(s32 *)&D_004B0D38 & 0x10000;
    return x == 0;
}

s32 atel_is_mode_flag_100_clear_001559C0(void) {
    s32 x = *(s32 *)&D_004B0D38 & 0x100;
    return x == 0;
}

s32 atel_is_mode_flag_200_clear_001559D8(void) {
    s32 x = *(s32 *)&D_004B0D38 & 0x200;
    return x == 0;
}

s32 atel_is_trans_flag_100_clear_001559F0(void) {
    if (D_004B0D3C & 0x100) return 0;
    return 1;
}

s32 atel_is_trans_flag_20000_set_00155A08(void) {
    if (D_004B0D3C & 0x20000) return 1;
    return 0;
}

void atel_set_trans_flags_00155A20(s32 arg0) {
    D_004B0D3C = arg0 & ~0xFF;
}

s32 atel_is_trans_flag_800_clear_00155A38(void) {
    if (D_004B0D3C & 0x800) return 0;
    return 1;
}

s32 atel_is_trans_flags_zero_00155A50(void) {
    return *(u8 *)&D_004B0D3C == 0;
}

s32 atel_is_mode_flags_zero_00155A60(void) {
    return D_004B0D38 == 0;
}

s32 atel_is_trans_flag_1000_clear_00155A70(void) {
    if (D_004B0D3C & 0x1000) return 0;
    return 1;
}

s32 atel_is_trans_flag_2000_set_00155A88(void) {
    if (D_004B0D3C & 0x2000) return 1;
    return 0;
}

s32 atel_is_reset_combo_held_00155AA0(void) {
    s32 r = 1;
    s32 i;
    s32 j = -1;
    if (tk_get_byte_004761C6_00130650() != 0) return 0;
    for (i = 0; i < 6; i++) {
        if (ffx_pad_get_held_buttons_00313D08(0, 0, -(i + 1)) != 0x90F) r = 0;
    }
    return r;
}

void atel_stop_blur_and_screen_effects_00155B18(void) {
    screen_blur_set_enabled_00121F30(0);
    screen_effect_set_frame_blend_00121D30(0);
    screen_effect_stop_overlay_00121EB0();
    map_disable_scene_effect_001830A8();
}

void atel_apply_language_change_00155B48(void) {
    s32 h = get_language_id_00145638();
    if (is_1BF7D8_active_00145618()) config_set_bit15_001CF738(1);
    else config_set_bit15_001CF738(0);
    if (h != get_language_id_00145638()) { sys_request_mode_37baa4_002190B8(get_language_id_00145638());
    while (!sys_get_mode_request_done_00219120()) { ffx_wait_vsync_00315440(0);
    mscd_call_task_hook_00174FC0();
    } };
}

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 (*unk8)(s32);
} Unk155BE0;

void atel_stop_all_songs_00158BF0(void);

void atel_game_reset_00155BE0(void) {
    Unk155BE0 *p;
    s32 save;
    s32 *g;

    while (((s32 (*)(void))atel_any_actor_busy_001599A8)()) {
        ffx_wait_vsync_00315440(0);
        tk_snd_frame_update_00317BE0();
    }
    while (chr_data_read_sync_0011FB58(1)) {
        ffx_wait_vsync_00315440(0);
        tk_snd_frame_update_00317BE0();
    }
    p = mscd_get_env_00172340();
    btl_clear_main_result_buffer_001DF570();
    rumble_stop_all_0015BC08();
    rumble_set_enabled_mask_0015B628(-1, 1);
    meswin_reset_all_00217580();
    while (tk_snd_has_status_005b4948_00317D68()) {
        tk_snd_check_deferred_stop_00317178();
        ffx_wait_vsync_00315440(0);
        tk_snd_frame_update_00317BE0();
    }
    if (tk_snd_is_busy_wrapper_00317D18() || p->unk8(1)) {
        ffx_wait_vsync_00315440(0);
        tk_snd_frame_update_00317BE0();
    }
    if (snd_get_current_song_0015C230() >= 0) tk_snd_play_point_clear_0031A818(snd_get_current_song_0015C230());
    if (tk_snd_get_current_music_00317880() >= 0) {
        tk_snd_play_point_clear_0031A818(tk_snd_get_current_music_00317880());
        tk_snd_music_fadeout_start_0031A4A8(tk_snd_get_current_music_00317880(), 0x78);
    }
    tk_snd_music_release_253e30_0031A740(0xD);
    tk_snd_music_stop_0031A788(0xD);
    snd_set_current_song_0015C220(-1);
    atel_stop_all_songs_00158BF0();
    movie_free_buffers_0015C618(1);
    if (movie_is_active_0016BFC0()) stub_0016BBB8();
    tk_snd_stop_all_se_00319A38();
    atel_stop_all_sounds_001590B0();
    ((void (*)(s32))tk_snd_nop_319a40_00319A40)(-2);
    atel_entry_queue_reset_00156E98();
    atel_clear_entry_group_mask_00146110();
    tk_snd_voice_stop_00319490();
    tk_snd_check_deferred_stop_00317178();
    ffx_wait_vsync_00315440(0);
    tk_snd_frame_update_00317BE0();
    ffx_wait_vsync_00315440(0);
    tk_snd_frame_update_00317BE0();
    ffx_wait_vsync_00315440(0);
    tk_snd_frame_update_00317BE0();
    while (tk_snd_is_busy_wrapper_00317D18()) {
        ffx_wait_vsync_00315440(2);
        tk_snd_frame_update_00317BE0();
    }
    tk_file_sync_00131748(0);
    ffx_wait_vsync_00315440(0);
    cache_dispose_all_unused_thunk_0011D240();
    save = atel_select_context_00147AB8(0);
    g = (s32 *)D_004B0D18;
    g[0] |= 0x80;
    g[0x210 / 4] |= 2;
    atel_stop_blur_and_screen_effects_00155B18();
    atel_apply_language_change_00155B48();
    meswin_rebuild_member_order_002175D0();
    meswin_reset_text_speeds_00145668();
    atel_request_map_jump_default_001476B8(0x17, 0);
    atel_set_context_00147AA8(save);
}

void atel_shutdown_sound_and_windows_00155E78(void) {
    s32 r;
    meswin_reset_all_00217580();
    btl_clear_main_result_buffer_001DF570();
    rumble_stop_all_0015BC08();
    rumble_set_enabled_mask_0015B628(-1, 1);
    if (snd_get_current_song_0015C230() >= 0) tk_snd_play_point_clear_0031A818(snd_get_current_song_0015C230());
    if (tk_snd_get_current_music_00317880() >= 0) { tk_snd_play_point_clear_0031A818(tk_snd_get_current_music_00317880());
    tk_snd_music_fadeout_start_0031A4A8(tk_snd_get_current_music_00317880(), 0x78);
    } tk_snd_music_release_253e30_0031A740(0xD);
    tk_snd_music_stop_0031A788(0xD);
    snd_set_current_song_0015C220(-1);
    tk_snd_stop_all_se_00319A38();
    atel_stop_all_sounds_001590B0();
    ((void (*)(s32))tk_snd_nop_319a40_00319A40)(-2);
    atel_entry_queue_reset_00156E98();
    atel_clear_entry_group_mask_00146110();
    movie_set_state_0015C450(6);
    r = atel_select_context_00147AB8(0);
    { u32 *p = (u32 *)D_004B0D18;
    p[0] |= 0x80;
    p[0x84] |= 2;
    } atel_stop_blur_and_screen_effects_00155B18();
    atel_apply_language_change_00155B48();
    meswin_rebuild_member_order_002175D0();
    meswin_reset_text_speeds_00145668();
    atel_request_map_jump_default_001476B8(0x17, 0);
    atel_set_context_00147AA8(r);
}

void atel_record_party_mask_00155FA8(void) {
    s32 b[3];
    s32 i;
    s32 *p;
    D_004B0D6C = 0;
    save_get_party_members_001D05F0(&b[0], &b[1], &b[2]);
    p = b;
    for (i = 2; i >= 0; i--) { if (*p != 0xFF) D_004B0D6C |= 1 << *p;
    p++;
    };
}

/* MATCH. Needs prototype: s32 atel_change_map_00156018(s32, s32, s32, s32); */


extern void atel_apply_map_sound_table_00157798(u8 *);
extern void task_count_noop_00142FF0(s32);

s32 atel_change_map_00156018(s32 mode, s32 b, s32 c, s32 kind) {
    u8 *w;
    s32 h;
    s32 done;
    u32 tmp;
    u32 v;
    u32 f;
    u32 *p;
    atel_record_party_mask_00155FA8();
    w = (u8 *)tk_get_work_00130A40();
    atel_set_byte_4B0D48_00146100(0);
    dbg_restore_and_print_lights_00145810();
    tk_snd_set_se_muted_00317168(0);
    tk_snd_voice_stop_00319490();
    tk_snd_set_voice_request_00317DA8(0);
    atel_dbg_set_saved_reverb_params_00145948();
    rumble_set_enabled_mask_0015B628(1, 1);
    rumble_set_enabled_mask_0015B628(2, 1);
    rumble_set_enabled_mask_0015B628(3, 1);
    w[0xD0] = kind;
    if (kind == 6) {
        atel_game_reset_00155BE0();
    } else {
        h = atel_select_context_00147AB8(0);
        D_004B0D3C = *(s32 *)&D_004B0D38;
        if (kind == 1 && atel_is_mode_flag_200_clear_001559D8()) {
            atel_shutdown_sound_and_windows_00155E78();
        } else {
            atel_set_flag_4B3123_0015E7B0();
            atel_load_entry_context0_00155620(mode, b);
            atel_set_all_actors_flag34_4_00153B78();
            done = 0;
            tmp = *(u32 *)((u8 *)D_004B0D18 + 0x48);
            if (tmp) {
                atel_apply_map_sound_table_00157798((u8 *)tmp);
                tk_snd_restore_kick_masks_00318578();
            }
            p = (u32 *)D_004B0D18;
            if (mode == 1) {
                tmp = 0x2000000;
                f = *p;
                v = *(s32 *)&D_004B0D38;
                f &= 0xFCFFFFFF; f |= tmp; *p = f;
                if (!(v & 0x4000)) { atel_task_add_camera_00155958(); v = *(s32 *)&D_004B0D38; }
                f = v & 0xFF;
                switch (f) {
                case 2:
                    snd_set_current_song_0015C220(-1);
                    atel_task_add_movie_001557B0(D_004B0D40, D_004B0D44);
                    break;
                case 3:
                case 4:
                    atel_task_add_effect_00155870(D_004B0D40, D_004B0D44);
                    break;
                case 1:
                    break;
                case 0:
                default:
                    done = 1;
                    break;
                }
            } else {
                *p = (*p & 0xFCFFFFFF) | 0x1000000;
                D_004B0D3C = 0;
                atel_task_add_camera_00155958();
                done = 1;
            }
            atel_task_add_sndclr_00154960();
            atel_task_add_sndreg_00154978();
            atel_task_add_mapreg_00154AE8(c);
            atel_task_add_chrreg_001554C8();
            if (mode == 1 && D_004B0D38 == 3) atel_task_add_effect_done_001558F8();
            atel_task_add_done_001555C0(done);
            if (done) {
                ((s32 (*)(s32))sys_request_menu_00100FC8)(0x40010002);
                D_004B0D3C &= ~0xFF;
            }
        }
        *(s32 *)&D_004B0D38 = 0x10001;
        task_count_noop_00142FF0(0);
        atel_set_context_00147AA8(h);
    }
    rumble_stop_all_0015BC08();
    return 1;
}

void rumble_set_all_channels_enabled_mask_001562F8(s32 v) {
    rumble_set_enabled_mask_0015B628(1, v);
    rumble_set_enabled_mask_0015B628(2, v);
    rumble_set_enabled_mask_0015B628(3, v);
    rumble_set_enabled_mask_0015B628(4, v);
    rumble_set_enabled_mask_0015B628(5, v);
    rumble_set_enabled_mask_0015B628(6, v);
    rumble_set_enabled_mask_0015B628(7, v);
}

void atel_window_mode_enter_00156368(void) {
    atel_set_window_page_00146180(0);
    rcbg_fp_guide_set_visible_001AC3C8(1);
    save_clear_d4_override_00156448();
    rumble_set_all_channels_enabled_mask_001562F8(1);
    atel_set_effect_module_load_state_00158A58(6);
}

extern void rcbg_fp_guide_set_visible_001AC3C8(s32);
extern void rumble_set_all_channels_enabled_mask_001562F8(s32);
extern void atel_window_page_init_001522D8(s32);
extern void atel_set_effect_module_load_state_00158A58(s32);

void atel_window_mode_leave_001563A0(void) {
    rcbg_fp_guide_set_visible_001AC3C8(0);
    rumble_set_all_channels_enabled_mask_001562F8(0);
    eff_stop_sync_002006D8();
    atel_set_window_page_00146180(1);
    atel_window_page_init_001522D8(1);
    pad_reset_override_002315A8();
    ((s32 (*)(s32))atel_set_effect_module_load_state_00158A58)(3);
}

void save_set_e_001563F0(s32 arg0) {
    *(s16 *)((u8 *)tk_get_work_00130A40() + 0xE) = arg0;
}

void save_set_d4_override_00156418(u16 arg0) {
    u8 *p = tk_get_work_00130A40();
    *(u16 *)(p + 0xD4) = arg0;
    p[0xD6] = 1;
}

void save_clear_d4_override_00156448(void) {
    *((u8 *)tk_get_work_00130A40() + 0xD6) = 0;
}

u16 save_get_d4_or_e_00156468(void) {
    u8 *p = tk_get_work_00130A40();
    if (p[0xD6] != 0) return *(u16 *)(p + 0xD4);
    return *(u16 *)(p + 0xE);
}

u8 *msg_get_string_from_table_00156498(s32 id, s32 x) {
    s32 f = atel_get_config_bit3_001478A0() != 0;
    u16 *t = (u16 *)meswin_get_message_base_0021F3C8(x); u8 *base = (u8 *)t; if (id >= (t[0] >> 2)) id = 0; t += id * 2 + f; return base + *t;
}

s32 save_get_10_00156508(void) {
    return *(u8 *)((u8 *)tk_get_work_00130A40() + 0x10);
}

void save_set_10_00156528(s32 arg0) {
    ((u8 *)tk_get_work_00130A40())[0x10] = arg0;
}

void atel_apply_map_default_e_00156550(s32 a) {
    s32 h = atel_select_context_00147AB8(0);
    u8 *e = *(u8 **)((u8 *)D_004B0D18 + 0x48);
    if (e) { u32 v = *(u16 *)(e + 0x1E);
    if (v & 0x8000) { v &= 0x7FFF;
    if (a >= (s32)v) a = 0;
    v = *(u16 *)(e + *(s32 *)(e + 0x28) + a * 2);
    } save_set_e_001563F0(v);
    } else save_set_e_001563F0(0);
    atel_set_context_00147AA8(h);
}

s32 atel_get_actor_byte33_001565E8(s32 a) {
    s32 t = atel_select_context_00147AB8(0);
    u8 *p = atel_get_actor_00148118(a);
    atel_set_context_00147AA8(t);
    return p[0x33];
}

void atel_set_actor_byte33_00156638(s32 a0, s32 arg1) {
    u8 b = arg1;
    s32 s = atel_select_context_00147AB8(0);
    atel_get_actor_00148118(a0)[0x33] = b;
    atel_set_context_00147AA8(s);
}

s32 atel_get_actor_count_ctx0_00156688(void) {
    s32 t = atel_select_context_00147AB8(0);
    s32 r = atel_get_actor_count_if_active_001480E0();
    atel_set_context_00147AA8(t);
    return r;
}

s32 atel_get_actor_type_ctx0_001566D0(s32 a) {
    s32 t = atel_select_context_00147AB8(0);
    s32 r = atel_actor_get_type_001503F0(a);
    atel_set_context_00147AA8(t);
    return r;
}

s32 atel_get_actor_model_ctx0_00156720(s32 a) {
    s32 s = atel_select_context_00147AB8(0);
    s32 r = atel_chr_get_model_00148818(atel_get_actor_00148118(a));
    atel_set_context_00147AA8(s);
    return r;
}

s32 atel_get_actor_part_model_ctx0_00156778(s32 a, s32 b) {
    s32 s = atel_select_context_00147AB8(0);
    s32 r = atel_chr_get_part_model_00148820(atel_get_actor_00148118(a), b);
    atel_set_context_00147AA8(s);
    return r;
}

s32 atel_get_actor_b54_bit_001567E0(s32 a, s32 bit) {
    s32 one = 1;
    s32 s = atel_select_context_00147AB8(0);
    s32 v = *(u16 *)(atel_get_actor_00148118(a) + 0xB54);
    s32 r;
    v &= one << bit;
    atel_set_context_00147AA8(s);
    r = 0;
    if (v) r = one;
    return r;
}

void atel_set_actor_b54_bit_00156850(s32 a, s32 b, s32 c) {
    s32 h = atel_select_context_00147AB8(0);
    u8 *p = atel_get_actor_00148118(a);
    if (c) *(u16 *)(p + 0xB54) |= 1 << b;
    else *(u16 *)(p + 0xB54) &= ~(1 << b);
    atel_set_context_00147AA8(h);
}

void atel_set_actor_part_model_ctx0_001568E0(s32 a, s32 b, s32 c) {
    s32 s = atel_select_context_00147AB8(0);
    atel_chr_set_part_model_00148830(atel_get_actor_00148118(a), b, c);
    atel_set_context_00147AA8(s);
}

s32 atel_get_actor_b28_00156948(s32 a, s32 b) {
    s32 h = atel_select_context_00147AB8(0);
    u8 *p = ((u8 *(*)(s32))atel_get_actor_00148118)(a);
    s32 k = b * 4;
    s32 r = *(s32 *)(p + k + 0xB28);
    atel_set_context_00147AA8(h);
    return r;
}

void atel_set_actor_b28_001569A8(s32 a, s32 b, s32 c) {
    s32 h = atel_select_context_00147AB8(0);
    u8 *p = ((u8 *(*)(s32))atel_get_actor_00148118)(a);
    s32 k = b * 4;
    ((s32 *)(p + k + 0xB28))[0] = c;
    atel_set_context_00147AA8(h);
}

s32 atel_get_actor_b38_00156A10(s32 a, s32 b) {
    s32 h = atel_select_context_00147AB8(0);
    u8 *p = ((u8 *(*)(s32))atel_get_actor_00148118)(a);
    s32 k = b * 2;
    s32 r = *(u16 *)(p + k + 0xB38);
    atel_set_context_00147AA8(h);
    return r;
}

void atel_set_actor_b38_00156A70(s32 a, s32 b, s32 c) {
    s32 h = atel_select_context_00147AB8(0);
    u8 *p = ((u8 *(*)(s32))atel_get_actor_00148118)(a);
    s32 k = b * 2;
    ((s16 *)(p + k + 0xB38))[0] = c;
    atel_set_context_00147AA8(h);
}

s32 atel_get_actor_kind_ctx0_00156AD8(s32 a) {
    s32 t = atel_select_context_00147AB8(0);
    s32 r = atel_get_actor_00148118(a)[0xAA];
    atel_set_context_00147AA8(t);
    return r;
}

s32 atel_get_actor_data_id_ctx0_00156B28(s32 a) {
    s32 t = atel_select_context_00147AB8(0);
    s32 r = *(u16 *)(atel_get_actor_00148118(a) + 0xA8);
    atel_set_context_00147AA8(t);
    return r;
}

void atel_set_actor_model_ctx0_00156B78(s32 a, s32 b) {
    s32 s = atel_select_context_00147AB8(0);
    u8 *p = atel_get_actor_00148118(a);
    if (p[0xAA] == 1) *(s32 *)(p + 0x9C) = b;
    atel_set_context_00147AA8(s);
}

void atel_queue_missing_entries_00156BD8(u8 *a) {
    s32 n;
    s32 i;
    s32 j;
    s32 b;
    s32 v;
    s32 found;
    s32 x;
    n = evdata_get_entry_count_00146398(a);
    atel_queue_reset_00145BB0();
    for (i = 0; i < D_0035CD94; i++) { b = D_004B12D0[i].b;
    v = D_004B12D0[i].a;
    if (b & 0x8000) { found = 0;
    for (j = 0; j < n; j++) { if (evdata_get_entry_value_001463E0(a, j) == v) { found = 1;
    break;
    } } if (!found) { x = (b & 0x2000) ? 0x78 : 0xF0;
    atel_queue_push_00145BC0(D_004B12D0[i].a, (b & 0x4000) ? 0x168 : x);
    D_004B12D0[i].b &= ~0x8000;
    } } };
}

s32 atel_load_entry_data_00156D18(s32 a, s32 b, s32 c, s32 d, s32 e) {
    s32 ret = 0;
    s32 save = d;
    s32 w;
    s32 v;
    s32 *p;
    u8 *q;
    while (((s32 (*)(s32))tk_snd_sync_status_00319AC0)(0)) { ffx_wait_vsync_00315440(0);
    tk_snd_frame_update_if_pending_00317C00();
    } if (d < 0) atel_queue_missing_entries_00156BD8((u8 *)a);
    else e = 1;
    if (!b) return 0;
    p = (s32 *)b;
    w = *p++;
    if ((w & 0xC0000000) && w >= 0) { q = (u8 *)p + 0x1C;
    v = w & 0x3FFFFFFF;
    for (; d > 0; d--) { q += v;
    v = *p++;
    } if (v) { ret = 1;
    if (e && c) tk_snd_send_se_sequence_flag0_00319B80((s32)q, v);
    else tk_snd_send_se_sequence_flag1_00319B40((s32)q, v);
    } } if (save >= 0) atel_set_entry_group_bit_00146140(save);
    return ret;
}

s32 atel_load_entry_data_sync_00156E58(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = atel_load_entry_data_00156D18(arg0, arg1, 1, arg2, 0);
    tk_snd_sync_status_00319AC0(1);
    return r;
}

void atel_entry_queue_reset_00156E98(void) {
    D_0035CD94 = 0;
}

s32 atel_entry_queue_add_00156EA8(s32 a, s32 b) {
    s32 i;
    s32 r = 1;
    s32 c;
    if (D_0035CD94 < 8) { for (i = 0; i < D_0035CD94; i++) { if (D_004B12D0[i].a == a) return -1;
    } c = b;
    if (!(b & 0x7E0000)) c = b | 0x10000;
    if (c & (atel_get_entry_group_mask_or_1_00146160() << 16)) { D_004B12D0[D_0035CD94].a = a;
    D_004B12D0[D_0035CD94].b = b | 0x8000;
    D_0035CD94++;
    r = 0;
    } else r = 1;
    } return r;
}

s32 atel_can_open_menu_00156FA0(void) {
    s32 s = atel_select_context_00147AB8(0);
    s32 r = (*(u32 *)D_004B0D18 >> 12) & 1;
    if (tk_get_byte_004761C6_00130650()) r = 0;
    if (atel_is_battle_active_or_flag_001460B0()) r = 0;
    else if ((*(s32 *)D_004B0D18 & 0x87200403) != 3) r = 0;
    if (tk_snd_is_busy_00317CE0() || movie_is_active_0016BFC0()) r = 0;
    if (atel_get_effect_module_load_state_00158A68() == 1) r = 0;
    atel_set_context_00147AA8(s);
    return r;
}

void atel_set_context_flag21_00157060(s32 a) {
    if (D_00473A54) { s32 s = atel_select_context_00147AB8(0);
    struct { u32 lo : 21;
    u32 f : 1;
    } *w = (void *)D_004B0D18;
    w->f = a != 0;
    atel_set_context_00147AA8(s);
    };
}

void atel_chr_set_model_flag_1a8_bit42_001570D0(u8 *p, s32 v) {
    if (p[0xAA] == 1 && *(s32 *)(p + 0x9C)) chr_set_flag_1A8_bit42_001179C8(*(u8 **)(p + 0x9C), v);
}
__asm__(".balign 8");

void atel_get_actor_position_vec_00157100(s32 a, f32 *b, f32 *c, f32 *d) {
    u8 *p = atel_get_actor_00148118(a);
    f32 *q = (f32 *)atel_actor_get_position_00147BA0(p);
    u8 k = **(u8 **)p;
    if (k == 2 || k == 5) { f32 x = q[0];
    f32 y = q[1];
    f32 z = q[2];
    *b = x;
    *c = y;
    *d = z;
    } else { *b = q[0];
    *c = q[1];
    *d = q[2];
    };
}

void atel_get_actor_position_by_type_001571A0(s32 a, f32 *b, f32 *c, f32 *d) {
    u8 *p = atel_get_actor_00148118(a);
    f32 *q = (f32 *)atel_actor_get_position_00147BA0(p);
    u8 k = **(u8 **)p;
    if (k == 2 || k == 5) { f32 x = q[12];
    f32 y = q[13];
    f32 z = q[14];
    *b = x;
    *c = y;
    *d = z;
    } else { *b = q[0];
    *c = q[1];
    *d = q[2];
    };
}

void atel_get_actor_center_00157240(s32 a0, s32 a1, s32 a2, s32 a3) {
    u8 *o;
    f32 *m;
    s32 t;
    f32 x, y, z;
    o = atel_get_actor_00148118(a0);
    m = (f32 *)atel_actor_get_position_00147BA0(o);
    t = **(u8 **)o;
    if (t == 2 || t == 5) { x = (m[0] + m[12]) * 0.5f;
    y = (m[1] + m[13]) * 0.5f;
    z = (m[2] + m[14]) * 0.5f;
    *(f32 *)a1 = x;
    *(f32 *)a2 = y;
    *(f32 *)a3 = z;
    } else { *(f32 *)a1 = m[0];
    *(f32 *)a2 = m[1];
    *(f32 *)a3 = m[2];
    };
}

static inline f32 get_00157310(void) {
    u8 *p = (u8 *)D_004B0D18;
    if ((*(u32 *)p & 1) && *(u8 **)(p + 0x48)) return evdata_get_float_14_001464D0(*(u8 **)(p + 0x48));
    return 0.0f;
}
f32 atel_get_event_header_float14_00157310(void) {
    s32 s = atel_select_context_00147AB8(0);
    f32 r = get_00157310();
    atel_set_context_00147AA8(s);
    return r;
}

static inline f32 get_00157388(s32 n) {
    u8 *p = (u8 *)D_004B0D18;
    if ((*(u32 *)p & 1) && *(u8 **)(p + 0x48)) return ((f32 (*)(u8 *, s32))evdata_get_float_indexed_001464F8)(*(u8 **)(p + 0x48), n);
    return 0.0f;
}
f32 atel_get_float_ctx0_indexed_00157388(s32 n) {
    s32 s = atel_select_context_00147AB8(0);
    f32 r = get_00157388(n);
    atel_set_context_00147AA8(s);
    return r;
}

static inline s32 get_00157408(void) {
    u8 *p = (u8 *)D_004B0D18;
    if ((*(u32 *)p & 1) && *(u8 **)(p + 0x48)) return evdata_get_table18_count_00146588(*(u8 **)(p + 0x48));
    return 0;
}
s32 atel_get_value_ctx0_00157408(void) {
    s32 s = atel_select_context_00147AB8(0);
    s32 r = get_00157408();
    atel_set_context_00147AA8(s);
    return r;
}

s32 atel_get_value_ctx0_thunk_00157478(void) {
    s32 r = atel_get_value_ctx0_00157408();
    return r;
}

typedef struct { s32 x0; s32 x4; f32 x8; f32 xC; f32 x10; f32 x14; } Out157498;

extern s32 evdata_get_table18_actor_id_001465D0(u8 *, s32);
extern s32 evdata_get_table18_entry_flags_00146628(u8 *, s32);

s32 atel_get_map_entry_info_00157498(s32 n, Out157498 *out) {
    s32 save;
    s32 ret = 0;
    s32 id;
    s32 val;
    u8 *p;
    save = atel_select_context_00147AB8(0);
    if ((*(u32 *)D_004B0D18 & 1) && *(u8 **)(D_004B0D18 + 0x48) && out) {
        if (n < evdata_get_table18_count_00146588(*(u8 **)(D_004B0D18 + 0x48))) {
            id = evdata_get_table18_actor_id_001465D0(*(u8 **)(D_004B0D18 + 0x48), n);
            val = evdata_get_table18_entry_flags_00146628(*(u8 **)(D_004B0D18 + 0x48), n);
            p = atel_get_actor_00148118(id);
            ret = (*(u32 *)(p + 0x34) >> 27) & 1;
            out->x0 = id;
            if (*(s32 *)(p + 0xBC) < 0) val = *(s32 *)(p + 0xBC) & 0x7FFFFFFF;
            if (*(u32 *)D_004B0D18 & 0x800000) {
                if (id == atel_get_player_actor_ctx0_00152FF8()) val |= 0x800;
            }
            out->x4 = val;
            atel_get_actor_center_00157240(*(u16 *)(p + 0x2E), (s32)&out->x8, (s32)&out->xC, (s32)&out->x10);
            switch (**(u8 **)p) {
            case 2:
            case 3:
            case 5:
            case 6:
                out->x14 = 0.0f;
                break;
            default:
                out->x14 = ((f32 (*)(s32))atel_actor_get_angle_34_00148CC0)(*(u16 *)(p + 0x2E));
                break;
            }
        } else {
            out->x0 = 0;
            out->x4 = 0;
            out->x8 = 0.0f;
            out->xC = 0.0f;
            out->x10 = 0.0f;
            out->x14 = 0.0f;
        }
    }
    atel_set_context_00147AA8(save);
    return ret;
}

s32 atel_get_map_entry_info_thunk_00157640(void) {
    s32 r = ((s32 (*)())atel_get_map_entry_info_00157498)();
    return r;
}

typedef struct {
    u32 lo : 29;
    u32 b : 1;
} Flags_00157660;
s32 atel_swap_context_flag29_00157660(s32 a) {
    s32 x = a != 0;
    s32 s = atel_select_context_00147AB8(0);
    Flags_00157660 *p = (Flags_00157660 *)D_004B0D18;
    u32 old = *(u32 *)p;
    s32 r;
    *(u32 *)p = (old & ~(1 << 29)) | (x << 29);
    r = (old >> 29) & 1;
    atel_set_context_00147AA8(s);
    return r;
}

typedef struct {
    u32 lo : 30;
    u32 b : 1;
} Flags_001576C8;
s32 atel_swap_context_flag30_001576C8(s32 a) {
    s32 x = a != 0;
    s32 s = atel_select_context_00147AB8(0);
    Flags_001576C8 *p = (Flags_001576C8 *)D_004B0D18;
    u32 old = *(u32 *)p;
    s32 r;
    *(u32 *)p = (old & ~(1 << 30)) | (x << 30);
    r = (old >> 30) & 1;
    atel_set_context_00147AA8(s);
    return r;
}

typedef struct {
    u32 lo : 27;
    u32 b : 1;
} Flags_00157730;
s32 atel_swap_context_flag27_00157730(s32 a) {
    s32 x = a != 0;
    s32 s = atel_select_context_00147AB8(0);
    Flags_00157730 *p = (Flags_00157730 *)D_004B0D18;
    u32 old = *(u32 *)p;
    s32 r;
    *(u32 *)p = (old & ~(1 << 27)) | (x << 27);
    r = (old >> 27) & 1;
    atel_set_context_00147AA8(s);
    return r;
}

extern s32 *evdata_get_section_00146680(u8 *, s32, s32);

void atel_apply_map_sound_table_00157798(u8 *a) {
    s32 i;
    s32 j;
    s32 n;
    s32 *p;
    s32 *e;

    for (i = 0; i < 16; i++) {
        p = evdata_get_section_00146680(a, 0, i);
        if (p) {
            e = (s32 *)(p + 1);
            n = p[0];
            for (j = 0; j < n; j++, e += 16) {
                tk_snd_set_handle_slot_003186E8(0, i, j, e[0]);
                tk_snd_set_handle_slot_003186E8(1, i, j, e[1]);
                if (j == 0) tk_snd_set_handle_slot_003186E8(4, i, j, e[2]);
                tk_snd_set_handle_slot_003186E8(5, i, j, e[3]);
                tk_snd_set_handle_slot_003186E8(8, i, j, e[4]);
                tk_snd_set_handle_slot_003186E8(9, i, j, e[5]);
                tk_snd_set_handle_slot_003186E8(0xA, i, j, e[6]);
                tk_snd_set_handle_slot_003186E8(0xB, i, j, e[7]);
                tk_snd_set_handle_slot_003186E8(0xC, i, j, e[8]);
                tk_snd_set_handle_slot_003186E8(0xD, i, j, e[9]);
                tk_snd_set_handle_slot_003186E8(0xE, i, j, e[10]);
                tk_snd_set_handle_slot_003186E8(0xF, i, j, e[11]);
                tk_snd_set_handle_slot_003186E8(0x10, i, j, e[12]);
                tk_snd_set_handle_slot_003186E8(0x11, i, j, e[13]);
            }
        }
    }
    for (i = 0; i < 16; i++) {
        p = evdata_get_section_00146680(a, 1, i);
        if (p) {
            e = (s32 *)(p + 1);
            n = p[0];
            for (j = 0; j < n; j++, e += 16) {
                tk_snd_set_handle_slot_003186E8(2, i, j, e[0]);
                tk_snd_set_handle_slot_003186E8(3, i, j, e[1]);
                tk_snd_set_handle_slot_003186E8(6, i, j, e[2]);
                tk_snd_set_handle_slot_003186E8(7, i, j, e[3]);
            }
        }
    }
    for (i = 0; i < 16; i++) {
        p = evdata_get_section_00146680(a, 2, i);
        if (p) {
            e = (s32 *)(p + 1);
            n = p[0];
            for (j = 0; j < n; j++, e += 16) {
                tk_snd_set_handle_slot_003186E8(0x12, i, j, e[0]);
                tk_snd_set_handle_slot_003186E8(0x13, i, j, e[1]);
                if (j == 0) tk_snd_set_handle_slot_003186E8(4, i, j, e[2]);
                tk_snd_set_handle_slot_003186E8(0x17, i, j, e[3]);
                tk_snd_set_handle_slot_003186E8(0x1A, i, j, e[4]);
                tk_snd_set_handle_slot_003186E8(0x1B, i, j, e[5]);
                tk_snd_set_handle_slot_003186E8(0x1C, i, j, e[6]);
                tk_snd_set_handle_slot_003186E8(0x1D, i, j, e[7]);
                tk_snd_set_handle_slot_003186E8(0x1E, i, j, e[8]);
                tk_snd_set_handle_slot_003186E8(0x1F, i, j, e[9]);
                tk_snd_set_handle_slot_003186E8(0x20, i, j, e[10]);
                tk_snd_set_handle_slot_003186E8(0x21, i, j, e[11]);
                tk_snd_set_handle_slot_003186E8(0x22, i, j, e[12]);
                tk_snd_set_handle_slot_003186E8(0x23, i, j, e[13]);
            }
        }
    }
    for (i = 0; i < 16; i++) {
        p = evdata_get_section_00146680(a, 3, i);
        if (p) {
            e = (s32 *)(p + 1);
            n = p[0];
            for (j = 0; j < n; j++, e += 16) {
                tk_snd_set_handle_slot_003186E8(0x14, i, j, e[0]);
                tk_snd_set_handle_slot_003186E8(0x15, i, j, e[1]);
                tk_snd_set_handle_slot_003186E8(0x18, i, j, e[2]);
                tk_snd_set_handle_slot_003186E8(0x19, i, j, e[3]);
            }
        }
    }
}

void atel_set_effects_visible_00157C28(s32 a) {
    s32 *p = D_004B0F38;
    s32 i = 3;
    do { s32 v = *p;
    i--;
    p++;
    if (v >= 0) { if (a) { ((void (*)(s32))pppFpIDon)(v);
    ((void (*)(s32))pppFpIDdispOn)(v);
    } else ((void (*)(s32))pppFpIDdispOff)(v);
    } } while (i >= 0);
}

void atel_refresh_entry_visibility_00157CB0(s32 a, s32 b) {
    s32 n = evdata_get_entry_count_00146398((u8 *)a);
    s32 i;
    for (i = 0; i < n; i++) {
        s32 k = evdata_get_entry_value_001463E0((u8 *)a, i);
        s32 f = evdata_get_entry_flags_00146438((u8 *)a, i);
        if (f & 2) {
            s32 v = 0;
            if ((*(s32 *)D_004B0D18 & 0x80000) && *(u32 *)(D_004B0D18 + 0x1F4) >= 4) {
                if (f & 0x100) v = b ? v : 1;
                if (f & 0x200) v = b ? 1 : v;
            }
            if (f & 0x80) {
                if (b) {
                    v = 1;
                    if (!(f & 0x40)) atel_halve_if_save_28_00147038(0x7F);
                } else {
                    tk_snd_stop_se_003199A8(k);
                }
            } else if (!v) {
                s32 x = b ? 0x3F : 0x7F;
                if (!(f & 0x40)) tk_snd_fade_se_volume_00319738(k, 0xC, x);
            }
            if (v) tk_snd_play_se_vol_pan_00319558(k, 0x3F, 0x7F);
        }
    }
}

void atel_set_save_byte_28_00157E28(s32 a) {
    u8 *p = (u8 *)tk_get_work_00130A40();
    if (a != p[0x28]) { s32 h;
    p[0x28] = a;
    h = *(s32 *)(D_004B0D18 + 0x48);
    if (h) atel_refresh_entry_visibility_00157CB0(h, a);
    atel_set_effects_visible_00157C28(a);
    };
}

typedef struct Elem157E90 {
    u8 pad0[0x1C];
    struct Elem157E90 *self;
    u8 pad20[0x1C];
} Elem157E90;

typedef struct List157E90 {
    s32 count;
    Elem157E90 e[1];
} List157E90;

typedef struct Obj157E90 {
    u32 flags;
    u8 pad4[0x44];
    void *x48;
    u8 pad4C[0x1A8];
    s32 x1F4;
} Obj157E90;

void atel_update_map_regions_00157E90(void) {
    s32 s = atel_select_context_00147AB8(0);
    Obj157E90 *o;
    snd3d_reset_listener_flag_00143118();
    o = *(Obj157E90 **)&D_004B0D18;
    if (o->flags & 1) {
        if (o->x48 != 0 && (o->flags & 0x03000008) == 8 && atel_is_battle_active_or_flag_001460B0() == 0) {
            List157E90 *list = (List157E90 *)evdata_get_table_24_00146730((*(Obj157E90 **)&D_004B0D18)->x48);
            s32 arg = (*(Obj157E90 **)&D_004B0D18)->x1F4;
            u32 flags;
            s32 v;
            if (list != 0) {
                s32 i;
                for (i = 0; i < list->count; i++) {
                    Elem157E90 *e = &list->e[i];
                    e->self = e;
                    snd3d_update_source_00143128((s32)((u8 *)e + 0x18), 0, arg);
                }
            }
            flags = (*(Obj157E90 **)&D_004B0D18)->flags;
            if (flags & 0x40000) {
                v = (flags >> 17) & 1;
            } else {
                v = atel_get_underwater_flag_001460D0();
            }
            atel_set_save_byte_28_00157E28(v);
        }
    }
    atel_set_context_00147AA8(s);
}

typedef struct {
    u8 pad0[0x20];
    u8 flag;
    u8 vals[3];
    u32 mask;
} S157FB8;

s32 save_stash_party_00157FB8(void) {
    s32 buf[3];
    s32 i;
    S157FB8 *p = (S157FB8 *)tk_get_work_00130A40();
    u8 old = p->flag;
    save_get_party_members_001D05F0(&buf[0], &buf[1], &buf[2]);
    {
        u8 *d = p->vals;
        s32 *s = buf;
        for (i = 2; i >= 0; i--) {
            if (*s == 0xFF) {
                *d = 0xFF;
            } else {
                *d = *s;
            }
            d++;
            s++;
        }
    }
    p->mask = 0;
    for (i = 0; i < 3; i++) {
        s32 r = save_is_player_joined_001D0218(i);
        if (r == 1) {
            p->mask |= r << i;
        }
    }
    p->flag = 1;
    return old;
}

typedef struct {
    u8 pad0[0x20];
    u8 pending;
    u8 ids[3];
    s32 mask;
} S00158088;

s32 save_restore_party_00158088(void) {
    S00158088 *p = (S00158088 *)tk_get_work_00130A40();
    s32 r = p->pending;
    s32 i;
    s32 buf[3];
    if (r != 0) {
        for (i = 0; i < 3; i++) {
            if ((p->mask >> i) & 1) {
                save_set_player_joined_001D02E0(i, 1);
            } else {
                save_set_player_joined_001D02E0(i, 0);
            }
        }
        for (i = 0; i < 3; i++) { if (p->ids[i] != 0xFF) buf[i] = p->ids[i]; else buf[i] = 0xFF; }
        save_set_party_members_001D0628(buf[0], buf[1], buf[2]);
    }
    p->pending = 0;
    return r;
}

s32 save_get_20_00158158(void) {
    return *(u8 *)((u8 *)tk_get_work_00130A40() + 0x20);
}

s32 index_x18_plus3_00158178(s32 arg0, s32 arg1) {
    return arg0 * 0x12 + arg1 + 3;
}

typedef union V_00158190 { f32 f[4]; S16_001599A8 s; B16_001EE400 b; } V_00158190;

void atel_chr_update_attachment_00158190(u8 *a) {
    V_00158190 rot;
    V_00158190 pos;
    f32 *v = (f32 *)atel_actor_get_position_00147BA0(a);
    pos.f[0] = v[12];
    pos.f[1] = v[13];
    pos.f[2] = v[14];
    pos.f[3] = 0.0f;
    rot.f[0] = v[0];
    rot.f[1] = v[1];
    rot.f[2] = v[2];
    rot.f[3] = 1.0f;
    if (a[0xAA] == 4) {
        map_obj_set_transform_by_id_00183DA8(*(u16 *)(a + 0xA8), &pos.b, &rot.b);
    } else if (a[0xAA] == 5) {
        map_obj_set_transform_00183C88(*(u16 *)(a + 0xA8), &pos.s, &rot.s);
    }
}

s32 eff_start_module_00200768(s32);
void atel_set_byte_4B0D48_00146100(s32);
s32 atel_wait_effect_module_start_00158238(s32 a) {
    s32 r = 0;
    switch (eff_get_module_state_00200738()) {
    case 0:
    case 1:
    case 7:
        r = 0;
        break;
    case 3:
        r = 0;
        eff_start_module_00200768(a);
        break;
    case 6:
        atel_set_byte_4B0D48_00146100(0);
        r = 5;
        break;
    }
    return r;
}

s32 atel_wait_effect_module_done_001582C0(s32 x) {
    s32 r = 0;
    switch (eff_get_module_state_00200738()) {
    case 0: case 7: r = 5; atel_set_effect_module_load_state_00158A58(4); break;
    case 1: case 3: case 6: r = 0; break;
    }
    return r;
}

s32 atel_is_effect_module_idle_00158328(s32 a) {
    s32 r = 0;

    switch (eff_get_module_state_00200738()) {
    case 0:
        r = 5;
        break;
    case 1:
    case 3:
    case 6:
    case 7:
        r = 0;
        break;
    }
    return r;
}

typedef struct S_00158388 { u8 pad[0xB58]; u16 flags; u16 val; } S_00158388;

void atel_chr_add_effect_00158388(u8 *p, s32 a, s32 b) {
    s32 i;
    if (**(u8 **)p == 1) {
        for (i = 0; i < 4; i++) {
            if (!(((S_00158388 *)(p + i * 0x10))->flags & ~0x8000)) {
                ((S_00158388 *)(p + i * 0x10))->flags |= a;
                ((S_00158388 *)(p + i * 0x10))->val = b;
                switch (p[0xAA]) {
                case 1:
                    if (*(s32 *)(p + 0x9C) != 0) {
                        pppFpSetStickChr(a, *(s32 *)(p + 0x9C), b);
                    }
                    break;
                case 5:
                    pppFpSetStickMapDObj(a, b);
                    break;
                case 4:
                    pppFpSetStickMap(a, b);
                    break;
                }
                return;
            }
        }
    }
}

typedef struct {
    u16 flags;
    u16 arg;
    f32 x;
    f32 y;
    f32 z;
} Ent158478;

typedef struct {
    u8 pad0[0xB58];
    Ent158478 ent[4];
} Chr158478;

void atel_chr_set_effect_position_00158478(s32 a, s32 id, f32 x, f32 y, f32 z) {
    Chr158478 *p = (Chr158478 *)a;
    s32 i;
    f32 v[4];
    if (**(u8 **)a == 1) {
        for (i = 0; i < 4; i++) {
            if ((p->ent[i].flags & 0xFFFF7FFF) == id) {
                p->ent[i].flags |= 0x8000;
                p->ent[i].x = x;
                p->ent[i].y = y;
                p->ent[i].z = z;
                v[0] = x;
                v[1] = y;
                v[2] = z;
                v[3] = 1.0f;
                pppFpSetStickPos(id, v);
            }
        }
    }
}

typedef struct S_00158558 { u8 pad[0xB58]; u16 flags; } S_00158558;

void atel_chr_remove_effect_00158558(s32 a, s32 x) {
    u8 *p = (u8 *)a;
    s32 i;

    if (**(u8 **)p == 1) {
        if (x == 0) {
            for (i = 0; i < 4; i++) {
                if (((S_00158558 *)(p + i * 0x10))->flags & 0xFFFF7FFF) {
                    ((S_00158558 *)(p + i * 0x10))->flags = 0;
                    pppFpResetStick(x);
                }
            }
        } else {
            for (i = 0; i < 4; i++) {
                if ((((S_00158558 *)(p + i * 0x10))->flags & 0xFFFF7FFF) == x) {
                    ((S_00158558 *)(p + i * 0x10))->flags = 0;
                    pppFpResetStick(x);
                }
            }
        }
    }
}

void stub_00158628(void) {
}

void atel_chr_apply_model_id_40_00158630(u8 *arg0) {
    s32 p = *(s32 *)(arg0 + 0x9C);
    if (p != 0) { s32 v = *(s32 *)(arg0 + 0x40);
    if (v == -1) v = 0xFF;
    chr_set_btl_chr_id_0011AD40(p, v);
    };
}

s32 atel_chr_allocate_and_load_events_00158658(s32 a) {
    s32 r = (s32)Ch_Allocate((void *)a);
    chr_mgrp_load_event_001073B8(a, 0);
    if (r && a == 3) ((void (*)(s32, s32))stub_00158628)(r, 1);
    return r;
}

s32 atel_chr_create_model_and_load_events_001586B8(s32 a) {
    s32 r = ((s32 (*)(s32))chr_allocate_with_param_001046B8)(a);
    chr_mgrp_load_event_001073B8(a, 0);
    if (r && a == 3) ((void (*)(s32, s32))stub_00158628)(r, 1);
    return r;
}

void atel_chr_attach_part_by_locator_00158718(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    chr_attach_to_parent_by_locator_00109E60(arg1, arg2, arg3);
}

void atel_actor_get_level_context_void_00158728(void) {
    u8 *p = atel_get_actor_00148118();
    atel_chr_get_level_context_00149F60(p, p[0x32]);
}

void atel_clear_all_signals_00158750(void) {
    D_004B0D60 = 0;
}

void atel_set_signal_bit_00158760(s32 arg0) {
    D_004B0D60 |= 1 << arg0;
}

void atel_clear_signal_bit_00158780(s32 arg0) {
    D_004B0D60 &= ~(1 << arg0);
}

s32 atel_test_signal_bit_001587A0(s32 arg0) {
    return (D_004B0D60 >> arg0) & 1;
}

void atel_load_music_start_sync_001587B8(void) {
    s32 r = ((s32 (*)(void))evdata_get_word14_001462F8)();
    if (r < 0) { r &= 0xFFFF;
    dbg_print_line0_0015C090((s32)D_0047CCD0);
    tk_snd_music_read_0031A1C0(r);
    dbg_print_line0_0015C090((s32)D_0047CCE8);
    tk_snd_wait_status_0031A320(1);
    };
}

void atel_apply_map_music_00158820(u8 *ev) {
    s32 r = ((s32 (*)(void))evdata_get_word14_001462F8)();
    if (r < 0) {
        s32 k = ((u32)r >> 16) & 0x7FFF;
        r &= 0xFFFF;
        if ((u32)r < 0x100) {
            if (tk_snd_get_current_music_00317880() >= 0) {
                if (tk_snd_get_current_music_00317880() == r) return;
                if (tk_snd_get_current_music_00317880() >= 0) tk_snd_music_cross_start_0031A5D8(r, k);
                else tk_snd_music_start_0031A340(r);
            } else {
                tk_snd_music_start_0031A340(r);
            }
            snd_set_current_song_0015C220(r);
        } else {
            if (tk_snd_get_current_music_00317880() >= 0) tk_snd_music_fadeout_start_0031A4A8(tk_snd_get_current_music_00317880(), k);
            snd_set_current_song_0015C220(-1);
        }
    }
}

u8 save_get_d1_00158900(void) {
    return *(u8 *)((u8 *)tk_get_work_00130A40() + 0xD1);
}

void save_set_d1_bool_00158920(s32 arg0) {
    u8 *p = tk_get_work_00130A40();
    if (arg0 != 0) arg0 = 1;
    p[0xD1] = arg0;
}

u16 save_get_bec_00158950(void) {
    return *(u16 *)((u8 *)tk_get_work_00130A40() + 0xBEC);
}

s32 config_get_bit8_00158970(void) {
    return (*(s32 *)config_get_ptr_001D1578() >> 8) & 1;
}

void config_apply_bit4_00158998(void) {
    ffx_pad_set_vibration_enabled_00313B88(0, 0, (*(s32 *)config_get_ptr_001D1578() >> 4) & 1);
}

void config_apply_display_mode_001589C8(void) {
    s32 v = *(s32 *)config_get_ptr_001D1578();
    s32 r = 0;
    if (!((v >> 7) & 1)) { r = 2;
    if (v & 1) r = 1;
    } tk_snd_set_output_mode_00317498(r);
    config_apply_bit4_00158998();
}

s32 atel_is_player_locked_00158A10(s32 a) {
    u32 v = *(u32 *)atel_get_context_00147A80();
    s32 r = (v & 0x22) != 0;
    if (a) { if (v & 0x84000400) r = 0;
    } return r != 0;
}

void atel_set_effect_module_load_state_00158A58(s32 arg0) {
    D_004B0D70 = arg0;
}

s32 atel_get_effect_module_load_state_00158A68(void) {
    return D_004B0D70;
}

void atel_set_byte_4B0D71_00158A78(s32 arg0) {
    D_004B0D71 = arg0;
}

s32 atel_get_byte_4B0D71_00158A88(void) {
    return D_004B0D71;
}

void atel_set_table_4B0D78_00158A98(u32 arg0, s32 arg1) {
    if (arg0 < 16) D_004B0D78[arg0] = arg1;
}

s32 atel_get_table_4B0D78_00158AC0(u32 arg0) {
    if (arg0 >= 16) return -1;
    return D_004B0D78[arg0];
}

s32 atel_start_effect_module_load_00158AE8(s32 arg0) {
    s32 r;
    atel_set_effect_module_load_state_00158A58(1);
    r = eff_load_module_00200570(arg0);
    return r;
}

void save_set_d7_bool_00158B18(s32 arg0) {
    u8 *p = tk_get_work_00130A40();
    if (arg0 != 0) arg0 = 1;
    p[0xD7] = arg0;
}

s32 save_get_d7_00158B48(void) {
    return *(u8 *)((u8 *)tk_get_work_00130A40() + 0xD7);
}

void atel_clear_flag_4B0DB8_00158B68(void) {
    D_004B0DB8 = 0;
}

void atel_set_flag_4B0DB8_00158B78(void) {
    D_004B0DB8 = 1;
}

void atel_clear_array_4B0F28_00158B88(void) {
    s32 i;
    for (i = 3;
    i >= 0;
    i--) D_004B0F28[i] = 0;
}

void atel_set_array_4B0F28_00158BC0(s32 arg0, s32 arg1) {
    D_004B0F28[arg0] = arg1;
}

s32 atel_get_array_4B0F28_00158BD8(s32 arg0) {
    return D_004B0F28[arg0];
}

extern s32 t_0015C230(void) __asm__("func_0015C230");
extern s32 t_00317880(void) __asm__("func_00317880");
extern void t_0031A740(s32) __asm__("func_0031A740");
extern void t_0031A788(s32) __asm__("func_0031A788");
extern void t_00319A38(void) __asm__("func_00319A38");
extern void t_00319A40(s32) __asm__("func_00319A40");

void atel_stop_all_songs_00158BF0(void) {
    s32 a = t_0015C230();
    s32 b = t_00317880();
    t_0031A740(a);
    t_0031A788(a);
    t_0031A740(b);
    t_0031A788(b);
    t_00319A38();
    t_00319A40(-1);
}

void ffx_clear_all_thunk_00158C58(void) {
    ffx_vram_unregister_all_00292118();
}

void atel_reset_cached_index_00158C60(void) {
    D_004B0D54 = 0;
    D_004B0D4C = -1;
    D_004B0D50 = -1;
}

void atel_dispose_model_if_loaded_00158C80(s32 arg0) {
    if (chr_check_handle_00104E20(arg0) == 0) Ch_Dispose(arg0);
}

void save_set_ea_00158CB8(u16 arg0) {
    *(u16 *)((u8 *)tk_get_work_00130A40() + 0xEA) = arg0;
}

s32 save_get_ea_00158CE0(void) {
    return *(u16 *)((u8 *)tk_get_work_00130A40() + 0xEA);
}

s32 atel_get_override_or_default_00158D00(s32 arg0) {
    if (D_0035CD88 > 0) return D_0035CD88;
    return arg0;
}

s32 atel_get_battle_map_override_00158D18(void) {
    return D_0035CD88;
}

void atel_set_battle_map_override_00158D28(s32 arg0) {
    D_0035CD88 = arg0;
}

s32 save_test_flag_bit_00158D38(s32 n) {
    s8 *p = (s8 *)save_get_ptr_373f40_001D1590();
    u8 mask;
    if (n < 0) {
        n = 0;
    }
    mask = 1 << (n % 8);
    n >>= 3;
    if (n >= 0x80) {
        n = 0x7F;
    }
    if (p[n] & mask) return 1;
    return 0;
}

void save_write_flag_bit_00158DB0(s32 n, s32 on) {
    u8 *p = (u8 *)save_get_ptr_373f40_001D1590();
    u8 mask;

    if (n < 0) {
        n = 0;
    }
    mask = 1 << (n % 8);
    n >>= 3;
    if (n >= 0x80) {
        n = 0x7F;
    }
    if (on) {
        p[n] |= mask;
    } else {
        p[n] &= ~mask;
    }
}

void atel_set_shop_price_percent_00158E50(s32 arg0) {
    D_004B0D5C = arg0;
}

s32 atel_get_shop_price_percent_00158E60(void) {
    return D_004B0D5C;
}

typedef struct { u8 pad0[0xB18]; s32 slot[15]; u16 mask; } S_00158E70;

void atel_chr_release_part_00158E70(s32 a, s32 i) {
    S_00158E70 *p = (S_00158E70 *)a;

    if (p->slot[i]) {
        atel_dispose_model_if_loaded_00158C80(p->slot[i]);
        p->slot[i] = 0;
    }
    p->mask &= ~(1 << i);
}

void atel_set_effect_handles_00158EE0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    D_004B0F38[0] = arg0;
    D_004B0F38[1] = arg1;
    D_004B0F38[2] = arg2;
    D_004B0F38[3] = arg3;
}

void atel_set_pending_key_flags_00158F00(s32 arg0, s32 arg1) {
    D_004AFD7C = arg0;
    D_004AFD80 = arg1;
}

void atel_apply_pending_key_flags_00158F18(void) {
    s32 i;
    if (D_004AFD7C) { s32 m = D_00373EE4;
    s32 n = D_004AFD80;
    for (i = 0;
    i < 26;
    i++) { if (!((m >> i) & 1) && ((n >> i) & 1)) tk_give_important_item_001306B0(i + 0x700A);
    } } D_004AFD7C = 0;
    D_004AFD80 = 0;
}

s32 atel_get_pending_key_flags_00158FC0(void) {
    if (D_004AFD7C == 0) return 0;
    return D_004AFD80;
}

extern s32 * t_001D1578(void) __asm__("func_001D1578");
extern u8 * t_001306A0(void) __asm__("func_001306A0");
extern s32 t_001788D0(void) __asm__("func_001788D0");
extern s32 t_00178B58(void) __asm__("func_00178B58");
extern void t_001320F8(void) __asm__("func_001320F8");

void config_apply_bit13_00158FE0(void) {
    s32 k = 1;
    s32 *a = t_001D1578();
    u8 *b = t_001306A0();
    s32 r = (*a >> 13) & 1;
    if (t_001788D0() == 3 || t_00178B58() != k) {
        r = 0;
    }
    b[0xE] = r;
    *(u8 *)&D_00473A58 = r;
    t_001320F8();
}

void config_set_bit7_00159060(s32 a) {
    u32 *p = config_get_ptr_001D1578();
    if (a) *p |= 0x80;
    else *p &= ~0x80;
    config_apply_display_mode_001589C8();
}

void atel_stop_all_sounds_001590B0(void) {
    s32 i;
    for (i = 1; i < 0x78; i++) { tk_snd_stop_se_003199A8(i | 0x80000000);
    if (!(i & 0xF)) { ffx_wait_vsync_00315440(0);
    tk_snd_frame_update_00317BE0();
    } } tk_snd_music_release_253e30_0031A740(-1);
    tk_snd_music_stop_0031A788(-1);
    ffx_wait_vsync_00315440(0);
    tk_snd_frame_update_00317BE0();
    for (i = 0; i < 0x100; i++) { tk_snd_music_release_253e30_0031A740(i);
    tk_snd_music_stop_0031A788(i);
    if (!(i & 7)) { ffx_wait_vsync_00315440(0);
    tk_snd_frame_update_00317BE0();
    } } ffx_wait_vsync_00315440(0);
    tk_snd_frame_update_00317BE0();
    tk_snd_music_release_253e30_0031A740(-1);
    tk_snd_music_stop_0031A788(-1);
    ffx_wait_vsync_00315440(0);
    tk_snd_frame_update_00317BE0();
    tk_dbg_send_snd_cmd_00_0031AD88();
    ffx_wait_vsync_00315440(0);
    tk_snd_frame_update_00317BE0();
}

void save_clear_jump_request_001591A8(void) {
    u8 *p = tk_get_work_00130A40();
    *(u16 *)(p + 0x126) = 0;
    *(u16 *)(p + 0x11E) = 0;
    *(u16 *)(p + 0x124) = 0;
    *(u16 *)(p + 0x11C) = 0xFFFF;
}

void save_set_jump_request_001591D8(s32 a, s32 b, s32 c) {
    u8 *p = tk_get_work_00130A40();
    *(s16 *)(p + 0x11C) = a;
    *(s16 *)(p + 0x11E) = b;
    *(s16 *)(p + 0x124) = c;
}
