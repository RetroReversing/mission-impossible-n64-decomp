#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* identical to func_8008BAD8 in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80065400 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002D380 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80053640 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004E6C8 in Wetrix (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80059E00 in NITRO64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800730C0 in Wipeout 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008BE40 in Virtual Pool 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008D8BC in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800ACB50 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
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

void *func_80071E74(void *arg0, const u8 *arg1) {
    M2C_FIELD(arg0, s8 *, 0xCA) = 0;
    M2C_FIELD(arg0, u8 *, 0xCB) = (u8) *arg1;
    return arg1 + 1;
}

