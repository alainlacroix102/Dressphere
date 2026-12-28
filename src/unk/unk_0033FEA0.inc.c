
s32 func_0033FEA0(u8 *r, u8 *str, s32 fmt, ...) {
    s32 ret;
    NewlibFILE f;
    f.flags = 0x208;
    f.bf_base = f.p = str;
    f.bf_size = f.w = 0x7FFFFFFF;
    f.data = r;
    ret = func_00342E98(&f, fmt, (s32)((char *)__builtin_next_arg(fmt) - (6 - __builtin_args_info(0)) * 8));
    *f.p = 0;
    return ret;
}

s32 func_0033FF08(u8 *str, s32 fmt, ...) {
    s32 ret;
    NewlibFILE f;
    f.flags = 0x208;
    f.bf_base = f.p = str;
    f.bf_size = f.w = 0x7FFFFFFF;
    f.data = (u8 *)D_0047785C;
    ret = func_00342E98(&f, fmt, (s32)((char *)__builtin_next_arg(fmt) - (7 - __builtin_args_info(0)) * 8));
    *f.p = 0;
    return ret;
}

s32 func_0033FF78(void) {
    return 0;
}

s32 func_0033FF80(u8 *str, s32 fmt, ...) {
    s32 ret;
    NewlibFILE f;
    f.flags = 4;
    f.bf_base = f.p = str;
    f.bf_size = f.r = func_00340740((s32)str);
    f.read = func_0033FF78;
    f.ub_base = 0;
    f.lb_base = 0;
    f.data = (u8 *)D_0047785C;
    ret = func_003446B8(&f, fmt, (char *)__builtin_next_arg(fmt) - (7 - __builtin_args_info(0)) * 8);
    return ret;
}

s32 func_00340008(NewlibFILE *fp, s32 buf, s32 n) {
    s32 ret;
    ret = func_00348060((s32 *)fp->data, fp->file, buf, n);
    if (ret >= 0) fp->offset += ret;
    else fp->flags &= ~0x1000;
    return ret;
}

s32 func_00340070(void *c, s32 buf, s32 n) {
    register NewlibFILE *fp = (NewlibFILE *)c;
    if (fp->flags & 0x100) func_00346FA0((s32 *)fp->data, fp->file, 0, 2);
    fp->flags &= ~0x1000;
    return func_00345350((s32 *)fp->data, fp->file, buf, n);
}

s64 func_003400F0(NewlibFILE *fp, s32 off, s32 wh) {
    s64 ret;
    ret = func_00346FA0((s32 *)fp->data, fp->file, off, wh);
    if (ret == -1) fp->flags &= ~0x1000;
    else { fp->flags |= 0x1000;
    fp->offset = ret;
    } return ret;
}

s32 func_00340158(u8 *arg0) {
    s32 r = func_003454C0(*(s32 *)(arg0 + 0x54), *(s16 *)(arg0 + 0xE));
    return r;
}

s32 func_00340178(s8 *s1, s8 *s2) {
    for (; *s1; s1++, s2++) if (({ s32 __x = (*s1); (D_0048F6A1[__x] & 1) ? __x + 0x20 : __x; }) != ({ s32 __x = (*s2); (D_0048F6A1[__x] & 1) ? __x + 0x20 : __x; })) break;
    return ({ s32 __x = (*(u8 *)s1); (D_0048F6A1[__x] & 1) ? __x + 0x20 : __x; }) - ({ s32 __x = (*(u8 *)s2); (D_0048F6A1[__x] & 1) ? __x + 0x20 : __x; });
}

/* newlib strcat: the body comes from src/strcat.c, see tools/splice_eh.py. */
void func_0034022C(u8 *dst, u8 *src) {
}

s32 func_00340358(s32 a, s32 ch) {
    /* newlib strchr. The library was built by another ee-gcc than the game code (none of the versions in tools/compilers
       reproduces it); the register pins and empty asm below only reproduce its register choice and instruction order. The MMI steps
       have no C form. */
    u8 *s = (u8 *)a;
    register s32 c asm("$5") = ch;
    u64 o;
    u64 h;
    register u64 m asm("$7");
    register u64 k asm("$10");
    u64 t;
    register u64 n asm("$3");
    s32 e;
    s32 g;
    register s32 f asm("$3");
    e = (s32)s & 7;
    c = (u8)c;
    if (e != 0) goto z1;
    {
        register u64 cc asm("$5");
        __asm__("" : "=r"(cc) : "0"(c));
        n = cc << 8;
        __asm__ volatile("");
        o = 0x0101010101010101UL;
        __asm__("" : "+r"(n));
        k = n + cc;
        f = (s32)s & 15;
        __asm__("" : "+r"(k) : "r"(f));
        t = k << 16;
        __asm__ volatile("");
        h = 0x8080808080808080UL;
        __asm__("" : "+r"(t) : "r"(h));
        t = t + k;
        k = t << 32;
        m = t + k;
        if (!f) {
            u128 v;
            u128 q1;
            register u128 q8 asm("$6");
            register u128 qm asm("$8");
            x:
            v = *(u128 *)s;
            __asm__("" : "+r"(o) : "r"(v));
            __asm__("pcpyld %0, %1, %1" : "=r"(q1) : "r"(o));
            __asm__("" : "+r"(v) : "r"(q1));
            __asm__("pnor %0, $0, %1" : "=r"(n) : "r"(v));
            __asm__("" : "+r"(v) : "r"(n));
            __asm__("psubb %0, %1, %2" : "=r"(t) : "r"(v), "r"(q1));
            __asm__("" : "+r"(h) : "r"(t));
            __asm__("pcpyld %0, %1, %1" : "=r"(q8) : "r"(h));
            __asm__("" : "+r"(t) : "r"(q8));
            __asm__("pand %0, %1, %2" : "=r"(t) : "r"(t), "r"(n));
            __asm__("" : "+r"(m) : "r"(t));
            __asm__("pcpyld %0, %1, %1" : "=r"(qm) : "r"(m));
            __asm__("" : "+r"(t) : "r"(qm));
            __asm__("pand %0, %1, %2" : "=r"(t) : "r"(t), "r"(q8));
            __asm__("pcpyud %0, %1, %2" : "=r"(n) : "r"(t), "r"(m));
            n = t | n;
            if (n != 0) goto z;
            __asm__("pxor %0, %1, %2" : "=r"(t) : "r"(v), "r"(qm));
            __asm__("psubb %0, %1, %2" : "=r"(n) : "r"(t), "r"(q1));
            __asm__("pnor %0, $0, %1" : "=r"(t) : "r"(t));
            __asm__ volatile("");
            h = 0x8080808080808080UL;
            __asm__ volatile("");
            __asm__("pand %0, %1, %2" : "=r"(n) : "r"(n), "r"(t));
            __asm__("pand %0, %1, %2" : "=r"(n) : "r"(n), "r"(q8));
            __asm__ volatile("");
            o = 0x0101010101010101UL;
            __asm__ volatile("");
            __asm__("pcpyud %0, %1, %2" : "=r"(t) : "r"(n), "r"(c));
            n = t | n;
            if (n == 0) goto a1;
        } else {
            register u64 v asm("$9");
            u64 w;
            v = *(u64 *)s;
            n = ~v;
            t = v - o;
            t &= n;
            t &= h;
            if (t != 0) goto z;
            t = v ^ m;
            n = t - o;
            t = ~t;
            n &= t;
            n &= h;
            if (n != 0) goto z;
            __asm__("" : "=r"(v) : "0"(o));
            s += 8;
            y:
            w = *(u64 *)s;
            t = w - v;
            n = ~w;
            t &= n;
            t &= h;
            if (t != 0) goto z1;
            t = w ^ m;
            n = ~t;
            t -= v;
            t &= n;
            t &= h;
            if (t == 0) goto a2;
        }
    }
    goto z;
    a1:
    s += 16;
    goto x;
    a2:
    s += 8;
    goto y;
    l:
    __asm__("" : "+r"(s));
    if (e == c) goto w;
    s++;
    z1:
    __asm__ volatile("");
    z:
    e = *s;
    if (e != 0) goto l;
    __asm__("" : "+r"(s));
    w:
    g = *s;
    __asm__ volatile("");
    e = 0;
    __asm__("" : "+r"(g) : "r"(e));
    if (g == c) e = (s32)s;
    return e;
}

s32 func_003404E8(s32 a0, s32 a1) {
    /* newlib strcmp. The library was built by another ee-gcc than the game code (none of the versions in tools/compilers
       reproduces it); the register pins and empty asm below only reproduce its register choice and instruction order. The MMI steps
       have no C form. One two-instruction block is ordinary assembly, see the comment on it. */
    register u8 *s1 asm("$4") = (u8 *)a0;
    register u8 *s2 asm("$5") = (u8 *)a1;
    register s32 al asm("$8");
    register s32 f asm("$9");
    u64 o;
    register u64 h asm("$6");
    s32 c;
    u64 u;
    register s32 e asm("$3");
    __asm__("" : "+r"(s1));
    __asm__("" : "+r"(s2));
    al = (s32)s1 | (s32)s2;
    if (!(al & 7)) {
        f = al & 15;
        o = 0x0101010101010101UL;
        h = 0x8080808080808080UL;
        u = *(u64 *)s2;
        if (!f) {
            register u128 q1 asm("$8");
            register u128 q8 asm("$10");
            register u128 v asm("$3");
            register u128 w asm("$2");
            register u64 d asm("$7");
            register u64 i asm("$6");
            register u64 r asm("$3");
            u64 t;
            register u64 r2 asm("$9");
            v = *(u128 *)s1;
            __asm__("" : "+r"(o) : "r"(v));
            __asm__("pcpyld %0, %1, %1" : "=r"(q1) : "r"(o));
            __asm__("" : "+r"(s2) : "r"(q1));
            w = *(u128 *)s2;
            __asm__("" : "+r"(h) : "r"(w));
            __asm__("pcpyld %0, %1, %1" : "=r"(q8) : "r"(h));
            __asm__("" : "+r"(w) : "r"(q8));
            __asm__("psubw %0, %1, %2" : "=r"(d) : "r"(w), "r"(v));
            __asm__("pcpyud %0, %1, %2" : "=r"(i) : "r"(d), "r"(s1));
            r = i | d;
            if (r == 0) {
                w = *(u128 *)s1;
                __asm__("pnor %0, $0, %1" : "=r"(v) : "r"(w));
                x:
                __asm__("psubb %0, %1, %2" : "=r"(t) : "r"(w), "r"(q1));
                __asm__("pand %0, %1, %2" : "=r"(t) : "r"(t), "r"(v));
                __asm__("pand %0, %1, %2" : "=r"(t) : "r"(t), "r"(q8));
                __asm__("pcpyud %0, %1, %2" : "=r"(r) : "r"(t), "r"(s1));
                i = r | t;
                s1 += 16;
                if (i != 0) return 0;
                __asm__("" : "+r"(s1));
                s2 += 16;
                w = *(u128 *)s1;
                v = *(u128 *)s2;
                __asm__("psubw %0, %1, %2" : "=r"(d) : "r"(w), "r"(v));
                __asm__("pcpyud %0, %1, %2" : "=r"(i) : "r"(d), "r"(s1));
                r2 = i | d;
                /* WORKAROUND, not recovered source: `if (r2 == 0) goto x;` with the pnor above as its first step.
                   The library's own compiler, which we do not have, moved the pnor into the delay slot of a branch-likely
                   by itself; ours never puts asm in a delay slot, so these two instructions are written out. The compiler
                   does not see this jump: the inputs after %2 keep the registers that the loop at x still reads alive. */
                __asm__ volatile(".set noreorder\n\tbeql %1, $0, %3\n\tpnor %0, $0, %2\n\t.set reorder"
                                 : "=r"(v) : "r"(r2), "r"(w), "i"(&&x), "r"(s1), "r"(s2), "r"(q1), "r"(q8));
            }
        } else {
            register u64 v asm("$3");
            register u64 w asm("$2");
            register u64 n asm("$8");
            w = u;
            v = *(u64 *)s1;
            if (v == w) {
                __asm__("" : "+r"(s1));
                w = *(u64 *)s1;
                y:
                n = ~w;
                w -= o;
                w &= n;
                w &= h;
                s1 += 8;
                if (w != 0) { __asm__ volatile(""); return 0; }
                __asm__("" : "+r"(s1));
                s2 += 8;
                w = *(u64 *)s1;
                v = *(u64 *)s2;
                if (v == w) goto y;
                __asm__("" : : "r"(n));
            }
        }
    }
    goto z;
    l:
    __asm__("" : "+r"(s1));
    c = e << 24;
    e = *(s8 *)s2;
    c >>= 24;
    if (c != e) goto n;
    s1++;
    s2++;
    z:
    c = *(s8 *)s1;
    e = *s1;
    if (c != 0) goto l;
    m:
    c = *s2;
    return e - c;
    n:
    e = *s1;
    goto m;
}

s32 func_0034062C(s32 d0, s32 s0) {
    /* newlib strcpy. The library was built by another ee-gcc than the game code (none of the versions in tools/compilers
       reproduces it); the register pins and empty asm below only reproduce its register choice and instruction order. The MMI steps
       have no C form. */
    u8 *r = (u8 *)d0;
    u8 *src = (u8 *)s0;
    register u8 *dst asm("$3");
    register s32 al asm("$8");
    register u64 o asm("$9");
    u64 h;
    u64 t;
    register u64 n asm("$3");
    register s32 f asm("$2");
    al = (s32)src | (s32)r;
    dst = r;
    if (!(al & 7)) {
        f = al & 15;
        o = 0x0101010101010101UL;
        h = 0x8080808080808080UL;
        if (!f) {
            u128 q1;
            register u128 q8 asm("$8");
            register u128 v asm("$9");
            u128 *a;
            register u64 c asm("$4");
            __asm__("pcpyld %0, %1, %1" : "=r"(q1) : "r"(o));
            v = *(u128 *)src;
            __asm__("" : "+r"(h) : "r"(v));
            __asm__("pcpyld %0, %1, %1" : "=r"(q8) : "r"(h));
            __asm__("" : "+r"(v) : "r"(q8));
            __asm__("psubb %0, %1, %2" : "=r"(t) : "r"(v), "r"(q1));
            __asm__("" : "+r"(v) : "r"(t));
            __asm__("pnor %0, $0, %1" : "=r"(n) : "r"(v));
            __asm__("pand %0, %1, %2" : "=r"(t) : "r"(t), "r"(n));
            __asm__("pand %0, %1, %2" : "=r"(t) : "r"(t), "r"(q8));
            __asm__("pcpyud %0, %1, %2" : "=r"(c) : "r"(t), "r"(v));
            n = t | c;
            __asm__("" : "+r"(r) : "r"(n));
            a = (u128 *)r;
            if (n == 0) {
                x:
                *a = v;
                src += 16;
                v = *(u128 *)src;
                __asm__("psubb %0, %1, %2" : "=r"(t) : "r"(v), "r"(q1));
                __asm__("" : "+r"(v) : "r"(t));
                __asm__("pnor %0, $0, %1" : "=r"(n) : "r"(v));
                __asm__("pand %0, %1, %2" : "=r"(t) : "r"(t), "r"(n));
                __asm__("pand %0, %1, %2" : "=r"(t) : "r"(t), "r"(q8));
                __asm__("pcpyud %0, %1, %2" : "=r"(c) : "r"(t), "r"(v));
                n = t | c;
                __asm__("" : "+r"(a) : "r"(n));
                a++;
                if (n == 0) goto x;
            }
            dst = (u8 *)a;
        } else {
            register u64 v asm("$10");
            register u64 *a asm("$6");
            v = *(u64 *)src;
            t = v - o;
            n = ~v;
            t &= n;
            t &= h;
            a = (u64 *)r;
            if (t == 0) {
                y:
                *a = v;
                src += 8;
                v = *(u64 *)src;
                t = ~v;
                n = v - o;
                n &= t;
                n &= h;
                a++;
                if (n == 0) goto y;
            }
            dst = (u8 *)a;
        }
    }
    z:
    __asm__ volatile("");
    f = *src;
    src++;
    *dst = f;
    f <<= 24;
    __asm__("" : "+r"(dst) : "r"(f));
    dst++;
    if (f) goto z;
    return (s32)r;
}

s32 func_00340740(s32 a) {
    /* newlib strlen. The library was built by another ee-gcc than the game code (none of the versions in tools/compilers
       reproduces it); the register pins and empty asm below only reproduce its register choice and instruction order. The MMI steps
       have no C form. */
    register char *str asm("$4") = (char *)a;
    register char *start asm("$7");
    u64 *p;
    u64 o;
    u64 h;
    register u64 t asm("$2");
    register u64 n asm("$3");
    register s32 al asm("$3");
    start = str;
    if (!((s32)str & 7)) {
        al = (s32)str & 15;
        o = 0x0101010101010101UL;
        p = (u64 *)str;
        if (!al) {
            u128 q1;
            register u128 q8 asm("$9");
            register u128 v asm("$3");
            register u128 v2 asm("$2");
            register u64 r asm("$6");
            register u64 t2 asm("$4");
            v = *(u128 *)p;
            __asm__("" : "+r"(o) : "r"(v));
            __asm__("pcpyld %0, %1, %1" : "=r"(q1) : "r"(o));
            __asm__ volatile("");
            h = 0x8080808080808080UL;
            __asm__("" : "+r"(v) : "r"(h));
            __asm__("psubb %0, %1, %2" : "=r"(t) : "r"(v), "r"(q1));
            __asm__("pnor %0, $0, %1" : "=r"(n) : "r"(v));
            __asm__("" : "+r"(h) : "r"(n));
            __asm__("pcpyld %0, %1, %1" : "=r"(q8) : "r"(h));
            __asm__("" : "+r"(t) : "r"(q8));
            __asm__("pand %0, %1, %2" : "=r"(t) : "r"(t), "r"(n));
            __asm__("pand %0, %1, %2" : "=r"(t) : "r"(t), "r"(q8));
            __asm__("pcpyud %0, %1, %2" : "=r"(n) : "r"(t), "r"(q1));
            r = n | t;
            if (r == 0) {
                __asm__("" : : "r"(h));
                do {
                p += 2;
                v2 = *(u128 *)p;
                __asm__("pnor %0, $0, %1" : "=r"(n) : "r"(v2));
                __asm__("psubb %0, %1, %2" : "=r"(t) : "r"(v2), "r"(q1));
                __asm__("pand %0, %1, %2" : "=r"(t) : "r"(t), "r"(n));
                __asm__("pand %0, %1, %2" : "=r"(t2) : "r"(t), "r"(q8));
                __asm__("pcpyud %0, %1, %2" : "=r"(n) : "r"(t2), "r"(r));
                n |= t2;
                __asm__ volatile(""); __asm__ volatile(""); } while (n == 0);
            }
            str = (char *)p;
            goto z;
            w:
            str++;
            goto z;
        } else {
            u64 o2;
            n = *p;
            h = 0x8080808080808080UL;
            t = n - o;
            n = ~n;
            t &= n;
            t &= h;
            if (t == 0) {
                o2 = 0x0101010101010101UL;
                y:
                p++;
                t = *p;
                n = ~t;
                t -= o2;
                t &= n;
                t &= h;
                __asm__ volatile(""); if (t == 0) goto y;
            }
            str = (char *)p;
        }
    }
    z:
    t = *(s8 *)str;
    if (t) goto w;

    return str - start;
}

s32 func_00340878(s32 arg0, s32 arg1, s32 len) {
    s8 *s1 = (s8 *)arg0;
    s8 *s2 = (s8 *)arg1;
    u32 n = len;
    if (n == 0) return 0;
    if (n-- != 0) {
        do {
        if (({ s32 __x = (*s1); (D_0048F6A1[__x] & 1) ? __x + 0x20 : __x; }) != ({ s32 __x = (*s2); (D_0048F6A1[__x] & 1) ? __x + 0x20 : __x; })) break;
        if (n == 0 || *s1 == 0 || *s2 == 0) break;
        s1++;
        s2++;
    } while (n-- != 0);
    }
    return ({ s32 __x = (*(u8 *)s1); (D_0048F6A1[__x] & 1) ? __x + 0x20 : __x; }) - ({ s32 __x = (*(u8 *)s2); (D_0048F6A1[__x] & 1) ? __x + 0x20 : __x; });
}

s32 func_00340958(s32 a0, s32 a1, s32 a2) {
    /* newlib strncmp. The library was built by another ee-gcc than the game code (none of the versions in tools/compilers
       reproduces it); the register pins and empty asm below only reproduce its register choice and instruction order. The MMI steps
       have no C form. */
    u8 *s1 = (u8 *)a0;
    register u8 *s2 asm("$5") = (u8 *)a1;
    register u32 n asm("$6") = a2;
    register s32 al asm("$3");
    u64 t;
    u32 f;
    register u32 small asm("$7");
    u64 o;
    u32 cnt;
    s32 c;
    register s32 e asm("$2");
    register u32 ch asm("$7");
    __asm__("" : "+r"(s1));
    __asm__("" : "+r"(s2));
    al = (s32)s1 | (s32)s2;
    if (n == 0) {
        zero:
        return 0;
    }
    f = al & 7;
    if (f != 0) goto bytes;
    f = al & 15;
    small = n < 16;
    __asm__ volatile("");
    o = 0x0101010101010101UL;
    __asm__("" : "+r"(small) : "r"(o));
    f |= small;
    {
        register u8 *p asm("$7");
        u8 *q;
        p = s1;
        if (f == 0) {
            u128 v;
            u128 w;
            u128 q1;
            u128 q8;
            register u64 h asm("$8");
            register u64 d asm("$3");
            v = *(u128 *)s1;
            __asm__("" : "+r"(o) : "r"(v));
            __asm__("pcpyld %0, %1, %1" : "=r"(q1) : "r"(o));
            __asm__("" : "+r"(s2) : "r"(q1));
            w = *(u128 *)s2;
            __asm__ volatile("");
            h = 0x8080808080808080UL;
            __asm__ volatile("");
            __asm__("psubw %0, %1, %2" : "=r"(d) : "r"(v), "r"(w));
            __asm__("" : "+r"(h) : "r"(d));
            __asm__("pcpyld %0, %1, %1" : "=r"(q8) : "r"(h));
            __asm__("" : "+r"(d) : "r"(q8));
            __asm__("pcpyud %0, %1, %2" : "=r"(t) : "r"(d), "r"(s1));
            __asm__("" : "+r"(s2) : "r"(t));
            q = s2;
            __asm__("" : "+r"(t) : "r"(q));
            d = t | d;
            if (d != 0) goto bytes;
            n -= 16;
            x:
            if (n == 0) goto zero;
            w = *(u128 *)p;
            __asm__("pnor %0, $0, %1" : "=r"(v) : "r"(w));
            __asm__("psubb %0, %1, %2" : "=r"(w) : "r"(w), "r"(q1));
            __asm__("pand %0, %1, %2" : "=r"(w) : "r"(w), "r"(v));
            __asm__("pand %0, %1, %2" : "=r"(d) : "r"(w), "r"(q8));
            __asm__("pcpyud %0, %1, %2" : "=r"(t) : "r"(d), "r"(s1));
            t = t | d;
            __asm__("" : "+r"(p) : "r"(t));
            p += 16;
            if (t != 0) goto zero;
            __asm__("" : "+r"(p));
            f = n < 16;
            v = *(u128 *)p;
            q += 16;
            if (f != 0) goto out;
            w = *(u128 *)q;
            __asm__("psubw %0, %1, %2" : "=r"(d) : "r"(v), "r"(w));
            __asm__("pcpyud %0, %1, %2" : "=r"(t) : "r"(d), "r"(s1));
            t = t | d;
            if (t == 0) goto a1;
            goto out;
        } else {
            u64 v;
            u64 w;
            register u64 h asm("$10");
            f = n < 8;
            q = s2;
            if (f != 0) goto out;
            v = *(u64 *)s1;
            w = *(u64 *)s2;
            if (v != w) goto bytes;
            n -= 8;
            h = 0x8080808080808080UL;
            y:
            if (n == 0) goto zero;
            w = *(u64 *)p;
            v = ~w;
            w -= o;
            w &= v;
            w &= h;
            p += 8;
            if (w != 0) goto zero;
            __asm__("" : "+r"(p));
            f = n < 8;
            q += 8;
            if (f != 0) goto out;
            v = *(u64 *)p;
            w = *(u64 *)q;
            if (v == w) goto a2;
        }
        out:
        s1 = p;
        s2 = q;
    }
    bytes:
    cnt = n;
    n--;
    if (cnt == 0) goto end;
    c = *(s8 *)s1;
    goto cmp;
    a1:
    n -= 16;
    goto x;
    a2:
    n -= 8;
    goto y;
    do {
    if (n == 0) goto zero;
    s1++;
    if (ch == 0) goto zero;
    s2++;
    __asm__("" : "+r"(s1) : "r"(s2));
    c = *(s8 *)s1;
    __asm__("" : "+r"(n) : "r"(c));
    n--;
    cmp:
    e = *(s8 *)s2;
    ch = *s1;
    } while (c == e);
    __asm__("" : "+r"(s1));
    end:
    e = *s2;
    c = *s1;
    return c - e;
}

s32 func_00340B10(u8 *a0, s32 a1, s32 a2) {
    /* newlib strncpy. The library was built by another ee-gcc than the game code (none of the versions in tools/compilers
       reproduces it); the register pins and empty asm below only reproduce its register choice and instruction order. The MMI steps
       have no C form. */
    u8 *r = a0;
    register u8 *dst asm("$4") = a0;
    u8 *src = (u8 *)a1;
    u32 n = a2;
    register s32 al asm("$7");
    register u32 sz asm("$9");
    register u32 big asm("$10");
    s32 f;
    register u32 lt asm("$2");
    s32 c;
    al = (s32)src | (s32)dst;
    __asm__ volatile("");
    big = 16;
    __asm__ volatile("");
    f = al & 7;
    sz = 8;
    __asm__("" : "+r"(f) : "r"(sz));
    if (f != 0) goto bytes;
    f = al & 15;
    if (f == 0) sz = big;
    __asm__("" : "+r"(f));
    {
        u8 *p;
        register u64 o asm("$9");
        register u64 h asm("$10");
        u64 t;
        register u64 m asm("$3");
        register u64 v asm("$3");
        u64 w;
        register u128 z asm("$3");
        if (f == 0) {
            u128 q;
            u128 u;
            register u128 q1 asm("$9");
            register u128 q8 asm("$10");
            u64 k;
            lt = n < sz;
            if (lt != 0) goto bytes;
            k = 0x0101010101010101UL;
            __asm__ volatile("");
            q = *(u128 *)src;
            __asm__("" : "+r"(k) : "r"(q));
            __asm__("pcpyld %0, %1, %1" : "=r"(q1) : "r"(k));
            __asm__("" : "+r"(q) : "r"(q1));
            __asm__("pnor %0, $0, %1" : "=r"(q) : "r"(q));
            __asm__ volatile("");
            k = 0x8080808080808080UL;
            __asm__ volatile("");
            __asm__("psubb %0, %1, %2" : "=r"(t) : "r"(q), "r"(q1));
            __asm__("" : "+r"(k) : "r"(t));
            __asm__("pcpyld %0, %1, %1" : "=r"(q8) : "r"(k));
            __asm__("pand %0, %1, %2" : "=r"(t) : "r"(t), "r"(q));
            __asm__("pand %0, %1, %2" : "=r"(t) : "r"(t), "r"(q8));
            __asm__("pcpyud %0, %1, %2" : "=r"(m) : "r"(t), "r"(dst));
            m = t | m;
            __asm__("" : "+r"(r) : "r"(m));
            p = r;
            if (m != 0) goto out;
            __asm__("" : "+r"(src));
            q = *(u128 *)src;
            __asm__("" : "+r"(n) : "r"(q));
            n -= 16;
            __asm__("" : "+r"(src) : "r"(n));
            src += 16;
            __asm__("" : "+r"(n) : "r"(src));
            lt = n < 16;
            __asm__("" : "+r"(p) : "r"(lt));
            *(u128 *)p = q;
            p += 16;
            if (lt != 0) goto out;
            u = *(u128 *)src;
            __asm__("pnor %0, $0, %1" : "=r"(q) : "r"(u));
            __asm__("" : "+r"(u) : "r"(q));
            __asm__("psubb %0, %1, %2" : "=r"(t) : "r"(u), "r"(q1));
            __asm__("pand %0, %1, %2" : "=r"(t) : "r"(t), "r"(q));
            __asm__("pand %0, %1, %2" : "=r"(t) : "r"(t), "r"(q8));
            __asm__("pcpyud %0, %1, %2" : "=r"(m) : "r"(t), "r"(dst));
            __asm__("" : "=r"(o) : "r"(q1));
            __asm__("" : "=r"(h) : "r"(q8));
            t = t | m;
            if (t == 0) goto a1;
            __asm__ volatile("");
            dst = p;
            goto bytes;
            a1:
            z = *(u128 *)src;
            goto y;
        } else {
            lt = n < sz;
            if (lt != 0) goto bytes;
            v = *(u64 *)src;
            o = 0x0101010101010101UL;
            h = 0x8080808080808080UL;
            t = v - o;
            m = ~v;
            t &= m;
            t &= h;
            __asm__("" : "+r"(r) : "r"(t));
            p = r;
            if (t != 0) goto out;
            __asm__("" : "+r"(src));
            v = *(u64 *)src;
            do {
                y:
                __asm__("" : "+r"(v) : "r"(z));
                n -= 8;
                src += 8;
                __asm__("" : "+r"(n) : "r"(src));
                lt = n < 8;
                __asm__("" : "+r"(p) : "r"(lt));
                *(u64 *)p = v;
                p += 8;
                if (lt != 0) goto out;
                w = *(u64 *)src;
                m = ~w;
                w -= o;
                w &= m;
                w &= h;
                if (w != 0) goto out;
                v = *(u64 *)src;
            } while (1);
        }
        out:
        dst = p;
    }
    bytes:
    lt = n;
    if (n == 0) goto end;
    __asm__("" : : "r"(lt));
    c = *src;
    n--;
    src++;
    *dst = c;
    c <<= 24;
    dst++;
    if (c != 0) goto bytes;
    lt = n;
    n--;
    if (lt == 0) goto end;
    z:
    *dst = 0;
    __asm__ volatile("");
    lt = n;
    __asm__("" : "+r"(n) : "r"(lt));
    __asm__("" : "+r"(dst) : "r"(lt));
    dst++;
    n--;
    if (lt != 0) goto z;
    end:
    return (s32)r;
}

s32 func_00340CD0(u8 *s, s32 c) {
    u8 *last = 0;
    s8 ch = c;
    while (*s) { if ((s8)*s == ch) last = s;
    s++;
    } return (s32)((s8)*s != ch ? last : s);
}

/* 1/1 match ONLY with fix_cc_asm.patch (7 short-loop nops the original assembler added).
   Needs in functions.h: double func_00340D20(u8 *, s8 *, s8 **);
   __fixdfdi = 0x003512D0; in config/linker_script_extra.ld,
   and in func_00341C20: s32 r = ((s32 (*)(s32, s32, s32))func_00340D20)(D_0047785C, arg0, arg1); */

extern const double D_00490278[];
extern const double D_004902A0[];
double func_00347B98(double);
double func_00340D20(u8 *ptr, s8 *s00, s8 **se) {
    s32 bb2, bb5, bbe, bd2, bd5, bbbits, bs2, c, dsign, e1, esign, i, j, k, nd, nd0, nf, nz, nz0, sign;
    s64 e;
    s8 *s, *s0, *s1;
    double aadj, aadj1, adj;
    ieee_double_shape_type rv, rv0;
    s64 L;
    u32 y;
    u64 z;
    Bigint *bb, *bb1, *bd, *bd0, *bs, *delta;

    sign = nz0 = nz = 0;
    rv.value = 0.;
    for (s = s00; ; s++) switch (*s) {
    case '-':
        sign = 1;
    case '+':
        if (*++s != '\0') goto break2;
    case 0:
        goto ret0;
    case '\t': case '\n': case '\v': case '\f': case '\r':
    case ' ':
        continue;
    default:
        goto break2;
    }
break2:
    if (*s == '0') {
        nz0 = 1;
        while (*++s == '0') ;
        if (!*s) goto ret;
    }
    s0 = s;
    y = z = 0;
    for (nd = nf = 0; (c = *s) >= '0' && c <= '9'; nd++, s++)
        if (nd < 9)
            y = 10 * y + c - '0';
        else if (nd < 16)
            z = 10 * z + c - '0';
    nd0 = nd;
    if (c == '.') {
        c = *++s;
        if (!nd) {
            for (; c == '0'; c = *++s)
                nz++;
            if (c > '0' && c <= '9') {
                s0 = s;
                nf += nz;
                nz = 0;
                goto have_dig;
            }
            goto dig_done;
        }
        for (; c >= '0' && c <= '9'; c = *++s) {
have_dig:
            nz++;
            if (c -= '0') {
                nf += nz;
                for (i = 1; i < nz; i++)
                    if (nd++ < 9)
                        y *= 10;
                    else if (nd <= 15 + 1)
                        z *= 10;
                if (nd++ < 9)
                    y = 10 * y + c;
                else if (nd <= 15 + 1)
                    z = 10 * z + c;
                nz = 0;
            }
        }
    }
dig_done:
    e = 0;
    if (c == 'e' || c == 'E') {
        if (!nd && !nz && !nz0) {
ret0:
            s = s00;
            goto ret;
        }
        esign = 0;
        s00 = s;
        switch (c = *++s) {
        case '-':
            esign = 1;
        case '+':
            c = *++s;
        }
        if (c >= '0' && c <= '9') {
            while (c == '0')
                c = *++s;
            if (c > '0' && c <= '9') {
                e = c - '0';
                s1 = s;
                while ((c = *++s) >= '0' && c <= '9')
                    e = 10 * e + c - '0';
                if (s - s1 > 8)
                    e = 9999999L;
                if (esign)
                    e = -e;
            } else
                e = 0;
        } else
            s = s00;
    }
    if (!nd) {
        if (!nz && !nz0)
            s = s00;
        goto ret;
    }
    e1 = e -= nf;

    if (!nd0)
        nd0 = nd;
    k = nd < 15 + 1 ? nd : 15 + 1;
    rv.value = y;
    if (k > 9)
        rv.value = D_004901B0[k - 9] * rv.value + z;
    bd0 = 0;
    if (nd <= 15) {
        if (!e)
            goto ret;
        if (e > 0) {
            if (e <= 22) {
                rv.value *= D_004901B0[e];
                goto ret;
            }
            i = 15 - nd;
            if (e <= 22 + i) {
                e -= i;
                rv.value *= D_004901B0[i];
                rv.value *= D_004901B0[e];
                goto ret;
            }
        } else if (e >= -22) {
            rv.value /= D_004901B0[-e];
            goto ret;
        }
    }
    e1 += nd - k;

    if (e1 > 0) {
        if ((i = e1 & 15) != 0)
            rv.value *= D_004901B0[i];
        if (e1 &= ~15) {
            if (e1 > 308) {
ovfl:
                *(s32 *)ptr = 34;
                rv.value = D_0048E6C0;
                if (bd0)
                    goto retfree;
                goto ret;
            }
            if (e1 >>= 4) {
                for (j = 0; e1 > 1; j++, e1 >>= 1)
                    if (e1 & 1)
                        rv.value *= D_00490278[j];
                rv.parts.msw -= 53 * 0x100000;
                rv.value *= D_00490278[j];
                if ((z = rv.parts.msw & 0x7ff00000) > 0x100000 * (1024 + 1023 - 53))
                    goto ovfl;
                if (z > 0x100000 * (1024 + 1023 - 1 - 53)) {
                    rv.parts.msw = 0x7fefffff;
                    rv.parts.lsw = 0xffffffff;
                } else
                    rv.parts.msw += 53 * 0x100000;
            }
        }
    } else if (e1 < 0) {
        e1 = -e1;
        if ((i = e1 & 15) != 0)
            rv.value /= D_004901B0[i];
        if (e1 &= ~15) {
            e1 >>= 4;
            if (e1 >= 1 << 5)
                goto undfl;
            for (j = 0; e1 > 1; j++, e1 >>= 1)
                if (e1 & 1)
                    rv.value *= D_004902A0[j];
            rv0.value = rv.value;
            rv.value *= D_004902A0[j];
            if (!rv.value) {
                rv.value = 2. * rv0.value;
                rv.value *= D_004902A0[j];
                if (!rv.value) {
undfl:
                    rv.value = 0.;
                    *(s32 *)ptr = 34;
                    if (bd0)
                        goto retfree;
                    goto ret;
                }
                rv.parts.msw = 0;
                rv.parts.lsw = 1;
            }
        }
    }

    bd0 = (Bigint *)func_00347230(ptr, s0, nd0, nd, y);

    while (1) {
        goto top;
lt:
        delta = (Bigint *)func_00347828(ptr, (u8 *)delta, 1);
        if (func_003479A0((u8 *)delta, (u8 *)bs) > 0)
            goto drop_down;
        goto retfree;
ge:
        if (i == 0) {
            if (dsign) {
                if ((rv.parts.msw & 0xfffff) == 0xfffff && rv.parts.lsw == 0xffffffff) {
                    rv.parts.msw = (rv.parts.msw & 0x7ff00000) + 0x100000;
                    rv.parts.lsw = 0;
                    break;
                }
            } else if (!(rv.parts.msw & 0xfffff) && !rv.parts.lsw) {
drop_down:
                L = (rv.parts.msw & 0x7ff00000) - 0x100000;
                rv.parts.msw = L | 0xfffff;
                rv.parts.lsw = 0xffffffff;
                break;
            }
            if (!(rv.parts.lsw & 1))
                break;
            if (dsign)
                rv.value += func_00347B98(rv.value);
            else {
                rv.value -= func_00347B98(rv.value);
                if (!rv.value)
                    goto undfl;
            }
            break;
        }
        if ((aadj = ((double (*)(u8 *, u8 *))func_00347F30)((u8 *)delta, (u8 *)bs)) <= 2.) {
            if (dsign)
                aadj = aadj1 = 1.;
            else if (rv.parts.lsw || rv.parts.msw & 0xfffff) {
                if (rv.parts.lsw == 1 && !rv.parts.msw)
                    goto undfl;
                aadj = 1.;
                aadj1 = -1.;
            } else {
                if (aadj < 2. / 2)
                    aadj = 1. / 2;
                else
                    aadj *= 0.5;
                aadj1 = -aadj;
            }
        } else {
            aadj *= 0.5;
            aadj1 = dsign ? aadj : -aadj;
        }
        y = rv.parts.msw & 0x7ff00000;

        if (y == 0x100000 * (1024 + 1023 - 1)) {
            rv0.value = rv.value;
            rv.parts.msw -= 53 * 0x100000;
            adj = aadj1 * func_00347B98(rv.value);
            rv.value += adj;
            if ((rv.parts.msw & 0x7ff00000) >= 0x100000 * (1024 + 1023 - 53)) {
                if (rv0.parts.msw == 0x7fefffff && rv0.parts.lsw == 0xffffffff)
                    goto ovfl;
                rv.parts.msw = 0x7fefffff;
                rv.parts.lsw = 0xffffffff;
                goto cont;
            } else
                rv.parts.msw += 53 * 0x100000;
        } else {
            if (y <= (53 - 1) * 0x100000 && aadj >= 1.) {
                aadj1 = (double)(s32)(aadj + 0.5);
                if (!dsign)
                    aadj1 = -aadj1;
            }
            adj = aadj1 * func_00347B98(rv.value);
            rv.value += adj;
        }
        z = rv.parts.msw & 0x7ff00000;
        if (y == z) {
            L = aadj;
            aadj -= L;
            if (dsign || rv.parts.lsw || rv.parts.msw & 0xfffff) {
                if (aadj < .4999999 || aadj > .5000001)
                    break;
            } else if (aadj < .4999999 / 2)
                break;
        }
cont:
        func_003470E8(ptr, (s32 *)bb);
        func_003470E8(ptr, (s32 *)bd);
        func_003470E8(ptr, (s32 *)bs);
        func_003470E8(ptr, (s32 *)delta);
top:
        bd = (Bigint *)func_00347040(ptr, bd0->k);
        ((void (*)(void *, void *, s32))func_0033EA2C)(&bd->sign, &bd0->sign, bd0->wds * sizeof(s32) + 2 * sizeof(s32));
        bb = (Bigint *)((u8 *(*)(u8 *, double, s32 *, s32 *))func_00347DB0)(ptr, rv.value, &bbe, &bbbits);
        bs = (Bigint *)func_003474C0(ptr, 1);

        if (e >= 0) {
            bb2 = bb5 = 0;
            bd2 = bd5 = e;
        } else {
            bb2 = bb5 = -e;
            bd2 = bd5 = 0;
        }
        if (bbe >= 0)
            bb2 += bbe;
        else
            bd2 -= bbe;
        bs2 = bb2;
        i = bbe + bbbits - 1;
        if (i < -1022)
            j = bbe + (53 + 1022);
        else
            j = 53 + 1 - bbbits;
        bb2 += j;
        bd2 += j;
        i = bb2 < bd2 ? bb2 : bd2;
        if (i > bs2)
            i = bs2;
        if (i > 0) {
            bb2 -= i;
            bd2 -= i;
            bs2 -= i;
        }
        if (bb5 > 0) {
            bs = (Bigint *)func_00347728(ptr, (u8 *)bs, bb5);
            bb1 = (Bigint *)func_003474F8(ptr, (u8 *)bs, (u8 *)bb);
            func_003470E8(ptr, (s32 *)bb);
            bb = bb1;
        }
        if (bb2 > 0)
            bb = (Bigint *)func_00347828(ptr, (u8 *)bb, bb2);
        if (bd5 > 0)
            bd = (Bigint *)func_00347728(ptr, (u8 *)bd, bd5);
        if (bd2 > 0)
            bd = (Bigint *)func_00347828(ptr, (u8 *)bd, bd2);
        if (bs2 > 0)
            bs = (Bigint *)func_00347828(ptr, (u8 *)bs, bs2);
        delta = (Bigint *)func_00347A08(ptr, (u8 *)bb, (u8 *)bd);
        dsign = delta->sign;
        delta->sign = 0;
        i = func_003479A0((u8 *)delta, (u8 *)bs);
        if (i >= 0) goto ge;
        if (dsign || rv.parts.lsw || rv.parts.msw & 0xfffff)
            break;
        goto lt;
    }
retfree:
    func_003470E8(ptr, (s32 *)bb);
    func_003470E8(ptr, (s32 *)bd);
    func_003470E8(ptr, (s32 *)bs);
    func_003470E8(ptr, (s32 *)bd0);
    func_003470E8(ptr, (s32 *)delta);
ret:
    if (se)
        *se = s;
    return sign ? -rv.value : rv.value;
}

s32 func_00341C20(s32 arg0, s32 arg1) {
    s32 r = ((s32 (*)(s32, s32, s32))func_00340D20)(D_0047785C, arg0, arg1);
    return r;
}

s32 func_00341C50(s32 arg0, s32 arg1) {
    s32 r = ((s32 (*)(s32))func_00338E78)(func_00341C20(arg0, arg1));
    return r;
}

s32 func_00341C78(s32 arg0, s32 arg1) {
    s32 r = func_00341CA0(arg0, arg1, D_0047785C + 0x5C);
    return r;
}

s8 *func_00341CA0(s8 *s, s8 *delim, s8 **lasts) {
    s8 *spanp;
    s32 c, sc;
    s8 *tok;
    if (s == 0 && (s = *lasts) == 0) return 0;
    cont: c = *s++;
    for (spanp = delim; (sc = *spanp++) != 0;) { if (c == sc) goto cont;
    } if (c == 0) { *lasts = 0;
    return 0;
    } tok = s - 1;
    for (;;) { c = *s++;
    spanp = delim;
    do { if ((sc = *spanp++) == c) { if (c == 0) s = 0;
    else s[-1] = 0;
    *lasts = s;
    return tok;
    } } while (sc != 0);
    };
}

s64 func_00341D40(s32 rptr, s8 *nptr, s8 **endptr, s32 base) {
    s8 *s = nptr;
    u64 acc;
    s32 c;
    u64 cutoff;
    s32 neg = 0, any, cutlim;
    do { c = *s++;
    } while (D_0048F6A1[c] & 8);
    if (c == '-') { neg = 1;
    c = *s++;
    } else if (c == '+') c = *s++;
    if ((base == 0 || base == 16) && c == '0' && (*s == 'x' || *s == 'X')) { c = s[1];
    s += 2;
    base = 16;
    } if (base == 0) base = c == '0' ? 8 : 10;
    cutoff = neg ? -(u64)(-0x7FFFFFFFFFFFFFFFLL - 1) : 0x7FFFFFFFFFFFFFFFLL;
    cutlim = cutoff % (u64)base;
    cutoff /= (u64)base;
    for (acc = 0, any = 0;; c = *s++) { if (D_0048F6A1[c] & 4) c -= '0';
    else if (D_0048F6A1[c] & 3) c -= (D_0048F6A1[c] & 1) ? 'A' - 10 : 'a' - 10;
    else break;
    if (c >= base) break;
    if (any < 0 || acc > cutoff || (acc == cutoff && c > cutlim)) any = -1;
    else { any = 1;
    acc *= base;
    acc += c;
    } } if (any < 0) { acc = neg ? (-0x7FFFFFFFFFFFFFFFLL - 1) : 0x7FFFFFFFFFFFFFFFLL;
    *(s32 *)rptr = 34;
    } else if (neg) acc = -acc;
    if (endptr != 0) *endptr = (s8 *)(any ? s - 1 : nptr);
    return acc;
}

s32 func_00341F78(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = ((s32 (*)(s32, s32, s32, s32))func_00341D40)(D_0047785C, arg0, arg1, arg2);
    return r;
}

s32 func_00341FB0(s32 arg0, s32 arg1) {
    if (arg1 == 0) return 0;
    *(s32 *)func_0033C9D0() = 0x58;
    return -1;
}

s32 func_00341FE8(s32 arg0) {
    s32 r = func_00341FB0(D_0047785C, arg0);
    return r;
}

s32 func_00342010(s32 arg0) {
    return (D_0048F6A1[arg0] & 1) ? arg0 + 0x20 : arg0;
}

s32 func_00342030(s32 arg0) {
    return (D_0048F6A1[arg0] & 2) ? arg0 - 0x20 : arg0;
}

s32 func_00342050(s32 a, s32 *p) {
    s32 r;
    if (p[2] == 0) { p[1] = 0;
    return 0;
    } r = func_00346AD8(a, p);
    p[2] = 0;
    p[1] = 0;
    return r;
}

s32 func_00342098(NewlibFILE *fp, s32 fmt, s32 ap) {
    s32 ret;
    NewlibFILE fake;
    u8 buf[0x400];
    fake.data = fp->data;
    fake.flags = fp->flags & ~2;
    fake.file = fp->file;
    fake.cookie = fp->cookie;
    fake.write = fp->write;
    fake.bf_base = fake.p = buf;
    fake.bf_size = fake.w = 0x400;
    fake.lbfsize = 0;
    ret = func_00342150(&fake, fmt, ap);
    if (ret >= 0 && ((s32 (*)(NewlibFILE *))func_0033CAE8)(&fake)) ret = -1;
    if (fake.flags & 0x40) fp->flags |= 0x40;
    return ret;
}

s32 func_00342150(NewlibFILE *fp, s32 a, s32 b) {
    do { if (fp->data == 0) fp->data = (u8 *)D_0047785C;
    if (!*(s32 *)(fp->data + 0x38)) func_0033CDB8(fp->data);
    } while (0);
    return func_003421C8(fp->data, fp, a, b);
}

s32 func_003421C8(u8 *data, NewlibFILE *fp, char *fmt0, u8 *ap) {
    char *fmt;
    s32 ch;
    s32 n, m;
    char *cp;
    NewlibIov *iovp;
    s32 flags;
    s32 ret;
    s32 width;
    s32 prec;
    char sign;
    s32 wc;
    u64 _uquad;
    u32 base;
    s32 dprec;
    s32 realsz;
    s32 size;
    char *xdigs;
    NewlibUio uio;
    NewlibIov iov[8];
    char buf[40];
    char ox[2];
    s32 state = 0;
    
    if (((fp->flags & 8) == 0 || fp->bf_base == 0) && func_003453B0(fp))
        return -1;
    
    if ((fp->flags & 0x1A) == 0xA && fp->file >= 0)
        return func_00342098(fp, (s32)fmt0, (s32)ap);
    
    fmt = fmt0;
    uio.uio_iov = iovp = iov;
    uio.uio_resid = 0;
    uio.uio_iovcnt = 0;
    ret = 0;
    
    while (1) {
        cp = fmt;
        while ((n = func_00347000(D_0047785C, &wc, fmt, D_00477CC0, &state)) > 0) {
            fmt += n;
            if (wc == '%') {
                fmt--;
                break;
            }
        }
        if ((m = fmt - cp) != 0) {
            {
                iovp->iov_base = cp;
                iovp->iov_len = m;
                uio.uio_resid += m;
                iovp++;
                if (++uio.uio_iovcnt >= 8) {
                    if (func_00342050((s32)fp, (s32 *)&uio))
                        goto error;
                    iovp = iov;
                }
            }
            ret += m;
        }
        if (n <= 0)
            goto done;
        fmt++;
    
        flags = 0;
        dprec = 0;
        width = 0;
        prec = -1;
        sign = '\0';
    
    rflag:  ch = *fmt++;
    reswitch:
        switch (ch) {
        case ' ':
            if (!sign)
                sign = ' ';
            goto rflag;
        case '#':
            flags |= 1;
            goto rflag;
        case '*':
            if ((width = (ap += 8, *(s32 *)(ap - 8))) >= 0)
                goto rflag;
            width = -width;
        case '-':
            flags |= 4;
            goto rflag;
        case '+':
            sign = '+';
            goto rflag;
        case '.':
            if ((ch = *fmt++) == '*') {
                n = (ap += 8, *(s32 *)(ap - 8));
                prec = n < 0 ? -1 : n;
                goto rflag;
            }
            n = 0;
            while ((u32)(ch - '0') <= 9) {
                n = 10 * n + (ch - '0');
                ch = *fmt++;
            }
            prec = n < 0 ? -1 : n;
            goto reswitch;
        case '0':
            flags |= 0x80;
            goto rflag;
        case '1': case '2': case '3': case '4':
        case '5': case '6': case '7': case '8': case '9':
            n = 0;
            do {
                n = 10 * n + (ch - '0');
                ch = *fmt++;
            } while ((u32)(ch - '0') <= 9);
            width = n;
            goto reswitch;
        case 'h':
            flags |= 0x40;
            goto rflag;
        case 'l':
            if (*fmt == 'l') {
                fmt++;
                flags |= 0x20;
            } else {
                flags |= 0x10;
            }
            goto rflag;
        case 'q':
            flags |= 0x20;
            goto rflag;
        case 'c':
            *(cp = buf) = (ap += 8, *(s32 *)(ap - 8));
            size = 1;
            sign = '\0';
            break;
        case 'D':
            flags |= 0x10;
        case 'd':
        case 'i':
            _uquad = (flags & 0x10 ? (ap += 8, *(s64 *)(ap - 8)) :
                      flags & 0x40 ? (s64)(s16)(ap += 8, *(s32 *)(ap - 8)) :
                      (s64)(ap += 8, *(s32 *)(ap - 8)));
            if ((s64)_uquad < 0) {
                _uquad = -_uquad;
                sign = '-';
            }
            base = 1;
            goto number;
        case 'n':
            if (flags & 0x10)
                *(ap += 8, *(s64 **)(ap - 8)) = ret;
            else if (flags & 0x40)
                *(ap += 8, *(s16 **)(ap - 8)) = ret;
            else
                *(ap += 8, *(s32 **)(ap - 8)) = ret;
            continue;
        case 'O':
            flags |= 0x10;
        case 'o':
            _uquad = (flags & 0x10 ? (ap += 8, *(u64 *)(ap - 8)) :
                      flags & 0x40 ? (u64)(u16)(ap += 8, *(s32 *)(ap - 8)) :
                      (u64)(ap += 8, *(u32 *)(ap - 8)));
            base = 0;
            goto nosign;
        case 'p':
            _uquad = (u64)(s64)(s32)(ap += 8, *(void **)(ap - 8));
            base = 2;
            xdigs = D_0048F8B0;
            flags |= 2;
            ch = 'x';
            goto nosign;
        case 's':
            if ((cp = (ap += 8, *(char **)(ap - 8))) == 0)
                cp = D_0048F8C8;
            if (prec >= 0) {
                char *p = func_0033E8B8(cp, 0, prec);
                if (p != 0) {
                    size = p - cp;
                    if (size > prec)
                        size = prec;
                } else
                    size = prec;
            } else
                size = func_00340740((s32)cp);
            sign = '\0';
            break;
        case 'U':
            flags |= 0x10;
        case 'u':
            _uquad = (flags & 0x10 ? (ap += 8, *(u64 *)(ap - 8)) :
                      flags & 0x40 ? (u64)(u16)(ap += 8, *(s32 *)(ap - 8)) :
                      (u64)(ap += 8, *(u32 *)(ap - 8)));
            base = 1;
            goto nosign;
        case 'X':
            xdigs = D_0048F8D0;
            goto hex;
        case 'x':
            xdigs = D_0048F8B0;
    hex:        _uquad = (flags & 0x10 ? (ap += 8, *(u64 *)(ap - 8)) :
                      flags & 0x40 ? (u64)(u16)(ap += 8, *(s32 *)(ap - 8)) :
                      (u64)(ap += 8, *(u32 *)(ap - 8)));
            base = 2;
            if (flags & 1 && _uquad != 0)
                flags |= 2;
    nosign:     sign = '\0';
    number:     if ((dprec = prec) >= 0)
                flags &= ~0x80;
            cp = buf + 40;
            if (_uquad != 0 || prec != 0) {
                switch (base) {
                case 0:
                    do {
                        *--cp = (_uquad & 7) + '0';
                        _uquad >>= 3;
                    } while (_uquad);
                    if (flags & 1 && *cp != '0')
                        *--cp = '0';
                    break;
                case 1:
                    while (_uquad >= 10) {
                        *--cp = (_uquad % 10) + '0';
                        _uquad /= 10;
                    }
                    *--cp = _uquad + '0';
                    break;
                case 2:
                    do {
                        *--cp = xdigs[_uquad & 15];
                        _uquad >>= 4;
                    } while (_uquad);
                    break;
                default:
                    cp = D_0048F8E8;
                    size = func_00340740((s32)cp);
                    goto skipsize;
                }
            }
            size = buf + 40 - cp;
    skipsize:
            break;
        default:
            if (ch == '\0')
                goto done;
            cp = buf;
            *cp = ch;
            size = 1;
            sign = '\0';
            break;
        }
    
        realsz = dprec > size ? dprec : size;
        if (sign)
            realsz++;
        else if (flags & 2)
            realsz += 2;
    
        if ((flags & (4 | 0x80)) == 0)
            {
                if ((n = width - realsz) > 0) {
                    while (n > 16) {
                        iovp->iov_base = D_0048F890;
                        iovp->iov_len = 16;
                        uio.uio_resid += 16;
                        iovp++;
                        if (++uio.uio_iovcnt >= 8) {
                            if (func_00342050((s32)fp, (s32 *)&uio))
                                goto error;
                            iovp = iov;
                        }
                        n -= 16;
                    }
                    iovp->iov_base = D_0048F890;
                    iovp->iov_len = n;
                    uio.uio_resid += n;
                    iovp++;
                    if (++uio.uio_iovcnt >= 8) {
                        if (func_00342050((s32)fp, (s32 *)&uio))
                            goto error;
                        iovp = iov;
                    }
                }
            }
    
        if (sign) {
            {
                iovp->iov_base = &sign;
                iovp->iov_len = 1;
                uio.uio_resid += 1;
                iovp++;
                if (++uio.uio_iovcnt >= 8) {
                    if (func_00342050((s32)fp, (s32 *)&uio))
                        goto error;
                    iovp = iov;
                }
            }
        } else if (flags & 2) {
            ox[0] = '0';
            ox[1] = ch;
            {
                iovp->iov_base = ox;
                iovp->iov_len = 2;
                uio.uio_resid += 2;
                iovp++;
                if (++uio.uio_iovcnt >= 8) {
                    if (func_00342050((s32)fp, (s32 *)&uio))
                        goto error;
                    iovp = iov;
                }
            }
        }
    
        if ((flags & (4 | 0x80)) == 0x80)
            {
                if ((n = width - realsz) > 0) {
                    while (n > 16) {
                        iovp->iov_base = D_0048F8A0;
                        iovp->iov_len = 16;
                        uio.uio_resid += 16;
                        iovp++;
                        if (++uio.uio_iovcnt >= 8) {
                            if (func_00342050((s32)fp, (s32 *)&uio))
                                goto error;
                            iovp = iov;
                        }
                        n -= 16;
                    }
                    iovp->iov_base = D_0048F8A0;
                    iovp->iov_len = n;
                    uio.uio_resid += n;
                    iovp++;
                    if (++uio.uio_iovcnt >= 8) {
                        if (func_00342050((s32)fp, (s32 *)&uio))
                            goto error;
                        iovp = iov;
                    }
                }
            }
    
        {
            if ((n = dprec - size) > 0) {
                while (n > 16) {
                    iovp->iov_base = D_0048F8A0;
                    iovp->iov_len = 16;
                    uio.uio_resid += 16;
                    iovp++;
                    if (++uio.uio_iovcnt >= 8) {
                        if (func_00342050((s32)fp, (s32 *)&uio))
                            goto error;
                        iovp = iov;
                    }
                    n -= 16;
                }
                iovp->iov_base = D_0048F8A0;
                iovp->iov_len = n;
                uio.uio_resid += n;
                iovp++;
                if (++uio.uio_iovcnt >= 8) {
                    if (func_00342050((s32)fp, (s32 *)&uio))
                        goto error;
                    iovp = iov;
                }
            }
        }
    
        {
            iovp->iov_base = cp;
            iovp->iov_len = size;
            uio.uio_resid += size;
            iovp++;
            if (++uio.uio_iovcnt >= 8) {
                if (func_00342050((s32)fp, (s32 *)&uio))
                    goto error;
                iovp = iov;
            }
        }
        if (flags & 4)
            {
                if ((n = width - realsz) > 0) {
                    while (n > 16) {
                        iovp->iov_base = D_0048F890;
                        iovp->iov_len = 16;
                        uio.uio_resid += 16;
                        iovp++;
                        if (++uio.uio_iovcnt >= 8) {
                            if (func_00342050((s32)fp, (s32 *)&uio))
                                goto error;
                            iovp = iov;
                        }
                        n -= 16;
                    }
                    iovp->iov_base = D_0048F890;
                    iovp->iov_len = n;
                    uio.uio_resid += n;
                    iovp++;
                    if (++uio.uio_iovcnt >= 8) {
                        if (func_00342050((s32)fp, (s32 *)&uio))
                            goto error;
                        iovp = iov;
                    }
                }
            }
    
        ret += width > realsz ? width : realsz;
    
        {
            if (uio.uio_resid && func_00342050((s32)fp, (s32 *)&uio))
                goto error;
            uio.uio_iovcnt = 0;
            iovp = iov;
        }
    }
    done:
    {
        if (uio.uio_resid && func_00342050((s32)fp, (s32 *)&uio))
            goto error;
        uio.uio_iovcnt = 0;
        iovp = iov;
    }
    error:
    return (fp->flags & 0x40) ? -1 : ret;
}

s32 func_00342D98(s32 a, s32 *p) {
    s32 r;
    if (p[2] == 0) { p[1] = 0;
    return 0;
    } r = func_00346AD8(a, p);
    p[2] = 0;
    p[1] = 0;
    return r;
}

s32 func_00342DE0(NewlibFILE *fp, s32 fmt, s32 ap) {
    s32 ret;
    NewlibFILE fake;
    u8 buf[0x400];
    fake.data = fp->data;
    fake.flags = fp->flags & ~2;
    fake.file = fp->file;
    fake.cookie = fp->cookie;
    fake.write = fp->write;
    fake.bf_base = fake.p = buf;
    fake.bf_size = fake.w = 0x400;
    fake.lbfsize = 0;
    ret = func_00342E98(&fake, fmt, ap);
    if (ret >= 0 && ((s32 (*)(NewlibFILE *))func_0033CAE8)(&fake)) ret = -1;
    if (fake.flags & 0x40) fp->flags |= 0x40;
    return ret;
}

s32 func_00342E98(NewlibFILE *fp, s32 a, s32 b) {
    do { if (fp->data == 0) fp->data = (u8 *)D_0047785C;
    if (!*(s32 *)(fp->data + 0x38)) func_0033CDB8(fp->data);
    } while (0);
    return func_00342F10(fp->data, fp, a, b);
}

s32 func_00342F10(u8 *data, NewlibFILE *fp, char *fmt0, u8 *ap) {
    char *fmt;
    s32 ch;
    s32 n, m;
    char *cp;
    NewlibIov *iovp;
    s32 flags;
    s32 ret;
    s32 width;
    s32 prec;
    char sign;
    s32 wc;
    char *decimal_point = *(char **)func_00346F78();
    char softsign;
    double _fpvalue;
    s32 expt;
    s32 expsize;
    s32 ndig;
    char expstr[7];
    u64 _uquad;
    u32 base;
    s32 dprec;
    s32 realsz;
    s32 size;
    char *xdigs;
    NewlibUio uio;
    NewlibIov iov[8];
    char buf[348];
    char ox[2];
    s32 state = 0;
    
    if (((fp->flags & 8) == 0 || fp->bf_base == 0) && func_003453B0(fp))
        return -1;
    
    if ((fp->flags & 0x1A) == 0xA && fp->file >= 0)
        return func_00342DE0(fp, (s32)fmt0, (s32)ap);
    
    fmt = fmt0;
    uio.uio_iov = iovp = iov;
    uio.uio_resid = 0;
    uio.uio_iovcnt = 0;
    ret = 0;
    
    while (1) {
        cp = fmt;
        while ((n = func_00347000(D_0047785C, &wc, fmt, D_00477CC0, &state)) > 0) {
            fmt += n;
            if (wc == '%') {
                fmt--;
                break;
            }
        }
        if ((m = fmt - cp) != 0) {
            {
                iovp->iov_base = cp;
                iovp->iov_len = m;
                uio.uio_resid += m;
                iovp++;
                if (++uio.uio_iovcnt >= 8) {
                    if (func_00342D98((s32)fp, (s32 *)&uio))
                        goto error;
                    iovp = iov;
                }
            }
            ret += m;
        }
        if (n <= 0)
            goto done;
        fmt++;
    
        flags = 0;
        dprec = 0;
        width = 0;
        prec = -1;
        sign = '\0';
    
    rflag:  ch = *fmt++;
    reswitch:
        switch (ch) {
        case ' ':
            if (!sign)
                sign = ' ';
            goto rflag;
        case '#':
            flags |= 1;
            goto rflag;
        case '*':
            if ((width = (ap += 8, *(s32 *)(ap - 8))) >= 0)
                goto rflag;
            width = -width;
        case '-':
            flags |= 4;
            goto rflag;
        case '+':
            sign = '+';
            goto rflag;
        case '.':
            if ((ch = *fmt++) == '*') {
                n = (ap += 8, *(s32 *)(ap - 8));
                prec = n < 0 ? -1 : n;
                goto rflag;
            }
            n = 0;
            while ((u32)(ch - '0') <= 9) {
                n = 10 * n + (ch - '0');
                ch = *fmt++;
            }
            prec = n < 0 ? -1 : n;
            goto reswitch;
        case '0':
            flags |= 0x80;
            goto rflag;
        case '1': case '2': case '3': case '4':
        case '5': case '6': case '7': case '8': case '9':
            n = 0;
            do {
                n = 10 * n + (ch - '0');
                ch = *fmt++;
            } while ((u32)(ch - '0') <= 9);
            width = n;
            goto reswitch;
        case 'L':
            flags |= 8;
            goto rflag;
        case 'h':
            flags |= 0x40;
            goto rflag;
        case 'l':
            if (*fmt == 'l') {
                fmt++;
                flags |= 0x20;
            } else {
                flags |= 0x10;
            }
            goto rflag;
        case 'q':
            flags |= 0x20;
            goto rflag;
        case 'c':
            *(cp = buf) = (ap += 8, *(s32 *)(ap - 8));
            size = 1;
            sign = '\0';
            break;
        case 'D':
            flags |= 0x10;
        case 'd':
        case 'i':
            _uquad = (flags & 0x10 ? (ap += 8, *(s64 *)(ap - 8)) :
                      flags & 0x40 ? (s64)(s16)(ap += 8, *(s32 *)(ap - 8)) :
                      (s64)(ap += 8, *(s32 *)(ap - 8)));
            if ((s64)_uquad < 0) {
                _uquad = -_uquad;
                sign = '-';
            }
            base = 1;
            goto number;
        case 'e':
        case 'E':
        case 'f':
        case 'g':
        case 'G':
            if (prec == -1) {
                prec = 6;
            } else if ((ch == 'g' || ch == 'G') && prec == 0) {
                prec = 1;
            }
            if (flags & 8) {
                _fpvalue = (ap += 8, *(double *)(ap - 8));
            } else {
                _fpvalue = (ap += 8, *(double *)(ap - 8));
            }
            if (func_003480C0(_fpvalue)) {
                if (_fpvalue < 0)
                    sign = '-';
                cp = D_0048FAA0;
                size = 3;
                break;
            }
            if (func_0032B668(_fpvalue)) {
                cp = D_0048FAA8;
                size = 3;
                break;
            }
            flags |= 0x100;
            cp = (char *)func_00344428(data, _fpvalue, prec, flags, &softsign, &expt, ch, &ndig);
            if (ch == 'g' || ch == 'G') {
                if (expt <= -4 || expt > prec)
                    ch = (ch == 'g') ? 'e' : 'E';
                else
                    ch = 'g';
            }
            if (ch <= 'e') {
                --expt;
                expsize = func_003445D8(expstr, expt, ch);
                size = expsize + ndig;
                if (ndig > 1 || flags & 1)
                    ++size;
            } else if (ch == 'f') {
                if (expt > 0) {
                    size = expt;
                    if (prec || flags & 1)
                        size += prec + 1;
                } else
                    size = prec + 2;
            } else if (expt >= ndig) {
                size = expt;
                if (flags & 1)
                    ++size;
            } else
                size = ndig + (expt > 0 ? 1 : 2 - expt);
            if (softsign)
                sign = '-';
            break;
        case 'n':
            if (flags & 0x10)
                *(ap += 8, *(s64 **)(ap - 8)) = ret;
            else if (flags & 0x40)
                *(ap += 8, *(s16 **)(ap - 8)) = ret;
            else
                *(ap += 8, *(s32 **)(ap - 8)) = ret;
            continue;
        case 'O':
            flags |= 0x10;
        case 'o':
            _uquad = (flags & 0x10 ? (ap += 8, *(u64 *)(ap - 8)) :
                      flags & 0x40 ? (u64)(u16)(ap += 8, *(s32 *)(ap - 8)) :
                      (u64)(ap += 8, *(u32 *)(ap - 8)));
            base = 0;
            goto nosign;
        case 'p':
            _uquad = (u64)(s64)(s32)(ap += 8, *(void **)(ap - 8));
            base = 2;
            xdigs = D_0048FAB0;
            flags |= 2;
            ch = 'x';
            goto nosign;
        case 's':
            if ((cp = (ap += 8, *(char **)(ap - 8))) == 0)
                cp = D_0048FAC8;
            if (prec >= 0) {
                char *p = func_0033E8B8(cp, 0, prec);
                if (p != 0) {
                    size = p - cp;
                    if (size > prec)
                        size = prec;
                } else
                    size = prec;
            } else
                size = func_00340740((s32)cp);
            sign = '\0';
            break;
        case 'U':
            flags |= 0x10;
        case 'u':
            _uquad = (flags & 0x10 ? (ap += 8, *(u64 *)(ap - 8)) :
                      flags & 0x40 ? (u64)(u16)(ap += 8, *(s32 *)(ap - 8)) :
                      (u64)(ap += 8, *(u32 *)(ap - 8)));
            base = 1;
            goto nosign;
        case 'X':
            xdigs = D_0048FAD0;
            goto hex;
        case 'x':
            xdigs = D_0048FAB0;
    hex:        _uquad = (flags & 0x10 ? (ap += 8, *(u64 *)(ap - 8)) :
                      flags & 0x40 ? (u64)(u16)(ap += 8, *(s32 *)(ap - 8)) :
                      (u64)(ap += 8, *(u32 *)(ap - 8)));
            base = 2;
            if (flags & 1 && _uquad != 0)
                flags |= 2;
    nosign:     sign = '\0';
    number:     if ((dprec = prec) >= 0)
                flags &= ~0x80;
            cp = buf + 348;
            if (_uquad != 0 || prec != 0) {
                switch (base) {
                case 0:
                    do {
                        *--cp = (_uquad & 7) + '0';
                        _uquad >>= 3;
                    } while (_uquad);
                    if (flags & 1 && *cp != '0')
                        *--cp = '0';
                    break;
                case 1:
                    while (_uquad >= 10) {
                        *--cp = (_uquad % 10) + '0';
                        _uquad /= 10;
                    }
                    *--cp = _uquad + '0';
                    break;
                case 2:
                    do {
                        *--cp = xdigs[_uquad & 15];
                        _uquad >>= 4;
                    } while (_uquad);
                    break;
                default:
                    cp = D_0048FAE8;
                    size = func_00340740((s32)cp);
                    goto skipsize;
                }
            }
            size = buf + 348 - cp;
    skipsize:
            break;
        default:
            if (ch == '\0')
                goto done;
            cp = buf;
            *cp = ch;
            size = 1;
            sign = '\0';
            break;
        }
    
        realsz = dprec > size ? dprec : size;
        if (sign)
            realsz++;
        else if (flags & 2)
            realsz += 2;
    
        if ((flags & (4 | 0x80)) == 0)
            {
                if ((n = width - realsz) > 0) {
                    while (n > 16) {
                        iovp->iov_base = D_0048FA80;
                        iovp->iov_len = 16;
                        uio.uio_resid += 16;
                        iovp++;
                        if (++uio.uio_iovcnt >= 8) {
                            if (func_00342D98((s32)fp, (s32 *)&uio))
                                goto error;
                            iovp = iov;
                        }
                        n -= 16;
                    }
                    iovp->iov_base = D_0048FA80;
                    iovp->iov_len = n;
                    uio.uio_resid += n;
                    iovp++;
                    if (++uio.uio_iovcnt >= 8) {
                        if (func_00342D98((s32)fp, (s32 *)&uio))
                            goto error;
                        iovp = iov;
                    }
                }
            }
    
        if (sign) {
            {
                iovp->iov_base = &sign;
                iovp->iov_len = 1;
                uio.uio_resid += 1;
                iovp++;
                if (++uio.uio_iovcnt >= 8) {
                    if (func_00342D98((s32)fp, (s32 *)&uio))
                        goto error;
                    iovp = iov;
                }
            }
        } else if (flags & 2) {
            ox[0] = '0';
            ox[1] = ch;
            {
                iovp->iov_base = ox;
                iovp->iov_len = 2;
                uio.uio_resid += 2;
                iovp++;
                if (++uio.uio_iovcnt >= 8) {
                    if (func_00342D98((s32)fp, (s32 *)&uio))
                        goto error;
                    iovp = iov;
                }
            }
        }
    
        if ((flags & (4 | 0x80)) == 0x80)
            {
                if ((n = width - realsz) > 0) {
                    while (n > 16) {
                        iovp->iov_base = D_0048FA90;
                        iovp->iov_len = 16;
                        uio.uio_resid += 16;
                        iovp++;
                        if (++uio.uio_iovcnt >= 8) {
                            if (func_00342D98((s32)fp, (s32 *)&uio))
                                goto error;
                            iovp = iov;
                        }
                        n -= 16;
                    }
                    iovp->iov_base = D_0048FA90;
                    iovp->iov_len = n;
                    uio.uio_resid += n;
                    iovp++;
                    if (++uio.uio_iovcnt >= 8) {
                        if (func_00342D98((s32)fp, (s32 *)&uio))
                            goto error;
                        iovp = iov;
                    }
                }
            }
    
        {
            if ((n = dprec - size) > 0) {
                while (n > 16) {
                    iovp->iov_base = D_0048FA90;
                    iovp->iov_len = 16;
                    uio.uio_resid += 16;
                    iovp++;
                    if (++uio.uio_iovcnt >= 8) {
                        if (func_00342D98((s32)fp, (s32 *)&uio))
                            goto error;
                        iovp = iov;
                    }
                    n -= 16;
                }
                iovp->iov_base = D_0048FA90;
                iovp->iov_len = n;
                uio.uio_resid += n;
                iovp++;
                if (++uio.uio_iovcnt >= 8) {
                    if (func_00342D98((s32)fp, (s32 *)&uio))
                        goto error;
                    iovp = iov;
                }
            }
        }
    
        if ((flags & 0x100) == 0) {
            {
                iovp->iov_base = cp;
                iovp->iov_len = size;
                uio.uio_resid += size;
                iovp++;
                if (++uio.uio_iovcnt >= 8) {
                    if (func_00342D98((s32)fp, (s32 *)&uio))
                        goto error;
                    iovp = iov;
                }
            }
        } else {
            if (ch >= 'f') {
                if (_fpvalue == 0) {
                    {
                        iovp->iov_base = D_0048FB08;
                        iovp->iov_len = 1;
                        uio.uio_resid += 1;
                        iovp++;
                        if (++uio.uio_iovcnt >= 8) {
                            if (func_00342D98((s32)fp, (s32 *)&uio))
                                goto error;
                            iovp = iov;
                        }
                    }
                    if (expt < ndig || (flags & 1) != 0) {
                        {
                            iovp->iov_base = decimal_point;
                            iovp->iov_len = 1;
                            uio.uio_resid += 1;
                            iovp++;
                            if (++uio.uio_iovcnt >= 8) {
                                if (func_00342D98((s32)fp, (s32 *)&uio))
                                    goto error;
                                iovp = iov;
                            }
                        }
                        {
                            if ((n = ndig - 1) > 0) {
                                while (n > 16) {
                                    iovp->iov_base = D_0048FA90;
                                    iovp->iov_len = 16;
                                    uio.uio_resid += 16;
                                    iovp++;
                                    if (++uio.uio_iovcnt >= 8) {
                                        if (func_00342D98((s32)fp, (s32 *)&uio))
                                            goto error;
                                        iovp = iov;
                                    }
                                    n -= 16;
                                }
                                iovp->iov_base = D_0048FA90;
                                iovp->iov_len = n;
                                uio.uio_resid += n;
                                iovp++;
                                if (++uio.uio_iovcnt >= 8) {
                                    if (func_00342D98((s32)fp, (s32 *)&uio))
                                        goto error;
                                    iovp = iov;
                                }
                            }
                        }
                    }
                } else if (expt <= 0) {
                    {
                        iovp->iov_base = D_0048FB08;
                        iovp->iov_len = 1;
                        uio.uio_resid += 1;
                        iovp++;
                        if (++uio.uio_iovcnt >= 8) {
                            if (func_00342D98((s32)fp, (s32 *)&uio))
                                goto error;
                            iovp = iov;
                        }
                    }
                    {
                        iovp->iov_base = decimal_point;
                        iovp->iov_len = 1;
                        uio.uio_resid += 1;
                        iovp++;
                        if (++uio.uio_iovcnt >= 8) {
                            if (func_00342D98((s32)fp, (s32 *)&uio))
                                goto error;
                            iovp = iov;
                        }
                    }
                    {
                        if ((n = -expt) > 0) {
                            while (n > 16) {
                                iovp->iov_base = D_0048FA90;
                                iovp->iov_len = 16;
                                uio.uio_resid += 16;
                                iovp++;
                                if (++uio.uio_iovcnt >= 8) {
                                    if (func_00342D98((s32)fp, (s32 *)&uio))
                                        goto error;
                                    iovp = iov;
                                }
                                n -= 16;
                            }
                            iovp->iov_base = D_0048FA90;
                            iovp->iov_len = n;
                            uio.uio_resid += n;
                            iovp++;
                            if (++uio.uio_iovcnt >= 8) {
                                if (func_00342D98((s32)fp, (s32 *)&uio))
                                    goto error;
                                iovp = iov;
                            }
                        }
                    }
                    {
                        iovp->iov_base = cp;
                        iovp->iov_len = ndig;
                        uio.uio_resid += ndig;
                        iovp++;
                        if (++uio.uio_iovcnt >= 8) {
                            if (func_00342D98((s32)fp, (s32 *)&uio))
                                goto error;
                            iovp = iov;
                        }
                    }
                } else if (expt >= ndig) {
                    {
                        iovp->iov_base = cp;
                        iovp->iov_len = ndig;
                        uio.uio_resid += ndig;
                        iovp++;
                        if (++uio.uio_iovcnt >= 8) {
                            if (func_00342D98((s32)fp, (s32 *)&uio))
                                goto error;
                            iovp = iov;
                        }
                    }
                    {
                        if ((n = expt - ndig) > 0) {
                            while (n > 16) {
                                iovp->iov_base = D_0048FA90;
                                iovp->iov_len = 16;
                                uio.uio_resid += 16;
                                iovp++;
                                if (++uio.uio_iovcnt >= 8) {
                                    if (func_00342D98((s32)fp, (s32 *)&uio))
                                        goto error;
                                    iovp = iov;
                                }
                                n -= 16;
                            }
                            iovp->iov_base = D_0048FA90;
                            iovp->iov_len = n;
                            uio.uio_resid += n;
                            iovp++;
                            if (++uio.uio_iovcnt >= 8) {
                                if (func_00342D98((s32)fp, (s32 *)&uio))
                                    goto error;
                                iovp = iov;
                            }
                        }
                    }
                    if (flags & 1)
                        {
                            iovp->iov_base = D_0048FB10;
                            iovp->iov_len = 1;
                            uio.uio_resid += 1;
                            iovp++;
                            if (++uio.uio_iovcnt >= 8) {
                                if (func_00342D98((s32)fp, (s32 *)&uio))
                                    goto error;
                                iovp = iov;
                            }
                        }
                } else {
                    {
                        iovp->iov_base = cp;
                        iovp->iov_len = expt;
                        uio.uio_resid += expt;
                        iovp++;
                        if (++uio.uio_iovcnt >= 8) {
                            if (func_00342D98((s32)fp, (s32 *)&uio))
                                goto error;
                            iovp = iov;
                        }
                    }
                    cp += expt;
                    {
                        iovp->iov_base = D_0048FB10;
                        iovp->iov_len = 1;
                        uio.uio_resid += 1;
                        iovp++;
                        if (++uio.uio_iovcnt >= 8) {
                            if (func_00342D98((s32)fp, (s32 *)&uio))
                                goto error;
                            iovp = iov;
                        }
                    }
                    {
                        iovp->iov_base = cp;
                        iovp->iov_len = ndig - expt;
                        uio.uio_resid += ndig - expt;
                        iovp++;
                        if (++uio.uio_iovcnt >= 8) {
                            if (func_00342D98((s32)fp, (s32 *)&uio))
                                goto error;
                            iovp = iov;
                        }
                    }
                }
            } else {
                if (ndig > 1 || flags & 1) {
                    ox[0] = *cp++;
                    ox[1] = '.';
                    {
                        iovp->iov_base = ox;
                        iovp->iov_len = 2;
                        uio.uio_resid += 2;
                        iovp++;
                        if (++uio.uio_iovcnt >= 8) {
                            if (func_00342D98((s32)fp, (s32 *)&uio))
                                goto error;
                            iovp = iov;
                        }
                    }
                    if (_fpvalue) {
                        {
                            iovp->iov_base = cp;
                            iovp->iov_len = ndig - 1;
                            uio.uio_resid += ndig - 1;
                            iovp++;
                            if (++uio.uio_iovcnt >= 8) {
                                if (func_00342D98((s32)fp, (s32 *)&uio))
                                    goto error;
                                iovp = iov;
                            }
                        }
                    } else
                        {
                            if ((n = ndig - 1) > 0) {
                                while (n > 16) {
                                    iovp->iov_base = D_0048FA90;
                                    iovp->iov_len = 16;
                                    uio.uio_resid += 16;
                                    iovp++;
                                    if (++uio.uio_iovcnt >= 8) {
                                        if (func_00342D98((s32)fp, (s32 *)&uio))
                                            goto error;
                                        iovp = iov;
                                    }
                                    n -= 16;
                                }
                                iovp->iov_base = D_0048FA90;
                                iovp->iov_len = n;
                                uio.uio_resid += n;
                                iovp++;
                                if (++uio.uio_iovcnt >= 8) {
                                    if (func_00342D98((s32)fp, (s32 *)&uio))
                                        goto error;
                                    iovp = iov;
                                }
                            }
                        }
                } else
                    {
                        iovp->iov_base = cp;
                        iovp->iov_len = 1;
                        uio.uio_resid += 1;
                        iovp++;
                        if (++uio.uio_iovcnt >= 8) {
                            if (func_00342D98((s32)fp, (s32 *)&uio))
                                goto error;
                            iovp = iov;
                        }
                    }
                {
                    iovp->iov_base = expstr;
                    iovp->iov_len = expsize;
                    uio.uio_resid += expsize;
                    iovp++;
                    if (++uio.uio_iovcnt >= 8) {
                        if (func_00342D98((s32)fp, (s32 *)&uio))
                            goto error;
                        iovp = iov;
                    }
                }
            }
        }
        if (flags & 4)
            {
                if ((n = width - realsz) > 0) {
                    while (n > 16) {
                        iovp->iov_base = D_0048FA80;
                        iovp->iov_len = 16;
                        uio.uio_resid += 16;
                        iovp++;
                        if (++uio.uio_iovcnt >= 8) {
                            if (func_00342D98((s32)fp, (s32 *)&uio))
                                goto error;
                            iovp = iov;
                        }
                        n -= 16;
                    }
                    iovp->iov_base = D_0048FA80;
                    iovp->iov_len = n;
                    uio.uio_resid += n;
                    iovp++;
                    if (++uio.uio_iovcnt >= 8) {
                        if (func_00342D98((s32)fp, (s32 *)&uio))
                            goto error;
                        iovp = iov;
                    }
                }
            }
    
        ret += width > realsz ? width : realsz;
    
        {
            if (uio.uio_resid && func_00342D98((s32)fp, (s32 *)&uio))
                goto error;
            uio.uio_iovcnt = 0;
            iovp = iov;
        }
    }
    done:
    {
        if (uio.uio_resid && func_00342D98((s32)fp, (s32 *)&uio))
            goto error;
        uio.uio_iovcnt = 0;
        iovp = iov;
    }
    error:
    return (fp->flags & 0x40) ? -1 : ret;
}

s8 *func_00344428(u8 *data, double value, s32 ndigits, s32 flags, s8 *sign, s32 *decpt, s32 ch, s32 *length) {
    s32 mode, dsgn;
    s8 *digits, *bp, *rve;
    union { double d;
    struct { s32 lo, hi;
    } w;
    } t;
    if (ch == 'f') { mode = 3;
    } else { if (ch == 'e' || ch == 'E') { ndigits++;
    } mode = 2;
    } t.d = value;
    if (t.w.hi < 0) { value = -value;
    *sign = '-';
    } else *sign = '\000';
    digits = func_00345730(data, value, mode, ndigits, decpt, &dsgn, &rve);
    if ((ch != 'g' && ch != 'G') || flags & 1) { bp = digits + ndigits;
    if (ch == 'f') { if (*digits == '0' && value) *decpt = -ndigits + 1;
    bp += *decpt;
    } if (value == 0) rve = bp;
    while (rve < bp) *rve++ = '0';
    } *length = rve - digits;
    return digits;
}

s32 func_003445D8(s8 *p0, s32 exp, s32 fmtch) {
    s8 *p, *t;
    s8 expbuf[308];
    p = p0;
    *p++ = fmtch;
    if (exp < 0) { exp = -exp;
    *p++ = '-';
    } else *p++ = '+';
    t = expbuf + 308;
    if (exp > 9) { do { *--t = exp % 10 + '0';
    } while ((exp /= 10) > 9);
    *--t = exp + '0';
    for (; t < expbuf + 308; *p++ = *t++);
    } else { *p++ = '0';
    *p++ = exp + '0';
    } return p - p0;
}

extern const s16 D_0048FC90[];
s32 func_003446B8(NewlibFILE *fp, char *fmt0, char *ap) {
    char *fmt = fmt0;
    s32 c;
    u32 width;
    char *p;
    s32 n;
    s32 flags;
    char *p0;
    s32 nassigned;
    s32 nread;
    s32 base = 0;
    s32 nbytes = 1;
    s32 wc;
    char *lptr;
    u64 (*ccfn)() = 0;
    char ccltab[256];
    char buf[350];
    s16 *sp;
    s32 *ip;
    f32 *flp;
    double *ldp;
    double *dp;
    s64 *lp;
    
    nassigned = 0;
    nread = 0;
    while (1) {
        wc = *fmt;
        fmt += nbytes;
        if (wc == 0) return nassigned;
        if (nbytes == 1 && (D_0048F6A1[wc] & 8)) {
            while (1) {
                if (fp->r <= 0 && func_0033F8D8(fp)) return nassigned;
                if (!(D_0048F6A1[*fp->p] & 8)) break;
                nread++, fp->r--, fp->p++;
            }
            continue;
        }
        if (wc != '%') goto literal;
        width = 0;
        flags = 0;
    again:
        c = *fmt++;
        switch (c) {
        case '%':
        literal:
            lptr = fmt - nbytes;
            for (n = 0; n < nbytes; ++n) {
                if (fp->r <= 0 && func_0033F8D8(fp)) goto input_failure;
                if (*fp->p != *lptr) goto match_failure;
                fp->r--, fp->p++;
                nread++;
                ++lptr;
            }
            continue;
        case '*':
            flags |= 8;
            goto again;
        case 'l':
            flags |= 1;
            goto again;
        case 'L':
            flags |= 2;
            goto again;
        case 'h':
            flags |= 4;
            goto again;
        case '0': case '1': case '2': case '3': case '4':
        case '5': case '6': case '7': case '8': case '9':
            width = width * 10 + c - '0';
            goto again;
        case 'D':
            flags |= 1;
        case 'd':
            c = 3;
            ccfn = (u64 (*)())func_00341F78;
            base = 10;
            break;
        case 'i':
            c = 3;
            ccfn = (u64 (*)())func_00341F78;
            base = 0;
            break;
        case 'O':
            flags |= 1;
        case 'o':
            c = 3;
            ccfn = (u64 (*)())func_00348328;
            base = 8;
            break;
        case 'u':
            c = 3;
            ccfn = (u64 (*)())func_00348328;
            base = 10;
            break;
        case 'X':
        case 'x':
            flags |= 0x100;
            c = 3;
            ccfn = (u64 (*)())func_00348328;
            base = 16;
            break;
        case 'E':
        case 'G':
        case 'e':
        case 'f':
        case 'g':
            c = 4;
            break;
        case 's':
            c = 2;
            break;
        case '[':
            fmt = (char *)func_003451C0(ccltab, (u8 *)fmt);
            flags |= 0x20;
            c = 1;
            break;
        case 'c':
            flags |= 0x20;
            c = 0;
            break;
        case 'p':
            flags |= 0x110;
            c = 3;
            ccfn = (u64 (*)())func_00348328;
            base = 16;
            break;
        case 'n':
            if (flags & 8) continue;
            if (flags & 4) {
                sp = (ap += 8, *(s16 **)(ap - 8));
                *sp = nread;
            } else if (flags & 1) {
                lp = (ap += 8, *(s64 **)(ap - 8));
                *lp = nread;
            } else {
                ip = (ap += 8, *(s32 **)(ap - 8));
                *ip = nread;
            }
            continue;
        case '\0':
            return -1;
        default:
            if (D_0048F6A1[c] & 1) flags |= 1;
            c = 3;
            ccfn = (u64 (*)())func_00341F78;
            base = 10;
            break;
        }
    
        if (fp->r <= 0 && func_0033F8D8(fp)) goto input_failure;
    
        if ((flags & 0x20) == 0) {
            while (D_0048F6A1[*fp->p] & 8) {
                nread++;
                if (--fp->r > 0) fp->p++;
                else if (func_0033F8D8(fp)) goto input_failure;
            }
        }
    
        switch (c) {
        case 0:
            if (width == 0) width = 1;
            if (flags & 8) {
                u32 sum = 0;
                while (1) {
                    if ((n = fp->r) < width) {
                        sum += n;
                        width -= n;
                        fp->p += n;
                        if (func_0033F8D8(fp)) {
                            if (sum == 0) goto input_failure;
                            break;
                        }
                    } else {
                        sum += width;
                        fp->r -= width;
                        fp->p += width;
                        break;
                    }
                }
                nread += sum;
            } else {
                u32 r = func_003469B8((ap += 8, *(u8 **)(ap - 8)), 1, width, fp);
                if (r == 0) goto input_failure;
                nread += r;
                nassigned++;
            }
            break;
        case 1:
            if (width == 0) width = ~0;
            if (flags & 8) {
                n = 0;
                while (ccltab[*fp->p]) {
                    n++, fp->r--, fp->p++;
                    if (--width == 0) break;
                    if (fp->r <= 0 && func_0033F8D8(fp)) {
                        if (n == 0) goto input_failure;
                        break;
                    }
                }
                if (n == 0) goto match_failure;
            } else {
                p0 = p = (ap += 8, *(char **)(ap - 8));
                while (ccltab[*fp->p]) {
                    fp->r--;
                    *p++ = *fp->p++;
                    if (--width == 0) break;
                    if (fp->r <= 0 && func_0033F8D8(fp)) {
                        if (p == p0) goto input_failure;
                        break;
                    }
                }
                n = p - p0;
                if (n == 0) goto match_failure;
                *p = 0;
                nassigned++;
            }
            nread += n;
            break;
        case 2:
            if (width == 0) width = ~0;
            if (flags & 8) {
                n = 0;
                while (!(D_0048F6A1[*fp->p] & 8)) {
                    n++, fp->r--, fp->p++;
                    if (--width == 0) break;
                    if (fp->r <= 0 && func_0033F8D8(fp)) break;
                }
                nread += n;
            } else {
                p0 = p = (ap += 8, *(char **)(ap - 8));
                while (!(D_0048F6A1[*fp->p] & 8)) {
                    fp->r--;
                    *p++ = *fp->p++;
                    if (--width == 0) break;
                    if (fp->r <= 0 && func_0033F8D8(fp)) break;
                }
                *p = 0;
                nread += p - p0;
                nassigned++;
            }
            continue;
        case 3:
            if (--width > sizeof(buf) - 2) width = sizeof(buf) - 2;
            width++;
            flags |= 0x2C0;
            for (p = buf; width; width--) {
                c = *fp->p;
                switch (c) {
                case '0':
                    if (base == 0) {
                        base = 8;
                        flags |= 0x100;
                    }
                    if (flags & 0x200) flags &= ~0x2C0;
                    else flags &= ~0x1C0;
                    goto ok;
                case '1': case '2': case '3': case '4': case '5': case '6': case '7':
                    base = D_0048FC90[base];
                    flags &= ~0x1C0;
                    goto ok;
                case '8': case '9':
                    base = D_0048FC90[base];
                    if (base <= 8) break;
                    flags &= ~0x1C0;
                    goto ok;
                case 'A': case 'B': case 'C': case 'D': case 'E': case 'F':
                case 'a': case 'b': case 'c': case 'd': case 'e': case 'f':
                    if (base <= 10) break;
                    flags &= ~0x1C0;
                    goto ok;
                case '+': case '-':
                    if (flags & 0x40) {
                        flags &= ~0x40;
                        goto ok;
                    }
                    break;
                case 'x': case 'X':
                    if (flags & 0x100 && p == buf + 1) {
                        base = 16;
                        flags &= ~0x100;
                        goto ok;
                    }
                    break;
                }
                break;
            ok:
                *p++ = c;
                if (--fp->r > 0) fp->p++;
                else if (func_0033F8D8(fp)) break;
            }
            if (flags & 0x80) {
                if (p > buf) func_00348450(*--p, fp);
                goto match_failure;
            }
            c = p[-1];
            if (c == 'x' || c == 'X') {
                --p;
                func_00348450(c, fp);
            }
            if ((flags & 8) == 0) {
                u64 res;
                *p = 0;
                res = (*ccfn)(buf, 0, base);
                if (flags & 0x10) {
                    *(ap += 8, *(void ***)(ap - 8)) = (void *)(u32)res;
                } else if (flags & 4) {
                    sp = (ap += 8, *(s16 **)(ap - 8));
                    *sp = res;
                } else if (flags & 1) {
                    lp = (ap += 8, *(s64 **)(ap - 8));
                    *lp = res;
                } else {
                    ip = (ap += 8, *(s32 **)(ap - 8));
                    *ip = res;
                }
                nassigned++;
            }
            nread += p - buf;
            break;
        case 4:
            if (--width > sizeof(buf) - 2) width = sizeof(buf) - 2;
            width++;
            flags |= 0x3C0;
            for (p = buf; width; width--) {
                c = *fp->p;
                switch (c) {
                case '0': case '1': case '2': case '3': case '4':
                case '5': case '6': case '7': case '8': case '9':
                    flags &= ~0xC0;
                    goto fok;
                case '+': case '-':
                    if (flags & 0x40) {
                        flags &= ~0x40;
                        goto fok;
                    }
                    break;
                case '.':
                    if (flags & 0x100) {
                        flags &= ~0x140;
                        goto fok;
                    }
                    break;
                case 'e': case 'E':
                    if ((flags & 0x280) == 0x200) {
                        flags = (flags & ~0x300) | 0xC0;
                        goto fok;
                    }
                    break;
                }
                break;
            fok:
                *p++ = c;
                if (--fp->r > 0) fp->p++;
                else if (func_0033F8D8(fp)) break;
            }
            if (flags & 0x80) {
                if (flags & 0x200) {
                    while (p > buf) func_00348450(*--p, fp);
                    goto match_failure;
                }
                c = *--p;
                if (c != 'e' && c != 'E') {
                    func_00348450(c, fp);
                    c = *--p;
                }
                func_00348450(c, fp);
            }
            if ((flags & 8) == 0) {
                double res;
                *p = 0;
                res = ((double (*)(char *))func_0033C930)(buf);
                if (flags & 1) {
                    dp = (ap += 8, *(double **)(ap - 8));
                    *dp = res;
                } else if (flags & 2) {
                    ldp = (ap += 8, *(double **)(ap - 8));
                    *ldp = res;
                } else {
                    flp = (ap += 8, *(f32 **)(ap - 8));
                    *flp = res;
                }
                nassigned++;
            }
            nread += p - buf;
            break;
        }
    }
    input_failure:
    return nassigned ? nassigned : -1;
    match_failure:
    return nassigned;
}

u8 *func_003451C0(char *tab, u8 *fmt) {
    register s32 c, n, v;

    c = *(s8 *)fmt++;
    if (c == '^') {
        v = 1;
        c = *(s8 *)fmt++;
    } else
        v = 0;
    for (n = 0; n < 256; n++)
        tab[n] = v;
    if (c == 0)
        return fmt - 1;
    v = 1 - v;
    for (;;) {
        tab[c] = v;
    doswitch:
        n = *(s8 *)fmt++;
        switch (n) {
        case 0:
            return fmt - 1;
        case '-':
            n = *(s8 *)fmt;
            if (n == ']' || n < c) {
                c = '-';
                break;
            }
            fmt++;
            do {
                tab[++c] = v;
            } while (c < n);
            goto doswitch;
        case ']':
            return fmt;
        default:
            c = n;
            break;
        }
    }
}

s32 func_003452C8(s32 arg0, s32 arg1) {
    s32 r = func_00342E98(*(s32 *)(D_0047785C + 8), arg0, arg1);
    return r;
}

s32 func_003452F8(void *str, s32 fmt, void *ap) {
    s32 ret;
    NewlibFILE f;

    f.flags = 0x208;
    f.bf_base = f.p = str;
    f.bf_size = f.w = 0x7FFFFFFF;
    f.data = (u8 *)D_0047785C;
    ret = func_00342E98(&f, fmt, (s32)ap);
    *f.p = 0;
    return ret;
}
__asm__(".balign 8");

s64 func_00345350(s32 *r, s32 a, s32 b, s32 c) {
    s64 ret;
    D_004974F0 = 0;
    if ((ret = func_00349580(a, b, c)) == -1 && D_004974F0 != 0) *r = D_004974F0;
    return ret;
}

s32 func_003453B0(NewlibFILE *fp) {
    do { if (fp->data == 0) fp->data = (u8 *)D_0047785C;
    if (!*(s32 *)(fp->data + 0x38)) func_0033CDB8(fp->data);
    } while (0);
    if ((fp->flags & 8) == 0) { if ((fp->flags & 0x10) == 0) return -1;
    if (fp->flags & 4) { if (fp->ub_base != 0) { if (fp->ub_base != fp->ubuf) func_0033CFC8(fp->data, fp->ub_base);
    fp->ub_base = 0;
    } fp->flags &= ~0x24;
    fp->r = 0;
    fp->p = fp->bf_base;
    } fp->flags |= 8;
    } if (fp->bf_base == 0) func_0033DB98(fp);
    if (fp->flags & 1) { fp->w = 0;
    fp->lbfsize = -fp->bf_size;
    } else fp->w = fp->flags & 2 ? 0 : fp->bf_size;
    return 0;
}

s32 func_003454C0(s32 *a, s32 b) {
    s32 r;
    D_004974F0 = 0;
    r = ((s32 (*)(s32))func_003496A0)(b);
    if (r == -1 && D_004974F0) *a = D_004974F0;
    return r;
}

s32 func_00345518(u8 *b, u8 *S) {
    s32 n;
    s32 borrow, y;
    u32 carry, q, ys;
    u32 *bx, *bxe, *sx, *sxe;
    s32 z;
    u32 si, zs;
    n = *(s32 *)(S + 0x10);
    if (*(s32 *)(b + 0x10) < n) return 0;
    sx = (u32 *)(S + 0x14);
    sxe = sx + --n;
    bx = (u32 *)(b + 0x14);
    bxe = bx + n;
    q = *bxe / (*sxe + 1);
    if (q) { borrow = 0;
    carry = 0;
    do { si = *sx++;
    ys = (si & 0xffff) * q + carry;
    zs = (si >> 16) * q + (ys >> 16);
    carry = zs >> 16;
    y = (*bx & 0xffff) - (ys & 0xffff) + borrow;
    borrow = y >> 16;
    z = (*bx >> 16) - (zs & 0xffff) + borrow;
    borrow = z >> 16;
    ((u16 *)bx)[1] = (u16)z, ((u16 *)bx)[0] = (u16)y, bx++;
    } while (sx <= sxe);
    if (!*bxe) { bx = (u32 *)(b + 0x14);
    while (--bxe > bx && !*bxe) --n;
    *(s32 *)(b + 0x10) = n;
    } } if (func_003479A0(b, S) >= 0) { q++;
    borrow = 0;
    carry = 0;
    bx = (u32 *)(b + 0x14);
    sx = (u32 *)(S + 0x14);
    do { si = *sx++;
    ys = (si & 0xffff) + carry;
    zs = (si >> 16) + (ys >> 16);
    carry = zs >> 16;
    y = (*bx & 0xffff) - (ys & 0xffff) + borrow;
    borrow = y >> 16;
    z = (*bx >> 16) - (zs & 0xffff) + borrow;
    borrow = z >> 16;
    ((u16 *)bx)[1] = (u16)z, ((u16 *)bx)[0] = (u16)y, bx++;
    } while (sx <= sxe);
    bx = (u32 *)(b + 0x14);
    bxe = bx + n;
    if (!*bxe) { while (--bxe > bx && !*bxe) --n;
    *(s32 *)(b + 0x10) = n;
    } } return q;
}

extern s8 D_00490100[];
extern s8 D_00490110[];
extern s8 D_00490118[];
extern const double D_00490278[];
extern const double D_00490298;
s8 *func_00345730(u8 *ptr, double _d, s32 mode, s32 ndigits, s32 *decpt, s32 *sign, s8 **rve) {
    s32 bbits, b2, b5, be, dig, i, ieps, ilim, ilim0, ilim1, j, j1, k, k0, k_check, leftright, m2, m5, s2, s5, spec_case, try_quick;
    ieee_double_shape_type d, d2, eps;
    s32 L;
    s32 denorm;
    u32 x;
    Bigint *b, *b1, *delta, *mlo, *mhi, *S;
    double ds;
    s8 *s, *s0;
    
    d.value = _d;
    
    if (*(Bigint **)(ptr + 0x40)) {
        (*(Bigint **)(ptr + 0x40))->k = *(s32 *)(ptr + 0x44);
        (*(Bigint **)(ptr + 0x40))->maxwds = 1 << *(s32 *)(ptr + 0x44);
        func_003470E8(ptr, *(s32 **)(ptr + 0x40));
        *(Bigint **)(ptr + 0x40) = 0;
    }
    
    if (d.parts.msw & 0x80000000) {
        *sign = 1;
        d.parts.msw &= ~0x80000000;
    } else
        *sign = 0;
    
    if ((d.parts.msw & 0x7ff00000) == 0x7ff00000) {
        *decpt = 9999;
        s = !d.parts.lsw && !(d.parts.msw & 0xfffff) ? D_00490100 : D_00490110;
        if (rve)
            *rve = s[3] ? s + 8 : s + 3;
        return s;
    }
    if (!d.value) {
        *decpt = 1;
        s = D_00490118;
        if (rve)
            *rve = s + 1;
        return s;
    }
    
    b = (Bigint *)((u8 *(*)(u8 *, double, s32 *, s32 *))func_00347DB0)(ptr, d.value, &be, &bbits);
    if ((i = (s32)(d.parts.msw >> 20 & 0x7ff)) != 0) {
        d2.value = d.value;
        d2.parts.msw &= 0xfffff;
        d2.parts.msw |= 0x3ff00000;
        i -= 1023;
        denorm = 0;
    } else {
        i = bbits + be + (1023 + 52 - 1);
        x = i > 32 ? d.parts.msw << (64 - i) | d.parts.lsw >> (i - 32) : d.parts.lsw << (32 - i);
        d2.value = x;
        d2.parts.msw -= 31 * 0x100000;
        i -= (1023 + 52 - 1) + 1;
        denorm = 1;
    }
    ds = (d2.value - 1.5) * 0.289529654602168 + 0.1760912590558 + i * 0.301029995663981;
    k = (s32)ds;
    if (ds < 0. && ds != k)
        k--;
    k_check = 1;
    if (k >= 0 && k <= 22) {
        k_check = 0;
        if (d.value < D_004901B0[k])
            k--;
    }
    j = bbits - i - 1;
    if (j >= 0) {
        b2 = 0;
        s2 = j;
    } else {
        b2 = -j;
        s2 = 0;
    }
    if (k >= 0) {
        b5 = 0;
        s5 = k;
        s2 += k;
    } else {
        b2 -= k;
        b5 = -k;
        s5 = 0;
    }
    if (mode < 0 || mode > 9)
        mode = 0;
    try_quick = 1;
    if (mode > 5) {
        mode -= 4;
        try_quick = 0;
    }
    leftright = 1;
    switch (mode) {
    case 0:
    case 1:
        ilim = ilim1 = -1;
        i = 18;
        ndigits = 0;
        break;
    case 2:
        leftright = 0;
    case 4:
        if (ndigits <= 0)
            ndigits = 1;
        ilim = ilim1 = i = ndigits;
        break;
    case 3:
        leftright = 0;
    case 5:
        i = ndigits + k + 1;
        ilim = i;
        ilim1 = i - 1;
        if (i <= 0)
            i = 1;
    }
    j = sizeof(u32);
    for (*(s32 *)(ptr + 0x44) = 0;
    sizeof(Bigint) - sizeof(u32) + j <= i;
    j <<= 1)
        (*(s32 *)(ptr + 0x44))++;
    *(Bigint **)(ptr + 0x40) = (Bigint *)func_00347040(ptr, *(s32 *)(ptr + 0x44));
    s = s0 = (s8 *)*(Bigint **)(ptr + 0x40);
    
    if (ilim >= 0 && ilim <= 14 && try_quick) {
        i = 0;
        d2.value = d.value;
        k0 = k;
        ilim0 = ilim;
        ieps = 2;
        if (k > 0) {
            ds = D_004901B0[k & 0xf];
            j = k >> 4;
            if (j & 0x10) {
                j &= 0x10 - 1;
                d.value /= D_00490298;
                ieps++;
            }
            for (;
    j;
    j >>= 1, i++)
                if (j & 1) {
                    ieps++;
                    ds *= D_00490278[i];
                }
            d.value /= ds;
        } else if ((j1 = -k) != 0) {
            d.value *= D_004901B0[j1 & 0xf];
            for (j = j1 >> 4;
    j;
    j >>= 1, i++)
                if (j & 1) {
                    ieps++;
                    d.value *= D_00490278[i];
                }
        }
        if (k_check && d.value < 1. && ilim > 0) {
            if (ilim1 <= 0)
                goto fast_failed;
            ilim = ilim1;
            k--;
            d.value *= 10.;
            ieps++;
        }
        eps.value = ieps * d.value + 7.;
        eps.parts.msw -= (53 - 1) * 0x100000;
        if (ilim == 0) {
            S = mhi = 0;
            d.value -= 5.;
            if (d.value > eps.value)
                goto one_digit;
            if (d.value < -eps.value)
                goto no_digits;
            goto fast_failed;
        }
        if (leftright) {
            eps.value = 0.5 / D_004901B0[ilim - 1] - eps.value;
            for (i = 0;;) {
                L = d.value;
                d.value -= L;
                *s++ = '0' + (s32)L;
                if (d.value < eps.value)
                    goto ret1;
                if (1. - d.value < eps.value)
                    goto bump_up;
                if (++i >= ilim)
                    break;
                eps.value *= 10.;
                d.value *= 10.;
            }
        } else {
            eps.value *= D_004901B0[ilim - 1];
            for (i = 1;; i++, d.value *= 10.) {
                L = d.value;
                d.value -= L;
                *s++ = '0' + (s32)L;
                if (i == ilim) {
                    if (d.value > 0.5 + eps.value)
                        goto bump_up;
                    else if (d.value < 0.5 - eps.value) {
                        while (*--s == '0');
                        s++;
                        goto ret1;
                    }
                    break;
                }
            }
        }
    fast_failed:
        s = s0;
        d.value = d2.value;
        k = k0;
        ilim = ilim0;
    }
    
    if (be >= 0 && k <= 14) {
        ds = D_004901B0[k];
        if (ndigits < 0 && ilim <= 0) {
            S = mhi = 0;
            if (ilim < 0 || d.value <= 5 * ds)
                goto no_digits;
            goto one_digit;
        }
        for (i = 1;; i++) {
            L = d.value / ds;
            d.value -= L * ds;
            *s++ = '0' + (s32)L;
            if (i == ilim) {
                d.value += d.value;
                if (d.value > ds || (d.value == ds && L & 1)) {
                bump_up:
                    while (*--s == '9')
                        if (s == s0) {
                            k++;
                            *s = '0';
                            break;
                        }
                    ++*s++;
                }
                break;
            }
            if (!(d.value *= 10.))
                break;
        }
        goto ret1;
    }
    
    m2 = b2;
    m5 = b5;
    mhi = mlo = 0;
    if (leftright) {
        if (mode < 2) {
            i = denorm ? be + (1023 + (53 - 1) - 1 + 1) : 1 + 53 - bbits;
        } else {
            j = ilim - 1;
            if (m5 >= j)
                m5 -= j;
            else {
                s5 += j -= m5;
                b5 += j;
                m5 = 0;
            }
            if ((i = ilim) < 0) {
                m2 -= i;
                i = 0;
            }
        }
        b2 += i;
        s2 += i;
        mhi = (Bigint *)func_003474C0(ptr, 1);
    }
    if (m2 > 0 && s2 > 0) {
        i = m2 < s2 ? m2 : s2;
        b2 -= i;
        m2 -= i;
        s2 -= i;
    }
    if (b5 > 0) {
        if (leftright) {
            if (m5 > 0) {
                mhi = (Bigint *)func_00347728(ptr, (u8 *)mhi, m5);
                b1 = (Bigint *)func_003474F8(ptr, (u8 *)mhi, (u8 *)b);
                func_003470E8(ptr, (s32 *)b);
                b = b1;
            }
            if ((j = b5 - m5) != 0)
                b = (Bigint *)func_00347728(ptr, (u8 *)b, j);
        } else
            b = (Bigint *)func_00347728(ptr, (u8 *)b, b5);
    }
    S = (Bigint *)func_003474C0(ptr, 1);
    if (s5 > 0)
        S = (Bigint *)func_00347728(ptr, (u8 *)S, s5);
    
    if (mode < 2) {
        if (!d.parts.lsw && !(d.parts.msw & 0xfffff) && d.parts.msw & 0x7ff00000) {
            b2 += 1;
            s2 += 1;
            spec_case = 1;
        } else
            spec_case = 0;
    }
    
    if ((i = ((s5 ? 32 - func_00347378(S->x[S->wds - 1]) : 1) + s2) & 0x1f) != 0)
        i = 32 - i;
    if (i > 4) {
        i -= 4;
        b2 += i;
        m2 += i;
        s2 += i;
    } else if (i < 4) {
        i += 28;
        b2 += i;
        m2 += i;
        s2 += i;
    }
    if (b2 > 0)
        b = (Bigint *)func_00347828(ptr, (u8 *)b, b2);
    if (s2 > 0)
        S = (Bigint *)func_00347828(ptr, (u8 *)S, s2);
    if (k_check) {
        if (func_003479A0((u8 *)b, (u8 *)S) < 0) {
            k--;
            b = (Bigint *)func_00347118(ptr, b, 10, 0);
            if (leftright)
                mhi = (Bigint *)func_00347118(ptr, mhi, 10, 0);
            ilim = ilim1;
        }
    }
    if (ilim <= 0 && mode > 2) {
        if (ilim < 0 || func_003479A0((u8 *)b, (u8 *)(S = (Bigint *)func_00347118(ptr, S, 5, 0))) <= 0) {
        no_digits:
            k = -1 - ndigits;
            goto ret;
        }
    one_digit:
        *s++ = '1';
        k++;
        goto ret;
    }
    if (leftright) {
        if (m2 > 0)
            mhi = (Bigint *)func_00347828(ptr, (u8 *)mhi, m2);
    
        mlo = mhi;
        if (spec_case) {
            mhi = (Bigint *)func_00347040(ptr, mhi->k);
            func_0033EA2C((s32)&mhi->sign, (u8 *)&mlo->sign, mlo->wds * sizeof(s32) + 2 * sizeof(s32));
            mhi = (Bigint *)func_00347828(ptr, (u8 *)mhi, 1);
        }
    
        for (i = 1;; i++) {
            dig = func_00345518((u8 *)b, (u8 *)S) + '0';
            j = func_003479A0((u8 *)b, (u8 *)mlo);
            delta = (Bigint *)func_00347A08(ptr, (u8 *)S, (u8 *)mhi);
            j1 = delta->sign ? 1 : func_003479A0((u8 *)b, (u8 *)delta);
            func_003470E8(ptr, (s32 *)delta);
            if (j1 == 0 && !mode && !(d.parts.lsw & 1)) {
                if (dig == '9')
                    goto round_9_up;
                if (j > 0)
                    dig++;
                *s++ = dig;
                goto ret;
            }
            if (j < 0 || (j == 0 && !mode && !(d.parts.lsw & 1))) {
                if (j1 > 0) {
                    b = (Bigint *)func_00347828(ptr, (u8 *)b, 1);
                    j1 = func_003479A0((u8 *)b, (u8 *)S);
                    if ((j1 > 0 || (j1 == 0 && dig & 1)) && ++dig == '9' + 1)
                        goto round_9_up;
                }
                *s++ = dig;
                goto ret;
            }
            if (j1 > 0) {
                if (dig == '9') {
                round_9_up:
                    *s++ = '9';
                    goto roundoff;
                }
                *s++ = dig + 1;
                goto ret;
            }
            *s++ = dig;
            if (i == ilim)
                break;
            b = (Bigint *)func_00347118(ptr, b, 10, 0);
            if (mlo == mhi)
                mlo = mhi = (Bigint *)func_00347118(ptr, mhi, 10, 0);
            else {
                mlo = (Bigint *)func_00347118(ptr, mlo, 10, 0);
                mhi = (Bigint *)func_00347118(ptr, mhi, 10, 0);
            }
        }
    } else
        for (i = 1;; i++) {
            *s++ = dig = func_00345518((u8 *)b, (u8 *)S) + '0';
            if (i >= ilim)
                break;
            b = (Bigint *)func_00347118(ptr, b, 10, 0);
        }
    
    b = (Bigint *)func_00347828(ptr, (u8 *)b, 1);
    j = func_003479A0((u8 *)b, (u8 *)S);
    if (j > 0 || (j == 0 && dig & 1)) {
    roundoff:
        while (*--s == '9')
            if (s == s0) {
                k++;
                *s++ = '1';
                goto ret;
            }
        ++*s++;
    } else {
        while (*--s == '0');
        s++;
    }
    ret:
    func_003470E8(ptr, (s32 *)S);
    if (mhi) {
        if (mlo && mlo != mhi)
            func_003470E8(ptr, (s32 *)mlo);
        func_003470E8(ptr, (s32 *)mhi);
    }
    ret1:
    func_003470E8(ptr, (s32 *)b);
    *s = 0;
    *decpt = k + 1;
    if (rve)
        *rve = s;
    return s0;
}

void func_00346900(void) {
}

void func_00346908(void) {
}

s32 func_00346910(s32 *r, s8 *mode, s32 *optr) {
    s32 ret, m, o;
    switch (*mode) { case 'r': ret = 4;
    m = 0;
    o = 0;
    break;
    case 'w': ret = 8;
    m = 1;
    o = 0x600;
    break;
    case 'a': ret = 0x108;
    m = 1;
    o = 0x208;
    break;
    default: *r = 0x16;
    return 0;
    } if (mode[1] == '+' || mode[2] == '+') { ret = 0x10;
    m = 2;
    } *optr = m | o;
    return ret;
}

u32 func_003469B8(u8 *buf, u32 size, u32 count, NewlibFILE *fp) {
    u32 resid;
    u8 *p;
    s32 r;
    u32 total;
    if ((resid = count * size) == 0) return 0;
    if (fp->r < 0) fp->r = 0;
    total = resid;
    p = buf;
    while (resid > (r = fp->r)) { func_0033EA2C((s32)p, fp->p, r);
    fp->p += r;
    p += r;
    resid -= r;
    if (func_0033F8D8(fp)) return (total - resid) / size;
    } func_0033EA2C((s32)p, fp->p, resid);
    fp->r -= resid;
    fp->p += resid;
    return count;
}

s32 func_00346AD8(s32 a0, s32 *a1) {
    NewlibFILE *fp = (NewlibFILE *)a0;
    NewlibUio *uio = (NewlibUio *)a1;
    register u32 len;
    register u8 *p;
    register NewlibIov *iov;
    register s32 w, s;
    u8 *nl;
    s32 nlknown, nldist;

    if ((len = uio->uio_resid) == 0)
        return 0;
    if (((fp->flags & 8) == 0 || fp->bf_base == 0) && func_003453B0(fp))
        return -1;
    iov = uio->uio_iov;
    len = 0;
    if (fp->flags & 2) {
        do {
            while (len == 0) {
                p = (u8 *)iov->iov_base;
                len = iov->iov_len;
                iov++;
            }
            w = ((s32 (*)(void *, u8 *, s32))fp->write)(fp->cookie, p, len <= 0x400 ? len : 0x400);
            if (w <= 0)
                goto err;
            p += w;
            len -= w;
        } while ((uio->uio_resid -= w) != 0);
    } else if ((fp->flags & 1) == 0) {
        do {
            while (len == 0) {
                p = (u8 *)iov->iov_base;
                len = iov->iov_len;
                iov++;
            }
            w = fp->w;
            if (fp->flags & 0x200) {
                if (len < w)
                    w = len;
                ((void *(*)(void *, void *, s32))func_0033EADC)(fp->p, p, w);
                fp->w -= w;
                fp->p += w;
                w = len;
            } else if (fp->p > fp->bf_base && len > w) {
                ((void *(*)(void *, void *, s32))func_0033EADC)(fp->p, p, w);
                fp->p += w;
                if (func_0033CAE8(fp))
                    goto err;
            } else if (len >= (w = fp->bf_size)) {
                w = ((s32 (*)(void *, u8 *, s32))fp->write)(fp->cookie, p, w);
                if (w <= 0)
                    goto err;
            } else {
                w = len;
                ((void *(*)(void *, void *, s32))func_0033EADC)(fp->p, p, w);
                fp->w -= w;
                fp->p += w;
            }
            p += w;
            len -= w;
        } while ((uio->uio_resid -= w) != 0);
    } else {
        nlknown = 0;
        do {
            while (len == 0) {
                nlknown = 0;
                p = (u8 *)iov->iov_base;
                len = iov->iov_len;
                iov++;
            }
            if (!nlknown) {
                nl = (u8 *)func_0033E8B8((char *)p, '\n', len);
                nldist = nl ? nl + 1 - p : len + 1;
                nlknown = 1;
            }
            s = len < nldist ? len : nldist;
            w = fp->w + fp->bf_size;
            if (fp->p > fp->bf_base && s > w) {
                ((void *(*)(void *, void *, s32))func_0033EADC)(fp->p, p, w);
                fp->p += w;
                if (func_0033CAE8(fp))
                    goto err;
            } else if (s >= (w = fp->bf_size)) {
                w = ((s32 (*)(void *, u8 *, s32))fp->write)(fp->cookie, p, w);
                if (w <= 0)
                    goto err;
            } else {
                w = s;
                ((void *(*)(void *, void *, s32))func_0033EADC)(fp->p, p, w);
                fp->w -= w;
                fp->p += w;
            }
            if ((nldist -= w) == 0) {
                if (func_0033CAE8(fp))
                    goto err;
                nlknown = 0;
            }
            p += w;
            len -= w;
        } while ((uio->uio_resid -= w) != 0);
    }
    return 0;
err:
    fp->flags |= 0x40;
    return -1;
}

u8 *func_00346EB0(u8 *r, s32 cat, u8 *loc) {
    if (loc) { if (func_003404E8((s32)loc, (s32)D_00490198) && func_003404E8((s32)loc, (s32)D_00490188)) return 0;
    *(s32 *)(r + 0x30) = cat;
    *(u8 **)(r + 0x34) = loc;
    } return D_00490198;
}

void *func_00346F38(void) {
    return &D_00490158;
}

s32 func_00346F48(s32 arg0, s32 arg1) {
    s32 r = func_00346EB0(D_0047785C, arg0, arg1);
    return r;
}

u8 *func_00346F78(void) {
    u8 *r = ((u8 *(*)(u8 *))func_00346F38)(D_0047785C);
    return r;
}

s64 func_00346FA0(s32 *r, s32 a, s32 b, s32 c) {
    s64 ret;
    D_004974F0 = 0;
    if ((ret = ((s32 (*)(s32, s32, s32))func_003496B0)(a, b, c)) == -1 && D_004974F0 != 0) *r = D_004974F0;
    return ret;
}

s32 func_00347000(s32 r, s32 *pwc, char *s, s32 n, s32 *state) {
    s32 dummy;
    if (pwc == 0) pwc = &dummy;
    if (s == 0) goto zero;
    if (n != 0) goto work;
    return -1;
zero:
    return 0;
work:
    *pwc = *(u8 *)s;
    return *(u8 *)s != 0;
}

u8 *func_00347040(u8 *r, s32 k) {
    s32 x;
    u8 *rv;
    if (*(u8 ***)(r + 0x4C) == 0) { *(u8 ***)(r + 0x4C) = (u8 **)func_003485D8(r, 4, 0x10);
    if (*(u8 ***)(r + 0x4C) == 0) return 0;
    } if ((rv = (*(u8 ***)(r + 0x4C))[k]) != 0) { (*(u8 ***)(r + 0x4C))[k] = *(u8 **)rv;
    } else { x = 1 << k;
    rv = func_003485D8(r, 1, x * 4 + 0x14);
    if (rv == 0) return 0;
    *(s32 *)(rv + 4) = k;
    *(s32 *)(rv + 8) = x;
    } *(s32 *)(rv + 0x10) = 0;
    *(s32 *)(rv + 0xC) = 0;
    return rv;
}

void func_003470E8(u8 *arg0, s32 *arg1) {
    if (arg1 != 0) { s32 *slot = (s32 *)(arg1[1] * 4 + *(s32 *)(arg0 + 0x4C));
    arg1[0] = *slot;
    *slot = (s32)arg1;
    };
}

u8 *func_00347118(u8 *ptr, Bigint *b, s32 m, s32 a) {
    s32 i, wds;
    u32 *x;
    u32 xi, y, z;
    Bigint *b1;
    wds = b->wds;
    x = b->x;
    i = 0;
    do {
        xi = *x;
        y = (xi & 0xFFFF) * m + a;
        z = (xi >> 16) * m + (y >> 16);
        a = z >> 16;
        *x++ = (z << 16) + (y & 0xFFFF);
    } while (++i < wds);
    if (a) {
        if (wds >= b->maxwds) {
            b1 = (Bigint *)func_00347040(ptr, b->k + 1);
            func_0033EA2C((s32)&b1->sign, (u8 *)&b->sign, b->wds * sizeof(s32) + 2 * sizeof(s32));
            func_003470E8(ptr, (s32 *)b);
            b = b1;
        }
        b->x[wds++] = a;
        b->wds = wds;
    }
    return (u8 *)b;
}

u8 *func_00347230(u8 *ptr, s8 *s, s32 nd0, s32 nd, s32 y9) {
    u8 *b;
    s32 i, k;
    s32 x, y;
    x = (nd + 8) / 9;
    for (k = 0, y = 1; x > y; y <<= 1, k++);
    b = func_00347040(ptr, k);
    *(s32 *)(b + 0x14) = y9;
    *(s32 *)(b + 0x10) = 1;
    i = 9;
    if (9 < nd0) { s += 9;
    do b = func_00347118(ptr, b, 10, *s++ - '0');
    while (++i < nd0);
    s++;
    } else s += 10;
    for (; i < nd; i++) b = func_00347118(ptr, b, 10, *s++ - '0');
    return b;
}

s32 func_00347378(u32 x) {
    s32 k = 0;
    if (!(x & 0xFFFF0000)) { k = 16;
    x <<= 16;
    } if (!(x & 0xFF000000)) { k += 8;
    x <<= 8;
    } if (!(x & 0xF0000000)) { k += 4;
    x <<= 4;
    } if (!(x & 0xC0000000)) { k += 2;
    x <<= 2;
    } if (!(x & 0x80000000)) { k++;
    if (!(x & 0x40000000)) return 32;
    } return k;
}

s32 func_00347400(u32 *y) {
    s32 k;
    u32 x = *y;
    if (x & 7) { if (x & 1) return 0;
    if (x & 2) { *y = x >> 1;
    return 1;
    } *y = x >> 2;
    return 2;
    } k = 0;
    if (!(x & 0xffff)) { k = 16;
    x >>= 16;
    } if (!(x & 0xff)) { k += 8;
    x >>= 8;
    } if (!(x & 0xf)) { k += 4;
    x >>= 4;
    } if (!(x & 0x3)) { k += 2;
    x >>= 2;
    } if (!(x & 1)) { k++;
    x >>= 1;
    if (!x) return 32;
    } *y = x;
    return k;
}

u8 *func_003474C0(u8 *ptr, s32 i) {
    u8 *b = func_00347040(ptr, 1);
    *(s32 *)(b + 0x14) = i;
    *(s32 *)(b + 0x10) = 1;
    return b;
}

u8 *func_003474F8(u8 *ptr, u8 *a, u8 *b) {
    u8 *c;
    s32 k, wa, wb, wc;
    u32 carry, y, z;
    u32 *x, *xa, *xae, *xb, *xbe, *xc, *xc0;
    u32 z2;
    if (*(s32 *)(a + 0x10) < *(s32 *)(b + 0x10)) { c = a;
    a = b;
    b = c;
    } k = *(s32 *)(a + 4);
    wa = *(s32 *)(a + 0x10);
    wb = *(s32 *)(b + 0x10);
    wc = wa + wb;
    if (wc > *(s32 *)(a + 8)) k++;
    c = func_00347040(ptr, k);
    for (x = (u32 *)(c + 0x14), xa = x + wc; x < xa; x++) *x = 0;
    xa = (u32 *)(a + 0x14);
    xae = xa + wa;
    xb = (u32 *)(b + 0x14);
    xbe = xb + wb;
    xc0 = (u32 *)(c + 0x14);
    for (; xb < xbe; xb++, xc0++) { if ((y = *xb & 0xffff) != 0) { x = xa;
    xc = xc0;
    carry = 0;
    do { z = (*x & 0xffff) * y + (*xc & 0xffff) + carry;
    carry = z >> 16;
    z2 = (*x++ >> 16) * y + (*xc >> 16) + carry;
    carry = z2 >> 16;
    ((u16 *)xc)[1] = (u16)z2, ((u16 *)xc)[0] = (u16)z, xc++;
    } while (x < xae);
    *xc = carry;
    } if ((y = *xb >> 16) != 0) { x = xa;
    xc = xc0;
    carry = 0;
    z2 = *xc;
    do { z = (*x & 0xffff) * y + (*xc >> 16) + carry;
    carry = z >> 16;
    ((u16 *)xc)[1] = (u16)z, ((u16 *)xc)[0] = (u16)z2, xc++;
    z2 = (*x++ >> 16) * y + (*xc & 0xffff) + carry;
    carry = z2 >> 16;
    } while (x < xae);
    *xc = z2;
    } } for (xc0 = (u32 *)(c + 0x14), xc = xc0 + wc; wc > 0 && !*--xc; --wc);
    *(s32 *)(c + 0x10) = wc;
    return c;
}

u8 *func_00347728(u8 *ptr, u8 *b, s32 k) {
    u8 *b1, *p5, *p51;
    s32 i;
    if ((i = k & 3) != 0) b = func_00347118(ptr, b, D_004901A0[i - 1], 0);
    if (!(k >>= 2)) return b;
    if (!(p5 = *(u8 **)(ptr + 0x48))) { p5 = *(u8 **)(ptr + 0x48) = func_003474C0(ptr, 625);
    *(u8 **)p5 = 0;
    } for (;;) { if (k & 1) { b1 = func_003474F8(ptr, b, p5);
    func_003470E8(ptr, (s32 *)b);
    b = b1;
    } if (!(k >>= 1)) break;
    if (!(p51 = *(u8 **)p5)) { p51 = *(u8 **)p5 = func_003474F8(ptr, p5, p5);
    *(u8 **)p51 = 0;
    } p5 = p51;
    } return b;
}

u8 *func_00347828(u8 *ptr, u8 *b, s32 k) {
    s32 i, k1, n, n1;
    u8 *b1;
    u32 *x, *x1, *xe, z;
    n = k >> 5;
    k1 = *(s32 *)(b + 4);
    n1 = n + *(s32 *)(b + 0x10) + 1;
    for (i = *(s32 *)(b + 8); n1 > i; i <<= 1) k1++;
    b1 = func_00347040(ptr, k1);
    x1 = (u32 *)(b1 + 0x14);
    for (i = 0; i < n; i++) *x1++ = 0;
    x = (u32 *)(b + 0x14);
    xe = x + *(s32 *)(b + 0x10);
    if (k &= 0x1f) { k1 = 32 - k;
    z = 0;
    do { *x1++ = *x << k | z;
    z = *x++ >> k1;
    } while (x < xe);
    if ((*x1 = z) != 0) ++n1;
    } else do *x1++ = *x++;
    while (x < xe);
    *(s32 *)(b1 + 0x10) = n1 - 1;
    func_003470E8(ptr, (s32 *)b);
    return b1;
}

s32 func_003479A0(u8 *a, u8 *b) {
    u32 *xa, *xa0, *xb, *xb0;
    s32 i, j;
    i = *(s32 *)(a + 0x10);
    j = *(s32 *)(b + 0x10);
    if (i -= j) return i;
    xa0 = (u32 *)(a + 0x14);
    xa = xa0 + j;
    xb0 = (u32 *)(b + 0x14);
    xb = xb0 + j;
    for (;;) { if (*--xa != *--xb) return *xa < *xb ? -1 : 1;
    if (xa <= xa0) break;
    } return 0;
}

u8 *func_00347A08(u8 *ptr, u8 *a, u8 *b) {
    u8 *c;
    s32 i, wa, wb;
    s32 borrow, y;
    u32 *xa, *xae, *xb, *xbe, *xc;
    s32 z;
    i = func_003479A0(a, b);
    if (!i) { c = func_00347040(ptr, 0);
    *(s32 *)(c + 0x10) = 1;
    *(s32 *)(c + 0x14) = 0;
    return c;
    } if (i < 0) { c = a;
    a = b;
    b = c;
    i = 1;
    } else i = 0;
    c = func_00347040(ptr, *(s32 *)(a + 4));
    *(s32 *)(c + 0xC) = i;
    wa = *(s32 *)(a + 0x10);
    xa = (u32 *)(a + 0x14);
    xae = xa + wa;
    wb = *(s32 *)(b + 0x10);
    xb = (u32 *)(b + 0x14);
    xbe = xb + wb;
    xc = (u32 *)(c + 0x14);
    borrow = 0;
    do { y = (*xa & 0xffff) - (*xb & 0xffff) + borrow;
    borrow = y >> 16;
    z = (*xa++ >> 16) - (*xb++ >> 16) + borrow;
    borrow = z >> 16;
    ((u16 *)xc)[1] = (u16)z, ((u16 *)xc)[0] = (u16)y, xc++;
    } while (xb < xbe);
    while (xa < xae) { y = (*xa & 0xffff) + borrow;
    borrow = y >> 16;
    z = (*xa++ >> 16) + borrow;
    borrow = z >> 16;
    ((u16 *)xc)[1] = (u16)z, ((u16 *)xc)[0] = (u16)y, xc++;
    } while (!*--xc) wa--;
    *(s32 *)(c + 0x10) = wa;
    return c;
}

double func_00347B98(double x) {
    ieee_double_shape_type v, a;
    s32 L;
    v.value = x;
    L = (v.parts.msw & 0x7FF00000) - 0x3400000;
    if (L > 0) {
        a.parts.msw = L;
        a.parts.lsw = 0;
    } else {
        L = -L >> 20;
        if (L < 20) {
            a.parts.msw = 0x80000 >> L;
            a.parts.lsw = 0;
        } else {
            a.parts.msw = 0;
            L -= 20;
            a.parts.lsw = L >= 31 ? 1 : 1 << (31 - L);
        }
    }
    return a.value;
}

s64 func_00347C30(u8 *a, s32 *e) {
    u32 *xa, *xa0, w, y, z;
    s32 k;
    DWU d;
    xa0 = (u32 *)(a + 0x14);
    xa = xa0 + *(s32 *)(a + 0x10);
    y = *--xa;
    k = func_00347378(y);
    *e = 32 - k;
    if (k < 11) { d.s.high = 0x3ff00000 | y >> (11 - k);
    w = xa > xa0 ? *--xa : 0;
    d.s.low = y << ((32 - 11) + k) | w >> (11 - k);
    goto ret_d;
    } z = xa > xa0 ? *--xa : 0;
    if (k -= 11) { d.s.high = 0x3ff00000 | y << k | z >> (32 - k);
    y = xa > xa0 ? *--xa : 0;
    d.s.low = z << k | y >> (32 - k);
    } else { d.s.high = 0x3ff00000 | y;
    d.s.low = z;
    } ret_d: return d.ll;
}

u8 *func_00347DB0(u8 *ptr, s64 dd, s32 *e, s32 *bits) {
    DWU d;
    u8 *b;
    s32 de, i, k;
    u32 *x, y, z;
    d.ll = dd;
    b = func_00347040(ptr, 1);
    x = (u32 *)(b + 0x14);
    z = d.s.high & 0xfffff;
    d.s.high &= 0x7fffffff;
    if ((de = (s32)((u32)d.s.high >> 20)) != 0) z |= 0x100000;
    if ((y = d.s.low) != 0) { if ((k = func_00347400(&y)) != 0) { x[0] = y | z << (32 - k);
    z >>= k;
    } else x[0] = y;
    i = *(s32 *)(b + 0x10) = (x[1] = z) ? 2 : 1;
    } else { k = func_00347400(&z);
    x[0] = z;
    i = *(s32 *)(b + 0x10) = 1;
    k += 32;
    } if (de) { *e = de - 1075 + k;
    *bits = 53 - k;
    } else { *e = de - 1075 + 1 + k;
    *bits = 32 * i - func_00347378(x[i - 1]);
    } return b;
}

s64 func_00347F30(u8 *a, u8 *b) {
    DWU da, db;
    s32 k, ka, kb;
    da.ll = func_00347C30(a, &ka);
    db.ll = func_00347C30(b, &kb);
    k = ka - kb + 32 * (*(s32 *)(a + 0x10) - *(s32 *)(b + 0x10));
    if (k > 0) da.s.high += k * 0x100000;
    else { k = -k;
    db.s.high += k * 0x100000;
    } return func_00338950(da.ll, db.ll);
}

s64 func_00347FF0(s32 dig) {
    s64 v = 0x3FF0000000000000;
    if (dig < 24) return *(s64 *)&D_004901B0[dig];
    while (dig > 0) { v = func_003386A8(v, 0x4024000000000000);
    dig--;
    } return v;
}

s64 func_00348060(s32 *r, s32 a, s32 b, s32 c) {
    s64 ret;
    D_004974F0 = 0;
    if ((ret = func_00349600(a, b, c)) == -1 && D_004974F0 != 0) *r = D_004974F0;
    return ret;
}

typedef union { double d; struct { s32 lo; s32 hi; } w; u64 u; } Dbl_003480C0;
s32 func_003480C0(double x) {
    s32 hx, lx; do { Dbl_003480C0 u; u.d = x; hx = u.w.hi; lx = u.w.lo; } while (0); hx &= 0x7FFFFFFF; hx |= (u32)(lx | -lx) >> 31; hx = 0x7FF00000 - hx; return 1 - ((u32)(hx | -hx) >> 31); }

u64 func_00348108(s32 rptr, s8 *nptr, s8 **endptr, s32 base) {
    s8 *s = nptr;
    u64 acc;
    s32 c;
    u64 cutoff;
    s32 neg = 0, any, cutlim;
    do { c = *s++;
    } while (D_0048F6A1[c] & 8);
    if (c == '-') { neg = 1;
    c = *s++;
    } else if (c == '+') c = *s++;
    if ((base == 0 || base == 16) && c == '0' && (*s == 'x' || *s == 'X')) { c = s[1];
    s += 2;
    base = 16;
    } if (base == 0) base = c == '0' ? 8 : 10;
    cutoff = (u64)-1 / (u64)base;
    cutlim = (u64)-1 % (u64)base;
    for (acc = 0, any = 0;; c = *s++) { if (D_0048F6A1[c] & 4) c -= '0';
    else if (D_0048F6A1[c] & 3) c -= (D_0048F6A1[c] & 1) ? 'A' - 10 : 'a' - 10;
    else break;
    if (c >= base) break;
    if (any < 0 || acc > cutoff || (acc == cutoff && c > cutlim)) any = -1;
    else { any = 1;
    acc *= base;
    acc += c;
    } } if (any < 0) { acc = (u64)-1;
    *(s32 *)rptr = 34;
    } else if (neg) acc = -acc;
    if (endptr != 0) *endptr = (s8 *)(any ? s - 1 : nptr);
    return acc;
}

s32 func_00348328(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = ((s32 (*)(s32, s32, s32, s32))func_00348108)(D_0047785C, arg0, arg1, arg2);
    return r;
}

s32 func_00348360(NewlibFILE *fp) {
    s32 i;
    u8 *p;
    if (fp->ub_base == fp->ubuf) { if ((p = (u8 *)func_0033E140(fp->data, 1024)) == 0) return -1;
    fp->ub_base = p;
    fp->ub_size = 1024;
    p += 1024 - sizeof(fp->ubuf);
    for (i = sizeof(fp->ubuf); --i >= 0;) p[i] = fp->ubuf[i];
    fp->p = p;
    return 0;
    } i = fp->ub_size;
    p = func_00348698(fp->data, fp->ub_base, i << 1);
    if (p == 0) return -1;
    func_0033EA2C((s32)(p + i), p, i);
    fp->p = p + i;
    fp->ub_base = p;
    fp->ub_size = i << 1;
    return 0;
}

s32 func_00348450(s32 c, NewlibFILE *fp) {
    if (c == -1) return -1;
    do { if (fp->data == 0) fp->data = (u8 *)D_0047785C;
    if (!*(s32 *)(fp->data + 0x38)) func_0033CDB8(fp->data);
    } while (0);
    fp->flags &= ~0x20;
    if ((fp->flags & 4) == 0) { if ((fp->flags & 0x10) == 0) return -1;
    if (fp->flags & 8) { if (func_0033CAE8(fp)) return -1;
    fp->flags &= ~8;
    fp->w = 0;
    fp->lbfsize = 0;
    } fp->flags |= 4;
    } c = (u8)c;
    if (fp->ub_base != 0) { if (fp->r >= fp->ub_size && func_00348360(fp)) return -1;
    *--fp->p = c;
    fp->r++;
    return c;
    } if (fp->bf_base != 0 && fp->p > fp->bf_base && fp->p[-1] == c) { fp->p--;
    fp->r++;
    return c;
    } fp->ur = fp->r;
    fp->up = fp->p;
    fp->ub_base = fp->ubuf;
    fp->ub_size = sizeof(fp->ubuf);
    fp->ubuf[sizeof(fp->ubuf) - 1] = c;
    fp->p = &fp->ubuf[sizeof(fp->ubuf) - 1];
    fp->r = 1;
    return c;
}

typedef struct Chunk3485D8 { u32 prev_size; u32 size; struct Chunk3485D8 *fd; struct Chunk3485D8 *bk; } Chunk3485D8;

/* newlib _calloc_r; the do/while (0) block is mallocr.c's MALLOC_ZERO */
u8 *func_003485D8(u8 *reent, s32 n, s32 elemSize) {
    Chunk3485D8 *p;
    u32 csz;
    u32 sz = n * elemSize;
    u8 *mem = (u8 *)func_0033E140(reent, sz);

    if (mem == 0) {
        return 0;
    } else {
        p = (Chunk3485D8 *)(mem - 8);
        csz = p->size & ~(1 | 2);
        do {
            u32 mzsz = csz - 4;
            if (mzsz <= 36) {
                u32 *mz = (u32 *)mem;
                if (mzsz >= 20) {
                    *mz++ = 0;
                    *mz++ = 0;
                    if (mzsz >= 28) {
                        *mz++ = 0;
                        *mz++ = 0;
                        if (mzsz >= 36) {
                            *mz++ = 0;
                            *mz++ = 0;
                        }
                    }
                }
                *mz++ = 0;
                *mz++ = 0;
                *mz = 0;
            } else {
                func_0033EBE0((s32)mem, 0, csz - 4);
            }
        } while (0);
        return mem;
    }
}

u8 *func_00348698(u8 *reent, u8 *oldmem, s32 bytes) {
    u32 nb;
    MChunk *oldp;
    u32 oldsize;
    MChunk *newp;
    u32 newsize;
    u8 *newmem;
    MChunk *next;
    u32 nextsize;
    MChunk *prev;
    u32 prevsize;
    MChunk *remainder;
    u32 remainder_size;
    MChunk *bck;
    MChunk *fwd;
    if (oldmem == 0) return (u8 *)func_0033E140(reent, bytes);
    ((void (*)(u8 *))func_0033ECA0)(reent);
    newp = oldp = (MChunk *)(oldmem - 8);
    newsize = oldsize = oldp->size & ~3;
    nb = (u32)(bytes + 19) < 31 ? 16 : (bytes + 19) & 0xFFFFFFF0;
    if (oldsize < nb) {
    next = (MChunk *)((u8 *)oldp + oldsize);
    if (next == (MChunk *)D_00477860[2] || !(((MChunk *)((u8 *)next + (next->size & ~1)))->size & 1)) {
    nextsize = next->size & ~3;
    if (next == (MChunk *)D_00477860[2]) {
    if (nextsize + newsize >= nb + 16) {
    newsize += nextsize;
    D_00477860[2] = (u8 *)oldp + nb;
    ((MChunk *)D_00477860[2])->size = (newsize - nb) | 1;
    oldp->size = (oldp->size & 1) | nb;
    ((void (*)(u8 *))func_0033ECA8)(reent);
return (u8 *)oldp + 8;
    }
    } else if (nextsize + newsize >= nb) {
    bck = next->bk;
fwd = next->fd;
fwd->bk = bck;
bck->fd = fwd;
newsize += nextsize;
    newmem = (u8 *)oldp + 8;
    goto split;
    }
    } else {
    next = 0;
    nextsize = 0;
    }
    if (!(oldp->size & 1)) {
    prev = (MChunk *)((u8 *)oldp - oldp->prev_size);
    prevsize = prev->size & ~3;
    if (next != 0) {
    if (next == (MChunk *)D_00477860[2]) {
    if (nextsize + prevsize + newsize >= nb + 16) {
    bck = prev->bk;
fwd = prev->fd;
fwd->bk = bck;
bck->fd = fwd;
newp = prev;
    newsize += prevsize + nextsize;
    newmem = (u8 *)newp + 8;
    do { u32 mcsz = oldsize - 4;
if (mcsz <= 36) { u32 *mcsrc = (u32 *)oldmem;
u32 *mcdst = (u32 *)newmem;
if (mcsz >= 20) { *mcdst++ = *mcsrc++;
*mcdst++ = *mcsrc++;
if (mcsz >= 28) { *mcdst++ = *mcsrc++;
*mcdst++ = *mcsrc++;
if (mcsz >= 36) { *mcdst++ = *mcsrc++;
*mcdst++ = *mcsrc++;
} } }
*mcdst++ = *mcsrc++;
*mcdst++ = *mcsrc++;
*mcdst = *mcsrc;
} else func_0033EA2C((s32)newmem, oldmem, mcsz);
} while (0);
D_00477860[2] = (u8 *)newp + nb;
    ((MChunk *)D_00477860[2])->size = (newsize - nb) | 1;
    newp->size = (newp->size & 1) | nb;
    ((void (*)(u8 *))func_0033ECA8)(reent);
return newmem;
    }
    } else if (nextsize + prevsize + newsize >= nb) {
    bck = next->bk;
fwd = next->fd;
fwd->bk = bck;
bck->fd = fwd;
bck = prev->bk;
fwd = prev->fd;
fwd->bk = bck;
bck->fd = fwd;
newp = prev;
    newsize += nextsize + prevsize;
    newmem = (u8 *)newp + 8;
    do { u32 mcsz = oldsize - 4;
if (mcsz <= 36) { u32 *mcsrc = (u32 *)oldmem;
u32 *mcdst = (u32 *)newmem;
if (mcsz >= 20) { *mcdst++ = *mcsrc++;
*mcdst++ = *mcsrc++;
if (mcsz >= 28) { *mcdst++ = *mcsrc++;
*mcdst++ = *mcsrc++;
if (mcsz >= 36) { *mcdst++ = *mcsrc++;
*mcdst++ = *mcsrc++;
} } }
*mcdst++ = *mcsrc++;
*mcdst++ = *mcsrc++;
*mcdst = *mcsrc;
} else func_0033EA2C((s32)newmem, oldmem, mcsz);
} while (0);
goto split;
    }
    }
    if (prev != 0 && prevsize + newsize >= nb) {
    bck = prev->bk;
fwd = prev->fd;
fwd->bk = bck;
bck->fd = fwd;
newp = prev;
    newsize += prevsize;
    newmem = (u8 *)newp + 8;
    do { u32 mcsz = oldsize - 4;
if (mcsz <= 36) { u32 *mcsrc = (u32 *)oldmem;
u32 *mcdst = (u32 *)newmem;
if (mcsz >= 20) { *mcdst++ = *mcsrc++;
*mcdst++ = *mcsrc++;
if (mcsz >= 28) { *mcdst++ = *mcsrc++;
*mcdst++ = *mcsrc++;
if (mcsz >= 36) { *mcdst++ = *mcsrc++;
*mcdst++ = *mcsrc++;
} } }
*mcdst++ = *mcsrc++;
*mcdst++ = *mcsrc++;
*mcdst = *mcsrc;
} else func_0033EA2C((s32)newmem, oldmem, mcsz);
} while (0);
goto split;
    }
    }
    newmem = (u8 *)func_0033E140(reent, bytes);
    if (newmem == 0) {
    ((void (*)(u8 *))func_0033ECA8)(reent);
return 0;
    }
    if ((newp = (MChunk *)(newmem - 8)) == (MChunk *)((u8 *)oldp + (oldp->size & ~1))) {
    newsize += newp->size & ~3;
    newp = oldp;
    newmem = (u8 *)newp + 8;
    goto split;
    }
    do { u32 mcsz = oldsize - 4;
if (mcsz <= 36) { u32 *mcsrc = (u32 *)oldmem;
u32 *mcdst = (u32 *)newmem;
if (mcsz >= 20) { *mcdst++ = *mcsrc++;
*mcdst++ = *mcsrc++;
if (mcsz >= 28) { *mcdst++ = *mcsrc++;
*mcdst++ = *mcsrc++;
if (mcsz >= 36) { *mcdst++ = *mcsrc++;
*mcdst++ = *mcsrc++;
} } }
*mcdst++ = *mcsrc++;
*mcdst++ = *mcsrc++;
*mcdst = *mcsrc;
} else func_0033EA2C((s32)newmem, oldmem, mcsz);
} while (0);
func_0033CFC8(reent, oldmem);
    ((void (*)(u8 *))func_0033ECA8)(reent);
return newmem;
    }
    newmem = (u8 *)newp + 8;
split:
    if (newsize - nb >= 16) {
    remainder = (MChunk *)((u8 *)newp + nb);
    remainder_size = newsize - nb;
    newp->size = (newp->size & 1) | nb;
    remainder->size = remainder_size | 1;
    ((MChunk *)((u8 *)remainder + remainder_size))->size |= 1;
    func_0033CFC8(reent, (u8 *)remainder + 8);
    } else {
    newp->size = (newp->size & 1) | newsize;
    ((MChunk *)((u8 *)newp + newsize))->size |= 1;
    }
    ((void (*)(u8 *))func_0033ECA8)(reent);
return newmem;
}
