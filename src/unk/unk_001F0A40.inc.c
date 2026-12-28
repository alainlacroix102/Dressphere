
s32 btl_set_chr_bytes_7d9_7da_001F0A40(u8 arg0, s32 arg1) {
    u8 *p = btl_get_chr_001C5200(arg0);
    p[0x7D9] = arg1;
    p[0x7DA] = arg1;
    return arg1;
}

s32 btl_init_command_queue_001F0A78(s32 a, u8 *p, s32 c, s32 d, s32 e) {
    s32 r = 0;

    if (p != 0) {
        r = -1;
        mem_clear_001D5968((s32)p, 0x6A0);
        *(s32 *)(p + 0x3C) = e;
        p[0xC] = a;
        *(s32 *)(p + 0x34) = c;
        *(s32 *)(p + 0x38) = d;
        p[0x17] = 0;
    }
    return r;
}

typedef struct { u8 pad0[0xD]; u8 head; u8 count; } Q_001F0B00;
s32 btl_command_queue_get_state_alt_001F0B00(s32 a, Q_001F0B00 *q, s32 v) {
    s32 r = 0;
    s32 i;
    if (q) {
        for (i = 0; i < q->count; i++) {
            u8 *e = (u8 *)q + (((q->head + i) & 7) * 0xCC + 0x40);
            if (*(s32 *)e == v) {
                r = e[0xB];
                break;
            }
        }
    }
    return r;
}

s32 btl_command_queue_find_001F0B78(s32 a0, u8 *q, s32 key, s32 *out) {
    s32 found = -1;
    s32 state = 0;
    s32 i;

    if (q != 0) {
        for (i = 0; i < q[0xE]; i++) {
            u8 *e = q + (((q[0xD] + i) & 7) * 0xCC + 0x40);

            if (*(s32 *)e == key) {
                state = e[0xB];
                found = i;
                break;
            }
        }
    }
    if (out != 0) {
        *out = found;
    }
    return state;
}

typedef struct {
    u8 pad0[0xB];
    u8 state;
    u8 padC[0x10];
    u8 flag;
    u8 pad1D[0xAF];
} Ent1F0C08;

typedef struct {
    u8 pad0[0xD];
    u8 head;
    u8 count;
    u8 padF[0x31];
    Ent1F0C08 ent[8];
} Ring1F0C08;

s32 btl_command_queue_has_pending_001F0C08(s32 unused, u8 *arg1) {
    Ring1F0C08 *r = (Ring1F0C08 *)arg1;
    s32 ret = 0;
    s32 i;

    if (r != NULL) {
        for (i = 0; i < r->count; i++) {
            Ent1F0C08 *e = &r->ent[(r->head + i) & 7];

            if ((u32)(e->state - 1) < 2 && e->flag == 0) {
                ret = 1;
                break;
            }
        }
    }
    return ret;
}

s32 btl_command_queue_find_insert_pos_001F0CA0(s32 a, u8 *p, s32 c) {
    s32 r = 0;
    s32 i;

    if (p != 0) {
        s32 n = p[0xE];

        for (i = 0; i < n; i++) {
            u8 *e = p + 0x40 + ((p[0xD] + i) & 7) * 0xCC;

            if (e[0xF] == c || e[0xB] == 3) {
                r = i + 1;
            }
        }
    }
    return r;
}

s32 btl_command_queue_change_priority_count_001F0D10(s32 a0, u8 *a1, s32 a2, u8 *a3, s32 a4) {
    s32 r = 0;
    u32 k = a3[0xE];
    u8 *q1;
    u8 *q2;
    u8 old;
    if (a4 < 0) { old = a3[0xB];
    a3[0xB] = 4;
    if (old == 3) { btl_unit_handle_pending_41C_00200098(a0);
    btl_stop_chr_action_effects_001D8A28(a0, 1);
    btl_on_command_state_change_001F23E8(a0, 3, a2);
    btl_start_summon_or_dismiss_001F5B18(a0, a3);
    btl_request_chr_reaction_self_001F01A0(a0, 2);
    } btl_action_queue_remove_by_handle_001F66E8(D_0036AFD0, *(s32 *)(a3 + 4));
    *(s32 *)(a3 + 4) = 0;
    a3[0x10] = 0;
    btl_return_stolen_rewards_001D3840(a0, a3, 1);
    } if (k < 3) { q1 = D_0036A8D0;
    q1 += 0x72;
    q1 += k;
    r = *q1;
    *q1 = clamp_int_001CAD08(r + a4, 0, 0xF8);
    { u8 *tt = a1 + 0x12;
    q2 = tt + k;
    } r = *q2;
    r = clamp_int_001CAD08(r + a4, 0, 8);
    *q2 = r;
    if (k == 1) { if (r == 0) { a1[0x10] = 0;
    if (*(s32 *)(a1 + 0x3C)) { ((void (*)(s32))btl_get_chr_001C5200)(a0);
    (*(void (**)(s32, u8 *, u8 *))(a1 + 0x3C))(a0, a1, a3);
    } } { s32 x = a3[0x22];
    if (x) btl_add_ability_points_00205258(a0, x);
    } } } return r;
}

s32 btl_command_queue_start_head_001F0EA0(s32 a0, s32 a1, u8 *a2) {
    s32 ret = 0;
    u8 *e;
    s32 r;
    s32 (*f)(s32, u8 *, u8 *);
    if (a2[0xE] != 0) { e = a2 + ((a2[0xD] & 7) * 0xCC + 0x40);
    if ((u32)(*(volatile u8 *)(e + 0xB) - 1) < 2) { r = 0;
    if (*(void **)(a2 + 0x38) != 0) r = (*(s32 (**)(s32, u8 *, u8 *, s32))(a2 + 0x38))(a0, a2, e, e[0xB]);
    if (r != 1) { if (r == 2) { ret = *(s32 *)e;
    e[0xB] = 3;
    *(s32 *)a2 = ret;
    f = *(s32 (**)(s32, u8 *, u8 *))(a2 + 0x34);
    if (f != 0) { r = f(a0, a2, e);
    e[0xC] = 3;
    if (r == 0) { a2[0xD] = (a2[0xD] + 1) & 7;
    a2[0xE]--;
    btl_command_queue_change_priority_count_001F0D10(a0, a2, 1, e, -1);
    btl_command_queue_start_head_001F0EA0(a0, a1, a2);
    } } } } else { ret = *(s32 *)e;
    e[0xB] = 2;
    *(s32 *)a2 = ret;
    } } } return ret;
}

typedef struct { s32 w[0x33]; } Blk_CC_001F0FF0;

s32 btl_record_stolen_reward_001D3758(u8 a, u8 *b, s32 c);

s32 btl_command_queue_insert_001F0FF0(s32 id, u8 *q, s32 src, s32 n) {
    s32 handle = 0;
    u8 *e;
    s32 c;
    s32 seq;
    u8 *g;
    if (q[0xE] < 8) {
        e = q + (((q[0xD] + n) & 7) * 0xCC + 0x40);
        q[0xE]++;
        btl_command_queue_change_priority_count_001F0D10(id, q, 0, (u8 *)src, 1);
        c = *(s32 *)(q + 8);
        c = (c + 1) & 0xFFFFFF;
        if (c == 0) c++;
        g = D_0036A8D0;
        seq = *(u16 *)(g + 0x1B60);
        *(u16 *)(g + 0x1B60) = seq + 1;
        handle = (c << 8) + (id & 0xFF);
        *(s32 *)(q + 8) = c;
        *(Blk_CC_001F0FF0 *)e = *(Blk_CC_001F0FF0 *)src;
        e[0xB] = 1;
        e[0xC] = 1;
        *(u16 *)(e + 8) = seq;
        e[0xA] = id;
        e[0x10] = 0;
        *(s32 *)e = handle;
        *(s32 *)(e + 4) = 0;
        *(s32 *)(e + 0xC8) = 0;
        *(s32 *)(e + 0xA8) = 0;
        *(s32 *)(e + 0xBC) = *(s32 *)(e + 0xB8);
        ((void (*)(s32, u8 *, s32))btl_record_stolen_reward_001D3758)(id, e, *(u16 *)(e + 0xA4));
        *(s32 *)(q + 4) = handle;
    }
    return handle;
}

s32 btl_command_queue_push_001F11C8(s32 arg0, u8 *arg1, s32 arg2) {
    s32 r = 0;
    if (arg1 != 0) r = btl_command_queue_insert_001F0FF0(arg0, arg1, arg2, arg1[0xE]);
    return r;
}

s32 btl_command_queue_find_001F0B78(s32, u8 *, s32, s32 *);
s32 btl_command_queue_find_insert_pos_001F0CA0(s32, u8 *, s32);

s32 btl_command_queue_insert_at_001F11F0(s32 a0, u8 *q, s32 c, s32 d) {
    s32 r = 0;
    s32 n;
    s32 k;
    s32 i;
    u8 *e;
    u8 *f;
    if (q != 0) {
        btl_command_queue_find_001F0B78(a0, q, d, &n);
        if (n < 0) n = btl_command_queue_find_insert_pos_001F0CA0(a0, q, 1);
        k = q[0xE];
        if (k >= 8) {
            k = 7;
            btl_command_queue_change_priority_count_001F0D10(a0, q, 1, q + (((q[0xD] + 7) & 7) * 0xCC + 0x40), -1);
        }
        q[0xE] = k;
        for (i = k; n < i; i--) {
            e = q + (((q[0xD] + i) & 7) * 0xCC + 0x40);
            f = q + (((q[0xD] + i - 1) & 7) * 0xCC + 0x40);
            *(Blk_CC_001F1828 *)e = *(Blk_CC_001F1828 *)f;
            btl_on_command_state_change_001F23E8(a0, e[0xB], 1);
            e[0xB] = 1;
            btl_action_queue_remove_by_handle_001F66E8(D_0036AFD0, *(s32 *)(e + 4));
            *(s32 *)(e + 4) = 0;
        }
        r = btl_command_queue_insert_001F0FF0(a0, q, c, n);
    }
    return r;
}

typedef struct {
    s32 x0;
    u8 pad4[7];
    u8 xB;
    s32 padC[48];
} Ent001F1418;

typedef struct {
    u8 pad0[0xD];
    u8 head;
    u8 count;
    u8 padF[0x31];
    Ent001F1418 ent[8];
} Queue001F1418;

s32 btl_command_queue_remove_by_handle_001F1418(s32 a0, u8 *a1, s32 a2, s32 a3, s32 a4) {
    Queue001F1418 *q = (Queue001F1418 *)a1;
    s32 removed = 0;
    s32 i;
    s32 j;

    if (q != 0) {
        for (i = 0, j = 0; i < q->count; i++) {
            Ent001F1418 *e = (Ent001F1418 *)(a1 + (((q->head + i) & 7) * 0xCC + 0x40));
            if (e->x0 == a3 && (e->xB != 3 || a2 == 1)) {
                btl_command_queue_change_priority_count_001F0D10(a0, a1, a4, (u8 *)e, -1);
                removed++;
            } else {
                if (i != j) {
                    Ent001F1418 *d = (Ent001F1418 *)(a1 + (((q->head + j) & 7) * 0xCC + 0x40));
                    *d = *e;
                }
                j++;
            }
        }
        q->count -= removed;
    }
    return removed;
}

typedef struct { s32 w[0x33]; } Blk_CC_001F1618;

s32 btl_command_queue_remove_by_command_001F1618(s32 a, u8 *q, s32 c, s32 id, s32 d) {
    s32 n = 0;
    s32 i;
    s32 j;
    u8 *e;
    if (q != 0) {
        for (i = 0, j = 0; i < q[0xE]; i++) {
            e = q + (((q[0xD] + i) & 7) * 0xCC + 0x40);
            if (*(u16 *)(e + 0xA4) == id && e[0xF] == 0 && (e[0xB] != 3 || c == 1)) {
                btl_command_queue_change_priority_count_001F0D10(a, q, d, e, -1);
                n++;
            } else {
                if (i != j) {
                    u8 *f = q + (((q[0xD] + j) & 7) * 0xCC + 0x40);
                    *(Blk_CC_001F1618 *)f = *(Blk_CC_001F1618 *)e;
                }
                j++;
            }
        }
        q[0xE] -= n;
    }
    return n;
}

s32 btl_command_queue_remove_all_001F1828(s32 a, u8 *q, s32 c, s32 d) {
    s32 n = 0;
    s32 i;
    s32 j;
    u8 *e;
    if (q != 0) {
        for (i = 0, j = 0; i < q[0xE]; i++) {
            e = q + (((q[0xD] + i) & 7) * 0xCC + 0x40);
            if (e[0xF] == 0 && (e[0xB] != 3 || c == 1)) {
                btl_command_queue_change_priority_count_001F0D10(a, q, d, e, -1);
                n++;
            } else {
                if (i != j) {
                    u8 *f = q + (((q[0xD] + j) & 7) * 0xCC + 0x40);
                    *(Blk_CC_001F1828 *)f = *(Blk_CC_001F1828 *)e;
                }
                j++;
            }
        }
        q[0xE] -= n;
    }
    return n;
}

s32 btl_command_queue_clear_all_chrs_001F1A28(void) {
    s32 s = 0;
    s32 i;
    for (i = 0;
    i < 0x1F;
    i++) s += btl_command_queue_remove_all_001F1828(i, ((u8 *(*)())btl_get_chr_001C5200)(i) + 0xC10, 1, 1);
    return s;
}

s32 btl_command_queue_change_state_001F1A88(s32 a, u8 *q, s32 c, s32 d, s32 f) {
    s32 n = 0;
    s32 i;
    u8 *e;
    if (q != 0) {
        for (i = 0; i < q[0xE]; i++) {
            e = q + (((q[0xD] + i) & 7) * 0xCC + 0x40);
            if (e[0xB] == c) {
                if (d != 3) {
                    btl_on_command_state_change_001F23E8(a, e[0xB], f);
                }
                e[0xB] = d;
                n++;
            }
        }
    }
    return n;
}

void btl_command_reset_hit_counts_001F1B70(u8 *p) {
    s32 i;
    u8 *s, *d;
    if (p) { i = 0;
    d = p + 0x50;
    p[0x15] = 0;
    p[0x2A] = p[0x2B];
    s = p + 0x6F;
    for (; i < 0x1F; i++) d[i] = s[i];
    };
}

static inline s32 get_byte_1F1BB8(u8 *table, s32 i) {
    return table[i];
}

s32 btl_command_remaining_hit_kind_001F1BB8(u8 *p) {
    s32 count[5];
    s32 ret = 0;
    s32 i;

    for (i = 4; i >= 0; i--) {
        count[i] = 0;
    }
    for (i = 0; i < 0x1F; i++) {
        if (get_byte_1F1BB8(p + 0x50, i) != 0) {
            u8 kind = get_byte_1F1BB8(p + 0x31, i);
            if (kind < 5) {
                count[kind]++;
            }
        }
    }
    if (count[0] == 0 && count[1] == 0 && count[2] == 0) {
        if (count[3] != 0) {
            ret = 3;
        } else {
            ret = 4;
            if (count[4] == 0) {
                ret = 0;
            }
        }
    }
    return ret;
}

s32 btl_check_actor_command_flag_001F1C88(s32 a0) {
    s32 r = 0;
    u8 *p = ((u8 *(*)(s32))btl_get_chr_head_command_001F1E98)(a0);
    if (p[0xB] == 3 && !p[0x2C] && p[0x2D]) r = p[0x2E] ? 0 : -1;
    return r;
}

s32 btl_is_actor_hit_kind_not_one_001F1CE8(s32 a, s32 b) {
    s32 r = 0;
    u8 *p = ((u8 *(*)(s32))btl_get_chr_head_command_001F1E98)(a);

    if (p[0xB] == 3) {
        r = -1;
        if (*(p + b + 0x31) != 1) {
            r = 0;
        }
    }
    return r;
}
__asm__(".balign 8");

s32 btl_count_pending_commands_001F1D48(void) {
    s32 n = 0;
    s32 i;
    s32 j;
    u8 *p;
    u8 *e;
    for (i = 0; i < 0x1F; i++) { p = ((u8 *(*)(s32))btl_get_chr_001C5200)(i) + 0xC10;
    for (j = 0; j < p[0xE]; j++) { e = p + (((p[0xD] + j) & 7) * 0xCC + 0x40);
    if (!btl_command_is_active_001F1E40(e)) continue;
    if (*(s32 *)(e + 4)) continue;
    if (!btl_get_chr_incapacity_flags_001FA6E0(i, 0)) n++;
    } } return n;
}

s32 btl_command_is_active_001F1E40(void *arg0) {
    return (u32)(*((u8 *)arg0 + 0xB) - 2) < 2;
}

s32 btl_update_all_command_queues_001F1E50(void) {
    s32 i;
    for (i = 0; i < 0x1F; i++) { u8 *p = ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
    btl_command_queue_start_head_001F0EA0(i, (s32)p, p + 0xC10);
    } return 0;
}

u8 *btl_get_chr_head_command_001F1E98(u8 a) {
    u8 *p = btl_get_chr_link_001C5360(a, 0) + 0xC10;
    return p + ((p[0xD] & 7) * 0xCC + 0x40);
}

s32 btl_get_chr_head_command_id_001F1ED8(s32 arg0) {
    return *(u16 *)(btl_get_chr_head_command_001F1E98(arg0) + 0xa4);
}

s32 btl_find_chr_command_001F1EF8(s32 a0, s32 b) {
    u8 a = a0;
    E_001F1EF8 *ret = 0;
    Q_001F1EF8 *q = (Q_001F1EF8 *)(btl_get_chr_link_001C5360(a, 0) + 0xC10);
    s32 i;
    for (i = 0;
    i < q->n;
    i++) { E_001F1EF8 *e = &q->e[(q->head + i) & 7];
    if (e->id == b) { ret = e;
    break;
    } } return (s32)ret;
}

u8 btl_get_chr_queued_count_001F1FA0(u8 arg0) {
    return btl_get_chr_link_001C5360(arg0, 0)[0xC1E];
}

s32 btl_command_finish_001F1FC8(s32 a, u8 *b, u8 *p) {
    u8 chr = a;
    s32 r = 0;
    ((void (*)(s32))btl_get_chr_001C5200)(chr);
    if (p != 0) {
        btl_on_command_state_change_001F23E8(chr, p[0xB], 1);
        if (p[0xB] == 3 && p[0x17] == 0) {
            r = *(s32 *)p;
            while (btl_process_next_hit_001F9BF0(chr, -5, 0, 0, 0)) {
            }
        }
    }
    return r;
}

typedef struct {
    u8 pad0[0xE];
    u8 type;
    u8 padF[0xB8 - 0xF];
    s32 mask;
    u8 padBC[0xCC - 0xBC];
} E_001F2060;

typedef struct {
    u8 pad0[0xD];
    u8 head;
    u8 count;
    u8 padF[0x40 - 0xF];
    E_001F2060 e[8];
} Q_001F2060;

s32 btl_count_type2_commands_001F2060(s32 a, s32 b) {
    s32 n = 0;
    Q_001F2060 *q = (Q_001F2060 *)(((u8 *(*)(s32))btl_get_chr_001C5200)(a) + 0xC10);
    s32 i;

    for (i = 0; i < q->count; i++) {
        E_001F2060 *e = &q->e[(q->head + i) & 7];
        if (e->type == 2) {
            if (b < 0 || ((e->mask >> b) & 1)) n++;
        }
    }
    return n;
}

void btl_push_internal_command_001F2108(s32 a, s32 b, s32 c, s32 d) {
    u8 buf[0xD0];
    u8 *p = ((u8 *(*)(s32))btl_get_chr_001C5200)(a);
    mem_clear_001D5968((s32)buf, 0xCC);
    buf[0xE] = 2;
    buf[0xF] = 1;
    buf[0x1C] = d;
    *(s16 *)(buf + 0xA4) = b;
    *(s32 *)(buf + 0xB8) = c;
    btl_command_queue_push_001F11C8(a, p + 0xC10, (s32)buf);
}

s32 btl_count_all_queued_commands_001F2198(void) {
    s32 n = 0;
    s32 i;
    for (i = 0; i < 0x1F; i++) { u8 *e = ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
    if (!btl_get_chr_incapacity_flags_001FA6E0(i, 0)) n += e[0xC1E];
    } return n + btl_action_queue_count_type3_001F4CE8(D_0036AFD0);
}

u8 btl_swap_chr_byte_c25_001F2210(u8 arg0, s32 arg1) {
    u8 *p = btl_get_chr_001C5200(arg0);
    u8 r = p[0xC25];
    p[0xC25] = arg1;
    return r;
}

s32 btl_get_chr_byte_c25_001F2248(s32 arg0) {
    return *(u8 *)(btl_get_chr_001C5200(arg0) + 0xc25);
}

s32 btl_is_chr_command_started_001F2268(u8 a) {
    s32 r;
    u8 *q;
    btl_get_chr_001C5200(a);
    r = 0;
    q = btl_get_chr_head_command_001F1E98(a);
    if (q[0xB] == 3) r = *(s32 *)(q + 4) != 0;
    return r;
}

s32 btl_swap_head_command_byte_25_001F22C8(u8 a, s32 b) {
    u8 *p;
    s32 r;
    btl_get_chr_001C5200(a);
    p = btl_get_chr_head_command_001F1E98(a);
    r = p[0x25];
    p[0x25] = b;
    return r;
}

s32 btl_setup_command_display_flags_001F2310(s32 a0, s32 a1, s32 a2, s32 a3) {
    u8 a = a0;
    s32 hi = a1 >> 12;
    u8 *p = btl_get_chr_001C5200(a);
    u8 *q;
    s32 r;
    s32 t;
    p[0x1403] = 0;
    q = (u8 *)btl_get_data_by_id_001CE088(a1, 0);
    r = (*(u32 *)(q + 0x14) >> 30) & 1;
    p[0xC25] = r;
    p[0xC26] = *(u32 *)(q + 0x14) >> 31;
    p[0xC28] = a2;
    p[0xC29] = a3;
    p[0xC2C] = 0;
    t = (*(u32 *)(q + 0x14) >> 25) & 1;
    p[0xC2B] = t;
    if (t) btl_set_current_music_volume_001E0C18(0x65, 0x1E);
    p[0xC2D] = hi == 5;
    btl_unit_consume_request_c2d_00203D90(a);
    return r;
}

s32 btl_on_command_state_change_001F23E8(s32 a, s32 b, s32 c) {
    u8 *p = ((u8 *(*)(s32))btl_get_chr_001C5200)(a);
    s32 i;
    if (b == 3) { p[0x1404] = 0;
    p[0xC25] = 0;
    p[0xC26] = 0;
    p[0xC28] = 0;
    p[0xC29] = 0;
    } if (p[0xC2B]) { p[0xC2B] = 0;
    btl_set_current_music_volume_001E0C18(0x7F, 0x1E);
    } if (c && *(s32 *)(p + 0xC34)) { for (i = 0;
    i < 0x1F;
    i++) btl_release_unit_link_00203C10(a, i);
    *(s32 *)(p + 0xC34) = 0;
    } ((s32 (*)(s32))btl_unit_consume_request_c2e_00203DE0)(a);
    return 0;
}

s32 btl_get_command_chain_targets_001F24B0(s32 arg0, u8 *p) {
    u8 a = arg0;
    s32 r = 0;
    while (p) { r |= *(s32 *)(p + 0xB8);
    p = (u8 *)btl_get_next_chained_command_001F2580(a, p);
    } return r;
}

s32 btl_is_command_chain_partly_empty_001F2500(s32 a0, u8 *p) {
    u8 a = a0;
    s32 r = 0;
    s32 n = 0, m = 0;
    while (p) { if (*(s32 *)(p + 0xB8)) m++;
    n++;
    p = (u8 *)btl_get_next_chained_command_001F2580(a, p);
    } if (m) r = !(m < n);
    return r;
}

s32 btl_get_next_chained_command_001F2580(u8 arg0, u8 *arg1) {
    s32 r = 0;
    s32 p = *(s32 *)(arg1 + 0xC8);
    if (p != 0) r = btl_find_chr_command_001F1EF8(arg0, p);
    return r;
}

void stub_001F25B0(void) {
}

s32 btl_record_stolen_reward_001D3758(u8 a, u8 *b, s32 c);
typedef struct { u16 id; u8 x2; u8 pad3; s32 x4; } Ent_001F25B8;
typedef struct { u8 id; u8 n; u8 nt; u8 pad3; s32 x4; u8 pad8[4]; u16 t[2]; Ent_001F25B8 e[8]; } Req_001F25B8;

s32 btl_queue_player_command_001F25B8(u8 *arg0) {
    s32 ret = 0;
    Req_001F25B8 req = *(Req_001F25B8 *)arg0;
    u8 cmd[0xD0];
    u8 id = req.id;
    u8 *p;
    u8 *q;
    u8 *r;
    s32 i;
    s32 j;
    btl_set_current_item_id_001D3728(0);
    if (btl_is_chr_id_001C5188(id)) {
        p = btl_get_chr_001C5200(id);
        if (p[0xC20] == 4) {
            p[0xC20] = 8;
            for (i = 0; i < req.n; i++) {
                u16 k = req.e[i].id;
                q = (u8 *)btl_get_data_by_id_001CE088(k, 0);
                if (!q) continue;
                if (q[0xD] & 0xF8) continue;
                mem_clear_001D5968((s32)cmd, 0xCC);
                *(u16 *)(cmd + 0xA4) = k;
                *(s32 *)(cmd + 0xB0) = req.x4;
                cmd[0xE] = 1;
                cmd[0xF] = 0;
                cmd[0x27] = req.e[i].x2;
                *(s32 *)(cmd + 0xB8) = req.e[i].x4;
                if (((*(u32 *)(q + 0x14) >> 19) & 1) && ret > 0) cmd[0x2F] = 1;
                r = (u8 *)btl_find_chr_command_001F1EF8(id, btl_command_queue_push_001F11C8(id, p + 0xC10, (s32)cmd));
                if (r) {
                    for (j = 0; j < req.nt; j++) btl_record_stolen_reward_001D3758(id, r, req.t[j]);
                }
                ret++;
            }
        }
    }
    return ret;
}

typedef struct {
    s32 w[20];
} Cfg1F2848;

s32 btl_store_request_1f2848_001F2848(u8 *a) {
    u8 *d = D_0036A8D0;
    *(Cfg1F2848 *)(d + 0x167C) = *(Cfg1F2848 *)a;
    return 0;
}

s32 btl_check_command_can_start_001F2920(s32 a0, s32 b, s32 c, s32 d) {
    u8 a = a0;
    s32 r = 2;
    s32 w;
    s32 m;
    s32 k;
    btl_get_chr_001C5200(a);
    w = btl_get_chr_incapacity_flags_001FA6E0(a, 0);
    m = btl_get_command_motion_mask_001F3780(c) & 0xFFFFFEFF;
    k = btl_count_chr_pending_actions_001EF168(a, 1);
    if (d < 3) if (d > 0) { if (btl_unit_is_linked_00203CA8(a) || k || !btl_check_chr_motion_ready_001F37F0(a, 0, m)) r = 1;
    } if (d == 1) { if (btl_action_queue_check_chr_free_001F4B00(D_0036AFD0, a, 0, 0) == 0) r = 0;
    } if (btl_is_time_stopped_001F7038(a, 0, 0) || w) r = 0;
    return r;
}

s32 btl_command_finish_001F1FC8(s32, u8 *, u8 *);
s32 btl_command_remaining_hit_kind_001F1BB8(u8 *);
s32 btl_command_queue_change_state_001F1A88(s32, u8 *, s32, s32, s32);

s32 btl_cancel_or_advance_command_001F2A48(s32 a0, s32 id) {
    s32 r = 0;
    u8 *base = ((u8 *(*)(s32))btl_get_chr_001C5200)(id);
    u8 *p = ((u8 *(*)(s32))btl_get_chr_head_command_001F1E98)(id);
    switch (p[0xB]) {
    case 3: {
        s32 i = p[0x28];
        s32 v = *(s32 *)p;
        switch (i) {
        case 1: case 5: case 6: case 7: case 11:
            if (a0 < 0) {
                btl_apply_command_self_ko_001F3698(id, p);
                btl_command_finish_001F1FC8(id, base + 0xC10, p);
                r = ((s32 (*)(s32, u8 *, s32, s32, s32))btl_command_queue_remove_by_handle_001F1418)(id, base + 0xC10, 1, v, 1);
            } else if (p[0x2A] && !btl_command_remaining_hit_kind_001F1BB8(p)) {
                btl_apply_command_self_ko_001F3698(id, p);
                r = ((s32 (*)(s32, u8 *, s32, s32, s32))btl_command_queue_remove_by_handle_001F1418)(id, base + 0xC10, 1, v, 1);
            } else {
                r = ((s32 (*)(s32, u8 *, s32, s32, s32))btl_command_queue_change_state_001F1A88)(id, base + 0xC10, 3, 1, 1);
            }
            break;
        case 9:
            btl_apply_command_self_ko_001F3698(id, p);
            btl_command_finish_001F1FC8(id, base + 0xC10, p);
            r = ((s32 (*)(s32, u8 *, s32, s32, s32))btl_command_queue_remove_by_handle_001F1418)(id, base + 0xC10, 1, v, 1);
            break;
        case 2: case 3: case 4:
            if (a0 < 0 || p[0x10] == 1) {
                if (p[0x12]) {
                    if (!btl_get_chr_queue_busy_mask_001EFDC8(id, 0, 3)) {
                        switch (i) {
                        case 3:
                            if (p[0x2A]) ((s32 (*)(s32))btl_chr_take_value_94_001C6A60)(id);
                            else if (p[0x13]) p[0x15] = 1;
                            break;
                        case 4:
                            if (!p[0x14]) { if (p[0x13]) p[0x15] = 1; }
                            break;
                        }
                    }
                    if (!*(s8 *)(base + 0x1402)) base[0x1402]++;
                }
            } else if (base[0x164]) {
                r = ((s32 (*)(s32, u8 *, s32, s32, s32))btl_command_queue_remove_by_handle_001F1418)(id, base + 0xC10, 1, v, 1);
            } else {
                r = ((s32 (*)(s32, u8 *, s32, s32, s32))btl_command_queue_change_state_001F1A88)(id, base + 0xC10, 3, 1, 1);
            }
            break;
        case 0: case 8: case 10:
            break;
        }
        break;
    }
    case 2:
        if (a0 >= 0) r = ((s32 (*)(s32, u8 *, s32, s32, s32))btl_command_queue_change_state_001F1A88)(id, base + 0xC10, 2, 1, 1);
        break;
    default:
        btl_on_command_state_change_001F23E8(id, p[0xB], 1);
        break;
    }
    if (r) btl_stop_chr_action_effects_001D8A28(id, 1);
    return r;
}

/* btl_start_command_001F2C98: MATCH (python3 tools/try_c.py btl_start_command_001F2C98.c, against current include/) */

typedef struct { u16 a; u16 b; u16 c; u16 d; } E_0037B940;
typedef struct { s32 x0; u16 x4; u16 x6; u16 x8; u16 xA; u16 xC[4]; u16 x14[2]; s32 x18; u8 x1C; } T_001F2C98;
extern E_0037B940 D_0037B940[];
s32 btl_select_job_change_effect_001D8ED8(s32, u8 *, s32 *, s32 *, s32 *);
s32 btl_copy_status_table_to_unit_001FFC50(s32, u8 *, u8 *);

s32 btl_start_command_001F2C98(s32 a0, s32 a1, u8 *p) {
    s32 hi;
    s32 v4;
    s32 v8;
    s32 ret;
    s32 mode;
    s32 v18;
    s32 v1C;
    s32 id;
    s32 v24;
    s32 v28;
    s32 v2C;
    s32 v30;
    s32 m34;
    s32 m38;
    s32 m3C;
    s32 m40;
    s32 m44;
    u8 *q;
    s32 s4;
    u8 *s5;
    s32 s6;
    s32 s7;
    s32 s8;
    T_001F2C98 *t;
    s32 old;
    s32 i;
    mode = p[0xE];
    if (D_0036A8E3 && mode == 1) return 0;
    if (p[0xD]) return 0;
    a0 &= 0xFF;
    ret = 1;
    v1C = 0;
    s5 = ((u8 *(*)(s32))btl_get_chr_001C5200)(a0);
    v18 = 0;
    s4 = 0;
    v24 = 0;
    v4 = 0xFFFF;
    v28 = 0xFFFF;
    s8 = 0xFFFF;
    v30 = 0xFFFF;
    v2C = 0;
    s5[0x544] = 0;
    t = (T_001F2C98 *)(s5 + 0x13E8);
    for (i = 0; i < 4; i++) { (&t->x4)[i] = 0xFFFF; t->xC[i] = 0; }
    for (i = 0; i < 2; i++) t->x14[i] = 0xFFFF;
    *(s32 *)(s5 + 0xC00) = 0;
    *(s32 *)(s5 + 0xC08) = 0;
    btl_on_command_state_change_001F23E8(a0, p[0xB], 1);
    if (btl_is_enemy_id_001CDB20(a0) == 0) {
        s6 = a0 + 0x1C;
        m34 = 0x26;
        s7 = 0x1A;
        m38 = 0x24;
        m3C = 0x25;
        m40 = 0x30;
        m44 = 0x31;
    } else {
        s6 = 0x23;
        m34 = 0x20;
        m38 = 0x21;
        m3C = 0x22;
        m40 = 0x3F;
        m44 = 0x40;
        s7 = 0x1F;
    }
    id = *(u16 *)(p + 0xA4);
    q = (u8 *)btl_get_data_by_id_001CE088(id, 0);
    old = *(u16 *)(s5 + 0x622);
    *(u16 *)(s5 + 0x628) = id;
    hi = id >> 12;
    t->x1C = (((u32 *)q)[5] >> 21) & 1;
    *(s32 *)(s5 + 0x1528) = *(s32 *)(p + 0xB8);
    ((void (*)(s32))btl_revert_chr_jobs_001D93A0)(a0);
    switch (q[0xC]) {
    case 1:
        v1C = 1;
        v4 = 4;
        s4 = 1;
        v28 = 9;
        s8 = s6;
        v2C = 1;
        v30 = 0x19;
        break;
    case 43:
        old &= 0xFFF;
        s4 = D_0037B940[old].a;
        v1C = 1;
        v4 = D_0037B940[old].c;
        v28 = D_0037B940[old].d;
        s8 = s6;
        v2C = 1;
        v30 = 0x19;
        break;
    case 37:
        s8 = s6;
        s4 = 6;
        v1C = 1;
        v4 = 6;
        v2C = 1;
        v30 = 0x19;
        break;
    case 38:
        s4 = 8;
        s8 = s6;
        v1C = 1;
        v2C = 1;
        v30 = 0x19;
        v4 = 7;
        break;
    case 34:
        old &= 0xFFF;
        v24 = 1;
        v4 = 0x12;
        s4 = D_0037B940[old].b;
        t->x6 = D_0037B940[old].c;
        v18 = 2;
        t->x8 = D_0037B940[old].d;
        s8 = m40;
        t->xA = 0x13;
        t->x14[0] = m44;
        break;
    case 35:
        v4 = 0x12;
        v24 = 1;
        t->x6 = 5;
        t->x8 = 9;
        t->xA = 0x13;
        v18 = 2;
        s8 = m40;
        t->x14[0] = m44;
        s4 = 3;
        break;
    case 39:
        v4 = 0x1D;
        s4 = 9;
        break;
    case 40:
        ((s32 (*)(s32))btl_mark_unit_dirty_and_update_001FFFB8)(a0);
        s4 = 0xA;
        v4 = 2;
        v1C = 1;
        break;
    case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12:
        v4 = q[0xC] + 0x20;
        s4 = 9;
        v1C = 1;
        s8 = q[0xC] + 0x23;
        break;
    case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20:
        s4 = 1;
        v1C = 1;
        v4 = q[0xC] + 0x18;
        v28 = 9;
        s8 = q[0xC] + 0x1B;
        break;
    case 29:
        s4 = 7;
        v28 = 9;
        s5[0x544] = 1;
        s8 = 0x34;
        v2C = 1;
        v4 = 0xA;
        break;
    case 41:
        v24 = 1;
        v18 = 2;
        s5[0x544] = 1;
        v4 = 0x12;
        s4 = 3;
        s8 = m40;
        t->x6 = 0xA;
        t->x8 = 9;
        t->xA = 0x13;
        t->x14[0] = m44;
        break;
    case 42:
        v4 = 0x45;
        s4 = 0xB;
        break;
    case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28:
        v4 = q[0xC] + 0x18;
        v24 = 1;
        v8 = q[0xC] + 0x20;
        t->x6 = v8;
        s8 = s7;
        t->xA = v8;
        t->x14[0] = m34;
        s4 = 2;
        break;
    case 2: case 36:
        v24 = 1;
        s4 = 2;
        t->x6 = 0x11;
        v4 = 0x10;
        t->xA = 0x11;
        s8 = m38;
        t->x14[0] = m3C;
        break;
    case 3:
        t->x6 = 0xD;
        v24 = 1;
        v4 = 0xC;
        t->xA = 0xD;
        t->x14[0] = m34;
        s4 = 2;
        s8 = s7;
        break;
    case 32:
        v24 = 1;
        s8 = s7;
        s4 = 2;
        t->x14[0] = m34;
        break;
    case 31:
        v4 = 0xE;
        s8 = s7;
        t->x14[0] = m34;
        v24 = 1;
        s4 = 2;
        break;
    case 4:
        v4 = 0x12;
        t->x6 = 0x13;
        v24 = 1;
        s8 = m40;
        s4 = 2;
        t->xA = 0x13;
        t->x14[0] = m44;
        break;
    case 33:
        v4 = 0x14;
        t->x6 = 0xF;
        v24 = 1;
        s8 = s7;
        s4 = 2;
        t->xA = 0xF;
        t->x14[0] = m34;
        break;
    case 30:
        btl_start_targets_evade_motion_001F3A80(a0);
        s8 = 0x27;
        break;
    default:
        if (hi == 5) {
            s32 r;
            *(s32 *)(s5 + 0x208) &= 0xFFFDFFFF;
            v24 = 1;
            btl_recalc_chr_status_001DE838(a0, 0xFF, 1, 1);
            s4 = 2;
            *(u16 *)(s5 + 0x624) = old;
            *(u16 *)(s5 + 0x626) = id;
            r = btl_select_job_change_effect_001D8ED8(a0, p, &hi, &v4, &v8);
            t->x6 = v8;
            t->xA = v8;
            *(u16 *)(q + 8) = r;
            *(u16 *)(q + 0xA) = r;
            btl_update_unit_status_001FAE38(a0, 0);
        } else {
            ret = 0;
        }
        break;
    }
    p[0x25] = v1C;
    p[0x29] = hi;
    p[0x28] = s4;
    p[0x1A] = v18;
    p[0x12] = 0;
    p[0x13] = 0;
    p[0x15] = 0;
    ((s32 (*)(s32, s32))btl_set_unit_timer_596_002008B0)(a0, -1);
    s5[0x591] = 0;
    if (p[0xC] == 1) {
        p[0xA6] = 0;
        if (mode == 1) p[0xA7] = 3;
        else p[0xA7] = 3;
    }
    if (mode == 2) {
        s32 x = *(s32 *)(p + 0xB8);
        if (x == btl_mask_disabled_command_bits_00203A28(x, (s32)p, (s32)q, id)) ret = 0;
    }
    if (ret) {
        *(s32 *)(s5 + 0x94) = 0;
        switch (s4) {
        case 2:
            btl_start_command_action_001F3C70(a0, (s32)s5, a1, p, (s32)q);
            break;
        case 3: case 4:
            btl_start_command_action_001F3C70(a0, (s32)s5, a1, p, (s32)q);
            break;
        default:
            btl_filter_status_commands_00203880(a0, 1, p, 0, 0, 1, 1, 1);
            btl_calc_command_results_001F8398(a0, p, 0);
            if (p[0xC] == 1) {
                s32 r;
                btlwin_notify_command_name_0022B208(a0, 0x28, id);
                r = btl_check_command_cost_001FBCA8(a0, id, 0, 0);
                if (r >= 0) {
                    btl_reduce_gauge_by_command_001FBAD8(a0, id, r);
                    btl_setup_command_display_flags_001F2310(a0, id, p[0x1A], p[0x1B]);
                } else {
                    ret = 0;
                }
            } else {
                btl_setup_command_display_flags_001F2310(a0, id, p[0x1A], p[0x1B]);
            }
            break;
        }
        if (ret) {
            btl_open_chr_command_voice_001F7710(a0, 0xFF, 7, 0);
            btl_copy_status_table_to_unit_001FFC50(a0, s5, q);
            if (v24) t->x4 = v4;
            if (v4 != 0xFFFF) *(s32 *)(s5 + 0xC00) = btl_request_chr_motion_001EED48(a0, v4, 2, 0x100, 0, 1, 1);
            if (v28 != 0xFFFF) *(s32 *)(s5 + 0xC08) = btl_request_chr_motion_001EED48(a0, v28, 2, 0, 0, 1, 1);
            ((void (*)(s32, s32, s32, s32, s32, s32, s32, s32))btl_play_action_001C2B58)(0, a0, 0x32, 0xFFFF, 0, 1, 0, 0);
            if (v2C) btl_play_command_action_for_001C2F58(a0, s5, s8, v30);
        }
    }
    return ret;
}

s32 btl_prepare_command_costs_001F3588(s32 a0, s32 b, u8 *p) {
    u8 id = a0;
    s32 ret = 0;
    if (!btl_chr_is_defeated_001C7948(id)) {
        u8 *q;
        s32 m;
        s32 k;
        ret = 1;
        q = btl_get_chr_001C5200(id);
        m = btl_calc_command_wait_time_001F6B30(id, *(u16 *)(p + 0xA4));
        k = btl_calc_random_wait_extra_001F6BB0(id);
        if (btl_is_enemy_id_001CDB20(id) == 0) {
            if (D_0036A8FC) { m = 0; k = 0; }
        } else {
            if (D_0036A8FD) { m = 0; k = 0; }
        }
        *(s32 *)(q + 0x794) = m;
        *(s32 *)(q + 0x790) = m;
        *(s32 *)(q + 0x7AC) = k;
    }
    btl_open_chr_command_voice_001F7710(id, 0xFF, 6, 0);
    return ret;
}

s32 btl_apply_head_command_self_ko_001F3660(u8 arg0) {
    s32 r = btl_apply_command_self_ko_001F3698(arg0, btl_get_chr_head_command_001F1E98(arg0));
    return r;
}

s32 btl_apply_command_self_ko_001F3698(s32 a, u8 *b) {
    u8 buf[0x80];
    s32 r = 0;
    u8 *p = ((u8 *(*)(s32))btl_get_chr_001C5200)(a);
    if (p[0x166] == 0 && b[0xB] == 3 && b[0x17] == 0) { if ((*(u32 *)(btl_get_data_by_id_001CE088(*(u16 *)(b + 0xA4), 0) + 0x14) >> 17) & 1) { r = 1;
    *(s32 *)(p + 0x16C) = 0;
    p[0x166] = r;
    p[0x98] = 1;
    btl_init_result_001FAF90(p, buf, 0, 0);
    *(s32 *)(buf + 0x34) |= 0x400;
    btl_apply_result_pair_001FA1E8(a, a, 0xFF, buf, 0);
    btl_chr_set_show1_001C6C10(a, 0);
    } } return r;
}

s32 btl_get_command_motion_mask_001F3780(s32 a) {
    s32 r = 0;
    u8 *m = (u8 *)btl_get_data_by_id_001CE088(*(u16 *)(a + 0xA4), 0);

    switch (m[0xC]) {
    case 1:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
    case 20:
    case 29:
    case 30:
    case 37:
    case 38:
    case 39:
    case 40:
    case 41:
    case 42:
    case 43:
        r = 0x300;
        break;
    case 2:
    case 3:
    case 4:
    case 21:
    case 22:
    case 23:
    case 24:
    case 25:
    case 26:
    case 27:
    case 28:
    case 33:
    case 34:
    case 35:
    case 36:
        r = 0x380;
        break;
    case 31:
        r = 0x100;
        break;
    }
    return r;
}

s32 btl_check_chr_motion_ready_001F37F0(u8 a, s32 b, s32 c) {
    s32 r = 1;
    u8 *p = btl_get_chr_001C5200(a);
    u8 *q;
    u8 *e;
    s32 t;
    if (*(s32 *)(p + 0x510) & c) { q = p + 0x7C0;
    e = q + ((q[0x3A] & 7) * 16 + 0xA0);
    t = btl_resolve_motion_id_001EFD20(p, *(s32 *)(e + 4), 0, 0, 0, 0);
    if (b || btl_motion_table_test_100_001EF920(p, t)) { if (btl_check_motion_end_condition_001EF608(q, e, 2, 0) < 0) r = 0;
    } } return r;
}

u8 btl_take_chr_byte_c2a_001F38C0(u8 arg0) {
    u8 *p = btl_get_chr_001C5200(arg0);
    u8 r = p[0xC2A];
    p[0xC2A] = 0;
    return r;
}

s32 btl_copy_chained_command_state_001F38E8(s32 a0) {
    u8 id = a0;
    u8 *q;
    u8 *p;
    u8 *s;
    s32 t;
    s32 r = 0;
    s32 i;
    q = btl_get_chr_001C5200(id);
    p = btl_get_chr_head_command_001F1E98(id);
    if (p[0xB] == 3) { t = *(s32 *)(p + 0xC8);
    if (t) { s = (u8 *)btl_find_chr_command_001F1EF8(id, t);
    if (s) { r = 1;
    p[0x2A] = s[0x2A];
    p[0x2B] = s[0x2B];
    p[0x2C] = s[0x2C];
    p[0x2D] = s[0x2D];
    p[0x2E] = s[0x2E];
    for (i = 0; i < 0x1F; i++) { ((S_001F38E8 *)p)->a[i] = ((S_001F38E8 *)s)->a[i];
    ((S_001F38E8 *)p)->b[i] = ((S_001F38E8 *)s)->b[i];
    ((S_001F38E8 *)p)->c[i] = ((S_001F38E8 *)s)->c[i];
    } *(s32 *)(p + 0xB8) = *(s32 *)(s + 0xB8);
    *(u16 *)(p + 0xA4) = *(u16 *)(s + 0xA4);
    *(s32 *)(p + 0xBC) = *(s32 *)(s + 0xBC);
    *(s32 *)(p + 0xC8) = *(s32 *)(s + 0xC8);
    btl_command_queue_remove_by_handle_001F1418(id, q + 0xC10, 1, t, 0);
    } } } return r;
}

s32 btl_chr_command_has_value_7c_001F3A38(s32 a) {
    s32 r = 0;
    u8 *p = ((u8 *(*)(s32))btl_get_chr_001C5200)(a & 0xFF);
    s32 v = *(u16 *)(((u8 *(*)(s32, s32))btl_get_data_by_id_001CE088)(*(u16 *)(p + 0x628), 0) + 0x7C);
    if (v) {
        if (v >= 0xFFF) {
            r = 0;
        } else {
            r = 1;
        }
    }
    return r;
}

s32 btl_start_targets_evade_motion_001F3A80(s32 a0) {
    u8 a = a0;
    s32 n = 0;
    u8 *p = btl_get_chr_head_command_001F1E98(a);
    u32 m;
    s32 i;
    u8 *q;
    if (p[0xB] == 3) { m = *(u32 *)(p + 0xB8);
    for (i = 0; i < 0x1F; i++) { if (!((m >> i) & 1)) continue;
    q = ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
    if (((s32 (*)(s32))btl_is_chr_unresponsive_001F3C10)(i)) continue;
    btl_set_unit_hidden_state_001FEAF0(i, q, 1, 1);
    n++;
    btl_stop_chr_action_effects_001D8A28(i, 1);
    btl_chr_place_at_field_edge_001C4CF0(i);
    btl_request_chr_motion_001EED48(i, 0x21, 2, 0x100, 1, 1, 1);
    } } return n;
}

s32 btl_count_targets_busy_001F3B70(u8 a) {
    s32 n = 0;
    u8 *p = btl_get_chr_head_command_001F1E98(a);
    u32 m;
    s32 i;
    if (p[0xB] == 3) { m = *(u32 *)(p + 0xB8);
    for (i = 0; i < 0x1F; i++) { if ((m >> i) & 1) { if (!((s32 (*)(s32))btl_is_chr_unresponsive_001F3C10)(i)) { if (btl_count_chr_pending_actions_001EF168(i, 1)) n++;
    } } } } return n;
}

s32 btl_is_chr_unresponsive_001F3C10(u8 a) {
    s32 r = 0;
    if (btl_get_chr_001C5200(a)[0x425] == 2 || btl_get_chr_incapacity_flags_001FA6E0(a, 1)) r = 1;
    return r;
}

s32 btl_start_command_action_001F3C70(s32 a, s32 b, s32 c, u8 *d, s32 e) {
    s32 r = *(s32 *)(d + 4);
    s32 t;
    if (r == 0) { t = *(s16 *)(e + 8);
    if (t >= 0 && D_0036A906) t = 0;
    r = btl_action_queue_push_001F6538(D_0036AFD0, a, t, 0, *(u8 *)(e + 0x17) & 1, *(u16 *)(d + 8));
    if (r) { *(s32 *)(d + 4) = r;
    if (*(s8 *)(d + 0x2F)) e = 0;
    else e = btl_calc_command_action_time_001F3D60(b, *(u16 *)(d + 0xA4), (u8 *)e);
    if (btl_is_enemy_id_001CDB20(a) == 0) { if (D_0036A8FC) e = 0;
    } else { if (D_0036A8FD) e = 0;
    } *(s32 *)(d + 0xAC) = e;
    *(s32 *)(d + 0xA8) = e;
    } } return r;
}

typedef struct {
    u8 pad0[0x42];
    u8 def;
    u8 pad43[0x257 - 0x43];
    u8 n;
    u16 id[4];
    s8 v[4];
} S_001F3D60;

static inline s32 scale_001F3D60(s32 a, s32 b, s32 c) { return a * b / c; }

s32 btl_calc_command_action_time_001F3D60(s32 unit, s32 id, u8 *cmd) {
    S_001F3D60 *p = (S_001F3D60 *)(unit + 0x110);
    s32 total = 0;
    s32 i;
    s32 r = *(u16 *)(cmd + 0x24) * 10000 / (p->def + 1);
    for (i = 0; i < p->n; i++) {
        u16 a = p->id[i];
        s32 v = p->v[i];
        if (id == a) {
            total += v;
        } else {
            u8 *q = (u8 *)btl_get_data_by_id_001CE088(a, 0);
            if ((q[0xD] & 0xF8) && !(cmd[0xD] & 7) && cmd[0xF] == q[0xE]) total += v;
        }
    }
    if (total) r = scale_001F3D60(r, 100 - clamp_int_001CAD08(total, -100, 100), 100);
    return r;
}

s32 btl_update_action_queue_001F3EB8(s32 a) {
    if (a) { btl_action_queue_count_down_001F3F10((u8 *)a);
    btl_action_queue_select_next_001F40C0(a);
    btl_action_queue_release_slots_001F44B8((u8 *)a);
    btl_action_queue_load_slot_effect_001F4528(a);
    D_0036B855 = btl_action_queue_prepare_head_001F4738(a);
    } return 0;
}

s32 btl_action_queue_count_down_001F3F10(u8 *a) {
    s32 n = a[0xD];
    s32 i;
    for (i = 0; i < n; i++) {
        u8 *e = a + (((a[0xC] + i) & 0x1F) * 0x1C + 0x70);
        u8 id = e[0xC];
        u8 *p = btl_get_chr_001C5200(id);
        s32 f = btl_get_chr_incapacity_flags_001FA6E0(id, 0);
        u8 *s = btl_get_chr_head_command_001F1E98(id);
        s32 r;
        if (*(s32 *)(s + 4) != *(s32 *)e) hang_forever_001D5A50(D_00483340);
        if (btl_can_time_advance_001F6F50(id, 4) && *(s32 *)(s + 0xA8) > 0) {
            s8 *g = (s8 *)D_0036A8D0;
            *(s32 *)(s + 0xA8) -= *(s32 *)(p + 0x79C);
            if (g[0x13] && !f) {
                *(s32 *)(s + 0xA8) -= *(s32 *)(s + 0xAC);
            }
        }
        r = 0;
        if (*(s32 *)(s + 0xA8) > 0) {
            s32 d = *(s32 *)(p + 0x7A0);
            s32 h = *(s32 *)(p + 0x79C);
            if (d <= 0) d = 1;
            if (h <= 0) h = 1;
            r = *(s32 *)(s + 0xA8) / d + *(s32 *)(p + 0x844) * d / (h * 2) / 2;
            if (r <= 0) r = 1;
        }
        if (f && s[0x10] == 0) r += 0x1000 + *(s32 *)(s + 0xAC);
        *(s32 *)(e + 0x10) = r;
    }
    return n;
}

typedef struct {
    s32 key;
    s32 unk4[6];
} Ent_001F40C0;

typedef struct {
    u8 pad0[0xC];
    u8 start;
    u8 count;
    u8 num;
    u8 padF[0x70 - 0xF];
    Ent_001F40C0 ring[32];
    Ent_001F40C0 out[32];
} Obj_001F40C0;

s32 btl_action_queue_contains_001F6128();
void btl_action_queue_sort_001F4338(s32, u8 *, s32 *, s32);

s32 btl_action_queue_select_next_001F40C0(s32 arg) {
    s32 cur[32];
    s32 add[32];
    s32 idx;
    Obj_001F40C0 *a = (Obj_001F40C0 *)arg;
    s32 m = 0;
    s32 n;
    s32 i;
    s32 j;
    s32 key;
    s32 found;
    s32 cnt;
    Ent_001F40C0 *d;
    Ent_001F40C0 *r;

    for (i = 0; i < a->num; i++) {
        d = &a->out[i];
        key = d->key;
        if (btl_action_queue_contains_001F6128((u8 *)a, key) && m < 0x20) cur[m++] = key;
    }
    n = 0;
    for (i = 0; i < a->count; i++) {
        r = &a->ring[(a->start + i) & 0x1F];
        key = r->key;
        found = 1;
        for (j = 0; j < m; j++) {
            if (cur[j] == key) {
                found = 0;
                break;
            }
        }
        if (found && n < 0x20) add[n++] = key;
    }
    btl_action_queue_sort_001F4338(1, (u8 *)a, add, n);
    for (i = 0; i < n; i++) {
        if (m < 0x20) cur[m++] = add[i];
    }
    btl_action_queue_sort_001F4338(0, (u8 *)a, cur, m);
    for (i = 0, cnt = 0; i < m; i++) {
        btl_action_queue_find_index_001F61A0((u8 *)a, cur[i], &idx);
        if (idx >= 0) {
            d = &a->out[cnt++];
            r = &a->ring[(a->start + idx) & 0x1F];
            *d = *r;
        }
    }
    a->num = cnt;
    return cnt;
}

typedef struct { u8 pad0[8]; u16 x8; u8 padA[6]; s32 x10; u8 pad14[8]; } Ent1F4338;
typedef struct { u8 pad0[0xC]; u8 head; u8 padD[0x63]; Ent1F4338 ent[32]; } Queue1F4338;

static inline u16 now1F4338(void) {
    u8 *b = D_0036A8D0;
    return *(u16 *)(b + 0x1B60);
}
static inline u16 age1F4338(Ent1F4338 *e) {
    return now1F4338() - e->x8;
}

void btl_action_queue_sort_001F4338(s32 mode, u8 *p, s32 *arr, s32 n) {
    s32 idx;
    s32 i;
    s32 j;
    for (i = 0; i < n; i++) {
        s32 best = -1;
        s32 val = 0;
        for (j = i; j < n; j++) {
            btl_action_queue_find_index_001F61A0(p, arr[j], &idx);
            if (idx >= 0) {
                Ent1F4338 *e = &((Queue1F4338 *)p)->ent[(((Queue1F4338 *)p)->head + idx) & 0x1F];
                switch (mode) {
                case 0: {
                    s32 v = e->x10;
                    if (best < 0 || v < val) {
                        val = v;
                        best = j;
                    }
                    break;
                }
                case 1: {
                    s32 v = age1F4338(e);
                    if (best < 0 || val < v) {
                        val = v;
                        best = j;
                    }
                    break;
                }
                }
            }
        }
        if (best >= 0 && best != i) {
            s32 a = arr[best];
            s32 b = arr[i];
            arr[i] = a;
            arr[best] = b;
        }
    }
}

s32 btl_action_queue_release_slots_001F44B8(u8 *a) {
    u8 flag = a[0xE];
    s32 n = 0;
    s32 i;
    u8 *p = a + 0x18;

    for (i = 0; i < 2; i++, p += 0x2C) {
        if ((p[0] == 1 && flag == 0) || p[4] != 0) {
            if (p[3] == 0 || p[3] == 2) {
                p[2] = 0;
                n++;
                p[0] = 0;
                p[4] = 0;
            }
        }
    }
    return n;
}

s32 btl_action_queue_load_slot_effect_001F4528(s32 a) {
    u8 *p = (u8 *)a;
    if (p[0xE]) {
        u8 *q = p + 0x3F0;
        if (!btl_is_time_stopped_001F7038(0xFF, 0, 0) && !btl_is_prompt_open_001E23B0() && !btl_get_byte_36b851_001E4180()) btl_load_effect_overlay_001F45B0(p, q[0xF], *(s16 *)(q + 0x14), 0, 0);
    }
    return 0;
}

extern s8 D_0036A904;
extern u8 D_00483350[];

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 state;
    s32 unk4;
    s32 handle;
    s32 id;
    s32 file;
    s32 size;
    s32 buf;
    s32 max;
    u8 pad20[0xC];
} Ent001F45B0;

typedef struct {
    u8 pad0[0x18];
    Ent001F45B0 ent[1];
} Obj001F45B0;

typedef struct {
    u8 pad0[0xC];
    s32 ent;
    s32 id;
    u8 pad14[0xC];
} Arg001F45B0;

typedef struct {
    s32 (*read)(s32, s32, void *, void *);
    u8 pad4[0xC];
    s32 (*unk10)(s32);
    s32 (*getSize)(s32);
} Io001F45B0;

u8 btl_load_effect_overlay_001F45B0(u8 *obj, s32 index, s32 id, s32 buf, s32 max) {
    Arg001F45B0 arg;
    u8 st;
    Ent001F45B0 *e = &((Obj001F45B0 *)obj)->ent[index];

    if (buf != 0) {
        e->buf = buf;
    }
    if (max != 0) {
        e->max = max;
    }
    if (e->unk2 == 0) {
        e->unk0 = 1;
        if (e->id != id) {
            ((Io001F45B0 *)mscd_get_env_00172340())->unk10(0x11);
            st = e->state;
            if (st != 1 && e->handle < 0) {
                arg.ent = (s32)e;
                arg.id = id;
                e->id = id;
                e->file = ((s32 (*)(s32, s32))tbl_get_range_index_001D5EA0)(id, -1);
                e->size = ((Io001F45B0 *)mscd_get_env_00172340())->getSize(e->file);
                if (e->max < e->size) {
                    ((void (*)(u8 *))hang_forever_001D5A50)(D_00483350);
                }
                if (D_0036A904 == 0 && e->id >= 0 && e->size > 0) {
                    e->unk1 = 0;
                    e->handle = ((Io001F45B0 *)mscd_get_env_00172340())->read(e->file, e->buf, btl_effect_overlay_load_done_001F4710, &arg);
                    e->state = 1;
                    st = e->state;
                } else {
                    e->unk1 = 1;
                    e->handle = -1;
                    e->state = 2;
                    st = e->state;
                }
            }
        } else {
            st = e->state;
        }
    } else {
        st = e->state;
    }
    return st;
}

void btl_effect_overlay_load_done_001F4710(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0xC);
    if (*(s32 *)(p + 0xC) == *(s32 *)(arg0 + 0x10)) { *(s32 *)(p + 8) = -1;
    p[3] = 2;
    };
}

void btl_load_effect_buf_001D5D48(u8 *, u8 *);

s8 btl_action_queue_prepare_head_001F4738(s32 a0) {
    u8 *a = (u8 *)a0;
    s32 ret[1];
    s32 flag;

    ret[0] = 0;
    flag = 0;

    if (a[0xE]) {
        if (!btl_is_time_stopped_001F7038(0xFF, 0, 0)) {
            u8 *p = a + 0x3F0;
            u8 id = p[0xC];
            u8 *t = (u8 *)btl_action_queue_find_entry_001F6268(a, *(s32 *)p);
            u8 *e = a + (p[0xF] * 0x2C + 0x18);
            u8 *w = btl_get_chr_001C5200(id);
            u8 *s = btl_get_chr_head_command_001F1E98(id);
            if (*(s32 *)(p + 0x10) == 0) {
                ret[0] = 1;
                if (s[0xB] == 3) {
                    if (!s[0x10]) {
                        *(s32 *)(s + 0xBC) = btl_filter_status_commands_00203880(id, 1, s, 0, 0, 0, 1, 0);
                    }
                    if ((e[3] == 2 && *(s32 *)(e + 0xC) == *(s16 *)(p + 0x14)) || !*(s32 *)(s + 0xBC)) {
                        u16 cmd;
                        s32 r1;
                        s32 r2;
                        switch (p[0x17]) {
                        case 0:
                            flag = 1;
                            break;
                        case 1:
                            flag = 0;
                            if (!((s32 (*)(s32))btl_count_pending_commands_001F1D48)(1)) flag = 1;
                            break;
                        }
                        if (flag) {
                            w[0x1402] = 0;
                            cmd = *(u16 *)(s + 0xA4);
                            btl_resolve_command_targets_001F4A30(id, w, s);
                            r1 = btl_is_command_chain_partly_empty_001F2500(id, s);
                            r2 = btl_check_command_type5_allowed_001FBE18(id, cmd);
                            btl_clear_script_regs_001E2CC8();
                            if (r1 && r2) {
                                e[2] = 1;
                                e[3] = 3;
                                *(s32 *)(t + 0x18) = *(s32 *)(e + 0x18);
                                t[0xD] = 3;
                                t[0xE] = e[1];
                                s[0x1E] = s[0x1D];
                                s[0xF] = 1;
                                s[0x10] = 1;
                                s[0x1B] = 1;
                                btl_setup_command_display_flags_001F2310(id, cmd, s[0x1A], 1);
                                queue_set_global_tag_00206060(id);
                                {
                                    u8 *g = D_0036A8D0;
                                    *(s32 *)(g + 0x1B28) = cmd;
                                    g[0x1B6D] = id;
                                    g[0x1B6E] = 0;
                                    g[0x1B6F] = 0;
                                    g[0x1B6A] = p[0x17];
                                    g[0x1B6B] = s[0x1F];
                                }
                                btl_motion_extra_bank_clear_001C34E0();
                                w[0x13EB] = 0;
                                btl_load_effect_buf_001D5D48(w, t);
                                btl_start_chr_voice_stream_b_001E0A78(id, 8, 1, 0, 0);
                            } else {
                                if (*(s32 *)(w + 0x1528)) btlwin_notify_command_name_0022B208(id, 0x3C, cmd);
                                btl_stop_chr_action_effects_001D8A28(id, 1);
                                if (btl_is_not_enemy_id_001D6B90(id)) btl_play_chr_reaction_motion_001D69C8(w, 2, 0x400, 1, 0, 0);
                                btl_command_reset_hit_counts_001F1B70(s);
                                btl_command_queue_remove_by_handle_001F1418(id, w + 0xC10, 1, *(s32 *)s, 1);
                                btl_update_unit_status_001FAE38(id, -1);
                            }
                        }
                    }
                }
            }
        }
    }
    return ret[0];
}

s32 btl_resolve_command_targets_001F4A30(s32 a0, u8 *a1, u8 *a2) {
    u8 a;
    s32 acc;
    s32 k;
    s32 m;
    a = a0;
    acc = 0;
    ((struct S_001F4A30 *)D_0036A8D0)->f1B85 = a;
    if (a2) { do { k = *(u16 *)(a2 + 0xA4);
    m = *(s32 *)(a2 + 0xB8);
    m &= ~btl_mask_disabled_command_bits_00203A28(m, (s32)a2, btl_get_data_by_id_001CE088(k, 0), k);
    *(s32 *)(a2 + 0xB8) = m;
    acc |= m;
    a2 = (u8 *)btl_get_next_chained_command_001F2580(a, a2);
    } while (a2);
    } *(s32 *)(a1 + 0x1528) = acc;
    ((struct S_001F4A30 *)D_0036A8D0)->f1B1C = acc;
    return acc;
}

s32 btl_action_queue_check_chr_free_001F4B00(u8 *a, s32 b, s32 c, s32 d) {
    s32 r;
    register s32 x asm("$23") = 0;
    s32 y = 0;
    r = 1;
    if (a[0xE] != 0) {
        u8 *s = a + 0x3F0;
        s32 i = s[0xC];
        u8 *p = ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
        s32 w = btl_map_part_to_player_id_001D09F0(i);
        if (b != i) {
            u8 *q = ((u8 *(*)(s32))btl_get_chr_head_command_001F1E98)(i);
            if (*(s32 *)(s + 0x10) == 0) {
                /* empty asms and the pins only reproduce the original moves */
                if (q[0x12] == 0) {
                    s32 t = btl_check_command_can_start_001F2920(i, (s32)(p + 0xC10), (s32)q, 0);
                    y = r;
                    __asm__("" : "+r"(y));
                    if (t != 2) y = 0;
                }
                if (q[0xB] == 3) {
                    u32 m = *(u32 *)(q + 0xB8);
                    u32 k;
                    a += s[0xF] * 0x2C + 0x18;
                    m |= btl_remap_chr_mask_001C9BB0(b, m);
                    m |= 1 << w;
                    k = 1;
                    switch (s[0x17]) {
                    case 0:
                        if (q[0x10] == 1) {
                            if ((m >> b) & 1) r = 0;
                        }
                        {
                            register s32 z asm("$23");
                            __asm__("" : "=r"(z) : "0"(k));
                            if (a[3] > k) z = 0;
                            x = z;
                        }
                        break;
                    case 1:
                        r = 0;
                        x = 2;
                        break;
                    }
                }
            }
        }
    }
    if (c != 0) *(s32 *)c = x;
    if (d != 0) *(s32 *)d = y;
    return r;
}

s32 btl_action_queue_is_idle_like_001F4C98(u8 *p) {
    s32 r = 1;
    if (p[0xE]) { u8 *q = btl_get_chr_head_command_001F1E98(p[0x3FC]);
    if (q[0x10] == 1) { if (!q[0x12]) r = 0;
    } } return r;
}

s32 btl_action_queue_count_type3_001F4CE8(u8 *a) {
    s32 i = 0;
    s32 cnt = 0;
    if (a[0xE]) { u8 *p = a + 0x3F0;
    do { u8 *q = btl_get_chr_head_command_001F1E98(p[0xC]);
    if (*(s32 *)(p + 0x10) == 0 && q[0xB] == 3) cnt++;
    i++;
    p += 0x1C;
    } while (i < a[0xE]);
    } return cnt;
}

s32 btl_action_targets_ready_001F4D78(s32 n, u8 *a1, u8 *c, u8 *q, s32 p) {
    s32 ok = 1;
    s32 i;
    u32 mask = *(u32 *)(c + 0xB8);

    for (i = 0; i < 0x1F; i++) {
        if (((mask >> i) & 1) && i != n) {
            u8 *o = ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
            if (q[0x17] == 1) {
                s32 b = o[0x1A];
                if (b != 0xFF) mask |= 1 << b;
            }
            if (((s32 (*)(s32, s32, s32))btl_is_chr_busy_for_action_001F4E58)(n, i, p)) {
                ok = 0;
            }
        }
    }
    return ok;
}

s32 btl_is_chr_busy_for_action_001F4E58(s32 a0, s32 a1) {
    s32 r = 0;
    s32 b = btl_map_part_to_player_id_001D09F0(a1);
    u8 *pb;
    u8 *q;
    ((u8 *(*)(s32))btl_get_chr_001C5200)(a0);
    ((u8 *(*)(s32))btl_get_chr_001C5200)(a1);
    pb = ((u8 *(*)(s32))btl_get_chr_001C5200)(b);
    q = ((u8 *(*)(s32))btl_get_chr_head_command_001F1E98)(a1);
    if (!btl_get_chr_incapacity_flags_001FA6E0(a1, 0) && btl_command_is_active_001F1E40(q)) r = *(s32 *)(q + 4) == 0;
    if (!btl_get_chr_incapacity_flags_001FA6E0(b, 0)) { if (*(u32 *)(pb + 0xB4C) & 0xFFFF00) r = 1;
    } return r;
}

s32 btl_count_effect_slots_state1_001F4F30(u8 *p) {
    s32 r = 0, i;
    p += 0x18;
    for (i = 1;
    i >= 0;
    i--) { if (*p == 1) r++;
    p += 0x2C;
    } return r;
}

typedef struct {
    u8 type;
    u8 pad[0x2B];
} E_1F4F68;

s32 btl_count_effect_slots_busy_001F4F68(u8 *a, s32 b) {
    E_1F4F68 *e = (E_1F4F68 *)(a + 0x1B);
    s32 n = 0;
    s32 i;
    for (i = 0; i < 2; i++, e++) {
        if (e->type == 1 || e->type == 3) {
            n++;
        }
    }
    return n;
}

s32 btl_request_job_change_effect_001F4FB0(s32 a0, s32 b, s32 c, s32 d) {
    u8 a = a0;
    s32 r = ((s32 (*)(s32))btl_get_job_change_table_entry_001D91C0)(a);
    btl_set_action_effect_id_001F5028(a, r);
    btl_load_effect_overlay_001F45B0(D_0036AFD0, 1, r, c, d);
    return r;
}

void btl_set_action_effect_id_001F5028(u8 a, s32 b) {
    s32 v = *(s32 *)(btl_get_chr_head_command_001F1E98(a) + 4);
    u8 *q = (u8 *)btl_action_queue_find_entry_001F6268(D_0036AFD0, v);
    if (q && q[0xD] == 6) *(s16 *)(q + 0x14) = b;
}

s32 btl_get_byte_36b017_001F5078(void) {
    return D_0036B017;
}

s32 btl_advance_action_state_6_to_f_001F5088(s32 arg0) {
    u8 a = arg0;
    s32 r = 0;
    s32 v = *(s32 *)(btl_get_chr_head_command_001F1E98(a) + 4);
    u8 *q = (u8 *)btl_action_queue_find_entry_001F6268(D_0036AFD0, v);
    if (q && q[0xD] == 6) { r = 0xF;
    q[0xD] = r;
    } return r;
}

s32 btl_is_chr_down_001F50E8(s32 id, s32 f) {
    s32 r = 0;
    s32 x = btl_map_part_to_player_id_001D09F0(id & 0xFF);
    u8 *p = ((u8 *(*)(s32))btl_get_chr_001C5200)(x);
    u8 *q = p + 0x110;
    if (*(s8 *)(q + 0xE6) != 0 || ((*(u32 *)(q + 0xDC) >> 1) & 1) != 0) r = 1;
    if (f != 0 && *(s32 *)(p + 0xB10) != 0) r = 1;
    return r;
}

s32 btl_is_chr_down_or_idle_001F5160(s32 id, s32 a) {
    s32 r = 0;
    s32 x;
    id &= 0xFF;
    x = btl_map_part_to_player_id_001D09F0(id);
    ((void (*)(s32))btl_get_chr_001C5200)(x);
    if (btl_is_chr_down_001F50E8(id, 0) || !btl_count_chr_pending_actions_001EF168(x, 1)) r = 1;
    return r;
}

extern u8 D_00483360[];
extern s8 D_0036A908;
s32 btl_action_targets_ready_001F4D78(s32, u8 *, u8 *, u8 *, s32);
s32 btl_is_chr_down_or_idle_001F5160(s32, s32);
void btl_face_chrs_to_targets_001C9CC0(s32, s32);
void btl_start_action_effect_001D5A70(s32, u8 *, u8 *, u8 *, s32);
s32 btl_prepare_party_leave_field_001F5978(s32, u8 *);
void btl_effect_event_start_001D5EE8(u8 *);
s32 btl_command_finish_001F1FC8(s32, u8 *, u8 *);

s32 btl_action_queue_run_entry_001F51D8(u8 *a, u8 *p) {
    u8 n = p[0xC];
    s32 st = p[0xD];
    s32 old = st;
    u8 *c = btl_get_chr_001C5200(n);
    u8 *q = btl_get_chr_head_command_001F1E98(n);
    s32 b;
    s32 h;
    if (*(s32 *)(q + 4) != *(s32 *)p) hang_forever_001D5A50(D_00483360);
    { s32 r = btl_get_chr_command_cancel_flag_001F6058(n, q); h = *(u16 *)(q + 0xA4); b = r; }
    switch (st) {
    case 3:
        if (!btl_is_not_paused_001D4960(0)) break;
        st = btl_action_entry_set_state_001F5618(p, 0xC);
    case 12:
        if (b || btl_action_targets_ready_001F4D78(n, c, q, p, 1)) st = btl_action_entry_set_state_001F5618(p, btl_action_entry_next_state_by_type_001F5728(n, q));
        if (st != 0xD) break;
    case 13:
        if (!b) {
            if (tk_snd_get_shout_voice_status_00317A80()) break;
            if (!btl_is_chr_down_or_idle_001F5160(n, 2)) break;
        }
        btl_apply_target_override_001F5868(n, q, *(s16 *)(p + 0x14));
        ((s32 (*)(s32, u8 *))btl_start_action_1fa940_001F5788)(n, q);
        btl_start_pending_dress_change_001F5838(n, q);
        st = btl_action_entry_set_state_001F5618(p, 0xE);
    case 14:
        if (!b && !btl_action_targets_ready_001F4D78(n, c, q, p, 1)) break;
        if (btl_get_voice_load_busy_001D7568()) break;
        st = btl_action_entry_set_state_001F5618(p, 4);
    case 4: {
        s32 f = ((s32 (*)(u8 *))btl_get_command_motion_mask_001F3780)(q) & 0x100;
        if (!b) {
            if (!btl_is_chr_down_001F50E8(n, 0)) {
                if (!btl_check_chr_motion_ready_001F37F0(n, 1, f)) break;
            }
        }
        if (D_0036A908) btl_reset_effect_slot_ids_001F6228();
        btl_prepare_command_execution_001F5ED8(n, q, p);
        if (p[0xE]) {
            btl_reset_effect_slot_ids_001F6228();
            st = btl_action_entry_set_state_001F5618(p, 7);
            btl_stop_chr_action_effects_001D8A28(n, 1);
            btl_play_chr_reaction_motion_001D69C8(c, 2, 0x400, 1, 0, 0);
            break;
        }
        st = btl_action_entry_set_state_001F5618(p, 5);
        btl_all_chr_save_pos_001C4868();
        btl_face_chrs_to_targets_001C9CC0(n, *(s32 *)(q + 0xB8));
        btl_start_action_effect_001D5A70(n, c, p, q, old);
        break;
    }
    case 6:
        btl_start_pending_hit_effects_001F57E0(n, q);
        break;
    case 15:
        btl_motion_extra_bank_free_001C3518();
        btl_reset_effect_slot_ids_001F6228();
        st = btl_action_entry_set_state_001F5618(p, 5);
        *(s32 *)(p + 0x18) = btl_effect_slot_copy_data_001F56B8(a, 1, 0);
        btl_start_action_effect_001D5A70(n, c, p, q, old);
        break;
    case 11:
        if (btl_prepare_party_leave_field_001F5978(n, q)) break;
        st = btl_action_entry_set_state_001F5618(p, 0xD);
        break;
    case 7:
        if (btl_chr_get_model_001C6300(0xC)) btl_chr_destroy_flags_37_001D7278(0xC);
        if (btl_chr_get_model_001C6300(0xD)) {
            btl_chr_destroy_resources_001C5918(0xD);
            btl_chr_set_show1_001C6C10(n, 1);
        }
        btl_action_entry_set_state_001F5618(p, 9);
    case 9: {
        u8 *x;
        b = q[0x1E];
        st = btl_action_entry_set_state_001F5618(p, 0xA);
        x = c + 0xC10;
        ((void (*)(s32, s32))return_zero_001D7090)(n, h);
        btl_effect_event_start_001D5EE8(p);
        btl_apply_command_self_ko_001F3698(n, q);
        btl_command_finish_001F1FC8(n, x, q);
        btl_command_queue_remove_by_handle_001F1418(n, x, 1, *(s32 *)q, 1);
        if ((h >> 12) == 5 && b != 2) btl_start_chr_voice_stream_b_001E0A78(n, 0xA, 1, 0, 0);
        queue_set_global_tag_00206060(0xFF);
        break;
    }
    }
    return st;
}

s32 btl_action_entry_set_state_001F5618(void *arg0, s32 arg1) {
    if (arg0) *((u8 *)arg0 + 0xD) = arg1;
    return arg1;
}

s32 btl_action_queue_run_all_001F5630(u8 *a) {
    s32 n = a[0xD];
    s32 i = 0;
    while (i < n) { if (btl_action_queue_run_entry_001F51D8(a, a + (((a[0xC] + i) & 0x1F) * 0x1C + 0x70)) == 10) break;
    i++;
    } return n;
}

s32 btl_effect_slot_copy_data_001F56B8(u8 *p, s32 a, s32 b) {
    u8 *x = p + (b * 0x2C + 0x18);
    u8 *y = p + (a * 0x2C + 0x18);
    memcpy_lib(*(s32 *)(x + 0x18), *(u8 **)(y + 0x18), *(s32 *)(y + 0x14));
    btl_effect_slot_mark_release_001F6378(p, a);
    return *(s32 *)(x + 0x18);
}

s32 btl_action_entry_next_state_by_type_001F5728(s32 a0, u8 *p) {
    s32 r = 0xD;
    switch (p[0x1E]) { case 1: r = 0xB;
    btl_clear_words_1b20_1b24_001F5960();
    break;
    case 2: D_0036B856 = 1;
    break;
    } return r;
}

s32 btl_start_action_1fa940_001F5788(s32 a) {
    s32 r = btl_redirect_command_targets_001FA940(a);
    if (r) { u8 *g;
    s32 v = btl_get_chr_mask_1528_001CA450(a);
    g = D_0036A8D0;
    *(s32 *)(g + 0x1B1C) |= v;
    } return r;
}

s32 btl_start_pending_hit_effects_001F57E0(s32 a0, u8 *p) {
    s32 r = 0;
    if (btl_get_chr_hit_count_001D6C40(a0)) { s32 v = *(s32 *)(p + 0xC4);
    if (v) { *(s32 *)(p + 0xC4) = 0;
    r = btl_start_slot1_effect_mask_001D7CF8(v);
    } } return r;
}

s32 btl_start_pending_dress_change_001F5838(s32 arg0, u8 *arg1) {
    s32 r = 0xFF;
    if (arg1[0x20] != 0) r = btl_start_dressphere_change_001D72A8(arg0, arg1);
    return r;
}

s32 btl_apply_target_override_001F5868(s32 a0, u8 *list, s32 c) {
    u8 a = a0;
    s32 acc = 0;
    u8 *first = list;
    u8 *g;
    s32 v, r;
    ((struct S_001F4A30 *)D_0036A8D0)->f1B85 = a;
    g = btl_get_chr_001C5200(a);
    while (list) { v = *(s32 *)(list + 0xB8);
    ((struct S_001F4A30 *)D_0036A8D0)->f1B1C = v;
    if (v) { r = kz_cam_select_effect_targets_0030DD70(a, c, *(s32 *)(D_0036A8D0 + 0x1854));
    if (r) { v = r;
    *(s32 *)(list + 0xB8) = r;
    } } list = (u8 *)btl_get_next_chained_command_001F2580(a, list);
    acc |= v;
    } *(s32 *)(g + 0x1528) = acc;
    ((struct S_001F4A30 *)D_0036A8D0)->f1B1C = acc;
    btl_calc_command_results_001F8398(a, first, 0);
    return acc;
}

void btl_clear_words_1b20_1b24_001F5960(void) {
    u8 *p = D_0036A8D0;
    *(s32 *)(p + 0x1B20) = 0;
    *(s32 *)(p + 0x1B24) = 0;
}

s32 btl_prepare_party_leave_field_001F5978(s32 arg0, u8 *q) {
    s32 count = 0;
    if (q[0x1E] == 1) {
        u8 *g;
        s32 i;
        arg0 = (u8)arg0;
        g = D_0036A8D0;
        for (i = 0; i < 3; i++) {
            s32 x = *(u8 *)(g + i + 0x1B12);
            if (x != arg0 && btl_is_chr_id_below_3_001C51C8(x)) {
                u8 *c = ((u8 *(*)(s32))btl_get_chr_001C5200)(x);
                s32 s = btl_count_chr_pending_actions_001EF168(x, 1);
                if (!((*(u32 *)(g + 0x1B20) >> x) & 1)) {
                    if (btl_is_chr_down_001F50E8(x, 0) || !s) {
                        *(u32 *)(g + 0x1B20) |= 1 << x;
                        count++;
                        btl_stop_chr_action_effects_001D8A28(x, 1);
                        btl_reset_chr_input_state_001F7458(x, 3);
                        btl_chr_get_position_001C7CA8(x, (s32)(c + 0x560));
                        btl_chr_place_at_field_edge_001C4CF0(x);
                        btl_request_chr_motion_001EED48(x, 0x20, 2, 0x100, 1, 1, 1);
                    } else {
                        count++;
                    }
                } else if (!((*(u32 *)(g + 0x1B24) >> x) & 1)) {
                    if (s) {
                        count++;
                    } else {
                        *(u32 *)(g + 0x1B24) |= 1 << x;
                        btl_chr_destroy_001C5840(x, 0x27);
                    }
                }
            }
        }
    }
    return count;
}

void btl_start_summon_or_dismiss_001F5B18(s32 a, u8 *b) {
    switch (b[0x1E]) { case 1: btl_start_special_group_change_in_001F5BB0(a);
    btl_play_action_001C2B58(0, 0xFF, 0x43, 0xFFFF, 0, 1, 0, 0);
    break;
    case 2: btl_start_special_group_change_out_001F5CF0(a);
    btl_play_action_001C2B58(0, 0xFF, 0x42, 0xFFFF, 0, 1, 0, 0);
    break;
    };
}

void btl_start_special_group_change_in_001F5BB0(s32 a0) {
    u8 a = a0;
    s32 i;
    s32 j;
    u8 r;
    s32 q;
    u8 *o;
    u8 *o2;
    for (i = 0;
    i < 3;
    i++) { u8 x = D_0036A8D0[0x1B12 + i];
    D_0036A8D0[0x1B15 + i] = x;
    if (x != 0xFF && x != a) btl_remove_chr_from_field_001F5DE8(x, 1);
    } j = 0;
    r = a;
    for (i = 0;
    i < 3;
    i++) { if (i != 0) { r = ((u8 (*)(u8, s32))btl_get_party_part_id_001C52C8)(a, j);
    q = btl_chr_get_attached_id_001C6380(a, j);
    j++;
    o = btl_get_chr_001C5200(r);
    o2 = ((u8 *(*)(s32))btl_get_chr_001C5200)(q);
    o[0x152C] = 1;
    o[0x1530] = 0;
    o[0x24] = a;
    o[0xD] = o2[0xD];
    o[0x18] = 1;
    o[0x19] = 1;
    *(s32 *)o = *(s32 *)o2;
    btl_chr_set_byte_10c_001C6860(r, 1);
    btl_setup_chr_wait_time_001F69E8(o, 0, -1);
    } (&D_0036C3E2)[i] = r;
    } ef_thunk_chr_link_field_battle_00298A28();
}

void btl_start_special_group_change_out_001F5CF0(s32 a0) {
    u8 a = a0;
    u8 *p;
    s32 i;
    ((SG_001F5CF0 *)D_0036A8D0)->xF86 = 2;
    p = ((SG_001F5CF0 *)D_0036A8D0)->a1B12;
    for (i = 0; i < 3; i++) { u8 old = p[0];
    u8 nw = p[3];
    if (old != 0xFF && old != a) btl_remove_chr_from_field_001F5DE8(old, 1);
    if (nw != 0xFF && nw != a) { u8 *q = btl_get_chr_001C5200(nw);
    if (!*(s8 *)(q + 0x153A)) { q[0x53] = 0;
    q[0x28] = 1;
    q[0x152C] = 1;
    btl_release_chr_links_001DE6B8(nw, 3);
    btl_chr_resolve_position_001C4D98(nw, q + 0x560);
    btl_reload_chr_model_001D7400(nw, 7, 0);
    } } p[0] = nw;
    p++;
    };
}

void btl_remove_chr_from_field_001F5DE8(s32 a0, s32 b) {
    u8 a = a0;
    u8 *p = btl_get_chr_001C5200(a);
    btl_command_queue_remove_all_001F1828(a, p + 0xC10, 1, 1);
    btl_reset_chr_input_state_001F7458(a, 3);
    if (b) p[0x152C] = 0;
    btl_release_chr_links_001DE6B8(a, 3);
    if (*(s8 *)(p + 0x19) != 0) *(s32 *)p = 0;
}

s32 btl_check_group_change_done_001F5E68(void) {
    u8 *d = D_0036A8D0;
    s32 m = *(s8 *)(d + 0xF86);
    if (m == 2 && !btl_get_voice_load_busy_001D7568() && !btl_find_party_flag_b4e_001C1158()) { d[0xF86] = 0;
    m = 0;
    d[0x1B6C] = 0;
    } return m;
}

s32 btl_prepare_command_execution_001F5ED8(s32 a0, u8 *a1, u8 *a2) {
    u8 a = a0;
    s32 ret = 0;
    u8 *o;
    s32 h, t, r1, c, d;
    o = btl_get_chr_001C5200(a);
    o[0x1404] = 0;
    o[0xC29] = 0;
    h = *(u16 *)(a1 + 0xA4);
    t = h >> 12;
    r1 = btl_check_command_cost_001FBCA8(a, h, 0, 0);
    c = btl_get_chr_command_cancel_flag_001F6058(a, a1);
    d = btl_is_command_chain_partly_empty_001F2500(a, a1);
    if (c == 0) { btlwin_notify_command_name_0022B208(a, 0x3C, h);
    btl_set_value_36c408_001E2470(*(s32 *)(a1 + 0x94));
    } if (t == 5 || a1[0x1E] != 0 || (c == 0 && d != 0 && r1 >= 0 && a1[0x8E] >= a1[0x8F] && *(s32 *)(a1 + 0xB4) >= *(s32 *)(a1 + 0xB0))) { btl_set_chr_flag_421_by_command_001DE7C8(a, h);
    ret = 1;
    btl_return_stolen_rewards_001D3840(a, a1, 0);
    btl_reduce_gauge_by_command_001FBAD8(a, h, r1);
    btl_commit_chr_jobs_001D9370(a);
    } else { a1[0x17] = 1;
    a2[0xE] = 1;
    } return ret;
}

u8 btl_get_chr_command_cancel_flag_001F6058(u8 arg0, u8 *arg1) {
    u8 r = btl_get_chr_001C5200(arg0)[0xC2C];
    if (arg1[0x1E] != 0) r = 0;
    return r;
}

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 pad5[3];
    s32 unk8;
    s32 unkC;
    u8 pad10[8];
    s32 unk18;
    s32 unk1C;
    u8 pad20[0xC];
} E_001F6090;

typedef struct {
    u8 pad0[0x14];
    s32 unk14;
    E_001F6090 e[2];
} S_001F6090;

s32 btl_init_action_queue_001F6090(u8 *a, s32 b) {
    S_001F6090 *s = (S_001F6090 *)a;
    s32 ret = 0;
    s32 i;
    E_001F6090 *e;

    if (s != 0) {
        ret = -1;
        ((void (*)(u8 *, s32))mem_clear_001D5968)(a, 0x770);
        e = s->e;
        for (i = 1; i >= 0; i--) {
            e->unk0 = 0;
            e->unk2 = 0;
            e->unk3 = 0;
            e->unk4 = 0;
            e->unk8 = -1;
            e->unkC = -1;
            e->unk18 = 0x1B00000;
            e->unk1C = 0x400000;
            e++;
        }
        s->unk14 = b;
    }
    return ret;
}

typedef struct { u8 pad0[0xC]; u8 head; u8 count; } Q_001F6128;
s32 btl_action_queue_contains_001F6128(Q_001F6128 *q, s32 v) {
    s32 r = 0;
    s32 i;
    if (q) {
        for (i = 0; i < q->count; i++) {
            if (*(s32 *)((u8 *)q + ((q->head + i) & 0x1F) * 0x1C + 0x70) == v) {
                r = 1;
                break;
            }
        }
    }
    return r;
}
__asm__(".balign 8");

s32 btl_action_queue_find_index_001F61A0(u8 *p, s32 key, s32 *out) {
    s32 idx = -1;
    s32 r = 0;
    s32 i;
    if (p) { for (i = 0;
    i < p[0xD];
    i++) { if (*(s32 *)(p + ((p[0xC] + i) & 0x1F) * 0x1C + 0x70) == key) { idx = i;
    r = 1;
    break;
    } } } if (out) *out = idx;
    return r;
}

s32 btl_reset_effect_slot_ids_001F6228(void) {
    s32 i;
    s32 m = -1;
    u8 *p = D_0036AFE8;
    p += 0x38;
    for (i = 1;
    i >= 0;
    i--) { *(s32 *)p = m;
    p -= 0x2C;
    } return 0;
}

typedef struct { u8 pad0[0xC]; u8 head; u8 count; } Q_001F6268;
s32 btl_action_queue_find_entry_001F6268(u8 *a, s32 v) {
    Q_001F6268 *q = (Q_001F6268 *)a;
    s32 r = 0;
    s32 i;
    if (q) {
        for (i = 0; i < q->count; i++) {
            u8 *e = (u8 *)q + (((q->head + i) & 0x1F) * 0x1C + 0x70);
            if (*(s32 *)e == v) {
                r = (s32)e;
                break;
            }
        }
    }
    return r;
}

s32 btl_action_queue_adjust_priority_count_001F62E0(u8 *a, u8 *b, s32 c) {
    s32 r = 0;
    u8 k = b[0x16];
    if (c < 0 && *(s32 *)(b + 0x18)) { *(s32 *)(b + 0x18) = 0;
    btl_effect_slot_mark_release_001F6378(a, b[0xF]);
    } if (k < 4) { u8 *p = a + 0x10;
    p += k;
    r = *p;
    r = clamp_int_001CAD08(r + c, 0, 0x20);
    *p = r;
    } return r;
}

void btl_effect_slot_mark_release_001F6378(u8 *arg0, s32 arg1) {
    u8 *p = arg0 + (arg1 * 0x2C + 0x18);
    p[4] = 1;
    p[3] = 2;
}

s32 btl_action_queue_start_head_001F63A0(u8 *a) {
    s32 r = 0;
    u8 *e;
    s32 (*cb)(u8 *, u8 *);
    if (a[0xD] != 0) { e = a + ((a[0xC] & 0x1F) * 0x1C + 0x70);
    cb = *(s32 (**)(u8 *, u8 *))(a + 0x14);
    r = *(s32 *)e;
    *(s32 *)a = r;
    if (cb != 0) { if (cb(a, e) != 0) return r;
    a[0xC] = (a[0xC] + 1) & 0x1F;
    a[0xD] = a[0xD] - 1;
    btl_action_queue_adjust_priority_count_001F62E0(a, e, -1);
    btl_action_queue_start_head_001F63A0(a);
    } } return r;
}

typedef struct {
    s32 id;
    s32 unk4;
    u16 unk8;
    u8 unkA;
    u8 unkB;
    u8 unkC;
    u8 unkD;
    u8 unkE;
    u8 unkF;
    s32 unk10;
    u16 unk14;
    u8 unk16;
    u8 unk17;
    s32 unk18;
} E_001F6450;

s32 btl_action_queue_insert_001F6450(s32 b, u8 *a, s32 c, s32 d, s32 e, u16 f, s32 idx) {
    s32 id = 0;
    s32 n = a[0xD];
    if (n < 0x20U) {
        E_001F6450 *s = (E_001F6450 *)(a + (((a[0xC] + idx) & 0x1F) * 0x1C + 0x70));
        s32 cnt = *(s32 *)(a + 8);
        cnt = (cnt + 1) & 0xFFFFFF;
        if (cnt == 0) cnt++;
        a[0xD] = n + 1;
        id = (cnt << 8) + (b & 0xFF);
        *(s32 *)(a + 8) = cnt;
        s->unk8 = f;
        s->unkC = b;
        s->unk10 = 1;
        s->unk14 = c;
        s->unk16 = d;
        s->unk17 = e;
        s->id = id;
        s->unkD = 0;
        s->unkE = 0;
        s->unkF = 0;
        s->unk18 = 0;
        btl_action_queue_adjust_priority_count_001F62E0(a, (u8 *)s, 1);
        *(s32 *)(a + 4) = id;
        btl_action_queue_start_head_001F63A0(a);
    }
    return id;
}

s32 btl_action_queue_push_001F6538(u8 *a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    s32 r = 0;

    f &= 0xFFFF;
    if (a != 0) {
        r = btl_action_queue_insert_001F6450(b, a, c, d, e, f, a[0xD]);
    }
    return r;
}
__asm__(".balign 8");

typedef struct { s32 w[7]; } S_001F6570;

static inline S_001F6570 *slot_001F6570(u8 *a, s32 n) {
    return (S_001F6570 *)(a + ((n & 0x1F) * 0x1C + 0x70));
}

s32 btl_action_queue_insert_before_001F6570(u8 *a, s32 b, s32 c, s32 d, s32 e, u16 f, s32 key) {
    s32 r = 0;
    s32 idx;
    s32 i, n;
    if (a != 0) {
        btl_action_queue_find_index_001F61A0(a, key, &idx);
        if (idx >= 0) {
        n = a[0xD];
        if (n >= 0x20) {
            n = 0x1F;
            btl_action_queue_adjust_priority_count_001F62E0(a, (u8 *)slot_001F6570(a, a[0xC] + 0x1F), -1);
        }
        a[0xD] = n;
        for (i = n; idx < i; i--)
            *slot_001F6570(a, a[0xC] + i) = *slot_001F6570(a, a[0xC] + i - 1);
        r = btl_action_queue_insert_001F6450(b, a, c, d, e, f, idx);
        }
    }
    return r;
}

typedef struct { s32 w[7]; } S_001F66E8;

static inline S_001F66E8 *slot_001F66E8(u8 *a, s32 n) {
    return (S_001F66E8 *)(a + ((n & 0x1F) * 0x1C + 0x70));
}

s32 btl_action_queue_remove_by_handle_001F66E8(u8 *a, s32 key) {
    s32 r = 0;
    s32 i, j;
    if (a != 0) {
        for (i = 0, j = 0; i < a[0xD]; i++) {
            if (slot_001F66E8(a, a[0xC] + i)->w[0] == key) {
                btl_action_queue_adjust_priority_count_001F62E0(a, (u8 *)slot_001F66E8(a, a[0xC] + i), -1);
                r++;
            } else {
                if (i != j) *slot_001F66E8(a, a[0xC] + j) = *slot_001F66E8(a, a[0xC] + i);
                j++;
            }
        }
        a[0xD] = a[0xD] - r;
        btl_action_queue_start_head_001F63A0(a);
    }
    return r;
}

typedef struct { s32 w[7]; } S_001F6810;

static inline S_001F6810 *slot_001F6810(u8 *a, s32 n) {
    return (S_001F6810 *)(a + ((n & 0x1F) * 0x1C + 0x70));
}

s32 btl_action_queue_remove_by_chr_001F6810(u8 *a, s32 key) {
    s32 n = 0;
    s32 i, j;
    if (a) {
        for (i = 0, j = 0; i < a[0xD]; i++) {
            u8 *e = a + (((a[0xC] + i) & 0x1F) * 0x1C + 0x70);
            if (e[0xC] == key) {
                btl_action_queue_adjust_priority_count_001F62E0(a, e, -1);
                n++;
            } else {
                if (i != j) {
                    *slot_001F6810(a, a[0xC] + j) = *(S_001F6810 *)e;
                }
                j++;
            }
        }
        a[0xD] -= n;
        btl_action_queue_start_head_001F63A0(a);
    }
    return n;
}

s32 btl_action_queue_remove_all_001F6938(u8 *a) {
    s32 n = 0;
    s32 i;
    if (a) { for (i = 0;
    i < a[0xD];
    i++) { n++;
    btl_action_queue_adjust_priority_count_001F62E0(a, a + (((a[0xC] + i) & 0x1F) * 0x1C + 0x70), -1);
    } a[0xD] -= n;
    btl_action_queue_start_head_001F63A0(a);
    } return n;
}

void stub_001F69E0(void) {
}

s32 btl_setup_chr_wait_time_001F69E8(u8 *a0, s32 a1, s32 a2) {
    s32 ret = 0;
    s32 id;
    s32 m;
    s32 k;
    s32 c;
    if (a0 != 0) { id = a0[0xC];
    a0[0xC20] = 0;
    ret = -1;
    m = rand_stream_next_001BCDA0(btl_get_random_stream_index_001FC0D8(id, 0)) & 0x3F;
    k = btl_calc_command_wait_time_001F6B30(id, 0x302D);
    if (a1 != 0 || btl_chr_is_unavailable_001C7998(id) != 0) m = k;
    else m = k * (m + 0x20) / 128;
    c = 0;
    switch (btl_is_enemy_id_001CDB20(id)) { case 0: c = 1;
    if (D_0036A8FC) m = 0;
    break;
    case 1: c = 2;
    if (D_0036A8FD) m = 0;
    break;
    } a0[0xC21] = c;
    if (a2 >= 0) *(s32 *)(a0 + 0x7B0) = a2;
    if (btl_chr_is_unavailable_001C7998(id) == 0 && (*(u16 *)(a0 + 0x408) & 1)) m = 0;
    *(s32 *)(a0 + 0x794) = k;
    *(s32 *)(a0 + 0x790) = m;
    *(s32 *)(a0 + 0x7AC) = btl_calc_random_wait_extra_001F6BB0(id);
    } return ret;
}

s32 btl_calc_command_wait_time_001F6B30(s32 a0, s32 b) {
    u8 a = a0;
    u8 *p = btl_get_chr_001C5200(a);
    u8 *q = (u8 *)btl_get_data_by_id_001CE088(b, 0);
    s32 r = clamp_int_001CAD08(*(u16 *)(q + 0x22) * 10000 / (p[0x152] + 1) + *(s32 *)(p + 0x798), 0, 99999);
    *(s32 *)(p + 0x798) = 0;
    return r;
}

s32 btl_calc_random_wait_extra_001F6BB0(s32 a) {
    u8 id = a;
    s32 ret = 0;
    s32 n = *(s32 *)(btl_get_chr_001C5200(id) + 0x7B0);
    s32 x0;
    s32 x1;

    if (n > 0) {
        ret = rand_stream_next_001BCDA0(btl_get_random_stream_index_001FC0D8(id, 0)) % n + n / 4;
    }
    if (btl_is_enemy_id_001CDB20(id) == 1) {
        btl_get_target_group_stat_001DA8F0(id, 0x107, -0x1C, &x0);
        btl_get_target_group_stat_001DA8F0(id, 0, -0x1C, &x1);
        ret += (x1 - x0) * 0x1E;
    }
    return ret;
}

s32 btl_set_chr_tick_amount_001F6C88(s32 i, u8 *p, s32 v) {
    u8 *q = p + 0x110;
    s32 r;

    if (*(s8 *)(q + 0xE4)) v = v * 0x15 / 0x14;
    if (*(s8 *)(q + 0xE5) && v >= 2) v /= 2;
    r = btl_get_chr_incapacity_flags_001FA6E0(i, 0);
    *(s32 *)(p + 0x7A8) = v;
    if (r & 0xFFFFFFFB) v = 0;
    *(s32 *)(p + 0x7A4) = v;
    if (r) v = 0;
    *(s32 *)(p + 0x7A0) = v;
    if (p[0xB1D] || (!((*(u16 *)(q + 0x4E) >> 1) & 1) && p[0xB50])) {
        if (v >= 2) v /= 2;
    }
    *(s32 *)(p + 0x79C) = v;
    return v;
}

void btl_clear_chr_tick_amounts_001F6D78(s32 a) {
    u8 *p = btl_get_chr_001C5200(a);
    *(s32 *)(p + 0x79C) = 0;
    *(s32 *)(p + 0x7A0) = 0;
    *(s32 *)(p + 0x7A4) = 0;
    *(s32 *)(p + 0x7A8) = 0;
    *(s32 *)(p + 0x7B4) = 0;
}

s32 btl_is_chr_timer_running_001F6DA8(u8 *p) {
    s32 r = 0;
    if (*(s8 *)(p + 0x152C) && !*(s8 *)(p + 0x152F) && *(s32 *)(p + 0x79C)) r = p[0xC2A] == 0;
    return r;
}

s32 btl_check_capture_complete_001E1DE0(s32);

s32 btl_advance_chr_wait_state_001F6DE0(s32 i, u8 *p, s32 *list, s32 n) {
    s32 state;

    if (p != NULL && *(s8 *)(p + 0x1531) != 0 && p[0xC1F] == 0) {
        s32 busy;

        state = p[0xC20];
        if (state == 0) {
            state = btl_can_time_advance_001F6F50(i, 9) != 0;
        }
        if (state == 1) {
            if (btl_is_chr_timer_running_001F6DA8(p)) {
                if (*(s32 *)(p + 0x790) <= 0 || (*(s32 *)(p + 0x790) -= *(s32 *)(p + 0x79C)) <= 0) {
                    state = 2;
                    btl_check_capture_complete_001E1DE0(i);
                    btl_clear_chr_flag_208_bit9_001DE2D0(i);
                    ((s32 (*)(s32))btl_resume_chr_motion_43_001DE400)(i);
                    if (*(s8 *)&D_0036A8FE != 0) {
                        *(s32 *)(p + 0x7AC) = 0;
                    }
                }
            }
        }
        if (state == 2) {
            busy = ((s32 (*)(s32))btl_try_end_chr_status_421_001DE340)(i);
            if (*(s32 *)(p + 0x7AC) > 0) {
                *(s32 *)(p + 0x7AC) -= *(s32 *)(p + 0x7B4);
            } else if (busy != 0) {
                if (btl_is_chr_timer_running_001F6DA8(p) && n < 0x1F) {
                    state = 3;
                    list[n] = i;
                    n++;
                }
            }
        }
        p[0xC20] = state;
    }
    return n;
}

s32 btl_can_time_advance_default_001F6F30(void) {
    s32 r = btl_can_time_advance_001F6F50(0xFF, 0);
    return r;
}

s32 btl_can_time_advance_001F6F50(s32 id, s32 flags) {
    s32 x;
    s32 y;
    u8 *g = D_0036AFD0;
    s32 r;

    ((s32 (*)(u8 *, s32, s32 *, s32 *))btl_action_queue_check_chr_free_001F4B00)(g, 0xFF, &x, &y);
    r = 1;
    if (btl_is_time_stopped_001F7038(id, 1, 1)) {
        r = 0;
    } else if (x == 2) {
        r = 0;
    } else {
        if (flags & 2) {
            if (*(s8 *)(g + 0x885)) r = 0;
        }
        if (flags & 1) {
            if ((*(u64 *)(g - 0x6F0) & 0xFF0000FF) != 1) r = 0;
        }
        if (flags & 4) r = x ? 0 : r;
        if (flags & 8) {
            if (y) r = 0;
        }
    }
    return r;
}

s32 btl_is_time_stopped_001F7038(s32 a, s32 b, s32 c) {
    s32 r = 0;

    if (b != 0) {
        r = (s8)D_0036A8D0[0xF84] != 0;
    }
    if (c != 0 && (s8)D_0036A8D0[0xF87] != 0) {
        r = 1;
    }
    if ((s8)D_0036A8D0[0xF86] != 0 || (s8)D_0036A8D0[0x14] != 0) {
        r = 1;
    }
    return r;
}
__asm__(".balign 8");

s32 btl_swap_byte_f87_001F7090(s32 arg0) {
    u8 *p;
    s8 old;
    if (!config_get_bit11_001CF5F8()) arg0 = 0;
    p = D_0036A8D0;
    old = p[0xF87];
    p[0xF87] = arg0;
    return old;
}

s32 btl_set_chr_tick_amount_001F6C88(s32, u8 *, s32);
s32 btl_advance_chr_wait_state_001F6DE0(s32, u8 *, s32 *, s32);
void btlwin_queue_add_unit_00222110(s32, s32);
s32 btl_choose_random_command_001D3F40(s32, u8 *);

typedef struct {
    u8 pad0[0x2A];
    s8 a2A;
    s8 a2B;
    u8 pad2C[0xF88 - 0x2C];
    s32 aF88;
    s32 aF8C;
} S_001F70C8;

s32 btl_update_all_chr_timers_001F70C8(void) {
    s32 list[31];
    s32 i;
    s32 n = 0;
    s32 idx;
    S_001F70C8 *g = (S_001F70C8 *)D_0036A8D0;

    for (i = 0; i < 0x1F; i++) {
        u8 *p = ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
        s32 x = -1;
        s32 f = btl_is_enemy_id_001CDB20(i) == 1 ? g->a2B : g->a2A;
        if (f) x = 0;
        if (x && *(s8 *)(p + 0x1531)) {
            btl_set_chr_tick_amount_001F6C88(i, p, g->aF88);
            *(s32 *)(p + 0x7B4) = g->aF8C;
        } else {
            btl_clear_chr_tick_amounts_001F6D78(i);
        }
    }
    if (btl_can_time_advance_001F6F50(0xFF, 5)) {
        for (i = 0; i < 0x1F; i++) n = btl_advance_chr_wait_state_001F6DE0(i, ((u8 *(*)(s32))btl_get_chr_001C5200)(i), list, n);
        idx = 0;
        if (n > 0) {
            for (;;) {
                s32 best = -1;
                s32 max = 0;
                u8 *p;
                for (i = 0; i < n; i++) {
                    s32 id = list[i];
                    if (btl_is_chr_id_001C5188(id)) {
                        s32 v = *(s32 *)(((u8 *(*)(s32))btl_get_chr_001C5200)(id) + 0x790);
                        if (best < 0 || v < max) {
                            best = id;
                            max = v;
                            idx = i;
                        }
                    }
                }
                if (!btl_is_chr_id_001C5188(best)) goto done;
                list[idx] = -1;
                p = ((u8 *(*)(s32))btl_get_chr_001C5200)(best);
                if (btl_open_chr_command_voice_001F7710(best, 0xFF, 1, 1) == 8) {
                    p[0xC20] = 8;
                    continue;
                }
                switch (btl_get_chr_wait_kind_001F74D8(p)) {
                case 1:
                    p[0xC20] = 4;
                    btlwin_queue_add_unit_00222110(best, 0);
                    break;
                case 2:
                    p[0xC20] = 5;
                    break;
                case 3:
                    break;
                }
            }
        }
    done:
        for (i = 0; i < 0x1F; i++) {
            u8 *p = ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
            s32 r = p[0xC20];
            switch (r) {
            case 5:
                r = btl_open_chr_command_voice_001F7710(i, 0xFF, 0, 1);
                break;
            case 6:
                r = btl_choose_random_command_001D3F40(i, p);
                break;
            case 7:
                r = btl_queue_auto_command_001D4318(i, p);
                break;
            case 4:
                break;
            }
            p[0xC20] = r;
        }
    }
    return n;
}

s32 btl_get_chr_wait_gauge_001F7390(u8 a, s32 *out) {
    u8 *p = btl_get_chr_001C5200(a);
    s32 x = *(s32 *)(p + 0x794);
    s32 r = *(s32 *)(p + 0x790);
    s32 m = -1;
    if (!(m < r)) r = 0;
    if (out) *out = x;
    return r;
}

s32 btl_get_chr_action_gauge_001F73D8(s32 a0, s32 *o) {
    u8 a = a0;
    s32 r = 0;
    s32 w = 0;
    if (btl_get_chr_001C5200(a)[0xC1E]) { u8 *q = btl_get_chr_head_command_001F1E98(a);
    r = *(s32 *)(q + 0xA8);
    w = *(s32 *)(q + 0xAC);
    } if (r < 0) r = 0;
    if (o) *o = w;
    return r;
}

s32 btl_reset_chr_input_state_001F7458(s32 a0, s32 f) {
    u8 a = a0;
    u8 *p = btl_get_chr_001C5200(a);
    if (f & 2) { btlwin_queue_remove_request_002221A0(a, 0);
    if (p[0xC20] == 4) p[0xC20] = 0;
    } if (f & 1) btl_unit_handle_pending_41C_00200098(a);
    return 0;
}

s32 btl_get_chr_wait_kind_001F74D8(u8 *p) {
    s32 fl = *(s32 *)(p + 0x1EC);
    s32 r = p[0xC21];
    if (D_0036A8FE) r = 1;
    if ((fl >> 6) & 1) { r = 3;
    p[0xC20] = 6;
    } if ((fl >> 7) & 1) { r = 3;
    p[0xC20] = 7;
    } return r;
}

s32 btl_normalize_initial_wait_001F7530(void) {
    s32 best = 0;
    s32 bi = -1;
    s32 i;
    u8 *c;
    for (i = 0; i < 31; i++) {
        c = ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
        if (((s8 *)c)[0x1531] && ((s8 *)c)[0x152C] && !((s8 *)c)[0x152F]) {
            s32 v = *(s32 *)(c + 0x790);
            if (bi < 0 || v < best) {
                best = v;
                bi = i;
            }
        }
    }
    if (best > 0) {
        best = best * 2 / 3;
        for (i = 0; i < 31; i++) {
            if (btl_chr_is_unavailable_001C7998(i) == 0) {
                c = ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
                *(s32 *)(c + 0x790) -= best;
            }
        }
    }
    return best;
}

s32 btl_set_chr_random_wait_001F7628(s32 a0, s32 b) {
    u8 a = a0;
    u8 *p = btl_get_chr_001C5200(a);
    s32 m = *(s32 *)(p + 0x794);
    s32 k = 0x71;
    s32 j = rand_stream_next_001BCDA0(btl_get_random_stream_index_001FC0D8(a, 0)) & 0xF;
    s32 v;
    if (b == 0) { k = 0;
    if (!btl_is_enemy_id_001CDB20(a)) j = 0;
    } v = m * (j + k) / 128;
    if (!(*(u16 *)(p + 0x408) & 1)) { if (!btl_chr_is_unavailable_001C7998(a)) *(s32 *)(p + 0x790) = v;
    } return v;
}

void btl_clear_request_block_001F76F0(void) {
    D_0051BE40[0] = 0;
    D_0051BE40[1] = 0;
    D_0051BE40[2] = 0;
    D_0051BE40[3] = 0;
}

s32 btl_open_chr_command_voice_001F7710(s32 a0, s32 b, s32 c, s32 d) {
    u8 a = a0;
    S16_001F7710 save;
    s32 id;
    s32 r;
    u8 *p;
    p = btl_get_chr_001C5200(a);
    if (b != 0xFF) p[0x62A] = b;
    save = *(S16_001F7710 *)D_0051BE40;
    D_0051BE40[0] = d;
    D_0051BE40[1] = 0;
    D_0051BE40[2] = 0;
    D_0051BE40[3] = 0;
    if (btl_is_enemy_id_001CDB20(a)) { id = 0x44;
    if (btl_get_chr_byte_161_001E1F60(a)) id = 0x45;
    btl_motion_request_clear_001C1DB8();
    btl_motion_request_push_001C1DC8(3, a, id, c);
    if (btl_motion_start_requests_001C2078(3, a, id, 1, 0, 0) >= 0) btl_motion_load_wait_001C23A0(3, a, id);
    } else { id = a + 0x35;
    btl_motion_request_clear_001C1DB8();
    btl_motion_request_push_001C1DC8(2, 1, id, c);
    if (btl_motion_start_requests_001C2078(2, 1, id, 1, 0, 0) >= 0) btl_motion_load_wait_001C23A0(2, 1, id);
    } if (c < 8) btl_start_chr_voice_stream_b_001E0A78(a, c, 1, 0, 0);
    r = 8;
    if (D_0051BE40[1] == 0) r = 0;
    *(S16_001F7710 *)D_0051BE40 = save;
    return r;
}

typedef struct {
    u8 pad0[0xD];
    u8 xD;
    u8 xE;
    u8 xF;
    u8 pad10;
    u8 x11;
    u8 pad12[0xA];
    u8 x1C;
    u8 pad1D[0x77];
    s32 x94;
    u8 pad98[0xC];
    s16 xA4;
    u8 padA6[0x12];
    s32 xB8;
    u8 padBC[0x10];
} Req_001F78C0;

s32 btl_queue_chr_command_001F78C0(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    Req_001F78C0 req;
    s32 ret = -1;
    s32 *g = D_0051BE40;
    if (D_0051BE40[0] != 0) {
        u8 *u = ((u8 *(*)())btl_get_chr_001C5200)(a);
        mem_clear_001D5968((s32)&req, sizeof(Req_001F78C0));
        req.xE = *(u8 *)D_0051BE40;
        req.xF = d;
        req.x1C = e;
        req.xA4 = b;
        req.x94 = g[3];
        req.xB8 = c;
        req.x11 = f;
        if (f && g[2]) req.xD = 1;
        if (D_0051BE40[0] < 3) if (D_0051BE40[0] > 0) {
            s32 r = btl_command_queue_push_001F11C8(a, u + 0xC10, (s32)&req);
            if (r) {
                ret = 0;
                if (f) {
                    if (D_0051BE40[2]) {
                        s32 t = btl_find_chr_command_001F1EF8(a, D_0051BE40[2]);
                        if (t) *(s32 *)(t + 0xC8) = r;
                    }
                    D_0051BE40[2] = r;
                }
                D_0051BE40[1]++;
            }
        }
    }
    return ret;
}

s32 btl_get_chr_62a_command_id_001F7A10(s32 a) {
    return *(u16 *)(btl_get_chr_head_command_001F1E98(((u8 *(*)(s32))btl_get_chr_001C5200)(a)[0x62A]) + 0xA4);
}

void btl_set_value_51be4c_001F7A38(s32 arg0) {
    D_0051BE4C = arg0;
}

s32 return_zero_001F7A48(void) {
    return 0;
}

s32 return_zero_001F7A50(void) {
    return 0;
}

s32 return_zero_001F7A58(void) {
    return 0;
}

s32 btl_select_targets_by_stat_001F7A60(s32 id, s32 src, s32 kind, s32 a3, s32 arg, s32 flags, s32 given, s32 *out, s32 mode) {
    s32 val;
    s32 mask;
    s32 ignore;
    s32 i;
    s32 count;
    s32 result;
    s32 best;
    s32 bestval;

    if (given) {
        mask = src;
    } else {
        mask = btl_get_target_mask_001C95E0(id, src, 0, 1);
    }
    result = 0;
    count = 0;
    best = 0xFF;
    bestval = 0;
    ignore = flags & 0x80;
    flags &= 0x7F;
    for (i = 0; i < 0x1F; i++) {
        if ((mask >> i) & 1) {
            s32 r = ((s32 (*)(s32, s32, s32, s32 *))btl_get_target_group_stat_001DA8F0)(id, kind, i, &val);
            if (!((r && !ignore) || (!r && ignore))) {
                continue;
            }
            if (best == 0xFF || flags == 0) {
                best = i;
                bestval = val;
                result |= 1 << best;
                count++;
            } else if (bestval == val) {
                result |= 1 << i;
                count++;
            } else if ((flags == 2 && val < bestval) || (flags == 1 && bestval < val)) {
                best = i;
                bestval = val;
                result = 1 << best;
                count = 1;
            }
        }
    }
    if (count >= 2 && out != 0) {
        switch (mode) {
        case 1:
            best = btl_pick_target_by_position_001F7CC0(id, result, arg, 1, 1);
            break;
        case 2:
            best = btl_pick_target_by_position_001F7CC0(id, result, arg, 1, 0);
            break;
        default:
            val = rand_stream_next_001BCDA0(arg) % count;
            count = 0;
            for (i = 0; i < 0x1F; i++) {
                if ((result >> i) & 1) {
                    if (val == count) {
                        best = i;
                        break;
                    }
                    count++;
                }
            }
            break;
        }
    }
    if (out != 0) {
        *out = best;
    }
    return result;
}

s32 btl_pick_target_by_position_001F7CC0(s32 a, s32 mask, s32 c, s32 d, s32 e) {
    f32 score[31];
    s32 weight[31];
    u128 from[1];
    u128 to[1];
    f32 dir;
    f32 ang;
    s32 i;
    s32 j;
    s32 pick;
    s32 total;
    s32 r;
    f32 best;
    f32 val;
    s32 found = 0xFF;

    btl_chr_get_position_001C7CA8(a, (s32)from);
    best = 0.0f;
    btl_chr_get_angle_001C8640(a, &dir);
    for (i = 0; i < 31; i++) {
        if ((mask >> i) & 1) {
            btl_chr_get_position_001C7CA8(i, (s32)to);
            val = vec3_distance_xz_001BBD48(from, to) + 1.0;
            vec3_to_spherical_001BC208((u8 *)to, (u8 *)from, (s32)&ang, 0, 0);
            ang = float_abs_001D5A10(dir - math_angle_nearest_001B5850(dir, ang)) * 2.0f + 1.0;
            val *= ang;
            score[i] = val;
            if (val < best || found == 0xFF) {
                best = val;
                found = i;
            }
        }
    }
    if (d) {
        for (i = 0; i < 31; i++) weight[i] = 0;
        total = 0;
        for (i = 0; i < 31; i++) {
            best = 0.0f;
            pick = 0xFF;
            for (j = 0; j < 31; j++) {
                if ((mask >> j) & 1) {
                    if (weight[j] == 0) {
                        val = score[j];
                        if (val < best || pick == 0xFF) {
                            best = val;
                            pick = j;
                        }
                    }
                }
            }
            if (pick == 0xFF) break;
            r = score[pick] + 1.0;
            if (e) r = 0x8000 / r;
            r++;
            weight[pick] = r;
            total += r;
        }
        if (total == 0) return found;
        r = rand_stream_next_001BCDA0(c) % total;
        for (i = 0; i < 31; i++) {
            if ((mask >> i) & 1) {
                r -= weight[i];
                if (r <= 0) {
                    found = i;
                    break;
                }
            }
        }
    }
    return found;
}

void btl_set_chr_byte_bb_001F7FE8(u8 arg0, s32 arg1) {
    btl_get_chr_001C5200(arg0)[0xBB] = arg1;
}

s32 btl_dispatch_action_hit_event_001F8018(s32 a0, s32 b, s32 c) {
    u8 a = a0;
    u8 *p;
    u8 *q;
    u8 *s;
    s32 buf[4];
    if (btl_get_chr_memory_001C5098() != 0 && btl_is_chr_id_001C5188(a) != 0) { p = btl_get_chr_001C5200(a);
    q = btl_get_chr_head_command_001F1E98(a);
    s = btl_get_chr_link_001C5360(a, buf);
    if (*(s8 *)(p + 0x7DB) == 0) { *(s32 *)(s + 0x94) |= 1 << b;
    switch ((u32)b) { case 3: case 4: case 5: case 6: case 7: case 8: btl_hit_event_types3to8_001F82D8(p, buf[0], (s32)s, q, b);
    break;
    case 0: case 9: btl_hit_event_type0_001F8148(p, buf[0], s, q, b);
    break;
    case 1: btl_hit_event_type1_001F81E0((s32)p, buf[0], (s32)s, q, b);
    break;
    case 2: btl_hit_event_state_change_001F8288(p, buf[0], s, q, b);
    break;
    } } } return 0;
}

void btl_hit_event_type0_001F8148(u8 *a0, s32 a1, u8 *a2, u8 *a3, s32 t0) {
    switch (a3[0x28]) { case 1: case 5: case 6: case 7: case 8: case 9: case 11: btl_commit_chr_pending_value_001F8368(a0);
    btl_process_next_hit_001F9BF0(a1, -5, 0, 1, t0);
    break;
    case 2: a2[0x1402]++;
    break;
    };
}

void btl_hit_event_type1_001F81E0(s32 a0, s32 a1, s32 a2, u8 *a3, s32 t0) {
    switch (a3[0x28]) { case 1: case 5: case 6: case 7: case 8: case 9: case 11: btl_play_chr_voice_001E0F30(a1, 3);
    btl_process_next_hit_001F9BF0(a1, -5, 0, 1, t0);
    break;
    case 10: btl_unit_start_loop_motion_00200288(a1);
    break;
    };
}

s32 btl_on_command_state_change_001F23E8(s32, s32, s32);
s32 btl_unit_stop_loop_motion_00200310(s32);
void btl_hit_event_state_change_001F8288(u8 *a, s32 b, u8 *c, u8 *d, s32 e) {
    switch (d[0x28]) {
    case 1:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 11:
        btl_on_command_state_change_001F23E8(b, d[0xB], 1);
        break;
    case 10:
        btl_unit_stop_loop_motion_00200310(b);
        break;
    }
}

void btl_hit_event_types3to8_001F82D8(u8 *a0, s32 a1, s32 a2, u8 *a3, s32 t0) {
    switch (a3[0x28]) { case 1: case 5: case 6: case 7: case 8: case 9: case 11: btl_commit_chr_pending_value_001F8368(a0);
    btl_process_next_hit_001F9BF0(a1, -5, 0, 1, t0);
    break;
    case 2: case 3: case 4: case 10: break;
    };
}

s32 btl_commit_chr_pending_value_001F8368(u8 *p) {
    s32 r = 0;
    if (*(s8 *)(p + 0x515)) { s8 i = *(s8 *)(p + 0x544);
    r = -1;
    *(s8 *)(p + 0x515) = 0;
    *(u16 *)(p + (i << 1) + 0x546) = *(u16 *)(p + 0x54A);
    } return r;
}

/* btl_calc_command_results_001F8398: MATCH (python3 tools/try_c.py btl_calc_command_results_001F8398.c, against current include/) */

s32 btl_calc_command_results_001F8398(s32 a, u8 *list, s32 num) {
    s32 cmd;
    s32 one;
    u32 mask;
    s32 crit;
    s32 x28;
    s32 x2C;
    s32 x30;
    s32 x34;
    s32 type;
    s32 x3C;
    s32 total2;
    u8 *atkd;
    u8 *tgtd;
    u8 *g;
    u8 *atk;
    u8 *info;
    s32 total;
    s32 acc;
    s32 out;
    s32 i;
    s32 n;
    s32 cnt;
    u8 *t;
    u8 *tgt;
    u8 *d;
    s32 def;
    s32 miss;
    s32 hit;
    s32 dmg;
    s32 dv;
    s32 rnd;
    s32 val;
    f32 f;
    s32 res;
    s32 m;
    f32 x;

    acc = 0;
    g = ((u8 *(*)())btl_get_chr_001C5200)(a);
    x28 = list[0xA6];
    atk = g + 0x110;
    atkd = g + 0x1F0;
    x3C = *(s32 *)(atk + 0x28);
    x2C = list[0xA7];

    list[0x19] = 0;
    while (list) {
        cnt++;
        cnt++;
        cmd = *(u16 *)(list + 0xA4);
        mask = *(u32 *)(list + 0xB8);
        total = acc | mask;
        info = (u8 *)btl_get_data_by_id_001CE088(cmd, 0);
        x34 = info[0x2B];
        type = (*(u32 *)(info + 0x14) >> 3) & 7;
        x30 = *(u32 *)(info + 0x1C) & 3;

        list[0x26] = 0;
        list[0x2A] = 0;
        *(s32 *)(list + 0x98) = 0;
        *(s32 *)(list + 0x9C) = 0;
        list[0x2C] = 0;
        list[0x2D] = 0;
        list[0x2E] = 0;
        for (i = 0; i < 31; i++) {
            ((struct S_001F38E8 *)list)->b[i] = 0;
            ((struct S_001F38E8 *)list)->c[i] = 0;
            if ((mask >> i) & 1) {
                t = ((u8 *(*)())btl_get_chr_001C5200)(i);
                tgt = t + 0x110;
                def = *(s32 *)(tgt + 0x28);
                if (def <= 0) def = 1;
                n = 1;
                crit = 0;
                val = 0;
                dv = 0;
                d = D_0036A8D0;
                hit = n;
                hit = n && *(s8 *)(d + 0x3E);
                rnd = 0;
                tgtd = t + 0x1F0;
                miss = n;
                dmg = 0;
                total2 = 0;
                miss = n && *(s8 *)(d + 0x3F);
                if (type < 3 && type) {
                    if (btl_get_chr_incapacity_flags_001FA6E0(i, 1)) hit = n;
                    if (!hit) {
                        if (x30 == 1 && ((*(u16 *)(tgt + 0x2F8) >> 3) & 1)) miss = 1;
                    }
                    if (*(u16 *)(t + 0xB50)) hit = 1;
                    if (x28 >= x2C) miss = 1;
                }
                switch (type) {
                case 1: val = info[0x2A]; break;
                case 2: val = atk[0x45]; break;
                case 3: dv = tgt[0xB6]; break;
                case 4: dv = tgt[0xAC]; break;
                case 5: dv = tgt[0xAD]; break;
                case 6: {
                    f = -64.0f;
                    if (cmd == 0x31DA) f = 128.0f;
                    res = btl_get_chr_max_hp_001CDA58(i);
                    if (res <= 0) res = 1;
                    m = res;
                    total2 = clamp_int_001CAD08(*(s32 *)(tgt + 0x324) + *(s32 *)(list + 0xB0), 0, 999999999);
                    f += (f32)total2 * 256.0f / (f32)m / 5.0f;
                    if (f > 1000000000.0f) f = 1000000000.0f;
                    dmg = f;
                    break;
                }
                case 7: dv = tgt[0x313]; break;
                }
                switch (type) {
                case 0: hit = 1; break;
                case 1:
                case 2:
                    rnd = rand_stream_next_001BCDA0(btl_get_random_stream_index_001FC0D8(a, 1)) % 101;
                    if ((*(u32 *)(info + 0x14) >> 6) & 1) {
                        if ((*(u32 *)(atk + 0xDC) >> 4) & 1) val /= 4;
                    }
                    dmg = val - tgt[0x44] + atk[0x43] - tgt[0x43] + *(s8 *)(atkd + 0xD) * 5 - *(s8 *)(tgtd + 0xD) * 5 + *(s8 *)(atkd + 0xB) * 10 - *(s8 *)(tgtd + 0xC) * 10;
                    break;
                case 3:
                case 4:
                case 5:
                    crit = dv == 0xFF;
                    dv += 5;
                    res = btl_get_random_stream_index_001FC0D8(a, 1);
                    rnd = 0x80;
                    val = rand_stream_next_001BCDA0(res) & 0x7F;
                    dmg = val + x3C * 100 * (x3C * x34) * x34 / def / def / dv / dv;
                    break;
                case 6:
                    crit = (*(u16 *)(tgt + 0x4E) >> 8) & 1;
                    one = 1;
                    if (cmd == 0x31DA) {
                        rnd = 0;
                    } else {
                        if (*(s32 *)(list + 0xB0) <= 0) miss = one;
                        rnd = rand_stream_next_001BCDA0(btl_get_random_stream_index_001FC0D8(a, 1)) & 0xFF;
                    }
                    *(s32 *)(tgt + 0x328) = dmg;
                    *(s32 *)(tgt + 0x324) = total2;
                    break;
                case 7: {
                    x = x3C;
                    f = x * x * x * x * x * x / (f32)def / (f32)def / (f32)def / (f32)(dv + 10) / (f32)(dv + 10) / (f32)(dv / 20 + 1);
                    rnd = rand_stream_next_001BCDA0(btl_get_random_stream_index_001FC0D8(a, 1)) & 0x3FF;
                    dmg = f;
                    break;
                }
                }
                if (crit) {
                    n = 2;
                    list[0x2E]++;
                } else if ((rnd < dmg || hit) && !miss) {
                    n = 0;
                    list[0x2C]++;
                } else {
                    n = 1;
                    list[0x2D]++;
                }
                ((struct S_001F38E8 *)list)->a[i] = n;
            }
        }
        cnt = 0;
        n = num;
        if (n <= 0) n = info[0x2C];
        if ((*(u32 *)(info + 0x14) >> 14) & 1) {
            for (i = 0; i < n; i++) {
                btl_select_targets_by_stat_001F7A60(a, mask, 0, 0, 5, 0, 1, &out, 0);
                if (out != 0xFF) {
                    cnt++;
                    ((struct S_001F38E8 *)list)->c[out]++;
                }
            }
            for (i = 0; i < 31; i++) {
                if (!((struct S_001F38E8 *)list)->c[i]) ((struct S_001F38E8 *)list)->a[i] = 1;
            }
        } else {
            for (i = 0; i < 31; i++) {
                if ((mask >> i) & 1) {
                    ((struct S_001F38E8 *)list)->c[i] = n;
                    cnt += n;
                } else {
                    ((struct S_001F38E8 *)list)->c[i] = 0;
                }
            }
        }
        list[0x2B] = cnt;
        if (list[0xC] != 1) *(s32 *)(list + 0xA0) = 0;
        list = (u8 *)((s32 (*)())btl_get_next_chained_command_001F2580)(a, list);
        acc |= mask;
    }
    *(s32 *)(g + 0x1528) = acc;
    return acc;
}

s32 btl_check_unit_reaches_target_00203590(s32 a, s32 b, s32 c, f32 ang);

typedef struct {
    u8 p0[0x28];
    u8 cmd;
    u8 p29[8];
    u8 f31[0x1F];
    u8 f50[0x1F];
} F8B50S;

s32 btl_check_hit_reachability_001F8B50(s32 a, s32 b, s32 c, s32 d) {
    s32 ret = 2;
    s32 t = a;
    s32 x = 3;
    u8 *p = ((u8 *(*)(s32))btl_get_chr_001C5200)(a);
    ((u8 *(*)(s32))btl_get_chr_001C5200)(b);
    switch (((F8B50S *)c)->cmd) {
    case 8:
        t = p[0x1A];
    case 1:
    case 5:
    case 7:
        ret = btl_check_target_hittable_001F8C98(a, t, b, (u8 *)c, &x, 2);
        if (ret) ret = btl_check_unit_reaches_target_00203590(a, t, b, 1.5707964f);
        break;
    case 6:
        ret = btl_check_target_hittable_001F8C98(a, a, b, (u8 *)c, &x, 2);
        break;
    case 9:
    case 10:
    case 11:
        break;
    }
    if (d != 1) {
        if (ret == 0) {
            if (((F8B50S *)c)->f50[b] == 0) ((F8B50S *)c)->f31[b] = x;
        }
    }
    return ret;
}

s32 btl_check_target_hittable_001F8C98(s32 a, s32 b, s32 c, u8 *d, s32 *e, s32 f) {
    s32 r = 3;
    u8 *p = ((u8 *(*)(s32))btl_get_chr_001C5200)(c);
    if (e) r = *e;
    if (btl_chr_is_defeated_001C7948(c) || !*(s8 *)(p + 0x152C)) { if (!d[0x2A]) r = 4;
    f = 0;
    } if (e) *e = r;
    return f;
}

s32 btl_calc_and_apply_hit_001F8D40(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, u8 *a6, u8 *a7, s32 a8, s32 a9) {
    s32 r = 0;
    btl_calc_command_result_001FB068(a0, (u8 *)a1, a2, (u8 *)a3, a6, a4, (u8 *)a5, a7, D_0036A911);
    switch (a8) {
    case 0: case 9:
        r = ((s32 (*)(s32, s32, s32, s32, u8 *, u8 *, s32, s32, s32, s32))btl_apply_hit_result_001F8F20)(a0, a1, a2, a3, a7, a6, a4, a6[0xE], 1, a9);
        if (a6[0x25]) {
            btl_apply_hit_side_effects_001F9778(a0, a1, a2, a3, a4, a5, (s32)a6, *(s8 *)a7, *(s32 *)(a7 + 4));
            return r;
        }
        break;
    case 3: r = 5;
    break;
    case 4: r = 6;
    break;
    case 5: r = 0xD;
    break;
    case 6: r = 0xE;
    break;
    case 7: r = 0xF;
    break;
    case 8: r = 0x10;
    break;
    case 1: case 2: break;
    }
    return r;
}

s32 btl_request_hit_reaction_001F8EA8(s32 a, u8 *b, s32 c, u8 *d, s32 e, s32 f, s32 g) {
    s32 r = a != c;
    s32 v = btl_request_chr_reaction_001EFF08(a, c, e, r, f, g, 1);
    if (v != 0xFF) btl_cancel_or_advance_command_001F2A48(a, v);
    d[0x164] = 0;
    return r;
}

s32 btl_command_handle_delayed_00206398(s32, s32, s32);
s32 btl_grant_stolen_item_001FEE28(s32, u8 *, s32, u8 *, s32 *);
s32 btl_grant_stolen_gil_001FEFE0(s32, u8 *, s32, u8 *, s32 *);
s32 btl_grant_reward_item_001FF208(s32, u8 *, s32, u8 *, s32 *);
void btl_consume_mp_like_gauge_001FF4F0(s32, u8 *, s32);
void btl_add_unit_hp_001FF5D0(s32, u8 *, s32);
void *btl_add_reaction_entry_00203E38(s32, void *);
s32 btl_check_auto_counter_001FA7D0(u8, u8, u8 *, s32);
s32 btl_has_remaining_hits_on_target_001F9598(s32, s32, s32);
s32 btl_cancel_disabled_chr_actions_001F9680(s32, u8 *, s32, u8 *);
void btlwin_add_damage_number_popup_0022CAD0(u8 *);
typedef struct { u8 b0; u8 b1; u8 b2; u8 b3; u16 h4; u16 h6; s32 w[3]; } Pkt1F8F20;
typedef struct { s32 w[0x20]; } Dmg1F8F20;

s32 btl_apply_hit_result_001F8F20(s32 a0, u8 *a1, s32 a2, u8 *a3, s32 *a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9) {
    Pkt1F8F20 p1;
    Pkt1F8F20 p2;
    s32 flag;
    s32 v;
    s32 m;
    s32 x;
    s32 y;
    u8 *info;
    s32 h;
    s32 n;
    s32 k;
    s32 t;
    s32 i;
    u8 *c = a3 + 0x110;
    mem_clear_001D5968((s32)&p2, 0x14);
    y = 1;
    x = 0;
    a3[0x62A] = a0;
    *(Dmg1F8F20 *)(a3 + 0x1368) = *(Dmg1F8F20 *)a4;
    a3[0x137B] = a7;
    flag = 1;
    t = btl_chr_get_byte_364_001C67E8(a2);
    v = *(s8 *)a4;
    h = ((s8 *)a4)[1];
    n = ((u8 *)a4)[2];
    m = ((u8 *)a4)[0x30];
    k = ((u8 *)a4)[0x31];
    info = (u8 *)btl_get_data_by_id_001CE088(a6, 0);
    if (a6 != 0xFF && btl_is_target_excluded_001FBA50(a6, info, *(s8 *)(a3 + 0x152C), *(s8 *)(a3 + 0x152F), t)) {
        flag = 0;
        h = btl_chr_is_defeated_001C7948(a2) == 0;
        n = 0;
        v = 0x12;
    }
    if (!n) {
        m = 0;
        k = 0;
    }
    p2.b1 = h;
    p2.b2 = m;
    p2.b3 = k;
    p2.h6 = n;
    p2.b0 = a2;
    p2.h4 = a6;
    if (flag) {
        s32 *src = a4 + 0x1D;
        s32 *wp = p2.w;
        i = 0;
        c[0x54] = ((u8 *)a4)[0x32];
        *(s32 *)(c + 0x1F8) = a4[0x14];
        { u8 *to = c + 0x1FC; u8 *from = (u8 *)a4 + 0x54; for (i = 0; i < 0x18; i++) to[i] = from[i]; }
        switch (((u8 *)a4)[0x33]) {
        case 0:
            *(s32 *)(c + 0xF8) = a4[0xD];
            {
                s8 *d = (s8 *)(c + 0x15C);
                u16 *w = (u16 *)(c + 0x174);
                s8 *from = (s8 *)a4 + 0x38;
                for (i = 0; i < 0x18; i++) {
                    s32 old = d[i];
                    s32 q = from[i];
                    d[i] = q;
                    if (!old && q) w[i] = 0;
                }
            }
            break;
        case 2:
            ((void (*)(s32, s32, s32))btl_update_chr_cover_link_001DE4D0)(a0, a2, 2);
        case 1:
            btl_update_unit_status_001FAE38(a0, -1);
            break;
        }
        i = 0;
        k = 1;
        btl_command_handle_delayed_00206398(a0, a6, a5);
        btl_recalc_chr_status_001DE838(a2, a6, 1, 0);
        h = btl_grant_stolen_item_001FEE28(a0, a1, a2, a3, a4);
        h += btl_grant_stolen_gil_001FEFE0(a0, a1, a2, a3, a4);
        h += btl_grant_reward_item_001FF208(a0, a1, a2, a3, a4);
        for (; i < 3; i++) {
            s32 r = src[i];
            wp[i] = r;
            if ((a4[1] >> i) & 1) {
                if (r > 0) x = 1;
                switch (i) {
                case 0: btl_consume_mp_like_gauge_001FF4F0(a2, a3, r); break;
                case 1: btl_consume_unit_mp_001FF578(a2, a3, r); break;
                case 2: btl_add_unit_hp_001FF5D0(a2, a3, r); break;
                }
            }
        }
        btl_refresh_chr_if_hp_state_changed_001DE250(a2, a3, 0);
        btl_update_all_status_effects_001D7EE0(a2);
        if (a5) {
            if (((u8 *)a5)[0x23]) {
                u8 *p;
                u8 *q;
                s32 *d = (s32 *)(a3 + 0x12BC);
                for (i = 0; i < 3; i++) {
                    wp[i] = d[i] += src[i];
                    p = (u8 *)a5 + 0x50;
                    q = (u8 *)a5 + 0x6F;
                }
                p += a2;
                q += a2;
                if (*p < *q) {
                    y = 0;
                } else {
                    for (i = 2; i >= 0; i--) d[i] = 0;
                }
            }
            *(s32 *)(a3 + 0x13D4) = *(s32 *)(a5 + 0xC0);
            if (a4[1] && a6 != 0xFF && ((*(u32 *)(info + 0x14) >> 8) & 1)) {
                mem_clear_001D5968((s32)&p1, 0x14);
                p1.h4 = a6;
                p1.h6 = *(u16 *)(a4 + 1);
                p1.b0 = a0;
                { s32 *e = src; for (i = 0; i < 3; i++) p1.w[i] = -*e++; }
                btl_add_reaction_entry_00203E38(a0, &p1);
            }
            {
                u32 bits = *(u32 *)(a5 + 0xA0);
                if (!((bits >> a2) & 1) && btl_start_status_recover_effects_001D80F8(a0, a2, a4[1])) {
                    if (!bits) btl_play_chr_voice_line_001E11C0(a2, 0x3A);
                    bits |= 1 << a2;
                    *(u32 *)(a5 + 0xA0) = bits;
                }
            }
            {
                s32 z = ((u8 *)a4)[0xC];
                ((u8 *)a5)[0x18] = h;
                ((u8 *)a5)[0x21] = z;
                if (z) ((u8 *)a5)[0x22] = info[0x81];
            }
        }
        btl_open_chr_command_voice_001F7710(a2, a0, 3, 2);
        ((void (*)(s32, s32, u8 *, s32))btl_check_auto_counter_001FA7D0)(a2, a0, info, x);
    }
    if (btl_has_remaining_hits_on_target_001F9598(a0, a2, a9)) {
        btl_set_chr_defeated_001F9958(a0, a2, a8);
        if (flag) btl_give_command_ability_points_00205688(a0, a2, info);
    }
    btl_cancel_disabled_chr_actions_001F9680(a0, a1, a2, a3);
    btl_update_unit_status_001FAE38(a2, -1);
    if (y) btlwin_add_damage_number_popup_0022CAD0(&p2);
    return v;
}

typedef struct Node1F9598 {
    u8 pad0[0x10];
    u8 x10;
    u8 pad11[0x3F];
    u8 x50[0x1F];
    u8 x6F[0x49];
    u32 xB8;
    u8 padBC[0xC];
    s32 xC8;
} Node1F9598;

s32 btl_has_remaining_hits_on_target_001F9598(s32 a0, s32 a1, s32 a2) {
    s32 r = 1;
    u8 *g = D_0036AFD0;

    if (g[0xE]) {
        u8 id = g[0x3FC];
        if (id == a0) {
            Node1F9598 *n = (Node1F9598 *)btl_get_chr_head_command_001F1E98(id);
            if (n->x10 == 1 && ((n->xB8 >> a1) & 1)) {
                s32 x = 0;
                s32 y = 0;
                Node1F9598 *c = n;
                while (c) {
                    x += c->x50[a1];
                    y += c->x6F[a1];
                    {
                        s32 t = c->xC8;
                        c = 0;
                        if (t) c = (Node1F9598 *)btl_find_chr_command_001F1EF8(id, t);
                    }
                }
                if (x < y) r = 0;
            }
        }
    }
    return r;
}

s32 btl_cancel_disabled_chr_actions_001F9680(s32 a0, u8 *a1, s32 a2, u8 *a3) {
    u8 *c = a3 + 0x110;
    s32 f = 0;
    u8 r = 0;
    s32 bits = *(s32 *)(c + 0xDC);
    if (((bits >> 6) & 1) || ((bits >> 7) & 1)) r = 2;
    if ((bits >> 2) & 1) r |= 3;
    if (*(s32 *)(c + 0x5C) <= 0 || (bits & 1) || ((bits >> 1) & 1) || ((bits >> 10) & 1) || *(s8 *)(c + 0xE6)) {
        r |= 3;
        f = 1;
    }
    if (r) {
        btl_reset_chr_input_state_001F7458(a2, r);
        btl_off_chr_effect_1498_001D64B8(a3);
    }
    if (f) btl_on_command_state_change_001F23E8(a2, 0, 1);
    return r;
}

s32 btl_get_special_job_command_value_b_001D94E8(u8 *, s32);

s32 btl_apply_hit_side_effects_001F9778(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8) {
    s32 r = 0;
    s32 z = 0;
    s32 x;
    s32 y;
    switch (a7) {
    case 0:
        x = ((u8 *)a1)[0x12B1];
        y = ((u8 *)a1)[0x12B5];
        break;
    case 1:
        x = ((u8 *)a1)[0x12B2];
        y = ((u8 *)a1)[0x12B6];
        z = btl_get_special_job_command_value_b_001D94E8((u8 *)a1, a4);
        break;
    case 6:
        x = ((s32 (*)(u8 *, s32, s32, s32 *))btl_get_command_voice_index_001E1308)((u8 *)a1, a4, 1, 0);
        y = btl_get_special_job_command_value_001D93D0((u8 *)a1, a4);
        z = btl_get_special_job_command_value_b_001D94E8((u8 *)a1, a4);
        break;
    default:
        x = ((s32 (*)(u8 *, s32, s32, s32 *))btl_get_command_voice_index_001E1308)((u8 *)a1, a4, 0, 0);
        y = btl_get_special_job_command_value_001D93D0((u8 *)a1, a4);
        z = btl_get_special_job_command_value_b_001D94E8((u8 *)a1, a4);
        break;
    }
    if (x != 0xFF) btl_play_chr_voice_001E0F30(a0, x);
    if (a8 & 7) {
        if (y) {
            if ((*(u32 *)(a5 + 0x14) >> 10) & 1) y += ((u8 *)a6)[0x26];
            r = y;
            if (a8 & 0x100) btl_start_chr_effect_36_001D7E70(a0, 0);
            ((s32 (*)(s32, s32, s32, s32))btl_start_chr_effect_6_001D8280)(a0, 0, r, 1);
            ((u8 *)a6)[0x26]++;
        }
        if (z) ((s32 (*)(s32, s32, s32, s32))btl_start_chr_effect_6_001D8280)(a0, 0, z, 1);
    }
    if (*(s8 *)(a1 + 0x1403)) ((u8 *)a6)[0x25] = 0;
    return r;
}

extern u8 D_0036C458;
void btl_add_enemy_rewards_001DFBC8(s32, s32, s32, u8 *, s32 *);
void btl_push_job_reaction_command_001FA758(s32);
s32 btl_apply_removal_status_001FEB30(s32, u8 *, s32);

s32 btl_set_chr_defeated_001F9958(s32 a0, s32 a1, s32 a2) {
    s32 r = 0;
    u8 *q = ((u8 *(*)(s32))btl_get_chr_001C5200)(a0);
    u8 *p = ((u8 *(*)(s32))btl_get_chr_001C5200)(a1);
    u8 *c = p + 0x110;
    s32 v;
    s32 st;

    if ((*(u32 *)(c + 0xDC) >> 10) & 1) v = 2; else v = *(s32 *)(c + 0x5C) < 1;
    if (*(s8 *)(p + 0x13) && v && !*(s8 *)(p + 0x152F)) {
        p[0x62B] = a0;
        p[0x152F] = 1;
        p[0xC2C] = 1;
        r = -1;
        btl_clear_chr_flag_208_bit9_001DE2D0(a1);
        btl_clear_chr_status_421_001DE3A0(a1);
        save_increment_player_counter_001D1910(a1, 1);
        btl_command_queue_remove_all_001F1828(a1, p + 0xC10, 1, 1);
        btl_setup_chr_wait_time_001F69E8(p, 1, -1);
        btl_on_command_state_change_001F23E8(a1, 0, 1);
        {
            u32 f = *(u32 *)(c + 0xDC);
            if ((f >> 1) & 1) {
                *(u32 *)(c + 0xDC) = f | 0x400;
                v = 2;
                *(u32 *)(c + 0xF8) |= 0x400;
                btl_apply_removal_status_001FEB30(a1, p, 0xFF);
            }
        }
        if (*(s32 *)(c + 0x5C) <= 0) {
            *(u32 *)(c + 0xF8) |= 1;
            *(u32 *)(c + 0xDC) |= 1;
        }
        st = c[0x302];
        c[0x303] = v;
        c[0x301] = st;
        if (st == 2 || st == 5) a2 = 0;
        if (btl_is_enemy_id_001CDB20(a1) && a2) {
            s32 id;
            D_0036C458 = 1;
            id = *(u16 *)(p + 0xE);
            bitarray_write_u16_limited_001E1AA8(id, 0x20, save_get_monster_defeated_bits_001E1B20(), 1);
            save_increment_player_counter_001D1910(a0, 0);
            if (st != 2) btl_add_capture_progress_001E1C80(a1, 1);
        }
        if (p[0x98]) p[0x152C] = 0;
        btl_open_chr_command_voice_001F7710(a1, a0, 4, 2);
        if (a2) btl_add_enemy_rewards_001DFBC8(a0, (s32)q, a1, p, &D_00379E80);
        if (btl_is_removed_by_status_001FF708(p)) {
            btl_push_internal_command_001F2108(a1, 0x3025, 1 << a1, 1);
        } else if (btl_is_special_job_id_001CE798(*(u16 *)(p + 0x622), 0)) {
            btl_push_job_reaction_command_001FA758(a1);
        }
        btl_set_chr_oversouled_flag_001E1EB0(a1, 0);
    }
    return r;
}

s32 btl_resolve_single_hit_001FA360(s32, u8 *, s32, u8 *, s32, s32, u8 *, u8 *, s32, s32, s32);
s32 btl_command_remaining_hit_kind_001F1BB8(u8 *);
s32 btl_command_queue_change_state_001F1A88(s32, u8 *, s32, s32, s32);

typedef struct { u8 pad[0x50]; u8 a[0x1F]; u8 b[0x1F]; } T_001F9BF0;

s32 btl_process_next_hit_001F9BF0(s32 a0, s32 a1, s32 a2, s32 a3, s32 t0) {
    u8 buf[0x80];
    u8 a = a0;
    s32 i = 0;
    if (btl_is_chr_id_001C5188(a)) {
        s32 d = -1;
        s32 mask;
        s32 e = 0;
        u8 *base = btl_get_chr_001C5200(a);
        u32 m;
        u8 *p;
        mask = 0;
        m = btl_get_target_mask_001C95E0(a, a1, 1, 1);
        p = btl_get_chr_head_command_001F1E98(a);
        if (p[0xB] == 3) {
            u32 bits;
            d = *(u16 *)(p + 0xA4);
            bits = *(u32 *)(p + 0xB8);
            buf[0x13] = p[0xE];
            e = btl_get_data_by_id_001CE088(d, 0);
            for (i = 0; i < 31; i++) {
                if (((bits >> i) & 1) && ((m >> i) & 1)) {
                    u8 *q = ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
                    if (((T_001F9BF0 *)p)->a[i] < ((T_001F9BF0 *)p)->b[i]) {
                        mask |= 1 << i;
                        switch (p[0x28]) {
                            case 1: case 5: case 6: case 7: case 8: case 9: case 10: case 11:
                            btl_resolve_single_hit_001FA360(a, base, i, q, d, e, p, buf, 0, t0, a2);
                            break;
                            case 2: case 3: case 4:
                            btl_resolve_single_hit_001FA360(a, base, i, q, d, e, p, buf, 1, t0, a2);
                            break;
                        }
                    }
                }
            }
            if (a3 == 1 && p[0x2A] >= p[0x2B]) {
                i = *(s32 *)(p + 0xB8);
                switch (p[0x28]) {
                    case 1: case 5: case 6: case 7: case 9: case 11: {
                        s32 t = btl_command_remaining_hit_kind_001F1BB8(p);
                        switch (t) {
                            case 4: i = btl_filter_status_commands_00203880(a, 1, p, 1, 0, 1, 1, 1);
                            case 3: p[0xA6]++;
                            if (i) {
                                if (btl_remove_chr_motion_by_handle_001EF0D0(a, 0, *(s32 *)(base + 0xC08)) && (*(s32 *)(base + 0x510) & 8)) btl_request_chr_motion_001EED48(a, 8, 2, 0, 0, 1, 1);
                                btl_command_queue_change_state_001F1A88(a, base + 0xC10, 3, 1, 1);
                                break;
                            }
                            default:
                            btl_apply_command_self_ko_001F3698(a, p);
                            btl_command_queue_remove_by_handle_001F1418(a, base + 0xC10, 1, *(s32 *)p, 0);
                            break;
                        }
                        break;
                    }
                    case 8: {
                        s32 t = btl_command_remaining_hit_kind_001F1BB8(p);
                        switch (t) {
                            case 4: i = btl_filter_status_commands_00203880(a, 1, p, 1, 0, 1, 1, 1);
                            case 3: p[0xA6]++;
                            if (i) {
                                btl_calc_command_results_001F8398(a, p, 0);
                                btl_request_partner_motion_001EEF00(a, -1, -1, 2);
                                break;
                            }
                            default:
                            btl_apply_command_self_ko_001F3698(a, p);
                            btl_command_queue_remove_by_handle_001F1418(a, base + 0xC10, 1, *(s32 *)p, 0);
                            break;
                        }
                        break;
                    }
                }
            }
            { s32 n = p[0x2B] - p[0x2A]; s32 z = 0; if (n > 0) i = n; else i = z; }
        }
        if (!t0) i += ((s32 (*)(s32, s32, s32, s32, s32, u8 *, s32))btl_process_target_pairs_001F9FF8)(a, m, mask, d, e, p, 0);
    }
    return i;
}

s32 btl_process_target_pairs_001F9FF8(s32 a, s32 m1, s32 m2, s32 d, s32 e, s32 g) {
    s32 i, n = 0, r;
    for (i = 0;
    i < 31;
    i++) { if ((m1 >> i) & 1) { r = btl_find_reaction_entry_00204090(a, i, d);
    if (r >= 0) { n++;
    if (!((m2 >> i) & 1)) { btl_apply_counter_entry_001FA0F0(a, i, (u8 *)((s32 (*)(s32, s32))btl_get_reaction_entry_00203F78)(i, r));
    btl_remove_reaction_entry_00203FD0(i, r);
    } } btl_spend_gil_by_max_level_001FF278(a, i, d, (u8 *)g);
    } } return n;
}

s32 btl_apply_counter_entry_001FA0F0(s32 a, s32 b, u8 *c) {
    s32 buf[0x20];
    u8 *pa = ((u8 *(*)(s32))btl_get_chr_001C5200)(a);
    u8 *pb = ((u8 *(*)(s32))btl_get_chr_001C5200)(b);
    s32 r;
    btl_build_result_from_entry_001FA280(pb, c, buf);
    buf[0x1D] = btl_boost_by_unit_byte_365_001FF4B0(pb, buf, buf[0x1D]);
    btl_judge_reaction_with_empty_totals_001FE788(a, pa, b, pb, c, buf);
    r = btl_apply_hit_result_001F8F20(a, pa, b, pb, buf, 0, *(u16 *)(c + 4), 2, 1, 0);
    btl_request_hit_reaction_001F8EA8(a, pa, b, pb, r, 0, buf[1]);
    return r;
}

void btl_apply_result_pair_001FA1E8(s32 a, s32 b, s32 c, u8 *d, s32 e) {
    u8 *p = ((u8 *(*)(s32))btl_get_chr_001C5200)(a);
    u8 *q = ((u8 *(*)(s32))btl_get_chr_001C5200)(b);
    btl_apply_hit_result_001F8F20(a, p, b, q, (s32 *)d, 0, c, 2, e, 0);
}

void btl_build_result_from_entry_001FA280(u8 *a0, u8 *a1, s32 *a2) {
    u32 v;
    s32 i;
    s32 *s;
    s32 *d;
    if (a2) { btl_init_result_001FAF90(a0, (u8 *)a2, 0, 0);
    v = *(u16 *)(a1 + 6);
    ((u8 *)a2)[0x13] = 2;
    a2[2] = v;
    a2[1] = v;
    ((u8 *)a2)[2] = v & 3;
    d = (s32 *)((u8 *)a2 + 0x74);
    s = (s32 *)(a1 + 8);
    for (i = 2;
    i >= 0;
    i--) *d++ = *s++;
    };
}

typedef struct { u8 pad0[0x15]; u8 x15; u8 pad16[0x14]; u8 x2A; u8 pad2B[0x25]; u8 cur[0x1F]; u8 max[0x10]; } S_001FA308;
s32 btl_advance_hit_counter_001FA308(s32 i, s32 a, s32 c) {
    S_001FA308 *p = (S_001FA308 *)a;
    s32 n;
    if (c != 0) n = 1;
    else n = p->max[i] - p->cur[i];
    p->x15 = 0;
    p->cur[i] += n;
    p->x2A += n;
    return n;
}

typedef struct { u8 pad0[0x31]; u8 flag[0x1F]; } T_001FA360;

s32 btl_resolve_single_hit_001FA360(s32 a0, u8 *a1, s32 a2, u8 *a3, s32 a4, s32 a5, u8 *a6, u8 *a7, s32 a8, s32 a9, s32 a10) {
    s32 r = 0;
    switch (((T_001FA360 *)a6)->flag[a2]) {
        case 0:
            switch (a9) {
                case 0: case 9:
                    if (btl_check_hit_reachability_001F8B50(a0, a2, (s32)a6, a9)) {
                        r = btl_advance_hit_counter_001FA308(a2, (s32)a6, 1);
                        btl_request_hit_reaction_001F8EA8(a0, a1, a2, a3, btl_calc_and_apply_hit_001F8D40(a0, (s32)a1, a2, (s32)a3, a4, a5, a6, a7, a9, r), a10, *(s32 *)(a7 + 4));
                    } else {
                        r = btl_advance_hit_counter_001FA308(a2, (s32)a6, 0);
                    }
                    break;
                case 3: case 4: case 5: case 6: case 7: case 8:
                    if (btl_check_hit_reachability_001F8B50(a0, a2, (s32)a6, a9)) {
                        if (a8 != 0 || a0 != a2) {
                            btl_request_hit_reaction_001F8EA8(a0, a1, a2, a3, btl_calc_and_apply_hit_001F8D40(a0, (s32)a1, a2, (s32)a3, a4, a5, a6, a7, a9, 0), a10, *(s32 *)(a7 + 4));
                        }
                    } else {
                        r = btl_advance_hit_counter_001FA308(a2, (s32)a6, 0);
                    }
                    break;
            }
            break;
        case 1:
            switch (a9) {
                case 1:
                    btl_try_counter_interception_00203A80(a0, a2, (s32)a6, a10);
                    break;
                case 0:
                    r = btl_resolve_forced_hit_001FA5C8(a0, (s32)a1, a2, (s32)a3, a4, a5, a6, a7, 1, 1);
                    break;
            }
            break;
        case 2:
            if (a9 == 0) r = btl_resolve_forced_hit_001FA5C8(a0, (s32)a1, a2, (s32)a3, a4, a5, a6, a7, 5, 2);
            break;
    }
    return r;
}

s32 btl_resolve_forced_hit_001FA5C8(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, u8 *a6, u8 *a7, s32 a8, s32 a9) {
    s32 r;
    r = btl_advance_hit_counter_001FA308(a2, (s32)a6, 0);
    btl_init_result_001FAF90((u8 *)a3, a7, 0, 0);
    a7[1] = a9;
    ((s32 (*)(s32, s32, s32, s32, u8 *, u8 *, s32, s32, s32, s32))btl_apply_hit_result_001F8F20)(a0, a1, a2, a3, a7, a6, a4, a6[0xE], 1, r);
    if (a6[0x25]) { ((void (*)(s32, s32, s32, s32, s32, s32, u8 *, s32, s32))btl_apply_hit_side_effects_001F9778)(a0, a1, a2, a3, a4, a5, a6, a8, 1);
    } return r;
}

s32 btl_get_chr_incapacity_flags_001FA6E0(s32 id, s32 f) {
    s32 r = 0;
    u8 *p = btl_get_chr_link_001C5360(id & 0xFF, 0);
    if (f != 0 || p[0xC1F] == 0) {
        s32 v = *(s32 *)(p + 0x1EC);
        r = v & 2;
        if (((u32)v >> 2) & 1) r |= 4;
        if (*(s8 *)(p + 0x1F6)) r |= 1;
    }
    return r;
}
__asm__(".balign 8");

extern s8 D_0036C43C;


void btl_push_job_reaction_command_001FA758(s32 a) {
    s32 i = a;
    i &= 0xFF;
    if (((u8 *(*)(s32))btl_get_chr_001C5200)(i)[0x413] != 2) {
        i = (u8)i;
        D_0036C43C = 1;
        ((void (*)(s32))ky_return_normal_job_002F2EF8)(i);
        ((void (*)(s32, s32, s32, s32))btl_push_internal_command_001F2108)(i, ((s32 (*)(s32))save_get_player_job_001D1CD8)(i), 1 << i, 1);
    }
}

typedef struct {
    u8 pad0[0xE];
    u8 xE;
    u8 xF;
    u8 pad10[0x94];
    u16 xA4;
    u8 padA6[0x12];
    s32 xB8;
    u8 padBC[0x10];
} Cmd_001FA7D0;

s32 btl_check_auto_counter_001FA7D0(u8 a, u8 b, u8 *c, s32 d) {
    u8 *chr;
    s32 flag = 0;
    s32 ret = 0xFF;
    u8 *st;
    u32 kind;

    chr = btl_get_chr_001C5200(a);
    st = chr + 0x110;
    kind = *(u32 *)(c + 0x1C) & 3;
    if (((*(u32 *)(c + 0x10) >> 2) & 3) == 0) {
        if (kind == 1) {
            if (((*(u16 *)(st + 0x2F8) >> 2) & 1) || ((*(u16 *)(st + 0x2F8) >> 3) & 1)) flag = 1;
        }
        if (kind == 2 && d) {
            if ((*(u16 *)(st + 0x2F8) >> 4) & 1) flag = 1;
        }
    }
    if (flag) {
        if (btl_is_chr_coverable_001D3E38(a, b, 0, 0)) {
            u8 t = chr[0x137B];
            if (t == 1) {
                if (!btl_count_type2_commands_001F2060(a, -1)) {
                    Cmd_001FA7D0 cmd;
                    ret = *(u16 *)(chr + 0x40E);
                    mem_clear_001D5968((s32)&cmd, sizeof(Cmd_001FA7D0));
                    cmd.xE = 2;
                    cmd.xF = 0;
                    cmd.xA4 = ret;
                    cmd.xB8 = t << b;
                    btl_command_queue_push_001F11C8(a, chr + 0xC10, (s32)&cmd);
                }
            }
        }
    }
    return ret;
}

s32 return_zero_001FA930(void) {
    return 0;
}

s32 return_zero_001FA938(void) {
    return 0;
}

typedef struct {
    u8 pad0[0x2B];
    u8 total;
    u8 pad2C[5];
    u8 flag[0x1F];
    u8 pad50[0x1F];
    u8 cnt[0x1F];
    u8 pad8E[0x16];
    u16 xA4;
    u8 padA6[0x12];
    s32 xB8;
    s32 xBC;
    s32 xC0;
    s32 xC4;
} Func1FA940Node;

typedef struct {
    u8 pad0[0x14];
    u32 lo : 7;
    u8 hi : 1;
} Func1FA940Info;

s32 btl_redirect_command_targets_001FA940(s32 arg0, u8 *q) {
    Func1FA940Node *p = (Func1FA940Node *)q;
    u8 a = arg0;
    s32 f;
    s32 m;
    s32 all = 0;
    s32 hit = 0;
    u8 *g = btl_get_chr_001C5200(a);
    while (p) {
        s32 v[4];
        Func1FA940Info *c;
        s32 done;
        s32 to;
        s32 k;
        s32 i;
        s32 n;
        s32 h;
        s32 w;
        f = 0;
        c = (Func1FA940Info *)btl_get_data_by_id_001CE088(p->xA4, 0);
        if (!((*(u16 *)(g + 0x40A) >> 10) & 1)) f = c->hi;
        m = p->xB8;
        done = 0;
        to = 0;
        k = btl_is_enemy_id_001CDB20(a);
        for (i = 0; i < 0x1F; i++) {
            if (((u32)m >> i) & 1) {
                u8 *e;
                v[0] = i;
                e = ((u8 *(*)(s32))btl_get_chr_001C5200)(i);
                if (f && *(s8 *)(e + 0x1F2)) {
                    done |= 1 << i;
                    if (k != btl_is_enemy_id_001CDB20(i)) {
                        v[0] = a;
                    } else {
                        btl_select_targets_by_stat_001F7A60(a, btl_filter_target_mask_001D5640(btl_get_target_mask_001C95E0(a, !k ? -0xF : -0xE, 0, 1), (s32)c), 0, 0, 6, 0, 1, v, 1);
                    }
                    if (v[0] != 0xFF) p->cnt[v[0]] += p->cnt[i];
                    p->cnt[i] = 0;
                    p->flag[i] = 1;
                }
                if (v[0] != 0xFF) to |= 1 << v[0];
            }
        }
        h = hit | done;
        w = all | to;
        n = 0;
        for (i = 0; i < 0x1F; i++) {
            if (((u32)to >> i) & 1) n += p->cnt[i];
        }
        hit = h;
        all = w;
        p->xC0 = done;
        p->xC4 = done;
        p->xB8 = to;
        p->total = n;
        p = (Func1FA940Node *)btl_get_next_chained_command_001F2580(a, (u8 *)p);
    }
    *(s32 *)(g + 0x1528) = all;
    if (hit) D_0036C468 = 1;
    return hit;
}

s32 btl_decide_battle_opening_001FABC8(void) {
    s32 a;
    s32 b;
    s32 c;
    s32 i;
    u8 *d = D_0036A8D0;
    s32 st = *(s8 *)(d + 0x1B80);

    if (st == 0) {
        s32 r;
        s32 s;
        btl_get_target_group_stat_001DA8F0(0, 0x11B, -0xE, &a);
        btl_get_target_group_stat_001DA8F0(0, 0xF, -0xE, &b);
        btl_get_target_group_stat_001DA8F0(0, 0xF, -0xF, &c);
        if (a) b = b * (a + 3) / 2;
        b++;
        c++;
        r = (u8)rand_stream_next_001BCDA0(1);
        r += b * 100 / c / 5;
        s = (u8)rand_stream_next_001BCDA0(1) + c * 100 / b / 5;
        if (r >= 0xFF) {
            st = 1;
        } else if (a == 0) {
            st = (s < 0xFF) ? 0 : 2;
        }
    }
    switch (st) {
    case 1:
        btlwin_notify_message_3000_0022B290(0x3C);
        for (i = 0; i < 0xF; i++) btl_set_chr_random_wait_001F7628(i, 0);
        for (; i < 0x1F; i++) btl_set_chr_random_wait_001F7628(i, 1);
        break;
    case 2:
        btlwin_notify_message_3001_0022B2E8(0x3C);
        for (i = 0; i < 0xF; i++) btl_set_chr_random_wait_001F7628(i, 1);
        for (; i < 0x1F; i++) btl_set_chr_random_wait_001F7628(i, 0);
        break;
    }
    {
        u8 *e = D_0036A8D0;
        *(s8 *)(e + 0x1B80) = st;
    }
    return st;
}
