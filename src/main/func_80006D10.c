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

s32 func_800025F0(void *, s32); /* matched callee */
M2C_UNK func_800025DC(s32 *, M2C_UNK);              /* extern */
s32 func_80006AC0();                     /* extern */
M2C_UNK func_800627F4(s32, M2C_UNK, M2C_UNK);       /* extern */

s32 func_80006D10(void *arg0, s32 arg1) {
    s32 *temp_a0;
    s32 temp_a0_2;
    s32 var_s1;
    s32 var_s3;
    u16 temp_v1_2;

    var_s3 = func_80006AC0(arg0 + 0x68);
    if ((var_s3 & 0xFF) && (func_800025F0(M2C_FIELD(arg0, s32 **, 0xBC8), 1) & 0xFF) && (M2C_FIELD(arg0, u8 *, 0x6F) & 4)) {
        temp_a0 = M2C_FIELD(arg0, s32 **, 0xBC8);
        if (temp_a0 != NULL) {
            temp_a0_2 = *temp_a0;
            if (temp_a0_2 != 0) {
                func_800627F4(temp_a0_2, 1, 0);
                func_800025DC(M2C_FIELD(arg0, s32 **, 0xBC8), 1);
                M2C_FIELD(arg0, u8 *, 0x6F) = (u8) (M2C_FIELD(arg0, u8 *, 0x6F) & 0xFB);
            }
        }
    }
    if (M2C_FIELD(arg0, u16 *, 0x62) != 0) {
        var_s1 = M2C_FIELD(arg0, s32 *, 0x98);
        if (var_s1 == 0) {
            temp_v1_2 = 0;
            do { var_s1 = arg1; } while (0);
        }
        var_s3 |= func_80006AC0(arg0 + 0x88, arg1);
        if ((M2C_FIELD(arg0, s32 *, 0x98)) == var_s1) {
            M2C_FIELD(arg0, u16 *, 0x60) = M2C_FIELD(arg0, u16 *, 0x60) + 1;
        } else {
            M2C_FIELD(arg0, u16 *, 0x60) = M2C_FIELD(arg0, u16 *, 0x60) + ((M2C_FIELD(arg0, s32 *, 0x98)) - var_s1);
        }
        temp_v1_2 = M2C_FIELD(arg0, u16 *, 0x62);
        if (temp_v1_2 < (u16) M2C_FIELD(arg0, u16 *, 0x60)) {
            M2C_FIELD(arg0, u16 *, 0x60) = temp_v1_2;
        }
    }
    return var_s3 & 0xFF;
}

