#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* identical to func_8008BB08 in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004E6F8 in Wetrix (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008D8EC in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80053670 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80050E6C in BUCK BUMBLE (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

void *Fdrums(void *arg0, u8 *arg1) {
    void *temp_v1;

    temp_v1 = M2C_FIELD(arg0, void **, 112);
    M2C_FIELD(arg0, void **, 124) = (void *) (temp_v1 + *(s32 *)((*arg1 * 4) + M2C_FIELD(temp_v1, s32 *, 0x14)));
    return arg1 + 1;
}

