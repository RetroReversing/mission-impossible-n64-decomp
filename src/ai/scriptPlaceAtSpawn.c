#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s16 scriptStackTop(s32, s32);
s32 findInteractor(s32, s16);
s32 getActor(s32);
s32 getInteractorList(char *);
void objPlaceAtSpawn(s32, s32, s16);

/* Script command: places the actor in stack slot 2 at spawn point slot 4 of the actor in
 * stack slot 3. obj is the actor whose interactor list is searched. */
void scriptPlaceAtSpawn(void *obj, s32 script) {
    s32 subject;
    s32 interactorList;
    s32 target;
    s32 targetList;

    interactorList = getInteractorList(*(char **)((s8 *)obj + 0xAC));
    subject = getActor(findInteractor(interactorList, scriptStackTop(script, 2)));
    targetList = getInteractorList(*(char **)((s8 *)obj + 0xAC));
    target = getActor(findInteractor(targetList, scriptStackTop(script, 3)));
    objPlaceAtSpawn(subject, target, scriptStackTop(script, 4));
}

