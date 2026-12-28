
s32 snd_is_bank_loaded_002922F0(u8 *p) {
    u8 *q = *(u8 **)(p + 8);
    s32 i;
    if ((u32)q <= 0x100000) return 0;
    for (i = 0;
    i < 0x20;
    i++) { if (D_00566940[i * 2] == *(s32 *)(q + 8)) return 1;
    } return 0;
}

s32 return_zero_00292340(void) {
    return 0;
}

typedef struct {
    s32 handle;
    s32 mask;
} Ent_00292348;

s32 snd_load_bank_00292348(u8 *a, s32 mask) {
    s32 i;

    if (!snd_is_bank_loaded_002922F0(a)) {
        u8 *p = *(u8 **)(a + 8);
        Ent_00292348 *e = (Ent_00292348 *)D_00566940;
        i = 0;
        do {
            if (e->handle == 0) {
                e->handle = *(s32 *)(p + 8);
                e->mask |= mask;
                tk_snd_send_se_sequence_flag0_00319B80((s32)p, *(s32 *)(p + 0xC));
                break;
            }
            i++;
            e++;
        } while (i < 0x20);
    }
    {
        s32 q = *(s32 *)(a + 0xC);
        if (q <= 0) return 0;
        tk_snd_standby_battle_wave_00319D88(q, tk_snd_calc_header_data_size_0031A088((s32 *)q));
        return 1;
    }
}

void snd_load_banks_in_set_00292400(u8 *p, s32 v) {
    s32 n = *(u16 *)(p + 0x4C);
    s32 i;
    for (i = 0; i < n; i++) { s32 *e = oef_get_data_002BCFF8((s32)p, 6, i);
    if (e) snd_load_bank_00292348((u8 *)e, v);
    };
}

typedef struct { u8 type; u8 pad[7]; s32 x8; } S_292478;
extern S_292478 *D_00566C94;
void snd_set_wave_slot_00292478(s32 aa, s32 b, s32 c) {
 S_292478 *a = (S_292478 *)aa;
 s32 x;
 if (a == 0 || (x = a->x8, a->type != 2)) return;
 D_00588633 = 1; if (b == 0) { ((s32 (*)(s32, s32))tk_snd_standby_battle_stream_003191E8)(x, 0); D_00566C90[0] = (u8 *)a; } else { ((s32 (*)(s32, s32))tk_snd_standby_battle_stream_003191E8)(0, x); D_00566C94 = a; }
}
__asm__(".balign 8");

typedef struct {
    s32 handle;
    s32 mask;
} Ent2924E8;

typedef struct {
    s32 val[32];
    s32 mask[32];
    u16 start;
    u16 count;
} Ring2924E8;

extern char D_00486738[];
extern char D_00486760[];
extern char D_00486780[];

void op_oef2_sep_free_all(s32 a) {
    s32 freed = 0;
    s32 n;
    s32 i;
    Ent2924E8 *e;
    Ring2924E8 *r;

    scePrintf(D_00486738, a);
    snd_transfer_block_type_wave_00292A50();
    e = (Ent2924E8 *)D_00566940;
    for (i = 31; i >= 0; i--, e++) {
        if (e->mask & a) {
            if (!(e->mask &= ~a)) {
                s32 h = e->handle;
                freed++;
                tk_snd_stop_se_003199A8(h);
                tk_snd_stop_se_group_00319A48(h);
                e->handle = 0;
            }
        }
    }
    r = (Ring2924E8 *)D_00566B80;
    n = 0;
    for (i = 0; i < r->count; i++) {
        s32 k = (r->start + i) % 32;
        if (r->mask[k] & a) {
            if (!(r->mask[k] &= ~a)) {
                if (r->val[k] != 0) {
                    r->val[k] = 0;
                    n++;
                }
            }
        }
    }
    if (freed != 0) {
        scePrintf(D_00486760, freed);
    }
    if (n != 0) {
        scePrintf(D_00486780, n);
    }
}

s32 snd_get_bank_id_00292670(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 8);
    if ((u32)p <= 0x100000) return -1;
    return *(s32 *)(p + 8);
}

s32 snd_get_halfword2_of_ptr_0c_00292698(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0xC);
    if ((u32)p <= 0x100000) return -1;
    return *(s16 *)(p + 2);
}

typedef struct { u8 *p[0x20]; s32 v[0x20]; u16 head; u16 n; } S_2926C0;
s32 snd_queue_push_002926C0(u8 *p, s32 arg) {
    S_2926C0 *s = (S_2926C0 *)D_00566B80;
    s32 i;
    s32 n = s->n;
    if ((u32)n < 0x20) {
        if (p[0] == 1) goto ok;
    }
fail:
    return -1;
ok:
    if (*(s32 *)(p + 8) == 0) goto fail;
    i = (s->head + n) & 0x1F;
    s->n = n + 1;
    s->p[i] = p;
    s->v[i] = arg;
}

typedef struct { u8 pad[0x108]; s32 a[2]; } S_292720;
s32 snd_set_type2_slot_00292720(u8 *p, s32 i) {
    if (*p != 2) {
    fail:
        return -1;
    }
    if (((S_292720 *)D_00566B80)->a[i & 1] != 0) goto fail;
    ((S_292720 *)D_00566B80)->a[i & 1] = (s32)p;
    return 0;
}

typedef struct { u8 pad[0x4C]; u16 count; } Obj_00292768;

s32 snd_queue_push_range_00292768();
s32 snd_queue_push_002926C0();

s32 snd_queue_push_range_00292768(Obj_00292768 *obj, s32 first, s32 last, s32 arg) {
    u16 start = first;
    u16 final = last;
    u16 end;
    s32 i;

    if (obj->count == 0) {
        return 0;
    }
    end = final + 1;
    if (end >= obj->count) end = obj->count;
    for (i = start; i < end; i++) {
        u8 *p = (u8 *)oef_get_data_002BCFF8((s32)obj, 6, i);
        if (p != 0 && p[0] == 1) {
            snd_queue_push_002926C0(p, arg);
        }
    }
}

s32 snd_transfer_status_00292830(s32 a) {
    u8 *p = D_00566B80;
    s32 r = 0;
    if (*(u32 *)(p + 0x108)) { if (*(u32 *)(p + 0x108) != 0xFFFFFFFF) return 0x2000;
    if (tk_snd_check_transfer_busy_0031A7D0(0)) return 0x1000;
    *(s32 *)(p + 0x108) = 0;
    } if (*(s32 *)(p + 0x10C)) { if (*(u32 *)(p + 0x10C) != 0xFFFFFFFF) return 0x2001;
    if (tk_snd_check_transfer_busy_0031A7D0(0)) return 0x1001;
    *(s32 *)(p + 0x10C) = 0;
    } if (*(u16 *)(p + 0x102)) r = *(u16 *)(p + 0x102);
    return r;
}

s32 return_zero_002928D0(void) {
    return 0;
}

void snd_transfer_wait_002928D8(s32 a) {
    while (snd_transfer_status_00292830(a)) snd_queue_process_00292918();
}

typedef struct {
    s32 cmd[32];
    s32 arg[32];
    u16 head;
    u16 count;
    s8 state;
    u8 p105[3];
    u32 x108;
    u32 x10C;
} Q_00292918;

void snd_set_wave_slot_00292478(s32 a, s32 b, s32 c);

void snd_queue_process_00292918(void) {
    Q_00292918 *q = (Q_00292918 *)D_00566B80;
    s32 i;
    if (q->count) {
        if (q->state == 2) {
            if (tk_snd_sync_status_00319AC0(0)) return;
            q->state = 3;
            tk_snd_set_standby_wave_00319BC0();
            return;
        }
        if (q->state == 3) {
            if (tk_snd_sync_status_wrapper_00319B00(0)) return;
        next:
            q->head++;
            q->state = 0;
            q->count--;
            if (q->count == 0) goto done;
        }
        i = q->head % 32;
        if (q->cmd[i]) {
            if (!((s32 (*)(s32, s32))snd_load_bank_00292348)(q->cmd[i], q->arg[i])) q->state = 3;
            else q->state = 2;
            return;
        }
        goto next;
    }
done:
    if (q->x108) {
        if (q->x108 != 0xFFFFFFFF) {
            snd_set_wave_slot_00292478(q->x108, 0, 0);
            q->x108 = 0xFFFFFFFF;
        }
    } else if (q->x10C) {
        if (q->x10C != 0xFFFFFFFF) {
            snd_set_wave_slot_00292478(q->x10C, 1, 0);
            q->x10C = 0xFFFFFFFF;
        }
    }
}

void snd_transfer_block_type_wave_00292A50(void) {
    u8 *d = D_00566B80;
    if (*(u16 *)(d + 0x102) && *(s8 *)(d + 0x104)) { if (*(s8 *)(d + 0x104) == 2) { scePrintf(D_004867A0);
    snd_sync_commands_002534E0(1);
    tk_snd_set_standby_wave_00319BC0();
    snd_sync_commands_002534E0(1);
    } if (*(s8 *)(d + 0x104) == 3) { scePrintf(D_004867C8);
    snd_sync_commands_002534E0(1);
    } (*(u16 *)(d + 0x100))++;
    d[0x104] = 0;
    (*(u16 *)(d + 0x102))--;
    };
}

s32 snd_calc_pan_volume_00292B08(s32 a, s32 b, s32 *out) {
    struct { f32 v[4]; f32 w[4]; u8 pad[0x20]; } s;
    f32 *p;
    u8 *g = D_00566B40;
    f32 f;
    f32 d;
    s32 i;
    p = s.v;
    mat_apply_vec_002BDFB8((s32)p, D_004051C0, a);
    __asm__ volatile ("sq $0, 0x10(%0)" : : "r" (p));
    f = vec3_distance_002BF010((u8 *)s.v, (u8 *)s.w) * *(f32 *)(g + 0x24) + *(f32 *)(g + 0x20);
    if (*(f32 *)(g + 8) < f) f = *(f32 *)(g + 8);
    if (f < *(f32 *)(g + 0xC)) f = *(f32 *)(g + 0xC);
    i = (s32)f;
    i = i * b / 256;
    if (i >= 0x80) i = 0x7F;
    *out = i;
    d = math_distance_angle_2d_002BEDC0(NULL, 0.0f, 0.0f, s.v[0], s.v[2]);
    if (1024.0f < d && d < 3072.0f) {
        if (d < 2048.0f) {
            f = (2048.0f - d) * *(f32 *)(g + 0x2C);
        } else {
            f = -((d - 2048.0f) * *(f32 *)(g + 0x2C));
        }
    } else if (d < 1024.0f) {
        f = d * *(f32 *)(g + 0x2C);
    } else {
        f = -((4096.0f - d) * *(f32 *)(g + 0x2C));
    }
    f += 64.0f;
    if (f < *(f32 *)(g + 0x1C)) f = *(f32 *)(g + 0x1C);
    if (*(f32 *)(g + 0x18) < f) f = *(f32 *)(g + 0x18);
    return (s32)f;
}

s32 snd_play_voice_at_position_00292CC8(u8 *a0, s32 a1, s32 a2) {
    s32 buf[2];
    s32 v;
    s32 n;
    s32 r;
    if (a1) v = snd_calc_pan_volume_00292B08(a1, a2, buf);
    else { v = 0x40;
    buf[0] = (a2 * 127) / 256;
    } if (a0[0] == 1) { r = snd_get_bank_id_00292670(a0);
    if (r >= 0) tk_snd_play_se_vol_pan_00319558(r, v, buf[0]);
    return 1;
    } else if (a0[0] == 2) { D_00588633 = 1;
    n = 0;
    tk_snd_voice_stop_b_003194B0();
    if (D_00566C90[0] == a0) { tk_snd_start_stream_voice_00319240(0, v, buf[0]);
    n = 1;
    } if (D_00566C90[1] == a0) { tk_snd_start_stream_voice_00319240(1, v, buf[0]);
    n++;
    } if (n == 0) scePrintf(D_004867F0, a0);
    return 1;
    } return 0;
}

s32 snd_change_playing_position_00292DE8(u8 *a, s32 b, s32 c) {
    s32 buf[4];
    s32 r;
    s32 h;
    if (b) r = snd_calc_pan_volume_00292B08(b, c, buf);
    else { r = 0x40;
    buf[0] = c * 127 / 256;
    } if (a[0] == 1) { h = snd_get_bank_id_00292670(a);
    if (h >= 0) { if (!tk_snd_get_se_status_0031A970(h)) return 0;
    tk_snd_set_se_pan_00319680(h, r);
    tk_snd_set_se_volume_003195C0(h, buf[0]);
    return 1;
    } } if (a[0] == 2) { tk_snd_set_voice_volume_0031A6C0(buf[0]);
    tk_snd_set_voice_pan_0031A730(r);
    return 1;
    } return 0;
}

s32 snd_play_voice_pan_00292ED0(u8 *a0, s32 a1, s32 a2) {
    s32 v;
    s32 r;
    s32 n;
    v = a2 * 127 / 256;
    if (a0[0] == 1) { r = snd_get_bank_id_00292670(a0);
    if (r >= 0) { tk_snd_play_se_vol_pan_00319558(r, a1, v);
    } return 1;
    } if (a0[0] == 2) { D_00588633 = 1;
    n = 0;
    tk_snd_voice_stop_b_003194B0();
    if (D_00566C90[0] == a0) { tk_snd_start_stream_voice_00319240(0, a1, v);
    n = 1;
    } if (D_00566C90[1] == a0) { tk_snd_start_stream_voice_00319240(1, a1, v);
    n++;
    } if (n == 0) { scePrintf(D_004867F0, a0);
    } return 1;
    } return 0;
}

void snd_stop_voice_00292FD8(u8 *p) {
    if (p[0] == 1) tk_snd_stop_se_003199A8(snd_get_bank_id_00292670(p));
}

void snd_voice_send_cmd_2E_00293010(u8 *p, s32 b) {
    if (p[0] == 1) tk_snd_fade_se_volume_00319738(snd_get_bank_id_00292670(p), b, 0);
}

s32 snd_get_stream_used_flag_00293060(void) {
    return D_00588633;
}

/* match */


typedef struct {
    u128 q[4];
} M00293070;

typedef s32 (*Cmd00293070)(u8 *, s32);
s32 ef_task_check_visible_00294270();

extern u8 D_00405200[];
extern u8 D_00486810[], D_00486820[], D_00486828[], D_00486830[];
extern s32 D_00588644;
extern void (*jtbl_00383050[])(u8 *, u8 *);
extern Cmd00293070 D_00382C50[];

static inline void CopyM_00293070(void *d, void *s) {
    __asm__ volatile(
        "lq $2, 0x0(%1)\n\t"
        "lq $3, 0x10(%1)\n\t"
        "lq $4, 0x20(%1)\n\t"
        "lq $5, 0x30(%1)\n\t"
        "sq $2, 0x0(%0)\n\t"
        "sq $3, 0x10(%0)\n\t"
        "sq $4, 0x20(%0)\n\t"
        "sq $5, 0x30(%0)"
        : : "r"(d), "r"(s) : "$2", "$3", "$4", "$5", "memory");
}

static inline void CopyB_00293070(void *d, void *s) {
    __asm__ volatile(
        "lq $2, 0x0(%1)\n\t"
        "lq $3, 0x10(%1)\n\t"
        "lq $4, 0x20(%1)\n\t"
        "lq $5, 0x30(%1)\n\t"
        "sq $2, 0x0(%0)\n\t"
        "sq $3, 0x10(%0)\n\t"
        "sq $4, 0x20(%0)\n\t"
        "sq $5, 0x30(%0)\n\t"
        "lq $2, 0x40(%1)\n\t"
        "lq $3, 0x50(%1)\n\t"
        "lq $4, 0x60(%1)\n\t"
        "lq $5, 0x70(%1)\n\t"
        "sq $2, 0x40(%0)\n\t"
        "sq $3, 0x50(%0)\n\t"
        "sq $4, 0x60(%0)\n\t"
        "sq $5, 0x70(%0)\n\t"
        "lq $2, 0x80(%1)\n\t"
        "lq $3, 0x90(%1)\n\t"
        "lq $4, 0xA0(%1)\n\t"
        "lq $5, 0xB0(%1)\n\t"
        "sq $2, 0x80(%0)\n\t"
        "sq $3, 0x90(%0)\n\t"
        "sq $4, 0xA0(%0)\n\t"
        "sq $5, 0xB0(%0)\n\t"
        "lq $2, 0xC0(%1)\n\t"
        "lq $3, 0xD0(%1)\n\t"
        "lq $4, 0xE0(%1)\n\t"
        "lq $5, 0xF0(%1)\n\t"
        "sq $2, 0xC0(%0)\n\t"
        "sq $3, 0xD0(%0)\n\t"
        "sq $4, 0xE0(%0)\n\t"
        "sq $5, 0xF0(%0)"
        : : "r"(d), "r"(s) : "$2", "$3", "$4", "$5", "memory");
}

void ef_task_list_run_00293070(s32 a0, s32 a1) {
    u16 a = a0;
    u8 b = a1;
    u8 buf[0x800];
    u8 *st;
    u16 j;
    u8 *tbl;
    M00293070 *sm;

    if (((s32 (*)(void))return_zero_0021A6A8)()) {
        if (a == 0) {
            switch (b) {
            case 0:
                ((void (*)(s32, s32))dbg_set_print_position_00220608)(0xA, 0x88);
                ((void (*)(u8 *, u8 *))sprintf)(buf, D_00486810);
                break;
            case 1:
                ((void (*)(s32, s32))dbg_set_print_position_00220608)(0xA0, 0x88);
                ((void (*)(u8 *, u8 *))sprintf)(buf, D_00486820);
                break;
            case 2:
                ((void (*)(s32, s32))dbg_set_print_position_00220608)(0xB4, 0x88);
                ((void (*)(u8 *, u8 *))sprintf)(buf, D_00486828);
                break;
            }
        } else {
            switch (b) {
            case 0:
                ((void (*)(s32, s32))dbg_set_print_position_00220608)(0xA, 0x92);
                ((void (*)(u8 *, u8 *))sprintf)(buf, D_00486830);
                break;
            case 1:
                ((void (*)(s32, s32))dbg_set_print_position_00220608)(0xA0, 0x92);
                ((void (*)(u8 *, u8 *))sprintf)(buf, D_00486820);
                break;
            case 2:
                ((void (*)(s32, s32))dbg_set_print_position_00220608)(0xB4, 0x92);
                ((void (*)(u8 *, u8 *))sprintf)(buf, D_00486828);
                break;
            }
        }
        ((void (*)(u8 *))dbg_print_string_00220738)(buf);
    }
    st = (u8 *)((s32 (*)(s32))op_spr_alloc)(0x400);
    D_004559BC = (s32)st;
    tbl = ((u8 **)&D_004559C0)[a];
    CopyM_00293070(st + 0x280, D_004051C0);
    CopyM_00293070(st + 0x2C0, D_00405200);
    sm = (M00293070 *)(st + 0x300);
    CopyB_00293070(sm, tbl);
    __asm__ volatile("sq $0, 0x0(%0)" : : "r"(st + 0x210) : "memory");
    st[0x21C] = b;
    {
        s32 x = *(s32 *)(st + (b << 2) + 0x310);
        s32 y = D_00588644;
        *(s32 *)(st + 0x224) = x;
        *(s32 *)(st + 0x22C) = y;
    }
    if (((s32 (*)(void))btl_has_chr_memory_001BEAD8)()) st[0x21E] = 1;
    if (((s32 (*)(void))dng_is_active_002FEB30)()) st[0x211] = 1;
    if (!sys_get_frame_step_count_0011D4C8() || (D_005892A0[0] & D_005892A0[1])) {
        *(s16 *)(st + 0x212) = 1;
        *(s8 *)(st + 0x21F) = -1;
    } else {
        *(s16 *)(st + 0x212) = 0;
    }
top:
    {
        s32 n = (*(s16 **)(st + 0x224))[*(s16 *)(st + 0x218)];
        s32 *ent;
        s32 cmd;
        u8 flag;
        s32 i;
        if (n == -1) {
            if (*(s8 *)(st + 0x21D) != 0) goto end;
            *(s8 *)(st + 0x21D) = n;
            *(u16 *)(st + 0x218) = 0;
            goto top;
        }
        *(u16 *)(st + 0x214) = n;
        if (*(s32 *)(st + 0x22C)) {
            ((void (*)(u8 *, u8 *, s32))ef_task_check_visible_00294270)(st, tbl, *(s32 *)(st + 0x320) + (n << 8));
        }
        *(u16 *)(st + 0x216) = 0;
        ent = (s32 *)(*(s32 *)(st + 0x320) + (*(s16 *)(st + 0x214) << 8));
        flag = st[0x21D];
        *(s32 **)(st + 0x220) = ent;
        /* goto loop, not do/while: a real loop moves the flag != 0 block and aligns "next" */
        loop:
        {
            if (*(s8 *)(st + 0x21F) != 0 && flag == 0) goto move;
            j = *(u16 *)(st + 0x216);
            i = j;
            cmd = *(s32 *)((s32)ent + ((s16)j << 2));
            if (cmd != 0) {
                if (flag == 0) {
                    if (cmd <= 0) goto next;
                    if (*(s16 *)(st + 0x212) != 0) goto next;
                    goto run;
                } else {
                    if (cmd >= 0) goto next;
                    cmd &= 0x7FFFFFFF;
                    goto run;
                }
            }
        next:
            i++;
            *(u16 *)(st + 0x216) = i;
        if ((s16)i < 4) goto loop;
        }
        if (flag == 0) {
            u8 *p;
        move:
            p = (u8 *)ent + 0x30;
            {
            u8 *q = (u8 *)ent + 0xB2;
            __asm__ volatile(
                "lbu $3,0x0(%1)\n\t"
                "lui $2,0x3D80\n\t"
                "lqc2 $vf20,0x0(%0)\n\t"
                "lqc2 $vf21,0x10(%0)\n\t"
                "andi $3,$3,0x2\n\t"
                ".set noreorder\n\t"
                "bnez $3,1f\n\t"
                "qmtc2.ni $2,$vf26\n\t"
                "lhu $2,0x212(%2)\n\t"
                "bnez $2,1f\n\t"
                "lqc2 $vf22,0x20(%0)\n\t"
                "lqc2 $vf23,0x30(%0)\n\t"
                "lqc2 $vf24,0x40(%0)\n\t"
                "lqc2 $vf25,0x50(%0)\n\t"
                ".word 0x4BF8B5A8\n\t" /* vadd.xyzw $vf22, $vf22, $vf24 */
                ".word 0x4BF9BDE8\n\t" /* vadd.xyzw $vf23, $vf23, $vf25 */
                "sqc2 $vf22,0x20(%0)\n\t"
                "sqc2 $vf23,0x30(%0)\n\t"
                ".word 0x4BF4B528\n\t" /* vadd.xyzw $vf20, $vf22, $vf20 */
                ".word 0x4BF5BD68\n\t" /* vadd.xyzw $vf21, $vf23, $vf21 */
                "sqc2 $vf20,0x0(%0)\n\t"
                "sqc2 $vf21,0x10(%0)\n"
                "1:\n\t"
                ".set reorder"
                : : "r"(p), "r"(q), "r"(st) : "$2", "$3", "memory");
            }
            if (!(((u8 *)ent)[0xB2] & 4)) {
                __asm__ volatile(
                    ".word 0x4BFAAD58\n\t" /* vmulx.xyzw $vf21, $vf21, $vf26x */
                    "sqc2 $vf21, 0x60(%0)" : : "r"(p) : "memory");
                flag = ((u8 *)ent)[0xBA];
                if (flag) {
                    /* pins and empty barriers: only to reproduce the original table index copy in $2 and table address in $6 */
                    register void (**t)(u8 *, s32) asm("$6");
                    register s32 k asm("$2");
                    k = flag;
                    __asm__("" : "+r"(k));
                    t = (void (**)(u8 *, s32))jtbl_00383050;
                    __asm__("" : "+r"(t));
                    t[k](st, cmd);
                }
            }
        }
        (*(u16 *)(st + 0x218))++;
        goto top;
        run:
            {
                u8 *cnt = (u8 *)ent + 0x10;
                flag = cnt[(s16)j];
                if (flag != 0) {
                    cnt[(s16)j] = flag - 1;
                    flag = st[0x21D];
                } else {
                again:
                    {
                        s32 op = *(s16 *)cmd;
                        Cmd00293070 fn;
                        *(u16 *)(st + 0x21A) = op;
                        if (op & 0x100) {
                            Cmd00293070 *t = *(Cmd00293070 **)(*(u8 **)(tbl + 0x50) + 0x7C);
                            *(s32 *)(st + 0x228) = cmd;
                            cmd = t[op & 0xFF](st, cmd);
                        } else {
                            *(s32 *)(st + 0x228) = cmd;
                            cmd = D_00382C50[op & 0xFF](st, cmd);
                        }
                    }
                    if (st[0x210] == 0) goto again;
                    flag = st[0x210];
                    flag--;
                    cnt[*(s16 *)(st + 0x216)] += flag;
                    st[0x210] = 0;
                    if (cmd != 0 && *(s8 *)(st + 0x21D) != 0) cmd |= 0x80000000;
                    i = *(u16 *)(st + 0x216);
                    *(s32 *)((s32)ent + ((s16)i << 2)) = cmd;
                    flag = st[0x21D];
                }
                i = *(u16 *)(st + 0x216);
            }
            goto next;
    }
end:
    CopyB_00293070(tbl, sm);
    D_004559BC = 0;
    ((void (*)(s32))op_spr_free)(0x400);
}

extern void func_2080D00(s32);

typedef struct {
    s32 id;
    u8 *ptr;
    u8 pad8[0x18];
} Ent002936A8;

s16 *ef_op_end_free_task_002936A8(u8 *a, s16 *p) {
    u8 *q = *(u8 **)(a + 0x220);
    u8 *w;
    Ent002936A8 *e;
    if (*(s16 *)(a + 0x216) == 0) {
        e = &((Ent002936A8 *)D_00455A00)[*(u16 *)(q + 0x14)];
        *(u128 *)q = 0;
        if (e->ptr == q && (e->id & 0xF0000000) == 0x40000000) {
            a[0x210] = 0x78;
            return p;
        }
        w = a + 0x300;
        ef_task_free_00294828(w, *(s16 *)(a + 0x214));
        ef_task_list_remove_002949E0(w, *(s16 *)(a + 0x214));
        if (D_005892B0) func_2080D00(*(s16 *)(a + 0x214));
        (*(u16 *)(a + 0x218))--;
    }
    a[0x210] = 1;
    return 0;
}

extern u8 D_00486840[];
extern u8 D_00486878[];
extern u8 D_004868A0[];
extern u8 D_004868C8[];
extern u8 D_004868F8[];
extern u8 D_00486920[];
extern u8 D_00486948[];
s16 *ef_op_end_free_task_002936A8(u8 *a, s16 *p);

typedef struct {
    s32 id;
    u8 *ptr;
    u8 pad8[0x13];
    u8 b1B;
    u8 b1C;
    u8 b1D;
    u8 pad1E[2];
} Ent293778;

typedef struct {
    u8 pad0[0x14];
    u16 h14;
    u8 pad16[0x9C];
    u8 bB2;
    u8 padB3[0x4D];
} Rec293778;

typedef struct {
    u8 pad0[0x10];
    s16 *lists[4];
    Rec293778 *recs;
} Grp293778;

s16 *u_et_end(u8 *a, s16 *p) {
    u8 *q = *(u8 **)(a + 0x220);
    Ent293778 *e = &((Ent293778 *)D_00455A00)[*(u16 *)(q + 0x14)];
    s32 id = e->id;
    s32 i;
    if (q[0xB2] & 0x80) {
        scePrintf(D_00486840, id);
    } else if (id >= 0 && !e->b1D) {
        if (!(id & 0xF0000000)) {
            e->b1D = 1;
            scePrintf(D_00486878, id);
            btl_effect_event_end_001D6190(id);
        } else {
            switch ((u32)(id & 0xF0000000) >> 28) {
            case 2:
                scePrintf(D_004868A0, id);
                break;
            case 3:
                scePrintf(D_004868C8, id);
                break;
            case 4:
                scePrintf(D_004868F8, id);
                break;
            case 5:
                scePrintf(D_00486920, id);
                break;
            case 1:
                scePrintf(D_00486948, id, D_00459A00[e->b1B]);
                dng_effect_terminate_002FDA90(id & 0xFFFFFF);
                break;
            }
        }
    }
    if (*(s16 *)(a + 0x21A) & 0xF000) return p + 2;
    if (!(q[0xB2] & 0x80)) {
        if ((s32)q <= 0x1AFFFFF && *(u16 *)(q + 0x14)) {
            Grp293778 *g = (Grp293778 *)D_004559C0;
            for (i = 0; i < 3; i++) {
                s16 *l = g->lists[i];
                s32 n;
                while ((n = *l) >= 0) {
                    Rec293778 *m = &g->recs[n];
                    if (m->h14 == *(u16 *)(q + 0x14)) m->bB2 |= 0x80;
                    l++;
                }
            }
        }
        ef_status_free_0029A1A8(id);
    }
    return ef_op_end_free_task_002936A8(a, p);
}

s16 *ef_op_end_free_task_002936A8(u8 *a, s16 *p);
u8 *ef_task_find_by_id_00294A40(u8 *obj, u8 *cur, s32 n);

s16 *ef_op_wait_task_end_002939C8(u8 *a, s16 *p) {
    u8 *w = a + 0x300;
    u8 *g = *(u8 **)(a + 0x220);
    u8 *q = ef_task_find_by_id_00294A40(w, g, p[1]);
    if (q != *(u8 **)(w + 0x20)) goto check;
call:
    return ef_op_end_free_task_002936A8(a, p);
check:
    if (*(u16 *)(g + 0x14) != *(u16 *)(q + 0x14)) goto call;
    a[0x210] = 1;
    return p;
}

u8 *ef_op_set_wait_imm_00293A58(u8 *arg0, u8 *arg1) {
    arg0[0x210] = *(u16 *)(arg0 + 0x21A) >> 9;
    return arg1 + 2;
}

s16 *ef_op_set_wait_00293A70(u8 *a, s16 *p) {
    u8 *g = *(u8 **)(a + 0x220);
    u8 *q;
    switch (*(s16 *)(a + 0x21A) & 0xF000) {
    case 0:
        a[0x210] = rand_int_rand0_002BBB58(p[1]);
        p += 2;
        break;
    case 0x1000:
        a[0x210] = p[1] * ef_task_get_target_index_00294C80(g);
        p += 2;
        break;
    case 0x2000:
        a[0x210] = (s32)*(f32 *)(g + p[1]);
        p += 2;
        break;
    case 0x3000:
        if (ef_chr_find_index_00298328(p[1]) < 0) a[0x210] = 1;
        else p += 2;
        break;
    case 0x8000:
        q = ef_task_find_by_id_00294A40(a + 0x300, g, p[1]);
        if (q != *(u8 **)(a + 0x320) && *(u16 *)(g + 0x14) == *(u16 *)(q + 0x14)) a[0x210] = 1;
        else p += 2;
        break;
    case 0x9000:
        if (D_0058861B != 0) p += 1;
        else a[0x210] = 1;
        break;
    }
    return p;
}

extern void (*jtbl_00383050[])(u8 *, u8 *);
u8 *ef_op_float_move_00293BD0(u8 *a, u8 *p) {
    u8 *g;
    register u8 *o asm("$5"); /* pin only reproduces the original register choice */
    u16 f;
    s16 h;
    s32 v;
    s32 x;
    f32 t0, t1;
    f = *(u16 *)(a + 0x21A); g = *(u8 **)(a + 0x220); if (f & 0x400) { o = ef_task_find_by_id_00294A40(a + 0x300, g, *(s16 *)(p + 2)); p += 2; f = *(u16 *)(a + 0x21A); } else { o = g; }
    h = *(u16 *)(p + 2);
    v = *(s16 *)(p + 4);
    x = f & 0xF000;
    switch (x) {
    case 0:
        t1 = v; *(f32 *)(o + h) = t1;
        p += 6;
        break;
    case 0x1000:
        { x = (u8)(h >> 8); h &= 0xFF; *(f32 *)(o + h) = *(f32 *)(o + x); p += 4; }
        break;
    case 0x2000:
        { x = (u8)(h >> 8); h &= 0xFF; { t0 = *(f32 *)(o + x); t1 = *(f32 *)(o + h); *(f32 *)(o + h) = t0; *(f32 *)(o + x) = t1; } p += 4; }
        break;
    case 0x3000:
        { x = (u8)(h >> 8); h &= 0xFF; *(f32 *)(g + h) = *(f32 *)(o + x); p += 4; }
        break;
    case 0x4000:
        { x = (u8)(h >> 8); h &= 0xFF; *(f32 *)(o + x) = *(f32 *)(g + h); p += 4; }
        break;
    case 0x5000:
        { h &= 0xFF; *(f32 *)(o + h) = -*(f32 *)(g + h); p += 4; }
        break;
    }
    if (f & 0x200) {
        jtbl_00383050[o[0xBA]](a, p);
    }
    return p;
}

extern void (*jtbl_00383050[])(u8 *, u8 *);

u8 *ef_op_float_arith_00293D90(u8 *a, u8 *p) {
    u8 *src;
    u8 *dst;
    f32 x, y;
    f32 *d;
    s32 i, j;
    if (*(u16 *)(a + 0x21A) & 0x400) {
        src = ef_task_find_by_id_00294A40(a + 0x300, *(u8 **)(a + 0x220), *(s16 *)(p + 2));
        dst = (*(u16 *)(a + 0x21A) & 0xFF) == 0xA9 ? src : *(u8 **)(a + 0x220);
        p += 2;
    } else {
        dst = *(u8 **)(a + 0x220);
        src = dst;
    }
    if (*(u16 *)(a + 0x21A) & 0x800) {
        i = p[3];
        j = p[4];
        d = (f32 *)p[2];
        x = *(f32 *)(dst + i);
        y = *(f32 *)(src + j);
        d = (f32 *)(dst - -(s32)d);
    } else {
        y = *(s16 *)(p + 2);
        i = p[5];
        d = (f32 *)p[4];
        x = *(f32 *)(src + i);
        d = (f32 *)(dst - -(s32)d);
    }
    switch (*(u16 *)(a + 0x21A) & 0xF000) {
    case 0:
        *d = x + y;
        break;
    case 0x1000:
        *d = x - y;
        break;
    case 0x2000:
        *d = x * y;
        break;
    case 0x3000:
        if (y == 0.0f) *d = 0.0f;
        else *d = x / y;
        break;
    }
    p += 6;
    if (*(u16 *)(a + 0x21A) & 0x200) {
        jtbl_00383050[dst[0xBA]](a, p);
    }
    return p;
}

u8 *ef_op_float_branch_00293F00(u8 *a, u8 *p) {
    u8 *start = p;
    u8 *g;
    s32 off;
    f32 x, y;
    if (*(u16 *)(a + 0x21A) & 0x400) {
        s32 n = *(s16 *)(p + 4);
        p += 2;
        g = ef_task_find_by_id_00294A40(a + 0x300, *(u8 **)(a + 0x220), n);
    } else {
        g = *(u8 **)(a + 0x220);
    }
    if (*(u16 *)(a + 0x21A) & 0x800) {
        x = *(f32 *)(g + p[4]);
        y = *(f32 *)(g + p[5]);
        off = 6;
    } else {
        y = *(s16 *)(p + 6);
        x = *(f32 *)(g + *(u16 *)(p + 4));
        off = 8;
    }
    switch (*(u16 *)(a + 0x21A) & 0xF000) {
    case 0:
        if (x != y) break;
        goto next;
    case 0x1000:
        if (x == y) break;
        goto next;
    case 0x2000:
        if (x <= y) break;
        goto next;
    case 0x3000:
        if (x < y) break;
        goto next;
    case 0x4000:
        if (x >= y) break;
        goto next;
    case 0x5000:
        if (x > y) break;
        goto next;
    }
    if (*(u16 *)(a + 0x21A) & 0x200) {
        a[0x210] = 1;
        if (*(u16 *)(a + 0x21A) & 0x400) return p - 2;
        return p;
    }
    return start + *(s16 *)(start + 2);
next:
    return p + off;
}

typedef struct E_002940C0 { s32 w0; u8 pad4[4]; u8 b8; u8 pad9[0x17]; } E_002940C0;

u8 *ef_op_float_load_002940C0(u8 *a, u8 *p) {
    u8 *g = *(u8 **)(a + 0x220);
    s32 op = *(s16 *)(a + 0x21A) & 0xF000;
    E_002940C0 *e = &((E_002940C0 *)D_00455A00)[*(u16 *)(g + 0x14)];
    f32 v;
    s32 k = p[2];
    f32 *f = (f32 *)(g + k);
    switch (op) {
    case 0:
        k = e->b8;
        p += 4;
        *f = k;
        break;
    case 0x1000:
        v = *(s16 *)(p + 4);
        *f += rand_float_signed_002BBBA0(v * (1.0f / 256.0f));
        p += 6;
        break;
    case 0x2000:
        *f = ((s32 (*)(s32, s32, s32, s32, s32))btl_preview_damage_001CDCC8)(e->w0, g[0x18], 0, 0, 0);
        p += 4;
        break;
    case 0x3000: {
        s16 *t = (s16 *)(p + *(s16 *)(p + 4));
        s32 n = *t;
        s32 r = (s16)rand_int_rand0_002BBB58(n);
        s32 i;
        if (r >= n) r = (s16)(n - 1);
        i = r + 1;
        p += 6;
        t += i;
        i = *t;
        *f = i;
        break;
    }
    case 0x4000: {
        f32 lo = *(s16 *)(p + 4);
        f32 x = *f;
        v = *(s16 *)(p + 6);
        if (x < lo) x = lo;
        if (v < x) x = v;
        *f = x;
        p += 8;
        break;
    }
    }
    return p;
}

s32 ef_task_check_visible_00294270(u8 *o, u8 *b, u8 *c) {
    u8 *e;
    if (*(u32 *)(b + 8) > 0x1AFFFFF || *(u32 *)(e = D_00455A00 + *(u16 *)(c + 0x14) * 32) == 0xFFFFFFFF || D_00588644 == D_00459A00[e[0x18]]) {
        *(s16 *)(o + 0x212) = 0;
        o[0x21F] = 0;
    } else {
        *(s16 *)(o + 0x212) = 1;
        *(s8 *)(o + 0x21F) = -1;
    }
}

void ef_task_pool_clear_002942F0(u16 a, u16 n) {
    u8 *p = *(u8 **)(((u8 **)&D_004559C0)[a] + 0x20);
    s32 i;
    for (i = n; i != 0; i--) {
        *(u128 *)p = 0;
        p += 0x100;
    }
}

void ef_task_clear_00294340(u8 *p) {
    s32 i;
    __asm__ volatile("sq $0, 0x0(%0)\n\tsq $0, 0x10(%0)\n\tsq $0, 0x20(%0)\n\tsq $0, 0x30(%0)\n\tsq $0, 0x40(%0)\n\tsq $0, 0x50(%0)\n\tsq $0, 0x60(%0)\n\tsq $0, 0x70(%0)\n\tsq $0, 0x80(%0)\n\tsq $0, 0x90(%0)\n\tsq $0, 0xA0(%0)\n\tsq $0, 0xB0(%0)\n\tsq $0, 0xC0(%0)\n\tsq $0, 0xD0(%0)\n\tsq $0, 0xE0(%0)\n\tsq $0, 0xF0(%0)" : : "r"(p) : "memory");
    *(u32 *)(p + 0xC8) = 0x80808080;
}

void ef_task_copy_attrs_00294390(u8 *a, u8 *d, s32 s) {
    *(u128 *)(d + 0x30) = *(u128 *)((u8 *)s + 0x30);
    *(u16 *)(d + 0x1C) = (u32)(s - *(s32 *)(a + 0x20)) >> 8;
    *(u128 *)(d + 0x40) = *(u128 *)((u8 *)s + 0x40);
    *(u128 *)(d + 0x90) = *(u128 *)((u8 *)s + 0x90);
    d[0x1E] = ((u8 *)s)[0x1E];
    *(u16 *)(d + 0x14) = *(u16 *)((u8 *)s + 0x14);
    d[0x18] = ((u8 *)s)[0x18];
    d[0xBA] = ((u8 *)s)[0xBA];
    d[0xB3] = ((u8 *)s)[0xB3];
    d[0xB2] = ((u8 *)s)[0xB2] & 0x80;
}

void copy_1024_bytes_src_dst_002943F0(u128 *s, u128 *d) {
    s32 i;
    for (i = 0x3F; i >= 0; i--) *d++ = *s++;
}

void copy_1024_bytes_dst_src_00294420(u128 *d, u128 *s) {
    s32 i;
    for (i = 0x3F; i >= 0; i--) *d++ = *s++;
}

typedef struct {
    u8 pad0[0x1A];
    u16 id;
    u8 pad1C[0xE4];
} Rec294450;

typedef struct {
    u8 pad0[0x10];
    s16 *list0;
    s16 *list1;
    s16 *list2;
    u8 pad1C[4];
    Rec294450 *recs;
} Obj294450;

s32 ef_task_id_in_use_00294450(u8 *a0, s32 id) {
    Obj294450 *o = (Obj294450 *)a0;
    s16 *p;
    s32 i;

    for (p = o->list0; (i = *p) >= 0; p++) {
        if (((Rec294450 *)((s32)o->recs + (i << 8)))->id == id) {
            return -1;
        }
    }
    for (p = o->list1; (i = *p) >= 0; p++) {
        if (((Rec294450 *)((s32)o->recs + (i << 8)))->id == id) {
            return -1;
        }
    }
    for (p = o->list2; (i = *p) >= 0; p++) {
        if (((Rec294450 *)((s32)o->recs + (i << 8)))->id == id) {
            return -1;
        }
    }
    return 0;
}

s32 ef_task_alloc_serial_id_00294500(u8 *a0) {
    u16 id = *(u16 *)(a0 + 2);
    while (ef_task_id_in_use_00294450(a0, id)) { id = id + 1;
    if (id > 0xFEFF) id = 0x8000;
    } *(u16 *)(a0 + 2) = id + 1;
    if ((u16)(id + 1) > 0xFEFF) *(u16 *)(a0 + 2) = 0x8000;
    return id;
}

s32 ef_task_alloc_group_id_00294590(u8 *a, s32 n, s32 count, s32 update) {
    s32 step;
    s32 mask;
    s32 mult;
    u32 base;
    s32 i;
    s32 id;

    if (n < 0x10) {
        step = 1;
        mask = 0xFFF0;
        mult = 0x10;
    } else if (n < 0x100) {
        if (!*(u8 *)&D_00588639) {
            step = 0x10;
            mask = 0xFF00;
            mult = 0x10;
        } else {
            step = 0x10;
            mask = 0xFC00;
            mult = 0x40;
        }
    } else {
        step = 0x100;
        mask = 0xF000;
        mult = 0x10;
    }
    id = *(u16 *)(a + 2);
retry:
    base = (u16)(step * mult + id);
    base &= mask;
    if (base > 0xEFFF) base = 0x8000;
    id = base;
    for (i = 0; i < count; i++) {
        if (ef_task_id_in_use_00294450(a, id)) goto retry;
        id = (u16)(id + step);
    }
    if (update) {
        s32 v = step * mult + base;
        *(u16 *)(a + 2) = v;
        if ((u32)(u16)v > 0xEFFF) *(u16 *)(a + 2) = 0x8000;
    }
    return base;
}

typedef struct S_002946C8 {
    u8 pad0[0x10];
    s16 *x10[4];
    u8 *x20;
    u8 pad24[0x10];
    u16 x34;
    u16 x36;
    u16 x38;
} S_002946C8;

s32 ef_task_alloc_slot_002946C8(u8 *a, s32 b) {
    S_002946C8 *o = (S_002946C8 *)a;
    u16 n = o->x34 - 1;
    s16 *t = o->x10[b];
    s16 i;
    s16 j;

    for (i = 0; i < n; i++) {
        if (t[i] < 0) goto found;
    }
fail:
    return -1;
found:
    for (j = 0; j < n; j++) {
        if (*(s32 *)(o->x20 + (j << 8)) == 0) goto ok;
    }
    goto fail;
ok:
    t[i] = j;
    o->x38++;
    if (o->x36 < o->x38) o->x36 = o->x38;
    return j;
}

typedef struct S_00294798 {
    u8 pad0[0x10];
    s16 *x10[4];
    u8 *x20;
    u8 pad24[0x10];
    u16 x34;
    u16 x36;
    u16 x38;
} S_00294798;

s32 ef_task_list_add_00294798(u8 *a, s16 b, s32 c) {
    S_00294798 *o = (S_00294798 *)a;
    u16 n = o->x34 - 1;
    s16 *t = o->x10[c];
    s16 i;
    s16 v;
    s32 j;

    for (i = 0; i < n; i++) {
        v = t[i];
        if (v < 0) goto found;
    }
    return -1;
found:
    t[i] = b;
    o->x38++;
    if (o->x36 < o->x38) o->x36 = o->x38;
    return j;
}

void op_free(s32, s32);

void ef_task_free_00294828(u8 *a, s32 b) {
    u8 *p = D_004559BC ? (u8 *)(D_004559BC + 0x300) : a;
    s32 id = (s16)b;
    s32 k;
    s16 *l;
    u8 *e;
    l = *(s16 **)(p + 0x14);
    while ((k = *l) >= 0) {
        if (k == id) goto found;
        l++;
    }
    l = *(s16 **)(p + 0x10);
    while ((k = *l) >= 0) {
        if (k == id) goto found;
        l++;
    }
    l = *(s16 **)(p + 0x18);
    while ((k = *l) >= 0) {
        if (k == id) goto found;
        l++;
    }
    return;
found:
    while ((k = l[1]) >= 0) {
        *l = k;
        l++;
    }
    *l = -1;
    e = *(u8 **)(p + 0x20) + (id << 8);
    *(u128 *)e = 0;
    if (*(s32 *)(e + 0xBC)) {
        if (e[0xBB] != 3) {
            op_free(*(s32 *)(p + 0xA8), *(s32 *)(e + 0xBC));
            *(s32 *)(e + 0xBC) = 0;
        } else {
            (*(void (**)(u8 *))(*(u8 **)(p + 0x50) + 0x54))(e);
        }
        *(s32 *)(e + 0xBC) = 0;
    }
    *(u16 *)(p + 0x38) -= 1;
}

void ef_task_list_add_unique_00294978(u8 *o, s32 a) {
    s16 v = a;
    s32 n = (u16)(*(u16 *)(o + 0x34) - 1);
    s16 *t = *(s16 **)(o + 0x1C);
    s32 i;
    for (i = 0; i < n; i++) {
        if (t[i] < 0) goto store;
        if (t[i] == v) return;
    }
store:
    t[i] = v;
}

void ef_task_list_remove_002949E0(u8 *o, s32 n) {
    s16 *p = *(s16 **)(o + 0x1C);
    s16 v = n;
    s16 x;
    for (; (x = *p) >= 0; p++) {
        if (x == v) goto found;
    }
    return;
found:
    for (; (x = p[1]) >= 0; p++) *p = x;
    *p = -1;
}

typedef struct Ent294A40 { s32 w0; u8 *w4; u8 pad8[0x18]; } Ent294A40;

u8 *ef_task_find_by_id_00294A40(u8 *obj, u8 *cur, s32 n) {
    s32 id = (s16)n;
    u8 *e;
    s16 *list;
    s32 k;
    if (id >= 0) {
search:
        list = *(s16 **)(obj + 0x14);
        for (; (k = *list) >= 0; list++) {
            e = *(u8 **)(obj + 0x20) + (k << 8);
            if (*(u16 *)(e + 0x1A) == id && e[0x1E] == cur[0x1E]) return e;
        }
        list = *(s16 **)(obj + 0x10);
        for (; (k = *list) >= 0; list++) {
            e = *(u8 **)(obj + 0x20) + (k << 8);
            if (*(u16 *)(e + 0x1A) == id && e[0x1E] == cur[0x1E]) return e;
        }
        list = *(s16 **)(obj + 0x18);
        for (; (k = *list) >= 0; list++) {
            e = *(u8 **)(obj + 0x20) + (k << 8);
            if (*(u16 *)(e + 0x1A) == id && e[0x1E] == cur[0x1E]) return e;
        }
        return *(u8 **)(obj + 0x20);
    }
    if (id == -0x100) return cur;
    if (id == -1) {
        e = *(u8 **)(obj + 0x20) + (*(u16 *)(cur + 0x1C) << 8);
    } else {
        if (id < -0x3000) if (id >= -0x4FFF) {
            id = (s16)(id + (*(u16 *)(cur + 0x1A) + 0x4000));
            goto search;
        }
        if ((id & 0xFF00) == 0xFE00) {
            e = ((Ent294A40 *)D_00455A00)[*(u16 *)(cur + 0x14)].w4;
            id = (*(u16 *)(e + 0x1A) & 0x7FF0) | (id & 0xF);
            goto search;
        }
        e = cur;
        while (id < 0) {
            id = (s16)(id + 1);
            e = *(u8 **)(obj + 0x20) + (*(u16 *)(e + 0x1C) << 8);
        }
    }
    if (*(s32 *)e != 0) return e;
    return *(u8 **)(obj + 0x20);
}

u8 *ef_task_find_by_type_00294C08(u8 *a, u8 *b, u8 c, s32 d) {
    s16 *p; u8 *e; s32 i; s32 id;
    if (!a) {
        a = (u8 *)D_004559C0;
        d = 1;
        b = *(u8 **)(a + 0x20);
        goto start;
    }
    goto start;
found:
    return e;
start:
    p = *(s16 **)(a + 0x1C);
    id = b[0x1E];
    while ((i = *p) >= 0) {
        e = *(u8 **)(a + 0x20) + (i << 8);
        if (e[0xBB] == c) {
            if (d) goto found;
            if (e[0x1E] == id) goto found;
        }
        p++;
    }
    return 0;
}

typedef struct { u8 pad[8]; u8 n; u8 pad2[7]; u8 ids[16]; } E_00294C80;
s32 ef_task_get_target_index_00294C80(u8 *o) {
    E_00294C80 *e = &((E_00294C80 *)D_00455A00)[*(u16 *)(o + 0x14)];
    s32 k = *(u16 *)(o + 0x1A) & 7;
    s32 n = e->n;
    s32 i;
    if (k < n) return k;
    for (i = 0; i < n; i++) {
        if (e->ids[i] == o[0x18]) return (u8)i;
    }
    return 0;
}

typedef struct { u8 pad[0x40]; s32 a[8]; } S_294D00;
s32 ef_find_handle_slot8_00294D00(s32 a) {
    s32 i;
    if (a == 0) return -1;
    for (i = 0; i < 8; i++) {
        if (((S_294D00 *)&D_00588440)->a[i] == a) return i;
    }
    return -1;
}

typedef struct { u8 pad[0x60]; u8 f[0x10]; } S_00294D50;
s32 ef_get_texture_tbp_for_slot_00294D50(s32 a) {
    u8 b = ((S_00294D50 *)&D_00588440)->f[a];
    u8 m;
    s32 i;
    if (b == 0) return 0;
    m = 1;
    i = 0;
    do {
        if (b & m) break;
        m <<= 1;
        i++;
    } while (i < 4);
    return ((i << 6) + 0x2E00) & 0xFFC0;
}

typedef struct { u8 pad[0x60]; u8 f[0x10]; } S_00294DA8;
s32 ef_get_clut_cbp_for_slot_00294DA8(s32 a) {
    u8 b = ((S_00294DA8 *)&D_00588440)->f[a];
    u8 m;
    s32 i;
    if (b == 0) return 0;
    m = 1;
    i = 0;
    do {
        if (b & m) break;
        m <<= 1;
        i++;
    } while (i < 4);
    return ((i << 3) + 0x3FC0) & 0xFFF8;
}

typedef struct { u8 pad[0x10]; struct { s32 v; } e[0x4]; } T00294E00;
s32 ef_weapon_find_slot_00294E00(s32 a) {
    T00294E00 *s = (T00294E00 *)&D_00588440;
    s32 i;
    for (i = 0; i < 0x4; i++) if (s->e[i].v == a) return i;
    return -1;
}

s32 ef_weapon_find_slot_by_chr_00294E38(s32 x) {
    s32 i;
    for (i = 0;
    i < 4;
    i++) { if (D_0058844C[i] == x) return i;
    } return -1;
}

typedef struct { s32 x0; u8 pad4[8]; u8 k[4]; s32 v[4]; } S_294E70;
s32 ef_weapon_get_effect_00294E70(s32 a) {
    s32 i;
    for (i = 0; i < 4; i++) {
        if (((S_294E70 *)&D_00588440)->k[i] == a) return ((S_294E70 *)&D_00588440)->v[i];
    }
    return 0;
}

s32 ef_get_chr_dress_index_622_00294EB8(s32 a) {
    s32 v = ((s32 (*)())btl_get_chr_dress_id_622_001CE408)(a);
    s32 i;
    for (i = 0;
    i < 0x12;
    i++) { if (v == D_003830A8[i]) return i;
    } return 0;
}

s32 ef_get_chr_dress_index_620_00294F08(s32 a) {
    s32 v = ((s32 (*)())btl_get_chr_dress_id_620_001CE3E0)(a);
    s32 i;
    for (i = 0;
    i < 0x12;
    i++) { if (v == D_003830A8[i]) return i;
    } return 0;
}

s32 ef_get_dng_dress_index_00294F58(void) {
    s32 v = dng_get_weapon_info_00306C78(0);
    s32 i;
    for (i = 0;
    i < 0x12;
    i++) { if (v == D_003830A8[i]) return i;
    } return 0;
}

s32 ef_get_dng_weapon_mode_00294FA8(void) {
    switch (dng_get_weapon_info_00306C78(1)) { case 0: return 0;
    case 1: return 1;
    case 2: return 2;
    } return 0;
}

f32 ef_chr_height_scale_00295000(s32 i, s32 flag) {
    u8 buf[16];
    s32 p = D_00459A00[i];
    f32 a, b, m;
    if (!p) return 1.0f;
    if (flag) { a = ((f32 (*)(s32))btl_chr_get_scaled_height_001C7810)(i);
    b = btl_chr_get_radius_001C77C8(i);
    } else { a = chr_get_height_0011A628(p);
    b = chr_get_body_shadow_radius_0011A180((u8 *)p);
    } if (a < b) m = b;
    else m = a;
    return m / 18.0f;
}

f32 ef_chr_get_height_scale_002950C0(s32 a) {
    s32 i;
    s32 f;
    u8 *e;
    if (a == 0) return 1.0f;
    i = ef_chr_find_entry_00298080(a, 0, 0);
    if (i < 0) return 0.0f;
    e = D_00453BB0 + i * 32;
    f = btl_has_chr_memory_001BEAD8() != 0;
    return ef_chr_height_scale_00295000(*(u16 *)(e + 0xE), f);
}

f32 ef_chr_get_height_00295130(s32 a, s32 b) {
    f32 r;
    char pad[8];
    if (b) r = ((f32 (*)(s32))btl_chr_get_scaled_height_001C7810)(a);
    else r = chr_get_height_0011A628(D_00459A00[a]);
    return r;
}

f32 ef_chr_get_radius_00295170(s32 a, s32 b) {
    f32 r;
    if (b) r = btl_chr_get_radius_001C77C8(a);
    else r = chr_get_body_shadow_radius_0011A180(D_00459A00[a]);
    return r;
}

f32 ef_chr_get_size_b_scaled_002951B0(s32 i, s32 b) {
    f32 f;
    if (b) f = btl_chr_get_radius_001C77C8(i);
    else f = chr_get_body_shadow_radius_0011A180(D_00459A00[i]);
    return f / 6.0f;
}

f32 ef_chr_get_abs_value_00295208(s32 a) {
    f32 v;
    if (!a) return 1.0f;
    if (btl_has_chr_memory_001BEAD8()) { f32 t[4];
    s32 k = ef_chr_find_entry_00298080(a, 0, 0);
    if (k < 0) return 0.0f;
    btl_chr_get_scale_001C80E0(((S20_453BB0 *)D_00453BB0)[k].hE, t);
    v = t[1];
    } else v = ((f32 (*)(s32))chr_get_scale_y_001193B8)(a);
    if (v < 0.0f) v = -v;
    return v;
}

s32 ef_chr_check_btl_byte_10c_002952B8(s32 a, s32 b) {
    if (b && (btl_chr_get_byte_10c_001C6810(a) || return_zero_001BD7C0())) return 1;
    return 0;
}

void stub_002952F8(void) {
}

void stub_00295300(void) {
}

typedef struct { u32 id; u8 pad4[0x17]; u8 b1B; u8 pad1C[2]; u8 b1E; u8 pad1F; } Ent_00295308;

void ef_release_group_of_task_00295308(s32 a) {
    s32 k = ef_status_find_index_0029A170(a);
    Ent_00295308 *e;
    s32 i;
    u32 none;
    u32 mask;
    u32 type;
    if (k < 0) return;
    k = ((Ent_00295308 *)D_00455A00)[k].b1B;
    e = (Ent_00295308 *)D_00455A00;
    none = 0xFFFFFFFF;
    do {
        mask = 0xF0000000;
        type = 0x10000000;
    } while (0);
    /* The nested do-while(0) levels weight i for register allocation. */
    do { do { do { i = 0x1FF; } while (0); } while (0); } while (0);
    /* goto loop: a for/while loop turns the last call into jal instead of j. */
next:
    do {
        if (e->id == none) goto skip;
        if ((e->id & mask) != type) goto skip;
        do {
            if (e->b1B != k) goto skip;
        } while (0);
    } while (0);
    if (!(e->b1E & 0x80)) goto skip;
    op_et_prayeff_send_read_through(e->id);
    return;
skip:
    i--;
    e++;
    if (i >= 0) goto next;
}

extern u8 D_004869B8[];
extern u8 D_004869D8[];
extern u8 D_004869F0[];
extern u8 D_00486A08[];
extern u8 D_00486A28[];
extern u8 D_00486A40[];
extern u8 D_00486A58[];
extern u8 D_00486A78[];
extern u8 D_00486AA0[];
extern u8 D_00486B08[];
extern u8 D_00486B20[];
extern u8 D_00486B38[];
extern u8 D_00486B58[];
extern u8 D_00486B70[];
extern u8 D_00486B88[];
extern u8 D_00486BA8[];
extern u8 D_00486BC8[];
extern u8 D_00486BE8[];
extern u8 D_00486C00[];
extern u8 D_00486C18[];
extern u8 D_00486C30[];
extern u8 D_00486C90[];
extern u8 D_00486CA8[];
extern u8 D_00486CC0[];
extern u8 D_00486CE0[];
extern u8 D_00486D00[];
extern u8 D_00486D20[];
extern u8 D_00486D38[];

void ef_debug_print_vp_code_002953A0(u8 *a, s32 b) {
    u8 *g = D_2008D88;
    u16 v;
    s32 n, m;
    s16 t;

    if (D_005892B0 == 0 || *(s8 *)(g + 0xA) == 0 || *(s8 *)(a + 0x211) != 0) return;
    v = *(u16 *)b;
    m = v & 0xE00;
    n = v & 0x1FF;
    t = v & 0xF000;
    switch (n) {
    case 0x5F:
        switch (t) {
        case 0x1000:
            ((s32 (*)(void *, ...))scePrintf)(D_004869B8);
            return;
        case 0x2000:
            ((s32 (*)(void *, ...))scePrintf)(D_004869D8);
            return;
        case 0x3000:
            ((s32 (*)(void *, ...))scePrintf)(D_004869F0);
            return;
        case 0x5000:
            ((s32 (*)(void *, ...))scePrintf)(D_00486A08);
            return;
        }
    case 0x48:
        switch (t) {
        case 0x3000:
            ((s32 (*)(void *, ...))scePrintf)(D_00486A28);
            return;
        case 0x4000:
            ((s32 (*)(void *, ...))scePrintf)(D_00486A40);
            return;
        case 0x5000:
            ((s32 (*)(void *, ...))scePrintf)(D_00486A58);
            return;
        case 0x6000:
            ((s32 (*)(void *, ...))scePrintf)(D_00486A78);
            return;
        case 0x7000:
            ((s32 (*)(void *, ...))scePrintf)(D_00486AA0);
            return;
        }
    case 0x72:
        switch (t) {
        case 0x3000:
            ((s32 (*)(void *, ...))scePrintf)(D_00486B08);
            return;
        case 0x4000:
            ((s32 (*)(void *, ...))scePrintf)(D_00486B20);
            return;
        case 0x6000:
            ((s32 (*)(void *, ...))scePrintf)(D_00486B38);
            return;
        }
    case 0x8C:
        switch (t) {
        case 0:
            ((s32 (*)(void *, ...))scePrintf)(D_00486B58);
            return;
        case 0x4000:
            ((s32 (*)(void *, ...))scePrintf)(D_00486B70);
            return;
        case 0x6000:
            ((s32 (*)(void *, ...))scePrintf)(D_00486B88);
            return;
        }
    case 0x8E:
        switch (t) {
        case 0:
            ((s32 (*)(void *, ...))scePrintf)(D_00486BA8);
            return;
        case 0x1000:
            ((s32 (*)(void *, ...))scePrintf)(D_00486BC8);
            return;
        }
    case 0xA1:
        switch (t) {
        case 0x1000:
        case 0x2000:
            ((s32 (*)(void *, ...))scePrintf)(D_00486BE8);
            return;
        case 0x3000:
            ((s32 (*)(void *, ...))scePrintf)(D_00486C00);
            return;
        case 0x4000:
            ((s32 (*)(void *, ...))scePrintf)(D_00486C18);
            return;
        }
    case 0x1E:
        if (m == 0x200) {
            ((s32 (*)(void *, ...))scePrintf)(D_00486C30);
            return;
        }
    case 0x97:
    case 0x22:
        ((s32 (*)(void *, ...))scePrintf)(D_00486C90);
        return;
    case 0x35:
        ((s32 (*)(void *, ...))scePrintf)(D_00486CA8);
        return;
    case 0x4F:
        switch (t) {
        case 0:
            ((s32 (*)(void *, ...))scePrintf)(D_00486CC0);
            return;
        case 0x1000:
            ((s32 (*)(void *, ...))scePrintf)(D_00486CE0);
            return;
        }
    case 0xDC:
        switch (t) {
        case 0x1000:
            ((s32 (*)(void *, ...))scePrintf)(D_00486D00);
            return;
        }
    case 0x41:
        switch (t) {
        case 0x1000:
            ((s32 (*)(void *, ...))scePrintf)(D_00486D20);
            return;
        case 0x2000:
            ((s32 (*)(void *, ...))scePrintf)(D_00486D38);
            return;
        }
    }
}

extern s32 D_005892D4;
extern s32 D_00588634;
void ef_task_pool_clear_002942F0(u16, u16);

typedef struct { s32 w0; u8 pad4[0x10]; u16 h14; u8 pad16[2]; u8 b18; u8 pad19; u16 h1A; u8 pad1C[2]; u8 b1E; } Ent_00295878;
typedef struct { u16 h0; u16 h2; u8 pad4[4]; s32 w8; u8 padC[4]; s16 *l0; u128 *l1; u128 *l2; u128 *l3; Ent_00295878 *ent; u8 *self; u8 pad28[0xC]; u16 h34; u16 h36; u16 h38; u8 pad3A[6]; u128 q40; } Obj_00295878;
typedef struct { s32 w0; Ent_00295878 *w4; u8 pad8[8]; u8 b10; u8 pad11[7]; u8 b18; u8 pad19[7]; } Tbl_00295878;

u8 *ef_system_init_00295878(u16 id, s32 b, s32 c, Obj_00295878 *obj, u16 n, s32 unused, s32 x) {
    s32 i;
    /* The pinned registers, the dead `w`/`cnt` copy and the unused loop-asm operand only
       reproduce the original register choice and scheduling (last resort). */
    register s32 size __asm__("$7");
    u128 *p;
    register u128 *p0 __asm__("$8");
    u128 *p1;
    u128 *p2;
    register u128 *p3 __asm__("$3");
    u16 cnt;
    s32 j;
    register u128 *q __asm__("$7");
    register u128 ones __asm__("$10");
    Ent_00295878 *e;
    Tbl_00295878 *t;
    s32 r;
    u16 w;
    u8 v;

    ((Obj_00295878 **)&D_004559C0)[id] = obj;
    if (x >= 0) D_005892D4 = x;
    if (dng_is_active_002FEB30()) x += dng_get_ef_id_base_select_002FD8B8() ? 0x1C000000 : 0x18000000;
    if (id == 1) D_00588634 = x;
    p = (u128 *)obj;
    p0 = (u128 *)((u8 *)obj + 0x100);
    size = n * 2;
    w = n >> 3;
    for (i = 0xF; i >= 0; i--) *p++ = 0;
    cnt = w;
    p1 = (u128 *)((s16 *)p0 + n);
    p2 = (u128 *)((s16 *)p1 + n);
    p3 = (u128 *)((s16 *)p2 + n);
    cnt = n >> 3;
    obj->l0 = (s16 *)p0;
    obj->l1 = p1;
    obj->l2 = p2;
    obj->ent = (Ent_00295878 *)((s16 *)p3 + n);
    obj->l3 = p3;
    ones = -1;
    j = 0;
    if (cnt) {
        q = p0;
        do {
            __asm__ volatile("sq %4, 0(%0)\n\tsq %4, 0(%1)\n\tsq %4, 0(%2)\n\tsq %4, 0(%3)\n\taddi %0, %0, 0x10\n\taddi %1, %1, 0x10\n\taddi %2, %2, 0x10\n\taddi %3, %3, 0x10" : "=r"(q), "=r"(p1), "=r"(p2), "=r"(p3) : "r"(ones), "0"(q), "1"(p1), "2"(p2), "3"(p3), "r"(j));
            j++;
        } while (j < cnt);
    }
    obj->h38 = 1;
    obj->w8 = b;
    obj->self = (u8 *)obj;
    obj->h0 = id;
    obj->h34 = n;
    obj->h36 = 1;
    obj->h2 = 0x8000;
    obj->q40 = 0x3F8000003F8000003F8000003F800000;
    r = ef_oef2_table_find_00299CD8((u8 *)obj, c, 1);
    *obj->l0 = 0;
    ((void (*)(s32, s32))ef_task_pool_clear_002942F0)(id, n);
    e = obj->ent;
    ((s32 (*)(u8 *))ef_task_clear_00294340)((u8 *)e);
    e->w0 = obj->w8;
    D_0045B280 = (u8 *)e;
    e->h1A = 0;
    e->b1E = r;
    i = opus_get_eff_status_index(x, (u8)r, 1);
    e->h14 = i;
    t = (Tbl_00295878 *)D_00455A00 + i;
    t->w4 = e;
    v = t->b10;
    if (v == 0xFF) v = t->b18;
    e->b18 = v;
    return (u8 *)obj;
}

// ef_unit_start_00295AB8: MATCH (text and jump tables). include/functions.h needs: u32 ef_unit_start_00295AB8(); (test with TRYC_INC=./inc2)

extern s16 D_00589450[];
extern s16 D_00589850[];
extern u8 D_00486D60[];
extern u8 D_00486D98[];
extern u8 D_00486DD0[];
extern u8 D_00486E08[];
extern u8 D_00486E40[];
extern u8 D_00486E78[];
extern u8 D_00486EB0[];
extern u8 D_00486EE8[];
extern u8 D_00486F20[];
extern u8 D_00486F58[];
extern u8 D_00486F90[];
extern u8 D_00486FC8[];
extern u8 D_00487000[];
s32 ef_get_data_category_00299DB0(s32);

u32 ef_unit_start_00295AB8(s32 a, s32 b, s32 c, s32 d) {
    u8 *g = (u8 *)D_004559C0;
    s32 r;
    s32 n;
    u8 *e;
    s32 *x;
    u8 *t;
    u8 v;
    s32 i;
    s32 k;
    u8 *p;

    r = ef_oef2_table_find_00299CD8(g, a, 1);
    if (r == 0xFF) return 0xFFFFFFFF;
    e = *(u8 **)(g + 0x20) + (ef_task_alloc_slot_002946C8(g, 0) << 8);
    ef_task_clear_00294340(e);
    D_0045B280 = e;
    e[0x1E] = r;
    x = oef_get_data_002BCFF8(((struct { u8 pad[0x60]; s32 h[1]; } *)g)->h[r], 1, b);
    *(u8 **)e = (u8 *)x + x[c] + c * 4;
    i = opus_get_eff_status_index(d, r, 1);
    *(u16 *)(e + 0x14) = i;
    t = D_00455A00 + i * 32;
    *(u8 **)(t + 4) = e;
    n = ((u32)d >> 28) & 7;
    if (n) {
        switch (n) {
        case 1:
        case 2:
            break;
        case 4:
            e[0xB3] = 5;
            break;
        case 5:
            e[0xB3] = 9;
            break;
        case 3:
        case 6:
        case 7:
            e[0xB3] = 1;
            break;
        }
    } else {
        n = (d & 0xFF00) >> 8;
        switch (n) {
        case 2:
        case 3:
        case 6:
        case 9:
        case 10:
        case 12:
        case 13:
        case 14:
        case 15:
        case 16:
            e[0xB3] = 1;
            break;
        }
    }
    e[0xB3] |= 2;
    v = t[0x10];
    if (v == 0xFF) v = t[0x18];
    e[0x18] = v;
    if (d < 0) {
        n = (s16)ef_task_alloc_serial_id_00294500(g);
    } else {
        for (n = (s16)((c << 8) + 0x10); ; n = (s16)(n + 0x10)) {
            for (i = 0; (k = D_00589450[i]) >= 0; i++) {
                p = *(u8 **)(g + 0x20) + (k << 8);
                if (*(u16 *)(p + 0x1A) == n && p[0x1E] == r) goto next;
            }
            do {
                for (i = 0; (k = D_00589850[i]) >= 0; i++) {
                    p = *(u8 **)(g + 0x20) + (k << 8);
                    if (*(u16 *)(p + 0x1A) == n && p[0x1E] == r) goto next;
                }
            } while (0);
            break;
        next:;
        }
    }
    *(u16 *)(e + 0x1A) = n;
    if (!(d & 0xF0000000)) {
        n = ef_get_data_category_00299DB0(a);
        switch (((u32)n >> 16) & 0xF) {
        case 1:
            scePrintf(D_00486D60, a, c, d);
            break;
        case 2:
            scePrintf(D_00486D98, a, c, d);
            break;
        case 3:
            scePrintf(D_00486DD0, n & 0xF, a, c, d);
            break;
        case 4:
            scePrintf(D_00486E08, n & 0xF, a, c, d);
            break;
        case 5:
            scePrintf(D_00486E40, a, c, d);
            break;
        }
    } else {
        switch ((u32)(d & 0xF0000000) >> 28) {
        case 2:
            scePrintf(D_00486E78, a, c, d);
            break;
        case 3:
            scePrintf(D_00486EB0, a, c, d);
            break;
        case 4:
            scePrintf(D_00486EE8, a, c, d);
            break;
        case 5:
            scePrintf(D_00486F20, a, c, d);
            break;
        case 6:
            scePrintf(D_00486F58, a, c, d);
            break;
        case 7:
            scePrintf(D_00486F90, a, c, d);
            break;
        case 1:
            scePrintf(D_00486FC8, a, c, d);
            break;
        default:
            scePrintf(D_00487000, a, c, d);
            break;
        }
    }
    return (r << 16) | *(u16 *)(e + 0x1A);
}

typedef struct S_00295ED0 {
    u8 pad0[0x20];
    s32 *x20;
    u8 pad24[4];
    s32 x28;
    s32 x2C;
    u8 pad30[8];
    u16 x38;
    u8 pad3A[0x1E];
    s32 x58;
    u8 pad5C[0x4C];
    s32 xA8;
} S_00295ED0;

extern u8 D_003830F0;
extern u8 D_00383100[];
extern u8 D_00383100_b[] __asm__("D_00383100");
extern s32 D_00404BE8;
s32 op_heap_init_00291B70(s32, s32);

void ef_reset_all_00295ED0(void) {
    S_00295ED0 *s;
    D_003830F0 = 1;
    s = (S_00295ED0 *)D_00589350;
    ef_status_table_init_0029A210();
    s = ((S_00295ED0 *(*)(s32, u8 *, u8 *, u8 *, s32, s32, s32))ef_system_init_00295878)(0, D_00383100, D_00383100_b, (u8 *)s, 0x200, 0, -1);
    s->xA8 = op_heap_init_00291B70(D_00404BE8, 0x60000);
    s->x58 = 0;
    s->x2C = s->x28 = D_003543C8;
    D_003830F0 = 0;
    ef_task_free_00294828((u8 *)s, 0);
    s->x38 = 0;
    *s->x20 = 0;
}

s32 ef_unit_start_at_offset_00295F80(s32 arg0) {
    s32 r = ((u32 (*)(s32))ef_unit_start_00295AB8)(arg0 + 0x10);
    return r;
}

void ef_unit_free_by_oef2_00295FA0(u8 *a, s32 b) {
    s32 r;
    s16 *l;
    s32 k;
    u8 *e;
    s32 i;
    r = ef_oef2_table_find_00299CD8(a, b, 0);
    if (r != 0xFF) { scePrintf(D_004870E0, b);
    for (i = 0x1FF, e = D_00455A00; i >= 0; i--, e += 0x20) if (e[0x1C] == r) ef_status_free_0029A1A8(*(s32 *)e);
    ef_oef2_table_clear_00299D50(a, b);
    l = *(s16 **)(a + 0x10);
    while ((k = *l) >= 0) { if (*(u8 *)(*(u8 **)(a + 0x20) + (k << 8) + 0x1E) == r) { ef_task_free_00294828(a, k);
    l--;
    ef_task_list_remove_002949E0(a, k);
    } l++;
    } l = *(s16 **)(a + 0x14);
    while ((k = *l) >= 0) { if (*(u8 *)(*(u8 **)(a + 0x20) + (k << 8) + 0x1E) == r) { ef_task_free_00294828(a, k);
    l--;
    ef_task_list_remove_002949E0(a, k);
    } l++;
    } l = *(s16 **)(a + 0x18);
    while ((k = *l) >= 0) { if (*(u8 *)(*(u8 **)(a + 0x20) + (k << 8) + 0x1E) == r) { ef_task_free_00294828(a, k);
    l--;
    ef_task_list_remove_002949E0(a, k);
    } l++;
    } };
}

void ef_free_by_oef2_00296148(s32 arg0) {
    ef_unit_free_by_oef2_00295FA0(D_004559C0, arg0);
}

void ef_unit_free_by_record_00296158(u8 *a, s32 b) {
    s32 r;
    s16 *l;
    s32 k;
    r = opus_get_eff_status_index(b, 0, 0);
    if (r >= 0) { ef_status_free_0029A1A8(b);
    l = *(s16 **)(a + 0x10);
    while ((k = *l) >= 0) { if (*(u16 *)(*(u8 **)(a + 0x20) + (k << 8) + 0x14) == r) { ef_task_free_00294828(a, k);
    l--;
    ef_task_list_remove_002949E0(a, k);
    } l++;
    } l = *(s16 **)(a + 0x14);
    while ((k = *l) >= 0) { if (*(u16 *)(*(u8 **)(a + 0x20) + (k << 8) + 0x14) == r) { ef_task_free_00294828(a, k);
    l--;
    ef_task_list_remove_002949E0(a, k);
    } l++;
    } l = *(s16 **)(a + 0x18);
    while ((k = *l) >= 0) { if (*(u16 *)(*(u8 **)(a + 0x20) + (k << 8) + 0x14) == r) { ef_task_free_00294828(a, k);
    l--;
    ef_task_list_remove_002949E0(a, k);
    } l++;
    } };
}

void ef_free_record_002962C0(s32 arg0) {
    ef_unit_free_by_record_00296158(D_004559C0, arg0);
}

extern u8 D_00487108[];
extern u8 D_00487140[];

typedef struct { u8 pad0[0x60]; s32 x60[256]; } G_002962D0;

void ef_battle_unit_free_by_chrhd_002962D0(s32 a) {
    u8 *e;
    s32 i;
    G_002962D0 *g;
    scePrintf(D_00487108, a);
    g = (G_002962D0 *)D_004559C0;
    e = D_00455A00;
    for (i = 0; i < 0x200; i++, e += 0x20) {
        if (*(u32 *)e != 0xFFFFFFFF && g->x60[e[0x1C]] == D_00588440 && D_00459A00[e[0x18]] == a) {
            scePrintf(D_00487140, *(u32 *)e);
            ef_unit_free_by_record_00296158((u8 *)g, *(s32 *)e);
        }
    }
}

extern u8 D_00453BB0[];
typedef struct { u8 pad[0xE]; u16 xE; u8 pad2[0x10]; } E453_63D0;
s32 ef_chr_set_hide_bits_002963D0(s32 a, s32 set) {
    u8 *q;
    u8 *p;
    s32 v;
    s32 i = ef_chr_find_entry_00298080(a, 0, 0);
    if (i < 0) return 0;
    { s32 x = ((E453_63D0 *)D_00453BB0)[i].xE; q = D_00459EB0 + x; if (*q) p = q; else p = D_00459DC0 + x; }
    v = ~*(s8 *)p & 0x4;
    if (set) *p |= 0xE; else *p &= 0xF1;
    return v;
}

s32 ef_chr_clear_hide_bits_00296470(s32 arg0) {
    s32 r = ef_chr_set_hide_bits_002963D0(arg0, 0);
    return r;
}

s32 ef_chr_set_hide_bits_on_00296490(s32 arg0) {
    s32 r = ef_chr_set_hide_bits_002963D0(arg0, 1);
    return r;
}

void chr_tex_create_stone_00121910(s32);
extern u8 D_00383158[];
extern u8 D_0041FC50[];
extern s16 D_00405AD8[];

void ef_texture_colors_invert_002964B0(s32 id) {
    u8 *g = D_00588610;
    s32 n;
    s32 i;
    s32 c;
    s32 j;
    s32 *d;
    u8 *p;
    u8 *e;
    s32 q;
    u8 *tbl;
    u8 *bs;
    if (*(s32 *)(g + 0x34)) return;
    *(s32 *)(g + 0x34) = id;
    chr_tex_create_stone_00121910(id);
    n = chr_tex_get_stone_record_count_00121A80((void *)id);
    d = (s32 *)D_00383158;
    for (i = 0; i < n; i++) {
        c = chr_tex_get_stone_color_count_00121A88(id, i);
        p = (u8 *)chr_tex_get_stone_src_pointer_00121AE0((u8 *)id, i);
        for (j = 0; j < c; j++) {
            s32 k = -0x10;
            *d++ = *(s32 *)p;
            p[0] = k - p[0];
            p[1] = k - p[1];
            p[2] = k - p[2];
            p += 4;
        }
    }
    bs = D_00453BB0;
    tbl = D_0041FC50;
    chr_tex_dispose_stone_00121768(id);
    e = D_00453BB0 + ef_chr_find_entry_00298080(id, 0, 0) * 32;
    q = ef_weapon_get_effect_00294E70(*(u16 *)(e + 0xE));
    if (!*(s32 *)(e + 8)) return;
    for (i = 0; i < 7; i++) {
        if (D_00405AD8[i]) {
            s32 w = *(u16 *)oef_get_data_002BCFF8((s32)tbl, 2, i) & 0x3FFF;
            u16 *h = (u16 *)oef_get_data_002BCFF8((s32)tbl, 3, i);
            u16 v = w;
            oef_replace_texture_base_002BD288(*(u8 **)(e + 8), v, *h, v, (u16)D_00405AD8[i]);
            if (q) oef_replace_texture_base_002BD288((u8 *)q, v, *h, v, (u16)D_00405AD8[i]);
        }
    }
}

void chr_tex_create_stone_00121910(s32);
extern u8 D_00383158[];
extern u8 D_0041FC50[];
extern s16 D_00405AD8[];

void ef_texture_colors_restore_002966A8(void) {
    u8 *g = D_00588610;
    s32 id = *(s32 *)(g + 0x34);
    s32 n;
    s32 i;
    s32 c;
    s32 j;
    s32 *d;
    s32 *p;
    u8 *e;
    s32 q;
    u8 *tbl;
    u8 *bs;
    if (!id) return;
    *(s32 *)(g + 0x34) = 0;
    chr_tex_create_stone_00121910(id);
    n = chr_tex_get_stone_record_count_00121A80((void *)id);
    d = (s32 *)D_00383158;
    for (i = 0; i < n; i++) {
        c = chr_tex_get_stone_color_count_00121A88(id, i);
        p = (s32 *)chr_tex_get_stone_src_pointer_00121AE0((u8 *)id, i);
        for (j = 0; j < c; j++) {
            *p++ = *d++;
        }
    }
    bs = D_00453BB0;
    tbl = D_0041FC50;
    chr_tex_dispose_stone_00121768(id);
    e = D_00453BB0 + ef_chr_find_entry_00298080(id, 0, 0) * 32;
    q = ef_weapon_get_effect_00294E70(*(u16 *)(e + 0xE));
    if (!*(s32 *)(e + 8)) return;
    for (i = 0; i < 7; i++) {
        if (D_00405AD8[i]) {
            s32 w = *(u16 *)oef_get_data_002BCFF8((s32)tbl, 2, i) & 0x3FFF;
            u16 *h = (u16 *)oef_get_data_002BCFF8((s32)tbl, 3, i);
            u16 v = w;
            oef_replace_texture_base_002BD288(*(u8 **)(e + 8), v, (u16)D_00405AD8[i], v, *h);
            if (q) oef_replace_texture_base_002BD288((u8 *)q, v, (u16)D_00405AD8[i], v, *h);
        }
    }
}

void ef_data_load_and_start_00296880(s32 a) {
    oef_set_from_header_002BCFD8((void *)a);
    ef_unit_start_00295AB8(a, 0, 0, -1);
}

void ef_thunk_data_load_and_start_002968B8(s32 arg0) {
    ef_data_load_and_start_00296880(arg0);
}

void ef_thunk_free_by_oef2_002968C0(s32 arg0) {
    ef_free_by_oef2_00296148(arg0);
}

void ef_start_common_data_002968C8(s32 arg0) {
    u8 *q = D_2008D88;
    if (D_005892B0 && (*(u16 *)(q + 0x40) & 0x20)) arg0 = *(s32 *)(q + 0x98);
    D_00588448 = arg0;
    ef_data_load_and_start_00296880(arg0);
}

void ef_free_common_data_00296900(void) {
    s32 *p = &D_00588440;
    if (p[2]) { ef_free_by_oef2_00296148(p[2]);
    p[2] = 0;
    };
}

extern u8 D_2008D88[];
void ef_start_battle_data_00296940(s32 a) {
    u8 *g = D_2008D88;
    ef_free_battle_data_002969B8();
    if (D_005892B0 != 0 && (*(u16 *)(g + 0x40) & 1)) a = *(s32 *)(g + 0x80);
    D_00588440 = a;
    ef_data_load_and_start_00296880(a);
    ((u8 *)&D_00588440)[0x7E] = 0;
    ((u8 *)&D_00588440)[0x7F] = 0;
    ((u8 *)&D_00588440)[0x78] = 0;
}

void ef_free_battle_data_002969B8(void) {
    s32 v = D_00588440;
    s32 n;
    s32 m;
    if (v) { n = ef_oef2_table_find_00299CD8((u8 *)D_004559C0, v, 0);
    if (n >= 0) { m = 0x10000;
    if (n > 0) { do { m <<= 1;
    n--;
    } while (n);
    } op_oef2_sep_free_all(m);
    } ef_free_by_oef2_00296148(v);
    D_00588440 = 0;
    };
}

extern u8 D_00487158[];
extern u8 D_00487198[];
extern u8 D_004871D8[];
extern u8 D_00487218[];
s32 ef_add_shared_data_00296E10(u32);

typedef struct { s32 w0; s32 w4; s32 w8; u8 padC[2]; u16 hE; u8 pad10[0x10]; } E_00296A40;

void op_et_monster_init(s32 a, s32 b) {
    s32 r;
    s32 i;
    E_00296A40 *e;
    u16 ids[0xF0];
    r = ef_chr_find_entry_00298080(a, 0, 0);
    if (r >= 0) {
        e = &((E_00296A40 *)D_00453BB0)[r];
        scePrintf(D_00487158, e->w4, a);
        return;
    }
    r = ef_chr_find_entry_00298080(a, b, 1);
    if (r < 0) return;
    for (i = 0; i < 0xF0; i++) ids[i] = ((E_00296A40 *)D_00453BB0)[i].hE;
    for (i = 0; i < 0xF0; i++) {
        if (ids[i] == 0xFFFF) goto found;
    }
    return;
found:
    e = &((E_00296A40 *)D_00453BB0)[r];
    chr_set_field_414_0011B0C8((u8 *)e->w0, 1);
    i = ef_add_shared_data_00296E10(e->w8);
    switch (i) {
    case 1:
        scePrintf(D_00487198, e->w4, a, e->w8);
        break;
    case -1:
        scePrintf(D_004871D8, e->w4, a);
        break;
    case 0:
        scePrintf(D_00487218, e->w4, a);
        break;
    }
}

void op_et_monster_free(s32 a) {
    s32 id;
    u8 *e;
    s32 k, n, i, v;
    u8 *p;
    u8 *q;
    s32 *pp;
    id = ef_chr_find_entry_00298080(a, 0, 0);
    if (id < 0) {
        if (D_005892B0 == 0) {
            scePrintf(D_00487260);
            exit(1);
        }
        scePrintf(D_00487290);
        return;
    }
    e = D_00453BB0 + id * 32;
    scePrintf(D_004872B8, *(s32 *)(e + 4), *(s32 *)e);
    ef_bind_effect_off_00298F28(*(s32 *)e);
    ef_bind_effect2_off_00299498(*(s32 *)e);
    ef_chr_abnormal_status_off_0029A9C8(*(s32 *)e);
    ef_battle_unit_free_by_chrhd_002962D0(*(s32 *)e);
    ef_model_copy_cue_remove_002AB360(a);
    if (ef_chr_count_same_key_00298360(*(s32 *)e) >= 2) {
        scePrintf(D_004872E8);
    } else if (*(s32 *)(e + 8) != 0) {
        k = ef_find_handle_slot8_00294D00(*(s32 *)(e + 8));
        if (k < 0) {
            scePrintf(D_00487310);
        } else {
            scePrintf(D_00487338, *(s32 *)(e + 8));
            q = D_00589350;
            n = ef_oef2_table_find_00299CD8(q, *(s32 *)(e + 8), 0);
            v = 0x10000;
            for (i = 0;
    i < n;
    i++) v <<= 1;
            p = (u8 *)&D_00588440;
            op_oef2_sep_free_all(v);
            pp = (s32 *)(p + 0x40);
            ef_free_by_oef2_00296148(pp[k]);
            pp[k] = 0;
            ((struct { u8 pad[0x60]; u8 b[8]; } *)p)->b[k] = 0;
            ef_chr_set_model_byte14_002AB0A8(*(s32 *)(e + 8), a, *(u8 **)(q + 0xA8));
        }
    }
    ef_chr_entry_reset_00297FD8(id);
}

void ef_monster_free_all_00296DB8(void) {
    s32 i;
    s32 *p = (s32 *)D_00453BB0;
    for (i = 0xEF;
    i >= 0;
    i--) { s32 v = *p;
    p += 8;
    if (v) op_et_monster_free(v);
    };
}

typedef struct { u8 pad0[0x40]; s32 h[8]; } S_00296E10;

s32 ef_add_shared_data_00296E10(u32 a) {
    s32 i;
    if (!a) return -1;
    for (i = 0; i < 8; i++) if (((S_00296E10 *)&D_00588440)->h[i] == a) return 0;
    for (i = 0; i < 8; i++) {
        if (((S_00296E10 *)&D_00588440)->h[i] == 0) {
            ((S_00296E10 *)&D_00588440)->h[i] = a;
            ef_data_load_and_start_00296880(a);
            return 1;
        }
    }
}

typedef struct {
    u8 pad0[0xC];
    u8 ids[4];
    s32 handles[4];
    u8 pad20[0x48];
    u8 b68[4];
    u8 b6C[4];
    u8 pad70[4];
    u8 b74[4];
} S_00296EA8;

void ef_weapon_add_00296EA8(s32 a, s32 b) {
    s32 i;
    for (i = 0; i < 4; i++) if (((S_00296EA8 *)&D_00588440)->handles[i] == a) return;
    for (i = 0; i < 4; i++) {
        if (((S_00296EA8 *)&D_00588440)->handles[i] == 0) {
            ((S_00296EA8 *)&D_00588440)->handles[i] = a;
            ((S_00296EA8 *)&D_00588440)->ids[i] = b;
            ((S_00296EA8 *)&D_00588440)->b68[i] = 0;
            ((S_00296EA8 *)&D_00588440)->b6C[i] = 0;
            ((S_00296EA8 *)&D_00588440)->b74[i] = 0;
            ef_data_load_and_start_00296880(a);
            return;
        }
    }
}

typedef struct {
    u8 pad0[0xC];
    u8 ids[4];
    s32 handles[4];
    u8 pad20[0x48];
    u8 b68[4];
    u8 b6C[4];
    u8 pad70[4];
    u8 flags[4];
} S_00296F38;

void op_et_weapon_free(s32 a) {
    s32 i = ef_weapon_find_slot_00294E00(a);
    if (i >= 0) {
        S_00296F38 *g;
        ((void (*)(void *, s32))scePrintf)(D_00487360, a);
        g = (S_00296F38 *)&D_00588440;
        if (g->flags[i] & 1) ef_weapon_trail_ref_release_002972D0(g->ids[i]);
        ef_free_by_oef2_00296148(g->handles[i]);
        g->handles[i] = 0;
        g->b68[i] = 0;
        g->b6C[i] = 0;
        g->ids[i] = 0xFF;
        g->flags[i] = 0;
    }
}

typedef struct { s32 pad[4]; s32 v[4]; } S_297000;
void ef_weapon_free_all_00297000(void) {
    s32 i;
    for (i = 0; i < 4; i++) {
        s32 h = ((S_297000 *)&D_00588440)->v[i];
        if (h != 0) op_et_weapon_free(h);
    }
}

void op_et_weapon_effect_on(s32 a, s32 b) {
    s32 h;
    u8 *d;
    u8 *g = D_02008D88;
    if (D_005892B0 && (*(u16 *)(g + 0x40) & 4)) h = *(s32 *)(g + 0x90);
    else h = ef_weapon_get_effect_00294E70(a);
    if (!h) return;
    scePrintf(D_00487380, h);
    ((s32 (*)(s32, s32, s32, s32))ef_unit_start_00295AB8)(h, 0, 2, -1);
    d = D_0045B280;
    vec3_scale_002BE1C0(d + 0x40, 16.0f, (u8 *)b);
    vec3_scale_002BE1C0(d + 0x90, 1.0f, (u8 *)b);
}

s32 ef_chr_start_weapon_effect_00297128(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) {
    s32 r = ef_chr_find_entry_00298080(a, 0, 0);
    u8 *en;
    s32 q;
    s32 k;
    s32 h;
    if (r < 0) return 0;
    en = D_00453BB0 + r * 32;
    q = ef_weapon_get_effect_00294E70(*(u16 *)(en + 0xE));
    if (q) k = ef_weapon_find_slot_00294E00(q);
    else { q = *(s32 *)(en + 8);
    k = 3;
    } { u8 *bs = (u8 *)&D_00588440;
    u8 *ptr;
    s32 v;
    s32 id;
    bs += 0x68;
    ptr = bs + k;
    v = *ptr;
    id = r + 0x30000000;
    h = (v << 8) + id;
    *ptr = v + 1;
    } ((s32 (*)(s32, s32, s32, s32))ef_unit_start_00295AB8)(q, 0, 9, h);
    return h;
}

void ef_send_signal_8000_002971E8(s32 arg0) {
    ef_send_signal_00297AB0(arg0, 0x8000);
}

void ef_weapon_effect_start_type0c_002971F0(s32 a, s32 b) {
    s32 r = ef_weapon_get_effect_00294E70(a);
    if (r) op_et_eff(r, 0, 0xC, b);
}

void ef_weapon_trail_ref_add_00297238(s32 a) {
    s32 r = ef_weapon_get_effect_00294E70(a);
    if (r) { s32 i = ef_weapon_find_slot_00294E00(r);
    if (i >= 0) { u8 *d = (u8 *)&D_00588440;
    u8 *q = d + 0x74;
    *(i + q) |= 1;
    d[0x7E]++;
    if (d[0x7E] < 2) { u8 v = d[0x7F];
    d[0x7F] = v + 1;
    op_et_eff(D_00588440, 0, 0x41, v | 0x60004100);
    } } };
}

void ef_weapon_trail_ref_release_002972D0(s32 a) {
    s32 r = ef_weapon_get_effect_00294E70(a);
    if (r) { s32 i = ef_weapon_find_slot_00294E00(r);
    if (i >= 0) { u8 *d = (u8 *)&D_00588440;
    u8 *q = d + 0x74;
    u8 f = *(i + q);
    if (f & 1) {
        *(i + q) = f & 0xFE;
        if (--d[0x7E] == 0) {
            u32 v = (d[0x7F] - 1) & 0xFF;
            d[0x7E] = 0;
            v += 0x60004100;
            ef_send_off_signal_00297A40(v);
        }
    } } }
}

void ef_weapon_effect_start_type0d_for_chr_00297368(s32 a, s32 b) {
    s32 h;
    s32 x;
    h = ef_weapon_get_effect_00294E70(a);
    if (x != 0) {
        u8 *e;
        op_et_eff(h, 0, 0xD, -1);
        e = D_0045B280;
        e[0x18] = get_low_byte_001D6460(b);
    }
}

void op_et_battle_effect_init(void) {
    u8 *p;
    scePrintf(D_004873B0);
    p = D_00588610;
    p[0x22] = 1;
    p[0x28] = 0;
    op_ovl_effect_free();
    if (D_004559C0) ((u8 *)D_004559C0)[0x3A] = 0;
}

void op_et_battle_effect_free(void) {
    u8 buf[0x400];
    s32 p;
    dbg_set_print_position_00220608(0xA, 0xF0);
    dbg_print_string_00220738((s32)D_004873E0);
    ef_weapon_free_all_00297000();
    p = D_00588440;
    if (p) { ef_free_battle_data_002969B8();
    ef_start_battle_data_00296940(p);
    } op_oef2_sep_free_all(0xFFFF);
    ef_chr_abnormal_status_off_all_0029AAA0();
    ef_chr_release_textures_all_002A6A38();
    ef_chr_unlink_battle_00298888();
    scePrintf(D_004873F8);
    D_00588632 = 0;
    dbg_print_string_00220738((s32)D_00487428);
}

void stub_002974A8(void) {
}

extern u8 D_00487440[];
extern void func_001C8970_002974B0(s32, s32, s32, s32, s32, f32) __asm__("func_001C8970");
void op_ovl_effect_init(s32 n) {
    s32 id = get_low_byte_001D6460(n);
    s32 h = btl_get_value_36c400_001D6568();
    u8 *p;
    u8 *q;
    scePrintf(D_00487440, h, id, n);
    p = D_00588610;
    *(s32 *)(p + 0x2C) = n;
    p[0x30] = id;
    op_vram_unregister_002E0D00(0xFFFF);
    op_oef2_sep_free_all(0xFFFF);
    ef_model_copy_cue_clear_002AB330();
    ef_chr_reset_byte15_00298CC0();
    stub_002952F8();
    *(volatile u16 *)(p + 0xC) = 0;
    q = (u8 *)&D_00588440;
    *(volatile u8 *)(q + 0x7D) = 0;
    *(u8 *)(p + 0xA) = 1;
    *(u8 *)(p + 0x23) = 0;
    *(s32 *)(q + 0x70) = 0;
    if (ef_ovl_is_in_list_002976C0(h)) {
        func_001C8970_002974B0(id, 1, 0, 0x10, 0, 0.0f);
    }
}

extern u8 D_00487478[];

void op_ovl_effect_free(void) {
    u8 *p;
    s32 h = btl_get_value_36c400_001D6568();
    scePrintf(D_00487478, h);
    op_vram_unregister_002E0D00(0xFFFF);
    ef_check_forced_draw_clear_00297E80();
    ef_disp_flag_restore_002A46F8();
    ef_fog_reset_002A3BF0();
    set_flag_00588617_002BA458(0);
    ef_model_copy_cue_clear_002AB330();
    ef_chr_reset_byte15_00298CC0();
    stub_00295300();
    rumble_stop_channel_0015BBC0(7);
    if (D_00588610[0x22] == 0) {
        op_oef2_sep_free_all(0xFFFF);
    }
    if (D_00566C9C) {
        if (D_00566C98) {
            tk_snd_stop_se_003199A8(D_00566C98);
            D_00566C98 = 0;
        }
        D_00566C9C = 0;
    }
    p = D_00588610;
    p[0xA] = 0;
    *(u16 *)(p + 0xC) = 0;
    p[0xE] = 0;
    p[0x23] = 0;
}

void op_ovl_effect_pure_start(void) {
    scePrintf(D_004874A0);
}

void ef_ovl_effect_free_all_002976A0(void) {
    opu_end_all(-1);
    op_ovl_effect_free();
}

s32 ef_ovl_is_in_list_002976C0(s32 a) {
    s32 i = 0;
    while (D_00383108[i] >= 0) { if (D_00383108[i] == a) return 1;
    i++;
    } return 0;
}

void op_fp_effect_init(void) {
    scePrintf(D_004874C8);
    op_vram_unregister_002E0D00(0x40000000);
}

void op_fp_effect_free(void) {
    scePrintf(D_004874E8);
    op_vram_unregister_002E0D00(0x40000000);
}

void op_event_effect_init(void) {
    scePrintf(D_00487508);
    D_0058861B = 1;
}

s32 op_event_effect_free(void) {
    s32 r;
    scePrintf(D_00487528);
    r = ((s32 (*)(void))ef_flags_reset_00299890)();
    D_0058861B = 0;
    return r;
}

extern s32 D_003830F4;
extern u8 D_00487548[];
extern u8 D_00487570[];
extern u8 D_004875B0[];
extern u8 D_004875F0[];
extern u8 D_00487628[];
extern u8 D_00487660[];
extern u8 D_004876A0[];
extern u8 D_004876D8[];
s32 ef_find_shared_data_slot_00297F30(s32);
s32 ef_find_weapon_data_slot_00297F68(s32);

s32 op_et_eff(s32 a, s32 b, s32 c, s32 d) {
    u8 *g = D_2008D88;
    s32 h = a;
    if (D_005892B0) {
        if (h == 0) goto type2;
        if (ef_is_battle_data_00297F00(h) >= 0) goto type1;
        if (ef_find_shared_data_slot_00297F30(h) >= 0) goto type2;
        if (ef_find_weapon_data_slot_00297F68(h) >= 0) goto type4;
        if (ef_compare_dng_data_00297F18(h) >= 0) goto type40;
        if (*(u16 *)(g + 0x40) & 1) goto body1;
        if (*(u16 *)(g + 0x40) & 2) goto body2;
        if (*(u16 *)(g + 0x40) & 4) goto body4;
        if (*(u16 *)(g + 0x40) & 0x40) goto body40;
        scePrintf(D_00487548);
        return -1;
    } else {
        ((s32 (*)(s32, s32, s32, s32))ef_unit_start_00295AB8)(h, b, c, d);
        D_003830F4 = d;
        return 1;
    }
type1:
    if (*(u16 *)(g + 0x40) & 1) {
body1:
        h = *(s32 *)(g + 0x80);
        if (h == 0) return -1;
        D_003830F4 = d;
        if (*(s32 *)(g + 0xB8)) c = *(s32 *)(g + 0xB8);
        scePrintf(D_00487570, h, c, d);
    }
    ((s32 (*)(s32, s32, s32, s32))ef_unit_start_00295AB8)(h, b, c, d);
    return 1;
type2:
    if (*(u16 *)(g + 0x40) & 2) {
body2:
        h = *(s32 *)(g + 0x88);
        if (h == 0) return -1;
        D_003830F4 = d;
        if ((u32)(c - 4) >= 4) {
            if (*(s32 *)(g + 0xBC)) c = *(s32 *)(g + 0xBC);
        }
        if (ef_find_handle_slot8_00294D00(h) < 0) op_et_monster_init(h, -1);
        scePrintf(D_004875B0, h, c, d);
    } else {
        if (a == 0) {
            scePrintf(D_00487628);
            return -1;
        }
        scePrintf(D_004875F0, a, c, d);
    }
    ((s32 (*)(s32, s32, s32, s32))ef_unit_start_00295AB8)(h, b, c, d);
    return 1;
type4:
    if (*(u16 *)(g + 0x40) & 4) {
body4:
        h = *(s32 *)(g + 0x90);
        if (h == 0) return -1;
        D_003830F4 = d;
        if (*(s32 *)(g + 0xC0)) c = *(s32 *)(g + 0xC0);
        scePrintf(D_00487660, h, c, d);
    } else {
        scePrintf(D_004876A0, h, c, d);
    }
    ((s32 (*)(s32, s32, s32, s32))ef_unit_start_00295AB8)(h, b, c, d);
    return 1;
type40:
    if (*(u16 *)(g + 0x40) & 0x40) {
body40:
        h = *(s32 *)(g + 0xB0);
        if (h == 0) return -1;
        D_003830F4 = d;
        if (*(s32 *)(g + 0xCC)) c = *(s32 *)(g + 0xCC);
        scePrintf(D_004876D8, h, c, d);
    }
    ((s32 (*)(s32, s32, s32, s32))ef_unit_start_00295AB8)(h, b, c, d);
    return 1;
}

void ef_send_off_signal_00297A40(s32 a) {
    s32 k = opus_get_eff_status_index(a, 0, 0);
    if (k >= 0) { u8 *e = ((S20_455A00 *)D_00455A00)[k].w4;
    *(u16 *)(e + 0xB0) |= 0x4000;
    scePrintf(D_00487718, a);
    };
}

void ef_send_signal_00297AB0(s32 a, s32 b0) {
    u16 b = b0;
    s32 i = opus_get_eff_status_index(a, 0, 0);
    if (i >= 0) { u8 *e = ((S20_455A00 *)D_00455A00)[i].w4;
    *(u16 *)(e + 0xB0) |= b;
    scePrintf(D_00487738, a, b);
    };
}

void ef_send_and_signal_00297B30(s32 a, s32 b0) {
    u16 b = b0;
    s32 i = opus_get_eff_status_index(a, 0, 0);
    if (i >= 0) { u8 *e = ((S20_455A00 *)D_00455A00)[i].w4;
    *(u16 *)(e + 0xB0) &= b;
    scePrintf(D_00487768, a, b);
    };
}

void et_eff_send_common_signal(s32 a, s32 b) {
    s32 k = opus_get_eff_status_index(a, 0, 0);
    if (k >= 0) { u8 *e = D_00455A00 + k * 32;
    *(s32 *)(e + 0xC) |= b;
    scePrintf(D_00487798, a, b);
    };
}

void et_eff_send_common_andsignal(s32 a, s32 b) {
    s32 k = opus_get_eff_status_index(a, 0, 0);
    if (k >= 0) { u8 *e = D_00455A00 + k * 32;
    *(s32 *)(e + 0xC) &= b;
    scePrintf(D_004877D0, a, b);
    };
}

void stub_00297CB0(void) {
}

extern u8 D_00453BB0[];
typedef struct { u8 pad[0xE]; u16 xE; u8 pad2[0x10]; } E453_7CB8;
s32 ef_chr_set_flag1_00297CB8(s32 a, s32 set) {
    u8 *q;
    u8 *p;
    s32 v;
    s32 i = ef_chr_find_entry_00298080(a, 0, 0);
    if (i < 0) return 0;
    { s32 x = ((E453_7CB8 *)D_00453BB0)[i].xE; q = D_00459EB0 + x; if (*q) p = q; else p = D_00459DC0 + x; }
    v = ~*(s8 *)p & 0x1;
    if (set) *p |= 0x1; else *p &= 0xFE;
    return v;
}

s32 ef_chr_clear_flag1_00297D58(s32 arg0) {
    s32 r = ef_chr_set_flag1_00297CB8(arg0, 0);
    return r;
}

s32 ef_chr_set_flag1_on_00297D78(s32 arg0) {
    s32 r = ef_chr_set_flag1_00297CB8(arg0, 1);
    return r;
}

typedef struct { u8 pad0[0xE]; u16 hE; u8 pad10[0x10]; } E_00297D98;

s32 ef_chr_set_draw_override_00297D98(s32 a, s32 mode) {
    s32 k = ef_chr_find_entry_00298080(a, 0, 0);
    E_00297D98 *e;
    s32 h;
    u8 *p;
    u8 v;
    if (k < 0) return 0;
    e = (E_00297D98 *)D_00453BB0;
    e += k;
    h = e->hE;
    p = D_00459EB0 + h;
    v = *p;
    if (mode == 0) {
        s32 h2 = h; u8 t;
        /* empty asm with duplicated operands: steering only, keeps h2 a separate copy of h as in the original */
        __asm__("" : "=r"(h2), "=r"(h) : "0"(h2), "1"(h));
        t = D_00459DC0[h]; D_00459DC0[h2] = 0;
        *p = t | 0x80;
    } else {
        *p = 0;
        D_00459DC0[h] = v & 0x7F;
    }
    return v;
}

s32 ef_chr_draw_override_mode0_00297E40(s32 arg0) {
    s32 r = ef_chr_set_draw_override_00297D98(arg0, 0);
    return r;
}

s32 ef_chr_draw_override_mode1_00297E60(s32 arg0) {
    s32 r = ef_chr_set_draw_override_00297D98(arg0, 1);
    return r;
}

void ef_check_forced_draw_clear_00297E80(void) {
    s8 v = 0;
    s32 i;
    for (i = 0;
    i < 0xF0;
    i++) v |= D_00459EB0[i];
    if (v) { scePrintf(D_00487808);
    exit(1);
    };
}

s32 ef_is_common_data_00297EE8(s32 arg0) {
    if (arg0 == D_00588448) return 0;
    return -1;
}

s32 ef_is_battle_data_00297F00(s32 arg0) {
    if (arg0 == D_00588440) return 0;
    return -1;
}

s32 ef_compare_dng_data_00297F18(s32 arg0) {
    if (arg0 == D_00588650) return 0;
    return -1;
}

typedef struct { u8 pad[0x40]; struct { s32 v; } e[0x8]; } T00297F30;
s32 ef_find_shared_data_slot_00297F30(s32 a) {
    T00297F30 *s = (T00297F30 *)&D_00588440;
    s32 i;
    for (i = 0; i < 0x8; i++) if (a == s->e[i].v) return i;
    return -1;
}

typedef struct { u8 pad[0x10]; struct { s32 v; } e[0x4]; } T00297F68;
s32 ef_find_weapon_data_slot_00297F68(s32 a) {
    T00297F68 *s = (T00297F68 *)&D_00588440;
    s32 i;
    for (i = 0; i < 0x4; i++) if (a == s->e[i].v) return i;
    return -1;
}

void ef_chr_table_init_00297FA0(void) {
    s32 i;
    for (i = 0;
    i < 0xF0;
    i++) ef_chr_entry_reset_00297FD8(i);
}

typedef struct {
    s32 w0;
    u8 pad4[0xA];
    u16 hE;
    s32 w10;
    u8 b14;
    u8 b15;
    u8 b16;
    u8 b17;
    s32 w18;
    s32 w1C;
} Ent_00297FD8;

void ef_chr_entry_reset_00297FD8(s32 id) {
    if (id < 0xF1) {
        Ent_00297FD8 *e = (Ent_00297FD8 *)D_00453BB0 + id;
        s32 w = e->w0;
        s32 i;
        __asm__ volatile ("sq $0, 0x0(%0)\n\tsq $0, 0x10(%0)" : : "r" (e) : "memory");
        e->hE = 0xFFFF;
        e->b14 = 0xFF;
        e->b15 = 0xFF;
        e->b16 = 0;
        e->w10 = 0x80808080;
        e->w18 = 0x80808080;
        e->b17 = 0;
        if (w) {
            for (i = 0; i < 0xF0; i++) {
                if (D_00459A00[i] == w) {
                    D_00459DC0[i] = 0;
                    D_00459EB0[i] = 0;
                    D_00459A00[i] = 0;
                }
            }
        }
    }
}

typedef struct {
    s32 x0;
    s32 x4;
    void *x8;
    u16 xC;
    u16 xE;
    u8 pad10[0x10];
} E_00298080;

s32 ef_chr_find_entry_00298080(s32 id, s32 a1, s32 a2) {
    s32 i;
    s32 j;
    s32 t;
    E_00298080 *e;

    if (id == 0) return -1;
    for (i = 0; i < 0xF0; i++) {
        if (((E_00298080 *)D_00453BB0)[i].x0 == id) return i;
    }
    if (a2 != 0) {
    if (D_005892B0 != 0) {
        u8 *p = D_2008D88;
        if (*(u16 *)(p + 0x40) & 2) t = *(s32 *)(p + 0x88);
        else t = chr_get_body_field_124_0011AEB0((u8 *)id);
    } else {
        t = 0;
        if (a1 != 1) t = chr_get_body_field_124_0011AEB0((u8 *)id);
    }
    for (i = 0; i < 0xF0; i++) {
        if (((E_00298080 *)D_00453BB0)[i].x0 == 0) {
            for (j = 0; j < 0xF0; j++) {
                if (D_00459A00[j] == id) goto found;
            }
            if (t != 0) {
                for (j = 0x20; j < 0xF0; j++) {
                    if (D_00459A00[j] == 0) goto found;
                }
                return -1;
            } else {
                for (j = 0xEF; j >= 0x20; j--) {
                    if (D_00459A00[j] == 0) goto found;
                }
                return -1;
            }
        }
    }
    }
    return -1;
found:
    e = &((E_00298080 *)D_00453BB0)[i];
    D_00459A00[j] = id;
    e->xC = 0;
    e->x4 = a1;
    D_00459DC0[j] = 0;
    e->xE = j;
    D_00459EB0[j] = 0;
    e->x0 = id;
    e->x8 = (void *)t;
    return i;
}

typedef struct {
    s32 w0;
    u8 pad4[0xA];
    u16 hE;
    u8 pad10[0x10];
} Ent_00298268;

s32 ef_chr_index_from_target_id_00298268(s32 id) {
    s32 i;
    s32 top;
    Ent_00298268 *e;

    top = id & 0xF0000000;
    if (!top) {
        for (e = (Ent_00298268 *)D_00453BB0, i = 0; i < 0xF0; i++, e++) {
            if (e->hE == (id & 0xFF)) return i;
        }
        for (e = (Ent_00298268 *)D_00453BB0, i = 0; i < 0xF0; i++, e++) {
            if (e->w0) return i;
        }
        return -1;
    }
    i = (u32)top >> 28;
    if (i == 7) {
        i = ef_chr_find_entry_00298080(D_00459A00[id & 0xFF], 0, 0);
    } else {
        i = id & 0xFF;
    }
    return i;
}

extern u8 D_00453BB0[];
typedef struct { u8 pad[0x4]; struct { s32 v; s32 r[7]; } e[0xD0]; } T00298328;
s32 ef_chr_find_index_00298328(s32 a) {
    T00298328 *s = (T00298328 *)D_00453BB0;
    s32 i;
    for (i = 0; i < 0xD0; i++) if (s->e[i].v == a) return i;
    return -1;
}

typedef struct { s32 x0; s32 key; u8 pad[0x18]; } E_298360;
s32 ef_chr_count_same_key_00298360(s32 a) {
    s32 i = ef_chr_find_entry_00298080(a, 0, 0);
    s32 n;
    s32 j;
    s32 key;
    if (i < 0) return 0;
    n = 0;
    key = ((E_298360 *)D_00453BB0)[i].key;
    for (j = 0; j < 0xF0; j++) {
        if (((E_298360 *)D_00453BB0)[j].key == key) n++;
    }
    return n;
}

s32 opus_check_chr_status_en(u16 *a) {
    s32 r = 0;
    s32 i;
    s32 k;
    u8 *e;
    for (i = 0; i < 0xF0; i++) a[i] = 0xFFFF;
    e = D_00453BB0;
    for (i = 0; i < 0xF0; i++, e += 0x20) { if (*(s32 *)e) { for (k = 0; k < 0xF0; k++) { if (*(s32 *)e == D_00459A00[k]) { u16 id = *(u16 *)(e + 0xE);
    if (id != k) r++;
    a[id] = k;
    goto next;
    } } scePrintf(D_00487830);
    for (;;) *(volatile s32 *)0x70003F00 = (s32)e;
    } next:;
    } return r;
}

void ef_chr_remap_status_002984D0(void) {
    u16 tbl[0xF0];
    u8 b1[0xF0];
    u8 b2[0xF0];
    s32 i;
    if (opus_check_chr_status_en(tbl) == 0) return;
    for (i = 0;
    i < 0xF0;
    i++) { b1[i] = D_00459DC0[i];
    b2[i] = D_00459EB0[i];
    } for (i = 0;
    i < 0xF0;
    i++) { S20_453BB0 *p = &((S20_453BB0 *)D_00453BB0)[i];
    if (p->w0) { D_00459DC0[tbl[p->hE]] = b1[p->hE];
    D_00459EB0[tbl[p->hE]] = b2[p->hE];
    p->hE = tbl[p->hE];
    } };
}

extern u8 D_00487858[];
extern u8 D_00487878[];
void ef_task_remap_indices_00299AF8(s32);
void ef_status_remap_chr_0029A268(void);

void ef_chr_link_field_battle_002985D0(void) {
    s32 i;
    s32 k;
    s32 skip;
    s32 v;
    scePrintf(D_00487858);
    for (i = 0x1F; i >= 0; i--) D_00459A00[i] = 0;
    skip = btl_chr_get_model_001C6300(0xD);
    D_00459A00[0xD] = skip;
    for (i = 0; i < 0x1F; i++) {
        v = ((s32 (*)(s32))btl_chr_get_model_001C6300)(i);
        if (v == skip) {
            if (v != 0 && i != 0xD) scePrintf(D_00487878, i, v);
        } else D_00459A00[i] = v;
    }
    for (i = 0; i < 0x20; i++) {
        v = D_00459A00[i];
        if (v != 0) {
            k = 0;
            do {
                if (v == D_00459A00[0x20 + k]) { D_00459A00[0x20 + k] = 0; break; }
                k++;
            } while (k < 0xD0);
        }
    }
    ef_task_remap_indices_00299AF8(D_004559C0);
    ef_status_remap_chr_0029A268();
    ef_chr_remap_status_002984D0();
}

extern u8 D_004878A8[];
void ef_task_remap_indices_00299AF8(s32);
void ef_status_remap_chr_0029A268(void);

void opus_change_chrhd_to_en(s32 x, s32 n) {
    s32 i;
    if (n == -1) {
        for (n = 0; n < 0x1F; n++) { if (x == ((s32 (*)(s32))btl_chr_get_model_001C6300)(n)) goto found;
        }
        return;
    }
found:
    if (D_00459A00[n]) { if (D_00459A00[n] == x) return;
    scePrintf(D_004878A8);
    while (1) { *(volatile s32 *)0x70003F00 = x;
    *(volatile s32 *)0x70003F10 = n;
    } }
    i = 0;
    do { if (x == D_00459A00[i]) { D_00459A00[i] = 0;
    break;
    } i++;
    } while (i < 0xD0);
    D_00459A00[n] = x;
    for (i = 0; i < 0x10; i++) { if ((&D_004559C0)[i]) ef_task_remap_indices_00299AF8((&D_004559C0)[i]);
    }
    ef_status_remap_chr_0029A268();
    ef_chr_remap_status_002984D0();
}

void ef_task_remap_indices_00299AF8(s32);
void ef_status_remap_chr_0029A268(void);

static inline void push_00298888(s32 v) {
    s32 k;
    for (k = 0; k < 0xD0; k++) { if (!D_00459A00[0x20 + k]) { D_00459A00[0x20 + k] = v; return; } }
}

void ef_chr_unlink_battle_00298888(void) {
    s32 i;
    s32 v;
    for (i = 0; i < 0x20; i++) { v = D_00459A00[i]; if (v) { D_00459A00[i] = 0; push_00298888(v); } }
    ef_task_remap_indices_00299AF8(D_004559C0);
    ef_status_remap_chr_0029A268();
    ef_chr_remap_status_002984D0();
}

typedef struct { u64 q[4]; } Ent_00298938;

void ef_chr_entry_move_00298938(s32 dst, s32 src) {
    Ent_00298938 *e = (Ent_00298938 *)D_00453BB0 + src;
    if (*(s32 *)e) {
        s32 w;
        ((Ent_00298938 *)D_00453BB0)[dst] = *e;
        w = *(s32 *)e;
        *(s32 *)e = 0;
        ef_chr_entry_reset_00297FD8(src);
        D_00459A00[dst] = w;
    }
}

s32 ef_chr_valid_or_first_002989C8(s32 a) {
    s32 i;
    u8 *p;
    if (ef_chr_find_entry_00298080(a, 0, 0) >= 0) return a;
    p = D_00453BB0;
    for (i = 0; i < 0xF0; i++) { if (*(s32 *)p) return *(s32 *)p;
    p += 0x20;
    } return 0;
}

void ef_thunk_chr_link_field_battle_00298A28(void) {
    ef_chr_link_field_battle_002985D0();
}

s32 ef_chr_lookup_handle_00298A30(s32 x) {
    s32 i = ef_chr_find_index_00298328(x);
    if (i < 0) return 0;
    return *(s32 *)(D_00453BB0 + i * 32);
}

s32 ef_chr_get_model_index_00298A70(s32 x) {
    u8 *p;
    s32 i = ef_chr_find_index_00298328(x);
    if (i < 0) return -1;
    p = D_00453BB0 + i * 32;
    return *(u16 *)(p + 0xE);
}

s32 ef_chr_list_handles_00298AB0(s32 *out) {
    s32 n = 0, i;
    s32 *p = (s32 *)D_00453BB0;
    for (i = 0xCF;
    i >= 0;
    i--) { if (*p) { *out++ = *p;
    n++;
    } p += 8;
    } return n;
}

s32 ef_chr_get_chrhd_00298AE8(s32 x) {
    u8 *p;
    s32 i = ef_chr_find_entry_00298080(x, 0, 0);
    if (i < 0) return -1;
    p = D_00453BB0 + i * 32;
    return *(s32 *)(p + 4);
}

s32 ef_chr_handle_by_index_00298B28(s32 arg0) {
    return D_00459A00[arg0];
}

s32 ef_chr_chrhd_by_index_00298B40(s32 i) {
    s32 r = ef_chr_find_entry_00298080(D_00459A00[i], 0, 0);
    if (r < 0) return -1;
    return ((S20_453BB0 *)D_00453BB0)[r].w4;
}

s32 ef_chr_find_model_index_00298B98(s32 x) {
    u8 *p;
    s32 i = ef_chr_find_entry_00298080(x, 0, 0);
    if (i < 0) return -1;
    p = D_00453BB0 + i * 32;
    return *(u16 *)(p + 0xE);
}

void ef_chr_unbind_00298BD8(s32 arg0) {
    ef_chr_find_entry_00298080(arg0, 0, 0);
    ef_chr_abnormal_status_off_0029A9C8(arg0);
}

void ef_chr_unbind_keeping_global_00298C08(void) {
    s32 s = D_004559BC;
    if (s && *(s32 *)(s + 0x320) > 0x1AFFFFF) D_004559BC = 0;
    ((void (*)())ef_chr_unbind_00298BD8)();
    D_004559BC = s;
}

f32 ef_chr_get_ground_height_00298C60(s32 a0) {
    f32 v[3];
    if (!D_00588632) { chr_get_position_00117068(a0, &v[0], &v[1], &v[2]);
    return mapid_find_triangle_scaled_0012AAB0(v[0], v[1] - 1.0f, v[2]);
    } btl_get_field_center_001BEF10(v);
    return v[1];
}

void ef_chr_reset_byte15_00298CC0(void) {
    u8 *e = D_00453BB0;
    s32 v = 0xFF;
    s32 i;
    for (i = 0xEF; i >= 0; i--) { if (*(s32 *)e) e[0x15] = v;
    e += 0x20;
    };
}

typedef struct {
    s32 x0;
    s32 x4;
    u32 x8;
    u16 xC;
    u8 padE[0x12];
} Ent_00298CF0;

typedef struct {
    u8 pad0[0x10];
    s8 x10;
} Dbg_00298CF0;

s32 ef_add_shared_data_00296E10(u32);
extern u8 D_00588615;
extern u8 D_004878D0[];
extern u8 D_004878F8[];
extern u8 D_00487938[];

static __inline__ void h_00298CF0(Ent_00298CF0 *e, u32 m, s32 i) {
    s32 p = i + 0x40000000;
    op_et_eff(m, 0, 4, p + 0x400);
    op_et_eff(m, 0, 5, p + 0x500);
    op_et_eff(m, 0, 6, p + 0x600);
    op_et_eff(m, 0, 7, p + 0x700);
    e->xC = (e->xC | 1) & ~2;
}

void ef_bind_effect_on_00298CF0(s32 a) {
    u8 *g = D_2008D88;
    Ent_00298CF0 *e;
    s32 i;
    u32 m;
    s16 s;
    if (D_00588615) return;
    if (a) {
        i = ef_chr_find_entry_00298080(a, 0, 0);
        if (i < 0) return;
        e = &((Ent_00298CF0 *)D_00453BB0)[i];
        if (e->xC & 1) return;
        m = e->x8;
        if (!m) return;
    }
    if (((Dbg_00298CF0 *)D_005892A0)->x10) {
        s = *(s16 *)(g + 0x40);
        if (!a) {
            a = ((s32 (*)(s32))ef_chr_get_nth_handle_0029BC48)(0);
            i = ef_chr_find_entry_00298080(a, 0, 0);
            m = e->x8;
            if (ef_add_shared_data_00296E10(m) < 0) {
                scePrintf(D_004878D0);
                return;
            }
        }
        if ((*(u16 *)(g + 0x40) & 2) && m <= 0x1FFFFFF) {
            m = *(u32 *)(g + 0x88);
            goto ok;
        }
        if (*(u16 *)(g + 0x40)) {
            if (!m) return;
            *(u16 *)(g + 0x40) = 0;
        }
    }
    if (ef_find_handle_slot8_00294D00(m) < 0) {
        scePrintf(D_004878F8, e->x4, a, m);
        if (((Dbg_00298CF0 *)D_005892A0)->x10) *(u16 *)(g + 0x40) = s;
        return;
    }
ok:
    scePrintf(D_00487938, e->x4, a, m);
    h_00298CF0(e, m, i);
    if (((Dbg_00298CF0 *)D_005892A0)->x10) *(u16 *)(g + 0x40) = s;
}

void ef_bind_effect_off_00298F28(s32 a) {
    s32 k = ef_chr_find_entry_00298080(a, 0, 0);
    if (k >= 0) {
        s32 h;
        S20_453BB0 *e = &((S20_453BB0 *)D_00453BB0)[k];
        *(u16 *)&e->pad8[4] &= 0xFFFC;
        scePrintf(D_00487970, e->w4, a);
        h = k + 0x40000000;
        ef_free_record_002962C0(h + 0x400);
        ef_free_record_002962C0(h + 0x500);
        ef_free_record_002962C0(h + 0x600);
        ef_free_record_002962C0(h + 0x700);
    }
}

extern u8 D_004879A0[];

void ef_bindeff_off_signal_00298FD0(s32 a) {
    s32 k = ef_chr_find_entry_00298080(a, 0, 0);
    if (k >= 0) {
        s32 h;
        S20_453BB0 *e = &((S20_453BB0 *)D_00453BB0)[k];
        *(u16 *)&e->pad8[4] &= 0xFFFC;
        scePrintf(D_004879A0, a);
        h = k + 0x40000000;
        ef_send_off_signal_00297A40(h + 0x400);
        ef_send_off_signal_00297A40(h + 0x500);
        ef_send_off_signal_00297A40(h + 0x600);
        ef_send_off_signal_00297A40(h + 0x700);
    }
}

void ef_bindeff_send_signal_00299070(s32 a0, u16 a1) {
    s32 r = ef_chr_find_entry_00298080(a0, 0, 0);
    if (r >= 0) { u8 *p;
    scePrintf(D_004879C8, a0, a1);
    p = (u8 *)(r + 0x40000000);
    ef_send_signal_00297AB0((s32)(p + 0x400), a1);
    ef_send_signal_00297AB0((s32)(p + 0x500), a1);
    ef_send_signal_00297AB0((s32)(p + 0x600), a1);
    ef_send_signal_00297AB0((s32)(p + 0x700), a1);
    };
}

void ef_bindeff_send_common_signal_00299118(s32 a0, s32 a1) {
    s32 r = ef_chr_find_entry_00298080(a0, 0, 0);
    if (r >= 0) { u8 *p;
    scePrintf(D_00487A00, a0, a1);
    p = (u8 *)(r + 0x40000000);
    et_eff_send_common_signal((s32)(p + 0x400), a1);
    et_eff_send_common_signal((s32)(p + 0x500), a1);
    et_eff_send_common_signal((s32)(p + 0x600), a1);
    et_eff_send_common_signal((s32)(p + 0x700), a1);
    };
}

s32 ef_chr_set_hide_bit4_002991C0(s32 a, s32 b) {
    s32 i = ef_chr_find_entry_00298080(a, 0, 0);
    s32 k, r;
    u8 *q;
    if (i < 0) return 0;
    if (!(((Ent_002991C0 *)D_00453BB0)[i].flags & 1)) return 0;
    k = ((Ent_002991C0 *)D_00453BB0)[i].idx;
    if (D_00459EB0[k] != 0) q = &D_00459EB0[k];
    else q = &D_00459DC0[k];
    r = ~*(s8 *)q & 4;
    if (b) *q |= 4;
    else *q &= ~4;
    return r;
}

s32 ef_chr_clear_hide_bit4_00299270(s32 arg0) {
    s32 r = ef_chr_set_hide_bit4_002991C0(arg0, 0);
    return r;
}

s32 ef_chr_set_hide_bit4_on_00299290(s32 arg0) {
    s32 r = ef_chr_set_hide_bit4_002991C0(arg0, 1);
    return r;
}

void ef_chr_rebind_all_002992B0(void) {
    s32 i;
    u8 *p;
    if (D_00588610[5]) { D_00588610[5] = 0;
    p = D_00453BB0;
    for (i = 0xCE; i >= 0; i--) { if (*(s32 *)p) ef_bind_effect_on_00298CF0(*(s32 *)p);
    p += 0x20;
    } };
}

typedef struct { s32 h; u8 pad[0x1C]; } E_299310;
extern u8 D_00588615;
void ef_bind_effect_off_all_00299310(void) {
    s32 i;
    D_00588615 = 1;
    for (i = 0; i < 0xCF; i++) {
        s32 h = ((E_299310 *)D_00453BB0)[i].h;
        if (h != 0) ef_bind_effect_off_00298F28(h);
    }
}

extern u8 D_00588615;
extern u8 D_00487A38[];

void ef_bind_effect2_on_00299378(s32 a) {
    s32 g;
    s32 r;
    s32 i;
    s32 id;
    u8 *e;
    if (D_00588615 == 0) {
        g = D_00588448;
        r = ef_oef2_table_find_00299CD8((u8 *)D_004559C0, g, 1);
        if (r != 0xFF) {
            i = ef_chr_find_entry_00298080(a, 0, 0);
            if (i >= 0) {
                id = i + 0x50001800;
                if (opus_get_eff_status_index(id, 0, 0) <= 0) {
                    if (opus_get_eff_status_index(id, r, 1) > 0) {
                        e = D_00453BB0 + i * 32;
                        scePrintf(D_00487A38, *(s32 *)(e + 4), a);
                        ((s32 (*)(s32, s32, s32, s32))ef_unit_start_00295AB8)(g, 0, 0x18, id);
                        *(u16 *)(e + 0xC) |= 0x10;
                        ef_chr_clear_entry_flag100_00299728(a);
                        ef_chr_set_entry_flag200_00299770(a);
                        ((s32 (*)(s32))ef_chr_lookup_stub_e_00299800)(a);
                    }
                }
            }
        }
    }
}

void ef_bind_effect2_off_00299498(s32 a) {
    s32 i = ef_chr_find_entry_00298080(a, 0, 0);
    if (i >= 0) { u8 *e = D_00453BB0 + i * 32;
    *(u16 *)(e + 0xC) &= 0xF8CF;
    scePrintf(D_00487A68, *(s32 *)(e + 4), a);
    ef_free_record_002962C0(i + 0x50001800);
    };
}

s32 ef_chr_set_hide_bit8_00299528(s32 a, s32 b) {
    s32 i = ef_chr_find_entry_00298080(a, 0, 0);
    s32 k, r;
    u8 *q;
    if (i < 0) return 0;
    if (!(((Ent_00299528 *)D_00453BB0)[i].flags & 0x10)) return 0;
    k = ((Ent_00299528 *)D_00453BB0)[i].idx;
    if (D_00459EB0[k] != 0) q = &D_00459EB0[k];
    else q = &D_00459DC0[k];
    r = ~*(s8 *)q & 8;
    if (b) *q |= 8;
    else *q &= ~8;
    return r;
}

s32 ef_chr_clear_hide_bit8_002995D8(s32 arg0) {
    s32 r = ef_chr_set_hide_bit8_00299528(arg0, 0);
    return r;
}

s32 ef_chr_set_hide_bit8_on_002995F8(s32 arg0) {
    s32 r = ef_chr_set_hide_bit8_00299528(arg0, 1);
    return r;
}

void ef_bind_effect2_spawn_at_00299618(s32 a0, s32 a1) {
    s32 r;
    u8 *e;
    s32 p;
    if (D_0058861B != 0) { r = ef_chr_find_entry_00298080(a0, 0, 0);
    if (r >= 0) { s32 k = opus_get_eff_status_index(r + 0x50001800, 0, 0);
    if (k > 0) { e = D_00455A00 + k * 32;
    p = ef_task_create_002A1DC8(D_004559C0, *(s32 *)(e + 4), oef_get_sub_data_002BD150(D_00588448, 0, 0x20), 1);
    if (p) vec3_scale_002BE1C0((u8 *)(p + 0x40), 16.0f, (u8 *)a1);
    } } };
}

void ef_chr_set_entry_flag100_002996E0(s32 a) {
    s32 i = ef_chr_find_entry_00298080(a, 0, 0);
    if (i >= 0) { u8 *p = D_00453BB0 + i * 32;
    *(u16 *)(p + 0xC) |= 0x100;
    };
}

void ef_chr_clear_entry_flag100_00299728(s32 a) {
    s32 i = ef_chr_find_entry_00298080(a, 0, 0);
    if (i >= 0) { u8 *p = D_00453BB0 + i * 32;
    *(u16 *)(p + 0xC) &= 0xFEFF;
    };
}

void ef_chr_set_entry_flag200_00299770(s32 a) {
    s32 i = ef_chr_find_entry_00298080(a, 0, 0);
    if (i >= 0) { u8 *p = D_00453BB0 + i * 32;
    *(u16 *)(p + 0xC) |= 0x200;
    };
}

void ef_chr_clear_entry_flag200_002997B8(s32 a) {
    s32 i = ef_chr_find_entry_00298080(a, 0, 0);
    if (i >= 0) { u8 *p = D_00453BB0 + i * 32;
    *(u16 *)(p + 0xC) &= 0xFDFF;
    };
}

void ef_chr_lookup_stub_e_00299800(s32 a) {
    s32 i = ef_chr_find_entry_00298080(a, 0, 0);
    if (i >= 0) { u8 *p = D_00453BB0 + i * 32;
    *(u16 *)(p + 0xC) |= 0x3400;
    };
}

void ef_chr_lookup_stub_f_00299848(s32 a) {
    s32 i = ef_chr_find_entry_00298080(a, 0, 0);
    if (i >= 0) { u8 *p = D_00453BB0 + i * 32;
    *(u16 *)(p + 0xC) &= 0xCBFF;
    };
}

void ef_flags_reset_00299890(void) {
    u8 *p = D_00588610;
    *(u16 *)(p + 0x20) = (*(u16 *)(p + 0x20) & 0xC3FF) | 0x800;
}

void ef_flags_set_002998B0(void) {
    u8 *p = D_00588610;
    *(u16 *)(p + 0x20) = (*(u16 *)(p + 0x20) & 0xC3FF) | 0x800;
}

void ef_flags_set_002998D0(void) {
    u8 *p = D_00588610;
    *(u16 *)(p + 0x20) |= 0x3c00;
}

void ef_clear_flag20_bit800_and_update_status_002998E8(void) {
    u8 *p = D_00588610;
    *(u16 *)(p + 0x20) &= 0xf7ff;
    ef_chr_update_byte16_00299AA0();
}

void ef_set_flag20_bit800_00299900(void) {
    u8 *p = D_00588610;
    *(u16 *)(p + 0x20) |= 0x800;
}

void ef_clear_flag20_bit1000_00299918(void) {
    u8 *p = D_00588610;
    *(u16 *)(p + 0x20) &= 0xefff;
}

void ef_set_flag20_bit1000_00299930(void) {
    u8 *p = D_00588610;
    *(u16 *)(p + 0x20) |= 0x1000;
}

void ef_clear_flag20_bit2000_00299948(void) {
    u8 *p = D_00588610;
    *(u16 *)(p + 0x20) &= 0xdfff;
}

void ef_set_flag20_bit2000_00299960(void) {
    u8 *p = D_00588610;
    *(u16 *)(p + 0x20) |= 0x2000;
}

typedef struct E_00299978 { u8 pad0[0xC]; u16 hC; u8 padE[0x12]; } E_00299978;
extern s32 D_00383110[];

s32 ef_chr_ripple_apply_00299978(s32 a) {
    s32 key = map_get_map_number_00183008();
    s32 i = 0;
    s32 r;
    E_00299978 *e;
    do {
        if (D_00383110[i] == key) break;
        i++;
    } while (i < 0x12);
    r = ef_chr_find_entry_00298080(a, 0, 0);
    if (r < 0) return 0;
    e = &((E_00299978 *)D_00453BB0)[r];
    if (e->hC & 0x10) e->hC |= 0x400;
    return 0;
}

void ef_ripple_update_00299A10(void) {
    s32 r = 0;
    u8 *p = D_00453BB0;
    s32 i;
    for (i = 0xCF;
    i >= 0;
    i--) { if (*(s32 *)p) r |= ef_chr_ripple_apply_00299978(*(s32 *)p);
    p += 0x20;
    } if (r) scePrintf(D_00487A98);
    else scePrintf(D_00487AB0);
}

void ef_chr_update_byte16_00299AA0(void) {
    s32 i;
    u8 *p = D_00453BB0;
    for (i = 0xCF;
    i >= 0;
    i--, p += 0x20) { s32 v = *(s32 *)p;
    if (v) p[0x16] = chr_get_byte_1A0_00118338(v);
    };
}

typedef struct {
    u8 pad0[0x10];
    s16 *list10;
    s16 *list14;
    s16 *list18;
    u8 pad1C[4];
    u8 *unk20;
} S_299AF8;

void ef_task_remap_indices_00299AF8(s32 arg) {
    u16 tbl[0xF0];
    S_299AF8 *s = (S_299AF8 *)arg;
    s16 *p;
    s32 i;
    if (opus_check_chr_status_en(tbl) == 0) return;
    p = s->list10;
    while ((i = *p) >= 0) {
        u8 *e = s->unk20 + (i << 8);
        p++;
        i = tbl[e[0x18]];
        if ((u32)i >= 0xFF) i = 0xFF;
        e[0x18] = i;
    }
    p = s->list14;
    while ((i = *p) >= 0) {
        u8 *e = s->unk20 + (i << 8);
        p++;
        i = tbl[e[0x18]];
        if ((u32)i >= 0xFF) i = 0xFF;
        e[0x18] = i;
    }
    p = s->list18;
    while ((i = *p) >= 0) {
        u8 *e = s->unk20 + (i << 8);
        p++;
        i = tbl[e[0x18]];
        if ((u32)i >= 0xFF) i = 0xFF;
        e[0x18] = i;
    }
}

typedef struct {
    u8 pad0[0x10];
    s16 *list0;
    s16 *list1;
    s16 *list2;
    u8 pad1C[4];
    u8 *entries;
} Obj_func_00299C18;

void ef_task_replace_index_00299C18(s32 a, s32 b, s32 c) {
    Obj_func_00299C18 *obj = (Obj_func_00299C18 *)a;
    s16 *p;
    u8 *e;
    s32 i;

    for (p = obj->list0; (i = *p) >= 0; p++) {
        e = obj->entries + (i << 8);
        if (e[0x18] == b) {
            e[0x18] = c;
        }
    }
    for (p = obj->list1; (i = *p) >= 0; p++) {
        e = obj->entries + (i << 8);
        if (e[0x18] == b) {
            e[0x18] = c;
        }
    }
    for (p = obj->list2; (i = *p) >= 0; p++) {
        e = obj->entries + (i << 8);
        if (e[0x18] == b) {
            e[0x18] = c;
        }
    }
}

void stub_00299CD0(void) {
}

typedef struct { u8 pad[0x60]; s32 a[16]; } S_299CD8;

s32 ef_oef2_table_find_00299CD8(u8 *o, s32 key, s32 add) {
    s32 i;
    if (key == 0) return 0xFF;
    for (i = 0; i < 0x10; i++) {
        if (((S_299CD8 *)o)->a[i] == key) return (u8)i;
    }
    if (add == 0) return 0xFF;
    for (i = 0; i < 0x10; i++) {
        if (((S_299CD8 *)o)->a[i] == 0) {
            ((S_299CD8 *)o)->a[i] = key;
            return (u8)i;
        }
    }
    return 0xFF;
}

extern u8 D_00487AC8[];
void ef_oef2_table_clear_00299D50(u8 *a, s32 b) {
    s32 *p;
    s32 i;
    scePrintf(D_00487AC8, b);
    p = (s32 *)(a + 0x60);
    for (i = 0; i < 0x10; i++, p++) {
        if (*p == b) *p = 0;
    }
}

typedef struct {
    s32 x0;
    s32 x4;
    s32 x8;
    s32 xC;
    s32 x10[4];
    s32 x20[8];
    s32 x40[8];
} Tbl_func_00299DB0;

s32 ef_get_data_category_00299DB0(s32 a) {
    Tbl_func_00299DB0 *p = (Tbl_func_00299DB0 *)&D_00588440;
    s32 i;

    if (a == p->x0) return 0x10000;
    if (a == p->x8) return 0x20000;
    if (a == D_00588650) return 0x50000;
    for (i = 0; i < 4; i++) {
        if (a == p->x10[i]) return i + 0x40000;
    }
    for (i = 0; i < 8; i++) {
        if (a == ((Tbl_func_00299DB0 *)&D_00588440)->x40[i]) return i + 0x30000;
    }
    return 0;
}

extern s32 D_00459FA0;
extern u8 D_00487AF0[];
s32 dng_get_effect_object_field_002FEA18();
s32 ef_chr_index_from_target_id_00298268();

typedef struct {
    s32 id;
    s32 w4;
    u8 cnt;
    u8 active;
    u8 padA[2];
    s32 wC;
    u8 name[8];
    u8 x18;
    u8 pad19[2];
    u8 x1B;
    u8 x1C;
    u8 x1D;
    u8 x1E;
    u8 pad1F;
} Ent_00299E60;

s32 opus_get_eff_status_index(s32 id, s32 type, s32 create) {
    s32 n;
    s32 i;
    s32 j;
    Ent_00299E60 *e;
    s32 k;
    s32 icon;
    s32 first;
    s32 *q;
    s32 high;
    s32 tbl;
    s32 base;
    s32 list;
    s32 flag;
    s32 code;

    type &= 0xFF;
    for (i = 0, q = (s32 *)D_00455A00; i < 0x200; i++) {
        if (*q == id) return i;
        q += 8;
    }
    if (!create) return -1;
    if (id == -1) return 0;
    high = id & 0xF0000000;
    base = (s32)D_00453BB0;
    do {
    } while (0); /* required: stops the two halves of this setup being scheduled together */
    list = id & 0x70000000;
    for (i = 1; i < 0x200; i++) {
        tbl = (s32)D_00455A00;
        e = (Ent_00299E60 *)(i * 32 + tbl);
        if (e->id == -1) {
            e->x1C = type;
            e->id = id;
            e->x1D = 0;
            e->wC = 0;
            e->x1E = 0;
            if (btl_is_active_001BE388()) {
                if (id >= 0) {
                    if (high) goto generic;
                    btl_get_effect_value_if_kind2_001D6578(id);
                    list = (s32)btl_get_chr_target_list_001E3770(id, &n);
                    e->cnt = *(u8 *)&n;
                    for (j = 0; j < e->cnt; j++) e->name[j] = ((u8 *)list)[j];
                    icon = get_low_byte_001D6460(id);
                    e->active = 1;
                    goto tail;
                }
            missing:
                for (base = 0; base < 0xF0; base++) {
                    if (D_00459A00[base]) {
                        e->cnt = 1;
                        e->active = 1;
                        e->name[0] = base;
                        e->x1B = base;
                        e->x18 = base;
                        return i;
                    }
                }
                scePrintf(D_00487AF0);
                exit(1);
            }
            if (dng_is_active_002FEB30()) {
                stub_002BB070();
                if (id < 0) goto missing;
                if (list == 0x10000000) if (id & 0x4000000) {
                    code = id & 0xFFFFFF;
                    flag = id & 0x8000000;
                    if (flag) {
                        D_00459FA0 = code = dng_get_effect_count_002FDAF8();
                    }
                    k = ((s32 (*)(s32))dng_get_effect_object_field_002FEA18)(code);
                    list = (s32)dng_get_effect_data_impl_002FEAF0(code, &n);
                    first = ef_chr_find_model_index_00298B98(k);
                    e->active = 1;
                    e->x1B = first;
                    e->x18 = first;
                    if (list) {
                        e->cnt = *(u8 *)&n;
                        for (j = 0; j < e->cnt; j++) e->name[j] = ef_chr_find_model_index_00298B98(dng_get_chr_handle_002FE898(((u8 *)list)[j]));
                    } else {
                        if (flag) goto missing;
                        e->cnt = 0;
                        e->name[0] = 0;
                    }
                    goto done;
                }
            }
        generic:
            k = ((s32 (*)(s32))ef_chr_index_from_target_id_00298268)(id);
            e->cnt = 1;
            e->name[0] = ((u8 *)base + k * 32)[0xE];
            e->active = 1;
            icon = ((u8 *)base + k * 32)[0xE];
        tail:
            e->x18 = e->x1B = icon;
        done:
            return i;
        }
    }
    return -1;
}

s32 ef_status_find_index_0029A170(s32 x) {
    s32 i;
    s32 *p = (s32 *)D_00455A00;
    for (i = 0;
    i < 0x200;
    i++) { if (*p == x) return i;
    p += 8;
    } return -1;
}

void ef_status_free_0029A1A8(s32 id) {
    u8 *p;
    s32 i;
    if (id == -1) return;
    p = D_00455A00;
    for (i = 0; i < 0x200; i++, p += 0x20) {
        if (*(s32 *)p == id) {
            *(s32 *)p = -1;
            *(s32 *)(p + 4) = 0;
            p[8] = 1;
            p[9] = 1;
            *(s32 *)(p + 0xC) = 0;
            p[0x10] = 0;
            p[0x1B] = 0;
            p[0x18] = 0;
            p[0x1C] = 0xFF;
            p[0x1D] = 0;
            p[0x1E] = 0;
        }
    }
}

void ef_status_table_init_0029A210(void) {
    u8 *p = D_00455A00;
    s32 i;
    for (i = 0; i < 0x200; i++, p += 0x20) {
        *(s32 *)p = -1;
        p[8] = 1;
        *(s32 *)(p + 0xC) = 0;
        p[0x10] = 0;
        p[9] = 1;
        p[0x1B] = 0;
        p[0x18] = 0;
        p[0x1C] = 0xFF;
        p[0x1D] = 0;
        p[0x1E] = 0;
    }
}

typedef struct {
    u32 w0;
    s32 w4;
    u8 n8;
    u8 n9;
    u8 padA[6];
    u8 a10[8];
    u8 a18[8];
} Ent29A268;

void ef_status_remap_chr_0029A268(void) {
    u16 tbl[0xF0];
    Ent29A268 *e;
    s32 i;
    s32 k;
    if (opus_check_chr_status_en(tbl) == 0) return;
    e = (Ent29A268 *)D_00455A00;
    for (i = 0; i < 0x200; e++, i++) {
        if (e->w0 != 0xFFFFFFFF) {
            for (k = 0; k < e->n8; k++) e->a10[k] = tbl[e->a10[k]];
            for (k = 0; k < e->n9; k++) e->a18[k] = tbl[e->a18[k]];
        }
    }
}

typedef struct {
    /* 0x00 */ u32 id;
    /* 0x04 */ u8 pad4[4];
    /* 0x08 */ u8 numA;
    /* 0x09 */ u8 numB;
    /* 0x0A */ u8 padA[6];
    /* 0x10 */ u8 listA[8];
    /* 0x18 */ u8 listB[8];
    /* 0x20 */
} Entry0029A358;


void ef_status_replace_chr_0029A358(s32 from, s32 to) {
    Entry0029A358 *e = (Entry0029A358 *)D_00455A00;
    s32 i;
    s32 j;

    for (i = 0; i < 0x200; e++, i++) {
        if (e->id != 0xFFFFFFFF) {
            for (j = 0; j < e->numA; j++) {
                if (e->listA[j] == from) {
                    e->listA[j] = to;
                }
            }
            for (j = 0; j < e->numB; j++) {
                if (e->listB[j] == from) {
                    e->listB[j] = to;
                }
            }
        }
    }
}

typedef struct {
    s32 head[0x20];
    u8 *ptrs[0xE0];
} Tbl0029A428;

void ef_chr_release_all_0029A428(void) {
    s32 i;

    for (i = 0; i < 0xE0; i++) {
        if (((Tbl0029A428 *)D_00459A00)->ptrs[i]) Ch_Dispose(((Tbl0029A428 *)D_00459A00)->ptrs[i]);
    }
    for (i = 0x1F; i >= 0; i--) ((Tbl0029A428 *)D_00459A00)->head[i] = 0;
    if (btl_is_active_001BE388()) {
        for (i = 0; i < 0x1F; i++) D_00459A00[i] = ((s32 (*)(s32))btl_chr_get_model_001C6300)(i);
    }
}

void ef_chr_handle_table_clear_0029A4E0(void) {
    s32 i;
    for (i = 0xEF;
    i >= 0;
    i--) D_00459A00[i] = 0;
}

s32 ef_status_count_used_0029A518(void) {
    s32 n = 0, i;
    s32 *p = (s32 *)D_00455A00;
    for (i = 0x1FF;
    i >= 0;
    i--) { if (*p != -1) n++;
    p += 8;
    } return n;
}

u8 *ef_status_find_ram_record_0029A550(void) {
    s32 i;
    u8 *p = D_00455A00;
    for (i = 0;
    i < 0x200;
    i++, p += 0x20) { if (*(s32 *)p != -1 && *(u32 *)(p + 4) > 0x1AFFFFF) return p;
    } return 0;
}

s32 ef_status_count_ram_records_0029A5A0(void) {
    u8 *p = D_00455A00;
    s32 n = 0;
    s32 i;
    for (i = 0; i < 0x200; i++, p += 0x20) {
        if (*(s32 *)p != -1) n += *(u32 *)(p + 4) > 0x1AFFFFF;
    }
    return n;
}

typedef unsigned int u128_29A5E8 __attribute__((mode(TI)));
s32 ef_op_end_all_0029A5E8(u8 *a) {
    u128_29A5E8 *p;
    *(u16 *)(a + 0x218) = 0;
    p = *(u128_29A5E8 **)(a + 0x220);
    *(u16 *)(a + 0x214) = 0;
    *p = 0;
    a[0x210] = 1;
    opu_end_all(*(u16 *)((u8 *)p + 0x14));
    return 0;
}

typedef int q0029A628 __attribute__((mode(TI)));
extern u8 *D_004559C4;
extern u8 D_00487B20[];
extern u8 D_00487B40[];
extern u8 D_00487B78[];
extern u8 D_00487BB0[];
extern s32 D_00459FA0;

void opu_end_all(s32 id) {
    u8 *w = D_004559C4;
    u8 *e;
    long i;
    long j;
    u32 a;

    if (w) {
        u32 n;
        u64 ones;
        u8 *p10;
        u8 *p14;
        u8 *p18;
        u8 *p1C;
    /* i is zeroed inside the asm only to reproduce the original loop entry test */
        __asm__ ("daddu %1, $0, $0\n\taddiu %0, $0, -0x1\n\tpcpyld %0, %0, $0\n\taddiu %0, $0, -0x1" : "=r"(ones), "=r"(i));
        n = *(u16 *)(w + 0x34);
        __asm__ volatile("" : : "r"(i)); /* unreferenced operand: register priority only */
        if (i < (n >> 3)) {
            p10 = *(u8 **)(w + 0x10);
            p14 = *(u8 **)(w + 0x14);
            p18 = *(u8 **)(w + 0x18);
            p1C = *(u8 **)(w + 0x1C);
            do {
                __asm__ volatile(
                    "sq %4, 0x0(%0)\n\tsq %4, 0x0(%1)\n\tsq %4, 0x0(%2)\n\tsq %4, 0x0(%3)\n\t"
                    "addi %0, %0, 0x10\n\taddi %1, %1, 0x10\n\taddi %2, %2, 0x10\n\taddi %3, %3, 0x10"
                    : "+r"(p10), "+r"(p14), "+r"(p18), "+r"(p1C) : "r"(ones) : "memory");
                i++;
            } while (i < (n >> 3));
        }
    }
    if (id >= 0) {
        e = D_00455A00 + id * 32;
    } else {
        for (j = 0, e = D_00455A00; j < 0x200; e += 0x20) {
            j++;
            if (*(u32 *)e != 0 && *(u32 *)(e + 4) > 0x1AFFFFF) {
                goto found;
            }
        }
        scePrintf(D_00487B20);
        return;
    }
found:
    if (*(u32 *)(e + 4) - 0x1B00000 > 0x400000) {
        return;
    }
    if (e[0x1D] == 0) {
        scePrintf(D_00487B40, *(u32 *)e, e);
        if (dng_is_active_002FEB30() == 0) {
            btl_effect_event_end_001D6190(*(s32 *)e);
        } else {
            a = *(u32 *)e & 0xFFFFFF;
            btl_effect_event_end_001D6190(a);
            dng_effect_terminate_002FDA90(D_00459FA0);
            scePrintf(D_00487B78, D_00459FA0, a);
        }
        e[0x1D] |= 1;
    } else {
        scePrintf(D_00487BB0, a, e);
    }
    ef_status_free_0029A1A8(*(s32 *)e);
    for (j = 0; j < 16; j++) {
        if (((u32 *)&D_004559C0)[(s32)j] > 0x1AFFFFF) {
            ((u32 *)&D_004559C0)[(s32)j] = 0;
        }
    }
}

extern u8 D_00487BF8[];

void ef_chr_abnormal_status_on_0029A848(s32 a, s32 b) {
    s32 r;
    S20_453BB0 *e;
    s32 h;
    s32 k;
    u8 *p;
    u16 f;
    s16 *n;
    s32 v;
    r = ef_chr_find_entry_00298080(a, 0, 0);
    if (r < 0) return;
    e = &((S20_453BB0 *)D_00453BB0)[r];
    h = r + 0x60004000;
    scePrintf(D_00487BF8, e->w4, a, b);
    k = opus_get_eff_status_index(h, 0, 0);
    if (k <= 0) {
        ((s32 (*)(s32, s32, s32, s32))ef_unit_start_00295AB8)(D_00588440, 0, 0x40, h);
        p = D_0045B280;
    } else {
        p = ((S20_455A00 *)D_00455A00)[k].w4;
    }
    f = 0;
    if (b & 4) f = 1;
    if (b & 0x20) f |= 4;
    if (b & 2) f |= 8;
    if (b & 1) f |= 0x10;
    if (b & 0x40) f |= 0x20;
    n = (s16 *)oef_get_sub_data_002BD150(D_00588440, 0, 0x40);
    if (!(e->pad10[7] & 1)) {
        if (!(f & 8)) {
            if (!(*(u16 *)(p + 0xB0) & 0x3F)) {
                v = *n;
                p[0x10] = 0;
                *(u8 **)p = (u8 *)n + v;
            }
        } else if (!(*(u16 *)(p + 0xB0) & 8)) {
            n++;
            v = *n;
            p[0x10] = 0;
            *(u8 **)p = (u8 *)n + v;
        }
    }
    *(u16 *)(p + 0xB0) = f;
}

void ef_chr_abnormal_status_off_0029A9C8(s32 a) {
    s32 k = ef_chr_find_entry_00298080(a, 0, 0);
    u8 *e;
    s32 f;
    if (k < 0) return;
    e = D_00453BB0 + k * 32;
    scePrintf(D_00487C38, *(s32 *)(e + 4), a);
    ef_free_record_002962C0(k + 0x60004000);
    f = btl_has_chr_memory_001BEAD8() != 0;
    *(u32 *)(e + 0x10) = 0x80808080;
    *(u32 *)(e + 0x18) = 0x80808080;
    ef_chr_set_color_modulate_002A4028(a, 0x80808080, f);
    ef_chr_update_combined_color_002A42A0(a, f);
    if (e[0x17] & 1) { e[0x17] &= 0xFE;
    chr_tex_dispose_stone_00121768(*(s32 *)e);
    } e[0x17] = 0;
}

void ef_chr_abnormal_status_off_all_0029AAA0(void) {
    s32 i;
    s32 *p = (s32 *)D_00453BB0;
    for (i = 0xEF;
    i >= 0;
    i--) { s32 v = *p;
    p += 8;
    if (v) ef_chr_abnormal_status_off_0029A9C8(v);
    };
}

s32 ef_chr_get_abnormal_flag_0029AAF8(s32 arg0) {
    u8 *p = D_00453BB0 + ef_chr_find_entry_00298080(arg0, 0, 0) * 32;
    return p[0x17] & 1;
}

void ef_set_flag_bit1_0029AB30(void) {
    u8 *p = D_00588610;
    p[0xE] |= 0x1;
}

void ef_clear_flag_bit1_0029AB48(void) {
    u8 *p = D_00588610;
    p[0xE] &= 0xfe;
}

void ef_set_flag_bit2_0029AB60(void) {
    u8 *p = D_00588610;
    p[0xE] |= 0x2;
}

void ef_clear_flag_bit2_0029AB78(void) {
    u8 *p = D_00588610;
    p[0xE] &= 0xfd;
}

void ef_start_effect_705E_0029AB90(s32 a) {
    ((s32 (*)(s32))ef_free_effect_705E_0029ABE0)(a);
    op_et_eff(D_00588440, 0, 0x5E, a + 0x705E0000);
}

void ef_signal_off_effect_705E_0029ABD0(s32 arg0) {
    ef_send_off_signal_00297A40(arg0 + 0x705E0000);
}

void ef_free_effect_705E_0029ABE0(s32 arg0) {
    ef_free_record_002962C0(arg0 + 0x705E0000);
}

void ef_debug_reload_data_0029ABF0(void) {
    u8 *p = D_2008D88;
    if (D_005892B0 != 0) { if (*(u16 *)(p + 0x40) & 0x20) { ((void (*)(void *))ef_free_common_data_00296900)(*(void **)(p + 0x98));
    ((void (*)(void *, void *))file_read_host_002BB8F8)(p + 0xB00, *(void **)(p + 0x98));
    oef_set_from_header_002BCFD8(*(void **)(p + 0x98));
    ((void (*)(void *, void *))file_read_host_002BB8F8)(p + 0xC00, *(void **)(p + 0x9C));
    op_oef2_set(*(void **)(p + 0x98), *(void **)(p + 0x9C));
    } if (*(u16 *)(p + 0x40) & 1) { ((void (*)(void *, void *))file_read_host_002BB8F8)(p + 0x100, *(void **)(p + 0x80));
    oef_set_from_header_002BCFD8(*(void **)(p + 0x80));
    ((void (*)(void *, void *))file_read_host_002BB8F8)(p + 0x200, *(void **)(p + 0x84));
    op_oef2_set(*(void **)(p + 0x80), *(void **)(p + 0x84));
    } if (*(u16 *)(p + 0x40) & 2) { op_et_monster_free(*(s32 *)(p + 0x88));
    ((void (*)(void *, void *))file_read_host_002BB8F8)(p + 0x300, *(void **)(p + 0x88));
    oef_set_from_header_002BCFD8(*(void **)(p + 0x88));
    if (*(void **)(p + 0x8C)) { ((void (*)(void *, void *))file_read_host_002BB8F8)(p + 0x400, *(void **)(p + 0x8C));
    op_oef2_set(*(void **)(p + 0x88), *(void **)(p + 0x8C));
    } } if (*(u16 *)(p + 0x40) & 4) { ((void (*)(void *))op_et_weapon_free)(*(void **)(p + 0x88));
    ((void (*)(void *, void *))file_read_host_002BB8F8)(p + 0x500, *(void **)(p + 0x90));
    oef_set_from_header_002BCFD8(*(void **)(p + 0x90));
    if (*(void **)(p + 0x94)) { ((void (*)(void *, void *))file_read_host_002BB8F8)(p + 0x600, *(void **)(p + 0x94));
    op_oef2_set(*(void **)(p + 0x90), *(void **)(p + 0x94));
    } } if (*(u16 *)(p + 0x40) & 0x10) { ((void (*)(void *, void *))file_read_host_002BB8F8)(p + 0x900, *(void **)(p + 0xA8));
    oef_set_from_header_002BCFD8(*(void **)(p + 0xA8));
    ((void (*)(void *, void *))file_read_host_002BB8F8)(p + 0xA00, *(void **)(p + 0xAC));
    op_oef2_set(*(void **)(p + 0xA8), *(void **)(p + 0xAC));
    } if (*(u16 *)(p + 0x40) & 0x40) { ((void (*)(void *, void *))file_read_host_002BB8F8)(p + 0xF00, *(void **)(p + 0xB0));
    oef_set_from_header_002BCFD8(*(void **)(p + 0xB0));
    ((void (*)(void *, void *))file_read_host_002BB8F8)(p + 0x1000, *(void **)(p + 0xB4));
    op_oef2_set(*(void **)(p + 0xB0), *(void **)(p + 0xB4));
    } };
}

void ffx_debug_camera_and_controls_0029ADC0(void) {
    u8 *g = D_2008D88;
    s32 *pad;
    s32 flag;
    u8 *p;
    u8 *q;
    s32 reload;
    s32 i;
    s16 idx;
    if (((DbgCam_0029ADC0 *)D_005892A0)->x10 == 0) return;
    pad = D_0045A344;
    flag = 0;
    if ((pad[0] & 8) && (pad[2] & 2) && *(s8 *)(g + 8)) {
        if (((DbgCam_0029ADC0 *)D_005892A0)->x3F) {
            ((DbgCam_0029ADC0 *)D_005892A0)->x3F = 0;
            tk_set_flag_0049B7A4_001308A8(1);
        } else {
            ((DbgCam_0029ADC0 *)D_005892A0)->x3F = 1;
            tk_set_flag_0049B7A4_001308A8(0);
        }
    }
    if (((DbgCam_0029ADC0 *)D_005892A0)->x3F == 0) return;
    if ((pad[0] & 0x20) && (pad[2] & 0x40)) {
        func_20814F0();
        goto end;
    }
    i = 0;
    if (*(u16 *)(g + 0x40) & 0x10) i = 1;
    p = *(u8 **)&D_004559C0;
    q = *(u8 **)(&D_004559C0 + 1);
    if (p == 0) return;
    if (!(pad[0] & 0x30)) {
        if (pad[0] & 0x800) {
            if (pad[2] & 0x100) {
                ((void (*)(s32))*(s32 *)(*(u8 **)(p + 0x50) + 0x50))(0);
                if (q) ((void (*)(s32))*(s32 *)(*(u8 **)(q + 0x50) + 0x50))(0);
                ((void (*)(s32))ef_debug_reload_data_0029ABF0)(i);
                reload = 0;
                if (*(s8 *)(g + 4)) reload = 1;
                goto init;
            }
        } else if (pad[2] & 0x100) {
            reload = 1;
        init:
            {
                u8 *e;
                s32 v;
                func_2083268();
                flag = 1;
                ((void (*)(u8 *))ef_disp_flag_restore_thunk_0029BF50)(p);
                func_2080BD0();
                op_vram_unregister_002E0D00(0xFFFFFFFF);
                if (*(u16 *)(g + 0x40) & 0x10) gs_clear_vram_zero_002B8EC0(0x3400, 0x800);
                ((DbgCam_0029ADC0 *)D_005892A0)->x0 = 0;
                ((DbgCam_0029ADC0 *)D_005892A0)->x1 = 0;
                ((DbgCam_0029ADC0 *)D_005892A0)->xA = 0;
                ((DbgCam_0029ADC0 *)D_005892A0)->x40 = 0;
                e = D_00453BB0;
                for (i = 0; i < 0xF0; i++) {
                    e[0x14] = 0xFF;
                    e[0x15] = 0xFF;
                    e += 0x20;
                }
                v = D_00588440;
                ef_reset_all_00295ED0();
                p = *(u8 **)&D_004559C0;
                *(u8 **)(p + 0x50) = D_00384AE0;
                ef_start_battle_data_00296940(v);
                ef_start_common_data_002968C8((&D_00588440)[2]);
                if (!(*(u16 *)(g + 0x40) & 0xFE) && (*(u16 *)(g + 0x40) & 1) && reload) {
                    ((s32 (*)(s32, s32, s32, s32))ef_unit_start_00295AB8)(D_00588440, 0, *(s32 *)(g + 0xB8), -2);
                }
                if ((*(u16 *)(g + 0x40) & 0x20) && reload && *(s32 *)(g + 0xC4)) {
                    ((s32 (*)(s32, s32, s32, s32))ef_unit_start_00295AB8)(*(s32 *)(g + 0x98), 0, *(s32 *)(g + 0xC4), -3);
                }
                if (*(u16 *)(g + 0x40) & 2) {
                    op_et_monster_init(0, -1);
                    if (reload && *(s32 *)(g + 0xBC)) {
                        ((s32 (*)(s32, s32, s32, s32))ef_unit_start_00295AB8)(*(s32 *)(g + 0x88), 0, *(s32 *)(g + 0xBC), -3);
                    }
                }
                if (*(u16 *)(g + 0x40) & 4) {
                    ef_weapon_add_00296EA8(*(s32 *)(g + 0x90), 0);
                    if (reload && *(s32 *)(g + 0xC0)) {
                        ((s32 (*)(s32, s32, s32, s32))ef_unit_start_00295AB8)(*(s32 *)(g + 0x90), 0, *(s32 *)(g + 0xC0), -3);
                    }
                }
                if (*(u16 *)(g + 0x40) & 0x40) {
                    ef_dng_data_start_0029C490(*(s32 *)(g + 0xB0));
                    if (reload && *(s32 *)(g + 0xCC)) {
                        ((s32 (*)(s32, s32, s32, s32))ef_unit_start_00295AB8)(*(s32 *)(g + 0xB0), 0, *(s32 *)(g + 0xCC), -4);
                    }
                }
                if (q) {
                    u8 *vt = *(u8 **)(q + 0x50);
                    u8 *vt2 = vt + 0x40;
                    s8 s15 = ((DbgCam_0029ADC0 *)D_005892A0)->x15;
                    s8 sBA;
                    ((DbgCam_0029ADC0 *)D_005892A0)->x15 = 0;
                    sBA = q[0xBA];
                    ((s32 (*)(s32))*(s32 *)(vt2 + 0xC))(0);
                    ((s32 (*)(s32))*(s32 *)vt)(((DbgCam_0029ADC0 *)D_005892A0)->x34);
                    ((s32 (*)(s32))*(s32 *)(vt2 + 0x1C))(0);
                    ((DbgCam_0029ADC0 *)D_005892A0)->x15 = s15;
                    q[0xBA] = sBA;
                }
                goto end;
            }
        }
        if (q) p = q;
        if (pad[2] & 0x800) {
            flag = 1;
            ((DbgCam_0029ADC0 *)D_005892A0)->x0 = ~((DbgCam_0029ADC0 *)D_005892A0)->x0;
        }
        if (((DbgCam_0029ADC0 *)D_005892A0)->x0) {
            ((DbgCam_0029ADC0 *)D_005892A0)->x1 = -1;
            if ((pad[0] & 0x40) && (pad[3] & 0x80)) ((DbgCam_0029ADC0 *)D_005892A0)->x1 = 0;
        } else {
            ((DbgCam_0029ADC0 *)D_005892A0)->x1 = 0;
        }
        if (((DbgCam_0029ADC0 *)D_005892A0)->x4A == 0 && !(pad[0] & ~3)) {
            idx = ((DbgCam_0029ADC0 *)D_005892A0)->x6;
            if (pad[3] & 1) {
                idx--;
                if (idx < 0) idx = *(u16 *)(p + 0x38) - 1;
            }
            if (pad[3] & 2) {
                idx++;
                if (idx >= *(u16 *)(p + 0x38)) idx = 0;
            }
            ((DbgCam_0029ADC0 *)D_005892A0)->x6 = idx;
        }
    }
    if (q) p = q;
    if (pad[0] & 0x10) {
        if (pad[2] & 0x80) ((DbgCam_0029ADC0 *)D_005892A0)->xC = ~((DbgCam_0029ADC0 *)D_005892A0)->xC;
        if (pad[2] & 0x40) {
            ((DbgCam_0029ADC0 *)D_005892A0)->xE = ~((DbgCam_0029ADC0 *)D_005892A0)->xE;
            ffx_debug_mode_set_0029BD68(((DbgCam_0029ADC0 *)D_005892A0)->xE);
        }
    }
    if (((DbgCam_0029ADC0 *)D_005892A0)->x4A == 0) {
        if ((pad[0] & 0x10) && (pad[2] & 0x20)) {
            ((DbgCam_0029ADC0 *)D_005892A0)->x8 = (((DbgCam_0029ADC0 *)D_005892A0)->x8 + 1) & 1;
        }
        idx = ((CamObj_0029ADC0 *)p)->tbl[((DbgCam_0029ADC0 *)D_005892A0)->x8][((DbgCam_0029ADC0 *)D_005892A0)->x6];
        if (idx >= 0) {
            u8 *e = *(u8 **)(p + 0x20) + idx * 256;
            if (pad[0] & 0x20) {
                if (pad[3] & 0x8000) *(f32 *)(e + 0x40) -= 8.0f;
                if (pad[3] & 0x2000) *(f32 *)(e + 0x40) += 8.0f;
                if (pad[3] & 0x1000) *(f32 *)(e + 0x44) -= 8.0f;
                if (pad[3] & 0x4000) *(f32 *)(e + 0x44) += 8.0f;
                if (pad[3] & 4) *(f32 *)(e + 0x48) -= 8.0f;
                if (pad[3] & 8) *(f32 *)(e + 0x48) += 8.0f;
                if (pad[3] & 1) *(f32 *)(e + 0x4C) -= 8.0f;
                if (pad[3] & 2) *(f32 *)(e + 0x4C) += 8.0f;
            }
            if (pad[0] & 0x10) {
                if (pad[3] & 0x8000) *(f32 *)(e + 0x30) -= 16.0f;
                if (pad[3] & 0x2000) *(f32 *)(e + 0x30) += 16.0f;
                if (pad[3] & 0x1000) *(f32 *)(e + 0x34) -= 16.0f;
                if (pad[3] & 0x4000) *(f32 *)(e + 0x34) += 16.0f;
                if (pad[3] & 4) *(f32 *)(e + 0x38) -= 16.0f;
                if (pad[3] & 8) *(f32 *)(e + 0x38) += 16.0f;
                if (pad[3] & 1) *(f32 *)(e + 0x3C) -= 16.0f;
                if (pad[3] & 2) *(f32 *)(e + 0x3C) += 16.0f;
            }
        }
    }
    if ((pad[0] & 0x40) && (pad[3] & 2)) {
        ((DbgCam_0029ADC0 *)D_005892A0)->x4A = ~((DbgCam_0029ADC0 *)D_005892A0)->x4A;
        ffx_debug_set_camera_object_0029BE60(((DbgCam_0029ADC0 *)D_005892A0)->x4A, 1);
    }
    if (((DbgCam_0029ADC0 *)D_005892A0)->x18) {
        f32 f;
        f32 a;
        if (!(pad[0] & 0x10)) if (!(pad[0] & 0x20)) {
            s32 istep;
            if (((DbgCam_0029ADC0 *)D_005892A0)->x4A == 0) {
                f = 1.0f;
                istep = 0x10;
                if (pad[0] & 0x40) {
                    f = 8.0f;
                    istep = 0x80;
                }
            } else {
                f = 0.125f;
                istep = 2;
                if (pad[0] & 0x40) {
                    f = 4.0f;
                    istep = 0x40;
                }
            }
            if (pad[0] & 0x80) {
                if (pad[0] & 0x8000) D_00453B40[0] -= f;
                if (pad[0] & 0x2000) D_00453B40[0] += f;
                if (pad[0] & 0x1000) D_00453B40[1] -= f;
                if (pad[0] & 0x4000) D_00453B40[1] += f;
                if (pad[0] & 4) D_00453B40[2] -= f;
                if (pad[0] & 8) D_00453B40[2] += f;
            } else {
                if (pad[0] & 0x8000) D_00453B50 -= f;
                if (pad[0] & 0x2000) D_00453B50 += f;
                if (pad[0] & 0x1000) D_00453B54 -= f;
                if (pad[0] & 0x4000) D_00453B54 += f;
                if (pad[0] & 4) D_00453B58 -= istep;
                if (pad[0] & 8) D_00453B58 += istep;
            }
            if (pad[0] & 0x80) {
                if (pad[3] & 2) {
                    ((DbgCam_0029ADC0 *)D_005892A0)->x3E++;
                } else if (pad[3] & 1) {
                    ((DbgCam_0029ADC0 *)D_005892A0)->x3E++;
                } else {
                    goto skip;
                }
                {
                    f32 dx, dy, dz, dist;
                    u8 buf[16];
                    i = ef_chr_count_visible_group_0029BBE8();
                    if (((DbgCam_0029ADC0 *)D_005892A0)->x3E < 0) ((DbgCam_0029ADC0 *)D_005892A0)->x3E = i - 1;
                    if (((DbgCam_0029ADC0 *)D_005892A0)->x3E >= i) ((DbgCam_0029ADC0 *)D_005892A0)->x3E = 0;
                    i = ((s32 (*)(s32))ef_chr_get_nth_handle_0029BC48)(((DbgCam_0029ADC0 *)D_005892A0)->x3E);
                    if (i) {
                        chr_get_locator_position_0010B548(i, 0, (s32)buf);
                        vec3_scale_002BE1C0((u8 *)D_00453B40, 1.0f, buf);
                        ((DbgCam_0029ADC0 *)D_005892A0)->x45 = ((s32 (*)(s32))ef_chr_get_nth_model_index_0029BD08)(((DbgCam_0029ADC0 *)D_005892A0)->x3E);
                    }
                    f = D_00453B40[1];
                    f -= D_00453B00[1];
                    dx = D_00453B40[0] - D_00453B00[0];
                    dz = D_00453B40[2] - D_00453B00[2];
                    f *= f;
                    dx *= dx;
                    dist = dx + f;
                    dist += dz * dz;
                    dx = sqrt(dist);
                    dy = *(s16 *)(g + 0x44);
                    if (dy <= dx) dx = dy;
                    D_00453B50 = dx;
                }
            }
        }
    skip:
        a = (f32)D_00453B58 * 3.141592f / 2048.0f;
        D_00453B00[2] = sin(a) * D_00453B50 + D_00453B40[2];
        D_00453B00[1] = D_00453B54;
        D_00453B00[0] = cos(a) * D_00453B50 + D_00453B40[0];
        D_00453B10[0] = D_00453B40[0] - D_00453B00[0];
        D_00453B10[1] = D_00453B40[1] - D_00453B00[1];
        D_00453B10[2] = D_00453B40[2] - D_00453B00[2];
        cam_set_position_001B6ED8(((DbgCam_0029ADC0 *)D_005892A0)->x18, 1, D_00453B00);
        cam_set_position_001B6ED8(((DbgCam_0029ADC0 *)D_005892A0)->x18, 0, D_00453B40);
        cam_set_roll_001B77E8(((DbgCam_0029ADC0 *)D_005892A0)->x18, D_0045A2E0 * 3.141592f / 2048.0f);
        cam_set_screen_distance_001B78A8(((DbgCam_0029ADC0 *)D_005892A0)->x18, D_0045A2E4 + 1024.0f);
    }
    if (((DbgCam_0029ADC0 *)D_005892A0)->x4A) {
        if ((pad[0] & 0x10) && (pad[2] & 0x20)) func_2086078();
        if (pad[0] & 0x10) {
            if (pad[3] & 8) {
                if (++((DbgCam_0029ADC0 *)D_005892A0)->x4E >= 2) ((DbgCam_0029ADC0 *)D_005892A0)->x4E = 0;
            }
            if (pad[3] & 2) {
                if (++((DbgCam_0029ADC0 *)D_005892A0)->x4C >= 5) ((DbgCam_0029ADC0 *)D_005892A0)->x4C = 0;
            }
        }
        if (pad[0] & 0x20) {
            if (pad[3] & 8) {
                if (++((DbgCam_0029ADC0 *)D_005892A0)->x4D >= 2) ((DbgCam_0029ADC0 *)D_005892A0)->x4D = 0;
            }
            if (pad[3] & 2) {
                if (++((DbgCam_0029ADC0 *)D_005892A0)->x4B >= 6) ((DbgCam_0029ADC0 *)D_005892A0)->x4B = 0;
            }
            if (pad[3] & 0x4000) D_0045A2E0 += 8.0f;
            if (pad[3] & 0x1000) D_0045A2E0 -= 8.0f;
            if (pad[3] & 0x2000) D_0045A2E4 += 8.0f;
            if (pad[3] & 0x8000) D_0045A2E4 -= 8.0f;
        }
        if ((pad[0] & 0x10) && (pad[2] & 1)) func_2086148();
        func_20859D8();
    }
    end:
    {
        s8 m = ((DbgCam_0029ADC0 *)D_005892A0)->x0 & ((DbgCam_0029ADC0 *)D_005892A0)->x1;
        s32 mode;
        s32 *pp;
        if (m == 0) {
            (((DbgCam_0029ADC0 *)D_005892A0)->xA)++;
            (((DbgCam_0029ADC0 *)D_005892A0)->x40)++;
        }
        mode = 0x100;
        if (m) mode = 0;
        if (((DbgCam_0029ADC0 *)D_005892A0)->x0 || flag) {
            pp = D_00459A00;
            for (i = 0; i < 0xF0; i++) {
                if (*pp) chr_set_motion_speed_00119780((u8 *)*pp, mode);
                pp++;
            }
        }
    }
}

s32 ef_chr_count_visible_group_0029BBE8(void) {
    s32 base = btl_is_active_001BE388() != 0 ? 0 : 0x20;
    s32 n = 0;
    s32 i;
    for (i = 0; i < 0xD0; i++) {
        if (D_00459A00[base + i] != 0) n++;
    }
    return n;
}

s32 ef_chr_get_nth_handle_0029BC48(a) s32 a; {
    s32 start;
    s32 i;
    /* The $5 pins and the empty asm (a plain copy, j = start) only reproduce the original register use. */
    register s32 n asm("$5");
    s32 cnt;
    register s32 j asm("$5");
    s32 *p;

    if (btl_is_active_001BE388()) start = 0;
    else start = 0x20;
    n = 0;
    p = &D_00459A00[start];
    cnt = 0;
    i = start;
    do {
        if (*p) {
            if (n == a) goto found;
            n++;
        }
        i++;
        cnt++;
        p++;
    } while (cnt < 0xD0);
    __asm__("" : "=r"(j) : "0"(start));
    cnt = 0;
    do {
        i = j;
        if (D_00459A00[start + cnt]) goto found;
        cnt++;
        j = i + 1;
    } while (cnt < 0xD0);
    return 0;
found:
    return D_00459A00[i];
}

s32 ef_chr_get_nth_model_index_0029BD08(void) {
    s32 v = ef_chr_get_nth_handle_0029BC48();
    s32 r;
    if (!v) return 0;
    r = ef_chr_find_entry_00298080(v, 0, 0);
    if (r < 0) return 0;
    return ((S20_453BB0 *)D_00453BB0)[r].hE;
}

void stub_0029BD60(void) {
}

void ffx_debug_mode_set_0029BD68(s32 a) {
    u8 *g = D_02008D88;
    u8 *d;
    if (a) { d = D_005892A0;
    if (((s32 (*)(s32, s32))ffx_debug_set_camera_object_0029BE60)(1, *(s8 *)(d + 0x4A))) { cam_set_roll_001B77E8(*(s32 *)(d + 0x18), 0.0f);
    cam_set_screen_distance_001B78A8(*(s32 *)(d + 0x18), 1024.0f);
    btl_push_byte_17_001DD7E8(1);
    } ((void (*)(s32))stub_001D5268)(0);
    if (*(s8 *)(g + 6)) sys_set_meswin_dng_draw_enabled_00100940(0);
    else sys_set_meswin_dng_draw_enabled_00100940(1);
    if (*(s8 *)(g + 5)) sys_set_flag_0049798B_00100918(0);
    else sys_set_flag_0049798B_00100918(1);
    } else { ((s32 (*)(s32))ffx_debug_set_camera_object_0029BE60)(0);
    ((void (*)(s32))stub_001D5268)(1);
    sys_set_meswin_dng_draw_enabled_00100940(1);
    sys_set_flag_0049798B_00100918(1);
    btl_push_byte_17_001DD7E8(0);
    };
}

void ffx_debug_set_camera_object_0029BE60(s32 a, s32 b) {
    s32 *p;
    if (b == 0 && cam_request_count_priority_001B6250(0, 7) != 0) return;
    if (a) { p = (s32 *)D_005892A0;
    if (p[6] == 0) p[6] = cam_request_acquire_001B5E88(2, 0, 8);
    } else { p = (s32 *)D_005892A0;
    if (p[6] != 0) { cam_request_release_001B6120(p[6]);
    p[6] = 0;
    } };
}

s32 ffx_debug_is_free_mode_0029BEE8(void) {
    s8 *p = (s8 *)D_005892A0;
    if (!p[0x10]) return 0;
    if (p[0xE] && p[0x4A]) {
        return 1;
    }
    return 0;
}

s32 ef_call_current_vfunc_0x50_0029BF20(void) {
    s32 r = ((s32 (*)(s32))*(s32 *)(*(s32 *)(D_004559C0 + 0x50) + 0x50))(0);
    return r;
}

void ef_disp_flag_restore_thunk_0029BF50(void) {
    ef_disp_flag_restore_002A46F8();
}

void stub_0029BF58(void) {
}

void stub_0029BF60(void) {
}

s32 ef_get_byte_3A_0029BF68(void) {
    return *(u8 *)(D_004559C0 + 0x3A);
}

extern s32 D_00459FA0;
extern u8 D_00487C70[];
extern u8 D_00487C88[];

s32 ef_get_ovl_category_002B1828(s32);
s32 dng_get_effect_object_field_002FEA18(s32);
s32 btl_chr_command_has_value_7c_001F3A38(s32);
s32 ef_ovl_id_uses_weapon_effect_0029C2B0(s32);

s32 ef_pray_check_0029BF78(s32 a) {
    u8 buf[0x200];
    u8 *g = D_00588610; /* reused below; needed for register allocation */
    s32 x = *(s32 *)(g + 0x2C);
    s32 h = btl_get_value_36c400_001D6568();
    s32 t = ef_get_ovl_category_002B1828(h);
    s32 id;
    s32 i;

    if (!g[0x29]) {
        id = get_low_byte_001D6460(x);
    } else {
        dng_get_effect_object_field_002FEA18(D_00459FA0);
    }
    if (return_zero_0021A6A8()) {
        sprintf(buf, (s32)D_00487C70, h, t, id);
        dbg_set_print_position_00220608(0xA, 0xD8);
        dbg_print_string_00220738((s32)buf);
    }
    if (D_00588610[0x22] && t < 0) {
        i = ef_chr_find_entry_00298080(D_00459A00[id], 0, 0);
        if (i >= 0) {
            u8 *e = D_00453BB0 + i * 32;
            if (e[0x17] & 0x80) return -1;
        }
    }
    if (snd_transfer_status_00292830(a)) return -1;
    if (op_texqueue_check_pending_002E0B20(a)) return -1;
    if (ef_ovl_is_in_list_002976C0(h) && ((s32 (*)(s32))btl_unit_is_move_type5_00200930)(id)) return -1;
    if (btl_has_chr_memory_001BEAD8() && btl_chr_command_has_value_7c_001F3A38(id) && ef_ovl_id_uses_weapon_effect_0029C2B0(h)) {
        g = (u8 *)&D_00588440;
        if (!g[0x7D]) {
            s32 m = ef_weapon_get_effect_00294E70(id);
            if (!m) goto next;
            op_et_eff(m, 0, 0x10, -1);
            D_0045B280[0x18] = id;
        }
        if (++g[0x7D] < 0x1E) return -1;
    }
next:
    if (btl_get_byte_36c43b_001CE430() == 1 && t == 2) {
        if (return_zero_0021A6A8()) {
            sprintf(buf, (s32)D_00487C88);
            dbg_set_print_position_00220608(0x100, 0xD8);
            dbg_print_string_00220738((s32)buf);
        }
        ef_replace_chr_13_002B16B8();
        btl_chr_set_show1_001C6C10(id, 1);
        if (ef_get_ovl_param_002B1910(h) & 1) {
            screen_effect_start_simple_00_00121CF0(1);
            g = (u8 *)0x80000040;
        } else {
            screen_effect_start_simple_01_00121CE0(1);
            g = (u8 *)0x8000002F;
        }
        ((s32 (*)(s32, s32, s32))tk_snd_play_se_vol_pan_00319558)((s32)g, 0x40, 0x7F);
        D_00566C98 = (s32)g;
    }
    if ((u32)t < 3) {
        if (btl_get_byte_36c43b_001CE430() == 1) {
            if (t == 2) btl_stop_chr_action_effects_001D8A28(x, 1);
        } else if (t == 0) {
            btl_stop_chr_action_effects_001D8A28(x, 1);
        }
    }
    return 0;
}

void op_et_prayeff_send_read_through(s32 arg0) {
    scePrintf(D_00487C98, arg0);
    ef_send_signal_00297AB0(arg0, 0x1000);
}

s32 ef_ovl_id_uses_weapon_effect_0029C2B0(s32 a) {
    if (a == 0x1A2 || a == 0x23C) return 1;
    if (a == 0x1A6) return 1;
    {
        /* register pins (Update 7, last resort): only to reproduce the original registers */
        register s32 r asm("$2");
        register s32 k asm("$3") = 0x182;
        r = 1;
        if (a != k) r = a == 9;
        return r;
    }
}

s32 ef_is_special_id_b_0029C2F0(s32 a) {
    if (a == 0x252) {
    yes:
        return 1;
    }
    if (a == 0x23C) goto yes;
    {
        register s32 r asm("$2") = 1; /* steering: result is built in v0 */
        if (a != 0x250) r = a == 0x254;
        return r;
    }
}

typedef struct { s32 a; s32 t; s32 pad[6]; } E29C328;
s32 ef_chr_get_variant_index_0029C328(s32 a) {
    s32 i = ef_chr_find_entry_00298080(a, 0, 0);
    s32 t;
    if (i < 0) return -1;
    t = ((E29C328 *)D_00453BB0)[i].t;
    if (t == 2) return 0;
    if (t == 0x16) return 1;
    if (t == 0x2A) return 2;
    return -1;
}

void ef_start_common_keyed_0029C390(s32 a0, s32 a1) {
    u8 *g = D_2008D88;
    D_004559B0 = a1;
    (&D_004559B0)[1] = a0;
    (&D_004559B0)[2] = 0;
    if (D_005892B0 == 0) { if (D_00588448) ((s32 (*)(s32, s32, s32, s32))ef_unit_start_00295AB8)(D_00588448, 0, a0 + 8, a1);
    } else if (*(u16 *)(g + 0x40) & 0x20) { ((s32 (*)(s32, s32, s32, s32))ef_unit_start_00295AB8)(*(s32 *)(g + 0x98), 0, *(s32 *)(g + 0xC4), a1);
    } else if (D_00588448) { ((s32 (*)(s32, s32, s32, s32))ef_unit_start_00295AB8)(D_00588448, 0, *(s8 *)(g + 0xD) ? *(s8 *)(g + 0xD) : a0 + 8, a1);
    };
}

void ef_stop_common_keyed_0029C438(void) {
    if (D_004559B0) { ef_send_off_signal_00297A40(D_004559B0);
    D_004559B0 = 0;
    };
}

void ef_dng_enter_0029C470(void) {
    D_00588639 = 1;
    ef_dng_data_free_0029C4F0();
}

void ef_dng_leave_0029C480(void) {
    D_00588639 = 0;
    ef_dng_data_free_0029C4F0();
}

extern u8 D_2008D88[];
void ef_dng_data_start_0029C490(s32 a) {
    u8 *g = D_2008D88;
    ef_dng_data_free_0029C4F0();
    if (D_005892B0 != 0 && (*(u16 *)(g + 0x40) & 0x40)) a = *(s32 *)(g + 0xB0);
    D_00588650 = a;
    ef_data_load_and_start_00296880(a);
}

void ef_dng_data_free_0029C4F0(void) {
    if (D_00588650) { ef_free_by_oef2_00296148(D_00588650);
    D_00588650 = 0;
    };
}

s32 ef_dng_start_effect_from_data_0029C528(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = op_et_eff(arg0, 0, arg1, (arg2 & 0xFFFFFF) | 0x14000000);
    return r;
}

void stub_0029C560(void) {
}

s32 ef_dng_data_play_effect_0029C568(s32 a, s32 b) {
    if (a == 0x37 || a == 0x54 || a == 0x5A) return ((s32 (*)(s32))ef_dng_data_play_effect_marked_0029C5D0)(a);
    b &= 0xFFFFFF;
    return op_et_eff(D_00588650, 0, a, b | 0x14000000);
}

s32 ef_dng_data_play_effect_marked_0029C5D0(s32 a, s32 b) {
    s32 t = (b & 0xFFFFFF) + 0x14000000;
    s32 r = op_et_eff(D_00588650, 0, a, t);
    ((S20_455A00 *)D_00455A00)[ef_status_find_index_0029A170(t)].b1E |= 0x80;
    return r;
}

void ef_thunk_weapon_add_0029C650(s32 arg0, s32 arg1) {
    ef_weapon_add_00296EA8(arg0, arg1);
}

void ef_thunk_weapon_free_0029C658(s32 a) {
    op_et_weapon_free(a);
}

s32 ef_is_transfer_busy_0029C660(s32 a) {
    if (snd_transfer_status_00292830(a)) return -1;
    return op_texqueue_check_pending_002E0B20(a) ? -1 : 0;
}

typedef int q0029C6A0 __attribute__((mode(TI)));

s32 ef_op_skip_tasks_0029C6A0(u8 *o, u8 *p) {
    s16 end = *(s16 *)(p + 2);
    s16 n = end - *(u16 *)(o + 0x334);
    u8 *d = *(u8 **)(o + 0x320) + *(u16 *)(o + 0x334) * 0x100;
    if (n > 0) {
    loop:
        n--;
        *(q0029C6A0 *)d = 0;
        d += 0x100;
        if (n > 0) goto loop;
    }
    p += 4;
    *(u16 *)(o + 0x334) = end;
    return (s32)p;
}

s32 ef_op_jump_relative_0029C708(s32 arg0, void *arg1) {
    return *(s16 *)((u8 *)arg1 + 2) + (s32)arg1;
}

/* MATCH (register pins in case 0xA000 and 0xF000 only reproduce the original register choice) */

extern u8 D_0058861A;

typedef struct { u8 pad0[0x18]; u8 b18; u8 pad19[7]; } E_29C718;
typedef struct { s32 w0; s32 w4; u8 pad8[0x18]; } F_29C718;

u8 *ef_op_branch_0029C718(u8 *a, u8 *c) {
    u8 *o = *(u8 **)(a + 0x220);
    u16 h = *(u16 *)(a + 0x21A);
    s32 n;
    s32 v;
    s32 r;
    f32 f;
    s32 off;

    switch (h & 0xF000) {
    case 0x0000:
        n = *(s16 *)(c + 2);
        if (!(rand_int_rand0_002BBB58(0x100) < n)) {
            c += 6;
            break;
        }
        off = *(s16 *)(c + 4);
        goto add;
        break;
    case 0x1000:
        ef_debug_print_vp_code_002953A0(a, (s32)c);
        r = btl_get_value_36c400_001D6568();
        if (D_005892B0) {
            n = *(s16 *)(a + 0x3B8);
            if (n) {
                r = n;
            }
        }
        if (!(r == *(s16 *)(c + 2))) {
            c += 6;
            break;
        }
        off = *(s16 *)(c + 4);
        goto add;
        break;
    case 0x2000:
        ef_debug_print_vp_code_002953A0(a, (s32)c);
        r = btl_get_value_36c400_001D6568();
        if (D_005892B0) {
            n = *(s16 *)(a + 0x3B8);
            if (n) {
                r = n;
            }
        }
        if (!(r != *(s16 *)(c + 2))) {
            c += 6;
            break;
        }
        off = *(s16 *)(c + 4);
        goto add;
        break;
    case 0x3000:
        if (*(s8 *)(a + 0x21E)) {
            do { do { do { r = btl_is_chr_flag_ae_001C9FF0(o[0x18]); } while (0); } while (0); } while (0);
            if (r) {
                off = *(s16 *)(c + 2);
                goto add;
            }
        }
        c += 4;
        break;
    case 0x4000:
        if (*(s8 *)(a + 0x21E)) {
            r = btl_is_chr_flag_af_001CA060(o[0x18]);
            if (r) {
                off = *(s16 *)(c + 2);
                goto add;
            }
        }
        c += 4;
        break;
    case 0x5000:
        r = map_get_map_number_00183008();
    compare:
        h = *(u16 *)(a + 0x21A);
        v = *(u16 *)(c + 2) + (*(u16 *)(c + 4) << 16);
        if (!(h & 0x800)) {
            if (!(r == v)) {
                c += 8;
                break;
            }
            off = *(s16 *)(c + 6);
            goto add;
        } else {
            if (!(r != v)) {
                c += 8;
                break;
            }
            off = *(s16 *)(c + 6);
            goto add;
        }
        break;
    case 0x6000:
        r = 0;
        if (*(s8 *)(a + 0x21E)) {
            r = btl_get_scene_id_001BEAF8();
        }
        goto compare;
    case 0x7000:
    case 0x8000:
        r = ((F_29C718 *)D_00453BB0)[ef_chr_find_entry_00298080(D_00459A00[o[0x18]], 0, 0)].w4;
        v = *(s16 *)(c + 2);
        if (*(u16 *)(a + 0x21A) & 0x1000) {
            if (!(r == v)) {
                c += 6;
                break;
            }
            off = *(s16 *)(c + 4);
            goto add;
        } else {
            if (!(r != v)) {
                c += 6;
                break;
            }
            off = *(s16 *)(c + 4);
            goto add;
        }
        break;
    case 0x9000:
        r = ((s32 (*)(s32))return_zero_001CA110)(o[0x18]);
        if (*(u16 *)(a + 0x21A) & 0x800) {
            if (r == 0) {
                c += 4;
                break;
            }
            off = *(s16 *)(c + 2);
            goto add;
        } else {
            if (r == 0) {
                off = *(s16 *)(c + 2);
                goto add;
            }
            c += 4;
            break;
        }
    case 0xA000:
        if (D_005892B0) {
            /* register pins only reproduce the original register choice */
            register u8 x asm("$5") = D_0058861A;
            register u8 *q asm("$4") = D_2008D88;
            s32 *w = D_0045A344;
            if (x ? *(u16 *)(q + 0x40) & 0x10 : *(u16 *)(q + 0x40) & 1) {
                if ((w[0] & 0xA0) != 0xA0) {
                    goto set;
                }
            }
        }
        c += 2;
        break;
    set:
        a[0x210] = 1;
        break;
    case 0xB000:
        do { do { do { do { do { do { chr_get_vector_20_minus_10_0010C340((u8 *)D_00459A00[o[0x18]], (f32 *)a); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0);
        __asm__ volatile("lqc2 $vf31, 0x0(%0)\n\t.word 0x4BDFFFEA /* vmul.xyz $vf31, $vf31, $vf31 */\n\t.word 0x4B1FFFC1 /* vaddy.x $vf31, $vf31, $vf31y */\n\t.word 0x4B1FFFC2 /* vaddz.x $vf31, $vf31, $vf31z */\n\t.word 0x4A1F03BD /* vsqrt Q, $vf31x */\n\tvwaitq\n\t.word 0x4B0007E0 /* vaddq.x $vf31, $vf0, Q */\n\tsqc2 $vf31, 0x10(%0)" : : "r"(a) : "memory");
        f = *(f32 *)(a + 0x10);
        switch (*(u16 *)(a + 0x21A) & 0xF00) {
        case 0:
            if (f < 0.4f) {
                off = *(s16 *)(c + 2);
                goto add;
            }
            c += 4;
            break;
        case 0x200:
            if (0.4f <= f && f < 1.2f) {
                off = *(s16 *)(c + 2);
                goto add;
            }
            c += 4;
            break;
        case 0x400:
            if (1.2f <= f) {
                off = *(s16 *)(c + 2);
                goto add;
            }
            c += 4;
            break;
        }
        break;
    case 0xC000:
        f = return_zero_float_0010C3B8();
        chr_get_locator_position_0010B548(D_00459A00[o[0x18]], 1, (s32)a);
        if (f <= *(f32 *)(a + 4)) {
            off = *(s16 *)(c + 2);
            goto add;
        }
        c += 4;
        break;
    case 0xD000:
        if (h & 0x800) {
            if (D_00459DC0[o[0x18]] & o[0xB3]) {
                c += 4;
                break;
            }
            off = *(s16 *)(c + 2);
            goto add;
        } else {
            if (D_00459DC0[o[0x18]] & o[0xB3]) {
                off = *(s16 *)(c + 2);
                goto add;
            }
            c += 4;
        }
        break;
    case 0xE000:
        if (((E_29C718 *)D_00455A00)[*(u16 *)(o + 0x14)].b18 == o[0x18]) {
            off = *(s16 *)(c + 2);
            goto add;
        }
        c += 4;
        break;
    case 0xF000:
        {
            s32 x = 0;
            r = (s16)(h & 0x800);
            if (D_005892B0) {
                register u8 *q2 asm("$4") = D_2008D88;
                if (*(u16 *)(q2 + 0x40) & 0x10) {
                    x = D_0058861A != 0;
                } else {
                    x = D_0058861A == 0;
                }
            }
            if (x) {
                if (!r) {
                    off = *(s16 *)(c + 2);
                    goto add;
                }
                c += 4;
                break;
            }
            if (!r) {
                c += 4;
                break;
            }
            off = *(s16 *)(c + 2);
        add:
            c += off;
        }
        break;
    }
    return c;
}

extern u8 D_0058861A;
typedef struct { u8 pad[8]; u8 n; u8 pad9[7]; u8 ids[0x10]; } X_0029CD30;
s32 btl_get_hit_command_info_001CDF48(s32, s32, s32, s32, u8 *);
u8 *ef_op_branch_condition_0029CD30(u8 *a, u8 *b) {
    u8 *p = *(u8 **)(a + 0x220);
    u8 *e = D_00455A00 + (*(u16 *)(p + 0x14) << 5);
    u16 g = *(u16 *)(a + 0x21A);
    u32 fl = g;
    s16 f = g & 0x800;
    s32 i;
    s32 v;
    switch (fl >> 12) {
    case 0:
        ((s32 (*)(u8 *, s32))ef_debug_print_vp_code_002953A0)(a, (s32)b);
        if (btl_chr_get_byte_10c_001C6810(p[0x18])) {
            if (!f) b += *(s16 *)(b + 2);
            else b += 4;
        } else {
            if (!f) b += 4;
            else b += *(s16 *)(b + 2);
        }
        break;
    case 1:
        if (btl_get_hit_command_info_001CDF48(*(s32 *)e, p[0x18], 0, 0, a) == 1) b += *(s16 *)(b + 2);
        else b += 4;
        break;
    case 14:
        ((s32 (*)(s32, s32, u8 *, s32, s32, s32, s32, s32))btl_preview_status_change_001CDDB8)(*(s32 *)e, p[0x18], a, 0, 0, 0, 0, 0);
        i = (*(s32 *)a >> 10) & 1;
        if (!i) b += *(s16 *)(b + 2);
        else b += 4;
        break;
    case 2:
        ((s32 (*)(u8 *, s32))ef_debug_print_vp_code_002953A0)(a, (s32)b);
        if (p[0x18] < 3) b += *(s16 *)(b + 2);
        else b += 4;
        break;
    case 3:
        {
        u8 *q = (u8 *)D_00459A00[p[0x18]];
        s32 x;
        if (chr_get_flags_19B_00118EF8(q)) {
            goto fail;
        }
        i = ((s32 (*)(u8 *))ef_chr_find_entry_00298080)(q);
        if (i < 0) {
            goto fail;
        }
        p = D_00453BB0 + i * 32;
        i = chr_get_byte_1A0_00118338((s32)q);
        x = p[0x16];
        if (i == x) {
            goto fail;
        } else if (i == 2) {
            if (x == 0) b += *(s16 *)(b + 2);
            p[0x16] = i;
        } else if (i == 0) {
            if (x == 2) b += *(s16 *)(b + 4);
            p[0x16] = 0;
        } else {
            p[0x16] = 0;
            goto fail;
        }
        }
        break;
    case 4:
        ((s32 (*)(u8 *, s32))ef_debug_print_vp_code_002953A0)(a, (s32)b);
        for (i = 0; i < e[8]; i++) {
            v = ef_chr_find_entry_00298080(D_00459A00[((X_0029CD30 *)e)->ids[i]], 0, 0);
            if (v >= 0) {
                p = D_00453BB0 + v * 32;
                v = *(s32 *)(p + 4);
                if (v == 0x10B2) goto hit;
                if (v == 0x10B3) goto hit;
                if (v == 0x10B4) goto hit;
                if (v == 0x1121) goto hit;
                if (v == 0x1122) goto hit;
                if (v == 0x1123) goto hit;
            }
        }
        b += 4;
        break;
    hit:
        b += *(s16 *)(b + 2);
        break;
    case 5:
        if ((s32)mem_get_largest_free_block_00126D70(0) > 0x1DFFFF || (s32)mem_get_largest_free_block_00126D70(1) > 0x1DFFFF || (s32)mem_get_largest_free_block_00126D70(2) > 0x1DFFFF) b += 4;
        else b += *(s16 *)(b + 2);
        break;
    case 6:
        ((s32 (*)(u8 *, s32))ef_debug_print_vp_code_002953A0)(a, (s32)b);
        v = ef_chr_find_entry_00298080(D_00459A00[p[0x18]], 0, 0);
        p = D_00453BB0 + v * 32;
        if (p[0x17] & 1) b += *(s16 *)(b + 2);
        else b += 4;
        break;
    case 7:
        if (*(s8 *)(a + 0x3BA)) {
            b += *(s16 *)(b + 2);
        } else {
            *(s8 *)(a + 0x3BA) = 1;
            b += 4;
        }
        break;
    case 8:
        {
        s32 q;
        u8 *t;
        q = rand_int_rand0_002BBB58(0xFF);
        v = 0x100 / *(s16 *)(b + 2);
        q /= v;
        t = b + *(s16 *)(b + 4);
        b = t + *(s16 *)(t + (q << 1));
        }
        break;
    case 9:
        if (btl_is_active_001BE388()) b += *(s16 *)(b + 2);
        else b += 4;
        break;
    case 10:
        if (*(s8 *)(a + 0x211) == 0) i = e[0x1B];
        else i = ef_get_dng_weapon_mode_00294FA8();
        i *= 2;
        b += *(s16 *)(i + (s32)b + 2);
        break;
    case 11:
        if (fl & 0x800) {
            if (D_0058861A) b += 4;
            else b += *(s16 *)(b + 2);
        } else {
            if (D_0058861A) b += *(s16 *)(b + 2);
            else b += 4;
        }
        break;
    case 12:
        if (*(s8 *)(a + 0x211) == 0) {
            if (fl & 0x200) i = ef_get_chr_dress_index_622_00294EB8(p[0x18]);
            else i = ef_get_chr_dress_index_620_00294F08(p[0x18]);
        } else {
            i = ef_get_dng_dress_index_00294F58();
        }
        if (i == *(s16 *)(b + 2)) b += *(s16 *)(b + 4);
        else {
        fail:
            b += 6;
        }
        break;
    case 13:
        if (fl & 0x800) {
            if (btl_get_byte_36c43b_001CE430() == 1) b += 4;
            else b += *(s16 *)(b + 2);
        } else {
            if (btl_get_byte_36c43b_001CE430() == 1) b += *(s16 *)(b + 2);
            else b += 4;
        }
        break;
    case 15:
        if (fl & 0x800) {
            if (btl_get_byte_36c43b_001CE430() == 2) b += 4;
            else b += *(s16 *)(b + 2);
        } else {
            if (btl_get_byte_36c43b_001CE430() == 2) b += *(s16 *)(b + 2);
            else b += 4;
        }
        break;
    }
    return b;
}

u8 *ef_op_branch_on_status_0029D258(u8 *a, u8 *b) {
    u8 *e = D_00455A00 + (*(u16 *)(*(u8 **)(a + 0x220) + 0x14) << 5);
    s32 f = (*(u16 *)(a + 0x21A) & 0x800) << 16;
    switch (*(s16 *)(b + 2)) { case 0: if (e[8] == 0) b += *(s16 *)(b + 4);
    else b += 6;
    break;
    case 1: if (*(s8 *)(a + 0x211) == 0 && f != 0) b += *(s16 *)(b + 4);
    else b += 6;
    break;
    } return b;
}

u8 *ef_op_call_0029D2E0(u8 *o, u8 *p) {
    typedef struct { u8 pad[0x20]; u8 *a[1]; } T_0029D2E0;
    (*(T_0029D2E0 **)(o + 0x220))->a[*(s16 *)(o + 0x216)] = p + 4;
    return p + *(s16 *)(p + 2);
}

s32 ef_op_return_0029D308(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x220);
    p += *(s16 *)(arg0 + 0x216) * 4;
    return *(s32 *)(p + 0x20);
}

u8 *ef_op_skip4_0029D320(u8 *arg0, u8 *arg1) {
    *(s16 *)(*(u8 **)(arg0 + 0x220) + 0x1A) = *(u16 *)(arg1 + 2);
    return arg1 + 4;
}

u8 *ef_op_set_task_id_0029D338(u8 *p, u8 *s) {
    u8 *q = *(u8 **)(p + 0x220);
    u8 *e = ((E20_0029D338 *)D_00455A00)[*(u16 *)(q + 0x14)].p;
    *(u16 *)(q + 0x1A) = *(u16 *)(s + 2) + (*(u16 *)(e + 0x1A) & 0x7FF0);
    return s + 4;
}

s32 ef_op_skip2_0029D370(s32 arg0, s32 arg1) {
    return arg1 + 2;
}

u8 *ef_op_set_loop_counter_0029D378(u8 *a, u8 *b) {
    u16 h = *(u16 *)(a + 0x21A);
    u8 *q = *(u8 **)(a + 0x220);
    s32 v = *(u16 *)(b + 2);
    s32 sh = h >> 12;
    s32 lim;
    s32 r;
    switch (h & 0xE00) {
    case 0:
        (q + sh)[0xB4] = v;
        b += 4;
        break;
    case 0x200:
        ef_debug_print_vp_code_002953A0(a, (s32)b);
        r = ((s32 (*)(s32, s32, s32, s32, s32))btl_preview_damage_001CDCC8)(((S20_455A00 *)D_00455A00)[*(u16 *)(q + 0x14)].w0, q[0x18], 0, 0, 0);
        (q + sh)[0xB4] = r;
        if (r != 0) {
            b += 4;
        } else {
            b += *(s16 *)(b + 2);
        }
        break;
    case 0x400:
        (q + sh)[0xB4] = v + rand_int_rand0_002BBB58(*(s16 *)(b + 4));
        b += 6;
        break;
    case 0x600:
        (q + sh)[0xB4] = (s32)*(f32 *)(q + v);
        b += 4;
        break;
    case 0x800:
        lim = *(s16 *)(b + 4);
        v = (s32)(ef_chr_height_scale_00295000(q[0x18], *(s8 *)(a + 0x21E)) * (f32)v);
        b += 6;
        if (lim < v) v = lim;
        if (v <= 0) v = 1;
        (q + sh)[0xB4] = v;
        break;
    }
    return b;
}

u8 *ef_op_loop_0029D4F8(u8 *a, u8 *p) {
    u8 *t = *(u8 **)(a + 0x220) + 0xB4;
    s32 n = *(u16 *)(a + 0x21A) >> 12;
    if (--t[n] != 0) return p + *(s16 *)(p + 2);
    return p + 4;
}

s32 atel_get_model_by_member_b_00148658(s32);
extern u8 D_00487D10[];
extern u8 D_00487D38[];
extern u8 D_00487D68[];

typedef struct {
    u8 pad0[0xE];
    u8 xE;
    u8 padF[0x11];
} S_0029D540;

u8 *ef_op_chr_lock_commands_0029D540(u8 *a, u8 *b) {
    u8 *q = *(u8 **)(a + 0x220);
    s32 sel = (*(s16 *)(a + 0x21A) & 0xF000) >> 12;
    u8 *e = D_00455A00 + (*(u16 *)(q + 0x14) << 5);
    s32 v;
    s32 r;
    S_0029D540 *p;
    switch (sel) {
    case 0:
        v = e[0x10];
        if (v == 0xFF) v = e[0x18];
        q[0x18] = v;
        b += 2;
        break;
    case 1:
        if (*(s8 *)(a + 0x21E)) {
            v = b[2];
            q[0x18] = v;
        } else {
            scePrintf(D_00487D10);
        }
        b += 4;
        break;
    case 14:
        v = *(s16 *)(b + 2);
        if (D_00459A00[v]) {
            q[0x18] = v;
            b += 6;
        } else {
            b += *(s16 *)(b + 4);
        }
        break;
    case 3:
        if (D_005892B0) {
            v = b[2];
            if (!D_00459A00[v]) v = ((S_0029D540 *)D_00453BB0)[ef_chr_find_entry_00298080(((s32 (*)(s32))ef_chr_get_nth_handle_0029BC48)(0), 0, 0)].xE;
            q[0x18] = v;
        }
        b += 4;
        break;
    case 2:
        if (!*(s8 *)(a + 0x21E)) {
            s32 m = *(u16 *)(b + 2);
            D_00459A00[m] = atel_get_model_by_member_b_00148658(m);
        }
        b += 4;
        break;
    case 5: {
        s32 n = *(s16 *)(b + 2);
        v = ef_chr_find_index_00298328(n);
        if (v >= 0) {
            p = &((S_0029D540 *)D_00453BB0)[v];
            q[0x18] = p->xE;
        } else {
            scePrintf(D_00487D38, n);
        }
        b += 4;
        break;
    }
    case 6:
        if ((u8)(q[0x18] = ((s32 (*)(s32))return_255_001D65C8)(q[0x18])) < 0x20U) {
            b += 4;
        } else {
            goto fail;
        }
        break;
    case 8:
        q[0x18] = e[0x18];
        b += 2;
        break;
    case 12:
        q[0x18] = e[0x1B];
        b += 2;
        break;
    case 9:
        r = btl_chr_get_weapon_model_001C6338(q[0x18], 0);
    check:
        if (!r) {
        fail:
            b += *(s16 *)(b + 2);
            break;
        }
        v = ef_chr_find_entry_00298080(r, 0, 0);
        if (v >= 0) {
            p = &((S_0029D540 *)D_00453BB0)[v];
            q[0x18] = p->xE;
        } else {
            scePrintf(D_00487D68);
        }
        b += 4;
        break;
    case 13:
        r = btl_chr_get_weapon_model_001C6338(q[0x18], 1);
        goto check;
    case 10:
        r = btl_chr_get_weapon_model_001C6338(q[0x18], 0);
        goto check;
    case 11:
        v = *(s32 *)e & 0x1F;
        b += 2;
        q[0x18] = v;
        break;
    }
    return b;
}
