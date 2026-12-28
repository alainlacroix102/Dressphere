
void ppp_cloud_update_view_dir_0028A4C0(void) {
    u8 *b = D_00566820;
    sceVu0SubVector((s32 *)b, (s32)D_00556A90, (s32)D_00556A80);
    sceVu0Normalize((s32)b, (s32)b);
    *(f32 *)(b + 0xC) = 1.0f;
}

void ppp_particle_set_draw_flag_0028A518(u8 *a, u8 *b) {
    u8 *p = a + ((*(s32 **)(b + 0xC))[2] + 0xA0);
    p[0x12] = 1;
    *(f32 *)(p + 0xC) = 1.0f;
    *(s32 *)(p + 4) = 0;
    *(s32 *)(p + 8) = 0;
    *(s16 *)(p + 0x10) = 0;
    *(s32 *)(p + 0) = 0;
}

void ppp_particle_free_buffers_0028A550(u8 *a, u8 *b) {
    u8 *q = a + (*(s32 *)(*(u8 **)(b + 0xC) + 8) + 0xA0);
    if (*(s32 *)(q + 0x0)) { ppp_mem_free_00258270((u8 *)D_00556614, D_00556614 + 0x10, *(s32 *)(q + 0x0));
    *(s32 *)(q + 0x0) = 0;
    } if (*(s32 *)(q + 0x4)) { ppp_mem_free_00258270((u8 *)D_00556614, D_00556614 + 0x10, *(s32 *)(q + 0x4));
    *(s32 *)(q + 0x4) = 0;
    };
}

f32 ppp_particle_rand_0028A5B8(void) {
    return vu0_rand();
}

s8 ppp_particle_rand_spread_s8_0028A5F0(u8 a) {
    f32 t;
    ppp_particle_rand_0028A5B8();
    t = ppp_particle_rand_0028A5B8();
    return (a * 2) * t - (a >> 1);
}

s32 ppp_particle_is_drawable_0028A650(u8 *a, u8 *b) {
    if (*(s32 *)(a + 0x10) == 0) { fail: return 0; }
 if (b[0x146] != 0 && *(s32 *)(a + 0x14) == 0) goto fail;

    { s32 c = b[0x141]; s32 r; /* steering only: keeps the loaded byte out of v0, as in the original */
    __asm__("" : : "r"(c) : "$2"); r = 1; if (c != 0) r = *(s32 *)(a + 0x18) != 0; return r; }
}

void ppp_particle_emit_0028A698(s32 a0, u8 *a1, u8 *a2, s32 a3, u8 *p, u8 *q, u8 *r) {
    f32 base = a2[0x2B];
    f32 base2 = base + base;
    s32 *pos;
    f32 v[4];
    f32 ang[4];
    f32 mtx[16];
    S6_0028A698 t;
    s32 i;
    s32 k;
    f32 x, y, z, w, h;
    u8 *e;
    u8 *tbl;
    
    memset_lib((s32)p, 0, 0xB0);
    if (q) memset_lib((s32)q, 0, 0x40);
    if (r) memset_lib((s32)r, 0, 0x20);
    sceVu0UnitMatrix(p);
    k = a2[0x2A];
    if (k < 8) if (k >= 0) {
        v[0] = *(f32 *)(a2 + 0xF0);
        v[1] = *(f32 *)(a2 + 0xF4);
        v[2] = *(f32 *)(a2 + 0xF8);
        v[3] = 1.0f;
        for (i = 0; i < 3; i++) {
            pos = (s32 *)(p + 0x48);
            ang[i] = (base2 * ppp_particle_rand_0028A5B8() - base) * 3.1415927f / 180.0f;
        }
        if ((u8)(a2[0x2A] - 2) < 2) {
            ang[0] = 0;
            ang[1] = 0;
        }
        sceVu0UnitMatrix(mtx);
        sceVu0RotMatrix((s32)mtx, (s32)mtx, ang);
        sceVu0ApplyMatrix(p + 0x10, mtx, v);
        *(f32 *)(p + 0x10) *= *(f32 *)(a2 + 0x130);
        *(f32 *)(p + 0x14) *= *(f32 *)(a2 + 0x134);
        *(f32 *)(p + 0x18) *= *(f32 *)(a2 + 0x138);
        sceVu0Normalize((s32)(p + 0x10), (s32)(p + 0x10));
        sceVu0OuterProduct((s32)(p + 0x20), (f32 *)(p + 0x10), (f32 *)p);
        sceVu0Normalize((s32)(p + 0x20), (s32)(p + 0x20));
        sceVu0OuterProduct((s32)p, (f32 *)(p + 0x20), (f32 *)(p + 0x10));
        sceVu0Normalize((s32)p, (s32)p);
        k = a2[0x2A];
    } else goto neg; else pos = (s32 *)(p + 0x48); if (0) { neg: pos = (s32 *)(p + 0x48); }
    switch (k) {
    case 0: case 1: case 2: case 3:
    default:
        x = *(f32 *)(a2 + 0x124);
        if (x == 0.0f) break;
        switch (a2[0x140]) {
        case 0:
            break;
        case 1:
            ppp_particle_rand_0028A5B8();
            x = *(f32 *)(a2 + 0x124) * ppp_particle_rand_0028A5B8();
            break;
        case 2:
            x = *(f32 *)(a2 + 0x124) * ppp_particle_rand_0028A5B8() * ppp_particle_rand_0028A5B8();
            break;
        case 3:
            x = *(f32 *)(a2 + 0x124) - *(f32 *)(a2 + 0x124) * ppp_particle_rand_0028A5B8() * ppp_particle_rand_0028A5B8() * 0.7f;
            break;
        case 4:
            x = *(f32 *)(a2 + 0x124) * ppp_particle_rand_0028A5B8() * ppp_particle_rand_0028A5B8() * ppp_particle_rand_0028A5B8() * ppp_particle_rand_0028A5B8();
            break;
        case 5:
            x = *(f32 *)(a2 + 0x124) - *(f32 *)(a2 + 0x124) * ppp_particle_rand_0028A5B8() * ppp_particle_rand_0028A5B8() * ppp_particle_rand_0028A5B8() * 0.5f;
            break;
        }
        sceVu0ScaleVectorXYZ((f32 *)(p + 0x30), (f32 *)(p + 0x10), x);
        *(f32 *)(p + 0x3C) = 1.0f;
        break;
    case 4: case 5:
        z = *(f32 *)(a2 + 0x124);
        if (z == 0.0f) break;
        h = z * 0.5f;
        switch (a2[0x140]) {
        case 0:
        default:
            for (i = 0; i < 3; i++) {
                ((f32 *)(p + 0x30))[i] = *(f32 *)(a2 + 0x124) * ppp_particle_rand_0028A5B8() - h;
            }
            break;
        case 1:
            ppp_particle_rand_0028A5B8();
            for (i = 0; i < 3; i++) {
                ((f32 *)(p + 0x30))[i] = *(f32 *)(a2 + 0x124) * ppp_particle_rand_0028A5B8() - h;
            }
            break;
        case 2:
            for (i = 0; i < 3; i++) {
                ((f32 *)(p + 0x30))[i] = *(f32 *)(a2 + 0x124) * ppp_particle_rand_0028A5B8() * ppp_particle_rand_0028A5B8() - h;
            }
            break;
        case 3:
            for (i = 0; i < 3; i++) {
                ((f32 *)(p + 0x30))[i] = *(f32 *)(a2 + 0x124) - *(f32 *)(a2 + 0x124) * ppp_particle_rand_0028A5B8() * ppp_particle_rand_0028A5B8() * 0.7f - h;
            }
            break;
        case 4:
            for (i = 0; i < 3; i++) {
                ((f32 *)(p + 0x30))[i] = *(f32 *)(a2 + 0x124) * ppp_particle_rand_0028A5B8() * ppp_particle_rand_0028A5B8() * ppp_particle_rand_0028A5B8() * ppp_particle_rand_0028A5B8() - h;
            }
            break;
        case 5:
            for (i = 0; i < 3; i++) {
                ((f32 *)(p + 0x30))[i] = *(f32 *)(a2 + 0x124) - *(f32 *)(a2 + 0x124) * ppp_particle_rand_0028A5B8() * ppp_particle_rand_0028A5B8() * ppp_particle_rand_0028A5B8() * 0.5f - h;
            }
            break;
        }
        *(f32 *)(p + 0x30) *= *(f32 *)(a2 + 0x130);
        *(f32 *)(p + 0x34) *= *(f32 *)(a2 + 0x134);
        *(f32 *)(p + 0x38) *= *(f32 *)(a2 + 0x138);
        *(f32 *)(p + 0x3C) = 1.0f;
        break;
    case 6: case 7: case 8: case 9:
        tbl = *(u8 **)((u8 *)a0 + 0x90);
        if (*(s16 *)(a2 + 0x148) < 0) break;
        e = *(u8 **)(D_00556614 + 0x28) + *(s16 *)(a2 + 0x148) * 8;
        if (tbl == 0) tbl = *(u8 **)(*(u8 **)(D_00556614 + 0x20) + *(s16 *)e * 32 + 0x14);
        switch (a2[0x140]) {
        case 0:
        default:
            if (*(u16 *)(a1 + 0x22) >= *(s16 *)(e + 2)) *(u16 *)(a1 + 0x22) = 0;
            t = ((S6_0028A698 *)tbl)[*(u16 *)(*(u8 **)(e + 4) + (*(u16 *)(a1 + 0x22))++ * 2)];
            goto store;
        case 1:
            ppp_particle_rand_0028A5B8();
            y = ppp_particle_rand_0028A5B8();
            break;
        case 2:
            y = ppp_particle_rand_0028A5B8() * ppp_particle_rand_0028A5B8() * ppp_particle_rand_0028A5B8();
            break;
        case 3:
            y = 1.0 - ppp_particle_rand_0028A5B8() * ppp_particle_rand_0028A5B8() * ppp_particle_rand_0028A5B8();
            break;
        case 4:
            y = ppp_particle_rand_0028A5B8() * ppp_particle_rand_0028A5B8() * ppp_particle_rand_0028A5B8() * ppp_particle_rand_0028A5B8();
            break;
        case 5:
            y = 1.0 - ppp_particle_rand_0028A5B8() * ppp_particle_rand_0028A5B8() * ppp_particle_rand_0028A5B8() * ppp_particle_rand_0028A5B8() * ppp_particle_rand_0028A5B8();
            break;
        }
        if (*(u16 *)(a1 + 0x22) >= *(s16 *)(e + 2)) *(u16 *)(a1 + 0x22) = 0;
        t = ((S6_0028A698 *)tbl)[*(u16 *)(*(u8 **)(e + 4) + (s32)(y * *(s16 *)(e + 2)) * 2)];
    store:
        *(f32 *)(p + 0x30) = t.x * *(f32 *)(a2 + 0x130);
        *(f32 *)(p + 0x34) = t.y * *(f32 *)(a2 + 0x134);
        *(f32 *)(p + 0x38) = t.z * *(f32 *)(a2 + 0x138);
        *(f32 *)(p + 0x3C) = 1.0f;
        if ((u8)(a2[0x2A] - 8) < 2) {
            sceVu0Normalize((s32)(p + 0x10), (s32)(p + 0x30));
            *(f32 *)(p + 0x10) *= *(f32 *)(a2 + 0x130);
            *(f32 *)(p + 0x14) *= *(f32 *)(a2 + 0x134);
            *(f32 *)(p + 0x18) *= *(f32 *)(a2 + 0x138);
            sceVu0Normalize((s32)(p + 0x10), (s32)(p + 0x10));
            sceVu0OuterProduct((s32)(p + 0x20), (f32 *)(p + 0x10), (f32 *)p);
            sceVu0Normalize((s32)(p + 0x20), (s32)(p + 0x20));
            sceVu0OuterProduct((s32)p, (f32 *)(p + 0x20), (f32 *)(p + 0x10));
            sceVu0Normalize((s32)p, (s32)p);
        }
        break;
    }
    p[0x42] = ppp_particle_rand_spread_s8_0028A5F0(a2[0x4C]);
    p[0x43] = ppp_particle_rand_spread_s8_0028A5F0(a2[0x4D]);
    p[0x44] = ppp_particle_rand_spread_s8_0028A5F0(a2[0x4E]);
    p[0x45] = ppp_particle_rand_spread_s8_0028A5F0(a2[0x4F]);
    if (a2[0x28]) {
        *(f32 *)(p + 0xA8) = *(s16 *)((u8 *)a3 + 6) >> 7;
        p[0xAD] = a2[0x28];
    }
    if (a2[0x29]) p[0xAE] = a2[0x29];
    *(s32 *)(p + 0x48) = *(s32 *)(a2 + 0x50);
    *(s32 *)(p + 0x4C) = *(s32 *)(a2 + 0x54);
    *(s32 *)(p + 0x50) = *(s32 *)(a2 + 0x58);
    *(s32 *)(p + 0x54) = *(s32 *)(a2 + 0x60);
    *(s32 *)(p + 0x58) = *(s32 *)(a2 + 0x64);
    *(s32 *)(p + 0x5C) = *(s32 *)(a2 + 0x68);
        if (a2[0x143]) {
        if (a2[0x143] & 0x20) {
            s32 n = ppp_particle_rand_0028A5B8() * *(s32 *)(a2 + 0x80);
            *(s32 *)(p + 0x68) = n;
            *(s32 *)(p + 0x64) = n;
            *(s32 *)(p + 0x60) = n;
                        if (a2[0x143] & 1) {
                if (a2[0x143] & 2) {
                    if (ppp_particle_rand_0028A5B8() > 0.5) {
                        { s32 *v = (s32 *)(p + 0x60); for (i = 0; i < 3; i++) v[i] = -v[i]; }
                    }
                }
            } else if (a2[0x143] & 2) {
                { s32 *v = (s32 *)(p + 0x60); for (i = 0; i < 3; i++) v[i] = -v[i]; }
            }
        } else {
            *(s32 *)(p + 0x60) = ppp_particle_rand_0028A5B8() * *(s32 *)(a2 + 0x80);
            *(s32 *)(p + 0x64) = ppp_particle_rand_0028A5B8() * *(s32 *)(a2 + 0x84);
            *(s32 *)(p + 0x68) = ppp_particle_rand_0028A5B8() * *(s32 *)(a2 + 0x88);
                        if (a2[0x143] & 1) {
                if (a2[0x143] & 2) {
                    { s32 *v = (s32 *)(p + 0x60); for (i = 0; i < 3; i++) {
                        if (ppp_particle_rand_0028A5B8() > 0.5) v[i] = -v[i];
                    } }
                }
            } else if (a2[0x143] & 2) {
                { s32 *v = (s32 *)(p + 0x60); for (i = 0; i < 3; i++) v[i] = -v[i]; }
            }
        }
    }
    if (a2[0x143] & 4) {
        { s32 *b = (s32 *)(p + 0x60); for (i = 0; i < 3; i++) pos[i] += b[i]; }
            }
    if (a2[0x143] & 8) {
        { s32 *a = (s32 *)(p + 0x54), *b = (s32 *)(p + 0x60); for (i = 0; i < 3; i++) a[i] += b[i]; }
    }
    for (i = 0; i < 3; i++) {
        if (pos[i] < -0x8000 || pos[i] > 0x7FFF) pos[i] = pos[i] % 0x8000;
    }
    *(f32 *)(p + 0x6C) = *(f32 *)(a2 + 0x90);
    *(f32 *)(p + 0x70) = *(f32 *)(a2 + 0x94);
    *(f32 *)(p + 0x74) = *(f32 *)(a2 + 0x98);
    *(f32 *)(p + 0x78) = *(f32 *)(a2 + 0xA0);
    *(f32 *)(p + 0x7C) = *(f32 *)(a2 + 0xA4);
    *(f32 *)(p + 0x80) = *(f32 *)(a2 + 0xA8);
        if (a2[0x142]) {
        if (a2[0x142] & 0x20) {
            f32 n = ppp_particle_rand_0028A5B8() * *(f32 *)(a2 + 0xC0);
            *(f32 *)(p + 0x8C) = n;
            *(f32 *)(p + 0x88) = n;
            *(f32 *)(p + 0x84) = n;
                        if (a2[0x142] & 1) {
                if (a2[0x142] & 2) {
                    if (ppp_particle_rand_0028A5B8() > 0.5) {
                        { f32 *v = (f32 *)(p + 0x84); for (i = 0; i < 3; i++) v[i] = -v[i]; }
                    }
                }
            } else if (a2[0x142] & 2) {
                { f32 *v = (f32 *)(p + 0x84); for (i = 0; i < 3; i++) v[i] = -v[i]; }
            }
        } else {
            *(f32 *)(p + 0x84) = ppp_particle_rand_0028A5B8() * *(f32 *)(a2 + 0xC0);
            *(f32 *)(p + 0x88) = ppp_particle_rand_0028A5B8() * *(f32 *)(a2 + 0xC4);
            *(f32 *)(p + 0x8C) = ppp_particle_rand_0028A5B8() * *(f32 *)(a2 + 0xC8);
                        if (a2[0x142] & 1) {
                if (a2[0x142] & 2) {
                    { f32 *v = (f32 *)(p + 0x84); for (i = 0; i < 3; i++) {
                        if (ppp_particle_rand_0028A5B8() > 0.5) v[i] = -v[i];
                    } }
                }
            } else if (a2[0x142] & 2) {
                { f32 *v = (f32 *)(p + 0x84); for (i = 0; i < 3; i++) v[i] = -v[i]; }
            }
        }
    }
    if (a2[0x142] & 4) {
        { f32 *a = (f32 *)(p + 0x6C), *b = (f32 *)(p + 0x84); for (i = 0; i < 3; i++) a[i] += b[i]; }
            }
    if (a2[0x142] & 8) {
        { f32 *a = (f32 *)(p + 0x78), *b = (f32 *)(p + 0x84); for (i = 0; i < 3; i++) a[i] += b[i]; }
    }
    *(f32 *)(p + 0x90) = *(f32 *)(a2 + 0x110);
    *(f32 *)(p + 0x94) = *(f32 *)(a2 + 0x11C);
    if (*(f32 *)(a2 + 0x118) != 0.0f) {
        f32 rr = ppp_particle_rand_0028A5B8();
        f32 ww = *(f32 *)(a2 + 0x118);
        *(f32 *)(p + 0x90) += (ww + ww) * rr - ww;
    }
    *(f32 *)(p + 0x98) = *(f32 *)(a2 + 0xD0);
    *(f32 *)(p + 0x9C) = *(f32 *)(a2 + 0xDC);
    *(f32 *)(p + 0xA0) = *(f32 *)(a2 + 0xD4);
    *(f32 *)(p + 0xA4) = *(f32 *)(a2 + 0xE0);
    switch (a2[0x144]) {
    case 1:
        *(f32 *)(p + 0x98) *= ppp_particle_rand_0028A5B8();
        break;
    case 4:
        *(f32 *)(p + 0x98) *= ppp_particle_rand_0028A5B8();
    case 2:
        *(f32 *)(p + 0x9C) *= ppp_particle_rand_0028A5B8();
        break;
    case 3:
        w = ppp_particle_rand_0028A5B8();
        *(f32 *)(p + 0x98) *= w;
        *(f32 *)(p + 0x9C) *= w;
        break;
    }
    if (*(u16 *)(a2 + 0x26)) *(u16 *)(p + 0x40) = *(u16 *)(a2 + 0x26);
    else *(u16 *)(p + 0x40) = 0xFFFF;
    p[0xAC] = 0;
    if (q) sceVu0CopyMatrix((s32)q, D_00556620);
    if (r) {
        *(f32 *)(r + 0x10) = *(f32 *)(a2 + 0x2C);
        *(f32 *)(r + 0x14) = *(f32 *)(a2 + 0x30);
        *(f32 *)(r + 0x18) = *(f32 *)(a2 + 0x34);
        *(f32 *)(r + 0x1C) = *(f32 *)(a2 + 0x38);
    }
}

#define F(b, o) (*(f32 *)((b) + (o)))
#define I(b, o) (*(s32 *)((b) + (o)))

typedef struct { u8 pad0[0x48]; s32 pos[3]; s32 vel[3]; u8 pad60[0xC]; f32 rot[3]; f32 rotv[3]; } P_0028B620;

static inline void Vu0Move_0028B620(f32 *d, f32 *v, f32 *s, f32 *w, f32 *t) {
    __asm__ volatile("lqc2 $vf1, 0x0(%0)\n\tlqc2 $vf2, 0x0(%1)\n\tlw $8, 0x0(%2)\n\tqmtc2 $8, $vf3\n\tlqc2 $vf4, 0x0(%3)\n\tlw $9, 0x0(%4)\n\tqmtc2 $9, $vf5\n\t.word 0x4BC31098\n\t.word 0x4BC52118\n\t.word 0x4BC20868\n\t.word 0x4BC40868\n\tsqc2 $vf1, 0x0(%0)" : : "r"(d), "r"(v), "r"(s), "r"(w), "r"(t) : "$8", "$9", "memory");
}

void ppp_particle_update_0028B620(u8 *o, u8 *a, u8 *p, s32 a3, u8 *r) {
    s32 c = (s16)*(u16 *)((u8 *)a3 + 6) >> 7;
    s32 i;

    if (r) {
        f32 *v = (f32 *)r;
        f32 x = v[4], y = v[5], z = v[6], w = v[7];
        v[0] += x;
        v[1] += y;
        v[2] += z;
        v[3] += w;
        c += (s32)v[3];
        if (c >= 0x100) c = 0xFF;
        v[4] = x + F(a, 0x3C);
        v[5] = y + F(a, 0x40);
        v[6] = z + F(a, 0x44);
        v[7] = w + F(a, 0x48);
    }
    for (i = 0; i < 3; i++) {
        ((P_0028B620 *)p)->pos[i] += ((P_0028B620 *)p)->vel[i];
    }
    if (a[0x143] & 0x10) {
        I(p, 0x54) += I(a, 0x70) + I(p, 0x60);
        I(p, 0x58) += I(a, 0x74) + I(p, 0x64);
        I(p, 0x5C) += I(a, 0x78) + I(p, 0x68);
    } else {
        I(p, 0x54) += I(a, 0x70);
        I(p, 0x58) += I(a, 0x74);
        I(p, 0x5C) += I(a, 0x78);
    }
    for (i = 0; i < 3; i++) {
        while (((P_0028B620 *)p)->pos[i] > 0x7FFF) ((P_0028B620 *)p)->pos[i] -= 0x10000;
    }
    for (i = 0; i < 3; i++) {
        ((P_0028B620 *)p)->rot[i] += ((P_0028B620 *)p)->rotv[i];
    }
    if (a[0x142] & 0x10) {
        F(p, 0x78) += F(a, 0xB0) + F(p, 0x84);
        F(p, 0x7C) += F(a, 0xB4) + F(p, 0x88);
        F(p, 0x80) += F(a, 0xB8) + F(p, 0x8C);
    } else {
        F(p, 0x78) += F(a, 0xB0);
        F(p, 0x7C) += F(a, 0xB4);
        F(p, 0x80) += F(a, 0xB8);
    }
    F(p, 0x90) += F(a, 0x114);
    if (a[0x14B] == 0) {
        if (F(a, 0x110) > 0.0f && F(a, 0x114) < 0.0f) {
            if (F(p, 0x90) < 0.0f) F(p, 0x90) = 0.0f;
        } else if (F(a, 0x110) < 0.0f && F(a, 0x114) > 0.0f) {
            if (F(p, 0x90) > 0.0f) F(p, 0x90) = 0.0f;
        }
    }
    F(p, 0x94) += F(a, 0x120);
    Vu0Move_0028B620((f32 *)(p + 0x30), (f32 *)(p + 0x10), (f32 *)(p + 0x90), (f32 *)o, (f32 *)(p + 0x94));
    F(p, 0x98) += F(p, 0xA0);
    F(p, 0x9C) += F(p, 0xA4);
    F(p, 0xA0) += F(a, 0xD8);
    F(p, 0xA4) += F(a, 0xE4);
    if (*(u16 *)(a + 0x26)) *(u16 *)(p + 0x40) -= 1;
    p[0xAC]++;
    if (p[0xAD] != 0 && p[0xAD] >= p[0xAC]) {
        F(p, 0xA8) -= (f32)c / (f32)p[0xAD];
    }
    if (p[0xAE] != 0 && p[0xAE] >= *(u16 *)(p + 0x40)) {
        F(p, 0xA8) += (f32)c / (f32)a[0x29];
    }
}

void ppp_particle_step_all_0028BA70(s32 a0, u8 *a1, u8 *a2, s32 a3) {
    s32 n = *(s32 *)(a1 + 0x1C);
    u8 *p = *(u8 **)(a1 + 0x10);
    u8 *q = *(u8 **)(a1 + 0x14);
    u8 *r = *(u8 **)(a1 + 0x18);
    s32 cnt = 0;
    s32 i;
    if (D_005568B4 == 0) { *(u16 *)(a1 + 0x20) += 1;
    for (i = 0;
    i < n;
    i++) { if (*(u16 *)(p + 0x40)) { ppp_particle_update_0028B620(a1, a2, p, a3, r);
    } else if (*(u16 *)(a2 + 0x24) <= *(u16 *)(a1 + 0x20)) { if (cnt < *(u16 *)(a2 + 0x22)) { ppp_particle_emit_0028A698(a0, a1, a2, a3, p, q, r);
    cnt++;
    } } if (q) q += 0x40;
    if (r) r += 0x20;
    p += 0xB0;
    } if (cnt > 0) *(u16 *)(a1 + 0x20) = 0;
    };
}

s32 ppp_particle_is_drawable_0028A650(u8 *, u8 *);

typedef struct {
    f32 x, y, z, w;
    s32 parts;
    s32 extA;
    s32 extB;
    s32 count;
} Emit28BBA0;

void ppp_particle_calc_0028BBA0(u8 *a0, u8 *a1, u8 *a2) {
    s32 *off = *(s32 **)(a2 + 0xC);
    Emit28BBA0 *p = (Emit28BBA0 *)(a0 + (off[2] + 0xA0));
    u8 *r = a0 + (off[1] + 0xA0);
    if (p->parts == 0) {
        s32 q;
        p->count = *(u16 *)(a1 + 0x20);
        q = ppp_mem_alloc_002581E8(D_00556614, D_00556614 + 0x10, p->count * 0xB0);
        p->parts = q;
        if (q) memset_lib(q, 0, p->count * 0xB0);
        if (a1[0x146]) {
            q = ppp_mem_alloc_002581E8(D_00556614, D_00556614 + 0x10, p->count << 6);
            p->extA = q;
            if (q) memset_lib(q, 0, p->count << 6);
        }
        if (a1[0x141]) {
            q = ppp_mem_alloc_002581E8(D_00556614, D_00556614 + 0x10, p->count << 5);
            p->extB = q;
            if (q) memset_lib(q, 0, p->count << 5);
        }
        p->x = *(f32 *)(a1 + 0x100);
        p->y = *(f32 *)(a1 + 0x104);
        p->z = *(f32 *)(a1 + 0x108);
        p->w = 0.0f;
        sceVu0Normalize((s32)p, (s32)p);
    }
    if (ppp_particle_is_drawable_0028A650((u8 *)p, a1)) {
        ppp_particle_step_all_0028BA70((s32)a0, (u8 *)p, a1, (s32)r);
    }
}

void ppp_particle_build_base_matrix_0028BD30(u8 *a0, void *a1, u8 *a2, u8 *a3) {
    s32 t = *(s32 *)(a3 + 0x14);
    sceVu0UnitMatrix(a1);
    switch (a2[0x2A]) { case 0: case 2: case 4: case 6: case 8: default: if (t == 0) sceVu0MulMatrix(a1, D_005566A0, a0 + 0x10);
    break;
    case 1: case 3: case 5: case 7: case 9: sceVu0MulMatrix(a1, D_005566A0, a0 + 0x10);
    break;
    };
}

extern u8 D_005566E0[];

void ppp_particle_build_matrix_0028BE00(u8 *a0, void *a1, u8 *m, u8 *info, u8 *p, u8 *q, void *out, u8 flag) {
    u8 v[0x10];
    u8 m1[0x40];
    u8 m2[0x40];
    f32 rot[4];
    u8 *pos;
    s32 i;

    if (info[0x145] != 0) {
        sceVu0CopyMatrix((s32)m, p);
    } else {
        sceVu0UnitMatrix(m);
        sceVu0CopyVector(m + 0x30, p + 0x30);
    }
    pos = m + 0x30;
    if (*(u64 *)(p + 0x48) != 0 || *(s32 *)(p + 0x50) != 0) {
        for (i = 0; i < 3; i++) {
            rot[i] = (f32)((s32 *)(p + 0x48))[i] * 3.14159265f * (1.0f / 32768.0f);
        }
        sceVu0UnitMatrix(m2);
        ((void (*)(void *, void *, f32 *))sceVu0RotMatrix)(m2, m2, rot);
        sceVu0MulMatrix(m, m, m2);
    }
    p += 0x6C;
    for (i = 0; i < 3; i++) {
        sceVu0ScaleVector(m + i * 0x10, m + i * 0x10, ((f32 *)p)[i]);
    }
    switch (info[0x2A]) {
    case 0:
    case 2:
    case 4:
    case 6:
    case 8:
    default:
        if (q == NULL) {
            sceVu0CopyVector(v, pos);
            sceVu0MulMatrix(m, D_005566A0, m);
            sceVu0ApplyMatrix(pos, a1, v);
            if (flag) {
                sceVu0CopyMatrix((s32)out, m);
            }
            sceVu0MulMatrix(m, D_00556760, m);
        } else {
            sceVu0MulMatrix(m1, q, a0 + 0x10);
            sceVu0MulMatrix(m1, D_00556660, m1);
            sceVu0CopyVector(v, pos);
            sceVu0MulMatrix(m, D_005566A0, m);
            sceVu0ApplyMatrix(pos, m1, v);
            if (flag) {
                sceVu0CopyMatrix((s32)out, m);
            }
            sceVu0MulMatrix(m, D_00556760, m);
        }
        break;
    case 1:
    case 3:
    case 5:
    case 7:
    case 9:
        sceVu0ApplyMatrix(v, a1, pos);
        sceVu0MulMatrix(m, D_005566E0, m);
        sceVu0CopyVector(pos, v);
        if (flag) {
            sceVu0CopyMatrix((s32)out, m);
        }
        sceVu0MulMatrix(m, D_00556760, m);
        break;
    }
}

typedef struct { u8 p[0x1C]; u8 *w; } E_0028C0A8;
typedef struct { u8 p[0x20]; E_0028C0A8 *e; } H_0028C0A8;
typedef struct {
    s32 flags;
    s32 x4;
    u16 x8;
    u8 xA;
    u8 padB;
    s32 xC;
    s32 uv[2];
    u8 rgba[4];
    s32 x1C;
    f32 *x20;
    s32 x24;
    s32 x28;
    s32 x2C;
    s32 x30;
    s32 x34;
    s32 x38;
    s32 x3C;
    s32 x40;
    f32 *x44;
    u8 pad48[0x28];
} Pkt_0028C0A8;

s32 ppp_particle_is_drawable_0028A650(u8 *, u8 *);
void ppp_particle_build_matrix_0028BE00(u8 *, void *, u8 *, u8 *, u8 *, u8 *, void *, u8);

void ppp_particle_draw_0028C0A8(u8 *a0, u8 *a1, u8 *a2) {
    f32 m1[16];
    f32 m2[16];
    f32 m3[16];
    f32 vec[4];
    Pkt_0028C0A8 pkt;
    s32 baseR, baseG, baseB, baseA;
    s32 *ofs = *(s32 **)(a2 + 0xC);
    u8 *s = a0 + (ofs[2] + 0xA0);
    u8 *c = a0 + (ofs[1] + 0xA0);
    s32 n = *(s32 *)(s + 0x1C);
    u8 *p = *(u8 **)(s + 0x10);
    u8 *q = *(u8 **)(s + 0x14);
    u8 *r = *(u8 **)(s + 0x18);
    u8 *t;
    s32 i;
    s32 cr, cg, cb, ca;

    if (ppp_particle_is_drawable_0028A650(s, a1) && *(s32 *)(a1 + 4) != 0xFFFF) {
        ppp_particle_build_base_matrix_0028BD30(a0, m1, a1, s);
        {
            E_0028C0A8 *e = &((H_0028C0A8 *)D_00556614)->e[*(s32 *)(a1 + 4)];
            t = e->w;
        }
        if (a1[0xD]) {
            pkt.x44 = m3;
            vec[0] = *(f32 *)(a1 + 0x10);
            vec[1] = *(f32 *)(a1 + 0x14);
            vec[2] = *(f32 *)(a1 + 0x18);
            vec[3] = 0.0f;
        } else {
            pkt.x44 = 0;
        }
        pkt.x38 = *(s32 *)(a0 + 0x90);
        pkt.x3C = *(s32 *)(a0 + 0x94);
        pkt.x4 = D_003543C8;
        pkt.x2C = 0;
        pkt.x28 = 0;
        pkt.x24 = 0;
        pkt.xA = 0;
        pkt.x1C = 0;
        pkt.x20 = m2;
        pkt.xC = 0;
        *(s64 *)pkt.uv = 0;
        pkt.x40 = 0;
        pkt.flags = 0;
        if (a1[8] & 2) {
            pkt.flags = 4;
            if (!(*(s32 *)t & 1)) pkt.flags = 0xC;
        } else {
            if (a1[8] & 1) pkt.flags = 0x80;
            if (!(*(s32 *)t & 1)) pkt.flags |= 8;
        }
        if (!(*(s32 *)t & 2)) pkt.flags |= 0x10;
        if (a1[9]) pkt.flags |= 0x200;
        if (a1[0xB]) pkt.flags |= 0x100;
        baseR = *(s16 *)(c + 0) >> 7;
        baseG = *(s16 *)(c + 2) >> 7;
        baseB = *(s16 *)(c + 4) >> 7;
        baseA = *(s16 *)(c + 6) >> 7;
        pkt.x8 = *(u16 *)(t + 0x16);
        for (i = 0; i < n; i++) {
            if (*(u16 *)(p + 0x40)) {
                ppp_particle_build_matrix_0028BE00(a0, m1, (u8 *)m2, a1, p, q, m3, a1[0xD]);
                if (a1[0xD]) {
                    sceVu0AddVector((s32)&m3[12], (s32)&m3[12], vec);
                    sceVu0MulMatrix(m3, D_00556760, m3);
                }
                cr = baseR + *(s8 *)(p + 0x42);
                cg = baseG + *(s8 *)(p + 0x43);
                cb = baseB + *(s8 *)(p + 0x44);
                ca = baseA + (f32)*(s8 *)(p + 0x45) - *(f32 *)(p + 0xA8);
                if (r) {
                    cr += (s32)((f32 *)r)[0];
                    cg += (s32)((f32 *)r)[1];
                    cb += (s32)((f32 *)r)[2];
                    ca += (s32)((f32 *)r)[3];
                }
                if (cr < 0) cr = 0;
                else cr = cr < 0x100 ? cr : 0xFF;
                if (cg < 0) cg = 0;
                else cg = cg < 0x100 ? cg : 0xFF;
                if (cb < 0) cb = 0;
                else cb = cb < 0x100 ? cb : 0xFF;
                if (ca < 0) ca = 0;
                else ca = ca < 0x80 ? ca : 0x7F;
                pkt.rgba[0] = cr;
                pkt.rgba[1] = cg;
                pkt.rgba[2] = cb;
                pkt.rgba[3] = ca;
                pkt.x34 = D_005568C8;
                pkt.uv[0] = *(f32 *)(p + 0x98) * 65536.0f;
                pkt.uv[1] = *(f32 *)(p + 0x9C) * 65536.0f;
                D_005568C8 = md_draw_002C0D18((s32)t, &pkt);
            }
            if (q) q += 0x40;
            if (r) r += 0x20;
            p += 0xB0;
        }
    }
}

void ppp_particle_init_0028C4C0(u8 *a, u8 *b) {
    u8 *p = a + (*(s32 *)(*(u8 **)(b + 0xC) + 8) + 0xA0);
    *(u128 *)p = 0;
    *(s32 *)(p + 0x10) = 0;
    *(s32 *)(p + 0x14) = 0;
    *(s32 *)(p + 0x18) = 0;
    *(s32 *)(p + 0x1C) = 0;
    *(s16 *)(p + 0x20) = 0;
    *(s16 *)(p + 0x22) = 0;
}

void ppp_particle_free_buffers3_0028C4F8(u8 *a, u8 *b) {
    u8 *p = a + ((*(s32 **)(b + 0xC))[2] + 0xA0);
    if (*(s32 *)(p + 0x10)) { ppp_mem_free_00258270((u8 *)D_00556614, D_00556614 + 0x10, *(s32 *)(p + 0x10));
    *(s32 *)(p + 0x10) = 0;
    } if (*(s32 *)(p + 0x14)) { ppp_mem_free_00258270((u8 *)D_00556614, D_00556614 + 0x10, *(s32 *)(p + 0x14));
    *(s32 *)(p + 0x14) = 0;
    } if (*(s32 *)(p + 0x18)) { ppp_mem_free_00258270((u8 *)D_00556614, D_00556614 + 0x10, *(s32 *)(p + 0x18));
    *(s32 *)(p + 0x18) = 0;
    };
}

f32 ppp_particle2_rand_0028C578(void) {
    return vu0_rand();
}

s8 ppp_particle2_rand_spread_s8_0028C5B0(u8 a) {
    f32 t = ppp_particle2_rand_0028C578();
    return (a * 2) * t - (a >> 1);
}

s32 ppp_particle2_is_drawable_0028C608(u8 *e, u8 *x) {
    if (!*(s32 *)e) return 0;
    if (x[0x11E] && !((s32 *)e)[1]) return 0;
    return 1;
}

void ppp_particle2_randomize_params_0028C638(u8 *a, u8 *p, u8 *r) {
    s32 i;
    s32 *pos;
    p[0x22] = ppp_particle2_rand_spread_s8_0028C5B0(a[0x34]);
    p[0x23] = ppp_particle2_rand_spread_s8_0028C5B0(a[0x35]);
    p[0x24] = ppp_particle2_rand_spread_s8_0028C5B0(a[0x36]);
    p[0x25] = ppp_particle2_rand_spread_s8_0028C5B0(a[0x37]);
    if (a[0x12]) {
        ((Bf_0028C638 *)(p + 0x98))->x0 = a[0x12];
        ((Bf_0028C638 *)(p + 0x98))->x9 = 1;
    }
    *(s32 *)(p + 0x28) = *(s32 *)(a + 0x40);
    *(s32 *)(p + 0x2C) = *(s32 *)(a + 0x44);
    *(s32 *)(p + 0x30) = *(s32 *)(a + 0x48);
    *(s32 *)(p + 0x34) = *(s32 *)(a + 0x50);
    *(s32 *)(p + 0x38) = *(s32 *)(a + 0x54);
    *(s32 *)(p + 0x3C) = *(s32 *)(a + 0x58);
    if (a[0x120]) {
        if (a[0x120] & 0x20) {
            s32 n = ppp_particle2_rand_0028C578() * *(s32 *)(a + 0x70);
            *(s32 *)(p + 0x48) = n;
            *(s32 *)(p + 0x44) = n;
            *(s32 *)(p + 0x40) = n;
            if (a[0x120] & 1) {
                if (a[0x120] & 2) {
                    if (ppp_particle2_rand_0028C578() > 0.5) {
                        { s32 *v = (s32 *)(p + 0x40); for (i = 0; i < 3; i++) v[i] = -v[i]; }
                    }
                }
            } else if (a[0x120] & 2) {
                { s32 *v = (s32 *)(p + 0x40); for (i = 0; i < 3; i++) v[i] = -v[i]; }
            }
        } else {
            *(s32 *)(p + 0x40) = ppp_particle2_rand_0028C578() * *(s32 *)(a + 0x70);
            *(s32 *)(p + 0x44) = ppp_particle2_rand_0028C578() * *(s32 *)(a + 0x74);
            *(s32 *)(p + 0x48) = ppp_particle2_rand_0028C578() * *(s32 *)(a + 0x78);
            if (a[0x120] & 1) {
                if (a[0x120] & 2) {
                    { s32 *v = (s32 *)(p + 0x40); for (i = 0; i < 3; i++) {
                        if (ppp_particle2_rand_0028C578() > 0.5) v[i] = -v[i];
                    } }
                }
            } else if (a[0x120] & 2) {
                { s32 *v = (s32 *)(p + 0x40); for (i = 0; i < 3; i++) v[i] = -v[i]; }
            }
        }
    }
    pos = (s32 *)(p + 0x28);
    if (a[0x120] & 4) {
        { s32 *b = (s32 *)(p + 0x40); for (i = 0; i < 3; i++) pos[i] += b[i]; }
    }
    if (a[0x120] & 8) {
        { s32 *c = (s32 *)(p + 0x34), *b = (s32 *)(p + 0x40); for (i = 0; i < 3; i++) c[i] += b[i]; }
    }
    for (i = 0; i < 3; i++) {
        if (pos[i] < -0x8000 || pos[i] > 0x7FFF) pos[i] = pos[i] % 0x8000;
    }
    *(f32 *)(p + 0x54) = *(f32 *)(a + 0x80);
    *(f32 *)(p + 0x58) = *(f32 *)(a + 0x84);
    *(f32 *)(p + 0x5C) = *(f32 *)(a + 0x88);
    *(f32 *)(p + 0x60) = *(f32 *)(a + 0x90);
    *(f32 *)(p + 0x64) = *(f32 *)(a + 0x94);
    *(f32 *)(p + 0x68) = *(f32 *)(a + 0x98);
    if (a[0x11F]) {
        if (a[0x11F] & 0x20) {
            f32 n = ppp_particle2_rand_0028C578() * *(f32 *)(a + 0xB0);
            *(f32 *)(p + 0x74) = n;
            *(f32 *)(p + 0x70) = n;
            *(f32 *)(p + 0x6C) = n;
            if (a[0x11F] & 1) {
                if (a[0x11F] & 2) {
                    if (ppp_particle2_rand_0028C578() > 0.5) {
                        { f32 *v = (f32 *)(p + 0x6C); for (i = 0; i < 3; i++) v[i] = -v[i]; }
                    }
                }
            } else if (a[0x11F] & 2) {
                { f32 *v = (f32 *)(p + 0x6C); for (i = 0; i < 3; i++) v[i] = -v[i]; }
            }
        } else {
            *(f32 *)(p + 0x6C) = ppp_particle2_rand_0028C578() * *(f32 *)(a + 0xB0);
            *(f32 *)(p + 0x70) = ppp_particle2_rand_0028C578() * *(f32 *)(a + 0xB4);
            *(f32 *)(p + 0x74) = ppp_particle2_rand_0028C578() * *(f32 *)(a + 0xB8);
            if (a[0x11F] & 1) {
                if (a[0x11F] & 2) {
                    { f32 *v = (f32 *)(p + 0x6C); for (i = 0; i < 3; i++) {
                        if (ppp_particle2_rand_0028C578() > 0.5) v[i] = -v[i];
                    } }
                }
            } else if (a[0x11F] & 2) {
                { f32 *v = (f32 *)(p + 0x6C); for (i = 0; i < 3; i++) v[i] = -v[i]; }
            }
        }
    }
    if (a[0x11F] & 4) {
        { f32 *c = (f32 *)(p + 0x54), *b = (f32 *)(p + 0x6C); for (i = 0; i < 3; i++) c[i] += b[i]; }
    }
    if (a[0x11F] & 8) {
        { f32 *c = (f32 *)(p + 0x60), *b = (f32 *)(p + 0x6C); for (i = 0; i < 3; i++) c[i] += b[i]; }
    }
    *(f32 *)(p + 0x78) = *(f32 *)(a + 0xF0);
    if (*(f32 *)(a + 0xF8) != 0.0f) {
        f32 rr = ppp_particle2_rand_0028C578();
        f32 ww = *(f32 *)(a + 0xF8);
        *(f32 *)(p + 0x78) += (ww + ww) * rr - ww;
    }
    *(f32 *)(p + 0x7C) = *(f32 *)(a + 0xC0);
    *(f32 *)(p + 0x80) = *(f32 *)(a + 0xD0);
    *(f32 *)(p + 0x84) = *(f32 *)(a + 0xC4);
    *(f32 *)(p + 0x88) = *(f32 *)(a + 0xD4);
    if (a[0x121]) {
        if (a[0x121] & 0x20) {
            f32 n = ppp_particle2_rand_0028C578() * *(f32 *)(a + 0xCC);
            *(f32 *)(p + 0x90) = n;
            *(f32 *)(p + 0x8C) = n;
            if (a[0x121] & 1) {
                if (a[0x121] & 2) {
                    if (ppp_particle2_rand_0028C578() > 0.5) {
                        *(f32 *)(p + 0x8C) = -*(f32 *)(p + 0x8C);
                        *(f32 *)(p + 0x90) = -*(f32 *)(p + 0x90);
                    }
                }
            } else if (a[0x121] & 2) {
                *(f32 *)(p + 0x8C) = -*(f32 *)(p + 0x8C);
                *(f32 *)(p + 0x90) = -*(f32 *)(p + 0x90);
            }
        } else {
            *(f32 *)(p + 0x8C) = ppp_particle2_rand_0028C578() * *(f32 *)(a + 0xCC);
            *(f32 *)(p + 0x90) = ppp_particle2_rand_0028C578() * *(f32 *)(a + 0xDC);
            if (a[0x121] & 1) {
                if (a[0x121] & 2) {
                    if (ppp_particle2_rand_0028C578() > 0.5) *(f32 *)(p + 0x8C) = -*(f32 *)(p + 0x8C);
                    if (ppp_particle2_rand_0028C578() > 0.5) *(f32 *)(p + 0x90) = -*(f32 *)(p + 0x90);
                }
            } else if (a[0x121] & 2) {
                *(f32 *)(p + 0x8C) = -*(f32 *)(p + 0x8C);
                *(f32 *)(p + 0x90) = -*(f32 *)(p + 0x90);
            }
        }
    }
    if (a[0x121] & 4) {
        *(f32 *)(p + 0x7C) += *(f32 *)(p + 0x8C);
        *(f32 *)(p + 0x80) += *(f32 *)(p + 0x90);
    }
    if (a[0x121] & 8) {
        *(f32 *)(p + 0x84) += *(f32 *)(p + 0x8C);
        *(f32 *)(p + 0x88) += *(f32 *)(p + 0x90);
    }
    if (*(u16 *)(a + 0x10)) *(u16 *)(p + 0x20) = *(u16 *)(a + 0x10);
    else *(u16 *)(p + 0x20) = 0xFFFF;
    if (r) {
        *(f32 *)(r + 0x10) = *(f32 *)(a + 0x14);
        *(f32 *)(r + 0x14) = *(f32 *)(a + 0x18);
        *(f32 *)(r + 0x18) = *(f32 *)(a + 0x1C);
        *(f32 *)(r + 0x1C) = *(f32 *)(a + 0x20);
    }
    *(s32 *)(p + 0x94) = 0;
    switch (a[0x122]) {
    case 1:
        if (ppp_particle2_rand_0028C578() > 0.5f) *(f32 *)(p + 0x54) = -*(f32 *)(p + 0x54);
        break;
    case 2:
        if (ppp_particle2_rand_0028C578() > 0.5f) *(f32 *)(p + 0x58) = -*(f32 *)(p + 0x58);
        break;
    case 3:
        if (ppp_particle2_rand_0028C578() > 0.5f) *(f32 *)(p + 0x54) = -*(f32 *)(p + 0x54);
        if (ppp_particle2_rand_0028C578() > 0.5f) *(f32 *)(p + 0x58) = -*(f32 *)(p + 0x58);
        break;
    }
}

static inline f32 vlen_28CF10(f32 *p) {
    f32 r;
    __asm__ volatile("lqc2 $vf10, 0x0(%1)\n\t.word 0x4BCA52AA /* vmul.xyz $vf10, $vf10, $vf10 */\n\t.word 0x4A8A5280 /* vaddx.y $vf10, $vf10, $vf10x */\n\t.word 0x4A4A5281 /* vaddy.z $vf10, $vf10, $vf10y */\n\t.word 0x4B0A03BD /* vsqrt Q, $vf10z */\n\tvwaitq\n\t.word 0x4B0002A0 /* vaddq.x $vf10, $vf0, Q */\n\tqmfc2.ni %0, $vf10" : "=r"(r) : "r"(p) : "memory");
    return r;
}

void ppp_particle2_emit_0028CF10(u8 *a, u8 *b, f32 *c, u8 *d) {
    f32 v[4];
    f32 s;
    f32 t;

    memset_lib((s32)c, 0, 0xA0);
    if (d != 0) {
        memset_lib((s32)d, 0, 0x20);
    }
    v[0] = *(f32 *)(b + 0xE0);
    v[1] = *(f32 *)(b + 0xE4);
    v[2] = *(f32 *)(b + 0xE8);
    v[3] = 1.0f;
    sceVu0Normalize((s32)(c + 4), (s32)v);
    s = *(f32 *)(b + 0x104) + *(f32 *)(b + 0x108);
    t = s + s;
    do {
        c[0] = t * ppp_particle2_rand_0028C578() - s;
        c[1] = t * ppp_particle2_rand_0028C578() - s;
        c[2] = t * ppp_particle2_rand_0028C578() - s;
    } while (s < vlen_28CF10(c));
    c[3] = 1.0f;
    sceVu0ApplyMatrix(c, D_00556A40, c);
    ppp_particle2_randomize_params_0028C638(b, (u8 *)c, d);
}

typedef struct { u64 x0 : 8; u64 x8 : 1; u64 x9 : 1; u64 x10 : 1; u64 rest : 53; } Bf_0028D058;
typedef struct { u8 pad[0x28]; s32 pos[3]; s32 vel[3]; s32 acc[3]; u8 pad4C[8]; f32 rot[3]; f32 rotv[3]; } P_0028D058;

static inline f32 vlen_28D058(f32 *p) {
    f32 r;
    __asm__ volatile("lqc2 $vf10, 0x0(%1)\n\t.word 0x4BCA52AA /* vmul.xyz $vf10, $vf10, $vf10 */\n\t.word 0x4A8A5280 /* vaddx.y $vf10, $vf10, $vf10x */\n\t.word 0x4A4A5281 /* vaddy.z $vf10, $vf10, $vf10y */\n\t.word 0x4B0A03BD /* vsqrt Q, $vf10z */\n\tvwaitq\n\t.word 0x4B0002A0 /* vaddq.x $vf10, $vf0, Q */\n\tqmfc2.ni %0, $vf10" : "=r"(r) : "r"(p) : "memory");
    return r;
}

void ppp_particle2_update_0028D058(A_0028D670 *x, B_0028D670 *b, P_0028D670 *pp, s32 y, Q_0028D670 *qq) {
    u8 *a = (u8 *)b;
    u8 *p = (u8 *)pp;
    f32 *q = (f32 *)qq;
    f32 w[4];
    f32 v[4];
    f32 d[4];
    f32 m[16];
    f32 len;
    s32 i;

    if (q) {
        q[0] += q[4];
        q[1] += q[5];
        q[2] += q[6];
        q[3] += q[7];
        q[4] += *(f32 *)(a + 0x24);
        q[5] += *(f32 *)(a + 0x28);
        q[6] += *(f32 *)(a + 0x2C);
        q[7] += *(f32 *)(a + 0x30);
    }
    for (i = 0; i < 3; i++) ((P_0028D058 *)p)->pos[i] += ((P_0028D058 *)p)->vel[i];
    if (a[0x120] & 0x10) {
        *(s32 *)(p + 0x34) += *(s32 *)(a + 0x60) + *(s32 *)(p + 0x40);
        *(s32 *)(p + 0x38) += *(s32 *)(a + 0x64) + *(s32 *)(p + 0x44);
        *(s32 *)(p + 0x3C) += *(s32 *)(a + 0x68) + *(s32 *)(p + 0x48);
    } else {
        *(s32 *)(p + 0x34) += *(s32 *)(a + 0x60);
        *(s32 *)(p + 0x38) += *(s32 *)(a + 0x64);
        *(s32 *)(p + 0x3C) += *(s32 *)(a + 0x68);
    }
    for (i = 0; i < 3; i++) {
        while (((P_0028D058 *)p)->pos[i] > 0x7FFF) ((P_0028D058 *)p)->pos[i] -= 0x10000;
    }
    for (i = 0; i < 3; i++) ((P_0028D058 *)p)->rot[i] += ((P_0028D058 *)p)->rotv[i];
    if (a[0x11F] & 0x10) {
        *(f32 *)(p + 0x60) += *(f32 *)(a + 0xA0) + *(f32 *)(p + 0x6C);
        *(f32 *)(p + 0x64) += *(f32 *)(a + 0xA4) + *(f32 *)(p + 0x70);
        *(f32 *)(p + 0x68) += *(f32 *)(a + 0xA8) + *(f32 *)(p + 0x74);
    } else {
        *(f32 *)(p + 0x60) += *(f32 *)(a + 0xA0);
        *(f32 *)(p + 0x64) += *(f32 *)(a + 0xA4);
        *(f32 *)(p + 0x68) += *(f32 *)(a + 0xA8);
    }
    *(f32 *)(p + 0x78) += *(f32 *)(a + 0xF4);
    sceVu0ScaleVectorXYZ(v, (f32 *)(p + 0x10), *(f32 *)(p + 0x78));
    ((void (*)(u8 *, u8 *, f32 *))sceVu0AddVector)(p, p, v);
    *(f32 *)(p + 0xC) = 1.0f;
    ((void (*)(f32 *, u8 *, u8 *))sceVu0SubVector)(w, p, D_00556A80);
    ((void (*)(f32 *, f32 *))sceVu0Normalize)(v, w);
    v[3] = 1.0f;
    len = vlen_28D058(w);
    *(f32 *)(p + 0x7C) += *(f32 *)(p + 0x84);
    *(f32 *)(p + 0x80) += *(f32 *)(p + 0x88);
    *(f32 *)(p + 0x84) += *(f32 *)(a + 0xC8);
    *(f32 *)(p + 0x88) += *(f32 *)(a + 0xD8);
    if (*(u16 *)(a + 0x10) && *(u16 *)(a + 0x10) != 0xFFFF) {
        *(u16 *)(p + 0x20) -= 1;
    }
    if (*(u64 *)(p + 0x98) & 0x200) {
        if (*(u8 *)(p + 0x98)) {
            *(f32 *)(p + 0x94) = 1.0f - (f32)*(u8 *)(p + 0x98) / (f32)a[0x12];
            *(u8 *)(p + 0x98) -= 1;
        } else {
            *(f32 *)(p + 0x94) = 1.0f;
            *(u64 *)(p + 0x98) &= ~0x200;
        }
    } else if (*(u64 *)(p + 0x98) & 0x400) {
        if (*(u8 *)(p + 0x98)) {
            *(f32 *)(p + 0x94) = (f32)*(u8 *)(p + 0x98) / (f32)a[0x12];
            *(u8 *)(p + 0x98) -= 1;
        } else {
            *(f32 *)(p + 0x94) = 0;
            *(u64 *)(p + 0x98) &= ~0x400;
        }
    } else {
        if (a[0x13] && a[0x13] >= *(u16 *)(p + 0x20)) {
            *(u8 *)(p + 0x98) = a[0x13];
            *(u64 *)(p + 0x98) |= 0x400;
        }
        *(f32 *)(p + 0x94) = 1.0f;
    }
    if (*(f32 *)(a + 0x104) + *(f32 *)(a + 0x108) < len) {
        *(f32 *)(p + 0x94) = 0;
    } else if (*(f32 *)(a + 0x104) < len) {
        *(f32 *)(p + 0x94) *= 1.0f - (len - *(f32 *)(a + 0x104)) / *(f32 *)(a + 0x100);
    }
    if (sceVu0InnerProduct(v, D_00566830) < 0.0f) {
        *(u64 *)(p + 0x98) |= 0x100;
    } else {
        *(u64 *)(p + 0x98) &= ~0x100;
    }
    if (*(f32 *)(a + 0x104) + *(f32 *)(a + 0x108) < len) {
        f32 n = -(*(f32 *)(a + 0x104) + *(f32 *)(a + 0x108));
        for (i = 0; i < 3; i++) {
            d[i] = ppp_particle2_rand_0028C578() * 1.2566371f - 0.62831855f;
        }
        ((void (*)(f32 *, u8 *, f32 *))sceVu0RotMatrix)(m, D_00556AA0, d);
        sceVu0ApplyMatrix(d, m, v);
        sceVu0ScaleVector(d, d, n);
        ((void (*)(u8 *, u8 *, f32 *))sceVu0AddVector)(p, D_00556A80, d);
        *(f32 *)(p + 0xC) = 1.0f;
        ppp_particle2_randomize_params_0028C638(a, p, (u8 *)q);
    }
}

void ppp_particle2_step_all_0028D670(A_0028D670 *a0, B_0028D670 *a1, s32 a2) {
    s32 n = a0->n;
    P_0028D670 *p = a0->p;
    Q_0028D670 *q = a0->q;
    s32 cnt = 0;
    s32 i;
    if (D_005568B4 == 0 && a1->f4 != 0xFFFF) { a0->f10++;
    for (i = 0;
    i < n;
    i++) { if (p->f20) { ppp_particle2_update_0028D058(a0, a1, p, a2, q);
    } else if (a1->fE <= a0->f10) { if (cnt < a1->fC) { ppp_particle2_emit_0028CF10(a0, a1, p, q);
    cnt++;
    } } p++;
    if (q) q++;
    } if (cnt > 0) a0->f10 = 0;
    };
}

s32 ppp_particle2_is_drawable_0028C608(u8 *e, u8 *p);

static inline f32 vlen_28D788(f32 *p) {
    f32 r;
    __asm__ volatile("lqc2 $vf10, 0x0(%1)\n\t.word 0x4BCA52AA /* vmul.xyz $vf10, $vf10, $vf10 */\n\t.word 0x4A8A5280 /* vaddx.y $vf10, $vf10, $vf10x */\n\t.word 0x4A4A5281 /* vaddy.z $vf10, $vf10, $vf10y */\n\t.word 0x4B0A03BD /* vsqrt Q, $vf10z */\n\tvwaitq\n\t.word 0x4B0002A0 /* vaddq.x $vf10, $vf0, Q */\n\tqmfc2.ni %0, $vf10" : "=r"(r) : "r"(p) : "memory");
    return r;
}

void ppp_particle2_calc_0028D788(u8 *a, u8 *b, u8 *x) {
    s32 *c = *(s32 **)(x + 0xC);
    u8 *e = a + (c[2] + 0xA0);
    u8 *f = a + (c[1] + 0xA0);
    u8 *cam = D_00556610;
    f32 v[4];
    f32 len;
    f32 d;

    if (*(s32 *)e == 0) {
        ((s32 *)e)[2] = *(u16 *)(b + 0xA);
        if ((*(s32 *)e = ppp_mem_alloc_002581E8(D_00556614, D_00556614 + 0x10, ((s32 *)e)[2] * 0xA0)) != 0) {
            memset_lib(*(s32 *)e, 0, ((s32 *)e)[2] * 0xA0);
        }
        if (b[0x11E] != 0) {
            if ((*(s32 *)(e + 4) = ppp_mem_alloc_002581E8(D_00556614, D_00556614 + 0x10, ((s32 *)e)[2] << 5)) != 0) {
                memset_lib(*(s32 *)(e + 4), 0, ((s32 *)e)[2] << 5);
            }
        }
    }
    if (ppp_particle2_is_drawable_0028C608(e, b) != 0) {
        if (b[0x11C] != 0) {
            sceVu0SubVector((s32 *)v, (s32)D_00556A80, (s32)(cam + 0x40));
            len = vlen_28D788(v);
            if (*(f32 *)(b + 0x114) < len) {
                e[0x12] = 0;
            } else {
                e[0x12] = 1;
                d = *(f32 *)(b + 0x114) - len;
                if (d < *(f32 *)(b + 0x118)) {
                    *(f32 *)(e + 0xC) = d / *(f32 *)(b + 0x118);
                } else {
                    *(f32 *)(e + 0xC) = 1.0f;
                }
            }
        }
        if (e[0x12] != 0) {
            ppp_particle2_step_all_0028D670((A_0028D670 *)e, (B_0028D670 *)b, (s32)f);
        }
    }
}

void stub_0028D940(void) {
}

f32 ppp_particle2_build_matrix_0028D948(s32 a0, f32 *m, u8 *c, s32 a3, u8 *e) {
    f32 mtx[16];
    f32 ang[4];
    s32 i;
    f32 z;
    f32 *s;

    sceVu0UnitMatrix(m);
    if (*(s64 *)(e + 0x28) != 0 || *(s32 *)(e + 0x30) != 0) {
        for (i = 0; i < 3; i++) {
            ang[i] = (f32)((s32 *)(e + 0x28))[i] * 3.14159265f * (1.0f / 32768.0f);
        }
        sceVu0RotMatrix((s32)mtx, (s32)D_00556AA0, ang);
        sceVu0MulMatrix(m, m, mtx);
    }
    s = (f32 *)(e + 0x54);
    for (i = 0; i < 3; i++) {
        sceVu0ScaleVector(m + i * 4, m + i * 4, s[i]);
    }
    sceVu0CopyVector(m + 12, e);
    sceVu0ApplyMatrix(m + 12, D_00556660, m + 12);
    m[13] *= *(f32 *)(c + 0x10C);
    m[13] += *(f32 *)(c + 0x110);
    z = m[14];
    sceVu0MulMatrix(m, D_00556760, m);
    return z;
}

typedef struct {
    s32 f0;
    s32 f4;
    u16 f8;
    u8 fA;
    s32 fC;
    s32 f10;
    s32 f14;
    u8 col[4];
    s32 f1C;
    void *f20;
    s32 f24;
    s32 f28;
    s32 f2C;
    s32 f30;
    s32 f34;
    s32 f38;
    s32 f3C;
    s32 f40;
    s32 f44;
    s32 pad[10];
} S_0028DAE8;

s32 ppp_particle2_is_drawable_0028C608(u8 *e, u8 *p);
f32 ppp_particle2_build_matrix_0028D948(s32 a0, f32 *m, u8 *c, s32 a3, u8 *e);

void ppp_particle2_draw_0028DAE8(u8 *a, u8 *p, u8 *c) {
    f32 m0[16];
    f32 m1[16];
    S_0028DAE8 s;
    s32 baseR, baseG, baseB, baseA;
    u8 *info = *(u8 **)(c + 0xC);
    u8 *ent = a + (*(s32 *)(info + 8) + 0xA0);
    u8 *base = a + (*(s32 *)(info + 4) + 0xA0);
    s32 count = *(s32 *)(ent + 8);
    u8 *e = *(u8 **)ent;
    f32 *o = *(f32 **)(ent + 4);
    u8 *tex;
    s32 i;
    s32 r, g, b, al;
    f32 t;
    f32 lim;
    f32 len;

    if (!ppp_particle2_is_drawable_0028C608(ent, p)) return;
    if (!ent[0x12]) return;
    if (*(s32 *)(p + 4) == 0xFFFF) return;
    ((void (*)(void *, u8 *, u8 *))stub_0028D940)(m0, p, ent);
    tex = *(u8 **)(*(u8 **)(D_00556614 + 0x20) + (*(s32 *)(p + 4) << 5) + 0x1C);
    s.f38 = *(s32 *)(a + 0x90);
    s.f3C = *(s32 *)(a + 0x94);
    s.f4 = D_003543C8;
    s.f0 = 4;
    s.f44 = 0;
    s.f2C = 0;
    s.f28 = 0;
    s.f24 = 0;
    s.fA = 0;
    s.f1C = 0;
    s.f20 = m1;
    s.fC = 0;
    *(u64 *)&s.f10 = 0;
    s.f40 = 0;
    if (p[8]) s.f0 = 0x204;
    baseR = *(s16 *)(base + 0) >> 7;
    baseG = *(s16 *)(base + 2) >> 7;
    baseB = *(s16 *)(base + 4) >> 7;
    baseA = *(s16 *)(base + 6) >> 7;
    s.f8 = *(u16 *)(tex + 0x16);
    for (i = 0; i < count; e += 0xA0, i++, o = o ? o + 8 : o) {
        if (*(u16 *)(e + 0x20) == 0) continue;
        if (*(u64 *)(e + 0x98) & 0x100) continue;
        t = ppp_particle2_build_matrix_0028D948((s32)m0, m1, p, (s32)ent, e);
        lim = *(f32 *)(p + 0xFC);
        len = *(f32 *)(p + 0x100);
        if (t < lim - len) {
            *(f32 *)(e + 0x94) = 0.0f;
        } else if (t < lim) {
            *(f32 *)(e + 0x94) *= 1.0f - (lim - t) / len;
        }
        r = baseR + *(s8 *)(e + 0x22);
        g = baseG + *(s8 *)(e + 0x23);
        b = baseB + *(s8 *)(e + 0x24);
        al = baseA + *(s8 *)(e + 0x25);
        if (o) {
            r += (s32)o[0];
            g += (s32)o[1];
            b += (s32)o[2];
            al += (s32)o[3];
        }
        if (r < 0) r = 0;
        else r = r < 0xFF + 1 ? r : 0xFF;
        if (g < 0) g = 0;
        else g = g < 0xFF + 1 ? g : 0xFF;
        if (b < 0) b = 0;
        else b = b < 0xFF + 1 ? b : 0xFF;
        if (al < 0) al = 0;
        else al = al < 0x7F + 1 ? al : 0x7F;
        s.col[3] = al;
        s.col[0] = r;
        s.col[1] = g;
        s.col[2] = b;
        s.col[3] = s.col[3] * *(f32 *)(e + 0x94) * *(f32 *)(ent + 0xC);
        s.f10 = *(f32 *)(e + 0x7C) * 65536.0f;
        s.f14 = *(f32 *)(e + 0x80) * 65536.0f;
        if (s.col[3]) {
            s.f34 = D_005568C8;
            D_005568C8 = md_draw_002C0D18((s32)tex, &s);
        }
    }
}

void ppp_particle2_update_view_dir_0028DE78(void) {
    u8 *b = D_00566830;
    sceVu0SubVector((s32 *)b, (s32)D_00556A90, (s32)D_00556A80);
    sceVu0Normalize((s32)b, (s32)b);
    *(f32 *)(b + 0xC) = 1.0f;
}

void ppp_particle2_set_draw_flag_0028DED0(u8 *a, u8 *b) {
    u8 *p = a + ((*(s32 **)(b + 0xC))[2] + 0xA0);
    p[0x12] = 1;
    *(f32 *)(p + 0xC) = 1.0f;
    *(s32 *)(p + 4) = 0;
    *(s32 *)(p + 8) = 0;
    *(s16 *)(p + 0x10) = 0;
    *(s32 *)(p + 0) = 0;
}

void ppp_particle2_free_buffers_0028DF08(u8 *a, u8 *b) {
    u8 *q = a + (*(s32 *)(*(u8 **)(b + 0xC) + 8) + 0xA0);
    if (*(s32 *)(q + 0x0)) { ppp_mem_free_00258270((u8 *)D_00556614, D_00556614 + 0x10, *(s32 *)(q + 0x0));
    *(s32 *)(q + 0x0) = 0;
    } if (*(s32 *)(q + 0x4)) { ppp_mem_free_00258270((u8 *)D_00556614, D_00556614 + 0x10, *(s32 *)(q + 0x4));
    *(s32 *)(q + 0x4) = 0;
    };
}

void ppp_set_matrix_by_space_0028DF70(s32 a, u8 *b, s32 c) {
    switch (c) {
    case 0: mat_copy_002BDF68(a, (s32)(b + 0x10)); break;
    case 1: mat_identity_002BDEE0((void *)a); break;
    case 2: mat_mul_002BDDB8((void *)a, D_00556620, b + 0x10); break;
    }
}

void ppp_transform_vec_by_space_0028DFC8(f32 *out, s32 a1, s32 a2, s32 mode) {
    f32 m[16];
    switch (mode) {
    case 2:
        mat_mul_002BDDB8(m, D_00556620, (void *)(a1 + 0x10));
        mat_apply_vec_002BDFB8((s32)out, m, a2);
        break;
    case 1:
        __asm__ volatile("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r"(out), "r"(a2) : "$2", "memory");
        break;
    case 0:
    default:
        mat_apply_vec_002BDFB8((s32)out, (void *)(a1 + 0x10), a2);
        break;
    }
}

typedef struct { s16 x, y, z, w; } SVec_0028E060;

void ppp_transform_svec_by_space_0028E060(f32 *out, s32 a1, s32 a2, s32 mode) {
    f32 m[16];
    f32 v[4];
    v[0] = ((SVec_0028E060 *)a2)->x;
    v[1] = ((SVec_0028E060 *)a2)->y;
    v[2] = ((SVec_0028E060 *)a2)->z;
    switch (mode) {
    case 2:
        mat_mul_002BDDB8(m, D_00556620, (void *)(a1 + 0x10));
        ((void (*)(f32 *, f32 *, f32 *))mat_apply_vec_002BDFB8)(out, m, v);
        break;
    case 1:
        __asm__ volatile("lq $2, 0x0(%1)\n\tsq $2, 0x0(%0)" : : "r"(out), "r"(v) : "$2", "memory");
        break;
    case 0:
    default:
        ((void (*)(f32 *, void *, f32 *))mat_apply_vec_002BDFB8)(out, (void *)(a1 + 0x10), v);
        break;
    }
}

void ppp_transform_vec_by_current_space_0028E120(s32 a0, u8 *a1, s32 a2) {
    u8 buf[0x40];
    switch (D_00556A30) { case 0: mat_mul_002BDDB8(buf, D_00556620, a1 + 0x10);
    break;
    case 1: mat_mul_002BDDB8(buf, D_00556620, a1 + 0x10);
    break;
    case 2: mat_mul_002BDDB8(buf, D_00556920, a1 + 0x10);
    break;
    } mat_apply_vec_002BDFB8(a0, buf, a2);
}

void ppp_alpha_flicker_fraction_calc_0028E1C8(u8 *a0, u8 *a1, u8 *a2) {
    u8 *q;
    u8 *t;
    u8 *s;
    f32 f;
    f32 r;
    s16 v;
    if (D_005568B4 != 0) return;
    q = *(u8 **)(a2 + 0xC);
    s = a0 + (*(s32 *)(q + 0) + 0xA0);
    t = a0 + (*(s32 *)(q + 4) + 0xA0);
    if (*(s32 *)a1 == *(s32 *)(a0 + 0xC)) {
        *(f32 *)(s + 0x10) += *(f32 *)(a1 + 0xC);
        *(f32 *)(s + 0xC) += *(f32 *)(a1 + 0x8);
        *(f32 *)(s + 0x8) += *(f32 *)(a1 + 0x4);
        *(f32 *)(s + 0x20) += *(f32 *)(a1 + 0x18);
        *(f32 *)(s + 0x1C) += *(f32 *)(a1 + 0x14);
        *(f32 *)(s + 0x18) += *(f32 *)(a1 + 0x10);
    } else {
        *(f32 *)(s + 0xC) += *(f32 *)(s + 0x10);
        *(f32 *)(s + 0x1C) += *(f32 *)(s + 0x20);
        *(f32 *)(s + 0x8) += *(f32 *)(s + 0xC);
        *(f32 *)(s + 0x18) += *(f32 *)(s + 0x1C);
    }
    f = *(f32 *)(s + 0x8);
    *(u16 *)(t + 6) += *(u16 *)(s + 6);
    if (0.0f < f && f < 1.0f) {
        *(f32 *)(s + 0x14) -= f;
        if (*(f32 *)(s + 0x14) < 0.0f) {
            *(f32 *)(s + 0x14) += 1.0f;
            goto zero;
        }
    } else if (1.0f <= f) {
    zero:
        *(s16 *)(s + 6) = 0;
        return;
    }
    r = *(f32 *)(s + 0x18);
    if (1.0f <= r) r = 1.0f;
    if (r < 0.0f) r = 0.0f;
    v = *(s16 *)(t + 6) * r;
    *(u16 *)(t + 6) -= v;
    *(s16 *)(s + 6) = v;
}

void ppp_alpha_flicker_fraction_init_0028E380(u8 *a, u8 *b) {
    u8 *p = a + (**(s32 **)(b + 0xC) + 0xA0);
    /* steering: plain s64 store is scheduled after the float setup */
    __asm__ volatile("sd $0, %0" : "=m"(*(s64 *)p));
    *(f32 *)(p + 0x14) = *(f32 *)(p + 0x18) = *(f32 *)(p + 0x1C) = *(f32 *)(p + 0x20) = *(f32 *)(p + 8) = *(f32 *)(p + 0xC) = *(f32 *)(p + 0x10) = 0.0f;
}

void ppp_alpha_flicker_calc_0028E3B8(u8 *a0, u8 *a1, u8 *a2) {
    u8 *q;
    u8 *t;
    u8 *s;
    f32 f;
    if (D_005568B4 != 0) return;
    q = *(u8 **)(a2 + 0xC);
    s = a0 + (*(s32 *)(q + 0) + 0xA0);
    t = a0 + (*(s32 *)(q + 4) + 0xA0);
    if (*(s32 *)a1 == *(s32 *)(a0 + 0xC)) {
        *(f32 *)(s + 0x10) += *(f32 *)(a1 + 0xC);
        *(f32 *)(s + 0xC) += *(f32 *)(a1 + 0x8);
        *(f32 *)(s + 0x8) += *(f32 *)(a1 + 0x4);
    } else {
        *(f32 *)(s + 0xC) += *(f32 *)(s + 0x10);
        *(f32 *)(s + 0x8) += *(f32 *)(s + 0xC);
    }
    f = *(f32 *)(s + 0x8);
    *(u16 *)(t + 6) += *(u16 *)(s + 6);
    if (0.0f < f && f < 1.0f) {
        *(f32 *)(s + 0x14) -= f;
        if (*(f32 *)(s + 0x14) < 0.0f) {
            *(f32 *)(s + 0x14) += 1.0f;
            goto zero;
        }
    } else if (1.0f <= f) {
    zero:
        *(s16 *)(s + 6) = 0;
        return;
    }
    *(u16 *)(s + 6) = *(u16 *)(t + 6);
    *(u16 *)(t + 6) = 0;
}

void ppp_alpha_flicker_init_0028E4D0(u8 *a, u8 *b) {
    u8 *p = a + (**(s32 **)(b + 0xC) + 0xA0);
    *(s64 *)p = 0;
    do { } while (0);
    *(f32 *)(p + 0x14) = *(f32 *)(p + 8) = *(f32 *)(p + 0xC) = *(f32 *)(p + 0x10) = 0.0f;
}

typedef struct { f32 x, y, z, w; } P_0028E500;
typedef struct { s32 n; s32 pad[3]; P_0028E500 p[1]; } H_0028E500;
typedef struct { s16 tbl; s16 n; s16 *idx; } E_0028E500;
typedef struct { s16 x, y, z; } V_0028E500;
typedef struct { u8 pad0[0x14]; V_0028E500 *v; u8 pad18[8]; } T_0028E500;

static inline f32 dist_0028E500(P_0028E500 *a, P_0028E500 *b) {
    f32 r; /* the original lists its output register as an input, so r is live from the function start */
    __asm__ volatile("lq $2, 0(%1)\n\tlq $3, 0(%2)\n\tqmtc2.ni $2, $vf30\n\tqmtc2.ni $3, $vf31\n\t.word 0x4BDEFFEC /* vsub.xyz $vf31, $vf31, $vf30 */\n\t.word 0x4BDFFFEA /* vmul.xyz $vf31, $vf31, $vf31 */\n\t.word 0x4B1FFFC1 /* vaddy.x $vf31, $vf31, $vf31y */\n\t.word 0x4B1FFFC2 /* vaddz.x $vf31, $vf31, $vf31z */\n\t.word 0x4A1F03BD /* vsqrt Q, $vf31x */\n\tvwaitq\n\t.word 0x4B0007E0 /* vaddq.x $vf31, $vf0, Q */\n\tqmfc2.ni $2, $vf31\n\tmtc1 $2,%0" : : "f"(r), "r"(a), "r"(b) : "$2", "$3");
    return r;
}

void ppp_path_build_linear_0028E500(H_0028E500 *h, E_0028E500 *e) {
    P_0028E500 *p;
    s16 *idx;
    V_0028E500 *tbl;
    V_0028E500 *v;
    s32 i;
    f32 total;
    f32 acc;

    h->n = e->n;
    p = h->p;
    tbl = (*(T_0028E500 **)(D_00556614 + 0x20))[e->tbl].v;
    idx = e->idx;
    for (i = 0; i < h->n; i++) {
        v = &tbl[*idx++];
        p->x = v->x;
        p->y = v->y;
        p->z = v->z;
        p++;
    }
    p = h->p;
    if (h->n < 2) {
        p->w = 0.0f;
        return;
    }
    if (h->n == 2) {
        p[0].w = 0.0f;
        p[1].w = 1.0f;
        return;
    }
    total = 0.0f;
    for (i = 1; i < h->n; i++) {
        total += dist_0028E500(p, p + 1);
        p++;
    }
    acc = 0.0f;
    p = h->p;
    p->w = acc;
    for (i = 1; i < h->n; i++) {
        acc += dist_0028E500(p, p + 1);
        p++;
        p->w = acc / total;
    }
    p->w = 1.0f;
}

void ppp_path_eval_linear_0028E6B8(s32 h, f32 *d, f32 t) {
    u8 *a = (u8 *)h;
    s32 n = *(s32 *)a;
    f32 *p;
    s32 i;

    a += 0x10;
    if (n < 2) {
        *(u128 *)d = *(u128 *)a;
        return;
    }
    if (t <= 0.0f) {
        t = 0.0f;
    }
    if (1.0f <= t) {
        p = (f32 *)(a + (n * 16 - 0x20));
        goto found;
    }
    p = (f32 *)a;
    for (i = 1; i < n; i++) {
        if (t < p[7]) {
        found:
            __asm__ volatile("lqc2 $vf30, 0(%0)\n\tlqc2 $vf31, 0x10(%0)\n\t.word 0x4BFEFF6C" : : "r"(p));
            __asm__ volatile("qmtc2 %1,$vf28\n\t.word 0x4B1EE6C7\n\t.word 0x4B9DDBBC\n\tvwaitq\n\t.word 0x4BC0EE9C\n\t.word 0x4BDED6A8\n\t.word 0x4A3A033C\n\tsqc2 $vf26, 0(%0)" : : "r"(d), "r"(t) : "memory");
            return;
        }
        p += 4;
    }
}

void ppp_path_set_target_pos_0028E780(s32 a, u8 *b, s32 c) {
    f32 v[20];
    if (*(u32 *)(b + 0x1C) != 0xFFFFFFFF) { u8 *t = *(u8 **)(D_00556610 + 0x3C) + *(s32 *)(b + 0x1C) * 16;
    u8 *e;
    f32 *d;
    if (t == 0) e = 0;
    else { e = ppp_obj_alloc_00258568(D_00556610, t);
    if (e == 0) return;
    *(s32 *)(e + 4) = a;
    } ppp_transform_vec_by_space_0028DFC8(v, a, c, b[0x24]);
    d = (f32 *)(e + (*(s32 *)(b + 0x20) + 0xA0));
    d[0] = v[0];
    d[1] = v[1];
    d[2] = v[2];
    };
}

void ppp_path_eval_linear_0028E6B8(s32 a, f32 *b, f32 c);

void ppp_path_linear_calc_0028E840(u8 *obj, u8 *b, u8 *c) {
    f32 v[2][4];
    f32 *p = (f32 *)(obj + (**(s32 **)(c + 0xC) + 0xA0));
    s32 i;
    s32 n;
    s32 k;
    if (D_005568B4 == 0) {
        s32 same;
        do {
            same = *(s32 *)b == *(s32 *)(obj + 0xC);
        } while (0);
        if (same) {
            p[2] += *(f32 *)(b + 0xC);
            p[1] += *(f32 *)(b + 8);
            p[0] += *(f32 *)(b + 4);
            p[3] += *(f32 *)(b + 4);
            p[4] += *(f32 *)(b + 0x14);
        } else {
            p[1] += p[2];
            p[0] += p[1];
            p[4] += *(f32 *)(b + 0x14);
        }
        k = *(s16 *)(b + 0x1A);
        if (k >= 0) {
            register s32 ent __asm__("$5"); /* entry pointer, built in a1 */
            s32 h;
            register s32 tab __asm__("$2"); /* table base, in v0 */
            /* the do-while keeps the D_003543C8 load below the address arithmetic */
            do { ent = k * 8; tab = *(s32 *)(D_00556614 + 0x28); ent = tab + ent; } while (0);
            h = D_003543C8;
            ppp_path_build_linear_0028E500((void *)h, (void *)ent);
            switch (b[0x18]) {
            case 0:
                {
                    f32 t = p[0];
                    if (t != p[3]) {
                        f32 step = *(f32 *)(b + 0x10);
                        f32 d;
                        f32 q;
                        f32 r;
                        if (step <= 0.0f) step = 1.0f;
                        d = t - p[3];
                        p[3] = t;
                        if (d >= 0.0f) q = d / step;
                        else q = -d / step;
                        n = (s32)q;
                        if (n == 0) n = 1;
                        r = -(d / (f32)n);
                        d = t;
                        for (i = 0; i < n; i++) {
                            ppp_path_eval_linear_0028E6B8(h, v[1], d);
                            d += r;
                            ppp_path_set_target_pos_0028E780((s32)obj, b, (s32)v[1]);
                        }
                    }
                }
                break;
            case 1:
                n = (s32)p[4];
                p[4] -= (f32)n;
                for (i = 0; i < n; i++) {
                    ppp_path_eval_linear_0028E6B8(h, v[1], rand_float_002BBBE8(1.0f));
                    ppp_path_set_target_pos_0028E780((s32)obj, b, (s32)v[1]);
                }
                break;
            }
        }
    }
}

void ppp_path_linear_init_0028EAD0(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (**(s32 **)(arg1 + 0xC) + 0xA0);
    *(s32 *)(p + 0) = 0;
    *(s32 *)(p + 4) = 0;
    *(s32 *)(p + 8) = 0;
    *(s32 *)(p + 0xC) = 0;
    *(f32 *)(p + 0x10) = 1.0f;
}

typedef struct {
    s16 x;
    s16 y;
    s16 z;
} S_0028EB00_src;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} S_0028EB00_dst;

typedef struct {
    u8 pad0[0x14];
    S_0028EB00_src *verts;
    u8 pad18[8];
} S_0028EB00_ent;

typedef struct {
    s16 model;
    s16 count;
    s16 *list;
} S_0028EB00_arg;

void ppp_path_build_spline_0028EB00(S_0028EB00_dst *out, S_0028EB00_arg *a) {
    S_0028EB00_src *verts = (*(S_0028EB00_ent **)(D_00556614 + 0x20))[a->model].verts;
    s16 *list = a->list;
    S_0028EB00_dst *dst = out + a->count;
    s32 i;

    for (i = 0; i < a->count; i++) {
        S_0028EB00_src *s = &verts[*list++];

        dst->x = s->x;
        dst->y = s->y;
        dst->z = s->z;
        dst++;
    }
    spl_setup_3d_002BE460((u8 *)out, (u8 *)(out + a->count), a->count);
}

void ppp_path_spline_set_target_pos_0028EBA8(s32 a, u8 *b, s32 c) {
    f32 v[20];
    if (*(u32 *)(b + 0x1C) != 0xFFFFFFFF) { u8 *t = *(u8 **)(D_00556610 + 0x3C) + *(s32 *)(b + 0x1C) * 16;
    u8 *e;
    f32 *d;
    if (t == 0) e = 0;
    else { e = ppp_obj_alloc_00258568(D_00556610, t);
    if (e == 0) return;
    *(s32 *)(e + 4) = a;
    } ppp_transform_vec_by_space_0028DFC8(v, a, c, b[0x24]);
    d = (f32 *)(e + (*(s32 *)(b + 0x20) + 0xA0));
    d[0] = v[0];
    d[1] = v[1];
    d[2] = v[2];
    };
}

typedef struct { s16 model; s16 count; s16 *list; } S_0028EB00_arg_0028EC68;
typedef struct { f32 x, y, z, w; } S_0028EB00_dst_0028EC68;
void ppp_path_build_spline_0028EB00();

void ppp_path_spline_calc_0028EC68(u8 *obj, u8 *b, u8 *c) {
    f32 w[4];
    f32 v[5][4];
    f32 *p = (f32 *)(obj + (**(s32 **)(c + 0xC) + 0xA0));
    s32 i;
    s32 n;
    s32 k;
    if (D_005568B4 == 0) {
        s32 same;
        do {
            same = *(s32 *)b == *(s32 *)(obj + 0xC);
        } while (0);
        if (same) {
            p[2] += *(f32 *)(b + 0xC);
            p[1] += *(f32 *)(b + 8);
            p[0] += *(f32 *)(b + 4);
            p[3] += *(f32 *)(b + 4);
            p[4] += *(f32 *)(b + 0x14);
        } else {
            p[1] += p[2];
            p[0] += p[1];
            p[4] += *(f32 *)(b + 0x14);
        }
        k = *(s16 *)(b + 0x1A);
        if (k >= 0) {
            S_0028EB00_arg_0028EC68 *ent;
            s32 h;
            s32 tex;
            s32 cnt;
            register s32 arg __asm__("$5"); /* offset, then the second argument, in a1 (as in ppp_path_linear_calc_0028E840) */
            register s32 tab __asm__("$2"); /* table base, in v0 (as in ppp_path_linear_calc_0028E840) */
            /* the do-while keeps the shift below the D_00556614 address load */
            do { arg = k * 8; tab = *(s32 *)(D_00556614 + 0x28); } while (0);
            ent = (S_0028EB00_arg_0028EC68 *)(tab + arg);
            cnt = ent->count;
            h = D_003543C8;
            arg = (s32)ent;
            tex = h + cnt * 16;
            /* the do-while keeps the first argument's move after the tex sum */
            do { ppp_path_build_spline_0028EB00((S_0028EB00_dst_0028EC68 *)h, (S_0028EB00_arg_0028EC68 *)arg); } while (0);
            switch (b[0x18]) {
            case 0:
                {
                    f32 t = p[0];
                    if (t != p[3]) {
                        f32 step = *(f32 *)(b + 0x10);
                        f32 d;
                        f32 q;
                        f32 r;
                        if (step <= 0.0f) step = 1.0f;
                        d = t - p[3];
                        p[3] = t;
                        if (d >= 0.0f) q = d / step;
                        else q = -d / step;
                        n = (s32)q;
                        if (n == 0) n = 1;
                        r = -(d / (f32)n);
                        d = t;
                        for (i = 0; i < n; i++) {
                            spl_eval_3d_002BE840((u8 *)v[0], d, tex, h, ent->count);
                            d += r;
                            ppp_path_spline_set_target_pos_0028EBA8((s32)obj, b, (s32)v[0]);
                        }
                    }
                }
                break;
            case 1:
                n = (s32)p[4];
                p[4] -= (f32)n;
                for (i = 0; i < n; i++) {
                    spl_eval_3d_002BE840((u8 *)v[0], rand_float_002BBBE8(1.0f), tex, h, ent->count);
                    ppp_path_spline_set_target_pos_0028EBA8((s32)obj, b, (s32)v[0]);
                }
                break;
            }
        }
    }
}

void ppp_path_spline_init_0028EF28(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (**(s32 **)(arg1 + 0xC) + 0xA0);
    *(s32 *)(p + 0) = 0;
    *(s32 *)(p + 4) = 0;
    *(s32 *)(p + 8) = 0;
    *(s32 *)(p + 0xC) = 0;
    *(f32 *)(p + 0x10) = 1.0f;
}

void ppp_ground_bounce_calc_0028EF58(u8 *a, f32 *b, u8 *c) {
    s32 *o = *(s32 **)(c + 0xC);
    u8 *s = a + (o[0] + 0xA0);
    f32 *t = (f32 *)(a + (o[1] + 0xA0));
    f32 *v;
    f32 *w;
    f32 k;
    f32 m;
    if (D_005568B4 != 0) {
        return;
    }
    if (s[3] != 0) {
        return;
    }
    if (t[1] < *(f32 *)(s + 4)) {
        return;
    }
    *(f32 *)(s + 4) = t[1];
    v = (f32 *)(a + (o[2] + 0xA0));
    *(u16 *)s += 1;
    w = (f32 *)(a + (o[3] + 0xA0));
    *(f32 *)(s + 8) = v[0];
    *(f32 *)(s + 0xC) = v[1];
    *(f32 *)(s + 0x10) = v[2];
    k = rand_float_signed_002BBBA0(b[2]) / 100.0f;
    k = (b[1] * k + b[1]) / 100.0f;
    v[1] = -(v[1] * k);
    m = (b[3] + 100.0f) / 100.0f;
    v[0] = v[0] * k * m;
    v[2] = v[2] * k * m;
    w[0] = w[0] * k * m;
    w[2] = w[2] * k * m;
    k = (w[1] + 0.98f) * b[4] / 100.0f;
    w[1] += k;
    k = v[1] + w[1];
    if (0.0f <= k) {
        s[3] = 1;
        v[1] = w[1] = 0.0f;
        v[0] = w[0] = 0.0f;
        v[2] = w[2] = 0.0f;
    }
}

void ppp_ground_bounce_init_0028F120(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (**(s32 **)(arg1 + 0xC) + 0xA0);
    *(s16 *)p = 0;
    p[2] = 0;
    p[3] = 0;
    *(s32 *)(p + 4) = 0;
}


void ppp_screen_fill_calc_0028F148(u8 *a, u8 *b, u8 *c) {
    u64 v;
    s32 col;
    s32 mode;
    u8 *p = a + (*(s32 *)(*(u8 **)(c + 0xC) + 4) + 0xA0);

    if (D_005568B4 != 0) return;
    v = *(u64 *)p;
    if (!(v & 0xFFFFFFFFFFFFULL)) return;
    if (!(v & 0xFFFF000000000000ULL)) return;
    switch (b[4]) {
    case 0:
        mode = 0x48;
        break;
    case 1:
        mode = 0x42;
        break;
    }
    __asm__("psrlh %0, %1, 7\n\tppacb %0, %0, %0" : "=r"(col) : "r"(v));
    if (b[5]) {
        s32 k;
        s32 h;

        /* Matching only: keeps the constant loads after the branch, in the original order. */
        __asm__ volatile("");
        k = 0x808080;
        __asm__("" : : "r"(k));
        h = 0xFF000000;
        col &= h;
        col |= k;
    }
    D_005568C8 = gs_add_screen_rect_002BA738(D_005568C8, col, (u8)mode, 0);
}

void stub_0028F210(void) {
}

typedef struct { f32 a[6]; } Q_0028F218;
typedef struct { s32 id; f32 x[6]; } V_0028F218;
typedef struct { s32 qo; s32 po; } O_0028F218;
typedef struct { s32 pad[3]; O_0028F218 *o; } C_0028F218;
extern void ppp_screen_blur_draw_0028F358(f32 *, s32);
void ppp_screen_blur_calc_0028F218(u8 *e, V_0028F218 *v, C_0028F218 *c) {
    /* The MMI pair packs the colour (no C form); the pin on col only fixes its register. */
    Q_0028F218 *q;
    u64 *p;
    u64 t;
    register s32 col asm("$6");
    q = (Q_0028F218 *)(e + (c->o->qo + 0xA0));
    p = (u64 *)(e + (c->o->po + 0xA0));
    if (D_005568B4 == 0) {
        if (v->id == *(s32 *)(e + 0xC)) {
            q->a[2] += v->x[2];
            q->a[1] += v->x[1];
            q->a[0] += v->x[0];
            q->a[5] += v->x[5];
            q->a[4] += v->x[4];
            q->a[3] += v->x[3];
        } else {
            q->a[1] += q->a[2];
            q->a[4] += q->a[5];
            q->a[0] += q->a[1];
            q->a[3] += q->a[4];
        }
        if (q->a[0] != 0.0f) {
            t = *p;
            __asm__("psrlh %0, %1, 7\n\tppacb %0, %0, %0" : "=&r"(col) : "r"(t));
            task_add_group96_002BA658((s32)ppp_screen_blur_draw_0028F358, (s32)q, col, 1);
        }
    }
}

void ppp_screen_blur_init_0028F328(u8 *arg0, u8 *arg1) {
    f32 z = 0.0f;
    u8 *p = arg0 + (**(s32 **)(arg1 + 0xC) + 0xA0);
    *(f32 *)(p + 0x8) = z;
    *(f32 *)(p + 0x4) = z;
    *(f32 *)(p + 0x0) = z;
    *(f32 *)(p + 0x14) = z;
    *(f32 *)(p + 0x10) = z;
    *(f32 *)(p + 0xc) = z;
}

extern u16 D_00382C00[];
extern u16 D_00382C10[];
void image_apply_colour_matrix_002E1230(u8 *, u8 *, u8 *, u8 *, f32, f32);

typedef struct {
    u16 h0;
    u16 h2;
    u16 h4;
    u16 h6;
    u16 h8;
    u16 hA;
    u16 hC;
    u16 hE;
} Pkt0028F358;

void ppp_screen_blur_draw_0028F358(f32 *arg0, s32 arg1) {
    Pkt0028F358 pkt;
    s32 ctx;
    s32 i;

    pkt.h0 = (u16)(D_00577110 & 0x1FF) << 5;
    pkt.h2 = 8;
    pkt.hA = 0x100;
    ctx = D_003543C8;
    pkt.hC = 0xD0;
    pkt.h4 = 0;
    pkt.h6 = 0;
    pkt.h8 = 0;
    for (i = 0; i < 4; i++) {
        pkt.h6 = D_00382C00[i * 2];
        pkt.h8 = D_00382C10[i * 2];
        gs_store_image_002DF610((s16 *)&pkt, ctx);
        ((void (*)(s32, s32, f32, f32, s32, s32))image_apply_colour_matrix_002E1230)(ctx, ctx, arg0[0], arg0[3], 0xD000, arg1);
        ((void (*)(s16 *, s32))gs_load_image_split_002DF3F8)((s16 *)&pkt, ctx);
    }
}

void ppp_setup_space_mode1_0028F458(u8 *a, s32 x, u8 *b) {
    u8 *q = a + (*(s32 *)*(u8 **)(b + 0xC) + 0xA0);
    D_00556A30 = 1;
    mat_identity_002BDEE0(D_00556620);
    sceVu0MulMatrix(D_005566A0, D_00556660, D_00556620);
    sceVu0MulMatrix(D_005567A0, D_00556760, D_005566A0);
    mat_copy_002BDF68((s32)D_005569F0, (s32)q);
}

void ppp_copy_matrix_mode1_0028F4F0(u8 *a, u8 *b) {
    u8 *p = a + (**(s32 **)(b + 0xC) + 0xA0);
    mat_copy_002BDF68((s32)p, (s32)D_00556620);
    mat_normalize_3x3_002BE0A8((s32)p, (s32)p);
    __asm__ volatile ("sqc2 $vf0, 0x30(%0)" : : "r" (p) : "memory");
}

void ppp_setup_space_mode2_0028F540(u8 *a, s32 x, u8 *b) {
    u8 *q = a + (*(s32 *)*(u8 **)(b + 0xC) + 0xA0);
    D_00556A30 = 2;
    mat_identity_002BDEE0(D_00556620);
    sceVu0MulMatrix(D_005566A0, D_00556660, D_00556620);
    sceVu0MulMatrix(D_005567A0, D_00556760, D_005566A0);
    mat_copy_002BDF68((s32)D_005569F0, (s32)q);
}

void ppp_copy_matrix_mode2_0028F5D8(u8 *a, u8 *b) {
    u8 *p = a + (**(s32 **)(b + 0xC) + 0xA0);
    mat_copy_002BDF68((s32)p, (s32)D_00556620);
    mat_normalize_3x3_002BE0A8((s32)p, (s32)p);
    __asm__ volatile ("sqc2 $vf0, 0x30(%0)" : : "r" (p) : "memory");
}

/* MATCH. ld/ld/sw and fixed $8/$9 inside the hand-written MMI block (brief update 2). */
typedef struct { s32 f0; s32 f4; union { u16 h; u8 b; } x8; u8 xA; u8 padB; s32 fC; u64 f10; u8 col[4]; s32 f1C; u8 *f20; u8 *f24; u8 *f28; u8 *f2C; f32 *f30; s32 f34; s32 f38; s32 f3C; s32 f40; u8 *f44; u8 pad48[0x28]; } Spr_28F628;
/* MMI: (x * y) >> 19 per channel, packed back to 4 bytes */
typedef struct { u8 pad[0x1C]; u8 *tex; } SprEnt;
typedef struct { u8 pad[0x20]; SprEnt *e; } SprTab;
static inline void ColorMul(void *d, void *x, void *y) {
    __asm__ volatile("ld $8, 0x0(%1)\n\tld $9, 0x0(%2)\n\tpextlh $8, $0, $8\n\tpextlh $9, $0, $9\n\tpmulth $8, $8, $9\n\tpsrlw $8, $8, 19\n\tppach $8, $0, $8\n\tppacb $8, $0, $8\n\tsw $8, 0x0(%0)" : : "r"(d), "r"(x), "r"(y) : "$8", "$9", "memory");
}
extern u8 D_00556860[];
extern u8 D_00556820[];
s32 md_draw_zbuf();
void ppp_sprite_draw_0028F628(u8 *a, u8 *o, u8 *c) {
    Spr_28F628 s;
    f32 m[16];
    u8 *tex;
    u8 *q;
    s32 v;
    if (*(s32 *)(o + 4) != 0xFFFF) {
        { s32 off = *(s32 *)*(u8 **)(c + 0xC) + 0xA0; u8 *col = a + off; ColorMul(s.col, col, D_00556610 + 0xD0); }
        if (s.col[3] != 0) {
            { SprEnt *e = &((SprTab *)D_00556614)->e[*(s32 *)(o + 4)]; tex = e->tex; }
            s.f0 = 0;
            if (o[8] & 4) goto blend;
            if (o[8] & 2) {
                s.f0 = 4;
                v = *(s32 *)tex;
                if (v & 1) goto half;
            blend:
                s.f0 = 0xC;
                s.x8.b = 0x44;
                v = *(s32 *)tex;
            } else {
                if (o[8] & 1) s.f0 = 0x80;
                v = *(s32 *)tex;
                if (!(v & 1)) {
                    s.f0 |= 8;
                    v = *(s32 *)tex;
                }
            half:
                s.x8.h = *(u16 *)(tex + 0x16);
            }
            if (!(v & 2)) s.f0 |= 0x10;
            if (o[9]) s.f0 |= 0x200;
            if (o[0xB]) s.f0 |= 0x100;
            if (o[0xA]) {
                s.f0 |= 0x2000;
                s.f30 = m;
                sceVu0MulMatrix(m, D_005566A0, q = a + 0x10);
            } else {
                q = a + 0x10;
            }
            if (o[0xC]) s.f44 = a + (*(s32 *)(*(u8 **)(c + 0xC) + 8) + 0xA0);
            else s.f44 = 0;
            s.xA = 0;
            s.f1C = *(s32 *)(D_00556610 + 0xD8);
            s.f38 = *(s32 *)(a + 0x90);
            s.f3C = *(s32 *)(a + 0x94);
            s.f4 = D_003543C8;
            s.f20 = a + 0x50;
            s.f24 = D_00556860;
            s.f28 = D_00556820;
            s.f2C = q;
            s.f34 = D_005568C8;
            s.f0 |= 8;
            s.fC = 0;
            s.f10 = 0;
            s.f40 = 0;
            if (o[8] & 4) {
                ((void (*)(u8 *, void *, s32, u32))md_draw_zbuf)(tex, &s, 0, 0xFFFFFFFF);
            } else {
                D_005568C8 = md_draw_002C0D18((s32)tex, &s);
            }
        }
    }
}

static inline void Vu0Add0028F8B8(void *d, void *a, void *b) {
    __asm__ volatile("lqc2 $vf10, 0x0(%1)\n\tlqc2 $vf11, 0x0(%2)\n\t.word 0x4BEB52A8 /* vadd.xyzw $vf10, $vf10, $vf11 */\n\tsqc2 $vf10, 0x0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory");
}

void ppp_accel_accumulate_0028F8B8(u8 *a, u8 *b, u8 *c) {
    u8 *d = a + (**(s32 **)(c + 0xC) + 0xA0);
    if (*(s32 *)b == *(s32 *)(a + 0xC)) {
        Vu0Add0028F8B8(d, d, b + 0x10);
        Vu0Add0028F8B8(d + 0x10, d + 0x10, b + 0x20);
    }
}

void ppp_accel_init_0028F910(u8 *a, u8 *b) {
    u8 *p = a + (**(s32 **)(b + 0xC) + 0xA0);
    __asm__ volatile ("sqc2 $vf0, 0x0(%0)" : : "r" (p) : "memory");
    __asm__ volatile ("sq $0, 0x0(%0)" : : "r" (p) : "memory");
}

static inline void Vu0Sub_0028F930(void *d, void *a, void *b) {
    __asm__ volatile("lqc2 $vf30, 0x0(%1)\n\tlqc2 $vf31, 0x0(%2)\n\t.word 0x4BFFF7AC /* vsub.xyzw $vf30, $vf30, $vf31 */\n\tsqc2 $vf30, 0x0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory");
}
static inline void Vu0Add_0028F930(void *d, void *a, void *b) {
    __asm__ volatile("lqc2 $vf30, 0x0(%1)\n\tlqc2 $vf31, 0x0(%2)\n\t.word 0x4BFFF7A8 /* vadd.xyzw $vf30, $vf30, $vf31 */\n\tsqc2 $vf30, 0x0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory");
}
/* asm-label alias: main.c prototypes the third argument with a type declared after this point */
void d_0028F930(u8 *a, u8 *d, u8 *info, u8 *m, f32 *ref) __asm__("func_0028F930");
void d_0028F930(u8 *a, u8 *d, u8 *info, u8 *m, f32 *ref) {
    f32 p[4];
    f32 q[4];
    f32 s[4];
    u8 *e;
    f32 *o;
    u8 *o2;
    u32 idx;
    u8 *g;
    u8 *n;
    idx = *(u32 *)(d + 0x2C);
    if (idx == 0xFFFFFFFF) return;
    g = D_00556610;
    n = *(u8 **)(g + 0x3C) + idx * 16;
    if (n == 0) e = 0; else { e = (u8 *)ppp_obj_alloc_00258568(g, n); if (e == 0) return; *(u8 **)(e + 4) = a; }
    ((s32 (*)(f32 *, u8 *, u8 *, u8))ppp_transform_svec_by_space_0028E060)(p, a, info, *(u8 *)(d + 4));
    o = (f32 *)(e + (*(s32 *)(d + 0x30) + 0xA0));
    if (!o) return;
    o[0] = p[0];
    o[1] = p[1];
    o[2] = p[2];
    Vu0Sub_0028F930(q, o, ref);
    {
        u32 f = *(u8 *)(d + 0x10);
        __asm__("" : : "r"(f) : "$2"); /* only to reproduce the original register */
        if (!f) sceVu0Normalize(q, q);
    }
    ((s32 (*)(void *, void *, f32))sceVu0ScaleVector)(q, q, *(f32 *)(d + 8) * (*(f32 *)(d + 0xC) + 1.0f));
    s[0] = *(s16 *)(info + 0);
    s[1] = *(s16 *)(info + 2);
    s[2] = *(s16 *)(info + 4);
    mat_apply_vec_002BDFB8(s, m, s);
    Vu0Sub_0028F930(s, o, s);
    {
        u32 f = *(u8 *)(d + 0x1C);
        __asm__("" : : "r"(f) : "$2"); /* only to reproduce the original register */
        if (!f) sceVu0Normalize(s, s);
    }
    sceVu0ScaleVector(s, s, *(f32 *)(d + 0x14) * (*(f32 *)(d + 0x18) + 1.0f));
    { register s32 k asm("$2") = *(s32 *)(d + 0x38) + 0xA0;
      register u8 *t asm("$5") = e + k; /* pinned only to reproduce the original register */
    if (t) Vu0Add_0028F930(t, q, s); }
}

typedef struct { s16 a; s16 b; s16 c; } R_28FB20;
void func_0028F930(u8 *, u8 *, R_28FB20 *, u8 *, f32 *);
void ppp_set_matrix_by_space_0028DF70(s32, u8 *, s32);
static inline f32 rand_28FB20(void) {
    union { f32 f; u32 u; } x;
    __asm__ volatile("lui $2, 0x3F80\n\tqmtc2.ni $2, $vf2\n\tlui $2, 0x3FF1\n\tori $2, $2, 0x9120\n\tqmtc2.ni $2, $vf4\n\t.word 0x4BE1043C /* vrnext.xyzw $vf1, R */\n\t.word 0x4A2408C4 /* vsubx.w $vf3, $vf1, $vf4x */\n\t.word 0x4B02086C /* vsub.x $vf1, $vf1, $vf2 */\n\tqmfc2.ni %0, $vf1\n\t.word 0x4A601C3E /* vrinit R, $vf3w */" : "=r"(x.u) : : "$2");
    return x.f;
}
void ppp_vertex_emitter_calc_0028FB20(u8 *obj, u8 *item, u8 *c) {
    f32 v[4] __attribute__((aligned(16)));
    R_28FB20 r;
    u8 *d = obj + (**(s32 **)(c + 0xC) + 0xA0);
    u8 *p = *(u8 **)(*(u8 **)&D_00556614 + 0x28) + *(s16 *)(item + 6) * 8;
    u8 *tbl = *(u8 **)(obj + 0x90);
    s32 n;
    s32 i;

    if (D_005568B4 == 0) {
        if (d[0x46] == 0) {
            ppp_set_matrix_by_space_0028DF70((s32)d, obj, item[4]);
            d[0x46] = 1;
            *(f32 *)(d + 0x40) = 1.0f - *(f32 *)(item + 0x24);
            if (item[0x28] == 0) return;
        }
        if ((s16)*(u16 *)(item + 6) >= 0) {
            *(f32 *)(d + 0x40) += *(f32 *)(item + 0x24);
            __asm__ volatile("sq $0, 0x0(%0)" : : "r"(v) : "memory");
            ppp_transform_svec_by_space_0028E060(v, (s32)obj, (s32)v, item[4]);
            if (tbl == 0) tbl = *(u8 **)(*(u8 **)(*(u8 **)&D_00556614 + 0x20) + *(s16 *)p * 32 + 0x14);
            n = *(f32 *)(d + 0x40);
            switch (item[0x29]) {
            case 0:
                for (i = 0; i < n; i++) {
                    if (*(u16 *)(d + 0x44) >= *(s16 *)(p + 2)) *(u16 *)(d + 0x44) = 0;
                    r = *(R_28FB20 *)(tbl + (*(u16 **)(p + 4))[(*(u16 *)(d + 0x44))++] * 6);
                    func_0028F930(obj, item, &r, d, v);
                }
                break;
            case 1:
                for (i = 0; i < n; i++) {
                    r = *(R_28FB20 *)(tbl + (*(u16 **)(p + 4))[(s32)(rand_28FB20() * *(s16 *)(p + 2))] * 6);
                    func_0028F930(obj, item, &r, d, v);
                }
                break;
            }
            *(f32 *)(d + 0x40) -= (s32)*(f32 *)(d + 0x40);
            ppp_set_matrix_by_space_0028DF70((s32)d, obj, item[4]);
        }
    }
}

void ppp_vertex_emitter_init_0028FDE8(u8 *arg0, u8 *arg1) {
    u8 *p = arg0 + (*(s32 *)(*(u8 **)(arg1 + 0xC) + 0x0) + 0xA0);
    *(s16 *)(p + 0x44) = 0;
    *(s8 *)(p + 0x46) = 0;
}

void ppp_random_add_calc_0028FE08(u8 *a, u8 *b, u8 *c) {
    f32 *q;
    f32 *d;
    f32 r;
    f32 k;
    if (D_005568B4 != 0) {
        return;
    }
    q = (f32 *)(a + (**(s32 **)(c + 0xC) + 0xA0));
    if (((u8 *)q)[4] != 0) {
        return;
    }
    if (*(s32 *)(a + 0xC) == 0) {
        r = vu0_rand();
        if (b[0xC]) {
            r += vu0_rand();
        } else {
            r += r;
        }
        q = (f32 *)(a + (**(s32 **)(c + 0xC) + 0xA0));
        *q = r;
    } else if (*(s32 *)b != *(s32 *)(a + 0xC)) {
        return;
    }
    if (*(s32 *)(b + 4) != -1) {
        d = (f32 *)(a + (*(s32 *)(b + 4) + 0xA0));
    } else {
        d = (f32 *)D_00566840;
    }
    k = *(f32 *)(b + 8);
    *d += k * *q - k;
    ((u8 *)q)[4] = 1;
}

void ppp_random_add_init_0028FF18(s32 arg0, void *arg1) {
    u8 *p = *(u8 **)(*(u8 **)((u8 *)arg1 + 0xC) + 0x0) + arg0;
    *(u8 *)(p + 0xA4) = 0;
}
