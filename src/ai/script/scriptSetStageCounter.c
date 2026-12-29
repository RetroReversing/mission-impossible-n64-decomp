#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* draft from the matched look-alike scriptSetValue (100% similar), tried by autopilot */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void setStageCounter();
s16 scriptStackTop();

/* Script opcode handler: stores the value two entries below the top of the script stack in stageCounter. */ void scriptSetStageCounter(s32 unused, s32 stack) {
    setStageCounter(scriptStackTop(stack, 2));
}

