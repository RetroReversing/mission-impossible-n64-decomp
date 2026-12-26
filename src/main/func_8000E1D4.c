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

s32 func_8006C364(void); /* matched callee */
M2C_UNK func_8006E480(M2C_UNK, s8 *, s8 *);         /* extern */
u16 func_8006E530();                                /* extern */
extern s32 D_80000300;
extern u16 D_800939D0;
extern s16 D_800939D2;
extern u32 D_800939D4;

void func_8000E1D4(void) {
    s8 sp10;
    s8 sp11;
    s32 temp_s1;
    u16 temp_v0;
    u16 var_s0;
    u32 var_v0;

    temp_s1 = func_8006C364();
    var_s0 = func_8006E530();
    func_8006E480(0, &sp10, &sp11);
    if (sp11 >= 0x1F) {
        var_s0 |= 0x800;
    } else if (sp11 < -0x1E) {
        var_s0 |= 0x400;
    }
    if (sp10 >= 0x1F) {
        var_s0 |= 0x100;
    } else if (sp10 < -0x1E) {
        var_s0 |= 0x200;
    }
    if ((var_s0 & 0xF00) != (D_800939D0 & 0xF00)) {
        if (D_80000300 == 0) { D_800939D4 = temp_s1 + 0x14; } else { D_800939D4 = temp_s1 + 0x18; }
    } else if ((u32) D_800939D4 < (u32) temp_s1) {
        D_800939D0 &= 0xF0FF;
        if (D_80000300 == 0) { D_800939D4 = temp_s1 + 0x14; } else { D_800939D4 = temp_s1 + 0x18; }
    }
    temp_v0 = D_800939D0;
    D_800939D0 = var_s0;
    D_800939D2 = var_s0 & ~temp_v0;
}

