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

s32 func_8005A820(s32, s32); /* matched callee */
s32 func_80062718(void *); /* matched callee */
int func_80062734(char *); /* matched callee */
M2C_UNK func_80041970(u8, s32, s32, s32, s32);      /* extern */
s16 func_800629E0(M2C_UNK, M2C_UNK);                /* extern */

void func_8005EC8C(void *arg0, M2C_UNK arg1) {
    s32 unset_v0;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1;
    s32 temp_s2;

    temp_s0 = func_80062734(M2C_FIELD(arg0, s8 **, 0xAC));
    temp_s0_2 = func_80062718(func_8005A820(temp_s0, (s32) func_800629E0(arg1, 2)));
    temp_s2 = func_800629E0(arg1, 3) & 0xFFFF;
    temp_s1 = func_800629E0(arg1, 4) & 0xFFFF;
    func_80041970(M2C_FIELD(temp_s0_2, u8 *, 0x13), temp_s0_2, temp_s2, temp_s1, func_800629E0(arg1, 5) & 0xFFFF);
}

