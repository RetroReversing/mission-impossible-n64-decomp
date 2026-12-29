#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s16 prevRectCount;

/* Returns how many rects are in the previous-frame rect table (prevRectCount). */ s16 getPrevRectCount(void) {
    return prevRectCount;
}
