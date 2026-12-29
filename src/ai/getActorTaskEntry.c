#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
int taskIdOf(char *);

/* Returns the entry for this actor's task id from the second table of its task list (actor +0xC4, table at +0x1C). */
s16 getActorTaskEntry(char *actor) {
    s32 idx;
    s32 *taskList;

    idx = taskIdOf(actor);
    taskList = *(s32 **)(actor + 0xC4);
    return ((s16 *)taskList[7])[(s16)idx];
}
