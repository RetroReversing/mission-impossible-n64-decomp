#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 getActor(void *);
s32 getInteractorList(void *);
void *findInteractor(s32, s16);
s16 scriptStackTop(s32, s32);
void updateSelectedSlot(s32);

/* Script command: selects the object with interactor number top-2 as the current slot, or none (0) when that number is -1. */ void scriptSelectObj(s8 *owner, s32 scriptStack) {
    s32 interactorList;
    s32 actor;

    if (scriptStackTop(scriptStack, 2) != -1) {
        interactorList = getInteractorList(*(void **)(owner + 0xAC));
        actor = getActor(findInteractor(interactorList, scriptStackTop(scriptStack, 2)));
    } else {
        actor = 0;
    }
    updateSelectedSlot(actor);
}

