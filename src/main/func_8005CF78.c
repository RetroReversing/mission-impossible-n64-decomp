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

s32 func_80046710(void *, s32); /* matched callee */
s32 func_80046764(s32, s32); /* matched callee */
s32 func_8005A820(s32, s32); /* matched callee */
s32 func_80062718(void *); /* matched callee */
int func_80062734(char *); /* matched callee */
M2C_UNK func_80009780(s32, s32, s16);               /* extern */
M2C_UNK func_80009A88(s32, s32, s16);               /* extern */
M2C_UNK func_8000BAE8(s32, s32, s16);               /* extern */
s16 func_800629E0(M2C_UNK, M2C_UNK);                /* extern */
extern void *D_800A98CC;

void func_8005CF78(void *arg0, M2C_UNK arg1) {
    
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s0_5;
    s32 temp_s2;

    temp_s0 = func_80062734(M2C_FIELD(arg0, s8 **, 0xAC));
    temp_s2 = func_80062718(func_8005A820(temp_s0, (s32) func_800629E0(arg1, 2)));
    if ((func_800629E0(arg1, 4) << 0x10) == 0) {
        temp_s0_2 = func_80046710(D_800A98CC, func_800629E0(arg1, 3) & 0xFFFF);
        func_80009780(temp_s2, temp_s0_2, func_800629E0(arg1, 5));
        return;
    }
    if (func_800629E0(arg1, 4) == 1) {
        temp_s0_3 = func_80062734(M2C_FIELD(arg0, s8 **, 0xAC));
        temp_s0_4 = func_80062718(func_8005A820(temp_s0_3, (s32) func_800629E0(arg1, 3)));
        func_80009A88(temp_s2, temp_s0_4, func_800629E0(arg1, 5));
        return;
    }
    if (func_800629E0(arg1, 4) == 2) {
        temp_s0_5 = func_80046764((s32) D_800A98CC, func_800629E0(arg1, 3) & 0xFFFF);
        func_8000BAE8(temp_s2, temp_s0_5, func_800629E0(arg1, 5));
    }
}

