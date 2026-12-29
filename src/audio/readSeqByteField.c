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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

/* Clears the field at +0xCA of obj, stores the next stream byte in +0xCB, and returns the stream position after that byte. */
void *readSeqByteField(void *obj, const u8 *data) {
    M2C_FIELD(obj, s8 *, 0xCA) = 0;
    M2C_FIELD(obj, u8 *, 0xCB) = (u8) *data;
    return data + 1;
}

