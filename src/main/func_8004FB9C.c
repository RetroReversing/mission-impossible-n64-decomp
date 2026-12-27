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

u8 func_8000DA5C(void); /* matched callee */
u8 func_8000E000(void); /* matched callee */
u8 func_8000E00C(void); /* matched callee */
void * func_8004634C(void); /* matched callee */
s32 func_8004FB9C(void) {
    void *temp_s0;

    temp_s0 = func_8004634C();
    if (M2C_FIELD(temp_s0, u8 *, 0xB) != (func_8000DA5C() & 0xFF) || M2C_FIELD(temp_s0, u8 *, 0xD) != (func_8000E000() & 0xFF) || M2C_FIELD(temp_s0, u8 *, 0xC) != (func_8000E00C() & 0xFF)) {
        M2C_FIELD(temp_s0, u8 *, 0xB) = func_8000DA5C();
        M2C_FIELD(temp_s0, u8 *, 0xD) = func_8000E000();
        M2C_FIELD(temp_s0, u8 *, 0xC) = func_8000E00C();
        return 1;
    }
    return 0;
}

