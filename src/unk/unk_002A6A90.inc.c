
u8 *ef_op_set_task_bit7_002A6A90(u8 *o, u8 *p) {
    u8 *d = *(u8 **)(o + 0x220);
    switch (*(s16 *)(o + 0x21A) & 0xF000) {
    case 0: {
        s32 f = d[0x19];
        s32 h = *(u16 *)(p + 2);
        *(u16 *)(d + 0xB8) = h;
        d[0x19] = f & 0x7F;
        break;
    }
    case 0x1000: {
        s32 f = d[0x19];
        s32 h = *(u16 *)(p + 2);
        *(u16 *)(d + 0xB8) = h;
        d[0x19] = f | 0x80;
        break;
    }
    }
    return p + 4;
}

u8 *ef_op_vec_normalize_002A6AE8(u8 *a0, u8 *a1) {
    u8 *s = *(u8 **)(a0 + 0x220);
    s32 m;
    u16 h;
    if (*(u16 *)(a0 + 0x21A) & 0x400) {
        f32 k = 1.0f / 256.0f;
        union { s16 h[4]; f32 f; } *q = (void *)a1;
        ((f32 *)a0)[0] = q->h[1];
        ((f32 *)a0)[1] = q->h[2];
        ((f32 *)a0)[2] = q->h[3];
        ((f32 *)a0)[0] *= k;
        ((f32 *)a0)[1] *= k;
        ((f32 *)a0)[2] *= k;
        a1 += 8;
        mat_scale_vec_002BDF30(a0, a0);
    } else {
        mat_scale_uniform_002BDF08(a0, 1.0f);
        a1 += 2;
    }
    m = (*(u16 *)(a0 + 0x21A) & 0x7000) >> 12;
    s[0x19] = m;
    mat_rot_trans_by_order_002BDD58(a0, a0, s + 0x30, s + 0x90, m);
    h = *(u16 *)(a0 + 0x21A);
    if (!(h & 0x800)) {
        if (!(h & 0x200)) {
            mat_mul_002BDDB8(s + 0xC0, a0 + 0x280, a0);
        } else {
            mat_apply_vec_002BDFB8((s32)(a0 + 0x30), a0 + 0x280, (s32)(a0 + 0x30));
            mat_copy_002BDF68((s32)(s + 0xC0), (s32)a0);
        }
    } else {
        if (h & 0x200) {
            u8 *t = s + 0xC0;
            mat_mul_rot_keep_trans_b_002BDE30(t, a0 + 0x280, a0);
            __asm__ volatile ("lq $2, 0x30(%1)\n\tsq $2, 0x30(%0)" : : "r" (t), "r" (a0) : "$2", "memory");
        } else {
            mat_copy_002BDF68((s32)(s + 0xC0), (s32)a0);
        }
    }
    return a1;
}


s16 *ef_op_direction_between_tasks_002A6C50(u8 *a, s16 *s) {
    u8 *q = a + 0x300;
    u8 *m = *(u8 **)(a + 0x220);
    u8 *p;
    u8 *o;

    p = ef_task_find_by_id_00294A40(q, m, s[1]);
    o = ef_task_find_by_id_00294A40(q, m, s[2]);
    __asm__ volatile("lui $2, 0x3F80\n\tlqc2 $vf31, 0x90(%1)\n\tlqc2 $vf30, 0x90(%2)\n\t.word 0x4BFFF7EC /* vsub.xyzw $vf31, $vf30, $vf31 */\n\tsqc2 $vf31, 0x0(%0)\n\tsw $2, 0xC(%0)" : : "r"(a), "r"(p), "r"(o) : "$2", "memory");
    if (*(u16 *)(a + 0x21A) & 0x400) {
        q = a + 0x40;
        mat_from_direction_002BEE60(q, p + 0x90, a);
        __asm__ volatile("lui $2, 0x3F80\n\tlqc2 $vf31, 0x90(%1)\n\tsqc2 $vf31, 0x30(%0)\n\tsw $2, 0x3C(%0)" : : "r"(q), "r"(p) : "$2", "memory");
    } else {
        q = a + 0x40;
        mat_from_direction_002BEE60(q, m + 0x90, a);
        __asm__ volatile("lui $2, 0x3F80\n\tlqc2 $vf31, 0x90(%1)\n\tsqc2 $vf31, 0x30(%0)\n\tsw $2, 0x3C(%0)" : : "r"(q), "r"(m) : "$2", "memory");
    }
    if (*(s16 *)(a + 0x21A) & 0x8000) {
        mat_mul_002BDDB8(m + 0xC0, a + 0x280, q);
    } else if (*(u16 *)(a + 0x21A) & 0x200) {
        sceVu0CameraMatrix(m + 0xC0, m + 0x90, a, D_00453B20);
    } else {
        mat_copy_002BDF68((s32)(m + 0xC0), (s32)q);
    }
    return s + 3;
}

u8 *ef_op_attach_to_chr_point_002A6D98(u8 *a0, u8 *a1) {
    u8 *s = *(u8 **)(a0 + 0x220);
    s32 v = D_00459A00[s[0x18]];
    switch ((*(s16 *)(a0 + 0x21A) & 0xF000) >> 12) {
    case 0: {
        u16 old = *(u16 *)(s + 0xB8);
        u8 *t = s + 0x90;
        *(u16 *)(s + 0xB8) = *(u16 *)(a1 + 2);
        a1 += 4;
        sceVu0InversMatrix(a0, (void *)ef_task_get_parent_matrix_002A7010(a0, s));
        mat_apply_vec_002BDFB8((s32)t, a0, (s32)t);
        vec3_scale_002BE1C0(s + 0x40, 16.0f, t);
        *(u16 *)(s + 0xB8) = old;
        break;
    }
    case 1:
        ef_chr_get_joint_matrix_002AA938(s + 0xC0, v, *(s16 *)(a1 + 2));
        a1 += 4;
        break;
    case 5: {
        u8 *t;
        ((void (*)(u8 *, s32))ef_chr_get_base_matrix_002AAA08)(a0, v);
        t = a0 + 0x40;
        ef_chr_get_joint_matrix_002AA938(t, v, *(s16 *)(a1 + 2));
        a1 += 4;
        mat_mul_002BDDB8(s + 0xC0, a0, t);
        break;
    }
    case 2:
        mat_apply_vec_002BDFB8((s32)(s + 0xF0), s + 0xC0, (s32)(s + 0x90));
        a1 += 2;
        break;
    case 9: {
        u8 *r = ef_task_find_by_id_00294A40(a0 + 0x300, s, *(s16 *)(a1 + 2));
        a1 += 4;
        mat_apply_vec_002BDFB8((s32)(s + 0x90), r + 0xC0, (s32)(s + 0x90));
        break;
    }
    case 3:
        mat_mul_002BDDB8(s + 0xC0, s + 0xC0, a0 + 0x280);
        a1 += 2;
        break;
    case 11:
        mat_mul_002BDDB8(s + 0xC0, a0 + 0x280, s + 0x30);
        a1 += 2;
        break;
    case 12:
        mat_mul_002BDDB8(s + 0xC0, a0 + 0x280, s + 0xC0);
        a1 += 2;
        break;
    case 4:
        mat_translate_002BD9F8(s + 0xC0, s + 0xC0, s + 0x90);
        a1 += 2;
        break;
    case 6:
        ((void (*)(s32, u8 *))ef_chr_detach_hide_002AAA68)(v, s + 0xC0);
        a1 += 2;
        break;
    case 7:
        mat_identity_002BDEE0(a0);
        mat_rotate_zyx_002BD9A0(a0, a0, s + 0x30);
        mat_mul_002BDDB8(s + 0xC0, s + 0xC0, a0);
        a1 += 2;
        break;
    case 8:
        ((void (*)(u8 *, s32))ef_chr_get_base_matrix_002AAA08)(a0, v);
        mat_mul_002BDDB8(s + 0xC0, a0, s + 0xC0);
        a1 += 2;
        break;
    case 10: {
        u8 *r = ef_task_find_by_id_00294A40(a0 + 0x300, s, *(s16 *)(a1 + 2));
        a1 += 4;
        mat_copy_002BDF68((s32)(s + 0xC0), (s32)(r + 0xC0));
        break;
    }
    }
    return a1;
}

s32 ef_task_get_parent_matrix_002A7010(u8 *a, u8 *s) {
    s16 id = *(s16 *)(s + 0xB8);
    u8 *g = a + 0x300;
    s16 *p;
    s32 v;
    if (id == 0) return (s32)(a + 0x280);
    if (id >= 0) {
search:
        p = *(s16 **)(g + 0x14);
        while ((v = *p) >= 0) {
            s = *(u8 **)(g + 0x20) + (v << 8);
            if (*(u16 *)(s + 0x1A) == id) goto found;
            p++;
        }
        p = *(s16 **)(g + 0x10);
        while ((v = *p) >= 0) {
            s = *(u8 **)(g + 0x20) + (v << 8);
            if (*(u16 *)(s + 0x1A) == id) goto found;
            p++;
        }
        p = *(s16 **)(g + 0x18);
        while ((v = *p) >= 0) {
            s = *(u8 **)(g + 0x20) + (v << 8);
            if (*(u16 *)(s + 0x1A) == id) goto found;
            p++;
        }
        return (s32)(*(u8 **)(g + 0x20) + 0xC0);
    }
    if (id == -0x100) {
found:
        return (s32)(s + 0xC0);
    }
    if (id == -1) {
        s = *(u8 **)(g + 0x20) + (*(u16 *)(s + 0x1C) << 8);
        goto found;
    }
    if ((id & 0xFF00) == 0xFE00) {
        u8 *e = D_00455A00 + *(u16 *)(s + 0x14) * 32;
        s = *(u8 **)(e + 4);
        id = (*(u16 *)(s + 0x1A) & 0x7FF0) | (id & 0xF);
        goto search;
    }
    while (id < 0) {
        s = *(u8 **)(g + 0x20) + (*(u16 *)(s + 0x1C) << 8);
        id++;
    }
    return (s32)(s + 0xC0);
}

void ef_build_default_screen_matrix_002A7170(void) {
    ((void (*)(f32, f32, f32, f32, f32, f32, f32, f32, f32))sceVu0ViewScreenMatrix)(512.0f, 0.800000012f, 0.872850001f, 2048.0f, 2048.0f, 1.0f, 16777215.0f, 1.0f, 65536.0f);
}

typedef struct { u8 pad0[0x360]; s32 x360[18]; } A_002A71D8;
typedef union { s16 h; s32 w; } U_002A71D8;

u8 *ef_op_init_model_data_002A71D8(u8 *a, u8 *s) {
    u8 *o = *(u8 **)(a + 0x220);
    s32 r = (s32)oef_get_data_002BCFF8(((A_002A71D8 *)a)->x360[o[0x1E]], 4, *(u16 *)(s + 2));
    o[0xBB] = 2;
    ((U_002A71D8 *)(o + 0xE0))->w = r;
    *(s16 *)(o + 0xC0) = 0x80;
    *(s16 *)(o + 0xC2) = 0x48;
    o[0xA8] = (*(s16 *)(a + 0x21A) & 0xE000) >> 13;
    o[0xA9] = (*(u16 *)(a + 0x21A) & 0xE00) >> 9;
    ef_task_list_add_unique_00294978(a + 0x300, *(s16 *)(a + 0x214));
    return s + 4;
}

u8 *op_malloc(s32, s32);
void op_free(s32, s32);
s32 md_calc_size_002C00E0();
s32 op_md_copy();
s32 oef_set_data_ptr_002BD218();
s32 md_rebase_tex_xy_002C0418();

typedef struct { u8 pad[0x360]; s32 w[8]; } Obj002A7278;

u8 *ef_op_model_commands_002A7278(u8 *a0, u8 *p) {
    u8 *o = *(u8 **)(a0 + 0x220);
    s32 w = ((Obj002A7278 *)a0)->w[o[0x1E]];
    s32 s = (s32)oef_get_data_002BCFF8(w, 4, *(u16 *)(p + 2));
    s32 r;
    register u64 v __asm__("$20");

    switch (*(s16 *)(a0 + 0x21A) & 0xF000) {
    case 0:
        r = ((s32 (*)(s32, s32))op_malloc)(*(s32 *)(a0 + 0x3A8), ((s32 (*)(s32))md_calc_size_002C00E0)(s));
        ((void (*)(s32, s32))op_md_copy)(s, r);
        ((void (*)(s32, s32, s32, s32))oef_set_data_ptr_002BD218)(w, 4, *(s16 *)(p + 4), r);
        p += 6;
        break;
    case 0x1000:
        ((void (*)(s32, s32))op_free)(*(s32 *)(a0 + 0x3A8), s);
        p += 4;
        break;
    case 0x2000: {
        u64 *q = (u64 *)oef_get_data_002BCFF8(w, 2, *(s16 *)(p + 4));
        p += 6;
        ((void (*)(s32, u64))md_rebase_tex_all_002C03F8)(s, *q);
        break;
    }
    case 0x3000:
        ((void (*)(s32, s32, s32))md_rebase_tex_xy_002C0418)(s, *(u16 *)(p + 4), *(u16 *)(p + 6));
        p += 8;
        break;
    case 0x4000:
        __asm__ volatile ("lh $2, 0x0(%1)\n\tlh $3, 0x4(%1)\n\tpextlh %0, $3, $2\n\tlh $2, 0x2(%1)\n\tlh $3, 0x6(%1)\n\tpextlh $2, $3, $2\n\tpextlh %0, $2, %0" : "+r" (v) : "r" (p + *(s16 *)(p + 4)) : "$2", "$3", "memory");
        ((void (*)(s32, u64))md_set_tex_all_002C0480)(s, v);
        p += 6;
        break;
    case 0x5000:
        ((void (*)(s32))exit)(1);
    case 0x6000:
        __asm__ volatile ("lh $2, 0x0(%1)\n\tlh $3, 0x4(%1)\n\tpextlh %0, $3, $2\n\tlh $2, 0x2(%1)\n\tlh $3, 0x6(%1)\n\tpextlh $2, $3, $2\n\tpextlh %0, $2, %0" : "+r" (v) : "r" (p + *(s16 *)(p + 6)) : "$2", "$3", "memory");
        ((void (*)(s32, s32, s32, u64))ef_model_set_tex_range_002A74A8)(w, *(s16 *)(p + 2), *(s16 *)(p + 4), v);
        p += 8;
        break;
    case 0x7000:
        *(u16 *)(o + 0xC6) = *(u16 *)(p + 2);
        p += 4;
        break;
    }
    return p;
}

void ef_model_set_tex_range_002A74A8(s32 a, s32 b, s32 c, s32 d) {
    s32 i;
    s32 *p;
    for (i = b;
    i <= c;
    i++) { p = oef_get_data_002BCFF8(a, 4, i);
    if (p) md_set_tex_all_002C0480(p, d);
    };
}

void mat_from_triangle_002BECE8(u8 *, void *, void *, void *);
s32 ef_model_get_triangle_002A7A80(s32 a, s32 idx, s32 *o1, s32 *o2, s32 *o3);
void ef_model_copy_triangle_vertices_002A7E00(void *a, s32 b, s32 i, s32 j, s32 k, u8 *out);

typedef struct { s16 v, k; s32 x[3]; } Hit_002A7528;
typedef union { s32 w; s16 h; } UU_002A7528;
s16 *ef_op_chr_mesh_particle_commands_002A7528(u8 *a, s16 *c) {
    u8 *o = *(u8 **)(a + 0x220);
    Hit_002A7528 *q;
    s32 obj;
    s32 v;
    u8 *p;
    u8 *t;
    u8 *m40;
    u8 *m50;
    u8 *m60;
    u8 *m100;
    u8 *mC0;
    u8 *m70;
    u8 *m80;
    u8 *m90;
    s32 r;
    s32 k;
    s32 i;
    u8 *a300;
    u8 *m130;
    u8 *s;

    switch (c[1]) {
    case 0:
        dbg_call_207D8C0_002BC3D8(2, 4);
        a300 = a + 0x300;
        q = (Hit_002A7528 *)(o + 0xA0);
        m100 = a + 0x100;
        obj = D_00459A00[o[0x18]];
        m40 = a + 0x40;
        mC0 = a + 0xC0;
        m50 = a + 0x50;
        m60 = a + 0x60;
        t = ef_task_find_by_id_00294A40(a300, o, c[2]);
        m70 = a + 0x70;
        chr_get_matrix_200_00109F18((u8 *)obj, (s32)mC0);
        s = t + 0x90;
        r = ef_model_count_triangles_002A78F8(obj);
        m80 = a + 0x80;
        m90 = a + 0x90;
        for (i = 0; i < 8; i++) {
            k = rand_int_rand0_002BBB58(r);
            v = ef_model_get_triangle_002A7A80(obj, k, (s32 *)a, (s32 *)(a + 4), (s32 *)(a + 8));
            ef_model_copy_triangle_vertices_002A7E00((void *)obj, v, *(s32 *)a, *(s32 *)(a + 4), *(s32 *)(a + 8), m40);
            mat_mul_002BDDB8(m100, mC0, (void *)chr_get_part_data_00111780(obj, v, 0));
            mat_apply_vec_002BDFB8((s32)m40, m100, (s32)m40);
            mat_apply_vec_002BDFB8((s32)m50, m100, (s32)m50);
            mat_apply_vec_002BDFB8((s32)m60, m100, (s32)m60);
            vec_triangle_normal_centroid_002BED50((u128 *)m70, (u128 *)m80, m40, m50, m60);
            /* The block does not use $2; the clobber only reproduces the original register choice. */
            __asm__ volatile("lqc2 $vf30, 0x0(%1)\n\tlqc2 $vf31, 0x0(%2)\n\t.word 0x4BFFF7AC /* vsub.xyzw $vf30, $vf30, $vf31 */\n\tsqc2 $vf30, 0x0(%0)" : : "r"(m90), "r"(m80), "r"(s) : "$2");
            if (sceVu0InnerProduct(m70, m90) >= 0.0f) break;
        }
        ((UU_002A7528 *)&q->v)->h = v;
        ((UU_002A7528 *)&q->k)->h = k;
        q->x[0] = *(s32 *)a;
        q->x[1] = *(s32 *)(a + 4);
        q->x[2] = *(s32 *)(a + 8);
        if (c[3]) {
            p = ef_task_find_by_id_00294A40(a300, o, c[3]);
            mat_from_triangle_002BECE8(p + 0x30, m40, m50, m60);
            p[0xB2] |= 6;
        }
        c += 4;
        break;
    case 1:
        dbg_call_207D8C0_002BC3D8(2, 4);
        q = (Hit_002A7528 *)(o + 0xA0);
        mC0 = a + 0xC0;
        m40 = a + 0x40;
        m100 = a + 0x100;
        m50 = a + 0x50;
        m60 = a + 0x60;
        chr_get_matrix_200_00109F18((u8 *)D_00459A00[o[0x18]], (s32)mC0);
        m130 = a + 0x130;
        v = *(s16 *)(o + 0xA0);
        c += 2;
        obj = D_00459A00[o[0x18]];
        ef_model_copy_triangle_vertices_002A7E00((void *)obj, v, q->x[0], q->x[1], q->x[2], m40);
        mat_mul_002BDDB8(m100, mC0, (void *)chr_get_part_data_00111780(obj, v, 0));
        mat_apply_vec_002BDFB8((s32)m40, m100, (s32)m40);
        mat_apply_vec_002BDFB8((s32)m50, m100, (s32)m50);
        mat_apply_vec_002BDFB8((s32)m60, m100, (s32)m60);
        mat_from_triangle_002BECE8(m100, m40, m50, m60);
        vec3_scale_002BE1C0(o + 0x90, 1.0f, m130);
        vec3_scale_002BE1C0(o + 0x40, 16.0f, m130);
        mat_mul_002BDDB8(o + 0xC0, a + 0x280, m100);
        break;
    }
    return c;
}

s32 ef_model_count_triangles_002A78F8(s32 a) {
    s32 i;
    s32 sum;
    s32 n;
    s32 m, j, k, l, cnt, c;
    u8 *g;
    u8 *e;
    u8 *b;
    u8 *bp;
    n = chr_model_get_field_6_if_new_version_00111A30(a);
    sum = 0;
    for (i = 0; i < n; i++) {
        g = (u8 *)chr_get_part_00111A88((void *)a, i);
        m = chr_part_get_mesh_count_00111AB0(g);
        e = (u8 *)chr_part_get_header_10_00111AA0(g);
        for (j = 0; j < m; j++, e += 0xC) {
            if (e[0] & 1) {
                cnt = *(u16 *)(e + 4);
                b = *(u8 **)(e + 8);
                for (k = 0; k < cnt; k++) {
                    c = b[2];
                    bp = b + 4;
                    for (l = 0;
    l < c;
    l++) sum += bp[l] - 2;
                    b += b[0] * 16;
                }
            } else {
                sum += *(u16 *)(e + 4) / 3u;
            }
        }
    }
    return sum;
}

static inline s32 get_002A7A80(u16 *q) {
    if (*q & 0x8000) return q[(*q & 0x7FFF) * -4 / 3];
    return *q;
}

s32 ef_model_get_triangle_002A7A80(s32 a, s32 idx, s32 *o1, s32 *o2, s32 *o3) {
    s32 i;
    s32 sum;
    s32 n;
    s32 m, j, k, l, c, d;
    u8 *g;
    u8 *e;
    u8 *b;
    u8 *bp;
    u8 *q;
    s32 v0, v1, v2;
    i = 0;
    sum = 0;
    n = chr_model_get_field_6_if_new_version_00111A30(a);
    for (; i < n; i++) {
        g = (u8 *)chr_get_part_00111A88((void *)a, i);
        m = chr_part_get_mesh_count_00111AB0(g);
        e = (u8 *)chr_part_get_header_10_00111AA0(g);
        for (j = 0; j < m; j++, e += 0xC) {
            if (e[0] & 1) {
                b = *(u8 **)(e + 8);
                for (k = 0; k < *(u16 *)(e + 4); k++) {
                    q = b + b[1];
                    bp = b + 4;
                    for (l = 0; l < b[2]; l++) {
                        d = bp[l] - 2;
                        sum += d;
                        if (idx < sum) {
                            c = idx - (sum - d);
                            q += c * 8;
                            v0 = get_002A7A80((u16 *)q);
                            q += 8;
                            v1 = get_002A7A80((u16 *)q);
                            q += 8;
                            v2 = get_002A7A80((u16 *)q);
                            if (!(c & 1)) {
                                *o1 = v1;
                                *o2 = v0;
                            } else {
                                *o1 = v0;
                                *o2 = v1;
                            }
                            *o3 = v2;
                            return i;
                        }
                        q += bp[l] * 8;
                    }
                    b += b[0] * 16;
                }
            } else {
                d = (u16)(*(u16 *)(e + 4) / 3u);
                q = *(u8 **)(e + 8);
                sum += d;
                if (idx < sum) {
                    l = idx - (sum - d);
                    q += l * 0x18;
                    *o1 = get_002A7A80((u16 *)q);
                    q += 8;
                    *o2 = get_002A7A80((u16 *)q);
                    q += 8;
                    *o3 = get_002A7A80((u16 *)q);
                    return i;
                }
            }
        }
    }
    return idx;
}

void ef_model_copy_triangle_vertices_002A7E00(void *a, s32 b, s32 i, s32 j, s32 k, u8 *out) {
    u128 *t = (u128 *)chr_part_get_vertex_buffer_00111AC0((void *)chr_get_part_00111A88(a, b));
    __asm__ volatile ("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r" (out), "r" (t + i) : "$2", "memory");
    __asm__ volatile ("lq $2, 0x0(%1)\n\tsq $2, 0x10(%0)" : : "r" (out), "r" (t + j) : "$2", "memory");
    __asm__ volatile ("lq $2, 0x0(%1)\n\tsq $2, 0x20(%0)" : : "r" (out), "r" (t + k) : "$2", "memory");
}

s32 ef_triangle_transform_normal_002A7E88(void *a, void *b, void *c, void *m) {
    u128 v0, v1, v2;
    u64 r;
    s32 z;
    mat_project_float_002BE068(&v0, m, a);
    mat_project_float_002BE068(&v1, m, b);
    mat_project_float_002BE068(&v2, m, c);
    __asm__ volatile("lqc2 $vf15, 0x0(%1)\n\tlqc2 $vf16, 0x0(%2)\n\tlqc2 $vf17, 0x0(%3)\n\t"
        ".word 0x4BF079EC /* vsub.xyzw $vf7, $vf15, $vf16 */\n\t.word 0x4BF08A2C /* vsub.xyzw $vf8, $vf17, $vf16 */\n\t"
        ".word 0x4BC83AFE /* vopmula.xyz ACC, $vf7, $vf8 */\n\t.word 0x4BC7426E /* vopmsub.xyz $vf9, $vf8, $vf7 */\n\t"
        ".word 0x4A49497D /* vftoi4.z $vf9, $vf9 */\n\tqmfc2.ni %0, $vf9"
        : "=r"(r) : "r"(&v0), "r"(&v1), "r"(&v2) : "memory", "$2", "$3", "$4", "$5"); /* steer */
    /* sll belongs to the hand-written MMI sequence; the clobbers above and the & exist only to reproduce the original registers */
    __asm__ volatile("pextuw %0, $0, %1\n\tsll %0, %0, 0" : "=r"(z) : "r"(r));
    return z;
}

u8 *ef_op_register_draw_task_002A7F30(u8 *p, u8 *s) {
    u8 *t = *(u8 **)(p + 0x220);
    u8 v;

    switch (*(s16 *)(p + 0x21A) & 0xF000) {
    case 0:
        v = s[2];
        t[0xBB] = v;
        *(u16 *)(t + 0xA8) = *(u16 *)(s + 4);
        *(u16 *)(t + 0xAA) = *(u16 *)(s + 6);
        ef_task_list_add_unique_00294978(p + 0x300, *(s16 *)(p + 0x214));
        s += 8;
        break;
    case 0x1000:
        *(u16 *)(t + 0xC0) = *(u16 *)(s + 2) | *(u16 *)(t + 0xC0);
        s += 4;
        break;
    case 0x2000:
        v = s[2];
        t[0xBB] = v;
        *(u8 **)(t + 0xA8) = s + 6;
        ef_task_list_add_unique_00294978(p + 0x300, *(s16 *)(p + 0x214));
        {
            u8 *q = s + (u16)(*(s16 *)(s + 4) * 2);
            s = q + 6;
        }
        break;
    case 0x3000:
        *(u16 *)(t + 0xC0) &= ~*(u16 *)(s + 2);
        s += 4;
        break;
    case 0x4000:
        t[0xBB] = 0;
        ef_task_list_remove_002949E0(p + 0x300, *(s16 *)(p + 0x214));
        s += 2;
        break;
    }
    return s;
}

/* MATCH: try_c 1/1, relocation symbols and callees checked */
extern s16 D_003842B0[];
extern s16 D_003842C0[];
extern s16 D_003842D8[];

void ef_draw_time_counter_002A8058(s32 a) {
    s8 d[16];
    s32 h;
    s32 x;
    u8 *buf;
    u8 *cst;
    u64 *tex;
    s32 *p;
    s32 n;
    s32 i;
    s32 v;
    s32 q;
    s32 z;
    s32 fade;
    s32 col;
    s32 xpos;
    f32 t;
    h = ky_get_flag_0046B404_002F6F38();
    tex = (u64 *)oef_get_data_002BCFF8(h, 2, 0);
    op_oef2_texture_load((s32 *)tex, 1);
    op_oef2_clut_load(oef_get_data_002BCFF8(h, 3, 0), 1);
    buf = (u8 *)op_spr_alloc(0x1000);
    t = (f32)a / 30.0f;
    if (t >= 100.0f) t = 99.999f;
    x = (s32)(t * 1000.0f);
    q = x / 10000;
    n = 0;
    if (q) {
        d[0] = q;
        n = 1;
        x -= q * D_003842B0[0];
    }
    for (i = 1; i < 6; i++) {
        v = D_003842B0[i];
        if (v) {
            q = x / v;
            d[n] = q;
            x -= q * v;
        } else {
            d[n] = 10;
        }
        n++;
    }
    fade = a < 60;
    *(u64 *)(buf + 0x10) = 0x4000000000000001;
    *(u64 *)(buf + 0x18) = 0x0EEEEEEEEEEEEEEE;
    *(u64 *)(buf + 0x20) = 0x3000D;
    *(u64 *)(buf + 0x28) = 0x47;
    *(u64 *)(buf + 0x30) = *tex;
    xpos = (i - n) * 24 + 0x10;
    *(u64 *)(buf + 0x38) = 6;
    *(s32 *)(buf + 0x50) = 0x44;
    *(s32 *)(buf + 0x54) = 0x80;
    *(s32 *)(buf + 0x58) = 0x42;
    *(u64 *)(buf + 0x40) = 1;
    *(u64 *)(buf + 0x48) = 0x14;
    *(u64 *)(buf + 0x60) = 0x50AB400000000000 | n;
    *(u64 *)(buf + 0x68) = 0x43431;
    if (fade) col = (60 - a) * 2 + 0x80;
    else col = 0x80;
    p = (s32 *)(buf + 0x70);
    for (i = 0; i < n; i++) {
        p[1] = 0x80;
        p[2] = 0x80;
        p[3] = 0x80;
        p[0] = col;
        v = d[i];
        p[4] = D_003842C0[v];
        p[5] = D_003842D8[v];
        p[13] = D_003842D8[v] + 0x100;
        p[12] = D_003842C0[v] + 0x100;
        p[8] = (xpos << 4) + 0x7000;
        p[9] = 0x7600;
        z = 0x7FFFFF00;
        p[11] = 0x8000;
        p[16] = (xpos << 4) + 0x7180;
        p[17] = 0x7780;
        p[18] = z;
        p[19] = 0x80000;
        p += 20;
        xpos += 0x18;
    }
    v = (s32)(p + 8);
    v -= (s32)buf;
    v /= 16;
    cst = D_005770F0;
    ((u64 *)p)[0] = 0x1000000000008001;
    ((u64 *)p)[1] = 0xEEEEEEEEEE;
    *(u128 *)(p + 4) = *(u128 *)(cst + 0x60);
    *(u64 *)(buf + 8) = 0;
    *(u64 *)buf = v + 0x6FFFFFFF;
    sceGsSyncPath(0, 0);
    sceDmaSend(D_00404BDC, (s32)buf + 0x80000000);
    sceGsSyncPath(0, 0);
    op_spr_free(0x1000);
}

typedef struct { u8 pad0[0x14]; u16 h14; u8 pad16[2]; u8 b18; u8 pad19[5]; u8 b1E; u8 pad1F[0x9C]; u8 bBB; u8 *wBC; u8 padC0[0x10];
    union { s32 *p; f32 f; } pD0; u8 bD4; s8 bD5; u16 hD6; s32 wD8; f32 fDC; u8 padE0[3]; u8 bE3; union { f32 f; u16 h; } fE4, fE8, fEC; } O_002A83E0;
void ef_set_model_scale_matrix_002A87B0();
s32 oef_set_data_ptr_002BD218();

u8 *ef_op_model_draw_commands_002A83E0(u8 *a, u8 *p) {
    O_002A83E0 *o = *(O_002A83E0 **)(a + 0x220);
    u8 *q = ((struct { u8 pad[0x360]; u8 *q[1]; } *)a)->q[o->b1E];
    u8 *e = (u8 *)&((S20_455A00 *)D_00455A00)[o->h14];
    u8 *w = o->wBC;
    switch (*(u16 *)(a + 0x21A) >> 12) {
    case 0:
        o->bD5 = -1;
        goto common;
    case 6:
        o->bD5 = p[2];
        p += 2;
    common: {
        s32 n;
        u8 *t;
        void (**fn)(u8 *);
        s32 i;
        n = *(s16 *)(p + 4);
        i = *(s16 *)(p + 2);
        o->pD0.p = oef_get_data_002BCFF8((s32)q, 8, i);
        o->bD4 = n;
        o->fDC = *(s16 *)(p + 6) * (1.0f / 256.0f);
        o->hD6 = 0xFFFF;
        p += 8;
        o->wD8 = D_00459A00[e[0x18]];
        o->bE3 = 0;
        t = *(u8 **)(a + 0x350);
        fn = (void (**)(u8 *))(t + 0x40);
        fn[0]((u8 *)o);
        ((s32 (*)(u8 *))fn[1])((u8 *)o);
        o->bBB = 3;
        break;
    }
    case 1: {
        f32 x, y;
        ef_debug_print_vp_code_002953A0(a, (s32)p);
        x = btl_chr_get_scaled_height_001C7810(o->b18);
        y = btl_chr_get_radius_001C77C8(o->b18);
        if (x < y) x = y;
        p += 2;
        x /= 18.0f;
        o->fDC *= x;
        break;
    }
    case 2: {
        u8 *r = (u8 *)oef_get_data_002BCFF8((s32)q, 8, *(s16 *)(p + 2));
        r = md_get_sub_entry_002C0A48(r, *(s16 *)(p + 4));
        ((void (*)(u8 *, s32, s32, u8 *))oef_set_data_ptr_002BD218)(q, 4, *(s16 *)(p + 6), r);
        p += 8;
        break;
    }
    case 3:
        o->hD6 = *(u16 *)(p + 2);
        p += 4;
        ppp_chara_dlg_set_flags_0025A008(w, o->hD6);
        break;
    case 4: {
        u8 *r = ef_task_find_by_id_00294A40(a + 0x300, (u8 *)o, *(s16 *)(p + 2));
        p += 4;
        ppp_set_callback_00258A90(w, (s32)ef_set_model_scale_matrix_002A87B0, (s32)o, (s32)r);
        break;
    }
    case 5:
        ppp_mng_disable_entry_draw_00259E50(w, *(s16 *)(p + 2));
        p += 4;
        break;
    case 7:
        if (*(s16 *)(p + 2) == 0) {
            stub_0025A0A8(w, D_00459A00[o->b18]);
        } else {
            ((s32 (*)(void *, s32))stub_0025A0A8)(w, D_00459A00[e[0x18]]);
        }
        p += 4;
        break;
    case 8:
        p += 2;
        ppp_chara_dlg_set_chr_0025A0B0(w, D_00459A00[o->b18]);
        break;
    case 9:
        p += 2;
        ppp_chara_dlg_set_target_chr_0025A0A0(w, D_00459A00[o->b18]);
        break;
    case 10: {
        s32 r = ef_chr_lookup_handle_00298A30(*(s16 *)(p + 2));
        p += 4;
        ppp_chara_dlg_set_target_chr_0025A0A0(w, r);
        break;
    }
    case 11:
        if (*(u16 *)(a + 0x21A) & 0x200) {
            o->bE3 |= 1;
            o->fE4.f = *(s16 *)(p + 2) * (1.0f / 256.0f);
        }
        if (*(u16 *)(a + 0x21A) & 0x400) {
            o->bE3 |= 2;
            o->fE8.f = *(s16 *)(p + 2) * (1.0f / 256.0f);
        }
        if (*(u16 *)(a + 0x21A) & 0x800) {
            o->bE3 |= 4;
            o->fEC.f = *(s16 *)(p + 2) * (1.0f / 256.0f);
        }
        p += 4;
        break;
    }
    return p;
}

void ef_set_model_scale_matrix_002A87B0(u8 *a, u8 *b, u8 *c) {
    f32 m[16];
    f32 n[16];
    f32 f;
    

    a += 0x60;
    f = *(f32 *)(b + 0xDC) * *(f32 *)(b + 0x3C) * 0.00390625f;
    __asm__ volatile("sqc2 $vf0, 0x0(%0)\n\tswc1 %1, 0x0(%0)\n\tswc1 %1, 0x4(%0)\n\tswc1 %1, 0x8(%0)" : : "r"(a), "f"(f) : "memory");
    mat_scale_uniform_002BDF08((u8 *)n, f);
    mat_normalize_4x4_002BE130(m, c + 0xC0);
    mat_mul_002BDDB8(D_00556620, m, n);
}

typedef union { u16 h; u8 b[2]; } U_2A8830;
static inline void CopyMtx_2A8830(void *d, void *s) {
    __asm__ volatile("lq $2, 0x0(%1)\n\tlq $3, 0x10(%1)\n\tlq $4, 0x20(%1)\n\tlq $5, 0x30(%1)\n\tsq $2, 0x0(%0)\n\tsq $3, 0x10(%0)\n\tsq $4, 0x20(%0)\n\tsq $5, 0x30(%0)" : : "r"(d), "r"(s) : "$2", "$3", "$4", "$5", "memory");
}
extern u8 D_00405240[];

s16 *ef_op_model_draw_002A8830(u8 *a, s16 *s) {
    u8 *m = *(u8 **)(a + 0x220);
    u8 *o;
    f32 *c;
    f32 *r;
    f32 f;
    s32 flag;
    s32 k;

    if (m[0xBB] == 3) {
    if (*(s16 *)(a + 0x212) != 0) {
        D_005568B4 = -1;
    } else {
        D_005568B4 = 0;
    }
    D_005568A0[0] = 1.0f;
    D_005568A0[1] = 1.0f;
    D_005568A0[2] = 1.0f;
    D_005568A0[3] = 1.0f;
    o = *(u8 **)(m + 0xBC);
    if (D_00459DC0[m[0x18]] & m[0xB3]) {
        *(u16 *)(o + 0xD0) = 0;
        *(u16 *)(o + 0xD2) = 0;
        *(u16 *)(o + 0xD4) = 0;
        *(u16 *)(o + 0xD6) = 0;
    } else {
        u8 *col = m + 0xC8;
        *(u16 *)(o + 0xD0) = m[0xC8] << 5;
        *(u16 *)(o + 0xD2) = col[1] << 5;
        *(u16 *)(o + 0xD4) = col[2] << 5;
        *(u16 *)(o + 0xD6) = col[3] << 5;
    }
    c = (f32 *)ppp_get_entry_data_00259DE8(*(s32 *)(m + 0xD0), m[0xD4], 1);
    *(f32 *)(o + 0x40) = *(f32 *)(m + 0x90);
    *(f32 *)(o + 0x44) = *(f32 *)(m + 0x94);
    *(f32 *)(o + 0x48) = *(f32 *)(m + 0x98);
    *(f32 *)(o + 0x4C) = 1.0f;
    *(f32 *)(a + 0) = *(f32 *)(m + 0x30) * 16.0f;
    *(f32 *)(a + 4) = *(f32 *)(m + 0x34) * 16.0f;
    *(f32 *)(a + 8) = *(f32 *)(m + 0x38) * 16.0f;
    *(f32 *)(a + 0xC) = 1.0f;
    {
    u8 *q = o + 0x50;
    if (((U_2A8830 *)(m + 0xC0))->h & 1) {
        *(f32 *)(a + 4) = -*(f32 *)(a + 4);
    }
    __asm__ volatile("lqc2 $vf31, 0x0(%0)\n\t.word 0x4BFFF97C /* vftoi0.xyzw $vf31, $vf31 */\n\tsqc2 $vf31, 0x0(%1)" : : "r"(a), "r"(q) : "memory");
    }
    f = *(f32 *)(m + 0xDC) * *(f32 *)(m + 0x3C) * 0.00390625f;
    k = *(s8 *)(m + 0xE3);
    if (k == 0) {
        sceVu0ScaleVector(o + 0x60, c, f);
    } else {
        if (k & 1) {
            *(f32 *)(o + 0x60) = c[0] * *(f32 *)(m + 0xE4);
        } else {
            *(f32 *)(o + 0x60) = c[0] * f;
        }
        if (k & 2) {
            *(f32 *)(o + 0x64) = c[1] * *(f32 *)(m + 0xE8);
        } else {
            *(f32 *)(o + 0x64) = c[1] * f;
        }
        if (k & 4) {
            *(f32 *)(o + 0x68) = c[2] * *(f32 *)(m + 0xEC);
        } else {
            *(f32 *)(o + 0x68) = c[2] * f;
        }
        *(f32 *)(o + 0x6C) = 1.0f;
    }
    ppp_build_scaled_matrix_002587F8(o);
    {
        s32 t = ef_task_get_parent_matrix_002A7010(a, m);

        mat_copy_002BDF68((s32)D_00556660, t);
    }
    if (m[0x19] & 0x80) {
        CopyMtx_2A8830(D_00556760, D_00405240);
    } else {
        CopyMtx_2A8830(D_00556760, a + 0x2C0);
    }
    sceVu0MulMatrix(D_005566A0, D_00556660, D_00556620);
    sceVu0MulMatrix(D_005567A0, D_00556760, D_005566A0);
    if (m[0xB2] & 1) {
        D_005568C8 = D_00404BD0;
    } else {
        D_005568C8 = *(s32 *)(a + 0x354);
    }
    flag = (s8)(*(s32 (**)(u8 *))(*(u8 **)(a + 0x350) + 0x48))(*(u8 **)(a + 0x220));
    if (m[0xB2] & 1) {
        D_00404BD0 = D_005568C8;
    } else {
        *(s32 *)(a + 0x354) = D_005568C8;
    }
    if (flag == 0) {
        goto next;
    }
    }
    return (s16 *)((u8 *)s + s[1]);
next:
    return s + 2;
}

s32 ef_op_call_vfunc_0x54_002A8BA0(u8 *arg0, s32 arg1) {
    ((void (*)(s32))*(s32 *)(*(s32 *)(arg0 + 0x350) + 0x54))(*(s32 *)(arg0 + 0x220));
    return arg1 + 2;
}

s32 ef_is_above_0xFFFFF_002A8BD8(u8 *arg0) {
    return 0xFFFFF < *(u32 *)(arg0 + 0x14);
}

s32 return_zero_002A8BF0(void) {
    return 0;
}

void ef_update_pause_flag_002A8BF8(void) {
    if (sys_get_frame_step_count_0011D4C8() == 0 || (D_005892A0[0] & D_005892A0[1]) != 0 || D_00588644 != 0) D_005568B4 = 1;
    else D_005568B4 = 0;
}

u8 *ef_op_chr_motion_commands_002A8C58(u8 *a, u8 *b) {
    u8 buf[0x400];
    u8 *o = *(u8 **)(a + 0x220);
    s32 e = ((S20_455A00 *)D_00455A00)[*(u16 *)(o + 0x14)].w0;
    switch ((*(s16 *)(a + 0x21A) & 0xF000) >> 12) {
    case 0:
        motion_set(o[0x18], *(u16 *)(b + 4), 0, e);
        b += 6;
        break;
    case 1:
        motion_set(o[0x18], *(u16 *)(b + 2), 0, e);
        b += 4;
        break;
    case 2:
        if (ef_motion_is_done_002AB4D8(o[0x18], *(s8 *)(a + 0x21E))) {
            a[0x210] = 1;
        } else {
            b += 2;
        }
        break;
    case 3:
        *(f32 *)(o + *(s16 *)(b + 4)) = motion_set(o[0x18], *(u16 *)(b + 2), 0, e);
        b += 6;
        break;
    case 4:
        motion_set(o[0x18], (*(u16 *)(b + 4) << 16) | *(u16 *)(b + 2), 1, e);
        b += 6;
        break;
    case 5: {
        s32 q = D_00459A00[o[0x18]];
        b += 2;
        chr_set_next_motion_blend_frames_0011A9F8((u8 *)q, 0);
        chr_reset_physics_parts_0010F5C8(q);
        break;
    }
    case 7:
        b += 6;
        break;
    case 8:
        if (*(s8 *)(a + 0x21E) != 0) {
            b += 2;
            *(s32 *)(o + 0xAC) = btl_get_chr_active_motion_frame_001EF418(o[0x18]);
        } else {
            b += 4;
        }
        break;
    case 6:
        b += 4;
        break;
    case 9:
        if (btl_get_chr_active_motion_frame_001EF418(o[0x18]) == *(s32 *)(o + 0xAC)) {
            a[0x210] = 1;
        } else {
            b += 2;
        }
        break;
    case 10: {
        s32 r = ef_get_chr_dress_index_620_00294F08(e) * 2;
        motion_set(o[0x18], *(u16 *)(b + *(s16 *)(b + 2) + r), 0, e);
        b += 4;
        break;
    }
    }
    return b;
}

u8 *ef_op_chr_state_motion_commands_002A8E48(u8 *a, u8 *p) {
    u8 *s = *(u8 **)(a + 0x220);
    s32 id = s[0x18];
    s32 v;
    u8 *t = (u8 *)D_00459A00[id];
    switch ((*(s16 *)(a + 0x21A) & 0xF000) >> 12) {
    case 0:
        chr_set_motion_speed_00119780(t, *(u16 *)(p + 2));
        p += 4;
        break;
    case 1:
        ((s32 (*)(u8 *, u8 *))ef_debug_print_vp_code_002953A0)(a, p);
        if (*(s8 *)(a + 0x211) == 0) {
            btl_change_chr_state_motion_001D6F50(s[0x18], 1);
        }
        p += 2;
        break;
    case 2:
        ((s32 (*)(u8 *, u8 *))ef_debug_print_vp_code_002953A0)(a, p);
        btl_change_chr_state_motion_001D6F50(s[0x18], D_00384818[*(u16 *)(p + 2)]);
        p += 4;
        break;
    case 5:
        ((s32 (*)(u8 *, u8 *))ef_debug_print_vp_code_002953A0)(a, p);
        btl_change_chr_state_motion_001D6F50(s[0x18], D_00384838[*(u16 *)(p + 2)]);
        p += 4;
        break;
    case 3:
        v = *(u16 *)(p + 2) & 0x800;
    btl_chr_set_model_byte_19c_001C7208(id, v != 0);
        p += 2;
        break;
    case 4:
        v = *(u16 *)(p + 2) & 0x800;
    btl_all_chr_set_model_byte_19c_001C72F0(v != 0);
        p += 2;
        break;
    }
    return p;
}

s32 ef_get_chr_dress_index_622_00294EB8(s32);
s32 ef_get_dng_dress_index_00294F58(void);
s32 ef_get_dng_weapon_mode_00294FA8(void);
void ef_chr_get_joint_position_002AA9C0(u8 *, s32, s32);

typedef struct {
    u16 x0;
    u8 x2;
    u8 x3;
    u16 x4;
    u16 x6;
} E308_002A8F98;

typedef struct {
    s8 anim[4];
    s8 cnt[4];
    s16 x8;
    s16 xA;
    s32 xC;
} E4B8_002A8F98;

typedef struct {
    s8 idx;
    u8 pad1;
    s16 loops;
    s16 timer;
} W_002A8F98;

typedef struct {
    u8 pad0[0x20];
    u8 *ret[8];
} R_002A8F98;

extern E308_002A8F98 D_00384308[];
extern E4B8_002A8F98 D_003844B8[];

u8 *ef_op_chr_motion_sequence_002A8F98(u8 *a, u8 *pc) {
    u8 *w = *(u8 **)(a + 0x220);
    s32 h = *(s32 *)(D_00455A00 + *(u16 *)(w + 0x14) * 32);
    s32 t = D_00459A00[w[0x18]];
    s32 j;
    s32 k;
    E308_002A8F98 *p;
    E4B8_002A8F98 *q;
    W_002A8F98 *st;
    s32 i;
    s32 v;
    s32 n;
    s32 x;

    if (*(s8 *)(a + 0x21E)) {
        j = ef_get_chr_dress_index_622_00294EB8(w[0x18]);
        k = w[0x18];
        if (k >= 4) k = 0;
    } else {
        j = ef_get_dng_dress_index_00294F58();
        k = ef_get_dng_weapon_mode_00294FA8();
    }
    n = k * 0x12 + j;
    p = &D_00384308[n];
    q = &D_003844B8[n];
    st = (W_002A8F98 *)(w + 0xA8);
    switch (*(s16 *)(pc + 2)) {
    case 0:
        ((s32 (*)(s32, s32, s32, s32))motion_set)(k, p->x0, 0, h);
        pc += 4;
        break;
    case 1:
        ((s32 (*)(s32, s32, s32, s32))motion_set)(k, p->x0, 0, h);
        pc += 4;
        *(u8 *)(a + 0x210) = p->x2;
        break;
    case 2:
        ef_chr_get_joint_position_002AA9C0(a, t, p->x4);
        pc += 4;
        vec3_scale_002BE1C0(w + 0x40, 16.0f, a);
        vec3_scale_002BE1C0(w + 0x90, 0.0625f, w + 0x40);
        break;
    case 8:
        st->idx = 0;
        st->loops = -1;
        st->timer = -1;
        pc += 4;
    case 9:
        st->timer++;
        i = st->idx;
        if (st->timer < q->cnt[i]) {
            v = q->anim[i];
        } else {
            i++;
            if (i >= 4 || (x = q->anim[i]) == 0) {
                pc += *(s16 *)(pc + 4);
                break;
            }
            st->idx = i;
            st->timer = 0;
            v = x;
        }
        if (st->timer == 0) ((s32 (*)(s32, s32, s32, s32))motion_set)(k, v, 0, h);
        pc += 6;
        st->loops++;
        break;
    case 10:
        v = q->x8;
        goto check;
    case 11:
        v = q->xA;
    check:
        if (v != 0 && st->loops == v) {
            ((R_002A8F98 *)w)->ret[*(s16 *)(a + 0x216)] = pc + 6;
            pc += *(s16 *)(pc + 4);
        } else {
            pc += 6;
        }
        break;
    }
    return pc;
}

void mat_rotate_zyx_002BD9A0(u8 *, u8 *, u8 *);

u8 *ef_op_chr_place_model_002A9220(u8 *a, u8 *pc) {
    u8 *s = *(u8 **)(a + 0x220);
    s32 t = D_00459A00[s[0x18]];
    s32 r;
    chr_get_body_scale_0011AAD8((u8 *)t);
    if (*(u16 *)(a + 0x21A) & 0x800) {
        r = ef_task_get_parent_matrix_002A7010(a, s);
    }
    switch (*(u16 *)(a + 0x21A) & 0xF000) {
    case 0:
    case 0x4000:
    draw:
        ((void (*)(u8 *, s32, f32, s32, s32, s32))ef_chr_get_scaled_position_002AAB00)(a, s[0x18], *(f32 *)(s + 0x3C), 0, 0, *(s8 *)(a + 0x21E));
        if (*(u16 *)(a + 0x21A) & 0x4000) {
            ((void (*)(u8 *, u8 *, u8 *))mat_rotate_zyx_002BD9A0)(a, a, s + 0x30);
        } else {
            mat_rot_trans_zyx_002BDA28(a, a, s + 0x30, s + 0x90);
        }
        if (*(u16 *)(a + 0x21A) & 0x800) {
            mat_mul_002BDDB8(s + 0xC0, (void *)r, a);
        } else {
            ((void (*)(u8 *, u8 *))mat_copy_002BDF68)(s + 0xC0, a);
        }
        ((void (*)(s32, u8 *))ef_chr_detach_hide_002AAA68)(t, s + 0xC0);
        pc += 2;
        break;
    case 0x1000:
        ef_chr_attach_show_002AAAB0(t);
        pc += 2;
        break;
    case 0x2000:
    case 0x5000:
        r = ef_task_get_parent_matrix_002A7010(a, s);
        if ((*(s16 *)(a + 0x21A) & 0xF000) == 0x2000) {
            *(u16 *)(a + 0x21A) = 0x800;
        } else {
            *(u16 *)(a + 0x21A) = 0x4800;
        }
        goto draw;
    case 0x6000: {
        u8 *b;
        if (!(*(u16 *)(a + 0x21A) & 0x200)) {
            ((void (*)(u8 *, s32, f32, s32, s32, s32))ef_chr_get_scaled_position_002AAB00)(a + 0x100, s[0x18], *(f32 *)(s + 0x3C), 0, 0, *(s8 *)(a + 0x21E));
            mat_rot_trans_zyx_002BDA28(a, a + 0x100, s + 0x30, s + 0x90);
        } else {
            ((void (*)(u8 *, s32, f32, s32, s32, s32))ef_chr_get_scaled_position_002AAB00)(a + 0x100, s[0x18], *(f32 *)(s + 0x3C), 0, 0, *(s8 *)(a + 0x21E));
            mat_rot_trans_zyx_002BDA28(a, a + 0x100, s + 0x30, s + 0x90);
            ((void (*)(u8 *, s32, f32, s32, s32, s32))ef_chr_get_scaled_position_002AAB00)(a + 0x100, s[0x18], 256.0f, 0, 0, *(s8 *)(a + 0x21E));
        }
        if (*(u16 *)(a + 0x21A) & 0x800) {
            mat_mul_002BDDB8(a, (void *)r, a);
        }
        ((void (*)(s32, u8 *))ef_chr_detach_hide_002AAA68)(t, a + 0x100);
        ef_chr_get_joint_matrix_002AA938(a + 0x80, t, 0x8001);
        b = a + 0xB0;
        pc += 2;
        {
            f32 z = 0.0f;
            *(f32 *)(a + 0xB8) = z;
            *(f32 *)(a + 0xB0) = z;
        }
        ((s32 (*)(s32))ef_chr_check_btl_byte_10c_002952B8)(s[0x18]);
        ((void (*)(u8 *, u8 *, u8 *))mat_apply_vec_002BDFB8)(a + 0x40, a, b);
        ((void (*)(u8 *, u8 *, u8 *))mat_apply_vec_002BDFB8)(a + 0x50, a + 0x100, b);
        *(f32 *)(a + 0x30) = *(f32 *)(a + 0x30) - (*(f32 *)(a + 0x40) - *(f32 *)(a + 0x30)) * 0.5f;
        *(f32 *)(a + 0x38) = *(f32 *)(a + 0x38) - (*(f32 *)(a + 0x48) - *(f32 *)(a + 0x38)) * 0.5f;
        *(f32 *)(a + 0x34) = *(f32 *)(a + 0x34) - (*(f32 *)(a + 0x44) - *(f32 *)(a + 0x34)) * 0.5f + *(f32 *)(a + 0x54) * 0.5f;
        ((void (*)(u8 *, u8 *))mat_copy_002BDF68)(s + 0xC0, a);
        ((void (*)(s32, u8 *))ef_chr_detach_hide_002AAA68)(t, s + 0xC0);
        break;
    }
    case 0x7000: {
        *(f32 *)(a + 0x40) = *(f32 *)(a + 0x48) = *(f32 *)(s + 0x3C) * 0.00390625f * 0.001f;
        *(f32 *)(a + 0x44) = *(f32 *)(s + 0x4C) * 0.00390625f * 0.001f;
        mat_scale_vec_002BDF30(a, a + 0x40);
        mat_rot_trans_zyx_002BDA28(a, a, s + 0x30, s + 0x90);
        if (*(u16 *)(a + 0x21A) & 0x800) {
            mat_mul_002BDDB8(s + 0xC0, (void *)r, a);
        } else {
            ((void (*)(u8 *, u8 *))mat_copy_002BDF68)(s + 0xC0, a);
        }
        ((void (*)(s32, u8 *))ef_chr_detach_hide_002AAA68)(t, s + 0xC0);
        pc += 2;
        break;
    }
    }
    return pc;
}

extern u8 D_003842F0[];

/* Cases 0, 1, 2 and 7 end with the same "s += 4; break;"; the gotos between them give the original's
   merging of the call tails. */
u8 *ef_op_chr_bone_position_002A9618(u8 *a, u8 *s) {
    u8 *o = *(u8 **)(a + 0x220);
    s32 flag = *(u16 *)(a + 0x21A) & 1;
    u16 k = *(u16 *)(s + 2);
    s32 h = D_00459A00[o[0x18]];
    f32 f = chr_get_body_scale_0011AAD8((u8 *)h);
    u8 *p;
    f32 *q;
    f32 v;
    s32 x;
    s32 y;
    s32 t;

    switch ((*(s16 *)(a + 0x21A) & 0xF000) >> 12) {
    case 0:
        if (flag) {
            ef_chr_get_joint_position_002AA9C0(a, h, k);
            p = o + 0x40;
            ((void (*)(u8 *, u8 *, f32))vec3_scale_002BE1C0)(p, a, 16.0f);
            goto next_7;
        } else {
            chr_get_node_local_matrix_00109EC8((u8 *)h, k, (s32)a);
            p = o + 0x40;
            vec3_scale_002BE1C0(p, 0.016f, a + 0x30);
            goto next_2;
        }
    next_0:
        s += 4;
        break;
    case 1: {

            q = (f32 *)(o + 0x30);
    body:
            if (flag) {
                ((void (*)(u8 *, s32))ef_chr_get_base_matrix_002AAA08)(a, h);
                x = (s32)(a + 0x40);
                y = (s32)(a + 0x80);
                ef_chr_get_joint_matrix_002AA938((u8 *)x, h, k);
                mat_mul_002BDDB8(a, a, (u8 *)x);
                vec3_scale_002BE1C0((u8 *)y, 10.0f / f, (u8 *)q);
                mat_apply_vec_002BDFB8(x, a, y);
                p = o + 0x40;
                ((void (*)(u8 *, u8 *, f32))vec3_scale_002BE1C0)(p, (u8 *)x, 16.0f);
            } else {
                x = (s32)(a + 0x40);
                y = (s32)(a + 0x80);
                ef_chr_get_joint_matrix_002AA938((u8 *)x, h, k);
                vec3_scale_002BE1C0((u8 *)y, 10.0f / f, (u8 *)q);
                p = o + 0x40;
                mat_apply_vec_002BDFB8(x, a, y);
                vec3_scale_002BE1C0(p, 0.016f, (u8 *)x);
            }
            goto next_0;
        }
    case 2:
        if (flag) {
            chr_get_locator_position_0010B548(h, k, (s32)a);
            p = o + 0x40;
            vec3_scale_002BE1C0(p, 16.0f, a);
        } else {
            p = o + 0x40;
        }
    next_2:
        s += 4;
        break;
    case 3: {
            s32 n = chr_model_get_node_count_00111A58((void *)h);
            y = n - 1;
            if (y >= 4) {
                k = rand_int_rand0_002BBB58(n - 5) + 4;
            } else {
                k = y;
            }
            if (y < k) {
                k = y;
            }
            if (flag) {
                ((void (*)(u8 *, s32))ef_chr_get_base_matrix_002AAA08)(a, h);
                p = o + 0x40;
                ef_chr_get_joint_matrix_002AA938(a + 0x40, h, k);
                mat_apply_vec_002BDFB8((s32)a, a, (s32)(a + 0x70));
                vec3_scale_002BE1C0(p, 16.0f, a);
            } else {
                p = o + 0x40;
            }
            s += 2;
            break;
        }
    case 4:
        {
            f32 *w = (f32 *)(o + 0x30);
            q = w;
            v = w[k];
            k = (s32)v;
        }
        goto body;
    case 5: {
            s32 y_;

            y_ = (s32)(a + 0xC0);
            v = *(s16 *)(s + 4);
            *(f32 *)(a + 0xC0) = v;
            v = *(s16 *)(s + 6);
            *(f32 *)(a + 0xC4) = v;
            v = *(s16 *)(s + 8);
            *(f32 *)(a + 0xC8) = v;
            vec3_scale_002BE1C0((u8 *)y_, 10.0f / f, (u8 *)y_);
            if (flag) {
                ((void (*)(u8 *, s32))ef_chr_get_base_matrix_002AAA08)(a, h);
                x = (s32)(a + 0x40);
                ef_chr_get_joint_matrix_002AA938((u8 *)x, h, k);
                p = o + 0x40;
                mat_mul_002BDDB8(a, a, (u8 *)x);
                mat_apply_vec_002BDFB8(x, a, y_);
                vec3_scale_002BE1C0(p, 16.0f, (u8 *)x);
            } else {
                x = (s32)(a + 0x40);
                ef_chr_get_joint_matrix_002AA938((u8 *)x, h, k);
                p = o + 0x40;
                mat_apply_vec_002BDFB8(x, a, y_);
                vec3_scale_002BE1C0(p, 0.016f, (u8 *)x);
            }
            s += 0xA;
            break;
        }
    case 6: {
            t = chr_model_get_node_count_00111A58((void *)h) - 1;
            y = t;
            x = *(s16 *)(s + 4);
            if (x < t) {
                t = x;
            }
            x = *(s16 *)(s + 2);
            k = rand_int_rand0_002BBB58(t - x) + x;
            if (y < k) {
                k = y;
            }
            if (flag) {
                chr_get_node_world_position_00109FC8(h, k, 0, (f32 *)a);
                p = o + 0x40;
                vec3_scale_002BE1C0(p, 16.0f, a);
            } else {
                p = o + 0x40;
            }
            s += 6;
            break;
        }
    case 7: {
            s32 i;

            y = (s32)(s + *(s16 *)(s + 2));
            x = *(s16 *)y;
            i = (s16)rand_int_rand0_002BBB58(x);
            if (i >= x) {
                i = (s16)(x - 1);
            }
            k = *(u16 *)(i * 2 + y + 2);
            if (flag) {
                chr_get_node_world_position_00109FC8(h, k, 0, (f32 *)a);
                p = o + 0x40;
                vec3_scale_002BE1C0(p, 16.0f, a);
                goto next_0;
            } else {
                p = o + 0x40;
            }
    next_7:
            s += 4;
            break;
        }
    case 8: {
            s32 y_;
            s32 x_;
            s32 i;

            {
                o[0xB2] |= 4;
                __asm__("lw %0, %1\n\tqmtc2.ni %0, $vf31\n\t.word 0x4BFFF97C /* vftoi0.xyzw $vf31, $vf31 */\n\tqmfc2.ni %0, $vf31" : "=r"(t) : "m"(*(s32 *)(o + 0x48)));
                t &= 0xFFF;
                v = D_00405C20[t];
                t = (t + 0x400) & 0xFFF;
                *(f32 *)a = v * *(f32 *)(o + 0x40) * 0.0625f / 0.001f;
                v = D_00405C20[t];
                *(f32 *)(a + 8) = v * *(f32 *)(o + 0x40) * 0.0625f / 0.001f;
                *(f32 *)(a + 4) = *(f32 *)(o + 0x44) * 0.0625f / 0.001f; }
            i = (s16)(*(s16 *)(s + 4) * 4);
            x_ = (s32)(a + 0xC0);
            y_ = (s32)(a + 0x40);
            t = D_003842F0[i] * 4;
            *(f32 *)((u8 *)x_ + t) = *(f32 *)a;
            t = D_003842F0[i + 1] * 4;
            *(f32 *)((u8 *)x_ + t) = *(f32 *)(a + 4);
            t = D_003842F0[i + 2] * 4;
            *(f32 *)((u8 *)x_ + t) = *(f32 *)(a + 8);
            ((void (*)(u8 *, s32))ef_chr_get_base_matrix_002AAA08)(a, h);
            ef_chr_get_joint_matrix_002AA938((u8 *)y_, h, *(s16 *)(s + 2));
            mat_mul_002BDDB8(a, a, (u8 *)y_);
            vec3_scale_002BE1C0((u8 *)x_, 10.0f / f, (u8 *)x_);
            mat_apply_vec_002BDFB8((s32)(o + 0x90), a, x_);
            return s + 6;
        }
    case 9: {
            ef_debug_print_vp_code_002953A0(a, (s32)s);
            h = btl_chr_get_weapon_model_001C6338(o[0x18], 0);
            x = btl_chr_get_weapon_model_001C6338(o[0x18], 1);
            if (ef_get_chr_dress_index_622_00294EB8(o[0x18]) == 10) {
                if (h != 0 && x != 0 && (rand_int_rands_002BBB00(0x100) & 1)) {
                    h = x;
                }
            }
            if (h != 0) {
                v = *(f32 *)(o + *(s16 *)(s + 2));
                v *= 0.00390625f;
                ((void (*)(u8 *, s32))ef_chr_get_base_matrix_002AAA08)(a, h);
                ef_chr_get_joint_matrix_002AA938(a + 0x40, h, *(s16 *)(s + 4));
                ef_chr_get_joint_matrix_002AA938(a + 0x80, h, *(s16 *)(s + 6));
                mat_mul_002BDDB8(a + 0xC0, a, a + 0x70);
                mat_mul_002BDDB8(a + 0xD0, a, a + 0xB0);
                __asm__ volatile("lqc2 $vf24, 0xC0(%0)\n\tlqc2 $vf25, 0xD0(%0)\n\tmfc1 $2, %2\n\tqmtc2.ni $2, $vf26\n\tlui $3, 0x4180\n\tqmtc2.ni $3, $vf27\n\t.word 0x4BD8CFEC /* vsub.xyz $vf31, $vf25, $vf24 */\n\t.word 0x4BDAFFD8 /* vmulx.xyz $vf31, $vf31, $vf26x */\n\t.word 0x4BD8FFE8 /* vadd.xyz $vf31, $vf31, $vf24 */\n\t.word 0x4BDBFFD8 /* vmulx.xyz $vf31, $vf31, $vf27x */\n\tsqc2 $vf31, 0x40(%1)" : : "r"(a), "r"(o), "f"(v) : "$2", "$3", "memory");
            }
            s += 8;
            p = o + 0x40;
            break;
        }
    case 10:
        v = *(f32 *)(o + *(s16 *)(s + 2));
        p = o + 0x40;
        s += 4;
        ef_chr_get_joint_position_002AA9C0(a, h, (u16)(s32)v);
        vec3_scale_002BE1C0(p, 16.0f, a);
        break;
    default:
        ef_debug_print_vp_code_002953A0(a, (s32)s);
        p = o + 0x40;
        btl_chr_get_position_001C7CA8(o[0x18], (s32)a);
        vec3_scale_002BE1C0(p, 16.0f, a);
        *(f32 *)(o + 0x44) -= 256.0f;
        break;
    }
    vec3_scale_002BE1C0(o + 0x90, 0.0625f, p);
    return s;
}

u8 *op_malloc(s32, s32);
s32 oef_set_data_ptr_002BD218();
void fx_build_quad_verts_002B67E0();
s32 omd_draw_with_value_002C11B8();
s32 fx_init_draw_param_data_002B6710();
s32 omd_draw_model_002D93D0();

typedef struct { u8 pad[0x360]; s32 x360[1]; } S_002A9E38;

s16 *ef_op_chr_model_copy_commands_002A9E38(u8 *a0, s16 *pc) {
    u8 *m = *(u8 **)(a0 + 0x220);
    s32 w = ((S_002A9E38 *)a0)->x360[m[0x1E]];
    s32 h = D_00459A00[m[0x18]];
    u8 *a300 = a0 + 0x300;
    u16 flags = *(u16 *)(a0 + 0x21A);
    s32 s;
    s32 r;
    u8 *p80;
    u8 *pC0;
    u8 *p100;
    switch (*(s16 *)(a0 + 0x21A) & 0xF000) {
    case 0: {
        s32 n;
        s32 r;
        s32 obj;
        s32 v;
        u8 *e;
        ef_chr_set_model_byte14_002AB0A8(w, h, *(u8 **)(a0 + 0x3A8));
        n = pc[2];
        chr_set_texture_vram_base_00113818((u8 *)h, -1, 0x3C00);
        chr_set_clut_vram_base_00113840((u8 *)h, -1, 0x2EE0);
        r = ef_model_copy_size_skip_flagged_parts_002AAD68(h, n, 1);
        if (!r) return pc + 3;
        obj = ((s32 (*)(s32, s32))op_malloc)(*(s32 *)(a0 + 0x3A8), r);
        v = pc[1];
        ((s32 (*)(s32, s32, s32, s32))oef_set_data_ptr_002BD218)(w, 4, v, obj);
        if (*(u16 *)(a0 + 0x21A) & 0x800) ef_model_copy_make_00_002AB038(obj, h, n, *(s32 *)(a300 + 0x28));
        else ef_model_copy_make_10_002AB050(obj, h, n, *(s32 *)(a300 + 0x28));
        e = D_00453BB0 + ef_chr_find_entry_00298080(h, 0, 0) * 32;
        if (!(*(u16 *)(a0 + 0x21A) & 0x400)) {
            if ((u32)m <= 0x1AFFFFF) e[0x14] = v;
            else e[0x15] = v;
        }
        pc += 3;
        break;
    }
    case 0x1000:
        ef_chr_set_model_byte14_002AB0A8(w, h, *(u8 **)(a0 + 0x3A8));
        pc += 2;
        break;
    case 0x2000:
    case 0x3000: {
        u8 *p2C0;
        p80 = a0 + 0x80;
        pC0 = a0 + 0xC0;
        p100 = a0 + 0x100;
        __asm__ volatile ("lq $2, 0x30(%1)\n\tsq $2, 0x0(%0)" : : "r" (a0), "r" (m) : "$2", "memory");
        p2C0 = a0 + 0x2C0;
        *(f32 *)a0 = 0.0f;
        ((void (*)(u8 *, s32, u8 *, u8 *, s32, f32))ef_chr_get_scaled_position_002AAB00)(p80, m[0x18], a0, m + 0x90, *(s8 *)(a0 + 0x21E), *(f32 *)(m + 0x3C));
        s = ef_task_get_parent_matrix_002A7010(a0, m);
        mat_mul_002BDDB8(pC0, (void *)s, p80);
        mat_mul_002BDDB8(pC0, p2C0, pC0);
        r = ((s32 (*)(u8 *, u8 *, u8 *, u8 *, s32))fx_init_draw_param_model_002B65F0)(p100, a0, a300, m, pc[1]);
        if (*(u16 *)(a0 + 0x21A) & 0x1000) {
            *(s32 *)(a0 + 0x100) &= ~0x40;
            ((void (*)(u8 *, u8 *, u8 *, u8 *, s16 *))fx_build_quad_verts_002B67E0)(p100, a0, a300, m, pc + 1);
        } else {
            *(s32 *)(a0 + 0x100) |= 0x40;
            fx_copy_quad_points_002B69B8(p100, a0, a300, m, pc + 1);
        }
        *(s32 *)(a300 + 0x54) = ((s32 (*)(s32, u8 *, u8 *, s32, u8 *, s32))omd_draw_with_value_002C11B8)(r, p100, p80, s, p2C0, *(s16 *)(m + 0xC6));
        pc += 6;
        break;
    }
    case 0x4000:
        chr_set_texture_vram_base_00113818((u8 *)h, -1, -1);
        pc += 1;
        chr_set_clut_vram_base_00113840((u8 *)h, -1, -1);
        chr_tex_dispose_stone_00121768(h);
        break;
    case 0x7000:
        chr_set_texture_vram_base_00113818((u8 *)h, -1, -1);
        pc += 1;
        chr_set_clut_vram_base_00113840((u8 *)h, -1, -1);
        break;
    case 0x5000:
        chr_upload_textures_00113A08((u8 *)h, -1);
        pc += 1;
        chr_upload_cluts_00113AD8((u8 *)h, -1);
        break;
    case 0x6000: {
        u8 *p2C0;
        u8 *q;
        p80 = a0 + 0x80;
        pC0 = a0 + 0xC0;
        p100 = a0 + 0x100;
        __asm__ volatile ("lq $2, 0x30(%1)\n\tsq $2, 0x0(%0)" : : "r" (a0), "r" (m) : "$2", "memory");
        if (!(flags & 0x200)) *(f32 *)a0 = 0.0f;
        else *(f32 *)a0 = *(f32 *)(m + 0xCC);
        p2C0 = a0 + 0x2C0;
        ((void (*)(u8 *, s32, u8 *, u8 *, f32, s32))ef_chr_get_scaled_position_002AAB00)(p80, m[0x18], a0, m + 0x90, *(f32 *)(m + 0x3C), *(s8 *)(a0 + 0x21E));
        s = ef_task_get_parent_matrix_002A7010(a0, m);
        mat_mul_002BDDB8(pC0, (void *)s, p80);
        mat_mul_002BDDB8(pC0, p2C0, pC0);
        if (!(*(u16 *)(a0 + 0x21A) & 0x200)) r = ((s32 (*)(u8 *, u8 *, u8 *, u8 *, s32))fx_init_draw_param_model_002B65F0)(p100, a0, a300, m, pc[1]);
        else r = ((s32 (*)(u8 *, u8 *, u8 *, u8 *, s32))fx_init_draw_param_data_002B6710)(p100, a0, a300, m, pc[1]);
        *(s32 *)p100 |= 0x40;
        ((s32 (*)(u8 *, u8 *, u8 *, u8 *, s16 *))fx_copy_quad_points_002B69B8)(p100, a0, a300, m, pc + 1);
        q = (u8 *)r + (((s32)*(f32 *)(m + pc[6]) << 4) + 0x10);
        *(u8 **)(p100 + 0x20) = pC0;
        *(u8 **)(p100 + 0x2C) = p80;
        pc += 7;
        mat_mul_002BDDB8(p80, p80, *(void **)(q + 4));
        mat_mul_002BDDB8(pC0, (void *)s, p80);
        mat_mul_002BDDB8(pC0, p2C0, pC0);
        ((void (*)(s32, u8 *, s32))omd_draw_model_002D93D0)(*(s32 *)q, p100, *(s32 *)r);
        break;
    }
    }
    return pc;
}

extern u8 D_0058861A;

u8 *ef_op_screen_effect_commands_002AA360(u8 *a, u8 *b) {
    u128 buf[64];
    u8 *w = *(u8 **)(a + 0x220);
    switch (*(s16 *)(a + 0x21A) & 0xF000) {
    case 0:
        chr_set_byte_1A2_00112C10((void *)D_00459A00[w[0x18]], *(s16 *)(b + 2));
        b += 4;
        break;
    case 0x1000:
        copy_1024_bytes_src_dst_002943F0((u128 *)a, buf);
        chr_draw_pass_wrapper_001054F0(*(s16 *)(b + 2));
        if (D_0058861A) {
            if ((u32)(btl_get_scene_id_001BEAF8() - 0x30800E2) < 4) op_vram_reload_002E0C48(8);
        }
        copy_1024_bytes_dst_src_00294420((u128 *)a, buf);
        b += 4;
        break;
    case 0x2000:
        chr_set_flag_1A8_bit43_00118910((u8 *)D_00459A00[w[0x18]], 1);
        b += 2;
        break;
    case 0x3000:
        chr_set_flag_1A8_bit43_00118910((u8 *)D_00459A00[w[0x18]], 0);
        b += 2;
        break;
    }
    return b;
}

u8 *ef_op_chr_bone_matrix_commands_002AA4B8(u8 *a, u8 *b) {
    u8 *p = *(u8 **)(a + 0x220);
    s32 t = D_00459A00[p[0x18]];
    s32 n;

    switch (*(s16 *)(a + 0x21A) & 0xF000) {
    case 0:
        ((s32 (*)(u8 *, u8 *))ef_debug_print_vp_code_002953A0)(a, b);
        n = *(s16 *)(b + 2);
        break;
    case 0x1000:
        ((s32 (*)(u8 *, u8 *))ef_debug_print_vp_code_002953A0)(a, b);
        n = *(f32 *)(b[2] + p);
        break;
    default:
        return b;
    }
    ((void (*)(u8 *, s32))ef_chr_get_base_matrix_002AAA08)(a, t);
    ef_chr_get_joint_matrix_002AA938(a + 0x40, t, n);
    mat_mul_002BDDB8(a, a, a + 0x40);
    mat_scale_uniform_002BDF08(a + 0x80, 999.999939f);
    vec3_scale_002BE1C0(a + 0xC0, 999.999939f, p + 0x90);
    mat_rot_trans_zyx_002BDA28(a + 0x80, a + 0x80, p + 0x30, a + 0xC0);
    mat_mul_002BDDB8(a, a, a + 0x80);
    {
        u8 *q = a;
        __asm__ volatile(
            "addiu $3, $0, 0x3\n\t"
            ".set noreorder\n\t"
            "1:\n\t"
            "lqc2 $vf31, 0x0(%0)\n\t"
            ".word 0x4BDFFFAA\n\t" /* vmul.xyz $vf30, $vf31, $vf31 */
            ".word 0x4B1EF781\n\t" /* vaddy.x $vf30, $vf30, $vf30y */
            ".word 0x4B1EF782\n\t" /* vaddz.x $vf30, $vf30, $vf30z */
            ".word 0x4A1E03BD\n\t" /* vsqrt Q, $vf30x */
            "vwaitq\n\t"
            ".word 0x4B0007A0\n\t" /* vaddq.x $vf30, $vf0, Q */
            ".word 0x4A7E03BC\n\t" /* vdiv Q, $vf0w, $vf30x */
            "vwaitq\n\t"
            ".word 0x4BC0FF5C\n\t" /* vmulq.xyz $vf29, $vf31, Q */
            "sqc2 $vf29, 0x0(%0)\n\t"
            "addi $3, $3, -0x1\n\t"
            "bnez $3, 1b\n\t"
            "addiu %0, %0, 0x10\n\t"
            "nop\n\t"
            ".set reorder"
            : "+r"(q) : : "$3", "memory");
    }
    b += 4;
    mat_mul_002BDDB8(p + 0xC0, a + 0x280, a);
    return b;
}

void ef_model_copy_make_10_002AB050(s32, s32, s32, s32);
void ef_model_copy_cue_remove_002AB360(s32);
void ef_chr_get_joint_position_002AA9C0(u8 *, s32, s32);
void ef_chr_get_scaled_position_002AAB00(u8 *, s32, f32, u8 *, u8 *, s32);
void opus_mdc_break_make(s32, s32, s16 *, u8 *, u8 *, f32);
void ef_model_break_update_draw_002ABA20(s32, u8 *, u8 *, u8 *, s32);

s16 *ef_op_chr_break_commands_002AA660(u8 *a0, s16 *pc) {
    u8 *m = *(u8 **)(a0 + 0x220);
    s32 h = D_00459A00[m[0x18]];
    u8 *a300 = a0 + 0x300;
    s16 *q;
    s32 n;
    s32 i;
    s8 bit;
    switch (*(s16 *)(a0 + 0x21A) & 0xF000) {
    case 0: {
        u8 *p;
        ef_debug_print_vp_code_002953A0(a0, (s32)pc);
        bit = 1;
        for (i = 0; i < 3; i++) {
            if (!(*(s8 *)(a300 + 0x3B) & bit)) goto found;
            bit <<= 1;
        }
        bit = 1;
        *(s8 *)(a0 + 0x210) = bit;
        return pc;
    found:
        n = (i << 20) + 0x1B00000;
        *(s8 *)(a300 + 0x3B) |= bit;
        chr_set_texture_vram_base_00113818((u8 *)h, -1, 0x3C00);
        p = a0 + 0x40;
        chr_set_clut_vram_base_00113840((u8 *)h, -1, 0x2EE0);
        ef_model_copy_make_10_002AB050(0x1E00000, h, 0, *(s32 *)(a300 + 0x28));
        ef_model_copy_cue_remove_002AB360(h);
        q = (s16 *)((u8 *)pc + pc[1]);
        *(s32 *)(m + 0xA8) = n;
        ((void (*)(u8 *, s32, u8 *, f32, u8 *, s32))ef_chr_get_scaled_position_002AAB00)(a0, m[0x18], m + 0x30, *(f32 *)(m + 0x3C), m + 0x90, *(s8 *)(a0 + 0x21E));
        pc += 2;
        ef_chr_get_joint_position_002AA9C0(p, h, 0x8010);
        opus_mdc_break_make(0x1E00000, n, q, a0, p, btl_chr_get_ground_height_001C68C0(m[0x18]));
        break;
    }
    case 0x1000: {
        n = *(s32 *)(m + 0xA8);
        chr_upload_textures_00113A08((u8 *)h, -1);
        pc += 1;
        chr_upload_cluts_00113AD8((u8 *)h, -1);
        ef_model_break_update_draw_002ABA20(n, m, a0 + 0x280, a0 + 0x2C0, *(s16 *)(a0 + 0x212));
        btl_set_flag_36c44a_001D6538(1);
        m[0xB2] |= 1;
        break;
    }
    case 0x2000: {
        ef_debug_print_vp_code_002953A0(a0, (s32)pc);
        chr_set_texture_vram_base_00113818((u8 *)h, -1, -1);
        chr_set_clut_vram_base_00113840((u8 *)h, -1, -1);
        i = *(s32 *)(m + 0xA8);
        i = (i - 0x1B00000) / 0x100000;
        bit = 1;
        for (; i > 0; i--) bit <<= 1;
        q = pc + 1;
        bit = ~(u8)bit;
        *(s8 *)(a300 + 0x3B) &= bit;
        m[0xB2] &= 0xFE;
        if (*(s8 *)(a300 + 0x3B) == 0) btl_set_flag_36c44a_001D6538(0);
        pc = q;
        break;
    }
    }
    return pc;
}

void ef_chr_get_joint_matrix_002AA938(u8 *a, s32 b, s32 c) {
    u8 *d = a;
    u8 m[0x10];
    if (c & 0x8000) {
        chr_get_node_local_matrix_00109EC8((u8 *)b, chr_get_locator_node_0010B5F0(b, c & 0xFF, (s32)m), (s32)d);
        mat_apply_vec_002BDFB8((s32)(d + 0x30), d, (s32)m);
    } else {
        chr_get_node_local_matrix_00109EC8((u8 *)b, c, (s32)a);
        __asm__ volatile ("sq $0, 0x40(%0)" : : "r" (d) : "memory");
    }
}

void ef_chr_get_joint_position_002AA9C0(u8 *a, s32 b, s32 c) {
    u8 unused[16];
    if (c & 0x8000) ((s32 (*)(s32, s32, s32))chr_get_locator_position_0010B548)(b, c & 0x7FFF, (s32)a);
    else ((s32 (*)(s32, s32, s32, u8 *))chr_get_node_world_position_00109FC8)(b, c, 0, a);
}
__asm__(".balign 8");

void ef_chr_get_base_matrix_002AAA08(s32 a0, s32 a1, s32 a2) {
    s32 v = chr_get_root_matrix_override_00119A70(a1);
    if (v) mat_copy_002BDF68(a0, v);
    else chr_get_matrix_200_00109F18((u8 *)a1, a0);
}

void ef_chr_detach_hide_002AAA68(s32 a) {
    if (a) { ((void (*)(void))chr_set_root_matrix_override_001198F0)();
    chr_set_flag_1A8_bit43_00118910(a, 0);
    };
}

void ef_chr_attach_show_002AAAB0(s32 a) {
    if (a) { ((void (*)(s32, s32))chr_set_root_matrix_override_001198F0)(a, 0);
    if (!btl_has_chr_memory_001BEAD8()) chr_set_flag_1A8_bit43_00118910(a, 1);
    };
}

void mat_rotate_zyx_002BD9A0(u8 *, u8 *, u8 *);

void ef_chr_get_scaled_position_002AAB00(u8 *a0, s32 a1, f32 a5, u8 *a2, u8 *a3, s32 a4) {
    f32 v[4];
    u8 *s = (u8 *)D_00459A00[a1];

    if (a4 != 0 && a1 < 0x20) {
        btl_chr_get_scale_001C80E0(a1, v);
    } else {
        v[0] = chr_get_scale_x_00119308(s);
        v[1] = ((f32 (*)(u8 *))chr_get_scale_y_001193B8)(s);
        v[2] = chr_get_scale_z_00119468(s);
    }
    vec3_scale_002BE1C0((u8 *)v, chr_get_body_scale_0011AAD8(s) * a5 * 0.001f * 0.00390625f, (u8 *)v);
    mat_scale_vec_002BDF30(a0, (u8 *)v);
    if (a2 != 0) {
        if (a3 != 0) {
            mat_rot_trans_zyx_002BDA28(a0, a0, a2, a3);
            return;
        }
        mat_rotate_zyx_002BD9A0(a0, a0, a2);
    }
    if (a3 != 0) mat_translate_002BD9F8(a0, a0, a3);
}

s32 ef_model_copy_calc_size_002AAC30(s32 a, s32 mode, s32 flag, s32 chk, s32 unused) {
    s32 n;
    s32 i;
    s32 total;

    if (chk == 0 || ((s32 (*)(s32, s32, s32, s32))return_zero_002B1B58)(a, mode, flag, chk) == 0) {
        total = 0;
        n = chr_model_get_field_6_if_new_version_00111A30(a);
        if (n == 0) {
            return 0;
        }
        for (i = 0; i < n; i++) {
            u32 size;
            u32 extra;

            if (chr_model_get_hide_0011B490(a, i) != 0 && flag != 0) {
                continue;
            }
            size = (chr_draw_part_packet_no_anim_00111960((u8 *)a, i) + 0xF) & 0xFFFFFF0;
            extra = 0;
            if (mode == 2) {
                extra = (size / 0x1C) * 3 << 2;
                extra = (extra + 0xF) & 0xFFFFFF0;
            }
            total = total + size + extra;
        }
        {
            s32 h = total + 0x10;
            return h + n * 16;
        }
    }
    return ((s32 (*)(s32, s32))return_zero_002B1B60)(mode, flag);
}

s32 ef_model_copy_size_skip_flagged_parts_002AAD68(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = ef_model_copy_calc_size_002AAC30(arg0, arg1, arg2, 1, 0);
    return r;
}

s32 ef_model_copy_size_skip_flagged_parts_unused_002AAD88(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = ef_model_copy_calc_size_002AAC30(arg0, arg1, arg2, 1, 1);
    return r;
}

void ef_model_copy_make_002AADA8(s32 a0, s32 src, s32 mode, s32 flag, s32 chk, s32 t, s32 u) {
    u8 *dst = (u8 *)a0;
    s32 cnt;
    s32 sa, sb, sc, sd;
    s32 n, i, h0, h1, sz;
    u8 *e;
    u8 *p;
    u8 *q;
    sd = 0;
    sc = 0;
    sb = 0;
    sa = 0;
    if (!chk || !((s32 (*)(s32))return_zero_002B1B58)(src)) { e = dst + 0x10;
    n = chr_model_get_field_6_if_new_version_00111A30(src);
    cnt = 0;
    i = 0;
    *(s32 *)dst = src;
    dst[7] = 2;
    p = dst + (n * 16 + 0x10);
    dst[6] = mode;
    if (n > 0) do { if (chr_model_get_hide_0011B490(src, i) != 0) { if (flag) continue;
    } else { *(u16 *)(e + 8) |= 1;
    } *(u8 **)e = p;
    *(s32 *)(e + 4) = chr_get_part_data_00111780(src, i, 0);
    *(s16 *)(e + 0xA) = i;
    *(s16 *)(e + 0xC) = sa;
    *(s16 *)(e + 0xE) = sb;
    h0 = *(s16 *)(p + 0x12);
    h1 = *(s16 *)(p + 0x14);
    sc += h0;
    sd += h1;
    if (t) { sa += h0;
    sb += h1;
    } sz = chr_draw_part_packet_no_anim_00111960((u8 *)src, i);
    chr_draw_part_packet_001119B0(src, i, p);
    *(s32 *)(p + 0x1C) = 0;
    *(s32 *)p = 0x400;
    q = p + ((sz + 15) & 0xFFFFFF0);
    if (mode == 2 && !t) q = md_build_index_lists_002C05A0(p, q, 0, u, 1);
    p = q;
    e += 0x10;
    cnt++;
    } while (++i < n);
    *(s16 *)(dst + 4) = cnt;
    *(s16 *)(dst + 8) = sc;
    *(s16 *)(dst + 0xA) = sd;
    if (mode == 2 && t) md_merge_models_002C0898(dst, q, 1, u);
    else *(s32 *)(dst + 0xC) = 0;
    ef_model_copy_cue_add_002AB1A0(src, dst);
    } else { stub_002B1B68(dst, mode, u);
    };
}

void ef_model_copy_make_00_002AB038(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    ef_model_copy_make_002AADA8(arg0, arg1, arg2, 0, 1, 0, arg3);
}

void ef_model_copy_make_10_002AB050(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    ef_model_copy_make_002AADA8(arg0, arg1, arg2, 1, 1, 0, arg3);
}

void ef_model_copy_make_01_002AB068(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    ef_model_copy_make_002AADA8(arg0, arg1, arg2, 0, 1, 1, arg3);
}

void ef_model_copy_make_11_002AB080(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    ef_model_copy_make_002AADA8(arg0, arg1, arg2, 1, 1, 1, arg3);
}

s32 ef_get_table_entry_offset_002AB098(void *arg0, s32 arg1) {
    struct { s32 x[4];
    } *p = arg0;
    p += arg1;
    return p[1].x[0];
}

typedef struct { u8 pad0[0x14]; u8 b14; u8 b15; u8 pad16[0xA]; } E_002AB0A8;

void op_free(s32, s32);
s32 oef_set_data_ptr_002BD218();

void ef_chr_set_model_byte14_002AB0A8(s32 tbl, s32 id, u8 *dst) {
    s32 k;
    s32 old;
    E_002AB0A8 *e;
    s32 *r;
    s32 dead;
    s32 *dp;

    if (id != 0) {
        dp = &dead; /* dead: address-taken local keeps the last call a jal, not a tail jump */
        k = ef_chr_find_entry_00298080(id, 0, 0);
        if (k >= 0) {
            e = &((E_002AB0A8 *)D_00453BB0)[k];
            if ((s32)dst < 0x1B00000) {
                old = e->b14;
                e->b14 = 0xFF;
            } else {
                old = e->b15;
                e->b15 = 0xFF;
            }
            chr_set_texture_vram_base_00113818((u8 *)id, -1, -1);
            chr_set_clut_vram_base_00113840((u8 *)id, -1, -1);
            if (old != 0xFF) {
                r = oef_get_data_002BCFF8(tbl, 4, old);
                if (r != 0) {
                    op_free((s32)dst, (s32)r);
                    oef_set_data_ptr_002BD218(tbl, 4, old, 0);
                }
            }
        }
    }
}

void ef_model_copy_cue_add_002AB1A0(s32 a0, u8 *a1) {
    s32 *p;
    s32 i;
    if ((s32)a1 > 0x1EFFFFF) return;
    p = (s32 *)D_00577BF0;
    for (i = 0;
    i < 16;
    i++, p += 4) if (p[0] == a0) goto found;
    p = (s32 *)D_00577BF0;
    for (i = 0;
    i < 16;
    i++, p += 4) if (p[0] == 0) goto found;
    scePrintf(D_00488240);
    exit(1);
    found: p[0] = a0;
    p[1] = (s32)a1;
}

extern u8 D_0058861A;

typedef struct {
    s32 data;
    s32 unk4;
    u16 unk8;
    u16 idx;
    u16 unkC;
    u16 unkE;
} Sub002AB228;

typedef struct {
    s32 unk0;
    u16 count;
    u8 pad6[0xA];
    Sub002AB228 sub[1];
} Hdr002AB228;

typedef struct {
    u8 *model;
    Hdr002AB228 *hdr;
    s32 pad[2];
} Ent002AB228;

void ef_model_copy_cue_update_002AB228(void) {
    s32 i, j;
    Ent002AB228 *e;
    u8 *model;
    Hdr002AB228 *hdr;
    Sub002AB228 *s;
    s32 data;
    if (D_0058861A) {
        e = (Ent002AB228 *)D_00577BF0;
        for (i = 0; i < 16; e++, i++) {
            model = e->model;
            if (model != 0) {
                hdr = e->hdr;
                for (j = 0, s = hdr->sub; j < hdr->count; j++, s++) {
                    data = s->data;
                    *(s32 *)(data + 8) = chr_model_get_vtex_ptr_0011B6F8(model, s->idx) - data;
                    *(s32 *)(data + 0xC) = chr_model_get_norm_ptr_0011B5A8(model, s->idx) - data;
                    s->unk4 = chr_get_part_data_00111780((s32)model, s->idx, 0);
                }
            }
        }
    }
}

void ef_model_copy_cue_clear_002AB330(void) {
    s32 *p = (s32 *)D_00577BF0;
    s32 i;
    for (i = 0xF;
    i >= 0;
    i--) { if (*p != 0) *p = 0;
    p += 4;
    };
}

void ef_model_copy_cue_remove_002AB360(s32 x) {
    s32 i;
    s32 *p = (s32 *)D_00577BF0;
    for (i = 0;
    i < 16;
    i++) { if (*p == x) { *p = 0;
    return;
    } p += 4;
    };
}

extern u8 D_00488260[];
extern u8 D_00488290[];
extern u8 D_004882C8[];
extern u8 D_00488300[];

s32 motion_set(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 ret;
    u8 *p = (u8 *)D_00459A00[a0];

    if (btl_has_chr_memory_001BEAD8()) {
        if (a2 != 0) return;
        if (a0 < 0x20) {
            scePrintf(D_00488260, a0, a1);
            ret = btl_start_chr_damage_and_get_001D6C90(a0, a3, a1);
        } else {
            if (p == 0) goto err;
            scePrintf(D_00488290, p, a1);
            chr_stop_motion_sequence_00117AB8(p);
            chr_motion_set_by_group_00107718(p, 1, a1);
            ret = chr_seq_get_total_length_00107FC8(p);
        }
    } else {
        if (a2 == 0) return;
        if (p != 0) {
            scePrintf(D_004882C8, p, a1);
            chr_stop_motion_sequence_00117AB8(p);
            chr_motion_set_00108528(p, a1);
            ret = chr_seq_get_total_length_00107FC8(p);
        } else {
err:
            scePrintf(D_00488300);
        }
    }
    return ret;
}

s32 ef_motion_is_done_002AB4D8(s32 a, s32 b) {
    if (b && a < 0x20) return btl_check_chr_motion_done_001D6DE0(a, b) == 0;
    return chr_get_byte_762_0011EEB8((void *)D_00459A00[a]);
}

/* match */
extern u8 D_00488320[];

typedef struct {
    u8 *data;
    u8 *arg;
    s32 pad[2];
} Grp2AB528;

typedef struct {
    s32 unk0;
    u16 count;
    u8 pad6[0xA];
    Grp2AB528 grp[1];
} Hdr2AB528;

typedef struct {
    s32 unk0;
    s32 count;
    Hdr2AB528 *hdr;
    s16 *col;
    u128 pos;
    f32 scale;
} Out2AB528;

void opus_mdc_break_make(s32 a0, s32 a1, s16 *col, u8 *a3, u8 *a4, f32 scale) {
    Hdr2AB528 *hdr = (Hdr2AB528 *)a0;
    Out2AB528 *out = (Out2AB528 *)a1;
    u128 *pos = (u128 *)a4;
    u8 mtx[0x40];
    f32 fa;
    f32 fb;
    Grp2AB528 *g;
    s32 i;
    s32 base;
    s32 base2;
    u8 *el;

    out->scale = scale;
    out->count = 0;
    out->col = col;
    out->pos = *pos;
    out->hdr = hdr;
    __asm__ volatile("lqc2 $vf12, 0x0(%0)" : : "r"(pos));
    base = 0;
    base2 = 0;
    el = (u8 *)out + 0x30;
    for (i = 0, g = hdr->grp; i < hdr->count; i++, g++) {
        u8 *data;
        u8 *verts;
        u8 *s;
        ((void (*)(u8 *, u8 *, u8 *))mat_mul_002BDDB8)(mtx, a3, g->arg);
        __asm__ volatile(
            "lqc2 $vf16, 0x0(%0)\n\t"
            "lqc2 $vf17, 0x10(%0)\n\t"
            "lqc2 $vf18, 0x20(%0)\n\t"
            "lqc2 $vf19, 0x30(%0)" : : "r"(mtx));
        s = g->data + 0x20;
        verts = (u8 *)(*(s32 *)(g->data + 8) + (s32)g->data);
        while (*(s8 *)(s + 1) != -1) {
            s32 n;
            u8 *ent;
            s32 j;
            if (*(s8 *)(s + 1) != 0x10) {
                scePrintf(D_00488320);
                exit(1);
            }
            n = *(s16 *)(s + 2);
            ent = s + 0x20;
            if (out->count + n >= 0x1000) {
                ent += n * 0x1C;
            } else {
                out->count += n;
                for (j = 0; j < *(s16 *)(s + 2); j++, ent += 0x1C, el += 0xC0) {
                    f32 cx, cy, cz, ax, ay, az, bx, by, bz, qx, qy, qz;
                    __asm__ volatile(
                        "lw $2,0x8(%0)\n\t" /* no space: fix_cc_asm then pads nothing before the loop */
                        "lw $3, 0xC(%0)\n\t"
                        "lw $4, 0x10(%0)\n\t"
                        "pextlh $2, $0, $2\n\t"
                        "pextlh $3, $0, $3\n\t"
                        "pextlh $4, $0, $4\n\t"
                        "qmtc2.ni $2, $vf28\n\t"
                        "qmtc2.ni $3, $vf29\n\t"
                        "qmtc2.ni $4, $vf30\n\t"
                        ".word 0x4BFCE13E\n\t" /* vitof12.xyzw $vf28, $vf28 */
                        ".word 0x4BFDE93E\n\t" /* vitof12.xyzw $vf29, $vf29 */
                        ".word 0x4BFEF13E\n\t" /* vitof12.xyzw $vf30, $vf30 */
                        "sqc2 $vf28, 0x30(%1)\n\t"
                        "sqc2 $vf29, 0x40(%1)\n\t"
                        "sqc2 $vf30, 0x50(%1)"
                        : : "r"(ent), "r"(el) : "$2", "$3", "$4", "memory");
                    {
                        s32 i0 = *(s16 *)(ent + 0);
                        s32 i1 = *(s16 *)(ent + 2);
                        s32 i2 = *(s16 *)(ent + 4);
                        f32 *p;
                        p = (f32 *)(verts + i0 * 16);
                        ax = p[0];
                        ay = p[1];
                        az = p[2];
                        p = (f32 *)(verts + i1 * 16);
                        bx = p[0];
                        by = p[1];
                        bz = p[2];
                        p = (f32 *)(verts + i2 * 16);
                        cz = az + bz;
                        qx = p[0];
                        cy = ay + by;
                        qy = p[1];
                        qz = p[2];
                        cy += qy;
                        cx = ax + bx;
                        cz += qz;
                        cz /= 3.0f;
                        cx += qx;
                        cy /= 3.0f;
                        ((f32 *)(el + 0x20))[1] = qy - cy;
                        cx /= 3.0f;
                        ((f32 *)el)[0] = ax - cx;
                        ((f32 *)el)[1] = ay - cy;
                        ((f32 *)el)[2] = az - cz;
                        ((f32 *)(el + 0x10))[0] = bx - cx;
                        ((f32 *)(el + 0x60))[2] = cz;
                        ((f32 *)(el + 0x10))[1] = by - cy;
                        ((f32 *)(el + 0x10))[2] = bz - cz;
                        ((f32 *)(el + 0x20))[2] = qz - cz;
                        ((f32 *)(el + 0x60))[0] = cx;
                        ((f32 *)(el + 0x60))[1] = cy;
                        ((f32 *)(el + 0x20))[0] = qx - cx;
                    }
                    __asm__ volatile(
                        "lqc2 $vf24, 0x60(%0)\n\t"
                        "lqc2 $vf25, 0x0(%0)\n\t"
                        "lqc2 $vf26, 0x10(%0)\n\t"
                        "lqc2 $vf27, 0x20(%0)\n\t"
                        ".word 0x4BF881BC\n\t" /* vmulax.xyzw ACC, $vf16, $vf24x */
                        ".word 0x4BF888BD\n\t" /* vmadday.xyzw ACC, $vf17, $vf24y */
                        ".word 0x4BF890BE\n\t" /* vmaddaz.xyzw ACC, $vf18, $vf24z */
                        ".word 0x4BE09F0B\n\t" /* vmaddw.xyzw $vf28, $vf19, $vf0w */
                        ".word 0x4BF981BC\n\t" /* vmulax.xyzw ACC, $vf16, $vf25x */
                        ".word 0x4BF988BD\n\t" /* vmadday.xyzw ACC, $vf17, $vf25y */
                        ".word 0x4BF990BE\n\t" /* vmaddaz.xyzw ACC, $vf18, $vf25z */
                        ".word 0x4BF9074B\n\t" /* vmaddw.xyzw $vf29, $vf0, $vf25w */
                        ".word 0x4BFA81BC\n\t" /* vmulax.xyzw ACC, $vf16, $vf26x */
                        ".word 0x4BFA88BD\n\t" /* vmadday.xyzw ACC, $vf17, $vf26y */
                        ".word 0x4BFA90BE\n\t" /* vmaddaz.xyzw ACC, $vf18, $vf26z */
                        ".word 0x4BFA078B\n\t" /* vmaddw.xyzw $vf30, $vf0, $vf26w */
                        ".word 0x4BFB81BC\n\t" /* vmulax.xyzw ACC, $vf16, $vf27x */
                        ".word 0x4BFB88BD\n\t" /* vmadday.xyzw ACC, $vf17, $vf27y */
                        ".word 0x4BFB90BE\n\t" /* vmaddaz.xyzw ACC, $vf18, $vf27z */
                        ".word 0x4BFB07CB\n\t" /* vmaddw.xyzw $vf31, $vf0, $vf27w */
                        "sqc2 $vf28, 0x60(%0)\n\t"
                        "sqc2 $vf29, 0x0(%0)\n\t"
                        "sqc2 $vf30, 0x10(%0)\n\t"
                        "sqc2 $vf31, 0x20(%0)\n\t"
                        "qmfc2.ni $2, $vf28\n\t"
                        "dsrl32 $2, $2, 0\n\t"
                        "sq $0, 0xB0(%0)\n\t"
                        "sw $2, 0xB0(%0)\n\t"
                        ".word 0x4BCCE7AC\n\t" /* vsub.xyz $vf30, $vf28, $vf12 */
                        ".word 0x4BDEF7EA\n\t" /* vmul.xyz $vf31, $vf30, $vf30 */
                        ".word 0x4B1FFFC1\n\t" /* vaddy.x $vf31, $vf31, $vf31y */
                        ".word 0x4B1FFFC2\n\t" /* vaddz.x $vf31, $vf31, $vf31z */
                        ".word 0x4A1F03BD\n\t" /* vsqrt Q, $vf31x */
                        "vwaitq\n\t"
                        ".word 0x4A2007DC\n\t" /* vmulq.w $vf31, $vf0, Q */
                        ".word 0x4BFF03BC\n\t" /* vdiv Q, $vf0w, $vf31w */
                        "vwaitq\n\t"
                        ".word 0x4BC0F7DC\n\t" /* vmulq.xyz $vf31, $vf30, Q */
                        "sqc2 $vf31, 0x70(%0)\n\t"
                        "sq $0, 0x90(%0)"
                        : : "r"(el) : "$2", "memory");
                    fb = col[3];
                    fa = col[2];
                    *(f32 *)(el + 0x80) = (fa + rand_float_signed_002BBBA0(fb)) * (1.0f / 4096.0f);
                    fb = col[5];
                    fa = col[4];
                    *(f32 *)(el + 0x84) = (fa + rand_float_signed_002BBBA0(fb)) * (1.0f / 4096.0f);
                    fb = col[7];
                    fa = col[6];
                    *(f32 *)(el + 0xB8) = (fa + rand_float_signed_002BBBA0(fb)) * (1.0f / 4096.0f);
                    fb = col[9];
                    fa = col[8];
                    *(f32 *)(el + 0xBC) = (fa + rand_float_signed_002BBBA0(fb)) * (1.0f / 4096.0f);
                    *(f32 *)(el + 0xA0) = rand_float_signed_002BBBA0((f32)col[11]);
                    *(f32 *)(el + 0xA4) = rand_float_signed_002BBBA0((f32)col[12]);
                    *(f32 *)(el + 0xA8) = rand_float_signed_002BBBA0((f32)col[13]);
                    *(u16 *)(el + 0x48) = ((s32 (*)(s32))rand_int_rand0_002BBB58)(col[15]) + *(u16 *)&col[14] + 0x10;
                    *(u16 *)(el + 0x4A) = 0;
                    *(s32 *)(el + 0x38) = *(s32 *)(s + 8);
                    *(u16 *)(el + 0x4C) = *(u16 *)(ent + 0) + base;
                    *(s32 *)(el + 0x3C) = *(s32 *)(s + 0xC);
                    *(u16 *)(el + 0x4E) = *(u16 *)(ent + 2) + base;
                    *(s32 *)(el + 0x58) = *(s32 *)(s + 4);
                    *(u16 *)(el + 0x5C) = *(u16 *)(ent + 4) + base;
                    *(u16 *)(el + 0x9C) = *(u16 *)(ent + 0x14) + base2;
                    *(u16 *)(el + 0x9E) = *(u16 *)(ent + 0x16) + base2;
                    *(u16 *)(el + 0xAC) = *(u16 *)(ent + 0x18) + base2;
                }
            }
            s = ent;
        }
        data = g->data;
        base += *(s16 *)(data + 0x12);
        base2 += *(s16 *)(data + 0x14);
    }
}

extern s32 D_00577270[];
extern u8 D_004055A0[];
typedef struct {
    u128 v[8];
} Gif2ABA20;

typedef struct {
    u8 pad00[0x48];
    u16 life;
    u8 pad4A[0x11];
    u8 alpha;
    u8 pad5C[0x20];
    f32 y7C;
    f32 v80;
    f32 a84;
    u8 pad88[0x2C];
    f32 yB4;
    f32 vB8;
    f32 aBC;
} Part2ABA20;

/* The sprite set-up and the per-item block are hand-written VU0/MMI code in the original. */
void ef_model_break_update_draw_002ABA20(s32 n, u8 *m, u8 *b, u8 *c, s32 flag) {
    u8 *p;
    u8 *q;
    u8 *e;
    u8 *q80;
    Gif2ABA20 *g;
    s32 i;
    s32 alive;
    register s32 lo asm("$4"); /* pinned: the original loads a dead 0 and the 0x80 limit into $4/$5 */
    register s32 hi asm("$5"); /* before the loop; lo and the empty asm exist only to reproduce that */

    p = (u8 *)op_spr_alloc(0x1800);
    q = p + 0x1400;
    if (flag == 0) {
        alive = 0;
        e = (u8 *)n + 0x30;
        i = 0;
        if (i < *(s32 *)(n + 4)) {
            lo = 0;
            hi = 0x80;
            __asm__("" : : "r"(lo));
            for (; i < *(s32 *)(n + 4); i++, e += 0xC0) {
            Part2ABA20 *t = (Part2ABA20 *)e;
            s32 v;
            t->v80 += t->a84;
            t->vB8 += t->aBC;
            t->y7C += t->v80;
            t->yB4 += t->vB8;
            __asm__ volatile("lqc2 $vf24, 0x90(%0)\n\tlqc2 $vf25, 0xA0(%0)\n\t.word 0x4BD9C7E8 /* vadd.xyz $vf31, $vf24, $vf25 */\n\tsqc2 $vf31, 0x90(%0)" : : "r"(e) : "memory");
            v = t->life - 1;
            if (v <= 0) {
                v = 0;
            } else {
                alive++;
            }
            t->life = v;
            v <<= 3;
            if (v >= 0x80) v = hi;
            t->alpha = v;
            }
        }
    }
    if (alive == 0) {
        *(u16 *)(m + 0xB0) |= **(u16 **)(n + 0xC);
    } else {
        *(u64 *)(p + 0x1000) = 0x70000005;
        g = (Gif2ABA20 *)D_005770F0;
        q80 = q + 0x80;
        *(u128 *)(p + 0x1030) = g->v[6];
        *(u64 *)(p + 0x1010) = 0x402DC00000008001;
        *(u64 *)(p + 0x1018) = 0xEEEEEEE;
        *(s32 *)(p + 0x1020) = 0x44;
        *(s32 *)(p + 0x1024) = 0;
        *(u64 *)(p + 0x1028) = 0x42;
        *(u64 *)(p + 0x1050) = 0;
        *(u128 *)(p + 0x1040) = g->v[3];
        *(u64 *)(p + 0x1058) = 8;
        sceGsSyncPath(0, 0);
        sceDmaSend(D_00404BDC, (s32)(p + 0x1000) | 0x80000000);
        sceGsSyncPath(0, 0);
        *(u64 *)(p + 0x1100) = 0xA02DC00000008001;
        *(u64 *)(p + 0x1108) = 0x412412412E;
        mat_mul_002BDDB8(q, c, b);
        mat_identity_002BDEE0(q80);
        __asm__ volatile(
            "lqc2 $vf27, 0x30(%1)\n\t"
            "lqc2 $vf28, 0x40(%1)\n\t"
            "lqc2 $vf29, 0x50(%1)\n\t"
            "lui $10, 0xFFFF\n\t"
            "dsrl32 $10, $10, 0\n\t"
            "dsll32 $11, $10, 0\n\t"
            "or $11, $11, $10\n\t"
            "pcpyld $11, $10, $11\n\t"
            "sq $11, 0x220(%0)\n\t"
            "lui $3, 0x3C00\n\t"
            "pextlw $3, $3, $3\n\t"
            "pextlw $3, $3, $3\n\t"
            "sq $11, 0x230(%0)\n\t"
            ".word 0x4BF2033D /* vmr32.xyzw $vf18, $vf0 */\n\t"
            ".word 0x4BF3DB3C /* vmove.xyzw $vf19, $vf27 */\n\t"
            ".word 0x4BF4E33C /* vmove.xyzw $vf20, $vf28 */\n\t"
            ".word 0x4BF5EB3C /* vmove.xyzw $vf21, $vf29 */\n\t"
            "sq $0, 0x200(%0)"
            : : "r"(q), "r"(D_004055A0) : "$3", "$10", "$11", "memory");
        *(s32 *)(q + 0x240) = (s32)p;
        {
            /* pinned only to reproduce the original register choice */
            register s32 first asm("$2") = (s32)p + 0x20;
            *(s32 *)(q + 0x244) = first;
        }
        e = (u8 *)n + 0x30;
        *(s32 *)(q + 0x248) = 0;
        for (i = 0; i < *(s32 *)(n + 4); i++, e += 0xC0) {
            __asm__ volatile("lqc2 $vf24, 0x10(%0)\n\tlqc2 $vf25, 0x70(%1)\n\tlqc2 $vf26, 0xB0(%1)\n\t.word 0x4BD9CE5B /* vmulw.xyz $vf25, $vf25, $vf25w */\n\t.word 0x4BD9C7E8 /* vadd.xyz $vf31, $vf24, $vf25 */\n\t.word 0x4A9AFFE8 /* vadd.y $vf31, $vf31, $vf26 */\n\tsqc2 $vf31, 0x60(%1)" : : "r"(n), "r"(e) : "memory");
            if (*(f32 *)(e + 0x64) >= *(f32 *)(n + 0x20)) {
                *(f32 *)(e + 0xB8) = -*(f32 *)(e + 0xB8);
            }
            mat_rot_trans_zyx_002BDA28(q + 0x40, q80, e + 0x90, e + 0x60);
            mat_mul_002BDDB8(q + 0x40, q, q + 0x40);
            __asm__ volatile(
            ".set noreorder\n\t"
            "daddu $8, $0, $0\n\t"
            "lw $12, 0x244(%0)\n\t"
            "lwu $2, 0x58(%1)\n\t"
            "dsra $3, $2, 24\n\t"
            "beqz $3, 9f\n\t"
            "pextlb $2, $0, $2\n\t"
            "pextlh $2, $0, $2\n\t"
            "sq $2, 0x20($12)\n\t"
            "sq $2, 0x50($12)\n\t"
            "sq $2, 0x80($12)\n\t"
            "lqc2 $vf8, 0x40(%0)\n\t"
            "lqc2 $vf9, 0x50(%0)\n\t"
            "lqc2 $vf10, 0x60(%0)\n\t"
            "lqc2 $vf11, 0x70(%0)\n\t"
            "lqc2 $vf15, 0x0(%1)\n\t"
            ".word 0x4BEF41BC /* vmulax.xyzw ACC, $vf8, $vf15x */\n\t"
            ".word 0x4BEF48BD /* vmadday.xyzw ACC, $vf9, $vf15y */\n\t"
            ".word 0x4BEF50BE /* vmaddaz.xyzw ACC, $vf10, $vf15z */\n\t"
            ".word 0x4BE05BCB /* vmaddw.xyzw $vf15, $vf11, $vf0w */\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            ".word 0x4BEF03BC /* vdiv Q, $vf0w, $vf15w */\n\t"
            "cfc2.ni $2, $vi17\n\t"
            ".set noreorder\n\t"
            "andi $2, $2, 0x11\n\t"
            "bnez $2, 9f\n\t"
            "nop\n\t"
            "vwaitq\n\t"
            ".word 0x4BC07BDC /* vmulq.xyz $vf15, $vf15, Q */\n\t"
            ".word 0x4A2003DC /* vmulq.w $vf15, $vf0, Q */\n\t"
            "lqc2 $vf16, 0x10(%1)\n\t"
            ".word 0x4BF041BC /* vmulax.xyzw ACC, $vf8, $vf16x */\n\t"
            ".word 0x4BF048BD /* vmadday.xyzw ACC, $vf9, $vf16y */\n\t"
            ".word 0x4BF050BE /* vmaddaz.xyzw ACC, $vf10, $vf16z */\n\t"
            ".word 0x4BE05C0B /* vmaddw.xyzw $vf16, $vf11, $vf0w */\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            ".word 0x4BF003BC /* vdiv Q, $vf0w, $vf16w */\n\t"
            "cfc2.ni $2, $vi17\n\t"
            ".set noreorder\n\t"
            "andi $2, $2, 0x11\n\t"
            "bnez $2, 9f\n\t"
            "nop\n\t"
            "vwaitq\n\t"
            ".word 0x4BC0841C /* vmulq.xyz $vf16, $vf16, Q */\n\t"
            ".word 0x4A20041C /* vmulq.w $vf16, $vf0, Q */\n\t"
            "lqc2 $vf17, 0x20(%1)\n\t"
            ".word 0x4BF141BC /* vmulax.xyzw ACC, $vf8, $vf17x */\n\t"
            ".word 0x4BF148BD /* vmadday.xyzw ACC, $vf9, $vf17y */\n\t"
            ".word 0x4BF150BE /* vmaddaz.xyzw ACC, $vf10, $vf17z */\n\t"
            ".word 0x4BE05C4B /* vmaddw.xyzw $vf17, $vf11, $vf0w */\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            ".word 0x4BF103BC /* vdiv Q, $vf0w, $vf17w */\n\t"
            "cfc2.ni $2, $vi17\n\t"
            ".set noreorder\n\t"
            "andi $2, $2, 0x11\n\t"
            "bnez $2, 9f\n\t"
            "nop\n\t"
            "vwaitq\n\t"
            ".word 0x4BC08C5C /* vmulq.xyz $vf17, $vf17, Q */\n\t"
            ".word 0x4A20045C /* vmulq.w $vf17, $vf0, Q */\n\t"
            ".word 0x4BD3786C /* vsub.xyz $vf1, $vf15, $vf19 */\n\t"
            ".word 0x4BD380AC /* vsub.xyz $vf2, $vf16, $vf19 */\n\t"
            ".word 0x4BD388EC /* vsub.xyz $vf3, $vf17, $vf19 */\n\t"
            "vnop\n\t"
            ".word 0x4BC2096B /* vmax.xyz $vf5, $vf1, $vf2 */\n\t"
            ".word 0x4BC3296B /* vmax.xyz $vf5, $vf5, $vf3 */\n\t"
            ".word 0x4BC209AF /* vmini.xyz $vf6, $vf1, $vf2 */\n\t"
            ".word 0x4BC331AF /* vmini.xyz $vf6, $vf6, $vf3 */\n\t"
            ".word 0x4B9429FF /* vclipw.xy $vf5, $vf20w */\n\t"
            ".word 0x4B9431FF /* vclipw.xy $vf6, $vf20w */\n\t"
            ".word 0x4B9529FF /* vclipw.xy $vf5, $vf21w */\n\t"
            ".word 0x4B9531FF /* vclipw.xy $vf6, $vf21w */\n\t"
            "lui $2, 0x28\n\t"
            "ori $2, $2, 0x514A\n\t"
            "addiu $3, $0, 0x810\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            ".word 0x4A5329FF /* vclipw.z $vf5, $vf19w */\n\t"
            ".word 0x4A5331FF /* vclipw.z $vf6, $vf19w */\n\t"
            "and $4, $4, $2\n\t"
            "bnez $4, 9f\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "vnop\n\t"
            "cfc2.ni $4, $vi18\n\t"
            ".set noreorder\n\t"
            "and $4, $4, $3\n\t"
            "bnez $4, 9f\n\t"
            "ld $2, 0x38(%1)\n\t"
            "addiu $3, $0, 0x6\n\t"
            "sd $2, 0x0($12)\n\t"
            "sd $3, 0x8($12)\n\t"
            "lqc2 $vf1, 0x30(%1)\n\t"
            "lqc2 $vf2, 0x40(%1)\n\t"
            "lqc2 $vf3, 0x50(%1)\n\t"
            ".word 0x4A61933C /* vmove.zw $vf1, $vf18 */\n\t"
            ".word 0x4A62933C /* vmove.zw $vf2, $vf18 */\n\t"
            ".word 0x4A63933C /* vmove.zw $vf3, $vf18 */\n\t"
            ".word 0x4BCF091B /* vmulw.xyz $vf4, $vf1, $vf15w */\n\t"
            ".word 0x4BD0115B /* vmulw.xyz $vf5, $vf2, $vf16w */\n\t"
            ".word 0x4BD1199B /* vmulw.xyz $vf6, $vf3, $vf17w */\n\t"
            "sqc2 $vf4, 0x10($12)\n\t"
            "sqc2 $vf5, 0x40($12)\n\t"
            "sqc2 $vf6, 0x70($12)\n\t"
            "lq $5, 0x220(%0)\n\t"
            ".word 0x4BCF797D /* vftoi4.xyz $vf15, $vf15 */\n\t"
            ".word 0x4BD0817D /* vftoi4.xyz $vf16, $vf16 */\n\t"
            ".word 0x4BD1897D /* vftoi4.xyz $vf17, $vf17 */\n\t"
            "qmfc2.ni $2, $vf15\n\t"
            "qmfc2.ni $3, $vf16\n\t"
            "qmfc2.ni $4, $vf17\n\t"
            "pand $2, $2, $5\n\t"
            "pand $3, $3, $5\n\t"
            "pand $4, $4, $5\n\t"
            "sq $2, 0x30($12)\n\t"
            "sq $3, 0x60($12)\n\t"
            "sq $4, 0x90($12)\n\t"
            "lwu $14, 0x208(%0)\n\t"
            "addiu $14, $14, 0x1\n\t"
            "sw $14, 0x208(%0)\n\t"
            "lwu $2, 0x204(%0)\n\t"
            "addiu $2, $2, 0x1\n\t"
            "sw $2, 0x204(%0)\n\t"
            "lw $2, 0x244(%0)\n\t"
            "addiu $2, $2, 0xA0\n\t"
            "sw $2, 0x244(%0)\n\t"
            "sltiu $4, $14, 0x8\n\t"
            "bnez $4, 9f\n\t"
            "nop\n\t"
            "sw $0, 0x208(%0)\n\t"
            "lui $2, 0x1000\n\t"
            "ori $2, $2, 0xA000\n\t"
            "2:\n\t"
            "lw $3, 0x0($2)\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "nop\n\t"
            "andi $3, $3, 0x100\n\t"
            "bne $0, $3, 2b\n\t"
            "lw $4, 0x248(%0)\n\t"
            "dsll $4, $4, 11\n\t"
            "add $4, $4, %2\n\t"
            "lq $6, 0x1100(%2)\n\t"
            "sq $6, 0x10($4)\n\t"
            "lbu $6, 0x17($4)\n\t"
            "srl $6, $6, 4\n\t"
            "multu $6, $14\n\t"
            "sb $14, 0x10($4)\n\t"
            "sq $0, 0x0($4)\n\t"
            "addiu $7, $0, 0x70\n\t"
            "sb $7, 0x3($4)\n\t"
            "mflo $6\n\t"
            "addi $6, $6, 0x1\n\t"
            "sh $6, 0x0($4)\n\t"
            "lui $5, 0x8000\n\t"
            "or $4, $5, $4\n\t"
            "addiu $5, $0, -0x1\n\t"
            "lw $6, 0x30($2)\n\t"
            "bnel $6, $5, 3f\n\t"
            "sw $4, 0x30($2)\n\t"
            "3:\n\t"
            "lui $4, 0xFFFF\n\t"
            "ori $4, $4, 0xFFF3\n\t"
            "sw $0, 0x20($2)\n\t"
            "and $4, $4, $3\n\t"
            "ori $4, $4, 0x105\n\t"
            "sw $4, 0x0($2)\n\t"
            "lw $7, 0x248(%0)\n\t"
            "addiu $7, $7, 0x1\n\t"
            "andi $7, $7, 0x1\n\t"
            "sw $7, 0x248(%0)\n\t"
            "dsll $7, $7, 11\n\t"
            "add $7, $7, %2\n\t"
            "addiu $7, $7, 0x20\n\t"
            "sw $7, 0x244(%0)\n\t"
            "9:\n\t"
            "lwu $2, 0x200(%0)\n\t"
            "addiu $2, $2, 0x1\n\t"
            "sw $2, 0x200(%0)\n\t"
            "nop\n\t"
            ".set reorder\n\t"
            : : "r"(q), "r"(e), "r"(p) : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$12", "$14", "memory");
        }
        D_00577270[1] += *(s32 *)(q + 0x200);
        D_00577270[4] += *(s32 *)(q + 0x204);
    }
    sceGsSyncPath(0, 0);
    op_spr_free(0x1800);
}

void ef_chr_get_joint_world_matrix_002AC048(s32 a, s32 b, s32 c, s32 d) {
    u8 m[0x50];
    ((void (*)(s32,s32))ef_chr_get_base_matrix_002AAA08)(a,b);
    ef_chr_get_joint_matrix_002AA938(m, b, c);
    ((void (*)(s32, s32, u8 *))mat_mul_002BDDB8)(a, a, m);
    if (d) mat_normalize_3x3_002BE0A8(a, a);
}

void ef_chr_get_base_matrix_normalized_002AC0C0(s32 a0, s32 a1, s32 a2) {
    ef_chr_get_base_matrix_002AAA08(a0, a1, a2);
    if (a2) mat_normalize_3x3_002BE0A8(a0, a0);
}

extern s32 D_00384858[];
void mat_rotate_y_002BD7C0(u8 *, u8 *, f32);
s32 ef_chr_find_target_node_002AC110(s32 o, f32 f, u8 *p, u8 *out, s32 dist) {
    f32 v0[4] __attribute__((aligned(16)));
    f32 v1[4] __attribute__((aligned(16)));
    f32 v2[4] __attribute__((aligned(16)));
    f32 m0[16] __attribute__((aligned(16)));
    f32 m1[16] __attribute__((aligned(16)));
    f32 m2[16] __attribute__((aligned(16)));
    f32 m3[16] __attribute__((aligned(16)));
    register s32 id __asm__("$23"); /* pinned only to reproduce the original register */
    s32 k;
    s32 i;
    s32 j;
    s32 n;
    f32 best;
    f32 min;
    f32 max;
    f32 ang;
    f32 t;
    f32 d;
    f32 y;
    f32 *pv;
    f32 *q;
    f32 *r;

    if (ef_chr_get_height_scale_002950C0(o) <= 1.5f) {
    early:
        id = 0x8010;
    } else {
        k = ef_chr_get_chrhd_00298AE8(o);
        for (j = 0; j < 3; j++) {
            if (k == D_00384858[j]) goto early;
        }
        best = 100000000.0f;
        id = -1;
        max = -100000000.0f;
        min = 100000000.0f;
        pv = v1;
        __asm__ volatile("sq $0, 0(%0)" : : "r"(pv));
        ang = 170.66667f - f;
        mat_identity_002BDEE0(m0);
        mat_rotate_y_002BD7C0((u8 *)m0, (u8 *)m0, ang);
        chr_get_matrix_200_00109F18(o, m1);
        __asm__ volatile("lqc2 $vf30, 0x0(%0)\n\tlqc2 $vf31, 0x0(%1)\n\t.word 0x4BDFF7AC /* vsub.xyz $vf30, $vf30, $vf31 */\n\t.word 0x4A3E033C /* vmove.w $vf30, $vf0 */\n\tsqc2 $vf30, 0x0(%0)" : : "r"(&m1[12]), "r"(p) : "$2", "memory");
        mat_mul_002BDDB8(m2, m0, m1);
        chr_set_root_matrix_override_001198F0(o, m2);
        r = m3; chr_get_node_local_matrix_00109EC8((u8 *)o, 0, (s32)r); mat_mul_002BDDB8(r, m2, r); __asm__ volatile("lq $2, 0x30(%1)\n\tsq $2, 0x0(%0)" : : "r"(v2), "r"(r) : "$2", "memory");
        n = chr_model_get_node_count_00111A58(o) - 1;
        for (i = 0; i < n; i += 2) {
            q = m3; chr_get_node_local_matrix_00109EC8((u8 *)o, i, (s32)q); mat_mul_002BDDB8(q, m2, q);
            y = m3[13];
            if (v2[1] != y) {
                if (y < min) min = y;
                if (max < y) max = y;
            }
        }
        y = max - min;
        d = y * 0.5f + min;
        y = y * 0.3f;
        min = d - y;
        max = d + y;
        for (i = 0; i < n; i++) {
            q = m3; chr_get_node_local_matrix_00109EC8((u8 *)o, i, (s32)q); mat_mul_002BDDB8(q, m2, q); __asm__ volatile("lq $2, 0x30(%1)\n\tsq $2, 0x0(%0)" : : "r"(v0), "r"(q) : "$2", "memory");
            if (0.0f < v0[2] && 0.0f < v0[0] && min < v0[1] && v0[1] < max && v2[0] != v0[0] && v2[1] != v0[1] && v2[2] != v0[2] && (y = v0[0] / v0[2]) < 0.70708855f) {
                t = vec3_distance_002BF010(pv, v0);
                if (t < best) {
                    best = t;
                    id = i;
                }
            }
        }
        if (id <= -1) id = 0x8010;
        chr_set_root_matrix_override_001198F0(o, 0);
    }
    if (out) ef_chr_get_joint_position_002AA9C0(out, o, id);
    if (dist) {
        if (id > 0x7FFF) {
            *(f32 *)dist = vec3_distance_002BF010(p, out);
        } else {
            *(f32 *)dist = best;
        }
    }
    return id;
}

void ef_chr_get_joint_position_002AA9C0(u8 *, s32, s32);
s32 ef_chr_find_target_node_002AC110(s32, f32, u8 *, u8 *, s32);

s32 ef_chr_get_target_position_002AC4F0(s32 a, s32 b, u8 *out) {
    u8 v[0x10];
    f32 w[4];
    s32 r;

    if (btl_is_active_001BE388() != 0 && a != 0 && a != b) {
        ef_chr_get_joint_position_002AA9C0(v, a, 0x8010);
        ef_chr_get_angle_002A1C88(a, w);
        r = ef_chr_find_target_node_002AC110(b, ef_angle_rad_to_units_002A1A98(w[0]), v, out, 0);
    } else {
        r = 0x8010;
        if (out != 0) {
            if (b != 0) {
                ef_chr_get_joint_position_002AA9C0(out, b, 0x8010);
            } else {
                r = 0;
            }
        }
    }
    return r;
}

void ef_ribbon_init_002ACA50(u8 *, s32, s32, s32);
void ef_ribbon_add_points_002ACA80();
s32 ef_get_mode_by_map_002AD7E0(void);

typedef union { f32 f[4]; u128 q; } Vec_002AC5B0;
typedef union { u8 *p; u8 c[4]; } U_002AC5B0;
static inline void bumpPeak_002AC5B0(u8 *e) {
    if (*(u8 **)(e + 0x24) == *(u8 **)&D_004559C0) {
        (*(u16 *)(e + 0x38))++;
        if (*(u16 *)(e + 0x36) < *(u16 *)(e + 0x38)) *(u16 *)(e + 0x36) = *(u16 *)(e + 0x38);
    }
}
u8 *ef_op_ribbon_commands_002AC5B0(u8 *a, u8 *s) {
    u8 *p;
    u8 *r;
    s32 x;
    s32 i;
    u32 cmd;
    s64 c2;
    u16 n;
    f32 z;
    f32 scale;

    cmd = *(u16 *)(a + 0x21A);
    p = *(u8 **)(a + 0x220);
    c2 = cmd;
    switch (cmd >> 12) {
    case 0:
        n = (s32)*(f32 *)(p + 0x40);
        p[0xBB] = s[2];
        z = 0.0f;
        *(u16 *)(p + 0xD0) = n;
        *(u16 *)(p + 0xD2) = *(u16 *)(s + 4);
        ((Vec_002AC5B0 *)(p + 0xE0))->f[2] = z;
        ((Vec_002AC5B0 *)(p + 0xE0))->f[1] = z;
        ((Vec_002AC5B0 *)(p + 0xE0))->f[0] = z;
        *(u16 *)(p + 0xD4) = *(u16 *)(s + 6);
        ((Vec_002AC5B0 *)(p + 0xF0))->f[2] = z;
        ((Vec_002AC5B0 *)(p + 0xF0))->f[1] = z;
        ((Vec_002AC5B0 *)(p + 0xF0))->f[0] = z;
        s += 8;
        r = ((u8 *(*)(u8 *, s32))op_malloc)(((U_002AC5B0 *)(a + 0x3A8))->p, (n << 9) | 0x120);
        *(u8 **)(p + 0xBC) = r;
        ef_ribbon_init_002ACA50(r, 8, 0x10, *(u16 *)(p + 0xD0));
        ef_task_list_add_unique_00294978(a + 0x300, *(s16 *)(a + 0x214));
        break;
    case 10:
        n = (s32)*(f32 *)(p + 0x40);
        p[0xBB] = s[2];
        *(u16 *)(p + 0xD0) = n;
        scale = chr_get_body_scale_0011AAD8(((U_002AC5B0 *)D_00459A00)[p[0x18]].p);
        *(u16 *)(p + 0xD2) = *(u16 *)(s + 4);
        scale = 10.0f / scale;
        *(f32 *)(p + 0xE0) = *(s16 *)(s + 6);
        *(f32 *)(p + 0xE4) = *(s16 *)(s + 8);
        *(f32 *)(p + 0xE8) = *(s16 *)(s + 0xA);
        vec3_scale_002BE1C0(p + 0xE0, scale, p + 0xE0);
        *(u16 *)(p + 0xD4) = *(u16 *)(s + 0xC);
        *(f32 *)(p + 0xF0) = *(s16 *)(s + 0xE);
        *(f32 *)(p + 0xF4) = *(s16 *)(s + 0x10);
        *(f32 *)(p + 0xF8) = *(s16 *)(s + 0x12);
        s += 0x14;
        vec3_scale_002BE1C0(p + 0xF0, scale, p + 0xF0);
        r = ((u8 *(*)(u8 *, s32))op_malloc)(((U_002AC5B0 *)(a + 0x3A8))->p, (n << 9) | 0x120);
        *(u8 **)(p + 0xBC) = r;
        ef_ribbon_init_002ACA50(r, 8, 0x10, *(u16 *)(p + 0xD0));
        ef_task_list_add_unique_00294978(a + 0x300, *(s16 *)(a + 0x214));
        break;
    case 1:
        if (*(s16 *)(a + 0x212) == 0) {
            if (!(c2 & 0x800) && p[0x18] < 3) {
                if (!(cmd & 0x400)) x = btl_chr_get_weapon_model_001C6338(p[0x18], 0);
                else x = btl_chr_get_weapon_model_001C6338(p[0x18], 1);
            } else {
                x = D_00459A00[p[0x18]];
            }
            if (x) {
                chr_get_matrix_200_00109F18((u8 *)x, (s32)a);
                ef_chr_get_joint_matrix_002AA938(a + 0x40, x, *(u16 *)(p + 0xD2));
                ef_chr_get_joint_matrix_002AA938(a + 0xA0, x, *(u16 *)(p + 0xD4));
                mat_mul_002BDDB8(a + 0x40, a, a + 0x40);
                ((void (*)(u8 *, u8 *, u8 *))mat_apply_vec_002BDFB8)(a + 0x100, a + 0x40, p + 0xE0);
                mat_mul_002BDDB8(a + 0xA0, a, a + 0xA0);
                ((void (*)(u8 *, u8 *, u8 *))mat_apply_vec_002BDFB8)(a + 0x110, a + 0xA0, p + 0xF0);
                ef_ribbon_add_points_002ACA80(*(u8 **)(p + 0xBC), a + 0x100, a + 0x110);
            }
        }
        s += 2;
        break;
    case 2:
        *(s32 *)(p + 0xA8) = ef_chr_start_weapon_effect_00297128(D_00459A00[p[0x18]], 0, 0, 0, 0, 0, 0);
        bumpPeak_002AC5B0(a + 0x300);
        s += 0x12;
        break;
    case 3:
        ef_send_signal_8000_002971E8(*(s32 *)(p + 0xA8));
        s += 2;
        break;
    case 4:
        if (p[0x18] < 8) btl_chr_weapon_detach_001C6540(p[0x18], 0);
        s += 2;
        break;
    case 5:
        if (p[0x18] < 8) btl_chr_weapon_detach_001C6540(p[0x18], 0);
        s += 2;
        break;
    case 6:
        i = ef_get_mode_by_map_002AD7E0();
        goto set;
    case 7:
        i = 0;
    set:
        x = D_00459A00[p[0x18]];
        if (x) chr_exchange_byte_19E_00119DB8((u8 *)x, i);
        s += 2;
        break;
    case 8:
        for (i = 0; i < 4; i++) {
            x = btl_chr_get_weapon_model_001C6338(p[0x18], i);
            if (x) chr_set_flag_1A8_bit45_00111708((u8 *)x, 0);
        }
        s += 2;
        break;
    case 9:
        for (i = 0; i < 4; i++) {
            x = btl_chr_get_weapon_model_001C6338(p[0x18], i);
            if (x) chr_set_flag_1A8_bit45_00111708((u8 *)x, 1);
        }
        s += 2;
        break;
    }
    return s;
}

void ef_ribbon_init_002ACA50(u8 *o, s32 n, s32 a, s32 b) {
    u8 *p = o + 0x20;
    *(s16 *)(o + 4) = a;
    *(s16 *)(o + 6) = b;
    *(s16 *)(o + 0) = 0;
    *(s16 *)(o + 2) = n;
    *(s16 *)(o + 8) = 0;
    *(u8 **)(o + 0x18) = p;
    *(u8 **)(o + 0x1C) = p + (n << 5);
}

typedef struct { s16 x0; s16 x2; s16 x4; s16 x6; s16 x8; s16 xA; u8 padC[0xC]; u8 *x18; u8 *x1C; } T_002ACA80;

void ef_ribbon_add_points_002ACA80(T_002ACA80 *a, u128 *v0, u128 *v1) {
    u8 *p;
    s32 num;
    f32 t;
    u8 *buf;
    s32 x;
    s32 size;
    u128 *d;
    u8 *buf2;
    s32 seg;
    u8 *e;
    s32 n;
    f32 step;
    s32 i;
    s32 k;
    u8 *src;
    x = a->x0;
    p = (u8 *)a + 0x20;
    num = a->x2;
    p += (s16)(x % num) * 32;
    __asm__ volatile ("lq $2, 0x0(%0)\n\tsq $2, 0x0(%2)\n\tlq $2, 0x0(%1)\n\tsq $2, 0x10(%2)" : : "r" (v0), "r" (v1), "r" (p) : "$2", "memory");
    *(f32 *)(p + 0x1C) = 1.0f;
    *(f32 *)(p + 0xC) = 1.0f;
    a->x8 = 0;
    if (x != 0) {
        size = num * 32;
        buf = (u8 *)op_spr_alloc(size);
        buf2 = buf + a->x2 * 16;
        n = a->x0 < a->x2 ? a->x0 + 1 : a->x2;
        seg = a->x0 < a->x6 ? 1 : a->x0 % a->x6 + 1;
        a->xA = seg * a->x4;
        k = (s16)(a->x0 - a->x2 + 1);
        if (k < 0) k = 0;
        d = (u128 *)buf;
        for (i = 0; i < a->x2; i++) {
            k = (s16)(k % a->x2);
            src = a->x18 + k * 32;
            __asm__ volatile ("lq $2, 0x0(%0)\n\tsq $2, 0x0(%1)" : : "r" (src), "r" (d) : "$2");
            d++;
            k = (s16)(k + 1);
        }
        ((void (*)(u8 *, u8 *, s32))spl_setup_3d_002BE460)(buf2, buf, n);
        k = (s16)(a->x0 % a->x6);
        t = *(f32 *)(buf2 + n * 4 - 8);
        step = 1.0f - t;
        e = a->x1C + k * a->x4 * 32;
        if (step == 0.0f) step = 1.0e-11f;
        step /= a->x4;
        t += step;
        for (i = 1; i <= a->x4; i++) {
            ((void (*)(u8 *, f32, u8 *, u8 *, s32))spl_eval_3d_002BE840)(e, t, buf, buf2, n);
            *(f32 *)(e + 0xC) = 1.0f;
            t += step;
            e += 0x20;
        }
        k = (s16)(a->x0 - a->x2 + 1);
        if (k < 0) k = 0;
        d = (u128 *)buf;
        for (i = 0; i < a->x2; i++) {
            k = (s16)(k % a->x2);
            src = a->x18 + k * 32;
            __asm__ volatile ("lq $2, 0x10(%0)\n\tsq $2, 0x0(%1)" : : "r" (src), "r" (d) : "$2");
            d++;
            k = (s16)(k + 1);
        }
        ((void (*)(u8 *, u8 *, s32))spl_setup_3d_002BE460)(buf2, buf, n);
        k = (s16)(a->x0 % a->x6);
        t = *(f32 *)(buf2 + n * 4 - 8);
        e = a->x1C + k * a->x4 * 32;
        step = 1.0f - t;
        e += 0x10;
        if (step == 0.0f) step = 1.0e-11f;
        step /= a->x4;
        t += step;
        for (i = 1; i <= a->x4; i++) {
            ((void (*)(u8 *, f32, u8 *, u8 *, s32))spl_eval_3d_002BE840)(e, t, buf, buf2, n);
            t += step;
            *(f32 *)(e + 0xC) = 1.0f;
            e += 0x20;
        }
        if (a->x0 < a->x6) seg = a->x0;
        else seg = a->x6;
        a->x8 = seg * a->x4;
        op_spr_free(size);
    }
    if (++a->x0 >= 0x1000) a->x0 = a->x2 + a->x0 % a->x2;
}

// MATCH (0 diff)

extern u8 D_004051C0[];
extern u8 D_00405200[];
extern s32 D_00577270[];
void mat_project_to_gs_xyzw_002BE028(void *, void *, void *);

static inline s32 *ProjectVtx(s32 *v, f32 *mtx, u8 *src) {
    mat_project_to_gs_xyzw_002BE028(v, mtx, src);
    return v;
}

u8 *ef_ribbon_build_packet_002ACEE8(u8 *p, s32 rate, u8 *pkt, u32 c0, u32 c1, s16 alpha) {
    f32 m[16];
    f32 st0[4];
    f32 st1[4];
    s32 i;
    s32 r, g, b, a;
    s32 dr, dg, db, da;
    s32 num;
    s32 total;
    s32 size;
    s32 t;
    s32 count;
    s32 pos;
    s32 flag;
    u8 *q;
    u8 *e;
    s32 *v;
    s32 y;

    num = *(s16 *)(p + 8);
    if (num == 0) {
        return pkt;
    }
    size = *(s16 *)(p + 4) * *(s16 *)(p + 6);
    st0[0] = 0.0f;
    st0[1] = 0.0f;
    st1[0] = 1.0f;
    st1[1] = 0.0f;
    st1[2] = 1.0f;
    st0[2] = 1.0f;
    r = (c1 & 0xFF) << 16;
    g = (c1 & 0xFF00) << 8;
    b = c1 & 0xFF0000;
    a = (c1 & 0xFF000000) >> 8;
    t = size * rate / 256;
    dr = (s32)(r - ((c0 & 0xFF) << 16));
    dg = (s32)(g - ((c0 & 0xFF00) << 8));
    db = (s32)(b - (c0 & 0xFF0000));
    da = (s32)(a - ((c0 & 0xFF000000) >> 8));
    dr /= size;
    dg /= size;
    db /= size;
    da /= size;
    if (t <= -size || t >= size) {
        return pkt;
    }
    if (t < 0) {
        count = num + t;
        if (count < 2) {
            return pkt;
        }
        pos = *(s16 *)(p + 0xA) - t;
    } else {
        count = num - t;
        if (count < 2) {
            return pkt;
        }
        pos = *(s16 *)(p + 0xA);
    }
    q = pkt;
    *(u64 *)(q + 0x10) = 0x1000000000000001UL;
    *(u64 *)(q + 0x18) = 0xE;
    *(s16 *)(q + 0x20) = alpha;
    *(s16 *)(q + 0x34) = alpha >> 8;
    *(u64 *)(q + 0x28) = 0x42;
    *(u64 *)(q + 0x30) = (count * 2) | 0x8000 | ((u64)0x8099 << 46);
    *(u64 *)(q + 0x38) = 0x41;
    i = 0;
    flag = 0;
    mat_identity_002BDEE0(m);
    q += 0x40;
    sceVu0MulMatrix(m, D_004051C0, m);
    sceVu0MulMatrix(m, D_00405200, m);
    total = *(s16 *)(p + 4) * *(s16 *)(p + 6);
    for (; i < count; i++) {
        e = *(u8 **)(p + 0x1C) + (pos % total) * 32;
        ((s32 *)q)[0] = 0;
        ((s32 *)q)[1] = 0;
        ((s32 *)q)[2] = 0;
        ((s32 *)q)[3] = 0;
        ((s32 *)q)[8] = r >> 16;
        ((s32 *)q)[9] = g >> 16;
        ((s32 *)q)[10] = b >> 16;
        ((s32 *)q)[11] = a >> 16;
        r -= dr;
        g -= dg;
        b -= db;
        a -= da;
        v = ProjectVtx((s32 *)(q + 0x10), m, e);
        if (v[3] >= 2 && (y = v[1], 1) && (u32)(v[0] - 0x5000) <= 0x6000 && (u32)(y - 0x5000) <= 0x6000) {
            if (flag != 0) {
                v[3] = 0;
            } else {
                v[3] = 0x8000;
            }
            flag = 1;
        } else {
            flag = 0;
            v[3] = 0x8000;
        }
        v = ProjectVtx((s32 *)(q + 0x30), m, e + 0x10);
        if (v[3] >= 2 && (y = v[1], 1) && (u32)(v[0] - 0x5000) <= 0x6000 && (u32)(y - 0x5000) <= 0x6000) {
            if (flag != 0) {
                v[3] = 0;
            } else {
                v[3] = 0x8000;
            }
            flag = 1;
        } else {
            flag = 0;
            v[3] = 0x8000;
        }
        q += 0x40;
        pos++;
    }
    ot_add_4096_002BA250(pkt, (q - pkt) / 16, 0x3FF, 0);
    D_00577270[0] += count;
    D_00577270[3] += count;
    return q;
}

extern s32 D_00404BDC;
extern u8 D_004051C0[];
extern u8 D_00405200[];
extern s32 D_00577270[];
void mat_project_to_gs_xyzw_002BE028(void *, void *, void *);

void ef_ribbon_draw_002AD308(s32 obj, s32 rate, s32 c0, s32 c1, s32 alpha) {
    f32 m[16];
    f32 st0[4];
    f32 st1[4];
    u8 *p = (u8 *)obj;
    s32 i;
    s32 total;
    s32 r, g, b, a;
    s32 dr, dg, db, da;
    s32 num;
    s32 size;
    s32 t;
    s32 count;
    s32 pos;
    s32 flag;
    s32 n;
    u8 *buf;
    u8 *pk;
    u8 *q;
    u8 *e;
    s32 *v;
    s32 y;
    s16 al = alpha;

    num = *(s16 *)(p + 8);
    if (num == 0) {
        return;
    }
    size = *(s16 *)(p + 4) * *(s16 *)(p + 6);
    st0[0] = 0.0f;
    st0[1] = 0.0f;
    st1[0] = 1.0f;
    st1[1] = 0.0f;
    st1[2] = 1.0f;
    st0[2] = 1.0f;
    r = ((u32)c1 & 0xFF) << 16;
    g = ((u32)c1 & 0xFF00) << 8;
    b = (u32)c1 & 0xFF0000;
    a = ((u32)c1 & 0xFF000000) >> 8;
    t = size * rate / 256;
    dr = (s32)(r - (((u32)c0 & 0xFF) << 16));
    dg = (s32)(g - (((u32)c0 & 0xFF00) << 8));
    db = (s32)(b - ((u32)c0 & 0xFF0000));
    da = (s32)(a - (((u32)c0 & 0xFF000000) >> 8));
    dr /= size;
    dg /= size;
    db /= size;
    da /= size;
    if (t <= -size || t >= size) {
        return;
    }
    if (t < 0) {
        count = num + t;
        if (count < 2) {
            return;
        }
        pos = *(s16 *)(p + 0xA) - t;
    } else {
        count = num - t;
        if (count < 2) {
            return;
        }
        pos = *(s16 *)(p + 0xA);
    }
    q = (u8 *)op_spr_alloc(0x1800);
    flag = 0;
    buf = q;
    *(u64 *)(buf + 0x8) = 0;
    *(u64 *)(buf + 0x0) = 0x70000002;
    *(u64 *)(buf + 0x10) = 0x1026400000008001UL;
    *(u64 *)(buf + 0x18) = 0xE;
    *(s16 *)(buf + 0x20) = al;
    *(s16 *)(buf + 0x34) = al >> 8;
    *(u64 *)(buf + 0x28) = 0x42;
    sceGsSyncPath(0, 0);
    sceDmaSend(D_00404BDC, (s32)buf | 0x80000000);
    mat_identity_002BDEE0(m);
    sceVu0MulMatrix(m, D_004051C0, m);
    sceVu0MulMatrix(m, D_00405200, m);
    total = *(s16 *)(p + 4) * *(s16 *)(p + 6);
loop:
    if (count > 0) {
        n = count - 16;
        count = n;
        if (n > 0) {
            n = 16;
        } else {
            n += 16;
        }
        pk = (count & 0x10) ? buf + 0x800 : buf + 0x1000;
        *(u64 *)(pk + 0x0) = n * 4 + 0x70000001;
        *(u64 *)(pk + 0x10) = (n * 2) | 0x8000 | ((u64)0x8098 << 46);
        *(u64 *)(pk + 0x18) = 0x41;
        *(u64 *)(pk + 0x8) = 0;
        q = pk + 0x20;
        for (i = 0; i < n; i++) {
            e = *(u8 **)(p + 0x1C) + (pos % total) * 32;
            ((s32 *)q)[0] = 0;
            ((s32 *)q)[1] = 0;
            ((s32 *)q)[2] = 0;
            ((s32 *)q)[3] = 0;
            ((s32 *)q)[8] = r >> 16;
            ((s32 *)q)[9] = g >> 16;
            ((s32 *)q)[10] = b >> 16;
            ((s32 *)q)[11] = a >> 16;
            r -= dr;
            g -= dg;
            b -= db;
            a -= da;
            v = ProjectVtx((s32 *)(q + 0x10), m, e);
            if (v[3] >= 2 && (y = v[1], 1) && (u32)(v[0] - 0x5000) <= 0x6000 && (u32)(y - 0x5000) <= 0x6000) {
                if (flag != 0) {
                    v[3] = 0;
                } else {
                    v[3] = 0x8000;
                }
                flag = 1;
            } else {
                flag = 0;
                v[3] = 0x8000;
            }
            v = ProjectVtx((s32 *)(q + 0x30), m, e + 0x10);
            if (v[3] >= 2 && (y = v[1], 1) && (u32)(v[0] - 0x5000) <= 0x6000 && (u32)(y - 0x5000) <= 0x6000) {
                if (flag != 0) {
                    v[3] = 0;
                } else {
                    v[3] = 0x8000;
                }
                flag = 1;
            } else {
                flag = 0;
                v[3] = 0x8000;
            }
            q += 0x40;
            pos++;
        }
        sceGsSyncPath(0, 0);
        sceDmaSend(D_00404BDC, (s32)pk | 0x80000000);
        D_00577270[0] += n;
        D_00577270[3] += n;
        goto loop;
    }
    sceGsSyncPath(0, 0);
    op_spr_free(0x1800);
}

s32 ef_get_mode_by_map_002AD7E0(void) {
    if (btl_has_chr_memory_001BEAD8() != 0) {
        if ((u32)(btl_get_scene_id_001BEAF8() - 0x030800E2) < 4) return 1;
        return 3;
    }
    return 1;
}

typedef struct { u8 pad[0x360]; s32 obj[16]; } Obj002AD830;
s32 snd_queue_push_range_00292768();
s32 snd_set_type2_slot_00292720();

u8 *ef_op_sound_commands_002AD830(u8 *a, u8 *b) {
    u8 *o = *(u8 **)(a + 0x220);
    u8 n = o[0x1E];
    u16 id = *(u16 *)(b + 2);
    s32 obj = ((Obj002AD830 *)a)->obj[n];
    s32 mask = 8;
    s32 i;
    if (!(*(u16 *)(a + 0x21A) & 0x800)) {
        mask = 0x10000;
        if (n) { i = n; do { mask <<= 1; } while (--i); }
    }
    switch (*(u16 *)(a + 0x21A) >> 12) {
    case 0:
        b += 4;
        snd_play_voice_pan_00292ED0((u8 *)oef_get_data_002BCFF8(obj, 6, id), 0x40, 0x100);
        break;
    case 1:
        ((void (*)(s32, s32, s32, s32))snd_queue_push_range_00292768)(obj, 0, 0x3E8, mask);
        b += 2;
        break;
    case 2:
        b += 2;
        op_oef2_sep_free_all(mask);
        break;
    case 3:
        if (!snd_transfer_status_00292830(mask)) b += 2;
        else a[0x210] = 1;
        break;
    case 13:
        b += 2;
        snd_transfer_wait_002928D8(mask);
        break;
    case 4:
        b += 6;
        snd_play_voice_at_position_00292CC8((u8 *)oef_get_data_002BCFF8(obj, 6, id), (s32)(o + 0x90), 0x100);
        break;
    case 5:
        b += 6;
        snd_change_playing_position_00292DE8((u8 *)oef_get_data_002BCFF8(obj, 6, id), (s32)(o + 0x90), 0x100);
        break;
    case 6: {
        s32 *r = oef_get_data_002BCFF8(obj, 6, id);
        ((void (*)(s32 *, s32, s32))snd_set_type2_slot_00292720)(r, *(s16 *)(b + 4), mask);
        b += 6;
        break;
    }
    case 7:
        btl_set_chr_voice_enable_001E0F00(o[0x18], 1);
        b += 2;
        break;
    case 8:
        btl_set_chr_voice_enable_001E0F00(o[0x18], 0);
        b += 2;
        break;
    case 9:
    {
        u8 *next = b + 2;
        for (i = 0; i < 0x1F; i++) {
            if (D_00459A00[i]) ((void (*)(s32, s32))btl_set_chr_voice_enable_001E0F00)(i, 1);
        }
        b = next;
        break;
    }
    case 10:
    {
        u8 *next = b + 2;
        for (i = 0; i < 0x1F; i++) {
            if (D_00459A00[i]) ((void (*)(s32, s32))btl_set_chr_voice_enable_001E0F00)(i, 0);
        }
        b = next;
        break;
    }
    case 11: {
        s32 *r = oef_get_data_002BCFF8(obj, 6, id);
        snd_voice_send_cmd_2E_00293010((u8 *)r, *(s16 *)(b + 4));
        b += 6;
        break;
    }
    case 12:
        i = tk_snd_get_current_music_00317880();
        if (i >= 0) tk_snd_music_volume_translate_0031A858(i, *(s16 *)(b + 2), 0);
        b += 4;
        break;
    case 14:
        i = *(s16 *)(b + 2);
        tk_snd_play_se_vol_pan_00319558(i - (s32)0x80000000, 0x40, 0x7F);
        b += 4;
        break;
    }
    return b;
}

u8 *ef_op_play_rumble_002ADB00(u8 *a, u8 *p) {
    u8 *v = *(u8 **)(a + 0x220);
    s32 x;
    if (!(*(s16 *)(a + 0x21A) & 0xF000)) {
        x = (s32)oef_get_data_002BCFF8(*(s32 *)(a + (v[0x1E] << 2) + 0x360), 5, *(s16 *)(p + 2));
        rumble_stop_channel_0015BBC0(7);
        rumble_play_data_0015BB48(7, *(s16 *)(p + 4), x);
        p += 6;
    }
    return p;
}

u8 *ef_op_event_voice_commands_002ADB78(u8 *a, u8 *b) {
    s16 c = *(s16 *)(b + 2);
    switch (c) { case 0: btl_set_value_36c408_001E2470(D_00384868[*(s16 *)(b + 4)]);
    b += 6;
    btl_open_prompt_0_0_001E22E0();
    break;
    case 3: btl_set_value_36c408_001E2470(D_00384868[*(s16 *)(b + 4)]);
    b += 6;
    btl_open_prompt_0_1_001E2300();
    break;
    case 1: if (btl_is_prompt_open_001E23B0()) a[0x210] = c;
    else b += 4;
    break;
    case 2: btl_open_prompt_0_0_001E22E0();
    b += 4;
    break;
    } return b;
}

u8 *ef_op_register_task_type11_002ADC70(u8 *o, u8 *p) {
    s32 len = *(s16 *)(p + 4);
    s32 t = *(s16 *)(o + 0x21A) & 0xF000;
    u8 *d = *(u8 **)(o + 0x220);
    s32 v = *(s16 *)(p + 2);
    u8 *q = p + len;
    switch (t) {
    case 0x1000:
        *(u16 *)(d + 0xA8) = v;
        *(u8 **)(d + 0xAC) = q;
        d[0xBB] = 0xB;
        ef_task_list_add_unique_00294978(o + 0x300, *(s16 *)(o + 0x214));
        break;
    case 0:
        break;
    }
    return p + 6;
}

extern u16 D_00588630;
extern u8 D_0058861E;
s32 btl_start_chr_slot4_effect_001D7C18(s32);
void ef_weapon_effect_start_type0d_for_chr_00297368(s32, s32);

typedef struct { s32 x0; u8 pad4[0xC]; s32 h[4]; u8 pad20[0x4C]; s8 n[4]; } Tbl_002ADCE0;
typedef struct { u8 pad0[0xC]; u16 flags; u8 padE[0x12]; } Ent_002ADCE0;

u8 *ef_op_misc_game_commands_002ADCE0(u8 *a, u8 *b) {
    u8 *o = *(u8 **)(a + 0x220);
    u8 *s = a + 0x300;
    s32 h = D_00459A00[o[0x18]];
    u8 *e = D_00455A00 + *(u16 *)(o + 0x14) * 32;
        s32 flags;
    s32 i;
    switch (*(s16 *)(b + 2)) {
    case 1:
        if (++s[0x3A] >= 0xFA) s[0x3A] = 0xFA;
        b += 4;
        break;
    case 2:
        if (s[0x3A] != 0) s[0x3A]--;
        b += 4;
        break;
    case 3:
        if (s[0x3A] >= 10) b += *(s16 *)(b + 4);
        else b += 6;
        break;
    case 4:
        __asm__ volatile("sq $0,0x0(%0)" : : "r"(a) : "memory");
        *(f32 *)(a + 4) = *(f32 *)(o + 0x34);
        b += 4;
        ((void (*)(s32, u8 *, u8 *))op_et_weapon_effect_on)(o[0x18], o + 0x90, a);
        break;
    case 5:
        ef_bindeff_send_signal_00299070(h, *(u16 *)(b + 4));
        b += 6;
        break;
    case 6:
        ef_chr_clear_hide_bit4_00299270(h);
        b += 4;
        break;
    case 7:
        ef_chr_set_hide_bit4_on_00299290(h);
        b += 4;
        break;
    case 8:
        ef_bind_effect_off_00298F28(h);
        b += 4;
        break;
    case 9:
        ef_bind_effect_on_00298CF0(h);
        b += 4;
        break;
    case 10:
        ef_chr_draw_override_mode0_00297E40(h);
        b += 4;
        break;
    case 11:
        ef_chr_draw_override_mode1_00297E60(h);
        b += 4;
        break;
    case 12:
        o[0xB3] = 0x7F;
        b += 4;
        break;
    case 13: {
        Tbl_002ADCE0 *t;
        i = ef_weapon_find_slot_by_chr_00294E38(o[0x18]);
        t = (Tbl_002ADCE0 *)&D_00588440;
        h = t->h[i];
        if (h != 0) {
            if (t->n[i] >= 0x21) b += *(s16 *)(b + 4);
            else b += 6;
        } else {
            b += 6;
        }
        break;
    }
    case 14:
        flags = 0x100;
        goto check;
    case 15:
        flags = 0x200;
        goto check;
    case 16:
        flags = 0x2000;
        goto check;
    case 17:
        flags = 0x1000;
        goto check;
    case 18:
        flags = 0x800;
    check:
        if (chr_get_flags_19B_00118EF8((u8 *)h) != 0 || (i = ef_chr_find_entry_00298080(h, 0, 0)) < 0
            || ((flags |= 0x4020) & (((Ent_002ADCE0 *)D_00453BB0)[i].flags | D_00588630)) != 0)
            b += *(s16 *)(b + 4);
        else
            b += 6;
        break;
    case 19:
        if (D_0058861E & 1) b += *(s16 *)(b + 4);
        else b += 6;
        break;
    case 20:
        if (D_0058861E & 2) b += *(s16 *)(b + 4);
        else b += 6;
        break;
    case 21:
        i = btl_start_chr_slot4_effect_001D7C18(o[0x18]);
        b += 4;
        ef_weapon_effect_start_type0c_002971F0(o[0x18], i);
        break;
    case 22:
        ef_weapon_effect_start_type0d_for_chr_00297368(o[0x18], *(s32 *)e);
        b += 4;
        break;
    case 23:
        ef_chr_clear_hide_bits_00296470(h);
        b += 4;
        break;
    case 24:
        ef_chr_set_hide_bits_on_00296490(h);
        b += 4;
        break;
    case 25:
        ef_bindeff_off_signal_00298FD0(h);
        b += 4;
        break;
    }
    return b;
}

u8 *opu_bind2(u8 *a0, u8 *a1) {
    s32 x = D_00459A00[*(*(u8 **)(a0 + 0x220) + 0x18)];
    if ((*(s16 *)(a0 + 0x21A) & 0xF000) == 0) { s32 n = mapid_get_chr_effect_value_0012BF18(x);
    u8 *q;
    if (n >= 10) { scePrintf(D_00488428, n);
    exit(1);
    } q = a1 + *(s16 *)(a1 + 2) + n * 2;
    a1 = (u8 *)(*(s16 *)q + (s32)q);
    } return a1;
}

u8 *ef_op_chr_status_commands_002AE0A0(u8 *a0, u8 *a1) {
    u8 *o = *(u8 **)(a0 + 0x220);
    u8 *e = D_00453BB0 + ef_chr_find_entry_00298080(D_00459A00[o[0x18]], 0, 0) * 32;
    switch ((*(s16 *)(a0 + 0x21A) & 0xF000) >> 12) { case 0: e[0x17] |= 1;
    a1 += 4;
    break;
    case 1: e[0x17] &= 0xFE;
    a1 += 4;
    break;
    case 2: btl_update_chr_status_look_001D7FF8(o[0x18]);
    a1 += 2;
    break;
    case 3: if (D_005892B0 != 0) ef_chr_abnormal_status_on_0029A848(D_00459A00[o[0x18]], *(s16 *)(a1 + 2));
    a1 += 4;
    break;
    case 4: if (*(u16 *)(o + 0xB0) & 8) a1 += *(s16 *)(a1 + 2);
    else a1 += 4;
    break;
    } return a1;
}

s32 ef_op_nop_002AE1D8(s32 arg0, s32 arg1) {
    return arg1;
}

typedef union { f32 f; s32 i; } U_002AE1E0;
extern s32 D_004559B8;
extern s32 (*D_00384870[])(s32);
extern s32 (*D_00384888[])(s32);
extern s32 (*D_003848A0[])(s32);
u8 *op_malloc(s32, s32);
void ef_particle_grid_init_002AE938(u8 *);
void ef_particle_grid_update_draw_002AEA48(u8 *, u8 *, s32);
void ef_distortion_draw_task_002AED58();
s32 ef_shatter_calc_size_002AF6A0(u8 *, s32, s32);
void ef_shatter_init_002AF730(u8 *, u8 *, s32, u8 *, u8 *);
s32 ef_shatter_update_002AFB70(s32, u8 *, u8 *, u8 *, u8 *, u8 *);
void ef_shatter_draw_pieces_002AFF08();
void ef_shatter_draw_pieces_screen_uv_002B0150();
void ef_screen_particles_init_002B03D0(s32, u8 *);
void ef_screen_particles_update_draw_002B0650(u8 *, u8 *, s32, u8 *, s32);
u8 *ef_alloc_1024_002AE760(u8 *);
void ef_free_block_002AE850(u8 *);
void op_free(s32, s32);
void ef_point_list_add_002B0A98(s32, f32, f32, f32);

u8 *ef_op_special_screen_commands_002AE1E0(u8 *a, u8 *b) {
    u8 *s = a + 0x300;
    u8 *o = *(u8 **)(a + 0x220);
    s32 op = *(s16 *)(b + 2);
    s32 i = o[0x1E] * 4;
    u8 *p;
    u8 *m = *(u8 **)(a + i + 0x360);
    switch (op) {
    case 0: {
        p = *(u8 **)(o + 0xBC) = op_malloc(*(s32 *)(a + 0x3A8), 0xD830);
        *(s16 *)(p + 2) = 0xC;
        *(s16 *)(p + 4) = 0xC;
        *(s16 *)(p + 6) = 0xC;
        *(s32 **)(p + 8) = oef_get_data_002BCFF8((s32)m, 4, *(s16 *)(b + 4));
        b += 6;
        ef_particle_grid_init_002AE938(p);
        break;
    }
    case 1:
        ef_particle_grid_update_draw_002AEA48(a, o, *(s32 *)(o + 0xBC));
        b += 4;
        break;
    case 2: {
        f32 x, y;
        p = *(u8 **)(o + 0xBC);
        if (p == 0) {
            p = *(u8 **)(o + 0xBC) = op_malloc(*(s32 *)(a + 0x3A8), 0xE0);
        }
        *(s32 *)(p + 0) = *(s32 *)(a + 0x324);
        *(u8 **)(p + 4) = o;
        *(u8 **)(p + 8) = ef_task_find_by_id_00294A40(s, o, *(s16 *)(b + 4));
        *(u8 **)(p + 0xC) = m;
        *(u8 **)(p + 0x10) = b;
        mat_scale_uniform_002BDF08(p + 0x20, 0.0625f);
        {
            s32 r = ef_task_get_parent_matrix_002A7010(a, o);
            mat_copy_002BDF68((s32)(p + 0x60), r);
        }
        if (*(s16 *)(a + 0x21A) & 0x8000) {
            x = *(f32 *)(o + 0x90);
            y = *(f32 *)(o + 0x94);
        } else {
            x = *(f32 *)(o + 0x40);
            y = *(f32 *)(o + 0x44);
        }
        ((void (*)(u8 *, f32, f32, f32, f32, f32, f32, f32, f32, f32))sceVu0ViewScreenMatrix)(p + 0xA0, 512.0f, 0.8f, 0.87285f, x + 2048.0f, y + 2048.0f, 1.0f, 16777215.0f, 1.0f, 65536.0f);
        b += 0x12;
        task_add_group32_002BA618((s32)ef_distortion_draw_task_002AED58, (s32)p, *(s16 *)(a + 0x214), 1);
        break;
    }
    case 4:
        if (btl_is_cmd_state_flag_001BE3F8()) b += 4;
        else a[0x210] = 1;
        break;
    case 8: {
        s32 n = ef_shatter_calc_size_002AF6A0(m, *(s16 *)(b + 4), *(s16 *)(b + 6));
        u8 *q = op_malloc(*(s32 *)(a + 0x3A8), n);
        *(u8 **)(o + 0xBC) = q;
        ef_shatter_init_002AF730(q, m, *(s32 *)(a + 0x324), o, b);
        b += 0xA;
        break;
    }
    case 9:
        if (!ef_shatter_update_002AFB70(*(s32 *)(o + 0xBC), a, s, o, ef_task_find_by_id_00294A40(s, o, *(s16 *)(b + 4)), b))
            *(u16 *)(o + 0xB0) |= 0x8000;
        b += 6;
        break;
    case 10:
    case 11: {
        u8 *p = *(u8 **)(o + 0xBC);
        s32 r = ef_task_get_parent_matrix_002A7010(a, o);
        mat_copy_002BDF68((s32)(p + 0x60), r);
        if (op == 10) task_add_group96_002BA658((s32)ef_shatter_draw_pieces_002AFF08, (s32)p, (s32)b, 1);
        else task_add_group96_002BA658((s32)ef_shatter_draw_pieces_screen_uv_002B0150, (s32)p, (s32)b, 1);
        b += 0xA;
        break;
    }
    case 12:
        __asm__ volatile("sq $0, 0x0(%0)" : : "r"(a) : "memory");
        *(s32 *)(a + 0) = 0;
        *(s32 *)(a + 4) = 0;
        ef_screen_particles_init_002B03D0(0x1D00000, a);
        b += 2;
        break;
    case 13:
        __asm__ volatile("sq $0, 0x0(%0)" : : "r"(a) : "memory");
        ((U_002AE1E0 *)(a + 0))->f = 2048.0f;
        ((U_002AE1E0 *)(a + 4))->f = 2048.0f;
        ef_screen_particles_update_draw_002B0650(a, o, 0x1D00000, o + 0x90, ((U_002AE1E0 *)(a + 0x328))->i);
        b += 2;
        break;
    case 14: {
        u8 *p;
        b += 4;
        p = ef_alloc_1024_002AE760(a);
        D_004559B8 = *(s8 *)(o + 0xA8);
        D_00384870[*(s8 *)(o + 0xA8)](*(s8 *)(o + 0xA9));
        ef_free_block_002AE850(p);
        break;
    }
    case 15: {
        u8 *p;
        b += 4;
        p = ef_alloc_1024_002AE760(a);
        D_00384888[*(s8 *)(o + 0xA8)](*(s8 *)(o + 0xA9));
        ef_free_block_002AE850(p);
        break;
    }
    case 16: {
        u8 *p;
        b += 4;
        p = ef_alloc_1024_002AE760(a);
        D_003848A0[*(s8 *)(o + 0xA8)](*(s8 *)(o + 0xA9));
        ef_free_block_002AE850(p);
        break;
    }
    case 17: {
        u8 *q;
        if (*(s32 *)(o + 0xBC)) op_free(*(s32 *)(s + 0xA8), *(s32 *)(o + 0xBC));
        q = op_malloc(*(s32 *)(s + 0xA8), 0x260);
        b += 4;
        *(u8 **)(o + 0xBC) = q;
        ef_point_list_init_002B0A88((s32 *)q);
        break;
    }
    case 19:
        b += 4;
        ef_point_list_add_002B0A98(*(s32 *)(o + 0xBC), *(f32 *)(o + 0x90), *(f32 *)(o + 0x94), *(f32 *)(o + 0x4C) * 0.0625f);
        break;
    case 18: {
        u8 *p = *(u8 **)(o + 0xBC);
        u8 *v = a + 0x80;
        u128 unused[2];
        u128 mtx[4];
        *(s32 *)(p + 0x10) = D_004559C0;
        *(u8 **)(p + 0x14) = o;
        *(u16 *)(p + 0x18) = *(u16 *)(a + 0x212);
        *(s32 *)(p + 0x1C) = *(s16 *)(b + 4) << 16;
        b += 6;
        mat_scale_uniform_002BDF08(v, *(f32 *)(o + 0x3C) * 4.7683716e-07f * 64.0f);
        mat_rot_trans_zyx_002BDA28(v, v, o + 0x30, o + 0x90);
        mat_mul_002BDDB8(v, (void *)ef_task_get_parent_matrix_002A7010(a, o), v);
        ((void (*)(void *, f32, f32, f32, f32, f32, f32, f32, f32, f32))sceVu0ViewScreenMatrix)(mtx, 512.0f, 0.7968f, 0.79603922f, 2047.5f, 2047.5f, 1.0f, 16777215.0f, 1.0f, 65536.0f);
        mat_mul_002BDDB8(p + 0x20, mtx, v);
        task_add_group96_002BA658((s32)ef_screen_wave_draw_task_002B09E8, (s32)p, 0, 1);
        break;
    }
    }
    return b;
}

u8 *op_malloc(s32, s32);

typedef struct { s32 w[0x100]; } Block_002AE760;

u8 *ef_alloc_1024_002AE760(u8 *a) {
    u8 *p = op_malloc(*(s32 *)(a + 0x3A8), 0x400);
    *(Block_002AE760 *)p = *(Block_002AE760 *)a;
    op_spr_free(0x400);
    return p;
}

typedef struct { s32 w[0x100]; } Block_002AE850;
void op_free(s32, s32);

void ef_free_block_002AE850(u8 *a) {
    u8 *p = (u8 *)op_spr_alloc(0x400);
    u8 *q;
    *(Block_002AE850 *)p = *(Block_002AE850 *)a;
    q = p + 0x300;
    op_free(*(s32 *)(q + 0xA8), (s32)a);
}

typedef struct { f32 pos[4]; f32 st[4]; } Vtx_002AE938;
typedef struct {
    u16 pad0;
    u16 nx;
    u16 ny;
    u16 nz;
    u8 pad8[0x18];
    f32 f20;
    f32 f24;
    f32 f28;
    u8 pad2C[4];
    Vtx_002AE938 v[1];
} Grid_002AE938;

void ef_particle_grid_init_002AE938(u8 *a) {
    Grid_002AE938 *g = (Grid_002AE938 *)a;
    Vtx_002AE938 *v = g->v;
    s32 i, j, k;
    f32 x, y, z, s, t, r, d;
    g->f28 = 0.0f;
    g->f20 = 16.0f;
    g->f24 = 32.0f;
    s = g->f28;
    t = s;
    r = t;
    z = t;
    d = 64.0f;
    s = 2112.0f;
    for (j = 0; j < g->nz; j++) {
        y = 0.0f;
        for (k = 0; k < g->ny; k++) {
            x = 0.0f;
            for (i = 0; i < g->nx; i++) {
                v->pos[0] = x;
                v->pos[1] = y;
                v->pos[2] = z;
                v->pos[3] = 1.0f;
                v->st[0] = s;
                v->st[1] = t;
                v->st[2] = r;
                v->st[3] = 1.0f;
                x -= d;
                s += 64.0f;
                v++;
            }
            y -= d;
        }
        z -= d;
    }
}

typedef union { f32 f[16]; s64 d[8]; } U_002AEA48;

typedef struct { s32 x0; s32 x4; u16 x8; u8 padA[2]; s32 xC; union { s64 d; s32 w[2]; } x10; union { s32 w; f32 f; u8 b[4]; } x18; s32 x1C; s32 x20; u8 pad24[0xC]; s32 x30; s32 x34; union { u64 d; s32 w[2]; } x38; s32 x40; s32 x44; } PK_002AEA48;
typedef union { s64 d; u64 u; s32 i; f32 f; u8 b[8]; u16 h; void *p; } AA_002AEA48;
void ef_particle_grid_update_draw_002AEA48(u8 *a, u8 *o, s32 data) {
    u8 *s;
    u8 *c;
    u8 *t;
    u8 *q;
    f32 *v;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 ex;
    f32 ey;
    f32 ez;
    s32 i;
    f32 k;
    s32 mod;
    s32 half;
    s32 x;
    s32 r;
    s32 lo;
    s32 w2;
    s32 w5;

    s = a + 0x300;
    q = a + 0x100;
    dx = *(f32 *)(o + 0x60);
    dy = *(f32 *)(o + 0x64);
    dz = *(f32 *)(o + 0x68);
    ex = *(f32 *)(o + 0x50);
    ey = *(f32 *)(o + 0x54);
    v = (f32 *)((u8 *)data + 0x30);
    *(s32 *)(q + 0x18) = 0x80808080;
    *(u16 *)(q + 8) = *(u16 *)(o + 0xC2);
    *(s64 *)(q + 0x10) = 0;
    ez = *(f32 *)(o + 0x58);
    c = a + 0xC0;
    k = *(f32 *)(o + 0x3C) * 4.7683716e-07f;
    ((AA_002AEA48 *)(q + 0))->i = ((AA_002AEA48 *)(o + 0xC0))->h;
    w5 = *(s32 *)(s + 0x28);
    w2 = ((AA_002AEA48 *)(o + 0xD0))->i;
    /* steering, last resort: two empty asms delay the 0xC store until after the 0x1C store */
    __asm__("" : "=r"(w2) : "0"(w2));
    __asm__("" : "=r"(w2) : "0"(w2));
    *(s32 *)(q + 0xC) = w2;
    ((PK_002AEA48 *)q)->x1C = 0;
    *(void **)(q + 0x44) = 0;
    ((AA_002AEA48 *)(q + 0x38))->d = 0;
    t = a + 0x40;
    ((PK_002AEA48 *)q)->x40 = *(s32 *)(o + 0xC4);
    ((PK_002AEA48 *)q)->x20 = (s32)c;
    *(s32 *)(q + 4) = w5;
    mat_scale_uniform_002BDF08(t, k);
    ((U_002AEA48 *)(a + 0x40))->f[5] *= *(f32 *)(o + 0x4C) * 0.00390625f;
    mod = *(u16 *)((u8 *)data + 2) << 6;
    half = mod / 2;
    for (i = 0; i < *(u16 *)((u8 *)data + 2) * *(u16 *)((u8 *)data + 4) * *(u16 *)((u8 *)data + 6); i++) {
        if (*(s16 *)(a + 0x212) == 0) {
            v[0] += dx;
            v[1] += dy;
            v[2] += dz;
            v[4] += ex;
            v[5] += ey;
            v[6] += ez;
        }
        lo = -1;
        x = (s32)v[0];
        r = x % mod;
        x = r + mod;
        if (r > lo) x = r;
        x -= half;
        *(f32 *)(a + 0) = (f32)x;
        x = (s32)v[1];
        r = x % mod;
        x = r + mod;
        if (r > lo) x = r;
        x -= half;
        *(f32 *)(a + 4) = (f32)x;
        x = (s32)v[2];
        r = x % mod;
        x = r + mod;
        if (r > lo) x = r;
        x -= half;
        *(f32 *)(a + 8) = (f32)x;
        *(f32 *)(a + 0xC) = 1.0f;
        mat_rot_trans_zyx_002BDA28(a + 0x80, t, (u8 *)(v + 4), a);
        v += 8;
        mat_mul_002BDDB8(a + 0x80, (void *)ef_task_get_parent_matrix_002A7010(a, o), a + 0x80);
        mat_mul_002BDDB8(c, a + 0x2C0, a + 0x80);
        *(u8 **)(q + 0x30) = a + 0x80;
        *(void **)(q + 0x34) = (void *) *(s32 *)(s + 0x54);
        *(s32 *)(s + 0x54) = ((s32 (*)(s32 *, void *))md_draw_002C0D18)(*(s32 **)((u8 *)data + 8), q);
    }
}

typedef struct {
    u8 buf[0x20];
    s32 x20;
    u8 pad[0xC];
} W_002AED58;

u8 *ef_distortion_build_packet_002AEEE8(u8 *, u8 *, u64 *, u8 *, u8 *);

void ef_distortion_draw_task_002AED58(u8 *a) {
    W_002AED58 w;
    u8 *h;
    u8 *q;
    u8 *d;
    u8 *c;
    u8 *o;
    s32 n;
    f32 g;
    register s32 w1 asm("$3"); /* pinned only to reproduce the original register choice */
    s32 w2;

    h = (u8 *)op_spr_alloc(0x400);
    q = *(u8 **)(a + 0x10);
    d = h + 0x100;
    o = *(u8 **)(a + 4);
    c = *(u8 **)(a + 0);
    n = *(s32 *)(a + 8);
    op_get_texture_info_002E0D90(*(s32 *)(a + 0xC), *(s16 *)(q + 6), &w);
    w.x20 = *(s32 *)(c + 0x28);
    ef_distortion_build_packet_002AEEE8(o, (u8 *)n, (u64 *)&w, (u8 *)w.x20, a);
    fx_init_draw_param_002B5D68(d, h, c, o, -1);
    *(s32 *)(h + 0x100) = 0x44C;
    *(s32 *)(d + 0x1C) = 0;
    *(s32 *)(d + 4) = 0x1F80000;
    fx_copy_quad_verts_002B5FF0(d, h, c, o, (s16 *)(q + 8));
    ((volatile u8 *)d)[0x4C] = (s32)(*(f32 *)(o + 0x3C) * 0.5f);
    w1 = 0x1FF;
    w2 = 1;
    g = *(volatile f32 *)(o + 0x4C) * 0.5f;
    *(volatile s16 *)(d + 0x52) = w1;
    *(volatile s16 *)(d + 0x54) = w2;
    *(volatile s16 *)(d + 0x56) = 0x19F;
    *(volatile s16 *)(d + 0x50) = w2;
    d[0x4D] = (s32)(g);
    mat_copy_002BDF68((s32)(h + 0x80), (s32)(a + 0x20));
    mat_mul_002BDDB8(h + 0xC0, a + 0x60, h + 0x80);
    mat_mul_002BDDB8(h + 0xC0, a + 0xA0, h + 0xC0);
    gs_fill_work_buffer_002B92F8(0);
    md_draw_002C0D18(w.x20, d);
    op_spr_free(0x400);
}

typedef struct { s32 x0; s32 x4; s32 x8; s32 xC; s16 x10; s16 x12; s16 x14; } P_002AEEE8;
typedef struct { s32 col[4]; s16 idx[4]; s16 uv[8]; s16 idx2[4]; } Q_002AEEE8;

typedef struct { u8 b0; s8 type; u16 n; s32 w4; u64 tex; } T_002AEEE8;

u8 *ef_distortion_build_packet_002AEEE8(u8 *a, u8 *b, u64 *c, u8 *p, u8 *o) {
    f32 m[16];
    s32 v1[4];
    f32 v2[4];
    P_002AEEE8 *h = (P_002AEEE8 *)p;
    s32 i, j, k, l, n, c4, c5, c7;
    f32 x, y;
    f32 *v, *w;
    f32 d, r, ang, dang, rad, drad;
    f32 x0, y0, dx1, dx2, dy1, dy2, sx, sy;
    s32 a0, off;
    Q_002AEEE8 *q;
    T_002AEEE8 *t;
    u8 *o2, *o6;

    o6 = o + 0x60;
    o2 = o + 0x20;
    h->x10 = 0x180;
    h->x12 = 0x1A9;
    h->x0 = 0x10;
    h->x8 = 0x4840;
    h->x4 = 0x20;
    h->x14 = 0x1A9;
    h->xC = 0x62D0;
    t = (T_002AEEE8 *)(p + 0x20);
    t->type = 7;
    t->n = h->x10;
    t->tex = *c;

    w = (f32 *)(p + h->x8);
    v = (f32 *)(p + h->xC);
    for (i = 0; i < 17; i++) {
        r = 0.0f;
        d = *(f32 *)(a + 0x30);
        c7 = i << 8;
        c5 = (c7 + 0x400) & 0xFFF;
        c5 = c5 * 4;
        for (j = 0; j < 25; j++) {
            v[0] = *(f32 *)((u8 *)D_00405C20 + c5);
            v[1] = D_00405C20[i * 256];
            v += 4;
            x = *(f32 *)((u8 *)D_00405C20 + c5) * r;
            y = D_00405C20[i * 256] * r;
            w[0] = x;
            w[1] = y;
            w += 4;
            d += *(f32 *)(a + 0x34);
            r += d;
        }
        __asm__("" : : "r"(c7)); /* register steering: keeps c7 live */
    }

    r = *(f32 *)(b + 0x40);
    d = *(f32 *)(b + 0x44);
    ang = *(f32 *)(b + 0x30);
    dang = *(f32 *)(b + 0x34);
    for (i = 0; i < 25; i++) {
        f32 s;
        n = (s32)ang;
        w = (f32 *)(p + h->x8 + i * 16);
        n &= 0xFFF;
        s = D_00405C20[n] * r;
        if (n < 0x800) {
            l = n / 2;
        } else {
            l = n - 0x800;
            l = l / 2;
        }
        l += 0x200;
        y = D_00405C20[l];
        /* VU0 square root; the original never uses the result in $f5 */
        __asm__ volatile("mfc1 $2, %0\n\tqmtc2.ni $2, $vf31\n\t.word 0x4A1F03BD\n\tvwaitq\n\t.word 0x4B0007E0\n\tqmfc2.ni $2, $vf31\n\tmtc1 $2, $f5" : : "f"(y * y) : "$2", "$f5");
        for (j = 0; j < 17; j++) {
            w[2] = s;
            w[3] = 1.0f;
            w += 100;
        }
        d += *(f32 *)(b + 0x48);
        dang += *(f32 *)(b + 0x38);
        r += d;
        ang += dang;
    }

    w = (f32 *)(p + h->x8);
    ang = math_distance_angle_2d_002BEDC0(0, w[0], w[2], w[4], w[6]);
    a0 = (s32)ang;
    a0 = (a0 - 0x400) & 0xFFF;
    for (i = 0; i < 25; i++) {
        if (i == 0) {
            n = a0;
            off = 0;
        } else {
            if (i == 24) {
                off = 0x180;
            } else {
                u8 *t0 = p + h->x8;
                off = i * 16;
                w = (f32 *)(t0 + off);
                ang = math_distance_angle_2d_002BEDC0(0, w[0], w[2], w[4], w[6]);
            }
            n = (s32)ang;
            n = (n - 0x400) & 0xFFF;
        }
        if (n >= 0x800) n -= 0x1000;
        if (a0 >= 0x800) a0 -= 0x1000;
        a0 = ((n + a0) / 2) & 0xFFF;
        v = (f32 *)(p + h->xC + off);
        dx2 = D_00405C20[a0];
        y = D_00405C20[(a0 + 0x400) & 0xFFF];
        l = off + n + i + a0; /* dead store: sizes the loop only */
        for (j = 0; j < 17; j++) {
            v[0] *= dx2;
            v[1] *= dx2;
            v[2] = y;
            v += 100;
        }
    }

    rad = 0.0f;
    d = *(f32 *)(a + 0x30);
    for (i = 0; i < 25; i++) {
        d += *(f32 *)(a + 0x34);
        rad += d;
    }

    mat_mul_002BDDB8(m, o6, o2);
    mat_mul_002BDDB8(m, o + 0xA0, m);
    __asm__ volatile("sq $0, 0x0(%0)" : : "r"(v2) : "memory");
    mat_project_to_gs_002BDFE8(v1, m, v2);
    x0 = (f32)(v1[0] - 0x7000) * (1.0f / 8192.0f);
    v2[0] = rad;
    y0 = (f32)(v1[1] - 0x7300) * (1.0f / 8192.0f);
    mat_project_to_gs_002BDFE8(v1, m, v2);
    v2[0] = -rad;
    dx1 = (f32)(v1[0] - 0x7000) * (1.0f / 8192.0f);
    mat_project_to_gs_002BDFE8(v1, m, v2);
    dx2 = (f32)(v1[0] - 0x7000) * (1.0f / 8192.0f);
    __asm__ volatile("sq $0, 0x0(%0)" : : "r"(v2) : "memory");
    v2[1] = rad;
    mat_project_to_gs_002BDFE8(v1, m, v2);
    dx1 -= x0;
    v2[1] = -rad;
    dy1 = (f32)(v1[1] - 0x7300) * (1.0f / 8192.0f);
    mat_project_to_gs_002BDFE8(v1, m, v2);
    dy2 = (f32)(v1[1] - 0x7300) * (1.0f / 8192.0f);
    if (dx1 < 0.0f) dx1 = 0.0f - dx1;
    dx2 -= x0;
    if (dx2 < 0.0f) dx2 = 0.0f - dx2;
    dy1 -= y0;
    if (dy1 < 0.0f) dy1 = 0.0f - dy1;
    dy2 -= y0;
    if (dy2 < 0.0f) dy2 = 0.0f - dy2;
    dx1 = (dx1 + dx2) / (rad + rad);
    dy1 = (dy1 + dy2) / (rad + rad);

    q = (Q_002AEEE8 *)(p + 0x30);
    for (i = 0; i < 16; i++) {
        l = i * 25;
        d = *(f32 *)(a + 0x30);
        r = 0.0f;
        for (j = 0; j < 24; j++) {
            s32 m;
            f32 c0, s0, c1, s1;
            f32 u0, w0, u1, w1, u2, w2, u3, w3;
            m = l + j;
            c4 = (i << 8) + 0x400;
            c5 = c4 & 0xFFF;
            c0 = D_00405C20[c5];
            s0 = D_00405C20[i << 8];
            c1 = D_00405C20[(c5 + 0x100) & 0xFFF];
            s1 = D_00405C20[((i << 8) + 0x100) & 0xFFF];
            q->idx[0] = q->idx2[0] = m;
            q->idx[1] = q->idx2[1] = m + 1;
            q->idx[2] = q->idx2[2] = m + 25;
            q->idx[3] = q->idx2[3] = m + 26;
            m = 0x80 - j * 0x80 / 24;
            {
                /* register steering: al is pinned and the empty asm statements only fix order and registers */
                u64 k;
                u32 w;
                register u64 al asm("$6") = (u64)(m & 0xFF) << 24;
                __asm__ volatile("" : "+r"(al) : "r"(l));
                k = 0x808080;
                __asm__("" : "+r"(k));
                k |= al;
                __asm__("" : "=r"(w) : "0"(k), "r"(al));
                q->col[0] = w;
                q->col[1] = w;
                q->col[2] = w;
                q->col[3] = w;
                __asm__ volatile("" : : "r"(w), "r"(l));
            }
            x = c0 * r;
            y = s0 * r;
            u0 = x * dx1 + x0;
            w0 = y * dy1 + y0;
            x = c1 * r;
            y = s1 * r;
            u1 = x * dx1 + x0;
            w1 = y * dy1 + y0;
            d += *(f32 *)(a + 0x34);
            r += d;
            x = c0 * r;
            y = s0 * r;
            u2 = x * dx1 + x0;
            w2 = y * dy1 + y0;
            x = c1 * r;
            y = s1 * r;
            u3 = x * dx1 + x0;
            w3 = y * dy1 + y0;
            q->uv[0] = u0 * 4096.0f;
            q->uv[1] = w0 * 4096.0f;
            q->uv[4] = u1 * 4096.0f;
            q->uv[5] = w1 * 4096.0f;
            q->uv[2] = u2 * 4096.0f;
            q->uv[3] = w2 * 4096.0f;
            q->uv[6] = u3 * 4096.0f;
            q->uv[7] = w3 * 4096.0f;
            q++;
        }
    }
    ((s8 *)q)[1] = -1;
    return p + h->xC + h->x14 * 16;
}

s32 ef_shatter_calc_size_002AF6A0(u8 *a, s32 b, s32 c) {
    s32 i;
    s32 sum = 0;

    for (i = 0; i < c; i++) {
        sum += *(s16 *)(((u8 *(*)(u8 *, s32, s32))oef_get_data_002BCFF8)(a, 4, b++) + 0x12);
    }
    return sum * 0x10 + (c * 0x70 + 0x110);
}

f32 rand_float_signed_min_002BBC28(f32, f32);
typedef struct { s32 a0; s32 a4; s32 vofs; s32 nofs; u16 p10; u16 nv; u16 nn; } H_002AF730;

void ef_shatter_init_002AF730(u8 *p, u8 *m, s32 a2, u8 *o, u8 *b) {
    u8 *e = p + 0x110;
    u8 *out;
    s32 i;
    s32 idx;
    *(s32 *)(p + 0) = *(s16 *)(b + 8);
    *(u16 *)(p + 4) = *(u16 *)(b + 4);
    *(f32 *)(p + 0xE8) = -65536.0f;
    *(f32 *)(p + 0xE4) = -65536.0f;
    *(f32 *)(p + 0xE0) = -65536.0f;
    *(f32 *)(p + 0xF8) = 65536.0f;
    *(f32 *)(p + 0xF4) = 65536.0f;
    *(u16 *)(p + 6) = *(u16 *)(b + 6);
    *(f32 *)(p + 0x100) = 0.0f;
    *(f32 *)(p + 0xF0) = 65536.0f;
    *(s32 *)(p + 0x10) = a2;
    *(u8 **)(p + 0x14) = o;
    out = e + *(u16 *)(p + 6) * 0x70;
    idx = *(u16 *)(p + 4);
    for (i = 0; i < *(u16 *)(p + 6); i++) {
        H_002AF730 *h;
        s16 *d;
        f32 cx, cy, cz;
        s32 j;
        f32 x, y, z;
        f32 *v;
        s32 t;
        s16 *q;
        e[0] = 1;
        e[1] = 0;
        *(s16 *)(e + 2) = 0;
        h = (H_002AF730 *)oef_get_data_002BCFF8((s32)m, 4, idx);
        d = (s16 *)((u8 *)h + h->vofs);
        *(H_002AF730 **)(e + 4) = h;
        x = y = z = 0.0f;
        for (j = 0; j < (s16)h->nv; j++) {
            t = d[0];
            x += t;
            t = d[1];
            y += t;
            t = d[2];
            z += t;
            d += 3;
        }
        cx = x / (s16)h->nv;
        cy = y / (s16)h->nv;
        cz = z / (s16)h->nv;
        *(f32 *)(e + 0x10) = cx;
        *(f32 *)(e + 0x68) = cy;
        *(f32 *)(e + 0x18) = cz;
        *(f32 *)(e + 0x14) = cy;
        if (*(f32 *)(p + 0xE0) < cx) *(f32 *)(p + 0xE0) = cx;
        if (*(f32 *)(p + 0xE0) < cy) *(f32 *)(p + 0xE4) = cy;
        if (*(f32 *)(p + 0xE0) < cz) *(f32 *)(p + 0xE8) = cz;
        if (cx < *(f32 *)(p + 0xF0)) *(f32 *)(p + 0xF0) = cx;
        if (cy < *(f32 *)(p + 0xF0)) *(f32 *)(p + 0xF4) = cy;
        if (cz < *(f32 *)(p + 0xF0)) *(f32 *)(p + 0xF8) = cz;
        *(f32 *)(e + 0x64) = math_distance_angle_2d_002BEDC0(e + 0x60, 0.0f, 0.0f, cx, cz);
        if (*(f32 *)(p + 0x100) < *(f32 *)(e + 0x60)) *(f32 *)(p + 0x100) = *(f32 *)(e + 0x60);
        d = (s16 *)((u8 *)h + h->vofs);
        *(u8 **)(e + 8) = out;
        for (j = 0; j < (s16)h->nv; j++) {
            t = d[0];
            x = t;
            t = d[1];
            y = t;
            t = d[2];
            ((f32 *)out)[3] = 1.0f;
            z = t;
            ((f32 *)out)[0] = x - cx;
            ((f32 *)out)[1] = y - cy;
            ((f32 *)out)[2] = z - cz;
            d += 3;
            out += 0x10;
        }
        q = (s16 *)((u8 *)h + h->nofs);
        v = (f32 *)out;
        *(f32 **)(e + 0xC) = v;
        for (j = 0; j < (s16)h->nn; j++) {
            t = q[0];
            x = t;
            t = q[1];
            y = t;
            t = q[2];
            z = t;
            v[0] = x * 0.00024414062f;
            v[3] = 1.0f;
            v[1] = y * 0.00024414062f;
            v[2] = z * 0.00024414062f;
            q += 3;
            v += 4;
        }
        out = (u8 *)v;
        __asm__ volatile("sq $0, 0x0(%0)" : : "r"(e + 0x20) : "memory");
        __asm__ volatile("sq $0, 0x0(%0)" : : "r"(e + 0x30) : "memory");
        __asm__ volatile("sq $0, 0x0(%0)" : : "r"(e + 0x40) : "memory");
        *(f32 *)(e + 0x50) = rand_float_signed_min_002BBC28(16.0f, 0.5f);
        *(f32 *)(e + 0x54) = rand_float_signed_min_002BBC28(16.0f, 0.5f);
        *(f32 *)(e + 0x58) = rand_float_signed_min_002BBC28(16.0f, 0.5f);
        e += 0x70;
        idx++;
    }
}

s32 ef_shatter_update_002AFB70(s32 a0, u8 *a, u8 *s, u8 *o, u8 *q, u8 *b) {
    u8 *p = (u8 *)a0;
    u8 *e;
    f32 d;
    f32 w;
    s32 i;
    s32 r;
    u8 unused[0x40];
    if (*(u16 *)(o + 0xB0) & 1) {
        if (*(s16 *)(a + 0x212) == 0) {
            f32 lo = *(f32 *)(p + 0xF0) * 1.2f;
            f32 hi = *(f32 *)(p + 0xE0) * 1.2f;
            d = hi - lo;
            if (*(u32 *)p < 2) hi = lo + d * *(f32 *)(q + 0x40) * 0.00390625f;
            if (*(u32 *)p - 2 < 2) lo = hi - d * *(f32 *)(q + 0x40) * 0.00390625f;
            e = p + 0x110;
            for (i = 0; i < *(u16 *)(p + 6); i++, e += 0x70) {
                if (e[0]) {
                    if (!(e[1] & 1)) {
                        if (lo <= *(f32 *)(e + 0x10) && *(f32 *)(e + 0x10) <= hi) {
                            switch (*(s32 *)p) {
                            case 0:
                            case 2:
                                e[1] |= 1;
                                *(f32 *)(e + 0x40) = -48.0f;
                                *(f32 *)(e + 0x40) += rand_float_signed_002BBBA0(16.0f);
                                *(f32 *)(e + 0x34) = -512.0f;
                                *(f32 *)(e + 0x34) += rand_float_signed_002BBBA0(128.0f);
                                *(f32 *)(e + 0x38) = rand_float_signed_002BBBA0(64.0f);
                                break;
                            case 1:
                            case 3:
                                e[1] |= 1;
                                *(f32 *)(e + 0x40) = 48.0f;
                                *(f32 *)(e + 0x40) += rand_float_signed_002BBBA0(16.0f);
                                *(f32 *)(e + 0x34) = -512.0f;
                                *(f32 *)(e + 0x34) += rand_float_signed_002BBBA0(128.0f);
                                *(f32 *)(e + 0x38) = rand_float_signed_002BBBA0(64.0f);
                                break;
                            }
                        }
                    }
                    if (e[1] & 1) {
                        *(f32 *)(e + 0x30) += *(f32 *)(e + 0x40);
                        *(f32 *)(e + 0x34) += *(f32 *)(e + 0x44);
                        *(f32 *)(e + 0x38) += *(f32 *)(e + 0x48);
                        *(f32 *)(e + 0x20) += *(f32 *)(e + 0x30);
                        *(f32 *)(e + 0x24) += *(f32 *)(e + 0x34);
                        *(f32 *)(e + 0x28) += *(f32 *)(e + 0x38);
                        *(u16 *)(e + 2) += 1;
                    }
                }
            }
        }
    }
    e = p + 0x110;
    for (i = 0; i < *(u16 *)(p + 6); i++, e += 0x70) {
        f32 m = *(f32 *)(e + 0x60);
        s32 ang = (s32)*(f32 *)(e + 0x64) & 0x3FFF;
        d = D_00405C20[ang] * m;
        *(f32 *)(e + 0x10) = d * *(f32 *)(q + 0x3C) * 0.000244140625f;
        d = D_00405C20[(ang + 0x400) & 0xFFF] * m;
        w = d * *(f32 *)(q + 0x3C) * 0.000244140625f;
        *(f32 *)(e + 0x14) = *(f32 *)(e + 0x68) + *(f32 *)(e + 0x24);
        *(f32 *)(e + 0x10) += *(f32 *)(e + 0x20);
        *(f32 *)(e + 0x18) = w + *(f32 *)(e + 0x28);
        if (20000.0f < *(f32 *)(e + 0x10) || *(f32 *)(e + 0x10) < -20000.0f) e[0] = 0;
    }
    e = p + 0x110;
    r = 0;
    for (i = 0; i < *(u16 *)(p + 6); i++, e += 0x70) {
        r |= e[0];
    }
    return r;
}

typedef struct { s32 x0; s32 x4; s32 x8 : 16; s32 xC; union { u64 d; s32 w[2]; } x10; s32 x18; s32 x1C; f32 *x20; f32 *x24; f32 *x28; f32 *x2C; s32 x30; s32 x34; s32 x38; s32 x3C; s32 x40; s32 x44; u8 pad48[0x28]; } S_002AFF08;

void ef_shatter_draw_pieces_002AFF08(u8 *a, u8 *b) {
    f32 vec[4];
    f32 m0[16];
    f32 m1[16];
    f32 m2[16];
    f32 m3[16];
    f32 m4[16];
    S_002AFF08 s;
    f32 v0[4];
    f32 v1[4];
    u8 *e = a + 0x110;
    f32 k = 0.001953125f;
    u8 *g = *(u8 **)(a + 0x10);
    u8 *h = *(u8 **)(a + 0x14);
    s32 i = 0;
    u8 *o = ef_task_find_by_id_00294A40(g, h, *(s16 *)(b + 4));
    S_002AFF08 *ps;
    f32 *p3;
    f32 *p4;

    ((void (*)(f32 *))ef_build_default_screen_matrix_002A7170)(m0);
    s.x0 = 0x45C;
    ps = &s;
    p3 = m3;
    p4 = m4;
    ps->x4 = (s32)*(f32 **)(g + 0x28);
    ps->xC = 0;
    ps->x8 = *(u16 *)(o + 0xC2);
    ps->x10.d = 0;
    ps->x24 = m1;
    ps->x18 = 0x80808080;
    ps->x1C = *(s32 *)(o + 0xC8);
    ps->x20 = p4;
    ps->x2C = p3;
    ps->x44 = 0;
    ps->x28 = m2;
    ((s32 (*)(u8 *, s32, u8 *, u8 *, s16 *))fx_copy_quad_verts_002B5FF0)((u8 *)ps, 0, g, h, (s16 *)(b + *(s16 *)(b + 6) - 2));
    for (; i < *(u16 *)(a + 6); i++, e += 0x70) {
        if (e[0]) {
            vec3_scale_002BE1C0((u8 *)v1, 0.001953125f, e + 0x10);
            vec3_scale_002BE1C0((u8 *)v0, (*(f32 *)(o + 0x3C) - 4096.0f) * 0.015625f + (f32)*(u16 *)(e + 2) * 4.0f, e + 0x50);
            vec[0] = k;
            vec[1] = k * 0.5f;
            vec[2] = k;
            mat_scale_vec_002BDF30((u8 *)p3, (u8 *)vec);
            mat_rot_trans_zyx_002BDA28((u8 *)p3, (u8 *)p3, (u8 *)v0, (u8 *)v1);
            mat_mul_002BDDB8(p4, m0, a + 0x60);
            mat_mul_002BDDB8(p4, p4, p3);
            ps->x38 = *(s32 *)(e + 8);
            ps->x3C = *(s32 *)(e + 0xC);
            md_draw_002C0D18(*(s32 *)(e + 4), ps);
        }
    }
}

/* MATCH (pointer-typed load of g+0x28 lets it pass the s.x0 store) */
/* NOT MATCHING: 5 real differing instructions of 159 (dd.py prints 15; the other 10 are lui/.word/shift spelling).
   Only the struct init differs: orig loads s.x4 (g+0x28, $2) before s.x8 (o+0xC2, $3) and stores x10,x4,x14,x8,xC;
   this draft has lhu before lw and stores x10,x8,x14,xC,x4. Callee names checked against the .s.
   2026-12-23 (no gain): ~5000 variants: statement order, ps/p3/p4 forms, inline init helpers, field types/bitfields,
   union/narrowed loads for x8, temporaries. sched1 dump: lw x4 waits on the s.x0 store (same alias set), lhu does not.
   Scripts in dec23/. The trailing .balign covers the nop after endlabel. */

typedef struct { s32 x0; s32 x4; s32 x8 : 16; s32 xC; s32 x10; s32 x14; s32 x18; s32 x1C; f32 *x20; f32 *x24; f32 *x28; f32 *x2C; s32 x30; s32 x34; s32 x38; s32 x3C; s32 x40; s32 x44; u8 pad48[0x28]; } S_002B0150;

void ef_shatter_draw_pieces_screen_uv_002B0150(u8 *a, u8 *b) {
    f32 vec[4];
    f32 m0[16];
    f32 m1[16];
    f32 m2[16];
    f32 m3[16];
    f32 m4[16];
    S_002B0150 s;
    f32 v0[4];
    f32 v1[4];
    u8 *e = a + 0x110;
    f32 k = 0.001953125f;
    u8 *g = *(u8 **)(a + 0x10);
    u8 *h = *(u8 **)(a + 0x14);
    s32 i = 0;
    u8 *o = ef_task_find_by_id_00294A40(g, h, *(s16 *)(b + 4));
    s32 *r;
    f32 fw;
    f32 fh;
    S_002B0150 *ps;
    f32 *p3;
    f32 *p4;
    ((void (*)(f32 *))ef_build_default_screen_matrix_002A7170)(m0);
    fw = *(f32 *)(o + 0x30);
    s.x0 = 0x45C;
    ps = &s;
    p3 = m3;
    p4 = m4;
    ps->x4 = (s32)*(f32 **)(g + 0x28);
    ps->x8 = *(u16 *)(o + 0xC2);
    ps->x10 = (s32)(fw * 65536.0f);
    fh = *(f32 *)(o + 0x34);
    ps->x14 = (s32)(fh * 65536.0f);
    ps->xC = 0;
    ps->x24 = m1;
    ps->x28 = m2;
    ps->x18 = *(s32 *)(o + 0xC8);
    ps->x1C = 0;
    ps->x20 = p4;
    ps->x2C = p3;
    ps->x44 = 0;
    ((s32 (*)(u8 *, s32, u8 *, u8 *, s16 *))fx_copy_quad_verts_002B5FF0)((u8 *)ps, 0, g, h, (s16 *)(b + *(s16 *)(b + 6) - 2));
    g += h[0x1E] * 4;
    r = oef_get_data_002BCFF8(*(s32 *)(g + 0x60), 2, 1);
    for (; i < *(u16 *)(a + 6); i++, e += 0x70) {
        if (e[0]) {
            vec3_scale_002BE1C0((u8 *)v1, 0.001953125f, e + 0x10);
            vec3_scale_002BE1C0((u8 *)v0, (*(f32 *)(o + 0x3C) - 4096.0f) * 0.015625f + (f32)*(u16 *)(e + 2) * 4.0f, e + 0x50);
            vec[0] = k;
            vec[1] = k * 0.5f;
            vec[2] = k;
            mat_scale_vec_002BDF30((u8 *)p3, (u8 *)vec);
            mat_rot_trans_zyx_002BDA28((u8 *)p3, (u8 *)p3, (u8 *)v0, (u8 *)v1);
            mat_mul_002BDDB8(p4, m0, a + 0x60);
            mat_mul_002BDDB8(p4, p4, p3);
            ps->x38 = *(s32 *)(e + 8);
            ps->x3C = *(s32 *)(e + 0xC);
            ((void (*)(s32, S_002B0150 *, s32 *, f32))md_draw_normal_uv_scale4000_002D3748)(*(s32 *)(e + 4), ps, r, *(f32 *)(o + 0x4C) * 16.0f);
        }
    }
}
__asm__(".balign 16");

typedef struct {
    f32 x, y, z;
    u8 pad0C[4];
    f32 px, py, pz;
    u8 pad1C[4];
    u32 c0, c1;
    u8 pad28[8];
    f32 u0, v0;
    f32 u1, v1;
    s32 unk40, unk44, unk48, unk4C, unk50;
    f32 speed;
} Elem_002B03D0;

void ef_screen_particles_init_002B03D0(s32 work, u8 *pos) {
    Elem_002B03D0 *p = (Elem_002B03D0 *)(work + 0x20);
    Elem_002B03D0 *e = p;
    f32 cx = ((f32 *)pos)[0] + 2048.0f;
    f32 cy = ((f32 *)pos)[1] + 2048.0f;
    s32 i;
    u32 col;

    *(s32 *)work = 0;
    for (i = 0; i < 0x200; i++, p++) {
        p->px = (cx - 256.0f) + i;
        p->py = cy - 208.0f;
        p->pz = 0.0f;
        p->u1 = i * (1.0f / 512.0f);
        p->v1 = 0.0f;
    }
    for (i = 0; i < 0x1A0; i++, p++) {
        p->px = cx + 256.0f;
        p->py = (cy - 208.0f) + i;
        p->pz = 0.0f;
        p->u1 = 1.0f;
        p->v1 = i * (1.0f / 512.0f);
    }
    for (i = 0x1FF; i >= 0; i--, p++) {
        p->px = (cx - 256.0f) + i;
        p->py = cy + 208.0f;
        p->pz = 0.0f;
        p->u1 = i * (1.0f / 512.0f);
        p->v1 = 0.8125f;
    }
    for (i = 0x19F; i >= 0; i--) {
        p->px = cx - 256.0f;
        p->pz = 0.0f;
        p->py = (cy - 208.0f) + i;
        p++;
        p->v1 = i * (1.0f / 512.0f);
        p->u1 = 0.0f;
    }
    col = 0x80808080;
    p = e;
    for (i = 0x73F; i >= 0; i--, p++) {
        p->x = cx;
        p->y = cy;
        p->z = 0.0f;
        p->u0 = (cx - 1792.0f) * (1.0f / 512.0f);
        p->v0 = (cy - 1840.0f) * (1.0f / 512.0f);
        p->c0 = col;
        p->c1 = col;
        p->unk40 = 0;
        p->unk44 = 0;
        p->unk48 = 0;
        p->unk4C = 0;
        p->unk50 = 0;
        p->speed = rand_float_002BBBE8(0.001f) + 0.002f;
    }
}

typedef struct { f32 x0; f32 y0; u8 pad8[8]; f32 x10; f32 y14; u8 pad18[0x17]; u8 a2F; f32 x30; f32 y34; f32 x38; f32 y3C; u8 pad40[8]; f32 t48; f32 d4C; f32 t50; f32 d54; } P_002B0650;
typedef struct { f32 s; f32 t; f32 q; f32 pad; s32 r; s32 g; s32 b; s32 a; s32 x; s32 y; s32 z; s32 f; } V_002B0650;

void ef_screen_particles_update_draw_002B0650(u8 *a, u8 *o, s32 src, u8 *off, s32 pkt) {
    u8 *k = (u8 *)pkt;
    P_002B0650 *p;
    V_002B0650 *v;
    s32 i, n, a0, a1;
    f32 ox, oy;
    *(u64 *)(k + 0x10) = 0x5000000000000001L;
    *(u64 *)(k + 0x18) = 0xEEEEE;
    *(u64 *)(k + 0x30) = o[0xCB];
    *(u64 *)(k + 0x38) = 0x3B;
    *(u64 *)(k + 0x40) = 5;
    ox = *(f32 *)(off + 0);
    *(u64 *)(k + 0x48) = 8;
    *(u64 *)(k + 0x20) = 0x7000D;
    a0 = (s32)*(f32 *)(o + 0x48);
    *(u64 *)(k + 0x28) = 0x47;
    *(s32 *)(k + 0x60) = o[0xC2];
    *(s32 *)(k + 0x64) = o[0xC3];
    v = (V_002B0650 *)(k + 0x80);
    a1 = (s32)*(f32 *)(o + 0x4C);
    oy = *(f32 *)(off + 4);
    *(s32 *)(k + 0x68) = 0x42;
    p = (P_002B0650 *)(src + 0x20);
    *(u64 *)(k + 0x50) = 0x264A21A00L;
    *(u64 *)(k + 0x58) = 6;
    for (i = 0; i < 0x740; i++) {
        s8 *c = (s8 *)(o + 0xC8);
        if (*(s16 *)(a + 0x212) == 0) {
            p->t48 += p->d4C;
            if (p->t48 >= 1.0f) p->t48 = 1.0f;
            p->t50 += p->d54;
        }
        if (p->t50 >= 0.3f) {
            n = (s32)((p->t50 - 0.3f) / p->d54);
            if (n >= 0x10) {
                p->t50 = 0;
                p->a2F = 0;
            } else {
                p->a2F = -0x80 - n * 8;
            }
        } else {
            n = (s32)(p->t50 / p->d54);
            p->a2F = n < 0x10 ? n * 8 : 0x80;
        }
        v[0].s = (p->x38 - p->x30) * p->t48 + p->x30;
        v[0].t = (p->y3C - p->y34) * p->t48 + p->y34;
        v[0].q = 1.0f;
        v[0].x = (s32)(p->x0 + ox) << 4;
        v[0].y = (s32)(p->y0 + oy) << 4;
        v[0].z = 0xFFFFFF;
        v[0].f = 0;
        v[0].r = *(s8 *)(o + 0xC8);
        v[0].g = c[1];
        v[0].b = c[2];
        v[0].a = a0 * p->a2F / 128;
        v[1].s = p->x38 - (p->x38 - p->x30) * p->t50;
        v[1].t = p->y3C - (p->y3C - p->y34) * p->t50;
        v[1].q = 1.0f;
        v[1].x = (s32)p->x10 << 4;
        n = p->y14;
        n <<= 4;
        v[1].y = n;
        v[1].z = 0xFFFFFF;
        v[1].f = 0;
        v[1].r = *(s8 *)(o + 0xC8);
        v[1].g = c[1];
        v[1].b = c[2];
        v[1].a = a1 * p->a2F / 128;
        v += 2;
        p++;
    }
    i = (u8 *)v - k;
    i >>= 4;
    i += 0x6FFFFFFF;
    *(u64 *)(k + 0) = i;
    i &= 0xFFFF;
    i -= 7;
    *(u64 *)(k + 0x70) = (u64)((i / 6) | 0x8000) | 0x602CC00000000000UL;
    *(u64 *)(k + 0x78) = 0x412412;
    sceGsSyncPath(0, 0);
    ((void (*)(s32))FlushCache)(0);
    sceDmaSend(D_00404BDC, pkt);
    sceGsSyncPath(0, 0);
}

void ef_screen_wave_draw_task_002B09E8(u8 *a) {
    s16 buf[8];
    u8 *s18;
    u8 *s17;
    s18 = *(u8 **)(a + 0x10);
    s17 = *(u8 **)(a + 0x14);
    buf[0] = gs_get_buffer_address_002E0F18(2, 1);
    buf[1] = 8;
    buf[2] = 1;
    buf[3] = 0;
    buf[4] = 0;
    buf[5] = 0x200;
    buf[6] = 0x1A0;
    gs_load_image_split_002DF3F8(buf, *(s32 *)(a + 0x1C));
    ef_screen_wave_build_packet_002B0F08(a, 0x1E00000, 0x1E80000, *(s32 *)(s18 + 0x28), a + 0x20, *(s32 *)(s17 + 0xC8), *(s16 *)(a + 0x18));
}

void ef_point_list_init_002B0A88(s32 *arg0) {
    arg0[0] = 0x20;
    arg0[1] = 0;
}

typedef struct { f32 x; f32 y; s32 z; f32 w; } E_2B0A98;
typedef struct { s32 max; s32 n; u8 pad[0x58]; E_2B0A98 e[1]; } S_2B0A98;
void ef_point_list_add_002B0A98(s32 o, f32 x, f32 y, f32 z) {
    S_2B0A98 *p = (S_2B0A98 *)o;
    s32 n;
    s32 m;
    /* steering only: moves the object pointer out of $4 */
    __asm__("" : : "r"(p) : "$4");
    m = p->max;
    n = p->n;
    /* steering only: n goes in $4, $3 is the scaled index */
    __asm__("" : : "r"(n) : "$3");
    if (n < m - 1) {
        E_2B0A98 *e;
        s32 k = n * 16;
        u8 *b = (u8 *)p + 0x60;
        e = (E_2B0A98 *)(b + k);
        /* steering only: finish e before the increment */
        __asm__("" : "=r"(e) : "0"(e));
        n++;
        p->n = n;
        e->w = z;
        e->x = x;
        e->y = y;
        e->z = 0;
    }
}

typedef struct {
    f32 s;
    f32 t;
    f32 q;
    u8 pad[0x24];
} StVtx002B0AE0;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Pos002B0AE0;

void ef_screen_grid_init_002B0AE0(StVtx002B0AE0 *st, Pos002B0AE0 *pos) {
    s32 i;
    s32 j;
    f32 dx = 8.0f;
    f32 dy = 16.0f;
    f32 du = 0.015625f;
    f32 dv = 0.03125f;

    for (i = 0; i < 0x1B; i++) {
        for (j = 0; j < 0x41; j++) {
            st->t = dv * i;
            st->q = 1.0f;
            st->s = du * j;
            pos->x = dx * j - 256.0f;
            pos->y = dy * i - 208.0f;
            pos->z = pos->w = 0.0f;
            if (i == 0) {
                pos->y = dy * i - 208.0f - 1.0f;
            }
            if (i == 0x1A) {
                pos->y += 1.0f;
            }
            st++;
            pos++;
        }
    }
}

typedef struct { f32 x, y, z, w; } P_002B0BC8;
typedef struct { u8 pad0[0x20]; s32 r, g, b, a; } V_002B0BC8;
typedef struct { s32 x0; s32 n; u8 pad8[0x58]; P_002B0BC8 e[1]; } W_002B0BC8;
void ef_screen_grid_init_002B0AE0();

static inline f32 dist_002B0BC8(void *p, void *q) {
    f32 r;
    __asm__ volatile("lqc2 $vf30, 0x0(%1)\n\tlqc2 $vf31, 0x0(%2)\n\t.word 0x4B9EFFEC /* vsub.xy $vf31, $vf31, $vf30 */\n\t.word 0x4B9FFFEA /* vmul.xy $vf31, $vf31, $vf31 */\n\t.word 0x4B1FFFC1 /* vaddy.x $vf31, $vf31, $vf31y */\n\t.word 0x4A1F03BD /* vsqrt Q, $vf31x */\n\tvwaitq\n\t.word 0x4B0007E0 /* vaddq.x $vf31, $vf0, Q */\n\tqmfc2.ni $2, $vf31\n\tmtc1 $2,%0" : : "f"(r), "r"(p), "r"(q) : "$2", "$3");
    return r;
}

void ef_screen_wave_update_002B0BC8(W_002B0BC8 *w, V_002B0BC8 *st, P_002B0BC8 *pos, s32 col, s32 flag) {
    f32 v[4] __attribute__((aligned(16)));
    P_002B0BC8 *base;
    P_002B0BC8 *d;
    s32 i, j, k;
    f32 h;
    s32 t;
    s32 r;
    s32 g;
    s32 b;
    s32 al;
    s32 x;
    s32 cnt = 0x6DB;

    ef_screen_grid_init_002B0AE0(st, pos);
    base = pos;
    if (flag == 0) {
        d = w->e;
        for (i = 0; i < w->n; i++) {
            d->z += 0.002f;
            if (0.08f <= d->z) {
                d->z = 0.08f;
            }
            d++;
        }
    }
    d = w->e;
    for (i = 0; i < w->n; i++) {
        f32 rad;
        f32 amp;

        rad = d->w;
        amp = d->z;
        v[0] = d->x;
        v[1] = d->y;
        for (j = 0; j < 0x1B; j++) {
            pos = base + j * 0x41;
            for (k = 0; k < 0x41; k++) {
                f32 dist = dist_002B0BC8(pos, v);
                if (dist < rad) {
                    f32 s = rad - dist;
                    s = s * s;
                    s = s * amp;
                    if (j == 0 || j == 0x1A || k == 0 || k == 0x40) {
                        pos->z = 0.0f;
                        pos->w += s;
                    } else {
                        pos->z += s;
                        pos->w += s;
                    }
                }
                pos++;
            }
        }
        d++;
    }
    r = col & 0xFF;
    g = (col & 0xFF00) >> 8;
    b = (col & 0xFF0000) >> 16;
    al = (col & 0xFF000000) >> 24;
    pos = base;
    for (j = cnt - 1; j >= 0; j--) {
        h = pos->w;
        if (192.0f <= h) {
            st->r = 0;
            st->g = 0;
            st->b = 0;
            st->a = 0;
        } else if (128.0f <= h) {
            h -= 128.0f;
            h = h + h;
            t = h;
            st->r = r - t;
            if (st->r < 0) st->r = 0;
            st->g = 0;
            st->b = 0;
            st->a = al - t;
            if (st->a < 0) st->a = al;
        } else if (64.0f <= h) {
            h -= 64.0f;
            st->r = r;
            st->g = 0;
            h = h + h;
            t = h;
            st->b = b - t;
            if (st->b < 0) st->b = 0;
            st->a = x - t;
            if (st->a < 0) st->a = al;
            st->a = al;
        } else if (0.0f <= h) {
            h -= 0.0f;
            st->r = r;
            h = h + h;
            t = h;
            st->g = g - t;
            if (st->g < 0) st->g = 0;
            st->b = g;
            st->a = al;
        }
        st++;
        pos++;
    }
}

void ef_screen_wave_update_002B0BC8();
typedef u128 q_002B0F08;
typedef struct { u128 q[12]; } O_002B0F08;
typedef struct { u8 x[0x30]; } V_002B0F08;

s32 ef_screen_wave_build_packet_002B0F08(u8 *a, u8 *src, u8 *src2, u8 *pkt, u8 *mtx, s32 p5, s32 p6) {
    u8 *g = D_005770F0;
    u8 *base = src;
    u8 *q = pkt + 0x50;
    u8 *start = pkt + 0x80;
    u8 *out;
    s32 i, j, k;
    u64 t;

    ((void (*)(u8 *, u8 *, u8 *, s32, s32))ef_screen_wave_update_002B0BC8)(a, src, src2, p5, p6);
    for (i = 0x6DA; i >= 0; i--) {
        mat_project_to_gs_xyzw_002BE028(src + 0x10, mtx, src2);
        src += 0x30;
        src2 += 0x10;
    }
    t = ((u64)gs_get_buffer_address_002E0F18(2, 1) & 0xFFFF) | 0x264120000UL;
    *(u64 *)(pkt + 0x10) = 0x5000000000000001L;
    *(u64 *)(pkt + 0x18) = 0xEEEEEEEEEEUL;
    *(u64 *)(pkt + 0x20) = 0x30003;
    *(u64 *)(pkt + 0x28) = 0x47;
    *(u64 *)(pkt + 0x30) = t;
    *(u64 *)(pkt + 0x38) = 6;
    *(u64 *)(pkt + 0x40) = 0x80;
    *(u64 *)(pkt + 0x48) = 0x3B;
    __asm__ volatile("lq $2, 0x30(%1)\n\tsq $2, 0x50(%0)" : : "r"(pkt), "r"(g) : "$2", "memory");
    *(u8 *)(q + 4) = 1;
    *(s32 *)(pkt + 0x60) = 0x44;
    *(s32 *)(pkt + 0x64) = 0x80;
    *(s32 *)(pkt + 0x68) = 0x42;
    *(u64 *)(pkt + 0x70) = 0xC02E400000008680UL;
    *(u64 *)(pkt + 0x78) = 0x412412412412UL;
    out = start;
    for (k = 0; k < 0x1A; k++) {
        for (i = 0; i < 0x40; i++) {
            j = i + k * 0x41;
            src = base + j * 0x30;
            __asm__ volatile("ori $2, $0, 0x8000\n\tlqc2 $vf28, 0x0(%0)\n\tlqc2 $vf29, 0x10(%0)\n\tlqc2 $vf24, 0x30(%0)\n\tlqc2 $vf25, 0x40(%0)\n\tlqc2 $vf20, 0xC30(%0)\n\tlqc2 $vf21, 0xC40(%0)\n\tlqc2 $vf16, 0xC60(%0)\n\tlqc2 $vf17, 0xC70(%0)\n\t.word 0x4BDDE79B\n\t.word 0x4BD9C69B\n\t.word 0x4BD5A59B\n\t.word 0x4BD1849B\n\tsqc2 $vf30, 0x0(%1)\n\tsqc2 $vf26, 0x30(%1)\n\tsqc2 $vf22, 0x60(%1)\n\tsqc2 $vf18, 0x90(%1)\n\tlq $3, 0x10(%0)\n\tlq $4, 0x20(%0)\n\tsq $3, 0x20(%1)\n\tsq $4, 0x10(%1)\n\tsw $2, 0x2C(%1)\n\tlq $3, 0x40(%0)\n\tlq $4, 0x50(%0)\n\tsq $3, 0x50(%1)\n\tsq $4, 0x40(%1)\n\tsw $2, 0x5C(%1)\n\tlq $3, 0xC40(%0)\n\tlq $4, 0xC50(%0)\n\tsq $3, 0x80(%1)\n\tsq $4, 0x70(%1)\n\tsw $0, 0x8C(%1)\n\tlq $3, 0xC70(%0)\n\tlq $4, 0xC80(%0)\n\tsq $3, 0xB0(%1)\n\tsq $4, 0xA0(%1)\n\tsw $0, 0xBC(%1)" : : "r"(src), "r"(out) : "$2", "$3", "$4", "memory");
            out += 0xC0;
        }
    }
    *(u64 *)(pkt + 8) = 0;
    j = (s32)(out - pkt);
    *(u64 *)pkt = j / 16 + 0x6FFFFFFF;
    sceGsSyncPath(0, 0);
    ((void (*)(s32))FlushCache)(0);
    sceDmaSend(D_00404BDC, (s32)pkt);
    sceGsSyncPath(0, 0);
    ((void (*)(void))gs_send_env_packet_002B8AA0)();
}

u8 *ef_op_wait_resource_commands_002B11C8(u8 *a, u8 *p) {
    s32 k;
    s32 r;
    u8 *q;
    switch (*(s16 *)(p + 2)) {
    case 0:
        chr_data_request_chr_read_0011FB80(*(s16 *)(p + 4));
        p += 6;
        break;
    case 1:
        r = chr_data_check_read_sync_0011FD08(*(s16 *)(p + 4));
        if (r == 1) {
            a[0x210] = r;
        } else {
            p += 6;
        }
        break;
    case 2:
        ((void (*)(s32, s32))chr_load_motion_group_thunk_00107358)(*(s16 *)(p + 4), *(s16 *)(p + 6));
        p += 8;
        break;
    case 3:
        r = chr_motion_group_status_00107360(*(s16 *)(p + 4), *(s16 *)(p + 6));
        if (r == 1) {
            a[0x210] = r;
        } else {
            chr_mgrp_load_event_001073B8(*(s16 *)(p + 4), *(s16 *)(p + 6));
            p += 8;
        }
        break;
    case 4:
        k = *(s16 *)(p + 4);
        p += 6;
        ((void (*)(s32))Ch_Allocate)(k);
        ef_chr_find_index_00298328(k);
        break;
    case 5:
        k = *(s16 *)(p + 4);
        r = ef_chr_find_index_00298328(k);
        if (r >= 0) {
            q = *(u8 **)(D_00453BB0 + r * 32);
            if (q != 0) {
                Ch_Dispose(q);
                Ch_DataDispose(k, 1);
                chr_mgrp_remove_event_00107230(k, *(s16 *)(p + 6));
            }
        }
        p += 8;
        break;
    }
    return p;
}

u8 *u_file_tc(s32 a0, u8 *p) {
    char path[0x200];
    s32 w, h, sz, id, n2;
    s32 k, obj, n1, cnt, i, data, fd;
    if (*(s16 *)(p + 2) == 0) { id = *(s16 *)(p + 4);
    i = ef_chr_find_index_00298328(id);
    if (i >= 0 && (obj = *(s32 *)(D_00453BB0 + i * 32)) != 0) { n1 = *(s16 *)(p + 6);
    n2 = *(s16 *)(p + 8);
    scePrintf(D_004884D8, id);
    cnt = chr_tex_get_texture_count_00121008(obj);
    if (cnt != n1) scePrintf(D_00488518, cnt);
    else scePrintf(D_00488540, cnt);
    for (i = 0;
    i < cnt;
    i++) { data = chr_tex_get_animation_info_00121188(obj, i, &w, &h);
    scePrintf(D_00488560, i, w * h);
    sprintf((s32)path, D_00488590, id, i);
    fd = sceOpen((s32)path, 0x602);
    if (fd >= 0) { sceWrite(fd, data, w * h);
    sceClose(fd);
    } } cnt = chr_tex_get_clut_count_001210C8(obj);
    if (cnt != n2) scePrintf(D_004885C0, cnt);
    else scePrintf(D_004885E8, cnt);
    for (i = 0;
    i < cnt;
    i++) { data = chr_tex_get_image_entry_00121330(obj, i, &sz);
    scePrintf(D_00488600, i, sz);
    sprintf((s32)path, D_00488628, id, i);
    fd = sceOpen((s32)path, 0x602);
    if (fd >= 0) { sceWrite(fd, data, sz * 4);
    sceClose(fd);
    } } } p += 0xA;
    } return p;
}

void ef_setup_temp_chr_slot_002B1588(void) {
    D_003849C8 = ((s32 (*)(void))btl_setup_temp_chr_slot_12_001D7178)();
}

s32 ef_is_voice_load_idle_a_002B15B0(void) {
    return btl_get_voice_load_busy_001D7568() == 0;
}

void ef_destroy_temp_chr_002B15D0(void) {
    s32 old = D_004559BC;
    D_004559BC = 0;
    ((u8 (*)())btl_chr_destroy_flags_37_001D7278)(D_003849C8);
    D_004559BC = old;
}

extern s32 D_003849CC;
void opus_change_chrhd_to_en(s32, s32);
s32 ef_change_chr_to_en_002B1618(s32 a) {
    s32 save = D_004559BC;
    s32 obj;
    D_004559BC = 0;
    obj = get_low_byte_001D6460(a);
    obj = D_00459A00[obj];
    D_003849CC = ((s32 (*)(s32))btl_start_dressphere_change_001D72A8)(a);
    opus_change_chrhd_to_en(obj, D_003849CC);
    D_004559BC = save;
    return D_003849CC;
}

s32 ef_is_voice_load_idle_b_002B1698(void) {
    return btl_get_voice_load_busy_001D7568() == 0;
}

void ef_replace_chr_13_002B16B8(void) {
    s32 save = D_004559BC;
    s32 r;
    s32 i;
    s32 *p;
    D_004559BC = 0;
    btl_chr_destroy_resources_001C5918(0xD);
    r = get_low_byte_001D6460(D_0058863C);
    for (i = 15, p = &D_004559C0;
    i >= 0;
    i--, p++) if (*p) ef_task_replace_index_00299C18(*p, 0xD, r);
    ef_status_replace_chr_0029A358(0xD, r);
    D_004559BC = save;
}

void ef_destroy_current_chr_002B1758(void) {
    s32 s = D_004559BC;
    s32 v = get_low_byte_001D6460(D_0058863C);
    D_004559BC = 0;
    ((void (*)(s32))btl_chr_destroy_flags_37_001D7278)(v);
    D_004559BC = s;
}

void ef_request_job_change_effect_1_002B17A8(s32 arg0) {
    btl_request_job_change_effect_001F4FB0(arg0, 1, 0x1D80000, 0x80000);
}

void ef_request_job_change_effect_2_002B17B8(s32 arg0) {
    btl_request_job_change_effect_001F4FB0(arg0, 2, 0x1D00000, 0x100000);
}

s32 ef_is_load_idle_002B17C8(void) {
    s32 r = 1;
    if (btl_get_byte_36b017_001F5078() == r) return 0;
    if (btl_get_voice_load_busy_001D7568()) r = 0;
    return r;
}

void ef_advance_action_state_free_overlay_002B1808(s32 arg0) {
    btl_advance_action_state_6_to_f_001F5088(arg0);
    op_ovl_effect_free();
}

extern u16 D_003848B8[][4];
extern u16 D_00384938[];
extern u16 D_00384940[][4];
extern u16 D_003849C0[];
s32 ef_get_ovl_category_002B1828(s32 h) {
    s32 i;

    for (i = 0; i < 16; i++) {
        if (D_003848B8[i][0] == h || D_003848B8[i][1] == h) return 0;
        if (D_003848B8[i][2] == h) return 0;
    }
    for (i = 0; i < 3; i++) {
        if (D_00384938[i] == h) return 1;
    }
    for (i = 0; i < 16; i++) {
        if (D_00384940[i][0] == h || D_00384940[i][1] == h) return 2;
        if (D_00384940[i][2] == h) return 2;
    }
    for (i = 0; i < 3; i++) {
        if (D_003849C0[i] == h) return 0x10;
    }
    return -1;
}

extern u16 D_003848B8[][4];
extern u16 D_00384938[];
extern u16 D_00384940[][4];

s32 ef_get_ovl_param_002B1910(s32 h) {
    s32 i;
    s32 k;
    u16 *t;
    u16 *u;
    u16 *w;

    t = D_003848B8[0];
    for (i = 0; i < 16; i++) {
        k = i * 4;
        if (t[k] == h || t[k + 1] == h || t[k + 2] == h) goto found;
    }
    w = D_00384938;
    if (w[0] == h || w[1] == h || w[2] == h) {
        return w[3];
found:
        k += 3;
        return t[k];
    }
    u = D_00384940[0];
    t = u;
    for (i = 0; i < 16; i++, u += 4) {
        k = i * 4;
        if (u[0] == h || u[1] == h || u[2] == h) {
            k += 3;
            return t[k];
        }
    }
    return 0;
}

s32 ef_get_ovl_category_002B1828(s32);

void ef_ovl_start_sound_002B19D8(void) {
    s32 h = btl_get_value_36c400_001D6568();
    s32 r = ef_get_ovl_category_002B1828(h);
    s32 v;

    if (r == 0) {
        if (D_00566C98) tk_snd_stop_se_003199A8(D_00566C98);
        v = 0x8000002E;
        if (ef_get_ovl_param_002B1910(h) & 1) v = 0x8000003D;
        ((s32 (*)(s32, s32, s32))tk_snd_play_se_vol_pan_00319558)(v, 0x40, 0x7F);
        D_00566C98 = v;
        D_00566C9C = 0;
    }
    if (r == 2) {
        if (D_00566C98) {
            tk_snd_fade_se_volume_00319738(D_00566C98, 0x1E, 0);
            D_00566C9C = 1;
        }
    }
}

void ef_ovl_fade_sound_002B1AA8(void) {
    tk_snd_fade_se_volume_00319738(D_00566C98, 0x1E, 0);
}

void ef_ovl_start_job_sound_002B1AC0(s32 a0) {
    s32 v;
    if (D_00566C98) tk_snd_stop_se_003199A8(D_00566C98);
    v = 0x8000002F;
    if (ef_get_ovl_param_002B1910(btl_get_job_change_table_entry_001D91C0(a0, 2)) & 1) v = 0x80000040;
    ((s32 (*)(s32, s32, s32))tk_snd_play_se_vol_pan_00319558)(v, 0x40, 0x7F);
    D_00566C98 = v;
    D_00566C9C = 0;
}

void stub_002B1B48(void) {
}

void stub_002B1B50(void) {
}

s32 return_zero_002B1B58(void) {
    return 0;
}

s32 return_zero_002B1B60(void) {
    return 0;
}

void stub_002B1B68(u8 *a, s32 b, s32 c) {
}

u8 *ef_op_apply_next_damage_002B1B70(u8 *a0, u8 *p) {
    u8 *q = *(u8 **)(a0 + 0x220);
    if (!*(s16 *)(p + 2)) { p += 4;
    dng_apply_next_damage_002FE940(D_00459A00[q[0x18]]);
    } return p;
}

extern u8 D_00405240[];
extern void (*D_003849D0[])(u8 *, u8 *);
s32 ef_task_check_visible_00294270();

static inline void copy64_002B1BC0(void *d, void *s) {
    __asm__ volatile("lq $2, 0x0(%1)\n\tlq $3, 0x10(%1)\n\tlq $4, 0x20(%1)\n\tlq $5, 0x30(%1)\n\tsq $2, 0x0(%0)\n\tsq $3, 0x10(%0)\n\tsq $4, 0x20(%0)\n\tsq $5, 0x30(%0)" : : "r"(d), "r"(s) : "$2", "$3", "$4", "$5");
}

void ef_system_draw_002B1BC0(s32 a0) {
    u16 i = a0;
    u8 *w = (u8 *)op_spr_alloc(0x400);
    u8 *o = ((u8 **)&D_004559C0)[i];
    u8 *tbl = *(u8 **)(o + 0x20);
    s16 *list;
    s32 n;
    u8 *p;
    __asm__ volatile("sq $0, 0x0(%0)" : : "r"(w + 0x210) : "memory");
    p = D_005892A0;
    if ((p[0] & p[1]) || !sys_get_frame_step_count_0011D4C8()) {
        *(s16 *)(w + 0x212) = 1;
    } else {
        *(s16 *)(w + 0x212) = 0;
    }
    if (btl_has_chr_memory_001BEAD8()) w[0x21E] = 1;
    *(s32 *)(w + 0x22C) = D_00588644;
    copy64_002B1BC0(w + 0x280, D_004051C0);
    copy64_002B1BC0(w + 0x2C0, D_00405200);
    list = *(s16 **)(o + 0x1C);
    while ((n = list[*(s16 *)(w + 0x218)]) >= 0) {
        u8 *e = tbl + (n << 8);
        s32 c;
        s32 t;
        *(s16 *)(w + 0x214) = n;
        *(u8 **)(w + 0x220) = e;
        if (*(s32 *)(w + 0x22C)) ef_task_check_visible_00294270(w, o, e);
        if (e[0x19] & 0x80) copy64_002B1BC0(w + 0x2C0, D_00405240);
        c = e[0xBB];
        if (c & 0x80) {
            p = *(u8 **)(o + 0x50);
            c &= 0x7F;
            c <<= 2;
            t = *(s32 *)(p + 0x78);
            c += t;
            t = *(s32 *)c;
            ((void (*)(u8 *, u8 *))t)(w, o);
        } else {
            D_003849D0[c & 0x7F](w, o);
        }
        *(s16 *)(w + 0x218) += 1;
        if (e[0x19] & 0x80) copy64_002B1BC0(w + 0x2C0, D_00405200);
    }
    op_spr_free(0x400);
}

extern u8 D_00459DC0[];

typedef union { s32 w; s16 h; } UU_002B1E28;

void ef_sprite_draw_002B1E28(u8 *e, u8 *w) {
    u8 *o = *(u8 **)(e + 0x220);
    f32 f;
    f32 rot;
    s32 ty, iv;
    u8 *m;
    u8 *s;
    s32 r;
    u8 *s3;
    u8 *t;
    u8 *p;
    s32 n;
    u8 *c;
    *(s32 *)(e + 4) = *(s32 *)(o + 0xC8);
    f = (iv = *(s16 *)(o + 0xF2));
    s = o + 0xA8;
    ty = *(s8 *)s;
    rot = (iv = *(s16 *)(o + 0xF4));
    c = e;
    switch (ty) {
    case 1:
        f = *(f32 *)(o + 0x3C);
        break;
    case 2:
        __asm__ volatile(".set noreorder\n\tlw $2, 0x3C(%0)\n\tlui $3, 0x437F\n\tqmtc2.ni $2, $vf31\n\tctc2.ni $3, $vi21\n\t.word 0x4BE007AC /* vsub.xyzw $vf30, $vf0, $vf0 */\n\t.word 0x4BE0FFDF /* vminii.xyzw $vf31, $vf31, I */\n\t.word 0x4BFEFFEB /* vmax.xyzw $vf31, $vf31, $vf30 */\n\t.word 0x4BFFF97C /* vftoi0.xyzw $vf31, $vf31 */\n\tqmfc2.ni $2, $vf31\n\tsb $2, 0x7(%1)\n\t.set reorder" : : "r"(o), "r"(c) : "$2", "$3", "memory");
        break;
    }
    switch (*(s8 *)(s + 1)) {
    case 1:
        f = *(f32 *)(o + 0x4C);
        break;
    case 2:
        __asm__ volatile(".set noreorder\n\tlw $2, 0x4C(%0)\n\tlui $3, 0x437F\n\tqmtc2.ni $2, $vf31\n\tctc2.ni $3, $vi21\n\t.word 0x4BE007AC /* vsub.xyzw $vf30, $vf0, $vf0 */\n\t.word 0x4BE0FFDF /* vminii.xyzw $vf31, $vf31, I */\n\t.word 0x4BFEFFEB /* vmax.xyzw $vf31, $vf31, $vf30 */\n\t.word 0x4BFFF97C /* vftoi0.xyzw $vf31, $vf31 */\n\tqmfc2.ni $2, $vf31\n\tsb $2, 0x7(%1)\n\t.set reorder" : : "r"(o), "r"(c) : "$2", "$3", "memory");
        break;
    }
    m = e + 0x80;
    *(u16 *)(e + 2) = *(u16 *)(o + 0xC0);
    *(s32 *)(e + 8) = *(s32 *)(o + 0xD0);
    mat_scale_uniform_002BDF08(m, f * (1.0f / 4096.0f));
    if (*(s8 *)(s + 2)) {
        mat_rotate_zyx_002BD9A0(m, m, o + 0x30);
    } else if (rot != 0.0f) {
        mat_rotate_z_002BD8B8(m, m, rot);
    }
    __asm__ volatile("lq $2, 0x90(%1)\n\tsq $2, 0x40(%0)" : : "r"(e), "r"(o) : "$2", "memory");
    r = ef_task_get_parent_matrix_002A7010(e, o);
    mat_apply_vec_002BDFB8((s32)(e + 0xB0), (void *)r, (s32)(e + 0x40));
    if (*(u16 *)(o + 0xC0) & 0x100) {
        *(f32 *)(e + 0xB0) += *(f32 *)(o + 0x30) * 0.0625f;
        *(f32 *)(e + 0xB4) += *(f32 *)(o + 0x34) * 0.0625f;
        *(f32 *)(e + 0xB8) += *(f32 *)(o + 0x38) * 0.0625f;
    }
    s3 = e + 0xC0;
    m = e + 0x80;
    mat_mul_002BDDB8(s3, e + 0x2C0, m);
    *(u8 **)(e + 0x10) = s3;
    *(s32 *)(e + 0x14) = *(s32 *)(w + 0x54);
    if (*(s16 *)(o + 0xC6)) {
        s = e + 0x100;
        *(u8 **)(e + 0x1C) = s;
        mat_copy_002BDF68(s, m);
        *(f32 *)(e + 0x138) += *(s16 *)(o + 0xC6) * 0.0625f;
        mat_mul_002BDDB8(s, e + 0x2C0, s);
    } else {
        *(s32 *)(e + 0x1C) = 0;
    }
    *(u16 *)(e + 0xC) = *(u16 *)(o + 0xC4);
    if (*(s16 *)(e + 0x212) == 0) {
        t = *(u8 **)(o + 0xE0);
        if ((*(s16 *)(o + 0xEE) -= *(u16 *)(o + 0xF0)) == 0) {
            ++*(u16 *)(o + 0xEC);
            n = *(u16 *)(o + 0xEC);
            if (n >= *(s16 *)(t + 4)) {
                if (*(s8 *)(t + (u16)(n - 1) * 8 + 0x14) & 0x80) {
                    zero:
                    *(u16 *)(o + 0xEC) = 0;
                    n = 0;
                } else if (*(u16 *)(o + 0xC0) & 0x8000) {
                    goto zero;
                } else {
                    ef_task_list_remove_002949E0(w, *(s16 *)(e + 0x214));
                    --*(u16 *)(e + 0x218);
                    *(u16 *)(o + 0xB0) |= 0x8000;
                    return;
                }
            }
            p = t + (n * 8 + 0x10);
            *(u8 **)(o + 0xE4) = p;
            n = *(s16 *)p;
            ((UU_002B1E28 *)(o + 0xE8))->w = n + (s32)t;
            iv = *(u16 *)(p + 2);
            *(u16 *)(o + 0xEE) = iv;
        }
    }
    if (!(D_00459DC0[o[0x18]] & o[0xB3])) {
        *(s32 *)(w + 0x54) = ((s32 (*)(s32, u8 *))oef_draw_model_002DC4F0)(*(s32 *)(o + 0xE8), e);
    }
}

extern u8 D_00459DC0[];

typedef struct { f32 t; f32 dt; s32 col; s32 padC; s32 c[4]; s32 dc[4]; } Trail002B21B8;
typedef union { volatile s32 w; f32 f; } Un002B21B8;
typedef union { s32 w; s16 h; u8 b; f32 f; u8 *p; } Uw002B21B8;
typedef struct { f32 x, y, z, w; } Pt002B21B8;

void ef_trail_draw_002B21B8(u8 *w, u8 *o) {
    u8 *e = *(u8 **)(w + 0x220);
    u8 *q;
    u8 *d;
    u8 *w2;
    Pt002B21B8 *fr;
    s32 mat;
    s32 i;
    u16 k;
    u8 *scr;
    s32 tag;
    s32 ofs;
    Trail002B21B8 *tr;
    s32 len;
    s32 v;
    s32 x;
    u16 n;
    f32 y;
    f32 t;
    f32 step;
    f32 rate;

    if (D_00459DC0[e[0x18]] & e[0xB3]) return;
    d = *(u8 **)(e + 0xBC);
    scr = (u8 *)0x70000000;
    fr = (Pt002B21B8 *)(d + 0x10);
    scr += 0x3F00;
    q = *(u8 **)(o + 0x20) + (*(u16 *)(d + 0xA) << 8);
    if (!*(u16 *)(d + 8)) return;
    rate = *(f32 *)(e + 0x30);
    v = (s32)rate;
    if (v <= 0) return;
    x = (s32)*(f32 *)(e + 0x4C);
    len = v - x;
    if (len <= 0) return;
    tr = (Trail002B21B8 *)(w + 0x140);
    {
        u16 m;
        /* Steering: f is pinned. */
        register Pt002B21B8 *f __asm__("$3");
        step = *(f32 *)(e + 0x34) * (1.0f / 256.0f);
        m = *(u16 *)(d + 6) - *(u16 *)(d + 8) + 1;
        ofs = m % *(u16 *)(d + 4);
        ofs <<= 4;
        f = (Pt002B21B8 *)((u8 *)fr + ofs);
        __asm__("" : "+r"(f)); /* steering, no code: keeps the address in its own register */
        y = f->w;
        t = step * rate;
        if (0.0f < step) {
            if (y < t) step = y / rate;
        } else {
            step = 0.0f;
        }
    }
    tr->col = *(s32 *)(e + 0xE4);
    tr->dt = (*(f32 *)(q + 0x3C) - *(f32 *)(e + 0x3C)) / rate;
    tr->t = *(f32 *)(q + 0x3C) - tr->dt * x;
    {
        register s32 c1 __asm__("$2"); s32 c2;

        c1 = ((Uw002B21B8 *)(q + 0xC8))->w;
        c2 = ((Uw002B21B8 *)(e + 0xC8))->w;
        tr->c[0] = c1;
        __asm__ volatile(
            "pextlb %0, $0, %0\n\t"
            "pextlh %0, $0, %0\n\t"
            "pextlb %1, $0, %1\n\t"
            "pextlh %1, $0, %1\n\t"
            "qmtc2.ni %2, $vf29\n\t"
            "qmtc2.ni %1, $vf30\n\t"
            "qmtc2.ni %0, $vf31\n\t"
            ".word 0x4BFDE93C\n\t" /* vitof0.xyzw $vf29, $vf29 */
            ".word 0x4BFEF13C\n\t" /* vitof0.xyzw $vf30, $vf30 */
            ".word 0x4BFFF93C\n\t" /* vitof0.xyzw $vf31, $vf31 */
            ".word 0x4A7D03BC\n\t" /* vdiv Q, $vf0w, $vf29x */
            ".word 0x4BFFF72C\n\t" /* vsub.xyzw $vf28, $vf30, $vf31 */
            "qmtc2.ni %3, $vf27\n\t"
            ".word 0x4BFBD93C\n\t" /* vitof0.xyzw $vf27, $vf27 */
            "vwaitq\n\t"
            ".word 0x4BE0E71C\n\t" /* vmulq.xyzw $vf28, $vf28, Q */
            "sqc2 $vf28, 0x20(%4)\n\t"
            ".word 0x4BFBE718\n\t" /* vmulx.xyzw $vf28, $vf28, $vf27x */
            ".word 0x4BFCFFE8\n\t" /* vadd.xyzw $vf31, $vf31, $vf28 */
            "sqc2 $vf31, 0x10(%4)"
            : "+r"(c1), "+r"(c2) : "r"(v), "r"(x), "r"(tr) : "memory");
    }
    {
        w2 = w;
        t = 0.0f;
        mat = ef_task_get_parent_matrix_002A7010(w, e);
        ((void (*)(u8 *, s32))mat_copy_002BDF68)(w + 0x40, mat);
        i = 0;
        k = 0;
        /* Steering: volatile keeps the next two stores in source order. */
        *(volatile s32 *)(w + 8) = 0;
        *(volatile s16 *)(w + 2) = 0x80;
        *(s32 *)(w + 0xC) = ((Uw002B21B8 *)(e + 0xC4))->w;
        *(s32 *)(w + 0x10) = (s32)(w + 0x80);
        w[0x18] = 0;
        n = *(u16 *)(d + 6);
        tag = *(s32 *)(o + 0x54);
        if (len > 0) {
            while (1) {
                u16 idx = n - 1;
                Pt002B21B8 *b = &fr[idx % *(u16 *)(d + 4)];
                y = b->w;
                if (t <= y) {
                    Pt002B21B8 *a;
                    s32 ent;
                    /* Steering: the pins in this block fix the scratch registers of the asm blocks. The first
                     * asm block takes scr although its text does not use it: the original loads it there. */
                    register s32 c __asm__("$2");
                    register s32 r __asm__("$2");
                    s32 m;
                    register u8 *p2C0 __asm__("$18"); /* steering: pinned */
                    u8 *p100;

                    ofs = (n % *(u16 *)(d + 4)) * 16;
                    a = (Pt002B21B8 *)((u8 *)fr + ofs);
                    __asm__ volatile(
                        "lqc2 $vf31, 0x0(%1)\n\t"
                        "lqc2 $vf30, 0x0(%2)\n\t"
                        "mfc1 %0, %3\n\t"
                        "qmtc2.ni %0, $vf28\n\t"
                        ".word 0x4BDFF6AC\n\t" /* vsub.xyz $vf26, $vf30, $vf31 */
                        ".word 0x4BDAD76A\n\t" /* vmul.xyz $vf29, $vf26, $vf26 */
                        ".word 0x4B1DEF41\n\t" /* vaddy.x $vf29, $vf29, $vf29y */
                        ".word 0x4B1DEF42\n\t" /* vaddz.x $vf29, $vf29, $vf29z */
                        ".word 0x4A1D03BD\n\t" /* vsqrt Q, $vf29x */
                        ".word 0x4B1FE6C7\n\t" /* vsubw.x $vf27, $vf28, $vf31w */
                        "vwaitq\n\t"
                        ".word 0x4B000760\n\t" /* vaddq.x $vf29, $vf0, Q */
                        "qmfc2.ni %0, $vf29\n\t"
                        "dsll32 %0, %0, 0\n\t"
                        "dsra32 %0, %0, 0\n\t"
                        ".set noreorder\n\t"
                        "bnez %0, 1f\n\t"
                        "nop\n\t"
                        ".word 0x4BFA033C\n\t" /* vmove.xyzw $vf26, $vf0 */
                        "b 2f\n"
                        "1:\n\t"
                        ".word 0x4A1DDBBC\n\t" /* vdiv Q, $vf27x, $vf29x */
                        "vwaitq\n\t"
                        ".word 0x4BC0D69C\n" /* vmulq.xyz $vf26, $vf26, Q */
                        "2:\n\t"
                        ".word 0x4BDFD6A8\n\t" /* vadd.xyz $vf26, $vf26, $vf31 */
                        "sqc2 $vf26, 0xF0(%4)\n\t"
                        "nop\n\t"
                        ".set reorder"
                        : "=&r"(r) : "r"(a), "r"(b), "f"(t), "r"(w), "r"(scr) : "memory");
                    p100 = w + 0x100;
                    mat_scale_uniform_002BDF08(p100, tr->t * (1.0f / 4096.0f));
                    p2C0 = w + 0x2C0;
                    ((void (*)(u8 *, s32, u8 *))mat_apply_vec_002BDFB8)(w + 0x130, mat, w + 0xF0);
                    mat_mul_002BDDB8(w + 0x80, p2C0, p100);
                    if (*(s16 *)(e + 0xC6)) {
                        ((Uw002B21B8 *)(w + 0x1C))->p = p100;
                        y = *(s16 *)(e + 0xC6);
                        *(f32 *)(w + 0x138) += y * 0.0625f;
                        mat_mul_002BDDB8(p100, p2C0, p100);
                    } else {
                        ((Uw002B21B8 *)(w + 0x1C))->w = 0;
                    }
                    ((Uw002B21B8 *)(w + 0x14))->w = tag;
                    c = (u32)tr->col >> 8;
                    m = ((u32)c % *(u16 *)(e + 0xE8)) * 4;
                    ent = *(s32 *)(e + 0xE0);
                    m += ent;
                    ent = *(s32 *)m;
                    __asm__ volatile(
                        "lqc2 $vf31, 0x10(%1)\n\t"
                        "lqc2 $vf30, 0x20(%1)\n\t"
                        ".word 0x4BFDF97C\n\t" /* vftoi0.xyzw $vf29, $vf31 */
                        ".word 0x4BFEFF28\n\t" /* vadd.xyzw $vf28, $vf31, $vf30 */
                        "qmfc2.ni %0, $vf29\n\t"
                        "ppach %0, $0, %0\n\t"
                        "ppacb %0, $0, %0\n\t"
                        "sw %0, 0x4(%2)\n\t"
                        "sqc2 $vf28, 0x10(%1)"
                        : "=r"(c) : "r"(tr), "r"(w2), "0"(c) : "memory");
                    len = 0; /* steering: dead store, only lengthens the life of len */
                    tag = ((s32 (*)(s32, u8 *))oef_draw_model_002DC4F0)(ent, w2);
                    t += step;
                    i++;
                    ofs = (s32)*(f32 *)(e + 0x38);
                    tr->col -= ofs << 1;
                    tr->t -= tr->dt;
                    if (i < v - x) continue;
                    break;
                }
                n = idx;
                if (++k >= *(u16 *)(d + 8)) break;
            }
        }
    }
    *(u16 *)(e + 0xC0) &= 0x4000;
    if (!*(u16 *)(e + 0xC0)) *(s32 *)(e + 0xE4) += 0x200;
    *(s32 *)(o + 0x54) = tag;
}

extern u8 D_00459DC0[];

typedef struct { f32 t; f32 dt; s32 col; s32 padC; s32 c[4]; s32 dc[4]; } Trail002B2688;
typedef union { volatile s32 w; f32 f; } Un002B2688;
typedef union { s32 w; s16 h; u8 b; f32 f; u8 *p; } Uw002B2688;
typedef struct { f32 x, y, z, w; } Pt002B2688;

/* The compare, the branch and the counter belong to the original's asm block: there is no
 * compiler hazard nop between c.le.s and bc1f, and the counter is read with lwu. */
static inline void Vu0Pull002B2688(Pt002B2688 *p, u8 *g, f32 len, f32 t, f32 y) {
    __asm__ volatile(
        "lqc2 $vf16, 0x10(%0)\n\t"
        "lqc2 $vf17, 0x0(%0)\n\t"
        "lqc2 $vf18, 0x40(%1)\n\t"
        ".word 0x4BF28FE8\n\t" /* vadd.xyzw $vf31, $vf17, $vf18 */
        ".word 0x4BF0FFEC\n\t" /* vsub.xyzw $vf31, $vf31, $vf16 */
        ".word 0x4BDFFFAA\n\t" /* vmul.xyz $vf30, $vf31, $vf31 */
        ".word 0x4B1EF781\n\t" /* vaddy.x $vf30, $vf30, $vf30y */
        ".word 0x4B1EF782\n\t" /* vaddz.x $vf30, $vf30, $vf30z */
        ".word 0x4A1E03BD\n\t" /* vsqrt Q, $vf30x */
        "vwaitq\n\t"
        ".word 0x4B0007A0\n\t" /* vaddq.x $vf30, $vf0, Q */
        ".word 0x4A7E03BC\n\t" /* vdiv Q, $vf0w, $vf30x */
        "vwaitq\n\t"
        ".word 0x4BC0FF5C\n\t" /* vmulq.xyz $vf29, $vf31, Q */
        "mfc1 $2, %2\n\t"
        "qmtc2.ni $2, $vf31\n\t"
        ".word 0x4BDFEF58\n\t" /* vmulx.xyz $vf29, $vf29, $vf31x */
        ".word 0x4BD0EF68\n\t" /* vadd.xyz $vf29, $vf29, $vf16 */
        "sqc2 $vf29, 0x0(%0)\n\t"
        "swc1 %3, 0xC(%0)\n\t"
        "lwc1 $f12, 0x4(%0)\n\t"
        ".set noreorder\n\t"
        "c.le.s %4, $f12\n\t"
        "bc1f 1f\n\t"
        "nop\n\t"
        "swc1 %4, 0x4(%0)\n\t"
        "lwu $2, 0x50(%1)\n\t"
        "addiu $2, $2, 1\n\t"
        "sw $2, 0x50(%1)\n"
        "1:\n\t"
        ".set reorder"
        : : "r"(p), "r"(g), "f"(len), "f"(t), "f"(y) : "$2", "$f12");
}

void ef_chain_trail_draw_002B2688(u8 *w, u8 *o) {
    u8 *e = *(u8 **)(w + 0x220);
    u8 *q;
    u8 *d;
    u8 *w2;
    s32 tag;
    s32 mat;
    u16 k;
    u8 *p40;
    s32 cnt;
    s32 ofs;
    Pt002B2688 *p;
    Pt002B2688 *fr;
    Trail002B2688 *tr;
    s32 i;
    s32 len;
    s32 v;
    s32 x;
    u16 n;
    f32 y;
    f32 t;
    f32 step;
    f32 rate;

    if (D_00459DC0[e[0x18]] & e[0xB3]) return;
    q = ef_task_find_by_id_00294A40(o, e, *(s16 *)(e + 0xA8));
    y = *(s16 *)(e + 0xAA);
    d = *(u8 **)(e + 0xBC);
    if (10000.0f <= y) y = 65536.0f;
    else y = btl_chr_get_ground_height_001C68C0(e[0x18]) + y * 0.0625f;
    fr = (Pt002B2688 *)(d + 0x10);
    p = (Pt002B2688 *)(d + *(u16 *)(d + 4) * 32);
    step = *(f32 *)(e + 0x4C) / *(u16 *)(d + 4) * 0.0625f;
    t = 0.0f;
    n = *(u16 *)(d + 6);
    p40 = w + 0x40;
    vec3_scale_002BE1C0(p40, 1.0f / 256.0f, q + 0x40);
    ((Un002B2688 *)(w + 0x50))->w = 0;
    ofs = (n % *(u16 *)(d + 4)) * 16;
    __asm__ volatile("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r"(p), "r"((u8 *)fr + ofs) : "$2");
    p->w = t;
    if (y <= p->y) {
        p->y = y;
        ((Un002B2688 *)(w + 0x50))->w += 1;
    }
    cnt = *(u16 *)(d + 4);
    p--;
    t += step;
    for (i = 1; i < cnt; i++) {
        Vu0Pull002B2688(p, w, step, t, y);
        t += step;
        p--;
    }
    {
        /* Steering, no code: the empty asm statements keep the flag address and the limit in their own
         * registers, stop the compiler from filling the branch delay slot, and keep the signed load.
         * lim and bits are pinned. */
        s16 *flag;
        register s32 lim __asm__("$5");
        register s32 bits __asm__("$3");
        s32 hit;

        __asm__("" : "=r"(flag), "=r"(lim) : "0"(e + 0xB0), "1"(*(u16 *)(d + 4)) : "$3");
        hit = ((Un002B2688 *)(w + 0x50))->w;
        if (hit == lim) {
            __asm__ volatile("");
            bits = *flag;
            __asm__("" : "+r"(bits));
            bits |= 1;
            *flag = bits;
        }
    }
    rate = *(f32 *)(q + 0x30);
    v = (s32)rate;
    if (v <= 0) return;
    x = (s32)*(f32 *)(q + 0x4C);
    len = v - x;
    if (len <= 0) return;
    tr = (Trail002B2688 *)(w + 0x140);
    p = fr + cnt;
    step = *(f32 *)(q + 0x34) / rate * 0.0625f;
    y = p->w;
    t = step * rate;
    if (0.0f < step) {
        if (y < t) step = y / rate;
    } else {
        step = 0.0f;
    }
    tr->col = *(s32 *)(e + 0xE4);
    tr->dt = (*(f32 *)(e + 0x3C) - *(f32 *)(q + 0x3C)) / rate;
    tr->t = *(f32 *)(e + 0x3C) - tr->dt * x;
    {
        register s32 c1 __asm__("$2"); s32 c2;

        c1 = ((Uw002B2688 *)(e + 0xC8))->w;
        c2 = ((Uw002B2688 *)(q + 0xC8))->w;
        tr->c[0] = c1;
        __asm__ volatile(
            "pextlb %0, $0, %0\n\t"
            "pextlh %0, $0, %0\n\t"
            "pextlb %1, $0, %1\n\t"
            "pextlh %1, $0, %1\n\t"
            "qmtc2.ni %2, $vf29\n\t"
            "qmtc2.ni %1, $vf30\n\t"
            "qmtc2.ni %0, $vf31\n\t"
            ".word 0x4BFDE93C\n\t" /* vitof0.xyzw $vf29, $vf29 */
            ".word 0x4BFEF13C\n\t" /* vitof0.xyzw $vf30, $vf30 */
            ".word 0x4BFFF93C\n\t" /* vitof0.xyzw $vf31, $vf31 */
            ".word 0x4A7D03BC\n\t" /* vdiv Q, $vf0w, $vf29x */
            ".word 0x4BFFF72C\n\t" /* vsub.xyzw $vf28, $vf30, $vf31 */
            "qmtc2.ni %3, $vf27\n\t"
            ".word 0x4BFBD93C\n\t" /* vitof0.xyzw $vf27, $vf27 */
            "vwaitq\n\t"
            ".word 0x4BE0E71C\n\t" /* vmulq.xyzw $vf28, $vf28, Q */
            "sqc2 $vf28, 0x20(%4)\n\t"
            ".word 0x4BFBE718\n\t" /* vmulx.xyzw $vf28, $vf28, $vf27x */
            ".word 0x4BFCFFE8\n\t" /* vadd.xyzw $vf31, $vf31, $vf28 */
            "sqc2 $vf31, 0x10(%4)"
            : "+r"(c1), "+r"(c2) : "r"(v), "r"(x), "r"(tr) : "memory");
    }
    {
        w2 = w;
        t = 0.0f;
        mat = ef_task_get_parent_matrix_002A7010(w, e);
        ((void (*)(u8 *, s32))mat_copy_002BDF68)(p40, mat);
        i = 0;
        k = 0;
        ((Uw002B2688 *)(w + 0x18))->b = 0;
        ((Uw002B2688 *)(w + 2))->h = 0x80;
        *(s32 *)(w + 0x10) = (s32)(w + 0x80);
        *(s32 *)(w + 8) = 0;
        *(s32 *)(w + 0xC) = 0;
        n = *(u16 *)(d + 4) - 1;
        p = fr + *(u16 *)(d + 4);
        tag = *(s32 *)(o + 0x54);
        while (i < v - x) {
            while (1) {
                u16 idx = n - 1;
                Pt002B2688 *b = &p[idx % *(u16 *)(d + 4)];
                y = b->w;
                if (t <= y) {
                    Pt002B2688 *a;
                    s32 ent;
                    /* r and c are the scratch registers of the two asm blocks; m is pinned as a last resort. */
                    register s32 c __asm__("$2");
                    register s32 r __asm__("$2");
                    register s32 m __asm__("$4");
                    u8 *p100;

                    r = 0x70003F00;
                    ofs = (n % *(u16 *)(d + 4)) * 16;
                    /* Steering, no code: extra uses of the count put it in $6 and leave $7 for b. */
                    __asm__("" : : "r"(*(u16 *)(d + 4)), "r"(*(u16 *)(d + 4)), "r"(*(u16 *)(d + 4)));
                    a = (Pt002B2688 *)((u8 *)p + ofs);
                    __asm__ volatile(
                        "lqc2 $vf31, 0x0(%1)\n\t"
                        "lqc2 $vf30, 0x0(%2)\n\t"
                        "mfc1 %0, %3\n\t"
                        "qmtc2.ni %0, $vf28\n\t"
                        ".word 0x4BDFF6AC\n\t" /* vsub.xyz $vf26, $vf30, $vf31 */
                        ".word 0x4BDAD76A\n\t" /* vmul.xyz $vf29, $vf26, $vf26 */
                        ".word 0x4B1DEF41\n\t" /* vaddy.x $vf29, $vf29, $vf29y */
                        ".word 0x4B1DEF42\n\t" /* vaddz.x $vf29, $vf29, $vf29z */
                        ".word 0x4A1D03BD\n\t" /* vsqrt Q, $vf29x */
                        ".word 0x4B1FE6C7\n\t" /* vsubw.x $vf27, $vf28, $vf31w */
                        "vwaitq\n\t"
                        ".word 0x4B000760\n\t" /* vaddq.x $vf29, $vf0, Q */
                        "qmfc2.ni %0, $vf29\n\t"
                        "dsll32 %0, %0, 0\n\t"
                        "dsra32 %0, %0, 0\n\t"
                        ".set noreorder\n\t"
                        "bnez %0, 1f\n\t"
                        "nop\n\t"
                        ".word 0x4BFA033C\n\t" /* vmove.xyzw $vf26, $vf0 */
                        "b 2f\n"
                        "1:\n\t"
                        ".word 0x4A1DDBBC\n\t" /* vdiv Q, $vf27x, $vf29x */
                        "vwaitq\n\t"
                        ".word 0x4BC0D69C\n" /* vmulq.xyz $vf26, $vf26, Q */
                        "2:\n\t"
                        ".word 0x4BDFD6A8\n\t" /* vadd.xyz $vf26, $vf26, $vf31 */
                        "sqc2 $vf26, 0xF0(%4)\n\t"
                        "nop\n\t"
                        ".set reorder"
                        : "=r"(r) : "r"(a), "r"(b), "f"(t), "r"(w), "0"(r) : "memory");
                    p100 = w + 0x100;
                    mat_scale_uniform_002BDF08(p100, tr->t * (1.0f / 4096.0f));
                    len = (s32)(w + 0x2C0);
                    ((void (*)(u8 *, s32, u8 *))mat_apply_vec_002BDFB8)(w + 0x130, mat, w + 0xF0);
                    mat_mul_002BDDB8(w + 0x80, (u8 *)len, p100);
                    /* Steering, no code: one more use of len gives it $20 and e $21. */
                    __asm__("" : : "r"(len));
                    if (*(s16 *)(e + 0xC6)) {
                        ((Uw002B2688 *)(w + 0x1C))->p = p100;
                        y = *(s16 *)(e + 0xC6);
                        *(f32 *)(w + 0x138) += y * 0.0625f;
                        mat_mul_002BDDB8(p100, (u8 *)len, p100);
                    } else {
                        ((Uw002B2688 *)(w + 0x1C))->w = 0;
                    }
                    ((Uw002B2688 *)(w + 0x14))->w = tag;
                    c = (u32)tr->col >> 8;
                    m = ((u32)c % *(u16 *)(e + 0xE8)) * 4;
                    ent = *(s32 *)(e + 0xE0);
                    m += ent;
                    ent = *(s32 *)m;
                    __asm__ volatile(
                        "lqc2 $vf31, 0x10(%1)\n\t"
                        "lqc2 $vf30, 0x20(%1)\n\t"
                        ".word 0x4BFDF97C\n\t" /* vftoi0.xyzw $vf29, $vf31 */
                        ".word 0x4BFEFF28\n\t" /* vadd.xyzw $vf28, $vf31, $vf30 */
                        "qmfc2.ni %0, $vf29\n\t"
                        "ppach %0, $0, %0\n\t"
                        "ppacb %0, $0, %0\n\t"
                        "sw %0, 0x4(%2)\n\t"
                        "sqc2 $vf28, 0x10(%1)"
                        : "=r"(c) : "r"(tr), "r"(w2), "0"(c) : "memory");
                    tag = ((s32 (*)(s32, u8 *))oef_draw_model_002DC4F0)(ent, w2);
                    t += step;
                    i++;
                    ofs = (s32)*(f32 *)(q + 0x38);
                    tr->col -= ofs << 1;
                    tr->t -= tr->dt;
                    break;
                }
                n = idx;
                if (++k >= *(u16 *)(d + 8)) goto done;
            }
        }
    }
done:
    *(u16 *)(e + 0xC0) &= 0x4000;
    if (!*(u16 *)(e + 0xC0)) *(s32 *)(q + 0xE4) += 0x200;
    *(s32 *)(o + 0x54) = tag;
}
