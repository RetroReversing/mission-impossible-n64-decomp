#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s16 scriptStackTop(void *, s32);
s32 getSpot(void *, s32);
s32 findInteractor(s32, s32);
s32 getActor(void *);
int getInteractorList(char *);
void func_8002E4F8(s32, s16, s16, s16, s16);
extern void *spotList;
typedef struct { u8 p0[0x12]; s8 b12; u8 p1[5]; f32 f18; f32 f1C; f32 f20; u8 tail[0x5C]; } Sp18;
void func_8005F35C(void *arg0, void *arg1) {
    Sp18 sp18;
    s16 *rec;
    s32 obj;
    if (scriptStackTop(arg1, 4) == 0) {
        rec = (s16 *) getSpot(spotList, scriptStackTop(arg1, 2) & 0xFFFF);
        sp18.f18 = rec[1];
        sp18.f1C = rec[2];
        sp18.f20 = rec[3];
        sp18.b12 = 0;
        func_8002E4F8((s32) &sp18, -1, scriptStackTop(arg1, 3), scriptStackTop(arg1, 5), scriptStackTop(arg1, 6));
    } else if (scriptStackTop(arg1, 4) == 1) {
        obj = getActor((void *) findInteractor(getInteractorList(*(char **) ((u8 *) arg0 + 0xAC)), scriptStackTop(arg1, 2)));
        func_8002E4F8(obj, -1, scriptStackTop(arg1, 3), scriptStackTop(arg1, 5), scriptStackTop(arg1, 6));
    }
    if (scriptStackTop(arg1, 4) >= 2) {
        obj = getActor((void *) findInteractor(getInteractorList(*(char **) ((u8 *) arg0 + 0xAC)), scriptStackTop(arg1, 2)));
        func_8002E4F8(obj, scriptStackTop(arg1, 3), scriptStackTop(arg1, 4) - 2, scriptStackTop(arg1, 5), scriptStackTop(arg1, 6));
    }
}

