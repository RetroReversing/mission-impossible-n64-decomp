#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* Resolves the actor named by the script's stack argument to its task id, scanning the actor list when the actor is type 1; returns -1 if no task matches. */ s16 scriptFindActorTask(void *owner, s32 script) {
    s32 interactorList;
    u8 *actor;
    s32 *taskRef;
    u8 **entry;
    s32 i;

    interactorList = getInteractorList(*(char **)((u8 *)owner + 0xAC));
    actor = (u8 *)getActor((void *)findInteractor(interactorList, (s16)scriptStackTop(script, 2)));
    taskRef = NULL;
    if (actor[0x12] == 0) {
        taskRef = (s32 *)getActorTaskRef((char *)actor);
        if (taskRef == NULL) {
            return -1;
        }
done:
        return taskIdOf(*(char **)taskRef);
    }
    if (actor[0x12] == 1) {
        entry = (u8 **)getActorList();
        for (i = 0; i < (s16)getActorCount(); i++, entry++) {
            if ((*entry)[0x12] == 0 && actor == (u8 *)getActorTaskRef((char *)*entry)) {
                goto done;
            }
        }
    }
    return -1;
}

