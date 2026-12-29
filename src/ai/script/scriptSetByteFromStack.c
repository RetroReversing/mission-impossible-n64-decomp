#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void setScriptByteVar();
s32 scriptStackTop();

/* Script command: stores the byte at depth 2 of the script stack in scriptByteVar. */ void scriptSetByteFromStack(s32 arg0, s32 stack) {
    setScriptByteVar(scriptStackTop(stack, 2) & 0xFF);
}

