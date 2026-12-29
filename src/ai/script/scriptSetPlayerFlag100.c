#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 setPlayerFlag100();
s32 scriptStackTop();

/* Script command: sets or clears the 0x100 player flag from the script stack value at depth 2. */ void scriptSetPlayerFlag100(s32 unused, s32 stack) {
    setPlayerFlag100(scriptStackTop(stack, 2) & 0xFF);
}

