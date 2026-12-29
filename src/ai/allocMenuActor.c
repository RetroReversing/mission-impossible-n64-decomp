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

void *allocActor(s32);                           /* extern */
void *taskAlloc(M2C_UNK);                       /* extern */
M2C_UNK memset(void *, M2C_UNK, M2C_UNK);    /* extern */

/* Allocates an actor of the given type and gives it a zeroed 0x80-byte record at +0xBC8 that points back to the actor; returns the actor, or NULL if allocation fails. */ void *allocMenuActor(s32 actorType) {
    void *actor;
    void *record;
    void *result;

    actor = allocActor(actorType & 0xFFFF);
    if (actor != NULL)
    {
        record = taskAlloc(0x80);
        M2C_FIELD(actor, M2C_UNK **, 0xBC8) = record;
        if (record != NULL)
        {
            memset(record, 0, 0x80);
            M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0xBC8), M2C_UNK **, 4) = actor;
            M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0xBC8), s8 *, 0x12) = 0;
            M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0xBC8), s8 *, 0x13) = 1;
        }
        result = actor;
    }
    else
    {
      result = NULL;
    }
    return result;
}

