#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 rngState;

/* Sets the random number generator state (rngState) to the given seed. */ void randomSetSeed(s32 seed) {
    rngState = seed;
}
