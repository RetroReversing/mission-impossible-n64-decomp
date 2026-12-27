#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 findInteractor(s32, s32);
s32 getActor(void *);
int getInteractorList(char *);
s32 func_8000D798(s32, s32, s32);
s16 scriptStackTop(s32, s32);

void func_800607FC(void *arg0, s32 arg1) {
    s32 var_s2;
    s32 temp_s0;
    if ((s16) scriptStackTop(arg1, 3) != -1) {
        temp_s0 = getInteractorList(*(char **)((s8 *)arg0 + 0xAC));
        var_s2 = getActor((void *) findInteractor(temp_s0, (s16) scriptStackTop(arg1, 3)));
    } else {
        var_s2 = 0;
    }
    func_8000D798(scriptStackTop(arg1, 2) & 0xFFFF, var_s2, scriptStackTop(arg1, 4) & 0xFFFF);
}

