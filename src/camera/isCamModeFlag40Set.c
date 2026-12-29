#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 getCamMode();

/* Returns whether bit 0x40 of the camera mode is set. */ s32 isCamModeFlag40Set(void) {
    s32 flagSet = getCamMode() & 0x40;
    return flagSet != 0;
}

