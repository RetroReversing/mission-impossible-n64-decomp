#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

f32 cosRad(f32);                             /* extern */
f32 sinRad(f32);                             /* extern */
M2C_UNK guMtxIdentF(void *);                        /* extern */
extern f64 kPiDoubleMtxFromAngles;
extern f64 kF64Deg180MtxFromAngles;

/* Builds a 4x4 rotation matrix from two angles (in the game's angle units), with the angles converted to radians first. */ void mtxFromAngles(void *mtx, f32 angleX, f32 angleY) {
    f32 radX;
    f32 cosY;
    f32 radY;
    f32 sinY;
    f32 cosX;
    f32 sinX;

    radX = (f32) (((f64) angleX * kPiDoubleMtxFromAngles) / kF64Deg180MtxFromAngles);
    radY = (f32) (((f64) angleY * kPiDoubleMtxFromAngles) / kF64Deg180MtxFromAngles);
    sinX = sinRad(radX);
    cosX = cosRad(radX);
    sinY = sinRad(radY);
    cosY = cosRad(radY);
    guMtxIdentF(mtx);
    M2C_FIELD(mtx, f32 *, 0) = cosY;
    M2C_FIELD(mtx, f32 *, 4) = sinY;
    M2C_FIELD(mtx, s32 *, 8) = 0;
    M2C_FIELD(mtx, f32 *, 0x18) = sinX;
    M2C_FIELD(mtx, f32 *, 0x28) = cosX;
    M2C_FIELD(mtx, f32 *, 0x14) = (f32) (cosX * cosY);
    M2C_FIELD(mtx, f32 *, 0x20) = (f32) (sinX * sinY);
    M2C_FIELD(mtx, f32 *, 0x10) = (f32) (-cosX * sinY);
    M2C_FIELD(mtx, f32 *, 0x24) = (f32) (-sinX * cosY);
}

