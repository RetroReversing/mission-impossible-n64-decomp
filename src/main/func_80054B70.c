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

int func_80068B50(char *); /* matched callee */
s32 func_8000E8F4(M2C_UNK, M2C_UNK);                /* extern */
s8 *func_80068820(M2C_UNK *, M2C_UNK *);            /* extern */
extern s32 D_80000300;
extern s32 D_8009C760;
extern s8 *D_8009C764;
extern s16 D_8009C768;
extern M2C_UNK D_801470;
extern M2C_UNK D_82A280;

void func_80054B70(void) {
    M2C_UNK var_a1;
    s8 *temp_v0;

    temp_v0 = func_80068820(&D_801470, &D_82A280);
    D_8009C764 = temp_v0;
    D_8009C768 = func_80068B50(temp_v0);
    var_a1 = 0xBB8;
    if (D_80000300 != 0) {
        var_a1 = 0xE10;
    }
    D_8009C760 = func_8000E8F4(0xA, var_a1);
}

