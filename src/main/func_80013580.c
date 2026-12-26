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

f32 func_80067D04(f32); /* matched callee */
M2C_UNK func_80067500(f32, f32 *, f32 *);           /* extern */
extern struct { f32 value; } D_800BAB48;
extern u16 D_800BAB5C;
extern void *D_800BAB7C;
extern s16 D_800BAB9C;

void func_80013580(f32 *arg0, f32 *arg1, f32 arg2, f32 arg3) {
    f32 temp_fa0;

    if ((D_800BAB9C == 0) || ((D_800BAB5C & 0x20) && ((u16) D_800BAB5C < 0x40U)) || ((D_800BAB5C & 0x100) && ((u16) D_800BAB5C < 0x200U))) {
        temp_fa0 = M2C_FIELD(D_800BAB7C, f32 *, 0x44) + 180.0f;
        D_800BAB48.value = temp_fa0;
        D_800BAB48.value = func_80067D04(temp_fa0);
    }
    *arg0 = arg2;
    *arg1 = arg3;
    func_80067500(D_800BAB48.value, arg0, arg1);
}

