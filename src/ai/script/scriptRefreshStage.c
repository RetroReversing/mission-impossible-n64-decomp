#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* identical to func_8005D248 (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 getStageDataList();
s32 showStageSubtitle();
s16 scriptStackTop();

/* Script command: takes the stage entry at the script stack value of depth 2, offset from the stage data list, and refreshes it. */
void scriptRefreshStage(s32 unused, s32 stack) {
    s32 stageData;

    stageData = getStageDataList();
    showStageSubtitle(stageData + scriptStackTop(stack, 2));
}
