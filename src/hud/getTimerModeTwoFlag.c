#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 timerBlinkPhase;

/* Returns the flag (timerBlinkPhase) that enables the timer display for timer mode 2. */ u8 getTimerModeTwoFlag(void) {
    return timerBlinkPhase;
}
