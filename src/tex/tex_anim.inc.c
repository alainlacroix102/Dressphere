
void stub_0016FEA0(void) {
}

void stub_0016FEA8(void) {
}

void stub_0016FEB0(void) {
}

void stub_0016FEB8(void) {
}

void stub_0016FEC0(void) {
}

void stub_0016FEC8(void) {
}

void stub_0016FED0(void) {
}

void stub_0016FED8(void) {
}

void stub_0016FEE0(void) {
}

void stub_0016FEE8(void) {
}

void stub_0016FEF0(void) {
}

void stub_0016FEF8(void) {
}

void stub_0016FF00(void) {
}

void tex_anim_reset_part_0016FF08(s32 i, s32 j, s32 v) {
    u8 *e = D_005B7228 + i * 0x30;
    if (*(s32 *)e) { u8 *q = *(u8 **)(e + 4) + (j * 0x34 + 8);
    *(s16 *)(q + 0x1A) = 0;
    *(s32 *)(q + 4) = 0;
    *(s16 *)(q + 0x14) = 0;
    *(s16 *)(q + 0x16) = 0;
    *(s32 *)(q + 0x24) = 0;
    *(s32 *)(q + 0x28) = 0;
    *(s32 *)(q + 0x2C) = 0;
    *(s32 *)(q + 0x30) = 0;
    *(s16 *)(q + 0x18) = 0;
    *(s16 *)(q + 0x1C) = v;
    };
}

void tex_anim_set_slot_step_0016FF68(s32 arg0, s32 arg1) {
    u8 *p = D_005B7228;
    *(p + arg0 * 0x30 + 0xE) = arg1;
}

typedef struct { s32 x; s32 t; s32 pad[10]; } E_0016FF88;
typedef union { s32 v; u16 h[2]; } U_0016FF88;
typedef struct { u8 p[0xD28]; U_0016FF88 v[1]; } T_0016FF88;
void tex_anim_refresh_pointers_0016FF88(s32 x, s32 b) {
    u8 *a = (u8 *)x;
    s32 i;
    T_0016FF88 *q;
    ((E_0016FF88 *)D_005B7228)[b].x = *(s32 *)(a + 0x20);
    q = (T_0016FF88 *)*(s32 *)(D_005B7228 + b * 0x30 + 4);
    i = 0;
    if (((U_0016FF88 *)(a + 0xC))->h[0] != 0) {
        do { q->v[i].v = *(s32 *)(*(s32 *)(a + 0x1C) + i * 16 + 0xC); i++; } while (i < ((U_0016FF88 *)(a + 0xC))->h[0]);
    }
}

/* The union makes the offset load alias the float stores, which fixes the schedule. */
typedef union { s32 i; f32 f; } Off_170000;
typedef struct { u8 *d; u8 *obj; s32 idx; u8 bC; u8 bD; u8 bE; u8 flags[0x20]; u8 b2F; } Ent_170000;
typedef struct { s8 x[0x20]; } Map_170000;
typedef struct { s32 data; s32 frame; s16 x8; s16 xA; s16 xC; s16 xE; s16 x10; s16 x12; s16 x14; s16 x16; s16 x18; s16 x1A; s16 x1C; s16 x1E; s16 x20; s16 x22; f32 x24; f32 x28; s32 x2C; s32 x30; } Slot_170000;
typedef struct { s32 count; u8 *x4; Slot_170000 slots[0x40]; Map_170000 map; s32 dst[4]; s16 w[4]; s16 h[4]; s32 status; } Obj_170000;
typedef struct { f32 x0; f32 x4; u8 pad8[0x108]; } Rec_170000;
typedef struct { u8 pad0[8]; u16 x8; u16 xA; s32 xC; } Img_170000;
typedef union { s16 s; u16 u; } H_170000;
typedef union { Img_170000 *p; s32 i; } U_170000;
typedef struct { u8 pad0[0xC]; H_170000 num; u8 padE[0xE]; U_170000 img; } Arg_170000;
extern u8 D_0047E000[];
extern u8 D_0047E018[];
extern u8 D_0047E028[];
extern u8 D_0047E040[];

void tex_anim_setup_slot_00170000(s32 a, u8 *b, s32 c) {
    u8 *d = *(u8 **)(D_005B7228 + a * 0x30);
    Obj_170000 *obj;
    s32 k;
    s32 i;
    s32 count;
    s32 j;

    printf(D_0047E000);
    obj = (Obj_170000 *)mem_alloc_named_00126F68(0xD4C, 6, (s32)D_0047E018, 0x90);
    *(s32 *)(D_005B7228 + a * 0x30 + 4) = (s32)obj;
    *(s32 *)(D_005B7228 + a * 0x30 + 8) = 0;
    for (i = 0; i < 0x20; i++) ((Ent_170000 *)(D_005B7228 + a * 0x30))->flags[i] = 0;
    for (i = 0; i < 0x40; i++) {
        Slot_170000 *s = &obj->slots[i];
        s->frame = 0;
        s->x14 = 0;
        s->x16 = 0;
        s->x18 = 0;
        s->x1A = 0;
        s->x24 = 0;
        s->x28 = 0;
        s->x2C = 0;
        s->x30 = 0;
        s->x1C = 0;
        s->x1E = 0;
        s->data = 0;
    }
    obj->map = *(Map_170000 *)(d + 0xC);
    obj->x4 = b;
    obj->status = 0;
    count = d[1];
    for (i = 0; i < 0x20; i++) {
        k = obj->map.x[i];
        if (k != -1) {
            switch (obj->map.x[i]) {
            case 0:
                tex_anim_reset_part_0016FF08(a, i, 2);
                ((void (*)(s32, s32, s32))func_00170D58)(a, i, 0);
                break;
            case 4:
                tex_anim_reset_part_0016FF08(a, i, 0);
                ((void (*)(s32, s32, s32))func_00170D58)(a, i, 0);
                break;
            case 1:
            case 3:
                tex_anim_reset_part_0016FF08(a, i, 1);
                ((void (*)(s32, s32, s32))func_00170D58)(a, i, 1);
                break;
            case 2:
                tex_anim_reset_part_0016FF08(a, i, 3);
                ((void (*)(s32, s32, s32))func_00170D58)(a, i, 0);
                j = obj->map.x[i];
                if (j != -1) {
                    Rec_170000 *r = (Rec_170000 *)(d + ((Off_170000 *)(d + 8))->i + i * 0x110);
                    Slot_170000 *q;
                    f32 x = r->x0;
                    q = (Slot_170000 *)((u8 *)obj + (i * 0x34 + 8));
                    q->x24 = x;
                    q->x28 = r->x4;
                }
                break;
            }
            if (count < i + 1) count = i + 1;
        }
    }
    obj->count = count;
    for (j = 0; j < ((Arg_170000 *)c)->num.u; j++) {
        obj->dst[j] = ((Arg_170000 *)c)->img.p[j].xC;
        obj->w[j] = ((Arg_170000 *)c)->img.p[j].x8;
        obj->h[j] = ((Arg_170000 *)c)->img.p[j].xA;
    }
    printf(D_0047E028, b);
    printf(D_0047E040, obj->count);
}

typedef struct { s8 x[6]; } S6_170338;
extern S6_170338 D_0047E068;
typedef struct { s16 x0; u8 b2; u8 b3; } Key_170338;
typedef struct { s32 off; s16 num; s16 pad6; } Ent_170338;
typedef struct { u8 pad0[8]; s16 x8; s16 xA; s16 xC; s16 padE; Ent_170338 e[32]; } Rec_170338;
typedef union { s32 o; s16 h[2]; } Off_170338;
typedef struct { s16 x0; s16 x2; s16 w; s16 h; Off_170338 data; } Frm_170338;
typedef union { f32 f; s16 h[2]; } Fl_170338;
typedef union { u8 *p; s16 h[2]; } Ptr_170338;
typedef struct { Ptr_170338 data; s32 frame; s16 x8; s16 xA; s16 xC; s16 xE; s16 x10; s16 x12; s16 x14; s16 x16; s16 x18; s16 x1A; s16 x1C; s16 x1E; s16 x20; s16 x22; f32 x24; f32 x28; Fl_170338 x2C; Fl_170338 x30; } Slot_170338;
typedef struct { s32 count; s32 x4; u8 slots[0xD00]; s8 map[0x20]; u8 *dst[4]; s16 w[4]; u8 padD40[8]; s32 status; } Obj_170338;
extern u8 D_0047E070[];
extern u8 D_0047E090[];
extern u8 D_0047E0B0[];
extern u8 D_0047E0D0[];
extern u8 D_0047E0F0[];

void tex_anim_update_slot_00170338(s32 a) {
    u8 *tp;
    u8 *e = D_005B7228 + a * 0x30;
    S6_170338 list = D_0047E068;
    s8 list2[0x30];
    u8 *d;
    u8 *obj;
    s32 step;
    s32 pass;
    s32 count;
    s32 i;
    s32 idx;
    s32 j;
    s32 k;
    s8 *map;

    d = *(u8 **)e;
    if (d == 0) return;
    if ((u32)d > 0x1FFFFFF) {
        printf(D_0047E070);
        obj = *(u8 **)(e + 4);
        ((Obj_170338 *)obj)->status = 1;
        return;
    }
    if (*(s8 *)d == 1) return;
    if (*(s8 *)d != 2) return;
    idx = *(s32 *)(e + 8);
    step = *(s8 *)(e + 0xE);
    count = 0;
    list2[0] = -1;
    list.x[3] = idx;
    if (idx == 1) list.x[3] = -1;
    if (idx == 2) list.x[3] = -1;
    if (idx == 0x15) list.x[3] = -1;
    for (pass = 0; pass != 2; pass++) {
        for (i = 0; ; i++) {
            if (pass == 0) {
                idx = list.x[i];
                if (idx == -1) break;
                if (*(u8 *)(e + idx + 0xF) & 2) continue;
                if (*(u8 *)(e + idx + 0xF) & 1) {
                    list2[count] = idx;
                    count++;
                    list2[count] = -1;
                    continue;
                }
            } else {
                idx = list2[i];
                if (idx == -1) break;
            }
            obj = *(u8 **)(e + 4);
            if ((u32)obj > 0x1FFFFFF) {
                printf(D_0047E090);
                ((Obj_170338 *)obj)->status = 2;
                return;
            }
            tp = d + *(s32 *)(d + 4);
            for (j = 0; j < ((Obj_170338 *)obj)->count; j++) {
                Slot_170338 *slot;
                Rec_170338 *r;
                u8 *tbl;
                Key_170338 *f;
                Frm_170338 *fr;
                s32 off;
                s32 num;

                map = ((Obj_170338 *)obj)->map;
                k = map[j];
                if (k != -1) {
                slot = (Slot_170338 *)(obj + (j * 0x34 + 8));
                off = *(s32 *)(d + 8);
                if ((u32)off > 0x1FFFFFF) {
                    printf(D_0047E0B0);
                    ((Obj_170338 *)obj)->status = 3;
                    return;
                }
                r = (Rec_170338 *)(d + off);
                if ((u32)r > 0x1FFFFFF) {
                    printf(D_0047E0D0);
                    ((Obj_170338 *)obj)->status = 4;
                    return;
                }
                r = &r[j];
                if ((u32)r > 0x1FFFFFF) {
                    printf(D_0047E0F0);
                    ((Obj_170338 *)obj)->status = 5;
                    return;
                }
                num = r->e[idx].num;
                if (num != 0) {
                    switch (slot->x1C) {
                    case 0:
                    case 5:
                    default:
                        tbl = d + r->e[idx].off;
                        f = (Key_170338 *)tbl + slot->frame;
                        if (f->x0 >= 0) {
                            *(u16 *)&slot->x14 += step;
                            if (slot->x14 >= f->x0 + slot->x16) {
                                slot->x14 = 0;
                                slot->x16 = (rand() & 0xFF) * f->b3 / 256;
                                if (++slot->frame >= num) {
                                    f = (Key_170338 *)tbl;
                                    slot->frame = 0;
                                }
                            }
                        }
                        break;
                    case 1:
                    case 4:
                        tbl = d + r->e[idx].off;
                        { s32 t = slot->frame == 0;
 f = (Key_170338 *)tbl + t; }
                        break;
                    case 2:
                        tbl = d + r->e[idx].off;
                        switch (slot->x1A) {
                        case 0:
                            slot->x18 = rand() % 0x5A + 0x3C;
                            slot->x1A = 1;
                            slot->frame = 0;
                            break;
                        case 1:
                            *(u16 *)&slot->x18 -= step;
                            if (slot->x18 < 0) {
                                slot->x1A = 2;
                                slot->x18 = 4;
                            }
                            break;
                        case 2:
                            *(u16 *)&slot->x18 -= step;
                            if (slot->x18 < 0) {
                                if (++slot->frame < num) {
                                    slot->x18 = 1;
                                } else {
                                    --slot->frame;
                                    slot->x18 = 0;
                                    slot->x1A = 0;
                                }
                            }
                            break;
                        }
                        f = (Key_170338 *)tbl + slot->frame;
                        break;
                    case 3:
                        tbl = d + r->e[idx].off;
                        f = (Key_170338 *)tbl + slot->frame;
                        if (f->x0 >= 0) {
                            *(u16 *)&slot->x14 += step;
                            if (slot->x14 > f->x0 + slot->x16) {
                                slot->x14 = 0;
                                slot->x16 = (rand() & 0xFF) * f->b3 / 256;
                                if (++slot->frame >= num) {
                                    f = (Key_170338 *)tbl;
                                    slot->frame = 0;
                                }
                            }
                        }
                        slot->x2C.f += slot->x24;
                        slot->x30.f += slot->x28;
                        fr = (Frm_170338 *)tp + f->b2;
                        if (slot->x2C.f < 0.0f) slot->x2C.f += fr->w;
                        if (slot->x30.f < 0.0f) slot->x30.f += fr->h;
                        if (fr->w <= slot->x2C.f) slot->x2C.f -= fr->w;
                        if (fr->h <= slot->x30.f) slot->x30.f -= fr->h;
                        break;
                    }
                                        slot->x1E = 0;
                    fr = (Frm_170338 *)tp + f->b2;
                    { u8 *p = d + fr->data.o;
                    slot->x8 = r->x8;
                    slot->xA = r->xA;
                    slot->x20 = r->xC;
                    slot->xC = fr->w;
                    slot->xE = fr->h;
                    slot->x10 = fr->x0;
                    slot->x12 = fr->x2;
                    slot->data.p = p; }
                    if (slot->x1C == 3) {
                        s32 c = r->xC;
                        u8 *src = slot->data.p + 0x20;
                        u8 *dst = ((Obj_170338 *)obj)->dst[c];
                        s32 yoff = slot->x30.f;
                        s32 w = ((Obj_170338 *)obj)->w[c];
                        dst += slot->x8;
                        for (k = 0; k < fr->h; k++) {
                            { s32 m = (k + yoff) % slot->xE;
((s32 (*)(s32, u8 *, s32))memcpy_lib)((s32)(dst + w * (k + slot->xA)),
                                          src + slot->xC * m,
                                          slot->xC);
}
                        }
                    }
                } else if (i == 0) {
                    ((Ptr_170338 *)&slot->x1E)->h[0] = 1;
                }
 }
            }
        }
    }
}

extern u8 D_0047E128[];
extern u8 D_0047E148[];
extern u8 D_0047E160[];
extern void *chr_find_by_tex_anim_slot_0010E968(s32);
typedef struct { u32 *data; s32 frame; s16 x8; s16 xA; s16 xC; s16 xE; s16 x10; s16 x12; s16 x14; s16 x16; s16 x18; s16 x1A; s16 x1C; s16 x1E; s16 x20; s16 x22; u8 pad24[0x10]; } Slot_170B58;
typedef struct { s32 count; u8 *x4; Slot_170B58 slots[0x40]; s8 map[0x40]; s32 status; } Obj_170B58;

u8 *tex_anim_build_upload_packet_00170B58(s32 a, u8 *p) {
    u8 *e = D_005B7228 + a * 0x30;
    u8 *start = p;
    u8 *d = *(u8 **)e;
    Obj_170B58 *obj;
    s32 i;
    s32 len;

    if (d != 0 && *(s8 *)d != 1 && *(s8 *)d == 2) {
        obj = *(Obj_170B58 **)(e + 4);
        if (obj->status == 0) {
            for (i = 0; i < obj->count; i++) {
                Slot_170B58 *slot;
                s32 t;

                if (obj->map[i] == -1) continue;
                slot = &obj->slots[i];
                if (slot->x1E != 0) continue;
                if (slot->x1C == 3) continue;
                if (slot->data == 0) continue;
                t = chr_get_texture_vram_address_00113758(obj->x4, slot->x20);
                if (slot->x10 < slot->x8 + slot->xC) printf(D_0047E128);
                if (slot->x12 < slot->xA + slot->xE) printf(D_0047E128);
                p = (u8 *)((s32 (*)(u32 *, u32 *, s32, s32, s32, s32, s32, s32))gs_build_texture_upload_packet_0016D6B8)((u32 *)p, slot->data, slot->x8, slot->xA, slot->xC, slot->xE, slot->x10, t);
            }
        } else {
            return_zero_0021A6A8();
        }
    }
    len = p - start;
    if (len >= 0xA00) {
        printf(D_0047E148, len);
        printf(D_0047E160, chr_get_name_ptr_00104628(chr_find_by_tex_anim_slot_0010E968(a)));
    }
    return p;
}

typedef struct { u8 pad0[4]; s32 x4; u8 pad8[0xC]; s16 x14, x16, x18, x1A; u8 pad1C[8]; s32 x24, x28, x2C, x30; } Sl_170D58;
typedef struct { u8 pad0[8]; Sl_170D58 s[0x40]; s8 f[0x40]; } Ob_170D58;
typedef struct { s32 on; Ob_170D58 *o; u8 pad[0x28]; } En_170D58;
extern u8 D_005B7228[];
/* Other callers see a one-argument prototype. */
void func_00170D58_3(s32 i, s32 j, s32 v) __asm__("func_00170D58");
void func_00170D58_3(s32 i, s32 j, s32 v) {
    /* The empty asm statements below exist only to reproduce the original instruction order. */
    En_170D58 *q;
    Ob_170D58 *ob;
    Sl_170D58 *s;
    Sl_170D58 *p;
    s32 f;
    s32 e;
    s32 k;
    q = (En_170D58 *)(D_005B7228 + i * 0x30);
    if (q->on == 0) return;
    ob = q->o;
    if (j == 1) {
        __asm__("" : : "r"(j));
        e = (s32)ob + 0xD48;
        s = ob->s;
        f = (s32)ob + 0xD08;
        do {
            if (*(s8 *)f == 1) {
                p = s;
                p->x4 = v;
                p->x14 = 0;
                p->x16 = 0;
                p->x24 = 0;
                p->x28 = 0;
                p->x2C = 0;
                p->x30 = 0;
                p->x18 = 0;
                p->x1A = 0;
            }
            f++;
            s++;
        } while (f < e);
        return;
    }
    k = j * 0x34;
    k += 8;
    p = (Sl_170D58 *)((s32)ob + k);
    p->x1A = 0;
    p->x14 = 0;
    p->x16 = 0;
    p->x24 = 0;
    p->x28 = 0;
    p->x2C = 0;
    p->x30 = 0;
    p->x18 = 0;
    p->x4 = v;
}

extern u8 D_005B7228[];

void tex_anim_change_pattern_00170E10(s32 i, s32 m, s32 c, s32 v) {
    u8 *e;
    u8 *q;
    s32 j;

    if (m != 4) return;
    e = D_005B7228 + i * 0x30;
    if (*(s32 *)e == 0) return;
    *(u8 *)((s32)e + c + 0xF) = v;
    if (*(s32 *)(e + 8) != 0 && *(s32 *)(e + 8) == c) return;
    q = *(u8 **)(e + 4) + 8;
    *(s32 *)(e + 8) = c;
    for (j = 0x3F; j >= 0; j--) {
        *(s32 *)(q + 4) = 0;
        *(s16 *)(q + 0x14) = 0;
        *(s16 *)(q + 0x16) = 0;
        *(s16 *)(q + 0x18) = 0;
        *(s32 *)(q + 0x2C) = 0;
        *(s32 *)(q + 0x30) = 0;
        *(s16 *)(q + 0x1A) = 0;
        q += 0x34;
    }
}
