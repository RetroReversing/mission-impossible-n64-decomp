#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f32 secondaryRange;

/* Stores the secondary weapon range, set alongside aimRange for the current weapon. */ void setSecondaryRange(f32 range) {
    secondaryRange = range;
}
