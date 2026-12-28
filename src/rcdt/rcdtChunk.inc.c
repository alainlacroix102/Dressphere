
void rcbg_fp_motion_watch_start_001AC8A0(s32 a, s32 b, s32 c, s32 d) {
    s32 h = rcbg_find_object_current_001A4050(0x20008, 0);
    if (h) rcbg_fp_motion_watch_setup_001AADA8((u8 *)h, a, b, c);
}

void rcbg_fp_motion_watch_stop_001AC910(void) {
    s32 r = rcbg_find_object_current_001A4050(0x20008, 0);
    if (r != 0) rcbg_fp_motion_watch_set_flag_001AAE10(r);
}

void rcbg_fp_guide_save_state_001AC948(void) {
    u8 *p = (u8 *)D_00366490;
    if (p) rcbg_guide_save_f6c_001A7270(*(s32 *)(p + 4));
}

void rcbg_fp_guide_restore_state_001AC968(void) {
    if (D_00366490) rcbg_guide_restore_f6c_001A7280(*(s32 *)(D_00366490 + 4));
}

void rcdt_call_2030A00_001AC988(void) {
    func_2030A00();
}

void rcdt_link_reference_stub_001AC990(void) {
    u8 a[0x50];
    u8 b[0x20];
    u8 c[0x20];
    u8 d[0x10];
    u8 e[0x240];
    rcdt_tm2_init_001AE7C0((s32)a);
    rcdt_tm2_free_data_001AE7D0(a);
    rcdt_rsd_init_001AD718((s32)b);
    rcdt_rsd_free_001AD728((s32)b);
    rcbg_load_ffxmap_id_001A1EB0();
    vec3_normalize_0019E728(d);
    vec3_length_0019E6D0((f32 *)d);
    bbox_init_empty_0019E8C8((s32)c);
    rcbg_psim_init_001A72F8(0);
    scrfx_update_001AF3A8(e);
    scrfx_mirror_table_setup_001B1CB8(0, 0, 0, 0);
}

void stub_rcdt_chunk_001ACA38(void) {

}

s32 rcdt_chunk_create_001ACA20(void) {
    s32 r = rc_malloc_0019F180(0x8, (s32)D_00481610, 0x11);
    rcdt_chunk_init_001ACA88((s32 *)r);
    return r;
}

void rcdt_chunk_delete_001ACA60(s32 arg0) {
    rcdt_chunk_free_data_001ACA98(arg0);
    rc_free_0019F1F8(arg0);
}

void rcdt_chunk_init_001ACA88(s32 *arg0) {
    arg0[0] = 0;
    arg0[1] = 0;
}

void rcdt_chunk_free_data_001ACA98(s32 arg0) {
    s32 *p = (s32 *)arg0;
    if (p[0]) { rc_free_0019F1F8(p[0]);
    p[0] = 0;
    };
}

void rcdt_chunk_set_001ACAD0(s32 *arg0, s32 arg1, s32 arg2) {
    arg0[0] = arg1;
    arg0[1] = arg2;
}

void rcdt_chunk_set_memory_001ACAE0(s32 *arg0, s32 arg1) {
    arg0[1] = 0x7FFFFFFF;
    arg0[0] = arg1;
}

s32 rcdt_chunk_load_file_001ACAF8(s32 a, s32 b) {
    s32 r = 0;
    s32 fd;
    s32 size;
    s32 buf;
    rcdt_chunk_free_data_001ACA98(a);
    fd = sceOpen(b, 1);
    if (fd >= 0) { size = ((s32 (*)(s32, s32, s32))sceLseek)(fd, 0, 2);
    ((s32 (*)(s32, s32, s32))sceLseek)(fd, 0, 0);
    buf = rc_malloc_0019F180(size, (s32)D_00481610, 0x4F);
    if (buf) { sceRead(fd, buf, size);
    r = 1;
    rcdt_chunk_set_001ACAD0((s32 *)a, buf, size);
    } sceClose(fd);
    } return r;
}
