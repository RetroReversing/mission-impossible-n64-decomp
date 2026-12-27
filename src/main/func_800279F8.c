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

s32 func_8006E3C8(s32); /* matched callee */
M2C_UNK func_8006E35C(s32);                         /* extern */
extern s16 D_800862E0;
extern s8 D_800862E2;
extern s32 D_800A91B0;
extern s32 D_800A950C;
extern s32 D_800A964C;
extern s32 D_800A9660;
extern s32 D_800A9688;
extern s8 D_800A9848;
extern s32 D_800B9940;
extern s32 D_800BA8B8;
extern s32 D_800BADD4;

void func_800279F8(void) {
    s32 temp_v0;

    temp_v0 = func_8006E3C8(0);
    D_800A950C = temp_v0;
    func_8006E35C(temp_v0);
    D_800A9688 = 0;
    D_800BADD4 = 0;
    D_800A91B0 = 0;
    D_800A9848 = 0;
    D_800B9940 = 0;
    D_800A9660 = 0;
    D_800A964C = 0;
    D_800BA8B8 = 0;
    D_800862E2 = 0;
    D_800862E0 = -1;
}

