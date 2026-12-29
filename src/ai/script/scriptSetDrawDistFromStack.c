#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* draft from the matched look-alike scriptSetPlayerFlag1000FromStack (100% similar), tried by autopilot */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 setDrawDistSq();
s32 scriptStackTop();

/* Script command: sets the squared draw distance from the 16-bit value at depth 2 of the script stack. */ void scriptSetDrawDistFromStack(s32 unused, s32 stack) {
    setDrawDistSq(scriptStackTop(stack, 2) & 65535);
}

