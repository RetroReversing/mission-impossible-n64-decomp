#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 rectListEntry(void *, s32);
s32 findInteractor(s32, s32);
s32 getActor(void *);
int getInteractorList(char *);
s16 addEffectSlot(s32, s16, s16, s16, s32, s32);
s16 scriptStackTop(s32, s32);
extern void *spotList;

/* Script command: adds an effect. Type 0x1E or 0x32 takes its source from an actor (found through the
 * interactor list of ctx); any other type takes it from a spot in spotList. Arguments come from the script stack. */
s16 scriptAddEffect(void *ctx, s32 stack) {
    if ((scriptStackTop(stack, 7) == 0x1E) || (scriptStackTop(stack, 7) == 0x32)) {
        return addEffectSlot(getActor((void *) findInteractor(getInteractorList(*(char **)((u8 *)ctx + 0xAC)), (s32) scriptStackTop(stack, 2))), scriptStackTop(stack, 3), scriptStackTop(stack, 4), scriptStackTop(stack, 5), scriptStackTop(stack, 6), scriptStackTop(stack, 7));
    }
    return addEffectSlot(rectListEntry(spotList, scriptStackTop(stack, 2) & 0xFFFF), scriptStackTop(stack, 3), scriptStackTop(stack, 4), scriptStackTop(stack, 5), scriptStackTop(stack, 6), scriptStackTop(stack, 7));
}

