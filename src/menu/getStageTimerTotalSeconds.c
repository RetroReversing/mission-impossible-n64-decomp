#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s16 timerMinutes;
extern u16 timerSeconds;

/* Returns the stage timer as total seconds: minutes * 60 plus the seconds part. */ s32 getStageTimerTotalSeconds(void) {
    return (u16)(timerSeconds + (timerMinutes * 0x3C));
}

