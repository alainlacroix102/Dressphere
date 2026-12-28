
s32 kz_load_file_alloc_0030E330(s32 a, s32 b) {
    s32 r;
    s32 buf[8];
    ((s32 (*)(s32))*(s32 *)((u8 *)mscd_get_env_00172340() + 0x10))(0x2B);
    r = mem_alloc_named_00126F68(((s32 (*)(s32))*(s32 *)((u8 *)mscd_get_env_00172340() + 0x14))(a), 4, b, 0x45);
    if (r == 0) __assert(D_0048ABC0, 0x46, D_0048ABD0);
    ((s32 (*)(s32, s32, s32, void *))*(s32 *)mscd_get_env_00172340())(a, r, 0, buf);
    return r;
}

void kz_lm_battle_init_0030E3D8(s32 arg0, s32 arg1) {
    printf(D_0048ABD8, arg1);
    kz_lm_db_load_0030FDE0();
    kz_item_clear_flags_003120A8(0);
}

void kz_lm_battle_exit_0030E408(s32 arg0, s32 arg1) {
    printf(D_0048ABF8, arg1);
    kz_lm_db_free_0030FE78();
}

void stub_0030E428(void) {
}

/* union access: may-alias read, so it stays ordered after the s16 count store */
typedef union { s32 w; s16 h[2]; } Word_0030E430;
typedef struct {
    s32 val : 17;
    u32 miss : 1;
    u32 rest : 14;
} Dmg_0030E430;

typedef struct {
    Dmg_0030E430 dmg[24];
    s16 n;
    s32 x;
    s32 y;
    s32 z;
} Ent_0030E430;

typedef struct {
    s32 id;
    Ent_0030E430 self;
    s32 count;
    Ent_0030E430 ent[8];
} Res_0030E430;

typedef struct {
    s32 id;
    s32 unk4;
    s32 target;
    u32 count;
    s32 ids[1];
} Req_0030E430;

extern Res_0030E430 D_0046F108;
extern u8 D_0048AC18[];
extern u8 D_0048AC38[];
extern u8 D_0048AC50[];
extern u8 D_0048AC60[];
extern u8 D_0048AC70[];
extern u8 D_0048AC78[];
extern u8 D_0048AC90[];
extern u8 D_0048ACA0[];
extern u8 D_0048ACB0[];
extern u8 D_0048ACC0[];
extern u8 D_0048ACD0[];

s32 kz_lm_get_attack_count_0030F4B8(u8 *a, s32 b);
void kz_lm_calc_damage_list_0030F878();
void kz_lm_apply_status_recovery_0030FB08(u8 *a, u8 *b);

s32 kz_lm_calc_action_result_0030E430(void *arg) {
    Req_0030E430 *req = arg;
    s16 heal[24];
    s16 dmg[24];
    u8 *cmd;
    u8 *user;
    u8 *tgt;
    s32 n;
    u32 i;
    s32 j;
    s32 hit;
    s32 roll;

    printf(D_0048AC18, sizeof(Res_0030E430));
    memset_lib((s32)&D_0046F108, 0, sizeof(Res_0030E430));
    D_0046F108.id = req->id;
    printf(D_0048AC38, req->id);
    cmd = (u8 *)kz_lm_db_get_record_0030FEC8(3, req->id & 0xFFF, 0);
    user = (u8 *)kz_chr_find_00310760(req->target);
    if (user == 0) __assert(D_0048ABC0, 0x156, D_0048AC50);
    printf(D_0048AC60);
    kz_chr_dump_params_0030FFA8(user);
    printf(D_0048AC70);
    D_0046F108.self.x = *(s32 *)(user + 0x34);
    D_0046F108.self.y = *(s32 *)(user + 0x58);
    D_0046F108.self.z = *(s32 *)(user + 0x5C);
    n = kz_lm_get_attack_count_0030F4B8(user, req->id);
    if (n == 0) return 0;
    printf(D_0048AC78, n);
    D_0046F108.count = req->count;
    if (cmd[0x2E] == 1) {
        for (i = 0; i < req->count; i++) {
            tgt = (u8 *)kz_chr_find_00310760(req->ids[i]);
            if (tgt == 0) __assert(D_0048ABC0, 0x172, D_0048AC90);
            printf(D_0048ACA0, i);
            kz_chr_dump_params_0030FFA8(tgt);
            printf(D_0048AC70);
            D_0046F108.ent[i].x = *(s32 *)(tgt + 0x34);
            D_0046F108.ent[i].y = *(s32 *)(tgt + 0x58);
            D_0046F108.ent[i].z = *(s32 *)(tgt + 0x5C);
            kz_lm_calc_damage_list_0030F878(req, user, tgt, n, heal, dmg);
            for (j = 0; j < n; j++) {
                hit = kz_lm_calc_hit_rate_0030E888(user, tgt, req->id);
                roll = (rand_float_1_2_001BCD10() - 1.0f) * 100.0f;
                printf(D_0048ACB0, roll);
                if (hit < roll) {
                    D_0046F108.ent[i].dmg[j].miss = 1;
                    printf(D_0048ACC0);
                } else {
                    D_0046F108.self.dmg[j].val += heal[j];
                    D_0046F108.ent[i].dmg[j].val = dmg[j];
                    printf(D_0048ACD0, j, dmg[j]);
                    if (j == 0) kz_lm_apply_status_recovery_0030FB08(user, tgt);
                }
            }
            D_0046F108.ent[i].n = n;
            {
                s32 *x = &D_0046F108.ent[i].x;
                s32 *y = &D_0046F108.ent[i].y;

                *x ^= ((Word_0030E430 *)(tgt + 0x34))->w;
                *y ^= *(s32 *)(tgt + 0x58);
                D_0046F108.ent[i].z ^= *(s32 *)(tgt + 0x5C);
            }
        }
        printf(D_0048AC70);
    }
    D_0046F108.self.x ^= *(s32 *)(user + 0x34);
    D_0046F108.self.y ^= *(s32 *)(user + 0x58);
    D_0046F108.self.z ^= *(s32 *)(user + 0x5C);
    return (s32)&D_0046F108;
}

s32 kz_lm_is_special_command_3001_0030E878(s32 arg0) {
    return (u32)(arg0 - 0x3001) < 0x12;
}

f32 kz_lm_calc_hit_rate_0030E888(u8 *a0, u8 *a1, s32 a2) {
    s32 buf[4];
    s32 n;
    s32 d;
    s32 k;
    f32 f;
    u8 *p;
    u8 *q;
    
    n = -*(s16 *)kz_lm_db_get_record_0030FEC8(8, 0, 0);
    if ((u32)n >= 0x200) __assert(D_0048ABC0, 0x1F8, D_0048ACE8);
    if (((struct { u32 a : 11; u32 b : 1; } *)(a0 + 0x60))->b == 1) {
        f = 100.0f;
    } else {
        d = *(u16 *)(a0 + 0x30) - *(u16 *)(a1 + 0x32);
        if ((u32)(d + 300) >= 601) __assert(D_0048ABC0, 0x202, D_0048AD00);
        f = *(u16 *)((u8 *)kz_lm_db_get_record_0030FEC8(8, d + n, 0) + 2);
        if (*(s32 *)(a0 + 0x34) & 1) {
            k = a2 & 0xFFF;
            p = (u8 *)kz_lm_db_get_record_0030FEC8(3, k, buf);
            q = (u8 *)kz_lm_db_get_record_0030FEC8(4, k, buf);
            if (((*(u32 *)(a0 + 8) >> 12) & 0xF) == 0 && p[0x37]) {
                f = f * 75.0f * 0.01f;
                printf(D_0048AD28);
            }
            if (((*(u32 *)(a0 + 8) >> 12) & 0xF) == 1 && q[0x37]) {
                f = f * 75.0f * 0.01f;
                printf(D_0048AD28);
            }
        }
        printf(D_0048AD38, (s32)f);
    }
    return f;
}

s32 kz_lm_apply_perfect_guard_0030EA60(u8 *p, s32 *out) {
    if (*(u16 *)(p + 0x36) & 1) { *out = 0;
    printf(D_0048AD48);
    return 1;
    } return 0;
}

s32 kz_lm_apply_front_attack_0030EAA0(u8 *p, s32 *a1, s32 a2) {
    if (((*(u32 *)(p + 0x64) >> 3) & 1) && kz_lm_is_special_command_3001_0030E878(a2)) { *a1 = 0;
    printf(D_0048AD58);
    return 1;
    } return 0;
}

extern char D_0048AD68[];
s32 kz_lm_apply_fix_damage_0030EB00(u8 *a, s32 *b) {
    u8 buf[0x10];
    u32 v = *(u32 *)(a + 8);
    if (((v >> 12) & 0xF) == 1) {
        u8 *p = (u8 *)kz_lm_db_get_record_0030FEC8(1, v & 0xFFF, buf);
        if (p[0x2B]) {
            *b = p[0x2B];
            printf(D_0048AD68);
            return 1;
        }
    }
    return 0;
}
__asm__(".balign 8");

s32 kz_lm_apply_double_damage_flag_0030EB70(u8 *p, s32 *a1, s32 a2) {
    if (((*(u32 *)(p + 0x60) >> 5) & 1) && kz_lm_is_special_command_3001_0030E878(a2)) { *a1 <<= 1;
    return 1;
    } return 0;
}

extern u8 D_0048AD78[];
extern u8 D_0048AD88[];

static inline u64 top_0030EBC8(u64 v) {
    return v >> 7;
}

s32 kz_lm_apply_critical_0030EBC8(u8 *p, s32 *dmg, s32 cmd) {
    s32 buf[4];
    u8 *e;
    s32 ret;
    s32 rate;
    s32 x;
    ret = 0;
    rate = -1;
    x = (*(u32 *)(p + 8) >> 12) & 0xF;
    if (x == 0) {
        e = (u8 *)kz_lm_db_get_record_0030FEC8(3, cmd & 0xFFF, buf);
        if (e == 0) __assert(D_0048ABC0, 0x263, D_0048AD78);
        if (e[0x2D]) {
            if (top_0030EBC8(*(u8 *)(p + 0x60)) && kz_lm_is_special_command_3001_0030E878(cmd)) rate = 0x14; else rate = 5;
        }
    } else if (x == 1) {
        e = (u8 *)kz_lm_db_get_record_0030FEC8(4, cmd & 0xFFF, buf);
        if (e == 0) __assert(D_0048ABC0, 0x274, D_0048AD78);
        if (e[0x2E]) {
            if (top_0030EBC8(*(u8 *)(p + 0x60)) && kz_lm_is_special_command_3001_0030E878(cmd)) rate = 0x14; else rate = 5;
        }
    }
    if (rate >= (s32)((rand_float_1_2_001BCD10() - 1.0f) * 100.0f)) {
        *dmg = (s32)(*dmg * 300 * 0.01f + 0.99f);
        printf(D_0048AD88);
        ret = 1;
    }
    return ret;
}

s32 kz_lm_apply_half_damage_0030ED60(u8 *a, s32 *v) {
    if ((*(u32 *)(a + 0x64) >> 4) & 1) { *v = *v * 0.5f + 0.99f;
    printf(D_0048AD98);
    return 1;
    } return 0;
}

s32 kz_lm_check_reflect_0030EDC8(u8 *a0, u8 *a1, s32 a2, s32 a3) {
    s32 buf[4];
    s32 r;
    s32 k;
    u8 *p;
    u8 *q;
    r = 0;
    if (*(s32 *)(a1 + 0x64) & 1) { k = a3 & 0xFFF;
    p = (u8 *)kz_lm_db_get_record_0030FEC8(3, k, buf);
    q = (u8 *)kz_lm_db_get_record_0030FEC8(4, k, buf);
    if (((*(u32 *)(a0 + 8) >> 12) & 0xF) == 0 && p[0x35]) { if (p[0x34] == 4 || p[0x34] == 2) { r = 1;
    printf(D_0048ADA8);
    } } else if (((*(u32 *)(a0 + 8) >> 12) & 0xF) == 1 && q[0x35]) { if (p[0x34] == 4 || p[0x34] == 2) { r = 1;
    printf(D_0048ADA8);
    } } } return r;
}

s32 kz_lm_apply_return_double_0030EED0(u8 *p, s32 *q, s32 c) {
    if ((*(u32 *)(p + 0x34) >> 17) & 1 && kz_lm_is_special_command_3001_0030E878(c)) { *q <<= 1;
    printf(D_0048ADB8);
    return 1;
    } return 0;
}

s32 kz_lm_apply_quick_trigger_0030EF38(u8 *a, s32 *b, s32 c) {
    if (c == 0x3013) { *b = *b * *(s32 *)(a + 0x174);
    printf(D_0048ADD0);
    return 1;
    } return 0;
}

s32 kz_lm_apply_counter_quarter_0030EF80(u8 *a, s32 *x, s32 *y, s32 d) {
    if (((*(u32 *)(a + 0x64) >> 1) & 1) && kz_lm_is_special_command_3001_0030E878(d)) { *x = *y * 0.25f + 0.99f;
    *y = *y * 0.75f + 0.99f;
    printf(D_0048ADE0);
    return 1;
    } return 0;
}

s32 kz_lm_apply_counter_half_0030F030(u8 *a, s32 *x, s32 *y, s32 d) {
    if (((*(u32 *)(a + 0x64) >> 2) & 1) && kz_lm_is_special_command_3001_0030E878(d)) { *x = *y * 0.5f + 0.99f;
    *y = *y * 0.5f + 0.99f;
    printf(D_0048AE00);
    return 1;
    } return 0;
}

f32 kz_chr_get_total_stat_00310798(u8 *a, s32 b);
extern u8 D_0048AE18[];
extern u8 D_0048AE48[];
extern u8 D_0048AE80[];
extern u8 D_0048AEB0[];
extern u8 D_0048AED8[];
extern u8 D_0048AEF8[];

f32 kz_lm_calc_base_damage_0030F0D8(s32 *a0, u8 *a1, u8 *a2) {
    u8 *s;
    f32 *p;
    f32 x0;
    f32 x1;
    f32 y0;
    f32 y1;
    f32 a;
    f32 v;
    f32 b;
    f32 c;
    f32 r;
    f32 m;
    s32 h;
    s32 i;
    s32 j;
    s32 n;
    s = (u8 *)kz_lm_db_get_record_0030FEC8(3, *a0 & 0xFFF, 0);
    p = (f32 *)kz_lm_get_command_coefficients_0030F5A8(s);
    x0 = kz_chr_get_total_stat_00310798(a1, 0);
    x1 = kz_chr_get_total_stat_00310798(a1, 1);
    y0 = kz_chr_get_total_stat_00310798(a2, 2);
    y1 = kz_chr_get_total_stat_00310798(a2, 3);
    a = p[0] * x0 + p[1] * x1;
    printf(D_0048AE18, a, p[0], x0, p[1], x1);
    h = *(u16 *)(s + 0x30);
    v = a * h / 100.0f * *(u32 *)(a1 + 0x10);
    printf(D_0048AE48, v, a, (f32)(u16)h, *(u32 *)(a1 + 0x10), 1);
    b = p[0] * y0 + p[1] * y1;
    printf(D_0048AE80, b, p[0], y0, p[1], y1);
    c = v / pow_lib(2.0, b / 5.0f);
    i = c;
    printf(D_0048AEB0, c, v, b, 5);
    if (c - i > 0.0f) i++;
    r = kz_lm_calc_element_rate_0030F5C0((u32 *)a0, a2);
    j = i * r / 100.0f;
    printf(D_0048AED8, j, i, r);
    m = kz_lm_get_special_command_multiplier_0030F778(a0, a1, a2);
    n = j * m;
    printf(D_0048AEF8, n, j, (s32)m);
    return n;
}

extern u8 D_0048AD78[];
extern u8 D_0048AF10[];

s32 kz_lm_get_attack_count_0030F4B8(u8 *a, s32 cmd) {
    s32 buf[4];
    u8 *e;
    s32 ret;
    s32 x;

    ret = 0;
    if (cmd == 0x3013) {
        ret = *(s32 *)(a + 0x174);
        if (ret > 10) ret = 10;
    } else {
        x = (*(u32 *)(a + 8) >> 12) & 0xF;
        if (x == 0) {
            e = (u8 *)kz_lm_db_get_record_0030FEC8(3, cmd & 0xFFF, buf);
            if (e == 0) __assert(D_0048ABC0, 0x33C, D_0048AD78);
            ret = *(u16 *)(e + 0x32);
        } else if (x == 1) {
            e = (u8 *)kz_lm_db_get_record_0030FEC8(4, cmd & 0xFFF, buf);
            if (e == 0) __assert(D_0048ABC0, 0x342, D_0048AD78);
            ret = *(u16 *)(e + 0x32);
        }
        if (ret >= 25) __assert(D_0048ABC0, 0x345, D_0048AF10);
    }
    return ret;
}

u8 *kz_lm_get_command_coefficients_0030F5A8(u8 *arg0) {
    return D_0046F0E0 + arg0[0x34] * 8;
}

f32 kz_lm_calc_element_rate_0030F5C0(u32 *a0, u8 *a1) {
    u8 *s1;
    u8 *s5;
    u32 idx;
    s32 i;
    u32 v;
    u8 k;
    s1 = (u8 *)kz_lm_db_get_record_0030FEC8(3, a0[0] & 0xFFF, 0);
    s5 = (u8 *)kz_lm_db_get_record_0030FEC8(1, *(u32 *)(a1 + 8) & 0xFFF, 0);
    if (((*(u32 *)(a1 + 8) >> 12) & 0xF) == 1) {
        f32 t[5] = { 100.0f, 50.0f, -100.0f, 0.0f, 200.0f };
        if ((u32)(*(volatile u8 *)(s1 + 0x3A) - 1) >= 6) return 100.0f;
        k = s1[0x3A];
        idx = (s5 + k)[0x47];
        printf(D_0048AF40, idx, k, 1);
        if (idx >= 5) __assert(D_0048ABC0, 0x369, D_0048AF58);
        return t[idx];
    } else {
        f32 t[4] = { 100.0f, 0.0f, 200.0f, 200.0f };
        i = 0;
        switch (s1[0x3A]) {
        case 0:
        case 1:
        case 2:
            i = 0;
            break;
        case 3:
            v = *(u32 *)(a1 + 0x64);
            i = ((v >> 10) & 1) * 2 + ((v >> 6) & 1);
            break;
        case 4:
            v = *(u32 *)(a1 + 0x64);
            i = ((v >> 13) & 1) * 2 + ((v >> 9) & 1);
            break;
        case 5:
            v = *(u32 *)(a1 + 0x64);
            i = ((v >> 11) & 1) * 2 + ((v >> 7) & 1);
            break;
        case 6:
            v = *(u32 *)(a1 + 0x64);
            i = ((v >> 12) & 1) * 2 + ((v >> 8) & 1);
            break;
        }
        return t[i];
    }
}

s32 kz_lm_get_special_command_multiplier_0030F778(s32 *a0, u8 *a1, u8 *a2) {
    struct T_0030F778 t;
    u8 *e;
    s32 r;
    e = (u8 *)kz_lm_db_get_record_0030FEC8(1, *(u32 *)(a2 + 8) & 0xFFF, 0);
    r = 1;
    if (((*(u32 *)(a1 + 8) >> 12) & 0xF) == 0) { if (((*(u32 *)(a2 + 8) >> 12) & 0xF) == 1) { if (*a0 == 0x301D) { t = *(struct T_0030F778 *)D_0048AFB0;
    r = t.w[e[0x5F]];
    } else if (*a0 == 0x301E) { t = *(struct T_0030F778 *)D_0048AFC0;
    r = t.w[e[0x5F]];
    } } } return r;
}

typedef struct {
    u8 *id;
} Func0030F878Actor;

f32 kz_lm_calc_base_damage_0030F0D8(s32 *a0, u8 *a1, u8 *a2);
s32 kz_lm_apply_fix_damage_0030EB00(u8 *p, s32 *out);
s32 kz_lm_apply_critical_0030EBC8(u8 *p, s32 *out, s32 c);
extern u8 D_0048AFD0[];

void kz_lm_calc_damage_list_0030F878(Func0030F878Actor *a0, u8 *a1, u8 *a2, s32 count, s16 *out1, s16 *out2) {
    s32 v[5];
    s32 i;
    s32 x;
    if (!a0) {
        a0 = 0;
    }
    if (!a2) {
        a2 = 0;
    }
    if (!out1) {
        out1 = 0;
    }
    for (i = 0; i < 24; i++) {
        out2[i] = 0;
        out1[i] = 0;
    }
    if (kz_lm_apply_perfect_guard_0030EA60(a2, v)) {
        return;
    }
    if (kz_lm_apply_fix_damage_0030EB00(a2, v) == 0) {
        v[0] = kz_lm_calc_base_damage_0030F0D8((s32 *)a0, a1, a2);
        if (kz_lm_apply_front_attack_0030EAA0(a2, v, (s32)a0->id)) {
            return;
        }
        kz_lm_apply_double_damage_flag_0030EB70(a1, v, (s32)a0->id);
        kz_lm_apply_critical_0030EBC8(a1, v, (s32)a0->id);
        kz_lm_apply_half_damage_0030ED60(a2, v);
        *(u8 **)&v[3] = (u8 *)kz_lm_check_reflect_0030EDC8(a1, a2, (s32)v, (s32)a0->id);
        *(u8 **)&v[4] = (u8 *)kz_lm_apply_return_double_0030EED0(a2, v, (s32)a0->id);
        kz_lm_apply_quick_trigger_0030EF38(a1, v, (s32)a0->id);
        x = (f32)v[0] / (f32)count + 0.5f;
        for (i = 0; i < count; i++) {
            register s32 w4 __asm__("$3"); /* pinned only to reproduce the original register choice */
            v[2] = x * ((rand_float_1_2_001BCD10() - 1.0f) * 0.2f + 0.9f) + 0.99f;
            ((void (*)(void *, ...))printf)(D_0048AFD0, v[2]);
            if (v[3] != 0 || (w4 = v[4]) != 0) {
                v[1] = v[2];
                v[2] = 0;
            } else {
                kz_lm_apply_counter_quarter_0030EF80(a2, &v[1], &v[2], (s32)a0->id);
                kz_lm_apply_counter_half_0030F030(a2, &v[1], &v[2], (s32)a0->id);
            }
            out1[i] = v[1];
            out2[i] = v[2];
        }
    } else {
        out2[0] = v[0];
    }
}

extern u8 D_0048AFE0[];
extern u8 D_0048AFF0[];
extern u8 D_0048B000[];
extern u8 D_0048B010[];
extern u8 D_0048B020[];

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
} A_0030FB08;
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
} B_0030FB08;

void kz_lm_apply_status_recovery_0030FB08(u8 *a, u8 *b) {
    if (((A_0030FB08 *)(a + 0x60))->b0 & (((B_0030FB08 *)(b + 0x68))->b0 ^ 1)) {
        if ((s32)((rand_float_1_2_001BCD10() - 1.0f) * 100.0f) < 0x33) {
            *(u32 *)(b + 0x5C) |= 4;
            printf(D_0048AFE0);
        }
    }
    if (((A_0030FB08 *)(a + 0x60))->b12) {
        if ((s32)((rand_float_1_2_001BCD10() - 1.0f) * 100.0f) < 0x33) {
            *(s32 *)(b + 0x5C) &= ~8;
            printf(D_0048AFF0);
        }
    }
    if (((A_0030FB08 *)(a + 0x60))->b13 & (((B_0030FB08 *)(b + 0x68))->b18 ^ 1)) {
        if ((s32)((rand_float_1_2_001BCD10() - 1.0f) * 100.0f) < 0x33) {
            *(u32 *)(b + 0x5C) |= 8;
            printf(D_0048B000);
        }
    }
    if (((A_0030FB08 *)(a + 0x60))->b1 & (((B_0030FB08 *)(b + 0x68))->b3 ^ 1)) {
        if ((s32)((rand_float_1_2_001BCD10() - 1.0f) * 100.0f) < 0x33) {
            *(u8 *)(b + 0x44) = 6;
            *(u32 *)(b + 0x34) |= 0x800;
            printf(D_0048B010);
        }
    }
    if (((A_0030FB08 *)(a + 0x60))->b2 & (((B_0030FB08 *)(b + 0x68))->b2 ^ 1)) {
        if ((s32)((rand_float_1_2_001BCD10() - 1.0f) * 100.0f) < 0x33) {
            *(u8 *)(b + 0x3D) = 6;
            *(u32 *)(b + 0x34) |= 0x10;
            printf(D_0048B020);
        }
    }
    if (((A_0030FB08 *)(a + 0x60))->b3 & (((B_0030FB08 *)(b + 0x68))->b1 ^ 1)) {
        if ((s32)((rand_float_1_2_001BCD10() - 1.0f) * 100.0f) < 0x33) {
            *(u8 *)(b + 0x39) = 6;
            *(u32 *)(b + 0x34) |= 1;
            printf(D_0048AD28);
        }
    }
}

extern u8 D_0048B028[];
extern u8 D_0048B040[];

void kz_lm_db_load_0030FDE0(void) {
    s32 i;
    s32 *p = D_005AD618;

    for (i = 0; i < 13; i++, p++) {
        *p = kz_load_file_alloc_0030E330(i + 1, (s32)D_0048B028);
        ((s32 (*)(s32))*(s32 *)((u8 *)mscd_get_env_00172340() + 8))(0);
        printf(D_0048B040, i, *p);
    }
}

void kz_lm_db_free_0030FE78(void) {
    s32 i;
    s32 *p = D_005AD618;
    for (i = 0xC;
    i >= 0;
    i--) { mem_free_00127188(*p, 4);
    *p = 0;
    p++;
    };
}
