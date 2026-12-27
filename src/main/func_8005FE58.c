#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 getActor(void *);
s32 getInteractorList(void *);
void *findInteractor(s32, s16);
s16 scriptStackTop(s32, s32);
void updateSelectedSlot(s32);

void func_8005FE58(s8 *arg0, s32 arg1) {
    s32 temp;
    s32 result;

    if (scriptStackTop(arg1, 2) != -1) {
        temp = getInteractorList(*(void **)(arg0 + 0xAC));
        result = getActor(findInteractor(temp, scriptStackTop(arg1, 2)));
    } else {
        result = 0;
    }
    updateSelectedSlot(result);
}

