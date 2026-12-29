#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s16 titleAnimStep;
extern s16 menuFadeTimer;
extern s16 menuFadeLevel;
extern s16 menuFlags;

/* Resets the menu fade state: fade level to 0xFF, fade timer and title animation step to 0, and menuFlags to 0x80. */ void menuResetFade(void) {
    menuFadeLevel = 0xFF;
    menuFadeTimer = 0;
    titleAnimStep = 0;
    menuFlags = 0x80;
}

