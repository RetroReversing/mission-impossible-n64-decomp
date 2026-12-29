#include "common.h"

extern u8 numControllers;
extern s32 rumbleInitResult;

/* Returns the rumble pak init result for a controller slot, or 1 if the slot is past numControllers. */ s32 getRumbleInitResult(u16 controller) {
    if (controller < numControllers) {
        return (&rumbleInitResult)[controller];
    }
    return 1;
}
