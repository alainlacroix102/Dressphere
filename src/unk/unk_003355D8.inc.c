
typedef void (*DtorFn_003355D8)(void);
extern DtorFn_003355D8 *D_00476218;

void func_003355D8(void) {
    DtorFn_003355D8 f;
    while (*D_00476218) {
        D_00476218++;
        f = *(D_00476218 - 1);
        f();
    }
}
__asm__(".balign 8");

/* Empty on purpose: the call lengthens i's live range so the list pointer gets $s0. */
static inline void nop_00335630(void) {
}

/* libgcc __do_global_ctors; D_004761F8 is __CTOR_LIST__. */
void func_00335630(void) {
    u64 nptrs = D_004761F8[0];
    u32 i;

    if (nptrs == (u64)-1) {
        for (nptrs = 0; D_004761F8[nptrs + 1] != 0; nptrs++) {
        }
    }
    i = nptrs;
    nop_00335630();
    for (; i >= 1; i--) {
        ((void (*)(void))D_004761F8[i])();
    }
}

void func_003356E0(void) {
    if (!D_005BB190) { D_005BB190 = 1;
    func_00335630();
    };
}

extern const u8 D_0048EE30[];
typedef struct { s32 low, high; } DIstruct;
typedef union { DIstruct s; s64 ll; } DIunion;

static inline s64 negdi2_i(s64 u) {
    DIunion w;
    DIunion uu;
    uu.ll = u;
    w.s.low = -uu.s.low;
    w.s.high = -uu.s.high - ((u32)w.s.low > 0);
    return w.ll;
}

static inline u64 udivmoddi4_i(u64 n, u64 d, u64 *rp) {
    DIunion ww;
    DIunion nn, dd;
    DIunion rr;
    u32 d0, d1, n0, n1, n2;
    u32 q0, q1;
    u32 b, bm;

    nn.ll = n;
    dd.ll = d;

    d0 = dd.s.low;
    d1 = dd.s.high;
    n0 = nn.s.low;
    n1 = nn.s.high;

    if (d1 == 0) {
        if (d0 > n1) {
    do {
        u32 xr = d0;
        u32 a_;
        a_ = xr < ((u32)1 << 16) ? (xr < ((u32)1 << 8) ? 0 : 8) : (xr < ((u32)1 << 24) ? 16 : 24);
        bm = 32 - (D_0048EE30[xr >> a_] + a_);
    } while (0);
    if (bm != 0) {
        d0 = d0 << bm;
        n1 = (n1 << bm) | (n0 >> (32 - bm));
        n0 = n0 << bm;
    }
    do {
        u32 d1_, d0_, q1_, q0_;
        u32 r1_, r0_, m_;
        d1_ = (u32)(d0) >> 16;
        d0_ = (u32)(d0) & ((1L << 16) - 1);
        r1_ = (n1) % d1_;
        q1_ = (n1) / d1_;
        m_ = (u32)q1_ * d0_;
        r1_ = r1_ * (1L << 16) | ((u32)(n0) >> 16);
        if (r1_ < m_) {
            q1_--, r1_ += (d0);
            if (r1_ >= (d0)) if (r1_ < m_) q1_--, r1_ += (d0);
        }
        r1_ -= m_;
        r0_ = r1_ % d1_;
        q0_ = r1_ / d1_;
        m_ = (u32)q0_ * d0_;
        r0_ = r0_ * (1L << 16) | ((u32)(n0) & ((1L << 16) - 1));
        if (r0_ < m_) {
            q0_--, r0_ += (d0);
            if (r0_ >= (d0)) if (r0_ < m_) q0_--, r0_ += (d0);
        }
        r0_ -= m_;
        q0 = (u32)q1_ * (1L << 16) | q0_;
        n0 = r0_;
    } while (0);
    q1 = 0;
        } else {
            if (d0 == 0)
                d0 = 1 / d0;
    do {
        u32 xr = d0;
        u32 a_;
        a_ = xr < ((u32)1 << 16) ? (xr < ((u32)1 << 8) ? 0 : 8) : (xr < ((u32)1 << 24) ? 16 : 24);
        bm = 32 - (D_0048EE30[xr >> a_] + a_);
    } while (0);
    if (bm == 0) {
        n1 -= d0;
        q1 = 1;
    } else {
        b = 32 - bm;
        d0 = d0 << bm;
        n2 = n1 >> b;
        n1 = (n1 << bm) | (n0 >> b);
        n0 = n0 << bm;
    do {
        u32 d1_, d0_, q1_, q0_;
        u32 r1_, r0_, m_;
        d1_ = (u32)(d0) >> 16;
        d0_ = (u32)(d0) & ((1L << 16) - 1);
        r1_ = (n2) % d1_;
        q1_ = (n2) / d1_;
        m_ = (u32)q1_ * d0_;
        r1_ = r1_ * (1L << 16) | ((u32)(n1) >> 16);
        if (r1_ < m_) {
            q1_--, r1_ += (d0);
            if (r1_ >= (d0)) if (r1_ < m_) q1_--, r1_ += (d0);
        }
        r1_ -= m_;
        r0_ = r1_ % d1_;
        q0_ = r1_ / d1_;
        m_ = (u32)q0_ * d0_;
        r0_ = r0_ * (1L << 16) | ((u32)(n1) & ((1L << 16) - 1));
        if (r0_ < m_) {
            q0_--, r0_ += (d0);
            if (r0_ >= (d0)) if (r0_ < m_) q0_--, r0_ += (d0);
        }
        r0_ -= m_;
        q1 = (u32)q1_ * (1L << 16) | q0_;
        n1 = r0_;
    } while (0);
    }
    do {
        u32 d1_, d0_, q1_, q0_;
        u32 r1_, r0_, m_;
        d1_ = (u32)(d0) >> 16;
        d0_ = (u32)(d0) & ((1L << 16) - 1);
        r1_ = (n1) % d1_;
        q1_ = (n1) / d1_;
        m_ = (u32)q1_ * d0_;
        r1_ = r1_ * (1L << 16) | ((u32)(n0) >> 16);
        if (r1_ < m_) {
            q1_--, r1_ += (d0);
            if (r1_ >= (d0)) if (r1_ < m_) q1_--, r1_ += (d0);
        }
        r1_ -= m_;
        r0_ = r1_ % d1_;
        q0_ = r1_ / d1_;
        m_ = (u32)q0_ * d0_;
        r0_ = r0_ * (1L << 16) | ((u32)(n0) & ((1L << 16) - 1));
        if (r0_ < m_) {
            q0_--, r0_ += (d0);
            if (r0_ >= (d0)) if (r0_ < m_) q0_--, r0_ += (d0);
        }
        r0_ -= m_;
        q0 = (u32)q1_ * (1L << 16) | q0_;
        n0 = r0_;
    } while (0);
        }
        if (rp != 0) {
            rr.s.low = n0 >> bm;
            rr.s.high = 0;
            *rp = rr.ll;
        }
    } else {
        if (d1 > n1) {
            q0 = 0;
            q1 = 0;
            if (rp != 0) {
                rr.s.low = n0;
                rr.s.high = n1;
                *rp = rr.ll;
            }
        } else {
    do {
        u32 xr = d1;
        u32 a_;
        a_ = xr < ((u32)1 << 16) ? (xr < ((u32)1 << 8) ? 0 : 8) : (xr < ((u32)1 << 24) ? 16 : 24);
        bm = 32 - (D_0048EE30[xr >> a_] + a_);
    } while (0);
    if (bm == 0) {
        if (n1 > d1 || n0 >= d0) {
            u32 x_;
            q0 = 1;
            x_ = n0 - d0;
            n1 = n1 - d1 - (x_ > n0);
            n0 = x_;
        } else
            q0 = 0;
        q1 = 0;
        if (rp != 0) {
            rr.s.low = n0;
            rr.s.high = n1;
            *rp = rr.ll;
        }
    } else {
        u32 m1, m0;
        b = 32 - bm;
        d1 = (d1 << bm) | (d0 >> b);
        d0 = d0 << bm;
        n2 = n1 >> b;
        n1 = (n1 << bm) | (n0 >> b);
        n0 = n0 << bm;
    do {
        u32 d1_, d0_, q1_, q0_;
        u32 r1_, r0_, m_;
        d1_ = (u32)(d1) >> 16;
        d0_ = (u32)(d1) & ((1L << 16) - 1);
        r1_ = (n2) % d1_;
        q1_ = (n2) / d1_;
        m_ = (u32)q1_ * d0_;
        r1_ = r1_ * (1L << 16) | ((u32)(n1) >> 16);
        if (r1_ < m_) {
            q1_--, r1_ += (d1);
            if (r1_ >= (d1)) if (r1_ < m_) q1_--, r1_ += (d1);
        }
        r1_ -= m_;
        r0_ = r1_ % d1_;
        q0_ = r1_ / d1_;
        m_ = (u32)q0_ * d0_;
        r0_ = r0_ * (1L << 16) | ((u32)(n1) & ((1L << 16) - 1));
        if (r0_ < m_) {
            q0_--, r0_ += (d1);
            if (r0_ >= (d1)) if (r0_ < m_) q0_--, r0_ += (d1);
        }
        r0_ -= m_;
        q0 = (u32)q1_ * (1L << 16) | q0_;
        n1 = r0_;
    } while (0);
        __asm__ ("multu %2,%3" : "=l" (m0), "=h" (m1) : "d" (q0), "d" (d0));
        if (m1 > n1 || (m1 == n1 && m0 > n0)) {
            u32 x_;
            q0--;
            x_ = m0 - d0;
            m1 = m1 - d1 - (x_ > m0);
            m0 = x_;
        }
        q1 = 0;
        if (rp != 0) {
            u32 x_ = n0 - m0;
            n1 = n1 - m1 - (x_ > n0);
            n0 = x_;
            rr.s.low = (n1 << b) | (n0 >> bm);
            rr.s.high = n1 >> bm;
            *rp = rr.ll;
        }
    }
        }
    }

    ww.s.low = q0;
    ww.s.high = q1;
    return ww.ll;
}

s64 func_00335700(s64 u, s64 v) {
    s32 c = 0;
    DIunion uu, vv;
    s64 w;

    uu.ll = u;
    vv.ll = v;

    if (uu.s.high < 0)
        c = ~c,
        uu.ll = negdi2_i(uu.ll);
    if (vv.s.high < 0)
        c = ~c,
        vv.ll = negdi2_i(vv.ll);

    w = udivmoddi4_i(uu.ll, vv.ll, (u64 *)0);
    if (c)
        w = negdi2_i(w);

    return w;
}

typedef void NoRet_00335DF0(void);
void func_0033C8D8(void);

void func_00335DF0(void) {
    ((volatile NoRet_00335DF0 *)func_0033C8D8)();
}

void func_00335E00(void) {
    ((void (*)(void))D_0047621C)();
}

s32 func_00335E28(s32 arg0, s32 arg1, s32 arg2) {
    return func_003404E8(arg0, arg1) ? 0 : arg2;
}

void func_00335E58(void) {
}

u8 *func_00335E60(void) {
    u8 *p = ((u8 *(*)(s32))func_00127270)(0x18);
    if (!p) func_00335E00();
    func_0033EBE0((s32)p, 0, 0x18);
    *(u8 **)(p + 4) = p + 0x10;
    return p;
}

s32 func_00335EB8(void) {
    s32 r = ((s32 (*)(void))D_00476220)();
    return r;
}

s32 func_00335EE0(void) {
    return ((s32 (*)(void))D_00476220)() + 8;
}

void func_00335F08(void) {
    (*(void (**)(void))&D_00476220 = (void (*)(void))func_00335F30)();
}

u8 *func_00335F30(void) {
    if (!D_005BB1A8) { D_005BB1A8 = 1;
    func_0033EBE0((s32)D_005BB198, 0, 0x10);
    *(u8 **)(D_005BB198 + 4) = D_005BB1B0;
    } return D_005BB198;
}

s32 func_00335F98(void) {
    return ((s32 (*)(void))D_00476220)() + 4;
}

// MATCH (all 3 block functions, 182/182) only with cc1 -fexceptions; test: python3 cmpall.py best.c

typedef struct {
    void *handler_label;
    void **dynamic_handler_chain;
    void *info;
    void *table_index;
} EH_00335FC0;

void func_00335FC0(void) __attribute__((noreturn));

void func_00335FC0(void) {
    EH_00335FC0 *eh = ((EH_00335FC0 *(*)(void))D_00476220)();
    void ***dhc = &eh->dynamic_handler_chain;
    void (*func)(void *, int);
    void *arg;
    void ***cleanup;

    cleanup = (void ***)&(*dhc)[1];
    if (cleanup[0]) {
        double store[200];
        void **buf = (void **)store;
        buf[1] = 0;
        buf[0] = (*dhc);
        if (!__builtin_setjmp(&buf[2])) {
            *dhc = buf;
            while (cleanup[0]) {
                func = (void (*)(void *, int))cleanup[0][1];
                arg = (void *)cleanup[0][2];
                cleanup[0] = (void **)cleanup[0][0];
                (*func)(arg, 2);
            }
            *dhc = buf[0];
        } else {
            func_00335E00();
        }
    }
    if (!eh->info || !(*dhc)[0]) func_00335E00();
    {
        void *jmpbuf = &(*dhc)[2];
        *dhc = (void **)(*dhc)[0];
        __builtin_longjmp(jmpbuf, 1);
    }
}

void func_0033613C(void) {
    EH_00335FC0 *eh = ((EH_00335FC0 *(*)(void))D_00476220)();
    void ***dhc = &eh->dynamic_handler_chain;
    void (*func)(void *, int);
    void *arg;
    void ***cleanup;

    cleanup = (void ***)&(*dhc)[1];
    if (cleanup[0]) {
        double store[200];
        void **buf = (void **)store;
        buf[1] = 0;
        buf[0] = (*dhc);
        if (!__builtin_setjmp(&buf[2])) {
            *dhc = buf;
            while (cleanup[0]) {
                func = (void (*)(void *, int))cleanup[0][1];
                arg = (void *)cleanup[0][2];
                cleanup[0] = (void **)cleanup[0][0];
                (*func)(arg, 2);
            }
            *dhc = buf[0];
        } else {
            func_00335E00();
        }
    }
    *dhc = (void **)(*dhc)[0];
    func_00335FC0();
}

typedef struct {
    void *(*match_function)(void *, void *, void *);
} EhInfo_00336250;

s32 func_00336250(void *rtime) {
    void *info;
    void *(*matcher)(void *, void *, void *);

    info = *((void **(*)(void))func_00335EE0)();
    matcher = ((EhInfo_00336250 *)info)->match_function;
    if (!matcher) return 0;
    return matcher(info, rtime, 0) != 0;
}

s32 func_00336298(void *arg0) {
    return *(s16 *)((u8 *)arg0 + 0x6);
}

s32 func_003362A0(void *arg0) {
    return *(s16 *)((u8 *)arg0 + 0x4);
}

typedef struct {
    void *start;
    void *end;
    void *handler;
} ExcTable_003362A8;

void *func_003362A8(void *pc, ExcTable_003362A8 *table) {
    if (table) {
        s32 pos;
        s32 best = -1;
        for (pos = 0; table[pos].start != (void *)-1; pos++) {
            if (table[pos].start <= pc && table[pos].end > pc) {
                if (best == -1 || (table[best].end >= table[pos].end && table[pos].start >= table[best].start)) {
                    best = pos;
                }
            } else if (best >= 0 && table[pos].start > pc) {
                break;
            }
        }
        if (best != -1) return table[best].handler;
    }
    return 0;
}

void *func_00336380(void *pc, exception_descriptor *table, __eh_info *eh_info, s32 rethrow, s32 *cleanup) {
    void *retval = NULL;
    *cleanup = 1;
    if (table) {
        s32 pos = 0;
        exception_table *tab = &(table->table[0]);
        if (rethrow) {
            pos = ((exception_table *)pc) - tab;
            pc = (u8 *)((exception_table *)pc)->end_region - 1;
            if (tab[pos].start_region != (void *)-1)
                pos++;
        } else
            pc = (u8 *)pc - 1;
        for (; tab[pos].start_region != (void *)-1; pos++) {
            if (tab[pos].start_region <= pc && tab[pos].end_region > pc) {
                if (tab[pos].match_info) {
                    __eh_matcher matcher = eh_info->match_function;
                    if (matcher) {
                        void *ret = (*matcher)((void *)eh_info, tab[pos].match_info, table);
                        if (ret) {
                            if (retval == NULL)
                                retval = tab[pos].exception_handler;
                            *cleanup = 0;
                            return retval;
                        }
                    }
                } else {
                    if (retval == NULL)
                        retval = tab[pos].exception_handler;
                }
            }
        }
    }
    return retval;
}

typedef struct {
    s32 cfa;
    u8 pad4[0x14];
    s64 reg_or_offset[80];
    u16 cfa_reg;
    u16 retaddr_column;
    s8 saved[80];
} Frame_003364C8;

extern void func_0033C8D8(void);

s32 func_003364C8(s32 reg, void *frame, void *sub_udata) {
    Frame_003364C8 *udata = frame;
    while (udata->saved[reg] == 2) {
        reg = udata->reg_or_offset[reg];
    }
    if (udata->saved[reg] == 1) {
        return udata->cfa + (s32)udata->reg_or_offset[reg];
    }
    {
        s32 r = ((s32 (*)(void))func_0033C8D8)();
        return r;
    }
}

s32 func_003364C8();

void func_00336550(s32 reg, void *udata, void *target) {
    void *preg = (void *)func_003364C8(reg, udata, 0);
    void *ptreg = (void *)func_003364C8(reg, target, 0);
    ((void (*)(void *, void *, s32))func_0033EA2C)(ptreg, preg, reg <= 30 ? 16 : (reg <= 63 ? 4 : 8));
}
__asm__(".balign 8");

typedef struct { s32 cfa; s32 eh_ptr; s32 cfa_offset; u8 padC[0x28C]; u16 cfa_reg; u16 retaddr_column; s8 saved[80]; } Frame_003365D0;

s32 func_003364C8();

static inline s64 get_word_003365D0(s64 *p) {
    return *p;
}

void *func_003365D0(void *pc, Frame_003365D0 *udata, Frame_003365D0 *caller) {
    Frame_003365D0 *state = ((Frame_003365D0 *(*)(void *, Frame_003365D0 *))func_0033AEE8)(pc, caller);
    if (state == 0) return 0;
    if (udata->saved[state->cfa_reg]) {
        state->cfa = get_word_003365D0((s64 *)func_003364C8(state->cfa_reg, udata, 0));
    } else {
        state->cfa = udata->cfa;
    }
    state->cfa += state->cfa_offset;
    return state;
}
__asm__(".balign 8");

void func_00336660(void) {
}

void *func_003365D0();
void func_00336550();
void *func_003362A8();

typedef struct {
    u8 *cfa;
    exception_descriptor *eh_ptr;
    s64 cfa_offset;
    s64 args_size;
    s64 reg[80];
    u16 cfa_reg;
    u16 retaddr_column;
    s8 saved[80];
} FS_00336668;

typedef struct {
    void *handler_label;
    void *dynamic_handler_chain;
    __eh_info *info;
    void *table_index;
} EH_00336668;

static inline s64 get_word_00336668(s64 *p) {
    return *p;
}

void *func_00336668(EH_00336668 *eh, u8 *pc, FS_00336668 *my_udata, FS_00336668 **udata_p) {
    FS_00336668 *udata = *udata_p;
    FS_00336668 ustruct;
    FS_00336668 *sub_udata = &ustruct;
    FS_00336668 saved_ustruct;
    u8 *saved_pc = pc;
    void *handler = 0;
    void *handler_p;
    u8 *pc_p;
    s32 cleanup = 0;
    s32 only_cleanup = 0;
    s32 rethrow = 0;
    s32 saved_state = 0;
    __eh_info *eh_info = eh->info;

    if (eh->table_index != 0) rethrow = 1;

    while (1) {
        FS_00336668 *p = udata;
        s32 new_model;
        udata = func_003365D0(pc, p, sub_udata);
        sub_udata = p;
        if (udata == 0) break;

        if (udata->eh_ptr == 0) new_model = 0;
        else new_model = udata->eh_ptr->runtime_id_field == (void *)-2;

        if (rethrow) {
            rethrow = 0;
            handler = func_00336380(eh->table_index, udata->eh_ptr, eh_info, 1, &cleanup);
            eh->table_index = 0;
        } else if (new_model) {
            handler = func_00336380(pc, udata->eh_ptr, eh_info, 0, &cleanup);
        } else {
            handler = func_003362A8(pc, udata->eh_ptr);
        }

        if (handler) {
            if (cleanup) {
                if (!saved_state) {
                    saved_ustruct = *udata;
                    handler_p = handler;
                    pc_p = pc;
                    saved_state = 1;
                    only_cleanup = 1;
                }
            } else {
                only_cleanup = 0;
                break;
            }
        }
        pc = (u8 *)(s32)get_word_00336668((s64 *)func_003364C8(udata->retaddr_column, udata, sub_udata)) - 1;
    }

    if (saved_state) {
        udata = &saved_ustruct;
        handler = handler_p;
        pc = pc_p;
        if (only_cleanup) func_00336660();
    }

    if (!handler) func_00335E00();

    eh->handler_label = handler;

    if (pc == saved_pc) {
        udata = my_udata;
    } else {
        s32 i;
        u8 *handler_pc = pc;

        pc = saved_pc;
        *udata = *my_udata;

        while (pc != handler_pc) {
            FS_00336668 *p = udata;
            udata = func_003365D0(pc, p, sub_udata);
            sub_udata = p;

            for (i = 0; i < 79; i++)
                if (i != udata->retaddr_column && udata->saved[i])
                    func_00336550(i, udata, my_udata);

            pc = (u8 *)(s32)get_word_00336668((s64 *)func_003364C8(udata->retaddr_column, udata, sub_udata)) - 1;
        }

        if (udata->saved[udata->retaddr_column] == 2) {
            i = udata->reg[udata->retaddr_column];
        }
    }

    *udata_p = udata;
    return handler;
}

// MATCH only with cc1 -fexceptions (test: python3 wip/_agent/func_00336998/tryexc.py best.c); 51 diffs without (eh_return stub placement)




void func_00336998(void) {
    EH_00336668 *eh = ((EH_00336668 *(*)(void))D_00476220)();
    void *pc, *handler;
    FS_00336668 ustruct;
    FS_00336668 *udata = &ustruct;
    FS_00336668 my_ustruct;
    FS_00336668 *my_udata = &my_ustruct;

    if (!eh->info) func_00335E00();
label:
    udata = ((FS_00336668 *(*)(void *, FS_00336668 *))func_0033AEE8)(&&label, udata);
    if (!udata) func_00335E00();
    __builtin_unwind_init();
    udata->cfa = __builtin_dwarf_cfa();
    __builtin_memcpy(my_udata, udata, sizeof(*udata));
    pc = (char *)__builtin_extract_return_addr(__builtin_return_address(0)) - 1;
    handler = func_00336668(eh, pc, my_udata, &udata);
    __builtin_eh_return((void *)eh, udata->cfa - my_udata->cfa, handler);
}

// MATCH only with cc1 -fexceptions (test: python3 wip/_agent/func_00336998/tryexc.py best.c)




void func_00336B78(void *index) {
    EH_00336668 *eh = ((EH_00336668 *(*)(void))D_00476220)();
    void *pc, *handler;
    FS_00336668 ustruct;
    FS_00336668 *udata = &ustruct;
    FS_00336668 my_ustruct;
    FS_00336668 *my_udata = &my_ustruct;

    if (!eh->info) func_00335E00();
    eh->table_index = index;
label:
    udata = ((FS_00336668 *(*)(void *, FS_00336668 *))func_0033AEE8)(&&label, udata);
    if (!udata) func_00335E00();
    __builtin_unwind_init();
    udata->cfa = __builtin_dwarf_cfa();
    __builtin_memcpy(my_udata, udata, sizeof(*udata));
    pc = (char *)__builtin_extract_return_addr(__builtin_return_address(0)) - 1;
    handler = func_00336668(eh, pc, my_udata, &udata);
    __builtin_eh_return((void *)eh, udata->cfa - my_udata->cfa, handler);
}

void func_00336D60(s32 code) {
    func_003355D8();
    func_0033CDA8();
    func_001000B8(code);
}

u64 func_00336D90(float original_a) {
    double a = original_a;
    double b;
    u64 v;
    if (a < 0) return 0;
    b = a / 4294967296.0;
    v = (u32)b;
    v <<= 32;
    a -= (double)v;
    if (a < 0) v -= (u32)(-a);
    else v += (u32)a;
    return v;
}

double func_00336E88(s64 u) {
    double d;
    d = (s32)(u >> 32);
    d *= 65536.0;
    d *= 65536.0;
    d += (u32)(u & 0xFFFFFFFF);
    return d;
}

f32 func_00336F20(s64 u) {
    double f;

    if (!(-((s64)1 << 53) < u && u < ((s64)1 << 53))) {
        if ((s32)u & 0x7FF) {
            u |= 0x800;
        }
    }
    f = (s32)(u >> 32);
    f *= 65536.0;
    f *= 65536.0;
    f += (u32)(u & 0xFFFFFFFF);
    return (f32)f;
}

extern const u8 D_0048EF30[];
static inline u64 udivmoddi4_mod_i(u64 n, u64 d, u64 *rp) {
    DIunion ww;
    DIunion nn, dd;
    DIunion rr;
    u32 d0, d1, n0, n1, n2;
    u32 q0, q1;
    u32 b, bm;

    nn.ll = n;
    dd.ll = d;

    d0 = dd.s.low;
    d1 = dd.s.high;
    n0 = nn.s.low;
    n1 = nn.s.high;

    if (d1 == 0) {
        if (d0 > n1) {
    do {
        u32 xr = d0;
        u32 a_;
        a_ = xr < ((u32)1 << 16) ? (xr < ((u32)1 << 8) ? 0 : 8) : (xr < ((u32)1 << 24) ? 16 : 24);
        bm = 32 - (D_0048EF30[xr >> a_] + a_);
    } while (0);
    if (bm != 0) {
        d0 = d0 << bm;
        n1 = (n1 << bm) | (n0 >> (32 - bm));
        n0 = n0 << bm;
    }
    do {
        u32 d1_, d0_, q1_, q0_;
        u32 r1_, r0_, m_;
        d1_ = (u32)(d0) >> 16;
        d0_ = (u32)(d0) & ((1L << 16) - 1);
        r1_ = (n1) % d1_;
        q1_ = (n1) / d1_;
        m_ = (u32)q1_ * d0_;
        r1_ = r1_ * (1L << 16) | ((u32)(n0) >> 16);
        if (r1_ < m_) {
            q1_--, r1_ += (d0);
            if (r1_ >= (d0)) if (r1_ < m_) q1_--, r1_ += (d0);
        }
        r1_ -= m_;
        r0_ = r1_ % d1_;
        q0_ = r1_ / d1_;
        m_ = (u32)q0_ * d0_;
        r0_ = r0_ * (1L << 16) | ((u32)(n0) & ((1L << 16) - 1));
        if (r0_ < m_) {
            q0_--, r0_ += (d0);
            if (r0_ >= (d0)) if (r0_ < m_) q0_--, r0_ += (d0);
        }
        r0_ -= m_;
        q0 = (u32)q1_ * (1L << 16) | q0_;
        n0 = r0_;
    } while (0);
    q1 = 0;
        } else {
            if (d0 == 0)
                d0 = 1 / d0;
    do {
        u32 xr = d0;
        u32 a_;
        a_ = xr < ((u32)1 << 16) ? (xr < ((u32)1 << 8) ? 0 : 8) : (xr < ((u32)1 << 24) ? 16 : 24);
        bm = 32 - (D_0048EF30[xr >> a_] + a_);
    } while (0);
    if (bm == 0) {
        n1 -= d0;
        q1 = 1;
    } else {
        b = 32 - bm;
        d0 = d0 << bm;
        n2 = n1 >> b;
        n1 = (n1 << bm) | (n0 >> b);
        n0 = n0 << bm;
    do {
        u32 d1_, d0_, q1_, q0_;
        u32 r1_, r0_, m_;
        d1_ = (u32)(d0) >> 16;
        d0_ = (u32)(d0) & ((1L << 16) - 1);
        r1_ = (n2) % d1_;
        q1_ = (n2) / d1_;
        m_ = (u32)q1_ * d0_;
        r1_ = r1_ * (1L << 16) | ((u32)(n1) >> 16);
        if (r1_ < m_) {
            q1_--, r1_ += (d0);
            if (r1_ >= (d0)) if (r1_ < m_) q1_--, r1_ += (d0);
        }
        r1_ -= m_;
        r0_ = r1_ % d1_;
        q0_ = r1_ / d1_;
        m_ = (u32)q0_ * d0_;
        r0_ = r0_ * (1L << 16) | ((u32)(n1) & ((1L << 16) - 1));
        if (r0_ < m_) {
            q0_--, r0_ += (d0);
            if (r0_ >= (d0)) if (r0_ < m_) q0_--, r0_ += (d0);
        }
        r0_ -= m_;
        q1 = (u32)q1_ * (1L << 16) | q0_;
        n1 = r0_;
    } while (0);
    }
    do {
        u32 d1_, d0_, q1_, q0_;
        u32 r1_, r0_, m_;
        d1_ = (u32)(d0) >> 16;
        d0_ = (u32)(d0) & ((1L << 16) - 1);
        r1_ = (n1) % d1_;
        q1_ = (n1) / d1_;
        m_ = (u32)q1_ * d0_;
        r1_ = r1_ * (1L << 16) | ((u32)(n0) >> 16);
        if (r1_ < m_) {
            q1_--, r1_ += (d0);
            if (r1_ >= (d0)) if (r1_ < m_) q1_--, r1_ += (d0);
        }
        r1_ -= m_;
        r0_ = r1_ % d1_;
        q0_ = r1_ / d1_;
        m_ = (u32)q0_ * d0_;
        r0_ = r0_ * (1L << 16) | ((u32)(n0) & ((1L << 16) - 1));
        if (r0_ < m_) {
            q0_--, r0_ += (d0);
            if (r0_ >= (d0)) if (r0_ < m_) q0_--, r0_ += (d0);
        }
        r0_ -= m_;
        q0 = (u32)q1_ * (1L << 16) | q0_;
        n0 = r0_;
    } while (0);
        }
        if (rp != 0) {
            rr.s.low = n0 >> bm;
            rr.s.high = 0;
            *rp = rr.ll;
        }
    } else {
        if (d1 > n1) {
            q0 = 0;
            q1 = 0;
            if (rp != 0) {
                rr.s.low = n0;
                rr.s.high = n1;
                *rp = rr.ll;
            }
        } else {
    do {
        u32 xr = d1;
        u32 a_;
        a_ = xr < ((u32)1 << 16) ? (xr < ((u32)1 << 8) ? 0 : 8) : (xr < ((u32)1 << 24) ? 16 : 24);
        bm = 32 - (D_0048EF30[xr >> a_] + a_);
    } while (0);
    if (bm == 0) {
        if (n1 > d1 || n0 >= d0) {
do {
            u32 x_;
            q0 = 1;
            x_ = n0 - d0;
            n1 = n1 - d1 - (x_ > n0);
            n0 = x_;
} while (0);
        } else
            q0 = 0;
        q1 = 0;
        if (rp != 0) {
            rr.s.low = n0;
            rr.s.high = n1;
            *rp = rr.ll;
        }
    } else {
        u32 m1, m0;
        b = 32 - bm;
        d1 = (d1 << bm) | (d0 >> b);
        d0 = d0 << bm;
        n2 = n1 >> b;
        n1 = (n1 << bm) | (n0 >> b);
        n0 = n0 << bm;
    do {
        u32 d1_, d0_, q1_, q0_;
        u32 r1_, r0_, m_;
        d1_ = (u32)(d1) >> 16;
        d0_ = (u32)(d1) & ((1L << 16) - 1);
        r1_ = (n2) % d1_;
        q1_ = (n2) / d1_;
        m_ = (u32)q1_ * d0_;
        r1_ = r1_ * (1L << 16) | ((u32)(n1) >> 16);
        if (r1_ < m_) {
            q1_--, r1_ += (d1);
            if (r1_ >= (d1)) if (r1_ < m_) q1_--, r1_ += (d1);
        }
        r1_ -= m_;
        r0_ = r1_ % d1_;
        q0_ = r1_ / d1_;
        m_ = (u32)q0_ * d0_;
        r0_ = r0_ * (1L << 16) | ((u32)(n1) & ((1L << 16) - 1));
        if (r0_ < m_) {
            q0_--, r0_ += (d1);
            if (r0_ >= (d1)) if (r0_ < m_) q0_--, r0_ += (d1);
        }
        r0_ -= m_;
        q0 = (u32)q1_ * (1L << 16) | q0_;
        n1 = r0_;
    } while (0);
        __asm__ ("multu %2,%3" : "=l" (m0), "=h" (m1) : "d" (q0), "d" (d0));
        if (m1 > n1 || (m1 == n1 && m0 > n0)) {
do {
            u32 x_;
            q0--;
            x_ = m0 - d0;
            m1 = m1 - d1 - (x_ > m0);
            m0 = x_;
} while (0);
        }
        q1 = 0;
        if (rp != 0) {
do {
            u32 x_ = n0 - m0;
            n1 = n1 - m1 - (x_ > n0);
            n0 = x_;
} while (0);
            rr.s.low = (n1 << b) | (n0 >> bm);
            rr.s.high = n1 >> bm;
            *rp = rr.ll;
        }
    }
        }
    }

    ww.s.low = q0;
    ww.s.high = q1;
    return ww.ll;
}

s64 func_00337000(s64 u, s64 v) {
    s32 c = 0;
    DIunion uu, vv;
    s64 w;

    uu.ll = u;
    vv.ll = v;

    if (uu.s.high < 0)
        c = ~c,
        uu.ll = negdi2_i(uu.ll);
    if (vv.s.high < 0)
        vv.ll = negdi2_i(vv.ll);

    udivmoddi4_mod_i(uu.ll, vv.ll, (u64 *)&w);
    if (c)
        w = negdi2_i(w);

    return w;
}

s64 func_00337668(s64 u, s64 v) {
    DWU w;
    DWU uu, vv;
    uu.ll = u, vv.ll = v;
    { u32 __w1, __w0;
    __asm__ ("multu %2,%3" : "=l" (__w0), "=h" (__w1) : "d" ((u32)uu.s.low), "d" ((u32)vv.s.low));
    w.s.low = __w0;
    w.s.high = __w1;
    } w.s.high += ((u32)uu.s.low * (u32)vv.s.high + (u32)uu.s.high * (u32)vv.s.low);
    return w.ll;
}

/* libgcc2.c (gcc 2.95) 64-bit division, with longlong.h's generic C helpers.
   Each original object file carries its own copy of __clz_tab; __ll_B is the
   old `1L << 16` (64-bit long on the EE). */
#define LL_B ((s64)1 << 16)
#define LL_LOW(t) ((u32)(t) % LL_B)
#define LL_HIGH(t) ((u32)(t) / LL_B)
#define umul_ppmm(w1, w0, u, v) __asm__ ("multu %2,%3" : "=l" ((u32)(w0)), "=h" ((u32)(w1)) : "d" ((u32)(u)), "d" ((u32)(v)))
#define sub_ddmmss(sh, sl, ah, al, bh, bl) do { u32 __x; __x = (al) - (bl); (sh) = (ah) - (bh) - (__x > (al)); (sl) = __x; } while (0)
#define udiv_qrnnd(q, r, n1, n0, d) \
  do { \
    u32 __d1, __d0, __q1, __q0; \
    u32 __r1, __r0, __m; \
    __d1 = LL_HIGH (d); \
    __d0 = LL_LOW (d); \
    __r1 = (n1) % __d1; \
    __q1 = (n1) / __d1; \
    __m = (u32) __q1 * __d0; \
    __r1 = __r1 * LL_B | LL_HIGH (n0); \
    if (__r1 < __m) { \
      __q1--, __r1 += (d); \
      if (__r1 >= (d)) \
        if (__r1 < __m) \
          __q1--, __r1 += (d); \
    } \
    __r1 -= __m; \
    __r0 = __r1 % __d1; \
    __q0 = __r1 / __d1; \
    __m = (u32) __q0 * __d0; \
    __r0 = __r0 * LL_B | LL_LOW (n0); \
    if (__r0 < __m) { \
      __q0--, __r0 += (d); \
      if (__r0 >= (d)) \
        if (__r0 < __m) \
          __q0--, __r0 += (d); \
    } \
    __r0 -= __m; \
    (q) = (u32) __q1 * LL_B | __q0; \
    (r) = __r0; \
  } while (0)
#define count_leading_zeros(count, x, tab) \
  do { \
    u32 __xr = (x); \
    u32 __a; \
    __a = __xr < ((u32)1 << 16) \
      ? (__xr < ((u32)1 << 8) ? 0 : 8) \
      : (__xr < ((u32)1 << 24) ? 16 : 24); \
    (count) = 32 - ((tab)[__xr >> __a] + __a); \
  } while (0)

static __inline__ u64 udivmoddi4_F030(u64 n, u64 d, u64 *rp)
{
    DWU ww;
    DWU nn, dd;
    DWU rr;
    u32 d0, d1, n0, n1, n2;
    u32 q0, q1;
    u32 b, bm;

    nn.ll = n;
    dd.ll = d;
    d0 = dd.s.low;
    d1 = dd.s.high;
    n0 = nn.s.low;
    n1 = nn.s.high;

    if (d1 == 0) {
        if (d0 > n1) {
            count_leading_zeros(bm, d0, D_0048F030);
            if (bm != 0) {
                d0 = d0 << bm;
                n1 = (n1 << bm) | (n0 >> (32 - bm));
                n0 = n0 << bm;
            }
            udiv_qrnnd(q0, n0, n1, n0, d0);
            q1 = 0;
        } else {
            if (d0 == 0)
                d0 = 1 / d0;
            count_leading_zeros(bm, d0, D_0048F030);
            if (bm == 0) {
                n1 -= d0;
                q1 = 1;
            } else {
                b = 32 - bm;
                d0 = d0 << bm;
                n2 = n1 >> b;
                n1 = (n1 << bm) | (n0 >> b);
                n0 = n0 << bm;
                udiv_qrnnd(q1, n1, n2, n1, d0);
            }
            udiv_qrnnd(q0, n0, n1, n0, d0);
        }
        if (rp != 0) {
            rr.s.low = n0 >> bm;
            rr.s.high = 0;
            *rp = rr.ll;
        }
    } else {
        if (d1 > n1) {
            q0 = 0;
            q1 = 0;
            if (rp != 0) {
                rr.s.low = n0;
                rr.s.high = n1;
                *rp = rr.ll;
            }
        } else {
            count_leading_zeros(bm, d1, D_0048F030);
            if (bm == 0) {
                if (n1 > d1 || n0 >= d0) {
                    q0 = 1;
                    sub_ddmmss(n1, n0, n1, n0, d1, d0);
                } else
                    q0 = 0;
                q1 = 0;
                if (rp != 0) {
                    rr.s.low = n0;
                    rr.s.high = n1;
                    *rp = rr.ll;
                }
            } else {
                u32 m1, m0;
                b = 32 - bm;
                d1 = (d1 << bm) | (d0 >> b);
                d0 = d0 << bm;
                n2 = n1 >> b;
                n1 = (n1 << bm) | (n0 >> b);
                n0 = n0 << bm;
                udiv_qrnnd(q0, n1, n2, n1, d1);
                umul_ppmm(m1, m0, q0, d0);
                if (m1 > n1 || (m1 == n1 && m0 > n0)) {
                    q0--;
                    sub_ddmmss(m1, m0, m1, m0, d1, d0);
                }
                q1 = 0;
                if (rp != 0) {
                    sub_ddmmss(n1, n0, n1, n0, m1, m0);
                    rr.s.low = (n1 << b) | (n0 >> bm);
                    rr.s.high = n1 >> bm;
                    *rp = rr.ll;
                }
            }
        }
    }
    ww.s.low = q0;
    ww.s.high = q1;
    return ww.ll;
}

u64 func_003376C8(u64 n, u64 d)
{
    return udivmoddi4_F030(n, d, (u64 *)0);
}


extern const u8 D_0048F130[];

static inline u64 udivmoddi4_umod_i(u64 n, u64 d, u64 *rp) {
    DIunion ww;
    DIunion nn, dd;
    DIunion rr;
    u32 d0, d1, n0, n1, n2;
    u32 q0, q1;
    u32 b, bm;

    nn.ll = n;
    dd.ll = d;

    d0 = dd.s.low;
    d1 = dd.s.high;
    n0 = nn.s.low;
    n1 = nn.s.high;

    if (d1 == 0) {
        if (d0 > n1) {
    do {
        u32 xr = d0;
        u32 a_;
        a_ = xr < ((u32)1 << 16) ? (xr < ((u32)1 << 8) ? 0 : 8) : (xr < ((u32)1 << 24) ? 16 : 24);
        bm = 32 - (D_0048F130[xr >> a_] + a_);
    } while (0);
    if (bm != 0) {
        d0 = d0 << bm;
        n1 = (n1 << bm) | (n0 >> (32 - bm));
        n0 = n0 << bm;
    }
    do {
        u32 d1_, d0_, q1_, q0_;
        u32 r1_, r0_, m_;
        d1_ = (u32)(d0) >> 16;
        d0_ = (u32)(d0) & ((1L << 16) - 1);
        r1_ = (n1) % d1_;
        q1_ = (n1) / d1_;
        m_ = (u32)q1_ * d0_;
        r1_ = r1_ * (1L << 16) | ((u32)(n0) >> 16);
        if (r1_ < m_) {
            q1_--, r1_ += (d0);
            if (r1_ >= (d0)) if (r1_ < m_) q1_--, r1_ += (d0);
        }
        r1_ -= m_;
        r0_ = r1_ % d1_;
        q0_ = r1_ / d1_;
        m_ = (u32)q0_ * d0_;
        r0_ = r0_ * (1L << 16) | ((u32)(n0) & ((1L << 16) - 1));
        if (r0_ < m_) {
            q0_--, r0_ += (d0);
            if (r0_ >= (d0)) if (r0_ < m_) q0_--, r0_ += (d0);
        }
        r0_ -= m_;
        q0 = (u32)q1_ * (1L << 16) | q0_;
        n0 = r0_;
    } while (0);
    q1 = 0;
        } else {
            if (d0 == 0)
                d0 = 1 / d0;
    do {
        u32 xr = d0;
        u32 a_;
        a_ = xr < ((u32)1 << 16) ? (xr < ((u32)1 << 8) ? 0 : 8) : (xr < ((u32)1 << 24) ? 16 : 24);
        bm = 32 - (D_0048F130[xr >> a_] + a_);
    } while (0);
    if (bm == 0) {
        n1 -= d0;
        q1 = 1;
    } else {
        b = 32 - bm;
        d0 = d0 << bm;
        n2 = n1 >> b;
        n1 = (n1 << bm) | (n0 >> b);
        n0 = n0 << bm;
    do {
        u32 d1_, d0_, q1_, q0_;
        u32 r1_, r0_, m_;
        d1_ = (u32)(d0) >> 16;
        d0_ = (u32)(d0) & ((1L << 16) - 1);
        r1_ = (n2) % d1_;
        q1_ = (n2) / d1_;
        m_ = (u32)q1_ * d0_;
        r1_ = r1_ * (1L << 16) | ((u32)(n1) >> 16);
        if (r1_ < m_) {
            q1_--, r1_ += (d0);
            if (r1_ >= (d0)) if (r1_ < m_) q1_--, r1_ += (d0);
        }
        r1_ -= m_;
        r0_ = r1_ % d1_;
        q0_ = r1_ / d1_;
        m_ = (u32)q0_ * d0_;
        r0_ = r0_ * (1L << 16) | ((u32)(n1) & ((1L << 16) - 1));
        if (r0_ < m_) {
            q0_--, r0_ += (d0);
            if (r0_ >= (d0)) if (r0_ < m_) q0_--, r0_ += (d0);
        }
        r0_ -= m_;
        q1 = (u32)q1_ * (1L << 16) | q0_;
        n1 = r0_;
    } while (0);
    }
    do {
        u32 d1_, d0_, q1_, q0_;
        u32 r1_, r0_, m_;
        d1_ = (u32)(d0) >> 16;
        d0_ = (u32)(d0) & ((1L << 16) - 1);
        r1_ = (n1) % d1_;
        q1_ = (n1) / d1_;
        m_ = (u32)q1_ * d0_;
        r1_ = r1_ * (1L << 16) | ((u32)(n0) >> 16);
        if (r1_ < m_) {
            q1_--, r1_ += (d0);
            if (r1_ >= (d0)) if (r1_ < m_) q1_--, r1_ += (d0);
        }
        r1_ -= m_;
        r0_ = r1_ % d1_;
        q0_ = r1_ / d1_;
        m_ = (u32)q0_ * d0_;
        r0_ = r0_ * (1L << 16) | ((u32)(n0) & ((1L << 16) - 1));
        if (r0_ < m_) {
            q0_--, r0_ += (d0);
            if (r0_ >= (d0)) if (r0_ < m_) q0_--, r0_ += (d0);
        }
        r0_ -= m_;
        q0 = (u32)q1_ * (1L << 16) | q0_;
        n0 = r0_;
    } while (0);
        }
        if (rp != 0) {
            rr.s.low = n0 >> bm;
            rr.s.high = 0;
            *rp = rr.ll;
        }
    } else {
        if (d1 > n1) {
            q0 = 0;
            q1 = 0;
            if (rp != 0) {
                rr.s.low = n0;
                rr.s.high = n1;
                *rp = rr.ll;
            }
        } else {
    do {
        u32 xr = d1;
        u32 a_;
        a_ = xr < ((u32)1 << 16) ? (xr < ((u32)1 << 8) ? 0 : 8) : (xr < ((u32)1 << 24) ? 16 : 24);
        bm = 32 - (D_0048F130[xr >> a_] + a_);
    } while (0);
    if (bm == 0) {
        if (n1 > d1 || n0 >= d0) {
do {
            u32 x_;
            q0 = 1;
            x_ = n0 - d0;
            n1 = n1 - d1 - (x_ > n0);
            n0 = x_;
} while (0);
        } else
            q0 = 0;
        q1 = 0;
        if (rp != 0) {
            rr.s.low = n0;
            rr.s.high = n1;
            *rp = rr.ll;
        }
    } else {
        u32 m1, m0;
        b = 32 - bm;
        d1 = (d1 << bm) | (d0 >> b);
        d0 = d0 << bm;
        n2 = n1 >> b;
        n1 = (n1 << bm) | (n0 >> b);
        n0 = n0 << bm;
    do {
        u32 d1_, d0_, q1_, q0_;
        u32 r1_, r0_, m_;
        d1_ = (u32)(d1) >> 16;
        d0_ = (u32)(d1) & ((1L << 16) - 1);
        r1_ = (n2) % d1_;
        q1_ = (n2) / d1_;
        m_ = (u32)q1_ * d0_;
        r1_ = r1_ * (1L << 16) | ((u32)(n1) >> 16);
        if (r1_ < m_) {
            q1_--, r1_ += (d1);
            if (r1_ >= (d1)) if (r1_ < m_) q1_--, r1_ += (d1);
        }
        r1_ -= m_;
        r0_ = r1_ % d1_;
        q0_ = r1_ / d1_;
        m_ = (u32)q0_ * d0_;
        r0_ = r0_ * (1L << 16) | ((u32)(n1) & ((1L << 16) - 1));
        if (r0_ < m_) {
            q0_--, r0_ += (d1);
            if (r0_ >= (d1)) if (r0_ < m_) q0_--, r0_ += (d1);
        }
        r0_ -= m_;
        q0 = (u32)q1_ * (1L << 16) | q0_;
        n1 = r0_;
    } while (0);
        __asm__ ("multu %2,%3" : "=l" (m0), "=h" (m1) : "d" (q0), "d" (d0));
        if (m1 > n1 || (m1 == n1 && m0 > n0)) {
do {
            u32 x_;
            q0--;
            x_ = m0 - d0;
            m1 = m1 - d1 - (x_ > m0);
            m0 = x_;
} while (0);
        }
        q1 = 0;
        if (rp != 0) {
do {
            u32 x_ = n0 - m0;
            n1 = n1 - m1 - (x_ > n0);
            n0 = x_;
} while (0);
            rr.s.low = (n1 << b) | (n0 >> bm);
            rr.s.high = n1 >> bm;
            *rp = rr.ll;
        }
    }
        }
    }

    ww.s.low = q0;
    ww.s.high = q1;
    return ww.ll;
}

u64 func_00337C98(u64 u, u64 v) {
    u64 w;

    udivmoddi4_umod_i(u, v, &w);

    return w;
}

s64 func_003381D8(FPD *src) {
    FUD dst;
    u64 fraction = src->frac;
    s32 sign = src->sign;
    s32 exp = 0;
    if (fpd_isnan(src)) { exp = 0x7FF;
    fraction |= (u64)1 << 51;
    } else if (fpd_isinf(src)) { exp = 0x7FF;
    fraction = 0;
    } else if (fpd_iszero(src)) { exp = 0;
    fraction = 0;
    } else if (fraction == 0) { exp = 0;
    } else { if (src->exp < -1022) { s32 shift = -1022 - src->exp;
    exp = 0;
    if (shift > 64 - 8) { fraction = 0;
    } else { fraction >>= shift;
    } fraction >>= 8;
    } else if (src->exp > 1023) { exp = 0x7FF;
    fraction = 0;
    } else { exp = src->exp + 1023;
    if ((fraction & 0xFF) == 0x80) { if (fraction & (1 << 8)) fraction += 0x7F + 1;
    } else { fraction += 0x7F;
    } if (fraction >= (u64)1 << 61) { fraction >>= 1;
    exp += 1;
    } fraction >>= 8;
    } } dst.bits.fraction = fraction;
    dst.bits.exp = exp;
    dst.bits.sign = sign;
    return dst.value;
}

void func_00338308(s64 *src, void *p) {
    FPD *dst = p;
    u64 fraction = ((FUD *)src)->bits.fraction;
    s32 exp = ((FUD *)src)->bits.exp;
    s32 sign = ((FUD *)src)->bits.sign;
    dst->sign = sign;
    if (exp == 0) {
        dst->cls = 2;
    } else if (exp == 0x7FF) {
        if (fraction == 0) {
            dst->cls = 4;
        } else {
            if (fraction & ((u64)1 << 51)) {
                dst->cls = 1;
            } else {
                dst->cls = 0;
            }
            dst->frac = fraction;
        }
    } else {
        dst->exp = exp - 1023;
        dst->cls = 3;
        dst->frac = (fraction << 8) | ((u64)1 << 60);
    }
}

FPD *func_003383A8(FPD *a, FPD *b, FPD *tmp) {
    s64 tfraction;
    s32 a_normal_exp;
    s32 b_normal_exp;
    u64 a_fraction;
    u64 b_fraction;
    if (fpd_isnan(a)) return a;
    if (fpd_isnan(b)) return b;
    if (fpd_isinf(a)) { if (fpd_isinf(b) && a->sign != b->sign) return &D_005BB1B8;
    return a;
    } if (fpd_isinf(b)) return b;
    if (fpd_iszero(b)) { if (fpd_iszero(a)) { *tmp = *a;
    tmp->sign = a->sign & b->sign;
    return tmp;
    } return a;
    } if (fpd_iszero(a)) return b;
    { s32 diff;
    a_normal_exp = a->exp;
    b_normal_exp = b->exp;
    a_fraction = a->frac;
    b_fraction = b->frac;
    diff = a_normal_exp - b_normal_exp;
    if (diff < 0) diff = -diff;
    if (diff < 64) { while (a_normal_exp > b_normal_exp) { b_normal_exp++;
    b_fraction = (b_fraction & 1) | (b_fraction >> 1);
    } while (b_normal_exp > a_normal_exp) { a_normal_exp++;
    a_fraction = (a_fraction & 1) | (a_fraction >> 1);
    } } else { if (a_normal_exp > b_normal_exp) { b_normal_exp = a_normal_exp;
    b_fraction = 0;
    } else { a_normal_exp = b_normal_exp;
    a_fraction = 0;
    } } } if (a->sign != b->sign) { if (a->sign) { tfraction = -a_fraction + b_fraction;
    } else { tfraction = a_fraction - b_fraction;
    } if (tfraction >= 0) { tmp->sign = 0;
    tmp->exp = a_normal_exp;
    tmp->frac = tfraction;
    } else { tmp->sign = 1;
    tmp->exp = a_normal_exp;
    tmp->frac = -tfraction;
    } while (tmp->frac < (u64)1 << 60 && tmp->frac) { tmp->frac <<= 1;
    tmp->exp--;
    } } else { tmp->sign = a->sign;
    tmp->exp = a_normal_exp;
    tmp->frac = a_fraction + b_fraction;
    } tmp->cls = 3;
    if (tmp->frac >= (u64)1 << 61) { tmp->frac = (tmp->frac & 1) | (tmp->frac >> 1);
    tmp->exp++;
    } return tmp;
}

s32 func_003385E8(s64 a, s64 b) {
    u8 x[0x20];
    u8 y[0x20];
    u8 z[0x20];
    s32 r;
    func_00338308(&a, x);
    func_00338308(&b, y);
    r = ((s32 (*)(void *))func_003381D8)(func_003383A8(x, y, z));
    return r;
}

s64 func_00338640(s64 arg_a, s64 arg_b) {
    FPD a, b, tmp;
    FUD au, bu;
    au.value = arg_a;
    bu.value = arg_b;
    func_00338308(&au.value, &a);
    func_00338308(&bu.value, &b);
    b.sign ^= 1;
    return ((s64 (*)(s32 *))func_003381D8)(func_003383A8(&a, &b, &tmp));
}

static __inline__ FPD *fpd_mul_parts(FPD *a, FPD *b, FPD *tmp) {
    u64 low = 0;
    u64 high = 0;
    if (fpd_isnan(a)) { a->sign = a->sign != b->sign; return a; }
    if (fpd_isnan(b)) { b->sign = a->sign != b->sign; return b; }
    if (fpd_isinf(a)) { if (fpd_iszero(b)) return &D_005BB1B8; a->sign = a->sign != b->sign; return a; }
    if (fpd_isinf(b)) { if (fpd_iszero(a)) return &D_005BB1B8; b->sign = a->sign != b->sign; return b; }
    if (fpd_iszero(a)) { a->sign = a->sign != b->sign; return a; }
    if (fpd_iszero(b)) { b->sign = a->sign != b->sign; return b; }
    {
        u64 nl = a->frac & 0xFFFFFFFF;
        u64 nh = a->frac >> 32;
        u64 ml = b->frac & 0xFFFFFFFF;
        u64 mh = b->frac >> 32;
        u64 pp_ll = ml * nl;
        u64 pp_hl = mh * nl;
        u64 pp_lh = ml * nh;
        u64 pp_hh = mh * nh;
        u64 res2 = 0;
        u64 res0;
        u64 mid = pp_hl + pp_lh;
        if (mid < pp_hl) res2 += (u64)1 << 32;
        pp_hl = mid << 32;
        res0 = pp_ll + pp_hl;
        if (res0 < pp_ll) res2++;
        res2 += ((mid >> 32) & 0xFFFFFFFF) + pp_hh;
        high = res2;
        low = res0;
    }
    tmp->exp = a->exp + b->exp + 4;
    tmp->sign = a->sign != b->sign;
    while (high >= (u64)1 << 61) {
        tmp->exp++;
        if (high & 1) { low >>= 1; low |= (u64)1 << 63; }
        high >>= 1;
    }
    while (high < (u64)1 << 60) {
        tmp->exp--;
        high <<= 1;
        if (low & ((u64)1 << 63)) high |= 1;
        low <<= 1;
    }
    if ((high & 0xFF) == 0x80) { if (high & 0x100) { high += 0x80; } else if (low) { high += 0x80; } }
    tmp->frac = high;
    do { tmp->cls = 3; } while (0);
    return tmp;
}

s64 func_003386A8(s64 arg_a, s64 arg_b) {
    FPD a, b, tmp;
    FPD *res;
    FUD au, bu;
    au.value = arg_a;
    bu.value = arg_b;
    func_00338308(&au.value, &a);
    func_00338308(&bu.value, &b);
    res = fpd_mul_parts(&a, &b, &tmp);
    return ((s64 (*)(FPD *))func_003381D8)(res);
}

static __inline__ FPD *fpd_div_parts(FPD *a, FPD *b) {
    u64 bit, numerator, denominator, quotient; if (fpd_isnan(a)) return a; if (fpd_isnan(b)) return b; a->sign = a->sign ^ b->sign; if (fpd_isinf(a) || fpd_iszero(a)) { if (a->cls == b->cls) return &D_005BB1B8; return a; } if (fpd_isinf(b)) { a->frac = 0; a->exp = 0; return a; } if (fpd_iszero(b)) { a->cls = 4; return a; } a->exp = a->exp - b->exp; numerator = a->frac; denominator = b->frac; if (numerator < denominator) { numerator *= 2; a->exp--; } bit = (u64)1 << 60; quotient = 0; while (bit) { if (numerator >= denominator) { quotient |= bit; numerator -= denominator; } bit >>= 1; numerator *= 2; } if ((quotient & 0xFF) == 0x80) { if (quotient & 0x100) { quotient += 0x80; } else if (numerator) { quotient += 0x80; } } a->frac = quotient; return a;
}

s64 func_00338950(s64 arg_a, s64 arg_b) {
    FPD a, b;
    FPD *res;
    FUD au, bu;
    au.value = arg_a;
    bu.value = arg_b;
    func_00338308(&au.value, &a);
    func_00338308(&bu.value, &b);
    res = fpd_div_parts(&a, &b);
    return ((s64 (*)(FPD *))func_003381D8)(res);
}

s32 func_00338AB8(FPD *a, FPD *b) {
    if (fpd_isnan(a) || fpd_isnan(b)) return 1;
    if (fpd_isinf(a) && fpd_isinf(b)) return b->sign - a->sign;
    if (fpd_isinf(a)) return a->sign ? -1 : 1;
    if (fpd_isinf(b)) return b->sign ? 1 : -1;
    if (fpd_iszero(a) && fpd_iszero(b)) return 0;
    if (fpd_iszero(a)) return b->sign ? 1 : -1;
    if (fpd_iszero(b)) return a->sign ? -1 : 1;
    if (a->sign != b->sign) return a->sign ? -1 : 1;
    if (a->exp > b->exp) return a->sign ? -1 : 1;
    if (a->exp < b->exp) return a->sign ? 1 : -1;
    if (a->frac > b->frac) return a->sign ? -1 : 1;
    if (a->frac < b->frac) return a->sign ? 1 : -1;
    return 0;
}

s32 func_00338BD0(s64 a, s64 b) {
    u8 x[0x20];
    u8 y[0x20];
    s32 r;
    func_00338308(&a, x);
    func_00338308(&b, y);
    r = func_00338AB8(x, y);
    return r;
}

s64 func_00338C20(s32 a) {
    FPD in;
    in.cls = 3;
    in.sign = (u32)a >> 31;
    if (!a) in.cls = 2;
    else { in.exp = 0x3C;
    if (in.sign) { if (a == (s32)0x80000000) return (s64)0xC1E0000000000000;
    in.frac = -a;
    } else in.frac = a;
    while (in.frac < ((u64)1 << 60)) { in.frac <<= 1;
    in.exp -= 1;
    } } return ((s64 (*)(FPD *))func_003381D8)(&in);
}

s32 func_00338CD8(s64 arg) {
    FPD a;
    s32 tmp;
    func_00338308((FUD *)&arg, &a);
    if (({ s32 t = a.cls == 2; t; })) return 0;
    if (a.cls == 0 || a.cls == 1) return 0;
    if (({ s32 t = a.cls == 4; t; })) return a.sign ? (-0x7FFFFFFF) - 1 : 0x7FFFFFFF;
    if (a.exp < 0) return 0;
    if (a.exp > 30) return a.sign ? (-0x7FFFFFFF) - 1 : 0x7FFFFFFF;
    tmp = a.frac >> (60 - a.exp);
    return a.sign ? -tmp : tmp;
}

u32 func_00338D70(s64 arg) {
    FPD a;
    func_00338308((FUD *)&arg, &a);
    if (({ s32 t = a.cls == 2; t; })) return 0;
    if (a.cls == 0 || a.cls == 1) return 0;
    if (a.sign) return 0;
    if (({ s32 t = a.cls == 4; t; })) return 0xFFFFFFFF;
    if (a.exp < 0) return 0;
    if (a.exp > 31) return 0xFFFFFFFF;
    if (a.exp > 60) return a.frac << (a.exp - 60);
    else return a.frac >> (60 - a.exp);
}

s64 func_00338E10(s64 arg_a) {
    FPD a;
    FUD au;
    au.value = arg_a;
    func_00338308(&au.value, &a);
    a.sign = !a.sign;
    return func_003381D8(&a);
}

s64 func_00338E48(u32 cls, s32 sign, s32 exp, u64 frac) {
    FPD in;
    in.cls = cls;
    in.sign = sign;
    in.exp = exp;
    in.frac = frac;
    return func_003381D8(&in);
}

f32 func_00338E78(s64 arg_a) {
    FPD in;
    u32 sffrac;
    func_00338308(&arg_a, &in);
    sffrac = in.frac >> 30;
    if (in.frac & ((1 << 30) - 1)) sffrac |= 1;
    return ((f32 (*)(s32, s32, s32, s32))func_0033A198)(in.cls, in.sign, in.exp, sffrac);
}

typedef void NoRet_00338ED0(void);

s32 func_00338ED0(void) {
    ((volatile NoRet_00338ED0 *)D_0047621C)();
}

void func_00338EE8(void) {
    ((volatile NoRet_00338ED0 *)func_00338ED0)();
}

s32 func_00338EF8(s32 fn) {
    s32 old = D_0047621C;
    D_0047621C = fn;
    return old;
}

s32 func_00338F08(s32 arg0) {
    s32 old = D_00476814;
    D_00476814 = arg0;
    return old;
}

typedef void NoRet_00338F18(void);

void func_00338F18(void) {
    ((volatile NoRet_00338F18 *)D_00476814)();
}

s32 func_00338F30(void) {
    return *(s32 *)func_00335EE0() + 8;
}
__asm__(".balign 8");

s32 func_00338F58(void) {
    return *(s32 *)((u8 *)func_00335EE0() + 0x0);
}

u8 *func_00338F78(void) {
    u8 *p = *(u8 **)func_00335EE0();
    *(s32 *)(p + 0x14) = 1;
    *(s64 *)(p + 0x20) += 1;
    return p;
}

typedef void NoRet_00338FB0(void);

u8 *func_00338FB0(s32 size) {
    u8 *p = (u8 *)((s32 (*)(s32))func_00127270)(size);
    if (p == 0) {
        ((volatile NoRet_00338FB0 *)func_00338ED0)();
    }
    return p;
}

void func_00338FD8(void) {
    ((s32 (*)(void))func_001272C0)();
}

s32 func_00338FF8(u8 *s, void *fn, s16 *x) {
    s32 r;
    if (x && x[2] != 4) return 0;
    if (fn == (void *)-1) return *(s32 *)(s + 8);
    r = func_0033BB80(((s32 (*)(void))fn)(), *(s32 *)(s + 0xC), *(s32 *)(s + 0x28));
    if (r) *(s32 *)(s + 8) = r;
    return r;
}

void func_00339068(s32 a, s32 b, s32 c) {
    u8 *p = func_00338FB0(0x30);
    u8 **q;
    *(s32 *)(p + 0xC) = b;
    *(s32 *)(p + 0x10) = c;
    *(s32 *)(p + 8) = a;
    *(s32 *)(p + 0x28) = a;
    *(s64 *)(p + 0x20) = 0;
    *(s32 *)(p + 0x14) = 0;
    *(void **)p = func_00338FF8;
    *(s16 *)(p + 4) = 4;
    *(s16 *)(p + 6) = 1;
    q = (u8 **)func_00335EE0();
    *(u8 **)(p + 0x18) = *q;
    *q = p;
}

typedef struct Eh_003390F8 {
    s32 x0;
    s32 x4;
    void *value;
    void *type;
    void (*cleanup)(void *, s32);
    s32 caught;
    struct Eh_003390F8 *next;
    s32 x1C;
    s64 handlers;
    void *x28;
} Eh_003390F8;

typedef void NoRet_003390F8(void);

void func_003390F8(Eh_003390F8 *p) {
    Eh_003390F8 **q = (Eh_003390F8 **)func_00335EE0();
    if (--p->handlers != 0) return;
    if (p == *q && p->caught == 0) return;
    for (; *q != 0; q = &(*q)->next) {
        if (*q == p) break;
    }
    if (*q == 0) {
        ((volatile NoRet_003390F8 *)func_00338ED0)();
    }
    *q = p->next;
    if (p->cleanup != 0) p->cleanup(p->value, 2);
    if (((s32 (*)(void *))func_0033C048)(p->type) == 0) ((void (*)(void *))func_00338FD8)(p->x28);
    ((void (*)(void *))func_00338FD8)(p);
}
__asm__(".balign 8");

typedef struct { u8 pad[0x14]; s32 caught; } EhInfo_003391C0;

typedef void NoRet_003391C0(void);

void func_003391C0(void) {
    EhInfo_003391C0 *p = *((EhInfo_003391C0 **(*)(void))func_00335EE0)();
    if (p == 0) {
        ((volatile NoRet_003391C0 *)func_00338ED0)();
    }
    p->caught = 0;
}

/* Bodies come from src/cxx.cpp (config/cxx_splice.txt). */
void func_003391F0(s32 n, const void **spec) {
}

void func_003393A8(void) {
}

void func_00339428(void) {
}

s32 func_003394A8(void) {
    return 0;
}

s32 func_003394E0(u8 **arg0) {
    return *((s32 *(*)(u8 **))*(s32 *)(*arg0 + 4))(arg0);
}

void func_00339508(s32 *a, s32 b) {
    *a = (s32)D_0048F248;
    if (b & 1) ((s32 (*)(s32 *))func_0033B2E8)(a);
}

void **func_00339538(void **arg0) {
    *arg0 = D_0048F230;
    return arg0;
}

void **func_00339550(void) {
    if (!D_005BB1D0) { func_003395E8();
    func_0033B520((void **)&D_005BB1D0, D_0048F260, &D_004974E0);
    } return (void **)&D_005BB1D0;
}

void func_003395A0(s32 *a, s32 b) {
    *a = (s32)D_0048F248;
    if (b & 1) ((s32 (*)(s32 *))func_0033B2E8)(a);
}

void **func_003395D0(void **arg0) {
    *arg0 = D_0048F248;
    return arg0;
}

void **func_003395E8(void) {
    void **p = (void **)&D_004974E0;
    if (!*p) func_0033B540(p, D_0048F270);
    return p;
}

f32 func_00339628(FPF *src) {
    FUF dst;
    u32 fraction = src->frac;
    s32 sign = src->sign;
    s32 exp = 0;
    if (fpf_isnan(src)) { exp = 0xFF;
    fraction |= 0x100000;
    } else if (fpf_isinf(src)) { exp = 0xFF;
    fraction = 0;
    } else if (fpf_iszero(src)) { exp = 0;
    fraction = 0;
    } else if (fraction == 0) { exp = 0;
    } else { if (src->exp < -126) { s32 shift = -126 - src->exp;
    exp = 0;
    if (shift > 32 - 7) { fraction = 0;
    } else { fraction >>= shift;
    } fraction >>= 7;
    } else if (src->exp > 127) { exp = 0xFF;
    fraction = 0;
    } else { exp = src->exp + 127;
    if ((fraction & 0x7F) == 0x40) { if (fraction & (1 << 7)) fraction += 0x3F + 1;
    } else { fraction += 0x3F;
    } if (fraction >= (u32)1 << 31) { fraction >>= 1;
    exp += 1;
    } fraction >>= 7;
    } } dst.bits.fraction = fraction;
    dst.bits.exp = exp;
    dst.bits.sign = sign;
    return dst.value;
}

void func_00339738(FUF *src, FPF *dst) {
    u32 fraction;
    s32 exp;
    s32 sign;
    fraction = src->bits.fraction;
    exp = src->bits.exp;
    sign = src->bits.sign;
    dst->sign = sign;
    if (exp == 0) { dst->cls = 2;
    } else if (exp == 0xFF) { if (fraction == 0) { dst->cls = 4;
    } else { if (fraction & 0x100000) dst->cls = 1;
    else dst->cls = 0;
    dst->frac = fraction;
    } } else { dst->exp = exp - 0x7F;
    dst->cls = 3;
    dst->frac = (fraction << 7) | 0x40000000;
    };
}

FPF *func_003397C8(FPF *a, FPF *b, FPF *tmp) {
    s32 tfraction;
    s32 a_normal_exp;
    s32 b_normal_exp;
    u32 a_fraction;
    u32 b_fraction;
    if (fpf_isnan(a)) return a;
    if (fpf_isnan(b)) return b;
    if (fpf_isinf(a)) { if (fpf_isinf(b) && a->sign != b->sign) return &D_005BB1E0;
    return a;
    } if (fpf_isinf(b)) return b;
    if (fpf_iszero(b)) { if (fpf_iszero(a)) { *tmp = *a;
    tmp->sign = a->sign & b->sign;
    return tmp;
    } return a;
    } if (fpf_iszero(a)) return b;
    { s32 diff;
    a_normal_exp = a->exp;
    b_normal_exp = b->exp;
    a_fraction = a->frac;
    b_fraction = b->frac;
    diff = a_normal_exp - b_normal_exp;
    if (diff < 0) diff = -diff;
    if (diff < 32) { while (a_normal_exp > b_normal_exp) { b_normal_exp++;
    b_fraction = (b_fraction & 1) | (b_fraction >> 1);
    } while (b_normal_exp > a_normal_exp) { a_normal_exp++;
    a_fraction = (a_fraction & 1) | (a_fraction >> 1);
    } } else { if (a_normal_exp > b_normal_exp) { b_normal_exp = a_normal_exp;
    b_fraction = 0;
    } else { a_normal_exp = b_normal_exp;
    a_fraction = 0;
    } } } if (a->sign != b->sign) { if (a->sign) { tfraction = -a_fraction + b_fraction;
    } else { tfraction = a_fraction - b_fraction;
    } if (tfraction >= 0) { tmp->sign = 0;
    tmp->exp = a_normal_exp;
    tmp->frac = tfraction;
    } else { tmp->sign = 1;
    tmp->exp = a_normal_exp;
    tmp->frac = -tfraction;
    } while (tmp->frac < (u32)1 << 30 && tmp->frac) { tmp->frac <<= 1;
    tmp->exp--;
    } } else { tmp->sign = a->sign;
    tmp->exp = a_normal_exp;
    tmp->frac = a_fraction + b_fraction;
    } tmp->cls = 3;
    if (tmp->frac >= (u32)1 << 31) { tmp->frac = (tmp->frac & 1) | (tmp->frac >> 1);
    tmp->exp++;
    } return tmp;
}

s32 func_00339A00(f32 a, f32 b) {
    u8 x[0x10];
    u8 y[0x10];
    u8 z[0x10];
    s32 r;
    func_00339738(&a, x);
    func_00339738(&b, y);
    r = ((s32 (*)(void *))func_00339628)(func_003397C8(x, y, z));
    return r;
}

f32 func_00339A58(f32 arg_a, f32 arg_b) {
    FPF a, b, tmp;
    func_00339738((FUF *)&arg_a, &a);
    func_00339738((FUF *)&arg_b, &b);
    b.sign ^= 1;
    return ((f32 (*)(s32 *))func_00339628)(func_003397C8(&a, &b, &tmp));
}

static __inline__ FPF *fpf_mul_parts(FPF *a, FPF *b, FPF *tmp) {
    u32 low = 0; u32 high = 0; if (fpf_isnan(a)) { a->sign = a->sign != b->sign; return a; } if (fpf_isnan(b)) { b->sign = a->sign != b->sign; return b; } if (fpf_isinf(a)) { if (fpf_iszero(b)) return &D_005BB1E0; a->sign = a->sign != b->sign; return a; } if (fpf_isinf(b)) { if (fpf_iszero(a)) { return &D_005BB1E0; } b->sign = a->sign != b->sign; return b; } if (fpf_iszero(a)) { a->sign = a->sign != b->sign; return a; } if (fpf_iszero(b)) { b->sign = a->sign != b->sign; return b; } { s64 answer = (s64)a->frac * (s64)b->frac; high = answer >> 32; low = answer; } tmp->exp = a->exp + b->exp; tmp->sign = a->sign != b->sign; tmp->exp += 2; while (high >= (u32)1 << 31) { tmp->exp++; if (high & 1) { low >>= 1; low |= 0x80000000; } high >>= 1; } while (high < (u32)1 << 30) { tmp->exp--; high <<= 1; if (low & 0x80000000) high |= 1; low <<= 1; } if ((high & 0x7F) == 0x40) { if (high & (1 << 7)) { high += 0x3F + 1; } else if (low) { high += 0x3F + 1; } } tmp->frac = high; tmp->cls = 3; return tmp;
}

f32 func_00339AC0(f32 arg_a, f32 arg_b) {
    FPF a, b, tmp;
    FPF *res;
    func_00339738((FUF *)&arg_a, &a);
    func_00339738((FUF *)&arg_b, &b);
    res = fpf_mul_parts(&a, &b, &tmp);
    return func_00339628(res);
}

static __inline__ FPF *fpf_div_parts(FPF *a, FPF *b) {
    u32 bit, numerator, denominator, quotient; if (fpf_isnan(a)) return a; if (fpf_isnan(b)) return b; a->sign = a->sign ^ b->sign; if (fpf_isinf(a) || fpf_iszero(a)) { if (a->cls == b->cls) return &D_005BB1E0; return a; } if (fpf_isinf(b)) { a->frac = 0; a->exp = 0; return a; } if (fpf_iszero(b)) { a->cls = 4; return a; } a->exp = a->exp - b->exp; numerator = a->frac; denominator = b->frac; if (numerator < denominator) { numerator *= 2; a->exp--; } bit = (u32)1 << 30; quotient = 0; while (bit) { if (numerator >= denominator) { quotient |= bit; numerator -= denominator; } bit >>= 1; numerator *= 2; } if ((quotient & 0x7F) == 0x40) { if (quotient & 0x80) { quotient += 0x40; } else if (numerator) { quotient += 0x40; } } a->frac = quotient; return a;
}

f32 func_00339CB8(f32 arg_a, f32 arg_b) {
    FPF a, b;
    FPF *res;
    func_00339738((FUF *)&arg_a, &a);
    func_00339738((FUF *)&arg_b, &b);
    res = fpf_div_parts(&a, &b);
    return ((f32 (*)(FPF *))func_00339628)(res);
}

s32 func_00339E18(FPF *a, FPF *b) {
    if (fpf_isnan(a) || fpf_isnan(b)) return 1;
    if (fpf_isinf(a) && fpf_isinf(b)) return b->sign - a->sign;
    if (fpf_isinf(a)) return a->sign ? -1 : 1;
    if (fpf_isinf(b)) return b->sign ? 1 : -1;
    if (fpf_iszero(a) && fpf_iszero(b)) return 0;
    if (fpf_iszero(a)) return b->sign ? 1 : -1;
    if (fpf_iszero(b)) return a->sign ? -1 : 1;
    if (a->sign != b->sign) return a->sign ? -1 : 1;
    if (a->exp > b->exp) return a->sign ? -1 : 1;
    if (a->exp < b->exp) return a->sign ? 1 : -1;
    if (a->frac > b->frac) return a->sign ? -1 : 1;
    if (a->frac < b->frac) return a->sign ? 1 : -1;
    return 0;
}

s32 func_00339F30(f32 a, f32 b) {
    u8 x[0x10];
    u8 y[0x10];
    s32 r;
    func_00339738(&a, x);
    func_00339738(&b, y);
    r = func_00339E18(x, y);
    return r;
}

f32 func_00339F80(s32 a) {
    FPF in;
    in.cls = 3;
    in.sign = (u32)a >> 31;
    if (!a) in.cls = 2;
    else { in.exp = 0x1E;
    if (in.sign) { if (a == (s32)0x80000000) return -2147483648.0f;
    in.frac = -a;
    } else in.frac = a;
    while (in.frac < ((u32)1 << 30)) { in.frac <<= 1;
    in.exp -= 1;
    } } return ((f32 (*)(FPF *))func_00339628)(&in);
}

s32 func_0033A038(f32 arg) {
    FPF a;
    s32 tmp;
    func_00339738((FUF *)&arg, &a);
    if (({ s32 t = a.cls == 2; t; })) return 0;
    if (a.cls == 0 || a.cls == 1) return 0;
    if (({ s32 t = a.cls == 4; t; })) return a.sign ? (-0x7FFFFFFF) - 1 : 0x7FFFFFFF;
    if (a.exp < 0) return 0;
    if (a.exp > 30) return a.sign ? (-0x7FFFFFFF) - 1 : 0x7FFFFFFF;
    tmp = a.frac >> (30 - a.exp);
    return a.sign ? -tmp : tmp;
}

u32 func_0033A0C8(f32 arg) {
    FPF a;
    func_00339738((FUF *)&arg, &a);
    if (({ s32 t = a.cls == 2; t; })) return 0;
    if (a.cls == 0 || a.cls == 1) return 0;
    if (a.sign) return 0;
    if (({ s32 t = a.cls == 4; t; })) return 0xFFFFFFFF;
    if (a.exp < 0) return 0;
    if (a.exp > 31) return 0xFFFFFFFF;
    if (a.exp > 30) return a.frac << (a.exp - 30);
    else return a.frac >> (30 - a.exp);
}

f32 func_0033A160(f32 arg_a) {
    FPF a;
    func_00339738((FUF *)&arg_a, &a);
    a.sign = !a.sign;
    return func_00339628(&a);
}

s32 func_0033A198(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 b[4];
    s32 r;
    b[0] = arg0;
    b[1] = arg1;
    b[2] = arg2;
    b[3] = arg3;
    r = ((s32 (*)(void *))func_00339628)(b);
    return r;
}

s64 func_00338E48(u32 cls, s32 sign, s32 exp, u64 frac);

s64 func_0033A1C8(f32 arg_a) {
    FPF in;
    func_00339738((FUF *)&arg_a, &in);
    return func_00338E48(in.cls, in.sign, in.exp, (u64)in.frac << 30);
}

u8 *func_0033A208(u8 *p, s32 *out) {
    u8 c = *p++;
    s32 v = c & 0x7F, sh = 0;
    while (c & 0x80) { c = *p++;
    sh += 7;
    v |= (c & 0x7F) << sh;
    } *out = v;
    return p;
}

u8 *func_0033A250(u8 *p, s32 *out) {
    u32 sh = 0;
    s32 r = 0;
    u8 b;
    do { b = *p++;
    r |= (b & 0x7F) << sh;
    sh += 7;
    } while (b & 0x80);
    if (sh < 32 && (b & 0x40)) r |= -1 << sh;
    *out = r;
    return p;
}

typedef struct { u32 length; s32 cie_delta; s32 pc_begin; } F_0033A2A0;
typedef struct { F_0033A2A0 **array; u32 count; } V_0033A2A0;

static inline s32 cmp_0033A2A0(F_0033A2A0 *x, F_0033A2A0 *y) {
    return x->pc_begin - y->pc_begin;
}

void func_0033A2A0(V_0033A2A0 *v1, V_0033A2A0 *v2) {
    u32 i1, i2;
    F_0033A2A0 *f2;

    i2 = v2->count;
    if (i2 > 0) {
        i1 = v1->count;
        do {
            i2--;
            f2 = v2->array[i2];
            while (i1 > 0 && cmp_0033A2A0(v1->array[i1 - 1], f2) > 0) {
                v1->array[i1 + i2] = v1->array[i1 - 1];
                i1--;
            }
            v1->array[i1 + i2] = f2;
        } while (i2 > 0);
        v1->count += v2->count;
    }
}
__asm__(".balign 16");

typedef struct { u32 length; s32 cie_delta; u8 *pc_begin; u32 pc_range; } Fde_0033A3A0;
void func_0033C8D8(void) __attribute__((noreturn));
void func_0033B0C0();

static inline s32 cmp_0033A3A0(Fde_0033A3A0 *x, Fde_0033A3A0 *y) {
    return (s32)x->pc_begin - (s32)y->pc_begin;
}

static inline void sort_0033A3A0(FdeVec_0033A6D8 *erratic) {
    Fde_0033A3A0 **a = (Fde_0033A3A0 **)erratic->array;
    u32 n = erratic->count;
    u32 m = n;
    u32 i;

    while (m > 0) {
        m--;
        for (i = m; 2 * i + 1 < n; ) {
            if (2 * i + 2 < n && cmp_0033A3A0(a[2 * i + 2], a[2 * i + 1]) > 0 && cmp_0033A3A0(a[2 * i + 2], a[i]) > 0) {
                do { Fde_0033A3A0 *tmp = a[i]; a[i] = a[2 * i + 2]; a[2 * i + 2] = tmp; } while (0);
                i = 2 * i + 2;
            } else if (cmp_0033A3A0(a[2 * i + 1], a[i]) > 0) {
                do { Fde_0033A3A0 *tmp = a[i]; a[i] = a[2 * i + 1]; a[2 * i + 1] = tmp; } while (0);
                i = 2 * i + 1;
            } else
                break;
        }
    }
    while (n > 1) {
        n--;
        do { Fde_0033A3A0 *tmp = a[0]; a[0] = a[n]; a[n] = tmp; } while (0);
        for (i = 0; 2 * i + 1 < n; ) {
            if (2 * i + 2 < n && cmp_0033A3A0(a[2 * i + 2], a[2 * i + 1]) > 0 && cmp_0033A3A0(a[2 * i + 2], a[i]) > 0) {
                do { Fde_0033A3A0 *tmp = a[i]; a[i] = a[2 * i + 2]; a[2 * i + 2] = tmp; } while (0);
                i = 2 * i + 2;
            } else if (cmp_0033A3A0(a[2 * i + 1], a[i]) > 0) {
                do { Fde_0033A3A0 *tmp = a[i]; a[i] = a[2 * i + 1]; a[2 * i + 1] = tmp; } while (0);
                i = 2 * i + 1;
            } else
                break;
        }
    }
}

s32 *func_0033A3A0(FdeAccu_0033A6D8 *accu, s32 count) {
    if (accu->linear.count != count) func_0033C8D8();
    ((void (*)(FdeVec_0033A6D8 *, FdeVec_0033A6D8 *))func_0033B0C0)(&accu->linear, &accu->erratic);
    if (accu->linear.count + accu->erratic.count != count) func_0033C8D8();
    sort_0033A3A0(&accu->erratic);
    ((void (*)(FdeVec_0033A6D8 *, FdeVec_0033A6D8 *))func_0033A2A0)(&accu->linear, &accu->erratic);
    func_001272C0((s32)accu->erratic.array);
    return accu->linear.array;
}

s32 func_0033A608(s32 *fde) {
    s32 count;
    for (count = 0; fde[0] != 0; fde = (s32 *)((u8 *)fde + fde[0] + 4)) {
        if (fde[1] == 0) {
            continue;
        }
        if (fde[2] != 0) {
            ++count;
        }
    }
    return count;
}

void func_0033A650(s32 *p, s32 *list, u32 *lo, u32 *hi) {
    u32 l = *lo;
    u32 h = *hi;
    while (*p) { if (p[1] && p[2]) { ((s32 **)list[0])[list[1]++] = p;
    if ((u32)p[2] < l) l = p[2];
    if (h < (u32)(p[2] + p[3])) h = p[2] + p[3];
    } p = (s32 *)((u8 *)p + *p + 4);
    } *lo = l;
    *hi = h;
}

void func_0033A6D8(FdeObj_0033A6D8 *ob) {
    s32 count;
    FdeAccu_0033A6D8 accu;
    u32 pc_begin, pc_end;
    
    if (ob->fde_array) {
        s32 **p = ob->fde_array;
        for (count = 0;
    *p;
    ++p)
            count += func_0033A608(*p);
    } else
        count = func_0033A608(ob->fde_begin);
    
    ob->count = count;
    
    accu.linear.array = (s32 *)((s32 (*)(s32))func_00127270)(sizeof(s32 *) * count);
    accu.erratic.array = (s32 *)((s32 (*)(s32))func_00127270)(sizeof(s32 *) * count);
    accu.linear.count = 0;
    accu.erratic.count = 0;
    pc_begin = 0xFFFFFFFF;
    pc_end = 0;
    
    if (ob->fde_array) {
        s32 **p = ob->fde_array;
        for (;
    *p;
    ++p)
            func_0033A650(*p, (s32 *)&accu, &pc_begin, &pc_end);
    } else
        func_0033A650(ob->fde_begin, (s32 *)&accu, &pc_begin, &pc_end);
    
    ob->fde_array = (s32 **)func_0033A3A0(&accu, count);
    ob->pc_begin = pc_begin;
    ob->pc_end = pc_end;
}

typedef struct { s32 length; s32 delta; u32 pc_begin; u32 pc_range; } Fde_0033A818;
typedef struct Ob_0033A818 { u32 pc_begin; u32 pc_end; s32 x8; Fde_0033A818 **fdes; u32 count; struct Ob_0033A818 *next; } Ob_0033A818;

/* libgcc frame.c find_fde */
u8 *func_0033A818(u8 *arg) {
    u32 pc = (u32)arg;
    Ob_0033A818 *ob;
    u32 lo, hi;
    u8 *r;
    for (ob = (Ob_0033A818 *)D_005BB1F0; ob != 0; ob = ob->next) {
        if (ob->pc_begin == 0) ((void (*)(Ob_0033A818 *))func_0033A6D8)(ob);
        if (pc >= ob->pc_begin && pc < ob->pc_end) break;
    }
    r = 0;
    if (ob == 0) return r;
    for (lo = 0, hi = ob->count; lo < hi;) {
        u32 i = (lo + hi) / 2;
        Fde_0033A818 *f = ob->fdes[i];
        if (pc < f->pc_begin) hi = i;
        else if (pc >= f->pc_begin + f->pc_range) lo = i + 1;
        else return (u8 *)f;
    }
    return 0;
}

u8 *func_0033A900(u8 *a, s32 *o) {
    s32 t;
    u8 *q, *p;
    o[0] = (s32)(a - *(s32 *)(a + 4) + 0xD);
    if (func_003404E8(o[0], (s32)D_0048F280) != 0 && func_003404E8(o[0], (s32)D_0048F288) != 0) {
        if (*(s8 *)o[0] != 'z') return 0;
    }
    q = (u8 *)o[0] + func_00340740(o[0]);
    p = q + 1;
    if (func_003404E8(o[0], (s32)D_0048F288) == 0) {
        o[1] = ((UA32 *)p)->v;
        p = q + 5;
    } else {
        o[1] = 0;
    }
    p = func_0033A208(p, o + 2);
    p = func_0033A250(p, o + 3);
    o[4] = *p++;
    if (*(s8 *)o[0] == 'z') {
        p = func_0033A208(p, &t);
        p += t;
    }
    return p;
}

typedef struct { u16 v; } __attribute__((packed)) UA16;
void func_0033C8D8(void);

u8 *func_0033AA08(u8 *p, FrameStateInternal *state, s32 *info, u8 **pc) {
    u32 insn = *p++;
    u32 reg;
    s32 offset;

    if (insn & 0x40) {
        *pc += (insn & 0x3F) * info[2];
    } else if (insn & 0x80) {
        reg = insn & 0x3F;
        p = func_0033A208(p, &offset);
        offset *= info[3];
        state->s.saved[reg] = 1;
        state->s.reg_or_offset[reg] = offset;
    } else if (insn & 0xC0) {
        reg = insn & 0x3F;
        state->s.saved[reg] = 0;
    } else {
        switch (insn) {
        case 1:
            *pc = (u8 *)((UA32 *)p)->v;
            p += 4;
            break;
        case 2:
            *pc += *p;
            p += 1;
            break;
        case 3:
            *pc += ((UA16 *)p)->v;
            p += 2;
            break;
        case 4:
            *pc += ((UA32 *)p)->v;
            p += 4;
            break;
        case 5:
            p = func_0033A208(p, (s32 *)&reg);
            p = func_0033A208(p, &offset);
            offset *= info[3];
            state->s.saved[reg] = 1;
            state->s.reg_or_offset[reg] = offset;
            break;
        case 6:
            p = func_0033A208(p, (s32 *)&reg);
            state->s.saved[reg] = 0;
            break;
        case 0:
        case 7:
        case 8:
            break;
        case 9:
            {
                u32 reg2;
                p = func_0033A208(p, (s32 *)&reg);
                p = func_0033A208(p, (s32 *)&reg2);
                state->s.saved[reg] = 2;
                state->s.reg_or_offset[reg] = reg2;
            }
            break;
        case 0xC:
            p = func_0033A208(p, (s32 *)&reg);
            p = func_0033A208(p, &offset);
            state->s.cfa_reg = reg;
            state->s.cfa_offset = offset;
            break;
        case 0xD:
            p = func_0033A208(p, (s32 *)&reg);
            state->s.cfa_reg = reg;
            break;
        case 0xE:
            p = func_0033A208(p, &offset);
            state->s.cfa_offset = offset;
            break;
        case 0xA:
            {
                FrameStateInternal *save = (FrameStateInternal *)((s32 (*)(s32))func_00127270)(sizeof(FrameStateInternal));
                __builtin_memcpy(save, state, sizeof(FrameStateInternal));
                state->saved_state = save;
            }
            break;
        case 0xB:
            {
                FrameStateInternal *save = (FrameStateInternal *)state->saved_state;
                __builtin_memcpy(state, save, sizeof(FrameStateInternal));
                func_001272C0((s32)save);
            }
            break;
        case 0x2D:
            for (reg = 16; reg < 32; ++reg) {
                state->s.saved[reg] = 1;
                state->s.reg_or_offset[reg] = (reg - 16) * sizeof(void *);
            }
            break;
        case 0x2E:
            p = func_0033A208(p, &offset);
            state->s.args_size = offset;
            break;
        default:
            func_0033C8D8();
        }
    }
    return p;
}

void func_0033ADA0(s32 arg0, s32 *arg1) {
    arg1[2] = arg0;
    arg1[5] = D_005BB1F0;
    D_005BB1F0 = (s32)arg1;
    arg1[0] = 0;
    arg1[3] = 0;
    arg1[4] = 0;
    arg1[1] = 0;
}

void func_0033ADC8(s32 begin) {
    s32 *ob = (s32 *)((s32 (*)(s32))func_00127270)(0x18);
    func_0033ADA0(begin, ob);
}

void func_0033ADF8(s32 arg0, s32 *arg1) {
    arg1[3] = arg0;
    arg1[5] = D_005BB1F0;
    D_005BB1F0 = (s32)arg1;
    arg1[2] = arg0;
    arg1[0] = 0;
    arg1[4] = 0;
    arg1[1] = 0;
}

void func_0033AE20(s32 begin) {
    s32 *ob = (s32 *)((s32 (*)(s32))func_00127270)(0x18);
    func_0033ADF8(begin, ob);
}

typedef struct Node_0033AE50 {
    struct Node_0033AE50 *f0;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    struct Node_0033AE50 *next;
} Node_0033AE50;

extern void func_0033C8D8(void);

s32 func_0033AE50(s32 key) {
    Node_0033AE50 **p = (Node_0033AE50 **)&D_005BB1F0;
    while (*p) {
        Node_0033AE50 *n = *p;
        if (n->f8 == key) {
            *p = n->next;
            if (n->f0) func_001272C0(n->fC);
            return (s32)n;
        }
        p = &n->next;
    }
    func_0033C8D8();
}

void func_0033AEC8(s32 a) {
    func_001272C0(func_0033AE50(a));
}

FrameState *func_0033AEE8(u8 *pc_target, FrameState *state_in) {
    u8 *f;
    u8 *insn;
    u8 *end;
    u8 *pc;
    s32 info[5];
    FrameStateInternal state;
    
    f = func_0033A818(pc_target);
    if (f == 0) return 0;
    insn = func_0033A900(f, info);
    if (insn == 0) return 0;
    func_0033EBE0((s32)&state, 0, sizeof(state));
    state.s.retaddr_column = info[4];
    {
        u8 *cie = f + 4 - *(s32 *)(f + 4);
        end = cie + *(s32 *)cie + 4;
    }
    state.s.eh_ptr = info[1];
    while (insn < end) {
        insn = func_0033AA08(insn, &state, info, 0);
    }
    insn = f + 0x10;
    if (*(s8 *)info[0] == 'z') {
        s32 i;
        insn = func_0033A208(insn, &i);
        insn += i;
    }
    end = f + *(s32 *)f + 4;
    pc = *(u8 **)(f + 8);
    while (insn < end && pc <= pc_target) {
        insn = func_0033AA08(insn, &state, info, &pc);
    }
    __builtin_memcpy(state_in, &state.s, sizeof(state.s));
    return state_in;
}

typedef struct Fde33B0C0 {
    u32 length;
    s32 cie_delta;
    void *pc_begin;
} Fde33B0C0;

typedef struct FdeVec33B0C0 {
    Fde33B0C0 **array;
    u32 count;
} FdeVec33B0C0;

static inline s32 fdeCompare33B0C0(Fde33B0C0 *x, Fde33B0C0 *y) {
    return (s32)x->pc_begin - (s32)y->pc_begin;
}

void func_0033B0C0(FdeVec33B0C0 *linear, FdeVec33B0C0 *erratic) {
    u32 end = -1;
    u32 i;
    u32 count = linear->count;
    u32 chain[count];
    u32 probe;

    for (i = 0; i < count; i++) {
        for (probe = end; probe != (u32)-1 && fdeCompare33B0C0(linear->array[i], linear->array[probe]) < 0; probe = chain[probe]) {
            erratic->array[erratic->count++] = linear->array[probe];
            linear->array[probe] = 0;
        }
        chain[i] = probe;
        end = i;
    }
    for (i = probe = 0; i < count; i++) {
        if (linear->array[i]) {
            linear->array[probe++] = linear->array[i];
        }
    }
    linear->count = probe;
}

s32 func_0033B238(s32 arg0) {
    s32 old = D_00476BAC;
    D_00476BAC = arg0;
    return old;
}

s32 func_0033B248(s32 arg0, s32 arg1) {
    return arg1;
}

s32 func_0033B250(s32 arg0, s32 arg1) {
    return arg1;
}

void *func_0033B258(void) {
    return &D_0048F350;
}

u8 *func_0033B268(void) {
    if (*(s32 *)D_005BB1F8 == 0) { ((void (*)(void))func_003395E8)();
    ((void (*)(void *, void *, void *))func_0033B520)(D_005BB1F8, D_0048F380, &D_004974E0);
    } return D_005BB1F8;
}

void func_0033B2B8(s32 *a, s32 b) {
    *a = (s32)D_0048F248;
    if (b & 1) ((s32 (*)(s32 *))func_0033B2E8)(a);
}

/* C++ (exceptions): body comes from src/cxx.cpp, see tools/splice_eh.py. */
void func_0033B2E8(s32 *p) {
}

/* C++ (exceptions): body comes from src/cxx.cpp, see tools/splice_eh.py. */
void *func_0033B360(u32 sz) {
}

// MATCH only with cc1 -fexceptions (test: python3 wip/_agent/func_00336998/tryexc.py exc_big1.c)

s32 func_0033B488(u8 *p, s32 flags) {
    *(u8 **)(p + 4) = D_0048F438;
    if (flags & 1) ((void (*)(u8 *))func_0033B2E8)(p);
}

typedef struct { char *name; } Ti_0033B4B8;

s32 func_0033B4B8(Ti_0033B4B8 *a, Ti_0033B4B8 *b) {
    return b == a || ((s32 (*)(char *, char *))func_003404E8)(a->name, b->name) == 0;
}

void func_0033B4F8(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 != 0) { arg0[3] = arg3;
    arg0[0] = arg1;
    arg0[2] = arg2;
    arg0[1] = (s32)D_0048F3C0;
    };
}

void func_0033B520(void **arg0, void *arg1, void *arg2) {
    if (arg0) { arg0[2] = arg2;
    arg0[0] = arg1;
    arg0[1] = D_0048F3D8;
    };
}

void func_0033B540(void **arg0, void *arg1) {
    if (arg0) { arg0[0] = arg1;
    arg0[1] = D_0048F3F0;
    };
}

s32 func_0033B560(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    return ((s32 (*)())func_0033B4B8)() ? arg3 : 0;
}

s32 func_0033B590(u8 *a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    u8 *t, *v;
    if (((s32 (*)(u8 *, s32))func_0033B4B8)(a, b)) return d;
    t = *(u8 **)(a + 8);
    v = *(u8 **)(t + 4);
    return (*(s32 (**)(u8 *, s32, s32, s32, s32, s32))(v + 0x14))(t + *(s16 *)(v + 0x10), b, c, d, e, f);
}

u8 *func_0033B628(u8 *self, u8 *desired, s32 is_public, u8 *objptr, u8 *sub, u8 *subptr) {
    u8 *match;
    u8 *p;
    u8 *e;
    u8 *b;
    u8 *os;
    u8 *ns;
    u32 i;
    
        if (((s32 (*)(u8 *, u8 *))func_0033B4B8)(self, desired)) {
        return objptr;
    }
    match = 0;
    for (i = 0; i < *(u32 *)(self + 0xC); i++) {
        if (is_public && (*(u32 *)(*(u8 **)(self + 8) + i * 8 + 4) >> 30) != 1) continue;
        e = (u8 *)(i * 8 + (u32)*(u8 **)(self + 8));
        p = objptr + (*(u32 *)(e + 4) & 0x1FFFFFFF);
        if ((*(u32 *)(e + 4) >> 29) & 1) p = *(u8 **)p;
        b = *(u8 **)e;
        p = (*(DcastFn *)(*(u8 **)(b + 4) + 0x14))(b + *(s16 *)(*(u8 **)(b + 4) + 0x10), desired, is_public, p, sub, subptr);
        if (p) {
            if (match == 0) {
                match = p;
            } else if (match != p) {
                if (sub) {
                    os = (*(DcastFn *)(*(u8 **)(desired + 4) + 0x14))(desired + *(s16 *)(*(u8 **)(desired + 4) + 0x10), sub, 1, match, 0, 0);
                    ns = (*(DcastFn *)(*(u8 **)(desired + 4) + 0x14))(desired + *(s16 *)(*(u8 **)(desired + 4) + 0x10), sub, 1, p, 0, 0);
                    if (os == ns) {
                    } else if (os == subptr) {
                        continue;
                    } else if (ns == subptr) {
                        match = p;
                        continue;
                    }
                }
                return 0;
            }
        }
    }
    return match;
}

void **func_0033B800(void **arg0, void *arg1, void *arg2, void *arg3) {
    arg0[0] = arg1;
    arg0[1] = D_0048F3C0;
    arg0[2] = arg2;
    arg0[3] = arg3;
    return arg0;
}

u8 *func_0033B820(void) {
    if (*(s32 *)D_005BB248 == 0) { ((void (*)(void))func_0033B938)();
    ((void (*)(void *, void *, void *))func_0033B520)(D_005BB248, D_0048F448, D_005BB228);
    } return D_005BB248;
}

s32 func_0033B870(void) {
    s32 r = ((s32 (*)())func_0033B488)();
    return r;
}

void **func_0033B890(void **arg0, void *arg1, void *arg2) {
    arg0[0] = arg1;
    arg0[1] = D_0048F3D8;
    arg0[2] = arg2;
    return arg0;
}

u8 *func_0033B8B0(void) {
    if (*(s32 *)D_005BB238 == 0) { ((void (*)(void))func_0033B938)();
    ((void (*)(void *, void *, void *))func_0033B520)(D_005BB238, D_0048F460, D_005BB228);
    } return D_005BB238;
}

s32 func_0033B900(void) {
    s32 r = ((s32 (*)())func_0033B488)();
    return r;
}

void **func_0033B920(void **arg0, void *arg1) {
    arg0[0] = arg1;
    arg0[1] = D_0048F3F0;
    return arg0;
}

u8 *func_0033B938(void) {
    if (*(s32 *)D_005BB228 == 0) { ((void (*)(void))func_0033BB18)();
    ((void (*)(void *, void *, void *))func_0033B520)(D_005BB228, D_0048F478, D_004974E8);
    } return D_005BB228;
}

s32 func_0033B988(void) {
    s32 r = ((s32 (*)())func_0033B488)();
    return r;
}

void func_0033B9A8(s32 *a, s32 b) {
    *a = (s32)D_0048F248;
    if (b & 1) ((s32 (*)(s32 *))func_0033B2E8)(a);
}

void **func_0033B9D8(void **arg0) {
    *arg0 = D_0048F408;
    return arg0;
}

u8 *func_0033B9F0(void) {
    if (*(s32 *)D_005BB208 == 0) { ((void (*)(void))func_003395E8)();
    ((void (*)(void *, void *, void *))func_0033B520)(D_005BB208, D_0048F490, &D_004974E0);
    } return D_005BB208;
}

void func_0033BA40(s32 *a, s32 b) {
    *a = (s32)D_0048F248;
    if (b & 1) ((s32 (*)(s32 *))func_0033B2E8)(a);
}

void **func_0033BA70(void **arg0) {
    *arg0 = D_0048F420;
    return arg0;
}

u8 *func_0033BA88(void) {
    if (*(s32 *)D_005BB218 == 0) { ((void (*)(void))func_003395E8)();
    ((void (*)(void *, void *, void *))func_0033B520)(D_005BB218, D_0048F4A0, &D_004974E0);
    } return D_005BB218;
}

s32 func_0033BAD8(void) {
    return ((s32 (*)())func_0033B4B8)() ^ 1;
}

s32 func_0033BAF8(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x0);
}

void **func_0033BB00(void **arg0, void *arg1) {
    arg0[0] = arg1;
    arg0[1] = D_0048F438;
    return arg0;
}

void *func_0033BB18(void) {
    if (!*(s32 *)D_004974E8) func_0033B540((void **)D_004974E8, D_0048F4B0);
    return D_004974E8;
}

u32 func_0033BB58(s32 *arg0, s32 *arg1) {
    return (u32)func_003404E8(*arg0, *arg1) >> 31;
}

/* libgcc tinfo2.cc __throw_type_match_rtti, written in C */
typedef struct VE_0033BB80 { s16 delta; s16 pad; void *fn; } VE_0033BB80;
typedef struct TI_0033BB80 { const char *name; VE_0033BB80 *vt; struct TI_0033BB80 *type; s32 attr; } TI_0033BB80;
typedef TI_0033BB80 *(*DynCast_0033BB80)(void *, void *, s32, void *, void *, void *);
typedef s32 (*DCast_0033BB80)(void *, TI_0033BB80 *, s32, s32, s32, s32);
typedef s32 (*TiEq_0033BB80)(TI_0033BB80 *, TI_0033BB80 *);
void *func_0033C210(void);

s32 func_0033BB80(TI_0033BB80 *catch_type, TI_0033BB80 *throw_type, s32 objptr) {
    s32 new_objptr;
    s32 *result = &new_objptr;
    TI_0033BB80 *user;
    TI_0033BB80 *tp;
    TI_0033BB80 *cp;

    if (((TiEq_0033BB80)func_0033B4B8)(catch_type, throw_type)) return objptr;
    new_objptr = 0;
    if (throw_type == 0) user = 0; else user = ((DynCast_0033BB80)func_0033C160)(throw_type->vt[0].fn, func_0033B938, 1, (u8 *)throw_type + throw_type->vt[0].delta, func_0033BB18, throw_type);
    if (user) {
        new_objptr = ((DCast_0033BB80)user->vt[2].fn)((u8 *)user + user->vt[2].delta, catch_type, 1, objptr, 0, 0);
    } else {
        if (throw_type == 0) tp = 0; else tp = ((DynCast_0033BB80)func_0033C160)(throw_type->vt[0].fn, func_0033C868, 1, (u8 *)throw_type + throw_type->vt[0].delta, func_0033BB18, throw_type);
        if (tp) {
            TI_0033BB80 *catch_ptr;
            if (catch_type == 0) catch_ptr = 0; else catch_ptr = ((DynCast_0033BB80)func_0033C160)(catch_type->vt[0].fn, func_0033C868, 1, (u8 *)catch_type + catch_type->vt[0].delta, func_0033BB18, catch_type);
            if (catch_ptr) {
                TI_0033BB80 *a;
                s32 tq;
                s32 cq;
                s32 x;
                s32 constp;

                throw_type = tp->type;
                /* the do/while (0) and x are needed to match (register priority and order) */
                do {
                    catch_type = catch_ptr->type;
                    if (throw_type == 0) a = 0; else a = ((DynCast_0033BB80)func_0033C160)(throw_type->vt[0].fn, func_0033C7F8, 1, (u8 *)throw_type + throw_type->vt[0].delta, func_0033BB18, throw_type);
                    tq = 0;
                    if (a) {
                        tq = a->attr;
                        throw_type = a->type;
                    }
                    if (catch_type == 0) a = 0; else a = ((DynCast_0033BB80)func_0033C160)(catch_type->vt[0].fn, func_0033C7F8, 1, (u8 *)catch_type + catch_type->vt[0].delta, func_0033BB18, catch_type);
                    cq = 0;
                    if (a) {
                        cq = a->attr;
                        catch_type = a->type;
                    }
                    x = tq & 1;
                    constp = cq & 1;
                } while (0);
                if (x > constp) goto out;
                if ((tq & 2) > (cq & 2)) goto out;
                if (((TiEq_0033BB80)func_0033B4B8)(catch_type, throw_type)) {
                    new_objptr = objptr;
                } else if (((TiEq_0033BB80)func_0033B4B8)(catch_type, (TI_0033BB80 *)func_0033C210()) && !(throw_type ? ((DynCast_0033BB80)func_0033C160)(throw_type->vt[0].fn, func_0033C718, 1, (u8 *)throw_type + throw_type->vt[0].delta, func_0033BB18, throw_type) : 0)) {
                    new_objptr = objptr;
                } else {
                    if (throw_type == 0) user = 0; else user = ((DynCast_0033BB80)func_0033C160)(throw_type->vt[0].fn, func_0033B938, 1, (u8 *)throw_type + throw_type->vt[0].delta, func_0033BB18, throw_type);
                    if (user) {
                        new_objptr = ((DCast_0033BB80)user->vt[2].fn)((u8 *)user + user->vt[2].delta, catch_type, 1, objptr, 0, 0);
                    } else {
                        if (throw_type == 0) tp = 0; else tp = ((DynCast_0033BB80)func_0033C160)(throw_type->vt[0].fn, func_0033C868, 1, (u8 *)throw_type + throw_type->vt[0].delta, func_0033BB18, throw_type);
                        if (tp) {
                            if (catch_type == 0) cp = 0; else cp = ((DynCast_0033BB80)func_0033C160)(catch_type->vt[0].fn, func_0033C868, 1, (u8 *)catch_type + catch_type->vt[0].delta, func_0033BB18, catch_type);
                            if (cp) {
                                catch_type = cp->type;
                                throw_type = tp->type;
                                for (;;) {
                                    if (throw_type == 0) a = 0; else a = ((DynCast_0033BB80)func_0033C160)(throw_type->vt[0].fn, func_0033C7F8, 1, (u8 *)throw_type + throw_type->vt[0].delta, func_0033BB18, throw_type);
                                    tq = 0;
                                    if (a) {
                                        tq = a->attr;
                                        throw_type = a->type;
                                    }
                                    if (catch_type == 0) a = 0; else a = ((DynCast_0033BB80)func_0033C160)(catch_type->vt[0].fn, func_0033C7F8, 1, (u8 *)catch_type + catch_type->vt[0].delta, func_0033BB18, catch_type);
                                    cq = 0;
                                    if (a) {
                                        cq = a->attr;
                                        catch_type = a->type;
                                    }
                                    if ((tq & 1) > (cq & 1)) goto done;
                                    if ((tq & 2) > (cq & 2)) goto done;
                                    if (!constp && ((cq & 1) > (tq & 1) || (cq & 2) > (tq & 2))) goto done;
                                    if (((TiEq_0033BB80)func_0033B4B8)(catch_type, throw_type)) {
                                        new_objptr = objptr;
                                        break;
                                    }
                                    if (catch_type == 0) cp = 0; else cp = ((DynCast_0033BB80)func_0033C160)(catch_type->vt[0].fn, func_0033C868, 1, (u8 *)catch_type + catch_type->vt[0].delta, func_0033BB18, catch_type);
                                    if (throw_type == 0) tp = 0; else tp = ((DynCast_0033BB80)func_0033C160)(throw_type->vt[0].fn, func_0033C868, 1, (u8 *)throw_type + throw_type->vt[0].delta, func_0033BB18, throw_type);
                                    if (!cp || !tp) goto done;
                                    catch_type = cp->type;
                                    throw_type = tp->type;
                                    if ((cq ^ 1) & 1) constp = 0;
                                }
                            done:;
                            }
                        }
                    }
                }
            }
        }
    }
out:
    return new_objptr;
}

s32 func_0033C048(u8 *p) {
    s32 r = 0;
    if (p) { u8 *q = *(u8 **)(p + 4);
    r = ((s32 (*)())func_0033C160)(*(s32 *)(q + 4), func_0033C868, 1, p + *(s16 *)q, func_0033BB18, p);
    } return r != 0;
}

void func_0033C098(void **arg0, void *arg1, void *arg2) {
    if (arg0) { arg0[2] = arg2;
    arg0[0] = arg1;
    arg0[1] = D_0048F5B8;
    };
}

void func_0033C0B8(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 != 0) { arg0[3] = arg2;
    arg0[0] = arg1;
    arg0[2] = arg3;
    arg0[1] = (s32)D_0048F5A8;
    };
}

void func_0033C0E0(void **arg0, void *arg1) {
    if (arg0) { arg0[0] = arg1;
    arg0[1] = D_0048F588;
    };
}

void func_0033C100(void **arg0, void *arg1) {
    if (arg0) { arg0[0] = arg1;
    arg0[1] = D_0048F578;
    };
}

void func_0033C120(void **arg0, void *arg1) {
    if (arg0) { arg0[0] = arg1;
    arg0[1] = D_0048F568;
    };
}

void func_0033C140(void **arg0, void *arg1) {
    if (arg0) { arg0[0] = arg1;
    arg0[1] = D_0048F558;
    };
}

s32 func_0033C160(void *g, void *h, s32 c, s32 d, void *k, s32 e) {
    u8 *o = ((u8 *(*)(void))g)();
    u8 *vt = *(u8 **)(o + 4) + 0x10;
    s32 x, y;
    o += *(s16 *)vt;
    x = ((s32 (*)(void))h)();
    y = ((s32 (*)(void))k)();
    return (*(s32 (**)(u8 *, s32, s32, s32, s32, s32))(vt + 4))(o, x, c, d, y, e);
}

typedef struct { void *name; u8 *vt; } Ti_0033C210;
extern Ti_0033C210 D_00477070;
extern u8 D_0048F4D0[];
extern u8 D_0048F598[];

void *func_0033C210(void) {
    if (D_00477070.name == 0) {
        Ti_0033C210 *p = &D_00477070;
        if (p != 0) {
            p->name = D_0048F4D0;
            p->vt = D_0048F598;
        }
    }
    return &D_00477070;
}

typedef struct { void *name; u8 *vt; } Ti_0033C248;
extern Ti_0033C248 D_00477078;
extern u8 D_0048F4D8[];
extern u8 D_0048F598[];

void *func_0033C248(void) {
    if (D_00477078.name == 0) {
        Ti_0033C248 *p = &D_00477078;
        if (p != 0) {
            p->name = D_0048F4D8;
            p->vt = D_0048F598;
        }
    }
    return &D_00477078;
}

typedef struct { void *name; u8 *vt; } Ti_0033C280;
extern Ti_0033C280 D_00477080;
extern u8 D_0048F4E0[];
extern u8 D_0048F598[];

void *func_0033C280(void) {
    if (D_00477080.name == 0) {
        Ti_0033C280 *p = &D_00477080;
        if (p != 0) {
            p->name = D_0048F4E0;
            p->vt = D_0048F598;
        }
    }
    return &D_00477080;
}

typedef struct { void *name; u8 *vt; } Ti_0033C2B8;
extern Ti_0033C2B8 D_00477088;
extern u8 D_0048F4E8[];
extern u8 D_0048F598[];

void *func_0033C2B8(void) {
    if (D_00477088.name == 0) {
        Ti_0033C2B8 *p = &D_00477088;
        if (p != 0) {
            p->name = D_0048F4E8;
            p->vt = D_0048F598;
        }
    }
    return &D_00477088;
}

typedef struct { void *name; u8 *vt; } Ti_0033C2F0;
extern Ti_0033C2F0 D_00477090;
extern u8 D_0048F4F0[];
extern u8 D_0048F598[];

void *func_0033C2F0(void) {
    if (D_00477090.name == 0) {
        Ti_0033C2F0 *p = &D_00477090;
        if (p != 0) {
            p->name = D_0048F4F0;
            p->vt = D_0048F598;
        }
    }
    return &D_00477090;
}

typedef struct { void *name; u8 *vt; } Ti_0033C328;
extern Ti_0033C328 D_00477098;
extern u8 D_0048F4F8[];
extern u8 D_0048F598[];

void *func_0033C328(void) {
    if (D_00477098.name == 0) {
        Ti_0033C328 *p = &D_00477098;
        if (p != 0) {
            p->name = D_0048F4F8;
            p->vt = D_0048F598;
        }
    }
    return &D_00477098;
}

typedef struct { void *name; u8 *vt; } Ti_0033C360;
extern Ti_0033C360 D_004770A0;
extern u8 D_0048F500[];
extern u8 D_0048F598[];

void *func_0033C360(void) {
    if (D_004770A0.name == 0) {
        Ti_0033C360 *p = &D_004770A0;
        if (p != 0) {
            p->name = D_0048F500;
            p->vt = D_0048F598;
        }
    }
    return &D_004770A0;
}

typedef struct { void *name; u8 *vt; } Ti_0033C398;
extern Ti_0033C398 D_004770A8;
extern u8 D_0048F508[];
extern u8 D_0048F598[];

void *func_0033C398(void) {
    if (D_004770A8.name == 0) {
        Ti_0033C398 *p = &D_004770A8;
        if (p != 0) {
            p->name = D_0048F508;
            p->vt = D_0048F598;
        }
    }
    return &D_004770A8;
}

typedef struct { void *name; u8 *vt; } Ti_0033C3D0;
extern Ti_0033C3D0 D_004770B0;
extern u8 D_0048F510[];
extern u8 D_0048F598[];

void *func_0033C3D0(void) {
    if (D_004770B0.name == 0) {
        Ti_0033C3D0 *p = &D_004770B0;
        if (p != 0) {
            p->name = D_0048F510;
            p->vt = D_0048F598;
        }
    }
    return &D_004770B0;
}

typedef struct { void *name; u8 *vt; } Ti_0033C408;
extern Ti_0033C408 D_004770B8;
extern u8 D_0048F518[];
extern u8 D_0048F598[];

void *func_0033C408(void) {
    if (D_004770B8.name == 0) {
        Ti_0033C408 *p = &D_004770B8;
        if (p != 0) {
            p->name = D_0048F518;
            p->vt = D_0048F598;
        }
    }
    return &D_004770B8;
}

typedef struct { void *name; u8 *vt; } Ti_0033C440;
extern Ti_0033C440 D_004770C0;
extern u8 D_0048F520[];
extern u8 D_0048F598[];

void *func_0033C440(void) {
    if (D_004770C0.name == 0) {
        Ti_0033C440 *p = &D_004770C0;
        if (p != 0) {
            p->name = D_0048F520;
            p->vt = D_0048F598;
        }
    }
    return &D_004770C0;
}

typedef struct { void *name; u8 *vt; } Ti_0033C478;
extern Ti_0033C478 D_004770C8;
extern u8 D_0048F528[];
extern u8 D_0048F598[];

void *func_0033C478(void) {
    if (D_004770C8.name == 0) {
        Ti_0033C478 *p = &D_004770C8;
        if (p != 0) {
            p->name = D_0048F528;
            p->vt = D_0048F598;
        }
    }
    return &D_004770C8;
}

typedef struct { void *name; u8 *vt; } Ti_0033C4B0;
extern Ti_0033C4B0 D_004770D0;
extern u8 D_0048F530[];
extern u8 D_0048F598[];

void *func_0033C4B0(void) {
    if (D_004770D0.name == 0) {
        Ti_0033C4B0 *p = &D_004770D0;
        if (p != 0) {
            p->name = D_0048F530;
            p->vt = D_0048F598;
        }
    }
    return &D_004770D0;
}

typedef struct { void *name; u8 *vt; } Ti_0033C4E8;
extern Ti_0033C4E8 D_004770D8;
extern u8 D_0048F538[];
extern u8 D_0048F598[];

void *func_0033C4E8(void) {
    if (D_004770D8.name == 0) {
        Ti_0033C4E8 *p = &D_004770D8;
        if (p != 0) {
            p->name = D_0048F538;
            p->vt = D_0048F598;
        }
    }
    return &D_004770D8;
}

typedef struct { void *name; u8 *vt; } Ti_0033C520;
extern Ti_0033C520 D_004770E0;
extern u8 D_0048F540[];
extern u8 D_0048F598[];

void *func_0033C520(void) {
    if (D_004770E0.name == 0) {
        Ti_0033C520 *p = &D_004770E0;
        if (p != 0) {
            p->name = D_0048F540;
            p->vt = D_0048F598;
        }
    }
    return &D_004770E0;
}

typedef struct { void *name; u8 *vt; } Ti_0033C558;
extern Ti_0033C558 D_004770E8;
extern u8 D_0048F548[];
extern u8 D_0048F598[];

void *func_0033C558(void) {
    if (D_004770E8.name == 0) {
        Ti_0033C558 *p = &D_004770E8;
        if (p != 0) {
            p->name = D_0048F548;
            p->vt = D_0048F598;
        }
    }
    return &D_004770E8;
}

typedef struct { void *name; u8 *vt; } Ti_0033C590;
extern Ti_0033C590 D_004770F0;
extern u8 D_0048F550[];
extern u8 D_0048F598[];

void *func_0033C590(void) {
    if (D_004770F0.name == 0) {
        Ti_0033C590 *p = &D_004770F0;
        if (p != 0) {
            p->name = D_0048F550;
            p->vt = D_0048F598;
        }
    }
    return &D_004770F0;
}

u8 *func_0033C5C8(void) {
    if (*(s32 *)D_005BB288 == 0) { ((void (*)(void))func_0033BB18)();
    ((void (*)(void *, void *, void *))func_0033B520)(D_005BB288, D_0048F5C8, D_004974E8);
    } return D_005BB288;
}

s32 func_0033C618(void) {
    s32 r = ((s32 (*)())func_0033B488)();
    return r;
}

u8 *func_0033C638(void) {
    if (*(s32 *)D_005BB2A8 == 0) { ((void (*)(void))func_0033BB18)();
    ((void (*)(void *, void *, void *))func_0033B520)(D_005BB2A8, D_0048F5E0, D_004974E8);
    } return D_005BB2A8;
}

s32 func_0033C688(void) {
    s32 r = ((s32 (*)())func_0033B488)();
    return r;
}

u8 *func_0033C6A8(void) {
    if (*(s32 *)D_005BB278 == 0) { ((void (*)(void))func_0033BB18)();
    ((void (*)(void *, void *, void *))func_0033B520)(D_005BB278, D_0048F5F8, D_004974E8);
    } return D_005BB278;
}

s32 func_0033C6F8(void) {
    s32 r = ((s32 (*)())func_0033B488)();
    return r;
}

u8 *func_0033C718(void) {
    if (*(s32 *)D_005BB258 == 0) { ((void (*)(void))func_0033BB18)();
    ((void (*)(void *, void *, void *))func_0033B520)(D_005BB258, D_0048F610, D_004974E8);
    } return D_005BB258;
}

s32 func_0033C768(void) {
    s32 r = ((s32 (*)())func_0033B488)();
    return r;
}

u8 *func_0033C788(void) {
    if (*(s32 *)D_005BB2B8 == 0) { ((void (*)(void))func_0033BB18)();
    ((void (*)(void *, void *, void *))func_0033B520)(D_005BB2B8, D_0048F628, D_004974E8);
    } return D_005BB2B8;
}

s32 func_0033C7D8(void) {
    s32 r = ((s32 (*)())func_0033B488)();
    return r;
}

u8 *func_0033C7F8(void) {
    if (*(s32 *)D_005BB268 == 0) { ((void (*)(void))func_0033BB18)();
    ((void (*)(void *, void *, void *))func_0033B520)(D_005BB268, D_0048F640, D_004974E8);
    } return D_005BB268;
}

s32 func_0033C848(void) {
    s32 r = ((s32 (*)())func_0033B488)();
    return r;
}

u8 *func_0033C868(void) {
    if (*(s32 *)D_005BB298 == 0) { ((void (*)(void))func_0033BB18)();
    ((void (*)(void *, void *, void *))func_0033B520)(D_005BB298, D_0048F658, D_004974E8);
    } return D_005BB298;
}

s32 func_0033C8B8(void) {
    s32 r = ((s32 (*)())func_0033B488)();
    return r;
}

void func_0033C8D8(void) {
    for (;;) {
        func_0033FD78(6);
        ((void (*)(s32))func_001000B8)(1);
    }
}

extern u8 D_0048F670[];

s32 func_0033CE48(s32 fp, u8 *fmt, ...);
void func_0033C8D8(void) __attribute__((noreturn));

void func_0033C8F8(u8 *file, s32 line, u8 *expr) {
    func_0033CE48(*(s32 *)(D_0047785C + 0xC), D_0048F670, expr, file, line);
    func_0033C8D8();
}
__asm__(".balign 8");

s32 func_0033C930(s32 arg0) {
    s32 r = func_00341C20(arg0, 0);
    return r;
}

s32 func_0033C950(u8 *s) {
    return ((s64 (*)(u8 *, s32, s32))func_00341F78)(s, 0, 10);
}

s32 func_0033C978(s32 arg0) {
    s32 r = func_00341F78(arg0, 0, 0xA);
    return r;
}

void func_0033C998(u8 *p, u32 n) {
    while (n-- != 0) *p++ = 0;
}

s32 func_0033C9D0(void) {
    return D_0047785C;
}

s32 func_0033C9E0(NewlibFILE *fp) {
    s32 r;
    if (fp == 0) return 0;
    do { if (fp->data == 0) fp->data = (u8 *)D_0047785C;
    if (!*(s32 *)(fp->data + 0x38)) func_0033CDB8(fp->data);
    } while (0);
    if (fp->flags == 0) return 0;
    r = fp->flags & 8 ? func_0033CAE8(fp) : 0;
    if (fp->close != 0 && ((s32 (*)(void *))fp->close)(fp->cookie) < 0) r = -1;
    if (fp->flags & 0x80) func_0033CFC8(fp->data, fp->bf_base);
    if (fp->ub_base != 0) { if (fp->ub_base != fp->ubuf) func_0033CFC8(fp->data, fp->ub_base);
    fp->ub_base = 0;
    } if (fp->lb_base != 0) { func_0033CFC8(fp->data, fp->lb_base);
    fp->lb_base = 0;
    } fp->flags = 0;
    return r;
}

s32 func_0033CAE8(NewlibFILE *fp) {
    u8 *p;
    s32 n, t;
    if (fp == 0) return func_0033D948((u8 *)D_0047785C, func_0033CAE8);
    do { if (fp->data == 0) fp->data = (u8 *)D_0047785C;
    if (!*(s32 *)(fp->data + 0x38)) func_0033CDB8(fp->data);
    } while (0);
    t = fp->flags;
    if ((t & 8) == 0 || (p = fp->bf_base) == 0) return 0;
    n = fp->p - p;
    fp->p = p;
    fp->w = t & 3 ? 0 : fp->bf_size;
    while (n > 0) { t = ((s32 (*)(void *, u8 *, s32))fp->write)(fp->cookie, p, n);
    if (t <= 0) { fp->flags |= 0x40;
    return -1;
    } p += t;
    n -= t;
    } return 0;
}

void func_0033CBF0(u8 *fp, s32 flags, s32 file, u8 *data) {
    *(s32 *)(fp + 0) = 0;
    *(s16 *)(fp + 0xC) = flags;
    *(s32 *)(fp + 4) = 0;
    *(s16 *)(fp + 0xE) = file;
    *(void **)(fp + 0x20) = func_00340008;
    *(s32 *)(fp + 8) = 0;
    *(s32 *)(fp + 0x10) = 0;
    *(void **)(fp + 0x24) = func_00340070;
    *(void **)(fp + 0x28) = func_003400F0;
    *(s32 *)(fp + 0x18) = 0;
    *(u8 **)(fp + 0x1C) = fp;
    *(void **)(fp + 0x2C) = func_00340158;
    *(u8 **)(fp + 0x54) = data;
}

u8 *func_0033CC48(u8 *d, s32 n) {
    u8 *g;
    g = (u8 *)func_0033E140(d, n * 0x58 + 0xC);
    if (g == 0) return 0;
    *(s32 *)g = 0;
    *(s32 *)(g + 4) = n;
    *(u8 **)(g + 8) = g + 0xC;
    func_0033EBE0((s32)(g + 0xC), 0, n * 0x58);
    return g;
}

NewlibFILE *func_0033CCB8(u8 *d) {
    NewlibFILE *fp;
    s32 n;
    u8 *g;
    if (!*(s32 *)(d + 0x38)) func_0033CDB8(d);
    for (g = d + 0x1D8;; g = *(u8 **)g) { for (fp = *(NewlibFILE **)(g + 8), n = *(s32 *)(g + 4); --n >= 0; fp++) if (fp->flags == 0) goto found;
    if (*(u8 **)g == 0 && (*(u8 **)g = func_0033CC48(d, 4)) == 0) break;
    } *(s32 *)d = 12;
    return 0;
    found: fp->flags = 1;
    fp->p = 0;
    fp->w = 0;
    fp->r = 0;
    fp->bf_base = 0;
    fp->bf_size = 0;
    fp->lbfsize = 0;
    fp->file = -1;
    fp->ub_base = 0;
    fp->ub_size = 0;
    fp->lb_base = 0;
    fp->lb_size = 0;
    fp->data = d;
    return fp;
}

void func_0033CD98(s32 arg0) {
    func_0033D948(arg0, func_0033CAE8);
}

void func_0033CDA8(void) {
    func_0033CD98(D_0047785C);
}

void func_0033CDB8(u8 *s) {
    *(void **)(s + 0x3C) = func_0033CD98;
    *(s32 *)(s + 0x38) = 1;
    func_0033CBF0(s + 0x1E4, 4, 0, s);
    func_0033CBF0(s + 0x23C, 9, 1, s);
    func_0033CBF0(s + 0x294, 0xA, 2, s);
    *(u8 **)(s + 0x1E0) = s + 0x1E4;
    *(s32 *)(s + 0x1DC) = 3;
    *(s32 *)(s + 0x1D8) = 0;
}

s32 func_0033CE48(s32 fp, u8 *fmt, ...) {
    return func_00342150((NewlibFILE *)fp, (s32)fmt, (s32)((char *)__builtin_next_arg(fmt) - (7 - __builtin_args_info(0)) * 8));
}
__asm__(".balign 8");

s32 func_0033CE80(s32 ptr, s32 file, s32 mode) {
    NewlibFILE *fp;
    s32 f, flags, oflags;
    if ((flags = func_00346910((s32 *)ptr, (s8 *)mode, &oflags)) == 0) return 0;
    if ((fp = func_0033CCB8((u8 *)ptr)) == 0) return 0;
    if ((f = func_0033ECB0((s32 *)fp->data, file, oflags, 0x1B6)) < 0) { fp->flags = 0;
    return 0;
    } fp->file = f;
    fp->flags = flags;
    fp->cookie = fp;
    fp->read = func_00340008;
    fp->write = func_00340070;
    fp->seek = func_003400F0;
    fp->close = func_00340158;
    if (fp->flags & 0x100) func_0033D458(fp, 0, 2);
    return (s32)fp;
}

s32 func_0033CF60(s32 arg0, s32 arg1) {
    s32 r = func_0033CE80(D_0047785C, arg0, arg1);
    return r;
}

s32 func_0033CF90(s32 fp, u8 *fmt, ...) {
    return func_00342E98((NewlibFILE *)fp, (s32)fmt, (s32)((char *)__builtin_next_arg(fmt) - (7 - __builtin_args_info(0)) * 8));
}
__asm__(".balign 8");

extern u64 D_00477C68;
extern u8 D_00477868[];
extern void newlib_lock_0033CFC8(u8 *) __asm__("func_0033ECA0");
extern void newlib_unlock_0033CFC8(u8 *) __asm__("func_0033ECA8");
typedef struct FreeChunk_0033CFC8 { u32 prev_size; u32 size; struct FreeChunk_0033CFC8 *fd; struct FreeChunk_0033CFC8 *bk; } FreeChunk_0033CFC8;

void func_0033CFC8(u8 *reent, u8 *mem) {
    FreeChunk_0033CFC8 *p;
    u32 hd;
    u32 sz;
    s32 idx;
    FreeChunk_0033CFC8 *next;
    u32 nextsz;
    u32 prevsz;
    FreeChunk_0033CFC8 *bck;
    FreeChunk_0033CFC8 *fwd;
    s32 islr;

    if (mem == 0) return;
    newlib_lock_0033CFC8(reent);
    p = (FreeChunk_0033CFC8 *)(mem - 8);
    hd = p->size;
    sz = hd & ~1;
    next = (FreeChunk_0033CFC8 *)((u8 *)p + sz);
    nextsz = next->size & ~3;
    if (next == (FreeChunk_0033CFC8 *)D_00477860[2]) {
        sz += nextsz;
        if (!(hd & 1)) {
            prevsz = p->prev_size;
            p = (FreeChunk_0033CFC8 *)((u8 *)p - prevsz);
            sz += prevsz;
            bck = p->bk;
            fwd = p->fd;
            fwd->bk = bck;
            bck->fd = fwd;
        }
        p->size = sz | 1;
        D_00477860[2] = (u8 *)p;
        if ((u64)sz >= D_00477C68) func_0033D2E8((s32)reent, D_00477C70);
        newlib_unlock_0033CFC8(reent);
        return;
    }
    next->size = nextsz;
    islr = 0;
    if (!(hd & 1)) {
        prevsz = p->prev_size;
        p = (FreeChunk_0033CFC8 *)((u8 *)p - prevsz);
        sz += prevsz;
        if (p->fd == (FreeChunk_0033CFC8 *)((u8 *)D_00477860 + 8)) {
            islr = 1;
        } else {
            bck = p->bk;
            fwd = p->fd;
            fwd->bk = bck;
            bck->fd = fwd;
        }
    }
    if (!(((FreeChunk_0033CFC8 *)((u8 *)next + nextsz))->size & 1)) {
        sz += nextsz;
        if (!islr && next->fd == (FreeChunk_0033CFC8 *)D_00477868) {
            islr = 1;
            ((FreeChunk_0033CFC8 *)D_00477868)->fd = ((FreeChunk_0033CFC8 *)D_00477868)->bk = p;
            p->fd = p->bk = (FreeChunk_0033CFC8 *)D_00477868;
        } else {
            bck = next->bk;
            fwd = next->fd;
            fwd->bk = bck;
            bck->fd = fwd;
        }
    }
    p->size = sz | 1;
    ((FreeChunk_0033CFC8 *)((u8 *)p + sz))->prev_size = sz;
    if (!islr) {
        if (sz < 512) {
            idx = sz >> 3;
            ((FreeChunk_0033CFC8 *)D_00477860)->size |= (u64)1 << (idx / 4);
            bck = (FreeChunk_0033CFC8 *)((u8 *)D_00477860 + idx * 8);
            fwd = bck->fd;
            p->bk = bck;
            p->fd = fwd;
            fwd->bk = bck->fd = p;
        } else {
            idx = ((sz >> 9) == 0) ? (sz >> 3) :
                ((sz >> 9) <= 4) ? 56 + (sz >> 6) :
                ((sz >> 9) <= 20) ? 91 + (sz >> 9) :
                ((sz >> 9) <= 84) ? 110 + (sz >> 12) :
                ((sz >> 9) <= 340) ? 119 + (sz >> 15) :
                ((sz >> 9) <= 1364) ? 124 + (sz >> 18) : 126;
            bck = (FreeChunk_0033CFC8 *)((u8 *)D_00477860 + idx * 8);
            fwd = bck->fd;
            if (fwd == bck) {
                ((FreeChunk_0033CFC8 *)D_00477860)->size |= (u64)1 << (idx / 4);
            } else {
                while (fwd != bck && sz < (fwd->size & ~3)) fwd = fwd->fd;
                bck = fwd->bk;
            }
            p->bk = bck;
            p->fd = fwd;
            fwd->bk = bck->fd = p;
        }
    }
    newlib_unlock_0033CFC8(reent);
}

s32 func_0033D2E8(s32 reent, u32 pad) {
    s64 top_size;
    s64 extra;
    u8 *current_brk;
    u8 *new_brk;
    u64 pagesz = 4096;
    ((void (*)(s32))func_0033ECA0)(reent);
    top_size = *(u32 *)(D_00477860[2] + 4) & ~3;
    extra = ((top_size - pad - 16 + (pagesz - 1)) / pagesz - 1) * pagesz;
    if (extra < (s64)pagesz) { ((void (*)(s32))func_0033ECA8)(reent);
    return 0;
    } else { current_brk = ((u8 *(*)(s32, s32))func_0033FA70)(reent, 0);
    if (current_brk != D_00477860[2] + top_size) { ((void (*)(s32))func_0033ECA8)(reent);
    return 0;
    } else { new_brk = ((u8 *(*)(s32, s32))func_0033FA70)(reent, -extra);
    if (new_brk == (u8 *)-1) { current_brk = ((u8 *(*)(s32, s32))func_0033FA70)(reent, 0);
    top_size = current_brk - D_00477860[2];
    if (top_size >= 16) { D_00477C90 = current_brk - D_00477C78;
    *(u32 *)(D_00477860[2] + 4) = top_size | 1;
    } ((void (*)(s32))func_0033ECA8)(reent);
    return 0;
    } else { *(u32 *)(D_00477860[2] + 4) = (top_size - extra) | 1;
    D_00477C90 -= extra;
    ((void (*)(s32))func_0033ECA8)(reent);
    return 1;
    } } };
}

s32 func_0033D458(NewlibFILE *fp, s64 offset, s32 whence) {
    u8 *ptr;
    s64 (*seekfn)(void *, s64, s32);
    s64 target, curoff;
    u32 n;
    s64 st[14];
    s32 havepos;
    do { if (fp->data == 0) fp->data = (u8 *)D_0047785C;
    if (!*(s32 *)(fp->data + 0x38)) func_0033CDB8(fp->data);
    } while (0);
    ptr = fp->data;
    if (fp->flags & 0x100 && fp->flags & 8) { func_0033CAE8(fp);
    } if ((seekfn = (s64 (*)(void *, s64, s32))fp->seek) == 0) { *(s32 *)ptr = 29;
    return -1;
    } switch (whence) { case 1: func_0033CAE8(fp);
    if (fp->flags & 0x1000) curoff = fp->offset;
    else { curoff = (*seekfn)(fp->cookie, (s64)0, 1);
    if (curoff == -1L) return -1;
    } if (fp->flags & 4) { curoff -= fp->r;
    if (fp->ub_base != 0) curoff -= fp->ur;
    } else if (fp->flags & 8 && fp->p != 0) curoff += fp->p - fp->bf_base;
    offset += curoff;
    whence = 0;
    havepos = 1;
    break;
    case 0: case 2: havepos = 0;
    break;
    default: *(s32 *)ptr = 22;
    return -1;
    } if (fp->bf_base == 0) func_0033DB98(fp);
    if (fp->flags & (8 | 0x10 | 2 | 0x800)) goto dumb;
    if ((fp->flags & 0x400) == 0) { if (seekfn != (s64 (*)(void *, s64, s32))func_003400F0 || fp->file < 0 || func_0033D8E8((s32 *)ptr, fp->file, (u8 *)st) || (((s32 *)st)[1] & 0xF000) != 0x8000) { fp->flags |= 0x800;
    goto dumb;
    } fp->blksize = 1024;
    fp->flags |= 0x400;
    } if (whence == 0) target = offset;
    else { if (func_0033D8E8((s32 *)ptr, fp->file, (u8 *)st)) goto dumb;
    target = st[2] + offset;
    } if (!havepos) { if (fp->flags & 0x1000) curoff = fp->offset;
    else { curoff = (*seekfn)(fp->cookie, 0L, 1);
    if (curoff == -1) goto dumb;
    } curoff -= fp->r;
    if (fp->ub_base != 0) curoff -= fp->ur;
    } if (fp->ub_base != 0) { curoff += fp->r;
    n = fp->up - fp->bf_base;
    curoff -= n;
    n += fp->ur;
    } else { n = fp->p - fp->bf_base;
    curoff -= n;
    n += fp->r;
    } if ((fp->flags & 0x2000) == 0 && target >= curoff && target < curoff + n) { s32 o = target - curoff;
    fp->p = fp->bf_base + o;
    fp->r = n - o;
    if (fp->ub_base != 0) { if (fp->ub_base != fp->ubuf) func_0033CFC8(fp->data, fp->ub_base);
    fp->ub_base = 0;
    } fp->flags &= ~0x20;
    return 0;
    } curoff = target & ~(fp->blksize - 1);
    if ((*seekfn)(fp->cookie, curoff, 0) == -1) goto dumb;
    fp->r = 0;
    if (fp->ub_base != 0) { if (fp->ub_base != fp->ubuf) func_0033CFC8(fp->data, fp->ub_base);
    fp->ub_base = 0;
    } fp->flags &= ~0x20;
    n = target - curoff;
    if (n) { if (func_0033F8D8(fp) || fp->r < n) goto dumb;
    fp->p += n;
    fp->r -= n;
    } return 0;
    dumb: if (func_0033CAE8(fp) || (*seekfn)(fp->cookie, offset, whence) == -1) return -1;
    if (fp->ub_base != 0) { if (fp->ub_base != fp->ubuf) func_0033CFC8(fp->data, fp->ub_base);
    fp->ub_base = 0;
    } fp->p = fp->bf_base;
    fp->r = 0;
    fp->flags &= ~0x20;
    return 0;
}

s32 func_0033D8E8(s32 *a, s32 b, u8 *c) {
    s32 r;
    D_004974F0 = 0;
    r = func_00349770(b, c);
    if (r == -1 && D_004974F0) *a = D_004974F0;
    return r;
}

s32 func_0033D948(u8 *ptr, void *fn) {
    u8 *fp;
    s32 n, ret;
    u8 *g;
    ret = 0;
    for (g = ptr + 0x1D8; g != 0; g = *(u8 **)g) for (fp = *(u8 **)(g + 8), n = *(s32 *)(g + 4); --n >= 0; fp += 0x58) if (*(s16 *)(fp + 0xC) != 0) ret |= ((s32 (*)(u8 *))fn)(fp);
    return ret;
}

s32 func_0033D9E0(s32 arg0, s32 arg1) {
    s32 r = func_0033DA38(D_0047785C, arg0, (void *)arg1);
    return r;
}

s32 func_0033DA10(s32 arg0) {
    s32 b[4];
    s32 r = func_0033DA38(D_0047785C, arg0, b);
    return r;
}

s32 func_0033DA38(s32 reent, s32 name, void *offset) {
    s32 len;
    u8 **p;
    u8 *c;
    
    ((void (*)(s32))func_00346900)(reent);
    if (D_00477CBC == NULL) return 0;
    c = (u8 *)name;
    len = 0;
    while (*(s8 *)c && *(s8 *)c != '=') {
        c++;
        len++;
    }
    for (p = D_00477CBC; *p; ++p) {
        if (!func_00340958((s32)*p, name, len)) {
            if (*(s8 *)(c = *p + len) == '=') {
                *(s32 *)offset = p - D_00477CBC;
                ((void (*)(s32))func_00346908)(reent);
                return (s32)(++c);
            }
        }
    }
    ((void (*)(s32))func_00346908)(reent);
    return 0;
}

s32 func_0033DB58(s32 arg0, s32 arg1) {
    u8 buf[16];
    s32 r = func_0033DA38(arg0, arg1, buf);
    return r;
}

s32 func_0033DB78(void) {
    s32 r = func_00340358();
    return r;
}

void func_0033DB98(NewlibFILE *fp) {
    u32 size, couldbetty;
    u8 *p;
    s32 st[28];
    if (fp->flags & 2) { fp->bf_base = fp->p = fp->nbuf;
    fp->bf_size = 1;
    return;
    } if (fp->file < 0 || func_0033D8E8((s32 *)fp->data, fp->file, (u8 *)st) < 0) { couldbetty = 0;
    size = 1024;
    fp->flags |= 0x800;
    } else { couldbetty = (st[1] & 0xF000) == 0x2000;
    size = 1024;
    if ((st[1] & 0xF000) == 0x8000 && fp->seek == func_003400F0) { fp->flags |= 0x400;
    fp->blksize = 1024;
    } else fp->flags |= 0x800;
    } if ((p = (u8 *)func_0033E140(fp->data, size)) == 0) { fp->flags |= 2;
    fp->bf_base = fp->p = fp->nbuf;
    fp->bf_size = 1;
    } else { *(void **)(fp->data + 0x3C) = func_0033CD98;
    fp->flags |= 0x80;
    fp->bf_base = fp->p = p;
    fp->bf_size = size;
    if (couldbetty && ((s32 (*)(s32))func_00349768)(fp->file)) fp->flags |= 1;
    };
}

s32 func_0033DCE8(s32 arg0, s32 arg1) {
    s32 r = func_0033DD18(D_0047785C, arg0, arg1);
    return r;
}

s32 func_0033DD18(s32 reent, s32 al, s32 by) {
    u32 alignment = al, bytes = by;
    u32 nb;
    u8 *m;
    u8 *p;
    u8 *brk;
    u8 *newp;
    u32 newsize;
    u32 leadsize;
    u8 *remainder;
    s64 remainder_size;
    if (alignment <= 16) return func_0033E140(reent, bytes);
    if (alignment < 16) alignment = 16;
    nb = ((s64)(bytes + 19) < (s64)31) ? 16 : ((bytes + 19) & ~15);
    m = (u8 *)func_0033E140(reent, nb + alignment + 16);
    if (m == 0) return 0;
    ((void (*)(s32))func_0033ECA0)(reent);
    p = m - 8;
    if (((u64)m % alignment) == 0) { } else { brk = (u8 *)((((u32)(m + alignment - 1)) & -alignment) - 8);
    if ((s64)(brk - p) < 16) brk = brk + alignment;
    newp = brk;
    leadsize = brk - p;
    newsize = (*(u32 *)(p + 4) & ~3) - leadsize;
    *(u32 *)(newp + 4) = newsize | 1;
    *(u32 *)(newp + newsize + 4) |= 1;
    *(u32 *)(p + 4) = (*(u32 *)(p + 4) & 1) | leadsize;
    func_0033CFC8((u8 *)reent, p + 8);
    p = newp;
    } remainder_size = ((*(u32 *)(p + 4) & ~3) < nb) ? -(s64)(nb - (*(u32 *)(p + 4) & ~3)) : (s64)((*(u32 *)(p + 4) & ~3) - nb);
    if (remainder_size >= 16) { remainder = p + nb;
    *(u32 *)(remainder + 4) = remainder_size | 1;
    *(u32 *)(p + 4) = (*(u32 *)(p + 4) & 1) | nb;
    func_0033CFC8((u8 *)reent, remainder + 8);
    } ((void (*)(s32))func_0033ECA8)(reent);
    return (s32)(p + 8);
}

void func_0033DEE8(s32 reent, u32 nb) {
    u8 *brk;
    u32 front_misalign;
    u32 correction;
    u8 *new_brk;
    u32 top_size;
    u8 *old_top = D_00477860[2];
    u32 old_top_size = *(u32 *)(old_top + 4) & ~3;
    u8 *old_end = old_top + old_top_size;
    u32 sbrk_size = nb + D_00477C70 + 16;
    u64 pagesz = 4096;
    if (D_00477C78 != (u8 *)-1) sbrk_size = (sbrk_size + (pagesz - 1)) & ~(pagesz - 1);
    brk = ((u8 *(*)(s32, s32))func_0033FA70)(reent, sbrk_size);
    if (brk == (u8 *)-1 || (brk < old_end && old_top != (u8 *)D_00477860)) return;
    D_00477C90 += sbrk_size;
    if (brk == old_end) { top_size = sbrk_size + old_top_size;
    *(u32 *)(D_00477860[2] + 4) = top_size | 1;
    } else { if (D_00477C78 == (u8 *)-1) D_00477C78 = brk;
    else D_00477C90 += brk - old_end;
    front_misalign = (u32)(brk + 8) & 15;
    if (front_misalign > 0) { correction = 16 - front_misalign;
    brk += correction;
    } else correction = 0;
    correction += pagesz - ((u64)(u32)(brk + sbrk_size) & (pagesz - 1));
    new_brk = ((u8 *(*)(s32, s32))func_0033FA70)(reent, correction);
    if (new_brk == (u8 *)-1) return;
    D_00477C90 += correction;
    D_00477860[2] = brk;
    top_size = new_brk - brk + correction;
    *(u32 *)(D_00477860[2] + 4) = top_size | 1;
    if (old_top != (u8 *)D_00477860) { if (old_top_size < 16) { *(u32 *)(D_00477860[2] + 4) = 1;
    return;
    } old_top_size = (old_top_size - 12) & ~15;
    *(u32 *)(old_top + 4) = (*(u32 *)(old_top + 4) & 1) | old_top_size;
    *(u32 *)(old_top + old_top_size + 4) = 5;
    *(u32 *)(old_top + old_top_size + 8) = 5;
    if (old_top_size >= 16) func_0033CFC8((u8 *)reent, old_top + 8);
    } } if ((u64)D_00477C90 > D_00477C80) D_00477C80 = D_00477C90;
    if ((u64)D_00477C90 > D_00477C88) D_00477C88 = D_00477C90;
}

extern void newlib_malloc_lock(u8 *) __asm__("func_0033ECA0");
extern void newlib_malloc_unlock(u8 *) __asm__("func_0033ECA8");
typedef struct MChunk { u32 prev_size; u32 size; struct MChunk *fd; struct MChunk *bk; } MChunk;

s32 func_0033E140(u8 *reent, u32 bytes) {
    MChunk *victim;
    u32 victim_size;
    s32 idx;
    MChunk *bin;
    MChunk *remainder;
    s64 remainder_size;
    s32 remainder_index;
    u64 block;
    s32 startidx;
    MChunk *fwd;
    MChunk *bck;
    MChunk *q;
    u32 nb;

    nb = ((u64)(bytes + 4 + 15) < 16 + 15) ? 16 : ((bytes + 4 + 15) & ~15);
    newlib_malloc_lock(reent);
    if (nb < 512 - 8) {
        idx = nb >> 3;
        q = (MChunk *)((u8 *)D_00477860 + nb);
        victim = q->bk;
        if (victim != q) {
            victim_size = victim->size & ~3;
            bck = victim->bk;
            fwd = victim->fd;
            fwd->bk = bck;
            bck->fd = fwd;
            ((MChunk *)((u8 *)victim + victim_size))->size |= 1;
            newlib_malloc_unlock(reent);
            return (s32)((u8 *)victim + 8);
        }
        idx += 2;
    } else {
        idx = ((nb >> 9) == 0) ? (nb >> 3) :
            ((nb >> 9) <= 4) ? 56 + (nb >> 6) :
            ((nb >> 9) <= 20) ? 91 + (nb >> 9) :
            ((nb >> 9) <= 84) ? 110 + (nb >> 12) :
            ((nb >> 9) <= 340) ? 119 + (nb >> 15) :
            ((nb >> 9) <= 1364) ? 124 + (nb >> 18) : 126;
        bin = (MChunk *)((u8 *)D_00477860 + idx * 8);
        for (victim = bin->bk; victim != bin; victim = victim->bk) {
            victim_size = victim->size & ~3;
            remainder_size = victim_size < nb ? -(s64)(nb - victim_size) : (s64)(victim_size - nb);
            if (remainder_size >= 16) {
                --idx;
                break;
            } else if (remainder_size >= 0) {
                bck = victim->bk;
                fwd = victim->fd;
                fwd->bk = bck;
                bck->fd = fwd;
                ((MChunk *)((u8 *)victim + victim_size))->size |= 1;
                newlib_malloc_unlock(reent);
                return (s32)((u8 *)victim + 8);
            }
        }
        ++idx;
    }

    if ((victim = ((MChunk *)((u8 *)D_00477860 + 8))->fd) != (MChunk *)((u8 *)D_00477860 + 8)) {
        victim_size = victim->size & ~3;
        remainder_size = victim_size < nb ? -(s64)(nb - victim_size) : (s64)(victim_size - nb);
        if (remainder_size >= 16) {
            remainder = (MChunk *)((u8 *)victim + nb);
            victim->size = nb | 1;
            ((MChunk *)((u8 *)D_00477860 + 8))->fd = ((MChunk *)((u8 *)D_00477860 + 8))->bk = remainder;
            remainder->fd = remainder->bk = (MChunk *)((u8 *)D_00477860 + 8);
            remainder->size = remainder_size | 1;
            ((MChunk *)((u8 *)remainder + remainder_size))->prev_size = remainder_size;
            newlib_malloc_unlock(reent);
            return (s32)((u8 *)victim + 8);
        }
        ((MChunk *)((u8 *)D_00477860 + 8))->fd = ((MChunk *)((u8 *)D_00477860 + 8))->bk = (MChunk *)((u8 *)D_00477860 + 8);
        if (remainder_size >= 0) {
            ((MChunk *)((u8 *)victim + victim_size))->size |= 1;
            newlib_malloc_unlock(reent);
            return (s32)((u8 *)victim + 8);
        }
        if (victim_size < 512) {
            remainder_index = victim_size >> 3;
            ((MChunk *)D_00477860)->size |= (u64)1 << (remainder_index / 4);
            bck = (MChunk *)((u8 *)D_00477860 + remainder_index * 8);
            fwd = bck->fd;
            victim->bk = bck;
            victim->fd = fwd;
            fwd->bk = bck->fd = victim;
        } else {
            remainder_index = ((victim_size >> 9) == 0) ? (victim_size >> 3) :
            ((victim_size >> 9) <= 4) ? 56 + (victim_size >> 6) :
            ((victim_size >> 9) <= 20) ? 91 + (victim_size >> 9) :
            ((victim_size >> 9) <= 84) ? 110 + (victim_size >> 12) :
            ((victim_size >> 9) <= 340) ? 119 + (victim_size >> 15) :
            ((victim_size >> 9) <= 1364) ? 124 + (victim_size >> 18) : 126;
            bck = (MChunk *)((u8 *)D_00477860 + remainder_index * 8);
            fwd = bck->fd;
            if (fwd == bck) {
                ((MChunk *)D_00477860)->size |= (u64)1 << (remainder_index / 4);
            } else {
                while (fwd != bck && victim_size < (fwd->size & ~3)) fwd = fwd->fd;
                bck = fwd->bk;
            }
            victim->bk = bck;
            victim->fd = fwd;
            fwd->bk = bck->fd = victim;
        }
    }

    if ((block = (u64)1 << (idx / 4)) <= ((MChunk *)D_00477860)->size) {
        if ((block & ((MChunk *)D_00477860)->size) == 0) {
            idx = (idx & ~3) + 4;
            block <<= 1;
            while ((block & ((MChunk *)D_00477860)->size) == 0) {
                idx += 4;
                block <<= 1;
            }
        }
        for (;;) {
            startidx = idx;
            q = bin = (MChunk *)((u8 *)D_00477860 + idx * 8);
            do {
                for (victim = bin->bk; victim != bin; victim = victim->bk) {
                    victim_size = victim->size & ~3;
                    remainder_size = victim_size < nb ? -(s64)(nb - victim_size) : (s64)(victim_size - nb);
                    if (remainder_size >= 16) {
                        remainder = (MChunk *)((u8 *)victim + nb);
                        victim->size = nb | 1;
                        bck = victim->bk;
                        fwd = victim->fd;
                        fwd->bk = bck;
                        bck->fd = fwd;
                        ((MChunk *)((u8 *)D_00477860 + 8))->fd = ((MChunk *)((u8 *)D_00477860 + 8))->bk = remainder;
                        remainder->fd = remainder->bk = (MChunk *)((u8 *)D_00477860 + 8);
                        remainder->size = remainder_size | 1;
                        ((MChunk *)((u8 *)remainder + remainder_size))->prev_size = remainder_size;
                        newlib_malloc_unlock(reent);
                        return (s32)((u8 *)victim + 8);
                    } else if (remainder_size >= 0) {
                        ((MChunk *)((u8 *)victim + victim_size))->size |= 1;
                        bck = victim->bk;
                        fwd = victim->fd;
                        fwd->bk = bck;
                        bck->fd = fwd;
                        newlib_malloc_unlock(reent);
                        return (s32)((u8 *)victim + 8);
                    }
                }
                bin = (MChunk *)((u8 *)bin + 8);
                if (idx < 63) {
                    bin = (MChunk *)((u8 *)bin + 8);
                    ++idx;
                }
            } while ((++idx & 3) != 0);

            do {
                if ((startidx & 3) == 0) {
                    ((MChunk *)D_00477860)->size &= ~block;
                    break;
                }
                --startidx;
                q = (MChunk *)((u8 *)q - 8);
            } while (q->fd == q);

            if ((block <<= 1) <= ((MChunk *)D_00477860)->size && block != 0) {
                while ((block & ((MChunk *)D_00477860)->size) == 0) {
                    idx += 4;
                    block <<= 1;
                }
            } else {
                break;
            }
        }
    }

    remainder_size = (((MChunk *)D_00477860)->fd->size & ~3) < nb ? -(s64)(nb - (((MChunk *)D_00477860)->fd->size & ~3)) : (s64)((((MChunk *)D_00477860)->fd->size & ~3) - nb);
    if (((((MChunk *)D_00477860)->fd)->size & ~3) < nb || remainder_size < 16) {
        func_0033DEE8((s32)reent, nb);
        remainder_size = ((((MChunk *)D_00477860)->fd)->size & ~3) < nb
            ? -(s64)(nb - ((((MChunk *)D_00477860)->fd)->size & ~3))
            : (s64)(((((MChunk *)D_00477860)->fd)->size & ~3) - nb);
        if (((((MChunk *)D_00477860)->fd)->size & ~3) < nb || remainder_size < 16) {
            newlib_malloc_unlock(reent);
            return 0;
        }
    }
    victim = ((MChunk *)D_00477860)->fd;
    victim->size = nb | 1;
    ((MChunk *)D_00477860)->fd = (MChunk *)((u8 *)victim + nb);
    (((MChunk *)D_00477860)->fd)->size = remainder_size | 1;
    newlib_malloc_unlock(reent);
    return (s32)((u8 *)victim + 8);
}

char *func_0033E8B8(char *s0, s32 c, s32 nn) {
    /* newlib memchr. Register pins and empty asm below exist only to reproduce the original register choice and order. The MMI steps have no C form. */
    u8 *s = (u8 *)s0;
    u32 n = nn;
    u64 d = c&0xFF;
    u32 k;
    register u64 t0 asm("$3");
    register u64 t asm("$10");
    register u64 o1 asm("$2");
    register u64 e1 asm("$3");
    register u128 h asm("$8");
    u128 k2;
    register u64 o asm("$4");
    u128 k8;
    register u128 v asm("$2");
    u128 t1;
    register u128 t2 asm("$10");
    register u64 r asm("$2");
    register u8 *p asm("$7");
    if (n >= 16u && !((u32)s&15)) {
        p = s;
        t0 = d << 8;
        __asm__ volatile("");
        o1 = 0x0101010101010101UL;
        __asm__("" : "+r"(o1), "+r"(t0));
        t = t0 + d;
        __asm__("" : "+r"(t));
        e1 = 0x8080808080808080UL;
        __asm__("pcpyh %0, %1" : "=r"(h) : "r"(t));
        __asm__("pcpyld %0, %1, %1" : "=r"(k2) : "r"(h));
        __asm__("" : : "r"(k2));
        o = o1;
        __asm__("pcpyld %0, %1, %1" : "=r"(k8) : "r"(e1));
        x:
        v = *(u128 *)p;
        __asm__("pxor %1, %1, %4\n\tpcpyld %3, %5, %5\n\tpnor %2, $0, %1\n\tpsubb %1, %1, %3\n\tpand %1, %1, %2\n\tpand %1, %1, %6\n\tpcpyud %2, %1, %4\n\tor %0, %1, %2" : "=r"(r), "+r"(v), "=&r"(t1), "=&r"(t2) : "r"(k2), "r"(o), "r"(k8));
        if (r != 0) {
            s = p;
            goto tail;
        }
        n -= 16;
        p += 16;
        if (n >= 16u) goto x;
        s = p;
    }
    tail:
    if (--n != 0xFFFFFFFFu) {
        k = 0xFFFFFFFFu;
        z:
        if (*s == d) goto fnd;
        n--;
        s++;
        if (n != k) goto z;
    }
    return 0;
    fnd:
    return (char *)s;
}

s32 func_0033E998(u8 *s1, u8 *s2, u32 n) {
    /* Register pins and empty asm below exist only to reproduce the original register choice and order. */
    u8 *b2;
    u128 x;
    u128 y;
    register u64 ne asm("$9");
    register u64 hi asm("$10");
    register u32 lt asm("$7");
    register u64 d asm("$8");
    if (n >= 16 && !(((u32)s1 | (u32)s2) & 0xF)) {
        do {
            lt = n < 32;
            __asm__("" : "+r"(s2) : "r"(s1));
            x = *(u128 *)s1;
            __asm__("" : : : "$10");
            y = *(u128 *)s2;
            __asm__("" : : "r"(d));
            s1 += 16;
            __asm__("" : : "r"(s2));
            b2 = s2 + 16;
            __asm__("" : "+r"(lt));
            __asm__("" : "+r"(lt));
            __asm__("pxor %0, %1, %2" : "=r"(d) : "r"(y), "r"(x));
            __asm__("pcpyud %0, %1, %2" : "=r"(hi) : "r"(d), "r"(lt));
            ne = hi | d;
            if (ne == 0) s2 = b2;
            __asm__("":"+r"(ne));
            if (ne) goto u;
            n -= 16;
            if (lt) goto v;
        } while (1);
        u:
        s1 -= 16;
        v:;
    }
    while (n--) {
        if (*s1 != *s2) {
            __asm__ volatile("");
            return *s1-*s2;
            __asm__ volatile("");
        }
        s1++;
        s2++;
    }
    return 0;
}

s32 func_0033EA2C(s32 m, u8 *s, s32 n) {
    /* newlib memcpy. Apparently built by a newer compiler than the rest (short loops padded with nops, see PAD_BEFORE_BRANCH); register pins and empty asm below only reproduce its register choice and order. */
    u8 *r = (u8 *)m;
    u8 *d = r;
    u128 *a;
    register u128 q asm("$3");
    u64 w;
    s32 k;
    register s32 e asm("$4");
    u8 c;
    if (!(n < 32u) && !(((u32)s | (u32)r)&15)) {
        a = (u128 *)d;
        x:
        q = *((u128 *)s)++;
        n -= 32;
        *a++=q;
        *a++=*((u128 *)s)++;
        if (n >= 32u) goto x;
        if (n >= 8u) {
            y:
            w = *((u64 *)s)++;
            n -= 8;
            __asm__ volatile("");
            __asm__("" : "+r"(a));
            *((u64 *)a)++=w;
            if (n >= 8u) goto y;
        }
        d = (u8 *)a;
    }
    n--;
    k = -1;
    if (n != k) {
        __asm__("" : "=r"(e) : "0"(k));
        z:
        c = *s;
        n--;
        s++;
        __asm__("" : "+r"(s));
        *d = c;
        __asm__("" : "+r"(e) : "r"(s));
        d++;
        if (n != e) goto z;
    }
    return (s32)r;
}

void *func_0033EADC(void *m, u8 *s, s32 n) {
    /* newlib memmove. Built by a different compiler than the rest (short loops padded with nops, see PAD_BEFORE_BRANCH);
       the register pins and empty asm below only reproduce its register choice and order. */
    register void *r asm("$8") = m;
    u8 *d = r;
    register u8 *t asm("$7");
    u128 *a;
    register u128 q asm("$3");
    u64 w;
    s32 k;
    s32 e;
    u8 c;
    if (s < (u8 *)r && (u8 *)r < (t = s + n)) {
        s = t;
        d = (u8 *)r + n;
        k = -1;
        if (--n == k) goto end;
        __asm__("" : "+r"(k) : "r"(n));
        e = k;
        v:
            --s;
            --d;
            __asm__ volatile("");
            c = *s;
            __asm__ volatile("");
            --n;
            *d = c;
        if (n != e) goto v;
        return r;
    }
    __asm__("" : "+r"(r));
    if (!(n < 32u) && !(((u32)s | (u32)d) & 15)) {
        a = (u128 *)d;
        x:
            q = *((u128 *)s)++;
            n -= 32;
            *a++ = q;
            *a++ = *((u128 *)s)++;
        if (n >= 32u) goto x;
        if (n >= 8u) {
            y:
                w = *((u64 *)s)++;
                n -= 8;
                __asm__ volatile("");
                __asm__("" : "+r"(a));
                *((u64 *)a)++ = w;
            if (n >= 8u) goto y;
        }
        d = (u8 *)a;
    }
    n--;
    k = -1;
    if (n != k) {
        __asm__("" : "=r"(e) : "0"(k));
        z:
            c = *s;
            n--;
            s++;
            __asm__("" : "+r"(s));
            *d = c;
            __asm__("" : "+r"(e) : "r"(s));
            d++;
        if (n != e) goto z;
    }
end:
    return r;
}

s32 func_0033EBE0(s32 m, s32 c, s32 nn) {
    /* newlib memset. Apparently built by a newer compiler than the rest (short loops padded with nops, see PAD_BEFORE_BRANCH); register pins and empty asm below only reproduce its register choice and order. The MMI steps have no C form. */
    u8 *s = (u8 *)m;
    u32 n = nn;
    register u64 b asm("$8");
    register u64 h asm("$3");
    register u64 d asm("$9");
    register u32 big asm("$10");
    u32 k;
    u128 q;
    u64 *p;
    if (n >= 8u && !(m&15)) {
        p = (u64 *)m;
        d = c&0xFF;
        big = n < 32u;
        __asm__("" : : "r"(d));
        b = d;
        __asm__("" : "+r"(n));
        __asm__("" : "+r"(b));
        h = b << 8;
        b = h | d;
        __asm__("pcpyh %0, %1" : "=r"(h) : "r"(b));
        if (!big) {
            __asm__("pcpyld %0, %1, %1" : "=r"(q) : "r"(h));
            v:
            *(u128 *)p = q;
            n -= 32;
            p += 2;
            __asm__("" : "+r"(p));
            *(u128 *)p = q;
            p += 2;
            if (n >= 32u) goto v;
        }
        goto y;
        x:
        *p = h;
        __asm__ volatile("");
        __asm__ volatile("");
        n -= 8;
        p++;
        __asm__ volatile("");
        y:
        if (n >= 8u) goto x;
        s = (u8 *)p;
    }
    if (--n != 0xFFFFFFFFu) {
        k = 0xFFFFFFFFu;
        z:
        *s = c;
        __asm__ volatile("");
        n--;
        __asm__ volatile("");
        __asm__ volatile("");
        __asm__ volatile("");
        s++;
        if (n != k) goto z;
    }
    return m;
}

void func_0033ECA0(void) {
}

void func_0033ECA8(void) {
}

s32 func_0033ECB0(s32 *r, s32 a, s32 b, s32 c) {
    s32 ret;
    D_004974F0 = 0;
    if ((ret = ((s32 (*)(s32, s32, s32))func_00349678)(a, b, c)) == -1 && D_004974F0 != 0) *r = D_004974F0;
    return ret;
}

s32 func_0033ED10(u8 *data, u8 *fmt, ...) {
    return func_00342F10(data, *(NewlibFILE **)(data + 8), (char *)fmt, (u8 *)__builtin_next_arg(fmt) - (7 - __builtin_args_info(0)) * 8);
}
__asm__(".balign 8");

s32 func_0033ED50(void *fmt, ...) {
    u8 *p = (u8 *)D_0047785C;
    *(u8 **)(*(u8 **)(p + 8) + 0x54) = p;
    return func_00342E98(*(NewlibFILE **)(p + 8), (s32)fmt, (s32)((char *)__builtin_next_arg(fmt) - (8 - __builtin_args_info(0)) * 8));
}

s32 func_0033EDA0(u8 *r, u8 *s) {
    s32 c;
    s32 uio[3];
    void *iov[4];
    c = func_00340740((s32)s);
    iov[0] = s;
    iov[1] = (void *)c;
    iov[2] = D_0048F7B0;
    iov[3] = (void *)1;
    uio[2] = c + 1;
    uio[0] = (s32)iov;
    uio[1] = 2;
    return func_00346AD8(*(s32 *)(r + 8), uio) ? -1 : 10;
}

s32 func_0033EE28(s32 arg0) {
    s32 r = func_0033EDA0(D_0047785C, arg0);
    return r;
}

static inline void swapfunc(char *a, char *b, int n, int swaptype) {
    if (swaptype <= 1)
        {
            long i = (n) / sizeof (long);
            register long *pi = (long *) (a);
            register long *pj = (long *) (b);
            do {
                register long t = *pi;
                *pi++ = *pj;
                *pj++ = t;
            }
            while (--i > 0);
        }
    else
        {
            long i = (n) / sizeof (char);
            register char *pi = (char *) (a);
            register char *pj = (char *) (b);
            do {
                register char t = *pi;
                *pi++ = *pj;
                *pj++ = t;
            }
            while (--i > 0);
        }
}
static inline char *med3(char *a, char *b, char *c, int (*cmp)()) {
    return cmp(a, b) < 0 ?
           (cmp(b, c) < 0 ? b : (cmp(a, c) < 0 ? c : a ))
          :(cmp(b, c) > 0 ? b : (cmp(a, c) < 0 ? a : c ));
}
void func_0033EE50(void *a, u32 n, u32 es, int (*cmp)()) {
    char *pa, *pb, *pc, *pd, *pl, *pm, *pn;
    int d, r, swaptype, swap_cnt;
loop:
    swaptype = ((char *)a - (char *)0) % sizeof(long) || es % sizeof(long) ? 2 : es == sizeof(long)? 0 : 1;
    swap_cnt = 0;
    if (n < 7) {
        for (pm = (char *) a + es; pm < (char *) a + n * es; pm += es)
            for (pl = pm; pl > (char *) a && cmp(pl - es, pl) > 0; pl -= es)
                if (swaptype == 0) {
                    long t = *(long *)(pl);
                    *(long *)(pl) = *(long *)(pl - es);
                    *(long *)(pl - es) = t;
                }
                else swapfunc(pl, pl - es, es, swaptype);
        return;
    }
    pm = (char *) a + (n / 2) * es;
    if (n > 7) {
        pl = a;
        pn = (char *) a + (n - 1) * es;
        if (n > 40) {
            d = (n / 8) * es;
            pl = med3(pl, pl + d, pl + 2 * d, cmp);
            pm = med3(pm - d, pm, pm + d, cmp);
            pn = med3(pn - 2 * d, pn - d, pn, cmp);
        }
        pm = med3(pl, pm, pn, cmp);
    }
    if (swaptype == 0) {
        long t = *(long *)(a);
        *(long *)(a) = *(long *)(pm);
        *(long *)(pm) = t;
    }
    else swapfunc(a, pm, es, swaptype);
    pa = pb = (char *) a + es;
    pc = pd = (char *) a + (n - 1) * es;
    for (;;) {
        while (pb <= pc && (r = cmp(pb, a)) <= 0) {
            if (r == 0) {
                swap_cnt = 1;
                if (swaptype == 0) {
                    long t = *(long *)(pa);
                    *(long *)(pa) = *(long *)(pb);
                    *(long *)(pb) = t;
                }
                else swapfunc(pa, pb, es, swaptype);
                pa += es;
            }
            pb += es;
        }
        while (pb <= pc && (r = cmp(pc, a)) >= 0) {
            if (r == 0) {
                swap_cnt = 1;
                if (swaptype == 0) {
                    long t = *(long *)(pc);
                    *(long *)(pc) = *(long *)(pd);
                    *(long *)(pd) = t;
                }
                else swapfunc(pc, pd, es, swaptype);
                pd -= es;
            }
            pc -= es;
        }
        if (pb > pc)
            break;
        if (swaptype == 0) {
            long t = *(long *)(pb);
            *(long *)(pb) = *(long *)(pc);
            *(long *)(pc) = t;
        }
        else swapfunc(pb, pc, es, swaptype);
        swap_cnt = 1;
        pb += es;
        pc -= es;
    }
    if (swap_cnt == 0) {
        for (pm = (char *) a + es; pm < (char *) a + n * es; pm += es)
            for (pl = pm; pl > (char *) a && cmp(pl - es, pl) > 0; pl -= es)
                if (swaptype == 0) {
                    long t = *(long *)(pl);
                    *(long *)(pl) = *(long *)(pl - es);
                    *(long *)(pl - es) = t;
                }
                else swapfunc(pl, pl - es, es, swaptype);
        return;
    }
    pn = (char *) a + n * es;
    r = (pa - (char *)a) < (pb - pa) ? pa - (char *)a : pb - pa;
    if ((r) > 0) swapfunc(a, pb - r, r, swaptype);
    r = (pd - pc) < (pn - pd - es) ? pd - pc : pn - pd - es;
    if ((r) > 0) swapfunc(pb, pn - r, r, swaptype);
    if ((r = pb - pa) > es)
        func_0033EE50(a, r / es, es, cmp);
    if ((r = pd - pc) > es) {
        a = pn - r;
        n = r / es;
        goto loop;
    }
}

void func_0033F878(s32 arg0) {
    *(s32 *)(D_0047785C + 0x58) = arg0;
}

s32 func_0033F888(void) {
    u8 *p = (u8 *)D_0047785C;
    s32 v = *(s32 *)(p + 0x58) * 0x41C64E6D + 0x3039;
    *(s32 *)(p + 0x58) = v;
    return v & 0x7FFFFFFF;
}

s32 func_0033F8B8(void) {
    s32 r = ((s32 (*)(void))func_0033CAE8)();
    return r;
}

s32 func_0033F8D8(NewlibFILE *fp) {
    do { if (fp->data == 0) fp->data = (u8 *)D_0047785C;
    if (!*(s32 *)(fp->data + 0x38)) func_0033CDB8(fp->data);
    } while (0);
    fp->r = 0;
    if (fp->flags & 0x20) return -1;
    if ((fp->flags & 4) == 0) { if ((fp->flags & 0x10) == 0) return -1;
    if (fp->flags & 8) { if (func_0033CAE8(fp)) return -1;
    fp->flags &= ~8;
    fp->w = 0;
    fp->lbfsize = 0;
    } fp->flags |= 4;
    } else { if (fp->ub_base != 0) { if (fp->ub_base != fp->ubuf) func_0033CFC8(fp->data, fp->ub_base);
    fp->ub_base = 0;
    if ((fp->r = fp->ur) != 0) { fp->p = fp->up;
    return 0;
    } } } if (fp->bf_base == 0) func_0033DB98(fp);
    if (fp->flags & 3) func_0033D948(fp->data, func_0033F8B8);
    fp->p = fp->bf_base;
    fp->r = ((s32 (*)(void *, u8 *, s32))fp->read)(fp->cookie, fp->p, fp->bf_size);
    fp->flags &= ~0x2000;
    if (fp->r <= 0) { if (fp->r == 0) fp->flags |= 0x20;
    else { fp->r = 0;
    fp->flags |= 0x40;
    } return -1;
    } return 0;
}

s32 func_0033FA50(u8 * arg0, s32 arg1) {
    s32 r = func_00340CD0(arg0, arg1);
    return r;
}

s32 func_0033FA70(s32 *a, s32 b) {
    u32 r;
    D_004974F0 = 0;
    r = func_003496B8(b);
    if (r == 0xFFFFFFFF && D_004974F0) *a = D_004974F0;
    return r;
}

s32 func_0033FAD0(u8 *r) {
    s32 i;
    if (*(s32 **)(r + 0x1D4) == 0) { *(s32 **)(r + 0x1D4) = (s32 *)func_0033E140(r, 0x80);
    if (*(s32 **)(r + 0x1D4) == 0) return -1;
    for (i = 0; i < 32; i++) (*(s32 **)(r + 0x1D4))[i] = 0;
    } return 0;
}

void *func_0033FB40(s32 *r, u32 sig, void *func) {
    void *old;
    if (sig >= 0x20) { *r = 0x16;
    return (void *)-1;
    } if (*(void ***)((u8 *)r + 0x1D4) == 0 && func_0033FAD0((u8 *)r) != 0) return (void *)-1;
    old = (*(void ***)((u8 *)r + 0x1D4))[sig];
    (*(void ***)((u8 *)r + 0x1D4))[sig] = func;
    return old;
}

s32 func_0033FBD0(s32 arg0, s32 arg1) {
    s32 *ptr = (s32 *)arg0;
    s32 ret = 0;
    void (*func)(s32);

    if ((u32)arg1 >= 0x20) {
        *ptr = 0x16;
        return -1;
    }
    if (*(s32 *)((u8 *)ptr + 0x1D4) == 0 && ((s32 (*)(s32 *))func_0033FAD0)(ptr) != 0) {
        return -1;
    }
    func = (*(void (***)(s32))((u8 *)ptr + 0x1D4))[arg1];
    switch ((s32)func) {
    case 0:
        return ((s32 (*)(s32 *, s32, s32))func_0033FE20)(ptr, ((s32 (*)(s32 *))func_0033FE80)(ptr), arg1);
    case 1:
        break;
    case -1:
        *ptr = 0x16;
        ret = 1;
        break;
    default:
        func = (*(void (***)(s32))((u8 *)ptr + 0x1D4))[arg1];
        (*(void (***)(s32))((u8 *)ptr + 0x1D4))[arg1] = 0;
        func(arg1);
        break;
    }
    return ret;
}

s32 func_0033FCC0(u8 *r, u32 sig) {
    void (*f)(s32);
    if (sig >= 0x20) return -1;
    if (*(void ***)(r + 0x1D4) == 0 && func_0033FAD0(r) != 0) return -1;
    switch ((s32)(*(void ***)(r + 0x1D4))[sig]) { case 0: return 1;
    case -1: return 2;
    case 1: return 3;
    default: f = (void (*)(s32))(*(void ***)(r + 0x1D4))[sig];
    (*(void ***)(r + 0x1D4))[sig] = 0;
    f(sig);
    return 0;
    };
}

s32 func_0033FD78(s32 arg0) {
    s32 r = func_0033FBD0(D_0047785C, arg0);
    return r;
}

s32 func_0033FDA0(s32 arg0, s32 arg1) {
    s32 r = func_0033FB40(D_0047785C, arg0, arg1);
    return r;
}

s32 func_0033FDD0(void) {
    s32 r = func_0033FAD0(D_0047785C);
    return r;
}

s32 func_0033FDF8(s32 arg0) {
    s32 r = func_0033FCC0(D_0047785C, arg0);
    return r;
}

s32 func_0033FE20(s32 *a, s32 b, s32 c) {
    s32 r;
    D_004974F0 = 0;
    r = func_00349790(b, c);
    if (r == -1 && D_004974F0) *a = D_004974F0;
    return r;
}

s32 func_0033FE80(void) {
    s32 r = func_00349788();
    return r;
}
