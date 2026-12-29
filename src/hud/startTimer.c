#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 getFrameCount(void); /* matched callee */
extern s8 timerRunning;
extern s32 timerBaseFrame;

/* Starts the game timer: records the current frame as timerBaseFrame and sets timerRunning. */ void startTimer(void) {
    timerBaseFrame = getFrameCount();
    timerRunning = 1;
}
