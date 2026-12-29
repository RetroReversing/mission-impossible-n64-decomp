#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void objSetFlags(void *, s32);
s32 objHasFlags(void *, s32);
s32 objClearFlags(s32, s32);
s32 pathCellIndexAt(s32);
s32 pathBoxSetBlocked(s32, s32);
s32 findInteractor(s32, s32);
s32 getActor(s32);
int getInteractorList(char *);
s16 scriptStackTop(s32, s32);
extern u8 *pathCellFlagGrid;

/* Script command: deactivates the actor named by the top of the stack. Clears its path-cell or sound-bank link by type, then marks it with flag 0x20. */ void scriptDeactivateActor(void *owner, s32 stack) {
    s32 interactorList;
    s32 actor;
    u8 *cellFlags;
    u8 actorType;

    interactorList = getInteractorList(*(s8 **)((s8 *)owner + 0xAC));
    actor = getActor(findInteractor(interactorList, (s32) scriptStackTop(stack, 2)));
    if ((actor != 0) && !(objHasFlags((void *) actor, 0x20) & 0xFF)) {
        actorType = *(u8 *)(actor + 0x12);
        if (actorType == 0) {
            cellFlags = pathCellFlagGrid + (pathCellIndexAt(actor + 0x18) & 0xFFFF);
            *cellFlags &= 0xFB;
        } else if (actorType == 1) {
            pathBoxSetBlocked(*(s32 *)(actor + 4), 0);
        }
        objClearFlags(actor, 2);
        objSetFlags((void *) actor, 0x20);
    }
}

