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

M2C_UNK engineError(M2C_UNK *);                   /* extern */

static inline s8 stack_is_empty(void *stack) {
    if (M2C_FIELD(stack, s32 *, 0x98) <= 0) {
        return 1;
    }
    return 0;
}

/* Pops count entries off a script stack. Stops with an engine error if the stack is already empty. */
void scriptPopStack(void *stack, s32 count) {
    if (stack_is_empty(stack)) {
        engineError("SOOL Engine: Trying to Pop() an empty scenaric stack.");
    }
    M2C_FIELD(stack, s32 *, 0x98) = (s32) (M2C_FIELD(stack, s32 *, 0x98) - count);
}

