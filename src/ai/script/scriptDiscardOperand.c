#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* identical to func_803EADBC_code_803E3850 in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 scriptStackTop();

/* Script op: reads the second operand from the script stack and throws it away. */ void scriptDiscardOperand(s32 arg0, s32 stack) {
    scriptStackTop(stack, 2);
}

