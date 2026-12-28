
s32 mscd_get_modulesize_file_index_by_region_00171A38(void) {
    s32 r;
    if (config_get_bit15_001CF6E8() != 0) goto one;
    switch (tk_sys_get_language_0031C688()) { case 2: r = region_const_16_0017A870();
    break;
    case 3: r = region_const_16_0017A708();
    break;
    case 4: r = region_const_16_0017A750();
    break;
    case 5: r = region_const_16_0017A8B8();
    break;
    case 6: r = region_const_16_0017A7E0();
    break;
    case 7: r = region_const_16_0017A900();
    break;
    case 8: r = region_const_16_0017A948();
    break;
    case 0: default: r = region_const_16_0017A798();
    break;
    case 1: one: r = region_const_16_0017A828();
    break;
    } return r;
}

s32 mscd_get_sizetbl_file_index_00171B18(void) {
    s32 r;
    if (config_get_bit15_001CF6E8() != 0) goto one;
    switch (tk_sys_get_language_0031C688()) { case 2: r = region_const_15_0017A830();
    break;
    case 3: r = region_const_15_0017A6C8();
    break;
    case 4: r = region_const_15_0017A710();
    break;
    case 5: r = region_const_15_0017A878();
    break;
    case 6: r = region_const_15_0017A7A0();
    break;
    case 7: r = region_const_15_0017A8C0();
    break;
    case 8: r = region_const_15_0017A908();
    break;
    case 0: default: r = region_const_15_0017A758();
    break;
    case 1: one: r = region_const_15_0017A7E8();
    break;
    } return r;
}

s32 mscd_get_lang_env34_value_00171BF8(void) {
    s32 r;
    if (config_get_bit15_001CF6E8() != 0) goto one;
    switch (tk_sys_get_language_0031C688()) { case 2: r = region_const_279_0017A838();
    break;
    case 3: r = region_const_279_0017A6D0();
    break;
    case 4: r = region_const_279_0017A718();
    break;
    case 5: r = region_const_279_0017A880();
    break;
    case 6: r = region_const_279_0017A7A8();
    break;
    case 7: r = region_const_279_0017A8C8();
    break;
    case 8: r = region_const_279_0017A910();
    break;
    case 0: default: r = region_const_279_0017A760();
    break;
    case 1: one: r = region_const_279_0017A7F0();
    break;
    } return r;
}

s32 mscd_get_cdrom_index_lsn_00171CD8(void) {
    s32 r;
    if (config_get_bit15_001CF6E8() != 0) goto one;
    switch (tk_sys_get_language_0031C688()) { case 2: r = region_const_280_0017A840();
    break;
    case 3: r = region_const_280_0017A6D8();
    break;
    case 4: r = region_const_280_0017A720();
    break;
    case 5: r = region_const_280_0017A888();
    break;
    case 6: r = region_const_280_0017A7B0();
    break;
    case 7: r = region_const_280_0017A8D0();
    break;
    case 8: r = region_const_280_0017A918();
    break;
    case 0: default: r = region_const_280_0017A768();
    break;
    case 1: one: r = region_const_280_0017A7F8();
    break;
    } return r;
}

s32 mscd_get_fid_table_lsn_00171DB8(void) {
    s32 r;
    if (config_get_bit15_001CF6E8() != 0) goto one;
    switch (tk_sys_get_language_0031C688()) { case 2: r = region_const_344_0017A848();
    break;
    case 3: r = region_const_344_0017A6E0();
    break;
    case 4: r = region_const_344_0017A728();
    break;
    case 5: r = region_const_344_0017A890();
    break;
    case 6: r = region_const_344_0017A7B8();
    break;
    case 7: r = region_const_344_0017A8D8();
    break;
    case 8: r = region_const_344_0017A920();
    break;
    case 0: default: r = region_const_344_0017A770();
    break;
    case 1: one: r = region_const_344_0017A800();
    break;
    } return r;
}

s32 mscd_get_cdrom_index_size_00171E98(void) {
    s32 r;
    if (config_get_bit15_001CF6E8() != 0) goto one;
    switch (tk_sys_get_language_0031C688()) { case 2: r = region_const_x20000_0017A850();
    break;
    case 3: r = region_const_x20000_0017A6E8();
    break;
    case 4: r = region_const_x20000_0017A730();
    break;
    case 5: r = region_const_x20000_0017A898();
    break;
    case 6: r = region_const_x20000_0017A7C0();
    break;
    case 7: r = region_const_x20000_0017A8E0();
    break;
    case 8: r = region_const_x20000_0017A928();
    break;
    case 0: default: r = region_const_x20000_0017A778();
    break;
    case 1: one: r = region_const_x20000_0017A808();
    break;
    } return r;
}

s32 mscd_get_lang_env40_value_00171F78(void) {
    s32 r;
    if (config_get_bit15_001CF6E8() != 0) goto one;
    switch (tk_sys_get_language_0031C688()) { case 2: r = region_const_50_0017A858();
    break;
    case 3: r = region_const_50_0017A6F0();
    break;
    case 4: r = region_const_50_0017A738();
    break;
    case 5: r = region_const_50_0017A8A0();
    break;
    case 6: r = region_const_50_0017A7C8();
    break;
    case 7: r = region_const_50_0017A8E8();
    break;
    case 8: r = region_const_50_0017A930();
    break;
    case 0: default: r = region_const_50_0017A780();
    break;
    case 1: one: r = region_const_50_0017A810();
    break;
    } return r;
}

s32 mscd_get_fid_table_size_00172058(void) {
    s32 r;
    if (config_get_bit15_001CF6E8() != 0) goto one;
    switch (tk_sys_get_language_0031C688()) { case 2: r = region_const_130_0017A860();
    break;
    case 3: r = region_const_130_0017A6F8();
    break;
    case 4: r = region_const_130_0017A740();
    break;
    case 5: r = region_const_130_0017A8A8();
    break;
    case 6: r = region_const_130_0017A7D0();
    break;
    case 7: r = region_const_130_0017A8F0();
    break;
    case 8: r = region_const_130_0017A938();
    break;
    case 0: default: r = region_const_130_0017A788();
    break;
    case 1: one: r = region_const_130_0017A818();
    break;
    } return r;
}

s32 mscd_get_lang_env4c_value_00172138(void) {
    s32 r;
    if (config_get_bit15_001CF6E8() != 0) goto one;
    switch (tk_sys_get_language_0031C688()) { case 2: r = region_const_2_0017A868();
    break;
    case 3: r = region_const_2_0017A700();
    break;
    case 4: r = region_const_2_0017A748();
    break;
    case 5: r = region_const_2_0017A8B0();
    break;
    case 6: r = region_const_2_0017A7D8();
    break;
    case 7: r = region_const_2_0017A8F8();
    break;
    case 8: r = region_const_2_0017A940();
    break;
    case 0: default: r = region_const_2_0017A790();
    break;
    case 1: one: r = region_const_2_0017A820();
    break;
    } return r;
}

void mscd_set_disc_recheck_flag_00172218(s32 arg0) {
    D_0035F4FD = arg0;
}

void mscd_init_ex_file_table_00172228(void) {
    s32 *g;
    s32 v;
    D_0035F508 = 0;
    printf(D_0047E3A8, 0x6800);
    g = &D_004B994C;
    v = mem_alloc_named_00126F68(0x6800, 6, (s32)D_0047E3C0, 0x24F);
    *g = v;
    memset_lib(v, 0, 0x6800);
}

void mscd_pc_file_tbl_set_stub_00172288(void) {
    movie_halt_error_0016B320(D_0047E3D0, D_0047E3C0, 0x258);
}

void mscd_pc_load_stub_001722A0(void) {
    movie_halt_error_0016B320(D_0047E3F0, D_0047E3C0, 0x25D);
}

s32 mscd_get_work_buffer_001722B8(void) {
    return D_004B9930;
}

extern u8 *D_00497498;
void hdd_file_do_read_001770B8(void);

void mscd_vblank_end_handler_001722C8(void) {
    switch ((s8)*(volatile u8 *)&D_0035F50C) {
    case 1:
        mscd_decompress_chunk_00172E20(D_00497498);
        *(volatile s8 *)&D_0035F50C = 0;
        break;
    case 3:
        hdd_file_do_read_001770B8();
        *(volatile s8 *)&D_0035F50C = 0;
        break;
    }
}

void mscd_register_handler_00172330(void) {
    ffx_swap_bg_handler_00313338(mscd_vblank_end_handler_001722C8);
}

void *mscd_get_env_00172340(void) {
    return &D_005B7E28;
}

void mscd_queue_entry_clear_00172350(s32 i) {
    if (D_005B7E40 == 0) D_005B8EC0[i << 7] = 0;
    D_005B7EC0[i].x8 = 0;
    D_005B7EC0[i].x4 = 0;
    D_005B7EC0[i].x0 = 0;
    D_005B7EC0[i].x30 = 0;
    D_005B7EC0[i].x31 = 0;
    D_005B7EC0[i].x24 = 0;
    D_005B7EC0[i].x32 = 0;
    D_005B7EC0[i].x33 = 0;
}

void mscd_queue_init_001723B8(void) {
    s32 i;
    for (i = 0;
    i < 0x40;
    i++) mscd_queue_entry_clear_00172350(i);
    D_0035F4D4 = 0;
    D_004B9934 = 0;
    D_004B9938 = 0;
    D_0035F4D8 = 0;
    D_0035F4DC = 0;
    D_004B993C = 0;
    D_0035F4D0 = 0;
    movie_cd_clear_stream_cb_0016C5A8();
}

s32 mscd_get_file_size_00172428(u32 a) {
    u8 *g = D_005B7E28;
    s32 i = *(s32 *)(g + 0x20) + a;
    s32 i3 = i * 3;
    s32 r = mscd_ex_table_get_size_00175748(*(s32 *)(g + 0x24), a);
    u32 *p;
    u8 *b;
    if (r != 0) return r;
    p = (u32 *)((i << 2) + *(s32 *)(g + 0x28));
    a = *p;
    if (!(a & 0x800000)) { if (a & 0x400000) { b = (u8 *)D_004B9948 + i3;
    r = b[0];
    r += b[1] << 8;
    r += b[2] << 16;
    r <<= 3;
    } else { r = ((p[1] & 0x3FFFFF) - (a & 0x3FFFFF)) * 2048 - (a >> 24) * 8;
    } } return r;
}

s32 mscd_get_file_size_sub_00172510(s32 a, s32 b) {
    u8 *g = D_005B7E28;
    s32 k;
    s32 k3;
    s32 r;
    u32 w;
    u32 *e;
    u8 *t;
    k = *(s16 *)(a * 2 + *(s32 *)(g + 0x2C)) + b;
    k3 = k * 3;
    r = mscd_ex_table_get_size_00175748(a, b);
    if (r) return r;
    e = (u32 *)(k * 4 + *(s32 *)(g + 0x28));
    w = *e;
    if (!(w & 0x800000)) { if (w & 0x400000) { t = D_004B9948 + k3;
    r = t[0];
    r += t[1] << 8;
    r += t[2] << 16;
    r <<= 3;
    } else { r = ((e[1] & 0x3FFFFF) - (w & 0x3FFFFF)) * 2048 - (w >> 24) * 8;
    } } return r;
}

typedef struct { u8 pad[0x20]; s32 x20; s32 x24; u32 *x28; } T_00172600;
s32 mscd_get_file_size_table_00172600(s32 a) {
    T_00172600 *s = (T_00172600 *)D_005B7E28;
    u32 *p = (u32 *)((s->x20 + a) * 4 + (s32)s->x28);
    s32 ret = 0;
    if (!(p[0] & 0x800000)) ret = (((p[1] & 0x3FFFFF) - (p[0] & 0x3FFFFF)) << 11) - ((p[0] >> 24) << 3);
    return ret;
}

typedef struct { u8 pad[0x20]; s32 base; s32 x24; u32 *tbl; } S_00172660;

s32 mscd_file_is_compressed_00172660(s32 a) {
    S_00172660 *s = (S_00172660 *)D_005B7E28;
    u32 w = s->tbl[s->base + a];
    /* the pin and the empty asm only stop gcc folding the two tests into one bit extract */
    register s32 r asm("$2");

    r = 0;
    if (!(w & 0x800000)) {
        __asm__("" : "+r"(w));
        r = w & 0x400000;
        r = (u32)r > 0;
    }
    return r;
}

s32 mscd_get_file_lsn_001726A8(s32 arg0) {
    return (*(s32 *)(arg0 * 4 + D_005B7E50) & 0x3FFFFF) + D_0035F504;
}

s32 mscd_get_dir_file_lsn_001726D8(s32 arg0, s32 arg1) {
    s32 r = mscd_get_file_lsn_001726A8(*(s16 *)(arg0 * 2 + D_005B7E54) + arg1);
    return r;
}

s32 mscd_get_cur_dir_file_lsn_00172708(s32 arg0) {
    s32 r = mscd_get_file_lsn_001726A8(D_005B7E48 + arg0);
    return r;
}

void mscd_set_disc_error_state_00172730(s32 arg0) {
    D_0035F4FC = arg0;
}

s32 mscd_cd_read_start_00172740(s32 a0, s32 a1, s32 a2, void *a3) {
    s32 r;
    s32 n;
    D_0035F4FC = 0;
    D_0035F500 = 0;
    if (a2 & 0x3F) { printf(D_0047E408);
    printf(D_0047E458);
    printf(D_0047E408);
    } D_004B9934 = a0;
    D_004B9938 = a1;
    D_004B993C = a2;
    *(S4_00172740 *)D_004B9940 = *(S4_00172740 *)a3;
    movie_cd_clear_stream_cb_0016C5A8();
    n = a1 / 2048;
    FlushCache(0);
    r = sceCdRead(a0, n, a2, a3);
    if (D_00473A58) { printf(D_0047E408);
    printf(D_0047E480);
    printf(D_0047E408);
    } return r;
}

s32 mscd_disc_error_empty_hook_00172868(void) {
    if (D_0035F4FC) return ((s32 (*)(void))return_zero_0021A6A8)();
}

extern u8 D_0047E490[];
extern u8 D_0047E4A8[];
extern u8 D_0047E4C0[];
extern u8 D_0047E4D8[];
extern u8 D_0047E4F8[];

s32 mscd_check_disc_change_00172890(void) {
    s32 r;
    s32 a;
    r = sceCdStatus();
    if (r == 1) {
        for (;;) {
        top:
            printf(D_0047E490);
            for (;;) {
                if (sceCdDiskReady(1) == 2 && sceCdStatus() != 1) {
                found:
                    printf(D_0047E4A8);
                    if (!D_0035F4FD) goto fail;
                    if (!D_0035F528) return 1;
                    task_sleep_00175C50(1);
                    movie_cd_clear_stream_cb_0016C5A8();
                    a = mscd_get_dir_file_lsn_001726D8(1, 1);
                    FlushCache(0);
                    if (!sceCdRead(a, 1, D_004B9930, D_0035F4F0)) goto top;
                    while ((r = movie_cd_get_read_status_0016CB30()) != 0) {
                        if (r != -1) goto top;
                        task_sleep_00175C50(1);
                    }
                    ((void (*)(s32))FlushCache)(0);
                    *(u8 *)(D_004B9930 + 0x20) = 0;
                    if (!memcmp(D_004B9930, D_0035F528, 0x20)) {
                        printf(D_0047E4C0);
                    fail:
                        return 0;
                    }
                    printf(D_0047E4D8);
                    for (;;) {
                        if (sceCdDiskReady(1) == 2) {
                            if (sceCdStatus() == 1) goto top;
                            goto found;
                        }
                        task_sleep_00175C50(1);
                    }
                }
                D_0035F4FC = 1;
                task_sleep_00175C50(1);
            }
        }
    }
    printf(D_0047E4F8, r);
    return 1;
}

typedef struct { u8 b[4]; } S4_00172A88;
extern u8 D_0047E508[];
extern u8 D_0047E520[];
extern u8 D_0047E538[];
extern u8 D_0047E550[];
s32 hdd_file_request_read_00176E50(u32, s32, s32, s32);
s32 mscd_check_disc_change_00172890(void);

s32 mscd_cd_read_blocking_00172A88(s32 a0, s32 size, s32 a2, u8 *a3, s32 a4) {
    s32 n;
    s32 r;
    s32 i;
    s32 retry;
    s32 wait;
    s32 limit;

    while (tk_snd_is_busy_update_wrapper_00317D38()) task_sleep_00175C50(1);
    if (a2 & 0x3F) {
        printf(D_0047E408);
        printf(D_0047E458);
        printf(D_0047E408);
    }
    D_004B9934 = a0;
    D_004B9938 = size;
    D_004B993C = a2;
    *(S4_00172A88 *)D_004B9940 = *(S4_00172A88 *)a3;
    n = size / 2048;
    r = hdd_file_is_enabled_001765A0(a4);
    if (D_00473A58 && r) {
        movie_cd_clear_stream_cb_0016C5A8();
        hdd_file_request_read_00176E50(a0, a2, n << 11, a4);
        if (!hdd_get_error_flag_00176528()) return 1;
        D_00473A58 = 0;
        TkInitWaveInfoHdd();
    }
    r = a0;
    r = size;
    D_0035F500 = 0;
    D_0035F4FC = 0;
    retry = 0;
    wait = 0x3C;
    limit = 0x1C2;
    while (1) {
        i = 0;
        while (i < wait) {
            if (sceCdDiskReady(1) == 2) {
                movie_cd_clear_stream_cb_0016C5A8();
                FlushCache(0);
                if (sceCdRead(a0, n, a2, a3) == 1) {
                    for (i = 0; i < limit; i++) {
                        if (!mscd_cd_read_poll_00172D98()) return 1;
                        task_sleep_00175C50(1);
                    }
                    break;
                }
            }
            mscd_check_disc_change_00172890();
            i++;
            D_0035F500++;
            D_0035F4FC = 2;
            task_sleep_00175C50(1);
        }
        printf(D_0047E508, retry);
        ((s32 (*)(void))sceCdBreak)();
        D_0035F4FC = 2;
        task_sleep_00175C50(1);
        if (retry >= 3) {
        wait = 0x78;
        limit = 0x258;
        i = 0;
        while (i < 0x3C) {
            if (sceCdStandby()) {
                printf(D_0047E520);
                break;
            }
            task_sleep_00175C50(1);
            i++;
        }
        i = 0;
        while (i < 0x78) {
            if (!sceCdSync(1)) {
                printf(D_0047E538);
                break;
            }
            task_sleep_00175C50(1);
            i++;
        }
        a3 = (u8 *)D_0035F4F8;
        printf(D_0047E550);
        } else retry++;
    }
}

s32 mscd_cd_read_poll_00172D98(void) {
    s32 r = movie_cd_get_read_status_0016CB30();
    if (r == 0) return 0;
    if (r == -1) return 1;
    if (sceCdDiskReady(1) != 2) return -1;
    sceCdBreak();
    printf(D_0047E570);
    mscd_cd_read_start_00172740(D_004B9934, D_004B9938, D_004B993C, D_0035F4F8);
    return 1;
}

void mscd_decompress_chunk_00172E20(u8 *a) {
    u8 *p = *(u8 **)(a + 4);
    u32 len = *(u32 *)(a + 0x2C);
    s32 off = p[1] + (p[2] << 8) + (p[3] << 16) + (p[4] << 24);
    s32 n;
    s32 i;
    u8 *q;
    if (len <= 0x1800) {
        memcpy_lib(D_004B9930, p, len);
        data_decode_dispatch_002567B0((s32)p, (u8 *)D_004B9930);
        return;
    }
    n = len - 0x1800;
    *(S1800 *)D_004B9930 = *(S1800 *)(p + n);
    q = p + off - 1;
    for (i = 0; i < n; i++) {
        *q-- = p[n - 1 - i];
    }
    q++;
    switch (*q) {
    case 1:
        func_00257CB0(q, p, n, D_004B9930);
        return;
    case 2:
        func_00257E80(q, p, n, D_004B9930);
        return;
    default:
        return;
    }
}

void mscd_run_on_task_stack_00172FF0(u8 *arg0) {
    call_on_new_stack_00175E24(D_004B5930, 0x4000, *(s32 *)(arg0 + 0x20), arg0);
}

typedef struct {
    u32 x0;
    u8 *x4;
    s32 x8;
    u8 pad0C[0x10];
    s32 x1C;
    s32 x20;
    s32 x24;
    s32 x28;
    s32 x2C;
    u8 pad30;
    u8 x31;
    u8 pad32;
    s8 x33;
} E_00173008;
typedef struct {
    u8 pad00[0x1C];
    s32 x1C;
} T_00173008;
extern T_00173008 *D_004974B4;
extern u8 *D_00497498;
extern u8 D_004B9950[];
extern u8 D_0047E588[];
s32 mscd_cd_read_blocking_00172A88(s32, s32, s32, u8 *, s32);

void mscd_process_read_request_00173008(u8 *s, E_00173008 *e, s32 c) {
    s32 t;
    s32 r;
    s32 n;
    s32 secs;
    s32 rem;
    u8 *p;
    if (*(s32 *)(s + 0x70) == 0) {
        *(s32 *)(s + 0x74) = c;
        *(s32 *)(s + 0x70) = 1;
        *(s32 *)(s + 0x5C) = 0;
        t = D_004974B4->x1C;
        n = e->x2C;
        r = mscd_ex_table_find_001756D8(e->x28, e->x8);
        if (r != 0) {
            sprintf(D_004B9950, (s32)D_0047E588, (u8 *)r + 0x24);
            hdd_file_request_read_path_00176FD8(D_004B9950, (s32)e->x4, *(s32 *)((u8 *)r + 0x10), *(s32 *)((u8 *)r + 0xC));
            if (hdd_get_error_flag_00176528() == 0) goto done;
            D_00473A58 = 0;
            TkInitWaveInfoHdd();
        }
        if (e->x33 != 0 && e->x0 < (u32)n) {
            n = e->x0 + 5;
            secs = n / 2048;
            if (secs != 0 && n > 0) {
                mscd_cd_read_blocking_00172A88(e->x1C, n, (s32)e->x4, D_0035F4F0, e->x28);
                FlushCache(0);
                p = e->x4;
                if (*(s8 *)p != 0) goto partial;
                r = secs << 11;
                memcpy_lib((s32)p, p + 5, r);
                n -= r;
                mscd_cd_read_blocking_00172A88(e->x1C + secs, 0x800, D_004B9930, D_0035F4F0, e->x28);
                FlushCache(0);
                memcpy_lib((s32)e->x4 + r, (u8 *)D_004B9930, n - 5);
                goto done;
            } else {
                mscd_cd_read_blocking_00172A88(e->x1C, 0x800, D_004B9930, D_0035F4F0, e->x28);
                FlushCache(0);
                if (*(s8 *)D_004B9930 != 0) goto header;
                memcpy_lib((s32)e->x4, (u8 *)D_004B9930 + 5, n - 5);
                goto done;
            }
        } else {
            if (n / 2048 != 0) {
                mscd_cd_read_blocking_00172A88(e->x1C, e->x2C, (s32)e->x4, D_0035F4F0, e->x28);
            partial:
                rem = n & 0x7FF;
                if (rem != 0) {
                    mscd_cd_read_blocking_00172A88(e->x1C + n / 2048, 0x800, D_004B9930, D_0035F4F0, e->x28);
                    goto copy;
                }
                FlushCache(0);
            } else {
                mscd_cd_read_blocking_00172A88(e->x1C, 0x800, D_004B9930, D_0035F4F0, e->x28);
                rem = n & 0x7FF;
                goto copy;
            header:
                rem = n & 0x7FF;
            copy:
                FlushCache(0);
                r = rem;
                memcpy_lib((s32)e->x4 + n - r, (u8 *)D_004B9930, r);
            }
        }
        if (e->x33 != 0) {
            if (((s8 *)tk_get_config_block_001306A0())[0x10] != 0) {
                while (*(u8 *)&D_0035F50C != 0) task_sleep_00175C50(1);
                D_00497498 = (u8 *)e;
                D_0035F50C = 1;
                ffx_signal_bg_sema_00313328();
                while (*(u8 *)&D_0035F50C != 0) task_sleep_00175C50(1);
            } else {
                mscd_decompress_chunk_00172E20((u8 *)e);
            }
        }
    done:
        t = D_004974B4->x1C - t;
        D_0035F4D8 = t;
        D_0035F4DC = D_004B9938;
        if (e->x20 != 0) mscd_run_on_task_stack_00172FF0((u8 *)e);
        *(s32 *)(s + 0x70) = 0;
        *(s32 *)(s + 0x74) = -1;
        *(s32 *)(s + 0x5C) = -1;
        e->x31 = 0;
        e->x24 = 0;
    }
}

s32 sceCdSeek(s32);

void mscd_cancel_read_request_001733D8(u8 *s, E_005B7EC0 *e, s32 c) {
    s32 i;
    s32 n;
    s32 j;
    if (!D_00473A58) {
        *(s32 *)(s + 0x74) = c;
        n = 0;
        for (j = 0; j < 0x40; j++) {
            if (D_005B7EC0[j].x31 != 0) n++;
        }
        if (n == 1) {
            for (i = 0; i < 0x10; i++) {
                if (sceCdSeek(e->x1C) == 1) break;
                task_sleep_00175C50(1);
            }
            if (i != 0x10) {
                for (;; task_sleep_00175C50(1)) {
                    n = 0;
                    for (j = 0; j < 0x40; j++) {
                        if (D_005B7EC0[j].x31 != 0) n++;
                    }
                    if (n != 1) {
                        while (!((s32 (*)(void))sceCdBreak)()) task_sleep_00175C50(1);
                        break;
                    }
                    if (!mscd_cd_read_poll_00172D98()) break;
                }
            }
        }
    }
    *(s32 *)(s + 0x70) = 0;
    *(s32 *)(s + 0x74) = -1;
    *(s32 *)(s + 0x5C) = -1;
    e->x31 = 0;
    e->x24 = 0;
}

void mscd_process_read_request_00173008();
void mscd_cancel_read_request_001733D8(u8 *s, E_005B7EC0 *e, s32 c);

void mscd_read_task_main_00173548(void) {
    u8 *s = mscd_get_env_00172340();
    E_005B7EC0 *e;
    s32 i;
    s32 j;
    while (1) {
        for (i = 0; i < 0x40; i++) {
            e = &D_005B7EC0[i];
            if (e->x31 == 0) continue;
            switch (*(s8 *)&e->x30) {
            case 0:
                if (*(s8 *)&e->x32 != 0) {
                    while (!((s32 (*)(void))sceCdBreak)()) task_sleep_00175C50(1);
                    e->x32 = 0;
                    mscd_queue_entry_clear_00172350(*(s32 *)(s + 0x74));
                    for (j = 0; j < 0x40; j++) {
                        if (D_005B7EC0[j].x31 != 0) break;
                    }
                    if (j == 0x40) {
                        *(s32 *)(s + 0x70) = 0;
                        *(s32 *)(s + 0x5C) = -1;
                        movie_cd_clear_stream_cb_0016C5A8();
                    }
                    *(s32 *)(s + 0x74) = -1;
                } else {
                    ((void (*)(u8 *, E_005B7EC0 *, s32))mscd_process_read_request_00173008)(s, e, i);
                }
                break;
            case 1:
                mscd_cancel_read_request_001733D8(s, e, i);
                break;
            }
        }
        task_sleep_00175C50(1);
    }
}

s32 mscd_set_directory_00173688(s32 i) {
    s32 v;
    u8 *b;
    if (!D_0035F4D5) movie_halt_error_0016B320(D_0047E598, D_0047E3C0, 0x586);
    b = D_005B7E28;
    v = ((s16 *)*(s32 *)(b + 0x2C))[i];
    *(s32 *)(b + 0x24) = i;
    *(s32 *)(b + 0x20) = v;
    if (v < 0) { *(s32 *)(b + 0x20) = 0;
    v = -1;
    } return v;
}

extern u8 D_0047E5C8[];
extern u8 D_0047E5D8[];
extern u8 D_0047E5E8[];
extern u8 D_0047E5F8[];
extern u8 D_0047E608[];
extern u8 D_0047E618[];
extern u8 D_0047E630[];
extern u8 D_0047E5B0[];
extern u8 D_005B8EC0[];
extern E_005B7EC0 D_005B7EC0[];
s32 mscd_get_file_size_table_00172600(s32);
s32 mscd_file_is_compressed_00172660(s32);

s32 mscd_queue_read_file_001736F8(s32 a0, s32 a1, s32 a2, s32 *a3) {
    s32 i;
    s32 t;
    u8 *g;
    u8 *src = 0;
    E_005B7EC0 *e;
    for (i = 0; i < 0x40; i++) {
        if (D_005B7EC0[i].x31 == 0) break;
    }
    if (i == 0x40) movie_halt_error_0016B320(D_0047E5B0, D_0047E3C0, 0x5A2);
    g = D_005B7E28;
    e = &D_005B7EC0[i];
    e->x31 = 1;
    e->x4 = a1;
    e->x28 = *(s32 *)(g + 0x24);
    e->x8 = a0;
    if (a3 == 0) {
        e->xC = 0;
        e->x10 = 0;
        e->x14 = 0;
        e->x18 = 0;
    } else {
        e->xC = a3[3];
        e->x10 = a3[4];
        e->x14 = a3[5];
        e->x18 = a3[6];
    }
    e->x30 = 0;
    e->x20 = a2;
    D_0035F4D0++;
    if (D_0035F4D0 > 0xFFFF) D_0035F4D0 = 1;
    e->x24 = D_0035F4D0;
    {
        u8 *h = D_005B7E28;
        t = *(s32 *)(h + 0x18);
    }
    switch (t) {
    case 0:
        if (!D_00473A58) {
            e->x0 = file_get_size_by_index_00256D30(a0);
            e->x2C = e->x0;
        } else {
            e->x0 = mscd_get_file_size_00172428(a0);
        }
        e->x1C = 0;
        if (!D_00473A58) {
            src = (u8 *)file_get_name_rel_00256CD0(a0);
            ffx_wait_vsync_00315440(2);
        } else {
            e->x1C = mscd_get_cur_dir_file_lsn_00172708(a0);
            e->x2C = mscd_get_file_size_table_00172600(a0);
            src = D_0047E5C8;
        }
        {
            s32 j;
            for (j = 0; j < 0x80; j++) {
                ((u8 (*)[0x80])D_005B8EC0)[i][j] = src[j];
                if (*(s8 *)&src[j] == 0) break;
            }
        }
        break;
    case 1:
        e->x0 = mscd_get_file_size_00172428(a0);
        e->x1C = mscd_get_cur_dir_file_lsn_00172708(a0);
        e->x2C = mscd_get_file_size_table_00172600(a0);
        src = D_0047E5D8;
        break;
    }
    if (movie_is_active_0016BFC0()) {
        u8 *k = D_005B7E28;
        printf(D_0047E5E8, *(s32 *)(k + 0x24));
        printf(D_0047E5F8, a0);
        printf(D_0047E608, src);
        assert_dialog_00189D78(1, D_0047E618, D_0047E630, src, *(s32 *)(k + 0x24), a0);
    }
    e->x33 = mscd_file_is_compressed_00172660(a0);
    e->x34 = 0;
    return D_0035F4D0;
}

extern u8 D_0047E5C8[];
extern u8 D_0047E5E8[];
extern u8 D_0047E5F8[];
extern u8 D_0047E608[];
extern u8 D_0047E618[];
extern u8 D_0047E630[];
s32 mscd_file_is_compressed_00172660(s32);
typedef struct { u8 pad0[0x18]; s32 x18; u8 pad1C[8]; s32 x24; } G_00173A08;

s32 mscd_queue_read_file_size_00173A08(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 *a5) {
    s32 i;
    s8 *name;
    E_005B7EC0 *e;
    s32 mode;
    name = 0;
    for (i = 0; i < 0x40; i++) {
        if (D_005B7EC0[i].x31 == 0) break;
    }
    if (i == 0x40) movie_halt_error_0016B320(D_0047E5B0, D_0047E3C0, 0x5FC);
    e = &D_005B7EC0[i];
    e->x31 = 1;
    e->x4 = a1;
    e->x28 = ((G_00173A08 *)D_005B7E28)->x24;
    e->x8 = a0;
    if (a5 == 0) {
        e->xC = 0;
        e->x10 = 0;
        e->x14 = 0;
        e->x18 = 0;
    } else {
        e->xC = a5[3];
        e->x10 = a5[4];
        e->x14 = a5[5];
        e->x18 = a5[6];
    }
    e->x30 = 0;
    e->x20 = a4;
    D_0035F4D0++;
    if (D_0035F4D0 > 0xFFFF) D_0035F4D0 = 1;
    e->x24 = D_0035F4D0;
    switch (((G_00173A08 *)D_005B7E28)->x18) {
    case 0:
        mode = D_00473A58;
        do { e->x0 = a3; } while (0);
        if (mode == 0) e->x2C = a3;
        if (D_00473A58 == 0) {
            e->x1C = a2 / 2048;
            name = (s8 *)file_get_name_rel_00256CD0(a0);
            ((void (*)(s32))ffx_wait_vsync_00315440)(2);
        } else {
            s32 base = mscd_get_cur_dir_file_lsn_00172708(a0);
            e->x2C = a3;
            name = (s8 *)D_0047E5C8;
            e->x1C = base + a2 / 2048;
        }
        {
            s32 j;
            for (j = 0; j < 0x80; j++) {
                ((s8 (*)[0x80])D_005B8EC0)[i][j] = name[j];
                if (name[j] == 0) break;
            }
        }
        break;
    case 1:
        e->x0 = a3;
        {
            s32 base = mscd_get_cur_dir_file_lsn_00172708(a0);
            e->x2C = a3;
            name = (s8 *)D_0047E5D8;
            e->x1C = base + a2 / 2048;
        }
        break;
    }
    if (movie_is_active_0016BFC0()) {
        G_00173A08 *g = (G_00173A08 *)D_005B7E28;
        printf(D_0047E5E8, g->x24);
        printf(D_0047E5F8, a0);
        printf(D_0047E608, name);
        assert_dialog_00189D78(1, D_0047E618, D_0047E630, name, g->x24, a0);
    }
    e->x33 = mscd_file_is_compressed_00172660(a0);
    e->x34 = 0;
    return D_0035F4D0;
}

extern E_005B7EC0 D_005B7EC0[];
extern u8 D_0047E5D8[];
extern u8 D_0047E5B0[];
extern u8 D_005B8EC0[];
s32 mscd_queue_read_sector_00173D40(a0, a1, a2, a3, a4)
s32 a0;
s32 a1;
s32 a2;
s32 a3;
s32 *a4;
{
    s32 i;
    u8 *g;
    u8 *src;
    E_005B7EC0 *e;
    for (i = 0; i < 0x40; i++) {
        if (D_005B7EC0[i].x31 == 0) break;
    }
    if (i == 0x40) movie_halt_error_0016B320(D_0047E5B0, D_0047E3C0, 0x656);
    e = &D_005B7EC0[i];
    e->x31 = 1;
    e->x4 = a1;
    e->x8 = -1;
    e->x28 = -1;
    if (a4 == 0) {
        e->xC = 0;
        e->x10 = 0;
        e->x14 = 0;
        e->x18 = 0;
    } else {
        e->xC = a4[3];
        e->x10 = a4[4];
        e->x14 = a4[5];
        e->x18 = a4[6];
    }
    e->x20 = a3;
    D_0035F4D0++;
    if (D_0035F4D0 > 0xFFFF) D_0035F4D0 = 1;
    e->x24 = D_0035F4D0;
    e->x0 = a2;
    e->x2C = a2;
    e->x1C = a0;
    src = D_0047E5D8;
    g = D_005B7E28;
    if (*(s32 *)(g + 0x18) == 0) {
        s32 j;
        for (j = 0; j < 0x80; j++) {
            if ((((s8 (*)[0x80])D_005B8EC0)[i][j] = src[j]) == 0) break;
        }
    }
    e->x33 = 0;
    e->x34 = 0;
    return D_0035F4D0;
}

extern char D_0047E650[];
extern char D_0047E668[];
extern char D_0047E688[];

void mscd_wait_queue_empty_00173F38(void) {
    s32 i;

    if (D_004B9944 == 0) {
        movie_halt_error_0016B320(D_0047E650, D_0047E3C0, 0x68D);
    }
    for (;;) {
        for (i = 0; i < 0x40; i++) {
            if (D_005B7EC0[i].x31) {
                if (tk_snd_has_voice_request_00317D98()) {
                    printf(D_0047E668);
                    movie_halt_error_0016B320(D_0047E688, D_0047E3C0, 0x694);
                }
                break;
            }
        }
        if (i == 0x40) {
            break;
        }
        ((void (*)(void))*(s32 *)D_004B9944)();
        ffx_wait_vsync_00315440(0);
    }
}

s32 mscd_get_request_state_00174028(s32 a, s32 b) {
    s32 i;

    for (i = 0; i < 0x40; i++) {
        if (D_005B7EC0[i].x31 && D_005B7EC0[i].x28 == a && D_005B7EC0[i].x8 == b) {
            u8 *g = D_005B7E28;
            if (*(s32 *)(g + 0x70) && *(s32 *)(g + 0x74) == i) return 2;
            return 1;
        }
    }
    return 0;
}

extern char D_0047E668[];
extern char D_0047E688[];
void mscd_wait_queue_empty_00173F38(void);

s32 mscd_sync_001740A0(s32 a0) {
    s32 i;

    switch (a0) {
    case 0:
    default:
        mscd_wait_queue_empty_00173F38();
        return 0;
    case 1:
        for (i = 0; i < 0x40; i++) {
            if (D_005B7EC0[i].x31) {
                if (tk_snd_has_voice_request_00317D98()) {
                    printf(D_0047E668);
                    movie_halt_error_0016B320(D_0047E688, D_0047E3C0, 0x6D0);
                }
                return 1;
            }
        }
        return 0;
    }
}

void *mscd_get_dvd_file_string_00174158(void) {
    return &D_0035F510;
}

typedef struct { u8 pad0[0x68]; void (*f68)(void); } V_00174168;
void mscd_task_loop_00174168(void) {
    V_00174168 *v = (V_00174168 *)D_005B7E28;

    for (;;) {
        v->f68();
        ((void (*)(s32))task_sleep_00175C50)(1);
    }
}

void mscd_set_flag_0035f519_00174198(s32 arg0) {
    D_0035F519 = arg0;
}

void mscd_set_standby_on_init_flag_001741A8(s32 arg0) {
    D_0035F51C = arg0;
}

void mscd_init_001741B8(s32 a0) {
    s32 r;
    s32 fd;
    s32 sz;
    s32 sec;
    s32 t;
    s32 n;
    s32 *p;
    u8 *q;
    s32 *p30;
    u8 *qa;
    printf(D_0047E690);
    *(volatile s8 *)&D_0035F50C = 0;
    if (D_0035F4D5) {
        movie_halt_error_0016B320(D_0047E6A0, D_0047E3C0, 0x706);
    }
    D_0035F4D5 = 1;
    p30 = &D_004B9930;
    D_004B9944 = task_group_create_0017A678(1);
    mscd_setup_env_vtable_00174E90(a0);
    q = D_005B7E28;
    *(s32 *)(q + 0x50) = 0;
    *(s32 *)(q + 0x34) = mscd_get_lang_env34_value_00171BF8();
    *(s32 *)(q + 0x38) = mscd_get_cdrom_index_lsn_00171CD8();
    *(s32 *)(q + 0x3C) = mscd_get_fid_table_lsn_00171DB8();
    *(s32 *)(q + 0x40) = mscd_get_lang_env40_value_00171F78();
    *(s32 *)(q + 0x44) = mscd_get_cdrom_index_size_00171E98();
    *(s32 *)(q + 0x48) = mscd_get_fid_table_size_00172058();
    *(s32 *)(q + 0x4C) = mscd_get_lang_env4c_value_00172138();
    mscd_set_cdmode_spindle_00174C80(0);
    mem_set_next_alignment_00125AA8(0x40);
    *p30 = mem_alloc_named_00126F68(0x1800, 6, (s32)D_0047E3C0, 0x71A);
    hdd_file_table_init_00176548();
    D_0035F4D6 = 0;
    D_0035F4FD = 0;
    if (a0 == 0) {
        file_name_table_init_00256870();
        file_load_cdrom_index_00257790();
        D_004B9948 = ((s32 (*)(void))file_load_sizetbl_00257898)();
        D_0049749C = ((s32 (*)(void))file_load_modulesize_002578D8)();
        hdd_file_table_setup_001765F8();
    } else {
    if (D_0035F51C) {
        printf(D_0047E6B8);
        while (sceCdSync(1)) {
            ffx_wait_vsync_00315440(0);
        }
        printf(D_0047E6C8);
        while (sceCdStandby() == 0) {
            ffx_wait_vsync_00315440(0);
        }
        printf(D_0047E6E0);
    }
    printf(D_0047E6F8);
    while (sceCdSync(1)) {
        ffx_wait_vsync_00315440(0);
    }
    printf(D_0047E710);
    r = sceCdGetDiskType();
    switch (r) {
    case 0x12:
    case 0x13:
        printf(D_0047E728);
        if (((s32 (*)(void))hdd_mount_00176AC0)() == 0) {
        D_0035F4D6 = 1;
        fd = sceOpen((s32)D_0047E740, 1);
        if (fd < 0) {
            assert_dialog_00189D78(1, (u8 *)D_0047E750, (u8 *)D_0047E758);
            __asm__ volatile("break 0");
        }
        sz = ((s32 (*)(s32, s32, s32))sceLseek)(fd, 0, 2);
        qa = D_005B7E28;
        mem_set_next_alignment_00125AA8(0x40);
        *(s32 *)(qa + 0x28) = mem_alloc_named_00126F68(sz, 6, (s32)D_0047E3C0, 0x75F);
        ((s32 (*)(s32, s32, s32))sceLseek)(fd, 0, 0);
        if (((s32 (*)(s32, s32, s32))sceRead)(fd, *(s32 *)(qa + 0x28), sz) != sz) {
            printf(D_0047E780);
            __asm__ volatile("break 0");
        }
        ((void (*)(s32))sceClose)(fd);
        fd = sceOpen((s32)D_0047E7A8, 1);
        if (fd < 0) {
            assert_dialog_00189D78(1, (u8 *)D_0047E750, (u8 *)D_0047E7B8);
            __asm__ volatile("break 0");
        }
        sz = ((s32 (*)(s32, s32, s32))sceLseek)(fd, 0, 2);
        mem_set_next_alignment_00125AA8(0x40);
        *(s32 *)(qa + 0x2C) = mem_alloc_named_00126F68(sz, 6, (s32)D_0047E3C0, 0x76F);
        ((s32 (*)(s32, s32, s32))sceLseek)(fd, 0, 0);
        if (((s32 (*)(s32, s32, s32))sceRead)(fd, *(s32 *)(qa + 0x2C), sz) != sz) {
            printf(D_0047E7E0);
            __asm__ volatile("break 0");
        }
        ((void (*)(s32))sceClose)(fd);
        fd = sceOpen((s32)D_0047E808, 1);
        if (fd < 0) {
            assert_dialog_00189D78(1, (u8 *)D_0047E750, (u8 *)D_0047E820);
            __asm__ volatile("break 0");
        }
        sz = ((s32 (*)(s32, s32, s32))sceLseek)(fd, 0, 2);
        mem_set_next_alignment_00125AA8(0x40);
        D_004B9948 = mem_alloc_named_00126F68(sz, 6, (s32)D_0047E3C0, 0x77F);
        ((s32 (*)(s32, s32, s32))sceLseek)(fd, 0, 0);
        if (((s32 (*)(s32, s32, s32))sceRead)(fd, D_004B9948, sz) != sz) {
            printf(D_0047E848);
            __asm__ volatile("break 0");
        }
        ((void (*)(s32))sceClose)(fd);
        fd = sceOpen((s32)D_0047E870, 1);
        if (fd < 0) {
            assert_dialog_00189D78(1, (u8 *)D_0047E750, (u8 *)D_0047E888);
            __asm__ volatile("break 0");
        }
        sz = ((s32 (*)(s32, s32, s32))sceLseek)(fd, 0, 2);
        mem_set_next_alignment_00125AA8(0x40);
        D_0049749C = mem_alloc_named_00126F68(sz, 6, (s32)D_0047E3C0, 0x78F);
        ((s32 (*)(s32, s32, s32))sceLseek)(fd, 0, 0);
        if (((s32 (*)(s32, s32, s32))sceRead)(fd, D_0049749C, sz) != sz) {
            printf(D_0047E8B0);
            __asm__ volatile("break 0");
        }
        ((void (*)(s32))sceClose)(fd);
        FlushCache(0);
        hdd_unmount_00176BB0();
        } else {
            assert_dialog_00189D78(1, (u8 *)D_0047E750, (u8 *)D_0047E8D8);
            __asm__ volatile("break 0");
        }
        break;
    default:
        printf(D_0047E8E8);
        t = D_0035F504;
        D_0035F504 = 0;
        p = D_0035F4E0;
        if (p[0] == 0) {
            sz = mscd_get_cdrom_index_size_00171E98();
            sec = mscd_get_cdrom_index_lsn_00171CD8();
        } else {
            sz = p[1];
            sec = p[0];
        }
        sz += 0x7FF;
        printf(D_0047E8F8);
        mem_set_next_alignment_00125AA8(0x40);
        ((W_001741B8 *)D_005B7E28)->x28 = mem_alloc_named_00126F68(sz & 0xFFFFF800, 6, (s32)D_0047E3C0, 0x7BD);
        printf(D_0047E908, sec, sz, ((W_001741B8 *)D_005B7E28)->x28, D_0035F4F0);
        while (mscd_cd_read_start_00172740(sec, sz, ((W_001741B8 *)D_005B7E28)->x28, D_0035F4F0) == 0) {
            do {
                ffx_wait_vsync_00315440(0);
            } while (sceCdDiskReady(1) != 2);
        }
        printf(D_0047E918, mscd_cd_read_poll_00172D98());
        while (mscd_cd_read_poll_00172D98() != 0) {
            ffx_wait_vsync_00315440(0);
        }
        printf(D_0047E928);
        p = D_0035F4E0;
        if (p[2] == 0) {
            sz = mscd_get_fid_table_size_00172058();
            sec = mscd_get_fid_table_lsn_00171DB8();
        } else {
            sz = p[3];
            sec = p[2];
        }
        sz += 0x7FF;
        printf(D_0047E938);
        mem_set_next_alignment_00125AA8(0x40);
        ((W_001741B8 *)D_005B7E28)->x2C = mem_alloc_named_00126F68(sz & 0xFFFFF800, 6, (s32)D_0047E3C0, 0x7E0);
        while (mscd_cd_read_start_00172740(sec, sz, ((W_001741B8 *)D_005B7E28)->x2C, D_0035F4F0) == 0) {
            do {
                ffx_wait_vsync_00315440(0);
            } while (sceCdDiskReady(1) != 2);
        }
        while (mscd_cd_read_poll_00172D98() != 0) {
            ffx_wait_vsync_00315440(0);
        }
        {
            s32 d = mscd_get_dir_file_lsn_001726D8(1, 0);
            D_0035F504 = t;
            if (t != 0) {
                D_0035F504 = t - d;
            }
        }
        mscd_set_directory_00173688(1);
        {
            s32 a = mscd_get_sizetbl_file_index_00171B18();
            printf(D_0047E948, a, mscd_get_sizetbl_file_index_00171B18());
        }
        sz = mscd_get_file_size_00172428(mscd_get_sizetbl_file_index_00171B18());
        mem_set_next_alignment_00125AA8(0x40);
        n = sz + 0x7FF;
        printf(D_0047E960, sz);
        D_004B9948 = mem_alloc_named_00126F68(n & 0xFFFFF800, 6, (s32)D_0047E3C0, 0x800);
        while (mscd_cd_read_start_00172740(mscd_get_file_lsn_001726A8(mscd_get_sizetbl_file_index_00171B18()), n, D_004B9948, D_0035F4F0) == 0) {
            do {
                ffx_wait_vsync_00315440(0);
            } while (sceCdDiskReady(1) != 2);
        }
        while (mscd_cd_read_poll_00172D98() != 0) {
            ffx_wait_vsync_00315440(0);
        }
        printf(D_0047E978);
        sz = mscd_get_file_size_00172428(mscd_get_modulesize_file_index_by_region_00171A38());
        mem_set_next_alignment_00125AA8(0x40);
        sz += 0x7FF;
        D_0049749C = mem_alloc_named_00126F68(sz & 0xFFFFF800, 6, (s32)D_0047E3C0, 0x812);
        while (mscd_cd_read_start_00172740(mscd_get_file_lsn_001726A8(mscd_get_modulesize_file_index_by_region_00171A38()), sz, D_0049749C, D_0035F4F0) == 0) {
            do {
                ffx_wait_vsync_00315440(0);
            } while (sceCdDiskReady(1) != 2);
        }
        while (mscd_cd_read_poll_00172D98() != 0) {
            ffx_wait_vsync_00315440(0);
        }
        FlushCache(0);
        printf(D_0047E990);
    }
    hdd_file_table_setup_001765F8();
    }
    mscd_init_ex_file_table_00172228();
    printf(D_0047E9A8);
    D_0035F508 = hdd_install_check(D_004B994C);
    printf(D_0047E9C0);
    ((void (*)(s32))hdd_check_install_mode_001787E8)(0);
    {
        u8 *q3 = D_005B7E28;
        *(s32 *)(q3 + 0x5C) = -1;
        *(s32 *)(q3 + 0x74) = -1;
        *(s32 *)(q3 + 0x70) = 0;
        (*(void (**)(void))(q3 + 0x64))();
    }
    {
        u8 *o = (u8 *)D_004B9944;
        (*(void (**)(void *, s32, s32))(o + 8))(mscd_task_loop_00174168, 1, 0);
    }
    printf(D_0047E9D8, D_00473A58);
    printf(D_0047E9E8, hdd_is_mounted_00176AB0());
    printf(D_0047E9F8);
    printf(D_0047E9F8);
    printf(D_0047E9F8);
    printf(D_0047EA10);
    printf(D_0047E9F8);
    printf(D_0047E9F8);
    printf(D_0047E9F8);
}

void mscd_cancel_request_00174C08(s32 id) {
    s32 i;
    if (id <= 0) {
        for (i = 0; i < 0x40; i++) {
            if (D_005B7EC0[i].x31) D_005B7EC0[i].x32 = 1;
        }
    } else {
        for (i = 0; i < 0x40; i++) {
            if (D_005B7EC0[i].x31 && D_005B7EC0[i].x24 == id) D_005B7EC0[i].x32 = 1;
        }
    }
}

void mscd_set_cdmode_spindle_00174C80(s32 a) {
    switch (a) {
    case 0:
    default:
        D_0035F4F1 = 1;
        break;
    case 1:
        D_0035F4F1 = 0;
        break;
    }
}

void mscd_set_cdmode_byte_00174CA8(s32 a) {
    switch (a) {
    case 0:
    default:
        ((u8 *)get_addr_0035f370_0016C598())[1] = 1;
        break;
    case 1:
        ((u8 *)get_addr_0035f370_0016C598())[1] = 0;
        break;
    }
}

extern u8 D_0047E5B0[];

s32 mscd_queue_seek_request_00174CF0(s32 a0, s32 a1, s32 a2) {
    s32 i;
    E_005B7EC0 *e;
    for (i = 0; i < 0x40; i++) {
        if (D_005B7EC0[i].x31 == 0) break;
    }
    if (i == 0x40) movie_halt_error_0016B320(D_0047E5B0, D_0047E3C0, 0x890);
    e = &D_005B7EC0[i];
    e->x31 = 1;
    e->x8 = a2;
    e->x28 = a1;
    e->x4 = 0;
    e->xC = 0;
    e->x10 = 0;
    e->x14 = 0;
    e->x18 = 0;
    e->x0 = 0;
    e->x20 = 0;
    D_0035F4D0++;
    if (D_0035F4D0 > 0xFFFF) D_0035F4D0 = 1;
    e->x1C = a0;
    e->x24 = D_0035F4D0;
    e->x33 = 0;
    e->x34 = 0;
    e->x2C = 0;
    e->x30 = 1;
    return D_0035F4D0;
}

s32 mscd_queue_seek_lsn_00174E30(s32 arg0) {
    s32 r = mscd_queue_seek_request_00174CF0(arg0, 0, 0);
    return r;
}

s32 mscd_queue_seek_file_00174E50(s32 a, s32 b) {
    s32 r = mscd_queue_seek_request_00174CF0(mscd_get_dir_file_lsn_001726D8(a, b), a, b);
    return r;
}

extern void mscd_read_task_main_00173548(void);
s32 mscd_queue_read_file_001736F8(s32 a0, s32 a1, s32 a2, s32 *a3);
s32 mscd_queue_read_file_size_00173A08(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 *a5);
extern s32 mscd_get_request_state_00174028(s32, s32);
extern s32 mscd_sync_001740A0(s32);
void *mscd_get_dvd_file_string_00174158(void);
extern void mscd_cancel_request_00174C08(s32);
extern void mscd_set_cdmode_byte_00174CA8(s32);
typedef struct {
    void * x0;
    void * x4;
    void * x8;
    void * xC;
    void * x10;
    void * x14;
    s32 x18;
    void * x1C;
    u8 pad20[0x34];
    void * x54;
    void * x58;
    u8 pad5C[0x4];
    void * x60;
    void * x64;
    void * x68;
    void * x6C;
    u8 pad70[0x8];
    void * x78;
    void * x7C;
    void * x80;
    void * x84;
    void * x88;
    void * x8C;
    void * x90;
} G_00174E90;

void mscd_setup_env_vtable_00174E90(s32 a0) {
    ((G_00174E90 *)D_005B7E28)->x18 = a0;
    if (a0 == 0) {
        file_register_vtable_00257948();
    } else {
        ((G_00174E90 *)D_005B7E28)->x14 = (void *)mscd_get_file_size_00172428;
        ((G_00174E90 *)D_005B7E28)->x58 = (void *)mscd_get_dvd_file_string_00174158;
        ((G_00174E90 *)D_005B7E28)->x68 = (void *)mscd_read_task_main_00173548;
        ((G_00174E90 *)D_005B7E28)->x54 = (void *)mscd_pc_load_stub_001722A0;
        ((G_00174E90 *)D_005B7E28)->x60 = (void *)mscd_pc_file_tbl_set_stub_00172288;
        ((G_00174E90 *)D_005B7E28)->x4 = (void *)mscd_get_cur_dir_file_lsn_00172708;
        ((G_00174E90 *)D_005B7E28)->x78 = (void *)mscd_queue_read_sector_00173D40;
        ((G_00174E90 *)D_005B7E28)->x88 = (void *)mscd_queue_seek_file_00174E50;
        ((G_00174E90 *)D_005B7E28)->x8C = (void *)mscd_queue_seek_lsn_00174E30;
    }
    ((G_00174E90 *)D_005B7E28)->x8 = (void *)mscd_sync_001740A0;
    ((G_00174E90 *)D_005B7E28)->x1C = (void *)mscd_cancel_request_00174C08;
    ((G_00174E90 *)D_005B7E28)->x0 = (void *)mscd_queue_read_file_001736F8;
    ((G_00174E90 *)D_005B7E28)->x90 = (void *)mscd_queue_read_file_size_00173A08;
    ((G_00174E90 *)D_005B7E28)->x64 = (void *)mscd_queue_init_001723B8;
    ((G_00174E90 *)D_005B7E28)->xC = (void *)mscd_setup_env_vtable_00174E90;
    ((G_00174E90 *)D_005B7E28)->x10 = (void *)mscd_set_directory_00173688;
    ((G_00174E90 *)D_005B7E28)->x7C = (void *)mscd_set_cdmode_spindle_00174C80;
    ((G_00174E90 *)D_005B7E28)->x84 = (void *)mscd_set_cdmode_byte_00174CA8;
    ((G_00174E90 *)D_005B7E28)->x80 = (void *)mscd_get_request_state_00174028;
    ((G_00174E90 *)D_005B7E28)->x6C = (void *)mscd_get_dir_file_lsn_001726D8;
}

void mscd_call_task_hook_00174FC0(void) {
    ((void (*)(void))*(s32 *)D_004B9944)();
}

void debug_printf_log_write_00174FE8(s32 a, s32 b) {
    s32 fd;
    if (D_0035F524 == 0) { fd = sceOpen((s32)D_0047EA28, 0x602);
    if (fd < 0) { printf(D_0047EA38);
    return;
    } ((s32 (*)(s32, s32, s32))sceLseek)(fd, 0, 0);
    } else { fd = sceOpen((s32)D_0047EA28, 0x402);
    if (fd < 0) { printf(D_0047EA38);
    return;
    } ((s32 (*)(s32, s32, s32))sceLseek)(fd, 0, 2);
    } sceWrite(fd, a, b);
    sceClose(fd);
}

void debug_printf_set_filter_001750D8(s8 *s, s32 f) {
    s32 i;

    D_0035F526 = f;
    if (s == 0) {
        D_004BAE50 = 0;
        return;
    }
    D_004BAE50 = *(u8 *)s;
    for (i = 0; s[i] != 0;) {
        i++;
        (&D_004BAE50)[i] = s[i];
    }
}

extern s32 D_0035F520;
extern u8 D_0047EA50[];

void debug_printf_dispatch_00175138(s32 fmt, s32 arg) {
    u8 buf[0x200];
    u8 *e;
    s32 r;
    s32 i;

    vsprintf(buf, fmt, (void *)arg);
    e = D_004B9A50 + D_0035F520 * 0x28;
    ((char *(*)(u8 *, s32, s32))strncpy)(e, (s32)buf, 0x27);
    e[0x27] = 0;
    D_0035F520++;
    D_0035F520 &= 0x7F;
    if (tk_sys_get_debug_build_flag_0031C610() == 1) {
        if (*(s8 *)&D_004BAE50 == 0) {
            func_00175EB4(buf);
        } else {
            r = 0;
            for (i = 0; ((s8 *)e)[i] != 0; i++) {
                if (((s8 *)&D_004BAE50)[i] == 0) { r = 1; break; }
                if (((s8 *)e)[i] != ((s8 *)&D_004BAE50)[i]) break;
            }
            if (*(s8 *)&D_0035F526 == r) func_00175EB4(buf);
        }
    } else if (((s8 *)tk_get_config_block_001306A0())[0xB] != 0) {
        if (*(s8 *)&D_004BAE50 == 0) {
            func_00175EB4(buf);
        } else {
            r = 0;
            for (i = 0; ((s8 *)e)[i] != 0; i++) {
                if (((s8 *)&D_004BAE50)[i] == 0) { r = 1; break; }
                if (((s8 *)e)[i] != ((s8 *)&D_004BAE50)[i]) break;
            }
            if (*(s8 *)&D_0035F526 == r) func_00175EB4(buf);
        }
    }
    switch (*(s8 *)&D_0035F525) {
    case 3: {
        s32 n = strlen((s32)e);
        if (n != 0) tk_mc_write_file_0031B850((s32)D_0047EA50, e, n);
        break;
    }
    case 4:
        if (tk_sys_get_debug_build_flag_0031C610() == 1) {
            s32 n = strlen((s32)e);
            if (n != 0) debug_printf_log_write_00174FE8((s32)e, n);
        }
        break;
    }
    D_0035F524 = 1;
}

extern void debug_printf_dispatch_00175138(s32, s32);
void debug_printf_00175348(u8 *fmt, ...) {
    ((void (*)(u8 *, char *))debug_printf_dispatch_00175138)(fmt, (char *)__builtin_next_arg(fmt) - (8 - __builtin_args_info(0)) * 8);
}

void debug_printf_enable_00175380(s32 a) {
    if (a != 0 && D_0035F527 == 0) { memset_lib((s32)D_004B9A50, 0, 0x1400);
    D_004BAE50 = 0;
    D_0035F526 = 0;
    D_0035F527 = 1;
    printf(D_0047EA60);
    printf(D_0047EA98, a);
    printf(D_0047EA60);
    debug_patch_printf_00175E5C(debug_printf_00175348);
    FlushCache(0);
    FlushCache(2);
    } D_0035F525 = a;
}

void debug_printf_null_00175440(void) {
}

void debug_printf_disable_00175448(void) {
    debug_patch_printf_00175E5C(debug_printf_null_00175440);
    FlushCache(0);
    FlushCache(2);
}

extern s32 D_0035F520;
extern u8 D_0047EAB0[];

void debug_printf_log_flush_00175478(void) {
    s32 idx;
    s32 i;
    s32 fd;
    s32 len;
    s32 total;
    u8 *buf;
    u8 *p;

    if (tk_sys_get_debug_build_flag_0031C610() == 1 && D_0035F524 != 0) {
        switch (*(s8 *)&D_0035F525) {
        case 0:
            break;
        case 1:
            idx = D_0035F520;
            fd = sceOpen((s32)D_0047EA28, 0x602);
            if (fd < 0) {
                printf(D_0047EA38);
                return;
            }
            for (i = 0; i < 0x80; i++) {
                u8 *s = D_004B9A50 + idx * 0x28;
                len = strlen((s32)s);
                if (len != 0) sceWrite(fd, s, len);
                idx++;
                idx &= 0x7F;
            }
            sceClose(fd);
            break;
        case 2:
            idx = D_0035F520;
            total = 0;
            for (i = 0; i < 0x80; i++) {
                total += strlen((s32)(D_004B9A50 + idx * 0x28));
                idx++;
                idx &= 0x7F;
            }
            if (total != 0) {
                buf = (u8 *)mem_alloc_named_00126F68(total, 6, (s32)D_0047E3C0, 0x9A4);
                p = buf;
                idx = D_0035F520;
                for (i = 0; i < 0x80; i++) {
                    u8 *s = D_004B9A50 + idx * 0x28;
                    len = strlen((s32)s);
                    if (len != 0) {
                        strncpy(p, (s32)s, len);
                        p += len;
                    }
                    idx++;
                    idx &= 0x7F;
                }
                mem_free_00127188((s32)buf, 6);
            }
            break;
        }
        D_0035F520 = 0;
        printf(D_0047EA60);
        printf(D_0047EA60);
        printf(D_0047EA60);
        printf(D_0047EAB0);
        printf(D_0047EA60);
        printf(D_0047EA60);
        printf(D_0047EA60);
    }
}

s32 mscd_ex_table_find_001756D8(s32 a, s32 b) {
    s32 i;
    u8 *p;
    if (!D_0035F508 || a == -1 || b == -1) return 0;
    p = (u8 *)D_004B994C;
    for (i = 0; i < D_0035F508; i++) { if (*p == a && *(s32 *)(p + 8) == b) return (s32)p;
    p += 0x34;
    } return 0;
}

s32 mscd_ex_table_get_size_00175748(s32 a, s32 b) {
    s32 n = D_0035F508;
    s32 i;
    u8 *p;
    if (!n) return 0;
    p = (u8 *)D_004B994C;
    for (i = 0;
    i < n;
    i++, p += 0x34) { if (p[0] == a && *(s32 *)(p + 8) == b) return *(s32 *)(p + 0x10);
    } return 0;
}

void mscd_search_data_files_001757A8(s32 *a) {
    s32 buf[12];
    if (a) { while (!sceCdSearchFile(buf, a[0])) ffx_wait_vsync_00315440(1);
    D_0035F504 = buf[0];
    printf(D_0047EAE8, a[0], buf[0]);
    while (!sceCdSearchFile(buf, a[1])) ffx_wait_vsync_00315440(1);
    D_0035F4E0[0] = buf[0];
    D_0035F4E0[1] = buf[1];
    printf(D_0047EAF8, a[1], buf[0], buf[1]);
    while (!sceCdSearchFile(buf, a[2])) ffx_wait_vsync_00315440(1);
    D_0035F4E0[2] = buf[0];
    D_0035F4E0[3] = buf[1];
    printf(D_0047EAF8, a[2], buf[0], buf[1]);
    };
}

/* Hand-written routine (whole-function asm). */
__asm__(
    "\t.section .text\n"
    "\t.set noat\n"
    "\t.set noreorder\n"
    "\t.align 3\n"
    "\t.globl func_001758B0\n"
    "\t.type func_001758B0, @function\n"
    "\t.ent func_001758B0\n"
    "func_001758B0:\n"
    "\tlui $8, %hi(D_004974B8)\n"
    "\taddiu $8, $8, %lo(D_004974B8)\n"
    "\tlw $8, 0x0($8)\n"
    "\tlui $9, %hi(D_004974BC)\n"
    "\taddiu $9, $9, %lo(D_004974BC)\n"
    "\tlw $9, 0x0($9)\n"
    ".L001758C8:\n"
    "\tnop\n"
    "\tnop\n"
    "\taddiu $8, $8, -0x1\n"
    "\tsq $0, 0xB0($9)\n"
    "\taddiu $9, $9, 0x1310\n"
    "\tbnez $8, .L001758C8\n"
    "\tnop\n"
    "\tjr $31\n"
    "\tnop\n"
    "\t.end func_001758B0\n"
    "\t.size func_001758B0, . - func_001758B0\n"
    "\t.set reorder\n"
    "\t.set at\n"
);

void store_zero_quad_b0_001758EC(u8 *a) {
    __asm__ volatile("sq $0, 0xB0(%0)" : : "r"(a) : "memory");
}

/* Hand-written routine (whole-function asm). */
__asm__(
    "\t.section .text\n"
    "\t.set noat\n"
    "\t.set noreorder\n"
    "\t.align 3\n"
    "\t.globl func_001758F8\n"
    "\t.type func_001758F8, @function\n"
    "\t.ent func_001758F8\n"
    "func_001758F8:\n"
    "\tlui $10, %hi(D_004974B8)\n"
    "\taddiu $10, $10, %lo(D_004974B8)\n"
    "\tlw $8, 0x0($10)\n"
    "\tlui $2, %hi(D_004974BC)\n"
    "\taddiu $2, $2, %lo(D_004974BC)\n"
    "\tlw $2, 0x0($2)\n"
    ".L00175910:\n"
    "\tlq $10, 0xB0($2)\n"
    "\taddiu $8, $8, -0x1\n"
    "\tbeqz $10, .L0017594C\n"
    "\tnop\n"
    "\tnop\n"
    "\taddiu $2, $2, 0x1310\n"
    "\tbnez $8, .L00175910\n"
    "\tnop\n"
    "\t.globl func_00175930\n"
    "func_00175930:\n"
    "\tnop\n"
    "\tnop\n"
    "\tnop\n"
    "\tnop\n"
    "\tnop\n"
    "\tj func_00175930\n"
    "\tnop\n"
    ".L0017594C:\n"
    "\tlui $8, %hi(func_00175984)\n"
    "\taddiu $8, $8, %lo(func_00175984)\n"
    "\tsq $8, 0xB0($2)\n"
    "\tsq $4, 0x30($2)\n"
    "\tsq $5, 0x10($2)\n"
    "\tsq $6, 0x20($2)\n"
    "\tsq $28, 0xE0($2)\n"
    "\tsq $30, 0xD0($2)\n"
    "\taddiu $8, $0, 0x1\n"
    "\tsq $8, 0x300($2)\n"
    "\taddiu $8, $2, 0x12F0\n"
    "\tsq $8, 0xC0($2)\n"
    "\tjr $31\n"
    "\tnop\n"
    "\t.end func_001758F8\n"
    "\t.size func_001758F8, . - func_001758F8\n"
    "\t.set reorder\n"
    "\t.set at\n"
);

__asm__(
    ".section .text\n"
    ".set noreorder\n"
    ".globl func_00175984\n"
    ".ent func_00175984\n"
    "func_00175984:\n"
    "lw $4, 0x0($9)\n"
    "lw $5, 0x4($9)\n"
    "lw $6, 0x8($9)\n"
    "lw $7, 0xC($9)\n"
    "lui $31, %hi(D_001759A4)\n"
    "addiu $31, $31, %lo(D_001759A4)\n"
    "jr $16\n"
    "nop\n"
    ".globl D_001759A4\n"
    "D_001759A4:\n"
    "lui $8, %hi(D_004974B0)\n"
    "addiu $8, $8, %lo(D_004974B0)\n"
    "lw $8, 0x0($8)\n"
    "nop\n"
    "lq $9, 0x2D0($8)\n"
    "nop\n"
    "sq $0, 0xB0($9)\n"
    "j func_00175D20\n"
    "nop\n"
    ".end func_00175984\n"
    ".set reorder\n");

void task_context_switch_first_001759C8(void) {
    __asm__ volatile(
        ".set noreorder\n"
        ".set noat\n"
        "lui $8, %hi(D_004974B0)\n"
        "addiu $8, $8, %lo(D_004974B0)\n"
        "lw $8, 0x0($8)\n"
        "nop\n"
        "sq $16, 0x0($8)\n"
        "sq $17, 0x10($8)\n"
        "sq $18, 0x20($8)\n"
        "sq $19, 0x30($8)\n"
        "sq $20, 0x40($8)\n"
        "sq $21, 0x50($8)\n"
        "sq $22, 0x60($8)\n"
        "sq $23, 0x70($8)\n"
        "sq $31, 0x80($8)\n"
        "sq $29, 0x90($8)\n"
        "sq $30, 0xA0($8)\n"
        "sq $28, 0xB0($8)\n"
        "sq $27, 0xC0($8)\n"
        "swc1 $f0, 0xD0($8)\n"
        "swc1 $f1, 0xE0($8)\n"
        "swc1 $f2, 0xF0($8)\n"
        "swc1 $f3, 0x100($8)\n"
        "swc1 $f4, 0x110($8)\n"
        "swc1 $f5, 0x120($8)\n"
        "swc1 $f6, 0x130($8)\n"
        "swc1 $f7, 0x140($8)\n"
        "swc1 $f8, 0x150($8)\n"
        "swc1 $f9, 0x160($8)\n"
        "swc1 $f10, 0x170($8)\n"
        "swc1 $f11, 0x180($8)\n"
        "swc1 $f12, 0x190($8)\n"
        "swc1 $f13, 0x1A0($8)\n"
        "swc1 $f14, 0x1B0($8)\n"
        "swc1 $f15, 0x1C0($8)\n"
        "swc1 $f16, 0x1D0($8)\n"
        "swc1 $f17, 0x1E0($8)\n"
        "swc1 $f18, 0x1F0($8)\n"
        "swc1 $f19, 0x200($8)\n"
        "swc1 $f20, 0x210($8)\n"
        "swc1 $f21, 0x220($8)\n"
        "swc1 $f22, 0x230($8)\n"
        "swc1 $f23, 0x240($8)\n"
        "swc1 $f24, 0x250($8)\n"
        "swc1 $f25, 0x260($8)\n"
        "swc1 $f26, 0x270($8)\n"
        "swc1 $f27, 0x280($8)\n"
        "swc1 $f28, 0x290($8)\n"
        "swc1 $f29, 0x2A0($8)\n"
        "swc1 $f30, 0x2B0($8)\n"
        "swc1 $f31, 0x2C0($8)\n"
        "lui $12, %hi(D_004974C0)\n"
        "addiu $12, $12, %lo(D_004974C0)\n"
        "lw $12, 0x0($12)\n"
        "nop\n"
        "addu $14, $0, $12\n"
        "addiu $9, $0, 0x20\n"
        ".L00175AA4:\n"
        "nop\n"
        "nop\n"
        "sq $0, 0x0($14)\n"
        "addiu $9, $9, -0x1\n"
        "addiu $14, $14, 0x10\n"
        "bnez $9, .L00175AA4\n"
        "nop\n"
        "lui $9, %hi(D_004974BC)\n"
        "addiu $9, $9, %lo(D_004974BC)\n"
        "lw $9, 0x0($9)\n"
        "addiu $11, $12, 0x200\n"
        "lui $14, %hi(D_004974B8)\n"
        "addiu $14, $14, %lo(D_004974B8)\n"
        "lw $10, 0x0($14)\n"
        ".L00175ADC:\n"
        "lq $14, 0xB0($9)\n"
        "addiu $10, $10, -0x1\n"
        "beqz $14, .L00175B28\n"
        "nop\n"
        "lq $14, 0x20($9)\n"
        "nop\n"
        "sll $14, $14, 5\n"
        "addu $14, $14, $12\n"
        "lq $13, 0x10($14)\n"
        "sq $11, 0x10($14)\n"
        "bnez $13, .L00175B18\n"
        "nop\n"
        "sq $11, 0x0($14)\n"
        "j func_00175B1C\n"
        "nop\n"
        ".L00175B18:\n"
        "sq $11, 0x10($13)\n"
        ".globl func_00175B1C\n"
        "func_00175B1C:\n"
        "sq $9, 0x0($11)\n"
        "sq $0, 0x10($11)\n"
        "addiu $11, $11, 0x20\n"
        ".L00175B28:\n"
        "addiu $9, $9, 0x1310\n"
        "bnez $10, .L00175ADC\n"
        "nop\n"
        "sq $0, 0x2F0($8)\n"
        "addiu $9, $0, 0x10\n"
        "sq $9, 0x2E0($8)\n"
        ".L00175B40:\n"
        "lq $10, 0x0($12)\n"
        "addiu $12, $12, 0x20\n"
        "beqz $10, .L00175D4C\n"
        "nop\n"
        "sq $12, 0x300($8)\n"
        "sq $10, 0x310($8)\n"
        ".L00175B58:\n"
        "lq $9, 0x0($10)\n"
        "lq $11, 0x2F0($8)\n"
        "lq $31, 0xB0($9)\n"
        "lq $1, 0x300($9)\n"
        "addiu $11, $11, 0x1\n"
        "sq $11, 0x2F0($8)\n"
        "addiu $1, $1, -0x1\n"
        "sq $1, 0x300($9)\n"
        "bnez $1, func_00175D20\n"
        "nop\n"
        "addu $4, $0, $9\n"
        "lwc1 $f0, 0x100($9)\n"
        "lwc1 $f1, 0x110($9)\n"
        "lwc1 $f2, 0x120($9)\n"
        "lwc1 $f3, 0x130($9)\n"
        "lwc1 $f4, 0x140($9)\n"
        "lwc1 $f5, 0x150($9)\n"
        "lwc1 $f6, 0x160($9)\n"
        "lwc1 $f7, 0x170($9)\n"
        "lwc1 $f8, 0x180($9)\n"
        "lwc1 $f9, 0x190($9)\n"
        "lwc1 $f10, 0x1A0($9)\n"
        "lwc1 $f11, 0x1B0($9)\n"
        "lwc1 $f12, 0x1C0($9)\n"
        "lwc1 $f13, 0x1D0($9)\n"
        "lwc1 $f14, 0x1E0($9)\n"
        "lwc1 $f15, 0x1F0($9)\n"
        "lwc1 $f16, 0x200($9)\n"
        "lwc1 $f17, 0x210($9)\n"
        "lwc1 $f18, 0x220($9)\n"
        "lwc1 $f19, 0x230($9)\n"
        "lwc1 $f20, 0x240($9)\n"
        "lwc1 $f21, 0x250($9)\n"
        "lwc1 $f22, 0x260($9)\n"
        "lwc1 $f23, 0x270($9)\n"
        "lwc1 $f24, 0x280($9)\n"
        "lwc1 $f25, 0x290($9)\n"
        "lwc1 $f26, 0x2A0($9)\n"
        "lwc1 $f27, 0x2B0($9)\n"
        "lwc1 $f28, 0x2C0($9)\n"
        "lwc1 $f29, 0x2D0($9)\n"
        "lwc1 $f30, 0x2E0($9)\n"
        "lwc1 $f31, 0x2F0($9)\n"
        "lq $16, 0x30($9)\n"
        "lq $17, 0x40($9)\n"
        "lq $18, 0x50($9)\n"
        "lq $19, 0x60($9)\n"
        "lq $20, 0x70($9)\n"
        "lq $21, 0x80($9)\n"
        "lq $22, 0x90($9)\n"
        "lq $23, 0xA0($9)\n"
        "lq $29, 0xC0($9)\n"
        "lq $30, 0xD0($9)\n"
        "lq $28, 0xE0($9)\n"
        "lq $27, 0xF0($9)\n"
        "lui $8, %hi(D_004974B0)\n"
        "addiu $8, $8, %lo(D_004974B0)\n"
        "lw $8, 0x0($8)\n"
        "nop\n"
        "sq $9, 0x2D0($8)\n"
        ".set at\n"
        ".set reorder\n");
}

void task_sleep_00175C50(s32 a) {
    __asm__ volatile(
        ".set noreorder\n"
        ".set noat\n"
        "lui $8, %hi(D_004974B0)\n"
        "addiu $8, $8, %lo(D_004974B0)\n"
        "lw $8, 0x0($8)\n"
        "nop\n"
        "lq $9, 0x2D0($8)\n"
        "nop\n"
        "swc1 $f0, 0x100($9)\n"
        "swc1 $f1, 0x110($9)\n"
        "swc1 $f2, 0x120($9)\n"
        "swc1 $f3, 0x130($9)\n"
        "swc1 $f4, 0x140($9)\n"
        "swc1 $f5, 0x150($9)\n"
        "swc1 $f6, 0x160($9)\n"
        "swc1 $f7, 0x170($9)\n"
        "swc1 $f8, 0x180($9)\n"
        "swc1 $f9, 0x190($9)\n"
        "swc1 $f10, 0x1A0($9)\n"
        "swc1 $f11, 0x1B0($9)\n"
        "swc1 $f12, 0x1C0($9)\n"
        "swc1 $f13, 0x1D0($9)\n"
        "swc1 $f14, 0x1E0($9)\n"
        "swc1 $f15, 0x1F0($9)\n"
        "swc1 $f16, 0x200($9)\n"
        "swc1 $f17, 0x210($9)\n"
        "swc1 $f18, 0x220($9)\n"
        "swc1 $f19, 0x230($9)\n"
        "swc1 $f20, 0x240($9)\n"
        "swc1 $f21, 0x250($9)\n"
        "swc1 $f22, 0x260($9)\n"
        "swc1 $f23, 0x270($9)\n"
        "swc1 $f24, 0x280($9)\n"
        "swc1 $f25, 0x290($9)\n"
        "swc1 $f26, 0x2A0($9)\n"
        "swc1 $f27, 0x2B0($9)\n"
        "swc1 $f28, 0x2C0($9)\n"
        "swc1 $f29, 0x2D0($9)\n"
        "swc1 $f30, 0x2E0($9)\n"
        "swc1 $f31, 0x2F0($9)\n"
        "sq $16, 0x30($9)\n"
        "sq $17, 0x40($9)\n"
        "sq $18, 0x50($9)\n"
        "sq $19, 0x60($9)\n"
        "sq $20, 0x70($9)\n"
        "sq $21, 0x80($9)\n"
        "sq $22, 0x90($9)\n"
        "sq $23, 0xA0($9)\n"
        "sq $31, 0xB0($9)\n"
        "sq $29, 0xC0($9)\n"
        "sq $30, 0xD0($9)\n"
        "sq $28, 0xE0($9)\n"
        "sq $27, 0xF0($9)\n"
        "sq $4, 0x300($9)\n"
        ".globl func_00175D20\n"
        "func_00175D20:\n"
        "lui $8, %hi(D_004974B0)\n"
        "addiu $8, $8, %lo(D_004974B0)\n"
        "lw $8, 0x0($8)\n"
        "nop\n"
        "lq $10, 0x310($8)\n"
        "lq $12, 0x300($8)\n"
        "lq $10, 0x10($10)\n"
        "nop\n"
        "sq $10, 0x310($8)\n"
        "bnez $10, .L00175B58\n"
        "nop\n"
        ".L00175D4C:\n"
        "lq $1, 0x2E0($8)\n"
        "nop\n"
        "addiu $1, $1, -0x1\n"
        "sq $1, 0x2E0($8)\n"
        "bnez $1, .L00175B40\n"
        "nop\n"
        "lq $2, 0x2F0($8)\n"
        "lq $16, 0x0($8)\n"
        "lq $17, 0x10($8)\n"
        "lq $18, 0x20($8)\n"
        "lq $19, 0x30($8)\n"
        "lq $20, 0x40($8)\n"
        "lq $21, 0x50($8)\n"
        "lq $22, 0x60($8)\n"
        "lq $23, 0x70($8)\n"
        "lq $31, 0x80($8)\n"
        "lq $29, 0x90($8)\n"
        "lq $30, 0xA0($8)\n"
        "lq $28, 0xB0($8)\n"
        "lq $27, 0xC0($8)\n"
        "lwc1 $f0, 0xD0($8)\n"
        "lwc1 $f1, 0xE0($8)\n"
        "lwc1 $f2, 0xF0($8)\n"
        "lwc1 $f3, 0x100($8)\n"
        "lwc1 $f4, 0x110($8)\n"
        "lwc1 $f5, 0x120($8)\n"
        "lwc1 $f6, 0x130($8)\n"
        "lwc1 $f7, 0x140($8)\n"
        "lwc1 $f8, 0x150($8)\n"
        "lwc1 $f9, 0x160($8)\n"
        "lwc1 $f10, 0x170($8)\n"
        "lwc1 $f11, 0x180($8)\n"
        "lwc1 $f12, 0x190($8)\n"
        "lwc1 $f13, 0x1A0($8)\n"
        "lwc1 $f14, 0x1B0($8)\n"
        "lwc1 $f15, 0x1C0($8)\n"
        "lwc1 $f16, 0x1D0($8)\n"
        "lwc1 $f17, 0x1E0($8)\n"
        "lwc1 $f18, 0x1F0($8)\n"
        "lwc1 $f19, 0x200($8)\n"
        "lwc1 $f20, 0x210($8)\n"
        "lwc1 $f21, 0x220($8)\n"
        "lwc1 $f22, 0x230($8)\n"
        "lwc1 $f23, 0x240($8)\n"
        "lwc1 $f24, 0x250($8)\n"
        "lwc1 $f25, 0x260($8)\n"
        "lwc1 $f26, 0x270($8)\n"
        "lwc1 $f27, 0x280($8)\n"
        "lwc1 $f28, 0x290($8)\n"
        "lwc1 $f29, 0x2A0($8)\n"
        "lwc1 $f30, 0x2B0($8)\n"
        "lwc1 $f31, 0x2C0($8)\n"
        ".set at\n"
        ".set reorder\n");
}

void call_on_new_stack_00175E24(void *ctx, s32 size, s32 fn, u8 *arg) {
    __asm__ volatile(
        ".set noreorder\n\t"
        ".set noat\n\t"
        "sw $31, 0x0($4)\n\t"
        "sw $29, 0x4($4)\n\t"
        "sw $16, 0x8($4)\n\t"
        "addu $29, $4, $5\n\t"
        "addiu $29, $29, -0x10\n\t"
        "addu $16, $0, $4\n\t"
        "addu $1, $0, $6\n\t"
        "jalr $1\n\t"
        "addu $4, $0, $7\n\t"
        "lw $31, 0x0($16)\n\t"
        "lw $29, 0x4($16)\n\t"
        "lw $16, 0x8($16)\n\t"
        ".set at\n\t"
        ".set reorder\n\t"
        : : : "$1", "$4", "memory");
}

void debug_patch_printf_00175E5C(void *a) {
    __asm__ volatile(
        ".set noreorder\n\t"
        ".set noat\n\t"
        "lui $9, %%hi(func_0033ED50)\n\t"
        "addiu $9, $9, %%lo(func_0033ED50)\n\t"
        "lui $8, %%hi(func_00175EB4)\n\t"
        "addiu $8, $8, %%lo(func_00175EB4)\n\t"
        "lw $1, 0x0($9)\n\t"
        "sw $1, 0x0($8)\n\t"
        "lw $1, 0x4($9)\n\t"
        "sw $1, 0x4($8)\n\t"
        "addu $11, $0, $4\n\t"
        "addiu $10, $0, 0x80\n\t"
        "sll $10, $10, 20\n\t"
        "srl $11, $11, 2\n\t"
        "or $11, $11, $10\n\t"
        "sw $11, 0x0($9)\n\t"
        "sw $0, 0x4($9)\n\t"
        "addiu $1, $9, 0x8\n\t"
        "srl $1, $1, 2\n\t"
        "or $1, $1, $10\n\t"
        "sw $1, 0x8($8)\n\t"
        "sw $0, 0xC($8)\n\t"
        ".set at\n\t"
        ".set reorder\n\t"
        : : : "$1", "$8", "$9", "$10", "$11", "memory");
}

__asm__(
    ".section .text\n"
    ".set noreorder\n"
    ".globl func_00175EB4\n"
    ".ent func_00175EB4\n"
    "func_00175EB4:\n"
    "nop\n"
    "nop\n"
    "nop\n"
    "nop\n"
    "j func_0033ED50\n"
    "nop\n"
    ".end func_00175EB4\n"
    ".set reorder\n");

void image_pack_rgba32_to_rgb24_00175ECC(u32 *d, u32 n) {
    __asm__ volatile(
        ".set noreorder\n\t"
        "srl $5, $5, 2\n\t"
        "addu $15, $4, $0\n\t"
        "lui $13, (0xFFFFFF >> 16)\n\t"
        "ori $13, $13, (0xFFFFFF & 0xFFFF)\n\t"
        ".L00175EDC:\n\t"
        "ld $8, 0x0($4)\n\t"
        "ld $10, 0x8($4)\n\t"
        "addiu $5, $5, -0x1\n\t"
        "addiu $4, $4, 0x10\n\t"
        "dsrl32 $9, $8, 0\n\t"
        "and $8, $8, $13\n\t"
        "sll $12, $9, 24\n\t"
        "or $8, $8, $12\n\t"
        "srl $9, $9, 8\n\t"
        "andi $9, $9, 0xFFFF\n\t"
        "sw $8, 0x0($15)\n\t"
        "dsrl32 $11, $10, 0\n\t"
        "sll $12, $10, 16\n\t"
        "or $9, $9, $12\n\t"
        "and $10, $10, $13\n\t"
        "srl $10, $10, 16\n\t"
        "sll $11, $11, 8\n\t"
        "or $10, $10, $11\n\t"
        "sw $9, 0x4($15)\n\t"
        "sw $10, 0x8($15)\n\t"
        "bnez $5, .L00175EDC\n\t"
        "addiu $15, $15, 0xC\n\t"
        ".set reorder\n\t"
        : : : "$4", "$5", "$8", "$9", "$10", "$11", "$12", "$13", "$15", "memory");
}
