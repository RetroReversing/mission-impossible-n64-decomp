#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void memcpy(s32 *, void *, s32);
extern s32 radarBodies;
extern s16 radarBodyCount;

/* Removes a body pointer from radarBodies by shifting the later entries down one slot. */ void radarRemoveBody(s32 body) {
    s16 index;

    for (index = 0; index < radarBodyCount; index++) {
        s32 *slot = (s32 *)(index * 4 + radarBodies);
        if (*slot == body) {
            s32 count = radarBodyCount; s32 nextIndex = index + 1;
            memcpy(slot, slot + 1, (count - nextIndex) * 4);
            radarBodyCount--;
            return;
        }
    }
}

