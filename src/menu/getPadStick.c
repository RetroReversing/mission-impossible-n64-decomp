#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u16 button; s8 stick_x; s8 stick_y; u8 errno; } Pad;
extern u8 numControllers;
extern Pad padData[];

/* Reads the first connected controller without an error and returns its analog stick, clamped to +/-80; both outputs are 0 when no pad is connected. */ void getPadStick(s8 *stickX, s8 *stickY) {
    u16 padIdx;

    for (padIdx = 0; padIdx < numControllers; padIdx++) { if (padData[padIdx].errno == 0) break; }
    if (padIdx < numControllers && padData[padIdx].errno == 0) {
        *stickX = padData[padIdx].stick_x;
        *stickY = padData[padIdx].stick_y;
        if (*stickX < -80) { *stickX = -80; } else if (*stickX > 80) { *stickX = 80; }
        if (*stickY < -80) { *stickY = -80; } else if (*stickY > 80) { *stickY = 80; }
    } else {
        *stickX = *stickY = 0;
    }
}

