#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 playerFlags;

/* Clears the given bits in playerFlags. */ void clearPlayerFlags(s32 mask) {
    playerFlags &= ~mask;
}
