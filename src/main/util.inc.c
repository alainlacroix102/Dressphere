
extern u8 D_0047AD90[];

void dbg_print_matrix_00128A50(f32 *m, u8 *name) {
    if (name) dbg_printf_0012A1B8(name);
    dbg_printf_0012A1B8(D_0047AD90, m[0], m[1], m[2], m[3], m[4], m[5], m[6], m[7], m[8], m[9], m[10], m[11], m[12], m[13], m[14], m[15]);
}

void dbg_dump32_00128BB0(s32 *p, s32 n, s32 t) {
    s32 i;
    if (t) dbg_printf_0012A1B8(D_0047ADE8, t);
    for (i = 0;
    i < n;
    i++, p++) { if (!(i & 7)) dbg_printf_0012A1B8(D_0047ADF8, p);
    dbg_printf_0012A1B8(D_0047AE00, *p);
    } dbg_printf_0012A1B8(D_0047AE08);
}

extern u8 D_0047ADF8[];
extern u8 D_0047AE08[];
extern u8 D_0047AE10[];
extern u8 D_0047AE20[];

void dbg_dump8_00128C68(u8 *p, s32 n, u8 *title) {
    s32 i;
    if (title) dbg_printf_0012A1B8(D_0047AE10, title);
    for (i = 0; i < n; i++, p++) {
        if (!(i & 0xF)) dbg_printf_0012A1B8(D_0047ADF8, p);
        dbg_printf_0012A1B8(D_0047AE20, *p);
    }
    dbg_printf_0012A1B8(D_0047AE08);
}

void dbg_dump8_thunk_00128D20(u8 *p, s32 n, u8 *title) {
    dbg_dump8_00128C68(p, n, title);
}

void dbg_dump32_4_00128D28(s32 *p, s32 n, s32 t) {
    s32 i;
    if (t) dbg_printf_0012A1B8(D_0047AE28, t);
    for (i = 0;
    i < n;
    i++, p++) { if (!(i & 3)) dbg_printf_0012A1B8(D_0047ADF8, p);
    dbg_printf_0012A1B8(D_0047AE00, *p);
    } dbg_printf_0012A1B8(D_0047AE08);
}

void pcfile_set_error_flag_00128DE0(s32 arg0) {
    D_00358D50 = arg0;
}

s32 pcfile_get_last_size_00128DF0(void) {
    return D_0049B420;
}

extern u8 D_0047AE40[];
extern u8 D_0047AEA8[];
extern u8 D_0047AEB8[];

s32 Sg_PcReadL(s32 name, void *dst, u32 off, u32 size) {
    u8 buf[0x80];
    s32 fd = 0;

    dbg_printf_0012A1B8(D_0047AE40, name, off, size);
    if (!D_00473A54 || (sprintf(buf, (s32)D_0047AE68, name), (fd = sceOpen((s32)buf, 1)) < 0)) {
        dbg_printf_0012A1B8(D_0047AE78);
        if (D_00358D50) {
            dbg_printf_0012A1B8(D_0047AE90);
            D_00358D50 = 1;
            return 0;
        }
        dbg_printf_0012A1B8(D_0047AE08);
        assert_dialog_00189D78(0, D_0047AEA8, D_0047AEB8, name, off, size);
    }
    sceLseek(fd, off, 0);
    sceRead(fd, dst, size);
    sceClose(fd);
    D_00358D50 = 1;
    dbg_printf_0012A1B8(D_0047AEE0);
    return (s32)dst;
}

s32 pcfile_read_core_00128F50(s32 a0, s32 a1) {
    u8 buf[0x80];
    s32 fd;
    s32 r;
    dbg_printf_0012A1B8(D_0047AEE8, a1 == 0 ? D_0047AF10 : (a1 == 1 ? D_0047AF00 : D_0047AF08), a0);
    sprintf((s32)buf, D_0047AE68, a0);
    fd = sceOpen((s32)buf, 1);
    if (fd < 0) { dbg_printf_0012A1B8(D_0047AE78);
    if (D_00358D50 != 0) { dbg_printf_0012A1B8(D_0047AE90);
    D_00358D50 = 1;
    return 0;
    } assert_dialog_00189D78(0, D_0047AF18, D_0047AF28, a0);
    } D_0049B420 = ((s32 (*)(s32, s32, s32))sceLseek)(fd, 0, 2);
    r = 0;
    ((s32 (*)(s32, s32, s32))sceLseek)(fd, 0, 0);
    switch (a1) { case 2: r = mem_alloc_high_named_001270B0(D_0049B420, 5, D_0047AF40, 0x93);
    break;
    case 1: r = mem_alloc_if_dev_00127018(D_0049B420, 5, (s32)D_0047AF40, 0x94);
    break;
    case 0: r = mem_alloc_named_00126F68(D_0049B420, 5, (s32)D_0047AF40, 0x95);
    break;
    } dbg_printf_0012A1B8(D_0047AF50, D_0049B420, r);
    sceRead(fd, r, D_0049B420);
    sceClose(fd);
    dbg_printf_0012A1B8(D_0047AEE0);
    D_00358D50 = 1;
    return r;
}

s32 pcfile_read_00129140(s32 arg0) {
    s32 r = pcfile_read_core_00128F50(arg0, 0);
    mem_set_block_caller_001251F0(r);
    return r;
}

s32 pcfile_read_mode1_00129178(s32 arg0) {
    s32 r = pcfile_read_core_00128F50(arg0, 1);
    mem_set_block_caller_001251F0(r);
    return r;
}

s32 pcfile_read_mode2_001291B0(s32 arg0) {
    s32 r = pcfile_read_core_00128F50(arg0, 2);
    mem_set_block_caller_001251F0(r);
    return r;
}

void Sg_PcWrite(s32 a, s32 b, s32 c) {
    u8 buf[0x100];
    s32 fd;
    if (D_00473A54) { sprintf((s32)buf, D_0047AF68, D_0047AF70, c);
    fd = sceOpen((s32)buf, 0x602);
    if (fd < 0) { assert_dialog_00189D78(0, D_0047AF78, D_0047AF88, c);
    return;
    } sceWrite(fd, a, b);
    sceClose(fd);
    };
}

void capture_set_full_height_flag_001292A0(s32 arg0) {
    D_00358D8E = arg0;
}

void capture_set_pad_trigger_enabled_001292B0(s32 arg0) {
    D_0049B424 = arg0;
}

s32 capture_get_pad_trigger_enabled_001292C0(void) {
    return D_0049B424;
}

void capture_set_pad_start_pending_off_flag_001292D0(s32 arg0) {
    D_0049B425 = arg0;
}

s32 capture_get_pad_start_pending_off_flag_001292E0(void) {
    return D_0049B425;
}

void capture_set_line_blend_flag_001292F0(s32 arg0) {
    D_00358D8F = arg0;
}

s32 capture_get_line_blend_flag_00129300(void) {
    return D_00358D8F;
}

extern s8 D_00358D58[];
extern u8 D_0049B2D0[];
extern u8 D_0047AFA8[];
void func_2039EC8(u8 *, u8 *);

void capture_save_screen_00129310(u8 *name) {
    u8 path[0x100];
    s32 a;
    s32 b;
    s32 fd;
    u8 *img0;
    u8 *img1;
    u8 *out;
    u8 *st;
    u8 *s;
    u8 *d;
    s32 n;

    if (D_003514A8 & 1) {
        a = 0;
        b = 0xD00;
    } else {
        b = 0;
        a = 0xD00;
    }
    sprintf(path, (s32)D_0047AF68, D_0047AF70, name);
    fd = sceOpen((s32)path, 0x602);
    img0 = (u8 *)mem_alloc_if_dev_00127018(0xD0000, 5, (s32)D_0047AF40, 0x103);
    img1 = (u8 *)mem_alloc_if_dev_00127018(0xD0000, 5, (s32)D_0047AF40, 0x104);
    out = (u8 *)mem_alloc_if_dev_00127018(0x138000, 5, (s32)D_0047AF40, 0x105);
    st = D_0049B2D0;
    sceGsSetDefStoreImage(st, a, 8, 0, 0, 0, 0x200, 0x1A0);
    sceGsSetDefStoreImage(st + 0x70, b, 8, 0, 0, 0, 0x200, 0x1A0);
    FlushCache(0);
    sceGsExecStoreImage(st, (s32)img0);
    sceGsExecStoreImage(st + 0x70, (s32)img1);
    sceGsSyncPath(0, 0);
    D_00358D58[0x16] = 0xA0;
    D_00358D58[0x17] = 1;
    sceWrite(fd, D_00358D58, 0x36);
    n = 0;
    d = out;
    if (D_00358D8E) {
        if (D_00358D8F) {
            s32 y;
            s32 x;
            for (y = 0x19F; y >= 0; y--) {
                s = img0 + (y << 11);
                if (y != 0) {
                    for (x = 0x1FF; x >= 0; x--) {
                        d[2] = (s[0] + s[0x800]) >> 1;
                        d[1] = (s[1] + s[0x801]) >> 1;
                        d[0] = (s[2] + s[0x802]) >> 1;
                        s += 4;
                        d += 3;
                    }
                    n += 0x600;
                } else {
                    for (x = 0; x < 0x200; x++) {
                        d[2] = s[0];
                        d[1] = s[1];
                        d[0] = s[2];
                        s += 4;
                        d += 3;
                    }
                    n += 0x600;
                }
            }
        } else {
            s32 y;
            s32 x;
            for (y = 0x19F; y >= 0; y--) {
                s = img0 + (y << 11);
                s++;
                for (x = 0x1FF; x >= 0; x--) {
                    d[2] = s[-1];
                    d[1] = s[0];
                    d[0] = s[1];
                    s += 4;
                    d += 3;
                }
                n += 0x600;
            }
        }
    } else {
        s32 y;
        s32 x;
        for (y = 0x19E; y >= 0; y -= 2) {
            s = img0 + (y << 11);
            s++;
            for (x = 0x1FF; x >= 0; x--) {
                d[0x602] = d[2] = s[-1];
                d[0x601] = d[1] = s[0];
                d[0x600] = d[0] = s[1];
                s += 4;
                d += 3;
            }
            n += 0xC00;
            d += 0x600;
        }
    }
    sceWrite(fd, out, n);
    sceClose(fd);
    sprintf(path, (s32)D_0047AFA8, name);
    func_2039EC8(path, out);
    mem_free_00127188((s32)img1, 5);
    mem_free_00127188((s32)img0, 5);
    mem_free_00127188((s32)out, 5);
}

extern u8 D_0049B3B0[];
extern s8 D_00358D58[];
extern u8 D_0047AFA8[];
void func_2039EC8(u8 *, u8 *);

void capture_save_zbuffer_001296B0(u8 *name) {
    u8 path[0x100];
    s32 fd;
    u8 *img0;
    u8 *img1;
    u8 *out;
    u8 *st;
    u8 *d;
    s32 y;
    s32 x;
    s32 c;

    sprintf(path, (s32)D_0047AF68, D_0047AF70, name);
    fd = sceOpen((s32)path, 0x602);
    img0 = (u8 *)mem_alloc_named_00126F68(0xD0000, 5, (s32)D_0047AF40, 0x19D);
    img1 = (u8 *)mem_alloc_named_00126F68(0xD0000, 5, (s32)D_0047AF40, 0x19E);
    out = (u8 *)mem_alloc_named_00126F68(0xC00, 5, (s32)D_0047AF40, 0x19F);
    st = D_0049B3B0;
    sceGsSetDefStoreImage(st, 0x1A00, 8, 0x30, 0, 0, 0x200, 0x1A0);
    FlushCache(0);
    sceGsExecStoreImage(st, (s32)img0);
    sceGsSyncPath(0, 0);
    sceGsSetDefStoreImage(st, 0x1A00, 8, 0x30, 0, 0, 0x200, 0x1A0);
    FlushCache(0);
    sceGsExecStoreImage(st, (s32)img1);
    sceGsSyncPath(0, 0);
    sceWrite(fd, D_00358D58, 0x36);
    for (y = 0x1A0; y >= 0; y--) {
        d = out;
        {
            u8 *s0 = img0 + (y << 11) + 1;
            for (x = 0x1FF; x >= 0; x--) {
                c = (s0[-1] | (s0[0] << 8)) | (s0[1] << 16);
                c >>= 10;
                d[0] = c;
                d[1] = c;
                d[2] = c;
                s0 += 4;
                d += 3;
            }
        }
        {
            u8 *s1 = img1 + (y << 11) + 1;
            for (x = 0x1FF; x >= 0; x--) {
                c = (s1[-1] | (s1[0] << 8)) | (s1[1] << 16);
                c >>= 10;
                d[0] = c;
                d[1] = c;
                d[2] = c;
                s1 += 4;
                d += 3;
            }
        }
        sceWrite(fd, out, 0xC00);
    }
    sceClose(fd);
    sprintf(path, (s32)D_0047AFA8, name);
    func_2039EC8(path, out);
    mem_free_00127188((s32)out, 5);
    mem_free_00127188((s32)img1, 5);
    mem_free_00127188((s32)img0, 5);
}

s32 capture_is_frame_pending_00129928(void) {
    s32 r = 0;
    if (D_00358D90 != 0) r = D_0049B428 != 0;
    return r;
}

extern u8 D_02004A1C;
extern u8 D_02004A20;
extern u8 D_02004A24;
extern u8 D_02004A28;
extern u8 D_02004A2C;

void capture_start_from_pad_00129950(void) {
    D_00358D90 = 1;
    D_0049B428 = 1 - (D_0049B425 & 1);
    D_00358D94 = 3;
    D_00358D98 = 0;
    D_0049B430[0] = D_02004A28;
    D_00358D9C = 0;
    D_0049B430[1] = D_02004A2C;
    D_0049B430[2] = D_02004A1C;
    D_0049B430[3] = D_02004A20;
    D_0049B430[4] = D_02004A24;
}

extern u8 D_02004A1C;
extern u8 D_02004A20;
extern u8 D_02004A24;
extern u8 D_02004A28;
extern u8 D_02004A2C;

void capture_start_001299E8(s32 a, s32 b) {
    if (b != 0) {
        D_00358D98 = a;
        D_00358D90 = b;
        D_0049B428 = 1;
        D_00358D94 = 3;
        D_00358D9C = 0;
        D_00358DA0 = 0;
        D_0049B430[0] = D_02004A28;
        D_0049B430[1] = D_02004A2C;
        D_0049B430[2] = D_02004A1C;
        D_0049B430[3] = D_02004A20;
        D_0049B430[4] = D_02004A24;
    }
}

extern u8 D_02004A1C;
extern u8 D_02004A20;
extern u8 D_02004A24;
extern u8 D_02004A28;
extern u8 D_02004A2C;

void capture_start_single_00129A88(s32 a) {
    D_00358D98 = a;
    D_00358D90 = 1;
    D_0049B428 = 1;
    D_00358D9C = 1;
    D_00358DA0 = 0;
    D_0049B430[0] = D_02004A28;
    D_0049B430[1] = D_02004A2C;
    D_0049B430[2] = D_02004A1C;
    D_0049B430[3] = D_02004A20;
    D_0049B430[4] = D_02004A24;
}

void capture_stop_00129B00(void) {
    D_00358D90 = 0;
}

s32 capture_update_00129B10(void) {
    u8 buf[0x200];
    if (D_00358D90 == 0) return 0;
    if (sys_get_program_arg1_00100150()) {
        if (D_00358DA4) {
            sprintf(buf, (s32)D_0047AFC0, sys_get_program_arg1_00100150());
            dbg_printf_0012A1B8(D_0047AFE8, buf);
            func_2039EC8(buf, buf);
            sprintf(buf, (s32)D_0047AFF0, sys_get_program_arg1_00100150());
            dbg_printf_0012A1B8(D_0047AFE8, buf);
            func_2039EC8(buf, buf);
            D_00358DA4 = 0;
        }
        sprintf(buf, (s32)D_0047B018, sys_get_program_arg1_00100150(), D_00358D98, D_0049B430[0], D_0049B430[1], D_0049B430[2], D_0049B430[3], D_0049B430[4], D_00358DA0);
    } else {
        sprintf(buf, (s32)D_0047B050, D_00358D98, D_0049B430[0], D_0049B430[1], D_0049B430[2], D_0049B430[3], D_0049B430[4], D_00358DA0);
    }
    if (D_00358D9C) {
        dbg_printf_0012A1B8(D_0047B088, buf);
        capture_save_screen_00129310(buf);
        D_00358DA0++;
    } else if (D_00358D94 == 0) {
        dbg_printf_0012A1B8(D_0047B0A0, buf);
        capture_save_screen_00129310(buf);
        D_00358DA0++;
        D_00358D90--;
    } else {
        D_00358D94--;
    }
    return 1;
}

typedef struct {
    u64 pmode;
    u64 unk8;
    u64 dispfb;
    u64 display;
} Func00129CF8Env;


void gfx_apply_display_env_00129CF8(u8 *arg0) {
    Func00129CF8Env *env = (Func00129CF8Env *)arg0;
    u64 display = env->display;
    u64 pmode = env->pmode;

    if (D_0049B444) {
        pmode |= (D_0049B440 << 8) | 0x21;
        *(volatile u64 *)0x12000000 = pmode;
        *(volatile u64 *)0x12000070 = env->dispfb;
        *(volatile u64 *)0x12000090 = env->dispfb;
        *(volatile u64 *)0x120000A0 = display;
        display -= (D_0049B43C << 12) | D_0049B438;
        *(volatile u64 *)0x12000080 = display;
    }
}

void gfx_toggle_display_offset_00129D88(void) {
    *(u8 *)&D_0049B444 = (*(u8 *)&D_0049B444 + 1) & 1;
}

s32 gfx_set_display_offset_enabled_00129DA0(s32 arg0) {
    s8 old = D_0049B444;
    D_0049B444 = arg0 & 1;
    return old;
}

void gfx_set_display_offset_00129DB8(s32 arg0, s32 arg1, s32 arg2) {
    D_0049B438 = arg0;
    D_0049B43C = arg1;
    D_0049B440 = arg2;
}

void gfx_get_display_offset_00129DD8(s32 *arg0, s32 *arg1, s32 *arg2) {
    if (arg0 != 0) *arg0 = D_0049B438;
    if (arg1 != 0) *arg1 = D_0049B43C;
    if (arg2 != 0) *arg2 = D_0049B440;
}

u16 sjis_to_jis_code_00129E10(u16 c) {
    s32 hi = c >> 8;
    s32 lo = c & 0xFF;
    if (hi < 0xF0 && (D_00358DA9[hi] & 4) && (D_00358DA9[lo] & 8)) { if (hi >= 0xE0) hi -= 0x40;
    hi -= 0x70;
    hi <<= 1;
    if (lo < 0x9F) { hi--;
    lo -= 0x1F;
    if (lo >= 0x61) lo--;
    } else lo -= 0x7E;
    return (hi << 8) | lo;
    } return 0;
}

void sjis_convert_string_00129EA0(u8 *s, u8 *d) {
    while (*s != 0) {
        u8 c = *s;
        u8 f = D_00358DA9[c];
        if (!(f & 3)) {
            if (!(f & 4) || !(D_00358DA9[s[1]] & 8)) {
                *d = c;
                s++;
                d++;
            } else {
                u16 r = sjis_to_jis_code_00129E10((c << 8) | s[1]) - 0x7F80;
                s += 2;
                *d++ = r >> 8;
                *d = r;
                d++;
            }
        } else {
            *d = 0x20;
            d++;
        }
    }
    *d = 0;
}

void sjis_convert_string_thunk_00129F68(u8 *s, u8 *d) {
    sjis_convert_string_00129EA0(s, d);
}

void dbg_assert_report_00129F70(s32 a0, u8 *a1, u8 *a2, s32 a3, u8 *a4, s32 a5) {
    s32 ra;
    s32 s6, s1, s5;
    u8 buf[0x400];
    u8 buf2[0x400];
    SAVE_RA(ra);
    s6 = sym_find_name_001242C8(a5);
    if (D_00358EAC != 0) {
        s1 = sym_find_name_001242C8(D_00358EAC);
    } else {
        s1 = (s32)D_0047AF10;
    }
    s5 = sym_find_name_001242C8(ra);
    sprintf(buf, (s32)D_0047B0B8, s5, a1, a2, a3, s6, a5, s1, D_00358EAC, a4 ? a4 : D_0047AF10);
    ((void (*)(u8 *, u8 *))sjis_convert_string_thunk_00129F68)(buf, buf2);
    dbg_printf_0012A1B8(buf2);
    if (a0 != 0) {
        chr_history_dump_00105590();
        mem_dump_by_heap_id_00126768(0);
        dbg_printf_0012A1B8(buf2);
        sprintf(buf, (s32)D_0047B110, a2, a3, s6, a5, s1, D_00358EAC, a4 ? a4 : D_0047AF10);
        ((void (*)(u8 *, u8 *))sjis_convert_string_thunk_00129F68)(buf, buf2);
        sprintf(buf, (s32)D_0047B140, s5, a1);
        assert_dialog_00189D78(a0 == 2, buf, buf2);
    }
}

void dbg_assert_printf_0012A130(s32 a, u8 *b, u8 *c, s32 d, u8 *fmt, s32 f, ...) {
    char buf[0x400];

    ((void (*)(char *, u8 *, void *))vsprintf)(buf, fmt, (char *)__builtin_next_arg(f) - 2 * 8);
    ((void (*)(s32, u8 *, u8 *, s32, char *, s32))dbg_assert_report_00129F70)(a, b, c, d, buf, f);
}
__asm__(".balign 8");

void dbg_printf_0012A1B8(u8 *fmt, ...) {
    char buf[0x400];
    ((void (*)(char *, u8 *, void *))vsprintf)(buf, fmt, (char *)__builtin_next_arg(fmt) - (8 - __builtin_args_info(0)) * 8);
    ((void (*)(char *))printf)(buf);
}

void dbg_printf_japanese_0012A200(u8 *fmt, ...) {
    u8 buf[0x400];
    u8 out[0x400];
    vsprintf(buf, (s32)fmt, (char *)__builtin_next_arg(fmt) - (8 - __builtin_args_info(0)) * 8);
    sjis_convert_string_00129EA0(buf, out);
    printf(out);
}
