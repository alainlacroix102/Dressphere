
typedef struct F1B3D98Node {
    u8 pad0[0x10];
    void (*cb)(struct F1B3D98Node *, void *);
} F1B3D98Node;

typedef struct F1B3D98Vec {
    f32 x, y, z, w;
} F1B3D98Vec;

typedef struct F1B3D98Obj {
    u8 pad0[0x10];
    s32 num;
    u8 pad14[0xC];
    F1B3D98Vec *vecs;
    u8 pad24[4];
    s32 count;
    F1B3D98Node **nodes;
} F1B3D98Obj;

void rcfx_particle_clear_velocity_001B3E10(F1B3D98Obj *p);

void rcfx_particle_reset_forces_001B3D98(s32 a) {
    F1B3D98Obj *p = (F1B3D98Obj *)a;
    s32 i;
    for (i = 0; i < p->count; i++) {
        F1B3D98Node *n = p->nodes[i];
        if (n->cb) {
            n->cb(n, p);
        }
    }
    rcfx_particle_clear_velocity_001B3E10(p);
}

void rcfx_particle_clear_velocity_001B3E10(F1B3D98Obj *p) {
    s32 i;
    for (i = 0; i < p->num; i++) {
        p->vecs[i].x = p->vecs[i].y = p->vecs[i].z = p->vecs[i].w = 0.0f;
    }
}

typedef struct { f32 x, y, z, w; } V_001B3E58;
typedef struct N_001B3E58 { u8 pad0[0x14]; void (*cb)(struct N_001B3E58 *, void *); } N_001B3E58;
typedef struct {
    f32 x0;
    f32 dt;
    u8 pad8[8];
    s32 num;
    f32 mass;
    V_001B3E58 *pos;
    V_001B3E58 *x1C;
    V_001B3E58 *vel;
    V_001B3E58 *force;
    s32 count;
    N_001B3E58 **nodes;
} O_001B3E58;

static inline void vscale_001B3E58(void *d, void *s, f32 k) {
    __asm__ volatile("lqc2 $vf31, 0x0(%1)\n\tqmtc2.ni %2, $vf30\n\t.word 0x4BDEFFD8 /* vmulx.xyz $vf31, $vf31, $vf30x */\n\tsqc2 $vf31, 0x0(%0)" : : "r"(d), "r"(s), "r"(k) : "memory");
}
static inline void vadd_001B3E58(void *d, void *a, void *b) {
    __asm__ volatile("lqc2 $vf31, 0x0(%1)\n\tlqc2 $vf30, 0x0(%2)\n\t.word 0x4BDEFFE8 /* vadd.xyz $vf31, $vf31, $vf30 */\n\tsqc2 $vf31, 0x0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory");
}

/* One integration step: clear forces, run the force callbacks, then update velocity and position. */
void rcfx_particle_step_001B3E58(void *arg) {
    O_001B3E58 *s = arg;
    V_001B3E58 v;
    s32 i;
    s32 n = s->num;
    V_001B3E58 *f = s->force;
    V_001B3E58 *p = s->pos;
    V_001B3E58 *u = s->vel;
    f32 m = s->mass;
    f32 dt = s->dt;
    f32 h;

    for (i = 0; i < n; i++) {
        f[i].x = f[i].y = f[i].z = f[i].w = 0.0f;
    }
    for (i = 0; i < s->count; i++) {
        N_001B3E58 *e = s->nodes[i];
        if (e->cb) {
            e->cb(e, s);
        }
    }
    h = dt / m;
    for (i = 0; i < n; i++) {
        vscale_001B3E58(&v, &f[i], h);
        vadd_001B3E58(&u[i], &u[i], &v);
        vscale_001B3E58(&v, &u[i], dt);
        vadd_001B3E58(&p[i], &p[i], &v);
    }
    s->dt = dt;
}

void rcfx_particle_advance_to_001B3FE0(f32 *p, f32 t) {
    p[2] = t;
    if (p[0] < t) { do { rcfx_particle_step_001B3E58(p);
    p[0] += p[1];
    } while (p[0] < t);
    };
}

s32 rcfx_spring_create_001B4048(void) {
    s32 r = rc_malloc_0019F180(0x30, (s32)D_004818A8, 0x13);
    rcfx_spring_init_001B40B0(r);
    return r;
}

void rcfx_spring_delete_001B4090(s32 p) {
    rcfx_spring_free_data_001B4120((u8 *)p);
    rc_free_0019F1F8(p);
}

void D_001B41E0(void);
void D_001B41E8(u8 *, u8 *);
void rcfx_spring_init_001B40B0(s32 a) {
    s32 *p = (s32 *)a;
    p[0] = 0x30005;
    p[1] = (s32)rcfx_spring_create_001B4048 + 0x40;
    p[4] = (s32)D_001B41E0;
    p[5] = (s32)D_001B41E8;
    p[2] = 0;
    p[3] = 0;
    p[6] = 0;
    p[7] = 0;
    p[8] = 0;
    p[9] = 0;
    *(f32 *)&p[10] = 0.8f;
    *(f32 *)&p[11] = 0.4f;
}

void rcfx_spring_free_data_001B4120(u8 *p) {
    if (*(s32 *)(p + 0x20)) { rc_free_0019F1F8(*(s32 *)(p + 0x20));
    *(s32 *)(p + 0x20) = 0;
    } if (*(s32 *)(p + 0x24)) { rc_free_0019F1F8(*(s32 *)(p + 0x24));
    *(s32 *)(p + 0x24) = 0;
    };
}

extern u8 D_004818A8[];

typedef struct {
    s32 a;
    s32 b;
} Pair_1B41E8;

static inline void vsub_1B41E8(f32 *d, f32 *a, f32 *b) {
    __asm__ volatile("lqc2 $vf31, 0x0(%1)\n\tlqc2 $vf30, 0x0(%2)\n\t.word 0x4BDEFFEC /* vsub.xyz $vf31, $vf31, $vf30 */\n\tsqc2 $vf31, 0x0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory");
}

static inline void vadd_1B41E8(f32 *d, f32 *a, f32 *b) {
    __asm__ volatile("lqc2 $vf31, 0x0(%1)\n\tlqc2 $vf30, 0x0(%2)\n\t.word 0x4BDEFFE8 /* vadd.xyz $vf31, $vf31, $vf30 */\n\tsqc2 $vf31, 0x0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory");
}

static inline void vscale_1B41E8(f32 *d, f32 *s, f32 k) {
    __asm__ volatile("lqc2 $vf31, 0x0(%1)\n\tqmtc2.ni %2, $vf30\n\t.word 0x4BDEFFD8 /* vmulx.xyz $vf31, $vf31, $vf30x */\n\tsqc2 $vf31, 0x0(%0)" : : "r"(d), "r"(s), "r"(k) : "memory");
}

void rcfx_spring_resize_001B4170(u8 *a, s32 n) {
    *(s32 *)(a + 0x1C) = n;
    *(s32 *)(a + 0x20) = rc_realloc_0019F200(*(s32 *)(a + 0x20), n << 3, D_004818A8, 0x37);
    *(s32 *)(a + 0x24) = rc_realloc_0019F200(*(s32 *)(a + 0x24), n << 2, D_004818A8, 0x38);
}

void D_001B41E0(void) {
}

void D_001B41E8(u8 *a, u8 *b) {
    f32 v[4];
    f32 v1[4];
    f32 v2[4];
    s32 i;
    Pair_1B41E8 *pairs;
    f32 k2;
    f32 *lens;
    s32 n;
    f32 k;
    f32 *pos;
    f32 *out;
    f32 *vel;

    n = *(s32 *)(a + 0x1C);
    pairs = *(Pair_1B41E8 **)(a + 0x20);
    lens = *(f32 **)(a + 0x24);
    k = *(f32 *)(a + 0x28);
    k2 = *(f32 *)(a + 0x2C);
    out = *(f32 **)(b + 0x24);
    pos = *(f32 **)(b + 0x18);
    vel = *(f32 **)(b + 0x20);

    for (i = 0; i < n; i++) {
        s32 m = pairs[i].a * 4;
        s32 j = pairs[i].b * 4;
        f32 len;
        f32 min;

        vsub_1B41E8(v, pos + j, pos + m);
        len = vec3_length_0019E6D0(v);
        min = (*(f32 **)(a + 0x24))[i] / 1000.0f;
        if (len < min) {
            len = min;
        }
        vscale_1B41E8(v, v, 1.0f / len);
        vscale_1B41E8(v1, v, k * (len - lens[i]));
        vsub_1B41E8(v, vel + j, vel + m);
        vscale_1B41E8(v2, v, k2);
        vadd_1B41E8(v1, v1, v2);
        vadd_1B41E8(out + m, out + m, v1);
        vsub_1B41E8(out + j, out + j, v1);
    }
}
