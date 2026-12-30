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

extern f64 kF64TwoPow32_ApplyDriftX;
extern f64 driftWrapOffsetZ;
extern f32 driftStepX;
extern f32 driftStepZ;

/* Adds driftStepX/driftStepZ per frame to vel.x and vel.z over dt frames. dt is read as unsigned, so negative values are corrected by 2^32 first. */ void applyDriftStep(void *vel, s32 dt) {
    f64 zFrames;
    f64 xFrames;

    xFrames = (f64) dt;
    if (dt < 0) {
        xFrames += kF64TwoPow32_ApplyDriftX;
    }
    zFrames = (f64) dt;
    M2C_FIELD(vel, f32 *, 0) = (f32) (M2C_FIELD(vel, f32 *, 0) + (driftStepX * (f32) xFrames));
    if (dt < 0) {
        zFrames += driftWrapOffsetZ;
    }
    M2C_FIELD(vel, f32 *, 8) = (f32) (M2C_FIELD(vel, f32 *, 8) + (driftStepZ * (f32) zFrames));
}

