#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 playerFlags;

/**
 * Sets bits in playerFlags.
 */
void setPlayerFlags(s32 flags) {
    playerFlags |= flags;
}
