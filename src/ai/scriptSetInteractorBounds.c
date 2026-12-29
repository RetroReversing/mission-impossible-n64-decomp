#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 findInteractor(s32, s32);
s32 getActor(void *);
int getInteractorList(char *);
s32 setObjBoundsBox(s32, s16 *, s16 *);
s16 scriptStackTop(s32, s32);

/* Script command: reads an interactor id from the script stack, then six more values (min x, y, z and max x, y, z), and sets that interactor's actor bounding box to them. */
void scriptSetInteractorBounds(void *obj, s32 stack) {
    s16 boxMin[3];
    s16 boxMax[3];
    s32 interactors;
    s32 actor;

    interactors = getInteractorList(*(char **)((s8 *)obj + 0xAC));
    actor = getActor((void *) findInteractor(interactors, (s16) scriptStackTop(stack, 2)));
    boxMin[0] = scriptStackTop(stack, 3);
    boxMax[0] = scriptStackTop(stack, 4);
    boxMin[1] = scriptStackTop(stack, 5);
    boxMax[1] = scriptStackTop(stack, 6);
    boxMin[2] = scriptStackTop(stack, 7);
    boxMax[2] = scriptStackTop(stack, 8);
    setObjBoundsBox(actor, boxMin, boxMax);
}

