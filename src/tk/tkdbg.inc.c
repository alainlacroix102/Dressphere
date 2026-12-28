
s32 tk_snd_get_sort_flag_0031AC40(void) {
    return D_005B4AE2;
}

void tk_dbg_get_snd_status_D54F080_0031AC50(void) {
    ((void (*)(void))snd_get_status_D54F080_00253618)();
}

s32 tk_dbg_get_table_005b4998_0031AC70(s32 i) {
    return ((s32 *)D_005B4998)[i];
}

s32 tk_dbg_latch_new_snd_status_words_0031AC88(void) {
    s32 i;
    s32 m = snd_get_status_D54F084_00253628();
    for (i = 0; i < 16; i++) { s32 bit = 1 << i;
    if ((m & bit) && !(D_005B4994 & bit)) ((s32 *)D_005B4998)[i] = snd_get_status_word_00253638(i);
    } D_005B4994 = m;
    return m;
}

void tk_dbg_send_snd_cmd_0a_0031AD20(s32 arg0, s32 arg1) {
    snd_cmd_0A_002537E8(arg0, arg1);
}

void tk_dbg_get_snd_busy_flags_0031AD28(void) {
    ((void (*)(void))snd_get_busy_flags_D54F074_00253650)();
}

void tk_dbg_get_snd_status_D54F078_0031AD48(void) {
    ((void (*)(void))snd_get_D54F078_00253660)();
}

s32 tk_dbg_is_snd_status_D54F078_negative_0031AD68(void) {
    if (snd_get_D54F078_00253660() < 0) return 1;
    return 0;
}

void tk_dbg_send_snd_cmd_00_0031AD88(void) {
    snd_cmd_00_00253670();
}

void tk_dbg_reverb_on_0031AD90(void) {
    snd_cmd_set_voice_reverb_00253908(1);
}

void tk_dbg_reverb_off_0031AD98(void) {
    snd_cmd_set_voice_reverb_00253908(0);
}

void tk_dbg_set_params_2538e0_0031ADA0(s32 a, s32 b, s32 c) {
    D_005B4B30 = a;
    D_005B4B34 = b;
    D_005B4B38 = c;
    snd_cmd_0D_002538E0(a, b, c);
}

void stub_0031ADC0(void *a, void *b, void *c) {
    *(s32 *)a = D_005B4B30;
    *(s32 *)b = D_005B4B34;
    *(s32 *)c = D_005B4B38;
}

void tk_dbg_set_snd_cmd_0b_params_0031ADE8(s32 a, s32 b, s32 c, s32 d, s32 e) {
    D_005B4B3C = a;
    D_005B4B40 = b;
    D_005B4B44 = c;
    D_005B4B48 = d;
    D_005B4B4C = e;
    snd_cmd_0B_with_volume_00253810(a, b, c, d, e);
}

void stub_0031AE18(s32 *a, s32 *b, s32 *c, s32 *d, s32 *e) {
    *a = D_005B4B3C;
    *b = D_005B4B40;
    *c = D_005B4B44;
    *d = D_005B4B48;
    *e = D_005B4B4C;
}

void tk_dbg_free_buffer_0031AE58(s32 arg0, s32 arg1) {
    mem_free_00127188(D_005B4B50, arg1);
}

extern void func_2076A90(s32, s32, s32, s32, s32);
extern u8 D_0048CA88[];
void tk_dbg_init_0031AE68(void) {
    s32 s, r;
    s32 q = mem_alloc_if_dev_00127018(0x80000, 3, (s32)D_0048CA88, 0x1D);
    __asm__("" : "+r"(q));
    /* steering, like all empty asm below: instruction order only */     D_005B4B50 = q;
    /* steering: the clobbers make the address of D_005B4B50 live in $16, as in the original */     __asm__("" : "+m"(D_005B4B50) : : "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13", "$14", "$15", "$24", "$25");
    __asm__("" : "+r"(q) : "r"(q));
    s = 0x68000;
    __asm__("" : "+r"(q) : "r"(q));
    __asm__("" : "+r"(q) : "r"(q));
    r = q;
    __asm__("" : "+r"(r));
    func_2076A90(r, 0x80000, s, 0x700, 0x730);
}
