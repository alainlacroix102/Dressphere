/* newlib strcat, compiled on its own. It saves $16 and $31 with sq, which cc1 only does once a
   128-bit value has been given those registers; that state lasts to the end of the compile and
   would change every later function in main.c. tools/splice_eh.py copies the body over the stub. */
#include "common.h"

s32 func_0034062C(s32, s32);

u8 *func_0034022C(u8 *a0, u8 *s2) {
    /* newlib strcat. The library was built by another ee-gcc than the game code (none of the versions in tools/compilers
       reproduces it); the register pins and empty asm below only reproduce its register choice and instruction order. The MMI steps
       have no C form. */
    register u128 save16 asm("$16");
    register u128 save31 asm("$31");
    u8 *s;
    u8 *s1 = a0;
    register u64 o asm("$3");
    u64 h;
    register u64 t asm("$3");
    u64 m;
    s32 f;
    register u8 *p asm("$6");
    u64 w0;
    s32 c;
    s = s1;
    f = (s32)s & 7;
    if (f != 0) goto z;
    f = (s32)s & 15;
    o = 0x0101010101010101UL;
    h = 0x8080808080808080UL;
    w0 = *(u64 *)s;
    if (f == 0) {
        u128 v;
        u128 q1;
        register u128 q8 asm("$8");
        v = *(u128 *)s;
        __asm__("" : "+r"(o) : "r"(v));
        __asm__("pcpyld %0, %1, %1" : "=r"(q1) : "r"(o));
        __asm__("" : "+r"(h) : "r"(q1));
        __asm__("pcpyld %0, %1, %1" : "=r"(q8) : "r"(h));
        __asm__("" : "+r"(v) : "r"(q8));
        __asm__("psubb %0, %1, %2" : "=r"(t) : "r"(v), "r"(q1));
        __asm__("" : "+r"(v) : "r"(t));
        __asm__("pnor %0, $0, %1" : "=r"(m) : "r"(v));
        __asm__("pand %0, %1, %2" : "=r"(t) : "r"(t), "r"(m));
        __asm__("pand %0, %1, %2" : "=r"(t) : "r"(t), "r"(q8));
        __asm__("pcpyud %0, %1, %1" : "=r"(m) : "r"(t));
        t = m | t;
        __asm__("" : "+r"(s) : "r"(t));
        s1 = s;
        if (t != 0) goto z;
        __asm__("" : "+r"(s1));
        p = s1 + 16;
        x:
        v = *(u128 *)p;
        __asm__("pnor %0, $0, %1" : "=r"(t) : "r"(v));
        __asm__("" : "+r"(v) : "r"(t));
        __asm__("psubb %0, %1, %2" : "=r"(m) : "r"(v), "r"(q1));
        __asm__("pand %0, %1, %2" : "=r"(m) : "r"(m), "r"(t));
        __asm__("pand %0, %1, %2" : "=r"(m) : "r"(m), "r"(q8));
        __asm__("pcpyud %0, %1, %1" : "=r"(t) : "r"(m));
        m |= t;
        if (m == 0) goto a1;
        __asm__ volatile("");
        s1 = p;
        goto z;
        w:
        s1++;
        goto z;
        a1:
        p += 16;
        goto x;
        a2:
        p += 8;
        goto y;
    } else {
        u64 o2;
        register u64 h2 asm("$8");
        __asm__("" : "=r"(o2) : "0"(o));
        __asm__("" : "=r"(h2) : "0"(h));
        t = w0 - o;
        __asm__("" : "+r"(w0) : "r"(t));
        m = ~w0;
        t &= m;
        t &= h;
        __asm__("" : "+r"(s) : "r"(t));
        s1 = s;
        if (t != 0) goto z;
        p = s + 8;
        y:
        m = *(u64 *)p;
        t = ~m;
        m -= o2;
        m &= t;
        m &= h2;
        if (m == 0) goto a2;
        __asm__ volatile("");
        s1 = p;
    }
    z:
    c = *(s8 *)s1;
    if (c != 0) goto w;
    func_0034062C((s32)s1, (s32)s2);
    f = (s32)s;
    __asm__ volatile("" : "=r"(save16));
    __asm__ volatile("" : "=r"(save31));
    return (u8 *)f;
}
