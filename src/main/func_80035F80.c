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

s32 func_8006B790(s32);                             /* extern */
M2C_UNK func_80082DC0(s32, M2C_UNK, s32);           /* extern */
extern s32 D_80093D00;
extern s32 D_80093D04;
extern s32 D_80093D08;
extern s32 D_80093D0C;
extern s32 D_80093D10;
extern s32 D_80093D14;
extern s32 D_80093D18;
extern s8 D_80093D20;
extern s8 D_800BA974;

void func_80035F80(s32 arg0) {
    s32 temp_v0;

    D_80093D00 = arg0;
    D_80093D04 = func_8006B790(arg0 * 0x2C);
    D_80093D0C = func_8006B790(D_80093D00 * 4);
    func_80082DC0(D_80093D04, 0, D_80093D00 * 0x2C);
    func_80082DC0(D_80093D0C, 0, D_80093D00 * 4);
    D_80093D10 = func_8006B790(D_80093D00 << 6);
    temp_v0 = func_8006B790(D_80093D00 << 6);
    D_80093D14 = temp_v0;
    D_80093D08 = 0;
    D_80093D20 = 0;
    D_80093D18 = temp_v0;
    D_800BA974 = 0;
}

