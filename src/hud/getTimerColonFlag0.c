#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 timerColonFlag0;

/* Returns the timer-mode-0 flag that picks a colon (MM:SS) instead of a space in the race timer text. */ u8 getTimerColonFlag0(void) {
    return timerColonFlag0;
}
