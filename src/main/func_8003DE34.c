#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern void *shooterObj;
extern s32 playerFlags;
s16 floorHeightAt(s32, s32, s32);

static inline u8 flag_set(void) {
    if (playerFlags & 0x100000) {
        return 1;
    }
    return 0;
}

s32 func_8003DE34(void) {
    if (flag_set()) {
        if ((f32) (floorHeightAt((s32) ((f32 *) shooterObj)[6], (s32) ((f32 *) shooterObj)[8], (s32) ((f32 *) shooterObj)[7]) + 0xB4) < ((f32 *) shooterObj)[7]) {
            return 1;
        }
    }
    return 0;
}

