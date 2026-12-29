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

s32 getSpot(void *, s32); /* matched callee */
s32 getActor(void *); /* matched callee */
int getInteractorList(char *); /* matched callee */
M2C_UNK startEntityMove(s32, u16 *);                  /* extern */
void *findInteractor(s32, s16);                      /* extern */
s16 scriptStackTop(M2C_UNK, M2C_UNK);                /* extern */
extern void *spotList;

/* Script command: starts the interactor at script arg 2 moving to the spot at script
 * arg 3 from the spot list. */
void scriptStartMoveToSpot(void *interactorObj, M2C_UNK stack) {
    u16 spotPos[3];
    s32 interactorList;
    s32 actor;
    void *spot;

    interactorList = getInteractorList(M2C_FIELD(interactorObj, s8 **, 0xAC));
    actor = getActor(findInteractor(interactorList, scriptStackTop(stack, 2)));
    spot = getSpot(spotList, scriptStackTop(stack, 3) & 0xFFFF);
    spotPos[0] = M2C_FIELD(spot, u16 *, 2);
    spotPos[1] = M2C_FIELD(spot, u16 *, 4);
    spotPos[2] = M2C_FIELD(spot, u16 *, 6);
    startEntityMove(actor, spotPos);
}
