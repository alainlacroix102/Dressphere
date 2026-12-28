
s32 hdd_get_status_thunk_00175F40(void) {
    s32 r = hdd_get_status_00178B58();
    return r;
}

void sa_menu_init(void) {
    printf(D_0047EB08);
    D_0035F594 = 0;
    D_0035F598 = 0;
    D_0035F58C = 0;
    D_004BB2A8 = 0;
    D_0035F578 = 0;
    D_004BAE84 = 0;
    D_0035F57C = 0;
    D_0035F580 = 0;
    D_0035F584 = 0;
    D_0035F588 = 0;
    D_004BAE9C = 0;
    D_004BAE90 = 0;
    D_004BAE92 = 0;
    D_004BAE94 = 0;
}

void stub_00175FF0(void) {
}

void stub_00175FF8(void) {
}

void stub_00176000(void) {
}

void stub_00176008(void) {
}

s32 return_zero_00176010(void) {
    return 0;
}

void stub_00176018(void) {
}

s32 return_zero_00176020(void) {
    return 0;
}

void stub_00176028(void) {
}

void sa_menu_stop(void) {
    printf(D_0047EB18);
    D_0035F594 = 0;
    D_004BB2A8 = 0;
    D_0035F598 = 0;
    D_0035F578 = 0;
    D_004BAE84 = 0;
    D_0035F57C = 0;
    D_0035F580 = 0;
    D_0035F588 = 0;
    D_0035F58C = 0;
    D_0035F530 = 0;
    D_0035F59C = 0;
    D_0035F5A4 = 0;
    D_0035F5A0 = 0;
    D_0035F528 = 0;
    D_0035F52C = 0;
    if (D_0035F534) { (*(void (**)(void))(D_0035F534 + 4))();
    D_0035F534 = 0;
    } D_0035F538 = 0;
}

s32 return_zero_00176100(void) {
    return 0;
}

void sa_menu_set_section_pointers_00176108(void) {
    s32 *h = (s32 *)D_0035F594;

    if (h != 0) {
        D_0035F578 = (s32)h + h[2];
        D_004BAE84 = h[1];
        D_0035F57C = (s32)h + h[3];
        D_0035F580 = (s32)h + h[4];
        D_0035F584 = (s32)h + h[5];
    }
}

void stub_00176168(void) {
}

void stub_00176170(void) {
}

void stub_00176178(void) {
}

void stub_00176180(void) {
}

void sa_menu_help_mem_reserve_00176188(s32 a, s32 a1, s32 a2, s32 a3) {
    s32 v = D_004BAE9C - (a + 0x3F) / 64 * 64;
    D_004BAE9C = v;
    if (v < 0) assert_dialog_00189D78(0, D_0047EB28, D_0047EB30, a3);
}

void sa_menu_set_pending_call_001761D8(s32 arg0) {
    D_0035F538 = arg0;
}

s32 sa_menu_has_pending_call_001761E8(void) {
    return D_0035F538 != 0;
}

void sa_menu_pending_call_loop_001761F8(void) {
    while (1) {
        s32 v = D_0035F538;
        if (v) {
            ((void (*)(void))v)();
            D_0035F538 = 0;
        }
        ((void (*)(s32))task_sleep_00175C50)(1);
    }
}

void stub_00176238(void) {
}

s32 sa_menu_get_0035f530_00176240(void) {
    return D_0035F530;
}

void stub_00176250(void) {
}

void stub_00176258(void) {
}

void stub_00176260(void) {
}

void save_set_byte_00176268(s32 arg0, s32 arg1) {
    *((u8 *)save_get_ptr_373f40_001D1590() + arg0) = arg1;
}

void save_set_bit_001762A0(s32 n, s32 v) {
    u8 *p = (u8 *)save_get_ptr_373f40_001D1590() + n / 8;
    s32 m = 1 << (n & 7);
    *p &= ~m;
    if (v) *p |= m;
}

void mscd_set_entry_flag_thunk_00176310(s32 arg0, s32 arg1) {
    hdd_file_set_enabled_00176580(arg0, arg1);
}

void save_spend_gil_thunk_00176318(s32 arg0) {
    save_spend_gil_001D0920(arg0);
}

void request_set_mode1_00176320(s32 a) {
    if (!D_0035F590) {
        D_0035F5AC = 1; D_0035F590 = 1; D_0035F5A8 = a;
    }
}

void request_set_mode0_00176350(s32 a) {
    if (!D_0035F590) {
        D_0035F5AC = 0; D_0035F5A8 = a; D_0035F590 = 1;
    }
}

void request_set_mode3_00176380(s32 arg0) {
    if (D_0035F590 == 0) { D_0035F5AC = 3;
    D_0035F5A8 = arg0;
    D_0035F590 = 1;
    };
}

void tk_snd_play_se_high_bit_001763B8(s32 arg0) {
    tk_snd_play_se_default_00319508(arg0 | 0x80000000);
}

void stub_001763C8(void) {
}

void hddcopy_draw_progress_image_001763D0(void) {
    s32 a = sys_get_stack_top_003543C8_00105830();
    s32 b = sceDmaGetChan(2);
    ((void (*)(s32, u8 *, u8 *, s32, s32, s32, s32))stub_00176258)(a, D_0035F564 + 4, D_0035F564, 0x170, 0xF6, 0x80, 0x80);
    FlushCache(0);
    sceDmaSend(b, a);
    sceGsSyncPath(0, 0);
}

void hddcopy_draw_wall_image_00176450(void) {
    s32 a = sys_get_stack_top_003543C8_00105830();
    s32 b = sceDmaGetChan(2);
    ((void (*)(s32, u8 *, u8 *, s32, s32, s32, s32))stub_00176258)(a, D_0035F564 + 0x48, D_0035F564 + 0x44, 0, 0, 0x200, 0x200);
    FlushCache(0);
    sceDmaSend(b, a);
    sceGsSyncPath(0, 0);
}

void hdd_set_mode_001764D0(s32 a) {
    if (!a) D_00473A58 = 0;
    else { D_00473A58 = 1;
    hdd_mount_00176AC0();
    } TkInitWaveInfoHdd();
}

void hdd_log_00176508(u8 *p) {
    if (D_0035F620 == 0) tk_boot_log_print_00131938(p);
}

s32 hdd_get_error_flag_00176528(void) {
    return D_0035F618;
}

void hdd_set_error_flag_00176538(s32 arg0) {
    D_0035F618 = arg0;
}

void hdd_file_table_init_00176548(void) {
    u8 *p = D_004BB2B0;
    u8 *e = p + 0x4C8;
    do {
        *(u64 *)p = 0;
        *(u64 *)(p + 8) = 0;
        p[0x10] = 1;
        p += 0x18;
    } while ((s32)p < (s32)e);
}
__asm__(".balign 8");

void hdd_file_set_enabled_00176580(s32 arg0, s32 arg1) {
    u8 *p = D_004BB2B0;
    *(p + arg0 * 0x18 + 0x10) = arg1;
}

s32 hdd_file_is_enabled_001765A0(s32 arg0) {
    u8 *p = D_004BB2B0;
    return *(s8 *)(p + arg0 * 0x18 + 0x10);
}

typedef struct { s64 x0; s64 x8; s64 x10; } E_001765C0;
typedef struct { E_001765C0 e[1]; } T_001765C0;
s32 hdd_file_get_sectors_001765C0(s32 a) {
    return ((T_001765C0 *)D_004BB2B0)->e[a].x8 / 0x800;
}

typedef struct {
    u64 x0;
    u64 x8;
    u8 x10[8];
} E_001765F8;

typedef struct {
    s32 x0;
    u32 (*x4)(s32);
    s32 x8;
    s32 xC;
    s32 (*x10)(s32);
} V_001765F8;

static inline s32 testBit_001765F8(u8 *p, s32 i) {
    return p[i / 8] & (1 << (i & 7));
}

s32 hdd_file_table_setup_001765F8(void) {
    s32 i;
    u8 *p;
    E_001765F8 *e;
    V_001765F8 *v;

    p = (u8 *)tk_get_config_block_001306A0() + 0x11;
    e = (E_001765F8 *)D_004BB2B0;
    v = (V_001765F8 *)D_005B7E28;
    for (i = 0; i < 0x32; i++) {
        hdd_file_set_enabled_00176580(i, !testBit_001765F8(p, i));
        e[i].x8 = (s64)((s32 *)D_0049749C)[i] << 11;
        v->x10(i);
        e[i].x0 = v->x4(0);
    }
    D_0035F61C = 0x32;
    return 0;
}

void hddcopy_verify_all_files_thunk_00176700(void) {
    hddcopy_verify_all_files_001798D8();
}

void stub_00176708(void) {
}

void hdd_password_deobfuscate_00176710(void) {
    s32 i;
    D_0035F630[0] = -0x62;
    D_0035F630[1] = -0x63;
    D_0035F630[2] = -0x57;
    D_0035F630[3] = -0x69;
    D_0035F630[4] = -0x66;
    D_0035F630[5] = -0x60;
    D_0035F630[6] = -0x66;
    D_0035F630[7] = -0x58;
    D_0035F640[0] = -0x5F;
    D_0035F640[1] = -0x6B;
    D_0035F640[2] = -0x59;
    D_0035F640[3] = -0x61;
    D_0035F640[4] = -0x5E;
    D_0035F640[5] = -0x63;
    D_0035F640[6] = -0x59;
    D_0035F640[7] = 0x6B;
    for (i = 0;
    i < 8;
    i++) { s32 k = i + 0x33;
    D_0035F630[i] -= k;
    D_0035F640[i] -= k;
    };
}

void hdd_password_overwrite_001767F8(void) {
    D_0035F630[0] = 'f';
    D_0035F630[1] = 'f';
    D_0035F630[2] = 'x';
    D_0035F630[3] = 'p';
    D_0035F630[4] = 'a';
    D_0035F630[5] = 's';
    D_0035F630[6] = 's';
    D_0035F630[7] = 'f';
    D_0035F640[0] = 'f';
    D_0035F640[1] = 'f';
    D_0035F640[2] = 'x';
    D_0035F640[3] = 'p';
    D_0035F640[4] = 'a';
    D_0035F640[5] = 's';
    D_0035F640[6] = 's';
    D_0035F640[7] = 'r';
}

u8 *hdd_make_file_path_00176868(s32 arg0) {
    sprintf((s32)D_004BB778, D_0047EB50, (void *)arg0);
    return D_004BB778;
}

s32 mscd_get_file_offset_in_dir_001768A8(s32 a, s32 b) {
    return mscd_get_dir_file_lsn_001726D8(a, b) - *(s32 *)(D_004BB2B0 + a * 0x18);
}

extern char D_0047EB60[];

void hdd_print_mode_string_001768E8(s32 arg0) {
    char buf[0x10];
    char *p = buf;
    u16 flags = arg0;
    s32 i;

    for (i = 9; i >= 0; i--) {
        if ((flags >> i) & 1) {
            if (i == 9) {
                *p++ = 's';
            } else if (i % 3 == 2) {
                *p++ = 'r';
            } else if (i % 3 == 1) {
                *p++ = 'w';
            } else if (i % 3 == 0) {
                *p++ = 'x';
            }
        } else {
            *p++ = '-';
        }
    }
    *p = 0;
    printf(D_0047EB60, buf);
}

void hdd_print_stat_001769C0(void *a0) {
    u8 *p = a0;
    hdd_print_mode_string_001768E8(*(u16 *)p);
    printf(D_0047EB68, *(s32 *)(p + 0), *(s32 *)(p + 4));
    printf(D_0047EB90, *(s32 *)(p + 8), *(s32 *)(p + 0x24));
    printf(D_0047EBB8, *(s32 *)(p + 0x28));
    printf(D_0047EBD8, *(s32 *)(p + 0x2C));
    printf(D_0047EBF8, *(s32 *)(p + 0x30));
    printf(D_0047EC20, *(s32 *)(p + 0x34));
}

void hdd_print_file_stat_00176A50(s32 a) {
    u8 buf[0x40];
    s32 r = sceGetstat(a, buf);
    if (r < 0) { printf(D_0047EC50, a, r);
    return;
    } printf(D_0047EC70, a);
    hdd_print_stat_001769C0(buf);
}

s32 hdd_is_mounted_00176AB0(void) {
    return D_0035F649;
}

extern u8 D_0047EC80[];
extern s8 D_0047EC90[];
extern u8 D_0047ECA0[];
extern u8 D_0047ECB8[];
extern u8 D_0047ECD0[];
extern u8 D_0047ECF0[];
s32 sceMount();

s32 hdd_mount_00176AC0(void) {
    u8 buf[0x80];
    s32 ret;

    if (tk_sys_is_hdd_enabled_0031C148() == 0) {
        return 1;
    }
    if (D_0035F649 != 0) {
        return 0;
    }
    hdd_password_deobfuscate_00176710();
    printf(D_0047EC80);
    sprintf(buf, (s32)D_0047EC90, hdd_get_partition_name_00177CB8(), D_0035F630);
    hdd_password_overwrite_001767F8();
    hdd_log_00176508(D_0047ECA0);
    ret = sceMount(D_0047ECB0, buf, 0, 0, 0);
    if (ret < 0) {
        hdd_log_00176508(D_0047ECB8);
        printf(D_0047ECD0, ret);
        return 1;
    }
    hdd_log_00176508(D_0047ECF0);
    do {
        D_0035F649 = 1;
    } while (0);
    return 0;
}

s32 hdd_unmount_00176BB0(void) {
    s32 r;
    if (tk_sys_is_hdd_enabled_0031C148() && D_0035F649) { hdd_log_00176508(D_0047ED08);
    r = sceUmount((s32)D_0047ECB0);
    if (!r) { hdd_log_00176508(D_0047ED18);
    printf(D_0047ED30);
    D_0035F649 = 0;
    return 0;
    } hdd_log_00176508(D_0047ED40);
    printf(D_0047ED58);
    return r;
    } return 1;
}

extern u8 D_0047ED70[];
extern u8 D_0047ED88[];
extern u8 D_0047EDB0[];
extern u8 D_0047EDC8[];
s64 sceLseek64(s32, s64, s32);
s32 sceIoctl(s32, s32, void *);

typedef struct {
    u64 x0;
    u64 x8;
    u64 x10;
} E_00176C50;
typedef struct { E_00176C50 e[1]; } T_00176C50;

typedef struct {
    u8 pad0[0x5C];
    s32 x5C;
} G_00176C50;

s32 hdd_file_open_read_00176C50(u32 a, s32 b, s32 c, s32 d) {
    s32 st;
    u8 *name;
    s64 size;
    s32 r;
    G_00176C50 *g;

    if (((T_00176C50 *)D_004BB2B0)->e[d].x8 == 0) return 0;
    g = (G_00176C50 *)D_005B7E28;
    name = hdd_make_file_path_00176868(d);
    printf(D_0047ED70, name);
    size = (a - ((T_00176C50 *)D_004BB2B0)->e[d].x0) << 11;
    printf(D_0047ED88, a, b, c, (s32)size);
    g->x5C = sceOpen((s32)name, 0x8001);
    if (g->x5C < 0) {
        printf(D_0047EDB0, name);
        __asm__ volatile("break 0");
    }
    if (size > 0x7FFFFFFF) {
        r = sceLseek64(((G_00176C50 *)D_005B7E28)->x5C, size, 0);
    } else {
        r = ((s32 (*)(s32, s32, s32))sceLseek)(((G_00176C50 *)D_005B7E28)->x5C, size, 0);
    }
    if (r < 0) {
        printf(D_0047EDC8, name);
        __asm__ volatile("break 0");
    }
    while (sceIoctl(((G_00176C50 *)D_005B7E28)->x5C, 1, &st), st) {
        task_sleep_00175C50(1);
    }
    if (sceRead(((G_00176C50 *)D_005B7E28)->x5C, (void *)b, c) < 0) {
        D_0035F618 = 1;
    }
    while (sceIoctl(((G_00176C50 *)D_005B7E28)->x5C, 1, &st), st) {
        task_sleep_00175C50(1);
    }
    sceClose(((G_00176C50 *)D_005B7E28)->x5C);
    ((G_00176C50 *)D_005B7E28)->x5C = -1;
    return 0;
}

extern u8 D_0047ED70[];
extern u8 D_0047ED88[];

typedef struct {
    u64 x0;
    u64 x8;
    u64 x10;
} E_00176E50;
typedef struct { E_00176E50 e[1]; } T_00176E50;

s32 hdd_file_request_read_00176E50(u32 a, s32 b, s32 c, s32 d) {
    u8 *s;
    s32 i;
    s64 size;

    if (((T_00176E50 *)D_004BB2B0)->e[d].x8 == 0) return 0;
    s = hdd_make_file_path_00176868(d);
    printf(D_0047ED70, s);
    size = (a - ((T_00176E50 *)D_004BB2B0)->e[d].x0) << 11;
    D_004BB7F0 = size;
    printf(D_0047ED88, a, b, c, (s32)size);
    for (i = 0; (D_004BB7A8[i] = s[i]), ((s8 *)s)[i] != 0; i++);
    D_004BB7E8 = b;
    D_004BB7EC = c;
    while (D_0035F50C) task_sleep_00175C50(1);
    D_0035F50C = 3;
    ffx_signal_bg_sema_00313328();
    while (D_0035F50C) task_sleep_00175C50(1);
    return 0;
}

void hdd_file_request_read_path_00176FD8(u8 *s, s32 a, s32 b, s64 c) {
    s32 i;
    for (i = 0; (D_004BB7A8[i] = s[i]), ((s8 *)s)[i] != 0; i++);
    D_004BB7E8 = a;
    D_004BB7EC = b;
    D_004BB7F0 = c;
    while (D_0035F50C) task_sleep_00175C50(1);
    D_0035F50C = 3;
    ffx_signal_bg_sema_00313328();
    while (D_0035F50C) task_sleep_00175C50(1);
}

extern u8 D_0047EDB0[];
extern u8 D_0047EDC8[];
s64 sceLseek64(s32, s64, s32);

typedef struct {
    u8 pad0[0x5C];
    s32 x5C;
} G_001770B8;

void hdd_file_do_read_001770B8(void) {
    u8 *path = D_004BB7A8;
    s32 buf = D_004BB7E8;
    s32 len = D_004BB7EC;
    s64 pos = D_004BB7F0;
    s32 r;
    s32 fd;

    fd = sceOpen((s32)path, 1);
    ((G_001770B8 *)D_005B7E28)->x5C = fd;
    if (fd < 0) {
        printf(D_0047EDB0, path);
        D_0035F618 = 1;
    } else {
        if (pos > 0x7FFFFFFF) {
            r = sceLseek64(fd, pos, 0);
        } else {
            r = ((s32 (*)(s32, s32, s32))sceLseek)(fd, pos, 0);
        }
        if (r < 0) {
            printf(D_0047EDC8, path);
            D_0035F618 = 1;
        } else if (sceRead(((G_001770B8 *)D_005B7E28)->x5C, (void *)buf, len) < 0) {
            D_0035F618 = 1;
        }
        sceClose(((G_001770B8 *)D_005B7E28)->x5C);
        ((G_001770B8 *)D_005B7E28)->x5C = -1;
    }
}

typedef struct {
    u64 a;
    u64 b;
    u64 c;
} E_1771E8;

typedef struct {
    E_1771E8 e[1];
} S_1771E8;

s32 hdd_file_read_001771E8(s32 a, s32 b, s32 c, s32 d, s32 e) {
    if (((S_1771E8 *)D_004BB2B0)->e[d].b == 0) {
        return 0;
    }
    ((void (*)(s32, s32, s32))sceRead)(e, b, c);
    return 0;
}

extern u8 D_0047EDE0[];
extern u8 D_0047EDF8[];
s64 sceLseek64(s32, s64, s32);
s32 sceIoctl(s32, s32, void *);

typedef struct {
    u64 x0;
    u64 x8;
    u64 x10;
} E_00177228;
typedef struct { E_00177228 e[1]; } T_00177228;

s32 hdd_file_open_seek_00177228(s32 d, s64 a) {
    s32 st;
    u8 *name;
    s32 fd;
    s32 r;

    if (((T_00177228 *)D_004BB2B0)->e[d].x8 == 0) return -1;
    name = hdd_make_file_path_00176868(d);
    a = (a - ((T_00177228 *)D_004BB2B0)->e[d].x0) << 11;
    fd = sceOpen((s32)name, 0x8001);
    if (fd < 0) {
        printf(D_0047EDE0, name);
        __asm__ volatile("break 0");
        return -1;
    }
    r = sceLseek64(fd, a, 0);
    if (r < 0) {
        printf(D_0047EDF8, name);
        __asm__ volatile("break 0");
        return -1;
    }
    while (sceIoctl(fd, 1, &st), st) {
        task_sleep_00175C50(1);
    }
    return fd;
}

extern char D_0047EE40[];
extern char D_0047EE48[];

typedef struct { u32 mode; u32 attr; u8 rest[0x38]; char name[0x100]; u8 priv[4]; } Dirent177330;
typedef struct { char name[0x80]; s32 isDir; } Entry177330;
typedef struct { u8 pad[0x24]; char name[0x10]; } Out177330;

s32 hdd_list_directory_recursive_00177330(char *path, s32 *count, Out177330 *list) {
    Dirent177330 ent;
    s32 fd;
    s32 n;
    s32 i;
    s32 k;
    Entry177330 *ents;
    char *buf;
    s32 ret = 0;

    fd = sceDopen((s32)path);
    if (fd < 0) goto err;
    n = 0;
    while (sceDread(fd, &ent) > 0) n++;
    sceDclose(fd);
    if (n == 0) return 0;
    fd = sceDopen((s32)path);
    if (fd < 0) {
    err:
        printf(D_0047EE10, path, fd);
        return 1;
    }
    ents = (Entry177330 *)mem_alloc_named_00126F68(n * sizeof(Entry177330), 6, (s32)D_0047EE30, 0x485);
    n = 0;
    while (sceDread(fd, &ent) > 0) {
        ents[n].isDir = ent.attr & 0x20;
        ents[n].name[0] = ent.name[0];
        i = 0;
        if (ent.name[0]) {
            do {
                i++;
                ents[n].name[i] = ent.name[i];
            } while (ent.name[i] != 0);
        }
        n++;
    }
    sceDclose(fd);
    buf = (char *)mem_alloc_named_00126F68(0x100, 6, (s32)D_0047EE30, 0x491);
    for (i = 0; i < n; i++) {
        Entry177330 *e = &ents[i];
        if (e->isDir) {
            if (e->name[0] != '.') {
                memset_lib((s32)buf, 0, 0x100);
                ((s32 (*)(char *, char *, ...))sprintf)(buf, D_0047EE40, path, e->name);
                ret = hdd_list_directory_recursive_00177330(buf, count, list);
                if (ret != 0) goto out;
            }
        } else {
            memset_lib((s32)buf, 0, 0x100);
            ((s32 (*)(char *, char *, ...))sprintf)(buf, D_0047EE48, path, e->name);
            {
                Out177330 *o = &list[*count];
                o->name[0] = buf[9];
                k = 0;
                if (buf[9]) {
                    do {
                        k++;
                        o->name[k] = buf[9 + k];
                    } while (buf[9 + k] != 0);
                }
            }
            (*count)++;
        }
    }
out:
    mem_free_00127188((s32)buf, 6);
    mem_free_00127188((s32)ents, 6);
    return ret;
}

typedef struct { u8 data[0x24]; char name[0x10]; } Slot177608;

extern u8 D_0047EE50[];
extern u8 D_0047EE68[];
extern char D_0047EE80[];
extern u8 D_0047EE90[];
extern u8 D_0047EEA8[];
extern u8 D_0047EEB8[];
extern u8 D_0047EEC8[];
extern u8 D_0047EEE8[];

s32 hdd_list_directory_recursive_00177330();

s32 hdd_show_partition_00177608(s32 a) {
    char path[0x100];
    s32 count;
    s32 num;
    s32 total = 0;
    Slot177608 *list = (Slot177608 *)a;
    Slot177608 *tmp;
    s32 i;
    s32 k;
    s32 m;
    s32 fd;

    hdd_log_00176508(D_0047EE50);
    count = 0;
    hdd_log_00176508(D_0047EE68);
    hdd_list_directory_recursive_00177330(D_0047EE80, &count, list);
    hdd_log_00176508(D_0047EE90);
    if (count == 0) return 0;
    tmp = (Slot177608 *)mem_alloc_named_00126F68(count * sizeof(Slot177608), 6, (s32)D_0047EE30, 0x4BF);
    ((void *(*)(void *, void *, u32))memcpy_lib)(tmp, list, count * sizeof(Slot177608));
    for (i = 0; i < count; i++) {
        printf(D_0047EEA8, tmp[i].name);
        ((s32 (*)(char *, void *, ...))sprintf)(path, D_0047EEB8, tmp[i].name);
        fd = sceOpen((s32)path, 1);
        if (fd < 0) {
            printf(D_0047EEC8, path);
            continue;
        }
        sceRead(fd, &num, 4);
        for (k = 0; k < num; k++) {
            sceRead(fd, &list[total], 0x24);
            memset_lib((s32)list[total].name, 0, 0x10);
            list[total].name[0] = tmp[i].name[0];
            m = 0;
            if (tmp[i].name[0]) {
                do {
                    m++;
                    list[total].name[m] = tmp[i].name[m];
                } while (tmp[i].name[m] != 0);
            }
            total++;
        }
        sceClose(fd);
    }
    mem_free_00127188((s32)tmp, 6);
    hdd_log_00176508(D_0047EEE8);
    return total;
}

s32 hdd_format_check_00177870(void) {
    s32 r;
    if (!tk_sys_is_hdd_enabled_0031C148()) return 3;
    hdd_log_00176508(D_0047EF00);
    r = sceDevctl(D_0047EF18, 0x4807, 0, 0, 0, 0);
    hdd_log_00176508(D_0047EF20);
    return r;
}

extern s8 D_0047EF38[];
extern s8 D_0047EF50[];
extern s8 D_0047EF60[];
extern s8 D_0047EF70[];
extern s8 D_0047EF98[];
extern s8 D_0047EFA8[];
extern s8 D_0047EFD0[];
extern s8 D_0047EFE8[];
extern s8 D_0047F000[];
extern s8 D_0047F010[];
extern s8 D_0047F028[];
extern s8 D_0047F050[];
extern s8 D_0047F058[];
extern s8 D_0047F070[];
extern s8 D_0047F098[];
extern s8 D_0047F0B8[];
extern s8 D_0047F0C8[];
extern s8 D_0047F0D0[];
extern s8 D_0047F0F0[];
extern s8 D_0047EC90[];
extern s8 D_0035F628[];
s32 hdd_needed_size_mb_001783B8(s32);
s32 sceFormat(s8 *a, s8 *b, s32 *c, s32 d);

s32 hdd_partition_create_and_format_001778E0(void) {
    s8 buf[0x80];
    s32 size = 0x2000;
    s32 fd;
    s32 r;
    s32 busy;
    s32 tries;
    s32 blocks;
    s32 i;

    printf(D_0047EF38);
    printf(D_0047EF50);
    printf(D_0047EF38);
    hdd_password_deobfuscate_00176710();
    printf(D_0047EF60);
    hdd_unmount_00176BB0();
    sprintf((u8 *)buf, (s32)D_0047EC90, hdd_get_partition_name_00177CB8(), D_0035F630);
    fd = sceOpen((s32)buf, 2);
    if (fd >= 0) {
        r = sceIoctl2(fd, 0x6802, 0, 0, 0, 0);
        if (r < 0) printf(D_0047EF70, r);
        sceClose(fd);
        r = sceRemove((s32)buf);
            printf(D_0047EF98, r);
    } else {
        printf(D_0047EFA8, fd);
    }
    busy = 0;
    tries = 0;
again:
    sprintf((u8 *)buf, (s32)D_0047EFD0, hdd_get_partition_name_00177CB8(), D_0035F630, D_0035F640);
    fd = sceOpen((s32)buf, 0x203);
    if (fd < 0) {
        switch (fd) {
        case -0x10:
            printf(D_0047EFE8);
            busy++;
            hdd_unmount_00176BB0();
            if (busy < 5) goto again;
            return 1;
        case -0x1B:
            hdd_unmount_00176BB0();
            printf(D_0047F000);
            return 2;
        case -0xD:
            printf(D_0047F010);
            return 1;
        default:
            printf(D_0047F028, fd);
            hdd_password_overwrite_001767F8();
            return 1;
        }
    }
    printf(D_0047F050, fd);
    i = 0;
    printf(D_0047F058);
    blocks = hdd_needed_size_mb_001783B8(0) / 128;
    printf(D_0047F070, 0x80, blocks, blocks << 7);
for (; i < blocks; i++) {
        r = sceIoctl2(fd, 0x6801, (s32)D_0035F628, strlen((s32)D_0035F628) + 1, 0, 0);
        if (r < 0) {
            printf(D_0047F098, r);
            r = sceIoctl2(fd, 0x6802, 0, 0, 0, 0);
            if (r < 0) printf(D_0047EF70, r);
            sceClose(fd);
            tries++;
            r = sceRemove((s32)buf);
            printf(D_0047EF98, r);
            if (tries < 2) goto again;
            return 2;
        }
    }
    sceClose(fd);
    printf(D_0047F0B8);
    sprintf((u8 *)buf, (s32)D_0047EC90, hdd_get_partition_name_00177CB8(), D_0035F630);
    r = sceFormat(D_0047F0C8, buf, &size, 4);
    if (r < 0) {
        printf(D_0047F0D0, r);
        hdd_password_overwrite_001767F8();
        return 1;
    }
    sceSync(buf, 0);
    hdd_password_overwrite_001767F8();
    printf(D_0047F0F0);
    return 0;
}

extern u8 D_0047F108[];
extern u8 D_0047F120[];
extern u8 D_0047F138[];
extern u8 D_0047F150[];
extern u8 D_0047F168[];
extern u8 D_0047F180[];
extern u8 D_0047F198[];

s32 hdd_get_partition_name_00177CB8(void) {
    switch (tk_sys_get_language_0031C688()) {
    case 1:
        return (s32)D_0047F108;
    case 2:
        return (s32)D_0047F120;
    case 3:
        return (s32)D_0047F138;
    case 4:
        return (s32)D_0047F150;
    case 5:
        return (s32)D_0047F168;
    case 6:
        return (s32)D_0047F180;
    case 0:
    default:
        return (s32)D_0047F198;
    }
}

void hdd_io_thread_00177D50(void) {
    V_00177D50 *v = (V_00177D50 *)D_005B7E28;
    for (;;) { while (!D_004BB7F8) task_sleep_00175C50(1);
    switch (D_004BB7F8) { case 1: v->f78(D_004BB7FC, D_0035F64C, D_004BB800, 0, 0);
    while (((V_00177D50 *)D_005B7E28)->f8(1)) task_sleep_00175C50(1);
    break;
    case 2: v->f78(v->f6C(1, 1), D_0035F64C, 0x800, 0, 0);
    while (((V_00177D50 *)D_005B7E28)->f8(1)) task_sleep_00175C50(1);
    break;
    } D_004BB7F8 = 0;
    ffx_signal_bg_sema_00313328();
    };
}

extern u8 D_004BB2B8[];
extern s8 D_0047EC90[];
extern s8 D_0047F1D0[];
extern s8 D_0047F1E8[];
extern s8 D_0047F1F8[];
extern s8 D_0047F210[];
extern s8 D_0047F230[];
extern s8 D_0047F240[];
extern s8 D_0047F258[];
extern s8 D_0047F270[];
extern s8 D_0047F288[];

s32 hdd_copy_files_00177E80(void) {
    u8 buf[0x40];
    u8 *name;
    s32 dst;
    s32 ver;
    s32 n;
    s32 retry;
    s32 retry2;
    s32 i;
    s32 j;
    s32 r;
    s32 fd;
    s64 size;
    s64 pos;
    s32 sum;
    s32 len;
    s32 lsn;
    s64 unit;

    sprintf(buf, (s32)D_0047EC90, hdd_get_partition_name_00177CB8(), D_0035F630);
    n = D_0035F61C;
    for (i = 0; i < n; i++) {
        if (hdd_file_is_enabled_001765A0(i)) {
            u8 *b = D_004BB2B0;
            s32 k = i * 0x18;
            D_004BB798 += *(s64 *)(b - -k + 8);
        }
    }
    printf(D_0047F1D0, D_0035F61C);
    ver = D_0035F650;
    dst = D_0035F64C;
    printf(D_0047F1E8);
    for (i = 0; i < n; i++) {
        retry = 0;
again:
        {
            u8 *p = D_004BB2B0;
            size = *(s64 *)(D_004BB2B8 + i * 0x18);
            if (size == 0) continue;
            if (!hdd_file_is_enabled_001765A0(i)) continue;
            D_004BB7F8 = 2;
            ffx_wait_bg_sema_00313348();
            if (!D_0035F528) {
                __asm__ volatile("break 0");
                break;
            }
            r = memcmp(D_0035F64C, D_0035F528, 0x20);
            if (r) {
                i = 0;
                retry = 0;
                printf(D_0047F210);
                goto again;
            }
            do {
                printf(D_0047F1F8);
            } while (0);
            name = hdd_make_file_path_00176868(i);
            printf(D_0047F230, name);
            fd = ((s32 (*)(u8 *, s32, s32))sceOpen)(name, 0x603, 0x1FF);
            if (fd < 0) {
                printf(D_0047F240, name);
                __asm__ volatile("break 0");
                return 0;
            }
            pos = *(s64 *)(p + i * 0x18);
            retry2 = 0;
            lsn = (s32)pos;
            printf(D_0047F258, lsn, (s32)(size >> 32), (s32)(size & 0xFFFFFFFF));
            sum = 0;
            for (j = 0; j < i; j++) {
                s64 sz = *(s64 *)(D_004BB2B8 + j * 0x18);
                if (sz != 0 && hdd_file_is_enabled_001765A0(j)) sum += (s32)sz;
            }
            unit = 0x100000;
            goto test;
            do {
rest:
                r = ((s32 (*)(s32, s32, s32))sceLseek)(fd, -(s32)size, 1);
                if (r < 0) goto done;
                r = ((s32 (*)(s32, s32, s32))sceRead)(fd, ver, (s32)size);
                if (r != size) goto done;
                if (!memcmp(dst, ver, (s32)size)) goto done;
                printf(D_0047F270);
                r = ((s32 (*)(s32, s32, s32))sceLseek)(fd, -(s32)size, 1);
                if (r < 0) goto done;
                if (++retry2 < 4) goto wr;
                ((void (*)(s32))sceClose)(fd);
                goto reopen;
            } while (0);
chunk:
            sum += 0x100000;
            if (D_004BB7A0 < sum) D_004BB7A0 += unit;
            D_004BB7FC = lsn;
            D_004BB800 = 0x100000;
            D_004BB7F8 = 1;
            ffx_wait_bg_sema_00313348();
cw:
            r = sceWrite(fd, dst, 0x100000);
            if (r < 0) goto done;
            r = ((s32 (*)(s32, s32, s32))sceLseek)(fd, -0x100000, 1);
            if (r < 0) goto done;
            r = ((s32 (*)(s32, s32, s32))sceRead)(fd, ver, 0x100000);
            if (r != unit) goto done;
            if (!memcmp(dst, ver, 0x100000)) goto next;
            printf(D_0047F270);
            r = ((s32 (*)(s32, s32, s32))sceLseek)(fd, -0x100000, 1);
            if (r < 0) goto done;
            if (++retry2 < 4) goto cw;
            sceClose(fd);
            goto reopen;
next:
            size -= 0x100000;
            pos += 0x200;
            if (size <= 0) goto done;
            lsn = (s32)pos;
            do {
test:
                if (size > unit) goto chunk;
                len = (s32)size;
                if (D_004BB7A0 < sum + len) D_004BB7A0 += size;
                D_004BB7FC = lsn;
                D_004BB7F8 = 1;
                D_004BB800 = len;
                ffx_wait_bg_sema_00313348();
            } while (0);
wr:
            r = sceWrite(fd, dst, (s32)size);
            if (r >= 0) goto rest;
done:
            do {
                sceClose(fd);
            } while (0);
            sceSync((s8 *)buf, 0);
            if (r == 0) continue;
            if (r < 0) {
                printf(D_0047F288, r);
                retry++;
                if (retry >= 3) return 1;
reopen:
                if (sceRemove((s32)name)) return 1;
                goto again;
            }
        }
    }
    return 0;
}

typedef struct {
    u64 x0;
    u64 x8;
    u64 x10;
} E_001783B8;
typedef struct { E_001783B8 e[1]; } T_001783B8;

s32 hdd_needed_size_mb_001783B8(s32 arg0) {
    s32 i;
    u32 sum = 0;
    s32 n = D_0035F61C;

    for (i = 0; i < n; i++) {
        if (hdd_file_is_enabled_001765A0(i)) sum += (u32)((T_001783B8 *)D_004BB2B0)->e[i].x8;
    }
    return (((sum >> 20) + 0xFF) & ~0x7F) + 0x80;
}

typedef struct {
    s32 x0;
    s32 x4;
    u32 x8;
    u8 xC[0xC];
} E_func_00178440;

u32 hdd_needed_zone_size_00178440(s32 arg0) {
    s32 i;
    s32 n;
    u32 sum;

    sum = 0;
    n = D_0035F61C;
    for (i = 0; i < n; i++) {
        if (hdd_file_is_enabled_001765A0(i)) {
            sum += ((E_func_00178440 *)D_004BB2B0)[i].x8;
        }
    }
    return (((sum >> 20) + 0xFF) & 0x1F80) + 0x100;
}

typedef struct {
    s32 mode;
    u32 attr;
    s32 size;
    u8 rest[0x138];
} Dirent_func_001784C8;


s32 hdd_count_files_of_size_001784C8(u8 *path, s32 size) {
    Dirent_func_001784C8 ent;
    s32 fd;
    s32 count = 0;

    fd = sceDopen((s32)path);
    if (fd < 0) {
        printf(D_0047EE10, path, fd);
        return 0;
    }
    while (sceDread(fd, &ent) > 0) {
        if (ent.mode == 0 && ent.size == size) {
            count++;
        }
    }
    sceDclose(fd);
    return count;
}

s32 hdd_sum_dir_file_sizes_00178568(s32 a) {
    u8 buf[0x150];
    s32 sum = 0;
    s32 h = sceDopen(a);
    if (h < 0) { printf(D_0047EE10, a, h);
    return 0;
    } while (sceDread(h, buf) > 0) { printf(D_0047F298, *(s32 *)(buf + 8));
    sum += *(s32 *)(buf + 8);
    } sceDclose(h);
    return sum;
}

s32 hdd_check_free_space_001785F8(u8 *name, s32 need) {
    u32 buf[4];
    u32 v;
    u32 kb;
    if (sceDevctl(name, 0x480A, 0, 0, (s32)buf, 4)) return 0;
    v = buf[0];
    kb = v >> 18;
    printf(D_0047F2B8, v);
    printf(D_0047F2C8, need);
    printf(D_0047F2D8, kb);
    return kb >= (u32)need;
}

void hdd_check_partition_space_00178680(void) {
    s8 buf[0x40];
    s8 f;
    s32 n = 0;
    s32 fd;
    u32 v;
    f = D_0035F649;
    D_0035F654 = 0;
    if (f) hdd_unmount_00176BB0();
    hdd_password_deobfuscate_00176710();
    sprintf((s32)buf, D_0047F2E8, hdd_get_partition_name_00177CB8(), D_0035F640);
    fd = sceOpen((s32)buf, 1);
    if (fd >= 0) { n = sceIoctl2(fd, 0x6803, 0, 0, 0, 0);
    if (n < 0) { n = 0;
    printf(D_0047F2F8);
    } sceDclose(fd);
    n++;
    } else printf(D_0047F310, buf);
    printf(D_0047F328, n);
    hdd_password_overwrite_001767F8();
    v = hdd_needed_zone_size_00178440(0);
    printf(D_0047F340, v);
    v >>= 7;
    v -= n;
    printf(D_0047F350, v);
    if (!hdd_check_free_space_001785F8(D_0047EF18, v)) D_0035F654 = -1;
    if (f) hdd_mount_00176AC0();
}

void hdd_check_install_mode_001787E8(void) {
    s32 k;
    D_004BB804 = D_00473A58;
    D_0035F619 = 0;
    D_004BB798 = 0;
    D_004BB7A0 = 0;
    D_00473A58 = 0;
    D_0035F658 = 0;
    k = abs(hdd_format_check_00177870()) & 0xF;
    switch (k) { case 0: if (D_0035F654 < 0) D_0035F658 = 5;
    break;
    case 1: D_0035F658 = k;
    break;
    case 2: D_0035F658 = k;
    break;
    case 3: D_0035F658 = k;
    break;
    } printf(D_0047F358, D_0035F658);
    D_00473A58 = D_004BB804;
}

s32 hdd_get_install_mode_001788D0(void) {
    return D_0035F658;
}

void hdd_install_end(s32 arg0, s32 arg1) {
    printf(D_0047F370, arg1);
    mscd_set_disc_recheck_flag_00172218(0);
    sa_menu_set_pending_call_001761D8(0);
    mscd_register_handler_00172330();
}

s32 hdd_get_install_mode_00178910(void) {
    return D_0035F658;
}

s32 hdd_get_copy_percent_00178920(void) {
    s32 r;
    if (!D_004BB798) return 0;
    r = __divdi3(D_004BB7A0 * 100, D_004BB798);
    if (r >= 100) r = 100;
    return r;
}

extern u8 D_0047F388[];
extern u8 D_0047F398[];
s32 sceFormat(s8 *a, s8 *b, s32 *c, s32 d);
void hdd_format_00178980(void) {
    s32 r;

    printf(D_0047F388);
    r = sceFormat((s8 *)D_0047EF18, 0, 0, 0);
    if (r < 0) {
        printf(D_0047F398, r);
        __asm__ volatile("break 0");
    }
}

extern s8 D_0047F1D0[];
extern u8 D_0047F3B0[];
extern u8 D_0047F3C8[];
extern u8 D_0047F3E8[];
extern u8 D_0047F3F8[];
extern u8 D_0047F408[];
extern u8 D_0047F428[];
s64 sceLseek64(s32, s64, s32);

typedef struct {
    u64 x0;
    u64 x8;
    u64 x10;
} E_001789D8;
typedef struct { E_001789D8 e[1]; } T_001789D8;

s32 hdd_install_file_check_001789D8(void) {
    s32 i;
    s32 errors = 0;
    s32 fd;
    s64 size;
    u64 want;
    u8 *name;

    hdd_log_00176508(D_0047F3B0);
    printf(D_0047F1D0, D_0035F61C);
    for (i = 0; i < D_0035F61C; i++) {
        want = ((T_001789D8 *)D_004BB2B0)->e[i].x8;
        if (want == 0) continue;
        if (!hdd_file_is_enabled_001765A0(i)) continue;
        name = hdd_make_file_path_00176868(i);
        fd = sceOpen((s32)name, 1);
        printf(D_0047F3C8, name);
        if (fd < 0) {
            printf(D_0047F3E8, fd);
            errors++;
            continue;
        }
        size = sceLseek64(fd, 0, 2);
        sceClose(fd);
        if (want == size) {
            printf(D_0047F3F8);
        } else {
            printf(D_0047F408, want, size);
            errors++;
        }
    }
    hdd_log_00176508(D_0047F428);
    return errors;
}

s32 hdd_get_status_00178B58(void) {
    if (D_0035F618) return 2;
    return D_0035F65C;
}

s32 hdd_install_check(s32 a) {
    s32 r = 0;
    s32 st;
    s32 v;
    s32 x;
    D_0035F654 = 0;
    D_0035F65C = 0;
    st = tk_sys_is_hdd_enabled_0031C148();
    if (st == 1) { v = hdd_format_check_00177870();
    printf(D_0047F440, v);
    v = (v < 0) ? -v : v;
    switch (v & 0xF) { case 0: if (((s32 (*)(void))hdd_mount_00176AC0)()) { D_00473A58 = 0;
    } else if (hdd_install_file_check_001789D8()) { D_0035F65C = 2;
    D_00473A58 = 0;
    hdd_unmount_00176BB0();
    } else { r = hdd_show_partition_00177608(a);
    D_0035F65C = st;
    if (D_0035F4D6) { x = D_005B7E40;
    if (x == st) { D_00473A58 = x;
    TkInitWaveInfoHdd();
    } } } if (!D_0035F61C) { hdd_unmount_00176BB0();
    r = 0;
    D_00473A58 = 0;
    } break;
    case 1: case 2: case 3: D_00473A58 = 0;
    break;
    } } printf(D_0047F458, D_0035F65C);
    printf(D_0047F470, D_00473A58, r);
    return r;
}

typedef struct { s32 off; s32 size; } Ent178CF8;
typedef struct { u8 magic[9]; u8 pad9[3]; s32 unkC; Ent178CF8 ent[4]; u8 rest[0x1D0]; } Hdr178CF8;
typedef struct { s8 c[31]; } Name178CF8;

extern u8 D_0047F490[];
extern u8 D_0047F4B0[];
extern u8 D_0047F4D0[];
extern u8 D_0047F4D8[];
extern u8 D_0047F4E8[];
extern u8 D_0047F510[];
extern u8 D_0047F538[];
extern u8 D_0047F560[];
extern Name178CF8 D_0035F660;
extern u8 D_0035F680[];
extern s32 D_004974A8;

s32 hdd_write_system_resource_00178CF8(s32 fd) {
    Hdr178CF8 hdr;
    u8 *buf = (u8 *)D_0035F64C;
    s32 i;
    s32 r;
    s32 n;

    printf(D_0047F490);
    printf(D_0047F4B0);
    printf(D_0047F4D0, D_0035F528);
    printf(D_0047F490);
    strncpy(hdr.magic, (s32)D_0047F4D8, 9);
    memset_lib((s32)hdr.pad9, 0, 3);
    hdr.ent[0].off = 0x200;
    n = D_0035F52C;
    hdr.ent[0].size = n;
    hdr.unkC = 0;
    hdr.ent[1].off = (n + 511) / 512 * 512 + 0x200;
    n = strlen((s32)D_0035F680);
    hdr.ent[1].size = n;
    hdr.ent[2].off = hdr.ent[1].off + (n + 511) / 512 * 512;
    n = D_004974A8;
    hdr.ent[2].size = n;
    hdr.ent[3].off = hdr.ent[2].off;
    hdr.ent[3].size = n;
    memset_lib((s32)hdr.rest, 0, 0x1D0);
    r = ((s32 (*)(s32, void *, s32))sceWrite)(fd, &hdr, 0x200);
    if (r < 0) {
        printf(D_0047F4E8);
        return r;
    }
    for (i = 0; i < 3; i++) {
        s32 off = hdr.ent[i].off;
        s32 size = hdr.ent[i].size;

        {
            s32 q = size + 511;

            q = q / 512;
            n = q * 512;
        }
        memset_lib((s32)buf, 0, n);
        switch (i) {
        case 0:
            memcpy_lib((s32)buf, (u8 *)D_0035F528, size);
            break;
        case 1:
            ((u8 *(*)(u8 *, u8 *, s32))memcpy_lib)(buf, D_0035F680, size);
            *(Name178CF8 *)(buf + 0xE) = D_0035F660;
            break;
        case 2:
            { u8 *p = (u8 *)D_0035F5A4; memcpy_lib((s32)buf, p, size); }
            break;
        }
        r = ((s32 (*)(s32, s32, s32))sceLseek)(fd, off, 0);
        if (r < 0) {
            printf(D_0047F510);
            return r;
        }
        r = ((s32 (*)(s32, void *, s32))sceWrite)(fd, buf, n);
        if (r < 0) {
            printf(D_0047F538);
            return r;
        }
        printf(D_0047F560, i);
    }
    return 0;
}

extern s8 D_0047EFD0[];
extern s8 D_0047F578[];
extern s8 D_0047F590[];
extern s8 D_0047F5B0[];
extern s8 D_0047F5C8[];
s32 hdd_partition_create_and_format_001778E0(void);
s32 hdd_copy_files_00177E80(void);

typedef struct { u8 pad0[0xC]; void (*fC)(s32); u8 pad10[8]; s32 x18; } G_00179018;

void hdd_thread_main(void) {
    char buf[0x40];
    s32 r;
    s32 fd;
    s32 prev;

    printf(D_0047F578);
    D_0035F619 = 1;
    D_0035F620 = 1;
    r = hdd_partition_create_and_format_001778E0();
    if (r == 0) {
        prev = ((G_00179018 *)D_005B7E28)->x18;
        ((G_00179018 *)D_005B7E28)->fC(1);
        ((void (*)(void))hdd_mount_00176AC0)();
        r = hdd_copy_files_00177E80();
        if (r == 0) {
            hdd_unmount_00176BB0();
            hdd_password_deobfuscate_00176710();
            sprintf((u8 *)buf, (s32)D_0047EFD0, hdd_get_partition_name_00177CB8(), D_0035F630, D_0035F640);
            hdd_password_overwrite_001767F8();
            fd = sceOpen((s32)buf, 3);
            if (fd >= 0) {
                hdd_write_system_resource_00178CF8(fd);
                sceClose(fd);
            } else {
                printf(D_0047F590);
            }
            ((void (*)(void))hdd_mount_00176AC0)();
        }
        printf(D_0047F5B0);
        ((G_00179018 *)D_005B7E28)->fC(prev);
    }
    if (D_0035F64C) {
        mem_free_00127188(D_0035F64C, 6);
        D_0035F64C = 0;
    }
    if (D_0035F650) {
        mem_free_00127188(D_0035F650, 6);
        D_0035F650 = 0;
    }
    switch (r) {
    case 0:
        D_0035F65C = 1;
        D_0035F619 = 2;
        break;
    case 1:
        hdd_unmount_00176BB0();
        D_0035F619 = -1;
        break;
    case 2:
        D_0035F619 = -2;
        break;
    }
    mscd_set_disc_recheck_flag_00172218(0);
    printf(D_0047F5C8, ((G_00179018 *)D_005B7E28)->x18);
    D_0035F620 = 0;
}

void hdd_install_start_00179228(void) {
    s32 *p1;
    s32 *p2;
    if (D_0035F619 == 0) { p1 = &D_0035F64C;
    p2 = &D_0035F650;
    D_0035F618 = 0;
    D_004BB7A0 = 0;
    D_004BB798 = 0;
    D_004BB7F8 = 0;
    mem_set_next_alignment_00125AA8(0x40);
    *p1 = mem_alloc_named_00126F68(0x100800, 6, (s32)D_0047EE30, 0x9BD);
    mem_set_next_alignment_00125AA8(0x40);
    *p2 = mem_alloc_named_00126F68(0x100800, 6, (s32)D_0047EE30, 0x9BF);
    sa_menu_set_pending_call_001761D8((s32)hdd_io_thread_00177D50);
    ffx_swap_bg_handler_00313338(hdd_thread_main);
    ffx_signal_bg_sema_00313328();
    };
}

s32 hdd_get_install_result_00179308(void) {
    s32 v = D_0035F619;
    if (v == 2) return 1;
    if (v == -1) return 2;
    return v == -2 ? 3 : 0;
}

void hddcopy_upload_digit_tile_00179348(s32 a0, s32 a1) {
    u8 buf[0x60];
    s32 dst;
    u8 *src;
    s32 i;
    s32 j;
    dst = D_0035F59C + (a0 << 10);
    src = (u8 *)D_0035F59C + (a0 * 0x24C1 + 0x10400);
    memset_lib(D_0035F58C, 0, 0x4000);
    for (i = 0;
    i < 0x61;
    i++) { for (j = 0;
    j < 0x61;
    j++) { *(u8 *)(D_0035F58C + (i * 128 + j)) = *src++;
    } } sceGsSetDefLoadImage(buf, (s16)a1, 1, 0, 0, 0, 0x10, 0x10);
    FlushCache(0);
    sceGsExecLoadImage(buf, dst);
    sceGsSyncPath(0, 0);
    sceGsSetDefLoadImage(buf, (s16)(a1 + 4), 2, 0x13, 0, 0, 0x80, 0x80);
    FlushCache(0);
    sceGsExecLoadImage(buf, D_0035F58C);
    sceGsSyncPath(0, 0);
}

void hddcopy_upload_wallpaper_piece_001794A0(s32 a0, s32 a1) {
    u8 buf[0x60];
    s32 dst;
    u8 *src;
    s32 i;
    s32 j;
    s32 sum = 0;
    for (j = 0;
    j < a0;
    j++) sum += D_0035F800[j] * D_0035F810[j];
    dst = D_0035F5A0 + (a0 << 10);
    src = (u8 *)D_0035F5A0 + (sum + 0x1400);
    memset_lib(D_0035F58C, 0, 0x40000);
    for (i = 0; i < D_0035F810[a0]; i++) {
        for (j = 0; j < D_0035F800[a0]; j++) {
            *(u8 *)(D_0035F58C + (i * 512 + j)) = *src++;
        }
    }
    sceGsSetDefLoadImage(buf, (s16)a1, 1, 0, 0, 0, 0x10, 0x10);
    FlushCache(0);
    sceGsExecLoadImage(buf, dst);
    sceGsSyncPath(0, 0);
    sceGsSetDefLoadImage(buf, (s16)(a1 + 4), 8, 0x13, 0, 0, 0x200, 0x200);
    FlushCache(0);
    sceGsExecLoadImage(buf, D_0035F58C);
    sceGsSyncPath(0, 0);
}

extern s32 D_004974AC;
extern s64 t_00335700(u64, u64) __asm__("func_00335700");
extern void t_00179348(s32, s32) __asm__("func_00179348");
extern void t_001763D0(void) __asm__("func_001763D0");

void hddcopy_update_progress_display_001796A8(void) {
    s32 v;
    s64 d = D_004BB798;
    if (!d) {
        v = 0;
    } else {
        v = t_00335700(D_004BB7A0 << 6, d);
    }
    if (v != D_004974AC) {
        D_004974AC = v;
        t_00179348(v, (s32)D_0035F564);
    }
    t_001763D0();
}

extern s32 D_004974A0;
extern s32 D_004974A4;
extern u8 D_0047F5D8[];

void hddcopy_update_wall_display_00179708(void) {
    s32 v;
    if (!D_004BB798) v = 0; else v = __divdi3(D_004BB7A0 << 6, D_004BB798);
    if (D_004974A0 == v) {
        D_004974A0 += 0xE;
        hddcopy_upload_wallpaper_piece_001794A0(D_004974A4, (s32)(D_0035F564 + 0x44));
        D_004974A4++;
        if (D_004974A4 >= 5) D_004974A0 = 0x270F;
        printf(D_0047F5D8, D_004974A0);
    }
    hddcopy_draw_wall_image_00176450();
}

/* register pins only reproduce the original allocation */

typedef struct {
    s8 unk0;
    char pad1[0xF];
} Entry1797B0;

/* aliases: src/main.c declares these later with other types */
extern Entry1797B0 *t_004BB808 __asm__("D_004BB808");
extern s8 *t_004BB80C __asm__("D_004BB80C");
extern s32 D_004BB810;

void hddcopy_progress_screen_loop_001797B0(void) {
    s32 n = D_0035F61C;
    register s32 i asm("$5");
    s32 a;
    s32 b;
    register s32 c asm("$4");
    Entry1797B0 *p;

    while (1) {
        if (!(p = t_004BB808)) return;
        a = sys_get_stack_top_003543C8_00105830();
        b = sceDmaGetChan(2);
        ((void (*)(s32, s32, s32, s32, s32))stub_00176260)(a, 0, 0, 0x200, 0x1A0);
        FlushCache(0);
        sceDmaSend(b, a);
        sceGsSyncPath(0, 0);
        for (i = 0; i < n; i++) {
            register Entry1797B0 *q asm("$2") = t_004BB808;
            { register s32 o asm("$3"); register s32 t asm("$2"); o = i << 4; t = o + (s32)q; c = *(s8 *)t; }
            if (c) {
                a = i;
            } else {
                b = i;
            }
        }
        if (*t_004BB80C != 0) {
            { register s32 n2 asm("$2"); n2 = D_004BB810; if (n2 >= 0) { i = n2 + 1; do { i--; } while (i != 0); } }
        }
        task_sleep_00175C50(1);
    }
}

typedef struct R_001798D8 { u8 b0; u8 b1; u8 b2; u8 b3; u8 b4; u8 pad[3]; s32 x8; s32 xC; } R_001798D8;
extern R_001798D8 *D_004BB808;
extern u8 *D_004BB80C;
extern s64 sceLseek64(s32, s64, s32);
extern s32 D_004BB810;
extern u8 D_0047ED70[];
extern u8 D_0047F5E8[];
extern u8 D_0047F600[];
extern u8 D_0047F628[];
extern u8 D_0047F648[];
extern u8 D_0047F658[];
extern u8 D_0047F678[];
extern void hddcopy_progress_screen_loop_001797B0();

typedef struct E_001798D8 { s64 x0; s64 x8; s64 x10; } E_001798D8;
typedef struct { E_001798D8 e[1]; } T_001798D8;
s32 hddcopy_verify_all_files_001798D8(void) {
    s32 count;
    s32 fd;
    s32 done;
    s32 buf1;
    s32 buf2;
    s32 i;
    s32 line;
    s32 n;
    s32 r;
    s64 sz;
    s32 len;
    s64 size;
    s64 pos;
    u8 *name;

    hdd_mount_00176AC0();
    count = D_0035F61C;
    D_004BB808 = (R_001798D8 *)mem_alloc_named_00126F68(count << 4, 6, (s32)D_0047EE30, 0xAAD);
    for (i = 0; i < count; i++) {
        D_004BB808[i].b0 = 0;
        D_004BB808[i].b1 = 0;
        D_004BB808[i].b2 = 0;
        D_004BB808[i].b3 = 0;
        D_004BB808[i].b4 = 0;
    }
    mem_set_next_alignment_00125AA8(0x40);
    buf1 = mem_alloc_named_00126F68(0x100800, 6, (s32)D_0047EE30, 0xAB8);
    mem_set_next_alignment_00125AA8(0x40);
    buf2 = mem_alloc_named_00126F68(0x100800, 6, (s32)D_0047EE30, 0xABA);
    D_004BB80C = (u8 *)mem_alloc_named_00126F68(0x1000, 6, (s32)D_0047EE30, 0xABB);
    D_004BB80C[0] = 0;
    D_004BB810 = 0;
    ((void (*)(void *, s32, s32))task_create_thunk_0017A468)(hddcopy_progress_screen_loop_001797B0, 0, 0);
    for (i = 0; i < count; i++) {
        line = 0;
        D_004BB80C[0] = 0;
        D_004BB810 = 0;
        size = ((T_001798D8 *)D_004BB2B0)->e[i].x8;
        n = 0;
        if (size != 0 && hdd_file_is_enabled_001765A0(i) != 0) {
            pos = ((T_001798D8 *)D_004BB2B0)->e[i].x0;
            name = hdd_make_file_path_00176868(i);
            printf(D_0047ED70, name);
            fd = sceOpen((s32)name, 1);
            sz = sceLseek64(fd, 0, 2);
            sceLseek(fd, 0, 0);
            if (size != sz) {
                printf(D_0047F5E8);
                D_004BB808[i].b1 = 1;
                D_004BB808[i].b4 = 1;
            }
            do {
                done = 0;
                if (size <= 0x100000) {
                    len = size;
                    r = sceRead(fd, (void *)buf2, len);
                    if (r == 0) goto eof;
                    if (r < 0) {
                        D_004BB808[i].b1 = 1;
                        D_004BB808[i].b2 = 1;
                        D_004BB808[i].x8 = pos;
                        printf(D_0047F600, pos, r);
                        break;
                    }
                    ((s32 (*)(s32, s32, s32, s32, s32))((V_00177D50 *)D_005B7E28)->f78)((s32)pos, buf1, len, 0, 0);
                    while (((V_00177D50 *)D_005B7E28)->f8(1)) task_sleep_00175C50(1);
                    FlushCache(0);
                    if (memcmp(buf1, buf2, len)) {
                        printf(D_0047F628, pos, name);
                        line++;
                        D_004BB808[i].b1 = 1;
                        D_004BB808[i].b3 = 1;
                        D_004BB808[i].xC = pos;
                        done = 1;
                        D_004BB80C[n] = 'c';
                        D_004BB80C[n + 1] = 0;
                        n++;
                        if (line > 0x28) {
                            line = 0;
                            D_004BB80C[n] = 0;
                            D_004BB80C[n + 1] = 0;
                            n++;
                            D_004BB810++;
                        }
                    }
                    if (!done) {
                        printf(D_0047F648, pos);
                        line++;
                        D_004BB80C[n] = 'o';
                        D_004BB80C[n + 1] = 0;
                        n++;
                        if (line > 0x28) {
                            line = 0;
                            D_004BB80C[n] = 0;
                            D_004BB80C[n + 1] = 0;
                            n++;
                            D_004BB810++;
                        }
                    }
                eof:
                    printf(D_0047F658, name);
                    break;
                } else {
                    r = sceRead(fd, (void *)buf2, 0x100000);
                    if (r == 0) goto eof;
                    if (r < 0) {
                        printf(D_0047F600, pos, r);
                        D_004BB808[i].b1 = 1;
                        D_004BB808[i].b2 = 1;
                        D_004BB808[i].x8 = pos;
                        break;
                    }
                    ((s32 (*)(s32, s32, s32, s32, s32))((V_00177D50 *)D_005B7E28)->f78)((s32)pos, buf1, 0x100000, 0, 0);
                    while (((V_00177D50 *)D_005B7E28)->f8(1)) task_sleep_00175C50(1);
                    FlushCache(0);
                    if (memcmp(buf1, buf2, 0x100000)) {
                        printf(D_0047F678, pos, name);
                        line++;
                        D_004BB808[i].b1 = 1;
                        D_004BB808[i].b3 = 1;
                        D_004BB808[i].xC = pos;
                        done = 1;
                        D_004BB80C[n] = 'c';
                        D_004BB80C[n + 1] = 0;
                        n++;
                        if (line > 0x28) {
                            line = 0;
                            D_004BB80C[n] = 0;
                            D_004BB80C[n + 1] = 0;
                            n++;
                            D_004BB810++;
                        }
                    }
                    size -= 0x100000;
                    if (!done) {
                        printf(D_0047F648, pos);
                        line++;
                        D_004BB80C[n] = 'o';
                        D_004BB80C[n + 1] = 0;
                        n++;
                        if (line > 0x28) {
                            line = 0;
                            D_004BB80C[n] = 0;
                            D_004BB80C[n + 1] = 0;
                            n++;
                            D_004BB810++;
                        }
                    }
                    pos += 0x200;
                }
            } while (1);
            sceClose(fd);
            D_004BB808[i].b0 = 1;
            task_sleep_00175C50(1);
        }
    }
    D_004BB80C[0] = 0;
    while (!(ffx_pad_get_pressed_buttons_00313D98(0, 0, 0) & 0x40)) task_sleep_00175C50(1);
    mem_free_00127188((s32)D_004BB80C, 6);
    mem_free_00127188(buf2, 6);
    mem_free_00127188(buf1, 6);
    mem_free_00127188((s32)D_004BB808, 6);
    D_004BB808 = 0;
    return 0;
}

void task_group_table_clear_0017A028(void) {
    s32 i;
    for (i = 7;
    i >= 0;
    i--) D_004BB818[i] = 0;
}

typedef struct {
    u8 pad0[0xC];
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
} Ent0017A060;

s32 task_group_call_0017A060(s32 i, s32 a, s32 b, s32 c) {
    Ent0017A060 *p = (Ent0017A060 *)D_004BB818[i];
    s32 old0 = D_004974B0;
    s32 old1 = D_004974B8;
    s32 r;
    D_004974BC = p->unkC;
    D_004974B0 = p->unk10;
    D_004974C0 = p->unk14;
    D_004974B8 = p->unk18;
    r = ((s32 (*)(s32, s32, s32))func_001758F8)(a, b, c);
    D_004974B0 = old0;
    D_004974B8 = old1;
    return r;
}

s32 task_group0_call_0017A0F8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = task_group_call_0017A060(0, arg0, arg1, arg2);
    return r;
}

s32 task_group1_call_0017A128(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = task_group_call_0017A060(1, arg0, arg1, arg2);
    return r;
}

s32 task_group2_call_0017A158(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = task_group_call_0017A060(2, arg0, arg1, arg2);
    return r;
}

s32 task_group3_call_0017A188(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = task_group_call_0017A060(3, arg0, arg1, arg2);
    return r;
}

s32 task_group4_call_0017A1B8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = task_group_call_0017A060(4, arg0, arg1, arg2);
    return r;
}

s32 task_group5_call_0017A1E8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = task_group_call_0017A060(5, arg0, arg1, arg2);
    return r;
}

s32 task_group6_call_0017A218(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = task_group_call_0017A060(6, arg0, arg1, arg2);
    return r;
}

s32 task_group7_call_0017A248(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = task_group_call_0017A060(7, arg0, arg1, arg2);
    return r;
}

extern s32 D_004974B4_0017A278 __asm__("D_004974B4");
void task_context_switch_first_001759C8(void);

void task_group_run_0017A278(s32 i) {
    s32 a = D_004974B0;
    s32 b = D_004974B8;
    s32 *p = (s32 *)D_004BB818[i];
    D_004974B4_0017A278 = (s32)p;
    D_004974BC = p[3];
    D_004974B0 = p[4];
    D_004974C0 = p[5];
    D_004974B8 = p[6];
    p[7]++;
    task_context_switch_first_001759C8();
    D_004974B0 = a;
    D_004974B8 = b;
}

void task_group0_run_0017A318(void) {
    task_group_run_0017A278(0);
}

void task_group1_run_0017A320(void) {
    task_group_run_0017A278(1);
}

void task_group2_run_0017A328(void) {
    task_group_run_0017A278(2);
}

void task_group3_run_0017A330(void) {
    task_group_run_0017A278(3);
}

void task_group4_run_0017A338(void) {
    task_group_run_0017A278(4);
}

void task_group5_run_0017A340(void) {
    task_group_run_0017A278(5);
}

void task_group6_run_0017A348(void) {
    task_group_run_0017A278(6);
}

void task_group7_run_0017A350(void) {
    task_group_run_0017A278(7);
}

void task_group_delete_0017A358(s32 i) {
    s32 *p = &D_004BB818[i];
    if (*(s32 *)(*p + 0x24)) mem_free_00127188(*p, 6);
    *p = 0;
}

void task_group0_delete_0017A3A0(void) {
    task_group_delete_0017A358(0);
}

void task_group1_delete_0017A3A8(void) {
    task_group_delete_0017A358(1);
}

void task_group2_delete_0017A3B0(void) {
    task_group_delete_0017A358(2);
}

void task_group3_delete_0017A3B8(void) {
    task_group_delete_0017A358(3);
}

void task_group4_delete_0017A3C0(void) {
    task_group_delete_0017A358(4);
}

void task_group5_delete_0017A3C8(void) {
    task_group_delete_0017A358(5);
}

void task_group6_delete_0017A3D0(void) {
    task_group_delete_0017A358(6);
}

void task_group7_delete_0017A3D8(void) {
    task_group_delete_0017A358(7);
}

typedef struct {
    u8 unk0[0xC];
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
} S_0017A3E0;

s32 task_group_call_ptr_0017A3E0(S_0017A3E0 *p, s32 a, s32 b, s32 c) {
    s32 old0 = D_004974B0;
    s32 old1 = D_004974B8;
    s32 r;

    D_004974BC = p->unkC;
    D_004974B0 = p->unk10;
    D_004974C0 = p->unk14;
    D_004974B8 = p->unk18;

    r = ((s32 (*)(s32, s32, s32))func_001758F8)(a, b, c);
    D_004974B0 = old0;
    D_004974B8 = old1;
    return r;
}

s32 task_create_thunk_0017A468(void) {
    s32 r = func_001758F8();
    return r;
}
