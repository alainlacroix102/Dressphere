
void chr_set_flag_1B0_bit13_0011C080(u8 *arg0, s32 arg1) {
    ((struct { u64 a : 13;
    u64 b : 1;
    } *)(arg0 + 0x1B0))->b = arg1;
}

s32 chr_get_flag_1B0_bit13_0011C0A0(void *arg0) {
    return ((struct { s64 a : 13;
    s64 b : 32;
    } *)((u8 *)arg0 + 0x1B0))->b & 1;
}

void chr_set_flag_1B0_bit14_0011C0B8(u8 *arg0, s32 arg1) {
    ((struct { u64 a : 14;
    u64 b : 1;
    } *)(arg0 + 0x1B0))->b = arg1;
}

s32 chr_get_flag_1B0_bit14_0011C0D8(void *arg0) {
    return ((struct { s64 a : 14;
    s64 b : 32;
    } *)((u8 *)arg0 + 0x1B0))->b & 1;
}

void cache_print_entry_0011C0F0(u8 *s) {
    typedef struct { u8 lo : 3;
    u8 hi : 5;
    } BF8;
    s32 n;
    s32 m;
    if (*(s32 *)(s + 0xC) == 0) return;
    n = mem_get_block_size_00125410(*(s32 *)(s + 0xC));
    m = chr_format_short_name_00106628(*(s32 *)s);
    dbg_printf_0012A1B8(D_0047A0E8, *(s32 *)(s + 0xC), n, s[5], s[8] & 7, (*(u64 *)(s + 8) & 0xFF) >> 3, *(s8 *)(s + 6), m, *(s16 *)(s + 2));
    switch (*(s8 *)(s + 4)) { case 1: dbg_printf_0012A1B8(D_0047A120);
    break;
    case 2: dbg_printf_0012A1B8(D_0047A128);
    break;
    case 3: dbg_printf_0012A1B8(D_0047A130);
    break;
    case 4: dbg_printf_0012A1B8(D_0047A138);
    break;
    } dbg_printf_0012A1B8(D_0047A140);
}

void cache_dump_0011C210(u8 *s) {
    s32 i;
    u8 **p;
    dbg_printf_0012A1B8(D_0047A148, s);
    p = D_00499FC0;
    for (i = 0x63; i >= 0; i--) cache_print_entry_0011C0F0(*p++);
    dbg_printf_0012A1B8(D_0047A158);
    chr_dump_list_00105748();
    dbg_printf_0012A1B8(D_0047A158);
}

void cache_set_value_0049A2E0_0011C288(s32 arg0) {
    D_0049A2E0 = arg0;
}

void cache_entry_free_0011C298(s32 *arg0) {
    arg0[0] = -1;
    mem_free_00127188(arg0[3], 5);
    arg0[3] = 0;
}

s32 cache_evict_one_0011C2D0(void) {
    s32 bpri = 100;
    s32 btime = 0xFFFFFFF;
    u8 *best = 0;
    s32 i;
    u8 *e;
    s32 pri;
    for (i = 0; i < 100; i++) { e = D_00499FC0[i];
    if (!*(s32 *)(e + 0xC)) continue;
    if (*(s8 *)(e + 6)) continue;
    if (e[5]) continue;
    if ((*(s32 *)(e + 8) & 7) == 7) continue;
    pri = e[8] & 7;
    if (pri < bpri) { best = e;
    bpri = pri;
    } if (pri == bpri && *(s32 *)(e + 0xC) < btime) { best = e;
    btime = *(s32 *)(e + 0xC);
    } } if (!best) return 1;
    dbg_printf_0012A1B8(D_0047A168);
    switch (*(s8 *)(best + 4)) { case 1: dbg_printf_0012A1B8(D_0047A188);
    break;
    case 2: dbg_printf_0012A1B8(D_0047A190);
    break;
    case 3: dbg_printf_0012A1B8(D_0047A198);
    break;
    case 4: dbg_printf_0012A1B8(D_0047A1A0);
    break;
    } dbg_printf_0012A1B8(D_0047A1A8, chr_format_short_name_00106628(*(s32 *)best), *(s16 *)(best + 2));
    cache_entry_free_0011C298((s32 *)best);
    cache_compact_all_0011D220();
    return 0;
}

extern u8 D_0047A1D0[];
extern u8 D_0047A1D8[];
extern u8 D_0047A1E8[];

s32 cache_dispose_entry_0011C460(s32 a, s32 b, s32 c) {
    s32 i;
    for (i = 0; i < 0x64; i++) {
        u8 *e = D_00499FC0[i];
        if (*(s32 *)(e + 0xC) && *(s32 *)e == b && *(s8 *)(e + 4) == a) {
            if (e[5]) {
                s32 ra;
                if (c) return -1;
                GET_RA(ra);
                dbg_assert_printf_0012A130(1, D_0047A1D0, D_0047A1D8, 0x9A, D_0047A1E8, ra);
            }
            cache_entry_free_0011C298((s32 *)e);
            return 0;
        }
    }
    return 1;
}

extern u8 D_0047A1D0[];
extern u8 D_0047A1D8[];
extern u8 D_0047A200[];

void cache_dispose_type_0011C518(s32 a, s32 b) {
    s32 i;
    u8 **pp = D_00499FC0;
    for (i = 0x63; i >= 0; i--, pp++) {
        u8 *e = *pp;
        if (*(s32 *)(e + 0xC) && *(s8 *)(e + 4) == a) {
            if (e[5]) {
                s32 ra;
                if (b) continue;
                GET_RA(ra);
                dbg_assert_printf_0012A130(1, D_0047A1D0, D_0047A1D8, 0xAE, D_0047A200, ra);
            }
            cache_entry_free_0011C298((s32 *)e);
        }
    }
}

void cache_dispose_all_unused_0011C5F8(void) {
    s32 i;
    u8 **pp = D_00499FC0;
    for (i = 0x63;
    i >= 0;
    i--) { u8 *e = *pp;
    if (*(s32 *)(e + 0xC) && !e[5]) cache_entry_free_0011C298((s32 *)e);
    pp++;
    } cache_compact_all_0011D220();
}

void cache_dispose_unused_low_priority_0011C658(void) {
    s32 i;
    for (i = 0;
    i < 100;
    i++) { u8 *p = D_00499FC0[i];
    if (*(s32 *)(p + 0xC) != 0 && p[5] == 0) { s32 t = *(s32 *)(p + 8) & 7;
    if (t != 4 && t != 7) cache_entry_free_0011C298((s32 *)p);
    } } cache_compact_all_0011D220();
}

s32 cache_release_entry_0011C6E8(s32 a, s32 b) {
    s32 i;
    u8 **list = D_00499FC0;
    for (i = 0; i < 100; i++) {
        u8 *e = list[i];
        if (*(s32 *)(e + 0xC) && *(s32 *)e == b && *(s8 *)(e + 4) == a) {
            s32 j;
            for (j = i; j < 99; j++) D_00499FC0[j] = D_00499FC0[j + 1];
            ((s32 *)list)[99] = (s32)e;
            if ((*(s32 *)(e + 8) & 7) != 7) *(s32 *)(e + 8) = (*(s32 *)(e + 8) & ~7) | 4;
            return 0;
        }
    }
    return 1;
}

void cache_dispose_priority_zero_0011C7A0(void) {
    s32 i;
    u8 **pp = D_00499FC0;
    for (i = 99;
    i >= 0;
    i--) { s32 *p = (s32 *)*pp++;
    if (p[3] && !(p[2] & 7)) cache_entry_free_0011C298(p);
    };
}

typedef union { u32 n : 3; u8 lo; u32 w; } Bits_0011C808;
typedef struct { u8 pad[8]; Bits_0011C808 b; } Ent_0011C808;
void cache_age_priorities_0011C808(void) {
    s32 i;
    for (i = 0; i < 100; i++) {
        Ent_0011C808 *e = (Ent_0011C808 *)D_00499FC0[i];
        if (e->b.n && e->b.n != 7) e->b.n = (e->b.lo & 7) - 1;
    }
}
__asm__(".balign 8");

extern u8 D_0047A218[];
extern u8 D_0047A228[];

s32 cache_get_data_0011C868(s32 a, s32 b) {
    s32 i;
    for (i = 0; i < 100; i++) {
        u8 *e = D_00499FC0[i];
        if (*(s32 *)(e + 0xC) && *(s32 *)e == b && *(s8 *)(e + 4) == a) {
            if (*(s8 *)(e + 6)) assert_dialog_00189D78(0, D_0047A218, D_0047A228, a, b, *(s32 *)(e + 0xC));
            return *(s32 *)(e + 0xC);
        }
    }
    return 0;
}

void cache_set_byte7_0011C900(s32 a, s32 b, s32 c) {
    s32 i;
    for (i = 0;
    i < 0x64;
    i++) { u8 *p = D_00499FC0[i];
    if (*(s32 *)(p + 0xC) && *(s32 *)p == b && ((s8 *)p)[4] == a) { p[7] = c;
    return;
    } };
}

s8 cache_exist_0011C958(s32 a, s32 b) {
    s32 i;
    for (i = 0;
    i < 0x64;
    i++) { u8 *p = D_00499FC0[i];
    if (*(s32 *)(p + 0xC) && *(s32 *)p == b && ((s8 *)p)[4] == a) { s8 r = 0;
    if (((s8 *)p)[6]) r = 1;
    return r;
    } } return 2;
}

extern u8 D_0047A258[];
extern u8 D_0047A270[];
s32 Cache_Exist2(s32 a, s32 b) {
    s32 r = ((s32 (*)(s32, s32))cache_exist_0011C958)(a, b);
    if (r == 2) assert_dialog_00189D78(0, D_0047A258, D_0047A270, chr_format_short_name_00106628(b));
    return r;
}

s32 cache_find_data_0011CA38(s32 a, s32 b) {
    s32 i;
    for (i = 0;
    i < 0x64;
    i++) { u8 *p = D_00499FC0[i];
    s32 v = *(s32 *)(p + 0xC);
    if (v && *(s32 *)p == b && ((s8 *)p)[4] == a) return v;
    } return 0;
}

void cache_set_permanent_0011CA90(s32 a, s32 b) {
    s32 i;
    for (i = 0;
    i < 0x64;
    i++) { u8 *p = D_00499FC0[i];
    if (*(s32 *)(p + 0xC) && *(s32 *)p == b && ((s8 *)p)[4] == a) { *(s32 *)(p + 8) |= 7;
    return;
    } };
}

void cache_set_priority_0011CAF0(s32 a, s32 b, s32 c) {
    u8 **pp = D_00499FC0;
    s32 i;
    c = (c + 4) & 7;
    for (i = 0; i < 0x64; ) { u8 *p;
    p = *pp;
    if (*(s32 *)(p + 0xC) && *(s32 *)p == b && *(s8 *)(p + 4) == a) { *(s32 *)(p + 8) = (*(s32 *)(p + 8) & ~7) | c;
    return;
    } i++;
    pp++;
    };
}

void cache_lock_entry_0011CB58(s32 a, s32 b) {
    s32 i;
    u8 *e;
    for (i = 0;
    i < 100;
    i++) { e = D_00499FC0[i];
    if (!*(s32 *)(e + 0xC)) continue;
    if (*(s32 *)e != b) continue;
    if (*(s8 *)(e + 4) != a) continue;
    e[5] = 1;
    cache_release_entry_0011C6E8(a, b);
    if (*(s8 *)(e + 4) == 1) mem_set_block_tag_bits_00126BB8(*(u8 **)(e + 0xC), 2);
    else if (*(s8 *)(e + 4) == 2) mem_set_block_tag_bits_00126BB8(*(u8 **)(e + 0xC), 3);
    return;
    };
}

void cache_unlock_entry_0011CC18(s32 a0, s32 a1) {
    s32 i;
    u8 **pp = D_00499FC0;
    u8 *p, *q;
    for (i = 0;
    i < 100;
    i++, pp++) { p = *pp;
    q = *(u8 **)(p + 0xC);
    if (q == 0) continue;
    if (*(s32 *)p != a1) continue;
    if (*(s8 *)(p + 4) != a0) continue;
    p[5] = 0;
    *(s32 *)(p + 8) = (*(s32 *)(p + 8) & ~0xF8) | 0x40;
    mem_set_block_tag_bits_00126BB8(q, 4);
    return;
    };
}

extern u8 D_0047A218[];
extern u8 D_0047A288[];
extern u8 D_0047A2B0[];
extern u8 D_0047A2B8[];
extern u8 D_0047A2C0[];

void cache_set_reading_state_0011CCA0(s32 a, s32 b, s32 c) {
    s32 i;
    for (i = 0; i < 100; i++) {
        u8 *p = D_00499FC0[i];
        if (*(s32 *)(p + 0xC) && *(s32 *)p == b && *(s8 *)(p + 4) == a) {
            p[6] = c;
            return;
        }
    }
    ((s32 (*)(s32))mem_dump_by_heap_id_00126768)(0);
    assert_dialog_00189D78(0, D_0047A218, D_0047A288, c, chr_format_short_name_00106628(b), b >> 16, a == 1 ? D_0047A2C0 : a == 2 ? D_0047A2B0 : D_0047A2B8);
}

typedef struct Slot11CDB8 {
    s32 x0;
    s8 x4;
    s8 x5;
    s8 x6;
    s8 x7;
    u32 x8_0 : 3;
    u32 x8_3 : 5;
    u32 x8_8 : 24;
    s32 xC;
} Slot11CDB8;

void cache_add_entry_0011CDB8(s32 a, s32 b, s32 c) {
    s32 i;
retry:
    for (i = 0; i < 100; i++) {
        Slot11CDB8 *e = (Slot11CDB8 *)D_00499FC0[i];
        if (!e->xC) {
            e->x4 = a;
            e->x7 = 0;
            e->xC = c;
            e->x8_0 = 4;
            e->x8_3 = 0;
            e->x5 = 0;
            e->x6 = 0;
            e->x0 = b;
            mem_set_block_tag_bits_00126BB8((u8 *)c, 4);
            return;
        }
    }
    if (!cache_evict_one_0011C2D0()) goto retry;
}

typedef struct {
    s32 a, b, c, d;
} E_11CE70;
extern E_11CE70 D_00499980[];

void cache_init_0011CE70(void) {
    s32 i;
    for (i = 0; i < 100; i++) {
        E_11CE70 *e = &D_00499980[i];
        D_00499FC0[i] = (u8 *)e;
        e->d = 0;
    }
    D_0049A2E0 = 0;
}

void cache_sort_by_address_0011CEB0(s32 n, s32 dir) {
    s32 i;
    s32 j;
    s32 m;
    u8 *t;
    for (i = 0; i < n; i++) { m = i;
    for (j = i; j < n; j++) { if (dir) { if (*(u32 *)(D_0049A150[m] + 0xC) < *(u32 *)(D_0049A150[j] + 0xC)) m = j;
    } else { if (*(u32 *)(D_0049A150[j] + 0xC) < *(u32 *)(D_0049A150[m] + 0xC)) m = j;
    } } t = D_0049A150[i];
    D_0049A150[i] = D_0049A150[m];
    D_0049A150[m] = t;
    };
}

extern u8 D_0047A1D8[];
extern u8 D_0047A2B8[];
extern u8 D_0047A2C8[];
extern u8 D_0047A2E8[];
extern u8 D_0047A2F0[];
u8 *mem_block_move_down_00126828(u8 *);
s32 mem_find_lower_free_block_001267C8(u8 *);

s32 cache_compact_step_0011CF90(s32 a) {
    typedef struct { u32 lo : 3;
    u32 hi : 5;
    } BF_0011CF90;
    s32 n = 0;
    s32 i;
    u8 *e;
    u8 *old;
    u8 *q;
    for (i = 0; i < 100; i++) {
        e = D_00499FC0[i];
        if (*(s32 *)(e + 0xC) && !*(s8 *)(e + 7) && !*(s8 *)(e + 6)) {
            if (a && (*(u32 *)(e + 8) & 0xF8)) ((BF_0011CF90 *)(e + 8))->hi--;
            else D_0049A150[n++] = e;
        }
    }
    if (n) {
        chr_check_all_bodies_0010EC20((s32)D_0047A1D8, 0x20B);
        mem_heap0_coalesce_00125500();
        cache_sort_by_address_0011CEB0(n, 1);
        for (i = 0; i < n; i++) {
            e = D_0049A150[i];
            old = *(u8 **)(e + 0xC);
            *(u8 **)(e + 0xC) = mem_block_move_down_00126828(old);
            if (old != *(u8 **)(e + 0xC)) {
                dbg_printf_0012A1B8(D_0047A2C8, D_003514A8, a ? D_0047A2E8 : D_0047A2B8);
                cache_print_entry_0011C0F0(e);
                if (*(s8 *)(e + 4) == 1) chr_block_move_data_0010BFE8(*(s32 *)(e + 0xC), (s32)old);
                else if (*(s8 *)(e + 4) == 2) chr_motion_relocate_group_00108980(*(s32 *)(e + 0xC), (s32)old);
                return 1;
            }
        }
        chr_check_all_bodies_0010EC20((s32)D_0047A1D8, 0x21D);
        for (i = n - 1; i != 0; i--) {
            e = D_0049A150[i];
            q = ((u8 *(*)(u8 *))mem_find_lower_free_block_001267C8)(*(u8 **)(e + 0xC));
            if (q) {
                old = *(u8 **)(e + 0xC);
                dbg_printf_0012A1B8(D_0047A2F0, D_003514A8, a ? D_0047A2E8 : D_0047A2B8);
                cache_print_entry_0011C0F0(e);
                *(u8 **)(e + 0xC) = mem_block_move_up_001268E0(q, *(u8 **)(e + 0xC));
                if (*(s8 *)(e + 4) == 1) chr_block_move_data_0010BFE8(*(s32 *)(e + 0xC), (s32)old);
                else if (*(s8 *)(e + 4) == 2) chr_motion_relocate_group_00108980(*(s32 *)(e + 0xC), (s32)old);
                return 1;
            }
        }
        chr_check_all_bodies_0010EC20((s32)D_0047A1D8, 0x22D);
    }
    return 0;
}

void cache_compact_all_0011D220(void) {
    while (cache_compact_step_0011CF90(0));
}

void cache_dispose_all_unused_thunk_0011D240(void) {
    cache_dispose_all_unused_0011C5F8();
}

void cache_dispose_unused_low_priority_thunk_0011D248(void) {
    cache_dispose_unused_low_priority_0011C658();
}

s32 cache_dispose_chr_entries_0011D250(s32 a) {
    s32 r;
    cache_dispose_entry_0011C460(2, a, 1);
    cache_dispose_entry_0011C460(2, a | 0x10000, 1);
    cache_dispose_entry_0011C460(2, a | 0x20000, 1);
    cache_dispose_entry_0011C460(2, a | 0x30000, 1);
    r = ((s32 (*)(s32, s32, s32))cache_dispose_entry_0011C460)(1, a, 1);
    return r;
}
