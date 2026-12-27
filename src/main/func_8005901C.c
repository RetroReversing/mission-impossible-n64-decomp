#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 findInteractor(s32, s16);
s32 getActor(s32);
s32 getInteractorList(void *);
s32 func_8000D014(s32, s32, s32);
s16 scriptStackTop(s32, s32);

s16 func_8005901C(void *arg0, s32 arg1) {
    s32 var_s2;
    s32 temp_s0;
    s32 first;
    if (scriptStackTop(arg1, 2) == -1) {
        var_s2 = 0;
    } else {
        temp_s0 = getInteractorList(*(void **)((s8 *)arg0 + 0xAC));
        var_s2 = getActor(findInteractor(temp_s0, scriptStackTop(arg1, 2)));
    }
    first = scriptStackTop(arg1, 3) & 0xFFFF;
    return (s16)func_8000D014(first, var_s2, scriptStackTop(arg1, 4) & 0xFFFF);
}
