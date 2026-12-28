
s32 chr_seq_read_s16_001074E8(u8 *arg0) {
    s32 hi = arg0[0] << 24;
    s32 lo = arg0[1] << 24;
    return ((hi >> 8) | lo) >> 16;
}

extern s8 D_00354420[];

typedef struct { u16 id; u16 val; } EE_00107508;
typedef struct { u32 n; EE_00107508 *e; } G_00107508;
typedef struct { s32 pad0[2]; G_00107508 g[1]; } T_00107508;

s32 chr_motion_lookup_index_00107508(u8 *a, s32 b, u32 c) {
    u8 *p;
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479410, D_00479418, 0x276, D_00479430, ra);
    } chr_history_record_00105660(a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479450, D_00479418, 0x276, 0, ra);
    }
    p = *(u8 **)(a + 0x1E0);
    if (*(s32 *)(p + 0x70) & 1) {
        u8 *q;
        s32 *t;
retry:
        q = *(u8 **)(*(u8 **)(a + 0x1E0) + 0x6C) + (D_00354420[b] * 8 + 0x10);
        if (c >= *(u32 *)(q + 4)) return -1;
        t = *(s32 **)q;
        if (t == 0) return -1;
        if (((s32)(*(u64 *)(a + 0x1B0) >> 9) & 1) && b == 1 && c == 0x10) chr_tex_anim_set_slot_00121C00(a, 4, 1);
        if (t[c] != 0) return t[c];
        if (b != 0) {
            b = 0;
            c = 0;
            goto retry;
        }
    } else {
        T_00107508 *m = *(T_00107508 **)(p + 0x108);
        if (m) {
            u32 i;
            u32 n;
            EE_00107508 *e;
again:
            e = m->g[b].e;
            n = m->g[b].n;
            for (i = 0; i < n; i++) {
                if (c == e[i].id) {
                    ((void (*)(u8 *, u32))chr_motion_set_00108528)(a, e[i].val | (*(s32 *)p << 16));
                    return -1;
                }
            }
            if (b != 0) {
                b = 0;
                goto again;
            }
        }
    }
    return -1;
}

s32 chr_motion_set_by_group_00107718(u8 *a, s32 b, s32 c) {
    s32 r;
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479410, D_00479418, 0x2AB, D_00479430, ra);
    } chr_history_record_00105660(a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479450, D_00479418, 0x2AB, 0, ra);
    } r = ((s32 (*)(u8 *, s32, s32))chr_motion_lookup_index_00107508)(a, b, c);
    if (r < 0) return r;
    return ((s32 (*)(u8 *, s32))chr_motion_set_00108528)(a, r);
}

void chr_motion_set_current_group_00107800(void *arg0) {
    chr_motion_set_by_group_00107718(arg0, *(s8 *)((u8 *)arg0 + 0x1A0), 0);
}

void chr_mgrp_tables_clear_00107810(void) {
    s32 i;
    for (i = 49; i >= 0; i--) *(s32 *)(D_00498F90 + i * 12) = 0;
    for (i = 99; i >= 0; i--) D_004987B8[i].x0 = 0;
    for (i = 0; i < 50; i++) { *(s32 *)(D_004991E8 + i * 16) = 0;
    *(s32 *)(D_004991E8 + i * 16 + 4) = 0;
    };
}

void chr_relocate_pointer_list_001078A0(s32 *p, s32 d) {
    u32 i;
    s32 *q = (s32 *)p[0];
    for (i = 0; i < (u32)p[1]; i++) *q++ += d;
}

void chr_load_system_motion_tables_001078D8(u8 *a) {
    char buf[0x100];
    H1_001078D8 *p;
    H2_001078D8 *q;
    s32 d;
    s32 i;
    sprintf((s32)buf, D_00479468, a + 0xB8);
    p = (H1_001078D8 *)pcfile_read_00129140((s32)buf);
    *(H1_001078D8 **)(a + 0x108) = p;
    if (p) { d = (s32)p - p->base;
    p->base = (s32)p;
    if (d) { for (i = 0; i < 4; i++) p->e[i].p += d;
    } } sprintf((s32)buf, D_00479480, a + 0xB8);
    q = (H2_001078D8 *)pcfile_read_00129140((s32)buf);
    *(H2_001078D8 **)(a + 0x10C) = q;
    if (q) { d = (s32)q - q->base;
    q->base = (s32)q;
    if (d) { for (i = 0; i < q->n; i++) q->e[i] += d;
    } };
}

s32 chr_motion_play_with_range_001079E0(s32 arg0, s32 b, s32 c, s32 d, s32 e, s32 f) {
    u8 *a = (u8 *)arg0;
    u8 *p;
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479410, D_00479418, 0x2FE, D_00479430, ra);
    } chr_history_record_00105660(a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479450, D_00479418, 0x2FE, 0, ra);
    } chr_stop_motion_sequence_00117AB8(a);
    if (((s32 (*)(u8 *, s32))chr_motion_set_00108528)(a, b) != 0) return -1;
    p = (u8 *)chr_seq_find_first_motion_00108120(a);
    if (p == 0) return -1;
    chr_anim_start_0011F1A0(a, *(s32 *)(p + 0xC), d, e << 8, f << 8);
    a[0x762] = 1;
    *(u8 **)(a + 0x740) = D_00354429;
    a[0x764] = 1;
    return 0;
}

s32 chr_motion_play_with_range_adjusted_00107B20(u8 *a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    u8 *p;
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479410, D_00479418, 0x30C, D_00479430, ra);
    } chr_history_record_00105660(a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479450, D_00479418, 0x30C, 0, ra);
    } chr_stop_motion_sequence_00117AB8(a);
    if (((s32 (*)(u8 *, s32))chr_motion_set_00108528)(a, b) != 0) return -1;
    p = (u8 *)chr_seq_find_first_motion_00108120(a);
    if (p == 0) return -1;
    if (d != 1) { if (f > 0) f++; }
    chr_anim_start_0011F1A0(a, *(s32 *)(p + 0xC), d, e << 8, f << 8);
    a[0x762] = 1;
    a[0x764] = 1;
    *(u8 **)(a + 0x740) = D_00354429;
    return 0;
}

s32 chr_motion_play_table_range_00107C70(u8 *a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    u8 *p;
    s16 *t;
    s32 y, x;
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479410, D_00479418, 0x31D, D_00479430, ra);
    } chr_history_record_00105660(a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479450, D_00479418, 0x31D, 0, ra);
    } chr_stop_motion_sequence_00117AB8(a);
    if (((s32 (*)(u8 *, s32))chr_motion_set_00108528)(a, b) != 0) return -1;
    p = (u8 *)chr_seq_find_first_motion_00108120(a);
    if (p == 0) return -1;
    t = *(s16 **)(p + 8);
    y = t[e];
    x = t[f];
    if (d != 1) { if (x > 0) x++; }
    x = chr_anim_start_0011F1A0(a, *(s32 *)(p + 0xC), d, y << 8, x << 8);
    a[0x762] = 1;
    a[0x764] = 1;
    *(u8 **)(a + 0x740) = D_00354429;
    return 0;
}

s32 chr_set_byte_763_00107DD8(void *arg0, s32 arg1) {
    *(s8 *)((u8 *)arg0 + 0x763) = arg1;
    return 0;
}

s32 chr_seq_execute_command_00107DE8(u8 *a0) {
    u8 *s = a0 + 0x738;
    u8 *p = *(u8 **)(s + 8);
    s32 r = 0;
    s32 i;
    s32 m;
    s32 x;
    s32 y;
    s32 t;
    u8 *e;
    u8 *q;
    s32 c;
    
    c = *(s8 *)p;
    switch (c) {
    case 0:
        r = 2;
        break;
    case 5:
        r = 3;
        break;
    case 1:
        p += 1;
        i = chr_seq_read_s16_001074E8(p);
        e = *(u8 **)(*(u8 **)(s + 4) + 0x10) + (i << 4);
        x = *(s16 *)(*(u8 **)(e + 8) + chr_seq_read_s16_001074E8(p + 4) * 2);
        y = *(s16 *)(*(u8 **)(e + 8) + chr_seq_read_s16_001074E8(p + 6) * 2);
        m = chr_seq_read_s16_001074E8(p + 2);
        if (chr_seq_read_s16_001074E8(p + 6) != 1 && m != 1) y++;
        chr_anim_start_0011F1A0(a0, *(s32 *)(e + 0xC), m, x << 8, y << 8);
        p += 8;
        s[0x32] = 0;
        break;
    case 2:
        if (*(s16 *)(s + 0x1C)) {
            r = 1;
        } else {
            p += 1;
        }
        break;
    case 6:
        t = chr_seq_read_s16_001074E8(p + 1);
        if (*(s8 *)(s + 0x2B) < t) {
            r = 1;
        } else {
            p += 3;
        }
        break;
    case 3:
        if (*(s16 *)(s + 0x1E) == 0) {
            *(s16 *)(s + 0x1E) = chr_seq_read_s16_001074E8(p + 1);
        }
        if (--*(s16 *)(s + 0x1E) == 0) {
            p += 3;
        } else {
            r = 1;
        }
        break;
    case 4:
        i = chr_seq_read_s16_001074E8(p + 1);
        q = *(u8 **)s;
        p = *(u8 **)(q + 0xC) + *(s16 *)(*(u8 **)(q + 8) + i * 2);
        break;
    default:
        r = -1;
        dbg_printf_0012A1B8(D_00479498, c);
        break;
    }
    *(u8 **)(s + 8) = p;
    return r;
}

s32 chr_seq_get_total_length_00107FC8(u8 *a0) {
    u8 *s = a0 + 0x738;
    u8 *p = *(u8 **)(s + 8);
    s32 acc = 0;
    s32 i;
    s32 m;
    s32 x;
    u8 *e;
    u8 *q;
    s32 c;
    if (p == 0) return -1;
    while (1) {
        c = *(s8 *)p;
        switch (c) {
        case 0: case 5:
            return acc;
        case 1:
            p += 1;
            i = chr_seq_read_s16_001074E8(p);
            e = *(u8 **)(*(u8 **)(s + 4) + 0x10) + (i << 4);
            if (e == 0) return -1;
            m = chr_seq_read_s16_001074E8(p + 2);
            x = *(s16 *)(*(u8 **)(e + 8) + chr_seq_read_s16_001074E8(p + 4) * 2);
            i = *(s16 *)(*(u8 **)(e + 8) + chr_seq_read_s16_001074E8(p + 6) * 2);
            if (m == 0) return -1;
            p += 8;
            acc += (i - x) * m;
            break;
        case 2:
            p += 1;
            break;
        case 3:
            acc += chr_seq_read_s16_001074E8(p + 1);
            p += 3;
            break;
        case 6:
            p += 3;
            break;
        case 4:
            i = chr_seq_read_s16_001074E8(p + 1);
            q = *(u8 **)s;
            p = *(u8 **)(q + 0xC) + *(s16 *)(*(u8 **)(q + 8) + i * 2);
            break;
        default:
            dbg_printf_0012A1B8(D_00479498, c);
            return -1;
        }
    }
}

s32 chr_seq_find_first_motion_00108120(u8 *a0) {
    u8 *s = a0 + 0x738;
    u8 *p = *(u8 **)(s + 8);
    s32 i;
    u8 *q;
    s32 c;
    if (p == 0) return 0;
    while (1) { c = *(s8 *)p;
    switch (c) { case 1: i = chr_seq_read_s16_001074E8(p + 1);
    return *(s32 *)(*(u8 **)(s + 4) + 0x10) + (i << 4);
    case 2: p += 1;
    break;
    case 3: chr_seq_read_s16_001074E8(p + 1);
    case 6: p += 3;
    break;
    case 4: i = chr_seq_read_s16_001074E8(p + 1);
    q = *(u8 **)s;
    p = *(u8 **)(q + 0xC) + *(s16 *)(*(u8 **)(q + 8) + i * 2);
    break;
    default: dbg_printf_0012A1B8(D_00479498, c);
    case 0: case 5: return 0;
    } };
}

extern u8 D_00479520[];
extern u8 D_00479530[];
s32 chr_anim_advance_time_0011EEC0(u8 *p);

s32 chr_seq_frame_001081E8(u8 *p) {
    s32 r;
    while (1) {
        r = chr_seq_execute_command_00107DE8(p);
        if (r == 0) continue;
        if (r == 1) break;
        if (r == 2) break;
        if (r == 3) break;
        if (r == -1) break;
    }
    if (r == -1) assert_dialog_00189D78(0, D_00479520, D_00479530);
    if (r == 1) chr_anim_advance_time_0011EEC0(p);
    if (r == 2) {
        ((s32 (*)(u8 *))chr_anim_advance_time_0011EEC0)(p);
        if (*(s16 *)(p + 0x754) == 0) p[0x762] = 0;
    }
    if (r == 3) {
        p[0x762] = 0;
        p[0x760] = 1;
    }
}

extern u8 D_00479538[];
extern u8 D_00479540[];
extern u8 D_00479558[];
extern u8 D_00499508[];
extern u8 D_00499548[];

typedef struct N_001082E0 { u16 id; u8 p2[0x1E]; u8 name[0x20]; } N_001082E0;
typedef struct D_001082E0 { u8 p0[0x10]; N_001082E0 e[1]; } D_001082E0;

typedef struct E_001082E0 { D_001082E0 *x0; s32 x4; s32 x8; s32 xC; } E_001082E0;

typedef struct T_001082E0 { E_001082E0 e[50]; } T_001082E0;

u8 *chr_motion_get_name_001082E0(s32 a) {
    u8 buf[0x40];
    s32 t = a >> 16;
    s32 k = t & 0xFFFF;
    E_001082E0 *found;
    E_001082E0 *fre;
    s32 i;
    N_001082E0 *n;
    sprintf(D_00499548, (s32)D_00479538, chr_format_short_name_00106628(k), a);
    if (D_00473A54 == 0) return D_00499548;
    a &= 0xFFFF;
    if ((t & 0xF000) == 0xF000) return D_00499548;
    found = 0;
    fre = 0;
    for (i = 0; i < 50; i++) {
        if (((T_001082E0 *)D_004991E8)->e[i].x4 == 0) {
            if (fre == 0) fre = &((T_001082E0 *)D_004991E8)->e[i];
        } else if (((T_001082E0 *)D_004991E8)->e[i].xC == k) {
            found = &((T_001082E0 *)D_004991E8)->e[i];
        }
    }
    if (fre == 0) return D_00499548;
    if (found == 0) {
        u8 *v;
        sprintf(buf, (s32)D_00479540, chr_format_data_dir_00107000(k));
        v = (u8 *)pcfile_read_mode1_00129178((s32)buf);
        fre->xC = k;
        fre->x0 = (D_001082E0 *)v;
        if (v) fre->x8 = (u32)(pcfile_get_last_size_00128DF0() - 0x10) >> 6;
        found = fre;
        found->x4 = 1;
    }
    if (found->x0 == 0) return D_00499548;
    n = found->x0->e;
    for (i = 0; i < found->x8; i++, n++) {
        if (n->id == a) {
            sprintf(D_00499508, (s32)D_00479558, chr_format_short_name_00106628(k), n->name);
            return D_00499508;
        }
    }
    return D_00499548;
}

extern u8 D_00479560[];
extern u8 D_00479568[];
extern void a_0012A200(u8 *, s32, u8 *, s32) __asm__("func_0012A200");
void chr_motion_warn_missing_001084A8(u8 *p, s32 a) {
    if (*(s32 *)(p + 0x810) != a) {
        u8 *f = D_00479560;
        *(s32 *)(p + 0x810) = a;
        a_0012A200(D_00479568, *(s32 *)(p + 4), f, a);
    }
}

void chr_motion_clear_refs_001084E0(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0x740) = 0;
    *(s32 *)((u8 *)arg0 + 0x758) = 0;
    *(s32 *)((u8 *)arg0 + 0x818) = 0;
}

s32 chr_seq_is_length_zero_001084F0(u8 *p) {
    return (*(s8 *)(p + 0x76A) ? ~((s32 (*)(u8 *))chr_seq_get_total_length_00107FC8)(p) : *(s16 *)(p + 0x750)) == 0;
}

s32 chr_get_motion_id_00108520(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x758);
}

extern u8 D_00479598[];
extern u8 D_004795C8[];
extern u8 D_00479608[];
extern u8 *chr_motion_get_name_001082E0();
extern void chr_mgrp_dump_001066C0();
extern void chr_motion_warn_missing_001084A8();

typedef struct L_00108528 { s32 x0; s32 n; s32 x8; s32 xC; s16 *e[1]; } L_00108528;
typedef struct H_00108528 { u8 p0[0x70]; s32 x70; u8 p74[0x98]; L_00108528 *x10C; s16 x110; s16 x112; s16 **x114; } H_00108528;

typedef union U_00108528 { u64 d; s32 w[2]; } U_00108528;
typedef struct S_00108528 { u8 *x0; u8 *x4; s32 x8; u8 pC[0xE]; s16 x1A; s16 x1C; s16 x1E; u32 x20; s32 x24; u8 p28[2]; s8 x2A; s8 x2B; s8 x2C; u8 p2D; s16 x2E; s16 x30; s8 x32; } S_00108528;

s32 chr_motion_set_00108528(u8 *a, u32 b) {
    u8 buf[0x80];
    S_00108528 *s = (S_00108528 *)(a + 0x738);
    u32 k;
    H_00108528 *h;
    s32 i;
    E14_001069D0 *e;
    u8 *r;
    u8 *p;
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479410, D_00479418, 0x463, D_00479430, ra);
    } chr_history_record_00105660(a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_00479450, D_00479418, 0x463, 0, ra);
    }
    k = b >> 16;
    *(s16 **)(a + 0x784) = 0;
    h = *(H_00108528 **)(a + 0x1E0);
    if (*(u16 *)a != k) {
        if (h->x70 & 1) {
            s16 **t = h->x114;
            if (t) {
                for (i = 0; i < h->x110; i++) {
                    s16 *q = t[i];
                    if (*q == k) { *(s16 **)(a + 0x784) = q; goto found; }
                }
                found: ;
            }
        } else {
            if (h->x10C) {
                for (i = 0; i < h->x10C->n; i++) if (*h->x10C->e[i] == k) { *(s16 **)(a + 0x784) = h->x10C->e[i]; break; }
            }
        }
        if (*(s16 **)(a + 0x784) == 0) {
            ((void (*)(u8 *, u8 *, u8 *))dbg_printf_japanese_0012A200)(D_00479598, chr_format_type_name_001065A0(*(u16 *)a), ((u8 *(*)(u32))chr_motion_get_name_001082E0)(b));
            s->x2A = 0;
            s->x1C = 1;
            return 1;
        }
    }
    if (s->x20 == b && s->x24 == 0) return 1;
    ((U_00108528 *)(a + 0x850))->d |= 2;
    s->x24 = 0;
    if ((*(u16 *)a & 0xF000) == 0 && (s->x20 & 0xFFFF0000) != (b & 0xFFFF0000)) s->x30 = 1;
    s->x20 = b;
    ((s32 (*)(u8 *))stub_0010F900)(a);
    b &= 0xFFFF;
    e = D_00498F88;
    while (e && e->x4 != k) e = e->xC;
    if (e == 0) dbg_printf_japanese_0012A200(D_004795C8, *(u8 **)(a + 4));
    for (; e; e = e->x8) {
        r = (u8 *)e->x0;
        if (r == 0) {
            dbg_printf_japanese_0012A200(D_00479608, *(u8 **)(a + 4));
            ((void (*)(void))chr_mgrp_dump_001066C0)();
        }
        for (i = 0; i < *(s16 *)(r + 8); i++) {
            p = (u8 *)(i * 16 + *(s32 *)(r + 0xC));
            if (*(u16 *)p == b) {
                s->x8 = *(s32 *)(p + 0xC);
                s->x4 = r;
                s->x2B = -1;
                s->x1A = -1;
                s->x0 = p;
                s->x2C = 0;
                s->x1E = 0;
                s->x1C = 0;
                s->x2A = 1;
                if (s->x30) {
                    s->x2E = s->x30;
                    s->x30 = 0;
                    ((U_00108528 *)(a + 0x850))->d |= 4;
                } else {
                    s->x2E = 4;
                }
                *(s32 *)(a + 0x818) = e->x10;
                *(u64 *)(a + 0x1A8) |= (u64)0x8000 << 41;
                *(s32 *)(a + 0x810) = -1;
                a[0x81D] = 0;
                a[0x81E] = 0;
                a[0x81F] = 0;
                s->x32 = 1;
                return 0;
            }
        }
    }
    a[0x81D] = 1;
    s->x2A = 0;
    s->x1C = 1;
    ((void (*)(u8 *, s32))chr_motion_warn_missing_001084A8)(a, s->x20);
    return 1;
}

void chr_motion_relocate_instance_001088F0(u8 *a0, s32 d) {
    u8 *p;
    *(s32 *)(a0 + 0x818) += d;
    *(s32 *)(a0 + 0x738) += d;
    *(s32 *)(a0 + 0x73C) += d;
    if (*(s32 *)(a0 + 0x740) && *(s8 *)(a0 + 0x764) == 0) *(s32 *)(a0 + 0x740) += d;
    if (*(s32 *)(a0 + 0x824)) *(s32 *)(a0 + 0x824) += d;
    for (p = *(u8 **)(a0 + 0x778);
    p;
    p = *(u8 **)p) { *(s32 *)(p + 8) += d;
    *(s32 *)(p + 0xC) += d;
    };
}

typedef struct S12_00108980 { s32 x0; s32 p4[2]; } S12_00108980;

void chr_motion_relocate_group_00108980(s32 a, s32 b) {
    s32 d = a - b;
    s32 i;
    u8 *p;
    chr_mgrp_relocate_00106CB0((s32 *)a);
    for (i = 0; i < 50; i++) {
        if (((S12_00108980 *)D_00498F90)[i].x0 == b) {
            ((S12_00108980 *)D_00498F90)[i].x0 = a;
            break;
        }
    }
    for (i = 0; i < 100; i++) {
        if (D_004987B8[i].x0 && D_004987B8[i].x10 == b) {
            D_004987B8[i].x10 += d;
            D_004987B8[i].x0 += d;
        }
    }
    if (D_003514DC) {
        for (p = D_003514DC; p != D_003514DC + D_003514E0 * 0x860; p += 0x860) {
            if (*(s8 *)(p + 2) && *(s32 *)(p + 0x818) == b) chr_motion_relocate_instance_001088F0(p, d);
        }
    }
}

s32 chr_motion_compact_memory_step_00108AD8(void) {
    s32 buf[4];
    u8 *p = D_00498F90;
    s32 e = (s32)(p + 0x258);
    do { if (*(s32 *)p && *(s16 *)(p + 4) == 1) { buf[0] = *(s32 *)p;
    if (mem_compact_block_00126998(buf, 0)) { chr_motion_relocate_group_00108980(buf[0], *(s32 *)p);
    return 1;
    } } p += 0xC;
    } while ((s32)p < e);
    return 0;
}

void gfx_set_view_screen_matrix_00108B68(S64x8 *p) {
    D_00499590 = *p;
}

void gfx_set_world_view_matrix_00108BB8(S64x8 *p) {
    D_004995D0 = *p;
}

void *gfx_get_world_view_matrix_00108C08(void) {
    return &D_004995D0;
}

void *gfx_get_view_screen_matrix_00108C18(void) {
    return &D_00499590;
}

void *light_get_color_matrix_00108C28(void) {
    return &D_003544C0;
}

void *light_get_normal_matrix_00108C38(void) {
    return &D_00499650;
}

void *light_get_color_matrix_00108C48(void) {
    return &D_003544C0;
}

void *light_get_normal_matrix_00108C58(void) {
    return &D_00499650;
}

s64 *light_get_first_direction_00108C68(s32 arg0, s64 *arg1) {
    if (arg1) { arg1[0] = D_00354430[0];
    arg1[1] = D_00354430[1];
    } return D_00354430;
}

void light_init_matrices_00108C90(void) {
    sceVu0LightColorMatrix(D_003544C0, D_00354460, D_00354470, D_00354480, D_00354490);
    sceVu0NormalLightMatrix(D_00499650, D_00354430, D_00354440, D_00354450);
}

typedef struct { s64 a; s64 b; } Q_00108CF0;

s32 light_set_direction_00108CF0(s32 a0, f32 *v) {
    switch (a0) {
    case 0:
        *(Q_00108CF0 *)D_00354430 = *(Q_00108CF0 *)v;
        break;
    case 1:
        *(Q_00108CF0 *)D_00354440 = *(Q_00108CF0 *)v;
        break;
    case 2:
        *(Q_00108CF0 *)D_00354450 = *(Q_00108CF0 *)v;
        break;
    }
    sceVu0NormalLightMatrix(D_00499650, D_00354430, D_00354440, D_00354450);
}

typedef struct { s64 a; s64 b; } Q_00108D90;
void light_get_direction_00108D90(s32 n, void *out) {
    switch (n) {
    case 0: *(Q_00108D90 *)out = *(Q_00108D90 *)D_00354430; break;
    case 1: *(Q_00108D90 *)out = *(Q_00108D90 *)D_00354440; break;
    case 2: *(Q_00108D90 *)out = *(Q_00108D90 *)D_00354450; break;
    }
}

typedef struct { s64 a; s64 b; } Q_00108DF8;

s32 light_set_color_00108DF8(s32 a0, f32 *v) {
    s32 pad[16];

    switch (a0) {
    case 0:
        *(Q_00108DF8 *)D_00354460 = *(Q_00108DF8 *)v;
        break;
    case 1:
        *(Q_00108DF8 *)D_00354470 = *(Q_00108DF8 *)v;
        break;
    case 2:
        *(Q_00108DF8 *)D_00354480 = *(Q_00108DF8 *)v;
        break;
    case 3:
        *(Q_00108DF8 *)D_00354490 = *(Q_00108DF8 *)v;
        break;
    }
    sceVu0LightColorMatrix(D_003544C0, (s32)D_00354460, (s32)D_00354470, (s32)D_00354480, (s32)D_00354490);
}

typedef struct { s64 a; s64 b; } Q_00108EE8;
void light_get_color_00108EE8(s32 n, void *out) {
    switch (n) {
    case 0: *(Q_00108EE8 *)out = *(Q_00108EE8 *)D_00354460; break;
    case 1: *(Q_00108EE8 *)out = *(Q_00108EE8 *)D_00354470; break;
    case 2: *(Q_00108EE8 *)out = *(Q_00108EE8 *)D_00354480; break;
    case 3: *(Q_00108EE8 *)out = *(Q_00108EE8 *)D_00354490; break;
    }
}

s32 light_set_color_rgb_00108F68(s32 arg0, f32 arg1, f32 arg2, f32 arg3) {
    f32 v[4];
    s32 r;
    v[0] = arg1;
    v[1] = arg2;
    v[2] = arg3;
    ((s32 *)v)[3] = 0;
    r = light_set_color_00108DF8(arg0, v);
    return r;
}

s32 light_set_direction_xyz_00108F98(s32 arg0, f32 arg1, f32 arg2, f32 arg3) {
    f32 v[4];
    s32 r;
    v[0] = arg1;
    v[1] = arg2;
    v[2] = arg3;
    ((s32 *)v)[3] = 0;
    r = light_set_direction_00108CF0(arg0, v);
    return r;
}

s32 light_set_direction_xyz2_00108FC8(s32 arg0, f32 arg1, f32 arg2, f32 arg3) {
    f32 v[4];
    s32 r;
    v[0] = arg1;
    v[1] = arg2;
    v[2] = arg3;
    ((s32 *)v)[3] = 0;
    r = light_set_direction_00108CF0(arg0, v);
    return r;
}

void light_apply_chr_lights_00108FF8(u8 *a0) {
    s32 f = *(s8 *)(a0 + 0x1A3);
    ((void (*)(u8 *, V16_00108FF8, V16_00108FF8, V16_00108FF8))sceVu0NormalLightMatrix)(D_00499650, (f & 1) ? *(V16_00108FF8 *)(a0 + 0x3D0) : *(V16_00108FF8 *)D_00354430, (f & 2) ? *(V16_00108FF8 *)(a0 + 0x3E0) : *(V16_00108FF8 *)D_00354440, (f & 4) ? *(V16_00108FF8 *)(a0 + 0x3F0) : *(V16_00108FF8 *)D_00354450);
    ((void (*)(u8 *, V16_00108FF8, V16_00108FF8, V16_00108FF8, V16_00108FF8))sceVu0LightColorMatrix)(D_003544C0, (f & 1) ? *(V16_00108FF8 *)(a0 + 0x390) : *(V16_00108FF8 *)D_00354460, (f & 2) ? *(V16_00108FF8 *)(a0 + 0x3A0) : *(V16_00108FF8 *)D_00354470, (f & 4) ? *(V16_00108FF8 *)(a0 + 0x3B0) : *(V16_00108FF8 *)D_00354480, (f & 8) ? *(V16_00108FF8 *)(a0 + 0x3C0) : *(V16_00108FF8 *)D_00354490);
}

void func_2034050(s32, s32, s32, s32, s32, s32);

static inline f32 wrap_001091F0(f32 x) {
    while (x > 3.141592f) x -= 6.283184f;
    while (x < -3.141592f) x += 6.283184f;
    return x;
}

void light_set_from_angles_001091F0(s32 a0, s32 r, s32 g, s32 b, s32 p, s32 q) {
    f32 v[4];
    f32 fq = q;
    f32 fp = p;

    v[0] = r / 255.0f;
    v[1] = g / 255.0f;
    v[2] = b / 255.0f;
    light_set_color_00108DF8(a0, v);
    v[1] = sinf(wrap_001091F0(fq * 3.141592f / 180.0f));
    v[0] = sinf(wrap_001091F0(fp * 3.141592f / 180.0f)) * cosf(wrap_001091F0(fq * 3.141592f / 180.0f));
    v[2] = cosf(wrap_001091F0(fp * 3.141592f / 180.0f)) * cosf(wrap_001091F0(fq * 3.141592f / 180.0f));
    ((void (*)(s32, f32 *))light_set_direction_00108CF0)(a0, v);
    if (D_00473A54) func_2034050(a0, r, g, b, p, q);
}
