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

void setActorSpeed(void *, f32); /* matched callee */
s32 getActor(void *); /* matched callee */
int getInteractorList(char *); /* matched callee */
void *findInteractor(s32, s16);                      /* extern */
s16 scriptStackTop(M2C_UNK, M2C_UNK);                /* extern */
extern f64 kF64Hundred_ActorSpeedScale;

/* Script command: sets the value of the interactor whose id is on the script stack, scaled by 1/100. */
void scriptSetInteractorValue(void *obj, M2C_UNK script) {
    s32 interactors;
    s32 actor;

    interactors = getInteractorList(M2C_FIELD(obj, s8 **, 0xAC));
    actor = getActor(findInteractor(interactors, scriptStackTop(script, 2)));
    setActorSpeed(M2C_FIELD(actor, M2C_UNK **, 4), (f32) ((f64) (f32) scriptStackTop(script, 3) / kF64Hundred_ActorSpeedScale));
}

