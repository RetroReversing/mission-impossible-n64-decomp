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

void func_800040A0();
void func_8003C32C();
s32 func_8003C348();
f32 func_80067D04(f32); /* matched callee */
void *func_8003D330();
f32 func_80066FAC(f32, f32);                        /* extern */
s32 func_80067500(f32, void *, void *);         /* extern */
extern f64 D_80091470;
extern f64 D_80091478;
extern f32 D_800BAB0C;
extern f32 D_800BAB10;
extern f32 D_800BAB14;
extern f32 D_800BAB48;
extern char D_800BAB60[];
extern f32 D_800BAB6C;
extern f32 D_800BAB70;
extern f32 D_800BABA4;
extern f32 D_800BABA8;
extern f32 D_800BABAC;
extern void *D_800BACC8;
extern f32 D_800BACD4;
extern f32 D_800BACD8;
extern f32 D_800BACDC;
extern f32 D_800BACE0;
extern f32 D_800BACE4;
extern f32 D_800BACE8;

void func_80015834(void) {
    { func_8003C32C(4);
    if (!(func_8003C348(0x100000) & 0xFF)) {
        func_800040A0(func_8003D330(), 0xFF);
    }
    M2C_FIELD(D_800BAB60, f32 *, 0) = (f32) D_800BAB6C;
    M2C_FIELD(D_800BAB60, f32 *, -0x54) = (f32) D_800BACE0;
    D_800BAB10 = D_800BACE4;
    M2C_FIELD(D_800BAB60, f32 *, -0x4C) = (f32) D_800BACE8;
    D_800BAB70 = (D_800BAB6C + 7.0f) / 62.0f;
    func_80067500(M2C_FIELD(D_800BACC8, f32 *, 0x44), D_800BAB60 - 0x54, D_800BAB60 - 0x4C);
    M2C_FIELD(D_800BAB60, f32 *, -0x54) += M2C_FIELD(D_800BACC8, f32 *, 0x18);
    D_800BAB10 += M2C_FIELD(D_800BACC8, f32 *, 0x1C);
    M2C_FIELD(D_800BAB60, f32 *, -0x4C) += M2C_FIELD(D_800BACC8, f32 *, 0x20);
    M2C_FIELD(D_800BAB60, f32 *, 0x44) = (f32) D_800BACD4;
    D_800BABA8 = D_800BACD8;
    M2C_FIELD(D_800BAB60, f32 *, 0x4C) = (f32) D_800BACDC;
    func_80067500(M2C_FIELD(D_800BACC8, f32 *, 0x44), D_800BAB60 + 0x44, D_800BAB60 + 0x4C);
    M2C_FIELD(D_800BAB60, f32 *, 0x44) += M2C_FIELD(D_800BACC8, f32 *, 0x18);
    do { D_800BABA8 += M2C_FIELD(D_800BACC8, f32 *, 0x1C); M2C_FIELD(D_800BAB60, f32 *, 0x4C) += M2C_FIELD(D_800BACC8, f32 *, 0x20); } while (0);
    }
    D_800BAB48 = func_80067D04((f32) (((f64) (func_80066FAC(D_800BABAC - D_800BAB14, D_800BAB0C - D_800BABA4) * 180.0f) / D_80091470) + D_80091478));
}


