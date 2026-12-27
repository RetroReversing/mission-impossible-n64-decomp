#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s16 scriptStackTop(void *, s32);
s32 findInteractor(s32, s32);
s32 getActor(void *);
int getInteractorList(char *);
s32 getFrameCount(void);
s32 func_8000FD40(s16, s32, s16, s16, s16, s16, s16, s16, s32);
extern s32 osTvType;
void func_8005E0E4(void *arg0, void *arg1) {
    s32 obj;
    s32 p;
    obj = getActor((void *) findInteractor(getInteractorList(*(char **) ((u8 *) arg0 + 0xAC)), scriptStackTop(arg1, 3)));
    
    if (scriptStackTop(arg1, 0xA) != -1) {
        if (osTvType != 0) {
            p = getFrameCount() + scriptStackTop(arg1, 0xA) * 6;
        } else {
            p = getFrameCount() + scriptStackTop(arg1, 0xA) * 5;
        }
    } else {
        p = -1;
    }
    func_8000FD40(scriptStackTop(arg1, 2), obj, scriptStackTop(arg1, 4), scriptStackTop(arg1, 5), scriptStackTop(arg1, 6), scriptStackTop(arg1, 7), scriptStackTop(arg1, 8), scriptStackTop(arg1, 9), p);
}

