#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern u8 numControllers;
extern s32 rumblePakInitResult;

/* Returns the rumble pak init result for a controller slot, or 1 if the slot is past numControllers. */ s32 getRumbleInitResult(u16 controller) {
    if (controller < numControllers) {
        return (&rumblePakInitResult)[controller];
    }
    return 1;
}

