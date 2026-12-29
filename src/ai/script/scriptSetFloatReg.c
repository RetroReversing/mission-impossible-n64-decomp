#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void storeScriptFloat();
s16 scriptStackTop();

/* Script opcode handler: pops the value two entries below the top of the script stack and stores it in scriptFloatReg as a float. */ void scriptSetFloatReg(s32 ctx, s32 stack) {
    storeScriptFloat(scriptStackTop(stack, 2));
}

