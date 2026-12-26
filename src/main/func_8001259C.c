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

s32 func_80012334(void *);                          /* extern */
extern void *D_80086280;
extern f32 D_800BAB18;
extern f32 D_800BAB1C;
extern f32 D_800BAB20;
extern f32 D_800BABB0[3];

s32 func_8001259C(void) {
    s16 temp_v0;
    s16 temp_v0_2;
    s32 var_v0;

    if (!(((M2C_FIELD(D_80086280, s16 *, 0xC) != M2C_FIELD(D_80086280, s16 *, 0x10)) && (M2C_FIELD(D_80086280, s16 *, 0xE) != M2C_FIELD(D_80086280, s16 *, 0x12))) || (var_v0 = 1, ((func_80012334(D_80086280) & 0xFF) == 0)))) {
        return var_v0;
    }
    D_800BABB0[0] += M2C_FIELD(D_80086280, f32 *, 0x14);
    D_800BABB0[1] += M2C_FIELD(D_80086280, f32 *, 0x18);
    D_800BABB0[2] += M2C_FIELD(D_80086280, f32 *, 0x1C);
    temp_v0 = M2C_FIELD(D_80086280, s16 *, 0xC);
    if (temp_v0 != 0) {
        M2C_FIELD(D_80086280, s16 *, 0xC) = (s16) (temp_v0 + 1);
    }
    D_800BAB18 += M2C_FIELD(D_80086280, f32 *, 0x20);
    D_800BAB1C += M2C_FIELD(D_80086280, f32 *, 0x24);
    D_800BAB20 += M2C_FIELD(D_80086280, f32 *, 0x28);
    temp_v0_2 = M2C_FIELD(D_80086280, s16 *, 0xE);
    if (temp_v0_2 != 0) {
        M2C_FIELD(D_80086280, s16 *, 0xE) = (s16) (temp_v0_2 + 1);
    }
    var_v0 = 0;
    return var_v0;
}

