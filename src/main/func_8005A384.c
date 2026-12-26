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

void func_800566B0(s32, s16); /* matched callee */
void func_8005B4E0(void); /* matched callee */
M2C_UNK func_80046778(s32);                         /* extern */
M2C_UNK func_8005B55C(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
s32 func_8005B610(s32, M2C_UNK);                    /* extern */
M2C_UNK func_8005B740(s32, M2C_UNK, M2C_UNK *);     /* extern */
s32 func_80068CF0(s32, M2C_UNK);                    /* extern */
extern s32 D_800A98C4;
extern s32 D_800A98CC;
extern s32 D_800BA8FC;
extern s32 D_800BB068;
extern M2C_UNK func_80057140;
extern M2C_UNK func_8005A268;
extern M2C_UNK func_8005A29C;
extern M2C_UNK func_8005B7C0;

void func_8005A384(s32 arg0) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;

    func_8005B4E0();
    func_8005B55C(1, &func_80057140, &func_8005B7C0, &func_8005A268);
    temp_v0 = func_80068CF0(arg0, 1);
    D_800A98C4 = temp_v0;
    if (temp_v0 != 0) {
        func_800566B0(arg0, 2);
        temp_v0_2 = func_80068CF0(arg0, 3);
        D_800A98CC = temp_v0_2;
        if (temp_v0_2 != 0) {
            func_80046778(temp_v0_2);
            D_800BA8FC = func_80068CF0(arg0, 7);
        }
    }
    temp_v0_3 = func_8005B610(D_800A98C4, 0);
    D_800BB068 = temp_v0_3;
    func_8005B740(temp_v0_3, 0, &func_8005A29C);
}

