#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8003C348(s32); /* matched callee */
s32 func_8005A074(void) {
    return func_8003C348(0x200000) & 0xFF;
}
