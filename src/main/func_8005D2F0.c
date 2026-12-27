#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void objSetFlags(void *, s32);
s32 func_800025F0(void *, s32);
s32 objClearFlags(s32, s32);
s32 func_8000C090(s32);
s32 func_80021B54(s32, s32);
s32 findInteractor(s32, s32);
s32 getActor(s32);
int getInteractorList(char *);
s16 scriptStackTop(s32, s32);
extern u8 *pathCellFlagGrid;

void func_8005D2F0(void *arg0, s32 arg1) {
    s32 temp_s0;
    s32 temp_v0;
    u8 *temp_v1_2;
    u8 temp_v1;

    temp_s0 = getInteractorList(*(s8 **)((s8 *)arg0 + 0xAC));
    temp_v0 = getActor(findInteractor(temp_s0, (s32) scriptStackTop(arg1, 2)));
    if ((temp_v0 != 0) && !(func_800025F0((void *) temp_v0, 0x20) & 0xFF)) {
        temp_v1 = *(u8 *)(temp_v0 + 0x12);
        if (temp_v1 == 0) {
            temp_v1_2 = pathCellFlagGrid + (func_8000C090(temp_v0 + 0x18) & 0xFFFF);
            *temp_v1_2 &= 0xFB;
        } else if (temp_v1 == 1) {
            func_80021B54(*(s32 *)(temp_v0 + 4), 0);
        }
        objClearFlags(temp_v0, 2);
        objSetFlags((void *) temp_v0, 0x20);
    }
}

