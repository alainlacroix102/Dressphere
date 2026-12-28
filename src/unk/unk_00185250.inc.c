
void map_apply_color_matrix_cluts_00185250(s32 arg0, s32 arg1) {
    color_apply_matrix_all_cluts_0019C718(D_004BBC00, arg0, arg1);
}

u8 *map_get_clut_00185268(s32 i) {
    if (i >= 0x48) i = 0x47;
    return D_004BBC70 + i * 0x460;
}

u8 *map_get_filtered_clut_00185290(s32 i) {
    if (i >= 0x48) i = 0x47;
    return D_004CF790 + i * 0x460;
}

s32 map_obj_set_colors_001852B8(u32 a, s32 *b, s32 *c) {
    u8 *d = D_004BBC00;
    u8 *base = d + 0x28000;
    if (a >= *(u32 *)(base + 0xB40)) return -1;
    *(u8 *)(*(s32 *)(base + 0xB48) + a * 0xC0 + 0xA4) = b[0];
    *(u8 *)(*(s32 *)(base + 0xB48) + a * 0xC0 + 0xA5) = b[1];
    *(u8 *)(*(s32 *)(base + 0xB48) + a * 0xC0 + 0xA6) = b[2];
    *(u8 *)(*(s32 *)(base + 0xB48) + a * 0xC0 + 0xA7) = b[3];
    *(u8 *)(*(s32 *)(base + 0xB48) + a * 0xC0 + 0xA8) = c[0];
    *(u8 *)(*(s32 *)(base + 0xB48) + a * 0xC0 + 0xA9) = c[1];
    *(u8 *)(*(s32 *)(base + 0xB48) + a * 0xC0 + 0xAA) = c[2];
    *(u8 *)(*(s32 *)(base + 0xB48) + a * 0xC0 + 0xAB) = c[3];
    return 0;
}

s32 map_obj_get_colors_00185380(u32 a, s32 *b, s32 *c) {
    u8 *d = D_004BBC00;
    u8 *base = d + 0x28000;
    if (a >= *(u32 *)(base + 0xB40)) return -1;
    b[0] = *(u8 *)(*(s32 *)(base + 0xB48) + a * 0xC0 + 0xA4);
    b[1] = *(u8 *)(*(s32 *)(base + 0xB48) + a * 0xC0 + 0xA5);
    b[2] = *(u8 *)(*(s32 *)(base + 0xB48) + a * 0xC0 + 0xA6);
    b[3] = *(u8 *)(*(s32 *)(base + 0xB48) + a * 0xC0 + 0xA7);
    c[0] = *(u8 *)(*(s32 *)(base + 0xB48) + a * 0xC0 + 0xA8);
    c[1] = *(u8 *)(*(s32 *)(base + 0xB48) + a * 0xC0 + 0xA9);
    c[2] = *(u8 *)(*(s32 *)(base + 0xB48) + a * 0xC0 + 0xAA);
    c[3] = *(u8 *)(*(s32 *)(base + 0xB48) + a * 0xC0 + 0xAB);
    return 0;
}

s32 map_obj_clone_00185440(s32 arg0) {
    s32 r = map_obj_duplicate_001892E8(D_004BBC00, arg0);
    return r;
}

typedef struct {
    u8 pad0[0x46EB8];
    u128 *data;
    u8 pad46EBC[0x46EC4 - 0x46EBC];
    u32 count;
} func_00185468_obj;

void map_upload_vu_data_00185468(func_00185468_obj *obj) {
    u128 *dst;
    u128 *src;
    u32 done;
    s32 n;
    s32 i;

    FlushCache(0);
    __asm__ volatile ("sync");
    __asm__ volatile ("sync.p");
    done = 0;
    dst = (u128 *)pkt_get_current_buffer_thunk2_001149D0();
    src = obj->data;
    while (done < obj->count) {
        n = obj->count - done;
        if (n > 0x200) n = 0x200;
        done += n;
        for (i = 0; i < n; i++) {
            *dst++ = *src++;
        }
        dst = (u128 *)pkt_flush_or_get_001149F0((s32)dst);
    }
}

s32 map_get_frame_count_00185528(void) {
    return D_003514AC;
}

s32 get_double_003514a8_00185538(void) {
    return D_003514A8 << 1;
}

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s16 unkC[4];
    u8 pad14[8];
    s16 unk1C;
    s16 unk1E;
    u8 pad20[0x34];
    s32 unk54;
    u8 pad58[4];
    s32 unk5C;
    u8 pad60[4];
    s32 unk64;
    u8 pad68[4];
    s32 unk6C;
    s32 unk70;
    s32 unk74;
    u8 unk78[4];
    u8 unk7C[4];
    u8 unk80[4];
    s16 unk84;
    u8 pad86[2];
    f32 unk88;
} Func00185548Obj;

void map_material_init_00185548(Func00185548Obj *a) {
    s32 i;

    a->unk0 = 0;
    a->unk5C = 0;
    a->unk64 = 0;
    a->unk54 = 0;
    a->unk4 = 0;
    a->unk1C = 0;
    a->unk6C = 0;
    a->unk70 = 0;
    a->unk8 = 0;
    for (i = 3; i >= 0; i--) {
        a->unkC[i] = 0;
    }
    a->unk78[0] = a->unk78[1] = a->unk78[2] = a->unk78[3] = 0x80;
    a->unk88 = 1.0f;
    a->unk7C[0] = a->unk7C[1] = a->unk7C[2] = a->unk7C[3] = 0x80;
    a->unk80[0] = a->unk80[1] = a->unk80[2] = a->unk80[3] = 0;
    a->unk84 = -1;
    a->unk1E = 0;
    a->unk74 = 0;
}

void map_update_fog_coefficients_001855E8(u8 *p) {
    u8 *q = p + 0x28000;
    f32 s;
    f32 a;
    f32 b;
    f32 c;
    f32 x;
    f32 y;
    s32 f;
    f = *(s32 *)(p + 0x27EA0);
    b = *(f32 *)(q + 0x2FC);
    c = *(f32 *)(q + 0x2F4);
    s = *(f32 *)(q + 0x190) * 0.03125f * 32.0f;
    *(f32 *)(q + 0x304) = 255.0f - c;
    a = *(f32 *)(q + 0x2F8);
    y = s * b;
    x = s * a;
    *(f32 *)(q + 0x308) = -x;
    *(f32 *)(q + 0x300) = -(255.0f / (y - x));
    *(s32 *)(q + 0x30C) = 0;
    if (f & 8) {
        *(f32 *)(q + 0x304) = 255.0f;
    }
}

typedef struct { s64 d[2]; } V_00185678;
typedef struct { s64 d[8]; } M_00185678;
extern V_00185678 D_0047FDD0;
extern const f32 D_0047FDE0;
extern const f32 D_0047FDE4;
void gs_vram_area_init_0018EC30(s32, s32);
void map_build_matrix_unpack_00188ED8();
void yi_build_tex_upload_packets_0019C130(u8 *, s32, s32, s32);

void map_work_setup_00185678(u8 *a0, s32 a1, s32 a2, s32 a3) {
    V_00185678 v;
    V_00185678 up;
    M_00185678 m;
    M_00185678 a;
    M_00185678 b;
    u8 *w;
    u8 *w2;
    u8 *w3;
    f32 z;
    f32 z2;
    f32 z3;
    u8 (*c)[4];
    s32 i;
    s32 p;
    s32 p2;
    s32 r;
    s32 t;

    memset_lib((s32)&v, 0, 0x10);
    ((f32 *)&v)[3] = 1.0f;
    up = D_0047FDD0;
    memset_lib((s32)&m, 0, 0x40);
    ((f32 *)&m)[0] = 1.0f;
    ((f32 *)&m)[5] = 1.0f;
    ((f32 *)&m)[10] = 1.0f;
    ((f32 *)&m)[15] = 1.0f;
    memset_lib((s32)&a, 0, 0x40);
    ((f32 *)&a)[3] = 1.0f;
    ((f32 *)&a)[7] = 1.0f;
    ((f32 *)&a)[11] = 1.0f;
    ((f32 *)&a)[15] = 1.0f;
    memset_lib((s32)&b, 0, 0x40);
    ((f32 *)&b)[3] = 1.0f;
    ((f32 *)&b)[7] = 1.0f;
    ((f32 *)&b)[11] = 1.0f;
    ((f32 *)&b)[15] = 1.0f;

    *(s32 *)(a0 + 0x27EA0) = 0;
    *(s32 *)(a0 + 0x27630) = 0;
    *(u32 *)(a0 + 0x27EA4) = 0xFFFFFFFF;
    w = a0 + 0x28000;
    *(s32 *)(w + 0x338) = 0;
    *(s32 *)(w + 0xB44) = 0;
    *(s32 *)(w + 0xB40) = 0;
    *(s32 *)(w + 0xB50) = 0;
    *(s32 *)(w + 0xB4C) = 0;
    *(s32 *)(w + 0xB58) = 0;
    *(s32 *)(w + 0xB60) = 0;
    *(V_00185678 *)(w + 0xD0) = v;
    *(V_00185678 *)(w + 0xE0) = v;
    *(V_00185678 *)(w + 0xF0) = v;
    *(f32 *)(w + 0xD8) = 0.0f;
    *(f32 *)(w + 0xDC) = 0.0f;
    *(f32 *)(w + 0xFC) = -1.0f;
    ((void (*)(u8 *, f32, f32, f32, f32, f32, f32, f32, f32, f32))sceVu0ViewScreenMatrix)(a0 + 0x27ED0, 512.0f, 1.0f, 0.47f, 2048.0f, 2048.0f, 1.0f, 16777215.0f, 2.0f, 65536.0f);
    *(M_00185678 *)(a0 + 0x27F10) = m;
    *(M_00185678 *)(a0 + 0x27F50) = m;
    *(M_00185678 *)(a0 + 0x27F90) = m;
    *(M_00185678 *)(a0 + 0x27FD0) = m;
    *(M_00185678 *)(w + 0x50) = a;
    *(M_00185678 *)(w + 0x90) = b;
    *(M_00185678 *)(w + 0x10) = m;
    map_build_matrix_unpack_00188ED8(a0 + 0x27ED0, a0 + 0x27B40, 8);
    map_build_matrix_unpack_00188ED8(a0 + 0x27F10, a0 + 0x27BA0, 0xC);
    map_build_matrix_unpack_00188ED8(a0 + 0x27F50, a0 + 0x27C00, 0xC);
    map_build_matrix_unpack_00188ED8(a0 + 0x27F90, a0 + 0x27C60, 0xC);
    map_build_matrix_unpack_00188ED8(a0 + 0x28050, a0 + 0x27D80, 0x18);
    map_build_matrix_unpack_00188ED8(a0 + 0x28090, a0 + 0x27DE0, 0x1C);
    map_build_matrix_unpack_00188ED8(a0 + 0x28010, a0 + 0x27E40, 0x20);

    z = 0.0f;
    *(f32 *)(w + 0x140) = 2048.0f;
    *(f32 *)(w + 0x144) = 2048.0f;
    *(f32 *)(w + 0x148) = 8388608.0f;
    *(f32 *)(w + 0x14C) = 1.0f;
    *(f32 *)(w + 0x150) = 0.00050428644f;
    *(f32 *)(w + 0x154) = 0.00050428644f;
    *(f32 *)(w + 0x158) = 1.1920931e-07f;
    *(f32 *)(w + 0x15C) = 1.0f;
    *(f32 *)(w + 0x190) = *(f32 *)(w + 0x194) = *(f32 *)(w + 0x198) = *(f32 *)(w + 0x19C) = 10.0f;
    *(f32 *)(w + 0x1B0) = *(f32 *)(w + 0x1B4) = *(f32 *)(w + 0x1B8) = *(f32 *)(w + 0x1BC) = 1.0f;
    *(f32 *)(w + 0x1C0) = *(f32 *)(w + 0x1C4) = *(f32 *)(w + 0x1C8) = *(f32 *)(w + 0x1CC) = z;
    *(f32 *)(w + 0x160) = D_0047FDE0;
    *(f32 *)(w + 0x164) = D_0047FDE0;
    *(f32 *)(w + 0x168) = D_0047FDE0;
    *(f32 *)(w + 0x16C) = 1.0f;
    *(f32 *)(w + 0x170) = D_0047FDE4;
    *(f32 *)(w + 0x174) = D_0047FDE4;
    *(f32 *)(w + 0x178) = D_0047FDE4;
    *(f32 *)(w + 0x17C) = 1.0f;
    *(f32 *)(w + 0x180) = z;
    *(f32 *)(w + 0x184) = z;
    *(f32 *)(w + 0x188) = z;
    *(f32 *)(w + 0x18C) = 1.0f;
    *(s32 *)(w + 0x134) = 1;
    *(s32 *)(w + 0x138) = 1;
    *(s32 *)(w + 0x13C) = 1;
    *(u8 *)(w + 0x1A0) = 0x80;
    *(u8 *)(w + 0x1A1) = 0x80;
    *(u8 *)(w + 0x1A2) = 0x80;
    *(u8 *)(w + 0x1A3) = 0x80;
    *(u8 *)(w + 0x2F0) = 0;
    *(u8 *)(w + 0x2F1) = 0;
    *(u8 *)(w + 0x2F2) = 0;
    *(u8 *)(w + 0x2F3) = 0x80;
    *(f32 *)(w + 0x2F8) = z;
    *(f32 *)(w + 0x2FC) = z;
    *(f32 *)(w + 0x2F4) = z;

    c = (u8 (*)[4])(a0 + 0x2832C);
    for (i = 0; i < 3; i++) {
        c[i][0] = c[i][1] = c[i][2] = c[i][3] = 0;
    }

    w2 = a0 + 0x28000;
    *(s32 *)(w2 + 0xB60) = 0;
    *(s32 *)(w2 + 0x1574) = 0;
    *(s32 *)(w2 + 0x1568) = 0;
    *(s32 *)(w2 + 0x156C) = 0;
    *(s32 *)(w2 + 0x1570) = 0;
    *(s32 *)(w2 + 0x1578) = 0;
    *(s32 *)(w2 + 0x157C) = 0;
    *(u8 *)(w2 + 0x328) = 0x80;
    *(u8 *)(w2 + 0x329) = 0x80;
    *(u8 *)(w2 + 0x32A) = 0x80;
    *(u8 *)(w2 + 0x32B) = 0x20;
    z3 = 0.0f;
    *(f32 *)(w2 + 0x1D0) = *(f32 *)(w2 + 0x1D4) = *(f32 *)(w2 + 0x1D8) = z3;
    *(f32 *)(w2 + 0x1DC) = 1.0f;
    ((s32 (*)(u8 *))map_anim_tracks_init_001985A0)(a0 + 0x29584);
    *(s32 *)(w2 + 0x2490) = 0;
    *(s32 *)(a0 + 0x27EB4) = 0;
    gs_vram_area_init_0018EC30(0, 0);

    if (a1 != 0) {
        s32 n1 = a1 << 4;
        p = yi_mem_alloc_0018EB38(n1);
        *(s32 *)(a0 + 0x46E98) = p;
        *(s32 *)(a0 + 0x46E9C) = p;
        *(s32 *)(a0 + 0x46EA4) = a1;
        *(s32 *)(a0 + 0x46EA0) = p + n1;
    } else {
        *(s32 *)(a0 + 0x46E98) = 0;
        *(s32 *)(a0 + 0x46E9C) = 0;
        *(s32 *)(a0 + 0x46EA0) = 0;
        *(s32 *)(a0 + 0x46EA4) = 0;
    }

    *(s32 *)(a0 + 0x27EC4) = 0;
    z2 = 0.0f;
    *(f32 *)(a0 + 0x46ED4) = *(f32 *)(a0 + 0x46ED8) = *(f32 *)(a0 + 0x46EDC) = z2;
    *(f32 *)(a0 + 0x46EF0) = *(f32 *)(a0 + 0x46EF4) = *(f32 *)(a0 + 0x46EF8) = z2;
    *(f32 *)(a0 + 0x46EE0) = 1.0f;
    *(f32 *)(a0 + 0x46EEC) = 1.0f;
    *(f32 *)(a0 + 0x46EE8) = 1.0f;
    *(f32 *)(a0 + 0x46EE4) = 1.0f;
    p2 = yi_mem_alloc_0018EB38(a2 << 4);
    *(s32 *)(a0 + 0x46EA8) = p2;
    *(s32 *)(a0 + 0x46EAC) = p2;
    *(s32 *)(a0 + 0x46EB0) = p2 + (a2 << 4);
    *(s32 *)(a0 + 0x46EB4) = a2;
    r = yi_mem_alloc_0018EB38(a3 << 4);
    *(s32 *)(a0 + 0x46EC4) = 0;
    *(s32 *)(a0 + 0x46EBC) = r;
    *(s32 *)(a0 + 0x46EC8) = a3;
    *(void **)(a0 + 0x46EB8) = (void *)r;
    *(s32 *)(a0 + 0x55994) = 0;
    *(s32 *)(a0 + 0x55998) = 0;
    t = gfx_get_z_buffer_address_00122F28();
    w3 = a0 + 0x28000;
    *(s32 *)(w3 + 0x1580) = t;
    *(s32 *)(w3 + 0x1E0) = 0;
    *(f32 *)(w3 + 0x318) = z2;
    *(f32 *)(w3 + 0x310) = 1024.0f;
    *(f32 *)(a0 + 0x46ED0) = *(f32 *)(a0 + 0x46ECC) = z2;
    *(s32 *)(a0 + 0x27EC0) = 0;
    *(s32 *)(a0 + 0x27EC8) = -1;
    *(s32 *)(a0 + 0x27ECC) = -1;
    *(s32 *)(a0 + 0x13B10) = 0;
    *(f32 *)(w3 + 0x31C) = 2048.0f;
    *(f32 *)(w3 + 0x320) = 2048.0f;
    *(f32 *)(w3 + 0x324) = z2;
    map_clear_55960_00199DC0(a0);
    map_reset_params_55960_00199DD0(a0);
    yi_texaddr_reset_by_mode_0019B948(*(s32 *)(a0 + 0x27EB8));
    yi_build_tex_upload_packets_0019C130(a0, 0, 0x48, *(s32 *)(a0 + 0x27EB8));
}

void map_alloc_objects_00185E08(u8 *p, s32 a, s32 b) {
    s32 r1 = yi_mem_alloc_0018EB38(a * 0xC0);
    s32 r2;
    p += 0x28000;
    *(s32 *)(p + 0xB48) = r1;
    r2 = yi_mem_alloc_0018EB38(b * 0x60);
    *(s32 *)(p + 0xB50) = b;
    *(s32 *)(p + 0xB44) = a;
    *(s32 *)(p + 0xB54) = r2;
}

void map_alloc_clear_packet_00185E78(u8 *p) {
    if (*(s32 *)(p + 0x27630) == 0) { *(s32 *)(p + 0x27630) = yi_mem_alloc_align64_0018EB60(0x40080);
    map_build_clear_image_packet_001868D8(p);
    };
}

void map_build_matrix_packets_00185ED8(u8 *p) {
    f32 m[4][4];
    map_vif_unpack_matrix_00188F60(p + 0x27ED0, p + 0x27B40, 8);
    map_vif_unpack_matrix_00188F60(p + 0x27F10, p + 0x27BA0, 0xC);
    map_vif_unpack_matrix_00188F60(p + 0x27F50, p + 0x27C00, 0xC);
    map_vif_unpack_matrix_00188F60(p + 0x27F90, p + 0x27C60, 0xC);
    map_vif_unpack_matrix_00188F60(p + 0x28050, p + 0x27D80, 0x18);
    map_vif_unpack_matrix_00188F60(p + 0x28090, p + 0x27DE0, 0x1C);
    map_vif_unpack_matrix_00188F60(p + 0x28010, p + 0x27E40, 0x20);
    sceVu0UnitMatrix(m);
    m[0][0] = *(f32 *)(p + 0x28190);
    m[1][1] = *(f32 *)(p + 0x28194);
    m[2][2] = *(f32 *)(p + 0x28198);
    map_vif_unpack_matrix_00188F60(m, p + 0x27D20, 0x10);
}

void map_free_buffers_00186020(u8 *p) {
    yi_mem_free_0018EC08(*(s32 *)(p + 0x46E98));
    yi_mem_free_0018EC08(*(s32 *)(p + 0x46EA8));
}

typedef struct { u8 pad[0xB60]; s32 x; } Sb_00186050;
typedef struct { u8 pad[0x27630]; void *h; u8 p1[0x27ECC - 0x27634]; s32 e; u8 p2[0x28000 - 0x27ED0]; Sb_00186050 b; u8 p3[0x55994 - 0x28B64]; s32 c; s32 d; } O_00186050;
void map_reset_state_00186050(s32 a) {
    O_00186050 *p = (O_00186050 *)a;
    p->b.x = 0;
    p->c = 0;
    p->d = 0;
    p->e = -1;
    if (p->h) {
        yi_mem_free_0018EC08(p->h);
        p->h = 0;
    }
}

void map_build_view_packet_001885D0(u8 *);
void map_build_gs_setup_packet_001887F8(u8 *);
void map_anim_work_clear_00198688(u8 *);

void map_free_objects_001860B0(s32 arg0) {
    u8 *p = (u8 *)arg0;
    u8 *b = p + 0x28000;
    s32 i;
    s32 x;
    s32 y;
    u8 *q;
    u8 *c;

    if (*(s32 *)(b + 0x1574) != 0) {
        yi_mem_free_0018EC08(*(s32 *)(b + 0x1574));
        *(s32 *)(b + 0x1574) = 0;
    }
    if (*(s32 *)(b + 0xB48) != 0) {
        yi_mem_free_0018EC08(*(s32 *)(b + 0xB48));
        *(s32 *)(b + 0xB48) = 0;
    }
    if (*(s32 *)(b + 0xB54) != 0) {
        yi_mem_free_0018EC08(*(s32 *)(b + 0xB54));
        *(s32 *)(b + 0xB54) = 0;
    }
    x = *(s32 *)(p + 0x46E98);
    y = *(s32 *)(p + 0x46EA8);
    /* The pointer-typed stores at 0x27EA0/0x27EA4 use another alias set, which gives the original store order. */
    *(void **)(p + 0x27EA4) = 0;
    *(s32 *)(b + 0xB40) = 0;
    *(s32 *)(b + 0xB44) = 0;
    *(s32 *)(b + 0xB4C) = 0;
    *(s32 *)(b + 0xB50) = 0;
    *(void **)(p + 0x27EA0) = (void *)0x10000;
    *(s32 *)(p + 0x46E9C) = x;
    *(s32 *)(p + 0x46EAC) = y;
    *(f32 *)(b + 0x1B0) = *(f32 *)(b + 0x1B4) = *(f32 *)(b + 0x1B8) = *(f32 *)(b + 0x1BC) = 1.0f;
    *(f32 *)(b + 0x190) = *(f32 *)(b + 0x194) = *(f32 *)(b + 0x198) = *(f32 *)(b + 0x19C) = 1.0f;
    q = p + 0x2832C;
    for (i = 0; i < 3; i++) {
        q[0] = q[1] = q[2] = q[3] = 0;
        q += 4;
    }
    c = p + 0x28000;
    *(f32 *)(c + 0x1C0) = *(f32 *)(c + 0x1C4) = *(f32 *)(c + 0x1C8) = *(f32 *)(c + 0x1CC) = 0.0f;
    *(f32 *)(c + 0x1B0) = *(f32 *)(c + 0x1B4) = *(f32 *)(c + 0x1B8) = *(f32 *)(c + 0x1BC) = 1.0f;
    sceVu0UnitMatrix(p + 0x27FD0);
    map_build_view_packet_001885D0(p);
    map_build_gs_setup_packet_001887F8(p);
    map_anim_tracks_init_001985A0(p + 0x29584);
    /* Called as returning a value: this only affects which register the next constant gets. */
    ((s32 (*)(u8 *))map_anim_work_clear_00198688)(p);
    *(s32 *)(p + 0x27EC8) = -1;
}

void map_release_00186248(s32 arg0) {
    map_free_objects_001860B0(arg0);
    map_reset_state_00186050(arg0);
}

void map_destroy_00186270(u8 *p) {
    map_release_00186248((s32)p);
    yi_mem_free_0018EC08(*(s32 *)(p + 0x46E98));
    yi_mem_free_0018EC08(*(s32 *)(p + 0x46EA8));
    *(s32 *)(p + 0x46E98) = 0;
    *(s32 *)(p + 0x46E9C) = 0;
    *(s32 *)(p + 0x46EA8) = 0;
    *(s32 *)(p + 0x46EAC) = 0;
}

typedef struct {
    u8 pad0[0xE];
    u16 numVerts;
    u8 pad10[0x10];
    f32 verts[16][4];
} Part1862C0;

typedef struct {
    u8 pad0[0x14];
    s32 type;
    u8 pad18[0x38];
    Part1862C0 *parts;
    u32 numParts;
} Model1862C0;

typedef struct {
    u8 pad0[0x28160];
    f32 min[4];
    f32 max[4];
    f32 size[4];
    u8 pad28190[0x1A8];
    u32 numModels;
    u8 pad2833C[4];
    Model1862C0 *models[1];
} Scene1862C0;

void map_compute_bounds_001862C0(Scene1862C0 *scene) {
    u32 i;
    u32 j;
    s32 k;
    s32 c;

    for (i = 0; i < scene->numModels; i++) {
        if (scene->models[i]->type != 1) {
            for (j = 0; j < scene->models[i]->numParts; j++) {
                Part1862C0 *part = &scene->models[i]->parts[j];

                for (k = 0; k < part->numVerts; k++) {
                    for (c = 0; c < 3; c++) {
                        if (scene->min[c] > part->verts[k][c]) {
                            scene->min[c] = part->verts[k][c];
                        }
                        if (scene->max[c] < part->verts[k][c]) {
                            scene->max[c] = part->verts[k][c];
                        }
                    }
                }
            }
        }
    }
    scene->size[0] = scene->max[0] - scene->min[0];
    scene->size[1] = scene->max[1] - scene->min[1];
    scene->size[2] = scene->max[2] - scene->min[2];
    scene->min[3] = 1.0f;
    scene->max[3] = 1.0f;
    scene->size[3] = 1.0f;
}

extern f32 D_00513DB0;
extern f32 D_00513DB4;
extern f32 D_00513DB8;
extern f32 D_00513DBC;
extern f32 D_00513DC0;
extern f32 D_00513DC4;

void map_compute_frustum_planes_00186450(f32 a, f32 b) {
    D_00513DB0 = (b * 3.0f + 512.0f) / 1.6f / a;
    D_00513DB4 = (b * 3.0f + 416.0f) / 1.6f / a;
    D_00513DB8 = sqrt(1.0f / (D_00513DB0 * D_00513DB0 + 1.0f));
    D_00513DBC = sqrt(1.0f / (D_00513DB4 * D_00513DB4 + 1.0f));
    D_00513DC0 = -(1.0 / sqrt(D_00513DB0 * D_00513DB0 + 1.0f));
    D_00513DC4 = -(1.0 / sqrt(D_00513DB4 * D_00513DB4 + 1.0f));
}

void stub_00186678(void) {
}

typedef struct {
    u8 pad0[0x46EAC];
    u32 cur;
    u32 end;
    u8 pad1[0x46EBC - 0x46EB4];
    u32 *tag;
    u8 pad2[0x46EC4 - 0x46EC0];
    u32 num;
    u32 max;
} Ctx186680;

void map_add_unpack_packet_00186680(Ctx186680 *ctx, u32 addr, u32 *data, u32 count) {
    u32 *tag = ctx->tag;
    u32 *pkt;
    u32 size;
    u32 i;
    u32 *a;
    u32 *b;

    if (ctx->cur & 0x3F) {
        ctx->cur += ((0x40 - (ctx->cur & 0x3F)) >> 4) << 4;
    }
    pkt = (u32 *)ctx->cur;
    size = (count << 4) + 0x10;
    ctx->cur = (u32)pkt + size;
    if (ctx->end < ctx->cur) {
        __asm__ volatile("break 0");
    }
    if (!(ctx->num < ctx->max)) {
        __asm__ volatile("break 0");
    }
    tag[0] = ((count + 1) & 0xFFFF) | 0x30000000;
    tag[1] = (u32)pkt;
    tag[2] = 0;
    tag[3] = 0;
    ctx->num++;
    pkt[0] = 0x11000000;
    pkt[1] = 0x05000000;
    pkt[2] = 0x01000404;
    pkt[3] = addr | (count << 16) | 0x6C000000;
    ctx->tag = tag + 4;
    pkt += 4;
    i = 0;
    a = data;
    if (i < count) {
        b = a + 1;
        do {
            pkt[0] = a[0];
            pkt[1] = b[0];
            pkt[2] = b[1];
            b += 4;
            pkt[3] = a[3];
            a += 4;
            pkt += 4;
        } while (++i < count);
    }
}

typedef struct {
    u32 w[4];
} Qw_001867B0;

typedef struct {
    u8 pad0[0x46EAC];
    u32 cur;
    u32 end;
    u8 pad46EB4[8];
    u32 *tag;
    u8 pad46EC0[4];
    u32 count;
    u32 max;
} Ctx_001867B0;

static inline void two_001867B0(u32 *d, u32 *s) {
    d[0] = s[0];
    d[1] = s[1];
}

void map_add_gif_packet_001867B0(Ctx_001867B0 *ctx, Qw_001867B0 *src, u32 n) {
    u32 *tag = ctx->tag;
    u32 *pkt;
    u32 i;
    u32 size;
    Qw_001867B0 *s;

    if (ctx->cur & 0x3F) {
        ctx->cur += ((0x40 - (ctx->cur & 0x3F)) >> 4) << 4;
    }
    pkt = (u32 *)ctx->cur;
    size = (n << 4) + 0x10;
    ctx->cur = (u32)pkt + size;
    if (ctx->end < ctx->cur) {
        __asm__ volatile("break 0");
    }
    if (ctx->count >= ctx->max) {
        __asm__ volatile("break 0");
    }
    tag[1] = (u32)pkt;
    tag[2] = 0;
    tag[0] = ((n + 1) & 0xFFFF) | 0x30000000;
    tag[3] = 0;
    ctx->tag = tag + 4;
    ctx->count++;
    pkt[0] = 0x11000000;
    pkt[1] = 0x5000000;
    pkt[2] = 0x1000404;
    pkt[3] = n | 0x51000000;
    pkt += 4;
    for (s = src, i = 0; i < n; i++, s++) {
        pkt[0] = s->w[0];
        two_001867B0(&pkt[1], &src[i].w[1]);
        pkt[3] = s->w[3];
        pkt += 4;
    }
}

typedef struct { u32 a; u32 b; u32 c; u32 d; } Q_001868D8;

static inline void ad_001868D8(Q_001868D8 *p, long data, u32 reg) {
    p->a = data & 0xFFFFFFFF;
    p->b = data >> 32;
    p->c = reg;
    p->d = 0;
}

void map_build_clear_image_packet_001868D8(u8 *p) {
    Q_001868D8 *q = *(Q_001868D8 **)(p + 0x27630);

    q->d = 0x51000005;
    q->a = 0;
    q->b = 0;
    q->c = 0;
    q++;
    q->a = 4;
    q->b = 0x10030000;
    q->c = 0xE;
    q->d = 0;
    q++;
    ad_001868D8(q++, 0x23C0000000000L, 0x50);
    ad_001868D8(q++, 0, 0x51);
    ad_001868D8(q++, 0x20000000080L, 0x52);
    ad_001868D8(q++, 0, 0x53);
    q->d = 0x51004001;
    q->a = 0;
    q->b = 0;
    q->c = 0;
    q++;
    q->a = 0xC000;
    q->b = 0x08000000;
    q->c = 0;
    q->d = 0;
}

void map_add_gif_packet_001867B0(); /* defined earlier in main.c with its own context/qword types */

typedef struct { u32 a; u32 b; u32 c; u32 d; } Q_001869D8;

static inline void ad_001869D8(Q_001869D8 *p, u64 data, u32 reg) {
    p->a = data & 0xFFFFFFFF;
    p->b = data >> 32;
    p->c = reg;
    p->d = 0;
}

void map_add_zbuf_test_packet_001869D8(u8 *p) {
    Q_001869D8 buf[16];
    Q_001869D8 *q = buf;
    u32 data;

    q->b = 0x10000000;
    q->c = 0xE;
    q->d = 0;
    data = (*(u32 *)(p + 0x29580) >> 11) | 0x1000000;
    ad_001869D8(q + 1, data, 0x4F);
    ad_001869D8(q + 2, 0x70000, 0x48);
    q->a = 0x8002;
    map_add_gif_packet_001867B0(p, buf, 3);
}

typedef struct Node186A80 {
    f32 pos[4];
    u8 pad10[0x10];
    f32 ext[4];
    u16 flags;
    u8 pad32[2];
    u16 idx;
    u16 group;
    f32 radius;
    f32 depth;
    s32 cnt;
    u32 addr;
    u32 qwc;
    struct Node186A80 *next;
    u8 pad50[4];
    struct Node186A80 *link;
    struct Node186A80 *prev;
} Node186A80;

typedef struct {
    u8 pad0[0x80];
    u16 flags;
    u16 type;
    u16 bit;
    u8 pad86[0x9C - 0x86];
    s32 x9C;
    s32 xA0;
    u8 colA[4];
    u8 colB[4];
    Node186A80 *nodes;
    u8 padB0[0x10];
} Obj186A80;

typedef struct {
    u8 pad0[8];
    u32 addr;
    u32 qwc;
    u8 pad10[0xC];
} Fr186A80;

typedef struct {
    u32 flags;
    u32 cur;
    u8 pad8[0x18];
    Fr186A80 f[64];
} Anim186A80;

typedef struct {
    u8 pad0[0x13B10];
    u32 x13B10;
    u8 pad13B14[0x13B20 - 0x13B14];
    u8 x13B20[0x27630 - 0x13B20];
    u8 *x27630;
    u8 pad27634[0x27640 - 0x27634];
    u32 x27640[0x40];
    u32 x27740[0x100];
    u16 x27B40[0x30];
    u8 x27BA0[0x60];
    u8 x27C00[0x60];
    u8 x27C60[0xC0];
    u8 x27D20[0x10];
    u8 x27D30[0x50];
    u8 x27D80[0x60];
    u8 x27DE0[0x60];
    u8 x27E40[0x60];
    s32 flags;
    u32 mask;
    u8 pad27EA8[4];
    s32 verts;
    s32 parts;
    u8 pad27EB4[0x27EC8 - 0x27EB4];
    s32 x27EC8;
    s32 x27ECC;
    u8 x27ED0[0x40];
    u8 x27F10[0x40];
    u8 pad27F50[0x28190 - 0x27F50];
    f32 x28190;
    f32 x28194;
    f32 x28198;
    u8 pad2819C[0x28310 - 0x2819C];
    f32 x28310;
    u8 pad28314[4];
    f32 x28318;
    u8 pad2831C[0x28324 - 0x2831C];
    f32 x28324;
    u8 pad28328[0x28B40 - 0x28328];
    u32 nobj;
    u8 pad28B44[4];
    Obj186A80 *objs;
    u8 pad28B4C[0x2A490 - 0x28B4C];
    u32 nanim;
    Anim186A80 anim[1];
    u8 pad2ABB4[0x46EAC - 0x2ABB4];
    u32 cur;
    u32 end;
    u8 pad46EB4[4];
    u32 *base;
    u32 *tag;
    u8 pad46EC0[4];
    u32 num;
    u32 max;
    u8 pad46ECC[0x55998 - 0x46ECC];
    s32 x55998;
} Ctx186A80;

typedef struct {
    u64 a;
    u64 b;
} Col186A80;

extern const Col186A80 D_0047FDF0;
void map_compute_frustum_planes_00186450(f32 a, f32 b);
void map_add_unpack_packet_00186680();
void map_build_view_packet_001885D0(u8 *p);
void map_build_gs_setup_packet_001887F8(u8 *p);
void map_add_zbuf_test_packet_001869D8(u8 *p);
void yi_apply_clut_effect_by_type_0019C5B8(u8 *p);
void map_upload_vu_data_00185468();
extern u32 D_00361DA0[];
extern u32 D_00361DC0[];
extern u32 D_00361DE0[];
extern u32 D_00361E40[];
extern u32 D_00494180[];
extern Node186A80 *D_005135B0[];
extern const f32 D_0047FE00;
extern const f32 D_0047FE04;
extern f32 D_00513DB0;
extern f32 D_00513DB4;
extern f32 D_00513DC0;
extern f32 D_00513DC4;

static inline void add186A80(Ctx186A80 *c, void *addr, u32 qwc) {
    u32 *t;
    if (!(c->num < c->max)) {
        __asm__ volatile("break 0");
    }
    t = c->tag;
    t[0] = (qwc & 0xFFFF) | 0x30000000;
    t[1] = (u32)addr;
    t[2] = 0;
    t[3] = 0;
    c->tag = t + 4;
    c->num++;
}

static inline void ref186A80(Ctx186A80 *c, u32 *blob) {
    u32 *t;
    if (!(c->num < c->max)) {
        __asm__ volatile("break 0");
    }
    t = c->tag;
    t[0] = (u16)blob[0] | 0x30000000;
    t[1] = (u32)(blob + 4);
    t[2] = 0;
    t[3] = 0;
    c->tag = t + 4;
    c->num++;
}

static inline f32 cull186A80(f32 *pos, f32 *ext, f32 *col, f32 *out40, f32 *out30) {
    f32 root[4];
    f32 t;

    __asm__ volatile(
        "lqc2 $vf5, 0x0(%0)\n\t"
        "lqc2 $vf6, 0x0(%1)\n\t"
        "lqc2 $vf7, 0x0(%2)\n\t"
        ".word 0x4BE509BC\n\t" /* vmulax.xyzw ACC, $vf1, $vf5x */
        ".word 0x4BE510BD\n\t" /* vmadday.xyzw ACC, $vf2, $vf5y */
        ".word 0x4BE518BE\n\t" /* vmaddaz.xyzw ACC, $vf3, $vf5z */
        ".word 0x4BE5214B\n\t" /* vmaddw.xyzw $vf5, $vf4, $vf5w */
        ".word 0x4BE73198\n\t" /* vmulx.xyzw $vf6, $vf6, $vf7x */
        ".word 0x4B8529FD\n\t" /* vabs.xy $vf5, $vf5 */
        "sqc2 $vf5, 0x0(%3)\n\t"
        "sqc2 $vf6, 0x0(%4)" : : "r"(pos), "r"(ext), "r"(col), "r"(out40), "r"(out30));
    if (out40[2] + out30[3] < 0.0f
        || (t = D_00513DC0 * (D_00513DB0 * out40[2] + out40[0] * -1.0f), out30[3] < t)
        || (t = D_00513DC4 * (D_00513DB4 * out40[2] + out40[1] * -1.0f), out30[3] < t)) {
        return -1.0f;
    }
    __asm__ volatile(
        ".word 0x4BC5296A\n\t" /* vmul.xyz $vf5, $vf5, $vf5 */
        ".word 0x4A852942\n\t" /* vaddz.y $vf5, $vf5, $vf5z */
        ".word 0x4B052941\n\t" /* vaddy.x $vf5, $vf5, $vf5y */
        ".word 0x4A0503BD\n\t" /* vsqrt Q, $vf5x */
        "vwaitq\n\t"
        ".word 0x4B000160\n\t" /* vaddq.x $vf5, $vf0, Q */
        "sqc2 $vf5, 0x0(%0)" : : "r"(root));
    return root[0];
}

void map_build_draw_list_00186A80(void *arg0, s32 sel) {
    Ctx186A80 *ctx = (Ctx186A80 *)arg0;
    u32 data[4];
    f32 vec[4];
    Col186A80 col = D_0047FDF0;
    f32 out30[4];
    f32 out40[4];
    f32 m0[4][4];
    f32 m1[4][4];
    f32 m2[4][4];
    f32 m3[4][4];
    f32 unused[4];
    s32 i;
    s32 last;
    Node186A80 *n;
    Node186A80 *head;
    Node186A80 *tail;
    Node186A80 *other;
    f32 min;
    f32 max;
    f32 d;
    f32 range;
    s32 useFar; /* always 1; only keeps the compiler from sharing an address across the range test */
    f32 *p;

    if (ctx->nobj == 0 || !(ctx->flags & 1)) {
        return;
    }
    ctx->num = 0;
    ctx->tag = ctx->base;
    if (sel == 0) {
        map_build_matrix_packets_00185ED8((u8 *)ctx);
        map_build_gs_setup_packet_001887F8((u8 *)ctx);
        map_build_view_packet_001885D0((u8 *)ctx);
        if (ctx->x27EC8 == ctx->x27ECC) {
            for (i = 0; i < ctx->nanim; i++) {
                if (ctx->anim[i].flags & 1) {
                    add186A80(ctx, (void *)ctx->anim[i].f[ctx->anim[i].cur].addr, ctx->anim[i].f[ctx->anim[i].cur].qwc);
                    ctx->anim[i].flags ^= 1;
                    map_apply_tex_load_00188FC0((s32)ctx, (u8 *)&ctx->anim[i].f[ctx->anim[i].cur]);
                }
            }
        }
    }
    ref186A80(ctx, D_00361DC0);
    ctx->x55998 = 0x400;
    if (ctx->x27630) {
        add186A80(ctx, ctx->x27630, 0x4008);
    }
    if (ctx->flags & 0x100) {
        yi_apply_clut_effect_by_type_0019C5B8((u8 *)ctx);
        add186A80(ctx, ctx->x13B20, ctx->x13B10);
    } else if (ctx->flags & 0x200) {
        add186A80(ctx, ctx->x13B20, ctx->x13B10);
    } else {
        add186A80(ctx, ctx, ctx->x13B10);
    }
    ((s32 (*)())map_upload_vu_data_00185468)(ctx);
    ctx->num = 0;
    ctx->tag = ctx->base;
    sceVu0MulMatrix(m0, ctx->x27ED0, ctx->x27F10);
    map_compute_frustum_planes_00186450(ctx->x28310, ctx->x28324);
    sceVu0UnitMatrix(m1);
    m1[0][0] = ctx->x28190;
    m1[1][1] = ctx->x28194;
    m1[2][2] = ctx->x28198;
    sceVu0MulMatrix(m1, ctx->x27F10, m1);
    __asm__ volatile("lqc2 $vf1, 0x0(%0)\n\tlqc2 $vf2, 0x10(%0)\n\tlqc2 $vf3, 0x20(%0)\n\tlqc2 $vf4, 0x30(%0)" : : "r"(m1));
    sceVu0UnitMatrix(m1);
    m1[0][0] = ctx->x28190;
    m1[1][1] = ctx->x28194;
    m1[2][2] = ctx->x28198;
    sceVu0MulMatrix(m3, ctx->x27F10, m1);
    ref186A80(ctx, D_00361DC0);
    ref186A80(ctx, D_00494180);
    ref186A80(ctx, ctx->x27740 + sel * 0x40);
    ref186A80(ctx, ctx->x27640);
    add186A80(ctx, ctx->x27B40, 5);
    add186A80(ctx, ctx->x27D20, 5);
    add186A80(ctx, ctx->x27D80, 5);
    add186A80(ctx, ctx->x27DE0, 5);
    add186A80(ctx, ctx->x27E40, 5);
    ref186A80(ctx, D_00361DA0);
    data[0] = 0xFFFF;
    if (ctx->flags & 4) {
        data[1] = 1;
    } else {
        data[1] = 0;
    }
    data[2] = 0;
    data[3] = 0;
    ((s32 (*)())map_add_unpack_packet_00186680)(ctx, 5, data, 1);
    last = -1;
    map_add_unpack_packet_00186680(ctx, 0x2C, D_00361E40, 1);
    if (ctx->flags & 0x10) {
        if (ctx->flags & 4) {
            for (i = 0; i < ctx->nobj; i++) {
                if (ctx->objs[i].flags & 0x2000) continue;
                if (ctx->objs[i].type != 1) continue;
                if (!(((s32)ctx->mask >> ctx->objs[i].bit) & 1)) continue;
                n = ctx->objs[i].nodes;
                while (n) {
                    if (n->group != sel) {
                        n = n->next;
                        continue;
                    }
                    if (last != n->idx) {
                        if (ctx->objs[i].flags & 0x40) {
                            add186A80(ctx, ctx->x27C60, 5);
                        } else if (ctx->objs[i].flags & 0x80) {
                            add186A80(ctx, ctx->x27BA0, 5);
                        } else {
                            add186A80(ctx, ctx->x27C00, 5);
                        }
                        data[2] = ctx->objs[n->idx].xA0;
                        data[3] = ctx->objs[n->idx].x9C;
                        last = n->idx;
                        if ((ctx->objs[last].flags & 0x800) && !(ctx->flags & 0x40000)) {
                            data[1] = 0;
                        } else {
                            data[1] = 1;
                        }
                        ((s32 (*)())map_add_unpack_packet_00186680)(ctx, 5, data, 1);
                        add186A80(ctx, &ctx->objs[last], 5);
                        if (ctx->flags & 0x40000) {
                            vec[0] = ctx->objs[last].colA[0] - 128.0f;
                            vec[1] = ctx->objs[last].colA[1] - 128.0f;
                            vec[2] = ctx->objs[last].colA[2] - 128.0f;
                            vec[3] = ctx->objs[last].colA[3] - 128.0f;
                            ((s32 (*)())map_add_unpack_packet_00186680)(ctx, 7, vec, 1);
                            vec[0] = ctx->objs[last].colB[0] * 0.0078125f;
                            vec[1] = ctx->objs[last].colB[1] * 0.0078125f;
                            vec[2] = ctx->objs[last].colB[2] * 0.0078125f;
                            vec[3] = ctx->objs[last].colB[3] * 0.0078125f;
                            ((s32 (*)())map_add_unpack_packet_00186680)(ctx, 6, vec, 1);
                        }
                    }
                    add186A80(ctx, (void *)n->addr, n->qwc);
                    ctx->verts += n->cnt;
                    ctx->parts++;
                    n = n->next;
                }
            }
        } else {
            for (i = 0; i < ctx->nobj; i++) {
                if (ctx->objs[i].flags & 0x2000) continue;
                if (ctx->objs[i].type != 1) continue;
                if (!(((s32)ctx->mask >> ctx->objs[i].bit) & 1)) continue;
                n = ctx->objs[i].nodes;
                while (n) {
                    if (n->group != sel) {
                        n = n->next;
                        continue;
                    }
                    if (last != n->idx) {
                        if (ctx->objs[i].flags & 0x40) {
                            add186A80(ctx, ctx->x27C60, 5);
                        } else if (ctx->objs[i].flags & 0x80) {
                            add186A80(ctx, ctx->x27BA0, 5);
                        } else {
                            add186A80(ctx, ctx->x27C00, 5);
                        }
                        data[2] = ctx->objs[n->idx].xA0;
                        data[3] = ctx->objs[n->idx].x9C;
                        ((s32 (*)())map_add_unpack_packet_00186680)(ctx, 5, data, 1);
                        last = n->idx;
                        add186A80(ctx, &ctx->objs[last], 5);
                    }
                    add186A80(ctx, (void *)n->addr, n->qwc);
                    ctx->verts += n->cnt;
                    ctx->parts++;
                    n = n->next;
                }
            }
        }
    }
    add186A80(ctx, ctx->x27BA0, 5);
    useFar = 1;
    tail = 0;
    head = 0;
    min = D_0047FE00;
    max = D_0047FE04;
    p = (f32 *)&col;
    for (i = 3; i >= 0; i--) {
        *p++ = ctx->x28190;
    }
    for (i = 0; i < ctx->nobj; i++) {
        if (ctx->objs[i].flags & 0x2000) continue;
        if (ctx->objs[i].type == 1) continue;
        if (!(((s32)ctx->mask >> ctx->objs[i].bit) & 1)) continue;
        sceVu0MulMatrix(m1, (u8 *)&ctx->objs[i] + 0x10, ctx->x27D30);
        sceVu0MulMatrix(m1, ctx->x27F10, m1);
        __asm__ volatile("lqc2 $vf1, 0x0(%0)\n\tlqc2 $vf2, 0x10(%0)\n\tlqc2 $vf3, 0x20(%0)\n\tlqc2 $vf4, 0x30(%0)" : : "r"(m1));
        for (n = ctx->objs[i].nodes; n; n = n->next) {
            if (n->group != sel) continue;
            d = cull186A80(n->pos, n->ext, (f32 *)&col, out40, out30);
            if (d < 0.0f) continue;
            if (useFar && 0.0f < ctx->x28318 && ctx->x28318 < d - n->radius) continue;

            n->depth = out40[2];
            if (out40[2] < min) min = out40[2];
            if (max < out40[2]) max = out40[2];
            n->flags &= 0xFF;
            if (d - 128.0f - ctx->x28324 < out30[3]) {
                n->flags |= 0x100;
            }
            if (!tail) {
                head = n;
            } else {
                tail->link = n;
            }
            tail = n;
            __asm__ volatile(""); /* only keeps the original order of the next store */
            n->link = 0;
        }
    }
    range = max - min;
    n = head;
    for (i = 0x1FF; i >= 0; i--) {
        D_005135B0[i] = 0;
    }
    other = 0;
    while (n) {
        if (n->flags & 0x10) {
            if (other) {
                other->link = n;
                n->prev = other;
                other = n;
            } else {
                other = n;
                n->prev = 0;
            }
        } else {
            s32 k = (s32)((n->depth - min) / range * 512.0f);
            k = k < 0x200 ? k : 0x1FF;
            k = -1 < k ? k : 0;
            if (D_005135B0[k]) {
                D_005135B0[k]->link = n;
                n->prev = D_005135B0[k];
                D_005135B0[k] = n;
            } else {
                D_005135B0[k] = n;
                n->prev = 0;
            }
        }
        tail = n;
        n = n->link;
        tail->link = 0;
    }
    if (ctx->flags & 4) {
        {
            f32 zero[4];

            memset_lib((s32)zero, 0, 0x10);
        }
        last = -1;
        for (i = 0x1FF; i >= 0; i--) {
            if (D_005135B0[i]) {
                n = D_005135B0[i];
                while (n) {
                    if ((*(u64 *)&n->flags & 0x108) == 0x108) {
                        data[0] = 0xFFFF;
                    } else {
                        data[0] = 0;
                    }
                    data[2] = ctx->objs[n->idx].xA0;
                    data[3] = ctx->objs[n->idx].x9C;
                    if (last != n->idx) {
                        last = n->idx;
                        if ((ctx->objs[last].flags & 0x800) && !(ctx->flags & 0x40000)) {
                            data[1] = 0;
                        } else {
                            data[1] = 1;
                        }
                        add186A80(ctx, &ctx->objs[last], 5);
                        if (ctx->flags & 0x40000) {
                            vec[0] = ctx->objs[last].colA[0] - 128.0f;
                            vec[1] = ctx->objs[last].colA[1] - 128.0f;
                            vec[2] = ctx->objs[last].colA[2] - 128.0f;
                            vec[3] = ctx->objs[last].colA[3] - 128.0f;
                            ((s32 (*)())map_add_unpack_packet_00186680)(ctx, 7, vec, 1);
                            vec[0] = ctx->objs[last].colB[0] * 0.0078125f;
                            vec[1] = ctx->objs[last].colB[1] * 0.0078125f;
                            vec[2] = ctx->objs[last].colB[2] * 0.0078125f;
                            vec[3] = ctx->objs[last].colB[3] * 0.0078125f;
                            ((s32 (*)())map_add_unpack_packet_00186680)(ctx, 6, vec, 1);
                        }
                    }
                    ((s32 (*)())map_add_unpack_packet_00186680)(ctx, 5, data, 1);
                    add186A80(ctx, (void *)n->addr, n->qwc);
                    ctx->verts += n->cnt;
                    ctx->parts++;
                    n = n->prev;
                }
            }
        }
    } else {
        last = -1;
        for (i = 0x1FF; i >= 0; i--) {
            if (D_005135B0[i]) {
                n = D_005135B0[i];
                while (n) {
                    if ((*(u64 *)&n->flags & 0x108) == 0x108) {
                        data[0] = 0xFFFF;
                    } else {
                        data[0] = 0;
                    }
                    data[2] = ctx->objs[n->idx].xA0;
                    data[3] = ctx->objs[n->idx].x9C;
                    ((s32 (*)())map_add_unpack_packet_00186680)(ctx, 5, data, 1);
                    if (last != n->idx) {
                        last = n->idx;
                        add186A80(ctx, &ctx->objs[last], 5);
                    }
                    add186A80(ctx, (void *)n->addr, n->qwc);
                    ctx->verts += n->cnt;
                    ctx->parts++;
                    n = n->prev;
                }
            }
        }
    }
    if (ctx->flags & 4) {
        last = -1;
        if (!(ctx->flags & 0x400)) {
            if (other) for (n = other; n; n = n->prev) {
                if ((*(u64 *)&n->flags & 0x108) == 0x108) {
                    data[0] = 0xFFFF;
                } else {
                    data[0] = 0;
                }
                data[3] = ctx->objs[n->idx].x9C;
                if (last != n->idx) {
                    last = n->idx;
                    if (ctx->objs[last].flags & 0x800) {
                        data[1] = 0;
                    } else {
                        data[1] = 1;
                    }
                    add186A80(ctx, &ctx->objs[last], 5);
                }
                ((s32 (*)())map_add_unpack_packet_00186680)(ctx, 5, data, 1);
                add186A80(ctx, (void *)n->addr, n->qwc);
                ctx->verts += n->cnt;
                ctx->parts++;
            }
        }
    } else {
        last = -1;
        if (!(ctx->flags & 0x400)) {
            if (other) for (n = other; n; n = n->prev) {
                if ((*(u64 *)&n->flags & 0x108) == 0x108) {
                    data[0] = 0xFFFF;
                } else {
                    data[0] = 0;
                }
                data[3] = ctx->objs[n->idx].x9C;
                ((s32 (*)())map_add_unpack_packet_00186680)(ctx, 5, data, 1);
                if (last != n->idx) {
                    last = n->idx;
                    add186A80(ctx, &ctx->objs[last], 5);
                }
                add186A80(ctx, (void *)n->addr, n->qwc);
                ctx->verts += n->cnt;
                ctx->parts++;
            }
        }
    }
    map_add_zbuf_test_packet_001869D8((u8 *)ctx);
    ref186A80(ctx, D_00361DE0);
    map_upload_vu_data_00185468(ctx);
}

typedef union D_001885D0 { u32 w[4]; u64 d[2]; } Q_001885D0;

void map_update_fog_coefficients_001855E8(u8 *p);

void map_build_view_packet_001885D0(u8 *p) {
    f32 x;
    f32 y;
    f32 fx;
    f32 fy;
    s32 ix;
    s32 iy;
    s32 hi;
    s32 w;
    s32 h;
    s32 lo;
    u8 *q;
    u32 *pkt;
    u8 *s;

    map_update_fog_coefficients_001855E8(p);
    q = p + 0x28000;
    x = *(f32 *)(q + 0x31C) - 2048.0f;
    y = *(f32 *)(q + 0x320) - 2048.0f;
    pkt = (u32 *)(p + 0x27640);
    ((Q_001885D0 *)pkt)->w[0] = 0x20000009;
    ix = (s32)x;
    iy = (s32)y;
    ((Q_001885D0 *)pkt)->w[1] = 0;
    hi = 0;
    lo = 0;
    if (ix > hi) hi = ix;
    if (ix < lo) lo = ix;
    if (iy > hi) hi = iy;
    if (iy < lo) lo = iy;
    w = 0x800;
    h = -0x800;
    w -= hi;
    h -= lo;
    fx = (f32)w - 128.0f;
    fy = (f32)h + 128.0f;
    ((Q_001885D0 *)pkt)->w[2] = 0;
    ((Q_001885D0 *)pkt)->w[3] = 0;
    pkt += 4;
    pkt[0] = 0x11000000;
    pkt[1] = 0;
    pkt[2] = 0x01000101;
    pkt[3] = 0x6C080000;
    pkt += 4;
    ((f32 *)pkt)[0] = fx;
    ((f32 *)pkt)[1] = fy;
    ((f32 *)pkt)[2] = 1.0f;
    *(f32 *)(q + 0x324) = 0.0f;
    if (*(f32 *)(q + 0x324) < (f32)__builtin_abs(ix)) *(f32 *)(q + 0x324) = (f32)__builtin_abs(ix);
    if (*(f32 *)(q + 0x324) < (f32)__builtin_abs(iy)) *(f32 *)(q + 0x324) = (f32)__builtin_abs(iy);
    if (*(f32 *)(p + 0x27ED0) < *(f32 *)(p + 0x27EE4))
        ((f32 *)pkt)[3] = *(f32 *)(p + 0x27EE4);
    else
        ((f32 *)pkt)[3] = *(f32 *)(p + 0x27ED0);
    pkt += 4;
    s = p + 0x28000;
    ((Q_001885D0 *)pkt)->d[0] = ((Q_001885D0 *)(s + 0x140))->d[0];
    ((Q_001885D0 *)pkt)->d[1] = ((Q_001885D0 *)(s + 0x140))->d[1];
    pkt += 4;
    ((Q_001885D0 *)pkt)->d[0] = ((Q_001885D0 *)(s + 0x150))->d[0];
    ((Q_001885D0 *)pkt)->d[1] = ((Q_001885D0 *)(s + 0x150))->d[1];
    pkt += 4;
    ((Q_001885D0 *)pkt)->d[0] = ((Q_001885D0 *)(s + 0x300))->d[0];
    ((Q_001885D0 *)pkt)->d[1] = ((Q_001885D0 *)(s + 0x300))->d[1];
    pkt += 4;
    ((Q_001885D0 *)pkt)->w[0] = 0xA000;
    ((Q_001885D0 *)pkt)->w[1] = 0;
    ((Q_001885D0 *)pkt)->w[2] = 0;
    ((Q_001885D0 *)pkt)->w[3] = 0;
    pkt += 4;
    ((Q_001885D0 *)pkt)->w[0] = 0xFFFF;
    ((Q_001885D0 *)pkt)->w[1] = 0;
    ((Q_001885D0 *)pkt)->w[2] = 0;
    ((Q_001885D0 *)pkt)->w[3] = 0;
    pkt += 4;
    ((Q_001885D0 *)pkt)->d[0] = ((Q_001885D0 *)(s + 0x1B0))->d[0];
    ((Q_001885D0 *)pkt)->d[1] = ((Q_001885D0 *)(s + 0x1B0))->d[1];
    pkt += 4;
    ((Q_001885D0 *)pkt)->d[0] = ((Q_001885D0 *)(s + 0x1C0))->d[0];
    ((Q_001885D0 *)pkt)->d[1] = ((Q_001885D0 *)(s + 0x1C0))->d[1];
}

typedef struct { u32 a; u32 b; u32 c; u32 d; } Q_001887F8;

static inline void ad_001887F8(Q_001887F8 *p, long data, u32 reg) {
    p->a = data & 0xFFFFFFFF;
    p->b = data >> 32;
    p->c = reg;
    p->d = 0;
}

void map_build_gs_setup_packet_001887F8(u8 *a) {
    f32 v[4];
    s32 i;
    {
    Q_001887F8 *q = (Q_001887F8 *)(a + 0x27740);
    q->a = 0x2000000C; q->b = 0; q->c = 0; q->d = 0; q++;
    q->a = 0x11000000; q->b = 0; q->c = 0; q->d = 0x5100000B; q++;
    q->a = 0x800A; q->b = 0x10000000; q->c = 0xE; q->d = 0; q++;
    ad_001887F8(q++, 0, 0x3F);
    ad_001887F8(q++, 0x7000D, 0x48);
    ad_001887F8(q++, 0x60, 0x15);
    ad_001887F8(q++, 0x44, 0x43);
    ad_001887F8(q++, 0, 0x4B);
    ad_001887F8(q++, 0x2000000000000000L, 0xA);
    if (*(s32 *)(a + 0x27EA0) & 4) {
        v[0] = *(u8 *)(a + 0x282F0);
        v[1] = *(u8 *)(a + 0x282F1);
        v[2] = *(u8 *)(a + 0x282F2);
        v[3] = *(u8 *)(a + 0x282F3);
        for (i = 0; i < 4; i++) {
            v[i] = v[i] * ((f32 *)(a + 0x281B0))[i] + ((f32 *)(a + 0x281C0))[i];
            if (v[i] < 0.0f) v[i] = 0.0f;
            if (v[i] > 255.0f) v[i] = 255.0f;
        }
        ad_001887F8(q++, (u64)v[0] | ((u64)v[1] << 8) | ((u64)v[2] << 16), 0x3D);
    } else {
        ad_001887F8(q++, (u64)*(u8 *)(a + 0x282F0) | (u64)*(u8 *)(a + 0x282F1) << 8 | (u64)*(u8 *)(a + 0x282F2) << 16, 0x3D);
    }
    ad_001887F8(q++, 0x8000000080L, 0x3B);
    ad_001887F8(q++, 0, 0x49);
    if (*(s32 *)(a + 0x27EA0) & 0x2000000) {
        q->a = 0; q->b = 0; q->c = 0; q->d = 0;
    } else {
        ad_001887F8(q++, (u32)((*(u32 *)(a + 0x29580) >> 11) | 0x1000000), 0x4F);
    }
    }
    {
    Q_001887F8 *q = (Q_001887F8 *)(a + 0x27840);
    q->a = 0x2000000C; q->b = 0; q->c = 0; q->d = 0; q++;
    q->a = 0x11000000; q->b = 0; q->c = 0; q->d = 0x5100000B; q++;
    q->a = 0x800A; q->b = 0x10000000; q->c = 0xE; q->d = 0; q++;
    ad_001887F8(q++, 0, 0x3F);
    ad_001887F8(q++, 0x5000D, 0x48);
    ad_001887F8(q++, 0x60, 0x15);
    ad_001887F8(q++, 0x44, 0x43);
    ad_001887F8(q++, 0, 0x4B);
    ad_001887F8(q++, 0x2000000000000000L, 0xA);
    if (*(s32 *)(a + 0x27EA0) & 4) {
        v[0] = *(u8 *)(a + 0x282F0);
        v[1] = *(u8 *)(a + 0x282F1);
        v[2] = *(u8 *)(a + 0x282F2);
        v[3] = *(u8 *)(a + 0x282F3);
        for (i = 0; i < 4; i++) {
            v[i] = v[i] * ((f32 *)(a + 0x281B0))[i] + ((f32 *)(a + 0x281C0))[i];
            if (v[i] < 0.0f) v[i] = 0.0f;
            if (v[i] > 255.0f) v[i] = 255.0f;
        }
        ad_001887F8(q++, (u64)v[0] | ((u64)v[1] << 8) | ((u64)v[2] << 16), 0x3D);
    } else {
        ad_001887F8(q++, (u64)*(u8 *)(a + 0x282F0) | (u64)*(u8 *)(a + 0x282F1) << 8 | (u64)*(u8 *)(a + 0x282F2) << 16, 0x3D);
    }
    ad_001887F8(q++, 0x8000000080L, 0x3B);
    ad_001887F8(q++, 0, 0x49);
    if (*(s32 *)(a + 0x27EA0) & 0x2000000) {
        q->a = 0; q->b = 0; q->c = 0; q->d = 0;
    } else {
        ad_001887F8(q++, (u32)((*(u32 *)(a + 0x29580) >> 11) | 0x1000000), 0x4F);
    }
    }
}

typedef union {
    u32 w[4];
    u64 d[2];
} Pk188ED8;

void map_build_matrix_unpack_00188ED8(u64 *src, Pk188ED8 *p, u32 a) {
    u64 *d;

    p->w[0] = 0x20000005;
    p->w[1] = 0;
    p->w[2] = 0;
    p->w[3] = 0;
    p++;
    p->w[0] = 0x11000000;
    p->w[1] = 0;
    p->w[2] = 0x1000101;
    p->w[3] = a | 0x6C040000;
    p++;
    d = (u64 *)p;
    d[0] = src[0];
    d[1] = src[1];
    d[2] = src[2];
    d[3] = src[3];
    d[4] = src[4];
    d[5] = src[5];
    d[6] = src[6];
    d[7] = src[7];
}

void map_vif_unpack_matrix_00188F60(void *src, void *dst, s32 n) {
    u32 *d = (u32 *)dst;

    d[0] = 0;
    d[1] = 0;
    d[2] = 0;
    d[3] = n | 0x6C040000;
    dst = d + 4;
    *(S64x8 *)dst = *(S64x8 *)src;
}

void map_apply_tex_load_00188FC0(s32 a, u8 *p) {
    switch (*(u16 *)(p + 0x18)) { case 0x10: yi_patch_clut_entry_0019C4E0(a, *(s32 *)(p + 0x10), *(u16 *)(p + 0x1A), *(u16 *)(p + 0x16));
    break;
    case 0x100: yi_copy_quads_0x40_0019C490(a, *(s32 *)(p + 0x10), *(u16 *)(p + 0x1A));
    break;
    };
}

typedef struct { u8 dir : 1; u8 pad1 : 1; u8 mod : 2; u8 asp : 2; u8 tte : 1; u8 tie : 1; } DmaChcr_00189000;
extern s32 sceDmaSendN(s32 ch, u32 *tag, s32 qwc);

void vif1_send_chain_sync_00189000(s32 a, s32 b) {
    volatile DmaChcr_00189000 *p;

    dma_sync_vif1_with_timeout_00114AC8();
    sceGsSyncPath(0, 0);
    p = (volatile DmaChcr_00189000 *)sceDmaGetChan(2);
    sceDmaSync((s32)p, 0, 0x100);
    p->dir = 1;
    p->tte = 1;
    p->tie = 0;
    p->mod = 0;
    FlushCache(0);
    sceDmaSendN((s32)p, (u32 *)a, b);
    sceGsSyncPath(0, 0);
}

void map_send_clear_packet_001890B8(u8 *p) {
    s32 v = *(s32 *)(p + 0x27630);
    if (v) { vif1_send_chain_sync_00189000(v + 0x10, 0x4007);
    gs_send_finish_packet_00189168(p);
    };
}

void map_send_draw_list_00189108(u8 *p) {
    u32 v = *(u32 *)(p + 0x27EB8);
    if (v >= 2) { if (v < 5) vif1_send_chain_sync_00189000((s32)(p + 0x10), *(s32 *)(p + 0x13B10) - 1);
    } gs_send_finish_packet_00189168(p);
}

typedef struct { s32 x0; s32 x4; s32 x8; s32 xC; s32 x10[4]; u8 pad[0x20]; } P_00189168;
void gs_send_finish_packet_00189168(u8 *a) {
 P_00189168 p; s32 *q;
 p.xC = 0;
 q = (s32 *)&p.x10;
 q[0] = 0;
 p.x4 = 0x10000000;
 p.x8 = 0xE;
 q[2] = 0x3F;
 q[1] = 0;
 q[3] = 0;
 p.x0 = 0x8001;
 ((void (*)(P_00189168 *, s32))vif1_send_chain_sync_00189000)(&p, 2);
}

void map_obj_init_001891C0(u8 *p) {
    Q64 m;
    f32 v[4];
    s32 i;
    f32 *a;
    f32 *b;
    f32 *c;
    u16 *d;
    memset_lib((s32)v, 0, 0x10);
    v[3] = 1.0f;
    d = (u16 *)(p + 0x94);
    c = (f32 *)(p + 0x50);
    b = (f32 *)(p + 0x60);
    a = (f32 *)(p + 0x70);
    *(u16 *)(p + 0x84) = 0;
    *(u16 *)(p + 0x82) = 0;
    *(u16 *)(p + 0x80) = 0;
    for (i = 0; i < 4; i++) {
        c[i] = b[i] = a[i] = v[i];
    }
    *(s32 *)(p + 0xB0) = 0;
    *(s32 *)(p + 0x9C) = 0;
    *(u16 *)(p + 0x86) = 0;
    *(s32 *)(p + 0x90) = 0;
    for (i = 3; i >= 0; i--) {
        d[i] = 0;
    }
    *(s32 *)(p + 0x0) = 0;
    *(s32 *)(p + 0x4) = 0;
    *(s32 *)(p + 0x8) = 0;
    *(s32 *)(p + 0xC) = 0x6C040014;
    sceVu0UnitMatrix(&m);
    *(Q64 *)(p + 0x10) = m;
}

typedef struct N_001892E8 { u64 d0[6]; u8 pad30[4]; u16 h34; u8 pad36[0x16]; struct N_001892E8 *next; struct N_001892E8 *prev; u8 pad54[0xC]; } N_001892E8;
typedef struct E_001892E8 { u8 pad0[0x10]; Q64 m; u8 v50[0x10]; u8 v60[0x10]; u8 pad70[0x16]; u16 h86; u16 h88; u8 pad8A[0x22]; N_001892E8 *list; s32 xB0; u8 padB4[0xC]; } E_001892E8;
typedef struct G_001892E8 { u8 pad0[0xB40]; u32 n; u32 max; E_001892E8 *tbl; u32 nn; u32 nmax; N_001892E8 *nodes; } G_001892E8;

s32 map_obj_duplicate_001892E8(u8 *a0, s32 a1) {
    G_001892E8 *g = (G_001892E8 *)(a0 + 0x28000);
    u32 idx = g->n;
    E_001892E8 *e;
    N_001892E8 *src;
    N_001892E8 *dst;
    N_001892E8 *prev;
    Q64 m;
    if (idx >= g->max) {
        __asm__ volatile("break 0");
        return -1;
    }
    g->n = idx + 1;
    e = &g->tbl[idx];
    map_obj_init_001891C0((u8 *)e);
    e->h88 = a1;
    prev = 0;
    dst = 0;
    src = g->tbl[a1].list;
    e->list = 0;
    while (src) {
        G_001892E8 *h = (G_001892E8 *)(a0 + 0x28000);
        u32 k = h->nn;
        if (k >= h->nmax) {
            __asm__ volatile("break 0");
            return -1;
        }
        h->nn = k + 1;
        dst = &h->nodes[k];
        *dst = *src;
        dst->h34 = idx;
        if (prev) {
            prev->next = dst;
            dst->prev = prev;
        } else {
            dst->prev = 0;
        }
        if (!e->list) e->list = dst;
        src = src->next;
        prev = dst;
    }
    if (dst) dst->next = 0;
    e->xB0 = ((G_001892E8 *)(a0 + 0x28000))->tbl[e->h88].xB0;
    sceVu0UnitMatrix(&m);
    ((void (*)(Q64 *, u8 *, u32))math_matrix_rotate_by_order_00198918)(&m, e->v50, e->h86);
    ((void (*)(Q64 *, Q64 *, u8 *))sceVu0TransMatrix)(&m, &m, e->v60);
    e->m = m;
    return idx;
}

void debug_font_set_target_001894E8(s32 arg0, s32 arg1) {
    D_00361E50 = arg0;
    D_00361E54 = arg1;
}

/* MATCH: debug_font_print_00189500 (try_c 1/1) */

s32 sceDmaSendN(s32, u32 *, s32);
extern u8 D_0018B300[];
typedef struct { u32 a; u32 b; u32 c; u32 d; } Q_00189500;
extern Q_00189500 D_00513DD0[];
extern u32 D_00517DD0[8][2][4];

static inline void ad_00189500(Q_00189500 *p, u64 data, u32 reg) {
    p->a = data & 0xFFFFFFFF;
    p->b = data >> 32;
    p->c = reg;
    p->d = 0;
}

static __inline__ s32 draw_00189500(u8 ch, s32 tx, s32 ty, u32 color, s32 *flag) {
    s32 i, j;
    Q_00189500 *q;
    Q_00189500 *base;
    u32 fbp, fbw, psm;

    u8 *glyph = D_0018B300;

    glyph += (ch - 0x20) << 3;

    for (i = 0; i < 8; i++) {
        u8 bits = *glyph++;
        for (j = 0; j < 8; j++) {
            if (bits & 0x80) {
                D_00517DD0[i][j / 4][j % 4] = 0xFFFFFFFF;
            } else {
                D_00517DD0[i][j / 4][j % 4] = color;
            }
            bits <<= 1;
        }
    }
    base = D_00513DD0;
    D_00513DD0->a = 0;
    base->b = 0x10030000;
    base->c = 0xE;
    base->d = 0;
    q = base + 1;
    if (*flag & 1) {
        fbp = *(u32 *)(D_00361E50 + 0x38) & 0x1FF;
        fbw = (s32)(*(u64 *)(D_00361E50 + 0x38) >> 9) & 0x3F;
        psm = (s32)(*(u64 *)(D_00361E50 + 0x38) >> 15) & 0x1F;
    } else {
        fbp = *(u32 *)(D_00361E50 + 0x10) & 0x1FF;
        fbw = (s32)(*(u64 *)(D_00361E50 + 0x10) >> 9) & 0x3F;
        psm = (s32)(*(u64 *)(D_00361E50 + 0x10) >> 15) & 0x1F;
    }
    if (psm == 1) {
        psm = 0;
    }
    ad_00189500(q++, ((u64)fbp << 37) | ((u64)fbw << 48) | ((u64)psm << 56), 0x50);
    ad_00189500(q++, 0x20000, 0x47);
    ad_00189500(q++, ((u64)tx << 32) | ((u64)ty << 48), 0x51);
    ad_00189500(q++, 0x800000008L, 0x52);
    ad_00189500(q++, 0, 0x53);
    base->a |= (q - base) - 1;
    q->b = 0x08000000;
    q->a = 0x8010;
    q->c = 0;
    q->d = 0;
    q++;
    for (i = 0; i < 16; i++, q++) {
        for (j = 0; j < 4; j++) {
            ((u32 *)q)[j] = D_00517DD0[i / 2][i % 2][j];
        }
    }
    FlushCache(0);
    sceDmaSync(sceDmaGetChan(2), 0, 0x100);
    sceGsSyncPath(0, 0);
    sceDmaSendN(sceDmaGetChan(2), (u32 *)base, q - base);
    sceGsSyncPath(0, 0);
    sceDmaSync(sceDmaGetChan(2), 0, 0x1000);
    return 0;
}

s32 debug_font_print_00189500(u8 *str, s32 x, s32 y, s32 center, u8 *rgba) {
    s32 h;
    u32 color;
    s32 cx;
    s32 cy;

    D_00361E50 = (s32)gfx_get_display_buffer_00100398(&h);
    color = rgba[0] | (rgba[1] << 8) | (rgba[2] << 16) | (rgba[3] << 24);
    cy = y;
    cx = x;
    if (center) {
        cx -= strlen((s32)str) << 2;
    }
    while (*str != 0) {
        if (*str == '\n') {
            cx = x;
            cy += 8;
            str++;
        } else {
            draw_00189500(*str, cx, cy, color, &h);
            str++;
            cx += 8;
        }
    }
}

typedef struct { u32 a; u32 b; u32 c; u32 d; } Q_00189908;
typedef struct { u8 r, g, b, a; } Rgba_00189D78_00189908;
extern u32 D_00517DD0[8][2][4];
extern u8 D_00197C00[];

static inline void ad_00189908(Q_00189908 *p, u64 data, u32 reg) {
    p->a = data & 0xFFFFFFFF;
    p->b = data >> 32;
    p->c = reg;
    p->d = 0;
}

static __inline__ s32 draw_00189908(u32 c, u8 **pstr, u8 **pn, u32 *pcount, s32 tx, s32 ty, u32 color, s32 *flag) {
    s32 i, j; s32 nx;
    Q_00189908 *q;
    Q_00189908 *base;
    u32 fbp, fbw, psm;

    u8 *glyph = D_00197C00;
    if (c - 0x20 < 0x5E) {
        glyph += (**pstr - 0x20) * 16;
    }
*pn = *pstr + 1;
(*pcount)++;
nx = tx + 8;
    for (i = 0; i < 16; i++) {
        u8 bits = *glyph++;
        for (j = 0; j < 8; j++) {
            if (bits & 0x80) {
                D_00517DD0[i][j / 4][j % 4] = 0xFFFFFFFF;
            } else {
                D_00517DD0[i][j / 4][j % 4] = color;
            }
            bits <<= 1;
        }
    }
    base = (Q_00189908 *)D_00513DD0; /* declared as Q_00189500[] (same layout) before debug_font_print_00189500 */
    ((Q_00189908 *)D_00513DD0)->a = 0;
    base->b = 0x10030000;
    base->c = 0xE;
    base->d = 0;
    q = base + 1;
    if (*flag & 1) {
        fbp = *(u32 *)(D_00361E50 + 0x38) & 0x1FF;
        fbw = (s32)(*(u64 *)(D_00361E50 + 0x38) >> 9) & 0x3F;
        psm = (s32)(*(u64 *)(D_00361E50 + 0x38) >> 15) & 0x1F;
    } else {
        fbp = *(u32 *)(D_00361E50 + 0x10) & 0x1FF;
        fbw = (s32)(*(u64 *)(D_00361E50 + 0x10) >> 9) & 0x3F;
        psm = (s32)(*(u64 *)(D_00361E50 + 0x10) >> 15) & 0x1F;
    }
    if (psm == 1) {
        psm = 0;
    }
    ad_00189908(q++, ((u64)fbp << 37) | ((u64)fbw << 48) | ((u64)psm << 56), 0x50);
    ad_00189908(q++, 0x20000, 0x47);
    ad_00189908(q++, ((u64)tx << 32) | ((u64)ty << 48), 0x51);
    ad_00189908(q++, 0x1000000008L, 0x52);
    ad_00189908(q++, 0, 0x53);
    base->a |= (q - base) - 1;
    q->b = 0x08000000;
    q->a = 0x8020;
    q->c = 0;
    q->d = 0;
    q++;
    for (i = 0; i < 32; i++, q++) {
        for (j = 0; j < 4; j++) {
            ((u32 *)q)[j] = D_00517DD0[i / 2][i % 2][j];
        }
    }
    FlushCache(0);
    sceDmaSync(sceDmaGetChan(2), 0, 0x100);
    sceGsSyncPath(0, 0);
    sceDmaSendN(sceDmaGetChan(2), (u32 *)base, q - base);
    sceGsSyncPath(0, 0);
    sceDmaSync(sceDmaGetChan(2), 0, 0x1000);
return tx + 8;
}

s32 debug_font_print_box_00189908(u8 *str, s32 x, s32 y, s32 width, s32 lines, s32 center, Rgba_00189D78_00189908 *col) {
    s32 h;
    u32 color;
    s32 cx;
    s32 cy;
    u32 count;
    u32 line;
    u32 c;
    u8 *n;
u8 ch;

    D_00361E50 = (s32)gfx_get_display_buffer_00100398(&h);
    color = col->r | (col->g << 8) | (col->b << 16) | (col->a << 24);
cy = y;
cx = x;
count = 0;
line = 0;
    if (center) {
        cx -= strlen((s32)str) << 2;
    }
    while ((c = *str) != 0) {
ch = c;

if (ch == '\n' || count >= width) {

{ u8 *t = str; if (ch == '\n') t++; str = t; }
cx = x;
line++;
cy += 16;
count = 0;
            if (line >= lines) return;
__asm__("" : "=r"(count) : "0"(count));__asm__("" : "=r"(count) : "0"(count)); /* steering only: empty, weights count so it gets $20 */
        } else {
{ s32 r = draw_00189908(c, &str, &n, &count, cx, cy, color, &h);
str = n; cx = r; }
        }
    }
}

typedef struct { u8 r, g, b, a; } Rgba_00189D78;
typedef struct { u8 b[8]; } Blk8_00189D78;
typedef struct { u32 FBP : 9; u32 FBW : 6; u32 PSM : 5; u32 p0 : 12; u32 DBX : 11; u32 DBY : 11; u32 p1 : 10; } __attribute__((aligned(8))) Dispfb_00189D78;
typedef struct { u32 DX : 12; u32 DY : 11; u32 MAGH : 4; u32 MAGV : 2; u32 p0 : 3; u32 DW : 12; u32 DH : 11; u32 p1 : 9; } __attribute__((aligned(8))) Display_00189D78;
typedef struct { u64 pmode; Blk8_00189D78 smode2; Dispfb_00189D78 dispfb; Display_00189D78 display; u64 bgcolor; } DispEnv_00189D78;
typedef struct { Dispfb_00189D78 d; u64 addr; } DispfbAd_00189D78;

extern Rgba_00189D78 D_0047FE08;
extern Rgba_00189D78 D_0047FE10;
extern u8 D_0047FE18[];
extern u8 D_0047FE30[];
extern u8 D_0047FE40[];
extern u8 D_0047FE58[];
extern u8 D_0047FE70[];
extern u8 D_0047FE80[];
void sceGsResetPath(void);
s32 sceDmaSendN(s32, u32 *, s32);
s32 scePadRead(s32, s32, u8 *);
s32 debug_font_print_box_00189908();

void assert_dialog_00189D78(s32 a0, u8 *str, u8 *fmt, ...) {
    u8 buf[0x1000];
    Blk8_00189D78 sm;
    u8 pad[0x20];
    u8 *pp;
    Rgba_00189D78 zero;
    Rgba_00189D78 c0;
    Rgba_00189D78 c1;
    Rgba_00189D78 c2;
    DispfbAd_00189D78 fb;
    s32 flag;
    void *ap;
    Rgba_00189D78 *col;
    Q_00189500 *p;
    Q_00189500 *pk;
    s32 x0, y0, cx, cy, n, i;

    col = &c0;
    memset_lib((s32)col, 0, 4);
    c0.a = 0xFF;
    c1 = D_0047FE08;
    c2 = D_0047FE10;
    D_00361E50 = (s32)gfx_get_display_buffer_00100398(&flag);
    ap = (char *)__builtin_next_arg(fmt) - (6 - __builtin_args_info(0)) * 8;
    printf(D_0047FE18);
    printf(D_0047FE30, str);
    printf(D_0047FE40);
    vprintf((s32)fmt, (s32)ap);
    printf(D_0047FE58);
    if (D_00361E50 == 0) {
        if (a0 == 0) {
            return;
        }
        for (i = 0x77; i >= 0; i--) {
            sceGsSyncV(0);
        }
        printf(D_0047FE70);
        exit(1);
    }
    sceGsSyncPath(0, 0);
    sceGsResetPath();
    pk = D_00513DD0;
    pk->a = 0x8000;
    pk->b = 0x10030000;
    pk->c = 0xE;
    pk->d = 0;
    p = pk + 1;
    if (flag & 1) {
        fb.d.FBP = ((DispEnv_00189D78 *)D_00361E50)[1].dispfb.FBP;
        fb.d.FBW = ((DispEnv_00189D78 *)D_00361E50)[1].dispfb.FBW;
        fb.d.PSM = ((DispEnv_00189D78 *)D_00361E50)[1].dispfb.PSM;
        sm = ((DispEnv_00189D78 *)D_00361E50)[1].smode2;
    } else {
        fb.d.FBP = ((DispEnv_00189D78 *)D_00361E50)[0].dispfb.FBP;
        fb.d.FBW = ((DispEnv_00189D78 *)D_00361E50)[0].dispfb.FBW;
        fb.d.PSM = ((DispEnv_00189D78 *)D_00361E50)[0].dispfb.PSM;
        sm = ((DispEnv_00189D78 *)D_00361E50)[0].smode2;
    }
    cy = ((DispEnv_00189D78 *)D_00361E50)->display.DH >> 1;
    cx = fb.d.FBW << 5;
    y0 = cy - 0xC0;
    x0 = cx - 0xC0;

    {
        Q_00189500 *q = p++;
        u64 v = (u64)fb.d.FBP | ((u64)fb.d.FBW << 16) | ((u64)fb.d.PSM << 24);
        q->a = (v) & 0xFFFFFFFF; q->b = v >> 32; q->c = 0x4C; q->d = 0;
    }
    {
        s32 x1 = cx - 0xB8;
        s32 y1 = cy - 0xA0;
        {
            Q_00189500 *q = p++;
            u64 v = 0;
            q->a = (v) & 0xFFFFFFFF; q->b = v >> 32; q->c = 0x18; q->d = 0;
        }
        {
            Q_00189500 *q = p++;
            u64 v = 0x20000;
            q->a = (v) & 0xFFFFFFFF; q->b = v >> 32; q->c = 0x47; q->d = 0;
        }
        {
            Q_00189500 *q = p++;
            u64 v = 6;
            q->a = (v) & 0xFFFFFFFF; q->b = v >> 32; q->c = 0; q->d = 0;
        }
        {
            Q_00189500 *q = p++;
            u64 v = (u64)c2.r | ((u64)c2.g << 8) | ((u64)c2.b << 16) | ((u64)c2.a << 24) | ((u64)1 << 32);
            q->a = (v) & 0xFFFFFFFF; q->b = v >> 32; q->c = 1; q->d = 0;
        }
        {
            Q_00189500 *q = p++;
            u64 v = (u64)(u32)((cx - 0xC1) << 4) | ((u64)(u32)((cy - 0xC1) << 4) << 16) | ((u64)0x800000 << 32);
            q->a = (v) & 0xFFFFFFFF; q->b = v >> 32; q->c = 0xD; q->d = 0;
        }
        {
            Q_00189500 *q = p++;
            u64 v = (u64)(u32)((cx + 0xC1) << 4) | ((u64)(u32)((cy + 0xC1) << 4) << 16) | ((u64)0x800000 << 32);
            q->a = (v) & 0xFFFFFFFF; q->b = v >> 32; q->c = 5; q->d = 0;
        }
        {
            Q_00189500 *q = p++;
            u64 v = (u64)c1.r | ((u64)c1.g << 8) | ((u64)c1.b << 16) | ((u64)c1.a << 24) | ((u64)1 << 32);
            q->a = (v) & 0xFFFFFFFF; q->b = v >> 32; q->c = 1; q->d = 0;
        }
        {
            Q_00189500 *q = p++;
            u64 v = (u64)(u32)(x0 << 4) | ((u64)(u32)(y0 << 4) << 16) | ((u64)0x800000 << 32);
            q->a = (v) & 0xFFFFFFFF; q->b = v >> 32; q->c = 0xD; q->d = 0;
        }
        {
            Q_00189500 *q = p++;
            u64 v = (u64)(u32)((cx + 0xC0) << 4) | ((u64)(u32)((cy + 0xC0) << 4) << 16) | ((u64)0x800000 << 32);
            q->a = (v) & 0xFFFFFFFF; q->b = v >> 32; q->c = 5; q->d = 0;
        }
        {
            Q_00189500 *q = p++;
            u64 v = (u64)c0.r | ((u64)c0.g << 8) | ((u64)c0.b << 16) | ((u64)c0.a << 24) | ((u64)1 << 32);
            q->a = (v) & 0xFFFFFFFF; q->b = v >> 32; q->c = 1; q->d = 0;
        }
        {
            Q_00189500 *q = p++;
            u64 v = (u64)(u32)(x1 << 4) | ((u64)(u32)(y1 << 4) << 16) | ((u64)0x800000 << 32);
            q->a = (v) & 0xFFFFFFFF; q->b = v >> 32; q->c = 0xD; q->d = 0;
        }
        {
            Q_00189500 *q = p++;
            u64 v = (u64)(u32)((cx + 0xB8) << 4) | ((u64)(u32)((cy - 0x90) << 4) << 16) | ((u64)0x800000 << 32);
            q->a = (v) & 0xFFFFFFFF; q->b = v >> 32; q->c = 5; q->d = 0;
        }
        {
            Q_00189500 *q = p++;
            u64 v = (u64)c0.r | ((u64)c0.g << 8) | ((u64)c0.b << 16) | ((u64)c0.a << 24) | ((u64)1 << 32);
            q->a = (v) & 0xFFFFFFFF; q->b = v >> 32; q->c = 1; q->d = 0;
        }
        {
            Q_00189500 *q = p++;
            u64 v = (u64)(u32)(x1 << 4) | ((u64)(u32)((cy - 0x80) << 4) << 16) | ((u64)0x800000 << 32);
            q->a = (v) & 0xFFFFFFFF; q->b = v >> 32; q->c = 0xD; q->d = 0;
        }
        {
            Q_00189500 *q = p++;
            u64 v = (u64)(u32)((cx + 0xB8) << 4) | ((u64)(u32)((cy + 0xB0) << 4) << 16) | ((u64)0x800000 << 32);
            q->a = (v) & 0xFFFFFFFF; q->b = v >> 32; q->c = 5; q->d = 0;
        }

        n = p - pk;
        pk->a |= n - 1;
        FlushCache(0);
        sceDmaSync(sceDmaGetChan(2), 0, 0x100);
        sceGsSyncPath(0, 0);
        sceDmaSendN(sceDmaGetChan(2), (u32 *)pk, n);
        sceGsSyncPath(0, 0);
        sceDmaSync(sceDmaGetChan(2), 0, 0x100);
        debug_font_print_box_00189908(D_0047FE80, cx, cy - 0xB8, 0x2E, 1, 1, &c1);
        zero.r = 0;
        zero.g = 0;
        zero.b = 0;
        zero.a = 0;
        if (str != 0) {
            if ((u32)strlen((s32)str) > 0x2E) {
                str[0x2E] = 0;
            }
            debug_font_print_box_00189908(str, x1, y1, 0x2E, 1, 0, col);
        }
        if (fmt != 0) {
            vsprintf(buf, (s32)fmt, ap);
            debug_font_print_box_00189908(buf, x0 + 8, y0 + 0x40, 0x2E, 0x13, 0, col);
        }
        pp = pad;
        if (a0 != 0) {
            for (i = 0x77; i >= 0; i--) {
                sceGsSyncV(0);
            }
            while (1) {
                s32 v;
                if (scePadRead(0, 0, pp) > 0) {
                    v = ((pad[2] << 8) | pad[3]) ^ 0xFFFF;
                } else {
                    v = 0;
                }
                if (v != 0) {
                    break;
                }
                sceGsSyncV(0);
            }
            return;
        }
        for (i = 0x77; i >= 0; i--) {
            sceGsSyncV(0);
        }
        __asm__ volatile("break 0");
        exit(1);
    }
}

typedef struct { u8 r, g, b, a; } Rgba_0018A6D8;
typedef struct { u32 a, b, c, d; } Quad_0018A6D8;
static inline u64 Xyz_0018A6D8(u64 x, u64 y, u64 z) {
    return x | y | (z << 32);
}
static inline u64 Vtx_0018A6D8(u32 x, s32 y) {
    return Xyz_0018A6D8((u64)(u32)((x + 0x710) << 4), ((u64)(y << 4) << 16), 0x800000);
}
static inline u64 Rgbaq_0018A6D8(u8 r, u8 g, u8 b, u8 a, u64 q) {
    return (u64)r | ((u64)g << 8) | ((u64)b << 16) | ((u64)a << 24) | (q << 32);
}
static inline void Ad_0018A6D8(Quad_0018A6D8 *q, u64 data, u32 reg) {
    q->a = data & 0xFFFFFFFF;
    q->b = data >> 32;
    q->c = reg;
    q->d = 0;
}
extern const Rgba_0018A6D8 D_0047FE90;
extern const Rgba_0018A6D8 D_0047FE98;
extern const Rgba_0018A6D8 D_0047FEA0;
extern const Rgba_0018A6D8 D_0047FEA8;
extern const Rgba_0018A6D8 D_0047FEB0;

void debug_draw_time_bars_0018A6D8(Quad_0018A6D8 *pk, u32 a, u32 b, u32 c, s32 flag) {
    Rgba_0018A6D8 c0;
    Rgba_0018A6D8 c1;
    Rgba_0018A6D8 c2;
    Rgba_0018A6D8 c3;
    Rgba_0018A6D8 c4;
    Rgba_0018A6D8 c5;
    Quad_0018A6D8 *p;
    u32 left;
    s32 y;
    s32 i;
    u32 k;
    u32 x;
    u64 v;
    s32 n;

    left = 0x710;
    memset_lib((s32)&c0, 0, 4);
    c0.a = 0x60;
    c1 = D_0047FE90;
    c2 = D_0047FE98;
    c3 = D_0047FEA0;
    c4 = D_0047FEA8;
    y = 0x860; if (flag) y = 0x8C0;
    c5 = D_0047FEB0;
    pk->a = 0x8000;
    pk->b = 0x11030000;
    pk->c = 0xE;
    pk->d = 0;
    p = pk + 1;
    Ad_0018A6D8(p++, 0x20000, 0x47);
    Ad_0018A6D8(p++, 0x44, 0x42);
    Ad_0018A6D8(p++, Rgbaq_0018A6D8(c2.r, c2.g, c2.b, c2.a, 1), 1);
    Ad_0018A6D8(p++, 0x46, 0);
    Ad_0018A6D8(p++, Vtx_0018A6D8(-4, y - 1), 0xD);
    Ad_0018A6D8(p++, Xyz_0018A6D8((u64)(u32)((0x1E4 + 0x710) << 4), (u64)(u32)((y + 9) << 4) << 16, 0x800000), 5);
    for (i = 0; !((a >> i) < 0x1E0 && (b >> i) < 0x1E0 && (c >> i) < 0x1E0); i++) {
    }
    for (k = 0x104; (x = k >> i) < 0x1E0; k += 0x104) {
        Ad_0018A6D8(p++, 1, 0);
        Ad_0018A6D8(p++, Rgbaq_0018A6D8(c1.r, c1.g, c1.b, c1.a, 1), 1);
        Ad_0018A6D8(p++, Vtx_0018A6D8(x, y), 0xD);
        Ad_0018A6D8(p++, Xyz_0018A6D8((u64)(u32)((x + 0x710) << 4), (u64)(u32)((y + 8) << 4) << 16, 0x800000), 5);
    }
    Ad_0018A6D8(p++, 6, 0);
    Ad_0018A6D8(p++, Rgbaq_0018A6D8(c5.r, c5.g, c5.b, c5.a, 1), 1);
    { u64 t = Xyz_0018A6D8((u64)(u32)(left << 4), ((u64)((y + 2) << 4) << 16), 0x800000); Ad_0018A6D8(p++, t, 0xD); }
    Ad_0018A6D8(p++, Vtx_0018A6D8(a >> i, y + 4), 5);
    Ad_0018A6D8(p++, Rgbaq_0018A6D8(c3.r, c3.g, c3.b, c3.a, 1), 1);
    Ad_0018A6D8(p++, Vtx_0018A6D8(a >> i, y + 4), 0xD);
    Ad_0018A6D8(p++, Vtx_0018A6D8(b >> i, y + 6), 5);
    Ad_0018A6D8(p++, Rgbaq_0018A6D8(c4.r, c4.g, c4.b, c4.a, 1), 1);
    Ad_0018A6D8(p++, Vtx_0018A6D8(b >> i, y + 6), 0xD);
    Ad_0018A6D8(p++, Vtx_0018A6D8(c >> i, y + 8), 5);
    n = p - pk;
    pk->a |= n - 1;
    FlushCache(0);
    sceGsSyncPath(0, 0);
    sceDmaSendN(sceDmaGetChan(2), (u32 *)pk, n);
}

void mat4_print_0018ADD8(f32 *m) {
    s32 i;
    s32 j;
    for (i = 0;
    i < 4;
    i++) { for (j = 0;
    j < 4;
    j++) printf(D_0047FEB8, m[i * 4 + j]);
    printf(D_0047FEC0);
    } printf(D_0047FEC0);
}

extern char D_0047FEC8[];
extern char D_0047FED8[];
extern char D_0047FEE0[];

void vu1_dump_code_mem_0018AE80(void) {
    u32 i;
    u32 *p = (u32 *)0x1100C000;

    sceGsSyncPath(0, 0);
    sceGsSyncV(0);
    for (i = 0; i < 0x400; i++) {
        printf(D_0047FEC8, i, i);
        printf(D_0047FED8, *p++);
        printf(D_0047FED8, *p++);
        printf(D_0047FED8, *p++);
        printf(D_0047FEE0, *p++);
        if ((i & 0xF) == 0) {
            sceGsSyncV(0);
        }
    }
}

extern char D_0047FEC8[];
extern char D_0047FED8[];
extern char D_0047FEE8[];

void vu1_dump_code_mem_lower_0018AF70(void) {
    u32 *p;
    u32 i;

    sceGsSyncPath(0, 0);
    sceGsSyncV(0);
    p = (u32 *)0x11008000;
    for (i = 0; i < 0x800; i++) {
        printf(D_0047FEC8, i, i);
        printf(D_0047FED8, *p++);
        printf(D_0047FEE8, *p++);
        if ((i & 0xF) == 0) {
            sceGsSyncV(0);
        }
    }
}

s32 bit_highest_set16_0018B030(s32 arg0) {
    s32 r = -1;
    s32 i;
    for (i = 0;
    i < 16;
    i++) { if ((arg0 >> i) & 1) r = i;
    } return r;
}

void gs_build_test_packet_0018B060(void) {
    Q_0018B060 buf[16];
    Q_0018B060 *p0, *p1, *p2, *p3, *p4, *p5, *p6, *p7, *p8, *p9, *p10;
    p0 = &buf[0];
    p0->a = 0x800a;
    p0->b = 0x10000000;
    p0->c = 0xe;
    p0->d = 0x0;
    p1 = &buf[1];
    p1->a = 0x20000;
    p1->b = 0x0;
    p1->c = 0x47;
    p1->d = 0x0;
    p2 = &buf[2];
    p2->a = 0x64221a00;
    p2->d = 0x0;
    p2->c = 0x6;
    p2->b = 0x60100006;
    p3 = &buf[3];
    p3->a = 0x80000a;
    p3->d = 0x0;
    p3->c = 0x8;
    p3->b = 0x800;
    p4 = &buf[4];
    p4->a = 0x80;
    p4->d = 0x0;
    p4->c = 0x3b;
    p4->b = 0x80;
    p5 = &buf[5];
    p5->a = 0x116;
    p5->b = 0x0;
    p5->c = 0x0;
    p5->d = 0x0;
    p6 = &buf[6];
    p6->a = 0x80808080;
    p6->b = 0x1;
    p6->c = 0x1;
    p6->d = 0x0;
    p7 = &buf[7];
    p7->a = 0x0;
    p7->b = 0x0;
    p7->c = 0x3;
    p7->d = 0x0;
    p8 = &buf[8];
    p8->a = 0x73007000;
    p8->b = 0x0;
    p8->c = 0xd;
    p8->d = 0x0;
    p9 = &buf[9];
    p9->a = 0x1a002000;
    p9->b = 0x0;
    p9->c = 0x3;
    p9->d = 0x0;
    p10 = &buf[10];
    p10->a = 0x79807800;
    p10->b = 0x0;
    p10->c = 0x5;
    p10->d = 0x0;
    gif_send_chain_sync_00195E80(buf, 0xB);
}

void debug_vprintf_0018B1D0(u8 *fmt, ...) {
    ((void (*)(u8 *, char *))vprintf)(fmt, (char *)__builtin_next_arg(fmt) - (8 - __builtin_args_info(0)) * 8);
}
/* the original block is followed by 0x100 bytes of zero padding up to func_0018B308 */
__asm__(".section .text\n\t.space 0x100");

/* Not code: an 8x8 1bpp font (63 glyphs) linked into .text. */
u8 func_0018B308[504] __attribute__((section(".text"), aligned(8))) = {
    0x1C, 0x1C, 0x1C, 0x18, 0x18, 0x00, 0x18, 0x00,
    0x36, 0x36, 0x24, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x13, 0x33, 0x7E, 0x36, 0x37, 0x7E, 0x24, 0x00,
    0x3C, 0x6E, 0x68, 0x3E, 0x0B, 0x6B, 0x3E, 0x00,
    0x21, 0x52, 0x24, 0x08, 0x12, 0x25, 0x42, 0x00,
    0x18, 0x24, 0x34, 0x38, 0x4D, 0x46, 0x39, 0x00,
    0x30, 0x30, 0x10, 0x20, 0x00, 0x00, 0x00, 0x00,
    0x04, 0x08, 0x18, 0x10, 0x18, 0x08, 0x04, 0x00,
    0x10, 0x08, 0x0C, 0x04, 0x0C, 0x08, 0x10, 0x00,
    0x00, 0x12, 0x0C, 0x3F, 0x0C, 0x12, 0x00, 0x00,
    0x00, 0x08, 0x08, 0x3E, 0x08, 0x08, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x18, 0x18, 0x30, 0x00,
    0x00, 0x00, 0x00, 0x3E, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x30, 0x30, 0x00,
    0x00, 0x02, 0x04, 0x08, 0x10, 0x20, 0x00, 0x00,
    0x1C, 0x26, 0x63, 0x63, 0x63, 0x32, 0x1C, 0x00,
    0x0C, 0x1C, 0x0C, 0x0C, 0x0C, 0x0C, 0x3F, 0x00,
    0x3E, 0x63, 0x07, 0x1E, 0x3C, 0x70, 0x7F, 0x00,
    0x3F, 0x06, 0x0C, 0x1E, 0x03, 0x63, 0x3E, 0x00,
    0x0E, 0x1E, 0x36, 0x66, 0x7F, 0x06, 0x06, 0x00,
    0x7E, 0x60, 0x7E, 0x03, 0x03, 0x63, 0x3E, 0x00,
    0x1E, 0x30, 0x60, 0x7E, 0x63, 0x63, 0x3E, 0x00,
    0x7F, 0x03, 0x06, 0x0C, 0x18, 0x18, 0x18, 0x00,
    0x3C, 0x62, 0x72, 0x3C, 0x4F, 0x43, 0x3E, 0x00,
    0x3E, 0x63, 0x63, 0x3F, 0x03, 0x06, 0x3C, 0x00,
    0x00, 0x18, 0x18, 0x00, 0x18, 0x18, 0x00, 0x00,
    0x00, 0x18, 0x18, 0x00, 0x18, 0x18, 0x30, 0x00,
    0x06, 0x0C, 0x18, 0x30, 0x18, 0x0C, 0x06, 0x00,
    0x00, 0x00, 0x3E, 0x00, 0x3E, 0x00, 0x00, 0x00,
    0x30, 0x18, 0x0C, 0x06, 0x0C, 0x18, 0x30, 0x00,
    0x3E, 0x7F, 0x63, 0x06, 0x1C, 0x00, 0x1C, 0x00,
    0x3C, 0x42, 0x99, 0xA1, 0xA1, 0x99, 0x42, 0x3C,
    0x1C, 0x36, 0x63, 0x63, 0x7F, 0x63, 0x63, 0x00,
    0x7E, 0x61, 0x61, 0x7E, 0x61, 0x61, 0x7E, 0x00,
    0x1E, 0x33, 0x60, 0x60, 0x60, 0x33, 0x1E, 0x00,
    0x7C, 0x66, 0x63, 0x63, 0x63, 0x66, 0x7C, 0x00,
    0x7F, 0x60, 0x60, 0x7E, 0x60, 0x60, 0x7F, 0x00,
    0x7F, 0x60, 0x60, 0x7E, 0x60, 0x60, 0x60, 0x00,
    0x1F, 0x30, 0x60, 0x67, 0x63, 0x33, 0x1F, 0x00,
    0x63, 0x63, 0x63, 0x7F, 0x63, 0x63, 0x63, 0x00,
    0x3F, 0x0C, 0x0C, 0x0C, 0x0C, 0x0C, 0x3F, 0x00,
    0x03, 0x03, 0x03, 0x03, 0x03, 0x63, 0x3E, 0x00,
    0x63, 0x66, 0x6C, 0x78, 0x7C, 0x66, 0x63, 0x00,
    0x30, 0x30, 0x30, 0x30, 0x30, 0x30, 0x3F, 0x00,
    0x63, 0x77, 0x7F, 0x6B, 0x63, 0x63, 0x63, 0x00,
    0x63, 0x73, 0x7B, 0x7F, 0x6F, 0x67, 0x63, 0x00,
    0x3E, 0x63, 0x63, 0x63, 0x63, 0x63, 0x3E, 0x00,
    0x7E, 0x63, 0x63, 0x63, 0x7E, 0x60, 0x60, 0x00,
    0x3E, 0x63, 0x63, 0x63, 0x6F, 0x66, 0x3D, 0x00,
    0x7E, 0x63, 0x63, 0x67, 0x7C, 0x6E, 0x67, 0x00,
    0x3C, 0x66, 0x60, 0x3E, 0x03, 0x63, 0x3E, 0x00,
    0x3F, 0x0C, 0x0C, 0x0C, 0x0C, 0x0C, 0x0C, 0x00,
    0x63, 0x63, 0x63, 0x63, 0x63, 0x63, 0x3E, 0x00,
    0x63, 0x63, 0x63, 0x77, 0x3E, 0x1C, 0x08, 0x00,
    0x63, 0x63, 0x63, 0x6B, 0x7F, 0x77, 0x63, 0x00,
    0x63, 0x77, 0x3E, 0x1C, 0x3E, 0x77, 0x63, 0x00,
    0x33, 0x33, 0x33, 0x1E, 0x0C, 0x0C, 0x0C, 0x00,
    0x7F, 0x07, 0x0E, 0x1C, 0x38, 0x70, 0x7F, 0x00,
    0x1E, 0x18, 0x18, 0x18, 0x18, 0x18, 0x1E, 0x00,
    0x00, 0x10, 0x08, 0x04, 0x02, 0x01, 0x00, 0x00,
    0x1E, 0x06, 0x06, 0x06, 0x06, 0x06, 0x1E, 0x00,
    0x00, 0x22, 0x14, 0x08, 0x14, 0x22, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x30, 0x6B, 0x06, 0x00, 0x00,
};

void path_split_0018B500(s32 a, char *d, char *n, char *e) {
    char *s = (char *)a;
    char *p = (char *)strrchr((u8 *)s, 0x2F);
    char *q;
    if (!p) p = (char *)((s32 (*)(char *, s32))strchr)(s, 0x3A);
    if (!p) { p = s;
    if (d) *d = 0;
    } else { p++;
    if (d) { char c = *p;
    *p = 0;
    strcpy((s32)d, (s32)s);
    *p = c;
    } } q = (char *)strrchr((u8 *)p, 0x2E);
    if (!q) { if (n) strcpy((s32)n, (s32)p);
    if (e) *e = 0;
    } else { *q = 0;
    if (n) strcpy((s32)n, (s32)p);
    *q = 0x2E;
    if (e) strcpy((s32)e, (s32)q);
    };
}

void str_to_case_0018B630(s8 *s) {
    while (*s) { *s = tolower(*s);
    s++;
    };
}

void str_to_case_0018B678(s8 *s) {
    while (*s) { *s = toupper(*s);
    s++;
    };
}

void map_obj_init_0018B6C0(u8 *p) {
    Q64 m;
    f32 v[4];
    s32 i;
    f32 *a;
    f32 *b;
    f32 *c;
    u16 *d;
    memset_lib((s32)v, 0, 0x10);
    v[3] = 1.0f;
    d = (u16 *)(p + 0x94);
    c = (f32 *)(p + 0x50);
    b = (f32 *)(p + 0x60);
    a = (f32 *)(p + 0x70);
    *(u16 *)(p + 0x84) = 0;
    *(u16 *)(p + 0x82) = 0;
    *(u16 *)(p + 0x80) = 0;
    for (i = 0; i < 4; i++) {
        c[i] = b[i] = a[i] = v[i];
    }
    *(s32 *)(p + 0xB0) = 0;
    *(s32 *)(p + 0x9C) = 0;
    *(u16 *)(p + 0x86) = 0;
    *(s32 *)(p + 0x90) = 0;
    for (i = 3; i >= 0; i--) {
        d[i] = 0;
    }
    *(s32 *)(p + 0x0) = 0;
    *(s32 *)(p + 0x4) = 0;
    *(s32 *)(p + 0x8) = 0;
    *(s32 *)(p + 0xC) = 0x6C040014;
    sceVu0UnitMatrix(&m);
    *(Q64 *)(p + 0x10) = m;
}

void struct_clear_fields_30_58_0018B7E8(u8 *p) {
    *(s16 *)(p + 0x30) = 0;
    *(s16 *)(p + 0x32) = 0;
    *(s16 *)(p + 0x36) = 0;
    *(s32 *)(p + 0x48) = 0;
    *(s32 *)(p + 0x44) = 0;
    *(s32 *)(p + 0x54) = 0;
    *(s32 *)(p + 0x58) = 0;
    *(s32 *)(p + 0x4C) = 0;
    *(s32 *)(p + 0x50) = 0;
}

typedef struct { u8 b[4]; } W4_0018B810;

void vec4_copy_0018B810(u8 *d, u8 *s) {
    f32 *a = (f32 *)d;
    f32 *b = (f32 *)s;
    s32 i;
    for (i = 3; i >= 0; i--) *a++ = *b++;
}

void struct_copy_ids_vectors_0018B840(u8 *d, u8 *s) {
    *(u16 *)(d + 0x80) = *(u16 *)s;
    *(u16 *)(d + 0x82) = *(u16 *)(s + 2);
    *(u16 *)(d + 0x84) = *(u16 *)(s + 4);
    vec4_copy_0018B810(d + 0x50, s + 0x50);
    vec4_copy_0018B810(d + 0x60, s + 0x60);
    vec4_copy_0018B810(d + 0x70, s + 0x70);
}

void struct_copy_ids_vectors_rev_0018B8A8(u8 *d, u8 *s) {
    *(u16 *)d = *(u16 *)(s + 0x80);
    *(u16 *)(d + 2) = *(u16 *)(s + 0x82);
    *(u16 *)(d + 4) = *(u16 *)(s + 0x84);
    vec4_copy_0018B810(d + 0x50, s + 0x50);
    vec4_copy_0018B810(d + 0x60, s + 0x60);
    vec4_copy_0018B810(d + 0x70, s + 0x70);
}

void struct_load_anim_params_0018B910(u8 *d, u8 *s) {
    *(u16 *)(d + 0x30) = *(u16 *)s;
    *(u16 *)(d + 0x32) = *(u16 *)(s + 2);
    *(u16 *)(d + 0x36) = *(s32 *)(s + 4);
    *(f32 *)(d + 0x38) = *(f32 *)(s + 0x40);
    *(f32 *)(d + 0x3C) = *(f32 *)(s + 0x44);
    *(s32 *)(d + 0x48) = *(s32 *)(s + 0x4C);
    vec4_copy_0018B810(d, s + 0x10);
    vec4_copy_0018B810(d + 0x10, s + 0x20);
    vec4_copy_0018B810(d + 0x20, s + 0x30);
}

void struct_save_anim_params_0018B988(u8 *d, u8 *s) {
    *(u16 *)d = *(u16 *)(s + 0x30);
    *(f32 *)(d + 0x40) = *(f32 *)(s + 0x38);
    *(u16 *)(d + 2) = *(u16 *)(s + 0x32);
    *(f32 *)(d + 0x44) = *(f32 *)(s + 0x3C);
    *(s32 *)(d + 4) = *(u16 *)(s + 0x36);
    *(s32 *)(d + 0x4C) = *(s32 *)(s + 0x48);
    vec4_copy_0018B810(d + 0x10, s);
    vec4_copy_0018B810(d + 0x20, s + 0x10);
    vec4_copy_0018B810(d + 0x30, s + 0x20);
}

void map_load_fog_settings_0018BA00(u8 *d, u8 *s) {
    u8 *p = d + 0x28000;
    W4_0018B810 *a;
    W4_0018B810 *b;
    s32 i;
    *(W4_0018B810 *)(p + 0x2F0) = *(W4_0018B810 *)s;
    *(f32 *)(p + 0x2F4) = *(f32 *)(s + 4);
    *(f32 *)(p + 0x2F8) = *(f32 *)(s + 8);
    *(f32 *)(p + 0x2FC) = *(f32 *)(s + 0xC);
    a = (W4_0018B810 *)(d + 0x2832C);
    b = (W4_0018B810 *)(s + 0x20);
    for (i = 2; i >= 0; i--) {
        *a = *b;
        a++;
        b++;
    }
}

void struct_copy_8words_0018BA78(s32 *d, s32 *s) {
    d[0] = s[0];
    *(s64 *)(d + 8) = *(s64 *)(s + 8);
    d[1] = s[1];
    d[2] = s[2];
    d[3] = s[3];
    d[4] = s[4];
    d[5] = s[5];
}

void struct_copy_8words_0018BAB8(s32 *d, s32 *s) {
    d[0] = s[0];
    *(s64 *)(d + 8) = *(s64 *)(s + 8);
    d[1] = s[1];
    d[2] = s[2];
    d[3] = s[3];
    d[4] = s[4];
    d[5] = s[5];
}

void map_obj_unpack_record_0018BAF8(u8 *a, u8 *b) {
    s32 i;
    u16 *d;
    u16 *s;
    *(u16 *)(a + 0x80) = *(u16 *)b;
    *(u16 *)(a + 0x82) = *(u16 *)(b + 2);
    *(u16 *)(a + 0x84) = *(s32 *)(b + 4);
    *(u16 *)(a + 0x86) = *(u16 *)(b + 0x30);
    *(s32 *)(a + 0x8C) = *(s32 *)(b + 8);
    ((s32 (*)(u8 *, u8 *))vec4_copy_0018B810)(a + 0x50, b + 0x10);
    ((s32 (*)(u8 *, u8 *))vec4_copy_0018B810)(a + 0x60, b + 0x20);
    *(s32 *)(a + 0x90) = *(s32 *)(b + 0x34);
    d = (u16 *)(a + 0x94);
    s = (u16 *)(b + 0x38);
    for (i = 3; i >= 0; i--) *d++ = *s++;
    *(u16 *)(a + 0x88) = *(u16 *)(b + 0x32);
}

void map_obj_pack_record_0018BBA0(u8 *a, u8 *b) {
    s32 i;
    u16 *d;
    u16 *s;
    *(u16 *)a = *(u16 *)(b + 0x80);
    *(u16 *)(a + 2) = *(u16 *)(b + 0x82);
    *(s32 *)(a + 4) = *(u16 *)(b + 0x84);
    *(u16 *)(a + 0x30) = *(u16 *)(b + 0x86);
    *(s32 *)(a + 8) = *(s32 *)(b + 0x8C);
    ((s32 (*)(u8 *, u8 *))vec4_copy_0018B810)(a + 0x10, b + 0x50);
    ((s32 (*)(u8 *, u8 *))vec4_copy_0018B810)(a + 0x20, b + 0x60);
    *(s32 *)(a + 0x34) = *(s32 *)(b + 0x90);
    d = (u16 *)(a + 0x38);
    s = (u16 *)(b + 0x94);
    for (i = 3; i >= 0; i--) *d++ = *s++;
    *(u16 *)(a + 0x32) = *(u16 *)(b + 0x88);
}

s32 struct_load_anim_params_0018BC48(u8 *d, u8 *s) {
    s32 r;
    *(u16 *)(d + 0x30) = *(u16 *)(s + 0);
    *(s32 *)(d + 0x48) = *(s32 *)(s + 0xC);
    *(u16 *)(d + 0x32) = *(u16 *)(s + 2);
    *(f32 *)(d + 0x38) = *(f32 *)(s + 8);
    *(u16 *)(d + 0x36) = *(u16 *)(s + 4);
    *(u16 *)(d + 0x34) = *(u16 *)(s + 6);
    ((void (*)(u8 *, u8 *))vec4_copy_0018B810)(d, s + 0x10);
    ((void (*)(u8 *, u8 *))vec4_copy_0018B810)(d + 0x10, s + 0x20);
    r = ((s32 (*)(u8 *, u8 *))vec4_copy_0018B810)(d + 0x20, s + 0x30);
    return r;
}

void struct_save_anim_params_0018BCC8(u8 *d, u8 *s) {
    *(u16 *)d = *(u16 *)(s + 0x30);
    *(s32 *)(d + 0xC) = *(s32 *)(s + 0x48);
    *(u16 *)(d + 2) = *(u16 *)(s + 0x32);
    *(f32 *)(d + 8) = *(f32 *)(s + 0x38);
    *(u16 *)(d + 4) = *(u16 *)(s + 0x36);
    *(u16 *)(d + 6) = *(u16 *)(s + 0x34);
    vec4_copy_0018B810(d + 0x10, s);
    vec4_copy_0018B810(d + 0x20, s + 0x10);
    vec4_copy_0018B810(d + 0x30, s + 0x20);
}

typedef struct { u8 b[4]; } W4_0018BD40;
typedef struct { W4_0018BD40 a[3]; W4_0018BD40 c; f32 f10; f32 f14; f32 f18; f32 f1C; f32 f20; f32 f24; u16 h28; u16 h2A; u8 pad[4]; u8 m[0x10]; } D_0018BD40_t;
typedef struct { u8 pad0[0x2F0]; W4_0018BD40 c; f32 f2F4; f32 f2F8; f32 f2FC; u8 pad300[0x18]; f32 f318; u8 pad31C[0xB44 - 0x31C]; s32 wB44; u8 padB48[8]; s32 wB50; } S_0018BD40_t;

void map_load_settings_0018BD40(u8 *s, u8 *dp) {
    D_0018BD40_t *d = (D_0018BD40_t *)dp;
    S_0018BD40_t *p = (S_0018BD40_t *)(s + 0x28000);
    u8 *q = d->m;
    S_0018BD40_t *r;
    W4_0018BD40 *a;
    W4_0018BD40 *b;
    s32 i;
    p->c = d->c;
    p->f2F4 = d->f10;
    p->f2F8 = d->f14;
    p->f2FC = d->f18;
    *(f32 *)(s + 0x46ECC) = d->f1C;
    *(f32 *)(s + 0x46ED0) = d->f20;
    a = d->a;
    b = (W4_0018BD40 *)(s + 0x2832C);
    for (i = 2; i >= 0; i--) {
        *b = *a;
        b++;
        a++;
    }
    ((s32 (*)(u8 *, u8 *))vec4_copy_0018B810)(s + 0x281D0, q);
    r = (S_0018BD40_t *)(s + 0x28000);
    r->f318 = d->f24;
    r->wB44 = d->h28;
    r->wB50 = d->h2A;
}

typedef struct { u8 b[4]; } W4_0018BE30;
typedef struct { W4_0018BE30 a[3]; W4_0018BE30 c; f32 f10; f32 f14; f32 f18; f32 f1C; f32 f20; union { f32 f; s32 i; } f24; u16 h28; u16 h2A; u8 pad[4]; u8 m[0x10]; } D_0018BE30_t;
typedef struct { u8 pad0[0x2F0]; W4_0018BE30 c; f32 f2F4; f32 f2F8; f32 f2FC; u8 pad300[0x18]; f32 f318; u8 pad31C[0xB44 - 0x31C]; u16 hB44; u8 padB46[0xA]; u16 hB50; } S_0018BE30_t;

void map_save_settings_0018BE30(u8 *dp, u8 *s) {
    D_0018BE30_t *d = (D_0018BE30_t *)dp;
    S_0018BE30_t *p = (S_0018BE30_t *)(s + 0x28000);
    u8 *q = d->m;
    S_0018BE30_t *r;
    W4_0018BE30 *a;
    W4_0018BE30 *b;
    s32 i;
    d->c = p->c;
    d->f10 = p->f2F4;
    d->f14 = p->f2F8;
    d->f18 = p->f2FC;
    d->f1C = *(f32 *)(s + 0x46ECC);
    d->f20 = *(f32 *)(s + 0x46ED0);
    a = d->a;
    b = (W4_0018BE30 *)(s + 0x2832C);
    for (i = 2; i >= 0; i--) {
        *a = *b;
        a++;
        b++;
    }
    ((s32 (*)(u8 *, u8 *))vec4_copy_0018B810)(q, s + 0x281D0);
    r = (S_0018BE30_t *)(s + 0x28000);
    d->f24.f = r->f318;
    d->h28 = r->hB44;
    d->h2A = r->hB50;
}

void struct_copy_8words_0018BF20(s32 *d, s32 *s) {
    d[0] = s[0];
    *(s64 *)(d + 14) = *(s64 *)(s + 8);
    d[1] = s[1];
    d[2] = s[2];
    d[3] = s[3];
    d[4] = s[4];
    d[5] = s[5];
}

void struct_copy_8words_rev_0018BF60(s32 *d, s32 *s) {
    d[0] = s[0];
    *(u64 *)(d + 8) = *(u64 *)(s + 14);
    d[1] = s[1];
    d[2] = s[2];
    d[3] = s[3];
    d[4] = s[4];
    d[5] = s[5];
}

void struct_copy_header_4vec_0018BFA0(u8 *d, u8 *s) {
    *(u16 *)d = *(u16 *)s;
    *(s32 *)(d + 4) = *(s32 *)(s + 4);
    *(u16 *)(d + 2) = *(u16 *)(s + 2);
    *(s32 *)(d + 8) = *(s32 *)(s + 8);
    vec4_copy_0018B810(d + 0x10, s + 0x10);
    vec4_copy_0018B810(d + 0x20, s + 0x20);
    vec4_copy_0018B810(d + 0x30, s + 0x30);
    vec4_copy_0018B810(d + 0x40, s + 0x40);
}

void map_load_matrix_281f0_0018C018(u8 *o, u8 *src) {
    s32 i;
    s32 j;
    f32 *s = (f32 *)(src + 0x40);
    f32 *d;
    *(s32 *)(o + 0x281E0) = *(s32 *)(src + 4);
    d = (f32 *)(o + 0x281F0);
    for (i = 0; i < 16; i++) {
        for (j = 0; j < 4; j++) {
            d[i * 4 + j] = s[i * 4 + j];
        }
    }
}
