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

/* Returns 1 if the actor has a linked object whose +0x12 field is -1 (unset). Actors with state 1 never count. */
s32 isActorLinkUnset(void *actor) {
    void *link;

    link = M2C_FIELD(actor, M2C_UNK **, 8);
    if ((link != NULL) && (M2C_FIELD(actor, u8 *, 0x12) != 1)) {
        return M2C_FIELD(link, u16 *, 0x12) == 0xFFFF;
    }
    return 0;
}
