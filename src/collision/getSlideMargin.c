#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f32 slideMargin;

/* Returns the margin kept between a slid position and the collision box face. */ f32 getSlideMargin(void) {
    return slideMargin;
}
