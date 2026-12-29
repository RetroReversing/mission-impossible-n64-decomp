#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 startCameraPath(s16, s16);
s16 scriptStackTop(s32, s32);

/* Script command: starts a camera move along the path from the first node index on the script stack to the second. */ void scriptStartCameraMove(s32 arg0, s32 scriptCtx) {
    s32 fromNode;

    fromNode = (s16)scriptStackTop(scriptCtx, 2);
    startCameraPath(fromNode, (s16)scriptStackTop(scriptCtx, 3));
}

