#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 findInteractor(s32 a, s16 b);
s32 getActor(s32 a);
s32 getInteractorList(void *a);
s16 scriptStackTop(s32 a, s32 b);
void setSoundSource(s32 a, s32 b);

/* Script command: sets the sound source to the actor of the interactor named by script arg 2 (none if -1), with the flag from script arg 3. */ void scriptSetSoundSource(void *obj, s32 script) {
    s32 sourceObj;
    s32 list;

    if (scriptStackTop(script, 2) == -1) {
        sourceObj = 0;
    } else {
        list = getInteractorList(*(void **)((s8 *)obj + 0xAC));
        sourceObj = getActor(findInteractor(list, scriptStackTop(script, 2)));
    }
    setSoundSource(sourceObj, scriptStackTop(script, 3) & 0xFF);
}

