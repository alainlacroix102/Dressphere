
extern s32 gs_add_screen_rect_002BA738();
void fx_draw_screen_color_002B2D28(u8 *a, u8 *b) {
    u8 *p = *(u8 **)(a + 0x220);
    u64 col;
    __asm__ volatile (".set noreorder\n\tlqc2 $vf31, 0x40(%1)\n\tlui $2, 0x437F\n\tctc2.ni $2, $vi21\n\t.word 0x4BE007AC\n\t.word 0x4BE0FFDF\n\t.word 0x4BFEFFEB\n\t.word 0x4BFFF97C\n\tqmfc2.ni $6, $vf31\n\tppach $6, $0, $6\n\tppacb $6, $0, $6\n\tdaddu %0, $6, $0\n\t.set reorder" : "=r" (col) : "r" (p) : "$2", "$6");
    *(s32 *)(b + 0x54) = gs_add_screen_rect_002BA738(*(s32 *)(b + 0x54), col, p[0xA8], p[0xA9]);
}

typedef struct { f32 scale[4]; f32 pos[4]; u8 *x20; u8 *x24; u8 *x28; s32 x2C; f32 dir[4]; u64 tex0; u64 x48; u64 x50; f32 x58; f32 x5C; } W_2B2D90;
typedef union { u8 *p; s32 i; f32 f; } F_2B2D90;
static inline void unpack_2B2D90(void *dst, void *src) {
    /* $3 is not used by the block; the clobber keeps the pointers in $4/$5 as in the original */
    __asm__ volatile("lw $2, 0x0(%1)\n\tpextlb $2, $0, $2\n\tpextlh $2, $0, $2\n\tqmtc2.ni $2, $vf31\n\t.word 0x4BFFF93C /* vitof0.xyzw $vf31, $vf31 */\n\tsqc2 $vf31, 0x0(%0)" : : "r"(dst), "r"(src) : "$2", "$3", "memory");
}
void fx_draw_sprite_002B2D90(u8 *a, u8 *c) {
    u8 *d = *(u8 **)(a + 0x220);
    u16 *p;
    W_2B2D90 *w;
    u64 *env;
    u8 *pkt;
    s32 x;
    f32 sx;
    f32 sy;

    if (D_00459DC0[d[0x18]] & d[0xB3]) {
        return;
    }
    p = *(u16 **)(d + 0xA8);
    env = (u64 *)D_005770F0;
    w = (W_2B2D90 *)(a + 0x100);
    __asm__ volatile("sq $0, 0x0(%0)" : : "r"(w) : "memory");
    w->scale[3] = 1.0f;
    unpack_2B2D90(a + 0x110, d + 0xC8);
    mat_scale_uniform_002BDF08(a + 0x80, 0.0625f);
    __asm__ volatile("lq $2, 0x90(%1)\n\tsq $2, 0x40(%0)" : : "r"(a), "r"(d) : "$2", "memory");
    ((void (*)(u8 *, s32, u8 *))mat_apply_vec_002BDFB8)(a + 0xB0, ef_task_get_parent_matrix_002A7010(a, d), a + 0x40);
    *(u128 *)(a + 0x100) = *(u128 *)(a + 0xB0);
    w->scale[3] = 1.0f;
    mat_identity_002BDEE0(a);
    mat_rotate_zyx_002BD9A0(a, a, d + 0x30);
    __asm__ volatile("sq $0, 0x40(%0)" : : "r"(a) : "memory");
    *(f32 *)(a + 0x48) = *(f32 *)(d + 0x4C) * 0.0625f;
    ((void (*)(u8 *, u8 *, u8 *))mat_apply_vec_002BDFB8)(a + 0x40, a, a + 0x40);
    __asm__ volatile("sq $0, 0xB0(%0)" : : "r"(a) : "memory");
    ((void (*)(u8 *, u8 *, u8 *))mat_apply_vec_002BDFB8)(a, a + 0x80, a + 0x40);
    sx = p[1];
    sx *= 0.0625f;
    w->x20 = a + 0x2C0;
    sy = (f32)p[2] * 0.0625f;
    w->x28 = a + 0x2C0;
    w->dir[0] = ((F_2B2D90 *)a)[0].f;
    w->dir[1] = ((F_2B2D90 *)a)[1].f;
    x = env[4] & 0x1FF;
    w->dir[2] = ((F_2B2D90 *)a)[2].f;
    w->dir[3] = 0.0f;
    w->x58 = sx * *(f32 *)(d + 0x3C) * 0.00390625f;
    w->x5C = sy * *(f32 *)(d + 0x3C) * 0.00390625f;
    if (p[0]) {
        if (x) {
            x = 0;
        } else {
            x = 0xD00;
        }
    } else if (x) {
        x = 0xD00;
    }
    pkt = *(u8 **)(c + 0x54);
    w->tex0 = x | 0x24020000 | ((u64)0x8000 << 18);
    w->x24 = pkt + 0x10;
    w->x48 = env[10];
    w->x50 = env[8];
    ppp_quad_setup_gs_state_00275FC0(w);
    if (ppp_quad_build_billboard_00276210(w, 1)) {
        u8 *e = w->x24;
        *(u8 **)(c + 0x54) = e;
        ot_add_4096_002BA250(pkt, (e - pkt) >> 4, w->x2C / 0x3000, 0);
    }
}
__asm__(".balign 8");

typedef struct { u16 *cmd; s32 w4; u8 b8; u8 b9; u8 bA; u8 bB; s16 hC; s16 hE; f32 f10; f32 f14; u32 f18; u32 w1C; u8 pad20[0xC]; u32 w2C; u8 pad30[0xC]; s16 h3C; s16 h3E; f32 f40; f32 f44; u8 pad48[4]; u16 h4C; u8 b4E; u8 pad4F; } P_002B3020;
typedef struct { s16 h0; s16 h2; s8 b4; s8 pad5[3]; } Key_002B3020;
typedef struct { s32 w0; union { s16 n; u8 nb; } u4; u8 pad6[0xA]; Key_002B3020 key[1]; } Trk_002B3020;
typedef u16 *(*Cmd_002B3020)(u8 *, u8 *, u16 *, P_002B3020 *);
extern Cmd_002B3020 D_00384A48[];

void fx_draw_particles_002B3020(u8 *s, u8 *ctx) {
    u8 *d;
    P_002B3020 *p;
    u32 saved;
    s32 i;
    s32 obj;
    s32 r;

    d = *(u8 **)(*(u8 **)(s + 0x220) + 0xA8);
    s[0x210] = 0;
    p = (P_002B3020 *)(d + 0x20);
    r = ef_task_get_parent_matrix_002A7010(s, *(u8 **)(s + 0x220));
    mat_copy_002BDF68((s32)(s + 0x40), r);
    *(s32 *)(s + 8) = 0;
    *(u16 *)(s + 2) = 0x80;
    *(u8 **)(s + 0x10) = s + 0x80;
    *(u8 **)(s + 0x1C) = s + 0x80;
    *(s32 *)(s + 0xC) = *(s32 *)(d + 4);
    s[0x18] = 0;
    saved = *(u32 *)(ctx + 0x54);
    for (i = 0; i < *(u16 *)d; i++, p++) {
        u16 *cmd = p->cmd;
        Trk_002B3020 *trk;
        u8 *e;
        if (!cmd) continue;
        e = *(u8 **)(ctx + 0x20) + p->h4C * 256;
        if (*(s16 *)(s + 0x212)) {
            *(s32 *)(s + 4) = p->w1C;
            __asm__ __volatile__("lqc2 $vf16, 0x10(%0)" : : "r"(p));
        } else {
            if (--p->b9 == 0) {
                u32 op;
            again:
                op = *cmd;
                *(u16 *)(s + 0x21A) = op;
                cmd = D_00384A48[op & 0xFF](s, ctx, cmd, p);
                if (!s[0x210]) goto again;
                p->b9 = s[0x210];
                p->cmd = cmd;
                s[0x210] = 0;
                if (!cmd) continue;
            }
            __asm__ __volatile__(
                "lqc2 $vf16, 0x10(%0)\n\t"
                "lqc2 $vf17, 0x20(%0)\n\t"
                "lqc2 $vf18, 0x30(%0)\n\t"
                "lh $2, 0xC(%0)\n\t"
                "lh $3, 0xE(%0)\n\t"
                "lwu $4, 0x1C(%0)\n\t"
                "lwu $5, 0x2C(%0)\n\t"
                "lh $6, 0x3C(%0)\n\t"
                "lh $7, 0x3E(%0)\n\t"
                ".word 0x4BF28C68 /* vadd.xyzw $vf17, $vf17, $vf18 */\n\t"
                ".word 0x4BF18428 /* vadd.xyzw $vf16, $vf16, $vf17 */\n\t"
                "add $2, $2, $3\n\t"
                "paddb $4, $4, $5\n\t"
                "add $6, $6, $7\n\t"
                "sqc2 $vf17, 0x20(%0)\n\t"
                "sqc2 $vf16, 0x10(%0)\n\t"
                "sh $2, 0xC(%0)\n\t"
                "sw $4, 0x1C(%0)\n\t"
                "sw $4, 0x4(%1)\n\t"
                "sw $5, 0x2C(%0)\n\t"
                "sh $6, 0x3C(%0)"
                : : "r"(p), "r"(s) : "$2", "$3", "$4", "$5", "$6", "$7", "memory");
        }
        switch (p->b4E) {
        case 0:
            __asm__ __volatile__("lui $2, 0x3D80\n\tqmtc2.ni $2, $vf31\n\t.word 0x4BFF8418 /* vmulx.xyzw $vf16, $vf16, $vf31x */" : : : "$2");
            break;
        case 1:
            break;
        case 2: {
            u32 a = p->f18;
            f32 t;
            __asm__ __volatile__("qmtc2.ni %0, $vf31\n\t.word 0x4BFFF97C /* vftoi0.xyzw $vf31, $vf31 */" : : "r"(a));
            __asm__("qmfc2.ni %0, $vf31" : "=r"(a));
            a &= 0xFFF;
            t = D_00405C20[a];
            *(f32 *)(s + 0xC0) = t * p->f10;
            a = (a + 0x400) & 0xFFF;
            t = D_00405C20[a];
            *(f32 *)(s + 0xC8) = t * p->f10;
            *(f32 *)(s + 0xC4) = p->f14;
            __asm__ __volatile__("lui $2, 0x3D80\n\tqmtc2.ni $2, $vf31\n\tlqc2 $vf16, 0xC0(%0)\n\tlqc2 $vf30, 0x40(%1)\n\t.word 0x4BDE8428 /* vadd.xyz $vf16, $vf16, $vf30 */\n\t.word 0x4BFF8418 /* vmulx.xyzw $vf16, $vf16, $vf31x */" : : "r"(s), "r"(p) : "$2", "memory");
            break;
        }
        case 3: {
            u32 a = p->f18;
            f32 t;
            __asm__ __volatile__("qmtc2.ni %0, $vf31\n\t.word 0x4BFFF97C /* vftoi0.xyzw $vf31, $vf31 */" : : "r"(a));
            __asm__("qmfc2.ni %0, $vf31" : "=r"(a));
            a &= 0xFFF;
            t = D_00405C20[a];
            *(f32 *)(s + 0xC0) = t * p->f10;
            a = (a + 0x400) & 0xFFF;
            t = D_00405C20[a];
            *(f32 *)(s + 0xC8) = t * p->f10;
            *(f32 *)(s + 0xC4) = p->f14;
            __asm__ __volatile__("lui $2, 0x3D80\n\tqmtc2.ni $2, $vf31\n\tlqc2 $vf16, 0xC0(%0)\n\t.word 0x4BFF8418 /* vmulx.xyzw $vf16, $vf16, $vf31x */" : : "r"(s) : "$2", "memory");
            break;
        }
        case 4: {
            obj = D_00459A00[e[0x18]];
            chr_get_node_world_position_00109FC8(obj, (s32)p->f40, 0, (f32 *)(s + 0xC0));
            chr_get_node_world_position_00109FC8(obj, (s32)p->f44, 0, (f32 *)(s + 0xD0));
            __asm__ __volatile__("lui $8, 0x7000\n\tlui $2, 0x3D80\n\tqmtc2.ni $2, $vf27\n\t.word 0x4BFB8418 /* vmulx.xyzw $vf16, $vf16, $vf27x */\n\tlqc2 $vf29, 0x40(%0)\n\tlqc2 $vf30, 0xC0(%1)\n\tlqc2 $vf31, 0xD0(%1)\n\t.word 0x4BDEFFEC /* vsub.xyz $vf31, $vf31, $vf30 */\n\t.word 0x4BDDFFDA /* vmulz.xyz $vf31, $vf31, $vf29z */\n\t.word 0x4BDEFFE8 /* vadd.xyz $vf31, $vf31, $vf30 */\n\t.word 0x4BD0FC28 /* vadd.xyz $vf16, $vf31, $vf16 */" : : "r"(p), "r"(s) : "$2", "$8", "memory");
            break;
        }
        case 5: {
            f32 t;
            /* the block writes no $3-$7: listed only to reproduce the original register choice (obj index in $8) */
            __asm__ __volatile__("sqc2 $vf16, 0xC0(%0)" : : "r"(s) : "$3", "$4", "$5", "$6", "$7", "memory");
            obj = D_00459A00[e[0x18]];
            t = chr_get_body_field_30_0011AAD8((u8 *)obj);
            ((void (*)(u8 *, u8 *))ef_chr_get_base_matrix_002AAA08)(s + 0x100, (u8 *)obj);
            ef_chr_get_joint_matrix_002AA938(s + 0x140, obj, (s32)p->f40);
            mat_mul_002BDDB8(s + 0x100, s + 0x100, s + 0x140);
            vec3_scale_002BE1C0(s + 0xC0, 10.0f / t, s + 0xC0);
            mat_apply_vec_002BDFB8((s32)(s + 0xC0), s + 0x100, (s32)(s + 0xC0));
            __asm__ __volatile__("lqc2 $vf16, 0xC0(%0)" : : "r"(s));
            break;
        }
        }
        {
            __asm__ __volatile__(
            ".set noreorder\n\t"
            "paddw $2, $0, $0\n\t"
            "lui $2, 0x3F80\n\t"
            "pextlw $3, $2, $0\n\t"
            "pextlw $4, $0, $3\n\t"
            "pextlw $5, $3, $0\n\t"
            "addi $10, $0, -0x1\n\t"
            "dsrl32 $10, $10, 0\n\t"
            "lh $6, 0x3C(%1)\n\t"
            "dsll $6, $6, 2\n\t"
            "andi $6, $6, 0x3FFC\n\t"
            "add $7, $6, %2\n\t"
            "lwu $7, 0x0($7)\n\t"
            "mtc1 $0, $f14\n\t"
            "mtc1 $7, $f13\n\t"
            "sub.s $f13, $f14, $f13\n\t"
            "mfc1 $8, $f13\n\t"
            "and $8, $8, $10\n\t"
            "addi $6, $6, 0x1000\n\t"
            "andi $6, $6, 0x3FFC\n\t"
            "add $9, $6, %2\n\t"
            "lwu $9, 0x0($9)\n\t"
            "pextlw $2, $7, $9\n\t"
            "pextlw $3, $9, $8\n\t"
            "lh $6, 0xC(%1)\n\t"
            "lui $7, 0x3980\n\t"
            "qmtc2.ni $6, $vf26\n\t"
            "qmtc2.ni $7, $vf27\n\t"
            "qmtc2.ni $2, $vf20\n\t"
            "qmtc2.ni $3, $vf21\n\t"
            "qmtc2.ni $4, $vf22\n\t"
            "qmtc2.ni $5, $vf23\n\t"
            ".word 0x4BFAD13C /* vitof0.xyzw $vf26, $vf26 */\n\t"
            "lqc2 $vf28, 0x40(%0)\n\t"
            "lqc2 $vf29, 0x50(%0)\n\t"
            "lqc2 $vf30, 0x60(%0)\n\t"
            "lqc2 $vf31, 0x70(%0)\n\t"
            ".word 0x4B1BD698 /* vmulx.x $vf26, $vf26, $vf27x */\n\t"
            "lqc2 $vf12, 0x2C0(%0)\n\t"
            "lqc2 $vf13, 0x2D0(%0)\n\t"
            "lqc2 $vf14, 0x2E0(%0)\n\t"
            "lqc2 $vf15, 0x2F0(%0)\n\t"
            ".word 0x4BFAA518 /* vmulx.xyzw $vf20, $vf20, $vf26x */\n\t"
            ".word 0x4BFAAD58 /* vmulx.xyzw $vf21, $vf21, $vf26x */\n\t"
            ".word 0x4BFAB598 /* vmulx.xyzw $vf22, $vf22, $vf26x */\n\t"
            ".word 0x4BF0E1BC /* vmulax.xyzw ACC, $vf28, $vf16x */\n\t"
            ".word 0x4BF0E8BD /* vmadday.xyzw ACC, $vf29, $vf16y */\n\t"
            ".word 0x4BF0F0BE /* vmaddaz.xyzw ACC, $vf30, $vf16z */\n\t"
            ".word 0x4BE0FDCB /* vmaddw.xyzw $vf23, $vf31, $vf0w */\n\t"
            ".word 0x4BF461BC /* vmulax.xyzw ACC, $vf12, $vf20x */\n\t"
            ".word 0x4BF468BD /* vmadday.xyzw ACC, $vf13, $vf20y */\n\t"
            ".word 0x4BF470BE /* vmaddaz.xyzw ACC, $vf14, $vf20z */\n\t"
            ".word 0x4BF47D0B /* vmaddw.xyzw $vf20, $vf15, $vf20w */\n\t"
            ".word 0x4BF561BC /* vmulax.xyzw ACC, $vf12, $vf21x */\n\t"
            ".word 0x4BF568BD /* vmadday.xyzw ACC, $vf13, $vf21y */\n\t"
            ".word 0x4BF570BE /* vmaddaz.xyzw ACC, $vf14, $vf21z */\n\t"
            ".word 0x4BF57D4B /* vmaddw.xyzw $vf21, $vf15, $vf21w */\n\t"
            ".word 0x4BF661BC /* vmulax.xyzw ACC, $vf12, $vf22x */\n\t"
            ".word 0x4BF668BD /* vmadday.xyzw ACC, $vf13, $vf22y */\n\t"
            ".word 0x4BF670BE /* vmaddaz.xyzw ACC, $vf14, $vf22z */\n\t"
            ".word 0x4BF67D8B /* vmaddw.xyzw $vf22, $vf15, $vf22w */\n\t"
            ".word 0x4BF761BC /* vmulax.xyzw ACC, $vf12, $vf23x */\n\t"
            ".word 0x4BF768BD /* vmadday.xyzw ACC, $vf13, $vf23y */\n\t"
            ".word 0x4BF770BE /* vmaddaz.xyzw ACC, $vf14, $vf23z */\n\t"
            ".word 0x4BF77DCB /* vmaddw.xyzw $vf23, $vf15, $vf23w */\n\t"
            "sqc2 $vf20, 0x80(%0)\n\t"
            "sqc2 $vf21, 0x90(%0)\n\t"
            "sqc2 $vf22, 0xA0(%0)\n\t"
            "sqc2 $vf23, 0xB0(%0)\n\t"
            ".set reorder"
                : : "r"(s), "r"(p), "r"(D_00405C20) : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$f13", "$f14", "memory");
            if (*(s16 *)(s + 0x212) == 0) {
                trk = (Trk_002B3020 *)p->w4;
                if (!trk) continue;
                if (--p->bA == 0) {
                    u8 idx;
                    s32 z;
                    p->bB++;
                    idx = p->bB;
                    if (idx >= trk->u4.n) {
                        idx = trk->u4.nb - 1;
                        z = idx * 8 + (s32)trk;
                        z = *(s8 *)(z + 0x14) & 0x80;
                        if (z) {
                        restart:
                            p->bB = 0;
                            idx = 0;
                        } else {
                            if (p->b8 & 0x80) goto restart;
                            p->cmd = 0;
                            continue;
                        }
                    }
                    p->bA = *(s16 *)((u8 *)trk + idx * 8 + 0x12) / 512;
                }
            }
        }
        if (!(D_00459DC0[e[0x18]] & e[0xB3])) {
            trk = (Trk_002B3020 *)p->w4;
            if (trk) {
                u8 *t = (u8 *)(*(s16 *)((u8 *)trk + p->bB * 8 + 0x10) + (s32)trk);
                *(u32 *)(s + 0x14) = saved;
                saved = ((u32 (*)(u8 *, u8 *))oef_draw_model_002DC4F0)(t, s);
            }
        }
    }
    *(u32 *)(ctx + 0x54) = saved;
}

s32 fx_cmd_end_002B36A0(void *arg0) {
    *((u8 *)arg0 + 0x210) = 0xFF;
    return 0;
}

u8 *fx_cmd_wait_002B36B0(u8 *arg0, s32 arg1, u8 *arg2) {
    arg0[0x210] = *(u16 *)(arg0 + 0x21A) >> 8;
    return arg2 + 2;
}

s32 fx_cmd_jump_002B36C8(s32 arg0, s32 arg1, void *arg2) {
    return *(s16 *)((u8 *)arg2 + 2) + (s32)arg2;
}

void fx_cmd_wait_random_002B36D8(u8 *a, u8 *b, u8 *c) {
    __asm__ volatile(
        ".set noreorder\n\t"
        "daddu $7, %1, $0\n\t"
        "lhu $8, 0x21A($7)\n\t"
        "srl $8, $8, 8\n\t"
        "qmtc2.ni $8, $vf30\n\t"
        "lui $3, (0x3F800000 >> 16)\n\t"
        "lui %0, (0x3FF19120 >> 16)\n\t"
        "ori %0, %0, (0x3FF19120 & 0xFFFF)\n\t"
        ".word 0x4BFF043C\n\t" /* vrnext.xyzw $vf31, R */
        ".word 0x4B1EF13C\n\t" /* vitof0.x $vf30, $vf30 */
        "qmtc2.ni $3, $vf29\n\t"
        "qmtc2.ni %0, $vf27\n\t"
        ".word 0x4B1DFFEC\n\t" /* vsub.x $vf31, $vf31, $vf29 */
        ".word 0x4A3BFE44\n\t" /* vsubx.w $vf25, $vf31, $vf27x */
        ".word 0x4B1EFFAA\n\t" /* vmul.x $vf30, $vf31, $vf30 */
        ".word 0x4B1EF17C\n\t" /* vftoi0.x $vf30, $vf30 */
        "qmfc2.ni $9, $vf30\n\t"
        ".word 0x4A60CC3E\n\t" /* vrinit R, $vf25w */
        ".set reorder\n\t"
        "sb $9, 0x210($7)\n\t"
        "addiu $2, %2, 0x2\n\t"
        : "+r"(b)
        : "r"(a), "r"(c)
        : "$2", "$3", "$7", "$8", "$9", "memory");
}

u8 *fx_cmd_set_image_002B3728(s32 a, u8 *b, u8 *c, u8 *d) {
    u8 *s = *(u8 **)(b + 0x20) + (*(u16 *)(d + 0x4C) << 8);
    s32 i = *(s16 *)(c + 2);
    u8 *e;
    u32 v;
    u8 x;

    b += s[0x1E] * 4;
    e = *(u8 **)(b + 0x60);
    v = *(u32 *)(i * 4 + (*(s32 *)(e + 0x10) + (s32)e));
    c += 4;
    *(u32 *)(d + 4) = v;
    *(u32 *)(d + 8) = 0xFF010000;
    x = s[0xB3];
    *(s32 *)(d + 0xC) = 0x100;
    *(f32 *)(d + 0x3C) = 0;
    *(u32 *)(d + 0x1C) = 0x80808080;
    *(s32 *)(d + 0x2C) = 0;
    d[8] = x;
    return c;
}

s32 fx_cmd_set_flag80_002B3798(u8 *arg0, s32 arg1, s32 arg2, u8 *arg3) {
    if (!(*(s16 *)(arg0 + 0x21A) & 0xF000)) arg3[8] |= 0x80;
    return arg2 + 2;
}

u8 * fx_cmd_set_vec3_002B37C0(u8 *a, u8 *b, u8 *c, u8 *d) {
    u8 * ret;
    __asm__ volatile(
        ".set noreorder\n\t"
        "lh $10, 0x21A(%1)\n\t"
        "lui %2, %%hi(D_00384A30)\n\t"
        "addiu %2, %2, %%lo(D_00384A30)\n\t"
        "lui %1, %%hi(D_00384170)\n\t"
        "andi %0, $10, 0x700\n\t"
        "addiu %1, %1, %%lo(D_00384170)\n\t"
        "srl %0, %0, 7\n\t"
        "addiu %3, %3, 0x2\n\t"
        "sll $3, %0, 1\n\t"
        "addu $3, $3, %2\n\t"
        "sll %0, %0, 4\n\t"
        "lh $9, 0x0($3)\n\t"
        "addu %0, %0, %1\n\t"
        "lq $8, 0x0(%0)\n\t"
        "addu %4, %4, $9\n\t"
        "lh %0, 0x0(%3)\n\t"
        "lh $3, 0x2(%3)\n\t"
        "lh %1, 0x4(%3)\n\t"
        "pextlw %0, %1, %0\n\t"
        "pextlw %0, $3, %0\n\t"
        "pmulth %0, %0, $8\n\t"
        "qmtc2.ni %0, $vf31\n\t"
        ".word 0x4BFFF93E\n\t" /* vitof12.xyzw $vf31, $vf31 */
        "andi %0, $10, 0x1000\n\t"
        "beqz %0, 1f\n\t"
        "qmfc2.ni %2, $vf31\n\t"
        "sw %2, 0x0(%4)\n\t"
        ".word 0x4BFFFB3D\n\t" /* vmr32.xyzw $vf31, $vf31 */
        "addiu %3, %3, 0x2\n\t"
        "1:\n\t"
        "addiu %4, %4, 0x4\n\t"
        "andi %0, $10, 0x2000\n\t"
        "beqz %0, 2f\n\t"
        "qmfc2.ni %2, $vf31\n\t"
        "sw %2, 0x0(%4)\n\t"
        ".word 0x4BFFFB3D\n\t" /* vmr32.xyzw $vf31, $vf31 */
        "addiu %3, %3, 0x2\n\t"
        "2:\n\t"
        "addiu %4, %4, 0x4\n\t"
        "andi %0, $10, 0x4000\n\t"
        "beqz %0, 3f\n\t"
        "qmfc2.ni %2, $vf31\n\t"
        "sw %2, 0x0(%4)\n\t"
        ".word 0x4BFFFB3D\n\t" /* vmr32.xyzw $vf31, $vf31 */
        "addiu %3, %3, 0x2\n\t"
        "3:\n\t"
        "daddu %0, %3, $0\n\t"
        "nop\n\t"
        ".set reorder"
        : "=r"(ret), "+r"(a), "+r"(b), "+r"(c), "+r"(d)
        : 
        : "$3", "$8", "$9", "$10", "hi", "lo", "memory");
    return ret;
}

u8 * fx_cmd_set_vec3_random_002B3880(u8 *a, u8 *b, u8 *c, u8 *d) {
    u8 * ret;
    __asm__ volatile(
        ".set noreorder\n\t"
        "lh $11, 0x21A(%1)\n\t"
        "lui %2, %%hi(D_00384A30)\n\t"
        "addiu %2, %2, %%lo(D_00384A30)\n\t"
        "lui %1, %%hi(D_00384170)\n\t"
        "andi %0, $11, 0x700\n\t"
        "addiu %1, %1, %%lo(D_00384170)\n\t"
        "srl %0, %0, 7\n\t"
        "addiu $10, %3, 0x2\n\t"
        "sll $3, %0, 1\n\t"
        "addu $3, $3, %2\n\t"
        "sll %0, %0, 4\n\t"
        "lh $9, 0x0($3)\n\t"
        "addu %0, %0, %1\n\t"
        "lq $8, 0x0(%0)\n\t"
        "addu %4, %4, $9\n\t"
        "lui $3, (0x3FF19120 >> 16)\n\t"
        "ori $3, $3, (0x3FF19120 & 0xFFFF)\n\t"
        "daddu %3, $10, $0\n\t"
        "qmtc2.ni $3, $vf27\n\t"
        ".word 0x4BFE043C\n\t" /* vrnext.xyzw $vf30, R */
        ".word 0x4B1BF644\n\t" /* vsubx.x $vf25, $vf30, $vf27x */
        ".word 0x4A00CC3E\n\t" /* vrinit R, $vf25x */
        ".word 0x4A9E043C\n\t" /* vrnext.y $vf30, R */
        ".word 0x4A9BF644\n\t" /* vsubx.y $vf25, $vf30, $vf27x */
        ".word 0x4A20CC3E\n\t" /* vrinit R, $vf25y */
        ".word 0x4A5E043C\n\t" /* vrnext.z $vf30, R */
        ".word 0x4A5BF644\n\t" /* vsubx.z $vf25, $vf30, $vf27x */
        ".word 0x4A40CC3E\n\t" /* vrinit R, $vf25z */
        "lui %0, (0x40000000 >> 16)\n\t"
        "lui $3, (0x40400000 >> 16)\n\t"
        "qmtc2.ni %0, $vf29\n\t"
        "qmtc2.ni $3, $vf28\n\t"
        ".word 0x4BFDF798\n\t" /* vmulx.xyzw $vf30, $vf30, $vf29x */
        ".word 0x4BFCF784\n\t" /* vsubx.xyzw $vf30, $vf30, $vf28x */
        "lh %0, 0x0($10)\n\t"
        "lh $3, 0x2($10)\n\t"
        "lh %1, 0x4($10)\n\t"
        "pextlw %0, %1, %0\n\t"
        "pextlw %0, $3, %0\n\t"
        "pmulth %0, %0, $8\n\t"
        "qmtc2.ni %0, $vf31\n\t"
        ".word 0x4BFFF93E\n\t" /* vitof12.xyzw $vf31, $vf31 */
        ".word 0x4BFEFFEA\n\t" /* vmul.xyzw $vf31, $vf31, $vf30 */
        "lqc2 $vf29, 0x0(%4)\n\t"
        ".word 0x4BFCE72C\n\t" /* vsub.xyzw $vf28, $vf28, $vf28 */
        ".word 0x4BFAFB3C\n\t" /* vmove.xyzw $vf26, $vf31 */
        "andi %0, $11, 0x1000\n\t"
        "beqz %0, 1f\n\t"
        "nop\n\t"
        ".word 0x4B1CFB3C\n\t" /* vmove.x $vf28, $vf31 */
        "addiu $10, $10, 0x2\n\t"
        ".word 0x4BFFFB3D\n\t" /* vmr32.xyzw $vf31, $vf31 */
        "1:\n\t"
        "andi %0, $11, 0x2000\n\t"
        "beqz %0, 2f\n\t"
        ".word 0x4BFCE33D\n\t" /* vmr32.xyzw $vf28, $vf28 */
        ".word 0x4B1CFB3C\n\t" /* vmove.x $vf28, $vf31 */
        "addiu $10, $10, 0x2\n\t"
        ".word 0x4BFFFB3D\n\t" /* vmr32.xyzw $vf31, $vf31 */
        "2:\n\t"
        "andi %0, $11, 0x4000\n\t"
        "beqz %0, 3f\n\t"
        ".word 0x4BFCE33D\n\t" /* vmr32.xyzw $vf28, $vf28 */
        ".word 0x4B1CFB3C\n\t" /* vmove.x $vf28, $vf31 */
        "addiu $10, $10, 0x2\n\t"
        ".word 0x4BFFFB3D\n\t" /* vmr32.xyzw $vf31, $vf31 */
        "3:\n\t"
        ".word 0x4BFCE33D\n\t" /* vmr32.xyzw $vf28, $vf28 */
        ".word 0x4BFCE33D\n\t" /* vmr32.xyzw $vf28, $vf28 */
        ".word 0x4BFCEF68\n\t" /* vadd.xyzw $vf29, $vf29, $vf28 */
        "qmfc2.ni $3, $vf29\n\t"
        "sd $3, 0x0(%4)\n\t"
        "pextuw $3, $0, $3\n\t"
        "sw $3, 0x8(%4)\n\t"
        "daddu %0, $10, $0\n\t"
        "nop\n\t"
        ".set reorder"
        : "=r"(ret), "+r"(a), "+r"(b), "+r"(c), "+r"(d)
        : 
        : "$8", "$9", "$10", "$11", "hi", "lo", "memory");
    return ret;
}

u8 * fx_cmd_add_vec3_002B39B0(u8 *a, u8 *b, u8 *c, u8 *d) {
    u8 * ret;
    __asm__ volatile(
        ".set noreorder\n\t"
        "lh $10, 0x21A(%1)\n\t"
        "lui %2, %%hi(D_00384A30)\n\t"
        "addiu %2, %2, %%lo(D_00384A30)\n\t"
        "lui %1, %%hi(D_00384170)\n\t"
        "andi %0, $10, 0x700\n\t"
        "addiu %1, %1, %%lo(D_00384170)\n\t"
        "srl %0, %0, 7\n\t"
        "addiu %3, %3, 0x2\n\t"
        "sll $3, %0, 1\n\t"
        "addu $3, $3, %2\n\t"
        "sll %0, %0, 4\n\t"
        "lh $9, 0x0($3)\n\t"
        "addu %0, %0, %1\n\t"
        "lq $8, 0x0(%0)\n\t"
        "addu %4, %4, $9\n\t"
        "lh %0, 0x0(%3)\n\t"
        "lh $3, 0x2(%3)\n\t"
        "lh %1, 0x4(%3)\n\t"
        "pextlw %0, %1, %0\n\t"
        "pextlw %0, $3, %0\n\t"
        "pmulth %0, %0, $8\n\t"
        "qmtc2.ni %0, $vf31\n\t"
        ".word 0x4BFFF93E\n\t" /* vitof12.xyzw $vf31, $vf31 */
        "andi %0, $10, 0x1000\n\t"
        "beqz %0, 1f\n\t"
        "qmfc2.ni %2, $vf31\n\t"
        "mtc1 %2, $f12\n\t"
        "lwc1 $f13, 0x0(%4)\n\t"
        ".set noreorder\n\t"
        "add.s $f12, $f12, $f13\n\t"
        "swc1 $f12, 0x0(%4)\n\t"
        ".word 0x4BFFFB3D\n\t" /* vmr32.xyzw $vf31, $vf31 */
        "addiu %3, %3, 0x2\n\t"
        "1:\n\t"
        "addiu %4, %4, 0x4\n\t"
        "andi %0, $10, 0x2000\n\t"
        "beqz %0, 2f\n\t"
        "qmfc2.ni %2, $vf31\n\t"
        "mtc1 %2, $f12\n\t"
        "lwc1 $f13, 0x0(%4)\n\t"
        ".set noreorder\n\t"
        "add.s $f12, $f12, $f13\n\t"
        "swc1 $f12, 0x0(%4)\n\t"
        ".word 0x4BFFFB3D\n\t" /* vmr32.xyzw $vf31, $vf31 */
        "addiu %3, %3, 0x2\n\t"
        "2:\n\t"
        "addiu %4, %4, 0x4\n\t"
        "andi %0, $10, 0x4000\n\t"
        "beqz %0, 3f\n\t"
        "qmfc2.ni %2, $vf31\n\t"
        "mtc1 %2, $f12\n\t"
        "lwc1 $f13, 0x0(%4)\n\t"
        ".set noreorder\n\t"
        "add.s $f12, $f12, $f13\n\t"
        "swc1 $f12, 0x0(%4)\n\t"
        ".word 0x4BFFFB3D\n\t" /* vmr32.xyzw $vf31, $vf31 */
        "addiu %3, %3, 0x2\n\t"
        "3:\n\t"
        "daddu %0, %3, $0\n\t"
        "nop\n\t"
        ".set reorder"
        : "=r"(ret), "+r"(a), "+r"(b), "+r"(c), "+r"(d)
        : 
        : "$3", "$8", "$9", "$10", "$f13", "hi", "lo", "memory");
    return ret;
}

u8 *fx_cmd_set_short_002B3A90(u8 *arg0, s32 arg1, u8 *arg2, u8 *arg3) {
    *(s16 *)(arg3 + *(s16 *)(((*(u16 *)(arg0 + 0x21A) & 0x7000) >> 11) + D_00384A40)) = *(u16 *)(arg2 + 2);
    return arg2 + 4;
}

void fx_cmd_add_short_random_002B3AC0(u8 *a, u8 *b, u8 *c, u8 *d) {
    __asm__ volatile(
        ".set noreorder\n\t"
        "lhu $9, 0x21A(%0)\n\t"
        "lui $10, %%hi(D_00384A40)\n\t"
        "lh $11, 0x2(%3)\n\t"
        "addiu $10, $10, %%lo(D_00384A40)\n\t"
        "andi $9, $9, 0x7000\n\t"
        "qmtc2.ni $11, $vf30\n\t"
        "lui $3, (0x40000000 >> 16)\n\t"
        "lui %0, (0x40400000 >> 16)\n\t"
        "lui %1, (0x3FF19120 >> 16)\n\t"
        "ori %1, %1, (0x3FF19120 & 0xFFFF)\n\t"
        ".word 0x4BFF043C\n\t" /* vrnext.xyzw $vf31, R */
        ".word 0x4BFEF13C\n\t" /* vitof0.xyzw $vf30, $vf30 */
        "qmtc2.ni $3, $vf29\n\t"
        "qmtc2.ni %0, $vf28\n\t"
        "qmtc2.ni %1, $vf27\n\t"
        ".word 0x4B1DFFEA\n\t" /* vmul.x $vf31, $vf31, $vf29 */
        ".word 0x4A3BFE44\n\t" /* vsubx.w $vf25, $vf31, $vf27x */
        ".word 0x4B1CFFEC\n\t" /* vsub.x $vf31, $vf31, $vf28 */
        ".word 0x4B1EFFAA\n\t" /* vmul.x $vf30, $vf31, $vf30 */
        ".word 0x4B1EF17C\n\t" /* vftoi0.x $vf30, $vf30 */
        "qmfc2.ni $8, $vf30\n\t"
        ".word 0x4A60CC3E\n\t" /* vrinit R, $vf25w */
        "dsll32 $8, $8, 0\n\t"
        "dsra32 $8, $8, 0\n\t"
        "srl $9, $9, 11\n\t"
        "sll $8, $8, 16\n\t"
        "addu $9, $9, $10\n\t"
        "sra $8, $8, 16\n\t"
        "lh %0, 0x0($9)\n\t"
        "addiu $2, %3, 0x4\n\t"
        "addu %2, %2, %0\n\t"
        "lhu $3, 0x0(%2)\n\t"
        ".set reorder\n\t"
        "addu $8, $8, $3\n\t"
        "sh $8, 0x0(%2)\n\t"
        : "+r"(a), "+r"(b), "+r"(d)
        : "r"(c)
        : "$2", "$3", "$8", "$9", "$10", "$11", "memory");
}

u8 *fx_cmd_set_color_002B3B50(u8 *p, s32 a, u8 *s, u8 *d) {
    if (*(u16 *)(p + 0x21A) & 0x1000) { *(u16 *)(d + 0x2C) = *(u16 *)(s + 2);
    *(u16 *)(d + 0x2E) = *(u16 *)(s + 4);
    } else { *(u16 *)(d + 0x1C) = *(u16 *)(s + 2);
    *(u16 *)(d + 0x1E) = *(u16 *)(s + 4);
    } return s + 6;
}

u8 *fx_cmd_set_motion_mode_002B3B88(u8 *p, s32 a, u8 *s, u8 *d) {
    s32 t = *(s16 *)(p + 0x21A) >> 12;
    d[0x4E] = t;
    if ((u8)t == 2) {
        *(f32 *)(d + 0x40) = *(f32 *)(d + 0x10);
        *(f32 *)(d + 0x44) = *(f32 *)(d + 0x14);
        *(f32 *)(d + 0x48) = *(f32 *)(d + 0x18);
    }
    return s + 2;
}

u8 *fx_cmd_set_color_channels_002B3BC8(u8 *p, s32 a, u8 *s, u8 *d) {
    s32 i;
    u32 m = 0x1000;
    d += 0x1C;
    s += 2;
    for (i = 0; i < 4; i++) { if (*(s16 *)(p + 0x21A) & m) { d[i] = *s;
    s += 2;
    } m = (m << 1) & 0xFFFC;
    } return s;
}

void *fx_cmd_set_loop_count_002B3C10(s32 arg0, s32 arg1, void *arg2, void *arg3) {
    *((u8 *)arg3 + 0x4F) = *((u8 *)arg2 + 2);
    return (u8 *)arg2 + 4;
}

u8 *fx_cmd_loop_002B3C20(s32 arg0, s32 arg1, u8 *arg2, u8 *arg3) {
    if (--arg3[0x4F] != 0) return arg2 + *(s16 *)(arg2 + 2);
    return arg2 + 4;
}

void fx_cmd_add_short_random_002B3C50(u8 *a, u8 *b, u8 *c, u8 *d) {
    __asm__ volatile(
        ".set noreorder\n\t"
        "lhu $9, 0x21A(%0)\n\t"
        "lui $10, %%hi(D_00384A40)\n\t"
        "lh $11, 0x2(%3)\n\t"
        "addiu $10, $10, %%lo(D_00384A40)\n\t"
        "andi $9, $9, 0x7000\n\t"
        "qmtc2.ni $11, $vf30\n\t"
        "lui $3, (0x40000000 >> 16)\n\t"
        "lui %0, (0x40400000 >> 16)\n\t"
        "lui %1, (0x3FF19120 >> 16)\n\t"
        "ori %1, %1, (0x3FF19120 & 0xFFFF)\n\t"
        ".word 0x4BFF043C\n\t" /* vrnext.xyzw $vf31, R */
        ".word 0x4BFEF13C\n\t" /* vitof0.xyzw $vf30, $vf30 */
        "qmtc2.ni $3, $vf29\n\t"
        "qmtc2.ni %0, $vf28\n\t"
        "qmtc2.ni %1, $vf27\n\t"
        ".word 0x4B1DFFEA\n\t" /* vmul.x $vf31, $vf31, $vf29 */
        ".word 0x4A3BFE44\n\t" /* vsubx.w $vf25, $vf31, $vf27x */
        ".word 0x4B1CFFEC\n\t" /* vsub.x $vf31, $vf31, $vf28 */
        ".word 0x4B1EFFAA\n\t" /* vmul.x $vf30, $vf31, $vf30 */
        ".word 0x4B1EF17C\n\t" /* vftoi0.x $vf30, $vf30 */
        "qmfc2.ni $8, $vf30\n\t"
        ".word 0x4A60CC3E\n\t" /* vrinit R, $vf25w */
        "dsll32 $8, $8, 0\n\t"
        "dsra32 $8, $8, 0\n\t"
        "srl $9, $9, 11\n\t"
        "sll $8, $8, 16\n\t"
        "addu $9, $9, $10\n\t"
        "sra $8, $8, 16\n\t"
        "lh %0, 0x0($9)\n\t"
        "addiu $2, %3, 0x4\n\t"
        "addu %2, %2, %0\n\t"
        "lhu $3, 0x0(%2)\n\t"
        ".set reorder\n\t"
        "addu $8, $8, $3\n\t"
        "sh $8, 0x0(%2)\n\t"
        : "+r"(a), "+r"(b), "+r"(d)
        : "r"(c)
        : "$2", "$3", "$8", "$9", "$10", "$11", "memory");
}

/* hand-written VU0 random block; the "&" and the "$2" clobber only reproduce the original registers */
static inline s32 vu_rnd_002B3CE0(s32 n) {
    s32 v;
    __asm__(
        "qmtc2.ni %1, $vf30\n\t"
        "lui $3, 0x4000\n\t"
        "lui $4, 0x4040\n\t"
        "lui $5, 0x3FF1\n\t"
        "ori $5, $5, 0x9120\n\t"
        ".word 0x4BFF043C\n\t"
        ".word 0x4BFEF13C\n\t"
        "qmtc2.ni $3, $vf29\n\t"
        "qmtc2.ni $4, $vf28\n\t"
        "qmtc2.ni $5, $vf27\n\t"
        ".word 0x4B1DFFEA\n\t"
        ".word 0x4A3BFE44\n\t"
        ".word 0x4B1CFFEC\n\t"
        ".word 0x4B1EFFAA\n\t"
        ".word 0x4B1EF17C\n\t"
        "qmfc2.ni %0, $vf30\n\t"
        ".word 0x4A60CC3E\n\t"
        "dsll32 %0, %0, 0\n\t"
        "dsra32 %0, %0, 0\n\t"
        : "=&r"(v) : "r"(n) : "$2", "$3", "$4", "$5");
    return v;
}

u8 *fx_cmd_jump_random_002B3CE0(s32 a0, s32 a1, u8 *p) {
    s32 off = 6;
    if ((s16)vu_rnd_002B3CE0(0x100) < *(s16 *)(p + 2)) off = *(u16 *)(p + 4);
    return p + off;
}

u8 *fx_cmd_fade_color_002B3D58(u8 *a, s32 b, u8 *c, u8 *d) {
    s32 off = *(s16 *)(c + 2);
    s8 n = *(s8 *)(c + 5);
    s32 speed = c[4];
    u8 *p;
    s32 v;

    d[off + 0x2C] = n;
    p = d + (off + 0x1C);
    if (n == 0) n = 1;
    if (n < 0) n = -n;
    v = speed - *p;
    if (v < 0) v = -v;
    a[0x210] = v / (u8)n;
    return c + 6;
}

u8 *fx_cmd_load_float_002B3DD0(s32 arg0, u8 *arg1, u8 *arg2, u8 *arg3) {
    *(f32 *)(arg3 + arg2[2]) = *(f32 *)(*(u8 **)(arg1 + 0x20) + (*(u16 *)(arg3 + 0x4C) << 8) + arg2[3]);
    return arg2 + 4;
}

u8 *fx_cmd_mul_float_by_001193B8_002B3E00(u8 *a, s32 x, u8 *c, u8 *d) {
    u8 k = c[2];
    u8 *o = *(u8 **)(a + 0x220);
    f32 v = chr_get_scale_y_001193B8(D_00459A00[o[0x18]], o);
    if (v < 0.0f) v = -v;
    *(f32 *)(d + k) *= v;
    return c + 4;
}

void fx_cmd_set_byte_random_002B3E88(u8 *a, u8 *b, u8 *c, u8 *d) {
    __asm__ volatile(
        ".set noreorder\n\t"
        "daddu $8, %1, $0\n\t"
        "addiu $2, $0, -0x1\n\t"
        "lh %1, 0x4($8)\n\t"
        "lh $9, 0x2($8)\n\t"
        "bne %1, $2, 1f\n\t"
        "lw $3, 0x4(%2)\n\t"
        "lhu $2, 0x4($3)\n\t"
        "subu $2, $2, $9\n\t"
        "sll $2, $2, 16\n\t"
        "sra %1, $2, 16\n\t"
        "1:\n\t"
        "beqz %1, 2f\n\t"
        "addiu $2, $0, 0x1\n\t"
        "qmtc2.ni %1, $vf30\n\t"
        "lui $3, (0x3F800000 >> 16)\n\t"
        "lui %0, (0x3FF19120 >> 16)\n\t"
        "ori %0, %0, (0x3FF19120 & 0xFFFF)\n\t"
        ".word 0x4BFF043C\n\t" /* vrnext.xyzw $vf31, R */
        ".word 0x4B1EF13C\n\t" /* vitof0.x $vf30, $vf30 */
        "qmtc2.ni $3, $vf29\n\t"
        "qmtc2.ni %0, $vf27\n\t"
        ".word 0x4B1DFFEC\n\t" /* vsub.x $vf31, $vf31, $vf29 */
        ".word 0x4A3BFE44\n\t" /* vsubx.w $vf25, $vf31, $vf27x */
        ".word 0x4B1EFFAA\n\t" /* vmul.x $vf30, $vf31, $vf30 */
        ".word 0x4B1EF17C\n\t" /* vftoi0.x $vf30, $vf30 */
        "qmfc2.ni $10, $vf30\n\t"
        ".word 0x4A60CC3E\n\t" /* vrinit R, $vf25w */
        "daddu %1, $10, $0\n\t"
        "sll %1, %1, 16\n\t"
        "sra %1, %1, 16\n\t"
        "addiu $2, $0, 0x1\n\t"
        "2:\n\t"
        "addu $3, $9, %1\n\t"
        "sb $2, 0xA(%2)\n\t"
        ".set reorder\n\t"
        "addiu $2, $8, 0x6\n\t"
        "sb $3, 0xB(%2)\n\t"
        : "+r"(b), "+r"(c)
        : "r"(d)
        : "$2", "$3", "$8", "$9", "$10", "memory");
}

s16 *fx_cmd_set_path_random_002B3F18(s32 a, u8 *b, s16 *c, u8 *d) {
    s16 *t = (s16 *)((u8 *)c + c[1]);
    s16 n = t[0];
    u8 *e = *(u8 **)(b + 0x20) + (*(u16 *)(d + 0x4C) << 8);
    s16 i = rand_int_rand0_002BBB58(n);
    s16 v, r;
    if (i >= n) i = n - 1;
    v = t[i + 1];
    r = chr_get_node_parent_index_00109FA8((u8 *)D_00459A00[e[0x18]], v);
    if (r < 0) r = 0;
    *(f32 *)(d + 0x40) = v;
    *(f32 *)(d + 0x44) = r;
    rand_vu_seed_002B8C28();
    *(f32 *)(d + 0x48) = rand_float_002BBBE8(1.0f);
    d[0x4E] = 4;
    return c + 2;
}

s16 *fx_cmd_set_target_mode5_002B4018(s32 a, s32 b, s16 *p, u8 *q) {
    *(f32 *)(q + 0x40) = p[1];
    q[0x4E] = 5;
    return p + 2;
}

s16 *fx_cmd_scale_short_clamped_002B4038(u8 *a0, s32 a1, s16 *a2, s32 a3) {
    u16 h = *(u16 *)(a0 + 0x21A);
    u8 *e = *(u8 **)(a1 + 0x20);
    s16 *dst;
    f32 f;
    
    a1 = h & 0xE00;
    e += *(u16 *)(a3 + 0x4C) << 8;
    dst = (s16 *)(a3 + *(s16 *)(D_00384A40 + ((h & 0x7000) >> 11)));
    a3 = *dst;
    f = a3;
    switch (a1) {
    case 0:
        f *= ef_chr_height_scale_00295000(e[0x18], *(s8 *)(a0 + 0x21E));
        break;
    case 0x400:
        f *= ef_chr_get_size_b_scaled_002951B0(e[0x18], *(s8 *)(a0 + 0x21E));
        break;
    case 0x800:
        f *= ((f32 (*)(s32))chr_get_scale_y_001193B8)(D_00459A00[e[0x18]]);
        if (f < 0.0f) f = -f;
        break;
    }
    a3 = (s16)(s32)f;
    if (a3 < a2[1]) a3 = a2[1];
    if (a2[2] < a3) a3 = a2[2];
    *dst = a3;
    return a2 + 3;
}

typedef struct {
    u8 pad[0x6C];
    s8 x6C[4];
} S_func_002B4168;

s16 *fx_cmd_adjust_counter_002B4168(u8 *a, u8 *b, s16 *c, u8 *d) {
    s32 i = ef_find_slot4_D_0058844C_00294E38((*(u8 **)(b + 0x20) + (*(u16 *)(d + 0x4C) << 8))[0x18]);
    s32 n;
    if (!(*(u16 *)(a + 0x21A) & 0x1000)) {
        n = ((S_func_002B4168 *)&D_00588440)->x6C[i] + 1;
        if (n >= 0x7F) n = 0x7F;
    } else {
        n = ((S_func_002B4168 *)&D_00588440)->x6C[i] - 1;
        if (n <= 0) n = 0;
    }
    ((S_func_002B4168 *)&D_00588440)->x6C[i] = n;
    return c + 1;
}

u8 *fx_cmd_mul_float_by_002951B0_002B4208(u8 *a, u8 *b, u8 *c, u8 *d) {
    s32 k = c[2];
    f32 x = ef_chr_get_size_b_scaled_002951B0(*(*(u8 **)(b + 0x20) + (*(u16 *)(d + 0x4C) << 8) + 0x18), *(s8 *)(a + 0x21E));
    *(f32 *)(d + k) *= x;
    return c + 4;
}

/* Loads the float at o + off and converts it to an integer with VU0. */
static inline s32 Ftoi_002B4270(u8 *o, const s32 off) {
    s32 r;
    __asm__("lw %0, %2(%1)\n\tqmtc2.ni %0, $vf31\n\t.word 0x4BFFF97C /* vftoi0.xyzw $vf31, $vf31 */\n\tqmfc2.ni %0, $vf31" : "=r"(r) : "r"(o), "i"(off));
    return r;
}

void fx_draw_screen_quad_002B4270(u8 *a0, u8 *a1) {
    s32 r[4];
    u8 *o = *(u8 **)(a0 + 0x220);
    u8 *p = *(u8 **)(a1 + 0x54);
    u8 *g = D_005770F0;
    s32 h;
    s32 w;
    s32 x;
    s32 y;
    s32 col;
    f32 u0;
    f32 v0;
    f32 du;
    f32 dv;
    u16 q;

    q = *(u64 *)(g + 0x20) & 0x1FF;
    if (!q) {
        q = 0xD00;
    } else {
        q = 0;
    }
    ((s32 (*)(s32 *, s32 *, s32 *, s32 *))ky_get_window_rect_002F2EA0)(&r[0], &r[1], &r[2], &r[3]);
    *(u64 *)(p + 0x10) = 0x5000000000000001;
    *(u64 *)(p + 0x18) = 0xEEEEEEEEEE;
    *(u64 *)(p + 0x40) = 5;
    *(u64 *)(p + 0x48) = 8;
    *(u64 *)(p + 0x20) = 0x3000D;
    *(u64 *)(p + 0x28) = 0x47;
    *(u64 *)(p + 0x30) = o[0xCB];
    h = Ftoi_002B4270(o, 0x34) * 0xD;
    *(u64 *)(p + 0x38) = 0x3B;
    w = Ftoi_002B4270(o, 0x30) << 4;
    *(s32 *)(p + 0x60) = o[0xC2];
    *(s32 *)(p + 0x64) = o[0xC3];
    *(s32 *)(p + 0x68) = 0x42;
    *(u64 *)(p + 0x58) = 6;
    *(u64 *)(p + 0x70) = 0x602B400000008001;
    *(u64 *)(p + 0x78) = 0xE42412;
    u0 = r[0] * 0.001953125f;
    v0 = r[1] * 0.001953125f;
    du = r[2] * 0.001953125f;
    dv = r[3] * 0.001953125f;
    *(u64 *)(p + 0x50) = q | 0x264120000;
    *(f32 *)(p + 0x80) = u0;
    *(f32 *)(p + 0x84) = v0;
    *(f32 *)(p + 0xB4) = v0 + dv;
    *(f32 *)(p + 0xB0) = u0 + du;
    *(f32 *)(p + 0xB8) = 1.0f;
    *(f32 *)(p + 0x88) = 1.0f;
    *(s32 *)(p + 0xA8) = 0xF;
    x = (s32)(*(f32 *)(o + 0x90) * 16.0f) + 0x8000;
    *(s32 *)(p + 0xA0) = x - w;
    y = (s32)(*(f32 *)(o + 0x94) * 16.0f) + 0x8000;
    *(s32 *)(p + 0xA4) = y - h;
    *(s32 *)(p + 0xAC) = 0;
    *(s32 *)(p + 0xC0) = x + w;
    *(s32 *)(p + 0xC4) = y + h;
    *(s32 *)(p + 0xC8) = 0xF;
    *(s32 *)(p + 0xCC) = 0;
    __asm__ volatile("pextlb %0, $0, %0\n\tpextlh %0, $0, %0\n\tsq %0, 0x90(%1)" : "=r"(col) : "r"(p), "0"(*(s32 *)(o + 0xC8)) : "memory");
    *(u128 *)(p + 0xD0) = *(u128 *)(g + 0x60);
    ot_add_15_002BA1F8(p, 0xE, 0, 0);
    p += 0xE0;
    *(u8 **)(a1 + 0x54) = p;
}

static inline s32 ftoi34_002B44D8(u8 *p) {
    s32 v;
    __asm__("lw %0, 0x34(%1)\n\tqmtc2.ni %0, $vf31\n\t.word 0x4BFFF97C /* vftoi0.xyzw $vf31, $vf31 */\n\tqmfc2.ni %0, $vf31" : "=r"(v) : "r"(p));
    return v;
}
static inline s32 ftoi30_002B44D8(u8 *p) {
    s32 v;
    __asm__("lw %0, 0x30(%1)\n\tqmtc2.ni %0, $vf31\n\t.word 0x4BFFF97C /* vftoi0.xyzw $vf31, $vf31 */\n\tqmfc2.ni %0, $vf31" : "=r"(v) : "r"(p));
    return v;
}
typedef union { u64 d; u128 q; s32 w; f32 f; } UQ_002B44D8;
void fx_send_screen_quad_002B44D8(u8 *w) {
    s32 r0, r1, r2, r3;
    u8 *a = (u8 *)op_spr_alloc(0xE0);
    u8 *g = D_005770F0;
    s32 v, h, z, x, y;
    f32 u0, v0, u1, v1;
    { u16 t = *(u64 *)(g + 0x20) & 0x1FF; if (t) t = 0; else t = 0xD00; v = t; }
    ky_get_window_rect_002F2EA0(&r0, &r1, &r2, &r3);
    ((UQ_002B44D8 *)(a + 0x10))->d = 0x5000000000000001UL;
    *(u64 *)(a + 0x40) = 5;
    *(u64 *)(a + 0x48) = 8;
    *(u64 *)(a + 0x20) = 0x3000D;
    *(u64 *)(a + 0x28) = 0x47;
    ((UQ_002B44D8 *)(a + 0x18))->d = 0xEEEEEEEEEEUL;
    ((UQ_002B44D8 *)(a + 0x30))->d = w[0xCB];
    ((UQ_002B44D8 *)(a + 0x38))->d = 0x3B;
    *(s32 *)(a + 0x60) = w[0xC2];
    *(s32 *)(a + 0x64) = w[0xC3];
    *(u64 *)(a + 0x58) = 6;
    *(s32 *)(a + 0x68) = 0x42;
    u0 = r0 * 0.001953125f;
    *(f32 *)(a + 0x80) = u0;
    v0 = r1 * 0.001953125f;
    z = ftoi30_002B44D8(w) << 4;
    u1 = r2 * 0.001953125f;
    h = ftoi34_002B44D8(w) * 0xD;
    *(f32 *)(a + 0xB8) = 1.0f;
    *(u64 *)(a + 0x70) = 0x602B400000008001UL;
    *(f32 *)(a + 0x84) = v0;
    *(f32 *)(a + 0x88) = 1.0f;
    *(f32 *)(a + 0xB0) = u0 + u1;
    *(u64 *)(a + 0x78) = 0xE42412;
    v1 = r3 * 0.001953125f;
    *(u64 *)(a + 0x50) = (u64)v | 0x264120000UL;
    *(f32 *)(a + 0xB4) = v0 + v1;
    x = (s32)(*(f32 *)(w + 0x90) * 16.0f) + 0x8000;
    *(s32 *)(a + 0xA0) = x - z;
    *(s32 *)(a + 0xA8) = 0xF;
    y = (s32)(*(f32 *)(w + 0x94) * 16.0f) + 0x8000;
    ((UQ_002B44D8 *)(a + 0xA4))->w = y - h;
    ((UQ_002B44D8 *)(a + 0xAC))->w = 0;
    *(s32 *)(a + 0xC0) = x + z;
    ((UQ_002B44D8 *)(a + 0xC4))->w = y + h;
    *(s32 *)(a + 0xC8) = 0xF;
    ((UQ_002B44D8 *)(a + 0xCC))->w = 0;
    __asm__ volatile("lw $2, 0xC8(%1)\n\tpextlb $2, $0, $2\n\tpextlh $2, $0, $2\n\tsq $2, 0x90(%0)" : : "r"(a), "r"(w) : "$2", "memory");
    *(u128 *)(a + 0xD0) = *(u128 *)(g + 0x60);
    *(u64 *)(a + 0x0) = 0x7000000D;
    sceGsSyncPath(0, 0);
    sceDmaSend(D_00404BDC, (s32)a | 0x80000000);
    sceGsSyncPath(0, 0);
    op_spr_free(0xE0);
}

extern void t47E0_2B4760(u8 *, u8 *) __asm__("func_002B47E0");
extern void t4908_2B4760(u8 *, u8 *) __asm__("func_002B4908");
extern void t4A58_2B4760(u8 *, u8 *) __asm__("func_002B4A58");
extern void t4C38_2B4760(u8 *, u8 *) __asm__("func_002B4C38");
extern void t4FD8_2B4760(u8 *, u8 *) __asm__("func_002B4FD8");
void fx_dbg_draw_dispatch_002B4760(u8 *o, u8 *p) {
 if (D_005892B0) {
 s32 k = *(s16 *)*(u8 **)(*(u8 **)(o + 0x220) + 0xA8);
  switch ((s16)(k - 1)) {
  case 0: t47E0_2B4760(o, p); break;
  case 1: t4908_2B4760(o, p); break;
  case 2: t4A58_2B4760(o, p); break;
  case 3: t4C38_2B4760(o, p); break;
  case 4: t4FD8_2B4760(o, p); break;
  }
 }
}

void u_dbg_draw_spl(u8 *a0, u8 *a1) {
    u8 *o = *(u8 **)(a0 + 0x220);
    u8 *p;
    u8 *s;
    s32 t;
    s32 n = *(s16 *)(*(u8 **)(o + 0xA8) + 2);
    if (n == 0) p = o;
    else p = ef_task_find_by_id_00294A40(a1, o, n);
    s = *(u8 **)(p + 0xBC);
    if (s == 0) { if (D_02008D8A) dbg_printf_207D620_002BC188(D_00488698);
    return;
    } t = ef_task_get_parent_matrix_002A7010(a0, o);
    if (*(s8 *)(s + 7)) { mat_scale_uniform_002BDF08(a0, 0.0625f);
    sceVu0MulMatrix(a0, (void *)t, a0);
    sceVu0MulMatrix(a0, a0 + 0x2C0, a0);
    } else { sceVu0MulMatrix(a0, a0 + 0x2C0, (void *)t);
    } spl_dbg_draw_curve_002BAC00(*(s32 *)(s + 8), *(s32 *)(s + 0xC), *(s16 *)s, a0, *(s32 *)(a1 + 0x28));
}

void ot_add_15_002BA1F8(u8 *, s32, s32, s32);

void fx_dbg_draw_rect_002B4908(u8 *a0, u8 *a1) {
    u8 *p = *(u8 **)(a1 + 0x54);
    u8 *t = *(u8 **)(*(u8 **)(a0 + 0x220) + 0xA8);
    u16 *s = (u16 *)(t + *(s16 *)(t + 2));
    u8 *g;

    g = D_005770F0;
    *(u64 *)(p + 0x10) = 0x800B400000008001;
    *(u64 *)(p + 0x18) = 0xE42412EE;
    *(u16 *)(p + 0x20) = s[0];
    *(u16 *)(p + 0x22) = s[1];
    *(u16 *)(p + 0x24) = s[2];
    *(u16 *)(p + 0x26) = s[3];
    *(u64 *)(p + 0x28) = 6;
    *(u64 *)(p + 0x30) = 1;
    *(u64 *)(p + 0x38) = 0x14;
    *(u128 *)(p + 0x40) = 0x000000003F8000000000000000000000;
    *(u128 *)(p + 0x50) = 0x00000080000000800000008000000080;
    *(u128 *)(p + 0x60) = 0x00000000FFFFFFFE0000780000007200;
    *(u128 *)(p + 0x70) = 0x000000003F8000003F8000003F800000;
    *(u128 *)(p + 0x80) = 0x00000000FFFFFFFE0000880000008000;
    *(u128 *)(p + 0x90) = *(u128 *)(g + 0x70);
    ot_add_15_002BA1F8(p, 0xA, 0, 0);
    *(u8 **)(a1 + 0x54) = p + 0xA0;
}

void fx_dbg_draw_lines_bounds_002B4A58(u8 *a0, u8 *a1) {
    u8 *o = *(u8 **)(a0 + 0x220);
    u8 *c = a0 + 0xC0;
    u8 *b = a0 + 0x40;
    u8 *n = a0 + 0x90;
    u8 *m = a0 + 0x80;
    s32 id = D_00459A00[o[0x18]];
    u8 *d = *(u8 **)(a1 + 0x54);
    s32 t = *(f32 *)(o + 0x40);
    s32 r;
    vec3_scale_002BE1C0(c, 10.0f / chr_get_body_field_30_0011AAD8((u8 *)id), o + 0x30);
    ((void (*)(u8 *, s32))ef_chr_get_base_matrix_002AAA08)(a0, id);
    ef_chr_get_joint_matrix_002AA938(b, id, t);
    mat_mul_002BDDB8(a0, a0, b);
    __asm__ volatile ("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r" (m), "r" (a0 + 0x30) : "$2", "memory");
    mat_apply_vec_002BDFB8((s32)n, a0, (s32)c);
    r = ef_task_get_parent_matrix_002A7010(a0, o);
    mat_mul_002BDDB8(a0, a0 + 0x2C0, (void *)r);
    *(u64 *)(d + 0x10) = 0x5024C00000008001;
    *(u64 *)(d + 0x18) = 0x4141E;
    *(s8 *)(d + 0x20) = -0x78;
    *(u64 *)(d + 0x28) = 0x42;
    d[0x34] = 0;
    __asm__ volatile ("pextlb %0, $0, %0\n\tpextlh %0, $0, %0\n\tsq %0, 0x30(%1)" : : "r" (0xF0F0F0F0), "r" (d));
    mat_project_to_gs_002BDFE8(d + 0x40, a0, m);
    __asm__ volatile ("pextlb %0, $0, %0\n\tpextlh %0, $0, %0\n\tsq %0, 0x50(%1)" : : "r" (0xF00000F0), "r" (d));
    mat_project_to_gs_002BDFE8(d + 0x60, a0, n);
    d += 0x70;
    ot_add_4096_002BA250(*(u8 **)(a1 + 0x54), (d - *(u8 **)(a1 + 0x54)) / 16, 0, 0);
    *(u8 **)(a1 + 0x54) = d;
}

void fx_dbg_draw_line_nodes_002B4C38(u8 *a0, u8 *a1) {
    u8 *o = *(u8 **)(a0 + 0x220);
    u8 *d = *(u8 **)(a1 + 0x54);
    s16 *h = *(s16 **)(o + 0xA8);
    s32 n = h[2];
    u8 *p = ef_task_find_by_id_00294A40(a1, o, h[1]);
    u8 *q = ef_task_find_by_id_00294A40(a1, o, n);
    s32 r = ef_task_get_parent_matrix_002A7010(a0, o);
    mat_mul_002BDDB8(a0, a0 + 0x2C0, (void *)r);
    *(u64 *)(d + 0x10) = 0x5024C00000008001;
    *(u64 *)(d + 0x18) = 0x4141E;
    *(s8 *)(d + 0x20) = -0x78;
    *(u64 *)(d + 0x28) = 0x42;
    d[0x34] = 0;
    __asm__ volatile ("pextlb %0, $0, %0\n\tpextlh %0, $0, %0\n\tsq %0, 0x30(%1)" : : "r" (0xF0F0F0F0), "r" (d));
    mat_project_to_gs_002BDFE8(d + 0x40, a0, p + 0x90);
    __asm__ volatile ("pextlb %0, $0, %0\n\tpextlh %0, $0, %0\n\tsq %0, 0x50(%1)" : : "r" (0xF00000F0), "r" (d));
    mat_project_to_gs_002BDFE8(d + 0x60, a0, q + 0x90);
    d += 0x70;
    ot_add_4096_002BA250(*(u8 **)(a1 + 0x54), (d - *(u8 **)(a1 + 0x54)) / 16, 0, 0);
    *(u8 **)(a1 + 0x54) = d;
}

extern u8 D_005771A0[];

void dbg_draw_line_immediate_002B4D88(f32 *lo, f32 *hi, s32 b, u32 color) {
    u8 *m = D_005770F0;
    u8 *n = D_005771A0;
    u8 *p = (u8 *)op_spr_alloc(0xA0);
    *(u64 *)(p + 0x0) = 0x70000009;
    *(u64 *)(p + 0x10) = 0x8024C00000008001;
    *(u64 *)(p + 0x18) = 0xEE441EEE;
    *(s32 *)(p + 0x40) = 0x88;
    *(s32 *)(p + 0x44) = 0x80;
    *(s32 *)(p + 0x48) = 0x42;
    *(u64 *)(p + 0x20) = 0x30003;
    *(u64 *)(p + 0x28) = 0x47;
    *(u128 *)(p + 0x30) = *(u128 *)(n + 0x30);
    __asm__ volatile ("pextlb %0, $0, %0\n\tpextlh %0, $0, %0\n\tsq %0, 0x50(%1)" : : "r" (color), "r" (p));
    mat_project_to_gs_002BDFE8(p + 0x60, (void *)b, lo);
    mat_project_to_gs_002BDFE8(p + 0x70, (void *)b, hi);
    *(u128 *)(p + 0x80) = *(u128 *)(m + 0x60);
    *(u128 *)(p + 0x90) = *(u128 *)(m + 0x30);
    sceGsSyncPath(0, 0);
    sceDmaSend(D_00404BDC, p - (u8 *)0x80000000);
    sceGsSyncPath(0, 0);
    op_spr_free(0xA0);
}

void dbg_draw_cross_002B4ED0(u128 *a, s32 b) {
    f32 lo[4];
    f32 hi[4];
    
    __asm__ volatile ("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r" (lo), "r" (a) : "$2", "memory");
    __asm__ volatile ("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r" (hi), "r" (a) : "$2", "memory");
    lo[0] -= 1.0f;
    hi[0] += 1.0f;
    dbg_draw_line_immediate_002B4D88(lo, hi, b, 0x80000080);
    __asm__ volatile ("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r" (lo), "r" (a) : "$2", "memory");
    __asm__ volatile ("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r" (hi), "r" (a) : "$2", "memory");
    lo[1] -= 1.0f;
    hi[1] += 1.0f;
    dbg_draw_line_immediate_002B4D88(lo, hi, b, 0x80008000);
    __asm__ volatile ("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r" (lo), "r" (a) : "$2", "memory");
    __asm__ volatile ("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r" (hi), "r" (a) : "$2", "memory");
    lo[2] -= 1.0f;
    hi[2] += 1.0f;
    dbg_draw_line_immediate_002B4D88(lo, hi, b, 0x80800000);
}

void vec3_rotate_y_about_002BF0C0(u8 *, u8 *, u8 *);

void fx_dbg_draw_nodes_and_fan_002B4FD8(u8 *a0, u8 *a1) {
    u8 *m0;
    u8 *m1;
    u8 *o;
    s16 *h;
    s32 h1;
    s32 h2;
    s32 h3;
    u8 *e;
    u8 *d;
    u8 *q;
    u8 *w;
    f32 f;
    s32 i;
    s32 n;

    o = *(u8 **)(a0 + 0x220);
    h = *(s16 **)(o + 0xA8);
    h1 = h[1];
    h2 = h[2];
    h3 = h[3];
    m0 = ef_task_find_by_id_00294A40(a1, o, h1);
    m1 = ef_task_find_by_id_00294A40(a1, o, h2);
    e = ef_task_find_by_id_00294A40(a1, o, h3);
    n = ef_task_get_parent_matrix_002A7010(a0, o);
    mat_mul_002BDDB8(a0, a0 + 0x2C0, (void *)n);

    d = *(u8 **)(a1 + 0x54);
    *(u64 *)(d + 0x10) = 0x5024C00000008001;
    *(u64 *)(d + 0x18) = 0x4141E;
    *(s8 *)(d + 0x20) = -0x78;
    *(u64 *)(d + 0x28) = 0x42;
    d[0x34] = 0;
    __asm__ volatile ("pextlb %0, $0, %0\n\tpextlh %0, $0, %0\n\tsq %0, 0x30(%1)" : : "r" (0xF0F0F0F0), "r" (d));
    mat_project_to_gs_002BDFE8(d + 0x40, a0, m0 + 0x90);
    __asm__ volatile ("pextlb %0, $0, %0\n\tpextlh %0, $0, %0\n\tsq %0, 0x50(%1)" : : "r" (0xF00000F0), "r" (d));
    mat_project_to_gs_002BDFE8(d + 0x60, a0, m1 + 0x90);
    d += 0x70;
    ot_add_4096_002BA250(*(u8 **)(a1 + 0x54), (d - *(u8 **)(a1 + 0x54)) / 16, 0, 0);
    *(u8 **)(a1 + 0x54) = d;

    f = (f32)*(u32 *)&D_00459FA4 * 4.0f;
    /* The original computes this test but both arms leave no code, so the slti result is unused. The empty asm
       emits nothing; it keeps the two equal arms until after register allocation. Both must stay on one line:
       the compiler records the source line in each asm and only merges equal ones. */
    if ((D_00459FA4 & 0x1F) < 0x10) { __asm__("" : "=f"(f) : "0"(f), "r"(a1)); } else { __asm__("" : "=f"(f) : "0"(f), "r"(a1)); }
    d = *(u8 **)(a1 + 0x54);
    w = a0 + 0x110;
    *(u64 *)(d + 0x10) = 0x4003400000008040;
    *(u64 *)(d + 0x18) = 0x441E;
    d += 0x20;
    for (i = 0; i < 0x40; i++) {
        __asm__ volatile ("sq $0, 0x100(%0)" : : "r" (a0) : "memory");
        *(f32 *)(a0 + 0x100) = *(f32 *)(e + 0x90);
        *(s32 *)(a0 + 0x104) = 0;
        *(f32 *)(a0 + 0x108) = *(f32 *)(e + 0x98) + *(f32 *)(e + 0x3C) * 0.0625f;
        ((void (*)(u8 *, u8 *, u8 *, f32))vec3_rotate_y_about_002BF0C0)(a0 + 0x110, e + 0x90, a0 + 0x100, f);
        *(s8 *)d = -0x78;
        *(u64 *)(d + 8) = 0x42;
        *(s8 *)(d + 0x34) = 0;
        d[0x14] = 0x40;
        d[0x18] = 0x40;
        *(s8 *)(d + 0x10) = -0x80;
        d[0x1C] = 0x40;
        mat_project_to_gs_002BDFE8(d + 0x20, a0, a0 + 0x110);
        __asm__ volatile ("lq $2, 0x20(%0)\n\tsq $2, 0x30(%0)" : : "r" (d) : "$2", "memory");
        {
            s32 x = *(s32 *)(d + 0x20);
            s32 y = *(s32 *)(d + 0x24);
            *(s32 *)(d + 0x30) = x + 0x10;
            *(s32 *)(d + 0x20) = x - 0x10;
            *(s32 *)(d + 0x34) = y + 0x10;
            *(s32 *)(d + 0x24) = y - 0x10;
        }
        f += 64.0f;
        d += 0x40;
    }
    ot_add_4096_002BA250(*(u8 **)(a1 + 0x54), (d - *(u8 **)(a1 + 0x54)) / 16, 0, 0);
    *(u8 **)(a1 + 0x54) = d;
    n = geom_intersect_segment_arc_002BF1A8((f32 *)(a0 + 0x100), (f32 *)(w), *(f32 *)(e + 0x90), *(f32 *)(e + 0x98), *(f32 *)(e + 0x3C) * 0.0625f,
                      *(f32 *)(m0 + 0x90), *(f32 *)(m0 + 0x98), *(f32 *)(m1 + 0x90), *(f32 *)(m1 + 0x98));
    q = a0 + 0x100;
    d = *(u8 **)(a1 + 0x54);
    *(u64 *)(d + 0x10) = (u64)(n | 0x8000) | 0x4003400000000000;
    *(u64 *)(d + 0x18) = 0x441E;
    d += 0x20;
    for (i = 0; i < n; i++) {
        *(s8 *)d = -0x78;
        d[0x34] = 0;
        *(u64 *)(d + 8) = 0x42;
        *(s8 *)(d + 0x10) = -0x80;
        *(s8 *)(d + 0x14) = -0x80;
        *(s8 *)(d + 0x18) = -0x10;
        *(s8 *)(d + 0x1C) = -0x10;
        mat_project_to_gs_002BDFE8(d + 0x20, a0, q);
        __asm__ volatile ("lq $2, 0x20(%0)\n\tsq $2, 0x30(%0)" : : "r" (d) : "$2", "memory");
        {
            s32 x = *(s32 *)(d + 0x20);
            s32 y = *(s32 *)(d + 0x24);
            *(s32 *)(d + 0x30) = x + 0x40;
            *(s32 *)(d + 0x20) = x - 0x40;
            *(s32 *)(d + 0x34) = y + 0x40;
            *(s32 *)(d + 0x24) = y - 0x40;
        }
        q += 0x10;
        d += 0x40;
    }
    if (n != 0) {
        ot_add_4096_002BA250(*(u8 **)(a1 + 0x54), (d - *(u8 **)(a1 + 0x54)) / 16, 0, 0);
        *(u8 **)(a1 + 0x54) = d;
    }
}

typedef struct { s32 x0; s32 x4; u8 pad8[0x14]; void *x1C; s32 x20; u8 pad24[0xC]; s32 x30; s32 x34; union { u64 d; s32 w[2]; } x38; s32 x40; s32 x44; } A_2B5418;
typedef struct { u8 pad0[0x28]; s32 x28; u8 pad2C[0x28]; s32 x54; } G_2B5418;

void fx_draw_model_002B5418(u8 *a, u8 *g) {
    u8 *m = *(u8 **)(a + 0x220);
    f32 f;
    s8 *e;
    s32 t3, t4;
    u8 *p;
    u8 *q;
    u8 *d;

    if (!(D_00459DC0[m[0x18]] & m[0xB3])) {
        d = a;
        *(u64 *)(a + 0x10) = 0;
        *(s32 *)(a + 0x18) = *(s32 *)(m + 0xC8);
        f = 256.0f;
        e = (s8 *)(m + 0xA8);
        switch (((s8 *)e)[0]) {
        case 1:
            f = *(f32 *)(m + 0x3C);
            break;
        case 2:
            __asm__ volatile(".set noreorder\n\tlw $2, 0x3C(%0)\n\tlui $3, 0x437F\n\tqmtc2.ni $2, $vf31\n\tctc2.ni $3, $vi21\n\t.word 0x4BE007AC /* vsub.xyzw $vf30, $vf0, $vf0 */\n\t.word 0x4BE0FFDF /* vminii.xyzw $vf31, $vf31, I */\n\t.word 0x4BFEFFEB /* vmax.xyzw $vf31, $vf31, $vf30 */\n\t.word 0x4BFFF97C /* vftoi0.xyzw $vf31, $vf31 */\n\tqmfc2.ni $2, $vf31\n\tsb $2, 0x1B(%1)\n\t.set reorder" : : "r"(m), "r"(d) : "$2", "$3", "memory");
            break;
        case 3:
            __asm__ volatile("lw $3, 0x3C(%0)\n\tlui $2, 0x4780\n\tqmtc2.ni $3, $vf31\n\tqmtc2.ni $2, $vf30\n\t.word 0x4B1FF76A /* vmul.x $vf29, $vf30, $vf31 */\n\t.word 0x4BFDE97C /* vftoi0.xyzw $vf29, $vf29 */\n\tqmfc2.ni $2, $vf29\n\tsw $2, 0x10(%1)" : : "r"(m), "r"(d) : "$2", "$3", "memory");
            break;
        case 4:
            __asm__ volatile("lw $3, 0x3C(%0)\n\tlui $2, 0x4780\n\tqmtc2.ni $3, $vf31\n\tqmtc2.ni $2, $vf30\n\t.word 0x4B1FF76A /* vmul.x $vf29, $vf30, $vf31 */\n\t.word 0x4BFDE97C /* vftoi0.xyzw $vf29, $vf29 */\n\tqmfc2.ni $2, $vf29\n\tsw $2, 0x14(%1)" : : "r"(m), "r"(d) : "$2", "$3", "memory");
            break;
        }
        switch (((s8 *)e)[1]) {
        case 1:
            f = *(f32 *)(m + 0x4C);
            break;
        case 2:
            __asm__ volatile(".set noreorder\n\tlw $2, 0x4C(%0)\n\tlui $3, 0x437F\n\tqmtc2.ni $2, $vf31\n\tctc2.ni $3, $vi21\n\t.word 0x4BE007AC /* vsub.xyzw $vf30, $vf0, $vf0 */\n\t.word 0x4BE0FFDF /* vminii.xyzw $vf31, $vf31, I */\n\t.word 0x4BFEFFEB /* vmax.xyzw $vf31, $vf31, $vf30 */\n\t.word 0x4BFFF97C /* vftoi0.xyzw $vf31, $vf31 */\n\tqmfc2.ni $2, $vf31\n\tsb $2, 0x1B(%1)\n\t.set reorder" : : "r"(m), "r"(d) : "$2", "$3", "memory");
            break;
        case 3:
            __asm__ volatile("lw $3, 0x4C(%0)\n\tlui $2, 0x4780\n\tqmtc2.ni $3, $vf31\n\tqmtc2.ni $2, $vf30\n\t.word 0x4B1FF76A /* vmul.x $vf29, $vf30, $vf31 */\n\t.word 0x4BFDE97C /* vftoi0.xyzw $vf29, $vf29 */\n\tqmfc2.ni $2, $vf29\n\tsw $2, 0x10(%1)" : : "r"(m), "r"(d) : "$2", "$3", "memory");
            break;
        case 4:
            __asm__ volatile("lw $3, 0x4C(%0)\n\tlui $2, 0x4780\n\tqmtc2.ni $3, $vf31\n\tqmtc2.ni $2, $vf30\n\t.word 0x4B1FF76A /* vmul.x $vf29, $vf30, $vf31 */\n\t.word 0x4BFDE97C /* vftoi0.xyzw $vf29, $vf29 */\n\tqmfc2.ni $2, $vf29\n\tsw $2, 0x14(%1)" : : "r"(m), "r"(d) : "$2", "$3", "memory");
            break;
        }
        *(u16 *)(a + 8) = *(u16 *)(m + 0xC2);
        p = a + 0x80;
        q = a + 0xC0;
        *(s32 *)a = *(u16 *)(m + 0xC0);
        *(s32 *)(a + 0xC) = *(s32 *)(m + 0xD0);
        mat_scale_uniform_002BDF08(p, f * 4.76837158203125e-07f);
        mat_rot_trans_zyx_002BDA28(p, p, m + 0x30, m + 0x90);
        mat_mul_002BDDB8(p, (void *)ef_task_get_parent_matrix_002A7010(a, m), p);
        mat_mul_002BDDB8(q, a + 0x2C0, p);
        ((A_2B5418 *)a)->x4 = ((G_2B5418 *)g)->x28;
        ((A_2B5418 *)a)->x1C = 0;
        t3 = *(s32 *)(m + 0xC4);
        t4 = ((G_2B5418 *)g)->x54;
        ((A_2B5418 *)a)->x40 = t3;
        ((A_2B5418 *)a)->x20 = (s32)q;
        ((A_2B5418 *)a)->x30 = (s32)p;
        ((A_2B5418 *)a)->x34 = t4;
        ((A_2B5418 *)a)->x38.d = 0;
        ((A_2B5418 *)a)->x44 = 0;
        ((G_2B5418 *)g)->x54 = md_draw_002C0D18(*(s32 *)(m + 0xE0), a);
    }
}

void fx_draw_model_quad_002B56C8(u8 *a0, u8 *a1) {
    u8 *b;
    s16 *h;
    s16 *h2;
    u8 *m;
    u8 *c;
    u8 *e;
    s32 r;
    f32 f;
    m = a0 + 0x80;
    c = a0 + 0xC0;
    b = *(u8 **)(a0 + 0x220);
    h = *(s16 **)(b + 0xA8);
    h2 = h + 1;
    f = *(f32 *)(b + 0x3C);
    __asm__ volatile ("lq $2, 0x30(%1)\n\tsq $2, 0x0(%0)" : : "r" (a0), "r" (b) : "$2", "memory");
    *(s32 *)a0 = 0;
    e = a0 + 0x100;
    mat_scale_uniform_002BDF08(m, f * (1.0f / 2097152.0f));
    mat_rot_trans_zyx_002BDA28(m, m, b + 0x30, b + 0x90);
    r = ef_task_get_parent_matrix_002A7010(a0, b);
    mat_mul_002BDDB8(c, (void *)r, m);
    mat_mul_002BDDB8(c, a0 + 0x2C0, c);
    r = fx_init_draw_param_002B5D68(e, a0, a1, b, h[1]);
    *(s32 *)e |= 0x40;
    fx_copy_quad_verts_002B5FF0(e, a0, a1, b, h2);
    *(s32 *)(a1 + 0x54) = md_draw_002C0D18(r, e);
}

void fx_draw_model_morph_002B57F0(u8 *a0, u8 *a1) {
    u128 buf[7];
    u8 *b;
    s16 *h;
    u8 *m;
    u8 *c;
    u8 *e;
    s32 r;
    s32 r2;
    f32 f;
    m = a0 + 0x80;
    c = a0 + 0xC0;
    b = *(u8 **)(a0 + 0x220);
    h = *(s16 **)(b + 0xA8);
    f = *(f32 *)(b + 0x3C);
    __asm__ volatile ("lq $2, 0x30(%1)\n\tsq $2, 0x0(%0)" : : "r" (a0), "r" (b) : "$2", "memory");
    *(s32 *)a0 = 0;
    e = a0 + 0x100;
    mat_scale_uniform_002BDF08(m, f * (1.0f / 2097152.0f));
    mat_rot_trans_zyx_002BDA28(m, m, b + 0x30, b + 0x90);
    r = ef_task_get_parent_matrix_002A7010(a0, b);
    mat_mul_002BDDB8(c, (void *)r, m);
    mat_mul_002BDDB8(c, a0 + 0x2C0, c);
    r = fx_init_draw_param_002B5D68(e, a0, a1, b, h[0]);
    r2 = fx_init_draw_param_002B5D68((u8 *)buf, a0, a1, b, h[2]);
    ((s32 (*)(u8 *, u8 *, u8 *, u8 *, s16 *))fx_copy_quad_verts_002B5FF0)(e, a0, a1, b, h + 3);
    omd_draw_specular_two_pass_002D6BE0(r, r2, e, h[8] * (1.0f / 4096.0f), h[9] * (1.0f / 256.0f));
}

static inline void Vu0Sub_002B5950(f32 *d, f32 *a) {
    __asm__ volatile("lqc2 $vf1, 0x0(%1)\n\tlqc2 $vf2, 0x10(%1)\n\t.word 0x4BE208EC /* vsub.xyzw $vf3, $vf1, $vf2 */\n\tsqc2 $vf3, 0x0(%0)" : : "r"(d), "r"(a) : "memory");
}
typedef struct { u8 p[0x60]; s32 x60[1]; } F_002B5950;
void omd_draw_envmap_002D6CF8();
void fx_draw_model_002D6CF8_002B5950(u8 *a, u8 *b) {
    u8 *o;
    s16 *info;
    u8 *m;
    u8 *c;
    f32 *w;
    u8 *e;
    s32 h;
    s32 r;
    f32 f;
    u8 v[0x20] __attribute__((aligned(16)));
    m = a + 0x80;
    c = a + 0xC0;
    w = (f32 *)(a + 0x1C0);
    o = *(u8 **)(a + 0x220);
    info = *(s16 **)(o + 0xA8);
    h = *(s32 *)((s32)b + (*(u8 *)(o + 0x1E) << 2) + 0x60);
    f = *(f32 *)(o + 0x3C);
    __asm__ volatile ("lq $2, 0x30(%1)\n\tsq $2, 0x0(%0)" : : "r" (a), "r" (o) : "$2", "memory");
    e = a + 0x100;
    mat_scale_uniform_002BDF08(m, f * (1.0f / 2097152.0f));
    mat_rot_trans_zyx_002BDA28(m, m, o + 0x30, o + 0x90);
    r = ef_task_get_parent_matrix_002A7010(a, o);
    mat_mul_002BDDB8(c, (void *)r, m);
    mat_mul_002BDDB8(c, a + 0x2C0, c);
    r = fx_init_draw_param_002B5D68(e, a, b, o, info[0]);
    *(s32 *)e |= 4;
    ((s32 (*)(s32, s16, u8 *))op_get_texture_info_002E0D90)(h, info[1], v);
    if (info[2] < 0) {
        cam_get_channel_pos_001B9710(1, w);
        cam_get_channel_pos_001B9710(0, (f32 *)(a + 0x1D0));
        Vu0Sub_002B5950(w, w);
    }
    omd_draw_envmap_002D6CF8(r, e, v, w);
}

static inline void Vu0Sub_002B5AC0(u8 *d, u8 *a, u8 *b) {
    __asm__ volatile("lqc2 $vf30, 0x0(%1)\n\tlqc2 $vf31, 0x0(%2)\n\t.word 0x4BFFF7AC /* vsub.xyzw $vf30, $vf30, $vf31 */\n\tsqc2 $vf30, 0x0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory");
}
extern u8 D_00384AC0[];
void mat4_make_shadow_projection_002E3140();
s32 omd_draw_plane_shadow_002D7520();
void fx_draw_model_facing_node_002B5AC0(u8 *a, u8 *b) {
    u8 *o;
    s16 *info;
    u8 *m;
    u8 *c;
    u8 *w1;
    u8 *w2;
    u8 *e;
    u8 *q;
    u8 *v;
    s32 r;
    f32 f;
    m = a + 0x80;
    o = *(u8 **)(a + 0x220);
    c = a + 0xC0;
    w1 = a + 0x1B0;
    w2 = a + 0x1C0;
    info = *(s16 **)(o + 0xA8);
    q = ef_task_find_by_id_00294A40(b, o, info[2]);
    f = *(f32 *)(o + 0x3C);
    __asm__ volatile ("lq $2, 0x30(%1)\n\tsq $2, 0x0(%0)" : : "r" (a), "r" (o) : "$2", "memory");
    v = o + 0x90;
    mat_scale_uniform_002BDF08(m, f * (1.0f / 2097152.0f));
    mat_rot_trans_zyx_002BDA28(m, m, o + 0x30, v);
    Vu0Sub_002B5AC0(w1, v, q + 0x90);
    mat4_make_shadow_projection_002E3140(w2, w1, D_00384AC0);
    e = a + 0x100;
    mat_mul_002BDDB8(m, w2, m);
    r = ef_task_get_parent_matrix_002A7010(a, o);
    mat_mul_002BDDB8(c, (void *)r, m);
    mat_mul_002BDDB8(c, a + 0x2C0, c);
    r = fx_init_draw_param_002B5D68(e, a, b, o, info[0]);
    *(s32 *)e |= 4;
    omd_draw_plane_shadow_002D7520(r, e);
}

void fx_draw_model_002D7EC8_002B5C20(u8 *p, u8 *q) {
    u8 *o = *(u8 **)(p + 0x220);
    u8 *m = p + 0x80;
    u8 *n = p + 0xC0;
    u8 *s;
    s16 *h;
    s32 r;
    f32 f = *(f32 *)(o + 0x3C);
    __asm__ volatile ("lq $2, 0x30(%1)\n\tsq $2, 0x0(%0)" : : "r" (p), "r" (o) : "$2", "memory");
    *(s32 *)p = 0;
    s = p + 0x100;
    mat_scale_uniform_002BDF08(m, f * 4.7683716e-7f);
    mat_rot_trans_zyx_002BDA28(m, m, o + 0x30, o + 0x90);
    mat_mul_002BDDB8(n, (void *)ef_task_get_parent_matrix_002A7010(p, o), m);
    mat_mul_002BDDB8(n, p + 0x2C0, n);
    *(u8 **)(s + 0x20) = n;
    *(s32 *)(s + 4) = *(s32 *)(q + 0x28);
    *(u64 *)(s + 0x38) = 0;
    h = *(s16 **)(o + 0xA8);
    q += o[0x1E] * 4;
    r = (s32)oef_get_data_002BCFF8(*(s32 *)(q + 0x60), 4, h[0]);
    ((s32 (*)(s32, s32))omd_draw_flat_colour_002D7EC8)(r, (s32)s);
    {
        f32 g = h[1];
        if (g != 0.0f) {
            omd_draw_flat_colour_textured_002D8C20(r, s, g);
        }
    }
}

/* x0 is a pointer-typed word and x18 a union member: that gives the original store order. */
typedef struct {
    void *x0;
    s32 x4;
    s16 x8;
    u16 xA;
    s32 xC;
    u64 x10;
    union { s32 i; void *p; } x18;
    s32 x1C;
    s32 x20;
    s32 x24;
    s32 x28;
    s32 x2C;
    s32 x30;
    s32 x34;
    u64 x38;
    s32 x40;
    s32 x44;
    u8 x48[4];
    u8 x4C;
    u8 x4D;
} Pkt_002B5D68;
typedef struct { u8 pad0[0x28]; s32 x28; u8 pad2C[0x28]; s32 x54; u8 pad58[8]; s32 x60[1]; } Src_002B5D68;

s32 fx_init_draw_param_002B5D68(u8 *e, u8 *a0, u8 *src, u8 *b, s32 n) {
    Pkt_002B5D68 *s = (Pkt_002B5D68 *)e;
    Src_002B5D68 *a1 = (Src_002B5D68 *)src;
    s->x18.i = *(s32 *)(b + 0xC8);
    s->x1C = 0;
    s->x0 = (void *)(s32)*(u16 *)(b + 0xC0);
    s->x4 = a1->x28;
    s->x4C = 0x80;
    s->x4D = 0x80;
    s->x34 = a1->x54;
    s->x8 = *(u16 *)(b + 0xC2);
    s->x10 = 0;
    s->x28 = (s32)(a0 + 0x40);
    s->x2C = (s32)(a0 + 0x80);
    s->xC = 0;
    s->x40 = 0;
    s->x38 = 0;
    s->x24 = (s32)a0;
    s->x20 = (s32)(a0 + 0xC0);
    s->x44 = 0;
    if (n >= 0) return (s32)oef_get_data_002BCFF8(a1->x60[b[0x1E]], 4, n);
    return 0;
}

static inline s32 cl_002B5E18(f32 f) {
    s32 r = f;
    s32 t = r / 2;
    r = t;
    if (t >= 0x80) r = 0x80;
    r = -1 < r ? r : 0;
    return r;
}

void fx_build_quad_verts_002B5E18(u8 *a0, u8 *a1, u8 *a2, u8 *a3, s16 *h) {
    u8 *spr;
    u8 *d = *(u8 **)(a0 + 0x24);
    u8 *e = *(u8 **)(a0 + 0x28);
    u8 *q;
    s32 i;

    h++;
    __asm__ volatile("sq $0, 0x0(%0)\n\tsq $0, 0x10(%0)\n\tsq $0, 0x20(%0)\n\tsq $0, 0x30(%0)" : : "r"(d) : "memory");
    __asm__ volatile("sq $0, 0x0(%0)\n\tsq $0, 0x10(%0)\n\tsq $0, 0x20(%0)\n\tsq $0, 0x30(%0)" : : "r"(e) : "memory");
    spr = (u8 *)0x70003F00;
    for (i = 0; i < 4; i++) {
        if (*h != 0) {
            q = ef_task_find_by_id_00294A40(a2, a3, *h);
            /* a1 and the scratchpad address are unreferenced operands: they only reproduce the
               registers the original loads and never reads. */
            __asm__ volatile(
                ".set noreorder\n\t"
                "lqc2 $vf31, 0x90(%1)\n\t"
                "lqc2 $vf30, 0x90(%0)\n\t"
                ".word 0x4BFFF76C\n\t" /* vsub.xyzw $vf29, $vf30, $vf31 */
                "sqc2 $vf29, 0x0(%2)\n\t"
                "lw $2, 0x4C(%0)\n\t"
                "bnez $2, 1f\n\t"
                "nop\n\t"
                "nop\n\t"
                "lui $2, (0x3F800000 >> 16)\n\t"
                "b 2f\n\t"
                "qmtc2.ni $2, $vf28\n\t"
                ".set noreorder\n\t"
                ".align 3\n\t"
                "1:\n\t"
                ".word 0x4BDDEF2A\n\t" /* vmul.xyz $vf28, $vf29, $vf29 */
                ".word 0x4B1CE701\n\t" /* vaddy.x $vf28, $vf28, $vf28y */
                ".word 0x4B1CE702\n\t" /* vaddz.x $vf28, $vf28, $vf28z */
                ".word 0x4A1C03BD\n\t" /* vsqrt Q, $vf28x */
                "qmtc2.ni $2, $vf27\n\t"
                ".set noreorder\n\t"
                "vwaitq\n\t"
                ".word 0x4B000720\n\t" /* vaddq.x $vf28, $vf0, Q */
                ".word 0x4A1CDBBC\n\t" /* vdiv Q, $vf27x, $vf28x */
                "vwaitq\n\t"
                ".word 0x4B000720\n\t" /* vaddq.x $vf28, $vf0, Q */
                ".align 3\n\t"
                "2:\n\t"
                "lui $2, (0x3B800000 >> 16)\n\t"
                "qmtc2.ni $2, $vf26\n\t"
                "lw $2, 0x3C(%0)\n\t"
                "qmtc2.ni $2, $vf25\n\t"
                ".set noreorder\n\t"
                ".word 0x4B1AE718\n\t" /* vmulx.x $vf28, $vf28, $vf26x */
                ".word 0x4B19E718\n\t" /* vmulx.x $vf28, $vf28, $vf25x */
                "qmfc2.ni $2, $vf28\n\t"
                "sw $2, 0xC(%2)\n\t"
                "lw $2, 0xC8(%0)\n\t"
                "pextlb $2, $0, $2\n\t"
                "pextlh $2, $0, $2\n\t"
                "qmtc2.ni $2, $vf31\n\t"
                ".set noreorder\n\t"
                ".word 0x4BFFF93C\n\t" /* vitof0.xyzw $vf31, $vf31 */
                "lui $2, (0x3C800000 >> 16)\n\t"
                "qmtc2.ni $2, $vf30\n\t"
                ".set noreorder\n\t"
                ".word 0x4BFEFFD8\n\t" /* vmulx.xyzw $vf31, $vf31, $vf30x */
                "sqc2 $vf31, 0x0(%3)\n\t"
                ".set reorder"
                : : "r"(q), "r"(a3), "r"(e), "r"(d), "r"(spr), "r"(spr), "r"(a1)
                : "$2", "$3", "memory");
        }
        d += 0x10;
        e += 0x10;
        h++;
    }
    a0[0x4C] = cl_002B5E18(*(f32 *)(a3 + 0x30));
    a0[0x4D] = cl_002B5E18(*(f32 *)(a3 + 0x4C));
}

static inline s32 Mn(s32 a, s32 b) { if (a < b) b = a; return b; }
static inline s32 Cl(s32 lo, s32 v) { if (lo >= v) v = 0; return v; }
void fx_copy_quad_verts_002B5FF0(u8 *e, u8 *a1, u8 *w, u8 *g, s16 *h) {
    /* Register pins and empty asm below exist only to reproduce the original register choice and order. pad and n are unused by the VU0 block: they only keep the dead $18 and $30 of the original. */
    u128 *col = *(u128 **)(e + 0x24);
    u128 *pos = *(u128 **)(e + 0x28);
    register u32 pad asm("$18");
    s32 n;
    s32 i;
    register s32 q asm("$2");
    s32 v;
    s32 m;
    s32 l;
    s32 c1;
    register s32 c2 asm("$4");
    h++;
    __asm__ volatile("sq $0, 0x0(%0)\n\tsq $0, 0x10(%0)\n\tsq $0, 0x20(%0)\n\tsq $0, 0x30(%0)" : : "r"(col) : "memory");
    __asm__ volatile("sq $0, 0x0(%0)\n\tsq $0, 0x10(%0)\n\tsq $0, 0x20(%0)\n\tsq $0, 0x30(%0)" : : "r"(pos) : "memory");
    pad = 0x70003F00;
    n = 0;
    for (i = 3; i >= 0; i--) {
        if (*h != 0) {
            u8 *q = ef_task_find_by_id_00294A40(w, g, *h);
            __asm__ volatile(
                "lqc2 $vf30, 0x90(%2)\n\t"
                "sqc2 $vf30, 0x0(%1)\n\t"
                "lw $2, 0x4C(%2)\n\t"
                "qmtc2.ni $2, $vf28\n\t"
                "lui $2, 0x3D80\n\t"
                "qmtc2.ni $2, $vf26\n\t"
                ".word 0x4B1AE718 /* vmulx.x $vf28, $vf28, $vf26x */\n\t"
                "qmfc2.ni $2, $vf28\n\t"
                "sw $2, 0xC(%1)\n\t"
                "lw $2, 0xC8(%2)\n\t"
                "pextlb $2, $0, $2\n\t"
                "pextlh $2, $0, $2\n\t"
                "qmtc2.ni $2, $vf31\n\t"
                ".word 0x4BFFF93C /* vitof0.xyzw $vf31, $vf31 */\n\t"
                "lui $2, 0x3C80\n\t"
                "qmtc2.ni $2, $vf30\n\t"
                ".word 0x4BFEFFD8 /* vmulx.xyzw $vf31, $vf31, $vf30x */\n\t"
                "sqc2 $vf31, 0x0(%0)"
                : : "r"(col), "r"(pos), "r"(q), "r"(pad), "r"(pad), "r"(n), "r"(i) : "$2", "$3", "memory");
        }
        col++;
        pos++;
        h++;
    }
    m = 128;
    l = -1;
    v = (s32)*(f32 *)(g + 0x30);
    q = v / 2;
    __asm__("" : "=r"(v) : "0"(m));
    c1 = q < 128;
    __asm__("" : "+r"(c1));
    if (c1 != 0) v = q;
    c2 = l < v;
    __asm__("" : "+r"(c2));
    if (c2 == 0) v = 0;
    e[0x4C] = v;
    v = (s32)*(f32 *)(g + 0x4C);
    q = v / 2;
    __asm__("" : "=r"(v) : "0"(m));
    c1 = q < 128;
    if (c1 != 0) v = q;
    l = l < v;
    if (l == 0) v = 0;
    e[0x4D] = v;
}

void fx_draw_line_to_node_002B6178(u8 *p, u8 *q) {
    u8 *o = *(u8 **)(p + 0x220);
    u8 *m = ef_task_find_by_id_00294A40(q, o, *(s16 *)(o + 0xA8));
    u8 *d = *(u8 **)(q + 0x54);
    s32 t = ef_task_get_parent_matrix_002A7010(p, o);
    mat_mul_002BDDB8(p, p + 0x2C0, (void *)t);
    *(u64 *)(d + 0x10) = 0x5024C00000008001;
    *(u64 *)(d + 0x18) = 0x4141E;
    d[0x20] = o[0xC2];
    d[0x34] = o[0xC3];
    *(u64 *)(d + 0x28) = 0x42;
    __asm__ volatile ("pextlb %0, $0, %0\n\tpextlh %0, $0, %0\n\tsq %0, 0x30(%1)" : : "r" (*(s32 *)(o + 0xC8)), "r" (d));
    mat_project_to_gs_002BDFE8(d + 0x40, p, o + 0x90);
    __asm__ volatile ("pextlb %0, $0, %0\n\tpextlh %0, $0, %0\n\tsq %0, 0x50(%1)" : : "r" (*(s32 *)(m + 0xC8)), "r" (d));
    mat_project_to_gs_002BDFE8(d + 0x60, p, m + 0x90);
    d += 0x70;
    ot_add_4096_002BA250(*(u8 **)(q + 0x54), (d - *(u8 **)(q + 0x54)) / 16, 0, 0);
    *(u8 **)(q + 0x54) = d;
}

void fx_draw_omd_oriented_002B62A0(u8 *a0) {
    u8 *s;
    s32 r;
    u8 *p80;
    u8 *pC0;
    u8 *p2C0;
    u8 *p100;
    u8 *p300;
    s = *(u8 **)(a0 + 0x220);
    p80 = a0 + 0x80;
    pC0 = a0 + 0xC0;
    p2C0 = a0 + 0x2C0;
    p100 = a0 + 0x100;
    p300 = a0 + 0x300;
    ((void (*)(u8 *, s32, u8 *, u8 *, s32, f32))ef_chr_get_scaled_position_002AAB00)(p80, s[0x18], s + 0x30, s + 0x90, *(s8 *)(a0 + 0x21E), *(f32 *)(s + 0x3C));
    r = ef_task_get_parent_matrix_002A7010(a0, s);
    mat_mul_002BDDB8(pC0, (void *)r, p80);
    mat_mul_002BDDB8(pC0, p2C0, pC0);
    fx_init_draw_param_model_002B65F0(p100, a0, p300, s, -1);
    r = fx_init_draw_param_model_002B65F0(p100, a0, p300, s, *(s16 *)(s + 0xA8));
    p100[0x4C] = 0x80;
    p100[0x4D] = 0;
    *(s32 *)(p300 + 0x54) = ((s32 (*)(s32, u8 *, s32, s32, s32))omd_draw_002C1198)(r, p100, (s32)p80, (s32)(a0 + 0x280), (s32)p2C0);
}

void fx_build_quad_verts_002B67E0();

void fx_draw_omd_oriented_verts_002B63A8(u8 *a0, u8 *a1) {
    u8 *s17;
    s16 *s22;
    u8 *s20;
    u8 *s18;
    u8 *s19;
    u8 *s23;
    s32 r;

    s20 = a0 + 0x80;
    s18 = a0 + 0xC0;
    s19 = a0 + 0x100;
    s17 = *(u8 **)(a0 + 0x220);
    s22 = *(s16 **)(s17 + 0xA8);
    __asm__ volatile ("lq $2, 0x30(%1)\n\tsq $2, 0x0(%0)" : : "r" (a0), "r" (s17) : "$2", "memory");
    *(f32 *)a0 = 0.0f;
    s23 = a0 + 0x2C0;
    ((void (*)(u8 *, s32, u8 *, u8 *, s32, f32))ef_chr_get_scaled_position_002AAB00)(s20, s17[0x18], a0, s17 + 0x90, (s8)a0[0x21E], *(f32 *)(s17 + 0x3C));
    mat_mul_002BDDB8(s18, (void *)ef_task_get_parent_matrix_002A7010(a0, s17), s20);
    mat_mul_002BDDB8(s18, s23, s18);
    r = fx_init_draw_param_model_002B65F0(s19, a0, a1, s17, *s22);
    ((void (*)(u8 *, u8 *, u8 *, u8 *, s16 *))fx_build_quad_verts_002B67E0)(s19, a0, a1, s17, s22);
    *(s32 *)(a1 + 0x54) = ((s32 (*)(s32, u8 *, u8 *, u8 *, u8 *))omd_draw_002C1198)(r, s19, s20, a0 + 0x280, s23);
}

void fx_draw_omd_oriented_points_002B64C0(u8 *a0, u8 *a1) {
    u8 *s17;
    s16 *s23;
    u8 *s20;
    u8 *s18;
    u8 *s19;
    u8 *s30;
    s32 s22;
    s32 r;
    
    s20 = a0 + 0x80;
    s18 = a0 + 0xC0;
    s19 = a0 + 0x100;
    s17 = *(u8 **)(a0 + 0x220);
    s23 = *(s16 **)(s17 + 0xA8);
    __asm__ volatile ("lq $2, 0x30(%1)\n\tsq $2, 0x0(%0)" : : "r" (a0), "r" (s17) : "$2", "memory");
    *(f32 *)a0 = 0.0f;
    s30 = a0 + 0x2C0;
    ((void (*)(u8 *, s32, u8 *, u8 *, s32, f32))ef_chr_get_scaled_position_002AAB00)(s20, s17[0x18], a0, s17 + 0x90, (s8)a0[0x21E], *(f32 *)(s17 + 0x3C));
    s22 = ef_task_get_parent_matrix_002A7010(a0, s17);
    mat_mul_002BDDB8(s18, (void *)s22, s20);
    mat_mul_002BDDB8(s18, s30, s18);
    r = fx_init_draw_param_model_002B65F0(s19, a0, a1, s17, *s23);
    *(s32 *)(a0 + 0x100) |= 0x40;
    fx_copy_quad_points_002B69B8(s19, a0, a1, s17, s23);
    *(s32 *)(a1 + 0x54) = ((s32 (*)(s32, u8 *, u8 *, s32, u8 *))omd_draw_002C1198)(r, s19, s20, s22, s30);
}

typedef union { s32 w; u8 b[4]; } Word_002B65F0;
typedef union { u64 d; s32 w[2]; } Dword_002B65F0;
typedef union { u32 w; u8 b[4]; } Color_002B65F0;

typedef struct {
    s32 x0;
    s32 x4;
    s16 x8;
    s16 xA;
    Word_002B65F0 xC;
    u64 x10;
    Color_002B65F0 x18;
    Color_002B65F0 x1C;
    u8 *x20;
    u8 *x24;
    u8 *x28;
    u8 *x2C;
    s32 x30;
    s32 x34;
    Dword_002B65F0 x38;
    u8 *x40;
    s32 x44;
    s32 x48;
    u8 x4C;
    u8 x4D;
} Pkt_002B65F0;

typedef struct {
    u8 pad0[0x1E];
    u8 x1E;
    u8 pad1F[0xA1];
    u16 xC0;
    u16 xC2;
    u8 *xC4;
    u32 xC8;
} Src_002B65F0;

typedef struct {
    u8 pad0[0x28];
    s16 *x28;
    u8 pad2C[0x28];
    s32 x54;
    u8 pad58[8];
    s32 x60[1];
} Work_002B65F0;

s32 fx_init_draw_param_model_002B65F0(u8 *p0, u8 *a0, u8 *w0, u8 *m0, s32 n) {
    Pkt_002B65F0 *p = (Pkt_002B65F0 *)p0;
    Work_002B65F0 *w = (Work_002B65F0 *)w0;
    Src_002B65F0 *m = (Src_002B65F0 *)m0;
    s32 *q;
    s32 h;

    p->x1C.w = m->xC8;
    p->x1C.b[3] = 0;
    p->x18.w = 0x808080;
    p->x18.b[3] = ((u8 *)m)[0xCB];
    p->x0 = m->xC0;
    p->xC.w = 0;
    p->x4 = (s32)w->x28;
    p->x40 = m->xC4;
    p->x4C = 0x80;
    p->x4D = 0x80;
    p->x8 = m->xC2;
    p->x34 = w->x54;
    p->x44 = 0;
    p->x28 = a0 + 0x40;
    p->x38.d = 0;
    p->x24 = a0;
    p->x2C = a0 + 0x80;
    p->x20 = a0 + 0xC0;
    p->x10 = 0;
    if (n == -1) return 0;
    q = oef_get_data_002BCFF8(w->x60[m->x1E], 4, n);
    if (q != 0) {
        h = *q;
    } else {
        h = D_00459A00[((u8 *)m)[0x18]];
    }
    chr_upload_textures_a_00113A08((u8 *)h, -1);
    chr_upload_textures_b_00113AD8((u8 *)h, -1);
    return (s32)q;
}

typedef union { s32 w; u8 b[4]; } Word_002B6710;
typedef union { u64 d; s32 w[2]; } Dword_002B6710;
typedef union { u32 w; u8 b[4]; } Color_002B6710;

typedef struct {
    s32 x0;
    s32 x4;
    s16 x8;
    s16 xA;
    Word_002B6710 xC;
    u64 x10;
    Color_002B6710 x18;
    Color_002B6710 x1C;
    u8 *x20;
    u8 *x24;
    u8 *x28;
    u8 *x2C;
    s32 x30;
    s32 x34;
    Dword_002B6710 x38;
    u8 *x40;
    s32 x44;
    s32 x48;
    u8 x4C;
    u8 x4D;
} Pkt_002B6710;

typedef struct {
    u8 pad0[0x1E];
    u8 x1E;
    u8 pad1F[0xA1];
    u16 xC0;
    u16 xC2;
    u8 *xC4;
    u32 xC8;
} Src_002B6710;

typedef struct {
    u8 pad0[0x28];
    s16 *x28;
    u8 pad2C[0x28];
    s32 x54;
    u8 pad58[8];
    s32 x60[1];
} Work_002B6710;

s32 fx_init_draw_param_data_002B6710(Pkt_002B6710 *p, u8 *a0, Work_002B6710 *w, Src_002B6710 *m, s32 n) {
    p->x1C.w = m->xC8;
    p->x1C.b[3] = 0;
    p->x18.w = 0x808080;
    p->x18.b[3] = ((u8 *)m)[0xCB];
    p->x0 = m->xC0;
    p->xC.w = 0;
    p->x4 = (s32)w->x28;
    p->x40 = m->xC4;
    p->x4C = 0x80;
    p->x4D = 0x80;
    p->x8 = m->xC2;
    p->x34 = w->x54;
    p->x44 = 0;
    p->x28 = a0 + 0x40;
    p->x38.d = 0;
    p->x24 = a0;
    p->x2C = a0 + 0x80;
    p->x20 = a0 + 0xC0;
    p->x10 = 0;
    if (n != -1) return (s32)oef_get_data_002BCFF8(w->x60[m->x1E], 4, n);
    return 0;
}

static inline s32 cl_002B67E0(f32 f) {
    s32 r = f;
    s32 t = r / 2;
    r = t;
    if (t >= 0x80) r = 0x80;
    r = -1 < r ? r : 0;
    return r;
}

void fx_build_quad_verts_002B67E0(u8 *a0, u8 *a1, u8 *a2, u8 *a3, s16 *h) {
    u8 *spr;
    u8 *d = *(u8 **)(a0 + 0x24);
    u8 *e = *(u8 **)(a0 + 0x28);
    u8 *q;
    s32 i;

    h++;
    __asm__ volatile("sq $0, 0x0(%0)\n\tsq $0, 0x10(%0)\n\tsq $0, 0x20(%0)\n\tsq $0, 0x30(%0)" : : "r"(d) : "memory");
    __asm__ volatile("sq $0, 0x0(%0)\n\tsq $0, 0x10(%0)\n\tsq $0, 0x20(%0)\n\tsq $0, 0x30(%0)" : : "r"(e) : "memory");
    spr = (u8 *)0x70003F00;
    for (i = 0; i < 4; i++) {
        if (*h != 0) {
            q = ef_task_find_by_id_00294A40(a2, a3, *h);
            /* a1 and the scratchpad address are unreferenced operands: they only reproduce the
               registers the original loads and never reads. */
            __asm__ volatile(
                ".set noreorder\n\t"
                "lqc2 $vf31, 0x90(%1)\n\t"
                "lqc2 $vf30, 0x90(%0)\n\t"
                ".word 0x4BFFF76C\n\t" /* vsub.xyzw $vf29, $vf30, $vf31 */
                "sqc2 $vf29, 0x0(%2)\n\t"
                "lw $2, 0x4C(%0)\n\t"
                "bnez $2, 1f\n\t"
                "nop\n\t"
                "nop\n\t"
                "lui $2, (0x3F800000 >> 16)\n\t"
                "b 2f\n\t"
                "qmtc2.ni $2, $vf28\n\t"
                ".set noreorder\n\t"
                ".align 3\n\t"
                "1:\n\t"
                ".word 0x4BDDEF2A\n\t" /* vmul.xyz $vf28, $vf29, $vf29 */
                ".word 0x4B1CE701\n\t" /* vaddy.x $vf28, $vf28, $vf28y */
                ".word 0x4B1CE702\n\t" /* vaddz.x $vf28, $vf28, $vf28z */
                ".word 0x4A1C03BD\n\t" /* vsqrt Q, $vf28x */
                "qmtc2.ni $2, $vf27\n\t"
                ".set noreorder\n\t"
                "vwaitq\n\t"
                ".word 0x4B000720\n\t" /* vaddq.x $vf28, $vf0, Q */
                ".word 0x4A1CDBBC\n\t" /* vdiv Q, $vf27x, $vf28x */
                "vwaitq\n\t"
                ".word 0x4B000720\n\t" /* vaddq.x $vf28, $vf0, Q */
                ".align 3\n\t"
                "2:\n\t"
                "lui $2, (0x3B800000 >> 16)\n\t"
                "qmtc2.ni $2, $vf26\n\t"
                "lw $2, 0x3C(%0)\n\t"
                "qmtc2.ni $2, $vf25\n\t"
                ".set noreorder\n\t"
                ".word 0x4B1AE718\n\t" /* vmulx.x $vf28, $vf28, $vf26x */
                ".word 0x4B19E718\n\t" /* vmulx.x $vf28, $vf28, $vf25x */
                "qmfc2.ni $2, $vf28\n\t"
                "sw $2, 0xC(%2)\n\t"
                "lw $2, 0xC8(%0)\n\t"
                "pextlb $2, $0, $2\n\t"
                "pextlh $2, $0, $2\n\t"
                "qmtc2.ni $2, $vf31\n\t"
                ".set noreorder\n\t"
                ".word 0x4BFFF93C\n\t" /* vitof0.xyzw $vf31, $vf31 */
                "lui $2, (0x3C000000 >> 16)\n\t"
                "qmtc2.ni $2, $vf30\n\t"
                ".set noreorder\n\t"
                ".word 0x4BFEFFD8\n\t" /* vmulx.xyzw $vf31, $vf31, $vf30x */
                "sqc2 $vf31, 0x0(%3)\n\t"
                ".set reorder"
                : : "r"(q), "r"(a3), "r"(e), "r"(d), "r"(spr), "r"(spr), "r"(a1)
                : "$2", "$3", "memory");
        }
        d += 0x10;
        e += 0x10;
        h++;
    }
    a0[0x4C] = cl_002B67E0(*(f32 *)(a3 + 0x30));
    a0[0x4D] = cl_002B67E0(*(f32 *)(a3 + 0x4C));
}

static inline s32 cl_s(f32 f) {
    s32 r = f;
    s32 t = r / 2;
    r = t;
    if (t >= 0x80) r = 0x80;
    r = -1 < r ? r : 0;
    return r;
}

void fx_copy_quad_points_002B69B8(u8 *a, u8 *b, u8 *c, u8 *d, s16 *e) {
    u8 *p;
    u8 *q;
    u8 *m;
    s32 i;
    s16 *s;
    s32 v;
    s32 z;
    s32 z2;

    s = e + 1;
    p = *(u8 **)(a + 0x24);
    q = *(u8 **)(a + 0x28);
/* Asm operands the block never reads exists only to reproduce the original register use */
    __asm__ volatile("sq $0, 0x0(%0)" : : "r"(p));
    __asm__ volatile("sq $0, 0x10(%0)" : : "r"(p));
    __asm__ volatile("sq $0, 0x20(%0)" : : "r"(p));
    __asm__ volatile("sq $0, 0x30(%0)" : : "r"(p));
    __asm__ volatile("sq $0, 0x0(%0)" : : "r"(q));
    __asm__ volatile("sq $0, 0x10(%0)" : : "r"(q));
    __asm__ volatile("sq $0, 0x20(%0)" : : "r"(q));
    __asm__ volatile("sq $0, 0x30(%0)" : : "r"(q));
    z = 0;
    for (i = 0; i < 4; i++) {
        if (*s != 0) {
            m = ef_task_find_by_id_00294A40(c, d, *s);
            __asm__ volatile("lqc2 $vf30, 0x90(%0)\n\tsqc2 $vf30, 0x0(%1)\n\tlw $2, 0x4C(%0)\n\tqmtc2.ni $2, $vf28\n\tlui $2, 0x3D80\n\tqmtc2.ni $2, $vf26\n\t.word 0x4B1AE718 /* vmulx.x $vf28, $vf28, $vf26x */\n\tqmfc2.ni $2, $vf28\n\tsw $2, 0xC(%1)\n\tlw $2, 0xC8(%0)\n\tpextlb $2, $0, $2\n\tpextlh $2, $0, $2\n\tqmtc2.ni $2, $vf31\n\tlw $3, 0x3C(%0)\n\tqmtc2.ni $3, $vf29\n\t.word 0x4BFFF93C /* vitof0.xyzw $vf31, $vf31 */\n\tlui $2, 0x3B80\n\tqmtc2.ni $2, $vf30\n\tlui $3, 0x3800\n\tqmtc2.ni $3, $vf28\n\t.word 0x4A3EFFD8 /* vmulx.w $vf31, $vf31, $vf30x */\n\t.word 0x4BDDFFD8 /* vmulx.xyz $vf31, $vf31, $vf29x */\n\t.word 0x4BDCFFD8 /* vmulx.xyz $vf31, $vf31, $vf28x */\n\tsqc2 $vf31, 0x0(%2)" : : "r"(m), "r"(q), "r"(p), "r"(0x70003F00), "r"(z) : "$2", "$3", "memory");
        }
        p += 0x10;
        q += 0x10;
        s++;
    }
    a[0x4C] = cl_s(*(f32 *)(d + 0x30));
    a[0x4D] = cl_s(*(f32 *)(d + 0x4C));
}

typedef struct { s32 x0; s32 x4; s32 x8; s32 xC; u16 h10; } Q_002B6B58;
typedef struct { u8 pad0[0x44]; s32 f44; u8 pad48[0x60]; s32 xA8; u8 padAC[0x10]; s32 xBC; u8 padC0[2]; u16 hC2; u8 padC4[4]; s32 xC8; } M_002B6B58;

void fx_queue_gif_callback_002B6B58(u8 *a, u8 *w) {
    /* register pins only to reproduce the original allocation */
    u8 *p = *(u8 **)(w + 0x54);
    register M_002B6B58 *m asm("$3") = *(M_002B6B58 **)(a + 0x220);
    register Q_002B6B58 *q asm("$2");
    register s32 v asm("$6");
    register s32 x asm("$4");
    register s32 z asm("$11");
    register s32 e asm("$9");
    register s32 h asm("$10");

    __asm__("addiu %0, %1, 0x20" : "=r"(q) : "r"(p));
    v = m->f44;
    __asm__("qmtc2.ni %0, $vf31\n\t.word 0x4BFFF97C\n\tqmfc2.ni %0, $vf31" : "+r"(v) : : "memory");
    x = m->xBC;
    z = m->xA8;
    *(s32 *)(p + 0x20) = x;
    q->x4 = v;
    h = m->hC2;
    e = m->xC8;
    q->h10 = h;
    q->xC = z;
    q->x8 = e;

    ((void (*)(u8 *, s32, s32, s32, s32, s32, s32, s32))ot_add_callback_tag_002BA2A8)(p, 0x3FF, 0, 2, 2, e, h, z);
    *(u8 **)(w + 0x54) = p + 0x40;
}

void stub_002B6BE0(void) {
}

void fx_pos_copy_scaled_002B6BE8(u8 *a, u8 *b) {
    __asm__ volatile(
        ".set noreorder\n\t"
        "lw $6, 0x220(%0)\n\t"
        "addiu $6, $6, 0x30\n\t"
        "lui $3, (0x3D800000 >> 16)\n\t"
        "qmtc2.ni $3, $vf26\n\t"
        "lqc2 $vf21, 0x10($6)\n\t"
        ".word 0x4BFAAD58\n\t" /* vmulx.xyzw $vf21, $vf21, $vf26x */
        ".set reorder\n\t"
        "sqc2 $vf21, 0x60($6)\n\t"
        "daddu $2, %1, $0\n\t"
        : 
        : "r"(a), "r"(b)
        : "$2", "$3", "$6", "memory");
}

extern f32 D_00405C20[];
u8 *fx_pos_orbit_node_xz_002B6C10(u8 *a, u8 *b) {
    /* Register pins and empty asm below exist only to reproduce the original register choice and order. */
    u8 *g;
    register u8 *q asm("$5");
    u8 *w;
    s32 n;
    f32 *t;
    f32 y;
    f32 z;
    register f32 s asm("$f5");
    register f32 x asm("$f4");
    register f32 r asm("$f1");
    g = *(u8**)(a + 0x220);
    w = (u8 *)ef_task_find_by_id_00294A40(a + 0x300, g, *(s16 *)(g + 0xA0));
    n = *(s32 *)(g + 0x48);
    __asm__ volatile("qmtc2.ni %1, $vf31\n\t.word 0x4BFFF97C /* vftoi0.xyzw $vf31, $vf31 */\n\tqmfc2.ni %0, $vf31" : "=r"(n) : "r"(n));
    q = w;
    __asm__("" : "+r"(n) : "f"(r));
    t = D_00405C20;
    n &= 0xFFF;
    r = *(f32 *)(g + 0x40);
    s = t[n];
    x = *(f32 *)(q + 0x90);
    z = s*r;
    z *= 0.0625f;
    z += x;
    *(f32 *)(g + 0x90) = z;
    y = *(f32 *)(g + 0x44);
    __asm__("" : "+f"(s) : "f"(z));
    __asm__("" : "+r"(q) : "f"(s));
    y *= 0.0625f;
    n = (n + 0x400) & 0xFFF;
    s = t[n];
    r = s*r;
    r *= 0.0625f;
    r += *(f32 *)(q + 0x98);
    *(f32 *)(g + 0x98) = r;
    *(f32 *)(g + 0x94) = *(f32 *)(q + 0x94) + y;
    return b;
}

extern f32 D_00405C20[];
u8 *fx_pos_orbit_node_xz_alt_002B6CD8(u8 *a, u8 *b) {
    /* Register pins and empty asm below exist only to reproduce the original register choice and order. */
    u8 *g;
    register u8 *q asm("$5");
    u8 *w;
    s32 n;
    f32 *t;
    f32 y;
    f32 z;
    f32 v;
    register f32 s asm("$f5");
    register f32 x asm("$f4");
    register f32 r asm("$f1");
    g = *(u8**)(a + 0x220);
    w = (u8 *)ef_task_find_by_id_00294A40(a + 0x300, g, *(s16 *)(g + 0xA0));
    n = *(s32 *)(g + 0x48);
    __asm__ volatile("qmtc2.ni %1, $vf31\n\t.word 0x4BFFF97C /* vftoi0.xyzw $vf31, $vf31 */\n\tqmfc2.ni %0, $vf31" : "=r"(n) : "r"(n));
    q = w;
    __asm__("" : "+r"(n) : "f"(r));
    t = D_00405C20;
    n &= 0xFFF;
    r = *(f32 *)(g + 0x40);
    s = t[n];
    x = *(f32 *)(q + 0x90);
    z = s*r;
    z *= 0.0625f;
    z += x;
    *(f32 *)(g + 0x90) = z;
    y = *(f32 *)(g + 0x44);
    __asm__("" : "+f"(s) : "f"(z));
    __asm__("" : "+r"(q) : "f"(s));
    y *= 0.0625f;
    n = (n + 0x400) & 0xFFF;
    s = t[n];
    v = *(f32 *)(q + 0x98);
    r = s*r;
    *(f32 *)(g + 0x94) = y;
    r *= 0.0625f;
    r += v;
    *(f32 *)(g + 0x98) = r;
    return b;
}

u8 *fx_pos_orbit_node_flag_002B6D98(u8 *o, u8 *s) {
    u8 *w = *(u8 **)(o + 0x220);
    u8 *a = ef_task_find_by_id_00294A40(o + 0x300, w, *(s16 *)(w + 0xA0));
    u8 *b = ef_task_find_by_id_00294A40(o + 0x300, w, *(s16 *)(w + 0xA2));
    s32 n;
    /* register pins ($f20, $f1, $f0) only reproduce the original register choice */
    register f32 len asm("$f20");
    register f32 r asm("$f1");
    f32 rad;
    f32 dx;
    f32 dz;
    f32 sq;
    f32 k;
    f32 y;

    n = *(s32 *)(w + 0x48);
    __asm__ volatile("qmtc2.ni %0, $vf31\n\t.word 0x4BFFF97C /* vftoi0.xyzw $vf31, $vf31 */" : : "r"(n));
    __asm__("qmfc2.ni %0, $vf31" : "=r"(n));
    n &= 0xFFF;
    k = 0.0625f;
    rad = *(f32 *)(w + 0x40);
    {
        register f32 e asm("$f0") = D_00405C20[n];
        *(f32 *)(w + 0x90) = e * rad * k + *(f32 *)(a + 0x90);
    }
    n = (n + 0x400) & 0xFFF;
    *(f32 *)(w + 0x98) = D_00405C20[n] * rad * k + *(f32 *)(a + 0x98);
    y = *(f32 *)(w + 0x44) * k;
    *(f32 *)(w + 0x94) = *(f32 *)(a + 0x94) + y;
    dx = *(f32 *)(b + 0x90) - *(f32 *)(a + 0x90);
    dz = *(f32 *)(b + 0x98) - *(f32 *)(a + 0x98);
    sq = dx * dx + dz * dz;
    __asm__ volatile(
        "mfc1 $2, %1\n\t"
        "qmtc2.ni $2, $vf31\n\t"
        ".word 0x4A1F03BD /* vsqrt Q, $vf31x */\n\t"
        "vwaitq\n\t"
        ".word 0x4B0007E0 /* vaddq.x $vf31, $vf0, Q */\n\t"
        "qmfc2.ni $2, $vf31\n\t"
        "mtc1 $2, %0"
        : "=f"(len) : "f"(sq) : "$2");
    r = *(f32 *)(w + 0x30) * k;
    sq = len + r;
    if (rad * k < sq) {
        *(u16 *)(w + 0xB0) &= 0xDFFF;
    } else {
        *(u16 *)(w + 0xB0) |= 0x2000;
    }
    return s;
}

void *fx_pos_orbit_xz_002B6F00(u8 *a, void *out) {
    u8 *p = *(u8 **)(a + 0x220);
    f32 ang, rad, h;
    s32 i;
    f32 c;
    ang = *(f32 *)(p + *(s8 *)(p + 0xA0));
    rad = *(f32 *)(p + *(s8 *)(p + 0xA1));
    h = *(s8 *)(p + 0xA2) ? *(f32 *)(p + *(s8 *)(p + 0xA2)) : 0.0f;
    i = (s32)ang & 0xFFF;
    c = 0.0625f;
    {
        /* register pin only to reproduce the original register choice */
        register f32 t0 asm("$f0") = D_00405C20[i];
        *(f32 *)(p + 0x90) = (t0 * rad + *(f32 *)(p + 0x40)) * c;
    }
    *(f32 *)(p + 0x98) = (D_00405C20[(i + 0x400) & 0xFFF] * rad + *(f32 *)(p + 0x48)) * c;
    *(f32 *)(p + 0x94) = (*(f32 *)(p + 0x44) + h) * c;
    return out;
}

void *fx_pos_orbit_xy_002B6FB8(u8 *a, void *out) {
    u8 *p = *(u8 **)(a + 0x220);
    /* register pins and empty asms only reproduce the original register choice */
    f32 ang, rad, h;
    s32 i;
    register f32 c asm("$f2");
    ang = *(f32 *)(p + *(s8 *)(p + 0xA0));
    rad = *(f32 *)(p + *(s8 *)(p + 0xA1));
    h = *(s8 *)(p + 0xA2) ? *(f32 *)(p + *(s8 *)(p + 0xA2)) : 0.0f;
    i = (s32)ang & 0xFFF;
    c = 0.0625f;
    {
        register f32 t0 asm("$f0") = D_00405C20[i];
        *(f32 *)(p + 0x94) = (t0 * rad + *(f32 *)(p + 0x44)) * c;
    }
    *(f32 *)(p + 0x90) = (D_00405C20[(i + 0x400) & 0xFFF] * rad + *(f32 *)(p + 0x40)) * c;
    *(f32 *)(p + 0x98) = (({ register f32 t1 asm("$f1") = *(f32 *)(p + 0x48); t1; }) + h) * c;
    return out;
}

u8 *fx_pos_offset_by_node_002B7070(u8 *a, u8 *c) {
    u8 *m = *(u8 **)(a + 0x220);
    u8 *v = a + 0x40;
    u8 *w;

    w = ((u8 *(*)(u8 *, u8 *, s32))ef_task_find_by_id_00294A40)(a + 0x300, m, *(s16 *)(m + 0xA0));
    ((void (*)(u8 *))mat_identity_002BDEE0)(a);
    ((void (*)(u8 *, u8 *, u8 *, u8 *))mat_rot_trans_zyx_002BDA28)(a, a, m + 0x30, w + 0x90);
    vec3_scale_002BE1C0(v, 0.0625f, m + 0x40);
    ((void (*)(u8 *, u8 *, u8 *))mat_apply_vec_002BDFB8)(v, a, v);
    __asm__ __volatile__(
        "lq $2, 0x40(%0)\n\t"
        "sd $2, 0x90(%1)\n\t"
        "pextuw $3, $0, $2\n\t"
        "sw $3, 0x98(%1)"
        : : "r"(a), "r"(m) : "$2", "$3", "memory");
    return c;
}

static inline void Interp_002B7128(u8 *t, u8 *x, u8 *y, u8 *d) {
    /* steering only: the "$5" pin and the "$3" clobber reproduce the original register choice */
    register u8 *dd asm("$5") = d;
    __asm__ __volatile__("lui $2, 0x3b80\n\tlqc2 $vf20, 0x0(%3)\n\tlqc2 $vf22, 0x0(%2)\n\tlqc2 $vf23, 0x0(%1)\n\tqmtc2.ni $2, $vf31\n\t.word 0x4BD6BFAC\n\t.word 0x4BD4F798\n\t.word 0x4BDFF798\n\t.word 0x4BD6F7A8\n\tqmfc2.ni $2, $vf30\n\tsd $2, 0x0(%0)\n\tpextuw $2, $0, $2\n\tsw $2, 0x8(%0)" : : "r"(dd), "r"(y), "r"(x), "r"(t) : "$2", "$3", "memory");
}
s32 fx_pos_interp_nodes_002B7128(u8 *a, s32 ret) {
    u8 *o = *(u8 **)(a + 0x220);
    u8 *x, *y, *d;
    a += 0x300;
    x = ef_task_find_by_id_00294A40(a, o, *(s16 *)(o + 0xA0));
    y = ef_task_find_by_id_00294A40(a, o, *(s16 *)(o + 0xA2));
    Interp_002B7128(o + 0x40, x + 0x90, y + 0x90, o + 0x90);
    return ret;
}

u8 *fx_pos_lerp_from_node_002B71D8(u8 *out, u8 *ret) {
    u8 *p = *(u8 **)(out + 0x220);
    u8 *r = ef_task_find_by_id_00294A40(out + 0x300, p, *(s16 *)(p + 0xA0));
    f32 *o = (f32 *)out;
    /* register pins only to reproduce the original allocation */
    register u8 *d asm("$6");
    register u8 *q asm("$5");
    register u8 *w asm("$4");

    w = p + 0x40;
    o[0] = *(f32 *)(p + 0xA4);
    o[1] = *(f32 *)(p + 0x44);
    o[2] = *(f32 *)(p + 0x48);
    d = p + 0x90;
    q = r + 0x90;
    __asm__ volatile(
        "lui $2, 0x3B80\n\t"
        "lqc2 $vf20, 0x0(%0)\n\t"
        "lqc2 $vf22, 0x0(%1)\n\t"
        "lqc2 $vf23, 0x0(%2)\n\t"
        "qmtc2.ni $2, $vf31\n\t"
        ".word 0x4BD6BFAC\n\t" /* vsub.xyz $vf30, $vf23, $vf22 */
        ".word 0x4BD4F798\n\t" /* vmulx.xyz $vf30, $vf30, $vf20x */
        ".word 0x4BDFF798\n\t" /* vmulx.xyz $vf30, $vf30, $vf31x */
        ".word 0x4BD6F7A8\n\t" /* vadd.xyz $vf30, $vf30, $vf22 */
        "qmfc2.ni $2, $vf30\n\t"
        "sd $2, 0x0(%3)\n\t"
        "pextuw $2, $0, $2\n\t"
        "sw $2, 0x8(%3)"
        : : "r"(w), "r"(out), "r"(q), "r"(d) : "$2", "memory");
    return ret;
}

// matched: raw results kept in u, w; the s32 call type of sceVu0ScaleVector keeps $v0 busy
void fx_pos_move_toward_node_002B7280(u8 *a) {
    u8 *p = *(u8 **)(a + 0x220);
    u8 *s, *t;
    u8 *u, *w;
    f32 r, d;
    u = ef_task_find_by_id_00294A40(a + 0x300, p, *(s16 *)(p + 0xA0));
    w = ef_task_find_by_id_00294A40(a + 0x300, p, *(s16 *)(p + 0xA2));
    s = u + 0x90;
    t = w + 0x90;
    r = *(f32 *)(p + 0x40) * 0.0625f;
    d = vec3_distance_002BF010(s, t);
    *(u16 *)(p + 0xB0) &= 0xFFFC;
    if (r < 0.0f) *(u16 *)(p + 0xB0) |= 2;
    if (d <= r) *(u16 *)(p + 0xB0) |= 1;
    __asm__ volatile ("lqc2 $vf30, 0x0(%1)\n\tlqc2 $vf31, 0x0(%0)\n\t.word 0x4BFFF7AC\n\tsqc2 $vf30, 0x0(%2)" : : "r" (s), "r" (t), "r" (a) : "memory");
    sceVu0Normalize((s32)a, (s32)a);
    ((s32 (*)(u8 *, u8 *, f32))sceVu0ScaleVector)(a, a, r);
    __asm__ volatile ("lqc2 $vf30, 0x0(%1)\n\tlqc2 $vf31, 0x0(%0)\n\t.word 0x4BFFF7A8\n\tsqc2 $vf30, 0x0(%2)" : : "r" (s), "r" (a), "r" (p + 0x90) : "memory");
}

void fx_pos_path_from_self_002B7390(u8 *p) {
    u8 *q = *(u8 **)(p + 0x220);
    s16 *t = *(s16 **)(q + 0xA4);
    f32 k = 0.0625f;
    f32 a = *(f32 *)(q + t[0]) * 0.00390625f;
    
    sceVu0ScaleVector(p, q + 0x40, k);
    *(f32 *)(p + 0x10) = t[1] * k;
    *(f32 *)(p + 0x14) = t[2] * k;
    *(f32 *)(p + 0x18) = t[3] + *(f32 *)(q + 0x34);
    *(f32 *)(p + 0x20) = t[4] * k;
    *(f32 *)(p + 0x24) = t[5] * k;
    *(f32 *)(p + 0x28) = t[6] + *(f32 *)(q + 0x34);
    vec_lerp_002BEFE8(p + 0x30, p + 0x10, p + 0x20, a);
    vec3_point_on_circle_xz_002BF140(p + 0x40, p, *(f32 *)(p + 0x30), *(f32 *)(p + 0x34), *(f32 *)(p + 0x38));
    *(f32 *)(q + 0x90) = *(f32 *)(p + 0x40);
    *(f32 *)(q + 0x94) = *(f32 *)(p + 0x44);
    *(f32 *)(q + 0x98) = *(f32 *)(p + 0x48);
}

void fx_pos_path_from_node_002B74C8(u8 *a) {
    u8 *o = *(u8 **)(a + 0x220);
    s16 *h = *(s16 **)(o + 0xA4);
    f32 f = *(f32 *)(o + h[0]) * (1.0f / 256.0f);
    u8 *r = ef_task_find_by_id_00294A40(a + 0x300, o, h[7]);
    *(f32 *)(a + 0x10) = h[1] * (1.0f / 16.0f);
    *(f32 *)(a + 0x14) = h[2] * (1.0f / 16.0f);
    *(f32 *)(a + 0x18) = h[3] + *(f32 *)(o + 0x34);
    *(f32 *)(a + 0x20) = h[4] * (1.0f / 16.0f);
    *(f32 *)(a + 0x24) = h[5] * (1.0f / 16.0f);
    *(f32 *)(a + 0x28) = h[6] + *(f32 *)(o + 0x34);
    vec_lerp_002BEFE8(a + 0x30, a + 0x10, a + 0x20, f);
    vec3_point_on_circle_xz_002BF140(a + 0x40, r + 0x90, *(f32 *)(a + 0x30), *(f32 *)(a + 0x34), *(f32 *)(a + 0x38));
    *(f32 *)(o + 0x90) = *(f32 *)(a + 0x40);
    *(f32 *)(o + 0x94) = *(f32 *)(a + 0x44);
    *(f32 *)(o + 0x98) = *(f32 *)(a + 0x48);
}

void fx_pos_path_lerp_circle_002B7608(u8 *p) {
    u8 *o = *(u8 **)(p + 0x220);
    s16 *h = *(s16 **)(o + 0xA4);
    f32 k = 0.0625f;
    f32 s = *(f32 *)(o + h[0]) * (1.0f / 256.0f);
    sceVu0ScaleVector(p, o + 0x40, k);
    *(f32 *)(p + 0x10) = h[1] * k;
    *(f32 *)(p + 0x14) = h[2] * k;
    *(f32 *)(p + 0x18) = h[3] + *(f32 *)(o + 0x34);
    *(f32 *)(p + 0x20) = h[4] * k;
    *(f32 *)(p + 0x24) = h[5] * k;
    *(f32 *)(p + 0x28) = h[6] + *(f32 *)(o + 0x34);
    vec3_point_on_circle_xz_002BF140(p + 0x30, p, *(f32 *)(p + 0x10), *(f32 *)(p + 0x14), *(f32 *)(p + 0x18));
    vec3_point_on_circle_xz_002BF140(p + 0x40, p, *(f32 *)(p + 0x20), *(f32 *)(p + 0x24), *(f32 *)(p + 0x28));
    vec_lerp_002BEFE8(p + 0x50, p + 0x30, p + 0x40, s);
    *(f32 *)(o + 0x90) = *(f32 *)(p + 0x50);
    *(f32 *)(o + 0x94) = *(f32 *)(p + 0x54);
    *(f32 *)(o + 0x98) = *(f32 *)(p + 0x58);
}

void fx_pos_path_variant_anim_002B7768(u8 *p) {
    u8 *s = *(u8 **)(p + 0x220);
    u8 *h = *(u8 **)(s + 0xA4);
    f32 f = *(f32 *)(s + *(s16 *)(h + 6)) * 0.00390625f;
    u8 *tb = D_00455A00;
    s16 *v;
    u8 *p10;
    u8 *p20;
    v = (s16 *)(h + *(s16 *)(h + 4) + (tb + *(u16 *)(s + 0x14) * 0x20)[0x1B] * 20);
    p10 = p + 0x10;
    p20 = p + 0x20;
    sceVu0ScaleVector(p, s + 0x40, 0.0625f);
    *(f32 *)(p + 0x10) = v[0] * 0.0625f;
    *(f32 *)(p + 0x14) = v[1] * 0.0625f;
    *(f32 *)(p + 0x18) = v[2] + *(f32 *)(s + 0x34);
    *(f32 *)(p + 0x20) = v[5] * 0.0625f;
    *(f32 *)(p + 0x24) = v[6] * 0.0625f;
    *(f32 *)(p + 0x28) = v[7] + *(f32 *)(s + 0x34);
    vec_lerp_002BEFE8(p + 0x30, p10, p20, f);
    vec3_point_on_circle_xz_002BF140(p + 0x40, p, *(f32 *)(p + 0x30), *(f32 *)(p + 0x34), *(f32 *)(p + 0x38));
    *(f32 *)(s + 0x90) = *(f32 *)(p + 0x40);
    *(f32 *)(s + 0x94) = *(f32 *)(p + 0x44);
    *(f32 *)(s + 0x98) = *(f32 *)(p + 0x48);
    *(f32 *)(p + 0x10) = v[3];
    *(f32 *)(p + 0x14) = v[4];
    *(f32 *)(p + 0x20) = v[8];
    *(f32 *)(p + 0x24) = v[9];
    vec_lerp_002BEFE8(p + 0x50, p10, p20, f);
    *(f32 *)(s + 0x4C) = *(f32 *)(p + 0x54);
    *(f32 *)(s + 0x3C) = *(f32 *)(p + 0x50);
}

void fx_pos_path_params_002B7948(u8 *a) {
    u8 *g = *(u8 **)(a + 0x220);
    s16 *t = *(s16 **)(g + 0xA4);
    f32 k = *(f32 *)(g + t[3]) * 0.00390625f;
    t = (s16 *)((u8 *)t + t[2]);
    sceVu0ScaleVector(a, g + 0x40, 0.0625f);
    *(f32 *)(a + 0x10) = t[0] * 0.0625f;
    *(f32 *)(a + 0x14) = t[1] * 0.0625f;
    *(f32 *)(a + 0x18) = t[2] + *(f32 *)(g + 0x34);
    *(f32 *)(a + 0x20) = t[5] * 0.0625f;
    *(f32 *)(a + 0x24) = t[6] * 0.0625f;
    *(f32 *)(a + 0x28) = t[7] + *(f32 *)(g + 0x34);
    vec_lerp_002BEFE8(a + 0x30, a + 0x10, a + 0x20, k);
    vec3_point_on_circle_xz_002BF140(a + 0x40, a, *(f32 *)(a + 0x30), *(f32 *)(a + 0x34), *(f32 *)(a + 0x38));
    *(f32 *)(g + 0x90) = *(f32 *)(a + 0x40);
    *(f32 *)(g + 0x94) = *(f32 *)(a + 0x44);
    *(f32 *)(g + 0x98) = *(f32 *)(a + 0x48);
    *(f32 *)(a + 0x10) = t[3];
    *(f32 *)(a + 0x14) = t[4];
    *(f32 *)(a + 0x20) = t[8];
    *(f32 *)(a + 0x24) = t[9];
    vec_lerp_002BEFE8(a + 0x50, a + 0x10, a + 0x20, k);
    *(f32 *)(g + 0x4C) = *(f32 *)(a + 0x54);
    *(f32 *)(g + 0x3C) = *(f32 *)(a + 0x50);
}

void fx_pos_path_variant_lerp_002B7B08(u8 *p) {
    u8 *o = *(u8 **)(p + 0x220);
    s16 *h = *(s16 **)(o + 0xA4);
    f32 k = 0.0625f;
    f32 s = *(f32 *)(o + h[3]) * (1.0f / 256.0f);
    h = (s16 *)((u8 *)h + h[2]);
    h = (s16 *)((u8 *)h + ((S20_455A00 *)D_00455A00)[*(u16 *)(o + 0x14)].pad8[0x13] * 0x14);
    sceVu0ScaleVector(p, o + 0x40, k);
    *(f32 *)(p + 0x10) = h[0] * k;
    *(f32 *)(p + 0x14) = h[1] * k;
    *(f32 *)(p + 0x18) = h[2] + *(f32 *)(o + 0x34);
    *(f32 *)(p + 0x20) = h[5] * k;
    *(f32 *)(p + 0x24) = h[6] * k;
    *(f32 *)(p + 0x28) = h[7] + *(f32 *)(o + 0x34);
    vec3_point_on_circle_xz_002BF140(p + 0x30, p, *(f32 *)(p + 0x10), *(f32 *)(p + 0x14), *(f32 *)(p + 0x18));
    vec3_point_on_circle_xz_002BF140(p + 0x40, p, *(f32 *)(p + 0x20), *(f32 *)(p + 0x24), *(f32 *)(p + 0x28));
    vec_lerp_002BEFE8(p + 0x50, p + 0x30, p + 0x40, s);
    *(f32 *)(o + 0x90) = *(f32 *)(p + 0x50);
    *(f32 *)(o + 0x94) = *(f32 *)(p + 0x54);
    *(f32 *)(o + 0x98) = *(f32 *)(p + 0x58);
    *(f32 *)(p + 0x10) = h[3];
    *(f32 *)(p + 0x14) = h[4];
    *(f32 *)(p + 0x20) = h[8];
    *(f32 *)(p + 0x24) = h[9];
    vec_lerp_002BEFE8(p + 0x50, p + 0x10, p + 0x20, s);
    *(f32 *)(o + 0x4C) = *(f32 *)(p + 0x54);
    *(f32 *)(o + 0x3C) = *(f32 *)(p + 0x50);
}

void fx_pos_path_lerp_params_002B7D00(u8 *p) {
    u8 *b = *(u8 **)(p + 0x220);
    s16 *h = *(s16 **)(b + 0xA4);
    f32 s = 0.0625f;
    f32 r;
    f32 x, y, z;
    r = *(f32 *)(b + h[3]) * 0.00390625f;
    h = (s16 *)((u8 *)h + h[2]);
    sceVu0ScaleVector(p, b + 0x40, s);
    x = h[0] * s;
    *(f32 *)(p + 0x10) = x;
    y = h[1] * s;
    *(f32 *)(p + 0x14) = y;
    z = h[2] + *(f32 *)(b + 0x34);
    *(f32 *)(p + 0x18) = z;
    *(f32 *)(p + 0x20) = h[5] * s;
    *(f32 *)(p + 0x24) = h[6] * s;
    *(f32 *)(p + 0x28) = h[7] + *(f32 *)(b + 0x34);
    vec3_point_on_circle_xz_002BF140(p + 0x30, p, x, y, z);
    vec3_point_on_circle_xz_002BF140(p + 0x40, p, *(f32 *)(p + 0x20), *(f32 *)(p + 0x24), *(f32 *)(p + 0x28));
    vec_lerp_002BEFE8(p + 0x50, p + 0x30, p + 0x40, r);
    *(f32 *)(b + 0x90) = *(f32 *)(p + 0x50);
    *(f32 *)(b + 0x94) = *(f32 *)(p + 0x54);
    *(f32 *)(b + 0x98) = *(f32 *)(p + 0x58);
    *(f32 *)(p + 0x10) = h[3];
    *(f32 *)(p + 0x14) = h[4];
    *(f32 *)(p + 0x20) = h[8];
    *(f32 *)(p + 0x24) = h[9];
    vec_lerp_002BEFE8(p + 0x50, p + 0x10, p + 0x20, r);
    *(f32 *)(b + 0x4C) = *(f32 *)(p + 0x54);
    *(f32 *)(b + 0x3C) = *(f32 *)(p + 0x50);
}

void opf_spl_gw(u8 *a0) {
    u8 *s;
    u8 *t;
    s = *(u8 **)(a0 + 0x220);
    t = *(u8 **)(ef_task_find_by_id_00294A40(a0 + 0x300, s, *(s16 *)(s + 0xA0)) + 0xBC);
    if (t == 0) { scePrintf(D_004886B0);
    exit(1);
    } spl_eval_3d_002BE840(a0, *(f32 *)(s + *(s8 *)(s + 0xA2)) * 0.00390625f, *(s32 *)(t + 8), *(s32 *)(t + 0xC), *(s16 *)t);
    if (*(s8 *)(t + 7)) vec3_scale_002BE1C0(s + 0x90, 16.0f, a0);
    else vec3_scale_002BE1C0(s + 0x90, 1.0f, a0);
}

void pmng_init_002B7FA0(void) {
    s32 i = 0;
    u8 *p = D_005670A0;
    s32 *q = D_00566CA0;
    D_005893A0 = D_00384AE0;
    do { memset_lib((s32)p, 0, 0x100);
    *(s16 *)(p + 0x1E) = i;
    *q = 0;
    i++;
    p += 0x100;
    q++;
    } while (i < 0x100);
    ppp_mem_setup_00258FA8(D_005770A0, 0, (s32)D_00384B60, 0x80000);
}

void pmng_clear_flag_002B8038(void) {
    D_005892B1 = 0;
}

void stub_002B8048(void) {
}

extern s16 D_0045A320;

typedef struct {
    u8 p0[0x54];
    s32 x54;
    s32 x58;
} G_002B8050;

void frame_task_timed_002B8050(void) {
    u16 t = *(volatile s32 *)0x10000000;
    G_002B8050 *g;

    {
        u8 *st = D_2008D88;
        if (D_005892B0 && *(s8 *)(st + 2)) {
            dbg_call_207C4A8_002BC2C8(*(s16 *)(st + 0x42) << 8);
        }
    }
    g = (G_002B8050 *)D_004559C0;
    if (g->x58 != 0) {
        g->x54 = g->x58;
        D_00404BC8 = 0;
    } else {
        g->x54 = D_00404BC4;
        D_00404BC8 = D_00404BC0 + 0xE0000;
    }
    ef_debug_draw_status_00293070(0, 0);
    if (g->x58 == 0) {
        D_00404BC4 = g->x54;
    }
    *(void **)&D_00404BC8 = 0;
    D_0045A320 = *(volatile s32 *)0x10000000 - t;
}

extern s16 D_0045A328;
void ef_system_draw_002B1BC0(s32 a);

typedef struct {
    u8 p0[0x54];
    s32 x54;
    s32 x58;
} G_002B8130;

void frame_task_timed_002B8130(void) {
    u16 t = *(volatile s32 *)0x10000000;
    G_002B8130 *g;

    op_texqueue_process_002E09B8();
    ((void (*)(u32))op_vram_reload_002E0C48)(0xFFFFFFFF);
    snd_queue_process_00292918();
    {
        u8 *st = D_2008D88;
        if (D_005892B0 && *(s8 *)(st + 2)) {
            dbg_call_207C4A8_002BC2C8(*(s16 *)(st + 0x42) << 8);
        }
    }
    g = (G_002B8130 *)D_004559C0;
    if (g->x58 == 0) {
        g->x54 = D_00404BC4;
        D_00404BC8 = D_00404BC0 + 0xE0000;
    }
    cam_copy_matrix_367060_001B9608((s32)D_004051C0);
    cam_copy_view_matrix_001BA528((s32)D_00405200);
    ef_debug_draw_status_00293070(0, 1);
    ef_system_draw_002B1BC0(0);
    g = (G_002B8130 *)D_004559C0;
    if (g->x58 == 0) {
        D_00404BC4 = g->x54;
    }
    *(void **)&D_00404BC8 = 0;
    D_0045A328 = *(volatile s32 *)0x10000000 - t;
}

void stub_002B8240(void) {
}

void frame_task_002B8248(void) {
    struct { u8 p[0x54]; s32 w54; s32 w58; } *g = (void *)D_004559C0;
    if (!g->w58) {
        g->w54 = D_00404BC4;
        D_00404BC8 = D_00404BC0 + 0xE0000;
    }
    ef_debug_draw_status_00293070(0, 2);
    if (!g->w58) {
        D_00404BC4 = g->w54;
    }
    D_00404BC8 = 0;
}

typedef struct { s32 a, b, c, d; } Q_2B82C8;
typedef struct { u8 pad[0x20]; Q_2B82C8 q; } S_2B82C8;
void pmng_update_object_002B82C8(u8 *o) {
    u8 *p = *(u8 **)(o + 0xD0);
    S_2B82C8 *g = (S_2B82C8 *)D_005770A0;
    {
        s32 a = *(s32 *)(p + 0x14), b = *(s32 *)(p + 0x18), c = *(s32 *)(p + 0x1C), d = *(s32 *)(p + 0x20);
        g->q.a = a;
        g->q.b = b;
        g->q.c = c;
        g->q.d = d;
    *(void **)&D_00556614 = g;
    }
    if (ef_is_above_0xFFFFF_002A8BD8(p) == 0) ppp_relocate_pdt_00258DB8(p);
}

extern u8 D_004886E0[];
void ppp_mng_init_00258AF0(u8 *, s32, s32 *, s32);
void ppp_chara_dlg_set_message_00259F10();

static inline void h_002B8338_set(u8 *a, u8 *b) {
    *(u8 **)&D_00556614 = a;
    {
        s32 t0 = *(s32 *)(b + 0x14);
        s32 t1 = *(s32 *)(b + 0x18);
        s32 t2 = *(s32 *)(b + 0x1C);
        s32 t3 = *(s32 *)(b + 0x20);
        *(s32 *)(a + 0x24) = t1;
        *(s32 *)(a + 0x28) = t2;
        *(s32 *)(a + 0x2C) = t3;
        *(s32 *)(a + 0x20) = t0;
    }
}

void pmng_alloc_object_002B8338(u8 *p) {
    s16 i;
    s32 id;
    u8 *o;

    h_002B8338_set(D_005770A0, *(u8 **)(p + 0xD0));
    id = (*(u8 *)(p + 0x1E) << 16) + *(u16 *)(p + 0x1A);
    for (i = 0; i < 0x100; i++) {
        if (D_00566CA0[i] == id) goto found;
    }
    for (i = 0; i < 0x100; i++) {
        if (D_00566CA0[i] == 0) goto add;
    }
    scePrintf(D_004886E0);
    exit(1);
found:
    *(u8 **)&D_00556614 = D_005770A0;
    ppp_obj_free_all_00258778(D_005670A0 + i * 0x100);
add:
    o = D_005670A0 + i * 0x100;
    D_00566CA0[i] = id;
    *(u8 **)&D_00556614 = D_005770A0;
    *(u8 **)(p + 0xBC) = o;
    ((void (*)(u8 *, s32, s32, s32))ppp_mng_init_00258AF0)(o, 0x1000, ((s32 *)*(s32 *)(*(s32 *)(p + 0xD0) + 0x10))[*(u8 *)(p + 0xD4)], 1);
    ((void (*)(u8 *, u8 *, s32, s32, s32))ppp_chara_dlg_set_message_00259F10)(D_005770A0, o, *(u8 *)(p + 0xD4), *(s8 *)(p + 0xD5), D_00459A00[*(u8 *)(p + 0x18)]);
    ppp_chara_dlg_refresh_thunk_b_0025A0A0(o, *(s32 *)(p + 0xD8));
}

s32 pmng_step_object_002B8510(u8 *a0) {
    u8 *o = *(u8 **)(a0 + 0xBC);
    s32 *s = *(s32 **)(a0 + 0xD0);
    s32 r;
    s32 t0, t1, t2, t3;
    D_00556614 = (s32)D_005770A0;
    t0 = s[5];
    t1 = s[6];
    t2 = s[7];
    t3 = s[8];
    ((s32 *)D_005770A0)[8] = t0;
    ((s32 *)D_005770A0)[9] = t1;
    ((s32 *)D_005770A0)[10] = t2;
    ((s32 *)D_005770A0)[11] = t3;
    r = ppp_mng_update_frame_00259588(o, 0x30);
    if (r) { D_00556614 = (s32)D_005770A0;
    D_00566CA0[*(u16 *)(o + 0x1E)] = 0;
    ppp_obj_free_all_00258778(o);
    } return r;
}

void stub_002B85B8(void) {
}

void pmng_free_all_002B85C0(void) {
    s32 i;

    D_00556614 = (s32)D_005770A0;
    for (i = 0; i < 0x100; i++) {
        if (D_00566CA0[i]) {
            D_00566CA0[i] = 0;
            D_00556614 = (s32)D_005770A0;
            ppp_obj_free_all_00258778(D_005670A0 + i * 0x100);
        }
    }
}

s32 pmng_free_object_002B8650(u8 *o) {
    u8 *s;
    if (o[0xBB] == 3 && (s = *(u8 **)(o + 0xBC)) != 0) {
        D_00556614 = (s32)D_005770A0;
        ppp_obj_free_all_00258778(s);
        *(s32 *)(o + 0xBC) = 0;
        D_00566CA0[*(u16 *)(s + 0x1E)] = 0;
        o[0xBB] = 0;
    }
}

void stub_002B86C8(void) {
}

void op_system_init_002B86D0(void) {
    op_init_globals_002B86F8();
    stub_002B8840();
    op_spr_init_002BB090();
}

typedef struct {
    s16 x, y, z;
} S002B86F8Vec3s;

typedef struct {
    f32 x, y, z, w;
} S002B86F8Vec4;

extern s8 D_00404B60;
extern s32 D_00404BD4;
extern s32 D_00404BD8;
extern s32 D_00404BDC;
extern s32 D_00404BE0;
extern s32 D_00404BE4;
extern u8 D_00588690[];
extern S002B86F8Vec3s D_0045A310;
extern s16 D_0045A318;
extern u32 D_00577250;
extern S002B86F8Vec4 D_00577260;

void op_init_globals_002B86F8(void) {
    s32 i;

    if (D_00404B60 == 0) {
        D_00404B60 = 1;
        D_00404BCC = 0x1D00000;
        sceVu0UnitMatrix(D_00588690);
        sceVu0UnitMatrix(D_00588690 + 0x40);
        sceVu0UnitMatrix(D_00588690 + 0x80);
        sceVu0UnitMatrix(D_00588690 + 0xC0);
        ((S002B86F8Vec3s *)&D_0045A318)->x = ((S002B86F8Vec3s *)&D_0045A318)->y = ((S002B86F8Vec3s *)&D_0045A318)->z = 0;
        D_0045A310.x = D_0045A310.y = D_0045A310.z = 0;
        D_00404BD4 = sceDmaGetChan(0);
        D_00404BD8 = sceDmaGetChan(1);
        D_00404BDC = sceDmaGetChan(2);
        D_00404BE0 = sceDmaGetChan(8);
        D_00404BE4 = sceDmaGetChan(9);
        D_00577250 = 0x80808080;
        D_00577260.x = D_00577260.y = D_00577260.z = D_00577260.w = 1.0f;
        for (i = 0; i < 0x80; i++) {
            D_00577370[i] = -1;
            D_005773F0[i].f = 0;
        }
    }
}

void stub_002B8840(void) {
}

extern u64 D_00577368;
extern u8 D_005771A0[];
extern s32 D_00577270[];
void ot_clear_main_002BA0E8(void);

void gs_init_env_packets_002B8848(u8 *a0, s32 a1) {
    u64 *s = (u64 *)(a0 + 0x60);
    u64 *p;
    u64 z;

    if (a1 & 1) {
        s = (u64 *)(a0 + 0x150);
    }
    ffx_fog_params_update_00291FC0();
    p = (u64 *)D_005770F0;
    p[2] = 0x9000000000008001;
    p[3] = 0xEEEEEEEEEEE;
    p[4] = s[0];
    p[5] = 0x4C;
    z = s[2];
    D_00577368 = z & 0xFFFFFFFF;
    p[6] = z | 0x100000000;
    p[7] = 0x4E;
    p[8] = s[4];
    p[9] = 0x18;
    p[10] = s[6];
    p[11] = 0x40;
    p[12] = 0x5000D;
    p[13] = 0x47;
    p[14] = 0x21;
    p[15] = 0x14;
    p[18] = 0;
    p[19] = 8;
    p[16] = 0x8000000000;
    p[17] = 0x3B;
    p[20] = (u64)D_005885C0[0] | ((u64)D_005885C0[1] << 8) | ((u64)D_005885C0[2] << 16);
    p[21] = 0x3D;
    p = (u64 *)D_005771A0;
    p[2] = 0x9000000000008001;
    p[3] = 0xEEEEEEEEEEE;
    p[4] = s[0];
    p[5] = 0x4C;
    z = s[2];
    p[6] = z & 0xFFFFFFFF;
    p[7] = 0x4E;
    p[8] = s[4];
    p[9] = 0x18;
    p[10] = s[6];
    p[11] = 0x40;
    p[12] = 0x5000D;
    p[13] = 0x47;
    p[14] = 0x21;
    p[15] = 0x14;
    p[18] = 0;
    p[19] = 8;
    p[16] = 0x8000000000;
    p[17] = 0x3B;
    p[20] = (u64)D_005885C0[0] | ((u64)D_005885C0[1] << 8) | ((u64)D_005885C0[2] << 16);
    p[21] = 0x3D;
    ot_clear_main_002BA0E8();
    ot_add_main_002BA338(D_005770F0, 0xB, 0, 0);
    ot_add_main_002BA338((u8 *)D_005771A0, 0xB, 0x103A, 0);
    D_00577270[0] = 0;
    D_00577270[1] = 0;
    D_00577270[2] = 0;
    D_00577270[3] = 0;
    D_00577270[4] = 0;
    D_00577270[5] = 0;
}

void gs_init_env_wrapper_002B8A98(u8 *a0, s32 a1) {
    gs_init_env_packets_002B8848(a0, a1);
}

void gs_send_env_packet_002B8AA0(void) {
    u128 pk[11];
    u128 *src = (u128 *)D_005770F0;
    pk[0] = 0x7000000A;
    pk[1] = src[1];
    pk[2] = src[2];
    pk[3] = src[3];
    pk[4] = src[4];
    pk[5] = src[5];
    pk[6] = src[6];
    pk[7] = src[7];
    pk[8] = src[8];
    pk[9] = src[9];
    pk[10] = src[10];
    sceGsSyncPath(0, 0);
    ((void (*)(s32))FlushCache)(0);
    sceDmaSend(D_00404BDC, (s32)pk);
    sceGsSyncPath(0, 0);
}

/* NOT MATCHED: 2 differing lines (sw zero,0x20 is scheduled before the mask ori instead of after it) */




extern u64 D_00577120;

void gs_send_reg_packet_002B8B50(void) {
    u8 *p;
    s32 next;
    s32 tadr;
    u32 chcr;
    u32 mask;
    u64 dma;

    p = (u8 *)op_spr_alloc(0x40);
    __asm__ volatile ("sq $0, 0(%0)" : : "r" (p) : "memory");
    *(u64 *)(p + 0x0) = 0x70000002;
    *(u64 *)(p + 0x10) = 0x1000000000008001;
    *(u64 *)(p + 0x18) = 0xE;
    *(u128 *)(p + 0x20) = *(u128 *)&D_00577120;
    next = (s32)(p - (u8 *)0x80000000);
    dma = 0x1000A000;
    tadr = *(s32 *)0x1000A030;
wait:
    chcr = *(u32 *)0x1000A000;
    if (chcr & 0x100) goto wait;
    if (tadr != -1) *(s32 *)0x1000A030 = next;
    mask = 0xFFFFFFF3;
    /* the two empty asms only reproduce the original order of the mask setup, the QWC store and the and */
    __asm__ volatile("" :: "r"(mask));
    ((u32 *)(u32)dma)[8] = 0;
    __asm__ volatile("" : "=r"(mask) : "0"(mask));
    mask &= chcr;
    ((u32 *)(u32)dma)[0] = mask | 0x105;
wait2:
    if (*(volatile u32 *)0x1000A000 & 0x100) goto wait2;
    op_spr_free(0x40);
}

void rand_vu_seed_002B8C28(void) {
    s32 r = ((s32 (*)(void))rand)();
    __asm__ volatile("daddu $3, %0, $0\n\tqmtc2.ni $3, $vf31\n\t.word 0x4A00FC3E /* vrinit R, $vf31x */" : : "r"(r) : "$3");
}

s32 math_ceil_log2_002B8C50(s32 a0) {
    s32 v = 1, n = 0;
    while (v < a0) { v <<= 1;
    n++;
    } return n;
}

extern u64 D_005770E0;

void gs_push_frame_reg_002B8C88(s32 a, s32 b, s32 c) {
    u8 *g = D_005770F0;
    u64 *p = (u64 *)op_spr_alloc(0x40);
    u64 v = (u64)a | ((u64)b << 16) | ((u64)c << 24);
    D_005770E0 = *(u64 *)(g + 0x20);
    *(u64 *)(g + 0x20) = v;
    p[0] = 0x70000003;
    p[2] = 0x2000000000008001;
    p[3] = 0xEE;
    p[5] = 0x4C;
    p[7] = 0x4D;
    p[4] = v;
    p[6] = v;
    sceGsSyncPath(0, 0);
    sceDmaSend(D_00404BDC, (u32)p | 0x80000000);
    sceGsSyncPath(0, 0);
    op_spr_free(0x40);
}

extern u64 D_005770E0;

void gs_pop_frame_reg_002B8D68(void) {
    u8 *g = D_005770F0;
    u64 *p = (u64 *)op_spr_alloc(0x40);
    u64 v = D_005770E0;

    *(u64 *)(g + 0x20) = v;
    p[0] = 0x70000003;
    p[2] = 0x2000000000008001;
    p[3] = 0xEE;
    p[5] = 0x4C;
    p[4] = v;
    p[6] = v;
    p[7] = 0x4D;
    sceGsSyncPath(0, 0);
    sceDmaSend(D_00404BDC, (s32)p | 0x80000000);
    sceGsSyncPath(0, 0);
    op_spr_free(0x40);
}

void gs_send_frame_with_mask_002B8E18(s32 a0) {
    u8 *src = D_005770F0;
    u8 *p = (u8 *)op_spr_alloc(0x30);
    *(u64 *)p = 0x70000002;
    *(u64 *)(p + 0x10) = 0x1000000000008001;
    *(u64 *)(p + 0x18) = 0xE;
    *(u128 *)(p + 0x20) = *(u128 *)(src + 0x20);
    if (a0 != 0) {
        *(s32 *)(p + 0x24) = a0;
    }
    sceGsSyncPath(0, 0);
    sceDmaSend(D_00404BDC, (s32)p | 0x80000000);
    sceGsSyncPath(0, 0);
    op_spr_free(0x30);
}

/* Steering: same DMA packet code as op_oef2_clut_upload_chain_002DF7C8. The empty asms emit nothing: they only keep the packet steps
 * in strict order, and the one in the loop increment keeps $3-$5 occupied until the loop test. The pins give
 * the fixed roles ($3 count/mode, $4 tag/chcr, $5 address) the original DMA start uses. */
void gs_clear_vram_zero_002B8EC0(s32 tbp, s32 h, s32 unused_arg) {
    u8 unused[0xC0];
    u8 *p;
    u8 *q;
    u8 *buf;
    u8 *img;
    u8 *e;
    u8 *d;
    u16 bp;
    s32 i;
    s32 n;
    register u32 id __asm__("$4");
    register s32 j __asm__("$3");
    register u32 addr __asm__("$5");
    register u64 giftag __asm__("$8");
    register u64 regs __asm__("$5");
    register s32 t __asm__("$2") = tbp;
    bp = t;
    p = (u8 *)op_spr_alloc(0xC00);
    sceGsSetDefLoadImage(p, (s16)bp, 1, 0, 0, 0, 0x10, 0x10);
    img = p + 0x80000800;
    q = p + 0x100;
    id = 0x30000005;
    __asm__ volatile("" : "=r"(q), "=r"(id) : "0"(q), "1"(id));
    *(u32 *)q = id;
    __asm__ volatile("");
    *(u32 *)(q + 4) = (s32)p - (s32)0x80000000;
    __asm__ volatile("");
    buf = (u8 *)((u32)img & 0x7FFFFFFF);
    e = buf + 0x3F0;
    for (j = 0x3F0; j >= 0; j -= 0x10) {
        *(u128 *)e = 0;
        e -= 0x10;
    }
    /* n = h / 32 is shared with the loop test by cse, so the division comes before the asm */
    for (i = 0; i < h / 32; ({ n = h / 32; i++; __asm__ volatile("" : : "r"(j), "r"(id), "r"(addr)); })) {
        sceGsSyncPath(0, 0);
        giftag = 0x2000000000000001;
        regs = 0xEEEE;
        q = p + 0x110;
        for (j = 7; j >= 0; j--) {
            __asm__ volatile("sq $0, 0(%0)" : : "r"(q) : "memory");
            id = 0x10000004;
            *(u32 *)q = id;
            __asm__ volatile("");
            *(u64 *)(q + 0x10) = giftag;
            *(u64 *)(q + 0x18) = regs;
            *(u128 *)(q + 0x20) = *(u128 *)(p + 0x10);
            *(u128 *)(q + 0x30) = *(u128 *)(p + 0x40);
            __asm__ volatile("");
            *(u16 *)(q + 0x24) = bp;
            __asm__ volatile("");
            *(u128 *)(q + 0x40) = *(u128 *)(p + 0x50);
            __asm__ volatile("sq $0, 0x50(%0)" : : "r"(q) : "memory");
            id = 0x30000040;
            *(u32 *)(q + 0x50) = id;
            __asm__ volatile("");
            *(u32 *)(q + 0x54) = (u32)img;
            __asm__ volatile("");
            bp += 4;
            q += 0x60;
        }
        __asm__ volatile("sq $0, 0(%0)" : : "r"(q) : "memory");
        id = 0x70000000;
        *(u32 *)q = id;
        __asm__ volatile("");
        addr = (u32)p + 0x80000100;
        __asm__ volatile("");
        d = (u8 *)0x10008000;
        __asm__ volatile("");
        j = 4;
        id = j | 0x101;
        __asm__ volatile("" : : "r"(j), "r"(id)); /* keeps the dead constant 4 */
        *(volatile u32 *)(d + 0x2020) = 0;
        *(volatile u32 *)(d + 0x2030) = addr;
        *(volatile u32 *)(d + 0x2000) = id;
        __asm__ volatile("");
    }
    sceGsSyncPath(0, 0);
    op_spr_free(0xC00);
}

/* Steering: the empty asms only stop the scheduler from mixing the steps, as in op_oef2_clut_upload_chain_002DF7C8 (same strict statement
 * order and same dead "li $3, 4" in the DMA start). The pins and the h/x operands only reproduce the register choice. */
void gs_fill_vram_rgb_002B90C0(s32 x, s32 h, s32 color, s32 d) {
    u8 unused[0xC0];
    u8 *p;
    u8 *q;
    u8 *buf;
    u32 img;
    register u32 tag __asm__("$2");
    u32 addr;
    u8 *reg;
    s32 i;
    s32 lim;
    register s32 j __asm__("$3");
    s8 r;
    s8 g;
    s8 b;
    register s32 mode __asm__("$3");
    register s32 chcr __asm__("$4");

    p = (u8 *)op_spr_alloc(0xC00);
    sceGsSetDefLoadImage(p, (s16)x, 1, (s16)d, 0, 0, 0x10, 0x10);
    img = (u32)p + 0x80000800;
    __asm__("" : "=r"(img) : "0"(img));
    __asm__("" : "=r"(img) : "0"(img));
    tag = 0x30000005;
    q = p + 0x100;
    __asm__("" : "=r"(q) : "0"(q));
    __asm__("" : "=r"(tag) : "0"(tag));
    *(u32 *)q = tag;
    __asm__ volatile("");
    *(volatile u32 *)(q + 4) = (s32)p - (s32)0x80000000;
    __asm__ volatile("");
    buf = (u8 *)(img & 0x7FFFFFFF);
    r = color;
    g = color >> 8;
    b = color >> 16;
    for (i = 0; i < 0x400; i += 9) {
        buf[i + 0] = buf[i + 3] = buf[i + 6] = r;
        buf[i + 1] = buf[i + 4] = buf[i + 7] = g;
        buf[i + 2] = buf[i + 5] = buf[i + 8] = b;
    }
    i = 0;
    if (i < h / 32) do {
        sceGsSyncPath(0, 0);
        q = p + 0x110;
        for (j = 7; j >= 0; j--) {
            __asm__ volatile("sq $0, 0(%0)" : : "r"(q) : "memory");
            tag = 0x10000004; *(u32 *)q = tag;
            __asm__ volatile("");
            *(u128 *)(q + 0x20) = *(u128 *)(p + 0x10);
            *(u64 *)(q + 0x10) = 0x2000000000000001;
            *(u64 *)(q + 0x18) = 0xEEEE;
            __asm__ volatile("");
            *(u128 *)(q + 0x30) = *(u128 *)(p + 0x40);
            __asm__ volatile("");
            *(u16 *)(q + 0x24) = x;
            __asm__ volatile("");
            *(u128 *)(q + 0x40) = *(u128 *)(p + 0x50);
            __asm__ volatile("sq $0, 0x50(%0)" : : "r"(q) : "memory");
            tag = 0x30000030; *(u32 *)(q + 0x50) = tag;
            __asm__ volatile("");
            *(u32 *)(q + 0x54) = img;
            __asm__ volatile("" : : "r"(h), "r"(x));
            x += 4;
            q += 0x60;
        }
        __asm__ volatile("sq $0, 0(%0)" : : "r"(q) : "memory");
        *(u32 *)q = 0x70000000;
        __asm__ volatile("");
        addr = (u32)p + 0x80000100;
        __asm__ volatile("");
        reg = (u8 *)0x10008000;
        __asm__ volatile("");
        mode = 4;
        chcr = mode | 0x101;
        __asm__ volatile("" : : "r"(mode), "r"(chcr)); /* keeps the dead constant 4 */
        *(volatile u32 *)(reg + 0x2020) = 0;
        *(volatile u32 *)(reg + 0x2030) = addr;
        *(volatile u32 *)(reg + 0x2000) = chcr;
        __asm__ volatile("");
        i++;
        { /* lim = h / 32, written out so that the sign test uses $6 */
            register s32 m1 __asm__("$6") = -1;
            lim = h;
            m1 = m1 < h;
            if (!m1) lim = h + 0x1F;
            lim >>= 5;
        }
    } while (i < lim);
    sceGsSyncPath(0, 0);
    op_spr_free(0xC00);
}

void gs_fill_work_buffer_002B92F8(s32 a) {
    gs_fill_vram_rgb_002B90C0(gs_get_buffer_address_002E0F18(3, 1), 0xD00, a, 0x31);
}

void gs_fill_frame_buffer_002B9338(s32 a, s32 b) {
    u64 v = D_00577110;
    s32 x = v & 0x1FF;
    if (b == 0) {
        if (x != 0) x = 0xD00;
    } else {
        if (x != 0) x = 0;
        else x = 0xD00;
    }
    if (v & 0x1000000) gs_fill_vram_rgb_002B90C0(x, 0xD00, a, 1);
    else gs_clear_vram_zero_002B8EC0(x, 0xD00, a);
}

extern u64 D_00577120;

void gs_set_zbuf_002B9390(s32 a, s32 b) {
    u8 *p = (u8 *)op_spr_alloc(0x40);
    u64 v = (a / 32) | ((u64)b << 24);
    *(u64 *)(p + 0x0) = 0x70000003;
    *(u64 *)(p + 0x8) = 0;
    *(u64 *)(p + 0x10) = 0x2000000000008001;
    *(u64 *)(p + 0x30) = v;
    *(u64 *)(p + 0x18) = 0x0EEEEEEEEEEEEEEE;
    *(u64 *)(p + 0x28) = 0x4E;
    *(u64 *)(p + 0x20) = v;
    *(u64 *)(p + 0x38) = 0x4F;
    D_00577120 = v;
    sceGsSyncPath(0, 0);
    sceDmaSend(D_00404BDC, (s32)(p - (u8 *)0x80000000));
    sceGsSyncPath(0, 0);
    op_spr_free(0x40);
}

void gs_set_test_reg_002B9470(void) {
    u64 *p = (u64 *)op_spr_alloc(0x30);
    p[0] = 0x70000002;
    p[2] = 0x1000000000008001;
    p[3] = 0xE;
    p[4] = 0x3000D;
    p[5] = 0x47;
    sceGsSyncPath(0, 0);
    sceDmaSend(D_00404BDC, (s32)p | 0x80000000);
    sceGsSyncPath(0, 0);
    op_spr_free(0x30);
}

void gs_texflush_002B9500(void) {
    u64 *p = (u64 *)op_spr_alloc(0x100);
    p[0] = 0x70000002;
    p[2] = 0x1000000000008001;
    p[3] = 0xE;
    p[4] = 0;
    p[5] = 0x3F;
    sceGsSyncPath(0, 0);
    sceDmaSend(D_00404BDC, (s32)p | 0x80000000);
    sceGsSyncPath(0, 0);
    op_spr_free(0x100);
}

void gs_copy_frame_to_work_002B9588(s32 a0, s16 alpha, s32 a2) {
    u8 *g = D_005770F0;
    s32 fbp = gs_get_buffer_address_002E0F18(3, 0);
    s32 tbp;
    s32 psm;
    u64 frame;
    u8 *p;
    frame = *(u64 *)(g + 0x20);
    tbp = (s32)(frame & 0x1FF);
    if (a0 == 0) { if (tbp) tbp = 0xD00; }
    else if (tbp) tbp = 0;
    else tbp = 0xD00;
    /* do-while(0), as from a macro: keeps the constant 1 of the mask apart from the one stored at 0x90 */
    do { psm = (s32)((frame >> 24) & 1); } while (0);
    p = (u8 *)op_spr_alloc(0x190);
    *(s64 *)(p + 0x10) = 0xA000000000000001;
    *(s64 *)(p + 0x18) = 0x0EEEEEEEEEEEEEEE;
    *(u64 *)(p + 0x28) = 0x3F;
    *(u64 *)(p + 0x30) = 5;
    *(s64 *)(p + 0x38) = 8;
    *(u64 *)(p + 0x40) = 0x3000D;
    *(u64 *)(p + 0x48) = 0x47;
    *(u64 *)(p + 0x50) = fbp | 0x80000 | ((u64)psm << 24);
    *(u64 *)(p + 0x58) = 0x4C;
    *(u64 *)(p + 0x68) = 6;
    *(u64 *)(p + 0x70) = (s32)((u32)a2 >> 24) | 0x8000;
    *(u64 *)(p + 0x78) = 0x3B;
    *(s32 *)(p + 0x88) = 0x42;
    *(u64 *)(p + 0x90) = 1;
    *(u64 *)(p + 0x98) = 0x14;
    *(s64 *)(p + 0xA0) = 0x019F000001FF0000;
    *(u64 *)(p + 0x20) = 0;
    *(f32 *)(p + 0xD8) = 1.0f;
    *(u32 *)(p + 0x80) = alpha;
    *(u64 *)(p + 0x60) = tbp | 0x20000 | ((u64)psm << 20) | 0x664000000;
    *(u32 *)(p + 0xD0) = 0;
    *(s32 *)(p + 0xD4) = 0;
    *(u64 *)(p + 0xA8) = 0x40;
    *(u64 *)(p + 0xB0) = 0x13A0000D0;
    *(f32 *)(p + 0x100) = 1.0f;
    *(u64 *)(p + 0xB8) = 0x4E;
    *(s64 *)(p + 0xC0) = 0x502B400000000001;
    *(u64 *)(p + 0xC8) = 0x42412;
    *(s32 *)(p + 0x84) = alpha >> 8;
    *(u32 *)(p + 0xF0) = 0x7000;
    *(s32 *)(p + 0xF4) = 0x7300;
    *(f32 *)(p + 0x104) = 0.8125f;
    *(f32 *)(p + 0x108) = 1.0f;
    *(s32 *)(p + 0xF8) = 1;
    *(s32 *)(p + 0x110) = 0x9000;
    *(s32 *)(p + 0x114) = 0x8D00;
    *(s32 *)(p + 0x118) = 1;
    *(s32 *)(p + 0xFC) = 0;
    *(u32 *)(p + 0x11C) = 0;
    __asm__ volatile ("pextlb %0, $0, %0\n\tpextlh %0, $0, %0\n\tsq %0, 0xE0(%1)" : : "r" (a2), "r" (p));
    *(u128 *)(p + 0x140) = *(u128 *)(g + 0x20);
    *(s64 *)(p + 0x120) = 0x6000000000008001;
    *(s64 *)(p + 0x128) = 0xEEEEEEEEEE;
    *(u128 *)(p + 0x130) = *(u128 *)(g + 0x60);
    *(s64 *)(p + 0x0) = 0x70000018;
    *(u128 *)(p + 0x150) = *(u128 *)(g + 0x70);
    *(u128 *)(p + 0x160) = *(u128 *)(g + 0x50);
    *(u128 *)(p + 0x170) = *(u128 *)(g + 0x80);
    *(u128 *)(p + 0x180) = *(u128 *)(g + 0x30);
    *(s64 *)(p + 0x8) = 0;
    sceGsSyncPath(0, 0);
    sceDmaSend(D_00404BDC, (s32)(p - (u8 *)0x80000000));
    sceGsSyncPath(0, 0);
    op_spr_free(0x190);
}

void gs_draw_work_to_frame_002B98A0(s32 a0, s16 alpha, s32 a2) {
    u8 *g = D_005770F0;
    u64 tex;
    u64 t2;
    u8 *p;
    register s32 col __asm__("$4"); /* steering, last resort: without the pin col and the lq temporary swap $4/$5 */
    tex = (u16)gs_get_buffer_address_002E0F18(3, 1);
    p = (u8 *)op_spr_alloc(0x190);
    tex |= 0x240000000;
    t2 = ((u64)a0 << 20) | 0x20000;
    tex |= t2;
    *(s64 *)(p + 0x10) = 0xA000000000000001;
    *(s64 *)(p + 0x18) = 0x0EEEEEEEEEEEEEEE;
    *(u64 *)(p + 0x28) = 0x3F;
    *(u64 *)(p + 0x30) = 5;
    *(s64 *)(p + 0x38) = 8;
    *(u64 *)(p + 0x40) = 0x3000D;
    *(u64 *)(p + 0x48) = 0x47;
    *(u128 *)(p + 0x50) = *(u128 *)(g + 0x20);
    *(u64 *)(p + 0x60) = tex | 0x424000000;
    *(u64 *)(p + 0x68) = 6;
    *(u64 *)(p + 0x78) = 0x3B;
    *(s32 *)(p + 0x84) = alpha >> 8;
    *(s32 *)(p + 0x88) = 0x42;
    *(u64 *)(p + 0x90) = 1;
    *(u64 *)(p + 0x98) = 0x14;
    *(s64 *)(p + 0xA0) = 0x019F000001FF0000;
    *(f32 *)(p + 0xD8) = 1.0f;
    *(u64 *)(p + 0x20) = 0;
    *(u32 *)(p + 0xD0) = 0;
    *(s32 *)(p + 0xD4) = 0;
    *(u32 *)(p + 0x80) = alpha;
    col = (s32)((u32)a2 >> 24) | 0x8000;
    *(u64 *)(p + 0x70) = col;
    *(u64 *)(p + 0xA8) = 0x40;
    *(u64 *)(p + 0xB0) = 0x13A0000D0;
    *(f32 *)(p + 0x100) = 1.0f;
    *(u64 *)(p + 0xB8) = 0x4E;
    *(s64 *)(p + 0xC0) = 0x502B400000000001;
    *(u64 *)(p + 0xC8) = 0x42412;
    *(u32 *)(p + 0xF0) = 0x7000;
    *(f32 *)(p + 0x104) = 0.8125f;
    *(f32 *)(p + 0x108) = 1.0f;
    *(s32 *)(p + 0xF4) = 0x7300;
    *(u32 *)(p + 0xF8) = 0xFFFFFFF0;
    *(s32 *)(p + 0x110) = 0x9000;
    *(s32 *)(p + 0x114) = 0x8D00;
    *(s32 *)(p + 0xFC) = 0;
    *(u32 *)(p + 0x11C) = 0;
    *(u32 *)(p + 0x118) = 0xFFFFFFF0;
    __asm__ volatile ("pextlb %0, $0, %0\n\tpextlh %0, $0, %0\n\tsq %0, 0xE0(%1)" : : "r" (a2), "r" (p));
    *(u128 *)(p + 0x140) = *(u128 *)(g + 0x20);
    *(s64 *)(p + 0x120) = 0x6000000000008001;
    *(s64 *)(p + 0x128) = 0xEEEEEEEEEE;
    *(u128 *)(p + 0x130) = *(u128 *)(g + 0x60);
    *(s64 *)(p + 0x0) = 0x70000018;
    *(u128 *)(p + 0x150) = *(u128 *)(g + 0x70);
    *(u128 *)(p + 0x160) = *(u128 *)(g + 0x50);
    *(u128 *)(p + 0x170) = *(u128 *)(g + 0x80);
    *(u128 *)(p + 0x180) = *(u128 *)(g + 0x30);
    *(s64 *)(p + 0x8) = 0;
    sceGsSyncPath(0, 0);
    sceDmaSend(D_00404BDC, (s32)(p - (u8 *)0x80000000));
    sceGsSyncPath(0, 0);
    op_spr_free(0x190);
}

extern s32 D_00404BDC;

typedef union { u64 d[2]; u32 w[4]; u16 h[8]; u128 q; } Q_002B9B70;

/* Builds a one-sprite GS packet on the stack and sends it; s holds four 16-bit values (probably r, g, b, a). */
void gs_draw_rect_immediate_002B9B70(u16 *s) {
    Q_002B9B70 p[16];
    u8 *g = D_005770F0;
    p[1].d[0] = 0x900B400000008001;
    p[1].d[1] = 0xE42412EEE;
    p[2].h[0] = s[0];
    p[2].h[1] = s[1];
    p[2].h[2] = s[2];
    p[2].h[3] = s[3];
    p[2].d[1] = 6;
    p[3].d[0] = 1;
    p[3].d[1] = 0x14;
    p[4].w[0] = 0xC8;
    p[4].w[1] = 0x80;
    p[4].d[1] = 0x42;
    p[5].q = 0x000000003F8000000000000000000000;
    p[6].q = 0x00000080000000800000008000000080;
    p[7].q = 0x00000000FFFFFFFE0000780000007200;
    p[8].q = 0x000000003F8000003F8000003F800000;
    p[9].q = 0x00000000FFFFFFFE0000880000008000;
    p[10].q = *(u128 *)(g + 0x70);
    __asm__ volatile("sq $0, 0(%0)" : : "r"(p) : "memory");
    p[0].w[0] = 0x7000000A;
    FlushCache(0);
    sceGsSyncPath(0, 0);
    sceDmaSend(D_00404BDC, (s32)p);
    sceGsSyncPath(0, 0);
}

void gs_run_screen_copy_pass_002B9D00(void) {
    gs_fill_work_buffer_002B92F8(0);
    gs_copy_frame_to_work_002B9588(0, 0x88, 0x80808080);
    gs_fill_frame_buffer_002B9338(0xC0C0C0, 0);
    gs_draw_work_to_frame_002B98A0(1, -0x7F3F, 0x80808080);
}

extern u8 D_00453B90[];
extern u8 D_00587FF0[];
extern u8 D_005880F0[];
extern u32 D_00577EB0[];
void op_ot_draw();

void ot_add_callback_tag_002BA2A8(u8 *, s32, s32, s32, s32);
void op_load_system_textures_002E1018(void);
void op_reload_slot_textures_002E1118(void);
void list_run_callbacks_per_frame_00258050(u8 *);
void ot_clear_sub_002BA150(void);
void ef_draw_fade_overlay_from_resource_002A8058(s32);

void op_frame_draw_002B9D50(void) {
    s32 start;
    u8 *buf;
    u8 *pkt;
    u8 *state;
    s32 n;

    task_run_group0_002BA540();
    start = *(volatile u32 *)0x10000000 & 0xFFFF;
    op_load_system_textures_002E1018();
    ((s32 (*)(void))op_reload_slot_textures_002E1118)();
    buf = D_00453B90;
    ot_add_callback_tag_002BA2A8(buf, 0x1000, 0, 0xFFFF, 0);
    sceGsSyncPath(0, 0);
    FlushCache(0);
    ((void (*)(u32 *))op_ot_draw)(D_00577DF0);
    list_run_callbacks_per_frame_00258050(D_0037D4C8);
    task_run_group32_002BA548();
    sceGsSyncPath(0, 0);
    ((void (*)(s32))FlushCache)(0);
    pkt = D_00587FF0;
    sceDmaSend(D_00404BDC, (s32)pkt);
    state = D_00588610;
    if (state[7]) {
        ot_clear_sub_002BA150();
        dma_queue_reset_002BAFA8();
    }
    ((s32 (*)(void))task_run_group64_002BA550)();
    if (state[7]) {
        ot_add_callback_tag_002BA2A8(buf, 0x1000, 0, 0xFFFF, 0);
        sceGsSyncPath(0, 0);
        FlushCache(0);
        ((void (*)(u32 *))op_ot_draw)(D_00577EB0);
        sceGsSyncPath(0, 0);
        FlushCache(0);
        sceDmaSend(D_00404BDC, (s32)pkt);
    }
    sceGsSyncPath(0, 0);
    FlushCache(0);
    sceDmaSend(D_00404BDC, (s32)D_005880F0);
    sceGsSyncPath(0, 0);
    ((s32 (*)(void))task_run_group96_002BA558)();
    if (*(s32 *)(state + 0x34)) {
        gs_run_screen_copy_pass_002B9D00();
        n = btl_get_pending_timer_00206370();
        {
            s32 one = 1;
            ef_draw_fade_overlay_from_resource_002A8058(one < n ? n : 0);
        }
    }
    *(u16 *)&D_0045A310 = *(volatile u32 *)0x10000000 - start;
    dbg_call_207E780_002BC708();
}

typedef struct { s32 x0; s32 x4; s32 x8; s32 xC; s16 x10; } A_002B9F30;
typedef struct { u8 pad0[0x10]; u16 type; u8 pad12[6]; s32 next; s32 x1C; A_002B9F30 a; } N_002B9F30;

extern s32 D_00404B74;
extern s32 D_005770E8;
extern u8 D_004886F0[];
void dma_gif_callback_handler_002BAFC8(void);
void ef_ribbon_draw_002AD308(s32, s32, s32, s32, s32);
s32 RemoveDmacHandler(s32, s32);

void op_ot_draw(s32 list) {
    s32 id;
    s32 next;
    s32 tadr;
    u32 chcr;
    u32 mask;
    u64 dma;
    N_002B9F30 *p;
    A_002B9F30 *a;

    D_00404B74 = list;
    D_005770E8 = 0;
    id = syscall_add_dmac_handler_00348D70(2, dma_gif_callback_handler_002BAFC8, 0);
    EnableDmac(2);
loop:
        next = D_00404B74;
        D_00404B74 = 0;
        dma = 0x1000A000;
        tadr = *(s32 *)0x1000A030;
    wait:
        chcr = *(u32 *)0x1000A000;
        if (chcr & 0x100) goto wait;
        if (tadr != -1) {
            *(s32 *)0x1000A030 = next;
            do { mask = 0xFFFFFFF3; } while (0);
        } else {
            do { mask = 0xFFFFFFF3; } while (0);
        }
        ((u32 *)(u32)dma)[8] = 0;
        do { ((u32 *)(u32)dma)[0] = (mask & chcr) | 0x185; } while (0);
        mask = D_00404B74;
        if (mask == 0) {
            do {
                if (++D_005770E8 > 0x3FFFFF) {
                    scePrintf(D_004886F0);
                    goto end;
                }
            } while (*(volatile s32 *)&D_00404B74 == 0);
        }
        p = (N_002B9F30 *)D_00404B74;
        if ((s32)p <= 0) goto end;
        switch (p->type) {
        case 0:
            md_draw_002C0D18(p->x1C, &p->a);
            break;
        case 1:
            ((void (*)(s32, void *))oef_draw_model_002DC4F0)(p->x1C, &p->a);
            break;
        case 2:
            a = &p->a;
            ef_ribbon_draw_002AD308(p->a.x0, a->x4, a->x8, a->xC, a->x10);
            break;
        case 0xFFFF:
            goto end;
        }
        D_00404B74 = p->next;
        goto loop;
end:
    sceGsSyncPath(0, 0);
    DisableDmac(2);
    RemoveDmacHandler(2, id);
}

typedef unsigned int u128x_002BA0E8 __attribute__((mode(TI)));
typedef union { u128x_002BA0E8 q; struct { s32 a; u8 *n; u8 *s; s32 d; } f; } N_002BA0E8;
extern u8 D_00587FB0[];
extern u8 D_005880E0[];
extern u8 D_005881A0[];
void ot_clear_main_002BA0E8(void) {
    N_002BA0E8 *p = (N_002BA0E8 *)D_00577DF0;
    s32 i;
    /* The empty statement blocks only steer instruction scheduling to match the original. */
    for (i = 0; i < 0x103B; i++, p++) {
        p->q = 0x20000000;
        p->f.n = (u8 *)(p + 1);
        p->f.s = (u8 *)p;
        do { } while (0);
    }
    *(u128x_002BA0E8 *)D_00587FB0 = 0x70000000;
    do { } while (0);
    *(u128x_002BA0E8 *)D_005880E0 = 0x70000000;
    do { } while (0);
    *(u128x_002BA0E8 *)D_005881A0 = 0x70000000;
}

typedef unsigned int u128x2BA150 __attribute__((mode(TI)));
typedef union { u128x2BA150 q; struct { s32 a; u8 *n; u8 *s; s32 d; } f; } N2BA150;
extern u32 D_00577EB0[];
extern u8 D_005880E0[];
void ot_clear_sub_002BA150(void) {
    N2BA150 *p = (N2BA150 *)D_00577EB0;
    s32 i;
    for (i = 0; i < 0x1023; i++, p++) {
        p->q = 0x20000000;
        p->f.n = (u8 *)(p + 1);
        p->f.s = (u8 *)p;
        /* Empty statement block: only steers instruction scheduling to match the original. */
        do { } while (0);
    }
    *(u128x2BA150 *)D_005880E0 = 0x70000000;
}
__asm__(".balign 8");

typedef struct { u32 x0, x4, tail, pad; } Ot_002BA1A0;
extern u32 D_00577EB0[];
/* register pins, empty asms and volatile are steering only (allocation and schedule) */
void ot_add_16_002BA1A0(u8 *p, s32 size, s32 z, s32 unused) {
    register s32 v asm("$3");
    register s32 k asm("$7");
    register s32 m asm("$3");
    register Ot_002BA1A0 *e asm("$2");
    register u32 t2 asm("$5");
    __asm__ volatile("sq $0, 0x0(%0)" : : "r"(p) : "memory");
    v = z;
    __asm__("" : "+r"(v));
    *(u32 *)p = (size - 1) | 0x20000000;
    __asm__ volatile("" :: "r"(p));
    m = 0 < v;
    k = 0xF;
    if (!m) z = 0;
    v = z;
    if (v >= 0x10) v = k;
    e = (Ot_002BA1A0 *)D_00577EB0;
    v <<= 4;
    e = (Ot_002BA1A0 *)(v + (u32)e);
    t2 = e->tail;
    *(volatile u32 *)(t2 + 4) = (u32)p;
    __asm__ volatile("");
    *(volatile u32 *)(p + 4) = (u32)(e + 1);
    e->tail = (u32)p;
}

typedef struct { u32 x0, x4, tail, pad; } Ot_002BA1F8;
extern u8 D_00587FF0[];
/* register pins, empty asms and volatile are steering only (allocation and schedule) */
void ot_add_15_002BA1F8(u8 *p, s32 size, s32 z, s32 unused) {
    register s32 v asm("$3");
    register s32 k asm("$7");
    register s32 m asm("$3");
    register Ot_002BA1F8 *e asm("$2");
    register u32 t2 asm("$5");
    __asm__ volatile("sq $0, 0x0(%0)" : : "r"(p) : "memory");
    v = z;
    __asm__("" : "+r"(v));
    *(u32 *)p = (size - 1) | 0x20000000;
    __asm__ volatile("" :: "r"(p));
    m = 0 < v;
    k = 0xE;
    if (!m) z = 0;
    v = z;
    if (v >= 0xF) v = k;
    e = (Ot_002BA1F8 *)D_00587FF0;
    v <<= 4;
    e = (Ot_002BA1F8 *)(v + (u32)e);
    t2 = e->tail;
    *(volatile u32 *)(t2 + 4) = (u32)p;
    __asm__ volatile("");
    *(volatile u32 *)(p + 4) = (u32)(e + 1);
    e->tail = (u32)p;
}

extern u32 D_00577FB0[];
typedef struct { u32 x0, x4, tail, pad; } Ot_2BA250;
typedef struct { u32 x0, x4; } Tg_2BA250;
void ot_add_4096_002BA250(u8 *p, s32 size, s32 z, s32 w) {
    /* register pins and empty asm below exist only to reproduce the original */
    register Ot_2BA250 *e __asm__("$2");
    register s32 y __asm__("$3");
    register u32 t __asm__("$5");
    register s32 m __asm__("$7");
    __asm__ volatile("sq $0, 0x0(%0)" : : "r"(p) : "memory");
    *(u32 *)p = (size - 1) | 0x20000000;
    __asm__ volatile(""); /* keeps the store above the clamp */
    y = z;
    __asm__("" : "+r"(y)); /* keeps the copy */
    y = y > 0;
    __asm__ volatile(""); /* keeps the constant after the compare */
    m = 0xFFF;
    __asm__ volatile(""); /* keeps the constant before the movz */
    if (!y) z = 0;
    y = z;
    if (y >= 0x1000) y = m;
    e = (Ot_2BA250 *)D_00577FB0 + y;
    __asm__("" : "+r"(e)); /* keeps e in $2 */
    t = e->tail;
    ((Tg_2BA250 *)t)->x4 = (u32)p;
    __asm__ volatile(""); /* store order */
    ((Tg_2BA250 *)p)->x4 = (u32)(e + 1);
    e->tail = (u32)p;
}

extern u32 D_00577FB0[];
typedef struct { u32 x0, x4, tail, pad; } Ot_002BA2A8;
typedef struct { u32 x0, x4; } Tg_002BA2A8;
typedef struct { s32 count; u8 *head; u8 *tail; } Li_002BA2A8;

/* The register pins and the empty asms exist only to reproduce the original register use and order
   (same shape as ot_add_4096_002BA250). */
void ot_add_callback_tag_002BA2A8(u8 *pkt, s32 z, s32 unused, s32 a0, s32 b0) {
    u16 a = a0;
    u16 b = b0;
    Ot_002BA2A8 *e;
    register s32 y asm("$3");
    register u32 t asm("$4");
    s32 m;
    u8 *p;
    register Li_002BA2A8 *q asm("$3");

    y = z;
    __asm__("" : "+r"(y) : "r"(a), "r"(b)); /* argument masks and copy of z first */
    p = pkt;
    __asm__("" : "+r"(p)); /* keeps the second copy of pkt */
    __asm__ volatile("sq $0, 0x0(%0)" : : "r"(p) : "memory");
    *(u32 *)p = 0xA0000000;
    __asm__ volatile(""); /* keeps the store above the clamp */
    y = y > 0;
    m = 0xFFF;
    if (!y) z = 0;
    y = z;
    if (y >= 0x1000) y = m;
    e = (Ot_002BA2A8 *)D_00577FB0;
    y <<= 4;
    e = (Ot_002BA2A8 *)(y + (u32)e);
    t = e->tail;
    ((Tg_002BA2A8 *)t)->x4 = (u32)p;
    __asm__ volatile(""); /* store order */
    ((Tg_002BA2A8 *)p)->x4 = (u32)(e + 1);
    e->tail = (u32)p;
    __asm__ volatile(""); /* keeps the list append after the link */
    q = (Li_002BA2A8 *)D_00453B70;
    *(u16 *)(pkt + 0x10) = a;
    *(u16 *)(pkt + 0x12) = b;
    if (!q->tail) q->head = pkt;
    else *(u8 **)(q->tail + 0x14) = pkt;
    q->tail = pkt;
    q->count++;
}

typedef struct { u32 x0, x4, tail, pad; } Ot_2BA338;
typedef struct { u32 x0, x4; } Tg_2BA338;
void ot_add_main_002BA338(u8 *p, s32 size, s32 z, s32 w) {
    /* register pins and empty asm below exist only to reproduce the original */     register Ot_2BA338 *e __asm__("$2");
    register s32 y __asm__("$3");
    register u32 t __asm__("$5");
    register s32 m __asm__("$7");
    __asm__ volatile("sq $0, 0x0(%0)" : : "r"(p) : "memory");
    *(u32 *)p = (size - 1) | 0x20000000;
    __asm__ volatile("");
    /* keeps the store above the clamp */     y = z;
    __asm__("" : "+r"(y));
    /* keeps the copy */     y = y > 0;
    __asm__ volatile("");
    /* keeps the constant after the compare */     m = 0x103B;
    __asm__ volatile("");
    /* keeps the constant before the movz */     if (!y) z = 0;
    y = z;
    if (y >= 0x103C) y = m;
    e = (Ot_2BA338 *)D_00577DF0 + y;
    __asm__("" : "+r"(e));
    /* keeps e in $2 */     t = e->tail;
    ((Tg_2BA338 *)t)->x4 = (u32)p;
    __asm__ volatile("");
    /* store order */     ((Tg_2BA338 *)p)->x4 = (u32)(e + 1);
    e->tail = (u32)p;
}

void ot_check_chain_002BA390(void) {
    u32 *p = D_00577DF0;
    u32 *prev = 0;
    u32 t;
    for (;;) { t = *p & 0x70000000;
    if (t == 0x70000000) return;
    if (t != 0x20000000) { scePrintf(D_00488718);
    scePrintf(D_00488730, prev);
    scePrintf(D_00488748, p);
    *(u32 **)0x70003F80 = prev;
    *(u32 **)0x70003F90 = p;
    *(s32 *)0 = 0;
    } prev = p;
    p = (u32 *)p[1];
    };
}

void set_flag_00588617_002BA458(s32 arg0) {
    if (arg0) D_00588617 = 1;
    else D_00588617 = 0;
}

void task_run_group_002BA478(s32 a) {
    s32 i = 0;
    s8 k;
    E_002BA478 *e;
    s8 *b = D_00577370 + a;
    E_002BA478 *t = D_005773F0;
    do { k = b[i];
    if (k < 0) break;
    e = (E_002BA478 *)(((a + k) << 4) + (s32)t);
    e->f(e->a, e->b);
    if (e->c) { if (--e->c == 0) { task_remove_002BA678(k, a);
    i--;
    } } i++;
    } while (i < 0x20);
}

void task_run_group0_002BA540(void) {
    task_run_group_002BA478(0);
}

void task_run_group32_002BA548(void) {
    task_run_group_002BA478(32);
}

void task_run_group64_002BA550(void) {
    task_run_group_002BA478(64);
}

void task_run_group96_002BA558(void) {
    task_run_group_002BA478(96);
}

s32 task_add_to_group_002BA560(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s8 *p;
    s8 *end;
    E_002BA478 *e;
    s8 i;

    arg3 &= 0xFFFF;
    p = &D_00577370[arg4];
    end = p + 0x20;
    do {
        if (*p < 0) {
            goto found;
        }
        p++;
    } while ((s32)p < (s32)end);
    return -1;
set:
    e->f = (void (*)(s32, s32))arg0;
    e->a = arg1;
    e->b = arg2;
    e->c = arg3;
    *p = i;
    return i;
found:
    e = &D_005773F0[arg4];
    for (i = 0; i < 0x20; i++, e++) {
        if (e->f == 0) {
            goto set;
        }
    }
    return -1;
}

s32 task_add_group0_002BA5F8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 r = task_add_to_group_002BA560(arg0, arg1, arg2, (u16)arg3, 0x0);
    return r;
}

s32 task_add_group32_002BA618(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 r = task_add_to_group_002BA560(arg0, arg1, arg2, (u16)arg3, 0x20);
    return r;
}

s32 task_add_group64_002BA638(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 r = task_add_to_group_002BA560(arg0, arg1, arg2, (u16)arg3, 0x40);
    return r;
}

s32 task_add_group96_002BA658(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 r = task_add_to_group_002BA560(arg0, arg1, arg2, (u16)arg3, 0x60);
    return r;
}

void task_remove_002BA678(s32 a0, s32 a1) {
    s32 i;
    s8 *p;

    if ((u32)a0 < 0x80) {
        (D_005773F0 + (a0 + a1))->f = 0;
        p = D_00577370 + a1;
        for (i = 0; i < 0x20; i++) {
            if (p[i] == a0) {
                goto found;
            }
        }
    }
    return;
found:
    for (; i < 0x20; i++) {
        p[i] = p[i + 1];
    }
    p[i - 1] = -1;
}

void task_remove_group0_002BA718(s32 arg0) {
    task_remove_002BA678(arg0, 0);
}

void task_remove_group32_002BA720(s32 arg0) {
    task_remove_002BA678(arg0, 0x20);
}

void task_remove_group64_002BA728(s32 arg0) {
    task_remove_002BA678(arg0, 0x40);
}

void task_remove_group96_002BA730(s32 arg0) {
    task_remove_002BA678(arg0, 0x60);
}


static inline u128 unpack_002BA738(u32 c) {
    u128 r;
    __asm__ volatile("pextlb %0, $0, %1\n\tpextlh %0, $0, %0" : "=r"(r) : "r"(c));
    return r;
}

s32 gs_add_screen_rect_002BA738(s32 pa, u32 col, s32 a, s32 b) {
    u8 *p = (u8 *)pa;
    /* register pins only to reproduce the original allocation */
    register u64 t asm("$3") = 0x40A3400000008001ULL;
    register u64 v asm("$2") = 0x441E;
    a &= 0xFF;
    b &= 0xFF;
    *(u64 *)(p + 0x10) = t;
    *(u64 *)(p + 0x18) = v;
    __asm__ volatile("sq $0, 0x20(%0)" : : "r"(p) : "memory");
    p[0x20] = a;
    p[0x24] = b;
    *(u64 *)(p + 0x28) = 0x42;
    *(u128 *)(p + 0x30) = unpack_002BA738(col);
    /* empty asm only to reproduce the original scheduling */
    __asm__ volatile("");
    *(u128 *)(p + 0x40) = 0x00000000FFFFFFFE0000700000007000ULL;
    *(u128 *)(p + 0x50) = 0x00000000FFFFFFFE0000900000009000ULL;
    ot_add_15_002BA1F8(p, 6, 0x17, 0);
    return (s32)(p + 0x60);
}

void gs_send_screen_rect_002BA7F8(s32 col, u8 b, u8 c) {
    u8 *d = (u8 *)op_spr_alloc(0x100);
    u8 *tbl = D_005770F0;

    *(u64 *)(d + 0x0) = 0x70000007;
    *(u64 *)(d + 0x10) = 0x60A3400000008001;
    *(u64 *)(d + 0x18) = 0xE441EE;
    __asm__ volatile ("sq $0, 0x20(%0)" : : "r" (d) : "memory");
    *(u64 *)(d + 0x28) = 0x42;
    *(u64 *)(d + 0x30) = 0x3000D;
    *(u64 *)(d + 0x38) = 0x47;
    d[0x20] = b;
    d[0x24] = c;
    __asm__ volatile ("pextlb %0, $0, %0\n\tpextlh %0, $0, %0\n\tsq %0, 0x40(%1)" : : "r" (col), "r" (d));
    *(u128 *)(d + 0x50) = 0xFFFFFFFE0000700000007000;
    *(u128 *)(d + 0x60) = 0xFFFFFFFE0000900000009000;
    *(u128 *)(d + 0x70) = *(u128 *)(tbl + 0x60);
    sceGsSyncPath(0, 0);
    sceDmaSend(D_00404BDC, (s32)d | 0x80000000);
    sceGsSyncPath(0, 0);
    op_spr_free(0x100);
}

void gs_send_env_and_screen_rect_002BA928(s32 a, u8 b, u8 c) {
    gs_send_env_packet_002B8AA0();
    gs_send_screen_rect_002BA7F8(a, b, c);
}

void gs_blit_frame_buffer_002BA970(s32 flag) {
    union {
        u64 d[46];
        s32 w[92];
        f32 f[92];
        u128 q[23];
    } k;
    u8 *base;
    u16 x;
    u32 col;

    gs_send_env_packet_002B8AA0();
    base = D_005770F0;
    x = *(u64 *)(base + 0x20) & 0x1FF;
    if (flag == 0) {
        if (x != 0) x = 0xD00;
    } else {
        if (x == 0) x = 0xD00;
        else x = 0;
    }
    k.d[0x10 / 8] = 0x9000000000000001;
    k.d[0x18 / 8] = 0xEEEEEEEEEE;
    k.f[0xC8 / 4] = 1.0f;
    k.d[0x28 / 8] = 0x3F;
    k.d[0x30 / 8] = 5;
    k.d[0x38 / 8] = 8;
    k.d[0x40 / 8] = 0x30003;
    k.d[0x48 / 8] = 0x47;
    k.d[0x50 / 8] = 0x10A0800D0;
    k.d[0x58 / 8] = 0x4C;
    k.f[0xF0 / 4] = 1.0f;
    k.d[0x20 / 8] = 0;
    k.w[0xE8 / 4] = 1;
    k.d[0x68 / 8] = 6;
    k.d[0x70 / 8] = 0x80;
    k.d[0x78 / 8] = 0x3B;
    k.w[0x80 / 4] = 0x44;
    k.w[0x84 / 4] = 0;
    k.w[0x88 / 4] = 0x42;
    k.d[0x90 / 8] = 1;
    k.d[0x98 / 8] = 0x14;
    k.d[0xA0 / 8] = 0x19F000001FF0000;
    k.d[0xA8 / 8] = 0x40;
    k.d[0xB0 / 8] = 0x502B400000000001;
    k.w[0xC0 / 4] = 0;
    k.d[0xB8 / 8] = 0x42412;
    k.f[0xF4 / 4] = 0.8125f;
    k.w[0xC4 / 4] = 0;
    k.f[0xF8 / 4] = 1.0f;
    k.w[0xE0 / 4] = 0x7000;
    k.w[0xE4 / 4] = 0x7300;
    k.d[0x60 / 8] = x | 0x264120000;
    k.w[0xEC / 4] = 0;
    k.w[0x100 / 4] = 0x9000;
    k.w[0x104 / 4] = 0x8D00;
    k.w[0x108 / 4] = 1;
    k.w[0x10C / 4] = 0;
    __asm__ volatile ("pextlb %0, $0, %0\n\tpextlh %0, $0, %0\n\tsq %0, 0xD0(%3)" : "=r" (col), "=m" (k.q[0xD0 / 16]) : "0" (0x80808080), "r" (&k));
    k.d[0x110 / 8] = 0x5000000000008001;
    k.q[0x130 / 16] = *(u128 *)(base + 0x20);
    k.q[0x120 / 16] = *(u128 *)(base + 0x60);
    k.q[0x140 / 16] = *(u128 *)(base + 0x70);
    k.q[0x150 / 16] = *(u128 *)(base + 0x50);
    k.d[0x118 / 8] = 0xEEEEEEEEEE;
    k.q[0x160 / 16] = *(u128 *)(base + 0x80);
    k.d[0x0 / 8] = 0x70000016;
    k.d[0x8 / 8] = 0;
    sceGsSyncPath(0, 0);
    ((void (*)(s32))FlushCache)(0);
    sceDmaSend(D_00404BDC, (s32)&k);
    sceGsSyncPath(0, 0);
}

void spl_dbg_draw_curve_002BAC00(s32 a, s32 b, s32 n, u8 *mtx, s32 pkt) {
    f32 vec[4];
    u128 *start = (u128 *)pkt;
    s32 *q;
    f32 *v;
    f32 t;
    s32 k;
    s32 i;
    s32 c;

    *(u64 *)(pkt + 0x10) = (u64)((n + 0x32) | 0x8000) | ((u64)0xC00D << 46);
    q = (s32 *)(pkt + 0x20);
    *(u64 *)(pkt + 0x18) = 0x441;
    c = D_00459FA4 & 0xF;
    t = (f32)(u32)c;
    t = t * 0.0625f / 50.0f;
    k = D_00459FA4 & 0x1F;
    v = vec;
    if (k >= 16) k = (31 - k) * 8;
    else k *= 8;
    do {
        i = 0;
loop:
        ((void (*)(u8 *, s32, s32, s32, f32))spl_eval_3d_002BE840)((u8 *)v, a, b, n, (f32)((f32)i * 0.02 + t));
        v[3] = 1.0f;
        sceVu0RotTransPers(q + 4, mtx, v, 0);
        __asm__ volatile("lq $2, 0x10(%0)\n\tsq $2, 0x20(%0)" : : "r"(q) : "$2", "memory");
        q[4] -= 8;
        q[5] -= 8;
        q[8] += 8;
        q[9] += 8;
        q[3] = 0x80;
        q[0] = 0x80 - k;
        q[1] = 0x80 - k;
        q[2] = 0x80 - k;
        q += 12;
        i++;
        if (i < 50) goto loop;
    } while (0);
    v = (f32 *)a;
    k = D_00459FA4 & 0x1F;
    if (k >= 16) k = (31 - k) * 8;
    else k *= 8;
    for (i = 0; i < n; i++) {
        v[3] = 1.0f;
        sceVu0RotTransPers(q + 4, mtx, v, 0);
        __asm__ volatile("lq $2, 0x10(%0)\n\tsq $2, 0x20(%0)" : : "r"(q) : "$2", "memory");
        q[4] -= 0x30;
        q[5] -= 0x18;
        q[8] += 0x30;
        q[9] += 0x18;
        q[0] = 0x80 - k;
        q[1] = 0x80 - k;
        q[2] = 0x80 - k;
        q[3] = 0x80;
        v += 4;
        q += 12;
    }
    i = (s32)q - pkt;
    i = i / 16 - 1;
    __asm__ volatile("sq $0, 0(%0)" : : "r"(start) : "memory");
    *(s32 *)pkt = i + 0x70000000;
    FlushCache(0);
    ((void (*)(s32, s32))sceGsSyncPath)(0, 0);
    sceDmaSend(D_00404BDC, pkt);
    ((void (*)(s32, s32))sceGsSyncPath)(0, 0);
}

extern u8 D_00405240[];
void cam_set_view_screen_002BAF10(void) {
    sceVu0ViewScreenMatrix((f32 *)D_00405240, 512.0f, 0.8f, 0.87285f, 2048.0f, 2048.0f, 1.0f, 16777215.0f, 1.0f, 65536.0f);
}

void dma_wait_gif_002BAF80(void) {
    loop:
    if (*(volatile s32 *)0x1000A000 & 0x100) goto loop;
}

void dma_queue_reset_002BAFA8(void) {
    D_00453B70[0] = 0;
    D_00453B70[1] = 0;
    D_00453B70[2] = 0;
    D_00404B64 = 0;
}

extern s32 D_00404B74;
typedef struct { s32 count; s32 pad[3]; u32 chcr; u32 madr; u32 tadr; } DmaQ_002BAFC8;
typedef struct { u32 pad[6]; u32 next; } DmaTag_002BAFC8;

void dma_gif_callback_handler_002BAFC8(void) {
    DmaQ_002BAFC8 *q = (DmaQ_002BAFC8 *)D_00453B70;
    u32 chcr = *(volatile u32 *)0x1000A000;

    q->chcr = chcr;
    if ((chcr & 0x70000000) == 0x20000000) {
        u32 madr = *(u32 *)0x1000A010;
        u32 tadr = *(u32 *)0x1000A030;
        u32 prev = madr - 0x10;
        s32 n = q->count;

        q->tadr = tadr;
        ((DmaTag_002BAFC8 *)prev)->next = tadr;
        q->madr = madr;
        if (n > 0) {
            D_00404B74 = prev;
            q->count = n - 1;
            D_00404B64++;
        }
    }
    __asm__ volatile("sync\n\tei");
}

s32 get_buffer_addr_00404BC0_002BB048(void) {
    s32 x = D_00404BC0;
    x += 0xF0000;
    return x - 0x60000;
}

void stub_002BB068(void) {
}

void stub_002BB070(void) {
}

void stub_002BB078(void) {
}

void stub_002BB080(void) {
}

void stub_002BB088(void) {
}

void op_spr_init_002BB090(void) {
    *(s32 *)D_00588540 = 0x70000000;
    D_00588790[0] = 0x70004000;
    D_00405174 = 0;
    D_00405300 = 0;
}

void stub_002BB0C0(void) {
}

typedef struct {
    s32 cur;
    s32 prev;
    s32 trig;
    s32 rep;
    s32 cnt;
} PadRep_002BB0C8;

extern PadRep_002BB0C8 D_0045A330[];

void pad_update_repeat_002BB0C8(s32 i, s32 unused, u16 btn) {
    u8 st[0x20];
    u8 *g = D_2008D88;
    PadRep_002BB0C8 *p;

    if (D_005892B0) {
        p = &D_0045A330[i];
        if (*(s8 *)(g + 8) == 0) btn = 0;
        p->prev = p->cur;
        if (btn != p->cur) {
            p->rep = btn;
            p->cnt = 0xC;
        } else if (--p->cnt) {
            p->rep = 0;
        } else {
            p->rep = btn;
            p->cnt = 1;
        }
        p->cur = btn;
        p->trig = (btn ^ p->prev) & btn;
    }
}

void usb_load_modules_002BB158(s32 a) {
    SD_0017CDC0 t;
    s32 size;
    s32 buf;
    s32 id;
    if (a == 0) return;
    if (a == 1) {
        s8 *q = (s8 *)D_005892A0;
        if (q[0x10] == 0) return;
        if (q[0x47] == 0) return;
    }
    if (a == 2) {
        u8 *p = D_005892A0;
        p[0x10] = 1;
        p[0x47] = 1;
    } else {
        sceSifInitRpc(0);
        sceSifInitIopHeap();
    }
    size = D_20228F9 - D_201A9A0;
    buf = memalign(0x40, size);
    if (buf) {
        memcpy_lib(buf, D_201A9A0, size);
        FlushCache(0);
        id = sceSifAllocIopHeap(size);
        t.data = buf;
        t.addr = id;
        t.size = size;
        t.mode = 0;
        sceSifSetDma(&t, 1);
        while (sceSifLoadModuleBuffer(id, 0, 0) < 0) {
            scePrintf(D_00488768);
            D_005892E7 = 0;
        }
        sifheap_free_wrapper_003500E0(id);
        free_wrapper_001272C0(buf);
    }
    size = D_2026A80 - D_2022910;
    buf = memalign(0x40, size);
    if (buf) {
        memcpy_lib(buf, D_2022910, size);
        FlushCache(0);
        id = sceSifAllocIopHeap(size);
        t.data = buf;
        t.addr = id;
        t.size = size;
        t.mode = 0;
        sceSifSetDma(&t, 1);
        while (sceSifLoadModuleBuffer(id, 0, 0) < 0) {
            scePrintf(D_00488780);
            D_005892A0[0x47] = 0;
        }
        sifheap_free_wrapper_003500E0(id);
        free_wrapper_001272C0(buf);
    }
    rpc80000210_bind_checked_002E3480();
}

typedef struct {
    u8 now;
    u8 prev;
    u8 trig;
    u8 rep;
    s8 cnt;
    u8 pad5;
    s16 dx;
    s16 dy;
    s16 dz;
    s16 x;
    s16 y;
    s16 px;
    s16 py;
    u8 pad14[0xC];
} Pad002BB350;

extern u8 D_005882C0[];
extern u8 D_00588340[];
extern u8 D_005883C0[];
extern Pad002BB350 D_0045A360[];
extern u8 D_004887A0[];
extern u8 D_004887C0[];
extern u8 D_004887E8[];

void usb_mouse_update_002BB350(void) {
    s32 r;
    s32 i;
    s32 n;
    Pad002BB350 *e;
    u8 *q;

    r = rpc80000210_call1_checked_002E34C0((s32)D_005882C0);
    if (r) {
        scePrintf(D_004887A0, r);
        return;
    }
    rpc80000210_sync_checked_002E3580(0);
    if (D_005882C0[0]) {
        for (i = 0; i < D_005882C0[0]; i++) {
            if (D_005882C0[i + 2]) {
                r = rpc80000210_call3_checked_002E3540(i, (s32)D_00588340);
                if (r) {
                    scePrintf(D_004887C0, r);
                } else {
                    rpc80000210_sync_checked_002E3580(0);
                    e = &D_0045A360[i];
                    e->prev = e->now;
                    e->dx = 0;
                    e->dy = 0;
                    e->dz = 0;
                    for (;;) {
                        q = D_005883C0;
                        r = rpc80000210_call2_checked_002E3500(i, (s32)q);
                        if (r) {
                            scePrintf(D_004887E8, r);
                            break;
                        }
                        rpc80000210_sync_checked_002E3580(0);
                        n = (s8)D_005883C0[0];
                        if (n == 0) break;
                        e->now = q[1];
                        e->dx = (s8)q[2];
                        e->dy = (s8)q[3];
                        if (n >= 4) e->dz = (s8)q[4];
                        e->x += e->dx;
                        if (e->x < 0) e->x = 0;
                        if (e->x >= 0x200) e->x = 0x1FF;
                        e->y += e->dy;
                        if (e->y < 0) e->y = 0;
                        if (e->y >= 0x198) e->y = 0x197;
                        if ((s8)e->now != (s8)e->prev) {
                            e->rep = e->now;
                            e->cnt = 0xC;
                        } else if (--e->cnt != 0) {
                            e->rep = 0;
                        } else {
                            e->rep = e->now;
                            e->cnt = 1;
                        }
                        if ((s8)e->now != (s8)e->prev) {
                            e->px = e->x;
                            e->py = e->y;
                        }
                        e->trig = e->now ^ e->prev;
                        e->trig &= e->now;
                    }
                }
            }
        }
    }
}

extern u8 D_00488808[];
extern void quit_002BB5F8(s32) __asm__("func_00336D60");

s32 op_spr_alloc(s32 a) {
    s32 idx = D_00405174;
    s32 p;
    s32 end;
    if (idx >= 0x1F || (p = ((s32 *)D_00588540)[idx], end = p + a, D_00588790[D_00405300] < end)) {
        *(s32 *)0x70003FE0 = a;
        __asm__ volatile(""); /* only steering: keeps the store ahead of the next lui */
        __asm__ volatile ("sw $31, 0(%0)" : : "r"(0x70003FF0) : "memory");
        scePrintf(D_00488808);
        quit_002BB5F8(1);
    } else {
        idx++;
        D_00405174 = idx;
        ((s32 *)D_00588540)[idx] = end;
        return p;
    }
}

extern u8 D_00488820[];
s32 op_spr_rev_alloc(s32 a) {
    s32 n = D_00405300;
    if (n < 0x1F) {
        s32 *p = &D_00588790[n];
        s32 top = *p;
        s32 d = top - a;
        if (d >= *(s32 *)(D_00588540 + n * 4)) {
            n++;
            D_00405300 = n;
            D_00588790[n] = top;
            return d;
        }
    }
    scePrintf(D_00488820);
    *(s32 *)0 = 0;
}

extern u8 D_00488840[];

void op_spr_free(s32 x) {
    s32 n = D_00405174;
    s32 m;
    if (n > 0) {
        m = n - 1;
        if (((s32 *)D_00588540)[n] - ((s32 *)D_00588540)[m] == x) goto ok;
    }
    *(s32 *)0x70003FE0 = x;
    /* crash trace: $ra to the scratchpad */
    __asm__ volatile ("lui $2, 0x7000\n\tori $2, $2, 0x3FF0\n\tsw $31, 0x0($2)" : : : "$2", "memory");
    scePrintf(D_00488840);
    exit(1);
    return;
ok:
    D_00405174 = m;
}

extern u8 D_00488858[];

void op_spr_rev_free(s32 v) {
    s32 n = D_00405300;
    if (n > 0 && D_00588790[n - 1] - D_00588790[n] == v) {
        D_00405300 = n - 1;
        return;
    }
    /* saves $ra to the scratchpad (original error-report macro); trailing nop as in the original */
    __asm__ volatile("sw $31, 0(%0)\n\tnop" : : "r"(0x70003F00));
    scePrintf(D_00488858);
    *(s32 *)0 = 0;
}

s32 spr_rev_check_room_002BB838(s32 a) {
    return D_00588790[D_00405300 + 1] < (s32)(D_00588540 + a) ? -1 : 0;
}

s32 spr_check_room_002BB878(s32 a) {
    s32 n = D_00405174 + 1;
    return (s32)D_00588790 - a < ((s32 *)D_00588540)[n] ? -1 : 0;
}

void file_read_forced_002BB8B8(void) {
    u8 *p = D_005892A0;
    s8 old = p[0x15];
    p[0x15] = 1;
    ((void (*)(void))file_read_host_002BB8F8)();
    p[0x15] = old;
}

extern u8 D_00488890[];
typedef struct { u8 pad0[0x10]; s8 x10; u8 pad11[4]; s8 x15; } SD_002BB8F8;

s32 file_read_host_002BB8F8(u8 *name, u8 *dst) {
    u8 buf[0x400];
    s32 fd;
    s32 size;
    if (!((SD_002BB8F8 *)D_005892A0)->x10 || !((SD_002BB8F8 *)D_005892A0)->x15) return 0;
    fd = sceOpen((s32)name, 1, 0x124);
    if (fd < 0) {
        scePrintf(D_00488878, name);
        exit(1);
    }
    size = sceLseek(fd, 0, 2);
    sceLseek(fd, 0, 0);
    sprintf(buf, (s32)D_00488890, name, dst, size);
    scePrintf(buf);
    if (size != sceRead(fd, dst, size)) size = 0;
    sceClose(fd);
    FlushCache(0);
    return size;
}

s32 file_get_size_002BB9F8(s32 a) {
    char buf[0x400];
    s32 fd;
    s32 r;
    if (D_005892B0 == 0) return 0;
    fd = ((s32 (*)(s32, s32, s32))sceOpen)(a, 1, 0x124);
    if (fd < 0) { scePrintf(D_00488878, a);
    return 0;
    } r = ((s32 (*)(s32, s32, s32))sceLseek)(fd, 0, 2);
    sceClose(fd);
    return r;
}

s32 file_load_alloc_002BBA88(s32 a) {
    s32 n, x;
    if (D_005892B0) {
        n = ((s32 (*)(s64))file_get_size_002BB9F8)(a);
        if (n) {
            x = memalign(0x40, (n + 0x13F) & 0xFFFFFC0);
            ((void (*)(s32, s32))file_read_forced_002BB8B8)(a, x);
            return x;
        }
    }
    return 0;
}

static inline s32 rands(s32 n) {
    s64 r;
    __asm__ __volatile__(
        "qmtc2.ni %1, $vf30\n\t"
        "lui $3, 0x4000\n\t"
        "lui $4, 0x4040\n\t"
        "lui $5, 0x3FF1\n\t"
        "ori $5, $5, 0x9120\n\t"
        ".word 0x4BFF043C\n\t.word 0x4BFEF13C\n\t"
        "qmtc2.ni $3, $vf29\n\t"
        "qmtc2.ni $4, $vf28\n\t"
        "qmtc2.ni $5, $vf27\n\t"
        ".word 0x4B1DFFEA\n\t.word 0x4A3BFE44\n\t.word 0x4B1CFFEC\n\t.word 0x4B1EFFAA\n\t.word 0x4B1EF17C\n\t"
        "qmfc2.ni %0, $vf30\n\t"
        ".word 0x4A60CC3E"
        : "=&r"(r) : "r"(n) : "$2", "$3", "$4", "$5");
    /* steering: sign-extend in place and keep $2/$6 busy, as in the original */
    { s32 x = r; __asm__("" : : : "$2", "$6"); return x; }
}
s32 rand_int_rands_002BBB00(s32 n) {
    return rands(n);
}

static inline s32 rand0(s32 n) {
    s32 r;
/* Unused register clobbers exists only to reproduce the original register use */
    __asm__ __volatile__(
        "qmtc2.ni %1, $vf30\n\t"
        "lui $3, 0x3F80\n\t"
        "lui $5, 0x3FF1\n\t"
        "ori $5, $5, 0x9120\n\t"
        ".word 0x4BFF043C\n\t.word 0x4B1EF13C\n\t"
        "qmtc2.ni $3, $vf29\n\t"
        "qmtc2.ni $5, $vf27\n\t"
        ".word 0x4B1DFFEC\n\t.word 0x4A3BFE44\n\t.word 0x4B1EFFAA\n\t.word 0x4B1EF17C\n\t"
        "qmfc2.ni %0, $vf30\n\t"
        ".word 0x4A60CC3E"
        : "=&r"(r) : "r"(n) : "$2", "$3", "$4", "$5");
    return r;
}
s32 rand_int_rand0_002BBB58(s32 n) {
    return rand0(n);
}

f32 rand_float_signed_002BBBA0(f32 x) {
    f32 r;
    __asm__ __volatile__(
        "mfc1 $2, %1\n\t"
        "lui $3, 0x4000\n\t"
        "lui $4, 0x4040\n\t"
        "lui $5, 0x3FF1\n\t"
        "ori $5, $5, 0x9120\n\t"
        ".word 0x4BFF043C\n\t"
        "qmtc2.ni $2, $vf30\n\t"
        "qmtc2.ni $3, $vf29\n\t"
        "qmtc2.ni $4, $vf28\n\t"
        "qmtc2.ni $5, $vf27\n\t"
        ".word 0x4B1DFFEA\n\t"
        ".word 0x4A3BFE44\n\t"
        ".word 0x4B1CFFEC\n\t"
        ".word 0x4B1EFFEA\n\t"
        "qmfc2.ni $2, $vf31\n\t"
        "mtc1 $2, %0\n\t"
        "vrinit $R, $vf25w\n\t"
        : "=f"(r) : "f"(x) : "$2", "$3", "$4", "$5");
    return r;
}

f32 rand_float_002BBBE8(f32 x) {
    f32 r;
    __asm__ __volatile__(
        "mfc1 $2, %1\n\t"
        "lui $3, 0x3F80\n\t"
        "lui $5, 0x3FF1\n\t"
        "ori $5, $5, 0x9120\n\t"
        ".word 0x4BFF043C\n\t"
        "qmtc2.ni $2, $vf30\n\t"
        "qmtc2.ni $3, $vf29\n\t"
        "qmtc2.ni $5, $vf27\n\t"
        ".word 0x4B1DFFEC\n\t"
        ".word 0x4A3BFE44\n\t"
        ".word 0x4B1EFFEA\n\t"
        "qmfc2.ni $2, $vf31\n\t"
        "mtc1 $2, %0\n\t"
        "vrinit $R, $vf25w\n\t"
        : "=f"(r) : "f"(x) : "$2", "$3", "$5");
    return r;
}

/* hand-written as a whole: fixed $2-$5/$f0-$f2, no c.lt.s hazard nop */
f32 rand_float_signed_min_002BBC28(f32 a, f32 b) {
    f32 r;
    __asm__ volatile(
        ".set noreorder\n\t"
        "mtc1 $0, $f0\n\t"
        "lui $2, (0x3F800000 >> 16)\n\t"
        "mtc1 $2, $f1\n\t"
        "sub.s $f1, $f1, $f13\n\t"
        "lui $3, (0x40000000 >> 16)\n\t"
        "lui $4, (0x40400000 >> 16)\n\t"
        "lui $5, (0x3FF19120 >> 16)\n\t"
        "ori $5, $5, (0x3FF19120 & 0xFFFF)\n\t"
        ".word 0x4BFF043C\n\t" /* vrnext.xyzw $vf31, R */
        "qmtc2.ni $3, $vf29\n\t"
        "qmtc2.ni $4, $vf28\n\t"
        "qmtc2.ni $5, $vf27\n\t"
        ".word 0x4B1DFFEA\n\t" /* vmul.x $vf31, $vf31, $vf29 */
        ".word 0x4A3BFE44\n\t" /* vsubx.w $vf25, $vf31, $vf27x */
        ".word 0x4B1CFFEC\n\t" /* vsub.x $vf31, $vf31, $vf28 */
        "qmfc2.ni $2, $vf31\n\t"
        "mtc1 $2, $f2\n\t"
        ".set noreorder\n\t"
        "c.lt.s $f2, $f0\n\t"
        "bc1t 1f\n\t"
        "mul.s $f1, $f1, $f2\n\t"
        "add.s $f0, $f1, $f13\n\t"
        "b 2f\n\t"
        "nop\n"
        "1:\n\t"
        "sub.s $f0, $f1, $f13\n"
        "2:\n\t"
        "mul.s $f0, $f0, $f12\n\t"
        ".word 0x4A60CC3E\n\t" /* vrinit R, $vf25w */
        ".set reorder"
        : "=f"(r) : : "$2", "$3", "$4", "$5", "$f1", "$f2");
    return r;
}

void trail_init_002BBC98(u8 *o, s32 a, s32 b, s32 c) {
    u16 x = a;
    u16 y = b;
    __asm__ volatile ("sq $0, 0x0(%0)" : : "r" (o) : "memory");
    *(u16 *)(o + 0) = x;
    *(u16 *)(o + 2) = y;
    *(u16 *)(o + 4) = c;
    *(u16 *)(o + 6) = 0xFFFF;
}

void trail_fill_002BBCC0(u8 *p, s32 b, s32 c0) {
    u16 c = c0;
    s32 i;
    for (i = 0; i < *(u16 *)(p + 4); i++) trail_push_002BBD38((s32)p, (u8 *)b, 0, c);
}

void trail_push_002BBD38(s32 a, u8 *b, s32 c, s32 d) {
    __asm__ volatile(
        ".set noreorder\n\t"
        "daddu $8, %0, $0\n\t"
        "andi %3, %3, 0xFFFF\n\t"
        "bnez %2, 3f\n\t"
        "addiu $10, $8, 0x10\n\t"
        "lhu $2, 0x6($8)\n\t"
        "lhu $3, 0x4($8)\n\t"
        "addiu $2, $2, 0x1\n\t"
        "andi %0, $2, 0xFFFF\n\t"
        "sh $2, 0x6($8)\n\t"
        "divu $0, %0, $3\n\t"
        "beql $3, $0, 1f\n\t"
        "break 0, 7\n\t"
        "1:\n\t"
        "lhu $2, 0x8($8)\n\t"
        "lq %2, 0x0(%1)\n\t"
        "addiu $2, $2, 0x1\n\t"
        "mfhi %0\n\t"
        "sll %0, %0, 4\n\t"
        "andi %0, %0, 0xFFFF\n\t"
        "addu %1, $10, %0\n\t"
        "andi %0, $2, 0xFFFF\n\t"
        "sltu $3, $3, %0\n\t"
        "bnez $3, 2f\n\t"
        "sq %2, 0x0(%1)\n\t"
        "sh %0, 0x8($8)\n\t"
        "2:\n\t"
        "bnel %3, $0, 7f\n\t"
        "sh %3, 0xA($8)\n\t"
        "b 8f\n\t"
        "lhu $2, 0x2($8)\n\t"
        "3:\n\t"
        "lhu %2, 0x8($8)\n\t"
        "lhu $2, 0x4($8)\n\t"
        "andi $3, %2, 0xFFFF\n\t"
        "sltu $2, $3, $2\n\t"
        "beql $2, $0, 8f\n\t"
        "lhu $2, 0x2($8)\n\t"
        "bnez $3, 4f\n\t"
        "lhu $2, 0x6($8)\n\t"
        "daddu %0, $0, $0\n\t"
        "addiu $2, $2, 0x1\n\t"
        "b 6f\n\t"
        "sh $2, 0x6($8)\n\t"
        "4:\n\t"
        "lhu $3, 0x4($8)\n\t"
        "subu $2, $2, %2\n\t"
        "andi %0, $2, 0xFFFF\n\t"
        "beql $3, $0, 5f\n\t"
        "break 0, 7\n\t"
        "5:\n\t"
        "divu $0, %0, $3\n\t"
        "mfhi $2\n\t"
        "sll $2, $2, 4\n\t"
        "andi %0, $2, 0xFFFF\n\t"
        "6:\n\t"
        "addu $3, $10, %0\n\t"
        "lq $2, 0x0(%1)\n\t"
        "addiu %0, %2, 0x1\n\t"
        "sq $2, 0x0($3)\n\t"
        "sh %0, 0x8($8)\n\t"
        "7:\n\t"
        "lhu $2, 0x2($8)\n\t"
        "8:\n\t"
        "andi $2, $2, 0x8000\n\t"
        "beqz $2, 13f\n\t"
        "nop\n\t"
        ".word 0x4BFC033C\n\t" /* vmove.xyzw $vf28, $vf0 */
        "lhu %2, 0x4($8)\n\t"
        "addiu %3, $0, 0x1\n\t"
        "lhu %1, 0x6($8)\n\t"
        "beql %2, $0, 9f\n\t"
        "break 0, 7\n\t"
        "9:\n\t"
        "divu $0, %1, %2\n\t"
        "lhu $8, 0x8($8)\n\t"
        "slt %0, %3, $8\n\t"
        "mfhi $3\n\t"
        "sll $9, $3, 4\n\t"
        "addu $2, $10, $9\n\t"
        "beqz %0, 13f\n\t"
        "sw $0, 0xC($2)\n\t"
        "addiu %3, $8, -0x1\n\t"
        "daddu $8, $0, $0\n\t"
        "10:\n\t"
        "divu $0, %1, %2\n\t"
        "addiu %0, %1, -0x1\n\t"
        "andi %0, %0, 0xFFFF\n\t"
        "beql %2, $8, 11f\n\t"
        "break 0, 7\n\t"
        "11:\n\t"
        "beql %2, $8, 12f\n\t"
        "break 0, 7\n\t"
        "12:\n\t"
        "mfhi $2\n\t"
        "divu $0, %0, %2\n\t"
        "sll $9, $2, 4\n\t"
        "mfhi %1\n\t"
        "sll $11, %1, 4\n\t"
        "add $2, $10, $9\n\t"
        "add $3, $10, $11\n\t"
        "lqc2 $vf31, 0x0($2)\n\t"
        "lqc2 $vf30, 0x0($3)\n\t"
        ".word 0x4BDEFFEC\n\t" /* vsub.xyz $vf31, $vf31, $vf30 */
        ".word 0x4BDFFFEA\n\t" /* vmul.xyz $vf31, $vf31, $vf31 */
        ".word 0x4B1FFFC1\n\t" /* vaddy.x $vf31, $vf31, $vf31y */
        ".word 0x4B1FFFC2\n\t" /* vaddz.x $vf31, $vf31, $vf31z */
        ".word 0x4A1F03BD\n\t"
        "vwaitq\n\t"
        ".word 0x4B00E720\n\t" /* vaddq.x $vf28, $vf28, Q */
        "qmfc2.ni $2, $vf28\n\t"
        "sw $2, 0xC($3)\n\t"
        "addiu %3, %3, -0x1\n\t"
        "bnez %3, 10b\n\t"
        "daddu %1, %0, $0\n\t"
        "13:\n\t"
        ".set reorder"
        : "+r"(a), "+r"(b), "+r"(c), "+r"(d)
        : 
        : "$3", "$8", "$9", "$10", "$11", "hi", "lo", "memory");
}

static inline void V4(f32 *v, f32 x, f32 y, f32 z, f32 w) { v[0] = x; v[2] = z; v[3] = w; v[1] = y; }
void cam_orbit_init_002BBED8(void) {
    V4(D_00453B40, 0.0f, -8.0f, 0.0f, 1.0f);
    D_00453B50 = 140.0f;
    D_00453B58 = 0xE50;
    D_00453B5C = -0x100;
    D_0045A2E0 = 0.0f;
    D_0045A2E4 = 0.0f;
}

void cam_orbit_update_002BBF40(void) {
    f32 buf[8];
    f32 z;
    f32 f = D_00453B58;
    u32 v = D_00453B5C & 0xFFF;
    if (v - 0x3FF <= 0x400) v = 0x3FF;
    if (v - 0x800 <= 0x400) v = 0xC01;
    D_00453B5C = v;
    __asm__ volatile ("sq $0, 0(%0)" : : "r" (buf));
    z = 0.0f;
    vec3_point_on_circle_xz_002BF140((u8 *)&buf[4], (u8 *)buf, D_00453B50, z, (s32)v);
    vec3_point_on_circle_xz_002BF140((u8 *)D_00453B00, (u8 *)D_00453B40, buf[6], z, f);
    D_00453B00[1] += buf[4];
    D_00453B10[0] = D_00453B40[0] - D_00453B00[0];
    D_00453B10[1] = D_00453B40[1] - D_00453B00[1];
    D_00453B10[2] = D_00453B40[2] - D_00453B00[2];
    __asm__ volatile ("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r" (&D_0045A290), "r" (D_00453B00) : "$2", "memory");
    __asm__ volatile ("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r" (&D_0045A2A0), "r" (D_00453B40) : "$2", "memory");
    sceVu0CameraMatrix(D_004051C0, D_00453B00, D_00453B10, D_00453B20);
    sceVu0MulMatrix(D_00405280, D_00405200, D_004051C0);
}

extern char D_004888B8[];
extern char D_004888E0[];

void dbg_dump_memory_002BC0B0(s32 arg0, s32 arg1, s32 arg2) {
    s32 *p = (s32 *)arg0;
    s32 n = arg2 / 32;
    scePrintf(D_004888B8, arg2, arg1, p);
    while (n > 0) {
        s32 a0 = p[0];
        s32 a1 = p[1];
        s32 a2 = p[2];
        s32 a3 = p[3];
        s32 a4 = p[4];
        s32 a5 = p[5];
        s32 a6 = p[6];
        s32 a7 = p[7];
        scePrintf(D_004888E0, a0, a1, a2, a3, a4, a5, a6, a7);
        p += 8;
        n--;
        /* steering only: keeps p += 8 ahead of the outgoing stack store */
        __asm__("" :: "r"(p));
    }
}

void dbg_dump_memory_256_002BC158(s32 arg0, s32 arg1) {
    dbg_dump_memory_002BC0B0(arg0, arg1, 0x100);
}

void dbg_dump_memory_128_002BC160(s32 arg0, s32 arg1) {
    dbg_dump_memory_002BC0B0(arg0, arg1, 0x80);
}

void dbg_dump_memory_64_002BC168(s32 arg0, s32 arg1) {
    dbg_dump_memory_002BC0B0(arg0, arg1, 0x40);
}

void dbg_dump_memory_32_002BC170(s32 arg0, s32 arg1) {
    dbg_dump_memory_002BC0B0(arg0, arg1, 0x20);
}

s32 dbg_is_enabled_002BC178(void) {
    return D_005892B0 != 0;
}

void dbg_printf_207D620_002BC188(void *fmt, ...) {
    /* hand-written block in the original (odd operand order, manual stack frame around the call) */
    __asm__ volatile(
        ".set noreorder\n"
        "lb $2, 0x14(%0)\n"
        "bne $0, $2, 1f\n"
        "nop\n"
        "nop\n"
        "lb $2, 0x10(%0)\n"
        "beq $0, $2, 2f\n"
        "nop\n"
        "nop\n"
        "1:\n"
        "addiu $29, $29, -0x10\n"
        "sd $31, 0x0($29)\n"
        "jal func_207D620\n"
        "nop\n"
        "nop\n"
        "ld $31, 0x0($29)\n"
        "addiu $29, $29, 0x10\n"
        "2:\n"
        ".set reorder"
        : : "r"(D_005892A0) : "$2");
}

/* The body after the varargs save is hand-written in the original (bne $0,$2 with nops,
   manual $31 save around the call), so it is kept as one asm block. */
void dbg_printf_207E5F0_002BC1F8(void *a, ...) {
    __asm__ volatile(
        ".set noreorder\n\t"
        "lb $2, 0x14(%0)\n\t"
        "bne $0, $2, 1f\n\t"
        "nop\n\t"
        "nop\n\t"
        "lb $2, 0x10(%0)\n\t"
        "beq $0, $2, 2f\n\t"
        "nop\n\t"
        "nop\n"
        "1:\n\t"
        "addiu $29, $29, -0x10\n\t"
        "sd $31, 0x0($29)\n\t"
        "jal func_207E5F0\n\t"
        "nop\n\t"
        "nop\n\t"
        "ld $31, 0x0($29)\n\t"
        "addiu $29, $29, 0x10\n"
        "2:\n\t"
        ".set reorder"
        : : "r"(D_005892A0) : "$2", "memory");
}

void dbg_call_207C358_002BC268(s32 a) {
    s8 *d = (s8 *)D_005892A0;
    if (d[0x14]) func_207C358(a);
    if (d[0x10]) func_207C358(a);
}

void dbg_call_207C4A8_002BC2C8(s32 a) {
    s8 *d = (s8 *)D_005892A0;
    if (d[0x14]) func_207C4A8(a);
    if (d[0x10]) func_207C4A8(a);
}

void dbg_call_207C528_002BC328(s32 a) {
    s8 *d = (s8 *)D_005892A0;
    if (d[0x14]) func_207C528(a);
    if (d[0x10]) func_207C528(a);
}

void dbg_call_207C538_002BC388(void) {
    u8 *p = D_005892A0;
    if (*(s8 *)(p + 0x14) != 0) func_207C538();
    if (*(s8 *)(p + 0x10) != 0) func_207C538();
}

void dbg_call_207D8C0_002BC3D8(s32 a, s32 b) {
    u8 *g = D_005892A0;
    if (*(s8 *)(g + 0x14) != 0) func_207D8C0(a, b);
    if (*(s8 *)(g + 0x10) != 0) func_207D8C0(a, b);
}

void dbg_call_207D8F8_002BC448(s32 a) {
    s8 *d = (s8 *)D_005892A0;
    if (d[0x14]) func_207D8F8(a);
    if (d[0x10]) func_207D8F8(a);
}

void dbg_call_207D9E8_002BC4A8(s32 a) {
    s8 *d = (s8 *)D_005892A0;
    if (d[0x14]) func_207D9E8(a);
    if (d[0x10]) func_207D9E8(a);
}

void dbg_call_207DAF0_002BC508(s32 a) {
    s8 *d = (s8 *)D_005892A0;
    if (d[0x14]) func_207DAF0(a);
    if (d[0x10]) func_207DAF0(a);
}

void dbg_call_207DCC0_002BC568(s32 a) {
    s8 *d = (s8 *)D_005892A0;
    if (d[0x14]) func_207DCC0(a);
    if (d[0x10]) func_207DCC0(a);
}

void dbg_call_207D8D8_002BC5C8(s8 a) {
    u8 *g = D_005892A0;
    if (*(s8 *)(g + 0x14) != 0) func_207D8D8(a);
    if (*(s8 *)(g + 0x10) != 0) func_207D8D8(a);
}

void dbg_call_207D8E8_002BC628(void) {
    u8 *p = D_005892A0;
    if (*(s8 *)(p + 0x14) != 0) func_207D8E8();
    if (*(s8 *)(p + 0x10) != 0) func_207D8E8();
}

extern void func_207E9A0(s32);
void dbg_call_207E9A0_002BC678(s32 a) {
    s8 *d = (s8 *)D_005892A0;
    if (d[0x10] || d[0x14]) func_207E9A0(a);
}

void dbg_call_207E9B0_002BC6A8(void) {
    u8 *p = D_005892A0;
    if (*(s8 *)(p + 0x10) != 0 || *(s8 *)(p + 0x14) != 0) func_207E9B0();
}

void dbg_call_207E9C0_002BC6D8(void) {
    u8 *p = D_005892A0;
    if (*(s8 *)(p + 0x10) != 0 || *(s8 *)(p + 0x14) != 0) func_207E9C0();
}

void dbg_call_207E780_002BC708(void) {
    u8 *p = D_005892A0;
    if (*(s8 *)(p + 0x10) != 0 || *(s8 *)(p + 0x14) != 0) func_207E780();
}
