#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* draft from the matched look-alike scriptSetPlayerFlag1000FromStack (100% similar), tried by autopilot */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 setPlayerFlagBit22();
s32 scriptStackTop();

/* Script command: sets or clears player flag bit 0x400000 from the value at depth 2 of the script stack. */ void scriptSetPlayerFlagBit22FromStack(s32 unused, s32 stack) {
    setPlayerFlagBit22(scriptStackTop(stack, 2) & 0xFF);
}

