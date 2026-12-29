#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* identical to handleAudioUnderrun in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008CD18 in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to handleAudioUnderrun in ITF 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to handleAudioUnderrun in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004A87C in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80057960 in CAL SPEED (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
u32 readAiLength();                                /* extern */
extern s32 audioUnderrunPending;

/* Clears the audio underrun flag once the audio interface has no DMA length left. */ void handleAudioUnderrun(void) {
    if (((readAiLength() >> 2) == 0) && (audioUnderrunPending == 0)) {
        audioUnderrunPending = 0;
    }
}

