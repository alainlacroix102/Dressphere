#ifndef COMMON_H
#define COMMON_H

typedef signed char        s8;
typedef unsigned char      u8;
typedef signed short       s16;
typedef unsigned short     u16;
typedef signed int         s32;
typedef unsigned int       u32;
typedef signed long        s64;  /* EE eabi64: long is 64-bit */
typedef unsigned long      u64;
typedef float              f32;

#ifndef NULL
#define NULL ((void*)0)
#endif

#include "include_asm.h"

#endif /* COMMON_H */
