#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 setMusicTrackVolume();
s32 scriptStackTop();

/* Script command: starts the music track whose id is the script stack's second value, at the volume given by the third. */ void scriptSetMusicTrack(s32 obj, s32 script) {
    s32 track;

    track = scriptStackTop(script, 2) & 0xFFFF;
    setMusicTrackVolume(track, scriptStackTop(script, 3) & 0xFF);
}

