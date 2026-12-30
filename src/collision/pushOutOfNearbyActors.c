#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 getActorList(void);
s16 getActorCount(void);
s32 objHasStatusBit1(void *);
s32 getActorPushOffset(s32, void *, s32);
s32 getPlayer();
extern f64 kTwoPow32DoublePushOutOfNearbyActors;

/* Pushes the actor out of every nearby live actor it overlaps (skipping itself and the player), using getActorPushOffset with the given offset. */ void pushOutOfNearbyActors(s32 actor, s32 offset) {
    f64 wrapRange;
    f64 dist;
    s16 i;
    s32 rawDiff;
    s32 *entry;
    s32 other;

    entry = (s32 *) getActorList();
    i = 0;
    wrapRange = kTwoPow32DoublePushOutOfNearbyActors;
    while (i < getActorCount()) {
        other = *entry;
        if ((*(u8 *) (other + 0x12) == 0) && (other != actor) && (other != getPlayer()) && (objHasStatusBit1((void *) other) & 0xFF)) {
            rawDiff = *(s32 *) (other + 0x54) - *(s32 *) (actor + 0x54);
            dist = (f64) rawDiff;
            if (rawDiff < 0) {
                dist += wrapRange;
            }
            if ((f32) dist < 40000.0f) {
                getActorPushOffset(actor, (void *) other, offset);
            }
        }
        entry++;
        i++;
    }
}
