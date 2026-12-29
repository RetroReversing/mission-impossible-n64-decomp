#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u16 camMode;

/**
 * Tests whether the camera mode is 0x20 or 0x21.
 */
s32 isCamMode20To21(void) {
    return (u32) (camMode - 0x20) < 2U;
}

