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

/* Grows the sweep's min/max box along X and Z by one frame's movement, and sets the sweep's per-axis step fractions for the hit test. */ void computeSweepBounds(void *sweep) {
    f32 stepX;
    f32 frameScale;
    f32 stepZ;

    frameScale = M2C_FIELD(sweep, f32 *, 0x8C);
    stepX = frameScale * M2C_FIELD(sweep, f32 *, 0x64);
    stepZ = frameScale * M2C_FIELD(sweep, f32 *, 0x6C);
    M2C_FIELD(sweep, f32 *, 0x3C) = (f32) M2C_FIELD(sweep, f32 *, 0x30);
    M2C_FIELD(sweep, f32 *, 0x40) = (f32) M2C_FIELD(sweep, f32 *, 0x34);
    M2C_FIELD(sweep, f32 *, 0x44) = (f32) M2C_FIELD(sweep, f32 *, 0x38);
    if (stepX > 0.0f) {
        M2C_FIELD(sweep, f32 *, 0x3C) = (f32) (M2C_FIELD(sweep, f32 *, 0x3C) + stepX);
    } else {
        M2C_FIELD(sweep, f32 *, 0x30) = (f32) (M2C_FIELD(sweep, f32 *, 0x30) + stepX);
    }
    if (stepZ > 0.0f) {
        M2C_FIELD(sweep, f32 *, 0x44) = (f32) (M2C_FIELD(sweep, f32 *, 0x44) + stepZ);
    } else {
        M2C_FIELD(sweep, f32 *, 0x38) = (f32) (M2C_FIELD(sweep, f32 *, 0x38) + stepZ);
    }
    M2C_FIELD(sweep, f32 *, 0x74) = (f32) M2C_FIELD(sweep, f32 *, 0x68);
    if (stepX == 0.0f) {
        M2C_FIELD(sweep, s16 *, 0x48) = -1;
        M2C_FIELD(sweep, f32 *, 0x70) = 0.0f;
    } else {
        M2C_FIELD(sweep, s16 *, 0x48) = 0;
        M2C_FIELD(sweep, f32 *, 0x70) = (f32) (M2C_FIELD(sweep, f32 *, 0x6C) / M2C_FIELD(sweep, f32 *, 0x64));
    }
    if (stepZ == 0.0f) {
        M2C_FIELD(sweep, s16 *, 0x48) = 1;
        M2C_FIELD(sweep, f32 *, 0x78) = 0.0f;
    } else {
        M2C_FIELD(sweep, f32 *, 0x78) = M2C_FIELD(sweep, f32 *, 0x64) / M2C_FIELD(sweep, f32 *, 0x6C);
    }
}

