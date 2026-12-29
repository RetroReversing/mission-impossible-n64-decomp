#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void objSetFlags(void *, s32);
void setObjLinkedSlot(void *, s32);
s32 findInteractor(s32, s32);
s32 getActor(void *);
int getInteractorList(char *);
void objClearFlags(void *, s32);
s16 scriptStackTop(s32, s32);

/* Script command: looks up an interactor by id in the owner's interactor list (id is the
 * first script argument). If the actor's state is 1, sets its 0x80 flag when the second
 * argument is positive and clears it otherwise. For other states it passes the second
 * argument, as a byte, to setObjLinkedSlot. */
void scriptSetInteractor(void *owner, s32 scriptCtx)
{
    s32 interactorList;
    void *actor;
    s32 interactorId;

    interactorList = getInteractorList(*(char **)((s8 *)owner + 0xAC));
    interactorId = scriptStackTop(scriptCtx, 2);
    actor = (void *) getActor((void *) findInteractor(interactorList, (s16) interactorId));
    if (*(u8 *)((s8 *)actor + 0x12) == 1) {
        if ((scriptStackTop(scriptCtx, 3) << 0x10) > 0) {
            objSetFlags(actor, 0x80);
            return;
        }
        objClearFlags(actor, 0x80);
        return;
    }
    setObjLinkedSlot(actor, scriptStackTop(scriptCtx, 3) & 0xFF);
}
