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
M2C_UNK func_80063580();                            /* extern */
s8 *func_80068820(M2C_UNK *, M2C_UNK *);            /* extern */
extern M2C_UNK D_785160;
extern M2C_UNK D_7FF7C0;
extern s8 *D_8008C520;
extern s16 D_8009DCB0;

void func_800632B8(void) {
    s8 *temp_v0;

    temp_v0 = func_80068820(&D_785160, &D_7FF7C0);
    D_8008C520 = temp_v0;
    D_8009DCB0 = func_80068B50(temp_v0);
    func_80063580();
}

