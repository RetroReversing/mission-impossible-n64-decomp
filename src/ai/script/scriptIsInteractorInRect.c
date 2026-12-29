#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 getActor(void *); /* matched callee */
int getInteractorList(char *); /* matched callee */
s32 isObjInRect(s32, s16);
void *findInteractor(s32, s16);
s16 scriptStackTop(void *, s32);

/* Script command: looks up the interactor with the id from the stack in this object's interactor list, then returns whether its actor is inside the rect given by the next stack value. */
s32 scriptIsInteractorInRect(void *obj, void *scriptState) {
    s32 list;
    s32 actor;

    list = getInteractorList(*(char **)((s8 *)obj + 0xAC));
    actor = getActor(findInteractor(list, scriptStackTop(scriptState, 2)));
    return isObjInRect(actor, scriptStackTop(scriptState, 3)) & 0xFF;
}

