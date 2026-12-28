
s32 math_ceil_log2_0019E550(s32 a) {
    s32 i; for (i = 1; i < 0x10; i++) { if ((1 << i) >= a) break; } return i;
}

void vec3_cross_0019E588(f32 *o, f32 *a, f32 *b) {
    o[0] = a[1] * b[2] - a[2] * b[1];
    o[1] = a[2] * b[0] - a[0] * b[2];
    o[2] = a[0] * b[1] - a[1] * b[0];
}

void vec3_apply_matrix_0019E5F0(f32 *o, f32 *v, f32 *m) {
    o[0] = v[0] * m[0] + v[1] * m[4] + v[2] * m[8] + m[12];
    o[1] = v[0] * m[1] + v[1] * m[5] + v[2] * m[9] + m[13];
    o[2] = v[0] * m[2] + v[1] * m[6] + v[2] * m[10] + m[14];
}

f32 vec3_dot_0019E6A0(f32 *a, f32 *b) {
    return a[0] * b[0] + a[1] * b[1] + a[2] * b[2];
}

f32 vec3_length_0019E6D0(f32 *v) {
    return sqrtf(v[0] * v[0] + v[1] * v[1] + v[2] * v[2]);
}

void vec3_normalize_0019E728(u8 *p) {
    f32 *v = (f32 *)p;
    f32 len = vec3_length_0019E6D0(v);

    if (len > 0.0f) {
        f32 inv = 1.0f / len;

        v[0] *= inv;
        v[1] *= inv;
        v[2] *= inv;
    } else {
        v[0] = v[1] = v[2] = v[3] = 0.0f;
    }
}

void vec3_lerp_0019E7A8(f32 *out, f32 *a, f32 *b, f32 t) {
    out[0] = a[0] + (b[0] - a[0]) * t;
    out[1] = a[1] + (b[1] - a[1]) * t;
    out[2] = a[2] + (b[2] - a[2]) * t;
}

void mat_set_translation_0019E7F8(void *arg0, f32 arg1, f32 arg2, f32 arg3) {
    *(f32 *)((u8 *)arg0 + 0x30) = arg1;
    *(f32 *)((u8 *)arg0 + 0x34) = arg2;
    *(f32 *)((u8 *)arg0 + 0x38) = arg3;
}

void mat_set_translation_vec_0019E808(u8 *p, f32 *v) {
    mat_set_translation_0019E7F8(p, v[0], v[1], v[2]);
}

void mat_make_scale_0019E818(u8 *p, f32 x, f32 y, f32 z) {
    sceVu0UnitMatrix(p);
    *(f32 *)p = x;
    *(f32 *)(p + 0x14) = y;
    *(f32 *)(p + 0x28) = z;
}

void bbox_set_scale_from_vec_0019E870(u8 *p, f32 *v) {
    mat_make_scale_0019E818(p, v[0], v[1], v[2]);
}

s32 bbox_create_0019E880(void) {
    s32 r = rc_malloc_0019F180(0x20, (s32)D_00480DB0, 0x15);
    bbox_init_empty_0019E8C8(r);
    return r;
}

void bbox_delete_0019E8C0(s32 a) {
    rc_free_0019F1F8(a);
}

extern const f32 D_00480DBC;
extern const f32 D_00480DC0;
void bbox_init_empty_0019E8C8(s32 p) {
    f32 *m = (f32 *)p;
    m[0] = D_00480DBC;
    m[1] = D_00480DBC;
    m[2] = D_00480DBC;
    m[3] = 1.0f;
    m[4] = D_00480DC0;
    m[5] = D_00480DC0;
    m[6] = D_00480DC0;
    m[7] = 1.0f;
}

typedef struct {
    f32 min[4];
    f32 max[4];
} Box_0019E908;

typedef struct {
    f32 v[4];
} Pt_0019E908;

void bbox_from_points_0019E908(u8 *a, u8 *b, s32 n) {
    Box_0019E908 *box = (Box_0019E908 *)a;
    Pt_0019E908 *pts = (Pt_0019E908 *)b;
    s32 i;
    s32 k;

    ((void (*)(u8 *))bbox_init_empty_0019E8C8)(a);
    for (i = 0; i < n; i++) {
        for (k = 0; k < 3; k++) {
            if (box->min[k] > pts[i].v[k]) {
                box->min[k] = pts[i].v[k];
            }
            if (box->max[k] < pts[i].v[k]) {
                box->max[k] = pts[i].v[k];
            }
        }
    }
}
