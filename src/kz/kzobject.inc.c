
extern u8 D_0048BD50[];
extern u8 D_0048BD60[];

void kz_object_list_remove_00312860(s32 *p) {
    s32 *cur = (s32 *)D_0046F7A8;
    s32 *prev = 0;
    while (cur != 0 && cur != p) { prev = cur;
    cur = (s32 *)*cur;
    }
    if (cur == 0) __assert(D_0048BD50, 0x3B, D_0048BD60);
    if (prev == 0) D_0046F7A8 = *p;
    else *prev = *p;
}
