#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 findInteractor(s32 a, s32 b);
s32 getActor(s32 a);
s32 getInteractorList(void *a);
s16 scriptStackTop(s32 a, s32 b);
void setObjHeading(void *a, f32 b);
void objClearFlags(void *a, s32 b);

/* Script command: finds the interactor numbered by the top stack value, and if it has an actor, clears its state and flag 4 and sets its heading from the next stack value. */ void scriptResetInteractorActor(void *owner, s32 scriptCtx) {
    s32 interactorList;
    s32 actor;

    interactorList = getInteractorList(*(void **)((s8 *)owner + 0xAC));
    actor = getActor(findInteractor(interactorList, (s32) scriptStackTop(scriptCtx, 2)));
    if (actor != 0) {
        *(s32 *)((s8 *)actor + 0x48) = 0;
        *(s32 *)((s8 *)actor + 0x40) = 0;
        *(s16 *)((s8 *)actor + 0x32) = 0;
        objClearFlags((void *)actor, 4);
        setObjHeading((void *)actor, (f32) scriptStackTop(scriptCtx, 3));
    }
}

