#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 findInteractor(s32 a, s16 b);
s32 getActor(s32 a);
s32 getInteractorList(void *a);
s16 scriptStackTop(s32 a, s32 b);
void *getSpot(void *a, u16 b);
s32 objSetMoveTarget(s32 a, u16 *b, s16 c);
extern void *spotList;

/* Script command: sets the move target of the actor found by the interactor id on the script stack to the position of the spot with the id on the stack, at the speed given by the last value. */ void scriptMoveActorToSpotPos(void *owner, s32 script) {
    u16 targetPos[3];
    s32 interactorList;
    s32 actor;
    u8 *spot;

    interactorList = getInteractorList(*(void **)((s8 *)owner + 0xAC));
    actor = getActor(findInteractor(interactorList, scriptStackTop(script, 2)));
    spot = getSpot(spotList, scriptStackTop(script, 3));
    targetPos[0] = *(u16 *)(spot + 2);
    targetPos[1] = *(u16 *)(spot + 4);
    targetPos[2] = *(u16 *)(spot + 6);
    objSetMoveTarget(actor, targetPos, scriptStackTop(script, 4));
}

