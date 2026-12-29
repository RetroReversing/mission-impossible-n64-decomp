#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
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

/* Stores flags in the f7 byte of whichever track of the model is in use: track 2 if the 0x64 field is set, else track 1 if 0x62 is set, else track 0. */ void setModelTrackFlags(void *model, s8 flags) {
    if (M2C_FIELD(model, u16 *, 0x64) != 0) {
        M2C_FIELD(model, s8 *, 0xAF) = flags;
        return;
    }
    if (M2C_FIELD(model, u16 *, 0x62) != 0) {
        M2C_FIELD(model, s8 *, 0x8F) = flags;
    } else {
        M2C_FIELD(model, s8 *, 0x6F) = flags;
    }
}

