#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 func_80046748(void *, s32);
s32 findInteractor(s32, s32);
s32 getActor(void *);
int getInteractorList(char *);
s16 func_80039CC0(s32, s16, s16, s16, s32, s32);
s16 scriptStackTop(s32, s32);
extern void *spotList;

s16 func_80059770(void *arg0, s32 arg1) {
    if ((scriptStackTop(arg1, 7) == 0x1E) || (scriptStackTop(arg1, 7) == 0x32)) {
        return func_80039CC0(getActor((void *) findInteractor(getInteractorList(*(char **)((u8 *)arg0 + 0xAC)), (s32) scriptStackTop(arg1, 2))), scriptStackTop(arg1, 3), scriptStackTop(arg1, 4), scriptStackTop(arg1, 5), scriptStackTop(arg1, 6), scriptStackTop(arg1, 7));
    }
    return func_80039CC0(func_80046748(spotList, scriptStackTop(arg1, 2) & 0xFFFF), scriptStackTop(arg1, 3), scriptStackTop(arg1, 4), scriptStackTop(arg1, 5), scriptStackTop(arg1, 6), scriptStackTop(arg1, 7));
}

