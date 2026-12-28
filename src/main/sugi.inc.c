
void stub_0012A260(void) {
}

s32 sugi_control_0012A268(s32 a) {
    switch (a) { case 2: D_0049B448 = mem_alloc_named_00126F68(0x10000, 5, (s32)D_0047B158, 0xB);
    break;
    case 3: mem_free_00127188(D_0049B448, 5);
    chr_request_memory_compaction_00104E80();
    break;
    case 1: dbg_printf_0012A1B8(D_0047B168, D_003514A8);
    break;
    case 0: mapsel_set_slot_name_0012CFF8((s32)D_0047B178, 0);
    mapsel_set_slot_name_0012CFF8((s32)D_0047B188, 1);
    mapsel_load_current_map_0012D088();
    break;
    } return a;
}
