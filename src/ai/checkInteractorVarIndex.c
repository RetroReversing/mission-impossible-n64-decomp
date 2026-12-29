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

M2C_UNK engineError(M2C_UNK *);                   /* extern */

/* Script check: aborts the engine if the interactor's variable table does not have the requested variable index. */
void checkInteractorVarIndex(void *interactor, s32 varIndex) {
    s32 inRange;
    u16 temp_v0;
    u32 index;
    void *vars;

    if (M2C_FIELD(M2C_FIELD(interactor, M2C_UNK **, 0xB8), u16 *, 0) == 0xFFFF)
    {
        engineError("SOOL Engine: the interactor doesn't know the variable you want to read or write.");
    }
    index = varIndex & 0xFFFF;
    if (index < (u16) M2C_FIELD(M2C_FIELD(interactor, M2C_UNK **, 0xB8), u16 *, 0))
    {
        engineError("SOOL Engine: the interactor doesn't know the variable you want to read or write.");
    }
    vars = M2C_FIELD(interactor, M2C_UNK **, 0xB8);
    temp_v0 = M2C_FIELD(vars, u16 *, 2);
    if (temp_v0 == 0xFFFF)
    {
        inRange = index < (u16) M2C_FIELD(vars, u16 *, 0xC);
    }
    else
    {
      inRange = index < temp_v0;
    }
    if (inRange == 0)
    {
        engineError("SOOL Engine: the interactor doesn't know the variable you want to read or write.");
    }
}

