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

M2C_UNK func_80012520(s16, s16, f32 *, f32 *, f32 *); /* extern */
extern s32 D_80086280;

typedef struct {
    char pad0[0x14];
    f32 m14;
    f32 m18;
    f32 m1C;
} Rec_func_80012224_temp_v1;
typedef struct {
    char pad0[0x10];
    s16 m10;
} Rec_func_80012224_temp_a0;

void func_80012224(s16 arg0) {
    f32 sp18;
    f32 sp1C;
    f32 sp20;
    f32 sp24;
    f32 sp28;
    f32 sp2C;
    s32 temp_s0;
    void *temp_a0;
    void *temp_v1;

    temp_s0 = arg0 * 2;
    func_80012520(arg0, M2C_FIELD((temp_s0 + D_80086280), s16 *, 8), &sp18, &sp1C, &sp20);
    func_80012520(arg0, (s16) (M2C_FIELD((temp_s0 + D_80086280), u16 *, 8) + 1), &sp24, &sp28, &sp2C);
    temp_a0 = temp_s0 + D_80086280;
    temp_v1 = D_80086280 + (arg0 * 0xC);
    (((Rec_func_80012224_temp_v1 *) temp_v1)->m14) = (f32) ((sp24 - sp18) / (f32) (((Rec_func_80012224_temp_a0 *) temp_a0)->m10));
    (((Rec_func_80012224_temp_v1 *) temp_v1)->m18) = (f32) ((sp28 - sp1C) / (f32) (((Rec_func_80012224_temp_a0 *) temp_a0)->m10));
    (((Rec_func_80012224_temp_v1 *) temp_v1)->m1C) = (f32) ((sp2C - sp20) / (f32) (((Rec_func_80012224_temp_a0 *) temp_a0)->m10));
}

