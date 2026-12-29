#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void objSetFlags(void *, s32);
s32 findInteractor(s32, s32);
s32 getActor(void *);
int getInteractorList(char *);
s16 floorHeightAt(s32, s32, s32);
s32 actorInitTask(void *, s16, s32);
s16 scriptStackTop(s32, s32);

/* Script command: moves the actor picked by stack value 2 onto the floor under itself,
 * flags it with 0x2000 and restarts its task with stack value 3. */
void scriptSnapActorToFloor(s8 *obj, s32 stack) {
    s32 interactors;
    s8 *actor;
    s8 *actorData;

    interactors = getInteractorList(*(char **)(obj + 0xAC));
    actor = (s8 *) getActor((void *) findInteractor(interactors, (s16) scriptStackTop(stack, 2)));
    actorData = *(s8 **)(actor + 4);
    objSetFlags(actor, 0x2000);
    actorInitTask(actorData, (s16) scriptStackTop(stack, 3), 0);
    *(s16 *)(actorData + 0x42) = floorHeightAt((s32) *(f32 *)(actor + 0x18), (s32) *(f32 *)(actor + 0x20), (s32) *(f32 *)(actor + 0x1C));
}
