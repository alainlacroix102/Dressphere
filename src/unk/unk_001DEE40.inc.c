
void menu_text_load_done_callback_001DEE40(u8 *arg0) {
    u32 i = *(u32 *)(arg0 + 0xC);
    if (i < 5) D_0051B950[i * 12] = 0;
}

void menu_clear_text_slots_001DEE70(void) {
    s32 p = (s32)D_0051B950;
    s32 e = p + 0x3C;
    do { mem_clear_001D5968(p, 0xC);
    p += 0xC;
    } while (p < e);
}

typedef struct { s32 pad0[3]; s32 id; s32 pad10[4]; } Arg_001DEEC0;
typedef struct { u8 used; u8 pad1[3]; s32 x4; s32 x8; } Ent_001DEEC0;

extern u8 D_00482F78[];

s32 menu_load_text_001DEEC0(u32 id, s32 flag) {
    Arg_001DEEC0 a;
    Ent_001DEEC0 *e;
    if (id < 5) {
        e = (Ent_001DEEC0 *)(D_0051B950 + id * 12);
        a.id = id;
        e->used = 1;
        e->x4 = btl_archive_get_max_size_001BEFC0(0x27, flag ? 9 : 0x27, id);
        if (e->x8 == 0) {
            mem_set_next_alignment_00125AA8(0x40);
            e->x8 = mem_alloc_named_00126F68(e->x4, 4, (s32)D_00482F78, id);
            btl_add_work_reserve_001E1630(e->x8, e->x4);
        }
        (*(s32 (**)(s32, s32, void *, Arg_001DEEC0 *))mscd_get_env_00172340())(id, e->x8, menu_text_load_done_callback_001DEE40, &a);
        return 0;
    }
    return -1;
}

s32 menu_free_text_slot_001DEF98(u32 i) {
    u8 *e;
    if (i < 5) { e = D_0051B950 + i * 12;
    if (*(s32 *)(e + 8)) { if (*(s8 *)e) return -1;
    mem_free_00127188(*(s32 *)(e + 8), 4);
    mem_clear_001D5968((s32)&e, 0xC);
    return 0;
    } } return -1;
}

s32 menu_get_text_slot_state_001DF000(u32 arg0) {
    u8 *p;
    if (arg0 < 5) { p = D_0051B950 + arg0 * 12;
    if (*(s32 *)(p + 8)) return (s8)p[0];
    } return 0;
}

s32 menu_get_text_first_string_001DF038(s32 a, s32 b, s32 c) {
    u8 *e = D_0051B950 + a * 12;
    s32 ret = 0;
    s32 tmp;
    u16 *r;
    b &= 0xFFF;
    if (*(s32 *)(e + 8) && !*(s8 *)e) { switch (a) { case 0: r = (u16 *)tbl_get_entry_by_id_001CA568(b, *(s32 *)(e + 8), &tmp);
    ret = tmp + *r;
    break;
    case 1: case 3: r = (u16 *)tbl_get_entry_by_id_001CA568(b, *(s32 *)(e + 8), &tmp);
    ret = tmp + *r;
    break;
    case 4: r = (u16 *)tbl_get_entry_by_id_001CA568(b, *(s32 *)(e + 8), &tmp);
    ret = tmp + *r;
    break;
    } } return ret;
}

s32 menu_get_text_second_string_001DF0E0(s32 a, s32 b, s32 c) {
    u8 *e = D_0051B950 + a * 12;
    s32 buf[4];
    s32 r = 0;
    s32 k = b & 0xFFF;
    if (*(s32 *)(e + 8) != 0 && *(s8 *)e == 0) { switch (a) { case 0: r = buf[0] + ((u16 *)tbl_get_entry_by_id_001CA568(k, *(s32 *)(e + 8), buf))[0];
    break;
    case 1: case 3: r = buf[0] + ((u16 *)tbl_get_entry_by_id_001CA568(k, *(s32 *)(e + 8), buf))[2];
    break;
    case 4: r = buf[0] + ((u16 *)tbl_get_entry_by_id_001CA568(k, *(s32 *)(e + 8), buf))[2];
    break;
    } } return r;
}

s32 menu_get_text4_string_001DF198(s32 arg0, s32 arg1) {
    s32 r = menu_get_text_first_string_001DF038(4, arg0, arg1);
    return r;
}

s32 menu_get_text0_string_001DF1C0(s32 arg0, s32 arg1) {
    s32 r = menu_get_text_first_string_001DF038(0, arg0, arg1);
    return r;
}

s32 return_zero_001DF1E8(void) {
    return 0;
}

s32 return_zero_001DF1F0(void) {
    return 0;
}

s32 return_zero_001DF1F8(void) {
    return 0;
}

s32 btl_get_chr_byte_168_001DF200(s32 arg0) {
    return *(u8 *)(btl_get_chr_001C5200(arg0) + 0x168);
}

s32 btl_get_chr_byte_169_001DF220(s32 arg0) {
    return *(u8 *)(btl_get_chr_001C5200(arg0) + 0x169);
}

s32 btl_get_chr_byte_16a_001DF240(s32 arg0) {
    return *(u8 *)(btl_get_chr_001C5200(arg0) + 0x16a);
}

s32 btl_get_chr_byte_16b_001DF260(s32 arg0) {
    return *(u8 *)(btl_get_chr_001C5200(arg0) + 0x16b);
}

s32 btl_get_chr_status_flags_001DF280(s32 arg0) {
    return *(s32 *)(btl_get_chr_001C5200(arg0) + 0x1ec);
}

u8 *btl_get_chr_status_bytes_1f0_001DF2A0(s32 arg0) {
    return btl_get_chr_001C5200(arg0) + 0x1f0;
}

u8 *btl_get_chr_field_ptr_1bc_001DF2C0(s32 arg0) {
    return btl_get_chr_001C5200(arg0) + 0x1bc;
}

u8 *btl_get_chr_field_ptr_1d4_001DF2E0(s32 arg0) {
    return btl_get_chr_001C5200(arg0) + 0x1d4;
}

s32 btl_get_chr_byte_54_001DF300(s32 arg0) {
    return *(s8 *)(btl_get_chr_001C5200(arg0) + 0x54);
}

s32 btl_is_chr_flag_55_without_56_001DF320(u8 a) {
    s32 r = 0;
    u8 *p = btl_get_chr_001C5200(a);
    if (*(s8 *)(p + 0x55)) r = *(s8 *)(p + 0x56) == 0;
    return r;
}

s32 return_zero_001DF368(void) {
    return 0;
}

extern u8 *D_0036B8B0;

typedef struct {
    u8 pad[0x1574];
    u8 *text[2];
} Chr1DF370;

s32 btl_get_name_string_001DF370(s32 id, s32 type) {
    u8 *ret = 0;
    s32 lang = config_get_bit3_001CF578();
    u8 *chr;
    u8 *buf;
    u16 *ofs;

    if (id >> 12) {
        u8 *e = (u8 *)btl_get_data_by_id_001CE088(id, &ret);
        ret += *(s32 *)(e + 4);
    } else {
        chr = 0;
        if (btl_get_chr_memory_001C5098()) {
            u8 *tbl;
            s32 n;
            chr = ((u8 *(*)(s32))btl_get_chr_001C5200)(id);
            tbl = D_0036B8B0;
            n = 0xFF;
            switch (type) {
            case 1:
                n = chr[0x1536];
                break;
            case 2:
                n = chr[0x1537];
                break;
            }
            if (n != 0xFF) {
                if (tbl) {
                    ret = tbl + *(u16 *)(tbl + (n * 2 + lang) * 4);
                }
            }
        }
        if (ret == 0) {
            if (!btl_is_enemy_id_001CDB20(id)) {
                ofs = (u16 *)tbl_get_entry_by_id_001CA568(id, D_0036C118, &buf);
                switch (type) {
                case 0:
                    ret = buf + ofs[0];
                    break;
                case 1:
                    ret = buf + ofs[0];
                    break;
                case 2:
                    ret = buf + ofs[0];
                    break;
                }
            } else if (chr) {
                s32 k = btl_get_chr_byte_161_001E1F60(id) != 0;
                u8 *q = ((Chr1DF370 *)chr)->text[k];
                switch (type) {
                case 0:
                    break;
                case 1:
                    ret = q + (*(u16 *)(q + 4) + 0xC8);
                    break;
                case 2:
                    ret = q + (*(u16 *)(q + 4) + 0xC8);
                    break;
                }
            }
        }
    }
    return (s32)ret;
}

s32 return_255_001DF548(void) {
    return 255;
}

void btl_set_flag_36c465_001DF550(s32 arg0) {
    D_0036C465 = arg0;
}

s32 btl_get_flag_36c474_001DF560(void) {
    return D_0036C474;
}

void btl_clear_main_result_buffer_001DF570(void) {
    btl_clear_result_buffer_001DF580((s32)&D_00379E80);
}

void btl_clear_result_buffer_001DF580(s32 arg0) {
    mem_clear_001D5968(arg0, 0x1C8);
}

void btl_shift_result_exp_column_001DF588(void) {
    u8 *base = (u8 *)&D_00379E80;
    s32 i = 0x16;
    s32 *p = (s32 *)(base + 0xC);
    for (; i >= 0; i--) {
        *p = p[1];
        p = (s32 *)((u8 *)p + 0xC);
    }
}

typedef struct {
    /* 0x0 */ s32 cur;
    /* 0x4 */ s32 x4;
    /* 0x8 */ s32 x8;
} E_001DF5C0;

extern s32 D_00379E90;

void btl_restore_result_exp_for_dead_001DF5C0(void) {
    s32 i;

    for (i = 0; i < 9; i++) {
        u8 *p = ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
        s32 n = btl_get_chr_type_id_001CE4D8(i);
        if (*(s8 *)(p + 0x152F) != 0 || ((*(u32 *)(p + 0x1EC) >> 1) & 1)) {
            ((E_001DF5C0 *)&D_00379E90)[n].cur = ((E_001DF5C0 *)(&D_00379E90 - 1))[n].cur;
        }
    }
}

void btl_add_result_drop_001DF660(s32 id, s32 cnt, s32 mul, s32 *p) {
    typedef struct { s16 n; u16 id[8]; u16 val[8]; } Ent;
    typedef struct { u8 pad[0x11C]; Ent e[5]; } Owner;
    s32 slot;
    s32 max;
    s32 n;
    s32 i;
    if (id == 0 || cnt <= 0) return;
    slot = -1;
    max = 0;
    switch (id >> 12) {
    case 2:
        cnt *= mul;
        slot = 0;
        max = 99;
        break;
    case 5:
        slot = 3;
        max = 99;
        break;
    case 6:
        slot = 4;
        max = 1;
        break;
    case 7:
        slot = 2;
        max = 1;
        break;
    case 3: case 4: case 8:
        break;
    case 9:
        slot = 1;
        max = 99;
        break;
    }
    n = ((Owner *)p)->e[slot].n;
    if (slot < 0) return;
    for (i = 0; i < n; i++) {
        if (id == ((Owner *)p)->e[slot].id[i]) {
            ((Owner *)p)->e[slot].val[i] = clamp_int_001CAD08(((Owner *)p)->e[slot].val[i] + cnt, 0, max);
            slot = -1;
            break;
        }
    }
    if (slot < 0) return;
    if (n < 8) {
        ((Owner *)p)->e[slot].id[n] = id;
        ((Owner *)p)->e[slot].val[n] = clamp_int_001CAD08(cnt, 0, max);
        ((Owner *)p)->e[slot].n++;
    }
}

void btl_add_player_reward_001DF7F0(s32 a0, u8 *p, s32 a2, s32 a3, s32 *t0, s32 *t1, s32 *t2, s32 *t3, u8 *base) {
    s32 r;
    s32 v23 = 1;
    s32 v30 = 1;
    s32 v8;
    s32 v22 = 0;
    u16 w;
    s32 *q;
    r = btl_get_chr_type_id_001CE4D8(a0);
    v8 = 1;
    if (t0) v23 = *t0;
    if (t1) v30 = *t1;
    if (t2) v8 = *t2;
    if (t3) v22 = *t3;
    if (!*(s8 *)(p + 0x153A) && *(s8 *)(p + 0x152C)) { w = *(u16 *)(p + 0x40A);
    v23 <<= (w >> 4) & 1;
    v30 <<= (w >> 5) & 1;
    if ((w >> 1) & 1) v8 = 8;
    a2 <<= (w >> 6) & 1;
    if ((w >> 9) & 1) v22 += 0x40;
    if (!(*(u16 *)(p + 0x1EE) & 1)) { q = (s32 *)(base + 0x10);
    q += r * 3;
    *q = clamp_int_001CAD08(*q + a2, 0, 999999999);
    } btl_add_ability_points_00205258(a0, a3);
    } if (t0) *t0 = v23;
    if (t1) *t1 = v30;
    if (t2) *t2 = v8;
    if (t3) *t3 = v22;
}

void btl_load_treasure_data_001DF980(void) {
    (*(s32 (**)(s32))((u8 *)mscd_get_env_00172340() + 0x10))(0xD);
    D_0051B98C = (*(s32 (**)(s32))((u8 *)mscd_get_env_00172340() + 0x14))(0x18);
    mem_set_next_alignment_00125AA8(0x40);
    D_0051B990 = mem_alloc_named_00126F68(D_0051B98C, 4, (s32)D_00482FB0, -1);
    btl_add_work_reserve_001E1630(D_0051B990, D_0051B98C);
    (**(s32 (**)(s32, s32, s32, s32))mscd_get_env_00172340())(0x18, D_0051B990, 0, 0);
}

void btl_free_treasure_data_001DFA28(void) {
    if (D_0051B990) { mem_free_00127188(D_0051B990, 4);
    D_0051B990 = 0;
    };
}

s32 *btl_build_treasure_result_001DFA60(s32 arg0) {
    btl_apply_treasure_entry_001DFAD8(arg0, &D_00379E80);
    return &D_00379E80;
}

s32 *btl_build_treasure_result_alt_001DFA90(s32 a) {
    s32 *p = D_0037A048;
    btl_clear_result_buffer_001DF580((s32)p);
    btl_apply_treasure_entry_001DFAD8(a, p);
    return p;
}

void btl_apply_treasure_entry_001DFAD8(s32 a, s32 *b) {
    u8 *e = (u8 *)tbl_get_entry_by_id_001CA568(a, D_0051B990, 0);
    u16 h = *(u16 *)(e + 2);
    u8 n = e[1];
    s32 v = h * n;
    s32 i;
    s32 *p;
    switch (e[0]) { case 0xC: for (i = 0, p = b + 4; i < 0x17; i++, p += 3) if (*(s32 *)(save_get_player_record_001D0A70(i) + 0x1C)) *p = clamp_int_001CAD08(*p + v, 0, 0x3B9AC9FF);
    return;
    case 0xD: b[1] = clamp_int_001CAD08(b[1] + v, 0, 0x3B9AC9FF);
    return;
    } btl_add_result_drop_001DF660(h, n, 1, b);
}

typedef struct {
    u8 pad[0x3E];
    s8 f3E;
    u8 pad3F[6];
    s8 f45;
    u8 pad46;
    s8 f47;
} G_001DFBC8;

typedef struct {
    u8 pad[0x358];
    u16 items[4][2];
} P_001DFBC8;

void btl_add_enemy_rewards_001DFBC8(s32 a0, s32 a1, s32 a2, u8 *src, s32 *out) {
    u8 *p = src + 0x110;
    s32 n = *(s32 *)(p + 0x34C);
    s32 m;
    s32 h;
    s32 x;
    s32 y;
    s32 z;
    s32 w;
    s32 i;
    s32 r;
    s32 t;

    if (((G_001DFBC8 *)D_0036A8D0)->f47) {
        n *= 100;
    }
    m = *(s32 *)(p + 0x344);
    h = *(u16 *)(p + 0x348);
    out[0] = clamp_int_001CAD08(out[0] + m, 0, 999999999);
    x = 1;
    y = 1;
    z = 1;
    w = 0;
    for (i = 0; i < 9; i++) {
        btl_add_player_reward_001DF7F0(i, ((u8 *(*)(s32))btl_get_chr_001C5200)(i), m, h, &x, &y, &z, &w, (u8 *)out);
    }
    out[1] = clamp_int_001CAD08(out[1] + n * x, 0, 999999999);
    r = rand_stream_next_001BCDA0(10) % 0xFF;
    t = p[0x354];
    if (t) {
        s32 base = p[0x255] + p[0x256];

        if (r < t + w + base || ((G_001DFBC8 *)D_0036A8D0)->f3E) {
            s32 idx;

            if ((rand_stream_next_001BCDA0(11) & 0xFF) < (z << 5) + base || ((G_001DFBC8 *)D_0036A8D0)->f45) {
                idx = 1;
            } else {
                idx = 0;
            }
            btl_add_result_drop_001DF660(((P_001DFBC8 *)p)->items[idx][0], ((P_001DFBC8 *)p)->items[idx][1], y, out);
        }
    }
}

s32 btl_get_important_item_count_001DFDB8(void) {
    s32 r = tbl_get_entry_count_001CA608(D_0051B998, 0);
    return r;
}

void btl_reset_important_text_ptr_001DFDE0(void) {
    D_0051B994 = 0;
    D_0051B998 = 0;
}

s32 btl_load_important_text_001DFDF8(void) {
    D_0051B994 = btl_archive_get_max_size_001BEFC0(0xD, 0xD, 0x17);
    if (D_0051B998 == 0) { mem_set_next_alignment_00125AA8(0x40);
    D_0051B998 = mem_alloc_named_00126F68(D_0051B994, 4, (s32)D_00482FB8, -1);
    btl_add_work_reserve_001E1630(D_0051B998, D_0051B994);
    } (**(s32 (**)(s32, s32, s32, s32))mscd_get_env_00172340())(0x17, D_0051B998, 0, 0);
    return 0;
}

s32 btl_get_important_item_data_001DFE98(s32 arg0, void *arg1) {
    s32 r = tbl_get_entry_by_id_001CA568(arg0 & 0xFFF, D_0051B998, arg1);
    return r;
}

s32 btl_get_important_item_string_001DFEC0(s32 arg0) {
    s32 b[4];
    u16 *p = (u16 *)tbl_get_entry_by_id_001CA568(arg0 & 0xFFF, D_0051B998, b);
    return b[0] + *p;
}

typedef struct { u8 pad[0x8110]; u16 a[8]; } T_001DFEF8;

static inline s32 bit_001DFEF8(s32 n) {
    s32 r = 1;
    if (!(((T_001DFEF8 *)D_0036C710)->a[n / 16] & (r << (n & 15)))) r = 0;
    return r;
}

s32 save_has_important_item_001DFEF8(s32 id) {
    register s32 r asm("$2") = 0; /* pinned only to reproduce the original register */
    id &= 0xFFF;
    if (id < 0x80) r = bit_001DFEF8(id);
    return r;
}

typedef struct { u8 pad[0x8110]; u16 a[8]; } T_001DFF58;
void save_give_important_item_001DFF58(s32 id) {
    id &= 0xFFF;
    if (id < 0x80) ((T_001DFF58 *)D_0036C710)->a[id / 16] |= 1 << (id & 0xF);
}

typedef struct { u8 pad[0x8110]; u16 a[8]; } T_001DFFB0;
void save_remove_important_item_001DFFB0(s32 id) {
    id &= 0xFFF;
    if (id < 0x80) ((T_001DFFB0 *)D_0036C710)->a[id / 16] &= ~(1 << (id & 0xF));
}

s32 btl_free_important_text_001E0010(void) {
    if (D_0051B998) { mem_free_00127188(D_0051B998, 4);
    D_0051B998 = 0;
    } return 0;
}

typedef struct {
    u8 pad[0x11D4];
    s32 x11D4[0x100];
    u8 x15D4;
    u8 x15D5;
} S_001E0050;
extern s32 D_0051BA68;

void btl_reset_voice_queue_001E0050(void) {
    s32 i;

    D_0051BA60 = 0;
    D_0051BA64 = 0;
    D_0051BA68 = 0;
    for (i = 0; i < 0x100; i++) {
        ((S_001E0050 *)D_0036A8D0)->x11D4[i] = 0;
    }
    ((S_001E0050 *)D_0036A8D0)->x15D4 = 0;
    ((S_001E0050 *)D_0036A8D0)->x15D5 = 0;
}
__asm__(".balign 8");

s32 btl_is_voice_queue_busy_001E00A8(void) {
    return D_0051BA64 != 0;
}

s32 btl_get_voice_queue_count_001E00B8(void) {
    return D_0051BA64;
}

s32 btl_get_voice_queue_state_001E00C8(void) {
    s32 r = 0;
    if (D_0051BA64 > 0) { r = 2;
    if (!D_0051B9A0[D_0051BA60 * 12 + 8]) r = 1;
    } return r;
}

void btl_push_voice_queue_001E0110(s32 a, s32 b, s32 c, s32 d) {
    s32 i;
    u8 *e;
    while (D_0051BA64 >= 0x10) btl_update_voice_queue_001E0208();
    i = D_0051BA60 + D_0051BA64;
    D_0051BA64++;
    e = D_0051B9A0 + (i % 16) * 12;
    *(s32 *)e = b;
    *(s32 *)(e + 4) = c;
    e[9] = a;
    e[8] = d;
    e[0xA] = 0;
}

s32 btl_update_voice_queue_001E0208(void) {
    u8 *p;
    u8 *q;
    if (D_0051BA64 > 0) { p = D_0051B9A0 + D_0051BA60 * 12;
    if (p[0xA] == 0) { p[0xA] = 1;
    if (p[8] == 0) tk_snd_send_se_sequence_flag0_00319B80(*(s32 *)p, *(s32 *)(p + 4));
    else tk_snd_standby_battle_wave_00319D88(*(s32 *)p, *(s32 *)(p + 4));
    } else if (tk_snd_sync_status_wrapper_00319B00(0) == 0) { if ((*(u32 *)(p + 8) & 0xFF00FF) == 0x10001) { p[0xA] = 2;
    tk_snd_set_standby_wave_00319BC0();
    } else { D_0051BA64--;
    if (p[9] != 0xFF) { q = btl_get_chr_001C5200(p[9]);
    if (--q[0x50D] == 0) q[0x50C] = 1;
    } else { if (--D_0036A8D0[0x15D5] == 0) { D_0036A8D0[0x15D4] = 1;
    btl_free_foot_data_001C0D88();
    } } D_0051BA60 = (D_0051BA60 + 1) % 16;
    } } return -1;
    } return 0;
}

extern s32 D_0036BAA4[];

typedef struct { u8 pad[0x490]; s32 a490[30]; } S_001E0380;

s32 btl_load_voice_handles_001E0380(s32 a, u8 *d) {
    s32 count;
    s32 i;
    s32 n, cnt, j, first;
    s32 off;
    u8 *q;
    u8 *p;

    if (d != 0) {
        count = *(s32 *)d;
        for (i = 0; i < count; i++) {
            off = ((s32 *)d)[i + 1];
            if (off != 0) {
                p = d + off;
                first = 0;
                if (i == 0) {
                    n = *(s32 *)p;
                    cnt = 0;
                    for (j = 0; j < n; j++) {
                        off = ((s32 *)p)[j + 1];
                        if (off == 0) continue;
                        if (!first) first = off;
                        cnt++;
                        q = d + off;
                        off = (s32)q;
                        if (a != 0) {
                            if (j < 0x1E) ((S_001E0380 *)a)->a490[j] = tk_snd_get_header_field_8_0031A078((void *)off);
                        } else {
                            if (j < 0x100) D_0036BAA4[j] = tk_snd_get_header_field_8_0031A078((void *)off);
                        }
                    }
                    if (cnt != 0) {
                        off = ((s32 *)p)[j + 1];
                        if (a != 0) {
                            ((u8 *)a)[0x50E]++;
                            ((u8 *)a)[0x50D]++;
                            btl_push_voice_queue_001E0110(((u8 *)a)[0xC], (s32)(d + first), off - first, i);
                        } else {
                            D_0036A8D0[0x15D5]++;
                            btl_push_voice_queue_001E0110(0xFF, (s32)(d + first), off - first, i);
                        }
                    }
                } else {
                    n = *(s32 *)p;
                    cnt = 0;
                    for (j = 0; j < n; j++) {
                        off = ((s32 *)p)[j + 1];
                        if (off != 0) {
                            if (!first) first = off;
                            cnt++;
                        }
                    }
                    if (cnt != 0) {
                        off = ((s32 *)p)[j + 1];
                        if (a != 0) {
                            ((u8 *)a)[0x50E]++;
                            ((u8 *)a)[0x50D]++;
                            btl_push_voice_queue_001E0110(((u8 *)a)[0xC], (s32)(d + first), off - first, i);
                        } else {
                            D_0036A8D0[0x15D5]++;
                            btl_push_voice_queue_001E0110(0xFF, (s32)(d + first), off - first, i);
                        }
                    }
                }
            }
        }
        return 0;
    }
    return -1;
}

typedef struct { u8 pad0[0x11D4]; s32 h[0x100]; u8 b15D4; } S_001E05F0;

s32 btl_free_sound_entries_001E05F0(s32 max) {
    s32 i;
    s32 kept = 0;
    s32 freed = 0;

    for (i = 0; i < 0x100; i++) {
        if (((S_001E05F0 *)D_0036A8D0)->h[i] != 0) {
            if (max == 0 || freed < max) {
                freed++;
                tk_snd_stop_se_group_00319A48(((S_001E05F0 *)D_0036A8D0)->h[i]);
                ((S_001E05F0 *)D_0036A8D0)->h[i] = 0;
            } else {
                kept++;
            }
        }
    }
    ((S_001E05F0 *)D_0036A8D0)->b15D4 = 0;
    return kept;
}

typedef struct {
    u8 pad0[0x490];
    s32 slots[0x1E];
    u8 pad508[4];
    u8 count;
} S_001E0698;

void btl_free_chr_sound_entries_001E0698(s32 a, s32 b) {
    S_001E0698 *p = (S_001E0698 *)((u8 *(*)())btl_get_chr_001C5200)(a);
    s32 i;
    s32 j;
    s32 k;
    s32 h;
    if (b) {
        for (i = 0; i < 0x1E; i++) {
            h = p->slots[i];
            if (h) {
                for (k = 0; k < 0x1F; k++) {
                    if (k != a) {
                        S_001E0698 *q = (S_001E0698 *)((u8 *(*)())btl_get_chr_001C5200)(k);
                        for (j = 0; j < 0x1E; j++) {
                            if (h == q->slots[j]) {
                                p->slots[i] = 0;
                                goto next;
                            }
                        }
                    }
                }
            }
        next:;
        }
    }
    for (i = 0; i < 0x1E; i++) {
        h = p->slots[i];
        if (h) {
            tk_snd_stop_se_group_00319A48(h);
            p->slots[i] = 0;
        }
    }
    p->count = 0;
}

void btl_free_all_sounds_001E07C0(void) {
    s32 i;
    btl_free_sound_entries_001E05F0(0);
    for (i = 0;
    i < 0x1F;
    i++) btl_free_chr_sound_entries_001E0698(i, 0);
}

void btl_free_party_sounds_001E0808(void) {
    s32 i;
    btl_free_sound_entries_001E05F0(0);
    for (i = 0;
    i < 9;
    i++) btl_free_chr_sound_entries_001E0698(i, 0);
}

void stub_001E0850(void) {
}

extern u8 D_0037A210[][13];

s32 btl_play_chr_system_sound_001E0858(s32 a0, s32 a1) {
    s32 ret = 1;

    if (tk_snd_get_shout_voice_status_00317A80() == 0 && btl_is_prompt_open_001E23B0() == 0 && btl_action_queue_is_idle_like_001F4C98(D_0036AFD0) != 0) {
        if (btl_is_chr_id_below_3_001C51C8(a0) != 0) {
            if (btl_chr_is_animating_001C6ED8(a0) != 0 && a1 >= 0 && a1 < 13) {
                s32 id = D_0037A210[a0][a1];
                if (id != 0xFF) { ret = 0; tk_snd_play_chr_shout_003192C8(id, 0x3F, 0x7F); }
            }
        } else if (a0 < 0) {
            ret = 0;
            tk_snd_play_chr_shout_003192C8(a1, 0x3F, 0x7F);
        }
    }
    return ret;
}

s32 btl_start_chr_voice_stream_001E0950(s32 a, s32 b, s32 c, s32 d, s32 *e) {
    s32 r = 0;
    if (b >= 0) {
        s32 x;
        s32 y;
        s32 n;
        ((u8 *(*)(s32))btl_get_chr_001C5200)(a);
        if (btl_is_enemy_id_001CDB20(a)) {
            n = a + 0x46;
            y = 0x12;
            x = n;
        } else if (btl_is_chr_special_type_001CE558(a)) {
            n = a + 0x46;
            y = 0xFF;
            x = 0x84;
        } else {
            n = a + 0x46;
            y = 0x11;
            x = n;
        }
        btl_motion_request_clear_001C1DB8();
        btl_motion_request_push_001C1DC8(2, 1, x, b);
        btl_motion_request_push_001C1DC8(2, 1, y, b);
        btl_motion_request_push_001C1DC8(2, 0, x, b);
        btl_motion_request_push_001C1DC8(2, 0, y, b);
        r = btl_motion_start_requests_001C2078(2, 0, n, c, d, (s32)e) >= r;
    }
    return r;
}

s32 btl_start_chr_voice_stream_b_001E0A78(s32 a, s32 b, s32 c, s32 d, s32 e) {
    s32 r = 0;
    s32 n;
    if (b >= 0) {
        ((void (*)(s32))btl_get_chr_001C5200)(a);
        if (btl_is_enemy_id_001CDB20(a)) a = n = a + 0x65;
        else { n = a + 0x65; a = btl_is_chr_special_type_001CE558(a) ? 0x85 : n; }
        btl_motion_request_clear_001C1DB8();
        btl_motion_request_push_001C1DC8(2, 1, a, b);
        if (btl_scene_param_byte0_is_set_001C2FA0()) btl_motion_request_push_001C1DC8(2, 0, a, b);
        { s32 z = 0; r = btl_motion_start_requests_001C2078(2, 0, n, c, d, e) >= z; }
    }
    return r;
}

void btl_read_music_001E0B68(s32 arg0) {
    tk_snd_music_read_0031A1C0(arg0);
}

s32 btl_try_start_music_001E0B70(s32 a) {
    s32 r = 0;
    if (!tk_snd_wait_status_0031A320(0)) { r = 1;
    tk_snd_play_point_clear_0031A818(a);
    tk_snd_music_start_0031A340(a);
    } return r;
}

s32 btl_release_and_stop_music_001E0BC8(s32 arg0) {
    tk_snd_music_release_253e30_0031A740(arg0);
    tk_snd_music_stop_0031A788(arg0);
    return arg0;
}

void btl_stop_current_music_001E0BF8(void) {
    btl_release_and_stop_music_001E0BC8(tk_snd_get_current_music_00317880());
}

void btl_set_current_music_volume_001E0C18(s32 a, s32 b) {
    tk_snd_music_volume_translate_0031A858(tk_snd_get_current_music_00317880(), b, a);
}

typedef struct { u8 pad[0x11D4]; s32 x[210]; } S_1E0C58;
typedef struct { u8 pad[0x490]; s32 x[30]; } E_1E0C58;

s32 btl_get_chr_voice_id_001E0C58(s32 a, s32 b) {
    s32 r = 0;
    u8 *c = ((u8 *(*)(s32))btl_get_chr_001C5200)(a);
    u8 *t = *(u8 **)(c + 0x70);
    s32 ok = 1;
    if (b == 6) { if (!((s8 *)c)[0xA8] || ((s8 *)c)[0x152F]) ok = 0; }
    if (ok) { if (t && (u32)b < 0x32) {
        s8 n;
        c = btl_get_chr_link_001C5360(a, 0);
        b = ((u16 *)t)[b];
        n = 0;
        if (b & 0x100) c[0xA9] = (n = ((s8 *)c)[0xA9] % 4) + 1;
        if (b & 0x200) c[0xA9] = (n = ((s8 *)c)[0xA9] % 2) + 1;
        switch (b & 0xF000) {
        case 0x1000: {
            u8 *g = D_0036A8D0;
            b &= 0xFF;
            b = (u16)(b + n);
            if (g[0x15D4]) { if ((u32)b < 7) { if (btl_is_chr_id_below_3_001C51C8(a)) r = ((S_1E0C58 *)g)->x[b + (((s8 *)c)[0x2E] + a * 10) * 7]; } }
            break;
        }
        case 0x2000: {
            b &= 0xFF;
            b = (u16)(b + n);
            r = b | 0x80000000;
            break;
        }
        default: {
            u8 *e;
            b &= 0xFF;
            b = (u16)(b + n);
            e = btl_get_chr_001C5200(c[0x15]);
            if (e[0x50C]) { if ((u32)b < 0x1E) r = ((E_1E0C58 *)e)->x[b]; }
            break;
        }
        }
    } }
    return r;
}

void btl_init_all_chr_voice_tables_001E0E40(void) {
    s32 i;
    for (i = 0;
    i < 0x9B;
    i++) btl_set_chr_voice_table_001E0E78(i);
}

void btl_set_chr_voice_table_001E0E78(s32 a0) {
    u8 a = a0;
    u8 *p;
    u8 *v;
    p = btl_get_chr_001C5200(a);
    if (btl_is_chr_id_below_3_001C51C8(a)) { if (btl_is_chr_special_type_001CE558(a)) v = D_0037A308;
    else v = D_0037A238;
    } else { if (btl_is_enemy_id_001CDB20(a) == 1) v = D_0037A308;
    else v = D_0037A2A0;
    } *(u8 **)(p + 0x70) = v;
}

void btl_set_chr_voice_enable_001E0F00(u8 arg0, s32 arg1) {
    btl_get_chr_001C5200(arg0)[0xA8] = arg1;
}

s32 btl_play_chr_voice_001E0F30(s32 a, s32 b) {
    s32 r = 0;
    if (btl_get_chr_memory_001C5098()) { s32 k;
    a &= 0xFF;
    k = ((s32 (*)(s32, s32))btl_get_chr_voice_id_001E0C58)(a, b);
    if (k) { u8 *d = D_0036A8D0;
    if (*(s32 *)(d + 0x15DC) != k) { r = btl_snd_play_positional_001E25A8(3, a, k, 0, 0);
    *(s32 *)(d + 0x15DC) = k;
    } } } return r;
}

s32 btl_play_chr_voice_forced_001E0FC8(s32 a, s32 b) {
    s32 r;
    s32 v;
    r = 0;
    do { } while (0);
    if (((s32 (*)(s32))btl_get_chr_memory_001C5098)(a) && (v = btl_get_chr_voice_id_001E0C58(a &= 0xFF, b)) != 0) r = btl_snd_play_positional_001E25A8(3, a, v, 1, 0);
    return r;
}

s32 btl_play_chr_voice_unless_muted_001E1040(u8 a, s32 b) {
    s32 r = 0;
    if (!((s8 *)btl_get_chr_001C5200(a))[0x1F4]) r = btl_play_chr_voice_001E0F30(a, b);
    return r;
}

s32 btl_play_chr_command_voice_001E10A0(s32 a0, s32 b) {
    u8 a = a0;
    s32 r = 0;
    u8 *p = btl_get_chr_001C5200(a);
    if (!*(s8 *)(p + 0x1F4)) { btl_get_command_voice_index_001E1308(p, *(u16 *)(p + 0x628), 0, &b);
    r = btl_play_chr_voice_001E0F30(a, b);
    } return r;
}

s32 btl_play_chr_voice_if_visible_001E1110(s32 a, s32 b) {
    s32 r;
    r = 0;
    do { } while (0);
    if (((s32 (*)(s32))btl_get_chr_memory_001C5098)(a) && btl_chr_is_animating_001C6ED8(a &= 0xFF)) r = btl_play_chr_voice_001E0F30(a, b);
    return r;
}
__asm__(".balign 8");

s32 btl_queue_chr_voice_001E1178(u8 a, s32 b, s32 c) {
    s32 v = btl_get_chr_voice_id_001E0C58(a, b);
    if (v) { btl_snd_fade_out_by_sound_001E28D8(v, c);
    return -1;
    } return 0;
}

s32 btl_play_chr_voice_line_001E11C0(s32 a, s32 b) {
    s32 r = 0;

    if (b != 0) {
        u8 *g = D_0036A8D0;

        b |= 0x80000000;
        a &= 0xFF;
        
        if (*(s32 *)(g + 0x15E0) != b) {
            r = btl_snd_play_positional_001E25A8(3, a, b, 0, 0);
            *(s32 *)(g + 0x15E0) = b;
        }
    }
    return r;
}

s32 btl_play_chr_voice_line_forced_001E1230(s32 a, s32 b) {
    s32 r = 0;
    if (b) r = btl_snd_play_positional_001E25A8(3, (u8)a, b | 0x80000000, 1, 0);
    return r;
}

s32 btl_play_chr_voice_line_unless_muted_001E1270(u8 a, s32 b) {
    s32 r = 0;
    if (!((s8 *)btl_get_chr_001C5200(a))[0x1F4]) r = btl_play_chr_voice_line_001E11C0(a, b);
    return r;
}

s32 btl_queue_voice_line_001E12D0(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1) { btl_snd_fade_out_by_sound_001E28D8(arg1 | 0x80000000, arg2);
    return -1;
    } return 0;
}

s32 btl_get_command_voice_index_001E1308(u8 *p, s32 id, s32 flag, s32 *out) {
    s32 v = 0;
    s32 c;

    if (out) {
        v = *out;
    }
    c = flag ? p[0x12B3] : p[0x12B0];
    switch (id) {
    case 0x3032:
        c = 0x23;
        if (flag) {
            c = 0x22;
        }
        break;
    case 0x3150:
        v = 0x25;
    case 0x3034:
        c = 0x24;
        break;
    case 0x3151:
        v = 0x27;
    case 0x3035:
        c = 0x26;
        break;
    case 0x3153:
        v = 0x29;
    case 0x3036:
        c = 0x28;
        break;
    case 0x3152:
        v = 0x2B;
    case 0x3037:
        c = 0x2A;
        break;
    case 0x3154:
        v = 0x2D;
    case 0x3038:
        c = 0x2C;
        break;
    case 0x3156:
        v = 0x2F;
    case 0x303A:
        c = 0x2E;
        break;
    case 0x3155:
        break;
    case 0x3157:
        v = 0x31;
        c = 0x30;
        break;
    }
    if (out) {
        *out = v;
    }
    return c;
}

void btl_release_chr_model_parts_001E1440(s32 a, s32 i, s32 fl, s32 arg3) {
    u8 *p = (u8 *)arg3;
    s32 v;
    s32 h;
    s32 g;
    if (p) {
        v = ((s32 (*)(s32, s32))btl_chr_get_paired_for_weapon_001C5DA0)(a, i);
        h = *(s32 *)p;
        if (h && (fl & 8)) {
            if (!(fl & 0x80)) {
                chr_free_texture_buffers_00101D10(h, 1);
                p[0x4C] = 1;
            }
        }
        if (h && (fl & 1)) {
            if (!(fl & 0x80)) Ch_Dispose((u8 *)h);
            *(s32 *)p = 0;
        }
        g = *(s32 *)(p + 8);
        if (g && (fl & 4)) {
            if (!(fl & 0x80) && !p[0x4E]) chr_mgrp_remove_event_00107230(g, *(s8 *)(p + 0x31));
            *(s32 *)(p + 8) = 0;
            p[0x4A] = 1;
        }
        g = *(s32 *)(p + 4);
        if (g && (fl & 2)) {
            if (!(fl & 0x80) && !p[0x4D]) Ch_DataDispose(g, 0);
            *(s32 *)(p + 4) = 0;
        }
        btl_replace_chr_part_entry_001E1578((u8 *)v, p, h, fl);
    }
}

void btl_replace_chr_part_entry_001E1578(u8 *a, u8 *b, s32 c, s32 d) {
    if (a != 0 && b != 0 && c == *(s32 *)a) { s32 v = a[0xC];
    btl_request_chr_motion_3e_001EEFE0(v);
    btl_chr_reset_links_001C59E8(v);
    *(s32 *)a = *(s32 *)b;
    *(s32 *)(a + 4) = *(s32 *)(b + 4);
    *(s32 *)(a + 8) = *(s32 *)(b + 8);
    a[0x4A] = b[0x4A];
    };
}

s32 return_zero_001E15F8(void) {
    return 0;
}

s32 return_zero_001E1600(s32 arg0) {
    return 0;
}

void stub_001E1608(void) {
}

s32 return_zero_001E1610(void) {
    return 0;
}

void btl_reset_work_reserve_001E1618(void) {
    D_0051BA6C = 0x40;
    D_0051BA70 = 0;
}

void btl_add_work_reserve_001E1630(s32 a, s32 n) {
    n += 0x10;
    D_0051BA6C += (n + 0x3F) / 64 * 64;
}
__asm__(".balign 8");

extern u8 D_00482FC8[];
extern u8 D_00482FD0[];
s32 mem_alloc_named_00126F68(s32 size, s32 b, s32 name, s32 line);

void btl_reserve_work_mem_001E1668(s32 a) {
    if (a - D_0051BA6C - 0x10 > 0) {
        *(volatile s32 *)&D_0051BA70 = mem_alloc_named_00126F68((a - D_0051BA6C - 0x10) / 0x40 * 0x40, 4, (s32)D_00482FC8, -1);
    }
    if (a < D_0051BA6C) {
        ((void (*)(u8 *))hang_forever_001D5A50)(D_00482FD0);
    }
}

void btl_free_reserve_mem_001E1700(void) {
    if (D_0051BA70) { mem_free_00127188(D_0051BA70, 4);
    D_0051BA70 = 0;
    };
}

void btl_alloc_plate_mem_001E1738(void) {
    u8 *b = D_0036A8D0;
    if (!*(s32 *)(b + 0x1874)) { mem_set_next_alignment_00125AA8(0x40);
    *(s32 *)(b + 0x1874) = mem_alloc_named_00126F68(0x20000, 4, (s32)D_00482FE0, -1);
    };
}

void btl_free_plate_mem_001E1790(void) {
    u8 *p = D_0036A8D0;
    if (*(s32 *)(p + 0x1874) == 0) { mem_free_00127188(0, 4);
    *(s32 *)(p + 0x1874) = 0;
    };
}

s32 btl_get_plate_buffer_001E17D0(s32 *arg0) {
    if (arg0) *arg0 = 0x20000;
    return D_0036C144;
}

s32 btl_alloc_bufplate_mem_001E17E8(s32 a) {
    u8 *b = D_0036A8D0;
    s32 r = 0;
    if (!*(s32 *)(b + 0x18A8)) { *(s32 *)(b + 0x18AC) = a;
    mem_set_next_alignment_00125AA8(0x40);
    r = mem_alloc_named_00126F68(*(s32 *)(b + 0x18AC), 4, (s32)D_00482FE8, -1);
    *(s32 *)(b + 0x18A8) = r;
    } return r;
}

void btl_free_bufplate_mem_001E1848(void) {
    u8 *p = D_0036A8D0;
    if (*(s32 *)(p + 0x18A8)) { mem_free_00127188(*(s32 *)(p + 0x18A8), 4);
    *(s32 *)(p + 0x18A8) = 0;
    };
}

s32 btl_get_pair_1888_001E1888(s32 *p) {
    if (p) *p = ((T_0036A8D0 *)D_0036A8D0)->b;
    return ((T_0036A8D0 *)D_0036A8D0)->a;
}

struct S_001E18A8_e { u8 *tbl; u8 pad[0x30]; };
struct S_001E18A8 { u8 pad[0xFAC]; struct S_001E18A8_e e[2]; };

s32 btl_show_message_by_index_001E18A8(s32 a, s32 b) {
    s32 ret = -1;
    u8 *base;
    u8 *tbl;
    s32 v;

    if ((u32)a < 2 && b >= 0 && b < 0x400) {
        if (config_get_bit9_001CF838()) {
            base = D_0036A8D0;
            tbl = ((struct S_001E18A8 *)base)->e[a].tbl;
            if (tbl != 0) {
                if (btl_get_flag_36c470_status_001CF6D0()) {
                    ret = 7;
                    v = config_get_bit3_001CF578();
                    *(s32 *)(base + 0x18E8) = b;
                    meswin_open_center_message_0022B9E0(7, (s32)(tbl + *(u16 *)(tbl + (b * 2 + v) * 4)));
                }
            }
        }
    }
    return ret;
}

s32 btl_try_close_window_001E1970(s32 a) {
    s32 r = 0;
    s32 t, u;
    if (a >= 0) { t = ((s32 (*)(void))meswin_get_text_state_0021F2D0)();
    if (t) { u = meswin_get_anim_state_0021CCD8(a);
    if (t == 3 && u == 2) meswin_request_close_00217FB8(a);
    else r = 1;
    } } return r;
}

s32 btl_close_window_if_open_001E19F8(s32 a) {
    s32 r = 0;
    if (a >= 0 && meswin_get_text_state_0021F2D0(a)) { r = 1;
    meswin_request_close_00217FB8(a);
    } return r;
}

s32 save_get_counter_byte_001E1A48(s32 a) {
    return ((T_0036C710 *)D_0036C710)->a[a & 0xFFF];
}

s32 bitarray_test_u16_limited_001E1A60(s32 n, s32 lim, u16 *p) {
    s32 r = 0;
    n &= 0xFFF;
    if (n / 16 < lim) r = (p[n / 16] >> (n & 0xF)) & 1;
    return r;
}

void bitarray_write_u16_limited_001E1AA8(s32 k, s32 n, u16 *t, s32 on) {
    s32 w;
    k &= 0xFFF;
    w = k / 16;
    if (w < n) { s32 m = 1 << (k & 0xF);
    if (on) t[w] |= m;
    else t[w] &= ~m;
    };
}

void *save_get_monster_encountered_bits_001E1B10(void) {
    return &D_00374720;
}

void *save_get_monster_defeated_bits_001E1B20(void) {
    return &D_00374760;
}

s32 save_add_counter_byte_001E1B30(s32 a, s32 d) {
    s32 i = a & 0xFFF;
    s32 v = 0;
    if (i != 0xFF) { v = save_get_counter_byte_001E1A48(i) + d;
    if (v < 0) v = 0;
    if (v >= 0xB) v = 0xA;
    ((T_0036C710 *)D_0036C710)->a[i] = v;
    } return v;
}

s32 save_increment_counter_byte_001E1BA0(s32 a0, s32 b) {
    s32 r = 0;
    if (b != 0xFF && save_get_counter_byte_001E1A48(b) < 10) { r = 1;
    save_add_counter_byte_001E1B30(b, 1);
    } return r;
}

s32 btl_get_chr_u16_162_001E1BF8(s32 arg0) {
    return *(u16 *)(btl_get_chr_001C5200(arg0) + 0x162);
}

s32 save_get_learn_progress_001E1C18(s32 a) {
    s32 r = 0;
    a &= 0xFFF;
    if (a < 0x40) r = ((TB_0036C710 *)D_0036C710)->a[a];
    return r;
}

void save_set_learn_progress_001E1C50(s32 a, s32 v) {
    a &= 0xFFF;
    if (a < 0x40) ((TB_0036C710 *)D_0036C710)->a[a] = v;
}

s32 btl_add_capture_progress_001E1C80(s32 a0, s32 b) {
    u8 a = a0;
    s32 ret = 0;
    u8 *p = btl_get_chr_001C5200(a);
    s32 q = btl_get_chr_u16_162_001E1BF8(a);
    if (q) { if (!btl_get_chr_byte_161_001E1F60(a)) { s32 s = save_get_learn_progress_001E1C18(q) + b;
    ret = clamp_int_001CAD08(s, 0, btl_get_monster_progress_max_001E1D40(q));
    save_set_learn_progress_001E1C50(q, ret);
    } else { save_set_bit_3747e0_001E1DA0(*(u16 *)(p + 0xE), 1);
    } } return ret;
}

s32 btl_get_monster_progress_max_001E1D40(s32 arg0) {
    return *(s16 *)(btl_get_monster_progress_data_001CE880(arg0, 0) + 4);
}

void save_set_bit_3747a0_001E1D60(s32 arg0, s32 arg1) {
    bitarray_write_u16_limited_001E1AA8(arg0, 0x20, D_003747A0, arg1);
}

s32 save_get_bit_3747a0_001E1D78(s32 arg0) {
    s32 r = bitarray_test_u16_limited_001E1A60(arg0, 0x20, D_003747A0);
    return r;
}

void save_set_bit_3747e0_001E1DA0(s32 arg0, s32 arg1) {
    bitarray_write_u16_limited_001E1AA8(arg0, 0x20, D_003747E0, arg1);
}

s32 save_get_bit_3747e0_001E1DB8(s32 arg0) {
    s32 r = bitarray_test_u16_limited_001E1A60(arg0, 0x20, D_003747E0);
    return r;
}

s32 btl_check_capture_complete_001E1DE0(s32 a) {
    s32 g = btl_get_chr_u16_162_001E1BF8(a);
    if (g) {
        s32 v = btl_get_monster_progress_max_001E1D40(g);
        if (v) {
            if (save_get_learn_progress_001E1C18(g) >= v || D_0036A919 != 0) {
                s32 n = 0;
                s32 i;
                for (i = 0; i < 0x1F; i++) {
                    if (g == btl_get_chr_u16_162_001E1BF8(i)) {
                        if (btl_get_chr_byte_161_001E1F60(i) == 1) n++;
                    }
                }
                if (n == 0) btl_set_chr_oversouled_flag_001E1EB0(a, 1);
            }
        }
    }
    return 0;
}

s32 btl_set_chr_oversouled_flag_001E1EB0(s32 a0, s32 b) {
    u8 a = a0;
    u8 *p = btl_get_chr_001C5200(a);
    s32 old = p[0x161];
    s32 t;
    p[0x161] = b;
    if (old != b) { t = btl_get_chr_u16_162_001E1BF8(a);
    if (t == 0) return old;
    if (b) { btlwin_notify_name_message_300b_0022B7A0(a, 0x5A);
    save_set_bit_3747a0_001E1D60(*(u16 *)(p + 0xE), 1);
    btl_setup_chr_stats_001CBD58(a, 1);
    } else save_set_learn_progress_001E1C50(t, 0);
    btl_set_chr_slot3_effect_001D7B38(a, b);
    } return old;
}

s32 btl_get_chr_byte_161_001E1F60(s32 arg0) {
    return *(u8 *)(btl_get_chr_001C5200(arg0) + 0x161);
}

s32 save_is_monster_encountered_001E1F80(s32 arg0) {
    s32 r = bitarray_test_u16_limited_001E1A60(arg0, 0x20, save_get_monster_encountered_bits_001E1B10());
    return r;
}

s32 save_is_monster_defeated_001E1FB8(s32 arg0) {
    s32 r = bitarray_test_u16_limited_001E1A60(arg0, 0x20, save_get_monster_defeated_bits_001E1B20());
    return r;
}

extern u16 *D_0036C12C;

u16 *btl_select_message_entry_001E1FF0(u8 *a, s32 b) {
    u16 *p = D_0036C12C;
    u8 *r = 0;
    if (p && b >= 0 && b < p[0]) {
        r = (u8 *)p + p[b + 1];
    }
    *(u8 **)(a + 0xCC) = r;
    return p;
}

void stub_001E2030(void) {
}

typedef struct E_001E2038 { u16 key; u16 off; } E_001E2038;

s32 btl_search_message_table_001E2038(s32 unused, u8 *a, s32 id, s32 target) {
    u8 *base;
    s32 hi;
    E_001E2038 *e;
    s32 lo;
    s32 key;
    E_001E2038 *found;
    s32 i;
    s32 mid;
    s32 result = 0;
    u16 *p;
    E_001E2038 *m = *(E_001E2038 **)(a + 0xCC);

    if (m && id != -1 && target != -1) {
        base = (u8 *)m;
        e = (E_001E2038 *)(base + 2);
        hi = *(u16 *)base - 1;
        lo = 0;
        found = NULL;
        while (lo <= hi) {
            mid = (lo + hi) / 2;
            m = (E_001E2038 *)(mid * 4 + (s32)e);
            key = m->key;
            if (key == id) {
                found = m;
                break;
            }
            if (key > id) {
                hi = mid - 1;
            } else {
                lo = mid + 1;
            }
        }
        if (found) {
            base += found->off;
            p = (u16 *)base;
            hi = *p++;
            for (i = 0; i < hi; i++, p++) {
                u8 *ent;
                u16 *list;
                s32 j;
                s32 v;
                ent = base + *p;
                list = (u16 *)(ent + 4);
                for (j = 0; j < ent[1]; j++) {
                    v = *list++;
                    if (v == 0xFFFF || v == target) {
                        result = ent[0];
                        break;
                    }
                }
                for (j = 0; j < ent[2]; j++) {
                    v = *list++;
                    if (v == 0xFFFF || v == target) {
                        result = 0;
                        break;
                    }
                }
                if (result) {
                    s32 d = btl_get_chr_motion_speed_001F0648(a, 0, id, 0);
                    if (d) {
                        result = (result << 8) / d;
                    }
                    break;
                }
            }
        }
    }
    return result;
}

s32 btl_is_ui_busy_001E21C0(s32 a) {
    s32 r = 0;
    if (((s32 (*)(s32))*(void **)((u8 *)mscd_get_env_00172340() + 8))(1) || tk_snd_is_reading_00317D58() == 1 || (tk_snd_is_busy_00317CE0() && a) || tk_snd_merge_status_bits_003194D0() || tk_snd_get_shout_voice_status_00317A80()) r = 1;
    return r;
}

typedef struct { u8 pad0[0xE70]; u8 xE70[8]; s32 xE78; u8 padE7C[0x1B38 - 0xE7C]; s32 x1B38; } S_001E2258;

s32 btl_open_prompt_001E2258(s32 a, s32 b) {
    u8 buf[0x20];
    s32 r = 0;
    if (!queue_get_global_count_00205FD0()) {
        S_001E2258 *g = (S_001E2258 *)D_0036A8D0;
        buf[0x15] = a;
        *(s32 *)(buf + 4) = g->x1B38;
        queue_copy_global_tag_00206070(buf);
        r = queue_push_00205B38(g->xE70, (s32)buf, b);
    }
    ((S_001E2258 *)D_0036A8D0)->xE78 = r;
    return 0;
}

s32 btl_open_prompt_0_0_001E22E0(void) {
    s32 r = btl_open_prompt_001E2258(0, 0);
    return r;
}

s32 btl_open_prompt_0_1_001E2300(void) {
    s32 r = btl_open_prompt_001E2258(0, 1);
    return r;
}

s32 btl_open_prompt_1_0_001E2320(void) {
    s32 r = btl_open_prompt_001E2258(1, 0);
    return r;
}

s32 btl_open_prompt_1_1_001E2340(void) {
    s32 r = btl_open_prompt_001E2258(1, 1);
    return r;
}

s32 btl_queue_clear_entry_byte15_001E2360(void) {
    queue_set_entry_byte15_00205FF0(D_0036B748, 0);
    return 0;
}

s32 btl_queue_cancel_all_001E2388(void) {
    s32 r = queue_cancel_all_00205E18(D_0036B740, 1);
    return r;
}

s32 btl_is_prompt_open_001E23B0(void) {
    s32 r = 0;
    if (queue_get_global_count_00205FD0() || tk_snd_is_busy_00317CE0() || tk_snd_merge_status_bits_003194D0()) r = 1;
    return r;
}

s32 btl_is_prompt_open_cond_001E2408(s32 a) {
    s32 r = 0;
    if ((queue_get_global_count_00205FD0() && a) || tk_snd_is_busy_00317CE0() || tk_snd_merge_status_bits_003194D0()) r = 1;
    return r;
}

s32 btl_set_value_36c408_001E2470(s32 arg0) {
    if (arg0) D_0036C408 = arg0;
    return arg0;
}

s32 btl_take_value_1b38_001E2488(void) {
    u8 *p = D_0036A8D0;
    s32 old = *(s32 *)(p + 0x1B38);
    *(s32 *)(p + 0x1B38) = 0;
    return old;
}

s32 btl_set_pair_1b3c_001E24A0(s32 arg0, s32 arg1) {
    u8 *p = D_0036A8D0;
    *(s32 *)(p + 0x1B3C) = arg0;
    *(s32 *)(p + 0x1B40) = arg1;
    return arg1;
}

void btl_snd_clear_voices_001E24B8(void) {
    D_0051BA80 = 0;
    mem_clear_001D5968((s32)D_0051BA90, 0x300);
}

extern void t_001C7CA8(s32, f32 *) __asm__("func_001C7CA8");
extern void t_001C7D00(s32, f32 *) __asm__("func_001C7D00");
extern void t_001C7DB0(s32, f32 *) __asm__("func_001C7DB0");
extern void t_001C7E50(s32, f32 *) __asm__("func_001C7E50");

void btl_get_chr_sound_pos_001E24D0(s32 a, s32 b, f32 *c) {
    a &= 0xFFFFFEFFU;
    switch (a) {
    case 1:
        t_001C7CA8(b, c);
        break;
    case 2:
        t_001C7D00(b, c);
        break;
    case 3:
        t_001C7DB0(b, c);
        break;
    case 4:
        t_001C7E50(b, c);
        break;
    }
}

s32 btl_snd_find_by_sound_001E2548(s32 k) {
    s32 r = 0;
    s32 p = D_0051BA80;
    while (p) { if (*(s32 *)(p + 8) == k) { r = p;
    break;
    } p = *(s32 *)(p + 0x1C);
    } return r;
}

s32 btl_snd_find_by_handle_001E2578(s32 k) {
    s32 r = 0;
    s32 p = D_0051BA80;
    while (p) { if (*(s32 *)(p + 0xC) == k) { r = p;
    break;
    } p = *(s32 *)(p + 0x1C);
    } return r;
}

s32 btl_snd_play_positional_001E25A8(s32 a, s32 b, s32 c, s32 d, s32 v) {
    union { u128 q; f32 f[4]; } pos;
    s32 vol;
    s32 r = 0;
    s32 *link;
    u8 *e;
    u8 *p;
    s32 i;
    if (D_0036BEA8 != 0) return 0;
    if (d != 0 && btl_snd_find_by_sound_001E2548(c) != 0) return 0;
    link = &D_0051BA80;
    p = (u8 *)D_0051BA80;
    while (p != 0) {
        link = (s32 *)(p + 0x1C);
        p = *(u8 **)(p + 0x1C);
    }
    e = 0;
    for (i = 0; i < 0x18; i++) {
        if (D_0051BA90[i * 32] == 0) {
            e = &D_0051BA90[i * 32];
            break;
        }
    }
    if (e != 0) {
        if (b != 0xFF) {
            *link = (s32)e;
            e[0] = 1;
            e[3] = 1;
            e[2] = b;
            *(s32 *)(e + 8) = c;
            *(s16 *)(e + 4) = 0;
            *(s16 *)(e + 6) = 0;
            *(s32 *)(e + 0x1C) = 0;
            if (a == 0 && v != 0) {
                __asm__ volatile ("lq $8, 0x0(%1)\n\tsq $8, 0x0(%0)" : : "r" (&pos), "r" (v) : "$8", "memory");
            } else {
                btl_get_chr_sound_pos_001E24D0(a, b, pos.f);
            }
            *(f32 *)(e + 0x10) = pos.f[0];
            *(f32 *)(e + 0x14) = pos.f[1];
            *(f32 *)(e + 0x18) = pos.f[2];
            if (a & 0x100) e[1] = a;
            else e[1] = 0;
            r = ((s32 (*)(s32, s32, s32))tk_snd_play_se_vol_pan_00319558)(c, snd_calc_pan_volume_00292B08((s32)pos.f, 0x100, &vol), vol);
            *(s32 *)(e + 0xC) = r;
        } else {
            vol = 0x7F;
            r = ((s32 (*)(s32, s32, s32))tk_snd_play_se_vol_pan_00319558)(c, 0x3F, vol);
        }
    }
    return r;
}

typedef struct Snd001E2778 {
    u8 active;
    u8 b1;
    u8 b2;
    u8 delay;
    s16 fadeLen;
    s16 fadeCnt;
    s32 bank;
    s32 handle;
    f32 pos[3];
    struct Snd001E2778 *next;
} Snd001E2778;

s32 btl_snd_update_voices_001E2778(void) {
    Snd001E2778 *p = (Snd001E2778 *)D_0051BA80;
    Snd001E2778 **link = (Snd001E2778 **)&D_0051BA80;
    s32 n = 0;
    f32 pos[4];
    s32 out;

    while (p) {
        if (p->delay) {
            p->delay--;
            link = &p->next;
        } else {
            s32 handle = p->handle;
            s32 bank = p->bank;
            if (!((s32 (*)(s32))tk_snd_is_se_playing_003172D8)(handle)) {
                p->active = 0;
                *link = p->next;
            } else {
                s32 vol = 0x100;
                s32 r;
                if (p->fadeLen) {
                    if (--p->fadeCnt > 0) {
                        vol = (p->fadeCnt << 8) / p->fadeLen;
                    } else {
                        vol = 0;
                        tk_snd_stop_se_channel_003199E8(bank, handle);
                    }
                }
                pos[0] = p->pos[0];
                link = &p->next;
                pos[1] = p->pos[1];
                pos[2] = p->pos[2];
                btl_get_chr_sound_pos_001E24D0(p->b1, p->b2, pos);
                r = snd_calc_pan_volume_00292B08((s32)pos, vol, &out);
                tk_snd_set_se_volume_channel_00319618(bank, handle, out);
                tk_snd_set_se_pan_channel_003196D8(bank, handle, r);
            }
        }
        p = p->next;
        n++;
    }
    return n;
}

s32 btl_snd_fade_out_by_sound_001E28D8(s32 a, s32 b) {
    u8 *p = (u8 *)D_0051BA80;
    s32 n = 0;
    while (p) { if (*(s32 *)(p + 8) == a && *(s16 *)(p + 4) == 0) { *(s16 *)(p + 4) = b;
    n++;
    *(s16 *)(p + 6) = b;
    } p = *(u8 **)(p + 0x1C);
    } return n;
}

s32 btl_snd_fade_out_by_handle_001E2928(s32 a, s32 v) {
    s32 r = 0;
    u8 *p = (u8 *)btl_snd_find_by_handle_001E2578(a);
    if (p && !*(s16 *)(p + 4)) { *(s16 *)(p + 4) = v;
    r = 1;
    *(s16 *)(p + 6) = v;
    } return r;
}

s32 btl_snd_fade_out_all_001E2980(s32 v) {
    s32 n = 0;
    u8 *p = (u8 *)D_0051BA80;
    while (p) { if (*(s16 *)(p + 4) == 0) { *(s16 *)(p + 4) = v;
    n++;
    *(s16 *)(p + 6) = v;
    } p = *(u8 **)(p + 0x1C);
    } return n;
}

void stub_001E29C0(void) {
}

s32 return_zero_001E29C8(void) {
    return 0;
}

s32 return_zero_001E29D0(void) {
    return 0;
}

s32 return_zero_001E29D8(void) {
    return 0;
}

s32 return_zero_001E29E0(void) {
    return 0;
}

s32 return_zero_001E29E8(void) {
    return 0;
}

s32 return_zero_001E29F0(void) {
    return 0;
}

s32 return_zero_001E29F8(void) {
    return 0;
}

s32 return_zero_001E2A00(void) {
    return 0;
}

s32 return_zero_001E2A08(void) {
    return 0;
}

void btl_reset_byte_36bf4c_001E2A10(void) {
    D_0036BF4C = 0xFF;
}

typedef struct { u16 x0; u16 x2; s32 mask; } E_001E2A20;
typedef struct { u8 id; u8 count; u8 pad2[0xE]; E_001E2A20 e[1]; } G_001E2A20;

s32 btl_update_chr_look_at_001E2A20(s32 a, u8 *p, s32 q) {
    u32 mask;
    s32 i;
    s32 n;
    s32 kind;
    s32 prev;
    s32 ok;
    u8 *r;
    f32 buf[4];

    if (p[0xB0]) {
        mask = 0;
        if (!btl_get_chr_incapacity_flags_001FA6E0(a, 1) && !*(s8 *)(p + 0x152F) && !D_0036A8D0[0x1B6A]) {
            G_001E2A20 *g = (G_001E2A20 *)(D_0036A8D0 + 0x167C);
            if (p[0xB2] != 0xFF) {
                mask = (p[0xB3] = 10, 1 << p[0xB2]);
            } else {
                if (g->id == a) {
                    kind = 0;
                    n = g->count;
                    for (i = 0; i < n; i++) {
                        if (g->e[i].mask) {
                            mask = g->e[i].mask;
                            kind = g->e[i].x0;
                        }
                    }
                    if ((*(u32 *)(((u8 *(*)(s32, s32))btl_get_data_by_id_001CE088)(kind, 0) + 0x14) >> 22) & 1) mask = 0;
                }
            }
            if (!mask) {
                for (i = 0; i < 0x1F; i++) {
                    if (!*(s8 *)(((u8 *(*)(s32))btl_get_chr_001C5200)(i) + 0x18)) {
                        r = ((u8 *(*)(s32))btl_get_chr_head_command_001F1E98)(i);
                        if (r[0xB] == 3 && ((*(s32 *)(r + 0xB8) >> a) & 1)) {
                            ok = 1;
                            if (*(s32 *)(r + 4)) { if (!r[0x10]) ok = 0; }
                            if (ok && !(r + a)[0x50]) mask |= 1 << i;
                        }
                    }
                }
            }
        }
        if (mask) {
            prev = *(s32 *)(p + 0xB4);
            if (mask != prev) {
                if ((s8)++p[0xB3] > 10) {
                    p[0xB3] = 0;
                    *(s32 *)(p + 0xB4) = mask;
                    prev = mask;
                }
            }
            i = 1;
            mask = prev & ~(i << a);
            if (mask) {
                if (btl_is_chr_motion_busy_001E2C98(p)) {
                    p[0xB1] = i;
                    ((void (*)(s32, s32, s32, f32 *))btl_get_group_point_001C94E0)(9, mask, 0, buf);
                    chr_look_at_position_0010DA68((u8 *)q, (u64 *)buf);
                }
            } else {
                p[0xB1] = 0;
                chr_look_set_enabled_0010D968((u8 *)q, 0);
            }
        } else {
            p[0xB3] = 4;
            *(s32 *)(p + 0xB4) = 0;
            if (p[0xB1]) {
                p[0xB1] = 0;
                chr_look_set_enabled_0010D968((u8 *)q, 0);
            }
        }
    }
    return q;
}

s32 btl_is_chr_motion_busy_001E2C98(u8 *p) {
    s32 x = *(s32 *)(p + 0x7C8);
    s32 r = 0;
    if ((u32)(x - 0x10) < 3 || (u32)(x - 0x50) < 2) r = -1;
    return r;
}

void btl_clear_script_regs_001E2CC8(void) {
    s32 i;
    for (i = 0;
    i < 16;
    i++) { *(s32 *)&D_0051BD90[i] = 0;
    D_0051BDD0[i] = 0;
    };
}

void btl_set_script_float_reg_001E2D08(u32 arg0, f32 arg1) {
    if (arg0 < 16) D_0051BD90[arg0] = arg1;
}

f32 btl_get_script_float_reg_001E2D30(u32 arg0) {
    f32 r = 0.0f;
    if (arg0 < 16) r = D_0051BD90[arg0];
    return r;
}

void btl_set_script_int_reg_001E2D58(u32 arg0, s32 arg1) {
    if (arg0 < 16) D_0051BDD0[arg0] = arg1;
}

s32 btl_get_script_int_reg_001E2D80(u32 arg0) {
    s32 r = 0;
    if (arg0 < 16) r = D_0051BDD0[arg0];
    return r;
}

void btl_set_chr_raised_flag_1400_001E2DA8(u8 a) {
    u8 *p = btl_get_chr_001C5200(a);
    if (*(s8 *)(p + 0x1400) == 0) { p[0x1400] = 1;
    p[0x109] += 3;
    };
}

void btl_clear_chr_raised_flag_1400_001E2DE8(s32 a0) {
    u8 a = a0;
    u8 *p = btl_get_chr_001C5200(a);
    if (*(s8 *)(p + 0x1400)) { s32 buf[4];
    p[0x1400] = 0;
    p[0x109] -= 3;
    btl_chr_get_scene_position_001C8BC8(a, (s32)buf);
    btl_chr_warp_model_001C8238(a, buf);
    btl_update_all_status_effects_001D7EE0(a);
    btl_update_chr_overhead_icons_001D8AD0(a, -1);
    };
}

s32 btl_is_chr_byte_b1b_set_001E2E58(u8 arg0) {
    return btl_get_chr_001C5200(arg0)[0xB1B] != 0;
}

s32 btl_find_top_counter_party_001E2E80(void) {
    s32 i;
    s32 best = -1;
    s32 max = -1;
    u8 *b = D_0036C710;
    s32 *p = (s32 *)(b + 0x2C);
    for (i = 0;
    i < 3;
    i++, p++) { if (btl_get_chr_return_one_001CDAC0(i) && save_is_player_joined_001D0218(i) && !btl_chr_is_defeated_001C7948(i) && !((s32 (*)(s32))btl_chr_get_flag_1ec_bit1_001C7A90)(i) && max < *p) { max = *p;
    best = i;
    } } return best;
}

s32 btl_get_pair_2f38_001E2F38(s32 *p) {
    if (p) *p = ((T5_0036A8D0 *)D_0036A8D0)->b;
    return ((T5_0036A8D0 *)D_0036A8D0)->a;
}

s32 btl_get_actor_word_b0_001E2F58(s32 arg0) {
    return *(s32 *)(btl_get_chr_head_command_001F1E98(arg0) + 0xb0);
}

void stub_001E2F78(void) {
}

extern u8 D_0036C3A4[];
extern u8 D_0036C3C3[];

typedef struct { u8 pad[0xF04]; s32 ids[31]; s8 count; } T_001E2F80;
s8 *btl_build_target_list_by_type_001E2F80(s32 type, s32 *count) {
    u8 *list = D_0036C3A4;
    s32 n = 0;
    s32 i;
    s32 j;
    s32 ok;
    u8 *p;
    s32 total;
    s32 id;

    switch (type) {
    case 0x11:
        for (i = 0; i < 9; i++) {
            p = ((u8 *(*)())btl_get_chr_001C5200)(i);
            if (*(s8 *)(p + 0x13)) list[n++] = i;
        }
        break;
    case 0x12:
    case 0x17:
        for (i = 0; i < 3; i++) {
            id = (&D_0036C3E2)[i];
            p = ((u8 *(*)())btl_get_chr_001C5200)(id);
            if (id != 0xFF && *(s8 *)(p + 0x13) && !*(s8 *)(p + 0x153A) && (*(u32 *)(p + 0x152C) & 0xFF00FF)) list[n++] = id;
        }
        for (i = 0; i < 9; i++) {
            p = ((u8 *(*)())btl_get_chr_001C5200)(i);
            if (*(s8 *)(p + 0x13) && !*(s8 *)(p + 0x153A) && (*(u32 *)(p + 0x152C) & 0xFF00FF)) {
                ok = 1;
                for (j = 0; j < n; j++) {
                    if (list[j] == i) {
                        ok = 0;
                        break;
                    }
                }
                if (ok) list[n++] = i;
            }
        }
        if (type == 0x12) break;
    case 0x14:
        for (i = 0; i < 0x10; i++) {
            p = ((u8 *(*)())btl_get_reserve_chr_001C5250)(i);
            if (*(s8 *)(p + 0x13) && !*(s8 *)(p + 0x153A) && (*(u32 *)(p + 0x152C) & 0xFF00FF)) list[n++] = i + 0xF;
        }
        break;
    case 0x26:
        for (i = 0; i < 9; i++) {
            p = ((u8 *(*)())btl_get_chr_001C5200)(i);
            if (*(s8 *)(p + 0x13) && !*(s8 *)(p + 0x153A) && ((*(u32 *)(p + 0x152C) & 0xFF00FF) || p[0x98] == 1)) list[n++] = i;
        }
        for (i = 0; i < 0x10; i++) {
            p = ((u8 *(*)())btl_get_reserve_chr_001C5250)(i);
            if (*(s8 *)(p + 0x13) && !*(s8 *)(p + 0x153A) && ((*(u32 *)(p + 0x152C) & 0xFF00FF) || p[0x98] == 1)) list[n++] = i + 0xF;
        }
for (i = 0; i < ((T_001E2F80 *)D_0036A8D0)->count; i++) {
 id = ((T_001E2F80 *)D_0036A8D0)->ids[i];
                ok = 1;
                for (j = 0; j < n; j++) {
                    if (list[j] == id) {
                        ok = 0;
                        break;
                    }
                }
                if (ok) list[n++] = id;
}
        break;
    case 0x15:
        for (i = 0; i < 0x10; i++) {
            p = ((u8 *(*)())btl_get_reserve_chr_001C5250)(i);
            if (*(u16 *)(p + 0xE) != 0xFFFF && *(s8 *)(p + 0x153E)) list[n++] = i + 0xF;
        }
        break;
    case 0x25:
        list = D_0036C3C3;
        for (i = 0; i < 3; i++) {
            p = ((u8 *(*)())btl_get_chr_001C5200)(i);
            if (*(s8 *)(p + 0x13) && *(s8 *)(p + 0x152C)) list[n++] = i;
        }
        for (i = 0xF; i < 0x1F; i++) {
            p = ((u8 *(*)())btl_get_chr_001C5200)(i);
            if (*(s8 *)(p + 0x13) && !*(s8 *)(p + 0x153A)) list[n++] = i;
        }
        break;
    }
    total = n;
    while (n < 0x1F) list[n++] = 0xFF;
    if (count) *count = total;
    return list;
}

s32 btl_get_byte_36c455_001E3480(void) {
    return D_0036C455;
}

s32 btl_get_byte_36c3ec_001E3490(void) {
    return D_0036C3EC;
}

s32 btl_get_actor_target_mask_001E34A0(s32 a0) {
    u8 a = a0;
    s32 r = 0;
    u8 *p = btl_get_chr_head_command_001F1E98(a);
    while (p) { s32 c;
    r |= *(s32 *)(p + 0xB8);
    c = *(s32 *)(p + 0xC8);
    p = 0;
    if (c) p = (u8 *)btl_find_chr_command_001F1EF8(a, c);
    } return r;
}

s32 btl_mask_to_ordered_id_list_001E3510(s32 a0, u8 *b, s32 n) {
    u32 a = a0 & 0xFF;
    s32 r = 0;
    if (btl_is_chr_id_001C5188(a)) { s32 m = btl_get_actor_target_mask_001E34A0(a);
    s32 used = 0;
    s32 i;
    a = 0;
    for (i = 0; i < 3; i++) { u8 v = (&D_0036C3E2)[i];
    if (v != 0xFF && ((m >> v) & 1)) { b[a] = v;
    used |= 1 << v;
    a++;
    } } for (i = 0; i < 0x1F; i++) if (((m >> i) & 1) && !((used >> i) & 1)) b[a++] = i;
    r = a;
    for (; (s32)a < n; a++) b[a] = 0xFF;
    } return r;
}

s32 btl_compact_list_with_model_001E3640(u8 *a, s32 n) {
    s32 i;
    s32 j;
    u8 c;
    i = 0;
    j = 0;
    for (;
    i < n;
    i++) { c = a[i];
    if (btl_chr_get_model_001C6300(c)) { a[j] = c;
    j++;
    } } return j;
}

u8 *btl_get_chr_target_list_001E36C8(s32 a0, s32 *b) {
    u8 a = a0;
    u8 *p = 0;
    s32 n = 0;
    s32 k;
    if (btl_is_chr_id_001C5188(a)) { p = btl_get_chr_001C5200(a) + 0x14A8;
    n = btl_mask_to_ordered_id_list_001E3510(a, p, 0x20);
    } k = n;
    if (k > 0) do { k--;
    } while (k);
    if (b) *b = n;
    return p;
}

u8 *btl_get_chr_target_list_001E3770(s32 a0, s32 *b) {
    u8 a = a0;
    u8 *p = 0;
    s32 n = 0;
    s32 k;
    if (btl_is_chr_id_001C5188(a)) { p = btl_get_chr_001C5200(a) + 0x14C8;
    n = btl_mask_to_ordered_id_list_001E3510(a, p, 0x20);
    } k = n;
    if (k > 0) do { k--;
    } while (k);
    if (b) *b = n;
    return p;
}

s32 btl_collect_linked_chr_mask_001E3818(s32 id, s32 mask) {
    u8 *p;
    s32 i;
    s32 c;

    if (!((mask >> id) & 1)) {
        p = ((u8 *(*)(s32))btl_get_chr_001C5200)(id);
        mask |= 1 << id;
        c = p[0x24];
        if (c != 0xFF) {
            mask = btl_collect_linked_chr_mask_001E3818(c, mask);
        }
        if (p[0x25] != 0) {
            for (i = 0; i < 31; i++) {
                c = ((u8 *(*)(s32))btl_get_chr_001C5200)(i)[0x24];
                if (c == id) {
                    mask = btl_collect_linked_chr_mask_001E3818(i, mask);
                }
            }
        }
    }
    return mask;
}

s32 btl_collect_linked_chr_mask_001E3818(s32, s32);

u8 *btl_get_chr_target_list_with_linked_001E38D0(s32 a0, s32 *b) {
    u8 a = a0;
    u8 *list = 0;
    s32 count = 0;
    s32 n;
    s32 i;
    if (btl_is_chr_id_001C5188(a)) {
        u8 *src;
        u32 mask;
        s32 extra;
        u8 c;
        src = btl_get_chr_target_list_001E36C8(a, &n);
        mask = 0;
        list = btl_get_chr_001C5200(a) + 0x14E8;
        extra = 0;
        i = 0;
        if (n > 0) do {
            c = src[i];
            if (c != 0xFF) {
                mask |= 1 << c;
                extra = btl_collect_linked_chr_mask_001E3818(c, extra);
            }
            list[count] = c;
            i++;
            count++;
        } while (i < n);
        for (i = 0; i < 0x1F; i++) {
            if (!(((s32)mask >> i) & 1)) {
                if ((extra >> i) & 1) {
                    list[count] = i;
                    count++;
                }
            }
        }
    }
    count = btl_compact_list_with_model_001E3640(list, count);
    if (b) *b = count;
    if (count > 0) {
        i = count;
        do {
            i--;
        } while (i != 0);
    }
    return list;
}

/* MATCH; unused_1E3A38 only makes the standalone compile match (not needed inside main.c) */
extern u8 D_00483058[];


s32 btl_build_hit_order_list_001E3A38(s32 arg0, s32 out, s32 flag) {
    s32 cnt;
    u8 a = arg0;
    u8 *buf = 0;
    s32 n = 0;
    s32 i, j, k, r;
    if (btl_is_chr_id_001C5188(a)) {
        u8 *list;
        u8 *p;
        buf = btl_get_chr_001C5200(a) + 0x14E8;
        list = btl_get_chr_target_list_001E36C8(a, &cnt);
        p = btl_get_chr_head_command_001F1E98(a);
        for (i = 0; i < cnt; i++) {
            u8 *tbl = p + 0x6F;
            u8 id = list[i];
            u8 m = tbl[id];
            for (j = 0; j < m; j++) {
                if (n < 0x40) buf[n++] = id;
                else hang_forever_001D5A50(D_00483058);
            }
        }
        if (flag) {
            for (i = 0; i < n; i++) {
                u8 t;
                k = rand_stream_next_001BCDA0(0x10) % n;
                r = (n < 3) ? 0 : rand_stream_next_001BCDA0(0x10) % (n - 2);
                j = (k + r + 1) % n;
                t = buf[k];
                buf[k] = buf[j];
                buf[j] = t;
            }
        }
    }
    if (out) *(s32 *)out = n;
    for (i = 0; i < n; i++) {
    }
    return (s32)buf;
}

s32 btl_build_hit_order_list_shuffled_001E3C28(s32 arg0, s32 arg1) {
    s32 r = btl_build_hit_order_list_001E3A38(arg0, arg1, 1);
    return r;
}

u8 *btl_get_target_list_sorted_001E3C48(s32 a0, s32 *b, s32 flag) {
    u8 a = a0;
    u8 *list = 0;
    s32 n = 0;
    s32 i;
    s32 j;
    s32 best;
    f32 min;
    u8 *p;
    f32 v0[4];
    f32 v1[4];
    f32 v2[4];

    if (btl_is_chr_id_001C5188(a)) {
        list = btl_get_chr_target_list_001E36C8(a, &n);
        btl_get_group_point_001C94E0(1, btl_get_target_mask_001C95E0(a, -0xE, 0, 1), 0, v0);
        btl_get_group_point_001C94E0(1, btl_get_target_mask_001C95E0(a, -0xF, 0, 1), 0, v1);
        for (i = 0; i < n; i++) {
            u8 id = list[i];
            p = btl_get_chr_001C5200(id);
            ((void (*)(s32, f32 *))btl_chr_get_position_001C7CA8)(id, v2);
            *(f32 *)(p + 0x1564) = line_signed_distance_2d_001E3E90(flag, v1, v0, v2);
        }
        for (i = 0; i < n - 1; i++) {
            best = -1;
            min = 0.0f;
            for (j = i; j < n; j++) {
                p = btl_get_chr_001C5200(list[j]);
                if (best < 0 || *(f32 *)(p + 0x1564) < min) {
                    min = *(f32 *)(p + 0x1564);
                    best = j;
                }
            }
            if (i != best) {
                u8 x = list[i];
                u8 y = list[best];
                list[best] = x;
                list[i] = y;
            }
        }
    }
    if (b) *b = n;
    if (n > 0) {
        for (i = 0; i < n; i++) btl_get_chr_001C5200(list[i]);
    }
    return list;
}

f32 line_signed_distance_2d_001E3E90(s32 flag, f32 *a, f32 *b, f32 *c) {
    f32 dx, dz, k, len;
    if (flag) {
        dz = a[2] - b[2];
        dx = b[0] - a[0];
    } else {
        dz = a[0] - b[0];
        dx = a[2] - b[2];
    }
    k = -dx * a[0] + dz * a[2];
    len = sqrtf(dz * dz + dx * dx);
    if (len != 0.0) return (dx * c[0] - dz * c[2] + k) / len;
    return 0.0f;
}

void btl_clear_event_queue_001E3F90(void) {
    u8 *p = D_0036A8D0;
    *(s8 *)(p + 0xF80) = 0;
    *(s8 *)(p + 0xF81) = 0;
    *(s32 *)(p + 0xF00) = 0;
}

typedef struct {
    u8 p0[0xF00];
    s32 flags;
    s32 queue[31];
    s8 count;
} S_001E3FA8;

s32 btl_enqueue_chr_event_001E3FA8(s32 id, s32 st) {
    s32 r = 0;
    if (st < 2) if (st >= 0) {
        s32 ok = 1;
        s32 i;
        for (i = 0; i < ((S_001E3FA8 *)D_0036A8D0)->count; i++) {
            if (((S_001E3FA8 *)D_0036A8D0)->queue[i] == id) {
                ok = 0;
                break;
            }
        }
        if ((((S_001E3FA8 *)D_0036A8D0)->flags >> id) & 1) ok = 0;
        if (ok) {
            S_001E3FA8 *g = (S_001E3FA8 *)D_0036A8D0;
            if (g->count < 31) {
                r = 1;
                g->queue[g->count] = id;
                g->count++;
            }
        }
    }
    return r;
}

typedef struct {
    u8 p0[0xF00];
    s32 flags;
    s32 queue[31];
    s8 count;
    s8 done;
} S_001E4058;


s32 btl_update_chr_event_queue_001E4058(void) {
    S_001E4058 *g = (S_001E4058 *)D_0036A8D0;
    s32 r = 0;
    s32 id;
    s32 i;

    if (g->count > 0 && !btl_count_effect_slots_state1_001F4F30((u8 *)g + 0x700)) {
        r = 1;
        if (g->count > 0 && g->done < 3) {
            id = g->queue[0];
            g->count--;
            g->flags |= r << id;
            for (i = 0; i < ((S_001E4058 *)D_0036A8D0)->count; i++) {
                S_001E4058 *h = (S_001E4058 *)D_0036A8D0;
                h->queue[i] = h->queue[i + 1];
            }
            if (((s32 (*)(s32))btl_chr_get_model_001C6300)(id)) {
                if (btl_start_chr_cue_effect_default_001D95F8(id, 7)) {
                    btl_reset_effect_slot_ids_001F6228();
                    ((S_001E4058 *)D_0036A8D0)->done++;
                }
            } else {
                btl_end_chr_state_2_001D9E70(id, 1);
            }
        }
    }
    return r;
}

s32 btl_get_event_pending_count_001E4168(void) {
    u8 *p = D_0036A8D0;
    return *(s8 *)(p + 0xF80) + *(s8 *)(p + 0xF81);
}

s32 btl_get_byte_36b851_001E4180(void) {
    return D_0036B851;
}

s32 btlscr_wait_value_status_001E4190(s32 *arg0) {
    return *arg0 ? 1 : 5;
}

void btlscr_request_voice_001E41A8(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    btl_encounter_request_001BE890(atel_pop_int_0014A470(a0, a2), 1, x);
}

s32 return_one_001E4200(void) {
    return 1;
}

s32 btlscr_reset_voice_by_id_001E4208(s32 arg0, s32 arg1, s32 arg2) {
    btl_encounter_reset_weights_by_id_001BE940(atel_pop_int_0014A470(arg0, arg2));
    return 0;
}

s32 btlscr_get_voice_entry_high_nibble_001E4230(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = btl_encounter_get_entry_weight_001BE9F0(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 btlscr_set_voice_entry_high_nibble_001E4258(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    s32 r = btl_encounter_set_entry_weight_001BEA28(atel_pop_int_0014A470(a0, a2), x);
    return r;
}

s32 return_zero_001E42B0(void) {
    return 0;
}

s32 btlscr_set_float_36b914_001E42B8(s32 arg0, s32 arg1, s32 arg2) {
    D_0036B914 = atel_pop_float_0014A538(arg0, arg2);
    return 0;
}

s32 btlscr_set_chr_flag_44_001E42E0(s32 a0, s32 a1, s32 a2) {
    s32 v = atel_pop_int_0014A470(a0, a2) & 1;
    u8 b = *(u8 *)ptr_add_c0_00151A50(a0);
    if (b != 0xFF) btl_chr_set_flag_44_001C8578(b, v);
    return 0;
}

s32 btlscr_set_chr_byte_42_001E4338(s32 a, s32 b, s32 c) {
    s32 f = atel_pop_int_0014A470(a, c) & 1;
    s32 v = *(u8 *)ptr_add_c0_00151A50(a);
    if (v != 0xFF) { u8 *p = btl_get_chr_001C5200(v);
    if (f < 0) f = *(s8 *)(p + 0x42);
    else p[0x42] = f;
    btl_chr_set_flag_41_001C85D0(v, f);
    } return 0;
}

s32 btlscr_set_chr_draw_flag0_001E43A8(s32 a, s32 b, s32 c) {
    s32 f = atel_pop_int_0014A470(a, c) & 1;
    s32 v = *(u8 *)ptr_add_c0_00151A50(a);
    if (v != 0xFF) btl_chr_set_draw_flag_001C75A0(btl_get_chr_001C5200(v), 0, f);
    return 0;
}

s32 btlscr_set_chr_byte_10c_001E4410(s32 a, s32 b, s32 c) {
    s32 v = atel_pop_int_0014A470(a, c) & 1;
    s32 r = btl_chr_set_byte_10c_001C6860(*(u8 *)ptr_add_c0_00151A50(a), v);
    return r;
}

s32 btlscr_set_chr_height_mode_001E4458(s32 a, s32 b, s32 c) {
    f32 g = atel_pop_float_0014A538(a, c);
    s32 x = atel_pop_int_0014A470(a, c);
    s32 v = *(u8 *)ptr_add_c0_00151A50(a);
    if (v != 0xFF) { u8 *p = btl_get_chr_001C5200(v);
    p[0x10D] = x;
    *(f32 *)(p + 0xFC) = g;
    btl_update_chr_height_offset_001DA818(v);
    } return 0;
}

s32 btlscr_set_flag_36a900_001E44E0(s32 a, s32 b, s32 c) {
    s32 v = atel_pop_int_0014A470(a, c);
    D_0036A900 = v & 1;
    return 0;
}

s32 btlscr_discard_arg_001E4510(s32 arg0, s32 arg1, s32 arg2) {
    atel_pop_int_0014A470(arg0, arg2);
    return 0;
}

s32 btlscr_get_value_36c3f8_001E4530(void) {
    return D_0036C3F8;
}

s32 return_zero_001E4540(void) {
    return 0;
}

s32 btlscr_discard_arg_b_001E4548(s32 a, s32 b, s32 c) {
    ptr_add_c0_00151A50(a);
    atel_pop_int_0014A470(a, c);
    return 0;
}

s32 btlscr_discard_arg_c_001E4588(s32 a, s32 b, s32 c) {
    ptr_add_c0_00151A50(a);
    atel_pop_int_0014A470(a, c);
    return 0;
}

s32 btlscr_discard_float_arg_001E45C8(s32 a, s32 b, s32 c) {
    ptr_add_c0_00151A50(a);
    atel_pop_float_0014A538(a, c);
    return 0;
}

s32 btlscr_set_value_36c450_001E4608(s32 arg0, s32 arg1, s32 arg2) {
    D_0036C450 = atel_pop_int_0014A470(arg0, arg2);
    return 0;
}

s32 btlscr_get_value_36c450_001E4630(void) {
    return D_0036C450;
}

s32 btlscr_get_current_scene_id_001E4640(void) {
    s32 r = btl_get_current_scene_id_001BEF80();
    return r;
}

s32 btlscr_check_u16_1034_001E4660(s32 a, s32 b, s32 c) {
    s32 r = 0;
    s32 v = atel_pop_int_0014A470(a, c);
    u8 *p = D_0036A8D0;

    if (*(s8 *)(p + 0x10)) {
        s16 *q = *(s16 **)(p + 0x1034);

        if (q != 0) {
            r = *q == (s16)(v >> 16);
        }
    }
    return r;
}
__asm__(".balign 8");

s32 btlscr_reset_chr_and_reload_001E46C0(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 id = *(u8 *)ptr_add_c0_00151A50(a);
    if (id != 0xFF) { btl_get_chr_001C5200(id);
    if (x) { btl_stop_all_status_effects_001D8218(id);
    btl_stop_chr_icons_001D8CA8(id);
    btl_chr_set_show1_001C6C10(id, 0);
    } btl_cancel_or_advance_command_001F2A48(-1, id);
    btl_remove_chr_from_field_001F5DE8(id, y);
    } return 0;
}

void btlscr_set_value_36c460_001E4770(s32 arg0, s32 arg1, s32 arg2) {
    D_0036C460 = atel_pop_int_0014A470(arg0, arg2);
}

s32 btlscr_get_value_36c460_001E4798(void) {
    return D_0036C460;
}

s32 btlscr_set_byte_14_to_2_001E47A8(void) {
    u8 *p = D_0036A8D0;
    s8 old = *(s8 *)(p + 0x14);
    *(s8 *)(p + 0x14) = 2;
    return old;
}

s32 btlscr_set_byte_14_to_1_001E47C0(void) {
    u8 *p = D_0036A8D0;
    s8 old = *(s8 *)(p + 0x14);
    *(s8 *)(p + 0x14) = 1;
    return old;
}

s32 btlscr_set_byte_14_to_0_001E47D8(void) {
    u8 *p = D_0036A8D0;
    s8 old = *(s8 *)(p + 0x14);
    *(s8 *)(p + 0x14) = 0;
    return old;
}

void btlscr_play_effect_motion_001E47F0(u8 *p, s32 *out, s32 c) {
    s32 v = 0;
    btl_play_effect_motion_001C2FB8(atel_pop_int_0014A470((s32)p, c), 2, (s32)p, (s32)&v);
    *out = v;
}

s32 btlscr_wait_value_status_b_001E4848(s32 arg0, s32 arg1) {
    s32 r = btlscr_wait_value_status_001E4190((s32 *)arg1);
    return r;
}

s32 btlscr_wait_until_idle_001E4868(void) {
    s32 r = 5;
    s32 i;
    u8 *d = D_0036A8D0;
    if (*(s8 *)(d + 0x14) && *(s8 *)(d + 0x15) == 1) d[0x15] = 0;
    if (btl_count_effect_slots_busy_001F4F68(D_0036AFD0, 1)) r = 0;
    else if (((s32 (*)(s32))*(s32 *)((u8 *)mscd_get_env_00172340() + 8))(1)) r = 0;
    else if (btl_is_prompt_open_001E23B0()) r = 0;
    else { for (i = 0;
    i < 0x1F;
    i++) if (((s32 (*)(s32, s32, s32))btl_is_chr_busy_for_action_001F4E58)(0xFF, i, 1)) { r = 0;
    break;
    } } return r;
}

s32 btlscr_status_by_byte_36c18a_001E4928(void) {
    return D_0036C18A == 1 ? 5 : 0;
}

s32 btlscr_start_camera_1c2b58_001E4940(s32 a, s32 *b, s32 c) {
    s32 out = 0;
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c) - 1;
    s32 r = ((s32 (*)(s32, s32, s32, s32, s32, s32, s32, s32 *))btl_play_action_001C2B58)(y < 0 ? 0 : y, 0xFF, x, 0xFFFF, 1, 2, a, &out);
    *b = out;
    return r;
}

s32 btlscr_wait_value_status_c_001E49D8(s32 arg0, s32 arg1) {
    s32 r = btlscr_wait_value_status_001E4190((s32 *)arg1);
    return r;
}

s32 btlscr_clamp_window_index_001E49F8(s32 arg0) {
    if (arg0 < 0) arg0 = 0;
    if (arg0 >= 7) arg0 = 6;
    return arg0;
}

typedef struct { u8 pad0[0xFE0]; u8 *xFE0; u8 pad1[0x18E8 - 0xFE4]; s32 x18E8; } SG_001E4A18;

s32 btlscr_open_window_message_001E4A18(s32 a, s32 b, s32 c) {
    s32 v1 = atel_pop_int_0014A470(a, c);
    s32 v2 = atel_pop_int_0014A470(a, c);
    s32 v3 = atel_pop_int_0014A470(a, c);
    s32 v4 = atel_pop_int_0014A470(a, c);
    s32 w = btlscr_clamp_window_index_001E49F8(atel_pop_int_0014A470(a, c));
    u8 *g;
    ((SG_001E4A18 *)D_0036A8D0)->x18E8 = v4;
    g = ((SG_001E4A18 *)D_0036A8D0)->xFE0;
    if (g) {
        s32 k = config_get_bit3_001CF578();
        meswin_open_at_rect_0022B8C0(w, (s32)(g + *(u16 *)(g + (v4 * 2 + k) * 4)), v3, v2, v1);
    }
    return 0;
}

s32 btlscr_open_window_message_b_001E4B08(s32 a, s32 b, s32 c) {
    s32 v1 = atel_pop_int_0014A470(a, c);
    s32 v2 = atel_pop_int_0014A470(a, c);
    s32 v3 = atel_pop_int_0014A470(a, c);
    s32 v4 = atel_pop_int_0014A470(a, c);
    s32 w = btlscr_clamp_window_index_001E49F8(atel_pop_int_0014A470(a, c));
    u8 *g;
    ((SG_001E4B08 *)D_0036A8D0)->x18E8 = v4;
    g = ((SG_001E4B08 *)D_0036A8D0)->xFAC;
    if (g && btl_get_flag_36c470_status_001CF6D0()) { s32 k = config_get_bit3_001CF578();
    meswin_open_at_rect_0022B8C0(w, (s32)(g + *(u16 *)(g + (v4 * 2 + k) * 4)), v3, v2, v1);
    } return 0;
}

s32 btlscr_open_message_22b960_001E4C08(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 k = btlscr_clamp_window_index_001E49F8(atel_pop_int_0014A470(a, c));
    u8 *d = D_0036A8D0;
    u8 *t = *(u8 **)(d + 0xFE0);
    *(s32 *)(d + 0x18E8) = x;
    if (t) { s32 m = config_get_bit3_001CF578();
    meswin_open_bottom_message_0022B960(k, (s32)(t + *(u16 *)(t + (x * 2 + m) * 4)));
    } return 0;
}

s32 btlscr_open_message_22ba60_001E4CA0(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 k = btlscr_clamp_window_index_001E49F8(atel_pop_int_0014A470(a, c));
    u8 *d = D_0036A8D0;
    u8 *t = *(u8 **)(d + 0xFE0);
    *(s32 *)(d + 0x18E8) = x;
    if (t) { s32 m = config_get_bit3_001CF578();
    meswin_open_bottom_message_421_0022BA60(k, (s32)(t + *(u16 *)(t + (x * 2 + m) * 4)));
    } return 0;
}

s32 btlscr_open_bottom_message_b_001E4D38(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 k = btlscr_clamp_window_index_001E49F8(atel_pop_int_0014A470(a, c));
    u8 *g = D_0036A8D0;
    u8 *p = *(u8 **)(g + 0xFAC);
    *(s32 *)(g + 0x18E8) = x;
    if (p && btl_get_flag_36c470_status_001CF6D0()) meswin_open_bottom_message_421_0022BA60(k, (s32)(p + *(u16 *)(p + (x * 2 + config_get_bit3_001CF578()) * 4)));
    return 0;
}

void btlscr_store_window_index_001E4DE0(s32 arg0, s32 *arg1, s32 arg2) {
    *arg1 = btlscr_clamp_window_index_001E49F8(atel_pop_int_0014A470(arg0, arg2));
}

s32 btlscr_wait_window_close_001E4E18(s32 a0, s32 *a1) {
    s32 v = *a1;
    s32 r = 5;
    if (meswin_get_text_state_0021F2D0(v)) { if (!meswin_check_confirm_pressed_0021F360(v)) r = 0;
    else meswin_request_close_00217FB8(v);
    } return r;
}

void btlscr_store_window_index_b_001E4E78(s32 arg0, s32 *arg1, s32 arg2) {
    *arg1 = btlscr_clamp_window_index_001E49F8(atel_pop_int_0014A470(arg0, arg2));
}

s32 btlscr_wait_window_close_b_001E4EB0(s32 a0, s32 *a1) {
    s32 x = *a1;
    s32 r = 5;
    s32 t = meswin_get_text_state_0021F2D0(x);
    if (t != 0) { if (meswin_check_confirm_pressed_0021F360(x) == 1 || (btl_is_prompt_open_001E23B0() == 0 && t == 3)) meswin_request_close_00217FB8(x);
    else r = 0;
    } return r;
}

s32 btlscr_close_window_001E4F40(s32 arg0, s32 arg1, s32 arg2) {
    meswin_request_close_00217FB8(btlscr_clamp_window_index_001E49F8(atel_pop_int_0014A470(arg0, arg2)));
    return 0;
}

s32 btlscr_set_special_overlay_001E4F70(s32 arg0, s32 arg1, s32 arg2) {
    btl_set_special_overlay_mode_001DD838(atel_pop_int_0014A470(arg0, arg2));
    return 0;
}

s32 btlscr_show_status_window_001E4F98(void) {
    btlwin_set_status_visible_002211E0(1);
    return 0;
}

s32 btlscr_hide_status_window_001E4FB8(void) {
    btlwin_set_status_visible_002211E0(0);
    return 0;
}

s32 btlscr_stop_chr_icons_001E4FD8(s32 a) {
    u8 v = *(u8 *)ptr_add_c0_00151A50(a);
    if (v != 0xFF) { btl_get_chr_001C5200(v);
    btl_stop_chr_icons_001D8CA8(v);
    } return 0;
}

s32 return_zero_001E5020(void) {
    return 0;
}

void btlscr_set_value_36c442_001E5028(s32 a, s32 b, s32 c) {
    s32 v = atel_pop_int_0014A470(a, c);
    D_0036C442 = v & 3;
}

s32 btlscr_swap_flag_1b99_001E5050(s32 a, s32 b, s32 c) {
    u8 *p = D_0036A8D0;
    s8 old = p[0x1B99];
    p[0x1B99] = atel_pop_int_0014A470(a, c) & 1;
    return old;
}

void btlscr_reload_party_motion_files_001E5098(s32 arg0, s32 arg1, s32 arg2) {
    atel_pop_int_0014A470(arg0, arg2);
    btl_reload_party_motion_files_001F04F8();
}

s32 btlscr_wait_1c1298_001E50B8(void) {
    s32 r = 5;
    btl_load_queue_update_001C12A8();
    if (btl_load_queue_get_count_001C1298()) r = 0;
    else btl_request_party_vu_variants_001F05C8();
    return r;
}

s32 btlscr_remove_party_motion_group3_001E5100(void) {
    btl_remove_party_motion_group3_001F0608();
    return 0;
}

s32 btlscr_set_vector_d0_001E5120(s32 a, s32 b, s32 c) {
    u8 *d = D_0036A8D0;
    *(f32 *)(d + 0xC) = 1.0f;
    *(f32 *)(d + 8) = atel_pop_float_0014A538(a, c);
    *(f32 *)(d + 4) = atel_pop_float_0014A538(a, c);
    *(f32 *)d = atel_pop_float_0014A538(a, c);
    d[0x1B9A] = 1;
    return 0;
}

void btlscr_set_value_36c46c_001E51A8(s32 arg0, s32 arg1, s32 arg2) {
    D_0036C46C = atel_pop_int_0014A470(arg0, arg2);
}

s32 btlscr_return_arg_001E51D0(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = atel_pop_int_0014A470(arg0, arg2);
    return r;
}

s32 btlscr_get_flag_36b8c4_001E51F0(void) {
    s32 r = btl_scene_param_byte0_is_set_001C2FA0();
    return r;
}

s32 btlscr_get_config_bit9_001E5210(void) {
    s32 r = config_get_bit9_001CF838();
    return r;
}

s32 btlscr_get_gil_001E5230(void) {
    s32 r = save_get_gil_001D08E8();
    return r;
}

s32 btlscr_alloc_effect_mem_001E5250(s32 a, s32 b, s32 c) {
    s32 v = atel_pop_int_0014A470(a, c);
    u8 *e = D_0036A8D0;
    if (!*(s32 *)(e + 0x18B0)) { s32 r;
    *(s32 *)(e + 0x18B4) = v;
    mem_set_next_alignment_00125AA8(0x40);
    r = mem_alloc_named_00126F68(v, 4, (s32)D_00483070, -1);
    *(s32 *)(e + 0x18B0) = r;
    btl_add_work_reserve_001E1630(r, v);
    } return 0;
}

s32 btlscr_get_value_36a909_001E52D0(void) {
    return D_0036A909;
}

void btlscr_set_value_36c418_001E52E0(s32 arg0, s32 arg1, s32 arg2) {
    D_0036C418 = atel_pop_int_0014A470(arg0, arg2);
}

s32 return_zero_001E5308(void) {
    return 0;
}

s32 return_zero_001E5310(void) {
    return 0;
}

s32 return_zero_001E5318(void) {
    return 0;
}

void btlscr_set_value_36c472_001E5320(s32 arg0, s32 arg1, s32 arg2) {
    D_0036C472 = atel_pop_int_0014A470(arg0, arg2);
}

void btlscr_set_value_36c42e_001E5348(s32 arg0, s32 arg1, s32 arg2) {
    D_0036C42E = atel_pop_int_0014A470(arg0, arg2);
}

s32 btlscr_set_chr_flags_4d_4e_001E5370(s32 a, s32 b, s32 c) {
    s32 r = atel_pop_int_0014A470(a, c);
    if (r < 0) {
        r = 0xFF;
    } else {
        s32 i = 0;
        u8 *o = ((u8 *(*)(s32))btl_get_chr_001C5200)(r);
        o[0x4D] = 1;
        o[0x4E] = 1;
        do {
            u8 *p = ((u8 *(*)(s32, s32))btl_get_chr_weapon_001C5270)(r, i);
            i++;
            p[0x4D] = 1;
            p[0x4E] = 1;
        } while (i < 4);
    }
    return r;
}

s32 btlscr_get_voice_entry_byte1_001E53F8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = btl_encounter_get_entry_byte1_001BE9A0(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 btlscr_is_monster_defeated_001E5420(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = save_is_monster_defeated_001E1FB8(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 btlscr_is_monster_encountered_001E5448(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = save_is_monster_encountered_001E1F80(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 btlscr_get_bit_3747a0_001E5470(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = save_get_bit_3747a0_001E1D78(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 btlscr_get_bit_3747e0_001E5498(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = save_get_bit_3747e0_001E1DB8(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 btlscr_get_learn_progress_001E54C0(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = save_get_learn_progress_001E1C18(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 btlscr_get_monster_progress_max_001E54E8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = btl_get_monster_progress_max_001E1D40(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 btlscr_set_float_36b8f8_001E5510(s32 arg0, s32 arg1, s32 arg2) {
    D_0036B8F8 = atel_pop_float_0014A538(arg0, arg2);
    return 0;
}

f32 btlscr_get_float_36b8f8_001E5538(void) {
    return D_0036B8F8;
}

s32 btlscr_get_value_36c1bc_001E5548(void) {
    return D_0036C1BC;
}

s32 btlscr_wait_effect_handle_001E5558(void) {
    s32 r = 5;
    if (!btl_is_effect_handle_done_001D6BB8(btl_make_effect_handle_001D5CE0(0, 2, D_0036C455))) r = 0;
    return r;
}

u8 btlscr_swap_byte_100d_001E55A0(s32 a, s32 b, s32 c) {
    s32 v = atel_pop_float_0014A538(a, c);
    u8 old = D_0036A8D0[0x100D];
    D_0036A8D0[0x100D] = v;
    return old;
}

s32 btlscr_reset_save_progress_001E55D8(s32 arg0, s32 arg1) {
    ky_new_game_init2_002F6F70(arg0, arg1);
    ky_load_result_plate_resident_002F6CE0();
    save_reset_player_exp_001CEE40();
    save_recalc_all_players_001D0B18();
    return 0;
}

s32 btlscr_swap_byte_1ba6_001E5610(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2);
    u8 *p = D_0036A8D0;
    s32 old = *(s8 *)(p + 0x1BA6);
    p[0x1BA6] = v;
    return old;
}

s32 btlscr_swap_byte_1ba7_001E5640(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2);
    u8 *p = D_0036A8D0;
    s32 old = *(s8 *)(p + 0x1BA7);
    p[0x1BA7] = v;
    return old;
}

s32 btlscr_swap_byte_1ba8_001E5670(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = atel_pop_int_0014A470(arg0, arg2);
    u8 *p = D_0036A8D0;
    s32 old = *(s8 *)(p + 0x1BA8);
    p[0x1BA8] = v;
    return old;
}

s32 btlscr_get_reserve_byte_001E56A0(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = save_get_party_member_reserve_byte_001D2F80(atel_pop_int_0014A470(arg0, arg2));
    return r;
}

s32 btlscr_touch_chr_001E56C8(s32 arg0) {
    u8 v = *(u8 *)ptr_add_c0_00151A50(arg0);
    if (v != 0xFF) btl_get_chr_001C5200(v);
    return 0;
}

s32 btlscr_touch_chr_b_001E5700(s32 arg0) {
    u8 v = *(u8 *)ptr_add_c0_00151A50(arg0);
    if (v != 0xFF) btl_get_chr_001C5200(v);
    return 0;
}

s32 btlscr_end_chr_state_set_motion_001E5738(s32 a, s32 b, s32 c) {
    u8 *q = (u8 *)ptr_add_c0_00151A50(a);
    s32 x = atel_pop_int_0014A470(a, c);
    s32 v = *q;
    u8 *p = btl_get_chr_001C5200(v);
    btl_end_chr_state_2_001D9E70(v, 1);
    btl_set_chr_next_motion_001D9E58(p, x);
    return 0;
}

s32 btlscr_touch_chr_c_001E57B0(s32 arg0) {
    btl_get_chr_001C5200(*(u8 *)ptr_add_c0_00151A50(arg0));
    return 0;
}

s32 return_zero_001E57D8(void) {
    return 0;
}

s32 btlscr_touch_chr_d_001E57E0(s32 arg0) {
    btl_get_chr_001C5200(*(u8 *)ptr_add_c0_00151A50(arg0));
    return 0;
}

s32 btlscr_wait_chr_motion_frame_001E5808(s32 a) {
    u8 b = *(u8 *)ptr_add_c0_00151A50(a);
    s32 r = 5;
    if (b != 0xFF) { u8 *p = btl_get_chr_001C5200(b);
    if (btl_motion_queue_get_state_001ED650(b, p + 0x7C0, *(s32 *)(p + 0x7E4))) r = 0;
    } return r;
}

s32 btlscr_wait_chr_motion_frame_b1f_001E5868(s32 a) {
    s32 r = 5;
    s32 v = *(u8 *)ptr_add_c0_00151A50(a);
    if (v != 0xFF) { u8 *p = btl_get_chr_001C5200(v);
    if (p[0xB1F]) { if (btl_motion_queue_get_state_001ED650(v, p + 0x7C0, *(s32 *)(p + 0x7E4))) r = 0;
    } } return r;
}

s32 btlscr_wait_chr_203ca8_001E58D0(s32 a) {
    s32 r = 5;
    u8 v = *(u8 *)ptr_add_c0_00151A50(a);
    if (v != 0xFF) { if (btl_unit_is_linked_00203CA8(v)) r = 0;
    } return r;
}

s32 btlscr_get_chr_203ca8_001E5918(s32 a) {
    s32 r = 0;
    u8 v = *(u8 *)ptr_add_c0_00151A50(a);
    if (v != 0xFF) r = btl_unit_is_linked_00203CA8(v);
    return r;
}

s32 btlscr_keep_chr_in_field_001E5960(s32 arg0) {
    s32 r = btl_chr_keep_in_field_001C4E28(*(u8 *)ptr_add_c0_00151A50(arg0));
    return r;
}

s32 btlscr_check_chr_motion_frame_001E5988(void) {
    u8 i = *(u8 *)((s32 (*)(void))ptr_add_c0_00151A50)();

    if (i != 0xFF) {
        u8 *p = btl_get_chr_001C5200(i);

        if (btl_motion_queue_get_state_001ED650(i, p + 0x7C0, *(s32 *)(p + 0x7E4)) != 0) {
            return -1;
        }
    }
    return 0;
}
__asm__(".balign 8");

s32 btlscr_chr_jump_type1_001E59E8(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 v = *(u8 *)ptr_add_c0_00151A50(a);
    btl_get_chr_001C5200(v);
    ((s32 (*)(s32, s32, s32, s32, s32, f32))btl_move_start_jump_002028C8)(v, 1, 0, y, x, 0.0f);
    return 0;
}

s32 btlscr_chr_jump_type10_001E5A70(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 v = *(u8 *)ptr_add_c0_00151A50(a);
    btl_get_chr_001C5200(v);
    ((s32 (*)(s32, s32, s32, s32, s32, f32))btl_move_start_jump_002028C8)(v, 10, 0, y, x, 0.0f);
    return 0;
}

s32 btlscr_chr_move_2028c8_by_motion_001E5AF8(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 v = *(u8 *)ptr_add_c0_00151A50(a);
    s32 r = btl_get_chr_motion_time_001EF4F8(v, x);
    ((s32 (*)(s32, s32, s32, s32, s32, f32))btl_move_start_jump_002028C8)(v, y, 0, r / 2, 0, 0.0f);
    return 0;
}

s32 btlscr_chr_jump_type0_001E5B88(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 v = *(u8 *)ptr_add_c0_00151A50(a);
    btl_get_chr_001C5200(v);
    ((s32 (*)(s32, s32, s32, s32, s32, f32))btl_move_start_jump_002028C8)(v, 0, 0, y, x, 0.0f);
    return 0;
}

s32 btlscr_chr_move_2028c8_full_001E5C10(s32 arg0, s32 arg1, s32 arg2) {
    s32 v0 = atel_pop_int_0014A470(arg0, arg2);
    s32 v1 = atel_pop_int_0014A470(arg0, arg2);
    f32 f = atel_pop_float_0014A538(arg0, arg2);
    s32 v2 = atel_pop_int_0014A470(arg0, arg2);
    s32 v3 = atel_pop_int_0014A470(arg0, arg2);

    ((void (*)(s32, s32, s32, f32, s32, s32))btl_move_start_jump_002028C8)(*(u8 *)ptr_add_c0_00151A50(arg0), v3, v2, f, v1, v0);
    return v3;
}

s32 btlscr_chr_move_2028c8_speed_001E5CD0(s32 a, s32 b, s32 c) {
    s32 w = atel_pop_int_0014A470(a, c);
    s32 x = atel_pop_int_0014A470(a, c);
    f32 fl = atel_pop_float_0014A538(a, c);
    atel_pop_int_0014A470(a, c);
    ((s32 (*)(s32, s32, s32, f32, s32, s32))btl_move_start_jump_002028C8)(*(u8 *)ptr_add_c0_00151A50(a), 0, 0, fl, x, w);
    return 0;
}

s32 btlscr_chr_call_stub_001E5D78(s32 a) {
    ((void (*)(s32))stub_btl_001C8990)(*(u8 *)ptr_add_c0_00151A50(a));
    return 0;
}

s32 btlscr_get_avg_move_distance_001E5DA0(s32 a, s32 b, s32 c) {
    s32 n = 0;
    f32 s = 0.0f;
    u8 id = *(u8 *)ptr_add_c0_00151A50(a);
    s32 i = 0;
    s32 m = btl_get_target_mask_001C95E0(id, atel_pop_int_0014A470(a, c), 0, 1);
    for (; i < 31; i++) { if ((m >> i) & 1) { s += btl_get_distance_to_move_point_001DA080(i, 1);
    n++;
    } } if (n > 0) s /= n;
    return s;
}

s32 btlscr_get_group_distance_001E5E70(s32 a, s32 b, s32 c) {
    f32 u[4], v[4];
    u8 id = *(u8 *)ptr_add_c0_00151A50(a);
    s32 p = btl_get_target_mask_001C95E0(id, atel_pop_int_0014A470(a, c), 0, 1);
    s32 q = btl_get_target_mask_001C95E0(id, atel_pop_int_0014A470(a, c), 0, 1);
    btl_get_group_point_001C94E0(1, p, -1, u);
    btl_get_group_point_001C94E0(1, q, -1, v);
    return vec3_distance_xz_001BBD48(u, v);
}

s32 btlscr_check_chr_will_reach_001E5F40(s32 a, s32 b, s32 c) {
    s32 v = *(u8 *)ptr_add_c0_00151A50(a);
    f32 g;
    s32 x;
    s32 r;
    btl_get_chr_001C5200(v);
    g = atel_pop_float_0014A538(a, c);
    x = atel_pop_int_0014A470(a, c);
    r = btl_move_check_will_reach_00203330(v, atel_pop_int_0014A470(a, c), x, g);
    return r;
}

s32 btlscr_calc_approach_time_001E5FD8(s32 a, s32 b, s32 c) {
    u8 id = *(u8 *)ptr_add_c0_00151A50(a);
    u8 *q = btl_get_chr_001C5200(id);
    s32 x = btl_get_first_target_001C9B48(id, atel_pop_int_0014A470(a, c), 0, 1);
    f32 rest = btl_get_distance_to_move_point_001DA080(x, 14);
    u8 *p = ((u8 *(*)(s32))btl_get_chr_001C5200)(x);
    s32 flags = btl_get_chr_word_510_001DA8E8(p);
    s32 n = btl_get_chr_motion_time_001EF4F8(id, 0x58);

    if (*(u16 *)(p + 0x9E) > *(u16 *)(p + 0x9C)) {
        n = n * *(u16 *)(p + 0x9C) / *(u16 *)(p + 0x9E);
    }
    if (flags & 3) {
        f32 s;
        f32 step;
        f32 max;
        f32 inc;

        rest -= btl_get_chr_speed_param_001DD060(id, 0);
        s = btl_get_unit_time_scale_002034F8(q);
        step = btl_get_chr_speed_param_001DD060(id, 5) * s;
        max = btl_get_chr_speed_param_001DD060(id, 4) * s;
        inc = btl_get_chr_speed_param_001DD060(id, 6) * s;
        while (rest > 0.0) {
            step += inc;
            if (max < step) {
                step = max;
            }
            rest -= step;
            n++;
        }
    }
    return n;
}

s32 btlscr_calc_travel_time_001E6170(s32 a, s32 b, s32 c) {
    u8 id = *(u8 *)ptr_add_c0_00151A50(a);
    u8 *q = btl_get_chr_001C5200(id);
    s32 x = btl_get_first_target_001C9B48(id, atel_pop_int_0014A470(a, c), 0, 1);
    f32 t = btl_get_unit_time_scale_002034F8(q);
    f32 m = ((f32 (*)(u8, s32))btl_get_chr_speed_param_001DD060)(id, 4) * t;
    return btl_get_distance_to_move_point_001DA080(x, 14) / m;
}

s32 btlscr_start_chr_unit_action_001E6230(s32 a0, s32 a1, s32 a2) {
    s32 v = atel_pop_int_0014A470(a0, a2);
    u8 b = *(u8 *)ptr_add_c0_00151A50(a0);
    if (b != 0xFF) btl_start_unit_action_if_valid_001FE838(b, v, 0);
    return 0;
}

s32 btlscr_set_chr_model_speed_001E6288(s32 a, s32 b, s32 c) {
    f32 x = atel_pop_float_0014A538(a, c);
    s32 v = *(u8 *)ptr_add_c0_00151A50(a);
    if (v != 0xFF) { s32 h = *(s32 *)btl_get_chr_001C5200(v);
    if (h) chr_set_speed_00117160(h, x);
    } return 0;
}

s32 btlscr_set_chr_byte_ab_001E62F8(s32 a0, s32 a1, s32 a2) {
    s32 v = atel_pop_int_0014A470(a0, a2);
    u8 b = *(u8 *)ptr_add_c0_00151A50(a0);
    if (b != 0xFF) btl_get_chr_001C5200(b)[0xAB] = v;
    return 0;
}

s32 btlscr_get_chr_byte_ab_001E6358(s32 a) {
    s32 r = 0;
    u8 v = *(u8 *)ptr_add_c0_00151A50(a);
    if (v != 0xFF) r = *(s8 *)(btl_get_chr_001C5200(v) + 0xAB);
    return r;
}

s32 btlscr_set_chr_bytes_7d9_7da_001E63A0(s32 a0, s32 a1, s32 a2) {
    s32 v = atel_pop_int_0014A470(a0, a2);
    u8 b = *(u8 *)ptr_add_c0_00151A50(a0);
    if (b != 0xFF) btl_set_chr_bytes_7d9_7da_001F0A40(b, v);
    return 0;
}

s32 btlscr_get_chr_byte_7d9_001E63F8(s32 a) {
    s32 r = 0;
    u8 v = *(u8 *)ptr_add_c0_00151A50(a);
    if (v != 0xFF) r = *(s8 *)(btl_get_chr_001C5200(v) + 0x7D9);
    return r;
}

s32 btlscr_set_chr_motion_table_entry1_001E6440(s32 a0, s32 a1, s32 a2) {
    s32 v = atel_pop_int_0014A470(a0, a2);
    btl_motion_table_set_entry_001EF9B0(*(u8 *)ptr_add_c0_00151A50(a0), 1, v);
    return 0;
}

s32 btlscr_calc_direction_index_001E6490(f32 *a, f32 *b, s32 c0, s32 n, s32 flag) {
    f32 c;
    f32 d;
    f32 z = 0.0f;
    s32 r;
    btl_chr_get_angle_001C8640(c0, &c);
    c = math_angle_nearest_001B5850(z, c);
    if (dpcmp(fptodp(vec3_distance_001BBD88(a, b)), 0) == 0) {
        d = z;
    } else {
        vec3_to_spherical_001BC208((u8 *)a, (u8 *)b, (s32)&d, 0, 0);
        d = math_angle_nearest_001B5850(c, d) - c;
    }
    if (flag) {
        r = (d * 180.0f / 3.1415927f + 360.0f) * n / 360.0f;
        r = r % n;
    } else {
        r = (d * 180.0f / 3.1415927f + 360.0f) * n / 180.0f;
        r = (r + 1) % (n * 2);
        r = r / 2;
    }
    return r;
}

s32 btl_calc_chr_direction_index_001E6640(s32 a, s32 b, s32 c) {
    f32 v[4];
    u8 *p;
    f32 d;
    s32 r;

    p = ((u8 *(*)(s32))btl_get_chr_001C5200)(a);
    btl_chr_get_angle_001C8640(a, v);
    v[0] = math_angle_nearest_001B5850(0.0f, v[0]);
    d = math_angle_nearest_001B5850(v[0], *(f32 *)(p + 0xF0)) - v[0];
    if (c) {
        r = (d * 180.0f / 3.14159274f + 360.0f) * b / 360.0f;
        r %= b;
    } else {
        r = (d * 180.0f / 3.14159274f + 360.0f) * b / 180.0f;
        r = (r + 1) % (b * 2);
        r /= 2;
    }
    return r;
}

s32 btlscr_get_chr_byte_1399_001E6798(s32 arg0, s32 arg1, s32 arg2) {
    s32 r;
    s32 v;
    u8 *p;
    u8 id;

    v = atel_pop_int_0014A470(arg0, arg2);
    r = 0;
    atel_pop_int_0014A470(arg0, arg2);
    id = *(u8 *)ptr_add_c0_00151A50(arg0);
    if (id != 0xFF) {
        p = btl_get_chr_001C5200(id);
        if (*(s8 *)(p + 0xBD) != 0 && v < 0) {
            if (*(s8 *)(p + 0xBD) < 0) r = 1; else r = 0;
        } else {
            r = p[0x1399];
        }
    }
    return r;
}

s32 btlscr_get_chr_direction_index_001E6830(s32 a0, s32 a1, s32 a2) {
    s32 v = atel_pop_int_0014A470(a0, a2);
    s32 r = btl_calc_chr_direction_index_001E6640(*(u8 *)ptr_add_c0_00151A50(a0), v, 1);
    return r;
}

s32 btlscr_get_chr_angle_index_001E6880(s32 a, s32 b, s32 c) {
    s32 n = atel_pop_int_0014A470(a, c);
    u8 *p = (u8 *)btl_get_chr_001C5200(*(u8 *)ptr_add_c0_00151A50(a));
    return (f32)((((f32 (*)(u8 *, f32))return_zero_float_001D9E48)(p, *(f32 *)(p + 0xF0)) - 0.0) / 3.1415927410125732 * n);
}

s32 btlscr_set_chr_scale_001E6920(s32 a, s32 b, s32 c) {
    f32 x = atel_pop_float_0014A538(a, c);
    f32 y = atel_pop_float_0014A538(a, c);
    f32 z = atel_pop_float_0014A538(a, c);
    s32 id = *(u8 *)ptr_add_c0_00151A50(a);
    u8 *p;
    s32 h;
    if (id != 0xFF) { p = btl_get_chr_001C5200(id);
    h = *(s32 *)p;
    *(f32 *)(p + 0x84) = y;
    *(f32 *)(p + 0x88) = x;
    *(f32 *)(p + 0x80) = z;
    if (h) chr_set_scale_masked_00119128((u8 *)h, 7, z, y, x);
    } return 0;
}

s32 btlscr_set_chr_float_90_001E69E0(s32 a, s32 b, s32 c) {
    f32 x = atel_pop_float_0014A538(a, c);
    s32 v = *(u8 *)ptr_add_c0_00151A50(a);
    if (v != 0xFF) { u8 *p = btl_get_chr_001C5200(v);
    s32 h = *(s32 *)p;
    *(f32 *)(p + 0x90) = x;
    if (h) chr_set_attach_scale_00109E58((void *)h, x);
    } return 0;
}

f32 btlscr_get_chr_avg_scale_001E6A50(s32 a) {
    f32 r = 1.0f;
    u8 id = *(u8 *)ptr_add_c0_00151A50(a);
    if (id != 0xFF) { u8 *p = btl_get_chr_001C5200(id);
    r = (*(f32 *)(p + 0x80) + *(f32 *)(p + 0x84) + *(f32 *)(p + 0x88)) / 3.0f;
    } return r;
}

f32 btlscr_get_target_y_offset_001E6AC0(s32 a0, s32 a1, s32 a2) {
    s32 v = atel_pop_int_0014A470(a0, a2);
    f32 r = btl_chr_get_y_offset_001C8A68(btl_get_first_target_001C9B48(*(u8 *)ptr_add_c0_00151A50(a0), v, 0, 1));
    return r;
}

f32 btlscr_get_distance_to_point_001E6B18(s32 a, s32 b, s32 c) {
    s32 x = atel_pop_int_0014A470(a, c);
    s32 v = *(u8 *)ptr_add_c0_00151A50(a);
    if (v != 0xFF) return btl_get_distance_to_target_point_001DA120(v, x, *(s8 *)(btl_get_chr_001C5200(v) + 0x43) != 0);
    return 0.0f;
}

f32 btlscr_get_distance_to_point_flat_001E6B88(s32 a0, s32 a1, s32 a2) {
    s32 x = atel_pop_int_0014A470(a0, a2);
    s32 c = *(u8 *)ptr_add_c0_00151A50(a0);
    if (c != 0xFF) return btl_get_distance_to_target_point_001DA120(c, x, 1);
    return 0.0f;
}

s32 btlscr_set_group_facing_angle_001E6BE8(s32 arg0, s32 arg1, s32 arg2) {
    f32 angle;
    s32 mask;
    s32 i;

    angle = math_angle_nearest_001B5850(0.0f, atel_pop_float_0014A538(arg0, arg2) * 3.14159274f / 180.0f);
    mask = atel_pop_int_0014A470(arg0, arg2);
    mask = btl_get_target_mask_001C95E0(*(u8 *)ptr_add_c0_00151A50(arg0), mask, 0, 1);
    for (i = 0; i < 0x1F; i++) {
        if ((mask >> i) & 1) {
            u8 *p = ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
            p[0x10F] = 1;
            *(f32 *)(p + 0xF0) = angle;
        }
    }
    return 0;
}

s32 btlscr_chr_turn_1c70b0_001E6CD0(s32 a, s32 b, s32 c) {
    s32 v = *(u8 *)ptr_add_c0_00151A50(a);
    s32 x = atel_pop_int_0014A470(a, c);
    f32 g = atel_pop_float_0014A538(a, c);
    f32 h = atel_pop_float_0014A538(a, c);
    if (v != 0xFF) ((void (*)(f32, f32, s32, s32, s32))btl_chr_fade_motion_speed_001C70B0)(h, g, v, x, 1);
    return v;
}

s32 btlscr_chr_turn_1c6fb0_001E6D70(s32 a, s32 b, s32 c) {
    u8 id = *(u8 *)ptr_add_c0_00151A50(a);
    s32 v = atel_pop_int_0014A470(a, c);
    f32 x = atel_pop_float_0014A538(a, c);
    if (id != 0xFF) ((void (*)(s32, f32, s32))btl_chr_set_motion_speed_001C6FB0)(id, x, v);
    return id;
}
__asm__(".balign 8");

s32 btlscr_chr_turn_1c70b0_byte26_001E6DF0(s32 a, s32 b, s32 c) {
    s32 id = *(u8 *)ptr_add_c0_00151A50(a);
    s32 x = atel_pop_int_0014A470(a, c);
    f32 f1 = atel_pop_float_0014A538(a, c);
    f32 f2 = atel_pop_float_0014A538(a, c);
    if (id != 0xFF) ((void (*)(s32, f32, f32, s32, s32))btl_chr_fade_motion_speed_001C70B0)(id, f2, f1, x, *(s8 *)(btl_get_chr_001C5200(id) + 0x26));
    return id;
}

s32 btlscr_set_chr_u16_9c_001E6EA0(s32 a, s32 b, s32 c) {
    f32 v = atel_pop_int_0014A470(a, c);
    u8 id = *(u8 *)ptr_add_c0_00151A50(a);
    if (id != 0xFF) *(s16 *)(btl_get_chr_001C5200(id) + 0x9C) = v;
    return 0;
}

s32 return_zero_001E6F08(void) {
    return 0;
}

s32 btlscr_set_chr_bytes_98_99_001E6F10(s32 a, s32 b, s32 c) {
    u8 id = *(u8 *)ptr_add_c0_00151A50(a);
    s32 v = atel_pop_int_0014A470(a, c);

    if (id != 0xFF) {
        u8 *p = btl_get_chr_001C5200(id);

        p[0x99] = p[0x98] = v;
    }
    return 0;
}
__asm__(".balign 8");

void btlscr_play_group_motion_001E6F80(s32 a, s32 *b, s32 c) {
    s32 i;
    s32 id = *(u8 *)ptr_add_c0_00151A50(a);
    s32 x = atel_pop_int_0014A470(a, c);
    s32 y = atel_pop_int_0014A470(a, c);
    s32 m = btl_get_target_mask_001C95E0(id, atel_pop_int_0014A470(a, c), 0, 1);
    for (i = 0; i < 0x1F; i++) if ((m >> i) & 1) btl_request_chr_motion_001EED48(i, y, x, 0x100, 0, 1, 1);
    *b = 0;
}

s32 btlscr_wait_value_status_d_001E7070(s32 arg0, s32 arg1) {
    s32 r = btlscr_wait_value_status_001E4190((s32 *)arg1);
    return r;
}

void btlscr_play_group_motion_1eef00_001E7090(s32 a0, s32 *a1, s32 a2) {
    u8 id;
    s32 a;
    s32 b;
    s32 c;
    s32 m;
    s32 i;
    i = 0;
    id = *(u8 *)ptr_add_c0_00151A50(a0);
    btl_get_chr_001C5200(id);
    a = atel_pop_int_0014A470(a0, a2);
    b = atel_pop_int_0014A470(a0, a2);
    c = atel_pop_int_0014A470(a0, a2);
    m = btl_get_target_mask_001C95E0(id, atel_pop_int_0014A470(a0, a2), 0, 1);
    for (;
    i < 31;
    i++) { if ((m >> i) & 1) btl_request_partner_motion_001EEF00(i, c, b, a);
    } *a1 = 0;
}

s32 btlscr_wait_value_status_e_001E7190(s32 arg0, s32 arg1) {
    s32 r = btlscr_wait_value_status_001E4190((s32 *)arg1);
    return r;
}
