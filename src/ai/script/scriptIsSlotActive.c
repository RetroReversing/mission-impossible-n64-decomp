#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s16 isSlotActive();
s16 scriptStackTop();

/* Script command: returns whether the collision slot named by script arg 2 is active. */ s16 scriptIsSlotActive(s32 ctx, s32 scriptArgs) {
    return isSlotActive(scriptStackTop(scriptArgs, 2));
}
