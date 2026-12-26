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

M2C_UNK func_8006B8F8(s32);                         /* extern */

void func_8000E74C(void *arg0) {
    s32 temp_a0;
    s32 temp_s0;
    s32 var_s2;

    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        var_s2 = 0;
        if (M2C_FIELD(arg0, u16 *, 0) != 0) {
            do {
                temp_s0 = (var_s2 & 0xFFFF) * 0x10;
                temp_a0 = M2C_FIELD((temp_s0 + M2C_FIELD(arg0, s32 *, 8)), s32 *, 8);
                if (temp_a0 != 0) {
                    func_8006B8F8(temp_a0);
                    *(s16 *)(temp_s0 + M2C_FIELD(arg0, s32 *, 8)) = 0;
                    M2C_FIELD((temp_s0 + M2C_FIELD(arg0, s32 *, 8)), s8 *, 2) = 0;
                    M2C_FIELD((temp_s0 + M2C_FIELD(arg0, s32 *, 8)), s8 *, 3) = 0;
                    M2C_FIELD((temp_s0 + M2C_FIELD(arg0, s32 *, 8)), s32 *, 8) = 0;
                    M2C_FIELD((temp_s0 + M2C_FIELD(arg0, s32 *, 8)), s32 *, 4) = 0;
                    M2C_FIELD((temp_s0 + M2C_FIELD(arg0, s32 *, 8)), s32 *, 0xC) = 0;
                }
                var_s2 += 1;
            } while ((u32) (var_s2 & 0xFFFF) < (u16) M2C_FIELD(arg0, u16 *, 0));
        }
    }
}

