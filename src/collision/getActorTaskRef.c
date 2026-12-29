#include "common.h"

/* Returns the actor's task reference (word at +0x5C), or 0 when it has no task. */
s32 getActorTaskRef(char *actor) {
    return *(s32 *)(actor + (92));
}
