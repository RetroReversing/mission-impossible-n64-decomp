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

s32 osPiStartDma(u8 *, s32, s32, s32, s32, s32, s32); /* matched callee */
s32 osRecvMesg(void *, void *, s32); /* matched callee */
s32 func_8006B790(s32);                             /* extern */
M2C_UNK func_8006B8F8(s32);                         /* extern */
M2C_UNK memcpy();                      /* extern */
M2C_UNK osInvalDCache(s32, s32);                    /* extern */
extern u32 D_8008E530;
extern M2C_UNK D_8009DCC0;

void func_80068638(s32 arg0, s32 arg1, u32 arg2) {
    char sp20[0x18];
    s32 temp_v0;
    s32 var_a1;
    s32 var_s2;
    s32 var_s2_2;
    s32 var_s3;
    s32 var_s3_2;
    u32 var_s0;
    u32 var_s0_2;
    u32 var_s1;
    u32 var_s1_2;

    if ((arg0 & 0xF0000000) == 0x80000000) {
        ((s32 (*)())memcpy)(arg1, arg0);
        return;
    }
    if ((arg0 & 1) || (arg2 & 1) || (var_s1 = arg2, ((arg1 & 7) != 0))) {
        do { temp_v0 = func_8006B790(arg2 + 8);
        var_s1_2 = (arg2 & ~1) + 4;
        var_s3 = arg0 & ~1; } while (0);
        var_s2 = temp_v0;
        if (var_s1_2 != 0) {
            do {
                var_s0 = var_s1_2;
                if ((u32) D_8008E530 < var_s1_2) {
                    var_s0 = D_8008E530;
                }
                osInvalDCache(var_s2, (s32) var_s0);
                osPiStartDma(sp20, 0, 0, var_s3, var_s2, (s32) var_s0, (s32) &D_8009DCC0);
                osRecvMesg(&D_8009DCC0, NULL, 1);
                var_s3 += var_s0;
                var_s1_2 -= var_s0;
                var_s2 += var_s0;
            } while (var_s1_2 != 0);
        }
        if (arg0 & 1) {
            var_a1 = temp_v0 + 1;
            memcpy(arg1, var_a1, arg2);
            func_8006B8F8(temp_v0);
        } else {
            var_a1 = temp_v0;
            memcpy(arg1, var_a1, arg2);
            func_8006B8F8(temp_v0);
        }
        return;
    }
    var_s3_2 = arg0;
    var_s2_2 = arg1;
    if (var_s1 != 0) {
        do {
            var_s0_2 = var_s1;
            if ((u32) D_8008E530 < var_s1) {
                var_s0_2 = D_8008E530;
            }
            osInvalDCache(var_s2_2, (s32) var_s0_2);
            osPiStartDma(sp20, 0, 0, var_s3_2, var_s2_2, (s32) var_s0_2, (s32) &D_8009DCC0);
            osRecvMesg(&D_8009DCC0, NULL, 1);
            var_s3_2 += var_s0_2;
            var_s1 -= var_s0_2;
            var_s2_2 += var_s0_2;
        } while (var_s1 != 0);
    }
}

