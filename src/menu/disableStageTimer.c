#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void freeStageTimerBlock(void); /* matched callee */
extern s8 timerEnabled;
extern s16 timerMode;
extern s8 timerToggle;

/* Turns the stage timer off and clears its mode and toggle, then resets the timer display. */ void disableStageTimer(void) {
    timerMode = 0;
    timerToggle = 0;
    timerEnabled = 0;
    freeStageTimerBlock();
}

