
s32 kz_lm_db_get_record_0030FEC8(s32 arg0, s32 arg1, void *arg2) {
    s32 r = tbl_get_entry_by_id_001CA568(arg1, D_005AD618[arg0], arg2);
    return r;
}

s32 kz_lm_command_get_range_type_0030FEF8(s32 a) {
    u8 b[16];
    u8 *p = (u8 *)kz_lm_db_get_record_0030FEC8(3, a, b);
    if (!p) __assert(D_0048B050, 0x82, D_0048B060);
    return p[0x1A];
}

s32 kz_lm_command_get_target_shape_0030FF50(s32 a) {
    u8 b[16];
    u8 *p = (u8 *)kz_lm_db_get_record_0030FEC8(3, a, b);
    if (!p) __assert(D_0048B050, 0x91, D_0048B060);
    return p[0x19];
}

void kz_chr_dump_params_0030FFA8(u8 *a) {
    s16 *q;
    printf(D_0048B068, *(s32 *)(a + 4), *(s32 *)(a + 8));
    printf(D_0048B088, *(s32 *)(a + 0x10), *(s32 *)(a + 0x14), *(s32 *)(a + 0x18), *(s32 *)(a + 0x1C), *(s32 *)(a + 0x20));
    printf(D_0048B0A8, *(u16 *)(a + 0x28), *(u16 *)(a + 0x2A), *(u16 *)(a + 0x2C), *(u16 *)(a + 0x2E), *(u16 *)(a + 0x30), *(u16 *)(a + 0x32));
    if (((*(u32 *)(a + 8) >> 12) & 0xF) == 0) { q = (s16 *)(a + 0x84);
    printf(D_0048B0E0, q[0], q[1], q[2], q[3], q[4], q[5]);
    };
}

void kz_chr_dump_status_00310060(u8 *p) {
    printf(D_0048B118);
    printf(D_0048B128, ((*(u32 *)(p + 0x34) >> 0) & 1), ((*(u32 *)(p + 0x34) >> 1) & 1), ((*(u32 *)(p + 0x34) >> 2) & 1), ((*(u32 *)(p + 0x34) >> 3) & 1));
    printf(D_0048B160, ((*(u32 *)(p + 0x34) >> 4) & 1), ((*(u32 *)(p + 0x34) >> 5) & 1), ((*(u32 *)(p + 0x34) >> 6) & 1), ((*(u32 *)(p + 0x34) >> 7) & 1));
    printf(D_0048B190, ((*(u32 *)(p + 0x34) >> 8) & 1), ((*(u32 *)(p + 0x34) >> 9) & 1), ((*(u32 *)(p + 0x34) >> 10) & 1), ((*(u32 *)(p + 0x34) >> 11) & 1));
    printf(D_0048B1D8, ((*(u32 *)(p + 0x34) >> 12) & 1), ((*(u32 *)(p + 0x34) >> 13) & 1), ((*(u32 *)(p + 0x34) >> 14) & 1), ((*(u32 *)(p + 0x34) >> 15) & 1));
    printf(D_0048B218, ((*(u32 *)(p + 0x34) >> 16) & 1), ((*(u32 *)(p + 0x34) >> 17) & 1));
    printf(D_0048B248);
    printf(D_0048B258, *(u32 *)(p + 0x5C) & 3, ((*(u32 *)(p + 0x5C) >> 2) & 1), ((*(u32 *)(p + 0x5C) >> 3) & 1), ((*(u32 *)(p + 0x5C) >> 4) & 1), ((*(u32 *)(p + 0x5C) >> 5) & 1));
    printf(D_0048B2A8);
    printf(D_0048B2B8, ((*(u32 *)(p + 0x58) >> 0) & 1), ((*(u32 *)(p + 0x58) >> 1) & 1), ((*(u32 *)(p + 0x58) >> 2) & 1), ((*(u32 *)(p + 0x58) >> 3) & 1), ((*(u32 *)(p + 0x58) >> 4) & 1), ((*(u32 *)(p + 0x58) >> 5) & 1));
    printf(D_0048B308, ((*(u32 *)(p + 0x58) >> 6) & 1), ((*(u32 *)(p + 0x58) >> 7) & 1), ((*(u32 *)(p + 0x58) >> 8) & 1), ((*(u32 *)(p + 0x58) >> 9) & 1), ((*(u32 *)(p + 0x58) >> 10) & 1), ((*(u32 *)(p + 0x58) >> 11) & 1));
}

extern char D_0048B368[];
extern char D_0048B380[];
extern char D_0048B3D8[];
extern char D_0048B428[];
extern char D_0048B470[];

void kz_chr_dump_auto_ability_atk_00310230(u8 *a0) {
    printf(D_0048B368);
    printf(D_0048B380, *(u32 *)(a0 + 0x60) & 1, (*(u32 *)(a0 + 0x60) >> 1) & 1, (*(u32 *)(a0 + 0x60) >> 2) & 1, (*(u32 *)(a0 + 0x60) >> 3) & 1);
    printf(D_0048B3D8, (*(u32 *)(a0 + 0x60) >> 4) & 1, (*(u32 *)(a0 + 0x60) >> 5) & 1, (*(u32 *)(a0 + 0x60) >> 6) & 1, (*(u32 *)(a0 + 0x60) >> 7) & 1);
    printf(D_0048B428, (*(u32 *)(a0 + 0x60) >> 8) & 1, (*(u32 *)(a0 + 0x60) >> 9) & 1, (*(u32 *)(a0 + 0x60) >> 10) & 1, (*(u32 *)(a0 + 0x60) >> 11) & 1);
    printf(D_0048B470, (*(u32 *)(a0 + 0x60) >> 12) & 1, (*(u32 *)(a0 + 0x60) >> 13) & 1);
}

void kz_chr_dump_auto_ability_dmg_00310308(u8 *a0) {
    printf(D_0048B4A0);
    printf(D_0048B4B8, *(u32 *)(a0 + 0x64) & 1, (*(u32 *)(a0 + 0x64) >> 1) & 1, (*(u32 *)(a0 + 0x64) >> 2) & 1);
    printf(D_0048B4F0, (*(u32 *)(a0 + 0x64) >> 3) & 1, (*(u32 *)(a0 + 0x64) >> 4) & 1, (*(u32 *)(a0 + 0x64) >> 5) & 1);
    printf(D_0048B530, (*(u32 *)(a0 + 0x64) >> 6) & 1, (*(u32 *)(a0 + 0x64) >> 7) & 1, (*(u32 *)(a0 + 0x64) >> 8) & 1, (*(u32 *)(a0 + 0x64) >> 9) & 1);
    printf(D_0048B580, (*(u32 *)(a0 + 0x64) >> 10) & 1, (*(u32 *)(a0 + 0x64) >> 11) & 1, (*(u32 *)(a0 + 0x64) >> 12) & 1, (*(u32 *)(a0 + 0x64) >> 13) & 1);
    printf(D_0048B5D0, (*(u32 *)(a0 + 0x64) >> 14) & 1, (*(u32 *)(a0 + 0x64) >> 15) & 1, (*(u32 *)(a0 + 0x64) >> 16) & 1);
}

void kz_chr_dump_auto_ability_turn_00310408(u8 *p) {
    printf(D_0048B610);
    printf(D_0048B628, *(u32 *)(p + 0x74) & 1, (*(u32 *)(p + 0x74) >> 1) & 1);
}

extern u8 D_0048B650[];
extern u8 D_0048B668[];
extern u8 D_0048B680[];
extern u8 D_0048B698[];
extern u8 D_0048B6B0[];
extern u32 D_0046F500[];
void kz_object_list_append_00312828();

typedef struct {
    u32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    u16 unk28;
    u16 unk2A;
    u16 unk2C;
    u16 unk2E;
    u16 unk30;
    u16 unk32;
    u8 pad34[0x84 - 0x34];
    u16 unk84[16];
    u32 unkA4[40];
    u32 unk144[5];
    u32 unk158[2];
} Obj310450;

s32 kz_chr_create_00310450(s32 arg0, u32 id, u8 *data) {
    Obj310450 *p;
    u8 buf[0x10];
    u8 *name;
    s32 size;
    s32 i;
    u32 kind;

    if (((id >> 12) & 0xF) == 0) {
        size = 0x178;
        name = D_0048B650;
    } else {
        size = 0x90;
        name = D_0048B668;
    }
    p = (Obj310450 *)mem_alloc_named_00126F68(size, 4, (s32)name, 0xE4);
    memset_lib((s32)p, 0, size);
    if (data != 0) {
        memcpy_lib((s32)p, data, size);
    } else {
        printf(D_0048B680, arg0, id);
        kind = id >> 12;
        printf(D_0048B698, kind & 0xF);
        switch (kind & 0xF) {
        case 0: {
            u8 *q = (u8 *)kz_lm_db_get_record_0030FEC8(0, id & 0xFFF, buf);
            p->unk10 = 1;
            p->unk14 = p->unk18 = *(s32 *)(q + 8);
            p->unk1C = p->unk20 = *(s32 *)(q + 0xC);
            p->unk24 = 0;
            p->unk28 = q[0x10];
            p->unk2A = q[0x11];
            p->unk2C = q[0x12];
            p->unk2E = q[0x13];
            p->unk30 = q[0x14];
            p->unk32 = q[0x15];
            for (i = 0; i < 6; i++) {
                p->unk84[i] = D_0046F500[i];
            }
            for (i = 0; i < 40; i++) {
                p->unkA4[i] = 0xFFFFFFFF;
            }
            for (i = 0; i < 5; i++) {
                p->unk144[i] = 0xFFFFFFFF;
            }
            for (i = 0; i < 2; i++) {
                p->unk158[i] = 0xFFFFFFFF;
            }
            break;
        }
        case 1: {
            u8 *q = (u8 *)kz_lm_db_get_record_0030FEC8(1, id & 0xFFF, buf);
            p->unk10 = q[8];
            p->unk14 = p->unk18 = *(s32 *)(q + 0xC);
            p->unk1C = p->unk20 = *(s32 *)(q + 0x10);
            p->unk24 = *(s32 *)(q + 0x58);
            p->unk28 = q[0x14];
            p->unk2A = q[0x15];
            p->unk2C = q[0x16];
            p->unk2E = q[0x17];
            p->unk30 = q[0x18];
            p->unk32 = q[0x19];
            break;
        }
        }
    }
    p->unk4 = arg0;
    p->unk8 = id;
    kz_object_list_append_00312828(p);
    printf(D_0048B6B0);
    return (s32)p;
}
