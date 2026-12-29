#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 findInteractor(s32, s16);
s32 getActor(void *);
int getInteractorList(char *);
s32 objSetPosition(s32, f32 *);
s16 scriptStackTop(s32, s32);

typedef struct {
    char pad0[0xAC];
    void *mAC;
} Rec_arg0;
typedef struct {
    char pad0[0x12];
    u8 m12;
    char pad13[0x5];
    f32 m18;
    char pad1C[0x4];
    f32 m20;
} Rec_s1;
typedef struct {
    char pad0[0x4];
    void *m4;
    char pad8[0xA];
    u8 m12;
} Rec_a0;

/* Script command: moves the object with interactor number at stack top-2 onto the object at top-3, 100 units above
 * its model origin, but only when the mover is free (m12 == 0) and the target is a surface (m12 == 1). */
void scriptPlaceOnSurface(void *owner, s32 scriptStack) {
    f32 newPos[3];
    s32 mover;
    s32 surface;
    s32 interactorList;
    s32 interactor;
    s32 surfaceList;

    interactorList = getInteractorList(((Rec_arg0 *)owner)->mAC);
    interactor = findInteractor(interactorList, scriptStackTop(scriptStack, 2));
    mover = getActor((void *)interactor);
    surfaceList = getInteractorList(((Rec_arg0 *)owner)->mAC);
    interactor = findInteractor(surfaceList, scriptStackTop(scriptStack, 3));
    surface = getActor((void *)interactor);
    if (((Rec_s1 *)mover)->m12 == 0 && ((Rec_a0 *)surface)->m12 == 1) {
        void *surfaceModel = ((Rec_a0 *)surface)->m4;
        newPos[0] = ((Rec_s1 *)mover)->m18;
        newPos[1] = (f32)((s16 *)surfaceModel)[6] + 100.0f;
        newPos[2] = ((Rec_s1 *)mover)->m20;
        objSetPosition(mover, newPos);
    }
}
