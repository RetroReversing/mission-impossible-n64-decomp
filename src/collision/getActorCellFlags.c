#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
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

s32 pathCellFlags(u16, u16, M2C_UNK);               /* extern */
M2C_UNK worldToCell();                            /* extern */

/* Converts the actor's X/Z position (u16 fields at +0 and +4) to a path cell and returns that cell's low byte of flags. */
s32 getActorCellFlags(void *actor) {
    worldToCell();
    return pathCellFlags(M2C_FIELD(actor, u16 *, 0), M2C_FIELD(actor, u16 *, 4), 0xA) & 0xFF;
}
