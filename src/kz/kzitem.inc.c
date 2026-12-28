__asm__(".balign 8");

void kz_item_set_owned_flag_00312108(u32 a) {
    struct S8_00312108 buf = *(struct S8_00312108 *)&D_0048BAB0;
    u32 k = (a >> 12) & 0xF;
    if (!(k - 2 < 6)) __assert(D_0048BAB8, 0x45, D_0048BAC8);
    a &= 0xFFF;
    if (a >= 0x80) __assert(D_0048BAB8, 0x46, D_0048BB08);
    D_0046F5A8[a + buf.c[k] * 128] = 1;
}

void kz_item_clear_owned_flag_003121C8(u32 a) {
    S8_003121C8 tbl = D_0048BAB0;
    u32 t = (a >> 12) & 0xF;
    if (t - 2 >= 6) __assert(D_0048BAB8, 0x65, D_0048BAC8);
    a &= 0xFFF;
    if (a >= 0x80) __assert(D_0048BAB8, 0x66, D_0048BB08);
    D_0046F5A8[a + tbl.b[t] * 128] = 0;
}

s32 return_zero_00312280(void) {
    return 0;
}

extern u8 D_0048BB20[];
extern u8 D_0048BB28[];
extern u8 D_0048BB38[];
extern u8 D_0048BB48[];
extern u8 D_0048BB58[];
extern u8 D_0048BB78[];
extern u8 D_0048BBA8[];
extern u8 D_0048BBB8[];
extern u8 D_0048BBD0[];
extern u8 D_0048BBE0[];
extern u8 D_0048BBF0[];
extern u8 D_0048BC00[];
extern void kz_object_list_append_00312828(u8 *);

s32 kz_item_create_00312288(s32 a0, s32 a1, s32 a2) {
    u8 buf[0x10];
    u8 *r = 0;
    u32 t = ((u32)a1 >> 12) & 0xF;
    switch (t) {
    case 2: {
        u8 *n = 0;
        u8 *p = (u8 *)kz_lm_db_get_record_0030FEC8(2, a1 & 0xFFF, buf);
        switch (p[0x14]) {
        case 1: {
            u8 *q = (u8 *)mem_alloc_named_00126F68(0x24, 4, (s32)D_0048BB20, 0x97);
            if (!q) __assert(D_0048BAB8, 0x98, D_0048BB28);
            memset_lib((s32)q, 0, 0x24);
            *(s32 *)(q + 0x20) = a2;
            n = q;
            break;
        }
        case 2: {
            u8 *q = (u8 *)mem_alloc_named_00126F68(0x24, 4, (s32)D_0048BB38, 0xA7);
            if (!q) __assert(D_0048BAB8, 0xA8, D_0048BB48);
            memset_lib((s32)q, 0, 0x24);
            *(s32 *)(q + 0x20) = a2;
            n = q;
            break;
        }
        case 3:
            break;
        }
        if (n) {
            *(s32 *)(n + 4) = a0;
            *(s32 *)(n + 8) = a1;
            *(u32 *)(n + 0x10) = 0xFFFFFFFF;
            *(u32 *)(n + 0x14) = 0xFFFFFFFF;
            kz_object_list_append_00312828(n);
            r = n;
        }
        break;
    }
    case 5: {
        s32 idx;
        u8 *p;
        s32 v;
        s32 m;
        s32 *x;
        s32 i;
        if (!((u32)(a2 - 1) < 0x63)) __assert(D_0048BAB8, 0xD0, D_0048BB58);
        if (!((u32)(a1 - 0x5001) < 0x13)) __assert(D_0048BAB8, 0xD1, D_0048BB78);
        idx = (a1 & 0xFFF) - 1;
        printf(D_0048BBA8, idx);
        p = (u8 *)kz_lm_db_get_record_0030FEC8(5, idx, buf);
        m = kz_lm_db_get_record_0030FEC8(10, a2, buf);
        printf(D_0048BBB8, p, m);
        x = (s32 *)(m + 8);
        r = (u8 *)mem_alloc_named_00126F68(0x48, 4, (s32)D_0048BBD0, 0xE0);
        if (!r) __assert(D_0048BAB8, 0xE2, D_0048BBE0);
        memset_lib((s32)r, 0, 0x48);
        *(s32 *)(r + 0x24) = a2;
        v = x[idx];
        *(s32 *)(r + 0x2C) = v;
        *(s32 *)(r + 0x28) = v;
        *(u16 *)(r + 0x30) = p[0x10] * a2;
        *(u16 *)(r + 0x32) = p[0x11] * a2;
        *(u16 *)(r + 0x34) = p[0x12] * a2;
        *(u16 *)(r + 0x36) = p[0x13] * a2;
        *(u16 *)(r + 0x38) = p[0x14] * a2;
        *(u16 *)(r + 0x3A) = p[0x15] * a2;
        {
        u16 *dst = (u16 *)(r + 0x3C);
        u16 *src = (u16 *)(r + 0x30);
        for (i = 0; i < 6; i++) *dst++ = (s32)(*src++ * 50.0f / 100.0f);
        }
        *(s32 *)(r + 4) = a0;
        *(s32 *)(r + 8) = a1;
        *(u32 *)(r + 0x20) = 0xFFFFFFFF;
        *(u32 *)(r + 0x10) = 0xFFFFFFFF;
        *(u32 *)(r + 0x14) = 0xFFFFFFFF;
        kz_object_list_append_00312828(r);
        break;
    }
    case 6: {
        u8 *q = (u8 *)mem_alloc_named_00126F68(0x20, 4, (s32)D_0048BBF0, 0x10A);
        if (!q) __assert(D_0048BAB8, 0x10B, D_0048BC00);
        memset_lib((s32)q, 0, 0x20);
        *(s32 *)(q + 4) = a0;
        *(s32 *)(q + 8) = a1;
        *(u32 *)(q + 0x10) = 0xFFFFFFFF;
        *(u32 *)(q + 0x14) = 0xFFFFFFFF;
        kz_object_list_append_00312828(q);
        break;
    }
    }
    return (s32)r;
}

void kz_item_destroy_00312658(s32 a) {
    s32 *p = kz_item_find_003126A8(a);
    if (p) { kz_object_list_remove_00312860(p);
    mem_free_00127188((s32)p, 4);
    };
}

s32 *kz_item_find_003126A8(s32 x) {
    s32 *p = (s32 *)D_0046F7A8;
    while (p) { if (p[1] == x) return p;
    p = (s32 *)p[0];
    } return 0;
}

void kz_item_dump_003126E0(u8 *p) {
    if (p == 0) { printf(D_0048BC10);
    return;
    } printf(D_0048BC20, *(s32 *)(p + 4), *(s32 *)(p + 8));
    printf(D_0048BC40, *(s32 *)(p + 0x10), *(s32 *)(p + 0x14));
    printf(D_0048BC58, p[0x18], p[0x19], p[0x1A], p[0x1B], p[0x1C]);
    switch ((*(u32 *)(p + 8) >> 12) & 0xF) { case 2: break;
    case 5: printf(D_0048BC98, *(s32 *)(p + 0x20));
    printf(D_0048BCA8);
    printf(D_0048BCF8, *(s32 *)(p + 0x28), *(u16 *)(p + 0x30), *(u16 *)(p + 0x32), *(u16 *)(p + 0x34), *(u16 *)(p + 0x36), *(u16 *)(p + 0x38), *(u16 *)(p + 0x3A));
    printf(D_0048BD28, *(u16 *)(p + 0x3C), *(u16 *)(p + 0x3E), *(u16 *)(p + 0x40), *(u16 *)(p + 0x42), *(u16 *)(p + 0x44), *(u16 *)(p + 0x46));
    break;
    };
}

s32 *kz_object_list_tail_003127F0(void) {
    s32 *p = (s32 *)D_0046F7A8;
    s32 *last = 0;
    while (p != 0) { last = p;
    p = (s32 *)*p;
    } return last;
}

void kz_object_list_append_00312828(u8 *p) {
    s32 *last = kz_object_list_tail_003127F0();
    if (last == 0) D_0046F7A8 = (s32)p; else *last = (s32)p;
}
