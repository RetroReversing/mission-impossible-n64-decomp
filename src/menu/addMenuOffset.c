#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns base plus a 16-bit unsigned offset, such as a menu position read from a menu table. */ s32 addMenuOffset(s32 base, s32 offset) {
    return base + (offset & 0xFFFF);
}

