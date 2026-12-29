#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 getActor(void *);
s32 spawnTask(void *, s16, s16);
s16 getActorTaskSlot(void *);
s32 scriptStackTop(s32, s32);

/* Script command: spawns a task under `parent` with the kind and subkind taken from the script stack, then records the actor's task slot at +0x50. */
void scriptSpawnTask(void *parent, s32 scriptState) {
    s32 kind;
    s32 subKind;
    s32 actor;

    kind = (s16) scriptStackTop(scriptState, 2);
    subKind = (s16) scriptStackTop(scriptState, 3);
    spawnTask(parent, kind, subKind);
    actor = getActor(parent);
    *(s32 *)(actor + 0x50) = (s32) getActorTaskSlot(parent);
}

