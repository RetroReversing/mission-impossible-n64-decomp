#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* identical to scriptStorePoint (matched), with its names changed by decompdecomp */
s16 scriptStackTop(s32, s32);
void setViewOrigin(f32, f32, f32);

/* Script command: reads the next three stack values and sets the view origin to them. */ void scriptSetViewOrigin(s32 owner, s32 scriptCtx) {
    f32 y;
    f32 x;

    x = (f32) scriptStackTop(scriptCtx, 2);
    y = (f32) scriptStackTop(scriptCtx, 3);
    setViewOrigin(x, y, (f32) scriptStackTop(scriptCtx, 4));
}

