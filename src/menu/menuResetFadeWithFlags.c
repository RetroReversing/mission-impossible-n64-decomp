#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s16 titleAnimStep;
extern s16 menuFadeTimer;
extern s16 menuFadeLevel;
extern s16 menuFlags;

/* Resets the menu fade timers and title animation step, then sets menuFlags to the given value. */ void menuResetFadeWithFlags(s16 flags) {
    menuFadeTimer = 0;
    menuFadeLevel = 0xFF;
    titleAnimStep = 0;
    menuFlags = flags;
}

