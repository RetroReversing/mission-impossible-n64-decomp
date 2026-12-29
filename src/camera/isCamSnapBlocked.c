#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 moveBlocked();
extern char camSnapX[];
extern s32 camTargets;
extern s32 camTargetB;

/* Returns 1 if the camera's snap point cannot see one of three nearby points: a point 0x98 bytes before it, or the points at +0x18 of the two camera targets. */
s32 isCamSnapBlocked(void) {
    s32 blocked;

    if (moveBlocked(camSnapX, camSnapX - 0x98, 1) & 0xFF) {
        blocked = 1;
    } else if (moveBlocked(camSnapX, camTargets + 0x18, 1) & 0xFF) {
        blocked = 1;
    } else {
        blocked = (moveBlocked(camSnapX, camTargetB + 0x18, 1) & 0xFF) != 0;
    }
    return blocked;
}
