#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s16 D_80093D40;
extern u16 D_80093D42;

s32 func_8003BF74(void) {
    return (u16)(D_80093D42 + (D_80093D40 * 0x3C));
}
