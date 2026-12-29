#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* identical to func_8008B730 in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80065014 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002CF94 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80053254 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004E2F8 in Wetrix (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80059A14 in NITRO64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80072CD4 in Wipeout 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008BA54 in Virtual Pool 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008D4C8 in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AC764 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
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

/* Clears the voice's field at +0xAA, stores the next sequence byte in its field at +0xAC, and returns the pointer to the byte after it. */ void *readSeqByteParam(void *voice, const u8 *seqData) {
    M2C_FIELD(voice, s16 *, 0xAA) = 0;
    M2C_FIELD(voice, s16 *, 0xAC) = (s16) *seqData;
    return seqData + 1;
}

