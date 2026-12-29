#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 aspectRatioIdx;

/* Returns the index of the chosen aspect ratio setting. */ u8 getAspectRatioIdx(void) {
    return aspectRatioIdx;
}
