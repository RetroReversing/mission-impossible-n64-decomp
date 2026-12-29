#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* identical to cosAngle in MICROMACHINES64TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to cosAngle in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to cosAngle in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to cosAngle in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001F880 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to cosAngle in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to cosAngle in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to cosAngle in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s16 sinAngle(s32);                             /* extern */

/* Cosine of a 16-bit binary angle (0x10000 is a full turn), computed as sinAngle shifted by a quarter turn. */ s16 cosAngle(s32 angle) {
    return sinAngle((angle + 0x4000) & 0xFFFF);
}

