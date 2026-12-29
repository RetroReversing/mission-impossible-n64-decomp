#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 stageTimerTickFlag;

/* Returns the second stage timer flag byte (stageTimerTickFlag) that updateStageTimer checks. */ u8 getStageTimerFlag2(void) {
    return stageTimerTickFlag;
}

