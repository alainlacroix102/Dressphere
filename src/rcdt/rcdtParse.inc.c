
s32 rcdt_parse_read_word0_001ACBC8(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x0);
}

s32 rcdt_parse_get_end_from_chunk_001ACBD0(s32 *p) {
    return p[0] + p[1];
}

s32 rcdt_parse_get_size_001ACBD8(s32 *p) {
    return p[1];
}

s32 rcdt_chunk_is_empty_001ACBE8(s32 *arg0) {
    s32 r = 0;
    if (arg0[0] == 0 || arg0[1] == 0) r = 1;
    return r;
}

s32 rcdt_parser_create_001ACC10(void) {
    s32 r = rc_malloc_0019F180(0x8c, (s32)D_00481620, 0x17);
    rcdt_parser_init_001ACC78((s32 *)r);
    return r;
}

void rcdt_parser_delete_001ACC50(s32 p) {
    stub_rcdt_parser_001ACC90();
    rc_free_0019F1F8(p);
}

void rcdt_parser_init_001ACC78(s32 *arg0) {
    arg0[0] = 0;
    arg0[1] = 0;
    arg0[2] = 0;
    rcdt_parser_reset_delimiters_001ACD30(arg0);
}

void stub_rcdt_parser_001ACC90(void) {
}
