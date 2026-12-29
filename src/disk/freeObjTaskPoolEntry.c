#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* identical to func_800602A8 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8015B7F0 in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001B228 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80052ED8 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8003EA18 in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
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

M2C_UNK taskPoolFree(s32);                         /* extern */

/* Frees the task buffer at +4 of obj, if one is allocated, and clears the pointer. */ void freeObjTaskPoolEntry(void *obj) {
    s32 buffer;

    buffer = M2C_FIELD(obj, s32 *, 4);
    if (buffer != 0) {
        taskPoolFree(buffer);
        M2C_FIELD(obj, s32 *, 4) = 0;
    }
}

