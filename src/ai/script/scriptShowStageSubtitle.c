#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 getStageDataList();
s32 showSubtitle();
s16 scriptStackTop();

/* Script command: shows the subtitle whose text lies at the stage data offset taken from the script stack. */ void scriptShowStageSubtitle(s32 obj, s32 script) {
    s32 temp_s0;

    temp_s0 = getStageDataList();
    showSubtitle(temp_s0 + scriptStackTop(script, 2));
}

