#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f32 countScale;

/* Returns the countScale factor (f32). */ f32 getCountScale(void) {
    return countScale;
}
