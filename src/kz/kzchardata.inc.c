
void kz_chr_destroy_00310710(s32 a) {
    s32 *p = kz_chr_find_00310760(a);
    if (p) { kz_object_list_remove_00312860(p);
    mem_free_00127188((s32)p, 4);
    };
}

s32 *kz_chr_find_00310760(s32 x) {
    s32 *p = (s32 *)D_0046F7A8;
    while (p) { if (p[1] == x) return p;
    p = (s32 *)p[0];
    } return 0;
}

typedef struct {
    u8 pad0[0x28];
    u16 x28[4];
} Unit_00310798;

typedef struct {
    u8 pad0[0x30];
    u16 x30[6];
    u16 x3C[6];
} Item_00310798;

extern u8 D_0048B6D0[];
extern u8 D_0048B6E0[];

f32 kz_chr_get_total_stat_00310798(u8 *a, s32 b) {
    f32 sum;
    s32 i;
    u32 *ids;
    Item_00310798 *e;

    if (a == 0) __assert(D_0048B6C0, 0x16C, D_0048B6D0);
    sum = ((Unit_00310798 *)a)->x28[b];
    if (((*(u32 *)(a + 8) >> 12) & 0xF) == 0) {
        ids = (u32 *)(a + 0x144);
        for (i = 0; i < 5; i++, ids++) {
            if (*ids != 0xFFFFFFFF) {
                e = (Item_00310798 *)kz_item_find_003126A8(*ids);
                if (e == 0) __assert(D_0048B6C0, 0x180, D_0048B6E0);
                {
                    u16 *p = e->x30;
                    u16 *q = e->x3C;
                    sum += i == 0 ? p[b] : q[b];
                }
            }
        }
    }
    if (sum > 255.0f) sum = 255.0f;
    return sum;
}

void kz_chr_apply_ability_flags_003108D0(u32 *a0, s32 a1, s32 a2) {
    u8 buf[0x10];
    u32 *e = (u32 *)kz_lm_db_get_record_0030FEC8(9, a2, buf);
    if (e == 0) __assert(D_0048B6C0, 0x19D, D_0048B6F0);
    switch (a1) { case 3: break;
    case 1: a0[0x18] |= e[3];
    a0[0x19] |= e[4];
    a0[0x1A] |= e[5];
    a0[0x1B] |= e[6];
    a0[0x1C] |= e[7];
    a0[0x1D] |= e[9];
    if (((a0[2] >> 12) & 0xF) == 0) { a0[0x24] |= e[8];
    a0[0x25] |= e[10];
    a0[0x26] |= e[11];
    a0[0x27] |= e[12];
    } break;
    case 2: a0[0x18] &= ~e[3];
    a0[0x19] &= ~e[4];
    a0[0x1A] &= ~e[5];
    a0[0x1B] &= ~e[6];
    a0[0x1C] &= ~e[7];
    a0[0x1D] &= ~e[9];
    if (((a0[2] >> 12) & 0xF) == 0) { a0[0x24] &= ~e[8];
    a0[0x25] &= ~e[10];
    a0[0x26] &= ~e[11];
    a0[0x27] &= ~e[12];
    } break;
    };
}

extern u8 D_0048B700[];
extern u8 D_0048B720[];
extern u8 D_0048B730[];
extern u8 D_0048B740[];
extern u8 D_0048B768[];
extern u8 D_0048B778[];

s32 kz_chr_create_accessory_effect_00310AE0(s32 *a, s32 b, u32 n, s32 *ids) {
    u8 buf[0x10];
    u32 *e;
    u8 *p;
    u32 *m;
    u32 *t;
    u32 i;

    e = (u32 *)kz_item_find_003126A8(b);
    if (e[4] == 0xFFFFFFFF && e[5] == 0xFFFFFFFF) {
        printf(D_0048B700, b);
        return 0;
    }
    if (a == 0) __assert(D_0048B6C0, 0x1E0, D_0048B720);
    if (e == 0) __assert(D_0048B6C0, 0x1E1, D_0048B730);
    if (((e[2] >> 12) & 0xF) != 2) __assert(D_0048B6C0, 0x1E2, D_0048B740);
    p = (u8 *)kz_lm_db_get_record_0030FEC8(2, e[2] & 0xFFF, buf);
    if (p == 0) __assert(D_0048B6C0, 0x1E5, D_0048B768);
    m = (u32 *)kz_lm_db_get_record_0030FEC8(9, p[0x36], buf);
    if (m == 0) __assert(D_0048B6C0, 0x1E7, D_0048B6F0);
    for (i = 0; i < n; i++) {
        t = (u32 *)kz_chr_find_00310760(ids[i]);
        if (t == 0) __assert(D_0048B6C0, 0x1ED, D_0048B778);
        switch (p[0x37]) {
        case 3:
            break;
        case 1:
            t[13] |= m[0];
            t[22] |= m[1];
            t[23] |= m[2];
            break;
        case 2:
            t[13] &= ~m[0];
            t[22] &= ~m[1];
            t[23] &= ~m[2];
            break;
        }
    }
    if ((((u32)a[2] >> 12) & 0xF) == 0) kz_item_set_owned_flag_00312108(e[2]);
    kz_chr_remove_item_00310E80(a, b);
    kz_item_destroy_00312658(b);
    return 0;
}

extern u8 D_0048B788[];

typedef struct {
    u8 pad0[0x4];
    s32 id;
    u32 flags;
    u8 padC[0x94];
    s32 count;
    s32 slot[0x28];
} Unit_00310D68;

s32 kz_chr_add_item_00310D68(s32 *a0, s32 a1) {
    s32 ret = -1;
    u32 *e;
    s32 *p;
    s32 i;

    if ((((u32)a0[2] >> 12) & 0xF) == 0) {
        e = (u32 *)kz_item_find_003126A8(a1);
        if (e == 0) __assert(D_0048B6C0, 0x228, D_0048B730);
        if (e[4] != 0xFFFFFFFF) {
            p = kz_chr_find_00310760(e[4]);
            if (p == 0) __assert(D_0048B6C0, 0x22F, D_0048B788);
            kz_chr_remove_item_00310E80(p, a1);
        }
        if ((u32)((Unit_00310D68 *)a0)->count < 0x28) {
            i = kz_chr_find_empty_item_slot_00311F50((u8 *)a0);
            if (i >= 0) {
                ((Unit_00310D68 *)a0)->slot[i] = a1;
                ((Unit_00310D68 *)a0)->count++;
                e[4] = ((Unit_00310D68 *)a0)->id;
                e[5] = i;
                ret = i;
            }
        }
    }
    return ret;
}

s32 kz_chr_remove_item_00310E80(s32 *a0, s32 a1) {
    s32 ret = -1;
    u32 *e;
    u32 neg;
    s32 *tbl;
    if (((u32)a0[2] >> 12 & 0xF) == 0) { e = (u32 *)kz_item_find_003126A8(a1);
    if (e == 0) __assert(D_0048B6C0, 0x267, D_0048B730);
    neg = 0xFFFFFFFF;
    if (e[4] == neg && e[5] == neg) goto end;
    if (a0[1] == e[4]) { tbl = a0 + 0x29;
    if (e[1] == *(s32 *)((u8 *)tbl + (e[5] << 2))) goto ok;
    } printf(D_0048B798);
    kz_item_dump_003126E0((u8 *)e);
    goto end;
    ok: kz_chr_unequip_item_00310FA8(a0, a1);
    ret = 0;
    *(s32 *)((u8 *)tbl + (e[5] << 2)) = neg;
    a0[0x28]--;
    e[4] = neg;
    e[5] = neg;
    } end: return ret;
}

extern u8 D_0048B730[];
extern u8 D_0048B7B0[];

typedef struct {
    u32 x0;
    u32 x4;
    u32 x8;
    u8 padC[0xA4 - 0xC];
    u32 xA4[0x28];
    u32 x144[5];
    u32 x158[2];
} Unit_00310FA8;

void kz_chr_unequip_item_00310FA8(s32 *a0, s32 a1) {
    u8 buf[0x10];
    Unit_00310FA8 *a = (Unit_00310FA8 *)a0;
    u32 *e;
    s32 i;

    e = (u32 *)kz_item_find_003126A8(a1);
    if (e == 0) __assert(D_0048B6C0, 0x29B, D_0048B730);
    if (((a->x8 >> 12) & 0xF) != 0) __assert(D_0048B6C0, 0x29D, D_0048B7B0);
    if (a->x4 == e[4] && e[1] == a->xA4[e[5]]) {
        if (((e[2] >> 12) & 0xF) == 5) {
            for (i = 0; i < 5; i++) {
                if (a->x144[i] == a1) break;
            }
            if (i < 5) {
                a->x144[i] = 0xFFFFFFFF;
                e[8] = 0xFFFFFFFF;
            }
        } else if (((e[2] >> 12) & 0xF) == 6) {
            for (i = 0; i < 2; i++) {
                if (a->x158[i] == a1) break;
            }
            if (i < 2) {
                a->x158[i] = 0xFFFFFFFF;
                kz_chr_apply_ability_flags_003108D0((u32 *)a, 2, ((u8 *)kz_lm_db_get_record_0030FEC8(6, e[2] & 0xFFF, buf))[0xD]);
            }
        }
    }
}

extern u8 D_0048B7B0[];
extern u8 D_0048B7E0[];
extern u8 D_0048B7F0[];
extern u8 D_0048B818[];
extern u8 D_0048B838[];

typedef struct {
    u8 pad0[0xA4];
    s32 owned[(0x144 - 0xA4) / 4];
} Actor311148;

void kz_chr_equip_item_00311148(s32 *a, s32 b, s32 c) {
    u8 buf[0x10];
    u32 *e;
    s32 *s;
    u8 *p;
    u32 neg;
    s32 off;
    s32 *tbl;

    e = (u32 *)kz_item_find_003126A8(b);
    if (a == 0) __assert(D_0048B6C0, 0x2D7, D_0048B7E0);
    if (e == 0) __assert(D_0048B6C0, 0x2D8, D_0048B730);
    neg = 0xFFFFFFFF;
    if (e[5] == neg) __assert(D_0048B6C0, 0x2DA, D_0048B7F0);
    if ((((u32)a[2] >> 12) & 0xF) != 0) __assert(D_0048B6C0, 0x2DC, D_0048B7B0);
    if (a[1] == e[4] && e[1] == ((Actor311148 *)a)->owned[e[5]]) {
        if (((e[2] >> 12) & 0xF) == 5) {
            if ((u32)c >= 5) __assert(D_0048B6C0, 0x2E5, D_0048B818);
            off = c * 4;
            tbl = a + 0x51;
            s = (s32 *)((u8 *)tbl + off);
            if (*s != neg) kz_chr_unequip_item_00310FA8(a, *s);
            *s = b;
            e[8] = c;
        } else if (((e[2] >> 12) & 0xF) == 6) {
            if ((u32)c >= 2) __assert(D_0048B6C0, 0x2F6, D_0048B838);
            off = c * 4;
            tbl = a + 0x56;
            s = (s32 *)((u8 *)tbl + off);
            if (*s != neg) kz_chr_unequip_item_00310FA8(a, *s);
            *s = b;
            p = (u8 *)kz_lm_db_get_record_0030FEC8(6, e[2] & 0xFFF, buf);
            kz_chr_apply_ability_flags_003108D0((u32 *)a, p[0xE], p[0xD]);
        }
    }
}

void kz_chr_combine_dresses_00311338(s32 *a, s32 b, s32 c) {
    u8 buf[0x10];
    u8 *d;
    u8 *s;
    u32 t;
    s32 *x;
    s32 idx;
    s32 v;
    if (b == c) __assert(D_0048B6C0, 0x31C, D_0048B860);
    d = (u8 *)kz_item_find_003126A8(b);
    s = (u8 *)kz_item_find_003126A8(c);
    if (!d) __assert(D_0048B6C0, 0x320, D_0048B878);
    if (!s) __assert(D_0048B6C0, 0x321, D_0048B888);
    if (((*(u32 *)(d + 8) >> 12) & 0xF) != 5) __assert(D_0048B6C0, 0x322, D_0048B898);
    if (((*(u32 *)(s + 8) >> 12) & 0xF) != 5) __assert(D_0048B6C0, 0x323, D_0048B8C8);
    t = *(u32 *)(d + 0x24) + *(u32 *)(s + 0x24);
    *(u32 *)(d + 0x24) = t;
    if (t >= 100) *(u32 *)(d + 0x24) = 99;
    *(u16 *)(d + 0x30) += *(u16 *)(s + 0x30);
    *(u16 *)(d + 0x32) += *(u16 *)(s + 0x32);
    *(u16 *)(d + 0x34) += *(u16 *)(s + 0x34);
    *(u16 *)(d + 0x36) += *(u16 *)(s + 0x36);
    *(u16 *)(d + 0x38) += *(u16 *)(s + 0x38);
    *(u16 *)(d + 0x3A) += *(u16 *)(s + 0x3A);
    *(u16 *)(d + 0x3C) += *(u16 *)(s + 0x3C);
    *(u16 *)(d + 0x3E) += *(u16 *)(s + 0x3E);
    *(u16 *)(d + 0x40) += *(u16 *)(s + 0x40);
    *(u16 *)(d + 0x42) += *(u16 *)(s + 0x42);
    *(u16 *)(d + 0x44) += *(u16 *)(s + 0x44);
    *(u16 *)(d + 0x46) += *(u16 *)(s + 0x46);
    printf(D_0048B8F8, *(s32 *)(d + 0x24));
    x = (s32 *)(kz_lm_db_get_record_0030FEC8(10, *(s32 *)(d + 0x24), buf) + 8);
    idx = (*(s32 *)(d + 8) & 0xFFF) - 1;
    printf(D_0048B908, idx);
    v = x[idx];
    d[0x1C] = 0;
    d[0x18] = 0;
    d[0x19] = 0;
    d[0x1A] = 0;
    d[0x1B] = 0;
    *(s32 *)(d + 0x2C) = v;
    *(s32 *)(d + 0x28) = v;
    kz_chr_remove_item_00310E80(a, c);
    kz_item_destroy_00312658(c);
}

// MATCH. Needs "kz_chr_calc_battle_reward_003115A0" added to CVT_IN_B_SLOT in tools/fix_cc_asm.py (test: OUTDIR/try_dec23.py, which uses OUTDIR/fix_dec23.py).

extern u16 D_0046F518[][9];
extern u8 D_0048B918[];
extern u8 D_0048B950[];
extern u8 D_0048B988[];
void kz_chr_calc_level_difference_00311B28();
void kz_chr_pick_growth_stat_00311BC8();

s32 kz_chr_calc_battle_reward_003115A0(u8 *a, u8 *b, s32 c, s32 d, s32 *e, u16 **f) {
    u16 tmp[9];
    s32 x;
    f32 t = 0.0f;
    u8 *p;
    u8 *q;
    s32 i;
    s32 j;
    s32 k;
    u32 n;

    if (((*(u32 *)(a + 8) >> 12) & 0xF) != 0) __assert(D_0048B6C0, 0x370, D_0048B918);
    if (((*(u32 *)(b + 8) >> 12) & 0xF) != 1) __assert(D_0048B6C0, 0x371, D_0048B950);
    p = (u8 *)kz_lm_db_get_record_0030FEC8(1, *(u32 *)(b + 8) & 0xFFF, &x);
    for (k = 0; k < 8; k++) {
        for (j = 8; j >= 0; j--) D_0046F518[k][j] = 0;
    }
    *f = D_0046F518[0];
    switch (c) {
    case 0:
        t = *(u32 *)(b + 0x24);
        break;
    case 1:
        if ((s32)((rand_float_1_2_001BCD10() - 1.0f) * 100.0f) < p[0x5D]) return 0;
        t = (s32)((f32)(*(s32 *)(p + 0x58) * p[0x5E]) * 0.01f + 0.99f);
        if ((f32)*(u32 *)(b + 0x24) < t) t = *(u32 *)(b + 0x24);
        *(u32 *)(b + 0x24) = fptoui((f32)*(u32 *)(b + 0x24) - t);
        break;
    case 2:
        t = (s32)((f32)(d * 10) * 0.01f + 0.99f);
        break;
    }
    if ((*(u32 *)(b + 0x5C) >> 3) & 1) t = (f32)(s32)(t * 200.0f * 0.01f) + 0.99f;
    if ((*(u32 *)(a + 0x94) >> 2) & 1) t += t;
    *(u32 *)(a + 0x7C) = fptoui((f32)*(u32 *)(a + 0x7C) + t);
    *(u32 *)(a + 0x24) = fptoui((f32)*(u32 *)(a + 0x24) + t);
    i = 0;
    while (i < 99) {
        q = (u8 *)kz_lm_db_get_record_0030FEC8(0xB, *(u32 *)(a + 0x10), &x);
        printf(D_0048B988, *(u32 *)(a + 0x10), *(u32 *)(a + 0x7C), *(u16 *)(q + 2));
        if (*(u32 *)(a + 0x7C) < *(u16 *)(q + 2)) break;
        if (++*(u32 *)(a + 0x10) >= 100) {
            *(u32 *)(a + 0x10) = 99;
            break;
        }
        *(u32 *)(a + 0x7C) -= *(u16 *)(q + 2);
        if (i < 8) {
            u16 *r = D_0046F518[i];
            kz_chr_calc_level_difference_00311B28(a, r);
            kz_chr_pick_growth_stat_00311BC8(a, r);
            r[0]++;
        } else {
            for (j = 8; j >= 0; j--) tmp[j] = 0;
            kz_chr_calc_level_difference_00311B28(a, tmp);
            kz_chr_pick_growth_stat_00311BC8(a, tmp);
            D_0046F518[7][0]++;
            for (j = 1; j < 9; j++) D_0046F518[7][j] += tmp[j];
        }
        i++;
    }
    if (i >= 9) {
        for (k = 1; k < 8; k++) {
            for (j = 0; j < 9; j++) D_0046F518[0][j] += D_0046F518[k][j];
            D_0046F518[k][0] = 0;
        }
        i = 1;
    }
    *e = i;
    return (s32)t;
}

extern u8 D_0048B9A8[];

typedef union { s32 w; u16 h; } U_00311B28;
typedef struct { s16 v0; s16 v2; s16 v4; } B_00311B28;
typedef struct { u8 pad0[0x10]; s32 x10; U_00311B28 x14; U_00311B28 x18; U_00311B28 x1C; U_00311B28 x20; } A_00311B28;

void kz_chr_calc_level_difference_00311B28(A_00311B28 *a, B_00311B28 *b) {
    u8 buf[16];
    U_00311B28 *p;

    p = (U_00311B28 *)kz_lm_db_get_record_0030FEC8(10, a->x10, buf);
    if (p == 0) __assert(D_0048B6C0, 0x3F4, D_0048B9A8);
    b->v2 = p[0].h - a->x18.h;
    b->v4 = p[1].h - a->x20.h;
    *(s32 *)&a->x14 = *(s32 *)&a->x18 = *(s32 *)&p[0];
    *(s32 *)&a->x1C = *(s32 *)&a->x20 = *(s32 *)&p[1];
}

typedef struct { s16 v[6]; } S12_00311BC8;
typedef struct { u8 *v[6]; } S24_00311BC8;

typedef struct { u8 pad0[0x9C]; union { u32 w; u8 b[4]; } x9C; } A_00311BC8;

extern S12_00311BC8 D_0048B9B8;
extern S24_00311BC8 D_0048B9F8;
extern u8 D_0048BA10[];
extern u8 D_0048BA20[];
extern u8 D_0048BA30[];
extern u8 D_0048BA48[];

void kz_chr_pick_growth_stat_00311BC8(u8 *a, s16 *b) {
    S12_00311BC8 tbl = D_0048B9B8;
    S24_00311BC8 names = D_0048B9F8;
    f32 f[6];
    s16 *base = (s16 *)(a + 0x28);
    s16 *stats = (s16 *)(a + 0x84);
    u32 flags;
    s16 sum;
    s32 i;
    s32 idx;
    s32 gain;
    s32 n;
    f32 total;
    f32 r;

    flags = ((A_00311BC8 *)a)->x9C.w;
    sum = 0;
    for (i = 0; i < 6; i++) {
        if (flags & 1) {
            stats[i] += 20;
        }
        if (stats[i] > 0) {
            sum += stats[i];
        }
        flags >>= 1;
    }
    total = sum;
    for (i = 0; i < 6; i++) {
        if (stats[i] > 0) {
            f[i] = stats[i] / total;
        } else {
            f[i] = 0.0f;
        }
        if (i > 0) {
            f[i] += f[i - 1];
        }
        printf(D_0048BA10, fptodp(f[i]));
    }
    printf(D_0048BA18);
    r = rand_float_1_2_001BCD10() - 1.0f;
    printf(D_0048BA20, fptodp(r));
    for (idx = 0; idx < 6; idx++) {
        if (r < f[idx]) {
            break;
        }
    }
    if (!(idx < 6)) {
        __assert(D_0048B6C0, 0x444, D_0048BA30);
    }
    gain = (s32)((rand_float_1_2_001BCD10() - 1.0f) * 100.0f);
    if (gain < 11) { gain = 3; } else { n = gain; gain = 1; if (n <= 30) { gain = 2; } }
    printf(D_0048BA48, names.v[idx], gain);
    b[idx + 3] = gain;
    base[idx] += gain;
    flags = ((A_00311BC8 *)a)->x9C.w;
    for (i = 0; i < 6; i++) {
        if (flags & 1) {
            stats[i] -= 20;
        }
        flags >>= 1;
    }
    for (i = 0; i < 6; i++) {
        if (i == idx) {
            stats[i] -= tbl.v[i] * 5;
        } else {
            stats[i] += tbl.v[idx];
        }
    }
}

s32 kz_chr_find_empty_item_slot_00311F50(u8 *p) {
    s32 i;
    u32 *q = (u32 *)(p + 0xA4);
    for (i = 0;
    i < 0x28;
    i++) { if (*q == 0xFFFFFFFF) return i;
    q++;
    } return -1;
}

void kz_chr_dump_item_box_00311F88(u8 *a) {
    s32 i;
    s32 *p;
    printf(D_0048BA58);
    for (i = 0; i < 40; i++) { if (i % 5 == 0) printf(D_0048BA18);
    printf(D_0048BA68, ((s32 *)(a + 0xA4))[i]);
    } printf(D_0048BA18);
    printf(D_0048BA70);
    p = (s32 *)(a + 0x144);
    for (i = 0; i < 5; i++) printf(D_0048BA68, *p++);
    printf(D_0048BA18);
    printf(D_0048BA88);
    printf(D_0048BAA0, *(s32 *)(a + 0x158), *(s32 *)(a + 0x15C));
}

s32 return_zero_003120A0(void) {
    return 0;
}

void kz_item_clear_flags_003120A8(s32 a) {
    s32 i;
    s32 j;
    if (a) {
        for (i = 0; i < 4; i++) {
            for (j = 0; j < 0x80; j++) ((u8 (*)[0x80])D_0046F5A8)[i][j] = 0;
        }
    }
}
