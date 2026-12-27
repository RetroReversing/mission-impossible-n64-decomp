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

void func_800040A0(void *, s32); /* matched callee */
s32 func_800040FC(void *); /* matched callee */
M2C_UNK func_80002610(void *, M2C_UNK);             /* extern */
M2C_UNK func_80053B1C(s32, u16);                    /* extern */
extern M2C_UNK D_800BAD20;
extern void *D_800BAD24;
extern s32 D_800BAD28;

s32 func_80012174(void) {
    s32 temp_s0;
    s32 var_v0;

    temp_s0 = func_800040FC(M2C_FIELD(&D_800BAD20, M2C_UNK **, 0));
    var_v0 = 0;
    if (((u32) (temp_s0 & 0xFF) < 3U) & ((u32) (func_800040FC(M2C_FIELD(&D_800BAD20, M2C_UNK **, 4)) & 0xFF) >= 0xFDU)) {
        func_80053B1C(D_800BAD28, M2C_FIELD(M2C_FIELD(D_800BAD24, M2C_UNK **, 4), u16 *, 4));
        func_800040A0(M2C_FIELD(&D_800BAD20, M2C_UNK **, 0), 0xFF);
        func_800040A0(M2C_FIELD(&D_800BAD20, M2C_UNK **, 4), 0);
        func_80002610(M2C_FIELD(&D_800BAD20, M2C_UNK **, 0), 0x800);
        func_80002610(M2C_FIELD(&D_800BAD20, M2C_UNK **, 4), 0x800);
        var_v0 = 1;
     return 1; }
    return 0;
}

