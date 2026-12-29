#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Script op: if drawing is enabled, pops three stack values and passes them to setScriptRgb as the colour bytes. */ void scriptSetDrawColor(s32 ctx, s32 stack) {
    s32 g;
    s32 r;

    if (isDrawEnabled() & 0xFF) {
        r = scriptStackTop(stack, 2) & 0xFF;
        g = scriptStackTop(stack, 3) & 0xFF;
        setScriptRgb(r, g, scriptStackTop(stack, 4) & 0xFF);
    }
}

