#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern s32 *radarBodies;
extern s16 radarBodyCount;

void func_80055C08(s32 arg0) {
    s16 i = 0;

    if (radarBodyCount < 0x1E) {
        for (; i < radarBodyCount; i++) {
            if (radarBodies[i] == arg0) {
                return;
            }
        }
        radarBodies[radarBodyCount] = arg0;
        radarBodyCount++;
    }
}

