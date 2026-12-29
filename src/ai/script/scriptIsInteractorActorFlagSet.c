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

s32 isActorFlagPairSet(void *); /* matched callee */
s32 getActor(void *); /* matched callee */
int getInteractorList(char *); /* matched callee */
void *findInteractor(s32, s16);                      /* extern */
s16 scriptStackTop(M2C_UNK, M2C_UNK);                /* extern */

/* Script op: returns 1 if the actor of the interactor named by stack slot 2 passes the check in isActorFlagPairSet (its flag word at +0x62 is set and the one at +0x64 is nonzero), else 0. */
s32 scriptIsInteractorActorFlagSet(void *obj, M2C_UNK script) {
    s32 temp_s0;

    temp_s0 = getInteractorList(M2C_FIELD(obj, s8 **, 0xAC));
    return isActorFlagPairSet(M2C_FIELD(getActor(findInteractor(temp_s0, scriptStackTop(script, 2))), M2C_UNK **, 4)) & 0xFF;
}

