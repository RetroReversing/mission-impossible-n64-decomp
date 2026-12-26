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

M2C_UNK func_8000F0F0(M2C_UNK);                     /* extern */
s32 func_8006BEC4();                                /* extern */
M2C_UNK func_8006EB64(M2C_UNK);                     /* extern */
extern s32 D_80086284;
extern f32 D_800BAB0C;
extern f32 D_800BAB10;
extern f32 D_800BAB14;
extern f32 D_800BAB18;
extern f32 D_800BAB1C;
extern f32 D_800BAB20;
extern u16 D_800BAB5C;
extern f32 D_800BABA4;
extern f32 D_800BABA8;
extern f32 D_800BABAC;
extern f32 D_800BABB0;
extern f32 D_800BABB4;
extern f32 D_800BABB8;

void func_80014E74(void) {
    s32 temp_v0;

    if (D_800BAB5C & 0x10) {
        D_800BABA4 = D_800BABB0 + ((((f32) (func_8006BEC4() & 0xFFFF) / 6553.0f) - 5.0f) / 4.0f);
        D_800BABA8 = D_800BABB4 + ((((f32) (func_8006BEC4() & 0xFFFF) / 6553.0f) - 5.0f) / 4.0f);
        D_800BABAC = D_800BABB8 + ((((f32) (func_8006BEC4() & 0xFFFF) / 6553.0f) - 5.0f) / 4.0f);
        D_800BAB0C = D_800BAB18 + ((((f32) (func_8006BEC4() & 0xFFFF) / 6553.0f) - 5.0f) / 4.0f);
        D_800BAB10 = D_800BAB1C + ((((f32) (func_8006BEC4() & 0xFFFF) / 6553.0f) - 5.0f) / 4.0f);
        D_800BAB14 = D_800BAB20 + ((((f32) (func_8006BEC4() & 0xFFFF) / 6553.0f) - 5.0f) / 4.0f);
        func_8006EB64(0);
        temp_v0 = D_80086284 + 1;
        D_80086284 = temp_v0;
        if (temp_v0 == 0x29) {
            D_80086284 = 0;
            func_8000F0F0(0x10);
        }
    }
}

