#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 releaseCollisionSlot();
s16 scriptStackTop();

/* Script opcode handler: releases the collision slot whose index is two entries below the top of the script stack. */ void scriptReleaseSlot(s32 unused, s32 stack) {
    releaseCollisionSlot(scriptStackTop(stack, 2));
}

