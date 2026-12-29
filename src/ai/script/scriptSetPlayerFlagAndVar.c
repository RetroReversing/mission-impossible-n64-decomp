#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void setScriptVar();
s32 setPlayerFlag400();
s16 scriptStackTop();

/* Script command: sets or clears the player 0x400 flag from stack depth 2, and stores the stack depth 3 value in scriptVar. */ void scriptSetPlayerFlagAndVar(s32 ctx, s32 stack) {
    setPlayerFlag400(scriptStackTop(stack, 2) & 0xFF);
    setScriptVar(scriptStackTop(stack, 3));
}

