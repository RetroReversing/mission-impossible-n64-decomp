#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* identical to guTranslateF in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008E600 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to guTranslateF in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A5140 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80009390 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000AE80 in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AA8D0 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80047790 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800970E0 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guTranslateF in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to guTranslateF in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to guTranslateF in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to guTranslateF in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800D3690_code_800CAE6C in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80069700 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to guTranslateF in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007C010 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to guTranslateF in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guTranslateF in Glover (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000D820 in Forsaken (local match library) (matched), with its names changed by decompdecomp */
/* identical to guTranslateF in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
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

s32 guMtxIdentF();

/* Sets mtx to the identity matrix, then writes the translation x, y, z into its last row. */ void guTranslateF(void *mtx, f32 x, f32 y, f32 z) {
    guMtxIdentF(mtx);
    M2C_FIELD(mtx, f32 *, 0x30) = x;
    M2C_FIELD(mtx, f32 *, 0x34) = y;
    M2C_FIELD(mtx, f32 *, 0x38) = z;
}

