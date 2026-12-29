#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 startCamPathSegment(s32, s32, s32);
s16 scriptStackTop(void *arg0, s32 arg1);

/* Script command: starts a camera path segment. The path time, start point and end point are the script's next three values. */
void scriptStartCamPath(s32 unused, void *script) {
    s32 pathTime;
    s32 fromIndex;

    pathTime = scriptStackTop(script, 2);
    fromIndex = scriptStackTop(script, 3);
    startCamPathSegment(pathTime, fromIndex, scriptStackTop(script, 4));
}
