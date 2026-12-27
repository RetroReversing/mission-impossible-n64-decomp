#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern s32 osTvType;
void func_8005E6FC(void *arg0, s32 arg1) {
    s32 name;
    s32 *obj;

    name = getInteractorList(*(char **)((u8 *)arg0 + 0xAC));
    obj = (s32 *)getActor(findInteractor(name, (s16)scriptStackTop(arg1, 2)));
    if (osTvType != 0) {
        obj[0x1B] = getFrameCount() + (s16)scriptStackTop(arg1, 3) * 6;
    } else {
        obj[0x1B] = getFrameCount() + (s16)scriptStackTop(arg1, 3) * 5;
    }
    taskSetFlag(*obj, 2, 1);
}

