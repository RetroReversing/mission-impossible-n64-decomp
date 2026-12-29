#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern s16 timerMinutes;
extern s16 timerSeconds;

/* Returns 1 when the stage timer has run out (0:00), otherwise 0. */
s32 isStageTimerExpired(void) {
    if (timerMinutes == 0 && timerSeconds == 0) {
        return 1;
    }
    return 0;
}

