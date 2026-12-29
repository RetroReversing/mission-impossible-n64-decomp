#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 startFadeOut();
s32 scriptStackTop();

/* Script command: starts a fade-out using the frame count at script stack depth 2. */ void scriptStartFadeOut(s32 unused, s32 stack) {
    startFadeOut(scriptStackTop(stack, 2) & 0xFFFF);
}

