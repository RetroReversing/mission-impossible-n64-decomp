#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void storePendingParams(s16, s16, s16, s16);
s16 scriptStackTop(s32, s32);

/* Script command: takes the top four stack values (2 to 5) as parameters and hands them to storePendingParams. */ void scriptStorePendingParams(s32 owner, s32 scriptCtx) {
    s32 param4;
    s32 param3;
    s32 param2;

    param2 = scriptStackTop(scriptCtx, 2);
    param3 = scriptStackTop(scriptCtx, 3);
    param4 = scriptStackTop(scriptCtx, 4);
    storePendingParams(param2, param3, param4, scriptStackTop(scriptCtx, 5));
}
