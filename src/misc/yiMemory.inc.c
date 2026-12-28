
void map_save_matrix_281f0_0018C090(u8 *o, u8 *dst) {
    s32 i;
    s32 j;
    f32 *d;
    f32 *s;
    *(s32 *)(dst + 4) = *(s32 *)(o + 0x281E0);
    d = (f32 *)(dst + 0x40);
    s = (f32 *)(o + 0x281F0);
    for (i = 0; i < 16; i++) {
        for (j = 0; j < 4; j++) {
            d[i * 4 + j] = s[i * 4 + j];
        }
    }
}

typedef struct { u8 li[0x60]; u32 x60; u32 x64; u32 x68; u32 x6C; u32 x70; } LI_0018C228;
typedef struct { s32 x0; void *x4; u8 *x8; s32 xC; u8 *x10; u16 x14; u16 x16; u16 x18; u16 x1A; } Sub_0018C228;
typedef struct { s32 x0; s32 x4; s32 x8; s32 xC[4]; s32 n; Sub_0018C228 sub[64]; } Grp_0018C228;
typedef struct { u8 pad[0x2A490]; u32 ngrp; Grp_0018C228 grp[64]; } W_0018C228;
typedef struct { s64 d[12]; } S60_0018C228;
typedef struct { s32 v[0x1C8]; } R720_0018C228;
typedef struct { u32 dir : 1; u32 b1 : 1; u32 mod : 2; u32 asp : 2; u32 tte : 1; u32 tie : 1; u32 str : 1; } Chcr_0018C138;

extern u8 D_00517FD0[];
s32 map_parse_data_v110_0018C228(u8 *a0, u8 *a1);
void map_obj_unpack_record_0018BAF8(u8 *, u8 *);
s32 struct_load_anim_params_0018BC48(u8 *, u8 *);
void map_upload_texture_to_buffer_0018CB88();
void map_load_settings_0018BD40(u8 *, u8 *);
void map_load_matrix_281f0_0018C018(u8 *, u8 *);

s32 map_load_data_0018C108(u8 *a0, s32 a1) {
    switch (*(s32 *)(a1 + 4)) {
    case 0x100:
        break;
    case 0x110:
        map_parse_data_v110_0018C228(a0, (u8 *)a1);
        break;
    default:
        __asm__ volatile("break 0");
    }
}

void gs_reset_alpha_regs_0018C138(void) {
    u32 *q = (u32 *)D_00517FD0;
    u32 *q1;
    u32 *q2;
    s32 ch;
    q[0] = 0x8004;
    q[1] = 0x10000000;
    q[2] = 0xE;
    q[3] = 0;
    q1 = q + 4;
    q1[0] = 0x1000000;
    q1[1] = 1;
    q1[2] = 0x4C;
    q1[3] = 0;
    q2 = q + 8;
    q2[0] = 0x1000000;
    q2[1] = 1;
    q2[2] = 0x4D;
    q2[3] = 0;
    ch = sceDmaGetChan(2);
    sceDmaSync(ch, 0, 0x100);
    ((volatile Chcr_0018C138 *)ch)->dir = 1;
    ((volatile Chcr_0018C138 *)ch)->tte = 1;
    ((volatile Chcr_0018C138 *)ch)->tie = 0;
    ((volatile Chcr_0018C138 *)ch)->mod = 0;
    FlushCache(0);
    sceDmaSendN(ch, q, 5);
    sceGsSyncPath(0, 0);
}

s32 map_parse_data_v110_0018C228(u8 *a0, u8 *cur) {
    LI_0018C228 li;
    S64x8 m;
    u8 *h;
    u8 *ent;
    u8 *obj;
    u8 *prev;
    u8 *o;
    s32 idx;
    s32 i;
    dma_sync_vif1_with_timeout_00114AC8();
    sceGsSyncPath(0, 0);
    h = cur;
    cur += 0x40;
    obj = 0;
    while (*(s32 *)(h + 0xC) != 0) {
            ent = cur;
            cur += 0x40;
            switch (*(u32 *)ent) {
            case 0: {
                u8 *b = a0 + 0x28000;
                idx = *(s32 *)(b + 0xB40);
                prev = 0;
                obj = *(u8 **)(b + 0xB48) + idx * 0xC0;
                *(s32 *)(b + 0xB40) = idx + 1;
                map_obj_init_0018B6C0(obj);
                map_obj_unpack_record_0018BAF8(obj, cur);
                cur += *(u32 *)(ent + 4);
                *(s32 *)(obj + 0xB0) = 0;
                break;
            }
            case 1: {
                u8 *b = a0 + 0x28000;
                s32 k = *(s32 *)(b + 0xB4C);
                o = *(u8 **)(b + 0xB54) + k * 0x60;
                *(s32 *)(b + 0xB4C) = k + 1;
                ((s32 (*)(u8 *))struct_clear_fields_30_58_0018B7E8)(o);
                *(s32 *)(obj + 0xB0) += 1;
                struct_load_anim_params_0018BC48(o, cur);
                cur += 0x40;
                *(u8 **)(o + 0x44) = cur;
                if (prev == 0) {
                    *(u8 **)(obj + 0xAC) = o;
                    *(s32 *)(o + 0x50) = 0;
                    *(s32 *)(o + 0x54) = 0;
                    prev = o;
                } else {
                    *(u8 **)(prev + 0x4C) = o;
                    *(u8 **)(o + 0x50) = prev;
                    *(s32 *)(o + 0x54) = 0;
                    prev = o;
                }
                *(s16 *)(o + 0x34) = idx;
                cur += (*(u32 *)(ent + 4) - 0x40) / 16 * 16;
                break;
            }
            case 2: {
                u32 w;
                map_alloc_clear_packet_00185E78(a0);
                o = a0 + 0x28B68 + *(s32 *)(a0 + 0x28B60) * 0x28;
                struct_copy_8words_rev_0018BF60((s32 *)o, (s32 *)cur);
                cur += 0x40;
                dma_sync_vif1_with_timeout_00114AC8();
                sceGsSyncPath(0, 0);
                if (*(s32 *)(o + 0xC) == 0x14) {
                    u32 t8, t10, t14;
                    sceGsSetDefLoadImage((u8 *)&li, (s16)*(u32 *)(o + 4), (s16)(*(u32 *)(o + 8) >> 1), 0, 0, 0, (s16)(*(u32 *)(o + 0x10) >> 1), (s16)(*(u32 *)(o + 0x14) >> 2));
                    t8 = *(u32 *)(o + 8) >> 1;
                    t10 = *(u32 *)(o + 0x10) >> 1;
                    t14 = *(u32 *)(o + 0x14) >> 1;
                    w = *(u32 *)(o + 4);
                    li.x68 = t8;
                    li.x6C = t10;
                    li.x70 = t14;
                    li.x60 = w;
                    li.x64 = 0;
                } else {
                    u32 t8, tC, t10, t14;
                    sceGsSetDefLoadImage((u8 *)&li, (s16)*(u32 *)(o + 4), (s16)*(u32 *)(o + 8), (s16)*(u32 *)(o + 0xC), 0, 0, (s16)*(u32 *)(o + 0x10), (s16)*(u32 *)(o + 0x14));
                    w = *(u32 *)(o + 4);
                    t8 = *(u32 *)(o + 8);
                    tC = *(u32 *)(o + 0xC);
                    t10 = *(u32 *)(o + 0x10);
                    t14 = *(u32 *)(o + 0x14);
                    li.x68 = t8;
                    li.x64 = tC;
                    li.x6C = t10;
                    li.x70 = t14;
                    li.x60 = w;
                }
                if (w >= 0x3C00) {
                    map_upload_texture_to_buffer_0018CB88(a0, o, cur);
                } else {
                    sceGsSyncPath(0, 0);
                    FlushCache(0);
                    sceGsExecLoadImage((u8 *)&li, (u32)cur);
                }
                cur += *(u32 *)(ent + 4) - 0x40;
                *(s32 *)(a0 + 0x28B60) += 1;
                break;
            }
            case 3: {
                u32 v = *(u32 *)(ent + 0x24);
                switch (v) {
                case 0: case 1: case 100: break;
                case 2:
                    *(u32 *)(a0 + 0x27EB8) = v;
                    yi_build_tex_upload_packets_0019C130(a0, (s32)cur, 0x48, v);
                    break;
                case 3:
                    *(u32 *)(a0 + 0x27EB8) = v;
                    yi_build_tex_upload_packets_0019C130(a0, (s32)cur, 0x48, v);
                    break;
                case 4:
                    *(u32 *)(a0 + 0x27EB8) = v;
                    yi_build_tex_upload_packets_0019C130(a0, (s32)cur, 0x48, v);
                    break;
                }
                cur += *(u32 *)(ent + 4);
                break;
            }
            case 4: {
                u8 *b;
                map_load_settings_0018BD40(a0, cur);
                sceVu0UnitMatrix(a0 + 0x28010);
                sceVu0RotMatrixX((s32)(a0 + 0x28010), (s32)(a0 + 0x28010), *(f32 *)(a0 + 0x46ECC) / 180.0f * 3.141592653589793);
                sceVu0RotMatrixY((s32)(a0 + 0x28010), (s32)(a0 + 0x28010), *(f32 *)(a0 + 0x46ED0) / 180.0f * 3.141592653589793);
                b = a0 + 0x28000;
                if (*(s32 *)(b + 0xB44) == 0 || *(s32 *)(b + 0xB50) == 0) {
                    *(s32 *)(b + 0xB50) = 0x800;
                    *(s32 *)(b + 0xB44) = 0x80;
                    map_alloc_objects_00185E08(a0, 0x80, 0x800);
                } else {
                    map_alloc_objects_00185E08(a0, *(s32 *)(b + 0xB44), *(s32 *)(b + 0xB50));
                }
                cur += *(u32 *)(ent + 4);
                break;
            }
            case 5: {
                s32 *q = (s32 *)(ent + 0x20);
                if (q[0] != 0) {
                    u8 *b = a0 + 0x28000;
                    s32 n = q[1];
                    s32 *pc = (s32 *)(b + 0x2190);
                    u8 **pa = (u8 **)(b + 0x1F90);
                    pc[n] = q[2];
                    pa[n] = cur;
                    *(s32 *)(b + 0x1F8C) += 1;
                } else {
                    u8 *b = a0 + 0x28000;
                    s32 n = *(s32 *)(b + 0x1F8C);
                    s32 *pc = (s32 *)(b + 0x2190);
                    u8 **pa = (u8 **)(b + 0x1F90);
                    pc[n] = *(u32 *)(ent + 4) >> 7;
                    pa[n] = cur;
                    *(s32 *)(b + 0x1F8C) += 1;
                }
                cur += *(u32 *)(ent + 4);
                break;
            }
            case 8: {
                s32 *q = (s32 *)(ent + 0x20);
                if (q[0] != 0) {
                    u8 *b = a0 + 0x28000;
                    s32 n = q[1];
                    s32 *pc = (s32 *)(b + 0x2190);
                    u8 **pa = (u8 **)(b + 0x2090);
                    pc[n] = q[2];
                    pa[n] = cur;
                    *(s32 *)(b + 0x1F8C) += 1;
                } else {
                    u8 *b = a0 + 0x28000;
                    s32 n = *(s32 *)(b + 0x1F8C);
                    s32 *pc = (s32 *)(b + 0x2190);
                    u8 **pa = (u8 **)(b + 0x2090);
                    pc[n] = *(u32 *)(ent + 4) >> 5;
                    pa[n] = cur;
                    *(s32 *)(b + 0x1F8C) += 1;
                }
                cur += *(u32 *)(ent + 4);
                break;
            }
            case 6: {
                u32 *d = (u32 *)cur;
                s32 j;
                if (d[0] >= ((W_0018C228 *)a0)->ngrp) ((W_0018C228 *)a0)->ngrp = d[0] + 1;
                j = ((W_0018C228 *)a0)->grp[d[0]].n;
                ((W_0018C228 *)a0)->grp[d[0]].sub[j].x0 = 0;
                ((W_0018C228 *)a0)->grp[d[0]].sub[j].x4 = 0;
                ((W_0018C228 *)a0)->grp[d[0]].sub[j].xC = d[6];
                ((W_0018C228 *)a0)->grp[d[0]].sub[j].x8 = cur + 0x40;
                if (d[9] != 0) {
                    ((W_0018C228 *)a0)->grp[d[0]].sub[j].x10 = cur + (d[6] * 16 + 0x40);
                    ((W_0018C228 *)a0)->grp[d[0]].sub[j].x18 = d[9] * 4;
                    ((W_0018C228 *)a0)->grp[d[0]].sub[j].x14 = d[7];
                    ((W_0018C228 *)a0)->grp[d[0]].sub[j].x16 = d[8];
                    ((W_0018C228 *)a0)->grp[d[0]].sub[j].x1A = d[10];
                } else {
                    ((W_0018C228 *)a0)->grp[d[0]].sub[j].x10 = 0;
                    ((W_0018C228 *)a0)->grp[d[0]].sub[j].x18 = 0;
                    ((W_0018C228 *)a0)->grp[d[0]].sub[j].x14 = 0;
                    ((W_0018C228 *)a0)->grp[d[0]].sub[j].x16 = 0;
                    ((W_0018C228 *)a0)->grp[d[0]].sub[j].x1A = 0;
                }
                ((W_0018C228 *)a0)->grp[d[0]].n++;
                if (d[1] != 0) {
                    ((W_0018C228 *)a0)->grp[d[0]].x8 = d[1];
                    for (i = 0; i < 4; i++) {
                        ((W_0018C228 *)a0)->grp[d[0]].xC[i] = d[2 + i];
                    }
                }
                cur += *(u32 *)(ent + 4);
                break;
            }
            case 7:
                map_load_matrix_281f0_0018C018(a0, cur);
                cur += *(u32 *)(ent + 4);
                break;
            default:
                __asm__ volatile("break 0");
                break;
            }
        *(s32 *)(h + 0xC) -= 1;
    }
    {
        for (i = 0; i < *(u32 *)(a0 + 0x28000 + 0xB40); i++) {
            u8 *b = a0 + 0x28000;
            u8 *e = (u8 *)(i * 0xC0 + (s32)*(u8 **)(b + 0xB48));
            u8 *c;
            u8 *nw;
            prev = 0;
            if (*(u16 *)(e + 0x80) & 0x4000) {
                c = *(u8 **)(*(u8 **)(b + 0xB48) + *(u16 *)(e + 0x88) * 0xC0 + 0xAC);
                nw = 0;
                *(u8 **)(e + 0xAC) = 0;
                while (c != 0) {
                    s32 k = *(s32 *)(b + 0xB4C);
                    nw = *(u8 **)(b + 0xB54) + k * 0x60;
                    *(s32 *)(b + 0xB4C) = k + 1;
                    *(S60_0018C228 *)nw = *(S60_0018C228 *)c;
                    *(s16 *)(nw + 0x34) = i;
                    if (prev != 0) {
                        *(u8 **)(prev + 0x4C) = nw;
                        *(u8 **)(nw + 0x50) = prev;
                    } else {
                        *(u8 **)(nw + 0x50) = 0;
                    }
                    if (*(u8 **)(*(u8 **)(b + 0xB48) + i * 0xC0 + 0xAC) == 0) *(u8 **)(*(u8 **)(b + 0xB48) + i * 0xC0 + 0xAC) = nw;
                    c = *(u8 **)(c + 0x4C);
                    prev = nw;
                }
                if (nw != 0) *(u8 **)(nw + 0x4C) = 0;
                *(s32 *)(*(u8 **)(b + 0xB48) + i * 0xC0 + 0xB0) = *(s32 *)(*(u8 **)(b + 0xB48) + *(u16 *)(*(u8 **)(b + 0xB48) + i * 0xC0 + 0x88) * 0xC0 + 0xB0);
                sceVu0UnitMatrix(&m);
                math_matrix_rotate_by_order_00198918((s32)&m, (f32 *)(*(u8 **)(b + 0xB48) + i * 0xC0 + 0x50), *(u16 *)(*(u8 **)(b + 0xB48) + i * 0xC0 + 0x86));
                sceVu0TransMatrix((s32)&m, (s32)&m, (s32)(*(u8 **)(b + 0xB48) + i * 0xC0 + 0x60));
                *(S64x8 *)(*(u8 **)(b + 0xB48) + i * 0xC0 + 0x10) = m;
            }
        }
    }
    return 0;
}

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 tbp;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ u32 psm;
    /* 0x10 */ s32 w;
    /* 0x14 */ s32 h;
} Info_0018CB88;

extern s32 image_swizzle_psmt8_0018D3B8(s32, s32, u8 *, u8 *);

void map_upload_texture_to_buffer_0018CB88(u8 *base, Info_0018CB88 *info, u32 *src) {
    u32 *dst = (u32 *)(*(u8 **)(base + 0x27630) + (((info->tbp - 0x3C00) << 8) + 0x80));
    s32 i;
    s32 n;
    s32 k;
    u32 *s;
    u32 *d;
    s32 m = -1;

    switch (info->psm) {
    case 0x14:
        n = info->w * info->h;
        n /= 32;
        for (i = m + 1; i < n; i++) {
            s = src;
            d = dst;
            src += 4;
            dst += 4;
            for (k = 0; k < 4; k++) {
                d[k] = s[k];
            }
        }
        break;
    case 0x13:
        image_swizzle_psmt8_0018D3B8(info->w, info->h, src, dst);
        break;
    case 0:
        n = info->w * info->h;
        n /= 8;
        for (i = m + 1; i < n; i++) {
            s = src;
            d = dst;
            src += 4;
            dst += 4;
            for (k = 0; k < 4; k++) {
                d[k] = s[k];
            }
        }
        break;
    }
}

extern u8 D_00361E58[];

s32 image_swizzle_psmt4_block_0018CCD8(u8 *src, u8 *dst) {
    u8 *d = dst;
    u8 *s = src;
    u8 *table = D_00361E58;
    s32 n = 0;
    u32 i, j;
    u32 k;
    s32 m;
    u32 a;
    u32 t;
    s32 lo;
    u8 hi;
    for (i = 0; i < 4; i++) {
        m = (i & 1) << 7;
        for (j = 0; j < 16; j++) {
            for (k = 0; k < 4; k++) {
                a = *(u8 *)(m++ + (s32)table);
                t = a >> 1;
                lo = (s[t] & (0xF << ((a & 1) << 2))) >> ((a & 1) << 2);
                a = *(u8 *)(m++ + (s32)table);
                t = a >> 1;
                hi = (s[t] & (0xF << ((a & 1) << 2))) >> ((a & 1) << 2);
                d[n] = (lo & 0xFF) | ((hi << 4) & ~0xF);
                n++;
            }
        }
        s += 0x40;
    }
    return 0;
}

typedef struct { u8 b[16]; } Cdd8Row16;
typedef struct { u8 b[32]; } Cdd8Row32;

extern u8 D_00361F58[];
extern u8 D_00361FD8[];
extern u8 D_00361FF8[];
s32 image_swizzle_psmt4_block_0018CCD8();

s32 image_swizzle_psmt8_block_0018CDD8(u8 *src, u8 *dst) {
    u8 *d = dst;
    u8 *table = D_00361F58;
    u8 *s = src;
    u32 i, j, k;
    s32 n = 0;
    s32 m;
    for (i = 0; i < 4; i++) {
        m = (i & 1) << 6;
        for (j = 0; j < 16; j++) {
            for (k = 0; k < 4; k++) {
                d[n++] = s[*(u8 *)(m++ + (s32)table)];
            }
        }
        s += 0x40;
    }
    return 0;
}

s32 image_convert_swizzle_0018CE68(s32 width, s32 height, u8 *src, u8 *dst) {
    u8 in[0x100];
    u8 out[0x100];
    s32 *xs = (s32 *)yi_mem_alloc_0018EB38(0x800);
    s32 *ys = (s32 *)yi_mem_alloc_0018EB38(0x800);
    s32 i, j, k;
    s32 n = 0;
    s32 w, h;
    s32 sw = 0x40;
    s32 dw = 0x100;

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 8; j++) {
            s32 idx = D_00361FF8[n++];
            xs[idx] = j;
            ys[idx] = i;
        }
    }
    w = width / 32;
    h = height / 16;
    memset_lib((s32)in, 0, 0x100);
    memset_lib((s32)out, 0, 0x100);
    for (i = 0; i < h; i++) {
        for (j = 0; j < w; j++) {
            u8 *s, *d, *q, *r;
            s32 c;
            s = src + i * (sw << 4) + j * 16;
            c = D_00361FD8[i * w + j];
            q = in;
            for (k = 0; k < 16; k++) {
                *(Cdd8Row16 *)q = *(Cdd8Row16 *)s;
                q += 16;
                s += sw;
            }
            ((void (*)(u8 *, u8 *))image_swizzle_psmt4_block_0018CCD8)(in, out);
            d = dst + ys[c] * (dw << 3) + xs[c] * 32;
            r = out;
            for (k = 0; k < 8; k++) {
                *(Cdd8Row32 *)d = *(Cdd8Row32 *)r;
                r += 32;
                d += dw;
            }
        }
    }
    yi_mem_free_0018EC08((s32)xs);
    yi_mem_free_0018EC08((s32)ys);
    return 0;
}

// matches all 3 functions; map_add_image_upload_packet_0018D6C0 needs it added to NO_VOLATILE_IN_SLOT in tools/fix_cc_asm.py (5 diffs without)

extern u8 D_00362018[];
extern u8 D_00362038[];
extern u8 D_0047FF20[];
s32 image_swizzle_psmt8_block_0018CDD8(u8 *, u8 *);
s32 fprintf(s32, u8 *, ...);
s32 sceDmaSendN(s32, u32 *, s32);

typedef struct { u8 b[16]; } B16_0018D110;
typedef struct { u8 b[32]; } B32_0018D110;
typedef struct { u64 d[10]; } GifHdr_0018D6C0;
typedef struct { u8 dir : 1; u8 pad1 : 1; u8 mod : 2; u8 asp : 2; u8 tte : 1; u8 tie : 1; } DmaChcr_0018D6C0;

s32 image_convert_swizzle_0018D110(s32 w, s32 h, u8 *src, u8 *dst) {
    u8 in[0x100];
    u8 out[0x100];
    s32 *colTab;
    s32 *rowTab;
    s32 i;
    s32 j;
    s32 k;
    s32 bw;
    s32 bh;
    s32 n;
    s32 sw;
    s32 dw;

    colTab = (s32 *)yi_mem_alloc_0018EB38(0x800);
    rowTab = (s32 *)yi_mem_alloc_0018EB38(0x800);
    sw = 0x80;
    dw = 0x100;
    k = 0;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 8; j++) {
            s32 t = D_00362038[k];
            colTab[t] = j;
            rowTab[t] = i;
            k++;
        }
    }
    bw = w / 16;
    bh = h / 16;
    ((void (*)(u8 *, s32, s32))memset_lib)(in, 0, 0x100);
    ((void (*)(u8 *, s32, s32))memset_lib)(out, 0, 0x100);
    for (i = 0; i < bh; i++) {
        for (j = 0; j < bw; j++) {
            s32 idx = D_00362018[i * bw + j];
            {
                u8 *s = src + i * (sw << 4) + j * 16;
                for (n = 0; n < 16; n++) {
                    *(B16_0018D110 *)(in + n * 16) = *(B16_0018D110 *)(s + n * sw);
                }
            }
            ((void (*)(u8 *, u8 *))image_swizzle_psmt8_block_0018CDD8)(in, out);
            {
                u8 *s = out;
                u8 *d = dst + rowTab[idx] * (dw << 3) + colTab[idx] * 32;
                for (n = 0; n < 8; n++) {
                    *(B32_0018D110 *)d = *(B32_0018D110 *)s;
                    s += 32;
                    d += dw;
                }
            }
        }
    }
    yi_mem_free_0018EC08((s32)colTab);
    yi_mem_free_0018EC08((s32)rowTab);
    return 0;
}

s32 image_swizzle_psmt8_0018D3B8(s32 w, s32 h, u8 *src, u8 *dst) {
    u32 nx;
    s32 ny;
    s32 sw;
    s32 dw;
    s32 sh;
    s32 dh;
    s32 i;
    s32 x;
    s32 y;
    u8 *a;
    u8 *b;

    for (y = 0; y < 11; y++) {
        if (w == 0x400 >> y) break;
    }
    if (y != 11) {
        for (y = 0; y < 11; y++) {
            if (h == 0x400 >> y) break;
        }
    }
    if (y == 11) {
        ((void (*)(s32, u8 *))fprintf)(*(s32 *)(D_0047785C + 0xC), D_0047FF20);
        return -1;
    }
    a = (u8 *)yi_mem_alloc_0018EB38(0x20000);
    b = (u8 *)yi_mem_alloc_0018EB38(0x10000);
    ((void (*)(u8 *, s32, s32))memset_lib)(a, 0, 0x2000);
    ((void (*)(u8 *, s32, s32))memset_lib)(b, 0, 0x2000);
    nx = (w - 1) / 128 + 1;
    ny = (h - 1) / 64 + 1;
    if (nx == 1) {
        sw = w;
        dw = w * 2;
    } else {
        sw = 0x80;
        dw = 0x100;
    }
    if (ny == 1) {
        sh = h;
        dh = h / 2;
    } else {
        sh = 0x40;
        dh = 0x20;
    }
    for (y = 0; y < ny; y++) {
        for (x = 0; x < (s32)nx; x++) {
            u8 *p = src + sw * y * (nx << 6) + sw * x;
            u8 *q = a;
            u8 *r;
            for (i = 0; i < sh; i++) {
                ((void (*)(u8 *, u8 *, s32))memcpy_lib)(q, p, sw);
                q += 0x80;
                p += sw * nx;
            }
            image_convert_swizzle_0018D110(0x80, 0x40, a, b);
            p = dst + dw * y * (nx * dh) + dw * x;
            r = b;
            for (i = 0; i < dh; i++) {
                ((void (*)(u8 *, u8 *, s32))memcpy_lib)(p, r, dw);
                p += dw * nx;
                r += 0x100;
            }
        }
    }
    yi_mem_free_0018EC08((s32)a);
    yi_mem_free_0018EC08((s32)b);
    return 0;
}

void map_add_image_upload_packet_0018D6C0(s32 unused, u8 *img, GifHdr_0018D6C0 *hdr, u8 *pix) {
    u32 size;
    u8 *pkt;
    u8 *p;
    u8 *data;
    volatile DmaChcr_0018D6C0 *ch;
    s32 len;
    s32 qwc;

    size = *(s32 *)(img + 0xC) * *(s32 *)(img + 0x10);
    switch (*(u32 *)(img + 4)) {
    case 20:
    case 36:
    case 44:
        size >>= 1;
        break;
    case 2:
        size <<= 1;
        break;
    case 1:
        size *= 3;
        break;
    case 0:
        size <<= 2;
        break;
    }
    size >>= 4;
    pkt = (u8 *)sys_get_stack_top_003543C8_00105830();
    p = pkt + 0x10;
    data = p;
    *(GifHdr_0018D6C0 *)p = *hdr;
    p += 0x50;
    ((u32 *)p)[0] = size | 0x8000;
    ((u32 *)p)[1] = 0x08000000;
    ((u32 *)p)[2] = 0;
    ((u32 *)p)[3] = 0;
    p += 0x10;
    len = size << 4;
    ((void (*)(u8 *, u8 *, s32))memcpy_lib)(p, pix, len);
    p += len;
    qwc = (p - data) >> 4;
    ((u32 *)pkt)[0] = 0x11000000;
    ((u32 *)pkt)[1] = 0;
    ((u32 *)pkt)[2] = 0x06000001;
    ((u32 *)pkt)[3] = qwc | 0x51000000;
    ch = (volatile DmaChcr_0018D6C0 *)sceDmaGetChan(2);
    ch->dir = 1;
    ch->tte = 0;
    ch->tie = 0;
    ch->mod = 0;
    FlushCache(0);
    dma_sync_vif1_with_timeout_00114AC8();
    sceGsSyncPath(0, 0);
    sceDmaSync((s32)ch, 0, 0x100);
    ((void (*)(volatile DmaChcr_0018D6C0 *, u8 *, s32))sceDmaSendN)(ch, data, qwc);
    dma_sync_vif1_with_timeout_00114AC8();
    sceGsSyncPath(0, 0);
    ((u32 *)p)[1] = 0;
    ((u32 *)p)[2] = 0;
    ((u32 *)p)[3] = 0;
    ((u32 *)p)[0] = 0x06000000;
    p += 0x10;
    ch = (volatile DmaChcr_0018D6C0 *)sceDmaGetChan(1);
    ch->dir = 1;
    ch->tte = 0;
    ch->tie = 0;
    ch->mod = 0;
    FlushCache(0);
    dma_sync_vif1_with_timeout_00114AC8();
    sceGsSyncPath(0, 0);
    sceDmaSync((s32)ch, 0, 0x100);
    ((void (*)(volatile DmaChcr_0018D6C0 *, u8 *, s32))sceDmaSendN)(ch, pkt, (p - pkt) >> 4);
    dma_sync_vif1_with_timeout_00114AC8();
    sceGsSyncPath(0, 0);
}

typedef struct {
    u32 DIR : 1;
    u32 p0 : 1;
    u32 MOD : 2;
    u32 ASP : 2;
    u32 TTE : 1;
    u32 TIE : 1;
    u32 STR : 1;
    u32 p1 : 7;
    u32 TAG : 16;
} Chcr18D968;

typedef struct {
    u64 d[12];
} Gif18D968;

typedef struct {
    u64 vifcode[2];
    u64 giftag[2];
    struct { u64 SBP : 14, p0 : 2, SBW : 6, p1 : 2, SPSM : 6, p2 : 34; } bitbltbuf;
    u64 bitbltbufaddr;
    u64 trxpos;
    u64 trxposaddr;
    struct { u64 RRW : 12, p0 : 20, RRH : 12, p1 : 20; } trxreg;
    u64 trxregaddr;
    u64 finish[2];
    u64 trxdir[2];
} StoreImg18D968;

/* GS registers: a numeric asm label plus .sdata makes cc1 emit the macro form
   `lbu $2,0x12001000` / `sb $2,0x12001040` that the original has. */
extern u32 D_00518010[];
extern volatile u8 gsCsr18D968 __asm__("0x12001000") __attribute__((section(".sdata")));
extern volatile u8 gsBusdir18D968 __asm__("0x12001040") __attribute__((section(".sdata")));
s32 sceDmaSendN(s32, u32 *, s32);
s32 sceDmaRecvN(s32, s32, u32);

void gs_store_image_0018D968(u8 *a0, s32 a1) {
    StoreImg18D968 *sp = (StoreImg18D968 *)a0;
    volatile Chcr18D968 *chan;
    u32 *p;
    u32 size;
    u32 *pkt;
    volatile u8 *csr;

    csr = (volatile u8 *)0x12001000;
    sceGsSyncPath(0, 0);
    *csr &= ~2;
    pkt = D_00518010;
    chan = (volatile Chcr18D968 *)sceDmaGetChan(2);
    *(Gif18D968 *)pkt = *(Gif18D968 *)sp->giftag;
    chan->DIR = 1;
    chan->TTE = 0;
    chan->TIE = 0;
    chan->MOD = 0;
    sceDmaSync((s32)chan, 0, 0x100);
    FlushCache(0);
    sceDmaSendN((s32)chan, pkt, 6);
    while (!((gsCsr18D968 >> 1) & 1));
    gsBusdir18D968 |= 1;
    size = sp->trxreg.RRH * sp->trxreg.RRW;
    switch (sp->bitbltbuf.SPSM) {
    case 0x14:
    case 0x24:
    case 0x2C:
        size >>= 1;
        break;
    case 2:
        size <<= 1;
        break;
    case 1:
        size *= 3;
        break;
    case 0:
        size <<= 2;
        break;
    }
    size >>= 4;
    chan->DIR = 0;
    chan->TTE = 0;
    chan->TIE = 0;
    chan->MOD = 0;
    FlushCache(0);
    sceDmaRecvN((s32)chan, a1, size);
    sceDmaSync((s32)chan, 0, 0x100);
    gsBusdir18D968 &= ~1;
    pkt = D_00518010;
    pkt[0] = 0x8001;
    pkt[1] = 0x10000000;
    pkt[2] = 0xE;
    pkt[3] = 0;
    p = pkt + 4;
    pkt = 0; /* dead store: keeps p[0] addressed through p, not folded to pkt+16 */
    p[2] = 0x53;
    p[0] = 0;
    p[1] = 0;
    p[3] = 0;
    chan->DIR = 1;
    chan->TTE = 0;
    chan->TIE = 0;
    chan->MOD = 0;
    sceDmaSync((s32)chan, 0, 0x100);
    FlushCache(0);
    sceDmaSendN((s32)chan, D_00518010, 2);
    sceDmaSync((s32)chan, 0, 0x100);
    sceGsSyncPath(0, 0);
    FlushCache(0);
}

void map_store_vram_to_buffer_0018DC58(u8 *a0) {
    u8 buf[0x70];
    ((s32 (*)(u8 *, s32, s32, s32, s32, s32, s32, s32))sceGsSetDefStoreImage)(buf, 0x3C00, 1, 0, 0, 0, 0x40, 0x400);
    gs_store_image_0018D968(buf, *(s32 *)(a0 + 0x27630) + 0x80);
}

void struct_clear_0x40_0018DCB8(s32 arg0) {
    memset_lib(arg0, 0, 0x40);
}

extern u8 D_00480178[];
void map_save_settings_0018BE30(u8 *, u8 *);
void map_save_matrix_281f0_0018C090(u8 *, u8 *);

typedef struct DumpSub_0018DCD8 {
    s32 x;
    s32 y;
    s32 z;
    s16 u[4];
    s16 v[4];
} DumpSub_0018DCD8;

typedef struct DumpHdr_0018DCD8 {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 pad[4];
    DumpSub_0018DCD8 s;
    s32 pad2;
} DumpHdr_0018DCD8;

typedef struct TexEntAt_0018DCD8 {
    u8 pad[0x28B68];
    s32 x0;
    s32 dbp;
    u32 dbw;
    u32 psm;
    u32 w;
    u32 h;
    s32 pad2[4];
} TexEntAt_0018DCD8;

typedef struct TexEnt_0018DCD8 {
    s32 x0;
    s32 dbp;
    u32 dbw;
    u32 psm;
    u32 w;
    u32 h;
    s32 pad[4];
} TexEnt_0018DCD8;

typedef struct Row_0018DCD8 {
    u8 hdr[0x60];
    s32 data[0x100];
} Row_0018DCD8;

typedef struct Base_0018DCD8 {
    u8 pad0[0x10];
    Row_0018DCD8 rows[0x48];
    u8 pad0b[0x27EB8 - 0x10 - 0x48 * 0x460];
    u32 mode;
    u8 pad1[0x28B60 - 0x27EBC];
    u32 nent;
    s32 pad2;
    TexEnt_0018DCD8 ent[1];
} Base_0018DCD8;

void struct_clear_0x40_0018DCC8(s32 arg0) {
    memset_lib(arg0, 0, 0x40);
}

s32 map_dump_textures_to_file_0018DCD8(u8 *base, s32 name) {
    DumpHdr_0018DCD8 hdr;
    DumpHdr_0018DCD8 hdr2;
    s32 ent[16];
    u8 buf[0x70];
    s32 fd;
    u32 i;
    s32 size;
    u8 *p;
    s32 k;
    s32 j;
    s32 *q;

    fd = sceOpen(name, 0x602);
    ((s32 (*)(s32))struct_clear_0x40_0018DCB8)((s32)&hdr);
    hdr.a = 0x214365;
    hdr.b = 0x110;
    hdr.c = 0;
    hdr.d = 0;
    sceWrite(fd, &hdr, 0x40);
    for (i = 0; i < ((Base_0018DCD8 *)base)->nent; i++) {
        p = 0;
        k = 0;
        j = 0;
        size = (s32)((TexEntAt_0018DCD8 *)(base + i * 0x28))->w * (s32)((TexEntAt_0018DCD8 *)(base + i * 0x28))->h;
        switch ((u32)((TexEntAt_0018DCD8 *)(base + i * 0x28))->psm) {
        case 0x14:
            size /= 2;
            break;
        case 0x24:
            size /= 2;
            break;
        case 0x2C:
            size /= 2;
            break;
        case 2:
            size *= 2;
            break;
        case 0:
            size *= 4;
            break;
        case 1:
            size *= 4;
            break;
        }
        switch ((u32)((TexEntAt_0018DCD8 *)(base + i * 0x28))->psm) {
        case 0x14:
            p = (u8 *)yi_mem_alloc_0018EB38(size * 2);
            sceGsSetDefStoreImage(buf, (s16)((TexEntAt_0018DCD8 *)(base + i * 0x28))->dbp,
                          (s16)((u32)((TexEntAt_0018DCD8 *)(base + i * 0x28))->dbw >> 1), 0, 0, 0,
                          (s16)((u32)((TexEntAt_0018DCD8 *)(base + i * 0x28))->w >> 1),
                          (s16)((u32)((TexEntAt_0018DCD8 *)(base + i * 0x28))->h >> 2));
            FlushCache(0);
            sceGsExecStoreImage(buf, (s32)p);
            sceGsSyncPath(0, 0);
            FlushCache(0);
            break;
        case 0x2C:
            p = (u8 *)yi_mem_alloc_0018EB38(size * 8);
            sceGsSetDefStoreImage(buf, (s16)((TexEntAt_0018DCD8 *)(base + i * 0x28))->dbp,
                          (s16)((TexEntAt_0018DCD8 *)(base + i * 0x28))->dbw, 0, 0, 0,
                          (s16)((TexEntAt_0018DCD8 *)(base + i * 0x28))->w,
                          (s16)((TexEntAt_0018DCD8 *)(base + i * 0x28))->h);
            FlushCache(0);
            sceGsExecStoreImage(buf, (s32)p);
            sceGsSyncPath(0, 0);
            FlushCache(0);
            for (k = 0; k < size; k++) {
                p[k] = (p[k * 8 + 3] >> 4) | (p[k * 8 + 7] & 0xF0);
            }
            FlushCache(0);
            break;
        case 0x24:
            p = (u8 *)yi_mem_alloc_0018EB38(size * 8);
            sceGsSetDefStoreImage(buf, (s16)((TexEntAt_0018DCD8 *)(base + i * 0x28))->dbp,
                          (s16)((TexEntAt_0018DCD8 *)(base + i * 0x28))->dbw, 0, 0, 0,
                          (s16)((TexEntAt_0018DCD8 *)(base + i * 0x28))->w,
                          (s16)((TexEntAt_0018DCD8 *)(base + i * 0x28))->h);
            FlushCache(0);
            sceGsExecStoreImage(buf, (s32)p);
            sceGsSyncPath(0, 0);
            FlushCache(0);
            for (k = 0; k < size; k++) {
                p[k] = (p[k * 8 + 3] & 0xF) | (p[k * 8 + 7] << 4);
            }
            FlushCache(0);
            break;
        case 0x1B:
        default:
            p = (u8 *)yi_mem_alloc_0018EB38(size);
            sceGsSetDefStoreImage(buf, (s16)((TexEntAt_0018DCD8 *)(base + i * 0x28))->dbp,
                          (s16)((TexEntAt_0018DCD8 *)(base + i * 0x28))->dbw,
                          (s16)((TexEntAt_0018DCD8 *)(base + i * 0x28))->psm, 0, 0,
                          (s16)((TexEntAt_0018DCD8 *)(base + i * 0x28))->w,
                          (s16)((TexEntAt_0018DCD8 *)(base + i * 0x28))->h);
            FlushCache(0);
            sceGsExecStoreImage(buf, (s32)p);
            sceGsSyncPath(0, 0);
            FlushCache(0);
            break;
        }
        ((s32 (*)(s32))struct_clear_0x40_0018DCC8)((s32)&hdr2);
        hdr2.a = 2;
        hdr2.b = size + 0x40;
        struct_copy_8words_0018BF20(ent, (s32 *)&((Base_0018DCD8 *)base)->ent[i]);
        sceWrite(fd, &hdr2, 0x40);
        sceWrite(fd, ent, 0x40);
        sceWrite(fd, p, size);
        if (p != 0) {
            yi_mem_free_0018EC08((s32)p);
        }
        hdr.c += size + 0x80;
        hdr.d++;
    }
    q = &hdr2.s.x;
    size = 0x12000;
    p = (u8 *)yi_mem_alloc_0018EB38(size);
    switch (((Base_0018DCD8 *)base)->mode) {
    case 0:
        sceGsSetDefStoreImage(buf, 0x2D80, 4, 0, 0, 0, 0x100, 0x48);
        FlushCache(0);
        sceGsExecStoreImage(buf, (s32)p);
        break;
    case 1:
        sceGsSetDefStoreImage(buf, 0x2D80, 1, 0, 0, 0, 0x40, 0x120);
        FlushCache(0);
        sceGsExecStoreImage(buf, (s32)p);
        break;
    case 2:
    case 3:
    case 4: {
        s32 *d = (s32 *)p;
        for (j = 0; j < 0x48; j++) {
            s32 *s = ((Base_0018DCD8 *)base)->rows[j].data;
            for (k = 0; k < 0x40; k++) {
                d[0] = s[0];
                d[1] = s[1];
                d[2] = s[2];
                d[3] = s[3];
                d += 4;
                s += 4;
            }
        }
        break;
    }
    }
    FlushCache(0);
    ((s32 (*)(s32))struct_clear_0x40_0018DCC8)((s32)&hdr2);
    hdr2.a = 3;
    hdr2.b = size;
    q[1] = ((Base_0018DCD8 *)base)->mode;
    sceWrite(fd, &hdr2, 0x40);
    sceWrite(fd, p, size);
    hdr.c += size + 0x40;
    hdr.d++;
    yi_mem_free_0018EC08((s32)p);
    ((s32 (*)(s32, s32, s32))sceLseek)(fd, 0, 0);
    sceWrite(fd, &hdr, 0x40);
    sceClose(fd);
    return 0;
}

typedef struct Sub_0018E330 {
    s32 p0;
    s32 n;
    s32 p2;
    u16 a;
    u16 b;
    u16 c;
    u16 d;
    s32 pad[2];
} Sub_0018E330;

typedef struct Rec_0018E330 {
    s32 x0;
    s32 x4[4];
    u32 cnt;
    s32 pad[2];
    Sub_0018E330 sub[64];
} Rec_0018E330;

typedef struct Info_0018E330 {
    s32 i;
    s32 x4;
    s32 x8[4];
    s32 n;
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 pad[5];
} Info_0018E330;

typedef struct Base2_0018E330 {
    u8 pad0[0x281E0];
    s32 x1E0;
    u8 pad1[0x28B40 - 0x281E4];
    u32 n1;
    s32 pad2;
    u8 *list;
    u8 pad3[0x29F8C - 0x28B4C];
    u32 n2;
    s32 a[64];
    s32 b[64];
    s32 c[64];
    u8 pad4[0x200];
    u32 nrec;
    s32 pad5[2];
    Rec_0018E330 rec[1];
} Base2_0018E330;

s32 map_save_data_to_file_0018E330(u8 *base, s32 name, s32 flag) {
    DumpHdr_0018DCD8 hdr;
    DumpHdr_0018DCD8 hdr2;
    u8 b80[0x40];
    u8 bC0[0x40];
    u8 b100[0x40];
    Info_0018E330 info;
    u8 b180[0x140];
    s32 fd;
    s32 i;
    u32 j;
    s32 k;
    u8 *m;
    DumpSub_0018DCD8 *hs;
    s32 v;
    s32 x;

    fd = sceOpen(name, 0x602);
    hdr.a = 0x214365;
    hdr.b = 0x110;
    hdr.c = 0;
    hdr.d = 0;
    sceWrite(fd, &hdr, 0x40);
    map_save_settings_0018BE30(b100, base);
    if (flag == 0) {
        *(s16 *)(b100 + 0x28) = 0;
        *(s16 *)(b100 + 0x2A) = 0;
    }
    ((s32 (*)(s32))struct_clear_0x40_0018DCC8)((s32)&hdr2);
    hdr2.a = 4;
    hdr2.b = 0x40;
    sceWrite(fd, &hdr2, 0x40);
    sceWrite(fd, b100, 0x40);
    hdr.c += 0x40;
    hdr.d++;
    for (i = 0; i < ((Base2_0018E330 *)base)->n1; i++) {
        ((s32 (*)(s32))struct_clear_0x40_0018DCC8)((s32)&hdr2);
        hdr2.a = 0;
        hdr2.b = 0x40;
        sceWrite(fd, &hdr2, 0x40);
        map_obj_pack_record_0018BBA0(b80, ((Base2_0018E330 *)base)->list + i * 0xC0);
        sceWrite(fd, b80, 0x40);
        hdr.c += 0x40;
        hdr.d++;
        if (!(*(u16 *)(((Base2_0018E330 *)base)->list + i * 0xC0 + 0x80) & 0x4000)) {
            for (m = *(u8 **)(((Base2_0018E330 *)base)->list + i * 0xC0 + 0xAC); m != 0; m = *(u8 **)(m + 0x4C)) {
                hdr2.a = 1;
                hdr2.b = (*(s32 *)(m + 0x48) << 4) + 0x40;
                sceWrite(fd, &hdr2, 0x40);
                struct_save_anim_params_0018BCC8(bC0, m);
                sceWrite(fd, bC0, 0x40);
                sceWrite(fd, *(s32 *)(m + 0x44), *(s32 *)(m + 0x48) << 4);
                hdr.c += hdr2.b;
                hdr.d++;
            }
        }
    }
    if (((Base2_0018E330 *)base)->x1E0 > 0) {
        map_save_matrix_281f0_0018C090(base, b180);
        ((s32 (*)(s32))struct_clear_0x40_0018DCC8)((s32)&hdr2);
        hdr2.a = 7;
        hdr2.b = 0x140;
        sceWrite(fd, &hdr2, 0x40);
        sceWrite(fd, b180, hdr2.b);
        hdr.c += hdr2.b;
        hdr.d++;
    }
    i = 0;
    if (((Base2_0018E330 *)base)->n2 != 0) {
        do {
        if (((Base2_0018E330 *)base)->a[i] != 0) {
            s32 *q = &hdr2.s.x;
            ((s32 (*)(s32))struct_clear_0x40_0018DCC8)((s32)&hdr2);
            v = ((Base2_0018E330 *)base)->c[i];
            hdr2.a = 5;
            hdr2.s.x = 1;
            hdr2.b = v << 7;
            q[1] = i;
            q[2] = v;
            sceWrite(fd, &hdr2, 0x40);
            sceWrite(fd, ((Base2_0018E330 *)base)->a[i], hdr2.b);
            hdr.c += hdr2.b;
            hdr.d++;
        }
        if (((Base2_0018E330 *)base)->b[i] != 0) {
            ((s32 (*)(s32))struct_clear_0x40_0018DCC8)((s32)&hdr2);
            hdr2.a = 8;
            if (((Base2_0018E330 *)base)->c[i] & 1) {
                hdr2.b = (((Base2_0018E330 *)base)->c[i] + 1) << 5;
            } else {
                hdr2.b = ((Base2_0018E330 *)base)->c[i] << 5;
            }
            {
            s32 *q = &hdr2.s.x;
            hdr2.s.x = 1;
            q[1] = i;
            q[2] = ((Base2_0018E330 *)base)->c[i];
            }
            sceWrite(fd, &hdr2, 0x40);
            sceWrite(fd, ((Base2_0018E330 *)base)->b[i], ((Base2_0018E330 *)base)->c[i] << 5);
            if (((Base2_0018E330 *)base)->c[i] & 1) {
                sceWrite(fd, ((Base2_0018E330 *)base)->b[i], 0x20);
            }
            hdr.c += hdr2.b;
            hdr.d++;
        }
    } while (++i < ((Base2_0018E330 *)base)->n2);
    }
    for (i = 0; i < ((Base2_0018E330 *)base)->nrec; i++) {
        for (j = 0; j < ((Base2_0018E330 *)base)->rec[i].cnt; j++) {
            ((s32 (*)(s32))struct_clear_0x40_0018DCC8)((s32)&hdr2);
            info.i = i;
            hdr2.a = 6;
            hdr2.b = (((Base2_0018E330 *)base)->rec[i].sub[j].n << 4) + 0x40;
            if (j == 0) {
                info.x4 = ((Base2_0018E330 *)base)->rec[i].x0;
                for (k = 0; k < 4; k++) {
                    info.x8[k] = ((Base2_0018E330 *)base)->rec[i].x4[k];
                }
            } else {
                info.x4 = 0;
                for (k = 0; k < 4; k++) {
                    info.x8[k] = 0;
                }
            }
            info.n = ((Base2_0018E330 *)base)->rec[i].sub[j].n;
            if (((Base2_0018E330 *)base)->rec[i].sub[j].p2 != 0) {
                x = ((Base2_0018E330 *)base)->rec[i].sub[j].c / 4;
                info.a = ((Base2_0018E330 *)base)->rec[i].sub[j].a;
                info.b = ((Base2_0018E330 *)base)->rec[i].sub[j].b;
                info.d = ((Base2_0018E330 *)base)->rec[i].sub[j].d;
                info.c = x;
                hdr2.b += x << 4;
            } else {
                info.c = 0;
                info.a = 0;
                info.b = 0;
                info.d = 0;
            }
            sceWrite(fd, &hdr2, 0x40);
            sceWrite(fd, &info, 0x40);
            sceWrite(fd, ((Base2_0018E330 *)base)->rec[i].sub[j].p0, ((Base2_0018E330 *)base)->rec[i].sub[j].n << 4);
            if (((Base2_0018E330 *)base)->rec[i].sub[j].p2 != 0) {
                sceWrite(fd, ((Base2_0018E330 *)base)->rec[i].sub[j].p2, info.c << 4);
            }
            hdr.c += hdr2.b;
            hdr.d++;
        }
    }
    hs = &hdr.s;
    hs->x = 0;
    hs->y = 0;
    hs->z = 0;
    for (i = 0; i < 4; i++) {
        hs->u[i] = 0;
        hs->v[i] = 0;
    }
    ((s32 (*)(s32, s32, s32))sceLseek)(fd, 0, 0);
    sceWrite(fd, &hdr, 0x40);
    k = sceClose(fd);
    return k;
}

void debug_print_banner_lines_0018EAB8(void) {
    printf(D_00480178, 0x40);
    printf(D_00480178, 0x40);
    printf(D_00480178, 0x40);
    printf(D_00480178, 0x40);
    printf(D_00480178, 0x40);
    printf(D_00480178, 0x40);
    printf(D_00480178, 0x80);
    printf(D_00480178, 0x40);
}

s32 yi_mem_alloc_0018EB38(s32 arg0) {
    s32 r = mem_alloc_named_00126F68(arg0, 7, (s32)D_00480180, -1);
    return r;
}

s32 yi_mem_alloc_align64_0018EB60(s32 p) {
    mem_set_next_alignment_00125AA8(0x40);
    return mem_alloc_named_00126F68(p, 7, (s32)D_00480180, -1);
}

s32 yi_mem_alloc_dev_only_0018EB98(s32 p) {
    return mem_alloc_if_dev_00127018(p, 7, (s32)D_00480180, -1);
}

s32 yi_mem_alloc_high_0018EBC8(s32 a) {
    s32 r;
    mem_set_alloc_fail_allowed_00125470(1);
    r = mem_alloc_named_00126F68(a, 7, (s32)D_00480180, -1);
    return r;
}

void yi_mem_free_0018EC08(s32 a) {
    mem_free_00127188(a, 7);
}

s32 yi_mem_realloc_string_0018EC10(s32 a, s32 b) {
    return mem_realloc_string_00127310(a, b);
}

extern u32 D_00362128;
extern u32 D_0036212C;
extern u32 D_00362130;
extern u32 D_00362134;
extern u32 D_00362138;
extern u32 D_0036213C;
extern u32 D_00362140;
extern u32 D_00362144;
extern u32 D_00362148;
extern u32 D_0036214C;
extern u32 D_00362150;
extern u32 D_00362154;
extern u32 D_0036215C;
extern u32 D_00362160;
extern u32 D_00362164;

void gs_vram_area_init_0018EC30(s32 a, s32 kind) {
    switch (kind) {
    case 0:
        D_00362128 = D_00362138 = 0;
        D_00362148 = 0x90000;
        D_0036212C = D_0036213C = D_0036214C = 0;
        D_0036215C = D_00362160 = 0x90000;
        D_00362164 = 0x9C000;
        break;
    case 1:
        D_00362128 = D_00362138 = 0x1C000;
        D_00362148 = 0xAC000;
        D_0036212C = D_0036213C = D_0036214C = 0;
        D_0036215C = D_00362160 = 0xAC000;
        D_00362164 = 0xB8000;
        break;
    case 2:
        D_00362128 = D_00362138 = 0;
        D_00362148 = 0x60000;
        D_0036212C = D_0036213C = 0x84000;
        D_0036214C = 0xB4000;
        D_0036215C = D_00362160 = 0x60000;
        D_00362164 = 0x68000;
        break;
    }
    D_00362130 = D_00362140 = 0xBC000;
    D_00362150 = 0xE0000 - (a << 14);
    D_00362134 = D_00362144 = 0xF0000;
    D_00362154 = 0x100000;
    *(u32 *)&D_00362158 = 0xFFFFFFFF;
}
