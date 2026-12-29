#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* identical to scriptStorePoint (matched), with its names changed by decompdecomp */
s16 scriptStackTop(s32, s32);
void storeScriptPoint2(f32, f32, f32);

/* Script command: reads the next three stack values and stores them as the second point. */ void scriptStorePoint2(s32 owner, s32 scriptCtx) {
    f32 y;
    f32 x;

    x = (f32) scriptStackTop(scriptCtx, 2);
    y = (f32) scriptStackTop(scriptCtx, 3);
    storeScriptPoint2(x, y, (f32) scriptStackTop(scriptCtx, 4));
}

