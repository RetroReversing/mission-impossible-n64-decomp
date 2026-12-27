#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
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

void buildSweepBounds(void *arg0) {
    f32 temp_fa0;
    f32 temp_ft2;
    f32 temp_ft2_2;

    temp_ft2 = M2C_FIELD(arg0, f32 *, 0x8C);
    temp_fa0 = temp_ft2 * M2C_FIELD(arg0, f32 *, 0x64);
    temp_ft2_2 = temp_ft2 * M2C_FIELD(arg0, f32 *, 0x6C);
    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) M2C_FIELD(arg0, f32 *, 0x30);
    M2C_FIELD(arg0, f32 *, 0x40) = (f32) M2C_FIELD(arg0, f32 *, 0x34);
    M2C_FIELD(arg0, f32 *, 0x44) = (f32) M2C_FIELD(arg0, f32 *, 0x38);
    if (temp_fa0 > 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x3C) = (f32) (M2C_FIELD(arg0, f32 *, 0x3C) + temp_fa0);
    } else {
        M2C_FIELD(arg0, f32 *, 0x30) = (f32) (M2C_FIELD(arg0, f32 *, 0x30) + temp_fa0);
    }
    if (temp_ft2_2 > 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x44) = (f32) (M2C_FIELD(arg0, f32 *, 0x44) + temp_ft2_2);
    } else {
        M2C_FIELD(arg0, f32 *, 0x38) = (f32) (M2C_FIELD(arg0, f32 *, 0x38) + temp_ft2_2);
    }
    M2C_FIELD(arg0, f32 *, 0x74) = (f32) M2C_FIELD(arg0, f32 *, 0x68);
    if (temp_fa0 == 0.0f) {
        M2C_FIELD(arg0, s16 *, 0x48) = -1;
        M2C_FIELD(arg0, f32 *, 0x70) = 0.0f;
    } else {
        M2C_FIELD(arg0, s16 *, 0x48) = 0;
        M2C_FIELD(arg0, f32 *, 0x70) = (f32) (M2C_FIELD(arg0, f32 *, 0x6C) / M2C_FIELD(arg0, f32 *, 0x64));
    }
    if (temp_ft2_2 == 0.0f) {
        M2C_FIELD(arg0, s16 *, 0x48) = 1;
        M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
    } else {
        M2C_FIELD(arg0, f32 *, 0x78) = M2C_FIELD(arg0, f32 *, 0x64) / M2C_FIELD(arg0, f32 *, 0x6C);
    }
}

