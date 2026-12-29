#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern u8 numControllers;
extern char rumbleChannels[];
extern u8 rumblePakMask;

/* Returns the rumble channel for a controller, or 0 if it has no rumble pak. */ u8 getRumbleChannel(s32 controller) {
    u32 index;

    index = controller & 0xFF;
    if (((s32) rumblePakMask >> index) & 1) {
        if (index < (u8) numControllers) {
            return *(rumbleChannels + index);
        }
    }
    return 0;
}
