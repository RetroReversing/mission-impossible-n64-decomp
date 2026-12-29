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

/* Resets an object's state block to defaults: clears the counters, stores the three int parameters at +0x30..+0x38, the float value at +0, +0x14 and +0x28, and sets the scale at +0x3C to 1.0. */
void initObjState(void *obj, s32 param1, s32 param2, s32 param3, f32 value) {
    M2C_FIELD(obj, s32 *, 4) = 0;
    M2C_FIELD(obj, s32 *, 8) = 0;
    M2C_FIELD(obj, s32 *, 0xC) = 0;
    M2C_FIELD(obj, s32 *, 0x10) = 0;
    M2C_FIELD(obj, s32 *, 0x18) = 0;
    M2C_FIELD(obj, s32 *, 0x1C) = 0;
    M2C_FIELD(obj, s32 *, 0x20) = 0;
    M2C_FIELD(obj, s32 *, 0x24) = 0;
    M2C_FIELD(obj, s32 *, 0x2C) = 0;
    M2C_FIELD(obj, s32 *, 0x30) = param1;
    M2C_FIELD(obj, s32 *, 0x34) = param2;
    M2C_FIELD(obj, s32 *, 0x38) = param3;
    M2C_FIELD(obj, f32 *, 0) = value;
    M2C_FIELD(obj, f32 *, 0x14) = value;
    M2C_FIELD(obj, f32 *, 0x28) = value;
    M2C_FIELD(obj, f32 *, 0x3C) = 1.0f;
}

