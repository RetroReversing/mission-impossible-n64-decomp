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
s32 strCompare(M2C_UNK, s32);
/* Returns the name pointer stored at offset 8 of table entry index, or 0 if out of range. */
static inline s32 getEntryName(void *table, u32 index) {
    if (M2C_FIELD(table, s32 *, 8) != 0) {
        if (index < (u32) M2C_FIELD(table, u32 *, 0)) {
            return M2C_FIELD(((index * 0x14) + M2C_FIELD(table, s32 *, 4)), s32 *, 8);
        }
        return 0;
    }
    return 0;
}
/* Returns the index of the first table entry whose name matches, or -1 if none does. */
s32 findNamedEntry(void *table, M2C_UNK name) {
    u32 i = 0;
    while (i < M2C_FIELD(table, u32 *, 0) && strCompare(name, getEntryName(table, i)) != 0) {
        i++;
    }
    if (i < M2C_FIELD(table, u32 *, 0)) {
        return i;
    }
    return -1;
}

