#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u16 camMode;
extern u8 camUseOverride;

/* Returns 1 when the camera is in a bit-3 mode below 0x10 and no camera override is in use, else 0. */ s32 camIsBit3ModeFree(void) {

    if ((camMode & 8) && ((u16) camMode < 0x10U) && camUseOverride == 0) {
        return 1;
    }
    return 0;
}

