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

extern f32 D_800A9210;
extern f32 D_800A9218;
extern s32 D_800A9228;
extern s32 D_800A922C;
extern s32 D_800A9230;

void func_8001F43C(void *arg0) {
    s32 temp_lo;
    s32 temp_lo_2;

    M2C_FIELD(arg0, s16 *, 0) = (s16) (s32) ((f32) M2C_FIELD(arg0, s16 *, 0) - D_800A9210);
    M2C_FIELD(arg0, s16 *, 4) = (s16) (s32) ((f32) M2C_FIELD(arg0, s16 *, 4) - D_800A9218);
    if (M2C_FIELD(arg0, s16 *, 0) <= 0) {
        M2C_FIELD(arg0, s16 *, 0) = 1;
    }
    if (M2C_FIELD(arg0, s16 *, 4) <= 0) {
        M2C_FIELD(arg0, s16 *, 4) = 1;
    }
    temp_lo = (s16) M2C_FIELD(arg0, s16 *, 0) / (s32) D_800A9230;
    M2C_FIELD(arg0, s16 *, 0) = (s16) temp_lo;
    if ((s16) temp_lo >= D_800A9228) {
        M2C_FIELD(arg0, s16 *, 0) = (s16) (D_800A9228 - 1);
    }
    temp_lo_2 = (s16) M2C_FIELD(arg0, s16 *, 4) / (s32) D_800A9230;
    M2C_FIELD(arg0, s16 *, 4) = (s16) temp_lo_2;
    if ((s16) temp_lo_2 >= D_800A922C) {
        M2C_FIELD(arg0, s16 *, 4) = (s16) (D_800A922C - 1);
    }
    M2C_FIELD(arg0, s16 *, 2) = (s16) ((u16) M2C_FIELD(arg0, s16 *, 0) + (M2C_FIELD(arg0, s16 *, 4) * D_800A9228));
}

