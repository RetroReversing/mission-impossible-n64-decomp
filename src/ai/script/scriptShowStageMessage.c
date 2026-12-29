#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 getStageDataList(void);
void setMessage(s8 *text, s16 duration);
s16 scriptStackTop(void *script, s32 depth);

/* Script op 0x85: shows the stage message at the stage data offset given by stack slot 2. The same slot value is passed as the duration. */
void scriptShowStageMessage(s32 unused, void *script) {
    s32 temp_s0;
    s32 temp_s0_2;

    temp_s0 = getStageDataList();
    temp_s0_2 = temp_s0 + scriptStackTop(script, 2);
    setMessage((s8 *)temp_s0_2, scriptStackTop(script, 2));
}

