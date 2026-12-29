#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 setStageTimer();
s16 scriptStackTop();

/* Script command: sets the stage timer from script args 2 (minutes), 3 (seconds) and 4 (mode); see setStageTimer. */ void scriptSetStageTimer(s32 obj, s32 script) {
    s32 seconds;
    s32 minutes;

    minutes = scriptStackTop(script, 2) & 0xFFFF;
    seconds = scriptStackTop(script, 3) & 0xFFFF;
    setStageTimer(minutes, seconds, scriptStackTop(script, 4));
}

