
void stub_00290C60(void) {
}

void stub_00290C68(void) {
}

extern s32 func_0025D048_0(void) __asm__("func_0025D048");

s32 ppp_heap_alloc_forward_00290C70(void) {
    s32 r = func_0025D048_0();
    return r;
}

void stub_00290C90(void) {
}

void stub_00290C98(void) {
}

void *get_D_0037FFF0_00290CA0(void) {
    return &D_0037FFF0;
}

typedef struct {
    u8 p0[0xD];
    s8 xD;
    u8 pE[2];
    s8 x10;
    u8 p11[3];
    s8 x14;
    u8 p15[7];
    s32 x1C;
    u8 p20[0x1F];
    s8 x3F;
    u8 p40[4];
    s8 x44;
    u8 p45;
    s8 x46;
} G_00290CB0;

typedef struct {
    s32 x0;
    s32 x4;
    void *x8;
} S_00290CB0;

extern s32 D_00382C28;
extern u8 D_00486510[];
extern u8 D_00486518[];
extern s32 D_00404BE8;
extern u8 D_00409C30[];
void func_20824F0(void);
void func_20814F0(void);
void func_2080BD0(void);
void func_2077CE8(void);
void func_2083268(void);
void dbg_call_207D8C0_002BC3D8(s32, s32);
void dbg_call_207D8D8_002BC5C8(s8);
void dbg_call_207D8E8_002BC628(void);

void ffx_init_00290CB0(void) {
    u8 *st = D_2008D88;
    s32 p;

    if (D_00382C28 != 0) {
        return;
    }
    D_00382C28 = 1;
    ffx_init_globals_00290F90();
    mem_set_next_alignment_00125AA8(0x40);
    p = mem_alloc_named_00126F68(0x150000, 2, (s32)D_00486510, 0x42);
    D_00404BE8 = p;
    D_00404BC0 = D_00404BE8 + 0x60000;
    D_00404BC8 = D_00404BC0 + 0xF0000;
    if (tk_sys_get_debug_enable_flag_0031C620() != 0) {
        if ((u32)(sys_get_program_mode_00100108() - 1) < 2) {
            func_20824F0();
            ((G_00290CB0 *)D_005892A0)->x44 = 1;
        } else {
            func_20814F0();
            ((G_00290CB0 *)D_005892A0)->x44 = 0;
        }
    } else {
        ((G_00290CB0 *)D_005892A0)->x10 = 0;
    }
    op_system_init_002B86D0();
    if (((G_00290CB0 *)D_005892A0)->x46 != 0) {
        ((G_00290CB0 *)D_005892A0)->x10 = 0;
    }
    gs_clear_vram_zero_002B8EC0(0x3400, 0xC00);
    srand(0x3F4CF27B);
    __asm__ volatile("qmtc2.ni %0, $vf31\n\t.word 0x4A00FC3E /* vrinit R, $vf31x */" : : "r"(0xBFBFBFBF));
    if (((G_00290CB0 *)D_005892A0)->x10 != 0) {
        if (((s8 *)st)[8] != 0) {
            ((G_00290CB0 *)D_005892A0)->x3F = 1;
            tk_set_flag_0049B7A4_001308A8(0);
        }
        if (((s8 *)st)[2] != 0) {
            dbg_call_207C358_002BC268(*(s16 *)(st + 0x42) << 8);
        }
        func_2080BD0();
    }
    if (((G_00290CB0 *)D_005892A0)->x46 == 0) {
        ef_reset_all_00295ED0();
        (*(s32 (**)(s32))D_00384AE0)(0);
        ((S_00290CB0 *)&D_00588440)->x8 = D_00409C30;
        if (((G_00290CB0 *)D_005892A0)->x10 != 0) {
            ((s32 (*)(s32))ef_debug_reload_data_0029ABF0)(0);
            if (((G_00290CB0 *)D_005892A0)->xD != 0) {
                if (*(u16 *)(st + 0x40) & 1) {
                    s32 v = *(s32 *)(st + 0x80);
                    D_00588440 = v;
                    ef_start_battle_data_00296940(v);
                }
                if (*(u16 *)(st + 0x40) & 0x20) {
                    ((S_00290CB0 *)&D_00588440)->x8 = *(void **)(st + 0x98);
                }
            }
        }
        ef_start_common_data_002968C8((s32)((S_00290CB0 *)&D_00588440)->x8);
    }
    if (((G_00290CB0 *)D_005892A0)->x14 != 0) {
        func_2077CE8();
    }
    if (((G_00290CB0 *)D_005892A0)->x1C != 0) {
        dbg_call_207C358_002BC268(0x3000);
        dbg_call_207C538_002BC388();
        dbg_printf_207D620_002BC188(D_00486518);
        dbg_call_207D8C0_002BC3D8(0x10, 0x10);
        dbg_call_207DCC0_002BC568(0x70000000);
        dbg_call_207C528_002BC328(0);
        dbg_call_207D8D8_002BC5C8(0);
        dbg_call_207D8E8_002BC628();
    }
    if (((G_00290CB0 *)D_005892A0)->x10 != 0) {
        func_2083268();
    }
    if (((G_00290CB0 *)D_005892A0)->x14 != 0) {
        *(s16 *)(st + 0x42) = 0x2C00;
        dbg_call_207C358_002BC268(0x2C0000);
        ffx_set_chr_flag2_by_inverse_00292060(0);
        op_vram_set_enable_002E1108(0);
    }
    dbg_call_2083738_002BC7F8();
    dbg_call_20852A8_002BCB08();
}

void ffx_init_globals_00290F90(void) {
    s8 a;
    s8 b;
    s32 i;
    s8 *s;
    if (tk_sys_get_debug_build_flag_0031C610()) { b = ((SD_00290F90 *)D_005892A0)->x14;
    a = ((SD_00290F90 *)D_005892A0)->x46;
    } else { b = 0;
    a = 0;
    } memset_lib((s32)D_005892A0, 0, 0xA4);
    ((SD_00290F90 *)D_005892A0)->x14 = b;
    ((SD_00290F90 *)D_005892A0)->x46 = a;
    ((SD_00290F90 *)D_005892A0)->x15 = 1;
    op_spr_init_002BB090();
    memset_lib((s32)&D_00588440, 0, 0x100);
    for (i = 0; i < 4; i++) ((u8 *)&D_00588440)[0xC + i] = 0xFF;
    ef_status_table_init_0029A210();
    ef_chr_handle_table_clear_0029A4E0();
    ef_chr_table_init_00297FA0();
    memset_lib((s32)D_00588610, 0, 0x40);
    D_00588610[3] = 1;
    D_00588610[6] = 1;
    D_00588610[4] = 1;
    D_00405170 = 0x1F00000;
    ef_flags_reset_00299890();
    memset_lib((s32)&D_00588650, 0, 0x40);
    cam_set_view_screen_002BAF10();
    op_texqueue_clear_002DF3A8();
    snd_state_init_002921E8();
    ffx_fog_params_init_00291F58();
    s = (s8 *)sys_get_program_arg1_00100150();
    ((SD_00290F90 *)D_005892A0)->xD = 0;
    if (s) { for (i = 0; i < 7; i++) { if (D_00382C30[i] != *s) return;
    s++;
    } ((SD_00290F90 *)D_005892A0)->xD = 1;
    };
}

typedef struct { u8 p0[0x10]; s8 x10; u8 p11[3]; s8 x14; } G_00291128;
void dbg_call_207C538_002BC388(void);

void ffx_frame_end_00291128(void) {
    u8 *st = D_2008D88;
    G_00291128 *g;

    if (((G_00291128 *)D_005892A0)->x10 && ((s8 *)st)[2]) dbg_call_207C538_002BC388();
    g = ((G_00291128 *)D_005892A0);
    if (g->x14) dbg_call_207C538_002BC388();
    D_00404BC4 = 0;
    D_00404BD0 = 0;
    if (g->x10) {
        stub_002E5230();
    }
}

void ffx_frame_begin_002911B0(void) {
    u8 st[0x230];
    s32 v;
    s32 a, b, c, d;
    u8 *src;
    u8 *g;
    
    D_00459FA4++;
    D_00459FA8++;
    src = gfx_get_display_buffer_00100398(&v);
    *(Blk80_002911B0 *)(st + 0x60) = *(Blk80_002911B0 *)(src + 0x60);
    *(Blk80_002911B0 *)(st + 0x150) = *(Blk80_002911B0 *)(src + 0x1D0);
    g = D_005892A0;
    ((void (*)(u8 *, s32))gs_init_env_wrapper_002B8A98)(st, v & 1);
    pad_update_repeat_002BB0C8(0, 0, ((s32 (*)(s32, s32, s32))ffx_pad_get_held_buttons_00313D08)(0, 0, 0));
    pad_update_repeat_002BB0C8(1, 0, ((s32 (*)(s32, s32, s32))ffx_pad_get_held_buttons_00313D08)(1, 0, 0));
    rand_vu_seed_002B8C28();
    D_00404BC4 = D_00404BC0;
    D_00404BD0 = D_00404BCC;
    ((s32 (*)(void))dma_queue_reset_002BAFA8)();
    if (*(s8 *)(g + 0x10)) {
        ffx_debug_camera_and_controls_0029ADC0();
    }
    ky_get_window_rect_002F2EA0(&a, &b, &c, &d);
    ppp_set_screen_rect_00259E70(a, b, c, d);
    if (*(s8 *)(g + 0x10)) {
        func_2068850();
        stub_002E5238();
    }
}

void ffx_frame_end_00291128(void);
void op_texqueue_process_002E09B8();

void ffx_draw_idle_frame_00291388(void) {
    u8 st[0x230];
    s32 v;
    u8 *src;

    ffx_frame_end_00291128();
    ffx_frame_begin_002911B0();
    src = gfx_get_dbuf_00239FD8(&v);
    *(Blk80_002911B0 *)(st + 0x60) = *(Blk80_002911B0 *)(src + 0x60);
    *(Blk80_002911B0 *)(st + 0x150) = *(Blk80_002911B0 *)(src + 0x1D0);
    ((void (*)(u8 *, s32))gs_init_env_wrapper_002B8A98)(st, v & 1);
    ((void (*)(void))gs_send_env_packet_002B8AA0)();
    op_texqueue_process_002E09B8();
    ((void (*)(u32))op_vram_reload_002E0C48)(0xFFFFFFFF);
    gs_fill_work_buffer_002B92F8(0);
}

extern s16 D_0045A318;
extern s32 D_005893F8;
s32 func_20832E0();
s32 func_207F6F0(void);
s32 func_207F750(void);
s32 func_207FE40(void);
s32 func_2083370(void);
void dbg2_call_2083438_002BC798(s32 a);
s32 func_2080310(void);
s32 func_2068858(void);

typedef struct {
    u8 p0[0xC];
    s8 xC;
    u8 pD[3];
    s8 x10;
    u8 p11[0x33];
    u8 x44;
} G_00291470;

void ffx_frame_update_00291470(void) {
    G_00291470 *g = (G_00291470 *)D_005892A0;
    u8 *st = D_2008D88;
    s32 r;
    s32 *p;

    if (g->x10) {
        ((s32 (*)(s32))stub_00315640)(3);
        r = ffx_get_slot_value_00315648(3);
        D_0045A318 = r;
        ((s32 (*)(s32))stub_00315638)(3);
        func_20832E0(op_heap_used_size_00291E28(D_005893F8), 0x60000, 0x800);
        p = (s32 *)D_005770A0;
        func_20832E0(p[3], (p[2] - p[1]) / 2, 0x801);
        func_20832E0(D_00404BC4 - D_00404BC0, 0xB4000, 0x802);
        if (*(s8 *)(st + 1)) {
            if (!g->xC) {
                if (*(s8 *)(st + 3)) {
                    func_207F6F0();
                    func_207F750();
                }
                func_207FE40();
                func_2083370();
            } else {
                if (st[9] & 1) {
                    func_207FE40();
                }
                if (st[9] & 2) {
                    func_2083370();
                }
            }
        } else {
            if (st[9] & 1) {
                func_207FE40();
            }
            if (st[9] & 2) {
                func_2083370();
            }
        }
        ((s32 (*)(s32))dbg2_call_2083438_002BC798)(0);
        if (((G_00291470 *)D_005892A0)->x44 == 1) {
            func_2080310();
        }
    }
    ffx_debug_print_usage_00291648();
    if (((G_00291470 *)D_005892A0)->x10) {
        func_2068858();
        stub_002E5240();
    }
}

extern u8 D_00486520[];
extern u8 D_00486538[];
extern u8 D_00486548[];
extern u8 D_00486560[];
extern u8 D_00486570[];
extern u8 D_00486580[];
extern u8 D_00486590[];
extern u8 D_004865A0[];
extern u8 D_004865D0[];
extern u8 D_004865E0[];
extern u8 D_004865F8[];
extern u8 D_00486608[];
extern u8 D_00486618[];
extern u8 D_00486630[];
extern u8 D_00486648[];
extern u8 D_00486660[];
extern u8 D_00486678[];
extern u8 D_00486690[];
extern u8 D_004866A8[];
extern u8 D_004866B8[];
s32 ef_status_count_ram_records_0029A5A0(void);
s32 op_heap_used_size_00291E28(s32);
void ffx_debug_print_usage_00291648(void) {
    u8 buf[0x800];
    u8 *p;
    u8 *t;
    u8 *g;
    s32 i;
    s32 n;
    s32 n2;
    s32 n3;
    s32 x;
    s16 *q;
    s16 *q1;
    s16 *q2;
    s16 *q3;
    if (return_zero_0021A6A8()) {
        i = 0;
        p = buf + sprintf(buf, (s32)D_00486520);
        t = (u8 *)D_004559C0;
        n = ef_status_count_used_0029A518();
        p += sprintf(p, (s32)D_00486538, n);
        q = *(s16 **)(t + 0x10);
        while (*q != -1) { q++; i++; }
        n = 0;
        for (q = *(s16 **)(t + 0x14); *q != -1; q++) n++;
        n2 = 0;
        for (q = *(s16 **)(t + 0x18); *q != -1; q++) n2++;
        n3 = 0;
        for (q = *(s16 **)(t + 0x1C); *q != -1; q++) n3++;
        p += sprintf(p, (s32)D_00486548, i, n, n2, n3);
        x = op_heap_used_size_00291E28(*(s32 *)(t + 0xA8));
        p += sprintf(p, (s32)D_00486560, x / 1024);
        n = 0;
        for (i = 0; i < 0x100; i++) { if (D_00566CA0[i]) n++;
        }
        x = ((struct { s32 w[4]; } *)D_005770A0)->w[3];
        p += sprintf(p, (s32)D_00486570, n, x / 1024);
        x = D_00404BC4 - D_00404BC0;
        p += sprintf(p, (s32)D_00486580, x / 1024);
        if (D_00588610[0xA]) {
            n = btl_get_value_36c400_001D6568();
            p += sprintf(p, (s32)D_00486590, n);
            if (ef_status_count_ram_records_0029A5A0() >= 2) { p += sprintf(p, (s32)D_004865A0);
            t = D_00455A00;
            for (i = 0; i < 0x200; i++, t += 0x20) { if (*(s32 *)t != -1 && *(u32 *)(t + 4) > 0x1AFFFFF) p += sprintf(p, (s32)D_004865D0, *(s32 *)t);
            }
            }
            t = ef_status_find_ram_record_0029A550();
            if (t) {
                p += sprintf(p, (s32)D_004865E0, *(s32 *)t, *(s32 *)(t + 0xC), t[8], t[0x18], t[0x1B]);
                g = (u8 *)&D_004559C0;
                t = *(u8 **)(g + 4);
                if (t) p += sprintf(p, (s32)D_004865F8, *(u16 *)(t + 0x38), *(s32 *)(t + 4));
            }
            i = snd_transfer_status_00292830(0xFFFF);
            if (i) {
                p += sprintf(p, (s32)D_00486608);
                { u8 *d = D_00566B80;
                p += sprintf(p, (s32)D_00486618, *(u16 *)(d + 0x102));
                p += sprintf(p, (s32)D_00486630, *(s8 *)(d + 0x104)); }
                if (i & 0x1000) {
                    if (i & 1) p += sprintf(p, (s32)D_00486648);
                    else p += sprintf(p, (s32)D_00486660);
                } else if (i & 0x2000) {
                    if (i & 1) p += sprintf(p, (s32)D_00486678);
                    else p += sprintf(p, (s32)D_00486690);
                }
            }
            if (op_texqueue_check_pending_002E0B20(0xFFFF)) p += sprintf(p, (s32)D_004866A8);
            if (D_00588610[1]) sprintf(p, (s32)D_004866B8);
        } else {
            if (ef_status_count_ram_records_0029A5A0() > 0) { p += sprintf(p, (s32)D_004865A0);
            t = D_00455A00;
            for (i = 0; i < 0x200; i++, t += 0x20) { if (*(s32 *)t != -1 && *(u32 *)(t + 4) > 0x1AFFFFF) p += sprintf(p, (s32)D_004865D0, *(s32 *)t);
            }
            }
        }
        dbg_set_print_position_00220608(10, 0xA0);
        dbg_print_string_00220738((s32)buf);
    }
}

s32 op_heap_init_00291B70(s32 p, s32 n) {
    /* register pins only to reproduce the original allocation */
    register s32 q asm("$7") = p;
    register s32 i asm("$6");
    register s32 e asm("$3");
    if (n == 0) return 0;
    i = n - 0x10;
    e = q + n;
    while (i >= 0) {
        *(u128 *)(q + i) = 0;
        i -= 0x10;
    }
    __asm__ volatile("sq $0, -0x10(%0)\n\tsq $0, -0x20(%0)" : : "r"(e) : "memory");
    *(s32 *)(e - 0xC) = q;
    *(s32 *)(e - 0x10) = q;
    return e;
}

/* MATCH only with a tools/fix_cc_asm.py PAD_BEFORE_BRANCH entry (2 short-loop nops), see tryp.py / fix_cc_asm_pad.py:
 * "op_malloc": [(r"#nop$", r"bnel\t\$3,\$0,", 2)], */

typedef struct {
    s32 start;
    s32 end;
    s16 prev;
    s16 next;
    s32 padC;
} Blk_00291BC8;

typedef struct {
    u8 pad0[0x7FFC];
    s16 count;
    s16 used;
} Hdr291BC8;

extern char D_004866D0[];

static inline Hdr291BC8 *hdr291BC8(s32 base) {
    return (Hdr291BC8 *)(base - 0x8000);
}

u8 *op_malloc(s32 top, s32 size) {
    Hdr291BC8 *h;
    Blk_00291BC8 *p;
    Blk_00291BC8 *q;
    s32 next;
    s32 cur;
    s32 start;
    s32 i;

    size = (size + 0xF) & 0x0FFFFFF0;
    h = hdr291BC8(top);
    p = (Blk_00291BC8 *)(top - 0x10);
    while (1) {
        next = p->next;
        if (next != 0) {
            q = (Blk_00291BC8 *)(top - next * 16);
            if (q->start - p->end >= size) {
                start = p->end;
                cur = (top - (s32)p) / 16;
                goto got;
            }
            p = q;
        } else {
            cur = (top - (s32)p) / 16;
            start = p->end;
            if ((u32)(start + size) >= (u32)top) {
                scePrintf(D_004866D0);
                *(s32 *)next = 0;
            }
            break;
        }
    }
got:
    for (i = 2; 1; i++) {
        p = (Blk_00291BC8 *)(top - i * 16);
        if (p->prev == 0) {
            p->next = next;
            p->end = start + size;
            p->prev = cur;
            p->start = start;
            p = (Blk_00291BC8 *)(top - cur * 16);
            p->next = i;
            if (next != 0) {
                p = (Blk_00291BC8 *)(top - next * 16);
                p->prev = i;
            }
            if (hdr291BC8(top)->count < i) h->count = i;
            hdr291BC8(top)->used++;
            return (u8 *)start;
        }
    }
}
__asm__(".balign 8");

typedef struct {
    s32 id;
    s32 pad4;
    union {
        s32 used;
        struct {
            s16 prev;
            s16 next;
        } l;
    } u;
    s32 padC;
} Ent291D30;

typedef struct {
    u8 pad0[0x7FFC];
    s16 count;
    s16 used;
} Hdr291D30;

extern u8 D_004866F8[];

static inline Hdr291D30 *hdr291D30(s32 base) {
    return (Hdr291D30 *)(base - 0x8000);
}

void op_free(s32 base, s32 id) {
    Ent291D30 *e;
    s32 i;
    s32 count;
    s16 prev;

    if (id == 0) return;
    count = hdr291D30(base)->count;
    for (i = 2; i <= count; i++) {
        e = (Ent291D30 *)(base - i * 16);
        if (e->u.used != 0 && e->id == id) {
            if (i >= count) hdr291D30(base)->count = count - 1;
            prev = e->u.l.prev;
            i = e->u.l.next;
            ((Ent291D30 *)(base - prev * 16))->u.l.next = i;
            if (i != 0) ((Ent291D30 *)(base - i * 16))->u.l.prev = prev;
            *(s32 *)&e->u = 0;
            hdr291D30(base)->used--;
            return;
        }
    }
    scePrintf(D_004866F8);
    while (1) {
        *(s32 *)0x70003F00 = base;
        *(s32 *)0x70003F10 = id;
    }
}

s32 op_heap_used_size_00291E28(s32 p) {
    s32 n = *(u16 *)(p - 2);
    s32 sum = 0;
    u8 *h;
    s32 i;
    if (n == 0) return 0;
    h = (u8 *)p - 0x20;
    for (i = 0; i < n; i++) {
        u32 next;
        sum += *(s32 *)(h + 4) - *(s32 *)h;
        next = *(u16 *)(h + 0xA);
        if (next == 0) break;
        h = (u8 *)p - next * 16;
    }
    return sum;
}

void ffx_overlay_call_a_b_00291E98(s32 a, s32 b) {
    if (D_005892B0 != 0) {
        func_20832A0(b);
        func_2083328(a, b);
    }
}

void ffx_overlay_call_20832E0_00291EF8(void) {
    if (D_005892B0) func_20832E0();
}

void func_20832A0(s32);

void ffx_overlay_call_20832A0_00291F18(s32 a) {
    if (D_005892B0 != 0) func_20832A0(a);
}

void ffx_overlay_call_2083268_00291F38(void) {
    if (D_005892B0) func_2083268();
}

void ffx_fog_params_init_00291F58(void) {
    f32 pad[2];
    u8 *p = D_005885C0;
    *(f32 *)(p + 0x20) = 8.0f;
    *(s32 *)(p + 0x24) = 0;
    *(f32 *)(p + 0x28) = -32.0f;
    *(f32 *)(p + 0x2C) = 128.0f;
    *(s32 *)(p + 0x30) = 0;
    *(f32 *)(p + 0x34) = 255.0f;
    *(s32 *)(p + 0x38) = 0;
    *(f32 *)(p + 0x3C) = 255.0f;
    *(s32 *)(p + 0x40) = 0;
    *(s32 *)(p + 0x44) = 0;
    *(f32 *)(p + 0x48) = 128.0f;
    *(f32 *)(p + 0x4C) = 128.0f;
}

void ffx_fog_params_update_00291FC0(void) {
    s32 c[5];
    f32 *d = (f32 *)D_005885C0;
    map_get_fog_color_001837A8(c);
    D_005885C0[0] = c[0];
    D_005885C0[1] = c[1];
    D_005885C0[2] = c[2];
    map_get_fog_params_00183748(d + 1, d + 2, d + 3);
    d[7] = 255.0f;
    d[6] = -d[1];
    d[5] = 255.0f - d[3];
    d[4] = -(255.0f / (d[2] - d[1]));
}

typedef struct {
    s32 w0;
    u8 pad4[0xA];
    u16 hE;
    u8 pad10[0x10];
} Ent_00292060;

extern u8 D_00588613;

void ffx_set_chr_flag2_by_inverse_00292060(s32 a) {
    s32 unused[0xD0];
    Ent_00292060 *p;
    s32 i;
    D_00588613 = a;
    p = (Ent_00292060 *)D_00453BB0;
    if (a) {
        for (i = 0; i < 0xD0; i++, p++) {
            if (p->w0 && p->hE < 0xF0) D_00459DC0[p->hE] &= 0xFD;
        }
    } else {
        for (i = 0; i < 0xD0; i++, p++) {
            if (p->w0 && p->hE < 0xF0) D_00459DC0[p->hE] |= 2;
        }
    }
}

void ffx_vram_unregister_all_00292118(void) {
    op_vram_unregister_002E0D00(0xFFFFFFFF);
}

void ffx_debug_print_op_line0_00292128(s32 arg0) {
    u8 b[0x400];
    sprintf((s32)b, D_00486728, (void *)arg0);
    dbg_print_line0_0015C090((s32)b);
}

void ffx_debug_print_op_line18_00292158(s32 arg0) {
    u8 b[0x400];
    sprintf((s32)b, D_00486728, (void *)arg0);
    dbg_print_line18_0015C098((s32)b);
}

void ffx_overlay_call_2077FF0_00292188(void) {
    if (D_005892B4) func_2077FF0();
}

void ffx_overlay_call_2077C60_002921A8(void) {
    if (D_005892B4) func_2077C60();
}

void ffx_overlay_call_2077AE0_002921C8(void) {
    if (D_005892B4) func_2077AE0();
}

extern s32 D_00566A40[];
typedef struct { void *cmd[32]; s32 arg[32]; u16 head; u16 count; s8 state; u8 p105[3]; u32 x108; u32 x10C; } Q_002921E8;
typedef struct { s32 a; s32 b; } P_002921E8;
void snd_state_init_002921E8(void) {
    Q_002921E8 *q = (Q_002921E8 *)D_00566B80;
    s32 i;
    f32 *g;
    P_002921E8 *a = (P_002921E8 *)D_00566940;
    P_002921E8 *b = (P_002921E8 *)D_00566A40;

    for (i = 0; i < 32; i++) {
        a->b = 0;
        a->a = 0;
        b->b = 0;
        b->a = 0;
        q->cmd[i] = 0;
        q->arg[i] = 0;
        a++;
        b++;
    }
    g = (f32 *)D_00566B40;
    q->head = 0;
    q->count = 0;
    q->x10C = 0;
    q->x108 = 0;
    q->state = 0;
    g[0] = 32.0f;
    g[3] = 96.0f;
    g[4] = 64.0f;
    g[1] = 512.0f;
    g[2] = 127.0f;
    g[5] = 768.0f;
    g[6] = 96.0f;
    g[7] = 32.0f;
    g[10] = 64.0f;
    g[9] = -0.064583331f;
    g[8] = 129.06667f;
    *(void **)&D_00566C98 = 0;
    *(void **)&D_00566C9C = 0;
    g[11] = 0.041666668f;
}
