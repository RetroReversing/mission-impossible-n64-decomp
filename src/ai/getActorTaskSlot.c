#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
int taskIdOf(char *p);

/* Returns the slot stored for this actor's task id in the task table at +0x18 of its task list (actor +0xC4). */
s16 getActorTaskSlot(char *actor) {
    s32 idx;
    s8 *base;

    idx = taskIdOf(actor);
    base = *(s8 **)(*(s8 **)(actor + 0xC4) + 0x18);
    return *(s16 *)(base + (s16) idx * 2);
}
