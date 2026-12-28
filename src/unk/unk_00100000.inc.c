#include "common.h"
#include "variables.h"
#include "functions.h"


/* hand-written: a lone nop before the entry point */
__asm__(
    ".set noreorder\n"
    ".globl func_00100000\n"
    ".ent func_00100000\n"
    "func_00100000:\n"
    "    nop\n"
    "    nop\n"
    ".end func_00100000\n"
    ".set reorder\n"
);
