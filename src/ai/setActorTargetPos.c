#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* Stores a target position (x, y, z) in the actor's active sub-state: the one at +0xA8 if +0x64 is set, else +0x88 if +0x62 is set, else +0x68. */ void setActorTargetPos(u8 *actor, s16 x, s16 y, s16 z) {
    u8 *state;

    if (*(u16 *)(actor + 0x64) != 0) {
        state = actor + 0xA8;
    } else if (*(u16 *)(actor + 0x62) != 0) {
        state = actor + 0x88;
    } else {
        state = actor + 0x68;
    }
    *(s16 *)(state + 0x18) = x;
    *(s16 *)(state + 0x1A) = y;
    *(s16 *)(state + 0x1C) = z;
}

