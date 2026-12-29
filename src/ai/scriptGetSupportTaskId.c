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

int taskIdOf(char *); /* matched callee */
s32 getActor(void *); /* matched callee */
int getInteractorList(char *); /* matched callee */
s8 **findActorBelow(void *);                         /* extern */
void *findInteractor(s32, s16);                      /* extern */
s16 scriptStackTop(M2C_UNK, M2C_UNK);                /* extern */

/* Script query: returns the task id of the actor that the interactor at script arg 2
 * is standing on (the actor directly below it, or else the one stored at +0x60), or -1. */
s16 scriptGetSupportTaskId(void *interactorObj, M2C_UNK stack) {
    s32 interactorList;
    s8 **supportActor;
    void *actor;

    interactorList = getInteractorList(M2C_FIELD(interactorObj, s8 **, 0xAC));
    actor = getActor(findInteractor(interactorList, scriptStackTop(stack, 2)));
    if (M2C_FIELD(actor, u8 *, 0x12) == 1) {
        supportActor = findActorBelow(actor);
    } else {
        supportActor = M2C_FIELD(actor, s8 ***, 0x60);
    }
    if (supportActor != NULL) {
        return taskIdOf(*supportActor);
    }
    return -1;
}
