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

void func_800450E8(void *arg0, void *arg1) {
    u16 temp_a1;
    u16 temp_v0;
    u16 temp_v0_2;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0);
    M2C_FIELD(arg1, u16 *, 8) = temp_v0;
    M2C_FIELD(arg1, u16 *, 2) = temp_v0;
    temp_v0_2 = M2C_FIELD(arg0, u16 *, 2);
    M2C_FIELD(arg1, u16 *, 0xA) = temp_v0_2;
    M2C_FIELD(arg1, u16 *, 4) = temp_v0_2;
    temp_a1 = M2C_FIELD(arg0, u16 *, 4);
    M2C_FIELD(arg1, u16 *, 0xC) = temp_a1;
    M2C_FIELD(arg1, u16 *, 6) = temp_a1;
    M2C_FIELD(arg1, u16 *, 4) = (u16) (M2C_FIELD(arg1, u16 *, 4) - M2C_FIELD(arg1, u16 *, 0x1C));
    M2C_FIELD(arg1, u16 *, 0xA) = (u16) (M2C_FIELD(arg1, u16 *, 0xA) + M2C_FIELD(arg1, u16 *, 0x16));
    if (M2C_FIELD(arg0, u8 *, 0xE) & 1) {
        M2C_FIELD(arg1, u16 *, 2) = (u16) (M2C_FIELD(arg1, u16 *, 2) - M2C_FIELD(arg1, u16 *, 0x1A));
        M2C_FIELD(arg1, u16 *, 8) = (u16) (M2C_FIELD(arg1, u16 *, 8) + M2C_FIELD(arg1, u16 *, 0x14));
        return;
    }
    M2C_FIELD(arg1, u16 *, 6) = (u16) (M2C_FIELD(arg1, u16 *, 6) - M2C_FIELD(arg1, u16 *, 0x1A));
    M2C_FIELD(arg1, u16 *, 0xC) = (u16) (M2C_FIELD(arg1, u16 *, 0xC) + M2C_FIELD(arg1, u16 *, 0x14));
}

