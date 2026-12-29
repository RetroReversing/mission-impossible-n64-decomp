#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 textEnvR;
extern s8 textEnvG;
extern s8 textEnvB;

/**
 * Sets the RGB colour used for drawing text.
 */
void setTextColor(s8 r, s8 g, s8 b) {
    textEnvR = r;
    textEnvG = g;
    textEnvB = b;
}

