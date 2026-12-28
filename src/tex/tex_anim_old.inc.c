
void tex_anim_old_reset_part_00170E90(s32 i, s32 j, s32 v) {
    u8 *e = D_005B7228 + i * 0x30;
    if (*(s32 *)e) { u8 *q = *(u8 **)(e + 4) + (j * 0x34 + 0x408);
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

extern u8 D_0047E180[];
extern u8 D_0047E190[];
extern u8 D_0047E1A0[];
extern u8 D_0047E1B0[];
typedef struct { s8 x[16]; } Map_170EF0;
typedef struct { f32 x; f32 y; u8 pad[0x88]; } Rec_170EF0;
typedef struct { u8 pad0[4]; s32 frame; u8 pad8[0xC]; s16 x14; s16 x16; s16 x18; s16 x1A; s16 x1C; s16 x1E; s32 x20; f32 x24; f32 x28; s32 x2C; s32 x30; } Slot_170EF0;
typedef struct { u8 pad0[0x400]; s32 count; s32 x404; Slot_170EF0 slots[8]; s8 map[0x10]; u8 *dst[4]; s16 w[4]; s16 h[4]; } Obj_170EF0;
typedef struct { u8 *p; s32 pad4; u16 w; u16 h; u8 *x; } Ent_170EF0;
typedef union { Ent_170EF0 *e; u16 h[2]; } UEnt_170EF0;

typedef union { s32 i; f32 f; } UOfs_170EF0;
static inline s32 get_170EF0(s8 *m, s32 n) { return m[n]; }
void tex_anim_old_setup_slot_00170EF0(s32 a, u8 *b, s32 c) {
    u8 *base = D_005B7228;
    u8 *e = base + a * 0x30;
    u8 *d = *(u8 **)e;
    Obj_170EF0 *obj;
    Slot_170EF0 *slot;
    s32 i;
    s32 max;
    s32 k;
    s32 j;
    s8 *map;

    printf(D_0047E180);
    obj = (Obj_170EF0 *)mem_alloc_named_00126F68(0x5D8, 6, (s32)D_0047E190, 0x69);
    map = obj->map;
    *(s32 *)(D_005B7228 + a * 0x30 + 4) = (s32)obj;
    *(s32 *)(D_005B7228 + a * 0x30 + 8) = 0;
    slot = obj->slots;
    for (i = 7; i >= 0; i--, slot++) {
        slot->frame = 0;
        slot->x14 = 0;
        slot->x16 = 0;
        slot->x18 = 0;
        slot->x1A = 0;
        slot->x24 = 0;
        slot->x28 = 0;
        slot->x2C = 0;
        slot->x30 = 0;
        slot->x1C = 0;
        slot->x1E = 0;
    }
    *(Map_170EF0 *)obj->map = *(Map_170EF0 *)(d + 0xC);
    obj->x404 = (s32)b;
    max = *(s8 *)(d + 1);
    for (i = 0; i < 0x10; i++) {
        k = map[i];
        if (k != -1) {
            switch (k) {
            case 0:
                tex_anim_old_reset_part_00170E90(a, i, 2);
                ((void (*)(s32, s32, s32))tex_anim_old_set_part_anim_00171920)(a, i, 0);
                break;
            case 4:
                tex_anim_old_reset_part_00170E90(a, i, 0);
                ((void (*)(s32, s32, s32))tex_anim_old_set_part_anim_00171920)(a, i, 0);
                break;
            case 1:
            case 3:
                tex_anim_old_reset_part_00170E90(a, i, 1);
                ((void (*)(s32, s32, s32))tex_anim_old_set_part_anim_00171920)(a, i, 0);
                break;
            case 2:
                tex_anim_old_reset_part_00170E90(a, i, 3);
                ((void (*)(s32, s32, s32))tex_anim_old_set_part_anim_00171920)(a, i, 0);
                j = get_170EF0(obj->map, i);
                if (j != -1) {
                    Rec_170EF0 *r = &((Rec_170EF0 *)(d + ((UOfs_170EF0 *)(d + 8))->i))[i];
                    s32 off = i * 0x34 + 0x408;
                    Slot_170EF0 *s = (Slot_170EF0 *)((u8 *)obj + off);
                    s->x24 = r->x;
                    s->x28 = r->y;
                }
                break;
            }
            if (max < i + 1) max = i + 1;
        }
    }
    ((union { s32 w; u16 h[2]; } *)&obj->count)->w = max;
    for (j = 0; j < ((UEnt_170EF0 *)(c + 0xC))->h[0]; j++) {
        obj->dst[j] = ((UEnt_170EF0 *)(c + 0x1C))->e[j].x;
        obj->w[j] = ((UEnt_170EF0 *)(c + 0x1C))->e[j].w;
        obj->h[j] = ((UEnt_170EF0 *)(c + 0x1C))->e[j].h;
    }
    printf(D_0047E1A0, b);
    printf(D_0047E1B0, obj->count);
}

typedef union { f32 f; s16 h[2]; } Fl_1711C0;
typedef struct { s16 x0; u8 b2; u8 b3; } Key_1711C0;
typedef struct { s32 off; s16 num; s16 pad6; } Ent_1711C0;
typedef struct { u8 pad0[8]; s16 x8; s16 xA; s16 xC; s16 padE; Ent_1711C0 e[16]; } Rec_1711C0;
typedef union { s32 o; s16 h[2]; } Off_1711C0;
typedef struct { s16 x0; s16 x2; s16 w; s16 h; Off_1711C0 data; } Frm_1711C0;
typedef union { u8 *p; s16 h[2]; } Ptr_1711C0;
typedef struct { Ptr_1711C0 data; s32 frame; s16 x8; s16 xA; s16 xC; s16 xE; s16 x10; s16 x12; s16 x14; s16 x16; s16 x18; s16 x1A; s16 x1C; s16 x1E; s16 x20; s16 x22; f32 x24; f32 x28; Fl_1711C0 x2C; Fl_1711C0 x30; } Slot_1711C0;
typedef struct { u8 pad0[0x400]; s32 count; s32 x404; u8 slots[0x1A0]; s8 map[0x10]; u8 *dst[4]; s16 w[4]; } Obj_1711C0;

void tex_anim_old_update_slot_001711C0(s32 a) {
    u8 *e = D_005B7228 + a * 0x30;
    u8 *d;
    u8 *obj;
    Frm_1711C0 *tp;
    s32 idx;
    s32 j;
    s32 k;
    s32 num;
    Slot_1711C0 *slot;
    Rec_1711C0 *r;
    u8 *tbl;
    Key_1711C0 *f;
    Frm_1711C0 *fr;
    s8 *map;

    d = *(u8 **)e;
    if (d == 0) return;
    if (*(s8 *)d == 1) return;
    if (*(s8 *)d != 2) return;
    obj = *(u8 **)(e + 4);
    tp = (Frm_1711C0 *)(d + *(s32 *)(d + 4));
    idx = *(s32 *)(e + 8);
    for (j = 0; j < ((Obj_1711C0 *)obj)->count; j++) {
        map = ((Obj_1711C0 *)obj)->map;
        k = map[j];
        if (k != -1) {
            slot = (Slot_1711C0 *)(obj + (j * 0x34 + 0x408));
            r = (Rec_1711C0 *)(d + *(s32 *)(d + 8));
            r = &r[j];
            switch (slot->x1C) {
            case 0:
            case 5:
            default:
                num = r->e[idx].num;
                if (num != 0) {
                    tbl = d + r->e[idx].off;
                    f = (Key_1711C0 *)tbl + slot->frame;
                    if (f->x0 >= 0) {
                        *(u16 *)&slot->x14 += 1;
                        if (slot->x14 > f->x0 + slot->x16) {
                            slot->x14 = 0;
                            if (++slot->frame >= num) {
                                slot->frame = 0;
                                f = (Key_1711C0 *)tbl;
                            }
                            slot->x16 = (rand() & 0xFF) * f->b3 / 256;
                        }
                    }
                }
                break;
            case 1:
            case 4:
                num = r->e[idx].num;
                if (num != 0) {
                    tbl = d + r->e[idx].off;
                    f = (Key_1711C0 *)tbl + slot->frame;
                }
                break;
            case 2:
                num = r->e[idx].num;
                if (num != 0) {
                    tbl = d + r->e[idx].off;
                    switch (slot->x1A) {
                    case 0:
                        slot->x18 = rand() % 0x5A + 0x3C;
                        slot->x1A = 1;
                        slot->frame = 0;
                        break;
                    case 1:
                        *(u16 *)&slot->x18 -= 1;
                        if (slot->x18 < 0) {
                            slot->x1A = 2;
                            slot->x18 = 4;
                        }
                        break;
                    case 2:
                        *(u16 *)&slot->x18 -= 1;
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
                    f = (Key_1711C0 *)tbl + slot->frame;
                }
                break;
            case 3:
                num = r->e[idx].num;
                if (num != 0) {
                    tbl = d + r->e[idx].off;
                    f = (Key_1711C0 *)tbl + slot->frame;
                    if (f->x0 >= 0) {
                        *(u16 *)&slot->x14 += 1;
                        if (slot->x14 > f->x0 + slot->x16) {
                            slot->x14 = 0;
                            if (++slot->frame >= num) {
                                slot->frame = 0;
                                f = (Key_1711C0 *)tbl;
                            }
                            slot->x16 = (rand() & 0xFF) * f->b3 / 256;
                        }
                    }
                    slot->x2C.f += slot->x24;
                    slot->x30.f += slot->x28;
                    fr = &tp[f->b2];
                    if (slot->x2C.f < 0.0f) slot->x2C.f += fr->w;
                    if (slot->x30.f < 0.0f) slot->x30.f += fr->h;
                    if (fr->w <= slot->x2C.f) slot->x2C.f -= fr->w;
                    if (fr->h <= slot->x30.f) slot->x30.f -= fr->h;
                }
                break;
            }
            if (num != 0) {
                slot->x1E = 0;
                fr = &tp[f->b2];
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
                    u8 *dst = ((Obj_1711C0 *)obj)->dst[c];
                    s32 yoff = slot->x30.f;
                    s32 w = ((Obj_1711C0 *)obj)->w[c];
                    dst += slot->x8;
                    for (k = 0; k < fr->h; k++) {
                        s32 m = (k + yoff) % slot->xE;
                        ((s32 (*)(s32, u8 *, s32))memcpy_lib)((s32)(dst + w * (k + slot->xA)),
                            src + slot->xC * m, slot->xC);
                    }
                }
            } else {
                ((Ptr_1711C0 *)&slot->x1E)->h[0] = 1;
            }
        }
    }
}

typedef struct { u32 *data; s32 frame; s16 x8; s16 xA; s16 xC; s16 xE; s16 x10; s16 x12; s16 x14; s16 x16; s16 x18; s16 x1A; s16 x1C; s16 x1E; s16 x20; s16 x22; u8 pad24[0x10]; } Slot_00171790;
typedef struct { u8 pad0[0x400]; s32 count; u8 *x4; Slot_00171790 slots[8]; s8 map[8]; } Obj_00171790;

u8 *tex_anim_old_build_upload_packet_00171790(s32 a, u8 *p) {
    u8 *e = D_005B7228 + a * 0x30;
    u8 *d = *(u8 **)e;
    Obj_00171790 *obj;
    s32 i;

    if (d != 0 && *(s8 *)d != 1 && *(s8 *)d == 2) {
        obj = *(Obj_00171790 **)(e + 4);
        for (i = 0; i < obj->count; i++) {
            Slot_00171790 *slot;
            s32 t;

            if (obj->map[i] == -1) continue;
            slot = &obj->slots[i];
            if (slot->x1E != 0) continue;
            if (slot->x1C == 3) continue;
            t = chr_get_texture_vram_address_00113758(obj->x4, slot->x20);
            p = (u8 *)((s32 (*)(u32 *, u32 *, s32, s32, s32, s32, s32, s32))gs_build_texture_upload_packet_0016D6B8)((u32 *)p, slot->data, slot->x8, slot->xA, slot->xC, slot->xE, slot->x10, t);
        }
    }
    return p;
}

typedef struct { s32 x; s32 t; s32 pad[10]; } E_001718A8;
typedef union { s32 v; u16 h[2]; } U_001718A8;
typedef struct { u8 p[0x5B8]; U_001718A8 v[1]; } T_001718A8;
void tex_anim_old_refresh_pointers_001718A8(s32 x, s32 b) {
    u8 *a = (u8 *)x;
    s32 i;
    T_001718A8 *q;
    ((E_001718A8 *)D_005B7228)[b].x = *(s32 *)(a + 0x20);
    q = (T_001718A8 *)*(s32 *)(D_005B7228 + b * 0x30 + 4);
    i = 0;
    if (((U_001718A8 *)(a + 0xC))->h[0] != 0) {
        do { q->v[i].v = *(s32 *)(*(s32 *)(a + 0x1C) + i * 16 + 0xC); i++; } while (i < ((U_001718A8 *)(a + 0xC))->h[0]);
    }
}

typedef struct { s32 x0; s32 frame; u8 pad8[0xC]; s16 x14; s16 x16; s16 x18; s16 x1A; u8 pad1C[8]; s32 x24; s32 x28; s32 x2C; s32 x30; } Slot_00171920;
typedef struct { u8 pad0[0x408]; Slot_00171920 slots[8]; s8 map[8]; } Obj_00171920;

void tex_anim_old_set_part_anim_00171920(s32 i, s32 m, s32 v) {
    u8 *e = D_005B7228 + i * 0x30;
    Obj_00171920 *obj;
    Slot_00171920 *s;
    u8 *q;
    s32 k;

    if (*(s32 *)e != 0) {
        obj = *(Obj_00171920 **)(e + 4);
        if (m == 1) {
            for (k = 0; k < 8; k++) {
                if (obj->map[m] == 1) {
                    q = (u8 *)&obj->slots[1];
                    *(s32 *)(q + 0x4) = v;
                    *(s16 *)(q + 0x14) = 0;
                    *(s16 *)(q + 0x16) = 0;
                    *(s32 *)(q + 0x24) = 0;
                    *(s32 *)(q + 0x28) = 0;
                    *(s32 *)(q + 0x2C) = 0;
                    *(s32 *)(q + 0x30) = 0;
                    *(s16 *)(q + 0x18) = 0;
                    *(s16 *)(q + 0x1A) = 0;
                }
            }
        } else {
            q = (u8 *)&obj->slots[m];
            *(s16 *)(q + 0x1A) = 0;
            *(s16 *)(q + 0x14) = 0;
            *(s16 *)(q + 0x16) = 0;
            *(s32 *)(q + 0x24) = 0;
            *(s32 *)(q + 0x28) = 0;
            *(s32 *)(q + 0x2C) = 0;
            *(s32 *)(q + 0x30) = 0;
            *(s16 *)(q + 0x18) = 0;
            *(s32 *)(q + 0x4) = v;
        }
    }
}

void tex_anim_old_set_all_parts_anim_001719D0(s32 i, s32 m, s32 v) {
    u8 *e;
    u8 *q;
    s32 k;
    if (m == 4) { e = D_005B7228 + i * 0x30;
    if (*(s32 *)e) { *(s32 *)(e + 8) = v;
    q = (u8 *)(*(s32 *)(e + 4) + 0x408);
    for (k = 7; k >= 0; k--) { *(s32 *)(q + 4) = 0;
    *(s16 *)(q + 0x14) = 0;
    *(s16 *)(q + 0x16) = 0;
    *(s16 *)(q + 0x18) = 0;
    *(s32 *)(q + 0x2C) = 0;
    *(s32 *)(q + 0x30) = 0;
    *(s16 *)(q + 0x1A) = 0;
    q += 0x34;
    } } };
}
