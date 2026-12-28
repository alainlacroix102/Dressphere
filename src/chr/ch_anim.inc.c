
void pad_set_controlled_chr_0011D2D0(s32 arg0) {
    D_0049A2E8 = arg0;
    D_0049A2EC = 0;
    D_0049A2F0 = 0;
    D_0049A2F4 = 0;
    D_0049A2F8 = 0;
}

s32 pad_get_controlled_chr_0011D300(void) {
    return D_0049A2E8;
}

s32 pad_get_controlled_chr_position_0011D310(f32 *o) {
    f32 b[4];
    if (!D_0049A2E8) return 1;
    chr_get_position_00117068(D_0049A2E8, &b[0], &b[1], &b[2]);
    o[0] = b[0];
    o[1] = b[1];
    o[2] = b[2];
    return 0;
}

void pad_toggle_flag_00354728_0011D370(void) {
    D_00354728 = (D_00354728 + 1) & 1;
}

s32 pad_get_flag_00354728_0011D388(void) {
    return D_00354728;
}

void pad_set_flag_0035472C_bit0_0011D398(s32 arg0) {
    D_0035472C = (s8)(D_0035472C & 0xFE) | (arg0 != 0);
}

s32 pad_get_flag_0035472C_bit0_0011D3C0(void) {
    return D_0035472C & 1;
}

void pad_set_flag_0035472C_bit1_0011D3D0(s32 a) {
    s32 v = (s8)(D_0035472C & 0xFD);
    s32 w = v | 2;
    if (!a) w = v;
    D_0035472C = w;
}
__asm__(".balign 8");

s32 pad_get_flag_0035472C_bit1_0011D3F8(void) {
    return (D_0035472C >> 1) & 1;
}

void sys_toggle_flag_00354730_0011D410(void) {
    D_00354730 = (D_00354730 + 1) & 1;
    if (D_00473A54) { if (D_00354730) func_203E658(0);
    else func_203E658(1);
    };
}

s32 sys_get_main_program_mode_0011D450(void) {
    return D_0049A318;
}

void sys_set_main_program_mode_0011D460(s32 arg0) {
    D_0049A318 = arg0 & 1;
}

void sys_set_fast_forward_step_count_0011D470(s32 arg0) {
    D_0049A31A = arg0;
}

s32 sys_get_frame_step_setting_0011D480(void) {
    return D_00354734;
}

void sys_set_frame_step_setting_0011D490(s32 arg0) {
    if (arg0 >= 100) arg0 = 99;
    if (arg0 < 0) arg0 = 0;
    D_00354734 = arg0;
}

s32 sys_get_single_step_request_0011D4B8(void) {
    return D_0049A31B;
}

s32 sys_get_frame_step_count_0011D4C8(void) {
    s32 x = sys_get_single_step_request_0011D4B8();
    return (*(s8 *)&D_0049A319 ? D_0049A31A : D_00354734) | x;
}

s32 pad_get_value_0035474C_0011D510(void) {
    return D_0035474C;
}

void pad_read_update_0011D520(void) {
    s32 cur;
    s32 old;
    D_0035473C = ffx_pad_get_held_buttons_00313D08(0, 0, 0);
    D_00354744 = ffx_pad_get_sample_byte_00313DD8(0, 0, 0, 0);
    D_00354745 = ffx_pad_get_sample_byte_00313DD8(0, 0, 1, 0);
    D_00354746 = ffx_pad_get_sample_byte_00313DD8(0, 0, 2, 0);
    D_00354747 = ffx_pad_get_sample_byte_00313DD8(0, 0, 3, 0);
    cur = D_0035473C;
    old = D_00354748;
    D_00354748 = cur;
    D_00354740 = (cur ^ old) & cur;
    ((s32 (*)(void))camera_pad_rotate_00123998)();
    D_0049A31B = 0;
    D_0035474C = 0;
    if (!D_00473A54) return;
    if (sys_get_main_program_mode_0011D450()) return;
    if (D_0035473C & 1) D_0049A319 = 1;
    else D_0049A319 = 0;
    if (D_0035473C & 8) { if (!(D_0035473C & 4)) goto fin;
    if (D_00354740 & 4) D_00354734++;
    } if (D_0035473C & 4) { if (D_0035473C & 8) { if (D_00354740 & 8) D_00354734--;
    } else D_0035474C = 1;
    } fin: if (D_00354734 < 0) { D_00354734 = 0;
    D_0049A31B = 1;
    };
}

void chr_set_move_parameter_0011D6E0(s32 a, f32 x) {
    switch (a) { case 1: D_0049A320 = x;
    break;
    case 2: D_0049A324 = x;
    break;
    case 0x12: D_0049A328 = x;
    break;
    case 0x13: D_0049A32C = x;
    break;
    };
}

f32 chr_get_move_parameter_0011D748(s32 i) {
    switch (i) { case 1: return D_0049A320;
    case 2: return D_0049A324;
    case 0x12: return D_0049A328;
    case 0x13: return D_0049A32C;
    } return 0.0f;
}

extern u8 D_0049A330;
extern f32 D_0049A334;

void pad_set_camera_angle_offset_0011D7C0(s32 arg0, f32 arg1) {
    D_0049A330 = arg0;
    arg1 = arg1 * 3.141592f / 180.0f;
    while (3.141592f < arg1) {
        arg1 -= 6.283184f;
    }
    while (arg1 < -3.141592f) {
        arg1 += 6.283184f;
    }
    D_0049A334 = arg1;
}

void pad_reset_camera_angle_0011D860(void) {
    D_0049A2FC = camera_get_yaw_00123798();
    D_00354738 = 0;
}

void pad_set_move_enabled_value_0011D890(s32 arg0) {
    D_0049A338 = arg0;
}

extern f32 D_0049A308;

void pad_set_camera_angle_relative_0011D8A0(f32 arg0) {
    f32 a;
    f32 *out;
    D_0049A2FC = camera_get_yaw_00123798();
    out = (f32 *)&D_00354738;
    a = arg0 * 3.141592026f / 180.0f;
    while (3.141592026f < a) a -= 6.283184052f;
    while (a < -3.141592026f) a += 6.283184052f;
    *out = D_0049A308 + a;
}

void pad_reset_control_0011D968(void) {
    pad_set_controlled_chr_0011D2D0(0);
    pad_set_move_enabled_value_0011D890(1);
}

void pad_init_control_0011D988(void) {
    pad_reset_control_0011D968();
    chr_set_move_parameter_0011D6E0(1, 16.0f);
    chr_set_move_parameter_0011D6E0(2, 34.0f);
    chr_set_move_parameter_0011D6E0(0x12, 20.0f);
}

extern s32 D_0049A300;
extern s32 D_0049A304;
extern f32 D_0049A308;
extern f32 D_0049A30C;
extern s32 D_0049A310;
extern s32 D_0049A314;
extern u8 D_0049A330;
extern f32 D_0049A334;

void pad_update_chr_control_0011D9D0(void) {
    f32 fx = D_00354746;
    s32 y = D_00354747;
    u8 *p;
    s32 flags;
    register s32 three __asm__("$4"); /* pinned only to reproduce the original register */
    s32 dpad;
    s32 moved;
    f32 fy;
    f32 len;
    s32 b;
    f32 z;
    f32 lim;
    f32 prev;
    u8 unused[64];

    if (fx < 168.0f) {
        if (fx > 88.0f) fx = 128.0f;
    }
    if ((u32)(y - 0x59) <= 0x4E) y = 0x80;
    D_0049A310 = (s32)fx;
    D_0049A314 = y;
    flags = D_0035473C;
    p = (u8 *)D_0049A2E8;
    if (!p) return;
    chr_set_flag_1A8_bit42_001179C8(p, 1);
    dpad = flags & 0xF000;
    if (dpad) {
        if (flags & 0x1000) {
            D_0049A2EC += 0x20;
            if (D_0049A2EC > 0x100) D_0049A2EC = 0x100;
        } else {
            D_0049A2EC -= 0x20;
            if (D_0049A2EC < 0) D_0049A2EC = 0;
        }
        if (flags & 0x4000) {
            D_0049A2F0 += 0x20;
            if (D_0049A2F0 > 0x100) D_0049A2F0 = 0x100;
        } else {
            D_0049A2F0 -= 0x20;
            if (D_0049A2F0 < 0) D_0049A2F0 = 0;
        }
        if (flags & 0x2000) {
            D_0049A2F4 += 0x20;
            if (D_0049A2F4 > 0x100) D_0049A2F4 = 0x100;
        } else {
            D_0049A2F4 -= 0x20;
            if (D_0049A2F4 < 0) D_0049A2F4 = 0;
        }
        if (flags & 0x8000) {
            D_0049A2F8 += 0x20;
            if (D_0049A2F8 > 0x100) D_0049A2F8 = 0x100;
        } else {
            D_0049A2F8 -= 0x20;
            if (D_0049A2F8 < 0) D_0049A2F8 = 0;
        }
    } else {
        fy = (D_0049A314 - 0x80) * 2;
        fx = (0x80 - D_0049A310) * 2;
        if (fy < 96.0f) {
            if (fy > -96.0f) fy = 0.0f;
        }
        if (fx < 96.0f) {
            if (fx > -96.0f) fx = 0.0f;
        }
        if (fy < 0.0f) {
            D_0049A2EC += 0x20;
            if ((fy < 0.0f ? -fy : fy) < D_0049A2EC) D_0049A2EC = (fy < 0.0f ? -fy : fy);
        } else {
            D_0049A2EC -= 0x20;
            if (D_0049A2EC < 0) D_0049A2EC = 0;
        }
        if (fy > 0.0f) {
            D_0049A2F0 += 0x20;
            if (fy < D_0049A2F0) D_0049A2F0 = fy;
        } else {
            D_0049A2F0 -= 0x20;
            if (D_0049A2F0 < 0) D_0049A2F0 = 0;
        }
        if (fx < 0.0f) {
            D_0049A2F4 += 0x20;
            if ((fx < 0.0f ? -fx : fx) < D_0049A2F4) D_0049A2F4 = (fx < 0.0f ? -fx : fx);
        } else {
            D_0049A2F4 -= 0x20;
            if (D_0049A2F4 < 0) D_0049A2F4 = 0;
        }
        if (fx > 0.0f) {
            D_0049A2F8 += 0x20;
            if (fx < D_0049A2F8) D_0049A2F8 = fx;
        } else {
            D_0049A2F8 -= 0x20;
            if (D_0049A2F8 < 0) D_0049A2F8 = 0;
        }
    }
    fx = D_0049A2F4 - D_0049A2F8;
    fy = D_0049A2EC - D_0049A2F0;
    len = 0.0f;
    moved = 0;
    if (fx != 0.0f || fy != 0.0f) moved = 1;
    if (moved) {
        len = sqrtf(fy * fy + fx * fx);
        if (len > 256.0f) len = 256.0f;
        if (len < 48.0f) len = 0.0f;
    }
    prev = D_0049A2FC; /* unused, but the original computes this address here */
    z = 0.0f;
    D_0049A308 = ((f32 (*)(double))dptofp)(atan2(((double (*)(f32))fptodp)(fx), ((double (*)(f32))fptodp)(fy)));
    three = 3;
    if (*(s8 *)&D_0035472C == three) {
        D_0049A308 = ((f32 (*)(double))dptofp)(atan2(((double (*)(f32))fptodp)(fx), ((double (*)(f32))fptodp)(fy)));
        D_0049A300 = dpad;
        if (flags & 0xF000) {
            if ((flags & 0xF000) != D_0049A304) {
                D_0049A2FC = camera_get_yaw_00123798();
                D_0049A304 = D_0049A300;
            }
        } else {
            if (moved) {
                f32 d;
                if (len == z) goto done;
                lim = 0.34906578f;
                /* Unused result; no instruction survives. The compiler's block layout and
                   address loads here only come out with this kind of dead statement. */
                do {
                    if (p) d = D_0049A30C - *(f32 *)&D_00354738;
                    else d = D_0049A308;
                } while (0);
                d = D_0049A308 - D_0049A30C;
                if (!((d < 0.0f ? -d : d) > lim)) goto done;
            }
            D_0049A2FC = camera_get_yaw_00123798();
            D_0049A30C = D_0049A308;
            if (moved) *(f32 *)&D_00354738 = 0.0f;
        }
    } else {
        D_0049A2FC = camera_get_yaw_00123798();
        if (moved) *(f32 *)&D_00354738 = z;
    }
done:
    b = chr_get_move_type_0011BDD0(p) == 1;
    b |= chr_get_move_type_0011BDD0(p) == 4;
    if (moved) {
        f32 a;
        if (!b) {
            if (chr_get_byte_1A1_0010A1A0(p) == 2) {
                chr_set_speed_00117160(p, ((f32 (*)(s64))dptofp)(dpmul(((s64 (*)(f32))fptodp)(D_0049A328 * len), 0x3F70000000000000L)));
            } else {
                chr_set_speed_00117160(p, ((f32 (*)(s64))dptofp)(dpmul(((s64 (*)(f32))fptodp)(D_0049A324 * len), 0x3F70000000000000L)));
            }
        }
        a = D_0049A308 - *(f32 *)&D_00354738;
        a -= *(s8 *)&D_0049A330 ? D_0049A334 : D_0049A2FC;
        if (!b) chr_set_target_direction_00117838(p, -a);
    } else {
        *(f32 *)&D_00354738 = 0.0f;
        if (!b) chr_set_speed_00117160(p, *(f32 *)&D_00354738);
    }
}

s32 chr_get_motion_time_0011E150(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x76c);
}

extern volatile s32 D_0049A33C;
extern volatile s32 D_0049A340;
extern volatile s32 D_0049A344;

static inline f32 ToRadians_0011E158(s32 a) {
    f32 x = a * 3.141592f * (1.0f / 2048.0f);
    while (x > 3.141592f) x -= 6.283184f;
    while (x < -3.141592f) x += 6.283184f;
    return x;
}

static inline s32 AngleLerp_0011E158(s16 *pa, s16 *pb, s32 frac) {
    s32 b = *pb;
    s32 a = *pa;
    a &= D_0049A340;
    b &= D_0049A340;
    {
    s32 d;
    d = a - b;
    if (d >= D_0049A344) {
        b += D_0049A33C;
        d = a - b;
    }
    if (-D_0049A344 >= d) {
        a += D_0049A33C;
        d = a - b;
    }
    return b + ((d * frac) >> 8);
    }
}

void chr_anim_apply_sampled_frame_0011E158(u8 *obj, s32 data, s32 f1, s32 f2) {
    u8 unused[0x80];
    s16 *anim = (s16 *)data;
    u8 *model;
    s32 n;
    s32 i;
    s32 j;
    s32 stride;
    s16 *da;
    s16 *db;
    s16 *pa;
    u16 *remap;
    u8 *bone;
    u8 *b2;
    s32 idx;
    u8 *info;
    s32 v;
    f32 x;
    f32 scale;

    if (data == 0) return;
    model = *(u8 **)(obj + 0x1DC);
    n = anim[1];
    stride = anim[0];
    pa = anim + 8;
    anim = pa + (f1 >> 8);
    pa += f2 >> 8;
    db = anim;
    da = pa;
    {
        s32 count = *(s16 *)(model + 0xA) & 0xFFFF;
        if (count < n) n = count;
    }
    for (i = 0; i < n; i++) {
        anim = db + stride * i * 9;
        pa = da + stride * i * 9;
        remap = *(u16 **)(obj + 0x784);
        info = *(u8 **)(obj + 0x1E0);
        if (remap) {
            idx = remap[4 + i];
            if (idx == 0xFFFF) continue;
            bone = *(u8 **)(obj + 0x330) + idx * 0x140;
        } else {
            bone = *(u8 **)(obj + 0x330) + i * 0x140;
        }
        for (j = 0; j < 9; j++) {
            if (f1 & 0xFF) {
                if (j < 3) {
                    if (j >= 0) {
                        v = AngleLerp_0011E158(pa, anim, f1 & 0xFF);
                        goto store;
                    }
                }
                v = *anim + (((*pa - *anim) * (f1 & 0xFF)) >> 8);
            } else {
                v = *anim;
            }
        store:
            switch (j) {
            case 0: *(s16 *)(bone + 0x120) = v; break;
            case 1: *(s16 *)(bone + 0x122) = v; break;
            case 2: *(s16 *)(bone + 0x124) = v; break;
            case 3: *(s16 *)(bone + 0x128) = v; break;
            case 4: *(s16 *)(bone + 0x12A) = v; break;
            case 5: *(s16 *)(bone + 0x12C) = v; break;
            case 6: *(s16 *)(bone + 0x130) = v; break;
            case 7: *(s16 *)(bone + 0x132) = v; break;
            case 8: *(s16 *)(bone + 0x134) = v; break;
            }
            anim += stride;
            pa += stride;
        }
    }
    info = *(u8 **)(obj + 0x1E0);
    scale = *(f32 *)(info + 0x38);
    i = 0;
    if (i < *(u16 *)(model + 0xA)) {
        do {
            *(f32 *)(*(u8 **)(obj + 0x330) + i * 0x140 + 0xF0) = ToRadians_0011E158(*(s16 *)(*(u8 **)(obj + 0x330) + i * 0x140 + 0x120));
            *(f32 *)(*(u8 **)(obj + 0x330) + i * 0x140 + 0xF4) = ToRadians_0011E158(*(s16 *)(*(u8 **)(obj + 0x330) + i * 0x140 + 0x122));
            x = ToRadians_0011E158(*(s16 *)(*(u8 **)(obj + 0x330) + i * 0x140 + 0x124));
            b2 = *(u8 **)(obj + 0x330) + i * 0x140;
            *(f32 *)(b2 + 0xF8) = x;
            *(f32 *)(b2 + 0x100) = *(s16 *)(b2 + 0x128) * scale;
            *(f32 *)(b2 + 0x104) = *(s16 *)(b2 + 0x12A) * scale;
            *(f32 *)(b2 + 0x108) = *(s16 *)(b2 + 0x12C) * scale;
            *(f32 *)(b2 + 0x110) = *(s16 *)(b2 + 0x130) * (1.0f / 4096.0f);
            *(f32 *)(b2 + 0x114) = *(s16 *)(b2 + 0x132) * (1.0f / 4096.0f);
            *(f32 *)(b2 + 0x118) = *(s16 *)(b2 + 0x134) * (1.0f / 4096.0f);
            i++;
        } while (i < *(volatile u16 *)(model + 0xA));
    }
}

typedef struct Chan_0011E610 {
    struct Chan_0011E610 *next;
    u8 pad4[2];
    u16 unk6;
    u8 pad8[4];
    s8 *ptr;
    u8 pad10[4];
    s16 unk14;
    s16 unk16;
    s16 unk18;
} Chan_0011E610;

void chr_anim_decode_channels_step_0011E610(u8 *p, s32 a) {
    Chan_0011E610 *ch;
    s32 i;
    s32 c;
    s32 n;

    for (ch = *(Chan_0011E610 **)(p + 0x778); ch != 0; ch = ch->next) {
        for (i = 0; i < a; i++) {
            if (ch->unk6 != 0) {
                ch->unk6--;
            } else {
                c = *ch->ptr++;
                if (c & 0x80) {
                    n = c & 0x3F;
                    if (c & 0x40) {
                        n |= *ch->ptr++ << 6;
                        ch->unk14 = n;
                    } else {
                        ch->unk6 = n;
                    }
                } else {
                    c = (c << 25) >> 25;
                    ch->unk14 = c;
                }
            }
            ch->unk18 = ch->unk16;
            ch->unk16 += ch->unk14;
        }
    }
}

typedef struct Chan_0011E6D8 {
    struct Chan_0011E6D8 *next;
    u8 pad4[2];
    u16 unk6;
    s8 *start;
    s8 *ptr;
    u8 pad10[4];
    s16 unk14;
    u16 unk16;
    s16 unk18;
    u16 unk1A;
} Chan_0011E6D8;

void chr_anim_decode_channels_step_0011E610(u8 *p, s32 a);

void chr_anim_rewind_channels_0011E6D8(u8 *p) {
    Chan_0011E6D8 *ch;

    for (ch = *(Chan_0011E6D8 **)(p + 0x778); ch != 0; ch = ch->next) {
        ch->unk1A = ch->unk16;
        ch->ptr = ch->start;
        ch->unk6 = 0;
        ch->unk16 = 0;
        ch->unk14 = 0;
    }
    chr_anim_decode_channels_step_0011E610(p, 1);
    for (ch = *(Chan_0011E6D8 **)(p + 0x778); ch != 0; ch = ch->next) {
        ch->unk18 = ch->unk1A;
    }
    *(s32 *)(p + 0x808) = 1;
}

void chr_anim_relocate_channels_0011E770(u8 *p, s32 off) {
    if (*(s32 *)(p + 0x778)) {
        u8 *h;
        u8 *e;
        s32 n;
        *(s32 *)(p + 0x778) += off;
        h = *(u8 **)(p + 0x1DC);
        e = *(u8 **)(p + 0x774);
        for (n = 0; n < *(u16 *)(h + 0xA) * 9; n++, e += 0x28) {
            if (*(s32 *)e) {
                *(s32 *)e += off;
            }
        }
    }
}

typedef struct Chan_0011E7C8 {
    struct Chan_0011E7C8 *next;
    u8 type;
    s8 isAngle;
    s16 unk6;
    u16 *start;
    u16 *ptr;
    u8 pad10[4];
    s16 unk14;
    s16 unk16;
    s16 unk18;
    u8 pad1A[2];
    s16 value;
    u8 pad1E[6];
    u8 dirty;
    u8 pad25[3];
} Chan_0011E7C8;

typedef struct {
    s16 unk0;
    s16 nParts;
    s16 unk4;
    s16 unk6;
    s32 bitsOfs;
    s32 dataOfs;
    s32 extraOfs;
    s16 mode;
    s16 unk16;
} Mot_0011E7C8;

void chr_anim_decode_channels_step_0011E610(u8 *p, s32 a);

void chr_anim_setup_channels_0011E7C8(u8 *p, Mot_0011E7C8 *mot) {
    u64 *bits;
    u16 *data;
    Chan_0011E7C8 *ch;
    Chan_0011E7C8 *list;
    u64 buf;
    s32 nbits;
    s32 i;
    s32 n;
    s32 max;
    u8 type;

    if (mot != 0) {
        bits = (u64 *)((u8 *)mot + mot->bitsOfs);
        ch = *(Chan_0011E7C8 **)(p + 0x774);
        data = (u16 *)((u8 *)mot + mot->dataOfs);
        n = mot->nParts;
        *(s32 *)(p + 0x80C) = mot->unk4;
        nbits = 0;
        buf = 0;
        list = 0;
        if (mot->unk6 != 0) {
            *(s16 *)(p + 0x820) = mot->unk6;
            *(u8 **)(p + 0x824) = (u8 *)mot + mot->extraOfs;
        } else {
            *(u8 **)(p + 0x824) = 0;
        }
        max = *(u16 *)(*(u8 **)(p + 0x1DC) + 0xA);
        if (max < n) {
            n = max;
        }
        for (i = 0; i < n * 9; i++) {
            if (nbits == 0) {
                buf = *bits++;
                nbits = 0x20;
            }
            type = buf & 3;
            switch (ch->type = type) {
            case 0:
                ch->value = 0;
                break;
            case 1:
                ch->value = 0x1000;
                break;
            case 2:
                ch->value = *data++;
                break;
            case 3:
                ch->isAngle = i % 9 < 3;
                ch->unk6 = 0;
                ch->unk16 = 0;
                ch->unk14 = 0;
                ch->ptr = ch->start = data + 1;
                ch->next = list;
                list = ch;
                data += (s16)*data / 2;
                break;
            }
            ch->dirty = 1;
            buf >>= 2;
            nbits--;
            ch++;
        }
        *(Chan_0011E7C8 **)(p + 0x778) = list;
        chr_anim_decode_channels_step_0011E610(p, 1);
        for (ch = *(Chan_0011E7C8 **)(p + 0x778); ch != 0; ch = ch->next) {
            ch->unk18 = ch->unk16;
        }
        *(s32 *)(p + 0x808) = 1;
        *(s32 *)(p + 0x814) = 0x1000;
        if (mot->unk16 == 0) {
            switch ((u32)mot->mode) {
            case 0x2000:
            case 0x4000:
            case 0x8000:
                *(s32 *)(p + 0x814) = mot->mode;
                break;
            }
        }
    }
}

extern volatile s32 D_0049A33C;
extern volatile s32 D_0049A340;
extern volatile s32 D_0049A344;

typedef struct MotChan {
    struct MotChan *next;
    u8 pad4;
    s8 isAngle;
    u8 pad6[0x16];
    s16 target;
    s16 cur;
    u8 pad20[4];
    u8 dirty;
    u8 pad25[3];
} MotChan;

typedef struct { MotChan c[9]; } MotPart;

static inline s32 MotAngle_Step(s32 target, s32 cur, s32 n) {
    s32 d;
    cur &= D_0049A340;
    d = (cur - target) & D_0049A340;
    if (d != 0) {
        if (d < D_0049A344) {
            cur -= d / n;
        } else {
            cur += (D_0049A33C - d) / n;
        }
    }
    return cur;
}

void chr_anim_interpolate_channels_0011EA00(u8 *a, s32 n) {
    MotChan *p;
    s32 i;
    s32 playing;

    playing = (s32)(*(u64 *)(a + 0x1A8) >> 48) & 1;
    D_0049A33C = *(s32 *)(a + 0x814);
    D_0049A340 = D_0049A33C - 1;
    D_0049A344 = D_0049A33C / 2;
    if (playing) {
        for (p = *(MotChan **)(a + 0x778); p != 0; p = p->next) {
            if (p->isAngle != 0) {
                p->cur = MotAngle_Step(p->target, p->cur, n);
            } else {
                s32 d = p->target - p->cur;
                if (d != 0) {
                    p->cur += d / n;
                }
            }
            p->cur = p->target;
            p->dirty = 1;
        }
        return;
    }
    p = *(MotChan **)(a + 0x774);
    for (i = 0; i < *(u16 *)(*(u8 **)(a + 0x1DC) + 0xA); i++, p = (MotChan *)((MotPart *)p + 1)) {
        MotChan *c = p;
        c[0].cur = MotAngle_Step(c[0].target, c[0].cur, n);
        c[1].cur = MotAngle_Step(c[1].target, c[1].cur, n);
        c[2].cur = MotAngle_Step(c[2].target, c[2].cur, n);
        {
            s32 d = c[3].target - c[3].cur;
            if (d != 0) {
                c[3].cur += d / n;
            }
        }
        {
            s32 d = c[4].target - c[4].cur;
            if (d != 0) {
                c[4].cur += d / n;
            }
        }
        {
            s32 d = c[5].target - c[5].cur;
            if (d != 0) {
                c[5].cur += d / n;
            }
        }
        {
            s32 d = c[6].target - c[6].cur;
            if (d != 0) {
                c[6].cur += d / n;
            }
        }
        {
            s32 d = c[7].target - c[7].cur;
            if (d != 0) {
                c[7].cur += d / n;
            }
        }
        {
            s32 d = c[8].target - c[8].cur;
            if (d != 0) {
                c[8].cur += d / n;
            }
        }
        c[0].dirty = c[1].dirty = c[2].dirty = c[3].dirty = c[4].dirty = c[5].dirty = c[6].dirty = c[7].dirty = c[8].dirty = 1;
    }
    if (n == 1) {
        *(u64 *)(a + 0x1A8) |= (u64)1 << 48;
    }
}

void chr_set_byte_752_0011EE00(void *arg0, s32 arg1) {
    *(s16 *)((u8 *)arg0 + 0x752) = arg1;
}

s32 chr_get_motion_loop_count_0011EE08(u8 * a) {
    SAVE_RA(D_00358EAC);
    if (a == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_0047A338, D_0047A340, 0x1D8, D_0047A358, ra);
    } chr_history_record_00105660((u8 *)a);
    if (*(u16 *)(*(u8 **)((u8 *)a + 0x1DC) + 6) == 0) { s32 ra;
    SAVE_RA(ra);
    dbg_assert_printf_0012A130(1, D_0047A378, D_0047A340, 0x1D8, 0, ra);
    } return *(s16 *)((u8 *)a + 0x750);
}

s32 chr_get_byte_762_0011EEB8(void *arg0) {
    return *(s8 *)((u8 *)arg0 + 0x762);
}

typedef struct {
    u8 pad0[0x744];
    s32 loopStart;
    s32 end;
    s32 loopLen;
    s16 loops;
    u8 pad752[2];
    s16 active;
    u8 pad756[0x16];
    s32 time;
    u8 pad770[0x10];
    s16 speed;
    s16 step;
    u8 pad784[0x9B];
    u8 count;
} Obj_0011EEC0;

s32 chr_anim_advance_time_0011EEC0(u8 *p) {
    Obj_0011EEC0 *a = (Obj_0011EEC0 *)p;

    if (a->time < 0) a->time = 0;
    if (((a->time + a->step + 0x1FF) >> 8) > ((a->end + 1) >> 8) && a->loops == 1) {
        a->active = 0;
        a->time = a->end & 0xFFFFFF00;
        return 1;
    }
    while (a->end < a->time) {
        a->count++;
        if (a->loops != 0) {
            if (--a->loops != 0) {
                a->time -= a->loopLen;
            } else {
                a->time = a->end & 0xFFFFFF00;
                a->active = 0;
                a->speed = 0;
                return 1;
            }
        } else if (a->loopLen != 0) {
            a->time -= a->loopLen;
        } else {
            a->time = a->loopStart;
            return 1;
        }
    }
    return 0;
}

extern volatile s32 D_0049A33C;
extern volatile s32 D_0049A340;
extern volatile s32 D_0049A344;

typedef struct Chan_0011EFC0 {
    struct Chan_0011EFC0 *next;
    u8 pad4;
    s8 isAngle;
    u8 pad6[0x10];
    s16 next_key;
    s16 prev_key;
    u8 pad1A[2];
    s16 value;
} Chan_0011EFC0;

void chr_anim_decode_channels_step_0011E610(u8 *p, s32 a);
void chr_anim_rewind_channels_0011E6D8(u8 *p);

static inline s32 Angle_Lerp_0011EFC0(s32 from, s32 to, s32 frac) {
    s32 d;
    to &= D_0049A340;
    from &= D_0049A340;
    d = to - from;
    if (d >= D_0049A344) {
        from += D_0049A33C;
        d = to - from;
    }
    if (d <= -D_0049A344) {
        to += D_0049A33C;
        d = to - from;
    }
    return from + ((d * frac) >> 8);
}

void chr_anim_decode_to_frame_0011EFC0(u8 *p) {
    s32 t;
    s32 frame;
    s32 end;
    s32 step;
    Chan_0011EFC0 *ch;

    t = *(s32 *)(p + 0x76C);
    frame = (t + 0x1FF) >> 8;
    end = (*(s32 *)(p + 0x748) + 1) >> 8;
    *(s32 *)(p + 0x770) = t;
    if (end < frame) {
        if (*(s16 *)(p + 0x750) == 1) {
            frame = end;
        } else {
            frame -= *(s32 *)(p + 0x74C) >> 8;
        }
    }
    step = frame - *(s32 *)(p + 0x808);
    if (step < 0) {
        chr_anim_rewind_channels_0011E6D8(p);
        step = frame - 1;
    }
    if (*(s32 *)(p + 0x808) < frame) {
        chr_anim_decode_channels_step_0011E610(p, step);
        *(s32 *)(p + 0x808) += step;
    }
    D_0049A33C = *(s32 *)(p + 0x814);
    t &= 0xFF;
    ch = *(Chan_0011EFC0 **)(p + 0x778);
    D_0049A340 = D_0049A33C - 1;
    D_0049A344 = D_0049A33C / 2;
    if (t != 0) {
        for (; ch != 0; ch = ch->next) {
            if (ch->isAngle != 0) {
                ch->value = Angle_Lerp_0011EFC0(ch->prev_key, ch->next_key, t);
            } else {
                ch->value = ch->prev_key + (((ch->next_key - ch->prev_key) * t) >> 8);
            }
        }
    } else {
        for (; ch != 0; ch = ch->next) {
            ch->value = ch->next_key;
        }
    }
}

typedef struct {
    u8 pad0[0xC];
    s32 xC;
    s32 x10;
    s32 x14;
    s16 x18;
    s16 x1A;
    s16 x1C;
    u8 pad1E[0x10];
    u16 x2E;
} S_0011F1A0;

typedef struct {
    u64 lo : 48;
    u64 b48 : 1;
    u64 hi : 15;
} BF_0011F1A0;

void chr_anim_setup_channels_0011E7C8();

s32 chr_anim_start_0011F1A0(u8 *a, s32 b, s32 c, s32 d, s32 e) {
    S_0011F1A0 *s;

    *(s32 *)(a + 0x80C) = 0x1E00;
    s = (S_0011F1A0 *)(a + 0x738);
    ((void (*)(u8 *, s32))chr_anim_setup_channels_0011E7C8)(a, b);
    s->xC = d;
    if (e < 0) e = *(s16 *)b << 8;
    s->x14 = e - d;
    s->x10 = e - 1;
    if (s->x1A == -1) {
        s->x18 = c;
    } else {
        s->x18 = s->x1A;
    }
    s->x1A = -1;
    *(s16 *)(a + 0x780) = 0x100;
    *(s32 *)(a + 0x76C) = s->xC;
    *(s16 *)(a + 0x77E) = s->x2E;
    if (*(s16 *)(a + 0x77E) == 0) *(s16 *)(a + 0x77E) = 1;
    ((BF_0011F1A0 *)(a + 0x1A8))->b48 = 0;
    s->x1C = 1;
}

typedef struct {
    u8 pad0[0x1E];
    s16 value;
    u8 pad20[4];
    s8 flag;
    u8 pad25[3];
} MotKeySlot;

typedef struct {
    MotKeySlot slot[9];
} MotKeyObj;

extern f32 D_0049A348;

void chr_anim_apply_node_keys_0011F2A0(u8 *a) {
    f32 scale;
    MotKeyObj *o;
    u8 *p;
    u8 *e;
    s32 n;
    s32 i;
    s32 idx;

    n = 0;
    scale = *(f32 *)(*(u8 **)(a + 0x1E0) + 0x38);
    p = *(u8 **)(a + 0x784);
    o = *(MotKeyObj **)(a + 0x774);
    D_0049A348 = *(s32 *)(a + 0x814) / 2;
    if (p) n = *(u16 *)(p + 2);
    for (i = 0; i < *(u16 *)(*(u8 **)(a + 0x1DC) + 0xA); i++, o++) {
        if (*(u8 **)(a + 0x784)) {
            p = *(u8 **)(a + 0x784);
            if (i >= n) break;
            idx = *(u16 *)(p + i * 2 + 8);
            if (idx == 0xFFFF) continue;
            e = *(u8 **)(a + 0x330) + idx * 0x140;
        } else {
            e = *(u8 **)(a + 0x330) + i * 0x140;
        }
        if (o->slot[0].flag) {
            f32 ang;
            o->slot[0].flag = 0;
            ang = o->slot[0].value * 3.141592f / D_0049A348;
            while (ang > 3.141592f) ang -= 6.283184f;
            while (ang < -3.141592f) ang += 6.283184f;
            *(f32 *)(e + 0xF0) = ang;
        }
        if (o->slot[1].flag) {
            f32 ang;
            o->slot[1].flag = 0;
            ang = o->slot[1].value * 3.141592f / D_0049A348;
            while (ang > 3.141592f) ang -= 6.283184f;
            while (ang < -3.141592f) ang += 6.283184f;
            *(f32 *)(e + 0xF4) = ang;
        }
        if (o->slot[2].flag) {
            f32 ang;
            o->slot[2].flag = 0;
            ang = o->slot[2].value * 3.141592f / D_0049A348;
            while (ang > 3.141592f) ang -= 6.283184f;
            while (ang < -3.141592f) ang += 6.283184f;
            *(f32 *)(e + 0xF8) = ang;
        }
        if (o->slot[3].flag) {
            o->slot[3].flag = 0;
            *(f32 *)(e + 0x100) = o->slot[3].value * scale;
        }
        if (o->slot[4].flag) {
            o->slot[4].flag = 0;
            *(f32 *)(e + 0x104) = o->slot[4].value * scale;
        }
        if (o->slot[5].flag) {
            o->slot[5].flag = 0;
            *(f32 *)(e + 0x108) = o->slot[5].value * scale;
        }
        if (o->slot[6].flag) {
            o->slot[6].flag = 0;
            *(f32 *)(e + 0x110) = o->slot[6].value * 0.000244140625f;
        }
        if (o->slot[7].flag) {
            o->slot[7].flag = 0;
            *(f32 *)(e + 0x114) = o->slot[7].value * 0.000244140625f;
        }
        if (o->slot[8].flag) {
            o->slot[8].flag = 0;
            *(f32 *)(e + 0x118) = o->slot[8].value * 0.000244140625f;
        }
    }
}

s32 chr_anim_get_frame_time_mode_0011F650(void) {
    return sys_get_frame_time_mode_00100C48();
}

void chr_anim_set_frame_time_mode_0011F670(s32 arg0) {
    sys_exchange_frame_time_mode_00100C38(arg0);
}

typedef struct {
    u8 pad[0x1A8];
    u64 lo52 : 52;
    u64 flag : 1;
} S_11F678;

u64 chr_anim_set_flags_1A8_0011F678(u8 *p, s32 v) {
    S_11F678 *s = (S_11F678 *)p;
    u64 old = s->flag;
    s->flag = v;
    return old;
}

s32 chr_get_flag_1A8_bit52_0011F6B8(void *arg0) {
    return (s32)(*(u64 *)((u8 *)arg0 + 0x1A8) >> 52) & 1;
}

void chr_anim_set_half_rate_flag_0011F6C8(s32 arg0) {
    D_00354750 = arg0;
}

s32 chr_anim_get_half_rate_flag_0011F6D8(void) {
    return D_00354750;
}

s32 chr_anim_advance_time_0011EEC0(u8 *p);
void chr_anim_decode_to_frame_0011EFC0(u8 *p);
s32 chr_seq_frame_001081E8(u8 *p);
void chr_anim_apply_sampled_frame_0011E158(u8 *p, s32 data, s32 time, s32 next);
void chr_anim_interpolate_channels_0011EA00(u8 *a, s32 n);
void chr_anim_apply_node_keys_0011F2A0(u8 *a);

typedef struct { s16 frames; s16 pad2; s32 data; } Anim_0011F6E8;

static inline void Upd_0011F6E8(u8 *p) {
    chr_anim_decode_to_frame_0011EFC0(p);
    chr_anim_interpolate_channels_0011EA00(p, *(s16 *)(p + 0x77E));
    chr_anim_apply_node_keys_0011F2A0(p);
    if (*(s16 *)(p + 0x77E) > 1) {
        if (--*(s16 *)(p + 0x77E) <= 0) *(s16 *)(p + 0x77E) = 1;
    }
}

void chr_anim_update_0011F6E8(u8 *p, u64 a) {
    s32 v;
    s32 v2;
    u64 f = *(u64 *)(p + 0x1A8);
    if ((u32)(f >> 38) & 1) {
        if ((*(Anim_0011F6E8 **)(p + 0x830)) == 0) return;
        if (!(u32)(f >> 63)) {
            chr_anim_advance_time_0011EEC0(p);
            {
                s32 fps = 0x1E00;
                v = (*(s16 *)(p + 0x780) * *(s16 *)(p + 0x77C)) >> 8;
                v = v * *(s32 *)(p + 0x80C) / fps;
            }
            if (D_00354750) v /= 2;
            Upd_0011F6E8(p);
            *(s32 *)(p + 0x76C) += v;
        } else {
            s32 next;
            v2 = *(s16 *)(p + 0x780);
            if (D_00354750) v2 /= 2;
            *(s32 *)(p + 0x76C) += v2;
            while ((*(s32 *)(p + 0x76C)) >= (*(Anim_0011F6E8 **)(p + 0x830))->frames << 8) (*(s32 *)(p + 0x76C)) -= (*(Anim_0011F6E8 **)(p + 0x830))->frames << 8;
            while ((*(s32 *)(p + 0x76C)) < 0) (*(s32 *)(p + 0x76C)) += (*(Anim_0011F6E8 **)(p + 0x830))->frames << 8;
            next = ((*(s32 *)(p + 0x76C)) >> 8) + 1;
            while (next >= (*(Anim_0011F6E8 **)(p + 0x830))->frames) next -= (*(Anim_0011F6E8 **)(p + 0x830))->frames;
            while (next < 0) next += (*(Anim_0011F6E8 **)(p + 0x830))->frames;
            chr_anim_apply_sampled_frame_0011E158(p, (*(Anim_0011F6E8 **)(p + 0x830))->data, *(s32 *)(p + 0x76C), next);
        }
    } else if (*(s32 *)(p + 0x740)) {
        {
            s32 fps = 0x1E00;
            v2 = (*(s16 *)(p + 0x780) * *(s16 *)(p + 0x77C)) >> 8;
            v2 = v2 * *(s32 *)(p + 0x80C) / fps;
        }
        if (((u32)(f >> 52) & 1) && sys_get_frame_time_mode_00100C48()) v2 = (u32)(v2 * D_003514B4) >> 8;
        *(s16 *)(p + 0x782) = v2;
        chr_seq_frame_001081E8(p);
        if (D_00354750) v2 /= 2;
        if (a) {
            Upd_0011F6E8(p);
        }
        *(s32 *)(p + 0x76C) += v2;
    }
}
