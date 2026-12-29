#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern s32 *radarBodies;
extern s16 radarBodyCount;

/* Adds body to the radar list unless it is already there or the list holds 30 bodies. */ void radarAddBody(s32 body) {
    s16 index = 0;

    if (radarBodyCount < 0x1E) {
        for (; index < radarBodyCount; index++) {
            if (radarBodies[index] == body) {
                return;
            }
        }
        radarBodies[radarBodyCount] = body;
        radarBodyCount++;
    }
}

