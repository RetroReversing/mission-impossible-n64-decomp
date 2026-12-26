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

void func_80056700(void); /* matched callee */
void func_8005B6D0(s32); /* matched callee */
M2C_UNK func_8005B500();                            /* extern */
M2C_UNK func_8005B740(s32, M2C_UNK, M2C_UNK *);     /* extern */
M2C_UNK func_8006B8F8(s32);                         /* extern */
extern s32 D_800A98C4;
extern s32 D_800A98CC;
extern s32 D_800BA8FC;
extern s32 D_800BB068;
extern M2C_UNK func_8005A29C;
extern M2C_UNK func_8005A2A4;

void func_8005A44C(void) {
    func_8005B740(D_800BB068, 3, &func_8005A2A4);
    func_8005B740(D_800BB068, 1, &func_8005A29C);
    func_8005B6D0(D_800BB068);
    func_8005B500();
    func_80056700();
    if (D_800A98C4 != 0) {
        func_8006B8F8(D_800A98C4);
        D_800A98C4 = 0;
    }
    if (D_800A98CC != 0) {
        func_8006B8F8(D_800A98CC);
        D_800A98CC = 0;
    }
    if (D_800BA8FC != 0) {
        func_8006B8F8(D_800BA8FC);
        D_800BA8FC = 0;
    }
}

