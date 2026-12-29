#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* Returns the actor's visibility rect mask (u16 at +0x52). */
s32 getActorRectMask(void *actor) {
    return *(u16 *)((s8 *)actor + 0x52);
}
