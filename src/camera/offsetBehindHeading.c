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

f32 wrapAngleDeg(f32); /* matched callee */
M2C_UNK rotateVec2Deg(f32, f32 *, f32 *);           /* extern */
extern struct { f32 value; } camYaw;

/* Rotates the local offset (localX, localZ) by the heading plus 180 degrees, so it points behind the heading. */
void offsetBehindHeading(f32 heading, f32 *outX, f32 *outZ, f32 localX, f32 localZ) {
    f32 yaw;

    yaw = heading + 180.0f;
    camYaw.value = yaw;
    camYaw.value = wrapAngleDeg(yaw);
    *outX = localX;
    *outZ = localZ;
    rotateVec2Deg(camYaw.value, outX, outZ);
}
