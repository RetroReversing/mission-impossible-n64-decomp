#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void objSetFlags(void *, s32);
s32 objHasFlags(void *, s32);
s32 findInteractor(s32, s32);
s8 actorTestState(void *, s32);
s32 getActor(void *);
int getInteractorList(char *);
s32 actorInitTask(s32, s16, s32);
s32 taskSetFlag(void *, s32, s32);
s16 scriptStackTop(s32, s32);

/* Starts a task on the actor named by script stack slot 2, if that actor has a task, the task is not
 * busy, and the actor is not already flagged. Stack slot 3 is the task id. */
void scriptStartActorTask(void *script, s32 scriptSp) {
    s32 interactors;
    void *ref;
    void *task;

    interactors = getInteractorList(*(char **)((u8 *)script + 0xAC));
    ref = (void *) getActor((void *) findInteractor(interactors, (s32) scriptStackTop(scriptSp, 2)));
    if (*(s32 *)((u8 *)ref + 4) != 0) {
        task = *(void **)ref;
        if ((task != NULL) && ((actorTestState(task, 1) << 0x18) == 0) && !(objHasFlags(ref, 1) & 0xFF)) {
            actorInitTask(*(s32 *)((u8 *)ref + 4), scriptStackTop(scriptSp, 3), 4);
            taskSetFlag(*(void **)ref, 8, 0);
            objSetFlags(ref, 1);
            taskSetFlag(*(void **)ref, 1, 1);
        }
    }
}

