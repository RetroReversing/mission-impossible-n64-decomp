#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* adapted from similar verified C in scriptSetMusicTrack in MISSION IMPOSSIBLE (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 setSplitParams();
s32 scriptStackTop();

/* Script command: passes the stack depth 2 and depth 3 values to setSplitParams. */ void scriptSetSplitParams(s32 ctx, s32 stack) {
    s32 first;

    first = scriptStackTop(stack, 2) & 0xFFFF;
    setSplitParams(first, scriptStackTop(stack, 3) & 65535);
}

