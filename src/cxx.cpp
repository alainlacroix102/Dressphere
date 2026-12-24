// Functions the original built as C++ with exceptions (__builtin_delete, a
// `new` expression). Compiled with cc1plus -fexceptions; tools/splice_eh.py
// copies the listed bodies (config/cxx_splice.txt) over the stubs in main.c.
typedef unsigned char u8;
typedef int s32;
typedef float f32;
extern "C" void func_001272C0(void *);
extern "C" void func_0012F9B0(f32 *, f32);
extern "C" void func_0012F9A8(void *, f32);
extern "C" f32 D_004971D4 __attribute__((section(".sdata")));
extern "C" u8 D_00359710[];

struct V4_0012E500 {
    f32 x, y, z, w;
    V4_0012E500() {}
    void set(f32 a) { func_0012F9B0(&x, a); w = 1.0f; }
};
struct P_0012E500 {
    f32 x, y, z, w;
    void set(f32 a, f32 b, f32 c) { x = a; y = b; z = c; w = 1.0f; }
};
struct O_0012E500 {
    O_0012E500 *next;
    s32 pad4[3];
    V4_0012E500 a, b, c;
    V4_0012E500 d[8];
    V4_0012E500 e[8];
    P_0012E500 pos;
    s32 x150;
    s32 x154;
    u8 x158;
    u8 x159;
    u8 pad15A[0x2F];
    u8 x189;
    u8 pad18A[6];
    u8 x190;
    u8 pad191[0xF];
    O_0012E500() {
        a.set(0.0f);
        b.set(0.0f);
        c.set(0.0f);
        x159 = 4;
        x150 = 0;
        x154 = 0;
        x189 = 0;
        x158 = 0;
        func_0012F9A8(this, D_004971D4);
    }
};
struct L_0012E500 {
    O_0012E500 *head;
    O_0012E500 *x4;
    s32 x8;
    s32 count;
    void add(O_0012E500 *p) {
        if (head) {
            O_0012E500 *n = head;
            while (n->next) n = n->next;
            n->next = p;
        } else {
            head = p;
        }
        p->next = 0;
        count++;
    }
};

inline O_0012E500 *create_0012E500(L_0012E500 *l) {
    O_0012E500 *p = new O_0012E500;
    l->add(p);
    return p;
}

extern "C" O_0012E500 *func_0012E500(s32 type, f32 x, f32 y, f32 z);
O_0012E500 *func_0012E500(s32 type, f32 x, f32 y, f32 z) {
    L_0012E500 *l = (L_0012E500 *)D_00359710;
    O_0012E500 *p = create_0012E500(l);
    p->x190 = type;
    p->pos.set(x, y, z);
    return p;
}

// libgcc __builtin_delete
extern "C" void func_0033B2E8(void *ptr) throw ();
void func_0033B2E8(void *ptr) throw () {
    if (ptr) func_001272C0(ptr);
}

// libgcc __builtin_new (new_op.cc)
typedef unsigned int size_t;
class exception {
  public:
    exception() {}
    virtual ~exception() {}
    virtual const char *what() const;
};
class bad_alloc : public exception {
  public:
    bad_alloc() {}
    virtual ~bad_alloc() {}
};
extern "C" void *func_00127270(size_t);
typedef void (*new_handler)();
extern "C" new_handler D_00476BAC;

extern "C" void *func_0033B360(size_t sz) throw (bad_alloc);
void *func_0033B360(size_t sz) throw (bad_alloc) {
    void *p;
    if (sz == 0) sz = 1;
    p = func_00127270(sz);
    while (p == 0) {
        new_handler handler = D_00476BAC;
        if (!handler) throw bad_alloc();
        handler();
        p = func_00127270(sz);
    }
    return p;
}

// libgcc cp/exception.cc: __check_eh_spec, __throw_bad_cast, __throw_bad_typeid,
// __uncaught_exception (one splat block, func_003391F0).
class bad_exception : public exception {
  public:
    bad_exception() {}
    virtual ~bad_exception() {}
};
class bad_cast : public exception {
  public:
    bad_cast() {}
    virtual ~bad_cast() {}
};
class bad_typeid : public exception {
  public:
    bad_typeid() {}
    virtual ~bad_typeid() {}
};
struct cp_eh_info {
    void *match_info;
    s32 x4;
    void *value;
    void *type;
    void *cleanup;
    s32 caught;
};
namespace std { void unexpected() __attribute__((noreturn)); void terminate() __attribute__((noreturn)); }
extern "C" cp_eh_info **func_00335EE0(void);
extern "C" void *func_0033BB80(const void *, const void *, void *);
extern "C" const void *func_00339550(void);
extern "C" void func_00338F18(void) __attribute__((noreturn));

extern "C" void func_003391F0(s32 n, const void **spec);
void func_003391F0(s32 n, const void **spec) {
    cp_eh_info *p = *func_00335EE0();
    s32 i;
    for (i = 0; i < n; ++i)
        if (func_0033BB80(spec[i], p->type, p->value))
            throw;
    try {
        func_00338F18();
    } catch (...) {
        cp_eh_info *q = (cp_eh_info *)__exception_info;
        if (p != q) {
            p = q;
            for (i = 0; i < n; ++i)
                if (func_0033BB80(spec[i], p->type, p->value))
                    throw;
        }
        const void *bad = func_00339550();
        for (i = 0; i < n; ++i)
            if (func_0033BB80(spec[i], bad, p->value))
                throw bad_exception();
        terminate();
    }
}

extern "C" void func_003393A8(void);
void func_003393A8(void) {
    throw bad_cast();
}

extern "C" void func_00339428(void);
void func_00339428(void) {
    throw bad_typeid();
}

extern "C" s32 func_003394A8(void);
s32 func_003394A8(void) {
    cp_eh_info *p = *func_00335EE0();
    return p && !p->caught;
}
