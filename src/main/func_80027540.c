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

void func_8002727C(s32); /* matched callee */
void func_800272B0(s32); /* matched callee */
void func_800272E4(s32); /* matched callee */
s32 func_80028584(void); /* matched callee */
u8 func_8003BE4C(void); /* matched callee */
void func_800562E4(s8); /* matched callee */
u8 func_800562F0(void); /* matched callee */
M2C_UNK func_80026A68(s32);                         /* extern */
M2C_UNK func_80027610();                            /* extern */
M2C_UNK func_8003BC4C(s32);                         /* extern */
M2C_UNK func_8003BF9C();                            /* extern */
M2C_UNK func_800421BC(s32);                         /* extern */
M2C_UNK func_80055E40(s32);                         /* extern */
extern u8 D_800862C5;
extern u8 D_80093A90;

void func_80027540(s32 arg0) {
    if (D_800862C5 != 0) {
        D_800862C5 = 0;
        func_8002727C(0);
        func_800272B0(0);
        func_800272E4(0);
        func_800562E4(1);
    }
    func_80027610();
    func_8003BF9C();
    func_80026A68(arg0);
    if ((D_80093A90 != 0) && !(func_80028584() & 0xFF)) {
        func_800421BC(arg0);
    }
    if (func_8003BE4C() & 0xFF) {
        func_8003BC4C(arg0);
    }
    if (func_800562F0() & 0xFF) {
        func_80055E40(arg0);
    }
}

