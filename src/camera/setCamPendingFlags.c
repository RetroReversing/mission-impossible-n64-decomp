#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 camPendingFlags;

/**
 * Sets bits in camPendingFlags.
 */
/* ORs the given bits into camPendingFlags. What reads those bits is not yet known. */ void setCamPendingFlags(s32 flags) {
    camPendingFlags |= flags;
}

