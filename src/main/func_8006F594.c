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

void func_80071358(u8 *); /* matched callee */
void func_80071638(s32 *, s32, s32); /* matched callee */
s32 func_8007148C(void *, s32);                     /* extern */
extern s32 D_800A3160;
extern s32 D_800A3178;

s32 func_8006F594(void *arg0) {
    volatile u64 scratch;
    s32 temp_s2;
    s32 temp_s4;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v1;
    s32 var_s3;
    u8 *temp_s0;

    temp_s4 = M2C_FIELD(arg0, s32 *, 0);
    if ((u32) M2C_FIELD(arg0, u32 *, 4) < 0x400U) {
        func_80071638(arg0 + 4, (s32) arg0, 5);
        func_80071638((s32 *) M2C_FIELD(arg0, u32 *, 4), (s32) arg0, temp_s4);
        func_80071638(M2C_FIELD(arg0, s32 **, 8), (s32) arg0, temp_s4);
        func_80071638(M2C_FIELD(arg0, s32 **, 0xC), (s32) arg0, temp_s4);
    }
    var_s3 = 0;
    temp_v1 = D_800A3178++;
    if (temp_s4 > 0) {
        __repair_rows: {
            temp_s2 = var_s3 * 4;
            if (*(s32 *)(temp_s2 + M2C_FIELD(arg0, u32 *, 4)) != 0) {
                temp_s0 = D_800A3160 + (func_8007148C(arg0, var_s3) * 0x130);
                func_80071358(temp_s0);
                M2C_FIELD(temp_s0, M2C_UNK **, 0x70) = arg0;
                temp_v0 = M2C_FIELD(arg0, s32 **, 8)[var_s3];
                M2C_FIELD(temp_s0, s32 *, 0x84) = temp_v0;
                M2C_FIELD(temp_s0, s32 *, 0x34) = temp_v0;
                temp_v0_2 = M2C_FIELD(arg0, s32 **, 0xC)[var_s3];
                M2C_FIELD(temp_s0, s32 *, 0x80) = temp_v0_2;
                M2C_FIELD(temp_s0, s32 *, 0x30) = temp_v0_2;
                temp_v0_3 = *(s32 *)(temp_s2 + M2C_FIELD(arg0, u32 *, 4));
                M2C_FIELD(temp_s0, s32 *, 0x40) = temp_v1;
                M2C_FIELD(temp_s0, s32 *, 0x78) = temp_v0_3;
                M2C_FIELD(temp_s0, s32 *, 0) = temp_v0_3;
            }
            var_s3 += 1;
        }
if (var_s3 < temp_s4) goto __repair_rows;
    }
    return temp_v1;
}

