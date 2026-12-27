#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void objSetFlags(void *, s32);
s32 findInteractor(s32, s32);
s32 getActor(void *);
int getInteractorList(char *);
s16 floorHeightAt(s32, s32, s32);
s32 func_800536B0(void *, s16, s32);
s16 scriptStackTop(s32, s32);

void func_80060E2C(s8 *arg0, s32 arg1) {
    s32 temp_s0;
    s8 *temp_v0;
    s8 *temp_s1;

    temp_s0 = getInteractorList(*(char **)(arg0 + 0xAC));
    temp_v0 = (s8 *) getActor((void *) findInteractor(temp_s0, (s16) scriptStackTop(arg1, 2)));
    temp_s1 = *(s8 **)(temp_v0 + 4);
    objSetFlags(temp_v0, 0x2000);
    func_800536B0(temp_s1, (s16) scriptStackTop(arg1, 3), 0);
    *(s16 *)(temp_s1 + 0x42) = floorHeightAt((s32) *(f32 *)(temp_v0 + 0x18), (s32) *(f32 *)(temp_v0 + 0x20), (s32) *(f32 *)(temp_v0 + 0x1C));
}

