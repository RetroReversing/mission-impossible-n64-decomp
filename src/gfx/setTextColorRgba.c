#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* identical to func_801A6BD8 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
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

extern M2C_UNK D_8008C904;

/* Sets the RGBA color used for text: the four bytes at textColorR..textColorA. */ void setTextColorRgba(s8 red, s8 green, s8 blue, s8 alpha) {
    M2C_FIELD(&D_8008C904, s8 *, 0x1E00) = red;
    M2C_FIELD(&D_8008C904, s8 *, 0x1E01) = green;
    M2C_FIELD(&D_8008C904, s8 *, 0x1E02) = blue;
    M2C_FIELD(&D_8008C904, s8 *, 0x1E03) = alpha;
}

