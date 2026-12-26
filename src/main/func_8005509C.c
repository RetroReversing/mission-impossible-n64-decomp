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

M2C_UNK func_80002610(void *, M2C_UNK);             /* extern */
void *func_8006B790(M2C_UNK);                       /* extern */

void func_8005509C(void *arg0) {
    void *temp_v0;

    temp_v0 = func_8006B790(0x98);
    M2C_FIELD(temp_v0, s32 *, 0) = 0;
    M2C_FIELD(temp_v0, M2C_UNK **, 4) = arg0;
    M2C_FIELD(temp_v0, s16 *, 0x94) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 4) = temp_v0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    func_80002610(arg0, 0x200);
    M2C_FIELD(temp_v0, s16 *, 0x88) = (s16) (s32) (M2C_FIELD(M2C_FIELD(temp_v0, M2C_UNK **, 4), f32 *, 0x18) - 10.0f);
    M2C_FIELD(temp_v0, s16 *, 0x8A) = (s16) (s32) (M2C_FIELD(M2C_FIELD(temp_v0, M2C_UNK **, 4), f32 *, 0x1C) - 10.0f);
    M2C_FIELD(temp_v0, s16 *, 0x8C) = (s16) (s32) (M2C_FIELD(M2C_FIELD(temp_v0, M2C_UNK **, 4), f32 *, 0x20) - 10.0f);
    M2C_FIELD(temp_v0, s16 *, 0x8E) = (s16) (s32) (M2C_FIELD(M2C_FIELD(temp_v0, M2C_UNK **, 4), f32 *, 0x18) + 10.0f);
    M2C_FIELD(temp_v0, s16 *, 0x90) = (s16) (s32) (M2C_FIELD(M2C_FIELD(temp_v0, M2C_UNK **, 4), f32 *, 0x1C) + 10.0f);
    M2C_FIELD(temp_v0, s16 *, 0x92) = (s16) (s32) (M2C_FIELD(M2C_FIELD(temp_v0, M2C_UNK **, 4), f32 *, 0x20) + 10.0f);
}

