#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 setCamModeOverride();
s16 scriptStackTop();

/* Script opcode handler: enables or disables the camera mode override from the value two entries below the top of the script stack. */ void scriptSetCamOverride(s32 unused, s32 stack) {
    setCamModeOverride(scriptStackTop(stack, 2));
}

