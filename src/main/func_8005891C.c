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

int func_80003618();
s32 func_8005A820();
int func_80062614();
s32 func_80062718();
int func_80062734();
s16 func_800629E0();

s16 func_8005891C(void *arg0, s32 arg1) {
    s32 unset_v0;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_v0;
    s16 temp_v0_2;
    s8 **var_a0;
    u16 temp_v1;
    u16 var_s0;

    temp_s0 = func_80062734(M2C_FIELD(arg0, s8 **, 0xAC));
    unset_v0 = func_8005A820(temp_s0, (s32) func_800629E0(arg1, 2));
    temp_v0 = func_80062718(unset_v0);
    if (temp_v0 != 0) {
        var_s0 = M2C_FIELD(temp_v0, u16 *, 0x10);
        temp_s1 = func_80003618((s8 *) temp_v0);
        temp_v0_2 = func_800629E0(arg1, 3);
        var_a0 = *(s32 *)(((s32) (var_s0 << 0x10) >> 0xE) + temp_s1);
        if (var_a0 != NULL) {
            for (;;) {
                if (M2C_FIELD(var_a0, u8 *, 0x12) != (temp_v0_2)) {
                    temp_v1 = var_s0 + 1;
                    var_a0 = *(s32 *)(((s32) (temp_v1 << 0x10) >> 0xE) + temp_s1);
                    var_s0 = temp_v1;
                    if (var_a0 != NULL) {
                        continue;
                    }
                }
                break;
            }
            if (var_a0 != NULL) {
                var_s0++;
                M2C_FIELD(temp_v0, u16 *, 0x10) = var_s0;
                return func_80062614(*var_a0);
            }
            goto block_7;
        }
block_7:
        M2C_FIELD(temp_v0, u16 *, 0x10) = 0U;
        /* Duplicate return node #8. Try simplifying control flow for better match */
        return -1;
    }
    return -1;
}

