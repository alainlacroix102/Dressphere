
typedef struct {
    void (*f0)(s32, s32, void *, s32 *);
    u8 pad4[0x4];
    void (*f8)(s32);
    u8 padC[0x4];
    s32 (*f10)(s32);
    s32 (*f14)(s32);
} V_0011F990;

extern s32 D_0049A350[];
extern u8 D_0047A3A8[];

void chr_data_load_bank_tables_0011F990(void) {
    s32 st[8];
    s32 i;
    ((V_0011F990 *)D_005B7E28)->f10(0x14);
    for (i = 0; i < 7; i++) {
        D_0049A350[i] = mem_alloc_named_00126F68(((V_0011F990 *)D_005B7E28)->f14(i), 5, (s32)D_0047A390, 0x19);
        mem_set_block_name_00124FF0(D_0049A350[i], D_0047A3A8, i);
        ((V_0011F990 *)D_005B7E28)->f0(i, D_0049A350[i], 0, 0);
    }
    ((V_0011F990 *)D_005B7E28)->f8(0);
}

extern s32 D_0049A350[];
extern s16 D_00354758[];
extern s32 (*D_005B7E38)(s32);
extern s8 D_00354768[];

s32 chr_data_find_file_index_0011FA80(s32 a0) {
    s32 id = a0 & 0xFFF;
    s32 bank = (a0 >> 12) & 0xF;
    s32 sum = 0;
    s32 found = 0;
    s16 *tbl;
    s32 i;
    s32 ret;

    if (bank >= 8) {
        return -1;
    }
    tbl = (s16 *)D_0049A350[bank];
    i = 0;
    if (tbl[0] > 0) {
        do {
            if (tbl[i + 1] == id) {
                found = 1;
                break;
            }
            sum += D_00354768[0xF];
            i++;
        } while (i < tbl[0]);
    }
    ret = -1;
    if (found) {
        D_005B7E38(D_00354758[bank]);
        ret = sum;
    }
    return ret;
}

void chr_data_read_done_model_0011FB48(void *arg0) {
    cache_set_reading_state_0011CCA0(*(s32 *)((u8 *)arg0 + 0x14), *(s32 *)((u8 *)arg0 + 0xC), 0);
}

s32 chr_data_read_sync_0011FB58(s32 arg0) {
    s32 r = ((s32 (*)(s32))D_005B7E30)(arg0);
    return r;
}

s32 chr_data_request_chr_read_0011FB80(s32 a0) {
    s32 st[8];
    u8 buf[0x40];
    s32 h;
    s32 w;
    s32 x;
    V_0011FF78 *d;
    if (((u32 (*)(s32, s32))cache_exist_0011C958)(1, a0) < 2) return 0;
    h = chr_data_find_file_index_0011FA80(a0);
    if (h < 0) return -1;
    d = (V_0011FF78 *)D_005B7E28;
    x = d->f14(h);
    if (x == 0) return -1;
    w = mem_alloc_high_named_001270B0(((x + 0x8F) & 0xFFFFFF80) - 0x10, 5, D_0047A390, 0x60);
    sprintf((s32)buf, D_0047A3B8, chr_get_type_name_of_id_001066A0(a0), chr_format_short_name_00106628(a0));
    mem_set_block_name_00124FF0(w, buf, -1);
    dbg_printf_0012A1B8(D_0047A3C8, d->f58(h), w);
    st[3] = a0;
    st[4] = w;
    st[5] = 1;
    d->f0(h, w, chr_data_read_done_model_0011FB48, st);
    cache_add_entry_0011CDB8(1, a0, w);
    cache_set_reading_state_0011CCA0(1, a0, 1);
    return 0;
}

s32 chr_data_check_read_sync_0011FD08(s32 a) {
    s32 r = ((s32 (*)(s32, s32))cache_exist_0011C958)(1, a);
    if (r == 2) assert_dialog_00189D78(0, D_0047A3E0, D_0047A3F8, chr_format_short_name_00106628(a));
    return r;
}

typedef struct {
    s32 (*f0)(s32, s32, void *, s32 *);
    u8 pad4[0x10];
    s32 (*f14)(s32);
    u8 pad18[0x40];
    s32 (*f58)(s32);
} V_0011FD90;

extern u8 D_0047A418[];

s32 chr_data_request_resident_mgrp_read_0011FD90(s32 a, s32 b) {
    s32 st[8];
    u8 buf[0x40];
    s32 h;
    s32 w;
    s32 x;
    s32 k = (b << 16) | a;
    V_0011FD90 *d;
    if (((u32 (*)(s32, s32))cache_exist_0011C958)(2, k) < 2) return 0;
    h = chr_data_find_file_index_0011FA80(a);
    if (h < 0) return -1;
    h = h + b + 1;
    d = (V_0011FD90 *)D_005B7E28;
    x = d->f14(h);
    if (x == 0) return -1;
    if (x == 0x10) return -1;
    w = mem_alloc_high_named_001270B0(((x + 0x8F) & 0xFFFFFF80) - 0x10, 5, D_0047A390, 0x8B);
    sprintf(buf, (s32)D_0047A418, chr_format_type_name_001065A0(a), b);
    mem_set_block_name_00124FF0(w, buf, -1);
    mem_set_block_tag_bits_00126BB8((u8 *)w, 3);
    dbg_printf_0012A1B8(D_0047A3C8, d->f58(h), w);
    st[3] = k;
    st[4] = w;
    st[5] = 2;
    d->f0(h, w, chr_data_read_done_model_0011FB48, st);
    cache_add_entry_0011CDB8(2, k, w);
    cache_set_reading_state_0011CCA0(2, k, 1);
    return 0;
}

void chr_data_read_done_event_motion_0011FF40(void *arg0) {
    chr_mgrp_add_resident_00107268(*(s32 *)((u8 *)arg0 + 0x10), *(s32 *)((u8 *)arg0 + 0xC));
}

s32 chr_data_get_event_motion_size_0011FF50(s32 arg0) {
    s32 r = ((s32 (*)(s32, s32))D_005B7EA8)(0xC, arg0);
    return r;
}

s32 chr_data_request_event_motion_read_0011FF78(s32 a0, s32 a1) {
    u8 buf[0x40];
    s32 st[8];
    s32 h;
    s32 w;
    V_0011FF78 *d = (V_0011FF78 *)D_005B7E28;
    d->f10(0xC);
    h = d->f14(a0);
    if (h == 0) return 0;
    if (h == 0x10) return 0;
    mem_set_next_alignment_00125AA8(0x40);
    w = mem_alloc_named_00126F68(h, 5, (s32)D_0047A390, 0xB0);
    sprintf((s32)buf, D_0047A430, a1);
    mem_set_block_name_00124FF0(w, buf, -1);
    mem_set_block_tag_bits_00126BB8((u8 *)w, 3);
    dbg_printf_0012A1B8(D_0047A3C8, d->f58(a0), w);
    st[3] = a1;
    st[4] = w;
    d->f0(a0, w, chr_data_read_done_event_motion_0011FF40, st);
    return w;
}
