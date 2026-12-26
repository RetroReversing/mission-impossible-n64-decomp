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

void *func_8006B790(s32);                           /* extern */
M2C_UNK func_8006B8F8(void *);                      /* extern */
M2C_UNK func_80082DC0(void *, M2C_UNK, s32);        /* extern */

void *func_8000E8F4(u16 arg0, s32 arg1) {
    s32 temp_s2;
    void *temp_v0;
    void *var_s0;

    var_s0 = func_8006B790(0xC);
    if (var_s0 != NULL) {
        temp_s2 = arg0 * 0x10;
        M2C_FIELD(var_s0, s16 *, 0) = arg0;
        M2C_FIELD(var_s0, s32 *, 4) = arg1;
        temp_v0 = func_8006B790(temp_s2);
        M2C_FIELD(var_s0, M2C_UNK **, 8) = temp_v0;
        if (temp_v0 != NULL) {
            func_80082DC0(temp_v0, 0, temp_s2);
            return var_s0;
        }
        func_8006B8F8(var_s0);
        var_s0 = NULL;
        goto block_4;
    }
block_4:
    return var_s0;
}

