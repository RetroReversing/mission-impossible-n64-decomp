#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void objSetFlags(void *, s32);
s32 func_800025F0(void *, s32);
s32 findInteractor(s32, s32);
s8 func_800625DC(void *, s32);
s32 getActor(void *);
int getInteractorList(char *);
s32 func_800536B0(s32, s16, s32);
s32 taskSetFlag(void *, s32, s32);
s16 scriptStackTop(s32, s32);

void func_8005CCD4(void *arg0, s32 arg1) {
    s32 temp_s0;
    void *temp_a0;
    void *temp_v0;

    temp_s0 = getInteractorList(*(char **)((u8 *)arg0 + 0xAC));
    temp_v0 = (void *) getActor((void *) findInteractor(temp_s0, (s32) scriptStackTop(arg1, 2)));
    if (*(s32 *)((u8 *)temp_v0 + 4) != 0) {
        temp_a0 = *(void **)temp_v0;
        if ((temp_a0 != NULL) && ((func_800625DC(temp_a0, 1) << 0x18) == 0) && !(func_800025F0(temp_v0, 1) & 0xFF)) {
            func_800536B0(*(s32 *)((u8 *)temp_v0 + 4), scriptStackTop(arg1, 3), 4);
            taskSetFlag(*(void **)temp_v0, 8, 0);
            objSetFlags(temp_v0, 1);
            taskSetFlag(*(void **)temp_v0, 1, 1);
        }
    }
}

