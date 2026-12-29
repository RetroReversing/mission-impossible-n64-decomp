#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void osContSetCh(s32);
extern u8 numControllers;

/* Sets numControllers to count, clamped to 1-4 (0 or a value above 4 falls back), and applies it to osContSetCh. */ void setControllerCount(u8 count) {
    u8 clamped;
    u32 requested;

    clamped = count;
    requested = clamped;
    if (requested >= 5) {
        clamped = 4;
    } else if (requested == 0) {
        clamped = 1;
    }
    numControllers = clamped;
    osContSetCh(clamped);
}

