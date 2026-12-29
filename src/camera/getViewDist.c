#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f32 viewDist;

/* Returns the view distance used to project screen points into the world. */ f32 getViewDist(void) {
    return viewDist;
}
