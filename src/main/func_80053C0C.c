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

extern f64 D_80092140;
extern s32 D_800BA97C;

s16 func_80053C0C(void *arg0, s32 arg1) {
    f32 var_fv1;
    s32 var_v0;
    s32 temp_a1;
    void *var_a1;

    temp_a1 = arg1 & 0xFFFF;
    if (M2C_FIELD(arg0, u16 *, 0x6C) == temp_a1)
    {
        var_a1 = arg0 + 0x68;
        goto block_6;
    }
    if (M2C_FIELD(arg0, u16 *, 0x8C) == temp_a1)
    {
        var_a1 = arg0 + 0x88;
        goto block_6;
    }
    if (M2C_FIELD(arg0, u16 *, 0xAC) != temp_a1)
    {
      var_v0 = -1;
    }
    else
    {
        var_a1 = arg0 + 0xA8;
block_6:
        var_fv1 = (f32) (((f64) M2C_FIELD(var_a1, f32 *, 0xC) * D_80092140) / (f64) (f32) (M2C_FIELD(((M2C_FIELD(var_a1, u16 *, 4) * 0xC) + D_800BA97C), u16 *, 2) - 1));
        if (M2C_FIELD(var_a1, f32 *, 8) < 0.0f)
        {
            var_fv1 = (f32) (D_80092140 - (f64) var_fv1);
        }
        var_v0 = (s16) (s32) var_fv1;
    }
    return var_v0;
}

