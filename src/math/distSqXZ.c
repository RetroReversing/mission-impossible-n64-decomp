#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* identical to func_80039AB8 in Top Gear Overdrive (matched), with its names changed by decompdecomp */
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

/* Squared distance between two positions in the XZ plane (Y ignored). Positions are Vec3f-style: x at +0, z at +8. */ f32 distSqXZ(void *from, void *to) {
    f32 dz;
    f32 dx;

    dx = M2C_FIELD(to, f32 *, 0) - M2C_FIELD(from, f32 *, 0);
    dz = M2C_FIELD(to, f32 *, 8) - M2C_FIELD(from, f32 *, 8);
    return (dx * dx) + (dz * dz);
}

