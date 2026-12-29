#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 subtitleShown;
extern s32 subtitleText;

/* Hides the current subtitle by clearing its text id and its shown flag. */ void clearSubtitle(void) {
    subtitleText = 0;
    subtitleShown = 0;
}
