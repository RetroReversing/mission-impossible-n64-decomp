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

/* Sets the object's s16 bounding box to a 40-unit cube around its position, where the position is the body position plus the object offset. */ void setObjBoxFromBody(void *obj) {
    void *body;

    body = M2C_FIELD(obj, M2C_UNK **, 0xBC8);
    M2C_FIELD(obj, s16 *, 0x36) = (s16) (s32) ((M2C_FIELD(body, f32 *, 0x18) + M2C_FIELD(obj, f32 *, 0x44)) - 40.0f);
    M2C_FIELD(obj, s16 *, 0x38) = (s16) (s32) ((M2C_FIELD(body, f32 *, 0x1C) + M2C_FIELD(obj, f32 *, 0x48)) - 40.0f);
    M2C_FIELD(obj, s16 *, 0x3A) = (s16) (s32) ((M2C_FIELD(body, f32 *, 0x20) + M2C_FIELD(obj, f32 *, 0x4C)) - 40.0f);
    M2C_FIELD(obj, s16 *, 0x3C) = (s16) (s32) (M2C_FIELD(body, f32 *, 0x18) + M2C_FIELD(obj, f32 *, 0x44) + 40.0f);
    M2C_FIELD(obj, s16 *, 0x3E) = (s16) (s32) (M2C_FIELD(body, f32 *, 0x1C) + M2C_FIELD(obj, f32 *, 0x48) + 40.0f);
    M2C_FIELD(obj, s16 *, 0x40) = (s16) (s32) (M2C_FIELD(body, f32 *, 0x20) + M2C_FIELD(obj, f32 *, 0x4C) + 40.0f);
}

