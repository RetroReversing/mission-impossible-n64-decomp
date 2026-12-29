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

M2C_UNK objClearFlagBits(void *, M2C_UNK);             /* extern */
void *taskAlloc(M2C_UNK);                       /* extern */

/* Allocates a 0x98-byte task linked to obj, clears obj's state fields, and sets the task's bounds to obj's position plus or minus 10. */ void attachObjBoundsTask(void *obj) {
    void *task;

    task = taskAlloc(0x98);
    M2C_FIELD(task, s32 *, 0) = 0;
    M2C_FIELD(task, M2C_UNK **, 4) = obj;
    M2C_FIELD(task, s16 *, 0x94) = 0;
    M2C_FIELD(obj, M2C_UNK **, 4) = task;
    M2C_FIELD(obj, s32 *, 0x18) = 0;
    M2C_FIELD(obj, s32 *, 0x1C) = 0;
    M2C_FIELD(obj, s32 *, 0x20) = 0;
    M2C_FIELD(obj, s32 *, 0x44) = 0;
    objClearFlagBits(obj, 0x200);
    M2C_FIELD(task, s16 *, 0x88) = (s16) (s32) (M2C_FIELD(M2C_FIELD(task, M2C_UNK **, 4), f32 *, 0x18) - 10.0f);
    M2C_FIELD(task, s16 *, 0x8A) = (s16) (s32) (M2C_FIELD(M2C_FIELD(task, M2C_UNK **, 4), f32 *, 0x1C) - 10.0f);
    M2C_FIELD(task, s16 *, 0x8C) = (s16) (s32) (M2C_FIELD(M2C_FIELD(task, M2C_UNK **, 4), f32 *, 0x20) - 10.0f);
    M2C_FIELD(task, s16 *, 0x8E) = (s16) (s32) (M2C_FIELD(M2C_FIELD(task, M2C_UNK **, 4), f32 *, 0x18) + 10.0f);
    M2C_FIELD(task, s16 *, 0x90) = (s16) (s32) (M2C_FIELD(M2C_FIELD(task, M2C_UNK **, 4), f32 *, 0x1C) + 10.0f);
    M2C_FIELD(task, s16 *, 0x92) = (s16) (s32) (M2C_FIELD(M2C_FIELD(task, M2C_UNK **, 4), f32 *, 0x20) + 10.0f);
}

