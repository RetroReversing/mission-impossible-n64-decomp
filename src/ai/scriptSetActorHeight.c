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

s32 getActor(void *); /* matched callee */
int getInteractorList(char *); /* matched callee */
M2C_UNK objSetPosition(void *, f32 *);               /* extern */
void *findInteractor(s32, s16);                      /* extern */
s16 scriptStackTop(M2C_UNK, M2C_UNK);                /* extern */

/* Script command: moves the interactor at script arg 2 to the height in script arg 3,
 * keeping its current x and z position. */
void scriptSetActorHeight(void *interactorObj, M2C_UNK stack) {
    f32 pos[3];
    s32 interactorList;
    void *actor;

    interactorList = getInteractorList(M2C_FIELD(interactorObj, s8 **, 0xAC));
    actor = getActor(findInteractor(interactorList, scriptStackTop(stack, 2)));
    pos[0] = M2C_FIELD(actor, f32 *, 0x18);
    pos[1] = (f32) scriptStackTop(stack, 3);
    pos[2] = M2C_FIELD(actor, f32 *, 0x20);
    objSetPosition(actor, pos);
}
