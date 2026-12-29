#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* identical to __nextSampleTime in QUAKE II (local match library) (matched), with its names changed by decompdecomp */
/* identical to __nextSampleTime in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __nextSampleTime in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80015138 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004D138 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8027BE10 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007A338 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __nextSampleTime in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to __nextSampleTime in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to __nextSampleTime in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80024438 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __nextSampleTime in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to __nextSampleTime in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __nextSampleTime in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to __nextSampleTime in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to __nextSampleTime in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __nextSampleTime in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __nextSampleTime in Glover (local match library) (matched), with its names changed by decompdecomp */
/* identical to __nextSampleTime in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK debugAssertFail(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */

/* Finds the queued voice whose sample time is soonest after the synth's current time, stores it in nextVoice and returns its time. */ s32 __nextSampleTime(void *synth, void **nextVoice) {
    s32 minDelta;
    void *voice;

    minDelta = 0x7FFFFFFF;
    if (M2C_FIELD(synth, void **, 0) == NULL) {
        debugAssertFail("EX", "synthesizer.c", 0x133);
    }
    *nextVoice = NULL;
    voice = M2C_FIELD(synth, void **, 0);
    if (voice != NULL) {
        do {
            if ((M2C_FIELD(voice, s32 *, 0x10) - M2C_FIELD(synth, s32 *, 0x20)) < minDelta) {
                *nextVoice = voice;
                minDelta = M2C_FIELD(voice, s32 *, 0x10) - M2C_FIELD(synth, s32 *, 0x20);
            }
            voice = M2C_FIELD(voice, void **, 0);
        } while (voice != NULL);
    }
    return M2C_FIELD(*nextVoice, s32 *, 0x10);
}

