#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 findInteractor(s32, s16);
s32 getActor(s32);
s32 getInteractorList(void *);
s32 playSoundAt(s32, s32, s32);
s16 scriptStackTop(s32, s32);

/* Script command: plays the sound in stack slot 3 from the actor in slot 2 (-1 for no position),
 * with the start delay in slot 4. obj is the actor whose interactor list is searched. */
s16 scriptPlaySound(void *obj, s32 script) {
    s32 srcActor;
    s32 interactorList;
    s32 soundId;

    if (scriptStackTop(script, 2) == -1) {
        srcActor = 0;
    } else {
        interactorList = getInteractorList(*(void **)((s8 *)obj + 0xAC));
        srcActor = getActor(findInteractor(interactorList, scriptStackTop(script, 2)));
    }
    soundId = scriptStackTop(script, 3) & 0xFFFF;
    return (s16)playSoundAt(soundId, srcActor, scriptStackTop(script, 4) & 0xFFFF);
}

