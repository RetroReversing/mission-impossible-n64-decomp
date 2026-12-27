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

void func_8006261C(void *arg0, u16 arg1) {
    u16 temp_v1;
    u32 temp_a2;
    void *temp_a3;
    void *var_v0;

    temp_a3 = M2C_FIELD(arg0, M2C_UNK **, 0xB8);
    temp_v1 = M2C_FIELD(temp_a3, u16 *, 0xE);
    temp_a2 = arg1 & 0xFFFF;
    if (temp_a2 < temp_v1) {
        if (temp_a2 == (temp_v1 - 1)) {
            var_v0 = M2C_FIELD(temp_a3, u16 *, 0xC) + temp_a3;
        } else {
            { long long phantom_wide = arg1; }
            var_v0 = M2C_FIELD(((temp_a2 * 2) + M2C_FIELD(arg0, s32 *, 0xBC)), u16 *, 2) + (s32)temp_a3;
        }
        if (M2C_FIELD(var_v0, u8 *, -1) == 0) {
            if (M2C_FIELD(arg0, u16 *, 0xA6) != (arg1 & 0xFFFF)) {
                M2C_FIELD(arg0, s32 *, 0xA8) = 1;
            }
            M2C_FIELD(arg0, u16 *, 0xA6) = arg1;
        }
    }
}

