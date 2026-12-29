#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 findInteractor(s32, s32);
s32 getActor(s32);
int getInteractorList(char *);
s16 scriptStackTop(s32, s32);
void setSightAndAimObjs(void *, void *);

/* Script command: points the sight and aim at the actors of the interactors named by script args 2 and 3. */
void scriptSetSightAndAim(void *obj, s32 script) {
    s32 sightList;
    s32 sightActor;
    s32 aimList;
    s32 aimActor;

    sightList = getInteractorList(*(char **)((u8 *)obj + 0xAC));
    sightActor = getActor(findInteractor(sightList, (s16)scriptStackTop(script, 2)));
    aimList = getInteractorList(*(char **)((u8 *)obj + 0xAC));
    aimActor = getActor(findInteractor(aimList, (s16)scriptStackTop(script, 3)));
    setSightAndAimObjs((void *)sightActor, (void *)aimActor);
}

