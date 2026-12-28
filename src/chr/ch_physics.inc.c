
void chr_debug_check_battle_chr_count_0010ED48(void) {
    u8 *p;
    s32 n = 0;
    s32 fr = 0;
    for (p = D_003514DC;
    p != D_003514DC + D_003514E0 * 0x860;
    p += 0x860) { if (*(s8 *)(p + 2) == 0) { fr++;
    } else { u16 *q;
    if (*(u16 *)p < 0x1000) n++;
    q = *(u16 **)(p + 0x1B4);
    if (q != 0) { if (*q < 0x1000) n++;
    } } } { s32 x;
    x = fr - 0x15;
    fr = x + n;
    fr -= 7;
    } dbg_printf_0012A1B8(D_004798F0, D_003514E0, n, fr);
    if (fr < 0) { ((void (*)(u8 *))dbg_printf_japanese_0012A200)(D_00479918);
    sprintf((s32)D_00358EB0, D_00479950, D_003514E0, n, fr);
    assert_dialog_00189D78(1, D_00479988, D_00358EB0);
    };
}

typedef struct { s16 i; s16 j; f32 rest; f32 max; } Spring_0010EE88;
void phys_solve_max_distance_vu0_0010EE88(Spring_0010EE88 *e, s32 n, u8 *pts) {
    s32 i;
    u8 *sp;
    i = n - 1;
    sp = (u8 *)0x70000000;
    for (; i != -1; i--) {
        u8 *pa = pts + e->i * 16;
        u8 *pb = pts + e->j * 16;
        f32 d2, q;
        __asm__ __volatile__("lqc2 $vf4, 0x0(%1)\n\tlqc2 $vf5, 0x0(%2)\n\t.word 0x4BC521AC\n\tsqc2 $vf6, 0x0(%0)" : : "r" (sp), "r" (pb), "r" (pa) : "memory");
        __asm__ __volatile__("lqc2 $vf4, 0x0(%1)\n\tlqc2 $vf5, 0x0(%1)\n\t.word 0x4BC5216A\n\t.word 0x4B052941\n\t.word 0x4B052942\n\tqmfc2.ni %0, $vf5" : "=r" (d2) : "r" (sp) : "memory");
        if (e->max < d2) {
            q = e->rest / sqrtf(d2);
            __asm__ __volatile__("lqc2 $vf4, 0x0(%0)" : : "r" (sp) : "memory");
            __asm__ __volatile__(".set noreorder\n\tmfc1 $8, %1\n\tqmtc2.ni $8, $vf5\n\t.set reorder\n\t.word 0x4BC52198\n\tsqc2 $vf6, 0x0(%0)" : : "r" (sp), "f" (q) : "$8", "memory");
            __asm__ __volatile__("lqc2 $vf4, 0x0(%1)\n\tlqc2 $vf5, 0x0(%2)\n\t.word 0x4BC521A8\n\tsqc2 $vf6, 0x0(%0)" : : "r" (pb), "r" (pa), "r" (sp) : "memory");
        }
        e++;
    }
}

typedef struct { s16 a; s16 b; f32 len; f32 lim; } C_0010EFB0;
typedef union { s32 i; f32 f; } IF_0010EFB0;

static inline void vsub_0010EFB0(u8 *d, u8 *a, u8 *b) {
    __asm__ volatile("lqc2 $vf4, 0(%1)\n\tlqc2 $vf5, 0(%2)\n\t.word 0x4BC521AC\n\tsqc2 $vf6, 0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory");
}

static inline f32 vlen2_0010EFB0(u8 *a) {
    f32 r;
    __asm__ volatile("lqc2 $vf4, 0(%1)\n\tlqc2 $vf5, 0(%1)\n\t.word 0x4BC5216A\n\t.word 0x4B052941\n\t.word 0x4B052942\n\tqmfc2.ni %0, $vf5" : "=r"(r) : "r"(a) : "memory");
    return r;
}

static inline void vmuls_0010EFB0(u8 *d, u8 *a, f32 k) {
    __asm__ volatile("lqc2 $vf4, 0(%0)" : : "r"(a));
    __asm__ volatile(".set noreorder\n\tmfc1 $8, %1\n\tqmtc2.ni $8, $vf5\n\t.set reorder\n\t.word 0x4BC52198\n\tsqc2 $vf6, 0(%0)" : : "r"(d), "f"(k) : "$8", "memory");
}

static inline void vadd_0010EFB0(u8 *d, u8 *a, u8 *b) {
    __asm__ volatile("lqc2 $vf4, 0(%1)\n\tlqc2 $vf5, 0(%2)\n\t.word 0x4BC521A8\n\tsqc2 $vf6, 0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory");
}

void phys_solve_max_distance_0010EFB0(C_0010EFB0 *c, s32 n, u8 *v) {
    u8 *tmp = (u8 *)0x70000000;

    s32 i;

    for (i = n - 1; i != -1; i--) {
        u8 *p = v + c->a * 16;
        u8 *q = v + c->b * 16;
        f32 d;

        vsub_0010EFB0(tmp, q, p);
        d = vlen2_0010EFB0(tmp);
        if (c->lim < d) {
            f32 l = sqrtf(d);
            f32 k = (l - c->len) / l * 0.5f;

            vmuls_0010EFB0(tmp, tmp, k);
            vadd_0010EFB0(p, p, tmp);
            vsub_0010EFB0(q, q, tmp);
        }
        c++;
    }
}

typedef struct { s16 i; s16 j; f32 rest; f32 max; } Spring_0010F100;
void phys_solve_min_distance_vu0_0010F100(Spring_0010F100 *e, s32 n, u8 *pts) {
    s32 i;
    u8 *sp;
    i = n - 1;
    sp = (u8 *)0x70000000;
    for (; i != -1; i--) {
        u8 *pa = pts + e->i * 16;
        u8 *pb = pts + e->j * 16;
        f32 d2, q;
        __asm__ __volatile__("lqc2 $vf4, 0x0(%1)\n\tlqc2 $vf5, 0x0(%2)\n\t.word 0x4BC521AC\n\tsqc2 $vf6, 0x0(%0)" : : "r" (sp), "r" (pb), "r" (pa) : "memory");
        __asm__ __volatile__("lqc2 $vf4, 0x0(%1)\n\tlqc2 $vf5, 0x0(%1)\n\t.word 0x4BC5216A\n\t.word 0x4B052941\n\t.word 0x4B052942\n\tqmfc2.ni %0, $vf5" : "=r" (d2) : "r" (sp) : "memory");
        if (d2 < e->max) {
            q = e->rest / sqrtf(d2);
            __asm__ __volatile__("lqc2 $vf4, 0x0(%0)" : : "r" (sp) : "memory");
            __asm__ __volatile__(".set noreorder\n\tmfc1 $8, %1\n\tqmtc2.ni $8, $vf5\n\t.set reorder\n\t.word 0x4BC52198\n\tsqc2 $vf6, 0x0(%0)" : : "r" (sp), "f" (q) : "$8", "memory");
            __asm__ __volatile__("lqc2 $vf4, 0x0(%1)\n\tlqc2 $vf5, 0x0(%2)\n\t.word 0x4BC521A8\n\tsqc2 $vf6, 0x0(%0)" : : "r" (pb), "r" (pa), "r" (sp) : "memory");
        }
        e++;
    }
}

typedef struct { s16 a; s16 b; f32 len; f32 lim; } C_0010F228;
typedef union { s32 i; f32 f; } IF_0010F228;

static inline void vsub_0010F228(u8 *d, u8 *a, u8 *b) {
    __asm__ volatile("lqc2 $vf4, 0(%1)\n\tlqc2 $vf5, 0(%2)\n\t.word 0x4BC521AC\n\tsqc2 $vf6, 0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory");
}

static inline f32 vlen2_0010F228(u8 *a) {
    f32 r;
    __asm__ volatile("lqc2 $vf4, 0(%1)\n\tlqc2 $vf5, 0(%1)\n\t.word 0x4BC5216A\n\t.word 0x4B052941\n\t.word 0x4B052942\n\tqmfc2.ni %0, $vf5" : "=r"(r) : "r"(a) : "memory");
    return r;
}

static inline void vmuls_0010F228(u8 *d, u8 *a, f32 k) {
    __asm__ volatile("lqc2 $vf4, 0(%0)" : : "r"(a));
    __asm__ volatile(".set noreorder\n\tmfc1 $8, %1\n\tqmtc2.ni $8, $vf5\n\t.set reorder\n\t.word 0x4BC52198\n\tsqc2 $vf6, 0(%0)" : : "r"(d), "f"(k) : "$8", "memory");
}

static inline void vadd_0010F228(u8 *d, u8 *a, u8 *b) {
    __asm__ volatile("lqc2 $vf4, 0(%1)\n\tlqc2 $vf5, 0(%2)\n\t.word 0x4BC521A8\n\tsqc2 $vf6, 0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory");
}

void phys_solve_min_distance_0010F228(C_0010F228 *c, s32 n, u8 *v) {
    u8 *tmp = (u8 *)0x70000000;

    s32 i;

    for (i = n - 1; i != -1; i--) {
        u8 *p = v + c->a * 16;
        u8 *q = v + c->b * 16;
        f32 d;

        vsub_0010F228(tmp, q, p);
        d = vlen2_0010F228(tmp);
        if (d < c->lim) {
            f32 l = sqrtf(d);
            f32 k = (l - c->len) / l * 0.5f;

            vmuls_0010F228(tmp, tmp, k);
            vadd_0010F228(p, p, tmp);
            vsub_0010F228(q, q, tmp);
        }
        c++;
    }
}

typedef struct { s16 i; s16 j; f32 rest; f32 max; } Spring_0010F378;
void phys_solve_fixed_distance_vu0_0010F378(Spring_0010F378 *e, s32 n, u8 *pts) {
    s32 i;
    u8 *sp;
    i = n - 1;
    sp = (u8 *)0x70000000;
    for (; i != -1; i--) {
        u8 *pa = pts + e->i * 16;
        u8 *pb = pts + e->j * 16;
        f32 d2, q;
        __asm__ __volatile__("lqc2 $vf4, 0x0(%1)\n\tlqc2 $vf5, 0x0(%2)\n\t.word 0x4BC521AC\n\tsqc2 $vf6, 0x0(%0)" : : "r" (sp), "r" (pb), "r" (pa) : "memory");
        __asm__ __volatile__("lqc2 $vf4, 0x0(%1)\n\tlqc2 $vf5, 0x0(%1)\n\t.word 0x4BC5216A\n\t.word 0x4B052941\n\t.word 0x4B052942\n\tqmfc2.ni %0, $vf5" : "=r" (d2) : "r" (sp) : "memory");
        q = e->rest / sqrtf(d2);
        __asm__ __volatile__("lqc2 $vf4, 0x0(%0)" : : "r" (sp) : "memory");
        __asm__ __volatile__(".set noreorder\n\tmfc1 $8, %1\n\tqmtc2.ni $8, $vf5\n\t.set reorder\n\t.word 0x4BC52198\n\tsqc2 $vf6, 0x0(%0)" : : "r" (sp), "f" (q) : "$8", "memory");
        __asm__ __volatile__("lqc2 $vf4, 0x0(%1)\n\tlqc2 $vf5, 0x0(%2)\n\t.word 0x4BC521A8\n\tsqc2 $vf6, 0x0(%0)" : : "r" (pb), "r" (pa), "r" (sp) : "memory");
        e++;
    }
}

typedef struct { s16 a; s16 b; f32 len; f32 lim; } C_0010F490;
typedef union { s32 i; f32 f; } IF_0010F490;

static inline void vsub_0010F490(u8 *d, u8 *a, u8 *b) {
    __asm__ volatile("lqc2 $vf4, 0(%1)\n\tlqc2 $vf5, 0(%2)\n\t.word 0x4BC521AC\n\tsqc2 $vf6, 0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory");
}

static inline f32 vlen2_0010F490(u8 *a) {
    f32 r;
    __asm__ volatile("lqc2 $vf4, 0(%1)\n\tlqc2 $vf5, 0(%1)\n\t.word 0x4BC5216A\n\t.word 0x4B052941\n\t.word 0x4B052942\n\tqmfc2.ni %0, $vf5" : "=r"(r) : "r"(a) : "memory");
    return r;
}

static inline void vmuls_0010F490(u8 *d, u8 *a, f32 k) {
    __asm__ volatile("lqc2 $vf4, 0(%0)" : : "r"(a));
    __asm__ volatile(".set noreorder\n\tmfc1 $8, %1\n\tqmtc2.ni $8, $vf5\n\t.set reorder\n\t.word 0x4BC52198\n\tsqc2 $vf6, 0(%0)" : : "r"(d), "f"(k) : "$8", "memory");
}

static inline void vadd_0010F490(u8 *d, u8 *a, u8 *b) {
    __asm__ volatile("lqc2 $vf4, 0(%1)\n\tlqc2 $vf5, 0(%2)\n\t.word 0x4BC521A8\n\tsqc2 $vf6, 0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory");
}

void phys_solve_fixed_distance_0010F490(C_0010F490 *c, s32 n, u8 *v) {
    u8 *tmp = (u8 *)0x70000000;

    s32 i;

    for (i = n - 1; i != -1; i--) {
        u8 *p = v + c->a * 16;
        u8 *q = v + c->b * 16;
        f32 d;

        vsub_0010F490(tmp, q, p);
        d = vlen2_0010F490(tmp);
        {
        f32 l = sqrtf(d);
        f32 k = (l - c->len) / l * 0.5f;

        vmuls_0010F490(tmp, tmp, k);
        vadd_0010F490(p, p, tmp);
        vsub_0010F490(q, q, tmp);
        }
        c++;
    }
}

s32 chr_reset_physics_parts_0010F5C8(s32 arg0) {
    s32 r;
    u8 *a = (u8 *)arg0;
    s32 i;
    s32 j;
    s32 k;
    u8 *e;
    u8 *o;
    U16_00290690 *v;
    u8 *g;
    s32 base;
    u16 *idx;
    U16_00290690 *p;
    U16_00290690 t;
    
    if (!((*(u64 *)(a + 0x1A8) >> 53) & 1)) return;
    for (i = 0; i < *(u16 *)(*(u8 **)(a + 0x1DC) + 6); i++) {
        e = *(u8 **)(a + 0x1D8) + i * 0x30;
        o = *(u8 **)e;
        if (*(u16 *)(o + 0x18) == 0) continue;
        v = *(U16_00290690 **)(e + 0xC);
        if (v == 0) return;
        for (j = 0; j < *(u16 *)(o + 0x18); j++) {
            g = *(u8 **)(o + 0x1C) + j * 0x24;
            base = *(s16 *)(g + 0x1C) + *(s8 *)(g + 0x13);
            idx = *(u16 **)(g + 8);
            for (k = 0; k < *(s16 *)(g + 0x1C); k++) {
                v[k] = (*(U16_00290690 **)(e + 8))[*idx];
                p = &v[k + base];
                p->f[0] = p->f[1] = p->f[2] = 0.0f;
                *(U16_00290690 *)((u8 *)p + (base << 4)) = v[k];
                idx++;
            }
            v += base * 3;
        }
    }
    *(u64 *)(a + 0x1A8) |= (u64)1 << 55;
    r = chr_detach_children_of_0010C120((s32)a);
    return r;
}

void chr_reset_physics_0010F748(s32 arg0) {
    chr_set_flag_1A8_bit36_0010A2F0(arg0);
    chr_reset_physics_parts_0010F5C8(arg0);
}

void phys_set_global_004996D0_0010F770(f32 arg0) {
    D_004996D0 = arg0;
}

void phys_set_wind_values_0010F780(f32 arg0, f32 arg1, f32 arg2) {
    D_004996C8 = arg1;
    D_004996CC = arg2;
    D_004996C4 = arg0;
}

void phys_get_wind_values_0010F7A0(f32 *arg0, f32 *arg1, f32 *arg2) {
    if (arg1 != 0) *arg1 = D_004996C8;
    if (arg2 != 0) *arg2 = D_004996CC;
    if (arg0 != 0) *arg0 = D_004996C4;
}

void phys_reset_wind_values_0010F7D8(void) {
    D_004996C8 = 0;
    D_004996CC = 0;
    D_004996C4 = D_0049705C;
}

void chr_set_flag_1B0_bit1_0010F7F8(u8 *arg0, s32 arg1) {
    ((struct { u64 a : 1;
    u64 b : 1;
    } *)(arg0 + 0x1B0))->b = arg1;
}

s32 chr_get_flag_1B0_bit1_0010F818(void *arg0) {
    return ((struct { s64 a : 1;
    s64 b : 32;
    } *)((u8 *)arg0 + 0x1B0))->b & 1;
}

void chr_set_override_vector_834_0010F830(u8 *arg0, f32 arg1, f32 arg2, f32 arg3) {
    *(f32 *)(arg0 + 0x834) = arg2;
    *(f32 *)(arg0 + 0x838) = arg3;
    *(f32 *)(arg0 + 0x83C) = arg1;
    chr_set_flag_1B0_bit1_0010F7F8(arg0, 1);
}

void chr_get_override_vector_834_0010F848(u8 *arg0, f32 *arg1, f32 *arg2, f32 *arg3) {
    if (arg2 != 0) *arg2 = *(f32 *)(arg0 + 0x834);
    if (arg3 != 0) *arg3 = *(f32 *)(arg0 + 0x838);
    if (arg1 != 0) *arg1 = *(f32 *)(arg0 + 0x83C);
}

/* .word: vmulax.xyzw ACC, $vf4, $vf7x; vmadday.xyzw ACC, $vf5, $vf7y; vmaddz.xyzw $vf8, $vf6, $vf7z */
void vec_apply_matrix3_vu0_0010F880(void *d, void *m, void *v) {
    __asm__ __volatile__("lqc2 $vf4, 0x0(%1)\n\tlqc2 $vf5, 0x10(%1)\n\tlqc2 $vf6, 0x20(%1)\n\tlqc2 $vf7, 0x0(%2)\n\t.word 0x4BE721BC\n\t.word 0x4BE728BD\n\t.word 0x4BE7320A\n\tsqc2 $vf8, 0x0(%0)" : : "r"(d), "r"(m), "r"(v) : "memory");
}

void chr_init_physics_settle_count_0010F8A8(u8 *p) {
    u16 v = *(u16 *)p;
    *(s16 *)(p + 0x840) = 1;
    *(s32 *)(p + 0x84C) = 0;
    switch (v) { case 0xC9: case 0xD0: case 0x386: *(s16 *)(p + 0x842) = 0x14;
    return;
    } *(s16 *)(p + 0x842) = 1;
}

void stub_0010F900(void) {
}

void phys_set_wind_override_enabled_0010F908(s32 arg0) {
    D_004996D4 = arg0;
}

s32 phys_get_wind_override_enabled_0010F918(void) {
    return D_004996D4;
}

void phys_set_global_004996D8_0010F928(f32 arg0) {
    D_004996D8 = arg0;
}

void phys_set_global_004996DC_0010F938(f32 arg0) {
    D_004996DC = arg0;
}

void phys_set_override_wind_strength_0010F948(f32 arg0) {
    D_004996E0 = arg0;
}

void phys_set_override_wind_yaw_0010F958(f32 arg0) {
    D_004996E4 = arg0;
}

void phys_set_override_wind_pitch_0010F968(f32 arg0) {
    D_004996E8 = arg0;
}

void chr_set_flag_850_bit0_0010F978(u8 *a, s32 b) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_004799B0, D_004799B8, 0x1E1, D_004799D0, ra);
    } chr_history_record_00105660(a);
    if (*(u16 *)(*(u8 **)(a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_004799F0, D_004799B8, 0x1E1, 0, ra);
    } *(u64 *)(a + 0x850) = (*(u64 *)(a + 0x850) & ~1) | (b & 1);
}

typedef union { f32 f[4]; u64 d[2]; } V_0010FA48;
void math_direction_from_angles_001243C0(f32 *, f32, f32);
void phys_solve_max_distance_vu0_0010EE88();
void phys_solve_max_distance_0010EFB0();
void phys_solve_min_distance_vu0_0010F100();
void phys_solve_min_distance_0010F228();
void phys_solve_fixed_distance_vu0_0010F378();
void phys_solve_fixed_distance_0010F490();
void vec_apply_matrix3_vu0_0010F880(void *, void *, void *);
typedef struct { f32 m[4][4]; } M_0010FA48;
typedef struct { s64 p : 3; s64 v : 32; } Fb3_0010FA48;
typedef struct { s64 p : 2; s64 v : 32; } Fb2_0010FA48;
typedef struct { s64 p : 1; s64 v : 32; } Fb1_0010FA48;
typedef struct { u16 x0; u8 pad2[0x16]; u16 n; u8 pad1A[2]; u8 *grp; } Obj_0010FA48;
typedef struct { Obj_0010FA48 *obj; s32 x4; V_0010FA48 *out; V_0010FA48 *work; u8 pad10[0x10]; f32 pos[3]; } Elem_0010FA48;
typedef struct { s16 first; u8 pad2[2]; f32 grav; u16 *idx; u8 *cons; u16 x10; s8 ncol; s8 nbone; s16 *col; f32 damp; s16 count; s16 tail; u8 *bone; } Grp_0010FA48;
typedef struct { f32 r; f32 r2; s16 type; s16 bone; f32 k; f32 ofs[4]; f32 dir[4]; u8 pad30[0x10]; } Col_0010FA48;
typedef struct { s16 type; s16 n; u8 pad4[8]; } Cons_0010FA48;

static inline s32 gt_0010FA48(f32 a, f32 b) {
    return a > b;
}

static inline s32 bit3_0010FA48(u8 *p) {
    return ((Fb3_0010FA48 *)p)->v & 1;
}

static inline s32 bit2_0010FA48(u8 *p) {
    return ((Fb2_0010FA48 *)p)->v & 1;
}

static inline s32 bit1_0010FA48(u8 *p) {
    return ((Fb1_0010FA48 *)p)->v & 1;
}

/* VU0 wrappers. The variants of vsub differ only in operand order, return value and address type.
   Steering: those differences exist only to reproduce the original register choice (vsubl takes a
   long address so that its lui is not shared with the next block). The $2 clobbers on vlen2/vdot
   are real (they use $2), as are the $8 clobbers on vmuls/vmulsr. */
static inline void *vsub_0010FA48(void *d, void *a, void *b) {
    __asm__ volatile("lqc2 $vf4, 0(%0)\n\tlqc2 $vf5, 0(%1)\n\t.word 0x4BC521AC\n\tsqc2 $vf6, 0(%2)" : : "r"(a), "r"(b), "r"(d));
    return d;
}

static inline void vsubl_0010FA48(long d, void *a, void *b) {
    __asm__ volatile("lqc2 $vf4, 0(%1)\n\tlqc2 $vf5, 0(%2)\n\t.word 0x4BC521AC\n\tsqc2 $vf6, 0(%0)" : : "r"(d), "r"(a), "r"(b));
}

static inline void vsubp_0010FA48(void *d, void *a, void *b) {
    __asm__ volatile("lqc2 $vf4, 0(%1)\n\tlqc2 $vf5, 0(%2)\n\t.word 0x4BC521AC\n\tsqc2 $vf6, 0(%0)" : : "r"(d), "r"(a), "r"(b));
}

static inline void vadd_0010FA48(void *d, void *a, void *b) {
    __asm__ volatile("lqc2 $vf4, 0(%1)\n\tlqc2 $vf5, 0(%2)\n\t.word 0x4BC521A8\n\tsqc2 $vf6, 0(%0)" : : "r"(d), "r"(a), "r"(b));
}

static inline f32 vlen2_0010FA48(void *a) {
    f32 r;
    __asm__ volatile("lqc2 $vf4, 0(%1)\n\tlqc2 $vf5, 0(%1)\n\t.word 0x4BC5216A\n\t.word 0x4B052941\n\t.word 0x4B052942\n\tqmfc2.ni $2, $vf5\n\tmtc1 $2, %0" : "=f"(r) : "r"(a) : "$2");
    return r;
}

static inline f32 vdot_0010FA48(void *a, void *b) {
    f32 r;
    __asm__ volatile("lqc2 $vf4, 0(%1)\n\tlqc2 $vf5, 0(%2)\n\t.word 0x4BC5216A\n\t.word 0x4B052941\n\t.word 0x4B052942\n\tqmfc2.ni $2, $vf5\n\tmtc1 $2, %0" : "=f"(r) : "r"(a), "r"(b) : "$2");
    return r;
}

static inline void *vmuls_0010FA48(void *d, void *a, f32 k) {
    __asm__ volatile("lqc2 $vf4, 0(%0)" : : "r"(a));
    __asm__ volatile(".set noreorder\n\tmfc1 $8, %1\n\tqmtc2.ni $8, $vf5\n\t.set reorder\n\t.word 0x4BC52198\n\tsqc2 $vf6, 0(%0)" : : "r"(d), "f"(k) : "$8");
    return d;
}

/* steering: the "+r" operand keeps the scratchpad address in one register for the whole block */
static inline void *vmulsr_0010FA48(void *d, void *a, f32 k) {
    __asm__ volatile("lqc2 $vf4, 0(%0)" : : "r"(a));
    __asm__ volatile(".set noreorder\n\tmfc1 $8, %1\n\tqmtc2.ni $8, $vf5\n\t.set reorder\n\t.word 0x4BC52198\n\tsqc2 $vf6, 0(%0)" : "+r"(d) : "f"(k) : "$8");
    return d;
}

static inline void fdivs_0010FA48(f32 *d, f32 *s, f32 k) {
    d[0] = s[0] / k;
    d[1] = s[1] / k;
    d[2] = s[2] / k;
}

static inline void fpush_0010FA48(f32 *s, Col_0010FA48 *c, f32 l) {
    s[0] *= c->r - l;
    s[1] *= c->r - l;
    s[2] *= c->r - l;
}

static inline void fadd_0010FA48(f32 *d, f32 *a, f32 *b) {
    d[0] = a[0] + b[0];
    d[1] = a[1] + b[1];
    d[2] = a[2] + b[2];
}

static inline void fsub_0010FA48(f32 *d, f32 *a, f32 *b) {
    d[0] = a[0] - b[0];
    d[1] = a[1] - b[1];
    d[2] = a[2] - b[2];
}

static inline f32 fdot_0010FA48(f32 *a, f32 *b) {
    return a[0] * b[0] + a[1] * b[1] + a[2] * b[2];
}

void chr_physics_update_0010FA48(u8 *a) {
    M_0010FA48 inv;
    M_0010FA48 world;
    M_0010FA48 tm;
    M_0010FA48 root;
    V_0010FA48 wind;
    V_0010FA48 unused1;
    V_0010FA48 dir;
    V_0010FA48 unused2[2];
    V_0010FA48 gofs;
    V_0010FA48 gp;
    V_0010FA48 move;
    V_0010FA48 gn;
    V_0010FA48 unused3[4];
    V_0010FA48 rel;
    Elem_0010FA48 *e;
    Obj_0010FA48 *obj;
    s32 reps;
    s32 still;
    s32 reset;
    s32 total;
    s32 flag;
    f32 scale;
    f32 gust;
    f32 *mv; /* steering: forms &move.f before the call, as the original does */
    f32 lim;
    f32 len;
    f32 wlen; /* length of the root movement; len below is the damping factor */
    f32 max;
    f32 step2;
    s32 i;
    s32 j;
    s32 k;
    s32 m;
    Col_0010FA48 *c;
    f32 *q;
    V_0010FA48 *buf;
    f32 d;
    f32 *p;

    if (!((u32)(*(u64 *)(a + 0x1A8) >> 53) & 1)) return;
    if (!((u32)(*(u64 *)(a + 0x1A8) >> 54) & 1)) return;
    scale = *(f32 *)(*(u8 **)(a + 0x1E0) + 0x3C);
    if (bit3_0010FA48(a + 0x850)) {
        *(u64 *)(a + 0x850) &= ~(u64)4;
    }
    flag = (u32)(*(u64 *)(a + 0x850) >> 3) & 1;

    if (D_004996D4 != 0) {
        gust = D_004996E0 * scale;
        math_direction_from_angles_001243C0(dir.f, D_004996E4, D_004996E8);
    } else if (bit1_0010FA48(a + 0x1B0)) {
        gust = *(f32 *)(a + 0x83C) * scale;
        math_direction_from_angles_001243C0(dir.f, *(f32 *)(a + 0x834), *(f32 *)(a + 0x838));
    } else {
        gust = D_004996C4 * scale;
        math_direction_from_angles_001243C0(dir.f, D_004996C8, D_004996CC);
    }

    lim = 1.7f;
    {
        void *w = vsub_0010FA48(&wind, a + 0x6B0, a + 0x6C0);
        wlen = sqrtf(vlen2_0010FA48(w));
    }
    max = 0.0f;
    if (btl_is_active_or_flag_001BEAA0()) {
        wlen = max;
        lim = 17.0f;
        *(u64 *)(a + 0x850) &= ~(u64)4;
        if (*(f32 *)(a + 0x84C) != max) max = *(f32 *)(a + 0x84C);
    } else {
        if (!gt_0010FA48(wlen, 0.1f)) *(u64 *)(a + 0x850) &= ~(u64)4;
    }
    *(u64 *)(a + 0x850) &= ~(u64)2;
    step2 = scale * scale;
    reps = 0;
    reset = 0;
    if (*(s16 *)(a + 0x840) != 0 || wlen > 8.0f || bit2_0010FA48(a + 0x850)) {
        if (*(s8 *)(a + 0x198) == 0) {
            reset = 1;
            reps = *(s16 *)(a + 0x842);
        }
    }
    *(u64 *)(a + 0x850) &= ~(u64)4;

    if (flag) {
        *(f32 *)(a + 0x1C) = 1.0f;
        move.f[0] = 0.0f;
        move.f[1] = 0.0f;
        move.f[2] = 0.0f;
        move.f[3] = 1.0f;
        sceVu0TransposeMatrix(&root, a + 0x240);
        mv = move.f;
        vec_apply_matrix3_vu0_0010F880(&gn, &root, a + 0x80);
        sceVu0ApplyMatrix(&gp, a + 0x200, mv);
    }

    do {
        for (i = 0; i < *(u16 *)(*(u8 **)(a + 0x1DC) + 6); i++) {
            e = (Elem_0010FA48 *)(*(u8 **)(a + 0x1D8) + i * 0x30);
            obj = e->obj;
            if (obj->n != 0) {
                sceVu0MulMatrix(&world, a + 0x200, *(u8 **)(a + 0x330) + obj->x0 * 0x140 + 0x90);
                still = *(s16 *)(a + 0x840) == 0;
                if ((u32)(*(u64 *)(a + 0x1A8) >> 55) & 1) {
                    gofs.f[0] = gofs.f[1] = gofs.f[2] = 0.0f;
                } else {
                    f32 l;
                    gofs.f[0] = e->pos[0] - world.m[3][0];
                    gofs.f[1] = e->pos[1] - world.m[3][1];
                    gofs.f[2] = e->pos[2] - world.m[3][2];
                    l = sqrtf(vlen2_0010FA48(&gofs));
                    if (l > lim * 4.0f && *(s8 *)(a + 0x198) == 0) {
                        still = 0;
                        reset = 1;
                        reps = *(s16 *)(a + 0x842);
                        gofs.f[0] = gofs.f[1] = gofs.f[2] = 0.0f;
                    } else {
                        d = l / lim;
                        gofs.f[0] *= step2;
                        gofs.f[1] *= step2;
                        gofs.f[2] *= step2;
                        d *= d;
                        if (max != 0.0f && *(f32 *)(a + 0x84C) < d) d = *(f32 *)(a + 0x84C);
                        gofs.f[0] *= d;
                        gofs.f[2] *= d;
                    }
                }
                e->pos[0] = world.m[3][0];
                e->pos[1] = world.m[3][1];
                e->pos[2] = world.m[3][2];
                sceVu0InversMatrix(&inv, &world);
                for (m = 0; m < *(u16 *)(*(u8 **)(a + 0x1DC) + 0x2C); m++) {
                    c = (Col_0010FA48 *)(*(u8 **)(*(u8 **)(a + 0x1DC) + 0x30) + m * 0x40);
                    q = (f32 *)(*(u8 **)(a + 0x334) + m * 0x60);
                    sceVu0MulMatrix(&tm, a + 0x200, *(u8 **)(a + 0x330) + c->bone * 0x140 + 0x90);
                    if (c->type == 1 || c->type == 2) {
                        vec_apply_matrix3_vu0_0010F880(q + 4, *(u8 **)(a + 0x330) + c->bone * 0x140 + 0x90, c->dir);
                    }
                    sceVu0ApplyMatrix((void *)0x70000000, &tm, c->ofs);
                    sceVu0ApplyMatrix(q, &inv, (void *)0x70000000);
                    q[0] *= step2;
                    q[1] *= step2;
                    q[2] *= step2;
                }
                if (flag) {
                    sceVu0ApplyMatrix(&move, &inv, &gp);
                    move.f[0] *= step2;
                    move.f[1] *= step2;
                    move.f[2] *= step2;
                }
                sceVu0InversMatrix(&root, *(u8 **)(a + 0x330) + obj->x0 * 0x140 + 0x90);
                buf = e->work;
                for (j = 0; j < obj->n; j++) {
                    Grp_0010FA48 *g = (Grp_0010FA48 *)(obj->grp + j * 0x24);
                    s32 n;
                    u16 *idx;
                    Cons_0010FA48 *cons;
                    s32 type;

                    len = 0.0f;
                    if (still) len = g->damp;
                    {
                        d = (f32)(rand() % 1000) * gust;
                        wind = dir;
                        wind.f[0] = wind.f[0] * d + gofs.f[0];
                        wind.f[1] = wind.f[1] * d + gofs.f[1];
                        wind.f[2] = wind.f[2] * d + gofs.f[2];
                    }
                    if (reset) wind.f[1] = scale * 100.0f * 1000.0f;
                    else wind.f[1] += g->grav * scale;
                    wind.f[1] += g->grav * scale;
                    vec_apply_matrix3_vu0_0010F880(&wind, &inv, &wind);
                    for (k = 0; k < g->nbone; k++) {
                        sceVu0MulMatrix(&tm, &root, *(u8 **)(a + 0x330) + *(s16 *)(g->bone + k * 0x20 + 0x10) * 0x140 + 0x90);
                        sceVu0ApplyMatrix(&buf[g->count + k], &tm, g->bone + k * 0x20);
                    }
                    total = g->count + g->nbone;
                    idx = g->idx;
                    for (k = 0; k < g->first; k++) {
                        buf[k] = e->out[*idx++];
                    }
                    if (still) {
                        for (k = g->first; k < g->count; k++) {
                            f32 *p = (f32 *)(k * 16 + (s32)buf); /* operand order of the addu */
                            f32 *o = buf[k + total].f;
                            p[0] = p[0] + (wind.f[0] + buf[k + total].f[0]);
                            p[1] += wind.f[1] + buf[k + total].f[1];
                            p[2] += wind.f[2] + buf[k + total].f[2];
                        }
                    } else {
                        for (k = g->first; k < g->count; k++) {
                            f32 *p = (f32 *)(k * 16 + (s32)buf);
                            p[0] += wind.f[0];
                            p[1] += wind.f[1];
                            p[2] += wind.f[2];
                        }
                    }
                    cons = (Cons_0010FA48 *)g->cons;
                    while ((type = cons->type) != 0) {
                        n = cons->n;
                        cons++;
                        switch (type) {
                        case 1:
                            ((void (*)(void *, s32, void *))phys_solve_max_distance_vu0_0010EE88)(cons, n, buf);
                            break;
                        case 2:
                            ((void (*)(void *, s32, void *))phys_solve_max_distance_0010EFB0)(cons, n, buf);
                            break;
                        case 3:
                            ((void (*)(void *, s32, void *))phys_solve_min_distance_vu0_0010F100)(cons, n, buf);
                            break;
                        case 4:
                            ((void (*)(void *, s32, void *))phys_solve_min_distance_0010F228)(cons, n, buf);
                            break;
                        case 5:
                            ((void (*)(void *, s32, void *))phys_solve_fixed_distance_vu0_0010F378)(cons, n, buf);
                            break;
                        case 6:
                            ((void (*)(void *, s32, void *))phys_solve_fixed_distance_0010F490)(cons, n, buf);
                            break;
                        }
                        cons += n;
                    }
                    for (k = g->first; k < g->count - g->tail; k++) {
                        p = buf[k].f;
                        for (m = 0; m < g->ncol; m++) {
                            s32 ci = g->col[m];
                            c = (Col_0010FA48 *)(*(u8 **)(*(u8 **)(a + 0x1DC) + 0x30) + ci * 0x40);
                            q = (f32 *)(*(u8 **)(a + 0x334) + ci * 0x60);
                            {
                                /* steering: a separate local gives the original register for the type */
                                s32 ct;

                                ct = c->type;
                                if (ct == 0) {
                                    vsubl_0010FA48(0x70000000, p, q);
                                    d = vlen2_0010FA48((void *)0x70000000);
                                    if (d < c->r2) {
                                        d = sqrtf(d);
                                        fdivs_0010FA48((f32 *)0x70000000, (f32 *)0x70000000, d);
                                        fpush_0010FA48((f32 *)0x70000000, c, d);
                                        fadd_0010FA48(p, p, (f32 *)0x70000000);
                                    }
                                } else if (ct == 2) {
                                    f32 t;
                                    f32 l;
                                    /* steering: pinned to the original register */
                                    register u8 *n asm("$3");

                                    vsubp_0010FA48(&rel, p, q);
                                    n = (u8 *)q + 0x10;
                                    t = vdot_0010FA48(&rel, n);
                                    {
                                        void *s = vmulsr_0010FA48((void *)0x70000000, n, t);
                                        vsubp_0010FA48(s, &rel, s);
                                        l = vlen2_0010FA48(s);
                                    }
                                    d = l + (t * c->k) * (t * c->k);
                                    if (d < c->r2) {
                                        void *s1;

                                        d = c->r / sqrtf(d);
                                        s1 = (void *)0x70000000;
                                        vmuls_0010FA48(s1, &rel, d);
                                        vadd_0010FA48(p, q, s1);
                                    }
                                } else if (ct == 1) {
                                    {
                                        /* steering: pin, and the empty asm keeps it from being propagated away */
                                        register void *s2 asm("$3");

                                        s2 = (void *)0x70000000;
                                        __asm__("" : "+r"(s2));
                                        vsubp_0010FA48(s2, p, q);
                                    }
                                    {
                                        /* steering: the same for the axis pointer */
                                        register u8 *n asm("$3");
                                        void *s;

                                        n = (u8 *)q + 0x10;
                                        __asm__("" : "+r"(n));
                                        s = (void *)0x70000000;
                                        d = vdot_0010FA48(s, n);
                                        if (d < 0.0f) {
                                            d *= 1.2f;
                                            vmuls_0010FA48(s, n, d);
                                            vsubp_0010FA48(p, p, s);
                                        }
                                    }
                                }
                            }
                        }
                        if (flag) {
                            fsub_0010FA48((f32 *)0x70000000, p, move.f);
                            d = fdot_0010FA48((f32 *)0x70000000, gn.f);
                            if (d < 0.0f) {
                                d *= 1.2f;
                                p[0] -= d * gn.f[0];
                                p[1] -= d * gn.f[1];
                                p[2] -= d * gn.f[2];
                            }
                        }
                        p[3] = 1.0f;
                        e->out[*idx] = *(V_0010FA48 *)p;
                        {
                            f32 *v = ((V_0010FA48 *)p + total)->f;
                            f32 *o = ((V_0010FA48 *)v + total)->f;
                            v[0] = (p[0] - o[0]) * len;
                            v[1] = (p[1] - o[1]) * len;
                            v[2] = (p[2] - o[2]) * len;
                            *(V_0010FA48 *)o = *(V_0010FA48 *)p;
                        }
                        idx++;
                    }
                    for (; k < g->count; k++) {
                        p = buf[k].f;
                        if (flag) {
                            fsub_0010FA48((f32 *)0x70000000, p, move.f);
                            d = fdot_0010FA48((f32 *)0x70000000, gn.f);
                            if (d < 0.0f) {
                                d *= 1.2f;
                                p[0] -= d * gn.f[0];
                                p[1] -= d * gn.f[1];
                                p[2] -= d * gn.f[2];
                            }
                        }
                        p[3] = 1.0f;
                        e->out[*idx] = *(V_0010FA48 *)p;
                        {
                            f32 *v = ((V_0010FA48 *)p + total)->f;
                            f32 *o = ((V_0010FA48 *)v + total)->f;
                            v[0] = (p[0] - o[0]) * len;
                            v[1] = (p[1] - o[1]) * len;
                            v[2] = (p[2] - o[2]) * len;
                            *(V_0010FA48 *)o = *(V_0010FA48 *)p;
                        }
                        idx++;
                    }
                    buf += total * 3;
                }
            }
        }
        reset = 0;
    } while (--reps != -1);
    *(u64 *)(a + 0x1A8) &= ~((u64)1 << 55);
    *(s16 *)(a + 0x840) = 0;
}

typedef int q128_00110BD8 __attribute__((mode(TI)));

static inline void Vu0Scale_00110BD8(f32 *v, u32 k) {
    __asm__ __volatile__(
        "lqc2 $vf31, 0x0(%0)\n"
        "qmtc2.ni %1, $vf30\n"
        ".word 0x4BDEFFD8\n"
        "sqc2 $vf31, 0x0(%0)\n"
        : : "r"(v), "r"(k) : "memory");
}

void vec_add_vu0_00110BD8(void *d, void *a, void *b) {
    __asm__ __volatile__(
        "lqc2 $vf4, 0x0(%1)\n"
        "lqc2 $vf5, 0x0(%2)\n"
        ".word 0x4BC521A8\n"
        "sqc2 $vf6, 0x0(%0)\n"
        : : "r"(d), "r"(a), "r"(b) : "memory");
}
