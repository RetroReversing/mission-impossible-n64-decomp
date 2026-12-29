#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void setFadeAlpha();
s32 scriptStackTop();

/* Script command: sets the screen fade alpha from the value at depth 2 of the script stack. */ void scriptSetFadeAlphaFromStack(s32 unused, s32 stack) {
    setFadeAlpha(scriptStackTop(stack, 2) & 0xFF);
}

