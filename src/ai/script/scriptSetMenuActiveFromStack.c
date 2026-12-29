#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* draft from the matched look-alike scriptSetPlayerFlagBit22FromStack (100% similar), tried by autopilot */
/* draft from the matched look-alike scriptSetPlayerFlag1000FromStack (100% similar), tried by autopilot */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 setMenuActive();
s32 scriptStackTop();

/* Script command: sets the menu-active flag from the value at depth 2 of the script stack. */ void scriptSetMenuActiveFromStack(s32 unused, s32 stack) {
    setMenuActive(scriptStackTop(stack, 2) & 0xFF);
}

