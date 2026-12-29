#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* identical to guScaleF in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScaleF in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008C8B0 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScaleF in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A4EC0 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80009460 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000AC00 in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80047510 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802748C8 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80096E60 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AA650 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScaleF in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScaleF in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScaleF in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80021C30 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80067F70 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScaleF in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScaleF in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007BD90 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScaleF in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScaleF in Glover (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000D5A0 in Forsaken (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScaleF in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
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

/* Builds a float scale matrix in mtx: identity with x, y and z on the diagonal. */ void guScaleF(void *mtx, f32 x, f32 y, f32 z) {
    guMtxIdentF(mtx);
    M2C_FIELD(mtx, f32 *, 0) = x;
    M2C_FIELD(mtx, f32 *, 0x14) = y;
    M2C_FIELD(mtx, f32 *, 0x28) = z;
    M2C_FIELD(mtx, f32 *, 0x3C) = 1.0f;
}

