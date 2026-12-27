#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void memcpy(s32 *, void *, s32);
extern s32 radarBodies;
extern s16 radarBodyCount;

void func_80055C90(s32 arg0) {
    s16 i;

    for (i = 0; i < radarBodyCount; i++) {
        s32 *p = (s32 *)(i * 4 + radarBodies);
        if (*p == arg0) {
            s32 n = radarBodyCount; s32 next = i + 1;
            memcpy(p, p + 1, (n - next) * 4);
            radarBodyCount--;
            return;
        }
    }
}

