#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 setPlayerFlag1000();
s32 scriptStackTop();

/* Script command: sets or clears the player flag 0x1000 from the value at depth 2 of the script stack. */ void scriptSetPlayerFlag1000FromStack(s32 unused, s32 stack) {
    setPlayerFlag1000(scriptStackTop(stack, 2) & 0xFF);
}

