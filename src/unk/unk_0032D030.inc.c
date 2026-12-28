
/* end of the original object: pad to the next 16-byte boundary (0x0032D030) */
__asm__(".balign 16");

extern u32 D_004758CC;
extern u8 D_0048E800[];
void mpeg_setup_mc_0032D368(s32 a, s32 b, s32 flags, s32 mode, s32 *rect, s32 *sel, s32 *in);

typedef struct {
    u32 x0;
    u32 x4;
    u32 img[4];
    u32 alp[4];
    u8 pad28[0x100];
    u8 *x128;
    s32 x12C;
    s32 x130;
    s32 x134;
    s32 x138;
    s32 x13C;
} Buf_0032D030;

typedef struct {
    Buf_0032D030 buf[2];
    s32 idx;
} Ctx_0032D030;

s32 mpeg_decode_macroblock_mc_0032D030(s32 n, s32 c, s32 flags, s32 mode, s32 *d, s32 *e, s32 *f) {
    s32 x = n % D_00475A28;
    s32 y = n / D_00475A28;
    s32 f0 = flags & 1;
    s32 px = x * 16;
    s32 py = y * 16;

    if (f0) {
        while ((*(volatile u32 *)0x1000D400 >> 8) & 1);
        ((Ctx_0032D030 *)D_00475EF8)->buf[((Ctx_0032D030 *)D_00475EF8)->idx].x138 = 0;
    } else {
        u64 *q;
        s32 cnt;
        s32 i;
        if ((u32)(mode - 1) >= 3) {
            mpeg_errorf_00334230(D_0048E800, mode);
            D_00475A08 = 1;
            return 0;
        }
        mpeg_setup_mc_0032D368(px, py, flags, mode, d, e, f);
        while ((*(volatile u32 *)0x1000D400 >> 8) & 1);
        q = (u64 *)((D_004758CC & 0x0FFFFFFF) | 0x20000000);
        cnt = ((Ctx_0032D030 *)D_00475EF8)->buf[((Ctx_0032D030 *)D_00475EF8)->idx].x12C;
        for (i = 0; i < cnt; i++) {
            u64 id = i == cnt - 1 ? 0 : 3;
            q[0] = ((u64)(((Ctx_0032D030 *)D_00475EF8)->buf[((Ctx_0032D030 *)D_00475EF8)->idx].img[i] & 0x0FFFFFFF) << 32) | 0x30000030;
            q[2] = ((u64)(((Ctx_0032D030 *)D_00475EF8)->buf[((Ctx_0032D030 *)D_00475EF8)->idx].alp[i] & 0x0FFFFFFF) << 32) | (id << 28) | 0x30;
            q += 4;
        }
        __asm__ volatile ("sync");
        *(volatile u32 *)0x1000D480 = ((Ctx_0032D030 *)D_00475EF8)->buf[((Ctx_0032D030 *)D_00475EF8)->idx].x0;
        *(volatile u32 *)0x1000D430 = D_004758CC;
        *(volatile u32 *)0x1000D420 = 0;
        *(volatile u32 *)0x1000D400 = 0x105;
        ((Ctx_0032D030 *)D_00475EF8)->buf[((Ctx_0032D030 *)D_00475EF8)->idx].x138 = 1;
    }
    if (c == 1 && (flags & 2)) {
        ((Ctx_0032D030 *)D_00475EF8)->buf[((Ctx_0032D030 *)D_00475EF8)->idx].x134 = 1;
    } else {
        ((Ctx_0032D030 *)D_00475EF8)->buf[((Ctx_0032D030 *)D_00475EF8)->idx].x134 = 0;
    }
    ((Ctx_0032D030 *)D_00475EF8)->buf[((Ctx_0032D030 *)D_00475EF8)->idx].x130 = f0;
    if (D_00475AAC == 3) {
        ((Ctx_0032D030 *)D_00475EF8)->buf[((Ctx_0032D030 *)D_00475EF8)->idx].x128 =
            *(u8 **)D_00475B44 + (x * *(s32 *)(D_00475B44 + 0x10) + y) * 0x180;
    } else {
        u8 *s = D_00475AAC == 2 ? D_00475B4C : D_00475B48;
        ((Ctx_0032D030 *)D_00475EF8)->buf[((Ctx_0032D030 *)D_00475EF8)->idx].x128 =
            *(u8 **)s + (x * *(s32 *)(s + 0x10) + y) * 0x180;
    }
    return 1;
}

extern u8 D_0048E828[];
extern u8 D_0048E848[];
extern u8 D_0048E868[];
void mpeg_setup_mc_ref_0032DA18(u8 *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);

void mpeg_setup_mc_0032D368(s32 a, s32 b, s32 flags, s32 mode, s32 *rect, s32 *sel, s32 *in) {
    s32 o[4];
    u8 *p;
    s32 v = 1;
    s32 n = 0;
    s32 k;
    p = D_00475EF8;
    *(s32 *)(p + *(s32 *)(p + 0x280) * 0x140 + 0x12C) = 0;
    if ((flags & 8) || D_00475A7C == 2) {
        if (D_00475AAC == 3) {
            if (mode == 2 || !(flags & 8)) {
                mpeg_setup_mc_ref_0032DA18(D_00475900, 0, 0, 0, 0x10, a, b, rect[0], rect[1], 0, 0);
            } else if (mode == v) {
                mpeg_setup_mc_ref_0032DA18(D_00475900, sel[0], 0, 0, 8, a, b, rect[0], rect[1] >> 1, v, 0);
                mpeg_setup_mc_ref_0032DA18(D_00475900, sel[2], 1, 0, 8, a, b, rect[4], rect[5] >> 1, v, 0);
            } else if (mode == 3) {
                mpeg_dual_prime_vectors_0032EFC8(o, in, rect[0], rect[1] >> 1);
                mpeg_setup_mc_ref_0032DA18(D_00475900, 0, 0, 0, 8, a, b, rect[0], rect[1] >> 1, v, 0);
                mpeg_setup_mc_ref_0032DA18(D_00475900, 1, 0, 0, 8, a, b, o[0], o[1], v, v);
                mpeg_setup_mc_ref_0032DA18(D_00475900, 1, 1, 0, 8, a, b, rect[0], rect[1] >> 1, v, 0);
                mpeg_setup_mc_ref_0032DA18(D_00475900, 0, 1, 0, 8, a, b, o[2], o[3], v, v);
            } else {
                mpeg_errorf_00334230(D_0048E828, mode);
            }
        } else {
            u8 *tbl[2][2];
            s32 i;
            s32 e;
            tbl[0][0] = D_0047590C;
            tbl[0][1] = D_00475918;
            tbl[1][0] = D_00475910;
            tbl[1][1] = D_0047591C;
            e = D_00475AAC == 2;
            k = 2;
            i = 0;
            if (D_00475A7C == k && D_00475A1C != 0) i = e != sel[0];
            if (mode == 1 || !(flags & 8)) {
                mpeg_setup_mc_ref_0032DA18(tbl[i][sel[0]], 0, 0, 0, 0x10, a, b, rect[0], rect[1], 0, 0);
            } else if (mode == 2) {
                mpeg_setup_mc_ref_0032DA18(tbl[i][sel[0]], 0, 0, 0, 8, a, b, rect[0], rect[1], 0, 0);
                i = 0;
                if (D_00475A7C == mode) {
                    if (D_00475A1C != 0) {
                        if (e != sel[2]) i = 1;
                    }
                }
                mpeg_setup_mc_ref_0032DA18(tbl[i][sel[2]], 0, 0, 8, 8, a, b, rect[4], rect[5], 0, 0);
            } else if (mode == 3) {
                if (D_00475A1C) i = 1;
                else i = 0;
                mpeg_dual_prime_vectors_0032EFC8(o, in, rect[0], rect[1]);
                mpeg_setup_mc_ref_0032DA18(tbl[0][e], 0, 0, 0, 0x10, a, b, rect[0], rect[1], 0, 0);
                mpeg_setup_mc_ref_0032DA18(tbl[i][!e], 0, 0, 0, 0x10, a, b, o[0], o[1], 0, 1);
            } else {
                mpeg_errorf_00334230(D_0048E848, mode);
            }
        }
        n = 1;
    }
    if (flags & 4) {
        if (D_00475AAC == 3) {
            v = 1;
            if (mode == 2) {
                mpeg_setup_mc_ref_0032DA18(D_00475904, 0, 0, 0, 0x10, a, b, rect[2], rect[3], 0, n);
            } else {
                mpeg_setup_mc_ref_0032DA18(D_00475904, sel[1], 0, 0, 8, a, b, rect[2], rect[3] >> 1, v, n);
                mpeg_setup_mc_ref_0032DA18(D_00475904, sel[3], 1, 0, 8, a, b, rect[6], rect[7] >> 1, v, n);
            }
        } else if (mode == 1) {
            mpeg_setup_mc_ref_0032DA18(sel[1] ? D_0047591C : D_00475910, 0, 0, 0, 0x10, a, b, rect[2], rect[3], 0, n);
        } else if (mode == 2) {
            mpeg_setup_mc_ref_0032DA18(sel[1] ? D_0047591C : D_00475910, 0, 0, 0, 8, a, b, rect[2], rect[3], 0, n);
            mpeg_setup_mc_ref_0032DA18(sel[3] ? D_0047591C : D_00475910, 0, 0, 8, 8, a, b, rect[6], rect[7], 0, n);
        } else {
            mpeg_errorf_00334230(D_0048E868, mode);
        }
    }
}

typedef struct { u8 *x0; s32 x4, x8, xC, x10; u8 *x14; u8 *x18; } Prim_0032DA18;
typedef struct {
    u8 *buf; s32 x4;
    u8 *src0[4]; u8 *src1[4]; void *fn0[4]; void *fn1[4];
    Prim_0032DA18 a[4]; Prim_0032DA18 b[4];
    s32 x128; s32 count; s32 pad[4];
} Frame_0032DA18;
typedef struct { Frame_0032DA18 f[2]; s32 cur; } Ctx_0032DA18;
typedef struct { u8 *x0; s32 x4, x8, xC, x10; } Tex_0032DA18;
extern s32 D_004758D0;
extern void *D_00475700[];
extern void *D_00475720[];

void mpeg_setup_mc_ref_0032DA18(u8 *tex, s32 a1, s32 a2, s32 a3, s32 h, s32 x, s32 y, s32 w, s32 ht, s32 sh, s32 n) {
    s32 cnt;
    Prim_0032DA18 *p;
    Prim_0032DA18 *q;
    u8 *base;
    s32 u;
    s32 v;
    s32 tu;
    s32 tv;
    s32 ox;
    s32 oy;
    s32 idx;
    s32 tile;
    s32 n4;
    u8 *buf;
    u8 *b2;
    u8 *e4;
    u8 *e8;
    s32 ht2;
    s32 w2;
    s32 k;
    s32 hh;
    s32 ah;
    s32 ctu;
    s32 ctv;
    u8 *s0;
    u8 *s1;
    cnt = ((Ctx_0032DA18 *)D_00475EF8)->f[((Ctx_0032DA18 *)D_00475EF8)->cur].count;
    p = &((Ctx_0032DA18 *)D_00475EF8)->f[((Ctx_0032DA18 *)D_00475EF8)->cur].a[cnt];
    q = &((Ctx_0032DA18 *)D_00475EF8)->f[((Ctx_0032DA18 *)D_00475EF8)->cur].b[cnt];
    u = (w >> 1) + x;
    base = (u8 *)D_004758D0;
    if (sh) {
        k = ((ht >> 1) << 1) + y;
        v = k + (a3 + a1);
    } else {
        k = (ht >> 1) + y;
        v = k + (a3 + a1);
    }
    tu = u >> 4;
    tv = v >> 4;
    tile = tu * ((Tex_0032DA18 *)tex)->x10 + tv;
    v = v - (tv << 4);
    oy = ht & 1;
    p->x4 = u - (tu << 4);
    p->x0 = base + ((a2 + a3) << 5);
    ox = w & 1;
    if (oy) {
        if (v + (h << sh) >= 16) {
            p->x8 = (16 >> sh) - (v >> sh) - 1;
            p->xC = h - p->x8;
        } else {
            p->x8 = h;
            p->xC = 0;
        }
    } else {
        if (v + (h << sh) > 16) {
            p->x8 = (16 >> sh) - (v >> sh);
            p->xC = h - p->x8;
        } else {
            p->x8 = h;
            p->xC = 0;
        }
    }
    n4 = n << 2;
    buf = ((Ctx_0032DA18 *)D_00475EF8)->f[((Ctx_0032DA18 *)D_00475EF8)->cur].buf + cnt * 0x600;
    p->x14 = buf + (v << 4);
    p->x18 = buf + (v * 16 + 0x300);
    p->x10 = 16 << sh;
    ht2 = ht / 2;
    w2 = w / 2;
    ah = a3 >> 1;
    idx = n4 | (ox << 1) | oy;
    hh = h >> 1;
    u = (w2 >> 1) + (x >> 1);
    if (sh) {
        k = ((ht2 >> 1) << 1) + (y >> 1);
        v = k + (ah + a1);
    } else {
        k = (ht2 >> 1) + (y >> 1);
        v = k + (ah + a1);
    }
    ctv = v >> 3;
    ctu = u >> 3;
    v = v - (ctv << 3);
    ox = w2 & 1;
    oy = ht2 & 1;
    q->x4 = u - (ctu << 3);
    q->x0 = base + ((a2 + ah) * 16 + 0x200);
    if (oy) {
        if (v + (hh << sh) >= 8) {
            q->x8 = (8 >> sh) - (v >> sh) - 1;
            q->xC = hh - q->x8;
        } else {
            q->x8 = hh;
            q->xC = 0;
        }
    } else {
        if (v + (hh << sh) > 8) {
            q->x8 = (8 >> sh) - (v >> sh);
            q->xC = hh - q->x8;
        } else {
            q->x8 = hh;
            q->xC = 0;
        }
    }
    b2 = buf + ((ctu - tu) * 2 + (ctv - tv)) * 0x180;
    e4 = b2 + ((v << 3) + 0x100);
    s0 = ((Tex_0032DA18 *)tex)->x0 + tile * 0x180;
    q->x10 = 8 << sh;
    s1 = ((Tex_0032DA18 *)tex)->x0 + (tile + ((Tex_0032DA18 *)tex)->x10) * 0x180;
    e8 = b2 + ((v << 3) + 0x400);
    q->x18 = e8;
    q->x14 = e4;
    ((Ctx_0032DA18 *)D_00475EF8)->f[((Ctx_0032DA18 *)D_00475EF8)->cur].src0[cnt] = s0;
    ((Ctx_0032DA18 *)D_00475EF8)->f[((Ctx_0032DA18 *)D_00475EF8)->cur].fn0[cnt] = D_00475700[idx];
    ((Ctx_0032DA18 *)D_00475EF8)->f[((Ctx_0032DA18 *)D_00475EF8)->cur].src1[cnt] = s1;
    ((Ctx_0032DA18 *)D_00475EF8)->f[((Ctx_0032DA18 *)D_00475EF8)->cur].fn1[cnt] = D_00475720[n4 | (ox << 1) | oy];
    ((Ctx_0032DA18 *)D_00475EF8)->f[((Ctx_0032DA18 *)D_00475EF8)->cur].count++;
}

typedef struct {
    s32 pad[7];
} Item_0032DE38;

typedef struct {
    s32 x0;
    s32 x4;
    u8 pad8[0x20];
    void (*f[4])(Item_0032DE38 *);
    void (*g[4])(Item_0032DE38 *);
    Item_0032DE38 a[4];
    Item_0032DE38 b[4];
    s32 x128;
    s32 x12C;
    s32 x130;
    s32 x134;
    s32 x138;
    s32 x13C;
} Ent_0032DE38;

typedef struct {
    Ent_0032DE38 e[2];
    s32 x280;
    s32 x284;
} Ring_0032DE38;

extern s32 D_004758D0;
extern u8 D_0048E888[];
void mpeg_add_residual_clamp_0032ECD8(s32, s32, s32);
void func_0032ED38(s32, s32);

void mpeg_run_mc_0032DE38(s32 n) {
    s32 i;
    if (((Ring_0032DE38 *)D_00475EF8)->e[n].x138) {
        for (i = 0; i < ((Ring_0032DE38 *)D_00475EF8)->e[n].x12C; i++) {
            ((Ring_0032DE38 *)D_00475EF8)->e[n].f[i](&((Ring_0032DE38 *)D_00475EF8)->e[n].a[i]);
            ((Ring_0032DE38 *)D_00475EF8)->e[n].g[i](&((Ring_0032DE38 *)D_00475EF8)->e[n].b[i]);
        }
    }
    if (((Ring_0032DE38 *)D_00475EF8)->e[n].x130) {
        if (((Ring_0032DE38 *)D_00475EF8)->e[n].x13C) mpeg_report_error_00334260((s32)D_0048E888);
    }
    if (((Ring_0032DE38 *)D_00475EF8)->e[n].x130) {
        func_0032ED38(((Ring_0032DE38 *)D_00475EF8)->e[n].x128, ((Ring_0032DE38 *)D_00475EF8)->e[n].x4);
    } else if (((Ring_0032DE38 *)D_00475EF8)->e[n].x13C) {
        func_0032ED38(((Ring_0032DE38 *)D_00475EF8)->e[n].x128, D_004758D0);
    } else {
        mpeg_add_residual_clamp_0032ECD8(((Ring_0032DE38 *)D_00475EF8)->e[n].x128, D_004758D0, ((Ring_0032DE38 *)D_00475EF8)->e[n].x4);
    }
}

void mpeg_mc_put_luma_0032DFC8(u8 *a) {
    __asm__ volatile(
        ".set noreorder\n\t"
        "lw $5, 0x14(%0)\n\t"
        "lw $6, 0x18(%0)\n\t"
        "lw $7, 0x8(%0)\n\t"
        "lw $14, 0x0(%0)\n\t"
        "lw $13, 0x4(%0)\n\t"
        "lw $12, 0x10(%0)\n\t"
        "sll $11, $12, 1\n\t"
        "addiu $15, $0, -0x1\n\t"
        "mtsab $13, 0x0\n\t"
        "1:\n\t"
        "lq $8, 0x0($5)\n\t"
        "addi $7, $7, -0x1\n\t"
        "lq $9, 0x0($6)\n\t"
        "addu $5, $5, $12\n\t"
        "qfsrv $10, $9, $8\n\t"
        "pextlb $8, $0, $10\n\t"
        "pextub $9, $0, $10\n\t"
        "sq $8, 0x0($14)\n\t"
        "addu $6, $6, $12\n\t"
        "sq $9, 0x10($14)\n\t"
        "bgtz $7, 1b\n\t"
        "addu $14, $14, $11\n\t"
        "addiu $5, $5, 0x80\n\t"
        "addiu $6, $6, 0x80\n\t"
        "lw $7, 0xC(%0)\n\t"
        "and $10, $15, $7\n\t"
        "bnez $10, 1b\n\t"
        "daddu $15, $0, $0\n\t"
        ".set reorder"
        : 
        : "r"(a)
        : "$5", "$6", "$7", "$10", "$11", "$12", "$13", "$14", "$15", "memory");
}

void mpeg_mc_put_chroma_0032E040(u8 *a) {
    __asm__ volatile(
        ".set noreorder\n\t"
        "lw $5, 0x14(%0)\n\t"
        "lw $6, 0x18(%0)\n\t"
        "lw $14, 0x0(%0)\n\t"
        "lw $13, 0x4(%0)\n\t"
        "lw $12, 0x10(%0)\n\t"
        "sll $11, $12, 1\n\t"
        "mtsab $13, 0x0\n\t"
        "addiu $24, $0, -0x1\n\t"
        "1:\n\t"
        "lw $7, 0x8(%0)\n\t"
        "addiu $15, $0, -0x1\n\t"
        "2:\n\t"
        "ld $8, 0x0($5)\n\t"
        "ld $9, 0x0($6)\n\t"
        "pcpyld $8, $9, $8\n\t"
        "qfsrv $9, $8, $8\n\t"
        "pextlb $8, $0, $9\n\t"
        "sq $8, 0x0($14)\n\t"
        "addi $7, $7, -0x1\n\t"
        "addu $5, $5, $12\n\t"
        "addu $14, $14, $11\n\t"
        "bgtz $7, 2b\n\t"
        "addu $6, $6, $12\n\t"
        "addiu $5, $5, 0x140\n\t"
        "addiu $6, $6, 0x140\n\t"
        "lw $7, 0xC(%0)\n\t"
        "and $10, $15, $7\n\t"
        "bnez $10, 2b\n\t"
        "daddu $15, $0, $0\n\t"
        "lw $5, 0x14(%0)\n\t"
        "lw $6, 0x18(%0)\n\t"
        "lw $14, 0x0(%0)\n\t"
        "addiu $5, $5, 0x40\n\t"
        "addiu $6, $6, 0x40\n\t"
        "addiu $14, $14, 0x80\n\t"
        "bnez $24, 1b\n\t"
        "daddu $24, $0, $0\n\t"
        ".set reorder"
        : 
        : "r"(a)
        : "$5", "$6", "$7", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$24", "memory");
}

void mpeg_mc_put_luma_halfy_0032E0D8(u8 *a) {
    __asm__ volatile(
        ".set noreorder\n\t"
        "pnor $25, $0, $0\n\t"
        "psrlh $25, $25, 15\n\t"
        "lw $5, 0x14(%0)\n\t"
        "lw $6, 0x18(%0)\n\t"
        "lw $7, 0x8(%0)\n\t"
        "lw $14, 0x0(%0)\n\t"
        "lw $13, 0x4(%0)\n\t"
        "lw $24, 0x10(%0)\n\t"
        "lq $8, 0x0($5)\n\t"
        "sll $12, $24, 1\n\t"
        "lq $9, 0x0($6)\n\t"
        "mtsab $13, 0x0\n\t"
        "qfsrv $10, $9, $8\n\t"
        "pextlb $8, $0, $10\n\t"
        "addiu $11, $0, -0x1\n\t"
        "beqz $7, 2f\n\t"
        "pextub $9, $0, $10\n\t"
        "1:\n\t"
        "addu $5, $5, $24\n\t"
        "addu $6, $6, $24\n\t"
        "lq $10, 0x0($5)\n\t"
        "lq $15, 0x0($6)\n\t"
        "qfsrv $2, $15, $10\n\t"
        "pextlb $10, $0, $2\n\t"
        "addi $7, $7, -0x1\n\t"
        "pextub $15, $0, $2\n\t"
        "paddh $2, $8, $10\n\t"
        "paddh $3, $9, $15\n\t"
        "por $8, $10, $0\n\t"
        "por $9, $15, $0\n\t"
        "paddh $2, $2, $25\n\t"
        "paddh $3, $3, $25\n\t"
        "psrlh $2, $2, 1\n\t"
        "psrlh $3, $3, 1\n\t"
        "sq $2, 0x0($14)\n\t"
        "sq $3, 0x10($14)\n\t"
        "bgtz $7, 1b\n\t"
        "addu $14, $14, $12\n\t"
        "2:\n\t"
        "addiu $5, $5, 0x80\n\t"
        "addiu $6, $6, 0x80\n\t"
        "lw $7, 0xC(%0)\n\t"
        "and $10, $11, $7\n\t"
        "bnez $10, 1b\n\t"
        "daddu $11, $0, $0\n\t"
        ".set reorder"
        : 
        : "r"(a)
        : "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$24", "$25", "memory");
}

void mpeg_mc_put_chroma_halfy_0032E190(u8 *a) {
    __asm__ volatile(
        ".set noreorder\n\t"
        "pnor $25, $0, $0\n\t"
        "psrlh $25, $25, 15\n\t"
        "lw $5, 0x14(%0)\n\t"
        "lw $6, 0x18(%0)\n\t"
        "lw $14, 0x0(%0)\n\t"
        "lw $13, 0x4(%0)\n\t"
        "lw $12, 0x10(%0)\n\t"
        "addiu $11, $0, 0x1\n\t"
        "sll $24, $12, 1\n\t"
        "mtsab $13, 0x0\n\t"
        "1:\n\t"
        "lw $7, 0x8(%0)\n\t"
        "ld $8, 0x0($5)\n\t"
        "ld $9, 0x0($6)\n\t"
        "pcpyld $8, $9, $8\n\t"
        "qfsrv $8, $8, $8\n\t"
        "ori $11, $11, 0x8000\n\t"
        "beqz $7, 3f\n\t"
        "pextlb $15, $0, $8\n\t"
        "2:\n\t"
        "addu $5, $5, $12\n\t"
        "addu $6, $6, $12\n\t"
        "ld $8, 0x0($5)\n\t"
        "ld $9, 0x0($6)\n\t"
        "pcpyld $8, $9, $8\n\t"
        "qfsrv $8, $8, $8\n\t"
        "pextlb $10, $0, $8\n\t"
        "addi $7, $7, -0x1\n\t"
        "paddh $9, $10, $15\n\t"
        "por $15, $10, $0\n\t"
        "paddh $10, $9, $25\n\t"
        "psrlh $10, $10, 1\n\t"
        "sq $10, 0x0($14)\n\t"
        "bgtz $7, 2b\n\t"
        "addu $14, $14, $24\n\t"
        "3:\n\t"
        "psrah $10, $11, 15\n\t"
        "addiu $5, $5, 0x140\n\t"
        "lw $7, 0xC(%0)\n\t"
        "addiu $6, $6, 0x140\n\t"
        "and $10, $10, $7\n\t"
        "bnez $10, 2b\n\t"
        "andi $11, $11, 0x7FFF\n\t"
        "lw $5, 0x14(%0)\n\t"
        "lw $6, 0x18(%0)\n\t"
        "lw $14, 0x0(%0)\n\t"
        "addiu $5, $5, 0x40\n\t"
        "addiu $6, $6, 0x40\n\t"
        "addiu $14, $14, 0x80\n\t"
        "andi $10, $11, 0x1\n\t"
        "bnez $10, 1b\n\t"
        "andi $11, $11, 0xFFFE\n\t"
        ".set reorder"
        : 
        : "r"(a)
        : "$5", "$6", "$7", "$8", "$9", "$11", "$12", "$13", "$14", "$15", "$24", "$25", "memory");
}

void mpeg_mc_put_luma_halfx_0032E260(u8 *a) {
    __asm__ volatile(
        ".set noreorder\n\t"
        "pnor $25, $0, $0\n\t"
        "psrlh $25, $25, 15\n\t"
        "lw $5, 0x14(%0)\n\t"
        "lw $6, 0x18(%0)\n\t"
        "lw $7, 0x8(%0)\n\t"
        "lw $14, 0x0(%0)\n\t"
        "lw $13, 0x4(%0)\n\t"
        "addiu $24, $0, 0x1\n\t"
        "lw $9, 0x10(%0)\n\t"
        "sll $8, $9, 1\n\t"
        "addiu $11, $0, -0x1\n\t"
        "1:\n\t"
        "lq $10, 0x0($5)\n\t"
        "lq $15, 0x0($6)\n\t"
        "mtsab $13, 0x0\n\t"
        "qfsrv $2, $15, $10\n\t"
        "qfsrv $3, $10, $15\n\t"
        "pextlb $10, $0, $2\n\t"
        "addi $7, $7, -0x1\n\t"
        "pextub $15, $0, $2\n\t"
        "mtsab $24, 0x0\n\t"
        "qfsrv $3, $3, $2\n\t"
        "pextlb $2, $0, $3\n\t"
        "pextub $3, $0, $3\n\t"
        "paddh $10, $10, $2\n\t"
        "paddh $15, $15, $3\n\t"
        "paddh $2, $10, $25\n\t"
        "paddh $3, $15, $25\n\t"
        "psrlh $2, $2, 1\n\t"
        "psrlh $3, $3, 1\n\t"
        "sq $2, 0x0($14)\n\t"
        "sq $3, 0x10($14)\n\t"
        "addu $5, $5, $9\n\t"
        "addu $6, $6, $9\n\t"
        "bgtz $7, 1b\n\t"
        "addu $14, $14, $8\n\t"
        "addiu $5, $5, 0x80\n\t"
        "addiu $6, $6, 0x80\n\t"
        "lw $7, 0xC(%0)\n\t"
        "and $12, $11, $7\n\t"
        "bnez $12, 1b\n\t"
        "daddu $11, $0, $0\n\t"
        ".set reorder"
        : 
        : "r"(a)
        : "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$24", "$25", "memory");
}

void mpeg_mc_put_chroma_halfx_0032E310(u8 *a) {
    __asm__ volatile(
        ".set noreorder\n\t"
        "pnor $25, $0, $0\n\t"
        "psrlh $25, $25, 15\n\t"
        "lw $5, 0x14(%0)\n\t"
        "lw $6, 0x18(%0)\n\t"
        "lw $14, 0x0(%0)\n\t"
        "lw $13, 0x4(%0)\n\t"
        "addiu $24, $0, 0x1\n\t"
        "addiu $12, $0, -0x1\n\t"
        "lw $3, 0x10(%0)\n\t"
        "sll $2, $3, 1\n\t"
        "1:\n\t"
        "lw $7, 0x8(%0)\n\t"
        "addiu $11, $0, -0x1\n\t"
        "2:\n\t"
        "ld $8, 0x0($5)\n\t"
        "ld $9, 0x0($6)\n\t"
        "pcpyld $8, $9, $8\n\t"
        "mtsab $13, 0x0\n\t"
        "qfsrv $8, $8, $8\n\t"
        "pextlb $9, $0, $8\n\t"
        "addi $7, $7, -0x1\n\t"
        "addu $5, $5, $3\n\t"
        "addu $6, $6, $3\n\t"
        "mtsab $24, 0x0\n\t"
        "qfsrv $10, $0, $8\n\t"
        "pextlb $8, $0, $10\n\t"
        "paddh $10, $9, $8\n\t"
        "paddh $10, $10, $25\n\t"
        "psrlh $10, $10, 1\n\t"
        "sq $10, 0x0($14)\n\t"
        "bgtz $7, 2b\n\t"
        "addu $14, $14, $2\n\t"
        "addiu $5, $5, 0x140\n\t"
        "addiu $6, $6, 0x140\n\t"
        "lw $7, 0xC(%0)\n\t"
        "and $10, $11, $7\n\t"
        "bnez $10, 2b\n\t"
        "daddu $11, $0, $0\n\t"
        "lw $5, 0x14(%0)\n\t"
        "lw $6, 0x18(%0)\n\t"
        "lw $14, 0x0(%0)\n\t"
        "addiu $5, $5, 0x40\n\t"
        "addiu $6, $6, 0x40\n\t"
        "addiu $14, $14, 0x80\n\t"
        "bnez $12, 1b\n\t"
        "daddu $12, $0, $0\n\t"
        ".set reorder"
        : 
        : "r"(a)
        : "$2", "$3", "$5", "$6", "$7", "$8", "$9", "$11", "$12", "$13", "$14", "$24", "$25", "memory");
}

void mpeg_mc_put_luma_halfxy_0032E3C8(u8 *a) {
    __asm__ volatile(
        ".set noreorder\n\t"
        "pnor $25, $0, $0\n\t"
        "psrlh $25, $25, 15\n\t"
        "psllh $25, $25, 1\n\t"
        "lw $5, 0x14(%0)\n\t"
        "lw $6, 0x18(%0)\n\t"
        "lw $7, 0x8(%0)\n\t"
        "lw $14, 0x0(%0)\n\t"
        "lw $13, 0x4(%0)\n\t"
        "lw $12, 0x10(%0)\n\t"
        "addiu $24, $0, 0x1\n\t"
        "lq $8, 0x0($5)\n\t"
        "lq $9, 0x0($6)\n\t"
        "mtsab $13, 0x0\n\t"
        "qfsrv $10, $9, $8\n\t"
        "qfsrv $15, $8, $9\n\t"
        "pextlb $8, $0, $10\n\t"
        "pextub $9, $0, $10\n\t"
        "addiu $11, $0, -0x1\n\t"
        "mtsab $24, 0x0\n\t"
        "qfsrv $15, $15, $10\n\t"
        "pextlb $10, $0, $15\n\t"
        "pextub $15, $0, $15\n\t"
        "paddh $8, $8, $10\n\t"
        "beqz $7, 2f\n\t"
        "paddh $9, $9, $15\n\t"
        "1:\n\t"
        "addu $5, $5, $12\n\t"
        "addu $6, $6, $12\n\t"
        "lq $10, 0x0($5)\n\t"
        "lq $15, 0x0($6)\n\t"
        "mtsab $13, 0x0\n\t"
        "qfsrv $2, $15, $10\n\t"
        "qfsrv $3, $10, $15\n\t"
        "pextlb $10, $0, $2\n\t"
        "addi $7, $7, -0x1\n\t"
        "pextub $15, $0, $2\n\t"
        "mtsab $24, 0x0\n\t"
        "qfsrv $3, $3, $2\n\t"
        "pextlb $2, $0, $3\n\t"
        "pextub $3, $0, $3\n\t"
        "paddh $10, $10, $2\n\t"
        "paddh $15, $15, $3\n\t"
        "paddh $2, $8, $10\n\t"
        "paddh $3, $9, $15\n\t"
        "por $8, $10, $0\n\t"
        "por $9, $15, $0\n\t"
        "paddh $2, $2, $25\n\t"
        "paddh $3, $3, $25\n\t"
        "psrlh $2, $2, 2\n\t"
        "psrlh $3, $3, 2\n\t"
        "sq $2, 0x0($14)\n\t"
        "sll $10, $12, 1\n\t"
        "sq $3, 0x10($14)\n\t"
        "bgtz $7, 1b\n\t"
        "addu $14, $14, $10\n\t"
        "2:\n\t"
        "addiu $5, $5, 0x80\n\t"
        "addiu $6, $6, 0x80\n\t"
        "lw $7, 0xC(%0)\n\t"
        "and $10, $11, $7\n\t"
        "bnez $10, 1b\n\t"
        "daddu $11, $0, $0\n\t"
        ".set reorder"
        : 
        : "r"(a)
        : "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$24", "$25", "memory");
}

void mpeg_mc_put_chroma_halfxy_0032E4C0(u8 *a) {
    __asm__ volatile(
        ".set noreorder\n\t"
        "pnor $25, $0, $0\n\t"
        "psrlh $25, $25, 15\n\t"
        "psllh $25, $25, 1\n\t"
        "lw $5, 0x14(%0)\n\t"
        "lw $6, 0x18(%0)\n\t"
        "lw $14, 0x0(%0)\n\t"
        "lw $13, 0x4(%0)\n\t"
        "lw $12, 0x10(%0)\n\t"
        "addiu $24, $0, 0x1\n\t"
        "addiu $11, $0, 0x1\n\t"
        "1:\n\t"
        "lw $7, 0x8(%0)\n\t"
        "ld $8, 0x0($5)\n\t"
        "ld $9, 0x0($6)\n\t"
        "pcpyld $8, $9, $8\n\t"
        "mtsab $13, 0x0\n\t"
        "qfsrv $8, $8, $8\n\t"
        "pextlb $9, $0, $8\n\t"
        "addu $5, $5, $12\n\t"
        "ori $11, $11, 0x8000\n\t"
        "mtsab $24, 0x0\n\t"
        "qfsrv $10, $0, $8\n\t"
        "pextlb $8, $0, $10\n\t"
        "beqz $7, 3f\n\t"
        "paddh $15, $9, $8\n\t"
        "2:\n\t"
        "addu $6, $6, $12\n\t"
        "ld $8, 0x0($5)\n\t"
        "ld $9, 0x0($6)\n\t"
        "pcpyld $8, $9, $8\n\t"
        "mtsab $13, 0x0\n\t"
        "qfsrv $8, $8, $8\n\t"
        "pextlb $9, $0, $8\n\t"
        "addi $7, $7, -0x1\n\t"
        "addu $5, $5, $12\n\t"
        "mtsab $24, 0x0\n\t"
        "qfsrv $10, $0, $8\n\t"
        "pextlb $8, $0, $10\n\t"
        "paddh $10, $9, $8\n\t"
        "paddh $9, $10, $15\n\t"
        "por $15, $10, $0\n\t"
        "paddh $10, $9, $25\n\t"
        "sll $8, $12, 1\n\t"
        "psrlh $10, $10, 2\n\t"
        "sq $10, 0x0($14)\n\t"
        "bgtz $7, 2b\n\t"
        "addu $14, $14, $8\n\t"
        "3:\n\t"
        "psrah $10, $11, 15\n\t"
        "addiu $5, $5, 0x140\n\t"
        "lw $7, 0xC(%0)\n\t"
        "addiu $6, $6, 0x140\n\t"
        "and $10, $10, $7\n\t"
        "bnez $10, 2b\n\t"
        "andi $11, $11, 0x7FFF\n\t"
        "lw $5, 0x14(%0)\n\t"
        "lw $6, 0x18(%0)\n\t"
        "lw $14, 0x0(%0)\n\t"
        "addiu $5, $5, 0x40\n\t"
        "addiu $6, $6, 0x40\n\t"
        "addiu $14, $14, 0x80\n\t"
        "andi $10, $11, 0x1\n\t"
        "bnez $10, 1b\n\t"
        "andi $11, $11, 0xFFFE\n\t"
        ".set reorder"
        : 
        : "r"(a)
        : "$5", "$6", "$7", "$8", "$9", "$11", "$12", "$13", "$14", "$15", "$24", "$25", "memory");
}

void mpeg_mc_avg_luma_0032E5C0(u8 *a) {
    __asm__ volatile(
        ".set noreorder\n\t"
        "lw $5, 0x14(%0)\n\t"
        "lw $6, 0x18(%0)\n\t"
        "lw $7, 0x8(%0)\n\t"
        "lw $14, 0x0(%0)\n\t"
        "lw $13, 0x4(%0)\n\t"
        "lw $9, 0x10(%0)\n\t"
        "sll $8, $9, 1\n\t"
        "addiu $11, $0, -0x1\n\t"
        "mtsab $13, 0x0\n\t"
        "1:\n\t"
        "lq $10, 0x0($5)\n\t"
        "lq $15, 0x0($6)\n\t"
        "qfsrv $2, $15, $10\n\t"
        "pextlb $10, $0, $2\n\t"
        "pextub $15, $0, $2\n\t"
        "lq $2, 0x0($14)\n\t"
        "lq $3, 0x10($14)\n\t"
        "paddh $2, $2, $10\n\t"
        "paddh $3, $3, $15\n\t"
        "pcgth $10, $2, $0\n\t"
        "psrlh $10, $10, 15\n\t"
        "paddh $10, $2, $10\n\t"
        "psrlh $2, $10, 1\n\t"
        "pcgth $10, $3, $0\n\t"
        "psrlh $10, $10, 15\n\t"
        "paddh $10, $3, $10\n\t"
        "psrlh $3, $10, 1\n\t"
        "sq $2, 0x0($14)\n\t"
        "sq $3, 0x10($14)\n\t"
        "addi $7, $7, -0x1\n\t"
        "addu $5, $5, $9\n\t"
        "addu $14, $14, $8\n\t"
        "bgtz $7, 1b\n\t"
        "addu $6, $6, $9\n\t"
        "addiu $5, $5, 0x80\n\t"
        "addiu $6, $6, 0x80\n\t"
        "lw $7, 0xC(%0)\n\t"
        "and $12, $11, $7\n\t"
        "bnez $12, 1b\n\t"
        "daddu $11, $0, $0\n\t"
        ".set reorder"
        : 
        : "r"(a)
        : "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "memory");
}

void mpeg_mc_avg_chroma_0032E668(u8 *a) {
    __asm__ volatile(
        ".set noreorder\n\t"
        "lw $5, 0x14(%0)\n\t"
        "lw $6, 0x18(%0)\n\t"
        "lw $14, 0x0(%0)\n\t"
        "lw $13, 0x4(%0)\n\t"
        "addiu $12, $0, -0x1\n\t"
        "lw $3, 0x10(%0)\n\t"
        "sll $2, $3, 1\n\t"
        "mtsab $13, 0x0\n\t"
        "1:\n\t"
        "lw $7, 0x8(%0)\n\t"
        "addiu $11, $0, -0x1\n\t"
        "2:\n\t"
        "ld $8, 0x0($5)\n\t"
        "ld $9, 0x0($6)\n\t"
        "pcpyld $8, $9, $8\n\t"
        "qfsrv $8, $8, $8\n\t"
        "pextlb $9, $0, $8\n\t"
        "addi $7, $7, -0x1\n\t"
        "addu $5, $5, $3\n\t"
        "addu $6, $6, $3\n\t"
        "lq $8, 0x0($14)\n\t"
        "paddh $10, $9, $8\n\t"
        "pcgth $9, $10, $0\n\t"
        "psrlh $9, $9, 15\n\t"
        "paddh $10, $10, $9\n\t"
        "psrlh $10, $10, 1\n\t"
        "sq $10, 0x0($14)\n\t"
        "bgtz $7, 2b\n\t"
        "addu $14, $14, $2\n\t"
        "addiu $5, $5, 0x140\n\t"
        "addiu $6, $6, 0x140\n\t"
        "lw $7, 0xC(%0)\n\t"
        "and $10, $11, $7\n\t"
        "bnez $10, 2b\n\t"
        "daddu $11, $0, $0\n\t"
        "lw $5, 0x14(%0)\n\t"
        "lw $6, 0x18(%0)\n\t"
        "lw $14, 0x0(%0)\n\t"
        "addiu $5, $5, 0x40\n\t"
        "addiu $6, $6, 0x40\n\t"
        "addiu $14, $14, 0x80\n\t"
        "bnez $12, 1b\n\t"
        "daddu $12, $0, $0\n\t"
        ".set reorder"
        : 
        : "r"(a)
        : "$2", "$3", "$5", "$6", "$7", "$8", "$9", "$11", "$12", "$13", "$14", "memory");
}

void mpeg_mc_avg_luma_halfy_0032E718(u8 *a) {
    __asm__ volatile(
        ".set noreorder\n\t"
        "pnor $25, $0, $0\n\t"
        "psrlh $25, $25, 15\n\t"
        "lw $5, 0x14(%0)\n\t"
        "lw $6, 0x18(%0)\n\t"
        "lw $7, 0x8(%0)\n\t"
        "lw $14, 0x0(%0)\n\t"
        "lw $13, 0x4(%0)\n\t"
        "lw $12, 0x10(%0)\n\t"
        "lq $8, 0x0($5)\n\t"
        "lq $9, 0x0($6)\n\t"
        "mtsab $13, 0x0\n\t"
        "qfsrv $10, $9, $8\n\t"
        "sll $24, $12, 1\n\t"
        "pextlb $8, $0, $10\n\t"
        "addiu $11, $0, -0x1\n\t"
        "beqz $7, 2f\n\t"
        "pextub $9, $0, $10\n\t"
        "1:\n\t"
        "addu $5, $5, $12\n\t"
        "addu $6, $6, $12\n\t"
        "lq $10, 0x0($5)\n\t"
        "lq $15, 0x0($6)\n\t"
        "qfsrv $2, $15, $10\n\t"
        "pextlb $10, $0, $2\n\t"
        "addi $7, $7, -0x1\n\t"
        "pextub $15, $0, $2\n\t"
        "paddh $2, $8, $10\n\t"
        "paddh $3, $9, $15\n\t"
        "por $8, $10, $0\n\t"
        "por $9, $15, $0\n\t"
        "paddh $2, $2, $25\n\t"
        "paddh $3, $3, $25\n\t"
        "psrlh $2, $2, 1\n\t"
        "psrlh $3, $3, 1\n\t"
        "lq $10, 0x0($14)\n\t"
        "lq $15, 0x10($14)\n\t"
        "paddh $2, $2, $10\n\t"
        "paddh $3, $3, $15\n\t"
        "pcgth $10, $2, $0\n\t"
        "psrlh $10, $10, 15\n\t"
        "paddh $10, $2, $10\n\t"
        "psrlh $2, $10, 1\n\t"
        "pcgth $10, $3, $0\n\t"
        "psrlh $10, $10, 15\n\t"
        "paddh $10, $3, $10\n\t"
        "psrlh $3, $10, 1\n\t"
        "sq $2, 0x0($14)\n\t"
        "sq $3, 0x10($14)\n\t"
        "bgtz $7, 1b\n\t"
        "addu $14, $14, $24\n\t"
        "2:\n\t"
        "addiu $5, $5, 0x80\n\t"
        "addiu $6, $6, 0x80\n\t"
        "lw $7, 0xC(%0)\n\t"
        "and $10, $11, $7\n\t"
        "bnez $10, 1b\n\t"
        "daddu $11, $0, $0\n\t"
        ".set reorder"
        : 
        : "r"(a)
        : "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$24", "$25", "memory");
}

void mpeg_mc_avg_chroma_halfy_0032E800(u8 *a) {
    __asm__ volatile(
        ".set noreorder\n\t"
        "pnor $25, $0, $0\n\t"
        "psrlh $25, $25, 15\n\t"
        "lw $5, 0x14(%0)\n\t"
        "lw $6, 0x18(%0)\n\t"
        "lw $14, 0x0(%0)\n\t"
        "lw $13, 0x4(%0)\n\t"
        "lw $12, 0x10(%0)\n\t"
        "addiu $11, $0, 0x1\n\t"
        "sll $24, $12, 1\n\t"
        "mtsab $13, 0x0\n\t"
        "1:\n\t"
        "lw $7, 0x8(%0)\n\t"
        "ld $8, 0x0($5)\n\t"
        "ld $9, 0x0($6)\n\t"
        "pcpyld $8, $9, $8\n\t"
        "qfsrv $8, $8, $8\n\t"
        "ori $11, $11, 0x8000\n\t"
        "beqz $7, 3f\n\t"
        "pextlb $15, $0, $8\n\t"
        "2:\n\t"
        "addu $5, $5, $12\n\t"
        "addu $6, $6, $12\n\t"
        "ld $8, 0x0($5)\n\t"
        "ld $9, 0x0($6)\n\t"
        "pcpyld $8, $9, $8\n\t"
        "qfsrv $8, $8, $8\n\t"
        "pextlb $10, $0, $8\n\t"
        "addi $7, $7, -0x1\n\t"
        "paddh $9, $10, $15\n\t"
        "por $15, $10, $0\n\t"
        "paddh $10, $9, $25\n\t"
        "psrlh $10, $10, 1\n\t"
        "lq $8, 0x0($14)\n\t"
        "paddh $10, $10, $8\n\t"
        "pcgth $9, $10, $0\n\t"
        "psrlh $9, $9, 15\n\t"
        "paddh $10, $10, $9\n\t"
        "psrlh $10, $10, 1\n\t"
        "sq $10, 0x0($14)\n\t"
        "bgtz $7, 2b\n\t"
        "addu $14, $14, $24\n\t"
        "3:\n\t"
        "psrah $10, $11, 15\n\t"
        "addiu $5, $5, 0x140\n\t"
        "lw $7, 0xC(%0)\n\t"
        "addiu $6, $6, 0x140\n\t"
        "and $10, $10, $7\n\t"
        "bnez $10, 2b\n\t"
        "andi $11, $11, 0x7FFF\n\t"
        "lw $5, 0x14(%0)\n\t"
        "lw $6, 0x18(%0)\n\t"
        "lw $14, 0x0(%0)\n\t"
        "addiu $5, $5, 0x40\n\t"
        "addiu $6, $6, 0x40\n\t"
        "addiu $14, $14, 0x80\n\t"
        "andi $10, $11, 0x1\n\t"
        "bnez $10, 1b\n\t"
        "andi $11, $11, 0xFFFE\n\t"
        ".set reorder"
        : 
        : "r"(a)
        : "$5", "$6", "$7", "$8", "$9", "$11", "$12", "$13", "$14", "$15", "$24", "$25", "memory");
}

void mpeg_mc_avg_luma_halfx_0032E8E8(u8 *a) {
    __asm__ volatile(
        ".set noreorder\n\t"
        "pnor $25, $0, $0\n\t"
        "psrlh $25, $25, 15\n\t"
        "lw $5, 0x14(%0)\n\t"
        "lw $6, 0x18(%0)\n\t"
        "lw $7, 0x8(%0)\n\t"
        "lw $14, 0x0(%0)\n\t"
        "lw $13, 0x4(%0)\n\t"
        "addiu $24, $0, 0x1\n\t"
        "lw $9, 0x10(%0)\n\t"
        "sll $8, $9, 1\n\t"
        "addiu $11, $0, -0x1\n\t"
        "1:\n\t"
        "lq $10, 0x0($5)\n\t"
        "lq $15, 0x0($6)\n\t"
        "mtsab $13, 0x0\n\t"
        "qfsrv $2, $15, $10\n\t"
        "qfsrv $3, $10, $15\n\t"
        "pextlb $10, $0, $2\n\t"
        "addi $7, $7, -0x1\n\t"
        "pextub $15, $0, $2\n\t"
        "mtsab $24, 0x0\n\t"
        "qfsrv $3, $3, $2\n\t"
        "pextlb $2, $0, $3\n\t"
        "pextub $3, $0, $3\n\t"
        "paddh $10, $10, $2\n\t"
        "paddh $15, $15, $3\n\t"
        "paddh $2, $10, $25\n\t"
        "paddh $3, $15, $25\n\t"
        "psrlh $2, $2, 1\n\t"
        "psrlh $3, $3, 1\n\t"
        "lq $10, 0x0($14)\n\t"
        "lq $15, 0x10($14)\n\t"
        "paddh $2, $2, $10\n\t"
        "paddh $3, $3, $15\n\t"
        "pcgth $10, $2, $0\n\t"
        "psrlh $10, $10, 15\n\t"
        "paddh $10, $2, $10\n\t"
        "psrlh $2, $10, 1\n\t"
        "pcgth $10, $3, $0\n\t"
        "psrlh $10, $10, 15\n\t"
        "paddh $10, $3, $10\n\t"
        "psrlh $3, $10, 1\n\t"
        "sq $2, 0x0($14)\n\t"
        "sq $3, 0x10($14)\n\t"
        "addu $5, $5, $9\n\t"
        "addu $6, $6, $9\n\t"
        "bgtz $7, 1b\n\t"
        "addu $14, $14, $8\n\t"
        "addiu $5, $5, 0x80\n\t"
        "addiu $6, $6, 0x80\n\t"
        "lw $7, 0xC(%0)\n\t"
        "and $12, $11, $7\n\t"
        "bnez $12, 1b\n\t"
        "daddu $11, $0, $0\n\t"
        ".set reorder"
        : 
        : "r"(a)
        : "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$24", "$25", "memory");
}

void mpeg_mc_avg_chroma_halfx_0032E9C8(u8 *a) {
    __asm__ volatile(
        ".set noreorder\n\t"
        "pnor $25, $0, $0\n\t"
        "psrlh $25, $25, 15\n\t"
        "lw $5, 0x14(%0)\n\t"
        "lw $6, 0x18(%0)\n\t"
        "lw $14, 0x0(%0)\n\t"
        "lw $13, 0x4(%0)\n\t"
        "addiu $24, $0, 0x1\n\t"
        "addiu $12, $0, -0x1\n\t"
        "lw $3, 0x10(%0)\n\t"
        "sll $2, $3, 1\n\t"
        "1:\n\t"
        "lw $7, 0x8(%0)\n\t"
        "addiu $11, $0, -0x1\n\t"
        "2:\n\t"
        "ld $8, 0x0($5)\n\t"
        "ld $9, 0x0($6)\n\t"
        "pcpyld $8, $9, $8\n\t"
        "mtsab $13, 0x0\n\t"
        "qfsrv $8, $8, $8\n\t"
        "pextlb $9, $0, $8\n\t"
        "addi $7, $7, -0x1\n\t"
        "addu $5, $5, $3\n\t"
        "addu $6, $6, $3\n\t"
        "mtsab $24, 0x0\n\t"
        "qfsrv $10, $0, $8\n\t"
        "pextlb $8, $0, $10\n\t"
        "paddh $10, $9, $8\n\t"
        "paddh $10, $10, $25\n\t"
        "psrlh $10, $10, 1\n\t"
        "lq $8, 0x0($14)\n\t"
        "paddh $10, $10, $8\n\t"
        "pcgth $9, $10, $0\n\t"
        "psrlh $9, $9, 15\n\t"
        "paddh $10, $10, $9\n\t"
        "psrlh $10, $10, 1\n\t"
        "sq $10, 0x0($14)\n\t"
        "bgtz $7, 2b\n\t"
        "addu $14, $14, $2\n\t"
        "addiu $5, $5, 0x140\n\t"
        "addiu $6, $6, 0x140\n\t"
        "lw $7, 0xC(%0)\n\t"
        "and $10, $11, $7\n\t"
        "bnez $10, 2b\n\t"
        "daddu $11, $0, $0\n\t"
        "lw $5, 0x14(%0)\n\t"
        "lw $6, 0x18(%0)\n\t"
        "lw $14, 0x0(%0)\n\t"
        "addiu $5, $5, 0x40\n\t"
        "addiu $6, $6, 0x40\n\t"
        "addiu $14, $14, 0x80\n\t"
        "bnez $12, 1b\n\t"
        "daddu $12, $0, $0\n\t"
        ".set reorder"
        : 
        : "r"(a)
        : "$2", "$3", "$5", "$6", "$7", "$8", "$9", "$11", "$12", "$13", "$14", "$24", "$25", "memory");
}

void mpeg_mc_avg_luma_halfxy_0032EA98(u8 *a) {
    __asm__ volatile(
        ".set noreorder\n\t"
        "pnor $25, $0, $0\n\t"
        "psrlh $25, $25, 15\n\t"
        "psllh $25, $25, 1\n\t"
        "lw $5, 0x14(%0)\n\t"
        "lw $6, 0x18(%0)\n\t"
        "lw $7, 0x8(%0)\n\t"
        "lw $14, 0x0(%0)\n\t"
        "lw $13, 0x4(%0)\n\t"
        "lw $24, 0x10(%0)\n\t"
        "addiu $12, $0, 0x1\n\t"
        "lq $8, 0x0($5)\n\t"
        "lq $9, 0x0($6)\n\t"
        "mtsab $13, 0x0\n\t"
        "qfsrv $10, $9, $8\n\t"
        "qfsrv $15, $8, $9\n\t"
        "pextlb $8, $0, $10\n\t"
        "pextub $9, $0, $10\n\t"
        "addiu $11, $0, -0x1\n\t"
        "mtsab $12, 0x0\n\t"
        "qfsrv $15, $15, $10\n\t"
        "pextlb $10, $0, $15\n\t"
        "pextub $15, $0, $15\n\t"
        "paddh $8, $8, $10\n\t"
        "beqz $7, 2f\n\t"
        "paddh $9, $9, $15\n\t"
        "1:\n\t"
        "addu $5, $5, $24\n\t"
        "addu $6, $6, $24\n\t"
        "lq $10, 0x0($5)\n\t"
        "lq $15, 0x0($6)\n\t"
        "mtsab $13, 0x0\n\t"
        "qfsrv $2, $15, $10\n\t"
        "qfsrv $3, $10, $15\n\t"
        "pextlb $10, $0, $2\n\t"
        "addi $7, $7, -0x1\n\t"
        "pextub $15, $0, $2\n\t"
        "mtsab $12, 0x0\n\t"
        "qfsrv $3, $3, $2\n\t"
        "pextlb $2, $0, $3\n\t"
        "pextub $3, $0, $3\n\t"
        "paddh $10, $10, $2\n\t"
        "paddh $15, $15, $3\n\t"
        "paddh $2, $8, $10\n\t"
        "paddh $3, $9, $15\n\t"
        "por $8, $10, $0\n\t"
        "por $9, $15, $0\n\t"
        "paddh $2, $2, $25\n\t"
        "paddh $3, $3, $25\n\t"
        "psrlh $2, $2, 2\n\t"
        "psrlh $3, $3, 2\n\t"
        "lq $10, 0x0($14)\n\t"
        "lq $15, 0x10($14)\n\t"
        "paddh $2, $2, $10\n\t"
        "paddh $3, $3, $15\n\t"
        "pcgth $10, $2, $0\n\t"
        "psrlh $10, $10, 15\n\t"
        "paddh $10, $2, $10\n\t"
        "psrlh $2, $10, 1\n\t"
        "pcgth $10, $3, $0\n\t"
        "psrlh $10, $10, 15\n\t"
        "paddh $10, $3, $10\n\t"
        "psrlh $3, $10, 1\n\t"
        "sq $2, 0x0($14)\n\t"
        "sll $10, $24, 1\n\t"
        "sq $3, 0x10($14)\n\t"
        "bgtz $7, 1b\n\t"
        "addu $14, $14, $10\n\t"
        "2:\n\t"
        "addiu $5, $5, 0x80\n\t"
        "addiu $6, $6, 0x80\n\t"
        "lw $7, 0xC(%0)\n\t"
        "and $10, $11, $7\n\t"
        "bnez $10, 1b\n\t"
        "daddu $11, $0, $0\n\t"
        ".set reorder"
        : 
        : "r"(a)
        : "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$24", "$25", "memory");
}

void mpeg_mc_avg_chroma_halfxy_0032EBC0(u8 *a) {
    __asm__ volatile(
        ".set noreorder\n\t"
        "pnor $25, $0, $0\n\t"
        "psrlh $25, $25, 15\n\t"
        "psllh $25, $25, 1\n\t"
        "lw $5, 0x14(%0)\n\t"
        "lw $6, 0x18(%0)\n\t"
        "lw $14, 0x0(%0)\n\t"
        "lw $13, 0x4(%0)\n\t"
        "lw $12, 0x10(%0)\n\t"
        "addiu $24, $0, 0x1\n\t"
        "addiu $11, $0, 0x1\n\t"
        "1:\n\t"
        "lw $7, 0x8(%0)\n\t"
        "ld $8, 0x0($5)\n\t"
        "ld $9, 0x0($6)\n\t"
        "pcpyld $8, $9, $8\n\t"
        "mtsab $13, 0x0\n\t"
        "qfsrv $8, $8, $8\n\t"
        "pextlb $9, $0, $8\n\t"
        "addu $5, $5, $12\n\t"
        "ori $11, $11, 0x8000\n\t"
        "mtsab $24, 0x0\n\t"
        "qfsrv $10, $0, $8\n\t"
        "pextlb $8, $0, $10\n\t"
        "beqz $7, 3f\n\t"
        "paddh $15, $9, $8\n\t"
        "2:\n\t"
        "addu $6, $6, $12\n\t"
        "ld $8, 0x0($5)\n\t"
        "ld $9, 0x0($6)\n\t"
        "pcpyld $8, $9, $8\n\t"
        "mtsab $13, 0x0\n\t"
        "qfsrv $8, $8, $8\n\t"
        "pextlb $9, $0, $8\n\t"
        "addi $7, $7, -0x1\n\t"
        "addu $5, $5, $12\n\t"
        "mtsab $24, 0x0\n\t"
        "qfsrv $10, $0, $8\n\t"
        "pextlb $8, $0, $10\n\t"
        "paddh $10, $9, $8\n\t"
        "paddh $9, $10, $15\n\t"
        "por $15, $10, $0\n\t"
        "paddh $10, $9, $25\n\t"
        "psrlh $10, $10, 2\n\t"
        "lq $8, 0x0($14)\n\t"
        "paddh $10, $10, $8\n\t"
        "pcgth $9, $10, $0\n\t"
        "psrlh $9, $9, 15\n\t"
        "paddh $10, $10, $9\n\t"
        "sll $8, $12, 1\n\t"
        "psrlh $10, $10, 1\n\t"
        "sq $10, 0x0($14)\n\t"
        "bgtz $7, 2b\n\t"
        "addu $14, $14, $8\n\t"
        "3:\n\t"
        "psrah $10, $11, 15\n\t"
        "addiu $5, $5, 0x140\n\t"
        "lw $7, 0xC(%0)\n\t"
        "addiu $6, $6, 0x140\n\t"
        "and $10, $10, $7\n\t"
        "bnez $10, 2b\n\t"
        "andi $11, $11, 0x7FFF\n\t"
        "lw $5, 0x14(%0)\n\t"
        "lw $6, 0x18(%0)\n\t"
        "lw $14, 0x0(%0)\n\t"
        "addiu $5, $5, 0x40\n\t"
        "addiu $6, $6, 0x40\n\t"
        "addiu $14, $14, 0x80\n\t"
        "andi $10, $11, 0x1\n\t"
        "bnez $10, 1b\n\t"
        "andi $11, $11, 0xFFFE\n\t"
        ".set reorder"
        : 
        : "r"(a)
        : "$5", "$6", "$7", "$8", "$9", "$11", "$12", "$13", "$14", "$15", "$24", "$25", "memory");
}

void mpeg_add_residual_clamp_0032ECD8(s32 a, s32 b, s32 c) {
    __asm__ volatile(
        ".set noreorder\n\t"
        "addiu $12, $0, 0x18\n\t"
        "lui $10, %%hi(D_0032ED80)\n\t"
        "addiu $10, $10, %%lo(D_0032ED80)\n\t"
        "lq $11, 0x0($10)\n\t"
        "1:\n\t"
        "lq $8, 0x0(%1)\n\t"
        "addi $12, $12, -0x1\n\t"
        "lq $13, 0x0(%2)\n\t"
        "addiu %0, %0, 0x10\n\t"
        "lq $9, 0x10(%1)\n\t"
        "paddh $8, $8, $13\n\t"
        "lq $2, 0x10(%2)\n\t"
        "pminh $8, $8, $11\n\t"
        "paddh $9, $9, $2\n\t"
        "pmaxh $8, $8, $0\n\t"
        "pminh $9, $9, $11\n\t"
        "addiu %1, %1, 0x20\n\t"
        "pmaxh $9, $9, $0\n\t"
        "addiu %2, %2, 0x20\n\t"
        "ppacb $10, $9, $8\n\t"
        "bnez $12, 1b\n\t"
        "sq $10, -0x10(%0)\n\t"
        ".set reorder"
        : "+r"(a), "+r"(b), "+r"(c)
        : 
        : "$2", "$8", "$9", "$11", "$12", "$13", "memory");
}

/* hand-written routine: packs 16-bit samples to bytes, clamped with the
   mask table D_0032ED80 that sits inside the routine */
__asm__(
    ".set noreorder\n"
    ".align 3\n"
    ".globl func_0032ED38\n"
    ".ent func_0032ED38\n"
    "func_0032ED38:\n"
    "    li $12, 0x18\n"
    "    lui $10, %hi(D_0032ED80)\n"
    "    addiu $10, $10, %lo(D_0032ED80)\n"
    "    lq $11, 0x0($10)\n"
    ".L0032ED48:\n"
    "    lq $8, 0x0($5)\n"
    "    addi $12, $12, -1\n"
    "    pminh $8, $8, $11\n"
    "    lq $9, 0x10($5)\n"
    "    pmaxh $8, $8, $0\n"
    "    pminh $9, $9, $11\n"
    "    addiu $5, $5, 0x20\n"
    "    pmaxh $9, $9, $0\n"
    "    addiu $4, $4, 0x10\n"
    "    ppacb $10, $9, $8\n"
    "    bnez $12, .L0032ED48\n"
    "    sq $10, -0x10($4)\n"
    "    nop\n"
    "    nop\n"
    ".globl D_0032ED80\n"
    "D_0032ED80:\n"
    ".word 0x00FF00FF, 0x00FF00FF, 0x00FF00FF, 0x00FF00FF\n"
    "    jr $31\n"
    "    nop\n"
    ".end func_0032ED38\n"
    ".set reorder\n"
);

void ipu_set_mpeg1_mode_0032ED98(s32 arg0) {
    *(volatile u32 *)0x10002010 = (*(volatile u32 *)0x10002010 & 0xFF7FFFFF) | (arg0 << 23);
}

extern u8 D_0048E8A0[];

s32 mpeg_wait_ipu_decode_0032EDC0(void) {
    s32 r = 1;
    s64 msg[4];
    s64 cmd[4];
    u64 top;
    u32 bp;
    ipu_wait_busy_00330020();
    while (*(volatile u32 *)0x1000B020 != 0 && !(*(volatile u32 *)0x10002010 & 0x4000)) {
        if (*(volatile u32 *)0x1000B420 == 0 && !(*(volatile u32 *)0x1000B400 & 0x100)) {
            *(s32 *)msg = 1;
            mpeg_call_callback_003339C8(D_004758D4, (s32 *)msg);
        }
    }
    bp = *(volatile u32 *)0x10002020;
    top = *(u64 *)0x10002030;
    D_00476198 = top;
    if ((s64)top < 0) {
        D_0047619C = (bp & 0x1F) ? 0x20 - (bp & 0x1F) : 0;
    } else {
        D_0047619C = 0x20;
    }
    if (*(volatile u32 *)0x10002010 & 0x4000) {
        mpeg_report_error_00334260((s32)D_0048E8A0);
        r = 0;
        *(s32 *)cmd = 2;
        mpeg_call_callback_003339C8(D_004758D4, (s32 *)cmd);
        *(volatile u32 *)0x10002010 = 0x40000000;
        *(s32 *)cmd = 3;
        mpeg_call_callback_003339C8(D_004758D4, (s32 *)cmd);
        DIntr();
        *(volatile u32 *)0x1000F590 = *(volatile u32 *)0x1000F520 | 0x10000;
        *(volatile u32 *)0x1000B000 = 0;
        *(volatile u32 *)0x1000F590 = *(volatile u32 *)0x1000F520 & ~0x10000;
        ((s32 (*)(void))EIntr)();
        *(volatile u32 *)0x1000B020 = 0;
    }
    return r;
}

s32 mpeg_get_dmvector_0032EFA8(void) {
    s32 r = ipu_vdec_00330178(3);
    return r;
}

void mpeg_dual_prime_vectors_0032EFC8(s32 *o, s32 *in, s32 w, s32 h) {
    s32 t;
    if (D_00475AAC == 3) { if (D_00475AB0 != 0) { o[0] = (w > 0 ? (w + 1) >> 1 : w >> 1) + in[0];
    o[1] = (h > 0 ? (h + 1) >> 1 : h >> 1) + in[1] - 1;
    t = w * 3;
    o[2] = ((w > 0 ? t + 1 : t) >> 1) + in[0];
    t = h * 3;
    o[3] = ((h > 0 ? t + 1 : t) >> 1) + in[1] + 1;
    } else { t = w * 3;
    o[0] = ((w > 0 ? t + 1 : t) >> 1) + in[0];
    t = h * 3;
    o[1] = ((h > 0 ? t + 1 : t) >> 1) + in[1] - 1;
    o[2] = (w > 0 ? (w + 1) >> 1 : w >> 1) + in[0];
    o[3] = (h > 0 ? (h + 1) >> 1 : h >> 1) + in[1] + 1;
    } } else { o[0] = (w > 0 ? (w + 1) >> 1 : w >> 1) + in[0];
    o[1] = (h > 0 ? (h + 1) >> 1 : h >> 1) + in[1];
    if (D_00475AAC == 1) o[1] = o[1] - 1;
    else o[1] = o[1] + 1;
    };
}

s32 mpeg_get_mb_address_increment_0032F150(void) {
    s32 total = 0;
    u32 c;
    s32 more;
    s32 k;
    do { c = ipu_vdec_00330178(0);
    switch (c) { case 0x23: more = 1;
    total += 0x21;
    break;
    case 0: k = mpeg_show_bits_00330330(0xB);
    if (D_004761B0 && k == 0xF) { mpeg_flush_bits_00330468(0xB);
    more = 1;
    break;
    } mpeg_errorf_00334230(D_0048E8C0, c);
    D_00475A08 = 1;
    return 1;
    case 0x22: more = 1;
    break;
    default: total += c;
    more = 0;
    break;
    } } while (more);
    return total;
}

s32 mpeg_picture_data_0032F260(s32 a) {
    s32 n = D_00475A28 * D_00475A2C;
    s32 r;
    ((SG_0032F260 *)D_00475EF8)->x280 = 0;
    ((SG_0032F260 *)D_00475EF8)->x284 = 0;
    if (D_00475AAC != 3) n >>= 1;
    for (;;) { r = mpeg_slice_0032F4B0(a, n);
    if (r == 1) continue;
    if (r != 3) break;
    } ipu_wait_busy_00330020();
    if (!mpeg_wait_ipu_decode_0032EDC0()) r = 2;
    while ((*(volatile u32 *)0x1000D400 >> 8) & 1);
    if (r == 0) mpeg_run_mc_0032DE38(((SG_0032F260 *)D_00475EF8)->x280 == 0);
    if ((u32)(r - 1) < 2) mpeg_report_error_00334260((s32)D_0048E8F8);
    return r == 0;
}

s32 _sliceA0(s32 a, s32 *b, s32 *c, s32 *d) {
    s32 t;
    s32 h;
    s32 w;
    D_00475A08 = 0;
    mpeg_next_start_code_003306E8();
    t = mpeg_show_bits_00330330(0x20);
    if ((u32)(t - 0x101) >= 0xAF) { mpeg_errorf_00334230(D_0048E918, t);
    return 2;
    } mpeg_flush_bits_00330468(0x20);
    h = mpeg_slice_header_extra_00330750();
    w = mpeg_get_mb_address_increment_0032F150();
    *c = w;
    if (D_00475A08) { mpeg_report_error_00334260((s32)D_0048E940);
    return 1;
    } *b = ((h << 7) + (t & 0xFF) - 1) * D_00475A28 + w - 1;
    *c = 1;
    D_00475B3C = 1;
    d[5] = 0;
    d[4] = 0;
    d[1] = 0;
    d[0] = 0;
    d[7] = 0;
    d[6] = 0;
    d[3] = 0;
    d[2] = 0;
    return 0;
}

s32 mpeg_slice_0032F4B0(s32 a0, s32 a1) {
    s32 d[8];
    s32 e[4];
    s32 f[4];
    s32 b;
    s32 c;
    s32 x48;
    s32 x4C;
    s32 x50;
    s32 r;
    b = 0;
    c = 0;
    r = _sliceA0(a1, &b, &c, d);
    if (r) return r;
    D_00475A08 = 0;
    while (1) {
        if (b >= a1) return 0;
        *(s32 *)(D_00475EF8 + ((SG_0032F260 *)D_00475EF8)->x280 * 0x140 + 0x13C) = 0;
        if (!mpeg_wait_ipu_decode_0032EDC0()) return 2;
        if (c == 0) {
            if (mpeg_show_bits_00330330(0x17) == 0 || D_00475A08) {
                D_00475A08 = 0;
                return 3;
            }
            c = mpeg_get_mb_address_increment_0032F150();
            if (D_00475A08) {
                D_00475A08 = 0;
                return 1;
            }
        }
        if (b >= a1) {
            mpeg_report_error_00334260((s32)D_0048E960);
            return 2;
        }
        if (c == 1) {
            if (!mpeg_macroblock_modes_0032F780(&x48, &x4C, &x50, d, e, f)) {
                D_00475A08 = 0;
                return 1;
            }
        } else if (!mpeg_skipped_macroblock_0032F6B0(d, &x4C, e, &x48)) {
            D_00475A08 = 0;
            return 2;
        }
        if (!mpeg_decode_macroblock_mc_0032D030(b, c, x48, x4C, d, e, f)) {
            D_00475A08 = 0;
            return 2;
        }
        if (b) mpeg_run_mc_0032DE38(((SG_0032F260 *)D_00475EF8)->x280 ^ 1);
        b++;
        c--;
        ((SG_0032F260 *)D_00475EF8)->x280 ^= 1;
    }
}

s32 mpeg_skipped_macroblock_0032F6B0(s32 *a0, s32 *a1, s32 *a2, s32 *a3) {
    s32 r = 1;
    u8 *b = D_00475EF8;
    D_00475B3C = r;
    *(s32 *)(b + *(s32 *)(b + 0x280) * 0x140 + 0x13C) = r;
    if (D_00475A7C == 2) { a0[5] = 0;
    a0[4] = 0;
    a0[1] = 0;
    a0[0] = 0;
    } if (D_00475AAC == 3) *a1 = 2;
    else { *a1 = r;
    a2[0] = a2[1] = (D_00475AAC == 2);
    } if (D_00475A7C == 1) { mpeg_report_error_00334260((s32)D_0048E980);
    r = 0;
    } *a3 &= ~1;
    return r;
}

extern s32 D_00475A98[];
extern s32 D_00475AB4;
extern s32 D_00475AB8;
extern u8 D_0048E9B0[];

s32 mpeg_macroblock_modes_0032F780(s32 *flags, s32 *mode, s32 *c, s32 *d, s32 *e, s32 *f) {
    s32 r;
    s32 t0;
    s32 t1;
    s32 x0;
    s32 x1;
    *(volatile u32 *)0x10002010 = (*(volatile u32 *)0x10002010 & 0xF8FFFFFF) | (D_00475A7C << 24);
    r = ipu_vdec_00330178(1);
    *flags = r;
    if (r == 0) {
        mpeg_report_error_00334260((s32)D_0048E9B0);
        D_00475A08 = 1;
        return 0;
    }
    if (r & 0xC) {
        if (D_00475AAC == 3 && D_00475AB4 != 0) *mode = 2;
        else *mode = mpeg_get_bits_00330580(2);
    } else if (r & 1) {
        if (D_00475AB8 != 0) *mode = D_00475AAC == 3 ? 2 : 1;
    }
    if (D_00475AAC == 3) {
        t0 = *mode == 1 ? 2 : 1;
        t1 = *mode == 2;
    } else {
        t0 = *mode == 2 ? 2 : 1;
        t1 = 0;
    }
    x0 = *mode == 3;
    x1 = 0;
    if (!t1) x1 = D_00475AAC == 3;
    *c = D_00475AAC == 3 && D_00475AB4 == 0 && (*flags & 3) ? mpeg_get_bits_00330580(1) : 0;
    if (*flags & 0x10) {
        s32 *p = &D_00475B40;
        *p = mpeg_get_bits_00330580(5);
    }
    if ((*flags & 8) || ((*flags & 1) && D_00475AB8 != 0)) {
        if (D_004761B0) mpeg_motion_vectors_0032FD30((S8_0032FD30 *)d, (s32)f, e, 0, t0, t1, D_00475A98[0] - 1, D_00475A98[1] - 1, x0, x1);
        else mpeg_motion_vector_0032FEB0((S8_0032FD30 *)d, (s32)f, D_00475A88 - 1, D_00475A88 - 1, 0, 0, D_00475A84);
    }
    if (D_00475A08) return 0;
    if (*flags & 4) {
        if (D_004761B0) mpeg_motion_vectors_0032FD30((S8_0032FD30 *)d, (s32)f, e, 1, t0, t1, D_00475A98[2] - 1, D_00475A98[3] - 1, 0, x1);
        else mpeg_motion_vector_0032FEB0((S8_0032FD30 *)(d + 2), (s32)f, D_00475A90 - 1, D_00475A90 - 1, 0, 0, D_00475A8C);
    }
    if (D_00475A08) return 0;
    if ((*flags & 1) && D_00475AB8 != 0) mpeg_flush_bits_00330468(1);
    if (*flags & 3) {
        u8 *b = D_00475EF8;
        u8 *p = b + *(s32 *)(b + 0x280) * 0x140;
        *(volatile u32 *)0x1000B010 = (*(u32 *)(p + 4) & 0xFFFFFFF) | 0x80000000;
        *(volatile u32 *)0x1000B020 = 0x30;
        *(volatile u32 *)0x1000B000 = 0x100;
        ipu_wait_busy_00330020();
        ipu_issue_cmd_0032FFF0(((*flags & 1) << 27) | (D_00475B40 << 16) | 0x20000000 | (D_00475B3C << 26) | (*c << 25));
    } else {
        u8 *b = D_00475EF8;
        *(s32 *)(b + *(s32 *)(b + 0x280) * 0x140 + 0x13C) = 1;
    }
    D_00475B3C = 0;
    if (D_00475A08) return 0;
    if (!(*flags & 1)) D_00475B3C = 1;
    if ((*flags & 1) && D_00475AB8 == 0) {
        d[5] = 0;
        d[4] = 0;
        d[1] = 0;
        d[0] = 0;
        d[7] = 0;
        d[6] = 0;
        d[3] = 0;
        d[2] = 0;
    }
    if (D_00475A7C == 2 && !(*flags & 9)) {
        s32 *q;
        q = d + 4;
        *q = 0;
        d[5] = 0;
        d[1] = 0;
        d[0] = 0;
        if (D_00475AAC == 3) *mode = 2;
        else {
            *mode = 1;
            *e = D_00475AAC == 2;
        }
    }
    return 1;
}

void mpeg_decode_motion_component_0032FCA8(s32 *p, s32 r, s32 off, s32 x, s32 g) {
    s32 lim;
    s32 v;
    lim = 16 << r;
    v = g?(*p >> 1):*p;
    if (off > 0) {
        v += ((off-1) << r) + x + 1;
        if (v >= lim) v -= lim + lim;
    } else if (off < 0) {
        v -= ((-off-1) << r) + x + 1;
        if (v<-lim) v += lim + lim;
    }
    *p = g?(v << 1):v;
}

void mpeg_motion_vectors_0032FD30(S8_0032FD30 *a0, s32 a1, s32 *a2, s32 a3, s32 t0, s32 t1, s32 t2, s32 t3, s32 x0, s32 x1) {
    s32 r;
    if (t0 == 1) { if (t1 == 0 && x0 == 0) { r = mpeg_get_bits_00330580(1);
    a2[a3] = r;
    a2[a3 + 2] = r;
    } mpeg_motion_vector_0032FEB0(&a0[a3], a1, t2, t3, x0, x1, 0);
    a0[a3 + 2].a = a0[a3].a;
    a0[a3 + 2].b = a0[a3].b;
    } else { a2[a3] = mpeg_get_bits_00330580(1);
    mpeg_motion_vector_0032FEB0(&a0[a3], a1, t2, t3, x0, x1, 0);
    a2[a3 + 2] = mpeg_get_bits_00330580(1);
    mpeg_motion_vector_0032FEB0(&a0[a3 + 2], a1, t2, t3, x0, x1, 0);
    };
}

void mpeg_motion_vector_0032FEB0(S8_0032FD30 *a0, s32 b0, s32 c, s32 d, s32 e, s32 f, s32 g) {
    s32 *a = (s32 *)a0;
    s32 *b = (s32 *)b0;
    s32 h = ipu_vdec_00330178(2);
    s32 x;
    if (c && h) x = mpeg_get_bits_00330580(c);
    else x = 0;
    mpeg_decode_motion_component_0032FCA8(a, c, h, x, g);
    if (e) b[0] = mpeg_get_dmvector_0032EFA8();
    h = ipu_vdec_00330178(2);
    if (d && h) x = mpeg_get_bits_00330580(d);
    else x = 0;
    if (f) a[1] >>= 1;
    mpeg_decode_motion_component_0032FCA8(a + 1, d, h, x, g);
    if (f) a[1] <<= 1;
    if (e) b[1] = mpeg_get_dmvector_0032EFA8();
}

void ipu_issue_cmd_0032FFF0(s32 a) {
    *(volatile u32 *)0x10002000 = a;
    D_00475924 = D_00475740[(u32)a >> 28];
}

void ipu_wait_busy_00330020(void) {
    s32 i = 0;
    while ((*(volatile u32 *)0x10002010 & 0x80004000) == 0x80000000) {
        if (i++ > 5000) {
            mpeg_call_nodata_callback_00333A18(D_004758D4);
            i = 0;
        }
    }
}

extern s32 D_004758D4;

s64 ipu_read_cmd_data_003300C8(void) {
    s32 i = 0;
    s64 v;
    if ((v = *(volatile s64 *)0x10002000) < 0 && !(*(volatile u32 *)0x10002010 & 0x4000)) {
        do {
            if (i++ > 5000) {
                mpeg_call_nodata_callback_00333A18(D_004758D4);
                i = 0;
            }
        } while ((v = *(volatile s64 *)0x10002000) < 0 && !(*(volatile u32 *)0x10002010 & 0x4000));
    }
    return v;
}

extern s32 D_00475924;
extern s32 D_00475740[];
extern s32 D_004758D4;
extern s32 D_00476198;
extern s32 D_0047619C;
extern s32 D_00475A08;

s32 ipu_vdec_00330178(s32 n) {
    s32 i = 0;
    s32 j = 0;
    s32 cmd;
    s64 v;
    s64 bp;
    u32 ctrl;
    while ((*(volatile u32 *)0x10002010 & 0x80004000) == 0x80000000) {
        if (j++ > 5000) {
            mpeg_call_nodata_callback_00333A18(D_004758D4);
            j = 0;
        }
    }
    cmd = (n << 26) | 0x30000000;
    *(volatile u32 *)0x10002000 = cmd;
    D_00475924 = D_00475740[cmd >> 28];
    while ((v = *(volatile s64 *)0x10002000) < 0) {
        if (i++ > 5000) {
            mpeg_call_nodata_callback_00333A18(D_004758D4);
            i = 0;
        }
    }
    ctrl = *(volatile u32 *)0x10002020;
    bp = *(s64 *)0x10002030;
    D_00476198 = bp;
    if (bp < 0) D_0047619C = (-(ctrl & 0x1F)) & 0x1F;
    else D_0047619C = 0x20;
    D_00475A08 = (s32)v == 0;
    return (s16)v;
}

s32 mpeg_show_bits_00330330(s32 n) {
    s32 i;
    if (D_00475924 != 0 || D_0047619C < n) {
        i = 0;
        while ((*(volatile u32 *)0x10002010 & 0x80004000) == 0x80000000) {
            if (i++ > 5000) {
                mpeg_call_nodata_callback_00333A18(D_004758D4);
                i = 0;
            }
        }
        *(volatile u32 *)0x10002000 = 0x40000000;
        D_00475924 = D_00475740[4];
        D_00476198 = ipu_read_cmd_data_003300C8();
        D_0047619C = 0x20;
    }
    return (u32)D_00476198 >> (0x20 - n);
}

void mpeg_flush_bits_00330468(s32 a) {
    s32 i = 0;
    u32 v;
    while ((*(volatile u32 *)0x10002010 & 0x80004000) == 0x80000000) {
        if (i++ > 5000) {
            mpeg_call_nodata_callback_00333A18(D_004758D4);
            i = 0;
        }
    }
    v = a | 0x40000000;
    *(volatile u32 *)0x10002000 = v;
    D_00475924 = D_00475740[v >> 28];
    D_00476198 = ipu_read_cmd_data_003300C8();
    D_0047619C = 0x20;
}

s32 mpeg_get_bits_00330580(s32 n) {
    s32 i = 0;
    u32 v;
    u32 r;
    while ((*(volatile u32 *)0x10002010 & 0x80004000) == 0x80000000) {
        if (i++ > 5000) {
            mpeg_call_nodata_callback_00333A18(D_004758D4);
            i = 0;
        }
    }
    if (D_00475924 != 0 || D_0047619C < n) {
        *(volatile u32 *)0x10002000 = 0x40000000;
        D_00475924 = D_00475740[4];
        D_00476198 = ipu_read_cmd_data_003300C8();
    }
    D_0047619C = 0x20;
    v = n | 0x40000000;
    r = (u32)D_00476198 >> (0x20 - n);
    *(volatile u32 *)0x10002000 = v;
    D_00475924 = D_00475740[v >> 28];
    D_00476198 = ipu_read_cmd_data_003300C8();
    return r;
}

void mpeg_next_start_code_003306E8(void) {
    s32 n;
    ipu_wait_busy_00330020();
    n = -(*(volatile s32 *)0x10002020 & 7) & 7;
    if (n != 0) {
        mpeg_flush_bits_00330468(n);
    }
    while (mpeg_show_bits_00330330(0x18) != 1) {
        mpeg_flush_bits_00330468(8);
    }
}

s32 mpeg_slice_header_extra_00330750(void) {
 D_00475B40 = ((u32 (*)(s32))mpeg_get_bits_00330580)(5);
 if (mpeg_get_bits_00330580(1) != 0) {
 D_004761C0 = ((u32 (*)(s32))mpeg_get_bits_00330580)(1);
 mpeg_flush_bits_00330468(7);
 mpeg_skip_extra_information_00330C98();
 } else {
 D_004761C0 = 0;
 }
 return 0;
}
__asm__(".balign 8");

s32 mpeg_next_header_003307C0(void) {
    s64 buf[4];
    while (1) { mpeg_next_start_code_003306E8();
    switch ((u32)mpeg_get_bits_00330580(0x20)) { case 0x1B3: mpeg_sequence_header_003343B0();
    break;
    case 0x1B8: mpeg_gop_header_00330DB0();
    break;
    case 0x100: mpeg_picture_header_003308E8();
    *(s32 *)buf = 5;
    buf[1] = -1;
    buf[2] = -1;
    mpeg_call_callback_003339C8(D_004758D4, (s32 *)buf);
    D_00476188 = buf[1];
    D_00476190 = buf[2];
    return D_00475A7C;
    case 0x1B7: return 0;
    } };
}

void mpeg_picture_header_003308E8(void) {
    s32 *p7C = &D_00475A7C;
    s32 *p, *q;
    p = &D_00475A78;
    *p = mpeg_get_bits_00330580(0xA);
    *p7C = mpeg_get_bits_00330580(3);
    p = &D_00475A80;
    *p = mpeg_get_bits_00330580(0x10);
    if ((u32)(*p7C - 2) < 2) {
        p = &D_00475A84;
        q = &D_00475A88;
        *p = mpeg_get_bits_00330580(1);
        *q = mpeg_get_bits_00330580(3);
    }
    if (*p7C == 3) {
        p = &D_00475A8C;
        q = &D_00475A90;
        *p = mpeg_get_bits_00330580(1);
        *q = mpeg_get_bits_00330580(3);
    }
    mpeg_skip_extra_information_00330C98();
    mpeg_extension_and_user_data_003309B8();
    mpeg_update_temporal_reference_00330CD0();
}

extern void (*D_00475778[])(void);

void mpeg_extension_and_user_data_003309B8(void) {
    u32 c;
    mpeg_next_start_code_003306E8();
    while ((c = mpeg_show_bits_00330330(0x20)) == 0x1B5 || c == 0x1B2) {
        if (c == 0x1B5) {
            u32 i;
            mpeg_flush_bits_00330468(0x20);
            i = mpeg_get_bits_00330580(4);
            i = i > 10 ? 0 : i;
            D_00475778[i]();
            mpeg_next_start_code_003306E8();
        } else {
            mpeg_flush_bits_00330468(0x20);
            mpeg_next_start_code_003306E8();
        }
    }
}

extern s32 D_00475A98[];
extern s32 D_00475AA8;
extern s32 D_00475AB4;
extern s32 D_00475AB8;
extern s32 D_00475ABC;
extern s32 D_00475AC4;
extern s32 D_00475AC8;
extern s32 D_00475ACC;
extern s32 D_00475AD0;
extern s32 D_00475AD4;
extern s32 D_00475AD8;
extern s32 D_00475ADC;
extern s32 D_00475AE0;
extern s32 D_004761B4;
extern s32 D_004761B8;

static inline void func_00330A68_get(s32 *d, s32 n) {
    *d = mpeg_get_bits_00330580(n);
}

typedef struct { u8 pad[0xD4]; s32 xD4; } S_00330A68;

void mpeg_picture_coding_extension_00330A68(void) {
    S_00330A68 *p = *(S_00330A68 **)(D_004758D4 + 0x40);
    s32 *a = &D_00475AA8;
    s32 *b = &D_00475AAC;
    s32 r;
    s32 t;

    D_00475A98[0] = mpeg_get_bits_00330580(4);
    D_00475A98[1] = mpeg_get_bits_00330580(4);
    D_00475A98[2] = mpeg_get_bits_00330580(4);
    D_00475A98[3] = mpeg_get_bits_00330580(4);
    *a = mpeg_get_bits_00330580(2);
    *(volatile u32 *)0x10002010 = (*(volatile u32 *)0x10002010 & 0xFFFCFFFF) | (*a << 16);
    r = mpeg_get_bits_00330580(2);
    t = p->xD4;
    *b = r;
    if (t == 0) p->xD4 = r;
    func_00330A68_get(&D_00475AB0, 1);
    func_00330A68_get(&D_00475AB4, 1);
    func_00330A68_get(&D_00475AB8, 1);
    func_00330A68_get(&D_004761B4, 1);
    *(volatile u32 *)0x10002010 = (*(volatile u32 *)0x10002010 & 0xFFBFFFFF) | (D_004761B4 << 22);
    func_00330A68_get(&D_00475ABC, 1);
    *(volatile u32 *)0x10002010 = (*(volatile u32 *)0x10002010 & 0xFFDFFFFF) | (D_00475ABC << 21);
    func_00330A68_get(&D_004761B8, 1);
    *(volatile u32 *)0x10002010 = (*(volatile u32 *)0x10002010 & 0xFFEFFFFF) | (D_004761B8 << 20);
    func_00330A68_get(&D_00475AC0, 1);
    func_00330A68_get(&D_00475AC4, 1);
    func_00330A68_get(&D_00475AC8, 1);
    func_00330A68_get(&D_00475ACC, 1);
    if (D_00475ACC != 0) {
        func_00330A68_get(&D_00475AD0, 1);
        func_00330A68_get(&D_00475AD4, 3);
        func_00330A68_get(&D_00475AD8, 1);
        func_00330A68_get(&D_00475ADC, 7);
        func_00330A68_get(&D_00475AE0, 8);
    }
}

void mpeg_skip_extra_information_00330C98(void) {
    while (mpeg_get_bits_00330580(1) != 0) mpeg_flush_bits_00330468(8);
}

void mpeg_update_temporal_reference_00330CD0(void) {
    if (D_00475A7C != 3 && D_00475A78 != D_004757A8) { if (D_004757A4 != 0) { D_004757A4 = 0;
    D_00475768 += 0x400;
    } if (D_00475A78 < D_004757A8 && D_00475770 == 0) D_004757A4 = 1;
    D_00475770 = 0;
    D_004757A8 = D_00475A78;
    } D_00475B38 = D_00475768 + D_00475A78;
    if (D_004757A4 != 0 && D_004757A8 >= D_00475A78) D_00475B38 += 0x400;
    { s32 b = D_00475B38;
    s32 m = D_0047576C;
    if (m < b) m = b;
    D_0047576C = m;
    };
}

static inline void Read_00330DB0(s32 *out, s32 n) {
    *out = mpeg_get_bits_00330580(n);
}

void mpeg_gop_header_00330DB0(void) {
    s32 v = D_0047576C;
    *(s32 *)(*(u8 **)((u8 *)D_004758D4 + 0x40) + 0xE8) = 0;
    D_00475768 = v + 1;
    D_00475770 = 1;
    Read_00330DB0(&D_00475B1C, 1);
    Read_00330DB0(&D_00475B20, 5);
    Read_00330DB0(&D_00475B24, 6);
    mpeg_get_bits_00330580(1);
    Read_00330DB0(&D_00475B28, 6);
    Read_00330DB0(&D_00475B2C, 6);
    Read_00330DB0(&D_00475B30, 1);
    Read_00330DB0(&D_00475B34, 1);
    mpeg_extension_and_user_data_003309B8();
}

void mpeg_quant_matrix_extension_00330E98(void) {
    s32 *q = &D_004761A0;
    if ((*q = mpeg_get_bits_00330580(1)) != 0) {
        ipu_wait_busy_00330020();
        ipu_issue_cmd_0032FFF0(0x50000000);
        ipu_wait_busy_00330020();
    }
    q = &D_004761A4;
    if ((*q = mpeg_get_bits_00330580(1)) != 0) {
        ipu_wait_busy_00330020();
        ipu_issue_cmd_0032FFF0(0x58000000);
        ipu_wait_busy_00330020();
    }
    if (mpeg_get_bits_00330580(1)) mpeg_report_error_00334260((s32)D_0048E9D0);
    if (mpeg_get_bits_00330580(1)) mpeg_report_error_00334260((s32)D_0048E9F8);
}

void mpeg_picture_display_extension_00330F48(void) {
    s32 n;
    s32 i;
    s32 a = D_00475A48;
    if (a != 0 && D_00475AC0 != 0) { n = 2;
    if (D_00475AB0 != 0) n = 3;
    } else if (a != 0 || D_00475AAC != 3) n = 1;
    else { n = 2;
    if (D_00475AC0 != 0) n = D_00475AAC;
    } for (i = 0; i < n; i++) { D_00475AE8[i] = mpeg_get_bits_00330580(0x10);
    mpeg_get_bits_00330580(1);
    D_00475AF8[i] = mpeg_get_bits_00330580(0x10);
    mpeg_get_bits_00330580(1);
    };
}

void mpeg_copyright_extension_00331038(void) {
    s32 *p18 = &D_00475B18;
    s32 *p08 = &D_00475B08;
    s32 *p04 = &D_00475B04;
    s32 *p0C, *p10, *p14;
    *p04 = mpeg_get_bits_00330580(1);
    *p08 = mpeg_get_bits_00330580(8);
    p0C = &D_00475B0C;
    *p0C = mpeg_get_bits_00330580(1);
    p10 = &D_00475B10;
    mpeg_get_bits_00330580(7);
    p14 = &D_00475B14;
    mpeg_get_bits_00330580(1);
    *p10 = mpeg_get_bits_00330580(0x14);
    mpeg_get_bits_00330580(1);
    *p14 = mpeg_get_bits_00330580(0x16);
    mpeg_get_bits_00330580(1);
    *p18 = mpeg_get_bits_00330580(0x16);
}

s32 mpeg_decode_picture_003310E8(s32 a) {
    u8 *p;
    s32 r;
    if (D_00475AAC == 3 && D_00475A1C != 0) { mpeg_report_error_00334260((s32)D_0048EA28);
    D_00475A1C = 0;
    } switch (D_00475AAC) { case 3: p = D_00475B44;
    break;
    case 1: p = D_00475B48;
    break;
    case 2: p = D_00475B4C;
    break;
    default: p = D_00475B44;
    mpeg_report_error_00334260((s32)D_0048EA48);
    break;
    } r = mpeg_picture_data_0032F260(a);
    if (r != 0) *(s32 *)(p + 0x28) = 1;
    return r;
}

void mpeg_output_picture_003311C8(s32 a, s32 b) {
    u8 *t = *(u8 **)(D_004758D4 + 0x40);
    if (b) {
        if (D_00475AAC == 3) {
            mpeg_output_frame_00331AC0(D_00475A7C == 3 ? D_00475908 : D_00475900, a - 1);
        } else {
            u8 *x, *y;
            if (D_00475A7C == 3) {
                x = D_00475914;
                y = D_00475920;
            } else {
                x = D_0047590C;
                y = D_00475918;
            }
            mpeg_output_field_pair_00331BD8(x, y, a - 1);
        }
    }
    if (*(s32 *)(t + 0xF8) == 1) *(s32 *)(t + 0xF8) = 2;
}

extern s32 D_00475AC8;
typedef struct { u8 pad0[0x18]; s64 x18; s64 x20; s32 x28, x2C, x30, x34, x38, x3C, x40, x44, x48, x4C, x50, x54, x58, x5C, x60; } Q_00331280;
typedef struct { u8 pad0[0xA0]; s32 xA0; s32 xA4; u8 padA8[0x40]; s32 xE8; } O_00331280;

s32 mpeg_update_reference_buffers_00331280(s32 a) {
    O_00331280 *o = *(O_00331280 **)((u8 *)D_004758D4 + 0x40);
    Q_00331280 *q = 0;
    s32 n = D_00475AAC == 3 ? 2 : 4;
    s32 r = 0;
    u8 *t;
    u8 *p;
    if (D_00475A7C == 3) {
        D_00475B44 = D_00475908;
        D_00475B48 = D_00475914;
        D_00475B4C = D_00475920;
        if (!(o->xA0 + o->xA4 < n)) {
            o->xE8 = 0;
            D_00475B34 = 0;
            D_00475B30 = 0;
        }
        if ((o->xE8 != 0 || D_00475B34 != 0) && D_00475B30 == 0) {
            ((Q_00331280 *)D_00475900)->x28 = 0;
            ((Q_00331280 *)D_0047590C)->x28 = 0;
            ((Q_00331280 *)D_00475918)->x28 = 0;
        }
        o->xE8 = 0;
        D_00475B34 = 0;
        if (D_00475AAC == 3) {
            if (((Q_00331280 *)D_00475900)->x28 == 1 || D_00475B30 != 0) {
                if (((Q_00331280 *)D_00475904)->x28 == 1) r = 1; else r = 0;
            }
        } else {
            if ((((Q_00331280 *)D_0047590C)->x28 == 1 && ((Q_00331280 *)D_00475918)->x28 == 1) || D_00475B30 != 0) {
                if (((Q_00331280 *)D_00475910)->x28 == 1) {
                    if (((Q_00331280 *)D_0047591C)->x28 == 1) r = 1; else r = 0;
                }
            }
        }
    } else {
        if (a == 0) {
            t = D_00475900; D_00475900 = D_00475904; D_00475904 = t;
            t = D_0047590C; D_0047590C = D_00475910; D_00475910 = t;
            t = D_00475918; D_00475918 = D_0047591C; D_0047591C = t;
        }
        D_00475B44 = D_00475904;
        D_00475B48 = D_00475910;
        D_00475B4C = D_0047591C;
        if (D_00475AAC == 3) {
            if (D_00475A7C != 2 || ((Q_00331280 *)D_00475900)->x28 == 1) r = 1;
        } else {
            p = D_00475AAC == 1 ? D_0047591C : D_00475910;
            if (D_00475A7C != 2 || (a != 0 && ((Q_00331280 *)p)->x28 == 1) ||
                (((Q_00331280 *)D_0047590C)->x28 == 1 && ((Q_00331280 *)D_00475918)->x28 == 1)) r = 1;
        }
    }
    switch (D_00475AAC) {
    case 3: q = (Q_00331280 *)D_00475B44; break;
    case 1: q = (Q_00331280 *)D_00475B48; break;
    case 2: q = (Q_00331280 *)D_00475B4C; break;
    }
    {
    s32 v1 = D_00475A7C, v2 = D_00475AAC, v3 = D_00475A48, v4 = D_00475AC8, v5 = D_00475AB0, v6 = D_00475AC0;
    s64 v7 = D_00476188, v8 = D_00476190;
    q->x2C = v1;
    q->x30 = v2;
    q->x34 = v3;
    q->x38 = v4;
    q->x3C = v5;
    q->x40 = v6;
    q->x28 = 0;
    q->x44 = D_00475AE8[0];
    q->x48 = D_00475AE8[1];
    q->x18 = v7;
    q->x4C = D_00475AE8[2];
    q->x20 = v8;
    q->x50 = D_00475AF8[0];
    q->x54 = D_00475AF8[1];
    q->x58 = D_00475AF8[2];
    q->x5C = D_00475A70;
    q->x60 = D_00475A74;
    }
    return r;
}

s32 mpeg_check_output_size_00331660(u8 *a) {
    char buf[0x100];
    u8 *t = *(u8 **)(D_004758D4 + 0x40);
    s32 lim = *(s32 *)(t + 0xE0);
    s32 r;
    if (lim != 0) {
        r = !(*(s32 *)(t + 0xDC) < *(s32 *)(a + 4)) && !(lim < *(s32 *)(a + 8));
    } else {
        r = !(*(s32 *)(t + 0xE4) < *(s32 *)(a + 0xC) * *(s32 *)(a + 0x10));
    }
    if (r == 0) {
        sprintf((u8 *)buf, (s32)D_0048EA68, *(s32 *)(a + 4), *(s32 *)(a + 8));
        mpeg_report_error_00334260((s32)buf);
    }
    return r;
}

void mpeg_transfer_picture_dma_00331700(u8 *a) {
    u8 *d = *(u8 **)((u8 *)D_004758D4 + 0x40);
    u32 src = *(u32 *)a & 0x0FFFFFFF;
    u32 spr = *(u32 *)(d + 0xD8) & 0x0FFFFFFF;
    u32 dst;
    s32 sz;
    s32 qwc;
    s32 dstep;
    s32 n;
    s32 i;
    s32 j;
    if (D_00475AAC == 3 || *(s32 *)(d + 0xE0) == 0) {
        sz = *(s32 *)(a + 0x10) * 0x180;
        qwc = sz >> 4;
        if (*(s32 *)(d + 0xE0) != 0) dstep = (*(s32 *)(d + 0xE0) >> 4) * 0x180;
        else dstep = sz;
        n = 1;
    } else {
        sz = (*(s32 *)(a + 0x10) >> 1) * 0x180;
        dstep = (*(s32 *)(d + 0xE0) >> 4) * 0xC0;
        n = 2;
        qwc = sz >> 4;
    }
    for (j = 0; j < n; j++) {
        dst = spr;
        for (i = 0; i < *(s32 *)(a + 0xC); i++) {
            *(volatile s32 *)0x1000D480 = 0;
            *(volatile u32 *)0x1000D410 = src;
            *(volatile s32 *)0x1000D420 = qwc;
            *(volatile s32 *)0x1000D400 = 0x101;
            while (*(volatile s32 *)0x1000D400 & 0x100);
            *(volatile s32 *)0x1000D080 = 0;
            *(volatile u32 *)0x1000D010 = dst;
            *(volatile s32 *)0x1000D020 = qwc;
            *(volatile s32 *)0x1000D000 = 0x100;
            while (*(volatile s32 *)0x1000D000 & 0x100);
            while (*(volatile s32 *)0x1000D020);
            dst += dstep;
            src += sz;
        }
        spr += *(s32 *)(d + 0xE4) * 0xC0;
    }
}

void mpeg_set_picture_ready_003318F0(void) {
    u8 *p = *(u8 **)((u8 *)D_004758D4 + 0x40);
    if (*(s32 *)(p + 8) != 2) { s32 v = D_00475A04;
    *(s32 *)(p + 8) = 2;
    *(s32 *)(p + 0xAC) = v;
    } D_00476180 = 1;
}

void mpeg_compute_timestamps_00331928(u8 *a, s32 b0, s32 c0, s32 d0) {
    s64 *b = (s64 *)b0;
    s64 *c = (s64 *)c0;
    s64 *d = (s64 *)d0;
    u8 *s = *(u8 **)(D_004758D4 + 0x40);
    s64 x;
    s32 base, n, k, odd, m;
    if (*(s32 *)(s + 0x70) != 0) {
        if ((x = *(s64 *)(a + 0x18)) >= 0 || (base = *(s32 *)(s + 0x80)) < 0) {
            *b = x;
        } else {
            n = *(s64 *)(s + 0x88);
            odd = n & 1;
            x = __muldi3(odd, *(s64 *)(s + 0x78) & 1);
            k = *(s32 *)(s + 0x90);
            m = __muldi3(x, k & 1);
            *b = base + ((s32)(__muldi3(*(s64 *)(s + 0x78), n) >> 1) + m);
            if (__muldi3(odd, *(s64 *)(s + 0x78) & 1)) {
                *(s32 *)(s + 0x90) = k + 1;
            }
        }
    } else {
        *b = *(s64 *)(a + 0x18);
    }
    if (*(s32 *)(s + 0xF8) == 2 && (x = *(s64 *)(s + 0xF0)) >= 0) {
        *b = x;
        *(s32 *)(s + 0xF8) = 0;
        *(s64 *)(s + 0xF0) = -1;
    }
    *c = *(s64 *)(a + 0x20);
    *d = (s64)*(s32 *)(a + 0x34) << 8 | (s64)*(s32 *)(a + 0x38) << 7 | (s64)*(s32 *)(a + 0x3C) << 6 | (s64)*(s32 *)(a + 0x40) << 5 | (s64)*(s32 *)(a + 0x30) << 3 | (s64)*(s32 *)(a + 0x2C);
}

void mpeg_output_frame_00331AC0(a) u8 *a; {
    s32 s;
    u8 *o = *(u8 **)(D_004758D4 + 0x40);
    mpeg_compute_timestamps_00331928(a, D_004758D4 + 0x10, D_004758D4 + 0x18, D_004758D4 + 0x20);
    s = D_004758D4;
    *(s32 *)(o + 0x80) = *(s32 *)(s + 0x10);
    *(u64 *)(o + 0x88) = D_004757B0[(s32)(*(s64 *)(s + 0x20) >> 5) & 0xF];
    *(s32 *)(o + 0xCC) = *(s32 *)(a + 0x5C);
    *(s32 *)(o + 0xD0) = *(s32 *)(a + 0x60);
    *(s32 *)(o + 0xB4) = *(s32 *)(a + 0x44);
    *(s32 *)(o + 0xB8) = *(s32 *)(a + 0x48);
    *(s32 *)(o + 0xBC) = *(s32 *)(a + 0x4C);
    *(s32 *)(o + 0xC0) = *(s32 *)(a + 0x50);
    *(s32 *)(o + 0xC4) = *(s32 *)(a + 0x54);
    *(s32 *)(o + 0xC8) = *(s32 *)(a + 0x58);
    if (mpeg_check_output_size_00331660(a) != 0 && *(s32 *)(a + 0x28) == 1) { if (*(s32 *)(o + 0xB0) != 0) mpeg_send_csc_input_00332260(a);
    else mpeg_transfer_picture_dma_00331700(a);
    mpeg_set_picture_ready_003318F0();
    };
}

void mpeg_output_field_pair_00331BD8(u8 *a, u8 *b) {
    u8 *x;
    u8 *y;
    s32 f = 0;
    u8 *o = *(u8 **)(*(u8 **)&D_004758D4 + 0x40);
    if (D_00475AAC == 2) {
        x = a;
        y = b;
        f = 0x40;
    } else {
        x = b;
        y = a;
    }
    mpeg_compute_timestamps_00331928(x, (s32)(*(u8 **)&D_004758D4 + 0x10), (s32)(*(u8 **)&D_004758D4 + 0x18), (s32)(*(u8 **)&D_004758D4 + 0x20));
    *(s32 *)(o + 0x80) = ((union { s32 w; u64 d; } *)(*(u8 **)&D_004758D4 + 0x10))->w;
    *(u64 *)(o + 0x88) = 1;
    mpeg_compute_timestamps_00331928(y, (s32)(*(u8 **)&D_004758D4 + 0x28), (s32)(*(u8 **)&D_004758D4 + 0x30), (s32)(*(u8 **)&D_004758D4 + 0x38));
    *(s32 *)(o + 0x80) = ((union { s32 w; u64 d; } *)(*(u8 **)&D_004758D4 + 0x28))->w;
    *(u64 *)(o + 0x88) = 1;
    *(s64 *)(*(u8 **)&D_004758D4 + 0x20) |= f;
    *(s64 *)(*(u8 **)&D_004758D4 + 0x38) |= f;
    *(s32 *)(o + 0xCC) = *(s32 *)(x + 0x5C);
    *(s32 *)(o + 0xD0) = *(s32 *)(x + 0x60);
    *(s32 *)(o + 0xB4) = *(s32 *)(x + 0x44);
    *(s32 *)(o + 0xB8) = *(s32 *)(y + 0x48);
    *(s32 *)(o + 0xC0) = *(s32 *)(x + 0x50);
    *(s32 *)(o + 0xC4) = *(s32 *)(y + 0x54);
    if (mpeg_check_output_size_00331660(a) != 0 && *(s32 *)(a + 0x28) == 1 && *(s32 *)(b + 0x28) == 1) {
        *(s32 *)(a + 0x10) <<= 1;
        if (*(s32 *)(o + 0xB0) != 0) mpeg_send_csc_input_00332260(a);
        else mpeg_transfer_picture_dma_00331700(a);
        *(s32 *)(a + 0x10) >>= 1;
        mpeg_set_picture_ready_003318F0();
    }
}

void mpeg_csc_transfer_00331D98(u32 a, s32 b) {
    s32 buf[8];
    while (*(volatile s32 *)0x10002010 < 0);
    *(volatile u32 *)0x1000B010 = a & 0x0FFFFFFF;
    *(volatile s32 *)0x1000B020 = b << 6;
    *(volatile s32 *)0x1000B000 = 0x100;
    ipu_issue_cmd_0032FFF0(b | 0x70000000);
    buf[0] = 4;
    mpeg_call_callback_003339C8(D_004758D4, buf);
    while ((*(volatile u32 *)0x1000B000 >> 8) & 1);
    while (*(volatile s32 *)0x10002010 < 0);
}

extern s32 D_004757F0;
extern volatile s32 D_004757F8;
extern s32 D_005B67DC;
extern u32 D_005B67E0;
extern s32 D_005B67E4;

s32 mpeg_csc_dma_handler_00331E80(void) {
    *(volatile u32 *)0x1000E010 = 8;
    D_004757F8++;
    if (*(volatile u32 *)0x1000B020 != 0 || (*(volatile u32 *)0x1000B000 & 0x100)) {
        D_004757F0 = 1;
        return 0;
    }
    if (D_004757F8 < D_005B67E4 - 1) {
        *(volatile u32 *)0x1000B010 = D_005B67E0;
        *(volatile u32 *)0x1000B020 = 0xFFC0;
        *(volatile u32 *)0x1000B000 = 0x100;
        *(volatile u32 *)0x10002000 = 0x700003FF;
        D_005B67E0 = (D_005B67E0 + 0xFFC00) & 0xFFFFFFF;
    } else if (D_004757F8 == D_005B67E4 - 1) {
        D_005B67DC -= D_004757F8 * 1023;
        *(volatile u32 *)0x1000B010 = D_005B67E0;
        *(volatile u32 *)0x1000B020 = D_005B67DC << 6;
        *(volatile u32 *)0x1000B000 = 0x100;
        *(volatile u32 *)0x10002000 = D_005B67DC | 0x70000000;
    }
    __asm__ volatile ("sync\n\tei");
    return 0;
}

extern s32 D_005B67DC;
extern u32 D_005B67E0;
extern s32 D_005B67E4;
extern volatile s32 D_004757F8;
extern s32 D_004757F0;
extern u8 D_0048EA98[];
s32 mpeg_csc_dma_handler_00331E80(void);
s32 RemoveDmacHandler(s32, s32);

void mpeg_csc_chunked_00331FC8(u32 a, s32 b) {
    s32 buf[8];
    s32 h;
    u32 v;
    D_005B67E4 = b / 0x3FF + 1;
    D_005B67DC = b;
    D_005B67E0 = (a + 0xFFC00) & 0x0FFFFFFF;
    D_004757F0 = 0;
    D_004757F8 = 0;
    while (*(volatile s32 *)0x10002010 < 0);
    h = syscall_add_dmac_handler_00348D70(3, mpeg_csc_dma_handler_00331E80, 0);
    *(volatile u32 *)0x1000E010 = 8;
    EnableDmac(3);
    *(volatile u32 *)0x1000B010 = a & 0x0FFFFFFF;
    *(volatile u32 *)0x1000B020 = 0xFFC0;
    v = 0x100;
    *(volatile u32 *)0x1000B000 = v;
    *(volatile u32 *)0x10002000 = 0x700003FF;
    v = 4;
    buf[0] = v;
    mpeg_call_callback_003339C8(D_004758D4, buf);
    while (D_004757F8 < D_005B67E4);
    if (*(volatile s32 *)&D_004757F0 != 0) mpeg_report_error_00334260((s32)D_0048EA98);
    while (*(volatile s32 *)0x10002010 < 0);
    DisableDmac(3);
    RemoveDmacHandler(3, h);
}

extern s32 D_005B67E8;
extern s32 D_005B67EC;
extern u32 D_005B67F0;

s32 mpeg_ipu_to_dma_handler_00332188(void) {
    u32 size;
    u32 max;
    *(volatile u32 *)0x1000E010 = 0x10;
    D_005B67E8++;
    size = D_005B67EC;
    if (size == 0) return 1;
    max = 0xFFFF;
    if (size > max) {
        *(volatile u32 *)0x1000B410 = D_005B67F0;
        *(volatile u32 *)0x1000B420 = max;
        *(volatile u32 *)0x1000B400 = 0x101;
        D_005B67F0 = (D_005B67F0 + 0xFFFF0) & 0x0FFFFFFF;
        D_005B67EC = size - max;
    } else {
        *(volatile u32 *)0x1000B410 = D_005B67F0;
        *(volatile u32 *)0x1000B420 = size;
        *(volatile u32 *)0x1000B400 = 0x101;
        D_005B67EC = 0;
    }
    return 0;
}

extern s32 D_005B67EC;
extern u32 D_005B67F0;
s32 mpeg_ipu_to_dma_handler_00332188(void);
void mpeg_csc_chunked_00331FC8(u32, s32);
s32 RemoveDmacHandler(s32, s32);

void mpeg_send_csc_input_00332260(u8 *a) {
    s32 buf[8];
    u32 max;
    s32 t = *(s32 *)(D_004758D4 + 0x40);
    s32 n = *(s32 *)(a + 0xC) * *(s32 *)(a + 0x10);
    u32 addr;
    u32 size;
    buf[0] = 2;
    mpeg_call_callback_003339C8(D_004758D4, buf);
    if (*(volatile u32 *)0x10002010 & 0x4000) *(volatile u32 *)0x10002010 = 0x40000000;
    while (*(volatile s32 *)0x10002010 < 0);
    ipu_issue_cmd_0032FFF0(0);
    addr = *(u32 *)a;
    while (*(volatile s32 *)0x10002010 < 0);
    size = n * 0x18;
    D_005B67EC = size;
    D_005B67F0 = addr & 0x0FFFFFFF;
    max = 0xFFFF;
    if (size > max) {
        s32 h = syscall_add_dmac_handler_00348D70(4, mpeg_ipu_to_dma_handler_00332188, 0);
        *(volatile u32 *)0x1000E010 = 0x10;
        EnableDmac(4);
        *(volatile u32 *)0x1000B410 = D_005B67F0;
        *(volatile u32 *)0x1000B420 = max;
        *(volatile u32 *)0x1000B400 = 0x101;
        D_005B67F0 = (D_005B67F0 + 0xFFFF0) & 0x0FFFFFFF;
        D_005B67EC -= max;
        if (n < 0x400) mpeg_csc_transfer_00331D98(*(u32 *)((u8 *)t + 0xD8), n);
        else mpeg_csc_chunked_00331FC8(*(u32 *)((u8 *)t + 0xD8), n);
        DisableDmac(4);
        RemoveDmacHandler(4, h);
    } else {
        *(volatile u32 *)0x1000B410 = D_005B67F0;
        *(volatile u32 *)0x1000B420 = size;
        *(volatile u32 *)0x1000B400 = 0x101;
        D_005B67EC = 0;
        if (n < 0x400) mpeg_csc_transfer_00331D98(*(u32 *)((u8 *)t + 0xD8), n);
        else mpeg_csc_chunked_00331FC8(*(u32 *)((u8 *)t + 0xD8), n);
    }
    buf[0] = 3;
    mpeg_call_callback_003339C8(D_004758D4, buf);
}

typedef struct { u64 cache; s32 buf; s32 start; s32 pos; u64 bits; s32 ptr; s32 end; s32 len; } Bs_003324B8;

void mpeg_bitstream_init_003324B8(void *p, s32 buf, s32 pos, s32 len) {
    Bs_003324B8 *bs = (Bs_003324B8 *)p;
    bs->len = len;
    bs->buf = buf;
    bs->cache = 0;
    bs->pos = 0;
    bs->bits = 0;
    bs->ptr = pos;
    bs->end = pos + len;
    bs->start = buf;
    mpeg_bitstream_flush_00332510((u64 *)bs, 0);
}
__asm__(".balign 8");

s32 mpeg_bitstream_peek_003324F0(u64 *arg0, s32 arg1) {
    return *arg0 >> (64 - arg1);
}

typedef struct { u64 buf; s32 pad8; u8 *ptr; u32 bits; s32 pad14; u64 total; u8 *base; u8 *end; } Bs_00332510;

void mpeg_bitstream_flush_00332510(u64 *a, s32 n) {
    /* Unused locals: shift register allocation to match the original. */
    s32 unused0;
    s32 unused1;
    u64 t;
    s64 d;
    Bs_00332510 *bs = (Bs_00332510 *)a;
    bs->buf <<= n;
    bs->bits -= n;
    while (bs->bits <= 0x38) {
        u8 *p;
        p = bs->ptr;
        bs->buf |= (u64)*p++ << (0x38 - bs->bits);
        /* Empty asm only steers register allocation ($9/$10) as in the original. */
        __asm__("" : "+r"(a) : "r"(p));
        bs->ptr = p;
        if (p >= bs->end) bs->ptr = bs->base;
        bs->bits += 8;
    }
    t = bs->total;
    d = n;
    bs->total = t + d;
}

s32 mpeg_bitstream_get_003325A8(u64 *a, s32 b) {
    s32 r = mpeg_bitstream_peek_003324F0(a, b);
    mpeg_bitstream_flush_00332510(a, b);
    return r;
}

s32 mpeg_bitstream_get_bit_003325F8(u64 *a) {
    s32 r = mpeg_bitstream_peek_003324F0(a, 1);
    mpeg_bitstream_flush_00332510(a, 1);
    return r;
}

typedef struct { u64 cache; u8 *buf; u8 *cur; s32 unk10; u64 pos; u8 *ptr; u8 *end; s32 len; } Bs_00332640;

void mpeg_bitstream_skip_bytes_00332640(u64 *a, s32 n) {
    Bs_00332640 *bs = (Bs_00332640 *)a;
    u64 pos; u8 *p;
    bs->cache = 0;
    bs->unk10 = 0;
    pos = (n << 3) + bs->pos;
    bs->pos = pos;
    p = bs->buf + (u32)(pos >> 3);
    bs->cur = p;
    if (p >= bs->end) bs->cur = p - bs->len;
    mpeg_bitstream_flush_00332510((u64 *)bs, 0);
}
__asm__(".balign 8");

u32 mpeg_bitstream_ptr_00332698(s32 *arg0, s32 arg1) {
    u32 v = arg0[2] + (arg1 >> 3);
    if (v >= (u32)arg0[9]) v -= arg0[10];
    return v;
}

u64 mpeg_stream_key_003326C8(s32 id, s32 val) {
    u64 r = 0;
    s32 sh = 0;
    if ((u32)id < 10) {
        r = D_00475808[id].mask;
        switch (r) {
        case 0xFFFFFFFF00ULL:
            sh = 0;
            break;
        case 0xFFFF000000ULL:
            sh = 0x18;
            break;
        case 0xFF00000000ULL:
            sh = 0x20;
            break;
        }
        r = D_00475808[id].val | ((u64)val << sh);
    }
    return r;
}

s32 mpeg_parse_stream_key_00332750(s32 *idx, s32 *out, u64 x) {
    Ent_00475808 *e = D_00475808;
    u32 i;
    s32 found = 0;
    u64 m;
    u64 n;
    for (i = 0; i < 10 && !found; i++, e++) {
        switch (e->mask) {
        case 0xFFFFFFFFFFULL:
            m = x & 0xFFFFFF0000ULL;
            if (m == e->val) {
                *idx = i;
                *out = x & 0xFFFF;
                found = 1;
            }
            break;
        case 0xFFFF000000ULL:
            switch (e->val) {
            case 0xBD20000000ULL: m = x & 0xFFE0000000ULL;
    n = 0x1F;
    break;
            case 0xBD80000000ULL: case 0xBD88000000ULL: case 0xBD90000000ULL: case 0xBDA0000000ULL: m = x & 0xFFF8000000ULL;
    n = 7;
    break;
            default: m = x & 0xFFFF000000ULL;
    n = 0;
    break;
            }
            if (m == e->val) {
                *idx = i;
                *out = (x >> 24) & n;
                found = 1;
            }
            break;
        case 0xFF00000000ULL:
            if (e->val == 0xE000000000ULL) {
                m = x & 0xF000000000ULL;
    n = 0xF;
            } else if (e->val == 0xC000000000ULL) {
                m = x & 0xE000000000ULL;
    n = 0x1F;
            } else {
                m = x & e->mask;
    n = 0;
            }
            if (m == e->val) {
                *idx = i;
                *out = (x >> 32) & n;
                found = 1;
            }
            break;
        }
    }
    return found;
}

typedef struct {
    u64 cache;
    u8 *cur;
    u8 *base;
    s32 unk10;
    u64 pos;
    u8 *data;
    u8 *end;
    s32 size;
} Bs332950;

typedef struct {
    u32 v[6];
    u64 code;
    s32 unk20[2];
    u64 pts;
    u64 dts;
    u32 dataOff;
    s32 len;
    u32 hdrOff;
    s32 unk44[3];
} Hdr332950;

typedef struct {
    enum { T332950_0, T332950_PES = 6 } type;
    u8 *header;
    u8 *data;
    s32 len;
    u64 pts;
    u64 dts;
} Cbd332950;

typedef struct {
    u64 id;
    u64 mask;
    s32 (*cb)(s32, Cbd332950 *, void *);
    void *data;
} Ent332950;

void mpeg_bitstream_init_003324B8(void *, s32, s32, s32);

typedef struct {
    u8 pad[0x44];
    Ent332950 *tbl;
    s32 num;
} Mp332950;

s32 sceMpegDemuxPssRing(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    Bs332950 bs;
    Hdr332950 hdr;
    Cbd332950 cbd;
    struct { s32 (*cb)(s32, Cbd332950 *, void *); } c = { 0 };
    void *data = 0;
    Ent332950 *tbl;
    s32 used;
    s32 ret = 1;
    Hdr332950 *h = &hdr;
    s32 i;
    Mp332950 *mp = *(Mp332950 **)(arg0 + 0x40);
    Bs332950 *p;

    tbl = mp->tbl;
    mpeg_bitstream_init_003324B8(&bs, arg1, arg3, arg4);
    p = &bs;
    used = 0;
    i = 0;
    if (*(s32 *)((u32)mp + 0x48) > 0) do {
        Ent332950 *e = &tbl[i];
        if (e->id == 0xBDFF000000ULL) {
            c.cb = e->cb;
            data = e->data;
        }
        i++;
        if (c.cb != 0) break;
    } while (i < *(s32 *)((u32)mp + 0x48));
    do {
        if (mpeg_bitstream_peek_003324F0((u64 *)p, 0x20) == 0x1BA) mpeg_demux_pack_header_00332D58((u64 *)p, (u32 *)h);
        while (mpeg_bitstream_peek_003324F0((u64 *)p, 0x18) == 1 && mpeg_bitstream_peek_003324F0((u64 *)p, 0x20) != 0x1BA && mpeg_bitstream_peek_003324F0((u64 *)p, 0x20) != 0x1B9 && p->pos < (arg2 << 3) && ret != 0) {
            mpeg_demux_pes_packet_00332F18((u64 *)p, &h->code);
            if ((arg2 << 3) < p->pos) continue;
            for (i = 0; i < *(s32 *)((u32)mp + 0x48); i++) {
                Ent332950 *e = &tbl[i];
                if (e->id == (h->code & e->mask)) {
                    cbd.type = T332950_PES;
                    cbd.header = (u8 *)mpeg_bitstream_ptr_00332698((s32 *)p, h->hdrOff);
                    cbd.data = (u8 *)mpeg_bitstream_ptr_00332698((s32 *)p, h->dataOff);
                    cbd.pts = h->pts;
                    cbd.len = h->len;
                    cbd.dts = h->dts;
                    ret = e->cb(arg0, &cbd, e->data);
                    break;
                }
            }
            if (i == *(s32 *)((u32)mp + 0x48) && c.cb != 0) {
                cbd.type = T332950_PES;
                cbd.header = (u8 *)mpeg_bitstream_ptr_00332698((s32 *)p, h->hdrOff);
                cbd.data = (u8 *)mpeg_bitstream_ptr_00332698((s32 *)p, h->dataOff);
                cbd.pts = h->pts;
                cbd.len = h->len;
                cbd.dts = h->dts;
                ret = c.cb(arg0, &cbd, data);
            }
            if (ret != 0) used = p->pos >> 3;
        }
        if ((arg2 << 3) < p->pos) break;
    } while (mpeg_bitstream_peek_003324F0((u64 *)p, 0x20) == 0x1BA);
    return used;
}

s32 sceMpegDemuxPss(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = sceMpegDemuxPssRing(arg0, arg1, arg2, 0, -1);
    return r;
}

typedef struct { u64 key; u64 mask; s32 x10; s32 x14; } Ent_00332C60;
typedef struct { u8 pad0[0x44]; Ent_00332C60 *ents; s32 n; } Tbl_00332C60;

u64 mpeg_stream_key_003326C8(s32, s32);

s32 sceMpegAddStrCallback(u8 *a, s32 id, s32 x, s32 b, s32 c) {
    Tbl_00332C60 *t = *(Tbl_00332C60 **)(a + 0x40);
    Ent_00332C60 *e = t->ents;
    s32 r = 0;
    u64 key = mpeg_stream_key_003326C8(id, x);
    s32 i;
    s32 n = t->n;
    for (i = 0; i < n; i++) {
        if (key == e[i].key) {
            r = e[i].x10;
            break;
        }
    }
    if (i < 0x40) {
        t->n = n + 1;
        e[i].key = key;
        e[i].mask = D_00475808[id].mask;
        e[i].x10 = b;
        e[i].x14 = c;
    }
    return r;
}

s32 mpeg_demux_pack_header_00332D58(u64 *bs, u32 *out) {
    u32 i = 0;
    u32 a;
    u32 b;
    u32 c;
    u32 n;
    mpeg_bitstream_get_003325A8(bs, 0x22);
    a = mpeg_bitstream_get_003325A8(bs, 3);
    mpeg_bitstream_get_bit_003325F8(bs);
    b = mpeg_bitstream_get_003325A8(bs, 15);
    mpeg_bitstream_get_bit_003325F8(bs);
    c = mpeg_bitstream_get_003325A8(bs, 15);
    mpeg_bitstream_get_bit_003325F8(bs);
    out[0] = mpeg_bitstream_get_003325A8(bs, 9);
    mpeg_bitstream_get_003325A8(bs, 0x1E);
    n = mpeg_bitstream_get_003325A8(bs, 3);
    out[1] = (a << 30) | (b << 15) | c;
    out[2] = (a >> 2) & 1;
    for (i = 0; i < n; i++) mpeg_bitstream_get_003325A8(bs, 8);
    if (mpeg_bitstream_peek_003324F0(bs, 0x20) == 0x1BB) { out[3] = 1;
    ((s32 (*)(u64 *, u32 *))mpeg_demux_system_header_00332EA8)(bs, out);
    } else out[3] = 0;
    return 1;
}

s32 mpeg_demux_system_header_00332EA8(u64 *p) {
    mpeg_bitstream_get_003325A8(p, 0x38);
    mpeg_bitstream_get_003325A8(p, 0x28);
    while (mpeg_bitstream_peek_003324F0(p, 1) == 1) mpeg_bitstream_get_003325A8(p, 0x18);
    return 1;
}

extern u8 D_004758A8[];
extern u8 D_0048EAB0[];
void mpeg_bitstream_skip_bytes_00332640(u64 *, s32);

static inline u64 readTs(u64 *p) {
    u32 a;
    u32 b;
    u32 c;
    u32 lo;
    a = mpeg_bitstream_get_003325A8(p, 3);
    mpeg_bitstream_get_bit_003325F8(p);
    b = mpeg_bitstream_get_003325A8(p, 15);
    mpeg_bitstream_get_bit_003325F8(p);
    c = mpeg_bitstream_get_003325A8(p, 15);
    mpeg_bitstream_get_bit_003325F8(p);
    lo = (a << 30) | (b << 15) | c;
    return ((u64)((a >> 2) & 1) << 32) | lo;
}

static inline s32 consumed(u64 *p, s64 start) {
    return (p[3] - start) >> 3;
}

s32 mpeg_demux_pes_packet_00332F18(u64 *p, u64 *out) {
    u32 flags;
    s32 escr;
    u32 trick;
    u32 ext;
    s32 hlen;
    s32 start;
    s32 n;
    s32 skip;
    u32 priv;
    u32 pack;
    u32 seq;
    u32 pstd;
    u32 ext2;
    u32 i;
    u32 count;
    ((s32 *)out)[10] = p[3];
    mpeg_bitstream_get_003325A8(p, 0x18);
    out[0] = (u64)mpeg_bitstream_get_003325A8(p, 8) << 32;
    ((s32 *)out)[2] = mpeg_bitstream_get_003325A8(p, 0x10);
    out[3] = -1;
    out[2] = -1;
    if (out[0] != 0xBC00000000ULL && out[0] != 0xBE00000000ULL && out[0] != 0xBF00000000ULL && out[0] != 0xF000000000ULL && out[0] != 0xF100000000ULL && out[0] != 0xFF00000000ULL && out[0] != 0xF200000000ULL && out[0] != 0xF800000000ULL) {
        mpeg_bitstream_get_003325A8(p, 2);
        ((s32 *)out)[3] = mpeg_bitstream_get_003325A8(p, 2);
        mpeg_bitstream_get_003325A8(p, 4);
        flags = mpeg_bitstream_get_003325A8(p, 2);
        escr = mpeg_bitstream_get_003325A8(p, 1);
        trick = mpeg_bitstream_get_003325A8(p, 4);
        ext = mpeg_bitstream_get_003325A8(p, 1);
        hlen = mpeg_bitstream_get_003325A8(p, 8);
        start = p[3];
        if (flags & 2) {
            mpeg_bitstream_get_003325A8(p, 4);
            out[2] = readTs(p);
        }
        if (flags == 3) {
            mpeg_bitstream_get_003325A8(p, 4);
            out[3] = readTs(p);
        }
        if (escr == 1) mpeg_bitstream_get_003325A8(p, 0x30);
        if (trick != 0) mpeg_bitstream_get_003325A8(p, D_004758A8[trick]);
        if (ext == 1) {
            priv = mpeg_bitstream_get_003325A8(p, 1);
            pack = mpeg_bitstream_get_003325A8(p, 1);
            seq = mpeg_bitstream_get_003325A8(p, 1);
            pstd = mpeg_bitstream_get_003325A8(p, 1);
            mpeg_bitstream_get_003325A8(p, 3);
            ext2 = mpeg_bitstream_get_003325A8(p, 1);
            if (priv == 1) {
                mpeg_bitstream_get_003325A8(p, 0x30);
                mpeg_bitstream_get_003325A8(p, 0x30);
                mpeg_bitstream_get_003325A8(p, 0x20);
            }
            if (pack == 1) {
                mpeg_report_error_00334260((s32)D_0048EAB0);
                return 0;
            }
            if (seq == 1) mpeg_bitstream_get_003325A8(p, 0x10);
            if (pstd == 1) mpeg_bitstream_get_003325A8(p, 0x10);
            if (ext2 == 1) {
                mpeg_bitstream_get_bit_003325F8(p);
                count = mpeg_bitstream_get_003325A8(p, 7);
                for (i = 0; i < count; i++) mpeg_bitstream_get_003325A8(p, 8);
            }
        }
        skip = hlen - consumed(p, start);
        if (skip != 0) mpeg_bitstream_skip_bytes_00332640(p, skip);
        n = ((s32 *)out)[2] - hlen;
        skip = n - 3;
        ((s32 *)out)[9] = skip;
        ((s32 *)out)[8] = p[3];
        if (out[0] == 0xBD00000000ULL) {
            out[0] |= (u32)mpeg_bitstream_get_003325A8(p, 0x20);
            skip = n - 7;
        }
        if (skip != 0) mpeg_bitstream_skip_bytes_00332640(p, skip);
    } else if (out[0] == 0xBC00000000ULL || out[0] == 0xBF00000000ULL || out[0] == 0xF000000000ULL || out[0] == 0xF100000000ULL || out[0] == 0xFF00000000ULL || out[0] == 0xF200000000ULL || out[0] == 0xF800000000ULL) {
        n = ((s32 *)out)[2];
        if (out[0] == 0xBF00000000ULL) {
            n -= 4;
            out[0] |= (u32)mpeg_bitstream_get_003325A8(p, 0x20);
        }
        if (n != 0) mpeg_bitstream_skip_bytes_00332640(p, n);
    } else if (out[0] == 0xBE00000000ULL) {
        if (((s32 *)out)[2] != 0) mpeg_bitstream_skip_bytes_00332640(p, ((s32 *)out)[2]);
    }
    return 1;
}

void sceIpuInit(void);

void mpeg_stop_ipu_dma_003334A0(void) {
    DIntr();
    *(volatile u32 *)0x1000F590 = *(volatile u32 *)0x1000F520 | 0x10000;
    *(volatile u32 *)0x1000B000 &= ~0x100;
    *(volatile u32 *)0x1000B400 &= ~0x100;
    *(volatile u32 *)0x1000F590 = *(volatile u32 *)0x1000F520 & ~0x10000;
    ((s32 (*)(void))EIntr)();
    *(volatile u32 *)0x1000B020 = 0;
    *(volatile u32 *)0x1000B420 = 0;
    sceIpuInit();
}

extern u8 D_0048EAE0[];
void mpeg_init_mc_buffers_00334108(void);
extern s32 D_00475B50[];
extern s32 D_00475BB8[];
extern s32 D_00475C20[];
extern s32 D_00475C88[];
extern s32 D_00475CF0[];
extern s32 D_00475D58[];
extern s32 D_00475DC0[];
extern s32 D_00475E28[];
extern s32 D_00475E90[];

s32 sceMpegCreate(u8 *mp, u32 mem, s32 size) {
    u8 *s = (u8 *)((mem + 3) / 4 * 4);
    u8 *h;
    s32 r;
    size -= (u32)s - mem;
    if ((u32)size >= 0x118) {
    h = s + 0x108;
    *(u8 **)(mp + 0x40) = s;
    mpeg_heap_init_00333AE8((s32 *)h, (s32)(s + 0x118), size - 0x118);
    *(s32 *)(mp + 0x0) = 0;
    *(s32 *)(mp + 0x4) = 0;
    *(s32 *)(mp + 0x8) = 0;
    *(s64 *)(mp + 0x10) = -1;
    *(s64 *)(mp + 0x18) = -1;
    *(s64 *)(mp + 0x20) = 0;
    *(s64 *)(mp + 0x28) = -1;
    *(s64 *)(mp + 0x30) = -1;
    *(s64 *)(mp + 0x38) = 0;
    *(s32 *)(s + 0xB4) = 0;
    *(s32 *)(s + 0xB8) = 0;
    *(s32 *)(s + 0xBC) = 0;
    *(s32 *)(s + 0xC0) = 0;
    *(s32 *)(s + 0xC4) = 0;
    *(s32 *)(s + 0xC8) = 0;
    *(s32 *)(s + 0xCC) = 0;
    *(s32 *)(s + 0xD0) = 0;
    *(s32 *)(s + 0xD4) = 0;
    *(s32 *)(s + 0xD8) = 0;
    *(s32 *)(s + 0xDC) = 0;
    *(s32 *)(s + 0xE0) = 0;
    *(s32 *)(s + 0xE4) = 0;
    *(s32 *)(s + 0xE8) = 0;
    *(s32 *)(s + 0xF8) = 0;
    *(s32 *)(s + 0xC) = 0;
    *(s32 *)(s + 0x14) = 0;
    *(s32 *)(s + 0x2C) = 0;
    *(s32 *)(s + 0x34) = 0;
    *(s32 *)(s + 0x3C) = 0;
    *(s64 *)(s + 0xF0) = -1;
    *(void **)(s + 0x1C) = mpeg_stop_dma_callback_00334C40;
    *(void **)(s + 0x24) = mpeg_restart_dma_callback_00334C50;
    r = mpeg_heap_alloc_00333B20((u32 *)h, 0x600, 8);
    *(s32 *)(s + 0x48) = 0;
    *(s32 *)(s + 0xFC) = 0;
    *(s32 *)(s + 0x100) = 0;
    *(s32 *)(s + 0x104) = 0;
    *(s32 *)(s + 0x70) = 0;
    *(s32 *)(s + 0x44) = r;
    *(s32 *)(s + 0xB0) = 1;
    *(u8 **)&D_004758D4 = mp;
    *(s64 *)(s + 0x78) = 0;
    *(s64 *)(s + 0x88) = 0;
    *(s32 *)(s + 0x90) = 0;
    *(s32 *)(s + 0xAC) = 0;
    *(s32 *)(s + 0x80) = -1;
    *(s32 *)(s + 0x94) = -1;
    *(s32 *)(s + 0x98) = -1;
    *(s32 *)(s + 0x9C) = -1;
    mpeg_init_mc_buffers_00334108();
    sceMpegReset(mp);
    ((s32 (*)(u8 *))mpeg_invalidate_picture_buffers_00333938)(mp);
    D_00475900 = (u8 *)D_00475B50;
    D_00475904 = (u8 *)D_00475BB8;
    D_00475908 = (u8 *)D_00475C20;
    D_0047590C = (u8 *)D_00475C88;
    D_00475910 = (u8 *)D_00475CF0;
    D_00475914 = (u8 *)D_00475D58;
    D_00475918 = (u8 *)D_00475DC0;
    D_0047591C = (u8 *)D_00475E28;
    D_00475920 = (u8 *)D_00475E90;
    mpeg_heap_release_00333B00(h);
    } else {
        mpeg_report_error_00334260((s32)D_0048EAE0);
        return 0;
    }
}

s32 mpeg_return_one_00333780(void) {
    return 1;
}

void mpeg_set_ipu_chain_buffer_00333788(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = (arg2 + 0x13) / 16 * 16;
    D_004758D8 = arg1;
    D_00475A00 = v;
    mpeg_build_ipu_dma_chain_003342B8(arg1, v);
}

s32 mpeg_get_picture_mode_b0_003337C0(u8 *p, u32 b, s32 c) {
    s32 r;
    u8 *q = *(u8 **)(p + 0x40);
    *(s32 *)(q + 0xB0) = 1;
    *(u32 *)(q + 0xD8) = (b & 0x0FFFFFFF) | 0x20000000;
    *(s32 *)(q + 0xE4) = c;
    *(s32 *)(q + 0xE0) = 0;
    *(s32 *)(q + 0xDC) = 0;
    r = mpeg_decode_loop_00333BA0(p);
    return r;
}

s32 mpeg_get_picture_00333808(u8 *p, u32 b, s32 c) {
    s32 r;
    u8 *q = *(u8 **)(p + 0x40);
    *(s32 *)(q + 0xE4) = c;
    *(u32 *)(q + 0xD8) = (b & 0x0FFFFFFF) | 0x20000000;
    *(s32 *)(q + 0xB0) = 0;
    *(s32 *)(q + 0xE0) = 0;
    *(s32 *)(q + 0xDC) = 0;
    r = mpeg_decode_loop_00333BA0(p);
    return r;
}

s32 mpeg_get_picture_strided_00333850(u8 *p, u32 a1, s32 a2, s32 a3) {
    u8 *q = *(u8 **)(p + 0x40);
    s32 r;
    *(s32 *)(q + 0xE0) = a3 * 16;
    *(u32 *)(q + 0xD8) = (a1 & 0x0FFFFFFF) | 0x20000000;
    *(s32 *)(q + 0xE4) = a2 * a3;
    *(s32 *)(q + 0xDC) = a2 * 16;
    *(s32 *)(q + 0xB0) = 0;
    r = mpeg_decode_loop_00333BA0(p);
    return r;
}

void sceMpegSetDecodeMode(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *p = *(u8 **)(arg0 + 0x40);
    *(s32 *)(p + 0x94) = arg1;
    *(s32 *)(p + 0x98) = arg2;
    *(s32 *)(p + 0x9C) = arg3;
}

void sceMpegGetDecodeMode(u8 *arg0, s32 *arg1, s32 *arg2, s32 *arg3) {
    u8 *p = *(u8 **)(arg0 + 0x40);
    *arg1 = *(s32 *)(p + 0x94);
    *arg2 = *(s32 *)(p + 0x98);
    *arg3 = *(s32 *)(p + 0x9C);
}

s32 sceMpegIsEnd(void *arg0) {
    return *(s32 *)(*(u8 **)((u8 *)arg0 + 0x40) + 0x0);
}

s32 sceMpegIsRefBuffEmpty(void *arg0) {
    return *(s32 *)(*(u8 **)((u8 *)arg0 + 0x40) + 4) == 0;
}

void mpeg_reset_ipu_dma_00334158(void);

void sceMpegReset(u8 *a) {
    u8 *m = *(u8 **)(a + 0x40);
    *(s32 *)(m + 0) = 0;
    *(s32 *)(m + 4) = 0;
    *(s32 *)(m + 8) = 0;
    *(s32 *)(a + 8) = 0;
    *(s32 *)(m + 0x80) = -1;
    *(s32 *)(m + 0xAC) = 0;
    mpeg_reset_ipu_dma_00334158();
    D_00475A04 = 0;
    mpeg_reset_mpeg1_mode_00334070();
}

s32 mpeg_invalidate_picture_buffers_00333938(void) {
    if (D_00475900) *(s32 *)(D_00475900 + 0x28) = 0;
    if (D_0047590C) *(s32 *)(D_0047590C + 0x28) = 0;
    if (D_00475918) *(s32 *)(D_00475918 + 0x28) = 0;
    if (D_00475904) *(s32 *)(D_00475904 + 0x28) = 0;
    if (D_00475910) *(s32 *)(D_00475910 + 0x28) = 0;
    if (D_0047591C) *(s32 *)(D_0047591C + 0x28) = 0;
    return 1;
}

typedef struct { void *fn; s32 data; } Cb_003339A0;
typedef struct { u8 pad[0xC]; Cb_003339A0 cb[1]; } Mp_003339A0;
void *sceMpegAddCallback(u8 *a, s32 i, void *fn, s32 data) {
 Mp_003339A0 *m = *(Mp_003339A0 **)(a + 0x40); void *old = m->cb[i].fn; m->cb[i].fn = fn; m->cb[i].data = data; return old;
}
__asm__(".balign 8");

typedef struct { s32 (*fn)(u8 *, s32 *, s32); s32 data; } Cb_003339C8;
typedef struct { u8 pad[0xC]; Cb_003339C8 cb[1]; } Mp_003339C8;

s32 mpeg_call_callback_003339C8(s32 obj, s32 *b) {
    u8 *a = (u8 *)obj;
    s32 r = 0;
    Mp_003339C8 *m;
    if (a != 0 && (m = *(Mp_003339C8 **)(a + 0x40)) != 0 && m->cb[*b].fn != 0) {
        r = m->cb[*b].fn(a, b, m->cb[*b].data);
    }
    return r;
}

s32 mpeg_call_nodata_callback_00333A18(s32 arg0) {
    s32 buf[8];
    s32 r;
    buf[0] = 1;
    r = mpeg_call_callback_003339C8(arg0, buf);
    return r;
}

void mpeg_set_default_pts_gap_00333A40(u8 *arg0, s64 arg1) {
    u8 *p = *(u8 **)(arg0 + 0x40);
    *(s32 *)(p + 0x70) = 1;
    *(s64 *)(p + 0x78) = arg1;
}

void mpeg_reset_default_pts_gap_00333A58(void *arg0) {
    u8 *p = *(u8 **)((u8 *)arg0 + 0x40);
    *(s32 *)(p + 0x70) = 0;
    *(s64 *)(p + 0x78) = 0;
}

void mpeg_set_output_address_00333A68(s32 arg0) {
    *(s32 *)(*(u8 **)(D_004758D4 + 0x40) + 0xD8) = arg0;
}

s32 mpeg_get_display_width_00333A80(void *arg0) {
    return *(s32 *)(*(u8 **)((u8 *)arg0 + 0x40) + 0xCC);
}

s32 mpeg_get_display_height_00333A90(void *arg0) {
    return *(s32 *)(*(u8 **)((u8 *)arg0 + 0x40) + 0xD0);
}

void *mpeg_get_info_ptr_b4_00333AA0(void *arg0) {
    return *(u8 **)((u8 *)arg0 + 0x40) + 0xB4;
}

void *mpeg_get_info_ptr_b4_00333AB0(void *arg0) {
    return *(u8 **)((u8 *)arg0 + 0x40) + 0xB4;
}

s32 mpeg_set_reference_invalidate_flag_00333AC0(void *arg0, s32 arg1) {
    u8 *p = *(u8 **)((u8 *)arg0 + 0x40);
    s32 old = *(s32 *)(p + 0xE8);
    *(s32 *)(p + 0xE8) = arg1;
    return old;
}

void mpeg_set_next_pts_00333AD0(u8 *arg0, s64 arg1) {
    u8 *p = *(u8 **)(arg0 + 0x40);
    *(s64 *)(p + 0xF0) = arg1;
    *(s32 *)(p + 0xF8) = 1;
}

void mpeg_heap_init_00333AE8(s32 *arg0, s32 arg1, s32 arg2) {
    arg0[0] = arg1;
    arg0[1] = arg2;
    arg0[2] = arg1;
    arg0[3] = arg1;
}

void mpeg_heap_release_00333B00(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0xC) = *(s32 *)((u8 *)arg0 + 0x8);
}

void mpeg_heap_rewind_to_mark_00333B10(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0x8) = *(s32 *)((u8 *)arg0 + 0xC);
}

u32 mpeg_heap_alloc_00333B20(u32 *a, s32 b, u32 al) {
    u32 x = (a[2] + al - 1) / al * al;
    if (x + b <= a[0] + a[1]) { a[2] = x + b;
    return x;
    } mpeg_report_error_00334260((s32)D_0048EB08);
    return 0;
}

s32 mpeg_heap_remaining_00333B88(s32 *arg0) {
    return arg0[0] + arg0[1] - arg0[2];
}

s32 mpeg_decode_loop_00333BA0(u8 *mp) {
    u8 *s = *(u8 **)(mp + 0x40);
    s32 r = 1;
    s32 ret = 0;
    *(s32 *)s = 0;
    if (*(s32 *)(s + 0xD8) & 0x3F) {
        mpeg_errorf_00334230(D_0048EB28, *(s32 *)(s + 0xD8));
        return -1;
    }
    D_00476180 = 0;
    while (D_00476180 == 0) {
        if (ret != -1) {
            do {
                r = mpeg_next_header_003307C0();
            } while (r != 0 && D_00475AAC != *(s32 *)(s + 0xD4) && D_004761B0 != 0);
        }
        switch (r) {
        case 0:
            ((s32 (*)(u8 *))mpeg_output_last_picture_00334000)(mp);
            *(s32 *)s = 1;
            break;
        case 1:
            *(s32 *)(s + 0xA8) = 0;
            *(s32 *)(s + 0xA4) = 0;
            *(s32 *)(s + 0xA0) = 0;
            ret = mpeg_handle_picture_00333E50(mp, 0, *(s32 *)(s + 0x94));
            *(s32 *)(s + 0xA0) += 1;
            break;
        case 2:
            ret = mpeg_handle_picture_00333E50(mp, *(s32 *)(s + 0xA4), *(s32 *)(s + 0x98));
            *(s32 *)(s + 0xA4) += 1;
            break;
        case 3:
        case 4:
            ret = mpeg_handle_picture_00333E50(mp, *(s32 *)(s + 0xA8), *(s32 *)(s + 0x9C));
            *(s32 *)(s + 0xA8) += 1;
            break;
        }
    }
    return 1;
}

s32 mpeg_handle_frame_picture_00333D28(u8 *a, s32 b, s32 c) {
    u8 *t = *(u8 **)(a + 0x40);
    s32 flag = 0;
    s32 r;
    s32 v;
    s32 x;
    s32 y;
    s32 w;
    if (c == -1 || b < c) {
        if (*(s32 *)(t + 8) == 0) {
            *(s32 *)(a + 8) = 0;
            *(s32 *)(t + 8) = 1;
        }
        y = mpeg_update_reference_buffers_00331280(0);
        x = 0;
        if (y) x = ((s32 (*)(s32, s32))mpeg_decode_picture_003310E8)(D_00475A04, *(s32 *)(t + 4)) != 0;
        r = x;
    } else {
        r = mpeg_update_reference_buffers_00331280(0);
        mpeg_call_nodata_callback_00333A18((s32)a);
        flag = 1;
    }
    mpeg_output_picture_003311C8(D_00475A04, *(s32 *)(t + 4));
    if (D_00475AAC != 3 && !flag) D_00475A1C = !D_00475A1C;
    v = D_00475A04;
    w = D_00475A1C;
    *(s32 *)(a + 8) = v - *(s32 *)(t + 0xAC);
    if (!w) {
        s32 n = *(s32 *)(t + 4);
        D_00475A04 = v + 1;
        *(s32 *)(t + 4) = n + 1;
    }
    return r;
}

s32 mpeg_handle_frame_picture_00333D28();

s32 mpeg_handle_picture_00333E50(u8 *a, s32 b, s32 c) {
    s32 r;
    if (D_00475AAC != 3) {
        r = mpeg_handle_field_picture_00333E90(a, b, c);
    } else {
        r = ((s32 (*)(u8 *, s32, s32))mpeg_handle_frame_picture_00333D28)(a, b, c);
    }
    return r;
}
__asm__(".balign 8");

s32 mpeg_handle_field_picture_00333E90(u8 *a, s32 b, s32 c) {
    u8 *t = *(u8 **)(a + 0x40);
    s32 flag = 0;
    s32 r;
    s32 v, e, k, w;
    D_00475A1C = 0;
    if (c == -1 || b < c) flag = 1;
    if (*(s32 *)(t + 8) == 0) {
        *(s32 *)(a + 8) = 0;
        *(s32 *)(t + 8) = 1;
    }
    if (mpeg_update_reference_buffers_00331280(0) && flag) ((s32 (*)(s32, s32))mpeg_decode_picture_003310E8)(D_00475A04, *(s32 *)(t + 4));
    D_00475A1C = 1;
    if (mpeg_next_header_003307C0() == 0) {
        mpeg_output_last_picture_00334000(a);
        *(s32 *)t = 1;
        return 0;
    }
    e = 2;
    if (*(s32 *)(t + 0xD4) != 1) e = 1;
    if (D_00475AAC != e) return -1;
    r = 0;
    k = 0;
    if (mpeg_update_reference_buffers_00331280(1)) k = 1;
    if (k && flag) {
        if (((s32 (*)(s32, s32))mpeg_decode_picture_003310E8)(D_00475A04, *(s32 *)(t + 4))) r = 1;
    }
    mpeg_output_picture_003311C8(D_00475A04, *(s32 *)(t + 4));
    v = D_00475A04;
    w = *(s32 *)(t + 0xAC);
    D_00475A1C = 0;
    *(s32 *)(a + 8) = v - w;
    D_00475A04 = v + 1;
    *(s32 *)(t + 4) += 1;
    if (!flag) mpeg_call_nodata_callback_00333A18((s32)a);
    return r;
}

s32 mpeg_output_last_picture_00334000(u8 *a) {
    u8 *m = *(u8 **)(a + 0x40);
    s32 r = 0;
    if (*(s32 *)(m + 4) != 0 && *(s32 *)(m + 8) != 0) {
        mpeg_output_held_picture_00334080(D_00475A04);
        *(s32 *)(a + 8) = D_00475A04 - *(s32 *)(m + 0xAC);
        *(s32 *)(m + 4) = 0;
        r = 1;
    }
    return r;
}

void mpeg_reset_mpeg1_mode_00334070(void) {
    D_004761B0 = 0;
    ipu_set_mpeg1_mode_0032ED98(1);
}

void mpeg_output_held_picture_00334080(s32 a) {
    if (D_00475A1C) { mpeg_report_error_00334260((s32)D_0048EB88);
    D_00475A1C = 0;
    } else if (D_00475AAC == 3) { mpeg_output_frame_00331AC0(D_00475904, a - 1);
    D_00475A1C = 0;
    } else { ((void (*)())mpeg_output_field_pair_00331BD8)(D_00475910, D_0047591C, a - 1);
    D_00475A1C = 0;
    };
}

typedef struct { u8 *buf; u16 *x4; u8 pad[0x138]; } E_00334108;
typedef struct { E_00334108 e[2]; s32 cur; } S_00334108;
extern S_00334108 A_00475EF8 __asm__("D_00475EF8");
extern s32 D_004758C8;

void mpeg_init_mc_buffers_00334108(void) {
    u8 *p, *a, *b, *c;
    ipu_set_mpeg1_mode_0032ED98(1);
    p = (u8 *)D_004758C8;
    c = p + 0x3300;
    a = p + 0x1800;
    b = p + 0x1B00;
    A_00475EF8.cur = 0;
    A_00475EF8.e[1].buf = b;
    A_00475EF8.e[1].x4 = (u16 *)c;
    A_00475EF8.e[0].x4 = (u16 *)a;
    A_00475EF8.e[0].buf = p;
}

s32 sceIpuSync(s32, s32);

void mpeg_reset_ipu_dma_00334158(void) {
    D_00475B3C = 0;
    D_00475924 = 1;
    DIntr();
    *(volatile u32 *)0x1000F590 = *(volatile u32 *)0x1000F520 | 0x10000;
    *(volatile u32 *)0x1000B000 = 0;
    *(volatile u32 *)0x1000B400 = 0;
    *(volatile u32 *)0x1000D400 = 0;
    *(volatile u32 *)0x1000F590 = *(volatile u32 *)0x1000F520 & 0xFFFEFFFF;
    ((s32 (*)(void))EIntr)();
    *(volatile u32 *)0x1000B020 = 0;
    *(volatile u32 *)0x1000B420 = 0;
    *(volatile u32 *)0x1000D420 = 0;
    *(volatile u32 *)0x10002010 = 0x40000000;
    sceIpuSync(0, 0);
}

void mpeg_print_error_00334220(s32 arg0) {
    printf(D_0048EBA8, arg0);
}

void mpeg_errorf_00334230(u8 *fmt, s32 arg) {
    u8 buf[0x100];
    sprintf(buf, (s32)fmt, arg);
    mpeg_report_error_00334260((s32)buf);
}
__asm__(".balign 8");

void mpeg_report_error_00334260(s32 a) {
    s32 b[4];
    u8 *t = (u8 *)D_004758D4;
    if (t && *(u8 **)(t + 0x40) && *(s32 *)(*(u8 **)(t + 0x40) + 0xC)) { b[1] = a;
    b[0] = 0;
    mpeg_call_callback_003339C8((s32)t, b);
    } else mpeg_print_error_00334220(a);
}

extern u8 D_005B6A00[];

void mpeg_build_ipu_dma_chain_003342B8(s32 addr, s32 size) {
    u64 *tag = (u64 *)(((u32)D_005B6A00 & 0x0FFFFFFF) | 0x20000000);
    while (size > 0) {
        s32 n = (0xFFF40 < size) ? 0xFFF40 : size;
        u32 a = addr & 0x0FFFFFFF;
        s32 id = 0;
        size -= n;
        if (size) id = 3;
        *tag = ((u64)a << 32) | ((u64)id << 28) | (u32)((n + 15) / 16);
        addr += n;
        tag += 2;
    }
    *(volatile u32 *)0x1000B430 = (u32)D_005B6A00 & 0x0FFFFFFF;
    *(volatile u32 *)0x1000B420 = 0;
    *(volatile u32 *)0x1000B400 = 0x105;
}

s32 mpeg_set_image_size_00334390(s32 *arg0, s32 arg1, s32 arg2) {
    arg0[1] = arg1;
    arg0[3] = arg1 >> 4;
    arg0[2] = arg2;
    arg0[4] = arg2 >> 4;
    return 1;
}

extern s32 D_00475A30;
extern s32 D_00475A34;
extern s32 D_00475A40;
extern u8 D_00475980[];
extern u8 D_004759C0[];
extern u8 D_0048EBB8[];
void mpeg_load_default_quant_matrix_00334938(u32, u8 *);
void mpeg_alloc_sequence_buffers_00334508();

void mpeg_sequence_header_003343B0(void) {
    u32 v;
    s32 *q;
    *(s32 *)(*(u8 **)(D_004758D4 + 0x40) + 0xD4) = 0;
    v = mpeg_get_bits_00330580(0x20);
    D_00475A34 = v & 0xF;
    D_00475A30 = (v >> 4) & 0xF;
    D_00475A24 = (v >> 8) & 0xFFF;
    D_00475A20 = v >> 20;
    if (D_00475A24 >= 0xAF1) mpeg_report_error_00334260((s32)D_0048EBB8);
    v = mpeg_get_bits_00330580(0x1E);
    D_00475A40 = v & 1;
    D_00475A3C = (v >> 1) & 0x3FF;
    D_00475A38 = v >> 12;
    q = &D_004761A0;
    if ((*q = mpeg_get_bits_00330580(1)) != 0) {
        ipu_wait_busy_00330020();
        ipu_issue_cmd_0032FFF0(0x50000000);
        ipu_wait_busy_00330020();
    } else {
        mpeg_load_default_quant_matrix_00334938(0x50000000, D_00475980);
    }
    q = &D_004761A4;
    if ((*q = mpeg_get_bits_00330580(1)) != 0) {
        ipu_wait_busy_00330020();
        ipu_issue_cmd_0032FFF0(0x58000000);
        ipu_wait_busy_00330020();
    } else {
        mpeg_load_default_quant_matrix_00334938(0x58000000, D_004759C0);
    }
    mpeg_extension_and_user_data_003309B8();
    mpeg_alloc_sequence_buffers_00334508(D_004758D4);
}

typedef struct {
    s32 w;
    s32 h;
    u8 pad[0x38];
    u8 *p;
} S_00334508;

extern s32 D_00475A14;
extern s32 D_00475A18;
extern s32 D_00475AB4;
extern s32 D_00475AC8;
extern s32 D_00475B50[];
extern s32 D_00475BB8[];
extern s32 D_00475C20[];
extern s32 D_00475C88[];
extern s32 D_00475CF0[];
extern s32 D_00475D58[];
extern s32 D_00475DC0[];
extern s32 D_00475E28[];
extern s32 D_00475E90[];
void mpeg_set_picture_addresses_00334850(s32 *, s32 *, s32 *, s32 *, s32 *, s32 *, s32 *, s32 *, s32 *, s32, s32, s32);

void mpeg_alloc_sequence_buffers_00334508(S_00334508 *a) {
    u8 *p = a->p;
    u8 *mem;
    u32 size;
    u32 n;
    u32 m;
    if (D_004761B0 == 0) {
        D_00475A48 = 1;
        D_00475A4C = 1;
        D_00475AC8 = 1;
        D_00475AAC = 3;
        D_00475AB4 = 1;
        D_00475A6C = 5;
    }
    D_00475A28 = (D_00475A20 + 0xF) >> 4;
    D_00475A2C = D_004761B0 != 0 && D_00475A48 == 0 ? ((D_00475A24 + 0x1F) >> 5) << 1 : (D_00475A24 + 0xF) >> 4;
    D_00475A0C = D_00475A28 << 4;
    D_00475A10 = D_00475A2C << 4;
    if (D_00475A0C == a->w && D_00475A10 == a->h) return;
    a->w = D_00475A0C;
    a->h = D_00475A10;
    D_00475A14 = D_00475A0C >> 1;
    D_00475A18 = D_00475A10 >> 1;
    mem = p + 0x108;
    n = D_00475A10 * 0x180;
    m = D_00475A0C * n;
    size = m >> 8;
    mpeg_heap_rewind_to_mark_00333B10(mem);
    *(s32 *)(p + 0xFC) = mpeg_heap_alloc_00333B20((u32 *)mem, size, 0x40);
    *(s32 *)(p + 0x100) = mpeg_heap_alloc_00333B20((u32 *)mem, size, 0x40);
    *(s32 *)(p + 0x104) = mpeg_heap_alloc_00333B20((u32 *)mem, size, 0x40);
    mpeg_set_picture_addresses_00334850(
        D_00475B50, D_00475BB8, D_00475C20, D_00475C88, D_00475CF0, D_00475D58, D_00475DC0, D_00475E28, D_00475E90,
        *(s32 *)(p + 0xFC), *(s32 *)(p + 0x100), *(s32 *)(p + 0x104));
    mpeg_set_image_size_00334390(D_00475B50, D_00475A0C, D_00475A10);
    mpeg_set_image_size_00334390(D_00475BB8, D_00475A0C, D_00475A10);
    mpeg_set_image_size_00334390(D_00475C20, D_00475A0C, D_00475A10);
    mpeg_set_image_size_00334390(D_00475C88, D_00475A0C, D_00475A10 / 2);
    mpeg_set_image_size_00334390(D_00475CF0, D_00475A0C, D_00475A10 / 2);
    mpeg_set_image_size_00334390(D_00475D58, D_00475A0C, D_00475A10 / 2);
    mpeg_set_image_size_00334390(D_00475DC0, D_00475A0C, D_00475A10 / 2);
    mpeg_set_image_size_00334390(D_00475E28, D_00475A0C, D_00475A10 / 2);
    mpeg_set_image_size_00334390(D_00475E90, D_00475A0C, D_00475A10 / 2);
}

static inline s32 uc_334850(s32 x) { return (x & 0x0FFFFFFF) | 0x20000000; }
void mpeg_set_picture_addresses_00334850(s32 *o0, s32 *o1, s32 *o2, s32 *o3, s32 *o4, s32 *o5, s32 *o6, s32 *o7, s32 *o8, s32 a, s32 b, s32 c) {
    s32 w = D_00475A0C * D_00475A10;
    *o0 = uc_334850(a);
    *o1 = uc_334850(b);
    *o2 = uc_334850(c);
    *o3 = uc_334850(a);
    *o4 = uc_334850(b);
    *o5 = uc_334850(c);
    *o6 = uc_334850(a + w / 512 * 0x180);
    *o7 = uc_334850(b + w / 512 * 0x180);
    *o8 = uc_334850(c + w / 512 * 0x180);
}

extern s32 D_004758D4;

void mpeg_load_default_quant_matrix_00334938(u32 a, u8 *b) {
    s32 cmd[8];
    cmd[0] = 2;
    mpeg_call_callback_003339C8(D_004758D4, cmd);
    ipu_wait_busy_00330020();
    *(volatile u32 *)0x10002000 = 0;
    ipu_wait_busy_00330020();
    *(volatile u32 *)0x1000B410 = (u32)b & 0x0FFFFFFF;
    *(volatile u32 *)0x1000B420 = 4;
    *(volatile u32 *)0x1000B400 = 0x101;
    ipu_issue_cmd_0032FFF0(a);
    ipu_wait_busy_00330020();
    cmd[0] = 3;
    mpeg_call_callback_003339C8(D_004758D4, cmd);
}

void mpeg_sequence_extension_003349F8(void) {
    u32 v;
    u32 a;
    u32 b;
    u32 c;
    u32 d;
    s32 x;
    D_004761B0 = 1;
    ipu_set_mpeg1_mode_0032ED98(0);
    v = mpeg_get_bits_00330580(0x1C);
    a = (v >> 1) & 0xFFF;
    c = (v >> 13) & 3;
    b = (v >> 15) & 3;
    x = (v >> 17) & 3;
    D_00475A4C = x;
    if (x != 1) mpeg_report_error_00334260((s32)D_0048EBD0);
    D_00475A48 = (v >> 19) & 1;
    D_00475A44 = v >> 20;
    v = mpeg_get_bits_00330580(0x10);
    D_00475A58 = v & 0x1F;
    D_00475A54 = (v >> 5) & 3;
    D_00475A50 = (v >> 7) & 1;
    d = v >> 8;
    if (D_00475A44 != 0x48 && D_00475A44 != 0x58) mpeg_report_error_00334260((s32)D_0048EBF8);
    D_00475A20 = (b << 12) | (D_00475A20 & 0xFFF);
    D_00475A24 = (c << 12) | (D_00475A24 & 0xFFF);
    D_00475A38 += a << 18;
    D_00475A3C += d << 10;
}

s32 mpeg_get_bits_00330580(s32 n);

void mpeg_sequence_display_extension_00334B60(void) {
    s32 *p, *q;
    p = &D_00475A5C;
    q = &D_00475A60;
    *p = mpeg_get_bits_00330580(3);
    *q = mpeg_get_bits_00330580(1);
    if (*q != 0) {
        p = &D_00475A64;
        q = &D_00475A68;
        *p = mpeg_get_bits_00330580(8);
        *q = mpeg_get_bits_00330580(8);
        p = &D_00475A6C;
        *p = mpeg_get_bits_00330580(8);
    }
    p = &D_00475A70;
    q = &D_00475A74;
    *p = mpeg_get_bits_00330580(0xE);
    mpeg_get_bits_00330580(1);
    *q = mpeg_get_bits_00330580(0xE);
}

void _sequenceScalableExtension(void) {
    mpeg_report_error_00334260(D_0048EC18);
}

void mpeg_unknown_extension_00334C10(void) {
    mpeg_report_error_00334260(D_0048EC48);
}

void _pictureSpatialScalableExtension(void) {
    mpeg_report_error_00334260(D_0048EC60);
}

void _pictureTemporalScalableExtension(void) {
    mpeg_report_error_00334260(D_0048EC98);
}

void mpeg_stop_dma_callback_00334C40(void *arg0) {
    sceIpuStopDMA(*(u8 **)((u8 *)arg0 + 0x40) + 0x4C);
}

void mpeg_restart_dma_callback_00334C50(void *a) {
    sceIpuRestartDMA(*(u8 **)((u8 *)a + 0x40) + 0x4C);
}
/* alignment padding present in the original after this function */
__asm__("nop\n\tnop\n\tnop");

/* matches with cc1 -O1 -fno-omit-frame-pointer: list in config/fp_functions.txt (s2_apply.patch) */

extern u8 D_004761D0[];
extern u8 D_005B7210[];

void register_frame_info_table_ctor_00334C68(void) {
    ((void (*)(u8 *, u8 *))__register_frame_info_table)(D_004761D0, D_005B7210);
}

/* matches with cc1 -O1 -fno-omit-frame-pointer: list in config/fp_functions.txt (s2_apply.patch) */

extern u8 D_004761D0[];

void deregister_frame_info_dtor_00334CA0(void) {
    ((void (*)(u8 *))__deregister_frame_info)(D_004761D0);
}

typedef struct { u64 data; s64 addr; } GsReg_00334CD0;
typedef struct { GsReg_00334CD0 texflush; GsReg_00334CD0 tex1; GsReg_00334CD0 tex0; GsReg_00334CD0 clamp; } TexEnv_00334CD0;

s32 gs_set_tex_env_00334CD0(TexEnv_00334CD0 *env, s16 flush, s16 tbp, s16 tbw, s16 psm, s16 tw, s16 th, s16 tfx, s16 cbp, s16 cpsm, s16 cld, s16 filter) {
    if (flush) {
        env->texflush.addr = 0x3F;
    } else {
        env->texflush.addr = 0x7F;
    }
    env->tex0.addr = 6;
    env->tex0.data = (u64)tbp | ((u64)tbw << 14) | ((u64)psm << 20) | ((u64)tw << 26) | ((u64)th << 30) | ((u64)1 << 34) | ((u64)tfx << 35) | ((u64)cbp << 37) | ((u64)cpsm << 51) | ((u64)cld << 61);
    env->tex1.addr = 0x14;
    env->tex1.data = (((u64)filter & 1) << 5) | ((u64)filter << 6);
    env->clamp.addr = 8;
    env->texflush.data = 0;
    env->clamp.data = 5;
    __asm__ volatile ("sync");
    return 4;
}

double modf(double x, double *iptr) {
    s32 i0, i1, j0;
    u32 i;
    EXTRACT_WORDS(i0, i1, x);
    j0 = ((i0 >> 20) & 0x7ff) - 0x3ff;
    if (j0 < 20) {
        if (j0 < 0) {
            INSERT_WORDS(*iptr, i0 & 0x80000000, 0);
            return x;
        } else {
            i = (0x000fffff) >> j0;
            if (((i0 & i) | i1) == 0) {
                u32 high;
                *iptr = x;
                GET_HIGH_WORD(high, x);
                INSERT_WORDS(x, high & 0x80000000, 0);
                return x;
            } else {
                INSERT_WORDS(*iptr, i0 & (~i), 0);
                return x - *iptr;
            }
        }
    } else if (j0 > 51) {
        u32 high;
        *iptr = x;
        GET_HIGH_WORD(high, x);
        INSERT_WORDS(x, high & 0x80000000, 0);
        return x;
    } else {
        i = ((u32)(0xffffffff)) >> (j0 - 20);
        if ((i1 & i) == 0) {
            u32 high;
            *iptr = x;
            GET_HIGH_WORD(high, x);
            INSERT_WORDS(x, high & 0x80000000, 0);
            return x;
        } else {
            INSERT_WORDS(*iptr, i0, i1 & (~i));
            return x - *iptr;
        }
    }
}

double asin(double x) {
    double z;
    MathExc exc;
    z = __ieee754_asin(x);
    if (D_0048E6C8 == -1 || isnan(x)) return z;
    if (fabs(x) > 1.0) { exc.type = 1;
    exc.name = D_0048ECD8;
    exc.err = 0;
    exc.arg1 = exc.arg2 = x;
    exc.retval = 0.0;
    if (D_0048E6C8 == 2) *(s32 *)__errno() = 33;
    else if (!matherr((u8 *)&exc)) { *(s32 *)__errno() = 33;
    } if (exc.err != 0) *(s32 *)__errno() = exc.err;
    return exc.retval;
    } else return z;
}

double __ieee754_asin(double x) {
    const double one = 1.0, huge = 1.000e+300, pio2_hi = 1.57079632679489655800e+00, pio2_lo = 6.12323399573676603587e-17, pio4_hi = 7.85398163397448278999e-01, pS0 = 1.66666666666666657415e-01, pS1 = -3.25565818622400915405e-01, pS2 = 2.01212532134862925881e-01, pS3 = -4.00555345006794114027e-02, pS4 = 7.91534994289814532176e-04, pS5 = 3.47933107596021167570e-05, qS1 = -2.40339491173441421878e+00, qS2 = 2.02094576023350569471e+00, qS3 = -6.88283971605453293030e-01, qS4 = 7.70381505559019352791e-02;
    double t, w, p, q, c, r, s;
    s32 hx, ix;
    do { ieee_double_shape_type gh_u;
    gh_u.value = (x);
    (hx) = gh_u.parts.msw;
    } while (0);
    ix = hx & 0x7fffffff;
    if (ix >= 0x3ff00000) {
        u32 lx;
        do { ieee_double_shape_type gl_u;
        gl_u.value = (x);
        (lx) = gl_u.parts.lsw;
        } while (0);
        if (((ix - 0x3ff00000) | lx) == 0) return x * pio2_hi + x * pio2_lo;
        return (x - x) / (x - x);
    } else if (ix < 0x3fe00000) {
        if (ix < 0x3e400000) {
            if (huge + x > one) return x;
        } else {
            t = x * x;
        }
        p = t * (pS0 + t * (pS1 + t * (pS2 + t * (pS3 + t * (pS4 + t * pS5)))));
        q = one + t * (qS1 + t * (qS2 + t * (qS3 + t * qS4)));
        w = p / q;
        return x + x * w;
    }
    w = one - fabs(x);
    t = w * 0.5;
    p = t * (pS0 + t * (pS1 + t * (pS2 + t * (pS3 + t * (pS4 + t * pS5)))));
    q = one + t * (qS1 + t * (qS2 + t * (qS3 + t * qS4)));
    s = __ieee754_sqrt(t);
    if (ix >= 0x3FEF3333) {
        w = p / q;
        t = pio2_hi - (2.0 * (s + s * w) - pio2_lo);
    } else {
        w = s;
        do { ieee_double_shape_type sl_u;
        sl_u.value = (w);
        sl_u.parts.lsw = (0);
        (w) = sl_u.value;
        } while (0);
        c = (t - w * w) / (s + w);
        r = p / q;
        p = 2.0 * s * r - (pio2_lo - 2.0 * c);
        q = pio4_hi - 2.0 * w;
        t = pio4_hi - (p - q);
    }
    if (hx > 0) return t;
    else return -t;
}
