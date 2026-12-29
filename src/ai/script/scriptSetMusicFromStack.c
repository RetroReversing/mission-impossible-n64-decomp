#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 setMusicTrack();
s32 scriptStackTop();

/* Script command: starts the track whose id is at depth 2 of the script stack as the music. */ void scriptSetMusicFromStack(s32 unused, s32 stack) {
    setMusicTrack(scriptStackTop(stack, 2) & 0xFFFF);
}

