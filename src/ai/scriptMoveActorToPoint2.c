#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s16 scriptStackTop(s32, s32);
s32 findInteractor(s32, s16);
s32 getActor(s32);
s32 getInteractorList(char *);
s32 objSetMoveTarget(s32, s16 *, s16);

/* Script command: moves the actor found by the interactor id on the script stack to the x, y, z point given on the stack, at the speed given by the last value. */
void scriptMoveActorToPoint2(void *owner, s32 script) {
    s16 targetPos[3];
    s32 interactorList;
    s32 actor;

    targetPos[0] = scriptStackTop(script, 3);
    targetPos[1] = scriptStackTop(script, 4);
    targetPos[2] = scriptStackTop(script, 5);
    interactorList = getInteractorList(*(char **)((s8 *)owner + 0xAC));
    actor = getActor(findInteractor(interactorList, scriptStackTop(script, 2)));
    objSetMoveTarget(actor, targetPos, scriptStackTop(script, 6));
}

