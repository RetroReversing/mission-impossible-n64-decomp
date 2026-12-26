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

s32 func_800299D8();
s32 func_800303AC();
s32 func_80035F80();
void *func_80068CF0();
s32 func_8006B8F8();
extern s32 D_800A98C0;

void func_80029974(s32 arg0) {
    u16 temp_v0_2;
    void *temp_v0;

    temp_v0 = func_80068CF0(arg0, 0xA);
    func_800299D8(M2C_FIELD(temp_v0, u16 *, 0));
    func_80035F80(M2C_FIELD(temp_v0, u16 *, 4));
    func_800303AC(M2C_FIELD(temp_v0, u16 *, 2));
    temp_v0_2 = M2C_FIELD(temp_v0, u16 *, 0xA);
    D_800A98C0 = (s32) temp_v0_2;
    if (temp_v0_2 == 0) {
        D_800A98C0 = 0x32;
    }
    func_8006B8F8(temp_v0);
}

