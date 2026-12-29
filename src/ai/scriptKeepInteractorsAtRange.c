#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* identical to scriptPlaceAtSpawn (matched), with its names changed by decompdecomp */
s16 scriptStackTop(s32, s32);
s32 findInteractor(s32, s16);
s32 getActor(s32);
s32 getInteractorList(char *);
void keepEntityAtRange(s32, s32, s16);

/* Script command: keeps the actors of interactors 2 and 3 at the range given by stack value 4. */ void scriptKeepInteractorsAtRange(void *task, s32 scriptStack) {
    s32 ownerA;
    s32 actorA;
    s32 ownerB;
    s32 actorB;

    ownerA = getInteractorList(*(char **)((s8 *)task + 0xAC));
    actorA = getActor(findInteractor(ownerA, scriptStackTop(scriptStack, 2)));
    ownerB = getInteractorList(*(char **)((s8 *)task + 0xAC));
    actorB = getActor(findInteractor(ownerB, scriptStackTop(scriptStack, 3)));
    keepEntityAtRange(actorA, actorB, scriptStackTop(scriptStack, 4));
}

