#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 findInteractor(s32, s32);
s32 getActor(void *);
int getInteractorList(char *);
s16 scriptStackTop(void *, s32);
void objSetPosition(s32, f32 *);

/* Script command: moves the actor of the interactor named by stack top 2 to the position in stack tops 3-5. */
void scriptSetInteractorPos(void *scriptObj, s32 stack) {
    f32 pos[3];
    s32 list;
    s32 actor;

    list = getInteractorList(*(s8 **)((s8 *)scriptObj + 0xAC));
    actor = getActor((void *) findInteractor(list, (s32) scriptStackTop(stack, 2)));
    pos[0] = (f32) scriptStackTop(stack, 3);
    pos[1] = (f32) scriptStackTop(stack, 4);
    pos[2] = (f32) scriptStackTop(stack, 5);
    objSetPosition(actor, pos);
}

