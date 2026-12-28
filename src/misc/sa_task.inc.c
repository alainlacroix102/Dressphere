
s32 task_group_calc_size_0017A488(s32 i) {
    return (i * 0x1310 + (i << 5) + 0x607) & 0xFFFFFFC0;
}

extern s32 D_0035F820[];
extern s32 D_0035F840[];
extern s32 D_0035F860[];
extern u8 D_0047F698[];
extern void func_001758B0(void);

typedef struct Obj_0017A4B0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
} Obj_0017A4B0;

s32 task_group_init_0017A4B0(s32 n, s32 addr, s32 flag) {
    Obj_0017A4B0 *p = (Obj_0017A4B0 *)addr;
    s32 size = n * 0x1310;
    s32 old0 = D_004974B0;
    s32 old1 = D_004974B8;
    s32 buf = addr + 0x28;
    s32 end;
    s32 i;
    s32 rem;

    rem = buf & 0xF;
    if (rem != 0) {
        rem -= 0x10;
        buf -= rem;
    }
    p->unkC = buf;
    for (i = 0; i < 8; i++) {
        if (D_004BB818[i] == 0) break;
    }
    if (i == 8) movie_halt_error_0016B320(D_0047F698, D_0047F6B0, 0xFE);
    end = buf + size;
    D_004BB818[i] = (s32)p;
    p->unk20 = i;
    D_004974BC = p->unkC = buf;
    D_004974B0 = p->unk10 = end;
    D_004974C0 = p->unk14 = end + 0x370;
    D_004974B8 = p->unk18 = n;
    p->unk8 = D_0035F820[i];
    p->unk0 = D_0035F840[i];
    p->unk4 = D_0035F860[i];
    p->unk24 = flag;
    p->unk1C = 0;
    func_001758B0();
    D_004974B0 = old0;
    D_004974B8 = old1;
    return (s32)p;
}

s32 task_group_create_0017A678(s32 a) {
    s32 r = task_group_init_0017A4B0(a, mem_alloc_named_00126F68(task_group_calc_size_0017A488(a), 6, (s32)D_0047F6B0, 0x11A), 1);
    return r;
}

s32 region_const_15_0017A6C8(void) {
    return 15;
}
