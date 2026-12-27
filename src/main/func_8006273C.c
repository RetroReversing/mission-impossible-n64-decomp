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

void func_8006273C(void *arg0, s32 arg1) {
    s32 var_v0;
    u16 temp_v0;
    u32 temp_s0;
    void *temp_a0;

    if (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0xB8), u16 *, 0) == 0xFFFF)
    {
        func_80057130("SOOL Engine: the interactor doesn't know the variable you want to read or write.");
    }
    temp_s0 = arg1 & 0xFFFF;
    if (temp_s0 < (u16) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0xB8), u16 *, 0))
    {
        func_80057130("SOOL Engine: the interactor doesn't know the variable you want to read or write.");
    }
    temp_a0 = M2C_FIELD(arg0, M2C_UNK **, 0xB8);
    temp_v0 = M2C_FIELD(temp_a0, u16 *, 2);
    if (temp_v0 == 0xFFFF)
    {
        var_v0 = temp_s0 < (u16) M2C_FIELD(temp_a0, u16 *, 0xC);
    }
    else
    {
      var_v0 = temp_s0 < temp_v0;
    }
    if (var_v0 == 0)
    {
        func_80057130("SOOL Engine: the interactor doesn't know the variable you want to read or write.");
    }
}

