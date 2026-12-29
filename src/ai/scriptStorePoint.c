#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s16 scriptStackTop(s32, s32);
void storeScriptPoint(f32, f32, f32);

/* Script command: reads the next three stack values and stores them as the current point. */ void scriptStorePoint(s32 owner, s32 scriptCtx) {
    f32 y;
    f32 x;

    x = (f32) scriptStackTop(scriptCtx, 2);
    y = (f32) scriptStackTop(scriptCtx, 3);
    storeScriptPoint(x, y, (f32) scriptStackTop(scriptCtx, 4));
}

