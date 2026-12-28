
s32 rcfx_particle_create_001B39D8(void) {
    s32 r = rc_malloc_0019F180(0x34, (s32)D_00481898, 0x14);
    rcfx_particle_init_001B3A40(r);
    return r;
}

void rcfx_particle_delete_001B3A18(s32 arg0) {
    rcfx_particle_free_data_001B3AA0(arg0);
    rc_free_0019F1F8(arg0);
}

void rcfx_particle_init_001B3A40(s32 a) {
    f32 *p = (f32 *)a;
    p[1] = 0.03f;
    p[3] = 0.001f;
    p[5] = 0.1f;
    ((s32 *)p)[0] = 0;
    ((s32 *)p)[2] = 0;
    ((s32 *)p)[4] = 0;
    ((s32 *)p)[6] = 0;
    ((s32 *)p)[7] = 0;
    ((s32 *)p)[8] = 0;
    ((s32 *)p)[9] = 0;
    ((s32 *)p)[10] = 0;
    ((s32 *)p)[11] = 0;
    ((s32 *)p)[12] = 0;
}

void rcfx_particle_free_data_001B3AA0(s32 a) {
    u8 *p = (u8 *)a;
    if (*(s32 *)(p + 0x18)) { rc_free_0019F1F8(*(s32 *)(p + 0x18));
    *(s32 *)(p + 0x18) = 0;
    } if (*(s32 *)(p + 0x1C)) { rc_free_0019F1F8(*(s32 *)(p + 0x1C));
    *(s32 *)(p + 0x1C) = 0;
    } if (*(s32 *)(p + 0x20)) { rc_free_0019F1F8(*(s32 *)(p + 0x20));
    *(s32 *)(p + 0x20) = 0;
    } if (*(s32 *)(p + 0x24)) { rc_free_0019F1F8(*(s32 *)(p + 0x24));
    *(s32 *)(p + 0x24) = 0;
    } rcfx_particle_free_forces_001B3D08(p);
}

void rcfx_particle_resize_001B3B28(u8 *a, s32 b) {
    s32 k = b << 4;
    *(s32 *)(a + 0x10) = b;
    *(s32 *)(a + 0x18) = rc_realloc_0019F200(*(s32 *)(a + 0x18), k, D_00481898, 0x46);
    *(s32 *)(a + 0x1C) = rc_realloc_0019F200(*(s32 *)(a + 0x1C), k, D_00481898, 0x47);
    *(s32 *)(a + 0x20) = rc_realloc_0019F200(*(s32 *)(a + 0x20), k, D_00481898, 0x48);
    *(s32 *)(a + 0x24) = rc_realloc_0019F200(*(s32 *)(a + 0x24), k, D_00481898, 0x49);
}

typedef struct Obj1B3BC8 {
    s32 x0;
    void (*fn)(struct Obj1B3BC8 *);
    u8 pad8[0x10];
    s32 prio;
} Obj1B3BC8;

typedef struct {
    u8 pad0[0x28];
    s32 count;
    Obj1B3BC8 **list;
} Mgr1B3BC8;

void rcfx_particle_add_force_001B3BC8(s32 a, s32 b) {
    Mgr1B3BC8 *m = (Mgr1B3BC8 *)a;
    Obj1B3BC8 *o = (Obj1B3BC8 *)b;
    s32 i;
    s32 j;
    s32 n;
    s32 c;

    for (i = 0, n = c = m->count; i < n; i++) {
        if (o->prio < m->list[i]->prio) {
            m->list = (Obj1B3BC8 **)rc_realloc_0019F200((s32)m->list, (c + 1) * 4, D_00481898, 0x58);
            {
                s32 d = m->count;
                m->count = d + 1;
                j = d;
            }
            for (; i < j; j--) {
                m->list[j] = m->list[j - 1];
            }
            m->list[i] = o;
            return;
        }
        c = n;
    }
    m->list = (Obj1B3BC8 **)rc_realloc_0019F200((s32)m->list, (n + 1) * 4, D_00481898, 0x65);
    {
        s32 d = m->count;
        m->count = d + 1;
        m->list[d] = o;
    }
}

void rcfx_particle_free_forces_001B3D08(u8 *a) {
    Mgr1B3BC8 *m = (Mgr1B3BC8 *)a;
    s32 i;
    for (i = 0; i < m->count; i++) {
        Obj1B3BC8 *o = m->list[i];
        if (o->fn) {
            o->fn(o);
        }
    }
    if (m->list) {
        rc_free_0019F1F8((s32)m->list);
        m->list = 0;
    }
}
