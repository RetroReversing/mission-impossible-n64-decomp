#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 timerColonFlag1;

/* Returns the timer-mode-1 flag that picks a colon (MM:SS) instead of a space in the race timer text. */ u8 getTimerColonFlag1(void) {
    return timerColonFlag1;
}
