#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 findInteractor(s32, s32);
s32 getActor(void *);
int getInteractorList(char *);
s32 startSfxVoices(s32, s32, s32);
s16 scriptStackTop(s32, s32);
/* Script command: plays sound effect stack value 2 from the interactor named by stack
 * value 3 (-1 plays it unattached), with stack value 4 as its parameter. */
void scriptPlaySfx(void *task, s32 scriptStack) {
    s32 actor;
    s32 owner;

    if ((s16) scriptStackTop(scriptStack, 3) != -1) {
        owner = getInteractorList(*(char **)((s8 *)task + 0xAC));
        actor = getActor((void *) findInteractor(owner, (s16) scriptStackTop(scriptStack, 3)));
    } else {
        actor = 0;
    }
    startSfxVoices(scriptStackTop(scriptStack, 2) & 0xFFFF, actor, scriptStackTop(scriptStack, 4) & 0xFFFF);
}

