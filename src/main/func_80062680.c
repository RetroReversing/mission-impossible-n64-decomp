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

M2C_UNK func_80057130(M2C_UNK *);                   /* extern */

void func_80062680(void *arg0, s32 arg1) {
    u32 temp_s0;
    void *temp_a0;
    void *var_v0;

    temp_s0 = arg1 & 0xFFFF;
    if (temp_s0 >= (u16) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0xB8), u16 *, 0xE)) {
        func_80057130("SOOL Engine: impossible to access a method cause of an incorrect method id.");
    }
    temp_a0 = M2C_FIELD(arg0, M2C_UNK **, 0xB8);
    if (temp_s0 == (M2C_FIELD(temp_a0, u16 *, 0xE) - 1)) {
        var_v0 = M2C_FIELD(temp_a0, u16 *, 0xC) + temp_a0;
        if (M2C_FIELD(var_v0, u8 *, -1) != 2) {
            func_80057130("SOOL Engine: impossible to access a method cause of an incorrect method id.");
        }
    } else {
        var_v0 = M2C_FIELD(((temp_s0 * 2) + M2C_FIELD(arg0, s32 *, 0xBC)), u16 *, 2) + (s32)temp_a0;
        if (M2C_FIELD(var_v0, u8 *, -1) != 2) {
            func_80057130("SOOL Engine: impossible to access a method cause of an incorrect method id.");
        }
    }
}

