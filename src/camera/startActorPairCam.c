#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void applyCameraMode(void);
extern f32 viewOrigin, viewOriginY, viewOriginZ, savedViewX, savedViewY, savedViewZ, viewFovDeg;
extern u16 camMode;
extern u8 camUseOverride;
static inline u8 pred_a(void) { if (camMode >= 0x20 && camMode < 0x22) { return 1; } return 0; }
static inline u8 pred_b(void) { if ((camMode & 8) && camMode < 0x10 && camUseOverride == 0) { return 1; } return 0; }
typedef struct { s32 m0; s32 m4; char p8[0x10]; f32 x, y, z; char p24[0x20]; f32 m44; } Act;
void setActorFlags(void *, s32); void setObjHeading(void *, f32); s16 getObjHeading(void *); void setObjLinkedSlot(void *, s32);
void objSetPosition(void *, void *); void offsetBehindHeading(f32, f32 *, f32 *, s32, f32); void playAnim(s32, s32, s32, s32);
extern Act *pairActorFirst, *pairActorB; extern s32 pairActorSavedWord; extern f32 D_800BAD2C, pairCamParam1, D_800BAD34, pairCamParam3, D_800BAD3C, D_800BAD40; extern s16 D_800BAD44; extern s8 pairCamActive;
/* Starts a two-actor camera mode: saves the current view, tracks both actors, positions actor B behind actor A and plays their animations. */ void startActorPairCam(s16 arg0, Act *actorA, Act *actorB, s16 arg3, s16 arg4, s16 arg5, s16 arg6, s16 arg7, s16 arg8) {
    f32 dx, dz;
    if (camMode < 4 || pred_a() || pred_b()) {
        savedViewX = viewOrigin;
        savedViewY = viewOriginY;
        savedViewZ = viewOriginZ;
    }
    { u16 *p = &camMode; *p |= 0x1000; }
    pairActorFirst = actorA;
    pairActorB = actorB;
    pairActorSavedWord = *(s32 *) ((u8 *) actorA + 4);
    D_800BAD2C = arg3;
    pairCamParam1 = arg4;
    D_800BAD34 = arg5;
    pairCamParam3 = arg6;
    D_800BAD3C = arg7;
    D_800BAD40 = arg8;
    D_800BAD44 = arg0;
    pairCamActive = 1;
    setObjLinkedSlot(actorA, 0xFF);
    setActorFlags(actorA, 0x800);
    setActorFlags(actorB, 0x800);
    setObjLinkedSlot(actorB, 0);
    setObjHeading(actorB, getObjHeading(actorA));
    objSetPosition(actorB, &actorA->x);
    offsetBehindHeading(actorA->m44, &dx, &dz, 0, 3.0f);
    actorB->x += dx;
    actorB->z += dz;
    playAnim(actorA->m4, 0x2E, 0, 10);
    playAnim(actorB->m4, 0x2E, 0, 10);
    applyCameraMode();
}

