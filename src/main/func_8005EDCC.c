#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void objSetFlags(void *, s32);
void func_800040A0(void *, s32);
s32 findInteractor(s32, s32);
s32 getActor(void *);
int getInteractorList(char *);
void objClearFlags(void *, s32);
s16 scriptStackTop(s32, s32);

void func_8005EDCC(void *arg0, s32 arg1) {
    s32 t0;
    void *p;
    s32 r;

    t0 = getInteractorList(*(char **)((s8 *)arg0 + 0xAC));
    r = scriptStackTop(arg1, 2);
    p = (void *) getActor((void *) findInteractor(t0, (s16) r));
    if (*(u8 *)((s8 *)p + 0x12) == 1) {
        if ((scriptStackTop(arg1, 3) << 0x10) > 0) {
            objSetFlags(p, 0x80);
            return;
        }
        objClearFlags(p, 0x80);
        return;
    }
    func_800040A0(p, scriptStackTop(arg1, 3) & 0xFF);
}

