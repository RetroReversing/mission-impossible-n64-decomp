#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* Returns the actor's task reference (word at +0x5C), or 0 when it has no task. */
s32 getActorTaskRef(char *actor) {
    return *(s32 *)(actor + (92));
}
