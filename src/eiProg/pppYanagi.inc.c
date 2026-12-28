
void ppp_op_rand_f32_avg_00260B70(u8 *a, u8 *b, u8 *c) {
    f32 *q;
    f32 *d;
    f32 r;
    f32 k;
    if (D_005568B4 != 0) {
        return;
    }
    if (*(s32 *)(a + 0xC) == 0) {
        r = vu0_rand();
        if (b[0xC]) {
            r = (r + vu0_rand()) * 0.5f;
        }
        q = (f32 *)(a + (**(s32 **)(c + 0xC) + 0xA0));
        *q = r;
    } else {
        if (*(s32 *)b != *(s32 *)(a + 0xC)) {
            return;
        }
        q = (f32 *)(a + (**(s32 **)(c + 0xC) + 0xA0));
    }
    if (*(s32 *)(b + 4) != -1) {
        d = (f32 *)(a + (*(s32 *)(b + 4) + 0xA0));
    } else {
        d = (f32 *)D_00566840;
    }
    k = *(f32 *)(b + 8);
    *d += k * *q;
}

void ppp_op_rand_f32_neg_00260C70(u8 *a, u8 *b, u8 *c) {
    f32 *q;
    f32 *d;
    f32 r;
    f32 k;
    if (D_005568B4 != 0) {
        return;
    }
    if (*(s32 *)(a + 0xC) == 0) {
        r = vu0_rand();
        r = -r;
        if (b[0xC]) {
            r = (r - vu0_rand()) * 0.5f;
        }
        q = (f32 *)(a + (**(s32 **)(c + 0xC) + 0xA0));
        *q = r;
    } else {
        if (*(s32 *)b != *(s32 *)(a + 0xC)) {
            return;
        }
        q = (f32 *)(a + (**(s32 **)(c + 0xC) + 0xA0));
    }
    if (*(s32 *)(b + 4) != -1) {
        d = (f32 *)(a + (*(s32 *)(b + 4) + 0xA0));
    } else {
        d = (f32 *)D_00566840;
    }
    k = *(f32 *)(b + 8);
    *d += k * *q;
}

void ppp_op_rand_u8_sum_00260D70(u8 *a, u8 *b, u8 *c) {
    f32 *q;
    u8 *d;
    f32 r;
    s32 k;
    if (D_005568B4 != 0) {
        return;
    }
    if (*(s32 *)(a + 0xC) == 0) {
        r = vu0_rand();
        if (b[9]) {
            r += vu0_rand();
        } else {
            r += r;
        }
        q = (f32 *)(a + (**(s32 **)(c + 0xC) + 0xA0));
        *q = r;
    } else {
        if (*(s32 *)b != *(s32 *)(a + 0xC)) {
            return;
        }
        q = (f32 *)(a + (**(s32 **)(c + 0xC) + 0xA0));
    }
    if (*(s32 *)(b + 4) != -1) {
        d = (u8 *)(a + (*(s32 *)(b + 4) + 0xA0));
    } else {
        d = (u8 *)D_00566840;
    }
    k = b[8];
    *d += (s32)(k * *q - k);
}

void ppp_op_rand_u8_avg_00260E78(u8 *a, u8 *b, u8 *c) {
    f32 *q;
    u8 *d;
    f32 r;
    s32 k;
    if (D_005568B4 != 0) {
        return;
    }
    if (*(s32 *)(a + 0xC) == 0) {
        r = vu0_rand();
        if (b[9]) {
            r = (r + vu0_rand()) * 0.5f;
        }
        q = (f32 *)(a + (**(s32 **)(c + 0xC) + 0xA0));
        *q = r;
    } else {
        if (*(s32 *)b != *(s32 *)(a + 0xC)) {
            return;
        }
        q = (f32 *)(a + (**(s32 **)(c + 0xC) + 0xA0));
    }
    if (*(s32 *)(b + 4) != -1) {
        d = (u8 *)(a + (*(s32 *)(b + 4) + 0xA0));
    } else {
        d = (u8 *)D_00566840;
    }
    k = b[8];
    *d += (s32)(k * *q);
}

void ppp_op_rand_u8_neg_00260F88(u8 *a, u8 *b, u8 *c) {
    f32 *q;
    u8 *d;
    f32 r;
    s32 k;
    if (D_005568B4 != 0) {
        return;
    }
    if (*(s32 *)(a + 0xC) == 0) {
        r = vu0_rand();
        r = -r;
        if (b[9]) {
            r = (r - vu0_rand()) * 0.5f;
        }
        q = (f32 *)(a + (**(s32 **)(c + 0xC) + 0xA0));
        *q = r;
    } else {
        if (*(s32 *)b != *(s32 *)(a + 0xC)) {
            return;
        }
        q = (f32 *)(a + (**(s32 **)(c + 0xC) + 0xA0));
    }
    if (*(s32 *)(b + 4) != -1) {
        d = (u8 *)(a + (*(s32 *)(b + 4) + 0xA0));
    } else {
        d = (u8 *)D_00566840;
    }
    k = b[8];
    *d += (s32)(k * *q);
}

void ppp_op_rand_u16_sum_00261098(u8 *a, u8 *b, u8 *c) {
    f32 *q;
    u16 *d;
    f32 r;
    s32 k;
    if (D_005568B4 != 0) {
        return;
    }
    if (*(s32 *)(a + 0xC) == 0) {
        r = vu0_rand();
        if (b[0xA]) {
            r += vu0_rand();
        } else {
            r += r;
        }
        q = (f32 *)(a + (**(s32 **)(c + 0xC) + 0xA0));
        *q = r;
    } else {
        if (*(s32 *)b != *(s32 *)(a + 0xC)) {
            return;
        }
        q = (f32 *)(a + (**(s32 **)(c + 0xC) + 0xA0));
    }
    if (*(s32 *)(b + 4) != -1) {
        d = (u16 *)(a + (*(s32 *)(b + 4) + 0xA0));
    } else {
        d = (u16 *)D_00566840;
    }
    k = *(u16 *)(b + 8);
    *d += (s32)(k * *q - k);
}

void ppp_op_rand_u16_avg_002611A0(u8 *a, u8 *b, u8 *c) {
    f32 *q;
    u16 *d;
    f32 r;
    s32 k;
    if (D_005568B4 != 0) {
        return;
    }
    if (*(s32 *)(a + 0xC) == 0) {
        r = vu0_rand();
        if (b[0xA]) {
            r = (r + vu0_rand()) * 0.5f;
        }
        q = (f32 *)(a + (**(s32 **)(c + 0xC) + 0xA0));
        *q = r;
    } else {
        if (*(s32 *)b != *(s32 *)(a + 0xC)) {
            return;
        }
        q = (f32 *)(a + (**(s32 **)(c + 0xC) + 0xA0));
    }
    if (*(s32 *)(b + 4) != -1) {
        d = (u16 *)(a + (*(s32 *)(b + 4) + 0xA0));
    } else {
        d = (u16 *)D_00566840;
    }
    k = *(u16 *)(b + 8);
    *d += (s32)(k * *q);
}

void ppp_op_rand_u16_neg_002612B0(u8 *a, u8 *b, u8 *c) {
    f32 *q;
    u16 *d;
    f32 r;
    s32 k;
    if (D_005568B4 != 0) {
        return;
    }
    if (*(s32 *)(a + 0xC) == 0) {
        r = vu0_rand();
        r = -r;
        if (b[0xA]) {
            r = (r - vu0_rand()) * 0.5f;
        }
        q = (f32 *)(a + (**(s32 **)(c + 0xC) + 0xA0));
        *q = r;
    } else {
        if (*(s32 *)b != *(s32 *)(a + 0xC)) {
            return;
        }
        q = (f32 *)(a + (**(s32 **)(c + 0xC) + 0xA0));
    }
    if (*(s32 *)(b + 4) != -1) {
        d = (u16 *)(a + (*(s32 *)(b + 4) + 0xA0));
    } else {
        d = (u16 *)D_00566840;
    }
    k = *(u16 *)(b + 8);
    *d += (s32)(k * *q);
}

void ppp_op_rand_u32_sum_002613C0(u8 *a, u8 *b, u8 *c) {
    f32 *q;
    u32 *d;
    f32 r;
    u32 k;
    if (D_005568B4 != 0) {
        return;
    }
    if (*(s32 *)(a + 0xC) == 0) {
        r = vu0_rand();
        if (b[0xC]) {
            r += vu0_rand();
        } else {
            r += r;
        }
        q = (f32 *)(a + (**(s32 **)(c + 0xC) + 0xA0));
        *q = r;
    } else {
        if (*(s32 *)b != *(s32 *)(a + 0xC)) {
            return;
        }
        q = (f32 *)(a + (**(s32 **)(c + 0xC) + 0xA0));
    }
    if (*(s32 *)(b + 4) != -1) {
        d = (u32 *)(a + (*(s32 *)(b + 4) + 0xA0));
    } else {
        d = (u32 *)D_00566840;
    }
    *d += (s32)(*(u32 *)(b + 8) * *q - *(u32 *)(b + 8));
}

void ppp_op_rand_u32_avg_00261520(u8 *a, u8 *b, u8 *c) {
    f32 *q;
    u32 *d;
    f32 r;
    u32 k;
    if (D_005568B4 != 0) {
        return;
    }
    if (*(s32 *)(a + 0xC) == 0) {
        r = vu0_rand();
        if (b[0xC]) {
            r = (r + vu0_rand()) * 0.5f;
        }
        q = (f32 *)(a + (**(s32 **)(c + 0xC) + 0xA0));
        *q = r;
    } else {
        if (*(s32 *)b != *(s32 *)(a + 0xC)) {
            return;
        }
        q = (f32 *)(a + (**(s32 **)(c + 0xC) + 0xA0));
    }
    if (*(s32 *)(b + 4) != -1) {
        d = (u32 *)(a + (*(s32 *)(b + 4) + 0xA0));
    } else {
        d = (u32 *)D_00566840;
    }
    k = *(u32 *)(b + 8);
    *d += (s32)(k * *q);
}

void ppp_op_rand_u32_neg_00261658(u8 *a, u8 *b, u8 *c) {
    f32 *q;
    u32 *d;
    f32 r;
    u32 k;
    if (D_005568B4 != 0) {
        return;
    }
    if (*(s32 *)(a + 0xC) == 0) {
        r = vu0_rand();
        r = -r;
        if (b[0xC]) {
            r = (r - vu0_rand()) * 0.5f;
        }
        q = (f32 *)(a + (**(s32 **)(c + 0xC) + 0xA0));
        *q = r;
    } else {
        if (*(s32 *)b != *(s32 *)(a + 0xC)) {
            return;
        }
        q = (f32 *)(a + (**(s32 **)(c + 0xC) + 0xA0));
    }
    if (*(s32 *)(b + 4) != -1) {
        d = (u32 *)(a + (*(s32 *)(b + 4) + 0xA0));
    } else {
        d = (u32 *)D_00566840;
    }
    k = *(u32 *)(b + 8);
    *d += (s32)(k * *q);
}

f32 ppp_scale_delta_f32_00261790(f32 arg0, f32 arg1) {
    return arg0 * arg1 - arg0;
}

void ppp_op_rand_vec3f_sum_002617A0(u8 *a, u8 *b, u8 *c) {
    f32 *q;
    f32 *d;
    f32 r;
    if (D_005568B4 != 0) {
        return;
    }
    if (*(s32 *)(a + 0xC) == 0) {
        r = vu0_rand();
        if (b[0x20]) {
            r += vu0_rand();
        } else {
            r += r;
        }
        q = (f32 *)(a + (**(s32 **)(c + 0xC) + 0xA0));
        *q = r;
    } else {
        if (*(s32 *)b != *(s32 *)(a + 0xC)) {
            return;
        }
        q = (f32 *)(a + (**(s32 **)(c + 0xC) + 0xA0));
    }
    if (*(s32 *)(b + 4) != -1) {
        d = (f32 *)(a + (*(s32 *)(b + 4) + 0xA0));
    } else {
        d = (f32 *)D_00566840;
    }
    d[0] += ppp_scale_delta_f32_00261790(((f32 *)(b + 0x10))[0], *q);
    d[1] += ppp_scale_delta_f32_00261790(((f32 *)(b + 0x10))[1], *q);
    d[2] += ppp_scale_delta_f32_00261790(((f32 *)(b + 0x10))[2], *q);
}

f32 ppp_mul_f32_a_002618F0(f32 arg0, f32 arg1) {
    return arg0 * arg1;
}

void ppp_op_rand_vec3f_avg_002618F8(u8 *a, u8 *b, u8 *c) {
    f32 *q;
    f32 *d;
    f32 r;
    if (D_005568B4 != 0) {
        return;
    }
    if (*(s32 *)(a + 0xC) == 0) {
        r = vu0_rand();
        if (b[0x20]) {
            r = (r + vu0_rand()) * 0.5f;
        }
        q = (f32 *)(a + (**(s32 **)(c + 0xC) + 0xA0));
        *q = r;
    } else {
        if (*(s32 *)b != *(s32 *)(a + 0xC)) {
            return;
        }
        q = (f32 *)(a + (**(s32 **)(c + 0xC) + 0xA0));
    }
    if (*(s32 *)(b + 4) != -1) {
        d = (f32 *)(a + (*(s32 *)(b + 4) + 0xA0));
    } else {
        d = (f32 *)D_00566840;
    }
    d[0] += ppp_mul_f32_a_002618F0(((f32 *)(b + 0x10))[0], *q);
    d[1] += ppp_mul_f32_a_002618F0(((f32 *)(b + 0x10))[1], *q);
    d[2] += ppp_mul_f32_a_002618F0(((f32 *)(b + 0x10))[2], *q);
}

f32 ppp_mul_f32_b_00261A50(f32 arg0, f32 arg1) {
    return arg0 * arg1;
}

void ppp_op_rand_vec3f_neg_00261A58(u8 *a, u8 *b, u8 *c) {
    f32 *q;
    f32 *d;
    f32 r;
    if (D_005568B4 != 0) {
        return;
    }
    if (*(s32 *)(a + 0xC) == 0) {
        r = vu0_rand();
        r = -r;
        if (b[0x20]) {
            r = (r - vu0_rand()) * 0.5f;
        }
        q = (f32 *)(a + (**(s32 **)(c + 0xC) + 0xA0));
        *q = r;
    } else {
        if (*(s32 *)b != *(s32 *)(a + 0xC)) {
            return;
        }
        q = (f32 *)(a + (**(s32 **)(c + 0xC) + 0xA0));
    }
    if (*(s32 *)(b + 4) != -1) {
        d = (f32 *)(a + (*(s32 *)(b + 4) + 0xA0));
    } else {
        d = (f32 *)D_00566840;
    }
    d[0] += ppp_mul_f32_b_00261A50(((f32 *)(b + 0x10))[0], *q);
    d[1] += ppp_mul_f32_b_00261A50(((f32 *)(b + 0x10))[1], *q);
    d[2] += ppp_mul_f32_b_00261A50(((f32 *)(b + 0x10))[2], *q);
}

s32 ppp_scale_delta_s32_00261BB0(s32 a, f32 x) {
    return a * x - a;
}

void ppp_op_rand_vec3i_sum_00261BD0(u8 *a, u8 *b, u8 *c) {
    f32 *q;
    s32 *d;
    f32 r;
    if (D_005568B4 != 0) {
        return;
    }
    if (*(s32 *)b != *(s32 *)(a + 0xC)) {
        return;
    }
        r = vu0_rand();
        if (b[0x20]) {
            r += vu0_rand();
        } else {
            r += r;
        }
    q = (f32 *)(a + (**(s32 **)(c + 0xC) + 0xA0));
    *q = r;
    if (*(s32 *)(b + 4) != -1) {
        d = (s32 *)(a + (*(s32 *)(b + 4) + 0xA0));
    } else {
        d = (s32 *)D_00566840;
    }
    d[0] += ppp_scale_delta_s32_00261BB0(((s32 *)(b + 0x10))[0], *q);
    d[1] += ppp_scale_delta_s32_00261BB0(((s32 *)(b + 0x10))[1], *q);
    d[2] += ppp_scale_delta_s32_00261BB0(((s32 *)(b + 0x10))[2], *q);
}

s32 ppp_mul_s32_a_00261D08(s32 a, f32 x) {
    return a * x;
}

void ppp_op_rand_vec3i_avg_00261D28(u8 *a, u8 *b, u8 *c) {
    f32 *q;
    s32 *d;
    f32 r;
    if (D_005568B4 != 0) {
        return;
    }
    if (*(s32 *)b != *(s32 *)(a + 0xC)) {
        return;
    }
        r = vu0_rand();
        if (b[0x20]) {
            r = (r + vu0_rand()) * 0.5f;
        }
    q = (f32 *)(a + (**(s32 **)(c + 0xC) + 0xA0));
    *q = r;
    if (*(s32 *)(b + 4) != -1) {
        d = (s32 *)(a + (*(s32 *)(b + 4) + 0xA0));
    } else {
        d = (s32 *)D_00566840;
    }
    d[0] += ppp_mul_s32_a_00261D08(((s32 *)(b + 0x10))[0], *q);
    d[1] += ppp_mul_s32_a_00261D08(((s32 *)(b + 0x10))[1], *q);
    d[2] += ppp_mul_s32_a_00261D08(((s32 *)(b + 0x10))[2], *q);
}

s32 ppp_mul_s32_b_00261E68(s32 a, f32 x) {
    return a * x;
}

void ppp_op_rand_vec3i_neg_00261E88(u8 *a, u8 *b, u8 *c) {
    f32 *q;
    s32 *d;
    f32 r;
    if (D_005568B4 != 0) {
        return;
    }
    if (*(s32 *)b != *(s32 *)(a + 0xC)) {
        return;
    }
        r = vu0_rand();
        r = -r;
        if (b[0x20]) {
            r = (r - vu0_rand()) * 0.5f;
        }
    q = (f32 *)(a + (**(s32 **)(c + 0xC) + 0xA0));
    *q = r;
    if (*(s32 *)(b + 4) != -1) {
        d = (s32 *)(a + (*(s32 *)(b + 4) + 0xA0));
    } else {
        d = (s32 *)D_00566840;
    }
    d[0] += ppp_mul_s32_b_00261E68(((s32 *)(b + 0x10))[0], *q);
    d[1] += ppp_mul_s32_b_00261E68(((s32 *)(b + 0x10))[1], *q);
    d[2] += ppp_mul_s32_b_00261E68(((s32 *)(b + 0x10))[2], *q);
}

s8 ppp_scale_delta_s8_00261FC8(s8 a, f32 x) {
    return a * x - a;
}

void ppp_op_rand_vec4b_sum_00261FF8(u8 *a, u8 *b, u8 *c) {
    f32 *q;
    s8 *d;
    f32 r;
    if (D_005568B4 != 0) {
        return;
    }
    if (*(s32 *)b != *(s32 *)(a + 0xC)) {
        return;
    }
        r = vu0_rand();
        if (b[0xC]) {
            r += vu0_rand();
        } else {
            r += r;
        }
    q = (f32 *)(a + (**(s32 **)(c + 0xC) + 0xA0));
    *q = r;
    if (*(s32 *)(b + 4) != -1) {
        d = (s8 *)(a + (*(s32 *)(b + 4) + 0xA0));
    } else {
        d = (s8 *)D_00566840;
    }
    d[0] += ppp_scale_delta_s8_00261FC8(((s8 *)(b + 0x8))[0], *q);
    d[1] += ppp_scale_delta_s8_00261FC8(((s8 *)(b + 0x8))[1], *q);
    d[2] += ppp_scale_delta_s8_00261FC8(((s8 *)(b + 0x8))[2], *q);
    d[3] += ppp_scale_delta_s8_00261FC8(((s8 *)(b + 0x8))[3], *q);
}

s8 ppp_mul_s8_a_00262148(s8 a, f32 x) {
    return a * x;
}

void ppp_op_rand_vec4b_avg_00262170(u8 *a, u8 *b, u8 *c) {
    f32 *q;
    s8 *d;
    f32 r;
    if (D_005568B4 != 0) {
        return;
    }
    if (*(s32 *)b != *(s32 *)(a + 0xC)) {
        return;
    }
        r = vu0_rand();
        if (b[0xC]) {
            r = (r + vu0_rand()) * 0.5f;
        }
    q = (f32 *)(a + (**(s32 **)(c + 0xC) + 0xA0));
    *q = r;
    if (*(s32 *)(b + 4) != -1) {
        d = (s8 *)(a + (*(s32 *)(b + 4) + 0xA0));
    } else {
        d = (s8 *)D_00566840;
    }
    d[0] += ppp_mul_s8_a_00262148(((s8 *)(b + 0x8))[0], *q);
    d[1] += ppp_mul_s8_a_00262148(((s8 *)(b + 0x8))[1], *q);
    d[2] += ppp_mul_s8_a_00262148(((s8 *)(b + 0x8))[2], *q);
    d[3] += ppp_mul_s8_a_00262148(((s8 *)(b + 0x8))[3], *q);
}

s8 ppp_mul_s8_b_002622C8(s8 a, f32 x) {
    return a * x;
}

void ppp_op_rand_vec4b_neg_002622F0(u8 *a, u8 *b, u8 *c) {
    f32 *q;
    s8 *d;
    f32 r;
    if (D_005568B4 != 0) {
        return;
    }
    if (*(s32 *)b != *(s32 *)(a + 0xC)) {
        return;
    }
        r = vu0_rand();
        r = -r;
        if (b[0xC]) {
            r = (r - vu0_rand()) * 0.5f;
        }
    q = (f32 *)(a + (**(s32 **)(c + 0xC) + 0xA0));
    *q = r;
    if (*(s32 *)(b + 4) != -1) {
        d = (s8 *)(a + (*(s32 *)(b + 4) + 0xA0));
    } else {
        d = (s8 *)D_00566840;
    }
    d[0] += ppp_mul_s8_b_002622C8(((s8 *)(b + 0x8))[0], *q);
    d[1] += ppp_mul_s8_b_002622C8(((s8 *)(b + 0x8))[1], *q);
    d[2] += ppp_mul_s8_b_002622C8(((s8 *)(b + 0x8))[2], *q);
    d[3] += ppp_mul_s8_b_002622C8(((s8 *)(b + 0x8))[3], *q);
}

s16 ppp_scale_delta_s16_00262448(s16 a, f32 x) {
    return a * x - a;
}

void ppp_op_rand_vec4s_sum_00262478(u8 *a, u8 *b, u8 *c) {
    f32 *q;
    s16 *d;
    f32 r;
    if (D_005568B4 != 0) {
        return;
    }
    if (*(s32 *)b != *(s32 *)(a + 0xC)) {
        return;
    }
        r = vu0_rand();
        if (b[0x10]) {
            r += vu0_rand();
        } else {
            r += r;
        }
    q = (f32 *)(a + (**(s32 **)(c + 0xC) + 0xA0));
    *q = r;
    if (*(s32 *)(b + 4) != -1) {
        d = (s16 *)(a + (*(s32 *)(b + 4) + 0xA0));
    } else {
        d = (s16 *)D_00566840;
    }
    d[0] += ppp_scale_delta_s16_00262448(((s16 *)(b + 0x8))[0], *q);
    d[1] += ppp_scale_delta_s16_00262448(((s16 *)(b + 0x8))[1], *q);
    d[2] += ppp_scale_delta_s16_00262448(((s16 *)(b + 0x8))[2], *q);
    d[3] += ppp_scale_delta_s16_00262448(((s16 *)(b + 0x8))[3], *q);
}

s16 ppp_mul_s16_a_002625C8(s16 a, f32 x) {
    return a * x;
}

void ppp_op_rand_vec4s_avg_002625F0(u8 *a, u8 *b, u8 *c) {
    f32 *q;
    s16 *d;
    f32 r;
    if (D_005568B4 != 0) {
        return;
    }
    if (*(s32 *)b != *(s32 *)(a + 0xC)) {
        return;
    }
        r = vu0_rand();
        if (b[0x10]) {
            r = (r + vu0_rand()) * 0.5f;
        }
    q = (f32 *)(a + (**(s32 **)(c + 0xC) + 0xA0));
    *q = r;
    if (*(s32 *)(b + 4) != -1) {
        d = (s16 *)(a + (*(s32 *)(b + 4) + 0xA0));
    } else {
        d = (s16 *)D_00566840;
    }
    d[0] += ppp_mul_s16_a_002625C8(((s16 *)(b + 0x8))[0], *q);
    d[1] += ppp_mul_s16_a_002625C8(((s16 *)(b + 0x8))[1], *q);
    d[2] += ppp_mul_s16_a_002625C8(((s16 *)(b + 0x8))[2], *q);
    d[3] += ppp_mul_s16_a_002625C8(((s16 *)(b + 0x8))[3], *q);
}

s16 ppp_mul_s16_b_00262748(s16 a, f32 x) {
    return a * x;
}

void ppp_op_rand_vec4s_neg_00262770(u8 *a, u8 *b, u8 *c) {
    f32 *q;
    s16 *d;
    f32 r;
    if (D_005568B4 != 0) {
        return;
    }
    if (*(s32 *)b != *(s32 *)(a + 0xC)) {
        return;
    }
        r = vu0_rand();
        r = -r;
        if (b[0x10]) {
            r = (r - vu0_rand()) * 0.5f;
        }
    q = (f32 *)(a + (**(s32 **)(c + 0xC) + 0xA0));
    *q = r;
    if (*(s32 *)(b + 4) != -1) {
        d = (s16 *)(a + (*(s32 *)(b + 4) + 0xA0));
    } else {
        d = (s16 *)D_00566840;
    }
    d[0] += ppp_mul_s16_b_00262748(((s16 *)(b + 0x8))[0], *q);
    d[1] += ppp_mul_s16_b_00262748(((s16 *)(b + 0x8))[1], *q);
    d[2] += ppp_mul_s16_b_00262748(((s16 *)(b + 0x8))[2], *q);
    d[3] += ppp_mul_s16_b_00262748(((s16 *)(b + 0x8))[3], *q);
}

f32 ppp_scale_delta_f32_b_002628C8(f32 arg0, f32 arg1) {
    return arg0 * arg1 - arg0;
}

f32 ppp_rand_sum_002628D8(u8 x) {
    f32 r = vu0_rand();
    if (x) {
        r += vu0_rand();
    } else {
        r += r;
    }
    return r;
}

void ppp_op_rand_vec3f_each_sum_00262948(u8 *a, u8 *b, u8 *c) {
    f32 *q;
    if (D_005568B4 == 0) { if (*(s32 *)(a + 0xC) == 0) { q = (f32 *)(a + (**(s32 **)(c + 0xC) + 0xA0));
    q[0] = ppp_rand_sum_002628D8(b[0x20]);
    q[1] = ppp_rand_sum_002628D8(b[0x20]);
    q[2] = ppp_rand_sum_002628D8(b[0x20]);
    } else { if (*(s32 *)b != *(s32 *)(a + 0xC)) return;
    q = (f32 *)(a + (**(s32 **)(c + 0xC) + 0xA0));
    } if (*(s32 *)(b + 4) != -1) a = a + (*(s32 *)(b + 4) + 0xA0);
    else a = D_00566840;
    ((f32 *)a)[0] += ppp_scale_delta_f32_b_002628C8(*(f32 *)(b + 0x10), q[0]);
    ((f32 *)a)[1] += ppp_scale_delta_f32_b_002628C8(*(f32 *)(b + 0x14), q[1]);
    ((f32 *)a)[2] += ppp_scale_delta_f32_b_002628C8(*(f32 *)(b + 0x18), q[2]);
    };
}

f32 ppp_mul_f32_c_00262A50(f32 arg0, f32 arg1) {
    return arg0 * arg1;
}

f32 ppp_rand_avg_00262A58(u8 x) {
    f32 r = vu0_rand();
    if (x) {
        r = (r + vu0_rand()) * 0.5f;
    }
    return r;
}

void ppp_op_rand_vec3f_each_avg_00262AD8(u8 *a, u8 *b, u8 *c) {
    f32 *q;
    if (D_005568B4 == 0) { if (*(s32 *)(a + 0xC) == 0) { q = (f32 *)(a + (**(s32 **)(c + 0xC) + 0xA0));
    q[0] = ppp_rand_avg_00262A58(b[0x20]);
    q[1] = ppp_rand_avg_00262A58(b[0x20]);
    q[2] = ppp_rand_avg_00262A58(b[0x20]);
    } else { if (*(s32 *)b != *(s32 *)(a + 0xC)) return;
    q = (f32 *)(a + (**(s32 **)(c + 0xC) + 0xA0));
    } if (*(s32 *)(b + 4) != -1) a = a + (*(s32 *)(b + 4) + 0xA0);
    else a = D_00566840;
    ((f32 *)a)[0] += ppp_mul_f32_c_00262A50(*(f32 *)(b + 0x10), q[0]);
    ((f32 *)a)[1] += ppp_mul_f32_c_00262A50(*(f32 *)(b + 0x14), q[1]);
    ((f32 *)a)[2] += ppp_mul_f32_c_00262A50(*(f32 *)(b + 0x18), q[2]);
    };
}

f32 ppp_mul_f32_d_00262BE0(f32 arg0, f32 arg1) {
    return arg0 * arg1;
}

f32 ppp_rand_neg_avg_00262BE8(u8 x) {
    f32 r = vu0_rand();
    r = -r;
    if (x) {
        r = (r - vu0_rand()) * 0.5f;
    }
    return r;
}

void ppp_op_rand_vec3f_each_neg_00262C68(u8 *a, u8 *b, u8 *c) {
    f32 *q;
    if (D_005568B4 == 0) { if (*(s32 *)(a + 0xC) == 0) { q = (f32 *)(a + (**(s32 **)(c + 0xC) + 0xA0));
    q[0] = ppp_rand_neg_avg_00262BE8(b[0x20]);
    q[1] = ppp_rand_neg_avg_00262BE8(b[0x20]);
    q[2] = ppp_rand_neg_avg_00262BE8(b[0x20]);
    } else { if (*(s32 *)b != *(s32 *)(a + 0xC)) return;
    q = (f32 *)(a + (**(s32 **)(c + 0xC) + 0xA0));
    } if (*(s32 *)(b + 4) != -1) a = a + (*(s32 *)(b + 4) + 0xA0);
    else a = D_00566840;
    ((f32 *)a)[0] += ppp_mul_f32_d_00262BE0(*(f32 *)(b + 0x10), q[0]);
    ((f32 *)a)[1] += ppp_mul_f32_d_00262BE0(*(f32 *)(b + 0x14), q[1]);
    ((f32 *)a)[2] += ppp_mul_f32_d_00262BE0(*(f32 *)(b + 0x18), q[2]);
    };
}

s8 ppp_scale_delta_s8_b_00262D70(s8 a, f32 x) {
    return a * x - a;
}

f32 ppp_rand_sum_b_00262DA0(u8 x) {
    f32 r = vu0_rand();
    if (x) {
        r += vu0_rand();
    } else {
        r += r;
    }
    return r;
}

void ppp_op_rand_vec4b_each_sum_00262E10(u8 *a, u8 *b, u8 *c) {
    u8 *v;
    u8 *d;
    if (D_005568B4 == 0 && *(s32 *)b == *(s32 *)(a + 0xC)) { v = a + (**(s32 **)(c + 0xC) + 0xA0);
    *(f32 *)(v + 0) = ppp_rand_sum_b_00262DA0(b[0xC]);
    *(f32 *)(v + 4) = ppp_rand_sum_b_00262DA0(b[0xC]);
    *(f32 *)(v + 8) = ppp_rand_sum_b_00262DA0(b[0xC]);
    *(f32 *)(v + 0xC) = ppp_rand_sum_b_00262DA0(b[0xC]);
    if (*(s32 *)(b + 4) != -1) { d = a + (*(s32 *)(b + 4) + 0xA0);
    } else { d = D_00566840;
    } d[0] += ppp_scale_delta_s8_b_00262D70(*(s8 *)(b + 8), *(f32 *)(v + 0));
    d[1] += ppp_scale_delta_s8_b_00262D70(*(s8 *)(b + 9), *(f32 *)(v + 4));
    d[2] += ppp_scale_delta_s8_b_00262D70(*(s8 *)(b + 0xA), *(f32 *)(v + 8));
    d[3] += ppp_scale_delta_s8_b_00262D70(*(s8 *)(b + 0xB), *(f32 *)(v + 0xC));
    };
}

s8 ppp_mul_s8_c_00262F20(s8 a, f32 x) {
    return a * x;
}

f32 ppp_rand_avg_b_00262F48(u8 x) {
    f32 r = vu0_rand();
    if (x) {
        r = (r + vu0_rand()) * 0.5f;
    }
    return r;
}

void ppp_op_rand_vec4b_each_avg_00262FC8(u8 *a, u8 *b, u8 *c) {
    u8 *v;
    u8 *d;
    if (D_005568B4 == 0 && *(s32 *)b == *(s32 *)(a + 0xC)) { v = a + (**(s32 **)(c + 0xC) + 0xA0);
    *(f32 *)(v + 0) = ppp_rand_avg_b_00262F48(b[0xC]);
    *(f32 *)(v + 4) = ppp_rand_avg_b_00262F48(b[0xC]);
    *(f32 *)(v + 8) = ppp_rand_avg_b_00262F48(b[0xC]);
    *(f32 *)(v + 0xC) = ppp_rand_avg_b_00262F48(b[0xC]);
    if (*(s32 *)(b + 4) != -1) { d = a + (*(s32 *)(b + 4) + 0xA0);
    } else { d = D_00566840;
    } d[0] += ppp_mul_s8_c_00262F20(*(s8 *)(b + 8), *(f32 *)(v + 0));
    d[1] += ppp_mul_s8_c_00262F20(*(s8 *)(b + 9), *(f32 *)(v + 4));
    d[2] += ppp_mul_s8_c_00262F20(*(s8 *)(b + 0xA), *(f32 *)(v + 8));
    d[3] += ppp_mul_s8_c_00262F20(*(s8 *)(b + 0xB), *(f32 *)(v + 0xC));
    };
}

s8 ppp_mul_s8_d_002630D8(s8 a, f32 x) {
    return a * x;
}

f32 ppp_rand_neg_avg_b_00263100(u8 x) {
    f32 r = vu0_rand();
    r = -r;
    if (x) {
        r = (r - vu0_rand()) * 0.5f;
    }
    return r;
}

void ppp_op_rand_vec4b_each_neg_00263180(u8 *a, u8 *b, u8 *c) {
    u8 *v;
    u8 *d;
    if (D_005568B4 == 0 && *(s32 *)b == *(s32 *)(a + 0xC)) { v = a + (**(s32 **)(c + 0xC) + 0xA0);
    *(f32 *)(v + 0) = ppp_rand_neg_avg_b_00263100(b[0xC]);
    *(f32 *)(v + 4) = ppp_rand_neg_avg_b_00263100(b[0xC]);
    *(f32 *)(v + 8) = ppp_rand_neg_avg_b_00263100(b[0xC]);
    *(f32 *)(v + 0xC) = ppp_rand_neg_avg_b_00263100(b[0xC]);
    if (*(s32 *)(b + 4) != -1) { d = a + (*(s32 *)(b + 4) + 0xA0);
    } else { d = D_00566840;
    } d[0] += ppp_mul_s8_d_002630D8(*(s8 *)(b + 8), *(f32 *)(v + 0));
    d[1] += ppp_mul_s8_d_002630D8(*(s8 *)(b + 9), *(f32 *)(v + 4));
    d[2] += ppp_mul_s8_d_002630D8(*(s8 *)(b + 0xA), *(f32 *)(v + 8));
    d[3] += ppp_mul_s8_d_002630D8(*(s8 *)(b + 0xB), *(f32 *)(v + 0xC));
    };
}

s8 ppp_scale_delta_s16_b_00263290(s16 a, f32 x) {
    return a * x - a;
}

f32 ppp_rand_sum_c_002632C0(u8 x) {
    f32 r = vu0_rand();
    if (x) {
        r += vu0_rand();
    } else {
        r += r;
    }
    return r;
}

void ppp_op_rand_vec4s_each_sum_00263330(u8 *a, u8 *b, u8 *c) {
    u8 *v;
    u16 *d;
    if (D_005568B4 == 0 && *(s32 *)b == *(s32 *)(a + 0xC)) { v = a + (**(s32 **)(c + 0xC) + 0xA0);
    *(f32 *)(v + 0) = ppp_rand_sum_c_002632C0(b[0x10]);
    *(f32 *)(v + 4) = ppp_rand_sum_c_002632C0(b[0x10]);
    *(f32 *)(v + 8) = ppp_rand_sum_c_002632C0(b[0x10]);
    *(f32 *)(v + 0xC) = ppp_rand_sum_c_002632C0(b[0x10]);
    if (*(s32 *)(b + 4) != -1) { d = (u16 *)(a + (*(s32 *)(b + 4) + 0xA0));
    } else { d = (u16 *)D_00566840;
    } d[0] += ppp_scale_delta_s16_b_00263290(*(s16 *)(b + 8), *(f32 *)(v + 0));
    d[1] += ppp_scale_delta_s16_b_00263290(*(s16 *)(b + 0xA), *(f32 *)(v + 4));
    d[2] += ppp_scale_delta_s16_b_00263290(*(s16 *)(b + 0xC), *(f32 *)(v + 8));
    d[3] += ppp_scale_delta_s16_b_00263290(*(s16 *)(b + 0xE), *(f32 *)(v + 0xC));
    };
}

s8 ppp_mul_s16_c_00263440(s16 a, f32 x) {
    return a * x;
}

f32 ppp_rand_avg_c_00263468(u8 x) {
    f32 r = vu0_rand();
    if (x) {
        r = (r + vu0_rand()) * 0.5f;
    }
    return r;
}

void ppp_op_rand_vec4s_each_avg_002634E8(u8 *a, u8 *b, u8 *c) {
    u8 *v;
    u16 *d;
    if (D_005568B4 == 0 && *(s32 *)b == *(s32 *)(a + 0xC)) { v = a + (**(s32 **)(c + 0xC) + 0xA0);
    *(f32 *)(v + 0) = ppp_rand_avg_c_00263468(b[0x10]);
    *(f32 *)(v + 4) = ppp_rand_avg_c_00263468(b[0x10]);
    *(f32 *)(v + 8) = ppp_rand_avg_c_00263468(b[0x10]);
    *(f32 *)(v + 0xC) = ppp_rand_avg_c_00263468(b[0x10]);
    if (*(s32 *)(b + 4) != -1) { d = (u16 *)(a + (*(s32 *)(b + 4) + 0xA0));
    } else { d = (u16 *)D_00566840;
    } d[0] += ppp_mul_s16_c_00263440(*(s16 *)(b + 8), *(f32 *)(v + 0));
    d[1] += ppp_mul_s16_c_00263440(*(s16 *)(b + 0xA), *(f32 *)(v + 4));
    d[2] += ppp_mul_s16_c_00263440(*(s16 *)(b + 0xC), *(f32 *)(v + 8));
    d[3] += ppp_mul_s16_c_00263440(*(s16 *)(b + 0xE), *(f32 *)(v + 0xC));
    };
}

s8 ppp_mul_s16_d_002635F8(s16 a, f32 x) {
    return a * x;
}

f32 ppp_rand_neg_avg_c_00263620(u8 x) {
    f32 r = vu0_rand();
    r = -r;
    if (x) {
        r = (r - vu0_rand()) * 0.5f;
    }
    return r;
}

void ppp_op_rand_vec4s_each_neg_002636A0(u8 *a, u8 *b, u8 *c) {
    u8 *v;
    u16 *d;
    if (D_005568B4 == 0 && *(s32 *)b == *(s32 *)(a + 0xC)) { v = a + (**(s32 **)(c + 0xC) + 0xA0);
    *(f32 *)(v + 0) = ppp_rand_neg_avg_c_00263620(b[0x10]);
    *(f32 *)(v + 4) = ppp_rand_neg_avg_c_00263620(b[0x10]);
    *(f32 *)(v + 8) = ppp_rand_neg_avg_c_00263620(b[0x10]);
    *(f32 *)(v + 0xC) = ppp_rand_neg_avg_c_00263620(b[0x10]);
    if (*(s32 *)(b + 4) != -1) { d = (u16 *)(a + (*(s32 *)(b + 4) + 0xA0));
    } else { d = (u16 *)D_00566840;
    } d[0] += ppp_mul_s16_d_002635F8(*(s16 *)(b + 8), *(f32 *)(v + 0));
    d[1] += ppp_mul_s16_d_002635F8(*(s16 *)(b + 0xA), *(f32 *)(v + 4));
    d[2] += ppp_mul_s16_d_002635F8(*(s16 *)(b + 0xC), *(f32 *)(v + 8));
    d[3] += ppp_mul_s16_d_002635F8(*(s16 *)(b + 0xE), *(f32 *)(v + 0xC));
    };
}

typedef union { s32 i; f32 f; } U2637B0;
void ppp_op_clear_motion_state_002637B0(u8 *a, u8 *b) {
    U2637B0 *q = (U2637B0 *)(a + (**(s32 **)(b + 0xC) + 0xA0));
    q[4].i = 0;
    q[5].i = 0;
    q[7].f = q[8].f = q[9].f = q[4].f;
}

typedef union { u64 q; f32 f[2]; } U002637E0;

static inline f32 Vu0Sqrt002637E0(f32 x) {
    f32 r;
    __asm__ __volatile__("qmtc2.ni %1, $vf2\n\t.word 0x4A0203BD /* vsqrt Q, $vf2x */\n\tvwaitq\n\tvaddq.x $vf2x, $vf0x, $Q\n\tqmfc2.ni %0, $vf2" : "=r"(r) : "r"(x));
    return r;
}

void ppp_op_init_motion_002637E0(u8 *a, u8 *b, u8 *c) {
    u8 *d = a + (**(s32 **)(c + 0xC) + 0xA0);
    if (D_005568B4 == 0) {
        *(f32 *)(d + 0x20) += *(f32 *)(d + 0x24);
        *(f32 *)(d + 0x1C) += *(f32 *)(d + 0x20);
    }
    if (*(s32 *)b == *(s32 *)(a + 0xC)) {
        f32 x;
        f32 y;
        f32 len;
        s32 t;
        ((U002637E0 *)d)->q = ((U002637E0 *)(b + 0x10))->q;
        ((U002637E0 *)(d + 8))->q = ((U002637E0 *)(b + 0x18))->q;
        x = *(f32 *)(b + 0x20);
        { f32 *v = (f32 *)(d + 0x10);
        v[0] = x;
        y = *(f32 *)(b + 0x24);
        v[1] = y; }
        len = Vu0Sqrt002637E0(x * x + y * y);
        t = D_005568B4;
        *(f32 *)(d + 0x18) = *(f32 *)(d + 0x10) / len;
        if (t == 0) {
            *(f32 *)(d + 0x1C) += *(f32 *)(b + 0x28);
            *(f32 *)(d + 0x20) += *(f32 *)(b + 0x2C);
            *(f32 *)(d + 0x24) += *(f32 *)(b + 0x30);
        }
    }
}

static inline f32 Vu0Norm_002638C8(f32 *v) {
    f32 r;
    __asm__ volatile("lqc2 $vf10, 0x0(%1)\n\t.word 0x4BCA0228\n\t.word 0x4BCA52AA\n\t.word 0x4BC9533C\n\t.word 0x4A894A40\n\t.word 0x4A494A41\n\t.word 0x4B0903BD\n\tvwaitq\n\t.word 0x4B0002A0\n\tqmfc2.ni $2, $vf10\n\t.word 0x4A6A03BC\n\tvwaitq\n\t.word 0x4BC0425C\n\tsqc2 $vf9, 0x0(%1)\n\tmtc1 $2, %0" : "=f"(r) : "r"(v) : "$2", "memory");
    return r;
}

void ppp_op_attract_to_point_002638C8(u8 *o, s32 *item, u8 *c) {
    f32 d[4];
    u8 *p = o + ((*(s32 **)(c + 0xC))[0] + 0xA0);
    u8 *q;
    f32 *r;
    f32 len, f, g;

    if ((u32)item[1] != 0xFFFFFFFF) {
        q = *(u8 **)(*(u8 **)(D_00556610 + 0x3C) + item[1] * 16 + 4) + (item[2] + 0xA0);
    } else {
        q = D_00566840;
    }
    if ((u32)item[3] != 0xFFFFFFFF) {
        r = (f32 *)(*(u8 **)(*(u8 **)(D_00556610 + 0x3C) + item[3] * 16 + 4) + (item[4] + 0xA0));
    } else {
        r = (f32 *)D_00566840;
    }
    d[0] = ((f32 *)p)[0] - r[0];
    d[1] = ((f32 *)p)[1] - r[1];
    d[2] = ((f32 *)p)[2] - r[2];
    len = Vu0Norm_002638C8(d);
    f = *(f32 *)(q + 0x10);
    if (len < f) {
        f = sceVu0InnerProduct(q, d);
        g = *(f32 *)(q + 0x18);
        if (g < f) {
            f32 t = (f - g) / (1.0f - g);
            f32 s = (*(f32 *)(q + 0x10) - len) / *(f32 *)(q + 0x10);
            f32 k = *(f32 *)(q + 0x1C) * t * s / ((f32 *)item)[5];
            f32 *w = (f32 *)(o + ((*(s32 **)(c + 0xC))[1] + 0xA0));
            w[0] += d[0] * k;
            w[1] += d[1] * k;
            w[2] += d[2] * k;
        }
    }
}

typedef union { u128 q; u64 d[2]; u32 w[4]; } Qw_00263AD0;
typedef struct { Qw_00263AD0 *start; Qw_00263AD0 *cur; s32 limit; } Pkt_00263AD0;

extern char D_00486080[];
extern char D_004860B0[];
extern char D_004860C8[];

void ppp_dma_packet_close_00263AD0(Pkt_00263AD0 *a) {
    s32 n;
    a->cur->d[0] = 0x1000000000008000UL;
    a->cur->d[1] = 0;
    a->cur++;
    a->cur->q = 0x70000000;
    a->cur++;
    n = (u8 *)a->cur - (u8 *)a->start;
    if (a->limit < n) {
        printf(D_00486080, D_004860B0, D_004860C8, 0x37);
    }
    a->start->q = 0;
    a->start->w[0] = ((u32)n >> 4) - 2 | 0x10000000;
}
