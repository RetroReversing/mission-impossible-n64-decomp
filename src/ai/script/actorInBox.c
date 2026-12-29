#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 getSpotListEntry(s32 spotIndex);
s32 pointInBox(s32 point, s32 box);

/* Returns whether the actor's position lies inside the box of the given spot list entry. */
s32 actorInBox(s32 actor, s16 spotIndex) {
    s32 box;

    box = getSpotListEntry((s16)spotIndex);
    return pointInBox(actor + 0x18, box) & 0xFF;
}
