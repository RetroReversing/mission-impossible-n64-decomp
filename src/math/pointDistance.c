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

f32 func_80073A30(f32);                        /* extern */

f32 sqrtf(f32);
/* Returns the distance between two 16-bit points, truncated to an integer; 0 when they are the same point. */ s16 pointDistance(void *from, void *to) {
    f32 distSq;
    f32 dist;
    s16 dy;
    s16 dx;
    s16 result;
    u16 fromY;

    dx = M2C_FIELD(to, u16 *, 0) - M2C_FIELD(from, u16 *, 0);
    fromY = M2C_FIELD(from, u16 *, 4);
    dy = M2C_FIELD(to, u16 *, 4) - fromY;
    distSq = (f32) ((dx * dx) + (dy * dy));
    result = 0;
    if (distSq == 0.0f) {
        return result;
    }
    dist = sqrtf(distSq);
    result = (s16) (s32) dist;
    return result;
}

