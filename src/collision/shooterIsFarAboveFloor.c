#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern void *shooterObj;
extern s32 playerFlags;
s16 floorHeightAt(s32, s32, s32);

static inline u8 playerFlagSet(void) {
    if (playerFlags & 0x100000) {
        return 1;
    }
    return 0;
}

/* Returns 1 when the playerFlags bit 0x100000 is set and the shooter is more than 0xB4 above the floor under it. Callers use the player's distance when this returns 0. */
s32 shooterIsFarAboveFloor(void) {
    if (playerFlagSet()) {
        if ((f32) (floorHeightAt((s32) ((f32 *) shooterObj)[6], (s32) ((f32 *) shooterObj)[8], (s32) ((f32 *) shooterObj)[7]) + 0xB4) < ((f32 *) shooterObj)[7]) {
            return 1;
        }
    }
    return 0;
}

