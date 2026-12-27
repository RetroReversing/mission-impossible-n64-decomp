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

void alSynSetPitch(void *, void *, f32); /* matched callee */
f32 func_80070F98(f32); /* matched callee */
extern f64 D_80092F70;
extern f64 D_80092F78;
extern s32 audioVoices;
extern M2C_UNK audioSynth;

typedef struct {
    char pad0[0x20];
    f32 m20;
    f32 m24;
    f32 m28;
    char pad2C[0x1C];
    f32 m48;
    f32 m4C;
    char pad50[0x52];
    u16 mA2;
    char padA4[0xC];
    u8 mB0;
    char padB1[0x2];
    s8 mB3;
} Rec_func_800708C8_arg0;

void func_800708C8(void *arg0, s32 arg1, f32 arg2) {
    f32 temp_ft1;
    f32 var_ft1_2;
    s32 temp_v1;
    u16 temp_a0;
    u8 temp_v0;

    temp_v0 = (((Rec_func_800708C8_arg0 *) arg0)->mB0);
    var_ft1_2 = (((Rec_func_800708C8_arg0 *) arg0)->m28);
    temp_v1 = temp_v0 & 0xFF;
    if (temp_v1 != 0) {
        temp_a0 = (((Rec_func_800708C8_arg0 *) arg0)->mA2);
        if (temp_v0 >= temp_a0) {
            temp_ft1 = (((Rec_func_800708C8_arg0 *) arg0)->m48);
            var_ft1_2 = temp_ft1 + (((var_ft1_2 - temp_ft1) / (f32) temp_v1) * (f32) temp_a0);
        }
        (((Rec_func_800708C8_arg0 *) arg0)->m4C) = var_ft1_2;
    }
    var_ft1_2 += arg2 + ((Rec_func_800708C8_arg0 *) arg0)->m20;
    if (var_ft1_2 != (((Rec_func_800708C8_arg0 *) arg0)->m24)) {
        (((Rec_func_800708C8_arg0 *) arg0)->m24) = var_ft1_2;
        var_ft1_2 = func_80070F98((f32) ((f64) var_ft1_2 * D_80092F70));
        if (D_80092F78 < (f64) var_ft1_2) {
            var_ft1_2 = 2.0f;
            (((Rec_func_800708C8_arg0 *) arg0)->mB3) = 0;
        }
        alSynSetPitch(&audioSynth, audioVoices + (arg1 * 0x1C), var_ft1_2);
    }
}

