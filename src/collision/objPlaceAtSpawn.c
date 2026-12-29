#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void objSetFlags(void *, s32); /* matched callee */
s16 floorHeightAt(s32, s32, s32);                   /* extern */
extern f64 f64Pi;
extern f64 f64Deg180;
extern s8 arcHorizLock;
extern s8 actorTurnActive;
extern s8 arcHorizLockEnabled;

typedef struct {
    char pad0[0x4];
    void *data;
    char pad8[0x3C];
    f32 angleDeg;
} ObjPlaceSpawn;
typedef struct {
    char pad0[0x18];
    f32 x;
    f32 y;
    f32 z;
    f32 prevX;
    f32 prevY;
    f32 prevZ;
    s16 floorY;
    char pad32[0x2];
    f32 angle;
    char pad38[0x4];
    s32 unk3C;
} ObjPlaceObj;
typedef struct {
    char pad0[0x24];
    s16 x;
    s16 y;
    s16 z;
} ObjPlaceSpawnData;

/* Places obj at the position and facing of spawn marker: sets the position and the previous
 * position, converts the angle from degrees to radians, and snaps the height to the floor. */
void objPlaceAtSpawn(void *spawn, void *obj, s8 lockEnabled) {
    f32 posX;
    f32 posY;
    f32 posZ;
    void *spawnData;

    spawnData = (((ObjPlaceSpawn *) spawn)->data);
    (((ObjPlaceObj *) obj)->angle) = (f32) (((f64) (((ObjPlaceSpawn *) spawn)->angleDeg) * f64Pi) / f64Deg180);
    posX = (f32) (((ObjPlaceSpawnData *) spawnData)->x);
    (((ObjPlaceObj *) obj)->prevX) = posX;
    (((ObjPlaceObj *) obj)->x) = posX;
    posY = (f32) (((ObjPlaceSpawnData *) spawnData)->y);
    (((ObjPlaceObj *) obj)->prevY) = posY;
    (((ObjPlaceObj *) obj)->y) = posY;
    actorTurnActive = 0;
    arcHorizLockEnabled = lockEnabled;
    posZ = (f32) (((ObjPlaceSpawnData *) spawnData)->z);
    (((ObjPlaceObj *) obj)->prevZ) = posZ;
    (((ObjPlaceObj *) obj)->z) = posZ;
    objSetFlags(obj, 0x40);
    (((ObjPlaceObj *) obj)->unk3C) = 0;
    (((ObjPlaceObj *) obj)->floorY) = floorHeightAt((s32) (((ObjPlaceObj *) obj)->x), (s32) (((ObjPlaceObj *) obj)->z), (s32) (((ObjPlaceObj *) obj)->y));
    arcHorizLock = 0;
}

